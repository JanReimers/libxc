/*
  Generated from python/mgga_exc/mgga_c_rregtm.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rregtm
*/

#ifndef _MGGA_C_RREGTM_KERNEL_BODY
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
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.4e1*t;
  const double _t69 = _t10*_t68;
  const double _t70 = _t19*_t68;
  const double _t71 = _hc0[5]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _hc0[6]*_t1;
  const double _t75 = (0.1e1 / 0.2e1)*_t45;
  const double _t76 = _t14*_t17;
  const double _t77 = (0.1e1 / 0.4e1)*_t67;
  const double _t78 = _t35*_t67;
  const double _t79 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.6e1*_t10;
  const double _t81 = _t80*t;
  const double _t82 = 0.6e1*_t19;
  const double _t83 = 0.12e2*_t19*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t45*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = 0.3e1*_hc0[6];
  const double _t86 = _hc0[5]*t;
  const double _t87 = (0.3e1 / 0.8e1)*_t28;
  const double _t88 = 0.3e1*_t72;
  const double _t89 = (0.3e1 / 0.4e1)*_t1;
  const double _t90 = _t45*_t89;
  const double _t91 = 0.6e1*_t49;
  const double _t92 = (0.3e1 / 0.2e1)*_t86;
  const double _t93 = _t14*_t44;
  const double _t94 = (0.3e1 / 0.16e2)*_t28;
  const double _t95 = _t14*_t24;
  const double _t96 = _t1*_t49;
  const double _t97 = _t14*_t50;
  const double _t98 = 0.6e1*_t55;
  const double _t99 = (0.3e1 / 0.4e1)*_t74;
  const double _t100 = _t53*_t67;
  const double _t101 = _t47*_t60;
  const double _t102 = 0.2e1*_t31;
  const double _t103 = _t17*_t60;
  const double _t104 = _t20*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t105*_t67;
  const double _t107 = _t18*_t63;
  const double _t108 = _t20*_t63;
  const double _t109 = _t36*_t38;
  const double _t110 = _t109*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc0[5]) * (_hc0[5]));
  const double _t112 = _t111*_t14;
  const double _t113 = (t * t * t * t);
  const double _t114 = 0.5e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t113*_t14;
  const double _t116 = 0.10e2*_t115;
  const double _t117 = _hc0[5]*_hc0[6];
  const double _t118 = (t * t * t);
  const double _t119 = 0.20e2*_t118;
  const double _t120 = _hc0[9]*_t1;
  const double _t121 = _t111*_t35;
  const double _t122 = _t111*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _t118*_t14;
  const double _t124 = 0.80e2*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc0[5]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = 0.60e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = _t1*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t113*_t35;
  const double _t129 = 0.20e2*_t128;
  const double _t130 = 0.40e2*_t118;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.1e1 / 0.4e1)*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = (0.5e1 / 0.16e2)*_t52;
  const double _t133 = _t114*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t20*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t114*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.15e2*_t115;
  const double _t137 = _hc0[5]*_hc0[9];
  const double _t138 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t139 = _t138*_t22;
  const double _t140 = pow(t, 0.6e1);
  const double _t141 = 0.45e2*_t140;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t65*t;
  const double _t143 = _hc0[5]*_t136;
  const double _t144 = 0.60e2*_t123;
  const double _t145 = _hc0[9]*_t136;
  const double _t146 = pow(t, 0.5e1);
  const double _t147 = 0.270e3*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = _t111*_t22;
  const double _t149 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = 0.15e2*_t128;
  const double _t151 = (0.15e2 / 0.4e1)*_t105*_t113;
  const double _t152 = _t138*_t38;
  const double _t153 = _t141*_t42;
  const double _t154 = (0.45e2 / 0.4e1)*_t140*_t6;
  const double _t155 = 0.20e2*_t115;
  const double _t156 = 0.585e3*_t38*pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = _hc0[15]*_t65;
  const double _t158 = _hc0[15]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = (0.3e1 / 0.2e1)*_hc0[15];
  const double _t160 = 0.3e1*_hc0[16];
  const double _t161 = _hc0[15]*t;
  const double _t162 = _t159*t;
  const double _t163 = _hc0[16]*_t1;
  const double _t164 = (0.1e1 / 0.4e1)*_t158;
  const double _t165 = _hc0[16]*_t89;
  const double _t166 = _t158*_t53;
  const double _t167 = _t158*_t35;
  const double _t168 = _t105*_t158;
  const double _t169 = _t109*_t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = _hc0[15]*_t14;
  const double _t171 = _hc0[5]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t119*_t170;
  const double _t173 = _t114*_t170;
  const double _t174 = _t14*_t171;
  const double _t175 = _hc0[15]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = 0.40e2*_t123;
  const double _t177 = _hc0[15]*_hc0[6];
  const double _t178 = _hc0[5]*_t176;
  const double _t179 = _hc0[6]*_t116;
  const double _t180 = 0.10e2*_t128;
  const double _t181 = _hc0[19]*_t1;
  const double _t182 = _hc0[15]*_hc0[5];
  const double _t183 = _t114*_t14;
  const double _t184 = _hc0[9]*_t183;
  const double _t185 = _t154*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = ((_hc0[15]) * (_hc0[15]));
  const double _t187 = _t14*_t186;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _hc0[15]*_hc0[16];
  const double _t189 = _t186*_t35;
  const double _t190 = _hc0[15]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[25]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t186*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc0[15]*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _hc0[15]*_hc0[25];
  const double _t195 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t196 = _t195*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _hc0[15]*_t136;
  const double _t198 = _hc0[25]*_t136;
  const double _t199 = _t195*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t64;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[5]*_t70 + _hc0[6]*_t69 + _hc0[6]*_t73 + _hc0[7]*_t64 - _t20*_t78 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t79 - _t71*t - _t74*_t75 - _t76*_t77;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t82 + _hc0[6]*_t80 + _hc0[6]*_t83 + _hc0[7]*_t81 + _hc0[7]*_t88 - _hc0[7]*_t90 + _hc0[8]*_t64 + _t100*_t27 + _t100*_t42 + _t101*_t67 + _t102*_t78 - _t103*_t77 - _t104*_t67 - _t106*_t57 + _t106*_t58 + _t106*_t62 + _t107*_t67 - _t108*_t67 - _t110*_t27 - _t110*_t42 - _t30*_t78 - _t43*_t67 + _t54*_t67 + 0.3e1*_t55*_t74 - _t56*_t92 - _t56*_t99 - _t61*_t92 - _t61*_t99 + _t67*_t93 - 0.3e1 / 0.2e1*_t71 + _t74*_t94 - _t74*_t97 - _t76*_t92 - _t77*_t95 - _t84*_t85 + _t85*_t96 + _t86*_t87 + _t86*_t91 + _t86*_t98;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t1*_t8*_t9 - _t112*_t114;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t + (0.5e1 / 0.4e1)*_t105*_t122 - _t112*_t119 - _t114*_t121 - _t116*_t117 + _t120*_t19 - _t120*_t32;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t127 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t113*_t21*_t6*_t9 - ((_hc0[6]) * (_hc0[6]))*_t116 - _hc0[7]*_t125 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t84 + (0.5e1 / 0.4e1)*_t111*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_t111*_t118*_t21*_t6*_t9 - _t111*_t133 - _t111*_t135 - _t112*_t126 - _t117*_t124 - _t117*_t129 - _t120*_t131 - _t120*_t134 - _t120*_t79 - _t121*_t130 - _t122*_t132;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t64 - _t136*_t137 + _t139*_t141;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_hc0[10]*_t143 + _hc0[12]*_t142 - _hc0[12]*_t149 + _hc0[12]*_t72 + _hc0[13]*_t64 + 0.135e3*_hc0[6]*_t140*_t148 - _hc0[6]*_t145 - _t137*_t144 - _t137*_t150 + _t137*_t151 + _t139*_t147 + _t152*_t153 - _t152*_t154;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -_hc0[12]*_hc0[5]*_t155 + _hc0[14]*_t1*_t8*_t9 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t156 - ((_hc0[9]) * (_hc0[9]))*_t136 + 0.270e3*_hc0[9]*_t111*_t140*_t21*_t9;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t64;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t72 + _hc0[16]*_t64 + _t157*t - _t158*_t32;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t70 - _hc0[15]*_t84 - _hc0[16]*_t127 + _hc0[16]*_t69 + _hc0[16]*_t73 + _hc0[17]*_t64 - _t131*_t158 - _t134*_t158 + _t157 + _t158*_t29 + _t158*_t49 + _t158*_t55 - _t158*_t79;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t82 + _hc0[16]*_t80 + _hc0[16]*_t83 + _hc0[17]*_t81 + _hc0[17]*_t88 - _hc0[17]*_t90 + _hc0[18]*_t64 + _t1*_t160*_t55 + _t101*_t158 + _t102*_t167 - _t103*_t164 - _t104*_t158 + _t107*_t158 - _t108*_t158 - _t158*_t43 + _t158*_t54 + _t158*_t93 - _t159*_t45 - _t160*_t84 + _t160*_t96 + _t161*_t87 + _t161*_t91 + _t161*_t98 - _t162*_t56 - _t162*_t61 - _t162*_t76 + _t163*_t94 - _t163*_t97 - _t164*_t95 - _t165*_t56 - _t165*_t61 + _t166*_t27 + _t166*_t42 - _t167*_t30 - _t168*_t57 + _t168*_t58 + _t168*_t62 - _t169*_t27 - _t169*_t42;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t1*_t8*_t9 - _t170*_t171;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_t174 + _hc0[19]*_t1*_t13*_t18*_t9 - _hc0[19]*_t149 + 0.2e1*_hc0[19]*_t8*_t9*t + _hc0[20]*_t1*_t8*_t9 - _hc0[5]*_t172 - _hc0[6]*_t173 - _t171*_t175;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_hc0[15]*_hc0[5]*_t118*_t21*_t6*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[6]*_t113*_t21*_t6*_t9 - _hc0[15]*_t171*_t63 + (0.5e1 / 0.2e1)*_hc0[16]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[5]*_t180 - _hc0[16]*_t178 - _hc0[16]*_t179 - _hc0[17]*_t174 + (0.1e1 / 0.16e2)*_hc0[19]*_t1*_t12*_t21*_t9 + _hc0[19]*_t1*_t13*_t31*_t9 + _hc0[19]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[19]*_t13*_t18*_t9*t + 0.2e1*_hc0[19]*_t8*_t9 - _hc0[19]*_t84 + 0.2e1*_hc0[20]*_t1*_t13*_t18*_t9 - _hc0[20]*_t127 + 0.4e1*_hc0[20]*_t8*_t9*t + _hc0[21]*_t1*_t8*_t9 - _hc0[5]*_t130*_t175 - _hc0[7]*_t173 - _t113*_t132*_t182 - _t131*_t181 - _t133*_t182 - _t134*_t181 - 0.60e2*_t170*_t67 - _t176*_t177 - _t177*_t180 - _t181*_t79;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t141*_t148 - _hc0[19]*_t125 + _hc0[22]*_t64 - _hc0[9]*_t173;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_hc0[10]*_t173 + 0.90e2*_hc0[15]*_hc0[5]*_hc0[6]*_t140*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[9]*_t113*_t21*_t6*_t9 + 0.45e2*_hc0[15]*_t111*_t140*_t37*_t42*_t9 + 0.270e3*_hc0[15]*_t111*_t146*_t21*_t9 - _hc0[15]*_t111*_t185 + 0.45e2*_hc0[16]*_t111*_t140*_t21*_t9 - _hc0[16]*_t184 + (0.5e1 / 0.2e1)*_hc0[19]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[19]*_hc0[5]*_t180 - _hc0[19]*_t178 - _hc0[19]*_t179 - _hc0[20]*_t125 + _hc0[22]*_t1*_t13*_t18*_t9 - _hc0[22]*_t149 + 0.2e1*_hc0[22]*_t8*_t9*t + _hc0[23]*_t1*_t8*_t9 - _hc0[9]*_t114*_t175 - _hc0[9]*_t172;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t173 + 0.135e3*_hc0[15]*_hc0[5]*_hc0[9]*_t140*_t21*_t9 - _hc0[15]*_t138*_t156 + 0.135e3*_hc0[19]*_t111*_t140*_t21*_t9 - _hc0[19]*_t145 - _hc0[22]*_t143 + _hc0[24]*_t1*_t8*_t9;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t1*_t8*_t9 - _t114*_t187;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t1*_t13*_t18*_t9 - _hc0[25]*_t149 + 0.2e1*_hc0[25]*_t8*_t9*t + _hc0[26]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t21*_t6*_t9 - _t114*_t189 - _t116*_t188 - _t119*_t187;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.5e1*_hc0[15]*_hc0[16]*_t113*_t21*_t6*_t9 - ((_hc0[16]) * (_hc0[16]))*_t116 - _hc0[17]*_t190 + (0.1e1 / 0.16e2)*_hc0[25]*_t1*_t12*_t21*_t9 + _hc0[25]*_t1*_t13*_t31*_t9 + _hc0[25]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[25]*_t13*_t18*_t9*t + 0.2e1*_hc0[25]*_t8*_t9 - _hc0[25]*_t84 + 0.2e1*_hc0[26]*_t1*_t13*_t18*_t9 - _hc0[26]*_t127 + 0.4e1*_hc0[26]*_t8*_t9*t + _hc0[27]*_t1*_t8*_t9 - _t113*_t132*_t186 + (0.5e1 / 0.4e1)*_t113*_t17*_t186*_t21*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t37*_t42*_t6*_t9 + 0.10e2*_t118*_t186*_t21*_t6*_t9 - _t124*_t188 - _t126*_t187 - _t129*_t188 - _t130*_t189 - _t131*_t191 - _t133*_t186 - _t134*_t191 - _t135*_t186 - _t191*_t79;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t190 - _hc0[25]*_t174 + _hc0[28]*_t64 + _hc0[5]*_t141*_t192;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.90e2*_hc0[15]*_hc0[16]*_hc0[5]*_t140*_t21*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[19]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[19]*_t116 - _hc0[20]*_t190 + (0.5e1 / 0.4e1)*_hc0[25]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[25]*_hc0[5]*_t119*_t14 - _hc0[25]*_hc0[6]*_t183 - _hc0[25]*_t171*_t35 - _hc0[26]*_t174 + _hc0[28]*_t1*_t13*_t18*_t9 - _hc0[28]*_t149 + 0.2e1*_hc0[28]*_t8*_t9*t + _hc0[29]*_t1*_t8*_t9 + 0.45e2*_hc0[5]*_t140*_t186*_t37*_t42*_t9 + 0.270e3*_hc0[5]*_t146*_t186*_t21*_t9 - _hc0[5]*_t185*_t186 + 0.45e2*_hc0[6]*_t140*_t186*_t21*_t9 - _t176*_t193 - _t180*_t193;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.180e3*_hc0[15]*_hc0[19]*_hc0[5]*_t140*_t21*_t9 - ((_hc0[19]) * (_hc0[19]))*_t116 - _hc0[22]*_t190 + 0.45e2*_hc0[25]*_t111*_t140*_t21*_t9 - _hc0[25]*_t184 - _hc0[28]*_t125 + _hc0[30]*_t1*_t8*_t9 + 0.45e2*_hc0[9]*_t140*_t186*_t21*_t9 - _t111*_t156*_t186;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t64 - _t136*_t194 + _t141*_t196;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.135e3*_hc0[16]*_t140*_t192 - _hc0[16]*_t198 - _hc0[26]*_t197 + _hc0[31]*_t142 - _hc0[31]*_t149 + _hc0[31]*_t72 + _hc0[32]*_t64 - _t144*_t194 + _t147*_t196 - _t150*_t194 + _t151*_t194 + _t153*_t199 - _t154*_t199;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.135e3*_hc0[15]*_hc0[25]*_hc0[5]*_t140*_t21*_t9 + 0.135e3*_hc0[19]*_t140*_t186*_t21*_t9 - _hc0[19]*_t198 - _hc0[28]*_t197 - _hc0[31]*_t174 + _hc0[33]*_t1*_t8*_t9 - _hc0[5]*_t156*_t195;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t156 - _hc0[15]*_hc0[31]*_t155 - ((_hc0[25]) * (_hc0[25]))*_t136 + 0.270e3*_hc0[25]*_t140*_t186*_t21*_t9 + _hc0[34]*_t1*_t8*_t9;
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
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.0012702209800000001*_t7;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t14 = -0.13335000000000002*_t4 - 0.37662300000000004;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t5*_t7;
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
  const double d3f_drs3 = -_t10*_t12 + 0.00095266573499999999*_t11*_t3 - _t12*_t5*_t8 - _t16*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.00190533147*_t11*_t5*_t8 + 0.0028579972049999998*_t11*_t8*_t9 - 0.0019053314700000002*_t13*_t17*_t9 - _t14*_t6*_t9*(-0.17780000000000001*_t4 - 0.50216400000000005)/pow(_t2, 0.5e1) - 0.0025404419600000001*_t15*_t17 - 0.00190533147*_t16*_t7 - 0.0023816643375000001*_t3/pow(rs, 0.7e1 / 0.2e1) - 8.4691983841500015e-5*_t8/(rs * rs * rs);
  out[4] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.98343713644082225*_t7;
  const double _t9 = (0.1e1 / (_t4 * _t4 * _t4));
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
  const double d3f_ds3 = 0.75543226738297223*_t6*_t9*(s * s * s) - _t8*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 4.5325936042978334*_t1*_t6*_t9 - _t8 - 2.5145863634604036*_t6*(s * s * s * s)/(_t4 * _t4 * _t4 * _t4);
  out[4] = d4f_ds4;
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

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[5];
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
  const double _t11 = 0.085729199999999992*_t10;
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
  const double _t19 = 0.99999999999999989*_t18;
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
  const double _t27 = 1.9999999999999998*_t18*_t26*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[1]*_t18;
  const double _t29 = _t28*_t8;
  const double _t30 = 5.9999999999999991*_t12;
  const double _t31 = 5.9999999999999991*_t13;
  const double _t32 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[2]*_t20;
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = 34.993911059475643*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = (_t18 * _t18);
  const double _t38 = _t37*_t8;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t18*_t5;
  const double _t41 = 69.987822118951286*_t34;
  const double _t42 = _t38*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = _t18*_t8;
  const double _t45 = _t22*_t44;
  const double _t46 = _t1*_t41;
  const double _t47 = _t14*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 209.96346635685387*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[0]*_t20;
  const double _t50 = _hc0[0]*_t18*_t4;
  const double _t51 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t52 = 1224.573811238492*_t51;
  const double _t53 = 104.98173317842694*_hc1[2];
  const double _t54 = _hc1[1]*_t53;
  const double _t55 = _t14*_t51;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (_t18 * _t18 * _t18);
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[1]*_hc1[2];
  const double _t60 = 7347.442867430952*_hc0[1];
  const double _t61 = _t51*_t60;
  const double _t62 = _t36*_t55*_t60;
  const double _t63 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t64 = ((_hc1[2]) * (_hc1[2]));
  const double _t65 = _hc1[2]*_t34;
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
  const double d3f_ds3 = _hc0[3]*_t4*_t6 - _t11*_t12 + 0.057152799999999997*_t13*_t14*_t15;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.17145839999999998*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1 * _t1)*_t16 - 0.11430559999999999*_hc0[1]*_hc0[3]*_t10 - ((_hc0[2]) * (_hc0[2]))*_t11 + 0.34291679999999997*_hc0[2]*_t14*_t15*_t7 + 0.028576399999999998*_hc0[4]*_t1*_t4;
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
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t18*_t8 - _hc0[2]*_t25 + 1.9999999999999998*_hc1[1]*_t1*_t18*_t7*_t8 - _t17*_t27;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[3]*_t19*_t2*_t24 - _hc0[3]*_t25 + _t1*_t29*_t30 + _t15*_t16*_t31*_t32 - _t26*_t28*_t31 - _t26*_t30*_t32;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t18*_t34*_t4 - _hc0[0]*_t33 - _t35*_t39;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[1]*_t36*_t46*_t47 - _hc0[1]*_t43 - _hc1[2]*_t21 + _hc1[2]*_t23*_t8 + _t35*_t40 - _t35*_t45;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[2]*_t1*_t18*_t8 - _hc0[0]*_hc1[2]*_t27 + 279.95128847580514*_hc0[0]*_t1*_t14*_t34*_t37*_t7 + 69.987822118951286*_hc0[0]*_t14*_t18*_t34*_t7*_t9 + 69.987822118951286*_hc0[2]*_t1*_t14*_t34*_t36*_t37 + 34.993911059475643*_hc0[2]*_t18*_t34*_t4 - _hc0[2]*_t2*_t35*_t44 - _hc0[2]*_t33 - _hc0[2]*_t43 + 1.9999999999999998*_hc1[2]*_t1*_t18*_t7*_t8 - _t16*_t34*_t37*_t48*_t7*_t9 - _t42*_t7 - _t44*_t46*_t7;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t18*_t4 - _hc1[3]*_t49 + 3673.721433715476*_t36*_t37*_t51*_t8 - _t39*_t54 - _t50*_t52 - 2449.147622476984*_t55*_t58;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[0]*_t38*_t61 + _hc1[1]*_t1*_t47*_t48*_t59 - _hc1[3]*_t21 + _hc1[3]*_t23*_t8 + _t1*_t16*_t58*_t61 - _t1*_t37*_t62 - 209.96346635685387*_t17*_t38*_t59 - _t22*_t29*_t53 - _t40*_t52 + _t40*_t54 + _t45*_t52 - _t57*_t62;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = -257115.76221745746*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t16*(_t18 * _t18 * _t18 * _t18)*_t63 + 139.97564423790257*_hc0[0]*_hc1[1]*_hc1[3]*_t18*_t4 + 42852.627036242913*_hc0[0]*_t18*_t4*_t63 + 104.98173317842694*_hc0[0]*_t18*_t4*_t64 - 139.97564423790257*_hc1[1]*_hc1[3]*_t39 + 22042.328602292855*_hc1[2]*_t34*_t36*_t37*_t8 - _hc1[4]*_t49 + 514231.52443491493*_t14*_t56*_t57*_t63 - 14694.885734861904*_t14*_t58*_t65 - 299968.38925370038*_t39*_t63 - 104.98173317842694*_t39*_t64 - 7347.442867430952*_t50*_t65;
  out[14] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void rregtm_g(const xc_func_type *p, double a, double *out) {

  const double _t1 = a + 0.20000000000000001;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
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
  const double d3f_da3 = 7.1999999999999993*_t4 - 7.1999999999999993*_t5*a;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -28.799999999999997*_t5 + 28.799999999999997*a/pow(_t1, 0.5e1);
  out[4] = d4f_da4;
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
  const double _t7 = (0.1e1 / (_t2 * _t2));
  const double _t8 = pow(g, 0.5e1);
  const double _t9 = -0.3e1*_t5 - 0.6e1*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = 0.18e2*_t3;
  const double _t12 = (g * g * g * g);
  const double _t13 = -0.30e2*_t12 - 0.6e1*g;
  const double _t14 = _t4*_t7;
  const double _t15 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t16 = -0.6e1*_t5 - 0.12e2*_t8;
  const double _t17 = _t15*_t16;
  const double _t18 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = -0.120e3*_t1 - 0.6e1;
  const double _t20 = _t5*_t7;
  const double _t21 = -0.60e2*_t12 - 0.12e2*g;
  const double _t22 = _t15*_t18;
  const double _t23 = _t1*_t17;
  const double _t24 = _t5*_t9;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t26 = -_t6 - 0.18e2*_t8;
  const double _t27 = _t25*_t26;
  const double _t28 = _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = 0.108e3*g;
  const double _t30 = _t15*_t21;
  const double _t31 = 0.9e1*_t1*_t13;
  const double _t32 = 0.36e2*_t24;
  const double _t33 = _t16*_t27;
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dg = _t10*_t4 + _t3*_t6;
  out[1] = df_dg;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dg2 = 0.18e2*_t10*_t5 + _t11*g + _t13*_t14 + _t17*_t18;
  out[2] = d2f_dg2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dg3 = 0.54e2*_t10*g + _t11 + 0.27e2*_t13*_t20 + 0.6e1*_t13*_t23 + _t14*_t19 + 0.27e2*_t17*_t24 + _t21*_t22 + _t27*_t28;
  out[3] = d3f_dg3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dg4 = 0.6e1*_t1*_t21*_t27*_t9 + 0.72e2*_t10 + 0.72e2*_t13*_t17*_t5 + _t13*_t29*_t7 + _t17*_t29*_t9 + 0.36e2*_t19*_t20 + 0.9e1*_t19*_t23 + _t22*(-0.240e3*_t1 - 0.12e2) + _t25*_t28*(-0.90e2*_t12 - 0.18e2*g) + _t30*_t31 + _t30*_t32 + _t31*_t33 + _t32*_t33 - 0.1080e4*_t7*_t8 + _t26*_t28*(-0.12e2*_t5 - 0.24e2*_t8)/pow(_t2, 0.5e1);
  out[4] = d4f_dg4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rregtm_f2(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  rregtm_g(p, a, _hc0);
  double _hc1[5];
  rregtm_f2g(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = 0.3e1*_hc1[2];
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_hc1[1];
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _hc0[2]*_hc1[1] + _hc1[2]*_t1;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3] + _hc0[1]*_hc0[2]*_t2 + _hc0[3]*_hc1[1];
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4] + 0.4e1*_hc0[1]*_hc0[3]*_hc1[2] + ((_hc0[2]) * (_hc0[2]))*_t2 + 0.6e1*_hc0[2]*_hc1[3]*_t1 + _hc0[4]*_hc1[1];
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rregtm_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / 0.6e1)*_t1/(M_CBRTPI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = (0.1e1 / 0.12e2)*M_CBRT3/(M_PI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = (0.1e1 / 0.24e2)/(M_PI * M_PI);
#endif
  double _hc0[35];
  scan_e0(p, rs, z, _t2*xt, _hc0);
  double _hc1[126];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc1);
  double _hc2[70];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc2);
  double _hc3[5];
  rregtm_f2(p, _hc2[0], _hc3);
  const double _t3 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc3[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc2[1]) * (_hc2[1]));
  const double _t6 = _hc3[2]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t8 = _hc3[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = _hc3[4]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc2[1]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc2[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = _t5*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _hc1[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc1[1]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _hc1[1]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc1[2]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _hc1[2]*_hc3[2];
  const double _t23 = _hc1[3]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _hc1[5]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[5]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc1[5]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc1[6]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[6]*_hc3[2];
  const double _t29 = _hc1[7]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc1[9]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _hc1[9]*_hc3[2];
  const double _t32 = _hc1[10]*_hc3[1];
  const double _t33 = _hc1[12]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc0[1]*_t2;
  const double _t35 = _hc1[15] - _t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc2[15]*_t6;
  const double _t37 = _hc3[1]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc2[15]*_t8;
  const double _t39 = _hc3[2]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _hc3[3]*_t35;
  const double _t41 = _hc2[15]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc1[16]*_hc3[1];
  const double _t43 = _hc2[15]*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc1[16]*_hc3[2];
  const double _t45 = _hc2[15]*_t20;
  const double _t46 = _hc1[17]*_hc3[1];
  const double _t47 = _hc2[15]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc1[19]*_hc3[1];
  const double _t49 = _hc2[15]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc1[19]*_hc3[2];
  const double _t51 = _hc2[15]*_t26;
  const double _t52 = _hc1[20]*_hc3[1];
  const double _t53 = _hc2[15]*_t28;
  const double _t54 = _hc1[22]*_hc3[1];
  const double _t55 = _hc2[15]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc0[2]*_t56;
  const double _t58 = ((_hc2[15]) * (_hc2[15]));
  const double _t59 = _hc1[25] - _t57;
  const double _t60 = 0.2e1*_hc2[15];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc2[25]*_t6;
  const double _t62 = _t58*_t8;
  const double _t63 = _hc3[1]*_t59;
  const double _t64 = _t39*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc2[25]*_t8;
  const double _t66 = _hc3[2]*_t59;
  const double _t67 = _t40*_t60;
  const double _t68 = _t58*_t9;
  const double _t69 = _t13*_t9;
  const double _t70 = _hc1[26]*_hc3[1];
  const double _t71 = _hc2[25]*_t19;
  const double _t72 = _t44*_t60;
  const double _t73 = _t20*_t58;
  const double _t74 = _hc1[28]*_hc3[1];
  const double _t75 = _hc2[25]*_t25;
  const double _t76 = _t50*_t60;
  const double _t77 = _t26*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc0[3]*_t78;
  const double _t80 = _hc1[31] - _t79;
  const double _t81 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
  const double _t82 = 0.3e1*_hc2[25];
  const double _t83 = 0.3e1*_hc2[15];
  const double _t84 = 0.3e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc3[1]*_t80;
  const double _t86 = _t81*_t9;
  const double _t87 = _t38*_t82;
  const double _t88 = _t66*_t83;
  const double _t89 = _t39*_t82;
  const double _t90 = _t40*_t84;
  const double _t91 = (0.1e1 / 0.144e3)*_hc0[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = 0.3e1*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = 0.4e1*_hc2[15];
  const double _t94 = 0.6e1*_hc2[25];
  const double _t95 = _hc2[15]*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = -_hc0[5] + _hc1[35];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = _hc3[1]*_t96;
  const double _t98 = _hc2[35]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc3[2]*_t96;
  const double _t100 = 0.2e1*_t6;
  const double _t101 = _hc2[1]*_hc2[36];
  const double _t102 = _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _hc3[3]*_t96;
  const double _t104 = 0.3e1*_hc2[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc2[1]*_hc2[39];
  const double _t106 = _hc2[36]*_hc2[5];
  const double _t107 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = 0.2e1*_hc2[36];
  const double _t109 = _hc2[35]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc2[39]*_hc2[5];
  const double _t111 = _t13*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = 0.2e1*_hc2[39];
  const double _t113 = 0.3e1*_hc2[39];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t114 = _hc1[36]*_hc3[1];
  const double _t115 = _hc2[35]*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc1[36]*_hc3[2];
  const double _t117 = 0.2e1*_t19;
  const double _t118 = _hc2[35]*_t20;
  const double _t119 = _hc1[37]*_hc3[1];
  const double _t120 = _hc2[35]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _hc1[39]*_hc3[1];
  const double _t122 = _hc2[35]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _hc1[39]*_hc3[2];
  const double _t124 = 0.2e1*_t25;
  const double _t125 = _hc2[35]*_t26;
  const double _t126 = _hc1[40]*_hc3[1];
  const double _t127 = _hc2[35]*_t28;
  const double _t128 = _hc1[42]*_hc3[1];
  const double _t129 = _hc2[35]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t130 = _hc0[6]*_t2;
  const double _t131 = _hc1[45] - _t130;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = _hc2[15]*_t99;
  const double _t133 = _hc2[45]*_t6;
  const double _t134 = _hc2[35]*_t38;
  const double _t135 = _hc3[1]*_t131;
  const double _t136 = _hc2[35]*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _hc2[15]*_t103;
  const double _t138 = 0.2e1*_t38;
  const double _t139 = _hc2[15]*_hc2[35];
  const double _t140 = _hc3[2]*_t131;
  const double _t141 = 0.2e1*_t39;
  const double _t142 = _hc2[35]*_t40;
  const double _t143 = _hc1[46]*_hc3[1];
  const double _t144 = _hc2[45]*_t19;
  const double _t145 = _hc2[35]*_t44;
  const double _t146 = _hc2[15]*_t116;
  const double _t147 = _hc2[35]*_t45;
  const double _t148 = _hc1[48]*_hc3[1];
  const double _t149 = _hc2[35]*_t50;
  const double _t150 = _hc2[15]*_t123;
  const double _t151 = _hc2[45]*_t25;
  const double _t152 = _hc2[35]*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc0[7]*_t56;
  const double _t154 = 0.2e1*_hc2[45];
  const double _t155 = _hc1[51] - _t153;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _hc2[25]*_t99;
  const double _t157 = _hc2[51]*_t6;
  const double _t158 = _hc2[1]*_hc2[35];
  const double _t159 = _t103*_t58;
  const double _t160 = _t154*_t38;
  const double _t161 = _hc3[1]*_t155;
  const double _t162 = _hc2[35]*_t66;
  const double _t163 = _t140*_t60;
  const double _t164 = _t154*_t39;
  const double _t165 = _t142*_t60;
  const double _t166 = _hc2[35]*_hc2[5];
  const double _t167 = _hc0[8]*_t78;
  const double _t168 = 0.3e1*_hc2[51];
  const double _t169 = 0.3e1*_hc2[45];
  const double _t170 = 0.6e1*_hc2[45];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t171 = -_hc0[9] + _hc1[55];
  const double _t172 = 0.2e1*_t97;
  const double _t173 = ((_hc2[35]) * (_hc2[35]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = _hc3[1]*_t171;
  const double _t175 = _hc2[55]*_t6;
  const double _t176 = 0.2e1*_hc2[35];
  const double _t177 = _t176*_t99;
  const double _t178 = 0.2e1*_t98;
  const double _t179 = _t173*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t180 = _hc3[2]*_t171;
  const double _t181 = 0.4e1*_t99;
  const double _t182 = 0.4e1*_hc2[35];
  const double _t183 = _t182*_t8;
  const double _t184 = _t103*_t176;
  const double _t185 = _hc2[1]*_t6;
  const double _t186 = _hc2[5]*_t6;
  const double _t187 = 0.2e1*_t99;
  const double _t188 = _t176*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = 0.2e1*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = _hc1[56]*_hc3[1];
  const double _t191 = _hc2[55]*_t19;
  const double _t192 = 0.2e1*_t115;
  const double _t193 = _t116*_t176;
  const double _t194 = _t173*_t20;
  const double _t195 = _hc1[58]*_hc3[1];
  const double _t196 = 0.2e1*_t121;
  const double _t197 = _hc2[55]*_t25;
  const double _t198 = _t123*_t176;
  const double _t199 = 0.2e1*_t122;
  const double _t200 = _t173*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = _hc0[10]*_t2;
  const double _t202 = _t60*_t99;
  const double _t203 = _hc1[61] - _t201;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _hc2[15]*_t180;
  const double _t205 = _t154*_t99;
  const double _t206 = _hc2[55]*_t38;
  const double _t207 = _t103*_t60;
  const double _t208 = _t154*_t8;
  const double _t209 = _t176*_t38;
  const double _t210 = _t173*_t41;
  const double _t211 = _hc3[1]*_t203;
  const double _t212 = 0.2e1*_t135;
  const double _t213 = _hc2[55]*_t39;
  const double _t214 = _t140*_t176;
  const double _t215 = _t173*_t40;
  const double _t216 = _hc2[35]*_t60;
  const double _t217 = _hc0[11]*_t56;
  const double _t218 = 0.2e1*_hc2[61];
  const double _t219 = 0.4e1*_hc2[45];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = -_hc0[12] + _hc1[65];
  const double _t221 = 0.3e1*_t174;
  const double _t222 = 0.3e1*_t97;
  const double _t223 = ((_hc2[35]) * (_hc2[35]) * (_hc2[35]));
  const double _t224 = _hc2[35]*_t92;
  const double _t225 = 0.3e1*_t173;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _hc3[1]*_t220;
  const double _t227 = 0.3e1*_hc2[35];
  const double _t228 = _t180*_t227;
  const double _t229 = 0.3e1*_hc2[55];
  const double _t230 = _t229*_t99;
  const double _t231 = _hc2[35]*_t99;
  const double _t232 = 0.6e1*_t231;
  const double _t233 = _hc2[55]*_t92;
  const double _t234 = _t223*_t9;
  const double _t235 = _t229*_t8;
  const double _t236 = _t103*_t225;
  const double _t237 = _hc0[13]*_t2;
  const double _t238 = 0.6e1*_hc2[55];
  const double _t239 = 0.4e1*_hc2[65];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t240 = -_hc0[15] + _hc1[70];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t241 = _hc3[1]*_t240;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t242 = _hc3[2]*_t240;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t243 = _hc3[3]*_t240;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t244 = _hc1[71]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t245 = _hc1[71]*_hc3[2];
  const double _t246 = _hc1[72]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t247 = _hc1[74]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = _hc1[74]*_hc3[2];
  const double _t249 = _hc1[75]*_hc3[1];
  const double _t250 = _hc1[77]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t251 = _hc0[16]*_t2;
  const double _t252 = _hc1[80] - _t251;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t253 = _hc2[15]*_t242;
  const double _t254 = _hc3[1]*_t252;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t255 = _hc2[15]*_t243;
  const double _t256 = _hc3[2]*_t252;
  const double _t257 = _hc1[81]*_hc3[1];
  const double _t258 = _hc2[15]*_t245;
  const double _t259 = _hc1[83]*_hc3[1];
  const double _t260 = _hc2[15]*_t248;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t261 = _hc0[17]*_t56;
  const double _t262 = _hc1[86] - _t261;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t263 = _hc2[25]*_t242;
  const double _t264 = _t243*_t58;
  const double _t265 = _hc3[1]*_t262;
  const double _t266 = _t256*_t60;
  const double _t267 = _hc0[18]*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t268 = -_hc0[19] + _hc1[90];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t269 = _hc3[1]*_t268;
  const double _t270 = _hc2[35]*_t242;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t271 = _hc3[2]*_t268;
  const double _t272 = 0.2e1*_t242;
  const double _t273 = _hc2[35]*_t243;
  const double _t274 = _hc1[91]*_hc3[1];
  const double _t275 = _hc2[35]*_t245;
  const double _t276 = _hc1[93]*_hc3[1];
  const double _t277 = _hc2[35]*_t248;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t278 = _hc0[20]*_t2;
  const double _t279 = _hc1[96] - _t278;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t280 = _hc2[15]*_t271;
  const double _t281 = _hc2[45]*_t242;
  const double _t282 = _hc3[1]*_t279;
  const double _t283 = _hc2[35]*_t256;
  const double _t284 = _hc0[21]*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = -_hc0[22] + _hc1[100];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t286 = _hc3[1]*_t285;
  const double _t287 = 0.2e1*_t269;
  const double _t288 = _hc2[55]*_t242;
  const double _t289 = _t176*_t271;
  const double _t290 = _t176*_t242;
  const double _t291 = _t173*_t243;
  const double _t292 = _hc0[23]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t293 = -_hc0[25] + _hc1[105];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t294 = _hc3[1]*_t293;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t295 = _hc3[2]*_t293;
  const double _t296 = _hc1[106]*_hc3[1];
  const double _t297 = _hc1[108]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = _hc0[26]*_t2;
  const double _t299 = _hc1[111] - _t298;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t300 = _hc2[15]*_t295;
  const double _t301 = _hc3[1]*_t299;
  const double _t302 = _hc0[27]*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t303 = -_hc0[28] + _hc1[115];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t304 = _hc3[1]*_t303;
  const double _t305 = _hc2[35]*_t295;
  const double _t306 = _hc0[29]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t307 = -_hc0[31] + _hc1[120];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t308 = _hc3[1]*_t307;
  const double _t309 = _hc0[32]*_t2;
#endif

  const double f = _hc0[0] + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t5*_t6;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t7*_t8;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t9;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc2[5]*_t4;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t10*_t6;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t11*_t8;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc2[5]*_t12;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t13*_t6;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t14*_t8;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _t13*_t15;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _t16*_t8;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _hc2[1]*_t17;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t9;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[1]*_hc3[0];
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _hc2[1]*_t18;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _t19*_t5;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = _t20*_t7;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _hc2[5]*_t18;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _t10*_t19;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = _t11*_t20;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = _t13*_t19;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = _t14*_t20;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = _t16*_t20;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc1[2]*_hc3[0];
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc2[1]*_t21;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = _t22*_t5;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = _hc2[5]*_t21;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = _t10*_t22;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = _t13*_t22;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc1[3]*_hc3[0];
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = _hc2[1]*_t23;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = _hc2[5]*_t23;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = _hc1[4]*_hc3[0];
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[5]*_hc3[0];
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _hc2[1]*_t24;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _t25*_t5;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = _t26*_t7;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _hc2[5]*_t24;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _t10*_t25;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = _t11*_t26;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = _t13*_t25;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = _t14*_t26;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = _t16*_t26;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc1[6]*_hc3[0];
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _hc2[1]*_t27;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = _t28*_t5;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = _hc2[5]*_t27;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = _t10*_t28;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = _t13*_t28;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc1[7]*_hc3[0];
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = _hc2[1]*_t29;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = _hc2[5]*_t29;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = _hc1[8]*_hc3[0];
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc1[9]*_hc3[0];
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _hc2[1]*_t30;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = _t31*_t5;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = _hc2[5]*_t30;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = _t10*_t31;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = _t13*_t31;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc1[10]*_hc3[0];
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = _hc2[1]*_t32;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = _hc2[5]*_t32;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = _hc1[11]*_hc3[0];
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc1[12]*_hc3[0];
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = _hc2[1]*_t33;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = _hc2[5]*_t33;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = _hc1[13]*_hc3[0];
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc1[14]*_hc3[0];
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[15]*_t4 + _hc3[0]*_t35 + _t34;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc2[1]*_t36 + _hc2[1]*_t37;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t38*_t5 + _t39*_t5;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc2[15]*_t12 + _t40*_t7;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc2[5]*_t36 + _hc2[5]*_t37;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t10*_t38 + _t10*_t39;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _t11*_t40 + _t11*_t41;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _t13*_t38 + _t13*_t39;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _t14*_t40 + _t14*_t41;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc2[15]*_t17 + _t16*_t40;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc1[16]*_hc3[0] + _hc2[15]*_t18;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _hc2[1]*_t42 + _hc2[1]*_t43;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = _t44*_t5 + _t45*_t5;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = _hc2[5]*_t42 + _hc2[5]*_t43;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = _t10*_t44 + _t10*_t45;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = _t13*_t44 + _t13*_t45;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc1[17]*_hc3[0] + _hc2[15]*_t21;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = _hc2[1]*_t46 + _hc2[1]*_t47;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = _hc2[5]*_t46 + _hc2[5]*_t47;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = _hc1[18]*_hc3[0] + _hc2[15]*_t23;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc1[19]*_hc3[0] + _hc2[15]*_t24;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _hc2[1]*_t48 + _hc2[1]*_t49;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = _t5*_t50 + _t5*_t51;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = _hc2[5]*_t48 + _hc2[5]*_t49;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = _t10*_t50 + _t10*_t51;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = _t13*_t50 + _t13*_t51;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc1[20]*_hc3[0] + _hc2[15]*_t27;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = _hc2[1]*_t52 + _hc2[1]*_t53;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = _hc2[5]*_t52 + _hc2[5]*_t53;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = _hc1[21]*_hc3[0] + _hc2[15]*_t29;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc1[22]*_hc3[0] + _hc2[15]*_t30;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = _hc2[1]*_t54 + _hc2[1]*_t55;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = _hc2[5]*_t54 + _hc2[5]*_t55;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = _hc1[23]*_hc3[0] + _hc2[15]*_t32;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc1[24]*_hc3[0] + _hc2[15]*_t33;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[25]*_t4 + _hc3[0]*_t59 + _t37*_t60 + _t57 + _t58*_t6;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc2[1]*_t61 + _hc2[1]*_t62 + _hc2[1]*_t63 + _hc2[1]*_t64;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _t15*_t58 + _t5*_t65 + _t5*_t66 + _t5*_t67;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc2[5]*_t61 + _hc2[5]*_t62 + _hc2[5]*_t63 + _hc2[5]*_t64;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _t10*_t65 + _t10*_t66 + _t10*_t67 + _t10*_t68;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _t13*_t65 + _t13*_t66 + _t13*_t67 + _t58*_t69;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc1[26]*_hc3[0] + _hc2[25]*_t18 + _t19*_t58 + _t42*_t60;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = _hc2[1]*_t70 + _hc2[1]*_t71 + _hc2[1]*_t72 + _hc2[1]*_t73;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = _hc2[5]*_t70 + _hc2[5]*_t71 + _hc2[5]*_t72 + _hc2[5]*_t73;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = _hc1[27]*_hc3[0] + _hc2[25]*_t21 + _t22*_t58 + _t46*_t60;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc1[28]*_hc3[0] + _hc2[25]*_t24 + _t25*_t58 + _t48*_t60;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = _hc2[1]*_t74 + _hc2[1]*_t75 + _hc2[1]*_t76 + _hc2[1]*_t77;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = _hc2[5]*_t74 + _hc2[5]*_t75 + _hc2[5]*_t76 + _hc2[5]*_t77;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = _hc1[29]*_hc3[0] + _hc2[25]*_t27 + _t28*_t58 + _t52*_t60;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc1[30]*_hc3[0] + _hc2[25]*_t30 + _t31*_t58 + _t54*_t60;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc3[0]*_t80 + _t36*_t82 + _t37*_t82 + _t39*_t84 + _t63*_t83 + _t79 + _t8*_t81;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc2[1]*_t85 + _hc2[1]*_t86 + _hc2[1]*_t87 + _hc2[1]*_t88 + _hc2[1]*_t89 + _hc2[1]*_t90;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc2[5]*_t85 + _hc2[5]*_t86 + _hc2[5]*_t87 + _hc2[5]*_t88 + _hc2[5]*_t89 + _hc2[5]*_t90;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = _hc1[32]*_hc3[0] + _t20*_t81 + _t42*_t82 + _t43*_t82 + _t44*_t84 + _t70*_t83;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc1[33]*_hc3[0] + _t26*_t81 + _t48*_t82 + _t49*_t82 + _t50*_t84 + _t74*_t83;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t9 + ((_hc2[25]) * (_hc2[25]))*_t92 + 0.12e2*_hc2[25]*_t95 + _hc3[0]*(_hc1[34] - _t91) + 0.4e1*_t40*_t81 + 0.6e1*_t58*_t66 + _t62*_t94 + _t63*_t94 + _t85*_t93 + _t91;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5] + _hc2[35]*_t4 + _hc3[0]*_t96;
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc2[1]*_t97 + _hc2[1]*_t98 + _hc2[36]*_t4;
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc2[35]*_t102 + _t100*_t101 + _t5*_t99;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc2[35]*_t12 + _t102*_t104 + _t103*_t7;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc2[39]*_t4 + _hc2[5]*_t97 + _hc2[5]*_t98;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc2[35]*_t107 + _t10*_t99 + _t105*_t6 + _t106*_t6;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc2[39]*_t102 + _t103*_t11 + _t107*_t108 + _t109*_t11;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc2[35]*_t111 + _t100*_t110 + _t13*_t99;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc2[36]*_t111 + _t103*_t14 + _t107*_t112 + _t109*_t14;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc2[35]*_t17 + _t103*_t16 + _t111*_t113;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc1[36]*_hc3[0] + _hc2[35]*_t18;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc2[1]*_t114 + _hc2[1]*_t115 + _hc2[36]*_t18;
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = _t101*_t117 + _t116*_t5 + _t118*_t5;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = _hc2[39]*_t18 + _hc2[5]*_t114 + _hc2[5]*_t115;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = _t10*_t116 + _t10*_t118 + _t105*_t19 + _t106*_t19;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = _t110*_t117 + _t116*_t13 + _t118*_t13;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc1[37]*_hc3[0] + _hc2[35]*_t21;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = _hc2[1]*_t119 + _hc2[1]*_t120 + _hc2[36]*_t21;
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = _hc2[39]*_t21 + _hc2[5]*_t119 + _hc2[5]*_t120;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = _hc1[38]*_hc3[0] + _hc2[35]*_t23;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc1[39]*_hc3[0] + _hc2[35]*_t24;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc2[1]*_t121 + _hc2[1]*_t122 + _hc2[36]*_t24;
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = _t101*_t124 + _t123*_t5 + _t125*_t5;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = _hc2[39]*_t24 + _hc2[5]*_t121 + _hc2[5]*_t122;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = _t10*_t123 + _t10*_t125 + _t105*_t25 + _t106*_t25;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = _t110*_t124 + _t123*_t13 + _t125*_t13;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc1[40]*_hc3[0] + _hc2[35]*_t27;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = _hc2[1]*_t126 + _hc2[1]*_t127 + _hc2[36]*_t27;
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = _hc2[39]*_t27 + _hc2[5]*_t126 + _hc2[5]*_t127;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = _hc1[41]*_hc3[0] + _hc2[35]*_t29;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc1[42]*_hc3[0] + _hc2[35]*_t30;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = _hc2[1]*_t128 + _hc2[1]*_t129 + _hc2[36]*_t30;
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = _hc2[39]*_t30 + _hc2[5]*_t128 + _hc2[5]*_t129;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = _hc1[43]*_hc3[0] + _hc2[35]*_t32;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc1[44]*_hc3[0] + _hc2[35]*_t33;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[15]*_t97 + _hc2[35]*_t36 + _hc2[35]*_t37 + _hc2[45]*_t4 + _hc3[0]*_t131 + _t130;
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc2[1]*_t132 + _hc2[1]*_t133 + _hc2[1]*_t134 + _hc2[1]*_t135 + _hc2[1]*_t136 + _hc2[36]*_t36 + _hc2[36]*_t37;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc2[45]*_t102 + _t101*_t138 + _t101*_t141 + _t137*_t5 + _t139*_t15 + _t140*_t5 + _t142*_t5;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc2[39]*_t36 + _hc2[39]*_t37 + _hc2[5]*_t132 + _hc2[5]*_t133 + _hc2[5]*_t134 + _hc2[5]*_t135 + _hc2[5]*_t136;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc2[35]*_t10*_t41 + _hc2[45]*_t107 + _t10*_t137 + _t10*_t140 + _t10*_t142 + _t105*_t38 + _t105*_t39 + _t106*_t38 + _t106*_t39;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc2[45]*_t111 + _t110*_t138 + _t110*_t141 + _t13*_t137 + _t13*_t140 + _t13*_t142 + _t139*_t69;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc1[46]*_hc3[0] + _hc2[15]*_t114 + _hc2[35]*_t42 + _hc2[35]*_t43 + _hc2[45]*_t18;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = _hc2[1]*_t143 + _hc2[1]*_t144 + _hc2[1]*_t145 + _hc2[1]*_t146 + _hc2[1]*_t147 + _hc2[36]*_t42 + _hc2[36]*_t43;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = _hc2[39]*_t42 + _hc2[39]*_t43 + _hc2[5]*_t143 + _hc2[5]*_t144 + _hc2[5]*_t145 + _hc2[5]*_t146 + _hc2[5]*_t147;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = _hc1[47]*_hc3[0] + _hc2[15]*_t119 + _hc2[35]*_t46 + _hc2[35]*_t47 + _hc2[45]*_t21;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = _hc1[48]*_hc3[0] + _hc2[15]*_t121 + _hc2[35]*_t48 + _hc2[35]*_t49 + _hc2[45]*_t24;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = _hc2[1]*_t148 + _hc2[1]*_t149 + _hc2[1]*_t150 + _hc2[1]*_t151 + _hc2[1]*_t152 + _hc2[36]*_t48 + _hc2[36]*_t49;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = _hc2[39]*_t48 + _hc2[39]*_t49 + _hc2[5]*_t148 + _hc2[5]*_t149 + _hc2[5]*_t150 + _hc2[5]*_t151 + _hc2[5]*_t152;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = _hc1[49]*_hc3[0] + _hc2[15]*_t126 + _hc2[35]*_t52 + _hc2[35]*_t53 + _hc2[45]*_t27;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = _hc1[50]*_hc3[0] + _hc2[15]*_t128 + _hc2[35]*_t54 + _hc2[35]*_t55 + _hc2[45]*_t30;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[25]*_t97 + _hc2[35]*_t61 + _hc2[35]*_t62 + _hc2[35]*_t63 + _hc2[51]*_t4 + _hc3[0]*_t155 + _t135*_t60 + _t136*_t60 + _t153 + _t154*_t36 + _t154*_t37 + _t58*_t99;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc2[1]*_t156 + _hc2[1]*_t157 + _hc2[1]*_t159 + _hc2[1]*_t160 + _hc2[1]*_t161 + _hc2[1]*_t162 + _hc2[1]*_t163 + _hc2[1]*_t164 + _hc2[1]*_t165 + _hc2[36]*_t61 + _hc2[36]*_t62 + _hc2[36]*_t63 + _hc2[36]*_t64 + _t158*_t65 + _t158*_t68;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc2[39]*_t61 + _hc2[39]*_t62 + _hc2[39]*_t63 + _hc2[39]*_t64 + _hc2[5]*_t156 + _hc2[5]*_t157 + _hc2[5]*_t159 + _hc2[5]*_t160 + _hc2[5]*_t161 + _hc2[5]*_t162 + _hc2[5]*_t163 + _hc2[5]*_t164 + _hc2[5]*_t165 + _t166*_t65 + _t166*_t68;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = _hc1[52]*_hc3[0] + _hc2[25]*_t114 + _hc2[35]*_t70 + _hc2[35]*_t71 + _hc2[35]*_t73 + _hc2[51]*_t18 + _t116*_t58 + _t143*_t60 + _t145*_t60 + _t154*_t42 + _t154*_t43;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = _hc1[53]*_hc3[0] + _hc2[25]*_t121 + _hc2[35]*_t74 + _hc2[35]*_t75 + _hc2[35]*_t77 + _hc2[51]*_t24 + _t123*_t58 + _t148*_t60 + _t149*_t60 + _t154*_t48 + _t154*_t49;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc2[35]*_t85 + _hc2[35]*_t86 + _hc3[0]*(_hc1[54] - _t167) + _t103*_t81 + _t134*_t82 + _t135*_t82 + _t136*_t82 + _t140*_t84 + _t142*_t84 + _t156*_t83 + _t161*_t83 + _t162*_t83 + _t167 + _t168*_t36 + _t168*_t37 + _t169*_t61 + _t169*_t62 + _t169*_t63 + _t170*_t95;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9] + _hc2[35]*_t172 + _hc2[55]*_t4 + _hc3[0]*_t171 + _t173*_t6;
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc2[1]*_t174 + _hc2[1]*_t175 + _hc2[1]*_t177 + _hc2[1]*_t179 + _hc2[36]*_t172 + _hc2[36]*_t178 + _hc2[56]*_t4;
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _hc2[1]*_hc2[56]*_t100 + ((_hc2[36]) * (_hc2[36]))*_t100 + _hc2[55]*_t102 + _t101*_t181 + _t101*_t183 + _t15*_t173 + _t180*_t5 + _t184*_t5;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc2[39]*_t172 + _hc2[39]*_t178 + _hc2[5]*_t174 + _hc2[5]*_t175 + _hc2[5]*_t177 + _hc2[5]*_t179 + _hc2[58]*_t4;
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc2[36]*_hc2[39]*_t100 + _hc2[55]*_t107 + _hc2[56]*_t186 + _hc2[58]*_t185 + _t10*_t173*_t9 + _t10*_t180 + _t10*_t184 + _t105*_t187 + _t105*_t188 + _t106*_t187 + _t106*_t188;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = ((_hc2[39]) * (_hc2[39]))*_t100 + _hc2[5]*_hc2[58]*_t100 + _hc2[55]*_t111 + _t110*_t181 + _t110*_t183 + _t13*_t180 + _t13*_t184 + _t173*_t69;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc1[56]*_hc3[0] + _hc2[35]*_t189 + _hc2[55]*_t18 + _t173*_t19;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = _hc2[1]*_t190 + _hc2[1]*_t191 + _hc2[1]*_t193 + _hc2[1]*_t194 + _hc2[36]*_t189 + _hc2[36]*_t192 + _hc2[56]*_t18;
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = _hc2[39]*_t189 + _hc2[39]*_t192 + _hc2[5]*_t190 + _hc2[5]*_t191 + _hc2[5]*_t193 + _hc2[5]*_t194 + _hc2[58]*_t18;
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = _hc1[57]*_hc3[0] + _hc2[55]*_t21 + _t119*_t176 + _t173*_t22;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc1[58]*_hc3[0] + _hc2[55]*_t24 + _t121*_t176 + _t173*_t25;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = _hc2[1]*_t195 + _hc2[1]*_t197 + _hc2[1]*_t198 + _hc2[1]*_t200 + _hc2[36]*_t196 + _hc2[36]*_t199 + _hc2[56]*_t24;
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = _hc2[39]*_t196 + _hc2[39]*_t199 + _hc2[5]*_t195 + _hc2[5]*_t197 + _hc2[5]*_t198 + _hc2[5]*_t200 + _hc2[58]*_t24;
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = _hc1[59]*_hc3[0] + _hc2[55]*_t27 + _t126*_t176 + _t173*_t28;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc1[60]*_hc3[0] + _hc2[55]*_t30 + _t128*_t176 + _t173*_t31;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[15]*_t174 + _hc2[35]*_t202 + _hc2[55]*_t36 + _hc2[55]*_t37 + _hc2[61]*_t4 + _hc3[0]*_t203 + _t135*_t176 + _t154*_t97 + _t154*_t98 + _t173*_t38 + _t173*_t39 + _t201;
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc2[1]*_t204 + _hc2[1]*_t205 + _hc2[1]*_t206 + _hc2[1]*_t210 + _hc2[1]*_t211 + _hc2[1]*_t213 + _hc2[1]*_t214 + _hc2[1]*_t215 + _hc2[36]*_t202 + _hc2[36]*_t209 + _hc2[36]*_t212 + _hc2[56]*_t36 + _hc2[56]*_t37 + _hc2[61]*_t185 + _t108*_t133 + _t108*_t136 + _t158*_t207 + _t158*_t208;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc2[39]*_t202 + _hc2[39]*_t209 + _hc2[39]*_t212 + _hc2[5]*_t204 + _hc2[5]*_t205 + _hc2[5]*_t206 + _hc2[5]*_t210 + _hc2[5]*_t211 + _hc2[5]*_t213 + _hc2[5]*_t214 + _hc2[5]*_t215 + _hc2[58]*_t36 + _hc2[58]*_t37 + _hc2[61]*_t186 + _t112*_t133 + _t112*_t136 + _t166*_t207 + _t166*_t208;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = _hc1[62]*_hc3[0] + _hc2[15]*_t190 + _hc2[55]*_t42 + _hc2[55]*_t43 + _hc2[61]*_t18 + _t114*_t154 + _t115*_t154 + _t116*_t216 + _t143*_t176 + _t173*_t44 + _t173*_t45;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = _hc1[63]*_hc3[0] + _hc2[15]*_t195 + _hc2[55]*_t48 + _hc2[55]*_t49 + _hc2[61]*_t24 + _t121*_t154 + _t122*_t154 + _t123*_t216 + _t148*_t176 + _t173*_t50 + _t173*_t51;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc2[25]*_t174 + _hc2[35]*_t140*_t93 + ((_hc2[45]) * (_hc2[45]))*_t100 + _hc2[45]*_t93*_t99 + _hc2[51]*_t172 + _hc2[51]*_t178 + _hc2[55]*_t61 + _hc2[55]*_t62 + _hc2[55]*_t63 + _hc2[64]*_t4 + _hc3[0]*(_hc1[64] - _t217) + _t134*_t219 + _t135*_t219 + _t136*_t219 + _t156*_t176 + _t159*_t176 + _t161*_t176 + _t173*_t65 + _t173*_t66 + _t173*_t68 + _t180*_t58 + _t211*_t60 + _t213*_t60 + _t215*_t60 + _t217 + _t218*_t36 + _t218*_t37;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12] + _hc2[35]*_t221 + _hc2[55]*_t222 + _hc2[55]*_t224 + _hc2[65]*_t4 + _hc3[0]*_t220 + _t223*_t8 + _t225*_t99;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc2[1]*_t226 + _hc2[1]*_t228 + _hc2[1]*_t230 + _hc2[1]*_t234 + _hc2[1]*_t236 + _hc2[36]*_t221 + _hc2[36]*_t232 + _hc2[36]*_t233 + _hc2[56]*_t222 + _hc2[56]*_t224 + _hc2[65]*_t185 + _hc2[66]*_t4 + _t104*_t179 + _t158*_t235;
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc2[39]*_t221 + _hc2[39]*_t232 + _hc2[39]*_t233 + _hc2[5]*_t226 + _hc2[5]*_t228 + _hc2[5]*_t230 + _hc2[5]*_t234 + _hc2[5]*_t236 + _hc2[58]*_t222 + _hc2[58]*_t224 + _hc2[65]*_t186 + _hc2[67]*_t4 + _t113*_t179 + _t166*_t235;
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = _hc1[66]*_hc3[0] + _hc2[65]*_t18 + _t114*_t229 + _t115*_t229 + _t116*_t225 + _t190*_t227 + _t20*_t223;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc1[67]*_hc3[0] + _hc2[65]*_t24 + _t121*_t229 + _t122*_t229 + _t123*_t225 + _t195*_t227 + _t223*_t26;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc2[15]*_t226 + _hc2[15]*_t234 + _hc2[35]*_t180*_t83 + _hc2[45]*_t233 + _hc2[55]*_t83*_t99 + _hc2[61]*_t222 + _hc2[61]*_t224 + _hc2[65]*_t36 + _hc2[65]*_t37 + _hc2[68]*_t4 + _hc3[0]*(_hc1[68] - _t237) + _t103*_t173*_t83 + _t134*_t229 + _t135*_t229 + _t136*_t229 + _t140*_t225 + _t169*_t174 + _t169*_t179 + _t170*_t231 + _t211*_t227 + _t223*_t40 + _t237;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[14] + ((_hc2[35]) * (_hc2[35]) * (_hc2[35]) * (_hc2[35]))*_t9 + ((_hc2[55]) * (_hc2[55]))*_t92 + 0.12e2*_hc2[55]*_t231 + _hc2[69]*_t4 + _hc3[0]*(-_hc0[14] + _hc1[69]) + 0.4e1*_t103*_t223 + 0.6e1*_t173*_t180 + _t174*_t238 + _t179*_t238 + _t182*_t226 + _t239*_t97 + _t239*_t98;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15] + _hc3[0]*_t240;
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc2[1]*_t241;
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t242*_t5;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _t243*_t7;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc2[5]*_t241;
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t10*_t242;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _t11*_t243;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _t13*_t242;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _t14*_t243;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _t16*_t243;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc1[71]*_hc3[0];
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _hc2[1]*_t244;
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = _t245*_t5;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = _hc2[5]*_t244;
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = _t10*_t245;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = _t13*_t245;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc1[72]*_hc3[0];
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = _hc2[1]*_t246;
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = _hc2[5]*_t246;
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = _hc1[73]*_hc3[0];
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc1[74]*_hc3[0];
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _hc2[1]*_t247;
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = _t248*_t5;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = _hc2[5]*_t247;
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = _t10*_t248;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = _t13*_t248;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc1[75]*_hc3[0];
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = _hc2[1]*_t249;
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = _hc2[5]*_t249;
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = _hc1[76]*_hc3[0];
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc1[77]*_hc3[0];
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = _hc2[1]*_t250;
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = _hc2[5]*_t250;
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = _hc1[78]*_hc3[0];
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc1[79]*_hc3[0];
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[15]*_t241 + _hc3[0]*_t252 + _t251;
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc2[1]*_t253 + _hc2[1]*_t254;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _t255*_t5 + _t256*_t5;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc2[5]*_t253 + _hc2[5]*_t254;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _t10*_t255 + _t10*_t256;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _t13*_t255 + _t13*_t256;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = _hc1[81]*_hc3[0] + _hc2[15]*_t244;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = _hc2[1]*_t257 + _hc2[1]*_t258;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = _hc2[5]*_t257 + _hc2[5]*_t258;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = _hc1[82]*_hc3[0] + _hc2[15]*_t246;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc1[83]*_hc3[0] + _hc2[15]*_t247;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = _hc2[1]*_t259 + _hc2[1]*_t260;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = _hc2[5]*_t259 + _hc2[5]*_t260;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = _hc1[84]*_hc3[0] + _hc2[15]*_t249;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc1[85]*_hc3[0] + _hc2[15]*_t250;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc2[25]*_t241 + _hc3[0]*_t262 + _t242*_t58 + _t254*_t60 + _t261;
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc2[1]*_t263 + _hc2[1]*_t264 + _hc2[1]*_t265 + _hc2[1]*_t266;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc2[5]*_t263 + _hc2[5]*_t264 + _hc2[5]*_t265 + _hc2[5]*_t266;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = _hc1[87]*_hc3[0] + _hc2[25]*_t244 + _t245*_t58 + _t257*_t60;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc1[88]*_hc3[0] + _hc2[25]*_t247 + _t248*_t58 + _t259*_t60;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc3[0]*(_hc1[89] - _t267) + _t243*_t81 + _t254*_t82 + _t256*_t84 + _t263*_t83 + _t265*_t83 + _t267;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19] + _hc2[35]*_t241 + _hc3[0]*_t268;
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc2[1]*_t269 + _hc2[1]*_t270 + _hc2[36]*_t241;
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _t101*_t272 + _t271*_t5 + _t273*_t5;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc2[39]*_t241 + _hc2[5]*_t269 + _hc2[5]*_t270;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _t10*_t271 + _t10*_t273 + _t105*_t242 + _t106*_t242;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _t110*_t272 + _t13*_t271 + _t13*_t273;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc1[91]*_hc3[0] + _hc2[35]*_t244;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = _hc2[1]*_t274 + _hc2[1]*_t275 + _hc2[36]*_t244;
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = _hc2[39]*_t244 + _hc2[5]*_t274 + _hc2[5]*_t275;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = _hc1[92]*_hc3[0] + _hc2[35]*_t246;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc1[93]*_hc3[0] + _hc2[35]*_t247;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = _hc2[1]*_t276 + _hc2[1]*_t277 + _hc2[36]*_t247;
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = _hc2[39]*_t247 + _hc2[5]*_t276 + _hc2[5]*_t277;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = _hc1[94]*_hc3[0] + _hc2[35]*_t249;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc1[95]*_hc3[0] + _hc2[35]*_t250;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc2[15]*_t269 + _hc2[35]*_t253 + _hc2[35]*_t254 + _hc2[45]*_t241 + _hc3[0]*_t279 + _t278;
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc2[1]*_t280 + _hc2[1]*_t281 + _hc2[1]*_t282 + _hc2[1]*_t283 + _hc2[36]*_t253 + _hc2[36]*_t254 + _t158*_t255;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc2[39]*_t253 + _hc2[39]*_t254 + _hc2[5]*_t280 + _hc2[5]*_t281 + _hc2[5]*_t282 + _hc2[5]*_t283 + _t166*_t255;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = _hc1[97]*_hc3[0] + _hc2[15]*_t274 + _hc2[35]*_t257 + _hc2[35]*_t258 + _hc2[45]*_t244;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = _hc1[98]*_hc3[0] + _hc2[15]*_t276 + _hc2[35]*_t259 + _hc2[35]*_t260 + _hc2[45]*_t247;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc2[25]*_t269 + _hc2[35]*_t263 + _hc2[35]*_t264 + _hc2[35]*_t265 + _hc2[51]*_t241 + _hc3[0]*(_hc1[99] - _t284) + _t154*_t254 + _t271*_t58 + _t281*_t60 + _t282*_t60 + _t283*_t60 + _t284;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[22] + _hc2[55]*_t241 + _hc3[0]*_t285 + _t173*_t242 + _t176*_t269;
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc2[1]*_t286 + _hc2[1]*_t288 + _hc2[1]*_t289 + _hc2[1]*_t291 + _hc2[36]*_t287 + _hc2[36]*_t290 + _hc2[56]*_t241;
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc2[39]*_t287 + _hc2[39]*_t290 + _hc2[5]*_t286 + _hc2[5]*_t288 + _hc2[5]*_t289 + _hc2[5]*_t291 + _hc2[58]*_t241;
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = _hc1[101]*_hc3[0] + _hc2[55]*_t244 + _t173*_t245 + _t176*_t274;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc1[102]*_hc3[0] + _hc2[55]*_t247 + _t173*_t248 + _t176*_t276;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc2[15]*_t286 + _hc2[55]*_t253 + _hc2[55]*_t254 + _hc2[61]*_t241 + _hc3[0]*(_hc1[103] - _t292) + _t154*_t269 + _t154*_t270 + _t173*_t255 + _t173*_t256 + _t176*_t282 + _t216*_t271 + _t292;
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[24] + _hc2[65]*_t241 + _hc3[0]*(-_hc0[24] + _hc1[104]) + _t223*_t243 + _t225*_t271 + _t227*_t286 + _t229*_t269 + _t229*_t270;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25] + _hc3[0]*_t293;
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc2[1]*_t294;
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _t295*_t5;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc2[5]*_t294;
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _t10*_t295;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _t13*_t295;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc1[106]*_hc3[0];
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = _hc2[1]*_t296;
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = _hc2[5]*_t296;
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = _hc1[107]*_hc3[0];
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc1[108]*_hc3[0];
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = _hc2[1]*_t297;
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = _hc2[5]*_t297;
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = _hc1[109]*_hc3[0];
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc1[110]*_hc3[0];
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc2[15]*_t294 + _hc3[0]*_t299 + _t298;
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc2[1]*_t300 + _hc2[1]*_t301;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc2[5]*_t300 + _hc2[5]*_t301;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = _hc1[112]*_hc3[0] + _hc2[15]*_t296;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc1[113]*_hc3[0] + _hc2[15]*_t297;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc2[25]*_t294 + _hc3[0]*(_hc1[114] - _t302) + _t295*_t58 + _t301*_t60 + _t302;
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[28] + _hc2[35]*_t294 + _hc3[0]*_t303;
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc2[1]*_t304 + _hc2[1]*_t305 + _hc2[36]*_t294;
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc2[39]*_t294 + _hc2[5]*_t304 + _hc2[5]*_t305;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = _hc1[116]*_hc3[0] + _hc2[35]*_t296;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc1[117]*_hc3[0] + _hc2[35]*_t297;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc2[15]*_t304 + _hc2[35]*_t300 + _hc2[35]*_t301 + _hc2[45]*_t294 + _hc3[0]*(_hc1[118] - _t306) + _t306;
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[30] + _hc2[55]*_t294 + _hc3[0]*(-_hc0[30] + _hc1[119]) + _t173*_t295 + _t176*_t304;
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31] + _hc3[0]*_t307;
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc2[1]*_t308;
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc2[5]*_t308;
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = _hc1[121]*_hc3[0];
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc1[122]*_hc3[0];
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc2[15]*_t308 + _hc3[0]*(_hc1[123] - _t309) + _t309;
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[33] + _hc2[35]*_t308 + _hc3[0]*(-_hc0[33] + _hc1[124]);
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[34] + _hc3[0]*(-_hc0[34] + _hc1[125]);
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
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc0[6]*_t10;
  const double _t69 = 0.4e1*t;
  const double _t70 = _hc0[5]*_t19;
  const double _t71 = _hc0[5]*_t45;
  const double _t72 = _t1*_t19;
  const double _t73 = _hc0[6]*_t1;
  const double _t74 = (0.1e1 / 0.2e1)*_t45;
  const double _t75 = _t14*_t67;
  const double _t76 = (0.1e1 / 0.4e1)*_t75;
  const double _t77 = _t35*_t67;
  const double _t78 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = 0.6e1*t;
  const double _t80 = _t45*t;
  const double _t81 = _hc0[5]*t;
  const double _t82 = _hc0[5]*_t79;
  const double _t83 = _t14*_t17;
  const double _t84 = (0.3e1 / 0.2e1)*_t81;
  const double _t85 = 0.3e1*_t73;
  const double _t86 = (0.3e1 / 0.4e1)*_t73;
  const double _t87 = _t53*_t67;
  const double _t88 = _t60*_t67;
  const double _t89 = _t20*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t67*_t90;
  const double _t92 = _t36*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = ((_hc0[5]) * (_hc0[5]));
  const double _t94 = _t14*_t93;
  const double _t95 = (t * t * t * t);
  const double _t96 = 0.5e1*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _t14*_t95;
  const double _t98 = 0.10e2*_t97;
  const double _t99 = _hc0[5]*_hc0[6];
  const double _t100 = (t * t * t);
  const double _t101 = _hc0[9]*_t1;
  const double _t102 = _t35*_t93;
  const double _t103 = _t93*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _t100*_t14;
  const double _t105 = _t35*_t95;
  const double _t106 = _t93*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = 0.15e2*_t97;
  const double _t108 = _hc0[5]*_hc0[9];
  const double _t109 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t110 = _t109*_t22;
  const double _t111 = pow(t, 0.6e1);
  const double _t112 = 0.45e2*_t111;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _t109*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t64;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.2e1*_hc0[6]*_t72 + _hc0[7]*_t64 - _t17*_t76 - _t20*_t77 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t78 + _t68*_t69 + _t69*_t70 - _t71*t - _t73*_t74;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.12e2*_hc0[6]*_t19*t - 0.3e1*_hc0[6]*_t80 - 0.3e1 / 0.4e1*_hc0[7]*_t1*_t45 + _hc0[7]*_t10*_t79 + 0.3e1*_hc0[7]*_t72 + _hc0[8]*_t64 - _t14*_t50*_t73 - 0.1e1 / 0.4e1*_t17*_t88 + _t18*_t63*_t67 - _t24*_t76 - _t27*_t38*_t92 + _t27*_t87 + (0.3e1 / 0.16e2)*_t28*_t73 + (0.3e1 / 0.8e1)*_t28*_t81 - _t30*_t77 + 0.2e1*_t31*_t77 - _t38*_t42*_t92 + _t42*_t87 - _t43*_t67 + _t44*_t75 + _t47*_t88 + _t49*_t82 + _t49*_t85 + _t54*_t67 + _t55*_t82 + _t55*_t85 - _t56*_t84 - _t56*_t86 - _t57*_t91 + _t58*_t91 - _t59*_t89 - _t61*_t84 - _t61*_t86 + _t62*_t91 - _t63*_t89 + 0.6e1*_t68 + 0.6e1*_t70 - 0.3e1 / 0.2e1*_t71 - _t83*_t84;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t8*_t9 - _t94*_t96;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t - 0.20e2*_t100*_t94 + _t101*_t19 - _t101*_t32 - _t102*_t96 + (0.5e1 / 0.4e1)*_t103*_t90 - _t98*_t99;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t1*_t74 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t21*_t6*_t9*_t95 - _hc0[5]*_hc0[7]*_t98 - ((_hc0[6]) * (_hc0[6]))*_t98 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t80 - 0.60e2*_t1*_t94 - 0.40e2*_t100*_t102 + 0.10e2*_t100*_t21*_t6*_t9*_t93 - _t101*_t20*_t35 - _t101*_t78 - 0.1e1 / 0.4e1*_t101*_t83 - 0.5e1 / 0.16e2*_t103*_t52 - 0.80e2*_t104*_t99 - 0.20e2*_t105*_t99 - _t106*_t59 - _t106*_t63 + (0.5e1 / 0.4e1)*_t17*_t21*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t27*_t37*_t6*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t37*_t42*_t6*_t9*_t93*_t95;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t64 - _t107*_t108 + _t110*_t112;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[10]*_hc0[5]*_t107 - _hc0[12]*_t1*_t32 + _hc0[12]*_t65*t + _hc0[12]*_t72 + _hc0[13]*_t64 - _hc0[6]*_hc0[9]*_t107 + 0.135e3*_hc0[6]*_t111*_t22*_t93 - 0.60e2*_t104*_t108 - 0.15e2*_t105*_t108 + (0.15e2 / 0.4e1)*_t108*_t90*_t95 + 0.270e3*_t110*pow(t, 0.5e1) - 0.45e2 / 0.4e1*_t111*_t113*_t6 + _t112*_t113*_t42;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.20e2*_hc0[12]*_hc0[5]*_t97 + _hc0[14]*_t1*_t8*_t9 - 0.585e3*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t38*pow(t, 0.8e1) - ((_hc0[9]) * (_hc0[9]))*_t107 + 0.270e3*_hc0[9]*_t111*_t21*_t9*_t93;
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
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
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
  double _hc0[15];
  scan_H0(p, _t5, (0.1e1 / 0.6e1)*_t11*_t8, _hc0);
  double _hc1[5];
  scan_eclda0(p, _t5, _hc1);
  double _hc2[70];
  f_pbe_z0(p, _t5, _t8, 0, 0, _hc2);
  double _hc3[35];
  mgga_alpha_total_z0(p, _t8, _t14, _t14, _hc3);
  double _hc4[5];
  rregtm_f2(p, _hc3[0], _hc4);
  const double _t15 = _hc0[0] + _hc1[0];
  const double _t16 = _hc2[0] - _t15;
  const double _t17 = _hc4[0]*_t16 + _t15;
  const double zk = _t17;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = _t18*_t6;
  const double _t20 = (0.4e1 / 0.3e1)*_t19;
  const double _t21 = _t3*_t7;
  const double _t22 = (0.1e1 / 0.6e1)*_t21;
  const double _t23 = _t11*_t19;
  const double _t24 = (0.2e1 / 0.9e1)*_t23;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t34 = (0.1e1 / (_t6));
  const double _t35 = (0.1e1 / 0.12e2)*_t34;
  const double _t40 = (0.1e1 / 0.2e1)*_t7;
  double _hc5[35];
  mgga_alpha_total_z0(p, _t8, 0, 0, _hc5);
  double _hc6[35];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc6);
  const double _t25 = _hc0[1]*_t24 + _hc0[5]*_t22 + _hc1[1]*_t22;
  const double _t26 = -_hc2[15]*_t20 - _hc2[35]*_t22 + _t25;
  const double _t27 = _hc6[1]*_t12;
  const double _t30 = _t27*_t29;
  const double _t31 = _hc6[5]*_t12;
  const double _t32 = _t29*_t31;
  const double _t33 = -_hc5[15]*_t20 - _t30*ta - _t32*ta;
  const double _t36 = _hc0[1]*_t11;
  const double _t37 = _t36*_t7;
  const double _t38 = _t35*_t37;
  const double _t39 = _hc4[1]*_t16;
  const double _t41 = _hc5[15]*_t34;
  const double _t42 = _t40*_t41;
  const double _t43 = (0.1e1 / 0.2e1)*_hc2[15]*_t34*_t7 - _t38;
  const double _t44 = _hc4[0]*_t43 + _t38 + _t39*_t42;
  const double _t45 = _hc6[1]*_t13 + _hc6[5]*_t13;
  const double _t46 = _t39*_t45;
  const double dF_dna = _t17 + na*(_hc4[0]*_t26 + _hc4[1]*_t16*_t33 - _t25);
  const double dF_dgaa = _t44*na;
  const double dF_dta = _t46*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t47 = (0.1e1 / 0.3e1)*_t21;
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t55 = _t18*_t3;
  const double _t56 = (0.2e1 / 0.9e1)*_t55;
  const double _t60 = (0.14e2 / 0.27e2)*_t48;
  const double _t61 = _t6*_t60;
  const double _t66 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t69 = (0.28e2 / 0.9e1)*_t48;
  const double _t70 = _t6*_t69;
  const double _t71 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t72 = (0.40e2 / 0.9e1)*_t71;
  const double _t82 = (0.1e1 / 0.18e2)*_t71;
  const double _t83 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t84 = M_CBRT3*_t83;
  const double _t88 = (0.1e1 / (M_PI));
  const double _t89 = M_CBRT2;
  const double _t90 = _t88*_t89;
  const double _t91 = _t28*_t90;
  const double _t92 = (0.1e1 / 0.24e2)*_t91;
  const double _t94 = _t18*_t34;
  const double _t95 = (0.1e1 / 0.9e1)*_t94;
  const double _t97 = (0.2e1 / 0.3e1)*_t71;
  const double _t99 = (0.2e1 / 0.3e1)*_t18;
  const double _t100 = _t34*_t99;
  const double _t111 = _t28*_t35;
  const double _t119 = (0.1e1 / (gaa));
  const double _t122 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t123 = _t122*_t7;
  const double _t125 = (0.1e1 / 0.4e1)*_t7;
  const double _t126 = _t122*_t125;
  const double _t128 = (0.1e1 / 0.4e1)*_t28;
  const double _t129 = _t119*_t128;
  const double _t49 = -_hc2[25]*_t20 - _hc2[45]*_t22;
  const double _t50 = -_hc2[45]*_t20 - _hc2[55]*_t22;
  const double _t51 = -_hc0[6]*_t24 - _hc0[9]*_t22;
  const double _t52 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]*_t10;
  const double _t53 = _t28*_t52;
  const double _t54 = (0.1e1 / 0.36e2)*_t53;
  const double _t57 = _hc0[5]*_t56;
  const double _t58 = _hc1[1]*_t56;
  const double _t59 = -_hc0[2]*_t24 - _hc0[6]*_t22;
  const double _t62 = _t36*_t61;
  const double _t63 = -_t22*_t51 - _t24*_t59 + _t54 + _t57 + _t58 + _t62;
  const double _t64 = (0.28e2 / 0.9e1)*_hc2[15]*_t48*_t6 + (0.2e1 / 0.9e1)*_hc2[35]*_t1*_t18*_t2 - _t20*_t49 - _t22*_t50 - _t63;
  const double _t65 = _hc4[0]*_t64;
  const double _t67 = _hc6[25]*_t66;
  const double _t68 = _t67*gaa;
  const double _t73 = _t27*_t72;
  const double _t74 = _t31*_t72;
  const double _t75 = _hc5[15]*_t70 + (0.16e2 / 0.9e1)*_t68 + _t73*ta + _t74*ta;
  const double _t76 = _t39*_t75;
  const double _t77 = (_t33 * _t33);
  const double _t78 = _hc4[2]*_t77;
  const double _t79 = _t16*_t78;
  const double _t80 = _hc4[1]*_t33;
  const double _t81 = _t26*_t80;
  const double _t85 = _hc0[2]*_t84;
  const double _t86 = _t82*_t85;
  const double _t87 = _hc0[6]*_t34;
  const double _t93 = _t87*_t92;
  const double _t96 = _t36*_t95;
  const double _t98 = _hc6[25]*_t97;
  const double _t101 = -_hc5[15]*_t100 - _t98;
  const double _t102 = _t101*_t39;
  const double _t103 = _hc4[2]*_t16;
  const double _t104 = _t103*_t33;
  const double _t105 = _hc4[1]*_t43;
  const double _t106 = _t105*_t33;
  const double _t107 = _hc4[1]*_t26;
  const double _t108 = _hc2[25]*_t97;
  const double _t109 = _hc2[15]*_t34;
  const double _t110 = _hc2[45]*_t3;
  const double _t112 = -_t108 - _t109*_t99 - _t110*_t111 + _t86 + _t93 + _t96;
  const double _t113 = _hc4[0]*_t112;
  const double _t114 = -_t30 - _t32;
  const double _t115 = _t114*_t39;
  const double _t116 = _t104*_t45;
  const double _t117 = _hc4[1]*_t45;
  const double _t118 = _t117*_t26;
  const double _t120 = _t119*_t85;
  const double _t121 = (0.1e1 / 0.48e2)*_t120*_t28;
  const double _t124 = (0.1e1 / 0.24e2)*_t123*_t36;
  const double _t127 = _hc5[15]*_t126;
  const double _t130 = _hc6[25]*_t129;
  const double _t131 = ((_hc5[15]) * (_hc5[15]));
  const double _t132 = _t129*_t131;
  const double _t133 = _t41*_t7;
  const double _t134 = _hc2[15]*_t122;
  const double _t135 = _hc2[25]*_t129 - _t121 + _t124 - _t125*_t134;
  const double _t136 = _hc4[0]*_t135 + _t103*_t132 + _t105*_t133 + _t121 - _t124 - _t127*_t39 + _t130*_t39;
  const double _t137 = _t103*_t45;
  const double _t138 = _t105*_t45 + _t137*_t42;
  const double _t139 = (_t45 * _t45);
  const double _t140 = _hc4[2]*_t139;
  const double _t141 = _t140*_t16;
  const double d2F_dna2 = -0.4e1 / 0.9e1*_hc0[1]*_t23 - _hc0[5]*_t47 - _hc1[1]*_t47 + 0.2e1*_hc4[0]*_t26 + 0.2e1*_hc4[1]*_t16*_t33 + na*(_t63 + _t65 + _t76 + _t79 + 0.2e1*_t81);
  const double d2F_dna_dgaa = _t44 + na*(_t102 + _t104*_t42 + _t106 + _t107*_t42 + _t113 - _t86 - _t93 - _t96);
  const double d2F_dna_dta = _t46 + na*(_t115 + _t116 + _t118);
  const double d2F_dgaa2 = _t136*na;
  const double d2F_dgaa_dta = _t138*na;
  const double d2F_dta2 = _t141*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t142 = _t3*_t99;
  const double _t143 = (0.14e2 / 0.9e1)*_t48;
  const double _t145 = _t4*_t7;
  const double _t146 = (0.2e1 / 0.3e1)*_t23;
  const double _t147 = (0.1e1 / (na * na * na * na));
  const double _t151 = _t3*_t60;
  const double _t154 = (0.1e1 / 0.9e1)*_t71;
  const double _t156 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t157 = (0.140e3 / 0.81e2)*_t156;
  const double _t159 = (0.4e1 / 0.9e1)*_t55;
  const double _t166 = (0.28e2 / 0.27e2)*_t48;
  const double _t168 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t171 = (0.280e3 / 0.27e2)*_t156;
  const double _t173 = (0.440e3 / 0.27e2)*_t66;
  const double _t179 = (0.56e2 / 0.9e1)*_t48;
  const double _t180 = (0.80e2 / 0.9e1)*_t71;
  const double _t187 = _t11*_t61;
  const double _t207 = (0.2e1 / 0.9e1)*_t94;
  const double _t209 = _t111*_t3;
  const double _t213 = _t82*_t84;
  const double _t214 = _t34*_t92;
  const double _t215 = _t11*_t95;
  const double _t217 = (0.7e1 / 0.54e2)*_t66;
  const double _t219 = _t82*_t90;
  const double _t220 = (0.7e1 / 0.27e2)*_t48;
  const double _t243 = (0.10e2 / 0.3e1)*_t28;
  const double _t256 = (0.1e1 / (M_PI * M_PI));
  const double _t259 = pow(na, -0.5e1);
  const double _t260 = (0.1e1 / 0.72e2)*_t259;
  const double _t261 = (0.1e1 / 0.36e2)*_t71;
  const double _t263 = (0.1e1 / 0.18e2)*_t18;
  const double _t265 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t266 = (0.1e1 / 0.288e3)*_t147*_t265*_t89;
  const double _t272 = (0.1e1 / 0.3e1)*_t18;
  const double _t273 = _t122*_t272;
  const double _t294 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t295 = (0.1e1 / (gaa * gaa));
  const double _t297 = _t28*_t295;
  const double _t303 = (0.3e1 / 0.8e1)*_t297;
  const double _t311 = _t119*_t28;
  const double _t316 = (0.3e1 / 0.8e1)*_t294*_t7;
  const double _t144 = _t36*_t6;
  const double _t148 = _hc1[3]*_t88;
  const double _t149 = _t147*_t148;
  const double _t150 = (0.1e1 / 0.36e2)*_t149;
  const double _t152 = _hc0[5]*_t151;
  const double _t153 = _hc1[1]*_t151;
  const double _t155 = _t154*_t52;
  const double _t158 = _t144*_t157;
  const double _t160 = _t159*_t51;
  const double _t161 = (_t33 * _t33 * _t33);
  const double _t162 = _hc4[3]*_t161;
  const double _t163 = _t16*_t162;
  const double _t164 = _t11*_t59;
  const double _t165 = _t164*_t6;
  const double _t167 = _t165*_t166;
  const double _t169 = _hc6[25]*_t168;
  const double _t170 = _t169*gaa;
  const double _t172 = _hc5[15]*_t6;
  const double _t174 = _t173*_t27;
  const double _t175 = _t173*_t31;
  const double _t176 = -0.112e3 / 0.9e1*_t170 - _t171*_t172 - _t174*ta - _t175*ta;
  const double _t177 = _t176*_t39;
  const double _t178 = _t104*_t75;
  const double _t181 = _t180*_t27;
  const double _t182 = _t180*_t31;
  const double _t183 = _t172*_t179 + _t181*ta + _t182*ta + (0.32e2 / 0.9e1)*_t68;
  const double _t184 = _t104*_t183;
  const double _t185 = 0.3e1*_t26;
  const double _t186 = _hc4[1]*_t75;
  const double _t188 = -_hc0[10]*_t24 - _hc0[12]*_t22;
  const double _t189 = -_hc0[10]*_t22 - _hc0[7]*_t24;
  const double _t190 = _hc0[6]*_t187 + _hc0[9]*_t56 - _t188*_t22 - _t189*_t24;
  const double _t191 = _t190*_t22;
  const double _t192 = -_hc0[3]*_t24 - _hc0[7]*_t22;
  const double _t193 = _hc0[2]*_t187 + _hc0[6]*_t56 - _t189*_t22 - _t192*_t24;
  const double _t194 = _t193*_t24;
  const double _t195 = _t64*_t80;
  const double _t196 = _hc2[15]*_t6;
  const double _t197 = _t49*_t6;
  const double _t198 = (0.2e1 / 0.9e1)*_hc2[45];
  const double _t199 = -_hc2[31]*_t20 - _hc2[51]*_t22;
  const double _t200 = -_hc2[51]*_t20 - _hc2[61]*_t22;
  const double _t201 = _hc2[25]*_t70 + _t198*_t55 - _t199*_t20 - _t200*_t22;
  const double _t202 = -_hc2[61]*_t20 - _hc2[65]*_t22;
  const double _t203 = _hc2[45]*_t70 + _hc2[55]*_t56 - _t20*_t200 - _t202*_t22;
  const double _t204 = -_hc2[35]*_t3*_t60 + _t150 + _t152 + _t153 + _t155 + _t158 + _t159*_t50 - _t160 - _t167 - _t171*_t196 + _t179*_t197 + _t191 + _t194 - _t20*_t201 - _t203*_t22;
  const double _t205 = _hc4[0]*_t204;
  const double _t206 = _hc0[6]*_t90;
  const double _t208 = _hc2[31]*_t97;
  const double _t210 = -_hc2[25]*_t100 - _hc2[51]*_t209 - _t208;
  const double _t211 = _hc2[51]*_t97;
  const double _t212 = -_hc2[45]*_t100 - _hc2[61]*_t209 - _t211;
  const double _t216 = -_hc0[10]*_t214 - _hc0[6]*_t215 - _hc0[7]*_t213;
  const double _t218 = -_hc0[2]*_t215 - _hc0[3]*_t213 - _hc0[7]*_t214;
  const double _t221 = _t34*_t36;
  const double _t222 = -_t164*_t95 - _t216*_t22 + _t217*_t85 - _t218*_t24 + _t219*_t87 + _t220*_t221;
  const double _t223 = (0.14e2 / 0.9e1)*_hc2[15]*_t34*_t48 + (0.14e2 / 0.9e1)*_hc2[25]*_t66 + (0.1e1 / 0.9e1)*_hc2[45]*_t1*_t2*_t34*_t71 - _t100*_t49 - _t20*_t210 - _t212*_t22 - _t222;
  const double _t224 = _hc4[0]*_t223;
  const double _t225 = _t143*_t41 + (0.10e2 / 0.3e1)*_t67;
  const double _t226 = _t225*_t39;
  const double _t227 = _t105*_t75;
  const double _t228 = _t43*_t78;
  const double _t229 = 0.2e1*_t101;
  const double _t230 = _t112*_t80;
  const double _t231 = _hc6[25]*_t71;
  const double _t232 = _t18*_t41;
  const double _t233 = -0.4e1 / 0.3e1*_t231 - 0.4e1 / 0.3e1*_t232;
  const double _t234 = _t104*_t233;
  const double _t235 = _hc4[1]*_t42;
  const double _t236 = _hc4[2]*_t33;
  const double _t237 = _t133*_t26;
  const double _t238 = _t103*_t75;
  const double _t239 = _hc4[3]*_t16;
  const double _t240 = _t239*_t77;
  const double _t241 = _t73 + _t74;
  const double _t242 = _t241*_t39;
  const double _t244 = -_t243*_t27 - _t243*_t31;
  const double _t245 = _t104*_t244;
  const double _t246 = _t45*_t77;
  const double _t247 = _t239*_t246;
  const double _t248 = _t137*_t75;
  const double _t249 = _t107*_t114;
  const double _t250 = _hc4[2]*_t45;
  const double _t251 = _t250*_t33;
  const double _t252 = _t251*_t26;
  const double _t253 = _t117*_t64;
  const double _t254 = -_hc2[25]*_t126 + (0.1e1 / 0.4e1)*_hc2[31]*_t119*_t28;
  const double _t255 = -_hc2[45]*_t126 + (0.1e1 / 0.4e1)*_hc2[51]*_t119*_t28;
  const double _t257 = _hc0[3]*_t256;
  const double _t258 = _t257*_t34;
  const double _t262 = _t122*_t36;
  const double _t264 = _hc0[6]*_t122;
  const double _t267 = _hc0[7]*_t119;
  const double _t268 = _t267*_t9;
  const double _t269 = -_t120*_t261 - _t258*_t260 + _t262*_t263 + (0.1e1 / 0.48e2)*_t264*_t91 - _t266*_t268;
  const double _t270 = (0.1e1 / 0.3e1)*_hc2[15]*_t122*_t18 - _t108*_t119 - _t20*_t254 - _t22*_t255 - _t269;
  const double _t271 = _hc4[0]*_t270;
  const double _t274 = _hc5[15]*_t273 - 0.1e1 / 0.3e1*_t119*_t231;
  const double _t275 = _t274*_t39;
  const double _t276 = _hc4[1]*_t135;
  const double _t277 = _t276*_t33;
  const double _t278 = _hc4[1]*_t133;
  const double _t279 = _hc4[2]*_t132;
  const double _t280 = _t103*_t133;
  const double _t281 = _t33*_t43;
  const double _t282 = _hc4[2]*_t281;
  const double _t283 = _t239*_t33;
  const double _t284 = _t103*_t114;
  const double _t285 = _t105*_t114;
  const double _t286 = _t283*_t45;
  const double _t287 = _t250*_t281;
  const double _t288 = _t250*_t42;
  const double _t289 = _t112*_t117;
  const double _t290 = 0.2e1*_t137;
  const double _t291 = _t139*_t239;
  const double _t292 = _t291*_t33;
  const double _t293 = _t140*_t26;
  const double _t296 = _t147*_t257;
  const double _t298 = (0.1e1 / 0.192e3)*_t122*_t296 + (0.1e1 / 0.16e2)*_t294*_t37 - 0.1e1 / 0.32e2*_t297*_t85;
  const double _t299 = (0.3e1 / 0.8e1)*_hc2[15]*_t294*_t7 - _hc2[25]*_t128*_t295 + (0.1e1 / 0.2e1)*_t254*_t34*_t7 - _t298;
  const double _t300 = (0.3e1 / 0.4e1)*_t105;
  const double _t301 = _hc5[15]*_t122;
  const double _t302 = _t301*_t7;
  const double _t304 = _hc6[25]*_t39;
  const double _t305 = _t131*_t303;
  const double _t306 = _t147*_t239;
  const double _t307 = ((_hc5[15]) * (_hc5[15]) * (_hc5[15]));
  const double _t308 = _t122*_t307;
  const double _t309 = (0.1e1 / 0.8e1)*_t308;
  const double _t310 = (0.3e1 / 0.2e1)*_t276;
  const double _t312 = _hc6[25]*_t311;
  const double _t313 = _hc4[2]*_t43;
  const double _t314 = _t131*_t311;
  const double _t315 = (0.3e1 / 0.4e1)*_t314;
  const double _t317 = _hc5[15]*_t316;
  const double _t318 = _t103*_t147;
  const double _t319 = (0.3e1 / 0.8e1)*_hc6[25];
  const double _t320 = _t301*_t319;
  const double _t321 = _hc4[0]*_t299 - _t103*_t305 + _t133*_t310 + _t298 - _t300*_t302 + _t300*_t312 - _t303*_t304 + _t306*_t309 + _t313*_t315 + _t317*_t39 + _t318*_t320;
  const double _t322 = _t132*_t239;
  const double _t323 = _t133*_t43;
  const double _t324 = _t117*_t135 - _t127*_t137 + _t130*_t137 + _t250*_t323 + _t322*_t45;
  const double _t325 = _t140*_t43 + _t291*_t42;
  const double _t326 = (_t45 * _t45 * _t45);
  const double _t327 = _hc4[3]*_t326;
  const double _t328 = _t16*_t327;
  const double d3F_dna3 = _hc0[5]*_t142 + _hc1[1]*_t142 + _t143*_t144 - _t145*_t51 - _t146*_t59 + (0.1e1 / 0.12e2)*_t53 + 0.3e1*_t65 + 0.3e1*_t76 + 0.3e1*_t79 + 0.6e1*_t81 + na*(-_t150 - _t152 - _t153 - _t155 - _t158 + _t160 + _t163 + _t167 + _t177 + _t178 + _t184 + _t185*_t186 + _t185*_t78 - _t191 - _t194 + 0.3e1*_t195 + _t205);
  const double d3F_dna2_dgaa = 0.2e1*_t102 + _t104*_t133 + 0.2e1*_t106 + _t107*_t133 - _t111*_t206 + 0.2e1*_t113 - _t154*_t85 - _t207*_t36 + na*(_t107*_t229 + _t222 + _t224 + _t226 + _t227 + _t228 + 0.2e1*_t230 + _t234 + _t235*_t64 + _t236*_t237 + _t238*_t42 + _t240*_t42);
  const double d3F_dna2_dta = 0.2e1*_t115 + 0.2e1*_t116 + 0.2e1*_t118 + na*(_t242 + _t245 + _t247 + _t248 + 0.2e1*_t249 + 0.2e1*_t252 + _t253);
  const double d3F_dna_dgaa2 = _t136 + na*(_t101*_t280 - _t104*_t127 + _t104*_t130 + _t105*_t229 - _t107*_t127 + _t107*_t130 + _t112*_t278 + _t132*_t283 + _t133*_t282 + _t26*_t279 + _t269 + _t271 + _t275 + _t277);
  const double d3F_dna_dgaa_dta = _t138 + na*(_t101*_t137 + _t26*_t288 + _t284*_t42 + _t285 + _t286*_t42 + _t287 + _t289);
  const double d3F_dna_dta2 = _t141 + na*(_t114*_t290 + _t292 + _t293);
  const double d3F_dgaa3 = _t321*na;
  const double d3F_dgaa2_dta = _t324*na;
  const double d3F_dgaa_dta2 = _t325*na;
  const double d3F_dta3 = _t328*na;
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
  const double _t330 = (0.56e2 / 0.27e2)*_t48;
  const double _t333 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t334 = _t171*_t6;
  const double _t338 = _t143*_t3;
  const double _t339 = _t11*_t6;
  const double _t340 = _t157*_t339;
  const double _t344 = _t1*_t333;
  const double _t345 = (0.140e3 / 0.27e2)*_t156;
  const double _t348 = (0.6160e4 / 0.81e2)*_t168;
  const double _t352 = (0.1e1 / 0.36e2)*_t21;
  const double _t354 = (0.880e3 / 0.27e2)*_t66;
  const double _t355 = (0.40e2 / 0.3e1)*_t71;
  const double _t359 = (0.7e1 / 0.9e1)*_t48;
  const double _t379 = _t217*_t84;
  const double _t380 = _t219*_t34;
  const double _t381 = _t11*_t220;
  const double _t388 = (0.14e2 / 0.9e1)*_t66;
  const double _t389 = _t143*_t34;
  const double _t390 = _t154*_t3*_t34;
  const double _t392 = 0.5e1*_t28;
  const double _t396 = _t265*_t89;
  const double _t414 = _t256*_t260;
  const double _t415 = _t261*_t84;
  const double _t416 = _t119*_t9;
  const double _t417 = _t266*_t416;
  const double _t433 = (0.1e1 / 0.2e1)*_t18;
  const double _t434 = _t128*_t295;
  const double _t435 = _t34*_t40;
  const double _t457 = _t28/(gaa * gaa * gaa);
  const double _t459 = _t295*_t333;
  const double _t461 = _t7/pow(gaa, 0.7e1 / 0.2e1);
  const double _t463 = (0.15e2 / 0.16e2)*_t461;
  const double _t464 = (0.15e2 / 0.16e2)*_t457;
  const double _t466 = (0.3e1 / 0.2e1)*_t297;
  const double _t329 = _hc0[5]*_t3;
  const double _t331 = _hc1[1]*_t3;
  const double _t332 = 0.12e2*_t26;
  const double _t335 = -_hc2[54]*_t20 - _hc2[64]*_t22;
  const double _t336 = -_hc2[64]*_t20 - _hc2[68]*_t22;
  const double _t337 = _hc2[51]*_t70 + _hc2[61]*_t56 - _t20*_t335 - _t22*_t336;
  const double _t341 = -_hc0[11]*_t24 - _hc0[13]*_t22;
  const double _t342 = -_hc0[11]*_t22 - _hc0[8]*_t24;
  const double _t343 = _hc0[10]*_t56 + _hc0[7]*_t187 - _t22*_t341 - _t24*_t342;
  const double _t346 = (0.1e1 / 0.216e3)*_hc1[4]*_t344*_t83 + _t142*_t190 + _t143*_t193*_t339 + (0.1820e4 / 0.243e3)*_t144*_t333 + (0.2e1 / 0.9e1)*_t148*_t259 + _t157*_t329 + _t157*_t331 - _t165*_t345 - _t22*(-_hc0[6]*_t340 - _hc0[9]*_t151 + (0.4e1 / 0.9e1)*_t1*_t18*_t188*_t2 + (0.28e2 / 0.27e2)*_t10*_t189*_t48*_t6*_t9 - _t22*(_hc0[10]*_t187 + _hc0[12]*_t56 - _t22*(-_hc0[13]*_t24 - _hc0[14]*_t22) - _t24*_t341) - _t24*_t343) - _t24*(-_hc0[2]*_t340 - _hc0[6]*_t151 + (0.4e1 / 0.9e1)*_t1*_t18*_t189*_t2 + (0.28e2 / 0.27e2)*_t10*_t192*_t48*_t6*_t9 - _t22*_t343 - _t24*(_hc0[3]*_t187 + _hc0[7]*_t56 - _t22*_t342 - _t24*(-_hc0[4]*_t24 - _hc0[8]*_t22))) - _t338*_t51 + (0.40e2 / 0.81e2)*_t52*_t66;
  const double _t347 = _t27*ta;
  const double _t349 = _t31*ta;
  const double _t350 = _hc4[4]*_t16;
  const double _t351 = 0.4e1*_t26;
  const double _t353 = (0.1e1 / 0.27e2)*_hc0[6];
  const double _t356 = _t236*_t351;
  const double _t357 = _t66*_t85;
  const double _t358 = _t87*_t90;
  const double _t360 = _t164*_t34;
  const double _t361 = (0.3e1 / 0.2e1)*_t133;
  const double _t362 = _t185*_t236;
  const double _t363 = (0.3e1 / 0.2e1)*_t278;
  const double _t364 = (0.35e2 / 0.81e2)*_t168*_t85;
  const double _t365 = _t217*_t358;
  const double _t366 = (0.70e2 / 0.81e2)*_t156*_t221;
  const double _t367 = _t360*_t60;
  const double _t368 = _t161*_t350;
  const double _t369 = _t159*_t216;
  const double _t370 = _t103*_t42;
  const double _t371 = _t166*_t218*_t339;
  const double _t372 = _t103*_t183;
  const double _t373 = _hc4[1]*_t185;
  const double _t374 = _t283*_t42;
  const double _t375 = _hc4[3]*_t77;
  const double _t376 = 0.3e1*_t112;
  const double _t377 = _hc4[2]*_t237;
  const double _t378 = _t193*_t215;
  const double _t382 = -_hc0[11]*_t214 - _hc0[7]*_t215 - _hc0[8]*_t213;
  const double _t383 = _t22*(_hc0[10]*_t380 + _hc0[7]*_t379 - _t189*_t215 - _t22*(-_hc0[10]*_t215 - _hc0[11]*_t213 - _hc0[13]*_t214) - _t24*_t382 + _t381*_t87);
  const double _t384 = _hc0[8]*_t34;
  const double _t385 = _t24*(_hc0[2]*_t34*_t381 + _hc0[3]*_t379 + _hc0[7]*_t380 - _t192*_t215 - _t22*_t382 - _t24*(-_hc0[3]*_t215 - _hc0[4]*_t213 - _t384*_t92));
  const double _t386 = _hc4[1]*_t101;
  const double _t387 = 0.3e1*_t64;
  const double _t391 = -_hc2[51]*_t100 - _hc2[54]*_t97 - _hc2[64]*_t209;
  const double _t393 = _hc4[3]*_t246;
  const double _t394 = _t250*_t75;
  const double _t395 = _hc4[1]*_t114;
  const double _t397 = _t268*_t396;
  const double _t398 = _t301*_t40;
  const double _t399 = (0.1e1 / 0.2e1)*_t312;
  const double _t400 = (0.1e1 / 0.2e1)*_t314;
  const double _t401 = 0.2e1*_t282;
  const double _t402 = _hc4[2]*_t26;
  const double _t403 = 0.2e1*_t112;
  const double _t404 = (0.7e1 / 0.216e3)*_t258/pow(na, 0.6e1);
  const double _t405 = _t122*_t206*_t261;
  const double _t406 = (0.7e1 / 0.108e3)*_t119*_t357;
  const double _t407 = (0.7e1 / 0.54e2)*_t262*_t48;
  const double _t408 = (0.1e1 / 0.216e3)*_t259*_t397;
  const double _t409 = _t103*_t233;
  const double _t410 = _t122*_t164*_t263;
  const double _t411 = _t350*_t77;
  const double _t412 = _t11*_t207*_t218;
  const double _t413 = _t133*_t313;
  const double _t418 = _t22*((0.1e1 / 0.48e2)*_hc0[10]*_t122*_t28*_t88*_t89 - _hc0[11]*_t417 + (0.1e1 / 0.18e2)*_hc0[6]*_t10*_t122*_t18*_t9 - _t267*_t415 - _t384*_t414);
  const double _t419 = _t24*((0.1e1 / 0.18e2)*_hc0[2]*_t10*_t122*_t18*_t9 - _hc0[3]*_t119*_t415 - _hc0[4]*_t34*_t414 + (0.1e1 / 0.48e2)*_hc0[7]*_t122*_t28*_t88*_t89 - _hc0[8]*_t417);
  const double _t420 = _t236*_t26;
  const double _t421 = _t26*_t33;
  const double _t422 = _hc4[3]*_t421;
  const double _t423 = _t133*_t236;
  const double _t424 = _hc4[1]*_t64;
  const double _t425 = -_hc2[31]*_t126 + (0.1e1 / 0.4e1)*_hc2[34]*_t119*_t28;
  const double _t426 = -_hc2[51]*_t126 + (0.1e1 / 0.4e1)*_hc2[54]*_t119*_t28;
  const double _t427 = _t350*_t42;
  const double _t428 = _t239*_t45;
  const double _t429 = _t229*_t250;
  const double _t430 = _t133*_t45;
  const double _t431 = _t114*_t250;
  const double _t432 = _hc4[3]*_t139;
  const double _t436 = _hc2[25]*_t316 - _hc2[31]*_t434 + _t425*_t435;
  const double _t437 = _hc0[4]/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t438 = -0.1e1 / 0.32e2*_hc0[6]*_t294*_t91 + (0.1e1 / 0.192e3)*_hc0[7]*_t147*_t295*_t396*_t9 - 0.1e1 / 0.1152e4*_hc0[8]*_t122*_t344/(M_PI * M_PI * M_CBRTPI) - 0.1e1 / 0.12e2*_t18*_t294*_t36 + (0.1e1 / 0.24e2)*_t295*_t71*_t85 - 0.1e1 / 0.864e3*_t416*_t437/(na * na * na * na * na * na * POW_1_3(na));
  const double _t439 = _hc5[15]*_t294;
  const double _t440 = 0.3e1*_t101;
  const double _t441 = (0.3e1 / 0.4e1)*_t302;
  const double _t442 = _hc4[1]*_t112;
  const double _t443 = _hc6[25]*_t303;
  const double _t444 = _hc4[3]*_t147;
  const double _t445 = (0.3e1 / 0.4e1)*_t312;
  const double _t446 = _t101*_t103;
  const double _t447 = _t33*_t350;
  const double _t448 = _t147*_t309;
  const double _t449 = (0.3e1 / 0.2e1)*_t135;
  const double _t450 = _t101*_t239;
  const double _t451 = _hc4[3]*_t281;
  const double _t452 = _t147*_t320;
  const double _t453 = _t250*_t26;
  const double _t454 = _hc4[3]*_t45;
  const double _t455 = _t133*_t250;
  const double _t456 = (0.1e1 / 0.64e2)*_t294*_t296;
  const double _t458 = (0.5e1 / 0.64e2)*_t457*_t85;
  const double _t460 = (0.1e1 / 0.2304e4)*_t437*_t459*_t9;
  const double _t462 = (0.5e1 / 0.32e2)*_t36*_t461;
  const double _t465 = (0.3e1 / 0.8e1)*_t306;
  const double _t467 = _hc6[25]*_t301;
  const double _t468 = _t250*_t43;
  const double d4F_dna4 = -0.560e3 / 0.81e2*_t144*_t156 - 0.1e1 / 0.9e1*_t149 + 0.4e1*_t163 + (0.112e3 / 0.27e2)*_t165*_t48 + 0.4e1*_t177 + 0.4e1*_t178 + 0.4e1*_t184 + _t186*_t332 - 0.2e1 / 0.3e1*_t190*_t21 - 0.8e1 / 0.9e1*_t193*_t23 + 0.12e2*_t195 + 0.4e1*_t205 - _t329*_t330 - _t330*_t331 + _t332*_t78 + (0.16e2 / 0.9e1)*_t51*_t55 - 0.4e1 / 0.9e1*_t52*_t71 + na*(_hc4[0]*((0.3640e4 / 0.81e2)*_hc2[15]*_t333*_t6 + (0.140e3 / 0.81e2)*_hc2[35]*_t1*_t156*_t2 + (0.2e1 / 0.3e1)*_t1*_t18*_t2*_t203 - 0.280e3 / 0.9e1*_t156*_t197 - _t20*(-_hc2[25]*_t334 - _hc2[45]*_t151 + (0.4e1 / 0.9e1)*_t1*_t18*_t2*_t200 + (0.56e2 / 0.9e1)*_t199*_t48*_t6 - _t20*(_hc2[31]*_t70 + _hc2[51]*_t56 - _t20*(-_hc2[34]*_t20 - _hc2[54]*_t22) - _t22*_t335) - _t22*_t337) + (0.28e2 / 0.3e1)*_t201*_t48*_t6 - _t22*(-_hc2[45]*_t334 - _hc2[55]*_t151 + (0.4e1 / 0.9e1)*_t1*_t18*_t2*_t202 - _t20*_t337 + (0.56e2 / 0.9e1)*_t200*_t48*_t6 - _t22*(_hc2[61]*_t70 + _hc2[65]*_t56 - _t20*_t336 - _t22*(-_hc2[68]*_t20 - _hc2[69]*_t22))) - _t338*_t50 - _t346) + _t103*(_t75 * _t75) + 0.2e1*_t104*_t176 + _t104*(-0.560e3 / 0.27e2*_t156*_t172 - 0.224e3 / 0.9e1*_t170 - _t347*_t354 - _t349*_t354) + 0.4e1*_t107*_t176 + _t162*_t351 + _t183*_t238 + _t183*_t240 + _t183*_t356 + 0.6e1*_t186*_t64 + 0.4e1*_t204*_t80 + _t240*_t75 + _t240*((0.28e2 / 0.3e1)*_t172*_t48 + _t347*_t355 + _t349*_t355 + (0.16e2 / 0.3e1)*_t68) + (_t33 * _t33 * _t33 * _t33)*_t350 + _t346 + _t356*_t75 + _t39*((0.6832e4 / 0.81e2)*_hc6[25]*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.3640e4 / 0.81e2)*_t172*_t333 + _t347*_t348 + _t348*_t349) + 0.6e1*_t78*(_hc2[35]*_t56 + _t19*((0.16e2 / 0.9e1)*_hc2[25]*_t19 + _t198*_t21) + _t196*_t69 + _t21*(-_hc0[9]*_t352 - _t23*_t353) + _t21*(_hc2[55]*_t352 + _t19*_t198) + _t23*(-0.4e1 / 0.81e2*_hc0[2]*_t23 - _t21*_t353) - _t54 - _t57 - _t58 - _t62));
  const double d4F_dna3_dgaa = 0.6e1*_t101*_t107 + _t133*_t362 - _t145*_t216 - _t146*_t218 + _t221*_t359 + 0.3e1*_t224 + 0.3e1*_t226 + 0.3e1*_t227 + 0.3e1*_t228 + 0.6e1*_t230 + 0.3e1*_t234 + _t238*_t361 + _t240*_t361 - _t272*_t360 + (0.7e1 / 0.18e2)*_t357 + (0.1e1 / 0.6e1)*_t358*_t71 + _t363*_t64 + na*(_hc4[0]*(-0.140e3 / 0.27e2*_hc2[25]*_t168 - _t100*_t201 - _t109*_t345 - 0.7e1 / 0.27e2*_t110*_t34*_t66 + _t159*_t212 + _t179*_t210*_t6 - _t20*(_hc2[25]*_t389 + _hc2[31]*_t388 + _hc2[51]*_t390 - _t100*_t199 - _t20*(-_hc2[31]*_t100 - _hc2[34]*_t97 - _hc2[54]*_t209) - _t22*_t391) - _t22*(_hc2[45]*_t389 + _hc2[51]*_t388 + _hc2[61]*_t390 - _t100*_t200 - _t20*_t391 - _t22*(-_hc2[61]*_t100 - _hc2[64]*_t97 - _hc2[68]*_t209)) + _t34*_t49*_t69 + _t364 + _t365 + _t366 - _t367 - _t369 - _t371 + _t378 + _t383 + _t385) + _t101*_t238 + _t101*_t372 + _t104*_t225 + _t104*(_t41*_t69 + (0.20e2 / 0.3e1)*_t67) + _t105*_t176 + _t162*_t43 + _t176*_t370 + _t183*_t282 + _t183*_t374 + _t186*_t376 + _t204*_t235 + 0.3e1*_t223*_t80 + _t225*_t373 + _t233*_t362 + _t236*_t361*_t64 + (0.3e1 / 0.2e1)*_t237*_t375 + _t240*(-0.2e1*_t231 - 0.2e1*_t232) + _t282*_t75 - _t364 - _t365 - _t366 + _t367 + _t368*_t42 + _t369 + _t371 + _t374*_t75 + _t376*_t78 + (0.3e1 / 0.2e1)*_t377*_t75 - _t378 - _t383 - _t385 + _t386*_t387 + _t39*(-0.476e3 / 0.27e2*_t169 - _t345*_t41));
  const double d4F_dna3_dta = 0.3e1*_t242 + 0.3e1*_t245 + 0.3e1*_t247 + 0.3e1*_t248 + 0.6e1*_t249 + 0.6e1*_t252 + 0.3e1*_t253 + na*(_t104*_t241 + _t104*(_t181 + _t182) + _t114*_t238 + _t114*_t372 + _t117*_t204 + _t137*_t176 + _t183*_t286 + _t185*_t393 + _t185*_t394 + _t240*(-_t27*_t392 - _t31*_t392) + _t241*_t373 + _t244*_t362 + _t251*_t387 + _t286*_t75 + _t368*_t45 + _t387*_t395 + _t39*(-_t174 - _t175));
  const double d4F_dna2_dgaa2 = 0.4e1*_t101*_t105 - _t104*_t398 + _t104*_t399 - _t107*_t398 + _t107*_t399 - _t119*_t86 + _t133*_t401 - 0.1e1 / 0.144e3*_t147*_t397 + (0.1e1 / 0.9e1)*_t18*_t262 + _t229*_t280 - 0.1e1 / 0.36e2*_t258*_t259 + _t264*_t92 + 0.2e1*_t271 + 0.2e1*_t275 + 0.2e1*_t277 + _t278*_t403 + _t283*_t400 + _t400*_t402 + na*(_hc4[0]*(_hc2[25]*_t119*_t388 - _t134*_t359 - _t20*((0.1e1 / 0.3e1)*_hc2[25]*_t122*_t18 - _t119*_t208 - _t20*_t425 - _t22*_t426) - 0.4e1 / 0.3e1*_t210*_t94 - _t22*((0.1e1 / 0.3e1)*_hc2[45]*_t122*_t18 - _t119*_t211 - _t20*_t426 - _t22*(-_hc2[61]*_t126 + (0.1e1 / 0.4e1)*_hc2[64]*_t119*_t28)) + _t254*_t70 + _t255*_t56 + _t273*_t49 - _t404 + _t405 - _t406 + _t407 - _t408 - _t410 + _t412 + _t418 + _t419) + _t101*_t409 + _t104*(-_t119*_t98 + _t301*_t99) + 0.2e1*_t105*_t225 + 0.2e1*_t107*_t274 + 0.4e1*_t112*_t386 - _t127*_t238 - _t127*_t240 - _t127*_t424 + _t130*_t238 + _t130*_t240 + _t130*_t424 + _t132*_t411 + _t133*_t233*_t283 + _t135*_t78 + _t223*_t278 + _t225*_t280 + _t229*_t377 + _t233*_t401 + 0.2e1*_t270*_t80 + _t276*_t75 + _t279*_t64 + _t322*_t75 + _t323*_t375 + _t39*((0.7e1 / 0.9e1)*_hc6[25]*_t119*_t66 - _t301*_t359) - _t398*_t420 + _t399*_t420 + _t400*_t422 + _t403*_t423 + _t404 - _t405 + _t406 - _t407 + _t408 + _t410 - _t412 + _t413*_t75 - _t418 - _t419);
  const double d4F_dna2_dgaa_dta = _t133*_t284 + _t133*_t286 + _t137*_t229 + _t237*_t250 + 0.2e1*_t285 + 0.2e1*_t287 + 0.2e1*_t289 + na*(_t105*_t241 + _t114*_t377 + _t114*_t409 + _t117*_t223 + _t137*_t225 + _t233*_t286 + _t241*_t370 + _t244*_t282 + _t244*_t374 + _t246*_t427 + _t251*_t403 + _t26*_t429 + _t288*_t64 + _t393*_t43 + _t394*_t43 + _t395*_t403 + _t42*_t428*_t75 + _t422*_t430);
  const double d4F_dna2_dta2 = 0.4e1*_t114*_t137 + 0.2e1*_t292 + 0.2e1*_t293 + na*(_t139*_t411 + _t140*_t64 + _t241*_t290 + _t244*_t284 + 0.2e1*_t244*_t286 + _t291*_t75 + _t351*_t431 + 0.2e1*_t421*_t432);
  const double d4F_dna_dgaa3 = _t321 + na*(_hc4[0]*(-_hc2[15]*_t294*_t433 + (0.1e1 / 0.2e1)*_hc2[25]*_t295*_t71 - 0.2e1*_t18*_t254*_t34 - _t20*_t436 - _t22*(_hc2[45]*_t316 - _hc2[51]*_t434 + _t426*_t435) - _t438) + _hc4[2]*_t112*_t315 + _t104*_t317 - _t104*_t443 + 0.3e1*_t105*_t274 + _t107*_t317 - _t107*_t443 + _t26*_t309*_t444 + _t270*_t363 + (0.3e1 / 0.2e1)*_t274*_t280 + _t276*_t440 - _t282*_t441 + _t282*_t445 - _t283*_t305 + _t283*_t452 + _t299*_t80 - _t305*_t402 + _t315*_t450 + _t315*_t451 + _t39*((0.1e1 / 0.2e1)*_hc6[25]*_t295*_t71 - _t433*_t439) + _t402*_t452 + _t413*_t440 + _t423*_t449 + _t438 - _t441*_t442 - _t441*_t446 + _t442*_t445 + _t445*_t446 + _t447*_t448);
  const double d4F_dna_dgaa2_dta = _t324 + na*(_t112*_t455 + _t114*_t276 + _t114*_t322 + _t114*_t413 + _t117*_t270 - _t127*_t284 - _t127*_t286 - _t127*_t453 + _t130*_t284 + _t130*_t286 + _t130*_t453 + _t132*_t26*_t454 + _t132*_t447*_t45 + _t135*_t251 + _t137*_t274 + _t429*_t43 + _t430*_t450 + _t430*_t451);
  const double d4F_dna_dgaa_dta2 = _t325 + na*(_t101*_t291 + _t112*_t140 + _t114*_t239*_t430 + _t139*_t42*_t447 + _t26*_t42*_t432 + _t281*_t432 + 0.2e1*_t43*_t431);
  const double d4F_dna_dta3 = _t328 + na*(0.3e1*_t114*_t291 + _t26*_t327 + _t326*_t447);
  const double d4F_dgaa4 = na*(_hc4[0]*(-_hc2[15]*_t463 + (0.9e1 / 0.16e2)*_hc2[25]*_t457 - 0.3e1 / 0.4e1*_t123*_t254 + _t435*_t436 + _t456 - _t458 - _t460 + _t462) + _hc4[2]*_t314*_t449 + (0.1e1 / 0.16e2)*((_hc5[15]) * (_hc5[15]) * (_hc5[15]) * (_hc5[15]))*_t350*_t459 - _hc5[15]*_t39*_t463 + (0.3e1 / 0.16e2)*((_hc6[25]) * (_hc6[25]))*_t103*_t459 - _hc6[25]*_t105*_t466 - 0.9e1 / 0.8e1*_hc6[25]*_t318*_t439 + _t103*_t131*_t464 + (0.3e1 / 0.2e1)*_t105*_t439*_t7 + _t131*_t239*_t319*_t459 - _t131*_t313*_t466 + (0.3e1 / 0.2e1)*_t147*_t313*_t467 + 0.2e1*_t278*_t299 - _t294*_t307*_t465 - _t302*_t310 + _t304*_t464 + (0.1e1 / 0.2e1)*_t308*_t43*_t444 + _t310*_t312 - _t456 + _t458 + _t460 - _t462);
  const double d4F_dgaa3_dta = na*(_t117*_t299 + _t137*_t317 - _t137*_t443 - _t305*_t428 + _t315*_t43*_t454 + _t350*_t448*_t45 - _t441*_t468 + _t445*_t468 + _t449*_t455 + _t45*_t465*_t467);
  const double d4F_dgaa2_dta2 = na*(-_t127*_t291 + _t130*_t291 + _t132*_t139*_t350 + _t135*_t140 + _t323*_t432);
  const double d4F_dgaa_dta3 = na*(_t326*_t427 + _t327*_t43);
  const double d4F_dta4 = _t350*(_t45 * _t45 * _t45 * _t45)*na;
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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = _t8/POW_1_3(_t2);
  const double _t10 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t20 = M_CBRT2;
  const double _t21 = 2.363*_t20 - 2.363;
  const double _t25 = (0.1e1 / (_t2 * _t2));
  const double _t26 = (_t1 * _t1);
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t28 = (_t1 * _t1 * _t1 * _t1);
  const double _t29 = pow(_t2, -0.6e1);
  const double _t30 = pow(_t1, 0.6e1);
  const double _t31 = pow(_t2, -0.8e1);
  const double _t32 = pow(_t1, 0.8e1);
  const double _t33 = pow(_t2, -0.10e2);
  const double _t34 = pow(_t1, 0.10e2);
  const double _t35 = _t25*_t26 + _t27*_t28 + _t29*_t30 + _t31*_t32 + _t33*_t34 + 0.1e1;
  const double _t36 = 0.4e1*_t25;
  const double _t37 = _t35*_t36;
  double _hc0[5];
  f_zeta(p, _t4, _hc0);
  double _hc1[15];
  scan_H0(p, _t9, _t13*_t17, _hc1);
  double _hc2[5];
  scan_eclda0(p, _t9, _hc2);
  double _hc3[126];
  f_pbe(p, _t9, _t4, _t13, 0, 0, _hc3);
  double _hc4[70];
  mgga_alpha_total(p, _t4, _t13, _t18*ta, _t19*tb, _hc4);
  double _hc5[5];
  rregtm_f2(p, _hc4[0], _hc5);
  const double _t22 = -_hc0[0]*_t21 + 0.1e1;
  const double _t23 = _hc1[0] + _hc2[0];
  const double _t24 = _t22*_t23;
  const double _t38 = _t24*_t37;
  const double _t39 = _t38*nb;
  const double _t40 = _t39*na;
  const double _t41 = _hc3[0] - _t40;
  const double _t42 = _hc5[0]*_t41 + _t40;
  const double zk = _t42;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t43 = _t37*na;
  const double _t44 = -_t3;
  const double _t45 = _t1*_t25;
  const double _t46 = -_t44 - _t45;
  const double _t52 = 0.2e1*na;
  const double _t53 = 0.2e1*nb;
  const double _t54 = _t52 - _t53;
  const double _t55 = pow(_t1, 0.9e1);
  const double _t56 = 0.10e2*_t33*_t55;
  const double _t57 = pow(_t1, 0.7e1);
  const double _t58 = 0.8e1*_t31*_t57;
  const double _t59 = pow(_t1, 0.5e1);
  const double _t60 = 0.6e1*_t29*_t59;
  const double _t61 = (_t1 * _t1 * _t1);
  const double _t62 = 0.4e1*_t27;
  const double _t63 = _t61*_t62;
  const double _t64 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t65 = 0.2e1*_t64;
  const double _t66 = pow(_t2, -0.5e1);
  const double _t67 = pow(_t2, -0.7e1);
  const double _t68 = pow(_t2, -0.9e1);
  const double _t69 = pow(_t2, -0.11e2);
  const double _t70 = _t26*_t65 + 0.4e1*_t28*_t66 + 0.6e1*_t30*_t67 + 0.8e1*_t32*_t68 + 0.10e2*_t34*_t69;
  const double _t71 = _t25*_t54 + _t56 + _t58 + _t60 + _t63 - _t70;
  const double _t73 = _t36*na;
  const double _t76 = 0.8e1*na;
  const double _t80 = _t10*_t7;
  const double _t81 = (0.1e1 / 0.6e1)*_t80;
  const double _t82 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t83 = _t12*_t82;
  const double _t84 = _t16*_t83;
  const double _t85 = (0.2e1 / 0.9e1)*_t84;
  const double _t93 = (0.4e1 / 0.3e1)*_t83;
  const double _t98 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = (0.5e1 / 0.3e1)*_t98;
  const double _t106 = -_t3 - _t45;
  const double _t108 = _t43*nb;
  const double _t111 = -_t54;
  const double _t112 = _t111*_t25 - _t56 - _t58 - _t60 - _t63 - _t70;
  const double _t120 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t121 = (0.5e1 / 0.3e1)*_t120;
  const double _t127 = na*nb;
  const double _t129 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t130 = (0.1e1 / (_t12));
  const double _t137 = _t10*_t130;
  const double _t138 = (0.1e1 / 0.2e1)*_t137;
  double _hc6[70];
  mgga_alpha_total(p, _t4, 0, 0, 0, _hc6);
  double _hc7[70];
  mgga_alpha_total(p, _t4, _t13, 0, 0, _hc7);
  const double _t47 = _t21*_t23;
  const double _t48 = _hc0[1]*_t47;
  const double _t49 = _t46*_t48;
  const double _t50 = _t43*_t49;
  const double _t51 = -_t50*nb;
  const double _t72 = _t24*_t71;
  const double _t74 = _t72*_t73;
  const double _t75 = _t74*nb;
  const double _t77 = _t24*_t35;
  const double _t78 = _t64*_t77;
  const double _t79 = _t76*_t78;
  const double _t86 = -_hc1[1]*_t85 - _hc1[5]*_t81 - _hc2[1]*_t81;
  const double _t87 = _t22*_t86;
  const double _t88 = _t37*_t87;
  const double _t89 = _t88*na;
  const double _t90 = -_t79*nb + _t89*nb;
  const double _t91 = _t39 + _t75 + _t90;
  const double _t92 = _t51 + _t91;
  const double _t94 = _hc3[15]*_t93 + _hc3[70]*_t81;
  const double _t95 = _hc3[35]*_t46 - _t92 - _t94;
  const double _t96 = _hc5[0]*_t95;
  const double _t97 = _hc7[15]*_t93;
  const double _t100 = _hc6[5]*_t99;
  const double _t101 = _t100*ta + _t97;
  const double _t102 = _hc4[35]*_t46 - _t101;
  const double _t103 = _hc5[1]*_t41;
  const double _t104 = _t102*_t103;
  const double _t105 = _t104 + _t96;
  const double _t107 = _t106*_t48;
  const double _t109 = -_t107*_t108;
  const double _t110 = _t38*na;
  const double _t113 = _t112*_t24;
  const double _t114 = _t113*nb;
  const double _t115 = _t114*_t73;
  const double _t116 = _t110 + _t115 + _t90;
  const double _t117 = _t109 + _t116;
  const double _t118 = _hc3[35]*_t106 - _t117 - _t94;
  const double _t119 = _hc5[0]*_t118;
  const double _t122 = _hc6[1]*_t121;
  const double _t123 = _t122*tb + _t97;
  const double _t124 = _hc4[35]*_t106 - _t123;
  const double _t125 = _t103*_t124;
  const double _t126 = _t119 + _t125;
  const double _t128 = _t22*_t35;
  const double _t131 = _hc1[1]*_t16;
  const double _t132 = _t130*_t131;
  const double _t133 = _t129*_t132;
  const double _t134 = (0.1e1 / 0.3e1)*_t133;
  const double _t135 = _t128*_t134;
  const double _t136 = _t127*_t135;
  const double _t139 = _hc7[15]*_t138;
  const double _t140 = (0.1e1 / 0.2e1)*_hc3[15]*_t10*_t130 - _t136;
  const double _t141 = _hc5[0]*_t140 + _t103*_t139 + _t136;
  const double _t142 = _t141*_t2;
  const double _t143 = (0.2e1 / 0.3e1)*_t133;
  const double _t144 = _t128*_t143;
  const double _t145 = _t127*_t144;
  const double _t146 = _hc7[15]*_t137;
  const double _t147 = _hc3[15]*_t10*_t130 - _t145;
  const double _t148 = _hc5[0]*_t147 + _t103*_t146 + _t145;
  const double _t149 = _hc6[5]*_t18;
  const double _t150 = _t103*_t149;
  const double _t151 = _hc6[1]*_t19;
  const double _t152 = _t103*_t151;
  const double dF_dna = _t2*(_t105 + _t92) + _t42;
  const double dF_dnb = _t2*(_t117 + _t126) + _t42;
  const double dF_dgaa = _t142;
  const double dF_dgab = _t148*_t2;
  const double dF_dgbb = _t142;
  const double dF_dta = _t150*_t2;
  const double dF_dtb = _t152*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t154 = 0.16e2*_t64;
  const double _t155 = _t154*na;
  const double _t160 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t162 = _t7*_t82;
  const double _t163 = (0.2e1 / 0.9e1)*_t162;
  const double _t164 = _t12*_t129;
  const double _t165 = (0.14e2 / 0.27e2)*_t164;
  const double _t172 = 0.24e2*_t27;
  const double _t179 = 0.8e1*nb;
  const double _t185 = _t25*_t76;
  const double _t188 = _t185*_t35;
  const double _t194 = _t155*nb;
  const double _t198 = 0.2e1*_t25;
  const double _t199 = _t1*_t65;
  const double _t200 = -_t198 + _t199;
  const double _t208 = 0.4e1*_t64;
  const double _t209 = 0.200e3*_t55*_t69;
  const double _t210 = 0.128e3*_t57*_t68;
  const double _t211 = 0.72e2*_t59*_t67;
  const double _t212 = 0.32e2*_t66;
  const double _t213 = _t212*_t61;
  const double _t214 = _t26*_t27;
  const double _t215 = _t28*_t29;
  const double _t216 = _t30*_t31;
  const double _t217 = pow(_t2, -0.12e2);
  const double _t218 = _t32*_t33;
  const double _t219 = _t198 + 0.18e2*_t214 + 0.50e2*_t215 + 0.98e2*_t216 + 0.110e3*_t217*_t34 + 0.162e3*_t218;
  const double _t220 = -_t209 - _t210 - _t211 - _t213 + _t219;
  const double _t221 = -_t208*_t54 + _t220;
  const double _t225 = _t179*_t25;
  const double _t226 = _t225*_t35;
  const double _t231 = _t185*nb;
  const double _t235 = (0.28e2 / 0.9e1)*_t129;
  const double _t239 = (_t46 * _t46);
  const double _t256 = _t12*_t235;
  const double _t258 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t259 = (0.40e2 / 0.9e1)*_t258;
  const double _t275 = _t198 + 0.6e1*_t214 + 0.10e2*_t215 + 0.14e2*_t216 - 0.110e3*_t217*_t34 + 0.18e2*_t218;
  const double _t276 = -_t111*_t65 - _t275 - _t54*_t65;
  const double _t278 = _t73*nb;
  const double _t280 = _t37*nb;
  const double _t282 = _t64*nb;
  const double _t283 = _t282*_t76;
  const double _t288 = _t112*_t278;
  const double _t296 = _t106*_t46;
  const double _t309 = _t64*_t76;
  const double _t343 = _t198 + _t199;
  const double _t344 = _t209 + _t210 + _t211 + _t213 + _t219;
  const double _t345 = -_t111*_t208 + _t344;
  const double _t351 = _t112*_t185;
  const double _t352 = _t351*nb;
  const double _t355 = (_t106 * _t106);
  const double _t363 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t364 = (0.40e2 / 0.9e1)*_t363;
  const double _t373 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t374 = (0.1e1 / 0.18e2)*_t373;
  const double _t375 = M_CBRT3;
  const double _t376 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t377 = _t375*_t376;
  const double _t380 = _t130*_t160;
  const double _t381 = (0.1e1 / (M_PI));
  const double _t382 = _t20*_t381;
  const double _t385 = _t130*_t82;
  const double _t391 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t392 = _t130*_t391;
  const double _t395 = (0.2e1 / 0.3e1)*_t127;
  const double _t407 = (0.2e1 / 0.3e1)*_t373;
  const double _t409 = (0.2e1 / 0.3e1)*_t385;
  const double _t410 = (0.1e1 / 0.12e2)*_t7;
  const double _t423 = (0.1e1 / 0.9e1)*_t373;
  const double _t437 = (0.4e1 / 0.3e1)*_t373;
  const double _t439 = (0.4e1 / 0.3e1)*_t385;
  const double _t440 = (0.1e1 / 0.6e1)*_t7;
  const double _t482 = _t18*_t46;
  const double _t504 = (0.1e1 / (_t11));
  const double _t505 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t512 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t517 = _t160*_t504;
  const double _t518 = (0.1e1 / 0.4e1)*_t517;
  const double _t520 = _t10*_t512;
  const double _t521 = (0.1e1 / 0.4e1)*_t520;
  const double _t535 = (0.1e1 / 0.3e1)*_t512;
  const double _t539 = (0.1e1 / 0.2e1)*_t517;
  const double _t540 = (0.1e1 / 0.2e1)*_t520;
  const double _t545 = (0.1e1 / 0.3e1)*_t504;
  const double _t549 = (0.2e1 / 0.3e1)*_t512;
  const double _t567 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t572 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t153 = _t35*_t87;
  const double _t156 = _t153*_t155;
  const double _t157 = _t156*nb;
  const double _t158 = -_hc1[6]*_t85 - _hc1[9]*_t81;
  const double _t159 = -_hc1[2]*_t85 - _hc1[6]*_t81;
  const double _t161 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t15;
  const double _t166 = _hc1[5]*_t163 + _hc2[1]*_t163 + _t131*_t165 + (0.1e1 / 0.36e2)*_t160*_t161;
  const double _t167 = -_t158*_t81 - _t159*_t85 + _t166;
  const double _t168 = _t167*_t22;
  const double _t169 = _t168*_t37;
  const double _t170 = _t169*na;
  const double _t171 = _t170*nb;
  const double _t173 = _t172*_t77;
  const double _t174 = _t173*na;
  const double _t175 = _t174*nb;
  const double _t176 = -_t157 + _t171 + _t175;
  const double _t177 = _t154*_t77;
  const double _t178 = _t177*nb;
  const double _t180 = _t153*_t25;
  const double _t181 = _t179*_t180;
  const double _t182 = _t155*_t72;
  const double _t183 = _t182*nb;
  const double _t184 = _t71*_t87;
  const double _t186 = _t184*_t185;
  const double _t187 = _t186*nb;
  const double _t189 = _hc0[1]*_t21;
  const double _t190 = _t189*_t86;
  const double _t191 = _t190*_t46;
  const double _t192 = _t188*_t191;
  const double _t193 = _t192*nb;
  const double _t195 = _t35*_t49;
  const double _t196 = _t194*_t195;
  const double _t197 = -_t178 + _t181 - _t183 + _t187 - _t193 + _t196;
  const double _t201 = (0.1e1 / 0.6e1)*_hc3[90];
  const double _t202 = _hc3[45]*_t93 + _t201*_t80;
  const double _t203 = _hc3[55]*_t46 - _t202;
  const double _t204 = _hc3[25]*_t93 + _hc3[80]*_t81;
  const double _t205 = _hc3[45]*_t46 - _t204;
  const double _t206 = _hc3[105]*_t81 + _hc3[80]*_t93;
  const double _t207 = _hc3[90]*_t46 - _t206;
  const double _t222 = _t221*_t24;
  const double _t223 = _t222*_t73;
  const double _t224 = _t223*nb;
  const double _t227 = _t226*_t49;
  const double _t228 = _t200*_t48;
  const double _t229 = _t228*_t43;
  const double _t230 = _t229*nb;
  const double _t232 = _t49*_t71;
  const double _t233 = _t231*_t232;
  const double _t234 = _hc3[15]*_t12;
  const double _t236 = _hc3[70]*_t163 + _t157 - _t175 + _t234*_t235;
  const double _t237 = -_t171 + _t236;
  const double _t238 = _t225*_t72;
  const double _t240 = _hc0[2]*_t47;
  const double _t241 = _t239*_t240;
  const double _t242 = _t241*_t43;
  const double _t243 = _t242*nb;
  const double _t244 = _t178 - _t181 + _t183 - _t187 - _t238 + _t243;
  const double _t245 = _hc3[35]*_t200 + _t193 - _t196 + _t203*_t46 - _t205*_t93 - _t207*_t81 - _t224 + _t227 + _t230 + _t233 + _t237 + _t244;
  const double _t246 = _hc5[0]*_t245;
  const double _t247 = _hc4[35]*_t200;
  const double _t248 = _hc7[45]*_t93;
  const double _t249 = _hc6[39]*_t99;
  const double _t250 = _t249*ta;
  const double _t251 = _t248 + _t250;
  const double _t252 = _hc4[55]*_t46 - _t251;
  const double _t253 = _t252*_t46;
  const double _t254 = _hc6[25]*_t93;
  const double _t255 = _hc7[45]*_t46 - _t254;
  const double _t257 = _hc7[15]*_t256;
  const double _t260 = _hc6[5]*_t259;
  const double _t261 = _t257 + _t260*ta;
  const double _t262 = _t247 - _t250*_t46 + _t253 - _t255*_t93 + _t261;
  const double _t263 = _t103*_t262;
  const double _t264 = (_t102 * _t102);
  const double _t265 = _hc5[2]*_t41;
  const double _t266 = _t264*_t265;
  const double _t267 = _hc5[1]*_t102;
  const double _t268 = _t267*_t95;
  const double _t269 = _t224 - _t227 - _t230 - _t233 + _t238 - _t243 + _t246 + _t263 + _t266 + 0.2e1*_t268;
  const double _t270 = _t185*_t72;
  const double _t271 = _t188*_t49;
  const double _t272 = _t180*_t76;
  const double _t273 = -_t178*na + _t272*nb;
  const double _t274 = _hc3[55]*_t106 - _t202;
  const double _t277 = _t24*_t276;
  const double _t279 = _t277*_t278;
  const double _t281 = _t107*_t280;
  const double _t284 = _t195*_t283;
  const double _t285 = _t35*_t48;
  const double _t286 = _t106*_t285;
  const double _t287 = _t283*_t286;
  const double _t289 = _t288*_t49;
  const double _t290 = _t48*_t71;
  const double _t291 = _t106*_t290;
  const double _t292 = _t278*_t291;
  const double _t293 = _t108*_t191;
  const double _t294 = _t106*_t190;
  const double _t295 = _t108*_t294;
  const double _t297 = _t240*_t296;
  const double _t298 = _t108*_t297;
  const double _t299 = _hc3[45]*_t106 - _t204;
  const double _t300 = _hc3[90]*_t106 - _t206;
  const double _t301 = _t237 - _t299*_t93 - _t300*_t81;
  const double _t302 = _t114*_t36;
  const double _t303 = _t88*nb;
  const double _t304 = _t179*_t78;
  const double _t305 = _t112*_t87;
  const double _t306 = _t305*nb;
  const double _t307 = _t306*_t73;
  const double _t308 = _t184*_t278;
  const double _t310 = _t114*_t309;
  const double _t311 = _t72*nb;
  const double _t312 = _t309*_t311;
  const double _t313 = _t285*nb;
  const double _t314 = _t313*_t66;
  const double _t315 = _t314*_t76;
  const double _t316 = _t1*_t315;
  const double _t317 = _hc3[35]*_t199 - _t302 - _t303 + _t304 - _t307 - _t308 + _t310 + _t312 + _t316 - _t38 - _t74 + _t79 - _t89;
  const double _t318 = _t274*_t46 - _t279 + _t281 - _t284 - _t287 + _t289 + _t292 + _t293 + _t295 + _t298 + _t301 + _t317 + _t50;
  const double _t319 = _hc5[0]*_t318;
  const double _t320 = _hc6[36]*_t121;
  const double _t321 = _t320*tb;
  const double _t322 = _t248 + _t321;
  const double _t323 = _hc4[55]*_t106 - _t322;
  const double _t324 = _t323*_t46;
  const double _t325 = _hc7[45]*_t106 - _t254;
  const double _t326 = -_t325*_t93;
  const double _t327 = _hc4[35]*_t199 + _t257;
  const double _t328 = -_t106*_t250 + _t324 + _t326 + _t327;
  const double _t329 = _t103*_t328;
  const double _t330 = _t118*_t267;
  const double _t331 = _hc5[1]*_t124;
  const double _t332 = _t331*_t95;
  const double _t333 = _t102*_t265;
  const double _t334 = _t124*_t333;
  const double _t335 = _t177*na;
  const double _t336 = _t114*_t155;
  const double _t337 = _t185*_t305;
  const double _t338 = _t337*nb;
  const double _t339 = _t188*_t294;
  const double _t340 = _t339*nb;
  const double _t341 = _t194*_t286;
  const double _t342 = _t272 - _t335 - _t336 + _t338 - _t340 + _t341;
  const double _t346 = _t24*_t345;
  const double _t347 = _t278*_t346;
  const double _t348 = _t107*_t188;
  const double _t349 = _t343*_t48;
  const double _t350 = _t108*_t349;
  const double _t353 = _t107*_t352;
  const double _t354 = _t113*_t185;
  const double _t356 = _t240*_t355;
  const double _t357 = _t108*_t356;
  const double _t358 = -_t272 + _t335 + _t336 - _t338 - _t354 + _t357;
  const double _t359 = _hc3[35]*_t343 + _t106*_t274 + _t301 + _t340 - _t341 - _t347 + _t348 + _t350 + _t353 + _t358;
  const double _t360 = _hc5[0]*_t359;
  const double _t361 = _hc4[35]*_t343;
  const double _t362 = _t106*_t323;
  const double _t365 = _hc6[1]*_t364;
  const double _t366 = _t257 + _t365*tb;
  const double _t367 = -_t106*_t321 + _t326 + _t361 + _t362 + _t366;
  const double _t368 = _t103*_t367;
  const double _t369 = (_t124 * _t124);
  const double _t370 = _t265*_t369;
  const double _t371 = 0.2e1*_t331;
  const double _t372 = _t118*_t371 + _t347 - _t348 - _t350 - _t353 + _t354 - _t357 + _t360 + _t368 + _t370;
  const double _t378 = _hc1[2]*_t377;
  const double _t379 = _t374*_t378;
  const double _t383 = _hc1[6]*_t382;
  const double _t384 = _t380*_t383;
  const double _t386 = _t131*_t385;
  const double _t387 = -_t379 - 0.1e1 / 0.24e2*_t384 - 0.1e1 / 0.9e1*_t386;
  const double _t388 = _t22*_t387;
  const double _t389 = _t37*_t388;
  const double _t390 = _t389*na;
  const double _t393 = _t131*_t392;
  const double _t394 = _t128*_t393;
  const double _t396 = _t390*nb - _t394*_t395;
  const double _t397 = _t22*nb;
  const double _t398 = _t35*_t397;
  const double _t399 = _t134*_t398;
  const double _t400 = _t22*_t71;
  const double _t401 = _t127*_t400;
  const double _t402 = _t134*_t401;
  const double _t403 = _t189*_t35;
  const double _t404 = _t403*_t46;
  const double _t405 = _t127*_t404;
  const double _t406 = -_t134*_t405 + _t399 + _t402;
  const double _t408 = _hc3[25]*_t407;
  const double _t411 = _hc3[80]*_t380;
  const double _t412 = _hc3[15]*_t409 + _t396 + _t408 + _t410*_t411;
  const double _t413 = (0.1e1 / 0.2e1)*_hc3[45]*_t10*_t130*_t46 - _t406 - _t412;
  const double _t414 = _hc5[0]*_t413;
  const double _t415 = _hc6[25]*_t407;
  const double _t416 = _hc7[15]*_t409 + _t415;
  const double _t417 = (0.1e1 / 0.2e1)*_hc7[45]*_t10*_t130*_t46 - _t416;
  const double _t418 = _t103*_t417;
  const double _t419 = _t140*_t267;
  const double _t420 = _hc5[1]*_t95;
  const double _t421 = _t139*_t333 + _t139*_t420 + _t406 + _t414 + _t418 + _t419;
  const double _t422 = _t141 + _t2*(_t396 + _t421);
  const double _t424 = _t378*_t423;
  const double _t425 = -0.1e1 / 0.12e2*_t384 - 0.2e1 / 0.9e1*_t386 - _t424;
  const double _t426 = _t22*_t425;
  const double _t427 = _t37*_t426;
  const double _t428 = _t427*na;
  const double _t429 = (0.4e1 / 0.3e1)*_t394;
  const double _t430 = -_t127*_t429;
  const double _t431 = _t428*nb + _t430;
  const double _t432 = _t143*_t398;
  const double _t433 = _t143*_t400;
  const double _t434 = _t127*_t433;
  const double _t435 = _t143*_t404;
  const double _t436 = -_t127*_t435 + _t432 + _t434;
  const double _t438 = _hc3[25]*_t437;
  const double _t441 = _hc3[15]*_t439 + _t411*_t440 + _t431 + _t438;
  const double _t442 = _hc3[45]*_t10*_t130*_t46 - _t436 - _t441;
  const double _t443 = _hc5[0]*_t442;
  const double _t444 = _hc6[25]*_t437;
  const double _t445 = _hc7[15]*_t439 + _t444;
  const double _t446 = _hc7[45]*_t10*_t130*_t46 - _t445;
  const double _t447 = _t103*_t446;
  const double _t448 = _t147*_t267;
  const double _t449 = _t146*_t333 + _t146*_t420 + _t436;
  const double _t450 = _t443 + _t447 + _t448 + _t449;
  const double _t451 = _t135*na;
  const double _t452 = _t112*_t22;
  const double _t453 = _t127*_t452;
  const double _t454 = _t134*_t453;
  const double _t455 = _t106*_t403;
  const double _t456 = _t127*_t455;
  const double _t457 = -_t134*_t456;
  const double _t458 = _t412 + _t451 + _t454;
  const double _t459 = (0.1e1 / 0.2e1)*_hc3[45]*_t10*_t106*_t130 - _t457 - _t458;
  const double _t460 = _hc5[0]*_t459;
  const double _t461 = (0.1e1 / 0.2e1)*_hc7[45]*_t10*_t106*_t130 - _t416;
  const double _t462 = _t103*_t461;
  const double _t463 = _t140*_t331;
  const double _t464 = _hc5[1]*_t118;
  const double _t465 = _t124*_t265;
  const double _t466 = _t139*_t464 + _t139*_t465 + _t451 + _t454 + _t457 + _t460 + _t462 + _t463;
  const double _t467 = _t141 + _t2*(_t396 + _t466);
  const double _t468 = _t143*_t455;
  const double _t469 = -_t127*_t468;
  const double _t470 = _t144*na;
  const double _t471 = _t143*_t452;
  const double _t472 = _t127*_t471;
  const double _t473 = _t441 + _t470 + _t472;
  const double _t474 = _hc3[45]*_t10*_t106*_t130 - _t469 - _t473;
  const double _t475 = _hc5[0]*_t474;
  const double _t476 = _hc7[45]*_t10*_t106*_t130 - _t445;
  const double _t477 = _t103*_t476;
  const double _t478 = _t147*_t331;
  const double _t479 = _t146*_t464 + _t146*_t465 + _t469 + _t470 + _t472;
  const double _t480 = _t475 + _t477 + _t478 + _t479;
  const double _t481 = -_t100;
  const double _t483 = _hc6[39]*_t482;
  const double _t484 = _t481 + _t483;
  const double _t485 = _t103*_t484;
  const double _t486 = _t149*_t333;
  const double _t487 = _t149*_t420;
  const double _t488 = _t485 + _t486 + _t487;
  const double _t489 = _hc6[36]*_t19;
  const double _t490 = _t46*_t489;
  const double _t491 = _t151*_t333;
  const double _t492 = _t151*_t420;
  const double _t493 = _t103*_t490 + _t491 + _t492;
  const double _t494 = _hc6[39]*_t18;
  const double _t495 = _t106*_t494;
  const double _t496 = _t149*_t465;
  const double _t497 = _t149*_t464;
  const double _t498 = _t103*_t495 + _t496 + _t497;
  const double _t499 = _hc6[36]*_t106*_t19 - _t122;
  const double _t500 = _t103*_t499;
  const double _t501 = _t151*_t465;
  const double _t502 = _t151*_t464;
  const double _t503 = _t500 + _t501 + _t502;
  const double _t506 = _t378*_t505;
  const double _t507 = _t504*_t506;
  const double _t508 = _t128*_t507;
  const double _t509 = (0.1e1 / 0.12e2)*_t508;
  const double _t510 = _t127*_t509;
  const double _t511 = _t128*_t129;
  const double _t513 = _hc1[1]*_t17;
  const double _t514 = _t512*_t513;
  const double _t515 = _t511*_t514;
  const double _t516 = _t127*_t515;
  const double _t519 = _hc6[25]*_t103;
  const double _t522 = _hc7[15]*_t103;
  const double _t523 = ((_hc7[15]) * (_hc7[15]));
  const double _t524 = _t265*_t523;
  const double _t525 = _hc5[1]*_t140;
  const double _t526 = _t146*_t525;
  const double _t527 = _hc3[15]*_t10;
  const double _t528 = _t512*_t527;
  const double _t529 = _hc3[25]*_t517;
  const double _t530 = -_t510 + _t516 - 0.1e1 / 0.4e1*_t528 + (0.1e1 / 0.4e1)*_t529;
  const double _t531 = _hc5[0]*_t530 + _t510 - _t516 + _t518*_t519 + _t518*_t524 - _t521*_t522 + _t526;
  const double _t532 = _t2*_t531;
  const double _t533 = (0.1e1 / 0.6e1)*_t508;
  const double _t534 = _t127*_t533;
  const double _t536 = _t131*_t511;
  const double _t537 = _t535*_t536;
  const double _t538 = _t127*_t537;
  const double _t541 = _hc5[1]*_t147;
  const double _t542 = -0.1e1 / 0.2e1*_t528 + (0.1e1 / 0.2e1)*_t529 - _t534 + _t538;
  const double _t543 = _hc5[0]*_t542 + _t139*_t541 + _t519*_t539 - _t522*_t540 + _t524*_t539 + _t526 + _t534 - _t538;
  const double _t544 = _t2*_t543;
  const double _t546 = _t128*_t506;
  const double _t547 = _t545*_t546;
  const double _t548 = _t127*_t547;
  const double _t550 = _t536*_t549;
  const double _t551 = _t127*_t550;
  const double _t552 = _hc6[25]*_t517;
  const double _t553 = _hc7[15]*_t520;
  const double _t554 = _t517*_t523;
  const double _t555 = 0.2e1*_t541;
  const double _t556 = -_t528 + _t529 - _t548 + _t551;
  const double _t557 = _hc5[0]*_t556 + _t103*_t552 - _t103*_t553 + _t146*_t555 + _t265*_t554 + _t548 - _t551;
  const double _t558 = _t149*_t265;
  const double _t559 = _t139*_t558 + _t149*_t525;
  const double _t560 = _t2*_t559;
  const double _t561 = _t151*_t265;
  const double _t562 = _t139*_t561 + _t151*_t525;
  const double _t563 = _t2*_t562;
  const double _t564 = _t146*_t558 + _t149*_t541;
  const double _t565 = _t146*_t561 + _t151*_t541;
  const double _t566 = ((_hc6[5]) * (_hc6[5]));
  const double _t568 = _t566*_t567;
  const double _t569 = _t265*_t568;
  const double _t570 = _t149*_t561;
  const double _t571 = ((_hc6[1]) * (_hc6[1]));
  const double _t573 = _t571*_t572;
  const double _t574 = _t265*_t573;
  const double d2F_dna2 = 0.2e1*_t104 + _t2*(_t176 + _t197 + _t269) + _t225*_t77 + _t270*nb - _t271*nb + _t273 + 0.2e1*_t96;
  const double d2F_dna_dnb = _t105 + _t109 + _t110 + _t115 + _t126 + _t2*(_t176 + _t279 - _t281 + _t284 + _t287 - _t289 - _t292 - _t293 - _t295 - _t298 + _t302 + _t303 - _t304 + _t307 + _t308 - _t310 - _t312 - _t316 + _t319 + _t329 + _t330 + _t332 + _t334 + _t38 - _t50 + _t74 - _t79 + _t89) + _t273 + _t39 + _t51 + _t75;
  const double d2F_dnb2 = _t114*_t185 + 0.2e1*_t119 + 0.2e1*_t125 + _t185*_t77 + _t2*(_t176 + _t342 + _t372) + _t273 - _t348*nb;
  const double d2F_dna_dgaa = _t422;
  const double d2F_dna_dgab = _t148 + _t2*(_t431 + _t450);
  const double d2F_dna_dgbb = _t422;
  const double d2F_dnb_dgaa = _t467;
  const double d2F_dnb_dgab = _t148 + _t2*(_t431 + _t480);
  const double d2F_dnb_dgbb = _t467;
  const double d2F_dna_dta = _t150 + _t2*_t488;
  const double d2F_dna_dtb = _t152 + _t2*_t493;
  const double d2F_dnb_dta = _t150 + _t2*_t498;
  const double d2F_dnb_dtb = _t152 + _t2*_t503;
  const double d2F_dgaa2 = _t532;
  const double d2F_dgaa_dgab = _t544;
  const double d2F_dgaa_dgbb = _t532;
  const double d2F_dgab2 = _t2*_t557;
  const double d2F_dgab_dgbb = _t544;
  const double d2F_dgbb2 = _t532;
  const double d2F_dgaa_dta = _t560;
  const double d2F_dgaa_dtb = _t563;
  const double d2F_dgab_dta = _t2*_t564;
  const double d2F_dgab_dtb = _t2*_t565;
  const double d2F_dgbb_dta = _t560;
  const double d2F_dgbb_dtb = _t563;
  const double d2F_dta2 = _t2*_t569;
  const double d2F_dta_dtb = _t2*_t570;
  const double d2F_dtb2 = _t2*_t574;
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
  const double _t575 = 0.6e1*_t64;
  const double _t576 = 0.6e1*_t27;
  const double _t577 = _t1*_t576;
  const double _t578 = _t575 - _t577;
  const double _t587 = 0.2e1*_t200;
  const double _t597 = (0.56e2 / 0.9e1)*_t129;
  const double _t602 = (0.4e1 / 0.9e1)*_t162;
  const double _t606 = 0.24e2*_t25;
  const double _t609 = 0.12e2*_t25;
  const double _t610 = _t35*_t609;
  const double _t613 = 0.48e2*_t64;
  const double _t618 = 0.72e2*_t27;
  const double _t622 = _t609*na;
  const double _t631 = _t613*na;
  const double _t634 = _t613*nb;
  const double _t635 = _t35*_t634;
  const double _t637 = _t606*nb;
  const double _t640 = _t631*nb;
  const double _t643 = _t282*na;
  const double _t644 = 0.24e2*_t643;
  const double _t647 = _t35*_t644;
  const double _t651 = _t610*nb;
  const double _t652 = _t651*na;
  const double _t662 = _t637*na;
  const double _t665 = _t127*_t618;
  const double _t667 = (0.280e3 / 0.27e2)*_t391;
  const double _t669 = (0.14e2 / 0.27e2)*_t129;
  const double _t675 = _t669*_t7;
  const double _t676 = (0.140e3 / 0.81e2)*_t391;
  const double _t677 = _t12*_t676;
  const double _t678 = _t16*_t165;
  const double _t701 = _t217*_t55;
  const double _t702 = 0.3300e4*_t701;
  const double _t703 = _t33*_t57;
  const double _t704 = 0.2448e4*_t703;
  const double _t705 = _t31*_t59;
  const double _t706 = 0.1092e4*_t705;
  const double _t707 = _t29*_t61;
  const double _t708 = 0.360e3*_t707;
  const double _t709 = 0.12e2*_t64;
  const double _t710 = _t26*_t66;
  const double _t711 = _t28*_t67;
  const double _t712 = pow(_t2, -0.13e2);
  const double _t713 = 0.1320e4*_t34*_t712;
  const double _t714 = _t30*_t68;
  const double _t715 = _t32*_t69;
  const double _t716 = _t709 + 0.168e3*_t710 + 0.660e3*_t711 + _t713 + 0.1680e4*_t714 + 0.3420e4*_t715;
  const double _t717 = 0.30e2*_t27*_t54 + _t702 + _t704 + _t706 + _t708 - _t716;
  const double _t727 = (_t46 * _t46 * _t46);
  const double _t732 = _t622*nb;
  const double _t733 = _t221*_t732;
  const double _t737 = _t71*_t732;
  const double _t739 = _t1*_t208;
  const double _t740 = -_t36 + _t739;
  const double _t748 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t749 = (0.440e3 / 0.27e2)*_t748;
  const double _t755 = (0.80e2 / 0.9e1)*_t258;
  const double _t761 = _t12*_t597;
  const double _t785 = -_t1*_t25;
  const double _t786 = _t3 + _t785;
  const double _t791 = (0.8e1 / 0.3e1)*_t83;
  const double _t792 = (0.10e2 / 0.3e1)*_t98;
  const double _t804 = -_t577 + 0.2e1*_t64;
  const double _t817 = 0.8e1*_t25;
  const double _t819 = _t154*nb;
  const double _t820 = 0.32e2*_t64;
  const double _t821 = _t820*nb;
  const double _t822 = 0.48e2*_t27;
  const double _t825 = 0.144e3*_t703;
  const double _t826 = 0.84e2*_t705;
  const double _t827 = 0.40e2*_t707;
  const double _t828 = 0.12e2*_t27;
  const double _t829 = 0.18e2*_t27;
  const double _t830 = 0.1100e4*_t701;
  const double _t831 = _t208 + 0.24e2*_t710 + 0.60e2*_t711 - _t713 + 0.112e3*_t714 + 0.180e3*_t715;
  const double _t832 = _t111*_t829 + _t54*_t828 - _t825 - _t826 - _t827 + _t830 + _t831;
  const double _t835 = _t35*_t817;
  const double _t838 = _t112*_t225;
  const double _t839 = 0.16e2*_t66;
  const double _t841 = _t127*_t29;
  const double _t844 = _t821*na;
  const double _t845 = _t35*_t844;
  const double _t849 = _t221*_t278;
  const double _t852 = _t231*_t276;
  const double _t853 = _t231*_t71;
  const double _t854 = _t188*nb;
  const double _t855 = _t127*_t839;
  const double _t857 = _t127*_t172;
  const double _t858 = _t127*_t822;
  const double _t860 = _t44 + _t785;
  const double _t882 = _t194*_t35;
  const double _t904 = _t106*_t792;
  const double _t908 = 0.16e2*_t25;
  const double _t913 = _t908*nb;
  const double _t914 = _t35*_t913;
  const double _t923 = _t36*nb;
  const double _t928 = _t820*na;
  const double _t934 = _t54*_t576 + _t825 + _t826 + _t827 - _t830 + _t831;
  const double _t963 = _t278*_t345;
  const double _t970 = _t278*_t71;
  const double _t991 = _t1*_t855;
  const double _t1027 = _t914*na;
  const double _t1043 = _t606*na;
  const double _t1059 = -_t575 - _t577;
  const double _t1060 = 0.2e1*_t343;
  const double _t1063 = 0.30e2*_t111*_t27 - _t702 - _t704 - _t706 - _t708 - _t716;
  const double _t1066 = _t610*na;
  const double _t1069 = _t1043*_t112;
  const double _t1073 = (_t106 * _t106 * _t106);
  const double _t1076 = _t345*_t732;
  const double _t1078 = _t112*_t732;
  const double _t1082 = _t36 + _t739;
  const double _t1087 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1088 = (0.440e3 / 0.27e2)*_t1087;
  const double _t1091 = (0.80e2 / 0.9e1)*_t363;
  const double _t1110 = (0.10e2 / 0.3e1)*_t120;
  const double _t1122 = (0.7e1 / 0.27e2)*_t129;
  const double _t1124 = (0.1e1 / 0.9e1)*_t385;
  const double _t1125 = _t374*_t377;
  const double _t1127 = _t380*_t382;
  const double _t1128 = (0.1e1 / 0.24e2)*_t1127;
  const double _t1139 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1140 = _t1139*_t130;
  const double _t1164 = _t380*_t410;
  const double _t1192 = (0.14e2 / 0.9e1)*_t505;
  const double _t1195 = (0.14e2 / 0.9e1)*_t129;
  const double _t1196 = _t130*_t7;
  const double _t1197 = _t1196*_t423;
  const double _t1230 = (0.2e1 / 0.9e1)*_t385;
  const double _t1231 = _t377*_t423;
  const double _t1233 = (0.1e1 / 0.12e2)*_t1127;
  const double _t1241 = 0.4e1*nb;
  const double _t1260 = _t380*_t440;
  const double _t1280 = (0.28e2 / 0.9e1)*_t505;
  const double _t1281 = _t1196*_t373;
  const double _t1347 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1435 = _t106*_t188;
  const double _t1440 = _t112*na;
  const double _t1517 = 0.2e1*_t46;
  const double _t1546 = 0.2e1*_t106;
  const double _t1567 = _t130*_t66;
  const double _t1568 = (0.1e1 / (M_PI * M_PI));
  const double _t1571 = (0.1e1 / 0.36e2)*_t373;
  const double _t1573 = _t27*_t504;
  const double _t1574 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1575 = _t14*_t1573*_t1574*_t20;
  const double _t1581 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t1582 = _t1581*_t504;
  const double _t1585 = _t391*_t512;
  const double _t1682 = _t1573*_t410;
  const double _t1820 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t1821 = (0.1e1 / (_t11 * _t11));
  const double _t1833 = _t160*_t1821;
  const double _t1834 = (0.3e1 / 0.8e1)*_t1833;
  const double _t1836 = _t27*_t512;
  const double _t1843 = _t10*_t1820;
  const double _t1844 = (0.3e1 / 0.8e1)*_t1843;
  const double _t1845 = (0.3e1 / 0.8e1)*_t27;
  const double _t1857 = (0.3e1 / 0.4e1)*_t1833;
  const double _t1858 = (0.1e1 / 0.4e1)*_t1836;
  const double _t1860 = (0.3e1 / 0.4e1)*_t1843;
  const double _t1869 = (0.1e1 / 0.2e1)*_t1836;
  const double _t1871 = (0.3e1 / 0.2e1)*_t1833;
  const double _t1872 = (0.3e1 / 0.2e1)*_t1843;
  const double _t1880 = 0.3e1*_t1833;
  const double _t1882 = 0.3e1*_t1843;
  const double _t1919 = pow(na, -0.5e1);
  const double _t1926 = pow(nb, -0.5e1);
  const double _t579 = _hc3[100]*_t81 + _hc3[61]*_t93;
  const double _t580 = _hc3[65]*_t46 - _t579;
  const double _t581 = _hc3[51]*_t93 + _hc3[96]*_t81;
  const double _t582 = _hc3[61]*_t46 - _t581;
  const double _t583 = _hc3[115]*_t81 + _hc3[96]*_t93;
  const double _t584 = _hc3[100]*_t46 - _t583;
  const double _t585 = _hc3[45]*_t256 + _hc3[90]*_t163;
  const double _t586 = _hc3[55]*_t200 + _t46*_t580 - _t582*_t93 - _t584*_t81 + _t585;
  const double _t588 = _hc3[45]*_t200;
  const double _t589 = _hc3[31]*_t93 + _hc3[86]*_t81;
  const double _t590 = _hc3[51]*_t46 - _t589;
  const double _t591 = _hc3[111]*_t81 + _hc3[86]*_t93;
  const double _t592 = _hc3[96]*_t46 - _t591;
  const double _t593 = (0.2e1 / 0.9e1)*_hc3[80];
  const double _t594 = _hc3[25]*_t256 + _t162*_t593;
  const double _t595 = _t46*_t582 + _t588 - _t590*_t93 - _t592*_t81 + _t594;
  const double _t596 = _t12*_t205;
  const double _t598 = _hc3[111]*_t93 + _hc3[120]*_t81;
  const double _t599 = _hc3[115]*_t46 - _t598;
  const double _t600 = _hc3[105]*_t163 + _hc3[80]*_t256;
  const double _t601 = _hc3[90]*_t200 + _t46*_t584 - _t592*_t93 - _t599*_t81 + _t600;
  const double _t603 = _t27*_t77;
  const double _t604 = 0.72e2*_t603;
  const double _t605 = _t604*nb;
  const double _t607 = _t184*_t606;
  const double _t608 = _t607*nb;
  const double _t611 = _t168*_t610;
  const double _t612 = _t611*nb;
  const double _t614 = _t613*_t72;
  const double _t615 = _t614*nb;
  const double _t616 = _t153*_t613;
  const double _t617 = _t616*nb;
  const double _t619 = _t311*na;
  const double _t620 = _t618*_t619;
  const double _t621 = _t221*_t87;
  const double _t623 = _t621*_t622;
  const double _t624 = _t623*nb;
  const double _t625 = _t168*_t71;
  const double _t626 = _t622*_t625;
  const double _t627 = _t626*nb;
  const double _t628 = 0.24e2*_t222;
  const double _t629 = _t282*_t628;
  const double _t630 = _t629*na;
  const double _t632 = _t184*_t631;
  const double _t633 = _t632*nb;
  const double _t636 = _t49*_t635;
  const double _t638 = _t191*_t35;
  const double _t639 = _t637*_t638;
  const double _t641 = _t232*_t640;
  const double _t642 = _t638*_t640;
  const double _t645 = _t200*_t285;
  const double _t646 = _t644*_t645;
  const double _t648 = _t241*_t647;
  const double _t649 = _t167*_t189;
  const double _t650 = _t46*_t649;
  const double _t653 = _t650*_t652;
  const double _t654 = _t190*_t200;
  const double _t655 = _t651*_t654;
  const double _t656 = _t655*na;
  const double _t657 = _t21*_t86;
  const double _t658 = _hc0[2]*_t657;
  const double _t659 = _t239*_t658;
  const double _t660 = _t651*_t659;
  const double _t661 = _t660*na;
  const double _t663 = _t191*_t71;
  const double _t664 = _t662*_t663;
  const double _t666 = _t195*_t665;
  const double _t668 = _hc3[70]*_t7;
  const double _t670 = _t153*nb;
  const double _t671 = _t27*_t670;
  const double _t672 = 0.72e2*_t671;
  const double _t673 = _t672*na;
  const double _t674 = _hc2[3]*_t381;
  const double _t679 = -_hc1[10]*_t85 - _hc1[12]*_t81;
  const double _t680 = -_hc1[10]*_t81 - _hc1[7]*_t85;
  const double _t681 = _hc1[6]*_t678 + _hc1[9]*_t163 - _t679*_t81 - _t680*_t85;
  const double _t682 = -_hc1[3]*_t85 - _hc1[7]*_t81;
  const double _t683 = _hc1[2]*_t678 + _hc1[6]*_t163 - _t680*_t81 - _t682*_t85;
  const double _t684 = -_hc1[5]*_t675 - _hc2[1]*_t675 + (0.28e2 / 0.27e2)*_t12*_t129*_t14*_t15*_t159 - _t131*_t677 + (0.4e1 / 0.9e1)*_t158*_t5*_t6*_t82 - _t161*_t423 - 0.1e1 / 0.36e2*_t27*_t674 - _t681*_t81 - _t683*_t85;
  const double _t685 = _t22*_t684;
  const double _t686 = _t37*_t685;
  const double _t687 = _t686*na;
  const double _t688 = _t687*nb;
  const double _t689 = _t168*_t35;
  const double _t690 = _t282*_t689;
  const double _t691 = 0.24e2*_t690;
  const double _t692 = _t691*na;
  const double _t693 = _t66*_t77;
  const double _t694 = _t693*na;
  const double _t695 = 0.96e2*_t694;
  const double _t696 = _t695*nb;
  const double _t697 = -_t673 - _t688 + _t692 + _t696;
  const double _t698 = -_t234*_t667 - _t668*_t669 + _t697;
  const double _t699 = _t222*_t609;
  const double _t700 = _t699*nb;
  const double _t718 = _t24*_t717;
  const double _t719 = _t718*_t73;
  const double _t720 = _t719*nb;
  const double _t721 = _t228*_t651;
  const double _t722 = _t241*_t651;
  const double _t723 = _t232*_t637;
  const double _t724 = _t48*_t578;
  const double _t725 = _t43*_t724;
  const double _t726 = _t725*nb;
  const double _t728 = _hc0[3]*_t47;
  const double _t729 = _t727*_t728;
  const double _t730 = _t43*_t729;
  const double _t731 = _t730*nb;
  const double _t734 = _t49*_t733;
  const double _t735 = _t200*_t290;
  const double _t736 = _t732*_t735;
  const double _t738 = _t241*_t737;
  const double _t741 = _t108*_t240;
  const double _t742 = _t46*_t741;
  const double _t743 = _t740*_t742;
  const double _t744 = _t200*_t742;
  const double _t745 = -_t700 - _t720 + _t721 + _t722 + _t723 + _t726 + _t731 + _t734 + _t736 + _t738 + _t743 + _t744;
  const double _t746 = _hc3[35]*_t578 + _t203*_t587 + _t207*_t602 + _t46*_t586 - _t595*_t93 + _t596*_t597 - _t601*_t81 - _t605 - _t608 - _t612 + _t615 + _t617 - _t620 - _t624 - _t627 + _t630 + _t633 - _t636 + _t639 - _t641 - _t642 - _t646 - _t648 + _t653 + _t656 + _t661 + _t664 + _t666 + _t698 + _t745;
  const double _t747 = _hc5[0]*_t746;
  const double _t750 = _hc6[5]*_t749;
  const double _t751 = _hc7[15]*_t12;
  const double _t752 = _t667*_t751;
  const double _t753 = -_t752;
  const double _t754 = _hc4[35]*_t578;
  const double _t756 = _hc6[39]*ta;
  const double _t757 = _t46*_t756;
  const double _t758 = _hc6[39]*_t200;
  const double _t759 = _hc6[58]*_t239 + _t758;
  const double _t760 = _t759*_t99;
  const double _t762 = _t255*_t761;
  const double _t763 = _hc6[25]*_t256;
  const double _t764 = _hc7[45]*_t200;
  const double _t765 = _hc6[51]*_t93;
  const double _t766 = _hc7[61]*_t46 - _t765;
  const double _t767 = -_t46*_t765 + _t46*_t766 + _t763 + _t764;
  const double _t768 = _hc6[39]*_t259;
  const double _t769 = _t768*ta;
  const double _t770 = _hc7[45]*_t256;
  const double _t771 = _hc6[58]*_t99;
  const double _t772 = _t771*ta;
  const double _t773 = _hc7[61]*_t93;
  const double _t774 = _hc4[65]*_t46 - _t772 - _t773;
  const double _t775 = _hc4[55]*_t200 - _t46*_t772 + _t46*_t774 - _t766*_t93 + _t769 + _t770;
  const double _t776 = _t46*_t775;
  const double _t777 = _t252*_t587 - _t750*ta + _t753 + _t754 + _t755*_t757 - _t760*ta + _t762 - _t767*_t93 + _t776;
  const double _t778 = _t103*_t777;
  const double _t779 = (_t102 * _t102 * _t102);
  const double _t780 = _hc5[3]*_t41;
  const double _t781 = _t779*_t780;
  const double _t782 = _t245*_t267;
  const double _t783 = _hc5[1]*_t262;
  const double _t784 = _t783*_t95;
  const double _t787 = 0.4e1*_hc0[1]*_t21*_t23*_t25*_t35*_t786*na*nb + _hc3[35]*_t786 - _t91 - _t94;
  const double _t788 = _hc5[2]*_t264;
  const double _t789 = _t787*_t788;
  const double _t790 = _t262*_t333;
  const double _t793 = _t597*_t751;
  const double _t794 = _hc6[5]*_t258;
  const double _t795 = (0.80e2 / 0.9e1)*_t794;
  const double _t796 = _t793 + _t795*ta;
  const double _t797 = 0.2e1*_t247 + 0.2e1*_t253 - _t255*_t791 - _t757*_t792 + _t796;
  const double _t798 = _t333*_t797;
  const double _t799 = _t673 + _t688 - _t692 - _t696;
  const double _t800 = _t605 + _t612 - _t617 + _t620 + _t627 - _t633 + _t642 - _t653 - _t666;
  const double _t801 = _t613*_t77;
  const double _t802 = _t153*_t606;
  const double _t803 = _t605*na + _t612*na - _t617*na;
  const double _t805 = _hc3[65]*_t106 - _t579;
  const double _t806 = _hc3[61]*_t106 - _t581;
  const double _t807 = _hc3[100]*_t106 - _t583;
  const double _t808 = _t585 - _t806*_t93 - _t807*_t81;
  const double _t809 = _hc3[55]*_t199 + _t46*_t805 + _t808;
  const double _t810 = _hc3[51]*_t106 - _t589;
  const double _t811 = _hc3[96]*_t106 - _t591;
  const double _t812 = _t594 - _t81*_t811 - _t810*_t93;
  const double _t813 = _hc3[45]*_t199 + _t46*_t806 + _t812;
  const double _t814 = _hc3[115]*_t106 - _t598;
  const double _t815 = _t600 - _t81*_t814 - _t811*_t93;
  const double _t816 = _hc3[90]*_t199 + _t46*_t807 + _t815;
  const double _t818 = 0.48e2*_t603;
  const double _t823 = _t311*_t822;
  const double _t824 = _t114*na;
  const double _t833 = _t24*_t832;
  const double _t834 = _t112*_t168;
  const double _t836 = _t48*_t835;
  const double _t837 = _t184*_t821;
  const double _t840 = _t313*_t839;
  const double _t842 = _t1*_t285;
  const double _t843 = _t841*_t842;
  const double _t846 = _t190*_t35;
  const double _t847 = _t106*_t846;
  const double _t848 = _t241*_t35;
  const double _t850 = _t48*_t804;
  const double _t851 = _t106*_t649;
  const double _t856 = _t290*_t855;
  const double _t859 = _t106*_t741;
  const double _t861 = _t239*_t728;
  const double _t862 = _t860*_t861;
  const double _t863 = _t240*_t46;
  const double _t864 = _t35*_t863;
  const double _t865 = _t855*_t864;
  const double _t866 = _t835*_t87;
  const double _t867 = _t225*_t305;
  const double _t868 = _t114*_t154;
  const double _t869 = _t276*_t87;
  const double _t870 = _t231*_t869;
  const double _t871 = _t194*_t277;
  const double _t872 = _t155*_t195;
  const double _t873 = _t286*_t819;
  const double _t874 = _t226*_t294;
  const double _t875 = _t112*_t49;
  const double _t876 = _t194*_t875;
  const double _t877 = _t194*_t291;
  const double _t878 = _t191*_t352;
  const double _t879 = _t294*_t853;
  const double _t880 = _t846*_t855;
  const double _t881 = _t1*_t880;
  const double _t883 = _t297*_t882;
  const double _t884 = _t296*_t658;
  const double _t885 = _t854*_t884;
  const double _t886 = _t177 + _t182 - _t186 + _t192 - _t866 - _t867 + _t868 - _t870 + _t871 - _t872 - _t873 + _t874 - _t876 - _t877 + _t878 + _t879 + _t881 - _t883 + _t885;
  const double _t887 = _t1*_t840 + _t1*_t856 + _t1*_t865 + _t107*_t849 + _t108*_t654 + _t108*_t659 + _t108*_t850 + _t108*_t851 + _t108*_t862 + _t153*_t821 + _t155*_t306 + _t156 - _t170 - _t172*_t824 - _t174 - _t184*_t225 + _t185*_t232 + _t191*_t226 - _t191*_t845 + _t191*_t853 - _t194*_t232 - _t194*_t847 - _t195*_t819 + _t195*_t858 + _t200*_t859 + _t222*_t283 - _t223 - _t225*_t277 + _t225*_t291 - _t225*_t689 + _t226*_t297 + _t228*_t288 + _t229 - _t231*_t625 + _t241*_t288 + _t242 - _t278*_t621 - _t278*_t833 - _t278*_t834 - _t283*_t645 - _t283*_t848 + _t286*_t857 + _t297*_t853 + _t46*_t836 + _t49*_t838 + _t49*_t852 + _t650*_t854 - _t72*_t817 + _t72*_t819 - _t818*nb - _t823*na + _t837*na - 0.32e2*_t843 + _t886;
  const double _t888 = _hc3[35]*_t804 + _t163*_t207 + _t163*_t300 + _t199*_t203 + _t200*_t274 + _t205*_t256 + _t256*_t299 + _t46*_t809 + _t698 - _t81*_t816 - _t813*_t93 + _t887;
  const double _t889 = _hc4[35]*_t804;
  const double _t890 = _hc6[39]*_t199 + _hc6[58]*_t296;
  const double _t891 = _t890*_t99;
  const double _t892 = _t200*_t323;
  const double _t893 = _hc7[61]*_t106 - _t765;
  const double _t894 = -_t106*_t765 + _t763;
  const double _t895 = _hc7[45]*_t199 + _t46*_t893 + _t894;
  const double _t896 = _hc6[56]*_t121;
  const double _t897 = _t896*tb;
  const double _t898 = _hc4[65]*_t106 - _t773 - _t897;
  const double _t899 = _t770 - _t893*_t93;
  const double _t900 = _hc4[55]*_t199 - _t106*_t772 + _t46*_t898 + _t899;
  const double _t901 = _t46*_t900;
  const double _t902 = _t106*_t769 + _t199*_t252 + _t255*_t256 + _t256*_t325 + _t753 + _t889 - _t891*ta + _t892 - _t895*_t93 + _t901;
  const double _t903 = 0.4e1*_hc0[1]*_t21*_t23*_t25*_t35*_t860*na*nb + _hc3[35]*_t860 - _t116 - _t94;
  const double _t905 = -_t325*_t791 + _t793;
  const double _t906 = _hc4[35]*_t739 + 0.2e1*_t324 - _t756*_t904 + _t905;
  const double _t907 = _hc4[35]*_t860 - _t123;
  const double _t909 = _t153*_t908;
  const double _t910 = _t72*_t820;
  const double _t911 = _t910*nb;
  const double _t912 = _t184*_t908;
  const double _t915 = _t191*_t914;
  const double _t916 = _t185*_t277;
  const double _t917 = -_t107*_t226 + _t113*_t225 - _t231*_t291 + _t24*_t835 + _t270 - _t271 - _t297*_t854 + 0.2e1*_t319 + 0.2e1*_t329 + 0.2e1*_t330 + 0.2e1*_t332 + 0.2e1*_t334 - _t352*_t49 + _t803 - _t842*_t855 + _t916*nb;
  const double _t918 = _hc3[55]*_t343 + _t106*_t805 + _t808;
  const double _t919 = _t113*_t817;
  const double _t920 = _t818*na;
  const double _t921 = _t173*nb;
  const double _t922 = _t185*_t689;
  const double _t924 = _t346*_t923;
  const double _t925 = _t169*nb;
  const double _t926 = _t113*_t155;
  const double _t927 = _t153*_t819;
  const double _t929 = _t153*_t928;
  const double _t930 = _t822*_t824;
  const double _t931 = _t172*_t619;
  const double _t932 = _t185*_t834;
  const double _t933 = _t932*nb;
  const double _t935 = _t24*_t934;
  const double _t936 = _t278*_t935;
  const double _t937 = _t345*_t87;
  const double _t938 = _t278*_t937;
  const double _t939 = _t278*_t625;
  const double _t940 = _t106*_t836;
  const double _t941 = _t282*_t346;
  const double _t942 = _t76*_t941;
  const double _t943 = _t184*_t194;
  const double _t944 = _t305*na;
  const double _t945 = _t821*_t944;
  const double _t946 = _t155*_t286;
  const double _t947 = _t280*_t349;
  const double _t948 = _t280*_t356;
  const double _t949 = _t351*_t49;
  const double _t950 = _t185*_t291;
  const double _t951 = _t107*_t838;
  const double _t952 = _t842*na;
  const double _t953 = _t839*_t952;
  const double _t954 = 0.56e2*_t843;
  const double _t955 = _t294*_t845;
  const double _t956 = _t107*_t112;
  const double _t957 = _t194*_t956;
  const double _t958 = _t194*_t638;
  const double _t959 = _t285*_t343;
  const double _t960 = _t283*_t959;
  const double _t961 = _t35*_t356;
  const double _t962 = _t283*_t961;
  const double _t964 = _t49*_t963;
  const double _t965 = _t290*_t343;
  const double _t966 = _t278*_t965;
  const double _t967 = _t108*_t650;
  const double _t968 = _t190*_t343;
  const double _t969 = _t108*_t968;
  const double _t971 = _t356*_t970;
  const double _t972 = _t355*_t658;
  const double _t973 = _t108*_t972;
  const double _t974 = _t107*_t852;
  const double _t975 = _t294*_t352;
  const double _t976 = _t188*_t851;
  const double _t977 = _t976*nb;
  const double _t978 = _t188*_t297;
  const double _t979 = _t112*_t48;
  const double _t980 = _t1*_t979;
  const double _t981 = _t855*_t980;
  const double _t982 = _t195*_t857;
  const double _t983 = _t286*_t858;
  const double _t984 = _t343*_t742;
  const double _t985 = _t355*_t728;
  const double _t986 = _t786*_t985;
  const double _t987 = _t108*_t986;
  const double _t988 = _t297*_t352;
  const double _t989 = _t240*_t35;
  const double _t990 = _t106*_t989;
  const double _t992 = _t990*_t991;
  const double _t993 = _hc3[45]*_t343;
  const double _t994 = _t106*_t806 + _t812 + _t993;
  const double _t995 = _hc3[90]*_t343 + _t106*_t807 + _t815;
  const double _t996 = _t299*_t761 + _t300*_t602 + _t698 - _t81*_t995 - _t93*_t994;
  const double _t997 = -_hc3[35]*_t577 - _hc3[35]*_t65 + _t274*_t739 - _t315 - _t337 + _t339 + _t46*_t918 + _t886 - _t916 - _t919 - _t920 - _t921 - _t922 - _t924 - _t925 + _t926 + _t927 + _t929 - _t930 - _t931 - _t933 - _t936 - _t938 - _t939 + _t940 + _t942 + _t943 + _t945 - _t946 + _t947 + _t948 + _t949 + _t950 + _t951 + _t953 - _t954 - _t955 - _t957 - _t958 - _t960 - _t962 + _t964 + _t966 + _t967 + _t969 + _t971 + _t973 + _t974 + _t975 + _t977 + _t978 + _t981 + _t982 + _t983 + _t984 + _t987 + _t988 + _t992 + _t996;
  const double _t998 = _hc5[0]*_t997;
  const double _t999 = _hc6[39]*_t343;
  const double _t1000 = _hc6[58]*_t355;
  const double _t1001 = _t1000 + _t999;
  const double _t1002 = _t1001*_t99;
  const double _t1003 = _hc7[45]*_t343;
  const double _t1004 = _t1003 + _t106*_t893 + _t894;
  const double _t1005 = _t1004*_t93;
  const double _t1006 = _hc6[36]*_t364;
  const double _t1007 = _hc4[55]*_t343 + _t1006*tb - _t106*_t897 + _t106*_t898 + _t899;
  const double _t1008 = -_hc4[35]*_t577 - _hc4[35]*_t65 + 0.4e1*_t1*_t323*_t64 - _t1002*ta - _t1005 + _t1007*_t46 + (0.56e2 / 0.9e1)*_t12*_t129*_t325 - _t752;
  const double _t1009 = _t1008*_t103;
  const double _t1010 = _t267*_t359;
  const double _t1011 = _t367*_t420;
  const double _t1012 = _hc5[2]*_t369;
  const double _t1013 = _t1012*_t787;
  const double _t1014 = _hc5[1]*_t328;
  const double _t1015 = _t1014*_t118;
  const double _t1016 = _t333*_t367;
  const double _t1017 = _hc4[35]*_t786 - _t101;
  const double _t1018 = _t369*_t780;
  const double _t1019 = _t1017*_t1018;
  const double _t1020 = 0.2e1*_t465;
  const double _t1021 = _hc5[2]*_t118;
  const double _t1022 = _t102*_t124;
  const double _t1023 = 0.2e1*_t1022;
  const double _t1024 = _t113*_t820;
  const double _t1025 = _t1024*na;
  const double _t1026 = _t305*_t908;
  const double _t1028 = _t113*_t613;
  const double _t1029 = _t1028*na;
  const double _t1030 = _t616*na;
  const double _t1031 = _t611*na;
  const double _t1032 = _t305*_t606;
  const double _t1033 = _t1032*na;
  const double _t1034 = _t604*na;
  const double _t1035 = _t306*_t631;
  const double _t1036 = 0.24e2*_t941;
  const double _t1037 = _t1036*na;
  const double _t1038 = _t622*_t937;
  const double _t1039 = _t1038*nb;
  const double _t1040 = _t732*_t834;
  const double _t1041 = _t114*_t618;
  const double _t1042 = _t1041*na;
  const double _t1044 = _t1043*_t847;
  const double _t1045 = _t286*_t631;
  const double _t1046 = _t286*_t665;
  const double _t1047 = _t112*_t294;
  const double _t1048 = _t1047*_t662;
  const double _t1049 = _t651*_t851;
  const double _t1050 = _t1049*na;
  const double _t1051 = _t651*_t968;
  const double _t1052 = _t1051*na;
  const double _t1053 = _t651*_t972;
  const double _t1054 = _t1053*na;
  const double _t1055 = _t644*_t959;
  const double _t1056 = _t356*_t647;
  const double _t1057 = _t640*_t956;
  const double _t1058 = _t640*_t847;
  const double _t1061 = _t346*_t609;
  const double _t1062 = _t1061*na;
  const double _t1064 = _t1063*_t24;
  const double _t1065 = _t1064*_t278;
  const double _t1067 = _t1066*_t349;
  const double _t1068 = _t1066*_t356;
  const double _t1070 = _t1069*_t107;
  const double _t1071 = _t1059*_t48;
  const double _t1072 = _t1071*_t108;
  const double _t1074 = _t1073*_t728;
  const double _t1075 = _t1074*_t108;
  const double _t1077 = _t107*_t1076;
  const double _t1079 = _t1078*_t349;
  const double _t1080 = _t1078*_t356;
  const double _t1081 = _t343*_t859;
  const double _t1083 = _t1082*_t859;
  const double _t1084 = _t1030 - _t1031 - _t1034 + _t1035 - _t1040 - _t1042 + _t1046 + _t1050 - _t1058;
  const double _t1085 = _hc3[35]*_t1059 + _t1029 - _t1033 + _t1037 - _t1039 + _t1044 - _t1045 + _t1048 + _t1052 + _t1054 - _t1055 - _t1056 - _t1057 + _t106*_t918 + _t1060*_t274 - _t1062 - _t1065 + _t1067 + _t1068 + _t1070 + _t1072 + _t1075 + _t1077 + _t1079 + _t1080 + _t1081 + _t1083 + _t1084 + _t996;
  const double _t1086 = _hc5[0]*_t1085;
  const double _t1089 = _hc6[1]*_t1088;
  const double _t1090 = _hc4[35]*_t1059;
  const double _t1092 = _hc6[36]*tb;
  const double _t1093 = _t106*_t1092;
  const double _t1094 = _hc6[36]*_t343;
  const double _t1095 = _hc6[56]*_t355 + _t1094;
  const double _t1096 = _t1095*_t121;
  const double _t1097 = _t325*_t761;
  const double _t1098 = _t1007*_t106;
  const double _t1099 = -_t1005 + _t1060*_t323 - _t1089*tb + _t1090 + _t1091*_t1093 - _t1096*tb + _t1097 + _t1098 + _t753;
  const double _t1100 = _t103*_t1099;
  const double _t1101 = (_t124 * _t124 * _t124);
  const double _t1102 = _t1101*_t780;
  const double _t1103 = 0.3e1*_t331;
  const double _t1104 = 0.3e1*_t464;
  const double _t1105 = 0.3e1*_t1012;
  const double _t1106 = _t367*_t465;
  const double _t1107 = _hc6[1]*_t363;
  const double _t1108 = (0.80e2 / 0.9e1)*_t1107;
  const double _t1109 = _t1108*tb;
  const double _t1111 = -_t1093*_t1110 + _t1109 + 0.2e1*_t361 + 0.2e1*_t362 + _t905;
  const double _t1112 = _t1111*_t465;
  const double _t1113 = _t1062 + _t1065 - _t1067 - _t1068 - _t1070 - _t1072 - _t1075 - _t1077 - _t1079 - _t1080 - _t1081 - _t1083 + _t1086 + _t1100 + _t1102 + _t1103*_t359 + _t1104*_t367 + _t1105*_t903 + _t1106 + _t1112;
  const double _t1114 = 0.6e1*_t331;
  const double _t1115 = _t113*_t606;
  const double _t1116 = _t349*_t651;
  const double _t1117 = _t356*_t651;
  const double _t1118 = _t35*_t388;
  const double _t1119 = _t1118*_t155;
  const double _t1120 = _t1119*nb;
  const double _t1121 = _t130*_t383;
  const double _t1123 = _t159*_t16;
  const double _t1126 = _hc1[7]*_t1125;
  const double _t1129 = _hc1[6]*_t16;
  const double _t1130 = -_hc1[10]*_t1128 - _t1124*_t1129 - _t1126;
  const double _t1131 = _hc1[3]*_t1125;
  const double _t1132 = _hc1[2]*_t16;
  const double _t1133 = -_hc1[7]*_t1128 - _t1124*_t1132 - _t1131;
  const double _t1134 = _t1121*_t374 + _t1122*_t132 - _t1123*_t1124 - _t1130*_t81 - _t1133*_t85 + (0.7e1 / 0.54e2)*_t506;
  const double _t1135 = _t1134*_t22;
  const double _t1136 = _t1135*_t43;
  const double _t1137 = _t1136*nb;
  const double _t1138 = _t128*na;
  const double _t1141 = _t1140*_t131;
  const double _t1142 = _t1138*_t1141;
  const double _t1143 = _t1142*_t53;
  const double _t1144 = -_t1120 + _t1137 + _t1143;
  const double _t1145 = _t226*_t388;
  const double _t1146 = _t388*_t71;
  const double _t1147 = _t1146*_t185;
  const double _t1148 = _t1147*nb;
  const double _t1149 = _t189*_t387;
  const double _t1150 = _t1149*_t46;
  const double _t1151 = _t1150*_t188;
  const double _t1152 = _t1151*nb;
  const double _t1153 = _t393*_t398;
  const double _t1154 = (0.4e1 / 0.3e1)*_t1153;
  const double _t1155 = _t393*_t400;
  const double _t1156 = _t1155*_t127;
  const double _t1157 = (0.4e1 / 0.3e1)*_t1156;
  const double _t1158 = (0.4e1 / 0.3e1)*_t393;
  const double _t1159 = _t1158*_t404;
  const double _t1160 = _t1159*_t127;
  const double _t1161 = -_t1154 - _t1157 + _t1160;
  const double _t1162 = _t1145 + _t1148 - _t1152 + _t1161;
  const double _t1163 = _hc3[51]*_t407;
  const double _t1165 = _hc3[45]*_t409 + _hc3[96]*_t1164 + _t1163;
  const double _t1166 = (0.1e1 / 0.2e1)*_hc3[61]*_t10*_t130*_t46 - _t1165;
  const double _t1167 = _hc3[31]*_t407;
  const double _t1168 = _hc3[25]*_t409 + _hc3[86]*_t1164 + _t1167;
  const double _t1169 = (0.1e1 / 0.2e1)*_hc3[51]*_t10*_t130*_t46 - _t1168;
  const double _t1170 = _t137*_t588;
  const double _t1171 = _hc3[86]*_t407;
  const double _t1172 = _hc3[111]*_t1164 + _hc3[80]*_t409 + _t1171;
  const double _t1173 = (0.1e1 / 0.2e1)*_hc3[96]*_t10*_t130*_t46 - _t1172;
  const double _t1174 = _t143*_t397;
  const double _t1175 = _t1174*_t71;
  const double _t1176 = _t22*_t221;
  const double _t1177 = _t1176*_t127;
  const double _t1178 = _t1177*_t134;
  const double _t1179 = _t435*nb;
  const double _t1180 = _t200*_t403;
  const double _t1181 = _t127*_t134;
  const double _t1182 = _t1180*_t1181;
  const double _t1183 = _hc0[2]*_t21;
  const double _t1184 = _t1183*_t239;
  const double _t1185 = _t1184*_t35;
  const double _t1186 = _t1181*_t1185;
  const double _t1187 = _t189*_t46;
  const double _t1188 = _t1187*_t71;
  const double _t1189 = _t127*_t143;
  const double _t1190 = _t1188*_t1189;
  const double _t1191 = _t1154 + _t1157 - _t1160;
  const double _t1193 = _hc3[25]*_t1192;
  const double _t1194 = _hc3[15]*_t130;
  const double _t1198 = _hc3[80]*_t1197 + _t1120 - _t1137 - _t1143 + _t1193 + _t1194*_t1195;
  const double _t1199 = -_t1145 - _t1148 + _t1152 + _t1166*_t46 - _t1169*_t93 + (0.1e1 / 0.2e1)*_t1170 - _t1173*_t81 - _t1175 - _t1178 + _t1179 + _t1182 + _t1186 + _t1190 + _t1191 + _t1198 - _t205*_t409;
  const double _t1200 = _hc5[0]*_t1199;
  const double _t1201 = _hc6[51]*_t407;
  const double _t1202 = _hc7[45]*_t409 + _t1201;
  const double _t1203 = (0.1e1 / 0.2e1)*_hc7[61]*_t10*_t130*_t46 - _t1202;
  const double _t1204 = _t1203*_t46;
  const double _t1205 = _hc6[25]*_t409;
  const double _t1206 = (0.1e1 / 0.2e1)*_hc6[51]*_t10*_t130*_t46 - _t1205;
  const double _t1207 = _t137*_t764;
  const double _t1208 = _hc7[15]*_t130;
  const double _t1209 = _hc6[25]*_t1192 + _t1195*_t1208;
  const double _t1210 = _t1204 - _t1206*_t93 + (0.1e1 / 0.2e1)*_t1207 + _t1209 - _t255*_t409;
  const double _t1211 = _t103*_t1210;
  const double _t1212 = _t140*_t783;
  const double _t1213 = _t140*_t788;
  const double _t1214 = 0.2e1*_t267;
  const double _t1215 = 0.2e1*_t420;
  const double _t1216 = _t333*_t446;
  const double _t1217 = _hc5[1]*_t245;
  const double _t1218 = _hc5[2]*_t95;
  const double _t1219 = _t102*_t1218;
  const double _t1220 = _t1219*_t146;
  const double _t1221 = _t262*_t265;
  const double _t1222 = _t264*_t780;
  const double _t1223 = _t1175 + _t1178 - _t1179 - _t1182 - _t1186 - _t1190 + _t1200 + _t1211 + _t1212 + _t1213 + _t1214*_t413 + _t1215*_t417 + _t1216 + _t1217*_t139 + _t1220 + _t1221*_t139 + _t1222*_t139;
  const double _t1224 = _t188*_t388;
  const double _t1225 = _t1224*nb + _t430;
  const double _t1226 = _t1225 + _t2*(_t1144 + _t1162 + _t1223) + 0.2e1*_t414 + 0.2e1*_t418 + 0.2e1*_t419 + _t449;
  const double _t1227 = _t35*_t426;
  const double _t1228 = _t1227*_t155;
  const double _t1229 = _t1228*nb;
  const double _t1232 = _hc1[7]*_t1231;
  const double _t1234 = -_hc1[10]*_t1233 - _t1129*_t1230 - _t1232;
  const double _t1235 = _hc1[3]*_t1231;
  const double _t1236 = -_hc1[7]*_t1233 - _t1132*_t1230 - _t1235;
  const double _t1237 = _t1121*_t423 - _t1123*_t1230 - _t1234*_t81 - _t1236*_t85 + _t132*_t669 + (0.7e1 / 0.27e2)*_t506;
  const double _t1238 = _t1237*_t22;
  const double _t1239 = _t1238*_t43;
  const double _t1240 = _t1239*nb;
  const double _t1242 = _t1142*_t1241;
  const double _t1243 = -_t1229 + _t1240 + _t1242;
  const double _t1244 = _t226*_t426;
  const double _t1245 = _t426*_t71;
  const double _t1246 = _t1245*_t185;
  const double _t1247 = _t1246*nb;
  const double _t1248 = _t189*_t425;
  const double _t1249 = _t1248*_t46;
  const double _t1250 = _t1249*_t188;
  const double _t1251 = _t1250*nb;
  const double _t1252 = (0.8e1 / 0.3e1)*_t1153;
  const double _t1253 = (0.8e1 / 0.3e1)*_t1156;
  const double _t1254 = (0.8e1 / 0.3e1)*_t393;
  const double _t1255 = _t1254*_t404;
  const double _t1256 = _t1255*_t127;
  const double _t1257 = -_t1252 - _t1253 + _t1256;
  const double _t1258 = _t1244 + _t1247 - _t1251 + _t1257;
  const double _t1259 = _hc3[51]*_t437;
  const double _t1261 = _hc3[45]*_t439 + _hc3[96]*_t1260 + _t1259;
  const double _t1262 = _hc3[61]*_t10*_t130*_t46 - _t1261;
  const double _t1263 = _hc3[31]*_t437;
  const double _t1264 = _hc3[25]*_t439 + _hc3[86]*_t1260 + _t1263;
  const double _t1265 = _hc3[51]*_t10*_t130*_t46 - _t1264;
  const double _t1266 = _hc3[86]*_t437;
  const double _t1267 = _hc3[111]*_t1260 + _hc3[80]*_t439 + _t1266;
  const double _t1268 = _hc3[96]*_t10*_t130*_t46 - _t1267;
  const double _t1269 = _t133*_t397;
  const double _t1270 = (0.4e1 / 0.3e1)*_t1269;
  const double _t1271 = _t1270*_t71;
  const double _t1272 = _t1177*_t143;
  const double _t1273 = (0.4e1 / 0.3e1)*_t133;
  const double _t1274 = _t1273*_t404;
  const double _t1275 = _t1274*nb;
  const double _t1276 = _t1180*_t1189;
  const double _t1277 = _t1185*_t1189;
  const double _t1278 = _t127*_t1273;
  const double _t1279 = _t1188*_t1278;
  const double _t1282 = _hc3[25]*_t1280 + _t1194*_t235 + _t1229 - _t1240 - _t1242 + _t1281*_t593;
  const double _t1283 = _t1170 - _t1244 - _t1247 + _t1251 + _t1252 + _t1253 - _t1256 + _t1262*_t46 - _t1265*_t93 - _t1268*_t81 - _t1271 - _t1272 + _t1275 + _t1276 + _t1277 + _t1279 + _t1282 - _t205*_t439;
  const double _t1284 = _hc5[0]*_t1283;
  const double _t1285 = _hc6[51]*_t437;
  const double _t1286 = _hc7[45]*_t439 + _t1285;
  const double _t1287 = _hc7[61]*_t10*_t130*_t46 - _t1286;
  const double _t1288 = _t1287*_t46;
  const double _t1289 = _hc6[25]*_t439;
  const double _t1290 = _hc6[51]*_t10*_t130*_t46 - _t1289;
  const double _t1291 = _hc6[25]*_t1280;
  const double _t1292 = _t1208*_t235 + _t1291;
  const double _t1293 = _t1207 + _t1292 - _t255*_t439;
  const double _t1294 = _t1288 - _t1290*_t93 + _t1293;
  const double _t1295 = _t103*_t1294;
  const double _t1296 = _t147*_t783;
  const double _t1297 = _t147*_t788;
  const double _t1298 = _hc6[25]*_t373;
  const double _t1299 = (0.8e1 / 0.3e1)*_t1298;
  const double _t1300 = _hc7[15]*_t385;
  const double _t1301 = _t1299 + (0.8e1 / 0.3e1)*_t1300;
  const double _t1302 = 0.2e1*_hc7[45]*_t10*_t130*_t46 - _t1301;
  const double _t1303 = _t1302*_t333;
  const double _t1304 = _t1217*_t146;
  const double _t1305 = _t1221*_t146;
  const double _t1306 = _t1222*_t146;
  const double _t1307 = 0.2e1*_t1219;
  const double _t1308 = _t1214*_t442 + _t1215*_t446 + _t1271 + _t1272 - _t1275 - _t1276 - _t1277 - _t1279 + _t1284 + _t1295 + _t1296 + _t1297 + _t1303 + _t1304 + _t1305 + _t1306 + _t1307*_t146;
  const double _t1309 = 0.2e1*_t333;
  const double _t1310 = _t1273*_t400;
  const double _t1311 = _t188*_t426;
  const double _t1312 = (0.8e1 / 0.3e1)*_t394;
  const double _t1313 = -_t127*_t1312 + _t1311*nb;
  const double _t1314 = (0.1e1 / 0.2e1)*_hc3[61]*_t10*_t106*_t130 - _t1165;
  const double _t1315 = _hc3[45]*_t392;
  const double _t1316 = _t1*_t1315;
  const double _t1317 = _t389*nb;
  const double _t1318 = _t288*_t388;
  const double _t1319 = _t1146*_t278;
  const double _t1320 = _t108*_t1150;
  const double _t1321 = _t106*_t1149;
  const double _t1322 = _t108*_t1321;
  const double _t1323 = _t134*na;
  const double _t1324 = _t1323*_t400;
  const double _t1325 = _t112*_t397;
  const double _t1326 = _t1325*_t134;
  const double _t1327 = _t394*na;
  const double _t1328 = (0.2e1 / 0.3e1)*_t1327;
  const double _t1329 = (0.2e1 / 0.3e1)*_t1153;
  const double _t1330 = _t22*_t276;
  const double _t1331 = _t127*_t1330;
  const double _t1332 = _t1331*_t134;
  const double _t1333 = _t393*_t452;
  const double _t1334 = _t1333*_t395;
  const double _t1335 = _t1155*_t395;
  const double _t1336 = _t1323*_t404;
  const double _t1337 = _t455*nb;
  const double _t1338 = _t1337*_t134;
  const double _t1339 = _t393*_t395;
  const double _t1340 = _t1339*_t404;
  const double _t1341 = _t1339*_t455;
  const double _t1342 = _t112*_t1187;
  const double _t1343 = _t1181*_t1342;
  const double _t1344 = _t106*_t189;
  const double _t1345 = _t1344*_t71;
  const double _t1346 = _t1181*_t1345;
  const double _t1348 = _t132*_t1347;
  const double _t1349 = _t1348*_t403;
  const double _t1350 = _t1349*_t395;
  const double _t1351 = _t1*_t1350;
  const double _t1352 = _t1183*_t296;
  const double _t1353 = _t1181*_t35;
  const double _t1354 = _t1352*_t1353;
  const double _t1355 = (0.1e1 / 0.2e1)*_hc3[51]*_t10*_t106*_t130 - _t1168;
  const double _t1356 = (0.1e1 / 0.2e1)*_hc3[96]*_t10*_t106*_t130 - _t1172;
  const double _t1357 = _t1198 - _t1355*_t93 - _t1356*_t81 - _t299*_t409;
  const double _t1358 = _t1314*_t46 + _t1316 - _t1317 - _t1318 - _t1319 + _t1320 + _t1322 - _t1324 - _t1326 + _t1328 + _t1329 - _t1332 + _t1334 + _t1335 + _t1336 + _t1338 - _t1340 - _t1341 + _t1343 + _t1346 - _t135 + _t1351 + _t1354 + _t1357 - _t390;
  const double _t1359 = _hc5[0]*_t1358;
  const double _t1360 = (0.1e1 / 0.2e1)*_hc7[61]*_t10*_t106*_t130 - _t1202;
  const double _t1361 = _t1360*_t46;
  const double _t1362 = _hc7[45]*_t392;
  const double _t1363 = _t1*_t1362;
  const double _t1364 = (0.1e1 / 0.2e1)*_hc6[51]*_t10*_t106*_t130 - _t1205;
  const double _t1365 = _t1209 - _t1364*_t93 - _t325*_t409;
  const double _t1366 = _t1361 + _t1363 + _t1365;
  const double _t1367 = _t103*_t1366;
  const double _t1368 = _t1014*_t140;
  const double _t1369 = _t267*_t459;
  const double _t1370 = _t331*_t413;
  const double _t1371 = _t417*_t464;
  const double _t1372 = _t420*_t461;
  const double _t1373 = _t333*_t461;
  const double _t1374 = _t417*_t465;
  const double _t1375 = _hc5[2]*_t140;
  const double _t1376 = _t1022*_t1375;
  const double _t1377 = _hc5[1]*_t318;
  const double _t1378 = _t265*_t328;
  const double _t1379 = _t102*_t1021;
  const double _t1380 = _t1218*_t124;
  const double _t1381 = _t1022*_t780;
  const double _t1382 = _t1225 + _t2*(_t1144 + _t1317 + _t1318 + _t1319 - _t1320 - _t1322 + _t1324 + _t1326 - _t1328 - _t1329 + _t1332 - _t1334 - _t1335 - _t1336 - _t1338 + _t1340 + _t1341 - _t1343 - _t1346 + _t135 - _t1351 - _t1354 + _t1359 + _t1367 + _t1368 + _t1369 + _t1370 + _t1371 + _t1372 + _t1373 + _t1374 + _t1376 + _t1377*_t139 + _t1378*_t139 + _t1379*_t139 + _t1380*_t139 + _t1381*_t139 + _t390) + _t421 + _t466;
  const double _t1383 = _hc3[61]*_t10*_t106*_t130 - _t1261;
  const double _t1384 = _t427*nb;
  const double _t1385 = _t288*_t426;
  const double _t1386 = _t1245*_t278;
  const double _t1387 = _t108*_t1249;
  const double _t1388 = _t106*_t1248;
  const double _t1389 = _t108*_t1388;
  const double _t1390 = _t433*na;
  const double _t1391 = _t112*_t1174;
  const double _t1392 = _t1331*_t143;
  const double _t1393 = _t143*na;
  const double _t1394 = _t1393*_t404;
  const double _t1395 = _t468*nb;
  const double _t1396 = _t1189*_t1342;
  const double _t1397 = _t1189*_t1345;
  const double _t1398 = (0.4e1 / 0.3e1)*_t1349;
  const double _t1399 = _t127*_t1398;
  const double _t1400 = _t1*_t1399;
  const double _t1401 = _t1189*_t35;
  const double _t1402 = _t1352*_t1401;
  const double _t1403 = _t429*na;
  const double _t1404 = _t1158*_t453;
  const double _t1405 = _t1158*_t456;
  const double _t1406 = _t1403 + _t1404 - _t1405;
  const double _t1407 = _hc3[51]*_t10*_t106*_t130 - _t1264;
  const double _t1408 = _hc3[96]*_t10*_t106*_t130 - _t1267;
  const double _t1409 = _t1282 - _t1407*_t93 - _t1408*_t81 - _t299*_t439;
  const double _t1410 = _t1191 + 0.2e1*_t1316 + _t1383*_t46 - _t1384 - _t1385 - _t1386 + _t1387 + _t1389 - _t1390 - _t1391 - _t1392 + _t1394 + _t1395 + _t1396 + _t1397 + _t1400 + _t1402 + _t1406 + _t1409 - _t144 - _t428;
  const double _t1411 = _hc5[0]*_t1410;
  const double _t1412 = _hc7[61]*_t10*_t106*_t130 - _t1286;
  const double _t1413 = _t1412*_t46;
  const double _t1414 = 0.2e1*_t1363;
  const double _t1415 = _hc6[51]*_t10*_t106*_t130 - _t1289;
  const double _t1416 = _t1292 - _t325*_t439;
  const double _t1417 = -_t1415*_t93 + _t1416;
  const double _t1418 = _t1413 + _t1414 + _t1417;
  const double _t1419 = _t103*_t1418;
  const double _t1420 = _t1014*_t147;
  const double _t1421 = _t267*_t474;
  const double _t1422 = _t331*_t442;
  const double _t1423 = _t446*_t464;
  const double _t1424 = _t420*_t476;
  const double _t1425 = _t333*_t476;
  const double _t1426 = _t446*_t465;
  const double _t1427 = _hc5[2]*_t147;
  const double _t1428 = _t1022*_t1427;
  const double _t1429 = -_t1403 - _t1404 + _t1405;
  const double _t1430 = _t1378*_t146;
  const double _t1431 = _t1380*_t146;
  const double _t1432 = _t1377*_t146 + _t1379*_t146 + _t1381*_t146 + _t1390 + _t1391 + _t1392 - _t1394 - _t1395 - _t1396 - _t1397 - _t1400 - _t1402 + _t1430 + _t1431 + _t144;
  const double _t1433 = _t351*_t388;
  const double _t1434 = _t1433*nb;
  const double _t1436 = _t1149*_t1435;
  const double _t1437 = _t1436*nb;
  const double _t1438 = _t1224 + _t1429 + _t1434 - _t1437;
  const double _t1439 = _t137*_t993;
  const double _t1441 = _t1440*_t22;
  const double _t1442 = _t143*_t1441;
  const double _t1443 = _t134*_t345;
  const double _t1444 = _t127*_t22;
  const double _t1445 = _t1443*_t1444;
  const double _t1446 = _t1393*_t455;
  const double _t1447 = _t343*_t403;
  const double _t1448 = _t1181*_t1447;
  const double _t1449 = _t1183*_t355;
  const double _t1450 = _t1449*_t35;
  const double _t1451 = _t1181*_t1450;
  const double _t1452 = _t112*_t1344;
  const double _t1453 = _t1189*_t1452;
  const double _t1454 = _t106*_t1314 - _t1224 + _t1357 + _t1406 - _t1434 + _t1437 + (0.1e1 / 0.2e1)*_t1439 - _t1442 - _t1445 + _t1446 + _t1448 + _t1451 + _t1453;
  const double _t1455 = _hc5[0]*_t1454;
  const double _t1456 = _t106*_t1360;
  const double _t1457 = _t1003*_t137;
  const double _t1458 = _t1365 + _t1456 + (0.1e1 / 0.2e1)*_t1457;
  const double _t1459 = _t103*_t1458;
  const double _t1460 = _hc5[1]*_t367;
  const double _t1461 = _t140*_t1460;
  const double _t1462 = _t1012*_t140;
  const double _t1463 = 0.2e1*_t464;
  const double _t1464 = _t465*_t476;
  const double _t1465 = _hc5[1]*_t359;
  const double _t1466 = _t1021*_t124;
  const double _t1467 = _t146*_t1466;
  const double _t1468 = _t265*_t367;
  const double _t1469 = _t1018*_t139 + _t139*_t1465 + _t139*_t1468 + _t1442 + _t1445 - _t1446 - _t1448 - _t1451 - _t1453 + _t1455 + _t1459 + _t1461 + _t1462 + _t1463*_t461 + _t1464 + _t1467 + _t371*_t459;
  const double _t1470 = _t1225 + _t2*(_t1144 + _t1438 + _t1469) + 0.2e1*_t460 + 0.2e1*_t462 + 0.2e1*_t463 + _t479;
  const double _t1471 = _t351*_t426;
  const double _t1472 = _t1471*nb;
  const double _t1473 = _t1248*_t1435;
  const double _t1474 = _t1473*nb;
  const double _t1475 = _t1312*na;
  const double _t1476 = _t1254*_t453;
  const double _t1477 = _t1254*_t456;
  const double _t1478 = -_t1475 - _t1476 + _t1477;
  const double _t1479 = _t1311 + _t1472 - _t1474 + _t1478;
  const double _t1480 = _t1273*_t1441;
  const double _t1481 = _t143*_t1444;
  const double _t1482 = _t1481*_t345;
  const double _t1483 = _t1273*_t455;
  const double _t1484 = _t1483*na;
  const double _t1485 = _t1189*_t1447;
  const double _t1486 = _t1189*_t1450;
  const double _t1487 = _t1278*_t1452;
  const double _t1488 = _t106*_t1383 - _t1311 + _t1409 + _t1439 - _t1472 + _t1474 + _t1475 + _t1476 - _t1477 - _t1480 - _t1482 + _t1484 + _t1485 + _t1486 + _t1487;
  const double _t1489 = _hc5[0]*_t1488;
  const double _t1490 = _t106*_t1412;
  const double _t1491 = _t1417 + _t1457 + _t1490;
  const double _t1492 = _t103*_t1491;
  const double _t1493 = _t1460*_t147;
  const double _t1494 = _t1012*_t147;
  const double _t1495 = 0.2e1*_hc7[45]*_t10*_t106*_t130 - _t1301;
  const double _t1496 = _t1495*_t465;
  const double _t1497 = _t146*_t1465;
  const double _t1498 = _t146*_t1468;
  const double _t1499 = _t1018*_t146;
  const double _t1500 = 0.2e1*_t1021;
  const double _t1501 = _t124*_t1500;
  const double _t1502 = _t146*_t1501 + _t1463*_t476 + _t1480 + _t1482 - _t1484 - _t1485 - _t1486 - _t1487 + _t1489 + _t1492 + _t1493 + _t1494 + _t1496 + _t1497 + _t1498 + _t1499 + _t371*_t474;
  const double _t1503 = _t1273*_t128;
  const double _t1504 = _t1273*_t452;
  const double _t1505 = _t1222*_t149;
  const double _t1506 = _hc6[5]*_t98;
  const double _t1507 = -0.10e2 / 0.3e1*_t1506 + 0.2e1*_t483;
  const double _t1508 = _t1507*_t333;
  const double _t1509 = _t18*_t758;
  const double _t1510 = _hc6[58]*_t18*_t46 - _t249;
  const double _t1511 = _t1510*_t46;
  const double _t1512 = _t1509 + _t1511 - _t249*_t46 + _t260;
  const double _t1513 = _t103*_t1512;
  const double _t1514 = _t1221*_t149;
  const double _t1515 = _t1217*_t149;
  const double _t1516 = _t1215*_t484 + _t1307*_t149 + _t1505 + _t1508 + _t1513 + _t1514 + _t1515;
  const double _t1518 = _t1517*_t489;
  const double _t1519 = _t1222*_t151;
  const double _t1520 = _hc6[56]*_t19;
  const double _t1521 = _t1520*_t239;
  const double _t1522 = _t1521 + _t200*_t489;
  const double _t1523 = _t103*_t1522;
  const double _t1524 = _t1221*_t151;
  const double _t1525 = _t1217*_t151;
  const double _t1526 = _t1215*_t490 + _t1307*_t151 + _t1518*_t333 + _t1519 + _t1523 + _t1524 + _t1525;
  const double _t1527 = _t465*_t484;
  const double _t1528 = _hc6[58]*_t106*_t482;
  const double _t1529 = -_t106*_t249 + _t1528 + _t199*_t494;
  const double _t1530 = _t103*_t1529;
  const double _t1531 = _t1378*_t149;
  const double _t1532 = _t464*_t484;
  const double _t1533 = _t1380*_t149;
  const double _t1534 = _t1379*_t149;
  const double _t1535 = _t1377*_t149;
  const double _t1536 = _hc6[56]*_t106*_t19 - _t320;
  const double _t1537 = _t1536*_t46;
  const double _t1538 = _t1537 + _t199*_t489;
  const double _t1539 = _t103*_t1538;
  const double _t1540 = _t333*_t499;
  const double _t1541 = _t1378*_t151;
  const double _t1542 = _t420*_t499;
  const double _t1543 = _t1380*_t151;
  const double _t1544 = _t1379*_t151;
  const double _t1545 = _t1377*_t151;
  const double _t1547 = _t1546*_t494;
  const double _t1548 = _t1018*_t149;
  const double _t1549 = _t18*_t999;
  const double _t1550 = _t1000*_t18;
  const double _t1551 = _t1549 + _t1550;
  const double _t1552 = _t103*_t1551;
  const double _t1553 = _t1468*_t149;
  const double _t1554 = _t1465*_t149;
  const double _t1555 = _t1463*_t495 + _t149*_t1501 + _t1547*_t465 + _t1548 + _t1552 + _t1553 + _t1554;
  const double _t1556 = _t1018*_t151;
  const double _t1557 = _hc6[1]*_t120;
  const double _t1558 = 0.2e1*_hc6[36]*_t106*_t19 - 0.10e2 / 0.3e1*_t1557;
  const double _t1559 = _t1558*_t465;
  const double _t1560 = _t1094*_t19;
  const double _t1561 = _t106*_t1536;
  const double _t1562 = -_t106*_t320 + _t1560 + _t1561 + _t365;
  const double _t1563 = _t103*_t1562;
  const double _t1564 = _t1468*_t151;
  const double _t1565 = _t1465*_t151;
  const double _t1566 = _t1463*_t499 + _t1501*_t151 + _t1556 + _t1559 + _t1563 + _t1564 + _t1565;
  const double _t1569 = _hc1[3]*_t1568;
  const double _t1570 = _t1567*_t1569;
  const double _t1572 = _t378*_t504;
  const double _t1576 = _hc1[7]*_t1575;
  const double _t1577 = (0.1e1 / 0.18e2)*_hc1[1]*_t14*_t15*_t512*_t82 + (0.1e1 / 0.48e2)*_hc1[6]*_t160*_t20*_t381*_t512 - 0.1e1 / 0.72e2*_t1570 - _t1571*_t1572 - 0.1e1 / 0.288e3*_t1576;
  const double _t1578 = _t1577*_t22;
  const double _t1579 = _t1578*_t43;
  const double _t1580 = _t127*_t128;
  const double _t1583 = _t1582*_t378;
  const double _t1584 = _t1580*_t1583;
  const double _t1586 = _t131*_t1585;
  const double _t1587 = _t1580*_t1586;
  const double _t1588 = _t1579*nb - 0.1e1 / 0.6e1*_t1584 + (0.1e1 / 0.3e1)*_t1587;
  const double _t1589 = -_hc3[45]*_t521 + (0.1e1 / 0.4e1)*_hc3[51]*_t160*_t504;
  const double _t1590 = _t129*_t398;
  const double _t1591 = _t398*_t507;
  const double _t1592 = _t129*_t514;
  const double _t1593 = (0.1e1 / 0.12e2)*_t507;
  const double _t1594 = -_t1590*_t514 + (0.1e1 / 0.12e2)*_t1591 - _t1592*_t401 + _t1592*_t405 + _t1593*_t401 - _t1593*_t405;
  const double _t1595 = _t408*_t504;
  const double _t1596 = -_hc3[25]*_t521 + (0.1e1 / 0.4e1)*_hc3[31]*_t160*_t504;
  const double _t1597 = -_hc3[80]*_t521 + (0.1e1 / 0.4e1)*_hc3[86]*_t160*_t504;
  const double _t1598 = -0.1e1 / 0.3e1*_hc3[15]*_t512*_t82 + _t1588 + _t1595 + _t1596*_t93 + _t1597*_t81;
  const double _t1599 = _t1589*_t46 - _t1594 - _t1598;
  const double _t1600 = _hc5[0]*_t1599;
  const double _t1601 = _hc7[45]*_t46;
  const double _t1602 = -0.1e1 / 0.3e1*_hc7[15]*_t512*_t82 + _t1298*_t545;
  const double _t1603 = (0.1e1 / 0.4e1)*_hc6[51]*_t160*_t46*_t504 - _t1601*_t521 - _t1602;
  const double _t1604 = _t103*_t1603;
  const double _t1605 = _t267*_t530;
  const double _t1606 = 0.2e1*_t525;
  const double _t1607 = _hc7[15]*_t420;
  const double _t1608 = _hc6[25]*_t420;
  const double _t1609 = _t1218*_t523;
  const double _t1610 = _hc7[15]*_t521;
  const double _t1611 = _hc6[25]*_t518;
  const double _t1612 = _t102*_t780;
  const double _t1613 = _t518*_t523;
  const double _t1614 = _hc5[1]*_t413;
  const double _t1615 = _t265*_t417;
  const double _t1616 = _t102*_t1375;
  const double _t1617 = _t146*_t1616;
  const double _t1618 = _t146*_t1614 + _t146*_t1615 + _t1617;
  const double _t1619 = _t1594 + _t1600 + _t1604 + _t1605 + _t1606*_t417 - _t1607*_t521 + _t1608*_t518 + _t1609*_t518 - _t1610*_t333 + _t1611*_t333 + _t1612*_t1613 + _t1618;
  const double _t1620 = _t2*(_t1588 + _t1619) + _t531;
  const double _t1621 = -_hc3[45]*_t540 + (0.1e1 / 0.2e1)*_hc3[51]*_t160*_t504;
  const double _t1622 = _t131*_t1590;
  const double _t1623 = _t129*_t131;
  const double _t1624 = _t1623*_t535;
  const double _t1625 = (0.1e1 / 0.6e1)*_t507;
  const double _t1626 = (0.1e1 / 0.6e1)*_t1591 - _t1622*_t535 - _t1624*_t401 + _t1624*_t405 + _t1625*_t401 - _t1625*_t405;
  const double _t1627 = _t438*_t504;
  const double _t1628 = -_hc3[25]*_t540 + (0.1e1 / 0.2e1)*_hc3[31]*_t160*_t504;
  const double _t1629 = -_hc3[80]*_t540 + (0.1e1 / 0.2e1)*_hc3[86]*_t160*_t504;
  const double _t1630 = (0.1e1 / 0.9e1)*_hc1[1]*_t14*_t15*_t512*_t82 + (0.1e1 / 0.24e2)*_hc1[6]*_t160*_t20*_t381*_t512 - 0.1e1 / 0.36e2*_t1570 - 0.1e1 / 0.144e3*_t1576 - _t379*_t504;
  const double _t1631 = _t1630*_t22;
  const double _t1632 = _t1631*_t43;
  const double _t1633 = _t1581*_t378;
  const double _t1634 = _t1633*_t545;
  const double _t1635 = -_t1580*_t1634 + (0.2e1 / 0.3e1)*_t1587;
  const double _t1636 = _t1632*nb + _t1635;
  const double _t1637 = -0.2e1 / 0.3e1*_hc3[15]*_t512*_t82 + _t1636;
  const double _t1638 = _t1627 + _t1628*_t93 + _t1629*_t81 + _t1637;
  const double _t1639 = _t1621*_t46 - _t1626 - _t1638;
  const double _t1640 = _hc5[0]*_t1639;
  const double _t1641 = -0.2e1 / 0.3e1*_hc7[15]*_t512*_t82 + _t415*_t504;
  const double _t1642 = (0.1e1 / 0.2e1)*_hc6[51]*_t160*_t46*_t504 - _t1601*_t540 - _t1641;
  const double _t1643 = _t103*_t1642;
  const double _t1644 = _t417*_t541;
  const double _t1645 = _t446*_t525;
  const double _t1646 = _t267*_t542;
  const double _t1647 = _hc5[1]*_t442;
  const double _t1648 = _t265*_t446;
  const double _t1649 = _t102*_t1427;
  const double _t1650 = _hc6[25]*_t539;
  const double _t1651 = _t523*_t539;
  const double _t1652 = _hc7[15]*_t540;
  const double _t1653 = -_t1607*_t540 + _t1608*_t539 + _t1609*_t539 + _t1612*_t1651 + _t1626 + _t1650*_t333 - _t1652*_t333;
  const double _t1654 = _t139*_t1647 + _t139*_t1648 + _t139*_t1649 + _t1618 + _t1643 + _t1644 + _t1645 + _t1646 + _t1653;
  const double _t1655 = _t1636 + _t1654;
  const double _t1656 = (0.2e1 / 0.9e1)*_hc1[1]*_t14*_t15*_t512*_t82 + (0.1e1 / 0.12e2)*_hc1[6]*_t160*_t20*_t381*_t512 - 0.1e1 / 0.18e2*_t1570 - 0.1e1 / 0.72e2*_t1576 - _t424*_t504;
  const double _t1657 = _t1656*_t22;
  const double _t1658 = _t1657*_t43;
  const double _t1659 = -0.2e1 / 0.3e1*_t1584 + (0.4e1 / 0.3e1)*_t1587;
  const double _t1660 = _t1658*nb + _t1659;
  const double _t1661 = _hc3[45]*_t46;
  const double _t1662 = _t398*_t506;
  const double _t1663 = _t1623*_t549;
  const double _t1664 = _t506*_t545;
  const double _t1665 = -_t1622*_t549 + _t1662*_t545 - _t1663*_t401 + _t1663*_t405 + _t1664*_t401 - _t1664*_t405;
  const double _t1666 = _hc3[31]*_t130*_t66;
  const double _t1667 = -0.4e1 / 0.3e1*_hc3[15]*_t512*_t82 - 0.1e1 / 0.6e1*_hc3[80]*_t160*_t5*_t512*_t6 + _hc3[86]*_t1573*_t440 + _t1627 + _t1660 + (0.4e1 / 0.3e1)*_t1666;
  const double _t1668 = _hc3[51]*_t160*_t46*_t504 - _t1661*_t520 - _t1665 - _t1667;
  const double _t1669 = _hc5[0]*_t1668;
  const double _t1670 = _t1601*_t520;
  const double _t1671 = -0.4e1 / 0.3e1*_hc7[15]*_t512*_t82 + _t444*_t504;
  const double _t1672 = _hc6[51]*_t160*_t46*_t504 - _t1670 - _t1671;
  const double _t1673 = _t103*_t1672;
  const double _t1674 = _t267*_t556;
  const double _t1675 = _t146*_t1647;
  const double _t1676 = _t146*_t1648;
  const double _t1677 = 0.2e1*_t1649;
  const double _t1678 = _t1218*_t554;
  const double _t1679 = _t1612*_t554;
  const double _t1680 = _t1665 + _t1678 + _t1679 + _t333*_t552 - _t333*_t553 + _t420*_t552 - _t420*_t553;
  const double _t1681 = _t146*_t1677 + _t1669 + _t1673 + _t1674 + 0.2e1*_t1675 + 0.2e1*_t1676 + _t1680 + _t446*_t555;
  const double _t1683 = -0.1e1 / 0.12e2*_hc3[80]*_t160*_t5*_t512*_t6 + _hc3[86]*_t1682 + _t1595 + _t1637 + (0.2e1 / 0.3e1)*_t1666;
  const double _t1684 = (0.1e1 / 0.2e1)*_hc3[51]*_t160*_t46*_t504 - _t1626 - _t1661*_t540 - _t1683;
  const double _t1685 = _hc5[0]*_t1684;
  const double _t1686 = -_t1592*_t453 + _t1592*_t456 + _t1593*_t453 - _t1593*_t456 + _t509*na - _t515*na;
  const double _t1687 = _t106*_t1589 - _t1598 - _t1686;
  const double _t1688 = _hc5[0]*_t1687;
  const double _t1689 = _hc7[45]*_t106;
  const double _t1690 = (0.1e1 / 0.4e1)*_hc6[51]*_t106*_t160*_t504 - _t1602 - _t1689*_t521;
  const double _t1691 = _t103*_t1690;
  const double _t1692 = _t331*_t530;
  const double _t1693 = _hc7[15]*_t464;
  const double _t1694 = _hc6[25]*_t464;
  const double _t1695 = _t1021*_t523;
  const double _t1696 = _t124*_t780;
  const double _t1697 = _hc5[1]*_t459;
  const double _t1698 = _t146*_t1697;
  const double _t1699 = _t265*_t461;
  const double _t1700 = _t146*_t1699;
  const double _t1701 = _t124*_t1375;
  const double _t1702 = _t146*_t1701;
  const double _t1703 = _t1698 + _t1700 + _t1702;
  const double _t1704 = _t1606*_t461 - _t1610*_t465 + _t1611*_t465 + _t1613*_t1696 + _t1686 + _t1688 + _t1691 + _t1692 - _t1693*_t521 + _t1694*_t518 + _t1695*_t518 + _t1703;
  const double _t1705 = _t2*(_t1588 + _t1704) + _t531;
  const double _t1706 = -_t1624*_t453 + _t1624*_t456 + _t1625*_t453 - _t1625*_t456 + _t533*na - _t537*na;
  const double _t1707 = _t106*_t1621 - _t1638 - _t1706;
  const double _t1708 = _hc5[0]*_t1707;
  const double _t1709 = (0.1e1 / 0.2e1)*_hc6[51]*_t106*_t160*_t504 - _t1641 - _t1689*_t540;
  const double _t1710 = _t103*_t1709;
  const double _t1711 = _t461*_t541;
  const double _t1712 = _t476*_t525;
  const double _t1713 = _t331*_t542;
  const double _t1714 = _hc5[1]*_t474;
  const double _t1715 = _t265*_t476;
  const double _t1716 = _t124*_t1427;
  const double _t1717 = _t1650*_t465 + _t1651*_t1696 - _t1652*_t465 - _t1693*_t540 + _t1694*_t539 + _t1695*_t539 + _t1706;
  const double _t1718 = _t139*_t1714 + _t139*_t1715 + _t139*_t1716 + _t1703 + _t1710 + _t1711 + _t1712 + _t1713 + _t1717;
  const double _t1719 = _t1636 + _t1718;
  const double _t1720 = _hc3[45]*_t106;
  const double _t1721 = -_t1663*_t453 + _t1663*_t456 + _t1664*_t453 - _t1664*_t456 + _t547*na - _t550*na;
  const double _t1722 = _hc3[51]*_t106*_t160*_t504 - _t1667 - _t1720*_t520 - _t1721;
  const double _t1723 = _hc5[0]*_t1722;
  const double _t1724 = _t1689*_t520;
  const double _t1725 = _hc6[51]*_t106*_t160*_t504 - _t1671 - _t1724;
  const double _t1726 = _t103*_t1725;
  const double _t1727 = _t331*_t556;
  const double _t1728 = 0.2e1*_t1714;
  const double _t1729 = 0.2e1*_t476;
  const double _t1730 = _t146*_t265;
  const double _t1731 = 0.2e1*_t1716;
  const double _t1732 = _t1021*_t554;
  const double _t1733 = _t1696*_t554;
  const double _t1734 = _t1721 + _t1732 + _t1733 + _t464*_t552 - _t464*_t553 + _t465*_t552 - _t465*_t553;
  const double _t1735 = _t146*_t1728 + _t146*_t1731 + _t1723 + _t1726 + _t1727 + _t1729*_t1730 + _t1734 + _t476*_t555;
  const double _t1736 = (0.1e1 / 0.2e1)*_hc3[51]*_t106*_t160*_t504 - _t1683 - _t1706 - _t1720*_t540;
  const double _t1737 = _hc5[0]*_t1736;
  const double _t1738 = _t265*_t484;
  const double _t1739 = _t484*_t525;
  const double _t1740 = _t149*_t1612;
  const double _t1741 = _t149*_t1616;
  const double _t1742 = _t1218*_t149;
  const double _t1743 = _t149*_t1614;
  const double _t1744 = _t139*_t1738 + _t139*_t1740 + _t139*_t1742 + _t149*_t1615 + _t1739 + _t1741 + _t1743;
  const double _t1745 = _t1744*_t2 + _t559;
  const double _t1746 = _t265*_t490;
  const double _t1747 = _t151*_t1612;
  const double _t1748 = _t151*_t1616;
  const double _t1749 = _t1218*_t151;
  const double _t1750 = _t151*_t1614;
  const double _t1751 = _t139*_t1746 + _t139*_t1747 + _t139*_t1749 + _t151*_t1615 + _t1748 + _t1750 + _t490*_t525;
  const double _t1752 = _t1751*_t2 + _t562;
  const double _t1753 = _t484*_t541;
  const double _t1754 = _t149*_t1647;
  const double _t1755 = _t149*_t1648;
  const double _t1756 = _t149*_t1649;
  const double _t1757 = _t1218*_t146;
  const double _t1758 = _t149*_t1757;
  const double _t1759 = _t146*_t1738 + _t146*_t1740 + _t1758;
  const double _t1760 = _t1753 + _t1754 + _t1755 + _t1756 + _t1759;
  const double _t1761 = _t151*_t1647;
  const double _t1762 = _t151*_t1648;
  const double _t1763 = _t151*_t1649;
  const double _t1764 = _t151*_t1757;
  const double _t1765 = _t146*_t1747 + _t1730*_t490 + _t1764;
  const double _t1766 = _t1761 + _t1762 + _t1763 + _t1765 + _t490*_t541;
  const double _t1767 = _t265*_t495;
  const double _t1768 = _t149*_t1699;
  const double _t1769 = _t149*_t1696;
  const double _t1770 = _t149*_t1701;
  const double _t1771 = _t1021*_t149;
  const double _t1772 = _t149*_t1697;
  const double _t1773 = _t139*_t1767 + _t139*_t1769 + _t139*_t1771 + _t1768 + _t1770 + _t1772 + _t495*_t525;
  const double _t1774 = _t1773*_t2 + _t559;
  const double _t1775 = _t265*_t499;
  const double _t1776 = _t499*_t525;
  const double _t1777 = _t151*_t1699;
  const double _t1778 = _t151*_t1696;
  const double _t1779 = _t151*_t1701;
  const double _t1780 = _t1021*_t151;
  const double _t1781 = _t151*_t1697;
  const double _t1782 = _t139*_t1775 + _t139*_t1778 + _t139*_t1780 + _t1776 + _t1777 + _t1779 + _t1781;
  const double _t1783 = _t1782*_t2 + _t562;
  const double _t1784 = _t149*_t1714;
  const double _t1785 = _t149*_t1716;
  const double _t1786 = _t1021*_t146;
  const double _t1787 = _t146*_t1769 + _t149*_t1786 + _t1730*_t495;
  const double _t1788 = _t149*_t1715 + _t1784 + _t1785 + _t1787 + _t495*_t541;
  const double _t1789 = _t499*_t541;
  const double _t1790 = _t151*_t1714;
  const double _t1791 = _t151*_t1716;
  const double _t1792 = _t146*_t1775 + _t146*_t1778 + _t151*_t1786;
  const double _t1793 = _t151*_t1715 + _t1789 + _t1790 + _t1791 + _t1792;
  const double _t1794 = 0.2e1*_t484;
  const double _t1795 = _t1612*_t568;
  const double _t1796 = _t1218*_t568;
  const double _t1797 = _t1794*_t558 + _t1795 + _t1796;
  const double _t1798 = _hc6[5]*_t265;
  const double _t1799 = _t482*_t489;
  const double _t1800 = _t149*_t151;
  const double _t1801 = _t1612*_t1800;
  const double _t1802 = _t1218*_t1800;
  const double _t1803 = _t151*_t1738 + _t1798*_t1799 + _t1801 + _t1802;
  const double _t1804 = _hc6[1]*_hc6[36]*_t572;
  const double _t1805 = _t1804*_t265;
  const double _t1806 = _t1612*_t573;
  const double _t1807 = _t1218*_t573;
  const double _t1808 = _t1517*_t1805 + _t1806 + _t1807;
  const double _t1809 = _hc6[39]*_t567;
  const double _t1810 = _t1546*_t1809;
  const double _t1811 = _t1696*_t568;
  const double _t1812 = _t1021*_t568;
  const double _t1813 = _t1798*_t1810 + _t1811 + _t1812;
  const double _t1814 = _t1696*_t1800;
  const double _t1815 = _t1021*_t1800 + _t149*_t1775 + _t1814 + _t495*_t561;
  const double _t1816 = 0.2e1*_t499;
  const double _t1817 = _t1696*_t573;
  const double _t1818 = _t1021*_t573;
  const double _t1819 = _t1816*_t561 + _t1817 + _t1818;
  const double _t1822 = _hc3[25]*_t160*_t1821;
  const double _t1823 = _t1569*_t29;
  const double _t1824 = _t1823*_t512;
  const double _t1825 = (0.1e1 / 0.48e2)*_t1824;
  const double _t1826 = _t1821*_t546;
  const double _t1827 = _t127*_t1826;
  const double _t1828 = _t1820*_t536;
  const double _t1829 = _t127*_t1828;
  const double _t1830 = _t1580*_t1825 - 0.1e1 / 0.8e1*_t1827 + (0.1e1 / 0.4e1)*_t1829;
  const double _t1831 = (0.3e1 / 0.8e1)*_hc3[15]*_t10*_t1820 + (0.1e1 / 0.2e1)*_t10*_t130*_t1596 - 0.1e1 / 0.4e1*_t1822 - _t1830;
  const double _t1832 = _t525*_t553;
  const double _t1835 = ((_hc7[15]) * (_hc7[15]) * (_hc7[15]));
  const double _t1837 = _t1835*_t1836;
  const double _t1838 = _t1837*_t780;
  const double _t1839 = _hc5[1]*_t530;
  const double _t1840 = _t146*_t1839;
  const double _t1841 = _t525*_t552;
  const double _t1842 = _t1375*_t554;
  const double _t1846 = _hc7[15]*_t512;
  const double _t1847 = _hc6[25]*_t1846;
  const double _t1848 = _t1847*_t265;
  const double _t1849 = _hc5[0]*_t1831 + _t1830 - 0.3e1 / 0.4e1*_t1832 - _t1834*_t519 - _t1834*_t524 + (0.1e1 / 0.8e1)*_t1838 + (0.3e1 / 0.2e1)*_t1840 + (0.3e1 / 0.4e1)*_t1841 + (0.3e1 / 0.4e1)*_t1842 + _t1844*_t522 + _t1845*_t1848;
  const double _t1850 = _t1849*_t2;
  const double _t1851 = _t1580*_t1824;
  const double _t1852 = -0.1e1 / 0.4e1*_t1827 + (0.1e1 / 0.2e1)*_t1829 + (0.1e1 / 0.24e2)*_t1851;
  const double _t1853 = -0.3e1 / 0.4e1*_hc3[15]*_t10*_t1820 + _t1852;
  const double _t1854 = (0.1e1 / 0.2e1)*_t1822 + _t1853;
  const double _t1855 = (0.1e1 / 0.2e1)*_t10*_t130*_t1628 - _t1854;
  const double _t1856 = _hc5[1]*_t542;
  const double _t1859 = _t1835*_t780;
  const double _t1861 = _t1848*_t27;
  const double _t1862 = -_t1832 + _t1841 + _t1842;
  const double _t1863 = _t1427*_t1613 + _t146*_t1856 - _t1610*_t541 + _t1611*_t541 + _t1840 + _t1852 - _t1857*_t519 - _t1857*_t524 + _t1858*_t1859 + _t1860*_t522 + (0.3e1 / 0.4e1)*_t1861 + _t1862;
  const double _t1864 = _hc5[0]*_t1855 + _t1863;
  const double _t1865 = -0.1e1 / 0.2e1*_t1827 + _t1829 + (0.1e1 / 0.12e2)*_t1851;
  const double _t1866 = (0.3e1 / 0.2e1)*_hc3[15]*_t10*_t1820 + (0.1e1 / 0.2e1)*_hc3[31]*_t27*_t512 - 0.3e1 / 0.2e1*_t1822 - _t1865;
  const double _t1867 = _t1427*_t554;
  const double _t1868 = _hc5[1]*_t556;
  const double _t1870 = 0.2e1*_t1856;
  const double _t1873 = _hc5[0]*_t1866 + _t139*_t1868 + _t146*_t1870 + _t1859*_t1869 + (0.3e1 / 0.2e1)*_t1861 + _t1862 + _t1865 + _t1867 - _t1871*_t519 - _t1871*_t524 + _t1872*_t522 + _t541*_t552 - _t541*_t553;
  const double _t1874 = _t1873*_t2;
  const double _t1875 = (0.1e1 / 0.4e1)*_hc3[31]*_t27*_t512 - 0.3e1 / 0.4e1*_t1822 - _t1853;
  const double _t1876 = _hc5[0]*_t1875 + _t1863;
  const double _t1877 = _t1828*na;
  const double _t1878 = -_t1827 + (0.1e1 / 0.6e1)*_t1851 + _t1877*_t53;
  const double _t1879 = 0.3e1*_hc3[15]*_t10*_t1820 + _hc3[31]*_t27*_t512 - 0.3e1*_t1822 - _t1878;
  const double _t1881 = 0.3e1*_t541;
  const double _t1883 = 0.3e1*_t1868;
  const double _t1884 = _hc5[0]*_t1879 + _t146*_t1883 + _t1838 + 0.3e1*_t1861 + 0.3e1*_t1867 + _t1878 - _t1880*_t519 - _t1880*_t524 + _t1881*_t552 - _t1881*_t553 + _t1882*_t522;
  const double _t1885 = _t10*_t130*_t1596 - _t1854;
  const double _t1886 = _hc5[0]*_t1885 + _t1863;
  const double _t1887 = _t1613*_t780;
  const double _t1888 = _t1375*_t146;
  const double _t1889 = _t149*_t1888;
  const double _t1890 = _t149*_t1839 + _t149*_t1887 - _t1610*_t558 + _t1611*_t558 + _t1889;
  const double _t1891 = _t1890*_t2;
  const double _t1892 = _t151*_t1888;
  const double _t1893 = _t151*_t1839 + _t151*_t1887 - _t1610*_t561 + _t1611*_t561 + _t1892;
  const double _t1894 = _t1893*_t2;
  const double _t1895 = _t1651*_t780;
  const double _t1896 = _t1427*_t149;
  const double _t1897 = _t139*_t1896 + _t149*_t1856 + _t149*_t1895 + _t1650*_t558 - _t1652*_t558 + _t1889;
  const double _t1898 = _t1897*_t2;
  const double _t1899 = _t1427*_t151;
  const double _t1900 = _t139*_t1899 + _t151*_t1856 + _t151*_t1895 + _t1650*_t561 - _t1652*_t561 + _t1892;
  const double _t1901 = _t1900*_t2;
  const double _t1902 = _t554*_t780;
  const double _t1903 = 0.2e1*_t146;
  const double _t1904 = _t149*_t1868 + _t149*_t1902 + _t1896*_t1903 + _t552*_t558 - _t553*_t558;
  const double _t1905 = _t151*_t1868 + _t151*_t1902 + _t1899*_t1903 + _t552*_t561 - _t553*_t561;
  const double _t1906 = _t568*_t780;
  const double _t1907 = _t1375*_t568 + _t139*_t1906;
  const double _t1908 = _t1907*_t2;
  const double _t1909 = _t1800*_t780;
  const double _t1910 = _t1375*_t1800 + _t139*_t1909;
  const double _t1911 = _t1910*_t2;
  const double _t1912 = _t573*_t780;
  const double _t1913 = _t1375*_t573 + _t139*_t1912;
  const double _t1914 = _t1913*_t2;
  const double _t1915 = _t146*_t780;
  const double _t1916 = _t1427*_t568 + _t1915*_t568;
  const double _t1917 = _t1427*_t1800 + _t1800*_t1915;
  const double _t1918 = _t1427*_t573 + _t1915*_t573;
  const double _t1920 = ((_hc6[5]) * (_hc6[5]) * (_hc6[5]))*_t1919;
  const double _t1921 = _t1920*_t780;
  const double _t1922 = _t151*_t568;
  const double _t1923 = _t1922*_t780;
  const double _t1924 = _t149*_t573;
  const double _t1925 = _t1924*_t780;
  const double _t1927 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t1926;
  const double _t1928 = _t1927*_t780;
  const double d3F_dna3 = -_t195*_t637 + _t195*_t640 + _t2*(_t608 - _t615 + _t624 - _t630 + _t636 - _t639 + _t641 + _t646 + _t648 - _t656 - _t661 - _t664 + _t700 + _t720 - _t721 - _t722 - _t723 - _t726 - _t731 - _t734 - _t736 - _t738 - _t743 - _t744 + _t747 + _t778 + _t781 + 0.3e1*_t782 + 0.3e1*_t784 + 0.3e1*_t789 + _t790 + _t798 + _t799 + _t800) - _t232*_t662 + 0.3e1*_t246 + 0.3e1*_t263 + 0.3e1*_t266 + 0.6e1*_t268 + _t606*_t72*nb + _t608*na - _t615*na - _t638*_t662 + _t700*na - _t721*na - _t722*na - _t801*nb + _t802*nb + _t803;
  const double d3F_dna2_dnb = _t2*(_hc5[0]*_t888 + 0.2e1*_hc5[1]*_t102*_t318 + _hc5[1]*_t118*_t262 + _hc5[1]*_t124*_t245 + 0.2e1*_hc5[1]*_t328*_t95 + _hc5[1]*_t41*_t902 + 0.2e1*_hc5[2]*_t102*_t124*_t95 + _hc5[2]*_t102*_t41*_t906 + _hc5[2]*_t124*_t262*_t41 + _hc5[2]*_t264*_t903 + _hc5[3]*_t264*_t41*_t907 - _t697 - _t887) + _t269 + _t342 + _t49*_t845 - _t77*_t821 + _t909*nb - _t911*na + _t912*na*nb - _t915*na + _t917;
  const double d3F_dna_dnb2 = -_t1025*nb + _t1026*na*nb - _t1027*_t294 + _t107*_t845 + _t197 + _t2*(_t1009 + _t1010 + _t1011 + _t1013 + 0.2e1*_t1015 + _t1016 + _t1019 + _t1020*_t328 + _t1021*_t1023 - _t177 - _t182 + _t186 - _t192 + _t315 + _t318*_t371 + _t337 - _t339 + _t799 + _t866 + _t867 - _t868 + _t870 - _t871 + _t872 + _t873 - _t874 + _t876 + _t877 - _t878 - _t879 - _t881 + _t883 - _t885 + _t916 + _t919 + _t920 + _t921 + _t922 + _t924 + _t925 - _t926 - _t927 - _t929 + _t930 + _t931 + _t933 + _t936 + _t938 + _t939 - _t940 - _t942 - _t943 - _t945 + _t946 - _t947 - _t948 - _t949 - _t950 - _t951 - _t953 + _t954 + _t955 + _t957 + _t958 + _t960 + _t962 - _t964 - _t966 - _t967 - _t969 - _t971 - _t973 - _t974 - _t975 - _t977 - _t978 - _t981 - _t982 - _t983 - _t984 - _t987 - _t988 - _t992 + _t998) + _t372 - _t77*_t928 + _t909*na + _t917;
  const double d3F_dnb3 = -_t1029*nb + _t1033*nb - _t1043*_t286 + _t1062*nb + _t1114*_t118 + _t1115*na - _t1116*na - _t1117*na + _t2*(-_t1029 - _t1030 + _t1031 + _t1033 + _t1034 - _t1035 - _t1037 + _t1039 + _t1040 + _t1042 - _t1044 + _t1045 - _t1046 - _t1048 - _t1050 - _t1052 - _t1054 + _t1055 + _t1056 + _t1057 + _t1058 + _t1113 + _t799) + _t286*_t640 + 0.3e1*_t360 + 0.3e1*_t368 + 0.3e1*_t370 - _t662*_t847 - _t662*_t956 - _t801*na + _t802*na + _t803;
  const double d3F_dna2_dgaa = _t1226;
  const double d3F_dna2_dgab = _t1215*_t146 - _t127*_t1274 + _t127*_t1310 + _t1270*_t35 + _t1309*_t146 + _t1313 + _t2*(_t1243 + _t1258 + _t1308) + 0.2e1*_t443 + 0.2e1*_t447 + 0.2e1*_t448;
  const double d3F_dna2_dgbb = _t1226;
  const double d3F_dna_dnb_dgaa = _t1382;
  const double d3F_dna_dnb_dgab = _t1313 + _t2*(_t1161 + _t1243 + _t1384 + _t1385 + _t1386 - _t1387 - _t1389 + _t1411 + _t1419 + _t1420 + _t1421 + _t1422 + _t1423 + _t1424 + _t1425 + _t1426 + _t1428 + _t1429 + _t1432 + _t428) + _t450 + _t480;
  const double d3F_dna_dnb_dgbb = _t1382;
  const double d3F_dnb2_dgaa = _t1470;
  const double d3F_dnb2_dgab = _t1020*_t146 - _t127*_t1483 + _t127*_t1504 + _t1313 + _t146*_t1463 + _t1503*na + _t2*(_t1243 + _t1479 + _t1502) + 0.2e1*_t475 + 0.2e1*_t477 + 0.2e1*_t478;
  const double d3F_dnb2_dgbb = _t1470;
  const double d3F_dna2_dta = _t1516*_t2 + 0.2e1*_t485 + 0.2e1*_t486 + 0.2e1*_t487;
  const double d3F_dna2_dtb = _t103*_t1518 + _t1526*_t2 + 0.2e1*_t491 + 0.2e1*_t492;
  const double d3F_dna_dnb_dta = _t2*(_t1381*_t149 + _t1527 + _t1530 + _t1531 + _t1532 + _t1533 + _t1534 + _t1535 + _t333*_t495 + _t420*_t495) + _t488 + _t498;
  const double d3F_dna_dnb_dtb = _t2*(_t1381*_t151 + _t1539 + _t1540 + _t1541 + _t1542 + _t1543 + _t1544 + _t1545 + _t464*_t490 + _t465*_t490) + _t493 + _t503;
  const double d3F_dnb2_dta = _t103*_t1547 + _t1555*_t2 + 0.2e1*_t496 + 0.2e1*_t497;
  const double d3F_dnb2_dtb = _t1566*_t2 + 0.2e1*_t500 + 0.2e1*_t501 + 0.2e1*_t502;
  const double d3F_dna_dgaa2 = _t1620;
  const double d3F_dna_dgaa_dgab = _t2*(_t1640 + _t1655) + _t543;
  const double d3F_dna_dgaa_dgbb = _t1620;
  const double d3F_dna_dgab2 = _t2*(_t1660 + _t1681) + _t557;
  const double d3F_dna_dgab_dgbb = _t2*(_t1655 + _t1685) + _t543;
  const double d3F_dna_dgbb2 = _t1620;
  const double d3F_dnb_dgaa2 = _t1705;
  const double d3F_dnb_dgaa_dgab = _t2*(_t1708 + _t1719) + _t543;
  const double d3F_dnb_dgaa_dgbb = _t1705;
  const double d3F_dnb_dgab2 = _t2*(_t1660 + _t1735) + _t557;
  const double d3F_dnb_dgab_dgbb = _t2*(_t1719 + _t1737) + _t543;
  const double d3F_dnb_dgbb2 = _t1705;
  const double d3F_dna_dgaa_dta = _t1745;
  const double d3F_dna_dgaa_dtb = _t1752;
  const double d3F_dna_dgab_dta = _t1760*_t2 + _t564;
  const double d3F_dna_dgab_dtb = _t1766*_t2 + _t565;
  const double d3F_dna_dgbb_dta = _t1745;
  const double d3F_dna_dgbb_dtb = _t1752;
  const double d3F_dnb_dgaa_dta = _t1774;
  const double d3F_dnb_dgaa_dtb = _t1783;
  const double d3F_dnb_dgab_dta = _t1788*_t2 + _t564;
  const double d3F_dnb_dgab_dtb = _t1793*_t2 + _t565;
  const double d3F_dnb_dgbb_dta = _t1774;
  const double d3F_dnb_dgbb_dtb = _t1783;
  const double d3F_dna_dta2 = _t1797*_t2 + _t569;
  const double d3F_dna_dta_dtb = _t1803*_t2 + _t570;
  const double d3F_dna_dtb2 = _t1808*_t2 + _t574;
  const double d3F_dnb_dta2 = _t1813*_t2 + _t569;
  const double d3F_dnb_dta_dtb = _t1815*_t2 + _t570;
  const double d3F_dnb_dtb2 = _t1819*_t2 + _t574;
  const double d3F_dgaa3 = _t1850;
  const double d3F_dgaa2_dgab = _t1864*_t2;
  const double d3F_dgaa2_dgbb = _t1850;
  const double d3F_dgaa_dgab2 = _t1874;
  const double d3F_dgaa_dgab_dgbb = _t1876*_t2;
  const double d3F_dgaa_dgbb2 = _t1850;
  const double d3F_dgab3 = _t1884*_t2;
  const double d3F_dgab2_dgbb = _t1874;
  const double d3F_dgab_dgbb2 = _t1886*_t2;
  const double d3F_dgbb3 = _t1850;
  const double d3F_dgaa2_dta = _t1891;
  const double d3F_dgaa2_dtb = _t1894;
  const double d3F_dgaa_dgab_dta = _t1898;
  const double d3F_dgaa_dgab_dtb = _t1901;
  const double d3F_dgaa_dgbb_dta = _t1891;
  const double d3F_dgaa_dgbb_dtb = _t1894;
  const double d3F_dgab2_dta = _t1904*_t2;
  const double d3F_dgab2_dtb = _t1905*_t2;
  const double d3F_dgab_dgbb_dta = _t1898;
  const double d3F_dgab_dgbb_dtb = _t1901;
  const double d3F_dgbb2_dta = _t1891;
  const double d3F_dgbb2_dtb = _t1894;
  const double d3F_dgaa_dta2 = _t1908;
  const double d3F_dgaa_dta_dtb = _t1911;
  const double d3F_dgaa_dtb2 = _t1914;
  const double d3F_dgab_dta2 = _t1916*_t2;
  const double d3F_dgab_dta_dtb = _t1917*_t2;
  const double d3F_dgab_dtb2 = _t1918*_t2;
  const double d3F_dgbb_dta2 = _t1908;
  const double d3F_dgbb_dta_dtb = _t1911;
  const double d3F_dgbb_dtb2 = _t1914;
  const double d3F_dta3 = _t1921*_t2;
  const double d3F_dta2_dtb = _t1923*_t2;
  const double d3F_dta_dtb2 = _t1925*_t2;
  const double d3F_dtb3 = _t1928*_t2;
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
  const double _t1929 = 0.24e2*_t66;
  const double _t1930 = _t1*_t1929;
  const double _t1931 = -_t172 + _t1930;
  const double _t1949 = _t12*_t667;
  const double _t1953 = 0.3e1*_t200;
  const double _t1954 = 0.3e1*_t578;
  const double _t1955 = (0.280e3 / 0.9e1)*_t391;
  const double _t1970 = (0.28e2 / 0.3e1)*_t164;
  const double _t1971 = _t1195*_t7;
  const double _t1977 = (0.2e1 / 0.3e1)*_t162;
  const double _t1978 = (0.3640e4 / 0.81e2)*_t1139;
  const double _t1979 = 0.144e3*_t27;
  const double _t1980 = _t127*_t1979;
  const double _t1981 = _t1139*_t5;
  const double _t1982 = _t676*_t7;
  const double _t1989 = 0.384e3*_t66;
  const double _t1992 = 0.288e3*_t27;
  const double _t1995 = _t25*nb;
  const double _t1996 = 0.48e2*_t1995;
  const double _t2001 = 0.96e2*_t282;
  const double _t2006 = 0.384e3*nb;
  const double _t2011 = _t913*na;
  const double _t2014 = _t55*_t712;
  const double _t2015 = 0.52800e5*_t2014;
  const double _t2016 = _t57*_t69;
  const double _t2017 = 0.51840e5*_t2016;
  const double _t2018 = _t59*_t68;
  const double _t2019 = 0.18816e5*_t2018;
  const double _t2020 = _t61*_t67;
  const double _t2021 = 0.4800e4*_t2020;
  const double _t2022 = _t54*_t66;
  const double _t2023 = 0.96e2*_t27;
  const double _t2024 = _t26*_t29;
  const double _t2025 = _t28*_t31;
  const double _t2026 = pow(_t2, -0.14e2);
  const double _t2027 = _t30*_t33;
  const double _t2028 = _t217*_t32;
  const double _t2029 = _t2023 + 0.1920e4*_t2024 + 0.10080e5*_t2025 + 0.17160e5*_t2026*_t34 + 0.32256e5*_t2027 + 0.67320e5*_t2028;
  const double _t2031 = _t2001*na;
  const double _t2032 = 0.192e3*_t282;
  const double _t2036 = _t1996*_t200;
  const double _t2037 = _t1996*_t35;
  const double _t2039 = 0.96e2*_t1995;
  const double _t2044 = 0.192e3*_t643;
  const double _t2045 = _t2031*_t35;
  const double _t2050 = _t1027*_t46;
  const double _t2053 = _t2011*_t71;
  const double _t2056 = _t35*_t662;
  const double _t2058 = _t76 - 0.8e1*nb;
  const double _t2059 = -_t2058*_t64 + _t220;
  const double _t2060 = (0.1e1 / 0.36e2)*_t80;
  const double _t2065 = _t1996*na;
  const double _t2066 = _t2065*_t71;
  const double _t2067 = _t127*_t1992;
  const double _t2069 = _t1*_t828;
  const double _t2071 = 0.6e1*_t25;
  const double _t2072 = 0.6e1*na;
  const double _t2073 = 0.6e1*nb;
  const double _t2074 = _t2072 - _t2073;
  const double _t2076 = 0.4e1*na;
  const double _t2077 = -_t1241 + _t2076;
  const double _t2078 = -_t2077*_t64;
  const double _t2079 = -_t198 + _t54*_t64;
  const double _t2090 = _t99*ta;
  const double _t2104 = _t259*ta;
  const double _t2109 = (0.4e1 / 0.3e1)*_t786;
  const double _t2110 = (0.16e2 / 0.9e1)*_t83;
  const double _t2118 = (0.560e3 / 0.27e2)*_t391;
  const double _t2121 = (0.112e3 / 0.9e1)*_t164;
  const double _t2131 = 0.5e1*_t98;
  const double _t2133 = 0.192e3*_t64;
  const double _t2134 = 0.288e3*nb;
  const double _t2135 = _t2065*_t35;
  const double _t2140 = _t1930 - _t828;
  const double _t2152 = 0.2e1*_t804;
  const double _t2159 = (0.28e2 / 0.27e2)*_t129*_t7;
  const double _t2164 = _t609*nb;
  const double _t2166 = _t64*na;
  const double _t2167 = 0.24e2*_t2166;
  const double _t2169 = 0.216e3*_t27;
  const double _t2172 = 0.2880e4*_t2016;
  const double _t2173 = 0.1344e4*_t2018;
  const double _t2174 = 0.480e3*_t2020;
  const double _t2175 = _t111*_t66;
  const double _t2176 = 0.26400e5*_t2014;
  const double _t2177 = -0.17160e5*_t2026*_t34;
  const double _t2178 = _t172 + 0.240e3*_t2024 + 0.840e3*_t2025 + 0.2016e4*_t2027 - 0.7920e4*_t217*_t32 + _t2177;
  const double _t2181 = _t35*_t606;
  const double _t2182 = 0.72e2*_t643;
  const double _t2187 = 0.24e2*_t282;
  const double _t2190 = _t112*_t2164;
  const double _t2194 = _t35*_t637;
  const double _t2196 = 0.48e2*_t1;
  const double _t2197 = _t2196*_t66;
  const double _t2198 = _t2197*nb;
  const double _t2199 = _t1*_t841;
  const double _t2200 = 0.96e2*_t2199;
  const double _t2201 = _t127*_t66;
  const double _t2204 = _t35*_t640;
  const double _t2205 = _t112*_t644;
  const double _t2208 = _t283*_t35;
  const double _t2211 = _t276*_t732;
  const double _t2214 = -_t2077*_t64 - _t2078 - _t275;
  const double _t2215 = _t2214*_t732;
  const double _t2217 = _t127*_t1930;
  const double _t2220 = _t662*_t71;
  const double _t2222 = _t127*_t2197;
  const double _t2224 = _t127*_t2169;
  const double _t2227 = _t108*_t46;
  const double _t2228 = _t108*_t200;
  const double _t2230 = _t1*nb;
  const double _t2231 = _t2230*_t66*_t76;
  const double _t2232 = _t200*_t652;
  const double _t2235 = _t239*_t860;
  const double _t2236 = _t2217*_t35;
  const double _t2258 = _t121*tb;
  const double _t2266 = (0.4e1 / 0.3e1)*_t860;
  const double _t2271 = _t1*_t575;
  const double _t2276 = 0.96e2*_t64;
  const double _t2284 = 0.36e2*_t1995*na;
  const double _t2295 = _t12*_t2118;
  const double _t2305 = 0.64e2*_t64;
  const double _t2307 = _t908*na;
  const double _t2313 = _t106*_t908;
  const double _t2315 = _t127*_t2305;
  const double _t2323 = _t2307*_t35;
  const double _t2326 = _t1*_t212;
  const double _t2327 = _t2326*na;
  const double _t2328 = _t2326*nb;
  const double _t2332 = 0.112e3*_t2199;
  const double _t2335 = _t112*_t194;
  const double _t2338 = _t2058*_t64 + _t344;
  const double _t2340 = _t1435*nb;
  const double _t2342 = _t112*_t2011;
  const double _t2345 = _t127*_t2326;
  const double _t2347 = _t127*_t2023;
  const double _t2350 = _t198 + _t54*_t64;
  const double _t2353 = _t46*_t854;
  const double _t2356 = _t355*_t786;
  const double _t2379 = 0.32e2*_t1995;
  const double _t2380 = _t2379*na;
  const double _t2382 = _t12*_t1955;
  const double _t2387 = 0.96e2*_t2166;
  const double _t2391 = _t127*_t1929;
  const double _t2400 = _t1043*_t35;
  const double _t2403 = _t106*_t108;
  const double _t2404 = _t46*_t652;
  const double _t2405 = _t112*_t662;
  const double _t2406 = _t108*_t343;
  const double _t2415 = _t25*na;
  const double _t2416 = 0.48e2*_t2415;
  const double _t2419 = _t172 + _t1930;
  const double _t2420 = 0.3e1*_t1059;
  const double _t2421 = 0.3e1*_t343;
  const double _t2422 = _t2133*na;
  const double _t2423 = _t112*_t2416;
  const double _t2424 = 0.96e2*_t2415;
  const double _t2425 = _t112*_t2031;
  const double _t2427 = _t112*_t2065;
  const double _t2442 = _t1195*_t130;
  const double _t2448 = _t130*_t235;
  const double _t2459 = _t2194*_t46;
  const double _t2476 = _t53*na;
  const double _t2495 = _t1241*na;
  const double _t2513 = (0.140e3 / 0.27e2)*_t1581;
  const double _t2514 = (0.140e3 / 0.27e2)*_t392;
  const double _t2515 = (0.7e1 / 0.27e2)*_t505;
  const double _t2518 = _t377*_t505;
  const double _t2519 = (0.7e1 / 0.54e2)*_t2518;
  const double _t2520 = _t130*_t382;
  const double _t2521 = _t2520*_t374;
  const double _t2522 = _t1122*_t130;
  const double _t2523 = _t1124*_t16;
  const double _t2574 = (0.2e1 / 0.9e1)*_t1281;
  const double _t2580 = _t130*_t597;
  const double _t2608 = _t76*nb;
  const double _t2625 = (0.280e3 / 0.27e2)*_t1581;
  const double _t2626 = (0.280e3 / 0.27e2)*_t392;
  const double _t2628 = (0.7e1 / 0.27e2)*_t2518;
  const double _t2629 = _t2520*_t423;
  const double _t2630 = _t130*_t669;
  const double _t2631 = _t1230*_t16;
  const double _t2646 = (0.8e1 / 0.3e1)*_t385;
  const double _t2662 = _t1*_t392;
  const double _t2708 = _t1*_t127;
  const double _t2709 = (0.8e1 / 0.3e1)*_t2708;
  const double _t2710 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t2727 = (0.4e1 / 0.3e1)*_t2708;
  const double _t2745 = _t106*_t226;
  const double _t2749 = _t35*_t991;
  const double _t2847 = (0.16e2 / 0.3e1)*_t127;
  const double _t2908 = 0.3e1*_t1140;
  const double _t2944 = _t1*na;
  const double _t2986 = 0.6e1*_t1140;
  const double _t3053 = _t106*_t652;
  const double _t3055 = _t343*_t652;
  const double _t3171 = _t512*_t82;
  const double _t3172 = (0.1e1 / 0.3e1)*_t3171;
  const double _t3207 = (0.7e1 / 0.9e1)*_t129;
  const double _t3213 = _t1567*_t1568;
  const double _t3215 = _t1571*_t377;
  const double _t3216 = (0.1e1 / 0.288e3)*_t1575;
  const double _t3269 = (0.1e1 / 0.144e3)*_t1575;
  const double _t3295 = (0.4e1 / 0.3e1)*_t1567;
  const double _t3296 = _t1573*_t440;
  const double _t3302 = _t512*_t7;
  const double _t3315 = (0.4e1 / 0.3e1)*_t3171;
  const double _t3323 = (0.2e1 / 0.3e1)*_t1567;
  const double _t3339 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t3484 = 0.4e1*_t46;
  const double _t3496 = (0.1e1 / 0.4e1)*_t1833;
  const double _t3498 = _t1820*_t82;
  const double _t3501 = _t160*_t1820;
  const double _t3503 = _t1347*_t504;
  const double _t3561 = (0.1e1 / 0.2e1)*_t1833;
  const double _t3761 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t3763 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t3764 = _t160*_t3763;
  const double _t3781 = _t1139*_t1821;
  const double _t3784 = (0.15e2 / 0.16e2)*_t3764;
  const double _t3813 = (0.15e2 / 0.8e1)*_t3764;
  const double _t3826 = (0.15e2 / 0.4e1)*_t3764;
  const double _t3844 = (0.15e2 / 0.2e1)*_t3764;
  const double _t3850 = 0.15e2*_t3764;
  const double _t3851 = _t1820*_t576;
  const double _t1932 = _hc3[104]*_t81 + _hc3[68]*_t93;
  const double _t1933 = _hc3[103]*_t81 + _hc3[64]*_t93;
  const double _t1934 = _hc3[68]*_t46 - _t1933;
  const double _t1935 = _hc3[103]*_t93 + _hc3[119]*_t81;
  const double _t1936 = _hc3[104]*_t46 - _t1935;
  const double _t1937 = _hc3[100]*_t163 + _hc3[61]*_t256;
  const double _t1938 = _hc3[61]*_t200;
  const double _t1939 = _hc3[54]*_t93 + _hc3[99]*_t81;
  const double _t1940 = _hc3[64]*_t46 - _t1939;
  const double _t1941 = _hc3[118]*_t81 + _hc3[99]*_t93;
  const double _t1942 = _hc3[103]*_t46 - _t1941;
  const double _t1943 = _hc3[51]*_t256 + _hc3[96]*_t163;
  const double _t1944 = _t1934*_t46 + _t1938 - _t1940*_t93 - _t1942*_t81 + _t1943;
  const double _t1945 = _hc3[118]*_t93 + _hc3[124]*_t81;
  const double _t1946 = _hc3[119]*_t46 - _t1945;
  const double _t1947 = _hc3[115]*_t163 + _hc3[96]*_t256;
  const double _t1948 = _hc3[100]*_t200 + _t1936*_t46 - _t1942*_t93 - _t1946*_t81 + _t1947;
  const double _t1950 = _hc3[45]*_t1949;
  const double _t1951 = _hc3[90]*_t675;
  const double _t1952 = -_t1950 - _t1951;
  const double _t1956 = _hc3[45]*_t578;
  const double _t1957 = _hc3[51]*_t200;
  const double _t1958 = _hc3[34]*_t93 + _hc3[89]*_t81;
  const double _t1959 = _hc3[114]*_t81 + _hc3[89]*_t93;
  const double _t1960 = _hc3[99]*_t46 - _t1959;
  const double _t1961 = _hc3[31]*_t256 + _hc3[86]*_t163;
  const double _t1962 = _hc3[96]*_t200;
  const double _t1963 = _hc3[114]*_t93 + _hc3[123]*_t81;
  const double _t1964 = _hc3[118]*_t46 - _t1963;
  const double _t1965 = _hc3[111]*_t163 + _hc3[86]*_t256;
  const double _t1966 = _t1942*_t46 - _t1960*_t93 + _t1962 - _t1964*_t81 + _t1965;
  const double _t1967 = _hc3[25]*_t1949;
  const double _t1968 = _hc3[80]*_t675;
  const double _t1969 = -_t1967 - _t1968;
  const double _t1972 = _hc3[123]*_t93 + _hc3[125]*_t81;
  const double _t1973 = _hc3[111]*_t256 + _hc3[120]*_t163;
  const double _t1974 = _hc3[80]*_t1949;
  const double _t1975 = _hc3[105]*_t675;
  const double _t1976 = -_t1974 - _t1975;
  const double _t1983 = _t1139*_t131;
  const double _t1984 = _t16*_t683;
  const double _t1985 = -_hc1[11]*_t85 - _hc1[13]*_t81;
  const double _t1986 = -_hc1[11]*_t81 - _hc1[8]*_t85;
  const double _t1987 = _hc1[10]*_t163 + _hc1[7]*_t678 - _t1985*_t81 - _t1986*_t85;
  const double _t1988 = _t397*_t43;
  const double _t1990 = -_t1980*_t689 - _t1988*(_hc1[5]*_t1982 + _hc2[1]*_t1982 + (0.1e1 / 0.216e3)*_hc2[4]*_t1981*_t376 - 0.140e3 / 0.27e2*_t1123*_t12*_t391 + _t1195*_t12*_t1984 + (0.1820e4 / 0.243e3)*_t12*_t1983 - _t158*_t1971 + (0.40e2 / 0.81e2)*_t161*_t505 + _t1977*_t681 + (0.2e1 / 0.9e1)*_t66*_t674 - _t81*(-_hc1[9]*_t675 - _t1129*_t677 + (0.28e2 / 0.27e2)*_t12*_t129*_t14*_t15*_t680 - _t1987*_t85 + (0.4e1 / 0.9e1)*_t5*_t6*_t679*_t82 - _t81*(_hc1[10]*_t678 + _hc1[12]*_t163 - _t1985*_t85 - _t81*(-_hc1[13]*_t85 - _hc1[14]*_t81))) - _t85*(-_hc1[6]*_t675 - _t1132*_t677 + (0.28e2 / 0.27e2)*_t12*_t129*_t14*_t15*_t682 - _t1987*_t81 + (0.4e1 / 0.9e1)*_t5*_t6*_t680*_t82 - _t85*(_hc1[3]*_t678 + _hc1[7]*_t163 - _t1986*_t81 - _t85*(-_hc1[4]*_t85 - _hc1[8]*_t81)))) + _t1989*_t670*na + _t685*_t845 - 0.480e3*_t77*_t841;
  const double _t1991 = _t1978*_t234 + _t1990 + _t668*_t676;
  const double _t1993 = _t1992*_t311;
  const double _t1994 = _t1992*_t670;
  const double _t1997 = _t1996*_t621;
  const double _t1998 = _t1996*_t625;
  const double _t1999 = _t718*_t913;
  const double _t2000 = _t685*_t914;
  const double _t2002 = _t2001*_t222;
  const double _t2003 = _t2001*_t689;
  const double _t2004 = _t184*_t282;
  const double _t2005 = 0.192e3*_t2004;
  const double _t2007 = _t2006*_t693;
  const double _t2008 = _t184*na;
  const double _t2009 = _t2008*nb;
  const double _t2010 = _t168*_t221;
  const double _t2012 = _t717*_t87;
  const double _t2013 = _t685*_t71;
  const double _t2030 = _t24*_t278;
  const double _t2033 = _t724*_t914;
  const double _t2034 = _t729*_t914;
  const double _t2035 = _t221*_t49;
  const double _t2038 = _t241*_t71;
  const double _t2040 = _t2039*_t663;
  const double _t2041 = _t195*nb;
  const double _t2042 = _t195*na;
  const double _t2043 = _t2042*_t66;
  const double _t2046 = _t200*_t846;
  const double _t2047 = _t108*_t48;
  const double _t2048 = _hc0[4]*_t108*_t47;
  const double _t2049 = _t189*_t684;
  const double _t2051 = _t190*_t578;
  const double _t2052 = _t863*_t914;
  const double _t2054 = _hc0[3]*_t657;
  const double _t2055 = _t2054*_t727;
  const double _t2057 = _t200*_t649;
  const double _t2061 = (0.1e1 / 0.27e2)*_hc1[6];
  const double _t2062 = _t166 + _t80*(_hc1[9]*_t2060 + _t2061*_t84) + _t84*((0.4e1 / 0.81e2)*_hc1[2]*_t84 + _t2061*_t80);
  const double _t2063 = _t1183*_t2062;
  const double _t2064 = _t2063*_t239;
  const double _t2068 = _t845*_t863;
  const double _t2070 = _t200*_t741;
  const double _t2075 = _t108*_t861;
  const double _t2080 = _t2053*_t863;
  const double _t2081 = _t2050*_t658;
  const double _t2082 = _t1027*_t2051 + _t1027*_t2055 + _t191*_t2065*_t221 + _t1931*_t2047 - _t1980*_t222 + _t1980*_t645 + _t1980*_t848 + _t1989*_t619 - _t1992*_t2009 + _t1992*_t2041 - _t1993 - _t1994 + _t1996*_t2035 + _t1996*_t2038 - _t1997 - _t1998 - _t1999 + (_t200 * _t200)*_t741 + _t200*_t2052 - _t200*_t2068 + _t200*_t2080 + _t200*_t2081 - _t2000 - _t2001*_t645 - _t2001*_t848 + _t2002 + _t2003 + _t2005 - _t2006*_t2043 + _t2007 - _t2010*_t662 - _t2011*_t2012 - _t2011*_t2013 + _t2011*_t290*_t578 + _t2011*_t49*_t717 - _t2030*(-_t2015 - _t2017 - _t2019 - _t2021 - 0.288e3*_t2022 + _t2029) - _t2031*_t2035 - _t2031*_t2038 - _t2031*_t2046 + _t2031*_t621 + _t2031*_t625 - _t2031*_t735 - _t2032*_t232 - _t2032*_t638 + _t2033 + _t2034 + _t2036*_t290 + _t2036*_t846 + _t2037*_t650 + _t2037*_t659 + _t2040 - _t2044*_t663 - _t2045*_t650 - _t2045*_t659 + _t2048*(_t46 * _t46 * _t46 * _t46) + _t2049*_t2050 + _t2052*_t740 + _t2053*_t729 + _t2056*_t2057 + _t2056*_t2064 + _t2059*_t241*_t662 + _t2066*_t650 + _t2066*_t654 + _t2066*_t659 + _t2067*_t232 + _t2067*_t638 - _t2068*_t740 + _t2070*_t740 + _t2075*_t2079 + _t2075*(-_t2071 + _t2074*_t64) + _t2075*(-_t2078 - _t36) + _t2080*_t740 + _t2081*_t740 + _t221*_t228*_t662 + _t578*_t854*_t863 + _t718*_t844 - _t724*_t845 - _t729*_t845 + _t742*(-_t2069 + _t709);
  const double _t2083 = _hc6[5]*ta;
  const double _t2084 = _t1978*_t751;
  const double _t2085 = _t759*ta;
  const double _t2086 = _t12*_t255;
  const double _t2087 = _hc6[39]*_t578;
  const double _t2088 = _hc6[58]*_t200;
  const double _t2089 = _hc6[67]*_t239 + _t2088;
  const double _t2091 = _hc6[25]*_t1949;
  const double _t2092 = -_t2091;
  const double _t2093 = _hc7[45]*_t578;
  const double _t2094 = _hc6[51]*_t46;
  const double _t2095 = _hc6[51]*_t200;
  const double _t2096 = _hc6[51]*_t256;
  const double _t2097 = _hc7[61]*_t200;
  const double _t2098 = _hc6[64]*_t93;
  const double _t2099 = _hc7[68]*_t46 - _t2098;
  const double _t2100 = _t2096 + _t2097 - _t2098*_t46 + _t2099*_t46;
  const double _t2101 = _t749*_t756;
  const double _t2102 = _hc7[45]*_t1949;
  const double _t2103 = -_t2102;
  const double _t2105 = _hc6[58]*_t2104;
  const double _t2106 = _hc7[61]*_t256;
  const double _t2107 = _hc6[67]*_t2090;
  const double _t2108 = _hc7[68]*_t93;
  const double _t2111 = _hc3[25]*_t2110 + _t593*_t80;
  const double _t2112 = _hc3[105]*_t2060 + _t593*_t83;
  const double _t2113 = _t48*_t786;
  const double _t2114 = _t285*_t786;
  const double _t2115 = _t190*_t786;
  const double _t2116 = -_t1988*_t2062 + _t236;
  const double _t2117 = _hc3[35]*_t2079 - _t194*_t2114 - _t2030*_t2059 + _t2047*_t2079 + _t2113*_t226 + _t2115*_t854 + _t2116 + _t231*_t290*_t786 + _t244 + _t786*(_hc3[55]*_t786 - _t202) + _t80*(-_t201*_t786 + _t2112) + _t83*(-_hc3[45]*_t2109 + _t2111);
  const double _t2119 = _t2118*_t751;
  const double _t2120 = -_t2119;
  const double _t2122 = _hc4[35]*_t2079;
  const double _t2123 = _t786*(_hc4[55]*_t786 - _t251);
  const double _t2124 = _hc6[25]*_t2110;
  const double _t2125 = _t2122 + _t2123 - _t250*_t786 + _t261 + _t83*(-_hc7[45]*_t2109 + _t2124);
  const double _t2126 = _hc6[25]*_t83;
  const double _t2127 = (0.32e2 / 0.9e1)*_t2126;
  const double _t2128 = _hc7[45]*_t786;
  const double _t2129 = _t756*_t786;
  const double _t2130 = (0.28e2 / 0.3e1)*_t129*_t751;
  const double _t2132 = (0.16e2 / 0.3e1)*_t2126;
  const double _t2136 = _t200*_t240;
  const double _t2137 = _t2007*na;
  const double _t2138 = _t2003*na;
  const double _t2139 = _t1994*na + _t2000*na - _t2137 - _t2138;
  const double _t2141 = _hc3[69]*_t106 - _t1932;
  const double _t2142 = _hc3[68]*_t106 - _t1933;
  const double _t2143 = _hc3[104]*_t106 - _t1935;
  const double _t2144 = _t1937 - _t2142*_t93 - _t2143*_t81;
  const double _t2145 = _hc3[64]*_t106 - _t1939;
  const double _t2146 = _hc3[103]*_t106 - _t1941;
  const double _t2147 = _t1943 - _t2145*_t93 - _t2146*_t81;
  const double _t2148 = _hc3[61]*_t199 + _t2142*_t46 + _t2147;
  const double _t2149 = _hc3[119]*_t106 - _t1945;
  const double _t2150 = _t1947 - _t2146*_t93 - _t2149*_t81;
  const double _t2151 = _hc3[100]*_t199 + _t2143*_t46 + _t2150;
  const double _t2153 = _hc3[45]*_t804;
  const double _t2154 = _hc3[99]*_t106 - _t1959;
  const double _t2155 = _t1961 - _t2154*_t81 - _t93*(_hc3[54]*_t106 - _t1958);
  const double _t2156 = _hc3[118]*_t106 - _t1963;
  const double _t2157 = _t1965 - _t2154*_t93 - _t2156*_t81;
  const double _t2158 = _hc3[96]*_t199 + _t2146*_t46 + _t2157;
  const double _t2160 = _t1973 - _t2156*_t93 - _t81*(_hc3[124]*_t106 - _t1972);
  const double _t2161 = _t1991 + _t602*_t816 + _t761*_t813;
  const double _t2162 = _t153*na;
  const double _t2163 = _t637*_t869;
  const double _t2165 = _t610*_t685;
  const double _t2168 = _t184*_t2001;
  const double _t2170 = _t306*na;
  const double _t2171 = _t832*_t87;
  const double _t2179 = _t48*_t610;
  const double _t2180 = _t240*_t610;
  const double _t2183 = _t66*_t824;
  const double _t2184 = _t619*_t66;
  const double _t2185 = _t1*_t313;
  const double _t2186 = _t2185*_t29;
  const double _t2188 = _t290*_t622;
  const double _t2189 = _t107*_t221;
  const double _t2191 = _t651*_t850;
  const double _t2192 = _t276*_t49;
  const double _t2193 = _t112*_t191;
  const double _t2195 = _t294*_t71;
  const double _t2202 = _t2201*_t286;
  const double _t2203 = _t35*_t650;
  const double _t2206 = _t285*_t804;
  const double _t2207 = _t283*_t285;
  const double _t2209 = _t108*_t2049;
  const double _t2210 = _t43*_t863;
  const double _t2212 = _t2049*_t46;
  const double _t2213 = _t190*_t804;
  const double _t2216 = _t106*_t2136;
  const double _t2218 = _t2217*_t48;
  const double _t2219 = _t191*_t276;
  const double _t2221 = _t297*_t71;
  const double _t2223 = _t190*_t71;
  const double _t2225 = _t2208*_t863;
  const double _t2226 = _t288*_t863;
  const double _t2229 = _t46*_t658;
  const double _t2233 = _t106*_t658;
  const double _t2234 = _t2054*_t652;
  const double _t2237 = _t2229*_t35;
  const double _t2238 = _t296*_t728;
  const double _t2239 = _t108*_t2238;
  const double _t2240 = _t72*na;
  const double _t2241 = _t168*_t276;
  const double _t2242 = _t286*nb;
  const double _t2243 = _t35*_t649;
  const double _t2244 = _t1352*_t167;
  const double _t2245 = _t297*_t35;
  const double _t2246 = -_t1041 + _t1049 + _t1066*_t650 + _t1078*_t650 + _t2042*_t618 - _t2164*_t834 - _t2193*_t640 - _t2195*_t640 - _t2204*_t884 + _t2217*_t2243 - _t2240*_t618 - _t2241*_t732 + _t2242*_t618 + _t2244*_t652 + _t2245*_t665 - _t277*_t665 + _t291*_t665 - _t294*_t635 + _t305*_t634 - _t604 - _t611 + _t616 - _t626 - _t631*_t638 + _t632 + _t640*_t869 + _t665*_t875 + _t737*_t851;
  const double _t2247 = _t1043*_t663 + _t106*_t2209 + _t1066*_t654 + _t1066*_t659 + _t107*_t278*_t717 + _t1078*_t654 + _t1078*_t659 + _t108*_t2051 + _t108*_t2055 + 0.144e3*_t127*_t67*_t842 + _t191*_t2181 + _t191*_t733 - _t195*_t613 + _t1979*_t2041 - _t1979*_t311 + _t1980*_t232 + _t200*_t2179 + _t200*_t2188 + _t200*_t2210 - _t200*_t2225 + _t200*_t2226 - _t2001*_t638 - _t2009*_t2169 - _t2010*_t732 - _t2012*_t278 - _t2013*_t732 - _t2030*(-0.120e3*_t2022 + _t2172 + _t2173 + _t2174 - 0.168e3*_t2175 - _t2176 - _t2178) - _t2031*_t663 + _t2035*_t622 - _t2035*_t644 + _t2038*_t622 - _t2038*_t644 - _t2043*_t2134 - _t2046*_t640 + _t2047*_t2140 + _t2048*_t727*_t860 + _t2057*_t652 + _t2064*_t652 + _t2134*_t693 + _t2136*_t2231*_t35 - _t2162*_t618 - _t2163 + _t2164*_t2189 - _t2164*_t621 - _t2164*_t833 - _t2165*nb + _t2166*_t628 - _t2167*_t645 + _t2167*_t689 - _t2167*_t848 + _t2168 - _t2170*_t618 - _t2171*_t732 + _t2180*_t239 - _t2182*_t2203 + _t2182*_t625 + 0.96e2*_t2183 + 0.288e3*_t2184 - 0.96e2*_t2186 - _t2187*_t645 - _t2187*_t848 - _t2189*_t644 + _t2190*_t228 + _t2190*_t241 + _t2191 + _t2192*_t637 - _t2192*_t640 + _t2193*_t637 + _t2194*_t650 + _t2194*_t884 + _t2195*_t637 + _t2198*_t290 + _t2198*_t846 + _t2198*_t864 - _t2200*_t290 - _t2200*_t846 - _t2200*_t864 - 0.96e2*_t2202 - _t2204*_t659 - _t2205*_t228 - _t2205*_t241 - _t2206*_t644 - _t2207*_t578 - _t2208*_t729 + _t221*_t2218 + _t2210*_t740 + _t2211*_t228 + _t2212*_t652 + _t2213*_t652 + _t2215*_t241 - _t2216*_t647 + _t2216*_t651 + _t2216*_t737 + _t2219*_t662 - _t222*_t665 + _t2220*_t650 + _t2220*_t884 + _t2221*_t637 - _t2221*_t640 + _t2222*_t2223 + _t2222*_t2237 + _t2222*_t71*_t863 + _t2224*_t638 - _t2225*_t740 + _t2226*_t740 + _t2227*_t658*_t740 + _t2228*_t2229 + _t2228*_t2238 + _t2231*_t740*_t989 + _t2232*_t2233 + _t2234*_t2235 + _t2236*_t861 + _t2239*_t740 + _t2246 + _t232*_t606 - _t232*_t631 - _t232*_t634 + _t277*_t634 + _t283*_t718 - _t288*_t685 + _t288*_t724 + _t288*_t729 + _t290*_t732*_t804 - _t291*_t634 + _t294*_t733 - _t297*_t635 + _t297*_t733 + _t49*_t732*_t832 + _t578*_t859 - _t607 + _t614 + _t621*_t640 - _t623 - _t625*_t637 + _t629 - _t634*_t875 + _t637*_t663 - _t644*_t735 + _t644*_t833 + _t644*_t834 + _t645*_t665 - _t647*_t851 - _t647*_t862 + _t651*_t862 + _t654*_t737 + _t655 + _t659*_t737 + _t660 + _t665*_t847 + _t665*_t848 - 0.216e3*_t671 - _t687 + 0.72e2*_t690 + _t695 - _t699 - _t719 + _t725 + _t730 + _t737*_t862 + _t742*_t804 + _t742*(-_t2069 + 0.4e1*_t64);
  const double _t2248 = _t890*ta;
  const double _t2249 = _t761*_t895;
  const double _t2250 = _hc6[39]*_t804;
  const double _t2251 = _hc6[58]*_t199;
  const double _t2252 = _t106*_t2088;
  const double _t2253 = _hc6[67]*_t296 + _t2251;
  const double _t2254 = _hc7[45]*_t804;
  const double _t2255 = _hc7[68]*_t106 - _t2098;
  const double _t2256 = -_t106*_t2098 + _t2096;
  const double _t2257 = _hc7[61]*_t199 + _t2255*_t46 + _t2256;
  const double _t2259 = _hc6[66]*_t2258;
  const double _t2260 = _hc4[69]*_t106 - _t2108 - _t2259;
  const double _t2261 = _t2106 - _t2255*_t93;
  const double _t2262 = _hc3[55]*_t860 - _t202;
  const double _t2263 = _t48*_t860;
  const double _t2264 = _t278*_t290;
  const double _t2265 = _t190*_t860;
  const double _t2267 = _t2116 + _t80*(-_t201*_t860 + _t2112) + _t83*(-_hc3[45]*_t2266 + _t2111);
  const double _t2268 = _t108*_t2115 + _t108*_t2265 - _t2030*_t2214 + _t2113*_t288 + _t2113*_t43 - _t2114*_t283 - _t2207*_t860 + _t2262*_t786 + _t2263*_t280 + _t2264*_t860 + _t2267 + _t317 + _t741*_t786*_t860;
  const double _t2269 = _hc4[55]*_t860 - _t322;
  const double _t2270 = _t2269*_t786;
  const double _t2272 = _hc7[45]*_t860;
  const double _t2273 = _t2130 + _t83*(_t2132 - 0.4e1*_t2272);
  const double _t2274 = _t614*na;
  const double _t2275 = _t1028*nb;
  const double _t2277 = _t64*_t670;
  const double _t2278 = _t277*_t631;
  const double _t2279 = _t2278*nb;
  const double _t2280 = _t1043*_t638;
  const double _t2281 = _t637*_t847;
  const double _t2282 = _t2193*_t662;
  const double _t2283 = _t2195*_t662;
  const double _t2285 = _t2197*_t846;
  const double _t2286 = _t127*_t2285;
  const double _t2287 = _t2056*_t884;
  const double _t2288 = _t2137 + _t2138 - 0.16e2*_t22*_t25*_t35*_t684*na*nb - 0.288e3*_t22*_t27*_t35*_t86*na*nb;
  const double _t2289 = _hc3[100]*_t343 + _t106*_t2143 + _t2150;
  const double _t2290 = _t2289*_t81;
  const double _t2291 = _hc3[61]*_t343;
  const double _t2292 = _t106*_t2142 + _t2147 + _t2291;
  const double _t2293 = _t2292*_t93;
  const double _t2294 = _hc3[65]*_t343 + _t106*_t2141 + _t2144;
  const double _t2296 = _hc3[96]*_t343;
  const double _t2297 = _t106*_t2146 + _t2157 + _t2296;
  const double _t2298 = _t2297*_t81;
  const double _t2299 = _hc3[51]*_t343;
  const double _t2300 = _t93*(_t106*_t2145 + _t2155 + _t2299);
  const double _t2301 = _t81*(_hc3[115]*_t343 + _t106*_t2149 + _t2160);
  const double _t2302 = _t2297*_t93;
  const double _t2303 = _t2006*_t67*_t952;
  const double _t2304 = _hc3[35]*_t1930 + _t2303;
  const double _t2306 = _t113*na;
  const double _t2308 = _t155*_t222;
  const double _t2309 = _t693*nb;
  const double _t2310 = _t127*_t277;
  const double _t2311 = _t87*_t934;
  const double _t2312 = _t168*_t345;
  const double _t2314 = _t212*_t842;
  const double _t2316 = _t29*_t952;
  const double _t2317 = _t638*na;
  const double _t2318 = _t188*_t850;
  const double _t2319 = _t188*_t654;
  const double _t2320 = _t345*_t49;
  const double _t2321 = _t188*_t659;
  const double _t2322 = _t356*_t71;
  const double _t2324 = _t107*_t276;
  const double _t2325 = _t285*_t841;
  const double _t2329 = _t286*na;
  const double _t2330 = _t195*_t2201;
  const double _t2331 = _t2199*_t846;
  const double _t2333 = _t841*_t980;
  const double _t2334 = _t35*_t851;
  const double _t2336 = _t343*_t846;
  const double _t2337 = _t343*_t649;
  const double _t2339 = _t2063*_t355;
  const double _t2341 = _t343*_t863;
  const double _t2343 = _t276*_t294;
  const double _t2344 = _t112*_t297;
  const double _t2346 = _t112*_t190;
  const double _t2348 = _t2199*_t990;
  const double _t2349 = _t35*_t884;
  const double _t2351 = _t108*_t985;
  const double _t2352 = _t2340*_t240;
  const double _t2354 = _t343*_t658;
  const double _t2355 = _t2054*_t854;
  const double _t2357 = _t106*_t240;
  const double _t2358 = _t2233*_t35;
  const double _t2359 = _t1024 - _t1026 + _t1027*_t2244 - _t1047*_t844 + _t1047*_t913 + _t107*_t231*_t832 + _t108*_t2057 + _t108*_t2064 + _t108*_t2337 + _t108*_t2339 + _t112*_t2345*_t863 - _t114*_t2023 + 0.32e2*_t127*_t26*_t31*_t989 + _t1435*_t2136 + _t153*_t2305 - _t155*_t645 - _t155*_t848 + _t185*_t2189 - _t185*_t621 - _t185*_t833 - _t188*_t685 + _t188*_t862 + _t191*_t231*_t345 - _t194*_t2046 - _t194*_t2189 - _t194*_t2206 - _t194*_t2320 - _t194*_t2322 - _t194*_t2336 + _t194*_t621 + _t194*_t833 + _t194*_t935 + _t194*_t937 - _t194*_t965 - _t195*_t820 - _t1979*_t2009 - _t1979*_t2162 - _t1979*_t2170 + _t1980*_t638 + _t1980*_t847 + _t200*_t2340*_t658 + _t2008*_t2305 - _t2010*_t278 + _t2011*_t2219 - _t2011*_t2241 + _t2011*_t2343 + _t2011*_t276*_t297 - _t2013*_t231 + _t2023*_t2042 - _t2023*_t2240 + _t2023*_t2242 - _t2023*_t2310 - _t2023*_t77 - _t2030*(-0.48e2*_t2022 - 0.11880e5*_t2028 - 0.48e2*_t2175 - _t2177) + _t2041*_t822 + _t2048*_t239*_t355 + _t2049*_t2340 + _t2053*_t851 + _t2053*_t884 + _t2059*_t278*_t356 + _t2070*_t343 + _t2075*_t2350 + _t2079*_t2351 - _t2171*_t231 + 0.192e3*_t2183 + 0.192e3*_t2184 - 0.112e3*_t2186 + _t2192*_t2307 - _t2192*_t844 + _t2193*_t2307 - _t2193*_t2315 + _t2193*_t913 + _t2195*_t2307 - _t2195*_t2315 + _t2195*_t913 - 0.192e3*_t2202 - _t2203*_t640 + _t221*_t231*_t294 + _t2212*_t854 + _t2213*_t854 + _t2216*_t352 - _t2216*_t882 - _t222*_t857 + _t2221*_t2307 - _t2221*_t844 + _t2223*_t2345 + _t2235*_t2355 + _t2237*_t2345 + _t2238*_t2345*_t35 + _t2243*_t2345 + _t2245*_t2347 - _t2245*_t821 + _t2245*_t908 - _t2245*_t928 + _t225*_t2320 + _t225*_t2322 - _t225*_t625 - _t225*_t935 - _t225*_t937 + _t225*_t965 + _t226*_t2341 + _t226*_t650 - _t226*_t685 + _t226*_t968 + _t226*_t972 + _t226*_t986 - _t228*_t2335 + _t228*_t351 + _t228*_t963 - _t2305*_t2317 + _t2305*_t306 - _t2305*_t847*nb - _t2306*_t822 - _t2307*_t625 + _t2307*_t663 - _t2307*_t869 + _t2308 + 0.192e3*_t2309 - _t231*_t2311 + _t231*_t49*_t934 - _t2312*_t278 + _t2313*_t290 + _t2313*_t846 + _t2314 - _t2315*_t2349 + _t2315*_t869 - 0.64e2*_t2316 + _t2318 + _t2319 + _t232*_t858 - _t232*_t928 + _t2321 + _t2323*_t650 + _t2323*_t884 - _t2324*_t844 + _t2324*_t913 + 0.32e2*_t2325 + _t2327*_t290 + _t2327*_t846 + _t2327*_t864 + _t2328*_t846 + _t2328*_t979 + _t2328*_t990 + _t2329*_t822 - 0.192e3*_t2330 - 0.176e3*_t2331 - _t2332*_t290 - _t2332*_t864 - 0.64e2*_t2333 - _t2334*_t640 - _t2335*_t241 + _t2338*_t241*_t278 + _t2341*_t853 - _t2341*_t882 + _t2342*_t650 + _t2342*_t884 - _t2344*_t844 + _t2344*_t913 + _t2345*_t2346 + _t2345*_t2357*_t71 + _t2345*_t2358 + _t2345*_t276*_t48 + _t2347*_t291 + _t2347*_t875 - 0.64e2*_t2348 + _t2352*_t804 + _t2353*_t2354 + _t2355*_t2356 + _t241*_t351 + _t277*_t821 - _t277*_t908 + _t277*_t928 - _t286*_t820 - _t291*_t821 - _t291*_t928 + _t305*_t928 + _t346*_t819 - _t346*_t857 + _t349*_t849 + _t352*_t654 + _t352*_t659 - _t352*_t685 + _t352*_t850 + _t352*_t851 + _t352*_t862 + _t625*_t640 + _t631*_t689 + _t634*_t689 - _t638*_t821 + _t638*_t908 + _t640*_t834 + _t645*_t857 + _t650*_t853 - _t659*_t882 - _t663*_t844 - 0.144e3*_t671 - _t689*_t908 + 0.192e3*_t694 - _t819*_t959 - _t819*_t961 - _t821*_t875 - _t821*_t956 - _t823 - _t834*_t913 + _t837 - _t840 - _t847*_t928 + _t848*_t857 + _t851*_t914 + _t853*_t968 + _t853*_t972 + _t853*_t986 - _t856 + _t857*_t959 + _t857*_t961 + _t858*_t956 - _t862*_t882 - _t865 - _t869*_t913 + _t875*_t908 - _t875*_t928 - _t880 - _t882*_t972 - _t882*_t986 + _t884*_t914 + _t910 - _t912 - _t932 + _t976;
  const double _t2360 = _hc6[58]*_t343;
  const double _t2361 = _hc6[67]*_t355;
  const double _t2362 = _t2360 + _t2361;
  const double _t2363 = _hc7[61]*_t343;
  const double _t2364 = _t106*_t2255 + _t2256 + _t2363;
  const double _t2365 = _t2364*_t93;
  const double _t2366 = _hc6[56]*tb;
  const double _t2367 = _hc4[65]*_t343 - _t106*_t2259 + _t106*_t2260 + _t2261 + _t2366*_t364;
  const double _t2368 = _hc6[39]*_t65;
  const double _t2369 = _hc6[51]*_t343;
  const double _t2370 = _t93*(_hc6[64]*_t355 + _t2369);
  const double _t2371 = _hc4[35]*_t1930 + _t2084;
  const double _t2372 = _hc3[35]*_t2350 + _t188*_t2263 - _t194*_t285*_t860 - _t2030*_t2338 + _t2047*_t2350 + _t2262*_t860 + _t2263*_t352 + _t2265*_t854 + _t2267 + _t358;
  const double _t2373 = _t1004*_t791;
  const double _t2374 = _t83*(-_hc7[45]*_t2266 + _t2124);
  const double _t2375 = _hc4[35]*_t2350;
  const double _t2376 = _t2269*_t860;
  const double _t2377 = _t2374 + _t2375 + _t2376 - _t321*_t860 + _t366;
  const double _t2378 = _t1990 + _t2303;
  const double _t2381 = _hc3[55]*_t1059 + _t106*_t2294 + _t1060*_t805 + _t1952 - _t2290 - _t2293 + _t602*_t807 + _t761*_t806;
  const double _t2383 = _hc3[45]*_t1059;
  const double _t2384 = _t1970*_t994 - _t1971*_t300 + _t1977*_t995 + _t1991 - _t2382*_t299 - _t81*(_hc3[90]*_t1059 + _t106*_t2289 + _t1060*_t807 + _t1976 - _t2301 - _t2302 + _t602*_t814 + _t761*_t811) - _t93*(_t106*_t2292 + _t1060*_t806 + _t1969 - _t2298 - _t2300 + _t2383 + _t602*_t811 + _t761*_t810);
  const double _t2385 = _t622*_t935;
  const double _t2386 = _t2166*_t689;
  const double _t2388 = _t1929*_t285;
  const double _t2389 = _t112*_t685;
  const double _t2390 = _t1063*_t87;
  const double _t2392 = _t107*_t345;
  const double _t2393 = _t2329*_t66;
  const double _t2394 = _t35*_t972;
  const double _t2395 = _t1059*_t190;
  const double _t2396 = _t2357*_t280;
  const double _t2397 = _t1073*_t2054;
  const double _t2398 = _t106*_t2049;
  const double _t2399 = _t112*_t851;
  const double _t2401 = _t2208*_t2357;
  const double _t2402 = _t2357*_t970;
  const double _t2407 = _t1028 - _t1032 + _t1036 - _t1038 + _t1043*_t2195 + _t1043*_t2324 + _t1043*_t2334 - _t1043*_t834 - _t1043*_t869 - _t1047*_t2031 + _t1047*_t637 + _t1051 + _t1053 - _t1059*_t2207 + _t1059*_t2264 + _t1059*_t742 - _t1061 + _t1063*_t278*_t49 + _t1064*_t283 - _t1064*_t923 + _t1066*_t2341 + _t1066*_t968 + _t1066*_t972 + _t1066*_t986 + _t1069*_t191 + _t1069*_t294 + _t1069*_t297 + _t107*_t732*_t934 + _t1071*_t280 + _t1073*_t2048*_t786 - _t1074*_t2208 + _t1074*_t280 + _t1074*_t970 + _t1076*_t191 + _t1076*_t294 + _t1076*_t297 + _t1078*_t2341 + _t1078*_t968 + _t1078*_t972 + _t1078*_t986 + _t108*_t2395 + _t108*_t2397 + _t1082*_t2239 + _t1082*_t2396 - _t1082*_t2401 + _t1082*_t2402 + _t1082*_t2403*_t658 + _t112*_t2222*_t2357 + _t1440*_t2197*_t48 - _t1979*_t2306 + _t1979*_t2329 + _t1980*_t956 - _t2009*_t618 - _t2013*_t278 - _t2030*(0.24e2*_t111*_t66 - _t1929*_t54 - _t2172 - _t2173 - _t2174 + _t2176 - _t2178) - _t2134*_t2393 - _t2162*_t2169 + _t2164*_t2392 - _t2164*_t937 - _t2165*na + _t2167*_t346 - _t2167*_t959 - _t2167*_t961 - _t2169*_t2170 + _t2179*_t343 + _t2180*_t355 + _t2181*_t294 - _t2182*_t2334 + _t2182*_t834 + 0.288e3*_t2183 + 0.96e2*_t2184 - _t2187*_t959 - _t2187*_t961 + _t2188*_t343 + _t2190*_t349 + _t2190*_t356 + _t2197*_t990*na - _t2205*_t349 - _t2205*_t356 + _t2209*_t46 + _t2211*_t349 + _t2215*_t356 + _t2217*_t343*_t989 + _t2218*_t345 + _t2222*_t2346 + _t2222*_t2358 + _t2224*_t847 + _t2234*_t2356 + _t2236*_t985 + _t2238*_t2406 - _t2245*_t631 + _t2246 + _t2278 + _t2285*na + 0.96e2*_t2309 - _t2311*_t732 - _t2312*_t732 - 0.168e3*_t2316 + _t2320*_t622 - _t2320*_t644 + _t2322*_t622 - _t2322*_t644 - _t2324*_t640 + 0.96e2*_t2325 - 0.96e2*_t2330 - 0.168e3*_t2331 - 0.168e3*_t2333 - _t2336*_t640 + _t2337*_t652 + _t2339*_t652 - _t2341*_t647 + _t2343*_t662 - _t2344*_t640 - 0.168e3*_t2348 + _t2354*_t2403 + _t2354*_t2404 - _t2385 + 0.72e2*_t2386 + _t2387*_t305 - _t2387*_t847 - _t2388*na - _t2389*_t732 - _t2390*_t278 - _t2391*_t846 - _t2391*_t979 - _t2391*_t990 - _t2392*_t644 - _t2394*_t640 + _t2396*_t343 + _t2398*_t652 + _t2399*_t662 + _t2400*_t884 - _t2401*_t343 + _t2402*_t343 + _t2405*_t884 - _t286*_t613 - _t291*_t631 - _t346*_t665 + _t606*_t956 + _t625*_t644 - _t631*_t875 - _t631*_t956 - _t634*_t956 + _t638*_t665 + _t640*_t937 + _t644*_t935 - _t644*_t965 - _t647*_t650 - _t647*_t986 + _t665*_t959 + _t665*_t961 - _t672 - _t686*nb + _t691 + 0.288e3*_t694 + _t737*_t968 + _t737*_t972;
  const double _t2408 = _hc6[56]*_t343;
  const double _t2409 = _hc6[66]*_t355 + _t2408;
  const double _t2410 = _hc4[55]*_t1059 + _t106*_t1091*_t2366 + _t106*_t2367 + _t1060*_t898 - _t1088*_t1092 + _t2103 - _t2258*_t2409 - _t2365 + _t761*_t893;
  const double _t2411 = _hc6[39]*_t1059;
  const double _t2412 = _hc7[45]*_t1059;
  const double _t2413 = _hc6[51]*_t106;
  const double _t2414 = _t1004*_t1970 - _t2382*_t325 - _t93*(_t106*_t2364 + _t1060*_t893 + _t2092 - _t2370 + _t2412 + _t2413*_t761);
  const double _t2417 = _t603*na;
  const double _t2418 = _t282*_t944;
  const double _t2426 = _t2323*_t2357;
  const double _t2428 = _t2357*_t845;
  const double _t2429 = _t2342*_t2357;
  const double _t2430 = _t1027*_t2233;
  const double _t2431 = _t1027*_t2395 + _t1027*_t2397 + _t1027*_t2398 - _t1047*_t2044 + _t1047*_t2424 + _t1059*_t2011*_t979 + _t1059*_t2352 + (_t106 * _t106 * _t106 * _t106)*_t2048 + _t1063*_t107*_t2011 - _t1064*_t2307 + _t1064*_t844 + _t1071*_t2323 - _t1071*_t845 + _t1074*_t2323 + _t1074*_t2342 - _t1074*_t845 + _t1082*_t2426 - _t1082*_t2428 + _t1082*_t2429 + _t1082*_t2430 + _t1082*_t343*_t741 - _t1980*_t346 + _t1980*_t959 + _t1980*_t961 + _t1989*_t824 - _t1992*_t2162 - _t1992*_t2170 - _t1992*_t2306 + _t1992*_t2329 - _t2006*_t2393 - _t2011*_t2389 - _t2011*_t2390 - _t2030*(_t2015 + _t2017 + _t2019 + _t2021 + _t2029 - 0.288e3*_t2175) - _t2031*_t2334 - _t2031*_t2336 - _t2031*_t2392 - _t2031*_t2394 + _t2031*_t834 + _t2031*_t937 + _t2047*_t2419 + _t2056*_t2337 + _t2056*_t2339 + _t2065*_t2399 + _t2065*_t294*_t345 + _t2067*_t847 + _t2067*_t956 + _t2133*_t944 - _t2312*_t662 - _t2323*_t685 + _t2334*_t2416 + _t2336*_t2416 + _t2338*_t356*_t662 + _t2350*_t2351 + _t2351*(_t2071 + _t2074*_t64) + _t2351*(_t2077*_t64 + _t36) + 0.96e2*_t2386 + _t2387*_t346 - _t2387*_t959 - _t2387*_t961 + _t2392*_t2416 + _t2394*_t2416 - _t2416*_t834 - _t2416*_t937 - _t2422*_t847 - _t2422*_t956 + _t2423*_t349 + _t2423*_t356 - _t2425*_t349 - _t2425*_t356 + _t2426*_t343 + _t2427*_t968 + _t2427*_t972 - _t2428*_t343 + _t2429*_t343 + _t2430*_t343 + (_t343 * _t343)*_t741 + _t345*_t349*_t662 + 0.384e3*_t694 + _t859*(-_t2069 - _t709);
  const double _t2432 = _hc6[36]*_t1059;
  const double _t2433 = _t1095*tb;
  const double _t2434 = _hc6[1]*tb;
  const double _t2435 = _t1092*_t860;
  const double _t2436 = _t1027*_t2357;
  const double _t2437 = _hc3[103]*_t1164 + _hc3[61]*_t409 + _hc3[64]*_t407;
  const double _t2438 = _hc3[51]*_t409 + _hc3[54]*_t407 + _hc3[99]*_t1164;
  const double _t2439 = (0.1e1 / 0.2e1)*_hc3[64]*_t10*_t130*_t46 - _t2438;
  const double _t2440 = _hc3[118]*_t1164 + _hc3[96]*_t409 + _hc3[99]*_t407;
  const double _t2441 = (0.1e1 / 0.2e1)*_hc3[103]*_t10*_t130*_t46 - _t2440;
  const double _t2443 = _hc3[45]*_t2442 + _hc3[51]*_t1192 + _hc3[96]*_t1197;
  const double _t2444 = _hc3[31]*_t409 + _hc3[34]*_t407 + _hc3[89]*_t1164;
  const double _t2445 = _hc3[114]*_t1164 + _hc3[86]*_t409 + _hc3[89]*_t407;
  const double _t2446 = (0.1e1 / 0.2e1)*_hc3[99]*_t10*_t130*_t46 - _t2445;
  const double _t2447 = _hc3[25]*_t2442 + _hc3[31]*_t1192 + _hc3[86]*_t1197;
  const double _t2449 = _t205*_t2448;
  const double _t2450 = _hc3[111]*_t409 + _hc3[114]*_t407 + _hc3[123]*_t1164;
  const double _t2451 = _hc3[111]*_t1197 + _hc3[80]*_t2442 + _hc3[86]*_t1192;
  const double _t2452 = _t388*_t637;
  const double _t2453 = _t2452*_t71;
  const double _t2454 = _t1135*_t651;
  const double _t2455 = _t388*_t635;
  const double _t2456 = _t388*_t733;
  const double _t2457 = _t1135*_t737;
  const double _t2458 = _t1146*_t640;
  const double _t2460 = _t1149*_t2459;
  const double _t2461 = _t1269*_t221;
  const double _t2462 = _t1150*_t2204;
  const double _t2463 = _t1141*_t128;
  const double _t2464 = _t2073*_t2463;
  const double _t2465 = _t1155*_t1241;
  const double _t2466 = _t1134*_t189;
  const double _t2467 = _t2404*_t2466;
  const double _t2468 = _t1149*_t2232;
  const double _t2469 = _t1184*_t652;
  const double _t2470 = _t2469*_t387;
  const double _t2471 = _t1150*_t2220;
  const double _t2472 = _t400*na;
  const double _t2473 = _t1141*_t2472;
  const double _t2474 = _t2073*_t2473;
  const double _t2475 = _t1176*_t393;
  const double _t2477 = _t2475*_t2476;
  const double _t2478 = _t134*_t1444;
  const double _t2479 = _t2478*_t717;
  const double _t2480 = _t133*nb;
  const double _t2481 = _t1180*_t2480;
  const double _t2482 = _t1185*_t2480;
  const double _t2483 = _t1241*_t393;
  const double _t2484 = _t2483*_t404;
  const double _t2485 = _t133*_t71;
  const double _t2486 = _t1187*_t2485;
  const double _t2487 = _t2486*_t53;
  const double _t2488 = _t127*_t133;
  const double _t2489 = _t1187*_t221;
  const double _t2490 = _t2488*_t2489;
  const double _t2491 = _t127*_t2485;
  const double _t2492 = _t189*_t200;
  const double _t2493 = _t2491*_t2492;
  const double _t2494 = _t1184*_t2491;
  const double _t2496 = _t1188*_t393;
  const double _t2497 = _t2495*_t2496;
  const double _t2498 = _t2476*_t393;
  const double _t2499 = _t1180*_t2498;
  const double _t2500 = _t1185*_t2498;
  const double _t2501 = _t404*na;
  const double _t2502 = _t1141*_t2073;
  const double _t2503 = _t2501*_t2502;
  const double _t2504 = _t1181*_t403;
  const double _t2505 = _t2504*_t578;
  const double _t2506 = _hc0[3]*_t21;
  const double _t2507 = _t2506*_t727;
  const double _t2508 = _t1353*_t2507;
  const double _t2509 = _t1183*_t46;
  const double _t2510 = _t1353*_t2509;
  const double _t2511 = _t2510*_t740;
  const double _t2512 = _t200*_t2510;
  const double _t2516 = _hc3[80]*_t1196;
  const double _t2517 = _t1118*_t665;
  const double _t2524 = -_hc1[11]*_t1128 - _hc1[7]*_t2523 - _hc1[8]*_t1125;
  const double _t2525 = _t1988*(-0.7e1 / 0.54e2*_t1121*_t505 - _t1124*_t1984 + (0.4e1 / 0.9e1)*_t1130*_t5*_t6*_t82 + (0.28e2 / 0.27e2)*_t1133*_t12*_t129*_t14*_t15 + (0.14e2 / 0.27e2)*_t129*_t130*_t14*_t15*_t159 - 0.35e2 / 0.81e2*_t1633 - 0.70e2 / 0.81e2*_t393 - _t81*(_hc1[10]*_t2521 + _hc1[7]*_t2519 + _t1129*_t2522 - _t2523*_t680 - _t2524*_t85 - _t81*(-_hc1[10]*_t2523 - _hc1[11]*_t1125 - _hc1[13]*_t1128)) - _t85*(_hc1[3]*_t2519 + _hc1[7]*_t2521 + _t1132*_t2522 - _t2523*_t682 - _t2524*_t81 - _t85*(-_hc1[3]*_t2523 - _hc1[4]*_t1125 - _hc1[8]*_t1128)));
  const double _t2526 = _t1135*_t647;
  const double _t2527 = _t1348*_t398*_t76;
  const double _t2528 = -_hc3[15]*_t2514 - _hc3[25]*_t2513 - _t2515*_t2516 - _t2517 - _t2525 + _t2526 + _t2527;
  const double _t2529 = _hc6[64]*_t407 + _hc7[61]*_t409;
  const double _t2530 = _hc6[51]*_t409;
  const double _t2531 = (0.1e1 / 0.2e1)*_hc6[64]*_t10*_t130*_t46 - _t2530;
  const double _t2532 = _hc6[51]*_t1192 + _hc7[45]*_t2442;
  const double _t2533 = _hc6[25]*_t2442;
  const double _t2534 = _t2448*_t255;
  const double _t2535 = _hc6[25]*_t2513;
  const double _t2536 = _hc7[15]*_t2514;
  const double _t2537 = -_t2535 - _t2536;
  const double _t2538 = _hc5[3]*_t779;
  const double _t2539 = 0.3e1*_t267;
  const double _t2540 = 0.3e1*_t1217;
  const double _t2541 = 0.3e1*_t783;
  const double _t2542 = 0.3e1*_t420;
  const double _t2543 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t129*_t130*_t14*_t15*_t21*_t35*_t786*na*nb + (0.1e1 / 0.2e1)*_hc3[45]*_t10*_t130*_t786 - _t399 - _t402 - _t412;
  const double _t2544 = 0.3e1*_t788;
  const double _t2545 = _t265*_t797;
  const double _t2546 = 0.2e1*_t1298;
  const double _t2547 = 0.2e1*_t1300 + _t2546;
  const double _t2548 = 0.3e1*_t1219;
  const double _t2549 = _hc5[1]*_t746;
  const double _t2550 = _t265*_t777;
  const double _t2551 = _hc5[4]*_t41;
  const double _t2552 = _t2551*_t779;
  const double _t2553 = _hc5[2]*_t245;
  const double _t2554 = _t102*_t146;
  const double _t2555 = _hc5[3]*_t146;
  const double _t2556 = (0.3e1 / 0.2e1)*_t2555;
  const double _t2557 = _t139*_t1612;
  const double _t2558 = _t2517 + _t2525 - _t2526 - _t2527;
  const double _t2559 = 0.6e1*_t267;
  const double _t2560 = 0.6e1*_t420;
  const double _t2561 = _t133*_t400;
  const double _t2562 = _t133*_t22;
  const double _t2563 = _t221*_t2562;
  const double _t2564 = _t133*_t53;
  const double _t2565 = _t393*_t404;
  const double _t2566 = _t1118*_t631;
  const double _t2567 = _t1142*_t2073 + _t2454*na - _t2566*nb;
  const double _t2568 = -_t1150*_t2056 - _t1180*_t2488 - _t1185*_t2488 + 0.3e1*_t1200 + 0.3e1*_t1211 + 0.3e1*_t1212 + 0.3e1*_t1213 + 0.3e1*_t1216 - _t1241*_t394 + _t127*_t2563 + (0.3e1 / 0.2e1)*_t1304 + (0.3e1 / 0.2e1)*_t1305 + (0.3e1 / 0.2e1)*_t1306 + _t146*_t2548 + _t2*(_hc5[0]*(_t1166*_t587 + _t1169*_t761 + _t1173*_t602 + _t138*_t1956 + _t2449 - _t2453 - _t2454 + _t2455 - _t2456 - _t2457 + _t2458 + _t2460 - _t2461 - _t2462 - _t2464 + _t2465 + _t2467 + _t2468 + _t2470 + _t2471 - _t2474 + _t2477 - _t2479 + _t2481 + _t2482 - _t2484 + _t2487 + _t2490 + _t2493 + _t2494 - _t2497 - _t2499 - _t2500 + _t2503 + _t2505 + _t2508 + _t2511 + _t2512 + _t2528 - _t409*_t595 + _t46*(_t138*_t1938 - _t2439*_t93 - _t2441*_t81 + _t2443 - _t409*_t582 + _t46*((0.1e1 / 0.2e1)*_hc3[68]*_t10*_t130*_t46 - _t2437)) - _t81*(_t138*_t1962 + _t2441*_t46 - _t2446*_t93 + _t2451 - _t409*_t592 - _t81*((0.1e1 / 0.2e1)*_hc3[118]*_t10*_t130*_t46 - _t2450)) - _t93*(_t138*_t1957 + _t2439*_t46 - _t2446*_t81 + _t2447 - _t409*_t590 - _t93*((0.1e1 / 0.2e1)*_hc3[54]*_t10*_t130*_t46 - _t2444))) + _t103*(_t1203*_t587 + _t1206*_t761 + _t138*_t2093 + _t2534 + _t2537 - _t409*_t767 + _t46*(_t138*_t2097 - _t2531*_t93 + _t2532 - _t409*_t766 + _t46*((0.1e1 / 0.2e1)*_hc7[68]*_t10*_t130*_t46 - _t2529)) - _t93*(_t138*_t2095 - _t2530*_t46 + _t2531*_t46 + _t2533)) + _t1199*_t2539 + _t1210*_t2542 + _t1210*_t333 + _t1221*_t417 + _t1222*((0.3e1 / 0.2e1)*_hc7[45]*_t10*_t130*_t786 - _t2547) + _t139*_t2549 + _t139*_t2550 + _t139*_t2552 + _t140*_t2538 + _t1616*_t262 + _t1616*_t797 + (0.3e1 / 0.2e1)*_t1757*_t262 + _t2453 + _t2454 - _t2455 + _t2456 + _t2457 - _t2458 - _t2460 + _t2461 + _t2462 + _t2464 - _t2465 - _t2467 - _t2468 - _t2470 - _t2471 + _t2474 - _t2477 + _t2479 - _t2481 - _t2482 + _t2484 - _t2487 - _t2490 - _t2493 - _t2494 + _t2497 + _t2499 + _t2500 - _t2503 - _t2505 - _t2508 - _t2511 - _t2512 + _t2540*_t417 + _t2541*_t413 + _t2543*_t2544 + _t2545*_t417 + _t2548*_t446 + (0.3e1 / 0.2e1)*_t2553*_t2554 + _t2556*_t264*_t787 + _t2557*_t262 + _t2557*_t797 + _t2558 + _t333*(0.2e1*_t1204 - _t1206*_t791 + _t1293) + _t525*_t777) + _t2452*_t35 + _t2453*na - _t2465*na - _t2476*_t2486 + _t2495*_t2565 + _t2559*_t413 + _t2560*_t417 + _t2561*_t53 - _t2564*_t404 + _t2567;
  const double _t2569 = _hc3[103]*_t1260 + _hc3[61]*_t439 + _hc3[64]*_t437;
  const double _t2570 = _hc3[51]*_t439 + _hc3[54]*_t437 + _hc3[99]*_t1260;
  const double _t2571 = _hc3[64]*_t10*_t130*_t46 - _t2570;
  const double _t2572 = _hc3[118]*_t1260 + _hc3[96]*_t439 + _hc3[99]*_t437;
  const double _t2573 = _hc3[103]*_t10*_t130*_t46 - _t2572;
  const double _t2575 = _hc3[45]*_t2448 + _hc3[51]*_t1280 + _hc3[96]*_t2574;
  const double _t2576 = _hc3[31]*_t439 + _hc3[34]*_t437 + _hc3[89]*_t1260;
  const double _t2577 = _hc3[114]*_t1260 + _hc3[86]*_t439 + _hc3[89]*_t437;
  const double _t2578 = _hc3[99]*_t10*_t130*_t46 - _t2577;
  const double _t2579 = _hc3[25]*_t2448 + _hc3[31]*_t1280 + _hc3[86]*_t2574;
  const double _t2581 = _hc3[111]*_t439 + _hc3[114]*_t437 + _hc3[123]*_t1260;
  const double _t2582 = _hc3[111]*_t2574 + _hc3[80]*_t2448 + _hc3[86]*_t1280;
  const double _t2583 = _t426*_t637;
  const double _t2584 = _t2583*_t71;
  const double _t2585 = _t1238*_t651;
  const double _t2586 = _t426*_t635;
  const double _t2587 = _t426*_t733;
  const double _t2588 = _t1238*_t737;
  const double _t2589 = _t1245*_t640;
  const double _t2590 = _t1248*_t2459;
  const double _t2591 = _t1249*_t2204;
  const double _t2592 = 0.12e2*_t1141;
  const double _t2593 = _t2592*_t398;
  const double _t2594 = _t2563*_t53;
  const double _t2595 = _t1155*_t179;
  const double _t2596 = _t1237*_t189;
  const double _t2597 = _t2404*_t2596;
  const double _t2598 = _t1248*_t2232;
  const double _t2599 = _t2469*_t425;
  const double _t2600 = _t1249*_t2220;
  const double _t2601 = _t2592*_t401;
  const double _t2602 = _t2475*_t2495;
  const double _t2603 = _t1481*_t717;
  const double _t2604 = _t179*_t2565;
  const double _t2605 = _t1180*_t2564;
  const double _t2606 = _t1185*_t2564;
  const double _t2607 = _t1241*_t2486;
  const double _t2609 = _t2496*_t2608;
  const double _t2610 = _t2495*_t393;
  const double _t2611 = _t1180*_t2610;
  const double _t2612 = _t1185*_t2610;
  const double _t2613 = _t133*_t2476;
  const double _t2614 = _t2489*_t2613;
  const double _t2615 = _t2476*_t2485;
  const double _t2616 = _t2492*_t2615;
  const double _t2617 = _t1184*_t2615;
  const double _t2618 = _t2592*_t405;
  const double _t2619 = _t1189*_t403;
  const double _t2620 = _t2619*_t578;
  const double _t2621 = _t1401*_t2507;
  const double _t2622 = _t1401*_t2509;
  const double _t2623 = _t2622*_t740;
  const double _t2624 = _t200*_t2622;
  const double _t2627 = _t1227*_t665;
  const double _t2632 = -_hc1[11]*_t1233 - _hc1[7]*_t2631 - _hc1[8]*_t1231;
  const double _t2633 = _t1988*(-_t1121*_t2515 + (0.28e2 / 0.27e2)*_t12*_t1236*_t129*_t14*_t15 - _t1230*_t1984 + (0.4e1 / 0.9e1)*_t1234*_t5*_t6*_t82 + (0.28e2 / 0.27e2)*_t129*_t130*_t14*_t15*_t159 - 0.70e2 / 0.81e2*_t1633 - 0.140e3 / 0.81e2*_t393 - _t81*(_hc1[10]*_t2629 + _hc1[7]*_t2628 + _t1129*_t2630 - _t2631*_t680 - _t2632*_t85 - _t81*(-_hc1[10]*_t2631 - _hc1[11]*_t1231 - _hc1[13]*_t1233)) - _t85*(_hc1[3]*_t2628 + _hc1[7]*_t2629 + _t1132*_t2630 - _t2631*_t682 - _t2632*_t81 - _t85*(-_hc1[3]*_t2631 - _hc1[4]*_t1231 - _hc1[8]*_t1233)));
  const double _t2634 = _t1238*_t647;
  const double _t2635 = 0.16e2*_t1348*_t1580;
  const double _t2636 = -_hc3[15]*_t2626 - _hc3[25]*_t2625 - 0.14e2 / 0.27e2*_t2516*_t505 - _t2627 - _t2633 + _t2634 + _t2635;
  const double _t2637 = _hc6[64]*_t437 + _hc7[61]*_t439;
  const double _t2638 = _hc6[51]*_t439;
  const double _t2639 = _hc6[64]*_t10*_t130*_t46 - _t2638;
  const double _t2640 = _hc6[51]*_t1280 + _hc7[45]*_t2448;
  const double _t2641 = _hc6[25]*_t2448;
  const double _t2642 = _hc6[25]*_t2625;
  const double _t2643 = _hc7[15]*_t2626;
  const double _t2644 = -_t2642 - _t2643;
  const double _t2645 = (0.2e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t129*_t130*_t14*_t15*_t21*_t35*_t786*na*nb + _hc3[45]*_t10*_t130*_t786 - _t432 - _t434 - _t441;
  const double _t2647 = _hc6[25]*_t505;
  const double _t2648 = _t1208*_t597 + (0.56e2 / 0.9e1)*_t2647;
  const double _t2649 = 0.4e1*_t1298;
  const double _t2650 = 0.4e1*_t1300 + _t2649;
  const double _t2651 = 0.3e1*_t2553;
  const double _t2652 = 0.3e1*_t1218*_t262;
  const double _t2653 = 0.3e1*_t264*_t787;
  const double _t2654 = _t146*_t1612;
  const double _t2655 = _t2627 + _t2633 - _t2634 - _t2635;
  const double _t2656 = _t397*_t71;
  const double _t2657 = _t2656*_t76;
  const double _t2658 = _t1241*_t133;
  const double _t2659 = _t1227*_t631;
  const double _t2660 = _t1580*_t2592 + _t2585*na - _t2659*nb;
  const double _t2661 = (0.1e1 / 0.2e1)*_hc3[68]*_t10*_t106*_t130 - _t2437;
  const double _t2663 = _hc3[61]*_t2662;
  const double _t2664 = (0.1e1 / 0.2e1)*_hc3[64]*_t10*_t106*_t130 - _t2438;
  const double _t2665 = (0.1e1 / 0.2e1)*_hc3[103]*_t10*_t106*_t130 - _t2440;
  const double _t2666 = _t2443 - _t2664*_t93 - _t2665*_t81 - _t409*_t806;
  const double _t2667 = _hc3[51]*_t2662;
  const double _t2668 = (0.1e1 / 0.2e1)*_hc3[99]*_t10*_t106*_t130 - _t2445;
  const double _t2669 = _t2447 - _t2668*_t81 - _t409*_t810 - _t93*((0.1e1 / 0.2e1)*_hc3[54]*_t10*_t106*_t130 - _t2444);
  const double _t2670 = _hc3[96]*_t2662;
  const double _t2671 = _t2451 - _t2668*_t93 - _t409*_t811 - _t81*((0.1e1 / 0.2e1)*_hc3[118]*_t10*_t106*_t130 - _t2450);
  const double _t2672 = _t1146*_t225;
  const double _t2673 = _t1135*_t226;
  const double _t2674 = _t1118*_t821;
  const double _t2675 = _t1135*_t853;
  const double _t2676 = _t388*_t849;
  const double _t2677 = _t1135*_t288;
  const double _t2678 = _t2335*_t388;
  const double _t2679 = _t1146*_t844;
  const double _t2680 = _t1150*_t226;
  const double _t2681 = _t1150*_t845;
  const double _t2682 = _t1321*_t882;
  const double _t2683 = _t2463*_t52;
  const double _t2684 = _t2403*_t2466;
  const double _t2685 = _t1149*_t2228;
  const double _t2686 = _t108*_t1184;
  const double _t2687 = _t2686*_t387;
  const double _t2688 = _t1150*_t853;
  const double _t2689 = _t2353*_t2466;
  const double _t2690 = _t1174*_t276;
  const double _t2691 = _t1176*_t1323;
  const double _t2692 = _t1158*_t2656;
  const double _t2693 = _t1141*_t1441;
  const double _t2694 = _t2693*_t53;
  const double _t2695 = _t2478*_t832;
  const double _t2696 = _t2475*_t395;
  const double _t2697 = _t1159*nb;
  const double _t2698 = _t1180*_t1323;
  const double _t2699 = _t1185*_t1323;
  const double _t2700 = _t1188*_t1393;
  const double _t2701 = _t143*nb;
  const double _t2702 = _t1342*_t2701;
  const double _t2703 = _t1345*_t2701;
  const double _t2704 = _t1349*_t2230;
  const double _t2705 = (0.4e1 / 0.3e1)*_t2704;
  const double _t2706 = _t1141*_t455;
  const double _t2707 = _t2476*_t2706;
  const double _t2711 = _t132*_t2710*_t403;
  const double _t2712 = _t2709*_t2711;
  const double _t2713 = _t1158*_t127;
  const double _t2714 = _t1188*_t2713;
  const double _t2715 = _t1180*_t1339;
  const double _t2716 = _t1185*_t1339;
  const double _t2717 = _t1344*_t221;
  const double _t2718 = _t1181*_t2717;
  const double _t2719 = _t112*_t1181;
  const double _t2720 = _t2492*_t2719;
  const double _t2721 = _t2504*_t804;
  const double _t2722 = _t1184*_t2719;
  const double _t2723 = _t1187*_t276;
  const double _t2724 = _t1189*_t2723;
  const double _t2725 = _t1352*_t35;
  const double _t2726 = _t2701*_t2725;
  const double _t2728 = _t1348*_t189;
  const double _t2729 = _t2728*_t71;
  const double _t2730 = _t2727*_t2729;
  const double _t2731 = _t106*_t1183;
  const double _t2732 = _t200*_t2731;
  const double _t2733 = _t1353*_t2732;
  const double _t2734 = _t2235*_t2506;
  const double _t2735 = _t1353*_t2734;
  const double _t2736 = _t1189*_t71;
  const double _t2737 = _t1352*_t2736;
  const double _t2738 = _t1348*_t35;
  const double _t2739 = _t2509*_t2738;
  const double _t2740 = _t2727*_t2739;
  const double _t2741 = _t22*_t835;
  const double _t2742 = _t2741*_t387;
  const double _t2743 = _t388*_t838;
  const double _t2744 = _t388*_t852;
  const double _t2746 = _t1149*_t2745;
  const double _t2747 = _t1150*_t352;
  const double _t2748 = _t1321*_t853;
  const double _t2750 = _t1149*_t2749;
  const double _t2751 = _t1155*na;
  const double _t2752 = (0.4e1 / 0.3e1)*_t2751;
  const double _t2753 = _t1158*_t1325;
  const double _t2754 = _t1352*_t854;
  const double _t2755 = _t2754*_t387;
  const double _t2756 = _t1158*_t1331;
  const double _t2757 = _t1159*na;
  const double _t2758 = _t1158*_t1337;
  const double _t2759 = _t1342*_t2713;
  const double _t2760 = _t1345*_t2713;
  const double _t2761 = _t2713*_t2725;
  const double _t2762 = -_t1147 + _t1151 - _t2742 - _t2743 - _t2744 + _t2746 + _t2747 + _t2748 + _t2750 + _t2752 + _t2753 + _t2755 + _t2756 - _t2757 - _t2758 - _t2759 - _t2760 - _t2761 + _t429;
  const double _t2763 = _t1241*_t2463;
  const double _t2764 = _t1241*_t2473;
  const double _t2765 = _t1141*_t404;
  const double _t2766 = _t2495*_t2765;
  const double _t2767 = -_t2763 - _t2764 + _t2766;
  const double _t2768 = (0.1e1 / 0.2e1)*_hc7[68]*_t10*_t106*_t130 - _t2529;
  const double _t2769 = _hc7[61]*_t2662;
  const double _t2770 = (0.1e1 / 0.2e1)*_hc6[64]*_t10*_t106*_t130 - _t2530;
  const double _t2771 = _t2532 - _t2770*_t93 - _t409*_t893;
  const double _t2772 = _hc6[51]*_t2662;
  const double _t2773 = -_t106*_t2530 + _t2533;
  const double _t2774 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t129*_t130*_t14*_t15*_t21*_t35*_t860*na*nb + (0.1e1 / 0.2e1)*_hc3[45]*_t10*_t130*_t860 - _t458;
  const double _t2775 = 0.2e1*_t1377;
  const double _t2776 = 0.2e1*_t1014;
  const double _t2777 = -_t1364*_t791 + _t1416;
  const double _t2778 = _t265*_t906;
  const double _t2779 = _t124*_t262;
  const double _t2780 = _hc5[3]*_t140;
  const double _t2781 = _t264*_t907;
  const double _t2782 = _hc5[2]*_t1022;
  const double _t2783 = 0.2e1*_t2782;
  const double _t2784 = 0.2e1*_t417;
  const double _t2785 = _hc5[1]*_t888;
  const double _t2786 = _hc5[2]*_t318;
  const double _t2787 = _t146*_t2786;
  const double _t2788 = _t102*_t2787;
  const double _t2789 = _t146*_t328;
  const double _t2790 = _t265*_t902;
  const double _t2791 = _t124*_t2553;
  const double _t2792 = _t1021*_t262;
  const double _t2793 = _t264*_t903;
  const double _t2794 = _hc5[3]*_t139;
  const double _t2795 = _hc5[3]*_t95;
  const double _t2796 = _t1022*_t146;
  const double _t2797 = _t2779*_t780;
  const double _t2798 = _t2551*_t264;
  const double _t2799 = _t2798*_t907;
  const double _t2800 = _t2763 + _t2764 - _t2766;
  const double _t2801 = _t1147 - _t1151 + _t2558 + _t2742 + _t2743 + _t2744 - _t2746 - _t2747 - _t2748 - _t2750 - _t2752 - _t2753 - _t2755 - _t2756 + _t2757 + _t2758 + _t2759 + _t2760 + _t2761 - _t429;
  const double _t2802 = 0.2e1*_t1359 + 0.2e1*_t1367 + 0.2e1*_t1368 + 0.2e1*_t1369 + 0.2e1*_t1370 + 0.2e1*_t1371 + 0.2e1*_t1372 + 0.2e1*_t1373 + 0.2e1*_t1374 + 0.2e1*_t1376 + _t1432 + _t2567;
  const double _t2803 = -_t1027*_t1150 + _t1146*_t2011 + _t1223 + _t1257 + _t1438 + _t2*(_hc5[0]*(_t1119 - _t1136 + _t1166*_t199 + _t1169*_t256 + _t1173*_t163 + _t1314*_t200 + _t1355*_t256 + _t1356*_t163 + _t138*_t2153 + _t205*_t2442 + _t2442*_t299 + _t2528 - _t2672 - _t2673 + _t2674 - _t2675 - _t2676 - _t2677 + _t2678 + _t2679 + _t2680 - _t2681 - _t2682 - _t2683 + _t2684 + _t2685 + _t2687 + _t2688 + _t2689 - _t2690 - _t2691 + _t2692 - _t2694 - _t2695 + _t2696 - _t2697 + _t2698 + _t2699 + _t2700 + _t2702 + _t2703 + _t2705 + _t2707 - _t2712 - _t2714 - _t2715 - _t2716 + _t2718 + _t2720 + _t2721 + _t2722 + _t2724 + _t2726 + _t2730 + _t2733 + _t2735 + _t2737 + _t2740 + _t2762 + _t2767 - _t409*_t813 - _t433 + _t435 + _t46*(_t2661*_t46 + _t2663 + _t2666) - _t81*(_t2665*_t46 + _t2670 + _t2671) - _t93*(_t2664*_t46 + _t2667 + _t2669)) + _t103*(_t1203*_t199 + _t1206*_t256 + _t1360*_t200 + _t1364*_t256 + _t138*_t2254 + _t2442*_t255 + _t2442*_t325 + _t2537 - _t409*_t895 + _t46*(_t2768*_t46 + _t2769 + _t2771) - _t93*(_t2770*_t46 + _t2772 + _t2773)) - _t1119 + _t1136 + _t1199*_t331 + _t1210*_t464 + _t1210*_t465 + _t1214*_t1358 + _t1215*_t1366 + _t1217*_t461 + _t1218*_t2789 + _t1221*_t461 + _t1222*((0.1e1 / 0.2e1)*_hc7[45]*_t10*_t130*_t860 - _t416) + _t1307*_t461 + _t1375*_t2779 + _t1379*_t446 + _t1380*_t2784 + _t1381*_t446 + _t139*_t2785 + _t139*_t2790 + _t139*_t2791 + _t139*_t2792 + _t139*_t2797 + _t139*_t2799 + _t1616*_t906 + _t2557*_t906 + _t2672 + _t2673 - _t2674 + _t2675 + _t2676 + _t2677 - _t2678 - _t2679 - _t2680 + _t2681 + _t2682 + _t2683 - _t2684 - _t2685 - _t2687 - _t2688 - _t2689 + _t2690 + _t2691 - _t2692 + _t2694 + _t2695 - _t2696 + _t2697 - _t2698 - _t2699 - _t2700 - _t2702 - _t2703 - _t2705 - _t2707 + _t2712 + _t2714 + _t2715 + _t2716 - _t2718 - _t2720 - _t2721 - _t2722 - _t2724 - _t2726 - _t2730 - _t2733 - _t2735 - _t2737 - _t2740 + _t2774*_t788 + _t2775*_t417 + _t2776*_t413 + _t2778*_t417 + _t2780*_t2781 + _t2783*_t413 + _t2788 + _t2793*_t2794 + _t2795*_t2796 + _t2800 + _t2801 + _t333*(0.2e1*_t1361 + _t1414 + _t2777) + _t433 - _t435 + _t459*_t783 + _t525*_t902) + _t2802 + _t388*_t914;
  const double _t2804 = _t2448*_t299;
  const double _t2805 = _hc3[68]*_t10*_t106*_t130 - _t2569;
  const double _t2806 = _hc3[64]*_t10*_t106*_t130 - _t2570;
  const double _t2807 = _hc3[103]*_t10*_t106*_t130 - _t2572;
  const double _t2808 = _t2575 - _t2806*_t93 - _t2807*_t81 - _t439*_t806;
  const double _t2809 = _hc3[99]*_t10*_t106*_t130 - _t2577;
  const double _t2810 = _t2579 - _t2809*_t81 - _t439*_t810 - _t93*(_hc3[54]*_t10*_t106*_t130 - _t2576);
  const double _t2811 = _t2582 - _t2809*_t93 - _t439*_t811 - _t81*(_hc3[118]*_t10*_t106*_t130 - _t2581);
  const double _t2812 = _t1245*_t225;
  const double _t2813 = _t1238*_t226;
  const double _t2814 = _t1227*_t821;
  const double _t2815 = _t1238*_t853;
  const double _t2816 = _t426*_t849;
  const double _t2817 = _t1238*_t288;
  const double _t2818 = _t2335*_t426;
  const double _t2819 = _t1245*_t844;
  const double _t2820 = _t1249*_t226;
  const double _t2821 = _t1249*_t845;
  const double _t2822 = _t1388*_t882;
  const double _t2823 = _t179*_t2463;
  const double _t2824 = _t2403*_t2596;
  const double _t2825 = _t1248*_t2228;
  const double _t2826 = _t2686*_t425;
  const double _t2827 = _t1249*_t853;
  const double _t2828 = _t2353*_t2596;
  const double _t2829 = _t1270*_t276;
  const double _t2830 = _t1176*_t1393;
  const double _t2831 = _t1254*_t2656;
  const double _t2832 = _t1141*_t2657;
  const double _t2833 = _t1481*_t832;
  const double _t2834 = _t1158*_t1177;
  const double _t2835 = _t1255*nb;
  const double _t2836 = _t1180*_t1393;
  const double _t2837 = _t1185*_t1393;
  const double _t2838 = _t1273*na;
  const double _t2839 = _t1188*_t2838;
  const double _t2840 = _t1273*nb;
  const double _t2841 = _t1342*_t2840;
  const double _t2842 = _t1345*_t2840;
  const double _t2843 = (0.8e1 / 0.3e1)*_t2704;
  const double _t2844 = _t404*nb;
  const double _t2845 = _t1141*_t76;
  const double _t2846 = _t2844*_t2845;
  const double _t2848 = _t1*_t2711*_t2847;
  const double _t2849 = _t1254*_t127;
  const double _t2850 = _t1188*_t2849;
  const double _t2851 = _t1180*_t2713;
  const double _t2852 = _t1185*_t2713;
  const double _t2853 = _t1189*_t2717;
  const double _t2854 = _t112*_t1189;
  const double _t2855 = _t2492*_t2854;
  const double _t2856 = _t2619*_t804;
  const double _t2857 = _t1184*_t2854;
  const double _t2858 = _t1278*_t2723;
  const double _t2859 = _t2725*_t2840;
  const double _t2860 = _t2709*_t2729;
  const double _t2861 = _t1401*_t2732;
  const double _t2862 = _t1401*_t2734;
  const double _t2863 = _t1278*_t1352;
  const double _t2864 = _t2863*_t71;
  const double _t2865 = _t2709*_t2739;
  const double _t2866 = _t2076*_t2463;
  const double _t2867 = _t1241*_t2693;
  const double _t2868 = _t2495*_t2706;
  const double _t2869 = -_t2866 - _t2867 + _t2868;
  const double _t2870 = _t2741*_t425;
  const double _t2871 = _t426*_t838;
  const double _t2872 = _t426*_t852;
  const double _t2873 = _t1248*_t2745;
  const double _t2874 = _t1249*_t352;
  const double _t2875 = _t1388*_t853;
  const double _t2876 = _t1248*_t2749;
  const double _t2877 = (0.8e1 / 0.3e1)*_t2751;
  const double _t2878 = _t1254*_t1325;
  const double _t2879 = _t2754*_t425;
  const double _t2880 = _t1254*_t1331;
  const double _t2881 = _t1255*na;
  const double _t2882 = _t1254*_t1337;
  const double _t2883 = _t1342*_t2849;
  const double _t2884 = _t1345*_t2849;
  const double _t2885 = _t2725*_t2849;
  const double _t2886 = -_t1246 + _t1250 + _t1312 - _t2870 - _t2871 - _t2872 + _t2873 + _t2874 + _t2875 + _t2876 + _t2877 + _t2878 + _t2879 + _t2880 - _t2881 - _t2882 - _t2883 - _t2884 - _t2885;
  const double _t2887 = _t2448*_t325;
  const double _t2888 = _hc7[68]*_t10*_t106*_t130 - _t2637;
  const double _t2889 = _hc6[64]*_t10*_t106*_t130 - _t2638;
  const double _t2890 = _t2640 - _t2889*_t93 - _t439*_t893;
  const double _t2891 = -_t106*_t2638 + _t2641;
  const double _t2892 = (0.2e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t129*_t130*_t14*_t15*_t21*_t35*_t860*na*nb + _hc3[45]*_t10*_t130*_t860 - _t473;
  const double _t2893 = -_t1415*_t791 - _t2646*_t325 + _t2648;
  const double _t2894 = _hc5[3]*_t147;
  const double _t2895 = 0.2e1*_t446;
  const double _t2896 = 0.2e1*_t328;
  const double _t2897 = _t1218*_t2896;
  const double _t2898 = _t1023*_t2795;
  const double _t2899 = _t2866 + _t2867 - _t2868;
  const double _t2900 = _t1246 - _t1250 - _t1312 + _t2655 + _t2870 + _t2871 + _t2872 - _t2873 - _t2874 - _t2875 - _t2876 - _t2877 - _t2878 - _t2879 - _t2880 + _t2881 + _t2882 + _t2883 + _t2884 + _t2885;
  const double _t2901 = 0.2e1*_t1379;
  const double _t2902 = _t1023*_t780;
  const double _t2903 = _t1273*_t1330;
  const double _t2904 = (0.8e1 / 0.3e1)*_t1349;
  const double _t2905 = _t112*_t1270 + _t127*_t2903 - _t1274*na - _t1278*_t1342 - _t1278*_t1345 - _t1278*_t2725 + _t1310*na + 0.2e1*_t1411 + 0.2e1*_t1419 + 0.2e1*_t1420 + 0.2e1*_t1421 + 0.2e1*_t1422 + 0.2e1*_t1423 + 0.2e1*_t1424 + 0.2e1*_t1425 + 0.2e1*_t1426 + 0.2e1*_t1428 + 0.2e1*_t1430 + 0.2e1*_t1431 + _t146*_t2775 + _t146*_t2901 + _t146*_t2902 - _t1483*nb + _t1503 + _t2660 - _t2708*_t2904;
  const double _t2906 = _t106*_t2661 + _t138*_t2291 + _t2666;
  const double _t2907 = _hc3[45]*_t1;
  const double _t2909 = _t1135*_t188;
  const double _t2910 = _t1135*_t280;
  const double _t2911 = _t1118*_t819;
  const double _t2912 = _t1118*_t928;
  const double _t2913 = _t1135*_t352;
  const double _t2914 = _t388*_t963;
  const double _t2915 = _t1135*_t970;
  const double _t2916 = _t1146*_t194;
  const double _t2917 = _t112*_t388;
  const double _t2918 = _t2917*_t844;
  const double _t2919 = _t1321*_t845;
  const double _t2920 = _t1150*_t882;
  const double _t2921 = _t2463*_t53;
  const double _t2922 = _t2227*_t2466;
  const double _t2923 = _t1149*_t2406;
  const double _t2924 = _t108*_t1449;
  const double _t2925 = _t2924*_t387;
  const double _t2926 = _t1321*_t352;
  const double _t2927 = _t2340*_t2466;
  const double _t2928 = _t1330*_t1393;
  const double _t2929 = _t1443*_t397;
  const double _t2930 = _t1158*_t1441;
  const double _t2931 = _t2473*_t53;
  const double _t2932 = _t2478*_t934;
  const double _t2933 = _t22*_t345;
  const double _t2934 = _t1339*_t2933;
  const double _t2935 = _t455*na;
  const double _t2936 = _t1158*_t2935;
  const double _t2937 = _t134*nb;
  const double _t2938 = _t1447*_t2937;
  const double _t2939 = _t1450*_t2937;
  const double _t2940 = _t1187*_t1440;
  const double _t2941 = _t143*_t2940;
  const double _t2942 = _t1345*_t1393;
  const double _t2943 = _t1452*_t2701;
  const double _t2945 = _t1398*_t2944;
  const double _t2946 = _t2476*_t2765;
  const double _t2947 = _t2708*_t2711;
  const double _t2948 = (0.14e2 / 0.3e1)*_t2947;
  const double _t2949 = _t1452*_t2713;
  const double _t2950 = _t1339*_t1447;
  const double _t2951 = _t1339*_t1450;
  const double _t2952 = _t1187*_t127*_t1443;
  const double _t2953 = _t189*_t343;
  const double _t2954 = _t1181*_t71;
  const double _t2955 = _t2953*_t2954;
  const double _t2956 = _t1449*_t2954;
  const double _t2957 = _t1344*_t276;
  const double _t2958 = _t1189*_t2957;
  const double _t2959 = _t1393*_t2725;
  const double _t2960 = _t112*_t2728;
  const double _t2961 = _t2727*_t2960;
  const double _t2962 = _t2510*_t343;
  const double _t2963 = _t2356*_t2506;
  const double _t2964 = _t1353*_t2963;
  const double _t2965 = _t1352*_t2854;
  const double _t2966 = _t2731*_t2738;
  const double _t2967 = _t2727*_t2966;
  const double _t2968 = _t1355*_t761 + _t1356*_t602 + _t2528 + _t2804 - _t409*_t994 - _t81*(_t106*_t2665 + _t138*_t2296 + _t2671) - _t93*(_t106*_t2664 + _t138*_t2299 + _t2669);
  const double _t2969 = _hc7[45]*_t1;
  const double _t2970 = _t1004*_t409;
  const double _t2971 = _t93*(_t106*_t2770 + _t138*_t2369 + _t2773);
  const double _t2972 = _t106*_t2768 + _t138*_t2363 + _t2771;
  const double _t2973 = _t1017*_t369;
  const double _t2974 = 0.2e1*_t461;
  const double _t2975 = _hc5[1]*_t997;
  const double _t2976 = _t124*_t2787;
  const double _t2977 = _t1008*_t265;
  const double _t2978 = _hc5[2]*_t359;
  const double _t2979 = _t102*_t2978;
  const double _t2980 = _t1218*_t367;
  const double _t2981 = _t369*_t787;
  const double _t2982 = _hc5[3]*_t118;
  const double _t2983 = _t2551*_t2973;
  const double _t2984 = -_t1027*_t1321 + _t1162 + _t1469 + _t1478 + _t2*(_hc5[0]*(_t1314*_t739 - _t1315 - _t1350 - _t1433 + _t1436 + _t2762 + _t2869 + _t2906*_t46 - _t2907*_t2908 - _t2909 - _t2910 + _t2911 + _t2912 - _t2913 - _t2914 - _t2915 + _t2916 + _t2918 - _t2919 - _t2920 - _t2921 + _t2922 + _t2923 + _t2925 + _t2926 + _t2927 - _t2928 - _t2929 + _t2930 - _t2931 - _t2932 + _t2934 - _t2936 + _t2938 + _t2939 + _t2941 + _t2942 + _t2943 + _t2945 + _t2946 - _t2948 - _t2949 - _t2950 - _t2951 + _t2952 + _t2955 + _t2956 + _t2958 + _t2959 + _t2961 + _t2962 + _t2964 + _t2965 + _t2967 + _t2968 + _t468 - _t471) + _t1008*_t525 + _t1012*_t2543 + _t1018*((0.1e1 / 0.2e1)*_hc7[45]*_t10*_t130*_t786 - _t416) + _t1020*_t1366 + _t1021*_t2789 + _t103*(0.4e1*_t1*_t1360*_t64 + (0.56e2 / 0.9e1)*_t12*_t129*_t1364 + (0.28e2 / 0.9e1)*_t129*_t130*_t325 - _t1362 - _t2535 - _t2536 - _t2908*_t2969 - _t2970 - _t2971 + _t2972*_t46) + _t1350 + _t1358*_t371 + _t1366*_t1463 + _t1378*_t2974 + _t1380*_t476 + _t1381*_t476 + _t139*_t2975 + _t139*_t2977 + _t139*_t2979 + _t139*_t2980 + _t139*_t2983 + _t1433 - _t1436 + _t1454*_t267 + _t1458*_t333 + _t1458*_t420 + _t1460*_t413 + _t1465*_t417 + _t1466*_t2784 + _t1468*_t417 + _t1616*_t367 + _t1696*_t2789 + _t1701*_t2896 + _t2557*_t367 + _t2775*_t461 + _t2776*_t459 + _t2780*_t2973 + _t2783*_t459 + _t2794*_t2981 + _t2796*_t2982 + _t2801 + _t2899 + _t2901*_t461 + _t2909 + _t2910 - _t2911 - _t2912 + _t2913 + _t2914 + _t2915 - _t2916 - _t2918 + _t2919 + _t2920 + _t2921 - _t2922 - _t2923 - _t2925 - _t2926 - _t2927 + _t2928 + _t2929 - _t2930 + _t2931 + _t2932 - _t2934 + _t2936 - _t2938 - _t2939 - _t2941 - _t2942 - _t2943 - _t2945 - _t2946 + _t2948 + _t2949 + _t2950 + _t2951 - _t2952 - _t2955 - _t2956 - _t2958 - _t2959 - _t2961 - _t2962 - _t2964 - _t2965 - _t2967 + _t2976 - _t468 + _t471) + _t2011*_t2917 + _t2323*_t388 + _t2802;
  const double _t2985 = _t106*_t2805 + _t137*_t2291 + _t2808;
  const double _t2987 = _t1238*_t188;
  const double _t2988 = _t1238*_t280;
  const double _t2989 = _t1227*_t819;
  const double _t2990 = _t1227*_t928;
  const double _t2991 = _t1238*_t352;
  const double _t2992 = _t426*_t963;
  const double _t2993 = _t1238*_t970;
  const double _t2994 = _t1245*_t194;
  const double _t2995 = _t112*_t426;
  const double _t2996 = _t2995*_t844;
  const double _t2997 = _t1388*_t845;
  const double _t2998 = _t1249*_t882;
  const double _t2999 = _t2463*_t76;
  const double _t3000 = _t2227*_t2596;
  const double _t3001 = _t1248*_t2406;
  const double _t3002 = _t2924*_t425;
  const double _t3003 = _t1388*_t352;
  const double _t3004 = _t2340*_t2596;
  const double _t3005 = _t2903*na;
  const double _t3006 = _t1174*_t345;
  const double _t3007 = _t1254*_t1441;
  const double _t3008 = _t1325*_t76;
  const double _t3009 = _t1141*_t3008;
  const double _t3010 = _t1481*_t934;
  const double _t3011 = _t1444*_t345;
  const double _t3012 = _t1158*_t3011;
  const double _t3013 = _t1254*_t2935;
  const double _t3014 = _t1447*_t2701;
  const double _t3015 = _t1450*_t2701;
  const double _t3016 = _t1273*_t2940;
  const double _t3017 = _t1345*_t2838;
  const double _t3018 = _t1452*_t2840;
  const double _t3019 = _t2904*_t2944;
  const double _t3020 = _t1337*_t2845;
  const double _t3021 = (0.28e2 / 0.3e1)*_t2947;
  const double _t3022 = _t1452*_t2849;
  const double _t3023 = _t1447*_t2713;
  const double _t3024 = _t1450*_t2713;
  const double _t3025 = _t1187*_t1189*_t345;
  const double _t3026 = _t2736*_t2953;
  const double _t3027 = _t1449*_t2736;
  const double _t3028 = _t1278*_t2957;
  const double _t3029 = _t2725*_t2838;
  const double _t3030 = _t2709*_t2960;
  const double _t3031 = _t2622*_t343;
  const double _t3032 = _t1401*_t2963;
  const double _t3033 = _t112*_t2863;
  const double _t3034 = _t2709*_t2966;
  const double _t3035 = _t1407*_t761 + _t1408*_t602 + _t2580*_t299 + _t2636 - _t439*_t994 - _t81*(_t106*_t2807 + _t137*_t2296 + _t2811) - _t93*(_t106*_t2806 + _t137*_t2299 + _t2810);
  const double _t3036 = _t1004*_t439;
  const double _t3037 = _t93*(_t106*_t2889 + _t137*_t2369 + _t2891);
  const double _t3038 = _t106*_t2888 + _t137*_t2363 + _t2890;
  const double _t3039 = _t146*_t1696;
  const double _t3040 = _t1023*_t2982;
  const double _t3041 = _t393*_t455;
  const double _t3042 = _t1069*_t388;
  const double _t3043 = _t1066*_t1135;
  const double _t3044 = _t1076*_t388;
  const double _t3045 = _t1078*_t1135;
  const double _t3046 = _t2917*_t640;
  const double _t3047 = _t1321*_t2400;
  const double _t3048 = _t2562*_t345;
  const double _t3049 = _t3048*na;
  const double _t3050 = _t1321*_t2204;
  const double _t3051 = _t2072*_t2463;
  const double _t3052 = _t1333*_t2076;
  const double _t3054 = _t2466*_t3053;
  const double _t3056 = _t1149*_t3055;
  const double _t3057 = _t1449*_t652;
  const double _t3058 = _t3057*_t387;
  const double _t3059 = _t1321*_t2405;
  const double _t3060 = _t2073*_t2693;
  const double _t3061 = _t2933*_t393;
  const double _t3062 = _t2476*_t3061;
  const double _t3063 = _t1063*_t2478;
  const double _t3064 = _t133*na;
  const double _t3065 = _t1447*_t3064;
  const double _t3066 = _t1450*_t3064;
  const double _t3067 = _t2076*_t3041;
  const double _t3068 = _t133*_t52;
  const double _t3069 = _t1452*_t3068;
  const double _t3070 = _t1344*_t345;
  const double _t3071 = _t2488*_t3070;
  const double _t3072 = _t112*_t2488;
  const double _t3073 = _t2953*_t3072;
  const double _t3074 = _t1449*_t3072;
  const double _t3075 = _t1344*_t1440;
  const double _t3076 = _t2483*_t3075;
  const double _t3077 = _t1447*_t2498;
  const double _t3078 = _t1450*_t2498;
  const double _t3079 = _t2502*_t2935;
  const double _t3080 = _t1059*_t2504;
  const double _t3081 = _t1073*_t2506;
  const double _t3082 = _t1353*_t3081;
  const double _t3083 = _t1353*_t2731;
  const double _t3084 = _t3083*_t343;
  const double _t3085 = _t1082*_t3083;
  const double _t3086 = _hc5[3]*_t1101;
  const double _t3087 = 0.3e1*_t1465;
  const double _t3088 = 0.3e1*_t1460;
  const double _t3089 = _t1111*_t265;
  const double _t3090 = 0.3e1*_t1466;
  const double _t3091 = _hc5[1]*_t1085;
  const double _t3092 = _t1099*_t265;
  const double _t3093 = _t1101*_t2551;
  const double _t3094 = _t124*_t146;
  const double _t3095 = _t139*_t1696;
  const double _t3096 = 0.6e1*_t464;
  const double _t3097 = _t133*_t452;
  const double _t3098 = _t1043*_t1118 + _t1114*_t459 + _t127*_t3048 - _t1321*_t2056 + _t1440*_t2452 - _t1441*_t2483 - _t1447*_t2488 - _t1450*_t2488 + 0.3e1*_t1455 + 0.3e1*_t1459 + _t146*_t3090 + 0.3e1*_t1461 + 0.3e1*_t1462 + 0.3e1*_t1464 + (0.3e1 / 0.2e1)*_t1497 + (0.3e1 / 0.2e1)*_t1498 + (0.3e1 / 0.2e1)*_t1499 + _t2*(_hc5[0]*(_t106*_t2906 + _t1060*_t1314 + _t138*_t2383 + _t2566 + _t2968 - _t3042 - _t3043 - _t3044 - _t3045 + _t3046 + _t3047 - _t3049 - _t3050 - _t3051 + _t3052 + _t3054 + _t3056 + _t3058 + _t3059 - _t3060 + _t3062 - _t3063 + _t3065 + _t3066 - _t3067 + _t3069 + _t3071 + _t3073 + _t3074 - _t3076 - _t3077 - _t3078 + _t3079 + _t3080 + _t3082 + _t3084 + _t3085) + _t1018*((0.3e1 / 0.2e1)*_hc7[45]*_t10*_t130*_t860 - _t2547) + _t103*(_t106*_t2972 + _t1060*_t1360 + _t1364*_t761 + _t138*_t2412 + _t2537 + _t2887 - _t2970 - _t2971) + _t1099*_t525 + _t1103*_t1454 + _t1104*_t1458 + _t1105*_t2774 + _t1111*_t1701 + _t1111*_t3095 + _t139*_t3091 + _t139*_t3092 + _t139*_t3093 + _t140*_t3086 + _t1458*_t465 + _t1468*_t461 + _t1701*_t367 + (0.3e1 / 0.2e1)*_t1786*_t367 + _t2556*_t369*_t903 + _t2558 - _t2566 + (0.3e1 / 0.2e1)*_t2978*_t3094 + _t3042 + _t3043 + _t3044 + _t3045 - _t3046 - _t3047 + _t3049 + _t3050 + _t3051 - _t3052 - _t3054 - _t3056 - _t3058 - _t3059 + _t3060 - _t3062 + _t3063 - _t3065 - _t3066 + _t3067 - _t3069 - _t3071 - _t3073 - _t3074 + _t3076 + _t3077 + _t3078 - _t3079 - _t3080 - _t3082 - _t3084 - _t3085 + _t3087*_t461 + _t3088*_t459 + _t3089*_t461 + _t3090*_t476 + _t3095*_t367 + _t465*(0.2e1*_t1456 + _t1457 + _t2777)) - _t2076*_t394 + _t2495*_t3041 - _t2564*_t3075 + _t2567 - _t3068*_t455 + _t3096*_t461 + _t3097*_t52;
  const double _t3099 = _t1069*_t426;
  const double _t3100 = _t1066*_t1238;
  const double _t3101 = _t1076*_t426;
  const double _t3102 = _t1078*_t1238;
  const double _t3103 = _t2995*_t640;
  const double _t3104 = _t1388*_t2400;
  const double _t3105 = _t1388*_t2204;
  const double _t3106 = _t1138*_t2592;
  const double _t3107 = _t3048*_t52;
  const double _t3108 = _t1333*_t76;
  const double _t3109 = _t2596*_t3053;
  const double _t3110 = _t1248*_t3055;
  const double _t3111 = _t3057*_t425;
  const double _t3112 = _t1388*_t2405;
  const double _t3113 = _t2592*_t453;
  const double _t3114 = _t2495*_t3061;
  const double _t3115 = _t1063*_t1481;
  const double _t3116 = _t3041*_t76;
  const double _t3117 = _t1447*_t3068;
  const double _t3118 = _t1450*_t3068;
  const double _t3119 = _t133*_t2076;
  const double _t3120 = _t1452*_t3119;
  const double _t3121 = _t1452*_t2608*_t393;
  const double _t3122 = _t1447*_t2610;
  const double _t3123 = _t1450*_t2610;
  const double _t3124 = _t2613*_t3070;
  const double _t3125 = _t1440*_t2564;
  const double _t3126 = _t2953*_t3125;
  const double _t3127 = _t1449*_t3125;
  const double _t3128 = _t2592*_t456;
  const double _t3129 = _t1059*_t2619;
  const double _t3130 = _t1401*_t3081;
  const double _t3131 = _t1401*_t2731;
  const double _t3132 = _t3131*_t343;
  const double _t3133 = _t1082*_t3131;
  const double _t3134 = 0.3e1*_t2978;
  const double _t3135 = 0.3e1*_t1021*_t367;
  const double _t3136 = 0.3e1*_t369*_t903;
  const double _t3137 = 0.3e1*_t1018;
  const double _t3138 = 0.6e1*_t1219;
  const double _t3139 = _t494*_t786;
  const double _t3140 = _hc6[39]*_t46;
  const double _t3141 = _hc5[3]*_t149;
  const double _t3142 = _t102*_t149;
  const double _t3143 = _t489*_t786;
  const double _t3144 = _t1520*_t46;
  const double _t3145 = _hc5[3]*_t151;
  const double _t3146 = _t102*_t151;
  const double _t3147 = _t494*_t860;
  const double _t3148 = 0.2e1*_t2786;
  const double _t3149 = _t1215*_t495 + _t149*_t2902 + 0.2e1*_t1527 + 0.2e1*_t1530 + 0.2e1*_t1531 + 0.2e1*_t1532 + 0.2e1*_t1533 + 0.2e1*_t1534 + 0.2e1*_t1535 + _t1547*_t333;
  const double _t3150 = _hc6[66]*_t106*_t19 - _t896;
  const double _t3151 = _t1463*_t490 + _t151*_t2902 + _t1518*_t465 + 0.2e1*_t1539 + 0.2e1*_t1540 + 0.2e1*_t1541 + 0.2e1*_t1542 + 0.2e1*_t1543 + 0.2e1*_t1544 + 0.2e1*_t1545;
  const double _t3152 = _t18*_t2360;
  const double _t3153 = _t18*_t2361 + _t3152;
  const double _t3154 = _t1500*_t328;
  const double _t3155 = _t124*_t3148;
  const double _t3156 = _t1006 + _t106*_t3150 - _t106*_t896 + _t19*_t2408;
  const double _t3157 = 0.6e1*_t1466;
  const double _t3158 = _t124*_t149;
  const double _t3159 = _hc6[36]*_t106;
  const double _t3160 = _t124*_t151;
  const double _t3161 = -_hc3[61]*_t521 + (0.1e1 / 0.4e1)*_hc3[64]*_t160*_t504;
  const double _t3162 = _t1163*_t504;
  const double _t3163 = -_hc3[51]*_t521 + (0.1e1 / 0.4e1)*_hc3[54]*_t160*_t504;
  const double _t3164 = -_hc3[96]*_t521 + (0.1e1 / 0.4e1)*_hc3[99]*_t160*_t504;
  const double _t3165 = -0.1e1 / 0.3e1*_hc3[45]*_t512*_t82 + _t3162 + _t3163*_t93 + _t3164*_t81;
  const double _t3166 = _t1167*_t504;
  const double _t3167 = -_hc3[31]*_t521 + (0.1e1 / 0.4e1)*_hc3[34]*_t160*_t504;
  const double _t3168 = -_hc3[86]*_t521 + (0.1e1 / 0.4e1)*_hc3[89]*_t160*_t504;
  const double _t3169 = -0.1e1 / 0.3e1*_hc3[25]*_t512*_t82 + _t3166 + _t3167*_t93 + _t3168*_t81;
  const double _t3170 = _t1169*_t439;
  const double _t3173 = _t1171*_t504;
  const double _t3174 = -0.1e1 / 0.3e1*_hc3[80]*_t512*_t82 + _t3168*_t93 + _t3173 + _t81*(-_hc3[111]*_t521 + (0.1e1 / 0.4e1)*_hc3[114]*_t160*_t504);
  const double _t3175 = _t22*_t226;
  const double _t3176 = _t1577*_t3175;
  const double _t3177 = _t1578*_t853;
  const double _t3178 = _t189*_t2353;
  const double _t3179 = _t1577*_t3178;
  const double _t3180 = (0.2e1 / 0.3e1)*_t398;
  const double _t3181 = _t1586*_t3180;
  const double _t3182 = _t2656*_t507;
  const double _t3183 = (0.1e1 / 0.6e1)*_t3182;
  const double _t3184 = _t1623*_t2656;
  const double _t3185 = _t3184*_t535;
  const double _t3186 = _t1634*_t398;
  const double _t3187 = _t1586*_t401;
  const double _t3188 = (0.2e1 / 0.3e1)*_t3187;
  const double _t3189 = _t1177*_t1593;
  const double _t3190 = _t1634*_t401;
  const double _t3191 = _t1177*_t1592;
  const double _t3192 = _t1624*_t2844;
  const double _t3193 = _t1625*_t2844;
  const double _t3194 = _t1188*_t127;
  const double _t3195 = _t1624*_t3194;
  const double _t3196 = _t1634*_t405;
  const double _t3197 = _t127*_t1592;
  const double _t3198 = _t1180*_t3197;
  const double _t3199 = _t1185*_t3197;
  const double _t3200 = _t1625*_t3194;
  const double _t3201 = _t127*_t1593;
  const double _t3202 = _t1180*_t3201;
  const double _t3203 = _t1185*_t3201;
  const double _t3204 = _t395*_t404;
  const double _t3205 = _t1586*_t3204;
  const double _t3206 = _hc3[15]*_t512;
  const double _t3208 = _t3206*_t3207;
  const double _t3209 = _t383*_t512;
  const double _t3210 = _t131*_t512;
  const double _t3211 = _t129*_t3210;
  const double _t3212 = _t1133*_t2631;
  const double _t3214 = (0.1e1 / 0.72e2)*_hc1[8];
  const double _t3217 = _hc1[4]*_t3213;
  const double _t3218 = _t1988*((0.7e1 / 0.108e3)*_hc1[2]*_t375*_t376*_t504*_t505 + (0.7e1 / 0.216e3)*_hc1[3]*_t130*_t1568*_t29 + (0.1e1 / 0.216e3)*_hc1[7]*_t14*_t1574*_t20*_t504*_t66 + (0.1e1 / 0.18e2)*_t14*_t15*_t159*_t512*_t82 - _t1571*_t3209 - 0.7e1 / 0.54e2*_t3211 - _t3212 - _t81*((0.1e1 / 0.48e2)*_hc1[10]*_t160*_t20*_t381*_t512 - _hc1[11]*_t3216 + (0.1e1 / 0.18e2)*_hc1[6]*_t14*_t15*_t512*_t82 - _hc1[7]*_t3215*_t504 - _t3213*_t3214) - _t85*((0.1e1 / 0.18e2)*_hc1[2]*_t14*_t15*_t512*_t82 - _hc1[3]*_t3215*_t504 + (0.1e1 / 0.48e2)*_hc1[7]*_t160*_t20*_t381*_t512 - _hc1[8]*_t3216 - 0.1e1 / 0.72e2*_t3217));
  const double _t3219 = _t1578*_t882;
  const double _t3220 = _t1580*_t512;
  const double _t3221 = _t1983*_t3220;
  const double _t3222 = _t1572/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t3223 = _t1580*_t3222;
  const double _t3224 = (0.1e1 / 0.2e1)*_t3223;
  const double _t3225 = _t1193*_t504 + _t1596*_t256 + _t1597*_t163 - _t3208 - _t3218 + _t3219 + _t3221 - _t3224;
  const double _t3226 = _hc7[61]*_t46;
  const double _t3227 = _hc6[51]*_t373*_t545 - 0.1e1 / 0.3e1*_hc7[45]*_t512*_t82;
  const double _t3228 = _hc6[25]*_t3172;
  const double _t3229 = _t1206*_t439;
  const double _t3230 = -_t1846*_t3207 + (0.7e1 / 0.9e1)*_t2647*_t504;
  const double _t3231 = 0.4e1*_t417;
  const double _t3232 = _t102*_t2795;
  const double _t3233 = _t262*_t780;
  const double _t3234 = _t3218 - _t3219 - _t3221 + _t3224;
  const double _t3235 = _t3181 - _t3186 + _t3188 - _t3190 + _t3196 - _t3205;
  const double _t3236 = _hc5[1]*_t1199;
  const double _t3237 = _t1210*_t265;
  const double _t3238 = _t1375*_t262;
  const double _t3239 = _t264*_t2780;
  const double _t3240 = _hc5[2]*_t413;
  const double _t3241 = 0.2e1*_t3240;
  const double _t3242 = _t146*_t3236 + _t146*_t3237 + _t146*_t3238 + _t146*_t3239 + _t1757*_t2784 + _t2554*_t3241 + _t2654*_t446;
  const double _t3243 = _t1578*_t188;
  const double _t3244 = _t1635 + _t3243*nb;
  const double _t3245 = 0.2e1*_t1614;
  const double _t3246 = _t146*_t3245 + 0.2e1*_t1617 + _t1730*_t2784;
  const double _t3247 = 0.2e1*_t1600 + 0.2e1*_t1604 + 0.2e1*_t1605 + _t1653 + _t2*(_hc5[0]*(_t1589*_t200 + _t205*_t3172 - _t3170 - _t3176 - _t3177 + _t3179 - _t3181 - _t3183 + _t3185 + _t3186 - _t3188 - _t3189 + _t3190 + _t3191 - _t3192 + _t3193 - _t3195 - _t3196 - _t3198 - _t3199 + _t3200 + _t3202 + _t3203 + _t3205 + _t3225 + _t46*(_t3161*_t46 - _t3165) - _t81*(_t3164*_t46 - _t3174) - _t93*(_t3163*_t46 - _t3169)) + _t103*(_t2095*_t518 + _t255*_t3172 - _t3229 + _t3230 + _t46*((0.1e1 / 0.4e1)*_hc6[64]*_t160*_t46*_t504 - _t3226*_t521 - _t3227) - _t521*_t764 - _t93*(-_t2094*_t521 + _t3228)) + _t1210*_t1606 + _t1214*_t1599 + _t1215*_t1603 - _t1217*_t1610 + _t1217*_t1611 + _t1219*_t1650 - _t1219*_t1652 - _t1221*_t1610 + _t1221*_t1611 - _t1222*_t1610 + _t1222*_t1611 + _t1613*_t2553 + _t1613*_t2798 + _t1613*_t3233 + _t1614*_t3231 + _t1616*_t2895 + _t1642*_t333 + _t1648*_t417 + _t1651*_t3232 + _t3176 + _t3177 - _t3179 + _t3183 - _t3185 + _t3189 - _t3191 + _t3192 - _t3193 + _t3195 + _t3198 + _t3199 - _t3200 - _t3202 - _t3203 + _t3234 + _t3235 + _t3242 + _t530*_t783 + _t530*_t788) + _t3231*_t525 + _t3244 + _t3246;
  const double _t3248 = -_hc3[61]*_t540 + (0.1e1 / 0.2e1)*_hc3[64]*_t160*_t504;
  const double _t3249 = -0.2e1 / 0.3e1*_hc3[45]*_t512*_t82;
  const double _t3250 = _t1259*_t504;
  const double _t3251 = -_hc3[51]*_t540 + (0.1e1 / 0.2e1)*_hc3[54]*_t160*_t504;
  const double _t3252 = -_hc3[96]*_t540 + (0.1e1 / 0.2e1)*_hc3[99]*_t160*_t504;
  const double _t3253 = _t3249 + _t3250 + _t3251*_t93 + _t3252*_t81;
  const double _t3254 = -0.2e1 / 0.3e1*_hc3[25]*_t512*_t82;
  const double _t3255 = _t1263*_t504;
  const double _t3256 = -_hc3[31]*_t540 + (0.1e1 / 0.2e1)*_hc3[34]*_t160*_t504;
  const double _t3257 = -_hc3[86]*_t540 + (0.1e1 / 0.2e1)*_hc3[89]*_t160*_t504;
  const double _t3258 = _t3254 + _t3255 + _t3256*_t93 + _t3257*_t81;
  const double _t3259 = -0.2e1 / 0.3e1*_hc3[80]*_t512*_t82;
  const double _t3260 = _t1266*_t504;
  const double _t3261 = _t3257*_t93 + _t3259 + _t3260 + _t81*(-_hc3[111]*_t540 + (0.1e1 / 0.2e1)*_hc3[114]*_t160*_t504);
  const double _t3262 = -0.28e2 / 0.9e1*_hc3[25]*_t504*_t505;
  const double _t3263 = _t1586*_t398;
  const double _t3264 = _t1583*_t401;
  const double _t3265 = (0.4e1 / 0.3e1)*_t405;
  const double _t3266 = -_t1583*_t3180 + _t1583*_t3204 - _t1586*_t3265 + (0.4e1 / 0.3e1)*_t3187 + (0.4e1 / 0.3e1)*_t3263 - 0.2e1 / 0.3e1*_t3264;
  const double _t3267 = _t3262 + _t3266;
  const double _t3268 = _hc1[8]*_t3213;
  const double _t3270 = _t1138*_t53;
  const double _t3271 = _t1983*_t512;
  const double _t3272 = -_t1631*_t882 + _t1988*((0.7e1 / 0.54e2)*_hc1[2]*_t375*_t376*_t504*_t505 + (0.7e1 / 0.108e3)*_hc1[3]*_t130*_t1568*_t29 + (0.1e1 / 0.108e3)*_hc1[7]*_t14*_t1574*_t20*_t504*_t66 - _t1122*_t3210 - _t1236*_t2523 + (0.1e1 / 0.9e1)*_t14*_t15*_t159*_t512*_t82 - _t3209*_t374 - _t3212 - _t81*((0.1e1 / 0.24e2)*_hc1[10]*_t160*_t20*_t381*_t512 - _hc1[11]*_t3269 + (0.1e1 / 0.9e1)*_hc1[6]*_t14*_t15*_t512*_t82 - _t1126*_t504 - 0.1e1 / 0.36e2*_t3268) - _t85*((0.1e1 / 0.9e1)*_hc1[2]*_t14*_t15*_t512*_t82 + (0.1e1 / 0.24e2)*_hc1[7]*_t160*_t20*_t381*_t512 - _hc1[8]*_t3269 - _t1131*_t504 - 0.1e1 / 0.36e2*_t3217)) + _t3223 - _t3270*_t3271;
  const double _t3273 = _t1195*_t3206 + _t3272;
  const double _t3274 = -0.28e2 / 0.9e1*_t12*_t129*_t1628 - 0.2e1 / 0.9e1*_t1629*_t5*_t6*_t82 + _t3273;
  const double _t3275 = _t127*_t1625;
  const double _t3276 = _t127*_t1624;
  const double _t3277 = -_t1177*_t1624 + _t1177*_t1625 - _t1180*_t3275 + _t1180*_t3276 - _t1185*_t3275 + _t1185*_t3276 + _t1630*_t3175 - _t1630*_t3178 + _t1631*_t853 + _t1663*_t2844 + _t1663*_t3194 + _t1664*_t2656 - _t1664*_t2844 - _t1664*_t3194 - _t3184*_t549;
  const double _t3278 = _t1265*_t409 - 0.2e1 / 0.3e1*_t205*_t512*_t82 + _t3170 + _t3277;
  const double _t3279 = -0.2e1 / 0.3e1*_hc7[45]*_t512*_t82 + _t1201*_t504;
  const double _t3280 = (0.2e1 / 0.3e1)*_hc6[25]*_t3171;
  const double _t3281 = -0.14e2 / 0.9e1*_hc6[25]*_t504*_t505 + _t1195*_t1846;
  const double _t3282 = _hc5[1]*_t1283;
  const double _t3283 = _hc5[2]*_t442;
  const double _t3284 = _t2554*_t3283;
  const double _t3285 = _t3232*_t554;
  const double _t3286 = _t1294*_t265;
  const double _t3287 = _t1427*_t262;
  const double _t3288 = _t264*_t2894;
  const double _t3289 = _t103*((0.1e1 / 0.2e1)*_hc6[51]*_t160*_t200*_t504 - _t1290*_t409 + (0.2e1 / 0.3e1)*_t255*_t512*_t82 - _t3229 - _t3281 + _t46*((0.1e1 / 0.2e1)*_hc6[64]*_t160*_t46*_t504 - _t3226*_t540 - _t3279) - _t540*_t764 - _t93*(-_t2094*_t540 + _t3280)) + _t1210*_t541 + _t1215*_t1642 + _t1217*_t1650 - _t1217*_t1652 + _t1219*_t552 - _t1219*_t553 + _t1221*_t1650 - _t1221*_t1652 + _t1222*_t1650 - _t1222*_t1652 + _t1294*_t525 + _t1302*_t1616 + _t1302*_t2557 + _t139*_t3282 + _t139*_t3286 + _t139*_t3287 + _t139*_t3288 + _t1647*_t2784 + _t1649*_t446 + _t1651*_t2553 + _t1651*_t2798 + _t1651*_t3233 + _t1672*_t333 + _t1757*_t446 + _t3242 + _t3245*_t446 + _t3266 + _t3272 + _t3277 + _t3284 + _t3285 + _t542*_t783 + _t542*_t788;
  const double _t3290 = _t146*_t1649;
  const double _t3291 = _t1631*_t188;
  const double _t3292 = _t1659 + _t3291*nb;
  const double _t3293 = 0.2e1*_t1643 + 0.2e1*_t1644 + 0.2e1*_t1645 + 0.2e1*_t1646 + _t1675 + _t1676 + _t1680 + _t3246 + _t3290 + _t3292;
  const double _t3294 = _hc3[61]*_t46;
  const double _t3297 = -0.4e1 / 0.3e1*_hc3[45]*_t512*_t82 + _hc3[54]*_t3295 - 0.1e1 / 0.6e1*_hc3[96]*_t160*_t5*_t512*_t6 + _hc3[99]*_t3296 + _t3250;
  const double _t3298 = _hc3[51]*_t46;
  const double _t3299 = -0.4e1 / 0.3e1*_hc3[25]*_t512*_t82 + _hc3[34]*_t3295 - 0.1e1 / 0.6e1*_hc3[86]*_t160*_t5*_t512*_t6 + _hc3[89]*_t3296 + _t3255;
  const double _t3300 = _hc3[96]*_t46;
  const double _t3301 = -0.1e1 / 0.6e1*_hc3[111]*_t160*_t5*_t512*_t6 + _hc3[114]*_t3296 - 0.4e1 / 0.3e1*_hc3[80]*_t512*_t82 + _hc3[89]*_t3295 + _t3260;
  const double _t3303 = _t1138*_t1241;
  const double _t3304 = -_t1657*_t882 + _t1988*((0.7e1 / 0.27e2)*_hc1[2]*_t375*_t376*_t504*_t505 + (0.7e1 / 0.54e2)*_hc1[3]*_t130*_t1568*_t29 + (0.1e1 / 0.54e2)*_hc1[7]*_t14*_t1574*_t20*_t504*_t66 - 0.4e1 / 0.9e1*_t1236*_t16*_t385 + (0.2e1 / 0.9e1)*_t14*_t15*_t159*_t512*_t82 - _t3209*_t423 - _t3210*_t669 - _t81*((0.1e1 / 0.12e2)*_hc1[10]*_t160*_t20*_t381*_t512 - 0.1e1 / 0.72e2*_hc1[11]*_t1575 + (0.2e1 / 0.9e1)*_hc1[6]*_t14*_t15*_t512*_t82 - _t1232*_t504 - 0.1e1 / 0.18e2*_t3268) - _t85*((0.2e1 / 0.9e1)*_hc1[2]*_t14*_t15*_t512*_t82 + (0.1e1 / 0.12e2)*_hc1[7]*_t160*_t20*_t381*_t512 - _t1235*_t504 - _t1575*_t3214 - 0.1e1 / 0.18e2*_t3217)) + _t3222*_t3270 - _t3271*_t3303;
  const double _t3305 = -0.28e2 / 0.9e1*_hc3[31]*_t130*_t29 - 0.2e1 / 0.9e1*_hc3[86]*_t5*_t504*_t6*_t66 + _t235*_t3206 + _t3302*_t373*_t593 + _t3304;
  const double _t3306 = _t3262 + _t3305;
  const double _t3307 = (0.4e1 / 0.3e1)*_t3211;
  const double _t3308 = _t1583*_t398;
  const double _t3309 = (0.2e1 / 0.3e1)*_t507;
  const double _t3310 = _t1586*_t405;
  const double _t3311 = _t127*_t1664;
  const double _t3312 = _t127*_t1663;
  const double _t3313 = -_t1177*_t1663 + _t1177*_t1664 - _t1180*_t3311 + _t1180*_t3312 - _t1185*_t3311 + _t1185*_t3312 + _t1583*_t3265 + _t1656*_t3175 - _t1656*_t3178 + _t1657*_t853 - _t2656*_t3307 + _t2844*_t3307 - _t2844*_t3309 + (0.2e1 / 0.3e1)*_t3182 + (0.8e1 / 0.3e1)*_t3187 + _t3194*_t3307 - _t3194*_t3309 + (0.8e1 / 0.3e1)*_t3263 - 0.4e1 / 0.3e1*_t3264 - 0.4e1 / 0.3e1*_t3308 - 0.8e1 / 0.3e1*_t3310;
  const double _t3314 = -0.4e1 / 0.3e1*_hc7[45]*_t512*_t82 + _t1285*_t504;
  const double _t3316 = _hc6[25]*_t3315;
  const double _t3317 = _hc6[51]*_t520;
  const double _t3318 = _t1291*_t504 - _t1846*_t235;
  const double _t3319 = 0.4e1*_t446;
  const double _t3320 = -0.8e1 / 0.3e1*_hc7[15]*_t512*_t82 + _t1299*_t504;
  const double _t3321 = _t1657*_t188;
  const double _t3322 = -0.4e1 / 0.3e1*_t1584 + (0.8e1 / 0.3e1)*_t1587 + _t3321*nb;
  const double _t3324 = _hc3[54]*_t3323 - 0.1e1 / 0.12e2*_hc3[96]*_t160*_t5*_t512*_t6 + _hc3[99]*_t1682 + _t3162 + _t3249;
  const double _t3325 = _hc3[34]*_t3323 - 0.1e1 / 0.12e2*_hc3[86]*_t160*_t5*_t512*_t6 + _hc3[89]*_t1682 + _t3166 + _t3254;
  const double _t3326 = -0.1e1 / 0.12e2*_hc3[111]*_t160*_t5*_t512*_t6 + _hc3[114]*_t1682 + _hc3[89]*_t3323 + _t3173 + _t3259;
  const double _t3327 = -0.14e2 / 0.9e1*_hc3[25]*_t504*_t505;
  const double _t3328 = -0.14e2 / 0.9e1*_hc3[31]*_t130*_t29 + _hc3[80]*_t3302*_t423 - 0.1e1 / 0.9e1*_hc3[86]*_t5*_t504*_t6*_t66 + _t3273 + _t3327;
  const double _t3329 = _t1355*_t439;
  const double _t3330 = _t106*_t3161 - _t3165;
  const double _t3331 = _t93*(_t106*_t3163 - _t3169);
  const double _t3332 = _t81*(_t106*_t3164 - _t3174);
  const double _t3333 = _t1577*_t189;
  const double _t3334 = _t1138*_t1583;
  const double _t3335 = _t1138*_t1586;
  const double _t3336 = _t1583*_t453;
  const double _t3337 = _t1586*_t453;
  const double _t3338 = _t1586*_t456;
  const double _t3340 = _t2708*_t403;
  const double _t3341 = _t3339*_t3340;
  const double _t3342 = _t131*_t1347*_t3340;
  const double _t3343 = (0.1e1 / 0.6e1)*_t1583;
  const double _t3344 = -_t1325*_t1592 + _t1325*_t1593 - _t1331*_t1592 + _t1331*_t1593 + _t1337*_t1592 - _t1337*_t1593 + _t1342*_t3197 - _t1342*_t3201 + _t1345*_t3197 - _t1345*_t3201 - 0.1e1 / 0.6e1*_t1572*_t3341 + _t1578*_t280 + _t1578*_t288 + _t1578*_t970 + _t1579 - _t1592*_t2472 + _t1592*_t2501 + _t1593*_t2472 - _t1593*_t2501 - _t2227*_t3333 - _t2403*_t3333 + _t2725*_t3197 - _t2725*_t3201 + (0.1e1 / 0.3e1)*_t3187 + _t3234 + (0.1e1 / 0.3e1)*_t3263 - 0.1e1 / 0.6e1*_t3264 - 0.1e1 / 0.6e1*_t3308 - 0.1e1 / 0.3e1*_t3310 - 0.1e1 / 0.6e1*_t3334 + (0.1e1 / 0.3e1)*_t3335 - 0.1e1 / 0.6e1*_t3336 + (0.1e1 / 0.3e1)*_t3337 - 0.1e1 / 0.3e1*_t3338 + _t3342*_t535 + _t3343*_t405 + _t3343*_t456 + _t509 - _t515;
  const double _t3345 = _hc7[61]*_t106;
  const double _t3346 = (0.1e1 / 0.4e1)*_hc6[64]*_t106*_t160*_t504 - _t3227 - _t3345*_t521;
  const double _t3347 = _hc6[51]*_t1*_t1582;
  const double _t3348 = _t1585*_t2969;
  const double _t3349 = _t1364*_t439;
  const double _t3350 = _t3172*_t325 + _t3230 - _t3349 - _t93*(-_t2413*_t521 + _t3228);
  const double _t3351 = _t328*_t780;
  const double _t3352 = _t102*_t2982;
  const double _t3353 = _t124*_t2795;
  const double _t3354 = _t1022*_t2551;
  const double _t3355 = _hc5[1]*_t1358;
  const double _t3356 = _t1366*_t265;
  const double _t3357 = _t1375*_t328;
  const double _t3358 = _hc5[2]*_t459;
  const double _t3359 = _t102*_t3358;
  const double _t3360 = _t124*_t3240;
  const double _t3361 = _t1021*_t417;
  const double _t3362 = _t1218*_t461;
  const double _t3363 = _t1022*_t2780;
  const double _t3364 = _t146*_t3355 + _t146*_t3356 + _t146*_t3357 + _t146*_t3359 + _t146*_t3360 + _t146*_t3361 + _t146*_t3362 + _t146*_t3363 + _t2654*_t461 + _t3039*_t417;
  const double _t3365 = _t1619 + _t1704 + _t2*(_hc5[0]*(0.2e1*_t1*_t1589*_t64 + (0.28e2 / 0.9e1)*_t12*_t129*_t1596 + (0.2e1 / 0.9e1)*_t1597*_t5*_t6*_t82 + (0.1e1 / 0.3e1)*_t299*_t512*_t82 - _t3208 - _t3327 - _t3329 + _t3330*_t46 - _t3331 - _t3332 - _t3344) + _t1014*_t530 + _t103*(_t3346*_t46 + (0.1e1 / 0.2e1)*_t3347 - 0.1e1 / 0.2e1*_t3348 + _t3350) + _t1366*_t1606 - _t1377*_t1610 + _t1377*_t1611 - _t1378*_t1610 + _t1378*_t1611 - _t1379*_t1610 + _t1379*_t1611 - _t1380*_t1610 + _t1380*_t1611 - _t1381*_t1610 + _t1381*_t1611 + _t1599*_t331 + _t1603*_t464 + _t1603*_t465 + _t1613*_t2786 + _t1613*_t3351 + _t1613*_t3352 + _t1613*_t3353 + _t1613*_t3354 + _t1616*_t2974 + _t1687*_t267 + _t1690*_t333 + _t1690*_t420 + _t1697*_t2784 + _t1699*_t2784 + _t1701*_t2784 + _t2782*_t530 + _t3245*_t461 + _t3344 + _t3364) + _t3244;
  const double _t3366 = _t106*_t3248 - _t3253;
  const double _t3367 = _t1407*_t409 - 0.2e1 / 0.3e1*_t299*_t512*_t82 + _t3329;
  const double _t3368 = _t3262 + _t3274 + _t3367 + _t81*(_t106*_t3252 - _t3261) + _t93*(_t106*_t3251 - _t3258);
  const double _t3369 = _t1630*_t189;
  const double _t3370 = _t1138*_t1634;
  const double _t3371 = (0.2e1 / 0.3e1)*_t3335;
  const double _t3372 = _t1634*_t453;
  const double _t3373 = (0.2e1 / 0.3e1)*_t3337;
  const double _t3374 = _t395*_t455;
  const double _t3375 = _t1586*_t3374;
  const double _t3376 = _t1634*_t456;
  const double _t3377 = -_t3370 + _t3371 - _t3372 + _t3373 - _t3375 + _t3376;
  const double _t3378 = -_t1325*_t1624 + _t1325*_t1625 - _t1331*_t1624 + _t1331*_t1625 + _t1337*_t1624 - _t1337*_t1625 - _t1342*_t3275 + _t1342*_t3276 - _t1345*_t3275 + _t1345*_t3276 - _t1624*_t2472 + _t1624*_t2501 + _t1625*_t2472 - _t1625*_t2501 + _t1631*_t280 + _t1631*_t288 + _t1631*_t970 + _t1632 - _t2227*_t3369 - _t2403*_t3369 - _t2725*_t3275 + _t2725*_t3276 + _t3235 - _t3341*_t378*_t545 + _t3342*_t549 + _t3377 + _t533 - _t537;
  const double _t3379 = (0.1e1 / 0.2e1)*_hc6[64]*_t106*_t160*_t504 - _t3279 - _t3345*_t540;
  const double _t3380 = _t1415*_t409 - 0.2e1 / 0.3e1*_t325*_t512*_t82 + _t3281 + _t3349 + _t93*(-_t2413*_t540 + _t3280);
  const double _t3381 = _hc5[1]*_t1410;
  const double _t3382 = _t1418*_t265;
  const double _t3383 = _t1427*_t328;
  const double _t3384 = _hc5[2]*_t474;
  const double _t3385 = _t102*_t3384;
  const double _t3386 = _t124*_t3283;
  const double _t3387 = _t1021*_t446;
  const double _t3388 = _t1218*_t476;
  const double _t3389 = _t1022*_t2894;
  const double _t3390 = _t1014*_t542 + _t103*(_hc6[51]*_t1*_t1581*_t504 - _t3348 + _t3379*_t46 - _t3380) + _t1366*_t541 + _t1377*_t1650 - _t1377*_t1652 + _t1378*_t1650 - _t1378*_t1652 + _t1379*_t1650 - _t1379*_t1652 + _t1380*_t1650 - _t1380*_t1652 + _t1381*_t1650 - _t1381*_t1652 + _t139*_t3381 + _t139*_t3382 + _t139*_t3383 + _t139*_t3385 + _t139*_t3386 + _t139*_t3387 + _t139*_t3388 + _t139*_t3389 + _t1418*_t525 + _t1614*_t476 + _t1615*_t476 + _t1616*_t476 + _t1642*_t464 + _t1642*_t465 + _t1647*_t461 + _t1648*_t461 + _t1649*_t461 + _t1651*_t2786 + _t1651*_t3351 + _t1651*_t3352 + _t1651*_t3353 + _t1651*_t3354 + _t1697*_t446 + _t1701*_t446 + _t1709*_t333 + _t1709*_t420 + _t1714*_t417 + _t1716*_t417 + _t2557*_t476 + _t2782*_t542 + _t3095*_t446 + _t3272 + _t3364 + _t3378;
  const double _t3391 = _t1654 + _t1718 + _t3292;
  const double _t3392 = _hc3[61]*_t106;
  const double _t3393 = _hc3[64]*_t106*_t160*_t504 - _t3297 - _t3392*_t520;
  const double _t3394 = _t1585*_t2907;
  const double _t3395 = _hc3[51]*_t106;
  const double _t3396 = _hc3[96]*_t106;
  const double _t3397 = _t1407*_t2646 - 0.4e1 / 0.3e1*_t299*_t512*_t82 + _t81*(_hc3[99]*_t106*_t160*_t504 - _t3301 - _t3396*_t520) + _t93*(_hc3[54]*_t106*_t160*_t504 - _t3299 - _t3395*_t520);
  const double _t3398 = _t1656*_t189;
  const double _t3399 = _t1583*_t3374 - 0.2e1 / 0.3e1*_t3334 + (0.4e1 / 0.3e1)*_t3335 - 0.2e1 / 0.3e1*_t3336 + (0.4e1 / 0.3e1)*_t3337 - 0.4e1 / 0.3e1*_t3338;
  const double _t3400 = -_t1*_t1572*_t3339*_t395*_t403 - _t1325*_t1663 + _t1325*_t1664 - _t1331*_t1663 + _t1331*_t1664 + _t1337*_t1663 - _t1337*_t1664 - _t1342*_t3311 + _t1342*_t3312 - _t1345*_t3311 + _t1345*_t3312 + _t1347*_t2727*_t3210*_t403 + _t1657*_t280 + _t1657*_t288 + _t1657*_t970 + _t1658 - _t1663*_t2472 + _t1663*_t2501 + _t1664*_t2472 - _t1664*_t2501 - _t2227*_t3398 - _t2403*_t3398 - _t2725*_t3311 + _t2725*_t3312 + _t3399 + _t547 - _t550;
  const double _t3401 = _hc6[64]*_t106*_t160*_t504 - _t3314 - _t3345*_t520;
  const double _t3402 = -_t1415*_t2646 + _t325*_t3315 + _t3318 - _t93*(-_t106*_t3317 + _t3316);
  const double _t3403 = _t1427*_t146;
  const double _t3404 = _t146*_t1500;
  const double _t3405 = (0.1e1 / 0.2e1)*_hc3[64]*_t106*_t160*_t504 - _t3324 - _t3392*_t540;
  const double _t3406 = _t3328 + _t3367 + _t81*((0.1e1 / 0.2e1)*_hc3[99]*_t106*_t160*_t504 - _t3326 - _t3396*_t540) + _t93*((0.1e1 / 0.2e1)*_hc3[54]*_t106*_t160*_t504 - _t3325 - _t3395*_t540);
  const double _t3407 = _t1578*_t352;
  const double _t3408 = _t2340*_t3333;
  const double _t3409 = _t1441*_t1625;
  const double _t3410 = _t1441*_t1624;
  const double _t3411 = _t1593*_t3011;
  const double _t3412 = _t1592*_t3011;
  const double _t3413 = _t1624*_t2935;
  const double _t3414 = _t1625*_t2935;
  const double _t3415 = _t1452*_t3276;
  const double _t3416 = _t1447*_t3197;
  const double _t3417 = _t1450*_t3197;
  const double _t3418 = _t1452*_t3275;
  const double _t3419 = _t1447*_t3201;
  const double _t3420 = _t1450*_t3201;
  const double _t3421 = 0.4e1*_t461;
  const double _t3422 = _t124*_t2982;
  const double _t3423 = _t367*_t780;
  const double _t3424 = _t2551*_t369;
  const double _t3425 = _hc5[1]*_t1454;
  const double _t3426 = _t1458*_t265;
  const double _t3427 = _t1375*_t367;
  const double _t3428 = _t2780*_t369;
  const double _t3429 = _t1500*_t461;
  const double _t3430 = _t124*_t1903*_t3358 + _t146*_t3425 + _t146*_t3426 + _t146*_t3427 + _t146*_t3428 + _t146*_t3429 + _t3039*_t476;
  const double _t3431 = 0.2e1*_t1698 + 0.2e1*_t1700 + 0.2e1*_t1702;
  const double _t3432 = 0.2e1*_t1688 + 0.2e1*_t1691 + 0.2e1*_t1692 + _t1717 + _t2*(_hc5[0]*(_t106*_t3330 + _t1589*_t343 + _t299*_t3172 + _t3225 - _t3243 - _t3329 - _t3331 - _t3332 + _t3370 - _t3371 + _t3372 - _t3373 + _t3375 - _t3376 - _t3407 + _t3408 - _t3409 + _t3410 - _t3411 + _t3412 - _t3413 + _t3414 - _t3415 - _t3416 - _t3417 + _t3418 + _t3419 + _t3420) + _t1012*_t530 - _t1018*_t1610 + _t1018*_t1611 + _t103*(-_t1003*_t521 + _t106*_t3346 + _t2369*_t518 + _t3350) + _t1458*_t1606 + _t1460*_t530 + _t1463*_t1690 - _t1465*_t1610 + _t1465*_t1611 + _t1466*_t1650 - _t1466*_t1652 - _t1468*_t1610 + _t1468*_t1611 + _t1613*_t2978 + _t1613*_t3423 + _t1613*_t3424 + _t1651*_t3422 + _t1687*_t371 + _t1697*_t3421 + _t1701*_t1729 + _t1709*_t465 + _t1715*_t461 + _t3234 + _t3243 + _t3377 + _t3407 - _t3408 + _t3409 - _t3410 + _t3411 - _t3412 + _t3413 - _t3414 + _t3415 + _t3416 + _t3417 - _t3418 - _t3419 - _t3420 + _t3430) + _t3244 + _t3421*_t525 + _t3431;
  const double _t3433 = -_t1441*_t1663 + _t1441*_t1664 - _t1447*_t3275 + _t1447*_t3276 - _t1450*_t3275 + _t1450*_t3276 - _t1452*_t3311 + _t1452*_t3312 - _t1624*_t3011 + _t1625*_t3011 + _t1631*_t352 + _t1663*_t2935 - _t1664*_t2935 - _t2340*_t3369 + _t3291 + _t3399;
  const double _t3434 = _hc5[1]*_t1488;
  const double _t3435 = _t3094*_t3384;
  const double _t3436 = _t3422*_t554;
  const double _t3437 = _t1491*_t265;
  const double _t3438 = _t1427*_t367;
  const double _t3439 = _t2894*_t369;
  const double _t3440 = _t1012*_t542 + _t1018*_t1650 - _t1018*_t1652 + _t103*((0.1e1 / 0.2e1)*_hc6[51]*_t160*_t343*_t504 - _t1003*_t540 + _t106*_t3379 - _t3380) + _t139*_t3434 + _t139*_t3437 + _t139*_t3438 + _t139*_t3439 + _t1458*_t541 + _t1460*_t542 + _t1463*_t1709 + _t1465*_t1650 - _t1465*_t1652 + _t1466*_t552 - _t1466*_t553 + _t1468*_t1650 - _t1468*_t1652 + _t1491*_t525 + _t1495*_t1701 + _t1495*_t3095 + _t1651*_t2978 + _t1651*_t3423 + _t1651*_t3424 + _t1697*_t1729 + _t1716*_t476 + _t1725*_t465 + _t1728*_t461 + _t1786*_t476 + _t3272 + _t3430 + _t3433 + _t3435 + _t3436;
  const double _t3441 = _t146*_t1714;
  const double _t3442 = _t146*_t1715;
  const double _t3443 = _t146*_t1716;
  const double _t3444 = 0.2e1*_t1710 + 0.2e1*_t1711 + 0.2e1*_t1712 + 0.2e1*_t1713 + _t1734 + _t3292 + _t3431 + _t3441 + _t3442 + _t3443;
  const double _t3445 = _t127*_t1452;
  const double _t3446 = -_t1441*_t3307 + _t1441*_t3309 - _t1447*_t3311 + _t1447*_t3312 - _t1450*_t3311 + _t1450*_t3312 + (0.4e1 / 0.3e1)*_t1583*_t456 + _t1657*_t352 - _t1663*_t3011 + _t1664*_t3011 - _t2340*_t3398 + _t2935*_t3307 - _t2935*_t3309 + _t3307*_t3445 - _t3309*_t3445 + _t3321 - 0.4e1 / 0.3e1*_t3334 + (0.8e1 / 0.3e1)*_t3335 - 0.4e1 / 0.3e1*_t3336 + (0.8e1 / 0.3e1)*_t3337 - 0.8e1 / 0.3e1*_t3338;
  const double _t3447 = 0.4e1*_t476;
  const double _t3448 = _t139*_t149;
  const double _t3449 = _t139*_t265;
  const double _t3450 = _t146*_t2795;
  const double _t3451 = _t1218*_t2784;
  const double _t3452 = _t139*_t2553;
  const double _t3453 = 0.2e1*_t1739 + 0.2e1*_t1741 + 0.2e1*_t1743 + _t1759 + _t2*(_t149*_t3236 + _t149*_t3237 + _t149*_t3238 + _t149*_t3239 + _t149*_t3451 + _t149*_t3452 + _t1507*_t1616 + _t1507*_t2557 + _t1512*_t3449 + _t1512*_t525 + _t1648*_t484 + _t1740*_t446 + _t1757*_t484 + _t2798*_t3448 + _t3142*_t3241 + _t3142*_t3450 + _t3233*_t3448 + _t3245*_t484) + _t2784*_t558;
  const double _t3454 = _t139*_t151;
  const double _t3455 = _t1606*_t490 + 0.2e1*_t1748 + 0.2e1*_t1750 + _t1765 + _t2*(_t151*_t3236 + _t151*_t3237 + _t151*_t3238 + _t151*_t3239 + _t151*_t3451 + _t151*_t3452 + _t1518*_t1614 + _t1518*_t1616 + _t1522*_t3449 + _t1522*_t525 + _t1648*_t490 + _t1747*_t446 + _t1757*_t490 + _t2654*_t490 + _t2798*_t3454 + _t3146*_t3241 + _t3146*_t3450 + _t3233*_t3454) + _t2784*_t561;
  const double _t3456 = _t146*_t149;
  const double _t3457 = _t1218*_t2895;
  const double _t3458 = _t1903*_t2795;
  const double _t3459 = 0.2e1*_t3283;
  const double _t3460 = _t146*_t2553;
  const double _t3461 = _t146*_t151;
  const double _t3462 = _t139*_t484;
  const double _t3463 = _t139*_t495;
  const double _t3464 = _t139*_t2786;
  const double _t3465 = _t1744 + _t1773 + _t2*(_t1021*_t3462 + _t1218*_t3463 + _t149*_t3355 + _t149*_t3356 + _t149*_t3357 + _t149*_t3359 + _t149*_t3360 + _t149*_t3361 + _t149*_t3362 + _t149*_t3363 + _t149*_t3464 + _t1529*_t3449 + _t1529*_t525 + _t1614*_t495 + _t1615*_t495 + _t1616*_t495 + _t1696*_t3462 + _t1697*_t484 + _t1699*_t484 + _t1701*_t484 + _t1740*_t461 + _t1769*_t417 + _t2557*_t495 + _t3351*_t3448 + _t3352*_t3448 + _t3353*_t3448 + _t3354*_t3448);
  const double _t3466 = _t139*_t499;
  const double _t3467 = _t139*_t490;
  const double _t3468 = _t1751 + _t1782 + _t2*(_t1021*_t3467 + _t1218*_t3466 + _t151*_t3355 + _t151*_t3356 + _t151*_t3357 + _t151*_t3359 + _t151*_t3360 + _t151*_t3361 + _t151*_t3362 + _t151*_t3363 + _t151*_t3464 + _t1538*_t3449 + _t1538*_t525 + _t1612*_t3466 + _t1614*_t499 + _t1615*_t499 + _t1616*_t499 + _t1697*_t490 + _t1699*_t490 + _t1701*_t490 + _t1747*_t461 + _t1778*_t417 + _t3095*_t490 + _t3351*_t3454 + _t3352*_t3454 + _t3353*_t3454 + _t3354*_t3454);
  const double _t3469 = _t146*_t2982;
  const double _t3470 = 0.2e1*_t3358;
  const double _t3471 = _t139*_t2978;
  const double _t3472 = _t1606*_t495 + 0.2e1*_t1768 + 0.2e1*_t1770 + 0.2e1*_t1772 + _t1787 + _t2*(_t149*_t3425 + _t149*_t3426 + _t149*_t3427 + _t149*_t3428 + _t149*_t3429 + _t149*_t3471 + _t1547*_t1697 + _t1547*_t1701 + _t1551*_t3449 + _t1551*_t525 + _t1715*_t495 + _t1769*_t476 + _t1786*_t495 + _t3039*_t495 + _t3158*_t3469 + _t3158*_t3470 + _t3423*_t3448 + _t3424*_t3448);
  const double _t3473 = 0.2e1*_t1776 + 0.2e1*_t1777 + 0.2e1*_t1779 + 0.2e1*_t1781 + _t1792 + _t2*(_t151*_t3425 + _t151*_t3426 + _t151*_t3427 + _t151*_t3428 + _t151*_t3429 + _t151*_t3471 + _t1558*_t1701 + _t1558*_t3095 + _t1562*_t3449 + _t1562*_t525 + _t1697*_t1816 + _t1715*_t499 + _t1778*_t476 + _t1786*_t499 + _t3160*_t3469 + _t3160*_t3470 + _t3423*_t3454 + _t3424*_t3454);
  const double _t3474 = _t1021*_t1729;
  const double _t3475 = _t1903*_t2982;
  const double _t3476 = 0.2e1*_t3384;
  const double _t3477 = _t146*_t2978;
  const double _t3478 = 0.4e1*_t149;
  const double _t3479 = 0.2e1*_t558;
  const double _t3480 = 0.2e1*_t3232;
  const double _t3481 = 0.2e1*_t265;
  const double _t3482 = _hc6[5]*_t1799;
  const double _t3483 = 0.2e1*_t3482;
  const double _t3485 = 0.2e1*_t561;
  const double _t3486 = _t1804*_t3484;
  const double _t3487 = _hc6[5]*_t1810;
  const double _t3488 = _t151*_t484;
  const double _t3489 = _t149*_t499;
  const double _t3490 = _hc6[5]*_t1021;
  const double _t3491 = _t1517*_t1804;
  const double _t3492 = _t106*_t1809;
  const double _t3493 = 0.4e1*_t3492;
  const double _t3494 = 0.2e1*_t3422;
  const double _t3495 = 0.4e1*_t151;
  const double _t3497 = _hc3[45]*_t1844 - _hc3[51]*_t3496 + _t138*_t3163;
  const double _t3499 = _hc3[15]*_t3498;
  const double _t3500 = _hc3[25]*_t1844 - _hc3[31]*_t3496 + _t138*_t3167;
  const double _t3502 = _t3501*_t383;
  const double _t3504 = _hc1[4]*_t14/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t3505 = _t3503*_t3504;
  const double _t3506 = _t131*_t3498;
  const double _t3507 = _hc1[8]*_t1981*_t512/(M_PI * M_PI * M_CBRTPI);
  const double _t3508 = _t1569*_t67;
  const double _t3509 = _t3220*_t3508;
  const double _t3510 = _t131*_t1820;
  const double _t3511 = _t3510*_t391;
  const double _t3512 = _t1580*_t3511;
  const double _t3513 = _t1633*_t1821;
  const double _t3514 = _t1580*_t3513;
  const double _t3515 = _t1988*((0.1e1 / 0.24e2)*_hc1[2]*_t1821*_t373*_t375*_t376 + (0.1e1 / 0.192e3)*_hc1[7]*_t14*_t1574*_t1821*_t20*_t27 - 0.1e1 / 0.32e2*_t3502 - 0.1e1 / 0.864e3*_t3505 - 0.1e1 / 0.12e2*_t3506 - 0.1e1 / 0.1152e4*_t3507) - 0.1e1 / 0.24e2*_t3509 - 0.1e1 / 0.2e1*_t3512 + (0.1e1 / 0.4e1)*_t3514;
  const double _t3516 = -0.1e1 / 0.2e1*_hc3[25]*_t1821*_t373 + 0.2e1*_t1596*_t385 + (0.1e1 / 0.2e1)*_t3499 + _t3500*_t93 + _t3515 + _t81*(_hc3[80]*_t1844 - _hc3[86]*_t3496 + _t138*_t3168);
  const double _t3517 = _t1662*_t1821;
  const double _t3518 = _t1590*_t3510;
  const double _t3519 = _t1821*_t506;
  const double _t3520 = _t3519*_t401;
  const double _t3521 = _t129*_t3510;
  const double _t3522 = _t3521*_t401;
  const double _t3523 = _t3521*_t405;
  const double _t3524 = _t3519*_t405;
  const double _t3525 = _t1825*_t398 + _t1825*_t401 - _t1825*_t405 - 0.1e1 / 0.8e1*_t3517 + (0.1e1 / 0.4e1)*_t3518 - 0.1e1 / 0.8e1*_t3520 + (0.1e1 / 0.4e1)*_t3522 - 0.1e1 / 0.4e1*_t3523 + (0.1e1 / 0.8e1)*_t3524;
  const double _t3526 = _t1833*_t2094;
  const double _t3527 = _t1298*_t1821;
  const double _t3528 = _hc7[15]*_t3498;
  const double _t3529 = (0.1e1 / 0.2e1)*_t3527 - 0.1e1 / 0.2e1*_t3528;
  const double _t3530 = 0.3e1*_t525;
  const double _t3531 = 0.3e1*_t1839;
  const double _t3532 = _t1614*_t553;
  const double _t3533 = _t1837*_t2795;
  const double _t3534 = _hc5[1]*_t1599;
  const double _t3535 = _t146*_t3534;
  const double _t3536 = _t1614*_t552;
  const double _t3537 = _t3240*_t554;
  const double _t3538 = 0.3e1*_t146;
  const double _t3539 = _t1375*_t3538;
  const double _t3540 = _t1615*_t553;
  const double _t3541 = _t1616*_t553;
  const double _t3542 = _hc6[25]*_t1834;
  const double _t3543 = _t1612*_t523;
  const double _t3544 = _t102*_t2551;
  const double _t3545 = _t1837*_t3544;
  const double _t3546 = _t1603*_t1730;
  const double _t3547 = _hc5[2]*_t530;
  const double _t3548 = _t102*_t3547;
  const double _t3549 = _t146*_t3548;
  const double _t3550 = _t1615*_t552;
  const double _t3551 = _t1616*_t552;
  const double _t3552 = _t417*_t780;
  const double _t3553 = _t3552*_t554;
  const double _t3554 = _t102*_t2780;
  const double _t3555 = _t3554*_t554;
  const double _t3556 = _t1218*_t1847;
  const double _t3557 = _hc7[15]*_t1844;
  const double _t3558 = _t1845*_t1847;
  const double _t3559 = _t1849 + _t2*(_hc5[0]*(_t3497*_t46 - _t3516 - _t3525) + _t103*(_t1601*_t1844 - 0.3e1 / 0.8e1*_t3526 + _t3529) + _t1603*_t3530 + _t1607*_t1844 - _t1608*_t1834 - _t1609*_t1834 + _t1612*_t3558 + _t1831*_t267 - _t1834*_t3543 + _t1845*_t3556 - _t333*_t3542 + _t333*_t3557 + _t3515 + _t3525 + _t3531*_t417 - 0.3e1 / 0.4e1*_t3532 + (0.1e1 / 0.8e1)*_t3533 + (0.3e1 / 0.2e1)*_t3535 + (0.3e1 / 0.4e1)*_t3536 + (0.3e1 / 0.4e1)*_t3537 + _t3539*_t417 - 0.3e1 / 0.4e1*_t3540 - 0.3e1 / 0.4e1*_t3541 + (0.1e1 / 0.8e1)*_t3545 + (0.3e1 / 0.2e1)*_t3546 + (0.3e1 / 0.2e1)*_t3549 + (0.3e1 / 0.4e1)*_t3550 + (0.3e1 / 0.4e1)*_t3551 + (0.3e1 / 0.4e1)*_t3553 + (0.3e1 / 0.4e1)*_t3555);
  const double _t3560 = _hc3[45]*_t1860;
  const double _t3562 = -_hc3[51]*_t3561 + _t138*_t3251 + _t3560;
  const double _t3563 = _hc3[25]*_t1860;
  const double _t3564 = -_hc3[31]*_t3561 + _t138*_t3256 + _t3563;
  const double _t3565 = _hc3[80]*_t1860;
  const double _t3566 = _t1988*((0.1e1 / 0.12e2)*_hc1[2]*_t1821*_t373*_t375*_t376 + (0.1e1 / 0.96e2)*_hc1[7]*_t14*_t1574*_t1821*_t20*_t27 - _t3498*_t513 - 0.1e1 / 0.16e2*_t3502 - 0.1e1 / 0.432e3*_t3505 - 0.1e1 / 0.576e3*_t3507) - 0.1e1 / 0.12e2*_t3509 - _t3512 + (0.1e1 / 0.2e1)*_t3514;
  const double _t3567 = _t1596*_t439 + _t3499 + _t3566;
  const double _t3568 = -_hc3[25]*_t1821*_t373 + _t1628*_t439 + _t3564*_t93 + _t3567 + _t81*(-_hc3[86]*_t3561 + _t138*_t3257 + _t3565);
  const double _t3569 = _t1824*_t398;
  const double _t3570 = _t1824*_t401;
  const double _t3571 = _t1824*_t405;
  const double _t3572 = -0.1e1 / 0.4e1*_t3517 + (0.1e1 / 0.2e1)*_t3518 - 0.1e1 / 0.4e1*_t3520 + (0.1e1 / 0.2e1)*_t3522 - 0.1e1 / 0.2e1*_t3523 + (0.1e1 / 0.4e1)*_t3524 + (0.1e1 / 0.24e2)*_t3569 + (0.1e1 / 0.24e2)*_t3570 - 0.1e1 / 0.24e2*_t3571;
  const double _t3573 = _hc5[1]*_t1639;
  const double _t3574 = _t146*_t3573;
  const double _t3575 = _t3527 - _t3528;
  const double _t3576 = _t1835*_t2795;
  const double _t3577 = _t1427*_t417;
  const double _t3578 = _t1375*_t446;
  const double _t3579 = _hc5[2]*_t542;
  const double _t3580 = _t102*_t3579;
  const double _t3581 = _t1375*_t2784;
  const double _t3582 = _hc6[25]*_t333;
  const double _t3583 = _t446*_t780;
  const double _t3584 = _t102*_t2894;
  const double _t3585 = _t1835*_t1858;
  const double _t3586 = _t27*_t3556;
  const double _t3587 = _hc7[15]*_t333;
  const double _t3588 = _t1847*_t27;
  const double _t3589 = _t1612*_t3588;
  const double _t3590 = -_t3532 + _t3536 + _t3537 - _t3540 - _t3541 + _t3550 + _t3551 + _t3553 + _t3555;
  const double _t3591 = _t103*(_t1601*_t1860 - _t1857*_t2094 + _t3575) + _t146*_t3577 + _t146*_t3578 + _t146*_t3580 + _t146*_t3581 + _t1603*_t541 + _t1606*_t1642 + _t1607*_t1860 - _t1608*_t1857 - _t1609*_t1857 - _t1610*_t1647 - _t1610*_t1648 - _t1610*_t1649 + _t1611*_t1647 + _t1611*_t1648 + _t1611*_t1649 + _t1613*_t3283 + _t1613*_t3583 + _t1613*_t3584 + _t1642*_t1730 + _t1839*_t446 + _t1856*_t2784 - _t1857*_t3543 - _t1857*_t3582 + _t1858*_t3576 + _t1860*_t3587 + _t3535 + _t3544*_t3585 + _t3546 + _t3549 + _t3566 + _t3572 + (0.3e1 / 0.4e1)*_t3586 + (0.3e1 / 0.4e1)*_t3589 + _t3590;
  const double _t3592 = _hc3[45]*_t1872 - _hc3[51]*_t1871 + _hc3[54]*_t1869;
  const double _t3593 = _hc3[31]*_t66;
  const double _t3594 = _hc3[25]*_t1872 - _hc3[31]*_t1871 + _hc3[34]*_t1869;
  const double _t3595 = _t1988*((0.1e1 / 0.6e1)*_hc1[2]*_t1821*_t373*_t375*_t376 + (0.1e1 / 0.48e2)*_hc1[7]*_t14*_t1574*_t1821*_t20*_t27 - 0.1e1 / 0.8e1*_t3502 - 0.1e1 / 0.216e3*_t3505 - 0.1e1 / 0.3e1*_t3506 - 0.1e1 / 0.288e3*_t3507) - _t3270*_t3511 - 0.1e1 / 0.6e1*_t3509 + _t3514;
  const double _t3596 = 0.2e1*_t3499 + _t3595;
  const double _t3597 = -0.8e1 / 0.3e1*_hc3[25]*_t1821*_t373 + _t1628*_t2646 + _t3593*_t549 + _t3594*_t93 + _t3596 + _t81*(_hc3[80]*_t1872 - _hc3[86]*_t1871 + _hc3[89]*_t1869);
  const double _t3598 = -0.1e1 / 0.2e1*_t3517 + _t3518 - 0.1e1 / 0.2e1*_t3520 + _t3522 - _t3523 + (0.1e1 / 0.2e1)*_t3524 + (0.1e1 / 0.12e2)*_t3569 + (0.1e1 / 0.12e2)*_t3570 - 0.1e1 / 0.12e2*_t3571;
  const double _t3599 = _t1821*_t2546 - 0.2e1*_t3528;
  const double _t3600 = _t1647*_t552;
  const double _t3601 = _t3283*_t554;
  const double _t3602 = _hc5[1]*_t1668;
  const double _t3603 = _t1647*_t553;
  const double _t3604 = _t1648*_t552;
  const double _t3605 = _t1649*_t552;
  const double _t3606 = _t3403*_t446;
  const double _t3607 = _t3583*_t554;
  const double _t3608 = _t3584*_t554;
  const double _t3609 = _hc5[2]*_t556;
  const double _t3610 = _t102*_t3609;
  const double _t3611 = _t1835*_t1869;
  const double _t3612 = _t1648*_t553;
  const double _t3613 = _t1649*_t553;
  const double _t3614 = _t1903*_t265;
  const double _t3615 = _hc6[25]*_t1871;
  const double _t3616 = _hc7[15]*_t1872;
  const double _t3617 = _t103*(_t1601*_t1872 - _t1871*_t2094 + _t3599) + _t139*_t3602 + _t139*_t3610 + _t1607*_t1872 - _t1608*_t1871 - _t1609*_t1871 + _t1642*_t3614 + _t1642*_t555 + _t1672*_t3449 + _t1672*_t525 + _t1866*_t267 + _t1868*_t417 + _t1869*_t3576 + _t1870*_t446 - _t1871*_t3543 + _t1888*_t2895 + _t1903*_t3580 + _t2784*_t3403 - _t333*_t3615 + _t333*_t3616 + _t3544*_t3611 + (0.3e1 / 0.2e1)*_t3586 + (0.3e1 / 0.2e1)*_t3589 + _t3590 + _t3595 + _t3598 + _t3600 + _t3601 - _t3603 + _t3604 + _t3605 + _t3606 + _t3607 + _t3608 - _t3612 - _t3613;
  const double _t3618 = -_hc3[51]*_t1857 + _hc3[54]*_t1858 + _t3560;
  const double _t3619 = _t3567 + _t3572;
  const double _t3620 = -_hc3[31]*_t1857 + _hc3[34]*_t1858 + _t3563;
  const double _t3621 = -0.4e1 / 0.3e1*_hc3[25]*_t1821*_t373 + _t1628*_t409 + _t3593*_t535 + _t3620*_t93 + _t81*(-_hc3[86]*_t1857 + _hc3[89]*_t1858 + _t3565);
  const double _t3622 = _hc5[1]*_t1684;
  const double _t3623 = _hc3[34]*_t3503;
  const double _t3624 = _hc3[80]*_t3501;
  const double _t3625 = _hc3[89]*_t1139*_t512;
  const double _t3626 = -_t1580*_t3508*_t535 + _t1988*((0.1e1 / 0.3e1)*_hc1[2]*_t1821*_t373*_t375*_t376 + (0.1e1 / 0.24e2)*_hc1[7]*_t14*_t1574*_t1821*_t20*_t27 - 0.1e1 / 0.4e1*_t3502 - 0.1e1 / 0.108e3*_t3505 - 0.2e1 / 0.3e1*_t3506 - 0.1e1 / 0.144e3*_t3507) + _t3270*_t3513 - _t3303*_t3511;
  const double _t3627 = -0.4e1*_hc3[25]*_t1821*_t373 - 0.1e1 / 0.2e1*_hc3[86]*_t1821*_t27*_t5*_t6 + 0.4e1*_t3499 + (0.4e1 / 0.3e1)*_t3623 + _t3624*_t8 + _t3625*_t440 + _t3626;
  const double _t3628 = _t3521*_t53;
  const double _t3629 = _t2476*_t3521;
  const double _t3630 = _t1828*_t53 + _t2472*_t3628 - _t3517 - _t3520 + _t3524 + (0.1e1 / 0.6e1)*_t3569 + (0.1e1 / 0.6e1)*_t3570 - 0.1e1 / 0.6e1*_t3571 - _t3629*_t404;
  const double _t3631 = _t1821*_t2649 - 0.4e1*_t3528;
  const double _t3632 = _hc6[25]*_t1833;
  const double _t3633 = _hc7[15]*_t1843;
  const double _t3634 = 0.3e1*_t1730;
  const double _t3635 = _t3624*_t7;
  const double _t3636 = -0.2e1*_hc3[25]*_t1821*_t373 - 0.1e1 / 0.4e1*_hc3[86]*_t1821*_t27*_t5*_t6 + _t3596 + (0.2e1 / 0.3e1)*_t3623 + _t3625*_t410 + (0.1e1 / 0.4e1)*_t3635;
  const double _t3637 = _t146*_t3622;
  const double _t3638 = -0.2e1 / 0.3e1*_hc3[25]*_t1821*_t373 - 0.1e1 / 0.12e2*_hc3[86]*_t1821*_t27*_t5*_t6 + _t1260*_t3168 + _t3167*_t437 + (0.1e1 / 0.8e1)*_t3635;
  const double _t3639 = _t1826*na;
  const double _t3640 = _t3519*_t453;
  const double _t3641 = _t3521*_t453;
  const double _t3642 = _t3521*_t456;
  const double _t3643 = _t3519*_t456;
  const double _t3644 = _t1138*_t1825 + _t1825*_t453 - _t1825*_t456 + (0.1e1 / 0.4e1)*_t1877 - 0.1e1 / 0.8e1*_t3639 - 0.1e1 / 0.8e1*_t3640 + (0.1e1 / 0.4e1)*_t3641 - 0.1e1 / 0.4e1*_t3642 + (0.1e1 / 0.8e1)*_t3643;
  const double _t3645 = _t1697*_t553;
  const double _t3646 = _t1837*_t2982;
  const double _t3647 = _hc5[1]*_t1687;
  const double _t3648 = _t146*_t3647;
  const double _t3649 = _t1697*_t552;
  const double _t3650 = _t3358*_t554;
  const double _t3651 = _t1699*_t553;
  const double _t3652 = _t1701*_t553;
  const double _t3653 = _t1696*_t523;
  const double _t3654 = _t124*_t2551;
  const double _t3655 = _t1837*_t3654;
  const double _t3656 = _t1690*_t1730;
  const double _t3657 = _t124*_t3547;
  const double _t3658 = _t146*_t3657;
  const double _t3659 = _t1699*_t552;
  const double _t3660 = _t1701*_t552;
  const double _t3661 = _t461*_t780;
  const double _t3662 = _t3661*_t554;
  const double _t3663 = _t124*_t2780;
  const double _t3664 = _t3663*_t554;
  const double _t3665 = _t1021*_t1847;
  const double _t3666 = _t1849 + _t2*(_hc5[0]*(_t106*_t3497 - _t3516 - _t3644) + _t103*(_t1689*_t1844 - _t1834*_t2413 + _t3529) + _t1690*_t3530 + _t1693*_t1844 - _t1694*_t1834 - _t1695*_t1834 + _t1696*_t3558 + _t1831*_t331 - _t1834*_t3653 + _t1845*_t3665 + _t3515 + _t3531*_t461 + _t3539*_t461 - _t3542*_t465 + _t3557*_t465 + _t3644 - 0.3e1 / 0.4e1*_t3645 + (0.1e1 / 0.8e1)*_t3646 + (0.3e1 / 0.2e1)*_t3648 + (0.3e1 / 0.4e1)*_t3649 + (0.3e1 / 0.4e1)*_t3650 - 0.3e1 / 0.4e1*_t3651 - 0.3e1 / 0.4e1*_t3652 + (0.1e1 / 0.8e1)*_t3655 + (0.3e1 / 0.2e1)*_t3656 + (0.3e1 / 0.2e1)*_t3658 + (0.3e1 / 0.4e1)*_t3659 + (0.3e1 / 0.4e1)*_t3660 + (0.3e1 / 0.4e1)*_t3662 + (0.3e1 / 0.4e1)*_t3664);
  const double _t3667 = _t1138*_t1824;
  const double _t3668 = _t1824*_t453;
  const double _t3669 = _t1824*_t456;
  const double _t3670 = (0.1e1 / 0.2e1)*_t1877 - 0.1e1 / 0.4e1*_t3639 - 0.1e1 / 0.4e1*_t3640 + (0.1e1 / 0.2e1)*_t3641 - 0.1e1 / 0.2e1*_t3642 + (0.1e1 / 0.4e1)*_t3643 + (0.1e1 / 0.24e2)*_t3667 + (0.1e1 / 0.24e2)*_t3668 - 0.1e1 / 0.24e2*_t3669;
  const double _t3671 = _hc5[1]*_t1707;
  const double _t3672 = _t146*_t3671;
  const double _t3673 = _t1835*_t2982;
  const double _t3674 = _t1427*_t461;
  const double _t3675 = _t1375*_t476;
  const double _t3676 = _t124*_t3579;
  const double _t3677 = _hc6[25]*_t1857;
  const double _t3678 = _t476*_t780;
  const double _t3679 = _t124*_t2894;
  const double _t3680 = _t27*_t3665;
  const double _t3681 = _hc7[15]*_t1860;
  const double _t3682 = _t1696*_t3588;
  const double _t3683 = -_t3645 + _t3649 + _t3650 - _t3651 - _t3652 + _t3659 + _t3660 + _t3662 + _t3664;
  const double _t3684 = _t103*(_t1689*_t1860 - _t1857*_t2413 + _t3575) + _t146*_t3674 + _t146*_t3675 + _t146*_t3676 + _t1606*_t1709 - _t1610*_t1714 - _t1610*_t1715 - _t1610*_t1716 + _t1611*_t1714 + _t1611*_t1715 + _t1611*_t1716 + _t1613*_t3384 + _t1613*_t3678 + _t1613*_t3679 + _t1690*_t541 + _t1693*_t1860 - _t1694*_t1857 - _t1695*_t1857 + _t1709*_t1730 + _t1839*_t476 - _t1857*_t3653 + _t1858*_t3673 + _t1870*_t461 + _t1888*_t2974 + _t3566 + _t3585*_t3654 + _t3648 + _t3656 + _t3658 + _t3670 - _t3677*_t465 + (0.3e1 / 0.4e1)*_t3680 + _t3681*_t465 + (0.3e1 / 0.4e1)*_t3682 + _t3683;
  const double _t3685 = _t1877 - 0.1e1 / 0.2e1*_t3639 - 0.1e1 / 0.2e1*_t3640 + _t3641 - _t3642 + (0.1e1 / 0.2e1)*_t3643 + (0.1e1 / 0.12e2)*_t3667 + (0.1e1 / 0.12e2)*_t3668 - 0.1e1 / 0.12e2*_t3669;
  const double _t3686 = _t1714*_t552;
  const double _t3687 = _t3384*_t554;
  const double _t3688 = _hc5[1]*_t1722;
  const double _t3689 = _t1714*_t553;
  const double _t3690 = _t1715*_t552;
  const double _t3691 = _t1716*_t552;
  const double _t3692 = _t3403*_t476;
  const double _t3693 = _t3678*_t554;
  const double _t3694 = _t3679*_t554;
  const double _t3695 = _t124*_t3609;
  const double _t3696 = _t1715*_t553;
  const double _t3697 = _t1716*_t553;
  const double _t3698 = _t103*(_t1689*_t1872 - _t1871*_t2413 + _t3599) + _t139*_t3688 + _t139*_t3695 + _t1693*_t1872 - _t1694*_t1871 - _t1695*_t1871 + _t1709*_t3614 + _t1709*_t555 + _t1725*_t3449 + _t1725*_t525 + _t1729*_t1856 + _t1729*_t1888 + _t1866*_t331 + _t1868*_t461 + _t1869*_t3673 - _t1871*_t3653 + _t1903*_t3676 + _t2974*_t3403 + _t3595 + _t3611*_t3654 - _t3615*_t465 + _t3616*_t465 + (0.3e1 / 0.2e1)*_t3680 + (0.3e1 / 0.2e1)*_t3682 + _t3683 + _t3685 + _t3686 + _t3687 - _t3689 + _t3690 + _t3691 + _t3692 + _t3693 + _t3694 - _t3696 - _t3697;
  const double _t3699 = _t3567 + _t3670;
  const double _t3700 = _hc5[1]*_t1736;
  const double _t3701 = _t1441*_t3628 + _t1828*_t52 - _t3629*_t455 - _t3639 - _t3640 + _t3643 + (0.1e1 / 0.6e1)*_t3667 + (0.1e1 / 0.6e1)*_t3668 - 0.1e1 / 0.6e1*_t3669;
  const double _t3702 = 0.3e1*_t465;
  const double _t3703 = _t146*_t3700;
  const double _t3704 = _t484*_t780;
  const double _t3705 = _t1613*_t2795;
  const double _t3706 = _t1613*_t3544;
  const double _t3707 = _t146*_t3240;
  const double _t3708 = _t149*_t3707 + _t1888*_t484 + _t3456*_t3552 + _t3456*_t3554;
  const double _t3709 = _t1890 + _t2*(_t149*_t3534 + _t149*_t3548 + _t149*_t3581 + _t149*_t3705 + _t149*_t3706 + _t1603*_t558 - _t1610*_t1738 - _t1610*_t1740 - _t1610*_t1742 + _t1611*_t1738 + _t1611*_t1740 + _t1611*_t1742 + _t1613*_t3704 + _t1839*_t484 + _t3708);
  const double _t3710 = _t151*_t3707 + _t1888*_t490 + _t3461*_t3552 + _t3461*_t3554;
  const double _t3711 = _t1893 + _t2*(_t151*_t3534 + _t151*_t3548 + _t151*_t3581 + _t151*_t3705 + _t151*_t3706 + _t1603*_t561 - _t1610*_t1746 - _t1610*_t1747 - _t1610*_t1749 + _t1611*_t1746 + _t1611*_t1747 + _t1611*_t1749 + _t1839*_t490 + _t1887*_t490 + _t3710);
  const double _t3712 = _t139*_t3283;
  const double _t3713 = _t1651*_t2795;
  const double _t3714 = _t1651*_t3544;
  const double _t3715 = _t1427*_t3462 + _t149*_t3577 + _t149*_t3578 + _t149*_t3580 + _t149*_t3712 + _t149*_t3713 + _t149*_t3714 + _t1642*_t558 + _t1650*_t1738 + _t1650*_t1740 + _t1650*_t1742 + _t1651*_t3704 - _t1652*_t1738 - _t1652*_t1740 - _t1652*_t1742 + _t1856*_t484 + _t3448*_t3583 + _t3448*_t3584 + _t3708;
  const double _t3716 = _t1427*_t3467 + _t151*_t3577 + _t151*_t3578 + _t151*_t3580 + _t151*_t3712 + _t151*_t3713 + _t151*_t3714 + _t1642*_t561 + _t1650*_t1746 + _t1650*_t1747 + _t1650*_t1749 - _t1652*_t1746 - _t1652*_t1747 - _t1652*_t1749 + _t1856*_t490 + _t1895*_t490 + _t3454*_t3583 + _t3454*_t3584 + _t3710;
  const double _t3717 = _t3544*_t554;
  const double _t3718 = _t1915*_t2895;
  const double _t3719 = _t1427*_t2895;
  const double _t3720 = _t1903*_t3584;
  const double _t3721 = _t2795*_t554;
  const double _t3722 = _t1903*_t3283;
  const double _t3723 = _t1375*_t2974;
  const double _t3724 = _t1613*_t2982;
  const double _t3725 = _t1613*_t3654;
  const double _t3726 = _t146*_t3358;
  const double _t3727 = _t149*_t3726 + _t1888*_t495 + _t3456*_t3661 + _t3456*_t3663;
  const double _t3728 = _t1890 + _t2*(_t149*_t3647 + _t149*_t3657 + _t149*_t3723 + _t149*_t3724 + _t149*_t3725 - _t1610*_t1767 - _t1610*_t1769 - _t1610*_t1771 + _t1611*_t1767 + _t1611*_t1769 + _t1611*_t1771 + _t1690*_t558 + _t1839*_t495 + _t1887*_t495 + _t3727);
  const double _t3729 = _t499*_t780;
  const double _t3730 = _t151*_t3726 + _t1888*_t499 + _t3461*_t3661 + _t3461*_t3663;
  const double _t3731 = _t1893 + _t2*(_t151*_t3647 + _t151*_t3657 + _t151*_t3723 + _t151*_t3724 + _t151*_t3725 - _t1610*_t1775 - _t1610*_t1778 - _t1610*_t1780 + _t1611*_t1775 + _t1611*_t1778 + _t1611*_t1780 + _t1613*_t3729 + _t1690*_t561 + _t1839*_t499 + _t3730);
  const double _t3732 = _t139*_t3384;
  const double _t3733 = _t1651*_t2982;
  const double _t3734 = _t1651*_t3654;
  const double _t3735 = _t1427*_t3463 + _t149*_t3674 + _t149*_t3675 + _t149*_t3676 + _t149*_t3732 + _t149*_t3733 + _t149*_t3734 + _t1650*_t1767 + _t1650*_t1769 + _t1650*_t1771 - _t1652*_t1767 - _t1652*_t1769 - _t1652*_t1771 + _t1709*_t558 + _t1856*_t495 + _t1895*_t495 + _t3448*_t3678 + _t3448*_t3679 + _t3727;
  const double _t3736 = _t1427*_t3466 + _t151*_t3674 + _t151*_t3675 + _t151*_t3676 + _t151*_t3732 + _t151*_t3733 + _t151*_t3734 + _t1650*_t1775 + _t1650*_t1778 + _t1650*_t1780 + _t1651*_t3729 - _t1652*_t1775 - _t1652*_t1778 - _t1652*_t1780 + _t1709*_t561 + _t1856*_t499 + _t3454*_t3678 + _t3454*_t3679 + _t3730;
  const double _t3737 = _t3654*_t554;
  const double _t3738 = _t1729*_t1915;
  const double _t3739 = _t1427*_t1729;
  const double _t3740 = _t1903*_t3679;
  const double _t3741 = _t2982*_t554;
  const double _t3742 = _t1903*_t3384;
  const double _t3743 = _t149*_t1794;
  const double _t3744 = _t139*_t3544;
  const double _t3745 = _t139*_t2795;
  const double _t3746 = _t1907 + _t2*(_t1375*_t3743 + _t3240*_t568 + _t3456*_t3704 + _t3552*_t568 + _t3554*_t568 + _t3744*_t568 + _t3745*_t568);
  const double _t3747 = _t139*_t780;
  const double _t3748 = _t1910 + _t2*(_t1375*_t3482 + _t1375*_t3488 + _t1800*_t3240 + _t1800*_t3552 + _t1800*_t3554 + _t1800*_t3744 + _t1800*_t3745 + _t3482*_t3747 + _t3488*_t3747);
  const double _t3749 = _t1913 + _t2*(_t1375*_t3491 + _t1804*_t1915*_t46 + _t3240*_t573 + _t3552*_t573 + _t3554*_t573 + _t3744*_t573 + _t3745*_t573);
  const double _t3750 = _t146*_t3544;
  const double _t3751 = _t139*_t3654;
  const double _t3752 = _t139*_t2982;
  const double _t3753 = _t1907 + _t2*(_hc6[5]*_t1915*_t3492 + _t1375*_t3487 + _t3358*_t568 + _t3661*_t568 + _t3663*_t568 + _t3751*_t568 + _t3752*_t568);
  const double _t3754 = _t151*_t495;
  const double _t3755 = _t1910 + _t2*(_t1375*_t3489 + _t1375*_t3754 + _t1800*_t3358 + _t1800*_t3661 + _t1800*_t3663 + _t1800*_t3751 + _t1800*_t3752 + _t3489*_t3747 + _t3747*_t3754);
  const double _t3756 = _t151*_t1816;
  const double _t3757 = _t1913 + _t2*(_t1375*_t3756 + _t3358*_t573 + _t3461*_t3729 + _t3661*_t573 + _t3663*_t573 + _t3751*_t573 + _t3752*_t573);
  const double _t3758 = _t146*_t3654;
  const double _t3759 = 0.3e1*_t780;
  const double _t3760 = _t151*_t780;
  const double _t3762 = _t3761*_t527;
  const double _t3765 = _hc3[25]*_t3764;
  const double _t3766 = _t10*_t1596*_t512;
  const double _t3767 = _t137*_t3500;
  const double _t3768 = _t1580*_t1820*_t1823;
  const double _t3769 = (0.1e1 / 0.16e2)*_t3768;
  const double _t3770 = _t127*_t3763*_t546;
  const double _t3771 = (0.5e1 / 0.16e2)*_t3770;
  const double _t3772 = _t1580*_t1821*_t2710*_t3504;
  const double _t3773 = (0.1e1 / 0.576e3)*_t3772;
  const double _t3774 = _t127*_t3761*_t536;
  const double _t3775 = (0.5e1 / 0.8e1)*_t3774;
  const double _t3776 = _hc5[1]*_t1831;
  const double _t3777 = _t146*_t3776;
  const double _t3778 = _t10*_t3761*_t522;
  const double _t3779 = _t1375*_t523;
  const double _t3780 = _t1820*_t1859;
  const double _t3782 = ((_hc7[15]) * (_hc7[15]) * (_hc7[15]) * (_hc7[15]))*_t2551*_t3781;
  const double _t3783 = ((_hc6[25]) * (_hc6[25]))*_t265*_t3781;
  const double _t3785 = _hc6[25]*_hc7[15]*_t1820*_t265;
  const double _t3786 = _t27*_t3785;
  const double _t3787 = _t1375*_t3588;
  const double _t3788 = _t523*_t780;
  const double _t3789 = _hc6[25]*_t3781;
  const double _t3790 = _t3788*_t3789;
  const double _t3791 = _t1839*_t553;
  const double _t3792 = _t1839*_t552;
  const double _t3793 = _t3547*_t554;
  const double _t3794 = -0.3e1 / 0.2e1*_t3791 + (0.3e1 / 0.2e1)*_t3792 + (0.3e1 / 0.2e1)*_t3793;
  const double _t3795 = _t2*(_hc5[0]*(-0.15e2 / 0.16e2*_t3762 + (0.9e1 / 0.16e2)*_t3765 - 0.3e1 / 0.4e1*_t3766 + (0.1e1 / 0.2e1)*_t3767 + _t3769 - _t3771 - _t3773 + _t3775) - _t1845*_t3780 - _t1871*_t3779 + _t2780*_t3611 - _t3615*_t525 + _t3616*_t525 - _t3769 + _t3771 + _t3773 - _t3775 + 0.2e1*_t3777 - 0.15e2 / 0.16e2*_t3778 + (0.1e1 / 0.16e2)*_t3782 + (0.3e1 / 0.16e2)*_t3783 + _t3784*_t519 + _t3784*_t524 - 0.9e1 / 0.8e1*_t3786 + (0.3e1 / 0.2e1)*_t3787 + (0.3e1 / 0.8e1)*_t3790 + _t3794);
  const double _t3796 = _t1628*_t520;
  const double _t3797 = (0.15e2 / 0.8e1)*_t3762;
  const double _t3798 = (0.1e1 / 0.8e1)*_t3768;
  const double _t3799 = (0.5e1 / 0.4e1)*_t3774;
  const double _t3800 = (0.1e1 / 0.288e3)*_t3772;
  const double _t3801 = (0.5e1 / 0.8e1)*_t3770;
  const double _t3802 = -_t3798 - _t3799 + _t3800 + _t3801;
  const double _t3803 = (0.1e1 / 0.2e1)*_t3766 + _t3797 + _t3802;
  const double _t3804 = _hc5[1]*_t1855;
  const double _t3805 = (0.3e1 / 0.2e1)*_t146;
  const double _t3806 = (0.9e1 / 0.4e1)*_t525;
  const double _t3807 = (0.3e1 / 0.4e1)*_t1856;
  const double _t3808 = _t27*_t3780;
  const double _t3809 = _t1427*_t523;
  const double _t3810 = _t1837*_t2894;
  const double _t3811 = _t3579*_t554;
  const double _t3812 = _t1837*_t2780;
  const double _t3814 = _t1427*_t1847;
  const double _t3815 = -0.9e1 / 0.4e1*_t1833*_t3779 - _t1834*_t3809 + _t1845*_t3814 - _t3542*_t541 + _t3557*_t541 - _t3632*_t3806 + _t3633*_t3806 + _t3777 - 0.15e2 / 0.8e1*_t3778 + (0.1e1 / 0.8e1)*_t3782 + (0.3e1 / 0.8e1)*_t3783 - 0.9e1 / 0.4e1*_t3786 + (0.9e1 / 0.4e1)*_t3787 + (0.3e1 / 0.4e1)*_t3790 + _t3794 + _t3802 + _t3807*_t552 - _t3807*_t553 - 0.3e1 / 0.4e1*_t3808 + (0.1e1 / 0.8e1)*_t3810 + (0.3e1 / 0.4e1)*_t3811 + (0.3e1 / 0.4e1)*_t3812 + _t3813*_t519 + _t3813*_t524;
  const double _t3816 = _hc3[31]*_t1820*_t27;
  const double _t3817 = (0.15e2 / 0.4e1)*_t3762;
  const double _t3818 = (0.1e1 / 0.4e1)*_t3768;
  const double _t3819 = (0.5e1 / 0.2e1)*_t3774;
  const double _t3820 = (0.1e1 / 0.144e3)*_t3772;
  const double _t3821 = (0.5e1 / 0.4e1)*_t3770;
  const double _t3822 = -_t3818 - _t3819 + _t3820 + _t3821;
  const double _t3823 = _t3817 + _t3822;
  const double _t3824 = _hc5[1]*_t1866;
  const double _t3825 = _t146*_t3824;
  const double _t3827 = _t1427*_t3588;
  const double _t3828 = -_t1880*_t3779 - _t3530*_t3632 + _t3530*_t3633 + 0.3e1*_t3787 + _t3812;
  const double _t3829 = -_t1610*_t1868 + _t1611*_t1868 + _t1613*_t3609 + _t1870*_t552 - _t1870*_t553 - _t1871*_t3809 + _t2894*_t3611 - _t3615*_t541 + _t3616*_t541 - 0.15e2 / 0.4e1*_t3778 + (0.1e1 / 0.4e1)*_t3782 + (0.3e1 / 0.4e1)*_t3783 - 0.9e1 / 0.2e1*_t3786 + (0.3e1 / 0.2e1)*_t3790 - _t3791 + _t3792 + _t3793 - 0.3e1 / 0.2e1*_t3808 + 0.2e1*_t3811 + _t3822 + _t3825 + _t3826*_t519 + _t3826*_t524 + (0.3e1 / 0.2e1)*_t3827 + _t3828;
  const double _t3830 = _hc5[1]*_t1875;
  const double _t3831 = _t146*_t3830;
  const double _t3832 = _t3815 + _t3831;
  const double _t3833 = _hc3[34]*_t3781;
  const double _t3834 = (0.1e1 / 0.2e1)*_t3768;
  const double _t3835 = (0.5e1 / 0.2e1)*_t3770;
  const double _t3836 = (0.1e1 / 0.72e2)*_t3772;
  const double _t3837 = 0.5e1*_t3774;
  const double _t3838 = _hc5[1]*_t1879;
  const double _t3839 = 0.3e1*_t1856;
  const double _t3840 = (0.9e1 / 0.2e1)*_t541;
  const double _t3841 = _t1833*_t3809;
  const double _t3842 = (0.3e1 / 0.2e1)*_t1868;
  const double _t3843 = _t3609*_t554;
  const double _t3845 = _t2*(_hc5[0]*(-0.15e2 / 0.2e1*_t3762 + (0.15e2 / 0.2e1)*_t3765 - 0.3e1*_t3816 + (0.1e1 / 0.2e1)*_t3833 + _t3834 - _t3835 - _t3836 + _t3837) + _t139*_t3838 - _t3632*_t3840 + _t3633*_t3840 + _t3759*_t3789*_t523 - 0.15e2 / 0.2e1*_t3778 + (0.1e1 / 0.2e1)*_t3782 + (0.3e1 / 0.2e1)*_t3783 - 0.9e1*_t3786 - 0.3e1*_t3808 + (0.3e1 / 0.2e1)*_t3810 + 0.3e1*_t3811 + 0.3e1*_t3825 + (0.9e1 / 0.2e1)*_t3827 + _t3828 - _t3834 + _t3835 + _t3836 - _t3837 + _t3839*_t552 - _t3839*_t553 - 0.9e1 / 0.2e1*_t3841 + _t3842*_t552 - _t3842*_t553 + (0.3e1 / 0.2e1)*_t3843 + _t3844*_t519 + _t3844*_t524);
  const double _t3846 = _hc5[1]*_t1885;
  const double _t3847 = 0.5e1*_t3770;
  const double _t3848 = (0.1e1 / 0.36e2)*_t3772;
  const double _t3849 = 0.10e2*_t3774;
  const double _t3852 = 0.12e2*_t541;
  const double _t3853 = 0.6e1*_t1868;
  const double _t3854 = _t149*_t780;
  const double _t3855 = _t1834*_t3788;
  const double _t3856 = _t1837*_t2551;
  const double _t3857 = _t149*_t3856;
  const double _t3858 = _t1375*_t149;
  const double _t3859 = _t3858*_t552;
  const double _t3860 = _t3858*_t553;
  const double _t3861 = _t2780*_t554;
  const double _t3862 = _t149*_t3861;
  const double _t3863 = _t3547*_t3805;
  const double _t3864 = _t2*(_t149*_t3776 - _t149*_t3855 + _t149*_t3863 - _t3542*_t558 + _t3557*_t558 + _t3558*_t3854 + (0.1e1 / 0.8e1)*_t3857 + (0.3e1 / 0.4e1)*_t3859 - 0.3e1 / 0.4e1*_t3860 + (0.3e1 / 0.4e1)*_t3862);
  const double _t3865 = _t151*_t3856;
  const double _t3866 = _t1375*_t151;
  const double _t3867 = _t3866*_t552;
  const double _t3868 = _t3866*_t553;
  const double _t3869 = _t151*_t3861;
  const double _t3870 = _t2*(_t151*_t3776 - _t151*_t3855 + _t151*_t3863 - _t3542*_t561 + _t3557*_t561 + _t3558*_t3760 + (0.1e1 / 0.8e1)*_t3865 + (0.3e1 / 0.4e1)*_t3867 - 0.3e1 / 0.4e1*_t3868 + (0.3e1 / 0.4e1)*_t3869);
  const double _t3871 = _t1857*_t3788;
  const double _t3872 = _t1613*_t2894;
  const double _t3873 = _t2551*_t3585;
  const double _t3874 = (0.3e1 / 0.4e1)*_t3588;
  const double _t3875 = _t3859 - _t3860 + _t3862;
  const double _t3876 = -_t149*_t3871 + _t149*_t3872 + _t149*_t3873 - _t1610*_t1896 + _t1611*_t1896 + _t3456*_t3547 + _t3456*_t3579 - _t3677*_t558 + _t3681*_t558 + _t3854*_t3874 + _t3875;
  const double _t3877 = _t3867 - _t3868 + _t3869;
  const double _t3878 = -_t151*_t3871 + _t151*_t3872 + _t151*_t3873 - _t1610*_t1899 + _t1611*_t1899 + _t3461*_t3547 + _t3461*_t3579 - _t3677*_t561 + _t3681*_t561 + _t3760*_t3874 + _t3877;
  const double _t3879 = _t1896*_t552;
  const double _t3880 = _t2894*_t554;
  const double _t3881 = _t149*_t3880;
  const double _t3882 = _t139*_t3609;
  const double _t3883 = _t2551*_t3611;
  const double _t3884 = _t1896*_t553;
  const double _t3885 = _t1903*_t3579;
  const double _t3886 = _t1871*_t3788;
  const double _t3887 = (0.3e1 / 0.2e1)*_t3588;
  const double _t3888 = _t2*(_t149*_t3824 + _t149*_t3882 + _t149*_t3883 + _t149*_t3885 - _t149*_t3886 - _t3615*_t558 + _t3616*_t558 + _t3854*_t3887 + _t3875 + _t3879 + _t3881 - _t3884);
  const double _t3889 = _t1899*_t552;
  const double _t3890 = _t151*_t3880;
  const double _t3891 = _t1899*_t553;
  const double _t3892 = _t2*(_t151*_t3824 + _t151*_t3882 + _t151*_t3883 + _t151*_t3885 - _t151*_t3886 - _t3615*_t561 + _t3616*_t561 + _t3760*_t3887 + _t3877 + _t3889 + _t3890 - _t3891);
  const double _t3893 = _hc6[25]*_t1880;
  const double _t3894 = _hc7[15]*_t1882;
  const double _t3895 = _t3588*_t3759;
  const double _t3896 = _t1880*_t3788;
  const double _t3897 = _t3538*_t3609;
  const double _t3898 = _t1613*_t2551;
  const double _t3899 = _t146*_t2780;
  const double _t3900 = _t3899*_t568;
  const double _t3901 = _t2*(-_t1610*_t1906 + _t1611*_t1906 + _t3547*_t568 + _t3898*_t568 + _t3900);
  const double _t3902 = _t1800*_t3899;
  const double _t3903 = _t2*(-_t1610*_t1909 + _t1611*_t1909 + _t1800*_t3547 + _t1800*_t3898 + _t3902);
  const double _t3904 = _t3899*_t573;
  const double _t3905 = _t2*(-_t1610*_t1912 + _t1611*_t1912 + _t3547*_t573 + _t3898*_t573 + _t3904);
  const double _t3906 = _t1651*_t2551;
  const double _t3907 = _t139*_t2894;
  const double _t3908 = _t2*(_t1650*_t1906 - _t1652*_t1906 + _t3579*_t568 + _t3900 + _t3906*_t568 + _t3907*_t568);
  const double _t3909 = _t2*(_t1650*_t1909 - _t1652*_t1909 + _t1800*_t3579 + _t1800*_t3906 + _t1800*_t3907 + _t3902);
  const double _t3910 = _t2*(_t1650*_t1912 - _t1652*_t1912 + _t3579*_t573 + _t3904 + _t3906*_t573 + _t3907*_t573);
  const double _t3911 = _t2551*_t554;
  const double _t3912 = _t1903*_t2894;
  const double _t3913 = _t139*_t2551;
  const double _t3914 = _t2*(_t1920*_t2780 + _t1920*_t3913);
  const double _t3915 = _t2*(_t1922*_t2780 + _t1922*_t3913);
  const double _t3916 = _t2*(_t1924*_t2780 + _t1924*_t3913);
  const double _t3917 = _t2*(_t1927*_t2780 + _t1927*_t3913);
  const double _t3918 = _t146*_t2551;
  const double _t3919 = _t2*_t2551;
  const double d4F_dna4 = _t184*_t2039 + _t195*_t2032 - _t195*_t2067 + _t1993*na + _t1996*_t222 - _t1996*_t645 + _t1996*_t689 - _t1996*_t848 + _t1997*na + _t1998*na + _t1999*na + _t2*(_hc5[0]*(_hc3[35]*_t1931 + _t1953*_t586 + _t1954*_t203 - _t1955*_t596 + _t1970*_t595 - _t1971*_t207 + _t1977*_t601 + _t1991 + _t2082 + _t46*(_hc3[55]*_t578 - _t1944*_t93 - _t1948*_t81 + _t1952 + _t46*(_hc3[65]*_t200 - _t1934*_t93 - _t1936*_t81 + _t1937 + _t46*(_hc3[69]*_t46 - _t1932)) + _t580*_t587 + _t582*_t761 + _t584*_t602) - _t81*(_hc3[90]*_t578 + _t1948*_t46 - _t1966*_t93 + _t1976 + _t584*_t587 + _t592*_t761 + _t599*_t602 - _t81*(_hc3[115]*_t200 + _t1946*_t46 - _t1964*_t93 + _t1973 - _t81*(_hc3[124]*_t46 - _t1972))) - _t93*(_t1944*_t46 + _t1956 - _t1966*_t81 + _t1969 + _t582*_t587 + _t590*_t761 + _t592*_t602 - _t93*(_t1940*_t46 + _t1957 - _t1960*_t81 + _t1961 - _t93*(_hc3[54]*_t46 - _t1958)))) + 0.4e1*_hc5[1]*_t102*_t746 + 0.6e1*_hc5[1]*_t245*_t262 + _hc5[1]*_t41*(_hc4[35]*_t1931 + _t1953*_t775 + _t1954*_t252 - _t1955*_t2086 + _t1970*_t767 + (0.6160e4 / 0.81e2)*_t2083/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t2084 + (0.40e2 / 0.3e1)*_t2085*_t258 - _t2090*(_t1517*_t2088 + _t2087 + _t2089*_t46) + _t46*(_hc4[55]*_t578 + _hc6[58]*_t46*_t755*ta - _t2089*_t2090 - _t2100*_t93 - _t2101 + _t2103 + _t46*(_hc4[65]*_t200 - _t2099*_t93 + _t2105 + _t2106 - _t2107*_t46 + _t46*(_hc4[69]*_t46 - _t2107 - _t2108)) + _t587*_t774 + _t761*_t766) - 0.440e3 / 0.9e1*_t748*_t757 - _t93*(_t2092 + _t2093 + _t2094*_t761 + _t2100*_t46 + _t587*_t766 - _t93*(_hc6[64]*_t239 + _t2095))) + 0.4e1*_hc5[1]*_t777*_t95 + 0.4e1*_hc5[2]*_t102*_t262*_t95 + 0.2e1*_hc5[2]*_t102*_t41*_t777 + _hc5[2]*_t102*_t41*(0.4e1*_t200*_t252 - 0.880e3 / 0.27e2*_t2083*_t748 - _t2085*_t792 + _t2120 + _t2121*_t255 + (0.160e3 / 0.9e1)*_t258*_t757 + 0.2e1*_t754 - _t767*_t791 + 0.2e1*_t776) + 0.4e1*_hc5[2]*_t102*_t797*_t95 + 0.6e1*_hc5[2]*_t2117*_t264 + _hc5[2]*(_t262 * _t262)*_t41 + _hc5[2]*_t262*_t41*_t797 + _hc5[3]*_t2125*_t264*_t41 + _hc5[3]*_t264*_t41*(0.2e1*_t2122 + 0.2e1*_t2123 - _t2129*_t792 + _t796 + _t83*(_t2127 - 0.8e1 / 0.3e1*_t2128)) + _hc5[3]*_t264*_t41*(0.3e1*_t2122 + 0.3e1*_t2123 - _t2129*_t2131 + _t2130 + (0.40e2 / 0.3e1)*_t794*ta + _t83*(-0.4e1*_t2128 + _t2132)) + 0.4e1*_hc5[3]*_t779*_t787 + _hc5[4]*(_t102 * _t102 * _t102 * _t102)*_t41 - _t1990 - _t2082) - _t2002*na - _t2005*na + _t2031*_t645 + _t2031*_t848 - _t2033*na - _t2034*na - _t2035*_t2065 - _t2038*_t2065 - _t2039*_t232 - _t2039*_t638 - _t2040*na + _t2044*_t232 + _t2044*_t638 - _t2046*_t2065 - _t2050*_t2136 - _t2050*_t240*_t740 - _t2065*_t735 - _t2133*_t311 - _t2133*_t670 + _t2134*_t603 - _t2135*_t650 - _t2135*_t659 + _t2139 + 0.4e1*_t747 + 0.4e1*_t778 + 0.4e1*_t781 + 0.12e2*_t782 + 0.12e2*_t784 + 0.12e2*_t789 + 0.4e1*_t790 + 0.4e1*_t798;
  const double d4F_dna3_dnb = 0.96e2*_hc0[1]*_t1*_t21*_t23*_t29*_t35*na*nb + 0.48e2*_hc0[1]*_t106*_t21*_t23*_t35*_t64*nb + 0.48e2*_hc0[1]*_t106*_t21*_t23*_t64*_t71*na*nb + 0.48e2*_hc0[1]*_t112*_t21*_t23*_t46*_t64*na*nb + 0.48e2*_hc0[1]*_t200*_t21*_t23*_t35*_t64*na*nb + 0.48e2*_hc0[1]*_t21*_t23*_t35*_t46*_t64*na + 0.96e2*_hc0[1]*_t21*_t23*_t35*_t46*_t64*nb + 0.96e2*_hc0[1]*_t21*_t23*_t46*_t64*_t71*na*nb + 0.144e3*_hc0[1]*_t21*_t35*_t46*_t64*_t86*na*nb + 0.48e2*_hc0[2]*_t106*_t21*_t23*_t35*_t46*_t64*na*nb + 0.48e2*_hc0[2]*_t21*_t23*_t239*_t35*_t64*na*nb + _hc5[0]*_t746 + 0.3e1*_hc5[0]*_t888 + 0.3e1*_hc5[1]*_t102*_t245 + 0.6e1*_hc5[1]*_t102*_t318 + 0.3e1*_hc5[1]*_t118*_t262 + 0.3e1*_hc5[1]*_t124*_t245 + 0.3e1*_hc5[1]*_t262*_t95 + 0.6e1*_hc5[1]*_t328*_t95 + _hc5[1]*_t41*_t777 + 0.3e1*_hc5[1]*_t41*_t902 + 0.6e1*_hc5[2]*_t102*_t124*_t95 + _hc5[2]*_t102*_t262*_t41 + _hc5[2]*_t102*_t41*_t797 + 0.3e1*_hc5[2]*_t102*_t41*_t906 + 0.3e1*_hc5[2]*_t124*_t262*_t41 + 0.3e1*_hc5[2]*_t264*_t787 + 0.3e1*_hc5[2]*_t264*_t903 + 0.3e1*_hc5[3]*_t264*_t41*_t907 + _hc5[3]*_t41*_t779 - _t1043*_t232 - _t1066*_t228 - _t1066*_t241 - _t107*_t733 - _t1078*_t228 - _t1078*_t241 - _t1084 + 0.24e2*_t112*_t22*_t25*_t86*nb + 0.36e2*_t167*_t22*_t25*_t35*nb + 0.36e2*_t167*_t22*_t25*_t71*na*nb - _t195*_t2224 - _t195*_t606 - _t1996*_t638 + _t2*(_hc5[0]*(_hc3[35]*_t2140 + _t163*_t601 - _t1949*_t299 + _t199*_t586 + _t203*_t2152 - _t207*_t2159 - _t2118*_t596 + _t2161 + _t2247 + _t256*_t595 + _t274*_t578 - _t300*_t675 + _t46*(_hc3[55]*_t804 + _t163*_t584 + _t163*_t807 + _t1952 + _t199*_t580 + _t200*_t805 - _t2148*_t93 - _t2151*_t81 + _t256*_t582 + _t256*_t806 + _t46*(_hc3[65]*_t199 + _t2141*_t46 + _t2144)) + _t587*_t809 - _t81*(_hc3[90]*_t804 + _t163*_t599 + _t163*_t814 + _t1976 + _t199*_t584 + _t200*_t807 + _t2151*_t46 - _t2158*_t93 + _t256*_t592 + _t256*_t811 - _t81*(_hc3[115]*_t199 + _t2149*_t46 + _t2160)) - _t93*(_t163*_t592 + _t163*_t811 + _t1969 + _t199*_t582 + _t200*_t806 + _t2148*_t46 + _t2153 - _t2158*_t81 + _t256*_t590 + _t256*_t810 - _t93*(_hc3[51]*_t199 + _t2145*_t46 + _t2155))) + 0.3e1*_hc5[1]*_t102*_t888 + _hc5[1]*_t118*_t777 + _hc5[1]*_t124*_t746 + 0.3e1*_hc5[1]*_t245*_t328 + 0.3e1*_hc5[1]*_t262*_t318 + _hc5[1]*_t41*(_hc4[35]*_t2140 - _t106*_t2101 - _t1949*_t325 + _t199*_t775 + _t2084 - _t2086*_t2118 - _t2090*(_t2250 + _t2251*_t46 + _t2252 + _t2253*_t46) + _t2152*_t252 + _t2248*_t755 + _t2249 + _t256*_t767 + _t323*_t578 + _t46*(_hc4[55]*_t804 + _t106*_t2105 + _t199*_t774 + _t200*_t898 - _t2090*_t2253 + _t2103 - _t2257*_t93 + _t256*_t766 + _t256*_t893 + _t46*(_hc4[65]*_t199 - _t106*_t2107 + _t2260*_t46 + _t2261)) + _t587*_t900 - _t93*(_t106*_t2096 + _t199*_t766 + _t200*_t893 + _t2092 + _t2096*_t46 + _t2254 + _t2257*_t46 - _t93*(_hc6[51]*_t199 + _hc6[64]*_t296))) + 0.3e1*_hc5[1]*_t902*_t95 + _hc5[2]*_t102*_t118*_t262 + _hc5[2]*_t102*_t118*_t797 + 0.3e1*_hc5[2]*_t102*_t124*_t245 + _hc5[2]*_t102*_t41*_t902 + _hc5[2]*_t102*_t41*(_t106*_t755*_t756 + _t1097 + _t2120 - _t2248*_t792 + _t252*_t739 + _t762 - _t791*_t895 + 0.2e1*_t889 + 0.2e1*_t892 + 0.2e1*_t901) + 0.3e1*_hc5[2]*_t102*_t906*_t95 + 0.3e1*_hc5[2]*_t124*_t262*_t95 + _hc5[2]*_t124*_t41*_t777 + 0.3e1*_hc5[2]*_t2268*_t264 + _hc5[2]*_t262*_t328*_t41 + _hc5[2]*_t328*_t41*_t797 + _hc5[3]*_t102*_t124*_t262*_t41 + _hc5[3]*_t102*_t124*_t41*_t797 + _hc5[3]*_t264*_t41*(_hc4[35]*_t2271 - _t2131*_t756*_t860 + 0.3e1*_t2270 + _t2273) + 0.3e1*_hc5[3]*_t264*_t787*_t907 + _hc5[3]*_t779*_t903 + _hc5[4]*_t41*_t779*_t907 - _t1990 - _t2247) - 0.144e3*_t2004*na - _t2046*_t662 - _t2056*_t659 - _t2065*_t663 - _t2191*na - _t2192*_t662 - _t2194*_t297 - _t2196*_t314 + 0.12e2*_t22*_t221*_t23*_t25*na + 0.24e2*_t22*_t221*_t25*_t86*na*nb + 0.24e2*_t22*_t23*_t25*_t276*nb + 0.24e2*_t22*_t23*_t25*_t71 + 0.12e2*_t22*_t23*_t25*_t832*na*nb + 0.216e3*_t22*_t23*_t27*_t35*nb + 0.216e3*_t22*_t23*_t27*_t71*na*nb + 0.24e2*_t22*_t25*_t276*_t86*na*nb + 0.24e2*_t22*_t25*_t35*_t86 + 0.24e2*_t22*_t25*_t71*_t86*na + 0.48e2*_t22*_t25*_t71*_t86*nb - _t2203*_t2284 - _t2216*_t652 - _t222*_t640 - _t2220*_t297 - _t2222*_t290 - _t2222*_t864 - _t2274 - _t2275 - _t2276*_t311 - 0.144e3*_t2277 - _t2279 - _t2280 - _t2281 - _t2282 - _t2283 - _t2286 - _t2287 - _t2288 - _t291*_t637 - _t637*_t875 - _t652*_t862 - _t745 - _t801;
  const double d4F_dna2_dnb2 = 0.176e3*_hc0[1]*_t1*_t21*_t23*_t29*_t35*na*nb + 0.32e2*_hc0[1]*_t106*_t112*_t21*_t23*_t64*na*nb + 0.32e2*_hc0[1]*_t106*_t21*_t23*_t35*_t64*na + 0.64e2*_hc0[1]*_t106*_t21*_t23*_t35*_t64*nb + 0.64e2*_hc0[1]*_t106*_t21*_t23*_t64*_t71*na*nb + 0.96e2*_hc0[1]*_t106*_t21*_t35*_t64*_t86*na*nb + 0.64e2*_hc0[1]*_t112*_t21*_t23*_t46*_t64*na*nb + 0.16e2*_hc0[1]*_t200*_t21*_t23*_t35*_t64*na*nb + 0.16e2*_hc0[1]*_t21*_t23*_t343*_t35*_t64*na*nb + 0.64e2*_hc0[1]*_t21*_t23*_t35*_t46*_t64*na + 0.32e2*_hc0[1]*_t21*_t23*_t35*_t46*_t64*nb + 0.16e2*_hc0[1]*_t21*_t23*_t35*_t66*na*nb + 0.32e2*_hc0[1]*_t21*_t23*_t46*_t64*_t71*na*nb + 0.96e2*_hc0[1]*_t21*_t35*_t46*_t64*_t86*na*nb + 0.64e2*_hc0[2]*_t106*_t21*_t23*_t35*_t46*_t64*na*nb + 0.16e2*_hc0[2]*_t21*_t23*_t239*_t35*_t64*na*nb + 0.16e2*_hc0[2]*_t21*_t23*_t35*_t355*_t64*na*nb + 0.2e1*_hc5[0]*_t888 + 0.2e1*_hc5[0]*_t997 + 0.2e1*_hc5[1]*_t1008*_t41 + 0.4e1*_hc5[1]*_t102*_t318 + 0.2e1*_hc5[1]*_t102*_t359 + 0.2e1*_hc5[1]*_t118*_t262 + 0.4e1*_hc5[1]*_t118*_t328 + 0.2e1*_hc5[1]*_t124*_t245 + 0.4e1*_hc5[1]*_t124*_t318 + 0.4e1*_hc5[1]*_t328*_t95 + 0.2e1*_hc5[1]*_t367*_t95 + 0.2e1*_hc5[1]*_t41*_t902 + 0.4e1*_hc5[2]*_t102*_t118*_t124 + 0.4e1*_hc5[2]*_t102*_t124*_t95 + 0.2e1*_hc5[2]*_t102*_t367*_t41 + 0.2e1*_hc5[2]*_t102*_t41*_t906 + 0.2e1*_hc5[2]*_t124*_t262*_t41 + 0.4e1*_hc5[2]*_t124*_t328*_t41 + 0.2e1*_hc5[2]*_t264*_t903 + 0.2e1*_hc5[2]*_t369*_t787 + 0.2e1*_hc5[3]*_t1017*_t369*_t41 + 0.2e1*_hc5[3]*_t264*_t41*_t907 - 0.64e2*_t1*_t2201*_t846 - _t1025 - _t1047*_t2011 + 0.24e2*_t112*_t167*_t22*_t25*na*nb + 0.16e2*_t112*_t22*_t23*_t25 + 0.144e3*_t112*_t22*_t23*_t27*na*nb + 0.16e2*_t112*_t22*_t25*_t86*na + 0.32e2*_t112*_t22*_t25*_t86*nb - _t114*_t2305 + 0.24e2*_t167*_t22*_t25*_t35*na + 0.24e2*_t167*_t22*_t25*_t35*nb + 0.24e2*_t167*_t22*_t25*_t71*na*nb - _t188*_t228 - _t188*_t241 - _t194*_t346 - _t195*_t1980 - _t195*_t908 - _t1980*_t286 + _t2*(_hc5[0]*(_t163*_t995 + _t200*_t918 - _t203*_t577 - _t203*_t65 - _t207*_t675 + _t2152*_t274 - _t2159*_t300 + _t2161 - _t2295*_t299 + _t2304 + _t2359 + _t256*_t994 + _t46*(-_hc3[55]*_t577 - _hc3[55]*_t65 + 0.4e1*_t1*_t64*_t805 + (0.56e2 / 0.9e1)*_t12*_t129*_t806 - _t1950 - _t1951 - _t2290 - _t2293 + _t2294*_t46 + (0.4e1 / 0.9e1)*_t5*_t6*_t807*_t82) - _t596*_t667 + _t739*_t809 - _t81*(-_hc3[90]*_t577 - _hc3[90]*_t65 + 0.4e1*_t1*_t64*_t807 + (0.56e2 / 0.9e1)*_t12*_t129*_t811 - _t1974 - _t1975 + _t2289*_t46 - _t2301 - _t2302 + (0.4e1 / 0.9e1)*_t5*_t6*_t814*_t82) - _t93*(-_hc3[45]*_t577 - _hc3[45]*_t65 + 0.4e1*_t1*_t64*_t806 + (0.56e2 / 0.9e1)*_t12*_t129*_t810 - _t1967 - _t1968 + _t2292*_t46 - _t2298 - _t2300 + (0.4e1 / 0.9e1)*_t5*_t6*_t811*_t82)) + 0.2e1*_hc5[1]*_t1008*_t95 + 0.2e1*_hc5[1]*_t102*_t997 + 0.2e1*_hc5[1]*_t118*_t902 + 0.2e1*_hc5[1]*_t124*_t888 + _hc5[1]*_t245*_t367 + _hc5[1]*_t262*_t359 + 0.4e1*_hc5[1]*_t318*_t328 + _hc5[1]*_t41*(_t1001*_t2104 + _t1004*_t256 + _t1007*_t200 - _t1949*_t255 - _t2090*(-_hc6[39]*_t577 + 0.4e1*_hc6[58]*_t1*_t106*_t64 + _t2362*_t46 - _t2368) + _t2152*_t323 + _t2249 - _t2295*_t325 + _t2371 - _t252*_t577 - _t252*_t65 + _t46*(-_hc4[55]*_t577 - _hc4[55]*_t65 + 0.4e1*_t1*_t64*_t898 + (0.56e2 / 0.9e1)*_t12*_t129*_t893 - _t2090*_t2362 - _t2102 - _t2365 + _t2367*_t46) + _t739*_t900 - _t93*((0.56e2 / 0.9e1)*_hc6[51]*_t106*_t12*_t129 - _hc7[45]*_t577 - _hc7[45]*_t65 + 0.4e1*_t1*_t64*_t893 - _t2091 + _t2364*_t46 - _t2370)) + 0.2e1*_hc5[2]*_t102*_t118*_t906 + 0.4e1*_hc5[2]*_t102*_t124*_t318 + 0.2e1*_hc5[2]*_t102*_t367*_t95 + _hc5[2]*_t102*_t41*(-_hc4[35]*_t2069 - _hc4[35]*_t208 + 0.8e1*_t1*_t323*_t64 - _t1001*_t792*ta + 0.2e1*_t1007*_t46 + (0.112e3 / 0.9e1)*_t12*_t129*_t325 - _t2119 - _t2373) + 0.2e1*_hc5[2]*_t118*_t124*_t262 + 0.4e1*_hc5[2]*_t124*_t328*_t95 + 0.2e1*_hc5[2]*_t124*_t41*_t902 + _hc5[2]*_t2117*_t369 + _hc5[2]*_t2372*_t264 + _hc5[2]*_t262*_t367*_t41 + _hc5[2]*_t328*_t41*_t906 + 0.2e1*_hc5[3]*_t1017*_t369*_t787 + 0.2e1*_hc5[3]*_t102*_t124*_t41*_t906 + _hc5[3]*_t2125*_t369*_t41 + _hc5[3]*_t2377*_t264*_t41 + 0.2e1*_hc5[3]*_t264*_t903*_t907 + _hc5[4]*_t264*_t369*_t41 - _t2359 - _t2378) - _t2001*_t944 - _t2011*_t2192 - _t2011*_t2324 - _t2011*_t663 - _t2053*_t297 - _t2056*_t650 - _t212*_t2185 - _t2136*_t2340 - _t2162*_t2276 - _t2168*na - _t2189*_t231 - _t2193*_t2380 - _t2195*_t2380 + 0.8e1*_t22*_t221*_t23*_t25*na + 0.8e1*_t22*_t221*_t25*_t86*na*nb + 0.16e2*_t22*_t23*_t25*_t276*na + 0.16e2*_t22*_t23*_t25*_t276*nb + 0.8e1*_t22*_t23*_t25*_t345*nb + 0.16e2*_t22*_t23*_t25*_t71 + 0.8e1*_t22*_t23*_t25*_t832*na*nb + 0.8e1*_t22*_t23*_t25*_t934*na*nb + 0.144e3*_t22*_t23*_t27*_t35*na + 0.144e3*_t22*_t23*_t27*_t35*nb + 0.144e3*_t22*_t23*_t27*_t71*na*nb + 0.32e2*_t22*_t25*_t276*_t86*na*nb + 0.8e1*_t22*_t25*_t345*_t86*na*nb + 0.32e2*_t22*_t25*_t35*_t86 + 0.32e2*_t22*_t25*_t71*_t86*na + 0.16e2*_t22*_t25*_t71*_t86*nb - _t2240*_t2305 - _t226*_t349 - _t226*_t356 - 0.96e2*_t2277 - _t228*_t352 - _t2288 - _t2305*_t2310 - _t2305*_t77 - _t2307*_t232 - _t2307*_t291 - _t2307*_t875 - _t2308*nb - _t231*_t2320 - _t231*_t965 - _t2314*na - 0.32e2*_t2317*_t25 - _t2318*nb - _t2319*nb - _t2321*nb - _t2323*_t294 - _t2323*_t297 - _t2334*_t662 - _t2341*_t854 - _t2342*_t297 - _t2345*_t290 - _t2345*_t864 - _t2345*_t979 - _t2345*_t990 - _t2349*_t2380 - _t2379*_t847 - _t241*_t352 - _t286*_t908 - _t291*_t913 - _t297*_t914 - _t356*_t853 - _t854*_t862 - _t854*_t968 - _t854*_t972 - _t854*_t986 - _t875*_t913 - _t911 - _t913*_t956 - _t915;
  const double d4F_dna_dnb3 = 0.3e1*_t1009 + 0.3e1*_t1010 + 0.3e1*_t1011 + 0.3e1*_t1013 + 0.6e1*_t1015 + 0.3e1*_t1016 + 0.3e1*_t1019 + 0.6e1*_t1021*_t1022 + _t1032*nb - _t1043*_t2245 + _t1043*_t277 - _t1043*_t291 - _t1047*_t2065 + _t1061*nb - _t1069*_t49 - _t107*_t2181 + _t107*_t635 - _t1076*_t49 + _t1113 + _t1114*_t318 + _t1115 - _t1116 - _t1117 - _t113*_t2387 + _t127*_t2388 + _t195*_t631 + _t2*(_hc5[0]*(_hc3[35]*_t828 - _t1*_t274*_t829 + _t2271*_t918 + _t2304 + _t2381*_t46 + _t2384 + _t2407 - _t274*_t575) + 0.3e1*_hc5[1]*_t1008*_t118 + _hc5[1]*_t102*_t1085 + _hc5[1]*_t1099*_t95 + 0.3e1*_hc5[1]*_t124*_t997 + 0.3e1*_hc5[1]*_t318*_t367 + 0.3e1*_hc5[1]*_t328*_t359 + _hc5[1]*_t41*(_hc4[35]*_t828 - _t1*_t323*_t829 + _t1007*_t2271 - _t2090*(_t106*_t2362 + _t1546*_t2360 + _t2411) + _t2371 + _t2410*_t46 + _t2414 - _t323*_t575) + 0.3e1*_hc5[2]*_t1008*_t124*_t41 + _hc5[2]*_t102*_t1099*_t41 + 0.3e1*_hc5[2]*_t102*_t118*_t367 + 0.3e1*_hc5[2]*_t102*_t124*_t359 + _hc5[2]*_t1111*_t124*_t95 + 0.6e1*_hc5[2]*_t118*_t124*_t328 + _hc5[2]*_t124*_t367*_t95 + 0.3e1*_hc5[2]*_t2268*_t369 + 0.3e1*_hc5[2]*_t328*_t367*_t41 + 0.3e1*_hc5[3]*_t1017*_t369*_t903 + _hc5[3]*_t102*_t1111*_t124*_t41 + _hc5[3]*_t102*_t124*_t367*_t41 + _hc5[3]*_t1101*_t787 + 0.3e1*_hc5[3]*_t369*_t41*(_t2270 + _t2374 - _t250*_t860 + _t327) + _hc5[4]*_t1017*_t1101*_t41 - _t2378 - _t2407) + _t2031*_t956 + _t2139 - 0.144e3*_t2162*_t64 + _t2163*na + _t2169*_t824 - _t2222*_t979 - _t2222*_t990 - _t2224*_t286 + _t2245*_t640 - _t2274 - _t2275 - _t2279 - _t2280 - _t2281 - _t2282 - _t2283 - _t2284*_t2334 + _t2284*_t834 - _t2286 - _t2287 - _t2324*_t662 - _t2336*_t662 - _t2341*_t652 - _t2344*_t662 + _t2385*nb + _t2387*_t286 - _t2394*_t662 + 0.36e2*_t2415*_t689 + _t2416*_t305 - _t2416*_t847 + 0.216e3*_t2417 - 0.144e3*_t2418 + _t291*_t640 + 0.6e1*_t328*_t465 - _t346*_t640 - _t356*_t737 + _t607*na - _t637*_t956 + _t640*_t875 + _t640*_t959 + _t640*_t961 + 0.144e3*_t643*_t847 - _t652*_t986 - 0.48e2*_t66*_t952 + _t662*_t937 - _t732*_t965 + _t800 - _t801 + _t802 + 0.168e3*_t843 + 0.3e1*_t998;
  const double d4F_dnb4 = 0.12e2*_t1012*_t903 - _t1027*_t1071 - _t1027*_t1074 + _t1064*_t2011 - _t1082*_t2436 + 0.4e1*_t1086 + 0.4e1*_t1100 + 0.4e1*_t1102 + 0.4e1*_t1106 + 0.4e1*_t1112 - _t1440*_t2039*_t294 + _t1992*_t824 + _t2*(_hc5[0]*(_hc3[35]*_t2419 + _t106*_t2381 + _t2384 + _t2420*_t274 + _t2421*_t918 + _t2431) + 0.4e1*_hc5[1]*_t1085*_t124 + 0.4e1*_hc5[1]*_t1099*_t118 + 0.6e1*_hc5[1]*_t359*_t367 + _hc5[1]*_t41*(_hc4[35]*_t2419 + _t1007*_t2421 + _t106*_t2410 - 0.440e3 / 0.9e1*_t1087*_t1093 + _t2084 - _t2258*(_t106*_t2409 + _t1546*_t2408 + _t2432) + _t2414 + _t2420*_t323 + (0.40e2 / 0.3e1)*_t2433*_t363 + (0.6160e4 / 0.81e2)*_t2434/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.2e1*_hc5[2]*_t1099*_t124*_t41 + 0.4e1*_hc5[2]*_t1111*_t118*_t124 + _hc5[2]*_t1111*_t367*_t41 + 0.4e1*_hc5[2]*_t118*_t124*_t367 + _hc5[2]*_t124*_t41*(-0.880e3 / 0.27e2*_t1087*_t2434 + 0.2e1*_t1090 + (0.160e3 / 0.9e1)*_t1093*_t363 + 0.2e1*_t1098 - _t1110*_t2433 + _t2120 + _t2121*_t325 - _t2373 + 0.4e1*_t323*_t343) + 0.6e1*_hc5[2]*_t2372*_t369 + _hc5[2]*(_t367 * _t367)*_t41 + 0.4e1*_hc5[3]*_t1101*_t903 + _hc5[3]*_t2377*_t369*_t41 + _hc5[3]*_t369*_t41*((0.40e2 / 0.3e1)*_t1107*tb - 0.5e1*_t120*_t2435 + _t2273 + 0.3e1*_t2375 + 0.3e1*_t2376) + _hc5[3]*_t369*_t41*(_t1109 - _t1110*_t2435 + 0.2e1*_t2375 + 0.2e1*_t2376 + _t793 + _t83*(_t2127 - 0.8e1 / 0.3e1*_t2272)) + _hc5[4]*(_t124 * _t124 * _t124 * _t124)*_t41 - _t1990 - _t2431) - _t2031*_t346 + _t2031*_t959 + _t2031*_t961 + _t2044*_t847 + _t2044*_t956 - _t2065*_t2334 - _t2065*_t2336 - _t2065*_t2392 - _t2065*_t2394 + _t2065*_t834 + _t2065*_t937 - _t2067*_t286 - _t2133*_t2162 - _t2133*_t2306 + _t2133*_t2329 + _t2139 + _t2416*_t346 + _t2416*_t689 - _t2416*_t959 - _t2416*_t961 + 0.288e3*_t2417 - 0.192e3*_t2418 + _t2424*_t305 - _t2424*_t847 - _t2424*_t956 - _t2427*_t349 - _t2427*_t356 - _t2436*_t343 + 0.12e2*_t331*_t359 + 0.12e2*_t367*_t464;
  const double d4F_dna3_dgaa = _t2568;
  const double d4F_dna3_dgab = -_t1180*_t2613 - _t1185*_t2613 + 0.6e1*_t1220 + _t1241*_t2561 - _t1249*_t2056 + 0.3e1*_t1284 + 0.3e1*_t1295 + 0.3e1*_t1296 + 0.3e1*_t1297 + 0.3e1*_t1303 + 0.3e1*_t1305 + 0.3e1*_t1306 + _t146*_t2540 - _t179*_t394 + _t2*(_hc5[0]*(_t1262*_t587 + _t1265*_t761 + _t1268*_t602 + _t137*_t1956 + _t205*_t2580 - _t2584 - _t2585 + _t2586 - _t2587 - _t2588 + _t2589 + _t2590 - _t2591 - _t2593 - _t2594 + _t2595 + _t2597 + _t2598 + _t2599 + _t2600 - _t2601 + _t2602 - _t2603 - _t2604 + _t2605 + _t2606 + _t2607 - _t2609 - _t2611 - _t2612 + _t2614 + _t2616 + _t2617 + _t2618 + _t2620 + _t2621 + _t2623 + _t2624 + _t2636 - _t439*_t595 + _t46*(_t137*_t1938 - _t2571*_t93 - _t2573*_t81 + _t2575 - _t439*_t582 + _t46*(_hc3[68]*_t10*_t130*_t46 - _t2569)) - _t81*(_t137*_t1962 + _t2573*_t46 - _t2578*_t93 + _t2582 - _t439*_t592 - _t81*(_hc3[118]*_t10*_t130*_t46 - _t2581)) - _t93*(_t137*_t1957 + _t2571*_t46 - _t2578*_t81 + _t2579 - _t439*_t590 - _t93*(_hc3[54]*_t10*_t130*_t46 - _t2576))) + _t103*(_t1287*_t587 + _t1290*_t761 + _t137*_t2093 + _t255*_t2580 + _t2644 - _t439*_t767 + _t46*(_t137*_t2097 - _t2639*_t93 + _t2640 - _t439*_t766 + _t46*(_hc7[68]*_t10*_t130*_t46 - _t2637)) - _t93*(_t137*_t2095 - _t2638*_t46 + _t2639*_t46 + _t2641)) + _t1221*_t446 + _t1222*(0.3e1*_hc7[45]*_t10*_t130*_t786 - _t2650) + _t1283*_t2539 + _t1294*_t2542 + _t1294*_t333 + _t1302*_t2548 + _t146*_t2549 + _t146*_t2550 + _t146*_t2552 + _t146*_t2652 + _t147*_t2538 + _t1649*_t262 + _t1649*_t797 + _t2540*_t446 + _t2541*_t442 + _t2544*_t2645 + _t2545*_t446 + _t2554*_t2651 + _t2555*_t2653 + _t2584 + _t2585 - _t2586 + _t2587 + _t2588 - _t2589 - _t2590 + _t2591 + _t2593 + _t2594 - _t2595 - _t2597 - _t2598 - _t2599 - _t2600 + _t2601 - _t2602 + _t2603 + _t2604 - _t2605 - _t2606 - _t2607 + _t2609 + _t2611 + _t2612 - _t2614 - _t2616 - _t2617 - _t2618 + _t262*_t2654 - _t2620 - _t2621 - _t2623 - _t2624 + _t2654*_t797 + _t2655 + _t333*(0.2e1*_t1207 + 0.2e1*_t1288 - _t1290*_t791 - _t255*_t2646 + _t2648) + _t541*_t777) - _t2486*_t2495 + _t2559*_t442 + _t2560*_t446 + _t2565*_t2608 + _t2583*_t35 + _t2584*na + _t2594*na - _t2657*_t393 - _t2658*_t404 + _t2660;
  const double d4F_dna3_dgbb = _t2568;
  const double d4F_dna2_dnb_dgaa = _t2803;
  const double d4F_dna2_dnb_dgab = -_t1027*_t1249 - 0.16e2 / 0.3e1*_t1153 - 0.16e2 / 0.3e1*_t1156 + _t1245*_t2011 + _t1308 + _t1479 + _t2*(_hc5[0]*(_t1228 - _t1239 + _t1262*_t199 + _t1265*_t256 + _t1268*_t163 + _t1274 - _t1310 + _t137*_t2153 + _t1383*_t200 + _t1407*_t256 + _t1408*_t163 + _t2449 + _t2636 + _t2804 - _t2812 - _t2813 + _t2814 - _t2815 - _t2816 - _t2817 + _t2818 + _t2819 + _t2820 - _t2821 - _t2822 - _t2823 + _t2824 + _t2825 + _t2826 + _t2827 + _t2828 - _t2829 - _t2830 + _t2831 - _t2832 - _t2833 + _t2834 - _t2835 + _t2836 + _t2837 + _t2839 + _t2841 + _t2842 + _t2843 + _t2846 - _t2848 - _t2850 - _t2851 - _t2852 + _t2853 + _t2855 + _t2856 + _t2857 + _t2858 + _t2859 + _t2860 + _t2861 + _t2862 + _t2864 + _t2865 + _t2869 + _t2886 - _t439*_t813 + _t46*(0.2e1*_t2663 + _t2805*_t46 + _t2808) - _t81*(0.2e1*_t2670 + _t2807*_t46 + _t2811) - _t93*(0.2e1*_t2667 + _t2806*_t46 + _t2810)) + _t103*(_t1287*_t199 + _t1290*_t256 + _t137*_t2254 + _t1412*_t200 + _t1415*_t256 + _t2534 + _t2644 + _t2887 - _t439*_t895 + _t46*(0.2e1*_t2769 + _t2888*_t46 + _t2890) - _t93*(0.2e1*_t2772 + _t2889*_t46 + _t2891)) + _t1214*_t1410 + _t1215*_t1418 + _t1217*_t476 + _t1219*_t1729 + _t1221*_t476 + _t1222*(_hc7[45]*_t10*_t130*_t860 - _t445) - _t1228 + _t1239 - _t1274 + _t1283*_t331 + _t1294*_t464 + _t1294*_t465 + _t1302*_t1379 + _t1302*_t1381 + _t1310 + _t1380*_t2895 + _t1427*_t2779 + _t146*_t2785 + _t146*_t2790 + _t146*_t2791 + _t146*_t2792 + _t146*_t2797 + _t146*_t2799 + _t146*_t2897 + _t146*_t2898 + _t1649*_t906 + _t2555*_t2793 + _t2654*_t906 + _t2775*_t446 + _t2776*_t442 + _t2778*_t446 + _t2781*_t2894 + _t2783*_t442 + 0.2e1*_t2788 + _t2812 + _t2813 - _t2814 + _t2815 + _t2816 + _t2817 - _t2818 - _t2819 - _t2820 + _t2821 + _t2822 + _t2823 - _t2824 - _t2825 - _t2826 - _t2827 - _t2828 + _t2829 + _t2830 - _t2831 + _t2832 + _t2833 - _t2834 + _t2835 - _t2836 - _t2837 - _t2839 - _t2841 - _t2842 - _t2843 - _t2846 + _t2848 + _t2850 + _t2851 + _t2852 - _t2853 - _t2855 - _t2856 - _t2857 - _t2858 - _t2859 - _t2860 - _t2861 - _t2862 - _t2864 - _t2865 + _t2892*_t788 + _t2899 + _t2900 + _t333*(0.4e1*_t1363 + 0.2e1*_t1413 + _t2893) + _t474*_t783 + _t541*_t902) + _t2565*_t2847 + _t2905 + _t426*_t914;
  const double d4F_dna2_dnb_dgbb = _t2803;
  const double d4F_dna_dnb2_dgaa = _t2984;
  const double d4F_dna_dnb2_dgab = -_t1027*_t1388 + _t1258 - 0.16e2 / 0.3e1*_t1327 - _t1333*_t2847 + _t1502 + _t2*(_hc5[0]*(-0.2e1*_t1315 + _t1383*_t739 - _t1399 - _t1471 + _t1473 + _t1483 - _t1504 + _t2767 + _t2886 - _t2907*_t2986 + _t2985*_t46 - _t2987 - _t2988 + _t2989 + _t2990 - _t2991 - _t2992 - _t2993 + _t2994 + _t2996 - _t2997 - _t2998 - _t2999 + _t3000 + _t3001 + _t3002 + _t3003 + _t3004 - _t3005 - _t3006 + _t3007 - _t3009 - _t3010 + _t3012 - _t3013 + _t3014 + _t3015 + _t3016 + _t3017 + _t3018 + _t3019 + _t3020 - _t3021 - _t3022 - _t3023 - _t3024 + _t3025 + _t3026 + _t3027 + _t3028 + _t3029 + _t3030 + _t3031 + _t3032 + _t3033 + _t3034 + _t3035) + _t1008*_t541 + _t1012*_t2645 + _t1018*(_hc7[45]*_t10*_t130*_t786 - _t445) + _t1020*_t1418 + _t103*(0.4e1*_t1*_t1412*_t64 + (0.56e2 / 0.9e1)*_t12*_t129*_t1415 + (0.56e2 / 0.9e1)*_t129*_t130*_t325 - 0.2e1*_t1362 - _t2642 - _t2643 - _t2969*_t2986 - _t3036 - _t3037 + _t3038*_t46) + _t1378*_t1729 + _t1379*_t1729 + _t1380*_t1495 + _t1381*_t1495 + _t1399 + _t1410*_t371 + _t1418*_t1463 + _t146*_t2975 + _t146*_t2977 + _t146*_t2979 + _t146*_t2980 + _t146*_t2983 + _t146*_t3040 + _t1460*_t442 + _t1465*_t446 + _t1468*_t446 + _t1471 - _t1473 - _t1483 + _t1488*_t267 + _t1491*_t333 + _t1491*_t420 + _t1500*_t2789 + _t1501*_t446 + _t1504 + _t1649*_t367 + _t1716*_t2896 + _t2555*_t2981 + _t2654*_t367 + _t2775*_t476 + _t2776*_t474 + _t2783*_t474 + _t2800 + _t2894*_t2973 + _t2896*_t3039 + _t2900 + 0.2e1*_t2976 + _t2987 + _t2988 - _t2989 - _t2990 + _t2991 + _t2992 + _t2993 - _t2994 - _t2996 + _t2997 + _t2998 + _t2999 - _t3000 - _t3001 - _t3002 - _t3003 - _t3004 + _t3005 + _t3006 - _t3007 + _t3009 + _t3010 - _t3012 + _t3013 - _t3014 - _t3015 - _t3016 - _t3017 - _t3018 - _t3019 - _t3020 + _t3021 + _t3022 + _t3023 + _t3024 - _t3025 - _t3026 - _t3027 - _t3028 - _t3029 - _t3030 - _t3031 - _t3032 - _t3033 - _t3034) + _t2011*_t2995 + _t2323*_t426 + _t2847*_t3041 + _t2905;
  const double d4F_dna_dnb2_dgbb = _t2984;
  const double d4F_dnb3_dgaa = _t3098;
  const double d4F_dnb3_dgab = _t1043*_t1227 + _t1114*_t474 + _t1337*_t393*_t76 - _t1388*_t2056 + _t1440*_t2583 - _t1447*_t2613 - _t1450*_t2613 + _t146*_t3087 + _t146*_t3137 + 0.6e1*_t1467 + 0.3e1*_t1489 + 0.3e1*_t1492 + 0.3e1*_t1493 + 0.3e1*_t1494 + 0.3e1*_t1496 + 0.3e1*_t1498 + _t2*(_hc5[0]*(_t106*_t2985 + _t1060*_t1383 + _t137*_t2383 + _t2659 + _t3035 - _t3099 - _t3100 - _t3101 - _t3102 + _t3103 + _t3104 - _t3105 - _t3106 - _t3107 + _t3108 + _t3109 + _t3110 + _t3111 + _t3112 - _t3113 + _t3114 - _t3115 - _t3116 + _t3117 + _t3118 + _t3120 - _t3121 - _t3122 - _t3123 + _t3124 + _t3126 + _t3127 + _t3128 + _t3129 + _t3130 + _t3132 + _t3133) + _t1018*(0.3e1*_hc7[45]*_t10*_t130*_t860 - _t2650) + _t103*(_t106*_t3038 + _t1060*_t1412 + _t137*_t2412 + _t1415*_t761 + _t2580*_t325 + _t2644 - _t3036 - _t3037) + _t1099*_t541 + _t1103*_t1488 + _t1104*_t1491 + _t1105*_t2892 + _t1111*_t1716 + _t1111*_t3039 + _t146*_t3091 + _t146*_t3092 + _t146*_t3093 + _t146*_t3135 + _t1468*_t476 + _t147*_t3086 + _t1491*_t465 + _t1495*_t3090 + _t1716*_t367 + _t2555*_t3136 + _t2655 - _t2659 + _t3039*_t367 + _t3087*_t476 + _t3088*_t474 + _t3089*_t476 + _t3094*_t3134 + _t3099 + _t3100 + _t3101 + _t3102 - _t3103 - _t3104 + _t3105 + _t3106 + _t3107 - _t3108 - _t3109 - _t3110 - _t3111 - _t3112 + _t3113 - _t3114 + _t3115 + _t3116 - _t3117 - _t3118 - _t3120 + _t3121 + _t3122 + _t3123 - _t3124 - _t3126 - _t3127 - _t3128 - _t3129 - _t3130 - _t3132 - _t3133 + _t465*(0.2e1*_t1457 + 0.2e1*_t1490 + _t2893)) + _t2076*_t3097 - _t2658*_t3075 + _t2660 - _t3008*_t393 + _t3049*_t53 + _t3096*_t476 - _t3119*_t455 - _t394*_t76;
  const double d4F_dnb3_dgbb = _t3098;
  const double d4F_dna3_dta = _t149*_t3138 + 0.3e1*_t1505 + 0.3e1*_t1508 + 0.3e1*_t1513 + 0.3e1*_t1514 + 0.3e1*_t1515 + _t2*(_t103*(_t1510*_t587 + _t18*_t2087 + _t3140*_t755 + _t46*(_t18*_t2088 - _t46*_t771 + _t46*(_hc6[67]*_t18*_t46 - _t771) + _t768) - _t750 - _t760) + _t1221*_t484 + _t1222*(-0.5e1*_t1506 + 0.3e1*_t3139) + _t149*_t2549 + _t149*_t2550 + _t149*_t2552 + _t149*_t2652 + _t1507*_t2548 + _t1512*_t2542 + _t1512*_t333 + _t1740*_t262 + _t1740*_t797 + _t2540*_t484 + _t2545*_t484 + _t2651*_t3142 + _t2653*_t3141 + _t333*(0.2e1*_t1509 + 0.2e1*_t1511 - _t3140*_t792 + _t795)) + _t2560*_t484;
  const double d4F_dna3_dtb = _t151*_t3138 + 0.3e1*_t1519 + 0.3e1*_t1523 + 0.3e1*_t1524 + 0.3e1*_t1525 + _t2*(_t103*(_t3144*_t587 + _t46*(_hc6[66]*_t19*_t239 + _t1520*_t200) + _t489*_t578) + _t1221*_t490 + 0.3e1*_t1222*_t3143 + _t151*_t2549 + _t151*_t2550 + _t151*_t2552 + _t151*_t2652 + _t1522*_t2542 + _t1522*_t333 + _t1747*_t262 + _t1747*_t797 + _t2540*_t490 + _t2545*_t490 + _t2651*_t3146 + _t2653*_t3145 + _t3138*_t490 + _t333*(0.2e1*_t1521 + _t489*_t587)) + _t2560*_t490 + 0.6e1*_t333*_t490;
  const double d4F_dna2_dnb_dta = _t1516 + _t2*(_t103*(_t106*_t768 + _t1510*_t199 + _t18*_t2250 + _t18*_t2252 + _t46*(_hc6[67]*_t106*_t482 - _t106*_t771 + _t18*_t2251) - _t891) + _t1215*_t1529 + _t1217*_t495 + _t1219*_t1547 + _t1221*_t495 + _t1222*_t3147 + _t1379*_t1507 + _t1380*_t1794 + _t1381*_t1507 + _t149*_t2785 + _t149*_t2790 + _t149*_t2791 + _t149*_t2792 + _t149*_t2797 + _t149*_t2799 + _t149*_t2897 + _t149*_t2898 + _t1512*_t464 + _t1512*_t465 + _t1740*_t906 + _t2775*_t484 + _t2778*_t484 + _t2793*_t3141 + _t3142*_t3148 + _t333*(-_hc6[39]*_t904 + 0.2e1*_t1528 + _t494*_t739)) + _t3149;
  const double d4F_dna2_dnb_dtb = _t1526 + _t2*(_t103*(_t1536*_t200 + _t199*_t3144 + _t46*(_t1520*_t199 + _t3150*_t46) + _t489*_t804) + _t1215*_t1538 + _t1217*_t499 + _t1219*_t1816 + _t1221*_t499 + _t1222*(_hc6[36]*_t19*_t860 - _t122) + _t1377*_t1518 + _t1379*_t1518 + _t1380*_t1518 + _t1381*_t1518 + _t151*_t2785 + _t151*_t2790 + _t151*_t2791 + _t151*_t2792 + _t151*_t2797 + _t151*_t2799 + _t151*_t2897 + _t151*_t2898 + _t1522*_t464 + _t1522*_t465 + _t1747*_t906 + _t2778*_t490 + _t2793*_t3145 + _t3146*_t3148 + _t333*(0.2e1*_t1537 + _t489*_t739)) + _t3151;
  const double d4F_dna_dnb2_dta = _t1555 + _t2*(_t1018*(_t3139 + _t481) + _t1020*_t1529 + _t103*(0.4e1*_hc6[58]*_t1*_t106*_t18*_t64 - _t1002 - _t18*_t2368 + _t3153*_t46 - _t494*_t577) + _t1377*_t1547 + _t1378*_t1547 + _t1379*_t1547 + _t1380*_t1547 + _t1381*_t1547 + _t1463*_t1529 + _t1465*_t484 + _t1466*_t1794 + _t1468*_t484 + _t149*_t2975 + _t149*_t2977 + _t149*_t2979 + _t149*_t2980 + _t149*_t2983 + _t149*_t3040 + _t149*_t3154 + _t149*_t3155 + _t1551*_t333 + _t1551*_t420 + _t1740*_t367 + _t1769*_t2896 + _t2981*_t3141) + _t3149;
  const double d4F_dna_dnb2_dtb = _t1566 + _t2*(_t1018*_t3143 + _t1020*_t1538 + _t103*(0.4e1*_t1*_t1536*_t64 + _t3156*_t46 - _t489*_t577 - _t489*_t65) + _t1378*_t1816 + _t1379*_t1816 + _t1380*_t1558 + _t1381*_t1558 + _t1463*_t1538 + _t1465*_t490 + _t1466*_t1518 + _t1468*_t490 + _t151*_t2975 + _t151*_t2977 + _t151*_t2979 + _t151*_t2980 + _t151*_t2983 + _t151*_t3040 + _t151*_t3154 + _t151*_t3155 + _t1562*_t333 + _t1562*_t420 + _t1747*_t367 + _t1778*_t2896 + _t2775*_t499 + _t2981*_t3145) + _t3151;
  const double d4F_dnb3_dta = _t149*_t3157 + 0.3e1*_t1548 + 0.3e1*_t1552 + 0.3e1*_t1553 + 0.3e1*_t1554 + _t2*(_t103*(_t106*_t3153 + _t1546*_t3152 + _t18*_t2411) + _t1104*_t1551 + _t1111*_t1769 + _t1468*_t495 + _t149*_t3091 + _t149*_t3092 + _t149*_t3093 + _t149*_t3135 + _t1551*_t465 + _t1769*_t367 + _t3087*_t495 + _t3089*_t495 + _t3134*_t3158 + _t3136*_t3141 + _t3137*_t3147 + _t3157*_t495 + _t465*(0.2e1*_t1549 + 0.2e1*_t1550)) + _t3096*_t495 + 0.6e1*_t465*_t495;
  const double d4F_dnb3_dtb = _t151*_t3157 + 0.3e1*_t1556 + 0.3e1*_t1559 + 0.3e1*_t1563 + 0.3e1*_t1564 + 0.3e1*_t1565 + _t2*(_t1018*(0.3e1*_hc6[36]*_t19*_t860 - 0.5e1*_t1557) + _t103*(_t106*_t3156 + _t1060*_t1536 - _t1089 + _t1091*_t3159 - _t1096 + _t19*_t2432) + _t1104*_t1562 + _t1111*_t1778 + _t1468*_t499 + _t151*_t3091 + _t151*_t3092 + _t151*_t3093 + _t151*_t3135 + _t1558*_t3090 + _t1562*_t465 + _t1778*_t367 + _t3087*_t499 + _t3089*_t499 + _t3134*_t3160 + _t3136*_t3145 + _t465*(_t1108 - _t1110*_t3159 + 0.2e1*_t1560 + 0.2e1*_t1561)) + _t3096*_t499;
  const double d4F_dna2_dgaa2 = _t3247;
  const double d4F_dna2_dgaa_dgab = 0.2e1*_t1640 + _t2*(_hc5[0]*(_t1621*_t200 - _t3267 - _t3274 - _t3278 + _t46*(_t3248*_t46 - _t3253) - _t81*(_t3252*_t46 - _t3261) - _t93*(_t3251*_t46 - _t3258)) + _t1214*_t1639 + _t265*(_t446 * _t446) + _t3289) + _t3293;
  const double d4F_dna2_dgaa_dgbb = _t3247;
  const double d4F_dna2_dgab2 = _t1215*_t552 - _t1215*_t553 + _t1309*_t552 - _t1309*_t553 + (0.2e1 / 0.3e1)*_t1591 + 0.2e1*_t1669 + 0.2e1*_t1673 + 0.2e1*_t1674 + 0.4e1*_t1675 + 0.4e1*_t1676 + 0.2e1*_t1678 + 0.2e1*_t1679 + _t2*(_hc5[0]*(_hc3[51]*_t160*_t200*_t504 - _t1265*_t2646 + (0.4e1 / 0.3e1)*_t205*_t512*_t82 - _t3306 - _t3313 + _t46*(_hc3[64]*_t160*_t46*_t504 - _t3294*_t520 - _t3297) - _t520*_t588 - _t81*(_hc3[99]*_t160*_t46*_t504 - _t3300*_t520 - _t3301) - _t93*(_hc3[54]*_t160*_t46*_t504 - _t3298*_t520 - _t3299)) + _t103*(-_t1290*_t2646 + _t2095*_t517 + _t255*_t3315 + _t3318 + _t46*(_hc6[64]*_t160*_t46*_t504 - _t3226*_t520 - _t3314) - _t520*_t764 - _t93*(_t3316 - _t3317*_t46)) + _t1214*_t1668 + _t1215*_t1672 + _t1217*_t552 - _t1217*_t553 + _t1221*_t552 - _t1221*_t553 + _t1222*_t552 - _t1222*_t553 + _t1294*_t555 + _t1302*_t1612*_t1903 + _t1302*_t1648 + _t1302*_t1677 + _t1307*_t552 - _t1307*_t553 + _t1647*_t3319 + _t1757*_t3319 + _t1903*_t3282 + _t1903*_t3286 + _t1903*_t3287 + _t1903*_t3288 + _t2553*_t554 + _t2798*_t554 + _t3233*_t554 + 0.4e1*_t3284 + 0.2e1*_t3285 + _t3304 + _t3313 + _t333*(0.2e1*_hc6[51]*_t160*_t46*_t504 - 0.2e1*_t1670 - _t3320) + _t556*_t783 + _t556*_t788) + 0.4e1*_t3290 - _t3307*_t398 - _t3307*_t401 + _t3307*_t405 + _t3309*_t401 - _t3309*_t405 + _t3319*_t541 + _t3322;
  const double d4F_dna2_dgab_dgbb = 0.2e1*_t1685 + _t2*(_hc5[0]*((0.1e1 / 0.2e1)*_hc3[51]*_t160*_t200*_t504 - _t3266 - _t3278 - _t3328 + _t46*((0.1e1 / 0.2e1)*_hc3[64]*_t160*_t46*_t504 - _t3294*_t540 - _t3324) - _t540*_t588 - _t81*((0.1e1 / 0.2e1)*_hc3[99]*_t160*_t46*_t504 - _t3300*_t540 - _t3326) - _t93*((0.1e1 / 0.2e1)*_hc3[54]*_t160*_t46*_t504 - _t3298*_t540 - _t3325)) + _t1214*_t1684 + _t1302*_t1615 + _t3289) + _t3293;
  const double d4F_dna2_dgbb2 = _t3247;
  const double d4F_dna_dnb_dgaa2 = _t3365;
  const double d4F_dna_dnb_dgaa_dgab = _t1640 + _t1708 + _t2*(_hc5[0]*(0.2e1*_t1*_t1621*_t64 + _t3366*_t46 - _t3368 - _t3378) + _t1639*_t331 + _t1707*_t267 + _t3390) + _t3391;
  const double d4F_dna_dnb_dgaa_dgbb = _t3365;
  const double d4F_dna_dnb_dgab2 = _t1681 + _t1735 + _t2*(_hc5[0]*(0.2e1*_hc3[51]*_t1*_t1581*_t504 - _t3267 - _t3305 + _t3393*_t46 - 0.2e1*_t3394 - _t3397 - _t3400) + _t1014*_t556 + _t1023*_t146*_t2894 + _t103*(0.2e1*_t3347 - 0.2e1*_t3348 + _t3401*_t46 + _t3402) + _t1377*_t552 - _t1377*_t553 + _t1378*_t552 - _t1378*_t553 + _t1379*_t552 - _t1379*_t553 + _t1380*_t552 - _t1380*_t553 + _t1381*_t552 - _t1381*_t553 + _t1418*_t555 + _t1647*_t1729 + _t1648*_t1729 + _t1649*_t1729 + _t1668*_t331 + _t1672*_t464 + _t1672*_t465 + _t1716*_t2895 + _t1722*_t267 + _t1725*_t333 + _t1725*_t420 + _t1728*_t446 + _t1729*_t1757 + _t1729*_t2654 + _t1903*_t3381 + _t1903*_t3382 + _t1903*_t3385 + _t1903*_t3386 + _t2782*_t556 + _t2786*_t554 + _t2895*_t3039 + _t2896*_t3403 + _t3266 + _t3304 + _t3351*_t554 + _t3352*_t554 + _t3353*_t554 + _t3354*_t554 + _t3400 + _t3404*_t446) + _t3322;
  const double d4F_dna_dnb_dgab_dgbb = _t1685 + _t1737 + _t2*(_hc5[0]*(_hc3[51]*_t1*_t1581*_t504 - _t3378 - _t3394 + _t3405*_t46 - _t3406) + _t1684*_t331 + _t1736*_t267 + _t3390) + _t3391;
  const double d4F_dna_dnb_dgbb2 = _t3365;
  const double d4F_dnb2_dgaa2 = _t3432;
  const double d4F_dnb2_dgaa_dgab = 0.2e1*_t1708 + _t2*(_hc5[0]*(_t106*_t3366 + _t1621*_t343 - _t3368 - _t3433) + _t1707*_t371 + _t265*(_t476 * _t476) + _t3440) + _t3444;
  const double d4F_dnb2_dgaa_dgbb = _t3432;
  const double d4F_dnb2_dgab2 = _t1020*_t552 - _t1020*_t553 - _t1138*_t3307 + _t1463*_t552 - _t1463*_t553 + 0.2e1*_t1723 + 0.2e1*_t1726 + 0.2e1*_t1727 + 0.2e1*_t1732 + 0.2e1*_t1733 + _t2*(_hc5[0]*(_hc3[51]*_t160*_t343*_t504 + _t106*_t3393 - _t3306 - _t3397 - _t3446 - _t520*_t993) + _t1012*_t556 + _t1018*_t552 - _t1018*_t553 + _t103*(-_t1003*_t520 + _t106*_t3401 + _t2369*_t517 + _t3402) + _t1460*_t556 + _t1463*_t1725 + _t1465*_t552 - _t1465*_t553 + _t1468*_t552 - _t1468*_t553 + _t1491*_t555 + _t1495*_t1696*_t1903 + _t1495*_t1715 + _t1495*_t1731 + _t1501*_t552 - _t1501*_t553 + _t1714*_t3447 + _t1722*_t371 + _t1786*_t3447 + _t1903*_t3434 + _t1903*_t3437 + _t1903*_t3438 + _t1903*_t3439 + _t2978*_t554 + _t3304 + _t3423*_t554 + _t3424*_t554 + 0.4e1*_t3435 + 0.2e1*_t3436 + _t3446 + _t465*(0.2e1*_hc6[51]*_t106*_t160*_t504 - 0.2e1*_t1724 - _t3320)) - _t3307*_t453 + _t3307*_t456 + _t3309*_t453 - _t3309*_t456 + _t3322 + 0.4e1*_t3441 + 0.4e1*_t3442 + 0.4e1*_t3443 + _t3447*_t541 + (0.2e1 / 0.3e1)*_t508*na;
  const double d4F_dnb2_dgab_dgbb = 0.2e1*_t1737 + _t2*(_hc5[0]*((0.1e1 / 0.2e1)*_hc3[51]*_t160*_t343*_t504 + _t106*_t3405 - _t3406 - _t3433 - _t540*_t993) + _t1495*_t1699 + _t1736*_t371 + _t3440) + _t3444;
  const double d4F_dnb2_dgbb2 = _t3432;
  const double d4F_dna2_dgaa_dta = _t3453;
  const double d4F_dna2_dgaa_dtb = _t3455;
  const double d4F_dna2_dgab_dta = _t1730*_t1794 + _t1740*_t1903 + 0.2e1*_t1753 + 0.2e1*_t1754 + 0.2e1*_t1755 + 0.2e1*_t1756 + 0.2e1*_t1758 + _t2*(_t1302*_t1738 + _t1302*_t1740 + _t149*_t3282 + _t149*_t3286 + _t149*_t3287 + _t149*_t3288 + _t149*_t3457 + _t149*_t3460 + _t1507*_t1649 + _t1507*_t2654 + _t1512*_t1730 + _t1512*_t541 + _t1647*_t1794 + _t1757*_t1794 + _t2798*_t3456 + _t3142*_t3458 + _t3142*_t3459 + _t3233*_t3456);
  const double d4F_dna2_dgab_dtb = _t1518*_t1730 + _t1747*_t1903 + 0.2e1*_t1761 + 0.2e1*_t1762 + 0.2e1*_t1763 + 0.2e1*_t1764 + _t2*(_t1302*_t1746 + _t1302*_t1747 + _t151*_t3282 + _t151*_t3286 + _t151*_t3287 + _t151*_t3288 + _t151*_t3457 + _t151*_t3460 + _t1518*_t1647 + _t1518*_t1649 + _t1518*_t1757 + _t1518*_t2654 + _t1522*_t1730 + _t1522*_t541 + _t2798*_t3461 + _t3146*_t3458 + _t3146*_t3459 + _t3233*_t3461) + _t490*_t555;
  const double d4F_dna2_dgbb_dta = _t3453;
  const double d4F_dna2_dgbb_dtb = _t3455;
  const double d4F_dna_dnb_dgaa_dta = _t3465;
  const double d4F_dna_dnb_dgaa_dtb = _t3468;
  const double d4F_dna_dnb_dgab_dta = _t1760 + _t1788 + _t2*(_t149*_t2787 + _t149*_t3381 + _t149*_t3382 + _t149*_t3383 + _t149*_t3385 + _t149*_t3386 + _t149*_t3387 + _t149*_t3388 + _t149*_t3389 + _t1529*_t1730 + _t1529*_t541 + _t1647*_t495 + _t1648*_t495 + _t1649*_t495 + _t1714*_t484 + _t1715*_t484 + _t1716*_t484 + _t1740*_t476 + _t1757*_t495 + _t1769*_t446 + _t1786*_t484 + _t2654*_t495 + _t3039*_t484 + _t3351*_t3456 + _t3352*_t3456 + _t3353*_t3456 + _t3354*_t3456);
  const double d4F_dna_dnb_dgab_dtb = _t1766 + _t1793 + _t2*(_t151*_t2787 + _t151*_t3381 + _t151*_t3382 + _t151*_t3383 + _t151*_t3385 + _t151*_t3386 + _t151*_t3387 + _t151*_t3388 + _t151*_t3389 + _t1538*_t1730 + _t1538*_t541 + _t1647*_t499 + _t1648*_t499 + _t1649*_t499 + _t1714*_t490 + _t1715*_t490 + _t1716*_t490 + _t1747*_t476 + _t1757*_t499 + _t1778*_t446 + _t1786*_t490 + _t2654*_t499 + _t3039*_t490 + _t3351*_t3461 + _t3352*_t3461 + _t3353*_t3461 + _t3354*_t3461);
  const double d4F_dna_dnb_dgbb_dta = _t3465;
  const double d4F_dna_dnb_dgbb_dtb = _t3468;
  const double d4F_dnb2_dgaa_dta = _t3472;
  const double d4F_dnb2_dgaa_dtb = _t3473;
  const double d4F_dnb2_dgab_dta = _t149*_t3404 + _t1547*_t1730 + _t1729*_t558 + _t1769*_t1903 + 0.2e1*_t1784 + 0.2e1*_t1785 + _t2*(_t149*_t3434 + _t149*_t3437 + _t149*_t3438 + _t149*_t3439 + _t149*_t3474 + _t149*_t3477 + _t1495*_t1767 + _t1495*_t1769 + _t1547*_t1714 + _t1547*_t1716 + _t1547*_t1786 + _t1547*_t3039 + _t1551*_t1730 + _t1551*_t541 + _t3158*_t3475 + _t3158*_t3476 + _t3423*_t3456 + _t3424*_t3456) + _t495*_t555;
  const double d4F_dnb2_dgab_dtb = _t151*_t3404 + _t1729*_t561 + _t1730*_t1816 + _t1778*_t1903 + 0.2e1*_t1789 + 0.2e1*_t1790 + 0.2e1*_t1791 + _t2*(_t1495*_t1775 + _t1495*_t1778 + _t151*_t3434 + _t151*_t3437 + _t151*_t3438 + _t151*_t3439 + _t151*_t3474 + _t151*_t3477 + _t1558*_t1716 + _t1558*_t3039 + _t1562*_t1730 + _t1562*_t541 + _t1728*_t499 + _t1786*_t1816 + _t3160*_t3475 + _t3160*_t3476 + _t3423*_t3461 + _t3424*_t3461);
  const double d4F_dnb2_dgbb_dta = _t3472;
  const double d4F_dnb2_dgbb_dtb = _t3473;
  const double d4F_dna2_dta2 = _t1738*_t3478 + 0.2e1*_t1795 + 0.2e1*_t1796 + _t2*(_t1218*_t3478*_t484 + _t1507*_t1738 + 0.2e1*_t1507*_t1740 + _t1512*_t3479 + _t2553*_t568 + _t2798*_t568 + _t3233*_t568 + _t3480*_t568);
  const double d4F_dna2_dta_dtb = _t1794*_t561 + 0.2e1*_t1801 + 0.2e1*_t1802 + _t2*(_t1218*_t3483 + _t1507*_t1746 + _t1507*_t1747 + _t1512*_t561 + _t1522*_t558 + _t1612*_t3483 + _t1749*_t1794 + _t1800*_t2553 + _t1800*_t2798 + _t1800*_t3233 + _t1800*_t3480) + _t3481*_t3482;
  const double d4F_dna2_dtb2 = _t1805*_t3484 + 0.2e1*_t1806 + 0.2e1*_t1807 + _t2*(((_hc6[36]) * (_hc6[36]))*_t239*_t3481*_t572 + _t1218*_t3486 + _t1522*_t3485 + _t1612*_t3486 + _t2553*_t573 + _t2798*_t573 + _t3233*_t573 + _t3480*_t573);
  const double d4F_dna_dnb_dta2 = _t1797 + _t1813 + _t2*(_t1218*_t3487 + _t1529*_t3479 + _t1547*_t1738 + _t1612*_t3487 + _t1769*_t1794 + _t1771*_t1794 + _t2786*_t568 + _t3351*_t568 + _t3352*_t568 + _t3353*_t568 + _t3354*_t568);
  const double d4F_dna_dnb_dta_dtb = _t1803 + _t1815 + _t2*(_t1021*_t3488 + _t106*_t265*_t483*_t489 + _t1218*_t3489 + _t1529*_t561 + _t1538*_t558 + _t1612*_t3489 + _t1696*_t3482 + _t1696*_t3488 + _t1738*_t499 + _t1747*_t495 + _t1749*_t495 + _t1799*_t3490 + _t1800*_t2786 + _t1800*_t3351 + _t1800*_t3352 + _t1800*_t3353 + _t1800*_t3354);
  const double d4F_dna_dnb_dtb2 = _t1808 + _t1819 + _t2*(_t1021*_t3491 + _t1518*_t1775 + _t1538*_t3485 + _t1696*_t3491 + _t1747*_t1816 + _t1749*_t1816 + _t2786*_t573 + _t3351*_t573 + _t3352*_t573 + _t3353*_t573 + _t3354*_t573);
  const double d4F_dnb2_dta2 = _t1798*_t3493 + 0.2e1*_t1811 + 0.2e1*_t1812 + _t2*(((_hc6[39]) * (_hc6[39]))*_t3481*_t355*_t567 + _hc6[5]*_t1696*_t3493 + _t1551*_t3479 + _t2978*_t568 + _t3423*_t568 + _t3424*_t568 + _t3490*_t3493 + _t3494*_t568);
  const double d4F_dnb2_dta_dtb = _t1500*_t1800 + _t1547*_t561 + 0.2e1*_t1814 + _t1816*_t558 + _t2*(_t1547*_t1775 + _t1547*_t1778 + _t1547*_t1780 + _t1551*_t561 + _t1558*_t1769 + _t1562*_t558 + _t1771*_t1816 + _t1800*_t2978 + _t1800*_t3423 + _t1800*_t3424 + _t1800*_t3494);
  const double d4F_dnb2_dtb2 = _t1775*_t3495 + 0.2e1*_t1817 + 0.2e1*_t1818 + _t2*(_t1021*_t3495*_t499 + _t1558*_t1775 + 0.2e1*_t1558*_t1778 + _t1562*_t3485 + _t2978*_t573 + _t3423*_t573 + _t3424*_t573 + _t3494*_t573);
  const double d4F_dna_dgaa3 = _t3559;
  const double d4F_dna_dgaa2_dgab = _t1864 + _t2*(_hc5[0]*(_t3562*_t46 - _t3568 - _t3572) + _t1855*_t267 + _t3574 + _t3591);
  const double d4F_dna_dgaa2_dgbb = _t3559;
  const double d4F_dna_dgaa_dgab2 = _t1873 + _t2*(_hc5[0]*(_t3592*_t46 - _t3597 - _t3598) + 0.2e1*_t3574 + _t3617);
  const double d4F_dna_dgaa_dgab_dgbb = _t1876 + _t2*(_hc5[0]*(_t3618*_t46 - _t3619 - _t3621) + _t139*_t3573 + _t139*_t3622 + _t1875*_t267 + _t3591);
  const double d4F_dna_dgaa_dgbb2 = _t3559;
  const double d4F_dna_dgab3 = _t1884 + _t2*(_hc5[0]*(0.3e1*_hc3[45]*_t10*_t1820*_t46 + _hc3[54]*_t27*_t46*_t512 - _t1880*_t3298 - _t3627 - _t3630) + _t103*(_t1601*_t1882 - 0.3e1*_t3526 + _t3631) - _t1609*_t1880 + _t1672*_t1881 + _t1672*_t3634 + _t1879*_t267 - _t1880*_t3543 - _t1880*_t3582 + _t1882*_t3587 + _t1883*_t446 - _t2542*_t3632 + _t2542*_t3633 + _t3533 + _t3538*_t3602 + _t3538*_t3610 + _t3545 + 0.3e1*_t3586 + 0.3e1*_t3589 + 0.3e1*_t3600 + 0.3e1*_t3601 - 0.3e1*_t3603 + 0.3e1*_t3604 + 0.3e1*_t3605 + 0.6e1*_t3606 + 0.3e1*_t3607 + 0.3e1*_t3608 - 0.3e1*_t3612 - 0.3e1*_t3613 + _t3626 + _t3630);
  const double d4F_dna_dgab2_dgbb = _t1873 + _t2*(_hc5[0]*((0.3e1 / 0.2e1)*_hc3[45]*_t10*_t1820*_t46 + (0.1e1 / 0.2e1)*_hc3[54]*_t27*_t46*_t512 - _t1871*_t3298 - _t3598 - _t3636) + _t3617 + 0.2e1*_t3637);
  const double d4F_dna_dgab_dgbb2 = _t1886 + _t2*(_hc5[0]*((0.3e1 / 0.4e1)*_hc3[45]*_t10*_t1820*_t46 + _t10*_t130*_t3163*_t46 - _t3298*_t3561 - _t3619 - _t3638) + _t1885*_t267 + _t3591 + _t3637);
  const double d4F_dna_dgbb3 = _t3559;
  const double d4F_dnb_dgaa3 = _t3666;
  const double d4F_dnb_dgaa2_dgab = _t1864 + _t2*(_hc5[0]*(_t106*_t3562 - _t3568 - _t3670) + _t1855*_t331 + _t3672 + _t3684);
  const double d4F_dnb_dgaa2_dgbb = _t3666;
  const double d4F_dnb_dgaa_dgab2 = _t1873 + _t2*(_hc5[0]*(_t106*_t3592 - _t3597 - _t3685) + 0.2e1*_t3672 + _t3698);
  const double d4F_dnb_dgaa_dgab_dgbb = _t1876 + _t2*(_hc5[0]*(_t106*_t3618 - _t3621 - _t3699) + _t139*_t3671 + _t139*_t3700 + _t1875*_t331 + _t3684);
  const double d4F_dnb_dgaa_dgbb2 = _t3666;
  const double d4F_dnb_dgab3 = _t1884 + _t2*(_hc5[0]*(0.3e1*_hc3[45]*_t10*_t106*_t1820 + _hc3[54]*_t106*_t27*_t512 - _t1880*_t3395 - _t3627 - _t3701) + _t103*(_t1689*_t1882 - _t1880*_t2413 + _t3631) - _t1104*_t3632 + _t1104*_t3633 - _t1695*_t1880 + _t1725*_t1881 + _t1725*_t3634 + _t1879*_t331 - _t1880*_t3653 + _t1883*_t476 + _t3538*_t3688 + _t3538*_t3695 + _t3626 - _t3632*_t3702 + _t3633*_t3702 + _t3646 + _t3655 + 0.3e1*_t3680 + 0.3e1*_t3682 + 0.3e1*_t3686 + 0.3e1*_t3687 - 0.3e1*_t3689 + 0.3e1*_t3690 + 0.3e1*_t3691 + 0.6e1*_t3692 + 0.3e1*_t3693 + 0.3e1*_t3694 - 0.3e1*_t3696 - 0.3e1*_t3697 + _t3701);
  const double d4F_dnb_dgab2_dgbb = _t1873 + _t2*(_hc5[0]*((0.3e1 / 0.2e1)*_hc3[45]*_t10*_t106*_t1820 + (0.1e1 / 0.2e1)*_hc3[54]*_t106*_t27*_t512 - _t1871*_t3395 - _t3636 - _t3685) + _t3698 + 0.2e1*_t3703);
  const double d4F_dnb_dgab_dgbb2 = _t1886 + _t2*(_hc5[0]*((0.3e1 / 0.4e1)*_hc3[45]*_t10*_t106*_t1820 + _t10*_t106*_t130*_t3163 - _t3395*_t3561 - _t3638 - _t3699) + _t1885*_t331 + _t3684 + _t3703);
  const double d4F_dnb_dgbb3 = _t3666;
  const double d4F_dna_dgaa2_dta = _t3709;
  const double d4F_dna_dgaa2_dtb = _t3711;
  const double d4F_dna_dgaa_dgab_dta = _t1897 + _t2*(_t149*_t3573 + _t3715);
  const double d4F_dna_dgaa_dgab_dtb = _t1900 + _t2*(_t151*_t3573 + _t3716);
  const double d4F_dna_dgaa_dgbb_dta = _t3709;
  const double d4F_dna_dgaa_dgbb_dtb = _t3711;
  const double d4F_dna_dgab2_dta = _t1904 + _t2*(_t149*_t3602 + _t149*_t3610 + _t149*_t3717 + _t149*_t3718 + _t149*_t3719 + _t149*_t3720 + _t149*_t3721 + _t149*_t3722 + _t1672*_t558 + _t1738*_t552 - _t1738*_t553 + _t1740*_t552 - _t1740*_t553 + _t1742*_t552 - _t1742*_t553 + _t1794*_t3403 + _t1868*_t484 + _t3704*_t554);
  const double d4F_dna_dgab2_dtb = _t1905 + _t2*(_t151*_t3602 + _t151*_t3610 + _t151*_t3717 + _t151*_t3718 + _t151*_t3719 + _t151*_t3720 + _t151*_t3721 + _t151*_t3722 + _t1518*_t3403 + _t1672*_t561 + _t1746*_t552 - _t1746*_t553 + _t1747*_t552 - _t1747*_t553 + _t1749*_t552 - _t1749*_t553 + _t1868*_t490 + _t1902*_t490);
  const double d4F_dna_dgab_dgbb_dta = _t1897 + _t2*(_t149*_t3622 + _t3715);
  const double d4F_dna_dgab_dgbb_dtb = _t1900 + _t2*(_t151*_t3622 + _t3716);
  const double d4F_dna_dgbb2_dta = _t3709;
  const double d4F_dna_dgbb2_dtb = _t3711;
  const double d4F_dnb_dgaa2_dta = _t3728;
  const double d4F_dnb_dgaa2_dtb = _t3731;
  const double d4F_dnb_dgaa_dgab_dta = _t1897 + _t2*(_t149*_t3671 + _t3735);
  const double d4F_dnb_dgaa_dgab_dtb = _t1900 + _t2*(_t151*_t3671 + _t3736);
  const double d4F_dnb_dgaa_dgbb_dta = _t3728;
  const double d4F_dnb_dgaa_dgbb_dtb = _t3731;
  const double d4F_dnb_dgab2_dta = _t1904 + _t2*(_t149*_t3688 + _t149*_t3695 + _t149*_t3737 + _t149*_t3738 + _t149*_t3739 + _t149*_t3740 + _t149*_t3741 + _t149*_t3742 + _t1547*_t3403 + _t1725*_t558 + _t1767*_t552 - _t1767*_t553 + _t1769*_t552 - _t1769*_t553 + _t1771*_t552 - _t1771*_t553 + _t1868*_t495 + _t1902*_t495);
  const double d4F_dnb_dgab2_dtb = _t1905 + _t2*(_t151*_t3688 + _t151*_t3695 + _t151*_t3737 + _t151*_t3738 + _t151*_t3739 + _t151*_t3740 + _t151*_t3741 + _t151*_t3742 + _t1725*_t561 + _t1775*_t552 - _t1775*_t553 + _t1778*_t552 - _t1778*_t553 + _t1780*_t552 - _t1780*_t553 + _t1816*_t3403 + _t1868*_t499 + _t3729*_t554);
  const double d4F_dnb_dgab_dgbb_dta = _t1897 + _t2*(_t149*_t3700 + _t3735);
  const double d4F_dnb_dgab_dgbb_dtb = _t1900 + _t2*(_t151*_t3700 + _t3736);
  const double d4F_dnb_dgbb2_dta = _t3728;
  const double d4F_dnb_dgbb2_dtb = _t3731;
  const double d4F_dna_dgaa_dta2 = _t3746;
  const double d4F_dna_dgaa_dta_dtb = _t3748;
  const double d4F_dna_dgaa_dtb2 = _t3749;
  const double d4F_dna_dgab_dta2 = _t1916 + _t2*(_t1427*_t3743 + _t1915*_t3743 + _t3283*_t568 + _t3450*_t568 + _t3583*_t568 + _t3584*_t568 + _t3750*_t568);
  const double d4F_dna_dgab_dta_dtb = _t1917 + _t2*(_t1427*_t3482 + _t1427*_t3488 + _t1800*_t3283 + _t1800*_t3450 + _t1800*_t3583 + _t1800*_t3584 + _t1800*_t3750 + _t1915*_t3482 + _t1915*_t3488);
  const double d4F_dna_dgab_dtb2 = _t1918 + _t2*(_t1427*_t3491 + _t1915*_t3491 + _t3283*_t573 + _t3450*_t573 + _t3583*_t573 + _t3584*_t573 + _t3750*_t573);
  const double d4F_dna_dgbb_dta2 = _t3746;
  const double d4F_dna_dgbb_dta_dtb = _t3748;
  const double d4F_dna_dgbb_dtb2 = _t3749;
  const double d4F_dnb_dgaa_dta2 = _t3753;
  const double d4F_dnb_dgaa_dta_dtb = _t3755;
  const double d4F_dnb_dgaa_dtb2 = _t3757;
  const double d4F_dnb_dgab_dta2 = _t1916 + _t2*(_t1427*_t3487 + _t1915*_t3487 + _t3384*_t568 + _t3469*_t568 + _t3678*_t568 + _t3679*_t568 + _t3758*_t568);
  const double d4F_dnb_dgab_dta_dtb = _t1917 + _t2*(_t1427*_t3489 + _t1427*_t3754 + _t1800*_t3384 + _t1800*_t3469 + _t1800*_t3678 + _t1800*_t3679 + _t1800*_t3758 + _t1915*_t3489 + _t1915*_t3754);
  const double d4F_dnb_dgab_dtb2 = _t1918 + _t2*(_t1427*_t3756 + _t1915*_t3756 + _t3384*_t573 + _t3469*_t573 + _t3678*_t573 + _t3679*_t573 + _t3758*_t573);
  const double d4F_dnb_dgbb_dta2 = _t3753;
  const double d4F_dnb_dgbb_dta_dtb = _t3755;
  const double d4F_dnb_dgbb_dtb2 = _t3757;
  const double d4F_dna_dta3 = _t1921 + _t2*(_t1920*_t2795 + _t1920*_t3544 + 0.3e1*_t3704*_t568);
  const double d4F_dna_dta2_dtb = _t1923 + _t2*(_t1794*_t1909 + _t1906*_t490 + _t1922*_t2795 + _t1922*_t3544);
  const double d4F_dna_dta_dtb2 = _t1925 + _t2*(0.2e1*_hc6[5]*_t1804*_t482*_t780 + _t1924*_t2795 + _t1924*_t3544 + _t3704*_t573);
  const double d4F_dna_dtb3 = _t1928 + _t2*(_hc6[36]*_t1926*_t3759*_t46*_t571 + _t1927*_t2795 + _t1927*_t3544);
  const double d4F_dnb_dta3 = _t1921 + _t2*(_hc6[39]*_t106*_t1919*_t3759*_t566 + _t1920*_t2982 + _t1920*_t3654);
  const double d4F_dnb_dta2_dtb = _t1923 + _t2*(_t1922*_t2982 + _t1922*_t3654 + _t3487*_t3760 + _t3729*_t568);
  const double d4F_dnb_dta_dtb2 = _t1925 + _t2*(_t1816*_t1909 + _t1912*_t495 + _t1924*_t2982 + _t1924*_t3654);
  const double d4F_dnb_dtb3 = _t1928 + _t2*(_t1927*_t2982 + _t1927*_t3654 + 0.3e1*_t3729*_t573);
  const double d4F_dgaa4 = _t3795;
  const double d4F_dgaa3_dgab = _t2*(_hc5[0]*((0.9e1 / 0.8e1)*_hc3[25]*_t160*_t3763 + (0.1e1 / 0.2e1)*_t10*_t130*_t3564 - 0.1e1 / 0.2e1*_t3796 - _t3803) + _t3804*_t3805 + _t3815);
  const double d4F_dgaa3_dgbb = _t3795;
  const double d4F_dgaa2_dgab2 = _t2*(_hc5[0]*((0.5e1 / 0.2e1)*_hc3[25]*_t160*_t3763 + (0.1e1 / 0.2e1)*_t10*_t130*_t3594 - _t3796 - 0.1e1 / 0.4e1*_t3816 - _t3823) + _t1903*_t3804 + _t3829);
  const double d4F_dgaa2_dgab_dgbb = _t2*(_hc5[0]*((0.5e1 / 0.4e1)*_hc3[25]*_t160*_t3763 + (0.1e1 / 0.2e1)*_t10*_t130*_t3620 - 0.1e1 / 0.4e1*_t3796 - _t3803 - 0.1e1 / 0.8e1*_t3816) + _t139*_t3804 + _t3832);
  const double d4F_dgaa2_dgbb2 = _t3795;
  const double d4F_dgaa_dgab3 = _t3845;
  const double d4F_dgaa_dgab2_dgbb = _t2*(_hc5[0]*((0.15e2 / 0.4e1)*_t3765 - 0.3e1 / 0.2e1*_t3816 - _t3817 + _t3818 + _t3819 - _t3820 - _t3821 + (0.1e1 / 0.4e1)*_t3833) + _t3829 + 0.2e1*_t3831);
  const double d4F_dgaa_dgab_dgbb2 = _t2*(_hc5[0]*((0.7e1 / 0.4e1)*_hc3[25]*_t160*_t3763 + (0.1e1 / 0.2e1)*_t160*_t3167*_t504 - _t3803 - 0.1e1 / 0.2e1*_t3816) + _t139*_t3846 + _t3832);
  const double d4F_dgaa_dgbb3 = _t3795;
  const double d4F_dgab4 = _t2*(_hc5[0]*(-_hc3[31]*_t3851 - 0.15e2*_t3762 + 0.15e2*_t3765 + _t3768 + _t3833 - _t3847 - _t3848 + _t3849) + 0.4e1*_t146*_t3838 + _t1835*_t2894*_t512*_t62 - _t1859*_t3851 - _t3632*_t3852 + _t3633*_t3852 - _t3768 - 0.15e2*_t3778 + _t3782 + 0.3e1*_t3783 - _t3785*_t829 + 0.6e1*_t3790 + _t3814*_t828 - 0.12e2*_t3841 + 0.6e1*_t3843 + _t3847 + _t3848 - _t3849 + _t3850*_t519 + _t3850*_t524 + _t3853*_t552 - _t3853*_t553);
  const double d4F_dgab3_dgbb = _t3845;
  const double d4F_dgab2_dgbb2 = _t2*(_hc5[0]*((0.7e1 / 0.2e1)*_hc3[25]*_t160*_t3763 + _t160*_t3167*_t504 - _t3766 - _t3816 - _t3823) + _t1903*_t3846 + _t3829);
  const double d4F_dgab_dgbb3 = _t2*(_hc5[0]*((0.9e1 / 0.8e1)*_t3765 - 0.3e1 / 0.2e1*_t3766 + _t3767 - _t3797 + _t3798 + _t3799 - _t3800 - _t3801) + _t3805*_t3846 + _t3815);
  const double d4F_dgbb4 = _t3795;
  const double d4F_dgaa3_dta = _t3864;
  const double d4F_dgaa3_dtb = _t3870;
  const double d4F_dgaa2_dgab_dta = _t2*(_t149*_t3804 + _t3876);
  const double d4F_dgaa2_dgab_dtb = _t2*(_t151*_t3804 + _t3878);
  const double d4F_dgaa2_dgbb_dta = _t3864;
  const double d4F_dgaa2_dgbb_dtb = _t3870;
  const double d4F_dgaa_dgab2_dta = _t3888;
  const double d4F_dgaa_dgab2_dtb = _t3892;
  const double d4F_dgaa_dgab_dgbb_dta = _t2*(_t149*_t3830 + _t3876);
  const double d4F_dgaa_dgab_dgbb_dtb = _t2*(_t151*_t3830 + _t3878);
  const double d4F_dgaa_dgbb2_dta = _t3864;
  const double d4F_dgaa_dgbb2_dtb = _t3870;
  const double d4F_dgab3_dta = _t2*(_t149*_t3838 + _t149*_t3895 - _t149*_t3896 + _t149*_t3897 + _t3857 + 0.3e1*_t3879 + 0.3e1*_t3881 - 0.3e1*_t3884 - _t3893*_t558 + _t3894*_t558);
  const double d4F_dgab3_dtb = _t2*(_t151*_t3838 + _t151*_t3895 - _t151*_t3896 + _t151*_t3897 + _t3865 + 0.3e1*_t3889 + 0.3e1*_t3890 - 0.3e1*_t3891 - _t3893*_t561 + _t3894*_t561);
  const double d4F_dgab2_dgbb_dta = _t3888;
  const double d4F_dgab2_dgbb_dtb = _t3892;
  const double d4F_dgab_dgbb2_dta = _t2*(_t149*_t3846 + _t3876);
  const double d4F_dgab_dgbb2_dtb = _t2*(_t151*_t3846 + _t3878);
  const double d4F_dgbb3_dta = _t3864;
  const double d4F_dgbb3_dtb = _t3870;
  const double d4F_dgaa2_dta2 = _t3901;
  const double d4F_dgaa2_dta_dtb = _t3903;
  const double d4F_dgaa2_dtb2 = _t3905;
  const double d4F_dgaa_dgab_dta2 = _t3908;
  const double d4F_dgaa_dgab_dta_dtb = _t3909;
  const double d4F_dgaa_dgab_dtb2 = _t3910;
  const double d4F_dgaa_dgbb_dta2 = _t3901;
  const double d4F_dgaa_dgbb_dta_dtb = _t3903;
  const double d4F_dgaa_dgbb_dtb2 = _t3905;
  const double d4F_dgab2_dta2 = _t2*(_t1906*_t552 - _t1906*_t553 + _t3609*_t568 + _t3911*_t568 + _t3912*_t568);
  const double d4F_dgab2_dta_dtb = _t2*(_t1800*_t3609 + _t1800*_t3911 + _t1800*_t3912 + _t1909*_t552 - _t1909*_t553);
  const double d4F_dgab2_dtb2 = _t2*(_t1912*_t552 - _t1912*_t553 + _t3609*_t573 + _t3911*_t573 + _t3912*_t573);
  const double d4F_dgab_dgbb_dta2 = _t3908;
  const double d4F_dgab_dgbb_dta_dtb = _t3909;
  const double d4F_dgab_dgbb_dtb2 = _t3910;
  const double d4F_dgbb2_dta2 = _t3901;
  const double d4F_dgbb2_dta_dtb = _t3903;
  const double d4F_dgbb2_dtb2 = _t3905;
  const double d4F_dgaa_dta3 = _t3914;
  const double d4F_dgaa_dta2_dtb = _t3915;
  const double d4F_dgaa_dta_dtb2 = _t3916;
  const double d4F_dgaa_dtb3 = _t3917;
  const double d4F_dgab_dta3 = _t2*(_t1920*_t2894 + _t1920*_t3918);
  const double d4F_dgab_dta2_dtb = _t2*(_t1922*_t2894 + _t1922*_t3918);
  const double d4F_dgab_dta_dtb2 = _t2*(_t1924*_t2894 + _t1924*_t3918);
  const double d4F_dgab_dtb3 = _t2*(_t1927*_t2894 + _t1927*_t3918);
  const double d4F_dgbb_dta3 = _t3914;
  const double d4F_dgbb_dta2_dtb = _t3915;
  const double d4F_dgbb_dta_dtb2 = _t3916;
  const double d4F_dgbb_dtb3 = _t3917;
  const double d4F_dta4 = ((_hc6[5]) * (_hc6[5]) * (_hc6[5]) * (_hc6[5]))*_t3919/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dta3_dtb = _t151*_t1920*_t3919;
  const double d4F_dta2_dtb2 = _t3919*_t568*_t573;
  const double d4F_dta_dtb3 = _t149*_t1927*_t3919;
  const double d4F_dtb4 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t3919/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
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