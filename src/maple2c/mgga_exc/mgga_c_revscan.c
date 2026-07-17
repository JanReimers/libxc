/*
  Generated from python/mgga_exc/mgga_c_revscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_revscan
*/

#ifndef _MGGA_C_REVSCAN_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void f_zeta(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t2 = z + 0.1e1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t4 = p->zeta_threshold - 0.1e1;
  const double _t5 = z > _t4;
  const double _t6 = my_piecewise3(_t5, z, _t4);
  const double _t7 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t6));
  const double _t8 = 0.1e1 - z <= p->zeta_threshold;
  const double _t9 = -z;
  const double _t10 = _t9 > _t4;
  const double _t11 = my_piecewise3(_t10, _t9, _t4);
  const double _t12 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t11));
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t5, 0.1e1, 0);
  const double _t14 = _t6 + 0.1e1;
  const double _t15 = _t7 + 0.1e1;
  const double _t16 = my_piecewise3(_t10, -0.1e1, 0);
  const double _t17 = _t11 + 0.1e1;
  const double _t18 = _t12 + 0.1e1;
#endif

  const double f = _t1*(my_piecewise3(_t2, _t3, _t7) + my_piecewise3(_t8, _t3, _t12));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*_t13*_t15/_t14) + my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_t16*_t18/_t17));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)*(_t13 * _t13)*_t15/(_t14 * _t14)) + my_piecewise3(_t8, 0, (0.4e1 / 0.9e1)*(_t16 * _t16)*_t18/(_t17 * _t17)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*(my_piecewise3(_t2, 0, -0.8e1 / 0.27e2*(_t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, -0.8e1 / 0.27e2*(_t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t1*(my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)*(_t13 * _t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, (0.40e2 / 0.81e2)*(_t16 * _t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17 * _t17)));
  out[4] = d4f_dz4;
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

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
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
  const double _t15 = _hc0[5]*ts0 - _hc1[5]*ts1;
  const double _t16 = (0.1e1 / (_t1 * _t1));
  const double _t17 = -_hc0[5] + _hc1[5];
  const double _t18 = _t16*_t17;
  const double _t19 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.5e1 / 0.9e1)*_t4;
  const double _t21 = _t18*_t20;
  const double _t22 = _hc0[9]*ts0 + _hc1[9]*ts1;
  const double _t23 = _t11*_t18;
  const double _t24 = (0.10e2 / 0.9e1)*_t23;
  const double _t25 = -_hc0[9] - _hc1[9];
  const double _t26 = _t16*_t25;
  const double _t27 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t28 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t29 = _t17*_t28;
  const double _t30 = _t27*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t12*_t26;
  const double _t32 = _t12*_t30;
  const double _t33 = _t20*_t26;
  const double _t34 = _t20*_t30;
  const double _t35 = _hc0[12]*ts0 - _hc1[12]*ts1;
  const double _t36 = (0.5e1 / 0.3e1)*_t23;
  const double _t37 = _t11*_t26;
  const double _t38 = (0.5e1 / 0.3e1)*_t37;
  const double _t39 = _t11*_t15;
  const double _t40 = (0.5e1 / 0.3e1)*_t30;
  const double _t41 = -_hc0[12] + _hc1[12];
  const double _t42 = _t16*_t41;
  const double _t43 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t44 = _t29*_t43;
  const double _t45 = _t25*_t27*_t28;
  const double _t46 = (0.40e2 / 0.9e1)*_t4*_t8;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t48 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t49 = _t27*_t47*_t48;
  const double _t50 = _t17*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t12*_t42;
  const double _t52 = _t11*_t40;
  const double _t53 = _t12*_t44;
  const double _t54 = (0.10e2 / 0.9e1)*_t45;
  const double _t55 = _t11*_t54;
  const double _t56 = _t12*_t50;
  const double _t57 = _t20*xt;
  const double _t58 = (0.20e2 / 0.9e1)*_t39;
  const double _t59 = (0.10e2 / 0.3e1)*_t22;
  const double _t60 = (0.20e2 / 0.3e1)*_t28*_t4*_t8;
  const double _t61 = _t17*_t47;
  const double _t62 = _t19*_t27;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t13*_t6;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t14*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t14;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t13*_t15 + _t18*_t19;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_hc1[5]*_t13 + (0.5e1 / 0.9e1)*_t10*_t16*_t17*_t3*_t7;
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = 0;
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[5]*_t13 + _t12*_t18*_t6;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = 0;
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = 0;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = 0;
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = 0;
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t21*xt;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = 0;
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = 0;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = 0;
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = 0;
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = -_t21;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = 0;
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = 0;
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t13*_t22 + _t15*_t24 + _t19*_t26 + _t19*_t30;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = -_hc1[5]*_t24 + _hc1[9]*_t13 + _t31*_t7 + _t32*_t7;
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = 0;
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[5]*_t24 + _hc0[9]*_t13 + _t31*_t6 + _t32*_t6;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = 0;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = 0;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t33*xt - _t34*xt;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = 0;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = 0;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = -_t33 - _t34;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t13*_t35 + _t15*_t38 + _t19*_t42 + _t19*_t44 + _t19*_t50 + _t22*_t36 + _t39*_t40 + _t45*_t46;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = -_hc1[12]*_t13 - _hc1[5]*_t38 - _hc1[5]*_t52 + _hc1[9]*_t36 + _t51*_t7 + _t53*_t7 + _t55*_t7 + _t56*_t7;
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[12]*_t13 + _hc0[5]*_t38 + _hc0[5]*_t52 + _hc0[9]*_t36 + _t51*_t6 + _t53*_t6 + _t55*_t6 + _t56*_t6;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = -_t4*_t54*xt - _t42*_t57 - _t44*_t57 - _t50*_t57;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t11*_t30*_t59 + _t13*(_hc0[14]*ts0 + _hc1[14]*ts1) + _t16*_t19*(-_hc0[14] - _hc1[14]) + _t19*_t29*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) + (0.20e2 / 0.9e1)*_t23*_t35 + (0.20e2 / 0.3e1)*_t25*_t4*_t49*_t8 + _t25*_t43*_t60 + _t27*_t41*_t60 + _t37*_t59 + (0.40e2 / 0.9e1)*_t39*_t45 + _t42*_t58 + _t43*_t46*_t48*_t61 + _t44*_t58 + _t50*_t58 + _t61*_t62*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]) + _t17*_t48*_t62*(-0.4e1*_hc0[5] + 0.4e1*_hc1[5])/pow(_t1, 0.5e1);
  out[69] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  f_zeta(p, zeta, _hc0);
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
  const double _t16 = (zeta * zeta * zeta * zeta);
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = -_t17;
  const double _t19 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = xc_log1p(_t20);
  const double _t22 = _t15 + _t18*_t21 - _t9;
  const double _t23 = _t16*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[0]*_t22;
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.4e1*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (zeta * zeta);
  const double _t28 = 0.12e2*_t27;
  const double _t29 = _t22*_t25;
  const double _t30 = 0.8e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.24e2*_t24;
  const double _t32 = _t22*_t27;
  const double _t33 = 0.36e2*_hc0[1];
  const double _t34 = 0.12e2*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = 0.0021973736767207854*_t12;
  const double _t36 = sqrt(rs);
  const double _t37 = (0.1e1 / (_t4));
  const double _t38 = -0.15698627151*_t36 - 0.219483242115*_t37 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t39 = (0.1e1 / (_t19 * _t19));
  const double _t40 = _t20 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = -0.044594587781999998*_t36 - 0.1748976233*_t37 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t43 = (0.1e1 / (_t10 * _t10));
  const double _t44 = _t11 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t7 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t47/(_t6 * _t6);
  const double _t49 = -0.15279835421999999*_t36 - 0.23615562998999998*_t37 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t50 = _t2*_t49;
  const double _t51 = _t48*_t50 - 0.01328816518*_t8;
  const double _t52 = 0.58482236226346462*_t13*_t42*_t43*_t45 + _t18*_t38*_t39*_t41 - 0.0063885170359999997*_t21 - _t35 - _t51;
  const double _t53 = _t16*_t52;
  const double _t54 = _t43*_t45;
  const double _t55 = _t42*_t54;
  const double _t56 = _t14*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc0[0]*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t25*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = 0.026576330360000001*_t48*_t49;
  const double _t60 = 0.0043947473534415708*_t55;
  const double _t61 = (0.1e1 / (_t36));
  const double _t62 = pow(rs, -0.3e1 / 0.2e1);
  const double _t63 = -0.076399177109999994*_t61 + 0.11807781499499999*_t62 - 0.061303398631999996;
  const double _t64 = _t48*_t63;
  const double _t65 = _t2*_t64;
  const double _t66 = -0.022297293890999999*_t61 + 0.08744881165*_t62 - 0.033551568396000001;
  const double _t67 = _t54*_t66;
  const double _t68 = _t14*_t67;
  const double _t69 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t70 = (0.1e1 / (_t46 * _t46));
  const double _t71 = (_t49 * _t49);
  const double _t72 = _t70*_t71;
  const double _t73 = _t69*_t72;
  const double _t74 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t75 = (0.1e1 / (_t44 * _t44));
  const double _t76 = (_t42 * _t42);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t14*_t78;
  const double _t80 = _t47/(_t6 * _t6 * _t6);
  const double _t81 = -0.30559670843999998*_t36 - 0.47231125997999995*_t37 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t82 = _t50*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = _t45/(_t10 * _t10 * _t10);
  const double _t85 = -0.089189175563999995*_t36 - 0.3497952466*_t37 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t86 = _t42*_t85;
  const double _t87 = _t84*_t86;
  const double _t88 = _t14*_t87;
  const double _t89 = _t39*_t41;
  const double _t90 = -0.078493135754999999*_t61 + 0.1097416210575*_t62 - 0.038873945837999996;
  const double _t91 = _t89*_t90;
  const double _t92 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t93 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t94 = (0.1e1 / (_t40 * _t40));
  const double _t95 = (_t38 * _t38);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = _t2*_t69;
  const double _t99 = _t41/(_t19 * _t19 * _t19);
  const double _t100 = -0.31397254301999999*_t36 - 0.43896648423000001*_t37 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t101 = _t18*_t38;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t99 + _t17*_t97 + _t18*_t91 - 0.012777034071999999*_t38*_t89 + _t59 - _t60 - _t65 + _t68 + _t72*_t98 + _t78*_t92 - _t83 + _t88;
  const double _t104 = _t103*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[0]*_t103;
  const double _t106 = 0.039864495540000003*_t64;
  const double _t107 = 0.0065921210301623562*_t67;
  const double _t108 = (0.1e1 / (_t3));
  const double _t109 = pow(rs, -0.5e1 / 0.2e1);
  const double _t110 = 0.038199588554999997*_t108 - 0.17711672249249999*_t109;
  const double _t111 = _t110*_t48;
  const double _t112 = _t111*_t2;
  const double _t113 = 0.039864495540000003*_t73;
  const double _t114 = 0.011148646945499999*_t108 - 0.13117321747499999*_t109;
  const double _t115 = _t114*_t54;
  const double _t116 = _t115*_t14;
  const double _t117 = 0.0065921210301623562*_t78;
  const double _t118 = 0.026576330360000001*rs + 0.1243628;
  const double _t119 = (_t49 * _t49 * _t49);
  const double _t120 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t121 = pow(_t6, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = (_t42 * _t42 * _t42);
  const double _t125 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t126 = pow(_t10, -0.6e1);
  const double _t127 = _t125*_t126;
  const double _t128 = _t124*_t127;
  const double _t129 = 1.1696447245269292*_t13;
  const double _t130 = _t128*_t129;
  const double _t131 = _t49*_t80;
  const double _t132 = 0.039864495540000003*_t131*_t81;
  const double _t133 = 0.0065921210301623562*_t87;
  const double _t134 = -0.15279835421999999*_t61 + 0.23615562998999998*_t62 - 0.12260679726399999;
  const double _t135 = _t50*_t80;
  const double _t136 = _t134*_t135;
  const double _t137 = _t69*_t70;
  const double _t138 = _t137*_t50;
  const double _t139 = _t134*_t138;
  const double _t140 = _t138*_t63;
  const double _t141 = _t80*_t81;
  const double _t142 = _t141*_t63;
  const double _t143 = 0.2e1*_t2;
  const double _t144 = _t142*_t143;
  const double _t145 = -0.044594587781999998*_t61 + 0.1748976233*_t62 - 0.067103136792000001;
  const double _t146 = _t74*_t75;
  const double _t147 = _t14*_t42;
  const double _t148 = _t146*_t147;
  const double _t149 = _t145*_t148;
  const double _t150 = _t146*_t66;
  const double _t151 = _t147*_t150;
  const double _t152 = _t145*_t84;
  const double _t153 = _t147*_t152;
  const double _t154 = _t84*_t85;
  const double _t155 = _t154*_t66;
  const double _t156 = _t129*_t155;
  const double _t157 = -0.61119341687999995*_t36 - 0.94462251995999991*_t37 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t158 = pow(_t6, -0.5e1);
  const double _t159 = _t158*_t72;
  const double _t160 = _t159*_t2;
  const double _t161 = _t157*_t160;
  const double _t162 = _t160*_t81;
  const double _t163 = -0.17837835112799999*_t36 - 0.6995904932*_t37 - 0.134206273584*rs - 0.48946341912000002;
  const double _t164 = pow(_t10, -0.5e1);
  const double _t165 = _t164*_t77;
  const double _t166 = _t14*_t165;
  const double _t167 = _t163*_t166;
  const double _t168 = _t166*_t85;
  const double _t169 = -0.45839506265999996*_t36 - 0.70846688996999996*_t37 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t170 = _t169*_t47;
  const double _t171 = _t170*_t69;
  const double _t172 = _t171*_t82;
  const double _t173 = -0.13378376334600001*_t36 - 0.52469286989999997*_t37 - 0.100654705188*rs - 0.36709756434000002;
  const double _t174 = _t173*_t45*_t74;
  const double _t175 = _t174*_t86;
  const double _t176 = _hc0[0]*_t14;
  const double _t177 = 0.039246567877499999*_t108 - 0.16461243158625*_t109;
  const double _t178 = _t177*_t89;
  const double _t179 = (_t38 * _t38 * _t38);
  const double _t180 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t181 = pow(_t19, -0.6e1);
  const double _t182 = _t180*_t181;
  const double _t183 = _t179*_t182;
  const double _t184 = _t38*_t99;
  const double _t185 = -0.15698627151*_t61 + 0.219483242115*_t62 - 0.077747891675999992;
  const double _t186 = _t101*_t185;
  const double _t187 = _t93*_t94;
  const double _t188 = _t187*_t90;
  const double _t189 = _t100*_t99;
  const double _t190 = _t189*_t90;
  const double _t191 = 0.2e1*_t18;
  const double _t192 = -0.62794508603999999*_t36 - 0.87793296846000002*_t37 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t193 = pow(_t19, -0.5e1);
  const double _t194 = _t193*_t96;
  const double _t195 = _t18*_t194;
  const double _t196 = -0.47095881452999999*_t36 - 0.65844972634499999*_t37 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t197 = _t196*_t41*_t93;
  const double _t198 = _t14*_t175;
  const double _t199 = -0.019165551108000001*_t100*_t184 - _t100*_t195 - _t101*_t188 + _t102*_t197 + _t106 - _t107 - _t112 - _t113 + _t116 + _t117 + _t118*_t123 + _t128*(-0.0043947473534415708*rs - 0.039503346997227602) + _t132 - _t133 - _t136 + _t139 + _t140 - _t144 - _t149 - _t151 + _t153 + _t156 + _t161 + _t162 - _t167 - _t168 - _t172 + _t178*_t18 + _t183*(-0.012777034071999999*rs - 0.062181399999999998) - _t186*_t187 + _t186*_t99 + _t190*_t191 - _t192*_t195 + _t198 - 0.019165551108000001*_t91 + 0.019165551108000001*_t97;
  const double _t200 = _t16*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = 0.053152660720000001*_t111;
  const double _t202 = 0.0087894947068831416*_t115;
  const double _t203 = pow(rs, -2.5);
  const double _t204 = pow(rs, -0.7e1 / 0.2e1);
  const double _t205 = _t2*_t48*(-0.057299382832499995*_t203 + 0.44279180623124997*_t204);
  const double _t206 = 0.10630532144*_t123;
  const double _t207 = _t14*_t54*(-0.016722970418250001*_t203 + 0.32793304368749998*_t204);
  const double _t208 = 0.017578989413766283*_t128;
  const double _t209 = (_t63 * _t63)*_t70;
  const double _t210 = _t146*(_t66 * _t66);
  const double _t211 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t212 = (_t49 * _t49 * _t49 * _t49)/((_t46 * _t46 * _t46 * _t46)*pow(_t6, 0.8e1));
  const double _t213 = (_t42 * _t42 * _t42 * _t42)/(pow(_t10, 0.8e1)*(_t44 * _t44 * _t44 * _t44));
  const double _t214 = 0.053152660720000001*_t134;
  const double _t215 = _t137*_t49;
  const double _t216 = _t214*_t215;
  const double _t217 = 0.053152660720000001*_t215*_t63;
  const double _t218 = _t131*_t214;
  const double _t219 = 0.10630532144*_t142;
  const double _t220 = 0.0087894947068831416*_t42;
  const double _t221 = _t145*_t220;
  const double _t222 = _t146*_t221;
  const double _t223 = _t150*_t220;
  const double _t224 = _t221*_t84;
  const double _t225 = 0.017578989413766283*_t155;
  const double _t226 = _t134*_t63;
  const double _t227 = _t226*_t70*_t98;
  const double _t228 = 0.3e1*_t2;
  const double _t229 = _t226*_t228*_t80;
  const double _t230 = _t14*_t145;
  const double _t231 = _t150*_t230;
  const double _t232 = 1.7544670867903939*_t13;
  const double _t233 = _t232*_t66;
  const double _t234 = _t152*_t233;
  const double _t235 = 0.076399177109999994*_t108 - 0.35423344498499998*_t109;
  const double _t236 = _t135*_t235;
  const double _t237 = 0.032486556321720157*_t36 + 0.050209200311905303*_t37 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t238 = 0.016243278160860079*_t36 + 0.025104600155952651*_t37 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t239 = 0.2e1*_t110*_t138;
  const double _t240 = _t138*_t235;
  const double _t241 = _t110*_t141*_t228;
  const double _t242 = _t114*_t129*_t146*_t42;
  const double _t243 = 0.022297293890999999*_t108 - 0.26234643494999998*_t109;
  const double _t244 = _t148*_t243;
  const double _t245 = _t114*_t154*_t232;
  const double _t246 = _t147*_t243*_t84;
  const double _t247 = 0.0087894947068831416*_t165;
  const double _t248 = _hc0[0]*_t163;
  const double _t249 = _hc0[0]*_t85;
  const double _t250 = -0.22919753132999998*_t61 + 0.35423344498499998*_t62 - 0.18391019589599999;
  const double _t251 = _t122*_t143*_t71;
  const double _t252 = _t250*_t251;
  const double _t253 = _t134*_t251;
  const double _t254 = _t251*_t63;
  const double _t255 = _t160*(-0.30559670843999998*_t61 + 0.47231125997999995*_t62 - 0.24521359452799998);
  const double _t256 = 0.2e1*_t134;
  const double _t257 = _t160*_t256;
  const double _t258 = -0.066891881673000003*_t61 + 0.26234643494999998*_t62 - 0.100654705188;
  const double _t259 = _t127*_t76;
  const double _t260 = _t129*_t259;
  const double _t261 = _t258*_t260;
  const double _t262 = _t145*_t260;
  const double _t263 = _t129*_t66;
  const double _t264 = _t259*_t263;
  const double _t265 = _t166*(-0.089189175563999995*_t61 + 0.3497952466*_t62 - 0.134206273584);
  const double _t266 = _t129*_t145;
  const double _t267 = _t165*_t266;
  const double _t268 = _t119*_t120*_t143/pow(_t6, 0.7e1);
  const double _t269 = _t268*(-0.91679012531999993*_t36 - 1.4169337799399999*_t37 - 0.36782039179199999*rs - 1.33849194384);
  const double _t270 = _t157*_t268;
  const double _t271 = _t268*_t81;
  const double _t272 = _t124*_t125*_t129/pow(_t10, 0.7e1);
  const double _t273 = _t272*(-0.26756752669200001*_t36 - 1.0493857397999999*_t37 - 0.201309410376*rs - 0.73419512868000003);
  const double _t274 = _t163*_t272;
  const double _t275 = _t272*_t85;
  const double _t276 = 0.053152660720000001*_t171*_t49*_t81;
  const double _t277 = 0.0087894947068831416*_t175;
  const double _t278 = _t250*_t47*_t69*_t82;
  const double _t279 = _t158*_t70;
  const double _t280 = _t157*_t50;
  const double _t281 = _t256*_t279*_t280;
  const double _t282 = _t134*_t279*_t82;
  const double _t283 = _t279*_t63;
  const double _t284 = _t280*_t283;
  const double _t285 = 0.2e1*_t283*_t82;
  const double _t286 = _t171*_t256*_t50;
  const double _t287 = 0.3e1*_t170*_t63*_t81*_t98;
  const double _t288 = _t266*_t42;
  const double _t289 = _t164*_t75;
  const double _t290 = _t248*_t289;
  const double _t291 = _t289*_t86;
  const double _t292 = _t230*_t291;
  const double _t293 = _t147*_t66;
  const double _t294 = _t263*_t291;
  const double _t295 = _t258*_t74;
  const double _t296 = _t45*_t86;
  const double _t297 = _t176*_t296;
  const double _t298 = _t174*_t288;
  const double _t299 = _t174*_t233;
  const double _t300 = -0.76399177109999994*_t36 - 1.1807781499499999*_t37 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t301 = _t121*_t157*_t2*_t300*_t72;
  const double _t302 = _t121*_t2*_t72*_t81;
  const double _t303 = _t300*_t302;
  const double _t304 = _t169*_t302;
  const double _t305 = -0.22297293890999997*_t36 - 0.87448811650000002*_t37 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t306 = _t126*_t163*_t305*_t77;
  const double _t307 = _t126*_t77*_t85;
  const double _t308 = _t176*_t307;
  const double _t309 = _t157*_t158*_t170*_t82;
  const double _t310 = _t163*_t164*_t173;
  const double _t311 = 0.025554068143999999*_t38;
  const double _t312 = _t18*_t185;
  const double _t313 = _t101*(0.078493135754999999*_t108 - 0.32922486317249999*_t109);
  const double _t314 = 0.3e1*_t18;
  const double _t315 = -0.235479407265*_t61 + 0.32922486317249999*_t62 - 0.11662183751399999;
  const double _t316 = _t182*_t95;
  const double _t317 = _t191*_t316;
  const double _t318 = _t179*_t180*_t191/pow(_t19, 0.7e1);
  const double _t319 = _t100*_t197;
  const double _t320 = _t102*_t41;
  const double _t321 = _t163*_t289;
  const double _t322 = _t14*_t296;
  const double _t323 = _t193*_t94;
  const double _t324 = 0.2e1*_t186;
  const double _t325 = _t323*_t90;
  const double _t326 = _t14*_t307;
  const double _t327 = -0.78493135754999999*_t36 - 1.0974162105750001*_t37 - 0.19436972918999998*rs - 0.96345415695000003;
  const double _t328 = _t18*_t181*_t96;
  const double _t329 = _t100*_t328;
#endif

  const double f = -_hc0[0]*_t15 + _hc0[0]*_t23 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_hc0[1]*_t15 + _hc0[1]*_t23 + _t24*_t26;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_hc0[2]*_t15 + _hc0[2]*_t23 + _t24*_t28 + _t29*_t30;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_hc0[3]*_t15 + _hc0[3]*_t23 + _t29*_t34 + _t31*zeta + _t32*_t33;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = 0.96e2*_hc0[1]*_t22*zeta + 0.72e2*_hc0[2]*_t32 + 0.16e2*_hc0[3]*_t29 - _hc0[4]*_t15 + _hc0[4]*_t23 + _t31;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t35 + _hc0[0]*_t53 - _hc0[0]*_t56 + _t51;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _hc0[1]*_t35 + _hc0[1]*_t53 - _hc0[1]*_t56 + _t26*_t57;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _hc0[2]*_t35 + _hc0[2]*_t53 - _hc0[2]*_t56 + _t28*_t57 + _t30*_t58;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _hc0[3]*_t35 + _hc0[3]*_t53 - _hc0[3]*_t56 + _t27*_t33*_t52 + _t34*_t58 + 0.24e2*_t57*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t104 + _hc0[0]*_t60 - _hc0[0]*_t68 + _hc0[0]*_t79 - _hc0[0]*_t88 + _t1*_t73 - _t59 + _t65 + _t83;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _hc0[1]*_t104 + _hc0[1]*_t60 - _hc0[1]*_t68 + _hc0[1]*_t79 - _hc0[1]*_t88 + _t105*_t26;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _hc0[2]*_t104 + _hc0[2]*_t60 - _hc0[2]*_t68 + _hc0[2]*_t79 - _hc0[2]*_t88 + _t103*_t25*_t30 + _t105*_t28;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t107 - _hc0[0]*_t116 - _hc0[0]*_t117 - _hc0[0]*_t130 + _hc0[0]*_t133 + _hc0[0]*_t149 + _hc0[0]*_t151 - _hc0[0]*_t153 - _hc0[0]*_t156 + _hc0[0]*_t167 + _hc0[0]*_t168 + _hc0[0]*_t200 - _t106 + _t112 + _t113 - _t118*_t123 - _t132 + _t136 - _t139 - _t140 + _t144 - _t161 - _t162 + _t172 - _t175*_t176;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _hc0[0]*_t199*_t26 + _hc0[1]*_t107 - _hc0[1]*_t116 - _hc0[1]*_t117 - _hc0[1]*_t130 + _hc0[1]*_t133 + _hc0[1]*_t149 + _hc0[1]*_t151 - _hc0[1]*_t153 - _hc0[1]*_t156 + _hc0[1]*_t167 + _hc0[1]*_t168 - _hc0[1]*_t198 + _hc0[1]*_t200;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = 3.5089341735807877*_hc0[0]*_t13*_t213 + _hc0[0]*_t16*(_t100*_t318 - 0.2e1*_t101*_t177*_t187 - _t101*_t192*_t325 - _t102*_t185*_t323 - 0.2e1*_t102*_t325 - _t14*_t306 + _t159*_t237 + _t159*_t238 + _t165*(-0.0015678555730620984*_t36 - 0.0061490469369671664*_t37 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t165*(-0.00078392778653104919*_t36 - 0.0030745234684835832*_t37 - 0.0005898026656485394*rs - 0.0021510680657840824) + _t17*_t187*(_t90 * _t90) - _t173*_t326 + _t177*_t189*_t314 - 0.025554068143999999*_t178 + _t18*_t89*(-0.058869851816249999*_t203 + 0.41153107896562502*_t204) - 0.051108136287999997*_t183 - 0.025554068143999999*_t184*_t185 + _t185*_t187*_t311 - 0.2e1*_t185*_t195 - _t187*_t313 + _t188*_t311 - _t188*_t312 - 0.051108136287999997*_t190 + _t192*_t193*_t196*_t320 + _t192*_t318 - _t192*_t323*_t324 - _t192*_t327*_t328 + _t194*(-0.016046551519356102*_t36 - 0.022434758901891044*_t37 - 0.0039735498438816684*rs - 0.019696138544256298) + _t194*(-0.0080232757596780512*_t36 - 0.011217379450945522*_t37 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t195*(-0.31397254301999999*_t61 + 0.43896648423000001*_t62 - 0.15549578335199998) - _t196*_t329 + _t197*_t324 + _t201 - _t202 - _t205 + _t206 + _t207 - _t208 + _t209*_t98 + _t210*_t92 - _t211*_t212 + _t213*(0.013184242060324712*rs + 0.11851004099168281) - _t216 - _t217 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t227 - _t229 - _t231 + _t234 - _t236 + _t239 + _t240 - _t241 - _t242 - _t244 + _t245 + _t246 - _t252 - _t253 - _t254 + _t255 + _t257 + _t261 + _t262 + _t264 - _t265 - _t267 - _t269 - _t270 - _t271 + _t273 + _t274 + _t275 + _t276 - _t277 - _t278 + _t281 + _t282 + _t284 + _t285 - _t286 - _t287 - _t288*_t321 - _t292 - _t293*_t321 - _t294 + _t295*_t322 + _t298 + _t299*_t85 + _t301 + _t303 + _t304 - _t305*_t326 - _t309 + _t310*_t322 - _t311*_t319 + 0.2e1*_t312*_t316 + 0.3e1*_t312*_t90*_t99 + _t313*_t99 + _t314*_t319*_t90 + _t315*_t317 + _t315*_t320*_t93 + _t317*_t90 + _t318*(-0.94191762905999998*_t36 - 1.31689945269*_t37 - 0.23324367502799997*rs - 1.1561449883400001) - _t327*_t329 + (_t38 * _t38 * _t38 * _t38)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t19, 0.8e1)*(_t40 * _t40 * _t40 * _t40))) + _hc0[0]*_t202 - _hc0[0]*_t207 + _hc0[0]*_t208 - _hc0[0]*_t222 - _hc0[0]*_t223 + _hc0[0]*_t224 + _hc0[0]*_t225 + _hc0[0]*_t231 - _hc0[0]*_t234 + _hc0[0]*_t242 + _hc0[0]*_t244 - _hc0[0]*_t245 - _hc0[0]*_t246 - _hc0[0]*_t261 - _hc0[0]*_t262 - _hc0[0]*_t264 + _hc0[0]*_t265 + _hc0[0]*_t267 - _hc0[0]*_t273 - _hc0[0]*_t274 - _hc0[0]*_t275 + _hc0[0]*_t277 + _hc0[0]*_t292 + _hc0[0]*_t294 - _hc0[0]*_t298 + _t1*_t209*_t69 - _t159*_t237 - _t159*_t238 + _t173*_t308 + _t176*_t210 + _t176*_t306 - _t201 + _t205 - _t206 + _t211*_t212 + _t216 + _t217 - _t218 - _t219 - _t227 + _t229 + _t236 - _t239 - _t240 + _t241 - _t247*_t248 - _t247*_t249 - _t249*_t299 + _t252 + _t253 + _t254 - _t255 - _t257 + _t269 + _t270 + _t271 - _t276 + _t278 - _t281 - _t282 - _t284 - _t285 + _t286 + _t287 + _t288*_t290 + _t290*_t293 - _t295*_t297 - _t297*_t310 - _t301 - _t303 - _t304 + _t305*_t308 + _t309;
  out[14] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.033724577712000006*_t1*_t6 + 0.0012656115253735561*_t5;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.023984919668774408*_t1/pow(_t2, 0.5e1) - 0.00090010291684567324*_t6;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t12 = _t11*_t9;
  const double _t13 = -_hc0[5] + _hc1[5];
  const double _t14 = _t1/(_t2 * _t2 * _t2);
  const double _t15 = _t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t19 = _t18*_t9;
  const double _t20 = _t15*_t4;
  const double _t21 = (0.1e1 / 0.4e1)*_t11*_t20;
  const double _t22 = -_hc0[9] - _hc1[9];
  const double _t23 = _t14*_t16;
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t26 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t27 = _t1*_t25*_t26;
  const double _t28 = _t13*_t16;
  const double _t29 = _t27*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t18*xt;
  const double _t31 = _t14*_t22;
  const double _t32 = _t11*xt;
  const double _t33 = (0.3e1 / 0.8e1)*_t32*_t4;
  const double _t34 = _t13*_t27;
  const double _t35 = _t1*_t28*xt;
  const double _t36 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = pow(rs, -0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / 0.16e2)*_t37;
  const double _t39 = _t3*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t38*_t8;
  const double _t41 = _t40*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t11*_t40;
  const double _t43 = _t38*_t7;
  const double _t44 = _t15*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t43*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t47 = _t3*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t46*_t8;
  const double _t49 = _t48*_t7;
  const double _t50 = (0.15e2 / 0.64e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t51 = _t3*_t50;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t19*xt + _t21*xt + _t24*xt + _t29*xt;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t19 + _t21 + _t24 + _t29;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.3e1 / 0.8e1)*_t20*_t30 + (0.1e1 / 0.4e1)*_t22*_t27*_t36*_t4 + _t23*xt*(-_hc0[12] + _hc1[12]) + _t25*_t35*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t31*_t33 + _t33*_t34 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + _t26*_t35*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t2, 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t39*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t39;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t41*xt;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t41;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t42*xt - _t44*xt;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t42 - _t44;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -0.1e1 / 0.8e1*_t15*_t32*_t37 - _t30*_t40 - _t31*_t45 - _t34*_t45;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t47*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t47;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t49*xt;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t49;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t15*_t36*_t46 + _t32*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t51*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t51;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t36*_t50*_t8;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t3*xt/pow(rs, 0.9e1 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  double _hc3[15];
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
  const double _t13 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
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
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t25 = (_t10 * _t10);
  const double _t26 = _hc2[2]*_t7;
  const double _t27 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t28 = _t16*_t27;
  const double _t29 = _hc2[1]*_t15;
  const double _t30 = 0.2e1*_t13;
  const double _t31 = pow(_t1, -0.5e1);
  const double _t32 = _t13*_t31;
  const double _t33 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t34 = _hc2[0]*_t6;
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = -_t26 - _t28 - _t29*_t30 - _t36;
  const double _t38 = _t22*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (_t18 * _t18 * _t18);
  const double _t40 = (_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t41 = 0.6e1*_t40;
  const double _t42 = _t19*_t39*_t41;
  const double _t43 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t44 = 0.4e1*_t29;
  const double _t45 = _t31*_t35;
  const double _t46 = -_t13*_t44 - 0.2e1*_t26 - 0.2e1*_t28 - _t30*_t45;
  const double _t47 = _hc2[3]*_t7;
  const double _t48 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t49 = _t16*_t48;
  const double _t50 = _t27*_t29;
  const double _t51 = _hc2[2]*_t15;
  const double _t52 = 0.3e1*_t13;
  const double _t53 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t54 = _t32*_t34;
  const double _t55 = 0.2e1*_t27;
  const double _t56 = _hc2[1]*_t6;
  const double _t57 = _t32*_t33;
  const double _t58 = 0.3e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t61 = _t59*_t60;
  const double _t62 = _t13*_t35;
  const double _t63 = -_t45*_t55 - _t47 - _t49 - 0.3e1*_t50 - _t51*_t52 - _t53*_t54 - _t56*_t58 - _t61*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = (_t18 * _t18 * _t18 * _t18);
  const double _t65 = pow(_t8, -0.5e1);
  const double _t66 = (_t10 * _t10 * _t10 * _t10);
  const double _t67 = -0.3e1*_t12 - 0.3e1*_t17;
  const double _t68 = (_t43 * _t43);
  const double _t69 = (_t37 * _t37);
  const double _t70 = 0.6e1*_t13;
  const double _t71 = -0.3e1*_t26 - 0.3e1*_t28 - _t29*_t70 - 0.3e1*_t36;
  const double _t72 = _t19*_t21*_t41;
  const double _t73 = 0.6e1*_t51;
  const double _t74 = _t34*_t53;
  const double _t75 = _t30*_t74;
  const double _t76 = 0.6e1*_t57;
  const double _t77 = _t35*_t61;
  const double _t78 = -_t13*_t73 - 0.4e1*_t27*_t45 - _t30*_t77 - _t31*_t75 - 0.2e1*_t47 - 0.2e1*_t49 - 0.6e1*_t50 - _t56*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _t27*_t31;
  const double _t81 = _t33*_t56;
  const double _t82 = _t32*_t53;
  const double _t83 = 0.3e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = pow(_t1, -0.7e1);
  const double _t85 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t86 = _t84*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _hc3[0]*_t11;
  const double _t88 = _hc2[5]*_t87;
  const double _t89 = (M_PI * M_PI * M_PI * M_PI);
  const double _t90 = (0.1e1 / (_t4 * _t4));
  const double _t91 = _t2*_t89*_t90;
  const double _t92 = _t88*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = _t87*_t91;
  const double _t94 = _hc2[6]*_t93;
  const double _t95 = _t89*_t90;
  const double _t96 = _t14*_t95;
  const double _t97 = _t88*_t96;
  const double _t98 = _t11*_t6;
  const double _t99 = _hc3[5]*_t18;
  const double _t100 = _t98*_t99;
  const double _t101 = _t18*_t92;
  const double _t102 = _hc3[0]*_t18;
  const double _t103 = _t24*_t25;
  const double _t104 = 0.2e1*_t103;
  const double _t105 = _hc2[5]*_t91;
  const double _t106 = _t104*_t105;
  const double _t107 = _t102*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc2[7]*_t93;
  const double _t109 = _t87*_t96;
  const double _t110 = _hc2[6]*_t109;
  const double _t111 = _t88*_t95;
  const double _t112 = _hc3[5]*_t98;
  const double _t113 = _hc3[5]*_t6;
  const double _t114 = _t104*_t21;
  const double _t115 = _t113*_t114;
  const double _t116 = 0.2e1*_t18;
  const double _t117 = _hc2[6]*_t91;
  const double _t118 = 0.4e1*_t103;
  const double _t119 = _t102*_t118;
  const double _t120 = _hc3[0]*_t105;
  const double _t121 = _t114*_t120;
  const double _t122 = _t120*_t41;
  const double _t123 = _t122*_t21;
  const double _t124 = _t18*_t97;
  const double _t125 = _hc2[5]*_t96;
  const double _t126 = _t103*_t125;
  const double _t127 = _t102*_t79;
  const double _t128 = _t104*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _t111*_t33;
  const double _t130 = _t87*_t95;
  const double _t131 = _t113*_t39;
  const double _t132 = 0.3e1*_t18;
  const double _t133 = 0.3e1*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = 0.6e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t102*_t134;
  const double _t136 = _hc3[0]*_t106;
  const double _t137 = 0.24e2*_t65*_t66;
  const double _t138 = _hc3[0]*_t21;
  const double _t139 = _t117*_t134;
  const double _t140 = 0.18e2*_t40;
  const double _t141 = _t138*_t140;
  const double _t142 = _t52*_t97;
  const double _t143 = 0.12e2*_t103;
  const double _t144 = _t126*_t70;
  const double _t145 = _t125*_t13;
  const double _t146 = _hc2[5]*_t95;
  const double _t147 = _t102*_t43;
  const double _t148 = _hc3[0]*_t37;
  const double _t149 = _t6*_t99;
  const double _t150 = _t104*_t46;
  const double _t151 = _t118*_t43;
  const double _t152 = _t102*_t105;
  const double _t153 = _t152*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = _hc2[9]*_t93;
  const double _t155 = _hc3[5]*_t11;
  const double _t156 = 0.2e1*_t155;
  const double _t157 = _t105*_t156;
  const double _t158 = ((_hc2[5]) * (_hc2[5]));
  const double _t159 = _t158*_t87;
  const double _t160 = pow(M_PI, 0.6e1)/(_t4 * _t4 * _t4);
  const double _t161 = _t160*_t59;
  const double _t162 = _t159*_t161;
  const double _t163 = _hc3[0]*_t161;
  const double _t164 = _t158*_t163;
  const double _t165 = _t104*_t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _hc2[10]*_t93;
  const double _t167 = _t156*_t91;
  const double _t168 = _t161*_t88;
  const double _t169 = 0.2e1*_t168;
  const double _t170 = _t118*_t163;
  const double _t171 = _hc2[5]*_t170;
  const double _t172 = _hc2[9]*_t109;
  const double _t173 = _t155*_t96;
  const double _t174 = _hc2[5]*_t173;
  const double _t175 = _t159*_t160;
  const double _t176 = _t175*_t86;
  const double _t177 = _t160*_t86;
  const double _t178 = _hc3[0]*_t158;
  const double _t179 = _t104*_t178;
  const double _t180 = _hc3[9]*_t98;
  const double _t181 = _t105*_t11;
  const double _t182 = _t105*_t118;
  const double _t183 = _t182*_t99;
  const double _t184 = _hc2[9]*_t91;
  const double _t185 = _t102*_t104;
  const double _t186 = _t184*_t185;
  const double _t187 = _t165*_t18;
  const double _t188 = _t164*_t41;
  const double _t189 = _t18*_t188;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = ((_hc2[6]) * (_hc2[6]));
  const double _t191 = _t161*_t87;
  const double _t192 = _hc2[6]*_t177;
  const double _t193 = _t84*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t194 = 0.8e1*_t103;
  const double _t195 = _hc2[5]*_hc3[0];
  const double _t196 = _t160*_t179;
  const double _t197 = _t85*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t198 = _t117*_t99;
  const double _t199 = 0.4e1*_t168;
  const double _t200 = _hc2[6]*_t18;
  const double _t201 = _hc2[5]*_t163;
  const double _t202 = _t194*_t201;
  const double _t203 = _hc3[5]*_t182;
  const double _t204 = _hc3[5]*_t40;
  const double _t205 = _hc3[0]*_t184;
  const double _t206 = _t158*_t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _hc2[12]*_t93;
  const double _t208 = _hc3[9]*_t11;
  const double _t209 = 0.3e1*_t208;
  const double _t210 = _t105*_t209;
  const double _t211 = 0.3e1*_t155;
  const double _t212 = _t211*_t91;
  const double _t213 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t214 = pow(M_PI, 0.8e1);
  const double _t215 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t216 = _t214*_t215/pow(_t1, 0.9e1);
  const double _t217 = _t213*_t216;
  const double _t218 = _t217*_t87;
  const double _t219 = 0.3e1*_t168;
  const double _t220 = _t158*_t161;
  const double _t221 = _t134*_t163;
  const double _t222 = _hc2[5]*_t221;
  const double _t223 = _hc2[9]*_t222;
  const double _t224 = _hc3[5]*_t134;
  const double _t225 = _t220*_t224;
  const double _t226 = _hc3[0]*_t217;
  const double _t227 = _t134*_t226;
  const double _t228 = _t226*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc2[5]*_t161;
  const double _t230 = _hc2[6]*_t229;
  const double _t231 = 0.3e1*_t191;
  const double _t232 = _hc2[6]*_hc2[9];
  const double _t233 = _hc3[5]*_t103;
  const double _t234 = _hc2[6]*_t216;
  const double _t235 = _t178*_t234;
  const double _t236 = _t213*_t214*_t215*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t237 = _hc2[9]*_t177;
  const double _t238 = _hc3[0]*_t236;
  const double _t239 = _t184*_t99;
  const double _t240 = 0.3e1*_t11;
  const double _t241 = _hc2[12]*_t91;
  const double _t242 = _t220*_t99;
  const double _t243 = _t18*_t226;
  const double _t244 = 0.4e1*_t155;
  const double _t245 = 0.6e1*_t208;
  const double _t246 = _hc2[9]*_t229;
  const double _t247 = ((_hc2[9]) * (_hc2[9]));
  const double _t248 = pow(M_PI, 0.10e2)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(_t4, 0.5e1));
  const double _t249 = _hc2[9]*_t216;
  const double _t250 = 0.24e2*_t217;
  const double _t251 = _hc3[0]*_t248;
  const double _t252 = 0.36e2*_t40;
  const double _t253 = _t178*_t249;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5 - _t23 - _t38;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t5 - _t20*_t37 - _t20*_t46 - _t22*_t39 - _t22*_t63 - _t42;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t43*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t43*_t46*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t63 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t78 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t37*_t5 + 0.4e1*_hc3[0]*_t21*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t68 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t71 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t37*_t46*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t64 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t69 + 0.24e2*_hc3[0]*_t3*_t5*_t64*_t65*_t66 - _t19*_t41*_t64 - 0.2e1*_t20*_t63 - _t20*_t78 - _t22*_t64 - _t22*_t69 - _t22*(-_hc2[2]*_t6*_t76 - _hc2[3]*_t15*_t79 - _hc2[4]*_t7 - _t16*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t27*_t73 - _t44*_t48 - 0.3e1*_t45*_t48 - _t54*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t56*_t82 - _t59*_t62*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t60*_t62*_t86 - _t61*_t75 - _t61*_t79*_t81 - 0.3e1*_t74*_t80 - _t77*_t83 - 0.8e1*_t80*_t81) - _t23*_t37 - _t23*_t46 - _t23*_t71 - _t37*_t72 - _t38*_t46 - _t42*_t43 - _t42*_t67 - _t46*_t72 - _t71*_t72;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[5]*_t9 + _t92;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t100 + _t101 - _t107 + _t13*_t97 + _t94;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t107*_t43 + _t108 + _t110*_t30 + _t111*_t57 - _t112*_t21 - _t112*_t37 + _t115 + _t116*_t94 - _t117*_t119 - _t120*_t128 - _t121 + _t123 + _t124*_t30 - _t126*_t127 + _t21*_t92 + _t27*_t97 + _t37*_t92;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[6]*_t102*_t13*_t143*_t96 + _hc2[6]*_t130*_t58 + _hc2[7]*_t109*_t52 - _hc2[7]*_t135*_t91 + _hc2[8]*_t93 - _t100*_t37 - _t100*_t46 + _t101*_t37 + _t101*_t46 - _t102*_t103*_t146*_t76 + _t104*_t131 - _t107*_t68 + _t108*_t132 + _t110*_t18*_t70 + _t110*_t83 + _t111*_t18*_t58 + _t111*_t82 - _t112*_t39 - _t112*_t63 + _t115*_t43 + _t117*_t141 - _t118*_t152*_t46 - _t120*_t137*_t39 - _t120*_t151*_t37 - _t121*_t43 + _t122*_t39 + _t123*_t43 + _t123*_t67 + _t124*_t83 - _t125*_t135*_t27 + _t128*_t149 - _t128*_t152 + _t129*_t13*_t61 + _t129*_t31*_t55 - _t131*_t41 + _t133*_t21 + _t133*_t37 - _t136*_t39 - _t136*_t63 - _t138*_t139 - _t138*_t144 - _t139*_t147 - _t139*_t148 + _t141*_t145 + _t142*_t21 + _t142*_t37 - _t144*_t147 - _t144*_t148 + _t149*_t150 + _t153*_t37 + _t153*_t46 + _t39*_t92 + _t48*_t97 + _t63*_t92;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[9]*_t9 + _t154 + _t157 - _t162 + _t165;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[6]*_t167 - _hc2[6]*_t169 + _hc2[6]*_t171 + _t13*_t172 + _t154*_t18 - _t162*_t18 + _t165*_t43 + _t166 + _t174*_t30 - _t176 + _t177*_t179 - _t18*_t180 + 0.2e1*_t181*_t99 - _t183 - _t186 + _t187 - _t189;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc2[10]*_t109*_t30 - _hc2[10]*_t119*_t91 + _hc2[11]*_t93 + _hc2[6]*_t173*_t79 + _hc2[6]*_t202*_t43 + _hc2[7]*_t167 - _hc2[7]*_t169 + _hc2[7]*_t171 - _hc2[9]*_t103*_t127*_t96 + _hc2[9]*_t130*_t57 + _hc3[9]*_t114*_t6 - 0.12e2*_t102*_t206*_t40 + 0.12e2*_t105*_t204*_t21 + _t11*_t125*_t79*_t99 + 0.4e1*_t11*_t198 + _t114*_t164 - _t114*_t205 + _t116*_t166 - _t116*_t176 + _t119*_t206 + _t128*_t164 - _t128*_t205 + _t137*_t164*_t21 + _t138*_t184*_t41 - _t145*_t194*_t99 + _t146*_t155*_t30*_t31*_t33 + _t150*_t164 + _t151*_t177*_t178 + _t154*_t21 + _t154*_t37 + _t157*_t21 + _t157*_t37 - _t162*_t21 - _t162*_t37 + _t165*_t68 + _t170*_t190 + _t172*_t18*_t30 + _t172*_t27 + _t174*_t55 - _t175*_t193 - _t175*_t197 - _t180*_t21 - _t180*_t37 - _t183*_t43 - _t186*_t43 + _t187*_t43 - _t188*_t21 - _t188*_t37 - _t189*_t43 - _t189*_t67 - 0.2e1*_t190*_t191 + _t192*_t194*_t195 - 0.4e1*_t192*_t88 + _t193*_t196 - _t194*_t198 + _t196*_t197 - _t199*_t200 - 0.24e2*_t200*_t201*_t40 + _t200*_t202 - _t203*_t21 - _t203*_t37;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[9]*_t212 - _hc2[9]*_t219 + _hc3[12]*_t9 + _t207 + _t210 - _t211*_t220 + _t218 + _t223 + _t225 - _t227 + _t228;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc2[10]*_t212 - _hc2[10]*_t219 + _hc2[10]*_t222 + _hc2[12]*_t109*_t13 + _hc2[13]*_t93 - _hc2[9]*_t132*_t168 - _hc2[9]*_t140*_t18*_t201 + _hc2[9]*_t173*_t52 - _hc3[12]*_t18*_t98 - _hc3[9]*_t105*_t134*_t18 - 0.18e2*_t103*_t235 - _t104*_t243 + _t117*_t209 + _t125*_t208*_t52 + _t134*_t195*_t237 - _t134*_t238 - _t134*_t239 + _t134*_t242 - _t137*_t243 + _t140*_t235 - _t140*_t242 + _t140*_t243 - 0.6e1*_t155*_t230 + 0.3e1*_t159*_t234 + _t18*_t207 + _t18*_t210 + _t18*_t218 + _t18*_t223 - _t185*_t241 - _t206*_t211 + _t206*_t224 + _t221*_t232 + _t223*_t43 + _t225*_t43 - _t227*_t43 + _t228*_t67 + 0.12e2*_t230*_t233 - _t231*_t232 + _t236*_t87 - 0.3e1*_t237*_t88 + _t238*_t41 + _t239*_t240 - _t240*_t242;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc2[12]*_t199 + _hc2[12]*_t202 + _hc2[14]*_t93 + 0.4e1*_hc3[12]*_t181 + _hc3[14]*_t9 + _hc3[9]*_t143*_t220 + 0.14e2*_t103*_t251 - 0.36e2*_t103*_t253 + _t137*_t251 - 0.12e2*_t155*_t246 + 0.6e1*_t159*_t249 + _t184*_t245 + _t204*_t250 + _t217*_t244 - _t220*_t245 + _t221*_t247 - _t231*_t247 + 0.24e2*_t233*_t246 - _t233*_t250 + _t241*_t244 - _t248*_t87 - _t251*_t252 + _t252*_t253;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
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
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t4 + 0.1e1;
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / 0.8e1)*_t14;
  const double _t16 = _t8 + 0.1e1;
  const double _t17 = _hc0[0]*_hc0[1];
  const double _t18 = 0.160e3*_t6;
  const double _t19 = (t * t * t);
  const double _t20 = _t19*_t5;
  const double _t21 = _t17*_t18 + 0.320e3*_t20;
  const double _t22 = _t16*_t21;
  const double _t23 = _t7 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / 0.16e2)*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (_t10 * _t10);
  const double _t27 = (0.1e1 / (_t11 * _t11));
  const double _t28 = _t13*_t27;
  const double _t29 = (0.1e1 / 0.32e2)*_t28;
  const double _t30 = _hc0[1]*t;
  const double _t31 = _hc0[2]*_t2 + 0.32e2*_t30 + _t9;
  const double _t32 = (0.1e1 / (_t23 * _t23));
  const double _t33 = (0.1e1 / 0.128e3)*_t32;
  const double _t34 = (_t21 * _t21);
  const double _t35 = _t16*_t34;
  const double _t36 = -_t10;
  const double _t37 = _t28*_t36;
  const double _t38 = (0.1e1 / 0.8e1)*_t10;
  const double _t39 = _t17*_t19;
  const double _t40 = _hc0[0]*_t18;
  const double _t41 = _t1*_t5;
  const double _t42 = ((_hc0[1]) * (_hc0[1]));
  const double _t43 = _t42*_t6;
  const double _t44 = _hc0[2]*_t40 + 0.1280e4*_t39 + 0.960e3*_t41 + 0.160e3*_t43;
  const double _t45 = _t16*_t25;
  const double _t46 = -_t21;
  const double _t47 = _t32*_t46;
  const double _t48 = (0.1e1 / 0.16e2)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t50 = _t13*_t49;
  const double _t51 = (_t10 * _t10 * _t10);
  const double _t52 = (0.1e1 / 0.128e3)*_t51;
  const double _t53 = 0.48e2*_hc0[1] + 0.48e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t54 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t55 = (0.1e1 / 0.1024e4)*_t54;
  const double _t56 = _t16*(_t21 * _t21 * _t21);
  const double _t57 = 0.32e2*_hc0[0];
  const double _t58 = 0.16e2*_t1;
  const double _t59 = -_hc0[1]*_t58 - _t57*t;
  const double _t60 = _t26*_t50;
  const double _t61 = (0.1e1 / 0.32e2)*_t60;
  const double _t62 = (0.1e1 / 0.4e1)*_t31;
  const double _t63 = -_t31;
  const double _t64 = _t28*_t38;
  const double _t65 = _t10*_t29;
  const double _t66 = _hc0[2]*_t58 + 0.64e2*_t30 + _t57;
  const double _t67 = _t50*_t59;
  const double _t68 = _t36*_t38;
  const double _t69 = 0.320e3*_t6;
  const double _t70 = -_t17*_t69 - 0.640e3*_t20;
  const double _t71 = _t35*_t54;
  const double _t72 = (0.1e1 / 0.128e3)*_t71;
  const double _t73 = 0.1920e4*_t5;
  const double _t74 = _hc0[0]*_hc0[2];
  const double _t75 = _t19*_t74;
  const double _t76 = 0.480e3*_t6;
  const double _t77 = _hc0[1]*_hc0[2];
  const double _t78 = _t19*_t42;
  const double _t79 = _hc0[3]*_t40 + 0.5760e4*_t1*_t17 + _t73*t + 0.1920e4*_t75 + _t76*_t77 + 0.1920e4*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _t16*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = -_t44;
  const double _t82 = _t32*_t48;
  const double _t83 = _t22*_t33;
  const double _t84 = _t1*_t73 + 0.2560e4*_t39 + 0.320e3*_t43 + _t69*_t74;
  const double _t85 = _t54*_t70;
  const double _t86 = _t46*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t88 = _t13*_t87;
  const double _t89 = 0.96e2*_hc0[2];
  const double _t90 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t91 = _t16*_t90;
  const double _t92 = 0.48e2*_hc0[0];
  const double _t93 = 0.24e2*_t1;
  const double _t94 = -_hc0[1]*_t93 - _t92*t;
  const double _t95 = _t52*_t88;
  const double _t96 = -_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = _t10*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = 0.96e2*_hc0[1];
  const double _t99 = -_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = (0.1e1 / 0.16e2)*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = (0.1e1 / 0.128e3)*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t28*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = (0.3e1 / 0.8e1)*_t31;
  const double _t104 = _t59*_t94;
  const double _t105 = _t26*_t88;
  const double _t106 = (0.1e1 / 0.32e2)*_t105;
  const double _t107 = _t106*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _t36*_t67;
  const double _t109 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t63*_t67;
  const double _t111 = (0.1e1 / 0.32e2)*_t10;
  const double _t112 = _t31*_t67;
  const double _t113 = (0.1e1 / 0.16e2)*_t10;
  const double _t114 = _t113*_t66;
  const double _t115 = _t50*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t36*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t113*_t31;
  const double _t118 = _t16*_t33;
  const double _t119 = -_t17*_t76 - 0.960e3*_t20;
  const double _t120 = _t119*_t90;
  const double _t121 = (0.1e1 / 0.1024e4)*_t56;
  const double _t122 = _t121*_t90;
  const double _t123 = _t104*_t88;
  const double _t124 = -_t84;
  const double _t125 = _t35*_t55;
  const double _t126 = _t120*_t70;
  const double _t127 = (0.1e1 / 0.128e3)*_t35;
  const double _t128 = _t127*_t46;
  const double _t129 = _t70*_t90;
  const double _t130 = -_t79;
  const double _t131 = (0.1e1 / 0.64e2)*_t22;
  const double _t132 = _t32*_t79;
  const double _t133 = 0.11520e5*_t1;
  const double _t134 = _hc0[0]*_hc0[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc0[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = (0.3e1 / 0.16e2)*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = _t16*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _t137*_t81;
  const double _t139 = _t16*_t85;
  const double _t140 = _t139*_t46;
  const double _t141 = _t22*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = (0.1e1 / 0.128e3)*_t22;
  const double _t143 = _t44*_t85;
  const double _t144 = _t124*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = _t46*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _t145*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t147 = _t1*_t14;
  const double _t148 = _t16*_t24;
  const double _t149 = _hc0[5]*_t148;
  const double _t150 = 0.10e2*_t6;
  const double _t151 = _hc0[0]*_t150;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t152 = 0.2e1*_t14;
  const double _t153 = _hc0[5]*_t152;
  const double _t154 = 0.40e2*_t19;
  const double _t155 = _hc0[0]*_t149;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t156 = _t148*_t151;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = 0.10e2*_t135;
  const double _t158 = _hc0[5]*_t1;
  const double _t159 = (0.1e1 / 0.4e1)*_t158;
  const double _t160 = _hc0[5]*_t151;
  const double _t161 = _t22*_t32;
  const double _t162 = (0.5e1 / 0.4e1)*_t6;
  const double _t163 = _t161*_t162;
  const double _t164 = _hc0[0]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = 0.4e1*t;
  const double _t166 = _t14*_t165;
  const double _t167 = _t148*_t158;
  const double _t168 = 0.120e3*_hc0[0];
  const double _t169 = 0.80e2*_t19;
  const double _t170 = _hc0[6]*_t148;
  const double _t171 = _hc0[0]*_t170;
  const double _t172 = _hc0[1]*_t169;
  const double _t173 = 0.20e2*_t135;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t174 = _t149*_t150;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = _t165*_t37;
  const double _t176 = _hc0[5]*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t177 = _t1*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t178 = 0.2e1*_t177;
  const double _t179 = _hc0[6]*_t1;
  const double _t180 = (0.1e1 / 0.2e1)*_t97;
  const double _t181 = _t28*_t62;
  const double _t182 = _hc0[0]*_t169;
  const double _t183 = _hc0[5]*_t80;
  const double _t184 = 0.10e2*_t161;
  const double _t185 = _t164*_t19;
  const double _t186 = _hc0[0]*_hc0[6];
  const double _t187 = _t6*_t80;
  const double _t188 = 0.20e2*_t187;
  const double _t189 = (0.5e1 / 0.2e1)*_t161;
  const double _t190 = _t186*_t6;
  const double _t191 = _hc0[5]*_t135;
  const double _t192 = _t109*_t158;
  const double _t193 = (0.5e1 / 0.32e2)*_t71;
  const double _t194 = _t164*_t6;
  const double _t195 = _t162*_t44;
  const double _t196 = _t137*_t195;
  const double _t197 = _t162*_t164;
  const double _t198 = _t145*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = 0.6e1*_t14;
  const double _t200 = _t199*t;
  const double _t201 = 0.240e3*t;
  const double _t202 = 0.360e3*_t1;
  const double _t203 = _hc0[7]*_t148;
  const double _t204 = _t168*_t19;
  const double _t205 = 0.360e3*_hc0[1];
  const double _t206 = _hc0[1]*_t19;
  const double _t207 = 0.240e3*_t206;
  const double _t208 = 0.30e2*_t135;
  const double _t209 = _t149*_t19;
  const double _t210 = 0.120e3*_t209;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t211 = _t148*_t6;
  const double _t212 = _hc0[6]*_t211;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = 0.30e2*_hc0[2];
  const double _t214 = 0.6e1*_t37;
  const double _t215 = 0.12e2*_t37*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _t97*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = 0.3e1*_hc0[6];
  const double _t218 = _hc0[5]*t;
  const double _t219 = (0.3e1 / 0.8e1)*_t60;
  const double _t220 = 0.3e1*_t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = _t1*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = (0.3e1 / 0.4e1)*_t221;
  const double _t223 = 0.6e1*_t102;
  const double _t224 = _t28*_t31;
  const double _t225 = (0.3e1 / 0.2e1)*_t218;
  const double _t226 = _t158*_t88;
  const double _t227 = (0.1e1 / 0.64e2)*_t51;
  const double _t228 = _t28*_t96;
  const double _t229 = (0.3e1 / 0.16e2)*_t60;
  const double _t230 = _t28*_t53;
  const double _t231 = _t1*_t102;
  const double _t232 = (0.3e1 / 0.4e1)*_t224;
  const double _t233 = 0.6e1*_t108;
  const double _t234 = _t10*_t225;
  const double _t235 = _hc0[0]*_t158;
  const double _t236 = 0.360e3*_t80;
  const double _t237 = 0.45e2*_t161;
  const double _t238 = _t186*_t19;
  const double _t239 = 0.240e3*_t80;
  const double _t240 = 0.30e2*_t161;
  const double _t241 = _hc0[0]*_hc0[7];
  const double _t242 = 0.30e2*_t187;
  const double _t243 = _t161*_t6;
  const double _t244 = (0.15e2 / 0.4e1)*_t243;
  const double _t245 = _t206*_t240;
  const double _t246 = _hc0[6]*_t135;
  const double _t247 = 0.60e2*_t80;
  const double _t248 = (0.15e2 / 0.2e1)*_t161;
  const double _t249 = _hc0[5]*_t187;
  const double _t250 = _hc0[5]*_t244;
  const double _t251 = _t10*_t67;
  const double _t252 = (0.3e1 / 0.4e1)*_t179;
  const double _t253 = _t10*_t116;
  const double _t254 = (0.15e2 / 0.8e1)*_t71;
  const double _t255 = _t194*_t90;
  const double _t256 = (0.5e1 / 0.256e3)*_t56;
  const double _t257 = (0.15e2 / 0.32e2)*_t71;
  const double _t258 = (0.1e1 / 0.16e2)*_t105;
  const double _t259 = _t158*_t258;
  const double _t260 = _t116*_t99;
  const double _t261 = 0.2e1*_t110;
  const double _t262 = (0.1e1 / 0.2e1)*_t158;
  const double _t263 = _t116*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t264 = _t10*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t265 = _t264*_t63;
  const double _t266 = _t158*_t50;
  const double _t267 = _t104*_t36;
  const double _t268 = _t109*_t226;
  const double _t269 = _t268*_t36;
  const double _t270 = _hc0[5]*_t138;
  const double _t271 = _t137*_t44;
  const double _t272 = 0.15e2*_t185;
  const double _t273 = 0.30e2*_t138;
  const double _t274 = (0.15e2 / 0.4e1)*_t271;
  const double _t275 = _hc0[5]*_t140;
  const double _t276 = 0.30e2*_t140;
  const double _t277 = (0.15e2 / 0.4e1)*_t190;
  const double _t278 = (0.15e2 / 0.4e1)*_t191;
  const double _t279 = (0.5e1 / 0.32e2)*_t35;
  const double _t280 = _t194*_t279;
  const double _t281 = _t130*_t137;
  const double _t282 = _t132*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t283 = 0.20e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t284 = _hc0[0]*_t139*_t6*_t81;
  const double _t285 = (0.5e1 / 0.2e1)*_t194;
  const double _t286 = _t143*_t16;
  const double _t287 = _t124*_t145*_t16;
  const double _t288 = _t146*_t16;
  const double _t289 = _t144*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t290 = _t22*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t291 = _t290*_t81;
  const double _t292 = (0.5e1 / 0.32e2)*_t290;
  const double _t293 = _t194*_t292;
  const double _t294 = _t119*_t91;
  const double _t295 = _t294*_t70;
  const double _t296 = _t295*_t46;
  const double _t297 = _t126*_t22;
  const double _t298 = _t120*_t22;
  const double _t299 = _t197*_t46;
  const double _t300 = _t129*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t301 = ((_hc0[5]) * (_hc0[5]));
  const double _t302 = _t28*_t301;
  const double _t303 = _t150*_t301;
  const double _t304 = _t137*_t301;
  const double _t305 = pow(t, 0.8e1);
  const double _t306 = _t305*_t5;
  const double _t307 = 0.1800e4*_t306;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t308 = _hc0[9]*_t152;
  const double _t309 = _t28*_t6;
  const double _t310 = _hc0[6]*_t309;
  const double _t311 = _hc0[9]*_t148;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t312 = _hc0[0]*_t154;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t313 = _t148*_t301;
  const double _t314 = 0.3600e4*_t304;
  const double _t315 = _t305*_t314;
  const double _t316 = 0.3600e4*_t137;
  const double _t317 = _t306*_t316;
  const double _t318 = _hc0[5]*_hc0[6];
  const double _t319 = _t304*_t5;
  const double _t320 = pow(t, 0.7e1);
  const double _t321 = 0.14400e5*_t320;
  const double _t322 = _hc0[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t323 = (0.1e1 / 0.4e1)*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t324 = _t301*_t6;
  const double _t325 = (0.5e1 / 0.2e1)*_t324;
  const double _t326 = _hc0[9]*_t151;
  const double _t327 = _hc0[0]*_hc0[9];
  const double _t328 = (0.5e1 / 0.4e1)*_t324;
  const double _t329 = _t139*_t301;
  const double _t330 = _t301*_t306;
  const double _t331 = 0.225e3*_t330;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t332 = 0.160e3*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t333 = _hc0[5]*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t334 = _t19*_t333;
  const double _t335 = _hc0[7]*_t283;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t336 = 0.120e3*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t337 = ((_hc0[6]) * (_hc0[6]));
  const double _t338 = 0.20e2*_t337;
  const double _t339 = _hc0[10]*_t148;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t340 = _hc0[2]*_t150;
  const double _t341 = _t17*_t305;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t342 = _t137*_t341;
  const double _t343 = 0.14400e5*_t342;
  const double _t344 = _t304*_t320;
  const double _t345 = 0.57600e5*_t17;
  const double _t346 = _t137*_t320;
  const double _t347 = _t346*_t5;
  const double _t348 = 0.57600e5*_t347;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t349 = _hc0[5]*_t317;
  const double _t350 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t351 = 0.100800e6*_t350;
  const double _t352 = _t305*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t353 = _t1*_t180;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t354 = _t6*_t67;
  const double _t355 = 0.40e2*_t354;
  const double _t356 = _t169*_t301;
  const double _t357 = _t19*_t301;
  const double _t358 = 0.20e2*_t264;
  const double _t359 = (0.5e1 / 0.8e1)*_t105;
  const double _t360 = _t31*_t50;
  const double _t361 = _hc0[0]*_hc0[10];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t362 = _t189*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _hc0[9]*_t80;
  const double _t364 = _t184*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t365 = _t135*_t189;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t366 = 0.5e1*_t243;
  const double _t367 = _t109*_t322;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t368 = _t193*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t369 = _t10*_t88;
  const double _t370 = _t325*_t369;
  const double _t371 = 0.7200e4*_t341;
  const double _t372 = _t290*_t301;
  const double _t373 = 0.900e3*_t341;
  const double _t374 = 0.7200e4*_t306;
  const double _t375 = _t139*_t374;
  const double _t376 = _t290*_t306;
  const double _t377 = 0.900e3*_t376;
  const double _t378 = _t320*_t5;
  const double _t379 = 0.28800e5*_t378;
  const double _t380 = 0.3600e4*_t378;
  const double _t381 = _t35*_t90;
  const double _t382 = (0.225e3 / 0.8e1)*_t381;
  const double _t383 = _t162*_t327;
  const double _t384 = _t301*_t307;
  const double _t385 = _t144*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t386 = _t16*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t387 = _t386*_t44;
  const double _t388 = _t22*_t331;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t389 = 0.30e2*_hc0[9];
  const double _t390 = _hc0[5]*_t309;
  const double _t391 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t392 = _t391*_t50;
  const double _t393 = 0.180e3*_t350;
  const double _t394 = _hc0[5]*_t211;
  const double _t395 = _hc0[0]*_t391;
  const double _t396 = 0.5400e4*_t137;
  const double _t397 = _t305*_t396;
  const double _t398 = _t306*_t396;
  const double _t399 = _hc0[5]*_hc0[9];
  const double _t400 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t401 = pow(t, 0.12e2);
  const double _t402 = _t400*_t401;
  const double _t403 = _t391*_t402;
  const double _t404 = 0.612000e6*_t403;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t405 = _t152*t;
  const double _t406 = 0.30e2*_hc0[10];
  const double _t407 = 0.1080e4*pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t408 = _t301*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t409 = _hc0[12]*_t148;
  const double _t410 = 0.43200e5*_t346;
  const double _t411 = _t391*_t397;
  const double _t412 = 0.10800e5*_t342;
  const double _t413 = _t304*_t305;
  const double _t414 = 0.16200e5*_t413;
  const double _t415 = _hc0[5]*_t398;
  const double _t416 = _t410*_t5;
  const double _t417 = _hc0[9]*_t398;
  const double _t418 = _t386*_t391;
  const double _t419 = 0.7344000e7*_t400*pow(t, 0.11e2);
  const double _t420 = _t401*_t5;
  const double _t421 = 0.1836000e7*_hc0[1];
  const double _t422 = _hc0[6]*_t386;
  const double _t423 = _t301*_t402;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t424 = (0.1e1 / 0.4e1)*_t221;
  const double _t425 = _t264*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t426 = (0.15e2 / 0.2e1)*_t425;
  const double _t427 = _t391*_t88;
  const double _t428 = _t393*_t94;
  const double _t429 = 0.45e2*_t10*_t350;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t430 = _t151*_t80;
  const double _t431 = _hc0[0]*_t163;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t432 = _t305*_t395;
  const double _t433 = 0.5400e4*_t139;
  const double _t434 = 0.675e3*_t290;
  const double _t435 = _t306*_t399;
  const double _t436 = 0.76500e5*_t22*_t90;
  const double _t437 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t438 = _t305*_t437;
  const double _t439 = 0.4680e4*_t88;
  const double _t440 = ((_hc0[9]) * (_hc0[9]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t441 = _hc0[5]*_t137;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t442 = 0.306000000e9*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t91*pow(t, 0.16e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t443 = _hc0[15]*_t152;
  const double _t444 = _hc0[15]*_t148;
  const double _t445 = _hc0[15]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t446 = _hc0[0]*_t444;
  const double _t447 = _hc0[16]*_t148;
  const double _t448 = _hc0[15]*_t80;
  const double _t449 = _hc0[15]*_t19;
  const double _t450 = _hc0[0]*_t449;
  const double _t451 = 0.20e2*_hc0[16];
  const double _t452 = _hc0[0]*_hc0[16];
  const double _t453 = _t109*_t445;
  const double _t454 = _hc0[0]*_hc0[15];
  const double _t455 = _hc0[15]*_t151;
  const double _t456 = _t162*_t454;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t457 = _hc0[17]*_t148;
  const double _t458 = _t19*_t444;
  const double _t459 = 0.120e3*_t458;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t460 = _hc0[16]*_t211;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t461 = (0.3e1 / 0.2e1)*_hc0[15];
  const double _t462 = 0.3e1*_hc0[16];
  const double _t463 = _hc0[15]*t;
  const double _t464 = _t461*t;
  const double _t465 = _t445*_t88;
  const double _t466 = _hc0[16]*_t1;
  const double _t467 = _hc0[0]*_t445;
  const double _t468 = _t19*_t452;
  const double _t469 = _hc0[0]*_hc0[17];
  const double _t470 = _hc0[16]*_t135;
  const double _t471 = _hc0[15]*_t187;
  const double _t472 = _hc0[15]*_t244;
  const double _t473 = (0.3e1 / 0.4e1)*_t466;
  const double _t474 = _t454*_t6;
  const double _t475 = _t452*_t6;
  const double _t476 = _hc0[15]*_t135;
  const double _t477 = _t258*_t445;
  const double _t478 = (0.1e1 / 0.2e1)*_t445;
  const double _t479 = _t445*_t50;
  const double _t480 = _t109*_t465;
  const double _t481 = _t36*_t480;
  const double _t482 = _hc0[15]*_t138;
  const double _t483 = 0.15e2*_t450;
  const double _t484 = _hc0[15]*_t140;
  const double _t485 = (0.15e2 / 0.4e1)*_t475;
  const double _t486 = (0.15e2 / 0.4e1)*_t476;
  const double _t487 = _t279*_t474;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t488 = 0.20e2*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t489 = (0.5e1 / 0.2e1)*_t474;
  const double _t490 = _t292*_t474;
  const double _t491 = _t456*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t492 = _hc0[15]*_t333;
  const double _t493 = _hc0[15]*_t441;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t494 = _hc0[15]*_t150;
  const double _t495 = _hc0[6]*_t28;
  const double _t496 = _hc0[16]*_t333;
  const double _t497 = _hc0[19]*_t148;
  const double _t498 = _hc0[15]*_t154;
  const double _t499 = _hc0[15]*_hc0[5];
  const double _t500 = _t316*_t499;
  const double _t501 = _t493*_t5;
  const double _t502 = _hc0[15]*_hc0[6];
  const double _t503 = _t137*_t307;
  const double _t504 = _t307*_t441;
  const double _t505 = _hc0[5]*_t67;
  const double _t506 = _t139*_t499;
  const double _t507 = 0.225e3*_t306;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t508 = 0.120e3*_hc0[15]*_t28;
  const double _t509 = _hc0[15]*_t169;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t510 = _t28*_t494;
  const double _t511 = _t150*_t333;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t512 = _t345*_t346;
  const double _t513 = 0.7200e4*_t342;
  const double _t514 = _t371*_t441;
  const double _t515 = _t305*_t74;
  const double _t516 = 0.28800e5*_t347;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t517 = _hc0[15]*_t503;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t518 = _hc0[16]*_hc0[5];
  const double _t519 = _hc0[6]*_t317;
  const double _t520 = _t316*_t352;
  const double _t521 = _hc0[19]*_t1;
  const double _t522 = _hc0[5]*_t494;
  const double _t523 = _hc0[0]*_hc0[19];
  const double _t524 = _t109*_t521;
  const double _t525 = 0.3600e4*_t139*_t306;
  const double _t526 = _t306*_t382;
  const double _t527 = _t162*_t523;
  const double _t528 = _t162*_t499;
  const double _t529 = _t307*_t385;
  const double _t530 = _t295*_t307;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t531 = _hc0[19]*_t283;
  const double _t532 = _t393*_t408;
  const double _t533 = _t301*_t397;
  const double _t534 = _hc0[15]*_t301;
  const double _t535 = 0.612000e6*_t402;
  const double _t536 = _t386*_t535;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t537 = _hc0[9]*_t28;
  const double _t538 = _hc0[16]*_t150;
  const double _t539 = _hc0[19]*_t169;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t540 = 0.20e2*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t541 = _hc0[20]*_t283;
  const double _t542 = _hc0[15]*_t318;
  const double _t543 = 0.360e3*_t350*_t50;
  const double _t544 = _hc0[22]*_t148;
  const double _t545 = _hc0[15]*_hc0[9];
  const double _t546 = _t316*_t341;
  const double _t547 = _t164*_t305;
  const double _t548 = _t137*_t547;
  const double _t549 = 0.10800e5*_t548;
  const double _t550 = _t321*_t5;
  const double _t551 = _t137*_t545;
  const double _t552 = _hc0[9]*_t503;
  const double _t553 = _hc0[19]*_hc0[5];
  const double _t554 = 0.1224000e7*_t386*_t402;
  const double _t555 = _t386*_t419;
  const double _t556 = _t420*_t421;
  const double _t557 = _t386*_t556;
  const double _t558 = (0.5e1 / 0.2e1)*_t425;
  const double _t559 = 0.5e1*_t425;
  const double _t560 = _t534*_t88;
  const double _t561 = _t305*_t454;
  const double _t562 = _t139*_t307;
  const double _t563 = _t290*_t507;
  const double _t564 = 0.450e3*_t376;
  const double _t565 = _t294*_t535;
  const double _t566 = _t305*_t439;
  const double _t567 = _hc0[15]*_t391;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t568 = ((_hc0[15]) * (_hc0[15]));
  const double _t569 = _t150*_t568;
  const double _t570 = _t137*_t568;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t571 = _hc0[25]*_t152;
  const double _t572 = _hc0[15]*_t309;
  const double _t573 = _t154*_t568;
  const double _t574 = _hc0[25]*_t148;
  const double _t575 = _t316*_t568;
  const double _t576 = _hc0[15]*_hc0[16];
  const double _t577 = _t5*_t570;
  const double _t578 = _t568*_t6;
  const double _t579 = (0.5e1 / 0.2e1)*_t578;
  const double _t580 = _t139*_t568;
  const double _t581 = _t290*_t568;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t582 = 0.160e3*_hc0[16];
  const double _t583 = 0.20e2*_t572;
  const double _t584 = _t336*_t568;
  const double _t585 = ((_hc0[16]) * (_hc0[16]));
  const double _t586 = 0.20e2*_t585;
  const double _t587 = _hc0[26]*_t148;
  const double _t588 = _t211*_t488;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t589 = _hc0[15]*_t317;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t590 = _t169*_t568;
  const double _t591 = _t19*_t568;
  const double _t592 = _hc0[25]*_t1;
  const double _t593 = _hc0[25]*_t80;
  const double _t594 = _hc0[25]*_t19;
  const double _t595 = _hc0[0]*_hc0[26];
  const double _t596 = _t109*_t592;
  const double _t597 = _hc0[0]*_hc0[25];
  const double _t598 = _t369*_t579;
  const double _t599 = _t162*_t597;
  const double _t600 = _t162*_t568;
  const double _t601 = _t507*_t568;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t602 = _t50*_t568;
  const double _t603 = _t393*_t602;
  const double _t604 = _hc0[15]*_t211;
  const double _t605 = _t164*_t568;
  const double _t606 = _hc0[5]*_t568;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t607 = _hc0[19]*_t309;
  const double _t608 = _hc0[25]*_t154;
  const double _t609 = _hc0[25]*_t150;
  const double _t610 = _hc0[16]*_t499;
  const double _t611 = _hc0[28]*_t148;
  const double _t612 = _hc0[15]*_hc0[19];
  const double _t613 = _hc0[25]*_hc0[5];
  const double _t614 = _t397*_t568;
  const double _t615 = _hc0[15]*_t354;
  const double _t616 = _t606*_t88;
  const double _t617 = _t305*_t605;
  const double _t618 = _t402*_t436;
  const double _t619 = ((_hc0[19]) * (_hc0[19]));
  const double _t620 = _t301*_t568;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t621 = 0.30e2*_hc0[25];
  const double _t622 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t623 = _t50*_t622;
  const double _t624 = _hc0[0]*_t622;
  const double _t625 = _hc0[15]*_hc0[25];
  const double _t626 = _t386*_t622;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t627 = 0.30e2*_hc0[26];
  const double _t628 = _hc0[31]*_t148;
  const double _t629 = _t397*_t622;
  const double _t630 = _t305*_t570;
  const double _t631 = 0.16200e5*_t630;
  const double _t632 = _hc0[15]*_t398;
  const double _t633 = _hc0[25]*_t398;
  const double _t634 = _t622*_t88;
  const double _t635 = _t305*_t624;
  const double _t636 = _t306*_t625;
  const double _t637 = _hc0[5]*_t622;
  const double _t638 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t639 = _t305*_t638;
  const double _t640 = ((_hc0[25]) * (_hc0[25]));
#endif

  const double f = -0.1e1 / 0.2e1*_t4 - 0.1e1 / 0.2e1*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t10*_t15 + _t22*_t25;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t15*_t31 - _t26*_t29 - _t33*_t35 + _t37*_t38 + _t44*_t45 + _t47*_t48;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t15*_t53 - _t31*_t65 - _t36*_t61 + _t37*_t62 + (0.1e1 / 0.8e1)*_t44*_t80 - _t44*_t83 + _t45*_t79 - _t46*_t72 + _t50*_t52 + _t55*_t56 - _t59*_t61 + _t63*_t64 - _t65*_t66 + _t67*_t68 - _t70*_t72 + _t81*_t82 - _t83*_t84 + _t85*_t86;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.1e1 / 0.512e3*(_t10 * _t10 * _t10 * _t10)*_t88 - _t100*_t63 + _t101*_t31 + _t101*_t66 + _t101*(_hc0[2]*_t93 + _t92 + _t98*t) + _t102*_t103 + _t103*_t108 - _t104*_t106 - _t107*_t59 - _t107*_t94 + _t109*_t110 - _t111*_t112 - _t111*_t116*_t66 - _t114*_t67 + _t115*_t68 - _t116*_t117 - _t118*(_t44 * _t44) - _t118*_t44*_t84 + _t120*_t121 - _t120*_t128 + _t122*_t46 + _t122*_t70 + _t123*_t68 - _t124*_t72 + _t125*_t44 + _t125*_t84 + _t125*(0.3840e4*_t39 + 0.2880e4*_t41 + 0.480e3*_t43 + _t74*_t76) - _t126*_t127 + _t126*_t86 - _t128*_t129 + _t130*_t82 - _t131*_t132 - _t131*_t146 - _t131*_t84*_t85 + _t136*_t138 + _t136*_t140 + (0.1e1 / 0.8e1)*_t141*_t81 - _t142*_t143 - _t142*_t145*_t84 + _t144*_t86 + _t15*(0.64e2*_hc0[3]*t + _hc0[4]*_t2 + _t89) - 0.1e1 / 0.8192e4*(_t21 * _t21 * _t21 * _t21)*_t91 - _t29*(_t31 * _t31) - _t29*_t31*_t66 + _t36*_t95 + (0.3e1 / 0.8e1)*_t37*_t53 + _t45*(0.15360e5*_hc0[0]*_t30 + ((_hc0[2]) * (_hc0[2]))*_t76 + 0.640e3*_hc0[3]*_t135 + _hc0[4]*_t40 + _t133*_t42 + _t133*_t74 + 0.2560e4*_t134*_t19 + 0.7680e4*_t19*_t77 + _t73) - 0.1e1 / 0.16e2*_t53*_t97 + _t59*_t95 - _t61*_t99 + _t64*_t96 - _t65*(_hc0[3]*_t58 + _t89*t + _t98) - 0.1e1 / 0.64e2*_t71*_t81 + (0.3e1 / 0.16e2)*_t79*_t80 - _t83*(_t133*_t17 + _t134*_t69 + 0.3840e4*_t5*t + 0.960e3*_t6*_t77 + 0.3840e4*_t75 + 0.3840e4*_t78) + _t94*_t95;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t147 + _t149*_t151;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t147 + _hc0[6]*_t156 + _t149*_t157 + _t153*t + _t154*_t155 + _t158*_t37 - _t159*_t97 + _t160*_t80 - _t163*_t164;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[2]*_t174 + _hc0[5]*_t175 + _hc0[6]*_t166 + _hc0[6]*_t178 + _hc0[7]*_t147 + _hc0[7]*_t156 + _t100*_t158 + _t102*_t158 + _t108*_t158 - _t116*_t192 + _t138*_t160 + _t140*_t160 - _t141*_t197 + _t149*_t172 + _t153 - _t158*_t181 - _t164*_t196 + _t167*_t168 + _t169*_t171 + _t170*_t173 + _t173*_t183 - _t176*t - _t179*_t180 + _t182*_t183 - _t184*_t185 + _t186*_t188 - _t189*_t190 - _t189*_t191 - _t192*_t67 + _t193*_t194 - _t197*_t198;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[2]*_t210 - _hc0[2]*_t250 + _hc0[3]*_t174 + _hc0[5]*_t214 - _hc0[5]*_t245 + _hc0[6]*_t199 + _hc0[6]*_t215 + _hc0[7]*_t200 + _hc0[7]*_t220 - _hc0[7]*_t222 + _hc0[8]*_t147 + _hc0[8]*_t156 - _t104*_t268 + 0.3e1*_t108*_t179 - _t112*_t262 + _t114*_t266 - _t115*_t192 - _t116*_t234 + _t117*_t266 + _t120*_t280 + _t129*_t280 - _t141*_t272 - _t141*_t277 - _t141*_t278 + _t155*_t201 + _t158*_t228 + _t158*_t260 + _t158*_t261 - _t158*_t263 - _t159*_t230 + _t160*_t281 + _t160*_t287 + _t160*_t296 + _t167*_t205 + _t170*_t207 + _t171*_t202 - 0.3e1 / 0.2e1*_t176 + _t179*_t229 - _t179*_t232 + _t183*_t207 + _t185*_t254 + _t190*_t257 + _t190*_t273 - _t190*_t274 + _t190*_t276 + _t191*_t257 - _t191*_t274 - _t197*_t282 - _t197*_t288 - _t197*_t289 - _t197*_t297 - _t198*_t272 - _t198*_t277 - _t198*_t278 + _t203*_t204 + _t203*_t208 + _t204*_t270 + _t204*_t275 + _t208*_t270 + _t208*_t275 + _t212*_t213 + _t213*_t249 - _t216*_t217 + _t217*_t231 + _t218*_t219 + _t218*_t223 + _t218*_t233 - _t224*_t225 - _t226*_t227 + _t226*_t267 - _t234*_t67 + _t235*_t236 - _t235*_t237 + _t238*_t239 - _t238*_t240 + _t241*_t242 - _t241*_t244 + _t246*_t247 - _t246*_t248 - _t251*_t252 - _t252*_t253 - _t255*_t256 + _t255*_t279*_t46 + _t259*_t36 + _t259*_t59 + _t259*_t94 - _t262*_t265 - _t269*_t59 - _t269*_t94 - _t271*_t272 + _t283*_t284 - _t285*_t286 - _t285*_t291 + _t293*_t44 + _t293*_t84 - _t298*_t299 - _t299*_t300;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t147 + _hc0[9]*_t156 + _t148*_t303 - _t150*_t302 - _t304*_t307;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t147 + _hc0[10]*_t156 - _t154*_t302 + _t154*_t313 + _t157*_t311 - _t161*_t328 - _t163*_t327 - _t17*_t315 + _t212*_t283 + _t264*_t325 - _t283*_t310 + _t290*_t331 - _t303*_t67 + _t303*_t80 - _t307*_t329 + _t308*t + _t311*_t312 - _t317*_t318 - _t319*_t321 - _t322*_t323 + _t322*_t37 + _t326*_t80;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[10]*_t166 + _hc0[10]*_t178 - _hc0[10]*_t353 + _hc0[11]*_t147 + _hc0[11]*_t156 + 0.40e2*_hc0[6]*_t249 - _hc0[7]*_t349 + _hc0[9]*_t175 - _hc0[9]*_t216 - _hc0[9]*_t365 + _t100*_t322 + _t102*_t322 + _t108*_t322 - _t115*_t303 - _t116*_t367 + _t120*_t388 - _t123*_t303 + _t129*_t388 + _t138*_t303 + _t138*_t326 + _t140*_t303 + _t140*_t326 - _t141*_t328 - _t141*_t383 + _t148*_t168*_t322 + _t150*_t264*_t318 + _t172*_t311 + _t173*_t339 + _t173*_t363 - _t181*_t322 + _t182*_t339 + _t182*_t363 - _t184*_t357 + _t188*_t361 + _t193*_t324 - _t195*_t304 - _t196*_t327 - _t198*_t328 - _t198*_t383 + _t209*_t332 + _t211*_t335 + _t211*_t338 - _t295*_t384 - _t302*_t336 + _t308 - _t309*_t335 - _t309*_t338 + _t311*_t340 + _t313*_t336 - _t314*_t352 - _t315*_t74 - _t317*_t337 - _t318*_t343 - _t318*_t348 - _t318*_t355 - _t318*_t366 - _t318*_t375 + _t318*_t377 - _t319*_t351 - _t324*_t359 + _t325*_t360 - _t327*_t364 + _t327*_t368 - _t329*_t371 - _t329*_t379 - _t330*_t382 + _t331*_t387 - _t332*_t334 - _t344*_t345 - _t356*_t67 + _t356*_t80 + _t357*_t358 - _t361*_t362 - _t367*_t67 + _t370*_t59 + _t370*_t94 + _t372*_t373 + _t372*_t380 - _t384*_t385;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t147 + _hc0[12]*_t156 + _t386*_t404 - _t389*_t390 + _t389*_t394 + _t392*_t393 - _t395*_t397 - _t398*_t399;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_hc0[1]*_t411 - _hc0[10]*_t415 + _hc0[12]*_t177 + _hc0[12]*_t405 - _hc0[12]*_t424 + _hc0[12]*_t430 - _hc0[12]*_t431 + _hc0[13]*_t147 + _hc0[13]*_t156 - _hc0[5]*_t354*_t389 + 0.540e3*_hc0[6]*_t350*_t408 - _hc0[6]*_t417 + _hc0[9]*_t210 - _hc0[9]*_t250 - 0.120e3*_hc0[9]*_t334 + _t157*_t409 - _t186*_t414 + _t212*_t389 + _t249*_t389 + _t294*_t404 - _t310*_t389 + _t312*_t409 - _t390*_t406 + _t392*_t407 + _t394*_t406 - _t395*_t410 - _t399*_t412 - _t399*_t416 + _t399*_t426 - _t403*_t436 + _t418*_t419 + _t418*_t420*_t421 + 0.1836000e7*_t422*_t423 + _t427*_t428 - _t427*_t429 - _t432*_t433 + _t432*_t434 - _t433*_t435 + _t434*_t435;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.10e2*_hc0[0]*_hc0[14]*_t16*_t24*_t6 + 0.40e2*_hc0[12]*_hc0[5]*_t16*_t24*_t6 - _hc0[12]*_t374*_t441 - 0.40e2*_hc0[12]*_t390 + _hc0[14]*_t1*_t12*_t13 + 0.1080e4*_hc0[9]*_t13*_t301*_t350*_t49 + 0.3672000e7*_hc0[9]*_t16*_t301*_t400*_t401*_t54 + 0.30e2*_t16*_t24*_t440*_t6 + 0.3672000e7*_t16*_t401*_t437*_t5*_t54 - 0.30e2*_t309*_t440 - 0.32400e5*_t327*_t413 - _t396*_t438 - _t398*_t440 - _t437*_t442 - _t438*_t439;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t147 + _hc0[15]*_t156;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t177 + _hc0[15]*_t430 - _hc0[15]*_t431 + _hc0[16]*_t147 + _hc0[16]*_t156 + _t157*_t444 + _t312*_t444 - _t323*_t445 + _t443*t;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[0]*_t187*_t451 + _hc0[15]*_t175 - _hc0[15]*_t216 - _hc0[15]*_t365 + _hc0[16]*_t166 + _hc0[16]*_t178 - _hc0[16]*_t353 + _hc0[17]*_t147 + _hc0[17]*_t156 + _t100*_t445 + _t102*_t445 + _t108*_t445 - _t116*_t453 + _t138*_t455 + _t140*_t455 - _t141*_t456 + _t172*_t444 + _t173*_t447 + _t173*_t448 - _t181*_t445 + _t182*_t447 + _t182*_t448 - _t184*_t450 - _t196*_t454 - _t198*_t456 + _t336*_t446 + _t340*_t444 - _t362*_t452 + _t368*_t454 + _t443 - _t453*_t67;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[0]*_t202*_t447 + _hc0[15]*_t214 - _hc0[15]*_t245 + _hc0[16]*_t199 + _hc0[16]*_t215 + _hc0[17]*_t200 + _hc0[17]*_t220 - _hc0[17]*_t222 + _hc0[18]*_t147 + _hc0[18]*_t156 + _hc0[2]*_t459 - _hc0[2]*_t472 + _hc0[3]*_t150*_t444 + _t1*_t108*_t462 - _t104*_t480 - _t112*_t478 + _t114*_t479 - _t115*_t453 + _t117*_t479 + _t120*_t487 + _t129*_t487 - _t141*_t483 - _t141*_t485 - _t141*_t486 + _t148*_t205*_t445 - _t198*_t483 - _t198*_t485 - _t198*_t486 + _t201*_t446 + _t204*_t457 + _t204*_t482 + _t204*_t484 + _t207*_t447 + _t207*_t448 + _t208*_t457 + _t208*_t482 + _t208*_t484 + _t213*_t460 + _t213*_t471 - _t216*_t462 + _t219*_t463 + _t223*_t463 - _t224*_t464 - _t227*_t465 + _t228*_t445 + _t229*_t466 - 0.1e1 / 0.4e1*_t230*_t445 + _t231*_t462 - _t232*_t466 + _t233*_t463 + _t236*_t467 - _t237*_t467 + _t239*_t468 - _t240*_t468 + _t242*_t469 - _t244*_t469 + _t247*_t470 - _t248*_t470 - _t251*_t464 - _t251*_t473 - _t253*_t464 - _t253*_t473 + _t254*_t450 - _t256*_t474*_t90 + _t257*_t475 + _t257*_t476 + _t260*_t445 + _t261*_t445 - _t263*_t445 - _t265*_t478 + _t267*_t465 - _t271*_t483 + _t273*_t475 - _t274*_t475 - _t274*_t476 + _t276*_t475 + _t281*_t455 - _t282*_t456 + _t284*_t488 - _t286*_t489 + _t287*_t455 - _t288*_t456 - _t289*_t456 - _t291*_t489 + _t296*_t455 - _t297*_t456 - _t298*_t491 - _t300*_t491 + _t36*_t477 + (0.5e1 / 0.32e2)*_t381*_t46*_t474 + _t44*_t490 - _t461*_t97 + _t477*_t59 + _t477*_t94 - _t481*_t59 - _t481*_t94 + _t490*_t84;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t174 + _hc0[19]*_t147 + _hc0[19]*_t156 - _t150*_t492 - _t307*_t493;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[16]*_t174 - _hc0[16]*_t504 + _hc0[19]*_t152*t + _hc0[19]*_t177 - _hc0[19]*_t424 + _hc0[19]*_t430 - _hc0[19]*_t431 + _hc0[20]*_t147 + _hc0[20]*_t156 + _t149*_t498 - _t150*_t496 - _t154*_t492 + _t157*_t497 - _t163*_t499 + _t170*_t494 + _t183*_t494 + _t290*_t499*_t507 - _t307*_t506 + _t312*_t497 - _t321*_t501 - _t341*_t500 + (0.5e1 / 0.2e1)*_t425*_t499 - _t494*_t495 - _t494*_t505 - _t502*_t503;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.900e3*_hc0[0]*_hc0[1]*_hc0[15]*_hc0[5]*_t16*_t21*_t305*_t54 + 0.120e3*_hc0[0]*_hc0[19]*_t1*_t16*_t24 + 0.80e2*_hc0[0]*_hc0[19]*_t16*_t19*_t32*_t46 + 0.10e2*_hc0[0]*_hc0[19]*_t16*_t32*_t6*_t81 + (0.5e1 / 0.32e2)*_hc0[0]*_hc0[19]*_t16*_t34*_t54*_t6 + 0.10e2*_hc0[0]*_hc0[19]*_t16*_t46*_t54*_t6*_t70 + 0.80e2*_hc0[0]*_hc0[20]*_t16*_t19*_t24 + 0.20e2*_hc0[0]*_hc0[20]*_t16*_t32*_t46*_t6 - _hc0[0]*_hc0[20]*_t362 + 0.10e2*_hc0[0]*_hc0[21]*_t16*_t24*_t6 + 0.80e2*_hc0[1]*_hc0[19]*_t16*_t19*_t24 + 0.20e2*_hc0[1]*_hc0[19]*_t16*_t32*_t46*_t6 + 0.20e2*_hc0[1]*_hc0[20]*_t16*_t24*_t6 + 0.120e3*_hc0[15]*_hc0[5]*_t1*_t16*_t24 + 0.20e2*_hc0[15]*_hc0[5]*_t10*_t13*_t19*_t49 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[5]*_t10*_t13*_t59*_t6*_t87 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[5]*_t10*_t13*_t6*_t87*_t94 + 0.225e3*_hc0[15]*_hc0[5]*_t119*_t16*_t21*_t305*_t5*_t90 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[5]*_t13*_t31*_t49*_t6 + 0.80e2*_hc0[15]*_hc0[5]*_t16*_t19*_t32*_t46 + 0.225e3*_hc0[15]*_hc0[5]*_t16*_t21*_t305*_t5*_t70*_t90 + 0.3600e4*_hc0[15]*_hc0[5]*_t16*_t21*_t320*_t5*_t54 + 0.225e3*_hc0[15]*_hc0[5]*_t16*_t305*_t44*_t5*_t54 + 0.10e2*_hc0[15]*_hc0[5]*_t16*_t32*_t6*_t81 + (0.5e1 / 0.32e2)*_hc0[15]*_hc0[5]*_t16*_t34*_t54*_t6 + 0.10e2*_hc0[15]*_hc0[5]*_t16*_t46*_t54*_t6*_t70 + 0.5e1*_hc0[15]*_hc0[6]*_t10*_t13*_t49*_t6 + 0.80e2*_hc0[15]*_hc0[6]*_t16*_t19*_t24 + 0.450e3*_hc0[15]*_hc0[6]*_t16*_t21*_t305*_t5*_t54 + 0.20e2*_hc0[15]*_hc0[6]*_t16*_t32*_t46*_t6 + 0.10e2*_hc0[15]*_hc0[7]*_t16*_t24*_t6 + 0.5e1*_hc0[16]*_hc0[5]*_t10*_t13*_t49*_t6 + 0.80e2*_hc0[16]*_hc0[5]*_t16*_t19*_t24 + 0.450e3*_hc0[16]*_hc0[5]*_t16*_t21*_t305*_t5*_t54 + 0.20e2*_hc0[16]*_hc0[5]*_t16*_t32*_t46*_t6 + 0.20e2*_hc0[16]*_hc0[6]*_t16*_t24*_t6 - _hc0[16]*_t283*_t354 - _hc0[16]*_t514 - _hc0[16]*_t519 + 0.10e2*_hc0[17]*_hc0[5]*_t16*_t24*_t6 - _hc0[17]*_t504 - _hc0[17]*_t511 + 0.10e2*_hc0[19]*_hc0[2]*_t16*_t24*_t6 + (0.1e1 / 0.16e2)*_hc0[19]*_t1*_t13*_t26*_t49 + _hc0[19]*_t1*_t13*_t27*_t63 + _hc0[19]*_t1*_t13*_t36*_t49*_t59 + 0.2e1*_hc0[19]*_t12*_t13 + 0.4e1*_hc0[19]*_t13*_t27*_t36*t - _hc0[19]*_t216 - _hc0[19]*_t365 + 0.2e1*_hc0[20]*_t1*_t13*_t27*_t36 + 0.4e1*_hc0[20]*_t12*_t13*t - _hc0[20]*_t353 + _hc0[21]*_t1*_t12*_t13 - _hc0[5]*_t184*_t449 - _hc0[6]*_t354*_t488 - _hc0[7]*_t510 - _hc0[7]*_t517 - _t115*_t522 - _t116*_t524 - _t123*_t522 - _t141*_t527 - _t141*_t528 - _t158*_t508 - _t169*_t496 - _t181*_t521 - _t196*_t499 - _t196*_t523 - _t198*_t527 - _t198*_t528 - _t310*_t451 - _t351*_t501 - _t359*_t499*_t6 - _t362*_t502 - _t362*_t518 - _t364*_t523 - _t371*_t506 - _t379*_t506 - _t495*_t509 - _t499*_t512 - _t499*_t520 - _t499*_t526 - _t499*_t529 - _t499*_t530 - _t500*_t515 - _t502*_t513 - _t502*_t516 - _t502*_t525 - _t505*_t509 - _t516*_t518 - _t518*_t525 - _t524*_t67;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t532 - _hc0[19]*_t349 + _hc0[22]*_t147 + _hc0[22]*_t156 - _hc0[9]*_t510 - _hc0[9]*_t517 + _t211*_t531 - _t309*_t531 + _t311*_t494 - _t454*_t533 + _t534*_t536;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_hc0[1]*_hc0[15]*_t533 - _hc0[10]*_t510 - _hc0[10]*_t517 + _hc0[15]*_t407*_t408 - _hc0[15]*_t423*_t436 + _hc0[16]*_t301*_t536 + _hc0[16]*_t532 - _hc0[16]*_t552 + _hc0[19]*_t149*_t169 - _hc0[19]*_t514 - _hc0[19]*_t519 - _hc0[20]*_t349 + _hc0[22]*_t177 + _hc0[22]*_t405 - _hc0[22]*_t424 + _hc0[22]*_t430 - _hc0[22]*_t431 + _hc0[23]*_t147 + _hc0[23]*_t156 - _hc0[9]*_t494*_t67 + _t157*_t544 - _t163*_t545 + _t187*_t531 + _t211*_t541 + _t212*_t540 - _t309*_t541 - _t310*_t540 + _t311*_t498 + _t311*_t538 + _t312*_t544 - 0.5400e4*_t329*_t561 - _t333*_t539 + _t339*_t494 - 0.43200e5*_t344*_t454 - _t354*_t531 - _t362*_t553 + _t363*_t494 + 0.675e3*_t372*_t561 + _t428*_t560 - _t429*_t560 - _t452*_t533 - _t498*_t537 - _t502*_t549 - _t516*_t553 - _t525*_t553 + _t534*_t555 + _t534*_t557 + _t534*_t565 - _t537*_t538 + _t542*_t543 + _t542*_t554 - _t545*_t546 + _t545*_t558 - _t545*_t562 + _t545*_t563 - _t550*_t551 + _t553*_t559 + _t553*_t564;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.10e2*_hc0[0]*_hc0[24]*_t16*_t24*_t6 + 0.10e2*_hc0[12]*_hc0[15]*_t16*_t24*_t6 - _hc0[12]*_t510 - _hc0[12]*_t517 + 0.540e3*_hc0[15]*_hc0[5]*_hc0[9]*_t13*_t350*_t49 + 0.1836000e7*_hc0[15]*_hc0[5]*_hc0[9]*_t16*_t400*_t401*_t54 + 0.3672000e7*_hc0[15]*_t16*_t391*_t401*_t5*_t54 - _hc0[15]*_t411 + 0.30e2*_hc0[19]*_hc0[9]*_t16*_t24*_t6 + 0.540e3*_hc0[19]*_t13*_t301*_t350*_t49 + 0.1836000e7*_hc0[19]*_t16*_t301*_t400*_t401*_t54 - _hc0[19]*_t309*_t389 - _hc0[19]*_t417 + 0.30e2*_hc0[22]*_hc0[5]*_t16*_t24*_t6 - 0.30e2*_hc0[22]*_t390 - _hc0[22]*_t415 + _hc0[24]*_t1*_t12*_t13 - _t414*_t523 - _t442*_t567 - 0.16200e5*_t547*_t551 - _t566*_t567;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t147 + _hc0[25]*_t156 + _t148*_t569 - _t28*_t569 - _t307*_t570;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t177 - _hc0[25]*_t424 + _hc0[25]*_t430 - _hc0[25]*_t431 + _hc0[26]*_t147 + _hc0[26]*_t156 + _t148*_t573 + _t157*_t574 - _t163*_t568 + _t264*_t579 - _t28*_t573 - _t307*_t580 + _t312*_t574 - _t317*_t576 - _t321*_t577 - _t341*_t575 - _t451*_t572 + _t460*_t488 + _t507*_t581 - _t569*_t67 + _t569*_t80 + _t571*t;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_hc0[0]*_t184*_t594 + _hc0[0]*_t336*_t574 + _hc0[16]*_t264*_t494 + 0.40e2*_hc0[16]*_t471 - _hc0[17]*_t583 + _hc0[17]*_t588 - _hc0[17]*_t589 + _hc0[25]*_t138*_t151 + _hc0[25]*_t140*_t151 + _hc0[25]*_t175 - _hc0[25]*_t216 + _hc0[25]*_t231 - _hc0[25]*_t365 + _hc0[26]*_t166 + _hc0[26]*_t178 - _hc0[26]*_t353 + _hc0[27]*_t147 + _hc0[27]*_t156 + _t100*_t592 + _t108*_t592 - _t115*_t569 - _t116*_t596 - _t123*_t569 + _t138*_t569 + _t140*_t569 - _t141*_t599 - _t141*_t600 + _t148*_t584 + _t172*_t574 + _t173*_t587 + _t173*_t593 - _t181*_t592 + _t182*_t587 + _t182*_t593 - _t184*_t591 + _t188*_t595 + _t193*_t578 - _t195*_t570 - _t196*_t597 - _t198*_t599 - _t198*_t600 + _t211*_t586 - _t28*_t449*_t582 - _t28*_t584 + _t298*_t601 + _t300*_t601 - _t309*_t586 - _t317*_t585 + _t340*_t574 - _t343*_t576 - _t348*_t576 - _t351*_t577 - _t355*_t576 + _t358*_t591 - _t359*_t578 + _t360*_t579 - _t362*_t595 - _t366*_t576 + _t368*_t597 - _t371*_t580 + _t373*_t581 - _t375*_t576 + _t377*_t576 - _t379*_t580 + _t380*_t581 + _t387*_t507*_t568 + _t458*_t582 - _t512*_t568 - _t515*_t575 - _t520*_t568 - _t526*_t568 - _t529*_t568 - _t530*_t568 + _t571 + _t59*_t598 - _t590*_t67 + _t590*_t80 - _t596*_t67 + _t598*_t94;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t589 + _hc0[25]*_t174 - _hc0[25]*_t504 - _hc0[25]*_t511 + _hc0[28]*_t147 + _hc0[28]*_t156 + _hc0[5]*_t603 - _t397*_t605 + _t536*_t606 - _t540*_t572 + _t540*_t604;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_hc0[1]*_t397*_t606 - _hc0[16]*_hc0[19]*_t317 - _hc0[19]*_t28*_t509 - _hc0[20]*_t583 + _hc0[20]*_t588 - _hc0[20]*_t589 - _hc0[25]*_hc0[6]*_t503 - _hc0[25]*_t441*_t550 + _hc0[26]*_t174 - _hc0[26]*_t504 - _hc0[26]*_t511 + _hc0[28]*_t177 + _hc0[28]*_t405 - _hc0[28]*_t424 + _hc0[28]*_t430 - _hc0[28]*_t431 + _hc0[29]*_t147 + _hc0[29]*_t156 + _hc0[5]*_t407*_t602 + _hc0[6]*_t603 + _t149*_t608 + _t157*_t611 - _t163*_t613 + _t170*_t609 + _t183*_t609 - _t186*_t614 + _t312*_t611 - _t333*_t608 - _t362*_t612 - _t410*_t605 + _t422*_t535*_t568 + _t428*_t616 - _t429*_t616 - _t433*_t617 + _t434*_t617 + _t444*_t539 - _t451*_t607 + _t460*_t540 + _t471*_t540 - _t495*_t609 - _t505*_t609 - _t513*_t612 - _t516*_t612 - _t525*_t612 - _t540*_t615 + _t543*_t610 - _t546*_t613 - _t549*_t576 + _t554*_t610 + _t555*_t606 + _t557*_t606 + _t558*_t613 + _t559*_t612 - _t562*_t613 + _t563*_t613 + _t564*_t612 + _t565*_t606 - _t606*_t618;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.10e2*_hc0[0]*_hc0[30]*_t16*_t24*_t6 + 0.720e3*_hc0[15]*_hc0[19]*_hc0[5]*_t13*_t350*_t49 + 0.2448000e7*_hc0[15]*_hc0[19]*_hc0[5]*_t16*_t400*_t401*_t54 + 0.20e2*_hc0[15]*_hc0[22]*_t16*_t24*_t6 - _hc0[22]*_t583 - _hc0[22]*_t589 + 0.10e2*_hc0[25]*_hc0[9]*_t16*_t24*_t6 + 0.180e3*_hc0[25]*_t13*_t301*_t350*_t49 + 0.612000e6*_hc0[25]*_t16*_t301*_t400*_t401*_t54 - _hc0[25]*_t552 + 0.20e2*_hc0[28]*_hc0[5]*_t16*_t24*_t6 - _hc0[28]*_t283*_t309 - _hc0[28]*_t349 + _hc0[30]*_t1*_t12*_t13 + 0.180e3*_hc0[9]*_t13*_t350*_t49*_t568 + 0.612000e6*_hc0[9]*_t16*_t400*_t401*_t54*_t568 + 0.20e2*_t16*_t24*_t6*_t619 + 0.3672000e7*_t16*_t301*_t401*_t5*_t54*_t568 - 0.20e2*_t309*_t619 - _t317*_t619 - _t327*_t614 - _t397*_t620 - _t442*_t620 - _t533*_t597 - _t537*_t609 - 0.21600e5*_t548*_t612 - _t566*_t620;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t147 + _hc0[31]*_t156 + _t393*_t623 - _t397*_t624 - _t398*_t625 + _t535*_t626 - _t572*_t621 + _t604*_t621;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[1]*_t629 - _hc0[16]*_t309*_t621 + 0.540e3*_hc0[16]*_t350*_t602 + 0.1836000e7*_hc0[16]*_t386*_t402*_t568 - _hc0[16]*_t633 + _hc0[25]*_t459 - _hc0[25]*_t472 - _hc0[26]*_t632 + _hc0[31]*_t177 + _hc0[31]*_t405 - _hc0[31]*_t424 + _hc0[31]*_t430 - _hc0[31]*_t431 + _hc0[32]*_t147 + _hc0[32]*_t156 + _t157*_t628 + _t312*_t628 + _t407*_t623 - _t410*_t624 - _t412*_t625 - _t416*_t625 + _t419*_t626 + _t426*_t625 + _t428*_t634 - _t429*_t634 - _t433*_t635 - _t433*_t636 + _t434*_t635 + _t434*_t636 - _t452*_t631 + _t460*_t621 + _t471*_t621 - _t508*_t594 + _t556*_t626 + _t565*_t622 - _t572*_t627 + _t604*_t627 - _t615*_t621 - _t618*_t622;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.10e2*_hc0[0]*_hc0[33]*_t16*_t24*_t6 + 0.540e3*_hc0[15]*_hc0[25]*_hc0[5]*_t13*_t350*_t49 + 0.1836000e7*_hc0[15]*_hc0[25]*_hc0[5]*_t16*_t400*_t401*_t54 + 0.30e2*_hc0[15]*_hc0[28]*_t16*_t24*_t6 + 0.30e2*_hc0[19]*_hc0[25]*_t16*_t24*_t6 + 0.540e3*_hc0[19]*_t13*_t350*_t49*_t568 + 0.1836000e7*_hc0[19]*_t16*_t400*_t401*_t54*_t568 - _hc0[19]*_t633 - 0.30e2*_hc0[28]*_t572 - _hc0[28]*_t632 + 0.10e2*_hc0[31]*_hc0[5]*_t16*_t24*_t6 - _hc0[31]*_t504 - _hc0[31]*_t511 + _hc0[33]*_t1*_t12*_t13 + 0.3672000e7*_hc0[5]*_t16*_t401*_t5*_t54*_t622 - _hc0[5]*_t629 - _t442*_t637 - _t523*_t631 - 0.16200e5*_t548*_t625 - _t566*_t637 - _t607*_t621;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.10e2*_hc0[0]*_hc0[34]*_t16*_t24*_t6 - _hc0[15]*_hc0[31]*_t137*_t374 + 0.40e2*_hc0[15]*_hc0[31]*_t16*_t24*_t6 + 0.1080e4*_hc0[25]*_t13*_t350*_t49*_t568 + 0.3672000e7*_hc0[25]*_t16*_t400*_t401*_t54*_t568 - 0.40e2*_hc0[31]*_t572 + _hc0[34]*_t1*_t12*_t13 + 0.30e2*_t16*_t24*_t6*_t640 + 0.3672000e7*_t16*_t401*_t5*_t54*_t638 - 0.30e2*_t309*_t640 - _t396*_t639 - _t398*_t640 - _t439*_t639 - _t442*_t638 - 0.32400e5*_t597*_t630;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  double _hc2[35];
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
  const double _t13 = _hc1[0]*_t4;
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.2e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_t20;
  const double _t22 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t23 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t24 = _t22*_t23;
  const double _t25 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc2[2]*_t8;
  const double _t27 = _hc2[1]*_t13;
  const double _t28 = 0.24e2*_t27;
  const double _t29 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t15*_t30;
  const double _t32 = pow(_hc0[0], -0.5e1);
  const double _t33 = 0.24e2*_t14*_t32;
  const double _t34 = _hc2[2]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t15*_t25;
  const double _t36 = _t16*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t14*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[5]*_t8;
  const double _t39 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 0.2e1*_hc0[6];
  const double _t41 = _hc0[5]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[2]*_t8;
  const double _t43 = 0.3e1*_hc2[6];
  const double _t44 = 0.3e1*_hc0[6];
  const double _t45 = _hc2[5]*_t13;
  const double _t46 = 0.6e1*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t22*_t30;
  const double _t48 = _hc0[5]*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.18e2*_t48;
  const double _t50 = 0.18e2*_t27;
  const double _t51 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.2e1*_t38;
  const double _t53 = _t14*_t15;
  const double _t54 = ((_hc0[5]) * (_hc0[5]));
  const double _t55 = 0.2e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc2[9]*_t8;
  const double _t57 = _hc0[9]*_t8;
  const double _t58 = 0.2e1*_t39;
  const double _t59 = _t22*_t54;
  const double _t60 = 0.6e1*_t59;
  const double _t61 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc2[6]*_t8;
  const double _t63 = _hc0[5]*_t15;
  const double _t64 = 0.2e1*_hc0[2];
  const double _t65 = _hc0[5]*_t27;
  const double _t66 = 0.4e1*_t53;
  const double _t67 = _hc2[9]*_t13;
  const double _t68 = 0.12e2*_t27;
  const double _t69 = _hc0[1]*_t59;
  const double _t70 = 0.12e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t25*_t36;
  const double _t72 = _t25*_t59;
  const double _t73 = 0.3e1*_t39;
  const double _t74 = 0.3e1*_t38;
  const double _t75 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t76 = _t22*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.6e1*_t76;
  const double _t78 = _hc0[1]*_t45;
  const double _t79 = 0.18e2*_t59;
  const double _t80 = _t14*_t59;
  const double _t81 = 0.6e1*_hc0[9];
  const double _t82 = 0.24e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _hc1[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[5]*_t7;
  const double _t85 = _hc0[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc2[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _hc2[0]*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[1]*_t84;
  const double _t89 = 0.2e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = 0.3e1*_t88;
  const double _t91 = 0.3e1*_hc0[16];
  const double _t92 = 0.3e1*_hc2[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc2[1]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = 0.3e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = 0.6e1*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _hc1[5]*_t4;
  const double _t98 = _hc2[0]*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc0[15]*_hc0[2];
  const double _t100 = 0.18e2*_t47;
  const double _t101 = _hc0[15]*_t36;
  const double _t102 = 0.18e2*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc2[5]*_t84;
  const double _t104 = _hc0[5]*_t84;
  const double _t105 = 0.6e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = 0.2e1*_t62;
  const double _t107 = _hc0[6]*_t8;
  const double _t108 = 0.2e1*_t107;
  const double _t109 = 0.12e2*_hc0[15];
  const double _t110 = _t109*_t22;
  const double _t111 = 0.12e2*_t48;
  const double _t112 = _hc0[5]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.6e1*_t95;
  const double _t114 = 0.2e1*_t103;
  const double _t115 = 0.2e1*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc0[5]*_t110;
  const double _t117 = _hc0[15]*_t47;
  const double _t118 = _t9*_t97;
  const double _t119 = 0.3e1*_hc0[19];
  const double _t120 = 0.3e1*_t104;
  const double _t121 = 0.3e1*_hc2[19];
  const double _t122 = 0.3e1*_t103;
  const double _t123 = _t112*_t14;
  const double _t124 = 0.18e2*_hc0[15]*_t123;
  const double _t125 = _hc0[19]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _hc1[9]*_t5;
  const double _t127 = 0.2e1*_t85;
  const double _t128 = 0.2e1*_hc0[15];
  const double _t129 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _hc1[9]*_t7;
  const double _t131 = 0.2e1*_hc0[16];
  const double _t132 = _t129*_t22;
  const double _t133 = _hc2[0]*_t130;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = 0.4e1*_hc2[16];
  const double _t135 = _hc0[1]*_t130;
  const double _t136 = _t128*_t84;
  const double _t137 = 0.2e1*_hc0[17];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc2[15]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc0[1]*_t132;
  const double _t140 = _t109*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _t132*_t25;
  const double _t142 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _hc0[5]*_t130;
  const double _t144 = _hc2[19]*_t8;
  const double _t145 = 0.2e1*_hc0[20];
  const double _t146 = _hc0[1]*_t95;
  const double _t147 = 0.6e1*_hc0[25];
  const double _t148 = 0.6e1*_t27;
  const double _t149 = _hc0[5]*_t132;
  const double _t150 = 0.4e1*_hc0[19];
  const double _t151 = 0.2e1*_hc0[22];
  const double _t152 = _t109*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc1[12]*_t5;
  const double _t154 = 0.3e1*_t85;
  const double _t155 = 0.3e1*_hc0[15];
  const double _t156 = 0.3e1*_hc0[25];
  const double _t157 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t158 = _t157*_t22;
  const double _t159 = _t129*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc1[12]*_t7;
  const double _t161 = 0.3e1*_hc2[15];
  const double _t162 = _t105*_t84;
  const double _t163 = _t130*_t155;
  const double _t164 = _hc2[25]*_t8;
  const double _t165 = 0.6e1*_t138;
  const double _t166 = _hc0[25]*_t8;
  const double _t167 = 0.3e1*_hc0[26];
  const double _t168 = 0.18e2*_t132;
  const double _t169 = _t132*_t14;
  const double _t170 = _hc2[0]*_t160;
  const double _t171 = 0.3e1*_hc0[28];
  const double _t172 = 0.18e2*_t149;
  const double _t173 = 0.4e1*_hc2[31];
  const double _t174 = 0.6e1*_hc2[25];
  const double _t175 = 0.4e1*_hc0[31];
  const double _t176 = 0.24e2*_hc0[15]*_hc0[25]*_t15;
  const double _t177 = 0.24e2*_t158;
  const double _t178 = 0.12e2*_t159;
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
  const double d3f_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t21 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t19 - _t24*_t25;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t33 + ((_hc0[2]) * (_hc0[2]))*_t35 - 0.6e1*_hc0[2]*_t26 + _hc0[2]*_t28*_t29 - 0.36e2*_hc0[2]*_t37 - 0.4e1*_hc0[3]*_t20 + 0.8e1*_hc0[3]*_t31 - _hc0[4]*_t12 - 0.4e1*_hc2[3]*_t10 + _hc2[4]*_t6 + 0.12e2*_t17*_t34 - _t24*_t28;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[5]*_t12 + _hc2[5]*_t6;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t38 - _hc0[6]*_t12 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t39;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t38 - _hc0[7]*_t12 + 0.2e1*_hc1[0]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[7]*_t1*_t2*_t3 - _hc2[2]*_t39 - _hc2[6]*_t11 - _t20*_t40 - _t25*_t41;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t49 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t38 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 - _hc0[7]*_t21 - _hc0[8]*_t12 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[3]*_t39 - _hc2[7]*_t19 - _t24*_t46 - _t26*_t44 - _t37*_t51 - _t41*_t50 - _t42*_t43;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[5]*_t52 - _hc0[9]*_t12 + _hc2[9]*_t6 + _t53*_t55;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t56 - _hc0[10]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[10]*_t1*_t2*_t3 - _hc2[1]*_t57 - _hc2[6]*_t58 - _t30*_t60 - _t38*_t40;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.4e1*_hc0[10]*_t31 - _hc0[10]*_t61 - _hc0[11]*_t12 + 0.4e1*_hc0[2]*_t45*_t63 - _hc0[2]*_t56 - _hc0[2]*_t72 + _hc0[5]*_hc0[7]*_t66 + 0.8e1*_hc0[5]*_hc2[6]*_t13*_t29 + ((_hc0[6]) * (_hc0[6]))*_t66 + 0.8e1*_hc0[6]*_t15*_t65 + 0.8e1*_hc0[6]*_t29*_t45 - 0.24e2*_hc0[6]*_t48 - 0.4e1*_hc0[6]*_t62 - _hc0[7]*_t52 + 0.4e1*_hc0[9]*_t27*_t29 + _hc0[9]*_t53*_t64 - _hc0[9]*_t71 - _hc2[10]*_t11 + _hc2[11]*_t6 - _hc2[2]*_t57 - _hc2[7]*_t58 + _t15*_t34*_t55 + _t16*_t33*_t54 + _t18*_t67 - _t41*_t70 - _t68*_t69;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[12]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t74 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[9]*_t73 - _t25*_t76;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t74 - _hc0[12]*_t20 - _hc0[13]*_t12 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t49 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t2*_t3*_t54 - _hc2[10]*_t73 - _hc2[12]*_t10 - _t27*_t77 - _t43*_t57 - _t44*_t56 - _t51*_t80 - _t78*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.8e1*_hc0[12]*_hc0[5]*_t53 - 0.4e1*_hc0[12]*_t38 - _hc0[14]*_t12 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t33 + ((_hc0[9]) * (_hc0[9]))*_t35 + _hc0[9]*_t63*_t82 - 0.36e2*_hc0[9]*_t80 - 0.4e1*_hc2[12]*_t39 + _hc2[14]*_t6 + 0.12e2*_t15*_t54*_t67 - _t56*_t81 - _t76*_t82;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[15]*_t12 + _hc2[0]*_t83 + _hc2[15]*_t6;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t20 - _hc0[16]*_t12 + _hc1[0]*_hc2[16]*_t1*_t2*_t3 + _hc1[5]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t10 - _t84*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t71 - _hc0[16]*_t61 - _hc0[17]*_t12 - _hc0[2]*_t86 - _hc0[2]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t89 - _hc2[16]*_t11 - _hc2[2]*_t85;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[3]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 + 0.6e1*_hc0[16]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t21 - _hc0[18]*_t12 - _hc0[2]*_t94 - _hc0[3]*_t86 - _hc0[3]*_t87 + 0.6e1*_hc1[0]*_hc2[16]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[3]*_t1*_t2*_t3 - _hc2[17]*_t19 - _hc2[2]*_t90 - _hc2[3]*_t85 - _t100*_t99 - _t101*_t50 - _t102*_t37 - _t26*_t91 - _t42*_t92 - _t95*_t96 - _t96*_t98;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t38 - _hc0[19]*_t12 - _hc0[5]*_t87 + _hc1[0]*_hc2[19]*_t1*_t2*_t3 + _hc1[5]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t39;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t103 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t38 - _hc0[19]*_t20 - _hc0[20]*_t12 - _hc0[6]*_t86 - _hc0[6]*_t87 + _hc1[0]*_hc2[20]*_t1*_t2*_t3 + _hc1[5]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t104 - _hc2[16]*_t39 - _hc2[19]*_t10 - _hc2[6]*_t85 - _t105*_t48;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t110*_t65 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t16*_t2*_t3*_t32 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t106 - _hc0[16]*_t111 + 0.2e1*_hc0[17]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t38 + 0.2e1*_hc0[19]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t26 - _hc0[19]*_t71 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t103 - _hc0[20]*_t61 - _hc0[21]*_t12 - _hc0[6]*_t109*_t47 - _hc0[7]*_t86 - _hc0[7]*_t87 + 0.2e1*_hc1[0]*_hc2[19]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[21]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[7]*_t1*_t2*_t3 - _hc2[16]*_t108 - _hc2[17]*_t39 - _hc2[19]*_t42 - _hc2[2]*_t104 - _hc2[20]*_t11 - _hc2[6]*_t89 - _hc2[7]*_t85 - _t101*_t46 - _t112*_t25*_t99 - _t113*_t41 - _t40*_t93 - 0.6e1*_t41*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t56 - _hc0[15]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t52 - _hc0[22]*_t12 - _hc0[5]*_t114 - _hc0[9]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[9]*_t1*_t2*_t3 - _hc2[15]*_t57 - _hc2[19]*_t58;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.24e2*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t54 + 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t86 - _hc0[10]*_t87 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t56 - _hc0[16]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[19]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t106 - _hc0[19]*_t111 + 0.4e1*_hc0[20]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[20]*_t52 - _hc0[22]*_t20 - _hc0[23]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[6]*_t116*_t14 - _hc0[9]*_t93 + 0.2e1*_hc1[0]*_hc2[16]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[23]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[10]*_t1*_t2*_t3 - _hc2[10]*_t85 - _hc2[16]*_t57 - _hc2[19]*_t108 - _hc2[20]*_t58 - _hc2[22]*_t10 - _hc2[6]*_t115 - _hc2[9]*_t88 - _t103*_t40 - _t105*_t27*_t59 - _t113*_t69 - _t116*_t78 - _t117*_t81 - _t118*_t60;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.2e1*_hc0[12]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[12]*_t86 - _hc0[12]*_t87 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 - _hc0[15]*_t45*_t79 + 0.12e2*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[22]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[22]*_t74 - _hc0[24]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t122 - _hc0[9]*_t124 + 0.6e1*_hc1[0]*_hc2[19]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[24]*_t1*_t2*_t3 + _hc1[5]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[12]*_t85 - _hc2[22]*_t73 - _hc2[9]*_t120 - _t119*_t56 - _t121*_t57 - _t125*_t79 - _t77*_t95 - _t77*_t98;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[25]*_t12 + _hc2[0]*_t126 - _hc2[15]*_t127 + 0.2e1*_hc2[15]*_t83 + _hc2[25]*_t6 - _t128*_t87 + 0.2e1*_t129*_t53;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t20 - _hc0[26]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[26]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[16]*_t1*_t2*_t3 + _hc1[9]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t89 - _hc2[16]*_t127 - _hc2[25]*_t10 - _t128*_t93 - _t130*_t9 - _t131*_t86 - _t131*_t87 - 0.6e1*_t132*_t30;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*((_hc0[16]) * (_hc0[16]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[16]*_t117 - _hc0[16]*_t134*_t8 - 0.4e1*_hc0[16]*_t93 + 0.2e1*_hc0[2]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t133 - _hc0[2]*_t141 - _hc0[25]*_t26 - _hc0[25]*_t71 - _hc0[26]*_t61 - _hc0[27]*_t12 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t16*_t2*_t3*_t32 + 0.2e1*_hc1[0]*_hc2[2]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[27]*_t1*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t16*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[9]*_hc2[2]*_t1*_t2*_t3 - 0.2e1*_hc2[1]*_t135 - _hc2[17]*_t127 - _hc2[2]*_t136 - _hc2[25]*_t42 - _hc2[26]*_t11 - _t134*_t88 - _t137*_t86 - _t137*_t87 - _t138*_t64 - _t139*_t68 - _t140*_t95 - _t140*_t98;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t114 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t38 - _hc0[28]*_t12 - _hc0[5]*_t133 - _hc0[5]*_t141 + _hc1[0]*_hc2[28]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[19]*_t1*_t2*_t3 + _hc1[9]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t115 - _hc2[19]*_t127 - _hc2[25]*_t39 - _t142*_t86 - _t142*_t87;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t109*_t123 - _hc0[16]*_t114 - _hc0[19]*_t109*_t47 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t62 + 0.2e1*_hc0[26]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[26]*_t38 - _hc0[28]*_t20 - _hc0[29]*_t12 - _hc0[6]*_t133 - _hc0[6]*_t141 + _hc1[0]*_hc2[29]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[6]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[20]*_t1*_t2*_t3 + _hc1[9]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t143 - _hc2[16]*_t115 - _hc2[16]*_t142*_t8 - _hc2[19]*_t89 - _hc2[20]*_t127 - _hc2[25]*_t107 - _hc2[26]*_t39 - _hc2[28]*_t10 - _hc2[5]*_t135 - _hc2[6]*_t136 - _t116*_t118 - _t116*_t146 - _t131*_t144 - _t138*_t40 - _t139*_t46 - _t142*_t93 - _t145*_t86 - _t145*_t87 - _t147*_t48 - _t148*_t149;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[15]*_t112*_t125 + 0.4e1*((_hc0[19]) * (_hc0[19]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t56 - _hc0[25]*_t72 + 0.4e1*_hc0[28]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[28]*_t52 - _hc0[30]*_t12 - _hc0[9]*_t133 - 0.2e1*_hc0[9]*_t138 - _hc0[9]*_t141 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32*_t54 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[30]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[9]*_t129*_t15*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t2*_t3*_t54 + 0.2e1*_hc1[5]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[9]*_hc2[9]*_t1*_t2*_t3 - 0.4e1*_hc2[19]*_t104 - _hc2[22]*_t127 - _hc2[25]*_t57 - _hc2[28]*_t58 - 0.2e1*_hc2[5]*_t143 - _hc2[9]*_t136 - _t103*_t150 - _t144*_t150 - _t149*_t70 - _t151*_t86 - _t151*_t87 - _t152*_t95 - _t152*_t98;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc0[25]*_t35 - _hc0[31]*_t12 + _hc2[0]*_t153 + 0.3e1*_hc2[15]*_t126 - _hc2[25]*_t154 + 0.3e1*_hc2[25]*_t83 + _hc2[31]*_t6 - _t105*_t138 + _t113*_t159 - _t133*_t155 - _t156*_t86 - _t156*_t87 - _t158*_t25 + 0.6e1*_t159*_t98;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[15]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[31]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 - _hc0[15]*_hc0[25]*_t100 + 0.6e1*_hc0[15]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[16]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t165 - _hc0[25]*_t94 - _hc0[31]*_t20 - _hc0[32]*_t12 + 0.6e1*_hc1[0]*_hc2[16]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[32]*_t1*_t2*_t3 + _hc1[12]*_hc2[1]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[26]*_t1*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[16]*_t1*_t2*_t3 - _hc2[1]*_t163 - _hc2[16]*_t162 - _hc2[25]*_t90 - _hc2[26]*_t154 - _hc2[31]*_t10 - _t102*_t169 - _t118*_t168 - _t133*_t91 - _t135*_t161 - _t146*_t168 - _t148*_t158 - _t160*_t9 - _t164*_t91 - _t166*_t92 - _t167*_t86 - _t167*_t87;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.12e2*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t165 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t122 - _hc0[25]*_t124 + 0.2e1*_hc0[31]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[31]*_t38 - _hc0[33]*_t12 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 - _hc0[5]*_t170 + 0.6e1*_hc1[0]*_hc2[19]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[33]*_t1*_t2*_t3 + _hc1[12]*_hc2[5]*_t1*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[28]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[19]*_t1*_t2*_t3 - _hc2[19]*_t162 - _hc2[25]*_t120 - _hc2[28]*_t154 - _hc2[31]*_t39 - _hc2[5]*_t163 - _t119*_t133 - _t119*_t164 - _t121*_t166 - _t125*_t168 - _t143*_t161 - _t158*_t46 - _t171*_t86 - _t171*_t87 - _t172*_t95 - _t172*_t98;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t33 + 0.8e1*_hc0[15]*_hc0[31]*_t53 - 0.4e1*_hc0[15]*_t170 + ((_hc0[25]) * (_hc0[25]))*_t35 - 0.12e2*_hc0[25]*_t138 - 0.36e2*_hc0[25]*_t169 - _hc0[34]*_t12 + _hc1[14]*_hc2[0]*_t5 + _hc1[9]*_hc2[0]*_t178*_t4 - _hc2[15]*_t109*_t130 + 0.4e1*_hc2[15]*_t153 + 0.24e2*_hc2[15]*_t159*_t97 - _hc2[25]*_t109*_t84 + _hc2[25]*_t13*_t178 + _hc2[34]*_t6 + _t126*_t174 - _t133*_t147 - _t166*_t174 + _t173*_t83 - _t173*_t85 - _t175*_t86 - _t175*_t87 + _t176*_t95 + _t176*_t98 - _t177*_t95 - _t177*_t98;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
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
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.3e1*_t13;
  const double _t15 = _hc2[1]*_t14;
  const double _t16 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t17 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t18 = _t17*_t7;
  const double _t19 = 0.2e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.6e1*_t7/(_t8 * _t8 * _t8 * _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t23 = (_t2 * _t2);
  const double _t24 = _t23*_t6;
  const double _t25 = _t1*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc2[5]*_t13;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc2[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.2e1*_t13;
  const double _t30 = _hc2[1]*_t29;
  const double _t31 = _t11*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t27*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _hc2[6]*_t14;
  const double _t35 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_t27;
  const double _t37 = _hc2[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = ((_hc2[5]) * (_hc2[5]));
  const double _t40 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t41 = _hc0[5] - _hc1[5];
  const double _t42 = _t22*_t41*_t6;
  const double _t43 = _t1*_t2;
  const double _t44 = 0.2e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc2[9]*_t13;
  const double _t46 = 0.2e1*_t26;
  const double _t47 = _t19*_t39;
  const double _t48 = _t24*_t40;
  const double _t49 = _t27*_t37;
  const double _t50 = 0.2e1*_hc2[5];
  const double _t51 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t11*_t21;
  const double _t53 = _hc2[2]*_t12;
  const double _t54 = _t27*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc2[5]*_t14;
  const double _t56 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t57 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t58 = _hc0[9] + _hc1[9];
  const double _t59 = _t43*_t6;
  const double _t60 = _t22*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t62 = _t1*_t42;
  const double _t63 = _t40*_t41;
  const double _t64 = 0.2e1*_t63;
  const double _t65 = _t48*_t9;
  const double _t66 = 0.3e1*_t65;
  const double _t67 = 0.3e1*_t32;
  const double _t68 = _t12*_t39;
  const double _t69 = _t51*_t9;
  const double _t70 = 0.3e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = 0.6e1*_hc2[9];
  const double _t72 = _hc2[5]*_t71;
  const double _t73 = _t21*_t56;
  const double _t74 = 0.6e1*_hc2[6];
  const double _t75 = _t18*_t39;
  const double _t76 = _t24*_t57;
  const double _t77 = _t22*_t58;
  const double _t78 = _t2*_t6;
  const double _t79 = _t28*_t78;
  const double _t80 = _t37*_t48;
  const double _t81 = _t42*_t61;
  const double _t82 = _hc2[5]*_t12*_t27;
  const double _t83 = _t17*_t27;
  const double _t84 = _t39*_t83;
  const double _t85 = 0.3e1*_t69;
  const double _t86 = _t37*_t51;
  const double _t87 = 0.4e1*_hc2[12];
  const double _t88 = 0.12e2*_hc2[9];
  const double _t89 = _t1*_t6*_t61;
  const double _t90 = 0.3e1*_t59;
  const double _t91 = _t76*_t9;
  const double _t92 = 0.4e1*_hc2[5];
  const double _t93 = _t77*_t78;
  const double _t94 = _t9*_t92;
  const double _t95 = 0.6e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc2[16]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc2[15]*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc2[2]*_t13;
  const double _t100 = _hc2[6]*_t29;
  const double _t101 = 0.2e1*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t12*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t21*_t39;
  const double _t104 = 0.2e1*_t102;
  const double _t105 = _t12*_t54;
  const double _t106 = _hc2[19]*_t14;
  const double _t107 = 0.6e1*_hc2[19];
  const double _t108 = _hc2[15]*_t9;
  const double _t109 = _hc2[15]*_t12;
  const double _t110 = _t109*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc2[15]*_t29;
  const double _t113 = _t111*_t19;
  const double _t114 = _t111*_t12;
  const double _t115 = _hc2[15]*_t14;
  const double _t116 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t116*_t21;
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
  const double d3f_dt3 = -_hc2[2]*_t15 + _hc2[3]*_t10 + _t16*_t19;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t21 - ((_hc2[2]) * (_hc2[2]))*_t14 + 0.12e2*_hc2[2]*_t11*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[3]*_t20 + _hc2[4]*_t3*_t4*_t5*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5]*_t10 + _t22*_t25;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t26 + _hc2[6]*_t10 + _t27*_t28;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t26 + _hc2[2]*_t32 + _hc2[5]*_t31 - _hc2[6]*_t30 + _hc2[7]*_t10 - _t27*_t33;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[2]*_t34 - _hc2[2]*_t38 + _hc2[3]*_t22*_t23*_t4*_t5*_t9 - _hc2[3]*_t26 - _hc2[5]*_t35 + 0.6e1*_hc2[6]*_t11*_t17*_t3*_t4*_t5 - _hc2[7]*_t15 + _hc2[8]*_t3*_t4*_t5*_t9 + 0.2e1*_t16*_t17*_t22*_t23*_t4*_t5;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[5]*_t44 + _hc2[9]*_t10 - _t13*_t39 + _t25*_t40 + _t42*_t43;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc2[1]*_t45 + _hc2[1]*_t47 + _hc2[10]*_t10 + _hc2[6]*_t44 - _hc2[6]*_t46 + _t28*_t48 + _t28*_t51 - _t49*_t50;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[10]*_t30 + _hc2[11]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[2]*_t17*_t3*_t39*_t4*_t5 + _hc2[2]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[2]*_t23*_t4*_t40*_t5*_t9 - _hc2[2]*_t45 + 0.4e1*_hc2[5]*_t11*_t17*_t22*_t23*_t4*_t5 - ((_hc2[6]) * (_hc2[6]))*_t29 - 0.4e1*_hc2[6]*_t49 + 0.2e1*_hc2[7]*_t22*_t23*_t4*_t5*_t9 - _hc2[7]*_t46 + 0.2e1*_hc2[9]*_t11*_t17*_t3*_t4*_t5 - _t33*_t48 - _t33*_t51 - _t39*_t52 - _t53*_t54;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[12]*_t10 + _hc2[5]*_t66 - _hc2[9]*_t55 + _hc2[9]*_t67 + _t19*_t56 + _t25*_t57 - _t36*_t68 + _t58*_t60 + _t59*_t64 + _t61*_t62 + _t69*_t70;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc2[1]*_t18*_t72 - _hc2[1]*_t73 + 0.6e1*_hc2[1]*_t84 - _hc2[10]*_t55 + _hc2[10]*_t67 - _hc2[12]*_t20 + _hc2[13]*_t10 + _hc2[6]*_t66 + _hc2[6]*_t85 - _hc2[9]*_t34 - _hc2[9]*_t38 + _t28*_t76 + _t28*_t81 + _t64*_t79 - _t70*_t80 - _t70*_t86 + _t74*_t75 - _t74*_t82 + _t77*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc2[14]*_t10 - ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t21 + 0.8e1*_hc2[5]*_t63*_t78*_t9 - ((_hc2[9]) * (_hc2[9]))*_t14 + _t25*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) - _t26*_t87 + _t32*_t87 + _t40*_t58*_t90 + _t41*_t57*_t90 - _t48*_t95 - _t51*_t95 + 0.8e1*_t56*_t83 + _t60*(_hc0[12] - _hc1[12]) + _t62*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.3e1*_t63*_t89 + _t65*_t71 + _t69*_t71 + _t75*_t88 + 0.2e1*_t77*_t89 + _t81*_t94 - _t82*_t88 + _t91*_t92 + _t93*_t94;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15]*_t10;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[15]*_t20 + _hc2[16]*_t3*_t4*_t5*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[15]*_t31 - _hc2[16]*_t30 + _hc2[17]*_t10 - _hc2[2]*_t96;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc2[1]*_hc2[15]*_hc2[2]*_t17*_t3*_t4*_t5 - _hc2[15]*_t35 + 0.6e1*_hc2[16]*_t11*_t17*_t3*_t4*_t5 - _hc2[17]*_t15 + _hc2[18]*_t3*_t4*_t5*_t9 - _hc2[2]*_t97 - _hc2[3]*_t96;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[15]*_t26 + _hc2[15]*_t32 + _hc2[19]*_t10;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t3*_t4*_t5 + _hc2[16]*_t22*_t23*_t4*_t5*_t9 - _hc2[16]*_t26 - _hc2[19]*_t20 + _hc2[20]*_t3*_t4*_t5*_t9 - _hc2[6]*_t96 - _t37*_t98;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[6]*_t17*_t3*_t4*_t5 + 0.4e1*_hc2[1]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[15]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[15]*_hc2[5]*_t52 + 0.2e1*_hc2[15]*_t11*_t17*_t22*_t23*_t4*_t5 - _hc2[16]*_t100 - _hc2[16]*_t101 + _hc2[17]*_t22*_t23*_t4*_t5*_t9 - _hc2[17]*_t26 + 0.2e1*_hc2[19]*_t11*_t17*_t3*_t4*_t5 - _hc2[19]*_t99 - _hc2[20]*_t30 + _hc2[21]*_t3*_t4*_t5*_t9 - _hc2[7]*_t96 - _t53*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[15]*_t45 + _hc2[15]*_t47 + _hc2[15]*_t65 + _hc2[15]*_t69 + _hc2[19]*_t44 - _hc2[19]*_t46 + _hc2[22]*_t10 - _t102*_t50;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[15]*_hc2[9]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[15]*_t103 + 0.4e1*_hc2[1]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[10]*_t96 + 0.4e1*_hc2[15]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[15]*_t80 - _hc2[15]*_t86 - _hc2[16]*_t105 + 0.2e1*_hc2[16]*_t17*_t3*_t39*_t4*_t5 + _hc2[16]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[16]*_t23*_t4*_t40*_t5*_t9 - _hc2[16]*_t45 - _hc2[19]*_t100 - _hc2[19]*_t101 + 0.2e1*_hc2[20]*_t22*_t23*_t4*_t5*_t9 - _hc2[20]*_t46 - _hc2[22]*_t20 + _hc2[23]*_t3*_t4*_t5*_t9 - _hc2[6]*_t104;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[12]*_t96 - _hc2[15]*_hc2[9]*_t12*_t36 + _hc2[15]*_t18*_t72 - _hc2[15]*_t73 + 0.6e1*_hc2[15]*_t84 + _hc2[15]*_t91 + _hc2[19]*_t66 + _hc2[19]*_t85 - _hc2[22]*_t55 + _hc2[22]*_t67 + _hc2[24]*_t10 - _hc2[9]*_t106 + _t107*_t75 - _t107*_t82 + _t108*_t64*_t78 + _t108*_t81 + _t108*_t93 - _t110*_t48 - _t110*_t51;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25]*_t3*_t4*_t5*_t9 - _t111*_t13;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t113 - _hc2[16]*_t112 - _hc2[25]*_t20 + _hc2[26]*_t10;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc2[1]*_hc2[15]*_hc2[16]*_t17*_t3*_t4*_t5 - ((_hc2[16]) * (_hc2[16]))*_t29 - _hc2[17]*_t112 + 0.2e1*_hc2[2]*_t111*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[25]*_t11*_t17*_t3*_t4*_t5 - _hc2[25]*_t99 - _hc2[26]*_t30 + _hc2[27]*_t3*_t4*_t5*_t9 - _t111*_t52;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[19]*_t112 - _hc2[25]*_t26 + _hc2[25]*_t32 + _hc2[28]*_t10 + _hc2[5]*_t113 - _t114*_t27;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[19]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[5]*_t111*_t21 + 0.2e1*_hc2[1]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.4e1*_hc2[15]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[16]*_hc2[19]*_t29 - _hc2[16]*_t104 - _hc2[20]*_t112 - _hc2[25]*_hc2[6]*_t13 - _hc2[25]*_t49 + _hc2[26]*_t22*_t23*_t4*_t5*_t9 - _hc2[26]*_t26 - _hc2[28]*_t20 + _hc2[29]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[6]*_t111*_t17*_t3*_t4*_t5;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc2[15]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - ((_hc2[19]) * (_hc2[19]))*_t29 - 0.4e1*_hc2[19]*_t102 - _hc2[22]*_t112 - _hc2[25]*_t105 + 0.2e1*_hc2[25]*_t17*_t3*_t39*_t4*_t5 + _hc2[25]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[25]*_t23*_t4*_t40*_t5*_t9 - _hc2[25]*_t45 + 0.2e1*_hc2[28]*_t22*_t23*_t4*_t5*_t9 - _hc2[28]*_t46 + _hc2[30]*_t3*_t4*_t5*_t9 + 0.4e1*_hc2[5]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[9]*_t111*_t17*_t3*_t4*_t5 - _t103*_t111 - _t114*_t48 - _t114*_t51;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[25]*_t115 + _hc2[31]*_t10 + _t116*_t19;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc2[1]*_hc2[15]*_hc2[25]*_t17*_t3*_t4*_t5 - _hc2[1]*_t117 + 0.6e1*_hc2[16]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t97 - _hc2[26]*_t115 - _hc2[31]*_t20 + _hc2[32]*_t3*_t4*_t5*_t9;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc2[15]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.6e1*_hc2[19]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t106 - _hc2[25]*_t109*_t36 - _hc2[28]*_t115 + _hc2[31]*_t22*_t23*_t4*_t5*_t9 - _hc2[31]*_t26 + _hc2[33]*_t3*_t4*_t5*_t9 - _hc2[5]*_t117 + 0.2e1*_t116*_t17*_t22*_t23*_t4*_t5;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t21 - ((_hc2[25]) * (_hc2[25]))*_t14 + 0.12e2*_hc2[25]*_t111*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[31]*_t96 + _hc2[34]*_t3*_t4*_t5*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
  const double _t9 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
  const double _t12 = _hc0[9]*_hc1[2];
  const double _t13 = _hc0[1]*_t6 + _t11 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[10]*_hc1[2];
  const double _t15 = _hc1[8]*_t1;
  const double _t16 = _hc0[9]*_hc1[3];
  const double _t17 = 0.2e1*_t13;
  const double _t18 = _t1*_t7 + _t15 + _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t20 = 0.2e1*_t10;
  const double _t21 = _hc1[7] + _t6;
  const double _t22 = _hc0[5]*_t21 + _t12 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc0[12]*_hc1[2];
  const double _t24 = _hc0[1]*_hc1[11];
  const double _t25 = _hc0[1]*_hc1[8];
  const double _t26 = _hc0[5]*_t25 + _hc0[6]*_hc1[7] + _t24;
  const double _t27 = _hc0[1]*_t7 + _t25 + _t8;
  const double _t28 = _hc0[1]*_t16 + _hc0[5]*_t27 + _hc0[6]*_t21 + _t14 + _t26;
  const double _t29 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t30 = 0.3e1*_t10;
  const double _t31 = 0.2e1*_hc0[9];
  const double _t32 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t33 = _hc0[5]*_t32 + _hc0[9]*_hc1[7] + _t29;
  const double _t34 = 0.3e1*_t22;
  const double _t35 = _hc1[8] + _t7;
  const double _t36 = _hc0[5]*_t35 + _t16 + _t32;
  const double _t37 = _hc0[5]*_t36 + _t21*_t31 + _t23 + _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[16]*_hc1[2];
  const double _t40 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[15]*_hc1[4];
  const double _t42 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[19]*_hc1[2];
  const double _t44 = _hc0[5]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc0[20]*_hc1[2];
  const double _t46 = _hc0[6]*_hc1[17];
  const double _t47 = _hc0[19]*_hc1[3];
  const double _t48 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[20] + _t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[22]*_hc1[2];
  const double _t51 = _hc0[1]*_hc1[21];
  const double _t52 = _hc0[9]*_hc1[17];
  const double _t53 = _hc0[1]*_t48 + _t46 + _t51;
  const double _t54 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t55 = _hc1[21] + _t48;
  const double _t56 = _hc0[5]*_t55 + _t52 + _t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc1[16] + _t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[1]*_hc1[17];
  const double _t59 = _hc0[25]*_hc1[2];
  const double _t60 = _hc0[1]*_t40 + _t39 + _t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[26]*_hc1[2];
  const double _t62 = _hc1[18]*_t1;
  const double _t63 = _hc0[25]*_hc1[3];
  const double _t64 = 0.2e1*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc0[15]*_t21 + _t43 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[28]*_hc1[2];
  const double _t67 = _hc0[5]*_hc1[27];
  const double _t68 = _hc1[29] + _t67;
  const double _t69 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t71 = 0.2e1*_t57;
  const double _t72 = _hc1[17] + _t40;
  const double _t73 = _hc0[15]*_t72 + _t59 + _t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[1]*_hc1[27];
  const double _t75 = _hc0[31]*_hc1[2];
  const double _t76 = _hc0[1]*_hc1[18];
  const double _t77 = _hc0[15]*_t76 + _hc0[16]*_hc1[17] + _t74;
  const double _t78 = _hc0[15]*_t55 + _hc0[19]*_hc1[17] + _t68;
  const double _t79 = 0.2e1*_hc0[25];
  const double _t80 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t81 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t82 = _hc0[15]*_t81 + _hc0[25]*_hc1[17] + _t80;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_hc1[1] + _hc1[5];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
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
  const double d3f_dz_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8]*_t2 + _t2*_t7 + _t8*_t9;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_hc1[6] + _hc0[5]*_t10 + _hc0[9]*_hc1[1] + _hc1[9];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t12 + _hc0[10]*_hc1[1] + _hc0[5]*_t11 + _hc0[5]*_t13 + _hc0[6]*_hc1[6] + _hc0[6]*_t10;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[5]*_t15 + _hc0[5]*_t18 + 0.2e1*_hc0[6]*_t11 + _hc0[6]*_t17 + _hc1[11]*_t1 + _t1*_t16 + _t14*_t5;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t19 + _hc0[5]*_t22 + _hc0[9]*_hc1[6] + _hc0[9]*_t20 + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t23 + _hc0[10]*_hc1[6] + _hc0[10]*_t20 + _hc0[13]*_hc1[1] + _hc0[5]*_t24 + _hc0[5]*_t26 + _hc0[5]*_t28 + _hc0[6]*_hc1[10] + _hc0[6]*_t19 + _hc0[6]*_t22 + _hc0[9]*_t11 + _hc0[9]*_t17;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[12]*_hc1[6] + _hc0[12]*_t30 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t29 + _hc0[5]*_t33 + _hc0[5]*_t37 + _hc0[9]*_hc1[10] + _hc0[9]*_t34 + _hc1[14] + _t19*_t31;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_hc1[1] + _hc1[15];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[16] + _hc0[1]*_t38 + _hc0[16]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc1[17]*_t1 + _t1*_t40 + _t39*_t5;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18]*_t2 + _t2*_t41 + _t42*_t9;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t10 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[20] + _hc0[1]*_t43 + _hc0[1]*_t44 + _hc0[15]*_t13 + _hc0[16]*_t10 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_t18 + _hc0[16]*_t17 + _hc1[21]*_t1 + _t1*_t47 + _t1*_t48 + _t45*_t5 + _t46*_t5;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t22 + _hc0[19]*_t20 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t49 + _hc0[9]*_hc1[16] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[1]*_hc1[23] + _hc0[1]*_t50 + _hc0[1]*_t52 + _hc0[10]*_hc1[16] + _hc0[15]*_t28 + _hc0[16]*_t22 + _hc0[19]*_t17 + _hc0[20]*_t20 + _hc0[23]*_hc1[1] + _hc0[5]*_t51 + _hc0[5]*_t53 + _hc0[6]*_hc1[20] + _hc0[6]*_t49;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[12]*_hc1[16] + _hc0[15]*_t37 + _hc0[19]*_t34 + _hc0[22]*_t30 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t54 + _hc0[5]*_t56 + _hc0[9]*_hc1[20] + _hc1[24] + _t31*_t49;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_hc1[16] + _hc0[15]*_t57 + _hc0[25]*_hc1[1] + _hc1[25];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_hc1[26] + _hc0[1]*_t59 + _hc0[15]*_t58 + _hc0[15]*_t60 + _hc0[16]*_hc1[16] + _hc0[16]*_t57 + _hc0[26]*_hc1[1];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_t62 + _hc0[15]*(_t1*_t41 + _t42*_t5 + _t62) + 0.2e1*_hc0[16]*_t58 + _hc0[16]*_t64 + _hc1[27]*_t1 + _t1*_t63 + _t5*_t61;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t49 + _hc0[15]*_t65 + _hc0[19]*_hc1[16] + _hc0[19]*_t57 + _hc0[25]*_t10 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[29] + _hc0[1]*_t66 + _hc0[1]*_t67 + _hc0[15]*_t53 + _hc0[15]*(_hc0[1]*_t47 + _hc0[15]*_t27 + _hc0[16]*_t21 + _t45 + _t53) + _hc0[16]*_t49 + _hc0[16]*_t65 + _hc0[19]*_t58 + _hc0[19]*_t60 + _hc0[20]*_hc1[16] + _hc0[20]*_t57 + _hc0[25]*_t13 + _hc0[26]*_t10 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[15]*_t56 + _hc0[15]*(_hc0[15]*_t36 + _t21*_t69 + _t50 + _t56) + _hc0[22]*_hc1[16] + _hc0[22]*_t57 + _hc0[25]*_t22 + _hc0[28]*_t20 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t68 + _hc0[9]*_hc1[26] + _hc1[30] + _t49*_t69 + _t65*_t69;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc1[26] + _hc0[15]*_t70 + _hc0[15]*_t73 + _hc0[25]*_hc1[16] + _hc0[25]*_t71 + _hc0[31]*_hc1[1] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[32] + _hc0[1]*_t75 + _hc0[15]*_t74 + _hc0[15]*_t77 + _hc0[15]*(_hc0[1]*_t63 + _hc0[15]*(_hc0[1]*_t41 + _t42 + _t76) + _hc0[16]*_t72 + _t61 + _t77) + _hc0[16]*_hc1[26] + _hc0[16]*_t70 + _hc0[16]*_t73 + _hc0[25]*_t58 + _hc0[25]*_t64 + _hc0[26]*_hc1[16] + _hc0[26]*_t71 + _hc0[32]*_hc1[1];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[15]*_t68 + _hc0[15]*_t78 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t35 + _t47 + _t55) + _hc0[19]*_t72 + _hc0[25]*_t21 + _t66 + _t78) + _hc0[19]*_hc1[26] + _hc0[19]*_t70 + _hc0[19]*_t73 + _hc0[25]*_t49 + _hc0[28]*_hc1[16] + _hc0[28]*_t71 + _hc0[31]*_t10 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _t65*_t79;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[15]*_hc1[32] + _hc0[15]*_t80 + _hc0[15]*_t82 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t41) + _t63 + _t81) + _t72*_t79 + _t75 + _t82) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t73 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t57 + _hc0[34]*_hc1[1] + _hc1[34] + _t70*_t79;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[126];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[15];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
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
  const double df_dxt = _hc0[15];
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
  const double d2f_dxt2 = _hc0[25];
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
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc1[1];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45];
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
  const double d3f_dz_dxt2 = _hc0[51];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc1[2];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[61];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc1[3];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + _hc1[4];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc1[5];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[80];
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
  const double d3f_drs_dxt2 = _hc0[86];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc1[6];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[96];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc1[7];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc1[8];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc1[9];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[111];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc1[10];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc1[11];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc1[12];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc1[13];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + _hc1[14];
  out[125] = d4f_drs4;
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
  const double _t10 = _t3*_t9;
  const double _t11 = _t3*(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 6.7859999999999996*_t7;
  const double _t13 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t14 = _t13*a;
  const double _t15 = -_t12 - 6.7859999999999996*_t14;
  const double _t16 = -4.524*_t4 - 4.524*_t8;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t10 + _t11;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t15*_t3 + _t16*_t6 + _t3*(_t5 * _t5 * _t5) + _t6*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t10*_t16 + _t11*_t16 + _t11*_t9 + _t11*(-_t12*a - 6.7859999999999996*_t4) + 0.2e1*_t15*_t6 + _t3*(_t5 * _t5 * _t5 * _t5) + _t3*(_t9 * _t9) + _t3*(-27.143999999999998*_t13 - 27.143999999999998*a/pow(_t1, 0.5e1)) + _t6*(-13.571999999999999*_t14 - 13.571999999999999*_t7);
  out[4] = d4f_da4;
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
  double _hc0[5];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t4, 0, _hc0[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.7/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _t2/pow(_t1, 0.6e1);
  const double _t5 = _t2/pow(_t1, 0.5e1);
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
  const double d3f_da3 = -13.974*_t3 - 6.73081*_t4 - 23.755800000000001*_t5;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -142.53479999999999*_t4 - 55.896000000000001*_t5 - 80.769720000000007*_t2/pow(_t1, 0.7e1) - 11.442377*_t2/pow(_t1, 0.8e1);
  out[4] = d4f_da4;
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
  double _hc0[5];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t4, 0, _hc0[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[5];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t1, _hc0[4], _hc1[4]);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 1.0242068210100652*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
  const double _t4 = (s * s * s * s);
  const double _t5 = 1.3112495152544297*_t4;
  const double _t6 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t5));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t3 + 0.1e1;
  const double _t10 = (s * s * s);
  const double _t11 = _t5 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t6 + 0.1e1;
  const double _t14 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t9/(_t7 * _t7);
  const double _t16 = _t13/(_t11 * _t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 1.9668742728816445*_t15;
  const double _t18 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t19 = (0.1e1 / (_t11 * _t11 * _t11));
#endif

  const double f = -0.1e1 / 0.2e1*_t3 - 0.1e1 / 0.2e1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.32781237881360742*_t10*_t14 + 0.2560517052525163*_t8*_t9*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.98343713644082225*_t1*_t12*_t13 - 0.65562475762721483*_t1*_t15 - 1.9342972026618489*_t16*pow(s, 0.6e1) + 0.2560517052525163*_t8*_t9;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 3.0217290695318889*_t10*_t18*_t9 + 21.558943289460964*_t13*_t19*pow(s, 0.9e1) + 1.9668742728816445*_t14*s - 17.40867482395664*_t16*pow(s, 0.5e1) - _t17*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 18.130374417191334*_t1*_t18*_t9 + 1.9668742728816445*_t12*_t13 + 388.06097921029734*_t13*_t19*pow(s, 0.8e1) - 98.649157335754293*_t16*_t4 - _t17 - 20.116690907683228*_t4*_t9/(_t7 * _t7 * _t7 * _t7) - 353.36442422129285*_t13*pow(s, 0.12e2)/(_t11 * _t11 * _t11 * _t11);
  out[4] = d4f_ds4;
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
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.00099997365499999991*_t7;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t14 = -0.099344999999999989*_t4 - 0.50016000000000005;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t5*_t7;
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
  const double d3f_drs3 = -_t10*_t12 + 0.00074998024124999993*_t11*_t3 - _t12*_t5*_t8 - _t16*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.0014999604824999999*_t11*_t5*_t8 + 0.0022499407237499998*_t11*_t8*_t9 - 0.0014999604824999999*_t13*_t17*_t9 - _t14*_t6*_t9*(-0.13245999999999999*_t4 - 0.66688000000000003)/pow(_t2, 0.5e1) - 0.0019999473099999998*_t15*_t17 - 0.0014999604824999999*_t16*_t7 - 0.0018749506031249998*_t3/pow(rs, 0.7e1 / 0.2e1) - 4.9671191377987492e-5*_t8/(rs * rs * rs);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[5];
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
  const double _t11 = 0.090591000000000005*_t10;
  const double _t12 = _hc0[1]*_hc0[2];
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[0]*_hc1[1];
  const double _t18 = _t1 + 0.1e1;
  const double _t19 = 1.0*_t18;
  const double _t20 = _t19*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t19*_t5;
  const double _t22 = _hc0[1]*_t2;
  const double _t23 = _t19*_t22;
  const double _t24 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[1]*_t20;
  const double _t26 = _t14*_t9;
  const double _t27 = 2.0*_t18*_t26*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[1]*_t18;
  const double _t29 = _t28*_t8;
  const double _t30 = 6.0*_t12;
  const double _t31 = 6.0*_t13;
  const double _t32 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[2]*_t20;
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = 33.11587243765937*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = (_t18 * _t18);
  const double _t38 = _t37*_t8;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t18*_t5;
  const double _t41 = 66.231744875318739*_t34;
  const double _t42 = _t38*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = _t18*_t8;
  const double _t45 = _t22*_t44;
  const double _t46 = _t1*_t41;
  const double _t47 = _t14*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 198.69523462595623*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[0]*_t20;
  const double _t50 = _hc0[0]*_t18*_t4;
  const double _t51 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t52 = 1096.6610073073275*_t51;
  const double _t53 = 99.347617312978116*_hc1[2];
  const double _t54 = _hc1[1]*_t53;
  const double _t55 = _t14*_t51;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (_t18 * _t18 * _t18);
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[1]*_hc1[2];
  const double _t60 = 6579.9660438439651*_hc0[1];
  const double _t61 = _t51*_t60;
  const double _t62 = _t36*_t55*_t60;
  const double _t63 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t64 = ((_hc1[2]) * (_hc1[2]));
  const double _t65 = _hc1[2]*_t34;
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
  const double d3f_ds3 = _hc0[3]*_t4*_t6 - _t11*_t12 + 0.060394000000000003*_t13*_t14*_t15;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.18118200000000001*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1 * _t1)*_t16 - 0.12078800000000001*_hc0[1]*_hc0[3]*_t10 - ((_hc0[2]) * (_hc0[2]))*_t11 + 0.36236400000000002*_hc0[2]*_t14*_t15*_t7 + 0.030197000000000002*_hc0[4]*_t1*_t4;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t17*_t20;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc1[1]*_t21 + _t23*_t24;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 1.0*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t18*_t8 - _hc0[2]*_t25 + 2.0*_hc1[1]*_t1*_t18*_t7*_t8 - _t17*_t27;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[3]*_t19*_t2*_t24 - _hc0[3]*_t25 + _t1*_t29*_t30 + _t15*_t16*_t31*_t32 - _t26*_t28*_t31 - _t26*_t30*_t32;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 33.11587243765937*_hc0[0]*_t18*_t34*_t4 - _hc0[0]*_t33 - _t35*_t39;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[1]*_t36*_t46*_t47 - _hc0[1]*_t43 - _hc1[2]*_t21 + _hc1[2]*_t23*_t8 + _t35*_t40 - _t35*_t45;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 1.0*_hc0[0]*_hc0[2]*_hc1[2]*_t1*_t18*_t8 - _hc0[0]*_hc1[2]*_t27 + 264.92697950127496*_hc0[0]*_t1*_t14*_t34*_t37*_t7 + 66.231744875318739*_hc0[0]*_t14*_t18*_t34*_t7*_t9 + 66.231744875318739*_hc0[2]*_t1*_t14*_t34*_t36*_t37 + 33.11587243765937*_hc0[2]*_t18*_t34*_t4 - _hc0[2]*_t2*_t35*_t44 - _hc0[2]*_t33 - _hc0[2]*_t43 + 2.0*_hc1[2]*_t1*_t18*_t7*_t8 - _t16*_t34*_t37*_t48*_t7*_t9 - _t42*_t7 - _t44*_t46*_t7;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 99.347617312978116*_hc0[0]*_hc1[1]*_hc1[2]*_t18*_t4 - _hc1[3]*_t49 + 3289.9830219219825*_t36*_t37*_t51*_t8 - _t39*_t54 - _t50*_t52 - 2193.322014614655*_t55*_t58;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[0]*_t38*_t61 + _hc1[1]*_t1*_t47*_t48*_t59 - _hc1[3]*_t21 + _hc1[3]*_t23*_t8 + _t1*_t16*_t58*_t61 - _t1*_t37*_t62 - 198.69523462595623*_t17*_t38*_t59 - _t22*_t29*_t53 - _t40*_t52 + _t40*_t54 + _t45*_t52 - _t57*_t62;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = -217901.31615206695*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t16*(_t18 * _t18 * _t18 * _t18)*_t63 + 132.46348975063748*_hc0[0]*_hc1[1]*_hc1[3]*_t18*_t4 + 36316.886025344487*_hc0[0]*_t18*_t4*_t63 + 99.347617312978116*_hc0[0]*_t18*_t4*_t64 - 132.46348975063748*_hc1[1]*_hc1[3]*_t39 + 19739.898131531896*_hc1[2]*_t34*_t36*_t37*_t8 - _hc1[4]*_t49 + 435802.63230413385*_t14*_t56*_t57*_t63 - 13159.932087687932*_t14*_t58*_t65 - 254218.20217741141*_t39*_t63 - 99.347617312978116*_t39*_t64 - 6579.966043843966*_t50*_t65;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  f_zeta(p, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = -2.363 + 2.363*M_CBRT2;
  const double _t4 = -_hc0[0]*_t3 + 0.1e1;
  const double _t5 = (z * z);
  const double _t6 = (z * z * z * z);
  const double _t7 = pow(z, 0.6e1);
  const double _t8 = pow(z, 0.8e1);
  const double _t9 = _t5 + _t6 + _t7 + _t8 + pow(z, 0.10e2) + 0.1e1;
  const double _t10 = _t4*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t3*_t9;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = _t1*_t2;
  const double _t14 = (z * z * z);
  const double _t15 = pow(z, 0.5e1);
  const double _t16 = pow(z, 0.7e1);
  const double _t17 = 0.4e1*_t14 + 0.6e1*_t15 + 0.8e1*_t16 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = 0.2e1*_t2;
  const double _t19 = _hc0[2]*_t11;
  const double _t20 = _t17*_t4;
  const double _t21 = _hc0[1]*_t3;
  const double _t22 = _t17*_t21;
  const double _t23 = 0.12e2*_t5 + 0.30e2*_t6 + 0.56e2*_t7 + 0.90e2*_t8 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.3e1*_t2;
  const double _t25 = _hc0[3]*_t11;
  const double _t26 = _t23*_t4;
  const double _t27 = _t21*_t23;
  const double _t28 = _t1*_t24;
  const double _t29 = 0.120e3*_t14 + 0.336e3*_t15 + 0.720e3*_t16 + 0.24e2*z;
  const double _t30 = _hc0[2]*_t3;
  const double _t31 = _t17*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.12e2*_t2;
  const double _t33 = 0.4e1*_t13;
#endif

  const double f = _t1*_t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t10 + _t1*_t17*_t2*_t4 - _t12*_t13 + _t2*_t4*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc0[1]*_t1*_t3*_t9 - _t1*_t18*_t22 + _t1*_t2*_t23*_t4 - 0.2e1*_t1*_t20 - 0.2e1*_t10 - _t12*_t18 - _t13*_t19 + 0.2e1*_t17*_t2*_t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_t1*_t17*_t3 + 0.6e1*_hc0[1]*_t3*_t9 + 0.3e1*_hc0[2]*_t1*_t3*_t9 + _t1*_t2*_t29*_t4 - 0.3e1*_t1*_t26 - _t13*_t25 - _t19*_t24 - 0.6e1*_t2*_t22 + 0.3e1*_t2*_t23*_t4 - 0.6e1*_t20 - _t27*_t28 - _t28*_t31;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0.12e2*_hc0[1]*_t1*_t23*_t3 + 0.24e2*_hc0[1]*_t17*_t3 + 0.12e2*_hc0[2]*_t1*_t17*_t3 + 0.12e2*_hc0[2]*_t3*_t9 + 0.4e1*_hc0[3]*_t1*_t3*_t9 - _hc0[3]*_t17*_t3*_t33 - _hc0[4]*_t11*_t13 + _t1*_t2*_t4*(0.360e3*_t5 + 0.1680e4*_t6 + 0.5040e4*_t7 + 0.24e2) - 0.4e1*_t1*_t29*_t4 - 0.6e1*_t13*_t23*_t30 - 0.4e1*_t2*_t25 + 0.4e1*_t2*_t29*_t4 - _t21*_t29*_t33 - 0.12e2*_t26 - _t27*_t32 - _t31*_t32;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  scan_H0(p, rs, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  double _hc2[5];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[5] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[9] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[12] + _hc1[3];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4]*_hc2[0];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _hc0[3]*_hc2[1];
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc0[2]*_hc2[2];
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[3]*_t1;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc0[1]*_hc2[3];
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc2[4]*_t1;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6]*_hc2[0];
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7]*_hc2[0];
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8]*_hc2[0];
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[6]*_hc2[1];
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _hc0[7]*_hc2[1];
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc0[6]*_hc2[2];
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc2[3]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10]*_hc2[0];
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11]*_hc2[0];
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc0[10]*_hc2[1];
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc2[2]*_t3;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[0]*_t4;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13]*_hc2[0];
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc2[1]*_t4;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[0]*(_hc0[14] + _hc1[4]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_c_f_a(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double a, double *out) {

  double _hc0[126];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = M_CBRT3;
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (M_PI * M_PI));
#endif
  double _hc1[35];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[5];
  scan_f_alpha(p, a, _hc2);
  const double _t3 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = -_hc0[15] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = -_hc0[25] + (0.1e1 / 0.12e2)*_hc1[2]*_t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = -_hc0[31] + (0.1e1 / 0.24e2)*_hc1[3]*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = -_hc0[35] + _hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -_hc0[45] + (0.1e1 / 0.6e1)*_hc1[6]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = -_hc0[51] + (0.1e1 / 0.12e2)*_hc1[7]*_t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = -_hc0[55] + _hc1[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = -_hc0[61] + (0.1e1 / 0.6e1)*_hc1[10]*_t1*_t2;
  const double _t15 = -_hc0[65] + _hc1[12];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = -_hc0[70] + _hc1[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = -_hc0[80] + (0.1e1 / 0.6e1)*_hc1[16]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = -_hc0[86] + (0.1e1 / 0.12e2)*_hc1[17]*_t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = -_hc0[90] + _hc1[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = -_hc0[96] + (0.1e1 / 0.6e1)*_hc1[20]*_t1*_t2;
  const double _t21 = -_hc0[100] + _hc1[22];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = -_hc0[105] + _hc1[25];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = -_hc0[111] + (0.1e1 / 0.6e1)*_hc1[26]*_t1*_t2;
  const double _t24 = -_hc0[115] + _hc1[28];
  const double _t25 = -_hc0[120] + _hc1[31];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _hc2[4]*_t3;
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc2[0] + _hc0[1];
  out[5] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da = -_hc0[1]*_hc2[1];
  out[6] = d2f_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da2 = -_hc0[1]*_hc2[2];
  out[7] = d3f_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da3 = -_hc0[1]*_hc2[3];
  out[8] = d4f_dxs1_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_hc2[0] + _hc0[2];
  out[9] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da = -_hc0[2]*_hc2[1];
  out[10] = d3f_dxs12_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da2 = -_hc0[2]*_hc2[2];
  out[11] = d4f_dxs12_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_hc0[3]*_hc2[0] + _hc0[3];
  out[12] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_da = -_hc0[3]*_hc2[1];
  out[13] = d4f_dxs13_da;
  const double d4f_dxs14 = -_hc0[4]*_hc2[0] + _hc0[4];
  out[14] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[5]*_hc2[0] + _hc0[5];
  out[15] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da = -_hc0[5]*_hc2[1];
  out[16] = d2f_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da2 = -_hc0[5]*_hc2[2];
  out[17] = d3f_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da3 = -_hc0[5]*_hc2[3];
  out[18] = d4f_dxs0_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[6]*_hc2[0] + _hc0[6];
  out[19] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da = -_hc0[6]*_hc2[1];
  out[20] = d3f_dxs0_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da2 = -_hc0[6]*_hc2[2];
  out[21] = d4f_dxs0_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = -_hc0[7]*_hc2[0] + _hc0[7];
  out[22] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_da = -_hc0[7]*_hc2[1];
  out[23] = d4f_dxs0_dxs12_da;
  const double d4f_dxs0_dxs13 = -_hc0[8]*_hc2[0] + _hc0[8];
  out[24] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[9]*_hc2[0] + _hc0[9];
  out[25] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da = -_hc0[9]*_hc2[1];
  out[26] = d3f_dxs02_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da2 = -_hc0[9]*_hc2[2];
  out[27] = d4f_dxs02_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = -_hc0[10]*_hc2[0] + _hc0[10];
  out[28] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_da = -_hc0[10]*_hc2[1];
  out[29] = d4f_dxs02_dxs1_da;
  const double d4f_dxs02_dxs12 = -_hc0[11]*_hc2[0] + _hc0[11];
  out[30] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_hc0[12]*_hc2[0] + _hc0[12];
  out[31] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_da = -_hc0[12]*_hc2[1];
  out[32] = d4f_dxs03_da;
  const double d4f_dxs03_dxs1 = -_hc0[13]*_hc2[0] + _hc0[13];
  out[33] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_hc0[14]*_hc2[0] + _hc0[14];
  out[34] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15] + _hc2[0]*_t4;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = _hc2[1]*_t4;
  out[36] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = _hc2[2]*_t4;
  out[37] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da3 = _hc2[3]*_t4;
  out[38] = d4f_dxt_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[16]*_hc2[0] + _hc0[16];
  out[39] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da = -_hc0[16]*_hc2[1];
  out[40] = d3f_dxt_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da2 = -_hc0[16]*_hc2[2];
  out[41] = d4f_dxt_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = -_hc0[17]*_hc2[0] + _hc0[17];
  out[42] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_da = -_hc0[17]*_hc2[1];
  out[43] = d4f_dxt_dxs12_da;
  const double d4f_dxt_dxs13 = -_hc0[18]*_hc2[0] + _hc0[18];
  out[44] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[19]*_hc2[0] + _hc0[19];
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da = -_hc0[19]*_hc2[1];
  out[46] = d3f_dxt_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da2 = -_hc0[19]*_hc2[2];
  out[47] = d4f_dxt_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = -_hc0[20]*_hc2[0] + _hc0[20];
  out[48] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_da = -_hc0[20]*_hc2[1];
  out[49] = d4f_dxt_dxs0_dxs1_da;
  const double d4f_dxt_dxs0_dxs12 = -_hc0[21]*_hc2[0] + _hc0[21];
  out[50] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = -_hc0[22]*_hc2[0] + _hc0[22];
  out[51] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_da = -_hc0[22]*_hc2[1];
  out[52] = d4f_dxt_dxs02_da;
  const double d4f_dxt_dxs02_dxs1 = -_hc0[23]*_hc2[0] + _hc0[23];
  out[53] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = -_hc0[24]*_hc2[0] + _hc0[24];
  out[54] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25] + _hc2[0]*_t7;
  out[55] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = _hc2[1]*_t7;
  out[56] = d3f_dxt2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da2 = _hc2[2]*_t7;
  out[57] = d4f_dxt2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = -_hc0[26]*_hc2[0] + _hc0[26];
  out[58] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_da = -_hc0[26]*_hc2[1];
  out[59] = d4f_dxt2_dxs1_da;
  const double d4f_dxt2_dxs12 = -_hc0[27]*_hc2[0] + _hc0[27];
  out[60] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = -_hc0[28]*_hc2[0] + _hc0[28];
  out[61] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_da = -_hc0[28]*_hc2[1];
  out[62] = d4f_dxt2_dxs0_da;
  const double d4f_dxt2_dxs0_dxs1 = -_hc0[29]*_hc2[0] + _hc0[29];
  out[63] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = -_hc0[30]*_hc2[0] + _hc0[30];
  out[64] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31] + _hc2[0]*_t9;
  out[65] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da = _hc2[1]*_t9;
  out[66] = d4f_dxt3_da;
  const double d4f_dxt3_dxs1 = -_hc0[32]*_hc2[0] + _hc0[32];
  out[67] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = -_hc0[33]*_hc2[0] + _hc0[33];
  out[68] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34] + _hc2[0]*(-_hc0[34] + (0.1e1 / 0.144e3)*_hc1[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  out[69] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc2[0]*_t10;
  out[70] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da = _hc2[1]*_t10;
  out[71] = d2f_dz_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da2 = _hc2[2]*_t10;
  out[72] = d3f_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da3 = _hc2[3]*_t10;
  out[73] = d4f_dz_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[36]*_hc2[0] + _hc0[36];
  out[74] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_da = -_hc0[36]*_hc2[1];
  out[75] = d3f_dz_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_da2 = -_hc0[36]*_hc2[2];
  out[76] = d4f_dz_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc0[37]*_hc2[0] + _hc0[37];
  out[77] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_da = -_hc0[37]*_hc2[1];
  out[78] = d4f_dz_dxs12_da;
  const double d4f_dz_dxs13 = -_hc0[38]*_hc2[0] + _hc0[38];
  out[79] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[39]*_hc2[0] + _hc0[39];
  out[80] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_da = -_hc0[39]*_hc2[1];
  out[81] = d3f_dz_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_da2 = -_hc0[39]*_hc2[2];
  out[82] = d4f_dz_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = -_hc0[40]*_hc2[0] + _hc0[40];
  out[83] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_da = -_hc0[40]*_hc2[1];
  out[84] = d4f_dz_dxs0_dxs1_da;
  const double d4f_dz_dxs0_dxs12 = -_hc0[41]*_hc2[0] + _hc0[41];
  out[85] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_hc0[42]*_hc2[0] + _hc0[42];
  out[86] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_da = -_hc0[42]*_hc2[1];
  out[87] = d4f_dz_dxs02_da;
  const double d4f_dz_dxs02_dxs1 = -_hc0[43]*_hc2[0] + _hc0[43];
  out[88] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = -_hc0[44]*_hc2[0] + _hc0[44];
  out[89] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45] + _hc2[0]*_t11;
  out[90] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da = _hc2[1]*_t11;
  out[91] = d3f_dz_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da2 = _hc2[2]*_t11;
  out[92] = d4f_dz_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = -_hc0[46]*_hc2[0] + _hc0[46];
  out[93] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_da = -_hc0[46]*_hc2[1];
  out[94] = d4f_dz_dxt_dxs1_da;
  const double d4f_dz_dxt_dxs12 = -_hc0[47]*_hc2[0] + _hc0[47];
  out[95] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = -_hc0[48]*_hc2[0] + _hc0[48];
  out[96] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_da = -_hc0[48]*_hc2[1];
  out[97] = d4f_dz_dxt_dxs0_da;
  const double d4f_dz_dxt_dxs0_dxs1 = -_hc0[49]*_hc2[0] + _hc0[49];
  out[98] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = -_hc0[50]*_hc2[0] + _hc0[50];
  out[99] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[51] + _hc2[0]*_t12;
  out[100] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_da = _hc2[1]*_t12;
  out[101] = d4f_dz_dxt2_da;
  const double d4f_dz_dxt2_dxs1 = -_hc0[52]*_hc2[0] + _hc0[52];
  out[102] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = -_hc0[53]*_hc2[0] + _hc0[53];
  out[103] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54] + _hc2[0]*(-_hc0[54] + (0.1e1 / 0.24e2)*_hc1[8]*_t8);
  out[104] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc2[0]*_t13;
  out[105] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da = _hc2[1]*_t13;
  out[106] = d3f_dz2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da2 = _hc2[2]*_t13;
  out[107] = d4f_dz2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_hc0[56]*_hc2[0] + _hc0[56];
  out[108] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_da = -_hc0[56]*_hc2[1];
  out[109] = d4f_dz2_dxs1_da;
  const double d4f_dz2_dxs12 = -_hc0[57]*_hc2[0] + _hc0[57];
  out[110] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_hc0[58]*_hc2[0] + _hc0[58];
  out[111] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_da = -_hc0[58]*_hc2[1];
  out[112] = d4f_dz2_dxs0_da;
  const double d4f_dz2_dxs0_dxs1 = -_hc0[59]*_hc2[0] + _hc0[59];
  out[113] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_hc0[60]*_hc2[0] + _hc0[60];
  out[114] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[61] + _hc2[0]*_t14;
  out[115] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_da = _hc2[1]*_t14;
  out[116] = d4f_dz2_dxt_da;
  const double d4f_dz2_dxt_dxs1 = -_hc0[62]*_hc2[0] + _hc0[62];
  out[117] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = -_hc0[63]*_hc2[0] + _hc0[63];
  out[118] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64] + _hc2[0]*(-_hc0[64] + (0.1e1 / 0.12e2)*_hc1[11]*_t5*_t6);
  out[119] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc2[0]*_t15;
  out[120] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_da = _hc2[1]*_t15;
  out[121] = d4f_dz3_da;
  const double d4f_dz3_dxs1 = -_hc0[66]*_hc2[0] + _hc0[66];
  out[122] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_hc0[67]*_hc2[0] + _hc0[67];
  out[123] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68] + _hc2[0]*(-_hc0[68] + (0.1e1 / 0.6e1)*_hc1[13]*_t1*_t2);
  out[124] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + _hc2[0]*(-_hc0[69] + _hc1[14]);
  out[125] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc2[0]*_t16;
  out[126] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = _hc2[1]*_t16;
  out[127] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = _hc2[2]*_t16;
  out[128] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = _hc2[3]*_t16;
  out[129] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[71]*_hc2[0] + _hc0[71];
  out[130] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_da = -_hc0[71]*_hc2[1];
  out[131] = d3f_drs_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_da2 = -_hc0[71]*_hc2[2];
  out[132] = d4f_drs_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_hc0[72]*_hc2[0] + _hc0[72];
  out[133] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_da = -_hc0[72]*_hc2[1];
  out[134] = d4f_drs_dxs12_da;
  const double d4f_drs_dxs13 = -_hc0[73]*_hc2[0] + _hc0[73];
  out[135] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[74]*_hc2[0] + _hc0[74];
  out[136] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_da = -_hc0[74]*_hc2[1];
  out[137] = d3f_drs_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_da2 = -_hc0[74]*_hc2[2];
  out[138] = d4f_drs_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = -_hc0[75]*_hc2[0] + _hc0[75];
  out[139] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_da = -_hc0[75]*_hc2[1];
  out[140] = d4f_drs_dxs0_dxs1_da;
  const double d4f_drs_dxs0_dxs12 = -_hc0[76]*_hc2[0] + _hc0[76];
  out[141] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_hc0[77]*_hc2[0] + _hc0[77];
  out[142] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_da = -_hc0[77]*_hc2[1];
  out[143] = d4f_drs_dxs02_da;
  const double d4f_drs_dxs02_dxs1 = -_hc0[78]*_hc2[0] + _hc0[78];
  out[144] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -_hc0[79]*_hc2[0] + _hc0[79];
  out[145] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[80] + _hc2[0]*_t17;
  out[146] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = _hc2[1]*_t17;
  out[147] = d3f_drs_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_da2 = _hc2[2]*_t17;
  out[148] = d4f_drs_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = -_hc0[81]*_hc2[0] + _hc0[81];
  out[149] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_da = -_hc0[81]*_hc2[1];
  out[150] = d4f_drs_dxt_dxs1_da;
  const double d4f_drs_dxt_dxs12 = -_hc0[82]*_hc2[0] + _hc0[82];
  out[151] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = -_hc0[83]*_hc2[0] + _hc0[83];
  out[152] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_da = -_hc0[83]*_hc2[1];
  out[153] = d4f_drs_dxt_dxs0_da;
  const double d4f_drs_dxt_dxs0_dxs1 = -_hc0[84]*_hc2[0] + _hc0[84];
  out[154] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = -_hc0[85]*_hc2[0] + _hc0[85];
  out[155] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[86] + _hc2[0]*_t18;
  out[156] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_da = _hc2[1]*_t18;
  out[157] = d4f_drs_dxt2_da;
  const double d4f_drs_dxt2_dxs1 = -_hc0[87]*_hc2[0] + _hc0[87];
  out[158] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = -_hc0[88]*_hc2[0] + _hc0[88];
  out[159] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89] + _hc2[0]*(-_hc0[89] + (0.1e1 / 0.24e2)*_hc1[18]*_t8);
  out[160] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc2[0]*_t19;
  out[161] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_da = _hc2[1]*_t19;
  out[162] = d3f_drs_dz_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_da2 = _hc2[2]*_t19;
  out[163] = d4f_drs_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc0[91]*_hc2[0] + _hc0[91];
  out[164] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_da = -_hc0[91]*_hc2[1];
  out[165] = d4f_drs_dz_dxs1_da;
  const double d4f_drs_dz_dxs12 = -_hc0[92]*_hc2[0] + _hc0[92];
  out[166] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -_hc0[93]*_hc2[0] + _hc0[93];
  out[167] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_da = -_hc0[93]*_hc2[1];
  out[168] = d4f_drs_dz_dxs0_da;
  const double d4f_drs_dz_dxs0_dxs1 = -_hc0[94]*_hc2[0] + _hc0[94];
  out[169] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = -_hc0[95]*_hc2[0] + _hc0[95];
  out[170] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[96] + _hc2[0]*_t20;
  out[171] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_da = _hc2[1]*_t20;
  out[172] = d4f_drs_dz_dxt_da;
  const double d4f_drs_dz_dxt_dxs1 = -_hc0[97]*_hc2[0] + _hc0[97];
  out[173] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = -_hc0[98]*_hc2[0] + _hc0[98];
  out[174] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99] + _hc2[0]*(-_hc0[99] + (0.1e1 / 0.12e2)*_hc1[21]*_t5*_t6);
  out[175] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc2[0]*_t21;
  out[176] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_da = _hc2[1]*_t21;
  out[177] = d4f_drs_dz2_da;
  const double d4f_drs_dz2_dxs1 = -_hc0[101]*_hc2[0] + _hc0[101];
  out[178] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_hc0[102]*_hc2[0] + _hc0[102];
  out[179] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103] + _hc2[0]*(-_hc0[103] + (0.1e1 / 0.6e1)*_hc1[23]*_t1*_t2);
  out[180] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc2[0]*(-_hc0[104] + _hc1[24]);
  out[181] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc2[0]*_t22;
  out[182] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = _hc2[1]*_t22;
  out[183] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = _hc2[2]*_t22;
  out[184] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = -_hc0[106]*_hc2[0] + _hc0[106];
  out[185] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_da = -_hc0[106]*_hc2[1];
  out[186] = d4f_drs2_dxs1_da;
  const double d4f_drs2_dxs12 = -_hc0[107]*_hc2[0] + _hc0[107];
  out[187] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_hc0[108]*_hc2[0] + _hc0[108];
  out[188] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_da = -_hc0[108]*_hc2[1];
  out[189] = d4f_drs2_dxs0_da;
  const double d4f_drs2_dxs0_dxs1 = -_hc0[109]*_hc2[0] + _hc0[109];
  out[190] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -_hc0[110]*_hc2[0] + _hc0[110];
  out[191] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[111] + _hc2[0]*_t23;
  out[192] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_da = _hc2[1]*_t23;
  out[193] = d4f_drs2_dxt_da;
  const double d4f_drs2_dxt_dxs1 = -_hc0[112]*_hc2[0] + _hc0[112];
  out[194] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = -_hc0[113]*_hc2[0] + _hc0[113];
  out[195] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114] + _hc2[0]*(-_hc0[114] + (0.1e1 / 0.12e2)*_hc1[27]*_t5*_t6);
  out[196] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc2[0]*_t24;
  out[197] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_da = _hc2[1]*_t24;
  out[198] = d4f_drs2_dz_da;
  const double d4f_drs2_dz_dxs1 = -_hc0[116]*_hc2[0] + _hc0[116];
  out[199] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = -_hc0[117]*_hc2[0] + _hc0[117];
  out[200] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118] + _hc2[0]*(-_hc0[118] + (0.1e1 / 0.6e1)*_hc1[29]*_t1*_t2);
  out[201] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc2[0]*(-_hc0[119] + _hc1[30]);
  out[202] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc2[0]*_t25;
  out[203] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = _hc2[1]*_t25;
  out[204] = d4f_drs3_da;
  const double d4f_drs3_dxs1 = -_hc0[121]*_hc2[0] + _hc0[121];
  out[205] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc0[122]*_hc2[0] + _hc0[122];
  out[206] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123] + _hc2[0]*(-_hc0[123] + (0.1e1 / 0.6e1)*_hc1[32]*_t1*_t2);
  out[207] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc2[0]*(-_hc0[124] + _hc1[33]);
  out[208] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + _hc2[0]*(-_hc0[125] + _hc1[34]);
  out[209] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[70];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc0);
  double _hc1[210];
  scan_c_f_a(p, rs, z, xt, xs0, xs1, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t10 = _hc0[15]*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[37];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[38]*_t1;
  const double _t13 = _hc1[38]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[15]*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = _hc0[15]*_hc1[8];
  const double _t16 = _hc0[1]*_hc1[41];
  const double _t17 = _hc0[15]*_hc1[11];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc0[15]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _hc0[15]*_hc1[18];
  const double _t20 = _hc0[1]*_hc1[47];
  const double _t21 = _hc0[15]*_hc1[21];
  const double _t22 = _hc0[15]*_hc1[27];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc1[36] + _t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[25]*_hc1[2];
  const double _t25 = _hc0[1]*_t9 + _t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc0[25]*_hc1[3];
  const double _t27 = _t1*_t10 + _t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[5]*_hc1[37];
  const double _t29 = _hc0[5]*_t9 + _t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[1]*_hc1[57];
  const double _t31 = _hc0[1]*_hc1[38];
  const double _t32 = _hc0[5]*_t31;
  const double _t33 = _t10*_t3 + _t32;
  const double _t34 = _t10*_t5 + _t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc1[40] + _t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _hc0[25]*_hc1[7];
  const double _t37 = _hc0[1]*_t15 + _t16;
  const double _t38 = _hc0[5]*_hc1[41];
  const double _t39 = _hc0[5]*_t15 + _t38;
  const double _t40 = _hc1[43] + _t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc1[46] + _t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[25]*_hc1[17];
  const double _t43 = _hc0[1]*_t19 + _t20;
  const double _t44 = _hc0[5]*_hc1[47];
  const double _t45 = _hc0[5]*_t19 + _t44;
  const double _t46 = _hc1[49] + _t21;
  const double _t47 = _hc1[52] + _t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[15]*_hc1[37] + _hc1[56];
  const double _t49 = 0.2e1*_hc0[25];
  const double _t50 = _hc1[37] + _t9;
  const double _t51 = _hc0[15]*_t50 + _t24 + _t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc0[15]*_t31 + _t30;
  const double _t53 = _hc0[1]*_t10 + _t31;
  const double _t54 = _hc0[1]*_t26 + _hc0[15]*_t53 + _t52;
  const double _t55 = _hc0[5]*_hc1[57];
  const double _t56 = _hc0[5]*_hc1[38];
  const double _t57 = _hc0[15]*_t56 + _t55;
  const double _t58 = _hc0[5]*_t10 + _t56;
  const double _t59 = _hc0[15]*_t58 + _hc0[5]*_t26 + _t57;
  const double _t60 = _hc0[15]*_hc1[41] + _hc1[59];
  const double _t61 = _hc1[41] + _t15;
  const double _t62 = _hc0[15]*_t61 + _t36 + _t60;
  const double _t63 = _hc0[15]*_hc1[47] + _hc1[62];
  const double _t64 = _hc1[47] + _t19;
  const double _t65 = _hc0[15]*_t64 + _t42 + _t63;
  const double _t66 = _hc0[15]*_hc1[57] + _hc1[66];
  const double _t67 = _hc0[15]*_hc1[38] + _hc1[57];
  const double _t68 = _hc0[15]*_t67 + _hc0[25]*_hc1[37] + _t66;
  const double _t69 = 0.3e1*_t51;
  const double _t70 = _hc1[38] + _t10;
  const double _t71 = _hc0[15]*_t70 + _t26 + _t67;
  const double _t72 = _hc0[15]*_t71 + _t49*_t50 + _t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc0[35]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc0[36]*_hc1[2];
  const double _t75 = 0.2e1*_hc0[1];
  const double _t76 = _hc0[35]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _hc0[35]*_hc1[4];
  const double _t78 = _hc0[36]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc0[39]*_hc1[2];
  const double _t80 = _hc0[1]*_hc1[72];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = _hc0[39]*_hc1[3];
  const double _t82 = _hc1[73]*_t1;
  const double _t83 = 0.2e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc1[73]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc0[35]*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _hc0[36]*_hc1[7];
  const double _t88 = _hc0[35]*_hc1[8];
  const double _t89 = _hc0[39]*_hc1[7];
  const double _t90 = _hc0[1]*_hc1[76];
  const double _t91 = _hc0[35]*_hc1[11];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _hc0[35]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _hc0[36]*_hc1[17];
  const double _t94 = _hc0[35]*_hc1[18];
  const double _t95 = _hc0[39]*_hc1[17];
  const double _t96 = _hc0[1]*_hc1[82];
  const double _t97 = _hc0[35]*_hc1[21];
  const double _t98 = _hc0[35]*_hc1[27];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc0[15]*_hc1[72];
  const double _t100 = _hc0[45]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _hc0[15]*_hc1[73];
  const double _t102 = _hc0[45]*_hc1[3];
  const double _t103 = 0.2e1*_t25;
  const double _t104 = _hc0[1]*_hc1[92];
  const double _t105 = 0.2e1*_t29;
  const double _t106 = _hc0[15]*_hc1[76];
  const double _t107 = _hc0[45]*_hc1[7];
  const double _t108 = _hc0[15]*_hc1[82];
  const double _t109 = _hc0[45]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc1[91] + _t99;
  const double _t111 = 0.2e1*_hc0[45];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _hc0[25]*_hc1[72];
  const double _t113 = _hc0[51]*_hc1[2];
  const double _t114 = _hc0[1]*_t101 + _t104;
  const double _t115 = _hc0[5]*_hc1[92];
  const double _t116 = _hc0[5]*_t101 + _t115;
  const double _t117 = _hc1[94] + _t106;
  const double _t118 = _hc1[97] + _t108;
  const double _t119 = _hc0[15]*_hc1[92] + _hc1[101];
  const double _t120 = _hc1[92] + _t101;
  const double _t121 = _hc0[15]*_t120 + _t112 + _t119;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t122 = _hc1[71] + _t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _hc0[55]*_hc1[2];
  const double _t124 = _hc0[1]*_t76 + _t74 + _t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _hc0[56]*_hc1[2];
  const double _t126 = _hc0[55]*_hc1[3];
  const double _t127 = 0.2e1*_t124;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _hc0[5]*_hc1[72];
  const double _t129 = _hc0[5]*_t76 + _t128 + _t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc0[1]*_hc1[107];
  const double _t131 = _hc0[58]*_hc1[2];
  const double _t132 = _hc0[1]*_hc1[73];
  const double _t133 = _hc0[5]*_t132;
  const double _t134 = 0.2e1*_t129;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _hc1[75] + _t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = _hc0[55]*_hc1[7];
  const double _t137 = _hc0[5]*_hc1[76];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc1[81] + _t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc0[55]*_hc1[17];
  const double _t140 = _hc0[5]*_hc1[82];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _hc0[35]*_t50 + _t100 + _t110;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _hc0[15]*_hc1[107];
  const double _t143 = _hc0[61]*_hc1[2];
  const double _t144 = _hc1[116] + _t142;
  const double _t145 = 0.2e1*_hc0[61];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _hc0[35]*_hc1[72] + _hc1[106];
  const double _t147 = 0.2e1*_t122;
  const double _t148 = _hc1[72] + _t76;
  const double _t149 = _hc0[35]*_t148 + _t123 + _t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _hc0[65]*_hc1[2];
  const double _t151 = _hc0[35]*_t132 + _hc0[36]*_hc1[72] + _t130;
  const double _t152 = _hc0[5]*_hc1[107];
  const double _t153 = _hc0[5]*_hc1[73];
  const double _t154 = _hc0[35]*_t153 + _hc0[39]*_hc1[72] + _t152;
  const double _t155 = _hc0[35]*_hc1[76] + _hc1[109];
  const double _t156 = 0.2e1*_hc0[55];
  const double _t157 = _hc0[35]*_hc1[82] + _hc1[112];
  const double _t158 = _hc0[35]*_t120 + _hc0[45]*_hc1[72] + _t144;
  const double _t159 = _hc0[35]*_hc1[107] + _hc1[121];
  const double _t160 = _hc0[35]*_hc1[73] + _hc1[107];
  const double _t161 = _hc0[35]*_t160 + _hc0[55]*_hc1[72] + _t159;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _hc0[15]*_hc1[128];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = _hc0[15]*_hc1[129];
  const double _t164 = _hc0[1]*_hc1[148];
  const double _t165 = _hc0[15]*_hc1[132];
  const double _t166 = _hc0[15]*_hc1[138];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = _hc1[147] + _t162;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t168 = _hc0[25]*_hc1[128];
  const double _t169 = _hc0[1]*_t163 + _t164;
  const double _t170 = _hc0[5]*_hc1[148];
  const double _t171 = _hc0[5]*_t163 + _t170;
  const double _t172 = _hc1[150] + _t165;
  const double _t173 = _hc1[153] + _t166;
  const double _t174 = _hc0[15]*_hc1[148] + _hc1[157];
  const double _t175 = _hc1[148] + _t163;
  const double _t176 = _hc0[15]*_t175 + _t168 + _t174;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _hc0[35]*_hc1[128];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = _hc0[36]*_hc1[128];
  const double _t179 = _hc0[35]*_hc1[129];
  const double _t180 = _hc0[39]*_hc1[128];
  const double _t181 = _hc0[1]*_hc1[163];
  const double _t182 = _hc0[35]*_hc1[132];
  const double _t183 = _hc0[35]*_hc1[138];
  const double _t184 = _hc0[15]*_hc1[163];
  const double _t185 = _hc0[45]*_hc1[128];
  const double _t186 = _hc1[172] + _t184;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = _hc1[162] + _t177;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _hc0[55]*_hc1[128];
  const double _t189 = _hc0[5]*_hc1[163];
  const double _t190 = _hc0[35]*_hc1[163] + _hc1[177];
  const double _t191 = _hc0[15]*_hc1[184];
  const double _t192 = _hc1[193] + _t191;
  const double _t193 = _hc0[35]*_hc1[184];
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
  const double d3f_dts13 = _hc1[3]*_t2;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[5]*_hc1[1];
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc1[2]*_t3;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc1[3]*_t4;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc0[5]*_hc1[4]*_t2;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc1[2]*_t5;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc1[3]*_t6;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _hc1[4]*_t1*_t5;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _hc1[3]*_t7;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _hc0[1]*_hc1[4]*_t7;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_hc1[4];
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[5];
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _hc0[1]*_hc1[6];
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _hc1[7]*_t1;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = _hc1[8]*_t2;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _hc0[5]*_hc1[6];
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _hc1[7]*_t3;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = _hc1[8]*_t4;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = _hc1[7]*_t5;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = _hc1[8]*_t6;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = _hc1[8]*_t7;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc1[9];
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc0[1]*_hc1[10];
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = _hc1[11]*_t1;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = _hc0[5]*_hc1[10];
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = _hc1[11]*_t3;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = _hc1[11]*_t5;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc1[12];
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = _hc0[1]*_hc1[13];
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = _hc0[5]*_hc1[13];
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = _hc1[14];
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[15];
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _hc0[1]*_hc1[16];
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _hc1[17]*_t1;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = _hc1[18]*_t2;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _hc0[5]*_hc1[16];
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _hc1[17]*_t3;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = _hc1[18]*_t4;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = _hc1[17]*_t5;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = _hc1[18]*_t6;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = _hc1[18]*_t7;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc1[19];
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _hc0[1]*_hc1[20];
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = _hc1[21]*_t1;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = _hc0[5]*_hc1[20];
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = _hc1[21]*_t3;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = _hc1[21]*_t5;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc1[22];
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = _hc0[1]*_hc1[23];
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = _hc0[5]*_hc1[23];
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = _hc1[24];
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc1[25];
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _hc0[1]*_hc1[26];
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = _hc1[27]*_t1;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = _hc0[5]*_hc1[26];
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = _hc1[27]*_t3;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = _hc1[27]*_t5;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc1[28];
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = _hc0[1]*_hc1[29];
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = _hc0[5]*_hc1[29];
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = _hc1[30];
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc1[31];
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = _hc0[1]*_hc1[32];
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = _hc0[5]*_hc1[32];
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = _hc1[33];
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc1[34];
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15]*_hc1[1] + _hc1[35];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[1]*_hc1[36] + _hc0[1]*_t8;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc1[37]*_t1 + _t1*_t9;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc1[38]*_t2 + _t10*_t2;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[5]*_hc1[36] + _hc0[5]*_t8;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc0[5]*_t11 + _t3*_t9;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _hc0[5]*_t12 + _t10*_t4;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _hc1[37]*_t5 + _t5*_t9;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _hc0[1]*_t13 + _t10*_t6;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc1[38]*_t7 + _t10*_t7;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc0[15]*_hc1[6] + _hc1[39];
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _hc0[1]*_hc1[40] + _hc0[1]*_t14;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = _hc1[41]*_t1 + _t1*_t15;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = _hc0[5]*_hc1[40] + _hc0[5]*_t14;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = _hc0[5]*_t16 + _t15*_t3;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = _hc1[41]*_t5 + _t15*_t5;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc0[15]*_hc1[10] + _hc1[42];
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = _hc0[1]*_hc1[43] + _hc0[1]*_t17;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = _hc0[5]*_hc1[43] + _hc0[5]*_t17;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = _hc0[15]*_hc1[13] + _hc1[44];
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc0[15]*_hc1[16] + _hc1[45];
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _hc0[1]*_hc1[46] + _hc0[1]*_t18;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = _hc1[47]*_t1 + _t1*_t19;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = _hc0[5]*_hc1[46] + _hc0[5]*_t18;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = _hc0[5]*_t20 + _t19*_t3;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = _hc1[47]*_t5 + _t19*_t5;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc0[15]*_hc1[20] + _hc1[48];
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = _hc0[1]*_hc1[49] + _hc0[1]*_t21;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = _hc0[5]*_hc1[49] + _hc0[5]*_t21;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = _hc0[15]*_hc1[23] + _hc1[50];
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc0[15]*_hc1[26] + _hc1[51];
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = _hc0[1]*_hc1[52] + _hc0[1]*_t22;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = _hc0[5]*_hc1[52] + _hc0[5]*_t22;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = _hc0[15]*_hc1[29] + _hc1[53];
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc0[15]*_hc1[32] + _hc1[54];
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[15]*_hc1[36] + _hc0[15]*_t23 + _hc0[25]*_hc1[1] + _hc1[55];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[1]*_hc1[56] + _hc0[1]*_t24 + _hc0[15]*_t11 + _hc0[15]*_t25;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _hc0[15]*_t12 + _hc0[15]*_t27 + _hc1[57]*_t1 + _t1*_t26;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc0[15]*_t28 + _hc0[15]*_t29 + _hc0[5]*_hc1[56] + _hc0[5]*_t24;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _hc0[15]*_t32 + _hc0[15]*_t33 + _hc0[5]*_t30 + _t26*_t3;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _hc0[15]*_t13 + _hc0[15]*_t34 + _hc1[57]*_t5 + _t26*_t5;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc0[15]*_hc1[40] + _hc0[15]*_t35 + _hc0[25]*_hc1[6] + _hc1[58];
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = _hc0[1]*_hc1[59] + _hc0[1]*_t36 + _hc0[15]*_t16 + _hc0[15]*_t37;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = _hc0[15]*_t38 + _hc0[15]*_t39 + _hc0[5]*_hc1[59] + _hc0[5]*_t36;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = _hc0[15]*_hc1[43] + _hc0[15]*_t40 + _hc0[25]*_hc1[10] + _hc1[60];
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc0[15]*_hc1[46] + _hc0[15]*_t41 + _hc0[25]*_hc1[16] + _hc1[61];
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = _hc0[1]*_hc1[62] + _hc0[1]*_t42 + _hc0[15]*_t20 + _hc0[15]*_t43;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = _hc0[15]*_t44 + _hc0[15]*_t45 + _hc0[5]*_hc1[62] + _hc0[5]*_t42;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = _hc0[15]*_hc1[49] + _hc0[15]*_t46 + _hc0[25]*_hc1[20] + _hc1[63];
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc0[15]*_hc1[52] + _hc0[15]*_t47 + _hc0[25]*_hc1[26] + _hc1[64];
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[15]*_hc1[56] + _hc0[15]*_t48 + _hc0[15]*_t51 + _hc0[25]*_hc1[36] + _hc1[65] + _t23*_t49;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc0[1]*_hc1[66] + _hc0[15]*_t30 + _hc0[15]*_t52 + _hc0[15]*_t54 + _hc0[25]*_t11 + _t25*_t49;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc0[15]*_t55 + _hc0[15]*_t57 + _hc0[15]*_t59 + _hc0[25]*_t28 + _hc0[5]*_hc1[66] + _t29*_t49;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = _hc0[15]*_hc1[59] + _hc0[15]*_t60 + _hc0[15]*_t62 + _hc0[25]*_hc1[40] + _hc1[67] + _t35*_t49;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc0[15]*_hc1[62] + _hc0[15]*_t63 + _hc0[15]*_t65 + _hc0[25]*_hc1[46] + _hc1[68] + _t41*_t49;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[15]*_hc1[66] + _hc0[15]*_t66 + _hc0[15]*_t68 + _hc0[15]*_t72 + _hc0[25]*_hc1[56] + _hc0[25]*_t69 + _hc1[69] + _t48*_t49;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35]*_hc1[1] + _hc1[70];
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[1]*_hc1[71] + _hc0[1]*_t73 + _hc0[36]*_hc1[1];
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc1[72]*_t1 + _t1*_t76 + _t74*_t75;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc1[73]*_t2 + 0.3e1*_t1*_t78 + _t2*_t77;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[39]*_hc1[1] + _hc0[5]*_hc1[71] + _hc0[5]*_t73;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[1]*_t79 + _hc0[5]*_t74 + _hc0[5]*_t80 + _t3*_t76;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc0[5]*_t82 + _t1*_t81 + _t4*_t77 + _t78*_t83;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc1[72]*_t5 + _t5*_t76 + _t79*_t84;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc0[1]*_t85 + _t5*_t78 + _t6*_t77 + _t81*_t83;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc1[73]*_t7 + 0.3e1*_t5*_t81 + _t7*_t77;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[35]*_hc1[6] + _hc1[74];
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc0[1]*_hc1[75] + _hc0[1]*_t86 + _hc0[36]*_hc1[6];
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = _hc1[76]*_t1 + _t1*_t88 + _t75*_t87;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = _hc0[39]*_hc1[6] + _hc0[5]*_hc1[75] + _hc0[5]*_t86;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = _hc0[1]*_t89 + _hc0[5]*_t87 + _hc0[5]*_t90 + _t3*_t88;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = _hc1[76]*_t5 + _t5*_t88 + _t84*_t89;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc0[35]*_hc1[10] + _hc1[77];
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = _hc0[1]*_hc1[78] + _hc0[1]*_t91 + _hc0[36]*_hc1[10];
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = _hc0[39]*_hc1[10] + _hc0[5]*_hc1[78] + _hc0[5]*_t91;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = _hc0[35]*_hc1[13] + _hc1[79];
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[35]*_hc1[16] + _hc1[80];
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc0[1]*_hc1[81] + _hc0[1]*_t92 + _hc0[36]*_hc1[16];
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = _hc1[82]*_t1 + _t1*_t94 + _t75*_t93;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = _hc0[39]*_hc1[16] + _hc0[5]*_hc1[81] + _hc0[5]*_t92;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = _hc0[1]*_t95 + _hc0[5]*_t93 + _hc0[5]*_t96 + _t3*_t94;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = _hc1[82]*_t5 + _t5*_t94 + _t84*_t95;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc0[35]*_hc1[20] + _hc1[83];
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = _hc0[1]*_hc1[84] + _hc0[1]*_t97 + _hc0[36]*_hc1[20];
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = _hc0[39]*_hc1[20] + _hc0[5]*_hc1[84] + _hc0[5]*_t97;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = _hc0[35]*_hc1[23] + _hc1[85];
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc0[35]*_hc1[26] + _hc1[86];
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = _hc0[1]*_hc1[87] + _hc0[1]*_t98 + _hc0[36]*_hc1[26];
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = _hc0[39]*_hc1[26] + _hc0[5]*_hc1[87] + _hc0[5]*_t98;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = _hc0[35]*_hc1[29] + _hc1[88];
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[35]*_hc1[32] + _hc1[89];
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[15]*_hc1[71] + _hc0[35]*_t23 + _hc0[45]*_hc1[1] + _hc1[90];
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[1]*_hc1[91] + _hc0[1]*_t100 + _hc0[1]*_t99 + _hc0[35]*_t25 + _hc0[36]*_t23;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc0[35]*_t27 + _hc0[36]*_t103 + _hc1[92]*_t1 + _t1*_t101 + _t1*_t102;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc0[35]*_t29 + _hc0[39]*_t23 + _hc0[5]*_hc1[91] + _hc0[5]*_t100 + _hc0[5]*_t99;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc0[35]*_t33 + _hc0[36]*_t29 + _hc0[39]*_t25 + _hc0[5]*_t104 + _t101*_t3 + _t102*_t3;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc0[35]*_t34 + _hc0[39]*_t105 + _hc1[92]*_t5 + _t101*_t5 + _t102*_t5;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc0[15]*_hc1[75] + _hc0[35]*_t35 + _hc0[45]*_hc1[6] + _hc1[93];
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = _hc0[1]*_hc1[94] + _hc0[1]*_t106 + _hc0[1]*_t107 + _hc0[35]*_t37 + _hc0[36]*_t35;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = _hc0[35]*_t39 + _hc0[39]*_t35 + _hc0[5]*_hc1[94] + _hc0[5]*_t106 + _hc0[5]*_t107;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = _hc0[15]*_hc1[78] + _hc0[35]*_t40 + _hc0[45]*_hc1[10] + _hc1[95];
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = _hc0[15]*_hc1[81] + _hc0[35]*_t41 + _hc0[45]*_hc1[16] + _hc1[96];
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = _hc0[1]*_hc1[97] + _hc0[1]*_t108 + _hc0[1]*_t109 + _hc0[35]*_t43 + _hc0[36]*_t41;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = _hc0[35]*_t45 + _hc0[39]*_t41 + _hc0[5]*_hc1[97] + _hc0[5]*_t108 + _hc0[5]*_t109;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = _hc0[15]*_hc1[84] + _hc0[35]*_t46 + _hc0[45]*_hc1[20] + _hc1[98];
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = _hc0[15]*_hc1[87] + _hc0[35]*_t47 + _hc0[45]*_hc1[26] + _hc1[99];
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[15]*_hc1[91] + _hc0[15]*_t110 + _hc0[25]*_hc1[71] + _hc0[35]*_t51 + _hc0[51]*_hc1[1] + _hc1[100] + _t111*_t23;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc0[1]*_hc1[101] + _hc0[1]*_t112 + _hc0[1]*_t113 + _hc0[15]*_t104 + _hc0[15]*_t114 + _hc0[35]*_t54 + _hc0[36]*_t51 + _hc0[45]*_t103;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc0[15]*_t115 + _hc0[15]*_t116 + _hc0[35]*_t59 + _hc0[39]*_t51 + _hc0[45]*_t105 + _hc0[5]*_hc1[101] + _hc0[5]*_t112 + _hc0[5]*_t113;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = _hc0[15]*_hc1[94] + _hc0[15]*_t117 + _hc0[25]*_hc1[75] + _hc0[35]*_t62 + _hc0[51]*_hc1[6] + _hc1[102] + _t111*_t35;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = _hc0[15]*_hc1[97] + _hc0[15]*_t118 + _hc0[25]*_hc1[81] + _hc0[35]*_t65 + _hc0[51]*_hc1[16] + _hc1[103] + _t111*_t41;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[15]*_hc1[101] + _hc0[15]*_t119 + _hc0[15]*_t121 + _hc0[25]*_hc1[91] + _hc0[35]*_t72 + _hc0[45]*_t69 + 0.3e1*_hc0[51]*_t23 + _hc1[104] + _t110*_t49;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[35]*_hc1[71] + _hc0[35]*_t122 + _hc0[55]*_hc1[1] + _hc1[105];
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[1]*_hc1[106] + _hc0[1]*_t123 + _hc0[35]*_t124 + _hc0[35]*_t80 + _hc0[36]*_hc1[71] + _hc0[36]*_t122 + _hc0[56]*_hc1[1];
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _hc0[35]*_t82 + _hc0[35]*(_t1*_t77 + _t75*_t78 + _t82) + _hc0[36]*_t127 + 0.2e1*_hc0[36]*_t80 + _hc1[107]*_t1 + _t1*_t126 + _t125*_t75;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[35]*_t128 + _hc0[35]*_t129 + _hc0[39]*_hc1[71] + _hc0[39]*_t122 + _hc0[5]*_hc1[106] + _hc0[5]*_t123 + _hc0[58]*_hc1[1];
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc0[1]*_t131 + _hc0[35]*_t133 + _hc0[35]*(_hc0[1]*_t81 + _hc0[5]*_t78 + _t133 + _t3*_t77) + _hc0[36]*_t128 + _hc0[36]*_t129 + _hc0[39]*_t124 + _hc0[39]*_t80 + _hc0[5]*_t125 + _hc0[5]*_t130 + _t126*_t3;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _hc0[35]*_t85 + _hc0[35]*(_t5*_t77 + _t81*_t84 + _t85) + 0.2e1*_hc0[39]*_t128 + _hc0[39]*_t134 + _hc1[107]*_t5 + _t126*_t5 + _t131*_t84;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc0[35]*_hc1[75] + _hc0[35]*_t135 + _hc0[55]*_hc1[6] + _hc1[108];
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = _hc0[1]*_hc1[109] + _hc0[1]*_t136 + _hc0[35]*_t90 + _hc0[35]*(_hc0[1]*_t88 + _t87 + _t90) + _hc0[36]*_hc1[75] + _hc0[36]*_t135 + _hc0[56]*_hc1[6];
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = _hc0[35]*_t137 + _hc0[35]*(_hc0[5]*_t88 + _t137 + _t89) + _hc0[39]*_hc1[75] + _hc0[39]*_t135 + _hc0[5]*_hc1[109] + _hc0[5]*_t136 + _hc0[58]*_hc1[6];
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = _hc0[35]*_hc1[78] + _hc0[35]*(_hc1[78] + _t91) + _hc0[55]*_hc1[10] + _hc1[110];
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc0[35]*_hc1[81] + _hc0[35]*_t138 + _hc0[55]*_hc1[16] + _hc1[111];
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = _hc0[1]*_hc1[112] + _hc0[1]*_t139 + _hc0[35]*_t96 + _hc0[35]*(_hc0[1]*_t94 + _t93 + _t96) + _hc0[36]*_hc1[81] + _hc0[36]*_t138 + _hc0[56]*_hc1[16];
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = _hc0[35]*_t140 + _hc0[35]*(_hc0[5]*_t94 + _t140 + _t95) + _hc0[39]*_hc1[81] + _hc0[39]*_t138 + _hc0[5]*_hc1[112] + _hc0[5]*_t139 + _hc0[58]*_hc1[16];
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = _hc0[35]*_hc1[84] + _hc0[35]*(_hc1[84] + _t97) + _hc0[55]*_hc1[20] + _hc1[113];
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc0[35]*_hc1[87] + _hc0[35]*(_hc1[87] + _t98) + _hc0[55]*_hc1[26] + _hc1[114];
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[15]*_hc1[106] + _hc0[35]*_t110 + _hc0[35]*_t141 + _hc0[45]*_hc1[71] + _hc0[45]*_t122 + _hc0[55]*_t23 + _hc0[61]*_hc1[1] + _hc1[115];
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc0[1]*_hc1[116] + _hc0[1]*_t142 + _hc0[1]*_t143 + _hc0[35]*_t114 + _hc0[35]*(_hc0[1]*_t102 + _hc0[35]*_t53 + _hc0[36]*_t50 + _t114) + _hc0[36]*_t110 + _hc0[36]*_t141 + _hc0[45]*_t124 + _hc0[45]*_t80 + _hc0[55]*_t25 + _hc0[56]*_t23;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc0[35]*_t116 + _hc0[35]*(_hc0[35]*_t58 + _hc0[39]*_t50 + _hc0[5]*_t102 + _t116) + _hc0[39]*_t110 + _hc0[39]*_t141 + _hc0[45]*_t128 + _hc0[45]*_t129 + _hc0[5]*_hc1[116] + _hc0[5]*_t142 + _hc0[5]*_t143 + _hc0[55]*_t29 + _hc0[58]*_t23;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = _hc0[15]*_hc1[109] + _hc0[35]*_t117 + _hc0[35]*(_hc0[35]*_t61 + _t107 + _t117) + _hc0[45]*_hc1[75] + _hc0[45]*_t135 + _hc0[55]*_t35 + _hc0[61]*_hc1[6] + _hc1[117];
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = _hc0[15]*_hc1[112] + _hc0[35]*_t118 + _hc0[35]*(_hc0[35]*_t64 + _t109 + _t118) + _hc0[45]*_hc1[81] + _hc0[45]*_t138 + _hc0[55]*_t41 + _hc0[61]*_hc1[16] + _hc1[118];
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[15]*_hc1[116] + _hc0[15]*_t144 + _hc0[25]*_hc1[106] + _hc0[35]*_t121 + _hc0[35]*(_hc0[35]*_t71 + _t111*_t50 + _t113 + _t121) + _hc0[51]*_hc1[71] + _hc0[51]*_t122 + _hc0[55]*_t51 + _hc0[64]*_hc1[1] + _hc1[119] + _t110*_t111 + _t111*_t141 + _t145*_t23;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[35]*_hc1[106] + _hc0[35]*_t146 + _hc0[35]*_t149 + _hc0[55]*_hc1[71] + _hc0[55]*_t147 + _hc0[65]*_hc1[1] + _hc1[120];
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc0[1]*_hc1[121] + _hc0[1]*_t150 + _hc0[35]*_t130 + _hc0[35]*_t151 + _hc0[35]*(_hc0[1]*_t126 + _hc0[35]*(_hc0[1]*_t77 + _t132 + _t78) + _hc0[36]*_t148 + _t125 + _t151) + _hc0[36]*_hc1[106] + _hc0[36]*_t146 + _hc0[36]*_t149 + _hc0[55]*_t127 + _hc0[55]*_t80 + _hc0[56]*_hc1[71] + _hc0[56]*_t147 + _hc0[66]*_hc1[1];
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[35]*_t152 + _hc0[35]*_t154 + _hc0[35]*(_hc0[35]*(_hc0[5]*_t77 + _t153 + _t81) + _hc0[39]*_t148 + _hc0[5]*_t126 + _t131 + _t154) + _hc0[39]*_hc1[106] + _hc0[39]*_t146 + _hc0[39]*_t149 + _hc0[5]*_hc1[121] + _hc0[5]*_t150 + _hc0[55]*_t128 + _hc0[55]*_t134 + _hc0[58]*_hc1[71] + _hc0[58]*_t147 + _hc0[67]*_hc1[1];
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = _hc0[35]*_hc1[109] + _hc0[35]*_t155 + _hc0[35]*(_hc0[35]*(_hc1[76] + _t88) + _t136 + _t155) + _hc0[55]*_hc1[75] + _hc0[65]*_hc1[6] + _hc1[122] + _t135*_t156;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[35]*_hc1[112] + _hc0[35]*_t157 + _hc0[35]*(_hc0[35]*(_hc1[82] + _t94) + _t139 + _t157) + _hc0[55]*_hc1[81] + _hc0[65]*_hc1[16] + _hc1[123] + _t138*_t156;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[15]*_hc1[121] + _hc0[35]*_t144 + _hc0[35]*_t158 + _hc0[35]*(_hc0[35]*(_hc0[35]*_t70 + _t102 + _t120) + _hc0[45]*_t148 + _hc0[55]*_t50 + _t143 + _t158) + _hc0[45]*_hc1[106] + _hc0[45]*_t146 + _hc0[45]*_t149 + _hc0[55]*_t110 + _hc0[61]*_hc1[71] + _hc0[65]*_t23 + _hc0[68]*_hc1[1] + _hc1[124] + _t122*_t145 + _t141*_t156;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[35]*_hc1[121] + _hc0[35]*_t159 + _hc0[35]*_t161 + _hc0[35]*(_hc0[35]*(_hc0[35]*(_hc1[73] + _t77) + _t126 + _t160) + _t148*_t156 + _t150 + _t161) + _hc0[55]*_hc1[106] + 0.3e1*_hc0[55]*_t149 + _hc0[65]*_hc1[71] + 0.3e1*_hc0[65]*_t122 + _hc0[69]*_hc1[1] + _hc1[125] + _t146*_t156;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[126];
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_hc1[127];
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc1[128]*_t1;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _hc1[129]*_t2;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[5]*_hc1[127];
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc1[128]*_t3;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _hc1[129]*_t4;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _hc1[128]*_t5;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _hc1[129]*_t6;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc1[129]*_t7;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc1[130];
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _hc0[1]*_hc1[131];
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = _hc1[132]*_t1;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = _hc0[5]*_hc1[131];
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = _hc1[132]*_t3;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = _hc1[132]*_t5;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc1[133];
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = _hc0[1]*_hc1[134];
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = _hc0[5]*_hc1[134];
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = _hc1[135];
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc1[136];
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _hc0[1]*_hc1[137];
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = _hc1[138]*_t1;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = _hc0[5]*_hc1[137];
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = _hc1[138]*_t3;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = _hc1[138]*_t5;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc1[139];
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = _hc0[1]*_hc1[140];
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = _hc0[5]*_hc1[140];
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = _hc1[141];
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc1[142];
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = _hc0[1]*_hc1[143];
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = _hc0[5]*_hc1[143];
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = _hc1[144];
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc1[145];
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[15]*_hc1[127] + _hc1[146];
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc0[1]*_hc1[147] + _hc0[1]*_t162;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _hc1[148]*_t1 + _t1*_t163;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc0[5]*_hc1[147] + _hc0[5]*_t162;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _hc0[5]*_t164 + _t163*_t3;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _hc1[148]*_t5 + _t163*_t5;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = _hc0[15]*_hc1[131] + _hc1[149];
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = _hc0[1]*_hc1[150] + _hc0[1]*_t165;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = _hc0[5]*_hc1[150] + _hc0[5]*_t165;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = _hc0[15]*_hc1[134] + _hc1[151];
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc0[15]*_hc1[137] + _hc1[152];
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = _hc0[1]*_hc1[153] + _hc0[1]*_t166;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = _hc0[5]*_hc1[153] + _hc0[5]*_t166;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = _hc0[15]*_hc1[140] + _hc1[154];
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc0[15]*_hc1[143] + _hc1[155];
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[15]*_hc1[147] + _hc0[15]*_t167 + _hc0[25]*_hc1[127] + _hc1[156];
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc0[1]*_hc1[157] + _hc0[1]*_t168 + _hc0[15]*_t164 + _hc0[15]*_t169;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc0[15]*_t170 + _hc0[15]*_t171 + _hc0[5]*_hc1[157] + _hc0[5]*_t168;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = _hc0[15]*_hc1[150] + _hc0[15]*_t172 + _hc0[25]*_hc1[131] + _hc1[158];
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc0[15]*_hc1[153] + _hc0[15]*_t173 + _hc0[25]*_hc1[137] + _hc1[159];
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[15]*_hc1[157] + _hc0[15]*_t174 + _hc0[15]*_t176 + _hc0[25]*_hc1[147] + _hc1[160] + _t167*_t49;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[35]*_hc1[127] + _hc1[161];
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[1]*_hc1[162] + _hc0[1]*_t177 + _hc0[36]*_hc1[127];
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _hc1[163]*_t1 + _t1*_t179 + _t178*_t75;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc0[39]*_hc1[127] + _hc0[5]*_hc1[162] + _hc0[5]*_t177;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _hc0[1]*_t180 + _hc0[5]*_t178 + _hc0[5]*_t181 + _t179*_t3;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _hc1[163]*_t5 + _t179*_t5 + _t180*_t84;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc0[35]*_hc1[131] + _hc1[164];
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = _hc0[1]*_hc1[165] + _hc0[1]*_t182 + _hc0[36]*_hc1[131];
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = _hc0[39]*_hc1[131] + _hc0[5]*_hc1[165] + _hc0[5]*_t182;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = _hc0[35]*_hc1[134] + _hc1[166];
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc0[35]*_hc1[137] + _hc1[167];
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = _hc0[1]*_hc1[168] + _hc0[1]*_t183 + _hc0[36]*_hc1[137];
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = _hc0[39]*_hc1[137] + _hc0[5]*_hc1[168] + _hc0[5]*_t183;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = _hc0[35]*_hc1[140] + _hc1[169];
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc0[35]*_hc1[143] + _hc1[170];
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[15]*_hc1[162] + _hc0[35]*_t167 + _hc0[45]*_hc1[127] + _hc1[171];
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc0[1]*_hc1[172] + _hc0[1]*_t184 + _hc0[1]*_t185 + _hc0[35]*_t169 + _hc0[36]*_t167;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc0[35]*_t171 + _hc0[39]*_t167 + _hc0[5]*_hc1[172] + _hc0[5]*_t184 + _hc0[5]*_t185;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = _hc0[15]*_hc1[165] + _hc0[35]*_t172 + _hc0[45]*_hc1[131] + _hc1[173];
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = _hc0[15]*_hc1[168] + _hc0[35]*_t173 + _hc0[45]*_hc1[137] + _hc1[174];
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_hc1[172] + _hc0[15]*_t186 + _hc0[25]*_hc1[162] + _hc0[35]*_t176 + _hc0[51]*_hc1[127] + _hc1[175] + _t111*_t167;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[35]*_hc1[162] + _hc0[35]*_t187 + _hc0[55]*_hc1[127] + _hc1[176];
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc0[1]*_hc1[177] + _hc0[1]*_t188 + _hc0[35]*_t181 + _hc0[35]*(_hc0[1]*_t179 + _t178 + _t181) + _hc0[36]*_hc1[162] + _hc0[36]*_t187 + _hc0[56]*_hc1[127];
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc0[35]*_t189 + _hc0[35]*(_hc0[5]*_t179 + _t180 + _t189) + _hc0[39]*_hc1[162] + _hc0[39]*_t187 + _hc0[5]*_hc1[177] + _hc0[5]*_t188 + _hc0[58]*_hc1[127];
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = _hc0[35]*_hc1[165] + _hc0[35]*(_hc1[165] + _t182) + _hc0[55]*_hc1[131] + _hc1[178];
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc0[35]*_hc1[168] + _hc0[35]*(_hc1[168] + _t183) + _hc0[55]*_hc1[137] + _hc1[179];
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[15]*_hc1[177] + _hc0[35]*_t186 + _hc0[35]*(_hc0[35]*_t175 + _t185 + _t186) + _hc0[45]*_hc1[162] + _hc0[45]*_t187 + _hc0[55]*_t167 + _hc0[61]*_hc1[127] + _hc1[180];
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[35]*_hc1[177] + _hc0[35]*_t190 + _hc0[35]*(_hc0[35]*(_hc1[163] + _t179) + _t188 + _t190) + _hc0[55]*_hc1[162] + _hc0[65]*_hc1[127] + _hc1[181] + _t156*_t187;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[182];
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_hc1[183];
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _hc1[184]*_t1;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc0[5]*_hc1[183];
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _hc1[184]*_t3;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _hc1[184]*_t5;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc1[185];
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = _hc0[1]*_hc1[186];
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = _hc0[5]*_hc1[186];
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = _hc1[187];
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc1[188];
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = _hc0[1]*_hc1[189];
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = _hc0[5]*_hc1[189];
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = _hc1[190];
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc1[191];
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[15]*_hc1[183] + _hc1[192];
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc0[1]*_hc1[193] + _hc0[1]*_t191;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc0[5]*_hc1[193] + _hc0[5]*_t191;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = _hc0[15]*_hc1[186] + _hc1[194];
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc0[15]*_hc1[189] + _hc1[195];
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_hc1[193] + _hc0[15]*_t192 + _hc0[25]*_hc1[183] + _hc1[196];
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[35]*_hc1[183] + _hc1[197];
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc0[1]*_hc1[198] + _hc0[1]*_t193 + _hc0[36]*_hc1[183];
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc0[39]*_hc1[183] + _hc0[5]*_hc1[198] + _hc0[5]*_t193;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = _hc0[35]*_hc1[186] + _hc1[199];
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc0[35]*_hc1[189] + _hc1[200];
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[15]*_hc1[198] + _hc0[35]*_t192 + _hc0[45]*_hc1[183] + _hc1[201];
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[35]*_hc1[198] + _hc0[35]*(_hc1[198] + _t193) + _hc0[55]*_hc1[183] + _hc1[202];
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[203];
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc0[1]*_hc1[204];
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc0[5]*_hc1[204];
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = _hc1[205];
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc1[206];
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[15]*_hc1[204] + _hc1[207];
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[35]*_hc1[204] + _hc1[208];
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[209];
  out[329] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.16e2)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.32e2)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.15e2 / 0.64e2)*_t1/pow(rs, 0.7e1 / 0.2e1);
#endif

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*xt;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t5*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t5;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t1*xt/pow(rs, 0.9e1 / 0.2e1);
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

GPU_DEVICE_FUNCTION static inline void A_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
  const double _t4 = _t2/_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = _t6/(_t3 * _t3);
  const double _t8 = (M_PI * M_PI * M_PI * M_PI)*_t7/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = _hc1[0]*_t7;
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  const double _t13 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t14 = _t12*_t13;
  const double _t15 = (_t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t16 = _hc1[0]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.3e1*_hc1[5];
  const double _t18 = _hc0[2]*_t8;
  const double _t19 = pow(M_PI, 0.8e1)/(_t1 * _t1 * _t1 * _t1);
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19;
  const double _t21 = _t13*_t5;
  const double _t22 = _hc0[2]*_t21;
  const double _t23 = _t14*_t7;
  const double _t24 = _hc1[5]*_t15;
  const double _t25 = 0.6e1*_t20;
  const double _t26 = (_t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3);
  const double _t27 = _hc1[0]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = 0.6e1*_hc1[9];
  const double _t29 = 0.4e1*_hc1[5];
  const double _t30 = _hc0[1]*_hc0[2]*_t13;
  const double _t31 = _hc0[3]*_t21;
  const double _t32 = ((_hc0[2]) * (_hc0[2]))*_t13;
  const double _t33 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t1, 0.5e1);
  const double _t34 = _hc0[2]*_t12*_t19;
  const double _t35 = 0.24e2*_t20;
  const double _t36 = 0.36e2*_t27;
#endif

  const double f = _hc1[0]*_t4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t4 + _t5*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t9 + 0.2e1*_hc1[5]*_t10 + _hc1[9]*_t4 - _t11*_t14 + 0.2e1*_t14*_t16;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t9 + _hc1[12]*_t4 + 0.3e1*_hc1[9]*_t10 + _t11*_t20 + 0.6e1*_t14*_t24 + 0.6e1*_t15*_t22 - _t16*_t25 + _t17*_t18 - _t17*_t23 - 0.3e1*_t22*_t7 + _t25*_t27;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[3]*_t29*_t8 + _hc0[4]*_t9 + 0.24e2*_hc1[0]*_t33*(_t6 * _t6 * _t6 * _t6)/pow(_t3, 0.5e1) + 0.4e1*_hc1[12]*_t10 + _hc1[14]*_t4 + _hc1[5]*_t26*_t35 - 0.12e2*_hc1[5]*_t30*_t7 + 0.12e2*_hc1[9]*_t14*_t15 - 0.3e1*_t11*_t32 - _t11*_t33 + 0.6e1*_t11*_t34 + 0.8e1*_t15*_t31 + 0.6e1*_t16*_t32 + 0.14e2*_t16*_t33 - 0.36e2*_t16*_t34 + _t18*_t28 + _t20*_t29*_t7 - _t23*_t28 + 0.24e2*_t24*_t30 - _t24*_t35 - 0.4e1*_t31*_t7 - _t33*_t36 + _t34*_t36;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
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
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t4 + 0.1e1;
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / 0.8e1)*_t14;
  const double _t16 = _t8 + 0.1e1;
  const double _t17 = _hc0[0]*_hc0[1];
  const double _t18 = 0.160e3*_t6;
  const double _t19 = (t * t * t);
  const double _t20 = _t19*_t5;
  const double _t21 = _t17*_t18 + 0.320e3*_t20;
  const double _t22 = _t16*_t21;
  const double _t23 = _t7 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / 0.16e2)*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (_t10 * _t10);
  const double _t27 = _t13/(_t11 * _t11);
  const double _t28 = (0.1e1 / 0.32e2)*_t27;
  const double _t29 = _hc0[1]*t;
  const double _t30 = _hc0[2]*_t2 + 0.32e2*_t29 + _t9;
  const double _t31 = (0.1e1 / (_t23 * _t23));
  const double _t32 = (0.1e1 / 0.128e3)*_t31;
  const double _t33 = _t16*(_t21 * _t21);
  const double _t34 = -_t10;
  const double _t35 = _t27*_t34;
  const double _t36 = (0.1e1 / 0.8e1)*_t10;
  const double _t37 = _t17*_t19;
  const double _t38 = _hc0[0]*_t18;
  const double _t39 = _t1*_t5;
  const double _t40 = ((_hc0[1]) * (_hc0[1]));
  const double _t41 = _t40*_t6;
  const double _t42 = _hc0[2]*_t38 + 0.1280e4*_t37 + 0.960e3*_t39 + 0.160e3*_t41;
  const double _t43 = _t16*_t25;
  const double _t44 = -_t21;
  const double _t45 = _t31*_t44;
  const double _t46 = (0.1e1 / 0.16e2)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t48 = _t13*_t47;
  const double _t49 = (_t10 * _t10 * _t10);
  const double _t50 = (0.1e1 / 0.128e3)*_t49;
  const double _t51 = 0.48e2*_hc0[1] + 0.48e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t52 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t53 = (0.1e1 / 0.1024e4)*_t52;
  const double _t54 = _t16*(_t21 * _t21 * _t21);
  const double _t55 = 0.32e2*_hc0[0];
  const double _t56 = 0.16e2*_t1;
  const double _t57 = -_hc0[1]*_t56 - _t55*t;
  const double _t58 = _t26*_t48;
  const double _t59 = (0.1e1 / 0.32e2)*_t58;
  const double _t60 = (0.1e1 / 0.4e1)*_t30;
  const double _t61 = -_t30;
  const double _t62 = _t27*_t36;
  const double _t63 = _t10*_t28;
  const double _t64 = _hc0[2]*_t56 + 0.64e2*_t29 + _t55;
  const double _t65 = _t48*_t57;
  const double _t66 = _t34*_t36;
  const double _t67 = 0.320e3*_t6;
  const double _t68 = -_t17*_t67 - 0.640e3*_t20;
  const double _t69 = _t33*_t52;
  const double _t70 = (0.1e1 / 0.128e3)*_t69;
  const double _t71 = 0.1920e4*_t5;
  const double _t72 = _hc0[0]*_hc0[2];
  const double _t73 = _t19*_t72;
  const double _t74 = 0.480e3*_t6;
  const double _t75 = _hc0[1]*_hc0[2];
  const double _t76 = _t19*_t40;
  const double _t77 = _hc0[3]*_t38 + 0.5760e4*_t1*_t17 + _t71*t + 0.1920e4*_t73 + _t74*_t75 + 0.1920e4*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _t16*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = -_t42;
  const double _t80 = _t31*_t46;
  const double _t81 = _t22*_t32;
  const double _t82 = _t1*_t71 + 0.2560e4*_t37 + 0.320e3*_t41 + _t67*_t72;
  const double _t83 = _t52*_t68;
  const double _t84 = _t44*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t13/(_t11 * _t11 * _t11 * _t11);
  const double _t86 = 0.96e2*_hc0[2];
  const double _t87 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t88 = _t16*_t87;
  const double _t89 = 0.48e2*_hc0[0];
  const double _t90 = 0.24e2*_t1;
  const double _t91 = -_hc0[1]*_t90 - _t89*t;
  const double _t92 = _t50*_t85;
  const double _t93 = -_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = 0.96e2*_hc0[1];
  const double _t96 = -_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = (0.1e1 / 0.16e2)*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = (0.1e1 / 0.128e3)*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t27*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = (0.3e1 / 0.8e1)*_t30;
  const double _t101 = _t57*_t91;
  const double _t102 = _t26*_t85;
  const double _t103 = (0.1e1 / 0.32e2)*_t102;
  const double _t104 = _t103*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t34*_t65;
  const double _t106 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _t61*_t65;
  const double _t108 = (0.1e1 / 0.32e2)*_t10;
  const double _t109 = _t30*_t65;
  const double _t110 = (0.1e1 / 0.16e2)*_t10;
  const double _t111 = _t110*_t64;
  const double _t112 = _t48*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t34*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t110*_t30;
  const double _t115 = _t16*_t32;
  const double _t116 = -_t17*_t74 - 0.960e3*_t20;
  const double _t117 = _t116*_t87;
  const double _t118 = (0.1e1 / 0.1024e4)*_t54;
  const double _t119 = _t118*_t87;
  const double _t120 = _t101*_t85;
  const double _t121 = -_t82;
  const double _t122 = _t33*_t53;
  const double _t123 = _t117*_t68;
  const double _t124 = (0.1e1 / 0.128e3)*_t33;
  const double _t125 = _t124*_t44;
  const double _t126 = _t68*_t87;
  const double _t127 = -_t77;
  const double _t128 = (0.1e1 / 0.64e2)*_t22;
  const double _t129 = _t31*_t77;
  const double _t130 = 0.11520e5*_t1;
  const double _t131 = _hc0[0]*_hc0[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t132 = _hc0[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = (0.3e1 / 0.16e2)*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t134 = _t16*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _t134*_t79;
  const double _t136 = _t16*_t83;
  const double _t137 = _t136*_t44;
  const double _t138 = _t22*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = (0.1e1 / 0.128e3)*_t22;
  const double _t140 = _t42*_t83;
  const double _t141 = _t121*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t44*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _t142*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t144 = _t1*_t14;
  const double _t145 = _t16*_t24;
  const double _t146 = _hc0[5]*_t145;
  const double _t147 = 0.10e2*_t6;
  const double _t148 = _hc0[0]*_t147;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = 0.2e1*_t14;
  const double _t150 = _hc0[5]*_t149;
  const double _t151 = 0.40e2*_t19;
  const double _t152 = _hc0[0]*_t146;
  const double _t153 = _t145*_t148;
  const double _t154 = 0.10e2*_t132;
  const double _t155 = _hc0[5]*_t1;
  const double _t156 = (0.1e1 / 0.4e1)*_t94;
  const double _t157 = _hc0[5]*_t148;
  const double _t158 = _t22*_t31;
  const double _t159 = _hc0[0]*_t158;
  const double _t160 = (0.5e1 / 0.4e1)*_t6;
  const double _t161 = _hc0[5]*_t160;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _hc0[6]*_t14;
  const double _t163 = 0.4e1*t;
  const double _t164 = _t145*_t155;
  const double _t165 = 0.120e3*_hc0[0];
  const double _t166 = 0.80e2*_t19;
  const double _t167 = _hc0[6]*_t145;
  const double _t168 = _hc0[0]*_t167;
  const double _t169 = _hc0[1]*_t166;
  const double _t170 = 0.20e2*_t132;
  const double _t171 = _t146*_t147;
  const double _t172 = _hc0[5]*_t35;
  const double _t173 = _hc0[5]*_t94;
  const double _t174 = _t1*_t35;
  const double _t175 = 0.2e1*_t174;
  const double _t176 = _hc0[6]*_t1;
  const double _t177 = (0.1e1 / 0.2e1)*_t94;
  const double _t178 = _t155*_t27;
  const double _t179 = _hc0[0]*_t166;
  const double _t180 = _hc0[5]*_t78;
  const double _t181 = 0.10e2*_t158;
  const double _t182 = _hc0[5]*_t19;
  const double _t183 = _hc0[0]*_t182;
  const double _t184 = _hc0[6]*_t6;
  const double _t185 = _hc0[0]*_t78;
  const double _t186 = 0.20e2*_t185;
  const double _t187 = (0.5e1 / 0.2e1)*_t159;
  const double _t188 = _hc0[5]*_t158;
  const double _t189 = (0.5e1 / 0.2e1)*_t132;
  const double _t190 = _t106*_t155;
  const double _t191 = _t113*_t155;
  const double _t192 = (0.5e1 / 0.32e2)*_t69;
  const double _t193 = _hc0[0]*_hc0[5];
  const double _t194 = _t193*_t6;
  const double _t195 = _t160*_t42;
  const double _t196 = _t134*_t195;
  const double _t197 = _hc0[0]*_t161;
  const double _t198 = _t142*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = 0.6e1*t;
  const double _t200 = _hc0[7]*_t145;
  const double _t201 = _t165*_t19;
  const double _t202 = _hc0[1]*_t19;
  const double _t203 = 0.240e3*_t202;
  const double _t204 = 0.30e2*_t132;
  const double _t205 = _t146*_t19;
  const double _t206 = 0.120e3*_t205;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t145*_t6;
  const double _t208 = _hc0[6]*_t207;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = 0.30e2*_hc0[2];
  const double _t210 = _t94*t;
  const double _t211 = _hc0[5]*t;
  const double _t212 = _hc0[5]*_t199;
  const double _t213 = _t27*_t30;
  const double _t214 = (0.3e1 / 0.2e1)*_t211;
  const double _t215 = _t155*_t85;
  const double _t216 = 0.3e1*_t176;
  const double _t217 = (0.3e1 / 0.4e1)*_t176;
  const double _t218 = _t10*_t214;
  const double _t219 = _hc0[6]*_t19;
  const double _t220 = _hc0[7]*_t6;
  const double _t221 = _hc0[6]*_t132;
  const double _t222 = _t180*_t6;
  const double _t223 = (0.15e2 / 0.4e1)*_t188*_t6;
  const double _t224 = _t10*_t217;
  const double _t225 = _t194*_t87;
  const double _t226 = _hc0[0]*_t184;
  const double _t227 = (0.15e2 / 0.32e2)*_t69;
  const double _t228 = _hc0[5]*_t132;
  const double _t229 = (0.1e1 / 0.16e2)*_t102*_t155;
  const double _t230 = (0.1e1 / 0.2e1)*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = _t10*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t232 = _t155*_t48;
  const double _t233 = _t101*_t215;
  const double _t234 = _t106*_t215*_t34;
  const double _t235 = _hc0[5]*_t135;
  const double _t236 = _t134*_t42;
  const double _t237 = 0.15e2*_t183;
  const double _t238 = 0.30e2*_t226;
  const double _t239 = (0.15e2 / 0.4e1)*_t236;
  const double _t240 = _hc0[5]*_t137;
  const double _t241 = (0.15e2 / 0.4e1)*_t226;
  const double _t242 = (0.15e2 / 0.4e1)*_t228;
  const double _t243 = (0.5e1 / 0.32e2)*_t33;
  const double _t244 = _t194*_t243;
  const double _t245 = _t16*_t197;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t246 = 0.20e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t247 = (0.5e1 / 0.2e1)*_t194;
  const double _t248 = _t197*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t249 = _t22*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t250 = (0.5e1 / 0.32e2)*_t194*_t249;
  const double _t251 = _t116*_t88;
  const double _t252 = _t251*_t68;
  const double _t253 = _t248*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t254 = ((_hc0[5]) * (_hc0[5]));
  const double _t255 = _t254*_t27;
  const double _t256 = _t147*_t254;
  const double _t257 = _t134*_t254;
  const double _t258 = pow(t, 0.8e1);
  const double _t259 = _t258*_t5;
  const double _t260 = 0.1800e4*_t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t261 = _hc0[9]*_t149;
  const double _t262 = _t27*_t6;
  const double _t263 = _hc0[6]*_t262;
  const double _t264 = _hc0[9]*_t145;
  const double _t265 = _hc0[0]*_t151;
  const double _t266 = _t145*_t254;
  const double _t267 = _t257*_t258;
  const double _t268 = 0.3600e4*_t267;
  const double _t269 = _t134*_t259;
  const double _t270 = 0.3600e4*_t269;
  const double _t271 = _hc0[5]*_hc0[6];
  const double _t272 = pow(t, 0.7e1);
  const double _t273 = _t257*_t5;
  const double _t274 = _hc0[9]*_t1;
  const double _t275 = _t254*_t6;
  const double _t276 = (0.5e1 / 0.2e1)*_t275;
  const double _t277 = _hc0[9]*_t148;
  const double _t278 = _t159*_t160;
  const double _t279 = (0.5e1 / 0.4e1)*_t275;
  const double _t280 = _t136*_t254;
  const double _t281 = _t254*_t259;
  const double _t282 = 0.225e3*_t281;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t283 = 0.160e3*_hc0[6];
  const double _t284 = _t182*_t27;
  const double _t285 = _hc0[7]*_t246;
  const double _t286 = 0.120e3*_t1;
  const double _t287 = ((_hc0[6]) * (_hc0[6]));
  const double _t288 = 0.20e2*_t287;
  const double _t289 = _hc0[10]*_t145;
  const double _t290 = _t17*_t258;
  const double _t291 = _t134*_t290;
  const double _t292 = _t134*_t272;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t293 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = 0.40e2*_t184;
  const double _t295 = _hc0[5]*_t65;
  const double _t296 = _t166*_t254;
  const double _t297 = _t19*_t254;
  const double _t298 = _hc0[10]*_t6;
  const double _t299 = _hc0[9]*_t78;
  const double _t300 = _hc0[0]*_hc0[9];
  const double _t301 = _t106*_t274;
  const double _t302 = _t10*_t276*_t85;
  const double _t303 = _t249*_t254;
  const double _t304 = _t259*_t271;
  const double _t305 = _t272*_t5;
  const double _t306 = _t160*_t300;
  const double _t307 = _t254*_t260;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t308 = _t16*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t309 = _t22*_t282;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t310 = 0.30e2*_hc0[9];
  const double _t311 = _hc0[5]*_t262;
  const double _t312 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t313 = _t312*_t48;
  const double _t314 = 0.180e3*_t293;
  const double _t315 = _hc0[5]*_t207;
  const double _t316 = _hc0[0]*_t312;
  const double _t317 = 0.5400e4*_t134;
  const double _t318 = _t258*_t317;
  const double _t319 = _t259*_t317;
  const double _t320 = _hc0[5]*_hc0[9];
  const double _t321 = pow(t, 0.12e2);
  const double _t322 = _t308*_t321;
  const double _t323 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t324 = _t312*_t323;
  const double _t325 = 0.612000e6*_t324;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t326 = 0.30e2*_hc0[10];
  const double _t327 = _hc0[6]*_t254;
  const double _t328 = _hc0[12]*_t145;
  const double _t329 = 0.43200e5*_t292;
  const double _t330 = _hc0[1]*_t312;
  const double _t331 = _t312*_t85;
  const double _t332 = _t258*_t316;
  const double _t333 = 0.5400e4*_t136;
  const double _t334 = 0.675e3*_t249;
  const double _t335 = _t259*_t320;
  const double _t336 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t337 = _t258*_t336;
  const double _t338 = ((_hc0[9]) * (_hc0[9]));
#endif

  const double f = -0.1e1 / 0.2e1*_t4 - 0.1e1 / 0.2e1*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t10*_t15 + _t22*_t25;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t15*_t30 - _t26*_t28 - _t32*_t33 + _t35*_t36 + _t42*_t43 + _t45*_t46;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t15*_t51 - _t30*_t63 - _t34*_t59 + _t35*_t60 + (0.1e1 / 0.8e1)*_t42*_t78 - _t42*_t81 + _t43*_t77 - _t44*_t70 + _t48*_t50 + _t53*_t54 - _t57*_t59 + _t61*_t62 - _t63*_t64 + _t65*_t66 - _t68*_t70 + _t79*_t80 - _t81*_t82 + _t83*_t84;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.1e1 / 0.512e3*(_t10 * _t10 * _t10 * _t10)*_t85 + _t100*_t105 + _t100*_t99 - _t101*_t103 - _t104*_t57 - _t104*_t91 + _t106*_t107 - _t108*_t109 - _t108*_t113*_t64 - _t111*_t65 + _t112*_t66 - _t113*_t114 - _t115*(_t42 * _t42) - _t115*_t42*_t82 + _t117*_t118 - _t117*_t125 + _t119*_t44 + _t119*_t68 + _t120*_t66 - _t121*_t70 + _t122*_t42 + _t122*_t82 + _t122*(0.3840e4*_t37 + 0.2880e4*_t39 + 0.480e3*_t41 + _t72*_t74) - _t123*_t124 + _t123*_t84 - _t125*_t126 + _t127*_t80 - _t128*_t129 - _t128*_t143 - _t128*_t82*_t83 + _t133*_t135 + _t133*_t137 + (0.1e1 / 0.8e1)*_t138*_t79 - _t139*_t140 - _t139*_t142*_t82 + _t141*_t84 + _t15*(0.64e2*_hc0[3]*t + _hc0[4]*_t2 + _t86) - 0.1e1 / 0.8192e4*(_t21 * _t21 * _t21 * _t21)*_t88 - _t28*(_t30 * _t30) - _t28*_t30*_t64 + _t30*_t98 + _t34*_t92 + (0.3e1 / 0.8e1)*_t35*_t51 + _t43*(0.15360e5*_hc0[0]*_t29 + ((_hc0[2]) * (_hc0[2]))*_t74 + 0.640e3*_hc0[3]*_t132 + _hc0[4]*_t38 + _t130*_t40 + _t130*_t72 + 0.2560e4*_t131*_t19 + 0.7680e4*_t19*_t75 + _t71) - 0.1e1 / 0.16e2*_t51*_t94 + _t57*_t92 - _t59*_t96 - _t61*_t97 + _t62*_t93 - _t63*(_hc0[3]*_t56 + _t86*t + _t95) + _t64*_t98 - 0.1e1 / 0.64e2*_t69*_t79 + (0.3e1 / 0.16e2)*_t77*_t78 - _t81*(_t130*_t17 + _t131*_t67 + 0.3840e4*_t5*t + 0.960e3*_t6*_t75 + 0.3840e4*_t73 + 0.3840e4*_t76) + _t91*_t92 + _t98*(_hc0[2]*_t90 + _t89 + _t95*t);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t144 + _t146*_t148;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[6]*_t144 + _hc0[6]*_t153 + _t146*_t154 + _t150*t + _t151*_t152 - _t155*_t156 + _t155*_t35 + _t157*_t78 - _t159*_t161;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[2]*_t171 + _hc0[6]*_t175 + _hc0[7]*_t144 + _hc0[7]*_t153 + _t105*_t155 - _t106*_t191 + _t135*_t157 + _t137*_t157 - _t138*_t197 + _t146*_t169 + _t150 + _t155*_t97 + _t155*_t99 + _t162*_t163 + _t163*_t172 + _t164*_t165 + _t166*_t168 + _t167*_t170 + _t170*_t180 - _t173*t - _t176*_t177 - _t178*_t60 + _t179*_t180 - _t181*_t183 + _t184*_t186 - _t184*_t187 - _t188*_t189 - _t190*_t65 + _t192*_t194 - _t193*_t196 - _t197*_t198;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[0]*_t136*_t246*_t6*_t79 + 0.360e3*_hc0[1]*_t164 + _hc0[2]*_t206 - _hc0[2]*_t223 + _hc0[3]*_t171 - 0.3e1*_hc0[6]*_t210 + 0.12e2*_hc0[6]*_t35*t - 0.3e1 / 0.4e1*_hc0[7]*_t1*_t94 + _hc0[7]*_t14*_t199 + 0.3e1*_hc0[7]*_t174 + _hc0[8]*_t144 + _hc0[8]*_t153 + 0.360e3*_t1*_t168 + _t105*_t212 + _t105*_t216 - _t106*_t233 + 0.2e1*_t107*_t155 - _t109*_t230 + _t111*_t232 - _t112*_t190 - _t113*_t218 - _t113*_t224 + _t114*_t232 + _t117*_t244 - _t117*_t253 + _t121*_t142*_t157*_t16 - _t123*_t248 + _t126*_t244 - _t126*_t253 + _t127*_t134*_t157 - _t129*_t245 + _t135*_t238 + _t137*_t238 - _t138*_t237 - _t138*_t241 - _t138*_t242 - _t140*_t16*_t247 - _t141*_t248 - _t143*_t245 + 0.240e3*_t152*t - 0.45e2*_t155*_t159 + 0.360e3*_t155*_t185 + _t157*_t252*_t44 - 0.15e2 / 0.2e1*_t158*_t221 - 0.30e2*_t159*_t219 - 0.15e2 / 0.4e1*_t159*_t220 + 0.6e1*_t162 + _t167*_t203 + 0.6e1*_t172 - 0.3e1 / 0.2e1*_t173 + (0.3e1 / 0.16e2)*_t176*_t58 - 0.1e1 / 0.4e1*_t178*_t51 + _t178*_t93 + _t180*_t203 + (0.15e2 / 0.8e1)*_t183*_t69 + 0.240e3*_t185*_t219 + 0.30e2*_t185*_t220 - 0.30e2*_t188*_t202 - _t191*_t60 + _t191*_t96 - _t198*_t237 - _t198*_t241 - _t198*_t242 + _t200*_t201 + _t200*_t204 + _t201*_t235 + _t201*_t240 + _t204*_t235 + _t204*_t240 + _t208*_t209 + _t209*_t222 + (0.3e1 / 0.8e1)*_t211*_t58 + _t212*_t99 - _t213*_t214 - _t213*_t217 - 0.1e1 / 0.64e2*_t215*_t49 + _t216*_t99 - _t218*_t65 + 0.60e2*_t221*_t78 - _t224*_t65 + _t225*_t243*_t44 - 0.5e1 / 0.256e3*_t225*_t54 + _t226*_t227 - _t226*_t239 + _t227*_t228 - _t228*_t239 + _t229*_t34 + _t229*_t57 + _t229*_t91 - _t230*_t231*_t61 + _t233*_t34 - _t234*_t57 - _t234*_t91 - _t236*_t237 - _t247*_t249*_t79 + _t250*_t42 + _t250*_t82;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t144 + _hc0[9]*_t153 + _t145*_t256 - _t147*_t255 - _t257*_t260;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[10]*_t144 + _hc0[10]*_t153 - _hc0[9]*_t278 - _t151*_t255 + _t151*_t266 + _t154*_t264 - _t156*_t274 - _t158*_t279 - _t17*_t268 + _t208*_t246 + _t231*_t276 - _t246*_t263 + _t249*_t282 - _t256*_t65 + _t256*_t78 - _t260*_t280 + _t261*t + _t264*_t265 - _t270*_t271 - 0.14400e5*_t272*_t273 + _t274*_t35 + _t277*_t78;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_hc0[10]*_t1*_t177 + _hc0[10]*_t14*_t163 + _hc0[10]*_t175 + _hc0[11]*_t144 + _hc0[11]*_t153 + _hc0[2]*_t147*_t264 - _hc0[5]*_hc0[7]*_t270 - _hc0[9]*_t158*_t189 + _hc0[9]*_t163*_t35 - _hc0[9]*_t210 - 0.5e1 / 0.8e1*_t102*_t275 + _t105*_t274 - _t112*_t256 - _t113*_t301 + _t117*_t309 - _t120*_t256 + _t126*_t309 + _t135*_t256 + _t135*_t277 - 0.7200e4*_t136*_t304 + _t137*_t256 + _t137*_t277 - _t138*_t279 - _t138*_t306 - _t141*_t16*_t307 + _t145*_t165*_t274 + _t147*_t231*_t271 + _t169*_t264 - 0.57600e5*_t17*_t257*_t272 + _t170*_t289 + _t170*_t299 + _t179*_t289 + _t179*_t299 + _t180*_t294 - _t181*_t19*_t300 - _t181*_t297 - 0.5e1*_t184*_t188 + _t186*_t298 - _t187*_t298 + _t192*_t275 + _t192*_t300*_t6 - _t195*_t257 - _t196*_t300 - _t198*_t279 - _t198*_t306 + _t205*_t283 + _t207*_t285 + _t207*_t288 + 0.20e2*_t231*_t297 + 0.900e3*_t249*_t304 - _t252*_t307 - _t255*_t286 + _t261 - _t262*_t285 - _t262*_t288 + _t266*_t286 - _t268*_t40 - _t268*_t72 - _t27*_t274*_t60 - _t270*_t287 - 0.14400e5*_t271*_t291 - 0.57600e5*_t271*_t292*_t5 - 0.100800e6*_t273*_t293 + _t274*_t97 + _t274*_t99 + _t276*_t30*_t48 - 0.7200e4*_t280*_t290 - 0.28800e5*_t280*_t305 - 0.225e3 / 0.8e1*_t281*_t33*_t87 + _t282*_t308*_t42 - _t283*_t284 + 0.900e3*_t290*_t303 - _t294*_t295 - _t296*_t65 + _t296*_t78 - _t301*_t65 + _t302*_t57 + _t302*_t91 + 0.3600e4*_t303*_t305;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t144 + _hc0[12]*_t153 - _t310*_t311 + _t310*_t315 + _t313*_t314 - _t316*_t318 - _t319*_t320 + _t322*_t325;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -0.16200e5*_hc0[0]*_hc0[6]*_t267 - _hc0[10]*_hc0[5]*_t319 - _hc0[12]*_t1*_t156 + _hc0[12]*_t148*_t78 + _hc0[12]*_t149*t + _hc0[12]*_t174 - _hc0[12]*_t278 + _hc0[13]*_t144 + _hc0[13]*_t153 - _hc0[6]*_hc0[9]*_t319 + _hc0[9]*_t206 - _hc0[9]*_t223 - 0.120e3*_hc0[9]*_t284 - 0.45e2*_t10*_t293*_t331 + _t154*_t328 + _t208*_t310 - 0.76500e5*_t22*_t321*_t324*_t87 + _t222*_t310 + (0.15e2 / 0.2e1)*_t231*_t320*_t6 + _t251*_t321*_t325 - _t263*_t310 + _t265*_t328 - 0.10800e5*_t291*_t320 + 0.540e3*_t293*_t327*_t48 - _t295*_t310*_t6 + 0.7344000e7*_t308*_t324*pow(t, 0.11e2) - _t311*_t326 + 0.1080e4*_t313*pow(t, 0.5e1) + _t314*_t331*_t91 + _t315*_t326 - _t316*_t329 - _t318*_t330 - _t320*_t329*_t5 + 0.1836000e7*_t322*_t323*_t327 + 0.1836000e7*_t322*_t330*_t5 - _t332*_t333 + _t332*_t334 - _t333*_t335 + _t334*_t335;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.306000000e9*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t336*_t88*pow(t, 0.16e2) + 0.10e2*_hc0[0]*_hc0[14]*_t16*_t24*_t6 + 0.40e2*_hc0[12]*_hc0[5]*_t16*_t24*_t6 - 0.7200e4*_hc0[12]*_hc0[5]*_t269 - 0.40e2*_hc0[12]*_t311 + _hc0[14]*_t1*_t12*_t13 + 0.1080e4*_hc0[9]*_t13*_t254*_t293*_t47 + 0.3672000e7*_hc0[9]*_t16*_t254*_t321*_t323*_t52 + 0.30e2*_t16*_t24*_t338*_t6 + 0.3672000e7*_t16*_t321*_t336*_t5*_t52 - 0.30e2*_t262*_t338 - 0.32400e5*_t267*_t300 - _t317*_t337 - _t319*_t338 - 0.4680e4*_t337*_t85;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  double _hc2[15];
  scan_e0_one_minus_g_z0(p, rs, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _hc1[0]*_t4;
  const double _t9 = _t7*_t8;
  const double _t10 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc0[1]*_t9;
  const double _t12 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc2[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc2[0]*_t8;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.3e1*_t11;
  const double _t19 = _hc2[1]*_t9;
  const double _t20 = 0.3e1*_hc0[2];
  const double _t21 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t22 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t23 = _t21*_t22;
  const double _t24 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = _hc2[2]*_t9;
  const double _t26 = _hc2[1]*_t8;
  const double _t27 = 0.24e2*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = pow(_hc0[0], -0.5e1);
  const double _t30 = 0.24e2*_t14*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t15*_t24;
  const double _t32 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _t14*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc1[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc2[5]*_t9;
  const double _t36 = _t4*_t7;
  const double _t37 = _hc1[5]*_t36;
  const double _t38 = _hc0[5]*_t9;
  const double _t39 = _hc2[0]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[1]*_t37;
  const double _t41 = 0.2e1*_t40;
  const double _t42 = 0.2e1*_hc0[6];
  const double _t43 = _hc0[5]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.3e1*_t40;
  const double _t45 = _hc2[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc2[1]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc2[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.6e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc1[5]*_t4;
  const double _t51 = _hc2[0]*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc0[5]*_t21*_t28;
  const double _t53 = 0.18e2*_t52;
  const double _t54 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc1[9]*_t5;
  const double _t56 = 0.2e1*_hc0[5];
  const double _t57 = _t14*_t15;
  const double _t58 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc2[9]*_t9;
  const double _t60 = _hc1[9]*_t36;
  const double _t61 = _hc0[9]*_t9;
  const double _t62 = 0.2e1*_t38;
  const double _t63 = _t21*_t58;
  const double _t64 = _hc2[0]*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[1]*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc2[5]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = 0.4e1*_hc0[6];
  const double _t68 = 0.2e1*_hc0[7];
  const double _t69 = 0.12e2*_hc0[5];
  const double _t70 = _t32*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc1[12]*_t5;
  const double _t72 = 0.3e1*_t38;
  const double _t73 = 0.6e1*_hc0[5];
  const double _t74 = 0.3e1*_hc0[5];
  const double _t75 = 0.3e1*_hc0[9];
  const double _t76 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t77 = _t21*_t76;
  const double _t78 = _t15*_t58;
  const double _t79 = 0.6e1*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _hc1[12]*_t36;
  const double _t81 = 0.3e1*_hc0[10];
  const double _t82 = 0.18e2*_t63;
  const double _t83 = _t14*_t63;
  const double _t84 = 0.4e1*_hc2[12];
  const double _t85 = 0.4e1*_hc0[12];
  const double _t86 = 0.6e1*_hc0[9];
  const double _t87 = 0.24e2*_hc0[5]*_hc0[9]*_t15;
  const double _t88 = 0.24e2*_t77;
  const double _t89 = 0.12e2*_t78;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t10*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t13 - _hc2[1]*_t12 + _hc2[2]*_t6 + 0.2e1*_t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t13 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t18 - _t19*_t20 - _t23*_t24;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t30 + _hc0[1]*_hc0[2]*_t15*_t27 + ((_hc0[2]) * (_hc0[2]))*_t31 - 0.6e1*_hc0[2]*_t25 - 0.36e2*_hc0[2]*_t33 + 0.8e1*_hc0[3]*_t15*_t28 - 0.4e1*_hc0[3]*_t19 - _hc0[4]*_t13 + 0.12e2*_hc2[2]*_t17*_t8 - 0.4e1*_hc2[3]*_t11 + _hc2[4]*_t6 - _t23*_t27;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t13 + _hc2[0]*_t34 + _hc2[5]*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t35 - _hc0[6]*_t13 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 + _hc1[5]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t38 - _t10*_t37;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t35 - _hc0[2]*_t39 - _hc0[7]*_t13 + 0.2e1*_hc1[0]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[7]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t41 - _hc2[2]*_t38 - _hc2[6]*_t12 - _t19*_t42 - _t24*_t43;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t53 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t35 - _hc0[3]*_t39 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t2*_t22*_t29*_t3 - 0.3e1*_hc0[7]*_t19 - _hc0[8]*_t13 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t44 - _hc2[3]*_t38 - _hc2[7]*_t18 - _t20*_t45 - _t20*_t46 - _t25*_t47 - 0.18e2*_t26*_t43 - _t33*_t54 - _t48*_t49 - _t49*_t51;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[9]*_t13 + _hc2[0]*_t55 + 0.2e1*_hc2[5]*_t34 + _hc2[9]*_t6 - _t35*_t56 - _t39*_t56 + 0.2e1*_t57*_t58;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t59 - _hc0[10]*_t13 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t58 + _hc1[0]*_hc2[10]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[6]*_t1*_t2*_t3 + _hc1[9]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t61 - _hc2[5]*_t41 - _hc2[6]*_t62 - _t10*_t60 - 0.6e1*_t28*_t63 - _t35*_t42 - _t39*_t42 - _t46*_t56;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 - 0.12e2*_hc0[1]*_t26*_t63 - 0.2e1*_hc0[10]*_t19 - _hc0[11]*_t13 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t24*_t63 - _hc0[2]*_t59 - _hc0[2]*_t64 - 0.2e1*_hc0[2]*_t66 + 0.8e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[5]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*((_hc0[6]) * (_hc0[6]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[6]*_t52 - _hc0[9]*_t24*_t32 + 0.24e2*_hc1[0]*_hc2[0]*_t16*_t2*_t29*_t3*_t58 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[2]*_t15*_t2*_t3*_t58 + 0.2e1*_hc1[0]*_hc2[9]*_t15*_t16*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[5]*_t15*_t16*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[7]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[9]*_hc2[2]*_t1*_t2*_t3 - 0.2e1*_hc2[1]*_t65 - _hc2[10]*_t12 - _hc2[2]*_t37*_t56 - _hc2[2]*_t61 - 0.4e1*_hc2[6]*_t40 - _hc2[7]*_t62 - _t35*_t68 - _t39*_t68 - _t45*_t67 - _t46*_t67 - _t48*_t70 - _t51*_t70;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t13 + _hc0[5]*_hc0[9]*_t31 + _hc2[0]*_t71 + _hc2[12]*_t6 + 0.3e1*_hc2[5]*_t55 + 0.3e1*_hc2[9]*_t34 - _hc2[9]*_t72 - _t24*_t77 - _t35*_t75 - _t39*_t75 + _t48*_t79 + _t51*_t79 - _t64*_t74 - _t66*_t73;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t2*_t29*_t3*_t76 - _hc0[1]*_t48*_t82 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[12]*_t19 - _hc0[13]*_t13 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.6e1*_hc0[6]*_t66 - _hc0[9]*_t53 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t2*_t3*_t58 + _hc1[12]*_hc2[1]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t2*_t3*_t58 + 0.3e1*_hc1[5]*_hc2[10]*_t1*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t60*_t74 - _hc2[10]*_t72 - _hc2[12]*_t11 - 0.3e1*_hc2[5]*_t65 - _hc2[6]*_t37*_t73 - 0.3e1*_hc2[6]*_t61 - _hc2[9]*_t44 - _t10*_t50*_t82 - _t10*_t80 - 0.6e1*_t26*_t77 - _t35*_t81 - _t39*_t81 - _t46*_t75 - _t47*_t59 - _t47*_t64 - _t54*_t83;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.8e1*_hc0[12]*_hc0[5]*_t57 - _hc0[14]*_t13 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t30 - 0.4e1*_hc0[5]*_hc2[0]*_t80 + ((_hc0[9]) * (_hc0[9]))*_t31 - 0.12e2*_hc0[9]*_t66 - 0.36e2*_hc0[9]*_t83 + _hc1[14]*_hc2[0]*_t5 + _hc1[9]*_hc2[0]*_t4*_t89 + _hc2[14]*_t6 + 0.24e2*_hc2[5]*_t50*_t78 - _hc2[5]*_t60*_t69 + 0.4e1*_hc2[5]*_t71 - _hc2[9]*_t37*_t69 + 0.6e1*_hc2[9]*_t55 + _hc2[9]*_t8*_t89 + _t34*_t84 - _t35*_t85 - _t38*_t84 - _t39*_t85 + _t48*_t87 - _t48*_t88 + _t51*_t87 - _t51*_t88 - _t59*_t86 - _t64*_t86;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  f2_z0(p, rs, t, _hc0);
  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = _t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _t3/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.3e1*_t8;
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t13 = 0.2e1*_t12*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[1]*_t8;
  const double _t15 = 0.6e1*_t3/(_t4 * _t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.2e1*_t8;
  const double _t18 = _hc0[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _hc0[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[9]*_t8;
  const double _t22 = 0.2e1*_t16;
  const double _t23 = _hc0[5]*_t9;
  const double _t24 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t3*xc_log1p(_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t1*_t2*_t5 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t10 + _hc0[3]*_t6 + _t11*_t13;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15 - ((_hc0[2]) * (_hc0[2]))*_t9 + 0.12e2*_hc0[2]*_t1*_t12*_t2*_t7 - 0.4e1*_hc0[3]*_t14 + _hc0[4]*_t1*_t2*_t5;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t16 + _hc0[6]*_t1*_t2*_t5;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t16 + _hc0[5]*_t13*_t7 - _hc0[6]*_t18 + _hc0[7]*_t6;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t12*_t2 - _hc0[2]*_t19 - _hc0[3]*_t16 - _hc0[5]*_t11*_t15 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t7 - _hc0[7]*_t10 + _hc0[8]*_t1*_t2*_t5;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t2*_t5 - _t20*_t8;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t13*_t20 - _hc0[1]*_t21 + _hc0[10]*_t6 - _hc0[6]*_t22;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t12*_t2 - _hc0[10]*_t18 + _hc0[11]*_t1*_t2*_t5 + 0.2e1*_hc0[2]*_t1*_t12*_t2*_t20 - _hc0[2]*_t21 - ((_hc0[6]) * (_hc0[6]))*_t17 - _hc0[7]*_t22 + 0.2e1*_hc0[9]*_t1*_t12*_t2*_t7 - _t15*_t20*_t7;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t6 - _hc0[9]*_t23 + _t13*_t24;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t12*_t2 - _hc0[1]*_t15*_t24 - _hc0[10]*_t23 - _hc0[12]*_t14 + _hc0[13]*_t1*_t2*_t5 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t20 - _hc0[9]*_t19;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t16 + _hc0[14]*_t1*_t2*_t5 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15 - ((_hc0[9]) * (_hc0[9]))*_t9 + 0.12e2*_hc0[9]*_t1*_t12*_t2*_t20;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  tp_z0(p, rs, xt, _hc0);
  double _hc1[15];
  fH_z0(p, rs, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[1]*_hc1[7];
  const double _t11 = _hc0[9]*_hc1[2];
  const double _t12 = _hc0[1]*_t6 + _t10 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = _hc0[10]*_hc1[2];
  const double _t14 = _hc1[8]*_t1;
  const double _t15 = _hc0[9]*_hc1[3];
  const double _t16 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t18 = 0.2e1*_t9;
  const double _t19 = _hc1[7] + _t6;
  const double _t20 = _hc0[5]*_t19 + _t11 + _t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[12]*_hc1[2];
  const double _t22 = _hc0[1]*_hc1[11];
  const double _t23 = _hc0[1]*_hc1[8];
  const double _t24 = _hc0[5]*_t23 + _hc0[6]*_hc1[7] + _t22;
  const double _t25 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t26 = 0.2e1*_hc0[9];
  const double _t27 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t28 = _hc0[5]*_t27 + _hc0[9]*_hc1[7] + _t25;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_hc1[1] + _hc1[5];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[46] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[47] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[48] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[50] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[8]*_t2 + 0.3e1*_t1*_t8 + _t2*_t7;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_hc1[6] + _hc0[5]*_t9 + _hc0[9]*_hc1[1] + _hc1[9];
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t11 + _hc0[10]*_hc1[1] + _hc0[5]*_t10 + _hc0[5]*_t12 + _hc0[6]*_hc1[6] + _hc0[6]*_t9;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[5]*_t14 + _hc0[5]*(_t1*_t7 + _t14 + _t5*_t8) + 0.2e1*_hc0[6]*_t10 + _hc0[6]*_t16 + _hc1[11]*_t1 + _t1*_t15 + _t13*_t5;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t17 + _hc0[5]*_t20 + _hc0[9]*_hc1[6] + _hc0[9]*_t18 + _hc1[12];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t21 + _hc0[10]*_hc1[6] + _hc0[10]*_t18 + _hc0[13]*_hc1[1] + _hc0[5]*_t22 + _hc0[5]*_t24 + _hc0[5]*(_hc0[1]*_t15 + _hc0[5]*(_hc0[1]*_t7 + _t23 + _t8) + _hc0[6]*_t19 + _t13 + _t24) + _hc0[6]*_hc1[10] + _hc0[6]*_t17 + _hc0[6]*_t20 + _hc0[9]*_t10 + _hc0[9]*_t16;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[12]*_hc1[6] + 0.3e1*_hc0[12]*_t9 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t25 + _hc0[5]*_t28 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc1[8] + _t7) + _t15 + _t27) + _t19*_t26 + _t21 + _t28) + _hc0[9]*_hc1[10] + 0.3e1*_hc0[9]*_t20 + _hc1[14] + _t17*_t26;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[70];
  f_pbe_grad_z0(p, rs, xt, 0, 0, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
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
  const double df_dxt = _hc0[15];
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
  const double d2f_dxt2 = _hc0[25];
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
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[1];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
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
  const double d2f_drs_dxt = _hc0[45];
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[46] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[47] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[48] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[50] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[51];
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[54];
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55] + _hc1[2];
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[61];
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[64];
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65] + _hc1[3];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[68];
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[69] + _hc1[4];
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_z0(const xc_func_type *p, double xt, double ts0, double ts1, double *out) {

  const double _t1 = M_CBRT3;
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.18e2)*_t2;
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = _t1*_t3;
#endif

  const double f = (0.10e2 / 0.9e1)*_t1*_t2*(-0.1e1 / 0.8e1*(xt * xt) + (0.1e1 / 0.4e1)*M_CBRT2*(ts0 + ts1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t4;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t5*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t5;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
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
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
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
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = _t13*ta;
  double _hc0[70];
  f_pbe_z0(p, _t5, _t8, 0, 0, _hc0);
  double _hc1[15];
  scan_H0(p, _t5, (0.1e1 / 0.6e1)*_t11*_t8, _hc1);
  double _hc2[5];
  scan_eclda0(p, _t5, _hc2);
  double _hc3[35];
  mgga_alpha_total_z0(p, _t8, _t14, _t14, _hc3);
  double _hc4[5];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t15 = -_hc0[0] + _hc1[0] + _hc2[0];
  const double _t16 = _hc0[0] + _hc4[0]*_t15;
  const double zk = _t16;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t18 = _t17*_t6;
  const double _t19 = (0.4e1 / 0.3e1)*_t18;
  const double _t21 = _t3*_t7;
  const double _t22 = (0.1e1 / 0.6e1)*_t21;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.5e1 / 0.3e1)*_t25;
  const double _t31 = _t11*_t18;
  const double _t32 = (0.2e1 / 0.9e1)*_t31;
  const double _t34 = (0.1e1 / (_t6));
  const double _t36 = (0.1e1 / 0.2e1)*_t7;
  double _hc5[35];
  mgga_alpha_total_z0(p, _t8, 0, 0, _hc5);
  double _hc6[35];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc6);
  const double _t20 = _hc0[15]*_t19;
  const double _t23 = _hc0[35]*_t22;
  const double _t24 = _hc6[1]*_t12;
  const double _t27 = _t24*_t26;
  const double _t28 = _hc6[5]*_t12;
  const double _t29 = _t26*_t28;
  const double _t30 = -_hc5[15]*_t19 - _t27*ta - _t29*ta;
  const double _t33 = -_hc1[1]*_t32 - _hc1[5]*_t22 - _hc2[1]*_t22 + _t20 + _t23;
  const double _t35 = _hc0[15]*_t34;
  const double _t37 = _t35*_t36;
  const double _t38 = _hc4[1]*_t15;
  const double _t39 = _hc5[15]*_t34;
  const double _t40 = _t36*_t39;
  const double _t41 = (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t34*_t7*_t9 - _t37;
  const double _t42 = _hc4[0]*_t41 + _t37 + _t38*_t40;
  const double _t43 = _hc6[1]*_t13 + _hc6[5]*_t13;
  const double _t44 = _t38*_t43;
  const double dF_dna = _t16 + na*(_hc4[0]*_t33 + _hc4[1]*_t15*_t30 - _t20 - _t23);
  const double dF_dgaa = _t42*na;
  const double dF_dta = _t44*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t45 = (0.8e1 / 0.3e1)*_t18;
  const double _t46 = (0.1e1 / 0.3e1)*_t21;
  const double _t47 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t48 = _t47*_t6;
  const double _t49 = (0.28e2 / 0.9e1)*_t48;
  const double _t51 = _t17*_t3;
  const double _t52 = (0.2e1 / 0.9e1)*_t51;
  const double _t61 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t64 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = (0.40e2 / 0.9e1)*_t64;
  const double _t76 = (0.14e2 / 0.27e2)*_t48;
  const double _t80 = (0.2e1 / 0.3e1)*_t64;
  const double _t82 = (0.2e1 / 0.3e1)*_t17;
  const double _t85 = (0.1e1 / 0.12e2)*_t25*_t34;
  const double _t88 = _t34*_t82;
  const double _t96 = (0.1e1 / 0.18e2)*_t64;
  const double _t97 = M_CBRT3;
  const double _t98 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t99 = _t97*_t98;
  const double _t102 = (0.1e1 / (M_PI));
  const double _t103 = M_CBRT2;
  const double _t104 = _t102*_t103;
  const double _t105 = _t104*_t25;
  const double _t106 = (0.1e1 / 0.24e2)*_t105;
  const double _t108 = (0.1e1 / 0.9e1)*_t17;
  const double _t116 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t118 = (0.1e1 / 0.4e1)*_t7;
  const double _t121 = (0.1e1 / (gaa));
  const double _t122 = _t121*_t25;
  const double _t124 = _t116*_t118;
  const double _t126 = (0.1e1 / 0.4e1)*_t122;
  const double _t131 = _t116*_t7;
  const double _t50 = _hc0[15]*_t49;
  const double _t53 = _hc0[35]*_t52;
  const double _t54 = -_hc0[25]*_t19 - _hc0[45]*_t22;
  const double _t55 = _t19*_t54;
  const double _t56 = -_hc0[45]*_t19 - _hc0[55]*_t22;
  const double _t57 = _t22*_t56;
  const double _t58 = (_t30 * _t30);
  const double _t59 = _hc4[2]*_t58;
  const double _t60 = _t15*_t59;
  const double _t62 = _hc6[25]*_t61;
  const double _t63 = _t62*gaa;
  const double _t66 = _t24*_t65;
  const double _t67 = _t28*_t65;
  const double _t68 = _hc5[15]*_t49 + (0.16e2 / 0.9e1)*_t63 + _t66*ta + _t67*ta;
  const double _t69 = _t38*_t68;
  const double _t70 = _hc4[1]*_t30;
  const double _t71 = _t33*_t70;
  const double _t72 = -_hc1[6]*_t32 - _hc1[9]*_t22;
  const double _t73 = -_hc1[2]*_t32 - _hc1[6]*_t22;
  const double _t74 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t10;
  const double _t75 = _hc1[1]*_t11;
  const double _t77 = _hc1[5]*_t52 + _hc2[1]*_t52 + (0.1e1 / 0.36e2)*_t25*_t74 - _t50 - _t53 + _t75*_t76;
  const double _t78 = -_t22*_t72 - _t32*_t73 + _t55 + _t57 + _t77;
  const double _t79 = _hc4[0]*_t78;
  const double _t81 = _hc0[25]*_t80;
  const double _t83 = _t35*_t82;
  const double _t84 = _hc0[45]*_t3;
  const double _t86 = _t84*_t85;
  const double _t87 = _hc6[25]*_t80;
  const double _t89 = -_hc5[15]*_t88 - _t87;
  const double _t90 = _t38*_t89;
  const double _t91 = _hc4[2]*_t15;
  const double _t92 = _t30*_t91;
  const double _t93 = _hc4[1]*_t41;
  const double _t94 = _t30*_t93;
  const double _t95 = _hc4[1]*_t33;
  const double _t100 = _hc1[2]*_t99;
  const double _t101 = _hc1[6]*_t34;
  const double _t107 = _t34*_t75;
  const double _t109 = -_t100*_t96 - _t101*_t106 - _t107*_t108 + _t81 + _t83 + _t86;
  const double _t110 = _hc4[0]*_t109;
  const double _t111 = -_t27 - _t29;
  const double _t112 = _t111*_t38;
  const double _t113 = _t43*_t92;
  const double _t114 = _hc4[1]*_t43;
  const double _t115 = _t114*_t33;
  const double _t117 = _hc0[15]*_t116;
  const double _t119 = _t117*_t118;
  const double _t120 = (0.1e1 / 0.4e1)*_hc0[25];
  const double _t123 = _t120*_t122;
  const double _t125 = _hc5[15]*_t124;
  const double _t127 = _hc6[25]*_t126;
  const double _t128 = ((_hc5[15]) * (_hc5[15]));
  const double _t129 = _t126*_t128;
  const double _t130 = _t39*_t7;
  const double _t132 = (0.1e1 / 0.48e2)*_t100*_t122 + _t119 - _t123 - 0.1e1 / 0.24e2*_t131*_t75;
  const double _t133 = _hc4[0]*_t132 - _t119 + _t123 - _t125*_t38 + _t127*_t38 + _t129*_t91 + _t130*_t93;
  const double _t134 = _t43*_t91;
  const double _t135 = _t134*_t40 + _t43*_t93;
  const double _t136 = (_t43 * _t43);
  const double _t137 = _hc4[2]*_t136;
  const double _t138 = _t137*_t15;
  const double d2F_dna2 = -_hc0[15]*_t45 - _hc0[35]*_t46 + 0.2e1*_hc4[0]*_t33 + 0.2e1*_t30*_t38 + na*(_t50 + _t53 - _t55 - _t57 + _t60 + _t69 + 0.2e1*_t71 + _t79);
  const double d2F_dna_dgaa = _t42 + na*(_t110 + _t40*_t92 + _t40*_t95 - _t81 - _t83 - _t86 + _t90 + _t94);
  const double d2F_dna_dta = _t44 + na*(_t112 + _t113 + _t115);
  const double d2F_dgaa2 = _t133*na;
  const double d2F_dgaa_dta = _t135*na;
  const double d2F_dta2 = _t138*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t139 = (0.28e2 / 0.3e1)*_t48;
  const double _t141 = 0.4e1*_t18;
  const double _t142 = _t4*_t7;
  const double _t143 = (0.1e1 / (na * na * na * na));
  const double _t145 = _t11*_t76;
  const double _t149 = (0.1e1 / 0.9e1)*_t64;
  const double _t151 = (0.14e2 / 0.27e2)*_t47;
  const double _t152 = _t151*_t3;
  const double _t155 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t156 = _t155*_t6;
  const double _t157 = (0.140e3 / 0.81e2)*_t156;
  const double _t159 = (0.280e3 / 0.27e2)*_t155;
  const double _t164 = (0.56e2 / 0.9e1)*_t48;
  const double _t167 = (0.4e1 / 0.9e1)*_t51;
  const double _t171 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t174 = _t159*_t6;
  const double _t175 = (0.440e3 / 0.27e2)*_t61;
  const double _t187 = (0.80e2 / 0.9e1)*_t64;
  const double _t192 = (0.4e1 / 0.3e1)*_t64;
  const double _t194 = (0.4e1 / 0.3e1)*_t17;
  const double _t196 = _t96*_t99;
  const double _t197 = _t106*_t34;
  const double _t198 = _t108*_t11;
  const double _t202 = _t198*_t34;
  const double _t204 = (0.14e2 / 0.9e1)*_t61;
  const double _t207 = _t3*_t85;
  const double _t209 = (0.14e2 / 0.9e1)*_t47;
  const double _t231 = (0.10e2 / 0.3e1)*_t25;
  const double _t242 = (0.1e1 / 0.3e1)*_t17;
  const double _t245 = _t116*_t242;
  const double _t261 = (0.1e1 / (M_PI * M_PI));
  const double _t263 = pow(na, -0.5e1);
  const double _t264 = (0.1e1 / 0.72e2)*_t263;
  const double _t266 = (0.1e1 / 0.36e2)*_t64;
  const double _t268 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t269 = (0.1e1 / 0.288e3)*_t103*_t143*_t268;
  const double _t283 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t284 = (0.1e1 / (gaa * gaa));
  const double _t285 = _t25*_t284;
  const double _t288 = (0.3e1 / 0.8e1)*_t7;
  const double _t291 = (0.3e1 / 0.4e1)*_t131;
  const double _t293 = (0.3e1 / 0.8e1)*_t285;
  const double _t301 = (0.3e1 / 0.4e1)*_t122;
  const double _t305 = _t283*_t288;
  const double _t140 = _hc0[35]*_t3;
  const double _t144 = _hc2[3]*_t102;
  const double _t146 = -_hc1[10]*_t32 - _hc1[12]*_t22;
  const double _t147 = -_hc1[10]*_t22 - _hc1[7]*_t32;
  const double _t148 = _hc1[6]*_t145 + _hc1[9]*_t52 - _t146*_t22 - _t147*_t32;
  const double _t150 = _hc1[5]*_t3;
  const double _t153 = -_hc1[3]*_t32 - _hc1[7]*_t22;
  const double _t154 = _hc1[2]*_t145 + _hc1[6]*_t52 - _t147*_t22 - _t153*_t32;
  const double _t158 = _hc0[15]*_t6;
  const double _t160 = (0.2e1 / 0.9e1)*_hc0[45];
  const double _t161 = -_hc0[31]*_t19 - _hc0[51]*_t22;
  const double _t162 = -_hc0[51]*_t19 - _hc0[61]*_t22;
  const double _t163 = _hc0[25]*_t49 + _t160*_t51 - _t161*_t19 - _t162*_t22;
  const double _t165 = -_hc0[61]*_t19 - _hc0[65]*_t22;
  const double _t166 = _hc0[45]*_t49 + _hc0[55]*_t52 - _t162*_t19 - _t165*_t22;
  const double _t168 = -_hc0[35]*_t152 - _t158*_t159 - _t163*_t19 + _t164*_t54 - _t166*_t22 + _t167*_t56;
  const double _t169 = -_hc2[1]*_t152 + (0.4e1 / 0.9e1)*_t1*_t17*_t2*_t72 + (0.28e2 / 0.27e2)*_t10*_t47*_t6*_t73*_t9 - 0.1e1 / 0.36e2*_t143*_t144 - _t148*_t22 - _t149*_t74 - _t150*_t151 - _t154*_t32 - _t157*_t75 - _t168;
  const double _t170 = _hc4[0]*_t169;
  const double _t172 = _hc6[25]*_t171;
  const double _t173 = _t172*gaa;
  const double _t176 = _t175*_t24;
  const double _t177 = _t175*_t28;
  const double _t178 = -_hc5[15]*_t174 - 0.112e3 / 0.9e1*_t173 - _t176*ta - _t177*ta;
  const double _t179 = _t178*_t38;
  const double _t180 = (_t30 * _t30 * _t30);
  const double _t181 = _hc4[3]*_t180;
  const double _t182 = _t15*_t181;
  const double _t183 = _t70*_t78;
  const double _t184 = 0.3e1*_t33;
  const double _t185 = _hc4[1]*_t68;
  const double _t186 = _t68*_t92;
  const double _t188 = _t187*_t24;
  const double _t189 = _t187*_t28;
  const double _t190 = _hc5[15]*_t164 + _t188*ta + _t189*ta + (0.32e2 / 0.9e1)*_t63;
  const double _t191 = _t190*_t92;
  const double _t193 = _hc0[25]*_t192;
  const double _t195 = _t34*_t84;
  const double _t199 = -_hc1[10]*_t197 - _hc1[7]*_t196 - _t101*_t198;
  const double _t200 = _t11*_t73;
  const double _t201 = _t200*_t34;
  const double _t203 = -_hc1[2]*_t202 - _hc1[3]*_t196 - _hc1[7]*_t197;
  const double _t205 = _hc0[25]*_t204;
  const double _t206 = _hc0[31]*_t80;
  const double _t208 = -_hc0[25]*_t88 - _hc0[51]*_t207 - _t206;
  const double _t210 = _hc0[51]*_t80;
  const double _t211 = -_hc0[45]*_t88 - _hc0[61]*_t207 - _t210;
  const double _t212 = _t149*_t195 - _t19*_t208 + _t205 + _t209*_t35 - _t211*_t22 - _t54*_t88;
  const double _t213 = (0.7e1 / 0.27e2)*_hc1[1]*_t10*_t34*_t47*_t9 + (0.7e1 / 0.54e2)*_hc1[2]*_t61*_t97*_t98 + (0.1e1 / 0.18e2)*_hc1[6]*_t102*_t103*_t34*_t64 - _t108*_t201 - _t199*_t22 - _t203*_t32 - _t212;
  const double _t214 = _hc4[0]*_t213;
  const double _t215 = _t209*_t39 + (0.10e2 / 0.3e1)*_t62;
  const double _t216 = _t215*_t38;
  const double _t217 = _t68*_t93;
  const double _t218 = _t41*_t59;
  const double _t219 = 0.2e1*_t89;
  const double _t220 = _t109*_t70;
  const double _t221 = -_hc6[25]*_t192 - _t194*_t39;
  const double _t222 = _t221*_t92;
  const double _t223 = _hc4[1]*_t40;
  const double _t224 = _hc4[2]*_t30;
  const double _t225 = _t130*_t33;
  const double _t226 = _t68*_t91;
  const double _t227 = _hc4[3]*_t15;
  const double _t228 = _t227*_t58;
  const double _t229 = _t66 + _t67;
  const double _t230 = _t229*_t38;
  const double _t232 = -_t231*_t24 - _t231*_t28;
  const double _t233 = _t232*_t92;
  const double _t234 = _t43*_t58;
  const double _t235 = _t227*_t234;
  const double _t236 = _t134*_t68;
  const double _t237 = _t111*_t95;
  const double _t238 = _hc4[2]*_t43;
  const double _t239 = _t238*_t30;
  const double _t240 = _t239*_t33;
  const double _t241 = _t114*_t78;
  const double _t243 = _t117*_t242;
  const double _t244 = _t121*_t81;
  const double _t246 = _hc6[25]*_t64;
  const double _t247 = _hc5[15]*_t245 - 0.1e1 / 0.3e1*_t121*_t246;
  const double _t248 = _t247*_t38;
  const double _t249 = (0.1e1 / 0.4e1)*_hc0[31]*_t121*_t25 - _t120*_t131;
  const double _t250 = _t19*_t249;
  const double _t251 = -_hc0[45]*_t124 + (0.1e1 / 0.4e1)*_hc0[51]*_t121*_t25;
  const double _t252 = _t22*_t251;
  const double _t253 = _t130*_t91;
  const double _t254 = _t227*_t30;
  const double _t255 = _t30*_t41;
  const double _t256 = _hc4[2]*_t255;
  const double _t257 = _hc4[2]*_t129;
  const double _t258 = _hc4[1]*_t132;
  const double _t259 = _t258*_t30;
  const double _t260 = _hc4[1]*_t130;
  const double _t262 = _hc1[3]*_t261;
  const double _t265 = _hc1[6]*_t116;
  const double _t267 = _t116*_t75;
  const double _t270 = _hc1[7]*_t121;
  const double _t271 = -_t100*_t121*_t266 + (0.1e1 / 0.48e2)*_t105*_t265 + (0.1e1 / 0.18e2)*_t17*_t267 - _t243 + _t244 + _t250 + _t252 - _t262*_t264*_t34 - _t269*_t270*_t9;
  const double _t272 = _hc4[0]*_t271;
  const double _t273 = _t111*_t91;
  const double _t274 = _t111*_t93;
  const double _t275 = _t254*_t43;
  const double _t276 = _t238*_t255;
  const double _t277 = _t238*_t40;
  const double _t278 = _t109*_t114;
  const double _t279 = 0.2e1*_t134;
  const double _t280 = _t136*_t227;
  const double _t281 = _t280*_t30;
  const double _t282 = _t137*_t33;
  const double _t286 = _t249*_t34;
  const double _t287 = _hc0[15]*_t283;
  const double _t289 = -_t120*_t285 + _t286*_t36 + _t287*_t288;
  const double _t290 = (0.1e1 / 0.16e2)*_hc1[1]*_t10*_t283*_t7*_t9 + (0.1e1 / 0.192e3)*_hc1[3]*_t116*_t143*_t261 - 0.1e1 / 0.32e2*_t100*_t285 - _t289;
  const double _t292 = _hc5[15]*_t291;
  const double _t294 = _hc6[25]*_t38;
  const double _t295 = _t128*_t293;
  const double _t296 = _t143*_t227;
  const double _t297 = ((_hc5[15]) * (_hc5[15]) * (_hc5[15]));
  const double _t298 = _t116*_t297;
  const double _t299 = (0.1e1 / 0.8e1)*_t298;
  const double _t300 = (0.3e1 / 0.2e1)*_t258;
  const double _t302 = _hc6[25]*_t93;
  const double _t303 = _hc4[2]*_t41;
  const double _t304 = _t128*_t301;
  const double _t306 = _hc5[15]*_t305;
  const double _t307 = _t143*_t91;
  const double _t308 = _hc5[15]*_t116;
  const double _t309 = (0.3e1 / 0.8e1)*_hc6[25];
  const double _t310 = _t308*_t309;
  const double _t311 = _hc4[0]*_t290 + _t130*_t300 + _t289 - _t292*_t93 - _t293*_t294 - _t295*_t91 + _t296*_t299 + _t301*_t302 + _t303*_t304 + _t306*_t38 + _t307*_t310;
  const double _t312 = _t129*_t227;
  const double _t313 = _t130*_t41;
  const double _t314 = _t114*_t132 - _t125*_t134 + _t127*_t134 + _t238*_t313 + _t312*_t43;
  const double _t315 = _t137*_t41 + _t280*_t40;
  const double _t316 = (_t43 * _t43 * _t43);
  const double _t317 = _hc4[3]*_t316;
  const double _t318 = _t15*_t317;
  const double d3F_dna3 = _hc0[15]*_t139 + _t140*_t82 - _t141*_t54 - _t142*_t56 + 0.3e1*_t60 + 0.3e1*_t69 + 0.6e1*_t71 + 0.3e1*_t79 + na*(_t168 + _t170 + _t179 + _t182 + 0.3e1*_t183 + _t184*_t185 + _t184*_t59 + _t186 + _t191);
  const double d3F_dna2_dgaa = 0.2e1*_t110 + _t130*_t92 + _t130*_t95 - _t193 - _t194*_t35 - 0.1e1 / 0.6e1*_t195*_t25 + 0.2e1*_t90 + 0.2e1*_t94 + na*(_t212 + _t214 + _t216 + _t217 + _t218 + _t219*_t95 + 0.2e1*_t220 + _t222 + _t223*_t78 + _t224*_t225 + _t226*_t40 + _t228*_t40);
  const double d3F_dna2_dta = 0.2e1*_t112 + 0.2e1*_t113 + 0.2e1*_t115 + na*(_t230 + _t233 + _t235 + _t236 + 0.2e1*_t237 + 0.2e1*_t240 + _t241);
  const double d3F_dna_dgaa2 = _t133 + na*(_t109*_t260 - _t125*_t92 - _t125*_t95 + _t127*_t92 + _t127*_t95 + _t129*_t254 + _t130*_t256 + _t219*_t93 + _t243 - _t244 + _t248 - _t250 - _t252 + _t253*_t89 + _t257*_t33 + _t259 + _t272);
  const double d3F_dna_dgaa_dta = _t135 + na*(_t134*_t89 + _t273*_t40 + _t274 + _t275*_t40 + _t276 + _t277*_t33 + _t278);
  const double d3F_dna_dta2 = _t138 + na*(_t111*_t279 + _t281 + _t282);
  const double d3F_dgaa3 = _t311*na;
  const double d3F_dgaa2_dta = _t314*na;
  const double d3F_dgaa_dta2 = _t315*na;
  const double d3F_dta3 = _t318*na;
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
#if _KMAX >= 4
  const double _t320 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t321 = (0.3640e4 / 0.81e2)*_t320;
  const double _t323 = (0.140e3 / 0.81e2)*_t155;
  const double _t326 = _t209*_t3;
  const double _t330 = (0.6160e4 / 0.81e2)*_t171;
  const double _t332 = (0.880e3 / 0.27e2)*_t61;
  const double _t333 = (0.40e2 / 0.3e1)*_t64;
  const double _t336 = _t3*_t82;
  const double _t339 = (0.1e1 / 0.36e2)*_t21;
  const double _t346 = _t1*_t320;
  const double _t347 = _t11*_t157;
  const double _t352 = 0.2e1*_t17;
  const double _t357 = (0.140e3 / 0.27e2)*_t155;
  const double _t360 = (0.28e2 / 0.9e1)*_t47;
  const double _t373 = _t209*_t34;
  const double _t374 = _t149*_t3*_t34;
  const double _t380 = (0.7e1 / 0.54e2)*_t61;
  const double _t381 = _t380*_t99;
  const double _t382 = _t104*_t34*_t96;
  const double _t383 = (0.7e1 / 0.27e2)*_t11*_t47;
  const double _t386 = 0.5e1*_t25;
  const double _t391 = (0.1e1 / 0.2e1)*_t122;
  const double _t398 = _t261*_t264;
  const double _t399 = _t266*_t99;
  const double _t400 = _t121*_t9;
  const double _t401 = _t269*_t400;
  const double _t402 = (0.7e1 / 0.9e1)*_t47;
  const double _t420 = (0.1e1 / 0.2e1)*_t17;
  const double _t433 = (0.1e1 / 0.4e1)*_t285;
  const double _t434 = _t34*_t36;
  const double _t446 = _t7/pow(gaa, 0.7e1 / 0.2e1);
  const double _t447 = (0.15e2 / 0.16e2)*_t446;
  const double _t449 = _t25/(gaa * gaa * gaa);
  const double _t451 = (0.15e2 / 0.16e2)*_t449;
  const double _t452 = _t284*_t320;
  const double _t455 = (0.3e1 / 0.2e1)*_t285;
  const double _t319 = 0.12e2*_t33;
  const double _t322 = _t158*_t321;
  const double _t324 = _t140*_t323;
  const double _t325 = (0.280e3 / 0.9e1)*_t156*_t54;
  const double _t327 = _t326*_t56;
  const double _t328 = _hc4[4]*_t15;
  const double _t329 = _t24*ta;
  const double _t331 = _t28*ta;
  const double _t334 = _t139*_t163;
  const double _t335 = 0.4e1*_t33;
  const double _t337 = _t166*_t336;
  const double _t338 = _t224*_t335;
  const double _t340 = (0.1e1 / 0.27e2)*_hc1[6];
  const double _t341 = -_hc0[54]*_t19 - _hc0[64]*_t22;
  const double _t342 = -_hc0[64]*_t19 - _hc0[68]*_t22;
  const double _t343 = _hc0[51]*_t49 + _hc0[61]*_t52 - _t19*_t341 - _t22*_t342;
  const double _t344 = _t19*(-_hc0[25]*_t174 - _hc0[45]*_t152 + (0.4e1 / 0.9e1)*_t1*_t162*_t17*_t2 + (0.56e2 / 0.9e1)*_t161*_t47*_t6 - _t19*(_hc0[31]*_t49 + _hc0[51]*_t52 - _t19*(-_hc0[34]*_t19 - _hc0[54]*_t22) - _t22*_t341) - _t22*_t343);
  const double _t345 = _t22*(-_hc0[45]*_t174 - _hc0[55]*_t152 + (0.4e1 / 0.9e1)*_t1*_t165*_t17*_t2 + (0.56e2 / 0.9e1)*_t162*_t47*_t6 - _t19*_t343 - _t22*(_hc0[61]*_t49 + _hc0[65]*_t52 - _t19*_t342 - _t22*(-_hc0[68]*_t19 - _hc0[69]*_t22)));
  const double _t348 = -_hc1[11]*_t32 - _hc1[13]*_t22;
  const double _t349 = -_hc1[11]*_t22 - _hc1[8]*_t32;
  const double _t350 = _hc1[10]*_t52 + _hc1[7]*_t145 - _t22*_t348 - _t32*_t349;
  const double _t351 = _t34*_t54;
  const double _t353 = (0.3e1 / 0.2e1)*_t130;
  const double _t354 = _t184*_t224;
  const double _t355 = (0.3e1 / 0.2e1)*_t260;
  const double _t356 = (0.140e3 / 0.27e2)*_hc0[25]*_t171;
  const double _t358 = _t35*_t357;
  const double _t359 = (0.7e1 / 0.27e2)*_t195*_t61;
  const double _t361 = _t351*_t360;
  const double _t362 = _t164*_t208;
  const double _t363 = _t167*_t211;
  const double _t364 = _t180*_t328;
  const double _t365 = _t40*_t91;
  const double _t366 = _t190*_t91;
  const double _t367 = _hc4[1]*_t184;
  const double _t368 = _t254*_t40;
  const double _t369 = _t163*_t88;
  const double _t370 = _hc4[3]*_t58;
  const double _t371 = 0.3e1*_t109;
  const double _t372 = _hc4[2]*_t225;
  const double _t375 = -_hc0[51]*_t88 - _hc0[54]*_t80 - _hc0[64]*_t207;
  const double _t376 = _t19*(_hc0[25]*_t373 + _hc0[31]*_t204 + _hc0[51]*_t374 - _t161*_t88 - _t19*(-_hc0[31]*_t88 - _hc0[34]*_t80 - _hc0[54]*_t207) - _t22*_t375);
  const double _t377 = _t22*(_hc0[45]*_t373 + _hc0[51]*_t204 + _hc0[61]*_t374 - _t162*_t88 - _t19*_t375 - _t22*(-_hc0[61]*_t88 - _hc0[64]*_t80 - _hc0[68]*_t207));
  const double _t378 = _hc4[1]*_t89;
  const double _t379 = 0.3e1*_t78;
  const double _t384 = -_hc1[11]*_t197 - _hc1[7]*_t202 - _hc1[8]*_t196;
  const double _t385 = _hc1[8]*_t34;
  const double _t387 = _hc4[3]*_t234;
  const double _t388 = _t238*_t68;
  const double _t389 = _hc4[1]*_t111;
  const double _t390 = _t308*_t36;
  const double _t392 = _hc6[25]*_t391;
  const double _t393 = _t128*_t391;
  const double _t394 = 0.2e1*_t256;
  const double _t395 = _hc6[25]*_t95;
  const double _t396 = _hc4[2]*_t33;
  const double _t397 = 0.2e1*_t109;
  const double _t403 = -_hc0[31]*_t124 + (0.1e1 / 0.4e1)*_hc0[34]*_t121*_t25;
  const double _t404 = -_hc0[51]*_t124 + (0.1e1 / 0.4e1)*_hc0[54]*_t121*_t25;
  const double _t405 = -_t117*_t402 + _t121*_t205 - _t19*((0.1e1 / 0.3e1)*_hc0[25]*_t116*_t17 - _t121*_t206 - _t19*_t403 - _t22*_t404) - _t194*_t208*_t34 - _t22*((0.1e1 / 0.3e1)*_hc0[45]*_t116*_t17 - _t121*_t210 - _t19*_t404 - _t22*(-_hc0[61]*_t124 + (0.1e1 / 0.4e1)*_hc0[64]*_t121*_t25)) + _t245*_t54 + _t249*_t49 + _t251*_t52;
  const double _t406 = _t221*_t91;
  const double _t407 = _hc4[1]*_t78;
  const double _t408 = _t130*_t303;
  const double _t409 = _t224*_t33;
  const double _t410 = _t30*_t33;
  const double _t411 = _hc4[3]*_t410;
  const double _t412 = _t130*_t224;
  const double _t413 = _t328*_t58;
  const double _t414 = _t328*_t40;
  const double _t415 = _t227*_t43;
  const double _t416 = _t219*_t238;
  const double _t417 = _t130*_t43;
  const double _t418 = _t111*_t238;
  const double _t419 = _hc4[3]*_t136;
  const double _t421 = _t287*_t420;
  const double _t422 = (0.1e1 / 0.2e1)*_hc0[25]*_t284*_t64;
  const double _t423 = _hc5[15]*_t283;
  const double _t424 = _t286*_t352;
  const double _t425 = _t89*_t91;
  const double _t426 = _hc6[25]*_t301;
  const double _t427 = _t227*_t89;
  const double _t428 = _hc6[25]*_t293;
  const double _t429 = _t143*_t310;
  const double _t430 = _t30*_t328;
  const double _t431 = _t143*_t299;
  const double _t432 = 0.3e1*_t89;
  const double _t435 = _hc0[25]*_t305 - _hc0[31]*_t433 + _t403*_t434;
  const double _t436 = _t19*_t435;
  const double _t437 = _t22*(_hc0[45]*_t305 - _hc0[51]*_t433 + _t404*_t434);
  const double _t438 = _hc4[3]*_t255;
  const double _t439 = _hc4[3]*_t143;
  const double _t440 = _hc4[1]*_t109;
  const double _t441 = (0.3e1 / 0.2e1)*_t132;
  const double _t442 = _hc1[4]/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t443 = _t238*_t33;
  const double _t444 = _hc4[3]*_t43;
  const double _t445 = _t130*_t238;
  const double _t448 = _hc0[15]*_t447;
  const double _t450 = (0.9e1 / 0.16e2)*_hc0[25]*_t449;
  const double _t453 = (0.3e1 / 0.8e1)*_t296;
  const double _t454 = _t249*_t291;
  const double _t456 = _hc6[25]*_t308;
  const double _t457 = _t434*_t435;
  const double _t458 = _t238*_t41;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t140*_t47 - 0.1120e4 / 0.27e2*_t155*_t158 - 0.16e2 / 0.3e1*_t163*_t18 - 0.2e1 / 0.3e1*_t166*_t21 + 0.4e1*_t170 + 0.4e1*_t179 + 0.4e1*_t182 + 0.12e2*_t183 + _t185*_t319 + 0.4e1*_t186 + 0.4e1*_t191 + _t319*_t59 + (0.224e3 / 0.9e1)*_t48*_t54 + (0.16e2 / 0.9e1)*_t51*_t56 + na*(_hc4[0]*(_hc2[1]*_t3*_t323 + (0.1e1 / 0.216e3)*_hc2[4]*_t346*_t98 + (0.14e2 / 0.9e1)*_t11*_t154*_t48 + (0.2e1 / 0.9e1)*_t144*_t263 + _t148*_t336 + _t150*_t323 - 0.140e3 / 0.27e2*_t156*_t200 - _t22*(-_hc1[6]*_t347 - _hc1[9]*_t152 + (0.4e1 / 0.9e1)*_t1*_t146*_t17*_t2 + (0.28e2 / 0.27e2)*_t10*_t147*_t47*_t6*_t9 - _t22*(_hc1[10]*_t145 + _hc1[12]*_t52 - _t22*(-_hc1[13]*_t32 - _hc1[14]*_t22) - _t32*_t348) - _t32*_t350) - _t32*(-_hc1[2]*_t347 - _hc1[6]*_t152 + (0.4e1 / 0.9e1)*_t1*_t147*_t17*_t2 + (0.28e2 / 0.27e2)*_t10*_t153*_t47*_t6*_t9 - _t22*_t350 - _t32*(_hc1[3]*_t145 + _hc1[7]*_t52 - _t22*_t349 - _t32*(-_hc1[4]*_t32 - _hc1[8]*_t22))) + (0.1820e4 / 0.243e3)*_t320*_t6*_t75 - _t322 - _t324 + _t325 - _t326*_t72 + _t327 - _t334 - _t337 + _t344 + _t345 + (0.40e2 / 0.81e2)*_t61*_t74) + 0.4e1*_t169*_t70 + 0.2e1*_t178*_t92 + 0.4e1*_t178*_t95 + _t181*_t335 + 0.6e1*_t185*_t78 + _t190*_t226 + _t190*_t228 + _t190*_t338 + _t228*_t68 + _t228*(_hc5[15]*_t139 + _t329*_t333 + _t331*_t333 + (0.16e2 / 0.3e1)*_t63) + (_t30 * _t30 * _t30 * _t30)*_t328 + _t322 + _t324 - _t325 - _t327 + _t334 + _t337 + _t338*_t68 - _t344 - _t345 + _t38*(_hc5[15]*_t321*_t6 + (0.6832e4 / 0.81e2)*_hc6[25]*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t329*_t330 + _t330*_t331) + 0.6e1*_t59*(_t18*(-0.16e2 / 0.9e1*_hc0[25]*_t18 - _t160*_t21) + _t21*(-_hc0[55]*_t339 - _t160*_t18) + _t21*(_hc1[9]*_t339 + _t31*_t340) + _t31*((0.4e1 / 0.81e2)*_hc1[2]*_t31 + _t21*_t340) + _t77) + (_t68 * _t68)*_t91 + _t92*(-0.560e3 / 0.27e2*_hc5[15]*_t156 - 0.224e3 / 0.9e1*_t173 - _t329*_t332 - _t331*_t332));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[25]*_t61 + _t130*_t354 - _t141*_t208 - _t142*_t211 + (0.1e1 / 0.3e1)*_t195*_t64 + 0.3e1*_t214 + 0.3e1*_t216 + 0.3e1*_t217 + 0.3e1*_t218 + 0.6e1*_t220 + 0.3e1*_t222 + _t226*_t353 + _t228*_t353 + (0.14e2 / 0.3e1)*_t35*_t47 - _t351*_t352 + _t355*_t78 + 0.6e1*_t89*_t95 + na*(_hc4[0]*(-0.35e2 / 0.81e2*_t100*_t171 - _t101*_t104*_t380 - 0.70e2 / 0.81e2*_t107*_t155 + (0.28e2 / 0.27e2)*_t11*_t203*_t48 + _t151*_t201 - _t154*_t202 + _t167*_t199 - _t22*(_hc1[10]*_t382 + _hc1[7]*_t381 + _t101*_t383 - _t147*_t202 - _t22*(-_hc1[10]*_t202 - _hc1[11]*_t196 - _hc1[13]*_t197) - _t32*_t384) - _t32*(_hc1[2]*_t34*_t383 + _hc1[3]*_t381 + _hc1[7]*_t382 - _t153*_t202 - _t22*_t384 - _t32*(-_hc1[3]*_t202 - _hc1[4]*_t196 - _t106*_t385)) + _t356 + _t358 + _t359 - _t361 - _t362 - _t363 + _t369 + _t376 + _t377) + _t169*_t223 + _t178*_t365 + _t178*_t93 + _t181*_t41 + _t185*_t371 + _t190*_t256 + _t190*_t368 + 0.3e1*_t213*_t70 + _t215*_t367 + _t215*_t92 + _t221*_t354 + _t224*_t353*_t78 + (0.3e1 / 0.2e1)*_t225*_t370 + _t226*_t89 + _t228*(-0.2e1*_t246 - _t352*_t39) + _t256*_t68 - _t356 - _t358 - _t359 + _t361 + _t362 + _t363 + _t364*_t40 + _t366*_t89 + _t368*_t68 - _t369 + _t371*_t59 + (0.3e1 / 0.2e1)*_t372*_t68 - _t376 - _t377 + _t378*_t379 + _t38*(-0.476e3 / 0.27e2*_t172 - _t357*_t39) + _t92*(_t360*_t39 + (0.20e2 / 0.3e1)*_t62));
  const double d4F_dna3_dta = 0.3e1*_t230 + 0.3e1*_t233 + 0.3e1*_t235 + 0.3e1*_t236 + 0.6e1*_t237 + 0.6e1*_t240 + 0.3e1*_t241 + na*(_t111*_t226 + _t111*_t366 + _t114*_t169 + _t134*_t178 + _t184*_t387 + _t184*_t388 + _t190*_t275 + _t228*(-_t24*_t386 - _t28*_t386) + _t229*_t367 + _t229*_t92 + _t232*_t354 + _t239*_t379 + _t275*_t68 + _t364*_t43 + _t379*_t389 + _t38*(-_t176 - _t177) + _t92*(_t188 + _t189));
  const double d4F_dna2_dgaa2 = _t117*_t82 - _t121*_t193 + _t130*_t394 + _t219*_t253 + 0.2e1*_t248 - _t249*_t45 - _t251*_t46 + _t254*_t393 + 0.2e1*_t259 + _t260*_t397 + 0.2e1*_t272 - _t390*_t92 - _t390*_t95 + _t391*_t395 + _t392*_t92 + _t393*_t396 + 0.4e1*_t89*_t93 + na*(_hc4[0]*((0.7e1 / 0.108e3)*_hc1[2]*_t121*_t61*_t97*_t98 + (0.7e1 / 0.216e3)*_hc1[3]*_t261*_t34/pow(na, 0.6e1) + (0.1e1 / 0.216e3)*_hc1[7]*_t103*_t121*_t263*_t268*_t9 + (0.1e1 / 0.18e2)*_t10*_t116*_t17*_t73*_t9 - _t104*_t265*_t266 - 0.2e1 / 0.9e1*_t11*_t17*_t203*_t34 - _t22*((0.1e1 / 0.48e2)*_hc1[10]*_t102*_t103*_t116*_t25 - _hc1[11]*_t401 + (0.1e1 / 0.18e2)*_hc1[6]*_t10*_t116*_t17*_t9 - _t270*_t399 - _t385*_t398) - 0.7e1 / 0.54e2*_t267*_t47 - _t32*((0.1e1 / 0.18e2)*_hc1[2]*_t10*_t116*_t17*_t9 - _hc1[3]*_t121*_t399 - _hc1[4]*_t34*_t398 + (0.1e1 / 0.48e2)*_hc1[7]*_t102*_t103*_t116*_t25 - _hc1[8]*_t401) - _t405) + 0.4e1*_t109*_t378 - _t125*_t226 - _t125*_t228 - _t125*_t407 + _t127*_t226 + _t127*_t228 + _t127*_t407 + _t129*_t413 + _t130*_t221*_t254 + _t132*_t59 + _t213*_t260 + _t215*_t253 + 0.2e1*_t215*_t93 + _t219*_t372 + _t221*_t394 + 0.2e1*_t247*_t95 + _t257*_t78 + _t258*_t68 + 0.2e1*_t271*_t70 + _t312*_t68 + _t313*_t370 + _t38*((0.7e1 / 0.9e1)*_hc6[25]*_t121*_t61 - _t308*_t402) - _t390*_t409 + _t392*_t409 + _t393*_t411 + _t397*_t412 + _t405 + _t406*_t89 + _t408*_t68 + _t92*(-_t121*_t87 + _t308*_t82));
  const double d4F_dna2_dgaa_dta = _t130*_t273 + _t130*_t275 + _t134*_t219 + _t225*_t238 + 0.2e1*_t274 + 0.2e1*_t276 + 0.2e1*_t278 + na*(_t111*_t372 + _t111*_t406 + _t114*_t213 + _t134*_t215 + _t221*_t275 + _t229*_t365 + _t229*_t93 + _t232*_t256 + _t232*_t368 + _t234*_t414 + _t239*_t397 + _t277*_t78 + _t33*_t416 + _t387*_t41 + _t388*_t41 + _t389*_t397 + _t40*_t415*_t68 + _t411*_t417);
  const double d4F_dna2_dta2 = 0.4e1*_t111*_t134 + 0.2e1*_t281 + 0.2e1*_t282 + na*(_t136*_t413 + _t137*_t78 + _t229*_t279 + _t232*_t273 + 0.2e1*_t232*_t275 + _t280*_t68 + _t335*_t418 + 0.2e1*_t410*_t419);
  const double d4F_dna_dgaa3 = _t311 + na*(_hc4[0]*(-0.1e1 / 0.32e2*_hc1[6]*_t105*_t283 + (0.1e1 / 0.192e3)*_hc1[7]*_t103*_t143*_t268*_t284*_t9 - 0.1e1 / 0.1152e4*_hc1[8]*_t116*_t346/(M_PI * M_PI * M_CBRTPI) + (0.1e1 / 0.24e2)*_t100*_t284*_t64 - 0.1e1 / 0.12e2*_t17*_t283*_t75 - 0.1e1 / 0.864e3*_t400*_t442/(na * na * na * na * na * na * POW_1_3(na)) + _t421 - _t422 + _t424 + _t436 + _t437) + _hc4[2]*_t109*_t304 + (0.3e1 / 0.2e1)*_t247*_t253 + 0.3e1*_t247*_t93 - _t254*_t295 + _t254*_t429 - _t256*_t292 + _t256*_t426 + _t258*_t432 + _t271*_t355 + _t290*_t70 - _t292*_t425 - _t292*_t440 - _t293*_t395 - _t295*_t396 + _t299*_t33*_t439 + _t304*_t427 + _t304*_t438 + _t306*_t92 + _t306*_t95 + _t38*((0.1e1 / 0.2e1)*_hc6[25]*_t284*_t64 - _t420*_t423) + _t396*_t429 + _t408*_t432 + _t412*_t441 - _t421 + _t422 - _t424 + _t425*_t426 + _t426*_t440 - _t428*_t92 + _t430*_t431 - _t436 - _t437);
  const double d4F_dna_dgaa2_dta = _t314 + na*(_t109*_t445 + _t111*_t258 + _t111*_t312 + _t111*_t408 + _t114*_t271 - _t125*_t273 - _t125*_t275 - _t125*_t443 + _t127*_t273 + _t127*_t275 + _t127*_t443 + _t129*_t33*_t444 + _t129*_t43*_t430 + _t132*_t239 + _t134*_t247 + _t41*_t416 + _t417*_t427 + _t417*_t438);
  const double d4F_dna_dgaa_dta2 = _t315 + na*(_t109*_t137 + _t111*_t227*_t417 + _t136*_t40*_t430 + _t255*_t419 + _t280*_t89 + _t33*_t40*_t419 + 0.2e1*_t41*_t418);
  const double d4F_dna_dta3 = _t318 + na*(0.3e1*_t111*_t280 + _t316*_t430 + _t317*_t33);
  const double d4F_dgaa4 = na*(_hc4[0]*((0.5e1 / 0.64e2)*_t100*_t449 - 0.1e1 / 0.64e2*_t143*_t262*_t283 + (0.1e1 / 0.2304e4)*_t442*_t452*_t9 - 0.5e1 / 0.32e2*_t446*_t75 + _t448 - _t450 + _t454 - _t457) + _hc4[2]*_t122*_t128*_t441 + (0.1e1 / 0.16e2)*((_hc5[15]) * (_hc5[15]) * (_hc5[15]) * (_hc5[15]))*_t328*_t452 - _hc5[15]*_t131*_t300 - _hc5[15]*_t38*_t447 + (0.3e1 / 0.16e2)*((_hc6[25]) * (_hc6[25]))*_t452*_t91 + _hc6[25]*_t122*_t300 - 0.9e1 / 0.8e1*_hc6[25]*_t307*_t423 + _t128*_t227*_t309*_t452 - _t128*_t303*_t455 + _t128*_t451*_t91 + (0.3e1 / 0.2e1)*_t143*_t303*_t456 + 0.2e1*_t260*_t290 - _t283*_t297*_t453 + _t294*_t451 + (0.1e1 / 0.2e1)*_t298*_t41*_t439 - _t302*_t455 + (0.3e1 / 0.2e1)*_t423*_t7*_t93 - _t448 + _t450 - _t454 + _t457);
  const double d4F_dgaa3_dta = na*(_t114*_t290 + _t134*_t306 - _t134*_t428 - _t292*_t458 - _t295*_t415 + _t304*_t41*_t444 + _t328*_t43*_t431 + _t426*_t458 + _t43*_t453*_t456 + _t441*_t445);
  const double d4F_dgaa2_dta2 = na*(-_t125*_t280 + _t127*_t280 + _t129*_t136*_t328 + _t132*_t137 + _t313*_t419);
  const double d4F_dgaa_dta3 = na*(_t316*_t414 + _t317*_t41);
  const double d4F_dta4 = _t328*(_t43 * _t43 * _t43 * _t43)*na;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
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
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t21 = (0.1e1 / (_t1 * _t1));
  const double _t22 = M_CBRT2;
  const double _t23 = 2.363*_t22 - 2.363;
  const double _t25 = (_t7 * _t7);
  const double _t26 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t27 = (_t7 * _t7 * _t7 * _t7);
  const double _t28 = pow(_t1, -0.6e1);
  const double _t29 = pow(_t7, 0.6e1);
  const double _t30 = pow(_t1, -0.8e1);
  const double _t31 = pow(_t7, 0.8e1);
  const double _t32 = pow(_t1, -0.10e2);
  const double _t33 = pow(_t7, 0.10e2);
  const double _t34 = _t21*_t25 + _t26*_t27 + _t28*_t29 + _t30*_t31 + _t32*_t33 + 0.1e1;
  double _hc0[126];
  f_pbe(p, _t6, _t9, _t13, 0, 0, _hc0);
  double _hc1[5];
  f_zeta(p, _t9, _hc1);
  double _hc2[15];
  scan_H0(p, _t6, _t13*_t17, _hc2);
  double _hc3[5];
  scan_eclda0(p, _t6, _hc3);
  double _hc4[70];
  mgga_alpha_total(p, _t9, _t13, _t18*ta, _t19*tb, _hc4);
  double _hc5[5];
  scan_f_alpha(p, _hc4[0], _hc5);
  const double _t20 = _hc2[0] + _hc3[0];
  const double _t24 = -_hc1[0]*_t23 + 0.1e1;
  const double _t35 = -_hc0[0] + 0.4e1*_t20*_t21*_t24*_t34*na*nb;
  const double _t36 = _hc0[0] + _hc5[0]*_t35;
  const double zk = _t36;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t37 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t38 = _t12*_t37;
  const double _t39 = (0.4e1 / 0.3e1)*_t38;
  const double _t41 = _t10*_t4;
  const double _t42 = (0.1e1 / 0.6e1)*_t41;
  const double _t45 = -_t8;
  const double _t46 = _t21*_t7;
  const double _t47 = -_t45 - _t46;
  const double _t51 = 0.4e1*_t21;
  const double _t52 = _t34*_t51;
  const double _t53 = _t52*na;
  const double _t58 = 0.2e1*na;
  const double _t59 = 0.2e1*nb;
  const double _t60 = _t58 - _t59;
  const double _t61 = pow(_t7, 0.9e1);
  const double _t62 = 0.10e2*_t32*_t61;
  const double _t63 = pow(_t7, 0.7e1);
  const double _t64 = 0.8e1*_t30*_t63;
  const double _t65 = pow(_t7, 0.5e1);
  const double _t66 = 0.6e1*_t28*_t65;
  const double _t67 = (_t7 * _t7 * _t7);
  const double _t68 = 0.4e1*_t26;
  const double _t69 = _t67*_t68;
  const double _t70 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t71 = 0.2e1*_t70;
  const double _t72 = pow(_t1, -0.5e1);
  const double _t73 = pow(_t1, -0.7e1);
  const double _t74 = pow(_t1, -0.9e1);
  const double _t75 = pow(_t1, -0.11e2);
  const double _t76 = _t25*_t71 + 0.4e1*_t27*_t72 + 0.6e1*_t29*_t73 + 0.8e1*_t31*_t74 + 0.10e2*_t33*_t75;
  const double _t77 = _t21*_t60 + _t62 + _t64 + _t66 + _t69 - _t76;
  const double _t79 = _t51*na;
  const double _t80 = 0.8e1*na;
  const double _t84 = _t16*_t38;
  const double _t85 = (0.2e1 / 0.9e1)*_t84;
  const double _t93 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = (0.5e1 / 0.3e1)*_t93;
  const double _t101 = -_t46 - _t8;
  const double _t105 = -_t60;
  const double _t106 = _t105*_t21 - _t62 - _t64 - _t66 - _t69 - _t76;
  const double _t111 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t112 = (0.5e1 / 0.3e1)*_t111;
  const double _t118 = (0.1e1 / (_t12));
  const double _t122 = _t10*_t118;
  const double _t123 = (0.1e1 / 0.2e1)*_t122;
  const double _t125 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  double _hc6[70];
  mgga_alpha_total(p, _t9, 0, 0, 0, _hc6);
  double _hc7[70];
  mgga_alpha_total(p, _t9, _t13, 0, 0, _hc7);
  const double _t40 = _hc0[15]*_t39;
  const double _t43 = _hc0[70]*_t42;
  const double _t44 = -_t40 - _t43;
  const double _t48 = _hc0[35]*_t47;
  const double _t49 = _hc1[1]*_t23;
  const double _t50 = _t47*_t49;
  const double _t54 = _t20*_t53;
  const double _t55 = _t50*_t54;
  const double _t56 = _t20*_t24;
  const double _t57 = _t52*_t56;
  const double _t78 = _t56*_t77;
  const double _t81 = _t56*_t70;
  const double _t82 = _t34*_t81;
  const double _t83 = _t80*_t82;
  const double _t86 = -_hc2[1]*_t85 - _hc2[5]*_t42 - _hc3[1]*_t42;
  const double _t87 = _t24*_t86;
  const double _t88 = _t40 + _t43 + _t53*_t87*nb - _t83*nb;
  const double _t89 = _t57*nb + _t78*_t79*nb + _t88;
  const double _t90 = -_t48 - _t55*nb + _t89;
  const double _t91 = _hc5[0]*_t90;
  const double _t92 = _hc7[15]*_t39;
  const double _t95 = _hc6[5]*_t94;
  const double _t96 = _t92 + _t95*ta;
  const double _t97 = _hc4[35]*_t47 - _t96;
  const double _t98 = _hc5[1]*_t35;
  const double _t99 = _t97*_t98;
  const double _t100 = _t48 + _t91 + _t99;
  const double _t102 = _hc0[35]*_t101;
  const double _t103 = _t101*_t49;
  const double _t104 = _t54*nb;
  const double _t107 = _t106*_t56*nb;
  const double _t108 = _t107*_t79 + _t57*na + _t88;
  const double _t109 = -_t102 - _t103*_t104 + _t108;
  const double _t110 = _hc5[0]*_t109;
  const double _t113 = _hc6[1]*_t112;
  const double _t114 = _t113*tb + _t92;
  const double _t115 = _hc4[35]*_t101 - _t114;
  const double _t116 = _t115*_t98;
  const double _t117 = _t102 + _t110 + _t116;
  const double _t119 = _hc0[15]*_t10;
  const double _t120 = _t118*_t119;
  const double _t121 = (0.1e1 / 0.2e1)*_t120;
  const double _t124 = _hc7[15]*_t123;
  const double _t126 = (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t34*na*nb - _t121;
  const double _t127 = _hc5[0]*_t126 + _t121 + _t124*_t98;
  const double _t128 = _t1*_t127;
  const double _t129 = _hc7[15]*_t122;
  const double _t130 = (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t34*na*nb - _t120;
  const double _t131 = _hc5[0]*_t130 + _t120 + _t129*_t98;
  const double _t132 = _hc6[5]*_t18;
  const double _t133 = _t132*_t98;
  const double _t134 = _hc6[1]*_t19;
  const double _t135 = _t134*_t98;
  const double dF_dna = _t1*(_t100 + _t44) + _t36;
  const double dF_dnb = _t1*(_t117 + _t44) + _t36;
  const double dF_dgaa = _t128;
  const double dF_dgab = _t1*_t131;
  const double dF_dgbb = _t128;
  const double dF_dta = _t1*_t133;
  const double dF_dtb = _t1*_t135;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t136 = 0.2e1*_t21;
  const double _t137 = _t7*_t71;
  const double _t138 = -_t136 + _t137;
  const double _t149 = _t12*_t125;
  const double _t150 = (0.28e2 / 0.9e1)*_t149;
  const double _t151 = _t37*_t4;
  const double _t152 = (0.2e1 / 0.9e1)*_t151;
  const double _t155 = 0.4e1*_t70;
  const double _t156 = 0.200e3*_t61*_t75;
  const double _t157 = 0.128e3*_t63*_t74;
  const double _t158 = 0.72e2*_t65*_t73;
  const double _t159 = 0.32e2*_t72;
  const double _t160 = _t159*_t67;
  const double _t161 = _t25*_t26;
  const double _t162 = _t27*_t28;
  const double _t163 = _t29*_t30;
  const double _t164 = pow(_t1, -0.12e2);
  const double _t165 = _t31*_t32;
  const double _t166 = _t136 + 0.18e2*_t161 + 0.50e2*_t162 + 0.98e2*_t163 + 0.110e3*_t164*_t33 + 0.162e3*_t165;
  const double _t167 = -_t156 - _t157 - _t158 - _t160 + _t166;
  const double _t168 = -_t155*_t60 + _t167;
  const double _t169 = 0.8e1*nb;
  const double _t170 = _t169*_t21;
  const double _t176 = _t21*_t80;
  const double _t183 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t186 = (0.14e2 / 0.27e2)*_t149;
  const double _t190 = 0.16e2*_t34;
  const double _t191 = _t190*_t70;
  const double _t199 = (_t47 * _t47);
  const double _t216 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t217 = (0.40e2 / 0.9e1)*_t216;
  const double _t228 = (0.8e1 / 0.3e1)*_t38;
  const double _t229 = (0.1e1 / 0.3e1)*_t41;
  const double _t231 = _t136 + 0.6e1*_t161 + 0.10e2*_t162 + 0.14e2*_t163 - 0.110e3*_t164*_t33 + 0.18e2*_t165;
  const double _t232 = -_t105*_t71 - _t231 - _t60*_t71;
  const double _t233 = _t52*nb;
  const double _t235 = _t106*nb;
  const double _t236 = _t235*_t79;
  const double _t238 = _t79*nb;
  const double _t239 = _t238*_t77;
  const double _t241 = _t101*_t47;
  const double _t251 = _t80*nb;
  const double _t253 = _t251*_t72;
  const double _t272 = _t136 + _t137;
  const double _t276 = _t156 + _t157 + _t158 + _t160 + _t166;
  const double _t277 = -_t105*_t155 + _t276;
  const double _t285 = (_t101 * _t101);
  const double _t292 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t293 = (0.40e2 / 0.9e1)*_t292;
  const double _t302 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t303 = (0.2e1 / 0.3e1)*_t302;
  const double _t305 = _t118*_t37;
  const double _t306 = (0.2e1 / 0.3e1)*_t305;
  const double _t308 = (0.1e1 / 0.12e2)*_t4;
  const double _t309 = _t118*_t183;
  const double _t316 = _t118*_t125;
  const double _t318 = _t34*nb;
  const double _t320 = (0.1e1 / 0.3e1)*na;
  const double _t325 = _t77*na;
  const double _t328 = (0.1e1 / 0.18e2)*_t302;
  const double _t329 = M_CBRT3;
  const double _t330 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t331 = _t329*_t330;
  const double _t334 = (0.1e1 / (M_PI));
  const double _t335 = _t22*_t334;
  const double _t341 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t342 = _t118*_t341;
  const double _t361 = (0.4e1 / 0.3e1)*_t302;
  const double _t363 = (0.4e1 / 0.3e1)*_t305;
  const double _t365 = (0.1e1 / 0.6e1)*_t4;
  const double _t373 = (0.1e1 / 0.9e1)*_t302;
  const double _t415 = _t18*_t47;
  const double _t437 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t440 = (0.1e1 / (_t11));
  const double _t441 = _t183*_t440;
  const double _t444 = (0.1e1 / 0.4e1)*_t441;
  const double _t446 = _t10*_t437;
  const double _t447 = (0.1e1 / 0.4e1)*_t446;
  const double _t453 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t459 = _t125*_t437;
  const double _t469 = (0.1e1 / 0.2e1)*_t441;
  const double _t470 = (0.1e1 / 0.2e1)*_t446;
  const double _t485 = (0.1e1 / 0.3e1)*_t440;
  const double _t502 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t507 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t139 = _hc0[35]*_t138;
  const double _t140 = _hc0[45]*_t39 + (0.1e1 / 0.6e1)*_hc0[90]*_t41;
  const double _t141 = _hc0[55]*_t47 - _t140;
  const double _t142 = _t141*_t47;
  const double _t143 = _hc0[25]*_t39 + _hc0[80]*_t42;
  const double _t144 = _hc0[45]*_t47 - _t143;
  const double _t145 = -_t144*_t39;
  const double _t146 = _hc0[105]*_t42 + _hc0[80]*_t39;
  const double _t147 = _hc0[90]*_t47 - _t146;
  const double _t148 = -_t147*_t42;
  const double _t153 = _hc0[15]*_t150 + _hc0[70]*_t152;
  const double _t154 = _t139 + _t142 + _t145 + _t148 + _t153;
  const double _t171 = _t20*_t34;
  const double _t172 = _t171*_t50;
  const double _t173 = _t138*_t49;
  const double _t174 = _t173*_t54;
  const double _t175 = _t20*_t77;
  const double _t177 = _t176*_t50;
  const double _t178 = _t175*_t177;
  const double _t179 = _t86*nb;
  const double _t180 = _t179*_t34;
  const double _t181 = -_hc2[6]*_t85 - _hc2[9]*_t42;
  const double _t182 = -_hc2[2]*_t85 - _hc2[6]*_t42;
  const double _t184 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[2]*_t15;
  const double _t185 = _hc2[1]*_t16;
  const double _t187 = _hc2[5]*_t152 + _hc3[1]*_t152 + (0.1e1 / 0.36e2)*_t183*_t184 + _t185*_t186;
  const double _t188 = -_t181*_t42 - _t182*_t85 + _t187;
  const double _t189 = _t87*nb;
  const double _t192 = _t189*_t191;
  const double _t193 = _t192*na - 0.24e2*_t20*_t24*_t26*_t34*na*nb;
  const double _t194 = -0.4e1*_t188*_t21*_t24*_t34*na*nb + _t193;
  const double _t195 = _t190*_t81;
  const double _t196 = _t77*_t81;
  const double _t197 = 0.16e2*_t196;
  const double _t198 = _t197*na;
  const double _t200 = _hc1[2]*_t23;
  const double _t201 = _t199*_t200;
  const double _t202 = _t201*_t54;
  const double _t203 = _t195*nb + _t198*nb - 0.8e1*_t20*_t21*_t24*_t77*nb + _t202*nb - 0.8e1*_t21*_t24*_t34*_t86*nb - 0.8e1*_t21*_t24*_t77*_t86*na*nb;
  const double _t204 = 0.16e2*_hc1[1]*_t20*_t23*_t34*_t47*_t70*na*nb - _t154 + 0.4e1*_t168*_t20*_t21*_t24*na*nb - _t170*_t172 - _t174*nb - _t177*_t180 - _t178*nb - _t194 - _t203;
  const double _t205 = _hc5[0]*_t204;
  const double _t206 = _hc4[35]*_t138;
  const double _t207 = _hc7[45]*_t39;
  const double _t208 = _hc6[39]*_t94;
  const double _t209 = _t208*ta;
  const double _t210 = _t207 + _t209;
  const double _t211 = _hc4[55]*_t47 - _t210;
  const double _t212 = _t211*_t47;
  const double _t213 = _hc6[25]*_t39;
  const double _t214 = _hc7[45]*_t47 - _t213;
  const double _t215 = _hc7[15]*_t150;
  const double _t218 = _hc6[5]*_t217;
  const double _t219 = _t215 + _t218*ta;
  const double _t220 = _t206 - _t209*_t47 + _t212 - _t214*_t39 + _t219;
  const double _t221 = _t220*_t98;
  const double _t222 = (_t97 * _t97);
  const double _t223 = _hc5[2]*_t35;
  const double _t224 = _t222*_t223;
  const double _t225 = _hc5[1]*_t97;
  const double _t226 = _t225*_t90;
  const double _t227 = _t205 + _t221 + _t224 + 0.2e1*_t226;
  const double _t230 = -_hc0[15]*_t228 - _hc0[70]*_t229;
  const double _t234 = _t103*_t20;
  const double _t237 = _t20*_t50;
  const double _t240 = _t179*_t53;
  const double _t242 = _t104*_t200;
  const double _t243 = _hc0[55]*_t101 - _t140;
  const double _t244 = _t243*_t47;
  const double _t245 = _hc0[35]*_t137;
  const double _t246 = _hc0[45]*_t101 - _t143;
  const double _t247 = _hc0[90]*_t101 - _t146;
  const double _t248 = _t153 - _t246*_t39 - _t247*_t42;
  const double _t249 = _t244 + _t245 + _t248;
  const double _t250 = _t106*_t81;
  const double _t252 = _t171*_t49;
  const double _t254 = -0.4e1*_t106*_t20*_t21*_t24*nb - 0.4e1*_t106*_t21*_t24*_t86*na*nb + _t169*_t82 + _t196*_t251 - 0.4e1*_t20*_t21*_t24*_t34 - 0.4e1*_t20*_t21*_t24*_t77*na - 0.4e1*_t21*_t24*_t34*_t86*na - 0.4e1*_t21*_t24*_t34*_t86*nb - 0.4e1*_t21*_t24*_t77*_t86*na*nb + _t250*_t251 + _t252*_t253*_t7 + _t83;
  const double _t255 = 0.8e1*_hc1[1]*_t101*_t20*_t23*_t34*_t70*na*nb + 0.8e1*_hc1[1]*_t20*_t23*_t34*_t47*_t70*na*nb - _t103*_t240 - _t194 + 0.4e1*_t20*_t21*_t232*_t24*na*nb - _t233*_t234 - _t234*_t239 - _t236*_t237 - _t240*_t50 - _t241*_t242 - _t249 - _t254 - _t55;
  const double _t256 = _hc5[0]*_t255;
  const double _t257 = _hc6[36]*_t112;
  const double _t258 = _t257*tb;
  const double _t259 = _t207 + _t258;
  const double _t260 = _hc4[55]*_t101 - _t259;
  const double _t261 = _t260*_t47;
  const double _t262 = _hc7[45]*_t101 - _t213;
  const double _t263 = -_t262*_t39;
  const double _t264 = _hc4[35]*_t137 + _t215;
  const double _t265 = -_t101*_t209 + _t261 + _t263 + _t264;
  const double _t266 = _t265*_t98;
  const double _t267 = _t109*_t225;
  const double _t268 = _hc5[1]*_t115;
  const double _t269 = _t268*_t90;
  const double _t270 = _t223*_t97;
  const double _t271 = _t115*_t270;
  const double _t273 = _hc0[35]*_t272;
  const double _t274 = _t101*_t243;
  const double _t275 = _t248 + _t273 + _t274;
  const double _t278 = _t103*_t176;
  const double _t279 = _t20*_t49;
  const double _t280 = _t279*_t53;
  const double _t281 = _t280*nb;
  const double _t282 = _t176*_t234;
  const double _t283 = 0.16e2*_t250;
  const double _t284 = _t283*nb;
  const double _t286 = _t200*_t285;
  const double _t287 = _t104*_t286 - 0.8e1*_t106*_t20*_t21*_t24*na - 0.8e1*_t106*_t21*_t24*_t86*na*nb + _t195*na - 0.8e1*_t21*_t24*_t34*_t86*na + _t284*na;
  const double _t288 = 0.16e2*_hc1[1]*_t101*_t20*_t23*_t34*_t70*na*nb - _t171*_t278 - _t180*_t278 - _t194 + 0.4e1*_t20*_t21*_t24*_t277*na*nb - _t235*_t282 - _t272*_t281 - _t275 - _t287;
  const double _t289 = _hc5[0]*_t288;
  const double _t290 = _hc4[35]*_t272;
  const double _t291 = _t101*_t260;
  const double _t294 = _hc6[1]*_t293;
  const double _t295 = _t215 + _t294*tb;
  const double _t296 = -_t101*_t258 + _t263 + _t290 + _t291 + _t295;
  const double _t297 = _t296*_t98;
  const double _t298 = (_t115 * _t115);
  const double _t299 = _t223*_t298;
  const double _t300 = 0.2e1*_t268;
  const double _t301 = _t109*_t300 + _t289 + _t297 + _t299;
  const double _t304 = _hc0[25]*_t303;
  const double _t307 = _hc0[15]*_t306;
  const double _t310 = _hc0[80]*_t309;
  const double _t311 = _t308*_t310;
  const double _t312 = -_t304 - _t307 - _t311;
  const double _t313 = _hc0[45]*_t47;
  const double _t314 = _t122*_t313;
  const double _t315 = (0.1e1 / 0.2e1)*_t314;
  const double _t317 = _t185*_t316;
  const double _t319 = _t317*_t318;
  const double _t321 = _t319*_t320;
  const double _t322 = _t24*_t34;
  const double _t323 = _t317*_t322;
  const double _t324 = (0.1e1 / 0.3e1)*_t323;
  const double _t326 = _t24*_t317;
  const double _t327 = (0.1e1 / 0.3e1)*_t326;
  const double _t332 = _hc2[2]*_t331;
  const double _t333 = _t328*_t332;
  const double _t336 = _hc2[6]*_t335;
  const double _t337 = _t309*_t336;
  const double _t338 = _t185*_t305;
  const double _t339 = -_t333 - 0.1e1 / 0.24e2*_t337 - 0.1e1 / 0.9e1*_t338;
  const double _t340 = _t24*_t339;
  const double _t343 = _t185*_t342;
  const double _t344 = _t322*_t343;
  const double _t345 = (0.2e1 / 0.3e1)*_t344;
  const double _t346 = _t345*na;
  const double _t347 = _t304 + _t307 + _t311 + _t340*_t53*nb - _t346*nb;
  const double _t348 = _t324*nb + _t325*_t327*nb + _t347;
  const double _t349 = -_t315 - _t321*_t50 + _t348;
  const double _t350 = _hc5[0]*_t349;
  const double _t351 = _hc6[25]*_t303;
  const double _t352 = _hc7[15]*_t306 + _t351;
  const double _t353 = (0.1e1 / 0.2e1)*_hc7[45]*_t10*_t118*_t47 - _t352;
  const double _t354 = _t353*_t98;
  const double _t355 = _t126*_t225;
  const double _t356 = _hc5[1]*_t90;
  const double _t357 = _t124*_t270 + _t124*_t356 + _t315 + _t350 + _t354 + _t355;
  const double _t358 = _t1*(_t312 + _t357) + _t127;
  const double _t359 = _t129*_t356;
  const double _t360 = _t129*_t270;
  const double _t362 = _hc0[25]*_t361;
  const double _t364 = _hc0[15]*_t363;
  const double _t366 = _t310*_t365;
  const double _t367 = -_t362 - _t364 - _t366;
  const double _t368 = _t314 + _t359 + _t360 + _t367;
  const double _t369 = (0.2e1 / 0.3e1)*_t50;
  const double _t370 = _t319*_t369;
  const double _t371 = (0.2e1 / 0.3e1)*_t323;
  const double _t372 = (0.2e1 / 0.3e1)*_t326;
  const double _t374 = _t332*_t373;
  const double _t375 = -0.1e1 / 0.12e2*_t337 - 0.2e1 / 0.9e1*_t338 - _t374;
  const double _t376 = _t24*_t375;
  const double _t377 = (0.4e1 / 0.3e1)*_t344;
  const double _t378 = _t377*nb;
  const double _t379 = _t362 + _t364 + _t366 + _t376*_t53*nb - _t378*na;
  const double _t380 = _t325*_t372*nb + _t371*nb + _t379;
  const double _t381 = -_t314 - _t370*na + _t380;
  const double _t382 = _hc5[0]*_t381;
  const double _t383 = _hc6[25]*_t361;
  const double _t384 = _hc7[15]*_t363 + _t383;
  const double _t385 = _hc7[45]*_t10*_t118*_t47 - _t384;
  const double _t386 = _t385*_t98;
  const double _t387 = _t130*_t225;
  const double _t388 = _t382 + _t386 + _t387;
  const double _t389 = _hc0[45]*_t101;
  const double _t390 = _t122*_t389;
  const double _t391 = (0.1e1 / 0.2e1)*_t390;
  const double _t392 = _t103*_t319;
  const double _t393 = _t235*_t327*na + _t324*na + _t347;
  const double _t394 = -_t320*_t392 - _t391 + _t393;
  const double _t395 = _hc5[0]*_t394;
  const double _t396 = (0.1e1 / 0.2e1)*_hc7[45]*_t10*_t101*_t118 - _t352;
  const double _t397 = _t396*_t98;
  const double _t398 = _t126*_t268;
  const double _t399 = _hc5[1]*_t109;
  const double _t400 = _t115*_t223;
  const double _t401 = _t124*_t399 + _t124*_t400 + _t391 + _t395 + _t397 + _t398;
  const double _t402 = _t1*(_t312 + _t401) + _t127;
  const double _t403 = _t129*_t399;
  const double _t404 = _t129*_t400;
  const double _t405 = _t367 + _t390 + _t403 + _t404;
  const double _t406 = (0.2e1 / 0.3e1)*_t392;
  const double _t407 = _t235*_t372*na + _t371*na + _t379;
  const double _t408 = -_t390 - _t406*na + _t407;
  const double _t409 = _hc5[0]*_t408;
  const double _t410 = _hc7[45]*_t10*_t101*_t118 - _t384;
  const double _t411 = _t410*_t98;
  const double _t412 = _t130*_t268;
  const double _t413 = _t409 + _t411 + _t412;
  const double _t414 = -_t95;
  const double _t416 = _hc6[39]*_t415;
  const double _t417 = _t414 + _t416;
  const double _t418 = _t417*_t98;
  const double _t419 = _t132*_t270;
  const double _t420 = _t132*_t356;
  const double _t421 = _t418 + _t419 + _t420;
  const double _t422 = _hc6[36]*_t19;
  const double _t423 = _t422*_t47;
  const double _t424 = _t134*_t270;
  const double _t425 = _t134*_t356;
  const double _t426 = _t423*_t98 + _t424 + _t425;
  const double _t427 = _hc6[39]*_t18;
  const double _t428 = _t101*_t427;
  const double _t429 = _t132*_t400;
  const double _t430 = _t132*_t399;
  const double _t431 = _t428*_t98 + _t429 + _t430;
  const double _t432 = _hc6[36]*_t101*_t19 - _t113;
  const double _t433 = _t432*_t98;
  const double _t434 = _t134*_t400;
  const double _t435 = _t134*_t399;
  const double _t436 = _t433 + _t434 + _t435;
  const double _t438 = _t119*_t437;
  const double _t439 = (0.1e1 / 0.4e1)*_t438;
  const double _t442 = _hc0[25]*_t441;
  const double _t443 = (0.1e1 / 0.4e1)*_t442;
  const double _t445 = _hc6[25]*_t98;
  const double _t448 = _hc7[15]*_t98;
  const double _t449 = ((_hc7[15]) * (_hc7[15]));
  const double _t450 = _t223*_t449;
  const double _t451 = _hc5[1]*_t126;
  const double _t452 = _t129*_t451;
  const double _t454 = _t332*_t453;
  const double _t455 = _t440*_t454;
  const double _t456 = _t322*_t455;
  const double _t457 = (0.1e1 / 0.12e2)*_t456;
  const double _t458 = _t457*nb;
  const double _t460 = _hc2[1]*_t17;
  const double _t461 = _t459*_t460;
  const double _t462 = _t322*_t461;
  const double _t463 = _t462*nb;
  const double _t464 = _t439 - _t443 + _t458*na - _t463*na;
  const double _t465 = _hc5[0]*_t464 - _t439 + _t443 + _t444*_t445 + _t444*_t450 - _t447*_t448 + _t452;
  const double _t466 = _t1*_t465;
  const double _t467 = (0.1e1 / 0.2e1)*_t438;
  const double _t468 = (0.1e1 / 0.2e1)*_t442;
  const double _t471 = _hc5[1]*_t130;
  const double _t472 = (0.1e1 / 0.6e1)*_t456;
  const double _t473 = _t472*nb;
  const double _t474 = _t185*_t459;
  const double _t475 = _t322*_t474;
  const double _t476 = (0.1e1 / 0.3e1)*_t475;
  const double _t477 = _t476*nb;
  const double _t478 = _t467 - _t468 + _t473*na - _t477*na;
  const double _t479 = _hc5[0]*_t478 + _t124*_t471 + _t445*_t469 - _t448*_t470 + _t450*_t469 + _t452 - _t467 + _t468;
  const double _t480 = _t1*_t479;
  const double _t481 = _hc6[25]*_t441;
  const double _t482 = _hc7[15]*_t446;
  const double _t483 = _t441*_t449;
  const double _t484 = 0.2e1*_t471;
  const double _t486 = _t322*_t454;
  const double _t487 = _t485*_t486;
  const double _t488 = _t487*nb;
  const double _t489 = (0.2e1 / 0.3e1)*_t475;
  const double _t490 = _t489*nb;
  const double _t491 = _t438 - _t442 + _t488*na - _t490*na;
  const double _t492 = _hc5[0]*_t491 + _t129*_t484 + _t223*_t483 - _t438 + _t442 + _t481*_t98 - _t482*_t98;
  const double _t493 = _t132*_t223;
  const double _t494 = _t124*_t493 + _t132*_t451;
  const double _t495 = _t1*_t494;
  const double _t496 = _t134*_t223;
  const double _t497 = _t124*_t496 + _t134*_t451;
  const double _t498 = _t1*_t497;
  const double _t499 = _t129*_t493 + _t132*_t471;
  const double _t500 = _t129*_t496 + _t134*_t471;
  const double _t501 = ((_hc6[5]) * (_hc6[5]));
  const double _t503 = _t501*_t502;
  const double _t504 = _t223*_t503;
  const double _t505 = _t132*_t496;
  const double _t506 = ((_hc6[1]) * (_hc6[1]));
  const double _t508 = _t506*_t507;
  const double _t509 = _t223*_t508;
  const double d2F_dna2 = _t1*(_t154 + _t227) + _t230 + 0.2e1*_t48 + 0.2e1*_t91 + 0.2e1*_t99;
  const double d2F_dna_dnb = _t1*(_t249 + _t256 + _t266 + _t267 + _t269 + _t271) + _t100 + _t117 + _t230;
  const double d2F_dnb2 = _t1*(_t275 + _t301) + 0.2e1*_t102 + 0.2e1*_t110 + 0.2e1*_t116 + _t230;
  const double d2F_dna_dgaa = _t358;
  const double d2F_dna_dgab = _t1*(_t368 + _t388) + _t131;
  const double d2F_dna_dgbb = _t358;
  const double d2F_dnb_dgaa = _t402;
  const double d2F_dnb_dgab = _t1*(_t405 + _t413) + _t131;
  const double d2F_dnb_dgbb = _t402;
  const double d2F_dna_dta = _t1*_t421 + _t133;
  const double d2F_dna_dtb = _t1*_t426 + _t135;
  const double d2F_dnb_dta = _t1*_t431 + _t133;
  const double d2F_dnb_dtb = _t1*_t436 + _t135;
  const double d2F_dgaa2 = _t466;
  const double d2F_dgaa_dgab = _t480;
  const double d2F_dgaa_dgbb = _t466;
  const double d2F_dgab2 = _t1*_t492;
  const double d2F_dgab_dgbb = _t480;
  const double d2F_dgbb2 = _t466;
  const double d2F_dgaa_dta = _t495;
  const double d2F_dgaa_dtb = _t498;
  const double d2F_dgab_dta = _t1*_t499;
  const double d2F_dgab_dtb = _t1*_t500;
  const double d2F_dgbb_dta = _t495;
  const double d2F_dgbb_dtb = _t498;
  const double d2F_dta2 = _t1*_t504;
  const double d2F_dta_dtb = _t1*_t505;
  const double d2F_dtb2 = _t1*_t509;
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
  const double _t510 = 0.6e1*_t70;
  const double _t511 = 0.6e1*_t26;
  const double _t512 = _t511*_t7;
  const double _t513 = _t510 - _t512;
  const double _t524 = 0.2e1*_t138;
  const double _t541 = (0.280e3 / 0.27e2)*_t341;
  const double _t543 = (0.14e2 / 0.27e2)*_t125;
  const double _t545 = (0.56e2 / 0.9e1)*_t149;
  const double _t546 = (0.4e1 / 0.9e1)*_t151;
  const double _t553 = _t164*_t61;
  const double _t554 = 0.3300e4*_t553;
  const double _t555 = _t32*_t63;
  const double _t556 = 0.2448e4*_t555;
  const double _t557 = _t30*_t65;
  const double _t558 = 0.1092e4*_t557;
  const double _t559 = _t28*_t67;
  const double _t560 = 0.360e3*_t559;
  const double _t561 = 0.12e2*_t70;
  const double _t562 = _t25*_t72;
  const double _t563 = _t27*_t73;
  const double _t564 = pow(_t1, -0.13e2);
  const double _t565 = 0.1320e4*_t33*_t564;
  const double _t566 = _t29*_t74;
  const double _t567 = _t31*_t75;
  const double _t568 = _t561 + 0.168e3*_t562 + 0.660e3*_t563 + _t565 + 0.1680e4*_t566 + 0.3420e4*_t567;
  const double _t569 = 0.30e2*_t26*_t60 + _t554 + _t556 + _t558 + _t560 - _t568;
  const double _t570 = _t168*nb;
  const double _t573 = _t70*nb;
  const double _t574 = 0.48e2*_t573;
  const double _t577 = 0.12e2*_t21;
  const double _t587 = (_t47 * _t47 * _t47);
  const double _t591 = _t570*_t577;
  const double _t598 = _t577*na;
  const double _t606 = 0.72e2*_t26;
  const double _t607 = _t606*na;
  const double _t608 = _t607*nb;
  const double _t609 = _t155*_t7;
  const double _t610 = -_t51 + _t609;
  const double _t611 = _t47*_t610;
  const double _t612 = _t138*_t47;
  const double _t614 = _t4*_t543;
  const double _t615 = _t12*_t341;
  const double _t616 = (0.140e3 / 0.81e2)*_t615;
  const double _t617 = _t16*_t186;
  const double _t633 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t634 = (0.440e3 / 0.27e2)*_t633;
  const double _t636 = _t12*_t541;
  const double _t640 = (0.80e2 / 0.9e1)*_t216;
  const double _t669 = -_t21*_t7;
  const double _t670 = _t669 + _t8;
  const double _t676 = (0.10e2 / 0.3e1)*_t93;
  const double _t684 = 0.4e1*_t38;
  const double _t685 = _t10*_t5;
  const double _t686 = (0.28e2 / 0.3e1)*_t149;
  const double _t687 = (0.2e1 / 0.3e1)*_t151;
  const double _t690 = 0.144e3*_t555;
  const double _t691 = 0.84e2*_t557;
  const double _t692 = 0.40e2*_t559;
  const double _t693 = 0.12e2*_t26;
  const double _t694 = 0.18e2*_t26;
  const double _t695 = 0.1100e4*_t553;
  const double _t696 = _t155 + 0.24e2*_t562 + 0.60e2*_t563 - _t565 + 0.112e3*_t566 + 0.180e3*_t567;
  const double _t697 = _t105*_t694 + _t60*_t693 - _t690 - _t691 - _t692 + _t695 + _t696;
  const double _t702 = 0.16e2*na;
  const double _t703 = 0.32e2*_t573;
  const double _t709 = _t190*nb;
  const double _t711 = _t570*_t79;
  const double _t713 = -_t512 + 0.2e1*_t70;
  const double _t714 = _t713*nb;
  const double _t716 = _t232*nb;
  const double _t721 = 0.16e2*nb;
  const double _t722 = _t325*_t721;
  const double _t723 = 0.24e2*_t26;
  const double _t724 = _t723*na*nb;
  const double _t726 = 0.48e2*_t26;
  const double _t729 = _t45 + _t669;
  const double _t737 = _t709*_t72*na;
  const double _t754 = 0.16e2*_t232;
  const double _t755 = _t754*na;
  const double _t758 = _t190*na;
  const double _t785 = _t101*_t676;
  const double _t797 = _t511*_t60 + _t690 + _t691 + _t692 - _t695 + _t696;
  const double _t799 = _t573*_t702;
  const double _t800 = 0.32e2*na;
  const double _t803 = _t238*_t277;
  const double _t806 = _t106*na;
  const double _t809 = _t272*_t47;
  const double _t810 = _t285*_t670;
  const double _t846 = -_t510 - _t512;
  const double _t849 = 0.2e1*_t272;
  const double _t853 = 0.30e2*_t105*_t26 - _t554 - _t556 - _t558 - _t560 - _t568;
  const double _t860 = 0.24e2*_t106;
  const double _t866 = (_t101 * _t101 * _t101);
  const double _t868 = _t277*_t577;
  const double _t869 = _t868*nb;
  const double _t871 = _t235*_t598;
  const double _t874 = _t272*_t598;
  const double _t877 = _t51 + _t609;
  const double _t880 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t881 = (0.440e3 / 0.27e2)*_t880;
  const double _t884 = (0.80e2 / 0.9e1)*_t292;
  const double _t903 = (0.10e2 / 0.3e1)*_t111;
  const double _t909 = _t308*_t309;
  const double _t924 = (0.14e2 / 0.9e1)*_t453;
  const double _t926 = (0.14e2 / 0.9e1)*_t316;
  const double _t927 = _t118*_t4;
  const double _t928 = _t373*_t927;
  const double _t936 = _t325*nb;
  const double _t940 = (0.1e1 / 0.9e1)*_t305;
  const double _t941 = _t328*_t331;
  const double _t943 = _t309*_t335;
  const double _t944 = (0.1e1 / 0.24e2)*_t943;
  const double _t951 = _t191*na;
  const double _t953 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t981 = _t309*_t365;
  const double _t994 = (0.28e2 / 0.9e1)*_t453;
  const double _t996 = (0.28e2 / 0.9e1)*_t316;
  const double _t997 = _t302*_t927;
  const double _t1006 = (0.2e1 / 0.3e1)*na;
  const double _t1008 = (0.2e1 / 0.9e1)*_t305;
  const double _t1009 = _t331*_t373;
  const double _t1011 = (0.1e1 / 0.12e2)*_t943;
  const double _t1033 = (0.8e1 / 0.3e1)*_t302;
  const double _t1035 = (0.8e1 / 0.3e1)*_t305;
  const double _t1047 = _t53*nb;
  const double _t1049 = _t235*na;
  const double _t1056 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1059 = _t7*nb;
  const double _t1194 = 0.2e1*_t47;
  const double _t1223 = 0.2e1*_t101;
  const double _t1248 = _t37*_t437;
  const double _t1249 = (0.1e1 / 0.3e1)*_t1248;
  const double _t1264 = _t118*_t72;
  const double _t1265 = (0.1e1 / (M_PI * M_PI));
  const double _t1268 = (0.1e1 / 0.36e2)*_t302;
  const double _t1270 = _t26*_t440;
  const double _t1271 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1272 = _t1270*_t1271*_t14*_t22;
  const double _t1279 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1280 = _t1279*_t440;
  const double _t1283 = _t341*_t437;
  const double _t1316 = (0.2e1 / 0.3e1)*_t1248;
  const double _t1363 = (0.4e1 / 0.3e1)*_t1248;
  const double _t1399 = _t1270*_t308;
  const double _t1554 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t1555 = (0.1e1 / (_t11 * _t11));
  const double _t1567 = _t1555*_t183;
  const double _t1568 = (0.3e1 / 0.8e1)*_t1567;
  const double _t1570 = _t26*_t437;
  const double _t1577 = _t10*_t1554;
  const double _t1578 = (0.3e1 / 0.8e1)*_t1577;
  const double _t1587 = (0.1e1 / 0.4e1)*_t1555;
  const double _t1593 = (0.3e1 / 0.4e1)*_t1567;
  const double _t1594 = (0.1e1 / 0.4e1)*_t1570;
  const double _t1596 = (0.3e1 / 0.4e1)*_t1577;
  const double _t1607 = (0.1e1 / 0.2e1)*_t1570;
  const double _t1609 = (0.3e1 / 0.2e1)*_t1567;
  const double _t1610 = (0.3e1 / 0.2e1)*_t1577;
  const double _t1618 = 0.3e1*_t1567;
  const double _t1620 = 0.3e1*_t1577;
  const double _t1658 = pow(na, -0.5e1);
  const double _t1665 = pow(nb, -0.5e1);
  const double _t514 = _hc0[35]*_t513;
  const double _t515 = _hc0[100]*_t42 + _hc0[61]*_t39;
  const double _t516 = _hc0[65]*_t47 - _t515;
  const double _t517 = _hc0[51]*_t39 + _hc0[96]*_t42;
  const double _t518 = _hc0[61]*_t47 - _t517;
  const double _t519 = _hc0[115]*_t42 + _hc0[96]*_t39;
  const double _t520 = _hc0[100]*_t47 - _t519;
  const double _t521 = _hc0[45]*_t150 + _hc0[90]*_t152;
  const double _t522 = _hc0[55]*_t138 - _t39*_t518 - _t42*_t520 + _t47*_t516 + _t521;
  const double _t523 = _t47*_t522;
  const double _t525 = _t141*_t524;
  const double _t526 = _hc0[45]*_t138;
  const double _t527 = _hc0[31]*_t39 + _hc0[86]*_t42;
  const double _t528 = _hc0[51]*_t47 - _t527;
  const double _t529 = _hc0[111]*_t42 + _hc0[86]*_t39;
  const double _t530 = _hc0[96]*_t47 - _t529;
  const double _t531 = (0.2e1 / 0.9e1)*_hc0[80];
  const double _t532 = _hc0[25]*_t150 + _t151*_t531;
  const double _t533 = -_t39*_t528 - _t42*_t530 + _t47*_t518 + _t526 + _t532;
  const double _t534 = -_t39*_t533;
  const double _t535 = _hc0[111]*_t39 + _hc0[120]*_t42;
  const double _t536 = _hc0[115]*_t47 - _t535;
  const double _t537 = _hc0[105]*_t152 + _hc0[80]*_t150;
  const double _t538 = _hc0[90]*_t138 - _t39*_t530 - _t42*_t536 + _t47*_t520 + _t537;
  const double _t539 = -_t42*_t538;
  const double _t540 = _hc0[15]*_t12;
  const double _t542 = _hc0[70]*_t4;
  const double _t544 = -_t540*_t541 - _t542*_t543;
  const double _t547 = _t144*_t545 + _t147*_t546;
  const double _t548 = _t514 + _t523 + _t525 + _t534 + _t539 + _t544 + _t547;
  const double _t549 = 0.48e2*_t196;
  const double _t550 = _t322*_t86;
  const double _t551 = _t550*_t70;
  const double _t552 = 0.48e2*_t551;
  const double _t571 = 0.24e2*_t81;
  const double _t572 = _t570*_t571;
  const double _t575 = _t77*_t86;
  const double _t576 = _t24*_t575;
  const double _t578 = _t171*_t577;
  const double _t579 = _t173*_t578;
  const double _t580 = _t200*_t578;
  const double _t581 = _t199*_t580;
  const double _t582 = _t21*_t50;
  const double _t583 = 0.24e2*_t582;
  const double _t584 = _t175*_t583;
  const double _t585 = _t279*_t513;
  const double _t586 = _t53*_t585;
  const double _t588 = _hc1[3]*_t23;
  const double _t589 = _t587*_t588;
  const double _t590 = _t54*_t589;
  const double _t592 = _t237*na;
  const double _t593 = _t173*nb;
  const double _t594 = _t20*_t325;
  const double _t595 = _t577*_t594;
  const double _t596 = _t188*nb;
  const double _t597 = _t34*_t596;
  const double _t599 = _t50*_t598;
  const double _t600 = _t173*_t577;
  const double _t601 = _t180*_t600;
  const double _t602 = _t201*nb;
  const double _t603 = _t201*_t598;
  const double _t604 = _t575*nb;
  const double _t605 = _t583*na;
  const double _t613 = _hc3[3]*_t334;
  const double _t618 = -_hc2[10]*_t85 - _hc2[12]*_t42;
  const double _t619 = -_hc2[10]*_t42 - _hc2[7]*_t85;
  const double _t620 = _hc2[6]*_t617 + _hc2[9]*_t152 - _t42*_t618 - _t619*_t85;
  const double _t621 = -_hc2[3]*_t85 - _hc2[7]*_t42;
  const double _t622 = _hc2[2]*_t617 + _hc2[6]*_t152 - _t42*_t619 - _t621*_t85;
  const double _t623 = -_hc2[5]*_t614 - _hc3[1]*_t614 + (0.28e2 / 0.27e2)*_t12*_t125*_t14*_t15*_t182 + (0.4e1 / 0.9e1)*_t181*_t2*_t3*_t37 - _t184*_t373 - _t185*_t616 - 0.1e1 / 0.36e2*_t26*_t613 - _t42*_t620 - _t622*_t85;
  const double _t624 = _t188*_t322;
  const double _t625 = _t573*_t624;
  const double _t626 = 0.24e2*_t625;
  const double _t627 = _t34*_t56;
  const double _t628 = _t627*_t72*nb;
  const double _t629 = 0.96e2*_t628;
  const double _t630 = -0.4e1*_t21*_t24*_t34*_t623*na*nb - 0.72e2*_t24*_t26*_t34*_t86*na*nb + _t626*na + _t629*na;
  const double _t631 = 0.24e2*_hc1[1]*_t138*_t20*_t23*_t34*_t70*na*nb + 0.48e2*_hc1[1]*_t20*_t23*_t34*_t47*_t70*nb + 0.48e2*_hc1[1]*_t20*_t23*_t47*_t70*_t77*na*nb + 0.48e2*_hc1[1]*_t23*_t34*_t47*_t70*_t86*na*nb + 0.24e2*_hc1[2]*_t199*_t20*_t23*_t34*_t70*na*nb + 0.12e2*_t168*_t20*_t21*_t24*nb + 0.12e2*_t168*_t21*_t24*_t86*na*nb - _t172*_t608 - _t180*_t583 - _t180*_t603 + 0.12e2*_t188*_t21*_t24*_t34*nb + 0.12e2*_t188*_t21*_t24*_t77*na*nb + 0.4e1*_t20*_t21*_t24*_t569*na*nb + 0.72e2*_t20*_t24*_t26*_t34*nb + 0.72e2*_t20*_t24*_t26*_t77*na*nb + 0.24e2*_t21*_t24*_t77*_t86*nb - _t242*_t611 - _t242*_t612 - _t548 - _t549*nb - _t552*nb - _t572*na - _t574*_t576*na - _t579*nb - _t581*nb - _t584*nb - _t586*nb - _t590*nb - _t591*_t592 - _t593*_t595 - _t595*_t602 - _t597*_t599 - _t601*na - _t604*_t605 - _t630;
  const double _t632 = _hc5[0]*_t631;
  const double _t635 = _hc6[5]*_t634;
  const double _t637 = _hc7[15]*_t636;
  const double _t638 = -_t637;
  const double _t639 = _hc4[35]*_t513;
  const double _t641 = _hc6[39]*ta;
  const double _t642 = _t47*_t641;
  const double _t643 = _hc6[39]*_t138;
  const double _t644 = _hc6[58]*_t199 + _t643;
  const double _t645 = _t644*_t94;
  const double _t646 = _t214*_t545;
  const double _t647 = _hc6[25]*_t150;
  const double _t648 = _hc7[45]*_t138;
  const double _t649 = _hc6[51]*_t39;
  const double _t650 = _hc7[61]*_t47 - _t649;
  const double _t651 = -_t47*_t649 + _t47*_t650 + _t647 + _t648;
  const double _t652 = _hc6[39]*_t217;
  const double _t653 = _t652*ta;
  const double _t654 = _hc7[45]*_t150;
  const double _t655 = _hc6[58]*_t94;
  const double _t656 = _t655*ta;
  const double _t657 = _hc7[61]*_t39;
  const double _t658 = _hc4[65]*_t47 - _t656 - _t657;
  const double _t659 = _hc4[55]*_t138 - _t39*_t650 - _t47*_t656 + _t47*_t658 + _t653 + _t654;
  const double _t660 = _t47*_t659;
  const double _t661 = _t211*_t524 - _t39*_t651 - _t635*ta + _t638 + _t639 + _t640*_t642 - _t645*ta + _t646 + _t660;
  const double _t662 = _t661*_t98;
  const double _t663 = (_t97 * _t97 * _t97);
  const double _t664 = _hc5[3]*_t35;
  const double _t665 = _t663*_t664;
  const double _t666 = _t204*_t225;
  const double _t667 = _hc5[1]*_t220;
  const double _t668 = _t667*_t90;
  const double _t671 = _t280*_t670;
  const double _t672 = -_hc0[35]*_t670 - _t671*nb + _t89;
  const double _t673 = _hc5[2]*_t222;
  const double _t674 = _t672*_t673;
  const double _t675 = _t220*_t270;
  const double _t677 = _hc7[15]*_t545;
  const double _t678 = _hc6[5]*_t216;
  const double _t679 = (0.80e2 / 0.9e1)*_t678;
  const double _t680 = _t677 + _t679*ta;
  const double _t681 = 0.2e1*_t206 + 0.2e1*_t212 - _t214*_t228 - _t642*_t676 + _t680;
  const double _t682 = _t270*_t681;
  const double _t683 = _t632 + _t662 + _t665 + 0.3e1*_t666 + 0.3e1*_t668 + 0.3e1*_t674 + _t675 + _t682;
  const double _t688 = _hc0[15]*_t686 + _hc0[70]*_t687;
  const double _t689 = 0.32e2*_t551;
  const double _t698 = 0.8e1*_t171*_t21;
  const double _t699 = _t106*_t86;
  const double _t700 = _t24*_t699;
  const double _t701 = _t573*_t700;
  const double _t704 = _t576*_t703;
  const double _t705 = _t106*_t20;
  const double _t706 = _t170*_t50;
  const double _t707 = _t103*_t170;
  const double _t708 = _t34*_t86;
  const double _t710 = _t279*_t72;
  const double _t712 = _t20*_t236;
  const double _t715 = _t53*_t596;
  const double _t717 = _t20*_t716;
  const double _t718 = _t171*_t200;
  const double _t719 = _t241*_t718;
  const double _t720 = _t7*_t710;
  const double _t725 = _t103*_t171;
  const double _t727 = _t172*_t726*nb;
  const double _t728 = _t101*_t242;
  const double _t730 = _t104*_t588;
  const double _t731 = _t199*_t730;
  const double _t732 = _t175*nb;
  const double _t733 = _t200*_t241;
  const double _t734 = _t176*_t733;
  const double _t735 = _t20*_t200;
  const double _t736 = _t47*_t735;
  const double _t738 = _hc0[35]*_t713;
  const double _t739 = _hc0[65]*_t101 - _t515;
  const double _t740 = _hc0[61]*_t101 - _t517;
  const double _t741 = _hc0[100]*_t101 - _t519;
  const double _t742 = -_t39*_t740 - _t42*_t741 + _t521;
  const double _t743 = _hc0[55]*_t137 + _t47*_t739 + _t742;
  const double _t744 = _t47*_t743;
  const double _t745 = _t138*_t243;
  const double _t746 = _hc0[51]*_t101 - _t527;
  const double _t747 = _hc0[96]*_t101 - _t529;
  const double _t748 = -_t39*_t746 - _t42*_t747 + _t532;
  const double _t749 = _hc0[45]*_t137 + _t47*_t740 + _t748;
  const double _t750 = _hc0[115]*_t101 - _t535;
  const double _t751 = -_t39*_t747 - _t42*_t750 + _t537;
  const double _t752 = _hc0[90]*_t137 + _t47*_t741 + _t751;
  const double _t753 = _t137*_t141 + _t144*_t150 + _t147*_t152 + _t150*_t246 + _t152*_t247 - _t39*_t749 - _t42*_t752 + _t544 + _t738 + _t744 + _t745;
  const double _t756 = _t81*nb;
  const double _t757 = _t699*nb;
  const double _t759 = _t179*_t49;
  const double _t760 = _t758*_t759;
  const double _t761 = -0.16e2*_hc1[1]*_t101*_t20*_t23*_t34*_t70*nb - 0.16e2*_hc1[1]*_t101*_t20*_t23*_t70*_t77*na*nb - 0.16e2*_hc1[1]*_t106*_t20*_t23*_t47*_t70*na*nb - 0.16e2*_hc1[1]*_t20*_t23*_t34*_t47*_t70*na - 0.16e2*_hc1[2]*_t101*_t20*_t23*_t34*_t47*_t70*na*nb - 0.8e1*_t106*_t21*_t24*_t86*nb + _t177*_t708 + _t177*_t757 + _t180*_t734 + _t195 + _t198 - 0.8e1*_t21*_t232*_t24*_t86*na*nb - 0.8e1*_t21*_t24*_t34*_t86 - 0.8e1*_t21*_t24*_t77*_t86*na + _t278*_t604 + _t284 + _t630 + _t7*_t72*_t760 + _t707*_t708 + _t755*_t756;
  const double _t762 = 0.16e2*_hc1[1]*_t101*_t23*_t34*_t70*_t86*na*nb + 0.8e1*_hc1[1]*_t138*_t20*_t23*_t34*_t70*na*nb + 0.32e2*_hc1[1]*_t20*_t23*_t28*_t34*_t7*na*nb + 0.16e2*_hc1[1]*_t20*_t23*_t34*_t47*_t70*nb + 0.16e2*_hc1[1]*_t20*_t23*_t47*_t70*_t77*na*nb + 0.32e2*_hc1[1]*_t23*_t34*_t47*_t70*_t86*na*nb + 0.8e1*_hc1[2]*_t199*_t20*_t23*_t34*_t70*na*nb - _t103*_t715 + 0.4e1*_t106*_t188*_t21*_t24*na*nb + 0.24e2*_t106*_t20*_t24*_t26*na*nb - _t138*_t728 + 0.4e1*_t168*_t20*_t21*_t24*na + 0.4e1*_t168*_t21*_t24*_t86*na*nb - _t170*_t719 - _t173*_t240 - _t173*_t712 - _t174 - _t175*_t707 - _t177*_t597 - _t177*_t604 - _t177*_t717 - _t178 + 0.4e1*_t188*_t21*_t24*_t34*na + 0.8e1*_t188*_t21*_t24*_t34*nb + 0.8e1*_t188*_t21*_t24*_t77*na*nb - _t191*_t87*na - _t197*nb + 0.8e1*_t20*_t21*_t232*_t24*nb + 0.4e1*_t20*_t21*_t24*_t697*na*nb + 0.8e1*_t20*_t21*_t24*_t77 + 0.24e2*_t20*_t24*_t26*_t34*na + 0.48e2*_t20*_t24*_t26*_t34*nb + 0.48e2*_t20*_t24*_t26*_t77*na*nb - _t201*_t240 - _t201*_t712 - _t202 + 0.8e1*_t21*_t24*_t77*_t86*nb - _t234*_t711 - _t280*_t714 - _t50*_t698 - _t570*_t80*_t81 - _t689*nb - _t7*_t709*_t710 - _t7*_t736*_t737 - _t701*_t702 - _t704*na - _t705*_t706 - _t706*_t708 - _t720*_t722 - _t724*_t725 - _t727*na - _t729*_t731 - _t732*_t734 - _t753 - _t761;
  const double _t763 = _hc5[0]*_t762;
  const double _t764 = _hc4[35]*_t713;
  const double _t765 = _hc6[39]*_t137 + _hc6[58]*_t241;
  const double _t766 = _t765*_t94;
  const double _t767 = _t138*_t260;
  const double _t768 = _hc7[61]*_t101 - _t649;
  const double _t769 = -_t101*_t649 + _t647;
  const double _t770 = _hc7[45]*_t137 + _t47*_t768 + _t769;
  const double _t771 = _hc6[56]*_t112;
  const double _t772 = _t771*tb;
  const double _t773 = _hc4[65]*_t101 - _t657 - _t772;
  const double _t774 = -_t39*_t768 + _t654;
  const double _t775 = _hc4[55]*_t137 - _t101*_t656 + _t47*_t773 + _t774;
  const double _t776 = _t47*_t775;
  const double _t777 = _t101*_t653 + _t137*_t211 + _t150*_t214 + _t150*_t262 - _t39*_t770 + _t638 + _t764 - _t766*ta + _t767 + _t776;
  const double _t778 = _t777*_t98;
  const double _t779 = _t204*_t268;
  const double _t780 = _t109*_t667;
  const double _t781 = -_hc0[35]*_t729 + _t108 - _t281*_t729;
  const double _t782 = _t673*_t781;
  const double _t783 = 0.2e1*_t225;
  const double _t784 = 0.2e1*_t356;
  const double _t786 = -_t228*_t262 + _t677;
  const double _t787 = _hc4[35]*_t609 + 0.2e1*_t261 - _t641*_t785 + _t786;
  const double _t788 = _t270*_t787;
  const double _t789 = _t220*_t400;
  const double _t790 = _hc4[35]*_t729 - _t114;
  const double _t791 = _t222*_t664;
  const double _t792 = _t790*_t791;
  const double _t793 = _hc5[2]*_t90;
  const double _t794 = _t115*_t97;
  const double _t795 = 0.2e1*_t794;
  const double _t796 = _hc0[35]*_t609 + 0.2e1*_t244 + 0.2e1*_t256 + 0.2e1*_t266 + 0.2e1*_t267 + 0.2e1*_t269 + 0.2e1*_t271;
  const double _t798 = _t277*_t81;
  const double _t801 = _t233*_t279;
  const double _t802 = _t285*_t735;
  const double _t804 = _t272*_t279;
  const double _t805 = _t53*_t759;
  const double _t807 = _t720*_t806;
  const double _t808 = _t725*nb;
  const double _t811 = _t241*_t735;
  const double _t812 = _t101*_t735;
  const double _t813 = _hc0[55]*_t272 + _t101*_t739 + _t742;
  const double _t814 = _t47*_t813;
  const double _t815 = _hc0[45]*_t272;
  const double _t816 = _t101*_t740 + _t748 + _t815;
  const double _t817 = _hc0[90]*_t272 + _t101*_t741 + _t751;
  const double _t818 = _t246*_t545 + _t247*_t546 - _t39*_t816 - _t42*_t817 + _t544;
  const double _t819 = -_hc0[35]*_t512 - _hc0[35]*_t71 + _t243*_t609 + _t814 + _t818;
  const double _t820 = 0.16e2*_hc1[1]*_t101*_t106*_t20*_t23*_t70*na*nb + 0.16e2*_hc1[1]*_t101*_t20*_t23*_t34*_t70*na + 0.32e2*_hc1[1]*_t101*_t23*_t34*_t70*_t86*na*nb + 0.8e1*_hc1[1]*_t20*_t23*_t272*_t34*_t70*na*nb + 0.56e2*_hc1[1]*_t20*_t23*_t28*_t34*_t7*na*nb + 0.8e1*_hc1[1]*_t20*_t23*_t34*_t72*na*nb + 0.16e2*_hc1[1]*_t23*_t34*_t47*_t70*_t86*na*nb + 0.8e1*_hc1[2]*_t20*_t23*_t285*_t34*_t70*na*nb - _t103*_t698 + 0.8e1*_t106*_t188*_t21*_t24*na*nb + 0.8e1*_t106*_t20*_t21*_t24 + 0.48e2*_t106*_t20*_t24*_t26*na*nb + 0.8e1*_t106*_t21*_t24*_t86*na - _t172*_t724 - _t175*_t278 - _t176*_t235*_t811 - _t176*_t719 - _t177*_t705 + 0.8e1*_t188*_t21*_t24*_t34*na + 0.4e1*_t188*_t21*_t24*_t34*nb + 0.4e1*_t188*_t21*_t24*_t77*na*nb - _t192 + 0.8e1*_t20*_t21*_t232*_t24*na + 0.4e1*_t20*_t21*_t24*_t277*nb + 0.4e1*_t20*_t21*_t24*_t797*na*nb + 0.48e2*_t20*_t24*_t26*_t34*na + 0.24e2*_t20*_t24*_t26*_t34*nb + 0.24e2*_t20*_t24*_t26*_t77*na*nb + 0.4e1*_t21*_t24*_t277*_t86*na*nb - _t233*_t802 - _t237*_t803 - _t239*_t802 - _t239*_t804 - _t240*_t286 - _t242*_t809 - _t251*_t798 - _t272*_t801 - _t272*_t805 - _t278*_t597 - _t278*_t708 - _t278*_t757 - _t282*_t716 - _t283*na - _t50*_t715 - _t576*_t799 - _t689*na - _t7*_t737*_t812 - _t701*_t800 - _t705*_t707 - _t720*_t758 - _t721*_t807 - _t726*_t808*na - _t730*_t810 - _t761 - _t819;
  const double _t821 = _hc5[0]*_t820;
  const double _t822 = _hc6[39]*_t272;
  const double _t823 = _hc6[58]*_t285;
  const double _t824 = _t822 + _t823;
  const double _t825 = _t824*_t94;
  const double _t826 = _hc7[45]*_t272;
  const double _t827 = _t101*_t768 + _t769 + _t826;
  const double _t828 = _t39*_t827;
  const double _t829 = _hc6[36]*_t293;
  const double _t830 = _hc4[55]*_t272 - _t101*_t772 + _t101*_t773 + _t774 + _t829*tb;
  const double _t831 = -_hc4[35]*_t512 - _hc4[35]*_t71 + (0.56e2 / 0.9e1)*_t12*_t125*_t262 + 0.4e1*_t260*_t7*_t70 + _t47*_t830 - _t637 - _t825*ta - _t828;
  const double _t832 = _t831*_t98;
  const double _t833 = _t225*_t288;
  const double _t834 = _t296*_t356;
  const double _t835 = _hc5[2]*_t298;
  const double _t836 = _t672*_t835;
  const double _t837 = _hc5[1]*_t265;
  const double _t838 = _t109*_t837;
  const double _t839 = _t270*_t296;
  const double _t840 = _hc4[35]*_t670 - _t96;
  const double _t841 = _t298*_t664;
  const double _t842 = _t840*_t841;
  const double _t843 = 0.2e1*_t400;
  const double _t844 = _hc5[2]*_t109;
  const double _t845 = -_t246*_t684 - _t247*_t685 + _t688;
  const double _t847 = _hc0[35]*_t846;
  const double _t848 = _t101*_t813;
  const double _t850 = _t243*_t849;
  const double _t851 = _t818 + _t847 + _t848 + _t850;
  const double _t852 = 0.48e2*_t250;
  const double _t854 = _t277*_t571;
  const double _t855 = _t854*na;
  const double _t856 = _t574*_t700;
  const double _t857 = _t49*_t578;
  const double _t858 = _t272*_t857;
  const double _t859 = _t285*_t580;
  const double _t861 = _t103*_t21;
  const double _t862 = _t20*_t861;
  const double _t863 = _t860*_t862;
  const double _t864 = 0.24e2*_t861;
  const double _t865 = _t708*_t864;
  const double _t867 = _t588*_t866;
  const double _t870 = _t234*_t869;
  const double _t872 = _t103*_t597;
  const double _t873 = _t180*_t49;
  const double _t875 = _t286*_t598;
  const double _t876 = _t864*na;
  const double _t878 = 0.48e2*_hc1[1]*_t101*_t106*_t20*_t23*_t70*na*nb + 0.48e2*_hc1[1]*_t101*_t20*_t23*_t34*_t70*na + 0.48e2*_hc1[1]*_t101*_t23*_t34*_t70*_t86*na*nb + 0.24e2*_hc1[1]*_t20*_t23*_t272*_t34*_t70*na*nb + 0.24e2*_hc1[2]*_t20*_t23*_t285*_t34*_t70*na*nb - _t104*_t867 + 0.12e2*_t106*_t188*_t21*_t24*na*nb + 0.72e2*_t106*_t20*_t24*_t26*na*nb + 0.24e2*_t106*_t21*_t24*_t86*na - _t180*_t875 + 0.12e2*_t188*_t21*_t24*_t34*na + 0.12e2*_t20*_t21*_t24*_t277*na + 0.4e1*_t20*_t21*_t24*_t853*na*nb + 0.72e2*_t20*_t24*_t26*_t34*na + 0.12e2*_t21*_t24*_t277*_t86*na*nb - _t272*_t728 - _t281*_t846 - _t552*na - _t598*_t872 - _t608*_t725 - _t630 - _t728*_t877 - _t757*_t876 - _t802*_t871 - _t804*_t871 - _t851 - _t852*na - _t855*nb - _t856*na - _t858*na - _t859*na - _t863*na - _t865*na - _t870*na - _t873*_t874;
  const double _t879 = _hc5[0]*_t878;
  const double _t882 = _hc6[1]*_t881;
  const double _t883 = _hc4[35]*_t846;
  const double _t885 = _hc6[36]*tb;
  const double _t886 = _t101*_t885;
  const double _t887 = _hc6[36]*_t272;
  const double _t888 = _hc6[56]*_t285 + _t887;
  const double _t889 = _t112*_t888;
  const double _t890 = _t262*_t545;
  const double _t891 = _t101*_t830;
  const double _t892 = _t260*_t849 + _t638 - _t828 - _t882*tb + _t883 + _t884*_t886 - _t889*tb + _t890 + _t891;
  const double _t893 = _t892*_t98;
  const double _t894 = (_t115 * _t115 * _t115);
  const double _t895 = _t664*_t894;
  const double _t896 = 0.3e1*_t268;
  const double _t897 = 0.3e1*_t399;
  const double _t898 = 0.3e1*_t835;
  const double _t899 = _t296*_t400;
  const double _t900 = _hc6[1]*_t292;
  const double _t901 = (0.80e2 / 0.9e1)*_t900;
  const double _t902 = _t901*tb;
  const double _t904 = 0.2e1*_t290 + 0.2e1*_t291 + _t786 - _t886*_t903 + _t902;
  const double _t905 = _t400*_t904;
  const double _t906 = _t288*_t896 + _t296*_t897 + _t781*_t898 + _t879 + _t893 + _t895 + _t899 + _t905;
  const double _t907 = 0.6e1*_t268;
  const double _t908 = _hc0[51]*_t303;
  const double _t910 = _hc0[45]*_t306 + _hc0[96]*_t909 + _t908;
  const double _t911 = (0.1e1 / 0.2e1)*_hc0[61]*_t10*_t118*_t47 - _t910;
  const double _t912 = _t47*_t911;
  const double _t913 = _hc0[31]*_t303;
  const double _t914 = _hc0[25]*_t306 + _hc0[86]*_t909 + _t913;
  const double _t915 = (0.1e1 / 0.2e1)*_hc0[51]*_t10*_t118*_t47 - _t914;
  const double _t916 = -_t39*_t915;
  const double _t917 = -_t144*_t306;
  const double _t918 = _t122*_t526;
  const double _t919 = (0.1e1 / 0.2e1)*_t918;
  const double _t920 = _hc0[86]*_t303;
  const double _t921 = _hc0[111]*_t909 + _hc0[80]*_t306 + _t920;
  const double _t922 = (0.1e1 / 0.2e1)*_hc0[96]*_t10*_t118*_t47 - _t921;
  const double _t923 = -_t42*_t922;
  const double _t925 = _hc0[25]*_t924;
  const double _t929 = _hc0[15]*_t926 + _hc0[80]*_t928 + _t925;
  const double _t930 = _t912 + _t916 + _t917 + _t919 + _t923 + _t929;
  const double _t931 = _t339*_t34;
  const double _t932 = _t177*_t931;
  const double _t933 = _t317*_t34;
  const double _t934 = _t593*_t933;
  const double _t935 = _t602*_t933;
  const double _t937 = _t317*_t369;
  const double _t938 = _t118*_t336;
  const double _t939 = _t16*_t182;
  const double _t942 = _hc2[7]*_t941;
  const double _t945 = _hc2[6]*_t16;
  const double _t946 = -_hc2[10]*_t944 - _t940*_t945 - _t942;
  const double _t947 = _hc2[3]*_t941;
  const double _t948 = _hc2[2]*_t16;
  const double _t949 = -_hc2[7]*_t944 - _t940*_t948 - _t947;
  const double _t950 = (0.7e1 / 0.27e2)*_t317 + _t328*_t938 - _t42*_t946 + (0.7e1 / 0.54e2)*_t454 - _t85*_t949 - _t939*_t940;
  const double _t952 = _t340*_t951;
  const double _t954 = -0.2e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*na*nb - 0.4e1*_t21*_t24*_t34*_t950*na*nb + _t952*nb;
  const double _t955 = _t24*_t343;
  const double _t956 = (0.4e1 / 0.3e1)*_t955;
  const double _t957 = _t325*_t956;
  const double _t958 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*na*nb + _t378 + _t957*nb;
  const double _t959 = (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t168*_t24*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t77*nb + 0.8e1*_t21*_t24*_t339*_t34*nb + 0.8e1*_t21*_t24*_t339*_t77*na*nb - _t320*_t934 - _t320*_t935 - _t370 - _t930 - _t932*nb - _t936*_t937 - _t954 - _t958;
  const double _t960 = _hc5[0]*_t959;
  const double _t961 = _hc6[51]*_t303;
  const double _t962 = _hc7[45]*_t306 + _t961;
  const double _t963 = (0.1e1 / 0.2e1)*_hc7[61]*_t10*_t118*_t47 - _t962;
  const double _t964 = _t47*_t963;
  const double _t965 = _hc6[25]*_t306;
  const double _t966 = (0.1e1 / 0.2e1)*_hc6[51]*_t10*_t118*_t47 - _t965;
  const double _t967 = _t122*_t648;
  const double _t968 = _hc6[25]*_t924 + _hc7[15]*_t926;
  const double _t969 = -_t214*_t306 - _t39*_t966 + _t964 + (0.1e1 / 0.2e1)*_t967 + _t968;
  const double _t970 = _t969*_t98;
  const double _t971 = _t126*_t667;
  const double _t972 = _t126*_t673;
  const double _t973 = _t270*_t385;
  const double _t974 = _hc5[1]*_t204;
  const double _t975 = _t793*_t97;
  const double _t976 = _t129*_t975;
  const double _t977 = _t220*_t223;
  const double _t978 = _t124*_t791 + _t124*_t974 + _t124*_t977 + _t349*_t783 + _t353*_t784 + _t960 + _t970 + _t971 + _t972 + _t973 + _t976;
  const double _t979 = _t1*(_t930 + _t978) + 0.2e1*_t350 + 0.2e1*_t354 + 0.2e1*_t355 + _t368;
  const double _t980 = _hc0[51]*_t361;
  const double _t982 = _hc0[45]*_t363 + _hc0[96]*_t981 + _t980;
  const double _t983 = _hc0[61]*_t10*_t118*_t47 - _t982;
  const double _t984 = _t47*_t983;
  const double _t985 = _hc0[31]*_t361;
  const double _t986 = _hc0[25]*_t363 + _hc0[86]*_t981 + _t985;
  const double _t987 = _hc0[51]*_t10*_t118*_t47 - _t986;
  const double _t988 = -_t39*_t987;
  const double _t989 = -_t144*_t363;
  const double _t990 = _hc0[86]*_t361;
  const double _t991 = _hc0[111]*_t981 + _hc0[80]*_t363 + _t990;
  const double _t992 = _hc0[96]*_t10*_t118*_t47 - _t991;
  const double _t993 = -_t42*_t992;
  const double _t995 = _hc0[25]*_t994;
  const double _t998 = _hc0[15]*_t996 + _t531*_t997 + _t995;
  const double _t999 = _t918 + _t984 + _t988 + _t989 + _t993 + _t998;
  const double _t1000 = _t34*_t375;
  const double _t1001 = _t1000*_t177;
  const double _t1002 = (0.8e1 / 0.3e1)*_t344;
  const double _t1003 = (0.8e1 / 0.3e1)*_t955;
  const double _t1004 = _t1003*_t325;
  const double _t1005 = (0.4e1 / 0.3e1)*_t50;
  const double _t1007 = _t317*_t936;
  const double _t1010 = _hc2[7]*_t1009;
  const double _t1012 = -_hc2[10]*_t1011 - _t1008*_t945 - _t1010;
  const double _t1013 = _hc2[3]*_t1009;
  const double _t1014 = -_hc2[7]*_t1011 - _t1008*_t948 - _t1013;
  const double _t1015 = -_t1008*_t939 - _t1012*_t42 - _t1014*_t85 + (0.14e2 / 0.27e2)*_t317 + _t373*_t938 + (0.7e1 / 0.27e2)*_t454;
  const double _t1016 = _t376*_t951;
  const double _t1017 = -0.4e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*na*nb - 0.4e1*_t1015*_t21*_t24*_t34*na*nb + _t1016*nb;
  const double _t1018 = (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t168*_t24*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t77*nb - _t1001*nb - _t1002*nb - _t1004*nb - _t1005*_t1007 - _t1005*_t319 - _t1006*_t934 - _t1006*_t935 - _t1017 + 0.8e1*_t21*_t24*_t34*_t375*nb + 0.8e1*_t21*_t24*_t375*_t77*na*nb - _t999;
  const double _t1019 = _hc5[0]*_t1018;
  const double _t1020 = _hc6[51]*_t361;
  const double _t1021 = _hc7[45]*_t363 + _t1020;
  const double _t1022 = _hc7[61]*_t10*_t118*_t47 - _t1021;
  const double _t1023 = _t1022*_t47;
  const double _t1024 = _hc6[25]*_t363;
  const double _t1025 = _hc6[51]*_t10*_t118*_t47 - _t1024;
  const double _t1026 = _hc6[25]*_t994;
  const double _t1027 = _hc7[15]*_t996 + _t1026;
  const double _t1028 = _t1027 - _t214*_t363 + _t967;
  const double _t1029 = _t1023 - _t1025*_t39 + _t1028;
  const double _t1030 = _t1029*_t98;
  const double _t1031 = _t130*_t667;
  const double _t1032 = _t130*_t673;
  const double _t1034 = _hc6[25]*_t1033;
  const double _t1036 = _hc7[15]*_t1035 + _t1034;
  const double _t1037 = 0.2e1*_hc7[45]*_t10*_t118*_t47 - _t1036;
  const double _t1038 = _t1037*_t270;
  const double _t1039 = _t129*_t974;
  const double _t1040 = _t129*_t977;
  const double _t1041 = _t129*_t791;
  const double _t1042 = 0.2e1*_t975;
  const double _t1043 = _t1019 + _t1030 + _t1031 + _t1032 + _t1038 + _t1039 + _t1040 + _t1041 + _t1042*_t129 + _t381*_t783 + _t385*_t784;
  const double _t1044 = 0.2e1*_t270;
  const double _t1045 = _hc0[25]*_t1033;
  const double _t1046 = -_hc0[15]*_t1035 - _t1045 - 0.1e1 / 0.3e1*_t310*_t4;
  const double _t1048 = _t1047*_t339;
  const double _t1050 = (0.2e1 / 0.3e1)*_t955;
  const double _t1051 = _t50*_t933;
  const double _t1052 = _t317*_t50;
  const double _t1053 = (0.1e1 / 0.3e1)*_t1052;
  const double _t1054 = _t103*_t317;
  const double _t1055 = (0.1e1 / 0.3e1)*_t1054;
  const double _t1057 = _t1056*_t118*_t185;
  const double _t1058 = _t1057*_t34;
  const double _t1060 = _t49*na;
  const double _t1061 = (0.2e1 / 0.3e1)*_t1060;
  const double _t1062 = _t1059*_t1061;
  const double _t1063 = _t733*na;
  const double _t1064 = (0.1e1 / 0.3e1)*_t319;
  const double _t1065 = (0.1e1 / 0.2e1)*_hc0[61]*_t10*_t101*_t118 - _t910;
  const double _t1066 = _t1065*_t47;
  const double _t1067 = _hc0[45]*_t342;
  const double _t1068 = _t1067*_t7;
  const double _t1069 = (0.1e1 / 0.2e1)*_hc0[51]*_t10*_t101*_t118 - _t914;
  const double _t1070 = (0.1e1 / 0.2e1)*_hc0[96]*_t10*_t101*_t118 - _t921;
  const double _t1071 = -_t1069*_t39 - _t1070*_t42 - _t246*_t306 + _t929;
  const double _t1072 = _t1066 + _t1068 + _t1071;
  const double _t1073 = (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t106*_t118*_t125*_t14*_t15*_t24*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t232*_t24*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t34 + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t77*na - _t103*_t1048 - _t1048*_t50 - _t1049*_t1050 - _t1049*_t1053 - _t1050*_t936 - _t1051*_t320 - _t1055*_t936 - _t1058*_t1062 + 0.4e1*_t106*_t21*_t24*_t339*na*nb - _t1063*_t1064 - _t1072 + 0.4e1*_t21*_t24*_t339*_t34*na + 0.4e1*_t21*_t24*_t339*_t34*nb + 0.4e1*_t21*_t24*_t339*_t77*na*nb - _t345*nb - _t346 - 0.1e1 / 0.3e1*_t392 - _t954;
  const double _t1074 = _hc5[0]*_t1073;
  const double _t1075 = (0.1e1 / 0.2e1)*_hc7[61]*_t10*_t101*_t118 - _t962;
  const double _t1076 = _t1075*_t47;
  const double _t1077 = _hc7[45]*_t342;
  const double _t1078 = _t1077*_t7;
  const double _t1079 = (0.1e1 / 0.2e1)*_hc6[51]*_t10*_t101*_t118 - _t965;
  const double _t1080 = -_t1079*_t39 - _t262*_t306 + _t968;
  const double _t1081 = _t1076 + _t1078 + _t1080;
  const double _t1082 = _t1081*_t98;
  const double _t1083 = _t126*_t837;
  const double _t1084 = _t225*_t394;
  const double _t1085 = _t268*_t349;
  const double _t1086 = _t353*_t399;
  const double _t1087 = _t356*_t396;
  const double _t1088 = _t270*_t396;
  const double _t1089 = _t353*_t400;
  const double _t1090 = _hc5[2]*_t126;
  const double _t1091 = _t1090*_t794;
  const double _t1092 = _hc5[1]*_t255;
  const double _t1093 = _t223*_t265;
  const double _t1094 = _t844*_t97;
  const double _t1095 = _t115*_t793;
  const double _t1096 = _t664*_t794;
  const double _t1097 = _t1*(_t1072 + _t1074 + _t1082 + _t1083 + _t1084 + _t1085 + _t1086 + _t1087 + _t1088 + _t1089 + _t1091 + _t1092*_t124 + _t1093*_t124 + _t1094*_t124 + _t1095*_t124 + _t1096*_t124) + _t357 + _t367 + _t401;
  const double _t1098 = _t1047*_t375;
  const double _t1099 = (0.2e1 / 0.3e1)*_t1051;
  const double _t1100 = (0.2e1 / 0.3e1)*_t103;
  const double _t1101 = (0.4e1 / 0.3e1)*_t1058;
  const double _t1102 = _t1059*_t1060;
  const double _t1103 = (0.2e1 / 0.3e1)*_t319;
  const double _t1104 = _hc0[61]*_t10*_t101*_t118 - _t982;
  const double _t1105 = _t1104*_t47;
  const double _t1106 = 0.2e1*_t1068;
  const double _t1107 = _hc0[51]*_t10*_t101*_t118 - _t986;
  const double _t1108 = -_t246*_t363;
  const double _t1109 = _hc0[96]*_t10*_t101*_t118 - _t991;
  const double _t1110 = -_t1107*_t39 + _t1108 - _t1109*_t42 + _t998;
  const double _t1111 = _t1105 + _t1106 + _t1110;
  const double _t1112 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*na*nb + _t1049*_t956 + _t377*na;
  const double _t1113 = (0.2e1 / 0.3e1)*_hc2[1]*_t106*_t118*_t125*_t14*_t15*_t24*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t232*_t24*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t34 + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t77*na - _t1007*_t1100 - _t1017 - _t103*_t1098 - _t1049*_t937 + 0.4e1*_t106*_t21*_t24*_t375*na*nb - _t1063*_t1103 - _t1098*_t50 - _t1099*na - _t1101*_t1102 - _t1111 - _t1112 + 0.4e1*_t21*_t24*_t34*_t375*na + 0.4e1*_t21*_t24*_t34*_t375*nb + 0.4e1*_t21*_t24*_t375*_t77*na*nb - _t406 - _t958;
  const double _t1114 = _hc5[0]*_t1113;
  const double _t1115 = _hc7[61]*_t10*_t101*_t118 - _t1021;
  const double _t1116 = _t1115*_t47;
  const double _t1117 = 0.2e1*_t1078;
  const double _t1118 = _hc6[51]*_t10*_t101*_t118 - _t1024;
  const double _t1119 = _t1027 - _t262*_t363;
  const double _t1120 = -_t1118*_t39 + _t1119;
  const double _t1121 = _t1116 + _t1117 + _t1120;
  const double _t1122 = _t1121*_t98;
  const double _t1123 = _t130*_t837;
  const double _t1124 = _t225*_t408;
  const double _t1125 = _t268*_t381;
  const double _t1126 = _t385*_t399;
  const double _t1127 = _t356*_t410;
  const double _t1128 = _t270*_t410;
  const double _t1129 = _t385*_t400;
  const double _t1130 = _hc5[2]*_t130;
  const double _t1131 = _t1130*_t794;
  const double _t1132 = _t1093*_t129;
  const double _t1133 = _t1095*_t129;
  const double _t1134 = _t1092*_t129 + _t1094*_t129 + _t1096*_t129 + _t1132 + _t1133;
  const double _t1135 = _t101*_t1065;
  const double _t1136 = _t122*_t815;
  const double _t1137 = (0.1e1 / 0.2e1)*_t1136;
  const double _t1138 = _t1071 + _t1135 + _t1137;
  const double _t1139 = _t278*_t931;
  const double _t1140 = _t103*_t933;
  const double _t1141 = (0.2e1 / 0.3e1)*_t1140;
  const double _t1142 = _t1060*_t272;
  const double _t1143 = _t1049*_t317;
  const double _t1144 = (0.2e1 / 0.3e1)*_hc2[1]*_t106*_t118*_t125*_t14*_t15*_t24*na + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t277*na*nb + 0.8e1*_t106*_t21*_t24*_t339*na*nb - _t1064*_t1142 - _t1100*_t1143 - _t1112 - _t1138 - _t1139*nb - _t1141*na + 0.8e1*_t21*_t24*_t339*_t34*na - _t286*_t321 - _t954;
  const double _t1145 = _hc5[0]*_t1144;
  const double _t1146 = _t101*_t1075;
  const double _t1147 = _t122*_t826;
  const double _t1148 = _t1080 + _t1146 + (0.1e1 / 0.2e1)*_t1147;
  const double _t1149 = _t1148*_t98;
  const double _t1150 = _hc5[1]*_t296;
  const double _t1151 = _t1150*_t126;
  const double _t1152 = _t126*_t835;
  const double _t1153 = 0.2e1*_t399;
  const double _t1154 = _t400*_t410;
  const double _t1155 = _hc5[1]*_t288;
  const double _t1156 = _t115*_t844;
  const double _t1157 = _t1156*_t129;
  const double _t1158 = _t223*_t296;
  const double _t1159 = _t1145 + _t1149 + _t1151 + _t1152 + _t1153*_t396 + _t1154 + _t1155*_t124 + _t1157 + _t1158*_t124 + _t124*_t841 + _t300*_t394;
  const double _t1160 = _t1*(_t1138 + _t1159) + 0.2e1*_t395 + 0.2e1*_t397 + 0.2e1*_t398 + _t405;
  const double _t1161 = _t101*_t1104;
  const double _t1162 = _t1110 + _t1136 + _t1161;
  const double _t1163 = _t1000*_t278;
  const double _t1164 = (0.4e1 / 0.3e1)*_t1140;
  const double _t1165 = _t1103*_t286;
  const double _t1166 = (0.4e1 / 0.3e1)*_t103;
  const double _t1167 = (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t106*_t118*_t125*_t14*_t15*_t24*na + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t277*na*nb - _t1002*na - _t1003*_t1049 - _t1017 + 0.8e1*_t106*_t21*_t24*_t375*na*nb - _t1103*_t1142 - _t1143*_t1166 - _t1162 - _t1163*nb - _t1164*na - _t1165*na + 0.8e1*_t21*_t24*_t34*_t375*na;
  const double _t1168 = _hc5[0]*_t1167;
  const double _t1169 = _t101*_t1115;
  const double _t1170 = _t1120 + _t1147 + _t1169;
  const double _t1171 = _t1170*_t98;
  const double _t1172 = _t1150*_t130;
  const double _t1173 = _t130*_t835;
  const double _t1174 = 0.2e1*_hc7[45]*_t10*_t101*_t118 - _t1036;
  const double _t1175 = _t1174*_t400;
  const double _t1176 = _t1155*_t129;
  const double _t1177 = _t1158*_t129;
  const double _t1178 = _t129*_t841;
  const double _t1179 = 0.2e1*_t844;
  const double _t1180 = _t115*_t1179;
  const double _t1181 = _t1153*_t410 + _t1168 + _t1171 + _t1172 + _t1173 + _t1175 + _t1176 + _t1177 + _t1178 + _t1180*_t129 + _t300*_t408;
  const double _t1182 = _t132*_t791;
  const double _t1183 = _hc6[5]*_t93;
  const double _t1184 = -0.10e2 / 0.3e1*_t1183 + 0.2e1*_t416;
  const double _t1185 = _t1184*_t270;
  const double _t1186 = _t18*_t643;
  const double _t1187 = _hc6[58]*_t18*_t47 - _t208;
  const double _t1188 = _t1187*_t47;
  const double _t1189 = _t1186 + _t1188 - _t208*_t47 + _t218;
  const double _t1190 = _t1189*_t98;
  const double _t1191 = _t132*_t977;
  const double _t1192 = _t132*_t974;
  const double _t1193 = _t1042*_t132 + _t1182 + _t1185 + _t1190 + _t1191 + _t1192 + _t417*_t784;
  const double _t1195 = _t1194*_t422;
  const double _t1196 = _t134*_t791;
  const double _t1197 = _hc6[56]*_t19;
  const double _t1198 = _t1197*_t199;
  const double _t1199 = _t1198 + _t138*_t422;
  const double _t1200 = _t1199*_t98;
  const double _t1201 = _t134*_t977;
  const double _t1202 = _t134*_t974;
  const double _t1203 = _t1042*_t134 + _t1195*_t270 + _t1196 + _t1200 + _t1201 + _t1202 + _t423*_t784;
  const double _t1204 = _t400*_t417;
  const double _t1205 = _hc6[58]*_t101*_t415;
  const double _t1206 = -_t101*_t208 + _t1205 + _t137*_t427;
  const double _t1207 = _t1206*_t98;
  const double _t1208 = _t1093*_t132;
  const double _t1209 = _t399*_t417;
  const double _t1210 = _t1095*_t132;
  const double _t1211 = _t1094*_t132;
  const double _t1212 = _t1092*_t132;
  const double _t1213 = _hc6[56]*_t101*_t19 - _t257;
  const double _t1214 = _t1213*_t47;
  const double _t1215 = _t1214 + _t137*_t422;
  const double _t1216 = _t1215*_t98;
  const double _t1217 = _t270*_t432;
  const double _t1218 = _t1093*_t134;
  const double _t1219 = _t356*_t432;
  const double _t1220 = _t1095*_t134;
  const double _t1221 = _t1094*_t134;
  const double _t1222 = _t1092*_t134;
  const double _t1224 = _t1223*_t427;
  const double _t1225 = _t132*_t841;
  const double _t1226 = _t18*_t822;
  const double _t1227 = _t18*_t823;
  const double _t1228 = _t1226 + _t1227;
  const double _t1229 = _t1228*_t98;
  const double _t1230 = _t1158*_t132;
  const double _t1231 = _t1155*_t132;
  const double _t1232 = _t1153*_t428 + _t1180*_t132 + _t1224*_t400 + _t1225 + _t1229 + _t1230 + _t1231;
  const double _t1233 = _t134*_t841;
  const double _t1234 = _hc6[1]*_t111;
  const double _t1235 = 0.2e1*_hc6[36]*_t101*_t19 - 0.10e2 / 0.3e1*_t1234;
  const double _t1236 = _t1235*_t400;
  const double _t1237 = _t19*_t887;
  const double _t1238 = _t101*_t1213;
  const double _t1239 = -_t101*_t257 + _t1237 + _t1238 + _t294;
  const double _t1240 = _t1239*_t98;
  const double _t1241 = _t1158*_t134;
  const double _t1242 = _t1155*_t134;
  const double _t1243 = _t1153*_t432 + _t1180*_t134 + _t1233 + _t1236 + _t1240 + _t1241 + _t1242;
  const double _t1244 = -_hc0[25]*_t447 + (0.1e1 / 0.4e1)*_hc0[31]*_t183*_t440;
  const double _t1245 = _t1244*_t39;
  const double _t1246 = _t304*_t440;
  const double _t1247 = -_t1246;
  const double _t1250 = _hc0[15]*_t1249;
  const double _t1251 = -_hc0[80]*_t447 + (0.1e1 / 0.4e1)*_hc0[86]*_t183*_t440;
  const double _t1252 = _t1251*_t42;
  const double _t1253 = -_t1245 + _t1247 + _t1250 - _t1252;
  const double _t1254 = -_hc0[45]*_t447 + (0.1e1 / 0.4e1)*_hc0[51]*_t183*_t440;
  const double _t1255 = _t1254*_t47;
  const double _t1256 = _t24*_t461;
  const double _t1257 = _t1256*_t325;
  const double _t1258 = _t24*_t325;
  const double _t1259 = (0.1e1 / 0.12e2)*_t455;
  const double _t1260 = _t1258*_t1259;
  const double _t1261 = _t318*_t50;
  const double _t1262 = _t1259*na;
  const double _t1263 = _t1261*na;
  const double _t1266 = _hc2[3]*_t1265;
  const double _t1267 = _t1264*_t1266;
  const double _t1269 = _t332*_t440;
  const double _t1273 = _hc2[7]*_t1272;
  const double _t1274 = (0.1e1 / 0.18e2)*_hc2[1]*_t14*_t15*_t37*_t437 + (0.1e1 / 0.48e2)*_hc2[6]*_t183*_t22*_t334*_t437 - 0.1e1 / 0.72e2*_t1267 - _t1268*_t1269 - 0.1e1 / 0.288e3*_t1273;
  const double _t1275 = _t24*_t53;
  const double _t1276 = _t1274*_t1275;
  const double _t1277 = _t322*nb;
  const double _t1278 = _t1277*na;
  const double _t1281 = _t1280*_t332;
  const double _t1282 = (0.1e1 / 0.6e1)*_t1281;
  const double _t1284 = _t1283*_t185;
  const double _t1285 = _t1278*_t1284;
  const double _t1286 = _t1245 + _t1246 - _t1250 + _t1252 + _t1276*nb - _t1278*_t1282 + (0.1e1 / 0.3e1)*_t1285;
  const double _t1287 = -_t1255 - _t1257*nb + _t1260*nb - _t1261*_t1262 + _t1263*_t461 + _t1286 + _t458 - _t463;
  const double _t1288 = _hc5[0]*_t1287;
  const double _t1289 = _hc7[45]*_t47;
  const double _t1290 = _hc6[25]*_t302;
  const double _t1291 = -0.1e1 / 0.3e1*_hc7[15]*_t37*_t437 + _t1290*_t485;
  const double _t1292 = (0.1e1 / 0.4e1)*_hc6[51]*_t183*_t440*_t47 - _t1289*_t447 - _t1291;
  const double _t1293 = _t1292*_t98;
  const double _t1294 = _t225*_t464;
  const double _t1295 = 0.2e1*_t451;
  const double _t1296 = _hc7[15]*_t356;
  const double _t1297 = _hc6[25]*_t356;
  const double _t1298 = _t449*_t793;
  const double _t1299 = _hc7[15]*_t447;
  const double _t1300 = _hc6[25]*_t444;
  const double _t1301 = _t664*_t97;
  const double _t1302 = _t444*_t449;
  const double _t1303 = _hc5[1]*_t349;
  const double _t1304 = _t223*_t353;
  const double _t1305 = _t1090*_t97;
  const double _t1306 = _t129*_t1305;
  const double _t1307 = _t129*_t1303 + _t129*_t1304 + _t1306;
  const double _t1308 = _t1255 + _t1288 + _t1293 + _t1294 + _t1295*_t353 - _t1296*_t447 + _t1297*_t444 + _t1298*_t444 - _t1299*_t270 + _t1300*_t270 + _t1301*_t1302 + _t1307;
  const double _t1309 = _t1*(_t1253 + _t1308) + _t465;
  const double _t1310 = -_hc0[25]*_t470 + (0.1e1 / 0.2e1)*_hc0[31]*_t183*_t440;
  const double _t1311 = _t1310*_t39;
  const double _t1312 = -_hc0[80]*_t470 + (0.1e1 / 0.2e1)*_hc0[86]*_t183*_t440;
  const double _t1313 = _t1312*_t42;
  const double _t1314 = _t362*_t440;
  const double _t1315 = -_t1314;
  const double _t1317 = _hc0[15]*_t1316;
  const double _t1318 = _t1315 + _t1317;
  const double _t1319 = -_t1311 - _t1313 + _t1318;
  const double _t1320 = -_hc0[45]*_t470 + (0.1e1 / 0.2e1)*_hc0[51]*_t183*_t440;
  const double _t1321 = _t1320*_t47;
  const double _t1322 = (0.1e1 / 0.9e1)*_hc2[1]*_t14*_t15*_t37*_t437 + (0.1e1 / 0.24e2)*_hc2[6]*_t183*_t22*_t334*_t437 - 0.1e1 / 0.36e2*_t1267 - 0.1e1 / 0.144e3*_t1273 - _t333*_t440;
  const double _t1323 = _t1275*_t1322;
  const double _t1324 = _t1279*_t332;
  const double _t1325 = _t1324*_t485;
  const double _t1326 = _t1277*_t1325;
  const double _t1327 = (0.2e1 / 0.3e1)*_t1277;
  const double _t1328 = _t1284*_t1327;
  const double _t1329 = -_t1317 + _t1323*nb - _t1326*na + _t1328*na;
  const double _t1330 = _t1311 + _t1313 + _t1314 + _t1329;
  const double _t1331 = _t24*_t474;
  const double _t1332 = (0.1e1 / 0.3e1)*_t1331;
  const double _t1333 = _t1332*_t325;
  const double _t1334 = (0.1e1 / 0.6e1)*_t455;
  const double _t1335 = _t1258*_t1334;
  const double _t1336 = _t1261*_t1334;
  const double _t1337 = _t320*_t474;
  const double _t1338 = _t1261*_t1337 - _t1333*nb + _t1335*nb - _t1336*na + _t473 - _t477;
  const double _t1339 = -_t1321 + _t1330 + _t1338;
  const double _t1340 = _hc5[0]*_t1339;
  const double _t1341 = -0.2e1 / 0.3e1*_hc7[15]*_t37*_t437 + _t351*_t440;
  const double _t1342 = (0.1e1 / 0.2e1)*_hc6[51]*_t183*_t440*_t47 - _t1289*_t470 - _t1341;
  const double _t1343 = _t1342*_t98;
  const double _t1344 = _t353*_t471;
  const double _t1345 = _t385*_t451;
  const double _t1346 = _t225*_t478;
  const double _t1347 = _hc5[1]*_t381;
  const double _t1348 = _t223*_t385;
  const double _t1349 = _t1130*_t97;
  const double _t1350 = _hc6[25]*_t469;
  const double _t1351 = _t449*_t469;
  const double _t1352 = _hc7[15]*_t470;
  const double _t1353 = -_t1296*_t470 + _t1297*_t469 + _t1298*_t469 + _t1301*_t1351 + _t1350*_t270 - _t1352*_t270;
  const double _t1354 = _t124*_t1347 + _t124*_t1348 + _t124*_t1349 + _t1307 + _t1343 + _t1344 + _t1345 + _t1346 + _t1353;
  const double _t1355 = _t1321 + _t1340 + _t1354;
  const double _t1356 = _hc0[51]*_t47;
  const double _t1357 = _t1356*_t441;
  const double _t1358 = _t313*_t446;
  const double _t1359 = -_t1358;
  const double _t1360 = _hc0[31]*_t118;
  const double _t1361 = _t1360*_t72;
  const double _t1362 = (0.4e1 / 0.3e1)*_t1361;
  const double _t1364 = _hc0[15]*_t1363;
  const double _t1365 = _hc0[86]*_t1270*_t365;
  const double _t1366 = _hc0[80]*_t183*_t437;
  const double _t1367 = _t1366*_t365;
  const double _t1368 = _t1315 - _t1362 + _t1364 - _t1365 + _t1367;
  const double _t1369 = _t483*_t793;
  const double _t1370 = _t1301*_t483;
  const double _t1371 = _t1369 + _t1370 + _t270*_t481 - _t270*_t482 + _t356*_t481 - _t356*_t482;
  const double _t1372 = _t1357 + _t1359 + _t1368 + _t1371;
  const double _t1373 = (0.2e1 / 0.3e1)*_t1331;
  const double _t1374 = _t1373*_t325;
  const double _t1375 = _t454*_t485;
  const double _t1376 = _t1258*_t1375;
  const double _t1377 = _t1261*_t1375;
  const double _t1378 = _t318*_t474;
  const double _t1379 = _t1378*_t369;
  const double _t1380 = (0.2e1 / 0.9e1)*_hc2[1]*_t14*_t15*_t37*_t437 + (0.1e1 / 0.12e2)*_hc2[6]*_t183*_t22*_t334*_t437 - 0.1e1 / 0.18e2*_t1267 - 0.1e1 / 0.72e2*_t1273 - _t374*_t440;
  const double _t1381 = _t1275*_t1380;
  const double _t1382 = _t1281*_t1327;
  const double _t1383 = (0.4e1 / 0.3e1)*_t1285 + _t1314 + _t1362 - _t1364 + _t1365 - _t1367 + _t1381*nb - _t1382*na;
  const double _t1384 = -_t1357 + _t1358 - _t1374*nb + _t1376*nb - _t1377*na + _t1379*na + _t1383 + _t488 - _t490;
  const double _t1385 = _hc5[0]*_t1384;
  const double _t1386 = _t1289*_t446;
  const double _t1387 = -0.4e1 / 0.3e1*_hc7[15]*_t37*_t437 + _t383*_t440;
  const double _t1388 = _hc6[51]*_t183*_t440*_t47 - _t1386 - _t1387;
  const double _t1389 = _t1388*_t98;
  const double _t1390 = _t225*_t491;
  const double _t1391 = _t129*_t1347;
  const double _t1392 = _t129*_t1348;
  const double _t1393 = 0.2e1*_t1349;
  const double _t1394 = _t129*_t1393 + _t1385 + _t1389 + _t1390 + 0.2e1*_t1391 + 0.2e1*_t1392 + _t385*_t484;
  const double _t1395 = _t313*_t470;
  const double _t1396 = _t1356*_t469;
  const double _t1397 = (0.2e1 / 0.3e1)*_t1361;
  const double _t1398 = _t1366*_t308;
  const double _t1400 = _hc0[86]*_t1399;
  const double _t1401 = _t1246 + _t1329 + _t1397 - _t1398 + _t1400;
  const double _t1402 = _t1338 + _t1395 - _t1396 + _t1401;
  const double _t1403 = _hc5[0]*_t1402;
  const double _t1404 = _t1354 - _t1395 + _t1396 + _t1403;
  const double _t1405 = _t1247 + _t1317 - _t1397 + _t1398 - _t1400;
  const double _t1406 = _t101*_t1254;
  const double _t1407 = _t1049*_t24;
  const double _t1408 = _t103*_t318;
  const double _t1409 = _t1408*_t461;
  const double _t1410 = -_t1049*_t1256 + _t1259*_t1407 - _t1262*_t1408 + _t1286 - _t1406 + _t1409*na + _t457*na - _t462*na;
  const double _t1411 = _hc5[0]*_t1410;
  const double _t1412 = _hc7[45]*_t101;
  const double _t1413 = (0.1e1 / 0.4e1)*_hc6[51]*_t101*_t183*_t440 - _t1291 - _t1412*_t447;
  const double _t1414 = _t1413*_t98;
  const double _t1415 = _t268*_t464;
  const double _t1416 = _hc7[15]*_t399;
  const double _t1417 = _hc6[25]*_t399;
  const double _t1418 = _t449*_t844;
  const double _t1419 = _t115*_t664;
  const double _t1420 = _hc5[1]*_t394;
  const double _t1421 = _t129*_t1420;
  const double _t1422 = _t223*_t396;
  const double _t1423 = _t129*_t1422;
  const double _t1424 = _t1090*_t115;
  const double _t1425 = _t129*_t1424;
  const double _t1426 = _t1421 + _t1423 + _t1425;
  const double _t1427 = _t1295*_t396 - _t1299*_t400 + _t1300*_t400 + _t1302*_t1419 + _t1406 + _t1411 + _t1414 + _t1415 - _t1416*_t447 + _t1417*_t444 + _t1418*_t444 + _t1426;
  const double _t1428 = _t1*(_t1253 + _t1427) + _t465;
  const double _t1429 = _t101*_t1320;
  const double _t1430 = _t1334*_t1408;
  const double _t1431 = _t1378*_t320;
  const double _t1432 = _t103*_t1431 - _t1049*_t1332 + _t1334*_t1407 - _t1430*na + _t472*na - _t476*na;
  const double _t1433 = _t1330 - _t1429 + _t1432;
  const double _t1434 = _hc5[0]*_t1433;
  const double _t1435 = (0.1e1 / 0.2e1)*_hc6[51]*_t101*_t183*_t440 - _t1341 - _t1412*_t470;
  const double _t1436 = _t1435*_t98;
  const double _t1437 = _t396*_t471;
  const double _t1438 = _t410*_t451;
  const double _t1439 = _t268*_t478;
  const double _t1440 = _hc5[1]*_t408;
  const double _t1441 = _t223*_t410;
  const double _t1442 = _t1130*_t115;
  const double _t1443 = _t1350*_t400 + _t1351*_t1419 - _t1352*_t400 - _t1416*_t470 + _t1417*_t469 + _t1418*_t469;
  const double _t1444 = _t124*_t1440 + _t124*_t1441 + _t124*_t1442 + _t1426 + _t1436 + _t1437 + _t1438 + _t1439 + _t1443;
  const double _t1445 = _t1429 + _t1434 + _t1444;
  const double _t1446 = _hc0[51]*_t101;
  const double _t1447 = _t1446*_t441;
  const double _t1448 = _t389*_t446;
  const double _t1449 = -_t1448;
  const double _t1450 = _t483*_t844;
  const double _t1451 = _t1419*_t483;
  const double _t1452 = _t1450 + _t1451 + _t399*_t481 - _t399*_t482 + _t400*_t481 - _t400*_t482;
  const double _t1453 = _t1368 + _t1447 + _t1449 + _t1452;
  const double _t1454 = _t1375*_t1408;
  const double _t1455 = _t1100*_t1378;
  const double _t1456 = -_t1049*_t1373 + _t1375*_t1407 + _t1383 - _t1447 + _t1448 - _t1454*na + _t1455*na + _t487*na - _t489*na;
  const double _t1457 = _hc5[0]*_t1456;
  const double _t1458 = _t1412*_t446;
  const double _t1459 = _hc6[51]*_t101*_t183*_t440 - _t1387 - _t1458;
  const double _t1460 = _t1459*_t98;
  const double _t1461 = _t268*_t491;
  const double _t1462 = 0.2e1*_t1440;
  const double _t1463 = 0.2e1*_t410;
  const double _t1464 = _t129*_t223;
  const double _t1465 = 0.2e1*_t1442;
  const double _t1466 = _t129*_t1462 + _t129*_t1465 + _t1457 + _t1460 + _t1461 + _t1463*_t1464 + _t410*_t484;
  const double _t1467 = _t389*_t470;
  const double _t1468 = _t1446*_t469;
  const double _t1469 = _t1401 + _t1432 + _t1467 - _t1468;
  const double _t1470 = _hc5[0]*_t1469;
  const double _t1471 = _t1444 - _t1467 + _t1468 + _t1470;
  const double _t1472 = _t223*_t417;
  const double _t1473 = _t417*_t451;
  const double _t1474 = _t1301*_t132;
  const double _t1475 = _t1305*_t132;
  const double _t1476 = _t132*_t793;
  const double _t1477 = _t1303*_t132;
  const double _t1478 = _t124*_t1472 + _t124*_t1474 + _t124*_t1476 + _t1304*_t132 + _t1473 + _t1475 + _t1477;
  const double _t1479 = _t1*_t1478 + _t494;
  const double _t1480 = _t223*_t423;
  const double _t1481 = _t1301*_t134;
  const double _t1482 = _t1305*_t134;
  const double _t1483 = _t134*_t793;
  const double _t1484 = _t1303*_t134;
  const double _t1485 = _t124*_t1480 + _t124*_t1481 + _t124*_t1483 + _t1304*_t134 + _t1482 + _t1484 + _t423*_t451;
  const double _t1486 = _t1*_t1485 + _t497;
  const double _t1487 = _t417*_t471;
  const double _t1488 = _t132*_t1347;
  const double _t1489 = _t132*_t1348;
  const double _t1490 = _t132*_t1349;
  const double _t1491 = _t129*_t793;
  const double _t1492 = _t132*_t1491;
  const double _t1493 = _t129*_t1472 + _t129*_t1474 + _t1492;
  const double _t1494 = _t1487 + _t1488 + _t1489 + _t1490 + _t1493;
  const double _t1495 = _t134*_t1347;
  const double _t1496 = _t134*_t1348;
  const double _t1497 = _t134*_t1349;
  const double _t1498 = _t134*_t1491;
  const double _t1499 = _t129*_t1481 + _t1464*_t423 + _t1498;
  const double _t1500 = _t1495 + _t1496 + _t1497 + _t1499 + _t423*_t471;
  const double _t1501 = _t223*_t428;
  const double _t1502 = _t132*_t1422;
  const double _t1503 = _t132*_t1419;
  const double _t1504 = _t132*_t1424;
  const double _t1505 = _t132*_t844;
  const double _t1506 = _t132*_t1420;
  const double _t1507 = _t124*_t1501 + _t124*_t1503 + _t124*_t1505 + _t1502 + _t1504 + _t1506 + _t428*_t451;
  const double _t1508 = _t1*_t1507 + _t494;
  const double _t1509 = _t223*_t432;
  const double _t1510 = _t432*_t451;
  const double _t1511 = _t134*_t1422;
  const double _t1512 = _t134*_t1419;
  const double _t1513 = _t134*_t1424;
  const double _t1514 = _t134*_t844;
  const double _t1515 = _t134*_t1420;
  const double _t1516 = _t124*_t1509 + _t124*_t1512 + _t124*_t1514 + _t1510 + _t1511 + _t1513 + _t1515;
  const double _t1517 = _t1*_t1516 + _t497;
  const double _t1518 = _t132*_t1440;
  const double _t1519 = _t132*_t1442;
  const double _t1520 = _t129*_t844;
  const double _t1521 = _t129*_t1503 + _t132*_t1520 + _t1464*_t428;
  const double _t1522 = _t132*_t1441 + _t1518 + _t1519 + _t1521 + _t428*_t471;
  const double _t1523 = _t432*_t471;
  const double _t1524 = _t134*_t1440;
  const double _t1525 = _t134*_t1442;
  const double _t1526 = _t129*_t1509 + _t129*_t1512 + _t134*_t1520;
  const double _t1527 = _t134*_t1441 + _t1523 + _t1524 + _t1525 + _t1526;
  const double _t1528 = 0.2e1*_t417;
  const double _t1529 = _t1301*_t503;
  const double _t1530 = _t503*_t793;
  const double _t1531 = _t1528*_t493 + _t1529 + _t1530;
  const double _t1532 = _hc6[5]*_t223;
  const double _t1533 = _t415*_t422;
  const double _t1534 = _t132*_t134;
  const double _t1535 = _t1301*_t1534;
  const double _t1536 = _t1534*_t793;
  const double _t1537 = _t134*_t1472 + _t1532*_t1533 + _t1535 + _t1536;
  const double _t1538 = _hc6[1]*_hc6[36]*_t507;
  const double _t1539 = _t1538*_t223;
  const double _t1540 = _t1301*_t508;
  const double _t1541 = _t508*_t793;
  const double _t1542 = _t1194*_t1539 + _t1540 + _t1541;
  const double _t1543 = _hc6[39]*_t502;
  const double _t1544 = _t1223*_t1543;
  const double _t1545 = _t1419*_t503;
  const double _t1546 = _t503*_t844;
  const double _t1547 = _t1532*_t1544 + _t1545 + _t1546;
  const double _t1548 = _t1419*_t1534;
  const double _t1549 = _t132*_t1509 + _t1534*_t844 + _t1548 + _t428*_t496;
  const double _t1550 = 0.2e1*_t432;
  const double _t1551 = _t1419*_t508;
  const double _t1552 = _t508*_t844;
  const double _t1553 = _t1550*_t496 + _t1551 + _t1552;
  const double _t1556 = _t1555*_t486;
  const double _t1557 = _t1556*nb;
  const double _t1558 = _t1557*na;
  const double _t1559 = _t10*_t1244;
  const double _t1560 = _t118*_t1559;
  const double _t1561 = _hc0[25]*_t1555;
  const double _t1562 = _t1561*_t183;
  const double _t1563 = _t119*_t1554;
  const double _t1564 = (0.1e1 / 0.2e1)*_t1560 - 0.1e1 / 0.4e1*_t1562 + (0.3e1 / 0.8e1)*_t1563;
  const double _t1565 = (0.1e1 / 0.4e1)*_hc2[1]*_t125*_t14*_t15*_t1554*_t24*_t34*na*nb + (0.1e1 / 0.48e2)*_hc2[3]*_t1265*_t24*_t28*_t34*_t437*na*nb - 0.1e1 / 0.8e1*_t1558 - _t1564;
  const double _t1566 = _t451*_t482;
  const double _t1569 = ((_hc7[15]) * (_hc7[15]) * (_hc7[15]));
  const double _t1571 = _t1569*_t1570;
  const double _t1572 = _t1571*_t664;
  const double _t1573 = _hc5[1]*_t464;
  const double _t1574 = _t129*_t1573;
  const double _t1575 = _t451*_t481;
  const double _t1576 = _t1090*_t483;
  const double _t1579 = (0.3e1 / 0.8e1)*_hc6[25];
  const double _t1580 = _hc7[15]*_t1570;
  const double _t1581 = _t1580*_t223;
  const double _t1582 = _hc5[0]*_t1565 + _t1564 - 0.3e1 / 0.4e1*_t1566 - _t1568*_t445 - _t1568*_t450 + (0.1e1 / 0.8e1)*_t1572 + (0.3e1 / 0.2e1)*_t1574 + (0.3e1 / 0.4e1)*_t1575 + (0.3e1 / 0.4e1)*_t1576 + _t1578*_t448 + _t1579*_t1581;
  const double _t1583 = _t1*_t1582;
  const double _t1584 = (0.3e1 / 0.4e1)*_t1563;
  const double _t1585 = -0.1e1 / 0.2e1*_t1562 + _t1584;
  const double _t1586 = _t123*_t1310 + _t1585;
  const double _t1588 = _t1587*_t486;
  const double _t1589 = _t1588*nb;
  const double _t1590 = -0.1e1 / 0.2e1*_hc2[1]*_t125*_t14*_t15*_t1554*_t24*_t34*na*nb - 0.1e1 / 0.24e2*_hc2[3]*_t1265*_t24*_t28*_t34*_t437*na*nb + _t1589*na;
  const double _t1591 = -_t1586 - _t1590;
  const double _t1592 = _hc5[1]*_t478;
  const double _t1595 = _t1569*_t664;
  const double _t1597 = _hc6[25]*_t1581;
  const double _t1598 = -_t1566 + _t1575 + _t1576;
  const double _t1599 = _t1130*_t1302 + _t129*_t1592 - _t1299*_t471 + _t1300*_t471 + _t1574 - _t1593*_t445 - _t1593*_t450 + _t1594*_t1595 + _t1596*_t448 + (0.3e1 / 0.4e1)*_t1597 + _t1598;
  const double _t1600 = _hc5[0]*_t1591 + _t1586 + _t1599;
  const double _t1601 = _hc0[31]*_t26;
  const double _t1602 = _t1601*_t437;
  const double _t1603 = -0.3e1 / 0.2e1*_t1562 + (0.3e1 / 0.2e1)*_t1563 + (0.1e1 / 0.2e1)*_t1602;
  const double _t1604 = _hc2[1]*_t125*_t14*_t15*_t1554*_t24*_t34*na*nb + (0.1e1 / 0.12e2)*_hc2[3]*_t1265*_t24*_t28*_t34*_t437*na*nb - 0.1e1 / 0.2e1*_t1558 - _t1603;
  const double _t1605 = _t1130*_t483;
  const double _t1606 = _hc5[1]*_t491;
  const double _t1608 = 0.2e1*_t1592;
  const double _t1611 = _hc5[0]*_t1604 + _t124*_t1606 + _t129*_t1608 + _t1595*_t1607 + (0.3e1 / 0.2e1)*_t1597 + _t1598 + _t1603 + _t1605 - _t1609*_t445 - _t1609*_t450 + _t1610*_t448 + _t471*_t481 - _t471*_t482;
  const double _t1612 = _t1*_t1611;
  const double _t1613 = -0.3e1 / 0.4e1*_t1562 + _t1584 + (0.1e1 / 0.4e1)*_t1602;
  const double _t1614 = -_t1590 - _t1613;
  const double _t1615 = _hc5[0]*_t1614 + _t1599 + _t1613;
  const double _t1616 = -0.3e1*_t1562 + 0.3e1*_t1563 + _t1602;
  const double _t1617 = 0.2e1*_hc2[1]*_t125*_t14*_t15*_t1554*_t24*_t34*na*nb + (0.1e1 / 0.6e1)*_hc2[3]*_t1265*_t24*_t28*_t34*_t437*na*nb - _t1558 - _t1616;
  const double _t1619 = 0.3e1*_t471;
  const double _t1621 = 0.3e1*_t1606;
  const double _t1622 = _hc5[0]*_t1617 + _t129*_t1621 + _t1572 + 0.3e1*_t1597 + 0.3e1*_t1605 + _t1616 - _t1618*_t445 - _t1618*_t450 + _t1619*_t481 - _t1619*_t482 + _t1620*_t448;
  const double _t1623 = _t1560 + _t1585;
  const double _t1624 = -_t1590 - _t1623;
  const double _t1625 = _hc5[0]*_t1624 + _t1599 + _t1623;
  const double _t1626 = _t1302*_t664;
  const double _t1627 = _t1090*_t129;
  const double _t1628 = _t132*_t1627;
  const double _t1629 = -_t1299*_t493 + _t1300*_t493 + _t132*_t1573 + _t132*_t1626 + _t1628;
  const double _t1630 = _t1*_t1629;
  const double _t1631 = _t134*_t1627;
  const double _t1632 = -_t1299*_t496 + _t1300*_t496 + _t134*_t1573 + _t134*_t1626 + _t1631;
  const double _t1633 = _t1*_t1632;
  const double _t1634 = _t1351*_t664;
  const double _t1635 = _t1130*_t132;
  const double _t1636 = _t124*_t1635 + _t132*_t1592 + _t132*_t1634 + _t1350*_t493 - _t1352*_t493 + _t1628;
  const double _t1637 = _t1*_t1636;
  const double _t1638 = _t1130*_t134;
  const double _t1639 = _t124*_t1638 + _t134*_t1592 + _t134*_t1634 + _t1350*_t496 - _t1352*_t496 + _t1631;
  const double _t1640 = _t1*_t1639;
  const double _t1641 = _t483*_t664;
  const double _t1642 = 0.2e1*_t129;
  const double _t1643 = _t132*_t1606 + _t132*_t1641 + _t1635*_t1642 + _t481*_t493 - _t482*_t493;
  const double _t1644 = _t134*_t1606 + _t134*_t1641 + _t1638*_t1642 + _t481*_t496 - _t482*_t496;
  const double _t1645 = _t503*_t664;
  const double _t1646 = _t1090*_t503 + _t124*_t1645;
  const double _t1647 = _t1*_t1646;
  const double _t1648 = _t1534*_t664;
  const double _t1649 = _t1090*_t1534 + _t124*_t1648;
  const double _t1650 = _t1*_t1649;
  const double _t1651 = _t508*_t664;
  const double _t1652 = _t1090*_t508 + _t124*_t1651;
  const double _t1653 = _t1*_t1652;
  const double _t1654 = _t129*_t664;
  const double _t1655 = _t1130*_t503 + _t1654*_t503;
  const double _t1656 = _t1130*_t1534 + _t1534*_t1654;
  const double _t1657 = _t1130*_t508 + _t1654*_t508;
  const double _t1659 = ((_hc6[5]) * (_hc6[5]) * (_hc6[5]))*_t1658;
  const double _t1660 = _t1659*_t664;
  const double _t1661 = _t134*_t503;
  const double _t1662 = _t1661*_t664;
  const double _t1663 = _t132*_t508;
  const double _t1664 = _t1663*_t664;
  const double _t1666 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t1665;
  const double _t1667 = _t1666*_t664;
  const double d3F_dna3 = _t1*(_t548 + _t683) + 0.3e1*_t139 + 0.3e1*_t142 - _t144*_t684 - _t147*_t685 + 0.3e1*_t205 + 0.3e1*_t221 + 0.3e1*_t224 + 0.6e1*_t226 + _t688;
  const double d3F_dna2_dnb = _t1*(_t255*_t783 + _t265*_t784 + _t753 + _t763 + _t778 + _t779 + _t780 + _t782 + _t788 + _t789 + _t792 + _t793*_t795) + _t139 + _t142 + _t145 + _t148 + _t227 - _t228*_t246 - _t229*_t247 + _t688 + _t796;
  const double d3F_dna_dnb2 = _t1*(_t255*_t300 + _t265*_t843 + _t795*_t844 + _t819 + _t821 + _t832 + _t833 + _t834 + _t836 + 0.2e1*_t838 + _t839 + _t842) + _t273 + _t274 + _t301 + _t796 + _t845;
  const double d3F_dnb3 = _t1*(_t851 + _t906) + _t109*_t907 + 0.3e1*_t273 + 0.3e1*_t274 + 0.3e1*_t289 + 0.3e1*_t297 + 0.3e1*_t299 + _t845;
  const double d3F_dna2_dgaa = _t979;
  const double d3F_dna2_dgab = _t1*(_t1043 + _t999) + _t1044*_t129 + _t1046 + _t129*_t784 + 0.2e1*_t314 + 0.2e1*_t382 + 0.2e1*_t386 + 0.2e1*_t387;
  const double d3F_dna2_dgbb = _t979;
  const double d3F_dna_dnb_dgaa = _t1097;
  const double d3F_dna_dnb_dgab = _t1*(_t1111 + _t1114 + _t1122 + _t1123 + _t1124 + _t1125 + _t1126 + _t1127 + _t1128 + _t1129 + _t1131 + _t1134) + _t1046 + _t314 + _t359 + _t360 + _t388 + _t390 + _t403 + _t404 + _t413;
  const double d3F_dna_dnb_dgbb = _t1097;
  const double d3F_dnb2_dgaa = _t1160;
  const double d3F_dnb2_dgab = _t1*(_t1162 + _t1181) + _t1046 + _t1153*_t129 + _t129*_t843 + 0.2e1*_t390 + 0.2e1*_t409 + 0.2e1*_t411 + 0.2e1*_t412;
  const double d3F_dnb2_dgbb = _t1160;
  const double d3F_dna2_dta = _t1*_t1193 + 0.2e1*_t418 + 0.2e1*_t419 + 0.2e1*_t420;
  const double d3F_dna2_dtb = _t1*_t1203 + _t1195*_t98 + 0.2e1*_t424 + 0.2e1*_t425;
  const double d3F_dna_dnb_dta = _t1*(_t1096*_t132 + _t1204 + _t1207 + _t1208 + _t1209 + _t1210 + _t1211 + _t1212 + _t270*_t428 + _t356*_t428) + _t421 + _t431;
  const double d3F_dna_dnb_dtb = _t1*(_t1096*_t134 + _t1216 + _t1217 + _t1218 + _t1219 + _t1220 + _t1221 + _t1222 + _t399*_t423 + _t400*_t423) + _t426 + _t436;
  const double d3F_dnb2_dta = _t1*_t1232 + _t1224*_t98 + 0.2e1*_t429 + 0.2e1*_t430;
  const double d3F_dnb2_dtb = _t1*_t1243 + 0.2e1*_t433 + 0.2e1*_t434 + 0.2e1*_t435;
  const double d3F_dna_dgaa2 = _t1309;
  const double d3F_dna_dgaa_dgab = _t1*(_t1319 + _t1355) + _t479;
  const double d3F_dna_dgaa_dgbb = _t1309;
  const double d3F_dna_dgab2 = _t1*(_t1372 + _t1394) + _t492;
  const double d3F_dna_dgab_dgbb = _t1*(_t1404 + _t1405) + _t479;
  const double d3F_dna_dgbb2 = _t1309;
  const double d3F_dnb_dgaa2 = _t1428;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1319 + _t1445) + _t479;
  const double d3F_dnb_dgaa_dgbb = _t1428;
  const double d3F_dnb_dgab2 = _t1*(_t1453 + _t1466) + _t492;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1405 + _t1471) + _t479;
  const double d3F_dnb_dgbb2 = _t1428;
  const double d3F_dna_dgaa_dta = _t1479;
  const double d3F_dna_dgaa_dtb = _t1486;
  const double d3F_dna_dgab_dta = _t1*_t1494 + _t499;
  const double d3F_dna_dgab_dtb = _t1*_t1500 + _t500;
  const double d3F_dna_dgbb_dta = _t1479;
  const double d3F_dna_dgbb_dtb = _t1486;
  const double d3F_dnb_dgaa_dta = _t1508;
  const double d3F_dnb_dgaa_dtb = _t1517;
  const double d3F_dnb_dgab_dta = _t1*_t1522 + _t499;
  const double d3F_dnb_dgab_dtb = _t1*_t1527 + _t500;
  const double d3F_dnb_dgbb_dta = _t1508;
  const double d3F_dnb_dgbb_dtb = _t1517;
  const double d3F_dna_dta2 = _t1*_t1531 + _t504;
  const double d3F_dna_dta_dtb = _t1*_t1537 + _t505;
  const double d3F_dna_dtb2 = _t1*_t1542 + _t509;
  const double d3F_dnb_dta2 = _t1*_t1547 + _t504;
  const double d3F_dnb_dta_dtb = _t1*_t1549 + _t505;
  const double d3F_dnb_dtb2 = _t1*_t1553 + _t509;
  const double d3F_dgaa3 = _t1583;
  const double d3F_dgaa2_dgab = _t1*_t1600;
  const double d3F_dgaa2_dgbb = _t1583;
  const double d3F_dgaa_dgab2 = _t1612;
  const double d3F_dgaa_dgab_dgbb = _t1*_t1615;
  const double d3F_dgaa_dgbb2 = _t1583;
  const double d3F_dgab3 = _t1*_t1622;
  const double d3F_dgab2_dgbb = _t1612;
  const double d3F_dgab_dgbb2 = _t1*_t1625;
  const double d3F_dgbb3 = _t1583;
  const double d3F_dgaa2_dta = _t1630;
  const double d3F_dgaa2_dtb = _t1633;
  const double d3F_dgaa_dgab_dta = _t1637;
  const double d3F_dgaa_dgab_dtb = _t1640;
  const double d3F_dgaa_dgbb_dta = _t1630;
  const double d3F_dgaa_dgbb_dtb = _t1633;
  const double d3F_dgab2_dta = _t1*_t1643;
  const double d3F_dgab2_dtb = _t1*_t1644;
  const double d3F_dgab_dgbb_dta = _t1637;
  const double d3F_dgab_dgbb_dtb = _t1640;
  const double d3F_dgbb2_dta = _t1630;
  const double d3F_dgbb2_dtb = _t1633;
  const double d3F_dgaa_dta2 = _t1647;
  const double d3F_dgaa_dta_dtb = _t1650;
  const double d3F_dgaa_dtb2 = _t1653;
  const double d3F_dgab_dta2 = _t1*_t1655;
  const double d3F_dgab_dta_dtb = _t1*_t1656;
  const double d3F_dgab_dtb2 = _t1*_t1657;
  const double d3F_dgbb_dta2 = _t1647;
  const double d3F_dgbb_dta_dtb = _t1650;
  const double d3F_dgbb_dtb2 = _t1653;
  const double d3F_dta3 = _t1*_t1660;
  const double d3F_dta2_dtb = _t1*_t1662;
  const double d3F_dta_dtb2 = _t1*_t1664;
  const double d3F_dtb3 = _t1*_t1667;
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
#if _KMAX >= 4
  const double _t1669 = 0.96e2*_t573;
  const double _t1670 = _t564*_t61;
  const double _t1671 = 0.52800e5*_t1670;
  const double _t1672 = _t63*_t75;
  const double _t1673 = 0.51840e5*_t1672;
  const double _t1674 = _t65*_t74;
  const double _t1675 = 0.18816e5*_t1674;
  const double _t1676 = _t67*_t73;
  const double _t1677 = 0.4800e4*_t1676;
  const double _t1678 = _t60*_t72;
  const double _t1679 = 0.96e2*_t26;
  const double _t1680 = _t25*_t28;
  const double _t1681 = _t27*_t30;
  const double _t1682 = pow(_t1, -0.14e2);
  const double _t1683 = _t29*_t32;
  const double _t1684 = _t164*_t31;
  const double _t1685 = _t1679 + 0.1920e4*_t1680 + 0.10080e5*_t1681 + 0.17160e5*_t1682*_t33 + 0.32256e5*_t1683 + 0.67320e5*_t1684;
  const double _t1687 = _t70*na;
  const double _t1692 = 0.384e3*_t72;
  const double _t1694 = _t21*_t709;
  const double _t1698 = 0.48e2*_t21;
  const double _t1701 = _t26*nb;
  const double _t1702 = 0.288e3*_t1701;
  const double _t1703 = 0.24e2*_t72;
  const double _t1704 = _t1703*_t7;
  const double _t1705 = _t1704 - _t723;
  const double _t1708 = _t21*_t722;
  const double _t1713 = _t21*_t758;
  const double _t1716 = 0.24e2*_t21;
  const double _t1718 = _t80 - 0.8e1*nb;
  const double _t1719 = _t167 - _t1718*_t70;
  const double _t1721 = _t1716*na;
  const double _t1722 = (0.1e1 / 0.36e2)*_t41;
  const double _t1733 = 0.144e3*_t1701;
  const double _t1734 = _t1733*na;
  const double _t1739 = _t693*_t7;
  const double _t1742 = 0.6e1*_t21;
  const double _t1743 = 0.6e1*nb;
  const double _t1744 = -_t1743 + 0.6e1*na;
  const double _t1745 = 0.4e1*na;
  const double _t1746 = 0.4e1*nb;
  const double _t1747 = _t1745 - _t1746;
  const double _t1748 = -_t1747*_t70;
  const double _t1749 = -_t136 + _t60*_t70;
  const double _t1773 = 0.3e1*_t138;
  const double _t1774 = 0.3e1*_t513;
  const double _t1775 = (0.280e3 / 0.9e1)*_t615;
  const double _t1790 = _t125*_t4;
  const double _t1791 = (0.14e2 / 0.9e1)*_t1790;
  const double _t1797 = (0.3640e4 / 0.81e2)*_t953;
  const double _t1798 = (0.140e3 / 0.81e2)*_t341;
  const double _t1801 = (0.2e1 / 0.9e1)*_t72;
  const double _t1802 = _t2*_t953;
  const double _t1803 = _t1798*_t4;
  const double _t1817 = _t94*ta;
  const double _t1831 = _t217*ta;
  const double _t1840 = (0.16e2 / 0.9e1)*_t38;
  const double _t1844 = _t176*_t670;
  const double _t1845 = _t1844*nb;
  const double _t1848 = (0.560e3 / 0.27e2)*_t615;
  const double _t1851 = (0.112e3 / 0.9e1)*_t149;
  const double _t1861 = 0.5e1*_t93;
  const double _t1864 = (0.16e2 / 0.3e1)*_t38;
  const double _t1866 = (0.2e1 / 0.3e1)*_t41;
  const double _t1869 = _t168*na;
  const double _t1873 = 0.2880e4*_t1672;
  const double _t1874 = 0.1344e4*_t1674;
  const double _t1875 = 0.480e3*_t1676;
  const double _t1876 = _t105*_t72;
  const double _t1877 = 0.26400e5*_t1670;
  const double _t1878 = -0.17160e5*_t1682*_t33;
  const double _t1879 = -0.7920e4*_t164*_t31 + 0.240e3*_t1680 + 0.840e3*_t1681 + 0.2016e4*_t1683 + _t1878 + _t723;
  const double _t1881 = _t697*nb;
  const double _t1882 = _t1881*na;
  const double _t1883 = _t573*na;
  const double _t1884 = 0.72e2*_t573;
  const double _t1891 = 0.48e2*_t72;
  const double _t1892 = _t1059*_t1891;
  const double _t1893 = _t1891*_t7;
  const double _t1894 = _t1704 - _t693;
  const double _t1902 = -_t1747*_t70 - _t1748 - _t231;
  const double _t1903 = _t1902*_t598;
  const double _t1904 = _t101*nb;
  const double _t1905 = _t138*_t1904;
  const double _t1907 = _t729*nb;
  const double _t1908 = _t1907*_t199;
  const double _t1910 = _t570*na;
  const double _t1912 = _t21*_t241;
  const double _t1918 = _t73*na;
  const double _t1920 = 0.216e3*_t1701;
  const double _t1932 = _t1704*na;
  const double _t1933 = _t1932*nb;
  const double _t1934 = _t1893*na;
  const double _t1948 = 0.2e1*_t713;
  const double _t1955 = (0.28e2 / 0.27e2)*_t1790;
  const double _t1962 = _t606*nb;
  const double _t1978 = _t112*tb;
  const double _t1992 = _t510*_t7;
  const double _t2006 = _t232*na;
  const double _t2010 = _t797*na;
  const double _t2013 = _t159*_t7;
  const double _t2017 = _t170*_t272;
  const double _t2027 = _t1679*na;
  const double _t2029 = _t1718*_t70 + _t276;
  const double _t2037 = _t138*_t176;
  const double _t2038 = _t176*_t729;
  const double _t2041 = 0.16e2*_t325;
  const double _t2046 = _t716*na;
  const double _t2049 = _t2013*na;
  const double _t2051 = _t136 + _t60*_t70;
  const double _t2053 = _t176*_t809;
  const double _t2103 = _t2010*nb;
  const double _t2113 = _t809*na;
  const double _t2114 = _t810*na;
  const double _t2115 = _t277*na;
  const double _t2116 = _t2115*nb;
  const double _t2123 = _t694*_t7;
  const double _t2142 = _t1698*_t806;
  const double _t2144 = _t1704 + _t723;
  const double _t2145 = _t21*_t721*_t806;
  const double _t2149 = 0.3e1*_t846;
  const double _t2150 = 0.3e1*_t272;
  const double _t2158 = _t325*_t574;
  const double _t2160 = _t1746*_t77;
  const double _t2168 = _t118*_t953;
  const double _t2188 = (0.140e3 / 0.27e2)*_t1279;
  const double _t2189 = (0.140e3 / 0.27e2)*_t342;
  const double _t2190 = (0.7e1 / 0.27e2)*_t453;
  const double _t2194 = _t331*_t453;
  const double _t2195 = (0.7e1 / 0.54e2)*_t2194;
  const double _t2196 = _t118*_t335;
  const double _t2197 = _t2196*_t328;
  const double _t2198 = (0.7e1 / 0.27e2)*_t316;
  const double _t2199 = _t16*_t940;
  const double _t2218 = 0.2e1*_t305;
  const double _t2245 = (0.2e1 / 0.9e1)*_t997;
  const double _t2251 = (0.56e2 / 0.9e1)*_t316;
  const double _t2254 = (0.280e3 / 0.27e2)*_t1279;
  const double _t2255 = (0.280e3 / 0.27e2)*_t342;
  const double _t2258 = (0.7e1 / 0.27e2)*_t2194;
  const double _t2259 = _t2196*_t373;
  const double _t2260 = (0.14e2 / 0.27e2)*_t316;
  const double _t2261 = _t1008*_t16;
  const double _t2278 = 0.4e1*_t305;
  const double _t2285 = _t106*_t799;
  const double _t2286 = _t325*_t703;
  const double _t2294 = _t77*nb;
  const double _t2297 = _t34*na;
  const double _t2300 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t2308 = _t1059*_t34;
  const double _t2312 = _t342*_t7;
  const double _t2396 = _t191*nb;
  const double _t2399 = _t2041*_t573;
  const double _t2400 = _t703*_t806;
  const double _t2411 = 0.3e1*_t2168;
  const double _t2430 = (0.4e1 / 0.3e1)*_t806;
  const double _t2432 = 0.6e1*_t2168;
  const double _t2442 = _t574*_t806;
  const double _t2497 = _t318*na;
  const double _t2502 = _t1264*_t1265;
  const double _t2504 = _t1268*_t331;
  const double _t2505 = (0.1e1 / 0.288e3)*_t1272;
  const double _t2512 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t2513 = (0.7e1 / 0.9e1)*_t459;
  const double _t2587 = (0.14e2 / 0.9e1)*_t459;
  const double _t2591 = (0.1e1 / 0.144e3)*_t1272;
  const double _t2629 = (0.4e1 / 0.3e1)*_t1264;
  const double _t2630 = _t1270*_t365;
  const double _t2646 = (0.8e1 / 0.3e1)*na;
  const double _t2654 = (0.28e2 / 0.9e1)*_t459;
  const double _t2659 = _t4*_t437;
  const double _t2672 = (0.1e1 / 0.3e1)*_t437;
  const double _t2676 = (0.2e1 / 0.3e1)*_t1264;
  const double _t2695 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t2716 = _t1280*_t7;
  const double _t2752 = (0.2e1 / 0.3e1)*_t437;
  const double _t2874 = 0.4e1*_t47;
  const double _t2886 = (0.1e1 / 0.4e1)*_t1567;
  const double _t2901 = _t1554*_t37;
  const double _t2911 = _t1056*_t440;
  const double _t2959 = (0.1e1 / 0.2e1)*_t1567;
  const double _t3225 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t3228 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t3229 = _t183*_t3228;
  const double _t3244 = _t1554*_t26;
  const double _t3246 = _t1555*_t953;
  const double _t3249 = (0.15e2 / 0.16e2)*_t3229;
  const double _t3278 = (0.15e2 / 0.8e1)*_t3229;
  const double _t3292 = (0.15e2 / 0.4e1)*_t3229;
  const double _t3314 = (0.15e2 / 0.2e1)*_t3229;
  const double _t3327 = _t1554*_t511;
  const double _t3329 = 0.15e2*_t3229;
  const double _t1668 = 0.96e2*_t81;
  const double _t1686 = _t756*_t800;
  const double _t1688 = _t1687*_t189;
  const double _t1689 = _t168*_t1688;
  const double _t1690 = _t188*_t24;
  const double _t1691 = _t1690*_t325;
  const double _t1693 = _t78*na*nb;
  const double _t1695 = _t20*_t589;
  const double _t1696 = 0.48e2*_t582;
  const double _t1697 = _t20*_t570;
  const double _t1699 = _t1698*_t175;
  const double _t1700 = _t1698*_t180;
  const double _t1706 = _hc1[4]*_t104*_t23;
  const double _t1707 = _t20*_t582;
  const double _t1709 = _t623*nb;
  const double _t1710 = _t582*_t758;
  const double _t1711 = _t21*_t760;
  const double _t1712 = _t1694*_t735;
  const double _t1714 = _t1713*_t179;
  const double _t1715 = _t173*na;
  const double _t1717 = _t1715*_t1716;
  const double _t1720 = _t20*_t602;
  const double _t1723 = (0.1e1 / 0.27e2)*_hc2[6];
  const double _t1724 = _t187 + _t41*(_hc2[9]*_t1722 + _t1723*_t84) + _t84*((0.4e1 / 0.81e2)*_hc2[2]*_t84 + _t1723*_t41);
  const double _t1725 = _t1724*_t602;
  const double _t1726 = _t1725*_t34;
  const double _t1727 = _t570*_t86;
  const double _t1728 = _t1696*na;
  const double _t1729 = _t188*_t77;
  const double _t1730 = _t1729*nb;
  const double _t1731 = _t1698*_t604;
  const double _t1732 = _t201*na;
  const double _t1735 = _t171*_t1734;
  const double _t1736 = _t237*_t325;
  const double _t1737 = _t708*na;
  const double _t1738 = _t1737*_t50;
  const double _t1740 = _t242*_t47;
  const double _t1741 = _t138*_t242;
  const double _t1750 = _t47*_t718;
  const double _t1751 = _t1708*_t735;
  const double _t1752 = _t1714*_t200;
  const double _t1753 = _hc0[104]*_t42 + _hc0[68]*_t39;
  const double _t1754 = _hc0[103]*_t42 + _hc0[64]*_t39;
  const double _t1755 = _hc0[68]*_t47 - _t1754;
  const double _t1756 = _hc0[103]*_t39 + _hc0[119]*_t42;
  const double _t1757 = _hc0[104]*_t47 - _t1756;
  const double _t1758 = _hc0[100]*_t152 + _hc0[61]*_t150;
  const double _t1759 = _hc0[61]*_t138;
  const double _t1760 = _hc0[54]*_t39 + _hc0[99]*_t42;
  const double _t1761 = _hc0[64]*_t47 - _t1760;
  const double _t1762 = _hc0[118]*_t42 + _hc0[99]*_t39;
  const double _t1763 = _hc0[103]*_t47 - _t1762;
  const double _t1764 = _hc0[51]*_t150 + _hc0[96]*_t152;
  const double _t1765 = _t1755*_t47 + _t1759 - _t1761*_t39 - _t1763*_t42 + _t1764;
  const double _t1766 = _hc0[118]*_t39 + _hc0[124]*_t42;
  const double _t1767 = _hc0[119]*_t47 - _t1766;
  const double _t1768 = _hc0[115]*_t152 + _hc0[96]*_t150;
  const double _t1769 = _hc0[100]*_t138 + _t1757*_t47 - _t1763*_t39 - _t1767*_t42 + _t1768;
  const double _t1770 = _hc0[45]*_t636;
  const double _t1771 = _hc0[90]*_t614;
  const double _t1772 = -_t1770 - _t1771;
  const double _t1776 = _hc0[45]*_t513;
  const double _t1777 = _hc0[51]*_t138;
  const double _t1778 = _hc0[34]*_t39 + _hc0[89]*_t42;
  const double _t1779 = _hc0[114]*_t42 + _hc0[89]*_t39;
  const double _t1780 = _hc0[99]*_t47 - _t1779;
  const double _t1781 = _hc0[31]*_t150 + _hc0[86]*_t152;
  const double _t1782 = _hc0[96]*_t138;
  const double _t1783 = _hc0[114]*_t39 + _hc0[123]*_t42;
  const double _t1784 = _hc0[118]*_t47 - _t1783;
  const double _t1785 = _hc0[111]*_t152 + _hc0[86]*_t150;
  const double _t1786 = _t1763*_t47 - _t1780*_t39 + _t1782 - _t1784*_t42 + _t1785;
  const double _t1787 = _hc0[25]*_t636;
  const double _t1788 = _hc0[80]*_t614;
  const double _t1789 = -_t1787 - _t1788;
  const double _t1792 = _hc0[123]*_t39 + _hc0[125]*_t42;
  const double _t1793 = _hc0[111]*_t150 + _hc0[120]*_t152;
  const double _t1794 = _hc0[80]*_t636;
  const double _t1795 = _hc0[105]*_t614;
  const double _t1796 = -_t1794 - _t1795;
  const double _t1799 = _t1797*_t540 + _t1798*_t542;
  const double _t1800 = _hc0[35]*_t1705 + _t141*_t1774 - _t144*_t1775 - _t147*_t1791 + _t1773*_t522 + _t1799 - _t39*(_t1765*_t47 + _t1776 - _t1786*_t42 + _t1789 - _t39*(_t1761*_t47 + _t1777 - _t1780*_t42 + _t1781 - _t39*(_hc0[54]*_t47 - _t1778)) + _t518*_t524 + _t528*_t545 + _t530*_t546) - _t42*(_hc0[90]*_t513 + _t1769*_t47 - _t1786*_t39 + _t1796 - _t42*(_hc0[115]*_t138 + _t1767*_t47 - _t1784*_t39 + _t1793 - _t42*(_hc0[124]*_t47 - _t1792)) + _t520*_t524 + _t530*_t545 + _t536*_t546) + _t47*(_hc0[55]*_t513 - _t1765*_t39 - _t1769*_t42 + _t1772 + _t47*(_hc0[65]*_t138 - _t1755*_t39 - _t1757*_t42 + _t1758 + _t47*(_hc0[69]*_t47 - _t1753)) + _t516*_t524 + _t518*_t545 + _t520*_t546) + _t533*_t686 + _t538*_t687;
  const double _t1804 = _t185*_t953;
  const double _t1805 = _t16*_t622;
  const double _t1806 = -_hc2[11]*_t85 - _hc2[13]*_t42;
  const double _t1807 = -_hc2[11]*_t42 - _hc2[8]*_t85;
  const double _t1808 = _hc2[10]*_t152 + _hc2[7]*_t617 - _t1806*_t42 - _t1807*_t85;
  const double _t1809 = _t322*_t703;
  const double _t1810 = _t1692*_t550*na*nb + _t1809*_t623*na - 0.144e3*_t188*_t24*_t26*_t34*na*nb - 0.480e3*_t20*_t24*_t28*_t34*na*nb - 0.4e1*_t21*_t24*_t34*na*nb*(_hc2[5]*_t1803 + _hc3[1]*_t1803 + (0.1e1 / 0.216e3)*_hc3[4]*_t1802*_t330 + (0.1820e4 / 0.243e3)*_t12*_t1804 + (0.14e2 / 0.9e1)*_t149*_t1805 - _t1791*_t181 + _t1801*_t613 + (0.40e2 / 0.81e2)*_t184*_t453 - _t42*(-_hc2[9]*_t614 + (0.28e2 / 0.27e2)*_t12*_t125*_t14*_t15*_t619 - _t1808*_t85 + (0.4e1 / 0.9e1)*_t2*_t3*_t37*_t618 - _t42*(_hc2[10]*_t617 + _hc2[12]*_t152 - _t1806*_t85 - _t42*(-_hc2[13]*_t85 - _hc2[14]*_t42)) - _t616*_t945) - 0.140e3 / 0.27e2*_t615*_t939 + _t620*_t687 - _t85*(-_hc2[6]*_t614 + (0.28e2 / 0.27e2)*_t12*_t125*_t14*_t15*_t621 - _t1808*_t42 + (0.4e1 / 0.9e1)*_t2*_t3*_t37*_t619 - _t616*_t948 - _t85*(_hc2[3]*_t617 + _hc2[7]*_t152 - _t1807*_t42 - _t85*(-_hc2[4]*_t85 - _hc2[8]*_t42))));
  const double _t1811 = _hc6[5]*ta;
  const double _t1812 = _hc7[15]*_t12*_t1797;
  const double _t1813 = _t644*ta;
  const double _t1814 = _hc6[39]*_t513;
  const double _t1815 = _hc6[58]*_t138;
  const double _t1816 = _hc6[67]*_t199 + _t1815;
  const double _t1818 = _hc6[25]*_t636;
  const double _t1819 = -_t1818;
  const double _t1820 = _hc7[45]*_t513;
  const double _t1821 = _hc6[51]*_t47;
  const double _t1822 = _hc6[51]*_t138;
  const double _t1823 = _hc6[51]*_t150;
  const double _t1824 = _hc7[61]*_t138;
  const double _t1825 = _hc6[64]*_t39;
  const double _t1826 = _hc7[68]*_t47 - _t1825;
  const double _t1827 = _t1823 + _t1824 - _t1825*_t47 + _t1826*_t47;
  const double _t1828 = _t634*_t641;
  const double _t1829 = _hc7[45]*_t636;
  const double _t1830 = -_t1829;
  const double _t1832 = _hc6[58]*_t1831;
  const double _t1833 = _hc7[61]*_t150;
  const double _t1834 = _hc6[67]*_t1817;
  const double _t1835 = _hc7[68]*_t39;
  const double _t1836 = _hc5[4]*_t35;
  const double _t1837 = 0.4e1*_t225;
  const double _t1838 = 0.4e1*_t356;
  const double _t1839 = _hc5[3]*_t663;
  const double _t1841 = _hc0[25]*_t1840 + _t41*_t531;
  const double _t1842 = _hc0[105]*_t1722 + _t38*_t531;
  const double _t1843 = _t175*_t49;
  const double _t1846 = _t153 - 0.4e1*_t1724*_t21*_t24*_t34*na*nb + _t193;
  const double _t1847 = -_hc0[35]*_t1749 + 0.16e2*_hc1[1]*_t20*_t23*_t34*_t670*_t70*na*nb + _t10*_t2*_t3*((0.1e1 / 0.6e1)*_hc0[90]*_t670 - _t1842) + _t12*_t37*((0.4e1 / 0.3e1)*_hc0[45]*_t670 - _t1841) - _t170*_t252*_t670 + 0.4e1*_t1719*_t20*_t21*_t24*na*nb - _t1749*_t281 - _t1843*_t1845 - _t1844*_t873 - _t1846 - _t203 - _t670*(_hc0[55]*_t670 - _t140);
  const double _t1849 = _hc7[15]*_t1848;
  const double _t1850 = -_t1849;
  const double _t1852 = _hc4[35]*_t1749;
  const double _t1853 = _t670*(_hc4[55]*_t670 - _t210);
  const double _t1854 = _hc6[25]*_t1840;
  const double _t1855 = _t1852 + _t1853 - _t209*_t670 + _t219 + _t38*(-0.4e1 / 0.3e1*_hc7[45]*_t670 + _t1854);
  const double _t1856 = _hc6[25]*_t38;
  const double _t1857 = (0.32e2 / 0.9e1)*_t1856;
  const double _t1858 = _hc7[45]*_t670;
  const double _t1859 = _t641*_t670;
  const double _t1860 = _hc7[15]*_t686;
  const double _t1862 = (0.16e2 / 0.3e1)*_t1856;
  const double _t1863 = 0.4e1*_t975;
  const double _t1865 = _t144*_t149;
  const double _t1867 = _t147*_t151;
  const double _t1868 = -0.56e2 / 0.27e2*_t125*_t542 - 0.1120e4 / 0.27e2*_t341*_t540;
  const double _t1870 = _t1687*_t624;
  const double _t1871 = _t716*_t81;
  const double _t1872 = _t627*_t72*na;
  const double _t1880 = _t251*_t81;
  const double _t1885 = _t107*na;
  const double _t1886 = _t1885*_t72;
  const double _t1887 = _t1693*_t72;
  const double _t1888 = _t20*_t235;
  const double _t1889 = _t201*_t577;
  const double _t1890 = _t201*_t708;
  const double _t1895 = _t1709*_t53;
  const double _t1896 = _t200*_t54;
  const double _t1897 = _t600*na;
  const double _t1898 = _t1709*_t34;
  const double _t1899 = _t103*_t598;
  const double _t1900 = _t598*_t699;
  const double _t1901 = _t713*_t873;
  const double _t1906 = _t578*_t588;
  const double _t1909 = _t1704*_t279;
  const double _t1911 = _t716*_t86;
  const double _t1913 = _t1912*_t200;
  const double _t1914 = 0.24e2*_t1913;
  const double _t1915 = _t1060*_t604;
  const double _t1916 = _t171*_t608;
  const double _t1917 = _t180*_t607;
  const double _t1919 = _t1059*_t1918*_t252;
  const double _t1921 = _t236*_t735;
  const double _t1922 = _t200*_t240;
  const double _t1923 = _t253*_t7*_t718;
  const double _t1924 = _t811*na;
  const double _t1925 = _t325*_t735;
  const double _t1926 = _t180*_t200;
  const double _t1927 = _t1908*_t588;
  const double _t1928 = _t199*_t588;
  const double _t1929 = _t180*_t598;
  const double _t1930 = _t171*_t588;
  const double _t1931 = _t1930*_t199;
  const double _t1935 = _t1926*_t47;
  const double _t1936 = _t241*_t730;
  const double _t1937 = _hc0[69]*_t101 - _t1753;
  const double _t1938 = _hc0[68]*_t101 - _t1754;
  const double _t1939 = _hc0[104]*_t101 - _t1756;
  const double _t1940 = _t1758 - _t1938*_t39 - _t1939*_t42;
  const double _t1941 = _hc0[64]*_t101 - _t1760;
  const double _t1942 = _hc0[103]*_t101 - _t1762;
  const double _t1943 = _t1764 - _t1941*_t39 - _t1942*_t42;
  const double _t1944 = _hc0[61]*_t137 + _t1938*_t47 + _t1943;
  const double _t1945 = _hc0[119]*_t101 - _t1766;
  const double _t1946 = _t1768 - _t1942*_t39 - _t1945*_t42;
  const double _t1947 = _hc0[100]*_t137 + _t1939*_t47 + _t1946;
  const double _t1949 = _hc0[45]*_t713;
  const double _t1950 = _hc0[99]*_t101 - _t1779;
  const double _t1951 = _t1781 - _t1950*_t42 - _t39*(_hc0[54]*_t101 - _t1778);
  const double _t1952 = _hc0[118]*_t101 - _t1783;
  const double _t1953 = _t1785 - _t1950*_t39 - _t1952*_t42;
  const double _t1954 = _hc0[96]*_t137 + _t1942*_t47 + _t1953;
  const double _t1956 = _t1793 - _t1952*_t39 - _t42*(_hc0[124]*_t101 - _t1792);
  const double _t1957 = _t1799 + _t545*_t749 + _t546*_t752;
  const double _t1958 = _hc0[35]*_t1894 + _t137*_t522 + _t141*_t1948 - _t144*_t1848 - _t147*_t1955 + _t150*_t533 + _t152*_t538 + _t1957 + _t243*_t513 - _t246*_t636 - _t247*_t614 - _t39*(_t137*_t518 + _t138*_t740 + _t150*_t528 + _t150*_t746 + _t152*_t530 + _t152*_t747 + _t1789 + _t1944*_t47 + _t1949 - _t1954*_t42 - _t39*(_hc0[51]*_t137 + _t1941*_t47 + _t1951)) - _t42*(_hc0[90]*_t713 + _t137*_t520 + _t138*_t741 + _t150*_t530 + _t150*_t747 + _t152*_t536 + _t152*_t750 + _t1796 + _t1947*_t47 - _t1954*_t39 - _t42*(_hc0[115]*_t137 + _t1945*_t47 + _t1956)) + _t47*(_hc0[55]*_t713 + _t137*_t516 + _t138*_t739 + _t150*_t518 + _t150*_t740 + _t152*_t520 + _t152*_t741 + _t1772 - _t1944*_t39 - _t1947*_t42 + _t47*(_hc0[65]*_t137 + _t1937*_t47 + _t1940)) + _t524*_t743;
  const double _t1959 = _t1687*_t576;
  const double _t1960 = _t1688*_t232;
  const double _t1961 = _t188*_t34;
  const double _t1963 = _t188*_t235;
  const double _t1964 = _t1060*_t597;
  const double _t1965 = _t235*_t237;
  const double _t1966 = _t234*_t325;
  const double _t1967 = -0.48e2*_hc1[1]*_t101*_t23*_t34*_t70*_t86*nb - 0.48e2*_hc1[1]*_t101*_t23*_t70*_t77*_t86*na*nb - 0.48e2*_hc1[1]*_t106*_t23*_t47*_t70*_t86*na*nb - 0.48e2*_hc1[1]*_t23*_t34*_t47*_t70*_t86*na - 0.48e2*_hc1[2]*_t101*_t23*_t34*_t47*_t70*_t86*na*nb - 0.12e2*_t106*_t188*_t21*_t24*nb - 0.72e2*_t106*_t20*_t24*_t26*nb + _t1704*_t1964 + _t172*_t607 + _t1730*_t1899 - 0.12e2*_t188*_t21*_t232*_t24*na*nb - 0.12e2*_t188*_t21*_t24*_t34 - 0.12e2*_t188*_t21*_t24*_t77*na + 0.48e2*_t1959 + 0.48e2*_t1960 + _t1961*_t599 + _t1962*_t1966 + _t1962*_t725 + _t1963*_t599 + _t1965*_t607 - 0.72e2*_t20*_t232*_t24*_t26*na*nb - 0.72e2*_t20*_t24*_t26*_t34 - 0.72e2*_t20*_t24*_t26*_t77*na + _t552 + _t577*_t872 + _t597*_t598*_t733 + _t608*_t719 + _t856;
  const double _t1968 = _t765*ta;
  const double _t1969 = _t545*_t770;
  const double _t1970 = _hc6[39]*_t713;
  const double _t1971 = _hc6[58]*_t137;
  const double _t1972 = _t101*_t1815;
  const double _t1973 = _hc6[67]*_t241 + _t1971;
  const double _t1974 = _hc7[45]*_t713;
  const double _t1975 = _hc7[68]*_t101 - _t1825;
  const double _t1976 = -_t101*_t1825 + _t1823;
  const double _t1977 = _hc7[61]*_t137 + _t1975*_t47 + _t1976;
  const double _t1979 = _hc6[66]*_t1978;
  const double _t1980 = _hc4[69]*_t101 - _t1835 - _t1979;
  const double _t1981 = _t1833 - _t1975*_t39;
  const double _t1982 = 0.3e1*_t225;
  const double _t1983 = 0.3e1*_t837;
  const double _t1984 = 0.3e1*_t255;
  const double _t1985 = 0.3e1*_t356;
  const double _t1986 = _hc0[55]*_t729 - _t140;
  const double _t1987 = -_t10*_t2*_t3*((0.1e1 / 0.6e1)*_hc0[90]*_t729 - _t1842) - _t12*_t37*((0.4e1 / 0.3e1)*_hc0[45]*_t729 - _t1841) + _t1846;
  const double _t1988 = 0.8e1*_hc1[1]*_t20*_t23*_t34*_t670*_t70*na*nb + 0.8e1*_hc1[1]*_t20*_t23*_t34*_t70*_t729*na*nb + 0.4e1*_t1902*_t20*_t21*_t24*na*nb - _t1986*_t670 - _t1987 - _t236*_t279*_t670 - _t239*_t279*_t729 - _t242*_t670*_t729 - _t245 - _t254 - _t670*_t805 - _t671 - _t729*_t801 - _t729*_t805;
  const double _t1989 = 0.3e1*_t673;
  const double _t1990 = _hc4[55]*_t729 - _t259;
  const double _t1991 = _t1990*_t670;
  const double _t1993 = _hc7[45]*_t729;
  const double _t1994 = _t1860 + _t38*(_t1862 - 0.4e1*_t1993);
  const double _t1995 = _t1836*_t663;
  const double _t1996 = _hc5[2]*_t794;
  const double _t1997 = 0.3e1*_t1996;
  const double _t1998 = 0.3e1*_t975;
  const double _t1999 = 0.3e1*_t220;
  const double _t2000 = _t222*_t790;
  const double _t2001 = _hc5[3]*_t2000;
  const double _t2002 = 0.3e1*_t672;
  const double _t2003 = 0.6e1*_t225;
  const double _t2004 = 0.6e1*_t356;
  const double _t2005 = _t793*_t794;
  const double _t2007 = _t2006*_t81;
  const double _t2008 = _t1687*_t700;
  const double _t2009 = _t190*_t86;
  const double _t2011 = _t721*_t81;
  const double _t2012 = _t1688*_t277;
  const double _t2014 = _t1690*_t806;
  const double _t2015 = _t173*_t176;
  const double _t2016 = _t176*_t252;
  const double _t2018 = _t49*_t708;
  const double _t2019 = _t170*_t286;
  const double _t2020 = _t582*_t702;
  const double _t2021 = _t575*_t861;
  const double _t2022 = _t699*_t721;
  const double _t2023 = _t1912*_t735;
  const double _t2024 = _t2013*_t279;
  const double _t2025 = _t1737*_t49;
  const double _t2026 = _t725*na;
  const double _t2028 = _t272*_t49;
  const double _t2030 = _t1724*_t286;
  const double _t2031 = _t176*_t235*_t279;
  const double _t2032 = _t277*_t86;
  const double _t2033 = _t177*nb;
  const double _t2034 = _t176*_t699;
  const double _t2035 = _t176*_t604;
  const double _t2036 = _t101*_t718;
  const double _t2039 = _t179*_t755;
  const double _t2040 = _t861*na;
  const double _t2042 = _t1913*na;
  const double _t2043 = _t1913*_t721;
  const double _t2044 = _t171*_t724;
  const double _t2045 = _t252*_t272;
  const double _t2047 = _t1060*_t757;
  const double _t2048 = _t718*nb;
  const double _t2050 = _t1904*_t718;
  const double _t2052 = _t285*_t730;
  const double _t2054 = _t101*_t1926;
  const double _t2055 = _t1928*_t2038;
  const double _t2056 = _t285*_t588;
  const double _t2057 = _hc0[35]*_t1704;
  const double _t2058 = _hc0[100]*_t272 + _t101*_t1939 + _t1946;
  const double _t2059 = _t2058*_t42;
  const double _t2060 = _hc0[61]*_t272;
  const double _t2061 = _t101*_t1938 + _t1943 + _t2060;
  const double _t2062 = _t2061*_t39;
  const double _t2063 = _hc0[65]*_t272 + _t101*_t1937 + _t1940;
  const double _t2064 = _hc0[96]*_t272;
  const double _t2065 = _t101*_t1942 + _t1953 + _t2064;
  const double _t2066 = _t2065*_t42;
  const double _t2067 = _hc0[51]*_t272;
  const double _t2068 = _t39*(_t101*_t1941 + _t1951 + _t2067);
  const double _t2069 = _t42*(_hc0[115]*_t272 + _t101*_t1945 + _t1956);
  const double _t2070 = _t2065*_t39;
  const double _t2071 = _t138*_t813 - _t141*_t512 - _t141*_t71 - _t144*_t636 - _t147*_t614 + _t150*_t816 + _t152*_t817 - _t1848*_t246 + _t1948*_t243 - _t1955*_t247 + _t1957 + _t2057 - _t39*(-_hc0[45]*_t512 - _hc0[45]*_t71 + (0.56e2 / 0.9e1)*_t12*_t125*_t746 - _t1787 - _t1788 + (0.4e1 / 0.9e1)*_t2*_t3*_t37*_t747 + _t2061*_t47 - _t2066 - _t2068 + 0.4e1*_t7*_t70*_t740) - _t42*(-_hc0[90]*_t512 - _hc0[90]*_t71 + (0.56e2 / 0.9e1)*_t12*_t125*_t747 - _t1794 - _t1795 + (0.4e1 / 0.9e1)*_t2*_t3*_t37*_t750 + _t2058*_t47 - _t2069 - _t2070 + 0.4e1*_t7*_t70*_t741) + _t47*(-_hc0[55]*_t512 - _hc0[55]*_t71 + (0.56e2 / 0.9e1)*_t12*_t125*_t740 - _t1770 - _t1771 + (0.4e1 / 0.9e1)*_t2*_t3*_t37*_t741 - _t2059 - _t2062 + _t2063*_t47 + 0.4e1*_t7*_t70*_t739) + _t609*_t743;
  const double _t2072 = _t1810 + 0.384e3*_t1919;
  const double _t2073 = _hc6[58]*_t272;
  const double _t2074 = _hc6[67]*_t285;
  const double _t2075 = _t2073 + _t2074;
  const double _t2076 = _hc7[61]*_t272;
  const double _t2077 = _t101*_t1975 + _t1976 + _t2076;
  const double _t2078 = _t2077*_t39;
  const double _t2079 = _hc6[56]*tb;
  const double _t2080 = _hc4[65]*_t272 - _t101*_t1979 + _t101*_t1980 + _t1981 + _t2079*_t293;
  const double _t2081 = _hc6[39]*_t71;
  const double _t2082 = _hc6[51]*_t272;
  const double _t2083 = _t39*(_hc6[64]*_t285 + _t2082);
  const double _t2084 = _hc4[35]*_t1704 + _t1812;
  const double _t2085 = -_hc0[35]*_t2051 + 0.16e2*_hc1[1]*_t20*_t23*_t34*_t70*_t729*na*nb - _t1986*_t729 - _t1987 + 0.4e1*_t20*_t2029*_t21*_t24*na*nb - _t2016*_t729 - _t2031*_t729 - _t2038*_t873 - _t2051*_t281 - _t287;
  const double _t2086 = 0.4e1*_t255;
  const double _t2087 = _t228*_t827;
  const double _t2088 = _t38*(-0.4e1 / 0.3e1*_hc7[45]*_t729 + _t1854);
  const double _t2089 = _hc4[35]*_t2051;
  const double _t2090 = _t1990*_t729;
  const double _t2091 = _t2088 + _t2089 + _t2090 - _t258*_t729 + _t295;
  const double _t2092 = _t1836*_t222;
  const double _t2093 = 0.2e1*_t1094;
  const double _t2094 = _t115*_t220;
  const double _t2095 = _t298*_t840;
  const double _t2096 = _hc5[3]*_t2095;
  const double _t2097 = 0.4e1*_t265;
  const double _t2098 = _t664*_t795;
  const double _t2099 = 0.8e1*_t243;
  const double _t2100 = _t149*_t246;
  const double _t2101 = _t794*_t844;
  const double _t2102 = _t151*_t247;
  const double _t2104 = _t20*_t867;
  const double _t2105 = _t577*_t804;
  const double _t2106 = _t577*_t802;
  const double _t2107 = _t279*_t846;
  const double _t2108 = _t233*_t812;
  const double _t2109 = _t2032*na*nb;
  const double _t2110 = _t2109*_t577;
  const double _t2111 = _t49*_t874;
  const double _t2112 = _t802*nb;
  const double _t2117 = _t103*_t1737;
  const double _t2118 = _t239*_t812;
  const double _t2119 = _t101*_t1922;
  const double _t2120 = _t588*_t810;
  const double _t2121 = _t757*na;
  const double _t2122 = _hc0[55]*_t846 + _t101*_t2063 + _t1772 - _t2059 - _t2062 + _t545*_t740 + _t546*_t741 + _t739*_t849;
  const double _t2124 = _hc0[45]*_t846;
  const double _t2125 = -_t1775*_t246 - _t1791*_t247 + _t1799 - _t39*(_t101*_t2061 + _t1789 - _t2066 - _t2068 + _t2124 + _t545*_t746 + _t546*_t747 + _t740*_t849) - _t42*(_hc0[90]*_t846 + _t101*_t2058 + _t1796 - _t2069 - _t2070 + _t545*_t747 + _t546*_t750 + _t741*_t849) + _t686*_t816 + _t687*_t817;
  const double _t2126 = _hc0[35]*_t693 + _t1992*_t813 + _t2057 + _t2122*_t47 - _t2123*_t243 + _t2125 - _t243*_t510;
  const double _t2127 = _hc6[56]*_t272;
  const double _t2128 = _hc6[66]*_t285 + _t2127;
  const double _t2129 = _hc4[55]*_t846 + _t101*_t2079*_t884 + _t101*_t2080 + _t1830 - _t1978*_t2128 - _t2078 + _t545*_t768 + _t773*_t849 - _t881*_t885;
  const double _t2130 = _hc6[39]*_t846;
  const double _t2131 = _hc7[45]*_t846;
  const double _t2132 = _hc6[51]*_t101;
  const double _t2133 = -_t1775*_t262 - _t39*(_t101*_t2077 + _t1819 - _t2083 + _t2131 + _t2132*_t545 + _t768*_t849) + _t686*_t827;
  const double _t2134 = _hc5[3]*_t894;
  const double _t2135 = _t1836*_t894;
  const double _t2136 = 0.3e1*_t400;
  const double _t2137 = 0.3e1*_t296;
  const double _t2138 = 0.3e1*_t841;
  const double _t2139 = 0.3e1*_t781;
  const double _t2140 = 0.6e1*_t265;
  const double _t2141 = -_t1864*_t816 - _t1866*_t817 + _t1868 + (0.224e3 / 0.9e1)*_t2100 + (0.16e2 / 0.9e1)*_t2102;
  const double _t2143 = 0.48e2*_t2040;
  const double _t2146 = _t1713*_t812;
  const double _t2147 = _t2145*_t812;
  const double _t2148 = _t101*_t1752;
  const double _t2151 = _hc0[35]*_t2144 + _t101*_t2122 + _t2125 + _t2149*_t243 + _t2150*_t813;
  const double _t2152 = _hc6[36]*_t846;
  const double _t2153 = _t888*tb;
  const double _t2154 = _hc6[1]*tb;
  const double _t2155 = _t729*_t885;
  const double _t2156 = 0.4e1*_t1156;
  const double _t2157 = _t322*_t574;
  const double _t2159 = _t583*nb;
  const double _t2161 = _t950*nb;
  const double _t2162 = _t34*_t599;
  const double _t2163 = _t598*_t931;
  const double _t2164 = _t2159*_t325;
  const double _t2165 = _t1869*_t955;
  const double _t2166 = _t1052*_t59;
  const double _t2167 = _t317*_t325;
  const double _t2169 = _t185*_t2168;
  const double _t2170 = _t34*_t50;
  const double _t2171 = _t2170*na;
  const double _t2172 = _t2169*_t2171;
  const double _t2173 = _t1060*_t1064;
  const double _t2174 = _t200*_t321;
  const double _t2175 = _hc0[103]*_t909 + _hc0[61]*_t306 + _hc0[64]*_t303;
  const double _t2176 = _hc0[51]*_t306 + _hc0[54]*_t303 + _hc0[99]*_t909;
  const double _t2177 = (0.1e1 / 0.2e1)*_hc0[64]*_t10*_t118*_t47 - _t2176;
  const double _t2178 = _hc0[118]*_t909 + _hc0[96]*_t306 + _hc0[99]*_t303;
  const double _t2179 = (0.1e1 / 0.2e1)*_hc0[103]*_t10*_t118*_t47 - _t2178;
  const double _t2180 = _hc0[45]*_t926 + _hc0[51]*_t924 + _hc0[96]*_t928;
  const double _t2181 = _hc0[31]*_t306 + _hc0[34]*_t303 + _hc0[89]*_t909;
  const double _t2182 = _hc0[114]*_t909 + _hc0[86]*_t306 + _hc0[89]*_t303;
  const double _t2183 = (0.1e1 / 0.2e1)*_hc0[99]*_t10*_t118*_t47 - _t2182;
  const double _t2184 = _hc0[25]*_t926 + _hc0[31]*_t924 + _hc0[86]*_t928;
  const double _t2185 = _t144*_t996;
  const double _t2186 = _hc0[111]*_t306 + _hc0[114]*_t303 + _hc0[123]*_t909;
  const double _t2187 = _hc0[111]*_t928 + _hc0[80]*_t926 + _hc0[86]*_t924;
  const double _t2191 = _hc0[80]*_t927;
  const double _t2192 = -_hc0[15]*_t2189 - _hc0[25]*_t2188 - _t2190*_t2191;
  const double _t2193 = _t123*_t1776 + _t2185 + _t2192 - _t306*_t533 - _t39*(_t123*_t1777 + _t2177*_t47 - _t2183*_t42 + _t2184 - _t306*_t528 - _t39*((0.1e1 / 0.2e1)*_hc0[54]*_t10*_t118*_t47 - _t2181)) - _t42*(_t123*_t1782 + _t2179*_t47 - _t2183*_t39 + _t2187 - _t306*_t530 - _t42*((0.1e1 / 0.2e1)*_hc0[118]*_t10*_t118*_t47 - _t2186)) + _t47*(_t123*_t1759 - _t2177*_t39 - _t2179*_t42 + _t2180 - _t306*_t518 + _t47*((0.1e1 / 0.2e1)*_hc0[68]*_t10*_t118*_t47 - _t2175)) + _t524*_t911 + _t545*_t915 + _t546*_t922;
  const double _t2200 = -_hc2[11]*_t944 - _hc2[7]*_t2199 - _hc2[8]*_t941;
  const double _t2201 = 0.24e2*_t1883*_t322;
  const double _t2202 = _t1057*_t251*_t322 - 0.4e1*_t21*_t24*_t34*na*nb*((0.14e2 / 0.27e2)*_t118*_t125*_t14*_t15*_t182 + (0.28e2 / 0.27e2)*_t12*_t125*_t14*_t15*_t949 - 0.35e2 / 0.81e2*_t1324 - _t1805*_t940 + (0.4e1 / 0.9e1)*_t2*_t3*_t37*_t946 - 0.70e2 / 0.81e2*_t343 - _t42*(_hc2[10]*_t2197 + _hc2[7]*_t2195 + _t2198*_t945 - _t2199*_t619 - _t2200*_t85 - _t42*(-_hc2[10]*_t2199 - _hc2[11]*_t941 - _hc2[13]*_t944)) - 0.7e1 / 0.54e2*_t453*_t938 - _t85*(_hc2[3]*_t2195 + _hc2[7]*_t2197 + _t2198*_t948 - _t2199*_t621 - _t2200*_t42 - _t85*(-_hc2[3]*_t2199 - _hc2[4]*_t941 - _hc2[8]*_t944))) + _t2201*_t950 - 0.72e2*_t24*_t26*_t339*_t34*na*nb;
  const double _t2203 = _hc6[64]*_t303 + _hc7[61]*_t306;
  const double _t2204 = _hc6[51]*_t306;
  const double _t2205 = (0.1e1 / 0.2e1)*_hc6[64]*_t10*_t118*_t47 - _t2204;
  const double _t2206 = _hc6[51]*_t924 + _hc7[45]*_t926;
  const double _t2207 = _hc6[25]*_t926;
  const double _t2208 = _t214*_t996;
  const double _t2209 = _hc6[25]*_t2188;
  const double _t2210 = _hc7[15]*_t2189;
  const double _t2211 = -_t2209 - _t2210;
  const double _t2212 = 0.3e1*_t974;
  const double _t2213 = 0.3e1*_t667;
  const double _t2214 = _hc0[45]*_t123;
  const double _t2215 = -_t2173*_t670 - _t2214*_t670 + _t348;
  const double _t2216 = _t223*_t681;
  const double _t2217 = 0.2e1*_t1290;
  const double _t2219 = _hc7[15]*_t2218 + _t2217;
  const double _t2220 = _hc5[1]*_t631;
  const double _t2221 = _t223*_t661;
  const double _t2222 = _hc5[2]*_t204;
  const double _t2223 = _t129*_t97;
  const double _t2224 = _hc5[3]*_t129;
  const double _t2225 = (0.3e1 / 0.2e1)*_t2224;
  const double _t2226 = _t124*_t1301;
  const double _t2227 = _hc0[25]*_t453;
  const double _t2228 = _hc0[15]*_t316;
  const double _t2229 = (0.1e1 / 0.3e1)*_hc0[80]*_t997 + (0.14e2 / 0.3e1)*_t2227 + (0.14e2 / 0.3e1)*_t2228;
  const double _t2230 = _t1*(_hc5[0]*(0.2e1*_hc1[1]*_hc2[1]*_t118*_t138*_t14*_t15*_t23*_t34*_t341*na*nb + 0.4e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*nb + 0.4e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t341*_t47*_t77*na*nb + 0.48e2*_hc1[1]*_t23*_t339*_t34*_t47*_t70*na*nb + 0.2e1*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t199*_t23*_t34*_t341*na*nb + _hc2[1]*_t118*_t125*_t14*_t15*_t168*_t24*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t569*na*nb + 0.6e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*nb + 0.6e1*_hc2[1]*_t118*_t14*_t15*_t24*_t77*_t953*na*nb - _t1052*_t1910 + 0.12e2*_t168*_t21*_t24*_t339*na*nb - _t1743*_t2172 + 0.24e2*_t21*_t24*_t339*_t77*nb + 0.12e2*_t21*_t24*_t34*_t950*nb + 0.12e2*_t21*_t24*_t77*_t950*na*nb - _t2157*_t339 - _t2158*_t340 - _t2159*_t931 - _t2160*_t955 - _t2161*_t2162 - _t2163*_t593 - _t2163*_t602 - _t2164*_t339 - _t2165*_t59 - _t2166*_t77 - _t2167*_t593 - _t2167*_t602 - _t2173*_t513 - _t2174*_t611 - _t2174*_t612 - _t2193 - _t2202 - _t321*_t589 - _t934 - _t935) + _t124*_t1995 + _t124*_t2220 + _t124*_t2221 + _t126*_t1839 + _t1305*_t220 + _t1305*_t681 + (0.3e1 / 0.2e1)*_t1491*_t220 + _t1982*_t959 + _t1985*_t969 + _t1989*_t2215 + _t1998*_t385 + _t2193 + _t220*_t2226 + _t2212*_t353 + _t2213*_t349 + _t2216*_t353 + _t222*_t2225*_t672 + (0.3e1 / 0.2e1)*_t2222*_t2223 + _t2226*_t681 + _t270*_t969 + _t270*(_t1028 - _t228*_t966 + 0.2e1*_t964) + _t353*_t977 + _t451*_t661 + _t791*((0.3e1 / 0.2e1)*_hc7[45]*_t10*_t118*_t670 - _t2219) + _t98*(_t123*_t1820 + _t2208 + _t2211 - _t306*_t651 - _t39*(_t123*_t1822 - _t2204*_t47 + _t2205*_t47 + _t2207) + _t47*(_t123*_t1824 - _t2205*_t39 + _t2206 - _t306*_t650 + _t47*((0.1e1 / 0.2e1)*_hc7[68]*_t10*_t118*_t47 - _t2203)) + _t524*_t963 + _t545*_t966)) + (0.3e1 / 0.2e1)*_t1039 + (0.3e1 / 0.2e1)*_t1040 + (0.3e1 / 0.2e1)*_t1041 + _t129*_t1998 - _t144*_t2218 + _t2003*_t349 + _t2004*_t353 + _t2229 - _t684*_t915 - _t685*_t922 + 0.3e1*_t912 + (0.3e1 / 0.2e1)*_t918 + 0.3e1*_t960 + 0.3e1*_t970 + 0.3e1*_t971 + 0.3e1*_t972 + 0.3e1*_t973;
  const double _t2231 = _t77*_t955;
  const double _t2232 = _t1015*nb;
  const double _t2233 = _t1000*_t598;
  const double _t2234 = _t59*_t933;
  const double _t2235 = _t2167*_t59;
  const double _t2236 = 0.12e2*_t2169;
  const double _t2237 = _t1061*_t319;
  const double _t2238 = _t1103*na;
  const double _t2239 = _t200*_t2238;
  const double _t2240 = _hc0[103]*_t981 + _hc0[61]*_t363 + _hc0[64]*_t361;
  const double _t2241 = _hc0[51]*_t363 + _hc0[54]*_t361 + _hc0[99]*_t981;
  const double _t2242 = _hc0[64]*_t10*_t118*_t47 - _t2241;
  const double _t2243 = _hc0[118]*_t981 + _hc0[96]*_t363 + _hc0[99]*_t361;
  const double _t2244 = _hc0[103]*_t10*_t118*_t47 - _t2243;
  const double _t2246 = _hc0[45]*_t996 + _hc0[51]*_t994 + _hc0[96]*_t2245;
  const double _t2247 = _hc0[31]*_t363 + _hc0[34]*_t361 + _hc0[89]*_t981;
  const double _t2248 = _hc0[114]*_t981 + _hc0[86]*_t363 + _hc0[89]*_t361;
  const double _t2249 = _hc0[99]*_t10*_t118*_t47 - _t2248;
  const double _t2250 = _hc0[25]*_t996 + _hc0[31]*_t994 + _hc0[86]*_t2245;
  const double _t2252 = _hc0[111]*_t363 + _hc0[114]*_t361 + _hc0[123]*_t981;
  const double _t2253 = _hc0[111]*_t2245 + _hc0[80]*_t996 + _hc0[86]*_t994;
  const double _t2256 = -_hc0[15]*_t2255 - _hc0[25]*_t2254 - 0.14e2 / 0.27e2*_t2191*_t453;
  const double _t2257 = _t122*_t1776 + _t144*_t2251 + _t2256 - _t363*_t533 - _t39*(_t122*_t1777 + _t2242*_t47 - _t2249*_t42 + _t2250 - _t363*_t528 - _t39*(_hc0[54]*_t10*_t118*_t47 - _t2247)) - _t42*(_t122*_t1782 + _t2244*_t47 - _t2249*_t39 + _t2253 - _t363*_t530 - _t42*(_hc0[118]*_t10*_t118*_t47 - _t2252)) + _t47*(_t122*_t1759 - _t2242*_t39 - _t2244*_t42 + _t2246 - _t363*_t518 + _t47*(_hc0[68]*_t10*_t118*_t47 - _t2240)) + _t524*_t983 + _t545*_t987 + _t546*_t992;
  const double _t2262 = -_hc2[11]*_t1011 - _hc2[7]*_t2261 - _hc2[8]*_t1009;
  const double _t2263 = _t1057*na;
  const double _t2264 = _t1015*_t2201 - 0.4e1*_t21*_t24*_t34*na*nb*(-_t1008*_t1805 + (0.4e1 / 0.9e1)*_t1012*_t2*_t3*_t37 + (0.28e2 / 0.27e2)*_t1014*_t12*_t125*_t14*_t15 + (0.28e2 / 0.27e2)*_t118*_t125*_t14*_t15*_t182 - 0.70e2 / 0.81e2*_t1324 - _t2190*_t938 - 0.140e3 / 0.81e2*_t343 - _t42*(_hc2[10]*_t2259 + _hc2[7]*_t2258 + _t2260*_t945 - _t2261*_t619 - _t2262*_t85 - _t42*(-_hc2[10]*_t2261 - _hc2[11]*_t1009 - _hc2[13]*_t1011)) - _t85*(_hc2[3]*_t2258 + _hc2[7]*_t2259 + _t2260*_t948 - _t2261*_t621 - _t2262*_t42 - _t85*(-_hc2[3]*_t2261 - _hc2[4]*_t1009 - _hc2[8]*_t1011))) + _t2263*_t24*_t709 - 0.72e2*_t24*_t26*_t34*_t375*na*nb;
  const double _t2265 = _hc6[64]*_t361 + _hc7[61]*_t363;
  const double _t2266 = _hc6[51]*_t363;
  const double _t2267 = _hc6[64]*_t10*_t118*_t47 - _t2266;
  const double _t2268 = _hc6[51]*_t994 + _hc7[45]*_t996;
  const double _t2269 = _hc6[25]*_t996;
  const double _t2270 = _hc6[25]*_t2254;
  const double _t2271 = _hc7[15]*_t2255;
  const double _t2272 = -_t2270 - _t2271;
  const double _t2273 = _hc0[45]*_t122;
  const double _t2274 = -_t2237*_t670 - _t2273*_t670 + _t380;
  const double _t2275 = _hc6[25]*_t453;
  const double _t2276 = _hc7[15]*_t2251 + (0.56e2 / 0.9e1)*_t2275;
  const double _t2277 = 0.4e1*_t1290;
  const double _t2279 = _hc7[15]*_t2278 + _t2277;
  const double _t2280 = 0.3e1*_t2222;
  const double _t2281 = _t1999*_t793;
  const double _t2282 = _t2002*_t222;
  const double _t2283 = _t129*_t1301;
  const double _t2284 = _t2191*_t303 + (0.28e2 / 0.3e1)*_t2227 + (0.28e2 / 0.3e1)*_t2228;
  const double _t2287 = _t103*_t53;
  const double _t2288 = _t339*_t53;
  const double _t2289 = _t339*_t77;
  const double _t2290 = _t177*_t34;
  const double _t2291 = _t2231*nb;
  const double _t2292 = (0.1e1 / 0.3e1)*_t933;
  const double _t2293 = _t235*_t317;
  const double _t2295 = _t2294*_t317;
  const double _t2296 = _t1059*_t49;
  const double _t2298 = _t103*_t2297;
  const double _t2299 = _t2169*_t2298;
  const double _t2301 = (0.1e1 / 0.3e1)*_t2293;
  const double _t2302 = _t1060*_t2292;
  const double _t2303 = (0.4e1 / 0.3e1)*_t1057;
  const double _t2304 = _t2296*_t325;
  const double _t2305 = _t320*_t933;
  const double _t2306 = _t1905*_t200;
  const double _t2307 = (0.2e1 / 0.3e1)*_t1007;
  const double _t2309 = _t200*_t2263*_t2308;
  const double _t2310 = _t2309*_t47;
  const double _t2311 = (0.1e1 / 0.2e1)*_hc0[68]*_t10*_t101*_t118 - _t2175;
  const double _t2313 = _hc0[61]*_t2312;
  const double _t2314 = (0.1e1 / 0.2e1)*_hc0[64]*_t10*_t101*_t118 - _t2176;
  const double _t2315 = (0.1e1 / 0.2e1)*_hc0[103]*_t10*_t101*_t118 - _t2178;
  const double _t2316 = _t2180 - _t2314*_t39 - _t2315*_t42 - _t306*_t740;
  const double _t2317 = _hc0[51]*_t2312;
  const double _t2318 = (0.1e1 / 0.2e1)*_hc0[99]*_t10*_t101*_t118 - _t2182;
  const double _t2319 = _t2184 - _t2318*_t42 - _t306*_t746 - _t39*((0.1e1 / 0.2e1)*_hc0[54]*_t10*_t101*_t118 - _t2181);
  const double _t2320 = _hc0[96]*_t2312;
  const double _t2321 = _t2187 - _t2318*_t39 - _t306*_t747 - _t42*((0.1e1 / 0.2e1)*_hc0[118]*_t10*_t101*_t118 - _t2186);
  const double _t2322 = _t1065*_t138 + _t1069*_t150 + _t1070*_t152 + _t123*_t1949 + _t137*_t911 + _t144*_t926 + _t150*_t915 + _t152*_t922 + _t2192 + _t246*_t926 - _t306*_t749 - _t39*(_t2314*_t47 + _t2317 + _t2319) - _t42*(_t2315*_t47 + _t2320 + _t2321) + _t47*(_t2311*_t47 + _t2313 + _t2316);
  const double _t2323 = _t177*_t235;
  const double _t2324 = _t278*nb;
  const double _t2325 = _t1060*_t7;
  const double _t2326 = _t2325*_t709*_t72;
  const double _t2327 = _t931*nb;
  const double _t2328 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t341*_t77*na*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t106*_t118*_t14*_t15*_t23*_t341*_t47*na*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*na - 0.4e1 / 0.3e1*_hc1[2]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*_t47*na*nb - 0.8e1*_t106*_t21*_t24*_t339*nb + _t2046*_t956 - 0.8e1*_t21*_t232*_t24*_t339*na*nb - 0.8e1*_t21*_t24*_t339*_t34 - 0.8e1*_t21*_t24*_t339*_t77*na + _t2202 + _t2289*_t2324 + _t2323*_t339 + _t2326*_t339 + _t2327*_t734 + _t235*_t956 + _t377 + _t707*_t931 + _t932 + _t957;
  const double _t2329 = -0.4e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*nb - 0.4e1*_hc2[1]*_t118*_t14*_t15*_t24*_t77*_t953*na*nb + _t1746*_t2172;
  const double _t2330 = (0.1e1 / 0.2e1)*_hc7[68]*_t10*_t101*_t118 - _t2203;
  const double _t2331 = _hc7[61]*_t2312;
  const double _t2332 = (0.1e1 / 0.2e1)*_hc6[64]*_t10*_t101*_t118 - _t2204;
  const double _t2333 = _t2206 - _t2332*_t39 - _t306*_t768;
  const double _t2334 = _hc6[51]*_t2312;
  const double _t2335 = -_t101*_t2204 + _t2207;
  const double _t2336 = -_t1907*_t2302 - _t2214*_t729 + _t393;
  const double _t2337 = 0.2e1*_t1092;
  const double _t2338 = 0.2e1*_t837;
  const double _t2339 = -_t1079*_t228 + _t1119;
  const double _t2340 = _t223*_t787;
  const double _t2341 = _hc5[3]*_t126;
  const double _t2342 = 0.2e1*_t1996;
  const double _t2343 = 0.2e1*_t353;
  const double _t2344 = _hc5[1]*_t762;
  const double _t2345 = _hc5[2]*_t255;
  const double _t2346 = _t129*_t2345;
  const double _t2347 = _t2346*_t97;
  const double _t2348 = _t129*_t265;
  const double _t2349 = _t223*_t777;
  const double _t2350 = _t115*_t2222;
  const double _t2351 = _t220*_t844;
  const double _t2352 = _t222*_t781;
  const double _t2353 = _hc5[3]*_t124;
  const double _t2354 = _hc5[3]*_t90;
  const double _t2355 = _t129*_t794;
  const double _t2356 = _t2094*_t664;
  const double _t2357 = _t2092*_t790;
  const double _t2358 = 0.2e1*_t1066 + 0.2e1*_t1074 + 0.2e1*_t1082 + 0.2e1*_t1083 + 0.2e1*_t1084 + 0.2e1*_t1085 + 0.2e1*_t1086 + 0.2e1*_t1087 + 0.2e1*_t1088 + 0.2e1*_t1089 + 0.2e1*_t1091 + _t1106 + _t1134;
  const double _t2359 = _t1*(_hc5[0]*((0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t138*_t14*_t15*_t23*_t34*_t341*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t2300*_t34*_t7*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t341*_t47*_t77*na*nb + 0.16e2*_hc1[1]*_t101*_t23*_t339*_t34*_t70*na*nb + 0.32e2*_hc1[1]*_t23*_t339*_t34*_t47*_t70*na*nb + (0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t199*_t23*_t34*_t341*na*nb + 0.2e1*_hc2[1]*_t106*_t118*_t14*_t15*_t24*_t953*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t168*_t24*na + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t232*_t24*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t697*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t77 + 0.2e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*na - _t1050*_t1910 - _t1055*_t1910 + 0.4e1*_t106*_t21*_t24*_t950*na*nb - _t1099 - _t1100*_t2295 - _t1101*_t2296 - _t1103*_t733 + 0.4e1*_t168*_t21*_t24*_t339*na*nb - _t1715*_t2292 - _t1715*_t2301 - _t1732*_t2292 - _t1732*_t2301 - _t1809*_t339 - _t1927*_t2305 - _t2033*_t2289 - _t2046*_t937 + 0.8e1*_t21*_t24*_t339*_t77*nb + 0.4e1*_t21*_t24*_t34*_t950*na + 0.8e1*_t21*_t24*_t34*_t950*nb + 0.8e1*_t21*_t24*_t77*_t950*na*nb - _t2161*_t2287 - _t2161*_t2290 - _t2167*_t369 - _t2285*_t340 - _t2286*_t340 - _t2288*_t593 - _t2288*_t602 - 0.4e1 / 0.3e1*_t2291 - _t2293*_t369 - _t2299*_t59 - _t2302*_t714 - _t2303*_t2304 - _t2305*_t2306 - _t2307*_t733 - 0.4e1 / 0.3e1*_t2310 - _t2322 - _t2328 - _t2329 - _t706*_t931 - _t952) + _t1042*_t396 + _t1073*_t783 + _t1081*_t784 + _t1090*_t2094 + _t1094*_t385 + _t1095*_t2343 + _t1096*_t385 + _t124*_t2344 + _t124*_t2349 + _t124*_t2350 + _t124*_t2351 + _t124*_t2356 + _t124*_t2357 + _t1305*_t787 + _t2000*_t2341 + _t2226*_t787 + _t2322 + _t2336*_t673 + _t2337*_t353 + _t2338*_t349 + _t2340*_t353 + _t2342*_t349 + _t2347 + _t2348*_t793 + _t2352*_t2353 + _t2354*_t2355 + _t268*_t959 + _t270*(0.2e1*_t1076 + _t1117 + _t2339) + _t394*_t667 + _t396*_t974 + _t396*_t977 + _t399*_t969 + _t400*_t969 + _t451*_t777 + _t791*((0.1e1 / 0.2e1)*_hc7[45]*_t10*_t118*_t729 - _t352) + _t98*(_t1075*_t138 + _t1079*_t150 + _t123*_t1974 + _t137*_t963 + _t150*_t966 + _t214*_t926 + _t2211 + _t262*_t926 - _t306*_t770 - _t39*(_t2332*_t47 + _t2334 + _t2335) + _t47*(_t2330*_t47 + _t2331 + _t2333))) - _t1069*_t228 - _t1070*_t229 + _t1108 + _t2229 + _t2358 + _t912 + _t916 + _t917 + _t919 + _t923 + _t978;
  const double _t2360 = _t375*_t53;
  const double _t2361 = _t375*_t77;
  const double _t2362 = (0.2e1 / 0.3e1)*_t933;
  const double _t2363 = (0.8e1 / 0.3e1)*_t1058;
  const double _t2364 = _t2169*_t251;
  const double _t2365 = (0.2e1 / 0.3e1)*_t2293;
  const double _t2366 = _t1060*_t2362;
  const double _t2367 = _t2046*_t317;
  const double _t2368 = (0.4e1 / 0.3e1)*_t733;
  const double _t2369 = (0.8e1 / 0.3e1)*_t1057;
  const double _t2370 = _t2362*na;
  const double _t2371 = _t246*_t996;
  const double _t2372 = _hc0[68]*_t10*_t101*_t118 - _t2240;
  const double _t2373 = _hc0[64]*_t10*_t101*_t118 - _t2241;
  const double _t2374 = _hc0[103]*_t10*_t101*_t118 - _t2243;
  const double _t2375 = _t2246 - _t2373*_t39 - _t2374*_t42 - _t363*_t740;
  const double _t2376 = _hc0[99]*_t10*_t101*_t118 - _t2248;
  const double _t2377 = _t2250 - _t2376*_t42 - _t363*_t746 - _t39*(_hc0[54]*_t10*_t101*_t118 - _t2247);
  const double _t2378 = _t2253 - _t2376*_t39 - _t363*_t747 - _t42*(_hc0[118]*_t10*_t101*_t118 - _t2252);
  const double _t2379 = _t1104*_t138 + _t1107*_t150 + _t1109*_t152 + _t122*_t1949 + _t137*_t983 + _t150*_t987 + _t152*_t992 + _t2185 + _t2256 + _t2371 - _t363*_t749 - _t39*(0.2e1*_t2317 + _t2373*_t47 + _t2377) - _t42*(0.2e1*_t2320 + _t2374*_t47 + _t2378) + _t47*(0.2e1*_t2313 + _t2372*_t47 + _t2375);
  const double _t2380 = -0.4e1*_hc2[1]*_t106*_t118*_t14*_t15*_t24*_t953*na*nb - 0.4e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*na + _t1746*_t2299;
  const double _t2381 = _t1000*nb;
  const double _t2382 = -0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t341*_t77*na*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t106*_t118*_t14*_t15*_t23*_t341*_t47*na*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*na - 0.8e1 / 0.3e1*_hc1[2]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*_t47*na*nb + _t1000*_t707 + _t1001 + _t1002 + _t1003*_t2046 + _t1003*_t235 + _t1004 - 0.8e1*_t106*_t21*_t24*_t375*nb - 0.8e1*_t21*_t232*_t24*_t375*na*nb - 0.8e1*_t21*_t24*_t34*_t375 - 0.8e1*_t21*_t24*_t375*_t77*na + _t2264 + _t2323*_t375 + _t2324*_t2361 + _t2326*_t375 + _t2381*_t734;
  const double _t2383 = _t262*_t996;
  const double _t2384 = _hc7[68]*_t10*_t101*_t118 - _t2265;
  const double _t2385 = _hc6[64]*_t10*_t101*_t118 - _t2266;
  const double _t2386 = _t2268 - _t2385*_t39 - _t363*_t768;
  const double _t2387 = -_t101*_t2266 + _t2269;
  const double _t2388 = -_t1907*_t2366 - _t2273*_t729 + _t407;
  const double _t2389 = -_t1035*_t262 - _t1118*_t228 + _t2276;
  const double _t2390 = _hc5[3]*_t130;
  const double _t2391 = 0.2e1*_t385;
  const double _t2392 = 0.2e1*_t265;
  const double _t2393 = _t2392*_t793;
  const double _t2394 = _t2354*_t795;
  const double _t2395 = 0.4e1*_t1068 + 0.2e1*_t1105 + 0.2e1*_t1114 + 0.2e1*_t1122 + 0.2e1*_t1123 + 0.2e1*_t1124 + 0.2e1*_t1125 + 0.2e1*_t1126 + 0.2e1*_t1127 + 0.2e1*_t1128 + 0.2e1*_t1129 + 0.2e1*_t1131 + 0.2e1*_t1132 + 0.2e1*_t1133 + _t129*_t2093 + _t129*_t2098 + _t129*_t2337;
  const double _t2397 = _t1687*_t322;
  const double _t2398 = 0.32e2*_t2397;
  const double _t2401 = _t50*_t53;
  const double _t2402 = _t235*_t278;
  const double _t2403 = _t278*_t34;
  const double _t2404 = (0.1e1 / 0.3e1)*_t1007;
  const double _t2405 = _t2325*_t235;
  const double _t2406 = _t200*_t2113;
  const double _t2407 = _t2114*_t588;
  const double _t2408 = _t101*_t2309;
  const double _t2409 = _t101*_t2311 + _t123*_t2060 + _t2316;
  const double _t2410 = _hc0[45]*_t7;
  const double _t2412 = _t1069*_t545 + _t1070*_t546 + _t2192 + _t2371 - _t306*_t816 - _t39*(_t101*_t2314 + _t123*_t2067 + _t2319) - _t42*(_t101*_t2315 + _t123*_t2064 + _t2321);
  const double _t2413 = _t1065*_t609 - _t1067 + _t2409*_t47 - _t2410*_t2411 + _t2412;
  const double _t2414 = _hc7[45]*_t7;
  const double _t2415 = _t306*_t827;
  const double _t2416 = _t39*(_t101*_t2332 + _t123*_t2082 + _t2335);
  const double _t2417 = _t101*_t2330 + _t123*_t2076 + _t2333;
  const double _t2418 = 0.2e1*_t396;
  const double _t2419 = _hc5[1]*_t820;
  const double _t2420 = _t115*_t2346;
  const double _t2421 = _t223*_t831;
  const double _t2422 = _hc5[2]*_t288;
  const double _t2423 = _t2422*_t97;
  const double _t2424 = _t296*_t793;
  const double _t2425 = _t298*_t672;
  const double _t2426 = _hc5[3]*_t109;
  const double _t2427 = _t1836*_t2095;
  const double _t2428 = -_t1069*_t684 - _t1070*_t685 - _t2218*_t246 + _t2229;
  const double _t2429 = _t1*(_hc5[0]*((0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t106*_t118*_t14*_t15*_t23*_t341*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t1056*_t118*_t14*_t15*_t23*_t34*na*nb + (0.14e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t2300*_t34*_t7*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t272*_t34*_t341*na*nb + 0.32e2*_hc1[1]*_t101*_t23*_t339*_t34*_t70*na*nb + 0.16e2*_hc1[1]*_t23*_t339*_t34*_t47*_t70*na*nb + (0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t23*_t285*_t34*_t341*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t106*_t118*_t125*_t14*_t15*_t24 + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t232*_t24*na + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t277*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t797*na*nb + 0.2e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*nb + 0.2e1*_hc2[1]*_t118*_t14*_t15*_t24*_t77*_t953*na*nb - _t1048*_t2028 - _t1048*_t286 - _t1050*_t2116 - _t1053*_t2116 + 0.8e1*_t106*_t21*_t24*_t339*na + 0.8e1*_t106*_t21*_t24*_t950*na*nb - _t1063*_t2362 - _t1064*_t2028 - _t1064*_t2406 - _t1064*_t2407 - _t1064*_t286 - _t1100*_t2167 - _t1100*_t2293 - _t1100*_t2367 - _t1101*_t2325 - _t1139 - _t1141 - 0.2e1 / 0.3e1*_t1143*_t733 - _t2028*_t2404 + 0.4e1*_t21*_t24*_t277*_t339*na*nb + 0.8e1*_t21*_t24*_t34*_t950*na + 0.4e1*_t21*_t24*_t34*_t950*nb + 0.4e1*_t21*_t24*_t77*_t950*na*nb - _t2161*_t2401 - _t2161*_t2403 - _t2172*_t59 - _t2303*_t2405 - _t2328 - _t2380 - _t2396*_t340 - _t2398*_t339 - _t2399*_t340 - _t2400*_t340 - _t2402*_t339 - _t2404*_t286 - 0.4e1 / 0.3e1*_t2408 - _t2413 - _t806*_t937 - _t806*_t956) + _t1073*_t300 + _t1081*_t1153 + _t1081*_t843 + _t1093*_t2418 + _t1095*_t410 + _t1096*_t410 + _t1144*_t225 + _t1148*_t270 + _t1148*_t356 + _t1150*_t349 + _t1155*_t353 + _t1156*_t2343 + _t1158*_t353 + _t124*_t2419 + _t124*_t2421 + _t124*_t2423 + _t124*_t2424 + _t124*_t2427 + _t1305*_t296 + _t1419*_t2348 + _t1424*_t2392 + _t2093*_t396 + _t2095*_t2341 + _t2215*_t835 + _t2226*_t296 + _t2337*_t396 + _t2338*_t394 + _t2342*_t394 + _t2348*_t844 + _t2353*_t2425 + _t2355*_t2426 + _t2413 + _t2420 + _t451*_t831 + _t841*((0.1e1 / 0.2e1)*_hc7[45]*_t10*_t118*_t670 - _t352) + _t98*(0.4e1*_t1075*_t7*_t70 - _t1077 + (0.56e2 / 0.9e1)*_t1079*_t12*_t125 + (0.28e2 / 0.9e1)*_t118*_t125*_t262 - _t2209 - _t2210 - _t2411*_t2414 - _t2415 - _t2416 + _t2417*_t47)) + _t1135 + _t1137 + _t1159 + _t2358 + _t2428;
  const double _t2431 = _t101*_t2372 + _t122*_t2060 + _t2375;
  const double _t2433 = _t1107*_t545 + _t1109*_t546 + _t2251*_t246 + _t2256 - _t363*_t816 - _t39*(_t101*_t2373 + _t122*_t2067 + _t2377) - _t42*(_t101*_t2374 + _t122*_t2064 + _t2378);
  const double _t2434 = -0.2e1*_t1067 + _t1104*_t609 - _t2410*_t2432 + _t2431*_t47 + _t2433;
  const double _t2435 = _t363*_t827;
  const double _t2436 = _t39*(_t101*_t2385 + _t122*_t2082 + _t2387);
  const double _t2437 = _t101*_t2384 + _t122*_t2076 + _t2386;
  const double _t2438 = _t129*_t1419;
  const double _t2439 = _t2426*_t795;
  const double _t2440 = -_t1107*_t684 - _t1109*_t685 - _t2278*_t246 + _t2284;
  const double _t2441 = 0.48e2*_t2397;
  const double _t2443 = _t106*_t955;
  const double _t2444 = _t1899*_t34;
  const double _t2445 = _t235*_t876;
  const double _t2446 = _t2115*_t955;
  const double _t2447 = _t286*_t933;
  const double _t2448 = _t1054*_t106;
  const double _t2449 = _t1904*_t200;
  const double _t2450 = _t2305*_t2449;
  const double _t2451 = _t101*_t2409 + _t1065*_t849 + _t123*_t2124 + _t2412;
  const double _t2452 = 0.3e1*_t1155;
  const double _t2453 = 0.3e1*_t1150;
  const double _t2454 = _t223*_t904;
  const double _t2455 = 0.3e1*_t1156;
  const double _t2456 = _hc5[1]*_t878;
  const double _t2457 = _t223*_t892;
  const double _t2458 = _t115*_t129;
  const double _t2459 = _t124*_t1419;
  const double _t2460 = 0.6e1*_t399;
  const double _t2461 = _t1*(_hc5[0]*(0.4e1*_hc1[1]*_hc2[1]*_t101*_t106*_t118*_t14*_t15*_t23*_t341*na*nb + 0.4e1*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*na + 0.2e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t272*_t34*_t341*na*nb + 0.48e2*_hc1[1]*_t101*_t23*_t339*_t34*_t70*na*nb + 0.2e1*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t23*_t285*_t34*_t341*na*nb + 0.6e1*_hc2[1]*_t106*_t118*_t14*_t15*_t24*_t953*na*nb + _hc2[1]*_t118*_t125*_t14*_t15*_t24*_t277*na + (0.1e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t853*na*nb + 0.6e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*na - _t1054*_t2116 + 0.24e2*_t106*_t21*_t24*_t339*na + 0.12e2*_t106*_t21*_t24*_t950*na*nb - _t1142*_t2293 - _t1142*_t933 - _t1143*_t286 - _t1743*_t2299 - _t1745*_t2443 + 0.12e2*_t21*_t24*_t277*_t339*na*nb + 0.12e2*_t21*_t24*_t34*_t950*na - _t2111*_t2327 - _t2161*_t2444 - _t2173*_t846 - _t2202 - _t2327*_t875 - _t2441*_t339 - _t2442*_t340 - _t2445*_t339 - _t2446*_t59 - _t2447*na - _t2448*_t58 - _t2450*_t272 - _t2450*_t877 - _t2451 - _t321*_t867 - _t876*_t931) + _t1144*_t896 + _t1148*_t400 + _t1148*_t897 + _t1158*_t396 + _t124*_t2135 + _t124*_t2456 + _t124*_t2457 + _t126*_t2134 + _t1424*_t296 + _t1424*_t904 + (0.3e1 / 0.2e1)*_t1520*_t296 + _t2225*_t298*_t781 + _t2336*_t898 + (0.3e1 / 0.2e1)*_t2422*_t2458 + _t2451 + _t2452*_t396 + _t2453*_t394 + _t2454*_t396 + _t2455*_t410 + _t2459*_t296 + _t2459*_t904 + _t400*(0.2e1*_t1146 + _t1147 + _t2339) + _t451*_t892 + _t841*((0.3e1 / 0.2e1)*_hc7[45]*_t10*_t118*_t729 - _t2219) + _t98*(_t101*_t2417 + _t1075*_t849 + _t1079*_t545 + _t123*_t2131 + _t2211 + _t2383 - _t2415 - _t2416)) + 0.3e1*_t1135 + (0.3e1 / 0.2e1)*_t1136 + 0.3e1*_t1145 + 0.3e1*_t1149 + 0.3e1*_t1151 + 0.3e1*_t1152 + 0.3e1*_t1154 + (0.3e1 / 0.2e1)*_t1176 + (0.3e1 / 0.2e1)*_t1177 + (0.3e1 / 0.2e1)*_t1178 + _t129*_t2455 + _t2428 + _t2460*_t396 + _t394*_t907;
  const double _t2462 = _t317*_t806;
  const double _t2463 = _t1408*na;
  const double _t2464 = _t2370*_t2449;
  const double _t2465 = _t101*_t2431 + _t1104*_t849 + _t122*_t2124 + _t2433;
  const double _t2466 = 0.3e1*_t2422;
  const double _t2467 = _t2137*_t844;
  const double _t2468 = _t2139*_t298;
  const double _t2469 = 0.6e1*_t975;
  const double _t2470 = _t427*_t670;
  const double _t2471 = _hc6[39]*_t47;
  const double _t2472 = _hc5[3]*_t132;
  const double _t2473 = _t132*_t97;
  const double _t2474 = _t422*_t670;
  const double _t2475 = _t1197*_t47;
  const double _t2476 = _hc5[3]*_t134;
  const double _t2477 = _t134*_t97;
  const double _t2478 = _t427*_t729;
  const double _t2479 = 0.2e1*_t2345;
  const double _t2480 = 0.2e1*_t1204 + 0.2e1*_t1207 + 0.2e1*_t1208 + 0.2e1*_t1209 + 0.2e1*_t1210 + 0.2e1*_t1211 + 0.2e1*_t1212 + _t1224*_t270 + _t132*_t2098 + _t428*_t784;
  const double _t2481 = _hc6[66]*_t101*_t19 - _t771;
  const double _t2482 = _t1153*_t423 + _t1195*_t400 + 0.2e1*_t1216 + 0.2e1*_t1217 + 0.2e1*_t1218 + 0.2e1*_t1219 + 0.2e1*_t1220 + 0.2e1*_t1221 + 0.2e1*_t1222 + _t134*_t2098;
  const double _t2483 = _t18*_t2073;
  const double _t2484 = _t18*_t2074 + _t2483;
  const double _t2485 = _t1179*_t265;
  const double _t2486 = _t115*_t2479;
  const double _t2487 = _t101*_t2481 - _t101*_t771 + _t19*_t2127 + _t829;
  const double _t2488 = 0.6e1*_t1156;
  const double _t2489 = _t115*_t132;
  const double _t2490 = _hc6[36]*_t101;
  const double _t2491 = _t115*_t134;
  const double _t2492 = _t1274*nb;
  const double _t2493 = _t1258*nb;
  const double _t2494 = _t1325*_t2493;
  const double _t2495 = _t50*_t936;
  const double _t2496 = _t1262*_t34;
  const double _t2498 = _t1284*_t2497;
  const double _t2499 = _t2498*_t369;
  const double _t2500 = _t336*_t437;
  const double _t2501 = _t2261*_t949;
  const double _t2503 = (0.1e1 / 0.72e2)*_hc2[8];
  const double _t2506 = _hc2[4]*_t2502;
  const double _t2507 = (0.7e1 / 0.108e3)*_hc2[2]*_t329*_t330*_t440*_t453 + (0.7e1 / 0.216e3)*_hc2[3]*_t118*_t1265*_t28 + (0.1e1 / 0.216e3)*_hc2[7]*_t1271*_t14*_t22*_t440*_t72 - _t1268*_t2500 + (0.1e1 / 0.18e2)*_t14*_t15*_t182*_t37*_t437 - _t2501 - _t42*((0.1e1 / 0.48e2)*_hc2[10]*_t183*_t22*_t334*_t437 - _hc2[11]*_t2505 + (0.1e1 / 0.18e2)*_hc2[6]*_t14*_t15*_t37*_t437 - _hc2[7]*_t2504*_t440 - _t2502*_t2503) - 0.7e1 / 0.54e2*_t474 - _t85*((0.1e1 / 0.18e2)*_hc2[2]*_t14*_t15*_t37*_t437 - _hc2[3]*_t2504*_t440 + (0.1e1 / 0.48e2)*_hc2[7]*_t183*_t22*_t334*_t437 - _hc2[8]*_t2505 - 0.1e1 / 0.72e2*_t2506);
  const double _t2508 = _t24*_t951;
  const double _t2509 = _t2492*_t2508;
  const double _t2510 = _t1804*_t437;
  const double _t2511 = _t1278*_t2510;
  const double _t2514 = _hc0[15]*_t2513;
  const double _t2515 = _t1244*_t150;
  const double _t2516 = _t1251*_t152;
  const double _t2517 = -_t2514 + _t2515 + _t2516;
  const double _t2518 = -0.1e1 / 0.2e1*_hc2[2]*_t24*_t2512*_t329*_t330*_t34*_t440*na*nb - 0.4e1*_t21*_t24*_t2507*_t34*na*nb + _t2509 + _t2511 + _t2517;
  const double _t2519 = -_hc0[61]*_t447 + (0.1e1 / 0.4e1)*_hc0[64]*_t183*_t440;
  const double _t2520 = _t440*_t908;
  const double _t2521 = -_hc0[51]*_t447 + (0.1e1 / 0.4e1)*_hc0[54]*_t183*_t440;
  const double _t2522 = -_hc0[96]*_t447 + (0.1e1 / 0.4e1)*_hc0[99]*_t183*_t440;
  const double _t2523 = -0.1e1 / 0.3e1*_hc0[45]*_t37*_t437 + _t2520 + _t2521*_t39 + _t2522*_t42;
  const double _t2524 = _t440*_t913;
  const double _t2525 = -_hc0[31]*_t447 + (0.1e1 / 0.4e1)*_hc0[34]*_t183*_t440;
  const double _t2526 = -_hc0[86]*_t447 + (0.1e1 / 0.4e1)*_hc0[89]*_t183*_t440;
  const double _t2527 = -0.1e1 / 0.3e1*_hc0[25]*_t37*_t437 + _t2524 + _t2525*_t39 + _t2526*_t42;
  const double _t2528 = _t440*_t920;
  const double _t2529 = -0.1e1 / 0.3e1*_hc0[80]*_t37*_t437 + _t2526*_t39 + _t2528 + _t42*(-_hc0[111]*_t447 + (0.1e1 / 0.4e1)*_hc0[114]*_t183*_t440);
  const double _t2530 = _t363*_t915;
  const double _t2531 = -_t2530;
  const double _t2532 = _t440*_t925;
  const double _t2533 = _t2531 + _t2532;
  const double _t2534 = _t1249*_t144 + _t1254*_t138 + _t2533 - _t39*(_t2521*_t47 - _t2527) - _t42*(_t2522*_t47 - _t2529) + _t47*(_t2519*_t47 - _t2523);
  const double _t2535 = _hc7[61]*_t47;
  const double _t2536 = _hc6[51]*_t302*_t485 - 0.1e1 / 0.3e1*_hc7[45]*_t37*_t437;
  const double _t2537 = _hc6[25]*_t1249;
  const double _t2538 = _t363*_t966;
  const double _t2539 = -_hc7[15]*_t2513 + (0.7e1 / 0.9e1)*_t2275*_t440;
  const double _t2540 = 0.4e1*_t353;
  const double _t2541 = _t2354*_t97;
  const double _t2542 = _t220*_t664;
  const double _t2543 = _hc5[1]*_t959;
  const double _t2544 = _t223*_t969;
  const double _t2545 = _t1090*_t220;
  const double _t2546 = _t222*_t2341;
  const double _t2547 = _hc5[2]*_t349;
  const double _t2548 = 0.2e1*_t2547;
  const double _t2549 = _t129*_t2543 + _t129*_t2544 + _t129*_t2545 + _t129*_t2546 + _t1491*_t2343 + _t2223*_t2548 + _t2283*_t385;
  const double _t2550 = 0.2e1*_t1303;
  const double _t2551 = _t129*_t2550 + 0.2e1*_t1306 + _t1464*_t2343;
  const double _t2552 = -_t1244*_t228 - _t1251*_t229 + _t1318;
  const double _t2553 = _t1*(_hc5[0]*((0.1e1 / 0.6e1)*_hc1[1]*_hc2[1]*_t125*_t138*_t14*_t15*_t23*_t34*_t437*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t125*_t14*_t15*_t23*_t34*_t437*_t47*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t125*_t14*_t15*_t23*_t437*_t47*_t77*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t1279*_t23*_t329*_t330*_t34*_t440*_t47*na*nb + (0.1e1 / 0.6e1)*_hc1[2]*_hc2[1]*_t125*_t14*_t15*_t199*_t23*_t34*_t437*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t24*_t34*_t341*_t437*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t24*_t341*_t437*_t77*na*nb + (0.1e1 / 0.12e2)*_hc2[2]*_t168*_t24*_t329*_t330*_t440*_t453*na*nb + (0.1e1 / 0.6e1)*_hc2[2]*_t24*_t329*_t330*_t440*_t453*_t77*nb - _t1256*_t1910 + 0.8e1*_t1274*_t21*_t24*_t34*nb + 0.8e1*_t1274*_t21*_t24*_t77*na*nb - _t1326 - _t1332*_t2294 - _t1334*_t2495 - _t1336 - _t2290*_t2492 - _t2494 - _t2496*_t593 - _t2496*_t602 - _t2499 - _t2518 - _t2534) + _t1287*_t783 + _t1292*_t784 + _t1295*_t969 - _t1299*_t791 - _t1299*_t974 - _t1299*_t977 + _t1300*_t791 + _t1300*_t974 + _t1300*_t977 + _t1302*_t2092 + _t1302*_t2222 + _t1302*_t2542 + _t1303*_t2540 + _t1305*_t2391 + _t1342*_t270 + _t1348*_t353 + _t1350*_t975 + _t1351*_t2541 - _t1352*_t975 + _t2517 + _t2534 + _t2549 + _t464*_t667 + _t464*_t673 + _t98*(_t1249*_t214 + _t1822*_t444 - _t2538 + _t2539 - _t39*(-_t1821*_t447 + _t2537) - _t447*_t648 + _t47*((0.1e1 / 0.4e1)*_hc6[64]*_t183*_t440*_t47 - _t2535*_t447 - _t2536))) + 0.2e1*_t1255 + 0.2e1*_t1288 + 0.2e1*_t1293 + 0.2e1*_t1294 + _t1353 + _t2540*_t451 + _t2551 + _t2552;
  const double _t2554 = -_hc0[61]*_t470 + (0.1e1 / 0.2e1)*_hc0[64]*_t183*_t440;
  const double _t2555 = -0.2e1 / 0.3e1*_hc0[45]*_t37*_t437;
  const double _t2556 = _t440*_t980;
  const double _t2557 = -_hc0[51]*_t470 + (0.1e1 / 0.2e1)*_hc0[54]*_t183*_t440;
  const double _t2558 = -_hc0[96]*_t470 + (0.1e1 / 0.2e1)*_hc0[99]*_t183*_t440;
  const double _t2559 = _t2555 + _t2556 + _t2557*_t39 + _t2558*_t42;
  const double _t2560 = _t47*(_t2554*_t47 - _t2559);
  const double _t2561 = _t1320*_t138;
  const double _t2562 = -0.2e1 / 0.3e1*_hc0[25]*_t37*_t437;
  const double _t2563 = _t440*_t985;
  const double _t2564 = -_hc0[31]*_t470 + (0.1e1 / 0.2e1)*_hc0[34]*_t183*_t440;
  const double _t2565 = -_hc0[86]*_t470 + (0.1e1 / 0.2e1)*_hc0[89]*_t183*_t440;
  const double _t2566 = _t2562 + _t2563 + _t2564*_t39 + _t2565*_t42;
  const double _t2567 = _t39*(_t2557*_t47 - _t2566);
  const double _t2568 = -0.2e1 / 0.3e1*_hc0[80]*_t37*_t437;
  const double _t2569 = _t440*_t990;
  const double _t2570 = _t2565*_t39 + _t2568 + _t2569 + _t42*(-_hc0[111]*_t470 + (0.1e1 / 0.2e1)*_hc0[114]*_t183*_t440);
  const double _t2571 = _t42*(_t2558*_t47 - _t2570);
  const double _t2572 = _t440*_t995;
  const double _t2573 = -_t2572;
  const double _t2574 = -_t1382;
  const double _t2575 = (0.4e1 / 0.3e1)*_t1277;
  const double _t2576 = _t1284*_t2575;
  const double _t2577 = (0.2e1 / 0.3e1)*_t2493;
  const double _t2578 = -_t1281*_t2577;
  const double _t2579 = (0.4e1 / 0.3e1)*_t2493;
  const double _t2580 = _t1284*_t2579;
  const double _t2581 = -_t1005*_t2498;
  const double _t2582 = _t1281*_t2497;
  const double _t2583 = _t2582*_t369;
  const double _t2584 = _t2573 + _t2574 + _t2576 + _t2578 + _t2580 + _t2581 + _t2583;
  const double _t2585 = _t1310*_t150;
  const double _t2586 = _t1312*_t152;
  const double _t2588 = _hc0[15]*_t2587;
  const double _t2589 = _t1322*nb;
  const double _t2590 = _hc2[8]*_t2502;
  const double _t2592 = _t1275*nb;
  const double _t2593 = _t1269*_t2512;
  const double _t2594 = _t1278*_t2593;
  const double _t2595 = _t322*na;
  const double _t2596 = _t2510*_t2595;
  const double _t2597 = -_t2508*_t2589 + _t2588 + _t2592*((0.7e1 / 0.54e2)*_hc2[2]*_t329*_t330*_t440*_t453 + (0.7e1 / 0.108e3)*_hc2[3]*_t118*_t1265*_t28 + (0.1e1 / 0.108e3)*_hc2[7]*_t1271*_t14*_t22*_t440*_t72 - _t1014*_t2199 + (0.1e1 / 0.9e1)*_t14*_t15*_t182*_t37*_t437 - _t2500*_t328 - _t2501 - _t42*((0.1e1 / 0.24e2)*_hc2[10]*_t183*_t22*_t334*_t437 - _hc2[11]*_t2591 + (0.1e1 / 0.9e1)*_hc2[6]*_t14*_t15*_t37*_t437 - 0.1e1 / 0.36e2*_t2590 - _t440*_t942) - 0.7e1 / 0.27e2*_t474 - _t85*((0.1e1 / 0.9e1)*_hc2[2]*_t14*_t15*_t37*_t437 + (0.1e1 / 0.24e2)*_hc2[7]*_t183*_t22*_t334*_t437 - _hc2[8]*_t2591 - 0.1e1 / 0.36e2*_t2506 - _t440*_t947)) + _t2594 - _t2596*_t59;
  const double _t2598 = -_t2585 - _t2586 + _t2597;
  const double _t2599 = _t1316*_t144;
  const double _t2600 = _t306*_t987;
  const double _t2601 = _t170*_t322;
  const double _t2602 = _t21*_t24*_t80;
  const double _t2603 = _t2602*_t77;
  const double _t2604 = _t1331*_t2294;
  const double _t2605 = _t2294*_t24;
  const double _t2606 = _t1910*_t24;
  const double _t2607 = _t1334*_t2297;
  const double _t2608 = _t1337*_t34;
  const double _t2609 = _t369*_t474;
  const double _t2610 = _t1322*_t2601 - _t1332*_t1910 + _t1334*_t2606 - _t1375*_t2495 + _t1375*_t2605 - _t1377 + _t1379 - _t2290*_t2589 + _t2530 + _t2589*_t2603 - _t2599 + _t2600 - 0.2e1 / 0.3e1*_t2604 - _t2607*_t593 - _t2607*_t602 + _t2608*_t593 + _t2608*_t602 + _t2609*_t936;
  const double _t2611 = -_t2588;
  const double _t2612 = _t2572 + _t2585 + _t2586 + _t2611;
  const double _t2613 = -0.2e1 / 0.3e1*_hc7[45]*_t37*_t437 + _t440*_t961;
  const double _t2614 = _hc6[25]*_t1316;
  const double _t2615 = -0.14e2 / 0.9e1*_hc6[25]*_t440*_t453 + _hc7[15]*_t2587;
  const double _t2616 = _hc5[1]*_t1018;
  const double _t2617 = _hc5[2]*_t381;
  const double _t2618 = _t2223*_t2617;
  const double _t2619 = _t2541*_t483;
  const double _t2620 = _t1029*_t223;
  const double _t2621 = _t1130*_t220;
  const double _t2622 = _t222*_t2390;
  const double _t2623 = _t1029*_t451 + _t1037*_t1305 + _t1037*_t2226 + _t124*_t2616 + _t124*_t2620 + _t124*_t2621 + _t124*_t2622 + _t1342*_t784 + _t1347*_t2343 + _t1349*_t385 + _t1350*_t791 + _t1350*_t974 + _t1350*_t977 + _t1351*_t2092 + _t1351*_t2222 + _t1351*_t2542 - _t1352*_t791 - _t1352*_t974 - _t1352*_t977 + _t1388*_t270 + _t1491*_t385 + _t2549 + _t2550*_t385 + _t2599 - _t2600 + _t2618 + _t2619 + _t471*_t969 + _t478*_t667 + _t478*_t673 + _t481*_t975 - _t482*_t975 + _t98*((0.1e1 / 0.2e1)*_hc6[51]*_t138*_t183*_t440 - _t1025*_t306 + (0.2e1 / 0.3e1)*_t214*_t37*_t437 - _t2538 - _t2615 - _t39*(-_t1821*_t470 + _t2614) + _t47*((0.1e1 / 0.2e1)*_hc6[64]*_t183*_t440*_t47 - _t2535*_t470 - _t2613) - _t470*_t648);
  const double _t2624 = -_t1045*_t440;
  const double _t2625 = -_t1310*_t228 - _t1312*_t229 + _t1364 + _t2624;
  const double _t2626 = _t129*_t1349;
  const double _t2627 = 0.2e1*_t1343 + 0.2e1*_t1344 + 0.2e1*_t1345 + 0.2e1*_t1346 + _t1391 + _t1392 + _t2551 + _t2626;
  const double _t2628 = _hc0[61]*_t47;
  const double _t2631 = -0.4e1 / 0.3e1*_hc0[45]*_t37*_t437 + _hc0[54]*_t2629 - 0.1e1 / 0.6e1*_hc0[96]*_t183*_t2*_t3*_t437 + _hc0[99]*_t2630 + _t2556;
  const double _t2632 = _t47*(_hc0[64]*_t183*_t440*_t47 - _t2628*_t446 - _t2631);
  const double _t2633 = _t1363*_t144;
  const double _t2634 = -0.4e1 / 0.3e1*_hc0[25]*_t37*_t437 + _hc0[34]*_t2629 - 0.1e1 / 0.6e1*_hc0[86]*_t183*_t2*_t3*_t437 + _hc0[89]*_t2630 + _t2563;
  const double _t2635 = _t39*(_hc0[54]*_t183*_t440*_t47 - _t1356*_t446 - _t2634);
  const double _t2636 = _t1035*_t987;
  const double _t2637 = _t446*_t526;
  const double _t2638 = _t1777*_t441;
  const double _t2639 = _hc0[96]*_t47;
  const double _t2640 = -0.1e1 / 0.6e1*_hc0[111]*_t183*_t2*_t3*_t437 + _hc0[114]*_t2630 - 0.4e1 / 0.3e1*_hc0[80]*_t37*_t437 + _hc0[89]*_t2629 + _t2569;
  const double _t2641 = _t42*(_hc0[99]*_t183*_t440*_t47 - _t2639*_t446 - _t2640);
  const double _t2642 = _t1380*nb;
  const double _t2643 = (0.2e1 / 0.3e1)*_t455;
  const double _t2644 = _t1277*_t1284;
  const double _t2645 = _t1284*_t2493;
  const double _t2647 = _t1261*_t1284;
  const double _t2648 = _t1375*_t2297;
  const double _t2649 = _t2297*_t474;
  const double _t2650 = (0.2e1 / 0.3e1)*_t2649;
  const double _t2651 = _t474*_t936;
  const double _t2652 = _t1360*_t28;
  const double _t2653 = (0.28e2 / 0.9e1)*_t2652;
  const double _t2655 = _hc0[15]*_t2654;
  const double _t2656 = _hc0[86]*_t4;
  const double _t2657 = _t2656*_t440;
  const double _t2658 = _t1801*_t2657;
  const double _t2660 = _t2659*_t302*_t531;
  const double _t2661 = _t2595*_t59;
  const double _t2662 = -_t1746*_t2596 - _t2508*_t2642 + _t2592*((0.7e1 / 0.27e2)*_hc2[2]*_t329*_t330*_t440*_t453 + (0.7e1 / 0.54e2)*_hc2[3]*_t118*_t1265*_t28 + (0.1e1 / 0.54e2)*_hc2[7]*_t1271*_t14*_t22*_t440*_t72 - 0.4e1 / 0.9e1*_t1014*_t16*_t305 + (0.2e1 / 0.9e1)*_t14*_t15*_t182*_t37*_t437 - _t2500*_t373 - _t42*((0.1e1 / 0.12e2)*_hc2[10]*_t183*_t22*_t334*_t437 - 0.1e1 / 0.72e2*_hc2[11]*_t1272 + (0.2e1 / 0.9e1)*_hc2[6]*_t14*_t15*_t37*_t437 - _t1010*_t440 - 0.1e1 / 0.18e2*_t2590) - 0.14e2 / 0.27e2*_t474 - _t85*((0.2e1 / 0.9e1)*_hc2[2]*_t14*_t15*_t37*_t437 + (0.1e1 / 0.12e2)*_hc2[7]*_t183*_t22*_t334*_t437 - _t1013*_t440 - _t1272*_t2503 - 0.1e1 / 0.18e2*_t2506)) + _t2593*_t2661 - _t2653 + _t2655 - _t2658 + _t2660;
  const double _t2663 = _t2573 + _t2662;
  const double _t2664 = -0.4e1 / 0.3e1*_hc7[45]*_t37*_t437 + _t1020*_t440;
  const double _t2665 = _hc6[25]*_t1363;
  const double _t2666 = _hc6[51]*_t446;
  const double _t2667 = -_hc7[15]*_t2654 + _t1026*_t440;
  const double _t2668 = 0.4e1*_t385;
  const double _t2669 = -0.8e1 / 0.3e1*_hc7[15]*_t37*_t437 + _t1034*_t440;
  const double _t2670 = _t2572 + _t2653 - _t2655 + _t2658 - _t2660;
  const double _t2671 = _t26*_t2656;
  const double _t2673 = _hc0[80]*_t183;
  const double _t2674 = _t2673*_t4;
  const double _t2675 = (0.8e1 / 0.3e1)*_hc0[15]*_t1248 - 0.8e1 / 0.3e1*_t1361 + _t2624 - _t2671*_t485 + _t2672*_t2674;
  const double _t2677 = _hc0[54]*_t2676 - 0.1e1 / 0.12e2*_hc0[96]*_t183*_t2*_t3*_t437 + _hc0[99]*_t1399 + _t2520 + _t2555;
  const double _t2678 = _t47*((0.1e1 / 0.2e1)*_hc0[64]*_t183*_t440*_t47 - _t2628*_t470 - _t2677);
  const double _t2679 = _hc0[34]*_t2676 - 0.1e1 / 0.12e2*_hc0[86]*_t183*_t2*_t3*_t437 + _hc0[89]*_t1399 + _t2524 + _t2562;
  const double _t2680 = _t39*((0.1e1 / 0.2e1)*_hc0[54]*_t183*_t440*_t47 - _t1356*_t470 - _t2679);
  const double _t2681 = _t470*_t526;
  const double _t2682 = _t1777*_t469;
  const double _t2683 = -0.1e1 / 0.12e2*_hc0[111]*_t183*_t2*_t3*_t437 + _hc0[114]*_t1399 + _hc0[89]*_t2676 + _t2528 + _t2568;
  const double _t2684 = _t42*((0.1e1 / 0.2e1)*_hc0[99]*_t183*_t440*_t47 - _t2639*_t470 - _t2683);
  const double _t2685 = -_t2532;
  const double _t2686 = (0.14e2 / 0.9e1)*_t2652;
  const double _t2687 = (0.1e1 / 0.9e1)*_t2657*_t72;
  const double _t2688 = _hc0[80]*_t2659*_t373;
  const double _t2689 = _t2597 + _t2685 - _t2686 - _t2687 + _t2688;
  const double _t2690 = _t2611 + _t2686 + _t2687 - _t2688;
  const double _t2691 = _t1254*_t137;
  const double _t2692 = _t1249*_t246;
  const double _t2693 = _t1069*_t363;
  const double _t2694 = _t1284*_t2595;
  const double _t2696 = _t1102*_t34;
  const double _t2697 = _t2695*_t2696;
  const double _t2698 = _t1056*_t185;
  const double _t2699 = _t2696*_t2698;
  const double _t2700 = _t1284*_t1408;
  const double _t2701 = _t1063*_t318;
  const double _t2702 = _t2046*_t24;
  const double _t2703 = _t235*_t24;
  const double _t2704 = _t1284*_t1407;
  const double _t2705 = _t1049*_t50;
  const double _t2706 = _t103*_t936;
  const double _t2707 = _t42*(_t101*_t2522 - _t2529);
  const double _t2708 = _t39*(_t101*_t2521 - _t2527);
  const double _t2709 = _t233*_t24;
  const double _t2710 = _t101*_t2519 - _t2523;
  const double _t2711 = _t2710*_t47;
  const double _t2712 = _t236*_t24;
  const double _t2713 = _t239*_t24;
  const double _t2714 = _hc7[61]*_t101;
  const double _t2715 = (0.1e1 / 0.4e1)*_hc6[64]*_t101*_t183*_t440 - _t2536 - _t2714*_t447;
  const double _t2717 = _hc6[51]*_t2716;
  const double _t2718 = _t1283*_t2414;
  const double _t2719 = _t1079*_t363;
  const double _t2720 = _t1249*_t262 + _t2539 - _t2719 - _t39*(-_t2132*_t447 + _t2537);
  const double _t2721 = _t265*_t664;
  const double _t2722 = _t2426*_t97;
  const double _t2723 = _t115*_t2354;
  const double _t2724 = _t1836*_t794;
  const double _t2725 = -_t2693;
  const double _t2726 = _t2532 + _t2725;
  const double _t2727 = _t2692 - _t2707 - _t2708 + _t2726;
  const double _t2728 = _hc5[1]*_t1073;
  const double _t2729 = _t1081*_t223;
  const double _t2730 = _t1090*_t265;
  const double _t2731 = _hc5[2]*_t394;
  const double _t2732 = _t2731*_t97;
  const double _t2733 = _t115*_t2547;
  const double _t2734 = _t353*_t844;
  const double _t2735 = _t396*_t793;
  const double _t2736 = _t2341*_t794;
  const double _t2737 = _t129*_t2728 + _t129*_t2729 + _t129*_t2730 + _t129*_t2732 + _t129*_t2733 + _t129*_t2734 + _t129*_t2735 + _t129*_t2736 + _t2283*_t396 + _t2438*_t353;
  const double _t2738 = _t1*(_hc5[0]*(-_t1256*_t2046 - _t1256*_t235 - _t1257 - _t1259*_t1408 - _t1259*_t2701 + _t1259*_t2702 + _t1259*_t2703 - _t1259*_t2705 - _t1259*_t2706 + _t1260 - _t1262*_t2170 + _t1263*_t1282 - 0.1e1 / 0.6e1*_t1269*_t2697 + _t1274*_t2709 + _t1274*_t2712 + _t1274*_t2713 + _t1276 - _t1277*_t1282 - _t1282*_t1407 + _t1282*_t2463 - _t1282*_t2493 - _t1282*_t2595 + _t1409 + _t2171*_t461 - _t2287*_t2492 - _t2401*_t2492 + _t2507*_t2592 - _t2509 - _t2511 + _t2514 - _t2515 - _t2516 + (0.1e1 / 0.2e1)*_t2594 + (0.1e1 / 0.3e1)*_t2644 + (0.1e1 / 0.3e1)*_t2645 - _t2647*_t320 + _t2672*_t2699 + _t2685 - _t2691 - _t2692 + _t2693 + (0.1e1 / 0.3e1)*_t2694 - _t2700*_t320 + _t2701*_t461 + (0.1e1 / 0.3e1)*_t2704 + _t2705*_t461 + _t2706*_t461 + _t2707 + _t2708 - _t2711 + _t457 - _t462) + _t1081*_t1295 - _t1092*_t1299 + _t1092*_t1300 - _t1093*_t1299 + _t1093*_t1300 - _t1094*_t1299 + _t1094*_t1300 - _t1095*_t1299 + _t1095*_t1300 - _t1096*_t1299 + _t1096*_t1300 + _t1287*_t268 + _t1292*_t399 + _t1292*_t400 + _t1302*_t2345 + _t1302*_t2721 + _t1302*_t2722 + _t1302*_t2723 + _t1302*_t2724 + _t1305*_t2418 + _t1410*_t225 + _t1413*_t270 + _t1413*_t356 + _t1420*_t2343 + _t1422*_t2343 + _t1424*_t2343 + _t1996*_t464 + _t2517 + _t2550*_t396 + _t2691 + _t2711 + _t2727 + _t2737 + _t464*_t837 + _t98*(_t2715*_t47 + (0.1e1 / 0.2e1)*_t2717 - 0.1e1 / 0.2e1*_t2718 + _t2720)) + _t1308 + _t1427 + _t2552;
  const double _t2739 = _t101*_t2554 - _t2559;
  const double _t2740 = _t2739*_t47;
  const double _t2741 = _t1320*_t137;
  const double _t2742 = _t39*(_t101*_t2557 - _t2566);
  const double _t2743 = _t42*(_t101*_t2558 - _t2570);
  const double _t2744 = _t1316*_t246;
  const double _t2745 = _t1107*_t306;
  const double _t2746 = _t2693 - _t2744 + _t2745;
  const double _t2747 = _t2573 + _t2598 + _t2742 + _t2743 + _t2746;
  const double _t2748 = _t1325*_t2595;
  const double _t2749 = _t1325*_t1407;
  const double _t2750 = (0.1e1 / 0.3e1)*_t474;
  const double _t2751 = _t1100*_t2498;
  const double _t2753 = _t1263*_t1325 + _t1284*_t2577 + _t1322*_t2709 + _t1322*_t2712 + _t1322*_t2713 + _t1323 + _t1325*_t2463 - _t1326 + _t1328 - _t1332*_t2046 - _t1332*_t235 - _t1333 - _t1334*_t2171 - _t1334*_t2701 + _t1334*_t2702 + _t1334*_t2703 - _t1334*_t2705 - _t1334*_t2706 + _t1335 + _t1337*_t2170 + _t1408*_t2750 - _t1430 - _t2287*_t2589 - _t2401*_t2589 - _t2494 - _t2499 + (0.2e1 / 0.3e1)*_t2694 - _t2697*_t332*_t485 + _t2699*_t2752 + _t2701*_t2750 + (0.2e1 / 0.3e1)*_t2704 + _t2705*_t2750 + _t2706*_t2750 - _t2748 - _t2749 - _t2751 + _t472 - _t476;
  const double _t2754 = _t2744 - _t2745;
  const double _t2755 = _t2612 + _t2725 - _t2742 - _t2743 + _t2754;
  const double _t2756 = (0.1e1 / 0.2e1)*_hc6[64]*_t101*_t183*_t440 - _t2613 - _t2714*_t470;
  const double _t2757 = _t1118*_t306 + _t2615 - 0.2e1 / 0.3e1*_t262*_t37*_t437 + _t2719 + _t39*(-_t2132*_t470 + _t2614);
  const double _t2758 = _hc5[1]*_t1113;
  const double _t2759 = _t1121*_t223;
  const double _t2760 = _t1130*_t265;
  const double _t2761 = _hc5[2]*_t408;
  const double _t2762 = _t2761*_t97;
  const double _t2763 = _t115*_t2617;
  const double _t2764 = _t385*_t844;
  const double _t2765 = _t410*_t793;
  const double _t2766 = _t2390*_t794;
  const double _t2767 = _t1081*_t471 + _t1092*_t1350 - _t1092*_t1352 + _t1093*_t1350 - _t1093*_t1352 + _t1094*_t1350 - _t1094*_t1352 + _t1095*_t1350 - _t1095*_t1352 + _t1096*_t1350 - _t1096*_t1352 + _t1121*_t451 + _t124*_t2758 + _t124*_t2759 + _t124*_t2760 + _t124*_t2762 + _t124*_t2763 + _t124*_t2764 + _t124*_t2765 + _t124*_t2766 + _t1303*_t410 + _t1304*_t410 + _t1305*_t410 + _t1342*_t399 + _t1342*_t400 + _t1347*_t396 + _t1348*_t396 + _t1349*_t396 + _t1351*_t2345 + _t1351*_t2721 + _t1351*_t2722 + _t1351*_t2723 + _t1351*_t2724 + _t1420*_t385 + _t1424*_t385 + _t1435*_t270 + _t1435*_t356 + _t1440*_t353 + _t1442*_t353 + _t1996*_t478 + _t2226*_t410 + _t2459*_t385 + _t2737 + _t478*_t837 + _t98*(_hc6[51]*_t1279*_t440*_t7 - _t2718 + _t2756*_t47 - _t2757);
  const double _t2768 = _hc0[61]*_t101;
  const double _t2769 = _hc0[64]*_t101*_t183*_t440 - _t2631 - _t2768*_t446;
  const double _t2770 = _t2769*_t47;
  const double _t2771 = _hc0[51]*_t2716;
  const double _t2772 = 0.2e1*_t2771;
  const double _t2773 = _t1283*_t2410;
  const double _t2774 = 0.2e1*_t2773;
  const double _t2775 = (0.2e1 / 0.3e1)*_t1378;
  const double _t2776 = _t1281*_t2595;
  const double _t2777 = _t1281*_t1407;
  const double _t2778 = _t1100*_t2582 - _t1166*_t2498 + (0.4e1 / 0.3e1)*_t2694 + (0.4e1 / 0.3e1)*_t2704 - 0.2e1 / 0.3e1*_t2776 - 0.2e1 / 0.3e1*_t2777;
  const double _t2779 = _t1363*_t246;
  const double _t2780 = _t39*(_hc0[54]*_t101*_t183*_t440 - _t1446*_t446 - _t2634);
  const double _t2781 = _t1035*_t1107;
  const double _t2782 = _hc0[96]*_t101;
  const double _t2783 = _t42*(_hc0[99]*_t101*_t183*_t440 - _t2640 - _t2782*_t446);
  const double _t2784 = -_t2779 + _t2780 + _t2781 + _t2783;
  const double _t2785 = _hc6[64]*_t101*_t183*_t440 - _t2664 - _t2714*_t446;
  const double _t2786 = -_t1035*_t1118 + _t1363*_t262 + _t2667 - _t39*(-_t101*_t2666 + _t2665);
  const double _t2787 = _t1130*_t129;
  const double _t2788 = _t1179*_t129;
  const double _t2789 = _t2670 + _t2779 - _t2780 - _t2781 - _t2783;
  const double _t2790 = (0.1e1 / 0.2e1)*_hc0[64]*_t101*_t183*_t440 - _t2677 - _t2768*_t470;
  const double _t2791 = _t2790*_t47;
  const double _t2792 = _t39*((0.1e1 / 0.2e1)*_hc0[54]*_t101*_t183*_t440 - _t1446*_t470 - _t2679);
  const double _t2793 = _t42*((0.1e1 / 0.2e1)*_hc0[99]*_t101*_t183*_t440 - _t2683 - _t2782*_t470);
  const double _t2794 = _t2689 + _t2746 + _t2792 + _t2793;
  const double _t2795 = _t2690 + _t2726 + _t2754 - _t2792 - _t2793;
  const double _t2796 = _t103*_t1049;
  const double _t2797 = _t1142*_t318;
  const double _t2798 = _t101*_t2710 + _t1254*_t272 + _t2727;
  const double _t2799 = 0.4e1*_t396;
  const double _t2800 = _t115*_t2426;
  const double _t2801 = _t296*_t664;
  const double _t2802 = _t1836*_t298;
  const double _t2803 = _hc5[1]*_t1144;
  const double _t2804 = _t1148*_t223;
  const double _t2805 = _t1090*_t296;
  const double _t2806 = _t2341*_t298;
  const double _t2807 = _t1179*_t396;
  const double _t2808 = _t115*_t1642*_t2731 + _t129*_t2803 + _t129*_t2804 + _t129*_t2805 + _t129*_t2806 + _t129*_t2807 + _t2438*_t410;
  const double _t2809 = 0.2e1*_t1421 + 0.2e1*_t1423 + 0.2e1*_t1425;
  const double _t2810 = _t1*(_hc5[0]*((0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t106*_t125*_t14*_t15*_t23*_t437*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t125*_t14*_t15*_t23*_t34*_t437*na + (0.1e1 / 0.6e1)*_hc1[1]*_hc2[1]*_t125*_t14*_t15*_t23*_t272*_t34*_t437*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t101*_t1279*_t23*_t329*_t330*_t34*_t440*na*nb + (0.1e1 / 0.6e1)*_hc1[2]*_hc2[1]*_t125*_t14*_t15*_t23*_t285*_t34*_t437*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t106*_t14*_t15*_t24*_t341*_t437*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t24*_t34*_t341*_t437*na + (0.1e1 / 0.6e1)*_hc2[2]*_t106*_t24*_t329*_t330*_t440*_t453*na + (0.1e1 / 0.12e2)*_hc2[2]*_t24*_t277*_t329*_t330*_t440*_t453*na*nb + 0.8e1*_t106*_t1274*_t21*_t24*na*nb - _t1256*_t2116 - _t1259*_t2797 - _t1262*_t286*_t318 + 0.8e1*_t1274*_t21*_t24*_t34*na - _t1332*_t806 - _t1334*_t2298 - _t1334*_t2796 - _t2403*_t2492 - _t2518 - _t2748 - _t2749 - _t2751 - _t2798) + _t1148*_t1295 + _t1150*_t464 + _t1153*_t1413 - _t1155*_t1299 + _t1155*_t1300 + _t1156*_t1350 - _t1156*_t1352 - _t1158*_t1299 + _t1158*_t1300 - _t1299*_t841 + _t1300*_t841 + _t1302*_t2422 + _t1302*_t2801 + _t1302*_t2802 + _t1351*_t2800 + _t1410*_t300 + _t1420*_t2799 + _t1424*_t1463 + _t1435*_t400 + _t1441*_t396 + _t2517 + _t2798 + _t2808 + _t464*_t835 + _t98*(_t101*_t2715 + _t2082*_t444 + _t2720 - _t447*_t826)) + 0.2e1*_t1406 + 0.2e1*_t1411 + 0.2e1*_t1414 + 0.2e1*_t1415 + _t1443 + _t2552 + _t2799*_t451 + _t2809;
  const double _t2811 = _t101*_t2739;
  const double _t2812 = _t1320*_t272;
  const double _t2813 = _t176*_t322;
  const double _t2814 = _t235*_t2602;
  const double _t2815 = _t24*_t806;
  const double _t2816 = _t2116*_t24;
  const double _t2817 = _t2497*_t286;
  const double _t2818 = _t1049*_t474;
  const double _t2819 = _t1100*_t2649 + _t1100*_t2818 + _t1322*_t2813 + _t1322*_t2814 - _t1332*_t2116 - _t1334*_t2797 + _t1334*_t2816 - _t1334*_t2817 - _t1373*_t806 - _t1375*_t2298 - _t1375*_t2796 + _t1375*_t2815 + _t1431*_t286 - _t2403*_t2589 + _t2750*_t2797 + _t2778;
  const double _t2820 = _hc5[1]*_t1167;
  const double _t2821 = _t2458*_t2761;
  const double _t2822 = _t2800*_t483;
  const double _t2823 = _t1170*_t223;
  const double _t2824 = _t1130*_t296;
  const double _t2825 = _t2390*_t298;
  const double _t2826 = _t1148*_t471 + _t1150*_t478 + _t1153*_t1435 + _t1155*_t1350 - _t1155*_t1352 + _t1156*_t481 - _t1156*_t482 + _t1158*_t1350 - _t1158*_t1352 + _t1170*_t451 + _t1174*_t1424 + _t1174*_t2459 + _t124*_t2820 + _t124*_t2823 + _t124*_t2824 + _t124*_t2825 + _t1350*_t841 + _t1351*_t2422 + _t1351*_t2801 + _t1351*_t2802 - _t1352*_t841 + _t1420*_t1463 + _t1442*_t410 + _t1459*_t400 + _t1462*_t396 + _t1520*_t410 + _t2808 + _t2821 + _t2822 + _t478*_t835 + _t98*((0.1e1 / 0.2e1)*_hc6[51]*_t183*_t272*_t440 + _t101*_t2756 - _t2757 - _t470*_t826);
  const double _t2827 = _t129*_t1440;
  const double _t2828 = _t129*_t1441;
  const double _t2829 = _t129*_t1442;
  const double _t2830 = 0.2e1*_t1436 + 0.2e1*_t1437 + 0.2e1*_t1438 + 0.2e1*_t1439 + _t2809 + _t2827 + _t2828 + _t2829;
  const double _t2831 = _t101*_t2769;
  const double _t2832 = _t446*_t815;
  const double _t2833 = _t2067*_t441;
  const double _t2834 = 0.4e1*_t410;
  const double _t2835 = _t101*_t2790;
  const double _t2836 = _t470*_t815;
  const double _t2837 = _t2067*_t469;
  const double _t2838 = _t124*_t132;
  const double _t2839 = _t124*_t223;
  const double _t2840 = _t129*_t2354;
  const double _t2841 = _t2343*_t793;
  const double _t2842 = _t124*_t2222;
  const double _t2843 = _t1*(_t1184*_t1305 + _t1184*_t2226 + _t1189*_t2839 + _t1189*_t451 + _t132*_t2543 + _t132*_t2544 + _t132*_t2545 + _t132*_t2546 + _t132*_t2841 + _t132*_t2842 + _t1348*_t417 + _t1474*_t385 + _t1491*_t417 + _t2092*_t2838 + _t2473*_t2548 + _t2473*_t2840 + _t2542*_t2838 + _t2550*_t417) + 0.2e1*_t1473 + 0.2e1*_t1475 + 0.2e1*_t1477 + _t1493 + _t2343*_t493;
  const double _t2844 = _t124*_t134;
  const double _t2845 = _t1*(_t1195*_t1303 + _t1195*_t1305 + _t1199*_t2839 + _t1199*_t451 + _t134*_t2543 + _t134*_t2544 + _t134*_t2545 + _t134*_t2546 + _t134*_t2841 + _t134*_t2842 + _t1348*_t423 + _t1481*_t385 + _t1491*_t423 + _t2092*_t2844 + _t2283*_t423 + _t2477*_t2548 + _t2477*_t2840 + _t2542*_t2844) + _t1295*_t423 + 0.2e1*_t1482 + 0.2e1*_t1484 + _t1499 + _t2343*_t496;
  const double _t2846 = _t129*_t132;
  const double _t2847 = _t2391*_t793;
  const double _t2848 = _t1642*_t2354;
  const double _t2849 = 0.2e1*_t2617;
  const double _t2850 = _t129*_t2222;
  const double _t2851 = _t129*_t134;
  const double _t2852 = _t124*_t417;
  const double _t2853 = _t124*_t428;
  const double _t2854 = _t124*_t2345;
  const double _t2855 = _t1*(_t1206*_t2839 + _t1206*_t451 + _t1303*_t428 + _t1304*_t428 + _t1305*_t428 + _t132*_t2728 + _t132*_t2729 + _t132*_t2730 + _t132*_t2732 + _t132*_t2733 + _t132*_t2734 + _t132*_t2735 + _t132*_t2736 + _t132*_t2854 + _t1419*_t2852 + _t1420*_t417 + _t1422*_t417 + _t1424*_t417 + _t1474*_t396 + _t1503*_t353 + _t2226*_t428 + _t2721*_t2838 + _t2722*_t2838 + _t2723*_t2838 + _t2724*_t2838 + _t2852*_t844 + _t2853*_t793) + _t1478 + _t1507;
  const double _t2856 = _t124*_t432;
  const double _t2857 = _t124*_t423;
  const double _t2858 = _t1*(_t1215*_t2839 + _t1215*_t451 + _t1301*_t2856 + _t1303*_t432 + _t1304*_t432 + _t1305*_t432 + _t134*_t2728 + _t134*_t2729 + _t134*_t2730 + _t134*_t2732 + _t134*_t2733 + _t134*_t2734 + _t134*_t2735 + _t134*_t2736 + _t134*_t2854 + _t1420*_t423 + _t1422*_t423 + _t1424*_t423 + _t1481*_t396 + _t1512*_t353 + _t2459*_t423 + _t2721*_t2844 + _t2722*_t2844 + _t2723*_t2844 + _t2724*_t2844 + _t2856*_t793 + _t2857*_t844) + _t1485 + _t1516;
  const double _t2859 = _t129*_t2426;
  const double _t2860 = 0.2e1*_t2731;
  const double _t2861 = _t124*_t2422;
  const double _t2862 = _t1*(_t1224*_t1420 + _t1224*_t1424 + _t1228*_t2839 + _t1228*_t451 + _t132*_t2803 + _t132*_t2804 + _t132*_t2805 + _t132*_t2806 + _t132*_t2807 + _t132*_t2861 + _t1441*_t428 + _t1503*_t410 + _t1520*_t428 + _t2438*_t428 + _t2489*_t2859 + _t2489*_t2860 + _t2801*_t2838 + _t2802*_t2838) + _t1295*_t428 + 0.2e1*_t1502 + 0.2e1*_t1504 + 0.2e1*_t1506 + _t1521;
  const double _t2863 = _t1*(_t1235*_t1424 + _t1235*_t2459 + _t1239*_t2839 + _t1239*_t451 + _t134*_t2803 + _t134*_t2804 + _t134*_t2805 + _t134*_t2806 + _t134*_t2807 + _t134*_t2861 + _t1420*_t1550 + _t1441*_t432 + _t1512*_t410 + _t1520*_t432 + _t2491*_t2859 + _t2491*_t2860 + _t2801*_t2844 + _t2802*_t2844) + 0.2e1*_t1510 + 0.2e1*_t1511 + 0.2e1*_t1513 + 0.2e1*_t1515 + _t1526;
  const double _t2864 = _t1463*_t844;
  const double _t2865 = _t1642*_t2426;
  const double _t2866 = 0.2e1*_t2761;
  const double _t2867 = _t129*_t2422;
  const double _t2868 = 0.4e1*_t132;
  const double _t2869 = 0.2e1*_t493;
  const double _t2870 = 0.2e1*_t2541;
  const double _t2871 = 0.2e1*_t223;
  const double _t2872 = _hc6[5]*_t1533;
  const double _t2873 = 0.2e1*_t2872;
  const double _t2875 = 0.2e1*_t496;
  const double _t2876 = _t1538*_t2874;
  const double _t2877 = _hc6[5]*_t1544;
  const double _t2878 = _t134*_t417;
  const double _t2879 = _t132*_t432;
  const double _t2880 = _hc6[5]*_t844;
  const double _t2881 = _t1194*_t1538;
  const double _t2882 = _t101*_t1543;
  const double _t2883 = 0.4e1*_t2882;
  const double _t2884 = 0.2e1*_t2800;
  const double _t2885 = 0.4e1*_t134;
  const double _t2887 = _hc0[45]*_t1578 - _hc0[51]*_t2886 + _t123*_t2521;
  const double _t2888 = _t2887*_t47;
  const double _t2889 = _t1266*_t28;
  const double _t2890 = _t2889*_t437;
  const double _t2891 = (0.1e1 / 0.48e2)*_t2890;
  const double _t2892 = _t1277*_t1554;
  const double _t2893 = _t125*_t185;
  const double _t2894 = _t2892*_t2893;
  const double _t2895 = _t1555*_t454;
  const double _t2896 = _t2493*_t2895;
  const double _t2897 = _t1554*_t2893;
  const double _t2898 = _t2493*_t2897;
  const double _t2899 = _t1263*_t2897;
  const double _t2900 = _t1263*_t2895;
  const double _t2902 = _hc0[15]*_t2901;
  const double _t2903 = (0.1e1 / 0.2e1)*_t2902;
  const double _t2904 = _t1244*_t2218;
  const double _t2905 = _t1561*_t302;
  const double _t2906 = (0.1e1 / 0.2e1)*_t2905;
  const double _t2907 = _hc0[25]*_t1578 - _hc0[31]*_t2886 + _t123*_t2525;
  const double _t2908 = _t2907*_t39;
  const double _t2909 = _t42*(_hc0[80]*_t1578 - _hc0[86]*_t2886 + _t123*_t2526);
  const double _t2910 = _t1554*_t183*_t336;
  const double _t2912 = _hc2[4]*_t14/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t2913 = _t2911*_t2912;
  const double _t2914 = _t185*_t2901;
  const double _t2915 = _hc2[8]*_t1802*_t437/(M_PI * M_PI * M_CBRTPI);
  const double _t2916 = _t1266*_t1277*_t1918;
  const double _t2917 = _t2916*_t437;
  const double _t2918 = _t2892*na;
  const double _t2919 = _t185*_t341;
  const double _t2920 = _t2918*_t2919;
  const double _t2921 = _t1278*_t1324;
  const double _t2922 = _t1587*_t2921 + _t2592*((0.1e1 / 0.24e2)*_hc2[2]*_t1555*_t302*_t329*_t330 + (0.1e1 / 0.192e3)*_hc2[7]*_t1271*_t14*_t1555*_t22*_t26 - 0.1e1 / 0.32e2*_t2910 - 0.1e1 / 0.864e3*_t2913 - 0.1e1 / 0.12e2*_t2914 - 0.1e1 / 0.1152e4*_t2915) + _t2903 + _t2904 - _t2906 + _t2908 + _t2909 - 0.1e1 / 0.24e2*_t2917 - 0.1e1 / 0.2e1*_t2920;
  const double _t2923 = _t1567*_t1821;
  const double _t2924 = _t1290*_t1555;
  const double _t2925 = _hc7[15]*_t2901;
  const double _t2926 = (0.1e1 / 0.2e1)*_t2924 - 0.1e1 / 0.2e1*_t2925;
  const double _t2927 = 0.3e1*_t451;
  const double _t2928 = 0.3e1*_t1573;
  const double _t2929 = _t1303*_t482;
  const double _t2930 = _t1571*_t2354;
  const double _t2931 = _hc5[1]*_t1287;
  const double _t2932 = _t129*_t2931;
  const double _t2933 = _t1303*_t481;
  const double _t2934 = _t2547*_t483;
  const double _t2935 = 0.3e1*_t129;
  const double _t2936 = _t1090*_t2935;
  const double _t2937 = _t1304*_t482;
  const double _t2938 = _t1305*_t482;
  const double _t2939 = _hc6[25]*_t1568;
  const double _t2940 = _t1301*_t449;
  const double _t2941 = _t1836*_t97;
  const double _t2942 = _t1571*_t2941;
  const double _t2943 = _t1292*_t1464;
  const double _t2944 = _hc5[2]*_t464;
  const double _t2945 = _t2944*_t97;
  const double _t2946 = _t129*_t2945;
  const double _t2947 = _t1304*_t481;
  const double _t2948 = _t1305*_t481;
  const double _t2949 = _t353*_t664;
  const double _t2950 = _t2949*_t483;
  const double _t2951 = _t2341*_t97;
  const double _t2952 = _t2951*_t483;
  const double _t2953 = _t1580*_t793;
  const double _t2954 = _hc7[15]*_t1578;
  const double _t2955 = _t1301*_t1580;
  const double _t2956 = -_t2903 - _t2904 + _t2906 - _t2908 - _t2909;
  const double _t2957 = _t1*(_hc5[0]*(-_t1263*_t2891 + _t1277*_t2891 - 0.1e1 / 0.8e1*_t1557 + _t2493*_t2891 - _t2888 + (0.1e1 / 0.4e1)*_t2894 - 0.1e1 / 0.8e1*_t2896 + (0.1e1 / 0.4e1)*_t2898 - 0.1e1 / 0.4e1*_t2899 + (0.1e1 / 0.8e1)*_t2900 + _t2922) + _t1292*_t2927 + _t1296*_t1578 - _t1297*_t1568 - _t1298*_t1568 + _t1565*_t225 - _t1568*_t2940 + _t1579*_t2953 + _t1579*_t2955 - _t270*_t2939 + _t270*_t2954 + _t2888 + _t2928*_t353 - 0.3e1 / 0.4e1*_t2929 + (0.1e1 / 0.8e1)*_t2930 + (0.3e1 / 0.2e1)*_t2932 + (0.3e1 / 0.4e1)*_t2933 + (0.3e1 / 0.4e1)*_t2934 + _t2936*_t353 - 0.3e1 / 0.4e1*_t2937 - 0.3e1 / 0.4e1*_t2938 + (0.1e1 / 0.8e1)*_t2942 + (0.3e1 / 0.2e1)*_t2943 + (0.3e1 / 0.2e1)*_t2946 + (0.3e1 / 0.4e1)*_t2947 + (0.3e1 / 0.4e1)*_t2948 + (0.3e1 / 0.4e1)*_t2950 + (0.3e1 / 0.4e1)*_t2952 + _t2956 + _t98*(_t1289*_t1578 - 0.3e1 / 0.8e1*_t2923 + _t2926)) + _t1582;
  const double _t2958 = _hc0[45]*_t1596;
  const double _t2960 = -_hc0[51]*_t2959 + _t123*_t2557 + _t2958;
  const double _t2961 = _t2960*_t47;
  const double _t2962 = _hc0[25]*_t1596;
  const double _t2963 = -_hc0[31]*_t2959 + _t123*_t2564 + _t2962;
  const double _t2964 = _t2963*_t39;
  const double _t2965 = _t1310*_t363;
  const double _t2966 = _hc0[80]*_t1596;
  const double _t2967 = _t42*(-_hc0[86]*_t2959 + _t123*_t2565 + _t2966);
  const double _t2968 = _t1244*_t363;
  const double _t2969 = _t1555*_t2921;
  const double _t2970 = _t2592*((0.1e1 / 0.12e2)*_hc2[2]*_t1555*_t302*_t329*_t330 + (0.1e1 / 0.96e2)*_hc2[7]*_t1271*_t14*_t1555*_t22*_t26 - _t2901*_t460 - 0.1e1 / 0.16e2*_t2910 - 0.1e1 / 0.432e3*_t2913 - 0.1e1 / 0.576e3*_t2915) + _t2902 - 0.1e1 / 0.12e2*_t2917 - _t2920 + _t2968 + (0.1e1 / 0.2e1)*_t2969;
  const double _t2971 = -_t2905 + _t2964 + _t2965 + _t2967 + _t2970;
  const double _t2972 = _t1277*_t2890;
  const double _t2973 = _t2493*_t2890;
  const double _t2974 = _t1587*_t454;
  const double _t2975 = _t1263*_t2890;
  const double _t2976 = _t1263*_t2974 - _t1589 - _t2493*_t2974 + (0.1e1 / 0.2e1)*_t2894 + (0.1e1 / 0.2e1)*_t2898 - 0.1e1 / 0.2e1*_t2899 + (0.1e1 / 0.24e2)*_t2972 + (0.1e1 / 0.24e2)*_t2973 - 0.1e1 / 0.24e2*_t2975;
  const double _t2977 = _hc5[1]*_t1339;
  const double _t2978 = _t129*_t2977;
  const double _t2979 = -_t2902 - _t2968;
  const double _t2980 = _t2905 - _t2964 - _t2965 - _t2967 + _t2979;
  const double _t2981 = _t2924 - _t2925;
  const double _t2982 = _t1569*_t2354;
  const double _t2983 = _t1130*_t353;
  const double _t2984 = _t1090*_t385;
  const double _t2985 = _hc5[2]*_t478;
  const double _t2986 = _t2985*_t97;
  const double _t2987 = _t1090*_t2343;
  const double _t2988 = _hc6[25]*_t270;
  const double _t2989 = _t385*_t664;
  const double _t2990 = _t2390*_t97;
  const double _t2991 = _t1569*_t1594;
  const double _t2992 = _hc6[25]*_t2953;
  const double _t2993 = _hc7[15]*_t270;
  const double _t2994 = (0.3e1 / 0.4e1)*_hc6[25];
  const double _t2995 = -_t2929 + _t2933 + _t2934 - _t2937 - _t2938 + _t2947 + _t2948 + _t2950 + _t2952;
  const double _t2996 = _t129*_t2983 + _t129*_t2984 + _t129*_t2986 + _t129*_t2987 + _t1292*_t471 + _t1295*_t1342 + _t1296*_t1596 - _t1297*_t1593 - _t1298*_t1593 - _t1299*_t1347 - _t1299*_t1348 - _t1299*_t1349 + _t1300*_t1347 + _t1300*_t1348 + _t1300*_t1349 + _t1302*_t2617 + _t1302*_t2989 + _t1302*_t2990 + _t1342*_t1464 + _t1573*_t385 + _t1592*_t2343 - _t1593*_t2940 - _t1593*_t2988 + _t1594*_t2982 + _t1596*_t2993 + _t2932 + _t2941*_t2991 + _t2943 + _t2946 + _t2955*_t2994 + (0.3e1 / 0.4e1)*_t2992 + _t2995 + _t98*(_t1289*_t1596 - _t1593*_t1821 + _t2981);
  const double _t2997 = _hc0[45]*_t1610 - _hc0[51]*_t1609 + _hc0[54]*_t1607;
  const double _t2998 = _t2997*_t47;
  const double _t2999 = _t1045*_t1555;
  const double _t3000 = _hc0[31]*_t72;
  const double _t3001 = _t2752*_t3000;
  const double _t3002 = _hc0[25]*_t1610 - _hc0[31]*_t1609 + _hc0[34]*_t1607;
  const double _t3003 = _t3002*_t39;
  const double _t3004 = _t1035*_t1310;
  const double _t3005 = _t42*(_hc0[80]*_t1610 - _hc0[86]*_t1609 + _hc0[89]*_t1607);
  const double _t3006 = 0.2e1*_t2902;
  const double _t3007 = _t1554*_t2919;
  const double _t3008 = _t2592*((0.1e1 / 0.6e1)*_hc2[2]*_t1555*_t302*_t329*_t330 + (0.1e1 / 0.48e2)*_hc2[7]*_t1271*_t14*_t1555*_t22*_t26 - 0.1e1 / 0.8e1*_t2910 - 0.1e1 / 0.216e3*_t2913 - 0.1e1 / 0.3e1*_t2914 - 0.1e1 / 0.288e3*_t2915) - _t2661*_t3007 - 0.1e1 / 0.6e1*_t2917 + _t2969 + _t3006;
  const double _t3009 = -_t2999 + _t3001 + _t3003 + _t3004 + _t3005 + _t3008;
  const double _t3010 = -0.1e1 / 0.2e1*_t1557 + _t2894 - 0.1e1 / 0.2e1*_t2896 + _t2898 - _t2899 + (0.1e1 / 0.2e1)*_t2900 + (0.1e1 / 0.12e2)*_t2972 + (0.1e1 / 0.12e2)*_t2973 - 0.1e1 / 0.12e2*_t2975;
  const double _t3011 = -_t3006;
  const double _t3012 = _t2999 - _t3001 - _t3003 - _t3004 - _t3005 + _t3011;
  const double _t3013 = _t1555*_t2217 - 0.2e1*_t2925;
  const double _t3014 = _t1347*_t481;
  const double _t3015 = _t2617*_t483;
  const double _t3016 = _hc5[1]*_t1384;
  const double _t3017 = _t1347*_t482;
  const double _t3018 = _t1348*_t481;
  const double _t3019 = _t1349*_t481;
  const double _t3020 = _t2787*_t385;
  const double _t3021 = _t2989*_t483;
  const double _t3022 = _t2990*_t483;
  const double _t3023 = _hc5[2]*_t491;
  const double _t3024 = _t3023*_t97;
  const double _t3025 = _t1569*_t1607;
  const double _t3026 = _t1348*_t482;
  const double _t3027 = _t1349*_t482;
  const double _t3028 = _t1642*_t223;
  const double _t3029 = _hc6[25]*_t1609;
  const double _t3030 = _hc7[15]*_t1610;
  const double _t3031 = (0.3e1 / 0.2e1)*_hc6[25];
  const double _t3032 = _t124*_t3016 + _t124*_t3024 + _t1296*_t1610 - _t1297*_t1609 - _t1298*_t1609 + _t1342*_t3028 + _t1342*_t484 + _t1388*_t2839 + _t1388*_t451 + _t1604*_t225 + _t1606*_t353 + _t1607*_t2982 + _t1608*_t385 - _t1609*_t2940 + _t1627*_t2391 + _t1642*_t2986 + _t2343*_t2787 - _t270*_t3029 + _t270*_t3030 + _t2941*_t3025 + _t2955*_t3031 + (0.3e1 / 0.2e1)*_t2992 + _t2995 + _t3014 + _t3015 - _t3017 + _t3018 + _t3019 + _t3020 + _t3021 + _t3022 - _t3026 - _t3027 + _t98*(_t1289*_t1610 - _t1609*_t1821 + _t3013);
  const double _t3033 = -_hc0[51]*_t1593 + _hc0[54]*_t1594 + _t2958;
  const double _t3034 = _t3033*_t47;
  const double _t3035 = _t2970 + _t2976;
  const double _t3036 = _t1555*_t362;
  const double _t3037 = _t2672*_t3000;
  const double _t3038 = _t1310*_t306;
  const double _t3039 = -_hc0[31]*_t1593 + _hc0[34]*_t1594 + _t2962;
  const double _t3040 = _t3039*_t39;
  const double _t3041 = _t42*(-_hc0[86]*_t1593 + _hc0[89]*_t1594 + _t2966);
  const double _t3042 = -_t3036 + _t3037 + _t3038 + _t3040 + _t3041;
  const double _t3043 = _hc5[1]*_t1402;
  const double _t3044 = _t2979 + _t2996;
  const double _t3045 = _t3036 - _t3037 - _t3038 - _t3040 - _t3041;
  const double _t3046 = _hc0[54]*_t47;
  const double _t3047 = _t1570*_t3046;
  const double _t3048 = _t1620*_t313;
  const double _t3049 = _t1356*_t1618;
  const double _t3050 = _t2897*_t322;
  const double _t3051 = _t2897*_t59;
  const double _t3052 = 0.4e1*_t2905;
  const double _t3053 = 0.4e1*_t2902;
  const double _t3054 = _hc0[34]*_t2911;
  const double _t3055 = (0.4e1 / 0.3e1)*_t3054;
  const double _t3056 = _t1554*_t2673*_t5;
  const double _t3057 = _hc0[86]*_t1555*_t26;
  const double _t3058 = _t3057*_t5;
  const double _t3059 = _hc0[89]*_t437*_t953;
  const double _t3060 = _t3059*_t365;
  const double _t3061 = _t1324*_t1555*_t2661 - _t1746*_t2595*_t3007 + _t2592*((0.1e1 / 0.3e1)*_hc2[2]*_t1555*_t302*_t329*_t330 + (0.1e1 / 0.24e2)*_hc2[7]*_t1271*_t14*_t1555*_t22*_t26 - 0.1e1 / 0.4e1*_t2910 - 0.1e1 / 0.108e3*_t2913 - 0.2e1 / 0.3e1*_t2914 - 0.1e1 / 0.144e3*_t2915) - _t2672*_t2916 - _t3052 + _t3053 + _t3055 + _t3056 - _t3058 + _t3060;
  const double _t3062 = _t1555*_t2277 - 0.4e1*_t2925;
  const double _t3063 = _hc6[25]*_t1567;
  const double _t3064 = _hc7[15]*_t1577;
  const double _t3065 = 0.3e1*_t1464;
  const double _t3066 = 0.3e1*_hc6[25];
  const double _t3067 = _t3052 - _t3053 - _t3055 - _t3056 + _t3058 - _t3060;
  const double _t3068 = _t1610*_t313;
  const double _t3069 = _t1607*_t3046;
  const double _t3070 = _t1356*_t1609;
  const double _t3071 = 0.2e1*_t2905;
  const double _t3072 = (0.2e1 / 0.3e1)*_t3054;
  const double _t3073 = _t1587*_t2671;
  const double _t3074 = _t1554*_t2674;
  const double _t3075 = (0.1e1 / 0.4e1)*_t3074;
  const double _t3076 = _t3059*_t308;
  const double _t3077 = _t3008 - _t3071 + _t3072 - _t3073 + _t3075 + _t3076;
  const double _t3078 = _t129*_t3043;
  const double _t3079 = _t3011 + _t3071 - _t3072 + _t3073 - _t3075 - _t3076;
  const double _t3080 = _t1356*_t2959;
  const double _t3081 = _t122*_t2521*_t47;
  const double _t3082 = _t1596*_t313;
  const double _t3083 = _t2525*_t361;
  const double _t3084 = _t1555*_t304;
  const double _t3085 = _t3057*_t308;
  const double _t3086 = _t2526*_t981;
  const double _t3087 = (0.1e1 / 0.8e1)*_t3074;
  const double _t3088 = _t3083 - _t3084 - _t3085 + _t3086 + _t3087;
  const double _t3089 = -_t3083 + _t3084 + _t3085 - _t3086 - _t3087;
  const double _t3090 = _t101*_t2887;
  const double _t3091 = _t1556*na;
  const double _t3092 = _t2595*_t2897;
  const double _t3093 = _t1407*_t2895;
  const double _t3094 = _t1407*_t2897;
  const double _t3095 = _t2463*_t2897;
  const double _t3096 = _t2463*_t2895;
  const double _t3097 = _t1420*_t482;
  const double _t3098 = _t1571*_t2426;
  const double _t3099 = _hc5[1]*_t1410;
  const double _t3100 = _t129*_t3099;
  const double _t3101 = _t1420*_t481;
  const double _t3102 = _t2731*_t483;
  const double _t3103 = _t1422*_t482;
  const double _t3104 = _t1424*_t482;
  const double _t3105 = _t1419*_t449;
  const double _t3106 = _t115*_t1836;
  const double _t3107 = _t1571*_t3106;
  const double _t3108 = _t1413*_t1464;
  const double _t3109 = _t115*_t2944;
  const double _t3110 = _t129*_t3109;
  const double _t3111 = _t1422*_t481;
  const double _t3112 = _t1424*_t481;
  const double _t3113 = _t396*_t664;
  const double _t3114 = _t3113*_t483;
  const double _t3115 = _t115*_t2341;
  const double _t3116 = _t3115*_t483;
  const double _t3117 = _t1580*_t844;
  const double _t3118 = _t1419*_t1580;
  const double _t3119 = _t1*(_hc5[0]*(_t1407*_t2891 - _t2463*_t2891 + _t2595*_t2891 + _t2922 - _t3090 - 0.1e1 / 0.8e1*_t3091 + (0.1e1 / 0.4e1)*_t3092 - 0.1e1 / 0.8e1*_t3093 + (0.1e1 / 0.4e1)*_t3094 - 0.1e1 / 0.4e1*_t3095 + (0.1e1 / 0.8e1)*_t3096) + _t1413*_t2927 + _t1416*_t1578 - _t1417*_t1568 - _t1418*_t1568 + _t1565*_t268 - _t1568*_t3105 + _t1579*_t3117 + _t1579*_t3118 + _t2928*_t396 + _t2936*_t396 - _t2939*_t400 + _t2954*_t400 + _t2956 + _t3090 - 0.3e1 / 0.4e1*_t3097 + (0.1e1 / 0.8e1)*_t3098 + (0.3e1 / 0.2e1)*_t3100 + (0.3e1 / 0.4e1)*_t3101 + (0.3e1 / 0.4e1)*_t3102 - 0.3e1 / 0.4e1*_t3103 - 0.3e1 / 0.4e1*_t3104 + (0.1e1 / 0.8e1)*_t3107 + (0.3e1 / 0.2e1)*_t3108 + (0.3e1 / 0.2e1)*_t3110 + (0.3e1 / 0.4e1)*_t3111 + (0.3e1 / 0.4e1)*_t3112 + (0.3e1 / 0.4e1)*_t3114 + (0.3e1 / 0.4e1)*_t3116 + _t98*(_t1412*_t1578 - _t1568*_t2132 + _t2926)) + _t1582;
  const double _t3120 = _t101*_t2960;
  const double _t3121 = _t2595*_t2890;
  const double _t3122 = _t1407*_t2890;
  const double _t3123 = _t2463*_t2890;
  const double _t3124 = -_t1407*_t2974 - _t1588*na + _t2463*_t2974 + (0.1e1 / 0.2e1)*_t3092 + (0.1e1 / 0.2e1)*_t3094 - 0.1e1 / 0.2e1*_t3095 + (0.1e1 / 0.24e2)*_t3121 + (0.1e1 / 0.24e2)*_t3122 - 0.1e1 / 0.24e2*_t3123;
  const double _t3125 = _hc5[1]*_t1433;
  const double _t3126 = _t129*_t3125;
  const double _t3127 = _t1569*_t2426;
  const double _t3128 = _t1130*_t396;
  const double _t3129 = _t1090*_t410;
  const double _t3130 = _t115*_t2985;
  const double _t3131 = _hc6[25]*_t1593;
  const double _t3132 = _t410*_t664;
  const double _t3133 = _t115*_t2390;
  const double _t3134 = _hc6[25]*_t3117;
  const double _t3135 = _hc7[15]*_t1596;
  const double _t3136 = -_t3097 + _t3101 + _t3102 - _t3103 - _t3104 + _t3111 + _t3112 + _t3114 + _t3116;
  const double _t3137 = _t129*_t3128 + _t129*_t3129 + _t129*_t3130 + _t1295*_t1435 - _t1299*_t1440 - _t1299*_t1441 - _t1299*_t1442 + _t1300*_t1440 + _t1300*_t1441 + _t1300*_t1442 + _t1302*_t2761 + _t1302*_t3132 + _t1302*_t3133 + _t1413*_t471 + _t1416*_t1596 - _t1417*_t1593 - _t1418*_t1593 + _t1435*_t1464 + _t1573*_t410 - _t1593*_t3105 + _t1594*_t3127 + _t1608*_t396 + _t1627*_t2418 + _t2991*_t3106 + _t2994*_t3118 + _t3100 + _t3108 + _t3110 - _t3131*_t400 + (0.3e1 / 0.4e1)*_t3134 + _t3135*_t400 + _t3136 + _t98*(_t1412*_t1596 - _t1593*_t2132 + _t2981);
  const double _t3138 = _t101*_t2997;
  const double _t3139 = -0.1e1 / 0.2e1*_t3091 + _t3092 - 0.1e1 / 0.2e1*_t3093 + _t3094 - _t3095 + (0.1e1 / 0.2e1)*_t3096 + (0.1e1 / 0.12e2)*_t3121 + (0.1e1 / 0.12e2)*_t3122 - 0.1e1 / 0.12e2*_t3123;
  const double _t3140 = _t1440*_t481;
  const double _t3141 = _t2761*_t483;
  const double _t3142 = _hc5[1]*_t1456;
  const double _t3143 = _t1440*_t482;
  const double _t3144 = _t1441*_t481;
  const double _t3145 = _t1442*_t481;
  const double _t3146 = _t2787*_t410;
  const double _t3147 = _t3132*_t483;
  const double _t3148 = _t3133*_t483;
  const double _t3149 = _t115*_t3023;
  const double _t3150 = _t1441*_t482;
  const double _t3151 = _t1442*_t482;
  const double _t3152 = _t124*_t3142 + _t124*_t3149 + _t1416*_t1610 - _t1417*_t1609 - _t1418*_t1609 + _t1435*_t3028 + _t1435*_t484 + _t1459*_t2839 + _t1459*_t451 + _t1463*_t1592 + _t1463*_t1627 + _t1604*_t268 + _t1606*_t396 + _t1607*_t3127 - _t1609*_t3105 + _t1642*_t3130 + _t2418*_t2787 + _t3025*_t3106 - _t3029*_t400 + _t3030*_t400 + _t3031*_t3118 + (0.3e1 / 0.2e1)*_t3134 + _t3136 + _t3140 + _t3141 - _t3143 + _t3144 + _t3145 + _t3146 + _t3147 + _t3148 - _t3150 - _t3151 + _t98*(_t1412*_t1610 - _t1609*_t2132 + _t3013);
  const double _t3153 = _t101*_t3033;
  const double _t3154 = _t2970 + _t3124;
  const double _t3155 = _hc5[1]*_t1469;
  const double _t3156 = _t2979 + _t3137;
  const double _t3157 = _hc0[54]*_t101;
  const double _t3158 = _t1570*_t3157;
  const double _t3159 = _t1620*_t389;
  const double _t3160 = _t1446*_t1618;
  const double _t3161 = _t1610*_t389;
  const double _t3162 = _t1607*_t3157;
  const double _t3163 = _t1446*_t1609;
  const double _t3164 = _t129*_t3155;
  const double _t3165 = _t1446*_t2959;
  const double _t3166 = _t101*_t122*_t2521;
  const double _t3167 = _t1596*_t389;
  const double _t3168 = _t417*_t664;
  const double _t3169 = _t1302*_t2354;
  const double _t3170 = _t1302*_t2941;
  const double _t3171 = _t129*_t2547;
  const double _t3172 = _t132*_t3171 + _t1627*_t417 + _t2846*_t2949 + _t2846*_t2951;
  const double _t3173 = _t1*(_t1292*_t493 - _t1299*_t1472 - _t1299*_t1474 - _t1299*_t1476 + _t1300*_t1472 + _t1300*_t1474 + _t1300*_t1476 + _t1302*_t3168 + _t132*_t2931 + _t132*_t2945 + _t132*_t2987 + _t132*_t3169 + _t132*_t3170 + _t1573*_t417 + _t3172) + _t1629;
  const double _t3174 = _t134*_t3171 + _t1627*_t423 + _t2851*_t2949 + _t2851*_t2951;
  const double _t3175 = _t1*(_t1292*_t496 - _t1299*_t1480 - _t1299*_t1481 - _t1299*_t1483 + _t1300*_t1480 + _t1300*_t1481 + _t1300*_t1483 + _t134*_t2931 + _t134*_t2945 + _t134*_t2987 + _t134*_t3169 + _t134*_t3170 + _t1573*_t423 + _t1626*_t423 + _t3174) + _t1632;
  const double _t3176 = _t124*_t2617;
  const double _t3177 = _t1351*_t2354;
  const double _t3178 = _t1351*_t2941;
  const double _t3179 = _t1130*_t2852 + _t132*_t2983 + _t132*_t2984 + _t132*_t2986 + _t132*_t3176 + _t132*_t3177 + _t132*_t3178 + _t1342*_t493 + _t1350*_t1472 + _t1350*_t1474 + _t1350*_t1476 + _t1351*_t3168 - _t1352*_t1472 - _t1352*_t1474 - _t1352*_t1476 + _t1592*_t417 + _t2838*_t2989 + _t2838*_t2990 + _t3172;
  const double _t3180 = _t1130*_t2857 + _t134*_t2983 + _t134*_t2984 + _t134*_t2986 + _t134*_t3176 + _t134*_t3177 + _t134*_t3178 + _t1342*_t496 + _t1350*_t1480 + _t1350*_t1481 + _t1350*_t1483 - _t1352*_t1480 - _t1352*_t1481 - _t1352*_t1483 + _t1592*_t423 + _t1634*_t423 + _t2844*_t2989 + _t2844*_t2990 + _t3174;
  const double _t3181 = _t2941*_t483;
  const double _t3182 = _t1654*_t2391;
  const double _t3183 = _t1130*_t2391;
  const double _t3184 = _t1642*_t2990;
  const double _t3185 = _t2354*_t483;
  const double _t3186 = _t1642*_t2617;
  const double _t3187 = _t1090*_t2418;
  const double _t3188 = _t1302*_t2426;
  const double _t3189 = _t1302*_t3106;
  const double _t3190 = _t129*_t2731;
  const double _t3191 = _t132*_t3190 + _t1627*_t428 + _t2846*_t3113 + _t2846*_t3115;
  const double _t3192 = _t1*(-_t1299*_t1501 - _t1299*_t1503 - _t1299*_t1505 + _t1300*_t1501 + _t1300*_t1503 + _t1300*_t1505 + _t132*_t3099 + _t132*_t3109 + _t132*_t3187 + _t132*_t3188 + _t132*_t3189 + _t1413*_t493 + _t1573*_t428 + _t1626*_t428 + _t3191) + _t1629;
  const double _t3193 = _t432*_t664;
  const double _t3194 = _t134*_t3190 + _t1627*_t432 + _t2851*_t3113 + _t2851*_t3115;
  const double _t3195 = _t1*(-_t1299*_t1509 - _t1299*_t1512 - _t1299*_t1514 + _t1300*_t1509 + _t1300*_t1512 + _t1300*_t1514 + _t1302*_t3193 + _t134*_t3099 + _t134*_t3109 + _t134*_t3187 + _t134*_t3188 + _t134*_t3189 + _t1413*_t496 + _t1573*_t432 + _t3194) + _t1632;
  const double _t3196 = _t124*_t2761;
  const double _t3197 = _t1351*_t2426;
  const double _t3198 = _t1351*_t3106;
  const double _t3199 = _t1130*_t2853 + _t132*_t3128 + _t132*_t3129 + _t132*_t3130 + _t132*_t3196 + _t132*_t3197 + _t132*_t3198 + _t1350*_t1501 + _t1350*_t1503 + _t1350*_t1505 - _t1352*_t1501 - _t1352*_t1503 - _t1352*_t1505 + _t1435*_t493 + _t1592*_t428 + _t1634*_t428 + _t2838*_t3132 + _t2838*_t3133 + _t3191;
  const double _t3200 = _t1130*_t2856 + _t134*_t3128 + _t134*_t3129 + _t134*_t3130 + _t134*_t3196 + _t134*_t3197 + _t134*_t3198 + _t1350*_t1509 + _t1350*_t1512 + _t1350*_t1514 + _t1351*_t3193 - _t1352*_t1509 - _t1352*_t1512 - _t1352*_t1514 + _t1435*_t496 + _t1592*_t432 + _t2844*_t3132 + _t2844*_t3133 + _t3194;
  const double _t3201 = _t3106*_t483;
  const double _t3202 = _t1463*_t1654;
  const double _t3203 = _t1130*_t1463;
  const double _t3204 = _t1642*_t3133;
  const double _t3205 = _t2426*_t483;
  const double _t3206 = _t1642*_t2761;
  const double _t3207 = _t132*_t1528;
  const double _t3208 = _t124*_t2941;
  const double _t3209 = _t124*_t2354;
  const double _t3210 = _t1*(_t1090*_t3207 + _t2547*_t503 + _t2846*_t3168 + _t2949*_t503 + _t2951*_t503 + _t3208*_t503 + _t3209*_t503) + _t1646;
  const double _t3211 = _t124*_t664;
  const double _t3212 = _t1*(_t1090*_t2872 + _t1090*_t2878 + _t1534*_t2547 + _t1534*_t2949 + _t1534*_t2951 + _t1534*_t3208 + _t1534*_t3209 + _t2872*_t3211 + _t2878*_t3211) + _t1649;
  const double _t3213 = _t1*(_t1090*_t2881 + _t1538*_t1654*_t47 + _t2547*_t508 + _t2949*_t508 + _t2951*_t508 + _t3208*_t508 + _t3209*_t508) + _t1652;
  const double _t3214 = _t129*_t2941;
  const double _t3215 = _t124*_t3106;
  const double _t3216 = _t124*_t2426;
  const double _t3217 = _t1*(_hc6[5]*_t1654*_t2882 + _t1090*_t2877 + _t2731*_t503 + _t3113*_t503 + _t3115*_t503 + _t3215*_t503 + _t3216*_t503) + _t1646;
  const double _t3218 = _t134*_t428;
  const double _t3219 = _t1*(_t1090*_t2879 + _t1090*_t3218 + _t1534*_t2731 + _t1534*_t3113 + _t1534*_t3115 + _t1534*_t3215 + _t1534*_t3216 + _t2879*_t3211 + _t3211*_t3218) + _t1649;
  const double _t3220 = _t134*_t1550;
  const double _t3221 = _t1*(_t1090*_t3220 + _t2731*_t508 + _t2851*_t3193 + _t3113*_t508 + _t3115*_t508 + _t3215*_t508 + _t3216*_t508) + _t1652;
  const double _t3222 = _t129*_t3106;
  const double _t3223 = 0.3e1*_t664;
  const double _t3224 = _t134*_t664;
  const double _t3226 = _t119*_t3225;
  const double _t3227 = (0.15e2 / 0.16e2)*_t3226;
  const double _t3230 = _hc0[25]*_t3229;
  const double _t3231 = (0.9e1 / 0.16e2)*_t3230;
  const double _t3232 = _t1559*_t437;
  const double _t3233 = (0.3e1 / 0.4e1)*_t3232;
  const double _t3234 = _t122*_t2907;
  const double _t3235 = (0.1e1 / 0.2e1)*_t3234;
  const double _t3236 = _t2889*_t2918;
  const double _t3237 = _t3228*_t486*na*nb;
  const double _t3238 = _t1278*_t1555*_t2300*_t2912;
  const double _t3239 = _t1278*_t2893*_t3225;
  const double _t3240 = _hc5[1]*_t1565;
  const double _t3241 = _t129*_t3240;
  const double _t3242 = _t10*_t3225*_t448;
  const double _t3243 = _t1090*_t449;
  const double _t3245 = _t1595*_t3244;
  const double _t3247 = ((_hc7[15]) * (_hc7[15]) * (_hc7[15]) * (_hc7[15]))*_t1836*_t3246;
  const double _t3248 = ((_hc6[25]) * (_hc6[25]))*_t223*_t3246;
  const double _t3250 = _hc6[25]*_hc7[15];
  const double _t3251 = _t223*_t3250;
  const double _t3252 = _t3244*_t3251;
  const double _t3253 = _t1090*_t1580;
  const double _t3254 = _t3246*_t449;
  const double _t3255 = _t1579*_t664;
  const double _t3256 = _t1573*_t482;
  const double _t3257 = _t1573*_t481;
  const double _t3258 = _t2944*_t483;
  const double _t3259 = -0.3e1 / 0.2e1*_t3256 + (0.3e1 / 0.2e1)*_t3257 + (0.3e1 / 0.2e1)*_t3258;
  const double _t3260 = _t1*(_hc5[0]*(_t3227 - _t3231 + _t3233 - _t3235 - 0.1e1 / 0.16e2*_t3236 + (0.5e1 / 0.16e2)*_t3237 + (0.1e1 / 0.576e3)*_t3238 - 0.5e1 / 0.8e1*_t3239) - _t1609*_t3243 + _t2341*_t3025 - _t3029*_t451 + _t3030*_t451 + _t3031*_t3253 - _t3227 + _t3231 - _t3233 + _t3235 + 0.2e1*_t3241 - 0.15e2 / 0.16e2*_t3242 - 0.3e1 / 0.8e1*_t3245 + (0.1e1 / 0.16e2)*_t3247 + (0.3e1 / 0.16e2)*_t3248 + _t3249*_t445 + _t3249*_t450 - 0.9e1 / 0.8e1*_t3252 + _t3254*_t3255 + _t3259);
  const double _t3261 = _t1310*_t446;
  const double _t3262 = (0.1e1 / 0.2e1)*_t3261;
  const double _t3263 = (0.1e1 / 0.2e1)*_t3232;
  const double _t3264 = _t123*_t2963;
  const double _t3265 = (0.9e1 / 0.8e1)*_t3230;
  const double _t3266 = (0.15e2 / 0.8e1)*_t3226;
  const double _t3267 = -0.1e1 / 0.8e1*_t3236 + (0.5e1 / 0.8e1)*_t3237 + (0.1e1 / 0.288e3)*_t3238 - 0.5e1 / 0.4e1*_t3239 + _t3266;
  const double _t3268 = -_t3265 + _t3267;
  const double _t3269 = -_t3263;
  const double _t3270 = _hc5[1]*_t1591;
  const double _t3271 = (0.3e1 / 0.2e1)*_t129;
  const double _t3272 = (0.9e1 / 0.4e1)*_t451;
  const double _t3273 = (0.3e1 / 0.4e1)*_t1592;
  const double _t3274 = _t1130*_t449;
  const double _t3275 = _t1571*_t2390;
  const double _t3276 = _t2985*_t483;
  const double _t3277 = _t1571*_t2341;
  const double _t3279 = _t3254*_t664;
  const double _t3280 = _t1130*_t1580;
  const double _t3281 = _hc6[25]*_t3253;
  const double _t3282 = -0.9e1 / 0.4e1*_t1567*_t3243 - _t1568*_t3274 + _t1579*_t3280 - _t2939*_t471 + _t2954*_t471 + _t2994*_t3279 - _t3063*_t3272 + _t3064*_t3272 + _t3241 - 0.15e2 / 0.8e1*_t3242 - 0.3e1 / 0.4e1*_t3245 + (0.1e1 / 0.8e1)*_t3247 + (0.3e1 / 0.8e1)*_t3248 - 0.9e1 / 0.4e1*_t3252 + _t3259 - _t3266 + _t3273*_t481 - _t3273*_t482 + (0.1e1 / 0.8e1)*_t3275 + (0.3e1 / 0.4e1)*_t3276 + (0.3e1 / 0.4e1)*_t3277 + _t3278*_t445 + _t3278*_t450 + (0.9e1 / 0.4e1)*_t3281;
  const double _t3283 = _t3265 + _t3282;
  const double _t3284 = (0.5e1 / 0.2e1)*_t3230;
  const double _t3285 = _t123*_t3002;
  const double _t3286 = _t1554*_t1601;
  const double _t3287 = (0.1e1 / 0.4e1)*_t3286;
  const double _t3288 = (0.15e2 / 0.4e1)*_t3226;
  const double _t3289 = -0.1e1 / 0.4e1*_t3236 + (0.5e1 / 0.4e1)*_t3237 + (0.1e1 / 0.144e3)*_t3238 - 0.5e1 / 0.2e1*_t3239 + _t3288;
  const double _t3290 = _hc5[1]*_t1604;
  const double _t3291 = _t129*_t3290;
  const double _t3293 = -_t1618*_t3243 - _t2927*_t3063 + _t2927*_t3064 + _t3277 + 0.3e1*_t3281;
  const double _t3294 = -_t1299*_t1606 + _t1300*_t1606 + _t1302*_t3023 + _t1608*_t481 - _t1608*_t482 - _t1609*_t3274 + _t2390*_t3025 - _t3029*_t471 + _t3030*_t471 + _t3031*_t3279 + _t3031*_t3280 - 0.15e2 / 0.4e1*_t3242 - 0.3e1 / 0.2e1*_t3245 + (0.1e1 / 0.4e1)*_t3247 + (0.3e1 / 0.4e1)*_t3248 - 0.9e1 / 0.2e1*_t3252 - _t3256 + _t3257 + _t3258 + 0.2e1*_t3276 - _t3288 + _t3291 + _t3292*_t445 + _t3292*_t450 + _t3293;
  const double _t3295 = (0.5e1 / 0.4e1)*_t3230;
  const double _t3296 = _t123*_t3039;
  const double _t3297 = (0.1e1 / 0.4e1)*_t3261;
  const double _t3298 = (0.1e1 / 0.8e1)*_t3286;
  const double _t3299 = _t3263 + _t3267;
  const double _t3300 = _hc5[1]*_t1614;
  const double _t3301 = _t129*_t3300;
  const double _t3302 = _t3269 + _t3282 + _t3301;
  const double _t3303 = (0.15e2 / 0.2e1)*_t3226;
  const double _t3304 = (0.15e2 / 0.2e1)*_t3230;
  const double _t3305 = 0.3e1*_t3286;
  const double _t3306 = _hc0[34]*_t3246;
  const double _t3307 = (0.1e1 / 0.2e1)*_t3306;
  const double _t3308 = _hc5[1]*_t1617;
  const double _t3309 = 0.3e1*_t1592;
  const double _t3310 = (0.9e1 / 0.2e1)*_t471;
  const double _t3311 = _t1567*_t3274;
  const double _t3312 = (0.3e1 / 0.2e1)*_t1606;
  const double _t3313 = _t3023*_t483;
  const double _t3315 = _hc6[25]*_t3223;
  const double _t3316 = _t1*(_hc5[0]*(-0.1e1 / 0.2e1*_t3236 + (0.5e1 / 0.2e1)*_t3237 + (0.1e1 / 0.72e2)*_t3238 - 0.5e1*_t3239 + _t3303 - _t3304 + _t3305 - _t3307) + (0.9e1 / 0.2e1)*_hc6[25]*_t3280 + _t124*_t3308 - _t3063*_t3310 + _t3064*_t3310 - 0.15e2 / 0.2e1*_t3242 - 0.3e1*_t3245 + (0.1e1 / 0.2e1)*_t3247 + (0.3e1 / 0.2e1)*_t3248 - 0.9e1*_t3252 + _t3254*_t3315 + (0.3e1 / 0.2e1)*_t3275 + 0.3e1*_t3276 + 0.3e1*_t3291 + _t3293 - _t3303 + _t3304 - _t3305 + _t3307 + _t3309*_t481 - _t3309*_t482 - 0.9e1 / 0.2e1*_t3311 + _t3312*_t481 - _t3312*_t482 + (0.3e1 / 0.2e1)*_t3313 + _t3314*_t445 + _t3314*_t450);
  const double _t3317 = (0.15e2 / 0.4e1)*_t3230;
  const double _t3318 = (0.1e1 / 0.4e1)*_t3306;
  const double _t3319 = (0.3e1 / 0.2e1)*_t3286;
  const double _t3320 = (0.1e1 / 0.2e1)*_t3286;
  const double _t3321 = (0.7e1 / 0.4e1)*_t3230;
  const double _t3322 = _t2525*_t441;
  const double _t3323 = (0.1e1 / 0.2e1)*_t3322;
  const double _t3324 = _hc5[1]*_t1624;
  const double _t3325 = 0.15e2*_t3226;
  const double _t3326 = 0.15e2*_t3230;
  const double _t3328 = _hc0[31]*_t3327;
  const double _t3330 = 0.12e2*_t471;
  const double _t3331 = 0.6e1*_t1606;
  const double _t3332 = (0.7e1 / 0.2e1)*_t3230;
  const double _t3333 = (0.3e1 / 0.2e1)*_t3232;
  const double _t3334 = _t1580*_t3255;
  const double _t3335 = _t449*_t664;
  const double _t3336 = _t1568*_t3335;
  const double _t3337 = _t1571*_t1836;
  const double _t3338 = _t132*_t3337;
  const double _t3339 = _t1090*_t132;
  const double _t3340 = _t3339*_t481;
  const double _t3341 = _t3339*_t482;
  const double _t3342 = _t2341*_t483;
  const double _t3343 = _t132*_t3342;
  const double _t3344 = _t2944*_t3271;
  const double _t3345 = _t1*(_t132*_t3240 + _t132*_t3334 - _t132*_t3336 + _t132*_t3344 - _t2939*_t493 + _t2954*_t493 + (0.1e1 / 0.8e1)*_t3338 + (0.3e1 / 0.4e1)*_t3340 - 0.3e1 / 0.4e1*_t3341 + (0.3e1 / 0.4e1)*_t3343);
  const double _t3346 = _t134*_t3337;
  const double _t3347 = _t1090*_t134;
  const double _t3348 = _t3347*_t481;
  const double _t3349 = _t3347*_t482;
  const double _t3350 = _t134*_t3342;
  const double _t3351 = _t1*(_t134*_t3240 + _t134*_t3334 - _t134*_t3336 + _t134*_t3344 - _t2939*_t496 + _t2954*_t496 + (0.1e1 / 0.8e1)*_t3346 + (0.3e1 / 0.4e1)*_t3348 - 0.3e1 / 0.4e1*_t3349 + (0.3e1 / 0.4e1)*_t3350);
  const double _t3352 = _t1593*_t3335;
  const double _t3353 = _t1302*_t2390;
  const double _t3354 = _t1836*_t2991;
  const double _t3355 = _t1580*_t2994;
  const double _t3356 = _t132*_t664;
  const double _t3357 = _t3340 - _t3341 + _t3343;
  const double _t3358 = -_t1299*_t1635 + _t1300*_t1635 - _t132*_t3352 + _t132*_t3353 + _t132*_t3354 + _t2846*_t2944 + _t2846*_t2985 - _t3131*_t493 + _t3135*_t493 + _t3355*_t3356 + _t3357;
  const double _t3359 = _t3348 - _t3349 + _t3350;
  const double _t3360 = -_t1299*_t1638 + _t1300*_t1638 - _t134*_t3352 + _t134*_t3353 + _t134*_t3354 + _t2851*_t2944 + _t2851*_t2985 - _t3131*_t496 + _t3135*_t496 + _t3224*_t3355 + _t3359;
  const double _t3361 = _t1635*_t481;
  const double _t3362 = _t2390*_t483;
  const double _t3363 = _t132*_t3362;
  const double _t3364 = _t124*_t3023;
  const double _t3365 = _t1836*_t3025;
  const double _t3366 = _t1635*_t482;
  const double _t3367 = _t1642*_t2985;
  const double _t3368 = _t1609*_t3335;
  const double _t3369 = _t1580*_t3031;
  const double _t3370 = _t1*(_t132*_t3290 + _t132*_t3364 + _t132*_t3365 + _t132*_t3367 - _t132*_t3368 - _t3029*_t493 + _t3030*_t493 + _t3356*_t3369 + _t3357 + _t3361 + _t3363 - _t3366);
  const double _t3371 = _t1638*_t481;
  const double _t3372 = _t134*_t3362;
  const double _t3373 = _t1638*_t482;
  const double _t3374 = _t1*(_t134*_t3290 + _t134*_t3364 + _t134*_t3365 + _t134*_t3367 - _t134*_t3368 - _t3029*_t496 + _t3030*_t496 + _t3224*_t3369 + _t3359 + _t3371 + _t3372 - _t3373);
  const double _t3375 = _hc6[25]*_t1618;
  const double _t3376 = _hc7[15]*_t1620;
  const double _t3377 = _t1580*_t3315;
  const double _t3378 = _t1618*_t3335;
  const double _t3379 = _t2935*_t3023;
  const double _t3380 = _t1302*_t1836;
  const double _t3381 = _t129*_t2341;
  const double _t3382 = _t3381*_t503;
  const double _t3383 = _t1*(-_t1299*_t1645 + _t1300*_t1645 + _t2944*_t503 + _t3380*_t503 + _t3382);
  const double _t3384 = _t1534*_t3381;
  const double _t3385 = _t1*(-_t1299*_t1648 + _t1300*_t1648 + _t1534*_t2944 + _t1534*_t3380 + _t3384);
  const double _t3386 = _t3381*_t508;
  const double _t3387 = _t1*(-_t1299*_t1651 + _t1300*_t1651 + _t2944*_t508 + _t3380*_t508 + _t3386);
  const double _t3388 = _t1351*_t1836;
  const double _t3389 = _t124*_t2390;
  const double _t3390 = _t1*(_t1350*_t1645 - _t1352*_t1645 + _t2985*_t503 + _t3382 + _t3388*_t503 + _t3389*_t503);
  const double _t3391 = _t1*(_t1350*_t1648 - _t1352*_t1648 + _t1534*_t2985 + _t1534*_t3388 + _t1534*_t3389 + _t3384);
  const double _t3392 = _t1*(_t1350*_t1651 - _t1352*_t1651 + _t2985*_t508 + _t3386 + _t3388*_t508 + _t3389*_t508);
  const double _t3393 = _t1836*_t483;
  const double _t3394 = _t1642*_t2390;
  const double _t3395 = _t124*_t1836;
  const double _t3396 = _t1*(_t1659*_t2341 + _t1659*_t3395);
  const double _t3397 = _t1*(_t1661*_t2341 + _t1661*_t3395);
  const double _t3398 = _t1*(_t1663*_t2341 + _t1663*_t3395);
  const double _t3399 = _t1*(_t1666*_t2341 + _t1666*_t3395);
  const double _t3400 = _t129*_t1836;
  const double _t3401 = _t1*_t1836;
  const double d4F_dna4 = _t1*(_hc5[0]*(0.96e2*_hc1[1]*_t138*_t20*_t23*_t34*_t70*nb + 0.96e2*_hc1[1]*_t138*_t20*_t23*_t70*_t77*na*nb + 0.96e2*_hc1[1]*_t138*_t23*_t34*_t70*_t86*na*nb + 0.96e2*_hc1[1]*_t168*_t20*_t23*_t47*_t70*na*nb + 0.96e2*_hc1[1]*_t188*_t23*_t34*_t47*_t70*na*nb + 0.384e3*_hc1[1]*_t20*_t23*_t34*_t47*_t72*na*nb + 0.32e2*_hc1[1]*_t20*_t23*_t34*_t513*_t70*na*nb + 0.192e3*_hc1[1]*_t20*_t23*_t47*_t70*_t77*nb + 0.192e3*_hc1[1]*_t23*_t34*_t47*_t70*_t86*nb + 0.192e3*_hc1[1]*_t23*_t47*_t70*_t77*_t86*na*nb + 0.32e2*_hc1[2]*_t138*_t20*_t23*_t34*_t47*_t70*na*nb + 0.96e2*_hc1[2]*_t199*_t20*_t23*_t34*_t70*nb + 0.96e2*_hc1[2]*_t199*_t20*_t23*_t70*_t77*na*nb + 0.96e2*_hc1[2]*_t199*_t23*_t34*_t70*_t86*na*nb + 0.32e2*_hc1[2]*_t20*_t23*_t34*_t47*_t610*_t70*na*nb + 0.32e2*_hc1[3]*_t20*_t23*_t34*_t587*_t70*na*nb - (_t138 * _t138)*_t242 - _t1668*_t570 - _t1669*_t1691 - _t1669*_t624 + 0.24e2*_t168*_t188*_t21*_t24*na*nb + 0.144e3*_t168*_t20*_t24*_t26*na*nb + 0.48e2*_t168*_t21*_t24*_t86*nb - _t1686*_t569 - 0.96e2*_t1689 - _t1692*_t1693 - _t1694*_t1695 - _t1694*_t585 - _t1695*_t1708 - _t1696*_t1697 - _t1696*_t597 - _t1697*_t1717 - _t1699*_t593 - _t1699*_t602 - _t1700*_t173 - _t1700*_t201 - _t1702*_t172 - _t1702*_t1736 - _t1702*_t1738 - _t1705*_t281 - _t1706*(_t47 * _t47 * _t47 * _t47) - _t1707*_t569*_t721*na - _t1708*_t585 - _t1709*_t1710 - _t1711*_t513 - _t1712*_t611 - _t1712*_t612 - _t1714*_t589 - _t1715*_t1731 - _t1717*_t597 - _t1719*_t1720*_t1721 - _t1721*_t1726 - _t1727*_t1728 - _t1728*_t1730 - _t173*_t1735 - _t1731*_t1732 - _t1735*_t201 - _t1740*(-_t1739 + _t561) - _t1741*_t610 - _t1749*_t731 - _t1750*_t176*_t513*nb - _t1751*_t611 - _t1751*_t612 - _t1752*_t611 - _t1752*_t612 - _t1800 - _t1810 + 0.48e2*_t188*_t21*_t24*_t77*nb + 0.16e2*_t20*_t21*_t24*_t569*nb + 0.4e1*_t20*_t21*_t24*na*nb*(-_t1671 - _t1673 - _t1675 - _t1677 - 0.288e3*_t1678 + _t1685) + 0.288e3*_t20*_t24*_t26*_t77*nb + 0.16e2*_t21*_t24*_t34*_t623*nb + 0.16e2*_t21*_t24*_t569*_t86*na*nb + 0.16e2*_t21*_t24*_t623*_t77*na*nb + 0.288e3*_t24*_t26*_t34*_t86*nb + 0.288e3*_t24*_t26*_t77*_t86*na*nb - 0.192e3*_t573*_t576 - 0.96e2*_t582*_t604 - 0.384e3*_t628 - _t731*(-_t1742 + _t1744*_t70) - _t731*(-_t1748 - _t51)) + _t1044*_t661 + _t1800 + _t1836*(_t97 * _t97 * _t97 * _t97) + _t1837*_t631 + _t1838*_t661 + 0.4e1*_t1839*_t672 + 0.6e1*_t1847*_t673 + _t1855*_t791 + _t1863*_t220 + _t1863*_t681 + 0.6e1*_t204*_t667 + (_t220 * _t220)*_t223 + _t270*(0.4e1*_t138*_t211 - 0.880e3 / 0.27e2*_t1811*_t633 - _t1813*_t676 + _t1850 + _t1851*_t214 + (0.160e3 / 0.9e1)*_t216*_t642 - _t228*_t651 + 0.2e1*_t639 + 0.2e1*_t660) + _t681*_t977 + _t791*(0.2e1*_t1852 + 0.2e1*_t1853 - _t1859*_t676 + _t38*(_t1857 - 0.8e1 / 0.3e1*_t1858) + _t680) + _t791*(0.3e1*_t1852 + 0.3e1*_t1853 - _t1859*_t1861 + _t1860 + _t38*(-0.4e1*_t1858 + _t1862) + (0.40e2 / 0.3e1)*_t678*ta) + _t98*(_hc4[35]*_t1705 + _t1773*_t659 + _t1774*_t211 - _t1775*_t214 + (0.6160e4 / 0.81e2)*_t1811/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t1812 + (0.40e2 / 0.3e1)*_t1813*_t216 - _t1817*(_t1194*_t1815 + _t1814 + _t1816*_t47) - _t39*(_t1819 + _t1820 + _t1821*_t545 + _t1827*_t47 - _t39*(_hc6[64]*_t199 + _t1822) + _t524*_t650) + _t47*(_hc4[55]*_t513 + _hc6[58]*_t47*_t640*ta - _t1816*_t1817 - _t1827*_t39 - _t1828 + _t1830 + _t47*(_hc4[65]*_t138 - _t1826*_t39 + _t1832 + _t1833 - _t1834*_t47 + _t47*(_hc4[69]*_t47 - _t1834 - _t1835)) + _t524*_t658 + _t545*_t650) - 0.440e3 / 0.9e1*_t633*_t642 + _t651*_t686)) + 0.8e1*_t138*_t141 - _t1864*_t533 + (0.224e3 / 0.9e1)*_t1865 - _t1866*_t538 + (0.16e2 / 0.9e1)*_t1867 + _t1868 + 0.4e1*_t514 + 0.4e1*_t523 + 0.4e1*_t632 + 0.4e1*_t662 + 0.4e1*_t665 + 0.12e2*_t666 + 0.12e2*_t668 + 0.12e2*_t674 + 0.4e1*_t675 + 0.4e1*_t682;
  const double d4F_dna3_dnb = _t1*(_hc5[0]*(0.24e2*_hc1[1]*_t101*_t168*_t20*_t23*_t70*na*nb + 0.24e2*_hc1[1]*_t101*_t188*_t23*_t34*_t70*na*nb + 0.96e2*_hc1[1]*_t101*_t20*_t23*_t34*_t72*na*nb + 0.48e2*_hc1[1]*_t101*_t20*_t23*_t70*_t77*nb + 0.24e2*_hc1[1]*_t106*_t138*_t20*_t23*_t70*na*nb + 0.48e2*_hc1[1]*_t106*_t20*_t23*_t47*_t70*nb + 0.24e2*_hc1[1]*_t138*_t20*_t23*_t34*_t70*na + 0.24e2*_hc1[1]*_t138*_t20*_t23*_t34*_t70*nb + 0.24e2*_hc1[1]*_t138*_t20*_t23*_t70*_t77*na*nb + 0.48e2*_hc1[1]*_t138*_t23*_t34*_t70*_t86*na*nb + 0.24e2*_hc1[1]*_t168*_t20*_t23*_t47*_t70*na*nb + 0.72e2*_hc1[1]*_t188*_t23*_t34*_t47*_t70*na*nb + 0.48e2*_hc1[1]*_t20*_t23*_t232*_t47*_t70*na*nb + 0.96e2*_hc1[1]*_t20*_t23*_t28*_t34*_t7*nb + 0.96e2*_hc1[1]*_t20*_t23*_t28*_t7*_t77*na*nb + 0.48e2*_hc1[1]*_t20*_t23*_t34*_t47*_t70 + 0.288e3*_hc1[1]*_t20*_t23*_t34*_t47*_t72*na*nb + 0.8e1*_hc1[1]*_t20*_t23*_t34*_t513*_t70*na*nb + 0.24e2*_hc1[1]*_t20*_t23*_t34*_t70*_t713*na*nb + 0.48e2*_hc1[1]*_t20*_t23*_t47*_t70*_t77*na + 0.48e2*_hc1[1]*_t20*_t23*_t47*_t70*_t77*nb + 0.96e2*_hc1[1]*_t23*_t28*_t34*_t7*_t86*na*nb + 0.96e2*_hc1[1]*_t23*_t34*_t47*_t70*_t86*nb + 0.96e2*_hc1[1]*_t23*_t47*_t70*_t77*_t86*na*nb + 0.24e2*_hc1[2]*_t101*_t138*_t20*_t23*_t34*_t70*na*nb + 0.48e2*_hc1[2]*_t101*_t20*_t23*_t34*_t47*_t70*nb + 0.48e2*_hc1[2]*_t101*_t20*_t23*_t47*_t70*_t77*na*nb + 0.24e2*_hc1[2]*_t106*_t199*_t20*_t23*_t70*na*nb + 0.8e1*_hc1[2]*_t138*_t20*_t23*_t34*_t47*_t70*na*nb + 0.24e2*_hc1[2]*_t199*_t20*_t23*_t34*_t70*na + 0.24e2*_hc1[2]*_t199*_t20*_t23*_t34*_t70*nb + 0.24e2*_hc1[2]*_t199*_t20*_t23*_t70*_t77*na*nb + 0.48e2*_hc1[2]*_t199*_t23*_t34*_t70*_t86*na*nb + 0.96e2*_hc1[2]*_t20*_t23*_t28*_t34*_t47*_t7*na*nb + 0.8e1*_hc1[2]*_t20*_t23*_t34*_t47*_t610*_t70*na*nb + 0.24e2*_hc1[3]*_t199*_t20*_t23*_t34*_t70*_t729*na*nb + 0.8e1*_hc1[3]*_t20*_t23*_t34*_t587*_t70*na*nb - _t101*_t138*_t1926*_t598 - _t103*_t1895 - _t103*_t1917 + 0.4e1*_t106*_t21*_t24*_t623*na*nb + 0.72e2*_t106*_t24*_t26*_t86*na*nb - _t138*_t1923 - _t138*_t1936 - _t1669*_t576 + 0.12e2*_t168*_t188*_t21*_t24*na*nb + 0.12e2*_t168*_t20*_t21*_t24 + 0.72e2*_t168*_t20*_t24*_t26*na*nb + 0.12e2*_t168*_t21*_t24*_t86*na + 0.12e2*_t168*_t21*_t24*_t86*nb - 0.48e2*_t1689 - _t1690*_t1883*_t860 - _t1691*_t1884 - _t1695*_t236 - _t1706*_t587*_t729 - _t172*_t1733 - _t1720*_t1903 - _t1726*_t598 - _t1727*_t1899 - _t1727*_t599 - _t173*_t1916 - _t1730*_t605 - _t1733*_t1736 - _t1737*_t600 - _t1738*_t1920 - _t1740*(-_t1739 + 0.4e1*_t70) - _t1750*_t1892 - _t180*_t1889 - _t180*_t1914 - _t1810 - _t1843*_t1892 - _t1869*_t237*_t577 - _t1869*_t571 - 0.24e2*_t1870 - 0.48e2*_t1871 - 0.96e2*_t1872 + 0.24e2*_t188*_t21*_t24*_t77*nb - _t1880*_t569 - _t1882*_t237*_t577 - _t1882*_t571 - 0.96e2*_t1886 - 0.288e3*_t1887 - _t1888*_t1889 - _t1888*_t600 - _t1889*_t594 - _t1890*_t598 - _t1892*_t325*_t736 - _t1893*_t1915 - _t1893*_t873 - _t1894*_t281 - _t1896*_t47*_t714 - _t1896*_t611 - _t1896*_t612 - _t1897*_t597 - _t1897*_t604 - _t1897*_t717 - _t1898*_t599 - _t1900*_t593 - _t1900*_t602 - _t1901*_t598 - _t1905*_t1925*_t577 - _t1905*_t580 - _t1906*_t1908 - _t1909*_t1910 - _t1911*_t605 - _t1914*_t604*na - _t1914*_t732 - _t1916*_t201 - 0.144e3*_t1919 - _t1921*_t611 - _t1921*_t612 - _t1922*_t611 - _t1922*_t612 - _t1923*_t610 - _t1924*_t591 - _t1927*_t595 - _t1928*_t1929*_t729 - _t1931*_t1933 - _t1934*_t1935 - _t1936*_t610 - _t1958 - _t1967 + 0.4e1*_t20*_t21*_t24*_t569*na + 0.12e2*_t20*_t21*_t24*_t697*nb + 0.4e1*_t20*_t21*_t24*na*nb*(-0.120e3*_t1678 + _t1873 + _t1874 + _t1875 - 0.168e3*_t1876 - _t1877 - _t1879) + 0.144e3*_t20*_t24*_t26*_t77*nb + 0.24e2*_t21*_t232*_t24*_t86*nb + 0.4e1*_t21*_t24*_t34*_t623*na + 0.12e2*_t21*_t24*_t34*_t623*nb + 0.4e1*_t21*_t24*_t569*_t86*na*nb + 0.12e2*_t21*_t24*_t623*_t77*na*nb + 0.12e2*_t21*_t24*_t697*_t86*na*nb + 0.24e2*_t21*_t24*_t77*_t86 - _t234*_t238*_t569 - _t234*_t591 - _t236*_t585 + 0.72e2*_t24*_t26*_t34*_t86*na + 0.216e3*_t24*_t26*_t34*_t86*nb + 0.216e3*_t24*_t26*_t77*_t86*na*nb - _t240*_t589 - _t279*_t325*_t577*_t714 - _t513*_t728 - _t513*_t805 - _t549 - _t572 - _t575*_t605 - _t579 - _t581 - _t583*_t597 - _t583*_t604 - _t583*_t708 - _t583*_t717 - _t583*_t757 - _t584 - _t586 - _t590 - _t594*_t600 - _t601 - _t603*_t604 - _t604*_t864 - 0.72e2*_t625 - 0.288e3*_t628 - _t714*_t857) + _t1093*_t681 + _t1094*_t220 + _t1094*_t681 + _t1095*_t1999 + _t1096*_t220 + _t1096*_t681 + _t1839*_t781 + _t1958 + _t1982*_t762 + _t1983*_t204 + _t1984*_t667 + _t1985*_t777 + _t1988*_t1989 + _t1995*_t790 + _t1997*_t204 + _t1998*_t787 + _t2001*_t2002 + _t265*_t977 + _t268*_t631 + _t270*_t777 + _t270*(_t101*_t640*_t641 + _t1850 - _t1968*_t676 + _t211*_t609 - _t228*_t770 + _t646 + 0.2e1*_t764 + 0.2e1*_t767 + 0.2e1*_t776 + _t890) + _t399*_t661 + _t400*_t661 + _t791*(_hc4[35]*_t1992 - _t1861*_t641*_t729 + 0.3e1*_t1991 + _t1994) + _t98*(_hc4[35]*_t1894 - _t101*_t1828 + _t137*_t659 + _t150*_t651 + _t1812 - _t1817*(_t1970 + _t1971*_t47 + _t1972 + _t1973*_t47) - _t1848*_t214 + _t1948*_t211 + _t1968*_t640 + _t1969 + _t260*_t513 - _t262*_t636 - _t39*(_t101*_t1823 + _t137*_t650 + _t138*_t768 + _t1819 + _t1823*_t47 + _t1974 + _t1977*_t47 - _t39*(_hc6[51]*_t137 + _hc6[64]*_t241)) + _t47*(_hc4[55]*_t713 + _t101*_t1832 + _t137*_t658 + _t138*_t773 + _t150*_t650 + _t150*_t768 - _t1817*_t1973 + _t1830 - _t1977*_t39 + _t47*(_hc4[65]*_t137 - _t101*_t1834 + _t1980*_t47 + _t1981)) + _t524*_t775)) + _t141*_t1992 + (0.140e3 / 0.9e1)*_t1865 + (0.10e2 / 0.9e1)*_t1867 + _t1868 + _t2003*_t255 + _t2004*_t265 + 0.6e1*_t2005 + _t246*_t686 + _t247*_t687 + _t514 + _t523 + _t525 + _t534 + _t539 + _t683 - _t684*_t749 - _t685*_t752 + 0.3e1*_t738 + 0.3e1*_t744 + 0.3e1*_t745 + 0.3e1*_t763 + 0.3e1*_t778 + 0.3e1*_t779 + 0.3e1*_t780 + 0.3e1*_t782 + 0.3e1*_t788 + 0.3e1*_t789 + 0.3e1*_t792;
  const double d4F_dna2_dnb2 = -_hc0[35]*_t155 - _hc0[35]*_t1739 + _t1*(_hc5[0]*(0.32e2*_hc1[1]*_t101*_t106*_t20*_t23*_t70*nb + 0.32e2*_hc1[1]*_t101*_t106*_t23*_t70*_t86*na*nb + 0.16e2*_hc1[1]*_t101*_t168*_t20*_t23*_t70*na*nb + 0.48e2*_hc1[1]*_t101*_t188*_t23*_t34*_t70*na*nb + 0.32e2*_hc1[1]*_t101*_t20*_t23*_t232*_t70*na*nb + 0.32e2*_hc1[1]*_t101*_t20*_t23*_t34*_t70 + 0.192e3*_hc1[1]*_t101*_t20*_t23*_t34*_t72*na*nb + 0.32e2*_hc1[1]*_t101*_t20*_t23*_t70*_t77*na + 0.32e2*_hc1[1]*_t101*_t20*_t23*_t70*_t77*nb + 0.32e2*_hc1[1]*_t101*_t23*_t34*_t70*_t86*na + 0.64e2*_hc1[1]*_t101*_t23*_t34*_t70*_t86*nb + 0.64e2*_hc1[1]*_t101*_t23*_t70*_t77*_t86*na*nb + 0.16e2*_hc1[1]*_t106*_t138*_t20*_t23*_t70*na*nb + 0.64e2*_hc1[1]*_t106*_t20*_t23*_t28*_t7*na*nb + 0.32e2*_hc1[1]*_t106*_t20*_t23*_t47*_t70*na + 0.32e2*_hc1[1]*_t106*_t20*_t23*_t47*_t70*nb + 0.64e2*_hc1[1]*_t106*_t23*_t47*_t70*_t86*na*nb + 0.16e2*_hc1[1]*_t138*_t20*_t23*_t34*_t70*na + 0.16e2*_hc1[1]*_t138*_t23*_t34*_t70*_t86*na*nb + 0.48e2*_hc1[1]*_t188*_t23*_t34*_t47*_t70*na*nb + 0.32e2*_hc1[1]*_t20*_t23*_t232*_t47*_t70*na*nb + 0.16e2*_hc1[1]*_t20*_t23*_t272*_t34*_t70*nb + 0.16e2*_hc1[1]*_t20*_t23*_t272*_t70*_t77*na*nb + 0.16e2*_hc1[1]*_t20*_t23*_t277*_t47*_t70*na*nb + 0.64e2*_hc1[1]*_t20*_t23*_t28*_t34*_t7*na + 0.112e3*_hc1[1]*_t20*_t23*_t28*_t34*_t7*nb + 0.112e3*_hc1[1]*_t20*_t23*_t28*_t7*_t77*na*nb + 0.32e2*_hc1[1]*_t20*_t23*_t34*_t47*_t70 + 0.192e3*_hc1[1]*_t20*_t23*_t34*_t47*_t72*na*nb + 0.16e2*_hc1[1]*_t20*_t23*_t34*_t70*_t713*na*nb + 0.16e2*_hc1[1]*_t20*_t23*_t34*_t72*nb + 0.32e2*_hc1[1]*_t20*_t23*_t47*_t70*_t77*na + 0.16e2*_hc1[1]*_t20*_t23*_t72*_t77*na*nb + 0.16e2*_hc1[1]*_t23*_t272*_t34*_t70*_t86*na*nb + 0.176e3*_hc1[1]*_t23*_t28*_t34*_t7*_t86*na*nb + 0.64e2*_hc1[1]*_t23*_t34*_t47*_t70*_t86*na + 0.32e2*_hc1[1]*_t23*_t34*_t47*_t70*_t86*nb + 0.16e2*_hc1[1]*_t23*_t34*_t72*_t86*na*nb + 0.32e2*_hc1[1]*_t23*_t47*_t70*_t77*_t86*na*nb + 0.32e2*_hc1[2]*_t101*_t106*_t20*_t23*_t47*_t70*na*nb + 0.16e2*_hc1[2]*_t101*_t138*_t20*_t23*_t34*_t70*na*nb + 0.64e2*_hc1[2]*_t101*_t20*_t23*_t28*_t34*_t7*na*nb + 0.32e2*_hc1[2]*_t101*_t20*_t23*_t34*_t47*_t70*na + 0.32e2*_hc1[2]*_t101*_t20*_t23*_t34*_t47*_t70*nb + 0.32e2*_hc1[2]*_t101*_t20*_t23*_t47*_t70*_t77*na*nb + 0.64e2*_hc1[2]*_t101*_t23*_t34*_t47*_t70*_t86*na*nb + 0.16e2*_hc1[2]*_t106*_t199*_t20*_t23*_t70*na*nb + 0.16e2*_hc1[2]*_t199*_t20*_t23*_t34*_t70*na + 0.16e2*_hc1[2]*_t199*_t23*_t34*_t70*_t86*na*nb + 0.16e2*_hc1[2]*_t20*_t23*_t272*_t34*_t47*_t70*na*nb + 0.112e3*_hc1[2]*_t20*_t23*_t28*_t34*_t47*_t7*na*nb + 0.16e2*_hc1[2]*_t20*_t23*_t285*_t34*_t70*nb + 0.16e2*_hc1[2]*_t20*_t23*_t285*_t70*_t77*na*nb + 0.16e2*_hc1[2]*_t20*_t23*_t34*_t47*_t72*na*nb + 0.16e2*_hc1[2]*_t23*_t285*_t34*_t70*_t86*na*nb + 0.16e2*_hc1[3]*_t199*_t20*_t23*_t34*_t70*_t729*na*nb + 0.16e2*_hc1[3]*_t20*_t23*_t285*_t34*_t670*_t70*na*nb - _t103*_t1734*_t708 - _t1047*_t2030 - _t1049*_t2013*_t736 - _t1049*_t234*_t726 + 0.8e1*_t106*_t188*_t21*_t24*na + 0.16e2*_t106*_t188*_t21*_t24*nb - _t106*_t188*_t582*_t721*na + 0.48e2*_t106*_t20*_t24*_t26*na + 0.96e2*_t106*_t20*_t24*_t26*nb + 0.8e1*_t106*_t21*_t24*_t623*na*nb + 0.16e2*_t106*_t21*_t24*_t86 + 0.144e3*_t106*_t24*_t26*_t86*na*nb - _t1063*_t1694*_t188 - _t1679*_t1966*nb - _t1679*_t808 + 0.4e1*_t168*_t188*_t21*_t24*na*nb + 0.24e2*_t168*_t20*_t24*_t26*na*nb + 0.8e1*_t168*_t21*_t24*_t86*na - _t168*_t282 - 0.16e2*_t1689 - _t1691*_t574 - _t170*_t1930*_t810 - _t1706*_t199*_t285 - _t1707*_t755 - _t1710*_t188 - _t1719*_t238*_t802 - _t172*_t2027 - _t1725*_t53 - _t1727*_t278 - _t1729*_t2040*_t721 - _t173*_t20*_t803 - _t173*_t2044 - _t173*_t715 - _t1730*_t177 - _t1734*_t50*_t708 - _t1736*_t726*nb - _t1741*_t272 - _t1749*_t2052 - _t175*_t1845*_t2056 - _t175*_t2019 - 0.16e2*_t175*_t861 - _t1750*_t2017 - _t1750*_t2049 - _t176*_t1890 - _t176*_t1901 - _t176*_t201*_t705 - _t176*_t2036*_t714 - _t177*_t1898 - _t177*_t20*_t797*nb - _t179*_t190*_t1913 - _t180*_t1844*_t2056 - _t180*_t2055 - _t1843*_t2017 - 0.16e2*_t1869*_t81 - 0.48e2*_t1870 - 0.32e2*_t1871 - 0.192e3*_t1872 + 0.16e2*_t188*_t21*_t232*_t24*na*nb + 0.4e1*_t188*_t21*_t24*_t277*na*nb + 0.16e2*_t188*_t21*_t24*_t34 + 0.16e2*_t188*_t21*_t24*_t77*na + 0.8e1*_t188*_t21*_t24*_t77*nb - _t188*_t709*_t861 - _t1881*_t282 - 0.192e3*_t1886 - 0.192e3*_t1887 - _t1888*_t2055 - _t1898*_t278 - _t190*_t2023 - _t1904*_t1925*_t2013 - _t1915*_t2013 - _t1926*_t2053 - _t1930*_t2049*_t241*nb - _t1931*_t2038 - _t1935*_t2049 - 0.64e2*_t1959 - 0.32e2*_t196 - 0.64e2*_t1960 - _t1961*_t278 - _t1961*_t706 - _t1963*_t278 - _t1964*_t2013 - _t1965*_t2027 - _t20*_t201*_t2029*_t238 + 0.16e2*_t20*_t21*_t232*_t24 + 0.8e1*_t20*_t21*_t24*_t697*na + 0.8e1*_t20*_t21*_t24*_t797*nb + 0.4e1*_t20*_t21*_t24*na*nb*(-0.48e2*_t1678 - 0.11880e5*_t1684 - 0.48e2*_t1876 - _t1878) + 0.96e2*_t20*_t232*_t24*_t26*na*nb + 0.24e2*_t20*_t24*_t26*_t277*na*nb + 0.96e2*_t20*_t24*_t26*_t34 + 0.96e2*_t20*_t24*_t26*_t77*na + 0.48e2*_t20*_t24*_t26*_t77*nb - _t20*_t277*_t706 - _t200*_t2053*_t732 - 0.32e2*_t2007 - 0.32e2*_t2008 - _t2009*_t2042 - _t2009*_t582 - _t2009*_t861 - _t201*_t2044 - _t2010*_t2011 - _t2011*_t697*na - 0.16e2*_t2012 - _t2013*_t2025 - _t2013*_t2047 - _t2013*_t2050 - _t2013*_t252 - _t2013*_t873 - _t2014*_t574 - _t2015*_t705 - _t2015*_t708 - _t2016*_t713 - _t2017*_t2018 - _t2019*_t708 - _t2020*_t575 - _t2020*_t699 - _t2021*_t702 - _t2021*_t721 - _t2022*_t2042 - _t2022*_t582 - _t2022*_t861 - _t2023*_t2041 - _t2023*_t755*nb - _t2024*_t2046 - _t2024*_t235 - _t2024*_t325 - _t2026*_t726 - _t2027*_t719*nb - _t2028*_t2035 - _t2028*_t715 - _t2031*_t713 - _t2032*_t2033 - _t2034*_t593 - _t2034*_t602 - _t2035*_t286 - _t2036*_t2037 - _t2037*_t2054 - _t2037*_t235*_t812 - _t2039*_t582 - _t2039*_t861 - _t2043*_t575*na - _t2043*_t705 - _t2044*_t286 - _t2045*_t724 - _t2048*_t25*_t30*_t800 - _t2049*_t2054 - _t2051*_t731 - _t2071 - _t2072 + 0.16e2*_t21*_t232*_t24*_t86*na + 0.16e2*_t21*_t232*_t24*_t86*nb + 0.8e1*_t21*_t24*_t277*_t86*nb + 0.8e1*_t21*_t24*_t34*_t623*na + 0.8e1*_t21*_t24*_t34*_t623*nb + 0.8e1*_t21*_t24*_t623*_t77*na*nb + 0.8e1*_t21*_t24*_t697*_t86*na*nb + 0.16e2*_t21*_t24*_t77*_t86 + 0.8e1*_t21*_t24*_t797*_t86*na*nb + 0.144e3*_t24*_t26*_t34*_t86*na + 0.144e3*_t24*_t26*_t34*_t86*nb + 0.144e3*_t24*_t26*_t77*_t86*na*nb - 0.32e2*_t250 - _t252*_t28*_t800*nb - 0.64e2*_t551 - 0.16e2*_t582*_t705 - 0.48e2*_t625 - 0.192e3*_t628 - 0.64e2*_t701 - _t704 - _t711*_t804 - _t721*_t798 - _t727 - _t754*_t862*nb) + _t1042*_t296 + _t1093*_t787 + _t1095*_t2097 + _t1150*_t204 + _t1153*_t777 + _t1179*_t2094 + _t1847*_t835 + _t1855*_t841 + _t1996*_t2086 + 0.2e1*_t2001*_t781 + _t2071 + _t2085*_t673 + _t2086*_t837 + _t2091*_t791 + _t2092*_t298 + _t2093*_t787 + 0.2e1*_t2096*_t672 + _t2098*_t787 + _t270*(-_hc4[35]*_t155 - _hc4[35]*_t1739 + (0.112e3 / 0.9e1)*_t12*_t125*_t262 - _t1849 - _t2087 + 0.8e1*_t260*_t7*_t70 + 0.2e1*_t47*_t830 - _t676*_t824*ta) + _t288*_t667 + _t296*_t977 + _t300*_t762 + _t777*_t843 + _t783*_t820 + _t784*_t831 + _t98*(_t138*_t830 + _t150*_t827 - _t1817*(-_hc6[39]*_t512 + 0.4e1*_hc6[58]*_t101*_t7*_t70 + _t2075*_t47 - _t2081) + _t1831*_t824 - _t1848*_t262 + _t1948*_t260 + _t1969 + _t2084 - _t211*_t512 - _t211*_t71 - _t214*_t636 - _t39*((0.56e2 / 0.9e1)*_hc6[51]*_t101*_t12*_t125 - _hc7[45]*_t512 - _hc7[45]*_t71 - _t1818 + _t2077*_t47 - _t2083 + 0.4e1*_t7*_t70*_t768) + _t47*(-_hc4[55]*_t512 - _hc4[55]*_t71 + (0.56e2 / 0.9e1)*_t12*_t125*_t768 - _t1817*_t2075 - _t1829 - _t2078 + _t2080*_t47 + 0.4e1*_t7*_t70*_t773) + _t609*_t775)) + _t141*_t609 + _t1837*_t255 + _t1838*_t265 + _t1868 + 0.4e1*_t2005 + _t2086*_t268 + _t2097*_t400 + _t2099*_t7*_t70 + (0.56e2 / 0.3e1)*_t2100 + 0.4e1*_t2101 + (0.4e1 / 0.3e1)*_t2102 - _t228*_t749 - _t228*_t816 - _t229*_t752 - _t229*_t817 + _t547 + 0.2e1*_t738 + 0.2e1*_t744 + 0.2e1*_t745 + 0.2e1*_t763 + 0.2e1*_t778 + 0.2e1*_t779 + 0.2e1*_t780 + 0.2e1*_t782 + 0.2e1*_t788 + 0.2e1*_t789 + 0.2e1*_t792 + 0.2e1*_t814 + 0.2e1*_t821 + 0.2e1*_t832 + 0.2e1*_t833 + 0.2e1*_t834 + 0.2e1*_t836 + 0.4e1*_t838 + 0.2e1*_t839 + 0.2e1*_t842;
  const double d4F_dna_dnb3 = -_hc0[35]*_t2123 - _hc0[35]*_t510 + _t1*(_hc5[0]*(0.48e2*_hc1[1]*_t101*_t106*_t20*_t23*_t70*na + 0.48e2*_hc1[1]*_t101*_t106*_t20*_t23*_t70*nb + 0.96e2*_hc1[1]*_t101*_t106*_t23*_t70*_t86*na*nb + 0.72e2*_hc1[1]*_t101*_t188*_t23*_t34*_t70*na*nb + 0.48e2*_hc1[1]*_t101*_t20*_t23*_t232*_t70*na*nb + 0.24e2*_hc1[1]*_t101*_t20*_t23*_t277*_t70*na*nb + 0.48e2*_hc1[1]*_t101*_t20*_t23*_t34*_t70 + 0.288e3*_hc1[1]*_t101*_t20*_t23*_t34*_t72*na*nb + 0.48e2*_hc1[1]*_t101*_t20*_t23*_t70*_t77*na + 0.96e2*_hc1[1]*_t101*_t23*_t34*_t70*_t86*na + 0.24e2*_hc1[1]*_t106*_t20*_t23*_t272*_t70*na*nb + 0.168e3*_hc1[1]*_t106*_t20*_t23*_t28*_t7*na*nb + 0.48e2*_hc1[1]*_t106*_t20*_t23*_t47*_t70*na + 0.24e2*_hc1[1]*_t106*_t20*_t23*_t72*na*nb + 0.24e2*_hc1[1]*_t188*_t23*_t34*_t47*_t70*na*nb + 0.24e2*_hc1[1]*_t20*_t23*_t272*_t34*_t70*na + 0.24e2*_hc1[1]*_t20*_t23*_t272*_t34*_t70*nb + 0.24e2*_hc1[1]*_t20*_t23*_t272*_t70*_t77*na*nb + 0.24e2*_hc1[1]*_t20*_t23*_t277*_t47*_t70*na*nb + 0.168e3*_hc1[1]*_t20*_t23*_t28*_t34*_t7*na + 0.96e2*_hc1[1]*_t20*_t23*_t34*_t47*_t72*na*nb + 0.8e1*_hc1[1]*_t20*_t23*_t34*_t70*_t846*na*nb + 0.24e2*_hc1[1]*_t20*_t23*_t34*_t72*na + 0.48e2*_hc1[1]*_t23*_t272*_t34*_t70*_t86*na*nb + 0.168e3*_hc1[1]*_t23*_t28*_t34*_t7*_t86*na*nb + 0.24e2*_hc1[1]*_t23*_t34*_t72*_t86*na*nb + 0.48e2*_hc1[2]*_t101*_t106*_t20*_t23*_t47*_t70*na*nb + 0.8e1*_hc1[2]*_t101*_t20*_t23*_t272*_t34*_t70*na*nb + 0.168e3*_hc1[2]*_t101*_t20*_t23*_t28*_t34*_t7*na*nb + 0.48e2*_hc1[2]*_t101*_t20*_t23*_t34*_t47*_t70*na + 0.8e1*_hc1[2]*_t101*_t20*_t23*_t34*_t70*_t877*na*nb + 0.24e2*_hc1[2]*_t101*_t20*_t23*_t34*_t72*na*nb + 0.24e2*_hc1[2]*_t106*_t20*_t23*_t285*_t70*na*nb + 0.24e2*_hc1[2]*_t20*_t23*_t272*_t34*_t47*_t70*na*nb + 0.24e2*_hc1[2]*_t20*_t23*_t285*_t34*_t70*na + 0.24e2*_hc1[2]*_t20*_t23*_t285*_t34*_t70*nb + 0.24e2*_hc1[2]*_t20*_t23*_t285*_t70*_t77*na*nb + 0.48e2*_hc1[2]*_t23*_t285*_t34*_t70*_t86*na*nb + 0.24e2*_hc1[3]*_t20*_t23*_t285*_t34*_t670*_t70*na*nb + 0.8e1*_hc1[3]*_t20*_t23*_t34*_t70*_t866*na*nb - _t103*_t1734*_t705 - _t103*_t2110 - _t1049*_t1893*_t812 + 0.24e2*_t106*_t188*_t21*_t24*na + 0.144e3*_t106*_t20*_t24*_t26*na + 0.12e2*_t106*_t21*_t24*_t623*na*nb + 0.24e2*_t106*_t21*_t24*_t86 + 0.216e3*_t106*_t24*_t26*_t86*na*nb - _t1060*_t1892*_t699 - 0.24e2*_t1691*_t573 - _t1706*_t670*_t866 - _t1724*_t318*_t875 - _t1737*_t1914 - _t1740*_t846 - _t180*_t286*_t577 - 0.72e2*_t1870 - 0.288e3*_t1872 + 0.12e2*_t188*_t21*_t24*_t277*na*nb - _t1880*_t853 - _t1884*_t2014 - 0.288e3*_t1886 - 0.96e2*_t1887 - _t1888*_t2120*_t598 - _t1893*_t2025 - _t1895*_t50 - _t1898*_t1899 - _t1903*_t2112 - _t1906*_t2114 - _t1909*_t2116 - _t1911*_t876 - _t1914*_t2121 - _t1916*_t286 - _t1917*_t50 - _t1920*_t2117 - _t1924*_t869 - _t1929*_t2120 - _t1930*_t1933*_t285 - _t1932*_t2048*_t272 - _t1934*_t2036 - _t1934*_t2054 - _t1935*_t874 - _t1936*_t272 - _t1936*_t877 - _t1961*_t876 - _t1963*_t876 - _t1967 + 0.12e2*_t20*_t21*_t24*_t277 + 0.12e2*_t20*_t21*_t24*_t797*na + 0.4e1*_t20*_t21*_t24*_t853*nb + 0.4e1*_t20*_t21*_t24*na*nb*(0.24e2*_t105*_t72 - _t1703*_t60 - _t1873 - _t1874 - _t1875 + _t1877 - _t1879) + 0.72e2*_t20*_t24*_t26*_t277*na*nb - 0.24e2*_t2006*_t862 - 0.48e2*_t2007 - 0.96e2*_t2008 - 0.48e2*_t2012 - _t2018*_t874 - _t2023*_t860*na - 0.144e3*_t2026*_t26 - _t2045*_t608 - _t2072 + 0.24e2*_t21*_t232*_t24*_t86*na + 0.12e2*_t21*_t24*_t277*_t86*na + 0.12e2*_t21*_t24*_t277*_t86*nb + 0.12e2*_t21*_t24*_t34*_t623*na + 0.4e1*_t21*_t24*_t34*_t623*nb + 0.4e1*_t21*_t24*_t623*_t77*na*nb + 0.12e2*_t21*_t24*_t797*_t86*na*nb + 0.4e1*_t21*_t24*_t853*_t86*na*nb - _t2103*_t234*_t577 - _t2103*_t571 - _t2104*_t233 - _t2104*_t239 - _t2105*_t235 - _t2105*_t325 - _t2106*_t235 - _t2106*_t325 - _t2107*_t239 - _t2108*_t272 - _t2108*_t877 - _t2110*_t50 - _t2111*_t597 - _t2111*_t604 - _t2111*_t757 - _t2113*_t580 - _t2118*_t272 - _t2118*_t877 - _t2119*_t272 - _t2119*_t877 - _t2126 - _t235*_t736*_t874 - _t237*_t238*_t853 + 0.216e3*_t24*_t26*_t34*_t86*na + 0.72e2*_t24*_t26*_t34*_t86*nb + 0.72e2*_t24*_t26*_t77*_t86*na*nb - _t240*_t867 - 0.96e2*_t252*_t28*na*nb - _t272*_t577*_t873 - _t575*_t876 - _t592*_t868 - _t598*_t716*_t804 - _t604*_t875 - _t605*_t699 - _t626 - _t629 - _t699*_t876 - _t708*_t875 - _t757*_t864 - _t757*_t875 - _t801*_t846 - _t805*_t846 - 0.48e2*_t807 - _t852 - _t854*nb - _t855 - _t858 - _t859 - _t863 - _t865 - _t870) + _t1093*_t2137 + _t1094*_t2137 + _t1095*_t296 + _t1095*_t904 + _t1096*_t296 + _t1096*_t904 + _t1150*_t1984 + _t1156*_t2140 + _t1983*_t288 + _t1988*_t898 + _t1997*_t288 + _t2096*_t2139 + _t2126 + _t2134*_t672 + _t2135*_t840 + _t2136*_t831 + _t2138*(_t1991 + _t2088 - _t209*_t729 + _t264) + _t225*_t878 + _t270*_t892 + _t356*_t892 + _t820*_t896 + _t831*_t897 + _t98*(_hc4[35]*_t693 - _t1817*(_t101*_t2075 + _t1223*_t2073 + _t2130) + _t1992*_t830 + _t2084 - _t2123*_t260 + _t2129*_t47 + _t2133 - _t260*_t510)) + 0.6e1*_t2101 + _t2140*_t400 + _t2141 + _t243*_t561*_t7 + _t255*_t907 + 0.3e1*_t814 + 0.3e1*_t821 + 0.3e1*_t832 + 0.3e1*_t833 + 0.3e1*_t834 + 0.3e1*_t836 + 0.6e1*_t838 + 0.3e1*_t839 + 0.3e1*_t842 + _t847 + _t848 + _t850 + _t906;
  const double d4F_dnb4 = _t1*(_hc5[0]*(0.192e3*_hc1[1]*_t101*_t106*_t20*_t23*_t70*na + 0.192e3*_hc1[1]*_t101*_t106*_t23*_t70*_t86*na*nb + 0.96e2*_hc1[1]*_t101*_t188*_t23*_t34*_t70*na*nb + 0.96e2*_hc1[1]*_t101*_t20*_t23*_t277*_t70*na*nb + 0.384e3*_hc1[1]*_t101*_t20*_t23*_t34*_t72*na*nb + 0.192e3*_hc1[1]*_t101*_t23*_t34*_t70*_t86*na + 0.96e2*_hc1[1]*_t106*_t20*_t23*_t272*_t70*na*nb + 0.96e2*_hc1[1]*_t20*_t23*_t272*_t34*_t70*na + 0.32e2*_hc1[1]*_t20*_t23*_t34*_t70*_t846*na*nb + 0.96e2*_hc1[1]*_t23*_t272*_t34*_t70*_t86*na*nb + 0.32e2*_hc1[2]*_t101*_t20*_t23*_t272*_t34*_t70*na*nb + 0.32e2*_hc1[2]*_t101*_t20*_t23*_t34*_t70*_t877*na*nb + 0.96e2*_hc1[2]*_t106*_t20*_t23*_t285*_t70*na*nb + 0.96e2*_hc1[2]*_t20*_t23*_t285*_t34*_t70*na + 0.96e2*_hc1[2]*_t23*_t285*_t34*_t70*_t86*na*nb + 0.32e2*_hc1[3]*_t20*_t23*_t34*_t70*_t866*na*nb - (_t101 * _t101 * _t101 * _t101)*_t1706 + 0.48e2*_t106*_t188*_t21*_t24*na + 0.288e3*_t106*_t20*_t24*_t26*na + 0.16e2*_t106*_t21*_t24*_t623*na*nb + 0.288e3*_t106*_t24*_t26*_t86*na*nb - _t1668*_t2115 - _t1669*_t2014 - _t1686*_t853 - _t1692*_t1885 - _t1698*_t1737*_t286 - _t1698*_t2025*_t272 - _t1698*_t2047*_t272 - _t1698*_t2121*_t286 - _t1702*_t2117 - _t1702*_t234*_t806 - _t1709*_t758*_t861 - _t1711*_t846 - _t1713*_t2104 - _t1713*_t2107 - _t1714*_t867 - _t1716*_t2116*_t804 - _t1721*_t2028*_t597 - _t1721*_t2029*_t2112 - _t1721*_t2030*_t318 - _t1734*_t2045 - _t1735*_t286 - _t176*_t2050*_t846 - _t1810 - 0.96e2*_t1870 - 0.384e3*_t1872 + 0.24e2*_t188*_t21*_t24*_t277*na*nb - _t1961*_t2143 - _t1963*_t2143 + 0.16e2*_t20*_t21*_t24*_t853*na + 0.4e1*_t20*_t21*_t24*na*nb*(_t1671 + _t1673 + _t1675 + _t1677 + _t1685 - 0.288e3*_t1876) + 0.144e3*_t20*_t24*_t26*_t277*na*nb - 0.192e3*_t2008 - 0.96e2*_t2012 - 0.96e2*_t2040*_t699 - _t2051*_t2052 - _t2052*(_t1742 + _t1744*_t70) - _t2052*(_t1747*_t70 + _t51) + 0.48e2*_t21*_t24*_t277*_t86*na + 0.16e2*_t21*_t24*_t34*_t623*na + 0.16e2*_t21*_t24*_t853*_t86*na*nb - _t2104*_t2145 - _t2107*_t2145 - 0.48e2*_t2109*_t861 - 0.48e2*_t2115*_t862 - _t2142*_t802 - _t2142*_t804 - _t2144*_t281 - _t2146*_t272 - _t2146*_t877 - _t2147*_t272 - _t2147*_t877 - _t2148*_t272 - _t2148*_t877 - _t2151 + 0.288e3*_t24*_t26*_t34*_t86*na - _t242*(_t272 * _t272) - _t242*_t272*_t877 - 0.288e3*_t26*_t725*na - _t721*_t853*_t862*na - _t728*(-_t1739 - _t561)) + (_t115 * _t115 * _t115 * _t115)*_t1836 + 0.6e1*_t1150*_t288 + _t1158*_t904 + 0.6e1*_t2085*_t835 + _t2091*_t841 + 0.4e1*_t2134*_t781 + _t2151 + _t2156*_t296 + _t2156*_t904 + _t223*(_t296 * _t296) + 0.4e1*_t268*_t878 + 0.4e1*_t399*_t892 + _t400*(_t1850 + _t1851*_t262 - _t2087 - _t2153*_t903 - 0.880e3 / 0.27e2*_t2154*_t880 + 0.4e1*_t260*_t272 + (0.160e3 / 0.9e1)*_t292*_t886 + 0.2e1*_t883 + 0.2e1*_t891) + _t841*(-0.5e1*_t111*_t2155 + _t1994 + 0.3e1*_t2089 + 0.3e1*_t2090 + (0.40e2 / 0.3e1)*_t900*tb) + _t841*(0.2e1*_t2089 + 0.2e1*_t2090 - _t2155*_t903 + _t38*(_t1857 - 0.8e1 / 0.3e1*_t1993) + _t677 + _t902) + _t843*_t892 + _t98*(_hc4[35]*_t2144 + _t101*_t2129 + _t1812 - _t1978*(_t101*_t2128 + _t1223*_t2127 + _t2152) + _t2133 + _t2149*_t260 + _t2150*_t830 + (0.40e2 / 0.3e1)*_t2153*_t292 + (0.6160e4 / 0.81e2)*_t2154/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.440e3 / 0.9e1*_t880*_t886)) + _t2099*_t272 + _t2141 + 0.12e2*_t268*_t288 + 0.12e2*_t296*_t399 + 0.12e2*_t781*_t835 + 0.4e1*_t847 + 0.4e1*_t848 + 0.4e1*_t879 + 0.4e1*_t893 + 0.4e1*_t895 + 0.4e1*_t899 + 0.4e1*_t905;
  const double d4F_dna3_dgaa = _t2230;
  const double d4F_dna3_dgab = _t1*(_hc5[0]*(0.4e1*_hc1[1]*_hc2[1]*_t118*_t138*_t14*_t15*_t23*_t34*_t341*na*nb + 0.8e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*nb + 0.8e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t341*_t47*_t77*na*nb + 0.48e2*_hc1[1]*_t23*_t34*_t375*_t47*_t70*na*nb + 0.4e1*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t199*_t23*_t34*_t341*na*nb + 0.2e1*_hc2[1]*_t118*_t125*_t14*_t15*_t168*_t24*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t569*na*nb + 0.12e2*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*nb + 0.12e2*_hc2[1]*_t118*_t14*_t15*_t24*_t77*_t953*na*nb - _t1000*_t2159 + 0.12e2*_t1015*_t21*_t24*_t34*nb + 0.12e2*_t1015*_t21*_t24*_t77*na*nb - _t1052*_t2160 - _t1263*_t2236 + 0.12e2*_t168*_t21*_t24*_t375*na*nb - _t169*_t2231 - _t173*_t2234 - _t173*_t2235 - _t1746*_t2165 - _t1869*_t2166 - _t201*_t2234 - _t201*_t2235 + 0.24e2*_t21*_t24*_t375*_t77*nb - _t2157*_t375 - _t2158*_t376 - _t2162*_t2232 - _t2164*_t375 - _t2233*_t593 - _t2233*_t602 - _t2237*_t513 - _t2238*_t589 - _t2239*_t611 - _t2239*_t612 - _t2257 - _t2264) + _t1018*_t1982 + _t1029*_t1985 + _t1029*_t270 + _t1037*_t1998 + _t129*_t1995 + _t129*_t2220 + _t129*_t2221 + _t129*_t2281 + _t130*_t1839 + _t1349*_t220 + _t1349*_t681 + _t1989*_t2274 + _t220*_t2283 + _t2212*_t385 + _t2213*_t381 + _t2216*_t385 + _t2223*_t2280 + _t2224*_t2282 + _t2257 + _t2283*_t681 + _t270*(0.2e1*_t1023 - _t1025*_t228 - _t1035*_t214 + _t2276 + 0.2e1*_t967) + _t385*_t977 + _t471*_t661 + _t791*(0.3e1*_hc7[45]*_t10*_t118*_t670 - _t2279) + _t98*(_t1022*_t524 + _t1025*_t545 + _t122*_t1820 + _t214*_t2251 + _t2272 - _t363*_t651 - _t39*(_t122*_t1822 - _t2266*_t47 + _t2267*_t47 + _t2269) + _t47*(_t122*_t1824 - _t2267*_t39 + _t2268 - _t363*_t650 + _t47*(_hc7[68]*_t10*_t118*_t47 - _t2265)))) + 0.3e1*_t1019 + 0.3e1*_t1030 + 0.3e1*_t1031 + 0.3e1*_t1032 + 0.3e1*_t1038 + 0.3e1*_t1040 + 0.3e1*_t1041 + _t129*_t2212 - _t144*_t2278 + _t2003*_t381 + _t2004*_t385 + _t2284 - _t684*_t987 - _t685*_t992 + 0.3e1*_t918 + 0.6e1*_t976 + 0.3e1*_t984;
  const double d4F_dna3_dgbb = _t2230;
  const double d4F_dna2_dnb_dgaa = _t2359;
  const double d4F_dna2_dnb_dgab = _t1*(_hc5[0]*((0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t138*_t14*_t15*_t23*_t34*_t341*na*nb + (0.16e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t2300*_t34*_t7*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t34*_t341*_t47*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t341*_t47*_t77*na*nb + 0.16e2*_hc1[1]*_t101*_t23*_t34*_t375*_t70*na*nb + 0.32e2*_hc1[1]*_t23*_t34*_t375*_t47*_t70*na*nb + (0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t199*_t23*_t34*_t341*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t168*_t24*na + (0.4e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t232*_t24*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t697*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t77 + 0.8e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*nb + 0.8e1*_hc2[1]*_t118*_t14*_t15*_t24*_t77*_t953*na*nb - _t1000*_t706 - _t1005*_t2167 - _t1005*_t2293 - _t1005*_t2367 - _t1007*_t2368 + 0.4e1*_t1015*_t106*_t21*_t24*na*nb + 0.4e1*_t1015*_t21*_t24*_t34*na + 0.8e1*_t1015*_t21*_t24*_t34*nb + 0.8e1*_t1015*_t21*_t24*_t77*na*nb - _t1016 - 0.4e1 / 0.3e1*_t1051 - _t1100*_t1910*_t317 - _t1166*_t2295 + 0.4e1*_t168*_t21*_t24*_t375*na*nb - _t1715*_t2362 - _t1715*_t2365 - _t1732*_t2362 - _t1732*_t2365 - _t1809*_t375 - _t1910*_t956 - _t1927*_t2370 - _t2033*_t2361 + 0.8e1*_t21*_t24*_t375*_t77*nb - _t2170*_t2364 - _t2232*_t2287 - _t2232*_t2290 - _t2285*_t376 - _t2286*_t376 - 0.8e1 / 0.3e1*_t2291 - _t2296*_t2363 - _t2304*_t2369 - _t2306*_t2370 - 0.8e1 / 0.3e1*_t2310 - _t2360*_t593 - _t2360*_t602 - _t2366*_t714 - _t2368*_t319 - _t2379 - _t2380 - _t2382) + _t1018*_t268 + _t1029*_t399 + _t1029*_t400 + _t1037*_t1094 + _t1037*_t1096 + _t1095*_t2391 + _t1113*_t783 + _t1121*_t784 + _t1130*_t2094 + _t129*_t2344 + _t129*_t2349 + _t129*_t2350 + _t129*_t2351 + _t129*_t2356 + _t129*_t2357 + _t129*_t2393 + _t129*_t2394 + _t1349*_t787 + _t1463*_t975 + _t2000*_t2390 + _t2224*_t2352 + _t2283*_t787 + _t2337*_t385 + _t2338*_t381 + _t2340*_t385 + _t2342*_t381 + 0.2e1*_t2347 + _t2379 + _t2388*_t673 + _t270*(0.4e1*_t1078 + 0.2e1*_t1116 + _t2389) + _t408*_t667 + _t410*_t974 + _t410*_t977 + _t471*_t777 + _t791*(_hc7[45]*_t10*_t118*_t729 - _t384) + _t98*(_t1022*_t137 + _t1025*_t150 + _t1115*_t138 + _t1118*_t150 + _t122*_t1974 + _t2208 + _t2272 + _t2383 - _t363*_t770 - _t39*(0.2e1*_t2334 + _t2385*_t47 + _t2387) + _t47*(0.2e1*_t2331 + _t2384*_t47 + _t2386))) - _t1035*_t246 + _t1043 - _t1107*_t228 - _t1109*_t229 + _t2284 + _t2395 + _t918 + _t984 + _t988 + _t989 + _t993;
  const double d4F_dna2_dnb_dgbb = _t2359;
  const double d4F_dna_dnb2_dgaa = _t2429;
  const double d4F_dna_dnb2_dgab = _t1*(_hc5[0]*((0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t106*_t118*_t14*_t15*_t23*_t341*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*na + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t1056*_t118*_t14*_t15*_t23*_t34*na*nb + (0.28e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t2300*_t34*_t7*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t272*_t34*_t341*na*nb + 0.32e2*_hc1[1]*_t101*_t23*_t34*_t375*_t70*na*nb + 0.16e2*_hc1[1]*_t23*_t34*_t375*_t47*_t70*na*nb + (0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t23*_t285*_t34*_t341*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t106*_t118*_t125*_t14*_t15*_t24 + 0.8e1*_hc2[1]*_t106*_t118*_t14*_t15*_t24*_t953*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t232*_t24*na + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t277*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t797*na*nb + 0.8e1*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*na - _t1003*_t806 + 0.8e1*_t1015*_t106*_t21*_t24*na*nb + 0.8e1*_t1015*_t21*_t24*_t34*na + 0.4e1*_t1015*_t21*_t24*_t34*nb + 0.4e1*_t1015*_t21*_t24*_t77*na*nb - _t103*_t2364*_t34 - _t1052*_t2430 + 0.8e1*_t106*_t21*_t24*_t375*na - 0.4e1 / 0.3e1*_t1063*_t933 - _t1098*_t2028 - _t1098*_t286 - _t1103*_t2028 - _t1103*_t2406 - _t1103*_t2407 - _t1143*_t2368 - _t1163 - _t1164 - _t1165 - _t1166*_t2167 - _t1166*_t2293 - _t1166*_t2367 - _t2028*_t2307 + 0.4e1*_t21*_t24*_t277*_t375*na*nb - _t2116*_t937 - _t2116*_t956 - _t2232*_t2401 - _t2232*_t2403 - _t2307*_t286 - _t2325*_t2363 - _t2329 - _t2369*_t2405 - _t2382 - _t2396*_t376 - _t2398*_t375 - _t2399*_t376 - _t2400*_t376 - _t2402*_t375 - 0.8e1 / 0.3e1*_t2408 - _t2434) + _t1093*_t1463 + _t1094*_t1463 + _t1095*_t1174 + _t1096*_t1174 + _t1113*_t300 + _t1121*_t1153 + _t1121*_t843 + _t1150*_t381 + _t1155*_t385 + _t1158*_t385 + _t1167*_t225 + _t1170*_t270 + _t1170*_t356 + _t1179*_t2348 + _t1180*_t385 + _t129*_t2419 + _t129*_t2421 + _t129*_t2423 + _t129*_t2424 + _t129*_t2427 + _t129*_t2439 + _t1349*_t296 + _t1442*_t2392 + _t2095*_t2390 + _t2224*_t2425 + _t2274*_t835 + _t2283*_t296 + _t2337*_t410 + _t2338*_t408 + _t2342*_t408 + _t2392*_t2438 + 0.2e1*_t2420 + _t2434 + _t471*_t831 + _t841*(_hc7[45]*_t10*_t118*_t670 - _t384) + _t98*(-0.2e1*_t1077 + 0.4e1*_t1115*_t7*_t70 + (0.56e2 / 0.9e1)*_t1118*_t12*_t125 + (0.56e2 / 0.9e1)*_t118*_t125*_t262 - _t2270 - _t2271 - _t2414*_t2432 - _t2435 - _t2436 + _t2437*_t47)) + _t1136 + _t1161 + _t1181 + _t2395 + _t2440;
  const double d4F_dna_dnb2_dgbb = _t2429;
  const double d4F_dnb3_dgaa = _t2461;
  const double d4F_dnb3_dgab = _t1*(_hc5[0]*(0.8e1*_hc1[1]*_hc2[1]*_t101*_t106*_t118*_t14*_t15*_t23*_t341*na*nb + 0.8e1*_hc1[1]*_hc2[1]*_t101*_t118*_t14*_t15*_t23*_t34*_t341*na + 0.4e1*_hc1[1]*_hc2[1]*_t118*_t14*_t15*_t23*_t272*_t34*_t341*na*nb + 0.48e2*_hc1[1]*_t101*_t23*_t34*_t375*_t70*na*nb + 0.4e1*_hc1[2]*_hc2[1]*_t118*_t14*_t15*_t23*_t285*_t34*_t341*na*nb + 0.12e2*_hc2[1]*_t106*_t118*_t14*_t15*_t24*_t953*na*nb + 0.2e1*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t277*na + (0.2e1 / 0.3e1)*_hc2[1]*_t118*_t125*_t14*_t15*_t24*_t853*na*nb + 0.12e2*_hc2[1]*_t118*_t14*_t15*_t24*_t34*_t953*na - _t1000*_t876 + 0.12e2*_t1015*_t106*_t21*_t24*na*nb + 0.12e2*_t1015*_t21*_t24*_t34*na - _t1054*_t2115*_t59 + 0.24e2*_t106*_t21*_t24*_t375*na - _t1745*_t2448 - _t1746*_t2446 - _t2028*_t2462*_t59 - _t2028*_t58*_t933 + 0.12e2*_t21*_t24*_t277*_t375*na*nb - _t2111*_t2381 - _t2232*_t2444 - _t2236*_t2463 - _t2237*_t846 - _t2238*_t867 - _t2264 - _t2381*_t875 - _t2441*_t375 - _t2442*_t376 - _t2443*_t80 - _t2445*_t375 - _t2447*_t58 - _t2462*_t286*_t59 - _t2464*_t272 - _t2464*_t877 - _t2465) + _t1158*_t410 + _t1167*_t896 + _t1170*_t400 + _t1170*_t897 + _t1174*_t2455 + _t129*_t2135 + _t129*_t2456 + _t129*_t2457 + _t129*_t2467 + _t130*_t2134 + _t1442*_t296 + _t1442*_t904 + _t2224*_t2468 + _t2388*_t898 + _t2438*_t296 + _t2438*_t904 + _t2452*_t410 + _t2453*_t408 + _t2454*_t410 + _t2458*_t2466 + _t2465 + _t400*(0.2e1*_t1147 + 0.2e1*_t1169 + _t2389) + _t471*_t892 + _t841*(0.3e1*_hc7[45]*_t10*_t118*_t729 - _t2279) + _t98*(_t101*_t2437 + _t1115*_t849 + _t1118*_t545 + _t122*_t2131 + _t2251*_t262 + _t2272 - _t2435 - _t2436)) + 0.3e1*_t1136 + 0.6e1*_t1157 + 0.3e1*_t1161 + 0.3e1*_t1168 + 0.3e1*_t1171 + 0.3e1*_t1172 + 0.3e1*_t1173 + 0.3e1*_t1175 + 0.3e1*_t1177 + _t129*_t2138 + _t129*_t2452 + _t2440 + _t2460*_t410 + _t408*_t907;
  const double d4F_dnb3_dgbb = _t2461;
  const double d4F_dna3_dta = _t1*(_t1184*_t1998 + _t1189*_t1985 + _t1189*_t270 + _t132*_t1995 + _t132*_t2220 + _t132*_t2221 + _t132*_t2281 + _t1474*_t220 + _t1474*_t681 + _t2212*_t417 + _t2216*_t417 + _t2280*_t2473 + _t2282*_t2472 + _t270*(0.2e1*_t1186 + 0.2e1*_t1188 - _t2471*_t676 + _t679) + _t417*_t977 + _t791*(-0.5e1*_t1183 + 0.3e1*_t2470) + _t98*(_t1187*_t524 + _t18*_t1814 + _t2471*_t640 + _t47*(_t18*_t1815 - _t47*_t655 + _t47*(_hc6[67]*_t18*_t47 - _t655) + _t652) - _t635 - _t645)) + 0.3e1*_t1182 + 0.3e1*_t1185 + 0.3e1*_t1190 + 0.3e1*_t1191 + 0.3e1*_t1192 + _t132*_t2469 + _t2004*_t417;
  const double d4F_dna3_dtb = _t1*(_t1199*_t1985 + _t1199*_t270 + _t134*_t1995 + _t134*_t2220 + _t134*_t2221 + _t134*_t2281 + _t1481*_t220 + _t1481*_t681 + _t2212*_t423 + _t2216*_t423 + _t2280*_t2477 + _t2282*_t2476 + _t2469*_t423 + 0.3e1*_t2474*_t791 + _t270*(0.2e1*_t1198 + _t422*_t524) + _t423*_t977 + _t98*(_t2475*_t524 + _t422*_t513 + _t47*(_hc6[66]*_t19*_t199 + _t1197*_t138))) + 0.3e1*_t1196 + 0.3e1*_t1200 + 0.3e1*_t1201 + 0.3e1*_t1202 + _t134*_t2469 + _t2004*_t423 + 0.6e1*_t270*_t423;
  const double d4F_dna2_dnb_dta = _t1*(_t1094*_t1184 + _t1095*_t1528 + _t1096*_t1184 + _t1189*_t399 + _t1189*_t400 + _t1206*_t784 + _t1224*_t975 + _t132*_t2344 + _t132*_t2349 + _t132*_t2350 + _t132*_t2351 + _t132*_t2356 + _t132*_t2357 + _t132*_t2393 + _t132*_t2394 + _t1474*_t787 + _t2337*_t417 + _t2340*_t417 + _t2352*_t2472 + _t2473*_t2479 + _t2478*_t791 + _t270*(-_hc6[39]*_t785 + 0.2e1*_t1205 + _t427*_t609) + _t428*_t974 + _t428*_t977 + _t98*(_t101*_t652 + _t1187*_t137 + _t18*_t1970 + _t18*_t1972 + _t47*(_hc6[67]*_t101*_t415 - _t101*_t655 + _t18*_t1971) - _t766)) + _t1193 + _t2480;
  const double d4F_dna2_dnb_dtb = _t1*(_t1092*_t1195 + _t1094*_t1195 + _t1095*_t1195 + _t1096*_t1195 + _t1199*_t399 + _t1199*_t400 + _t1215*_t784 + _t134*_t2344 + _t134*_t2349 + _t134*_t2350 + _t134*_t2351 + _t134*_t2356 + _t134*_t2357 + _t134*_t2393 + _t134*_t2394 + _t1481*_t787 + _t1550*_t975 + _t2340*_t423 + _t2352*_t2476 + _t2477*_t2479 + _t270*(0.2e1*_t1214 + _t422*_t609) + _t432*_t974 + _t432*_t977 + _t791*(_hc6[36]*_t19*_t729 - _t113) + _t98*(_t1213*_t138 + _t137*_t2475 + _t422*_t713 + _t47*(_t1197*_t137 + _t2481*_t47))) + _t1203 + _t2482;
  const double d4F_dna_dnb2_dta = _t1*(_t1092*_t1224 + _t1093*_t1224 + _t1094*_t1224 + _t1095*_t1224 + _t1096*_t1224 + _t1153*_t1206 + _t1155*_t417 + _t1156*_t1528 + _t1158*_t417 + _t1206*_t843 + _t1228*_t270 + _t1228*_t356 + _t132*_t2419 + _t132*_t2421 + _t132*_t2423 + _t132*_t2424 + _t132*_t2427 + _t132*_t2439 + _t132*_t2485 + _t132*_t2486 + _t1474*_t296 + _t1503*_t2392 + _t2425*_t2472 + _t841*(_t2470 + _t414) + _t98*(0.4e1*_hc6[58]*_t101*_t18*_t7*_t70 - _t18*_t2081 + _t2484*_t47 - _t427*_t512 - _t825)) + _t1232 + _t2480;
  const double d4F_dna_dnb2_dtb = _t1*(_t1093*_t1550 + _t1094*_t1550 + _t1095*_t1235 + _t1096*_t1235 + _t1153*_t1215 + _t1155*_t423 + _t1156*_t1195 + _t1158*_t423 + _t1215*_t843 + _t1239*_t270 + _t1239*_t356 + _t134*_t2419 + _t134*_t2421 + _t134*_t2423 + _t134*_t2424 + _t134*_t2427 + _t134*_t2439 + _t134*_t2485 + _t134*_t2486 + _t1481*_t296 + _t1512*_t2392 + _t2337*_t432 + _t2425*_t2476 + _t2474*_t841 + _t98*(0.4e1*_t1213*_t7*_t70 + _t2487*_t47 - _t422*_t512 - _t422*_t71)) + _t1243 + _t2482;
  const double d4F_dnb3_dta = _t1*(_t1158*_t428 + _t1228*_t400 + _t1228*_t897 + _t132*_t2135 + _t132*_t2456 + _t132*_t2457 + _t132*_t2467 + _t1503*_t296 + _t1503*_t904 + _t2138*_t2478 + _t2452*_t428 + _t2454*_t428 + _t2466*_t2489 + _t2468*_t2472 + _t2488*_t428 + _t400*(0.2e1*_t1226 + 0.2e1*_t1227) + _t98*(_t101*_t2484 + _t1223*_t2483 + _t18*_t2130)) + 0.3e1*_t1225 + 0.3e1*_t1229 + 0.3e1*_t1230 + 0.3e1*_t1231 + _t132*_t2488 + _t2460*_t428 + 0.6e1*_t400*_t428;
  const double d4F_dnb3_dtb = _t1*(_t1158*_t432 + _t1235*_t2455 + _t1239*_t400 + _t1239*_t897 + _t134*_t2135 + _t134*_t2456 + _t134*_t2457 + _t134*_t2467 + _t1512*_t296 + _t1512*_t904 + _t2452*_t432 + _t2454*_t432 + _t2466*_t2491 + _t2468*_t2476 + _t400*(0.2e1*_t1237 + 0.2e1*_t1238 - _t2490*_t903 + _t901) + _t841*(0.3e1*_hc6[36]*_t19*_t729 - 0.5e1*_t1234) + _t98*(_t101*_t2487 + _t1213*_t849 + _t19*_t2152 + _t2490*_t884 - _t882 - _t889)) + 0.3e1*_t1233 + 0.3e1*_t1236 + 0.3e1*_t1240 + 0.3e1*_t1241 + 0.3e1*_t1242 + _t134*_t2488 + _t2460*_t432;
  const double d4F_dna2_dgaa2 = _t2553;
  const double d4F_dna2_dgaa_dgab = _t1*(_hc5[0]*(-_t2560 - _t2561 + _t2567 + _t2571 + _t2584 + _t2598 + _t2610) + _t1339*_t783 + _t223*(_t385 * _t385) + _t2531 + _t2560 + _t2561 - _t2567 - _t2571 + _t2612 + _t2623) + 0.2e1*_t1321 + 0.2e1*_t1340 + _t1371 + _t2625 + _t2627;
  const double d4F_dna2_dgaa_dgbb = _t2553;
  const double d4F_dna2_dgab2 = _t1*(_hc5[0]*(_t1005*_t1378 + _t1005*_t2582 + _t1005*_t2651 - _t1261*_t2643 - _t1281*_t2575 - _t1281*_t2579 - _t1373*_t1910 + _t1375*_t2606 + _t1380*_t2601 - _t2290*_t2642 - _t2495*_t2643 + _t2603*_t2642 - 0.4e1 / 0.3e1*_t2604 + _t2605*_t2643 - _t2632 - _t2633 + _t2635 + _t2636 + _t2637 - _t2638 + _t2641 + (0.8e1 / 0.3e1)*_t2644 + (0.8e1 / 0.3e1)*_t2645 - _t2646*_t2647 - _t2648*_t593 - _t2648*_t602 + _t2650*_t593 + _t2650*_t602 + _t2663) + _t1029*_t484 + _t1037*_t1301*_t1642 + _t1037*_t1348 + _t1037*_t1393 + _t1042*_t481 - _t1042*_t482 + _t1347*_t2668 + _t1384*_t783 + _t1388*_t784 + _t1491*_t2668 + _t1642*_t2616 + _t1642*_t2620 + _t1642*_t2621 + _t1642*_t2622 + _t2092*_t483 + _t2222*_t483 + _t2542*_t483 + 0.4e1*_t2618 + 0.2e1*_t2619 + _t2632 + _t2633 - _t2635 - _t2636 - _t2637 + _t2638 - _t2641 + _t2670 + _t270*(0.2e1*_hc6[51]*_t183*_t440*_t47 - 0.2e1*_t1386 - _t2669) + _t481*_t791 + _t481*_t974 + _t481*_t977 - _t482*_t791 - _t482*_t974 - _t482*_t977 + _t491*_t667 + _t491*_t673 + _t98*(-_t1025*_t1035 + _t1363*_t214 + _t1822*_t441 + _t2667 - _t39*(_t2665 - _t2666*_t47) - _t446*_t648 + _t47*(_hc6[64]*_t183*_t440*_t47 - _t2535*_t446 - _t2664))) + _t1044*_t481 - _t1044*_t482 + 0.2e1*_t1357 - 0.2e1*_t1358 + 0.2e1*_t1369 + 0.2e1*_t1370 + 0.2e1*_t1385 + 0.2e1*_t1389 + 0.2e1*_t1390 + 0.4e1*_t1391 + 0.4e1*_t1392 + 0.4e1*_t2626 + _t2668*_t471 + _t2675 + _t481*_t784 - _t482*_t784;
  const double d4F_dna2_dgab_dgbb = _t1*(_hc5[0]*(_t2574 + _t2576 + _t2578 + _t2580 + _t2581 + _t2583 + _t2610 - _t2678 + _t2680 + _t2681 - _t2682 + _t2684 + _t2689) + _t1037*_t1304 + _t1402*_t783 + _t2533 + _t2623 + _t2678 - _t2680 - _t2681 + _t2682 - _t2684 + _t2690) + _t1372 + 0.2e1*_t1403 + _t2627;
  const double d4F_dna2_dgbb2 = _t2553;
  const double d4F_dna_dnb_dgaa2 = _t2738;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_hc5[0]*(-_t2740 - _t2741 + _t2747 + _t2753) + _t1339*_t268 + _t1433*_t225 + _t2740 + _t2741 + _t2755 + _t2767) + _t1355 + _t1445 + _t2625;
  const double d4F_dna_dnb_dgaa_dgbb = _t2738;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc5[0]*(_t1049*_t2609 + (0.4e1 / 0.3e1)*_t1060*_t2308*_t2698*_t437 - _t1062*_t1269*_t2695*_t34 + _t1063*_t2775 + _t1100*_t2651 - _t1373*_t2046 - _t1373*_t235 - _t1374 - _t1375*_t2171 - _t1375*_t2701 + _t1375*_t2702 + _t1375*_t2703 - _t1375*_t2705 - _t1375*_t2706 + _t1376 + _t1380*_t2709 + _t1380*_t2712 + _t1380*_t2713 + _t1381 - _t1454 + _t1455 - _t2287*_t2642 + _t2297*_t2609 - _t2401*_t2642 + _t2584 + _t2662 - _t2770 - _t2772 + _t2774 + _t2778 + _t2784 + _t487 - _t489) + _t1092*_t481 - _t1092*_t482 + _t1093*_t481 - _t1093*_t482 + _t1094*_t481 - _t1094*_t482 + _t1095*_t481 - _t1095*_t482 + _t1096*_t481 - _t1096*_t482 + _t1121*_t484 + _t129*_t2390*_t795 + _t1347*_t1463 + _t1348*_t1463 + _t1349*_t1463 + _t1384*_t268 + _t1388*_t399 + _t1388*_t400 + _t1442*_t2391 + _t1456*_t225 + _t1459*_t270 + _t1459*_t356 + _t1462*_t385 + _t1463*_t1491 + _t1463*_t2283 + _t1642*_t2758 + _t1642*_t2759 + _t1642*_t2762 + _t1642*_t2763 + _t1996*_t491 + _t2345*_t483 + _t2391*_t2438 + _t2392*_t2787 + _t2721*_t483 + _t2722*_t483 + _t2723*_t483 + _t2724*_t483 + _t2770 + _t2772 - _t2774 + _t2788*_t385 + _t2789 + _t491*_t837 + _t98*(0.2e1*_t2717 - 0.2e1*_t2718 + _t2785*_t47 + _t2786)) + _t1357 + _t1359 + _t1371 + _t1394 + _t1447 + _t1449 + _t1452 + _t1466 + _t2675;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_hc5[0]*(_t2753 - _t2771 + _t2773 - _t2791 + _t2794) + _t1402*_t268 + _t1469*_t225 + _t2767 + _t2771 - _t2773 + _t2791 + _t2795) + _t1368 + _t1404 + _t1471;
  const double d4F_dna_dnb_dgbb2 = _t2738;
  const double d4F_dnb2_dgaa2 = _t2810;
  const double d4F_dnb2_dgaa_dgab = _t1*(_hc5[0]*(_t2747 - _t2811 - _t2812 + _t2819) + _t1433*_t300 + _t223*(_t410 * _t410) + _t2755 + _t2811 + _t2812 + _t2826) + 0.2e1*_t1429 + 0.2e1*_t1434 + _t1452 + _t2625 + _t2830;
  const double d4F_dnb2_dgaa_dgbb = _t2810;
  const double d4F_dnb2_dgab2 = _t1*(_hc5[0]*(_t1006*_t1378*_t286 + _t1142*_t2775 + _t1166*_t2582 + _t1166*_t2649 + _t1166*_t2818 - _t1331*_t2430 - _t1373*_t2116 - _t1375*_t2797 + _t1375*_t2816 - _t1375*_t2817 + _t1380*_t2813 + _t1380*_t2814 - _t2298*_t2643 - _t2403*_t2642 - _t2643*_t2796 + _t2643*_t2815 - _t2646*_t2700 + _t2663 + (0.8e1 / 0.3e1)*_t2694 + (0.8e1 / 0.3e1)*_t2704 - 0.4e1 / 0.3e1*_t2776 - 0.4e1 / 0.3e1*_t2777 + _t2784 - _t2831 + _t2832 - _t2833) + _t1150*_t491 + _t1153*_t1459 + _t1155*_t481 - _t1155*_t482 + _t1158*_t481 - _t1158*_t482 + _t1170*_t484 + _t1174*_t1419*_t1642 + _t1174*_t1441 + _t1174*_t1465 + _t1180*_t481 - _t1180*_t482 + _t1440*_t2834 + _t1456*_t300 + _t1520*_t2834 + _t1642*_t2820 + _t1642*_t2823 + _t1642*_t2824 + _t1642*_t2825 + _t2422*_t483 + _t2789 + _t2801*_t483 + _t2802*_t483 + 0.4e1*_t2821 + 0.2e1*_t2822 + _t2831 - _t2832 + _t2833 + _t400*(0.2e1*_hc6[51]*_t101*_t183*_t440 - 0.2e1*_t1458 - _t2669) + _t481*_t841 - _t482*_t841 + _t491*_t835 + _t98*(_t101*_t2785 + _t2082*_t441 + _t2786 - _t446*_t826)) + _t1153*_t481 - _t1153*_t482 + 0.2e1*_t1447 - 0.2e1*_t1448 + 0.2e1*_t1450 + 0.2e1*_t1451 + 0.2e1*_t1457 + 0.2e1*_t1460 + 0.2e1*_t1461 + _t2675 + 0.4e1*_t2827 + 0.4e1*_t2828 + 0.4e1*_t2829 + _t2834*_t471 + _t481*_t843 - _t482*_t843;
  const double d4F_dnb2_dgab_dgbb = _t1*(_hc5[0]*(_t2794 + _t2819 - _t2835 + _t2836 - _t2837) + _t1174*_t1422 + _t1469*_t300 + _t2795 + _t2826 + _t2835 - _t2836 + _t2837) + _t1453 + 0.2e1*_t1470 + _t2830;
  const double d4F_dnb2_dgbb2 = _t2810;
  const double d4F_dna2_dgaa_dta = _t2843;
  const double d4F_dna2_dgaa_dtb = _t2845;
  const double d4F_dna2_dgab_dta = _t1*(_t1037*_t1472 + _t1037*_t1474 + _t1184*_t1349 + _t1184*_t2283 + _t1189*_t1464 + _t1189*_t471 + _t132*_t2616 + _t132*_t2620 + _t132*_t2621 + _t132*_t2622 + _t132*_t2847 + _t132*_t2850 + _t1347*_t1528 + _t1491*_t1528 + _t2092*_t2846 + _t2473*_t2848 + _t2473*_t2849 + _t2542*_t2846) + _t1464*_t1528 + _t1474*_t1642 + 0.2e1*_t1487 + 0.2e1*_t1488 + 0.2e1*_t1489 + 0.2e1*_t1490 + 0.2e1*_t1492;
  const double d4F_dna2_dgab_dtb = _t1*(_t1037*_t1480 + _t1037*_t1481 + _t1195*_t1347 + _t1195*_t1349 + _t1195*_t1491 + _t1195*_t2283 + _t1199*_t1464 + _t1199*_t471 + _t134*_t2616 + _t134*_t2620 + _t134*_t2621 + _t134*_t2622 + _t134*_t2847 + _t134*_t2850 + _t2092*_t2851 + _t2477*_t2848 + _t2477*_t2849 + _t2542*_t2851) + _t1195*_t1464 + _t1481*_t1642 + 0.2e1*_t1495 + 0.2e1*_t1496 + 0.2e1*_t1497 + 0.2e1*_t1498 + _t423*_t484;
  const double d4F_dna2_dgbb_dta = _t2843;
  const double d4F_dna2_dgbb_dtb = _t2845;
  const double d4F_dna_dnb_dgaa_dta = _t2855;
  const double d4F_dna_dnb_dgaa_dtb = _t2858;
  const double d4F_dna_dnb_dgab_dta = _t1*(_t1206*_t1464 + _t1206*_t471 + _t132*_t2346 + _t132*_t2758 + _t132*_t2759 + _t132*_t2760 + _t132*_t2762 + _t132*_t2763 + _t132*_t2764 + _t132*_t2765 + _t132*_t2766 + _t1347*_t428 + _t1348*_t428 + _t1349*_t428 + _t1440*_t417 + _t1441*_t417 + _t1442*_t417 + _t1474*_t410 + _t1491*_t428 + _t1503*_t385 + _t1520*_t417 + _t2283*_t428 + _t2438*_t417 + _t2721*_t2846 + _t2722*_t2846 + _t2723*_t2846 + _t2724*_t2846) + _t1494 + _t1522;
  const double d4F_dna_dnb_dgab_dtb = _t1*(_t1215*_t1464 + _t1215*_t471 + _t134*_t2346 + _t134*_t2758 + _t134*_t2759 + _t134*_t2760 + _t134*_t2762 + _t134*_t2763 + _t134*_t2764 + _t134*_t2765 + _t134*_t2766 + _t1347*_t432 + _t1348*_t432 + _t1349*_t432 + _t1440*_t423 + _t1441*_t423 + _t1442*_t423 + _t1481*_t410 + _t1491*_t432 + _t1512*_t385 + _t1520*_t423 + _t2283*_t432 + _t2438*_t423 + _t2721*_t2851 + _t2722*_t2851 + _t2723*_t2851 + _t2724*_t2851) + _t1500 + _t1527;
  const double d4F_dna_dnb_dgbb_dta = _t2855;
  const double d4F_dna_dnb_dgbb_dtb = _t2858;
  const double d4F_dnb2_dgaa_dta = _t2862;
  const double d4F_dnb2_dgaa_dtb = _t2863;
  const double d4F_dnb2_dgab_dta = _t1*(_t1174*_t1501 + _t1174*_t1503 + _t1224*_t1440 + _t1224*_t1442 + _t1224*_t1520 + _t1224*_t2438 + _t1228*_t1464 + _t1228*_t471 + _t132*_t2820 + _t132*_t2823 + _t132*_t2824 + _t132*_t2825 + _t132*_t2864 + _t132*_t2867 + _t2489*_t2865 + _t2489*_t2866 + _t2801*_t2846 + _t2802*_t2846) + _t1224*_t1464 + _t132*_t2788 + _t1463*_t493 + _t1503*_t1642 + 0.2e1*_t1518 + 0.2e1*_t1519 + _t428*_t484;
  const double d4F_dnb2_dgab_dtb = _t1*(_t1174*_t1509 + _t1174*_t1512 + _t1235*_t1442 + _t1235*_t2438 + _t1239*_t1464 + _t1239*_t471 + _t134*_t2820 + _t134*_t2823 + _t134*_t2824 + _t134*_t2825 + _t134*_t2864 + _t134*_t2867 + _t1462*_t432 + _t1520*_t1550 + _t2491*_t2865 + _t2491*_t2866 + _t2801*_t2851 + _t2802*_t2851) + _t134*_t2788 + _t1463*_t496 + _t1464*_t1550 + _t1512*_t1642 + 0.2e1*_t1523 + 0.2e1*_t1524 + 0.2e1*_t1525;
  const double d4F_dnb2_dgbb_dta = _t2862;
  const double d4F_dnb2_dgbb_dtb = _t2863;
  const double d4F_dna2_dta2 = _t1*(_t1184*_t1472 + 0.2e1*_t1184*_t1474 + _t1189*_t2869 + _t2092*_t503 + _t2222*_t503 + _t2542*_t503 + _t2868*_t417*_t793 + _t2870*_t503) + _t1472*_t2868 + 0.2e1*_t1529 + 0.2e1*_t1530;
  const double d4F_dna2_dta_dtb = _t1*(_t1184*_t1480 + _t1184*_t1481 + _t1189*_t496 + _t1199*_t493 + _t1301*_t2873 + _t1483*_t1528 + _t1534*_t2092 + _t1534*_t2222 + _t1534*_t2542 + _t1534*_t2870 + _t2873*_t793) + _t1528*_t496 + 0.2e1*_t1535 + 0.2e1*_t1536 + _t2871*_t2872;
  const double d4F_dna2_dtb2 = _t1*(((_hc6[36]) * (_hc6[36]))*_t199*_t2871*_t507 + _t1199*_t2875 + _t1301*_t2876 + _t2092*_t508 + _t2222*_t508 + _t2542*_t508 + _t2870*_t508 + _t2876*_t793) + _t1539*_t2874 + 0.2e1*_t1540 + 0.2e1*_t1541;
  const double d4F_dna_dnb_dta2 = _t1*(_t1206*_t2869 + _t1224*_t1472 + _t1301*_t2877 + _t1503*_t1528 + _t1505*_t1528 + _t2345*_t503 + _t2721*_t503 + _t2722*_t503 + _t2723*_t503 + _t2724*_t503 + _t2877*_t793) + _t1531 + _t1547;
  const double d4F_dna_dnb_dta_dtb = _t1*(_t101*_t223*_t416*_t422 + _t1206*_t496 + _t1215*_t493 + _t1301*_t2879 + _t1419*_t2872 + _t1419*_t2878 + _t1472*_t432 + _t1481*_t428 + _t1483*_t428 + _t1533*_t2880 + _t1534*_t2345 + _t1534*_t2721 + _t1534*_t2722 + _t1534*_t2723 + _t1534*_t2724 + _t2878*_t844 + _t2879*_t793) + _t1537 + _t1549;
  const double d4F_dna_dnb_dtb2 = _t1*(_t1195*_t1509 + _t1215*_t2875 + _t1419*_t2881 + _t1481*_t1550 + _t1483*_t1550 + _t2345*_t508 + _t2721*_t508 + _t2722*_t508 + _t2723*_t508 + _t2724*_t508 + _t2881*_t844) + _t1542 + _t1553;
  const double d4F_dnb2_dta2 = _t1*(((_hc6[39]) * (_hc6[39]))*_t285*_t2871*_t502 + _hc6[5]*_t1419*_t2883 + _t1228*_t2869 + _t2422*_t503 + _t2801*_t503 + _t2802*_t503 + _t2880*_t2883 + _t2884*_t503) + _t1532*_t2883 + 0.2e1*_t1545 + 0.2e1*_t1546;
  const double d4F_dnb2_dta_dtb = _t1*(_t1224*_t1509 + _t1224*_t1512 + _t1224*_t1514 + _t1228*_t496 + _t1235*_t1503 + _t1239*_t493 + _t1505*_t1550 + _t1534*_t2422 + _t1534*_t2801 + _t1534*_t2802 + _t1534*_t2884) + _t1179*_t1534 + _t1224*_t496 + 0.2e1*_t1548 + _t1550*_t493;
  const double d4F_dnb2_dtb2 = _t1*(_t1235*_t1509 + 0.2e1*_t1235*_t1512 + _t1239*_t2875 + _t2422*_t508 + _t2801*_t508 + _t2802*_t508 + _t2884*_t508 + _t2885*_t432*_t844) + _t1509*_t2885 + 0.2e1*_t1551 + 0.2e1*_t1552;
  const double d4F_dna_dgaa3 = _t2957;
  const double d4F_dna_dgaa2_dgab = _t1*(_hc5[0]*(-_t2961 + _t2971 + _t2976) + _t1591*_t225 + _t2961 + _t2978 + _t2980 + _t2996) + _t1600;
  const double d4F_dna_dgaa2_dgbb = _t2957;
  const double d4F_dna_dgaa_dgab2 = _t1*(_hc5[0]*(-_t2998 + _t3009 + _t3010) + 0.2e1*_t2978 + _t2998 + _t3012 + _t3032) + _t1611;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_hc5[0]*(-_t3034 + _t3035 + _t3042) + _t124*_t2977 + _t124*_t3043 + _t1614*_t225 + _t3034 + _t3044 + _t3045) + _t1615;
  const double d4F_dna_dgaa_dgbb2 = _t2957;
  const double d4F_dna_dgab3 = _t1*(_hc5[0]*(_t1258*_t3051 - _t1557 - _t2171*_t3051 - _t2896 + _t2900 + (0.1e1 / 0.6e1)*_t2972 + (0.1e1 / 0.6e1)*_t2973 - 0.1e1 / 0.6e1*_t2975 - _t3047 - _t3048 + _t3049 + _t3050*_t59 + _t3061) - _t1298*_t1618 + _t1388*_t1619 + _t1388*_t3065 + _t1617*_t225 - _t1618*_t2940 - _t1618*_t2988 + _t1620*_t2993 + _t1621*_t385 - _t1985*_t3063 + _t1985*_t3064 + _t2930 + _t2935*_t3016 + _t2935*_t3024 + _t2942 + _t2955*_t3066 + 0.3e1*_t2992 + 0.3e1*_t3014 + 0.3e1*_t3015 - 0.3e1*_t3017 + 0.3e1*_t3018 + 0.3e1*_t3019 + 0.6e1*_t3020 + 0.3e1*_t3021 + 0.3e1*_t3022 - 0.3e1*_t3026 - 0.3e1*_t3027 + _t3047 + _t3048 - _t3049 + _t3067 + _t98*(_t1289*_t1620 - 0.3e1*_t2923 + _t3062)) + _t1622;
  const double d4F_dna_dgab2_dgbb = _t1*(_hc5[0]*(_t3010 - _t3068 - _t3069 + _t3070 + _t3077) + _t3032 + _t3068 + _t3069 - _t3070 + 0.2e1*_t3078 + _t3079) + _t1611;
  const double d4F_dna_dgab_dgbb2 = _t1*(_hc5[0]*(_t3035 + _t3080 - _t3081 - _t3082 + _t3088) + _t1624*_t225 + _t3044 + _t3078 - _t3080 + _t3081 + _t3082 + _t3089) + _t1625;
  const double d4F_dna_dgbb3 = _t2957;
  const double d4F_dnb_dgaa3 = _t3119;
  const double d4F_dnb_dgaa2_dgab = _t1*(_hc5[0]*(_t2971 - _t3120 + _t3124) + _t1591*_t268 + _t2980 + _t3120 + _t3126 + _t3137) + _t1600;
  const double d4F_dnb_dgaa2_dgbb = _t3119;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_hc5[0]*(_t3009 - _t3138 + _t3139) + _t3012 + 0.2e1*_t3126 + _t3138 + _t3152) + _t1611;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_hc5[0]*(_t3042 - _t3153 + _t3154) + _t124*_t3125 + _t124*_t3155 + _t1614*_t268 + _t3045 + _t3153 + _t3156) + _t1615;
  const double d4F_dnb_dgaa_dgbb2 = _t3119;
  const double d4F_dnb_dgab3 = _t1*(_hc5[0]*(-_t2298*_t3051 + _t2815*_t3051 + _t3050*_t58 + _t3061 - _t3091 - _t3093 + _t3096 + (0.1e1 / 0.6e1)*_t3121 + (0.1e1 / 0.6e1)*_t3122 - 0.1e1 / 0.6e1*_t3123 - _t3158 - _t3159 + _t3160) - _t1418*_t1618 + _t1459*_t1619 + _t1459*_t3065 + _t1617*_t268 - _t1618*_t3105 + _t1621*_t410 - _t2136*_t3063 + _t2136*_t3064 + _t2935*_t3142 + _t2935*_t3149 - _t3063*_t897 + _t3064*_t897 + _t3066*_t3118 + _t3067 + _t3098 + _t3107 + 0.3e1*_t3134 + 0.3e1*_t3140 + 0.3e1*_t3141 - 0.3e1*_t3143 + 0.3e1*_t3144 + 0.3e1*_t3145 + 0.6e1*_t3146 + 0.3e1*_t3147 + 0.3e1*_t3148 - 0.3e1*_t3150 - 0.3e1*_t3151 + _t3158 + _t3159 - _t3160 + _t98*(_t1412*_t1620 - _t1618*_t2132 + _t3062)) + _t1622;
  const double d4F_dnb_dgab2_dgbb = _t1*(_hc5[0]*(_t3077 + _t3139 - _t3161 - _t3162 + _t3163) + _t3079 + _t3152 + _t3161 + _t3162 - _t3163 + 0.2e1*_t3164) + _t1611;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_hc5[0]*(_t3088 + _t3154 + _t3165 - _t3166 - _t3167) + _t1624*_t268 + _t3089 + _t3156 + _t3164 - _t3165 + _t3166 + _t3167) + _t1625;
  const double d4F_dnb_dgbb3 = _t3119;
  const double d4F_dna_dgaa2_dta = _t3173;
  const double d4F_dna_dgaa2_dtb = _t3175;
  const double d4F_dna_dgaa_dgab_dta = _t1*(_t132*_t2977 + _t3179) + _t1636;
  const double d4F_dna_dgaa_dgab_dtb = _t1*(_t134*_t2977 + _t3180) + _t1639;
  const double d4F_dna_dgaa_dgbb_dta = _t3173;
  const double d4F_dna_dgaa_dgbb_dtb = _t3175;
  const double d4F_dna_dgab2_dta = _t1*(_t132*_t3016 + _t132*_t3024 + _t132*_t3181 + _t132*_t3182 + _t132*_t3183 + _t132*_t3184 + _t132*_t3185 + _t132*_t3186 + _t1388*_t493 + _t1472*_t481 - _t1472*_t482 + _t1474*_t481 - _t1474*_t482 + _t1476*_t481 - _t1476*_t482 + _t1528*_t2787 + _t1606*_t417 + _t3168*_t483) + _t1643;
  const double d4F_dna_dgab2_dtb = _t1*(_t1195*_t2787 + _t134*_t3016 + _t134*_t3024 + _t134*_t3181 + _t134*_t3182 + _t134*_t3183 + _t134*_t3184 + _t134*_t3185 + _t134*_t3186 + _t1388*_t496 + _t1480*_t481 - _t1480*_t482 + _t1481*_t481 - _t1481*_t482 + _t1483*_t481 - _t1483*_t482 + _t1606*_t423 + _t1641*_t423) + _t1644;
  const double d4F_dna_dgab_dgbb_dta = _t1*(_t132*_t3043 + _t3179) + _t1636;
  const double d4F_dna_dgab_dgbb_dtb = _t1*(_t134*_t3043 + _t3180) + _t1639;
  const double d4F_dna_dgbb2_dta = _t3173;
  const double d4F_dna_dgbb2_dtb = _t3175;
  const double d4F_dnb_dgaa2_dta = _t3192;
  const double d4F_dnb_dgaa2_dtb = _t3195;
  const double d4F_dnb_dgaa_dgab_dta = _t1*(_t132*_t3125 + _t3199) + _t1636;
  const double d4F_dnb_dgaa_dgab_dtb = _t1*(_t134*_t3125 + _t3200) + _t1639;
  const double d4F_dnb_dgaa_dgbb_dta = _t3192;
  const double d4F_dnb_dgaa_dgbb_dtb = _t3195;
  const double d4F_dnb_dgab2_dta = _t1*(_t1224*_t2787 + _t132*_t3142 + _t132*_t3149 + _t132*_t3201 + _t132*_t3202 + _t132*_t3203 + _t132*_t3204 + _t132*_t3205 + _t132*_t3206 + _t1459*_t493 + _t1501*_t481 - _t1501*_t482 + _t1503*_t481 - _t1503*_t482 + _t1505*_t481 - _t1505*_t482 + _t1606*_t428 + _t1641*_t428) + _t1643;
  const double d4F_dnb_dgab2_dtb = _t1*(_t134*_t3142 + _t134*_t3149 + _t134*_t3201 + _t134*_t3202 + _t134*_t3203 + _t134*_t3204 + _t134*_t3205 + _t134*_t3206 + _t1459*_t496 + _t1509*_t481 - _t1509*_t482 + _t1512*_t481 - _t1512*_t482 + _t1514*_t481 - _t1514*_t482 + _t1550*_t2787 + _t1606*_t432 + _t3193*_t483) + _t1644;
  const double d4F_dnb_dgab_dgbb_dta = _t1*(_t132*_t3155 + _t3199) + _t1636;
  const double d4F_dnb_dgab_dgbb_dtb = _t1*(_t134*_t3155 + _t3200) + _t1639;
  const double d4F_dnb_dgbb2_dta = _t3192;
  const double d4F_dnb_dgbb2_dtb = _t3195;
  const double d4F_dna_dgaa_dta2 = _t3210;
  const double d4F_dna_dgaa_dta_dtb = _t3212;
  const double d4F_dna_dgaa_dtb2 = _t3213;
  const double d4F_dna_dgab_dta2 = _t1*(_t1130*_t3207 + _t1654*_t3207 + _t2617*_t503 + _t2840*_t503 + _t2989*_t503 + _t2990*_t503 + _t3214*_t503) + _t1655;
  const double d4F_dna_dgab_dta_dtb = _t1*(_t1130*_t2872 + _t1130*_t2878 + _t1534*_t2617 + _t1534*_t2840 + _t1534*_t2989 + _t1534*_t2990 + _t1534*_t3214 + _t1654*_t2872 + _t1654*_t2878) + _t1656;
  const double d4F_dna_dgab_dtb2 = _t1*(_t1130*_t2881 + _t1654*_t2881 + _t2617*_t508 + _t2840*_t508 + _t2989*_t508 + _t2990*_t508 + _t3214*_t508) + _t1657;
  const double d4F_dna_dgbb_dta2 = _t3210;
  const double d4F_dna_dgbb_dta_dtb = _t3212;
  const double d4F_dna_dgbb_dtb2 = _t3213;
  const double d4F_dnb_dgaa_dta2 = _t3217;
  const double d4F_dnb_dgaa_dta_dtb = _t3219;
  const double d4F_dnb_dgaa_dtb2 = _t3221;
  const double d4F_dnb_dgab_dta2 = _t1*(_t1130*_t2877 + _t1654*_t2877 + _t2761*_t503 + _t2859*_t503 + _t3132*_t503 + _t3133*_t503 + _t3222*_t503) + _t1655;
  const double d4F_dnb_dgab_dta_dtb = _t1*(_t1130*_t2879 + _t1130*_t3218 + _t1534*_t2761 + _t1534*_t2859 + _t1534*_t3132 + _t1534*_t3133 + _t1534*_t3222 + _t1654*_t2879 + _t1654*_t3218) + _t1656;
  const double d4F_dnb_dgab_dtb2 = _t1*(_t1130*_t3220 + _t1654*_t3220 + _t2761*_t508 + _t2859*_t508 + _t3132*_t508 + _t3133*_t508 + _t3222*_t508) + _t1657;
  const double d4F_dnb_dgbb_dta2 = _t3217;
  const double d4F_dnb_dgbb_dta_dtb = _t3219;
  const double d4F_dnb_dgbb_dtb2 = _t3221;
  const double d4F_dna_dta3 = _t1*(_t1659*_t2354 + _t1659*_t2941 + 0.3e1*_t3168*_t503) + _t1660;
  const double d4F_dna_dta2_dtb = _t1*(_t1528*_t1648 + _t1645*_t423 + _t1661*_t2354 + _t1661*_t2941) + _t1662;
  const double d4F_dna_dta_dtb2 = _t1*(0.2e1*_hc6[5]*_t1538*_t415*_t664 + _t1663*_t2354 + _t1663*_t2941 + _t3168*_t508) + _t1664;
  const double d4F_dna_dtb3 = _t1*(_hc6[36]*_t1665*_t3223*_t47*_t506 + _t1666*_t2354 + _t1666*_t2941) + _t1667;
  const double d4F_dnb_dta3 = _t1*(_hc6[39]*_t101*_t1658*_t3223*_t501 + _t1659*_t2426 + _t1659*_t3106) + _t1660;
  const double d4F_dnb_dta2_dtb = _t1*(_t1661*_t2426 + _t1661*_t3106 + _t2877*_t3224 + _t3193*_t503) + _t1662;
  const double d4F_dnb_dta_dtb2 = _t1*(_t1550*_t1648 + _t1651*_t428 + _t1663*_t2426 + _t1663*_t3106) + _t1664;
  const double d4F_dnb_dtb3 = _t1*(_t1666*_t2426 + _t1666*_t3106 + 0.3e1*_t3193*_t508) + _t1667;
  const double d4F_dgaa4 = _t3260;
  const double d4F_dgaa3_dgab = _t1*(_hc5[0]*(_t3262 + _t3263 - _t3264 + _t3268) - _t3262 + _t3264 + _t3269 + _t3270*_t3271 + _t3283);
  const double d4F_dgaa3_dgbb = _t3260;
  const double d4F_dgaa2_dgab2 = _t1*(_hc5[0]*(_t3261 - _t3284 - _t3285 + _t3287 + _t3289) + _t1642*_t3270 - _t3261 + _t3284 + _t3285 - _t3287 + _t3294);
  const double d4F_dgaa2_dgab_dgbb = _t1*(_hc5[0]*(-_t3295 - _t3296 + _t3297 + _t3298 + _t3299) + _t124*_t3270 + _t3295 + _t3296 - _t3297 - _t3298 + _t3302);
  const double d4F_dgaa2_dgbb2 = _t3260;
  const double d4F_dgaa_dgab3 = _t3316;
  const double d4F_dgaa_dgab2_dgbb = _t1*(_hc5[0]*(_t3289 - _t3317 - _t3318 + _t3319) + _t3294 + 0.2e1*_t3301 + _t3317 + _t3318 - _t3319);
  const double d4F_dgaa_dgab_dgbb2 = _t1*(_hc5[0]*(_t3299 + _t3320 - _t3321 - _t3323) + _t124*_t3324 + _t3302 - _t3320 + _t3321 + _t3323);
  const double d4F_dgaa_dgbb3 = _t3260;
  const double d4F_dgab4 = _t1*(_hc5[0]*(-_t3236 + 0.5e1*_t3237 + (0.1e1 / 0.36e2)*_t3238 - 0.10e2*_t3239 - _t3306 + _t3325 - _t3326 + _t3328) + 0.6e1*_hc6[25]*_t3279 + _t1130*_t3250*_t437*_t693 + 0.4e1*_t129*_t3308 - _t1554*_t3251*_t694 + _t1569*_t2390*_t437*_t68 - _t1595*_t3327 - _t3063*_t3330 + _t3064*_t3330 - 0.15e2*_t3242 + _t3247 + 0.3e1*_t3248 + _t3306 - 0.12e2*_t3311 + 0.6e1*_t3313 - _t3325 + _t3326 - _t3328 + _t3329*_t445 + _t3329*_t450 + _t3331*_t481 - _t3331*_t482);
  const double d4F_dgab3_dgbb = _t3316;
  const double d4F_dgab2_dgbb2 = _t1*(_hc5[0]*(_t3232 + _t3286 + _t3289 - _t3322 - _t3332) + _t1642*_t3324 - _t3232 - _t3286 + _t3294 + _t3322 + _t3332);
  const double d4F_dgab_dgbb3 = _t1*(_hc5[0]*(-_t3234 + _t3268 + _t3333) + _t3234 + _t3271*_t3324 + _t3283 - _t3333);
  const double d4F_dgbb4 = _t3260;
  const double d4F_dgaa3_dta = _t3345;
  const double d4F_dgaa3_dtb = _t3351;
  const double d4F_dgaa2_dgab_dta = _t1*(_t132*_t3270 + _t3358);
  const double d4F_dgaa2_dgab_dtb = _t1*(_t134*_t3270 + _t3360);
  const double d4F_dgaa2_dgbb_dta = _t3345;
  const double d4F_dgaa2_dgbb_dtb = _t3351;
  const double d4F_dgaa_dgab2_dta = _t3370;
  const double d4F_dgaa_dgab2_dtb = _t3374;
  const double d4F_dgaa_dgab_dgbb_dta = _t1*(_t132*_t3300 + _t3358);
  const double d4F_dgaa_dgab_dgbb_dtb = _t1*(_t134*_t3300 + _t3360);
  const double d4F_dgaa_dgbb2_dta = _t3345;
  const double d4F_dgaa_dgbb2_dtb = _t3351;
  const double d4F_dgab3_dta = _t1*(_t132*_t3308 + _t132*_t3377 - _t132*_t3378 + _t132*_t3379 + _t3338 + 0.3e1*_t3361 + 0.3e1*_t3363 - 0.3e1*_t3366 - _t3375*_t493 + _t3376*_t493);
  const double d4F_dgab3_dtb = _t1*(_t134*_t3308 + _t134*_t3377 - _t134*_t3378 + _t134*_t3379 + _t3346 + 0.3e1*_t3371 + 0.3e1*_t3372 - 0.3e1*_t3373 - _t3375*_t496 + _t3376*_t496);
  const double d4F_dgab2_dgbb_dta = _t3370;
  const double d4F_dgab2_dgbb_dtb = _t3374;
  const double d4F_dgab_dgbb2_dta = _t1*(_t132*_t3324 + _t3358);
  const double d4F_dgab_dgbb2_dtb = _t1*(_t134*_t3324 + _t3360);
  const double d4F_dgbb3_dta = _t3345;
  const double d4F_dgbb3_dtb = _t3351;
  const double d4F_dgaa2_dta2 = _t3383;
  const double d4F_dgaa2_dta_dtb = _t3385;
  const double d4F_dgaa2_dtb2 = _t3387;
  const double d4F_dgaa_dgab_dta2 = _t3390;
  const double d4F_dgaa_dgab_dta_dtb = _t3391;
  const double d4F_dgaa_dgab_dtb2 = _t3392;
  const double d4F_dgaa_dgbb_dta2 = _t3383;
  const double d4F_dgaa_dgbb_dta_dtb = _t3385;
  const double d4F_dgaa_dgbb_dtb2 = _t3387;
  const double d4F_dgab2_dta2 = _t1*(_t1645*_t481 - _t1645*_t482 + _t3023*_t503 + _t3393*_t503 + _t3394*_t503);
  const double d4F_dgab2_dta_dtb = _t1*(_t1534*_t3023 + _t1534*_t3393 + _t1534*_t3394 + _t1648*_t481 - _t1648*_t482);
  const double d4F_dgab2_dtb2 = _t1*(_t1651*_t481 - _t1651*_t482 + _t3023*_t508 + _t3393*_t508 + _t3394*_t508);
  const double d4F_dgab_dgbb_dta2 = _t3390;
  const double d4F_dgab_dgbb_dta_dtb = _t3391;
  const double d4F_dgab_dgbb_dtb2 = _t3392;
  const double d4F_dgbb2_dta2 = _t3383;
  const double d4F_dgbb2_dta_dtb = _t3385;
  const double d4F_dgbb2_dtb2 = _t3387;
  const double d4F_dgaa_dta3 = _t3396;
  const double d4F_dgaa_dta2_dtb = _t3397;
  const double d4F_dgaa_dta_dtb2 = _t3398;
  const double d4F_dgaa_dtb3 = _t3399;
  const double d4F_dgab_dta3 = _t1*(_t1659*_t2390 + _t1659*_t3400);
  const double d4F_dgab_dta2_dtb = _t1*(_t1661*_t2390 + _t1661*_t3400);
  const double d4F_dgab_dta_dtb2 = _t1*(_t1663*_t2390 + _t1663*_t3400);
  const double d4F_dgab_dtb3 = _t1*(_t1666*_t2390 + _t1666*_t3400);
  const double d4F_dgbb_dta3 = _t3396;
  const double d4F_dgbb_dta2_dtb = _t3397;
  const double d4F_dgbb_dta_dtb2 = _t3398;
  const double d4F_dgbb_dtb3 = _t3399;
  const double d4F_dta4 = ((_hc6[5]) * (_hc6[5]) * (_hc6[5]) * (_hc6[5]))*_t3401/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dta3_dtb = _t134*_t1659*_t3401;
  const double d4F_dta2_dtb2 = _t3401*_t503*_t508;
  const double d4F_dta_dtb3 = _t132*_t1666*_t3401;
  const double d4F_dtb4 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t3401/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif