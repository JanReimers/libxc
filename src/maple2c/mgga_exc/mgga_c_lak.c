/*
  Generated from python/mgga_exc/mgga_c_lak.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_lak
*/

#ifndef _MGGA_C_LAK_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.1e1/log(XC_EPSILON);
  const double _t2 = x <= _t1;
  const double _t3 = _t1 > x;
  const double _t4 = my_piecewise3(_t3, _t1, x);
  const double _t5 = xc_expm1(-0.1e1/_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0, 0.1e1);
  const double _t7 = _t5 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t9 = (_t6 * _t6)*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(_t4, -0.6e1);
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = _t11*_t7;
  const double _t13 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (_t6 * _t6 * _t6 * _t6)*_t7;
#endif

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -_t6*_t7/(_t4 * _t4));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t2, 0, -_t8*_t9 + 0.2e1*_t9/(_t4 * _t4 * _t4));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t2, 0, -_t10*_t12 + 0.6e1*_t11*_t13*_t7 - 0.6e1*_t12*_t8);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t2, 0, -0.36e2*_t10*_t14 + 0.24e2*_t13*_t14 + 0.12e2*_t14/pow(_t4, 0.7e1) - _t14/pow(_t4, 0.8e1));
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

GPU_DEVICE_FUNCTION static inline void lak_gnum(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  double _hc0[5];
  m_one_minus_recexp(p, (0.1e1 / 0.25e2)*_t1, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.2e1 / 0.25e2)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = (0.12e2 / 0.625e3)*_hc0[2];
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = (0.4e1 / 0.625e3)*_hc0[2]*_t1 + _t2;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = (0.8e1 / 0.15625e5)*_hc0[3]*(s * s * s) + _t3*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = (0.48e2 / 0.15625e5)*_hc0[3]*_t1 + (0.16e2 / 0.390625e6)*_hc0[4]*(s * s * s * s) + _t3;
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.20560100000000001*rs + 0.1e1;

  const double f = -0.046800000000000001/_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.0096221268000000002/(_t1 * _t1);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.0039566377844135999/(_t1 * _t1 * _t1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.0024404660553396617/(_t1 * _t1 * _t1 * _t1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.002007049045775559/pow(_t1, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_w0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_eclda0(p, rs, _hc0);
  const double _t1 = xc_expm1(-21.367521367521366*_hc0[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = 21.367521367521366*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]))*_t2;
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t3 + 456.57096939148215*_t4;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -9755.7899442624384*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2 + 1369.7129081744465*_hc0[1]*_hc0[2]*_t2 - _hc0[3]*_t3;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 208457.05009107772*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2 + 1826.2838775659286*_hc0[1]*_hc0[3]*_t2 + 1369.7129081744465*((_hc0[2]) * (_hc0[2]))*_t2 - 58534.739665574627*_hc0[2]*_t4 - _hc0[4]*_t3;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  lak_w0(p, rs, _hc0);
  const double _t1 = (s * s);
  const double _t2 = 6.2137599999999997*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
  const double _t4 = -_hc0[0]*_t3 + 0.1e1;
  const double _t5 = XC_MIN > _t4;
  const double _t6 = my_piecewise3(_t5, XC_MIN, _t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = _t2 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 3.1068799999999999*_t10;
  const double _t12 = my_piecewise3(_t5, 0, _t11*_t8*s);
  const double _t13 = (0.1e1 / (_t6));
  const double _t14 = 0.046800000000000001*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (_t12 * _t12);
  const double _t16 = (0.1e1 / (_t6 * _t6));
  const double _t17 = 0.046800000000000001*_t16;
  const double _t18 = (0.1e1 / (_t9 * _t9));
  const double _t19 = _t18*_t8;
  const double _t20 = 48.263516672000002*_t1;
  const double _t21 = my_piecewise3(_t5, 0, 3.1068799999999999*_hc0[0]*_t10*_t7 - _t19*_t20);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = (_t12 * _t12 * _t12);
  const double _t23 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t24 = 0.093600000000000003*_t23;
  const double _t25 = 144.790550016*_t19;
  const double _t26 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t27 = 1349.5405921011302*(s * s * s);
  const double _t28 = my_piecewise3(_t5, 0, -_t25*s + _t26*_t27*_t8);
  const double _t29 = 0.1404*_t16;
  const double _t30 = _t12*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = 0.28079999999999999/(_t6 * _t6 * _t6 * _t6);
  const double _t32 = 0.18720000000000001*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = my_piecewise3(_t5, 0, -_hc0[1]*_t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _t11*_t7;
  const double _t35 = my_piecewise3(_t5, 0, _hc0[1]*_t34*s);
  const double _t36 = _t17*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc0[1]*_t7;
  const double _t38 = _t18*_t37;
  const double _t39 = my_piecewise3(_t5, 0, 3.1068799999999999*_hc0[1]*_t10*_t7 - _t20*_t38);
  const double _t40 = 0.093600000000000003*_t16;
  const double _t41 = _t35*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t29*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = my_piecewise3(_t5, 0, -_hc0[2]*_t3);
  const double _t44 = (_t33 * _t33);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = my_piecewise3(_t5, 0, _hc0[2]*_t34*s);
  const double _t46 = _t17*_t43;
  const double _t47 = my_piecewise3(_t5, 0, -_hc0[3]*_t3);
  const double _t48 = (_t33 * _t33 * _t33);
  const double _t49 = _t29*_t33;
#endif

  const double f = 0.046800000000000001*log(_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t12*_t14;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.046800000000000001*_t13*_t21 - _t15*_t17;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t14*_t28 - _t21*_t30 + _t22*_t24;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -(_t12 * _t12 * _t12 * _t12)*_t31 - _t12*_t28*_t32 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, 8097.2435526067811*_hc0[0]*_t1*_t26*_t7 - _t25 - 54507.188772233065*_t8*(s * s * s * s)/(_t9 * _t9 * _t9 * _t9)) + 0.56159999999999999*_t15*_t21*_t23 - (_t21 * _t21)*_t29;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*_t33;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_t12*_t36 + 0.046800000000000001*_t13*_t35;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -_t12*_t41 + _t14*_t39 + _t15*_t24*_t33 - _t21*_t36;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = 0.28079999999999999*_t12*_t21*_t23*_t33 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, _t26*_t27*_t37 - 144.790550016*_t38*s) + 0.28079999999999999*_t15*_t23*_t35 - _t21*_t42 - _t22*_t31*_t33 - _t28*_t36 - _t30*_t39;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.046800000000000001*_t13*_t43 - _t17*_t44;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _t12*_t24*_t44 - _t12*_t46 + _t14*_t45 - _t33*_t41;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0.37440000000000001*_t12*_t23*_t33*_t35 - _t12*_t40*_t45 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, 3.1068799999999999*_hc0[2]*_t10*_t7 - _hc0[2]*_t18*_t20*_t7) + 0.093600000000000003*_t15*_t23*_t43 - _t15*_t31*_t44 + 0.093600000000000003*_t21*_t23*_t44 - _t21*_t46 - _t33*_t39*_t40 - (_t35 * _t35)*_t40;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t14*_t47 + _t24*_t48 - _t43*_t49;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -_t12*_t17*_t47 + 0.28079999999999999*_t12*_t23*_t33*_t43 - _t12*_t31*_t48 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, _hc0[3]*_t34*s) + 0.28079999999999999*_t23*_t35*_t44 - _t42*_t43 - _t45*_t49;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = 0.046800000000000001*_t13*my_piecewise3(_t5, 0, -_hc0[4]*_t3) + 0.56159999999999999*_t23*_t43*_t44 - _t29*(_t43 * _t43) - _t31*(_t33 * _t33 * _t33 * _t33) - _t32*_t33*_t47;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  f_zeta(p, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = -2.3631000000000002 + 2.3631000000000002*M_CBRT2;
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

GPU_DEVICE_FUNCTION static inline void lak_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  lak_H0(p, rs, s, _hc0);
  double _hc1[5];
  lak_eclda0(p, rs, _hc1);
  double _hc2[5];
  lak_Gc(p, z, _hc2);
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

GPU_DEVICE_FUNCTION static inline void lak_fc0(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.2e1)*x;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (x * x);
  const double _t4 = (0.1e1 / 0.4e1)*_t2*_t3 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _t2/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (M_PI * M_PI * M_PI * M_PI);
  const double _t7 = (0.1e1 / (_t4 * _t4 * _t4));
#endif

  const double f = 0.2e1*atan(M_PI*_t1)/M_PI;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / (_t4));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t1*_t5;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.1e1 / 0.2e1)*_t3*_t6*_t7 - 0.1e1 / 0.2e1*_t5;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.3e1 / 0.2e1)*_t6*_t7*x - 0.3e1 / 0.4e1*pow(M_PI, 0.6e1)*(x * x * x)/(_t4 * _t4 * _t4 * _t4);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_fc_taylor(const xc_func_type *p, double x, double *out) {

  const double _t1 = pow(M_PI, -0.6e1);
  const double _t2 = pow(x, -0.5e1);
  const double _t3 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t4 = (0.1e1 / (x * x * x));
  const double _t5 = (0.1e1 / (M_PI * M_PI));
  const double _t6 = 0.4e1*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = pow(x, -0.6e1);
  const double _t8 = (0.1e1 / (x * x * x * x));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = pow(x, -0.7e1);
#endif

  const double f = -0.64e2 / 0.5e1*_t1*_t2 + (0.16e2 / 0.3e1)*_t3*_t4 - _t6/x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.64e2*_t1*_t7 - 0.16e2*_t3*_t8 + _t6/(x * x);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.384e3*_t1*_t9 + 0.64e2*_t2*_t3 - 0.8e1*_t4*_t5;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.2688e4*_t1/pow(x, 0.8e1) - 0.320e3*_t3*_t7 + 0.24e2*_t5*_t8;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = -0.21504e5*_t1/pow(x, 0.9e1) - 0.96e2*_t2*_t5 + 0.1920e4*_t3*_t9;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_fc_piecewise(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (XC_EPSILON));
  const double _t2 = x > _t1;
  const double _t3 = x >= _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
  const double _t5 = my_piecewise3(_t2, 0, 0.1e1);
#endif
  double _hc0[5];
  lak_fc_taylor(p, my_piecewise3(_t2, x, _t1), _hc0);
  double _hc1[5];
  lak_fc0(p, my_piecewise3(_t2, _t1, x), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t3, _hc0[1]*_t4, _hc1[1]*_t5);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t3, _hc0[2]*(_t4 * _t4), _hc1[2]*(_t5 * _t5));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t3, _hc0[3]*(_t4 * _t4 * _t4), _hc1[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t3, _hc0[4]*(_t4 * _t4 * _t4 * _t4), _hc1[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_at(const xc_func_type *p, double rs, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = a*rs;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t4 * _t4));
  const double _t7 = my_piecewise3(_t3, rs, 0);
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (_t7 * _t7);
  const double _t10 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t7 * _t7 * _t7);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = pow(_t4, -0.5e1);
  const double _t15 = 0.24e2*_t1;
  const double _t16 = _t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = my_piecewise3(_t3, a, 0);
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t20 = _t19*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.4e1*_t10*_t7;
  const double _t22 = _t1*_t19;
  const double _t23 = _t17*_t9;
  const double _t24 = 0.6e1*_t12;
  const double _t25 = _t1*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = 0.18e2*_t12;
  const double _t27 = _t22*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (_t17 * _t17);
  const double _t29 = 0.2e1*_t10*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = 0.4e1*_t1*_t10;
  const double _t31 = _t17*_t19;
  const double _t32 = _t28*_t7;
  const double _t33 = (_t17 * _t17 * _t17);
  const double _t34 = _t24*_t33;
#endif

  const double f = _t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t8 + _t5;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t1*_t10*_t9 - 0.2e1*_t8;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t1*_t13 + 0.6e1*_t10*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t13 + _t16*(_t7 * _t7 * _t7 * _t7);
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t18;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = 0.2e1*_t1*_t10*_t17*_t7 - _t1*_t20 - _t18;
  out[6] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = _t17*_t21 - 0.2e1*_t20 + _t21*_t22 - _t23*_t25;
  out[7] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = 0.24e2*_t1*_t11*_t14*_t17 + 0.12e2*_t10*_t19*_t7 - _t23*_t26 - _t27*_t9;
  out[8] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = -_t25*_t32 + _t29 + _t30*_t31;
  out[10] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = 0.8e1*_t10*_t31 - _t12*_t15*_t31*_t7 - 0.12e2*_t12*_t32 + _t16*_t28*_t9 + (_t19 * _t19)*_t30;
  out[11] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t1*_t34;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = 0.24e2*_t1*_t14*_t33*_t7 - _t27*_t28 - _t34;
  out[13] = d4f_drs3_da;
  const double d4f_drs4 = _t16*(_t17 * _t17 * _t17 * _t17);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_ct(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = -_hc0[5] + _hc1[5];
  const double _t5 = _t3/(_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = -_hc0[9] - _hc1[9];
  const double _t7 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t8 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t9 = _t7*_t8;
  const double _t10 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = -_hc0[12] + _hc1[12];
  const double _t12 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t13 = _t10*_t7;
  const double _t14 = _t2*_t9;
  const double _t15 = pow(_t1, -0.5e1);
  const double _t16 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t17 = _t15*_t16;
  const double _t18 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _t12*_t2;
  const double _t20 = (0.3e1 / 0.8e1)*_t6;
#endif

  const double f = _t3/(_t1 * _t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t9 + _t5*_t6;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t11*_t5 + _t12*_t13 + (0.1e1 / 0.4e1)*_t14*_t6 + _t17*_t18;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.3e1 / 0.8e1)*_t11*_t14 + _t13*(-0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12]) + _t15*_t18*(-0.2e1*_hc0[9] - 0.2e1*_hc1[9]) + (0.1e1 / 0.4e1)*_t17*_t19*_t4 + _t17*_t2*_t20*_t8 + _t19*_t20*_t7 + _t5*(-_hc0[14] - _hc1[14]) + _t16*_t18*(-0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.6e1);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = (M_PI * M_PI)/_t2;
  const double _t4 = _t3/(_t1 * _t1 * _t1);
  const double _t5 = xc_expm1(-_hc2[0]*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t3/(_t1 * _t1 * _t1 * _t1);
  const double _t9 = _hc2[0]*_t8;
  const double _t10 = -_hc2[1]*_t4 - _t7*_t9;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (_t10 * _t10)*_t6;
  const double _t13 = _hc2[2]*_t4;
  const double _t14 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t15 = _t14*_t9;
  const double _t16 = _hc2[1]*_t8;
  const double _t17 = 0.2e1*_t7;
  const double _t18 = pow(_t1, -0.5e1);
  const double _t19 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t20 = _t18*_t19;
  const double _t21 = _hc2[0]*_t3;
  const double _t22 = _t21*_t7;
  const double _t23 = _t20*_t22;
  const double _t24 = -_t13 - _t15 - _t16*_t17 - _t23;
  const double _t25 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = (_t10 * _t10 * _t10)*_t6;
  const double _t27 = 0.4e1*_t16;
  const double _t28 = _t20*_t21;
  const double _t29 = -0.2e1*_t13 - 0.2e1*_t15 - _t17*_t28 - _t27*_t7;
  const double _t30 = _t11*_t29;
  const double _t31 = _t11*_t24;
  const double _t32 = _hc2[3]*_t4;
  const double _t33 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t34 = _t33*_t9;
  const double _t35 = _t14*_t16;
  const double _t36 = _hc2[2]*_t8;
  const double _t37 = 0.3e1*_t7;
  const double _t38 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t39 = _t18*_t22;
  const double _t40 = 0.2e1*_t14;
  const double _t41 = _t20*_t3;
  const double _t42 = _hc2[1]*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t45 = _t43*_t44;
  const double _t46 = _t19*_t22;
  const double _t47 = -_t28*_t40 - _t32 - _t34 - 0.3e1*_t35 - _t36*_t37 - _t37*_t42 - _t38*_t39 - _t45*_t46;
  const double _t48 = _t47*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.6e1*_t7;
  const double _t50 = 0.6e1*_t36;
  const double _t51 = _t18*_t38;
  const double _t52 = _t21*_t51;
  const double _t53 = _t19*_t45;
  const double _t54 = _t21*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = 0.3e1*_t14;
  const double _t58 = _t3*_t7;
  const double _t59 = _t51*_t58;
  const double _t60 = 0.4e1*_hc2[1];
  const double _t61 = _t53*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = pow(_t1, -0.7e1);
  const double _t63 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t62*_t63;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc2[5]*_t6;
  const double _t67 = _hc2[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t66*_t8;
  const double _t69 = _hc2[6]*_t6;
  const double _t70 = _t17*_t8;
  const double _t71 = _t41*_t7;
  const double _t72 = _hc2[6]*_t4;
  const double _t73 = _t55*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _t14*_t8;
  const double _t75 = 0.3e1*_t74;
  const double _t76 = _t37*_t8;
  const double _t77 = _t37*_t41;
  const double _t78 = _t11*_t4;
  const double _t79 = 0.3e1*_t72;
  const double _t80 = _hc2[5]*_t11;
  const double _t81 = _hc2[6]*_t11;
  const double _t82 = _hc2[5]*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = ((_hc2[5]) * (_hc2[5]));
  const double _t84 = _t6*_t83;
  const double _t85 = (M_PI * M_PI * M_PI * M_PI);
  const double _t86 = (0.1e1 / (_t2 * _t2));
  const double _t87 = _t85*_t86;
  const double _t88 = _t43*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _hc2[9]*_t6;
  const double _t90 = _hc2[9]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t66*_t88;
  const double _t92 = _t6*_t88;
  const double _t93 = _t84*_t87;
  const double _t94 = _t64*_t87;
  const double _t95 = _t83*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = pow(M_PI, 0.6e1);
  const double _t97 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t98 = _t96*_t97/pow(_t1, 0.9e1);
  const double _t99 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t100 = _t6*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _t84*_t98;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12 + _t25;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t26 + _t30 + _t31 + _t48;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (_t10 * _t10 * _t10 * _t10)*_t6 + _t11*(-0.4e1*_t14*_t28 - _t17*_t52 - _t17*_t54 - 0.2e1*_t32 - 0.2e1*_t34 - 0.6e1*_t35 - _t42*_t49 - _t50*_t7) + _t12*_t24 + _t12*_t29 + _t12*(-0.3e1*_t13 - 0.3e1*_t15 - _t16*_t49 - 0.3e1*_t23) + (_t24 * _t24)*_t6 + _t25*_t29 + _t47*_t55 + _t6*(-_hc2[2]*_t41*_t49 - 0.4e1*_hc2[3]*_t56 - _hc2[4]*_t4 - 0.8e1*_t14*_t42 - _t14*_t50 - _t17*_t21*_t38*_t45 - _t27*_t33 - 0.3e1*_t28*_t33 - _t39*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - _t43*_t46*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t44*_t46*_t64 - _t52*_t57 - _t54*_t57 - _t59*_t60 - _t60*_t61 - _t9*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc2[5]*_t65;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[6]*_t65 - _t11*_t67 - _t56*_t66;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[5]*_t73 - _hc2[7]*_t65 - _t12*_t67 - _t14*_t68 - _t25*_t67 - _t55*_t72 - _t66*_t71 - _t69*_t70;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_hc2[7]*_t6*_t76 - 0.3e1*_hc2[7]*_t78 - _hc2[8]*_t65 - _t12*_t79 - _t12*_t82 - _t25*_t79 - _t25*_t82 - _t26*_t67 - _t30*_t67 - _t31*_t67 - _t33*_t68 - _t40*_t41*_t66 - _t48*_t67 - 0.6e1*_t56*_t81 - _t59*_t66 - _t61*_t66 - _t69*_t75 - _t69*_t77 - _t75*_t80 - _t77*_t80;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc2[9]*_t65 + _t84*_t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[10]*_t65 + 0.2e1*_hc2[5]*_hc2[6]*_t43*_t6*_t85*_t86 + _t10*_t43*_t6*_t83*_t85*_t86 - _t11*_t90 - _t56*_t89 + _t6*_t62*_t63*_t83*_t85*_t86;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc2[10]*_t4*_t55 - _hc2[10]*_t6*_t70 - _hc2[11]*_t65 + 0.4e1*_hc2[5]*_t81*_t88 + 0.2e1*((_hc2[6]) * (_hc2[6]))*_t92 + 0.4e1*_hc2[6]*_t66*_t94 + 0.2e1*_hc2[7]*_t91 - _hc2[9]*_t73 - _t12*_t90 + _t12*_t95 - _t25*_t90 + _t25*_t95 + _t55*_t83*_t94 + _t62*_t93*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]) - _t71*_t89 - _t74*_t89 + _t63*_t93*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[12]*_t65 + 0.3e1*_hc2[5]*_hc2[9]*_t43*_t6*_t85*_t86 - _t100*_t98;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.3e1*_hc2[10]*_hc2[5]*_t43*_t6*_t85*_t86 - _hc2[12]*_t56*_t6 - _hc2[12]*_t78 - _hc2[13]*_t65 + 0.3e1*_hc2[5]*_hc2[9]*_t10*_t43*_t6*_t85*_t86 + 0.3e1*_hc2[5]*_hc2[9]*_t6*_t62*_t63*_t85*_t86 + 0.3e1*_hc2[6]*_hc2[9]*_t43*_t6*_t85*_t86 - 0.3e1*_hc2[6]*_t101 - _t11*_t98*_t99 - _t100*_t96*_t97*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.4e1*_hc2[12]*_t91 - _hc2[14]*_t65 + pow(M_PI, 0.8e1)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t6/(pow(_t1, 0.12e2)*(_t2 * _t2 * _t2 * _t2)) + 0.3e1*((_hc2[9]) * (_hc2[9]))*_t92 - 0.6e1*_hc2[9]*_t101;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_Cma(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.10000000000000001*pow(rs, 0.65000000000000002) + 0.1e1;
  const double _t2 = pow(rs, 0.90000000000000002);
  const double _t3 = 0.065000000000000002*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = pow(rs, 1.2);
  const double _t6 = 0.029999999999999999*_t5 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = M_CBRT3;
  const double _t9 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = _t11*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = pow(rs, -0.34999999999999998);
  const double _t14 = pow(rs, 0.099999999999999978);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / (_t3 * _t3));
  const double _t17 = _t11*_t16;
  const double _t18 = _t1*_t17;
  const double _t19 = pow(rs, 0.19999999999999996);
  const double _t20 = (0.1e1 / (_t6 * _t6));
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*_t4;
  const double _t23 = _t1*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t25 = _t11*_t24;
  const double _t26 = _t1*_t25;
  const double _t27 = _t16*_t21;
  const double _t28 = _t1*_t27;
  const double _t29 = pow(rs, 0.39999999999999991);
  const double _t30 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t31 = _t10*_t30;
  const double _t32 = _t31*_t4;
  const double _t33 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = pow(rs, 0.29999999999999993);
  const double _t35 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t36 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t11*_t35;
  const double _t38 = _t21*_t24;
  const double _t39 = _t16*_t31;
  const double _t40 = _t10*_t4;
  const double _t41 = _t36*_t40;
  const double _t42 = _t1*_t37;
  const double _t43 = _t1*_t38;
  const double _t44 = _t1*_t39;
#endif

  const double f = -0.11093760000000001*_t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0072109440000000012*_t12*_t13 + 0.0064898496000000009*_t15*_t18 + 0.0039937536000000003*_t19*_t23;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.0025238304000000005*_t12*pow(rs, -1.3500000000000001) - 0.00046726917120000001*_t14*_t28 + 0.00084368044800000024*_t17*pow(rs, -0.44999999999999996) - 0.00064898495999999998*_t18*pow(rs, -1.1000000000000001) + 0.00051918796800000009*_t22*pow(rs, -0.15000000000000002) + 0.00079875071999999992*_t23*pow(rs, -0.80000000000000004) - 0.00028755025919999997*_t29*_t33 - 0.00075931240320000013*_t26/_t19;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 2.3363458559999996e-5*_t1*_t16*_t20*_t8*_t9*pow(rs, -0.90000000000000013) + 5.0465070489599996e-5*_t1*_t16*_t30*_t34*_t8*_t9 + 0.00071388345600000003*_t1*_t16*_t7*_t8*_t9*pow(rs, -2.1000000000000001) + 8.200573954560001e-5*_t1*_t20*_t24*_t8*_t9 + 7.593124032e-5*_t1*_t24*_t7*_t8*_t9*pow(rs, -1.2000000000000002) + 0.00015186248064*_t1*_t24*_t7*_t8*_t9/_t5 + 3.1055427993599993e-5*_t1*_t36*_t4*_t8*_t9*pow(rs, 0.59999999999999987) + 0.00013325932676160003*_t1*_t35*_t7*_t8*_t9/_t34 - 0.0034071710400000008*_t12*pow(rs, -2.3500000000000001) - 0.00018982810080000003*_t17*pow(rs, -1.4500000000000002) - 0.00037965620160000007*_t17*pow(rs, -1.45) - 9.0857894400000013e-5*_t22*pow(rs, -1.1500000000000001) - 2.5959398400000022e-5*_t22*pow(rs, -1.1499999999999999) - 0.000639000576*_t23*pow(rs, -1.8) - 0.00014806591862400004*_t25*pow(rs, -0.54999999999999993) - 9.1117488384000018e-5*_t27*pow(rs, -0.25) - 5.6072300544000007e-5*_t32*pow(rs, 0.049999999999999933) - 0.00017253015551999996*_t33*pow(rs, -0.60000000000000009) - 9.3453834239999985e-5*_t28/_t2;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -7.2669701505023985e-6*_t1*_t10*_t16*_t36*pow(rs, 0.49999999999999989) - 3.1182682462214407e-5*_t1*_t11/(_t29*pow(_t3, 0.5e1)) - 1.9189343053670403e-5*_t1*_t15*_t21*_t35 - 1.1808826494566399e-5*_t1*_t19*_t24*_t31 - 4.4719816310783985e-6*_t1*_t40*pow(rs, 0.79999999999999982)/pow(_t6, 0.5e1) + 3.7266513592319984e-5*_t1*_t41*pow(rs, -0.40000000000000013) + 0.008006851944000002*_t12*pow(rs, -3.3500000000000001) + 2.1321492281856004e-5*_t13*_t38 + 0.0010714741689600003*_t17*pow(rs, -2.4500000000000002) - 0.0014991552576000002*_t18*pow(rs, -3.1000000000000001) + 0.00022714473600000005*_t22*pow(rs, -2.1500000000000004) - 1.1681729279999978e-5*_t22*pow(rs, -2.1499999999999999) + 0.0011502010368000001*_t23*pow(rs, -2.7999999999999998) + 2.7145418414400006e-5*_t25*pow(rs, -1.5500000000000003) + 0.00013572709207200002*_t25*pow(rs, -1.5499999999999998) - 0.000356876829504*_t26*pow(rs, -2.2000000000000002) + 6.8338116288000005e-6*_t27*pow(rs, -1.2500000000000002) + 3.8724932563200013e-5*_t27*pow(rs, -1.25) - 4.6726917119999999e-5*_t28*pow(rs, -1.9000000000000001) + 0.00012148998451199999*_t28*pow(rs, -1.8999999999999999) + 6.5417683968000005e-6*_t32*pow(rs, -0.95000000000000018) - 1.4018075135999995e-5*_t32*pow(rs, -0.95000000000000007) + 1.8690766848000014e-6*_t32*pow(rs, -0.94999999999999996) + 0.00014952613478399999*_t33*pow(rs, -1.6000000000000001) + 3.464742495801601e-5*_t37*pow(rs, -0.64999999999999991) + 1.3120918327296002e-5*_t39*pow(rs, -0.050000000000000044) + 8.0744112783359991e-6*_t41*pow(rs, 0.24999999999999989) - 1.3325932676160001e-5*_t42*pow(rs, -1.3000000000000003) - 6.6629663380800001e-5*_t42*pow(rs, -1.2999999999999998) - 2.7335246515199998e-6*_t43*pow(rs, -1.0000000000000002) + 2.7335246515200002e-6*_t43*1.0/rs - 1.6821690163199995e-6*_t44*pow(rs, -0.70000000000000018) + 3.196121131007999e-5*_t44*pow(rs, -0.70000000000000007);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_mu_ac(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_Cma(p, rs, _hc0);

  const double f = 0.10494868456192302*_hc0[0] + 0.20989736912384604;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.10494868456192302*_hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.10494868456192302*_hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.10494868456192302*_hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.10494868456192302*_hc0[4];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_beta_at(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_mu_ac(p, rs, _hc0);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/(M_CBRTPI * M_CBRTPI);

  const double f = _hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_fcGE2(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_eclda0(p, rs, _hc0);
  double _hc1[15];
  f_pw(p, rs, 0, _hc1);
  double _hc2[5];
  lak_beta_at(p, rs, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
  const double _t2 = -XC_EPSILON;
  const double _t3 = _t1 > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, _t1);
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0, -_hc0[1] + _hc1[5]);
  const double _t7 = (0.1e1 / (_t4 * _t4));
  const double _t8 = _hc2[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = my_piecewise3(_t3, 0, -_hc0[2] + _hc1[9]);
  const double _t10 = _hc2[1]*_t7;
  const double _t11 = (_t6 * _t6);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = my_piecewise3(_t3, 0, -_hc0[3] + _hc1[12]);
  const double _t15 = _hc2[2]*_t7;
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t17 = _t16*(_t6 * _t6 * _t6);
  const double _t18 = 0.6e1*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.24e2*_hc2[1];
#endif

  const double f = _hc2[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[1]*_t5 - _t6*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.2e1*_hc2[0]*_t13 + _hc2[2]*_t5 - 0.2e1*_t10*_t6 - _t8*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_hc2[0]*_t12*_t6*_t9 + 0.6e1*_hc2[1]*_t11*_t12 + _hc2[3]*_t5 - 0.3e1*_t10*_t9 - _t14*_t8 - 0.3e1*_t15*_t6 - _t17*_t18;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.36e2*_hc2[0]*_t11*_t16*_t9 + 0.8e1*_hc2[0]*_t12*_t14*_t6 + 0.24e2*_hc2[0]*(_t6 * _t6 * _t6 * _t6)/pow(_t4, 0.5e1) + 0.12e2*_hc2[2]*_t13 - 0.4e1*_hc2[3]*_t6*_t7 + _hc2[4]*_t5 - 0.4e1*_t10*_t14 + _t12*_t18*(_t9 * _t9) + _t12*_t19*_t6*_t9 - 0.6e1*_t15*_t9 - _t17*_t19 - _t8*my_piecewise3(_t3, 0, -_hc0[4] + _hc1[14]);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_fc(const xc_func_type *p, double rs, double a, double *out) {

  double _hc0[5];
  lak_fcGE2(p, rs, _hc0);
  double _hc1[15];
  lak_at(p, rs, a, _hc1);
  const double _t1 = _hc1[0] >= 0;
  const double _t2 = my_piecewise3(_t1, _hc1[0], -_hc1[0]);
  const double _t3 = a < 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = my_piecewise3(_t1, _hc1[1], -_hc1[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = my_piecewise3(_t1, _hc1[2], -_hc1[2]);
  const double _t8 = (_t4 * _t4);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = ((_hc1[1]) * (_hc1[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = my_piecewise3(_t1, _hc1[3], -_hc1[3]);
  const double _t14 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t15 = _t14*(_t4 * _t4 * _t4);
  const double _t17 = _t4*_t7;
  const double _t18 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t14;
  const double _t20 = _hc1[1]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t22 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = my_piecewise3(_t1, _hc1[5], -_hc1[5]);
  const double _t24 = _hc0[0]*_t23 + _hc0[1]*_t2;
  const double _t25 = _hc0[0]*_hc1[5] + _hc0[1]*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = my_piecewise3(_t1, _hc1[6], -_hc1[6]);
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = _hc0[1]*_t4;
  const double _t29 = _t27 + _t28;
  const double _t32 = _hc0[0]*_hc1[6];
  const double _t33 = _hc0[1]*_hc1[1];
  const double _t34 = _t32 + _t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = my_piecewise3(_t1, _hc1[7], -_hc1[7]);
  const double _t38 = _hc0[0]*_t37;
  const double _t39 = _hc0[1]*_t7;
  const double _t40 = _t38 + _t39;
  const double _t42 = _hc0[0]*_t4;
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _t8*_t9;
  const double _t46 = _hc0[0]*_hc1[7];
  const double _t47 = _hc0[1]*_hc1[2];
  const double _t48 = _t46 + _t47;
  const double _t50 = _hc0[0]*_hc1[1];
  const double _t51 = 0.2e1*_t50;
  const double _t52 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _hc0[0]*_t7;
  const double _t57 = 0.3e1*_t9;
  const double _t59 = _hc0[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = (_t24 * _t24);
  const double _t62 = my_piecewise3(_t1, _hc1[9], -_hc1[9]);
  const double _t63 = _hc0[0]*_t62;
  const double _t64 = _hc0[2]*_t2;
  const double _t65 = 0.2e1*_hc0[1];
  const double _t66 = _t23*_t65 + _t63 + _t64;
  const double _t67 = (_t25 * _t25);
  const double _t68 = _hc0[0]*_hc1[9];
  const double _t69 = _hc0[2]*_hc1[0];
  const double _t70 = _hc1[5]*_t65 + _t68 + _t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = my_piecewise3(_t1, _hc1[10], -_hc1[10]);
  const double _t72 = _hc0[0]*_t71;
  const double _t73 = _hc0[2]*_t4;
  const double _t74 = _t26*_t65 + _t72 + _t73;
  const double _t77 = 0.2e1*_t27 + 0.2e1*_t28;
  const double _t78 = _hc0[0]*_hc1[10];
  const double _t79 = _hc0[2]*_hc1[1];
  const double _t80 = _hc1[6]*_t65 + _t78 + _t79;
  const double _t83 = 0.2e1*_t32 + 0.2e1*_t33;
  const double _t84 = (_t24 * _t24 * _t24);
  const double _t85 = my_piecewise3(_t1, _hc1[12], -_hc1[12]);
  const double _t86 = _hc0[0]*_t85;
  const double _t87 = _hc0[3]*_t2;
  const double _t88 = 0.3e1*_hc0[1];
  const double _t89 = 0.3e1*_hc0[2];
  const double _t90 = _t23*_t89 + _t62*_t88 + _t86 + _t87;
  const double _t91 = 0.4e1*_hc0[1];
  const double _t92 = _t23*_t91 + 0.2e1*_t63 + 0.2e1*_t64;
  const double _t93 = (_t25 * _t25 * _t25);
  const double _t94 = _hc0[0]*_hc1[12];
  const double _t95 = _hc0[3]*_hc1[0];
  const double _t96 = _hc1[5]*_t89 + _hc1[9]*_t88 + _t94 + _t95;
  const double _t97 = _hc1[5]*_t91 + 0.2e1*_t68 + 0.2e1*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.6e1*_t62;
  const double _t101 = 0.4e1*_hc0[3];
  const double _t102 = 0.6e1*_t23;
  const double _t103 = 0.6e1*_hc1[9];
  const double _t104 = 0.6e1*_hc1[5];
#endif
  double _hc2[5];
  lak_fc_piecewise(p, _hc0[0]*_t2, _hc2);
  double _hc3[5];
  lak_fc_piecewise(p, _hc0[0]*_hc1[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[0]*_hc2[1];
  const double _t6 = _hc0[0]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc2[2]*_t9;
  const double _t12 = _hc3[2]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.3e1*_t10;
  const double _t19 = 0.3e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc2[2]*_t24;
  const double _t31 = _hc0[0]*_t30;
  const double _t35 = _hc3[2]*_t25;
  const double _t36 = _hc0[0]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc2[2]*_t29;
  const double _t45 = _hc2[3]*_t24;
  const double _t49 = _hc3[2]*_t34;
  const double _t53 = _hc3[3]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _hc2[2]*_t42;
  const double _t56 = _hc2[3]*_t44;
  const double _t58 = _hc3[2]*_t50;
  const double _t60 = _hc3[3]*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc2[3]*_t61;
  const double _t76 = _hc2[2]*_t66;
  const double _t81 = _hc3[3]*_t67;
  const double _t82 = _hc3[2]*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _t42*_t45;
  const double _t99 = _t50*_t53;
#endif

  const double f = my_piecewise3(_t3, _hc2[0] + 0.2e1, _hc3[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t3, _t4*_t5, _hc1[1]*_t6);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t3, _t10*_t8 + _t5*_t7, _hc1[2]*_t6 + _t11*_t12);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t3, _hc2[3]*_t15 + _t13*_t5 + _t16*_t17, _hc1[3]*_t6 + _hc3[3]*_t18 + _t19*_t20);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t3, _hc2[3]*_t22*_t7*_t8 + _hc2[4]*_t21*(_t4 * _t4 * _t4 * _t4) + 0.4e1*_t10*_t13*_t4 + _t16*(_t7 * _t7) + _t5*my_piecewise3(_t1, _hc1[4], -_hc1[4]), ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc3[4]*_t21 + 0.4e1*_hc1[1]*_hc1[3]*_t12 + ((_hc1[2]) * (_hc1[2]))*_t19 + _hc1[2]*_hc3[3]*_t11*_t22 + _hc1[4]*_t6);
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t3, _hc2[1]*_t24, _hc3[1]*_t25);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = my_piecewise3(_t3, _hc2[1]*_t29 + _t31*_t4, _hc1[1]*_t36 + _hc3[1]*_t34);
  out[6] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = my_piecewise3(_t3, _hc2[1]*_t40 + _t31*_t7 + _t41*_t43 + _t44*_t45, _hc1[2]*_t36 + _hc3[1]*_t48 + _t49*_t51 + _t52*_t53);
  out[7] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[8], -_hc1[8]) + _hc0[1]*_t13) + _hc2[4]*_t15*_t24 + _t13*_t31 + _t17*_t45*_t57 + 0.3e1*_t29*_t56 + 0.3e1*_t40*_t55 + 0.3e1*_t41*_t54, _hc1[3]*_t36 + _hc3[1]*(_hc0[0]*_hc1[8] + _hc0[1]*_hc1[3]) + _hc3[4]*_t18*_t25 + _t20*_t53*_t57 + 0.3e1*_t34*_t60 + 0.3e1*_t48*_t58 + 0.3e1*_t49*_t59);
  out[8] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t3, _hc2[1]*_t66 + _hc2[2]*_t61, _hc3[1]*_t70 + _hc3[2]*_t67);
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = my_piecewise3(_t3, _hc2[1]*_t74 + _t30*_t77 + _t42*_t75 + _t42*_t76, _hc3[1]*_t80 + _t35*_t83 + _t50*_t81 + _t50*_t82);
  out[10] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[11], -_hc1[11]) + _hc0[2]*_t7 + _t37*_t65) + _hc2[4]*_t44*_t61 + _t30*(0.2e1*_t38 + 0.2e1*_t39) + _t41*_t77 + _t43*_t45*_t77 + _t54*_t75 + _t54*_t76 + 0.2e1*_t55*_t74 + _t56*_t66, _hc3[1]*(_hc0[0]*_hc1[11] + _hc0[2]*_hc1[2] + _hc1[7]*_t65) + _hc3[4]*_t52*_t67 + _t35*(0.2e1*_t46 + 0.2e1*_t47) + _t49*_t83 + _t51*_t53*_t83 + 0.2e1*_t58*_t80 + _t59*_t81 + _t59*_t82 + _t60*_t70);
  out[11] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t3, _hc2[1]*_t90 + _hc2[3]*_t84 + _t30*_t66 + _t30*_t92, _hc3[1]*_t96 + _hc3[3]*_t93 + _t35*_t70 + _t35*_t97);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[13], -_hc1[13]) + _hc0[3]*_t4 + _t26*_t89 + _t71*_t88) + _hc2[4]*_t42*_t84 + _t30*_t74 + _t30*(_t26*_t91 + 0.2e1*_t72 + 0.2e1*_t73) + _t41*_t66 + _t41*_t92 + _t55*_t90 + _t66*_t98 + _t75*(0.3e1*_t27 + 0.3e1*_t28) + _t92*_t98, _hc3[1]*(_hc0[0]*_hc1[13] + _hc0[3]*_hc1[1] + _hc1[10]*_t88 + _hc1[6]*_t89) + _hc3[4]*_t50*_t93 + _t35*_t80 + _t35*(_hc1[6]*_t91 + 0.2e1*_t78 + 0.2e1*_t79) + _t49*_t70 + _t49*_t97 + _t58*_t96 + _t70*_t99 + _t81*(0.3e1*_t32 + 0.3e1*_t33) + _t97*_t99);
  out[13] = d4f_drs3_da;
  const double d4f_drs4 = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[14], -_hc1[14]) + _hc0[2]*_t100 + _hc0[4]*_t2 + _t101*_t23 + _t85*_t91) + _hc2[2]*(_t66 * _t66) + _hc2[4]*(_t24 * _t24 * _t24 * _t24) + 0.2e1*_t30*_t90 + _t30*(_hc0[1]*_t100 + _hc0[2]*_t102 + 0.2e1*_t86 + 0.2e1*_t87) + _t66*_t75 + _t75*_t92 + _t75*(_hc0[1]*_t102 + 0.3e1*_t63 + 0.3e1*_t64) + _t76*_t92, _hc3[1]*(_hc0[0]*_hc1[14] + _hc0[2]*_t103 + _hc0[4]*_hc1[0] + _hc1[12]*_t91 + _hc1[5]*_t101) + _hc3[2]*(_t70 * _t70) + _hc3[4]*(_t25 * _t25 * _t25 * _t25) + 0.2e1*_t35*_t96 + _t35*(_hc0[1]*_t103 + _hc0[2]*_t104 + 0.2e1*_t94 + 0.2e1*_t95) + _t70*_t81 + _t81*_t97 + _t81*(_hc0[1]*_t104 + 0.3e1*_t68 + 0.3e1*_t69) + _t82*_t97);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_mu_sc(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_Cma(p, rs, _hc0);

  const double f = 0.20119655646562198*_hc0[0] + 0.032022742560873611;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.20119655646562198*_hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.20119655646562198*_hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.20119655646562198*_hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.20119655646562198*_hc0[4];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_beta_t(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_ct(p, 0, _hc0);
  double _hc1[5];
  lak_mu_sc(p, rs, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/((M_CBRTPI * M_CBRTPI)*_hc0[0]);

  const double f = -_hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_A(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lak_w1(p, rs, z, _hc0);
  double _hc1[5];
  lak_beta_t(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4/((_hc0[0]) * (_hc0[0]));
  const double _t7 = _hc1[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc1[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _t10*_t11;
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = 0.6e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 0.8e1*_hc0[1];
  const double _t17 = pow(_hc0[0], -0.5e1);
  const double _t18 = 0.24e2*_t11*_t17;
  const double _t19 = 0.6e1*_t15;
  const double _t20 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc1[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = 0.6e1*_t12;
  const double _t23 = _hc0[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _hc1[1]*_t4;
  const double _t25 = _t10*_t24;
  const double _t26 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = 0.2e1*_t21;
  const double _t28 = ((_hc0[5]) * (_hc0[5]));
  const double _t29 = 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc1[2]*_t6;
  const double _t31 = _t22*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.4e1*_t15;
  const double _t33 = _t24*_t8;
  const double _t34 = 0.4e1*_hc0[5];
  const double _t35 = _hc1[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_t30;
  const double _t37 = 0.3e1*_t21;
  const double _t38 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _hc1[3]*_t6;
  const double _t40 = 0.18e2*_hc0[1];
  const double _t41 = _hc0[5]*_hc0[9];
  const double _t42 = _t12*_t28;
#endif

  const double f = _hc1[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t7;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t7 + 0.2e1*_hc1[0]*_t2*_t3*_t8*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t2*_t3*_t8 - _hc0[3]*_t7 - _t12*_t14;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18 + ((_hc0[2]) * (_hc0[2]))*_t19 - 0.36e2*_hc0[2]*_t20 + _hc0[3]*_t15*_t16 - _hc0[4]*_t7;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t7 + _hc1[1]*_t5;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[1]*_t21 - _hc0[6]*_t7;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_t2*_t3*_t8 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[2]*_t21 - _hc0[7]*_t7 + 0.2e1*_hc1[1]*_t2*_t3*_t8*_t9 - _t22*_t23;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -0.18e2*_hc0[1]*_hc0[2]*_hc0[5]*_t12 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[1]*_t2*_t3*_t8 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_t2*_t3*_t8 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_t2*_t3*_t8 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[3]*_t21 + 0.24e2*_hc0[5]*_hc1[0]*_t13*_t17*_t2*_t3 - _hc0[8]*_t7 - _t14*_t25 - _t20*_t26;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[5]*_t27 - _hc0[9]*_t7 + _hc1[2]*_t5 + _t28*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_t2*_t3*_t8 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_t2*_t3*_t8 - _hc0[1]*_t30 - _hc0[1]*_t31 - _hc0[10]*_t7 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_t2*_t3*_t8 - _hc0[6]*_t27;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[1]*_hc0[10]*_t32 - 0.24e2*_hc0[1]*_hc0[5]*_hc0[6]*_t12 - _hc0[11]*_t7 + _hc0[2]*_hc0[9]*_t29 - _hc0[2]*_t30 - _hc0[2]*_t31 + _hc0[2]*_t33*_t34 + _hc0[5]*_hc0[7]*_t32 + ((_hc0[6]) * (_hc0[6]))*_t32 + _hc0[6]*_t16*_t33 - _hc0[7]*_t27 - _hc0[9]*_t22*_t9 + _t18*_t28*_t9 - 0.12e2*_t23*_t25 + 0.2e1*_t35*_t8*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t7 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_t2*_t3*_t8 - _hc0[5]*_t36 - _hc0[9]*_t37 + 0.6e1*_hc1[1]*_t2*_t28*_t3*_t8 + _hc1[3]*_t1*_t2*_t3 - _t22*_t38;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_t2*_t3*_t8 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[2]*_t2*_t3*_t8 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[1]*_t2*_t3*_t8 + 0.24e2*_hc0[1]*_hc1[0]*_t17*_t2*_t3*_t38 - _hc0[1]*_t39 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[10]*_t37 - _hc0[13]*_t7 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[1]*_t2*_t3*_t8 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_t2*_t3*_t8 - _hc0[6]*_t36 - _t12*_t40*_t41 - _t25*_t28*_t40 - _t26*_t42;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.8e1*_hc0[12]*_hc0[5]*_t15 - 0.4e1*_hc0[12]*_t21 - _hc0[14]*_t7 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t18 + ((_hc0[9]) * (_hc0[9]))*_t19 - 0.6e1*_hc0[9]*_t30 - 0.36e2*_hc0[9]*_t42 + _hc1[4]*_t5 - 0.24e2*_t25*_t38 + 0.12e2*_t28*_t35*_t8 + 0.24e2*_t33*_t41 - _t34*_t39;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_one_minus_g1p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = 0.4e1*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = _t7/(_t5 * _t5);
  const double _t12 = _t10*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.60e2*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (t * t * t);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t17 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _t7/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_t11;
  const double _t22 = _hc0[0]*_t21;
  const double _t23 = 0.10e2*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.50e2*_t2;
  const double _t25 = _hc0[1]*_t10;
  const double _t26 = 0.180e3*_t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = 0.120e3*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = pow(t, 0.5e1);
  const double _t29 = _hc0[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = 0.4680e4*_t15*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = ((_hc0[1]) * (_hc0[1]));
  const double _t32 = _t11*_t31;
  const double _t33 = 0.5e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[2]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc0[0]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.20e2*_t14;
  const double _t37 = _hc0[0]*_t31;
  const double _t38 = 0.90e2*_t17;
  const double _t39 = _t28*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = 0.60e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = 0.2340e4*_t19;
  const double _t43 = _t10*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t11*_t18;
  const double _t45 = 0.15e2*_t44;
  const double _t46 = _hc0[1]*_t45;
  const double _t47 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t48 = 0.45e2*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t11*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _t14*_t21;
  const double _t51 = 0.1170e4*_t19*pow(t, 0.7e1);
  const double _t52 = _hc0[0]*_t51;
  const double _t53 = 0.20e2*_t44;
  const double _t54 = 0.585e3*_t19*pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc0[5]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _hc0[5]*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = 0.10e2*_t44;
  const double _t59 = _hc0[6]*_t58;
  const double _t60 = _hc0[5]*_t34;
  const double _t61 = _t17*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = 0.40e2*_hc0[6];
  const double _t63 = _hc0[6]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = ((_hc0[5]) * (_hc0[5]));
  const double _t65 = _t11*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc0[9]*_t21;
  const double _t67 = _hc0[1]*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t14*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _hc0[5]*_t45;
  const double _t70 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t9*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_hc0[0]*_t6*_t7 - 0.20e2*_t1*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*t + 0.360e3*_t14*_t15*_t17;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.9360e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t18*_t19 + 0.2160e4*_t1*_t15*_t16*_t7 - _t13;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_t6*_t7*t - _t22*_t23;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[1]*_t9 - _t21*_t24 + _t25*_t26;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.1620e4*_hc0[1]*_t10*_t14*_t16*_t7 - _t22*_t27 - _t29*_t30;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2]*_t1*_t6*_t7 - _t32*_t33;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[2]*_t9*t - _t32*_t36 - _t34*_t35 + _t37*_t39;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.810e3*_hc0[0]*_t16*_t18*_t31*_t7 + 0.180e3*_hc0[2]*_t10*_t16*_t18*_t7 + 0.2e1*_hc0[2]*_t6*_t7 - _t24*_t34 - _t31*_t41*_t43 - _t32*_t40;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[2]*_t46 + _hc0[3]*_t20 + _t17*_t47*_t48;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.270e3*_hc0[0]*_hc0[1]*_hc0[2]*_t16*_t28*_t7 - 0.60e2*_hc0[2]*_t50 - _hc0[3]*_t49 + 0.2e1*_hc0[3]*_t6*_t7*t + 0.270e3*_t16*_t28*_t47*_t7 - _t47*_t52;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t54 - _hc0[1]*_hc0[3]*_t53 - ((_hc0[2]) * (_hc0[2]))*_t45 + 0.270e3*_hc0[2]*_t16*_t31*_t41*_t7 + _hc0[4]*_t1*_t6*_t7;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t20;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[5]*_t49 + 0.2e1*_hc0[5]*_t6*_t7*t;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[5]*_t10*_t26 + _hc0[5]*_t9 - _t24*_t55;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_hc0[0]*_t27*_t55 + 0.1620e4*_hc0[5]*_t10*_t14*_t16*_t7 - _hc0[5]*_t28*_t30;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6]*_t1*_t6*_t7 - _t33*_t56;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[0]*_hc0[5]*_t29*_t38 - _hc0[6]*_t49 + _hc0[6]*_t9*t - _t36*_t56;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.810e3*_hc0[0]*_hc0[1]*_hc0[5]*_t16*_t18*_t7 - _hc0[5]*_t25*_t41*_t42 + 0.180e3*_hc0[6]*_t10*_t16*_t18*_t7 - _hc0[6]*_t57 + 0.2e1*_hc0[6]*_t6*_t7 - _t40*_t56;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[1]*_t59 + _hc0[5]*_t31*_t61 + _hc0[7]*_t20 - _t33*_t60;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.180e3*_hc0[0]*_hc0[1]*_hc0[6]*_t16*_t28*_t7 + 0.90e2*_hc0[0]*_hc0[2]*_hc0[5]*_t16*_t28*_t7 + 0.270e3*_hc0[5]*_t16*_t28*_t31*_t7 - _hc0[5]*_t37*_t51 - _hc0[7]*_t49 + 0.2e1*_hc0[7]*_t6*_t7*t - _t36*_t60 - _t50*_t62;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.135e3*_hc0[1]*_hc0[2]*_hc0[5]*_t16*_t41*_t7 - _hc0[2]*_t63 - _hc0[3]*_t33*_t55 - _hc0[5]*_t47*_t54 + 0.135e3*_hc0[6]*_t16*_t31*_t41*_t7 - _hc0[7]*_t46 + _hc0[8]*_t1*_t6*_t7;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t6*_t7 - _t33*_t65;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[0]*_t39*_t64 - _hc0[9]*_t49 + _hc0[9]*_t9*t - _t36*_t65;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.810e3*_hc0[0]*_t16*_t18*_t64*_t7 + 0.180e3*_hc0[9]*_t10*_t16*_t18*_t7 - _hc0[9]*_t57 + 0.2e1*_hc0[9]*_t6*_t7 - _t40*_t65 - _t41*_t43*_t64;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10]*_t20 - _hc0[5]*_t59 - _t33*_t66 + _t61*_t67;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.90e2*_hc0[0]*_hc0[1]*_hc0[9]*_t16*_t28*_t7 + 0.180e3*_hc0[0]*_hc0[5]*_hc0[6]*_t16*_t28*_t7 + 0.270e3*_hc0[1]*_t16*_t28*_t64*_t7 - _hc0[10]*_t49 + 0.2e1*_hc0[10]*_t6*_t7*t - _t36*_t66 - _t52*_t67 - _t62*_t68;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_hc0[1]*_hc0[10]*_t58 + 0.180e3*_hc0[1]*_hc0[5]*_hc0[6]*_t16*_t41*_t7 + _hc0[11]*_t1*_t6*_t7 + 0.45e2*_hc0[2]*_t16*_t41*_t64*_t7 - _hc0[5]*_hc0[7]*_t58 - ((_hc0[6]) * (_hc0[6]))*_t58 + 0.45e2*_hc0[9]*_t16*_t31*_t41*_t7 - _hc0[9]*_t33*_t34 - _t31*_t54*_t64;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t20 - _hc0[9]*_t69 + _t17*_t48*_t70;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.270e3*_hc0[0]*_hc0[5]*_hc0[9]*_t16*_t28*_t7 - _hc0[12]*_t49 + 0.2e1*_hc0[12]*_t6*_t7*t - 0.60e2*_hc0[9]*_t68 + 0.270e3*_t16*_t28*_t7*_t70 - _t52*_t70;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.135e3*_hc0[1]*_hc0[5]*_hc0[9]*_t16*_t41*_t7 - _hc0[1]*_t54*_t70 - _hc0[10]*_t69 - _hc0[12]*_t21*_t33 + _hc0[13]*_t1*_t6*_t7 + 0.135e3*_hc0[6]*_t16*_t41*_t64*_t7 - _hc0[9]*_t63;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[12]*_hc0[5]*_t53 + _hc0[14]*_t1*_t6*_t7 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t54 - ((_hc0[9]) * (_hc0[9]))*_t45 + 0.270e3*_hc0[9]*_t16*_t41*_t64*_t7;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_g1m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = -_hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = my_piecewise3(_t3, -_t5*t, 0);
  const double _t7 = (0.1e1 / 0.4e1)/pow(_t4, 0.5e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, -_t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = pow(_t4, -0.9e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = pow(_t4, -0.13e2 / 0.4e1);
  const double _t13 = (0.45e2 / 0.64e2)*_t12;
  const double _t14 = (0.15e2 / 0.16e2)*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.585e3 / 0.256e3)/pow(_t4, 0.17e2 / 0.4e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, -_hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.8e1*_hc0[1];
  const double _t20 = my_piecewise3(_t3, -_t19*t, 0);
  const double _t21 = (0.5e1 / 0.16e2)*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, -_t19, 0);
  const double _t24 = (0.5e1 / 0.8e1)*_t10;
  const double _t25 = _t20*_t24;
  const double _t26 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t14*_t6;
  const double _t28 = (0.135e3 / 0.64e2)*_t20;
  const double _t29 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t18*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t12*_t30;
  const double _t32 = (0.135e3 / 0.64e2)*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = my_piecewise3(_t3, -_hc0[2]*_t1, 0);
  const double _t34 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.8e1*_hc0[2];
  const double _t36 = my_piecewise3(_t3, -_t35*t, 0);
  const double _t37 = _t13*_t34;
  const double _t38 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _t21*_t33;
  const double _t40 = _t18*_t24;
  const double _t41 = _t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = my_piecewise3(_t3, -_hc0[3]*_t1, 0);
  const double _t43 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.8e1*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t21*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t14*_t33;
  const double _t47 = _t14*_t18;
  const double _t48 = _t16*_t43;
  const double _t49 = _t12*_t34;
  const double _t50 = (0.5e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = my_piecewise3(_t3, -_hc0[5]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.8e1*_hc0[5];
  const double _t53 = my_piecewise3(_t3, -_t52*t, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = my_piecewise3(_t3, -_t52, 0);
  const double _t55 = _t21*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = (0.135e3 / 0.64e2)*_t53;
  const double _t57 = _t51*_t8;
  const double _t58 = _t12*_t6;
  const double _t59 = (0.135e3 / 0.64e2)*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = my_piecewise3(_t3, -_hc0[6]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = 0.8e1*_hc0[6];
  const double _t62 = my_piecewise3(_t3, -_t61*t, 0);
  const double _t63 = _t13*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t21*_t8;
  const double _t65 = _t51*_t58;
  const double _t66 = (0.45e2 / 0.32e2)*_t20;
  const double _t67 = (0.45e2 / 0.32e2)*_t31;
  const double _t68 = _t18*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = my_piecewise3(_t3, -_hc0[7]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _t12*_t68;
  const double _t71 = _t16*_t34;
  const double _t72 = (0.135e3 / 0.64e2)*_t60;
  const double _t73 = (0.135e3 / 0.64e2)*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = my_piecewise3(_t3, -_hc0[9]*_t1, 0);
  const double _t75 = (_t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.8e1*_hc0[9];
  const double _t77 = my_piecewise3(_t3, -_t76*t, 0);
  const double _t78 = _t13*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t24*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = my_piecewise3(_t3, -_hc0[10]*_t1, 0);
  const double _t81 = my_piecewise3(_t3, -_hc0[12]*_t1, 0);
  const double _t82 = (_t51 * _t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _t14*_t74;
  const double _t84 = _t14*_t51;
  const double _t85 = _t16*_t82;
  const double _t86 = _t12*_t75;
#endif

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.5e1 / 0.16e2)*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.135e3 / 0.32e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t18*_t7;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t18*_t26 + _t22*_t8 - _t23*_t7 + _t25*_t6;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t15*_t20 - _t17*_t28 + _t18*_t29 + _t23*_t27 - _t32*_t8;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*_t34 - _t33*_t7;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = (0.5e1 / 0.8e1)*_t10*_t18*_t20 + (0.5e1 / 0.16e2)*_t10*_t33*_t6 - _t36*_t7 - _t37*_t6;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = (_t20 * _t20)*_t24 - 0.45e2 / 0.16e2*_t20*_t31 + _t23*_t40 - _t26*_t33 + _t34*_t41 + _t36*_t38 - _t37*_t8 + _t39*_t8 - _t7*my_piecewise3(_t3, -_t35, 0);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.15e2 / 0.16e2)*_t10*_t18*_t33 - _t13*_t43 - _t42*_t7;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t20*_t46 - _t28*_t49 - _t32*_t33 + _t36*_t47 + _t42*_t45 + _t48*_t6 - _t7*my_piecewise3(_t3, -_hc0[3]*_t44, 0);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t14*(_t33 * _t33) + _t16*(_t18 * _t18 * _t18 * _t18) + _t18*_t42*_t50 - 0.135e3 / 0.32e2*_t33*_t49 - _t7*my_piecewise3(_t3, -_hc0[4]*_t1, 0);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t51*_t7;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t45*_t51 - _t53*_t7;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t26*_t51 + _t38*_t53 - _t54*_t7 + _t55*_t8;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t15*_t53 - _t17*_t56 + _t27*_t54 + _t29*_t51 - _t57*_t59;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t22*_t51 - _t60*_t7;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t20*_t55 + _t22*_t53 - _t30*_t63 + _t45*_t60 - _t62*_t7;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t13*_t18*_t57 + _t22*_t54 + _t23*_t55 + _t25*_t53 - _t26*_t60 + _t38*_t62 + _t41*_t68 - _t53*_t67 + _t60*_t64 - _t65*_t66 - _t7*my_piecewise3(_t3, -_t61, 0);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.5e1 / 0.8e1)*_t10*_t18*_t60 + (0.5e1 / 0.16e2)*_t10*_t33*_t51 - _t37*_t51 - _t69*_t7;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t25*_t60 - _t33*_t6*_t63 + _t36*_t55 - _t37*_t53 + _t39*_t53 + _t40*_t62 + _t45*_t69 + _t51*_t6*_t71 - _t60*_t67 - _t66*_t70 - _t7*my_piecewise3(_t3, -_hc0[7]*_t44, 0);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_t33*_t73 + _t42*_t55 + _t46*_t60 + _t47*_t69 + _t48*_t51 - _t49*_t72 - _t7*my_piecewise3(_t3, -_hc0[8]*_t1, 0);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t75 - _t7*_t74;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = (0.5e1 / 0.8e1)*_t10*_t51*_t53 + (0.5e1 / 0.16e2)*_t10*_t6*_t74 - _t6*_t78 - _t7*_t77;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t24*(_t53 * _t53) - _t26*_t74 + _t38*_t77 + _t41*_t75 - 0.45e2 / 0.16e2*_t53*_t65 + _t54*_t79 + _t64*_t74 - _t7*my_piecewise3(_t3, -_t76, 0) - _t78*_t8;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.5e1 / 0.16e2)*_t10*_t18*_t74 + (0.5e1 / 0.8e1)*_t10*_t51*_t60 - _t18*_t78 - _t7*_t80;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t13*_t30*_t74 + _t16*_t30*_t75 + _t20*_t21*_t74 - _t20*_t78 + _t22*_t77 + _t24*_t53*_t60 + _t45*_t80 - 0.45e2 / 0.32e2*_t53*_t70 - 0.45e2 / 0.32e2*_t60*_t65 + _t62*_t79 - _t7*my_piecewise3(_t3, -_hc0[10]*_t44, 0);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t24*(_t60 * _t60) - _t33*_t78 - _t37*_t74 + _t39*_t74 + _t40*_t80 - 0.45e2 / 0.16e2*_t60*_t70 + _t69*_t79 - _t7*my_piecewise3(_t3, -_hc0[11]*_t1, 0) + _t71*_t75;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.15e2 / 0.16e2)*_t10*_t51*_t74 - _t13*_t82 - _t7*_t81;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t45*_t81 - _t51*_t59*_t74 + _t53*_t83 - _t56*_t86 + _t6*_t85 - _t7*my_piecewise3(_t3, -_hc0[12]*_t44, 0) + _t77*_t84;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t18*_t85 + _t22*_t81 + _t60*_t83 - _t7*my_piecewise3(_t3, -_hc0[13]*_t1, 0) - _t72*_t86 - _t73*_t74 + _t80*_t84;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t14*(_t74 * _t74) + _t16*(_t51 * _t51 * _t51 * _t51) + _t50*_t51*_t81 - _t7*my_piecewise3(_t3, -_hc0[14]*_t1, 0) - 0.135e3 / 0.32e2*_t74*_t86;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_one_minus_g2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (t * t * t * t);
  const double _t3 = _t1*_t2;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (t * t * t);
  const double _t7 = pow(t, 0.7e1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (t * t);
  const double _t12 = _t1*_t5;
  const double _t13 = pow(t, 0.6e1);
  const double _t14 = pow(t, 0.10e2);
  const double _t15 = pow(_hc0[0], 0.6e1);
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(t, 0.5e1);
  const double _t19 = pow(t, 0.9e1);
  const double _t20 = pow(t, 0.13e2);
  const double _t21 = pow(_hc0[0], 0.8e1);
  const double _t22 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t23 = _t21*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(t, 0.12e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(t, 0.16e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = _t24*_t9;
  const double _t31 = 0.2e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.8e1*_t6;
  const double _t33 = _hc0[0]*_t5;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _t29*_t9;
  const double _t36 = 0.24e2*_t7;
  const double _t37 = 0.16e2*_hc0[1];
  const double _t38 = pow(_hc0[0], 0.5e1);
  const double _t39 = _t16*pow(t, 0.11e2);
  const double _t40 = _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.200e3*_t13;
  const double _t42 = 0.192e3*_hc0[1];
  const double _t43 = pow(_hc0[0], 0.7e1);
  const double _t44 = _t22*pow(t, 0.14e2);
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*t;
  const double _t47 = 0.1296e4*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[1]*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.5280e4*_t16*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc0[1]*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.7104e4*_t20*_t43;
  const double _t52 = _hc0[1]*_t27;
  const double _t53 = 0.3072e4*pow(_hc0[0], 0.9e1)*pow(t, 0.17e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = 0.2e1*_t2;
  const double _t55 = _hc0[2]*_t33;
  const double _t56 = ((_hc0[1]) * (_hc0[1]));
  const double _t57 = _t5*_t56;
  const double _t58 = _hc0[2]*_t28;
  const double _t59 = _t1*_t56;
  const double _t60 = 0.10e2*_t30;
  const double _t61 = _t56*_t8;
  const double _t62 = _t16*_t25;
  const double _t63 = 0.8e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t58*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.16e2*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t59*_t9;
  const double _t67 = 0.88e2*_t7;
  const double _t68 = 0.176e3*_t39;
  const double _t69 = _t15*_t56;
  const double _t70 = pow(t, 0.15e2);
  const double _t71 = _t22*_t70;
  const double _t72 = 0.96e2*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = 0.24e2*_t11;
  const double _t74 = _t14*_t16;
  const double _t75 = 0.368e3*_t38*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.192e3*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.648e3*_t13;
  const double _t78 = 0.2640e4*_t74;
  const double _t79 = 0.3552e4*_t44;
  const double _t80 = _t27*_t56;
  const double _t81 = 0.1536e4*_t21*pow(t, 0.18e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = 0.24e2*_t30;
  const double _t83 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t84 = _hc0[0]*_t83;
  const double _t85 = _hc0[3]*_t28;
  const double _t86 = _hc0[1]*_hc0[2];
  const double _t87 = _t1*_t30;
  const double _t88 = 0.30e2*_t87;
  const double _t89 = _t38*_t83;
  const double _t90 = _t22*_t26;
  const double _t91 = 0.48e2*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t5*_t6;
  const double _t93 = _t7*_t9;
  const double _t94 = 0.192e3*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = _t36*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _t1*_t93;
  const double _t97 = 0.264e3*_t96;
  const double _t98 = _t39*_t8;
  const double _t99 = 0.528e3*_t98;
  const double _t100 = 0.288e3*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t15*_t50*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = 0.1056e4*_t39;
  const double _t103 = 0.1632e4*_t71;
  const double _t104 = _t27*_t83;
  const double _t105 = 0.768e3*_t43*pow(t, 0.19e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = _t33*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t2*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = 0.8e1*_t107;
  const double _t109 = _hc0[1]*_hc0[3];
  const double _t110 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t111 = ((_hc0[2]) * (_hc0[2]));
  const double _t112 = 0.6e1*_t107;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = _t28*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = 0.144e3*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _hc0[0]*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _t115*_t30;
  const double _t117 = 0.40e2*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _t62*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = 0.32e2*_t118;
  const double _t120 = 0.312e3*_t62;
  const double _t121 = _t1*_t120;
  const double _t122 = 0.672e3*_t90;
  const double _t123 = _t122*_t8;
  const double _t124 = 0.24e2*_t118;
  const double _t125 = pow(t, 0.20e2);
  const double _t126 = 0.384e3*_t125*_t15;
  const double _t127 = _t126*_t27;
  const double _t128 = _t56*_t62;
  const double _t129 = _t38*_t56;
  const double _t130 = _t129*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t131 = _hc0[5]*_t33;
  const double _t132 = _hc0[5]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = _t132*_t9;
  const double _t134 = _hc0[5]*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc0[5]*_t5;
  const double _t136 = _hc0[1]*_t135;
  const double _t137 = _hc0[1]*_hc0[5];
  const double _t138 = _t1*_t60;
  const double _t139 = _t137*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = _hc0[6]*_t33;
  const double _t141 = _hc0[6]*_t28;
  const double _t142 = _t1*_t137*_t9;
  const double _t143 = 0.96e2*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t41*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = 0.4e1*_t107;
  const double _t146 = _hc0[6]*_t145;
  const double _t147 = _hc0[2]*_t135;
  const double _t148 = _hc0[5]*_t82;
  const double _t149 = 0.20e2*_t87;
  const double _t150 = _hc0[1]*_hc0[6];
  const double _t151 = _hc0[2]*_hc0[5];
  const double _t152 = _hc0[6]*_t118;
  const double _t153 = _t151*_t8;
  const double _t154 = 0.72e2*_t62;
  const double _t155 = _t132*_t56;
  const double _t156 = _t134*_t56;
  const double _t157 = _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _hc0[6]*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _t28*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = 0.176e3*_t96;
  const double _t161 = _t1*_t67*_t9;
  const double _t162 = 0.352e3*_t98;
  const double _t163 = _t15*_t71;
  const double _t164 = _hc0[6]*_t42;
  const double _t165 = _hc0[1]*_hc0[7];
  const double _t166 = _hc0[6]*_t112;
  const double _t167 = _hc0[0]*_t30;
  const double _t168 = 0.72e2*_hc0[5]*_t167;
  const double _t169 = 0.72e2*_hc0[6];
  const double _t170 = _hc0[2]*_hc0[6];
  const double _t171 = _hc0[3]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t63*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _t29*_t62;
  const double _t174 = 0.216e3*_t173;
  const double _t175 = _t48*_t90;
  const double _t176 = _hc0[5]*_t83;
  const double _t177 = 0.216e3*_t141;
  const double _t178 = 0.144e3*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = ((_hc0[5]) * (_hc0[5]));
  const double _t180 = _t179*_t5;
  const double _t181 = _t1*_t179;
  const double _t182 = _t179*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = _t181*_t9;
  const double _t184 = _t15*_t179;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _hc0[9]*_t28;
  const double _t186 = _t179*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = _hc0[1]*_hc0[9];
  const double _t188 = _t187*_t5;
  const double _t189 = _t179*_t82;
  const double _t190 = _hc0[0]*_t189;
  const double _t191 = _hc0[5]*_hc0[6];
  const double _t192 = 0.16e2*_hc0[5];
  const double _t193 = _t179*_t29;
  const double _t194 = _t179*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = _hc0[0]*_t179;
  const double _t196 = _hc0[1]*_hc0[10];
  const double _t197 = _t5*_t54;
  const double _t198 = _hc0[2]*_hc0[9];
  const double _t199 = _hc0[5]*_hc0[7];
  const double _t200 = ((_hc0[6]) * (_hc0[6]));
  const double _t201 = _t179*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t203 = _hc0[0]*_t202;
  const double _t204 = _hc0[5]*_hc0[9];
  const double _t205 = _t202*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = _hc0[1]*_hc0[12];
  const double _t207 = _hc0[10]*_hc0[5];
  const double _t208 = _hc0[1]*_t202;
  const double _t209 = _t195*_t30;
  const double _t210 = _hc0[6]*_hc0[9];
  const double _t211 = _t179*_t62;
  const double _t212 = _t201*_t90;
  const double _t213 = _hc0[12]*_hc0[5];
  const double _t214 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t215 = ((_hc0[9]) * (_hc0[9]));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t1*_t5*_t6 - 0.4e1*_t10*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.44e2*_t10*_t13 + 0.12e2*_t11*_t12 + 0.32e2*_t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.24e2*_t1*_t5*t - 0.312e3*_t10*_t18 + 0.672e3*_t15*_t16*_t19 - 0.384e3*_t20*_t23;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.6144e4*pow(_hc0[0], 0.10e2)*_t26*_t27 - 0.1656e4*_t10*_t2 + 0.24e2*_t12 + 0.8544e4*_t17*_t24 - 0.13056e5*_t23*_t25;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.2e1*_hc0[0]*_hc0[1]*_t2*_t5 - _t29*_t31;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t32*_t34 - _t35*_t36 + _t37*_t40;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.24e2*_hc0[0]*_hc0[1]*_t11*_t5 + 0.368e3*_hc0[1]*_t14*_t16*_t38 - _t35*_t41 - _t42*_t45;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t34*_t46 - _t35*_t47 + _t48*_t49 - _t50*_t51 + _t52*_t53;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t31*_t58 + _t54*_t55 + _t54*_t57 - _t59*_t60 + _t61*_t63;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[2]*_t65 + _t32*_t55 + _t32*_t57 - _t36*_t64 + _t61*_t68 - _t66*_t67 - _t69*_t72;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[2]*_t75 - _hc0[2]*_t76 - _t41*_t64 + _t55*_t73 + _t57*_t73 + _t61*_t78 - _t66*_t77 - _t69*_t79 + _t80*_t81;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc0[0]*_hc0[3]*_t2*_t5 + 0.24e2*_hc0[1]*_hc0[2]*_t16*_t25*_t8 + 0.6e1*_hc0[1]*_hc0[2]*_t2*_t5 + 0.72e2*_t16*_t25*_t28*_t83 - _t31*_t85 - _t82*_t84 - _t86*_t88 - _t89*_t91;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[3]*_t32*_t33 + _hc0[3]*_t65 - _t100*_t101 + _t102*_t28*_t83 - _t103*_t89 + _t104*_t105 - _t84*_t94 - _t85*_t95 + 0.24e2*_t86*_t92 - _t86*_t97 + _t86*_t99;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[4]*_t106 - _hc0[4]*_t113 - _t100*_t130 + _t108*_t109 - _t109*_t117 + _t109*_t119 + _t110*_t121 - _t110*_t123 + _t110*_t127 - _t110*_t82 + _t111*_t112 + _t111*_t124 - _t111*_t88 - _t114*_t116 + 0.432e3*_t128*_t58;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.2e1*_hc0[0]*_hc0[5]*_t2*_t5 - _hc0[5]*_t113;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[5]*_t65 + _t131*_t32 - _t132*_t95;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.24e2*_hc0[0]*_hc0[5]*_t11*_t5 + 0.368e3*_hc0[5]*_t14*_t16*_t38 - _hc0[5]*_t76 - _t133*_t41;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_hc0[5]*_t22*_t51 + _hc0[5]*_t27*_t53 + _t131*_t46 - _t133*_t47 + _t134*_t49;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6]*_t106 - _hc0[6]*_t113 + _t136*_t54 - _t137*_t138 + _t139*_t63;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_hc0[5]*_t143 + _hc0[6]*_t65 + _t136*_t32 + _t139*_t68 + _t140*_t32 - _t141*_t95 - _t142*_t67;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[5]*_t52*_t81 + _hc0[6]*_t75 - _hc0[6]*_t76 + _t136*_t73 - _t137*_t15*_t79 + _t139*_t78 + _t140*_t73 - _t141*_t144 - _t142*_t77;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[1]*_t146 + _hc0[7]*_t106 - _hc0[7]*_t113 - _t115*_t148 - _t138*_t151 + _t147*_t54 - _t149*_t150 + _t152*_t37 + _t153*_t63 + _t154*_t155 - _t156*_t91;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[5]*_t105*_t80 - _hc0[5]*_t115*_t94 + _hc0[7]*_t157 - _hc0[7]*_t159 + _hc0[7]*_t65 + _t102*_t155 - _t103*_t156 + _t147*_t32 - _t15*_t151*_t72 - _t150*_t160 + _t150*_t162 - _t151*_t161 + _t153*_t68 + _t158*_t37 - _t163*_t164;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[2]*_t166 + _hc0[3]*_t135*_t54 + _hc0[5]*_t104*_t126 - _hc0[5]*_t114*_t175 + _hc0[8]*_t106 - _hc0[8]*_t113 + _t112*_t165 - _t116*_t169 + _t121*_t176 - _t123*_t176 + _t124*_t165 + _t124*_t170 + _t128*_t177 - _t130*_t178 - _t138*_t171 - _t148*_t83 + _t151*_t174 - _t165*_t88 - _t168*_t86 - _t170*_t88 + _t171*_t172;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t106 - _hc0[9]*_t113 + _t180*_t54 - _t181*_t60 + _t182*_t63;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[9]*_t157 - _hc0[9]*_t159 + _hc0[9]*_t65 + _t180*_t32 + _t182*_t68 - _t183*_t67 - _t184*_t72;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[9]*_t33*_t73 + _hc0[9]*_t75 - _hc0[9]*_t76 - _t144*_t185 + _t180*_t73 + _t182*_t78 - _t183*_t77 - _t184*_t79 + _t186*_t81;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t190 + _hc0[10]*_t106 - _hc0[10]*_t113 + _hc0[5]*_t146 - _t138*_t187 - _t149*_t191 + _t152*_t192 + _t154*_t193 + _t172*_t187 + _t188*_t54 - _t194*_t91;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[10]*_t157 - _hc0[10]*_t159 + _hc0[10]*_t65 - _hc0[9]*_t143 + _t102*_t193 - _t103*_t194 + _t105*_t179*_t52 + _t158*_t192 - _t160*_t191 - _t161*_t187 + _t162*_t191 - 0.192e3*_t163*_t191 + _t187*_t68*_t8 + _t188*_t32 - _t195*_t42*_t93;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[10]*_t118*_t37 + _hc0[11]*_t106 - _hc0[11]*_t113 - _hc0[2]*_t190 - _hc0[2]*_t201*_t91 - 0.96e2*_hc0[6]*_t137*_t167 + _hc0[7]*_t118*_t192 - _hc0[9]*_t115*_t82 - _hc0[9]*_t129*_t91 + 0.16e2*_t118*_t200 + _t120*_t179*_t59 - _t122*_t179*_t61 + 0.384e3*_t125*_t186*_t69 - _t134*_t164*_t90 - _t138*_t198 + _t145*_t196 + _t145*_t199 + _t145*_t200 - _t149*_t196 - _t149*_t199 - _t149*_t200 + _t154*_t179*_t58 + _t154*_t185*_t56 + _t172*_t198 + 0.288e3*_t173*_t191 - _t189*_t56 + _t197*_t198;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_hc0[0]*_hc0[12]*_t2*_t5 - _hc0[12]*_t113 + 0.24e2*_hc0[5]*_hc0[9]*_t16*_t25*_t8 + 0.6e1*_hc0[5]*_hc0[9]*_t2*_t5 + 0.72e2*_t16*_t202*_t25*_t28 - _t203*_t82 - _t204*_t88 - _t205*_t91;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[12]*_t157 - _hc0[12]*_t159 + _hc0[12]*_t65 + _t102*_t202*_t28 - _t103*_t205 + _t105*_t202*_t27 - 0.288e3*_t163*_t204 - _t203*_t94 + 0.24e2*_t204*_t92 - _t204*_t97 + _t204*_t99;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[13]*_t106 - _hc0[13]*_t113 + _hc0[9]*_t166 + _t112*_t207 + _t121*_t208 + _t124*_t207 + _t124*_t210 + _t126*_t202*_t52 - _t138*_t206 - _t168*_t187 - _t169*_t209 + _t172*_t206 + _t174*_t204 - 0.144e3*_t175*_t204 + _t177*_t211 - _t178*_t212 + _t197*_t206 - 0.672e3*_t202*_t26*_t50*_t8 - _t207*_t88 - _t208*_t82 - _t210*_t88;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14]*_t106 - _hc0[14]*_t113 - 0.144e3*_hc0[9]*_t209 - 0.288e3*_hc0[9]*_t212 + _t108*_t213 + _t112*_t215 - _t117*_t213 + _t119*_t213 + _t121*_t214 - _t123*_t214 + _t124*_t215 + _t127*_t214 + 0.432e3*_t185*_t211 - _t214*_t82 - _t215*_t88;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_g3p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.10e2*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.20e2*_hc0[0];
  const double _t6 = my_piecewise3(_t3, _t5*t, 0);
  const double _t7 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, _t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t13 = 0.6e1*_t12;
  const double _t14 = 0.6e1*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 0.24e2/pow(_t4, 0.5e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, _hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.20e2*_hc0[1];
  const double _t20 = my_piecewise3(_t3, _t19*t, 0);
  const double _t21 = 0.2e1*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, _t19, 0);
  const double _t24 = 0.4e1*_t10;
  const double _t25 = _t20*_t24;
  const double _t26 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t14*_t6;
  const double _t28 = 0.18e2*_t20;
  const double _t29 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t18*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t12*_t30;
  const double _t32 = 0.18e2*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = my_piecewise3(_t3, _hc0[2]*_t1, 0);
  const double _t34 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.20e2*_hc0[2];
  const double _t36 = my_piecewise3(_t3, _t35*t, 0);
  const double _t37 = _t13*_t34;
  const double _t38 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _t21*_t33;
  const double _t40 = _t18*_t24;
  const double _t41 = _t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = my_piecewise3(_t3, _hc0[3]*_t1, 0);
  const double _t43 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.20e2*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t21*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t14*_t33;
  const double _t47 = _t14*_t18;
  const double _t48 = _t16*_t43;
  const double _t49 = _t12*_t34;
  const double _t50 = 0.8e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = my_piecewise3(_t3, _hc0[5]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.20e2*_hc0[5];
  const double _t53 = my_piecewise3(_t3, _t52*t, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = my_piecewise3(_t3, _t52, 0);
  const double _t55 = _t21*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = 0.18e2*_t53;
  const double _t57 = _t51*_t8;
  const double _t58 = _t12*_t6;
  const double _t59 = 0.18e2*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = my_piecewise3(_t3, _hc0[6]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = 0.20e2*_hc0[6];
  const double _t62 = my_piecewise3(_t3, _t61*t, 0);
  const double _t63 = _t13*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t21*_t8;
  const double _t65 = _t51*_t58;
  const double _t66 = 0.12e2*_t20;
  const double _t67 = 0.12e2*_t31;
  const double _t68 = _t18*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = my_piecewise3(_t3, _hc0[7]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _t12*_t68;
  const double _t71 = _t16*_t34;
  const double _t72 = 0.18e2*_t60;
  const double _t73 = 0.18e2*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = my_piecewise3(_t3, _hc0[9]*_t1, 0);
  const double _t75 = (_t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.20e2*_hc0[9];
  const double _t77 = my_piecewise3(_t3, _t76*t, 0);
  const double _t78 = _t13*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t24*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = my_piecewise3(_t3, _hc0[10]*_t1, 0);
  const double _t81 = my_piecewise3(_t3, _hc0[12]*_t1, 0);
  const double _t82 = (_t51 * _t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _t14*_t74;
  const double _t84 = _t14*_t51;
  const double _t85 = _t16*_t82;
  const double _t86 = _t12*_t75;
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.36e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t18*_t7;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t18*_t26 + _t22*_t8 - _t23*_t7 + _t25*_t6;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t15*_t20 - _t17*_t28 + _t18*_t29 + _t23*_t27 - _t32*_t8;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*_t34 - _t33*_t7;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_t10*_t18*_t20 + 0.2e1*_t10*_t33*_t6 - _t36*_t7 - _t37*_t6;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = (_t20 * _t20)*_t24 - 0.24e2*_t20*_t31 + _t23*_t40 - _t26*_t33 + _t34*_t41 + _t36*_t38 - _t37*_t8 + _t39*_t8 - _t7*my_piecewise3(_t3, _t35, 0);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_t10*_t18*_t33 - _t13*_t43 - _t42*_t7;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t20*_t46 - _t28*_t49 - _t32*_t33 + _t36*_t47 + _t42*_t45 + _t48*_t6 - _t7*my_piecewise3(_t3, _hc0[3]*_t44, 0);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t14*(_t33 * _t33) + _t16*(_t18 * _t18 * _t18 * _t18) + _t18*_t42*_t50 - 0.36e2*_t33*_t49 - _t7*my_piecewise3(_t3, _hc0[4]*_t1, 0);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t51*_t7;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t45*_t51 - _t53*_t7;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t26*_t51 + _t38*_t53 - _t54*_t7 + _t55*_t8;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t15*_t53 - _t17*_t56 + _t27*_t54 + _t29*_t51 - _t57*_t59;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t22*_t51 - _t60*_t7;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t20*_t55 + _t22*_t53 - _t30*_t63 + _t45*_t60 - _t62*_t7;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t13*_t18*_t57 + _t22*_t54 + _t23*_t55 + _t25*_t53 - _t26*_t60 + _t38*_t62 + _t41*_t68 - _t53*_t67 + _t60*_t64 - _t65*_t66 - _t7*my_piecewise3(_t3, _t61, 0);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_t10*_t18*_t60 + 0.2e1*_t10*_t33*_t51 - _t37*_t51 - _t69*_t7;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t25*_t60 - _t33*_t6*_t63 + _t36*_t55 - _t37*_t53 + _t39*_t53 + _t40*_t62 + _t45*_t69 + _t51*_t6*_t71 - _t60*_t67 - _t66*_t70 - _t7*my_piecewise3(_t3, _hc0[7]*_t44, 0);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_t33*_t73 + _t42*_t55 + _t46*_t60 + _t47*_t69 + _t48*_t51 - _t49*_t72 - _t7*my_piecewise3(_t3, _hc0[8]*_t1, 0);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t75 - _t7*_t74;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_t10*_t51*_t53 + 0.2e1*_t10*_t6*_t74 - _t6*_t78 - _t7*_t77;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t24*(_t53 * _t53) - _t26*_t74 + _t38*_t77 + _t41*_t75 - 0.24e2*_t53*_t65 + _t54*_t79 + _t64*_t74 - _t7*my_piecewise3(_t3, _t76, 0) - _t78*_t8;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.2e1*_t10*_t18*_t74 + 0.4e1*_t10*_t51*_t60 - _t18*_t78 - _t7*_t80;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t13*_t30*_t74 + _t16*_t30*_t75 + _t20*_t21*_t74 - _t20*_t78 + _t22*_t77 + _t24*_t53*_t60 + _t45*_t80 - 0.12e2*_t53*_t70 - 0.12e2*_t60*_t65 + _t62*_t79 - _t7*my_piecewise3(_t3, _hc0[10]*_t44, 0);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t24*(_t60 * _t60) - _t33*_t78 - _t37*_t74 + _t39*_t74 + _t40*_t80 - 0.24e2*_t60*_t70 + _t69*_t79 - _t7*my_piecewise3(_t3, _hc0[11]*_t1, 0) + _t71*_t75;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t10*_t51*_t74 - _t13*_t82 - _t7*_t81;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t45*_t81 - _t51*_t59*_t74 + _t53*_t83 - _t56*_t86 + _t6*_t85 - _t7*my_piecewise3(_t3, _hc0[12]*_t44, 0) + _t77*_t84;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t18*_t85 + _t22*_t81 + _t60*_t83 - _t7*my_piecewise3(_t3, _hc0[13]*_t1, 0) - _t72*_t86 - _t73*_t74 + _t80*_t84;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t14*(_t74 * _t74) + _t16*(_t51 * _t51 * _t51 * _t51) + _t50*_t51*_t81 - _t7*my_piecewise3(_t3, _hc0[14]*_t1, 0) - 0.36e2*_t74*_t86;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_H1p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
  lak_g3p(p, rs, z, t, _hc2);
  double _hc3[35];
  lak_one_minus_g2(p, rs, z, t, _hc3);
  double _hc4[35];
  lak_one_minus_g1p(p, rs, z, t, _hc4);
  double _hc5[15];
  lak_w1(p, rs, z, _hc5);
  const double _t1 = _hc2[0] + _hc3[0];
  const double _t2 = _hc4[0]*_hc5[0];
  const double _t3 = _t1*_t2 + 0.1e1;
  const double _t4 = _t3 > XC_MIN;
  const double _t5 = my_piecewise3(_t4, _t3, XC_MIN);
  const double _t6 = log(_t5);
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / (M_PI * M_PI));
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc2[1] + _hc3[1];
  const double _t14 = _hc5[0]*_t1;
  const double _t15 = my_piecewise3(_t4, _hc4[1]*_t14 + _t13*_t2, 0);
  const double _t16 = (0.1e1 / (_t5));
  const double _t17 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (_t15 * _t15);
  const double _t19 = (0.1e1 / (_t5 * _t5));
  const double _t20 = _t12*_t19;
  const double _t21 = _hc2[2] + _hc3[2];
  const double _t22 = _hc4[1]*_hc5[0];
  const double _t23 = 0.2e1*_t22;
  const double _t24 = my_piecewise3(_t4, _hc4[2]*_t14 + _t13*_t23 + _t2*_t21, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = (_t15 * _t15 * _t15);
  const double _t26 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t27 = _t12*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = _hc2[3] + _hc3[3];
  const double _t30 = 0.3e1*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc5[0]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.3e1*_hc4[2];
  const double _t33 = my_piecewise3(_t4, _hc4[3]*_t14 + _t2*_t29 + _t21*_t30 + _t31*_t32, 0);
  const double _t34 = 0.3e1*_t20;
  const double _t35 = _t15*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = 0.6e1*_t12/(_t5 * _t5 * _t5 * _t5);
  const double _t37 = _hc5[0]*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _t15*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t40 = (_t7 * _t7);
  const double _t41 = _t11*_t40;
  const double _t42 = _t41*_t6;
  const double _t43 = _hc2[5] + _hc3[5];
  const double _t44 = _hc4[0]*_hc5[1];
  const double _t45 = my_piecewise3(_t4, _hc4[5]*_t14 + _t1*_t44 + _t2*_t43, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _t39*_t41;
  const double _t47 = _t15*_t16;
  const double _t48 = _hc2[6] + _hc3[6];
  const double _t49 = _hc5[0]*_t43;
  const double _t50 = _hc5[1]*_t1;
  const double _t51 = _hc4[5]*_hc5[0];
  const double _t52 = my_piecewise3(_t4, _hc4[1]*_t49 + _hc4[1]*_t50 + _hc4[6]*_t14 + _t13*_t44 + _t13*_t51 + _t2*_t48, 0);
  const double _t53 = _t20*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t16*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _t18*_t28;
  const double _t57 = _hc2[7] + _hc3[7];
  const double _t58 = _hc4[1]*_hc5[1];
  const double _t59 = 0.2e1*_t58;
  const double _t60 = 0.2e1*_hc4[6];
  const double _t61 = my_piecewise3(_t4, _hc4[2]*_t49 + _hc4[2]*_t50 + _hc4[7]*_t14 + _t13*_t59 + _t2*_t57 + _t21*_t44 + _t21*_t51 + _t23*_t48 + _t31*_t60, 0);
  const double _t62 = 0.2e1*_t20;
  const double _t63 = _t15*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t26*_t46;
  const double _t65 = 0.2e1*_t64;
  const double _t66 = _t25*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = 0.3e1*_t46;
  const double _t68 = _t15*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _t67*_t68;
  const double _t70 = 0.6e1*_t52;
  const double _t71 = _t34*_t52;
  const double _t72 = 0.6e1*_t15;
  const double _t73 = 0.3e1*_t21;
  const double _t74 = _hc4[2]*_hc5[0];
  const double _t75 = 0.3e1*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc5[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.3e1*_hc4[6];
  const double _t78 = 0.3e1*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t80 = _hc0[5] - _hc1[5];
  const double _t81 = _t11*_t39*_t80;
  const double _t82 = _t6*_t7;
  const double _t83 = (_t45 * _t45);
  const double _t84 = 0.2e1*_t55;
  const double _t85 = _hc2[9] + _hc3[9];
  const double _t86 = _hc4[0]*_hc5[2];
  const double _t87 = 0.2e1*_t44;
  const double _t88 = 0.2e1*_hc4[5];
  const double _t89 = my_piecewise3(_t4, _hc4[9]*_t14 + _t1*_t86 + _t2*_t85 + _t43*_t87 + _t49*_t88 + _t50*_t88, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t41*_t79;
  const double _t91 = _t7*_t81;
  const double _t92 = _t28*_t83;
  const double _t93 = _t46*_t68;
  const double _t94 = 0.2e1*_t45;
  const double _t95 = _t20*_t89;
  const double _t96 = 0.2e1*_t53;
  const double _t97 = _hc2[10] + _hc3[10];
  const double _t98 = _hc5[0]*_t85;
  const double _t99 = _hc5[2]*_t1;
  const double _t100 = _hc4[9]*_hc5[0];
  const double _t101 = 0.2e1*_t51;
  const double _t102 = my_piecewise3(_t4, _hc4[1]*_t98 + _hc4[1]*_t99 + _hc4[10]*_t14 + _t100*_t13 + _t101*_t48 + _t13*_t86 + _t2*_t97 + _t43*_t59 + _t48*_t87 + _t49*_t60 + _t50*_t60 + _t76*_t88, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t18*_t36;
  const double _t104 = _t19*_t24;
  const double _t105 = _t46*_t94;
  const double _t106 = _hc4[1]*_hc5[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = 0.2e1*_t13;
  const double _t108 = 0.2e1*_t31;
  const double _t109 = _hc5[1]*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = 0.2e1*_hc4[2];
  const double _t111 = _hc5[1]*_t88;
  const double _t112 = _hc5[0]*_t48;
  const double _t113 = 0.4e1*_hc4[6];
  const double _t114 = 0.2e1*_hc4[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t116 = _hc0[9] + _hc1[9];
  const double _t117 = _t11*_t82;
  const double _t118 = _t117*_t39;
  const double _t119 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t120 = _t6*_t81;
  const double _t121 = _t79*_t80;
  const double _t122 = 0.2e1*_t121;
  const double _t123 = (_t45 * _t45 * _t45);
  const double _t124 = _t16*_t90;
  const double _t125 = 0.3e1*_t124;
  const double _t126 = _t19*_t83;
  const double _t127 = _t16*_t91;
  const double _t128 = 0.3e1*_t45;
  const double _t129 = 0.3e1*_t55;
  const double _t130 = _hc2[12] + _hc3[12];
  const double _t131 = _hc4[0]*_hc5[3];
  const double _t132 = 0.3e1*_t85;
  const double _t133 = 0.3e1*_t43;
  const double _t134 = 0.6e1*_hc4[5];
  const double _t135 = 0.3e1*_hc4[5];
  const double _t136 = 0.3e1*_hc4[9];
  const double _t137 = my_piecewise3(_t4, _hc4[12]*_t14 + _t1*_t131 + _t109*_t134 + _t130*_t2 + _t132*_t44 + _t132*_t51 + _t133*_t86 + _t135*_t99 + _t136*_t49 + _t136*_t50, 0);
  const double _t138 = _t34*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _t115*_t41;
  const double _t140 = _t116*_t39;
  const double _t141 = _t11*_t7;
  const double _t142 = _t141*_t47;
  const double _t143 = _t119*_t81;
  const double _t144 = _t123*_t36;
  const double _t145 = 0.3e1*_t127;
  const double _t146 = _t68*_t90;
  const double _t147 = _t64*_t83;
  const double _t148 = _t68*_t91;
  const double _t149 = _t27*_t83;
  const double _t150 = _t19*_t45*_t46;
  const double _t151 = 0.6e1*_t89;
  const double _t152 = _t151*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t153 = _hc4[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = 0.3e1*_t97;
  const double _t155 = _hc4[1]*_t85;
  const double _t156 = 0.3e1*_hc5[1];
  const double _t157 = 0.3e1*_hc4[10];
  const double _t158 = _hc5[1]*_t134;
  const double _t159 = _hc5[2]*_t13;
  const double _t160 = 0.6e1*_t109;
  const double _t161 = _hc4[9]*_t13;
  const double _t162 = _t11*_t119*_t6;
  const double _t163 = 0.3e1*_t117;
  const double _t164 = _t139*_t16;
  const double _t165 = 0.4e1*_t45;
  const double _t166 = _t140*_t141;
  const double _t167 = _t16*_t165;
  const double _t168 = 0.6e1*_t126;
  const double _t169 = 0.12e2*_t89;
  const double _t170 = 0.4e1*_t137;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t171 = _hc4[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = 0.4e1*_t130;
  const double _t173 = 0.4e1*_t43;
  const double _t174 = 0.4e1*_hc4[12];
  const double _t175 = 0.12e2*_hc4[5];
  const double _t176 = _hc5[3]*_t1;
  const double _t177 = 0.4e1*_hc4[5];
  const double _t178 = 0.6e1*_hc4[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t179 = _hc2[15] + _hc3[15];
  const double _t180 = my_piecewise3(_t4, _hc4[15]*_t14 + _hc5[5]*_t171 + _t179*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t181 = _hc2[16] + _hc3[16];
  const double _t182 = _hc4[0]*_hc5[5];
  const double _t183 = my_piecewise3(_t4, _hc4[15]*_t31 + _hc4[16]*_t14 + _hc5[5]*_t153 + _t13*_t182 + _t179*_t22 + _t181*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t184 = _t180*_t20;
  const double _t185 = _hc2[17] + _hc3[17];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = _hc4[15]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = _hc5[0]*_t179;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t188 = _hc5[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = _hc4[1]*_hc5[5];
  const double _t190 = my_piecewise3(_t4, _hc4[16]*_t108 + _hc4[17]*_t14 + _hc4[2]*_t187 + _hc4[2]*_t188 + _t107*_t189 + _t181*_t23 + _t182*_t21 + _t185*_t2 + _t186*_t21, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t183*_t34;
  const double _t192 = 0.3e1*_hc4[16];
  const double _t193 = 0.3e1*_t181;
  const double _t194 = _hc5[5]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t195 = _hc2[19] + _hc3[19];
  const double _t196 = my_piecewise3(_t4, _hc4[15]*_t49 + _hc4[15]*_t50 + _hc4[19]*_t14 + _hc4[5]*_t188 + _hc5[6]*_t171 + _t179*_t44 + _t179*_t51 + _t182*_t43 + _t195*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _t180*_t46;
  const double _t198 = _hc2[20] + _hc3[20];
  const double _t199 = _hc4[0]*_hc5[6];
  const double _t200 = _hc5[1]*_t179;
  const double _t201 = _hc5[5]*_t43;
  const double _t202 = _hc4[15]*_hc5[1];
  const double _t203 = _hc4[5]*_hc5[5];
  const double _t204 = my_piecewise3(_t4, _hc4[1]*_t200 + _hc4[1]*_t201 + _hc4[16]*_t49 + _hc4[16]*_t50 + _hc4[19]*_t31 + _hc4[20]*_t14 + _hc4[6]*_t187 + _hc4[6]*_t188 + _hc5[6]*_t153 + _t13*_t199 + _t13*_t202 + _t13*_t203 + _t181*_t44 + _t181*_t51 + _t182*_t48 + _t186*_t48 + _t195*_t22 + _t198*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = 0.2e1*_t93;
  const double _t206 = _t180*_t45;
  const double _t207 = _t20*_t24;
  const double _t208 = _t52*_t62;
  const double _t209 = _hc4[2]*_t1;
  const double _t210 = 0.2e1*_t48;
  const double _t211 = _hc4[1]*_t107;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = 0.2e1*_hc4[16];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = _hc4[6]*_hc5[0];
  const double _t214 = 0.2e1*_t213;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t215 = _t19*_t197;
  const double _t216 = _hc2[22] + _hc3[22];
  const double _t217 = 0.2e1*_t43;
  const double _t218 = 0.2e1*_hc4[19];
  const double _t219 = _hc4[5]*_t1;
  const double _t220 = 0.2e1*_hc5[6];
  const double _t221 = my_piecewise3(_t4, _hc4[15]*_t98 + _hc4[15]*_t99 + _hc4[22]*_t14 + _hc4[9]*_t188 + _hc5[7]*_t171 + _t100*_t179 + _t101*_t195 + _t179*_t86 + _t182*_t85 + _t195*_t87 + _t199*_t217 + _t2*_t216 + _t200*_t88 + _t201*_t88 + _t202*_t217 + _t218*_t49 + _t218*_t50 + _t219*_t220, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = 0.2e1*_t215;
  const double _t223 = _t105*_t19;
  const double _t224 = _t36*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t225 = _hc4[0]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _hc4[1]*_t43;
  const double _t227 = 0.2e1*_hc4[20];
  const double _t228 = _hc5[6]*_t1;
  const double _t229 = _t16*_t180;
  const double _t230 = _t128*_t180*_t19;
  const double _t231 = _t19*_t67;
  const double _t232 = 0.6e1*_t196;
  const double _t233 = _t196*_t34;
  const double _t234 = 0.3e1*_t216;
  const double _t235 = 0.3e1*_t195;
  const double _t236 = _hc4[0]*_t43;
  const double _t237 = 0.3e1*_hc5[7];
  const double _t238 = _hc4[15]*_hc5[2];
  const double _t239 = 0.3e1*_hc4[19];
  const double _t240 = 0.3e1*_hc4[22];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t241 = (_t180 * _t180);
  const double _t242 = _hc2[25] + _hc3[25];
  const double _t243 = 0.2e1*_t179;
  const double _t244 = 0.2e1*_hc4[15];
  const double _t245 = my_piecewise3(_t4, _hc4[25]*_t14 + _hc5[9]*_t171 + _t182*_t243 + _t186*_t243 + _t188*_t244 + _t2*_t242, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t246 = _t241*_t28;
  const double _t247 = _t180*_t62;
  const double _t248 = _hc2[26] + _hc3[26];
  const double _t249 = 0.2e1*_t181;
  const double _t250 = _hc4[15]*_hc5[5];
  const double _t251 = my_piecewise3(_t4, _hc4[25]*_t31 + _hc4[26]*_t14 + _hc5[9]*_t153 + _hc5[9]*_t225 + _t107*_t250 + _t182*_t249 + _t186*_t249 + _t187*_t212 + _t188*_t212 + _t189*_t243 + _t2*_t248 + _t22*_t242, 0);
  const double _t252 = _hc4[0]*_hc5[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t253 = 0.2e1*_t185;
  const double _t254 = 0.4e1*_t181;
  const double _t255 = _hc5[5]*_t244;
  const double _t256 = 0.2e1*_hc4[17];
  const double _t257 = _hc5[5]*_t179;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t258 = _t19*_t241;
  const double _t259 = _hc2[28] + _hc3[28];
  const double _t260 = _hc4[5]*_hc5[9];
  const double _t261 = 0.2e1*_t195;
  const double _t262 = _hc4[15]*_t1;
  const double _t263 = my_piecewise3(_t4, _hc4[25]*_t49 + _hc4[25]*_t50 + _hc4[28]*_t14 + _hc5[10]*_t171 + _t1*_t260 + _t182*_t261 + _t186*_t261 + _t187*_t218 + _t188*_t218 + _t199*_t243 + _t2*_t259 + _t200*_t244 + _t201*_t244 + _t203*_t243 + _t220*_t262 + _t242*_t44 + _t242*_t51 + _t252*_t43, 0);
  const double _t264 = _hc5[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t265 = 0.2e1*_t198;
  const double _t266 = _hc4[1]*_t179;
  const double _t267 = _hc4[15]*_hc5[6];
  const double _t268 = _hc5[0]*_t195;
  const double _t269 = 0.2e1*_hc5[10];
  const double _t270 = 0.2e1*_t216;
  const double _t271 = 0.4e1*_t195;
  const double _t272 = 0.4e1*_hc4[19];
  const double _t273 = 0.2e1*_hc4[22];
  const double _t274 = 0.2e1*_hc4[28];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t275 = (_t180 * _t180 * _t180);
  const double _t276 = _hc2[31] + _hc3[31];
  const double _t277 = 0.3e1*_t242;
  const double _t278 = 0.3e1*_t179;
  const double _t279 = 0.6e1*_t250;
  const double _t280 = 0.3e1*_hc4[15];
  const double _t281 = 0.3e1*_hc4[25];
  const double _t282 = my_piecewise3(_t4, _hc4[31]*_t14 + _hc5[12]*_t171 + _t179*_t279 + _t182*_t277 + _t186*_t277 + _t187*_t281 + _t188*_t281 + _t2*_t276 + _t252*_t278 + _t264*_t280, 0);
  const double _t283 = _t180*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t284 = _t275*_t36;
  const double _t285 = 0.3e1*_t248;
  const double _t286 = _hc5[0]*_t242;
  const double _t287 = 0.6e1*_t257;
  const double _t288 = _hc4[25]*_hc5[0];
  const double _t289 = 0.3e1*_hc4[26];
  const double _t290 = 0.3e1*_t259;
  const double _t291 = _hc4[15]*_hc5[9];
  const double _t292 = 0.3e1*_hc4[28];
  const double _t293 = 0.4e1*_hc5[12];
  const double _t294 = 0.4e1*_t276;
  const double _t295 = 0.6e1*_hc4[25];
  const double _t296 = 0.4e1*_hc4[31];
#endif

  const double f = _t12*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t15*_t17;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t17*_t24 - _t18*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t17*_t33 - _t24*_t35 + _t25*_t28;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t10*_t16*_t8*_t9*my_piecewise3(_t4, 0.6e1*_hc4[2]*_t37 + 0.4e1*_hc4[3]*_t31 + _hc4[4]*_t14 + _t2*(_hc2[4] + _hc3[4]) + 0.4e1*_t22*_t29, 0) + 0.12e2*_t10*_t18*_t24*_t26*_t8*_t9 - (_t15 * _t15 * _t15 * _t15)*_t36 - (_t24 * _t24)*_t34 - 0.4e1*_t33*_t38;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t45 + _t39*_t42;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t15*_t53 + _t17*_t52 + _t46*_t47;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t17*_t61 - _t24*_t53 + _t24*_t55 + _t45*_t56 - _t46*_t54 - _t52*_t63;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t17*my_piecewise3(_t4, _hc4[3]*_t49 + _hc4[3]*_t50 + _hc4[7]*_t78 + _hc4[8]*_t14 + _t2*(_hc2[8] + _hc3[8]) + _t29*_t44 + _t29*_t51 + _t30*_t57 + _t32*_t76 + _t37*_t77 + _t58*_t73 + _t74*_t75, 0) + _t18*_t27*_t70 + _t24*_t27*_t45*_t72 - _t24*_t69 - _t24*_t71 + _t25*_t65 - _t33*_t53 + _t33*_t55 - _t35*_t61 - _t45*_t66;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t17*_t89 - _t20*_t83 + _t42*_t79 + _t45*_t84 + _t81*_t82;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t102*_t17 + _t15*_t92 - _t15*_t95 + _t47*_t90 + _t47*_t91 + _t52*_t84 - _t52*_t96 - _t93*_t94;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_t10*_t15*_t26*_t45*_t52*_t8*_t9 + _t10*_t16*_t24*_t39*_t7*_t80*_t9 + _t10*_t16*_t24*_t40*_t79*_t9 + 0.2e1*_t10*_t16*_t39*_t40*_t61*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[10]*_t108 + _hc4[11]*_t14 + _hc4[2]*_t98 + _hc4[2]*_t99 + _t100*_t21 + _t101*_t57 + _t106*_t107 + _t109*_t110 + _t111*_t21 + _t112*_t113 + _t113*_t76 + _t114*_t49 + _t114*_t50 + _t2*(_hc2[11] + _hc3[11]) + _t21*_t86 + _t23*_t97 + 0.4e1*_t48*_t58 + _t57*_t87, 0) + 0.4e1*_t10*_t18*_t26*_t39*_t40*_t45*_t9 + 0.2e1*_t10*_t18*_t26*_t8*_t89*_t9 + 0.2e1*_t10*_t24*_t26*_t8*_t83*_t9 - _t102*_t63 - _t103*_t83 - _t104*_t105 - _t24*_t95 - (_t52 * _t52)*_t62 - 0.4e1*_t52*_t93 - _t54*_t90 - _t54*_t91 - _t61*_t96;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t115*_t42 + _t116*_t118 + _t117*_t122 + _t119*_t120 + _t123*_t28 + _t125*_t45 - _t126*_t67 + _t127*_t128 + _t129*_t89 + _t137*_t17 - _t138*_t89;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t102*_t129 - _t102*_t138 + _t122*_t142 + _t125*_t52 - _t128*_t146 - _t128*_t148 - _t137*_t38 + _t139*_t47 + _t140*_t142 + _t143*_t47 - _t144*_t15 + _t145*_t52 + _t147*_t72 + _t149*_t70 + _t15*_t152*_t27 - _t150*_t70 + _t17*my_piecewise3(_t4, _hc4[12]*_t31 + _hc4[13]*_t14 + _hc4[6]*_t160 + _hc5[3]*_t153 + _t100*_t75 + _t106*_t133 + _t13*_t131 + _t130*_t22 + _t135*_t159 + _t154*_t44 + _t154*_t51 + _t155*_t156 + _t156*_t161 + _t157*_t49 + _t157*_t50 + _t158*_t48 + _t2*(_hc2[13] + _hc3[13]) + _t75*_t86 + _t77*_t98 + _t77*_t99, 0) - _t69*_t89 - _t71*_t89;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t115*_t163*_t80 + _t116*_t163*_t79 + _t118*(_hc0[12] - _hc1[12]) + _t120*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.8e1*_t121*_t141*_t16*_t45 + 0.3e1*_t121*_t162 + 0.8e1*_t123*_t64 + _t124*_t151 + _t127*_t151 + 0.2e1*_t140*_t162 + _t143*_t167 + _t149*_t169 - _t150*_t169 + _t164*_t165 + _t166*_t167 - _t168*_t90 - _t168*_t91 + _t17*my_piecewise3(_t4, _hc4[14]*_t14 + 0.12e2*_hc4[9]*_t109 + _hc5[1]*_t175*_t85 + _hc5[2]*_t175*_t43 + _hc5[4]*_t171 + _t131*_t173 + _t172*_t44 + _t172*_t51 + _t174*_t49 + _t174*_t50 + _t176*_t177 + _t178*_t98 + _t178*_t99 + _t2*(_hc2[14] + _hc3[14]) + 0.6e1*_t85*_t86, 0) - _t170*_t53 + _t170*_t55 - _t34*(_t89 * _t89) - _t36*(_t45 * _t45 * _t45 * _t45) + _t42*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t180;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t17*_t183 - _t180*_t38;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t17*_t190 + _t180*_t56 - _t183*_t63 - _t184*_t24;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t10*_t15*_t180*_t24*_t26*_t8*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[17]*_t78 + _hc4[18]*_t14 + _hc4[3]*_t187 + _hc4[3]*_t188 + _t182*_t29 + _t185*_t30 + _t186*_t29 + _t189*_t73 + _t192*_t37 + _t193*_t74 + _t194*_t32 + _t2*(_hc2[18] + _hc3[18]), 0) + 0.6e1*_t10*_t18*_t183*_t26*_t8*_t9 - _t180*_t66 - _t184*_t33 - _t190*_t35 - _t191*_t24;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t17*_t196 - _t180*_t53 + _t180*_t55;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_t10*_t15*_t180*_t26*_t45*_t8*_t9 + _t10*_t16*_t183*_t39*_t40*_t9 + _t10*_t16*_t204*_t8*_t9 - _t183*_t53 - _t184*_t52 - _t196*_t38 - _t197*_t68;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_t10*_t15*_t180*_t26*_t52*_t8*_t9 + 0.4e1*_t10*_t15*_t183*_t26*_t45*_t8*_t9 + _t10*_t16*_t190*_t39*_t40*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[17]*_t49 + _hc4[17]*_t50 + _hc4[19]*_t37 + _hc4[2]*_t200 + _hc4[2]*_t201 + _hc4[20]*_t108 + _hc4[21]*_t14 + _hc4[7]*_t187 + _hc4[7]*_t188 + _hc5[6]*_t209 + _hc5[6]*_t211 + _t112*_t212 + _t181*_t214 + _t181*_t59 + _t182*_t57 + _t185*_t44 + _t185*_t51 + _t186*_t57 + _t189*_t210 + _t194*_t60 + _t195*_t74 + _t198*_t23 + _t199*_t21 + _t2*(_hc2[21] + _hc3[21]) + _t202*_t21 + _t203*_t21 + _t212*_t76, 0) + 0.2e1*_t10*_t18*_t180*_t26*_t39*_t40*_t9 + 0.2e1*_t10*_t18*_t196*_t26*_t8*_t9 + 0.2e1*_t10*_t180*_t24*_t26*_t45*_t8*_t9 - _t103*_t206 - _t104*_t197 - _t183*_t205 - _t183*_t208 - _t184*_t61 - _t190*_t53 - _t196*_t207 - _t204*_t63;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t124*_t180 + _t127*_t180 + _t17*_t221 + _t180*_t92 - _t180*_t95 + _t196*_t84 - _t196*_t96 - _t215*_t94;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_t10*_t15*_t180*_t26*_t39*_t40*_t45*_t9 + 0.2e1*_t10*_t15*_t180*_t26*_t8*_t89*_t9 + 0.4e1*_t10*_t15*_t196*_t26*_t45*_t8*_t9 + _t10*_t16*_t183*_t39*_t7*_t80*_t9 + _t10*_t16*_t183*_t40*_t79*_t9 + 0.2e1*_t10*_t16*_t204*_t39*_t40*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[10]*_t187 + _hc4[10]*_t188 + _hc4[15]*_t159 + _hc4[16]*_t98 + _hc4[16]*_t99 + _hc4[22]*_t31 + _hc4[23]*_t14 + _hc5[5]*_t155 + _hc5[5]*_t161 + _hc5[6]*_t13*_t88 + _hc5[7]*_t153 + _hc5[7]*_t225 + _t100*_t181 + _t101*_t198 + _t106*_t179 + _t109*_t212 + _t111*_t181 + _t112*_t218 + _t181*_t86 + _t182*_t97 + _t186*_t97 + _t195*_t214 + _t195*_t59 + _t198*_t87 + _t199*_t210 + _t2*(_hc2[23] + _hc3[23]) + _t200*_t60 + _t201*_t60 + _t202*_t210 + _t203*_t210 + _t216*_t22 + _t218*_t76 + _t220*_t226 + _t227*_t49 + _t227*_t50 + _t228*_t60, 0) + 0.4e1*_t10*_t180*_t26*_t45*_t52*_t8*_t9 + 0.2e1*_t10*_t183*_t26*_t8*_t83*_t9 - _t102*_t184 - _t146*_t180 - _t148*_t180 - _t15*_t180*_t224 - _t183*_t223 - _t183*_t95 - _t196*_t205 - _t196*_t208 - _t204*_t96 - _t221*_t38 - _t222*_t52;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t122*_t141*_t229 + _t125*_t196 + _t129*_t221 - _t137*_t184 - _t138*_t221 + _t143*_t229 - _t144*_t180 + _t145*_t196 + 0.6e1*_t147*_t180 + _t149*_t232 - _t150*_t232 + _t152*_t180*_t27 + _t164*_t180 + _t166*_t229 + _t17*my_piecewise3(_t4, _hc4[12]*_t187 + _hc4[12]*_t188 + _hc4[15]*_t176 + _hc4[19]*_t160 + _hc4[24]*_t14 + _hc5[2]*_t135*_t179 + _hc5[6]*_t134*_t43 + _hc5[8]*_t171 + _t100*_t235 + _t130*_t182 + _t130*_t186 + _t131*_t179 + _t132*_t199 + _t132*_t202 + _t132*_t203 + _t133*_t238 + _t136*_t200 + _t136*_t201 + _t136*_t228 + _t158*_t195 + _t2*(_hc2[24] + _hc3[24]) + _t219*_t237 + _t234*_t44 + _t234*_t51 + _t235*_t86 + _t236*_t237 + _t239*_t98 + _t239*_t99 + _t240*_t49 + _t240*_t50, 0) - _t180*_t231*_t89 - _t230*_t90 - _t230*_t91 - _t233*_t89;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t17*_t245 - _t20*_t241;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t15*_t246 + _t17*_t251 - _t183*_t247 - _t245*_t38;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_t10*_t15*_t180*_t183*_t26*_t8*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[16]*_hc5[0]*_t254 + 0.4e1*_hc4[16]*_t194 + _hc4[25]*_t37 + _hc4[26]*_t108 + _hc4[27]*_t14 + _hc5[9]*_t209 + _hc5[9]*_t211 + _t110*_t257 + _t182*_t253 + _t186*_t253 + _t187*_t256 + _t188*_t256 + _t189*_t254 + _t2*(_hc2[27] + _hc3[27]) + _t21*_t252 + _t21*_t255 + _t23*_t248 + _t242*_t74, 0) + 0.2e1*_t10*_t18*_t245*_t26*_t8*_t9 + 0.2e1*_t10*_t24*_t241*_t26*_t8*_t9 - _t103*_t241 - (_t183 * _t183)*_t62 - _t190*_t247 - _t207*_t245 - _t251*_t63;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t17*_t263 - _t196*_t247 - _t245*_t53 + _t245*_t55 + _t246*_t45 - _t258*_t46;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_t10*_t15*_t180*_t196*_t26*_t8*_t9 + 0.2e1*_t10*_t15*_t241*_t26*_t39*_t40*_t9 + 0.2e1*_t10*_t15*_t245*_t26*_t45*_t8*_t9 + _t10*_t16*_t251*_t39*_t40*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[19]*_hc5[5]*_t107 + _hc4[25]*_t112 + _hc4[25]*_t76 + _hc4[26]*_t49 + _hc4[26]*_t50 + _hc4[28]*_t31 + _hc4[29]*_t14 + _hc4[6]*_t264 + _hc5[0]*_t181*_t218 + _hc5[10]*_t153 + _hc5[10]*_t225 + _hc5[9]*_t226 + _t107*_t267 + _t13*_t260 + _t182*_t265 + _t186*_t265 + _t187*_t227 + _t188*_t227 + _t189*_t261 + _t199*_t249 + _t2*(_hc2[29] + _hc3[29]) + _t200*_t212 + _t201*_t212 + _t202*_t249 + _t203*_t249 + _t210*_t250 + _t212*_t228 + _t212*_t268 + _t213*_t242 + _t22*_t259 + _t220*_t266 + _t242*_t58 + _t248*_t44 + _t248*_t51 + _t252*_t48 + _t257*_t60, 0) + 0.4e1*_t10*_t180*_t183*_t26*_t45*_t8*_t9 + 0.2e1*_t10*_t241*_t26*_t52*_t8*_t9 - _t15*_t241*_t36*_t45 - _t183*_t196*_t62 - _t183*_t222 - _t20*_t245*_t52 - _t204*_t247 - _t245*_t93 - _t251*_t53 - _t263*_t38;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t10*_t16*_t245*_t39*_t7*_t80*_t9 + _t10*_t16*_t245*_t40*_t79*_t9 + 0.2e1*_t10*_t16*_t263*_t39*_t40*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[0]*_hc5[7]*_t243 + 0.2e1*_hc4[25]*_t109 + _hc4[25]*_t98 + _hc4[25]*_t99 + _hc4[30]*_t14 + _hc4[9]*_hc5[5]*_t243 + _hc4[9]*_t264 + _hc5[11]*_t171 + _hc5[6]*_t177*_t179 + _hc5[7]*_t1*_t244 + _t100*_t242 + _t101*_t259 + _t111*_t242 + _t173*_t267 + _t182*_t270 + _t186*_t270 + _t187*_t273 + _t188*_t273 + _t199*_t271 + _t2*(_hc2[30] + _hc3[30]) + _t200*_t272 + _t201*_t272 + _t202*_t271 + _t203*_t271 + _t217*_t260 + _t219*_t269 + _t228*_t272 + _t236*_t269 + _t238*_t243 + _t242*_t86 + _t252*_t85 + _t255*_t85 + _t259*_t87 + _t268*_t272 + _t274*_t49 + _t274*_t50, 0) + 0.8e1*_t10*_t180*_t196*_t26*_t45*_t8*_t9 + 0.4e1*_t10*_t241*_t26*_t39*_t40*_t45*_t9 + 0.2e1*_t10*_t241*_t26*_t8*_t89*_t9 + 0.2e1*_t10*_t245*_t26*_t8*_t83*_t9 - (_t196 * _t196)*_t62 - 0.4e1*_t196*_t215 - _t221*_t247 - _t223*_t245 - _t224*_t241 - _t245*_t95 - _t258*_t90 - _t258*_t91 - _t263*_t96;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t17*_t282 - _t245*_t283 + _t275*_t28;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t10*_t15*_t180*_t245*_t26*_t8*_t9 + _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[16]*_t287 + _hc4[31]*_t31 + _hc4[32]*_t14 + _hc5[12]*_t153 + _hc5[12]*_t225 + _hc5[9]*_t13*_t280 + 0.3e1*_hc5[9]*_t266 + _t181*_t279 + _t182*_t285 + _t186*_t285 + _t187*_t289 + _t188*_t289 + _t189*_t277 + _t192*_t264 + _t192*_t286 + _t193*_t252 + _t193*_t288 + _t194*_t281 + _t2*(_hc2[32] + _hc3[32]) + _t22*_t276, 0) + 0.6e1*_t10*_t183*_t241*_t26*_t8*_t9 - _t15*_t284 - _t191*_t245 - _t251*_t283 - _t282*_t38;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t17*my_piecewise3(_t4, _hc4[0]*_hc5[10]*_t278 + _hc4[19]*_t287 + _hc4[31]*_t49 + _hc4[31]*_t50 + _hc4[33]*_t14 + 0.3e1*_hc5[10]*_t262 + _hc5[12]*_t219 + _hc5[12]*_t236 + _hc5[13]*_t171 + _t133*_t291 + 0.6e1*_t179*_t267 + _t182*_t290 + _t186*_t290 + _t187*_t292 + _t188*_t292 + _t195*_t279 + _t199*_t277 + _t2*(_hc2[33] + _hc3[33]) + _t200*_t281 + _t201*_t281 + _t202*_t277 + _t203*_t277 + _t228*_t281 + _t235*_t252 + _t235*_t288 + _t239*_t264 + _t239*_t286 + _t260*_t278 + _t276*_t44 + _t276*_t51, 0) - _t180*_t231*_t245 + 0.6e1*_t206*_t245*_t27 + _t232*_t241*_t27 - _t233*_t245 - _t263*_t283 + _t275*_t65 - _t282*_t53 + _t282*_t55 - _t284*_t45;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t10*_t16*_t8*_t9*my_piecewise3(_t4, _hc4[0]*_t179*_t293 + 0.12e2*_hc4[25]*_t257 + _hc4[34]*_t14 + _hc5[14]*_t171 + 0.12e2*_t179*_t291 + _t182*_t294 + _t186*_t294 + _t187*_t296 + _t188*_t296 + _t2*(_hc2[34] + _hc3[34]) + 0.12e2*_t242*_t250 + 0.6e1*_t242*_t252 + _t262*_t293 + _t264*_t295 + _t286*_t295, 0) + 0.12e2*_t10*_t241*_t245*_t26*_t8*_t9 - (_t180 * _t180 * _t180 * _t180)*_t36 - 0.4e1*_t184*_t282 - (_t245 * _t245)*_t34;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_g3m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_w1(p, rs, z, _hc0);
  double _hc1[15];
  lak_A(p, rs, z, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0] + 2.8500000000000001;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = _t4 > XC_EPSILON;
  const double _t6 = my_piecewise3(_t5, _t4, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 0.2e1*_t3;
  const double _t8 = my_piecewise3(_t5, -_t7*t, 0);
  const double _t9 = (0.1e1 / (_t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = my_piecewise3(_t5, -_t7, 0);
  const double _t11 = (_t8 * _t8);
  const double _t12 = (0.1e1 / (_t6 * _t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (_t8 * _t8 * _t8);
  const double _t14 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t15 = 0.6e1*_t14;
  const double _t16 = 0.6e1*_t12;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.24e2/pow(_t6, 0.5e1);
  const double _t19 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc0[1]*_hc1[0];
  const double _t21 = _hc1[1]*_t2;
  const double _t22 = my_piecewise3(_t5, -_t1*_t20 - _t1*_t21, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.2e1*_t20;
  const double _t24 = 0.2e1*_t21;
  const double _t25 = my_piecewise3(_t5, -_t23*t - _t24*t, 0);
  const double _t26 = 0.2e1*_t12;
  const double _t27 = _t22*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = my_piecewise3(_t5, -_t23 - _t24, 0);
  const double _t29 = 0.4e1*_t12;
  const double _t30 = _t25*_t29;
  const double _t31 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _t16*_t8;
  const double _t33 = 0.18e2*_t25;
  const double _t34 = _t13*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t22*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t14*_t35;
  const double _t37 = 0.18e2*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (_t22 * _t22);
  const double _t39 = _hc0[2]*_hc1[0];
  const double _t40 = _hc0[1]*_hc1[1];
  const double _t41 = _hc1[2]*_t2;
  const double _t42 = my_piecewise3(_t5, -_t1*_t39 - 0.2e1*_t1*_t40 - _t1*_t41, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = 0.4e1*_t40;
  const double _t44 = 0.2e1*_t39;
  const double _t45 = 0.2e1*_t41;
  const double _t46 = my_piecewise3(_t5, -_t43*t - _t44*t - _t45*t, 0);
  const double _t47 = _t15*_t38;
  const double _t48 = _t29*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t11*_t18;
  const double _t50 = _t22*_t29;
  const double _t51 = _t26*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = (_t22 * _t22 * _t22);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc1[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc0[1]*_t1;
  const double _t55 = 0.3e1*_t54;
  const double _t56 = _hc1[1]*_t1;
  const double _t57 = 0.3e1*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = my_piecewise3(_t5, -_hc0[3]*_t53 - _hc1[2]*_t55 - _hc1[3]*_t58 - _t56*_t57, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.6e1*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = 0.2e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _t61*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = 0.2e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t63*t;
  const double _t65 = _t18*_t52;
  const double _t66 = _t14*_t38;
  const double _t67 = _t16*_t22;
  const double _t68 = _t16*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _t26*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc1[2]*_t1;
  const double _t71 = 0.8e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = my_piecewise3(_t5, -_hc0[5]*_t53 - _hc1[5]*_t58, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = 0.2e1*_hc0[5];
  const double _t74 = _hc1[0]*_t73;
  const double _t75 = 0.2e1*_hc1[5];
  const double _t76 = _t2*_t75;
  const double _t77 = my_piecewise3(_t5, -_t74*t - _t76*t, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = my_piecewise3(_t5, -_t74 - _t76, 0);
  const double _t79 = _t26*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.18e2*_t77;
  const double _t81 = _t10*_t72;
  const double _t82 = _t14*_t8;
  const double _t83 = 0.18e2*_t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[5]*_t1;
  const double _t85 = _hc0[5]*_t1;
  const double _t86 = my_piecewise3(_t5, -_hc0[1]*_t84 - _hc0[6]*_t53 - _hc1[1]*_t85 - _hc1[6]*_t58, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc0[1]*_t75;
  const double _t88 = _hc1[1]*_t73;
  const double _t89 = _hc0[6]*_t61;
  const double _t90 = _hc1[6]*_t63;
  const double _t91 = my_piecewise3(_t5, -_t87*t - _t88*t - _t89*t - _t90*t, 0);
  const double _t92 = _t15*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t10*_t26;
  const double _t94 = _t72*_t82;
  const double _t95 = 0.12e2*_t25;
  const double _t96 = 0.12e2*_t36;
  const double _t97 = _t22*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = 0.2e1*_t54;
  const double _t99 = 0.2e1*_t56;
  const double _t100 = my_piecewise3(_t5, -_hc0[2]*_t84 - _hc0[6]*_t99 - _hc0[7]*_t53 - _hc1[2]*_t85 - _hc1[6]*_t98 - _hc1[7]*_t58, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = 0.4e1*t;
  const double _t102 = _hc0[6]*_t101;
  const double _t103 = _t18*_t38;
  const double _t104 = _t14*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc1[6]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = 0.3e1*_hc0[6];
  const double _t107 = 0.18e2*_t86;
  const double _t108 = 0.18e2*_t104;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = (_t72 * _t72);
  const double _t110 = my_piecewise3(_t5, -_hc0[9]*_t53 - _hc1[9]*_t58 - _t73*_t84, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = 0.4e1*_hc0[5];
  const double _t112 = _hc1[5]*_t111;
  const double _t113 = _hc0[9]*_t61;
  const double _t114 = _hc1[9]*_t63;
  const double _t115 = my_piecewise3(_t5, -_t112*t - _t113*t - _t114*t, 0);
  const double _t116 = _t109*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t29*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _hc1[9]*_t1;
  const double _t119 = _hc0[9]*_t1;
  const double _t120 = _t1*_t75;
  const double _t121 = my_piecewise3(_t5, -_hc0[1]*_t118 - _hc0[10]*_t53 - _hc0[6]*_t120 - _hc1[1]*_t119 - _hc1[10]*_t58 - _t105*_t73, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = 0.2e1*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = (_t72 * _t72 * _t72);
  const double _t124 = 0.3e1*_t85;
  const double _t125 = 0.3e1*_t84;
  const double _t126 = my_piecewise3(_t5, -_hc0[12]*_t53 - _hc0[9]*_t125 - _hc1[12]*_t58 - _hc1[9]*_t124, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t123*_t18;
  const double _t128 = _t109*_t14;
  const double _t129 = _t16*_t72;
  const double _t130 = _t110*_t16;
#endif

  const double f = (0.1e1 / (_t6));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t10*_t9 + 0.2e1*_t11*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*_t15 + _t17*_t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (_t10 * _t10)*_t16 - 0.36e2*_t10*_t19 + _t18*(_t8 * _t8 * _t8 * _t8);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t22*_t9;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t25*_t9 + _t27*_t8;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t10*_t27 - _t22*_t31 - _t28*_t9 + _t30*_t8;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = -_t10*_t37 + _t17*_t25 - _t19*_t33 + _t22*_t34 + _t28*_t32;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t26*_t38 - _t42*_t9;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_t12*_t22*_t25 + 0.2e1*_t12*_t42*_t8 - _t46*_t9 - _t47*_t8;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t10*_t47 + _t10*_t51 + (_t25 * _t25)*_t29 - 0.24e2*_t25*_t36 + _t28*_t50 - _t31*_t42 + _t38*_t49 + _t46*_t48 - _t9*my_piecewise3(_t5, -_t43 - _t44 - _t45, 0);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_t12*_t22*_t42 - _t15*_t52 - _t59*_t9;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t25*_t68 - _t33*_t66 - _t37*_t42 + _t46*_t67 + _t59*_t69 + _t65*_t8 - _t9*my_piecewise3(_t5, -_hc0[1]*_hc1[2]*_t60 - _hc0[2]*_hc1[1]*_t60 - _hc0[3]*_t62 - _hc1[3]*_t64, 0);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t16*(_t42 * _t42) + _t18*(_t22 * _t22 * _t22 * _t22) + _t22*_t59*_t71 - 0.36e2*_t42*_t66 - _t9*my_piecewise3(_t5, -0.6e1*_hc0[2]*_t70 - 0.4e1*_hc0[3]*_t56 - _hc0[4]*_t53 - 0.4e1*_hc1[3]*_t54 - _hc1[4]*_t58, 0);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t72*_t9;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t69*_t72 - _t77*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t10*_t79 - _t31*_t72 + _t48*_t77 - _t78*_t9;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t17*_t77 - _t19*_t80 + _t32*_t78 + _t34*_t72 - _t81*_t83;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t27*_t72 - _t86*_t9;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t25*_t79 + _t27*_t77 - _t35*_t92 + _t69*_t86 - _t9*_t91;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t15*_t22*_t81 + _t27*_t78 + _t28*_t79 + _t30*_t77 - _t31*_t86 + _t48*_t91 + _t49*_t97 - _t77*_t96 + _t86*_t93 - _t9*my_piecewise3(_t5, -_t87 - _t88 - _t89 - _t90, 0) - _t94*_t95;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t100*_t9 + 0.4e1*_t12*_t22*_t86 + 0.2e1*_t12*_t42*_t72 - _t47*_t72;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t100*_t69 + _t103*_t72*_t8 - _t104*_t95 + _t30*_t86 - _t42*_t8*_t92 + _t46*_t79 - _t47*_t77 + _t50*_t91 + _t51*_t77 - _t86*_t96 - _t9*my_piecewise3(_t5, -_hc0[1]*_hc1[6]*_t101 - _hc0[2]*_t75*t - _hc0[7]*_t62 - _hc1[1]*_t102 - _hc1[2]*_t73*t - _hc1[7]*_t64, 0);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t100*_t67 - _t107*_t66 - _t108*_t42 + _t59*_t79 + _t65*_t72 + _t68*_t86 - _t9*my_piecewise3(_t5, -_hc0[3]*_t84 - 0.3e1*_hc0[7]*_t56 - _hc0[8]*_t53 - _hc1[3]*_t85 - _hc1[7]*_t55 - _hc1[8]*_t58 - _t105*_t57 - _t106*_t70, 0);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t109*_t26 - _t110*_t9;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.2e1*_t110*_t12*_t8 - _t115*_t9 - _t116*_t8 + 0.4e1*_t12*_t72*_t77;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t10*_t116 + _t109*_t49 - _t110*_t31 + _t110*_t93 + _t115*_t48 + _t117*_t78 + _t29*(_t77 * _t77) - 0.24e2*_t77*_t94 - _t9*my_piecewise3(_t5, -_t112 - _t113 - _t114, 0);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.2e1*_t110*_t12*_t22 - _t116*_t22 + 0.4e1*_t12*_t72*_t86 - _t121*_t9;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -0.12e2*_t104*_t77 + _t109*_t18*_t35 - _t110*_t15*_t35 + _t110*_t25*_t26 + _t115*_t27 - _t116*_t25 + _t117*_t91 + _t121*_t69 + _t29*_t77*_t86 - 0.12e2*_t86*_t94 - _t9*my_piecewise3(_t5, -_hc0[1]*_hc1[9]*_t122 - _hc0[10]*_t62 - _hc0[9]*_hc1[1]*_t122 - _hc1[10]*_t64 - _hc1[5]*_t102 - _hc1[6]*_t111*t, 0);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t100*_t117 + _t103*_t109 - 0.24e2*_t104*_t86 - _t110*_t47 + _t110*_t51 - _t116*_t42 + _t121*_t50 + _t29*(_t86 * _t86) - _t9*my_piecewise3(_t5, -_hc0[10]*_t99 - _hc0[11]*_t53 - _hc0[2]*_t118 - 0.4e1*_hc0[6]*_t105 - _hc0[7]*_t120 - _hc1[10]*_t98 - _hc1[11]*_t58 - _hc1[2]*_t119 - _hc1[7]*_t1*_t73, 0);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t110*_t12*_t72 - _t123*_t15 - _t126*_t9;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t110*_t72*_t83 + _t115*_t129 + _t126*_t69 + _t127*_t8 - _t128*_t80 + _t130*_t77 - _t9*my_piecewise3(_t5, -_hc0[12]*_t62 - _hc0[5]*_hc1[9]*_t60 - _hc0[9]*_hc1[5]*_t60 - _hc1[12]*_t64, 0);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_t107*_t128 - _t108*_t110 + _t121*_t129 + _t126*_t27 + _t127*_t22 + _t130*_t86 - _t9*my_piecewise3(_t5, -_hc0[10]*_t125 - _hc0[12]*_t56 - _hc0[13]*_t53 - _hc1[10]*_t124 - _hc1[12]*_t54 - _hc1[13]*_t58 - 0.3e1*_hc1[6]*_t119 - _t106*_t118, 0);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (_t110 * _t110)*_t16 - 0.36e2*_t110*_t128 + _t126*_t71*_t72 + _t18*(_t72 * _t72 * _t72 * _t72) - _t9*my_piecewise3(_t5, -0.4e1*_hc0[12]*_t84 - _hc0[14]*_t53 - 0.6e1*_hc0[9]*_t118 - 0.4e1*_hc1[12]*_t85 - _hc1[14]*_t58, 0);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_H1m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
  lak_g1m(p, rs, z, t, _hc2);
  double _hc3[35];
  lak_g3m(p, rs, z, t, _hc3);
  double _hc4[35];
  lak_one_minus_g2(p, rs, z, t, _hc4);
  double _hc5[15];
  lak_w1(p, rs, z, _hc5);
  const double _t1 = -_hc3[0] + _hc4[0];
  const double _t2 = 0.1e1 - _hc2[0];
  const double _t3 = _hc5[0]*_t2;
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = _t4 > XC_MIN;
  const double _t6 = my_piecewise3(_t5, _t4, XC_MIN);
  const double _t7 = log(_t6);
  const double _t8 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t9 = (_t8 * _t8 * _t8);
  const double _t10 = (0.1e1 / (M_PI * M_PI));
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc5[0]*_t1;
  const double _t15 = -_hc3[1] + _hc4[1];
  const double _t16 = my_piecewise3(_t5, -_hc2[1]*_t14 + _hc5[0]*_t15*_t2, 0);
  const double _t17 = (0.1e1 / (_t6));
  const double _t18 = _t13*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = (_t16 * _t16);
  const double _t20 = (0.1e1 / (_t6 * _t6));
  const double _t21 = _t13*_t20;
  const double _t22 = _hc2[1]*_hc5[0];
  const double _t23 = 0.2e1*_t22;
  const double _t24 = -_hc3[2] + _hc4[2];
  const double _t25 = my_piecewise3(_t5, -_hc2[2]*_t14 + _hc5[0]*_t2*_t24 - _t15*_t23, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = (_t16 * _t16 * _t16);
  const double _t27 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t28 = _t13*_t27;
  const double _t29 = 0.2e1*_t28;
  const double _t30 = 0.3e1*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc5[0]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.3e1*_hc2[2];
  const double _t33 = -_hc3[3] + _hc4[3];
  const double _t34 = my_piecewise3(_t5, -_hc2[3]*_t14 + _hc5[0]*_t2*_t33 - _t24*_t30 - _t31*_t32, 0);
  const double _t35 = 0.3e1*_t21;
  const double _t36 = _t16*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = 0.6e1*_t13/(_t6 * _t6 * _t6 * _t6);
  const double _t38 = _hc5[0]*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t41 = (_t8 * _t8);
  const double _t42 = _t12*_t41;
  const double _t43 = _t42*_t7;
  const double _t44 = -_hc3[5] + _hc4[5];
  const double _t45 = my_piecewise3(_t5, -_hc2[5]*_t14 + _hc5[1]*_t1*_t2 + _t3*_t44, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _t40*_t42;
  const double _t47 = _t16*_t17;
  const double _t48 = _hc5[0]*_t44;
  const double _t49 = _hc5[1]*_t1;
  const double _t50 = _hc2[5]*_hc5[0];
  const double _t51 = -_hc3[6] + _hc4[6];
  const double _t52 = my_piecewise3(_t5, -_hc2[1]*_t48 - _hc2[1]*_t49 - _hc2[6]*_t14 + _hc5[0]*_t2*_t51 + _hc5[1]*_t15*_t2 - _t15*_t50, 0);
  const double _t53 = _t21*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t19*_t20;
  const double _t55 = _hc2[1]*_hc5[1];
  const double _t56 = 0.2e1*_t55;
  const double _t57 = 0.2e1*_hc2[6];
  const double _t58 = -_hc3[7] + _hc4[7];
  const double _t59 = my_piecewise3(_t5, -_hc2[2]*_t48 - _hc2[2]*_t49 - _hc2[7]*_t14 + _hc5[0]*_t2*_t58 + _hc5[1]*_t2*_t24 - _t15*_t56 - _t23*_t51 - _t24*_t50 - _t31*_t57, 0);
  const double _t60 = 0.2e1*_t21;
  const double _t61 = _t16*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _t27*_t46;
  const double _t63 = 0.2e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _t17*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _t26*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = 0.3e1*_t46;
  const double _t67 = _t16*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t66*_t67;
  const double _t69 = 0.6e1*_t52;
  const double _t70 = _t35*_t52;
  const double _t71 = 0.3e1*_t24;
  const double _t72 = _hc2[2]*_hc5[0];
  const double _t73 = 0.3e1*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc5[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = 0.3e1*_hc2[6];
  const double _t76 = 0.3e1*_t31;
  const double _t77 = 0.6e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t79 = _hc0[5] - _hc1[5];
  const double _t80 = _t12*_t40*_t79;
  const double _t81 = _t7*_t8;
  const double _t82 = (_t45 * _t45);
  const double _t83 = 0.2e1*_t64;
  const double _t84 = 0.2e1*_hc2[5];
  const double _t85 = -_hc3[9] + _hc4[9];
  const double _t86 = my_piecewise3(_t5, -_hc2[9]*_t14 + _hc5[0]*_t2*_t85 + 0.2e1*_hc5[1]*_t2*_t44 + _hc5[2]*_t1*_t2 - _t48*_t84 - _t49*_t84, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _t42*_t78;
  const double _t88 = _t8*_t80;
  const double _t89 = _t29*_t82;
  const double _t90 = _t46*_t67;
  const double _t91 = 0.2e1*_t45;
  const double _t92 = _t21*_t86;
  const double _t93 = 0.2e1*_t53;
  const double _t94 = _hc5[0]*_t85;
  const double _t95 = _hc5[2]*_t1;
  const double _t96 = _hc2[9]*_hc5[0];
  const double _t97 = 0.2e1*_t50;
  const double _t98 = -_hc3[10] + _hc4[10];
  const double _t99 = my_piecewise3(_t5, -_hc2[1]*_t94 - _hc2[1]*_t95 - _hc2[10]*_t14 + _hc5[0]*_t2*_t98 + 0.2e1*_hc5[1]*_t2*_t51 + _hc5[2]*_t15*_t2 - _t15*_t96 - _t44*_t56 - _t48*_t57 - _t49*_t57 - _t51*_t97 - _t74*_t84, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _t19*_t37;
  const double _t101 = _t20*_t25;
  const double _t102 = _t46*_t91;
  const double _t103 = _hc2[1]*_hc5[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = 0.2e1*_t15;
  const double _t105 = 0.2e1*_t31;
  const double _t106 = _hc5[1]*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = 0.2e1*_hc2[2];
  const double _t108 = _hc5[1]*_t84;
  const double _t109 = _hc5[0]*_t51;
  const double _t110 = 0.4e1*_hc2[6];
  const double _t111 = 0.2e1*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t113 = _hc0[9] + _hc1[9];
  const double _t114 = _t12*_t81;
  const double _t115 = _t114*_t40;
  const double _t116 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t117 = _t7*_t80;
  const double _t118 = _t78*_t79;
  const double _t119 = 0.2e1*_t118;
  const double _t120 = (_t45 * _t45 * _t45);
  const double _t121 = _t17*_t87;
  const double _t122 = 0.3e1*_t121;
  const double _t123 = _t20*_t82;
  const double _t124 = _t17*_t88;
  const double _t125 = 0.3e1*_t45;
  const double _t126 = 0.3e1*_t64;
  const double _t127 = 0.3e1*_t85;
  const double _t128 = 0.6e1*_hc2[5];
  const double _t129 = 0.3e1*_hc2[5];
  const double _t130 = 0.3e1*_hc2[9];
  const double _t131 = -_hc3[12] + _hc4[12];
  const double _t132 = my_piecewise3(_t5, -_hc2[12]*_t14 + _hc5[0]*_t131*_t2 + 0.3e1*_hc5[1]*_t2*_t85 + 0.3e1*_hc5[2]*_t2*_t44 + _hc5[3]*_t1*_t2 - _t106*_t128 - _t127*_t50 - _t129*_t95 - _t130*_t48 - _t130*_t49, 0);
  const double _t133 = _t35*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _t112*_t42;
  const double _t135 = _t113*_t40;
  const double _t136 = _t12*_t8;
  const double _t137 = _t136*_t47;
  const double _t138 = _t116*_t80;
  const double _t139 = 0.3e1*_t124;
  const double _t140 = _t120*_t37;
  const double _t141 = _t67*_t87;
  const double _t142 = _t62*_t82;
  const double _t143 = _t67*_t88;
  const double _t144 = _t28*_t82;
  const double _t145 = _t20*_t45*_t46;
  const double _t146 = 0.6e1*_t86;
  const double _t147 = _t146*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = _hc2[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t149 = _hc2[1]*_t85;
  const double _t150 = 0.3e1*_hc5[1];
  const double _t151 = 0.3e1*_t44;
  const double _t152 = 0.3e1*_hc2[10];
  const double _t153 = _hc5[1]*_t128;
  const double _t154 = _hc5[2]*_t15;
  const double _t155 = 0.6e1*_t106;
  const double _t156 = _hc2[9]*_t15;
  const double _t157 = _t116*_t12*_t7;
  const double _t158 = 0.3e1*_t114;
  const double _t159 = _t134*_t17;
  const double _t160 = 0.4e1*_t45;
  const double _t161 = _t135*_t136;
  const double _t162 = _t160*_t17;
  const double _t163 = 0.6e1*_t123;
  const double _t164 = 0.4e1*_t132;
  const double _t165 = 0.12e2*_t86;
  const double _t166 = 0.4e1*_hc2[12];
  const double _t167 = 0.12e2*_hc2[5];
  const double _t168 = _hc5[3]*_t1;
  const double _t169 = 0.4e1*_hc2[5];
  const double _t170 = 0.6e1*_hc2[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t171 = -_hc3[15] + _hc4[15];
  const double _t172 = my_piecewise3(_t5, -_hc2[15]*_t14 + _hc5[5]*_t1*_t2 + _t171*_t3, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t173 = -_hc3[16] + _hc4[16];
  const double _t174 = my_piecewise3(_t5, -_hc2[15]*_t31 - _hc2[16]*_t14 + _hc5[0]*_t173*_t2 - _hc5[5]*_t148 + _hc5[5]*_t15*_t2 - _t171*_t22, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = _t172*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = _hc2[15]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _hc5[0]*_t171;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t178 = _hc5[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = _hc2[1]*_hc5[5];
  const double _t180 = -_hc3[17] + _hc4[17];
  const double _t181 = my_piecewise3(_t5, -_hc2[16]*_t105 - _hc2[17]*_t14 - _hc2[2]*_t177 - _hc2[2]*_t178 + _hc5[0]*_t180*_t2 + _hc5[5]*_t2*_t24 - _t104*_t179 - _t173*_t23 - _t176*_t24, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = _t174*_t35;
  const double _t183 = 0.3e1*_hc2[16];
  const double _t184 = 0.3e1*_t173;
  const double _t185 = _hc5[5]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = -_hc3[19] + _hc4[19];
  const double _t187 = my_piecewise3(_t5, -_hc2[15]*_t48 - _hc2[15]*_t49 - _hc2[19]*_t14 - _hc2[5]*_t178 + _hc5[0]*_t186*_t2 + _hc5[1]*_t171*_t2 + _hc5[5]*_t2*_t44 + _hc5[6]*_t1*_t2 - _t171*_t50, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _t172*_t46;
  const double _t189 = _hc5[1]*_t171;
  const double _t190 = _hc5[5]*_t44;
  const double _t191 = _hc2[15]*_hc5[1];
  const double _t192 = _hc2[5]*_hc5[5];
  const double _t193 = -_hc3[20] + _hc4[20];
  const double _t194 = my_piecewise3(_t5, -_hc2[1]*_t189 - _hc2[1]*_t190 - _hc2[16]*_t48 - _hc2[16]*_t49 - _hc2[19]*_t31 - _hc2[20]*_t14 - _hc2[6]*_t177 - _hc2[6]*_t178 + _hc5[0]*_t193*_t2 + _hc5[1]*_t173*_t2 + _hc5[5]*_t2*_t51 - _hc5[6]*_t148 + _hc5[6]*_t15*_t2 - _t15*_t191 - _t15*_t192 - _t173*_t50 - _t176*_t51 - _t186*_t22, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = 0.2e1*_t90;
  const double _t196 = _t172*_t45;
  const double _t197 = _t52*_t60;
  const double _t198 = _t21*_t25;
  const double _t199 = _hc2[2]*_t1;
  const double _t200 = 0.2e1*_t51;
  const double _t201 = _hc2[1]*_t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = 0.2e1*_hc2[16];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _hc2[6]*_hc5[0];
  const double _t204 = 0.2e1*_t203;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _t188*_t20;
  const double _t206 = 0.2e1*_t44;
  const double _t207 = 0.2e1*_hc2[19];
  const double _t208 = _hc2[5]*_t1;
  const double _t209 = 0.2e1*_hc5[6];
  const double _t210 = -_hc3[22] + _hc4[22];
  const double _t211 = my_piecewise3(_t5, -_hc2[15]*_t94 - _hc2[15]*_t95 - _hc2[22]*_t14 - _hc2[9]*_t178 + _hc5[0]*_t2*_t210 + 0.2e1*_hc5[1]*_t186*_t2 + _hc5[2]*_t171*_t2 + _hc5[5]*_t2*_t85 + 0.2e1*_hc5[6]*_t2*_t44 + _hc5[7]*_t1*_t2 - _t171*_t96 - _t186*_t97 - _t189*_t84 - _t190*_t84 - _t191*_t206 - _t207*_t48 - _t207*_t49 - _t208*_t209, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t212 = 0.2e1*_t205;
  const double _t213 = _t102*_t20;
  const double _t214 = _t37*_t82;
  const double _t215 = _hc2[1]*_t44;
  const double _t216 = 0.2e1*_hc2[20];
  const double _t217 = _hc5[6]*_t1;
  const double _t218 = _t17*_t172;
  const double _t219 = _t125*_t172*_t20;
  const double _t220 = _t20*_t66;
  const double _t221 = 0.6e1*_t187;
  const double _t222 = _t187*_t35;
  const double _t223 = _hc2[15]*_hc5[2];
  const double _t224 = 0.3e1*_hc2[19];
  const double _t225 = 0.3e1*_hc2[22];
  const double _t226 = 0.3e1*_t186;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t227 = (_t172 * _t172);
  const double _t228 = 0.2e1*_t171;
  const double _t229 = 0.2e1*_hc2[15];
  const double _t230 = -_hc3[25] + _hc4[25];
  const double _t231 = my_piecewise3(_t5, -_hc2[25]*_t14 + _hc5[0]*_t2*_t230 + 0.2e1*_hc5[5]*_t171*_t2 + _hc5[9]*_t1*_t2 - _t176*_t228 - _t178*_t229, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _t172*_t60;
  const double _t233 = 0.2e1*_t173;
  const double _t234 = _hc2[15]*_hc5[5];
  const double _t235 = -_hc3[26] + _hc4[26];
  const double _t236 = my_piecewise3(_t5, -_hc2[25]*_t31 - _hc2[26]*_t14 + _hc5[0]*_t2*_t235 + 0.2e1*_hc5[5]*_t173*_t2 - _hc5[9]*_t148 + _hc5[9]*_t15*_t2 - _t104*_t234 - _t176*_t233 - _t177*_t202 - _t178*_t202 - _t179*_t228 - _t22*_t230, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t237 = 0.4e1*_t173;
  const double _t238 = _hc5[5]*_t229;
  const double _t239 = 0.2e1*_hc2[17];
  const double _t240 = _hc5[5]*_t171;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t241 = _t20*_t227;
  const double _t242 = _hc2[5]*_hc5[9];
  const double _t243 = 0.2e1*_t186;
  const double _t244 = _hc2[15]*_t1;
  const double _t245 = -_hc3[28] + _hc4[28];
  const double _t246 = my_piecewise3(_t5, -_hc2[25]*_t48 - _hc2[25]*_t49 - _hc2[28]*_t14 + _hc5[0]*_t2*_t245 + _hc5[1]*_t2*_t230 + _hc5[10]*_t1*_t2 + 0.2e1*_hc5[5]*_t186*_t2 + 0.2e1*_hc5[6]*_t171*_t2 + _hc5[9]*_t2*_t44 - _t1*_t242 - _t176*_t243 - _t177*_t207 - _t178*_t207 - _t189*_t229 - _t190*_t229 - _t192*_t228 - _t209*_t244 - _t230*_t50, 0);
  const double _t247 = _hc5[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = _hc2[1]*_t171;
  const double _t249 = _hc2[15]*_hc5[6];
  const double _t250 = _hc5[0]*_t186;
  const double _t251 = 0.4e1*_t186;
  const double _t252 = 0.4e1*_hc2[19];
  const double _t253 = 0.2e1*_hc2[22];
  const double _t254 = 0.2e1*_hc2[28];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t255 = (_t172 * _t172 * _t172);
  const double _t256 = 0.3e1*_t230;
  const double _t257 = 0.6e1*_t234;
  const double _t258 = 0.3e1*_hc2[15];
  const double _t259 = 0.3e1*_hc2[25];
  const double _t260 = -_hc3[31] + _hc4[31];
  const double _t261 = my_piecewise3(_t5, -_hc2[31]*_t14 + _hc5[0]*_t2*_t260 + _hc5[12]*_t1*_t2 + 0.3e1*_hc5[5]*_t2*_t230 + 0.3e1*_hc5[9]*_t171*_t2 - _t171*_t257 - _t176*_t256 - _t177*_t259 - _t178*_t259 - _t247*_t258, 0);
  const double _t262 = _t172*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t263 = _t255*_t37;
  const double _t264 = _hc5[0]*_t230;
  const double _t265 = 0.6e1*_t240;
  const double _t266 = _hc2[25]*_hc5[0];
  const double _t267 = 0.3e1*_hc2[26];
  const double _t268 = _hc2[15]*_hc5[9];
  const double _t269 = 0.3e1*_hc2[28];
  const double _t270 = 0.6e1*_hc2[25];
  const double _t271 = 0.4e1*_hc2[31];
#endif

  const double f = _t13*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t16*_t18;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t10*_t11*_t17*_t25*_t9 - _t19*_t21;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t18*_t34 - _t25*_t36 + _t26*_t29;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t10*_t11*_t17*_t9*my_piecewise3(_t5, -0.6e1*_hc2[2]*_t38 - 0.4e1*_hc2[3]*_t31 - _hc2[4]*_t14 + _hc5[0]*_t2*(-_hc3[4] + _hc4[4]) - 0.4e1*_t22*_t33, 0) + 0.12e2*_t10*_t11*_t19*_t25*_t27*_t9 - (_t16 * _t16 * _t16 * _t16)*_t37 - (_t25 * _t25)*_t35 - 0.4e1*_t34*_t39;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t18*_t45 + _t40*_t43;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t16*_t53 + _t18*_t52 + _t46*_t47;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t10*_t11*_t17*_t25*_t40*_t41 + _t10*_t11*_t17*_t59*_t9 + 0.2e1*_t10*_t11*_t19*_t27*_t45*_t9 - _t25*_t53 - _t46*_t54 - _t52*_t61;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t18*my_piecewise3(_t5, -_hc2[3]*_t48 - _hc2[3]*_t49 - _hc2[7]*_t76 - _hc2[8]*_t14 + _hc5[0]*_t2*(-_hc3[8] + _hc4[8]) + _hc5[1]*_t2*_t33 - _t30*_t58 - _t32*_t74 - _t33*_t50 - _t38*_t75 - _t55*_t71 - _t72*_t73, 0) + _t19*_t28*_t69 + _t25*_t28*_t45*_t77 - _t25*_t68 - _t25*_t70 + _t26*_t63 - _t34*_t53 + _t34*_t64 - _t36*_t59 - _t45*_t65;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t18*_t86 - _t21*_t82 + _t43*_t78 + _t45*_t83 + _t80*_t81;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t16*_t89 - _t16*_t92 + _t18*_t99 + _t47*_t87 + _t47*_t88 + _t52*_t83 - _t52*_t93 - _t90*_t91;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_t10*_t11*_t16*_t27*_t45*_t52*_t9 + _t10*_t11*_t17*_t25*_t40*_t79*_t8 + _t10*_t11*_t17*_t25*_t41*_t78 + 0.2e1*_t10*_t11*_t17*_t40*_t41*_t59 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -_hc2[10]*_t105 - _hc2[11]*_t14 - _hc2[2]*_t94 - _hc2[2]*_t95 + _hc5[0]*_t2*(-_hc3[11] + _hc4[11]) + 0.2e1*_hc5[1]*_t2*_t58 + _hc5[2]*_t2*_t24 - _t103*_t104 - _t106*_t107 - _t108*_t24 - _t109*_t110 - _t110*_t74 - _t111*_t48 - _t111*_t49 - _t23*_t98 - _t24*_t96 - 0.4e1*_t51*_t55 - _t58*_t97, 0) + 0.4e1*_t10*_t11*_t19*_t27*_t40*_t41*_t45 + 0.2e1*_t10*_t11*_t19*_t27*_t86*_t9 + 0.2e1*_t10*_t11*_t25*_t27*_t82*_t9 - _t100*_t82 - _t101*_t102 - _t25*_t92 - (_t52 * _t52)*_t60 - 0.4e1*_t52*_t90 - _t54*_t87 - _t54*_t88 - _t59*_t93 - _t61*_t99;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t112*_t43 + _t113*_t115 + _t114*_t119 + _t116*_t117 + _t120*_t29 + _t122*_t45 - _t123*_t66 + _t124*_t125 + _t126*_t86 + _t132*_t18 - _t133*_t86;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t119*_t137 + _t122*_t52 - _t125*_t141 - _t125*_t143 + _t126*_t99 - _t132*_t39 - _t133*_t99 + _t134*_t47 + _t135*_t137 + _t138*_t47 + _t139*_t52 - _t140*_t16 + _t142*_t77 + _t144*_t69 - _t145*_t69 + _t147*_t16*_t28 + _t18*my_piecewise3(_t5, -_hc2[12]*_t31 - _hc2[13]*_t14 - _hc2[6]*_t155 + _hc5[0]*_t2*(-_hc3[13] + _hc4[13]) + 0.3e1*_hc5[1]*_t2*_t98 + 0.3e1*_hc5[2]*_t2*_t51 - _hc5[3]*_t148 + _hc5[3]*_t15*_t2 - _t103*_t151 - _t129*_t154 - _t131*_t22 - _t149*_t150 - _t150*_t156 - _t152*_t48 - _t152*_t49 - _t153*_t51 - 0.3e1*_t50*_t98 - _t73*_t96 - _t75*_t94 - _t75*_t95, 0) - _t68*_t86 - _t70*_t86;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t112*_t158*_t79 + _t113*_t158*_t78 + _t115*(_hc0[12] - _hc1[12]) + _t117*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.8e1*_t118*_t136*_t17*_t45 + 0.3e1*_t118*_t157 + 0.8e1*_t120*_t62 + _t121*_t146 + _t124*_t146 + 0.2e1*_t135*_t157 + _t138*_t162 + _t144*_t165 - _t145*_t165 + _t159*_t160 + _t161*_t162 - _t163*_t87 - _t163*_t88 - _t164*_t53 + _t164*_t64 + _t18*my_piecewise3(_t5, -_hc2[14]*_t14 - 0.12e2*_hc2[9]*_t106 + _hc5[0]*_t2*(-_hc3[14] + _hc4[14]) + 0.4e1*_hc5[1]*_t131*_t2 - _hc5[1]*_t167*_t85 - _hc5[2]*_t167*_t44 + 0.6e1*_hc5[2]*_t2*_t85 + 0.4e1*_hc5[3]*_t2*_t44 + _hc5[4]*_t1*_t2 - 0.4e1*_t131*_t50 - _t166*_t48 - _t166*_t49 - _t168*_t169 - _t170*_t94 - _t170*_t95, 0) - _t35*(_t86 * _t86) - _t37*(_t45 * _t45 * _t45 * _t45) + _t43*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t172*_t18;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t10*_t11*_t17*_t174*_t9 - _t172*_t39;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t172*_t19*_t29 - _t174*_t61 - _t175*_t25 + _t18*_t181;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t10*_t11*_t16*_t172*_t25*_t27*_t9 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -_hc2[17]*_t76 - _hc2[18]*_t14 - _hc2[3]*_t177 - _hc2[3]*_t178 + _hc5[0]*_t2*(-_hc3[18] + _hc4[18]) + _hc5[5]*_t2*_t33 - _t176*_t33 - _t179*_t71 - _t180*_t30 - _t183*_t38 - _t184*_t72 - _t185*_t32, 0) + 0.6e1*_t10*_t11*_t174*_t19*_t27*_t9 - _t172*_t65 - _t175*_t34 - _t181*_t36 - _t182*_t25;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t172*_t53 + _t172*_t64 + _t18*_t187;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_t10*_t11*_t16*_t172*_t27*_t45*_t9 + _t10*_t11*_t17*_t174*_t40*_t41 + _t10*_t11*_t17*_t194*_t9 - _t174*_t53 - _t175*_t52 - _t187*_t39 - _t188*_t67;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_t10*_t11*_t16*_t172*_t27*_t52*_t9 + 0.4e1*_t10*_t11*_t16*_t174*_t27*_t45*_t9 + _t10*_t11*_t17*_t181*_t40*_t41 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -_hc2[17]*_t48 - _hc2[17]*_t49 - _hc2[19]*_t38 - _hc2[2]*_t189 - _hc2[2]*_t190 - _hc2[20]*_t105 - _hc2[21]*_t14 - _hc2[7]*_t177 - _hc2[7]*_t178 + _hc5[0]*_t2*(-_hc3[21] + _hc4[21]) + _hc5[1]*_t180*_t2 + _hc5[5]*_t2*_t58 - _hc5[6]*_t199 + _hc5[6]*_t2*_t24 - _hc5[6]*_t201 - _t109*_t202 - _t173*_t204 - _t173*_t56 - _t176*_t58 - _t179*_t200 - _t180*_t50 - _t185*_t57 - _t186*_t72 - _t191*_t24 - _t192*_t24 - _t193*_t23 - _t202*_t74, 0) + 0.2e1*_t10*_t11*_t172*_t19*_t27*_t40*_t41 + 0.2e1*_t10*_t11*_t172*_t25*_t27*_t45*_t9 + 0.2e1*_t10*_t11*_t187*_t19*_t27*_t9 - _t100*_t196 - _t101*_t188 - _t174*_t195 - _t174*_t197 - _t175*_t59 - _t181*_t53 - _t187*_t198 - _t194*_t61;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t121*_t172 + _t124*_t172 + _t172*_t89 - _t172*_t92 + _t18*_t211 + _t187*_t83 - _t187*_t93 - _t205*_t91;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_t10*_t11*_t16*_t172*_t27*_t40*_t41*_t45 + 0.2e1*_t10*_t11*_t16*_t172*_t27*_t86*_t9 + 0.4e1*_t10*_t11*_t16*_t187*_t27*_t45*_t9 + _t10*_t11*_t17*_t174*_t40*_t79*_t8 + _t10*_t11*_t17*_t174*_t41*_t78 + 0.2e1*_t10*_t11*_t17*_t194*_t40*_t41 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -_hc2[10]*_t177 - _hc2[10]*_t178 - _hc2[15]*_t154 - _hc2[16]*_t94 - _hc2[16]*_t95 - _hc2[22]*_t31 - _hc2[23]*_t14 + _hc5[0]*_t2*(-_hc3[23] + _hc4[23]) + 0.2e1*_hc5[1]*_t193*_t2 + _hc5[2]*_t173*_t2 - _hc5[5]*_t149 - _hc5[5]*_t156 + _hc5[5]*_t2*_t98 - _hc5[6]*_t15*_t84 + 0.2e1*_hc5[6]*_t2*_t51 - _hc5[7]*_t148 + _hc5[7]*_t15*_t2 - _t103*_t171 - _t106*_t202 - _t108*_t173 - _t109*_t207 - _t173*_t96 - _t176*_t98 - _t186*_t204 - _t186*_t56 - _t189*_t57 - _t190*_t57 - _t191*_t200 - _t192*_t200 - _t193*_t97 - _t207*_t74 - _t209*_t215 - _t210*_t22 - _t216*_t48 - _t216*_t49 - _t217*_t57, 0) + 0.4e1*_t10*_t11*_t172*_t27*_t45*_t52*_t9 + 0.2e1*_t10*_t11*_t174*_t27*_t82*_t9 - _t141*_t172 - _t143*_t172 - _t16*_t172*_t214 - _t174*_t213 - _t174*_t92 - _t175*_t99 - _t187*_t195 - _t187*_t197 - _t194*_t93 - _t211*_t39 - _t212*_t52;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t119*_t136*_t218 + _t122*_t187 + _t126*_t211 - _t132*_t175 - _t133*_t211 + _t138*_t218 + _t139*_t187 - _t140*_t172 + 0.6e1*_t142*_t172 + _t144*_t221 - _t145*_t221 + _t147*_t172*_t28 + _t159*_t172 + _t161*_t218 - _t172*_t220*_t86 + _t18*my_piecewise3(_t5, -_hc2[12]*_t177 - _hc2[12]*_t178 - _hc2[15]*_t168 - _hc2[19]*_t155 - _hc2[24]*_t14 + _hc5[0]*_t2*(-_hc3[24] + _hc4[24]) + 0.3e1*_hc5[1]*_t2*_t210 - _hc5[2]*_t129*_t171 + 0.3e1*_hc5[2]*_t186*_t2 + _hc5[3]*_t171*_t2 + _hc5[5]*_t131*_t2 - _hc5[6]*_t128*_t44 + 0.3e1*_hc5[6]*_t2*_t85 + 0.3e1*_hc5[7]*_t2*_t44 - 0.3e1*_hc5[7]*_t208 + _hc5[8]*_t1*_t2 - _t127*_t191 - _t127*_t192 - _t130*_t189 - _t130*_t190 - _t130*_t217 - _t131*_t176 - _t151*_t223 - _t153*_t186 - 0.3e1*_t210*_t50 - _t224*_t94 - _t224*_t95 - _t225*_t48 - _t225*_t49 - _t226*_t96, 0) - _t219*_t87 - _t219*_t88 - _t222*_t86;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t18*_t231 - _t21*_t227;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.2e1*_t10*_t11*_t16*_t227*_t27*_t9 + _t10*_t11*_t17*_t236*_t9 - _t174*_t232 - _t231*_t39;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_t10*_t11*_t16*_t172*_t174*_t27*_t9 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -_hc2[16]*_hc5[0]*_t237 - 0.4e1*_hc2[16]*_t185 - _hc2[25]*_t38 - _hc2[26]*_t105 - _hc2[27]*_t14 + _hc5[0]*_t2*(-_hc3[27] + _hc4[27]) + 0.2e1*_hc5[5]*_t180*_t2 - _hc5[9]*_t199 + _hc5[9]*_t2*_t24 - _hc5[9]*_t201 - _t107*_t240 - 0.2e1*_t176*_t180 - _t177*_t239 - _t178*_t239 - _t179*_t237 - _t23*_t235 - _t230*_t72 - _t238*_t24, 0) + 0.2e1*_t10*_t11*_t19*_t231*_t27*_t9 + 0.2e1*_t10*_t11*_t227*_t25*_t27*_t9 - _t100*_t227 - (_t174 * _t174)*_t60 - _t181*_t232 - _t198*_t231 - _t236*_t61;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t18*_t246 - _t187*_t232 + _t227*_t29*_t45 - _t231*_t53 + _t231*_t64 - _t241*_t46;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_t10*_t11*_t16*_t172*_t187*_t27*_t9 + 0.2e1*_t10*_t11*_t16*_t227*_t27*_t40*_t41 + 0.2e1*_t10*_t11*_t16*_t231*_t27*_t45*_t9 + _t10*_t11*_t17*_t236*_t40*_t41 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -_hc2[19]*_hc5[5]*_t104 - _hc2[25]*_t109 - _hc2[25]*_t74 - _hc2[26]*_t48 - _hc2[26]*_t49 - _hc2[28]*_t31 - _hc2[29]*_t14 - _hc2[6]*_t247 - _hc5[0]*_t173*_t207 + _hc5[0]*_t2*(-_hc3[29] + _hc4[29]) + _hc5[1]*_t2*_t235 - _hc5[10]*_t148 + _hc5[10]*_t15*_t2 + 0.2e1*_hc5[5]*_t193*_t2 + 0.2e1*_hc5[6]*_t173*_t2 + _hc5[9]*_t2*_t51 - _hc5[9]*_t215 - _t104*_t249 - _t15*_t242 - 0.2e1*_t176*_t193 - _t177*_t216 - _t178*_t216 - _t179*_t243 - _t189*_t202 - _t190*_t202 - _t191*_t233 - _t192*_t233 - _t200*_t234 - _t202*_t217 - _t202*_t250 - _t203*_t230 - _t209*_t248 - _t22*_t245 - _t230*_t55 - _t235*_t50 - _t240*_t57, 0) + 0.4e1*_t10*_t11*_t172*_t174*_t27*_t45*_t9 + 0.2e1*_t10*_t11*_t227*_t27*_t52*_t9 - _t16*_t227*_t37*_t45 - _t174*_t187*_t60 - _t174*_t212 - _t194*_t232 - _t21*_t231*_t52 - _t231*_t90 - _t236*_t53 - _t246*_t39;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t10*_t11*_t17*_t231*_t40*_t79*_t8 + _t10*_t11*_t17*_t231*_t41*_t78 + 0.2e1*_t10*_t11*_t17*_t246*_t40*_t41 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -0.2e1*_hc2[25]*_t106 - _hc2[25]*_t94 - _hc2[25]*_t95 - _hc2[30]*_t14 - _hc2[9]*_hc5[5]*_t228 - _hc2[9]*_t247 + _hc5[0]*_t2*(-_hc3[30] + _hc4[30]) + 0.2e1*_hc5[1]*_t2*_t245 + 0.2e1*_hc5[10]*_t2*_t44 - 0.2e1*_hc5[10]*_t208 + _hc5[11]*_t1*_t2 + _hc5[2]*_t2*_t230 + 0.2e1*_hc5[5]*_t2*_t210 - _hc5[6]*_t169*_t171 + 0.4e1*_hc5[6]*_t186*_t2 - _hc5[7]*_t1*_t229 + 0.2e1*_hc5[7]*_t171*_t2 + _hc5[9]*_t2*_t85 - _t108*_t230 - 0.2e1*_t176*_t210 - _t177*_t253 - _t178*_t253 - _t189*_t252 - _t190*_t252 - _t191*_t251 - _t192*_t251 - _t206*_t242 - _t217*_t252 - _t223*_t228 - _t230*_t96 - _t238*_t85 - _t245*_t97 - 0.4e1*_t249*_t44 - _t250*_t252 - _t254*_t48 - _t254*_t49, 0) + 0.8e1*_t10*_t11*_t172*_t187*_t27*_t45*_t9 + 0.4e1*_t10*_t11*_t227*_t27*_t40*_t41*_t45 + 0.2e1*_t10*_t11*_t227*_t27*_t86*_t9 + 0.2e1*_t10*_t11*_t231*_t27*_t82*_t9 - (_t187 * _t187)*_t60 - 0.4e1*_t187*_t205 - _t211*_t232 - _t213*_t231 - _t214*_t227 - _t231*_t92 - _t241*_t87 - _t241*_t88 - _t246*_t93;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t18*_t261 - _t231*_t262 + _t255*_t29;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t10*_t11*_t16*_t172*_t231*_t27*_t9 + _t10*_t11*_t17*_t9*my_piecewise3(_t5, -_hc2[16]*_t265 - _hc2[31]*_t31 - _hc2[32]*_t14 + _hc5[0]*_t2*(-_hc3[32] + _hc4[32]) - _hc5[12]*_t148 + _hc5[12]*_t15*_t2 + 0.3e1*_hc5[5]*_t2*_t235 - _hc5[9]*_t15*_t258 + 0.3e1*_hc5[9]*_t173*_t2 - 0.3e1*_hc5[9]*_t248 - _t173*_t257 - 0.3e1*_t176*_t235 - _t177*_t267 - _t178*_t267 - _t179*_t256 - _t183*_t247 - _t183*_t264 - _t184*_t266 - _t185*_t259 - _t22*_t260, 0) + 0.6e1*_t10*_t11*_t174*_t227*_t27*_t9 - _t16*_t263 - _t182*_t231 - _t236*_t262 - _t261*_t39;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_t172*_t220*_t231 + _t18*my_piecewise3(_t5, -_hc2[19]*_t265 - _hc2[31]*_t48 - _hc2[31]*_t49 - _hc2[33]*_t14 + _hc5[0]*_t2*(-_hc3[33] + _hc4[33]) + _hc5[1]*_t2*_t260 + 0.3e1*_hc5[10]*_t171*_t2 - 0.3e1*_hc5[10]*_t244 + _hc5[12]*_t2*_t44 - _hc5[12]*_t208 + _hc5[13]*_t1*_t2 + 0.3e1*_hc5[5]*_t2*_t245 + 0.3e1*_hc5[6]*_t2*_t230 + 0.3e1*_hc5[9]*_t186*_t2 - _t151*_t268 - 0.3e1*_t171*_t242 - 0.6e1*_t171*_t249 - 0.3e1*_t176*_t245 - _t177*_t269 - _t178*_t269 - _t186*_t257 - _t189*_t259 - _t190*_t259 - _t191*_t256 - _t192*_t256 - _t217*_t259 - _t224*_t247 - _t224*_t264 - _t226*_t266 - _t260*_t50, 0) + 0.6e1*_t196*_t231*_t28 + _t221*_t227*_t28 - _t222*_t231 - _t246*_t262 + _t255*_t63 - _t261*_t53 + _t261*_t64 - _t263*_t45;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t10*_t11*_t17*_t9*my_piecewise3(_t5, -0.12e2*_hc2[25]*_t240 - _hc2[34]*_t14 + _hc5[0]*_t2*(-_hc3[34] + _hc4[34]) + 0.4e1*_hc5[12]*_t171*_t2 - 0.4e1*_hc5[12]*_t244 + _hc5[14]*_t1*_t2 + 0.4e1*_hc5[5]*_t2*_t260 + 0.6e1*_hc5[9]*_t2*_t230 - 0.12e2*_t171*_t268 - 0.4e1*_t176*_t260 - _t177*_t271 - _t178*_t271 - 0.12e2*_t230*_t234 - _t247*_t270 - _t264*_t270, 0) + 0.12e2*_t10*_t11*_t227*_t231*_t27*_t9 - (_t172 * _t172 * _t172 * _t172)*_t37 - 0.4e1*_t175*_t261 - (_t231 * _t231)*_t35;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[5];
  lak_beta_t(p, rs, _hc0);
  double _hc1[35];
  lak_H1p(p, rs, z, t, _hc1);
  double _hc2[35];
  lak_H1m(p, rs, z, t, _hc2);
  const double _t1 = _hc0[0] >= 0;

  const double f = my_piecewise3(_t1, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t1, _hc1[1], _hc2[1]);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = my_piecewise3(_t1, _hc1[2], _hc2[2]);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = my_piecewise3(_t1, _hc1[3], _hc2[3]);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = my_piecewise3(_t1, _hc1[4], _hc2[4]);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, _hc1[5], _hc2[5]);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = my_piecewise3(_t1, _hc1[6], _hc2[6]);
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = my_piecewise3(_t1, _hc1[7], _hc2[7]);
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = my_piecewise3(_t1, _hc1[8], _hc2[8]);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, _hc1[9], _hc2[9]);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = my_piecewise3(_t1, _hc1[10], _hc2[10]);
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = my_piecewise3(_t1, _hc1[11], _hc2[11]);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, _hc1[12], _hc2[12]);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = my_piecewise3(_t1, _hc1[13], _hc2[13]);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = my_piecewise3(_t1, _hc1[14], _hc2[14]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, _hc1[15], _hc2[15]);
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = my_piecewise3(_t1, _hc1[16], _hc2[16]);
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = my_piecewise3(_t1, _hc1[17], _hc2[17]);
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = my_piecewise3(_t1, _hc1[18], _hc2[18]);
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = my_piecewise3(_t1, _hc1[19], _hc2[19]);
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = my_piecewise3(_t1, _hc1[20], _hc2[20]);
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = my_piecewise3(_t1, _hc1[21], _hc2[21]);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = my_piecewise3(_t1, _hc1[22], _hc2[22]);
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = my_piecewise3(_t1, _hc1[23], _hc2[23]);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = my_piecewise3(_t1, _hc1[24], _hc2[24]);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, _hc1[25], _hc2[25]);
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = my_piecewise3(_t1, _hc1[26], _hc2[26]);
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = my_piecewise3(_t1, _hc1[27], _hc2[27]);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = my_piecewise3(_t1, _hc1[28], _hc2[28]);
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = my_piecewise3(_t1, _hc1[29], _hc2[29]);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = my_piecewise3(_t1, _hc1[30], _hc2[30]);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, _hc1[31], _hc2[31]);
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = my_piecewise3(_t1, _hc1[32], _hc2[32]);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = my_piecewise3(_t1, _hc1[33], _hc2[33]);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = my_piecewise3(_t1, _hc1[34], _hc2[34]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_e1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[35];
  lak_H1(p, rs, z, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] + _hc1[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[6];
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[7];
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[8];
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] + _hc1[9];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[10];
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[11];
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] + _hc1[12];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[13];
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[4] + _hc1[14];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[16];
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[17];
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[18];
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6] + _hc1[19];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[20];
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[21];
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7] + _hc1[22];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[23];
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[8] + _hc1[24];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[26];
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[27];
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10] + _hc1[28];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[29];
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[11] + _hc1[30];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[32];
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[13] + _hc1[33];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _hc1[34];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_ec_rszta(const xc_func_type *p, double rs, double z, double xt, double a, double *out) {

  double _hc0[15];
  lak_fc(p, rs, a, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.6e1)*_t3;
  const double _t5 = _t4*xt;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = pow(rs, -0.1e1 / 0.2e1);
  const double _t12 = _t11*xt;
  const double _t13 = 0.1e1 - _hc0[0];
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = M_CBRT3;
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / 0.12e2)*_t24;
  const double _t29 = M_CBRT2;
  const double _t30 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (0.1e1 / (M_PI * M_PI));
  const double _t41 = (0.1e1 / 0.24e2)*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = (0.1e1 / 0.144e3)*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = (0.1e1 / (rs * rs));
  const double _t74 = _t29*_t30;
  const double _t75 = (0.1e1 / 0.32e2)*_t74;
  const double _t76 = _t75*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = (0.1e1 / 0.128e3)*_t45;
  const double _t83 = _t82*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = (0.1e1 / 0.16e2)*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t198 = (0.1e1 / 0.16e2)*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t205 = (0.1e1 / 0.64e2)*_t58;
  const double _t210 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = (0.1e1 / 0.256e3)*xt;
  const double _t213 = (0.1e1 / 0.32e2)*_t58;
  const double _t219 = (0.1e1 / (rs * rs * rs));
  const double _t227 = _t205*xt;
  const double _t228 = _t227*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t235 = _t210*_t212;
  const double _t236 = _t213*_t29;
  const double _t250 = _t45*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t274 = pow(rs, -0.7e1 / 0.2e1);
  const double _t294 = _t274*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t314 = (0.15e2 / 0.64e2)*_t294;
#endif
  double _hc1[35];
  lak_e0(p, rs, z, _t5, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc2);
  double _hc3[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc3);
  const double _t7 = (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_hc3[0] + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t6*_t8;
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc1[1]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc1[2]*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (_t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc1[3]*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.1e1 / (_t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc1[4]*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = -0.1e1 / 0.2e1*_hc2[5] + (0.1e1 / 0.2e1)*_hc3[5];
  const double _t62 = _t6*_t61;
  const double _t63 = (0.1e1 / 0.8e1)*_t62;
  const double _t65 = _t12*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _hc1[6]*_t4;
  const double _t70 = _t10*_t11;
  const double _t71 = _t11*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc1[7]*_t25;
  const double _t81 = _t31*_t75;
  const double _t84 = _t59*_t61;
  const double _t86 = (0.1e1 / 0.16e2)*_t61*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc1[8]*_t41;
  const double _t93 = pow(_t7, -0.5e1);
  const double _t94 = _t62*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = -0.1e1 / 0.2e1*_hc2[9] - 0.1e1 / 0.2e1*_hc3[9];
  const double _t99 = _t6*_t98;
  const double _t100 = _t65*_t99;
  const double _t101 = _t31*_t63;
  const double _t102 = _t101*_t12;
  const double _t103 = -_hc2[5] + _hc3[5];
  const double _t104 = _t103*_t46;
  const double _t105 = _t104*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _hc1[10]*_t4;
  const double _t113 = _t71*_t99;
  const double _t114 = _t63*_t71;
  const double _t116 = _t61*_t76;
  const double _t117 = _t116*_t46;
  const double _t118 = _t104*_t11;
  const double _t119 = _t103*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _hc1[11]*_t25;
  const double _t129 = _t59*_t98;
  const double _t131 = _t103*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = -0.1e1 / 0.2e1*_hc2[12] + (0.1e1 / 0.2e1)*_hc3[12];
  const double _t139 = (0.1e1 / 0.8e1)*_t99;
  const double _t140 = _t139*_t65;
  const double _t141 = (0.1e1 / 0.4e1)*_t99;
  const double _t143 = _t105*_t63;
  const double _t144 = -_hc2[9] - _hc3[9];
  const double _t147 = -0.3e1 / 0.2e1*_hc2[5] + (0.3e1 / 0.2e1)*_hc3[5];
  const double _t157 = _t12*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc1[13]*_t4;
  const double _t162 = _t76*_t98;
  const double _t163 = _t11*_t63;
  const double _t164 = _t144*_t84;
  const double _t165 = _t131*_t147;
  const double _t170 = _t136*_t6;
  const double _t171 = (0.1e1 / 0.8e1)*_t170;
  const double _t172 = _t171*_t65;
  const double _t173 = (0.3e1 / 0.8e1)*_t170;
  const double _t175 = _t105*_t141;
  const double _t176 = _t144*_t46;
  const double _t177 = (0.3e1 / 0.8e1)*_t176;
  const double _t180 = _t144*_t157;
  const double _t181 = _t180*_t46;
  const double _t182 = _t147*_t6;
  const double _t183 = (0.1e1 / 0.8e1)*_t12*_t182;
  const double _t184 = _t119*_t183;
  const double _t186 = (0.1e1 / 0.4e1)*_t100;
  const double _t187 = _t105*_t62;
  const double _t188 = (0.1e1 / 0.4e1)*_t187;
  const double _t190 = _t119*_t182;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t202 = _hc1[16]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t208 = _hc1[17]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = _hc1[18]*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t220 = _t198*_t62;
  const double _t223 = _t198*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _hc1[20]*_t4;
  const double _t229 = _t223*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _hc1[21]*_t25;
  const double _t237 = _t10*_t45;
  const double _t249 = _hc1[23]*_t4;
  const double _t251 = _t101*_t250;
  const double _t254 = _t220*xt;
  const double _t255 = (0.3e1 / 0.16e2)*_t31;
  const double _t256 = _t99*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = _hc1[26]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t272 = _hc1[27]*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t275 = _t220*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t284 = _hc1[29]*_t4;
  const double _t286 = _t228*_t61;
  const double _t287 = _t275*xt;
  const double _t288 = _t198*_t256;
  const double _t289 = _t288*_t31;
  const double _t290 = _t104*_t254;
  const double _t308 = _hc1[32]*_t4;
  const double _t312 = _t228*_t31;
  const double _t315 = _t314*_t9;
#endif
  double _hc4[35];
  lak_e1(p, rs, z, _t10*_t12, _hc4);
  double _hc5[5];
  lak_gnum(p, _t5, _hc5);
  const double _t14 = -_hc1[0] + _hc4[0];
  const double _t15 = _hc5[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc5[1]*_t13;
  const double _t18 = _t14*_t4;
  const double _t19 = (0.1e1 / 0.8e1)*_hc4[1]*_t11*_t6*_t8 - _t16;
  const double _t20 = _hc5[0]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc5[1]*_t18;
  const double _t27 = _hc5[2]*_t13;
  const double _t28 = _t14*_t25;
  const double _t32 = (0.1e1 / 0.32e2)*_hc4[2]*_t29*_t30*_t31 - _t26;
  const double _t33 = _hc5[0]*_t32;
  const double _t34 = _t17*_t3;
  const double _t35 = (0.1e1 / 0.3e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc5[2]*_t28;
  const double _t37 = _hc0[1]*_hc5[1];
  const double _t38 = _t3*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _hc0[2]*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc5[3]*_t13;
  const double _t44 = _t14*_t41;
  const double _t47 = (0.1e1 / 0.128e3)*_hc4[3]*_t45*_t46 - _t42;
  const double _t48 = _hc5[0]*_t47;
  const double _t49 = _t24*_t27;
  const double _t50 = (0.1e1 / 0.4e1)*_t19;
  const double _t51 = (0.1e1 / 0.2e1)*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc5[3]*_t44;
  const double _t53 = _hc0[1]*_hc5[2];
  const double _t54 = _t24*_t50;
  const double _t55 = _t3*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc5[0]*_t13;
  const double _t64 = _hc4[1]*_t63;
  const double _t66 = -_hc1[5] + _hc4[5] + _t64*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _hc5[0]*_t66;
  const double _t69 = _t4*_t66;
  const double _t72 = _hc4[2]*_t46;
  const double _t73 = _t61*_t72;
  const double _t77 = _hc4[6]*_t70 + _t64*_t71 - _t68 + _t73*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc5[0]*_t77;
  const double _t80 = _t25*_t66;
  const double _t85 = _hc4[3]*_t84;
  const double _t87 = _hc4[7]*_t81 + _t72*_t86 - _t79 + _t83*_t85;
  const double _t88 = (0.1e1 / 0.3e1)*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _hc0[1]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t41*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _hc4[3]*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = (0.1e1 / 0.2e1)*_t34;
  const double _t96 = (0.1e1 / 0.4e1)*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = (0.1e1 / 0.8e1)*_hc4[1];
  const double _t106 = _hc4[2]*_t31;
  const double _t107 = _t106*_t12;
  const double _t108 = _hc4[6] + _t107*_t63;
  const double _t109 = -_hc1[9] + _hc4[6]*_t102 + _hc4[9] + _t100*_t97 + _t102*_t108 + _t105*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc0[2]*_hc5[0];
  const double _t112 = _t109*_t4;
  const double _t115 = _t72*_t98;
  const double _t120 = _hc4[2]*_t119;
  const double _t121 = _t106*_t11;
  const double _t122 = _hc4[3]*_t46;
  const double _t123 = _hc4[7]*_t70 + _t116*_t122 + _t121*_t63;
  const double _t124 = _hc4[10]*_t70 + _hc4[6]*_t114 + _hc4[7]*_t117 + _t102*_t123 + _t108*_t114 - _t111 + _t113*_t97 + _t115*_t76 + _t118*_t64 + _t120*_t76;
  const double _t126 = _t25*_t27;
  const double _t127 = (0.1e1 / 0.3e1)*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _hc4[3]*_t83;
  const double _t132 = _hc4[4]*_t59;
  const double _t133 = _hc4[8]*_t81 + _t122*_t86 + _t132*_t61*_t83;
  const double _t134 = (0.1e1 / 0.4e1)*_t123;
  const double _t135 = _t134*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = _t6*_t97;
  const double _t138 = _t136*_t137;
  const double _t142 = _hc4[1]*_t141;
  const double _t145 = _t46*_t64;
  const double _t146 = _t144*_t145;
  const double _t148 = _t119*_t137;
  const double _t149 = _t147*_t148;
  const double _t150 = _hc4[10] + _hc4[7]*_t102;
  const double _t151 = (0.1e1 / 0.4e1)*_t108;
  const double _t152 = _t151*_t62;
  const double _t153 = _hc4[3]*_t31;
  const double _t154 = _t12*_t153;
  const double _t155 = _hc4[7] + _t154*_t63;
  const double _t156 = _t103*_t72;
  const double _t158 = _t102*_t155 + _t107*_t139 + _t150 + _t156*_t157;
  const double _t159 = -_hc1[12] + _hc4[10]*_t102 + _hc4[12] + _hc4[6]*_t140 + _hc4[6]*_t143 + _t100*_t151 + _t102*_t150 + _t102*_t158 + _t105*_t142 + _t105*_t152 + _t12*_t146 + _t12*_t149 + _t138*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t161 = _t17*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _hc4[11]*_t70 + _hc4[7]*_t114 + _hc4[8]*_t117;
  const double _t167 = _hc4[4]*_t46;
  const double _t168 = _hc4[8]*_t70 + _t116*_t167 + _t153*_t163;
  const double _t169 = _t102*_t168 + _t103*_t76*_t85 + _t114*_t155 + _t121*_t139 + _t122*_t162 + _t156*_t163 + _t166;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = _hc4[1]*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = _hc4[1]*_t12;
  const double _t179 = _t178*_t99;
  const double _t185 = _hc4[11]*_t102 + _hc4[13];
  const double _t189 = _t108*_t12;
  const double _t191 = _hc4[11] + _hc4[8]*_t102;
  const double _t192 = _hc4[7]*_t140 + _hc4[7]*_t143 + _t102*_t191 + _t185;
  const double _t193 = (0.3e1 / 0.8e1)*_t158;
  const double _t194 = _hc4[4]*_t102 + _hc4[8];
  const double _t195 = _t102*_t194 + _t103*_t122*_t157 + _t139*_t154 + _t191;
  const double _t196 = _t102*_t195 + _t107*_t171 + _t12*_t141*_t156 + _t120*_t183 + _t155*_t186 + _t155*_t188 + _t180*_t72 + _t192;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t197 = _hc4[1]*_t9;
  const double _t199 = _t197*_t198;
  const double _t200 = -_hc1[15] + _hc4[15] - _t199*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t201 = _hc5[0]*_t200;
  const double _t203 = _t106*_t29;
  const double _t204 = _t203*xt;
  const double _t206 = (0.1e1 / 0.8e1)*_hc4[16]*_t11*_t6*_t8 - _t199 - _t202 - _t204*_t205;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t200*_t4;
  const double _t209 = _hc5[1]*_t38;
  const double _t211 = _t122*_t210;
  const double _t214 = (0.1e1 / 0.32e2)*_hc4[17]*_t29*_t30*_t31 - _t203*_t213 - _t208 - _t211*_t212;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t216 = _hc0[5]*_hc5[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _hc0[5]*_hc5[1];
  const double _t218 = _t217*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t221 = _hc4[1]*_t31;
  const double _t222 = _t220*_t221;
  const double _t224 = _t108*_t223;
  const double _t225 = -_hc1[19] + (0.1e1 / 0.8e1)*_hc4[16]*_t11*_t31*_t6*_t61*xt + _hc4[19] - _t222*xt - _t224*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t230 = (0.1e1 / 0.8e1)*_hc4[16]*_t11*_t31*_t6*_t61 + (0.1e1 / 0.32e2)*_hc4[17]*_t29*_t30*_t46*_t61*xt + (0.1e1 / 0.8e1)*_hc4[20]*_t11*_t6*_t8 - _t123*_t229 - _t222 - _t224 - _t226 - _t228*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t231 = _hc0[6]*_hc5[1];
  const double _t232 = _t37*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t234 = _hc0[5]*_hc5[0];
  const double _t238 = _t198*_t221;
  const double _t239 = _t238*_t99;
  const double _t240 = _t174*_t220;
  const double _t241 = _t108*_t45;
  const double _t242 = _t101*_t241;
  const double _t243 = _hc4[17]*_t31;
  const double _t244 = _t12*_t243;
  const double _t245 = _hc4[20] + _t244*_t63;
  const double _t246 = _t158*_t223;
  const double _t247 = -_hc1[22] + (0.1e1 / 0.8e1)*_hc4[16]*_t103*_t11*_t46*_t6*_t61*xt + (0.1e1 / 0.8e1)*_hc4[16]*_t11*_t31*_t6*_t98*xt + (0.1e1 / 0.8e1)*_hc4[20]*_t11*_t31*_t6*_t61*xt + _hc4[22] + (0.1e1 / 0.8e1)*_t11*_t245*_t31*_t6*_t61*xt - _t239*xt - _t240*xt - _t242*xt - _t246*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = _hc5[0]*_t109;
  const double _t252 = _hc4[18]*_t46;
  const double _t253 = _hc4[21]*_t70 + _t116*_t252 + _t163*_t243;
  const double _t257 = _hc4[21]*_t102 + _hc4[23];
  const double _t258 = _hc4[18]*_t102 + _hc4[21];
  const double _t259 = _hc4[17]*_t143 + _t102*_t258 + _t139*_t244 + _t257;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t260 = 0.2e1*_t201;
  const double _t261 = _hc4[16]*_t223;
  const double _t262 = _hc4[2]*_t223;
  const double _t263 = _hc4[16] - _t262*xt;
  const double _t264 = _t223*_t263;
  const double _t265 = -_hc1[25] + (0.3e1 / 0.32e2)*_hc4[1]*_t210*_t6*_t8*xt + _hc4[25] - _t261*xt - _t264*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t267 = (0.1e1 / 0.3e1)*_t200;
  const double _t268 = 0.2e1*_t206;
  const double _t269 = (0.1e1 / 0.8e1)*_hc4[17]*_t11*_t6*_t8 - _t153*_t227*_t29 - _t262;
  const double _t270 = (0.3e1 / 0.32e2)*_hc4[1]*_t210*_t6*_t8 + (0.3e1 / 0.128e3)*_hc4[2]*_t219*_t29*_t31*xt + (0.1e1 / 0.8e1)*_hc4[26]*_t11*_t6*_t8 - _t228*_t243 - _t229*_t269 - _t261 - _t264 - _t266;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t271 = _hc0[6]*_hc5[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t273 = 0.2e1*_t234;
  const double _t276 = _hc4[16]*_t275;
  const double _t277 = _t223*_t245;
  const double _t278 = _t263*_t275;
  const double _t279 = _t155*_t223;
  const double _t280 = _t106*_t220;
  const double _t281 = _t245 - _t279*xt - _t280*xt;
  const double _t282 = _t223*_t281;
  const double _t283 = -_hc1[28] + (0.3e1 / 0.32e2)*_hc4[1]*_t210*_t31*_t6*_t61*xt + (0.1e1 / 0.8e1)*_hc4[26]*_t11*_t31*_t6*_t61*xt + _hc4[28] + (0.3e1 / 0.32e2)*_t108*_t210*_t6*_t8*xt - _t276*xt - _t277*xt - _t278*xt - _t282*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t285 = _hc0[9]*_hc5[1];
  const double _t291 = _hc4[27]*_t102 + _hc4[29];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t292 = 0.3e1*_t201;
  const double _t293 = 0.3e1*_t265;
  const double _t295 = (0.15e2 / 0.64e2)*_t197;
  const double _t296 = _hc4[26]*_t223;
  const double _t297 = _hc4[17]*_t223;
  const double _t298 = -_hc4[26] + _t297*xt;
  const double _t299 = -_t298;
  const double _t300 = _t223*_t299;
  const double _t301 = (0.1e1 / 0.16e2)*_t92;
  const double _t302 = _t301*_t9;
  const double _t303 = _hc4[17] - _t302*xt;
  const double _t304 = _t223*_t303;
  const double _t305 = (0.3e1 / 0.32e2)*_hc4[2]*_t210*_t6*_t8*xt - _t298 - _t304*xt;
  const double _t306 = _t223*_t305;
  const double _t307 = -_hc1[31] + (0.3e1 / 0.32e2)*_hc4[16]*_t210*_t6*_t8*xt + _hc4[31] + (0.3e1 / 0.16e2)*_t210*_t263*_t6*_t8*xt - _t294*_t295 - _t296*xt - _t300*xt - _t306*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t309 = _hc0[9]*_hc5[0];
  const double _t310 = 0.3e1*_t309;
  const double _t311 = 0.3e1*_t234;
  const double _t313 = _hc4[18]*_t312 - 0.1e1 / 0.8e1*_hc4[27]*_t11*_t6*_t8 + _t297;
  const double _t316 = -0.1e1 / 0.8e1*_hc4[27]*_t11*_t31*_t6*_t61*xt - _hc4[29] + _t229*_t258 + _t243*_t254;
  const double _t317 = _hc4[27]*_t229;
  const double _t318 = -_hc4[32] + _t317;
  const double _t319 = _hc4[18]*_t229 - _hc4[27];
  const double _t320 = -_t229*_t319;
#endif

  const double f = _hc1[0] + _t13*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_hc0[1]*_t15;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_hc0[2]*_t15;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -_hc0[3]*_t15;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_hc0[4]*_t15;
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t13*_t20 + _t16 + _t17*_t18;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = -_hc0[1]*_t20 - _hc0[1]*_t21;
  out[6] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = -_hc0[2]*_t20 - _hc0[2]*_t21;
  out[7] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da3 = -_hc0[3]*_t20 - _hc0[3]*_t21;
  out[8] = d4f_dxt_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t13*_t33 + _t26 + _t27*_t28 + _t34*_t35;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = -_hc0[1]*_t33 - _hc0[1]*_t36 - _t37*_t38;
  out[10] = d3f_dxt2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da2 = -_hc0[2]*_t33 - _hc0[2]*_t36 - _t38*_t39;
  out[11] = d4f_dxt2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t13*_t48 + _t34*_t51 + _t42 + _t43*_t44 + _t49*_t50;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da = -_hc0[1]*_t48 - _hc0[1]*_t52 - _t51*_t55 - _t53*_t54;
  out[13] = d4f_dxt3_da;
  const double d4f_dxt4 = _hc5[4]*_t13*_t14*_t56 + (0.1e1 / 0.6e1)*_t19*_t40*_t43 + (0.2e1 / 0.3e1)*_t34*_t47 + _t49*_t51 + _t57 + _t60*((0.1e1 / 0.1024e4)*_hc4[4]*_t58*_t59*_t6 - _t57);
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5] + _t60*_t66;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da = -_hc0[1]*_t67;
  out[16] = d2f_dz_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da2 = -_hc0[2]*_t67;
  out[17] = d3f_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da3 = -_hc0[3]*_t67;
  out[18] = d4f_dz_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17*_t69 + _t60*_t77 + _t68;
  out[19] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da = -_hc0[1]*_t78 - _t37*_t69;
  out[20] = d3f_dz_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da2 = -_hc0[2]*_t78 - _t39*_t69;
  out[21] = d4f_dz_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t27*_t80 + _t34*_t88 + _t60*_t87 + _t79;
  out[22] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_da = -_t53*_t80 - _t55*_t88 - _t87*_t89;
  out[23] = d4f_dz_dxt2_da;
  const double d4f_dz_dxt3 = _t60*((0.1e1 / 0.1024e4)*_hc4[4]*_t58*_t93*_t94 + _hc4[8]*_t46*_t82 + (0.3e1 / 0.128e3)*_t84*_t92 - _t90) + _t66*_t91 + _t77*_t96 + _t87*_t95 + _t90;
  out[24] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9] + _t109*_t60;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da = -_t109*_t89;
  out[26] = d3f_dz2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da2 = -_t109*_t110;
  out[27] = d4f_dz2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t111 + _t112*_t17 + _t124*_t60;
  out[28] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_da = -_t112*_t37 - _t124*_t89;
  out[29] = d4f_dz2_dxt_da;
  const double d4f_dz2_dxt2 = _t109*_t126 + _t124*_t127 + _t125 + _t60*(_hc4[11]*_t81 + _hc4[7]*_t46*_t86 + _hc4[8]*_t83*_t84 + _t102*_t133 + _t115*_t130 + _t120*_t130 - _t125 + _t128*_t129 + _t128*_t131*_t61 + _t135*_t71);
  out[30] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12] + _t159*_t60;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_da = -_t159*_t89;
  out[32] = d4f_dz3_da;
  const double d4f_dz3_dxt = _t159*_t161 + _t160 + _t60*(_hc4[10]*_t114 + _hc4[11]*_t117 + _hc4[13]*_t70 + _hc4[2]*_t103*_t129*_t130*xt + _hc4[2]*_t116*_t165 + _hc4[2]*_t164*_t76 + _hc4[6]*_t104*_t163 + (0.1e1 / 0.8e1)*_hc4[6]*_t113 + _hc4[7]*_t119*_t76 + _hc4[7]*_t162*_t46 + _t100*_t134 + _t102*_t166 + _t102*_t169 + _t105*_t135 + _t11*_t146 + _t11*_t149 + _t113*_t151 + _t114*_t150 + _t114*_t158 + _t118*_t142 + _t118*_t152 + _t136*_t72*_t76 + _t138*_t71 - _t160);
  out[33] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc1[14] + _t60*(-_hc1[14] + _hc4[10]*_t140 + _hc4[10]*_t143 + _hc4[13]*_t102 + _hc4[14] + _hc4[6]*_t172 + _hc4[6]*_t175 + _hc4[6]*_t181 + _hc4[6]*_t184 + _t100*_t193 + _t102*_t185 + _t102*_t192 + _t102*_t196 + (0.3e1 / 0.8e1)*_t103*_t147*_t179*_t59 + (0.3e1 / 0.4e1)*_t105*_t108*_t99 + _t108*_t173*_t65 + _t12*_t145*(-_hc2[12] + _hc3[12]) + _t12*_t148*(-0.3e1 / 0.2e1*_hc2[9] - 0.3e1 / 0.2e1*_hc3[9]) + _t12*_t165*_t64*(-0.2e1*_hc2[5] + 0.2e1*_hc3[5]) + _t12*_t173*_t174 + _t137*_t65*(-0.1e1 / 0.2e1*_hc2[14] - 0.1e1 / 0.2e1*_hc3[14]) + _t150*_t186 + _t150*_t188 + (0.1e1 / 0.4e1)*_t164*_t178*_t182 + _t177*_t179 + _t177*_t189*_t62 + _t187*_t193 + (0.3e1 / 0.8e1)*_t189*_t190);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t15 + _hc1[15] + _t200*_t60;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = -_hc0[6]*_t15 - _t200*_t89;
  out[36] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = -_hc0[7]*_t15 - _t110*_t200;
  out[37] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = -_hc0[3]*_t201 - _hc0[8]*_t15;
  out[38] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc0[5]*_t20 - _hc0[5]*_t21 + _t161*_t200 + _t202 + _t206*_t60;
  out[39] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = -_hc0[6]*_t20 - _hc0[6]*_t21 - _t206*_t89 - _t207*_t37;
  out[40] = d3f_drs_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_da2 = -_hc0[7]*_t20 - _hc0[7]*_t21 - _t110*_t206 - _t207*_t39;
  out[41] = d4f_drs_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_hc0[5]*_t209 - _hc0[5]*_t33 - _hc0[5]*_t36 + _t126*_t200 + _t127*_t206 + _t208 + _t214*_t60;
  out[42] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_da = -_hc0[6]*_t209 - _hc0[6]*_t33 - _hc0[6]*_t36 - _t200*_t25*_t53 - 0.1e1 / 0.3e1*_t206*_t55 - _t214*_t89;
  out[43] = d4f_drs_dxt2_da;
  const double d4f_drs_dxt3 = -_hc0[5]*_t48 - _hc0[5]*_t52 + _t200*_t91 + _t206*_t96 + _t214*_t95 + _t215 - _t216*_t54 - _t218*_t51 + _t60*((0.1e1 / 0.128e3)*_hc4[18]*_t45*_t46 - 0.1e1 / 0.2048e4*_t132*_t219*_t6*xt - 0.3e1 / 0.256e3*_t211 - _t215);
  out[44] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[5]*_t67 + _hc1[19] + _t225*_t60;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_da = -_hc0[6]*_t67 - _t225*_t89;
  out[46] = d3f_drs_dz_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_da2 = -_hc0[7]*_t67 - _t110*_t225;
  out[47] = d4f_drs_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_hc0[5]*_t78 + _t161*_t225 - _t217*_t69 + _t226 + _t230*_t60;
  out[48] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_da = -_hc0[6]*_t78 - _t225*_t232 - _t230*_t89 - _t231*_t69;
  out[49] = d4f_drs_dz_dxt_da;
  const double d4f_drs_dz_dxt2 = _t126*_t225 + _t127*_t230 - _t216*_t80 - _t218*_t88 + _t233 - _t234*_t87 + _t60*((0.1e1 / 0.16e2)*_hc4[17]*_t29*_t30*_t46*_t61 + (0.1e1 / 0.128e3)*_hc4[18]*_t45*_t59*_t61*xt + (0.1e1 / 0.32e2)*_hc4[21]*_t29*_t30*_t31 - _t123*_t237 - _t133*_t229 - _t233 - _t235*_t85 - _t236*_t73);
  out[50] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[22] - _t109*_t234 + _t247*_t60;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_da = -_hc0[6]*_t248 - _t247*_t89;
  out[52] = d4f_drs_dz2_da;
  const double d4f_drs_dz2_dxt = -_t112*_t217 - _t124*_t234 + _t161*_t247 + _t249 + _t60*((0.1e1 / 0.8e1)*_hc4[16]*_t103*_t11*_t46*_t6*_t61 + (0.1e1 / 0.8e1)*_hc4[16]*_t11*_t31*_t6*_t98 + (0.1e1 / 0.32e2)*_hc4[17]*_t103*_t29*_t30*_t59*_t61*xt + (0.1e1 / 0.32e2)*_hc4[17]*_t29*_t30*_t46*_t98*xt + (0.1e1 / 0.8e1)*_hc4[20]*_t11*_t31*_t6*_t61 + (0.1e1 / 0.32e2)*_hc4[21]*_t29*_t30*_t46*_t61*xt + (0.1e1 / 0.8e1)*_hc4[23]*_t11*_t6*_t8 + (0.1e1 / 0.8e1)*_t11*_t245*_t31*_t6*_t61 + (0.1e1 / 0.8e1)*_t11*_t253*_t31*_t6*_t61*xt - _t115*_t228 - _t120*_t228 - _t123*_t251 - _t169*_t229 - _t239 - _t240 - _t242 - _t246 - _t249);
  out[53] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc1[24] - _t159*_t234 + _t60*(-_hc1[24] - _hc4[1]*_t176*_t254 - _hc4[1]*_t190*_t198*xt + _hc4[16]*_t172 + _hc4[16]*_t175 + _hc4[16]*_t181 + _hc4[16]*_t184 + _hc4[20]*_t140 + _hc4[20]*_t143 + _hc4[23]*_t102 + _hc4[24] + _t102*_t257 + _t102*_t259 - 0.3e1 / 0.16e2*_t104*_t241*_t94 - _t104*_t250*_t97*_t99 - _t158*_t255*_t45*_t94 - _t170*_t238*xt + _t186*_t245 + _t188*_t245 - _t196*_t229 - _t241*_t255*_t256);
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[5]*_t260 - _hc0[9]*_t15 + _hc1[25] + _hc5[0]*_t13*_t265;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = -_hc0[10]*_t15 - _hc0[6]*_t260 - _t265*_t89;
  out[56] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = -_hc0[11]*_t15 - _hc0[7]*_t260 - _t110*_t265;
  out[57] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_hc0[9]*_t20 - _hc0[9]*_t21 + _hc5[0]*_t13*_t270 + (0.1e1 / 0.6e1)*_hc5[1]*_t1*_t13*_t2*_t265 - _t218*_t267 - _t234*_t268 + _t266;
  out[58] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_da = -_hc0[10]*_t20 - _hc0[10]*_t21 - _t231*_t267*_t3 - _t232*_t265 - _t268*_t271 - _t270*_t89;
  out[59] = d4f_drs2_dxt_da;
  const double d4f_drs2_dxt2 = -_hc0[9]*_t209 - _hc0[9]*_t33 - _hc0[9]*_t36 + _hc5[0]*_t13*((0.3e1 / 0.64e2)*_hc4[2]*_t219*_t29*_t31 + (0.1e1 / 0.32e2)*_hc4[27]*_t29*_t30*_t31 + (0.3e1 / 0.512e3)*_hc4[3]*_t274*_t46*xt - _t229*((0.1e1 / 0.32e2)*_hc4[18]*_t29*_t30*_t31 - _t153*_t236 - _t167*_t235) - _t235*_t252 - _t236*_t243 - _t237*_t269 - _t272) + (0.1e1 / 0.3e1)*_hc5[1]*_t1*_t13*_t2*_t270 + (0.1e1 / 0.12e2)*_hc5[2]*_t13*_t22*_t23*_t265 - 0.1e1 / 0.6e1*_t200*_t216*_t24 - 0.2e1 / 0.3e1*_t206*_t218 - _t214*_t273 + _t272;
  out[60] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[9]*_t67 + _hc1[28] + _hc5[0]*_t13*_t283 - _t225*_t273;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_da = -_hc0[10]*_t67 - 0.2e1*_t225*_t271 - _t283*_t89;
  out[62] = d4f_drs2_dz_da;
  const double d4f_drs2_dz_dxt = -_hc0[9]*_t78 + _hc5[0]*_t13*((0.3e1 / 0.32e2)*_hc4[1]*_t210*_t31*_t6*_t61 - _hc4[17]*_t286*_t46 + (0.3e1 / 0.128e3)*_hc4[2]*_t219*_t29*_t46*_t61*xt + (0.1e1 / 0.8e1)*_hc4[26]*_t11*_t31*_t6*_t61 + (0.1e1 / 0.32e2)*_hc4[27]*_t29*_t30*_t46*_t61*xt + (0.1e1 / 0.8e1)*_hc4[29]*_t11*_t6*_t8 + (0.3e1 / 0.32e2)*_t108*_t210*_t6*_t8 + (0.3e1 / 0.32e2)*_t123*_t210*_t6*_t8*xt - _t229*_t253 - _t229*((0.1e1 / 0.8e1)*_hc4[17]*_t11*_t31*_t6*_t61 + (0.1e1 / 0.32e2)*_hc4[18]*_t29*_t30*_t46*_t61*xt + (0.1e1 / 0.8e1)*_hc4[21]*_t11*_t6*_t8 - _t122*_t286 - _t168*_t229 - _t279 - _t280) - _t269*_t287 - _t276 - _t277 - _t278 - _t282 - _t284) + (0.1e1 / 0.6e1)*_hc5[1]*_t1*_t13*_t2*_t283 - 0.1e1 / 0.3e1*_t218*_t225 - _t230*_t273 + _t284 - _t285*_t69;
  out[63] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -_hc0[9]*_t248 + _hc1[30] + _hc5[0]*_t13*(-_hc1[30] + (0.3e1 / 0.32e2)*_hc4[1]*_t103*_t210*_t46*_t6*_t61*xt + (0.3e1 / 0.32e2)*_hc4[1]*_t210*_t31*_t6*_t98*xt - _hc4[16]*_t289 - _hc4[16]*_t290 + (0.1e1 / 0.8e1)*_hc4[26]*_t103*_t11*_t46*_t6*_t61*xt + (0.1e1 / 0.8e1)*_hc4[26]*_t11*_t31*_t6*_t98*xt + (0.1e1 / 0.8e1)*_hc4[29]*_t11*_t31*_t6*_t61*xt + _hc4[30] + (0.3e1 / 0.16e2)*_t108*_t210*_t31*_t6*_t61*xt + (0.1e1 / 0.8e1)*_t11*_t291*_t31*_t6*_t61*xt + (0.3e1 / 0.32e2)*_t158*_t210*_t6*_t8*xt - _t229*_t259 - _t229*(-_t106*_t288 - _t155*_t251 - _t156*_t254 - _t195*_t229 + _t259) - _t245*_t251 - _t251*_t281 - _t263*_t289 - _t263*_t290) - _t247*_t273;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t15 - _hc0[9]*_t292 + _hc1[31] + _hc5[0]*_t13*_t307 - _t234*_t293;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = -_hc0[10]*_t292 - _hc0[13]*_t15 - _t271*_t293 - _t307*_t89;
  out[66] = d4f_drs3_da;
  const double d4f_drs3_dxt = -_hc0[12]*_t20 - _hc0[12]*_t21 + _hc5[0]*_t13*((0.3e1 / 0.32e2)*_hc4[16]*_t210*_t6*_t8 + (0.3e1 / 0.128e3)*_hc4[17]*_t219*_t29*_t31*xt - _hc4[27]*_t312 + (0.1e1 / 0.8e1)*_hc4[32]*_t11*_t6*_t8 - 0.15e2 / 0.256e3*_t204/(rs * rs * rs * rs) + (0.3e1 / 0.16e2)*_t210*_t263*_t6*_t8 + (0.3e1 / 0.16e2)*_t210*_t269*_t6*_t8*xt + _t229*_t313 - _t229*((0.3e1 / 0.32e2)*_hc4[2]*_t210*_t6*_t8 + (0.3e1 / 0.128e3)*_hc4[3]*_t219*_t29*_t31*xt - _t229*((0.1e1 / 0.8e1)*_hc4[18]*_t11*_t6*_t8 - _hc4[4]*_t312 - _t302) - _t304 - _t313) - _t274*_t295 - _t296 - _t300 - _t306 - _t308) + (0.1e1 / 0.6e1)*_hc5[1]*_t1*_t13*_t2*_t307 - 0.1e1 / 0.2e1*_t200*_t285*_t3 - _t206*_t310 - 0.1e1 / 0.2e1*_t218*_t265 - _t270*_t311 + _t308;
  out[67] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_hc0[12]*_t67 + _hc1[33] + _hc5[0]*_t13*(-_hc1[33] + (0.3e1 / 0.32e2)*_hc4[16]*_t210*_t31*_t6*_t61*xt - _hc4[26]*_t287 + (0.1e1 / 0.8e1)*_hc4[32]*_t11*_t31*_t6*_t61*xt + _hc4[33] - _t108*_t315 + (0.3e1 / 0.32e2)*_t210*_t245*_t6*_t8*xt + (0.3e1 / 0.16e2)*_t210*_t263*_t31*_t6*_t61*xt + (0.3e1 / 0.16e2)*_t210*_t281*_t6*_t8*xt - _t221*_t314*_t62 - _t229*_t291 + _t229*_t316 - _t229*((0.3e1 / 0.32e2)*_hc4[2]*_t210*_t31*_t6*_t61*xt + (0.3e1 / 0.32e2)*_t155*_t210*_t6*_t8*xt - _t229*(-_t194*_t229 + _t258 - _t301*_t31*_t94) - _t287*_t303 - _t316) - _t287*_t299 - _t287*_t305) - _t225*_t310 - _t283*_t311;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t201 - _hc0[14]*_t15 + _hc1[34] + _hc5[0]*_t13*(-_hc1[34] + (0.105e3 / 0.128e3)*_hc4[1]*_t6*_t8*xt/pow(rs, 0.9e1 / 0.2e1) - _hc4[16]*_t315 + (0.3e1 / 0.32e2)*_hc4[26]*_t210*_t6*_t8*xt - _hc4[32]*_t229 + _hc4[34] + (0.3e1 / 0.16e2)*_t210*_t299*_t6*_t8*xt + (0.9e1 / 0.32e2)*_t210*_t305*_t6*_t8*xt + _t229*_t318 - _t229*((0.3e1 / 0.32e2)*_hc4[17]*_t210*_t9*xt + _hc4[32] - _t317 - _t320) - _t229*((0.3e1 / 0.32e2)*_hc4[17]*_t210*_t6*_t8*xt - _hc4[2]*_t315 + (0.3e1 / 0.16e2)*_t210*_t303*_t6*_t8*xt - _t229*((0.3e1 / 0.32e2)*_hc4[3]*_t210*_t6*_t8*xt - _t229*(_hc4[18] - _hc4[4]*_t229) - _t319) - _t318 - _t320) - 0.45e2 / 0.64e2*_t263*_t294*_t9) - 0.4e1*_t234*_t307 - 0.6e1*_t265*_t309;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_ec(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[70];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc0);
  double _hc1[70];
  lak_ec_rszta(p, rs, z, xt, _hc0[0], _hc1);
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
  const double _t11 = _hc0[1]*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[8]*_t1;
  const double _t13 = _hc1[8]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc1[6] + _t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[25]*_hc1[2];
  const double _t16 = _hc0[1]*_t9 + _t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _hc0[25]*_hc1[3];
  const double _t18 = _t1*_t10 + _t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7];
  const double _t20 = _hc0[5]*_t9 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[1]*_hc1[11];
  const double _t22 = _hc0[1]*_hc1[8];
  const double _t23 = _hc0[5]*_t22;
  const double _t24 = _t10*_t3 + _t23;
  const double _t25 = _t10*_t5 + _t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _hc0[15]*_hc1[7] + _hc1[10];
  const double _t27 = 0.2e1*_hc0[25];
  const double _t28 = _hc1[7] + _t9;
  const double _t29 = _hc0[15]*_t28 + _t15 + _t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[15]*_t22 + _t21;
  const double _t31 = _hc0[1]*_t10 + _t22;
  const double _t32 = _hc0[1]*_t17 + _hc0[15]*_t31 + _t30;
  const double _t33 = _hc0[5]*_hc1[11];
  const double _t34 = _hc0[5]*_hc1[8];
  const double _t35 = _hc0[15]*_t34 + _t33;
  const double _t36 = _hc0[5]*_t10 + _t34;
  const double _t37 = _hc0[15]*_t36 + _hc0[5]*_t17 + _t35;
  const double _t38 = _hc0[15]*_hc1[11] + _hc1[13];
  const double _t39 = _hc0[15]*_hc1[8] + _hc1[11];
  const double _t40 = _hc0[15]*_t39 + _hc0[25]*_hc1[7] + _t38;
  const double _t41 = 0.3e1*_t29;
  const double _t42 = _hc1[8] + _t10;
  const double _t43 = _hc0[15]*_t42 + _t17 + _t39;
  const double _t44 = _hc0[15]*_t43 + _t27*_t28 + _t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc0[35]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc0[36]*_hc1[2];
  const double _t47 = 0.2e1*_hc0[1];
  const double _t48 = _hc0[35]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _hc0[35]*_hc1[4];
  const double _t50 = _hc0[36]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc0[39]*_hc1[2];
  const double _t52 = _hc0[1]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc0[39]*_hc1[3];
  const double _t54 = _hc1[18]*_t1;
  const double _t55 = 0.2e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc1[18]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[15]*_hc1[17];
  const double _t59 = _hc0[45]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = _hc0[15]*_hc1[18];
  const double _t61 = _hc0[45]*_hc1[3];
  const double _t62 = 0.2e1*_t16;
  const double _t63 = _hc0[1]*_hc1[21];
  const double _t64 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc1[20] + _t58;
  const double _t66 = 0.2e1*_hc0[45];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc0[25]*_hc1[17];
  const double _t68 = _hc0[51]*_hc1[2];
  const double _t69 = _hc0[1]*_t60 + _t63;
  const double _t70 = _hc0[5]*_hc1[21];
  const double _t71 = _hc0[5]*_t60 + _t70;
  const double _t72 = _hc0[15]*_hc1[21] + _hc1[23];
  const double _t73 = _hc1[21] + _t60;
  const double _t74 = _hc0[15]*_t73 + _t67 + _t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = _hc1[16] + _t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc0[55]*_hc1[2];
  const double _t77 = _hc0[1]*_t48 + _t46 + _t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _hc0[56]*_hc1[2];
  const double _t79 = _hc0[55]*_hc1[3];
  const double _t80 = 0.2e1*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _hc0[5]*_hc1[17];
  const double _t82 = _hc0[5]*_t48 + _t51 + _t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _hc0[1]*_hc1[27];
  const double _t84 = _hc0[58]*_hc1[2];
  const double _t85 = _hc0[1]*_hc1[18];
  const double _t86 = _hc0[5]*_t85;
  const double _t87 = 0.2e1*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[35]*_t28 + _t59 + _t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc0[15]*_hc1[27];
  const double _t90 = _hc0[61]*_hc1[2];
  const double _t91 = _hc1[29] + _t89;
  const double _t92 = 0.2e1*_hc0[61];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc0[35]*_hc1[17] + _hc1[26];
  const double _t94 = 0.2e1*_t75;
  const double _t95 = _hc1[17] + _t48;
  const double _t96 = _hc0[35]*_t95 + _t76 + _t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc0[65]*_hc1[2];
  const double _t98 = _hc0[35]*_t85 + _hc0[36]*_hc1[17] + _t83;
  const double _t99 = _hc0[5]*_hc1[27];
  const double _t100 = _hc0[5]*_hc1[18];
  const double _t101 = _hc0[35]*_t100 + _hc0[39]*_hc1[17] + _t99;
  const double _t102 = _hc0[35]*_t73 + _hc0[45]*_hc1[17] + _t91;
  const double _t103 = 0.2e1*_hc0[55];
  const double _t104 = _hc0[35]*_hc1[27] + _hc1[32];
  const double _t105 = _hc0[35]*_hc1[18] + _hc1[27];
  const double _t106 = _hc0[35]*_t105 + _hc0[55]*_hc1[17] + _t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _hc0[15]*_hc1[37];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc0[15]*_hc1[38];
  const double _t109 = _hc0[1]*_hc1[41];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc1[40] + _t107;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _hc0[25]*_hc1[37];
  const double _t112 = _hc0[1]*_t108 + _t109;
  const double _t113 = _hc0[5]*_hc1[41];
  const double _t114 = _hc0[5]*_t108 + _t113;
  const double _t115 = _hc0[15]*_hc1[41] + _hc1[43];
  const double _t116 = _hc1[41] + _t108;
  const double _t117 = _hc0[15]*_t116 + _t111 + _t115;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _hc0[35]*_hc1[37];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _hc0[36]*_hc1[37];
  const double _t120 = _hc0[35]*_hc1[38];
  const double _t121 = _hc0[39]*_hc1[37];
  const double _t122 = _hc0[1]*_hc1[47];
  const double _t123 = _hc0[15]*_hc1[47];
  const double _t124 = _hc0[45]*_hc1[37];
  const double _t125 = _hc1[49] + _t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = _hc1[46] + _t118;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _hc0[55]*_hc1[37];
  const double _t128 = _hc0[5]*_hc1[47];
  const double _t129 = _hc0[35]*_hc1[47] + _hc1[52];
  const double _t130 = _hc0[15]*_hc1[57];
  const double _t131 = _hc1[59] + _t130;
  const double _t132 = _hc0[35]*_hc1[57];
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
  const double df_dxs1 = 0;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = 0;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = 0;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = 0;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = 0;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = 0;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = 0;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = 0;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = 0;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = 0;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = 0;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = 0;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = 0;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = 0;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = 0;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = 0;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = 0;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = 0;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = 0;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = 0;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = 0;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = 0;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = 0;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = 0;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = 0;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = 0;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = 0;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = 0;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = 0;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = 0;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = 0;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = 0;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = 0;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = 0;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = 0;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = 0;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = 0;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = 0;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = 0;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = 0;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = 0;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15]*_hc1[1] + _hc1[5];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[1]*_hc1[6] + _hc0[1]*_t8;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc1[7]*_t1 + _t1*_t9;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc1[8]*_t2 + _t10*_t2;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[5]*_hc1[6] + _hc0[5]*_t8;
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
  const double d3f_dxt_dts02 = _hc1[7]*_t5 + _t5*_t9;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _hc0[1]*_t13 + _t10*_t6;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc1[8]*_t7 + _t10*_t7;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = 0;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = 0;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = 0;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = 0;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = 0;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = 0;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = 0;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = 0;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = 0;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = 0;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = 0;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = 0;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = 0;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = 0;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[15]*_hc1[6] + _hc0[15]*_t14 + _hc0[25]*_hc1[1] + _hc1[9];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[1]*_hc1[10] + _hc0[1]*_t15 + _hc0[15]*_t11 + _hc0[15]*_t16;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _hc0[15]*_t12 + _hc0[15]*_t18 + _hc1[11]*_t1 + _t1*_t17;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc0[15]*_t19 + _hc0[15]*_t20 + _hc0[5]*_hc1[10] + _hc0[5]*_t15;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _hc0[15]*_t23 + _hc0[15]*_t24 + _hc0[5]*_t21 + _t17*_t3;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _hc0[15]*_t13 + _hc0[15]*_t25 + _hc1[11]*_t5 + _t17*_t5;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = 0;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = 0;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = 0;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = 0;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = 0;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[15]*_hc1[10] + _hc0[15]*_t26 + _hc0[15]*_t29 + _hc0[25]*_hc1[6] + _hc1[12] + _t14*_t27;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc0[1]*_hc1[13] + _hc0[15]*_t21 + _hc0[15]*_t30 + _hc0[15]*_t32 + _hc0[25]*_t11 + _t16*_t27;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc0[15]*_t33 + _hc0[15]*_t35 + _hc0[15]*_t37 + _hc0[25]*_t19 + _hc0[5]*_hc1[13] + _t20*_t27;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = 0;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[15]*_hc1[13] + _hc0[15]*_t38 + _hc0[15]*_t40 + _hc0[15]*_t44 + _hc0[25]*_hc1[10] + _hc0[25]*_t41 + _hc1[14] + _t26*_t27;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35]*_hc1[1] + _hc1[15];
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[1]*_hc1[16] + _hc0[1]*_t45 + _hc0[36]*_hc1[1];
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc1[17]*_t1 + _t1*_t48 + _t46*_t47;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc1[18]*_t2 + 0.3e1*_t1*_t50 + _t2*_t49;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[39]*_hc1[1] + _hc0[5]*_hc1[16] + _hc0[5]*_t45;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[1]*_t51 + _hc0[5]*_t46 + _hc0[5]*_t52 + _t3*_t48;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc0[5]*_t54 + _t1*_t53 + _t4*_t49 + _t50*_t55;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc1[17]*_t5 + _t48*_t5 + _t51*_t56;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc0[1]*_t57 + _t49*_t6 + _t5*_t50 + _t53*_t55;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc1[18]*_t7 + _t49*_t7 + 0.3e1*_t5*_t53;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = 0;
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = 0;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = 0;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = 0;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = 0;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = 0;
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = 0;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = 0;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = 0;
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = 0;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = 0;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = 0;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = 0;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = 0;
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = 0;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = 0;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = 0;
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = 0;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = 0;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[15]*_hc1[16] + _hc0[35]*_t14 + _hc0[45]*_hc1[1] + _hc1[19];
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[1]*_hc1[20] + _hc0[1]*_t58 + _hc0[1]*_t59 + _hc0[35]*_t16 + _hc0[36]*_t14;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc0[35]*_t18 + _hc0[36]*_t62 + _hc1[21]*_t1 + _t1*_t60 + _t1*_t61;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc0[35]*_t20 + _hc0[39]*_t14 + _hc0[5]*_hc1[20] + _hc0[5]*_t58 + _hc0[5]*_t59;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc0[35]*_t24 + _hc0[36]*_t20 + _hc0[39]*_t16 + _hc0[5]*_t63 + _t3*_t60 + _t3*_t61;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc0[35]*_t25 + _hc0[39]*_t64 + _hc1[21]*_t5 + _t5*_t60 + _t5*_t61;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = 0;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = 0;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = 0;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = 0;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = 0;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[15]*_hc1[20] + _hc0[15]*_t65 + _hc0[25]*_hc1[16] + _hc0[35]*_t29 + _hc0[51]*_hc1[1] + _hc1[22] + _t14*_t66;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc0[1]*_hc1[23] + _hc0[1]*_t67 + _hc0[1]*_t68 + _hc0[15]*_t63 + _hc0[15]*_t69 + _hc0[35]*_t32 + _hc0[36]*_t29 + _hc0[45]*_t62;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc0[15]*_t70 + _hc0[15]*_t71 + _hc0[35]*_t37 + _hc0[39]*_t29 + _hc0[45]*_t64 + _hc0[5]*_hc1[23] + _hc0[5]*_t67 + _hc0[5]*_t68;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = 0;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[15]*_hc1[23] + _hc0[15]*_t72 + _hc0[15]*_t74 + _hc0[25]*_hc1[20] + _hc0[35]*_t44 + _hc0[45]*_t41 + 0.3e1*_hc0[51]*_t14 + _hc1[24] + _t27*_t65;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[35]*_hc1[16] + _hc0[35]*_t75 + _hc0[55]*_hc1[1] + _hc1[25];
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[1]*_hc1[26] + _hc0[1]*_t76 + _hc0[35]*_t52 + _hc0[35]*_t77 + _hc0[36]*_hc1[16] + _hc0[36]*_t75 + _hc0[56]*_hc1[1];
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _hc0[35]*_t54 + _hc0[35]*(_t1*_t49 + _t47*_t50 + _t54) + 0.2e1*_hc0[36]*_t52 + _hc0[36]*_t80 + _hc1[27]*_t1 + _t1*_t79 + _t47*_t78;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[35]*_t81 + _hc0[35]*_t82 + _hc0[39]*_hc1[16] + _hc0[39]*_t75 + _hc0[5]*_hc1[26] + _hc0[5]*_t76 + _hc0[58]*_hc1[1];
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc0[1]*_t84 + _hc0[35]*_t86 + _hc0[35]*(_hc0[1]*_t53 + _hc0[5]*_t50 + _t3*_t49 + _t86) + _hc0[36]*_t81 + _hc0[36]*_t82 + _hc0[39]*_t52 + _hc0[39]*_t77 + _hc0[5]*_t78 + _hc0[5]*_t83 + _t3*_t79;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _hc0[35]*_t57 + _hc0[35]*(_t49*_t5 + _t53*_t56 + _t57) + 0.2e1*_hc0[39]*_t81 + _hc0[39]*_t87 + _hc1[27]*_t5 + _t5*_t79 + _t56*_t84;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = 0;
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = 0;
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = 0;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = 0;
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = 0;
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[15]*_hc1[26] + _hc0[35]*_t65 + _hc0[35]*_t88 + _hc0[45]*_hc1[16] + _hc0[45]*_t75 + _hc0[55]*_t14 + _hc0[61]*_hc1[1] + _hc1[28];
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc0[1]*_hc1[29] + _hc0[1]*_t89 + _hc0[1]*_t90 + _hc0[35]*_t69 + _hc0[35]*(_hc0[1]*_t61 + _hc0[35]*_t31 + _hc0[36]*_t28 + _t69) + _hc0[36]*_t65 + _hc0[36]*_t88 + _hc0[45]*_t52 + _hc0[45]*_t77 + _hc0[55]*_t16 + _hc0[56]*_t14;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc0[35]*_t71 + _hc0[35]*(_hc0[35]*_t36 + _hc0[39]*_t28 + _hc0[5]*_t61 + _t71) + _hc0[39]*_t65 + _hc0[39]*_t88 + _hc0[45]*_t81 + _hc0[45]*_t82 + _hc0[5]*_hc1[29] + _hc0[5]*_t89 + _hc0[5]*_t90 + _hc0[55]*_t20 + _hc0[58]*_t14;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = 0;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[15]*_hc1[29] + _hc0[15]*_t91 + _hc0[25]*_hc1[26] + _hc0[35]*_t74 + _hc0[35]*(_hc0[35]*_t43 + _t28*_t66 + _t68 + _t74) + _hc0[51]*_hc1[16] + _hc0[51]*_t75 + _hc0[55]*_t29 + _hc0[64]*_hc1[1] + _hc1[30] + _t14*_t92 + _t65*_t66 + _t66*_t88;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[35]*_hc1[26] + _hc0[35]*_t93 + _hc0[35]*_t96 + _hc0[55]*_hc1[16] + _hc0[55]*_t94 + _hc0[65]*_hc1[1] + _hc1[31];
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc0[1]*_hc1[32] + _hc0[1]*_t97 + _hc0[35]*_t83 + _hc0[35]*_t98 + _hc0[35]*(_hc0[1]*_t79 + _hc0[35]*(_hc0[1]*_t49 + _t50 + _t85) + _hc0[36]*_t95 + _t78 + _t98) + _hc0[36]*_hc1[26] + _hc0[36]*_t93 + _hc0[36]*_t96 + _hc0[55]*_t52 + _hc0[55]*_t80 + _hc0[56]*_hc1[16] + _hc0[56]*_t94 + _hc0[66]*_hc1[1];
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[35]*_t101 + _hc0[35]*_t99 + _hc0[35]*(_hc0[35]*(_hc0[5]*_t49 + _t100 + _t53) + _hc0[39]*_t95 + _hc0[5]*_t79 + _t101 + _t84) + _hc0[39]*_hc1[26] + _hc0[39]*_t93 + _hc0[39]*_t96 + _hc0[5]*_hc1[32] + _hc0[5]*_t97 + _hc0[55]*_t81 + _hc0[55]*_t87 + _hc0[58]*_hc1[16] + _hc0[58]*_t94 + _hc0[67]*_hc1[1];
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = 0;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[15]*_hc1[32] + _hc0[35]*_t102 + _hc0[35]*_t91 + _hc0[35]*(_hc0[35]*(_hc0[35]*_t42 + _t61 + _t73) + _hc0[45]*_t95 + _hc0[55]*_t28 + _t102 + _t90) + _hc0[45]*_hc1[26] + _hc0[45]*_t93 + _hc0[45]*_t96 + _hc0[55]*_t65 + _hc0[61]*_hc1[16] + _hc0[65]*_t14 + _hc0[68]*_hc1[1] + _hc1[33] + _t103*_t88 + _t75*_t92;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[35]*_hc1[32] + _hc0[35]*_t104 + _hc0[35]*_t106 + _hc0[35]*(_hc0[35]*(_hc0[35]*(_hc1[18] + _t49) + _t105 + _t79) + _t103*_t95 + _t106 + _t97) + _hc0[55]*_hc1[26] + 0.3e1*_hc0[55]*_t96 + _hc0[65]*_hc1[16] + 0.3e1*_hc0[65]*_t75 + _hc0[69]*_hc1[1] + _hc1[34] + _t103*_t93;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[35];
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_hc1[36];
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc1[37]*_t1;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _hc1[38]*_t2;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[5]*_hc1[36];
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc1[37]*_t3;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _hc1[38]*_t4;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _hc1[37]*_t5;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _hc1[38]*_t6;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc1[38]*_t7;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = 0;
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = 0;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = 0;
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = 0;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = 0;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = 0;
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = 0;
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = 0;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = 0;
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = 0;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = 0;
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = 0;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = 0;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = 0;
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = 0;
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = 0;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = 0;
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = 0;
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = 0;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[15]*_hc1[36] + _hc1[39];
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc0[1]*_hc1[40] + _hc0[1]*_t107;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _hc1[41]*_t1 + _t1*_t108;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc0[5]*_hc1[40] + _hc0[5]*_t107;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _hc0[5]*_t109 + _t108*_t3;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _hc1[41]*_t5 + _t108*_t5;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = 0;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = 0;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = 0;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = 0;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = 0;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[15]*_hc1[40] + _hc0[15]*_t110 + _hc0[25]*_hc1[36] + _hc1[42];
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc0[1]*_hc1[43] + _hc0[1]*_t111 + _hc0[15]*_t109 + _hc0[15]*_t112;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc0[15]*_t113 + _hc0[15]*_t114 + _hc0[5]*_hc1[43] + _hc0[5]*_t111;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = 0;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[15]*_hc1[43] + _hc0[15]*_t115 + _hc0[15]*_t117 + _hc0[25]*_hc1[40] + _hc1[44] + _t110*_t27;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[35]*_hc1[36] + _hc1[45];
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[1]*_hc1[46] + _hc0[1]*_t118 + _hc0[36]*_hc1[36];
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _hc1[47]*_t1 + _t1*_t120 + _t119*_t47;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc0[39]*_hc1[36] + _hc0[5]*_hc1[46] + _hc0[5]*_t118;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _hc0[1]*_t121 + _hc0[5]*_t119 + _hc0[5]*_t122 + _t120*_t3;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _hc1[47]*_t5 + _t120*_t5 + _t121*_t56;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = 0;
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = 0;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = 0;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = 0;
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = 0;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[15]*_hc1[46] + _hc0[35]*_t110 + _hc0[45]*_hc1[36] + _hc1[48];
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc0[1]*_hc1[49] + _hc0[1]*_t123 + _hc0[1]*_t124 + _hc0[35]*_t112 + _hc0[36]*_t110;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc0[35]*_t114 + _hc0[39]*_t110 + _hc0[5]*_hc1[49] + _hc0[5]*_t123 + _hc0[5]*_t124;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_hc1[49] + _hc0[15]*_t125 + _hc0[25]*_hc1[46] + _hc0[35]*_t117 + _hc0[51]*_hc1[36] + _hc1[50] + _t110*_t66;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[35]*_hc1[46] + _hc0[35]*_t126 + _hc0[55]*_hc1[36] + _hc1[51];
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc0[1]*_hc1[52] + _hc0[1]*_t127 + _hc0[35]*_t122 + _hc0[35]*(_hc0[1]*_t120 + _t119 + _t122) + _hc0[36]*_hc1[46] + _hc0[36]*_t126 + _hc0[56]*_hc1[36];
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc0[35]*_t128 + _hc0[35]*(_hc0[5]*_t120 + _t121 + _t128) + _hc0[39]*_hc1[46] + _hc0[39]*_t126 + _hc0[5]*_hc1[52] + _hc0[5]*_t127 + _hc0[58]*_hc1[36];
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = 0;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[15]*_hc1[52] + _hc0[35]*_t125 + _hc0[35]*(_hc0[35]*_t116 + _t124 + _t125) + _hc0[45]*_hc1[46] + _hc0[45]*_t126 + _hc0[55]*_t110 + _hc0[61]*_hc1[36] + _hc1[53];
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[35]*_hc1[52] + _hc0[35]*_t129 + _hc0[35]*(_hc0[35]*(_hc1[47] + _t120) + _t127 + _t129) + _hc0[55]*_hc1[46] + _hc0[65]*_hc1[36] + _hc1[54] + _t103*_t126;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[55];
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_hc1[56];
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _hc1[57]*_t1;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc0[5]*_hc1[56];
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _hc1[57]*_t3;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _hc1[57]*_t5;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = 0;
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = 0;
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = 0;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = 0;
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = 0;
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[15]*_hc1[56] + _hc1[58];
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc0[1]*_hc1[59] + _hc0[1]*_t130;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc0[5]*_hc1[59] + _hc0[5]*_t130;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = 0;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_hc1[59] + _hc0[15]*_t131 + _hc0[25]*_hc1[56] + _hc1[60];
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[35]*_hc1[56] + _hc1[61];
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc0[1]*_hc1[62] + _hc0[1]*_t132 + _hc0[36]*_hc1[56];
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc0[39]*_hc1[56] + _hc0[5]*_hc1[62] + _hc0[5]*_t132;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = 0;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[15]*_hc1[62] + _hc0[35]*_t131 + _hc0[45]*_hc1[56] + _hc1[63];
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[35]*_hc1[62] + _hc0[35]*(_hc1[62] + _t132) + _hc0[55]*_hc1[56] + _hc1[64];
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[65];
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc0[1]*_hc1[66];
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc0[5]*_hc1[66];
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = 0;
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[15]*_hc1[66] + _hc1[67];
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[35]*_hc1[66] + _hc1[68];
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[69];
  out[329] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void lak_w1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]))*_t4;
  const double _t7 = (M_PI * M_PI * M_PI * M_PI);
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t11 = _t4*_t9;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t5;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t5 + _t6*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t10*_t4 + 0.3e1*_hc0[1]*_hc0[2]*_t4*_t7*_t8 - _hc0[3]*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t4/(_t1 * _t1 * _t1 * _t1) + 0.4e1*_hc0[1]*_hc0[3]*_t11 + 0.3e1*((_hc0[2]) * (_hc0[2]))*_t11 - 0.6e1*_hc0[2]*_t10*_t6 - _hc0[4]*_t5;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_A_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_w1_z0(p, rs, _hc0);
  double _hc1[5];
  lak_beta_t(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t7 = _hc1[0]*_t4;
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[1]*_t4;
  const double _t10 = _hc0[1]*_t6;
  const double _t11 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[2]*_t4;
  const double _t15 = _hc0[2]*_t6;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t16;
  const double _t18 = 0.6e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.24e2*_t9;
#endif

  const double f = _hc1[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t8 + _hc1[1]*_t5;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t8 + _hc1[2]*_t5 - 0.2e1*_t10*_t9 + 0.2e1*_t13*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t11*_t2*_t3 - _hc0[3]*_t8 + 0.6e1*_hc1[1]*_t11*_t12*_t2*_t3 + _hc1[3]*_t1*_t2*_t3 - 0.3e1*_t10*_t14 - 0.3e1*_t15*_t9 - _t17*_t18;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[1]*_hc0[2]*_t11*_t19 + 0.8e1*_hc0[1]*_hc0[3]*_t11*_t7 + ((_hc0[2]) * (_hc0[2]))*_t11*_t18 - 0.36e2*_hc0[2]*_t12*_t16*_t7 - 0.4e1*_hc0[3]*_t6*_t9 - _hc0[4]*_t8 - 0.4e1*_hc1[3]*_t10*_t4 + _hc1[4]*_t5 + 0.12e2*_t13*_t14 - 0.6e1*_t14*_t15 - _t17*_t19 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t7/pow(_hc0[0], 0.5e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_g3p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = 0.10e2*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = -XC_EPSILON + _t2 > 0;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.20e2*_hc0[0];
  const double _t6 = my_piecewise3(_t3, _t5*t, 0);
  const double _t7 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, _t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t13 = 0.6e1*_t12;
  const double _t14 = 0.6e1*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 0.24e2/pow(_t4, 0.5e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, _hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.20e2*_hc0[1];
  const double _t20 = my_piecewise3(_t3, _t19*t, 0);
  const double _t21 = 0.2e1*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, _t19, 0);
  const double _t24 = 0.4e1*_t10;
  const double _t25 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = 0.18e2*_t20;
  const double _t27 = _t12*_t18*_t6;
  const double _t28 = 0.18e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = my_piecewise3(_t3, _hc0[2]*_t1, 0);
  const double _t30 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.20e2*_hc0[2];
  const double _t32 = my_piecewise3(_t3, _t31*t, 0);
  const double _t33 = _t13*_t30;
  const double _t34 = my_piecewise3(_t3, _hc0[3]*_t1, 0);
  const double _t35 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t12*_t30;
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.36e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t18*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t18*_t25 + _t20*_t24*_t6 + _t22*_t8 - _t23*_t7;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t11*_t16*_t18 + _t14*_t23*_t6 + _t15*_t20 - _t17*_t26 - _t28*_t8;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t30 - _t29*_t7;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_t10*_t18*_t20 + 0.2e1*_t10*_t29*_t6 - _t32*_t7 - _t33*_t6;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t16*_t30*_t9 + _t18*_t23*_t24 + (_t20 * _t20)*_t24 - 0.24e2*_t20*_t27 + _t21*_t29*_t8 + _t24*_t32*_t6 - _t25*_t29 - _t33*_t8 - _t7*my_piecewise3(_t3, _t31, 0);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t10*_t18*_t29 - _t13*_t35 - _t34*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t14*_t18*_t32 + _t14*_t20*_t29 + _t16*_t35*_t6 + _t21*_t34*_t6 - _t26*_t36 - _t28*_t29 - _t7*my_piecewise3(_t3, 0.20e2*_hc0[3]*t, 0);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.8e1*_t10*_t18*_t34 + _t14*(_t29 * _t29) + _t16*(_t18 * _t18 * _t18 * _t18) - 0.36e2*_t29*_t36 - _t7*my_piecewise3(_t3, _hc0[4]*_t1, 0);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_one_minus_g1p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = 0.4e1*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = _t7/(_t5 * _t5);
  const double _t12 = _t10*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.60e2*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (t * t * t);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t17 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _t7/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_t11;
  const double _t22 = _hc0[0]*_t21;
  const double _t23 = 0.10e2*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.50e2*_t2;
  const double _t25 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]));
  const double _t27 = _t11*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[2]*_t11;
  const double _t29 = _hc0[0]*_t23;
  const double _t30 = pow(t, 0.6e1);
  const double _t31 = _t11*_t18;
  const double _t32 = 0.15e2*_t31;
  const double _t33 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t9*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_hc0[0]*_t6*_t7 - 0.20e2*_t1*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*t + 0.360e3*_t14*_t15*_t17;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.9360e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t18*_t19 + 0.2160e4*_t1*_t15*_t16*_t7 - _t13;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t20;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_t6*_t7*t - _t22*_t23;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.180e3*_hc0[1]*_t10*_t17*_t18 + _hc0[1]*_t9 - _t21*_t24;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.1620e4*_hc0[1]*_t10*_t14*_t16*_t7 - 0.4680e4*_hc0[1]*_t15*_t19*_t25 - 0.120e3*_t22*t;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t1*_t6*_t7 - 0.5e1*_t18*_t27;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.90e2*_hc0[0]*_t17*_t25*_t26 + _hc0[2]*_t9*t - 0.20e2*_t14*_t27 - _t28*_t29;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.810e3*_hc0[0]*_t16*_t18*_t26*_t7 + 0.180e3*_hc0[2]*_t10*_t16*_t18*_t7 + 0.2e1*_hc0[2]*_t6*_t7 - 0.60e2*_t1*_t27 - 0.2340e4*_t10*_t19*_t26*_t30 - _t24*_t28;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[1]*_hc0[2]*_t32 + _hc0[3]*_t20 + 0.45e2*_t17*_t30*_t33;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.270e3*_hc0[0]*_hc0[1]*_hc0[2]*_t16*_t25*_t7 - 0.1170e4*_hc0[0]*_t19*_t33*pow(t, 0.7e1) - 0.60e2*_hc0[2]*_t14*_t21 - _hc0[3]*_t11*_t29 + 0.2e1*_hc0[3]*_t6*_t7*t + 0.270e3*_t16*_t25*_t33*_t7;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.585e3*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19*pow(t, 0.8e1) - 0.20e2*_hc0[1]*_hc0[3]*_t31 - ((_hc0[2]) * (_hc0[2]))*_t32 + 0.270e3*_hc0[2]*_t16*_t26*_t30*_t7 + _hc0[4]*_t1*_t6*_t7;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_one_minus_g2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (t * t * t * t);
  const double _t3 = _t1*_t2;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (t * t * t);
  const double _t7 = pow(t, 0.7e1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (t * t);
  const double _t12 = _t1*_t5;
  const double _t13 = pow(t, 0.6e1);
  const double _t14 = pow(t, 0.10e2);
  const double _t15 = pow(_hc0[0], 0.6e1);
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(t, 0.5e1);
  const double _t19 = pow(t, 0.9e1);
  const double _t20 = pow(t, 0.13e2);
  const double _t21 = pow(_hc0[0], 0.8e1);
  const double _t22 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t23 = _t21*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(t, 0.12e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(t, 0.16e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = _t24*_t9;
  const double _t31 = 0.2e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.8e1*_t6;
  const double _t33 = _hc0[0]*_t5;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _t29*_t9;
  const double _t36 = 0.24e2*_t7;
  const double _t37 = pow(_hc0[0], 0.5e1);
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _t16*pow(t, 0.11e2);
  const double _t40 = 0.16e2*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.200e3*_t13;
  const double _t42 = pow(_hc0[0], 0.7e1);
  const double _t43 = _hc0[1]*_t42;
  const double _t44 = _t22*pow(t, 0.14e2);
  const double _t45 = 0.192e3*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = 0.2e1*_t2;
  const double _t47 = _hc0[2]*_t33;
  const double _t48 = ((_hc0[1]) * (_hc0[1]));
  const double _t49 = _t48*_t5;
  const double _t50 = _hc0[2]*_t28;
  const double _t51 = _t1*_t48;
  const double _t52 = _t48*_t8;
  const double _t53 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t50*_t9;
  const double _t55 = _hc0[2]*_t37;
  const double _t56 = _t51*_t9;
  const double _t57 = _t15*_t48;
  const double _t58 = _t22*pow(t, 0.15e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = 0.24e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = 0.24e2*_t30;
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _hc0[0]*_t61;
  const double _t63 = _hc0[3]*_t28;
  const double _t64 = _hc0[1]*_hc0[2];
  const double _t65 = _t1*_t30;
  const double _t66 = 0.30e2*_t65;
  const double _t67 = _t37*_t61;
  const double _t68 = _t22*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _t7*_t9;
  const double _t70 = _t2*_t5;
  const double _t71 = _hc0[1]*_hc0[3];
  const double _t72 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t73 = ((_hc0[2]) * (_hc0[2]));
  const double _t74 = _t53*_t8;
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t1*_t5*_t6 - 0.4e1*_t10*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.44e2*_t10*_t13 + 0.12e2*_t11*_t12 + 0.32e2*_t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.24e2*_t1*_t5*t - 0.312e3*_t10*_t18 + 0.672e3*_t15*_t16*_t19 - 0.384e3*_t20*_t23;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.6144e4*pow(_hc0[0], 0.10e2)*_t26*_t27 - 0.1656e4*_t10*_t2 + 0.24e2*_t12 + 0.8544e4*_t17*_t24 - 0.13056e5*_t23*_t25;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.2e1*_hc0[0]*_hc0[1]*_t2*_t5 - _t29*_t31;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t32*_t34 - _t35*_t36 + _t38*_t40;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.24e2*_hc0[0]*_hc0[1]*_t11*_t5 + 0.368e3*_hc0[1]*_t14*_t16*_t37 - _t35*_t41 - _t43*_t45;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.3072e4*pow(_hc0[0], 0.9e1)*_hc0[1]*_t27*pow(t, 0.17e2) + 0.5280e4*_t16*_t19*_t38 - 0.1296e4*_t18*_t35 - 0.7104e4*_t20*_t22*_t43 + 0.48e2*_t34*t;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.10e2*_t30*_t51 - _t31*_t50 + _t46*_t47 + _t46*_t49 + 0.8e1*_t52*_t53;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t32*_t47 + _t32*_t49 - _t36*_t54 + 0.176e3*_t39*_t52 + _t40*_t55 - 0.88e2*_t56*_t7 - 0.96e2*_t57*_t58;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_hc0[2]*_t42*_t45 - 0.648e3*_t13*_t56 + 0.2640e4*_t14*_t16*_t52 + 0.368e3*_t14*_t16*_t55 + 0.1536e4*_t21*_t27*_t48*pow(t, 0.18e2) - _t41*_t54 - 0.3552e4*_t44*_t57 + _t47*_t59 + _t49*_t59;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_hc0[0]*_hc0[3]*_t2*_t5 + 0.24e2*_hc0[1]*_hc0[2]*_t16*_t25*_t8 + 0.6e1*_hc0[1]*_hc0[2]*_t2*_t5 + 0.72e2*_t16*_t25*_t28*_t61 - _t31*_t63 - _t60*_t62 - _t64*_t66 - 0.48e2*_t67*_t68;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[3]*_t32*_t33 + _hc0[3]*_t37*_t40 - 0.264e3*_t1*_t64*_t69 - 0.288e3*_t15*_t58*_t64 + 0.768e3*_t27*_t42*_t61*pow(t, 0.19e2) + 0.1056e4*_t28*_t39*_t61 - _t36*_t63*_t9 + 0.528e3*_t39*_t64*_t8 + 0.24e2*_t5*_t6*_t64 - 0.1632e4*_t58*_t67 - 0.192e3*_t62*_t69;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.144e3*_hc0[0]*_hc0[2]*_t30*_t48 - _hc0[4]*_t28*_t31 + _hc0[4]*_t33*_t46 + 0.312e3*_t1*_t53*_t72 + 0.384e3*_t15*_t27*_t72*pow(t, 0.20e2) + 0.432e3*_t48*_t50*_t53 - 0.288e3*_t48*_t55*_t68 - _t60*_t72 - 0.40e2*_t65*_t71 - _t66*_t73 - 0.672e3*_t68*_t72*_t8 + 0.8e1*_t70*_t71 + 0.6e1*_t70*_t73 + 0.32e2*_t71*_t74 + 0.24e2*_t73*_t74;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_H1p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  lak_g3p_z0(p, rs, t, _hc0);
  double _hc1[15];
  lak_one_minus_g1p_z0(p, rs, t, _hc1);
  double _hc2[5];
  lak_w1_z0(p, rs, _hc2);
  double _hc3[15];
  lak_one_minus_g2_z0(p, rs, t, _hc3);
  const double _t1 = _hc1[0]*_hc2[0];
  const double _t2 = -XC_MIN + _hc0[0]*_t1 + _hc3[0]*_t1 + 0.1e1 > 0;
  const double _t3 = _hc0[0] + _hc3[0];
  const double _t4 = my_piecewise3(_t2, _t1*_t3 + 0.1e1, XC_MIN);
  const double _t5 = (0.1e1 / (M_PI * M_PI));
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = _t5*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[1] + _hc3[1];
  const double _t9 = _hc2[0]*_t3;
  const double _t10 = my_piecewise3(_t2, _hc1[1]*_t9 + _t1*_t8, 0);
  const double _t11 = (0.1e1 / (_t4));
  const double _t12 = _t11*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (_t10 * _t10);
  const double _t14 = _t7/(_t4 * _t4);
  const double _t15 = _hc0[2] + _hc3[2];
  const double _t16 = _hc1[1]*_hc2[0];
  const double _t17 = 0.2e1*_t16;
  const double _t18 = my_piecewise3(_t2, _hc1[2]*_t9 + _t1*_t15 + _t17*_t8, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = (_t10 * _t10 * _t10);
  const double _t20 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t21 = 0.2e1*_t20*_t7;
  const double _t22 = _hc0[3] + _hc3[3];
  const double _t23 = 0.3e1*_t16;
  const double _t24 = _hc2[0]*_t8;
  const double _t25 = 0.3e1*_hc1[2];
  const double _t26 = my_piecewise3(_t2, _hc1[3]*_t9 + _t1*_t22 + _t15*_t23 + _t24*_t25, 0);
  const double _t27 = 0.3e1*_t14;
  const double _t28 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = 0.6e1*_t7/(_t4 * _t4 * _t4 * _t4);
  const double _t30 = _hc2[0]*_t15;
  const double _t31 = _t10*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[5] + _hc3[5];
  const double _t33 = _hc1[0]*_hc2[1];
  const double _t34 = my_piecewise3(_t2, _hc1[5]*_t9 + _t1*_t32 + _t3*_t33, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc0[6] + _hc3[6];
  const double _t36 = _hc2[0]*_t32;
  const double _t37 = _hc2[1]*_t3;
  const double _t38 = _hc1[5]*_hc2[0];
  const double _t39 = my_piecewise3(_t2, _hc1[1]*_t36 + _hc1[1]*_t37 + _hc1[6]*_t9 + _t1*_t35 + _t33*_t8 + _t38*_t8, 0);
  const double _t40 = _t14*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc0[7] + _hc3[7];
  const double _t42 = _hc1[1]*_hc2[1];
  const double _t43 = 0.2e1*_t42;
  const double _t44 = 0.2e1*_hc1[6];
  const double _t45 = my_piecewise3(_t2, _hc1[2]*_t36 + _hc1[2]*_t37 + _hc1[7]*_t9 + _t1*_t41 + _t15*_t33 + _t15*_t38 + _t17*_t35 + _t24*_t44 + _t43*_t8, 0);
  const double _t46 = 0.2e1*_t14;
  const double _t47 = _t10*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _t27*_t39;
  const double _t49 = 0.3e1*_t42;
  const double _t50 = _hc2[0]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = 0.3e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = (_t34 * _t34);
  const double _t54 = _hc0[9] + _hc3[9];
  const double _t55 = _hc1[0]*_hc2[2];
  const double _t56 = 0.2e1*_t33;
  const double _t57 = 0.2e1*_hc1[5];
  const double _t58 = my_piecewise3(_t2, _hc1[9]*_t9 + _t1*_t54 + _t3*_t55 + _t32*_t56 + _t36*_t57 + _t37*_t57, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _t14*_t58;
  const double _t60 = 0.2e1*_t40;
  const double _t61 = _hc0[10] + _hc3[10];
  const double _t62 = _hc2[0]*_t54;
  const double _t63 = _hc2[2]*_t3;
  const double _t64 = _hc1[9]*_hc2[0];
  const double _t65 = 0.2e1*_t38;
  const double _t66 = my_piecewise3(_t2, _hc1[1]*_t62 + _hc1[1]*_t63 + _hc1[10]*_t9 + _t1*_t61 + _t32*_t43 + _t35*_t56 + _t35*_t65 + _t36*_t44 + _t37*_t44 + _t51*_t57 + _t55*_t8 + _t64*_t8, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc1[1]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc2[1]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = 0.4e1*_hc1[6];
  const double _t70 = 0.2e1*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (_t34 * _t34 * _t34);
  const double _t72 = _hc0[12] + _hc3[12];
  const double _t73 = _hc1[0]*_hc2[3];
  const double _t74 = 0.3e1*_t54;
  const double _t75 = 0.3e1*_t55;
  const double _t76 = 0.6e1*_hc1[5];
  const double _t77 = 0.3e1*_hc1[5];
  const double _t78 = 0.3e1*_hc1[9];
  const double _t79 = my_piecewise3(_t2, _hc1[12]*_t9 + _t1*_t72 + _t3*_t73 + _t32*_t75 + _t33*_t74 + _t36*_t78 + _t37*_t78 + _t38*_t74 + _t63*_t77 + _t68*_t76, 0);
  const double _t80 = _t27*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = _hc2[3]*_t3;
  const double _t82 = 0.3e1*_t61;
  const double _t83 = 0.3e1*_hc1[10];
  const double _t84 = 0.4e1*_t72;
  const double _t85 = 0.4e1*_hc1[12];
  const double _t86 = 0.12e2*_hc1[5];
  const double _t87 = 0.6e1*_hc1[9];
#endif

  const double f = _t7*log(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t10*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t12*_t18 - _t13*_t14;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t12*_t26 - _t18*_t28 + _t19*_t21;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -(_t10 * _t10 * _t10 * _t10)*_t29 + _t11*_t5*_t6*my_piecewise3(_t2, 0.6e1*_hc1[2]*_t30 + 0.4e1*_hc1[3]*_t24 + _hc1[4]*_t9 + _t1*(_hc0[4] + _hc3[4]) + 0.4e1*_t16*_t22, 0) + 0.12e2*_t13*_t18*_t20*_t5*_t6 - (_t18 * _t18)*_t27 - 0.4e1*_t26*_t31;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*_t34;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t10*_t40 + _t12*_t39;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t12*_t45 + _t13*_t21*_t34 - _t18*_t40 - _t39*_t47;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t10*_t18*_t20*_t34*_t5*_t6 + _t11*_t5*_t6*my_piecewise3(_t2, _hc1[3]*_t36 + _hc1[3]*_t37 + 0.3e1*_hc1[7]*_t24 + _hc1[8]*_t9 + _t1*(_hc0[8] + _hc3[8]) + _t15*_t49 + _t22*_t33 + _t22*_t38 + _t23*_t41 + _t25*_t50 + _t25*_t51 + _t30*_t52, 0) + 0.6e1*_t13*_t20*_t39*_t5*_t6 - _t18*_t48 - _t19*_t29*_t34 - _t26*_t40 - _t28*_t45;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t58 - _t14*_t53;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t10*_t21*_t53 - _t10*_t59 + _t12*_t66 - _t39*_t60;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_t10*_t20*_t34*_t39*_t5*_t6 + _t11*_t5*_t6*my_piecewise3(_t2, 0.2e1*_hc1[10]*_t24 + _hc1[11]*_t9 + _hc1[2]*_t62 + _hc1[2]*_t63 + 0.2e1*_hc1[2]*_t68 + _hc2[1]*_t15*_t57 + _t1*(_hc0[11] + _hc3[11]) + _t15*_t55 + _t15*_t64 + _t17*_t61 + 0.4e1*_t35*_t42 + _t36*_t70 + _t37*_t70 + _t41*_t56 + _t41*_t65 + _t50*_t69 + _t51*_t69 + 0.2e1*_t67*_t8, 0) + 0.2e1*_t13*_t20*_t5*_t58*_t6 - _t13*_t29*_t53 + 0.2e1*_t18*_t20*_t5*_t53*_t6 - _t18*_t59 - (_t39 * _t39)*_t46 - _t45*_t60 - _t47*_t66;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t12*_t79 + _t21*_t71 - _t58*_t80;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t10*_t20*_t34*_t5*_t58*_t6 - _t10*_t29*_t71 + _t11*_t5*_t6*my_piecewise3(_t2, _hc1[1]*_t81 + _hc1[12]*_t24 + _hc1[13]*_t9 + 0.6e1*_hc1[6]*_t68 + _hc2[1]*_t35*_t76 + _hc2[2]*_t77*_t8 + _t1*(_hc0[13] + _hc3[13]) + _t16*_t72 + 0.3e1*_t32*_t67 + _t33*_t82 + 0.3e1*_t35*_t64 + _t35*_t75 + _t36*_t83 + _t37*_t83 + _t38*_t82 + _t49*_t54 + _t51*_t78 + _t52*_t62 + _t52*_t63 + _t73*_t8, 0) + 0.6e1*_t20*_t39*_t5*_t53*_t6 - _t31*_t79 - _t48*_t58 - _t66*_t80;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _t11*_t5*_t6*my_piecewise3(_t2, _hc1[0]*_hc2[4]*_t3 + _hc1[14]*_t9 + 0.4e1*_hc1[5]*_t81 + 0.12e2*_hc1[9]*_t68 + _hc2[1]*_t54*_t86 + _hc2[2]*_t32*_t86 + _t1*(_hc0[14] + _hc3[14]) + 0.4e1*_t32*_t73 + _t33*_t84 + _t36*_t85 + _t37*_t85 + _t38*_t84 + 0.6e1*_t54*_t55 + _t62*_t87 + _t63*_t87, 0) + 0.12e2*_t20*_t5*_t53*_t58*_t6 - _t27*(_t58 * _t58) - _t29*(_t34 * _t34 * _t34 * _t34) - 0.4e1*_t40*_t79;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_g3m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  double _hc1[5];
  lak_w1_z0(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = -1.0*XC_EPSILON - 1.0*_hc1[0]*_t2 - 2.8500000000000001*_t2 + 1.0 > 0;
  const double _t4 = _hc1[0] + 2.8500000000000001;
  const double _t5 = my_piecewise3(_t3, -_t2*_t4 + 0.1e1, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*_hc0[0];
  const double _t7 = _t4*_t6;
  const double _t8 = my_piecewise3(_t3, -_t7*t, 0);
  const double _t9 = (0.1e1 / (_t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = my_piecewise3(_t3, -_t7, 0);
  const double _t11 = (_t8 * _t8);
  const double _t12 = (0.1e1 / (_t5 * _t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (_t8 * _t8 * _t8);
  const double _t14 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t15 = 0.6e1*_t14;
  const double _t16 = 0.6e1*_t12;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.24e2/pow(_t5, 0.5e1);
  const double _t19 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc0[1]*_t4;
  const double _t21 = my_piecewise3(_t3, -_hc1[1]*_t2 - _t1*_t20, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc1[1]*_t6;
  const double _t23 = 0.2e1*_t20;
  const double _t24 = my_piecewise3(_t3, -_t22*t - _t23*t, 0);
  const double _t25 = 0.2e1*_t12;
  const double _t26 = _t21*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = my_piecewise3(_t3, -_t22 - _t23, 0);
  const double _t28 = 0.4e1*_t12;
  const double _t29 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = 0.18e2*_t24;
  const double _t31 = _t14*_t21*_t8;
  const double _t32 = 0.18e2*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = (_t21 * _t21);
  const double _t34 = _hc0[1]*_hc1[1];
  const double _t35 = _hc0[2]*_t4;
  const double _t36 = my_piecewise3(_t3, -_hc1[2]*_t2 - 0.2e1*_t1*_t34 - _t1*_t35, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc1[2]*_t6;
  const double _t38 = 0.4e1*_t34;
  const double _t39 = 0.2e1*_t35;
  const double _t40 = my_piecewise3(_t3, -_t37*t - _t38*t - _t39*t, 0);
  const double _t41 = _t15*_t33;
  const double _t42 = (_t21 * _t21 * _t21);
  const double _t43 = 0.3e1*_t1;
  const double _t44 = _hc0[1]*_hc1[2];
  const double _t45 = _hc0[2]*_hc1[1];
  const double _t46 = _t1*_t4;
  const double _t47 = my_piecewise3(_t3, -_hc0[3]*_t46 - _hc1[3]*_t2 - _t43*_t44 - _t43*_t45, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.6e1*t;
  const double _t49 = _t14*_t33;
  const double _t50 = 0.4e1*_t1;
#endif

  const double f = (0.1e1 / (_t5));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t10*_t9 + 0.2e1*_t11*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*_t15 + _t17*_t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (_t10 * _t10)*_t16 - 0.36e2*_t10*_t19 + _t18*(_t8 * _t8 * _t8 * _t8);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t21*_t9;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t24*_t9 + _t26*_t8;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t10*_t26 - _t21*_t29 + _t24*_t28*_t8 - _t27*_t9;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_t10*_t32 + _t13*_t18*_t21 + _t16*_t27*_t8 + _t17*_t24 - _t19*_t30;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t25*_t33 - _t36*_t9;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_t12*_t21*_t24 + 0.2e1*_t12*_t36*_t8 - _t40*_t9 - _t41*_t8;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t10*_t25*_t36 - _t10*_t41 + _t11*_t18*_t33 + _t21*_t27*_t28 + (_t24 * _t24)*_t28 - 0.24e2*_t24*_t31 + _t28*_t40*_t8 - _t29*_t36 - _t9*my_piecewise3(_t3, -_t37 - _t38 - _t39, 0);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t12*_t21*_t36 - _t15*_t42 - _t47*_t9;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t16*_t21*_t40 + _t16*_t24*_t36 + _t18*_t42*_t8 + _t25*_t47*_t8 - _t30*_t49 - _t32*_t36 - _t9*my_piecewise3(_t3, -0.2e1*_hc0[3]*_t4*t - _hc1[3]*_t6*t - _t44*_t48 - _t45*_t48, 0);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.8e1*_t12*_t21*_t47 + _t16*(_t36 * _t36) + _t18*(_t21 * _t21 * _t21 * _t21) - 0.36e2*_t36*_t49 - _t9*my_piecewise3(_t3, -_hc0[1]*_hc1[3]*_t50 - 0.6e1*_hc0[2]*_hc1[2]*_t1 - _hc0[3]*_hc1[1]*_t50 - _hc0[4]*_t46 - _hc1[4]*_t2, 0);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_g1m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = _hc0[0]*_t1 - 0.1e1;
  const double _t3 = -XC_EPSILON - _t2 > 0;
  const double _t4 = my_piecewise3(_t3, -_t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = my_piecewise3(_t3, -_t5*t, 0);
  const double _t7 = (0.1e1 / 0.4e1)/pow(_t4, 0.5e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, -_t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = pow(_t4, -0.9e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = pow(_t4, -0.13e2 / 0.4e1);
  const double _t13 = (0.45e2 / 0.64e2)*_t12;
  const double _t14 = (0.15e2 / 0.16e2)*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.585e3 / 0.256e3)/pow(_t4, 0.17e2 / 0.4e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, -_hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.8e1*_hc0[1];
  const double _t20 = my_piecewise3(_t3, -_t19*t, 0);
  const double _t21 = (0.5e1 / 0.16e2)*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, -_t19, 0);
  const double _t24 = (0.5e1 / 0.8e1)*_t10;
  const double _t25 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = (0.135e3 / 0.64e2)*_t20;
  const double _t27 = _t12*_t18*_t6;
  const double _t28 = (0.135e3 / 0.64e2)*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = my_piecewise3(_t3, -_hc0[2]*_t1, 0);
  const double _t30 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.8e1*_hc0[2];
  const double _t32 = my_piecewise3(_t3, -_t31*t, 0);
  const double _t33 = _t13*_t30;
  const double _t34 = my_piecewise3(_t3, -_hc0[3]*_t1, 0);
  const double _t35 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t12*_t30;
#endif

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.5e1 / 0.16e2)*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.135e3 / 0.32e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t18*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t18*_t25 + _t20*_t24*_t6 + _t22*_t8 - _t23*_t7;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t11*_t16*_t18 + _t14*_t23*_t6 + _t15*_t20 - _t17*_t26 - _t28*_t8;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t30 - _t29*_t7;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = (0.5e1 / 0.8e1)*_t10*_t18*_t20 + (0.5e1 / 0.16e2)*_t10*_t29*_t6 - _t32*_t7 - _t33*_t6;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t16*_t30*_t9 + _t18*_t23*_t24 + (_t20 * _t20)*_t24 - 0.45e2 / 0.16e2*_t20*_t27 + _t21*_t29*_t8 + _t24*_t32*_t6 - _t25*_t29 - _t33*_t8 - _t7*my_piecewise3(_t3, -_t31, 0);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.15e2 / 0.16e2)*_t10*_t18*_t29 - _t13*_t35 - _t34*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t14*_t18*_t32 + _t14*_t20*_t29 + _t16*_t35*_t6 + _t21*_t34*_t6 - _t26*_t36 - _t28*_t29 - _t7*my_piecewise3(_t3, -0.8e1*_hc0[3]*t, 0);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = (0.5e1 / 0.4e1)*_t10*_t18*_t34 + _t14*(_t29 * _t29) + _t16*(_t18 * _t18 * _t18 * _t18) - 0.135e3 / 0.32e2*_t29*_t36 - _t7*my_piecewise3(_t3, -_hc0[4]*_t1, 0);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_H1m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  lak_one_minus_g2_z0(p, rs, t, _hc0);
  double _hc1[5];
  lak_w1_z0(p, rs, _hc1);
  double _hc2[15];
  lak_g3m_z0(p, rs, t, _hc2);
  double _hc3[15];
  lak_g1m_z0(p, rs, t, _hc3);
  const double _t1 = -XC_MIN - _hc0[0]*_hc1[0]*_hc3[0] + _hc0[0]*_hc1[0] + _hc1[0]*_hc2[0]*_hc3[0] - _hc1[0]*_hc2[0] + 0.1e1 > 0;
  const double _t2 = _hc0[0] - _hc2[0];
  const double _t3 = 0.1e1 - _hc3[0];
  const double _t4 = _hc1[0]*_t3;
  const double _t5 = my_piecewise3(_t1, _t2*_t4 + 0.1e1, XC_MIN);
  const double _t6 = (0.1e1 / (M_PI * M_PI));
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = _t6*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc1[0]*_t2;
  const double _t10 = _hc0[1] - _hc2[1];
  const double _t11 = my_piecewise3(_t1, _hc1[0]*_t10*_t3 - _hc3[1]*_t9, 0);
  const double _t12 = (0.1e1 / (_t5));
  const double _t13 = _t12*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (_t11 * _t11);
  const double _t15 = _t8/(_t5 * _t5);
  const double _t16 = _hc1[0]*_hc3[1];
  const double _t17 = 0.2e1*_t16;
  const double _t18 = _hc0[2] - _hc2[2];
  const double _t19 = my_piecewise3(_t1, _hc1[0]*_t18*_t3 - _hc3[2]*_t9 - _t10*_t17, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (_t11 * _t11 * _t11);
  const double _t21 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t22 = 0.2e1*_t21*_t8;
  const double _t23 = 0.3e1*_t16;
  const double _t24 = _hc1[0]*_t10;
  const double _t25 = 0.3e1*_hc3[2];
  const double _t26 = _hc0[3] - _hc2[3];
  const double _t27 = my_piecewise3(_t1, _hc1[0]*_t26*_t3 - _hc3[3]*_t9 - _t18*_t23 - _t24*_t25, 0);
  const double _t28 = 0.3e1*_t15;
  const double _t29 = _t11*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = 0.6e1*_t8/(_t5 * _t5 * _t5 * _t5);
  const double _t31 = _hc1[0]*_t18;
  const double _t32 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[5] - _hc2[5];
  const double _t34 = my_piecewise3(_t1, _hc1[1]*_t2*_t3 - _hc3[5]*_t9 + _t33*_t4, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc1[0]*_t33;
  const double _t36 = _hc1[0]*_hc3[5];
  const double _t37 = _hc1[1]*_t2;
  const double _t38 = _hc0[6] - _hc2[6];
  const double _t39 = my_piecewise3(_t1, _hc1[0]*_t3*_t38 + _hc1[1]*_t10*_t3 - _hc3[1]*_t35 - _hc3[1]*_t37 - _hc3[6]*_t9 - _t10*_t36, 0);
  const double _t40 = _t15*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_hc3[6];
  const double _t42 = _hc1[1]*_hc3[1];
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _hc0[7] - _hc2[7];
  const double _t45 = my_piecewise3(_t1, _hc1[0]*_t3*_t44 + _hc1[1]*_t18*_t3 - _hc3[2]*_t35 - _hc3[2]*_t37 - _hc3[7]*_t9 - _t10*_t43 - _t17*_t38 - _t18*_t36 - _t24*_t41, 0);
  const double _t46 = 0.2e1*_t15;
  const double _t47 = _t11*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc1[0]*_t38;
  const double _t49 = 0.3e1*_hc3[6];
  const double _t50 = 0.3e1*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc1[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t28*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = (_t34 * _t34);
  const double _t54 = 0.2e1*_hc3[5];
  const double _t55 = _hc0[9] - _hc2[9];
  const double _t56 = my_piecewise3(_t1, _hc1[0]*_t3*_t55 + 0.2e1*_hc1[1]*_t3*_t33 + _hc1[2]*_t2*_t3 - _hc3[9]*_t9 - _t35*_t54 - _t37*_t54, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _t15*_t56;
  const double _t58 = _hc1[0]*_t55;
  const double _t59 = _hc1[0]*_hc3[9];
  const double _t60 = _hc1[2]*_t2;
  const double _t61 = 0.2e1*_t36;
  const double _t62 = _hc0[10] - _hc2[10];
  const double _t63 = my_piecewise3(_t1, _hc1[0]*_t3*_t62 + 0.2e1*_hc1[1]*_t3*_t38 + _hc1[2]*_t10*_t3 - _hc3[1]*_t58 - _hc3[1]*_t60 - _hc3[10]*_t9 - _t10*_t59 - _t33*_t43 - _t35*_t41 - _t37*_t41 - _t38*_t61 - _t51*_t54, 0);
  const double _t64 = 0.2e1*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = 0.4e1*_hc3[6];
  const double _t66 = 0.2e1*_hc3[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc1[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _hc1[2]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (_t34 * _t34 * _t34);
  const double _t70 = 0.3e1*_hc3[9];
  const double _t71 = 0.6e1*_hc3[5];
  const double _t72 = 0.3e1*_hc3[5];
  const double _t73 = _hc0[12] - _hc2[12];
  const double _t74 = my_piecewise3(_t1, _hc1[0]*_t3*_t73 + 0.3e1*_hc1[1]*_t3*_t55 + 0.3e1*_hc1[2]*_t3*_t33 + _hc1[3]*_t2*_t3 - _hc3[12]*_t9 - _t35*_t70 - 0.3e1*_t36*_t55 - _t37*_t70 - _t60*_t72 - _t67*_t71, 0);
  const double _t75 = _t28*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _hc1[3]*_t2;
  const double _t77 = 0.3e1*_hc3[10];
  const double _t78 = 0.4e1*_hc3[12];
  const double _t79 = 0.6e1*_hc3[9];
  const double _t80 = 0.12e2*_hc3[5];
#endif

  const double f = _t8*log(_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t12*_t19*_t6*_t7 - _t14*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t13*_t27 - _t19*_t29 + _t20*_t22;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -(_t11 * _t11 * _t11 * _t11)*_t30 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[4] - _hc2[4]) - 0.6e1*_hc3[2]*_t31 - 0.4e1*_hc3[3]*_t24 - _hc3[4]*_t9 - 0.4e1*_t16*_t26, 0) + 0.12e2*_t14*_t19*_t21*_t6*_t7 - (_t19 * _t19)*_t28 - 0.4e1*_t27*_t32;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t13*_t34;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t11*_t40 + _t12*_t39*_t6*_t7;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t13*_t45 + _t14*_t22*_t34 - _t19*_t40 - _t39*_t47;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t11*_t19*_t21*_t34*_t6*_t7 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[8] - _hc2[8]) + _hc1[1]*_t26*_t3 - _hc3[3]*_t35 - _hc3[3]*_t37 - 0.3e1*_hc3[7]*_t24 - _hc3[8]*_t9 - _t18*_t50 - _t23*_t44 - _t25*_t48 - _t25*_t51 - _t26*_t36 - _t31*_t49, 0) + 0.6e1*_t14*_t21*_t39*_t6*_t7 - _t19*_t52 - _t20*_t30*_t34 - _t27*_t40 - _t29*_t45;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t13*_t56 - _t15*_t53;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.2e1*_t11*_t21*_t53*_t6*_t7 - _t11*_t57 + _t12*_t6*_t63*_t7 - _t39*_t64;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_t11*_t21*_t34*_t39*_t6*_t7 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[11] - _hc2[11]) - _hc1[1]*_t18*_t54 + 0.2e1*_hc1[1]*_t3*_t44 + _hc1[2]*_t18*_t3 - 0.2e1*_hc3[10]*_t24 - _hc3[11]*_t9 - _hc3[2]*_t58 - _hc3[2]*_t60 - 0.2e1*_hc3[2]*_t67 - 0.2e1*_t10*_t68 - _t17*_t62 - _t18*_t59 - _t35*_t66 - _t37*_t66 - 0.4e1*_t38*_t42 - _t44*_t61 - _t48*_t65 - _t51*_t65, 0) + 0.2e1*_t14*_t21*_t56*_t6*_t7 - _t14*_t30*_t53 + 0.2e1*_t19*_t21*_t53*_t6*_t7 - _t19*_t57 - (_t39 * _t39)*_t46 - _t45*_t64 - _t47*_t63;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t13*_t74 + _t22*_t69 - _t56*_t75;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t11*_t21*_t34*_t56*_t6*_t7 - _t11*_t30*_t69 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[13] - _hc2[13]) + 0.3e1*_hc1[1]*_t3*_t62 - _hc1[1]*_t38*_t71 - _hc1[2]*_t10*_t72 + 0.3e1*_hc1[2]*_t3*_t38 + _hc1[3]*_t10*_t3 - _hc3[1]*_t76 - _hc3[12]*_t24 - _hc3[13]*_t9 - 0.6e1*_hc3[6]*_t67 - _t16*_t73 - 0.3e1*_t33*_t68 - _t35*_t77 - 0.3e1*_t36*_t62 - _t37*_t77 - 0.3e1*_t38*_t59 - _t49*_t58 - _t49*_t60 - _t50*_t55 - _t51*_t70, 0) + 0.6e1*_t21*_t39*_t53*_t6*_t7 - _t32*_t74 - _t52*_t56 - _t63*_t75;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[14] - _hc2[14]) + 0.4e1*_hc1[1]*_t3*_t73 - _hc1[1]*_t55*_t80 + 0.6e1*_hc1[2]*_t3*_t55 - _hc1[2]*_t33*_t80 + 0.4e1*_hc1[3]*_t3*_t33 + _hc1[4]*_t2*_t3 - _hc3[14]*_t9 - 0.4e1*_hc3[5]*_t76 - 0.12e2*_hc3[9]*_t67 - _t35*_t78 - 0.4e1*_t36*_t73 - _t37*_t78 - _t58*_t79 - _t60*_t79, 0) + 0.12e2*_t21*_t53*_t56*_t6*_t7 - _t28*(_t56 * _t56) - _t30*(_t34 * _t34 * _t34 * _t34) - 0.4e1*_t40*_t74;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_H1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_beta_t(p, rs, _hc0);
  double _hc1[15];
  lak_H1p_z0(p, rs, t, _hc1);
  double _hc2[15];
  lak_H1m_z0(p, rs, t, _hc2);
  const double _t1 = _hc0[0] >= 0;

  const double f = my_piecewise3(_t1, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t1, _hc1[1], _hc2[1]);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = my_piecewise3(_t1, _hc1[2], _hc2[2]);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = my_piecewise3(_t1, _hc1[3], _hc2[3]);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = my_piecewise3(_t1, _hc1[4], _hc2[4]);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, _hc1[5], _hc2[5]);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = my_piecewise3(_t1, _hc1[6], _hc2[6]);
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = my_piecewise3(_t1, _hc1[7], _hc2[7]);
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = my_piecewise3(_t1, _hc1[8], _hc2[8]);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, _hc1[9], _hc2[9]);
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = my_piecewise3(_t1, _hc1[10], _hc2[10]);
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = my_piecewise3(_t1, _hc1[11], _hc2[11]);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, _hc1[12], _hc2[12]);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = my_piecewise3(_t1, _hc1[13], _hc2[13]);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = my_piecewise3(_t1, _hc1[14], _hc2[14]);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lak_e1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[15];
  lak_H1_z0(p, rs, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1] + _hc1[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[6];
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[7];
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[8];
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2] + _hc1[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[10];
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[11];
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc1[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[13];
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[4] + _hc1[14];
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_LAK_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_lak.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_lak.c"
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
  const double _t3 = _t1*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t4/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = _t5*ta;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = M_CBRTPI;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = _t11/POW_1_3(na);
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t14 = (M_CBRTPI * M_CBRTPI);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = _t17*_t3;
  const double _t19 = pow(na, -0.7e1 / 0.6e1);
  const double _t20 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t21 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t22 = _t20*_t21;
  const double _t23 = _t1*_t22;
  double _hc0[35];
  mgga_alpha_total_z0(p, _t3, _t6, _t6, _hc0);
  double _hc1[15];
  lak_fc(p, _t12, _hc0[0], _hc1);
  double _hc2[15];
  lak_H0(p, _t12, _t18, _hc2);
  double _hc3[5];
  lak_eclda0(p, _t12, _hc3);
  double _hc4[15];
  lak_e1_z0(p, _t12, (0.1e1 / 0.12e2)*_t19*_t23, _hc4);
  double _hc5[5];
  lak_gnum(p, _t18, _hc5);
  const double _t24 = _hc2[0] + _hc3[0];
  const double _t25 = _hc4[0] - _t24;
  const double _t26 = 0.1e1 - _hc1[0];
  const double _t27 = _hc5[0]*_t26;
  const double _t28 = _t24 + _t25*_t27;
  const double zk = _t28;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t30 = (0.1e1 / 0.6e1)*_t2;
  const double _t32 = pow(na, -0.13e2 / 0.6e1);
  const double _t33 = (0.7e1 / 0.72e2)*_t32;
  const double _t34 = _t10*_t30;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t37 = (0.2e1 / 0.9e1)*_t36;
  const double _t38 = _t1*_t37;
  const double _t42 = (0.4e1 / 0.3e1)*_t36;
  const double _t44 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = (0.5e1 / 0.3e1)*_t44;
  const double _t51 = _t16*_t38;
  const double _t54 = (0.1e1 / (_t1));
  const double _t56 = (0.1e1 / 0.12e2)*_t2;
  const double _t63 = _t16*_t54;
  const double _t64 = _t56*_t63;
  double _hc6[35];
  mgga_alpha_total_z0(p, _t3, 0, 0, _hc6);
  double _hc7[35];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc7);
  const double _t29 = _hc4[5]*_t10;
  const double _t31 = _hc4[1]*_t23;
  const double _t35 = _hc2[1]*_t16;
  const double _t39 = _hc2[5]*_t34 + _hc3[1]*_t34 + _t35*_t38;
  const double _t40 = -_t29*_t30 - _t31*_t33 + _t39;
  const double _t41 = _hc6[15]*_t1;
  const double _t43 = _hc7[1]*_t4;
  const double _t46 = _t43*_t45;
  const double _t47 = _hc7[5]*_t4;
  const double _t48 = _t45*_t47;
  const double _t49 = -_t41*_t42 - _t46*ta - _t48*ta;
  const double _t50 = -_hc1[1]*_t49 + (0.1e1 / 0.6e1)*_hc1[5]*_t2*_t7*_t9;
  const double _t52 = _t25*_t26;
  const double _t53 = _hc5[1]*_t52;
  const double _t55 = _t35*_t54;
  const double _t57 = _t55*_t56;
  const double _t58 = _hc5[0]*_t25;
  const double _t59 = _hc6[15]*_t54;
  const double _t60 = _t2*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_t60;
  const double _t62 = _hc1[1]*_t61;
  const double _t65 = (0.1e1 / 0.24e2)*_hc4[1]*_t19*_t20*_t21*_t54 - _t57;
  const double _t66 = _t27*_t65 + _t53*_t64 + _t57 - _t58*_t62;
  const double _t67 = _hc7[1]*_t5 + _hc7[5]*_t5;
  const double _t68 = _hc1[1]*_t67;
  const double _t69 = _t58*_t68;
  const double dF_dna = _t28 + na*(_hc5[0]*_t25*_t50 + _hc5[0]*_t26*_t40 - _t39 - _t51*_t53);
  const double dF_dgaa = _t66*na;
  const double dF_dta = -_t69*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t71 = (0.1e1 / 0.3e1)*_t2;
  const double _t73 = (0.4e1 / 0.9e1)*_t36;
  const double _t75 = _t1*_t16;
  const double _t76 = _t73*_t75;
  const double _t77 = _t23*_t33;
  const double _t79 = pow(na, -0.19e2 / 0.6e1);
  const double _t84 = _t10*_t37;
  const double _t86 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t87 = (0.14e2 / 0.27e2)*_t86;
  const double _t91 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t93 = (0.16e2 / 0.9e1)*gaa;
  const double _t94 = (0.28e2 / 0.9e1)*_t86;
  const double _t95 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t96 = (0.40e2 / 0.9e1)*_t95;
  const double _t111 = M_CBRT3;
  const double _t112 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t113 = _t111*_t112;
  const double _t118 = _t75*_t87;
  const double _t119 = _t13*_t8;
  const double _t121 = (0.7e1 / 0.576e3)*_t86;
  const double _t124 = (0.7e1 / 0.144e3)*_t32;
  const double _t125 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t126 = (0.1e1 / (_t21));
  const double _t127 = _t125*_t126*_t54;
  const double _t128 = (0.1e1 / 0.48e2)*_t127;
  const double _t129 = M_CBRT2;
  const double _t130 = pow(na, -0.5e1 / 0.2e1);
  const double _t131 = _t129*_t130;
  const double _t133 = (0.1e1 / 0.18e2)*_t95;
  const double _t136 = (0.1e1 / 0.9e1)*_t36;
  const double _t137 = (0.1e1 / (M_PI));
  const double _t138 = _t129*_t137;
  const double _t140 = (0.1e1 / 0.24e2)*_t44*_t54;
  const double _t144 = (0.2e1 / 0.3e1)*_t36;
  const double _t148 = _t113*_t133;
  const double _t150 = _t136*_t63;
  const double _t160 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t161 = (0.1e1 / (_t160));
  const double _t162 = (0.1e1 / (gaa));
  const double _t164 = (0.1e1 / 0.48e2)*_t44;
  const double _t165 = _t162*_t164;
  const double _t167 = (0.1e1 / 0.24e2)*_t2;
  const double _t172 = _t162*_t44;
  const double _t179 = _t16*_t161;
  const double _t180 = _t167*_t179;
  const double _t184 = (0.1e1 / 0.12e2)*_t44;
  const double _t185 = _t162*_t184;
  const double _t70 = _hc2[5]*_t10;
  const double _t72 = _hc3[1]*_t10;
  const double _t74 = _t1*_t35;
  const double _t78 = -_hc4[6]*_t77 - _hc4[9]*_t34;
  const double _t80 = -_hc4[2]*_t77 - _hc4[6]*_t34;
  const double _t81 = -_hc2[6]*_t51 - _hc2[9]*_t34;
  const double _t82 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[2]*_t15;
  const double _t83 = _t44*_t82;
  const double _t85 = -_hc2[2]*_t51 - _hc2[6]*_t34;
  const double _t88 = _hc3[1]*_t84 - _t34*_t81 + _t37*_t70 - _t51*_t85 + _t74*_t87 + (0.1e1 / 0.36e2)*_t83;
  const double _t89 = (0.91e2 / 0.432e3)*_hc4[1]*_t1*_t20*_t21*_t79 + (0.2e1 / 0.9e1)*_hc4[5]*_t36*_t7*_t9 - _t34*_t78 - _t77*_t80 - _t88;
  const double _t90 = _t27*_t89;
  const double _t92 = _hc7[25]*_t91;
  const double _t97 = _t43*_t96;
  const double _t98 = _t47*_t96;
  const double _t99 = _t41*_t94 + _t92*_t93 + _t97*ta + _t98*ta;
  const double _t100 = _hc1[6]*_t49 - _hc1[9]*_t34;
  const double _t101 = _hc1[2]*_t49;
  const double _t102 = -_hc1[6]*_t34 + _t101;
  const double _t103 = -_hc1[1]*_t99 - _hc1[5]*_t84 + (0.1e1 / 0.6e1)*_t100*_t2*_t7*_t9 - _t102*_t49;
  const double _t104 = _t103*_t58;
  const double _t105 = _hc5[0]*_t50;
  const double _t106 = _t105*_t40;
  const double _t107 = _t26*_t40;
  const double _t108 = _hc5[1]*_t107;
  const double _t109 = _t25*_t50;
  const double _t110 = _hc5[1]*_t109;
  const double _t114 = _hc5[2]*_t52;
  const double _t115 = _t113*_t114;
  const double _t116 = _t115*_t91;
  const double _t117 = _t116*gaa;
  const double _t120 = _hc4[2]*_t119;
  const double _t122 = _hc4[1]*_t22;
  const double _t123 = _t122*_t54;
  const double _t132 = _hc4[6]*_t131;
  const double _t134 = _hc2[2]*_t113;
  const double _t135 = _t133*_t134;
  const double _t139 = _hc2[6]*_t138;
  const double _t141 = _t135 + _t136*_t55 + _t139*_t140;
  const double _t142 = -_t120*_t121 - _t123*_t124 - _t128*_t132 + _t141;
  const double _t143 = _hc7[25]*_t95;
  const double _t145 = -0.2e1 / 0.3e1*_t143 - _t144*_t59;
  const double _t146 = -_hc1[1]*_t145 + (0.1e1 / 0.12e2)*_hc1[6]*_hc6[15]*_t44*_t54*_t7*_t9 - _t101*_t61;
  const double _t147 = _hc5[0]*_t40;
  const double _t149 = _t114*_t148;
  const double _t151 = _t26*_t65;
  const double _t152 = _hc5[1]*_t151;
  const double _t153 = _hc5[1]*_t25;
  const double _t154 = _t153*_t68;
  const double _t155 = _t147*_t68;
  const double _t156 = -_t46 - _t48;
  const double _t157 = -_hc1[1]*_t156 + (0.1e1 / 0.6e1)*_hc1[6]*_t2*_t67*_t7*_t9 - _t101*_t67;
  const double _t158 = _t157*_t58;
  const double _t159 = _t122*_t19;
  const double _t163 = _t120*_t162;
  const double _t166 = _t161*_t35;
  const double _t168 = -_t134*_t165 + _t166*_t167;
  const double _t169 = -0.1e1 / 0.48e2*_t159*_t161 + (0.1e1 / 0.192e3)*_t163*_t36 + _t168;
  const double _t170 = _hc5[0]*_t65;
  const double _t171 = _hc1[1]*_t60;
  const double _t173 = _hc7[25]*_t172;
  const double _t174 = (0.1e1 / 0.4e1)*_hc1[1];
  const double _t175 = ((_hc6[15]) * (_hc6[15]));
  const double _t176 = _t172*_t175;
  const double _t177 = (0.1e1 / 0.4e1)*_t176;
  const double _t178 = _hc1[2]*_t177;
  const double _t181 = _hc1[1]*_hc6[15];
  const double _t182 = _t16*_t181;
  const double _t183 = _t153*_t182;
  const double _t186 = -0.1e1 / 0.4e1*_hc1[1]*_hc5[0]*_hc6[15]*_t161*_t2*_t25 - _hc5[0]*_t169*_t26 - 0.1e1 / 0.6e1*_hc5[1]*_t13*_t15*_t2*_t26*_t54*_t65 - 0.1e1 / 0.48e2*_hc5[2]*_t111*_t112*_t162*_t25*_t26*_t44 + _t168 + _t170*_t171 + _t173*_t174*_t58 + _t178*_t58 + _t180*_t53 + _t183*_t185;
  const double _t187 = _hc1[2]*_t58;
  const double _t188 = _t61*_t67;
  const double _t189 = _t153*_t64;
  const double _t190 = _t170*_t68 + _t187*_t188 + _t189*_t68;
  const double _t191 = (_t67 * _t67);
  const double _t192 = _hc1[2]*_t191;
  const double _t193 = _t192*_t58;
  const double d2F_dna2 = 0.2e1*_hc5[0]*_t25*_t50 + 0.2e1*_hc5[0]*_t26*_t40 - _t53*_t76 - _t70*_t71 - _t71*_t72 - _t73*_t74 + na*(_t104 + 0.2e1*_t106 - _t108*_t76 - _t110*_t76 + (0.4e1 / 0.27e2)*_t117 + _t118*_t53 + _t88 + _t90);
  const double d2F_dna_dgaa = _t66 + na*((0.1e1 / 0.9e1)*_hc1[1]*_hc5[1]*_hc6[15]*_t13*_t15*_t25*_t95 + _hc5[0]*_t142*_t26 + _hc5[0]*_t146*_t25 + _hc5[0]*_t50*_t65 + (0.1e1 / 0.12e2)*_hc5[1]*_t13*_t15*_t2*_t25*_t50*_t54 + (0.1e1 / 0.12e2)*_hc5[1]*_t13*_t15*_t2*_t26*_t40*_t54 - _t141 - _t147*_t62 - _t149 - _t150*_t53 - _t152*_t51);
  const double d2F_dna_dta = -_t69 + na*(_t154*_t51 - _t155 + _t158);
  const double d2F_dgaa2 = -_t186*na;
  const double d2F_dgaa_dta = -_t190*na;
  const double d2F_dta2 = -_t193*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t194 = (0.14e2 / 0.9e1)*_t86;
  const double _t195 = _t194*_t75;
  const double _t196 = _t11*_t2;
  const double _t198 = _t42*_t75;
  const double _t199 = (0.91e2 / 0.432e3)*_t79;
  const double _t200 = _t199*_t23;
  const double _t204 = _t10*_t73;
  const double _t205 = pow(na, -0.25e2 / 0.6e1);
  const double _t206 = (0.1729e4 / 0.2592e4)*_t205;
  const double _t210 = (0.91e2 / 0.216e3)*_t79;
  const double _t211 = (0.1e1 / (na * na * na * na));
  const double _t218 = (0.1e1 / 0.9e1)*_t95;
  const double _t219 = (0.28e2 / 0.27e2)*_t86;
  const double _t222 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t223 = (0.140e3 / 0.81e2)*_t222;
  const double _t226 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t228 = (0.440e3 / 0.27e2)*_t91;
  const double _t244 = (0.1e1 / (M_PI * M_PI));
  const double _t247 = pow(na, -0.7e1);
  const double _t248 = _t160*_t247;
  const double _t251 = _t144*_t75;
  const double _t258 = _t223*_t75;
  const double _t260 = _t113*_t218;
  const double _t261 = _t37*_t63;
  const double _t262 = _t119*_t121;
  const double _t263 = _t22*_t54;
  const double _t264 = _t124*_t263;
  const double _t265 = _t128*_t131;
  const double _t269 = pow(na, -0.7e1 / 0.2e1);
  const double _t270 = _t138*_t140;
  const double _t272 = (0.7e1 / 0.54e2)*_t91;
  const double _t274 = (0.7e1 / 0.27e2)*_t86;
  const double _t293 = pow(na, -0.6e1);
  const double _t296 = (0.7e1 / 0.27e2)*_t91;
  const double _t301 = _t17*_t2*_t54;
  const double _t304 = (0.2e1 / 0.9e1)*_t95;
  const double _t309 = _t274*_t63;
  const double _t327 = _t162*_t95;
  const double _t328 = (0.1e1 / 0.384e3)*_t327;
  const double _t329 = (0.7e1 / 0.1152e4)*_t86;
  const double _t330 = sqrt(0.3e1);
  const double _t331 = sqrt(M_PI);
  const double _t333 = _t54/pow(na, 0.9e1 / 0.2e1);
  const double _t334 = (0.7e1 / 0.4608e4)*_t333;
  const double _t336 = pow(na, -0.5e1);
  const double _t337 = _t336*_t54;
  const double _t338 = (0.1e1 / 0.72e2)*_t337;
  const double _t339 = (0.1e1 / 0.36e2)*_t327;
  const double _t340 = (0.1e1 / 0.18e2)*_t36;
  const double _t341 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t344 = (0.1e1 / 0.288e3)*_t162;
  const double _t345 = _t13*_t344;
  const double _t352 = (0.1e1 / 0.24e2)*_t44;
  const double _t354 = (0.1e1 / 0.3e1)*_t36;
  const double _t362 = _t244*_t338;
  const double _t366 = _t113*_t339;
  const double _t368 = _t179*_t340;
  const double _t397 = (0.1e1 / 0.192e3)*_t161;
  const double _t399 = (gaa * gaa);
  const double _t400 = (0.1e1 / (_t399));
  const double _t401 = (0.1e1 / 0.32e2)*_t44;
  const double _t402 = _t400*_t401;
  const double _t404 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t405 = _t2*_t404;
  const double _t406 = (0.1e1 / 0.16e2)*_t405;
  const double _t421 = (0.1e1 / 0.16e2)*_t179;
  const double _t431 = (0.1e1 / 0.8e1)*_t179;
  const double _t197 = _t75*_t85;
  const double _t201 = -_hc4[10]*_t77 - _hc4[12]*_t34;
  const double _t202 = -_hc4[10]*_t34 - _hc4[7]*_t77;
  const double _t203 = _hc4[6]*_t200 + _hc4[9]*_t84 - _t201*_t34 - _t202*_t77;
  const double _t207 = -_hc4[3]*_t77 - _hc4[7]*_t34;
  const double _t208 = _hc4[2]*_t200 + _hc4[6]*_t84 - _t202*_t34 - _t207*_t77;
  const double _t209 = _t23*_t80;
  const double _t212 = _hc3[3]*_t137;
  const double _t213 = _t211*_t212;
  const double _t214 = _t10*_t81;
  const double _t215 = -_hc2[10]*_t51 - _hc2[12]*_t34;
  const double _t216 = -_hc2[10]*_t34 - _hc2[7]*_t51;
  const double _t217 = _hc2[6]*_t118 + _hc2[9]*_t84 - _t215*_t34 - _t216*_t51;
  const double _t220 = -_hc2[3]*_t51 - _hc2[7]*_t34;
  const double _t221 = _hc2[2]*_t118 + _hc2[6]*_t84 - _t216*_t34 - _t220*_t51;
  const double _t224 = -_t197*_t219 + (0.1e1 / 0.36e2)*_t213 - _t214*_t73 + _t217*_t34 + _t218*_t82 + _t221*_t51 + _t223*_t74 + _t70*_t87 + _t72*_t87;
  const double _t225 = -_t203*_t34 + _t204*_t78 - _t206*_t31 - _t208*_t77 + _t209*_t210 + _t224 - _t29*_t87;
  const double _t227 = _hc7[25]*_t226;
  const double _t229 = _t228*_t43;
  const double _t230 = _t228*_t47;
  const double _t231 = -0.280e3 / 0.27e2*_t222*_t41 - 0.112e3 / 0.9e1*_t227*gaa - _t229*ta - _t230*ta;
  const double _t232 = 0.2e1*_t99;
  const double _t233 = _hc1[10]*_t49 - _hc1[12]*_t34;
  const double _t234 = _hc1[10]*_t34;
  const double _t235 = _hc1[7]*_t49 - _t234;
  const double _t236 = _hc1[6]*_t99 + _hc1[9]*_t84 - _t233*_t34 + _t235*_t49;
  const double _t237 = _hc1[6]*_t84;
  const double _t238 = _hc1[2]*_t99;
  const double _t239 = _hc1[7]*_t34;
  const double _t240 = _hc1[3]*_t49;
  const double _t241 = -_t239 + _t240;
  const double _t242 = -_t235*_t34 + _t237 + _t238 + _t241*_t49;
  const double _t243 = -_hc1[1]*_t231 + (0.14e2 / 0.27e2)*_hc1[5]*_t7*_t86*_t9 - _t100*_t204 - _t102*_t232 + (0.1e1 / 0.6e1)*_t2*_t236*_t7*_t9 - _t242*_t49;
  const double _t245 = _hc5[3]*_t52;
  const double _t246 = _t244*_t245;
  const double _t249 = _t246*_t248;
  const double _t250 = _t26*_t89;
  const double _t252 = _hc5[1]*_t251;
  const double _t253 = _t103*_t25;
  const double _t254 = _t40*_t50;
  const double _t255 = _hc5[1]*_t254;
  const double _t256 = _t115*_t226;
  const double _t257 = _t256*gaa;
  const double _t259 = _t139*_t54;
  const double _t266 = -_hc4[10]*_t265 - _hc4[6]*_t264 - _hc4[7]*_t262;
  const double _t267 = _hc4[7]*_t129;
  const double _t268 = -_hc4[2]*_t264 - _hc4[3]*_t262 - _t128*_t130*_t267;
  const double _t271 = -_hc2[10]*_t270 - _hc2[6]*_t150 - _hc2[7]*_t148;
  const double _t273 = -_hc2[2]*_t150 - _hc2[3]*_t148 - _hc2[7]*_t270;
  const double _t275 = _t133*_t259 + _t134*_t272 - _t150*_t85 - _t271*_t34 - _t273*_t51 + _t274*_t55;
  const double _t276 = (0.91e2 / 0.864e3)*_hc4[1]*_t20*_t21*_t54*_t79 + (0.91e2 / 0.3456e4)*_hc4[2]*_t13*_t222*_t8 + (0.1e1 / 0.36e2)*_hc4[6]*_t125*_t126*_t129*_t269*_t54 - _t264*_t80 - _t266*_t34 - _t268*_t77 - _t275;
  const double _t277 = _t27*_t276;
  const double _t278 = _t103*_t170;
  const double _t279 = _hc1[6]*_t10;
  const double _t280 = _t218*_t59;
  const double _t281 = _t194*_t59 + (0.10e2 / 0.3e1)*_t92;
  const double _t282 = _t10*_t184*_t59;
  const double _t283 = _hc1[7]*_t49;
  const double _t284 = -_hc1[10]*_t282 + _hc1[6]*_t145 + _t283*_t61;
  const double _t285 = _hc1[2]*_t145;
  const double _t286 = -_hc1[7]*_t282 + _t240*_t61 + _t285;
  const double _t287 = -_hc1[1]*_t281 - _t102*_t145 + (0.1e1 / 0.6e1)*_t2*_t284*_t7*_t9 - _t238*_t61 - _t279*_t280 - _t286*_t49;
  const double _t288 = _t287*_t58;
  const double _t289 = _t105*_t142;
  const double _t290 = 0.2e1*_t147;
  const double _t291 = _hc5[0]*_t89;
  const double _t292 = _hc5[2]*_t260;
  const double _t294 = _t1*_t246;
  const double _t295 = _t293*_t294;
  const double _t297 = _t142*_t26;
  const double _t298 = _hc5[1]*_t76;
  const double _t299 = _t50*_t65;
  const double _t300 = _t146*_t25;
  const double _t302 = _hc5[1]*_t64;
  const double _t303 = _hc5[1]*_t40;
  const double _t305 = _t182*_t304;
  const double _t306 = _hc5[2]*_t113;
  const double _t307 = _t306*_t91;
  const double _t308 = _t151*_t307*gaa;
  const double _t310 = _t25*_t306;
  const double _t311 = _hc1[1]*_t310;
  const double _t312 = _t293*_t41;
  const double _t313 = _t311*_t312;
  const double _t314 = _t153*_t76;
  const double _t315 = _t25*_t68;
  const double _t316 = _t307*gaa;
  const double _t317 = (0.4e1 / 0.27e2)*_t316;
  const double _t318 = _t157*_t25;
  const double _t319 = _hc5[0]*_t68;
  const double _t320 = _t319*_t89;
  const double _t321 = _t97 + _t98;
  const double _t322 = _hc1[6]*_t156 - _t234*_t67 + _t283*_t67;
  const double _t323 = _hc1[2]*_t156;
  const double _t324 = _t240*_t67;
  const double _t325 = -_t239*_t67 + _t323 + _t324;
  const double _t326 = -_hc1[1]*_t321 - _t102*_t156 + (0.1e1 / 0.6e1)*_t2*_t322*_t7*_t9 - _t237*_t67 - _t238*_t67 - _t325*_t49;
  const double _t332 = _hc4[3]*_t330*_t331;
  const double _t335 = _hc2[3]*_t244;
  const double _t342 = _hc2[7]*_t129*_t341;
  const double _t343 = _t211*_t342;
  const double _t346 = -_t134*_t339 + _t139*_t161*_t164 + _t166*_t340 - _t335*_t338 - _t343*_t345;
  const double _t347 = (0.7e1 / 0.288e3)*_hc4[1]*_t161*_t20*_t21*_t32 + (0.1e1 / 0.96e2)*_hc4[6]*_t125*_t126*_t129*_t130*_t161 - _t163*_t329 - _t267*_t328 - _t332*_t334 - _t346;
  const double _t348 = _t27*_t347;
  const double _t349 = _hc5[0]*_t169;
  const double _t350 = _t349*_t50;
  const double _t351 = _hc6[15]*_t161;
  const double _t353 = _t351*_t352;
  const double _t355 = -0.1e1 / 0.3e1*_t143*_t162 + _t351*_t354;
  const double _t356 = (0.1e1 / 0.4e1)*_t240;
  const double _t357 = -_hc1[1]*_t355 + (0.1e1 / 0.4e1)*_hc1[2]*_hc6[15]*_t161*_t2*_t49 + (0.1e1 / 0.24e2)*_hc1[6]*_hc7[25]*_t162*_t211*_t7*_t9 + (0.1e1 / 0.24e2)*_hc1[7]*_t162*_t175*_t211*_t7*_t9 - 0.1e1 / 0.4e1*_t101*_t173 - _t176*_t356 - _t279*_t353 - _t285*_t60;
  const double _t358 = _t357*_t58;
  const double _t359 = 0.2e1*_t170;
  const double _t360 = _hc5[0]*_t142;
  const double _t361 = _t147*_t174;
  const double _t363 = _t2*_t351;
  const double _t364 = _t169*_t26;
  const double _t365 = _hc5[1]*_t364;
  const double _t367 = _hc5[1]*_t301;
  const double _t369 = _t165*_t306;
  const double _t370 = _hc5[1]*_t65;
  const double _t371 = _t182*_t303;
  const double _t372 = _t162*_t183;
  const double _t373 = (0.1e1 / 0.18e2)*_hc7[25];
  const double _t374 = _t153*_t16;
  const double _t375 = _t337*_t374;
  const double _t376 = _t373*_t375;
  const double _t377 = _t311*_t59;
  const double _t378 = _t336*_t377;
  const double _t379 = (0.1e1 / 0.18e2)*_t175;
  const double _t380 = _t375*_t379;
  const double _t381 = _hc5[2]*_t148;
  const double _t382 = _hc1[2]*_t67;
  const double _t383 = _hc6[15]*_t382;
  const double _t384 = _t374*_t383;
  const double _t385 = _t370*_t68;
  const double _t386 = _hc1[2]*_t188;
  const double _t387 = _t40*_t68;
  const double _t388 = _t142*_t319;
  const double _t389 = _t157*_t170;
  const double _t390 = (0.1e1 / 0.12e2)*_hc1[7]*_hc6[15]*_t44*_t54*_t67*_t7*_t9 - _t285*_t67 - _t323*_t61 - _t324*_t61;
  const double _t391 = _t390*_t58;
  const double _t392 = _t153*_t192;
  const double _t393 = 0.2e1*_t67;
  const double _t394 = (0.1e1 / 0.6e1)*_hc1[7]*_t191*_t2*_t7*_t9 - _t191*_t240 - _t323*_t393;
  const double _t395 = _t394*_t58;
  const double _t396 = _t211*_t335;
  const double _t398 = _t396*_t397;
  const double _t403 = _t134*_t402;
  const double _t407 = _t35*_t406;
  const double _t408 = (0.3e1 / 0.8e1)*_t58;
  const double _t409 = _hc6[15]*_t405;
  const double _t410 = _hc1[1]*_t409;
  const double _t411 = _hc7[25]*_t211;
  const double _t412 = _t351*_t411;
  const double _t413 = _hc1[2]*_t412;
  const double _t414 = ((_hc6[15]) * (_hc6[15]) * (_hc6[15]));
  const double _t415 = _t161*_t211*_t414;
  const double _t416 = (0.1e1 / 0.8e1)*_t415;
  const double _t417 = _hc1[3]*_t416;
  const double _t418 = _t211*_t351;
  const double _t419 = (0.1e1 / 0.32e2)*_t418;
  const double _t420 = _hc1[1]*_t411;
  const double _t422 = _t153*_t421;
  const double _t423 = _t175*_t211;
  const double _t424 = _hc1[2]*_t423;
  const double _t425 = _hc1[1]*_t173;
  const double _t426 = (0.3e1 / 0.4e1)*_t170;
  const double _t427 = (0.3e1 / 0.4e1)*_t176;
  const double _t428 = _hc1[2]*_t170;
  const double _t429 = _t16*_t370;
  const double _t430 = _hc6[15]*_t172*_t174;
  const double _t432 = (0.3e1 / 0.2e1)*_t171;
  const double _t433 = _t120*_t400;
  const double _t434 = (0.1e1 / 0.32e2)*_hc4[1]*_t19*_t20*_t21*_t404 + (0.1e1 / 0.1536e4)*_hc4[3]*_t161*_t269*_t330*_t331 - 0.1e1 / 0.128e3*_t36*_t433 - _t398 + _t403 - _t407;
  const double _t435 = -0.3e1 / 0.4e1*_hc1[1]*_hc5[0]*_hc6[15]*_t161*_t2*_t65 - 0.3e1 / 0.8e1*_hc1[1]*_hc5[0]*_hc7[25]*_t25*_t400*_t44 - 0.1e1 / 0.8e1*_hc1[1]*_hc5[1]*_hc6[15]*_t13*_t15*_t25*_t400*_t44 - 0.3e1 / 0.8e1*_hc1[2]*_hc5[0]*_t175*_t25*_t400*_t44 - _hc5[0]*_t26*_t434 - 0.1e1 / 0.4e1*_hc5[1]*_t13*_t15*_t169*_t2*_t26*_t54 - 0.1e1 / 0.16e2*_hc5[1]*_t13*_t15*_t2*_t25*_t26*_t404 - 0.1e1 / 0.16e2*_hc5[2]*_t111*_t112*_t162*_t26*_t44*_t65 - 0.1e1 / 0.192e3*_hc5[3]*_t161*_t211*_t244*_t25*_t26 + _t115*_t402 + _t152*_t2*_t431 + _t311*_t419 + _t349*_t432 - _t398 + _t403 - _t407 + _t408*_t410 + _t408*_t413 + _t417*_t58 + _t420*_t422 + _t422*_t424 + _t425*_t426 + _t427*_t428 + _t429*_t430;
  const double _t436 = (0.1e1 / 0.4e1)*_t67;
  const double _t437 = _hc1[3]*_t58;
  const double _t438 = _t177*_t67;
  const double _t439 = _t60*_t67;
  const double _t440 = _t65*_t68;
  const double _t441 = -0.1e1 / 0.24e2*_hc1[1]*_hc5[1]*_t13*_t15*_t161*_t2*_t25*_t67 - 0.1e1 / 0.4e1*_hc1[2]*_hc5[0]*_hc6[15]*_t161*_t2*_t25*_t67 + _t173*_t187*_t436 + _t185*_t384 + _t315*_t369 + _t349*_t68 + _t367*_t440 + _t428*_t439 + _t437*_t438;
  const double _t442 = _t191*_t61;
  const double _t443 = _t170*_t192 + _t189*_t192 + _t437*_t442;
  const double _t444 = (_t67 * _t67 * _t67);
  const double _t445 = _hc1[3]*_t444;
  const double _t446 = _t445*_t58;
  const double d3F_dna3 = 0.3e1*_t104 + 0.6e1*_t106 - _t108*_t198 - _t110*_t198 + (0.4e1 / 0.9e1)*_t117 - _t144*_t197 + _t144*_t70 + _t144*_t72 + _t194*_t74 + _t195*_t53 - _t196*_t81 + (0.1e1 / 0.12e2)*_t83 + 0.3e1*_t90 + na*(0.3e1*_hc5[0]*_t103*_t40 + _hc5[0]*_t225*_t26 + _hc5[0]*_t243*_t25 + 0.3e1*_hc5[0]*_t50*_t89 + (0.14e2 / 0.9e1)*_hc5[1]*_t1*_t13*_t15*_t25*_t50*_t86 + (0.14e2 / 0.9e1)*_hc5[1]*_t1*_t13*_t15*_t26*_t40*_t86 + (0.4e1 / 0.9e1)*_hc5[2]*_t111*_t112*_t25*_t50*_t91*gaa + (0.4e1 / 0.9e1)*_hc5[2]*_t111*_t112*_t26*_t40*_t91*gaa - _t198*_t255 - _t224 - 0.8e1 / 0.81e2*_t249 - _t250*_t252 - _t252*_t253 - 0.28e2 / 0.27e2*_t257 - _t258*_t53);
  const double d3F_dna2_dgaa = (0.2e1 / 0.9e1)*_hc1[1]*_hc5[1]*_hc6[15]*_t13*_t15*_t25*_t95 + 0.2e1*_hc5[0]*_t142*_t26 + 0.2e1*_hc5[0]*_t146*_t25 + 0.2e1*_hc5[0]*_t50*_t65 + (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t15*_t2*_t25*_t50*_t54 + (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t15*_t2*_t26*_t40*_t54 - _t114*_t260 - _t134*_t218 - _t147*_t171 - _t152*_t76 - _t184*_t259 - _t261*_t53 - _t37*_t55 + na*(-_t107*_t292 - _t108*_t261 - _t109*_t292 - _t110*_t261 + (0.5e1 / 0.18e2)*_t116 + _t118*_t152 + _t146*_t290 - _t183*_t296 + _t250*_t302 + _t253*_t302 + _t255*_t301 + _t275 + _t277 + _t278 + _t288 + 0.2e1*_t289 - _t291*_t62 + (0.1e1 / 0.27e2)*_t295 - _t297*_t298 - _t298*_t299 - _t298*_t300 + _t303*_t305 + (0.4e1 / 0.27e2)*_t308 + _t309*_t53 - 0.2e1 / 0.27e2*_t313);
  const double d3F_dna2_dta = -0.2e1*_t155 + 0.2e1*_t158 + _t314*_t68 + na*((0.4e1 / 0.9e1)*_hc1[1]*_hc5[1]*_t1*_t13*_t15*_t36*_t40*_t67 + 0.2e1*_hc5[0]*_t157*_t40 + _hc5[0]*_t25*_t326 - _t118*_t154 - _t298*_t318 - _t315*_t317 - _t320);
  const double d3F_dna_dgaa2 = -_t186 + na*(_hc1[1]*_t376 + _hc1[2]*_t380 + _t107*_t369 - _t108*_t180 + _t109*_t369 - _t110*_t180 - _t114*_t366 + _t133*_t372 + _t146*_t359 - _t147*_t178 - _t151*_t292 - _t152*_t261 - _t171*_t360 - _t173*_t361 - _t185*_t371 - _t245*_t362 + _t297*_t367 + _t299*_t367 + _t300*_t367 + _t305*_t370 + _t346 + _t348 + _t350 + _t358 + _t361*_t363 - _t365*_t51 + _t368*_t53 + (0.1e1 / 0.18e2)*_t378);
  const double d3F_dna_dgaa_dta = -_t190 + na*(-_t147*_t386 + _t150*_t154 + _t218*_t384 + _t302*_t318 - _t302*_t387 + _t315*_t381 + _t385*_t51 - _t388 + _t389 + _t391);
  const double d3F_dna_dta2 = -_t193 + na*(-_t147*_t192 + _t392*_t51 + _t395);
  const double d3F_dgaa3 = -_t435*na;
  const double d3F_dgaa2_dta = -_t441*na;
  const double d3F_dgaa_dta2 = -_t443*na;
  const double d3F_dta3 = -_t446*na;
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
  const double _t447 = (0.56e2 / 0.27e2)*_t86;
  const double _t448 = (0.4e1 / 0.9e1)*_t95;
  const double _t449 = (0.560e3 / 0.81e2)*_t222;
  const double _t450 = _t449*_t75;
  const double _t452 = (0.8e1 / 0.9e1)*_t36;
  const double _t455 = (0.8e1 / 0.3e1)*_t36;
  const double _t457 = _t10*_t87;
  const double _t458 = _t206*_t23;
  const double _t465 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t466 = _t465*_t7;
  const double _t467 = _t10*_t144;
  const double _t468 = (0.140e3 / 0.27e2)*_t222;
  const double _t469 = (0.1820e4 / 0.243e3)*_t465;
  const double _t471 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t472 = (0.6160e4 / 0.81e2)*_t226*ta;
  const double _t495 = _t452*_t75;
  const double _t497 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t502 = (0.1e1 / 0.6e1)*_t95;
  const double _t503 = (0.7e1 / 0.9e1)*_t86;
  const double _t504 = (0.7e1 / 0.9e1)*_t91;
  const double _t507 = (0.1e1 / 0.3e1)*_t95;
  const double _t509 = _t144*_t63;
  const double _t511 = _t2*_t63;
  const double _t512 = (0.1e1 / 0.2e1)*_t511;
  const double _t513 = (0.1e1 / 0.4e1)*_t511;
  const double _t518 = (0.70e2 / 0.81e2)*_t222;
  const double _t522 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t526 = (0.28e2 / 0.27e2)*gaa;
  const double _t530 = _t1*_t293;
  const double _t531 = (0.1e1 / 0.9e1)*_t530;
  const double _t533 = _t503*_t63;
  const double _t542 = _t113*_t272;
  const double _t543 = _t133*_t54;
  const double _t546 = _t354*_t63;
  const double _t565 = _t125*_t126;
  const double _t566 = (0.91e2 / 0.3456e4)*_t119*_t222;
  const double _t567 = (0.91e2 / 0.864e3)*_t263*_t79;
  const double _t568 = (0.1e1 / 0.36e2)*_t127*_t269;
  const double _t579 = (0.1e1 / 0.36e2)*_t337;
  const double _t581 = _t13*_t162;
  const double _t588 = _t179*_t56;
  const double _t595 = _t129*_t328;
  const double _t596 = _t330*_t331*_t334;
  const double _t597 = _t119*_t162*_t329;
  const double _t598 = _t293*_t54;
  const double _t599 = _t129*_t211*_t341*_t345;
  const double _t600 = (0.7e1 / 0.54e2)*_t86;
  const double _t602 = _t162*_t336;
  const double _t603 = (0.1e1 / 0.24e2)*_t162;
  const double _t609 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t610 = (0.1e1 / 0.27e2)*_t609;
  const double _t627 = _t400*_t95;
  const double _t628 = (0.1e1 / 0.24e2)*_t627;
  const double _t631 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t632 = (0.1e1 / 0.864e3)*_t581*_t631;
  const double _t634 = _t36*_t404;
  const double _t635 = (0.1e1 / 0.12e2)*_t634;
  const double _t638 = _t13*_t400;
  const double _t640 = _t162*_t631;
  const double _t642 = _t603*_t631;
  const double _t651 = _t211*_t397;
  const double _t653 = _t16*_t406;
  const double _t655 = _t400*_t44;
  const double _t656 = (0.1e1 / 0.8e1)*_t655;
  const double _t664 = (0.1e1 / 0.64e2)*_t404;
  const double _t665 = (0.1e1 / 0.16e2)*_t400;
  const double _t674 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t675 = (0.1e1 / (gaa * gaa * gaa));
  const double _t676 = _t44*_t675;
  const double _t677 = (0.5e1 / 0.32e2)*_t2*_t674;
  const double _t682 = _t400*_t465;
  const double _t684 = (0.1e1 / 0.4e1)*_t179;
  const double _t687 = (0.1e1 / 0.32e2)*_t682;
  const double _t451 = _t221*_t75;
  const double _t453 = _t255*_t75;
  const double _t454 = _hc5[1]*_t75;
  const double _t456 = _t454*_t455;
  const double _t459 = -_hc4[11]*_t77 - _hc4[13]*_t34;
  const double _t460 = -_hc4[11]*_t34 - _hc4[8]*_t77;
  const double _t461 = _hc4[10]*_t84 + _hc4[7]*_t200 - _t34*_t459 - _t460*_t77;
  const double _t462 = -_hc2[11]*_t51 - _hc2[13]*_t34;
  const double _t463 = -_hc2[11]*_t34 - _hc2[8]*_t51;
  const double _t464 = _hc2[10]*_t84 + _hc2[7]*_t118 - _t34*_t462 - _t463*_t51;
  const double _t470 = (0.1e1 / 0.216e3)*_hc3[4]*_t112*_t466 - _t194*_t214 + _t194*_t451 - _t197*_t468 + (0.2e1 / 0.9e1)*_t212*_t336 + _t217*_t467 + _t223*_t70 + _t223*_t72 - _t34*(-_hc2[6]*_t258 - _hc2[9]*_t457 + (0.28e2 / 0.27e2)*_t1*_t13*_t15*_t216*_t86 + (0.4e1 / 0.9e1)*_t215*_t36*_t7*_t9 - _t34*(_hc2[10]*_t118 + _hc2[12]*_t84 - _t34*(-_hc2[13]*_t51 - _hc2[14]*_t34) - _t462*_t51) - _t464*_t51) + _t469*_t74 - _t51*(-_hc2[2]*_t258 - _hc2[6]*_t457 + (0.28e2 / 0.27e2)*_t1*_t13*_t15*_t220*_t86 + (0.4e1 / 0.9e1)*_t216*_t36*_t7*_t9 - _t34*_t464 - _t51*(_hc2[3]*_t118 + _hc2[7]*_t84 - _t34*_t463 - _t51*(-_hc2[4]*_t51 - _hc2[8]*_t34))) + (0.40e2 / 0.81e2)*_t82*_t91;
  const double _t473 = _hc1[13]*_t34;
  const double _t474 = _hc1[11]*_t49;
  const double _t475 = -_t473 + _t474;
  const double _t476 = _hc1[10]*_t84;
  const double _t477 = _hc1[7]*_t99;
  const double _t478 = _hc1[11]*_t34;
  const double _t479 = _hc1[8]*_t49 - _t478;
  const double _t480 = -_t34*_t475 + _t476 + _t477 + _t479*_t49;
  const double _t481 = _hc1[2]*_t231;
  const double _t482 = _hc1[7]*_t84;
  const double _t483 = _hc1[3]*_t99;
  const double _t484 = _hc1[8]*_t34;
  const double _t485 = _hc1[4]*_t49;
  const double _t486 = _hc5[3]*_t244;
  const double _t487 = _t248*_t486;
  const double _t488 = (0.32e2 / 0.81e2)*_t487;
  const double _t489 = _t226*_t306;
  const double _t490 = (0.112e3 / 0.27e2)*_t489;
  const double _t491 = _t50*_t89;
  const double _t492 = _t103*_t303;
  const double _t493 = _t225*_t26;
  const double _t494 = _t153*_t243;
  const double _t496 = (0.8e1 / 0.9e1)*_t316;
  const double _t498 = _hc5[4]*_t497*_t52;
  const double _t499 = _t13*_t498;
  const double _t500 = _t454*_t94;
  const double _t501 = _t134*_t91;
  const double _t505 = _t53*_t63;
  const double _t506 = _t63*_t85;
  const double _t508 = _t306*_t507;
  const double _t510 = _hc5[1]*_t198;
  const double _t514 = _hc5[1]*_t253;
  const double _t515 = _hc5[1]*_t250;
  const double _t516 = (0.35e2 / 0.81e2)*_t134*_t226;
  const double _t517 = _t259*_t272;
  const double _t519 = _t518*_t55;
  const double _t520 = _t25*_t486;
  const double _t521 = _t181*_t520;
  const double _t523 = _t506*_t87;
  const double _t524 = (0.8e1 / 0.81e2)*_t487;
  const double _t525 = _t151*_t306;
  const double _t527 = _t204*_t271;
  const double _t528 = _t219*_t273*_t75;
  const double _t529 = (0.5e1 / 0.6e1)*_t307;
  const double _t532 = _t109*_t486;
  const double _t534 = _t107*_t486;
  const double _t535 = _hc1[1]*_t306;
  const double _t536 = _t312*_t535;
  const double _t537 = (0.4e1 / 0.9e1)*_t307*gaa;
  const double _t538 = _hc5[1]*_t195;
  const double _t539 = _t150*_t221;
  const double _t540 = _t198*_t303;
  const double _t541 = _t306*_t502;
  const double _t544 = -_hc2[11]*_t270 - _hc2[7]*_t150 - _hc2[8]*_t148;
  const double _t545 = _t34*(_hc2[10]*_t138*_t543 + _hc2[6]*_t309 + _hc2[7]*_t542 - _t150*_t216 - _t34*(-_hc2[10]*_t150 - _hc2[11]*_t148 - _hc2[13]*_t270) - _t51*_t544);
  const double _t547 = _t51*(_hc2[2]*_t309 + _hc2[3]*_t542 + _hc2[7]*_t138*_t543 - _t150*_t220 - _t34*_t544 - _t51*(-_hc2[3]*_t150 - _hc2[4]*_t148 - _hc2[8]*_t270));
  const double _t548 = _hc5[1]*_t182;
  const double _t549 = _t507*_t548;
  const double _t550 = _hc5[1]*_t513;
  const double _t551 = 0.3e1*_t291;
  const double _t552 = _t153*_t251;
  const double _t553 = 0.3e1*_t147;
  const double _t554 = 0.2e1*_t102;
  const double _t555 = _hc1[10]*_t10;
  const double _t556 = _hc1[11]*_t282;
  const double _t557 = _hc1[7]*_t145;
  const double _t558 = _hc1[8]*_t49;
  const double _t559 = -_t556 + _t557 + _t558*_t61;
  const double _t560 = _hc1[7]*_t10;
  const double _t561 = _t280*_t560;
  const double _t562 = _hc1[2]*_t281;
  const double _t563 = _hc1[8]*_t282;
  const double _t564 = _hc1[3]*_t145;
  const double _t569 = -_hc4[11]*_t265 - _hc4[7]*_t264 - _hc4[8]*_t262;
  const double _t570 = _t303*_t68;
  const double _t571 = _t68*_t89;
  const double _t572 = _hc1[7]*_t156;
  const double _t573 = _t558*_t67;
  const double _t574 = -_t478*_t67 + _t572 + _t573;
  const double _t575 = _hc1[2]*_t321;
  const double _t576 = _t483*_t67;
  const double _t577 = _hc1[3]*_t156;
  const double _t578 = _t485*_t67;
  const double _t580 = _t139*_t161;
  const double _t582 = _hc1[1]*_hc7[25];
  const double _t583 = _hc1[2]*_t175;
  const double _t584 = _t179*_t53;
  const double _t585 = _t182*_t370;
  const double _t586 = _t304*_t306;
  const double _t587 = (0.1e1 / 0.24e2)*_t172*_t306;
  const double _t589 = _hc1[1]*_t363;
  const double _t590 = (0.1e1 / 0.2e1)*_t147;
  const double _t591 = _hc1[2]*_t176;
  const double _t592 = _t17*_t181;
  const double _t593 = _hc5[1]*_t63;
  const double _t594 = _t593*_t71;
  const double _t601 = -0.7e1 / 0.108e3*_t162*_t501 + _t166*_t600 + _t261*_t273 - 0.7e1 / 0.216e3*_t335*_t598 - 0.1e1 / 0.216e3*_t336*_t342*_t581 + _t34*((0.1e1 / 0.48e2)*_hc2[10]*_t129*_t137*_t161*_t44 - _hc2[11]*_t599 + (0.1e1 / 0.18e2)*_hc2[6]*_t13*_t15*_t161*_t36 - _hc2[7]*_t366 - _hc2[8]*_t362) - _t368*_t85 + _t51*((0.1e1 / 0.18e2)*_hc2[2]*_t13*_t15*_t161*_t36 - _hc2[3]*_t366 - _hc2[4]*_t362 + (0.1e1 / 0.48e2)*_hc2[7]*_t129*_t137*_t161*_t44 - _hc2[8]*_t599) + (0.1e1 / 0.36e2)*_t580*_t95;
  const double _t604 = _t423*_t603;
  const double _t605 = (0.1e1 / 0.4e1)*_t283;
  const double _t606 = _t353*_t560;
  const double _t607 = _hc1[2]*_t355;
  const double _t608 = _hc5[0]*_t171;
  const double _t611 = _t162*_t381;
  const double _t612 = _t310*_t610;
  const double _t613 = _t26*_t347;
  const double _t614 = _t169*_t50;
  const double _t615 = _t593*_t73;
  const double _t616 = _t146*_t370;
  const double _t617 = (0.7e1 / 0.54e2)*_t374*_t598;
  const double _t618 = _hc1[2]*_t439;
  const double _t619 = _t520*_t68;
  const double _t620 = _t310*_t382;
  const double _t621 = _hc5[1]*_t318;
  const double _t622 = _t157*_t65;
  const double _t623 = _t564*_t67;
  const double _t624 = _t192*_t25;
  const double _t625 = _t191*_t485;
  const double _t626 = _t139*_t401*_t404;
  const double _t629 = _t134*_t628;
  const double _t630 = _hc2[4]*_t497;
  const double _t633 = _t630*_t632;
  const double _t636 = _t35*_t635;
  const double _t637 = (0.1e1 / 0.1152e4)*_hc2[8]*_t161*_t466/(M_PI * M_PI * M_CBRTPI);
  const double _t639 = (0.1e1 / 0.192e3)*_t343*_t638;
  const double _t641 = _t310*_t582;
  const double _t643 = _hc1[2]*_hc6[15];
  const double _t644 = _t374*_t643;
  const double _t645 = _t310*_t583;
  const double _t646 = _hc1[3]*_t374;
  const double _t647 = _t16*_t53;
  const double _t648 = _t336*_t59;
  const double _t649 = _t535*_t65;
  const double _t650 = _t17*_t337*_t370;
  const double _t652 = _t306*_t402;
  const double _t654 = (0.3e1 / 0.8e1)*_t147;
  const double _t657 = _t303*_t421;
  const double _t658 = (0.1e1 / 0.16e2)*_t172*_t306;
  const double _t659 = _hc5[1]*_t2*_t431;
  const double _t660 = (0.3e1 / 0.4e1)*_t360;
  const double _t661 = _hc5[1]*_t16;
  const double _t662 = _hc5[1]*_t51;
  const double _t663 = _hc4[4]*_t111*_t14;
  const double _t666 = (0.1e1 / 0.2e1)*_hc6[15];
  const double _t667 = (0.3e1 / 0.2e1)*_t60;
  const double _t668 = _hc1[3]*_t67;
  const double _t669 = _t169*_t68;
  const double _t670 = _t147*_t436;
  const double _t671 = _hc1[2]*_t173;
  const double _t672 = _hc1[3]*_t147;
  const double _t673 = _hc6[15]*_t191*_t646;
  const double _t678 = -0.5e1 / 0.64e2*_t134*_t676 + _t35*_t677 + _t396*_t664 - 0.1e1 / 0.2304e4*_t465*_t630*_t638;
  const double _t679 = _hc1[3]*_t170;
  const double _t680 = _hc1[4]*_t58;
  const double _t681 = (0.3e1 / 0.2e1)*_t349;
  const double _t683 = (0.15e2 / 0.16e2)*_t58*_t676;
  const double _t685 = _hc1[3]*_t408;
  const double _t686 = _hc7[25]*_t682;
  const double d4F_dna4 = 0.12e2*_hc5[0]*_t103*_t40 + 0.4e1*_hc5[0]*_t225*_t26 + 0.4e1*_hc5[0]*_t243*_t25 + 0.12e2*_hc5[0]*_t50*_t89 + (0.56e2 / 0.9e1)*_hc5[1]*_t1*_t13*_t15*_t25*_t50*_t86 + (0.56e2 / 0.9e1)*_hc5[1]*_t1*_t13*_t15*_t26*_t40*_t86 + (0.16e2 / 0.9e1)*_hc5[2]*_t111*_t112*_t25*_t50*_t91*gaa + (0.16e2 / 0.9e1)*_hc5[2]*_t111*_t112*_t26*_t40*_t91*gaa + (0.112e3 / 0.27e2)*_t1*_t13*_t15*_t85*_t86 - 0.2e1 / 0.3e1*_t10*_t2*_t217 - 0.1e1 / 0.9e1*_t213 - 0.32e2 / 0.81e2*_t249 - _t250*_t456 - _t253*_t456 - 0.112e3 / 0.27e2*_t257 - 0.16e2 / 0.3e1*_t36*_t453 + (0.16e2 / 0.9e1)*_t36*_t7*_t81*_t9 - _t447*_t70 - _t447*_t72 - _t448*_t82 - _t449*_t74 - _t450*_t53 - _t451*_t452 + na*(0.6e1*_t103*_t291 + 0.4e1*_t105*_t225 - _t107*_t488 - _t107*_t490*gaa - _t108*_t450 - _t109*_t488 - _t109*_t490*gaa - _t110*_t450 + (0.1708e4 / 0.243e3)*_t115*_t471 + 0.4e1*_t147*_t243 + (0.112e3 / 0.81e2)*_t160*_t246/pow(na, 0.8e1) + _t250*_t496 + _t250*_t500 + _t253*_t496 + _t253*_t500 + _t254*_t307*_t93 + _t27*((0.43225e5 / 0.15552e5)*_hc4[1]*_t1*_t20*_t21/pow(na, 0.31e2 / 0.6e1) + (0.140e3 / 0.81e2)*_hc4[5]*_t222*_t7*_t9 + (0.91e2 / 0.144e3)*_t1*_t20*_t208*_t21*_t79 - _t10*_t194*_t78 + (0.2e1 / 0.3e1)*_t203*_t36*_t7*_t9 - 0.1729e4 / 0.864e3*_t205*_t209 - _t34*(-_hc4[6]*_t458 - _hc4[9]*_t457 + (0.91e2 / 0.216e3)*_t1*_t20*_t202*_t21*_t79 + (0.4e1 / 0.9e1)*_t201*_t36*_t7*_t9 - _t34*(_hc4[10]*_t200 + _hc4[12]*_t84 - _t34*(-_hc4[13]*_t77 - _hc4[14]*_t34) - _t459*_t77) - _t461*_t77) - _t470 - _t77*(-_hc4[2]*_t458 - _hc4[6]*_t457 + (0.91e2 / 0.216e3)*_t1*_t20*_t207*_t21*_t79 + (0.4e1 / 0.9e1)*_t202*_t36*_t7*_t9 - _t34*_t461 - _t77*(_hc4[3]*_t200 + _hc4[7]*_t84 - _t34*_t460 - _t77*(-_hc4[4]*_t77 - _hc4[8]*_t34)))) + (0.16e2 / 0.729e3)*_t399*_t499/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t452*_t454*_t493 + (0.56e2 / 0.9e1)*_t453*_t86 - _t455*_t492*_t75 - _t456*_t491 + _t469*_t53*_t75 + _t470 - _t494*_t495 + _t58*(-_hc1[1]*((0.6832e4 / 0.81e2)*_hc7[25]*_t471 + (0.3640e4 / 0.81e2)*_t41*_t465 + _t43*_t472 + _t47*_t472) - _hc1[5]*_t10*_t223 + (0.14e2 / 0.9e1)*_t100*_t7*_t86*_t9 - 0.3e1*_t102*_t231 + (0.1e1 / 0.6e1)*_t2*_t7*_t9*(_hc1[6]*_t231 - _hc1[9]*_t457 + _t204*_t233 + _t232*_t235 - _t34*(_hc1[10]*_t99 + _hc1[12]*_t84 - _t34*(_hc1[13]*_t49 - _hc1[14]*_t34) + _t475*_t49) + _t480*_t49) - _t236*_t467 - 0.3e1*_t242*_t99 - _t49*(-_hc1[6]*_t457 + _t204*_t235 + _t232*_t241 - _t34*_t480 + _t481 + _t49*(-_t34*_t479 + _t482 + _t483 + _t49*(-_t484 + _t485)))));
  const double d4F_dna3_dgaa = -_t107*_t508 - _t108*_t509 - _t109*_t508 - _t110*_t509 + (0.5e1 / 0.6e1)*_t116 + 0.6e1*_t146*_t147 + _t152*_t195 - _t183*_t504 - _t196*_t271 - _t251*_t273 + _t255*_t512 + _t259*_t502 + 0.3e1*_t277 + 0.3e1*_t278 + 0.3e1*_t288 + 0.6e1*_t289 - _t291*_t432 + (0.1e1 / 0.9e1)*_t295 - _t297*_t510 - _t299*_t510 - _t300*_t510 + (0.4e1 / 0.9e1)*_t308 - 0.2e1 / 0.9e1*_t313 - _t354*_t506 + (0.2e1 / 0.3e1)*_t371*_t95 + (0.7e1 / 0.18e2)*_t501 + _t503*_t505 + _t503*_t55 + _t513*_t514 + _t513*_t515 + na*(-_hc5[0]*_t225*_t62 - _t103*_t252*_t65 + 0.3e1*_t103*_t360 + 0.3e1*_t105*_t276 + _t107*_t529 + _t108*_t533 + _t109*_t529 + _t110*_t533 - _t142*_t50*_t510 - _t146*_t540 + _t146*_t551 - _t151*_t524 - _t152*_t258 + _t170*_t243 + (0.70e2 / 0.81e2)*_t183*_t226 - _t226*_t525*_t526 - 0.11e2 / 0.27e2*_t247*_t294 + (0.14e2 / 0.27e2)*_t247*_t311*_t41 - _t250*_t541 - _t252*_t26*_t276 - _t253*_t541 - _t254*_t508 - _t255*_t509 - 0.119e3 / 0.81e2*_t256 + _t27*(-0.7e1 / 0.108e3*_hc4[6]*_t129*_t333*_t565 - 0.1729e4 / 0.20736e5*_t120*_t465 - 0.1729e4 / 0.5184e4*_t123*_t205 + _t199*_t263*_t80 + _t204*_t266 - _t208*_t264 + _t210*_t23*_t268 - _t34*(_hc4[10]*_t129*_t568 + _hc4[6]*_t567 + _hc4[7]*_t566 - _t202*_t264 - _t34*(-_hc4[10]*_t264 - _hc4[11]*_t262 - _hc4[13]*_t265) - _t569*_t77) + _t516 + _t517 + _t519 - _t523 - _t527 - _t528 + _t539 + _t545 + _t547 - _t77*(_hc4[2]*_t567 + _hc4[3]*_t566 - _t207*_t264 + _t267*_t568 - _t34*_t569 - _t77*(-_hc4[3]*_t264 - _hc4[4]*_t262 - _hc4[8]*_t265))) - _t287*_t552 + _t287*_t553 + _t297*_t537 + _t297*_t538 + _t299*_t537 + _t299*_t538 + _t300*_t537 + _t300*_t538 + _t302*_t493 - _t371*_t504 - 0.2e1 / 0.9e1*_t40*_t536 + _t491*_t550 + _t492*_t513 + _t494*_t64 - 0.2e1 / 0.243e3*_t499*_t522 - _t505*_t518 - _t514*_t546 - _t515*_t546 - _t516 - _t517 - _t519 + (0.4e1 / 0.81e2)*_t521*_t522 + _t523 + _t527 + _t528 + _t531*_t532 + _t531*_t534 - _t539 - _t545 - _t547 + _t549*_t89 + _t58*(-_hc1[1]*(-0.476e3 / 0.27e2*_t227 - _t468*_t59) + (0.7e1 / 0.27e2)*_hc1[6]*_hc6[15]*_t54*_t7*_t9*_t91 - _t145*_t242 + (0.1e1 / 0.6e1)*_t2*_t7*_t9*(_hc1[6]*_t281 + _t145*_t235 + _t280*_t555 - _t34*(_hc1[10]*_t145 - _hc1[13]*_t282 + _t474*_t61) + _t477*_t61 + _t49*_t559) - _t204*_t284 - _t232*_t286 - _t281*_t554 - _t481*_t61 - _t49*(_t145*_t241 - _t34*_t559 + _t483*_t61 + _t49*(_t485*_t61 - _t563 + _t564) + _t561 + _t562)));
  const double d4F_dna3_dta = (0.4e1 / 0.3e1)*_hc1[1]*_hc5[1]*_t1*_t13*_t15*_t36*_t40*_t67 + 0.6e1*_hc5[0]*_t157*_t40 + 0.3e1*_hc5[0]*_t25*_t326 - _t154*_t195 - _t315*_t537 - _t318*_t510 - 0.3e1*_t320 + na*(_t154*_t258 - _t157*_t540 + _t157*_t551 - _t195*_t570 - _t225*_t319 + _t252*_t571 + _t315*_t489*_t526 + _t315*_t524 + _t318*_t537 + _t318*_t538 - _t326*_t552 + _t326*_t553 - _t387*_t537 + _t58*(-_hc1[1]*(-_t229 - _t230) + (0.14e2 / 0.27e2)*_hc1[6]*_t67*_t7*_t86*_t9 - _t156*_t242 + (0.1e1 / 0.6e1)*_t2*_t7*_t9*(_hc1[6]*_t321 + _t156*_t235 - _t34*(_hc1[10]*_t156 - _t473*_t67 + _t474*_t67) + _t476*_t67 + _t477*_t67 + _t49*_t574) - _t204*_t322 - _t232*_t325 - _t321*_t554 - _t481*_t67 - _t49*(_t156*_t241 - _t34*_t574 + _t482*_t67 + _t49*(-_t484*_t67 + _t577 + _t578) + _t575 + _t576)));
  const double d4F_dna2_dgaa2 = _t107*_t587 - _t108*_t588 + _t109*_t587 - _t110*_t588 - _t135*_t162 + _t136*_t166 + _t136*_t584 + 0.4e1*_t146*_t170 - _t149*_t162 - _t151*_t586 - _t152*_t63*_t73 + _t162*_t183*_t218 - 0.2e1*_t171*_t360 - _t172*_t303*_t592 - _t246*_t579 + _t297*_t594 - _t298*_t364 + _t299*_t594 + _t300*_t594 - _t335*_t579 - 0.1e1 / 0.144e3*_t343*_t581 + 0.2e1*_t348 + 0.2e1*_t350 + _t352*_t580 + 0.2e1*_t358 + (0.1e1 / 0.9e1)*_t375*_t582 + (0.1e1 / 0.9e1)*_t375*_t583 + (0.1e1 / 0.9e1)*_t378 - _t425*_t590 + _t448*_t585 + _t589*_t590 - _t590*_t591 + na*((0.1e1 / 0.4e1)*_hc1[1]*_hc5[0]*_hc6[15]*_t161*_t2*_t89 + (0.4e1 / 0.9e1)*_hc1[1]*_hc5[1]*_hc6[15]*_t13*_t142*_t15*_t95 + (0.1e1 / 0.9e1)*_hc1[1]*_hc5[1]*_hc6[15]*_t13*_t15*_t162*_t40*_t95 + (0.1e1 / 0.9e1)*_hc1[1]*_hc5[1]*_hc7[25]*_t13*_t15*_t336*_t40*_t54 + (0.1e1 / 0.9e1)*_hc1[1]*_hc5[2]*_hc6[15]*_t111*_t112*_t336*_t40*_t54 + (0.1e1 / 0.9e1)*_hc1[2]*_hc5[1]*_t13*_t15*_t175*_t336*_t40*_t54 + _hc5[0]*_t103*_t169 + 0.4e1*_hc5[0]*_t142*_t146 + _hc5[0]*_t25*(-_hc1[1]*((0.7e1 / 0.9e1)*_hc7[25]*_t162*_t91 - _t351*_t503) + (0.1e1 / 0.4e1)*_hc1[2]*_hc6[15]*_t161*_t2*_t99 + (0.1e1 / 0.18e2)*_hc1[6]*_hc6[15]*_t161*_t7*_t9*_t95 - _t102*_t355 - 0.2e1*_t145*_t286 - 0.1e1 / 0.4e1*_t173*_t238 - _t177*_t483 + (0.1e1 / 0.6e1)*_t2*_t7*_t9*(-_hc1[11]*_t10*_t604 + _hc1[6]*_t355 + _t173*_t605 + _t177*_t558 + _t353*_t555 - _t363*_t605 - _t411*_t555*_t603 + _t557*_t60) - _t279*_t373*_t602 - _t379*_t560*_t602 - _t49*(-_hc1[8]*_t10*_t604 + _t173*_t356 + _t177*_t485 - _t356*_t363 - _t411*_t560*_t603 + _t564*_t60 + _t606 + _t607) - _t562*_t60) + _hc5[0]*_t26*(-0.1e1 / 0.72e2*_hc4[6]*_t129*_t161*_t269*_t565 - 0.91e2 / 0.1728e4*_t122*_t161*_t79 + (0.7e1 / 0.288e3)*_t161*_t22*_t32*_t80 + (0.91e2 / 0.6912e4)*_t163*_t222 - _t263*_t268*_t33 + _t267*_t344*_t91 + (0.91e2 / 0.27648e5)*_t332*_t54/pow(na, 0.11e2 / 0.2e1) - _t34*((0.1e1 / 0.96e2)*_hc4[10]*_t125*_t126*_t129*_t130*_t161 - _hc4[11]*_t595 + (0.7e1 / 0.288e3)*_hc4[6]*_t161*_t20*_t21*_t32 - _hc4[7]*_t597 - _hc4[8]*_t596) + _t601 - _t77*((0.7e1 / 0.288e3)*_hc4[2]*_t161*_t20*_t21*_t32 - _hc4[3]*_t597 - _hc4[4]*_t596 + (0.1e1 / 0.96e2)*_hc4[7]*_t125*_t126*_t129*_t130*_t161 - _hc4[8]*_t595)) + 0.2e1*_hc5[0]*_t287*_t65 + 0.2e1*_hc5[0]*_t347*_t50 + 0.2e1*_hc5[0]*_t357*_t40 + (0.14e2 / 0.27e2)*_hc5[1]*_t1*_t13*_t15*_t169*_t26*_t86 + (0.1e1 / 0.6e1)*_hc5[1]*_t103*_t13*_t15*_t2*_t54*_t65 + (0.1e1 / 0.3e1)*_hc5[1]*_t13*_t142*_t15*_t2*_t50*_t54 + (0.1e1 / 0.3e1)*_hc5[1]*_t13*_t146*_t15*_t2*_t40*_t54 + (0.1e1 / 0.9e1)*_hc5[1]*_t13*_t15*_t161*_t25*_t36*_t50 + (0.1e1 / 0.9e1)*_hc5[1]*_t13*_t15*_t161*_t26*_t36*_t40 + (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t15*_t2*_t25*_t287*_t54 + (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t15*_t2*_t26*_t276*_t54 + (0.14e2 / 0.27e2)*_hc5[1]*_t13*_t15*_t26*_t54*_t65*_t86 + (0.1e1 / 0.48e2)*_hc5[2]*_t103*_t111*_t112*_t162*_t25*_t44 + (0.7e1 / 0.108e3)*_hc5[2]*_t111*_t112*_t162*_t25*_t26*_t91 + (0.1e1 / 0.48e2)*_hc5[2]*_t111*_t112*_t162*_t26*_t44*_t89 + (0.1e1 / 0.24e2)*_hc5[2]*_t111*_t112*_t162*_t40*_t44*_t50 + (0.4e1 / 0.27e2)*_hc5[2]*_t111*_t112*_t169*_t26*_t91*gaa + (0.5e1 / 0.9e1)*_hc5[2]*_t111*_t112*_t26*_t65*_t91 + (0.2e1 / 0.27e2)*_hc5[3]*_t1*_t244*_t26*_t293*_t65 + (0.19e2 / 0.216e3)*_hc5[3]*_t244*_t25*_t26*_t293*_t54 + (0.1e1 / 0.324e3)*_hc5[4]*_t13*_t25*_t26*_t497*_t609 - _t107*_t611 - _t109*_t611 - _t173*_t174*_t291 - _t178*_t291 - _t180*_t514 - _t180*_t515 - _t185*_t548*_t89 - _t255*_t588 - _t272*_t372 - _t276*_t608 - 0.13e2 / 0.54e2*_t293*_t377 - _t297*_t586 - _t297*_t615 - _t298*_t613 - _t298*_t614 - _t299*_t586 - _t299*_t615 - _t300*_t586 - _t300*_t615 - _t314*_t357 - _t495*_t616 - _t521*_t610 - _t532*_t579 - _t534*_t579 - 0.4e1 / 0.27e2*_t536*_t65 - _t582*_t612 - _t582*_t617 - _t583*_t612 - _t583*_t617 - _t584*_t600 - 0.14e2 / 0.27e2*_t585*_t91 - _t601);
  const double d4F_dna2_dgaa_dta = -_t147*_t618 + _t154*_t261 + _t292*_t315 + _t298*_t440 - _t301*_t303*_t68 + _t304*_t384 + _t318*_t367 - 0.2e1*_t388 + 0.2e1*_t389 + 0.2e1*_t391 + na*((0.4e1 / 0.9e1)*_hc1[1]*_hc5[1]*_t1*_t13*_t142*_t15*_t36*_t67 + (0.2e1 / 0.9e1)*_hc1[1]*_hc5[1]*_t13*_t15*_t36*_t40*_t54*_t67 + (0.1e1 / 0.9e1)*_hc1[1]*_hc5[2]*_t111*_t112*_t40*_t67*_t95 + (0.2e1 / 0.9e1)*_hc1[2]*_hc5[1]*_hc6[15]*_t13*_t15*_t40*_t67*_t95 + 0.2e1*_hc5[0]*_t142*_t157 + _hc5[0]*_t25*(-_t145*_t325 - _t156*_t286 + (0.1e1 / 0.6e1)*_t2*_t7*_t9*(-_t556*_t67 + _t557*_t67 + _t572*_t61 + _t573*_t61) - _t49*(-_t563*_t67 + _t577*_t61 + _t578*_t61 + _t623) - _t561*_t67 - _t562*_t67 - _t575*_t61 - _t576*_t61) + _hc5[0]*_t326*_t65 + 0.2e1*_hc5[0]*_t390*_t40 + (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t15*_t157*_t2*_t40*_t54 + (0.1e1 / 0.12e2)*_hc5[1]*_t13*_t15*_t2*_t25*_t326*_t54 - _t118*_t385 - _t154*_t309 - _t261*_t621 - _t276*_t319 - _t291*_t386 - _t292*_t318 - _t296*_t384 - _t298*_t622 - _t302*_t571 - 0.5e1 / 0.18e2*_t307*_t315 - 0.2e1 / 0.27e2*_t312*_t620 - _t314*_t390 - _t317*_t440 - 0.1e1 / 0.27e2*_t530*_t619);
  const double d4F_dna2_dta2 = -_t192*_t290 + _t192*_t314 + 0.2e1*_t395 + na*((0.4e1 / 0.9e1)*_hc1[2]*_hc5[1]*_t1*_t13*_t15*_t191*_t36*_t40 + _hc5[0]*_t25*(-0.2e1*_t156*_t325 - _t191*_t482 - _t191*_t483 + (0.1e1 / 0.6e1)*_t2*_t7*_t9*(-_t191*_t478 + _t191*_t558 + _t393*_t572) - _t393*_t575 - _t49*(-_t191*_t484 + _t393*_t577 + _t625)) + 0.2e1*_hc5[0]*_t394*_t40 - _t118*_t392 - _t192*_t291 - _t314*_t394 - _t317*_t624);
  const double d4F_dna_dgaa3 = -_t435 + na*(_hc1[1]*_hc7[25]*_t654*_t655 + _hc1[2]*_t175*_t654*_t655 - _hc1[2]*_t360*_t427 + (0.1e1 / 0.12e2)*_hc7[25]*_t640*_t644 + _t105*_t434 - _t107*_t652 + _t108*_t653 - _t109*_t652 + _t110*_t653 + _t115*_t628 - _t142*_t430*_t661 + 0.3e1*_t146*_t349 - _t147*_t417 - 0.1e1 / 0.24e2*_t151*_t337*_t486 + _t152*_t161*_t17*_t36 + _t153*_t357*_t513 + _t169*_t549 + 0.3e1*_t170*_t357 - 0.1e1 / 0.12e2*_t183*_t627 - _t26*_t434*_t662 + _t27*(-0.1e1 / 0.9216e4*_hc4[8]*_t129*_t161*_t22/pow(na, 0.29e2 / 0.6e1) - 0.7e1 / 0.192e3*_t122*_t32*_t404 - _t132*_t565*_t664 - 0.7e1 / 0.36864e5*_t162*_t226*_t663 + (0.1e1 / 0.256e3)*_t267*_t627 + (0.7e1 / 0.768e3)*_t433*_t86 + _t626 - _t629 + _t633 + _t636 + _t637 - _t639) + _t297*_t658 - _t297*_t659 + _t299*_t658 - _t299*_t659 + _t300*_t658 - _t300*_t659 + _t327*_t370*_t592 - 0.1e1 / 0.12e2*_t327*_t525 - 0.3e1 / 0.2e1*_t347*_t608 - _t364*_t541 - _t365*_t546 + _t371*_t656 - _t40*_t419*_t535 - _t410*_t654 - _t413*_t654 + (0.1e1 / 0.36e2)*_t414*_t640*_t646 - _t420*_t657 - _t424*_t657 - _t425*_t660 - _t498*_t632 + _t512*_t616 + (0.1e1 / 0.48e2)*_t521*_t640 + _t532*_t651 + _t534*_t651 + _t550*_t613 + _t550*_t614 + _t58*(-_hc1[1]*((0.1e1 / 0.2e1)*_hc7[25]*_t400*_t95 - _t634*_t666) + (0.3e1 / 0.4e1)*_hc1[2]*_hc6[15]*_t145*_t161*_t2 + (0.3e1 / 0.8e1)*_hc1[2]*_hc7[25]*_t400*_t44*_t49 + (0.3e1 / 0.8e1)*_hc1[3]*_t175*_t400*_t44*_t49 + (0.1e1 / 0.16e2)*_hc1[6]*_hc6[15]*_t404*_t44*_t7*_t9 + (0.1e1 / 0.16e2)*_hc1[7]*_hc6[15]*_hc7[25]*_t161*_t465*_t7*_t9 + (0.1e1 / 0.48e2)*_hc1[8]*_t161*_t414*_t465*_t7*_t9 - 0.3e1 / 0.8e1*_t101*_t409 - 0.3e1 / 0.4e1*_t173*_t285 - 0.3e1 / 0.8e1*_t240*_t412 - _t279*_t411*_t665 - _t416*_t485 - _t423*_t560*_t665 - _t427*_t564 - _t607*_t667) + _t582*_t650 + _t583*_t650 + _t589*_t660 - _t626 + _t629 - _t633 - _t635*_t647 - _t636 - _t637 + _t639 + _t641*_t642 + _t642*_t645 + (0.1e1 / 0.6e1)*_t648*_t649);
  const double d4F_dna_dgaa2_dta = -_t441 + na*(_hc1[2]*_t363*_t670 + _hc5[2]*_t315*_t366 + _hc5[3]*_t315*_t362 + _t133*_t162*_t384 - _t142*_t367*_t68 + _t153*_t301*_t390 - _t154*_t368 + _t157*_t349 - _t16*_t185*_t303*_t383 + _t180*_t570 - _t180*_t621 + _t261*_t385 + _t292*_t65*_t68 + _t304*_t383*_t429 + _t318*_t369 - _t319*_t347 + _t359*_t390 - _t360*_t618 + _t367*_t622 - _t369*_t387 + _t376*_t382 + _t380*_t668 - _t438*_t672 + _t58*((0.1e1 / 0.4e1)*_hc1[2]*_hc6[15]*_t156*_t161*_t2 + (0.1e1 / 0.4e1)*_hc1[3]*_hc6[15]*_t161*_t2*_t49*_t67 + (0.1e1 / 0.24e2)*_hc1[7]*_hc7[25]*_t162*_t211*_t67*_t7*_t9 + (0.1e1 / 0.24e2)*_hc1[8]*_t162*_t175*_t211*_t67*_t7*_t9 - 0.1e1 / 0.4e1*_t173*_t323 - 0.1e1 / 0.4e1*_t173*_t324 - _t177*_t577 - _t177*_t578 - _t60*_t623 - _t606*_t67 - _t607*_t67) + (0.1e1 / 0.18e2)*_t620*_t648 + _t662*_t669 - _t670*_t671);
  const double d4F_dna_dgaa_dta2 = -_t443 + na*(_t150*_t392 + _t170*_t394 + _t189*_t394 - _t192*_t302*_t40 - _t192*_t360 + _t192*_t370*_t51 + _t218*_t673 + _t381*_t624 - _t442*_t672 + _t58*((0.1e1 / 0.12e2)*_hc1[8]*_hc6[15]*_t191*_t44*_t54*_t7*_t9 - _t191*_t564 - _t439*_t577 - _t61*_t625));
  const double d4F_dna_dta3 = -_t446 + na*(-_t147*_t445 + _t153*_t445*_t51 + _t58*((0.1e1 / 0.6e1)*_hc1[8]*_t2*_t444*_t7*_t9 - 0.3e1*_t191*_t577 - _t444*_t485));
  const double d4F_dgaa4 = na*((0.3e1 / 0.2e1)*_hc1[1]*_hc5[0]*_hc6[15]*_t161*_t169*_t2 + (0.15e2 / 0.16e2)*_hc1[1]*_hc5[0]*_hc6[15]*_t2*_t25*_t674 + (0.3e1 / 0.2e1)*_hc1[1]*_hc5[0]*_hc7[25]*_t400*_t44*_t65 + (0.1e1 / 0.2e1)*_hc1[1]*_hc5[1]*_hc6[15]*_t13*_t15*_t400*_t44*_t65 + (0.3e1 / 0.16e2)*_hc1[1]*_hc5[1]*_hc7[25]*_t13*_t15*_t211*_t25*_t404 + (0.3e1 / 0.32e2)*_hc1[1]*_hc5[2]*_hc6[15]*_t111*_t112*_t211*_t25*_t404 - _hc1[1]*_t169*_t172*_t661*_t666 + (0.9e1 / 0.8e1)*_hc1[2]*_hc5[0]*_hc6[15]*_hc7[25]*_t211*_t25*_t404 + (0.3e1 / 0.2e1)*_hc1[2]*_hc5[0]*_t175*_t400*_t44*_t65 + (0.3e1 / 0.16e2)*_hc1[2]*_hc5[1]*_t13*_t15*_t175*_t211*_t25*_t404 + (0.3e1 / 0.8e1)*_hc1[3]*_hc5[0]*_t211*_t25*_t404*_t414 + _hc5[0]*_t26*((0.5e1 / 0.256e3)*_t120*_t36*_t675 - 0.5e1 / 0.64e2*_t159*_t674 - 0.1e1 / 0.512e3*_t269*_t332*_t404 + (0.1e1 / 0.12288e5)*_t400*_t663*_t91 + _t678) + (0.1e1 / 0.4e1)*_hc5[1]*_t13*_t15*_t2*_t26*_t404*_t65 + (0.1e1 / 0.3e1)*_hc5[1]*_t13*_t15*_t2*_t26*_t434*_t54 + (0.1e1 / 0.8e1)*_hc5[2]*_t111*_t112*_t162*_t169*_t26*_t44 + (0.5e1 / 0.64e2)*_hc5[2]*_t111*_t112*_t25*_t26*_t44*_t675 + (0.1e1 / 0.48e2)*_hc5[3]*_t161*_t211*_t244*_t26*_t65 + (0.1e1 / 0.2304e4)*_hc5[4]*_t13*_t25*_t26*_t400*_t465*_t497 - ((_hc6[15]) * (_hc6[15]) * (_hc6[15]) * (_hc6[15]))*_t465*_t665*_t680 - 0.3e1 / 0.16e2*((_hc7[25]) * (_hc7[25]))*_t187*_t682 - 0.3e1 / 0.2e1*_t170*_t410 - _t174*_t179*_t370*_t411 - _t175*_t685*_t686 - 0.5e1 / 0.16e2*_t183*_t676 - _t2*_t365*_t684 - _t211*_t246*_t664 - _t370*_t424*_t684 - 0.1e1 / 0.24e2*_t400*_t414*_t465*_t646 - 0.3e1 / 0.2e1*_t412*_t428 - 0.1e1 / 0.2e1*_t415*_t679 - 0.1e1 / 0.8e1*_t418*_t649 - _t425*_t681 - 0.2e1*_t434*_t608 - 0.1e1 / 0.96e2*_t521*_t682 - _t525*_t656 - _t582*_t683 - _t583*_t683 - _t591*_t681 - _t641*_t687 - 0.1e1 / 0.8e1*_t644*_t686 - _t645*_t687 - _t647*_t677 - _t678);
  const double d4F_dgaa3_dta = na*((0.1e1 / 0.8e1)*_hc1[1]*_hc5[1]*_t13*_t15*_t161*_t2*_t65*_t67 + (0.1e1 / 0.32e2)*_hc1[1]*_hc5[2]*_t111*_t112*_t25*_t400*_t44*_t67 + (0.3e1 / 0.4e1)*_hc1[2]*_hc5[0]*_hc6[15]*_t161*_t2*_t65*_t67 + (0.3e1 / 0.8e1)*_hc1[2]*_hc5[0]*_hc7[25]*_t25*_t400*_t44*_t67 + (0.1e1 / 0.8e1)*_hc1[2]*_hc5[1]*_hc6[15]*_t13*_t15*_t25*_t400*_t44*_t67 + (0.3e1 / 0.8e1)*_hc1[3]*_hc5[0]*_t175*_t25*_t400*_t44*_t67 - _t154*_t653 - _t172*_t429*_t436*_t643 - _t319*_t434 - _t349*_t382*_t667 - _t382*_t408*_t409 - _t382*_t411*_t422 - _t412*_t67*_t685 - _t416*_t67*_t680 - _t419*_t620 - _t422*_t423*_t668 - _t426*_t67*_t671 - _t427*_t67*_t679 - _t440*_t658 - _t550*_t669 - _t619*_t651);
  const double d4F_dgaa2_dta2 = na*((0.1e1 / 0.24e2)*_hc1[2]*_hc5[1]*_t13*_t15*_t161*_t191*_t2*_t25 + (0.1e1 / 0.4e1)*_hc1[3]*_hc5[0]*_hc6[15]*_t161*_t191*_t2*_t25 - 0.1e1 / 0.4e1*_t173*_t191*_t437 - _t177*_t191*_t680 - _t185*_t673 - _t191*_t60*_t679 - _t192*_t349 - _t192*_t367*_t65 - _t369*_t624);
  const double d4F_dgaa_dta3 = na*(-_t170*_t445 - _t189*_t445 - _t444*_t61*_t680);
  const double d4F_dta4 = -(_t67 * _t67 * _t67 * _t67)*_t680*na;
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
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = POW_1_3(0.6e1);
  const double _t12 = M_CBRTPI;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = _t15/POW_1_3(_t2);
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = (M_CBRTPI * M_CBRTPI);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t17*_t19;
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t22 = _t21*_t8;
  const double _t25 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t26 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t27 = _t25*_t26;
  const double _t30 = pow(_t2, -0.7e1 / 0.6e1);
  const double _t31 = (0.1e1 / 0.12e2)*_t30;
  const double _t32 = M_CBRT2;
  const double _t33 = 2.3631000000000002*_t32 - 2.3631000000000002;
  const double _t37 = (0.1e1 / (_t2 * _t2));
  const double _t38 = (_t1 * _t1);
  const double _t39 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t40 = (_t1 * _t1 * _t1 * _t1);
  const double _t41 = pow(_t2, -0.6e1);
  const double _t42 = pow(_t1, 0.6e1);
  const double _t43 = pow(_t2, -0.8e1);
  const double _t44 = pow(_t1, 0.8e1);
  const double _t45 = pow(_t2, -0.10e2);
  const double _t46 = pow(_t1, 0.10e2);
  const double _t47 = _t37*_t38 + _t39*_t40 + _t41*_t42 + _t43*_t44 + _t45*_t46 + 0.1e1;
  const double _t48 = 0.4e1*_t37;
  const double _t49 = _t47*_t48;
  double _hc0[70];
  mgga_alpha_total(p, _t4, _t8, _t9*ta, _t10*tb, _hc0);
  double _hc1[15];
  lak_fc(p, _t16, _hc0[0], _hc1);
  double _hc2[5];
  f_zeta(p, _t4, _hc2);
  double _hc3[15];
  lak_H0(p, _t16, _t22, _hc3);
  double _hc4[5];
  lak_eclda0(p, _t16, _hc4);
  double _hc5[15];
  opz_pow_n_m1(p, _t4, 0.2e1 / 0.3e1, _hc5);
  double _hc6[15];
  opz_pow_n_m1(p, -_t4, 0.2e1 / 0.3e1, _hc6);
  const double _t23 = (0.1e1 / 0.2e1)*_hc5[0] + (0.1e1 / 0.2e1)*_hc6[0] + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t28 = _t24*_t27;
  const double _t29 = _t28*_t7;
  const double _t34 = -_hc2[0]*_t33 + 0.1e1;
  const double _t35 = _hc3[0] + _hc4[0];
  const double _t36 = _t34*_t35;
  const double _t50 = _t36*_t49;
  const double _t51 = _t50*nb;
  const double _t52 = _t51*na;
  const double _t54 = 0.1e1 - _hc1[0];
  double _hc7[35];
  lak_e1(p, _t16, _t4, _t29*_t31, _hc7);
  double _hc8[5];
  lak_gnum(p, _t22, _hc8);
  const double _t53 = _hc7[0] - _t52;
  const double _t55 = _hc8[0]*_t54;
  const double _t56 = _t52 + _t53*_t55;
  const double zk = _t56;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t57 = 0.8e1*na;
  const double _t58 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t63 = _t14*_t5;
  const double _t64 = (0.1e1 / 0.6e1)*_t63;
  const double _t65 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t66 = (0.2e1 / 0.9e1)*_t65;
  const double _t67 = _t20*_t7;
  const double _t68 = _t66*_t67;
  const double _t77 = pow(_t2, -0.13e2 / 0.6e1);
  const double _t78 = (0.7e1 / 0.72e2)*_t77;
  const double _t83 = -_t3;
  const double _t84 = _t1*_t37;
  const double _t85 = _t83 + _t84;
  const double _t86 = -_t85;
  const double _t92 = 0.2e1*na;
  const double _t93 = 0.2e1*nb;
  const double _t94 = _t92 - _t93;
  const double _t95 = pow(_t1, 0.9e1);
  const double _t96 = 0.10e2*_t45*_t95;
  const double _t97 = pow(_t1, 0.7e1);
  const double _t98 = 0.8e1*_t43*_t97;
  const double _t99 = pow(_t1, 0.5e1);
  const double _t100 = 0.6e1*_t41*_t99;
  const double _t101 = (_t1 * _t1 * _t1);
  const double _t102 = 0.4e1*_t39;
  const double _t103 = _t101*_t102;
  const double _t104 = 0.2e1*_t58;
  const double _t105 = pow(_t2, -0.5e1);
  const double _t106 = pow(_t2, -0.7e1);
  const double _t107 = pow(_t2, -0.9e1);
  const double _t108 = pow(_t2, -0.11e2);
  const double _t109 = _t104*_t38 + 0.4e1*_t105*_t40 + 0.6e1*_t106*_t42 + 0.8e1*_t107*_t44 + 0.10e2*_t108*_t46;
  const double _t110 = _t100 + _t103 - _t109 + _t37*_t94 + _t96 + _t98;
  const double _t112 = _t48*na;
  const double _t115 = _t49*na;
  const double _t125 = (0.5e1 / 0.3e1)/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t128 = (0.4e1 / 0.3e1)*_t7;
  const double _t135 = _t3 + _t84;
  const double _t137 = -_t135;
  const double _t143 = -_t94;
  const double _t144 = -_t100 - _t103 - _t109 + _t143*_t37 - _t96 - _t98;
  const double _t149 = _t115*nb;
  const double _t153 = (0.5e1 / 0.3e1)/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t159 = na*nb;
  const double _t161 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t162 = (0.1e1 / (_t7));
  const double _t169 = _t162*_t5;
  const double _t182 = _t169*_t21;
  const double _t59 = _t36*_t47;
  const double _t60 = _t58*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = _t61*nb;
  const double _t69 = -_hc3[1]*_t68 - _hc3[5]*_t64 - _hc4[1]*_t64;
  const double _t70 = _t34*_t69;
  const double _t71 = _t49*_t70;
  const double _t72 = _t71*na;
  const double _t73 = _t72*nb;
  const double _t79 = -_t29*_t78;
  const double _t80 = (0.1e1 / (_t23 * _t23));
  const double _t81 = _t27*_t80;
  const double _t82 = _t7*_t81;
  const double _t87 = _hc5[5]*_t86;
  const double _t88 = _hc6[5]*_t85;
  const double _t89 = -0.1e1 / 0.2e1*_t87 - 0.1e1 / 0.2e1*_t88;
  const double _t90 = _t31*_t89;
  const double _t91 = _t79 + _t82*_t90;
  const double _t111 = _t110*_t36;
  const double _t113 = _t111*_t112;
  const double _t114 = _t113*nb;
  const double _t116 = _t33*_t35;
  const double _t117 = _hc2[1]*_t116;
  const double _t118 = _t117*_t86;
  const double _t119 = _t115*_t118;
  const double _t120 = _t119*nb;
  const double _t124 = -0.1e1 / 0.6e1*_hc1[5]*_t11*_t13*_t5;
  const double _t136 = _hc6[5]*_t135;
  const double _t138 = _hc5[5]*_t137;
  const double _t139 = -0.1e1 / 0.2e1*_t136 - 0.1e1 / 0.2e1*_t138;
  const double _t140 = _t31*_t82;
  const double _t141 = _t139*_t140 + _t79;
  const double _t142 = _t50*na;
  const double _t145 = _t144*_t36;
  const double _t146 = _t145*nb;
  const double _t147 = _t112*_t146;
  const double _t148 = _t117*_t137;
  const double _t150 = _t148*_t149;
  const double _t160 = _t34*_t47;
  const double _t163 = _hc3[1]*_t20;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = (0.1e1 / 0.3e1)*_t165;
  const double _t167 = _t160*_t166;
  const double _t168 = _t159*_t167;
  const double _t179 = (0.2e1 / 0.3e1)*_t165;
  const double _t180 = _t160*_t179;
  const double _t181 = _t159*_t180;
  double _hc9[70];
  mgga_alpha_total(p, _t4, 0, 0, 0, _hc9);
  double _hc10[70];
  mgga_alpha_total(p, _t4, _t8, 0, 0, _hc10);
  const double _t74 = _t53*_t54;
  const double _t75 = _hc8[1]*_t74;
  const double _t76 = -_t62 - _t68*_t75 + _t73;
  const double _t121 = -_hc7[15]*_t64 + _t62 - _t73;
  const double _t122 = _hc7[1]*_t91 + _hc7[5]*_t86 - _t114 + _t120 + _t121 - _t51;
  const double _t123 = _t122*_t55;
  const double _t126 = _hc9[5]*_t125;
  const double _t127 = _hc10[15]*_t65;
  const double _t129 = _t127*_t128;
  const double _t130 = _hc0[35]*_t86 - _t126*ta - _t129;
  const double _t131 = -_hc1[1]*_t130 - _t124;
  const double _t132 = _hc8[0]*_t53;
  const double _t133 = _t131*_t132;
  const double _t134 = _t114 - _t120 + _t123 + _t133 + _t51;
  const double _t151 = _hc7[1]*_t141 + _hc7[5]*_t137 + _t121 - _t142 - _t147 + _t150;
  const double _t152 = _t151*_t55;
  const double _t154 = _hc9[1]*_t153;
  const double _t155 = _hc0[35]*_t137 - _t129 - _t154*tb;
  const double _t156 = -_hc1[1]*_t155 - _t124;
  const double _t157 = _t132*_t156;
  const double _t158 = _t142 + _t147 - _t150 + _t152 + _t157;
  const double _t170 = _hc10[15]*_t169;
  const double _t171 = _hc1[1]*_t170;
  const double _t172 = _t132*_t171;
  const double _t173 = _hc8[1]*_t20;
  const double _t174 = _t169*_t173;
  const double _t175 = (0.1e1 / 0.12e2)*_t174;
  const double _t176 = (0.1e1 / 0.24e2)*_hc7[1]*_t162*_t24*_t25*_t26*_t30 - _t168;
  const double _t177 = _t168 - 0.1e1 / 0.2e1*_t172 + _t175*_t74 + _t176*_t55;
  const double _t178 = _t177*_t2;
  const double _t183 = (0.1e1 / 0.12e2)*_hc7[1]*_t162*_t24*_t25*_t26*_t30 - _t181;
  const double _t184 = -_t172 + _t181 + _t182*_t75 + _t183*_t55;
  const double _t185 = _hc9[5]*_t9;
  const double _t186 = _hc1[1]*_t185;
  const double _t187 = _t132*_t186;
  const double _t188 = _hc9[1]*_t10;
  const double _t189 = _hc1[1]*_t188;
  const double _t190 = _t132*_t189;
  const double dF_dna = _t2*(_t134 + _t76) + _t56;
  const double dF_dnb = _t2*(_t158 + _t76) + _t56;
  const double dF_dgaa = _t178;
  const double dF_dgab = _t184*_t2;
  const double dF_dgbb = _t178;
  const double dF_dta = -_t187*_t2;
  const double dF_dtb = -_t190*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t192 = 0.16e2*_t58;
  const double _t193 = _t192*na;
  const double _t198 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t200 = _t14*_t66;
  const double _t201 = _t161*_t7;
  const double _t202 = (0.14e2 / 0.27e2)*_t201;
  const double _t209 = 0.24e2*_t39;
  const double _t213 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t214 = M_CBRT3;
  const double _t215 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t216 = _t214*_t215;
  const double _t217 = _t213*_t216;
  const double _t221 = _t20*_t202;
  const double _t225 = 0.8e1*nb;
  const double _t231 = _t37*_t57;
  const double _t234 = (0.4e1 / 0.9e1)*_t65;
  const double _t235 = _t234*_t67;
  const double _t240 = _t231*_t47;
  const double _t246 = _t193*nb;
  const double _t250 = pow(_t2, -0.19e2 / 0.6e1);
  const double _t251 = (0.91e2 / 0.432e3)*_t250;
  const double _t254 = (0.7e1 / 0.36e2)*_t77;
  const double _t260 = 0.2e1*_t37;
  const double _t261 = _t1*_t104;
  const double _t262 = -_t260 + _t261;
  const double _t264 = (_t86 * _t86);
  const double _t266 = -_t262;
  const double _t268 = (_t85 * _t85);
  const double _t280 = _t225*_t37;
  const double _t282 = 0.4e1*_t58;
  const double _t283 = 0.200e3*_t108*_t95;
  const double _t284 = 0.128e3*_t107*_t97;
  const double _t285 = 0.72e2*_t106*_t99;
  const double _t286 = 0.32e2*_t105;
  const double _t287 = _t101*_t286;
  const double _t288 = _t38*_t39;
  const double _t289 = _t40*_t41;
  const double _t290 = _t42*_t43;
  const double _t291 = pow(_t2, -0.12e2);
  const double _t292 = _t44*_t45;
  const double _t293 = _t260 + 0.18e2*_t288 + 0.50e2*_t289 + 0.98e2*_t290 + 0.110e3*_t291*_t46 + 0.162e3*_t292;
  const double _t294 = -_t283 - _t284 - _t285 - _t287 + _t293;
  const double _t295 = -_t282*_t94 + _t294;
  const double _t299 = _t280*_t47;
  const double _t308 = _t231*nb;
  const double _t321 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t322 = (0.40e2 / 0.9e1)*_t321;
  const double _t325 = (0.28e2 / 0.9e1)*_t161;
  const double _t329 = _t128*_t65;
  const double _t351 = _t137*_t86;
  const double _t362 = _t260 + 0.6e1*_t288 + 0.10e2*_t289 + 0.14e2*_t290 - 0.110e3*_t291*_t46 + 0.18e2*_t292;
  const double _t363 = -_t104*_t143 - _t104*_t94 - _t362;
  const double _t365 = _t112*nb;
  const double _t371 = _t57*_t58;
  const double _t375 = _t49*nb;
  const double _t377 = _t58*nb;
  const double _t378 = _t377*_t57;
  const double _t383 = _t144*_t365;
  const double _t430 = (_t135 * _t135);
  const double _t432 = _t260 + _t261;
  const double _t434 = -_t432;
  const double _t436 = (_t137 * _t137);
  const double _t441 = _t283 + _t284 + _t285 + _t287 + _t293;
  const double _t442 = -_t143*_t282 + _t441;
  const double _t450 = _t144*_t231;
  const double _t451 = _t450*nb;
  const double _t455 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t456 = (0.40e2 / 0.9e1)*_t455;
  const double _t463 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t464 = (0.1e1 / 0.18e2)*_t463;
  const double _t467 = (0.1e1 / 0.24e2)*_t198;
  const double _t469 = (0.1e1 / (M_PI));
  const double _t470 = _t32*_t469;
  const double _t472 = _t162*_t65;
  const double _t479 = _t216*_t464;
  const double _t483 = (0.1e1 / 0.9e1)*_t472;
  const double _t484 = _t20*_t483;
  const double _t485 = (0.1e1 / 0.9e1)*_t463;
  const double _t491 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t497 = (0.7e1 / 0.144e3)*_t77;
  const double _t500 = (0.1e1 / 0.24e2)*_t30;
  const double _t515 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t516 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t517 = (0.1e1 / (_t26));
  const double _t539 = (0.1e1 / 0.12e2)*_t198;
  const double _t546 = _t216*_t485;
  const double _t549 = (0.2e1 / 0.9e1)*_t472;
  const double _t550 = _t20*_t549;
  const double _t551 = (0.2e1 / 0.9e1)*_t463;
  const double _t619 = _t86*_t9;
  const double _t640 = pow(_t6, 0.3e1 / 0.2e1);
  const double _t641 = (0.1e1 / (_t640));
  const double _t644 = (0.1e1 / 0.48e2)*_t30;
  const double _t645 = (0.1e1 / (_t6));
  const double _t646 = _t17*_t645;
  const double _t653 = (0.1e1 / 0.12e2)*_t645;
  const double _t661 = _t198*_t645;
  const double _t669 = _t5*_t641;
  const double _t672 = (0.1e1 / 0.12e2)*_t661;
  const double _t677 = (0.1e1 / 0.6e1)*_t645;
  const double _t686 = _t21*_t661;
  const double _t691 = (0.1e1 / 0.3e1)*_t645;
  const double _t697 = _t21*_t669;
  const double _t698 = _t198*_t691;
  const double _t714 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t722 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t191 = _t47*_t70;
  const double _t194 = _t191*_t193;
  const double _t195 = _t194*nb;
  const double _t196 = -_hc3[6]*_t68 - _hc3[9]*_t64;
  const double _t197 = -_hc3[2]*_t68 - _hc3[6]*_t64;
  const double _t199 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc4[2]*_t19;
  const double _t203 = _hc3[5]*_t200 + _hc4[1]*_t200 + _t163*_t202 + (0.1e1 / 0.36e2)*_t198*_t199;
  const double _t204 = -_t196*_t64 - _t197*_t68 + _t203;
  const double _t205 = _t204*_t34;
  const double _t206 = _t205*_t49;
  const double _t207 = _t206*na;
  const double _t208 = _t207*nb;
  const double _t210 = _t209*_t59;
  const double _t211 = _t210*na;
  const double _t212 = _t211*nb;
  const double _t223 = _t192*_t59;
  const double _t224 = _t223*nb;
  const double _t226 = _t191*_t37;
  const double _t227 = _t225*_t226;
  const double _t228 = _t111*_t193;
  const double _t229 = _t228*nb;
  const double _t230 = _t110*_t70;
  const double _t232 = _t230*_t231;
  const double _t233 = _t232*nb;
  const double _t241 = _hc2[1]*_t33;
  const double _t242 = _t241*_t69;
  const double _t243 = _t242*_t86;
  const double _t244 = _t240*_t243;
  const double _t245 = _t244*nb;
  const double _t247 = _t118*_t47;
  const double _t248 = _t246*_t247;
  const double _t252 = _t251*_t29;
  const double _t253 = _t82*_t89;
  const double _t255 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t256 = _t255*_t27;
  const double _t257 = _t256*_t7;
  const double _t258 = -_t87 - _t88;
  const double _t259 = _t258*_t90;
  const double _t263 = _hc5[5]*_t262;
  const double _t265 = _hc5[9]*_t264;
  const double _t267 = _hc6[5]*_t266;
  const double _t269 = _hc6[9]*_t268;
  const double _t270 = -0.1e1 / 0.2e1*_t263 - 0.1e1 / 0.2e1*_t265 - 0.1e1 / 0.2e1*_t267 - 0.1e1 / 0.2e1*_t269;
  const double _t271 = _t140*_t270 + _t252 - _t253*_t254 + _t257*_t259;
  const double _t281 = _t111*_t280;
  const double _t296 = _t295*_t36;
  const double _t297 = _t112*_t296;
  const double _t298 = _t297*nb;
  const double _t300 = _t118*_t299;
  const double _t301 = _t117*_t262;
  const double _t302 = _t115*_t301;
  const double _t303 = _t302*nb;
  const double _t304 = _hc2[2]*_t116;
  const double _t305 = _t264*_t304;
  const double _t306 = _t115*_t305;
  const double _t307 = _t306*nb;
  const double _t309 = _t110*_t118;
  const double _t310 = _t308*_t309;
  const double _t315 = _hc1[5]*_t200;
  const double _t316 = -_hc1[9]*_t64;
  const double _t318 = -_hc1[6]*_t64;
  const double _t341 = _t111*_t231;
  const double _t342 = _t118*_t240;
  const double _t343 = _t226*_t57;
  const double _t345 = _t139*_t82;
  const double _t346 = -_t136 - _t138;
  const double _t347 = _t257*_t346;
  const double _t348 = _hc5[5]*_t1*_t58;
  const double _t349 = _hc6[9]*_t85;
  const double _t350 = _t135*_t349;
  const double _t352 = _hc5[9]*_t351;
  const double _t353 = _hc6[5]*_t1*_t58 - _t348 - 0.1e1 / 0.2e1*_t350 - 0.1e1 / 0.2e1*_t352;
  const double _t354 = _t140*_t353 + _t252 - _t253*_t78 - _t345*_t78 + _t347*_t90;
  const double _t359 = _t146*_t48;
  const double _t360 = _t71*nb;
  const double _t361 = _t225*_t60;
  const double _t364 = _t36*_t363;
  const double _t366 = _t364*_t365;
  const double _t367 = _t144*_t70;
  const double _t368 = _t367*nb;
  const double _t369 = _t112*_t368;
  const double _t370 = _t230*_t365;
  const double _t372 = _t146*_t371;
  const double _t373 = _t111*nb;
  const double _t374 = _t371*_t373;
  const double _t376 = _t148*_t375;
  const double _t379 = _t247*_t378;
  const double _t380 = _t117*_t47;
  const double _t381 = _t137*_t380;
  const double _t382 = _t378*_t381;
  const double _t384 = _t118*_t383;
  const double _t385 = _t110*_t117;
  const double _t386 = _t137*_t385;
  const double _t387 = _t365*_t386;
  const double _t388 = _t149*_t243;
  const double _t389 = _t137*_t242;
  const double _t390 = _t149*_t389;
  const double _t391 = _t380*nb;
  const double _t392 = _t105*_t391;
  const double _t393 = _t392*_t57;
  const double _t394 = _t1*_t393;
  const double _t395 = _t304*_t351;
  const double _t396 = _t149*_t395;
  const double _t420 = _t223*na;
  const double _t421 = _t146*_t193;
  const double _t422 = _t231*_t367;
  const double _t423 = _t422*nb;
  const double _t425 = _t240*_t389;
  const double _t426 = _t425*nb;
  const double _t427 = _t246*_t381;
  const double _t429 = _t31*_t347;
  const double _t431 = _hc6[9]*_t430;
  const double _t433 = _hc5[5]*_t432;
  const double _t435 = _hc6[5]*_t434;
  const double _t437 = _hc5[9]*_t436;
  const double _t438 = -0.1e1 / 0.2e1*_t431 - 0.1e1 / 0.2e1*_t433 - 0.1e1 / 0.2e1*_t435 - 0.1e1 / 0.2e1*_t437;
  const double _t439 = _t139*_t429 + _t140*_t438 + _t252 - _t254*_t345;
  const double _t440 = _t145*_t231;
  const double _t443 = _t36*_t442;
  const double _t444 = _t365*_t443;
  const double _t445 = _t148*_t240;
  const double _t446 = _t117*_t432;
  const double _t447 = _t149*_t446;
  const double _t448 = _t304*_t436;
  const double _t449 = _t149*_t448;
  const double _t452 = _t148*_t451;
  const double _t465 = _hc3[2]*_t216;
  const double _t466 = _t464*_t465;
  const double _t468 = _hc3[6]*_t162;
  const double _t471 = _t468*_t470;
  const double _t473 = _t163*_t472;
  const double _t474 = -_t466 - _t467*_t471 - 0.1e1 / 0.9e1*_t473;
  const double _t475 = _t34*_t474;
  const double _t476 = _t475*_t49;
  const double _t477 = _t476*na;
  const double _t478 = _t477*nb;
  const double _t490 = _t159*_t160;
  const double _t492 = _t164*_t491;
  const double _t493 = (0.2e1 / 0.3e1)*_t492;
  const double _t494 = _t490*_t493;
  const double _t496 = _t162*_t28;
  const double _t498 = -_t496*_t497;
  const double _t499 = _t162*_t81;
  const double _t501 = _t500*_t89;
  const double _t502 = _t498 + _t499*_t501;
  const double _t503 = _t496*_t500;
  const double _t504 = _t34*nb;
  const double _t505 = _t47*_t504;
  const double _t506 = _t166*_t505;
  const double _t507 = _t110*_t34;
  const double _t508 = _t159*_t507;
  const double _t509 = _t166*_t508;
  const double _t510 = _t241*_t47;
  const double _t511 = _t510*_t86;
  const double _t512 = _t159*_t511;
  const double _t513 = _t166*_t512;
  const double _t518 = _t162*_t24*_t516*_t517;
  const double _t519 = _t515*_t518;
  const double _t520 = (0.1e1 / 0.48e2)*_t519;
  const double _t538 = _t465*_t485;
  const double _t540 = -_t471*_t539 - 0.2e1 / 0.9e1*_t473 - _t538;
  const double _t541 = _t34*_t540;
  const double _t542 = _t49*_t541;
  const double _t543 = _t542*na;
  const double _t544 = _t543*nb;
  const double _t552 = (0.4e1 / 0.3e1)*_t160;
  const double _t553 = _t492*_t552;
  const double _t554 = _t159*_t553;
  const double _t557 = -_t496*_t78;
  const double _t558 = _t499*_t90 + _t557;
  const double _t559 = _t31*_t496;
  const double _t560 = _t179*_t505;
  const double _t561 = _t179*_t507;
  const double _t562 = _t159*_t561;
  const double _t563 = _t179*_t511;
  const double _t564 = _t159*_t563;
  const double _t565 = (0.1e1 / 0.24e2)*_t519;
  const double _t579 = -_t564;
  const double _t581 = _t139*_t499;
  const double _t582 = _t498 + _t500*_t581;
  const double _t583 = _t167*na;
  const double _t584 = _t144*_t34;
  const double _t585 = _t159*_t584;
  const double _t586 = _t166*_t585;
  const double _t587 = _t137*_t510;
  const double _t588 = _t159*_t587;
  const double _t589 = _t166*_t588;
  const double _t601 = _t31*_t581 + _t557;
  const double _t602 = _t180*na;
  const double _t603 = _t179*_t584;
  const double _t604 = _t159*_t603;
  const double _t605 = _t179*_t587;
  const double _t606 = _t159*_t605;
  const double _t642 = _t28*_t641;
  const double _t647 = _t12*_t80;
  const double _t648 = _t647*_t65;
  const double _t651 = _t213*_t465;
  const double _t652 = _t160*_t651;
  const double _t654 = _t652*_t653;
  const double _t655 = _t160*_t161;
  const double _t656 = _hc3[1]*_t21;
  const double _t657 = _t641*_t656;
  const double _t658 = _t655*_t657;
  const double _t659 = -_t159*_t654 + _t159*_t658;
  const double _t678 = _t652*_t677;
  const double _t679 = _t163*_t641;
  const double _t680 = _t655*_t679;
  const double _t681 = (0.1e1 / 0.3e1)*_t680;
  const double _t682 = -_t159*_t678 + _t159*_t681;
  const double _t692 = _t652*_t691;
  const double _t693 = (0.2e1 / 0.3e1)*_t680;
  const double _t694 = -_t159*_t692 + _t159*_t693;
  const double _t218 = _hc8[2]*_t74;
  const double _t219 = _t217*_t218;
  const double _t220 = _t219*_t6;
  const double _t222 = -_t195 + _t208 + _t212 + (0.4e1 / 0.27e2)*_t220 + _t221*_t75;
  const double _t236 = _t122*_t54;
  const double _t237 = _hc8[1]*_t236;
  const double _t238 = _t131*_t53;
  const double _t239 = _hc8[1]*_t238;
  const double _t249 = -_t224 + _t227 - _t229 + _t233 - _t235*_t237 - _t235*_t239 - _t245 + _t248;
  const double _t272 = -_hc7[19]*_t64;
  const double _t273 = _hc7[6]*_t91 + _hc7[9]*_t86 + _t272;
  const double _t274 = -_hc7[16]*_t64;
  const double _t275 = _hc7[6]*_t86;
  const double _t276 = _hc7[2]*_t91;
  const double _t277 = _t274 + _t275 + _t276;
  const double _t278 = -_hc7[25]*_t64;
  const double _t279 = _hc7[16]*_t91 + _hc7[19]*_t86 + _t278;
  const double _t311 = _hc7[15]*_t14;
  const double _t312 = _t195 - _t208 - _t212 + _t311*_t66;
  const double _t313 = _hc7[1]*_t271 + _hc7[5]*_t262 + _t224 - _t227 + _t229 - _t233 + _t245 - _t248 + _t273*_t86 + _t277*_t91 - _t279*_t64 - _t281 - _t298 + _t300 + _t303 + _t307 + _t310 + _t312;
  const double _t314 = _t313*_t55;
  const double _t317 = _hc1[6]*_t130 + _t316;
  const double _t319 = _hc1[2]*_t130;
  const double _t320 = _t318 + _t319;
  const double _t323 = _hc9[5]*_t322;
  const double _t324 = _hc10[15]*_t7;
  const double _t326 = _t324*_t325;
  const double _t327 = _hc9[39]*_t125;
  const double _t328 = _t327*ta;
  const double _t330 = -_hc9[25]*_t329;
  const double _t331 = _hc10[45]*_t86;
  const double _t332 = _t330 + _t331;
  const double _t333 = _hc10[45]*_t329;
  const double _t334 = _hc0[55]*_t86 - _t328 - _t333;
  const double _t335 = _hc0[35]*_t262 + _t323*ta + _t326 - _t328*_t86 - _t329*_t332 + _t334*_t86;
  const double _t336 = -_hc1[1]*_t335 + (0.1e1 / 0.6e1)*_t11*_t13*_t317*_t5 - _t130*_t320 - _t315;
  const double _t337 = _t132*_t336;
  const double _t338 = _hc8[0]*_t131;
  const double _t339 = _t122*_t338;
  const double _t340 = _t281 + _t298 - _t300 - _t303 - _t307 - _t310 + _t314 + _t337 + 0.2e1*_t339;
  const double _t344 = -_t224*na - _t235*_t75 + _t343*nb;
  const double _t355 = _hc7[6]*_t141 + _hc7[9]*_t137 + _t272;
  const double _t356 = _hc7[6]*_t137;
  const double _t357 = _hc7[2]*_t141;
  const double _t358 = _t274 + _t356 + _t357;
  const double _t397 = _hc7[16]*_t141 + _hc7[19]*_t137 + _t278;
  const double _t398 = _t312 - _t397*_t64;
  const double _t399 = _hc7[1]*_t354 + _hc7[5]*_t261 - _t113 + _t119 + _t355*_t86 + _t358*_t91 - _t359 - _t360 + _t361 - _t366 - _t369 - _t370 + _t372 + _t374 + _t376 - _t379 - _t382 + _t384 + _t387 + _t388 + _t390 + _t394 + _t396 + _t398 - _t50 + _t61 - _t72;
  const double _t400 = _t399*_t55;
  const double _t401 = _hc9[36]*_t153;
  const double _t402 = _t401*tb;
  const double _t403 = _hc0[55]*_t137 - _t333 - _t402;
  const double _t404 = _hc10[45]*_t137;
  const double _t405 = _t330 + _t404;
  const double _t406 = _t326 - _t329*_t405;
  const double _t407 = _hc0[35]*_t261 - _t137*_t328 + _t403*_t86 + _t406;
  const double _t408 = _hc1[2]*_t155;
  const double _t409 = _t318 + _t408;
  const double _t410 = _hc1[6]*_t155 + _t316;
  const double _t411 = -0.1e1 / 0.6e1*_t11*_t13*_t410*_t5 + _t315;
  const double _t412 = -_hc1[1]*_t407 - _t130*_t409 - _t411;
  const double _t413 = _t132*_t412;
  const double _t414 = _t151*_t338;
  const double _t415 = _hc8[0]*_t156;
  const double _t416 = _t122*_t415;
  const double _t417 = _t151*_t54;
  const double _t418 = _hc8[1]*_t68;
  const double _t419 = _t156*_t53;
  const double _t424 = _hc8[1]*_t235;
  const double _t428 = _t343 - _t417*_t424 - _t419*_t424 - _t420 - _t421 + _t423 - _t426 + _t427;
  const double _t453 = _hc7[1]*_t439 + _hc7[5]*_t432 + _t137*_t355 + _t141*_t358 - _t343 + _t398 + _t420 + _t421 - _t423 + _t426 - _t427 - _t440 - _t444 + _t445 + _t447 + _t449 + _t452;
  const double _t454 = _t453*_t55;
  const double _t457 = _hc9[1]*_t456;
  const double _t458 = _hc0[35]*_t432 - _t137*_t402 + _t137*_t403 + _t406 + _t457*tb;
  const double _t459 = -_hc1[1]*_t458 - _t155*_t409 - _t411;
  const double _t460 = _t132*_t459;
  const double _t461 = 0.2e1*_t415;
  const double _t462 = _t151*_t461 + _t440 + _t444 - _t445 - _t447 - _t449 - _t452 + _t454 + _t460;
  const double _t480 = _hc8[2]*_t479;
  const double _t481 = _t480*_t74;
  const double _t482 = _t176*_t54;
  const double _t486 = _hc10[15]*_hc1[1];
  const double _t487 = _t173*_t486;
  const double _t488 = _t487*_t53;
  const double _t489 = _t485*_t488;
  const double _t495 = -_t418*_t482 + _t478 - _t481 - _t484*_t75 + _t489 - _t494;
  const double _t514 = _hc7[16]*_t32;
  const double _t521 = -_t478 + _t494 - _t514*_t520;
  const double _t522 = _hc7[1]*_t502 + _t275*_t503 + _t276*_t503 - _t506 - _t509 + _t513 + _t521;
  const double _t523 = _t522*_t55;
  const double _t524 = -0.1e1 / 0.12e2*_hc10[15]*_hc1[6]*_t11*_t13*_t162*_t198;
  const double _t525 = _hc9[25]*_t463;
  const double _t526 = (0.2e1 / 0.3e1)*_t525;
  const double _t527 = _t127*_t162;
  const double _t528 = _t526 + (0.2e1 / 0.3e1)*_t527;
  const double _t529 = (0.1e1 / 0.2e1)*_hc10[45]*_t162*_t5*_t86 - _t528;
  const double _t530 = _t170*_t319;
  const double _t531 = -_hc1[1]*_t529 - _t524 - 0.1e1 / 0.2e1*_t530;
  const double _t532 = _t132*_t531;
  const double _t533 = _t176*_t338;
  const double _t534 = _hc8[0]*_t122;
  const double _t535 = _t171*_t534;
  const double _t536 = _t175*_t236 + _t175*_t238 + _t506 + _t509 - _t513 + _t523 + _t532 + _t533 - 0.1e1 / 0.2e1*_t535;
  const double _t537 = _t177 + _t2*(_t495 + _t536);
  const double _t545 = _t183*_t54;
  const double _t547 = _hc8[2]*_t546;
  const double _t548 = _t547*_t74;
  const double _t555 = _t488*_t551 - _t548 - _t550*_t75 - _t554;
  const double _t556 = -_t418*_t545 + _t544 + _t555;
  const double _t566 = -_t514*_t565 - _t544 + _t554;
  const double _t567 = _hc7[1]*_t558 + _t275*_t559 + _t276*_t559 - _t560 - _t562 + _t564 + _t566;
  const double _t568 = _t55*_t567;
  const double _t569 = -0.1e1 / 0.6e1*_hc10[15]*_hc1[6]*_t11*_t13*_t162*_t198;
  const double _t570 = (0.4e1 / 0.3e1)*_t525;
  const double _t571 = (0.4e1 / 0.3e1)*_t527 + _t570;
  const double _t572 = _hc10[45]*_t162*_t5*_t86 - _t571;
  const double _t573 = -_hc1[1]*_t572 - _t530 - _t569;
  const double _t574 = _t132*_t573;
  const double _t575 = _t183*_t338;
  const double _t576 = -_t535;
  const double _t577 = _t182*_t237;
  const double _t578 = _t182*_t239;
  const double _t580 = _t560 + _t562 + _t568 + _t574 + _t575 + _t576 + _t577 + _t578 + _t579;
  const double _t590 = _hc7[1]*_t582 + _t356*_t503 + _t357*_t503 + _t521 - _t583 - _t586 + _t589;
  const double _t591 = _t55*_t590;
  const double _t592 = (0.1e1 / 0.2e1)*_hc10[45]*_t137*_t162*_t5 - _t528;
  const double _t593 = _t170*_t408;
  const double _t594 = -_hc1[1]*_t592 - _t524 - 0.1e1 / 0.2e1*_t593;
  const double _t595 = _t132*_t594;
  const double _t596 = _t176*_t415;
  const double _t597 = _hc8[0]*_t151;
  const double _t598 = _t171*_t597;
  const double _t599 = _t175*_t417 + _t175*_t419 + _t583 + _t586 - _t589 + _t591 + _t595 + _t596 - 0.1e1 / 0.2e1*_t598;
  const double _t600 = _t177 + _t2*(_t495 + _t599);
  const double _t607 = _hc7[1]*_t601 + _t356*_t559 + _t357*_t559 + _t566 - _t602 - _t604 + _t606;
  const double _t608 = _t55*_t607;
  const double _t609 = _hc10[45]*_t137*_t162*_t5 - _t571;
  const double _t610 = -_hc1[1]*_t609 - _t569 - _t593;
  const double _t611 = _t132*_t610;
  const double _t612 = _t183*_t415;
  const double _t613 = _hc8[1]*_t182;
  const double _t614 = _t417*_t613 + _t419*_t613 - _t598 + _t602 + _t604 - _t606;
  const double _t615 = _t608 + _t611 + _t612 + _t614;
  const double _t616 = _t418*_t53;
  const double _t617 = _t186*_t616;
  const double _t618 = -0.1e1 / 0.6e1*_hc1[6]*_hc9[5]*_t11*_t13*_t5*_t9;
  const double _t620 = _hc9[39]*_t619 - _t126;
  const double _t621 = -_hc1[1]*_t620 - _t185*_t319 - _t618;
  const double _t622 = _t132*_t621;
  const double _t623 = -_t186*_t534 + _t622;
  const double _t624 = _t189*_t616;
  const double _t625 = -0.1e1 / 0.6e1*_hc1[6]*_hc9[1]*_t10*_t11*_t13*_t5;
  const double _t626 = _hc9[36]*_t10;
  const double _t627 = _t626*_t86;
  const double _t628 = -_hc1[1]*_t627 - _t188*_t319 - _t625;
  const double _t629 = _t132*_t628;
  const double _t630 = -_t189*_t534 + _t629;
  const double _t631 = _hc9[39]*_t9;
  const double _t632 = _t137*_t631;
  const double _t633 = -_hc1[1]*_t632 - _t185*_t408 - _t618;
  const double _t634 = _t132*_t633;
  const double _t635 = -_t186*_t597 + _t634;
  const double _t636 = _hc9[36]*_t10*_t137 - _t154;
  const double _t637 = -_hc1[1]*_t636 - _t188*_t408 - _t625;
  const double _t638 = _t132*_t637;
  const double _t639 = -_t189*_t597 + _t638;
  const double _t643 = _hc7[1]*_t642;
  const double _t649 = _hc7[2]*_t648;
  const double _t650 = _t646*_t649;
  const double _t660 = -_t643*_t644 + (0.1e1 / 0.192e3)*_t650 + _t659;
  const double _t662 = _hc9[25]*_t661;
  const double _t663 = _hc1[1]*_t132;
  const double _t664 = _t662*_t663;
  const double _t665 = ((_hc10[15]) * (_hc10[15]));
  const double _t666 = _t661*_t665;
  const double _t667 = _hc1[2]*_t666;
  const double _t668 = _t132*_t667;
  const double _t670 = _t173*_t669;
  const double _t671 = _t670*_t74;
  const double _t673 = _hc8[0]*_t176;
  const double _t674 = -0.1e1 / 0.6e1*_hc8[1]*_t162*_t17*_t176*_t19*_t5*_t54 + _t171*_t673;
  const double _t675 = -0.1e1 / 0.4e1*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t53*_t641 - _hc8[0]*_t54*_t660 - 0.1e1 / 0.48e2*_hc8[2]*_t198*_t214*_t215*_t53*_t54*_t645 + _t488*_t672 + _t659 + (0.1e1 / 0.4e1)*_t664 + (0.1e1 / 0.4e1)*_t668 + (0.1e1 / 0.24e2)*_t671 + _t674;
  const double _t676 = -_t2*_t675;
  const double _t683 = -_t500*_t643 + (0.1e1 / 0.96e2)*_t650 + _t682;
  const double _t684 = _hc8[0]*_t183;
  const double _t685 = (0.1e1 / 0.2e1)*_t171;
  const double _t687 = _hc8[1]*_t53;
  const double _t688 = _t486*_t687;
  const double _t689 = -0.1e1 / 0.2e1*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t53*_t641 - _hc8[0]*_t54*_t683 - 0.1e1 / 0.12e2*_hc8[1]*_t162*_t17*_t183*_t19*_t5*_t54 - 0.1e1 / 0.24e2*_hc8[2]*_t198*_t214*_t215*_t53*_t54*_t645 + (0.1e1 / 0.2e1)*_t664 + (0.1e1 / 0.2e1)*_t668 + (0.1e1 / 0.12e2)*_t671 + _t674 + _t682 + _t684*_t685 + _t686*_t688;
  const double _t690 = -_t2*_t689;
  const double _t695 = -_t31*_t643 + (0.1e1 / 0.48e2)*_t650 + _t694;
  const double _t696 = 0.2e1*_t684;
  const double _t699 = -_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t53*_t641 - _hc8[0]*_t54*_t695 - 0.1e1 / 0.3e1*_hc8[1]*_t162*_t17*_t183*_t19*_t5*_t54 - 0.1e1 / 0.12e2*_hc8[2]*_t198*_t214*_t215*_t53*_t54*_t645 + _t171*_t696 + _t488*_t698 + _t664 + _t668 + _t694 + _t697*_t75;
  const double _t700 = (0.1e1 / 0.2e1)*_t170;
  const double _t701 = _hc1[2]*_t132;
  const double _t702 = _t185*_t701;
  const double _t703 = _t175*_t53;
  const double _t704 = _t186*_t673 + _t186*_t703 + _t700*_t702;
  const double _t705 = -_t2*_t704;
  const double _t706 = _t188*_t701;
  const double _t707 = _t189*_t673 + _t189*_t703 + _t700*_t706;
  const double _t708 = -_t2*_t707;
  const double _t709 = _t170*_t701;
  const double _t710 = _t53*_t613;
  const double _t711 = _t185*_t709 + _t186*_t684 + _t186*_t710;
  const double _t712 = _t188*_t709 + _t189*_t684 + _t189*_t710;
  const double _t713 = ((_hc9[5]) * (_hc9[5]));
  const double _t715 = _t713*_t714;
  const double _t716 = _hc1[2]*_t715;
  const double _t717 = _t132*_t716;
  const double _t718 = _t185*_t188;
  const double _t719 = _hc1[2]*_t718;
  const double _t720 = _t132*_t719;
  const double _t721 = ((_hc9[1]) * (_hc9[1]));
  const double _t723 = _t721*_t722;
  const double _t724 = _hc1[2]*_t723;
  const double _t725 = _t132*_t724;
  const double d2F_dna2 = 0.2e1*_t123 + 0.2e1*_t133 + _t2*(_t222 + _t249 + _t340) + _t280*_t59 + _t341*nb - _t342*nb + _t344;
  const double d2F_dna_dnb = _t134 + _t158 + _t2*(_t113 - _t119 + _t222 - _t237*_t68 - _t239*_t68 + _t359 + _t360 - _t361 + _t366 + _t369 + _t370 - _t372 - _t374 - _t376 + _t379 + _t382 - _t384 - _t387 - _t388 - _t390 - _t394 - _t396 + _t400 + _t413 + _t414 + _t416 - _t417*_t418 - _t418*_t419 + _t50 - _t61 + _t72) + _t344;
  const double d2F_dnb2 = _t146*_t231 + 0.2e1*_t152 + 0.2e1*_t157 + _t2*(_t222 + _t428 + _t462) + _t231*_t59 + _t344 - _t445*nb;
  const double d2F_dna_dgaa = _t537;
  const double d2F_dna_dgab = _t184 + _t2*(_t556 + _t580);
  const double d2F_dna_dgbb = _t537;
  const double d2F_dnb_dgaa = _t600;
  const double d2F_dnb_dgab = _t184 + _t2*(_t556 + _t615);
  const double d2F_dnb_dgbb = _t600;
  const double d2F_dna_dta = -_t187 + _t2*(_t617 + _t623);
  const double d2F_dna_dtb = -_t190 + _t2*(_t624 + _t630);
  const double d2F_dnb_dta = -_t187 + _t2*(_t617 + _t635);
  const double d2F_dnb_dtb = -_t190 + _t2*(_t624 + _t639);
  const double d2F_dgaa2 = _t676;
  const double d2F_dgaa_dgab = _t690;
  const double d2F_dgaa_dgbb = _t676;
  const double d2F_dgab2 = -_t2*_t699;
  const double d2F_dgab_dgbb = _t690;
  const double d2F_dgbb2 = _t676;
  const double d2F_dgaa_dta = _t705;
  const double d2F_dgaa_dtb = _t708;
  const double d2F_dgab_dta = -_t2*_t711;
  const double d2F_dgab_dtb = -_t2*_t712;
  const double d2F_dgbb_dta = _t705;
  const double d2F_dgbb_dtb = _t708;
  const double d2F_dta2 = -_t2*_t717;
  const double d2F_dta_dtb = -_t2*_t720;
  const double d2F_dtb2 = -_t2*_t725;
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
  const double _t728 = (0.2e1 / 0.3e1)*_t65;
  const double _t729 = _t67*_t728;
  const double _t734 = 0.24e2*_t37;
  const double _t737 = 0.48e2*_t58;
  const double _t741 = 0.12e2*_t37;
  const double _t742 = _t741*na;
  const double _t746 = _t737*nb;
  const double _t747 = _t47*_t746;
  const double _t748 = _t734*nb;
  const double _t750 = _t737*na;
  const double _t751 = _t750*nb;
  const double _t752 = _t377*na;
  const double _t753 = 0.24e2*_t752;
  const double _t755 = _t47*_t753;
  const double _t756 = _t47*_t741;
  const double _t757 = _t756*nb;
  const double _t764 = _t748*na;
  const double _t773 = 0.72e2*_t39;
  const double _t780 = _t757*na;
  const double _t781 = _t159*_t773;
  const double _t785 = _t291*_t95;
  const double _t786 = 0.3300e4*_t785;
  const double _t787 = _t45*_t97;
  const double _t788 = 0.2448e4*_t787;
  const double _t789 = _t43*_t99;
  const double _t790 = 0.1092e4*_t789;
  const double _t791 = _t101*_t41;
  const double _t792 = 0.360e3*_t791;
  const double _t793 = 0.12e2*_t58;
  const double _t794 = _t105*_t38;
  const double _t795 = _t106*_t40;
  const double _t796 = pow(_t2, -0.13e2);
  const double _t797 = 0.1320e4*_t46*_t796;
  const double _t798 = _t107*_t42;
  const double _t799 = _t108*_t44;
  const double _t800 = _t793 + 0.168e3*_t794 + 0.660e3*_t795 + _t797 + 0.1680e4*_t798 + 0.3420e4*_t799;
  const double _t801 = 0.30e2*_t39*_t94 + _t786 + _t788 + _t790 + _t792 - _t800;
  const double _t806 = 0.6e1*_t58;
  const double _t807 = 0.6e1*_t39;
  const double _t808 = _t1*_t807;
  const double _t809 = -_t806 + _t808;
  const double _t810 = -_t809;
  const double _t813 = (_t86 * _t86 * _t86);
  const double _t817 = _t742*nb;
  const double _t818 = _t295*_t817;
  const double _t820 = _t110*_t817;
  const double _t821 = _t1*_t282;
  const double _t822 = -_t48 + _t821;
  const double _t828 = (0.1e1 / (M_PI * M_PI));
  const double _t829 = _t106*_t828;
  const double _t830 = _t640*_t829;
  const double _t832 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t836 = _t491*_t7;
  const double _t837 = (0.140e3 / 0.81e2)*_t836;
  const double _t843 = (0.14e2 / 0.27e2)*_t161;
  const double _t844 = _t14*_t843;
  const double _t862 = pow(_t2, -0.25e2 / 0.6e1);
  const double _t863 = (0.1729e4 / 0.2592e4)*_t862;
  const double _t867 = (0.7e1 / 0.24e2)*_t77;
  const double _t875 = (0.1e1 / 0.6e1)*_t30;
  const double _t882 = (_t85 * _t85 * _t85);
  const double _t886 = -_t822;
  const double _t913 = 0.2e1*_t262;
  const double _t923 = _t14*_t234;
  const double _t938 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t939 = (0.440e3 / 0.27e2)*_t938;
  const double _t941 = (0.280e3 / 0.27e2)*_t491;
  const double _t945 = (0.80e2 / 0.9e1)*_t321*_t86;
  const double _t950 = (0.56e2 / 0.9e1)*_t161;
  const double _t951 = _t325*_t7;
  const double _t973 = (0.14e2 / 0.9e1)*_t161;
  const double _t974 = _t67*_t973;
  const double _t976 = -0.2e1*_t58 + _t808;
  const double _t977 = -_t976;
  const double _t985 = -_t1*_t37;
  const double _t986 = _t83 + _t985;
  const double _t1018 = 0.8e1*_t37;
  const double _t1020 = _t192*nb;
  const double _t1021 = 0.32e2*_t58;
  const double _t1022 = _t1021*nb;
  const double _t1023 = 0.48e2*_t39;
  const double _t1026 = 0.144e3*_t787;
  const double _t1027 = 0.84e2*_t789;
  const double _t1028 = 0.40e2*_t791;
  const double _t1029 = 0.12e2*_t39;
  const double _t1030 = 0.18e2*_t39;
  const double _t1031 = 0.1100e4*_t785;
  const double _t1032 = _t282 + 0.24e2*_t794 + 0.60e2*_t795 - _t797 + 0.112e3*_t798 + 0.180e3*_t799;
  const double _t1033 = -_t1026 - _t1027 - _t1028 + _t1029*_t94 + _t1030*_t143 + _t1031 + _t1032;
  const double _t1036 = _t1018*_t47;
  const double _t1039 = _t144*_t280;
  const double _t1040 = 0.16e2*_t105;
  const double _t1042 = _t159*_t41;
  const double _t1045 = _t1022*na;
  const double _t1046 = _t1045*_t47;
  const double _t1050 = _t295*_t365;
  const double _t1053 = _t308*_t363;
  const double _t1054 = _t110*_t308;
  const double _t1055 = _t240*nb;
  const double _t1056 = _t1040*_t159;
  const double _t1058 = _t159*_t209;
  const double _t1059 = _t1023*_t159;
  const double _t1069 = _t246*_t47;
  const double _t1101 = 0.16e2*_t37;
  const double _t1106 = _t65*_t67;
  const double _t1107 = (0.8e1 / 0.9e1)*_t1106;
  const double _t1108 = _t1101*nb;
  const double _t1109 = _t1108*_t47;
  const double _t1114 = 0.3e1*_t39;
  const double _t1118 = _t3 + _t985;
  const double _t1137 = _t48*nb;
  const double _t1138 = _t1021*na;
  const double _t1140 = _t1026 + _t1027 + _t1028 - _t1031 + _t1032 + _t807*_t94;
  const double _t1149 = _t365*_t442;
  const double _t1152 = _t110*_t365;
  const double _t1161 = _t1*_t1056;
  const double _t1187 = _t1109*na;
  const double _t1194 = _t734*na;
  const double _t1203 = 0.30e2*_t143*_t39 - _t786 - _t788 - _t790 - _t792 - _t800;
  const double _t1205 = _t756*na;
  const double _t1206 = _t1194*_t144;
  const double _t1207 = _t806 + _t808;
  const double _t1208 = -_t1207;
  const double _t1210 = (_t137 * _t137 * _t137);
  const double _t1212 = _t442*_t817;
  const double _t1213 = _t144*_t817;
  const double _t1214 = _t48 + _t821;
  const double _t1220 = (_t135 * _t135 * _t135);
  const double _t1225 = -_t1214;
  const double _t1228 = 0.2e1*_t432;
  const double _t1230 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1231 = (0.440e3 / 0.27e2)*_t1230;
  const double _t1234 = (0.80e2 / 0.9e1)*_t137*_t455;
  const double _t1238 = _t7*_t950;
  const double _t1248 = (0.7e1 / 0.27e2)*_t161;
  const double _t1251 = _t162*_t470;
  const double _t1252 = _t1251*_t467;
  const double _t1263 = _t41*_t7;
  const double _t1268 = _t217*_t6;
  const double _t1269 = (0.4e1 / 0.27e2)*_t1268;
  const double _t1279 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1307 = (0.91e2 / 0.864e3)*_t250;
  const double _t1342 = pow(_t2, -0.7e1 / 0.2e1);
  const double _t1368 = _t162*_t728;
  const double _t1391 = _t1251*_t539;
  const double _t1403 = 0.4e1*nb;
  const double _t1417 = _t216*_t551;
  const double _t1420 = (0.4e1 / 0.9e1)*_t20;
  const double _t1421 = _t1420*_t472;
  const double _t1424 = _t1420*_t463;
  const double _t1458 = (0.1e1 / 0.6e1)*_t198;
  const double _t1466 = (0.4e1 / 0.3e1)*_t65;
  const double _t1469 = _t1466*_t162;
  const double _t1506 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1558 = (0.4e1 / 0.3e1)*_t1;
  const double _t1588 = _t137*_t240;
  const double _t1595 = _t144*na;
  const double _t1714 = _t162*_t828;
  const double _t1716 = _t463*_t645;
  const double _t1717 = (0.1e1 / 0.36e2)*_t1716;
  const double _t1718 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1720 = (0.1e1 / 0.288e3)*_t645;
  const double _t1721 = _t17*_t1720;
  const double _t1726 = _t105*_t1714;
  const double _t1729 = _t1717*_t216;
  const double _t1730 = _t641*_t65;
  const double _t1731 = (0.1e1 / 0.18e2)*_t1730;
  const double _t1732 = _t464*_t645;
  const double _t1733 = (0.1e1 / 0.18e2)*_t105;
  const double _t1797 = _t216*_t661;
  const double _t1798 = (0.1e1 / 0.48e2)*_t1797;
  const double _t1809 = (0.1e1 / 0.9e1)*_t1730;
  const double _t1810 = (0.1e1 / 0.9e1)*_t105;
  const double _t1845 = (0.1e1 / 0.24e2)*_t1797;
  const double _t1854 = _t641*_t66;
  const double _t1855 = (0.2e1 / 0.9e1)*_t1716;
  const double _t1856 = (0.2e1 / 0.9e1)*_t105;
  const double _t1858 = (0.2e1 / 0.3e1)*_t645;
  const double _t1892 = (0.1e1 / 0.12e2)*_t1797;
  const double _t1914 = _t137*_t661;
  const double _t2070 = 0.2e1*_t86;
  const double _t2076 = 0.2e1*_t137;
  const double _t2094 = (_t6 * _t6);
  const double _t2095 = (0.1e1 / (_t2094));
  const double _t2099 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t2104 = _t2099*_t5;
  const double _t2110 = _t39*_t641;
  const double _t2121 = _t198*_t2095;
  const double _t2127 = (0.1e1 / 0.4e1)*_t661;
  const double _t2131 = sqrt(0.3e1);
  const double _t2132 = sqrt(M_PI);
  const double _t2133 = _t17*_t2095;
  const double _t2223 = pow(na, -0.5e1);
  const double _t2232 = pow(nb, -0.5e1);
  const double _t735 = _t230*_t734;
  const double _t736 = _t735*nb;
  const double _t738 = _t111*_t737;
  const double _t739 = _t738*nb;
  const double _t740 = _t295*_t70;
  const double _t743 = _t740*_t742;
  const double _t744 = 0.24e2*_t296;
  const double _t745 = _t377*_t744;
  const double _t749 = _t243*_t47;
  const double _t754 = _t262*_t380;
  const double _t758 = _t242*_t262;
  const double _t759 = _t757*_t758;
  const double _t760 = _t33*_t69;
  const double _t761 = _hc2[2]*_t760;
  const double _t762 = _t264*_t761;
  const double _t763 = _t757*_t762;
  const double _t765 = _t110*_t243;
  const double _t766 = _t39*_t59;
  const double _t767 = 0.72e2*_t766;
  const double _t768 = _t767*nb;
  const double _t769 = _t205*_t756;
  const double _t770 = _t769*nb;
  const double _t771 = _t191*_t737;
  const double _t772 = _t771*nb;
  const double _t774 = _t373*na;
  const double _t775 = _t110*_t205;
  const double _t776 = _t742*_t775;
  const double _t777 = _t230*_t750;
  const double _t778 = _t204*_t241;
  const double _t779 = _t778*_t86;
  const double _t782 = _t247*_t781 - _t749*_t751 - _t768 - _t770 + _t772 - _t773*_t774 - _t776*nb + _t777*nb + _t779*_t780;
  const double _t783 = _t296*_t741;
  const double _t784 = _t783*nb;
  const double _t802 = _t36*_t801;
  const double _t803 = _t112*_t802;
  const double _t804 = _t301*_t757;
  const double _t805 = _t305*_t757;
  const double _t811 = _t117*_t810;
  const double _t812 = _t115*_t811;
  const double _t814 = _hc2[3]*_t116;
  const double _t815 = _t813*_t814;
  const double _t816 = _t115*_t815;
  const double _t819 = _t262*_t385;
  const double _t823 = _t149*_t304;
  const double _t824 = _t823*_t86;
  const double _t825 = _t118*_t818 + _t262*_t824 + _t305*_t820 + _t309*_t748 - _t784 - _t803*nb + _t804 + _t805 + _t812*nb + _t816*nb + _t817*_t819 + _t822*_t824;
  const double _t826 = -_t118*_t747 - _t305*_t755 - _t309*_t751 - _t736 + _t739 - _t743*nb + _t745*na + _t748*_t749 - _t753*_t754 + _t759*na + _t763*na + _t764*_t765 + _t782 + _t825;
  const double _t839 = _t191*nb;
  const double _t840 = _t39*_t839;
  const double _t841 = 0.72e2*_t840;
  const double _t842 = _hc4[3]*_t469;
  const double _t845 = -_hc3[10]*_t68 - _hc3[12]*_t64;
  const double _t846 = -_hc3[10]*_t64 - _hc3[7]*_t68;
  const double _t847 = _hc3[6]*_t221 + _hc3[9]*_t200 - _t64*_t845 - _t68*_t846;
  const double _t848 = -_hc3[3]*_t68 - _hc3[7]*_t64;
  const double _t849 = _hc3[2]*_t221 + _hc3[6]*_t200 - _t64*_t846 - _t68*_t848;
  const double _t850 = -_hc3[5]*_t844 - _hc4[1]*_t844 + (0.4e1 / 0.9e1)*_t11*_t13*_t196*_t65 + (0.28e2 / 0.27e2)*_t161*_t17*_t19*_t197*_t7 - _t163*_t837 - _t199*_t485 - 0.1e1 / 0.36e2*_t39*_t842 - _t64*_t847 - _t68*_t849;
  const double _t851 = _t34*_t850;
  const double _t852 = _t49*_t851;
  const double _t853 = _t852*na;
  const double _t854 = _t205*_t47;
  const double _t855 = _t377*_t854;
  const double _t856 = 0.24e2*_t855;
  const double _t857 = _t105*_t59;
  const double _t858 = _t857*na;
  const double _t859 = 0.96e2*_t858;
  const double _t860 = -_t841*na - _t853*nb + _t856*na + _t859*nb;
  const double _t864 = -_t29*_t863;
  const double _t865 = _t250*_t253;
  const double _t866 = _t257*_t258;
  const double _t868 = _t867*_t89;
  const double _t869 = _t270*_t82;
  const double _t870 = -0.3e1 / 0.2e1*_t87 - 0.3e1 / 0.2e1*_t88;
  const double _t871 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t872 = _t27*_t871;
  const double _t873 = _t7*_t872;
  const double _t874 = _t259*_t873;
  const double _t876 = _t270*_t866;
  const double _t877 = -_t263 - _t265 - _t267 - _t269;
  const double _t878 = _t257*_t90;
  const double _t879 = _hc5[12]*_t813;
  const double _t880 = _hc5[5]*_t810;
  const double _t881 = _hc6[5]*_t809;
  const double _t883 = _hc6[12]*_t882;
  const double _t884 = (0.1e1 / 0.2e1)*_hc5[9];
  const double _t885 = _t86*_t884;
  const double _t887 = _t349*_t886;
  const double _t888 = _t266*_t349;
  const double _t889 = -_t262*_t885 - _t822*_t885 - 0.1e1 / 0.2e1*_t879 - 0.1e1 / 0.2e1*_t880 - 0.1e1 / 0.2e1*_t881 - 0.1e1 / 0.2e1*_t883 - 0.1e1 / 0.2e1*_t887 - 0.1e1 / 0.2e1*_t888;
  const double _t890 = _t140*_t889 + _t864 + (0.91e2 / 0.144e3)*_t865 - _t866*_t868 - _t867*_t869 + _t870*_t874 + _t875*_t876 + _t877*_t878;
  const double _t914 = 0.2e1*_t271;
  const double _t922 = -0.14e2 / 0.27e2*_hc1[5]*_t11*_t13*_t161;
  const double _t925 = _hc1[9]*_t200;
  const double _t926 = -_hc1[12]*_t64;
  const double _t928 = _hc1[10]*_t64;
  const double _t931 = _hc1[6]*_t200;
  const double _t932 = _hc1[7]*_t64;
  const double _t933 = -_t932;
  const double _t971 = _t59*_t737;
  const double _t972 = _t191*_t734;
  const double _t978 = _hc5[5]*_t977;
  const double _t979 = _hc6[5]*_t976;
  const double _t980 = _hc5[9]*_t86;
  const double _t981 = (0.1e1 / 0.2e1)*_hc6[9];
  const double _t982 = _t135*_t981;
  const double _t983 = _hc6[12]*_t268;
  const double _t984 = _t135*_t983;
  const double _t987 = _hc5[12]*_t264;
  const double _t988 = _t986*_t987;
  const double _t989 = _t137*_t884;
  const double _t990 = 0.2e1*_hc6[9]*_t1*_t58*_t85 - _t261*_t980 - _t262*_t989 - _t266*_t982 - 0.1e1 / 0.2e1*_t978 - 0.1e1 / 0.2e1*_t979 - 0.1e1 / 0.2e1*_t984 - 0.1e1 / 0.2e1*_t988;
  const double _t991 = _t866*_t89;
  const double _t992 = _t353*_t866;
  const double _t993 = -_hc5[5]*_t261 + 0.2e1*_hc6[5]*_t1*_t58 - _t350 - _t352;
  const double _t994 = -0.3e1 / 0.2e1*_t136 - 0.3e1 / 0.2e1*_t138;
  const double _t995 = _t353*_t82;
  const double _t996 = _t347*_t89;
  const double _t997 = -_t254*_t995 - _t254*_t996 + _t864;
  const double _t998 = _t140*_t990 + _t251*_t345 + _t270*_t429 + _t31*_t992 - _t78*_t869 - _t78*_t991 + (0.91e2 / 0.216e3)*_t865 + _t874*_t994 + _t878*_t993 + _t997;
  const double _t1019 = 0.48e2*_t766;
  const double _t1024 = _t1023*_t373;
  const double _t1025 = _t146*na;
  const double _t1034 = _t1033*_t36;
  const double _t1035 = _t144*_t205;
  const double _t1037 = _t1036*_t117;
  const double _t1038 = _t1022*_t230;
  const double _t1041 = _t1040*_t391;
  const double _t1043 = _t1*_t380;
  const double _t1044 = _t1042*_t1043;
  const double _t1047 = _t242*_t47;
  const double _t1048 = _t1047*_t137;
  const double _t1049 = _t305*_t47;
  const double _t1051 = _t117*_t977;
  const double _t1052 = _t137*_t778;
  const double _t1057 = _t1056*_t385;
  const double _t1060 = _t137*_t823;
  const double _t1061 = _t264*_t814;
  const double _t1062 = _t1061*_t986;
  const double _t1063 = _t304*_t86;
  const double _t1064 = _t1063*_t47;
  const double _t1065 = _t1056*_t1064;
  const double _t1066 = _t363*_t70;
  const double _t1067 = _t118*_t144;
  const double _t1068 = _t1047*_t1056;
  const double _t1070 = _t351*_t761;
  const double _t1071 = _t1*_t1068 - _t1020*_t381 - _t1036*_t70 + _t1054*_t389 + _t1055*_t1070 - _t1066*_t308 - _t1067*_t246 - _t1069*_t395 + _t146*_t192 - _t193*_t247 + _t223 + _t228 - _t232 + _t243*_t451 + _t244 + _t246*_t364 - _t246*_t386 - _t280*_t367 + _t299*_t389;
  const double _t1072 = _t1*_t1041 + _t1*_t1057 + _t1*_t1065 - _t1018*_t111 - _t1019*nb + _t1020*_t111 - _t1020*_t247 + _t1022*_t191 - _t1024*na - _t1025*_t209 - _t1034*_t365 - _t1035*_t365 + _t1037*_t86 + _t1038*na + _t1039*_t118 - 0.32e2*_t1044 - _t1046*_t243 - _t1048*_t246 - _t1049*_t378 + _t1050*_t148 + _t1051*_t149 + _t1052*_t149 + _t1053*_t118 + _t1054*_t243 + _t1054*_t395 + _t1055*_t779 + _t1058*_t381 + _t1059*_t247 + _t1060*_t262 + _t1062*_t149 + _t1071 + _t149*_t758 + _t149*_t762 + _t193*_t368 + _t194 - _t207 - _t211 - _t230*_t280 + _t231*_t309 + _t243*_t299 - _t246*_t309 - _t280*_t364 + _t280*_t386 - _t280*_t854 + _t296*_t378 - _t297 + _t299*_t395 + _t301*_t383 + _t302 + _t305*_t383 + _t306 - _t308*_t775 - _t365*_t740 - _t378*_t754;
  const double _t1102 = _t1101*_t191;
  const double _t1103 = _t1021*_t111;
  const double _t1104 = _t1103*nb;
  const double _t1105 = _t1101*_t230;
  const double _t1110 = _t1109*_t243;
  const double _t1111 = _t231*_t364;
  const double _t1113 = _t438*_t82;
  const double _t1115 = _hc5[9]*_t137;
  const double _t1116 = _hc6[12]*_t430;
  const double _t1117 = _t1116*_t85;
  const double _t1119 = _hc5[12]*_t436;
  const double _t1120 = _t1118*_t1119;
  const double _t1121 = _t349*_t434;
  const double _t1122 = 0.3e1*_hc5[5]*_t1*_t39 + _hc5[5]*_t58 - _hc6[5]*_t1*_t1114 - _hc6[5]*_t58 + 0.2e1*_hc6[9]*_t1*_t135*_t58 - _t1115*_t261 - 0.1e1 / 0.2e1*_t1117 - 0.1e1 / 0.2e1*_t1120 - 0.1e1 / 0.2e1*_t1121 - _t432*_t885;
  const double _t1123 = _t250*_t345;
  const double _t1124 = _t139*_t347;
  const double _t1125 = _t347*_t875;
  const double _t1126 = -_t431 - _t433 - _t435 - _t437;
  const double _t1127 = _t873*_t994;
  const double _t1128 = _t1127*_t346;
  const double _t1129 = -_t1113*_t78 + _t1122*_t140 + (0.91e2 / 0.216e3)*_t1123 - _t1124*_t78 + _t1125*_t353 + _t1126*_t878 + _t1128*_t90 + _t251*_t253 + _t997;
  const double _t1139 = _t1035*_t231;
  const double _t1141 = _t1140*_t36;
  const double _t1142 = _t442*_t70;
  const double _t1143 = _t377*_t443;
  const double _t1144 = _t367*na;
  const double _t1145 = _t1043*na;
  const double _t1146 = _t144*_t148;
  const double _t1147 = _t380*_t432;
  const double _t1148 = _t448*_t47;
  const double _t1150 = _t385*_t432;
  const double _t1151 = _t242*_t432;
  const double _t1153 = _t436*_t761;
  const double _t1154 = _t1052*_t240;
  const double _t1155 = _t117*_t144;
  const double _t1156 = _t1*_t1155;
  const double _t1157 = _t436*_t814;
  const double _t1158 = _t1118*_t1157;
  const double _t1159 = _t304*_t47;
  const double _t1160 = _t1159*_t137;
  const double _t1162 = -_t1018*_t145 - _t1019*na + _t1020*_t191 + _t1022*_t1144 - _t1023*_t1025 + _t1037*_t137 + _t1039*_t148 + _t1040*_t1145 - 0.56e2*_t1044 - _t1046*_t389 + _t1053*_t148 + _t1056*_t1156 + _t1058*_t247 + _t1059*_t381 + _t1071 - _t1111 - _t1137*_t443 + _t1138*_t191 - _t1139*nb - _t1141*_t365 - _t1142*_t365 + _t1143*_t57 - _t1146*_t246 - _t1147*_t378 - _t1148*_t378 + _t1149*_t118 + _t1150*_t365 + _t1151*_t149 + _t1152*_t448 + _t1153*_t149 + _t1154*nb + _t1158*_t149 + _t1160*_t1161 + _t118*_t450 + _t145*_t193 + _t149*_t779 - _t193*_t381 - _t206*nb - _t209*_t774 - _t210*nb + _t230*_t246 + _t231*_t386 - _t231*_t854 + _t240*_t395 - _t246*_t749 - _t365*_t775 + _t375*_t446 + _t375*_t448 + _t389*_t451 - _t393 + _t395*_t451 - _t422 + _t425 + _t432*_t824;
  const double _t1183 = _t1021*_t145;
  const double _t1184 = _t1183*na;
  const double _t1185 = _t1101*_t367;
  const double _t1188 = _t367*_t734;
  const double _t1189 = _t1188*na;
  const double _t1190 = _t145*_t737;
  const double _t1191 = _t1190*na;
  const double _t1192 = _t1142*_t742;
  const double _t1193 = 0.24e2*_t1143;
  const double _t1195 = _t1151*_t757;
  const double _t1196 = _t1153*_t757;
  const double _t1197 = _t144*_t389;
  const double _t1198 = _t146*_t773;
  const double _t1199 = _t1052*_t757;
  const double _t1200 = -_t1035*_t817 - _t1048*_t751 - _t1198*na + _t1199*na + _t368*_t750 + _t381*_t781 - _t767*na - _t769*na + _t771*na;
  const double _t1201 = _t443*_t741;
  const double _t1202 = _t1201*na;
  const double _t1204 = _t1203*_t36;
  const double _t1209 = _t117*_t1208;
  const double _t1211 = _t1210*_t814;
  const double _t1215 = _t1060*_t1214 + _t1060*_t432 - _t1202 - _t1204*_t365 + _t1205*_t446 + _t1205*_t448 + _t1206*_t148 + _t1209*_t149 + _t1211*_t149 + _t1212*_t148 + _t1213*_t446 + _t1213*_t448;
  const double _t1216 = _t1048*_t1194 - _t1146*_t751 - _t1147*_t753 - _t1189 + _t1191 - _t1192*nb + _t1193*na + _t1195*na + _t1196*na + _t1197*_t764 + _t1200 + _t1215 - _t381*_t750 - _t448*_t755;
  const double _t1218 = _t139*_t31;
  const double _t1219 = _t1126*_t257;
  const double _t1221 = _hc6[12]*_t1220;
  const double _t1222 = _hc5[5]*_t1208;
  const double _t1223 = _hc6[5]*_t1207;
  const double _t1224 = _hc5[12]*_t1210;
  const double _t1226 = -_t1214*_t989 - 0.1e1 / 0.2e1*_t1221 - 0.1e1 / 0.2e1*_t1222 - 0.1e1 / 0.2e1*_t1223 - 0.1e1 / 0.2e1*_t1224 - _t1225*_t982 - _t432*_t989 - _t434*_t982;
  const double _t1227 = -_t1113*_t867 + (0.91e2 / 0.144e3)*_t1123 - _t1124*_t867 + _t1125*_t438 + _t1128*_t1218 + _t1218*_t1219 + _t1226*_t140 + _t864;
  const double _t1243 = _t446*_t757;
  const double _t1244 = _t448*_t757;
  const double _t1245 = _t47*_t475;
  const double _t1246 = _t1245*_t193;
  const double _t1247 = _t1246*nb;
  const double _t1249 = _t197*_t20;
  const double _t1250 = _hc3[7]*_t479;
  const double _t1253 = _hc3[6]*_t20;
  const double _t1254 = -_hc3[10]*_t1252 - _t1250 - _t1253*_t483;
  const double _t1255 = _hc3[3]*_t479;
  const double _t1256 = _hc3[2]*_t20;
  const double _t1257 = -_hc3[7]*_t1252 - _t1255 - _t1256*_t483;
  const double _t1258 = _t1248*_t164 - _t1249*_t483 - _t1254*_t64 - _t1257*_t68 + _t464*_t471 + (0.7e1 / 0.54e2)*_t651;
  const double _t1259 = _t1258*_t34;
  const double _t1260 = _t115*_t1259;
  const double _t1261 = _t1260*nb;
  const double _t1278 = _t160*na;
  const double _t1280 = _t1279*_t164;
  const double _t1281 = _t1278*_t1280;
  const double _t1282 = _t1281*_t93;
  const double _t1284 = _t299*_t475;
  const double _t1285 = _t110*_t475;
  const double _t1286 = _t1285*_t231;
  const double _t1287 = _t1286*nb;
  const double _t1296 = _t241*_t474;
  const double _t1297 = _t1296*_t86;
  const double _t1298 = _t1297*_t240;
  const double _t1299 = _t1298*nb;
  const double _t1300 = _t492*_t505;
  const double _t1301 = (0.4e1 / 0.3e1)*_t1300;
  const double _t1302 = (0.4e1 / 0.3e1)*_t492;
  const double _t1303 = _t1302*_t508;
  const double _t1304 = _t1302*_t511;
  const double _t1305 = _t1304*_t159;
  const double _t1308 = _t1307*_t496;
  const double _t1309 = _t499*_t89;
  const double _t1310 = -_t1309*_t78;
  const double _t1311 = _t162*_t256;
  const double _t1312 = _t258*_t501;
  const double _t1313 = _t270*_t499;
  const double _t1314 = _t1308 + _t1310 + _t1311*_t1312 + _t1313*_t500;
  const double _t1315 = _t32*_t520;
  const double _t1324 = _t179*_t504;
  const double _t1325 = _t110*_t1324;
  const double _t1326 = _t295*_t34;
  const double _t1327 = _t1326*_t159;
  const double _t1328 = _t1327*_t166;
  const double _t1329 = _t563*nb;
  const double _t1330 = _t262*_t510;
  const double _t1331 = _t159*_t166;
  const double _t1332 = _t1330*_t1331;
  const double _t1333 = _hc2[2]*_t33;
  const double _t1334 = _t1333*_t264;
  const double _t1335 = _t1334*_t47;
  const double _t1336 = _t1331*_t1335;
  const double _t1337 = _t241*_t86;
  const double _t1338 = _t110*_t1337;
  const double _t1339 = _t159*_t179;
  const double _t1340 = _t1338*_t1339;
  const double _t1341 = _t1301 + _t1303 - _t1305;
  const double _t1345 = _t1247 - _t1261 - _t1282;
  const double _t1384 = _t240*_t475;
  const double _t1387 = _t47*_t541;
  const double _t1388 = _t1387*_t193;
  const double _t1389 = _t1388*nb;
  const double _t1390 = _hc3[7]*_t546;
  const double _t1392 = -_hc3[10]*_t1391 - _t1253*_t549 - _t1390;
  const double _t1393 = _hc3[3]*_t546;
  const double _t1394 = -_hc3[7]*_t1391 - _t1256*_t549 - _t1393;
  const double _t1395 = -_t1249*_t549 - _t1392*_t64 - _t1394*_t68 + _t164*_t843 + _t471*_t485 + (0.7e1 / 0.27e2)*_t651;
  const double _t1396 = _t1395*_t34;
  const double _t1397 = _t115*_t1396;
  const double _t1398 = _t1397*nb;
  const double _t1404 = _t1281*_t1403;
  const double _t1406 = _t299*_t541;
  const double _t1407 = _t110*_t541;
  const double _t1408 = _t1407*_t231;
  const double _t1409 = _t1408*nb;
  const double _t1413 = _t241*_t540;
  const double _t1414 = _t1413*_t86;
  const double _t1415 = _t1414*_t240;
  const double _t1416 = _t1415*nb;
  const double _t1425 = (0.8e1 / 0.3e1)*_t492;
  const double _t1426 = _t1425*_t505;
  const double _t1427 = _t1425*_t508;
  const double _t1428 = _t1425*_t511;
  const double _t1429 = _t1428*_t159;
  const double _t1432 = _t251*_t496;
  const double _t1433 = -_t1309*_t254 + _t1311*_t259 + _t1313*_t31 + _t1432;
  const double _t1434 = _t32*_t565;
  const double _t1442 = _t165*_t504;
  const double _t1443 = (0.4e1 / 0.3e1)*_t1442;
  const double _t1444 = _t110*_t1443;
  const double _t1445 = _t1327*_t179;
  const double _t1446 = (0.4e1 / 0.3e1)*_t165;
  const double _t1447 = _t1446*_t511;
  const double _t1448 = _t1447*nb;
  const double _t1449 = _t1330*_t1339;
  const double _t1450 = _t1335*_t1339;
  const double _t1451 = _t1446*_t159;
  const double _t1452 = _t1338*_t1451;
  const double _t1453 = _t1389 - _t1398 - _t1404;
  const double _t1480 = _t1446*_t507;
  const double _t1481 = _t240*_t541;
  const double _t1483 = _t1425*_t160;
  const double _t1485 = _t1311*_t346;
  const double _t1486 = _t353*_t499;
  const double _t1487 = _t1308 - _t1309*_t497 + _t1485*_t501 + _t1486*_t500 - _t497*_t581;
  const double _t1491 = _t496*_t862;
  const double _t1496 = _t1296*_t137;
  const double _t1497 = _t166*na;
  const double _t1498 = _t144*_t504;
  const double _t1499 = _t1278*_t492;
  const double _t1500 = _t34*_t363;
  const double _t1501 = _t1500*_t159;
  const double _t1502 = _t587*nb;
  const double _t1503 = _t1337*_t144;
  const double _t1504 = _t137*_t241;
  const double _t1505 = _t110*_t1504;
  const double _t1507 = _t1506*_t164;
  const double _t1508 = _t1507*_t510;
  const double _t1509 = _t1508*_t159;
  const double _t1510 = (0.2e1 / 0.3e1)*_t1509;
  const double _t1511 = _t1333*_t351;
  const double _t1512 = _t1331*_t47;
  const double _t1513 = _t1*_t1510 - _t1285*_t365 + _t1297*_t149 + (0.2e1 / 0.3e1)*_t1300 + _t1331*_t1503 + _t1331*_t1505 + _t149*_t1496 - _t1497*_t507 + _t1497*_t511 - _t1498*_t166 + (0.2e1 / 0.3e1)*_t1499 - _t1501*_t166 + _t1502*_t166 + _t1511*_t1512 - _t167 - _t383*_t475 - _t476*nb - _t477 + _t493*_t508 - _t493*_t512 + _t493*_t585 - _t493*_t588;
  const double _t1541 = -_t581*_t78;
  const double _t1542 = _t1310 + _t1432 + _t1485*_t90 + _t1486*_t31 + _t1541;
  const double _t1549 = _t137*_t1413;
  const double _t1550 = _t561*na;
  const double _t1551 = _t1324*_t144;
  const double _t1552 = _t1501*_t179;
  const double _t1553 = _t179*na;
  const double _t1554 = _t1553*_t511;
  const double _t1555 = _t605*nb;
  const double _t1556 = _t1339*_t1503;
  const double _t1557 = _t1339*_t1505;
  const double _t1559 = _t1509*_t1558;
  const double _t1560 = _t1339*_t47;
  const double _t1561 = _t1511*_t1560;
  const double _t1562 = _t553*na;
  const double _t1563 = _t1302*_t585;
  const double _t1564 = _t1302*_t588;
  const double _t1565 = _t1562 + _t1563 - _t1564;
  const double _t1566 = _t1341 - _t1407*_t365 + _t1414*_t149 + _t149*_t1549 - _t1550 - _t1551 - _t1552 + _t1554 + _t1555 + _t1556 + _t1557 + _t1559 + _t1561 + _t1565 - _t180 - _t383*_t541 - _t542*nb - _t543;
  const double _t1585 = _t450*_t475;
  const double _t1586 = _t1585*nb;
  const double _t1589 = _t1296*_t1588;
  const double _t1590 = _t1589*nb;
  const double _t1592 = _t1485*_t500;
  const double _t1593 = _t438*_t499;
  const double _t1594 = _t1308 + _t139*_t1592 + _t1541 + _t1593*_t500;
  const double _t1596 = _t1595*_t34;
  const double _t1597 = _t1596*_t179;
  const double _t1598 = _t166*_t442;
  const double _t1599 = _t159*_t34;
  const double _t1600 = _t1598*_t1599;
  const double _t1601 = _t1553*_t587;
  const double _t1602 = _t432*_t510;
  const double _t1603 = _t1331*_t1602;
  const double _t1604 = _t1333*_t436;
  const double _t1605 = _t1604*_t47;
  const double _t1606 = _t1331*_t1605;
  const double _t1607 = _t144*_t1504;
  const double _t1608 = _t1339*_t1607;
  const double _t1623 = _t450*_t541;
  const double _t1624 = _t1623*nb;
  const double _t1625 = _t1413*_t1588;
  const double _t1626 = _t1625*nb;
  const double _t1629 = _t1483*na;
  const double _t1630 = _t1425*_t585;
  const double _t1631 = _t1425*_t588;
  const double _t1634 = _t1218*_t1485 + _t1432 + _t1593*_t31 - _t254*_t581;
  const double _t1635 = _t1446*_t1596;
  const double _t1636 = _t1599*_t179;
  const double _t1637 = _t1636*_t442;
  const double _t1638 = _t1446*_t587;
  const double _t1639 = _t1638*na;
  const double _t1640 = _t1339*_t1602;
  const double _t1641 = _t1339*_t1605;
  const double _t1642 = _t1451*_t1607;
  const double _t1651 = _t165*_t552;
  const double _t1652 = _t1446*_t584;
  const double _t1715 = _hc3[3]*_t105*_t1714;
  const double _t1719 = _hc3[7]*_t1718*_t32*_t39;
  const double _t1722 = (0.1e1 / 0.18e2)*_hc3[1]*_t17*_t19*_t641*_t65 + (0.1e1 / 0.48e2)*_hc3[6]*_t198*_t32*_t469*_t641 - 0.1e1 / 0.72e2*_t1715 - _t1717*_t465 - _t1719*_t1721;
  const double _t1723 = _t1722*_t34;
  const double _t1724 = _t115*_t1723;
  const double _t1725 = _t1724*nb;
  const double _t1742 = _t465*_t832;
  const double _t1743 = _t1742*_t490;
  const double _t1744 = _t1743*_t677;
  const double _t1745 = (0.1e1 / 0.3e1)*_t679;
  const double _t1746 = _t490*_t491;
  const double _t1747 = _t1745*_t1746;
  const double _t1749 = -0.7e1 / 0.288e3*_t24*_t25*_t26*_t641*_t77;
  const double _t1750 = _t641*_t81;
  const double _t1751 = _t1750*_t644;
  const double _t1752 = -_t1749 - _t1751*_t89;
  const double _t1753 = _t642*_t644;
  const double _t1755 = _t646*_t648;
  const double _t1756 = (0.1e1 / 0.192e3)*_t1755;
  const double _t1757 = _t505*_t651;
  const double _t1758 = _t1757*_t653;
  const double _t1759 = _t161*_t505;
  const double _t1760 = _t1759*_t657;
  const double _t1761 = _t651*_t653;
  const double _t1762 = _t1761*_t508;
  const double _t1763 = _t161*_t657;
  const double _t1764 = _t1763*_t508;
  const double _t1765 = _t1763*_t512;
  const double _t1766 = _t1761*_t512;
  const double _t1784 = _hc1[6]*_t14;
  const double _t1802 = _t1719*_t646;
  const double _t1803 = (0.1e1 / 0.9e1)*_hc3[1]*_t17*_t19*_t641*_t65 + (0.1e1 / 0.24e2)*_hc3[6]*_t198*_t32*_t469*_t641 - 0.1e1 / 0.36e2*_t1715 - 0.1e1 / 0.144e3*_t1802 - _t466*_t645;
  const double _t1804 = _t1803*_t34;
  const double _t1805 = _t115*_t1804;
  const double _t1806 = _t1805*nb;
  const double _t1812 = _t1743*_t691;
  const double _t1813 = (0.2e1 / 0.3e1)*_t679;
  const double _t1814 = _t1746*_t1813;
  const double _t1817 = -0.7e1 / 0.144e3*_t24*_t25*_t26*_t641*_t77;
  const double _t1818 = -_t1750*_t501 - _t1817;
  const double _t1819 = _t500*_t642;
  const double _t1820 = (0.1e1 / 0.96e2)*_t1755;
  const double _t1821 = _t1757*_t677;
  const double _t1822 = _t1759*_t679;
  const double _t1823 = (0.1e1 / 0.3e1)*_t1822;
  const double _t1824 = _t651*_t677;
  const double _t1825 = _t1824*_t508;
  const double _t1826 = _t161*_t1745;
  const double _t1827 = _t1826*_t508;
  const double _t1828 = _t1826*_t512;
  const double _t1829 = _t1824*_t512;
  const double _t1849 = (0.2e1 / 0.9e1)*_hc3[1]*_t17*_t19*_t641*_t65 + (0.1e1 / 0.12e2)*_hc3[6]*_t198*_t32*_t469*_t641 - 0.1e1 / 0.18e2*_t1715 - 0.1e1 / 0.72e2*_t1802 - _t538*_t645;
  const double _t1850 = _t1849*_t34;
  const double _t1851 = _t115*_t1850;
  const double _t1852 = _t1851*nb;
  const double _t1859 = _t1743*_t1858;
  const double _t1860 = _t491*_t679;
  const double _t1861 = _t159*_t552;
  const double _t1862 = _t1860*_t1861;
  const double _t1865 = -0.7e1 / 0.72e2*_t24*_t25*_t26*_t641*_t77;
  const double _t1866 = -_t1750*_t90 - _t1865;
  const double _t1867 = _t31*_t642;
  const double _t1868 = _t496*_t875;
  const double _t1869 = (0.1e1 / 0.48e2)*_t1755;
  const double _t1870 = _t1757*_t691;
  const double _t1871 = (0.2e1 / 0.3e1)*_t1822;
  const double _t1872 = _t651*_t691;
  const double _t1873 = _t1872*_t508;
  const double _t1874 = _t161*_t1813;
  const double _t1875 = _t1874*_t508;
  const double _t1876 = _t1874*_t512;
  const double _t1877 = _t1872*_t512;
  const double _t1895 = -_t1871;
  const double _t1897 = -_t1875;
  const double _t1898 = -_t1877;
  const double _t1903 = -_t139*_t1751 - _t1749;
  const double _t1905 = _t654*na;
  const double _t1906 = _t658*na;
  const double _t1907 = _t1761*_t585;
  const double _t1908 = _t1763*_t585;
  const double _t1909 = _t1763*_t588;
  const double _t1910 = _t1761*_t588;
  const double _t1931 = _t139*_t1750;
  const double _t1932 = -_t1817 - _t1931*_t500;
  const double _t1933 = _t678*na;
  const double _t1934 = _t681*na;
  const double _t1935 = _t1824*_t585;
  const double _t1936 = _t1826*_t585;
  const double _t1937 = _t1826*_t588;
  const double _t1938 = _t1824*_t588;
  const double _t1956 = -_t1865 - _t1931*_t31;
  const double _t1957 = _t692*na;
  const double _t1958 = _t693*na;
  const double _t1959 = _t1872*_t585;
  const double _t1960 = _t1874*_t585;
  const double _t1961 = _t1874*_t588;
  const double _t1962 = _t1872*_t588;
  const double _t2089 = _hc3[3]*_t828;
  const double _t2090 = _t2089*_t641;
  const double _t2091 = _t1042*_t160;
  const double _t2092 = _t2090*_t2091;
  const double _t2093 = (0.1e1 / 0.48e2)*_t2092;
  const double _t2096 = _t2095*_t652;
  const double _t2097 = _t159*_t2096;
  const double _t2098 = (0.1e1 / 0.8e1)*_t2097;
  const double _t2100 = _t163*_t2099;
  const double _t2101 = _t2100*_t655;
  const double _t2102 = _t159*_t2101;
  const double _t2103 = (0.1e1 / 0.4e1)*_t2102;
  const double _t2138 = (0.1e1 / 0.24e2)*_t2092;
  const double _t2139 = (0.1e1 / 0.4e1)*_t2097;
  const double _t2140 = (0.1e1 / 0.2e1)*_t2102;
  const double _t2151 = (0.1e1 / 0.12e2)*_t2092;
  const double _t2152 = (0.1e1 / 0.2e1)*_t2097;
  const double _t2159 = (0.1e1 / 0.6e1)*_t2092;
  const double _t2160 = _t2101*na;
  const double _t2161 = _t2160*_t93;
  const double _t726 = _t313*_t54;
  const double _t727 = _hc8[1]*_t726;
  const double _t730 = _t336*_t53;
  const double _t731 = _hc8[1]*_t729;
  const double _t732 = _t122*_t131;
  const double _t733 = _t173*_t329;
  const double _t827 = _hc8[3]*_t74;
  const double _t831 = _t827*_t830;
  const double _t833 = _t216*_t218;
  const double _t834 = _t832*_t833;
  const double _t835 = _t6*_t834;
  const double _t838 = _t173*_t74;
  const double _t861 = (0.8e1 / 0.81e2)*_t831 + (0.28e2 / 0.27e2)*_t835 + _t837*_t838 + _t860;
  const double _t891 = _hc7[19]*_t200;
  const double _t892 = -_hc7[28]*_t64;
  const double _t893 = _hc7[20]*_t91 + _hc7[22]*_t86 + _t892;
  const double _t894 = -_hc7[22]*_t64;
  const double _t895 = _hc7[10]*_t91 + _hc7[12]*_t86 + _t894;
  const double _t896 = -_hc7[20]*_t64;
  const double _t897 = _hc7[10]*_t86;
  const double _t898 = _hc7[7]*_t91;
  const double _t899 = _t896 + _t897 + _t898;
  const double _t900 = _hc7[6]*_t271 + _hc7[9]*_t262 - _t64*_t893 + _t86*_t895 + _t891 + _t899*_t91;
  const double _t901 = _hc7[16]*_t200;
  const double _t902 = _hc7[6]*_t262;
  const double _t903 = -_hc7[26]*_t64;
  const double _t904 = _hc7[20]*_t86;
  const double _t905 = _hc7[17]*_t91;
  const double _t906 = _t903 + _t904 + _t905;
  const double _t907 = -_hc7[17]*_t64;
  const double _t908 = _hc7[7]*_t86;
  const double _t909 = _hc7[3]*_t91;
  const double _t910 = _t907 + _t908 + _t909;
  const double _t911 = _hc7[2]*_t271;
  const double _t912 = -_t64*_t906 + _t86*_t899 + _t901 + _t902 + _t91*_t910 + _t911;
  const double _t915 = _hc7[25]*_t200;
  const double _t916 = -_hc7[31]*_t64;
  const double _t917 = _hc7[26]*_t91 + _hc7[28]*_t86 + _t916;
  const double _t918 = _hc7[16]*_t271 + _hc7[19]*_t262 - _t64*_t917 + _t86*_t893 + _t906*_t91 + _t915;
  const double _t919 = _t14*_t279;
  const double _t920 = -_t311*_t843 + _t860;
  const double _t921 = _hc7[1]*_t890 + _hc7[5]*_t810 + _t234*_t919 + _t273*_t913 + _t277*_t914 - _t64*_t918 + _t826 + _t86*_t900 + _t91*_t912 + _t920;
  const double _t924 = 0.2e1*_t335;
  const double _t927 = _hc1[10]*_t130 + _t926;
  const double _t929 = _hc1[7]*_t130 - _t928;
  const double _t930 = _hc1[6]*_t335 + _t130*_t929 - _t64*_t927 + _t925;
  const double _t934 = _hc1[3]*_t130;
  const double _t935 = _t933 + _t934;
  const double _t936 = _hc1[2]*_t335;
  const double _t937 = _t130*_t935 - _t64*_t929 + _t931 + _t936;
  const double _t940 = _hc9[5]*_t939;
  const double _t942 = _t324*_t941;
  const double _t943 = -_t942;
  const double _t944 = _hc9[39]*ta;
  const double _t946 = _hc9[39]*_t262;
  const double _t947 = _hc9[58]*_t264 + _t946;
  const double _t948 = _t125*_t947;
  const double _t949 = _t332*_t7;
  const double _t952 = _hc9[25]*_t951;
  const double _t953 = _hc10[45]*_t262;
  const double _t954 = _hc9[51]*_t329;
  const double _t955 = -_t954;
  const double _t956 = _hc10[61]*_t86;
  const double _t957 = _t955 + _t956;
  const double _t958 = -_t86*_t954 + _t86*_t957 + _t952 + _t953;
  const double _t959 = _hc9[39]*_t322;
  const double _t960 = _t959*ta;
  const double _t961 = _hc10[45]*_t951;
  const double _t962 = _hc9[58]*_t125;
  const double _t963 = _t962*ta;
  const double _t964 = _hc10[61]*_t329;
  const double _t965 = _hc0[65]*_t86 - _t963 - _t964;
  const double _t966 = _hc0[55]*_t262 - _t329*_t957 - _t86*_t963 + _t86*_t965 + _t960 + _t961;
  const double _t967 = _hc0[35]*_t810 - _t329*_t958 + _t334*_t913 + _t86*_t966 - _t940*ta + _t943 + _t944*_t945 - _t948*ta + _t949*_t950;
  const double _t968 = -_hc1[1]*_t967 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*_t930 - _t130*_t937 - _t317*_t923 - _t320*_t924 - _t922;
  const double _t969 = -0.3e1*_hc8[0]*_t122*_t336 - 0.3e1*_hc8[0]*_t131*_t313 - _hc8[0]*_t53*_t968 - _hc8[0]*_t54*_t921;
  const double _t970 = -0.14e2 / 0.9e1*_hc8[1]*_t122*_t161*_t17*_t19*_t54*_t7 - 0.14e2 / 0.9e1*_hc8[1]*_t131*_t161*_t17*_t19*_t53*_t7 - 0.4e1 / 0.9e1*_hc8[2]*_t122*_t213*_t214*_t215*_t54*_t6 - 0.4e1 / 0.9e1*_hc8[2]*_t131*_t213*_t214*_t215*_t53*_t6;
  const double _t975 = (0.4e1 / 0.9e1)*_t220 + _t75*_t974 + _t768*na + _t770*na - _t772*na;
  const double _t999 = _hc7[10]*_t141 + _hc7[12]*_t137 + _t894;
  const double _t1000 = _hc7[10]*_t137;
  const double _t1001 = _hc7[7]*_t141;
  const double _t1002 = _t1000 + _t1001 + _t896;
  const double _t1003 = _hc7[20]*_t141 + _hc7[22]*_t137 + _t892;
  const double _t1004 = -_t1003*_t64 + _t891;
  const double _t1005 = _hc7[6]*_t354 + _hc7[9]*_t261 + _t1002*_t91 + _t1004 + _t86*_t999;
  const double _t1006 = _hc7[2]*_t354;
  const double _t1007 = _hc7[7]*_t137;
  const double _t1008 = _hc7[3]*_t141;
  const double _t1009 = _t1007 + _t1008 + _t907;
  const double _t1010 = _hc7[20]*_t137;
  const double _t1011 = _hc7[17]*_t141;
  const double _t1012 = _t1010 + _t1011 + _t903;
  const double _t1013 = -_t1012*_t64 + _t901;
  const double _t1014 = _hc7[6]*_t261 + _t1002*_t86 + _t1006 + _t1009*_t91 + _t1013;
  const double _t1015 = _hc7[26]*_t141 + _hc7[28]*_t137 + _t916;
  const double _t1016 = -_t1015*_t64 + _t915;
  const double _t1017 = _hc7[16]*_t354 + _hc7[19]*_t261 + _t1003*_t86 + _t1012*_t91 + _t1016;
  const double _t1073 = _hc7[1]*_t998 + _hc7[5]*_t977 + _t1005*_t86 + _t1014*_t91 - _t1017*_t64 + _t1072 + _t200*_t279 + _t200*_t397 + _t261*_t273 + _t262*_t355 + _t271*_t358 + _t277*_t354 + _t920;
  const double _t1074 = _hc1[7]*_t155 - _t928;
  const double _t1075 = _hc1[10]*_t155 + _t926;
  const double _t1076 = -_t1075*_t64 + _t925;
  const double _t1077 = _hc1[6]*_t407 + _t1074*_t130 + _t1076;
  const double _t1078 = _hc1[2]*_t407;
  const double _t1079 = _hc1[3]*_t155;
  const double _t1080 = _t1079 + _t933;
  const double _t1081 = -_t1074*_t64 + _t931;
  const double _t1082 = _t1078 + _t1080*_t130 + _t1081;
  const double _t1083 = _hc9[39]*_t261 + _hc9[58]*_t351;
  const double _t1084 = _t1083*_t125;
  const double _t1085 = _hc10[61]*_t137;
  const double _t1086 = _t1085 + _t955;
  const double _t1087 = -_t137*_t954 + _t952;
  const double _t1088 = _hc10[45]*_t261 + _t1086*_t86 + _t1087;
  const double _t1089 = _hc9[56]*_t153;
  const double _t1090 = _t1089*tb;
  const double _t1091 = _hc0[65]*_t137 - _t1090 - _t964;
  const double _t1092 = -_t1086*_t329 + _t961;
  const double _t1093 = _hc0[55]*_t261 + _t1091*_t86 + _t1092 - _t137*_t963;
  const double _t1094 = _hc0[35]*_t977 - _t1084*ta - _t1088*_t329 + _t1093*_t86 + _t137*_t960 + _t261*_t334 + _t262*_t403 + _t332*_t951 + _t405*_t951 + _t943;
  const double _t1095 = -_hc1[1]*_t1094 + (0.1e1 / 0.6e1)*_t1077*_t11*_t13*_t5 - _t1082*_t130 - _t200*_t317 - _t200*_t410 - _t320*_t407 - _t335*_t409 - _t922;
  const double _t1096 = _t399*_t54;
  const double _t1097 = _t412*_t53;
  const double _t1098 = _t131*_t151;
  const double _t1099 = _t122*_t156;
  const double _t1100 = _t1096*_t424 + _t1097*_t424 + _t1098*_t424 + _t1099*_t424 + _t861;
  const double _t1112 = _t1036*_t36 - _t1043*_t1056 - _t1055*_t395 + _t1111*nb - _t118*_t451 + _t145*_t280 - _t148*_t299 - _t308*_t386 + _t341 - _t342 + 0.2e1*_t400 + 0.2e1*_t413 + 0.2e1*_t414 + 0.2e1*_t416 + _t975;
  const double _t1130 = _hc7[6]*_t439 + _hc7[9]*_t432 + _t1002*_t141 + _t1004 + _t137*_t999;
  const double _t1131 = _hc7[2]*_t439;
  const double _t1132 = _hc7[6]*_t432;
  const double _t1133 = _t1002*_t137 + _t1009*_t141 + _t1013 + _t1131 + _t1132;
  const double _t1134 = 0.2e1*_t358;
  const double _t1135 = _hc7[16]*_t439 + _hc7[19]*_t432 + _t1003*_t137 + _t1012*_t141 + _t1016;
  const double _t1136 = -_t1135*_t64 + _t397*_t923 + _t920;
  const double _t1163 = _hc7[1]*_t1129 - _hc7[5]*_t104 - _hc7[5]*_t808 + _t1130*_t86 + _t1133*_t91 + _t1134*_t354 + _t1136 + _t1162 + _t355*_t821;
  const double _t1164 = _hc9[39]*_t432;
  const double _t1165 = _hc9[58]*_t436;
  const double _t1166 = _t1164 + _t1165;
  const double _t1167 = _t1166*_t125;
  const double _t1168 = _hc10[45]*_t432;
  const double _t1169 = _t1086*_t137 + _t1087 + _t1168;
  const double _t1170 = _t1169*_t329;
  const double _t1171 = _hc9[36]*_t456;
  const double _t1172 = _hc0[55]*_t432 - _t1090*_t137 + _t1091*_t137 + _t1092 + _t1171*tb;
  const double _t1173 = -_hc0[35]*_t104 - _hc0[35]*_t808 + 0.4e1*_t1*_t403*_t58 - _t1167*ta - _t1170 + _t1172*_t86 + (0.56e2 / 0.9e1)*_t161*_t405*_t7 - _t942;
  const double _t1174 = _hc1[2]*_t458;
  const double _t1175 = _t1080*_t155 + _t1081 + _t1174;
  const double _t1176 = 0.2e1*_t409;
  const double _t1177 = _hc1[6]*_t458 + _t1074*_t155 + _t1076;
  const double _t1178 = -0.1e1 / 0.6e1*_t11*_t1177*_t13*_t5 + _t410*_t923 + _t922;
  const double _t1179 = -_hc1[1]*_t1173 - _t1175*_t130 - _t1176*_t407 - _t1178;
  const double _t1180 = _t453*_t54;
  const double _t1181 = _t459*_t53;
  const double _t1182 = _t151*_t156;
  const double _t1186 = _hc8[1]*_t1107;
  const double _t1217 = -0.14e2 / 0.9e1*_hc8[1]*_t151*_t161*_t17*_t19*_t54*_t7 - 0.14e2 / 0.9e1*_hc8[1]*_t156*_t161*_t17*_t19*_t53*_t7 - 0.4e1 / 0.9e1*_hc8[2]*_t151*_t213*_t214*_t215*_t54*_t6 - 0.4e1 / 0.9e1*_hc8[2]*_t156*_t213*_t214*_t215*_t53*_t6;
  const double _t1229 = _hc7[1]*_t1227 + _hc7[5]*_t1208 + _t1130*_t137 + _t1133*_t141 + _t1134*_t439 + _t1136 + _t1216 + _t1228*_t355;
  const double _t1232 = _hc9[1]*_t1231;
  const double _t1233 = _hc9[36]*tb;
  const double _t1235 = _hc9[36]*_t432;
  const double _t1236 = _hc9[56]*_t436 + _t1235;
  const double _t1237 = _t1236*_t153;
  const double _t1239 = _hc0[35]*_t1208 - _t1170 + _t1172*_t137 + _t1228*_t403 - _t1232*tb + _t1233*_t1234 - _t1237*tb + _t1238*_t405 + _t943;
  const double _t1240 = -_hc1[1]*_t1239 - _t1175*_t155 - _t1176*_t458 - _t1178;
  const double _t1241 = -_hc8[0]*_t1229*_t54 - _hc8[0]*_t1240*_t53 - 0.3e1*_hc8[0]*_t151*_t459 - 0.3e1*_hc8[0]*_t156*_t453;
  const double _t1242 = 0.6e1*_t415;
  const double _t1262 = _t827*_t828;
  const double _t1264 = _t1262*_t1263;
  const double _t1265 = _t213*_t488;
  const double _t1266 = (0.7e1 / 0.27e2)*_t1265;
  const double _t1267 = _hc8[2]*_t482;
  const double _t1270 = _t162*_t838;
  const double _t1271 = _hc8[1]*_t221;
  const double _t1272 = _hc8[2]*_t216;
  const double _t1273 = _hc1[1]*_t1272;
  const double _t1274 = _t1273*_t53;
  const double _t1275 = _t324*_t41;
  const double _t1276 = (0.2e1 / 0.27e2)*_t1275;
  const double _t1277 = _t1274*_t1276;
  const double _t1283 = -_t1247 + _t1248*_t1270 + _t1261 + (0.1e1 / 0.27e2)*_t1264 - _t1266 + _t1267*_t1269 + _t1271*_t482 - _t1277 + _t1282 + (0.5e1 / 0.18e2)*_t219;
  const double _t1288 = _t236*_t547;
  const double _t1289 = _t238*_t547;
  const double _t1290 = _t522*_t54;
  const double _t1291 = _t53*_t531;
  const double _t1292 = _t131*_t176;
  const double _t1293 = _t237*_t550;
  const double _t1294 = _t239*_t550;
  const double _t1295 = _t122*_t487;
  const double _t1306 = _t1284 + _t1287 - _t1288 - _t1289 - _t1290*_t424 - _t1291*_t424 - _t1292*_t424 - _t1293 - _t1294 + _t1295*_t551 - _t1299 - _t1301 - _t1303 + _t1305;
  const double _t1316 = -_hc7[20]*_t1315;
  const double _t1317 = _hc7[6]*_t502 + _t1316 + _t503*_t897 + _t503*_t898;
  const double _t1318 = _hc7[17]*_t32;
  const double _t1319 = -_t1318*_t520;
  const double _t1320 = _hc7[2]*_t502;
  const double _t1321 = _t1319 + _t1320 + _t503*_t908 + _t503*_t909;
  const double _t1322 = -_hc7[26]*_t1315;
  const double _t1323 = _hc7[16]*_t502 + _t1322 + _t503*_t904 + _t503*_t905;
  const double _t1343 = _t514*_t518;
  const double _t1344 = _t1342*_t1343;
  const double _t1346 = (0.1e1 / 0.36e2)*_t1344 + _t1345;
  const double _t1347 = _hc7[1]*_t1314 - _t1284 - _t1287 + _t1299 + _t1317*_t86 + _t1321*_t91 - _t1323*_t64 - _t1325 - _t1328 + _t1329 + _t1332 + _t1336 + _t1340 + _t1341 + _t1346 + _t277*_t502 + _t503*_t902 + _t503*_t911;
  const double _t1348 = _t1347*_t55;
  const double _t1349 = _hc10[15]*_t162;
  const double _t1350 = _t1349*_t14;
  const double _t1351 = _hc1[6]*_t1350;
  const double _t1352 = _t1351*_t485;
  const double _t1353 = _t1350*_t539;
  const double _t1354 = -_hc1[10]*_t1353;
  const double _t1355 = _hc1[7]*_t130;
  const double _t1356 = _t1355*_t170;
  const double _t1357 = _hc1[6]*_t529 + _t1354 + (0.1e1 / 0.2e1)*_t1356;
  const double _t1358 = -_hc1[7]*_t1353;
  const double _t1359 = _hc1[2]*_t529;
  const double _t1360 = _t170*_t934;
  const double _t1361 = _t1358 + _t1359 + (0.1e1 / 0.2e1)*_t1360;
  const double _t1362 = _t170*_t936;
  const double _t1363 = _hc9[51]*_t463;
  const double _t1364 = (0.2e1 / 0.3e1)*_t1363;
  const double _t1365 = _hc10[45]*_t162;
  const double _t1366 = _t1364 + _t1365*_t728;
  const double _t1367 = (0.1e1 / 0.2e1)*_hc10[61]*_t162*_t5*_t86 - _t1366;
  const double _t1369 = _hc9[25]*_t1368;
  const double _t1370 = (0.1e1 / 0.2e1)*_hc9[51]*_t162*_t5*_t86 - _t1369;
  const double _t1371 = _t169*_t953;
  const double _t1372 = _hc9[25]*_t213;
  const double _t1373 = _t1349*_t973 + (0.14e2 / 0.9e1)*_t1372;
  const double _t1374 = _t1367*_t86 - _t1368*_t332 - _t1370*_t329 + (0.1e1 / 0.2e1)*_t1371 + _t1373;
  const double _t1375 = -_hc1[1]*_t1374 + (0.1e1 / 0.6e1)*_t11*_t13*_t1357*_t5 - _t130*_t1361 - _t1352 - 0.1e1 / 0.2e1*_t1362 - _t320*_t529;
  const double _t1376 = _t132*_t1375;
  const double _t1377 = _hc8[0]*_t336;
  const double _t1378 = _t1377*_t176;
  const double _t1379 = 0.2e1*_t338;
  const double _t1380 = 0.2e1*_t534;
  const double _t1381 = _hc8[0]*_t313;
  const double _t1382 = _t1381*_t171;
  const double _t1383 = _t1325 + _t1328 - _t1329 - _t1332 - _t1336 - _t1340 + _t1348 + _t1376 + _t1378 + _t1379*_t522 + _t1380*_t531 - 0.1e1 / 0.2e1*_t1382 + _t175*_t726 + _t175*_t730 + _t613*_t732;
  const double _t1385 = _t1384*nb - _t424*_t482 + _t555;
  const double _t1386 = _t1385 + _t2*(_t1283 + _t1306 + _t1383) + 0.2e1*_t523 + 0.2e1*_t532 + 0.2e1*_t533 + _t560 + _t562 + _t576 + _t577 + _t578 + _t579;
  const double _t1399 = (0.14e2 / 0.27e2)*_t1265;
  const double _t1400 = _hc8[2]*_t545;
  const double _t1401 = _t1274*_t1275;
  const double _t1402 = (0.4e1 / 0.27e2)*_t1401;
  const double _t1405 = (0.2e1 / 0.27e2)*_t1264 + _t1269*_t1400 + _t1270*_t843 + _t1271*_t545 - _t1389 + _t1398 - _t1399 - _t1402 + _t1404 + (0.5e1 / 0.9e1)*_t219;
  const double _t1410 = _t54*_t567;
  const double _t1411 = _t53*_t573;
  const double _t1412 = _t131*_t183;
  const double _t1418 = _hc8[2]*_t236;
  const double _t1419 = _hc8[2]*_t1417;
  const double _t1422 = _hc8[1]*_t122;
  const double _t1423 = _t1422*_t486;
  const double _t1430 = -_t1417*_t1418 - _t1419*_t238 - _t1421*_t237 - _t1421*_t239 + _t1423*_t1424 - _t1426 - _t1427 + _t1429;
  const double _t1431 = _t1406 + _t1409 - _t1410*_t424 - _t1411*_t424 - _t1412*_t424 - _t1416 + _t1430;
  const double _t1435 = -_hc7[20]*_t1434;
  const double _t1436 = _hc7[6]*_t558 + _t1435 + _t559*_t897 + _t559*_t898;
  const double _t1437 = -_t1318*_t565;
  const double _t1438 = _hc7[2]*_t558;
  const double _t1439 = _t1437 + _t1438 + _t559*_t908 + _t559*_t909;
  const double _t1440 = -_hc7[26]*_t1434;
  const double _t1441 = _hc7[16]*_t558 + _t1440 + _t559*_t904 + _t559*_t905;
  const double _t1454 = (0.1e1 / 0.18e2)*_t1344 + _t1453;
  const double _t1455 = _hc7[1]*_t1433 - _t1406 - _t1409 + _t1416 + _t1426 + _t1427 - _t1429 + _t1436*_t86 + _t1439*_t91 - _t1441*_t64 - _t1444 - _t1445 + _t1448 + _t1449 + _t1450 + _t1452 + _t1454 + _t277*_t558 + _t559*_t902 + _t559*_t911;
  const double _t1456 = _t1455*_t55;
  const double _t1457 = _t1351*_t551;
  const double _t1459 = _t1350*_t1458;
  const double _t1460 = -_hc1[10]*_t1459;
  const double _t1461 = _hc1[6]*_t572 + _t1356 + _t1460;
  const double _t1462 = -_hc1[7]*_t1459;
  const double _t1463 = _hc1[2]*_t572;
  const double _t1464 = _t1360 + _t1462 + _t1463;
  const double _t1465 = (0.4e1 / 0.3e1)*_t1363;
  const double _t1467 = _t1365*_t1466 + _t1465;
  const double _t1468 = _hc10[61]*_t162*_t5*_t86 - _t1467;
  const double _t1470 = _hc9[25]*_t1469;
  const double _t1471 = _hc9[51]*_t162*_t5*_t86 - _t1470;
  const double _t1472 = _t1349*_t325 + (0.28e2 / 0.9e1)*_t1372;
  const double _t1473 = _t1371 + _t1468*_t86 - _t1469*_t332 - _t1471*_t329 + _t1472;
  const double _t1474 = -_hc1[1]*_t1473 + (0.1e1 / 0.6e1)*_t11*_t13*_t1461*_t5 - _t130*_t1464 - _t1362 - _t1457 - _t320*_t572;
  const double _t1475 = _t132*_t1474;
  const double _t1476 = _t1377*_t183;
  const double _t1477 = (0.1e1 / 0.3e1)*_t732;
  const double _t1478 = _t1379*_t567 + _t1380*_t573 - _t1382 + _t1444 + _t1445 - _t1448 - _t1449 - _t1450 - _t1452 + _t1456 + _t1475 + _t1476 + _t1477*_t174 + _t613*_t726 + _t613*_t730;
  const double _t1479 = (0.1e1 / 0.3e1)*_t174;
  const double _t1482 = _t1424*_t486;
  const double _t1484 = -_t1417*_t218 - _t1421*_t75 + _t1481*nb + _t1482*_t687 - _t1483*_t159 - _t424*_t545;
  const double _t1488 = _hc7[6]*_t582 + _t1000*_t503 + _t1001*_t503 + _t1316;
  const double _t1489 = _hc7[2]*_t582;
  const double _t1490 = _t1007*_t503 + _t1008*_t503 + _t1319 + _t1489;
  const double _t1492 = _hc7[6]*_t1491;
  const double _t1493 = (0.1e1 / 0.12e2)*_t1492;
  const double _t1494 = _hc7[16]*_t582 + _t1010*_t503 + _t1011*_t503 + _t1322;
  const double _t1495 = _t1346 - _t1494*_t64;
  const double _t1514 = _hc7[1]*_t1487 + _t1*_t1493 + _t1006*_t503 + _t1488*_t86 + _t1490*_t91 + _t1495 + _t1513 + _t358*_t502;
  const double _t1515 = (0.1e1 / 0.2e1)*_hc10[61]*_t137*_t162*_t5 - _t1366;
  const double _t1516 = _t1365*_t491;
  const double _t1517 = _t1*_t1516;
  const double _t1518 = (0.1e1 / 0.2e1)*_hc9[51]*_t137*_t162*_t5 - _t1369;
  const double _t1519 = -_t1368*_t405 + _t1373 - _t1518*_t329;
  const double _t1520 = _t1515*_t86 + _t1517 + _t1519;
  const double _t1521 = _hc1[2]*_t592;
  const double _t1522 = _t1079*_t170;
  const double _t1523 = _t1358 + _t1521 + (0.1e1 / 0.2e1)*_t1522;
  const double _t1524 = _t1078*_t170;
  const double _t1525 = _hc1[7]*_t155;
  const double _t1526 = _t1525*_t170;
  const double _t1527 = _hc1[6]*_t592 + _t1354 + (0.1e1 / 0.2e1)*_t1526;
  const double _t1528 = -0.1e1 / 0.6e1*_t11*_t13*_t1527*_t5 + _t1352;
  const double _t1529 = -_hc1[1]*_t1520 - _t130*_t1523 - 0.1e1 / 0.2e1*_t1524 - _t1528 - _t409*_t529;
  const double _t1530 = _hc8[0]*_t399;
  const double _t1531 = _t1530*_t171;
  const double _t1532 = _t236*_t480;
  const double _t1533 = _t417*_t480;
  const double _t1534 = _t238*_t480;
  const double _t1535 = _t419*_t480;
  const double _t1536 = _hc8[1]*_t484;
  const double _t1537 = _t54*_t590;
  const double _t1538 = _t53*_t594;
  const double _t1539 = _t156*_t176;
  const double _t1540 = _t1385 + _t2*((0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t122*_t17*_t19*_t463 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t151*_t17*_t19*_t463 + _hc8[0]*_t122*_t594 + _hc8[0]*_t131*_t590 + _hc8[0]*_t151*_t531 + _hc8[0]*_t1514*_t54 + _hc8[0]*_t1529*_t53 + _hc8[0]*_t156*_t522 + _hc8[0]*_t176*_t412 + (0.1e1 / 0.12e2)*_hc8[1]*_t122*_t156*_t162*_t17*_t19*_t5 + (0.1e1 / 0.12e2)*_hc8[1]*_t131*_t151*_t162*_t17*_t19*_t5 + (0.7e1 / 0.27e2)*_hc8[1]*_t161*_t162*_t17*_t19*_t53*_t54 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t176*_t19*_t54*_t7 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t19*_t399*_t5*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t19*_t412*_t5*_t53 + (0.4e1 / 0.27e2)*_hc8[2]*_t176*_t213*_t214*_t215*_t54*_t6 + (0.5e1 / 0.18e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t54 + (0.1e1 / 0.27e2)*_hc8[3]*_t41*_t53*_t54*_t7*_t828 - _t1266 - _t1277 - _t1290*_t418 - _t1291*_t418 - _t1292*_t418 - _t1345 - _t1513 - 0.1e1 / 0.2e1*_t1531 - _t1532 - _t1533 - _t1534 - _t1535 - _t1536*_t417 - _t1536*_t419 - _t1537*_t418 - _t1538*_t418 - _t1539*_t418 - _t237*_t484 - _t239*_t484) + _t536 + _t599;
  const double _t1543 = _hc7[6]*_t601 + _t1000*_t559 + _t1001*_t559 + _t1435;
  const double _t1544 = _hc7[2]*_t601;
  const double _t1545 = _t1007*_t559 + _t1008*_t559 + _t1437 + _t1544;
  const double _t1546 = (0.1e1 / 0.6e1)*_t1492;
  const double _t1547 = _hc7[16]*_t601 + _t1010*_t559 + _t1011*_t559 + _t1440;
  const double _t1548 = _t1454 - _t1547*_t64;
  const double _t1567 = _hc7[1]*_t1542 + _t1*_t1546 + _t1006*_t559 + _t1543*_t86 + _t1545*_t91 + _t1548 + _t1566 + _t358*_t558;
  const double _t1568 = _hc10[61]*_t137*_t162*_t5 - _t1467;
  const double _t1569 = _hc9[51]*_t137*_t162*_t5 - _t1470;
  const double _t1570 = -_t1469*_t405 + _t1472 - _t1569*_t329;
  const double _t1571 = 0.2e1*_t1517 + _t1568*_t86 + _t1570;
  const double _t1572 = _hc1[2]*_t609;
  const double _t1573 = _t1462 + _t1522 + _t1572;
  const double _t1574 = _hc1[6]*_t609 + _t1460 + _t1526;
  const double _t1575 = -0.1e1 / 0.6e1*_t11*_t13*_t1574*_t5 + _t1457;
  const double _t1576 = -_hc1[1]*_t1571 - _t130*_t1573 - _t1524 - _t1575 - _t409*_t572;
  const double _t1577 = _t417*_t547;
  const double _t1578 = _t419*_t547;
  const double _t1579 = _t54*_t607;
  const double _t1580 = _t53*_t610;
  const double _t1581 = _t156*_t183;
  const double _t1582 = _hc8[1]*_t550;
  const double _t1583 = _t1582*_t417;
  const double _t1584 = _t1582*_t419;
  const double _t1587 = _t151*_t487;
  const double _t1591 = _t1384 - _t1537*_t424 - _t1538*_t424 - _t1539*_t424 - _t1562 - _t1563 + _t1564 - _t1577 - _t1578 - _t1583 - _t1584 + _t1586 + _t1587*_t551 - _t1590;
  const double _t1609 = _hc7[1]*_t1594 + _t1131*_t503 + _t1132*_t503 + _t137*_t1488 - _t1384 + _t141*_t1490 + _t1495 + _t1565 - _t1586 + _t1590 - _t1597 - _t1600 + _t1601 + _t1603 + _t1606 + _t1608 + _t358*_t582;
  const double _t1610 = _t1609*_t55;
  const double _t1611 = _t1168*_t169;
  const double _t1612 = _t137*_t1515 + _t1519 + (0.1e1 / 0.2e1)*_t1611;
  const double _t1613 = _t1174*_t170;
  const double _t1614 = -_hc1[1]*_t1612 - _t1523*_t155 - _t1528 - 0.1e1 / 0.2e1*_t1613 - _t409*_t592;
  const double _t1615 = _t132*_t1614;
  const double _t1616 = _hc8[0]*_t459;
  const double _t1617 = _t1616*_t176;
  const double _t1618 = 0.2e1*_t597;
  const double _t1619 = _hc8[0]*_t453;
  const double _t1620 = _t1619*_t171;
  const double _t1621 = _t1180*_t175 + _t1181*_t175 + _t1182*_t613 + _t1597 + _t1600 - _t1601 - _t1603 - _t1606 - _t1608 + _t1610 + _t1615 + _t1617 + _t1618*_t594 - 0.1e1 / 0.2e1*_t1620 + _t461*_t590;
  const double _t1622 = _t1385 + _t2*(_t1283 + _t1591 + _t1621) + 0.2e1*_t591 + 0.2e1*_t595 + 0.2e1*_t596 + _t614;
  const double _t1627 = _hc8[1]*_t1421;
  const double _t1628 = _hc8[1]*_t1482;
  const double _t1632 = -_t1419*_t417 - _t1419*_t419 + _t151*_t1628 - _t1627*_t417 - _t1627*_t419 - _t1629 - _t1630 + _t1631;
  const double _t1633 = _t1481 - _t1579*_t424 - _t1580*_t424 - _t1581*_t424 + _t1624 - _t1626 + _t1632;
  const double _t1643 = _hc7[1]*_t1634 + _t1131*_t559 + _t1132*_t559 + _t137*_t1543 + _t141*_t1545 - _t1481 + _t1548 - _t1624 + _t1626 + _t1629 + _t1630 - _t1631 - _t1635 - _t1637 + _t1639 + _t1640 + _t1641 + _t1642 + _t358*_t601;
  const double _t1644 = _t1643*_t55;
  const double _t1645 = _t137*_t1568 + _t1570 + _t1611;
  const double _t1646 = -_hc1[1]*_t1645 - _t155*_t1573 - _t1575 - _t1613 - _t409*_t609;
  const double _t1647 = _t132*_t1646;
  const double _t1648 = _t1616*_t183;
  const double _t1649 = _t1182*_t174;
  const double _t1650 = _t1180*_t613 + _t1181*_t613 + _t1618*_t610 - _t1620 + _t1635 + _t1637 - _t1639 - _t1640 - _t1641 - _t1642 + _t1644 + _t1647 + _t1648 + (0.1e1 / 0.3e1)*_t1649 + _t461*_t607;
  const double _t1653 = _t424*_t53;
  const double _t1654 = _t1653*_t186;
  const double _t1655 = _t185*_t931;
  const double _t1656 = _hc9[58]*_t86*_t9 - _t327;
  const double _t1657 = _t1656*_t86 + _t323 - _t327*_t86 + _t9*_t946;
  const double _t1658 = -_t185*_t928;
  const double _t1659 = _hc1[6]*_t620 + _t1355*_t185 + _t1658;
  const double _t1660 = -_t185*_t932;
  const double _t1661 = _hc1[2]*_t620;
  const double _t1662 = _t185*_t934;
  const double _t1663 = _t1660 + _t1661 + _t1662;
  const double _t1664 = -_hc1[1]*_t1657 + (0.1e1 / 0.6e1)*_t11*_t13*_t1659*_t5 - _t130*_t1663 - _t1655 - _t185*_t936 - _t320*_t620;
  const double _t1665 = _t1381*_t186;
  const double _t1666 = _t1653*_t621;
  const double _t1667 = _hc8[2]*_t1269;
  const double _t1668 = _t186*_t53;
  const double _t1669 = _t1271*_t1668 + _t1667*_t1668;
  const double _t1670 = _t1653*_t189;
  const double _t1671 = _t188*_t931;
  const double _t1672 = _hc9[56]*_t10;
  const double _t1673 = _t1672*_t264 + _t262*_t626;
  const double _t1674 = -_t188*_t928;
  const double _t1675 = _hc1[6]*_t627 + _t1355*_t188 + _t1674;
  const double _t1676 = -_t188*_t932;
  const double _t1677 = _hc1[2]*_t627;
  const double _t1678 = _t188*_t934;
  const double _t1679 = _t1676 + _t1677 + _t1678;
  const double _t1680 = -_hc1[1]*_t1673 + (0.1e1 / 0.6e1)*_t11*_t13*_t1675*_t5 - _t130*_t1679 - _t1671 - _t188*_t936 - _t320*_t627;
  const double _t1681 = _t1381*_t189;
  const double _t1682 = _t1653*_t628;
  const double _t1683 = _t189*_t53;
  const double _t1684 = _t1271*_t1683 + _t1667*_t1683;
  const double _t1685 = _hc9[58]*_t137*_t619 - _t137*_t327 + _t261*_t631;
  const double _t1686 = _hc1[2]*_t632;
  const double _t1687 = _t1079*_t185;
  const double _t1688 = _t1660 + _t1686 + _t1687;
  const double _t1689 = _hc1[6]*_t632 + _t1525*_t185 + _t1658;
  const double _t1690 = -0.1e1 / 0.6e1*_t11*_t13*_t1689*_t5 + _t1655;
  const double _t1691 = -_hc1[1]*_t1685 - _t1078*_t185 - _t130*_t1688 - _t1690 - _t409*_t620;
  const double _t1692 = _hc9[56]*_t10*_t137 - _t401;
  const double _t1693 = _t1692*_t86 + _t261*_t626;
  const double _t1694 = _hc1[2]*_t636;
  const double _t1695 = _t1079*_t188;
  const double _t1696 = _t1676 + _t1694 + _t1695;
  const double _t1697 = _hc1[6]*_t636 + _t1525*_t188 + _t1674;
  const double _t1698 = -0.1e1 / 0.6e1*_t11*_t13*_t1697*_t5 + _t1671;
  const double _t1699 = -_hc1[1]*_t1693 - _t1078*_t188 - _t130*_t1696 - _t1698 - _t409*_t627;
  const double _t1700 = _t1164*_t9 + _t1165*_t9;
  const double _t1701 = -_hc1[1]*_t1700 - _t1174*_t185 - _t155*_t1688 - _t1690 - _t409*_t632;
  const double _t1702 = _t1619*_t186;
  const double _t1703 = _t1653*_t633;
  const double _t1704 = _t10*_t1235 + _t137*_t1692 - _t137*_t401 + _t457;
  const double _t1705 = -_hc1[1]*_t1704 - _t1174*_t188 - _t155*_t1696 - _t1698 - _t409*_t636;
  const double _t1706 = _t1619*_t189;
  const double _t1707 = _t1653*_t637;
  const double _t1708 = _t482*_t547;
  const double _t1709 = _t487*_t551;
  const double _t1710 = -_t1582*_t482 - _t1708 + _t1709*_t176;
  const double _t1711 = _hc8[0]*_t522;
  const double _t1712 = _t1290*_t613 + _t1291*_t613 + _t1292*_t613 - _t171*_t1711;
  const double _t1713 = _t1710 + _t1712;
  const double _t1727 = _t1726*_t827;
  const double _t1728 = _t54*_t660;
  const double _t1734 = _t1274*_t1349;
  const double _t1735 = _t1733*_t53;
  const double _t1736 = _hc9[25]*_t162;
  const double _t1737 = _hc1[1]*_t1736;
  const double _t1738 = _t173*_t1737;
  const double _t1739 = _t162*_t173;
  const double _t1740 = _hc1[2]*_t665;
  const double _t1741 = _t1739*_t1740;
  const double _t1748 = _t1725 - 0.1e1 / 0.72e2*_t1727 - _t1728*_t418 - _t1729*_t218 + _t1731*_t838 + _t1732*_t488 + _t1733*_t1734 + _t1735*_t1738 + _t1735*_t1741 - _t1744 + _t1747;
  const double _t1754 = _t1320*_t559;
  const double _t1767 = _t1318*_t80;
  const double _t1768 = _t1716*_t1767;
  const double _t1769 = _t24*_t514*_t516*_t517*_t641;
  const double _t1770 = _t1769*_t515;
  const double _t1771 = -_t1725 + _t1744 - _t1747 - 0.1e1 / 0.384e3*_t1768 + (0.1e1 / 0.96e2)*_t1770;
  const double _t1772 = _hc7[1]*_t1752 - _t1753*_t275 - _t1753*_t276 + _t1754 + _t1756*_t908 + _t1756*_t909 - _t1758 + _t1760 - _t1762 + _t1764 - _t1765 + _t1766 + _t1771;
  const double _t1773 = _t1772*_t55;
  const double _t1774 = _t331*_t669;
  const double _t1775 = _hc9[51]*_t86;
  const double _t1776 = _t1775*_t661;
  const double _t1777 = _t127*_t641;
  const double _t1778 = (0.1e1 / 0.3e1)*_t1777 - _t525*_t691;
  const double _t1779 = -0.1e1 / 0.4e1*_t1774 + (0.1e1 / 0.4e1)*_t1776 + _t1778;
  const double _t1780 = _t1359*_t170;
  const double _t1781 = _t319*_t662;
  const double _t1782 = _t666*_t934;
  const double _t1783 = _hc10[15]*_t641;
  const double _t1785 = _t1783*_t1784;
  const double _t1786 = -0.1e1 / 0.24e2*_hc1[6]*_hc9[25]*_t11*_t13*_t39*_t645 - 0.1e1 / 0.24e2*_hc1[7]*_t11*_t13*_t39*_t645*_t665 + _t1785*_t467;
  const double _t1787 = (0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t130*_t5*_t641 - _hc1[1]*_t1779 - _t1780 - 0.1e1 / 0.4e1*_t1781 - 0.1e1 / 0.4e1*_t1782 - _t1786;
  const double _t1788 = _t132*_t1787;
  const double _t1789 = _t338*_t660;
  const double _t1790 = 0.2e1*_t673;
  const double _t1791 = _hc1[1]*_t534;
  const double _t1792 = _t1791*_t662;
  const double _t1793 = _t534*_t667;
  const double _t1794 = _hc10[15]*_t669;
  const double _t1795 = _t1791*_t1794;
  const double _t1796 = (0.1e1 / 0.24e2)*_t670;
  const double _t1799 = _hc8[2]*_t238;
  const double _t1800 = -_t1295*_t672 + _t1418*_t1798 + _t1758 - _t1760 + _t1762 - _t1764 + _t1765 - _t1766 + _t1773 + _t1788 + _t1789 + _t1790*_t531 - 0.1e1 / 0.4e1*_t1792 - 0.1e1 / 0.4e1*_t1793 + (0.1e1 / 0.4e1)*_t1795 - _t1796*_t236 - _t1796*_t238 + _t1798*_t1799;
  const double _t1801 = _t2*(_t1713 + _t1748 + _t1800) - _t675;
  const double _t1807 = _t54*_t683;
  const double _t1808 = _t183*_t487;
  const double _t1811 = _t1810*_t53;
  const double _t1815 = -0.1e1 / 0.36e2*_t1727 + _t1734*_t1810 + _t1738*_t1811 + _t1741*_t1811 + _t1809*_t838 - _t1812 + _t1814 - _t481*_t645 + _t489*_t645;
  const double _t1816 = -_t1536*_t545 + _t1806 - _t1807*_t418 + _t1808*_t485 + _t1815 - _t480*_t545;
  const double _t1830 = -0.1e1 / 0.192e3*_t1768 + (0.1e1 / 0.48e2)*_t1770 - _t1806 + _t1812 - _t1814;
  const double _t1831 = _hc7[1]*_t1818 + _t1438*_t503 + _t1754 - _t1819*_t275 - _t1819*_t276 + _t1820*_t908 + _t1820*_t909 - _t1821 + _t1823 - _t1825 + _t1827 - _t1828 + _t1829 + _t1830;
  const double _t1832 = _t1831*_t55;
  const double _t1833 = (0.2e1 / 0.3e1)*_t1777 - _t526*_t645;
  const double _t1834 = -0.1e1 / 0.2e1*_t1774 + (0.1e1 / 0.2e1)*_t1776 + _t1833;
  const double _t1835 = _t1463*_t170;
  const double _t1836 = -0.1e1 / 0.12e2*_hc1[6]*_hc9[25]*_t11*_t13*_t39*_t645 - 0.1e1 / 0.12e2*_hc1[7]*_t11*_t13*_t39*_t645*_t665 + _t1785*_t539;
  const double _t1837 = (0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_t130*_t5*_t641 - _hc1[1]*_t1834 - _t1780 - 0.1e1 / 0.2e1*_t1781 - 0.1e1 / 0.2e1*_t1782 - 0.1e1 / 0.2e1*_t1835 - _t1836;
  const double _t1838 = _t132*_t1837;
  const double _t1839 = _t338*_t683;
  const double _t1840 = _t531*_t684;
  const double _t1841 = _t573*_t673;
  const double _t1842 = _hc8[0]*_t567;
  const double _t1843 = _t171*_t1842;
  const double _t1844 = (0.1e1 / 0.12e2)*_t670;
  const double _t1846 = _t1418*_t1845 - _t1423*_t686 - 0.1e1 / 0.2e1*_t1792 - 0.1e1 / 0.2e1*_t1793 + (0.1e1 / 0.2e1)*_t1795 + _t1799*_t1845 + _t1821 - _t1823 + _t1825 - _t1827 + _t1828 - _t1829 - _t1844*_t236 - _t1844*_t238;
  const double _t1847 = _t1410*_t175 + _t1411*_t175 + _t1412*_t175 + _t1832 + _t1838 + _t1839 + _t1840 + _t1841 - 0.1e1 / 0.2e1*_t1843 + _t1846;
  const double _t1848 = _t2*(_t1713 + _t1816 + _t1847) - _t689;
  const double _t1853 = _t54*_t695;
  const double _t1857 = _t1856*_t53;
  const double _t1863 = -0.1e1 / 0.18e2*_t1727 + _t1734*_t1856 + _t1738*_t1857 + _t1741*_t1857 + _t1854*_t838 + _t1855*_t488 - _t1859 + _t1862 - _t548*_t645;
  const double _t1864 = -_t1419*_t545 - _t1627*_t545 + _t1628*_t183 + _t1852 - _t1853*_t418 + _t1863;
  const double _t1878 = -0.1e1 / 0.96e2*_t1768 + (0.1e1 / 0.24e2)*_t1770 - _t1852 + _t1859 - _t1862;
  const double _t1879 = _hc7[1]*_t1866 + _t1438*_t1868 - _t1867*_t275 - _t1867*_t276 + _t1869*_t908 + _t1869*_t909 - _t1870 + _t1871 - _t1873 + _t1875 - _t1876 + _t1877 + _t1878;
  const double _t1880 = _t1879*_t55;
  const double _t1881 = (0.4e1 / 0.3e1)*_t1777 - _t570*_t645;
  const double _t1882 = -_t1774 + _t1776 + _t1881;
  const double _t1883 = -0.1e1 / 0.6e1*_hc1[6]*_hc9[25]*_t11*_t13*_t39*_t645 - 0.1e1 / 0.6e1*_hc1[7]*_t11*_t13*_t39*_t645*_t665 + _t1458*_t1785;
  const double _t1884 = _hc10[15]*_hc1[2]*_t130*_t5*_t641 - _hc1[1]*_t1882 - _t1781 - _t1782 - 0.2e1*_t1835 - _t1883;
  const double _t1885 = _t132*_t1884;
  const double _t1886 = _t338*_t695;
  const double _t1887 = -_t1792;
  const double _t1888 = -_t1793;
  const double _t1889 = 0.2e1*_t1842;
  const double _t1890 = -_t237*_t697;
  const double _t1891 = -_t239*_t697;
  const double _t1893 = _t1418*_t1892;
  const double _t1894 = _t1799*_t1892;
  const double _t1896 = -_t1295*_t698;
  const double _t1899 = _t1410*_t1479 + _t1411*_t1479 + _t1412*_t1479 - _t171*_t1889 + _t1795 + _t1870 + _t1873 + _t1876 + _t1880 + _t1885 + _t1886 + _t1887 + _t1888 + _t1890 + _t1891 + _t1893 + _t1894 + _t1895 + _t1896 + _t1897 + _t1898 + _t573*_t696;
  const double _t1900 = _hc8[0]*_t590;
  const double _t1901 = _t1537*_t613 + _t1538*_t613 + _t1539*_t613 - _t171*_t1900;
  const double _t1902 = _t1710 + _t1901;
  const double _t1904 = _t1489*_t559;
  const double _t1911 = _hc7[1]*_t1903 + _t1007*_t1756 + _t1008*_t1756 - _t1753*_t356 - _t1753*_t357 + _t1771 + _t1904 - _t1905 + _t1906 - _t1907 + _t1908 - _t1909 + _t1910;
  const double _t1912 = _t1911*_t55;
  const double _t1913 = _t404*_t669;
  const double _t1915 = _hc9[51]*_t1914;
  const double _t1916 = _t1778 - 0.1e1 / 0.4e1*_t1913 + (0.1e1 / 0.4e1)*_t1915;
  const double _t1917 = _t1521*_t170;
  const double _t1918 = _t408*_t662;
  const double _t1919 = _t1079*_t666;
  const double _t1920 = (0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t155*_t5*_t641 - _hc1[1]*_t1916 - _t1786 - _t1917 - 0.1e1 / 0.4e1*_t1918 - 0.1e1 / 0.4e1*_t1919;
  const double _t1921 = _t132*_t1920;
  const double _t1922 = _t415*_t660;
  const double _t1923 = _hc1[1]*_t597;
  const double _t1924 = _t1923*_t662;
  const double _t1925 = _t597*_t667;
  const double _t1926 = _t1794*_t1923;
  const double _t1927 = _hc8[2]*_t417;
  const double _t1928 = _hc8[2]*_t419;
  const double _t1929 = -_t1587*_t672 + _t1790*_t594 - _t1796*_t417 - _t1796*_t419 + _t1798*_t1927 + _t1798*_t1928 + _t1905 - _t1906 + _t1907 - _t1908 + _t1909 - _t1910 + _t1912 + _t1921 + _t1922 - 0.1e1 / 0.4e1*_t1924 - 0.1e1 / 0.4e1*_t1925 + (0.1e1 / 0.4e1)*_t1926;
  const double _t1930 = _t2*(_t1748 + _t1902 + _t1929) - _t675;
  const double _t1939 = _hc7[1]*_t1932 + _t1007*_t1820 + _t1008*_t1820 + _t1544*_t503 - _t1819*_t356 - _t1819*_t357 + _t1830 + _t1904 - _t1933 + _t1934 - _t1935 + _t1936 - _t1937 + _t1938;
  const double _t1940 = _t1939*_t55;
  const double _t1941 = _t1833 - 0.1e1 / 0.2e1*_t1913 + (0.1e1 / 0.2e1)*_t1915;
  const double _t1942 = _t1572*_t170;
  const double _t1943 = (0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_t155*_t5*_t641 - _hc1[1]*_t1941 - _t1836 - _t1917 - 0.1e1 / 0.2e1*_t1918 - 0.1e1 / 0.2e1*_t1919 - 0.1e1 / 0.2e1*_t1942;
  const double _t1944 = _t132*_t1943;
  const double _t1945 = _t415*_t683;
  const double _t1946 = _t594*_t684;
  const double _t1947 = _t610*_t673;
  const double _t1948 = _hc8[0]*_t607;
  const double _t1949 = _t171*_t1948;
  const double _t1950 = _t151*_t486;
  const double _t1951 = _hc8[1]*_t21;
  const double _t1952 = _t1951*_t661;
  const double _t1953 = -_t1844*_t417 - _t1844*_t419 + _t1845*_t1927 + _t1845*_t1928 - 0.1e1 / 0.2e1*_t1924 - 0.1e1 / 0.2e1*_t1925 + (0.1e1 / 0.2e1)*_t1926 + _t1933 - _t1934 + _t1935 - _t1936 + _t1937 - _t1938 - _t1950*_t1952;
  const double _t1954 = _t1579*_t175 + _t1580*_t175 + _t1581*_t175 + _t1940 + _t1944 + _t1945 + _t1946 + _t1947 - 0.1e1 / 0.2e1*_t1949 + _t1953;
  const double _t1955 = _t2*(_t1816 + _t1902 + _t1954) - _t689;
  const double _t1963 = _hc7[1]*_t1956 + _t1007*_t1869 + _t1008*_t1869 + _t1544*_t1868 - _t1867*_t356 - _t1867*_t357 + _t1878 - _t1957 + _t1958 - _t1959 + _t1960 - _t1961 + _t1962;
  const double _t1964 = _t1963*_t55;
  const double _t1965 = _t1881 - _t1913 + _t1915;
  const double _t1966 = _hc10[15]*_hc1[2]*_t155*_t5*_t641 - _hc1[1]*_t1965 - _t1883 - _t1918 - _t1919 - 0.2e1*_t1942;
  const double _t1967 = _t132*_t1966;
  const double _t1968 = _t415*_t695;
  const double _t1969 = 0.2e1*_t1948;
  const double _t1970 = _hc8[1]*_t697;
  const double _t1971 = -_t1587*_t698 + _t1892*_t1927 + _t1892*_t1928 - _t1924 - _t1925 + _t1926 + _t1957 - _t1958 + _t1959 - _t1960 + _t1961 - _t1962 - _t1970*_t417 - _t1970*_t419;
  const double _t1972 = _t1479*_t1579 + _t1479*_t1580 + _t1479*_t1581 - _t171*_t1969 + _t1964 + _t1967 + _t1968 + _t1971 + _t610*_t696;
  const double _t1973 = _t480*_t53;
  const double _t1974 = _t186*_t1973;
  const double _t1975 = _t173*_t53;
  const double _t1976 = _hc10[15]*_hc1[2];
  const double _t1977 = _t1975*_t1976;
  const double _t1978 = _t1977*_t485;
  const double _t1979 = _t185*_t1978;
  const double _t1980 = _t484*_t687;
  const double _t1981 = _t176*_t418;
  const double _t1982 = _t186*_t1980 + _t186*_t1981 + _t1974 + _t1979;
  const double _t1983 = -0.1e1 / 0.12e2*_hc10[15]*_hc1[7]*_hc9[5]*_t11*_t13*_t162*_t198*_t9;
  const double _t1984 = _t1661*_t170;
  const double _t1985 = -_t1359*_t185 - _t1662*_t700 - _t1983 - 0.1e1 / 0.2e1*_t1984;
  const double _t1986 = _t132*_t1985;
  const double _t1987 = _t621*_t673;
  const double _t1988 = _hc1[2]*_t534;
  const double _t1989 = _t185*_t1988;
  const double _t1990 = _t122*_t175;
  const double _t1991 = -_t1711*_t186 - _t186*_t1990 + _t1986 + _t1987 - _t1989*_t700 + _t621*_t703;
  const double _t1992 = _t2*(_t1982 + _t1991) - _t704;
  const double _t1993 = _t189*_t1973;
  const double _t1994 = _t188*_t1978;
  const double _t1995 = _t189*_t1980 + _t189*_t1981 + _t1993 + _t1994;
  const double _t1996 = -0.1e1 / 0.12e2*_hc10[15]*_hc1[7]*_hc9[1]*_t10*_t11*_t13*_t162*_t198;
  const double _t1997 = -_t1359*_t188 - _t1677*_t700 - _t1678*_t700 - _t1996;
  const double _t1998 = _t132*_t1997;
  const double _t1999 = _t628*_t673;
  const double _t2000 = _t188*_t1988;
  const double _t2001 = -_t1711*_t189 - _t189*_t1990 + _t1998 + _t1999 - _t2000*_t700 + _t628*_t703;
  const double _t2002 = _t2*(_t1995 + _t2001) - _t707;
  const double _t2003 = _t183*_t418;
  const double _t2004 = _t53*_t547;
  const double _t2005 = _t186*_t2004;
  const double _t2006 = _t1977*_t551;
  const double _t2007 = _t550*_t687;
  const double _t2008 = _t185*_t2006 + _t186*_t2007 + _t2005;
  const double _t2009 = _t186*_t2003 + _t2008;
  const double _t2010 = -0.1e1 / 0.6e1*_hc10[15]*_hc1[7]*_hc9[5]*_t11*_t13*_t162*_t198*_t9;
  const double _t2011 = -_t1463*_t185 - _t1662*_t170 - _t1984 - _t2010;
  const double _t2012 = _t132*_t2011;
  const double _t2013 = _t621*_t684;
  const double _t2014 = _t170*_t1988;
  const double _t2015 = _t122*_t613;
  const double _t2016 = -_t185*_t2014 - _t186*_t2015 + _t621*_t710;
  const double _t2017 = -_t1842*_t186 + _t2012 + _t2013 + _t2016;
  const double _t2018 = _t189*_t2004;
  const double _t2019 = _t188*_t2006 + _t189*_t2007 + _t2018;
  const double _t2020 = _t189*_t2003 + _t2019;
  const double _t2021 = -0.1e1 / 0.6e1*_hc10[15]*_hc1[7]*_hc9[1]*_t10*_t11*_t13*_t162*_t198;
  const double _t2022 = -_t1463*_t188 - _t1677*_t170 - _t1678*_t170 - _t2021;
  const double _t2023 = _t132*_t2022;
  const double _t2024 = _t628*_t684;
  const double _t2025 = -_t188*_t2014 - _t189*_t2015 + _t628*_t710;
  const double _t2026 = -_t1842*_t189 + _t2023 + _t2024 + _t2025;
  const double _t2027 = -_t1521*_t185 - _t1686*_t700 - _t1687*_t700 - _t1983;
  const double _t2028 = _t132*_t2027;
  const double _t2029 = _t633*_t673;
  const double _t2030 = _hc1[2]*_t597;
  const double _t2031 = _t185*_t2030;
  const double _t2032 = _t151*_t175;
  const double _t2033 = -_t186*_t1900 - _t186*_t2032 + _t2028 + _t2029 - _t2031*_t700 + _t633*_t703;
  const double _t2034 = _t2*(_t1982 + _t2033) - _t704;
  const double _t2035 = _t1694*_t170;
  const double _t2036 = -_t1521*_t188 - _t1695*_t700 - _t1996 - 0.1e1 / 0.2e1*_t2035;
  const double _t2037 = _t132*_t2036;
  const double _t2038 = _t637*_t673;
  const double _t2039 = _t188*_t2030;
  const double _t2040 = -_t189*_t1900 - _t189*_t2032 + _t2037 + _t2038 - _t2039*_t700 + _t637*_t703;
  const double _t2041 = _t2*(_t1995 + _t2040) - _t707;
  const double _t2042 = -_t1572*_t185 - _t1686*_t170 - _t1687*_t170 - _t2010;
  const double _t2043 = _t132*_t2042;
  const double _t2044 = _t633*_t684;
  const double _t2045 = _hc1[2]*_t170;
  const double _t2046 = _t2045*_t597;
  const double _t2047 = _t151*_t613;
  const double _t2048 = -_t185*_t2046 - _t186*_t2047 + _t633*_t710;
  const double _t2049 = -_t186*_t1948 + _t2043 + _t2044 + _t2048;
  const double _t2050 = -_t1572*_t188 - _t1695*_t170 - _t2021 - _t2035;
  const double _t2051 = _t132*_t2050;
  const double _t2052 = _t637*_t684;
  const double _t2053 = -_t188*_t2046 - _t189*_t2047 + _t637*_t710;
  const double _t2054 = -_t189*_t1948 + _t2051 + _t2052 + _t2053;
  const double _t2055 = _t616*_t716;
  const double _t2056 = -0.1e1 / 0.6e1*_hc1[7]*_t11*_t13*_t5*_t713*_t714;
  const double _t2057 = 0.2e1*_t185;
  const double _t2058 = -_t1661*_t2057 - _t2056 - _t715*_t934;
  const double _t2059 = _t132*_t2058;
  const double _t2060 = _t2059 - _t534*_t716;
  const double _t2061 = _t616*_t719;
  const double _t2062 = -0.1e1 / 0.6e1*_hc1[7]*_hc9[1]*_hc9[5]*_t10*_t11*_t13*_t5*_t9;
  const double _t2063 = _hc1[2]*_hc9[5];
  const double _t2064 = _t619*_t626;
  const double _t2065 = -_t1661*_t188 - _t1662*_t188 - _t2062 - _t2063*_t2064;
  const double _t2066 = _t132*_t2065;
  const double _t2067 = -_t1988*_t718 + _t2066;
  const double _t2068 = _t616*_t724;
  const double _t2069 = -0.1e1 / 0.6e1*_hc1[7]*_t11*_t13*_t5*_t721*_t722;
  const double _t2071 = _hc9[1]*_hc9[36]*_t722;
  const double _t2072 = _t2070*_t2071;
  const double _t2073 = -_hc1[2]*_t2072 - _t2069 - _t723*_t934;
  const double _t2074 = _t132*_t2073;
  const double _t2075 = _t2074 - _t534*_t724;
  const double _t2077 = _hc9[39]*_t714;
  const double _t2078 = _t2076*_t2077;
  const double _t2079 = -_t1079*_t715 - _t2056 - _t2063*_t2078;
  const double _t2080 = _t132*_t2079;
  const double _t2081 = _t2080 - _t597*_t716;
  const double _t2082 = -_t1686*_t188 - _t1687*_t188 - _t1694*_t185 - _t2062;
  const double _t2083 = _t132*_t2082;
  const double _t2084 = _t2083 - _t597*_t719;
  const double _t2085 = 0.2e1*_t188;
  const double _t2086 = -_t1079*_t723 - _t1694*_t2085 - _t2069;
  const double _t2087 = _t132*_t2086;
  const double _t2088 = _t2087 - _t597*_t724;
  const double _t2105 = _hc10[15]*_t2104;
  const double _t2106 = _hc9[25]*_t1783;
  const double _t2107 = _t2106*_t39;
  const double _t2108 = _t2107*_t701;
  const double _t2109 = ((_hc10[15]) * (_hc10[15]) * (_hc10[15]));
  const double _t2111 = _t2109*_t2110;
  const double _t2112 = _hc1[3]*_t2111;
  const double _t2113 = _t132*_t2112;
  const double _t2114 = _t1783*_t39;
  const double _t2115 = _t1274*_t2114;
  const double _t2116 = _hc1[1]*_hc9[25];
  const double _t2117 = _t2116*_t53;
  const double _t2118 = _t173*_t2110;
  const double _t2119 = (0.1e1 / 0.16e2)*_t2118;
  const double _t2120 = _t1740*_t53;
  const double _t2122 = _t2121*_t833;
  const double _t2123 = _hc1[1]*_t673;
  const double _t2124 = _t2123*_t662;
  const double _t2125 = _t667*_t673;
  const double _t2126 = _t176*_t487;
  const double _t2128 = (0.1e1 / 0.8e1)*_t670;
  const double _t2129 = _hc8[0]*_t660;
  const double _t2130 = _t171*_t2129;
  const double _t2134 = _t2133*_t649;
  const double _t2135 = (0.1e1 / 0.32e2)*_hc7[1]*_t2099*_t24*_t25*_t26*_t30 + (0.1e1 / 0.1536e4)*_hc7[3]*_t1342*_t2131*_t2132*_t255*_t641 - _t2093 + _t2098 - _t2103 - 0.1e1 / 0.128e3*_t2134;
  const double _t2136 = -0.3e1 / 0.4e1*_hc10[15]*_hc1[1]*_hc8[0]*_t176*_t5*_t641 - 0.1e1 / 0.8e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t198*_t2095*_t53 - 0.3e1 / 0.8e1*_hc1[1]*_hc8[0]*_hc9[25]*_t198*_t2095*_t53 - 0.3e1 / 0.8e1*_hc1[2]*_hc8[0]*_t198*_t2095*_t53*_t665 - _hc8[0]*_t2135*_t54 - 0.1e1 / 0.4e1*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t660 - 0.1e1 / 0.16e2*_hc8[1]*_t17*_t19*_t2099*_t5*_t53*_t54 - 0.1e1 / 0.16e2*_hc8[2]*_t176*_t198*_t214*_t215*_t54*_t645 - 0.1e1 / 0.192e3*_hc8[3]*_t39*_t53*_t54*_t641*_t828 - _t2093 + _t2098 - _t2103 + (0.3e1 / 0.8e1)*_t2105*_t663 + (0.3e1 / 0.8e1)*_t2108 + (0.1e1 / 0.8e1)*_t2113 + (0.1e1 / 0.32e2)*_t2115 + _t2117*_t2119 + _t2119*_t2120 + (0.1e1 / 0.32e2)*_t2122 + (0.3e1 / 0.4e1)*_t2124 + (0.3e1 / 0.4e1)*_t2125 + _t2126*_t2127 + _t2128*_t482 + (0.3e1 / 0.2e1)*_t2130;
  const double _t2137 = -_t2*_t2136;
  const double _t2141 = (0.1e1 / 0.16e2)*_hc7[1]*_t2099*_t24*_t25*_t26*_t30 + (0.1e1 / 0.768e3)*_hc7[3]*_t1342*_t2131*_t2132*_t255*_t641 - 0.1e1 / 0.64e2*_t2134 - _t2138 + _t2139 - _t2140;
  const double _t2142 = _hc8[0]*_t683;
  const double _t2143 = _hc1[1]*_t684;
  const double _t2144 = _t2143*_t662;
  const double _t2145 = _t667*_t684;
  const double _t2146 = (0.1e1 / 0.8e1)*_t2118;
  const double _t2147 = _t1808*_t661;
  const double _t2148 = -_hc10[15]*_hc1[1]*_hc8[0]*_t176*_t5*_t641 - 0.1e1 / 0.12e2*_hc8[2]*_t176*_t198*_t214*_t215*_t54*_t645 + _t1970*_t482 + _t2124 + _t2125 + _t2126*_t698;
  const double _t2149 = -0.1e1 / 0.4e1*_hc10[15]*_hc1[1]*_hc8[0]*_t183*_t5*_t641 - 0.1e1 / 0.4e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t198*_t2095*_t53 - 0.3e1 / 0.4e1*_hc1[1]*_hc8[0]*_hc9[25]*_t198*_t2095*_t53 - 0.3e1 / 0.4e1*_hc1[2]*_hc8[0]*_t198*_t2095*_t53*_t665 - _hc8[0]*_t2141*_t54 - 0.1e1 / 0.6e1*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t660 - 0.1e1 / 0.6e1*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t683 - 0.1e1 / 0.8e1*_hc8[1]*_t17*_t19*_t2099*_t5*_t53*_t54 - 0.1e1 / 0.48e2*_hc8[2]*_t183*_t198*_t214*_t215*_t54*_t645 - 0.1e1 / 0.96e2*_hc8[3]*_t39*_t53*_t54*_t641*_t828 + _t171*_t2142 + _t1796*_t545 + (0.3e1 / 0.4e1)*_t2105*_t663 + (0.3e1 / 0.4e1)*_t2108 + (0.1e1 / 0.4e1)*_t2113 + (0.1e1 / 0.16e2)*_t2115 + _t2117*_t2146 + _t2120*_t2146 + (0.1e1 / 0.16e2)*_t2122 + _t2130 - _t2138 + _t2139 - _t2140 + (0.1e1 / 0.4e1)*_t2144 + (0.1e1 / 0.4e1)*_t2145 + (0.1e1 / 0.12e2)*_t2147 + _t2148;
  const double _t2150 = -_t2*_t2149;
  const double _t2153 = (0.1e1 / 0.8e1)*_hc7[1]*_t2099*_t24*_t25*_t26*_t30 + (0.1e1 / 0.384e3)*_hc7[3]*_t1342*_t2131*_t2132*_t255*_t641 - _t2102 - 0.1e1 / 0.32e2*_t2134 - _t2151 + _t2152;
  const double _t2154 = _hc8[0]*_t695;
  const double _t2155 = 0.2e1*_t2142;
  const double _t2156 = (0.1e1 / 0.4e1)*_t2118;
  const double _t2157 = -_hc10[15]*_hc1[1]*_hc8[0]*_t183*_t5*_t641 - 0.1e1 / 0.2e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t198*_t2095*_t53 - 0.3e1 / 0.2e1*_hc1[1]*_hc8[0]*_hc9[25]*_t198*_t2095*_t53 - 0.3e1 / 0.2e1*_hc1[2]*_hc8[0]*_t198*_t2095*_t53*_t665 - _hc8[0]*_t2153*_t54 - 0.1e1 / 0.3e1*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t683 - 0.1e1 / 0.12e2*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t695 - 0.1e1 / 0.4e1*_hc8[1]*_t17*_t19*_t2099*_t5*_t53*_t54 - 0.1e1 / 0.12e2*_hc8[2]*_t183*_t198*_t214*_t215*_t54*_t645 - 0.1e1 / 0.48e2*_hc8[3]*_t39*_t53*_t54*_t641*_t828 + _t171*_t2155 + _t1808*_t698 + _t1970*_t545 - _t2102 + (0.3e1 / 0.2e1)*_t2105*_t663 + (0.3e1 / 0.2e1)*_t2108 + (0.1e1 / 0.2e1)*_t2113 + (0.1e1 / 0.8e1)*_t2115 + _t2117*_t2156 + _t2120*_t2156 + (0.1e1 / 0.8e1)*_t2122 + _t2144 + _t2145 + _t2148 - _t2151 + _t2152 + _t2154*_t685;
  const double _t2158 = -_t2*_t2157;
  const double _t2162 = _t1114*_t2106;
  const double _t2163 = (0.1e1 / 0.2e1)*_t2118;
  const double _t2164 = 0.3e1*_t684;
  const double _t2165 = (0.1e1 / 0.2e1)*_t670;
  const double _t2166 = 0.3e1*_t2154;
  const double _t2167 = (0.1e1 / 0.4e1)*_hc7[1]*_t2099*_t24*_t25*_t26*_t30 + (0.1e1 / 0.192e3)*_hc7[3]*_t1342*_t2131*_t2132*_t255*_t641 + _t2097 - 0.1e1 / 0.16e2*_t2134 - _t2159 - _t2161;
  const double _t2168 = -0.3e1*_hc10[15]*_hc1[1]*_hc8[0]*_t183*_t5*_t641 - _hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t198*_t2095*_t53 - 0.3e1*_hc1[1]*_hc8[0]*_hc9[25]*_t198*_t2095*_t53 + _hc1[1]*_t2164*_t662 - 0.3e1*_hc1[2]*_hc8[0]*_t198*_t2095*_t53*_t665 - _hc8[0]*_t2167*_t54 - 0.1e1 / 0.2e1*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t695 - 0.1e1 / 0.2e1*_hc8[1]*_t17*_t19*_t2099*_t5*_t53*_t54 - 0.1e1 / 0.4e1*_hc8[2]*_t183*_t198*_t214*_t215*_t54*_t645 - 0.1e1 / 0.24e2*_hc8[3]*_t39*_t53*_t54*_t641*_t828 + _t171*_t2166 + _t2097 + 0.3e1*_t2105*_t663 + _t2113 + (0.1e1 / 0.4e1)*_t2115 + _t2117*_t2163 + _t2120*_t2163 + (0.1e1 / 0.4e1)*_t2122 + _t2147 - _t2159 - _t2161 + _t2162*_t701 + _t2164*_t667 + _t2165*_t545;
  const double _t2169 = _t662*_t702;
  const double _t2170 = _hc1[3]*_t132;
  const double _t2171 = _t2170*_t666;
  const double _t2172 = _t185*_t2171;
  const double _t2173 = _hc8[2]*_t1798;
  const double _t2174 = _t185*_t1977;
  const double _t2175 = _t2045*_t673;
  const double _t2176 = _t176*_t613;
  const double _t2177 = _t185*_t2175 + _t186*_t2176;
  const double _t2178 = -0.1e1 / 0.4e1*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t5*_t53*_t641*_t9 - 0.1e1 / 0.24e2*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t5*_t53*_t641*_t9 + _t1668*_t2173 + _t186*_t2129 + (0.1e1 / 0.4e1)*_t2169 + (0.1e1 / 0.4e1)*_t2172 + _t2174*_t672 + _t2177;
  const double _t2179 = -_t2*_t2178;
  const double _t2180 = _t662*_t706;
  const double _t2181 = _t188*_t2171;
  const double _t2182 = _t188*_t1977;
  const double _t2183 = _t188*_t2175 + _t189*_t2176;
  const double _t2184 = -0.1e1 / 0.4e1*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t5*_t53*_t641 - 0.1e1 / 0.24e2*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t5*_t53*_t641 + _t1683*_t2173 + _t189*_t2129 + (0.1e1 / 0.4e1)*_t2180 + (0.1e1 / 0.4e1)*_t2181 + _t2182*_t672 + _t2183;
  const double _t2185 = -_t2*_t2184;
  const double _t2186 = _hc1[2]*_t684;
  const double _t2187 = _t185*_t2186;
  const double _t2188 = _t174*_t183;
  const double _t2189 = (0.1e1 / 0.12e2)*_t2188;
  const double _t2190 = _hc8[2]*_t1845;
  const double _t2191 = _t185*_t1976;
  const double _t2192 = _t686*_t687;
  const double _t2193 = -0.1e1 / 0.2e1*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t5*_t53*_t641*_t9 - 0.1e1 / 0.12e2*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t5*_t53*_t641*_t9 + _t1668*_t2190 + _t186*_t2142 + _t186*_t2189 + (0.1e1 / 0.2e1)*_t2169 + (0.1e1 / 0.2e1)*_t2172 + _t2177 + _t2187*_t700 + _t2191*_t2192;
  const double _t2194 = -_t2*_t2193;
  const double _t2195 = _t188*_t2186;
  const double _t2196 = _t188*_t1976;
  const double _t2197 = -0.1e1 / 0.2e1*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t5*_t53*_t641 - 0.1e1 / 0.12e2*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t5*_t53*_t641 + _t1683*_t2190 + _t189*_t2142 + _t189*_t2189 + (0.1e1 / 0.2e1)*_t2180 + (0.1e1 / 0.2e1)*_t2181 + _t2183 + _t2192*_t2196 + _t2195*_t700;
  const double _t2198 = -_t2*_t2197;
  const double _t2199 = _hc8[2]*_t1892;
  const double _t2200 = _hc1[2]*_t185;
  const double _t2201 = _hc10[15]*_t198*_t691;
  const double _t2202 = _t1975*_t2201;
  const double _t2203 = _t185*_t2045;
  const double _t2204 = (0.1e1 / 0.3e1)*_t2188;
  const double _t2205 = -_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t5*_t53*_t641*_t9 - 0.1e1 / 0.6e1*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t5*_t53*_t641*_t9 + _t1668*_t2199 + _t186*_t2154 + _t186*_t2204 + _t2169 + _t2172 + _t2200*_t2202 + _t2203*_t696;
  const double _t2206 = _hc1[2]*_t188;
  const double _t2207 = _t188*_t2045;
  const double _t2208 = -_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t5*_t53*_t641 - 0.1e1 / 0.6e1*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t5*_t53*_t641 + _t1683*_t2199 + _t189*_t2154 + _t189*_t2204 + _t2180 + _t2181 + _t2202*_t2206 + _t2207*_t696;
  const double _t2209 = _t2170*_t715;
  const double _t2210 = _t2209*_t700 + _t673*_t716 + _t703*_t716;
  const double _t2211 = -_t2*_t2210;
  const double _t2212 = _t2170*_t718;
  const double _t2213 = _t2212*_t700 + _t673*_t719 + _t703*_t719;
  const double _t2214 = -_t2*_t2213;
  const double _t2215 = _t2170*_t723;
  const double _t2216 = _t2215*_t700 + _t673*_t724 + _t703*_t724;
  const double _t2217 = -_t2*_t2216;
  const double _t2218 = _t170*_t2170;
  const double _t2219 = _t2218*_t715 + _t684*_t716 + _t710*_t716;
  const double _t2220 = _t2218*_t718 + _t684*_t719 + _t710*_t719;
  const double _t2221 = _t2218*_t723 + _t684*_t724 + _t710*_t724;
  const double _t2222 = ((_hc9[5]) * (_hc9[5]) * (_hc9[5]));
  const double _t2224 = _t2222*_t2223;
  const double _t2225 = _hc1[3]*_t2224;
  const double _t2226 = _t132*_t2225;
  const double _t2227 = _t188*_t715;
  const double _t2228 = _t2170*_t2227;
  const double _t2229 = _t185*_t723;
  const double _t2230 = _t2170*_t2229;
  const double _t2231 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t2233 = _t2231*_t2232;
  const double _t2234 = _hc1[3]*_t2233;
  const double _t2235 = _t132*_t2234;
  const double d3F_dna3 = _t111*_t734*nb + _t2*(-_t727*_t729 - _t730*_t731 - _t732*_t733 - _t826 - _t861 - _t969 - _t970) - _t236*_t733 - _t238*_t733 - _t247*_t748 + _t247*_t751 - _t309*_t764 + 0.3e1*_t314 + 0.3e1*_t337 + 0.6e1*_t339 + _t736*na - _t739*na - _t749*_t764 + _t784*na - _t804*na - _t805*na - _t971*nb + _t972*nb + _t975;
  const double d3F_dna2_dnb = -_t1022*_t59 + _t1046*_t118 + _t1102*nb - _t1104*na + _t1105*na*nb - _t1107*_t237 - _t1107*_t239 - _t1110*na + _t1112 + _t2*(_hc8[0]*_t1073*_t54 + _hc8[0]*_t1095*_t53 + 0.2e1*_hc8[0]*_t122*_t412 + 0.2e1*_hc8[0]*_t131*_t399 + _hc8[0]*_t151*_t336 + _hc8[0]*_t156*_t313 + (0.28e2 / 0.27e2)*_hc8[1]*_t122*_t161*_t17*_t19*_t54*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t131*_t161*_t17*_t19*_t53*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t151*_t161*_t17*_t19*_t54*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t156*_t161*_t17*_t19*_t53*_t7 + (0.8e1 / 0.27e2)*_hc8[2]*_t122*_t213*_t214*_t215*_t54*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t131*_t213*_t214*_t215*_t53*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t151*_t213*_t214*_t215*_t54*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t156*_t213*_t214*_t215*_t53*_t6 - _t1072 - _t1100 - _t418*_t726 - _t418*_t730 - _t424*_t732) + _t340 + _t428;
  const double d3F_dna_dnb2 = _t1046*_t148 + _t1102*na + _t1112 - _t1138*_t59 - _t1184*nb + _t1185*na*nb - _t1186*_t417 - _t1186*_t419 - _t1187*_t389 + _t2*(_hc8[0]*_t1163*_t54 + _hc8[0]*_t1179*_t53 + _hc8[0]*_t122*_t459 + _hc8[0]*_t131*_t453 + 0.2e1*_hc8[0]*_t151*_t412 + 0.2e1*_hc8[0]*_t156*_t399 + (0.14e2 / 0.27e2)*_hc8[1]*_t122*_t161*_t17*_t19*_t54*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t131*_t161*_t17*_t19*_t53*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t151*_t161*_t17*_t19*_t54*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t156*_t161*_t17*_t19*_t53*_t7 + (0.4e1 / 0.27e2)*_hc8[2]*_t122*_t213*_t214*_t215*_t54*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t131*_t213*_t214*_t215*_t53*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t151*_t213*_t214*_t215*_t54*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t156*_t213*_t214*_t215*_t53*_t6 - _t1100 - _t1162 - _t1180*_t418 - _t1181*_t418 - _t1182*_t424) + _t249 + _t462;
  const double d3F_dnb3 = -_t1048*_t764 - _t1146*_t764 + _t1189*nb - _t1191*nb - _t1194*_t381 + _t1202*nb + _t1242*_t151 - _t1243*na - _t1244*na + _t145*_t734*na + _t2*(-_t1180*_t731 - _t1181*_t731 - _t1182*_t733 - _t1216 - _t1217 - _t1241 - _t861) + _t381*_t751 - _t417*_t733 - _t419*_t733 + 0.3e1*_t454 + 0.3e1*_t460 - _t971*na + _t972*na + _t975;
  const double d3F_dna2_dgaa = _t1386;
  const double d3F_dna2_dgab = -_t1380*_t171 + _t1443*_t47 - _t1447*_t159 + _t1479*_t236 + _t1479*_t238 + _t1480*_t159 + _t1484 + _t2*(_t1405 + _t1431 + _t1478) + 0.2e1*_t568 + 0.2e1*_t574 + 0.2e1*_t575;
  const double d3F_dna2_dgbb = _t1386;
  const double d3F_dna_dnb_dgaa = _t1540;
  const double d3F_dna_dnb_dgab = _t1484 + _t2*((0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t122*_t17*_t19*_t463 + (0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t151*_t17*_t19*_t463 + _hc8[0]*_t122*_t610 + _hc8[0]*_t131*_t607 + _hc8[0]*_t151*_t573 + _hc8[0]*_t156*_t567 + _hc8[0]*_t1567*_t54 + _hc8[0]*_t1576*_t53 + _hc8[0]*_t183*_t412 + (0.1e1 / 0.6e1)*_hc8[1]*_t122*_t156*_t162*_t17*_t19*_t5 + (0.1e1 / 0.6e1)*_hc8[1]*_t131*_t151*_t162*_t17*_t19*_t5 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t162*_t17*_t19*_t53*_t54 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t183*_t19*_t54*_t7 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t19*_t399*_t5*_t54 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t19*_t412*_t5*_t53 + (0.4e1 / 0.27e2)*_hc8[2]*_t183*_t213*_t214*_t215*_t54*_t6 + (0.5e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t53*_t54 + (0.2e1 / 0.27e2)*_hc8[3]*_t41*_t53*_t54*_t7*_t828 - _t1288 - _t1289 - _t1293 - _t1294 - _t1399 - _t1402 - _t1410*_t418 - _t1411*_t418 - _t1412*_t418 - _t1453 - _t1531 - _t1566 - _t1577 - _t1578 - _t1579*_t418 - _t1580*_t418 - _t1581*_t418 - _t1583 - _t1584) + _t580 + _t615;
  const double d3F_dna_dnb_dgbb = _t1540;
  const double d3F_dnb2_dgaa = _t1622;
  const double d3F_dnb2_dgab = _t1479*_t417 + _t1479*_t419 + _t1484 - _t159*_t1638 + _t159*_t1652 - _t1618*_t171 + _t1651*na + _t2*(_t1405 + _t1633 + _t1650) + 0.2e1*_t608 + 0.2e1*_t611 + 0.2e1*_t612;
  const double d3F_dnb2_dgbb = _t1622;
  const double d3F_dna2_dta = -_t1380*_t186 + _t1654 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t122*_t17*_t19*_t65*_t7*_t9 + 0.2e1*_hc8[0]*_t122*_t621 + _hc8[0]*_t1664*_t53 - _t1665 - _t1666 - _t1669) + 0.2e1*_t622;
  const double d3F_dna2_dtb = -_t1380*_t189 + _t1670 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t122*_t17*_t19*_t65*_t7 + 0.2e1*_hc8[0]*_t122*_t628 + _hc8[0]*_t1680*_t53 - _t1681 - _t1682 - _t1684) + 0.2e1*_t629;
  const double d3F_dna_dnb_dta = _t1654 + _t2*((0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t122*_t17*_t19*_t65*_t7*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t151*_t17*_t19*_t65*_t7*_t9 + _hc8[0]*_t122*_t633 + _hc8[0]*_t151*_t621 + _hc8[0]*_t1691*_t53 - _t1530*_t186 - _t1669 - _t616*_t621 - _t616*_t633) + _t623 + _t635;
  const double d3F_dna_dnb_dtb = _t1670 + _t2*((0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t122*_t17*_t19*_t65*_t7 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t151*_t17*_t19*_t65*_t7 + _hc8[0]*_t122*_t637 + _hc8[0]*_t151*_t628 + _hc8[0]*_t1699*_t53 - _t1530*_t189 - _t1684 - _t616*_t628 - _t616*_t637) + _t630 + _t639;
  const double d3F_dnb2_dta = -_t1618*_t186 + _t1654 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t151*_t17*_t19*_t65*_t7*_t9 + 0.2e1*_hc8[0]*_t151*_t633 + _hc8[0]*_t1701*_t53 - _t1669 - _t1702 - _t1703) + 0.2e1*_t634;
  const double d3F_dnb2_dtb = -_t1618*_t189 + _t1670 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t151*_t17*_t19*_t65*_t7 + 0.2e1*_hc8[0]*_t151*_t637 + _hc8[0]*_t1705*_t53 - _t1684 - _t1706 - _t1707) + 0.2e1*_t638;
  const double d3F_dna_dgaa2 = _t1801;
  const double d3F_dna_dgaa_dgab = _t1848;
  const double d3F_dna_dgaa_dgbb = _t1801;
  const double d3F_dna_dgab2 = _t2*(_t1864 + _t1899) - _t699;
  const double d3F_dna_dgab_dgbb = _t1848;
  const double d3F_dna_dgbb2 = _t1801;
  const double d3F_dnb_dgaa2 = _t1930;
  const double d3F_dnb_dgaa_dgab = _t1955;
  const double d3F_dnb_dgaa_dgbb = _t1930;
  const double d3F_dnb_dgab2 = _t2*(_t1864 + _t1972) - _t699;
  const double d3F_dnb_dgab_dgbb = _t1955;
  const double d3F_dnb_dgbb2 = _t1930;
  const double d3F_dna_dgaa_dta = _t1992;
  const double d3F_dna_dgaa_dtb = _t2002;
  const double d3F_dna_dgab_dta = _t2*(_t2009 + _t2017) - _t711;
  const double d3F_dna_dgab_dtb = _t2*(_t2020 + _t2026) - _t712;
  const double d3F_dna_dgbb_dta = _t1992;
  const double d3F_dna_dgbb_dtb = _t2002;
  const double d3F_dnb_dgaa_dta = _t2034;
  const double d3F_dnb_dgaa_dtb = _t2041;
  const double d3F_dnb_dgab_dta = _t2*(_t2009 + _t2049) - _t711;
  const double d3F_dnb_dgab_dtb = _t2*(_t2020 + _t2054) - _t712;
  const double d3F_dnb_dgbb_dta = _t2034;
  const double d3F_dnb_dgbb_dtb = _t2041;
  const double d3F_dna_dta2 = _t2*(_t2055 + _t2060) - _t717;
  const double d3F_dna_dta_dtb = _t2*(_t2061 + _t2067) - _t720;
  const double d3F_dna_dtb2 = _t2*(_t2068 + _t2075) - _t725;
  const double d3F_dnb_dta2 = _t2*(_t2055 + _t2081) - _t717;
  const double d3F_dnb_dta_dtb = _t2*(_t2061 + _t2084) - _t720;
  const double d3F_dnb_dtb2 = _t2*(_t2068 + _t2088) - _t725;
  const double d3F_dgaa3 = _t2137;
  const double d3F_dgaa2_dgab = _t2150;
  const double d3F_dgaa2_dgbb = _t2137;
  const double d3F_dgaa_dgab2 = _t2158;
  const double d3F_dgaa_dgab_dgbb = _t2150;
  const double d3F_dgaa_dgbb2 = _t2137;
  const double d3F_dgab3 = -_t2*_t2168;
  const double d3F_dgab2_dgbb = _t2158;
  const double d3F_dgab_dgbb2 = _t2150;
  const double d3F_dgbb3 = _t2137;
  const double d3F_dgaa2_dta = _t2179;
  const double d3F_dgaa2_dtb = _t2185;
  const double d3F_dgaa_dgab_dta = _t2194;
  const double d3F_dgaa_dgab_dtb = _t2198;
  const double d3F_dgaa_dgbb_dta = _t2179;
  const double d3F_dgaa_dgbb_dtb = _t2185;
  const double d3F_dgab2_dta = -_t2*_t2205;
  const double d3F_dgab2_dtb = -_t2*_t2208;
  const double d3F_dgab_dgbb_dta = _t2194;
  const double d3F_dgab_dgbb_dtb = _t2198;
  const double d3F_dgbb2_dta = _t2179;
  const double d3F_dgbb2_dtb = _t2185;
  const double d3F_dgaa_dta2 = _t2211;
  const double d3F_dgaa_dta_dtb = _t2214;
  const double d3F_dgaa_dtb2 = _t2217;
  const double d3F_dgab_dta2 = -_t2*_t2219;
  const double d3F_dgab_dta_dtb = -_t2*_t2220;
  const double d3F_dgab_dtb2 = -_t2*_t2221;
  const double d3F_dgbb_dta2 = _t2211;
  const double d3F_dgbb_dta_dtb = _t2214;
  const double d3F_dgbb_dtb2 = _t2217;
  const double d3F_dta3 = -_t2*_t2226;
  const double d3F_dta2_dtb = -_t2*_t2228;
  const double d3F_dta_dtb2 = -_t2*_t2230;
  const double d3F_dtb3 = -_t2*_t2235;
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
  const double _t2236 = pow(_t2, -0.31e2 / 0.6e1);
  const double _t2241 = (0.7e1 / 0.18e2)*_t77;
  const double _t2245 = (0.7e1 / 0.9e1)*_t77;
  const double _t2250 = (0.1e1 / 0.4e1)*_t30;
  const double _t2254 = (_t86 * _t86 * _t86 * _t86);
  const double _t2256 = 0.24e2*_t105;
  const double _t2257 = _t1*_t2256;
  const double _t2258 = -_t209 + _t2257;
  const double _t2262 = (_t262 * _t262);
  const double _t2263 = _t1*_t1029;
  const double _t2264 = _t2263 - _t793;
  const double _t2265 = -_t2264;
  const double _t2269 = 0.6e1*_t37;
  const double _t2270 = 0.6e1*na;
  const double _t2271 = 0.6e1*nb;
  const double _t2272 = _t2270 - _t2271;
  const double _t2273 = -_t2269 + _t2272*_t58;
  const double _t2275 = 0.4e1*na;
  const double _t2276 = -_t1403 + _t2275;
  const double _t2277 = -_t2276*_t58;
  const double _t2278 = -_t2277 - _t48;
  const double _t2279 = -_t260 + _t58*_t94;
  const double _t2280 = _t1*_t806;
  const double _t2328 = 0.3e1*_t262;
  const double _t2329 = 0.3e1*_t810;
  const double _t2333 = _t14*_t728;
  const double _t2334 = (0.140e3 / 0.81e2)*_t491;
  const double _t2335 = 0.144e3*_t39;
  const double _t2336 = _t159*_t2335;
  const double _t2337 = _t11*_t1279;
  const double _t2338 = _t14*_t2334;
  const double _t2339 = _t14*_t973;
  const double _t2340 = (0.140e3 / 0.27e2)*_t836;
  const double _t2345 = 0.384e3*_t105;
  const double _t2348 = 0.288e3*_t39;
  const double _t2349 = _t37*nb;
  const double _t2350 = 0.48e2*_t2349;
  const double _t2351 = 0.96e2*_t377;
  const double _t2356 = 0.384e3*nb;
  const double _t2361 = _t1108*na;
  const double _t2364 = _t796*_t95;
  const double _t2365 = 0.52800e5*_t2364;
  const double _t2366 = _t108*_t97;
  const double _t2367 = 0.51840e5*_t2366;
  const double _t2368 = _t107*_t99;
  const double _t2369 = 0.18816e5*_t2368;
  const double _t2370 = _t101*_t106;
  const double _t2371 = 0.4800e4*_t2370;
  const double _t2372 = _t105*_t94;
  const double _t2373 = 0.96e2*_t39;
  const double _t2374 = _t38*_t41;
  const double _t2375 = _t40*_t43;
  const double _t2376 = pow(_t2, -0.14e2);
  const double _t2377 = _t42*_t45;
  const double _t2378 = _t291*_t44;
  const double _t2379 = _t2373 + 0.1920e4*_t2374 + 0.10080e5*_t2375 + 0.17160e5*_t2376*_t46 + 0.32256e5*_t2377 + 0.67320e5*_t2378;
  const double _t2381 = _t2351*na;
  const double _t2382 = 0.192e3*_t377;
  const double _t2386 = _t2350*_t262;
  const double _t2387 = _t2350*_t47;
  const double _t2389 = 0.96e2*_t2349;
  const double _t2394 = 0.192e3*_t752;
  const double _t2395 = _t2381*_t47;
  const double _t2400 = _t1187*_t86;
  const double _t2403 = _t110*_t2361;
  const double _t2406 = _t47*_t764;
  const double _t2408 = _t57 - 0.8e1*nb;
  const double _t2409 = -_t2408*_t58 + _t294;
  const double _t2413 = _t2350*na;
  const double _t2414 = _t110*_t2413;
  const double _t2415 = _t159*_t2348;
  const double _t2424 = _t321*ta;
  const double _t2429 = _t125*ta;
  const double _t2430 = (0.28e2 / 0.3e1)*_t201;
  const double _t2431 = _t7*_t941;
  const double _t2445 = (0.80e2 / 0.9e1)*_t2424;
  const double _t2446 = _t322*ta;
  const double _t2473 = (0.8e1 / 0.3e1)*_t1106;
  const double _t2478 = _t6*_t832;
  const double _t2479 = (0.112e3 / 0.27e2)*_t2478;
  const double _t2481 = (0.560e3 / 0.81e2)*_t836;
  const double _t2484 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t2485 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t2487 = 0.192e3*_t58;
  const double _t2490 = _t2413*_t47;
  const double _t2494 = -_t1029 + _t2257;
  const double _t2495 = _t1*_t58;
  const double _t2497 = 0.3e1*_t2495;
  const double _t2498 = _t2263 - 0.4e1*_t58;
  const double _t2499 = -_t2498;
  const double _t2500 = _t813*_t986;
  const double _t2550 = 0.2e1*_t977;
  const double _t2552 = (0.28e2 / 0.27e2)*_t161;
  const double _t2556 = _t741*nb;
  const double _t2558 = _t58*na;
  const double _t2559 = 0.24e2*_t2558;
  const double _t2561 = 0.288e3*nb;
  const double _t2562 = 0.216e3*_t39;
  const double _t2565 = 0.2880e4*_t2366;
  const double _t2566 = 0.1344e4*_t2368;
  const double _t2567 = 0.480e3*_t2370;
  const double _t2568 = _t105*_t143;
  const double _t2569 = 0.26400e5*_t2364;
  const double _t2570 = -0.17160e5*_t2376*_t46;
  const double _t2571 = _t209 + 0.240e3*_t2374 + 0.840e3*_t2375 + 0.2016e4*_t2377 + _t2570 - 0.7920e4*_t291*_t44;
  const double _t2574 = _t47*_t734;
  const double _t2575 = 0.72e2*_t752;
  const double _t2580 = 0.24e2*_t377;
  const double _t2583 = _t144*_t2556;
  const double _t2587 = _t47*_t748;
  const double _t2589 = 0.48e2*_t1;
  const double _t2590 = _t105*_t2589;
  const double _t2591 = _t2590*nb;
  const double _t2592 = _t1*_t1042;
  const double _t2593 = 0.96e2*_t2592;
  const double _t2594 = _t105*_t159;
  const double _t2597 = _t47*_t751;
  const double _t2598 = _t144*_t753;
  const double _t2601 = _t378*_t47;
  const double _t2604 = _t363*_t817;
  const double _t2607 = _t817*(-_t2276*_t58 - _t2277 - _t362);
  const double _t2609 = _t159*_t2257;
  const double _t2612 = _t110*_t764;
  const double _t2614 = _t159*_t2590;
  const double _t2616 = _t159*_t2562;
  const double _t2619 = _t149*_t86;
  const double _t2620 = _t149*_t262;
  const double _t2622 = _t1*nb;
  const double _t2623 = _t105*_t2622*_t57;
  const double _t2624 = _t262*_t780;
  const double _t2627 = _t264*_t986;
  const double _t2628 = _t2609*_t47;
  const double _t2649 = _t153*tb;
  const double _t2675 = (0.28e2 / 0.9e1)*_t2478;
  const double _t2676 = _t216*_t2478;
  const double _t2677 = (0.28e2 / 0.27e2)*_t2676;
  const double _t2680 = 0.96e2*_t58;
  const double _t2682 = 0.36e2*_t2349*na;
  const double _t2694 = _t260 + _t58*_t94;
  const double _t2696 = _t264*_t436;
  const double _t2698 = 0.4e1*_t2374;
  const double _t2718 = 0.64e2*_t58;
  const double _t2720 = _t1101*na;
  const double _t2726 = _t1101*_t137;
  const double _t2728 = _t159*_t2718;
  const double _t2736 = _t2720*_t47;
  const double _t2739 = _t1*_t286;
  const double _t2740 = _t2739*na;
  const double _t2741 = _t2739*nb;
  const double _t2745 = 0.112e3*_t2592;
  const double _t2748 = _t144*_t246;
  const double _t2751 = _t2408*_t58 + _t441;
  const double _t2753 = _t1588*nb;
  const double _t2755 = _t144*_t2361;
  const double _t2758 = _t159*_t2739;
  const double _t2760 = _t159*_t2373;
  const double _t2765 = _t1055*_t86;
  const double _t2768 = _t1118*_t436;
  const double _t2800 = (0.56e2 / 0.27e2)*_t2478;
  const double _t2801 = (0.56e2 / 0.27e2)*_t2676;
  const double _t2802 = (0.280e3 / 0.81e2)*_t836;
  const double _t2805 = 0.32e2*_t2349;
  const double _t2807 = _t2805*na;
  const double _t2809 = _t1118*_t1210;
  const double _t2810 = 0.3e1*_t432;
  const double _t2831 = _t1*_t1030;
  const double _t2834 = 0.96e2*_t2558;
  const double _t2837 = _t159*_t2256;
  const double _t2846 = _t1194*_t47;
  const double _t2849 = _t137*_t149;
  const double _t2850 = _t780*_t86;
  const double _t2851 = _t144*_t764;
  const double _t2852 = _t149*_t432;
  const double _t2870 = _t216*_t2675;
  const double _t2871 = (0.28e2 / 0.27e2)*_t2478;
  const double _t2874 = _t37*na;
  const double _t2875 = 0.48e2*_t2874;
  const double _t2877 = _t209 + _t2257;
  const double _t2878 = (_t137 * _t137 * _t137 * _t137);
  const double _t2879 = (_t432 * _t432);
  const double _t2880 = _t2263 + _t793;
  const double _t2881 = -_t2880;
  const double _t2882 = _t1214*_t432;
  const double _t2883 = _t2276*_t58 + _t48;
  const double _t2884 = _t2269 + _t2272*_t58;
  const double _t2885 = 0.3e1*_t1208;
  const double _t2886 = _t2487*na;
  const double _t2887 = _t144*_t2875;
  const double _t2888 = 0.96e2*_t2874;
  const double _t2889 = _t144*_t2381;
  const double _t2891 = _t144*_t2413;
  const double _t2897 = _t216*_t2479;
  const double _t2902 = (0.7e1 / 0.48e2)*_t77;
  const double _t2932 = (0.70e2 / 0.81e2)*_t491;
  const double _t2933 = (0.7e1 / 0.54e2)*_t217;
  const double _t2934 = _t1251*_t464;
  const double _t2943 = _t2587*_t86;
  const double _t3008 = _t216*_t463;
  const double _t3012 = (0.1e1 / 0.3e1)*_t65;
  const double _t3013 = _t162*_t3012;
  const double _t3023 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t3042 = (0.4e1 / 0.9e1)*_t1268;
  const double _t3043 = (0.7e1 / 0.9e1)*_t161;
  const double _t3065 = (0.7e1 / 0.27e2)*_t217;
  const double _t3066 = _t1251*_t485;
  const double _t3141 = (0.8e1 / 0.3e1)*_t1;
  const double _t3142 = _t159*_t3141;
  const double _t3143 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t3154 = _t1558*_t159;
  const double _t3162 = _t137*_t299;
  const double _t3163 = _t1161*_t47;
  const double _t3183 = _t1*_t491;
  const double _t3184 = _t162*_t3183;
  const double _t3226 = _t1*_t159;
  const double _t3250 = (0.8e1 / 0.9e1)*_t472;
  const double _t3278 = 0.3e1*_t1279;
  const double _t3303 = 0.6e1*_t1279;
  const double _t3317 = _t137*_t780;
  const double _t3318 = _t432*_t780;
  const double _t3486 = (0.7e1 / 0.54e2)*_t161;
  const double _t3489 = _t1718*_t32*_t39;
  const double _t3490 = _t1721*_t3489;
  const double _t3529 = _t39*_t645;
  const double _t3530 = (0.1e1 / 0.24e2)*_t3529;
  const double _t3548 = _t105*_t645;
  const double _t3549 = (0.1e1 / 0.18e2)*_t3548;
  const double _t3575 = (0.5e1 / 0.9e1)*_t217;
  const double _t3576 = (0.14e2 / 0.27e2)*_t213;
  const double _t3636 = _t3489*_t646;
  const double _t3637 = (0.1e1 / 0.144e3)*_t3636;
  const double _t3654 = _t641*_t728;
  const double _t3658 = (0.1e1 / 0.12e2)*_t3529;
  const double _t3665 = (0.1e1 / 0.9e1)*_t3548;
  const double _t3685 = (0.5e1 / 0.18e2)*_t217;
  const double _t3722 = (0.4e1 / 0.3e1)*_t645;
  const double _t3751 = (0.8e1 / 0.3e1)*_t472;
  const double _t3755 = (0.1e1 / 0.6e1)*_t3529;
  const double _t3763 = _t1856*_t645;
  const double _t3770 = (0.1e1 / 0.6e1)*_t1797;
  const double _t3772 = _t234*_t641;
  const double _t3773 = (0.8e1 / 0.9e1)*_t463;
  const double _t3775 = _t1420*_t1716;
  const double _t3776 = (0.4e1 / 0.9e1)*_t105;
  const double _t3777 = _t105*_t1420;
  const double _t3795 = (0.2e1 / 0.3e1)*_t661;
  const double _t3807 = _t1*_t645;
  const double _t3993 = _t1855*_t216;
  const double _t4011 = (0.7e1 / 0.27e2)*_t213;
  const double _t4127 = (0.1e1 / 0.32e2)*_t2099;
  const double _t4130 = (0.1e1 / 0.16e2)*_t30;
  const double _t4137 = (0.1e1 / 0.8e1)*_t30;
  const double _t4140 = (0.1e1 / 0.32e2)*_t30;
  const double _t4164 = _t2095*_t463;
  const double _t4168 = _t1506*_t646;
  const double _t4170 = _t2099*_t65;
  const double _t4171 = (0.1e1 / 0.12e2)*_t4170;
  const double _t4172 = (0.1e1 / 0.1152e4)*_t641;
  const double _t4192 = _t2095*_t39;
  const double _t4193 = (0.1e1 / 0.16e2)*_t4192;
  const double _t4211 = (0.1e1 / 0.32e2)*_t2121;
  const double _t4215 = (0.1e1 / 0.16e2)*_t2104;
  const double _t4221 = (0.1e1 / 0.8e1)*_t2121;
  const double _t4234 = _t1506*_t645;
  const double _t4235 = (0.1e1 / 0.24e2)*_t4234;
  const double _t4240 = _t1506*_t653;
  const double _t4246 = (0.1e1 / 0.16e2)*_t2099;
  const double _t4272 = (0.1e1 / 0.8e1)*_t4192;
  const double _t4283 = (0.1e1 / 0.16e2)*_t2121;
  const double _t4285 = (0.1e1 / 0.8e1)*_t2104;
  const double _t4288 = (0.1e1 / 0.4e1)*_t2121;
  const double _t4299 = (0.1e1 / 0.8e1)*_t2099;
  const double _t4314 = (0.1e1 / 0.4e1)*_t4192;
  const double _t4321 = (0.1e1 / 0.4e1)*_t2104;
  const double _t4327 = _t1506*_t677;
  const double _t4329 = _t1506*_t691;
  const double _t4333 = (0.1e1 / 0.4e1)*_t2099;
  const double _t4358 = (0.1e1 / 0.2e1)*_t2104;
  const double _t4363 = (0.2e1 / 0.3e1)*_t105;
  const double _t4399 = _t216*_t4211;
  const double _t4429 = _t216*_t4283;
  const double _t4444 = _t216*_t4221;
  const double _t4460 = _t216*_t4288;
  const double _t4602 = pow(_t6, -0.7e1 / 0.2e1);
  const double _t4607 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t4618 = _t1279*_t2095;
  const double _t4622 = _t198*_t4607;
  const double _t4635 = (0.1e1 / 0.32e2)*_t4618;
  const double _t4651 = (0.1e1 / 0.16e2)*_t4618;
  const double _t4663 = (0.1e1 / 0.8e1)*_t4618;
  const double _t4671 = _t2095*_t3278;
  const double _t4674 = (0.1e1 / 0.4e1)*_t4618;
  const double _t4681 = (0.1e1 / 0.2e1)*_t4618;
  const double _t2237 = (0.43225e5 / 0.15552e5)*_t2236*_t29;
  const double _t2238 = _t253*_t862;
  const double _t2239 = _t250*_t991;
  const double _t2240 = _t250*_t869;
  const double _t2242 = _t2241*_t89;
  const double _t2243 = _t870*_t873;
  const double _t2244 = _t2243*_t258;
  const double _t2246 = _t257*_t877;
  const double _t2247 = _t27*_t7/pow(_t23, 0.5e1);
  const double _t2248 = _t2247*_t259;
  const double _t2249 = _t2248*_t870;
  const double _t2251 = _t2250*_t270;
  const double _t2252 = _t875*_t89;
  const double _t2253 = _t82*_t889;
  const double _t2255 = (0.1e1 / 0.2e1)*_hc5[14];
  const double _t2259 = (0.1e1 / 0.2e1)*_hc5[5];
  const double _t2260 = (0.1e1 / 0.2e1)*_hc6[5];
  const double _t2261 = (0.1e1 / 0.2e1)*_hc6[14];
  const double _t2266 = (0.1e1 / 0.2e1)*_t349;
  const double _t2267 = _t262*_t884;
  const double _t2268 = _t266*_t981;
  const double _t2274 = (0.1e1 / 0.2e1)*_t987;
  const double _t2281 = (0.1e1 / 0.2e1)*_t983;
  const double _t2341 = -_hc3[11]*_t68 - _hc3[13]*_t64;
  const double _t2342 = -_hc3[11]*_t64 - _hc3[8]*_t68;
  const double _t2343 = _hc3[10]*_t200 + _hc3[7]*_t221 - _t2341*_t64 - _t2342*_t68;
  const double _t2344 = _t115*_t504;
  const double _t2346 = -0.480e3*_t1042*_t59 + _t1046*_t851 - _t2336*_t854 - _t2344*((0.1820e4 / 0.243e3)*_hc3[1]*_t1279*_t67 + _hc3[5]*_t2338 + _hc4[1]*_t2338 + (0.1e1 / 0.216e3)*_hc4[4]*_t215*_t2337 - _t1249*_t2340 + _t1856*_t842 - _t196*_t2339 + (0.40e2 / 0.81e2)*_t199*_t213 + _t2333*_t847 - _t64*(-_hc3[9]*_t844 + (0.4e1 / 0.9e1)*_t11*_t13*_t65*_t845 - _t1253*_t837 + (0.28e2 / 0.27e2)*_t161*_t17*_t19*_t7*_t846 - _t2343*_t68 - _t64*(_hc3[10]*_t221 + _hc3[12]*_t200 - _t2341*_t68 - _t64*(-_hc3[13]*_t68 - _hc3[14]*_t64))) - _t68*(-_hc3[6]*_t844 + (0.4e1 / 0.9e1)*_t11*_t13*_t65*_t846 - _t1256*_t837 + (0.28e2 / 0.27e2)*_t161*_t17*_t19*_t7*_t848 - _t2343*_t64 - _t68*(_hc3[3]*_t221 + _hc3[7]*_t200 - _t2342*_t64 - _t68*(-_hc3[4]*_t68 - _hc3[8]*_t64))) + _t849*_t974) + _t2345*_t839*na;
  const double _t2352 = _t2351*_t296;
  const double _t2353 = _t2351*_t854;
  const double _t2354 = _t230*_t377;
  const double _t2355 = 0.192e3*_t2354;
  const double _t2357 = _t2356*_t857;
  const double _t2358 = _t230*na;
  const double _t2359 = _t2358*nb;
  const double _t2360 = _t205*_t295;
  const double _t2362 = _t70*_t801;
  const double _t2363 = _t110*_t851;
  const double _t2380 = _t36*_t365;
  const double _t2383 = _t1109*_t811;
  const double _t2384 = _t1109*_t815;
  const double _t2385 = _t118*_t295;
  const double _t2388 = _t110*_t305;
  const double _t2390 = _t2389*_t765;
  const double _t2391 = _t247*nb;
  const double _t2392 = _t247*na;
  const double _t2393 = _t105*_t2392;
  const double _t2396 = _t1047*_t262;
  const double _t2397 = _t117*_t149;
  const double _t2398 = _hc2[4]*_t116*_t149;
  const double _t2399 = _t241*_t850;
  const double _t2401 = _t242*_t810;
  const double _t2402 = _t1063*_t1109;
  const double _t2404 = _hc2[3]*_t760;
  const double _t2405 = _t2404*_t813;
  const double _t2407 = _t262*_t778;
  const double _t2410 = (0.1e1 / 0.27e2)*_hc3[6];
  const double _t2411 = _t1333*(_t1106*((0.4e1 / 0.81e2)*_hc3[2]*_t1106 + _t2410*_t63) + _t203 + _t63*((0.1e1 / 0.36e2)*_hc3[9]*_t63 + _t1106*_t2410));
  const double _t2412 = _t2411*_t264;
  const double _t2416 = _t1046*_t1063;
  const double _t2417 = _t262*_t823;
  const double _t2418 = _t1061*_t149;
  const double _t2419 = _t1063*_t2403;
  const double _t2420 = _t2400*_t761;
  const double _t2421 = _t1045*_t802 - _t1046*_t811 - _t1046*_t815 + _t1047*_t2386 + _t1049*_t2336 - _t1049*_t2351 + _t1055*_t1063*_t810 - _t1108*_t802 - _t1109*_t851 + _t118*_t2361*_t801 + _t1187*_t2401 + _t1187*_t2405 + _t2254*_t2398 + _t2258*_t2397 + _t2262*_t823 + _t2265*_t824 + _t2273*_t2418 + _t2278*_t2418 + _t2279*_t2418 - _t2336*_t296 + _t2336*_t754 + _t2345*_t774 - _t2348*_t2359 + _t2348*_t2391 - _t2348*_t373 - _t2348*_t839 + _t2350*_t2385 + _t2350*_t2388 - _t2350*_t740 - _t2350*_t775 - _t2351*_t754 + _t2352 + _t2353 + _t2355 - _t2356*_t2393 + _t2357 - _t2360*_t764 - _t2361*_t2362 - _t2361*_t2363 + _t2361*_t385*_t810 - _t2380*(-_t2365 - _t2367 - _t2369 - _t2371 - 0.288e3*_t2372 + _t2379) - _t2381*_t2385 - _t2381*_t2388 - _t2381*_t2396 + _t2381*_t740 + _t2381*_t775 - _t2381*_t819 - _t2382*_t309 - _t2382*_t749 + _t2383 + _t2384 + _t2386*_t385 + _t2387*_t762 + _t2387*_t779 + _t2390 - _t2394*_t765 - _t2395*_t762 - _t2395*_t779 + _t2399*_t2400 + _t2402*_t262 + _t2402*_t822 + _t2403*_t815 + _t2406*_t2407 + _t2406*_t2412 + _t2409*_t305*_t764 + _t2413*_t243*_t295 + _t2414*_t758 + _t2414*_t762 + _t2414*_t779 + _t2415*_t309 + _t2415*_t749 - _t2416*_t262 - _t2416*_t822 + _t2417*_t822 + _t2419*_t262 + _t2419*_t822 + _t2420*_t262 + _t2420*_t822 + _t295*_t301*_t764;
  const double _t2422 = _hc1[5]*_t2338;
  const double _t2451 = -_hc1[9]*_t844;
  const double _t2452 = _hc1[12]*_t200;
  const double _t2453 = -_hc1[14]*_t64;
  const double _t2454 = _hc1[13]*_t64;
  const double _t2455 = -_t2454;
  const double _t2458 = _hc1[10]*_t200;
  const double _t2459 = _hc1[11]*_t64;
  const double _t2463 = -_hc1[6]*_t844;
  const double _t2464 = _hc1[7]*_t200;
  const double _t2465 = _hc1[8]*_t64;
  const double _t2466 = -_t2465;
  const double _t2491 = _t262*_t304;
  const double _t2493 = _t82*_t990;
  const double _t2496 = _hc5[9]*_t2495;
  const double _t2501 = (0.1e1 / 0.2e1)*_hc6[12]*_t135*_t85;
  const double _t2502 = _hc5[12]*_t351;
  const double _t2503 = (0.1e1 / 0.2e1)*_t2502;
  const double _t2504 = _t270*_t347;
  const double _t2505 = _t257*_t993;
  const double _t2506 = _t78*_t89;
  const double _t2507 = _t2505*_t875;
  const double _t2508 = _hc6[9]*_t135;
  const double _t2509 = _t31*_t353;
  const double _t2510 = _t1127*_t258;
  const double _t2511 = _t270*_t875;
  const double _t2512 = -0.2e1*_t136 - 0.2e1*_t138;
  const double _t2513 = _t250*_t995;
  const double _t2514 = _t250*_t996;
  const double _t2515 = _t2237 + (0.91e2 / 0.144e3)*_t2513 + (0.91e2 / 0.144e3)*_t2514;
  const double _t2555 = _t191*na;
  const double _t2557 = _t756*_t851;
  const double _t2560 = _t230*_t2351;
  const double _t2563 = _t368*na;
  const double _t2564 = _t1033*_t70;
  const double _t2572 = _t117*_t756;
  const double _t2573 = _t304*_t756;
  const double _t2576 = _t1025*_t105;
  const double _t2577 = _t105*_t774;
  const double _t2578 = _t1*_t391;
  const double _t2579 = _t2578*_t41;
  const double _t2581 = _t385*_t742;
  const double _t2582 = _t148*_t295;
  const double _t2584 = _t1051*_t757;
  const double _t2585 = _t118*_t363;
  const double _t2586 = _t144*_t243;
  const double _t2588 = _t110*_t389;
  const double _t2595 = _t2594*_t381;
  const double _t2596 = _t47*_t779;
  const double _t2599 = _t380*_t977;
  const double _t2600 = _t378*_t380;
  const double _t2602 = _t149*_t2399;
  const double _t2603 = _t1063*_t115;
  const double _t2605 = _t2399*_t86;
  const double _t2606 = _t242*_t977;
  const double _t2608 = _t137*_t2491;
  const double _t2610 = _t117*_t2609;
  const double _t2611 = _t243*_t363;
  const double _t2613 = _t110*_t395;
  const double _t2615 = _t110*_t242;
  const double _t2617 = _t1063*_t2601;
  const double _t2618 = _t1063*_t383;
  const double _t2621 = _t761*_t86;
  const double _t2625 = _t137*_t761;
  const double _t2626 = _t2404*_t780;
  const double _t2629 = _t2621*_t47;
  const double _t2630 = _t351*_t814;
  const double _t2631 = _t149*_t2630;
  const double _t2632 = _t111*na;
  const double _t2633 = _t205*_t363;
  const double _t2634 = _t381*nb;
  const double _t2635 = _t47*_t778;
  const double _t2636 = _t1511*_t204;
  const double _t2637 = _t395*_t47;
  const double _t2638 = -_t1035*_t2556 + _t1052*_t820 + _t1066*_t751 + _t1067*_t781 - _t1070*_t2597 - _t1198 + _t1199 + _t1205*_t779 + _t1213*_t779 + _t2392*_t773 - _t2586*_t751 - _t2588*_t751 + _t2609*_t2635 - _t2632*_t773 - _t2633*_t817 + _t2634*_t773 + _t2636*_t780 + _t2637*_t781 - _t364*_t781 + _t367*_t746 + _t386*_t781 - _t389*_t747 - _t749*_t750 - _t767 - _t769 + _t771 - _t776 + _t777;
  const double _t2639 = _t1033*_t118*_t817 - _t1034*_t2556 + _t1034*_t753 + _t1035*_t753 + 0.144e3*_t1043*_t106*_t159 + _t1047*_t2591 - _t1047*_t2593 + _t1048*_t781 - _t1049*_t2559 - _t1049*_t2580 + _t1049*_t781 - _t1052*_t755 + _t1060*_t810 + _t1061*_t2628 - _t1062*_t755 + _t1062*_t757 + _t1062*_t820 + _t1063*_t110*_t2614 + _t1064*_t2591 - _t1064*_t2593 - _t1066*_t748 - _t1067*_t746 + _t1070*_t2587 + _t1070*_t2612 + _t1159*_t2623*_t822 + _t1194*_t765 + _t1205*_t758 + _t1205*_t762 + _t1213*_t758 + _t1213*_t762 + _t137*_t2602 + _t148*_t365*_t801 + _t149*_t2401 + _t149*_t2405 + _t2335*_t2391 - _t2335*_t373 + _t2336*_t309 - _t2351*_t749 - _t2359*_t2562 - _t2360*_t817 - _t2362*_t365 - _t2363*_t817 - _t2380*(-0.120e3*_t2372 + _t2565 + _t2566 + _t2567 - 0.168e3*_t2568 - _t2569 - _t2571) - _t2381*_t765 + _t2385*_t742 - _t2385*_t753 + _t2388*_t742 - _t2388*_t753 - _t2393*_t2561 - _t2396*_t751 + _t2397*_t2494 + _t2398*_t2500 + _t2407*_t780 + _t2412*_t780 + _t243*_t2574 + _t243*_t818 - _t247*_t737 + _t2491*_t2623*_t47 + _t2499*_t824 - _t2555*_t773 + _t2556*_t2582 - _t2556*_t740 - _t2557*nb + _t2558*_t744 - _t2559*_t754 + _t2559*_t854 + _t2560 + _t2561*_t857 - _t2563*_t773 - _t2564*_t817 + _t2572*_t262 + _t2573*_t264 - _t2575*_t2596 + _t2575*_t775 + 0.96e2*_t2576 + 0.288e3*_t2577 - 0.96e2*_t2579 - _t2580*_t754 + _t2581*_t262 - _t2582*_t753 + _t2583*_t301 + _t2583*_t305 + _t2584 + _t2585*_t748 - _t2585*_t751 + _t2586*_t748 + _t2587*_t779 + _t2588*_t748 + _t2591*_t385 - _t2593*_t385 - 0.96e2*_t2595 - _t2597*_t762 - _t2598*_t301 - _t2598*_t305 - _t2599*_t753 - _t2600*_t810 - _t2601*_t815 + _t2603*_t262 + _t2603*_t822 + _t2604*_t301 + _t2605*_t780 + _t2606*_t780 + _t2607*_t305 - _t2608*_t755 + _t2608*_t757 + _t2608*_t820 + _t2610*_t295 + _t2611*_t764 + _t2612*_t779 + _t2613*_t748 - _t2613*_t751 + _t2614*_t2615 + _t2614*_t2629 + _t2616*_t749 - _t2617*_t262 - _t2617*_t822 + _t2618*_t262 + _t2618*_t822 + _t2619*_t761*_t822 + _t2620*_t2621 + _t2620*_t2630 + _t2624*_t2625 + _t2626*_t2627 + _t2631*_t822 + _t2638 - _t296*_t781 + _t309*_t734 - _t309*_t746 - _t309*_t750 + _t364*_t746 + _t378*_t802 + _t383*_t811 + _t383*_t815 - _t383*_t851 + _t385*_t817*_t977 - _t386*_t746 + _t389*_t818 - _t395*_t747 + _t395*_t818 - _t735 + _t738 + _t740*_t751 - _t743 + _t745 + _t748*_t765 - _t748*_t775 - _t753*_t819 + _t754*_t781 + _t758*_t820 + _t759 + _t762*_t820 + _t763 - _t783 - _t803 + _t812 + _t816 + _t824*_t977 - 0.216e3*_t840 - _t853 + 0.72e2*_t855 + _t859;
  const double _t2681 = _t58*_t839;
  const double _t2683 = _t364*_t750;
  const double _t2684 = _t1047*_t2590;
  const double _t2686 = _t345*_t862;
  const double _t2687 = _t254*_t89;
  const double _t2688 = _t347*_t353;
  const double _t2689 = _t2512*_t994;
  const double _t2690 = _t270*_t31;
  const double _t2691 = -0.3e1 / 0.2e1*_t431 - 0.3e1 / 0.2e1*_t433 - 0.3e1 / 0.2e1*_t435 - 0.3e1 / 0.2e1*_t437;
  const double _t2692 = _t1127*_t2252;
  const double _t2693 = _t1122*_t82;
  const double _t2695 = (0.1e1 / 0.2e1)*_t1119;
  const double _t2697 = (0.1e1 / 0.2e1)*_t1116;
  const double _t2699 = 0.12e2*_hc5[5]*_t1*_t105 - 0.12e2*_hc6[5]*_t1*_t105;
  const double _t2704 = 0.2e1*_t354;
  const double _t2716 = _t106*_t1145*_t2356;
  const double _t2719 = _t145*na;
  const double _t2721 = _t193*_t296;
  const double _t2722 = _t857*nb;
  const double _t2723 = _t159*_t364;
  const double _t2724 = _t1140*_t70;
  const double _t2725 = _t205*_t442;
  const double _t2727 = _t1043*_t286;
  const double _t2729 = _t1145*_t41;
  const double _t2730 = _t749*na;
  const double _t2731 = _t1051*_t240;
  const double _t2732 = _t240*_t758;
  const double _t2733 = _t118*_t442;
  const double _t2734 = _t240*_t762;
  const double _t2735 = _t110*_t448;
  const double _t2737 = _t148*_t363;
  const double _t2738 = _t1042*_t380;
  const double _t2742 = _t381*na;
  const double _t2743 = _t247*_t2594;
  const double _t2744 = _t1047*_t2592;
  const double _t2746 = _t1042*_t1156;
  const double _t2747 = _t1052*_t47;
  const double _t2749 = _t1047*_t432;
  const double _t2750 = _t432*_t778;
  const double _t2752 = _t2411*_t436;
  const double _t2754 = _t1063*_t432;
  const double _t2756 = _t363*_t389;
  const double _t2757 = _t144*_t395;
  const double _t2759 = _t144*_t242;
  const double _t2761 = _t1160*_t2592;
  const double _t2762 = _t1070*_t47;
  const double _t2763 = _t1157*_t149;
  const double _t2764 = _t2753*_t304;
  const double _t2766 = _t432*_t761;
  const double _t2767 = _t1055*_t2404;
  const double _t2769 = _t137*_t304;
  const double _t2770 = _t2625*_t47;
  const double _t2771 = -_t1020*_t1147 - _t1020*_t1148 + _t1020*_t443 - _t1021*_t247 - _t1021*_t381 - _t1022*_t1067 - _t1022*_t1146 - _t1022*_t2637 + _t1022*_t364 - _t1022*_t386 - _t1022*_t749 + _t1023*_t2391 - _t1023*_t2719 + _t1023*_t2742 - _t1024 + _t1033*_t148*_t308 - _t1034*_t231 + _t1034*_t246 - _t1035*_t1108 + _t1035*_t751 + _t1038 - _t1041 - _t1045*_t1197 - _t1045*_t2585 - _t1045*_t2613 - _t1045*_t2737 - _t1045*_t2757 - _t1045*_t765 + _t1047*_t2726 + _t1047*_t2740 + _t1047*_t2741 - _t1048*_t1138 + _t1048*_t2336 - _t1048*_t2718*nb + _t1049*_t1058 - _t1049*_t193 + _t1050*_t446 + _t1051*_t451 + _t1052*_t1109 + _t1052*_t2403 + _t1052*_t451 + _t1054*_t1151 + _t1054*_t1153 + _t1054*_t1158 + _t1054*_t2754 + _t1054*_t779 + _t1055*_t2605 + _t1055*_t2606 - _t1057 + _t1058*_t1147 + _t1058*_t1148 - _t1058*_t296 - _t1058*_t443 + _t1058*_t754 + _t1059*_t1146 + _t1059*_t309 - _t1062*_t1069 + _t1062*_t240 + _t1062*_t451 + _t1063*_t144*_t2758 + _t1064*_t2740 - _t1064*_t2745 - _t1065 - _t1066*_t1108 - _t1066*_t2720 + _t1066*_t2728 + _t1067*_t1101 - _t1067*_t1138 + _t1067*_t2760 - _t1068 - _t1069*_t1153 - _t1069*_t1158 - _t1069*_t2608 - _t1069*_t2754 - _t1069*_t762 + _t1070*_t1109 + _t1070*_t2403 + _t1070*_t2736 + _t1070*_t2755 + _t110*_t2758*_t2769 + _t1101*_t2637 - _t1101*_t364 + _t1101*_t749 - _t1101*_t854 + _t1103 - _t1105 + _t1108*_t1197 + _t1108*_t2586 + _t1108*_t2588 + _t1108*_t2737 + _t1108*_t2757 - _t1138*_t2637 - _t1138*_t309 + _t1138*_t364 + _t1138*_t367 - _t1138*_t386 - _t1139 + _t1140*_t118*_t308 + _t1141*_t246 - _t1141*_t280 + _t1142*_t246 - _t1142*_t280 + _t1149*_t301 - _t1150*_t246 + _t1150*_t280 + _t1151*_t299 + _t1153*_t299 + _t1154 + _t1155*_t2741 + _t1158*_t299 + 0.32e2*_t1159*_t159*_t38*_t43 + _t1160*_t2741 + _t117*_t2758*_t363 + _t1183 - _t1185 + _t1187*_t2636 - _t146*_t2373 + _t149*_t2407 + _t149*_t2412 + _t149*_t2750 + _t149*_t2752 + _t1588*_t2491 + _t191*_t2718 - _t193*_t754 + _t2279*_t2763 + _t231*_t2582 - _t231*_t740 - _t2335*_t2359 - _t2335*_t2555 - _t2335*_t2563 + _t2336*_t749 + _t2358*_t2718 - _t2360*_t365 + _t2361*_t2611 - _t2361*_t2633 + _t2361*_t2756 + _t2361*_t363*_t395 - _t2363*_t308 + _t2373*_t2392 - _t2373*_t2632 + _t2373*_t2634 - _t2373*_t2723 - _t2373*_t59 - _t2380*(-0.48e2*_t2372 - 0.11880e5*_t2378 - 0.48e2*_t2568 - _t2570) - _t2396*_t246 + _t2398*_t2696 + _t2399*_t2753 - _t240*_t851 + _t2409*_t365*_t448 + _t2417*_t432 + _t2418*_t2694 + _t243*_t308*_t442 - _t246*_t2582 - _t246*_t2599 - _t246*_t2733 - _t246*_t2735 - _t246*_t2749 + _t246*_t740 - _t2564*_t308 + 0.192e3*_t2576 + 0.192e3*_t2577 - 0.112e3*_t2579 + _t2585*_t2720 + _t2586*_t2720 - _t2586*_t2728 + _t2588*_t2720 - _t2588*_t2728 - 0.192e3*_t2595 - _t2596*_t751 + _t2608*_t451 + _t2613*_t2720 + _t2615*_t2758 + _t262*_t2753*_t761 + _t2627*_t2767 + _t2629*_t2758 + _t2630*_t2758*_t47 + _t2635*_t2758 + _t2637*_t2760 - _t2718*_t2730 + _t2718*_t368 + _t2720*_t765 - _t2720*_t775 + _t2721 + 0.192e3*_t2722 - _t2724*_t308 - _t2725*_t365 + _t2726*_t385 + _t2727 - _t2728*_t2762 - 0.64e2*_t2729 + _t2731 + _t2732 + _t2733*_t280 + _t2734 + _t2735*_t280 + _t2736*_t779 + 0.32e2*_t2738 + _t2740*_t385 - 0.192e3*_t2743 - 0.176e3*_t2744 - _t2745*_t385 - 0.64e2*_t2746 - _t2747*_t751 - _t2748*_t301 - _t2748*_t305 + _t2751*_t305*_t365 + _t2754*_t299 + _t2755*_t779 + _t2758*_t2759 + _t2758*_t2770 + _t2760*_t386 - 0.64e2*_t2761 + _t2764*_t977 + _t2765*_t2766 + _t2767*_t2768 - _t280*_t775 + _t295*_t308*_t389 + _t299*_t779 - _t299*_t851 + _t301*_t450 + _t305*_t450 + _t451*_t758 + _t451*_t762 - _t451*_t851 + _t746*_t854 + _t750*_t854 + _t751*_t775 - 0.144e3*_t840 + 0.192e3*_t858;
  const double _t2808 = _t1226*_t82;
  const double _t2811 = _t1113*_t250;
  const double _t2812 = _t347*_t438;
  const double _t2813 = _t1219*_t139;
  const double _t2814 = _t2250*_t347;
  const double _t2815 = _t1219*_t2250;
  const double _t2816 = -_t1115*_t1214 - _t1115*_t432 - _t1221 - _t1222 - _t1223 - _t1224 - _t1225*_t2508 - _t2508*_t434;
  const double _t2817 = _t1124*_t250;
  const double _t2818 = _t139*_t346;
  const double _t2819 = _t1127*_t2818;
  const double _t2820 = _t1128*_t2250;
  const double _t2821 = _t346*_t90;
  const double _t2822 = _t2691*_t873;
  const double _t2823 = _t2247*_t2689;
  const double _t2824 = 0.2e1*_t439;
  const double _t2833 = _t2558*_t854;
  const double _t2835 = _t144*_t851;
  const double _t2836 = _t1203*_t70;
  const double _t2838 = _t148*_t442;
  const double _t2839 = _t105*_t2742;
  const double _t2840 = _t1153*_t47;
  const double _t2841 = _t1208*_t242;
  const double _t2842 = _t2769*_t375;
  const double _t2843 = _t1210*_t2404;
  const double _t2844 = _t137*_t2399;
  const double _t2845 = _t1052*_t144;
  const double _t2847 = _t2601*_t2769;
  const double _t2848 = _t1152*_t2769;
  const double _t2853 = -_t1035*_t1194 + _t1035*_t2575 - _t1047*_t2837 + _t1048*_t2616 - _t1048*_t2834 - _t1066*_t1194 - _t1067*_t750 + _t1070*_t2846 + _t1070*_t2851 - _t1137*_t1204 + _t1140*_t148*_t817 - _t1141*_t742 + _t1141*_t753 - _t1142*_t2556 + _t1142*_t751 + _t1146*_t2336 + _t1146*_t734 - _t1146*_t746 - _t1146*_t750 - _t1147*_t2559 - _t1147*_t2580 + _t1147*_t781 - _t1148*_t2559 - _t1148*_t2580 + _t1148*_t781 - _t1150*_t753 + _t1151*_t1205 + _t1151*_t1213 + _t1151*_t820 + _t1152*_t1211 + _t1153*_t1205 + _t1153*_t1213 + _t1153*_t820 - _t1155*_t2837 + _t1157*_t2628 + _t1158*_t1205 + _t1158*_t1213 - _t1158*_t755 + _t1159*_t2609*_t432 + _t1160*_t2590*na - _t1160*_t2837 + _t117*_t1595*_t2590 + _t118*_t1203*_t365 - _t1188 + _t1190 - _t1192 + _t1193 + _t1194*_t2588 + _t1194*_t2737 + _t1194*_t2747 + _t1195 + _t1196 - _t1197*_t2381 + _t1197*_t748 - _t1201 + _t1204*_t378 + _t1205*_t2754 + _t1206*_t243 + _t1206*_t389 + _t1206*_t395 - _t1208*_t2600 + _t1208*_t365*_t385 + _t1208*_t824 + _t1209*_t375 - _t1211*_t2601 + _t1211*_t375 + _t1212*_t243 + _t1212*_t389 + _t1212*_t395 + _t1213*_t2754 + _t1214*_t2631 + _t1214*_t2842 - _t1214*_t2847 + _t1214*_t2848 + _t1214*_t2849*_t761 + _t144*_t2614*_t2769 + _t149*_t2841 + _t149*_t2843 - _t2256*_t380*na - _t2335*_t2719 + _t2335*_t2742 - _t2359*_t773 - _t2363*_t365 - _t2380*(0.24e2*_t105*_t143 - _t2256*_t94 - _t2565 - _t2566 - _t2567 + _t2569 - _t2571) + _t2398*_t2809 - _t2555*_t2562 + _t2556*_t2838 - _t2557*na + _t2559*_t443 - _t2561*_t2839 - _t2562*_t2563 + _t2572*_t432 + _t2573*_t436 + _t2574*_t389 - _t2575*_t2747 + 0.288e3*_t2576 + 0.96e2*_t2577 + _t2581*_t432 + _t2583*_t446 + _t2583*_t448 - _t2598*_t446 - _t2598*_t448 + _t2602*_t86 + _t2604*_t446 + _t2607*_t448 + _t2610*_t442 + _t2614*_t2759 + _t2614*_t2770 + _t2626*_t2768 + _t2630*_t2852 - _t2637*_t750 + _t2638 + _t2683 + _t2684*na + 0.96e2*_t2722 - _t2724*_t817 - _t2725*_t817 - 0.168e3*_t2729 + _t2733*_t742 - _t2733*_t753 + _t2735*_t742 - _t2735*_t753 - _t2737*_t751 + 0.96e2*_t2738 - 0.96e2*_t2743 - 0.168e3*_t2744 - 0.168e3*_t2746 - _t2749*_t751 + _t2750*_t780 + _t2752*_t780 - _t2754*_t755 + _t2756*_t764 - _t2757*_t751 - 0.168e3*_t2761 + _t2766*_t2849 + _t2766*_t2850 + 0.72e2*_t2833 + _t2834*_t367 - _t2835*_t817 - _t2836*_t365 - _t2838*_t753 - _t2840*_t751 + _t2842*_t432 + _t2844*_t780 + _t2845*_t764 - _t2847*_t432 + _t2848*_t432 - _t381*_t737 - _t386*_t750 - _t443*_t781 + _t749*_t781 + _t753*_t775 - _t755*_t779 - _t841 - _t852*nb + _t856 + 0.288e3*_t858;
  const double _t2873 = _t1144*_t377;
  const double _t2876 = _t1218*_t346;
  const double _t2890 = _t2736*_t2769;
  const double _t2892 = _t1046*_t2769;
  const double _t2893 = _t2755*_t2769;
  const double _t2894 = _t1187*_t2625;
  const double _t2895 = _t1025*_t2345 + _t1035*_t2381 - _t1035*_t2875 + _t1045*_t1204 - _t1046*_t1209 - _t1046*_t1211 + _t1048*_t2415 - _t1048*_t2886 + _t1060*_t2881 + _t1142*_t2381 - _t1142*_t2875 + _t1144*_t2487 + _t1146*_t2415 - _t1146*_t2886 + _t1147*_t2336 - _t1147*_t2834 + _t1148*_t2336 - _t1148*_t2834 + _t1151*_t2891 + _t1153*_t2891 + _t1155*_t1208*_t2361 + _t1187*_t2841 + _t1187*_t2843 + _t1187*_t2844 - _t1197*_t2394 + _t1197*_t2888 + _t1203*_t148*_t2361 - _t1204*_t2720 + _t1208*_t2764 + _t1209*_t2736 + _t1211*_t2736 + _t1211*_t2755 + _t1214*_t2890 - _t1214*_t2892 + _t1214*_t2893 + _t1214*_t2894 - _t2336*_t443 - _t2348*_t2555 - _t2348*_t2563 - _t2348*_t2719 + _t2348*_t2742 - _t2356*_t2839 - _t2361*_t2835 - _t2361*_t2836 - _t2380*(_t2365 + _t2367 + _t2369 + _t2371 + _t2379 - 0.288e3*_t2568) - _t2381*_t2747 - _t2381*_t2749 - _t2381*_t2838 - _t2381*_t2840 + _t2397*_t2877 + _t2398*_t2878 + _t2406*_t2750 + _t2406*_t2752 + _t2413*_t2845 + _t2413*_t389*_t442 + _t2694*_t2763 - _t2725*_t764 - _t2736*_t851 + _t2747*_t2875 + _t2749*_t2875 + _t2751*_t448*_t764 + _t2763*_t2883 + _t2763*_t2884 + 0.96e2*_t2833 + _t2834*_t443 + _t2838*_t2875 + _t2840*_t2875 + _t2879*_t823 + _t2882*_t823 + _t2887*_t446 + _t2887*_t448 - _t2889*_t446 - _t2889*_t448 + _t2890*_t432 - _t2892*_t432 + _t2893*_t432 + _t2894*_t432 + _t442*_t446*_t764 + 0.384e3*_t858;
  const double _t2899 = _t1187*_t2769;
  const double _t2900 = -0.1729e4 / 0.5184e4*_t1491;
  const double _t2901 = _t1309*_t250;
  const double _t2903 = _t1311*_t258;
  const double _t2904 = _t2903*_t89;
  const double _t2905 = _t162*_t872;
  const double _t2906 = _t2905*_t870;
  const double _t2907 = _t1311*_t877;
  const double _t2908 = _t499*_t889;
  const double _t2910 = _t1342*_t518;
  const double _t2911 = (0.1e1 / 0.36e2)*_t2910;
  const double _t2931 = _t213*_t471;
  const double _t2935 = _t20*_t468;
  const double _t2936 = -_hc3[11]*_t1252 - _hc3[7]*_t484 - _hc3[8]*_t479;
  const double _t2937 = _t1256*_t162;
  const double _t2938 = -_t1245*_t781 + _t1259*_t755 + _t1507*_t505*_t57 - _t2344*((0.4e1 / 0.9e1)*_t11*_t1254*_t13*_t65 + (0.28e2 / 0.27e2)*_t1257*_t161*_t17*_t19*_t7 + (0.14e2 / 0.27e2)*_t161*_t162*_t17*_t19*_t197 - _t164*_t2932 - 0.35e2 / 0.81e2*_t1742 - 0.7e1 / 0.54e2*_t2931 - _t484*_t849 - _t64*(_hc3[10]*_t2934 + _hc3[7]*_t2933 + _t1248*_t2935 - _t2936*_t68 - _t484*_t846 - _t64*(-_hc3[10]*_t484 - _hc3[11]*_t479 - _hc3[13]*_t1252)) - _t68*(_hc3[3]*_t2933 + _hc3[7]*_t2934 + _t1248*_t2937 - _t2936*_t64 - _t484*_t848 - _t68*(-_hc3[3]*_t484 - _hc3[4]*_t479 - _hc3[8]*_t1252)));
  const double _t2940 = _t475*_t748;
  const double _t2941 = _t110*_t2940;
  const double _t2942 = _t1259*_t757;
  const double _t2944 = _t1280*_t160;
  const double _t2945 = _t1403*_t492;
  const double _t2946 = _t2945*_t507;
  const double _t2947 = _t1258*_t241;
  const double _t2948 = _t1334*_t780;
  const double _t2949 = _t507*na;
  const double _t2950 = _t1280*_t2949;
  const double _t2951 = _t1326*na;
  const double _t2952 = _t492*_t93;
  const double _t2953 = _t1599*_t166;
  const double _t2954 = _t165*nb;
  const double _t2955 = _t110*_t165;
  const double _t2956 = _t1337*_t93;
  const double _t2957 = _t159*_t165;
  const double _t2958 = _t159*_t2955;
  const double _t2959 = _t241*_t262;
  const double _t2960 = _t2945*na;
  const double _t2961 = _t2952*na;
  const double _t2962 = _t511*na;
  const double _t2963 = _t1280*_t2962;
  const double _t2964 = _t510*_t810;
  const double _t2965 = _hc2[3]*_t33;
  const double _t2966 = _t2965*_t813;
  const double _t2967 = _t1333*_t86;
  const double _t2968 = _t1512*_t2967;
  const double _t2969 = -_t1259*_t820 + _t1285*_t751 + _t1296*_t2624 + _t1296*_t2943 - _t1297*_t2597 + _t1297*_t2612 + _t1330*_t2954 - _t1330*_t2961 + _t1331*_t2964 + _t1334*_t2958 + _t1335*_t2954 - _t1335*_t2961 + _t1337*_t295*_t2957 - _t1338*_t2960 - _t1442*_t295 + _t1512*_t2966 - _t2271*_t2944 - _t2271*_t2950 + _t2271*_t2963 + _t262*_t2968 + _t2850*_t2947 - _t2941 - _t2942 - _t2945*_t511 + _t2946 + _t2948*_t474 + _t2951*_t2952 - _t2953*_t801 + _t2955*_t2956 + _t2958*_t2959 + _t2968*_t822 + _t475*_t747 - _t475*_t818;
  const double _t3035 = _t165*_t507;
  const double _t3036 = _t165*_t34;
  const double _t3037 = _t295*_t3036;
  const double _t3038 = _t165*_t93;
  const double _t3039 = _t165*na;
  const double _t3040 = _t2956*_t3039;
  const double _t3041 = _t1245*_t750;
  const double _t3047 = -_t496*_t863;
  const double _t3048 = (0.1e1 / 0.18e2)*_t2910;
  const double _t3067 = -_hc3[11]*_t1391 - _hc3[7]*_t550 - _hc3[8]*_t546;
  const double _t3068 = -_t1387*_t781 + _t1396*_t755 + 0.16e2*_t1507*_t490 - _t2344*((0.4e1 / 0.9e1)*_t11*_t13*_t1392*_t65 + (0.28e2 / 0.27e2)*_t1394*_t161*_t17*_t19*_t7 + (0.28e2 / 0.27e2)*_t161*_t162*_t17*_t19*_t197 - _t164*_t2334 - 0.70e2 / 0.81e2*_t1742 - 0.7e1 / 0.27e2*_t2931 - _t550*_t849 - _t64*(_hc3[10]*_t3066 + _hc3[7]*_t3065 + _t2935*_t843 - _t3067*_t68 - _t550*_t846 - _t64*(-_hc3[10]*_t550 - _hc3[11]*_t546 - _hc3[13]*_t1391)) - _t68*(_hc3[3]*_t3065 + _hc3[7]*_t3066 + _t2937*_t843 - _t3067*_t64 - _t550*_t848 - _t68*(-_hc3[3]*_t550 - _hc3[4]*_t546 - _hc3[8]*_t1391)));
  const double _t3070 = _t541*_t748;
  const double _t3071 = _t110*_t3070;
  const double _t3072 = _t1396*_t757;
  const double _t3073 = 0.12e2*_t1280;
  const double _t3074 = _t3037*_t93;
  const double _t3075 = _t225*_t492;
  const double _t3076 = _t1395*_t241;
  const double _t3077 = _t1337*_t1403;
  const double _t3078 = _t492*_t57;
  const double _t3079 = _t3078*nb;
  const double _t3080 = _t110*_t3039;
  const double _t3081 = _t3080*_t93;
  const double _t3082 = _t1560*_t2967;
  const double _t3083 = -_t1330*_t2960 + _t1330*_t3038 + _t1334*_t3081 - _t1335*_t2960 + _t1335*_t3038 - _t1338*_t3079 + _t1339*_t2964 - _t1396*_t820 + _t1407*_t751 + _t1413*_t2624 + _t1413*_t2943 - _t1414*_t2597 + _t1414*_t2612 + _t1560*_t2966 - _t1636*_t801 + _t262*_t3082 + _t2850*_t3076 + _t2945*_t2951 + _t2948*_t540 + _t295*_t3040 + _t2955*_t3077 + _t2959*_t3081 - _t3071 - _t3072 - _t3073*_t505 - _t3073*_t508 + _t3073*_t512 - _t3074 + _t3075*_t507 - _t3075*_t511 + _t3082*_t822 + _t541*_t747 - _t541*_t818;
  const double _t3110 = _t110*_t504;
  const double _t3111 = _t1403*_t511;
  const double _t3112 = _t3039*_t93;
  const double _t3113 = _t511*nb;
  const double _t3114 = _t1387*_t750;
  const double _t3116 = _t1309*_t251;
  const double _t3117 = _t499*_t990;
  const double _t3118 = _t1311*_t993;
  const double _t3119 = _t2905*_t994;
  const double _t3120 = -_t1485*_t2506 - _t1486*_t78 + _t2900;
  const double _t3124 = _t1*_t1491;
  const double _t3125 = (0.1e1 / 0.12e2)*_t3124;
  const double _t3135 = _t1334*_t149;
  const double _t3136 = _t1280*_t1596;
  const double _t3137 = _t179*nb;
  const double _t3138 = _t1508*_t2622;
  const double _t3139 = _t587*na;
  const double _t3140 = _t1280*_t3139;
  const double _t3144 = _t164*_t3143*_t510;
  const double _t3145 = _t1302*_t159;
  const double _t3146 = _t159*_t493;
  const double _t3147 = _t1504*_t295;
  const double _t3148 = _t1331*_t144;
  const double _t3149 = _t510*_t977;
  const double _t3150 = _t1337*_t363;
  const double _t3151 = _t1511*_t47;
  const double _t3152 = _t1507*_t241;
  const double _t3153 = _t110*_t3152;
  const double _t3155 = _t1333*_t137;
  const double _t3156 = _t262*_t3155;
  const double _t3157 = _t2627*_t2965;
  const double _t3158 = _t110*_t1339;
  const double _t3159 = _t1507*_t47;
  const double _t3160 = _t2967*_t3159;
  const double _t3161 = _t1036*_t34;
  const double _t3164 = _t1055*_t1511;
  const double _t3165 = -_t1039*_t475 - _t1053*_t475 + _t1054*_t1496 - _t1286 + _t1296*_t3162 + _t1296*_t3163 + _t1297*_t451 + _t1298 + _t1302*_t1498 + _t1302*_t1501 - _t1302*_t1502 + _t1302*_t2949 - _t1304*na - _t1503*_t3145 - _t1505*_t3145 - _t3145*_t3151 - _t3161*_t474 + _t3164*_t474 + _t553;
  const double _t3166 = _t1280*_t3111*na - _t1403*_t2944 - _t1403*_t2950;
  const double _t3167 = _t1022*_t1245 - _t1033*_t2953 + _t1045*_t1285 - _t1046*_t1297 - _t1050*_t475 - _t1054*_t1259 + _t1054*_t1297 - _t1069*_t1496 + _t1246 - _t1259*_t299 - _t1259*_t383 - _t1260 - _t1285*_t280 + _t1296*_t2620 + _t1297*_t299 + _t1302*_t3110 - _t1304*nb - _t1324*_t363 - _t1326*_t1497 + _t1327*_t493 + _t1330*_t1497 - _t1330*_t3146 + _t1331*_t3147 + _t1331*_t3149 + _t1334*_t3148 + _t1335*_t1497 - _t1335*_t3146 + _t1338*_t1553 - _t1338*_t3145 + _t1339*_t3150 + _t1503*_t3137 + _t1505*_t3137 + _t1511*_t3158 + _t1512*_t3156 + _t1512*_t3157 + _t2748*_t475 + _t2765*_t2947 + _t2849*_t2947 - _t2944*_t92 + _t2959*_t3148 + _t3135*_t474 - _t3136*_t93 + _t3137*_t3151 + (0.4e1 / 0.3e1)*_t3138 + _t3140*_t93 - _t3142*_t3144 + _t3153*_t3154 + _t3154*_t3160 + _t3165 + _t3166 - _t561 + _t563;
  const double _t3208 = _t251*_t581;
  const double _t3209 = -_t1485*_t2687 - _t1486*_t254 + _t3047;
  const double _t3213 = (0.1e1 / 0.6e1)*_t3124;
  const double _t3223 = _t1280*_t57;
  const double _t3224 = _t1446*na;
  const double _t3225 = _t1446*nb;
  const double _t3227 = _t3144*_t3226;
  const double _t3228 = _t1425*_t159;
  const double _t3229 = _t1339*_t144;
  const double _t3230 = _t1451*_t1511;
  const double _t3231 = -_t1403*_t3136 + _t1403*_t3140 - _t2275*_t2944;
  const double _t3232 = -_t1039*_t541 - _t1053*_t541 + _t1054*_t1549 - _t1408 + _t1413*_t3162 + _t1413*_t3163 + _t1414*_t451 + _t1415 + _t1425*_t1498 + _t1425*_t1501 - _t1425*_t1502 + _t1425*_t2949 - _t1428*na + _t1483 - _t1503*_t3228 - _t1505*_t3228 - _t3151*_t3228 - _t3161*_t540 + _t3164*_t540;
  const double _t3233 = _t1022*_t1387 - _t1033*_t1636 + _t1045*_t1407 - _t1046*_t1414 - _t1050*_t541 - _t1054*_t1396 + _t1054*_t1414 - _t1069*_t1549 + _t110*_t3230 + _t1302*_t1327 - _t1326*_t1553 + _t1330*_t1553 - _t1330*_t3145 + _t1334*_t3229 + _t1335*_t1553 - _t1335*_t3145 + _t1338*_t3224 - _t1338*_t3228 + _t1339*_t3147 + _t1339*_t3149 + _t1388 - _t1396*_t299 - _t1396*_t383 - _t1397 - _t1407*_t280 + _t1413*_t2620 + _t1414*_t299 + _t1425*_t3110 - _t1428*nb - _t1443*_t363 + _t1447 + _t1451*_t3150 - _t1480 + _t1503*_t3225 + _t1505*_t3225 + _t1560*_t3156 + _t1560*_t3157 - _t225*_t2944 + _t2748*_t541 + _t2765*_t3076 + _t2849*_t3076 + _t2959*_t3229 - _t3110*_t3223 + _t3113*_t3223 + _t3135*_t540 + (0.8e1 / 0.3e1)*_t3138 + _t3142*_t3153 + _t3142*_t3160 + _t3151*_t3225 - 0.16e2 / 0.3e1*_t3227 + _t3231 + _t3232;
  const double _t3251 = (0.16e2 / 0.3e1)*_t492;
  const double _t3253 = _t1446*_t1500;
  const double _t3255 = _t1122*_t499;
  const double _t3256 = _t139*_t1485;
  const double _t3257 = _t1126*_t1311;
  const double _t3258 = _t3119*_t346;
  const double _t3265 = _t144*_t475;
  const double _t3266 = _t149*_t1604;
  const double _t3267 = _t1599*_t442;
  const double _t3268 = _t166*nb;
  const double _t3269 = _t1337*_t1595;
  const double _t3270 = _t1508*na;
  const double _t3271 = _t241*_t432;
  const double _t3272 = _t110*_t1331;
  const double _t3273 = _t1504*_t363;
  const double _t3274 = _t144*_t3152;
  const double _t3275 = _t2768*_t2965;
  const double _t3276 = _t3155*_t3159;
  const double _t3277 = _t1020*_t1245 + _t1045*_t3265 - _t1046*_t1496 - _t1069*_t1297 + _t1138*_t1245 - _t1140*_t2953 - _t1149*_t475 - _t1152*_t1259 - _t1259*_t240 - _t1259*_t375 - _t1259*_t451 + _t1285*_t246 + _t1296*_t2852 + _t1302*_t1596 - _t1302*_t3139 + _t1337*_t159*_t1598 + _t1339*_t3273 + _t1496*_t451 - _t1500*_t1553 + _t1505*_t1553 - _t1510 + _t1511*_t3229 + _t1512*_t3275 + _t1553*_t3151 + _t1558*_t3270 - _t1585 + _t1589 - _t1598*_t504 - _t1602*_t3146 + _t1602*_t3268 + _t1604*_t3272 - _t1605*_t3146 + _t1605*_t3268 + _t1607*_t3137 - _t1607*_t3145 + _t179*_t3269 + _t2619*_t2947 + _t2753*_t2947 - _t2944*_t93 - _t2950*_t93 + _t2963*_t93 + _t2968*_t432 + _t3154*_t3274 + _t3154*_t3276 + _t3165 - 0.14e2 / 0.3e1*_t3227 + _t3231 + _t3266*_t474 + _t3267*_t493 + _t3271*_t3272 - _t603 + _t605;
  const double _t3295 = _t250*_t581;
  const double _t3296 = _t1485*_t875;
  const double _t3301 = _t144*_t541;
  const double _t3302 = _t1020*_t1387 + _t1045*_t3301 - _t1046*_t1549 - _t1069*_t1414 + _t1138*_t1387 - _t1140*_t1636 - _t1149*_t541 - _t1152*_t1396 + _t1302*_t3267 - _t1324*_t442 + _t1337*_t1339*_t442 - _t1396*_t240 - _t1396*_t375 - _t1396*_t451 + _t1407*_t246 + _t1413*_t2852 + _t1425*_t1596 - _t1425*_t3139 + _t144*_t3230 + _t1446*_t3269 + _t1451*_t3273 - _t1498*_t3223 + _t1502*_t3223 + _t1505*_t3224 - 0.4e1 / 0.3e1*_t1509 + _t1549*_t451 + _t1560*_t3275 + _t1602*_t3137 - _t1602*_t3145 + _t1604*_t3158 + _t1605*_t3137 - _t1605*_t3145 + _t1607*_t3225 - _t1607*_t3228 - _t1623 + _t1625 + _t1638 - _t1652 + _t2619*_t3076 + _t2753*_t3076 - _t2944*_t57 + _t3082*_t432 + _t3141*_t3270 + _t3142*_t3274 + _t3142*_t3276 + _t3151*_t3224 + _t3158*_t3271 + _t3166 - 0.28e2 / 0.3e1*_t3227 + _t3232 - _t3253*na + _t3266*_t540;
  const double _t3312 = _t139*_t500;
  const double _t3313 = _t1226*_t499;
  const double _t3314 = _t3036*_t442;
  const double _t3315 = _t3314*na;
  const double _t3316 = _t2275*_t492;
  const double _t3319 = _t1604*_t780;
  const double _t3320 = _t34*_t442;
  const double _t3321 = _t1602*_t3039;
  const double _t3322 = _t1605*_t3039;
  const double _t3323 = _t165*_t92;
  const double _t3324 = _t1504*_t442;
  const double _t3325 = _t144*_t2957;
  const double _t3326 = _t1504*_t1595;
  const double _t3327 = _t1208*_t510;
  const double _t3328 = _t1210*_t2965;
  const double _t3329 = _t1512*_t3155;
  const double _t3330 = -_t1203*_t2953 - _t1205*_t1259 - _t1206*_t475 - _t1212*_t475 - _t1213*_t1259 + _t1214*_t3329 + _t1296*_t3318 + _t1331*_t3327 - _t1496*_t2597 + _t1496*_t2846 + _t1496*_t2851 + _t1512*_t3328 - _t1602*_t2961 + _t1604*_t3325 - _t1605*_t2961 + _t1607*_t3323 - _t2270*_t2944 - _t2271*_t3136 + _t2271*_t3140 - _t2945*_t3326 + _t2947*_t3317 + _t2957*_t3324 + _t2961*_t3320 + _t3041 + _t3265*_t751 + _t3271*_t3325 - _t3315 + _t3316*_t584 - _t3316*_t587 + _t3319*_t474 + _t3321 + _t3322 + _t3329*_t432;
  const double _t3341 = _t165*_t584;
  const double _t3343 = _t165*_t2275;
  const double _t3344 = _t1595*_t3038;
  const double _t3345 = _t1560*_t3155;
  const double _t3346 = -_t1203*_t1636 - _t1205*_t1396 - _t1206*_t541 - _t1212*_t541 - _t1213*_t1396 + _t1214*_t3345 - _t1278*_t3073 + _t1339*_t3327 + _t1413*_t3318 - _t1549*_t2597 + _t1549*_t2846 + _t1549*_t2851 + _t1560*_t3328 - _t1602*_t2960 + _t1602*_t3323 + _t1604*_t3344 - _t1605*_t2960 + _t1605*_t3323 - _t1607*_t3079 + _t1607*_t3343 + _t2960*_t3320 - _t3073*_t585 + _t3073*_t588 + _t3076*_t3317 + _t3078*_t584 - _t3078*_t587 + _t3112*_t3324 + _t3114 + _t3271*_t3344 + _t3301*_t751 - _t3314*_t92 + _t3319*_t540 + _t3345*_t432;
  const double _t3440 = (0.91e2 / 0.1728e4)*_t250*_t642;
  const double _t3441 = -0.7e1 / 0.144e3*_t25*_t26*_t641*_t77*_t80*_t89;
  const double _t3442 = _t255*_t641;
  const double _t3443 = _t27*_t3442;
  const double _t3444 = _t3443*_t644;
  const double _t3445 = _t3444*_t89;
  const double _t3447 = _t1716*_t80;
  const double _t3448 = (0.1e1 / 0.384e3)*_t3447;
  const double _t3449 = _t24*_t515*_t516*_t517;
  const double _t3450 = _t3449*_t641;
  const double _t3451 = (0.1e1 / 0.96e2)*_t3450;
  const double _t3455 = _t32*_t3448;
  const double _t3457 = 0.2e1*_t502;
  const double _t3460 = _t299*_t34;
  const double _t3461 = _t1722*_t3460;
  const double _t3462 = _t1054*_t1723;
  const double _t3464 = _t241*_t2765;
  const double _t3465 = _t1722*_t3464;
  const double _t3466 = _t3110*_t651;
  const double _t3467 = _t3466*_t677;
  const double _t3468 = _t161*_t3110;
  const double _t3469 = _t1745*_t3468;
  const double _t3470 = _t1327*_t1761;
  const double _t3471 = _t1327*_t1763;
  const double _t3472 = _t1826*_t3113;
  const double _t3473 = _t1824*_t3113;
  const double _t3474 = _t1338*_t159;
  const double _t3475 = _t1826*_t3474;
  const double _t3476 = _t159*_t1763;
  const double _t3477 = _t1330*_t3476;
  const double _t3478 = _t1335*_t3476;
  const double _t3479 = _t1824*_t3474;
  const double _t3480 = _t159*_t1761;
  const double _t3481 = _t1330*_t3480;
  const double _t3482 = _t1335*_t3480;
  const double _t3485 = _hc3[6]*_t470*_t641;
  const double _t3487 = _t1257*_t550;
  const double _t3488 = (0.1e1 / 0.72e2)*_hc3[8];
  const double _t3491 = _hc3[4]*_t1726;
  const double _t3492 = _t2344*((0.7e1 / 0.108e3)*_hc3[2]*_t213*_t214*_t215*_t645 + (0.7e1 / 0.216e3)*_hc3[3]*_t162*_t41*_t828 + (0.1e1 / 0.216e3)*_hc3[7]*_t105*_t17*_t1718*_t32*_t645 + (0.1e1 / 0.18e2)*_t17*_t19*_t197*_t641*_t65 - 0.1e1 / 0.36e2*_t3485*_t463 - _t3486*_t679 - _t3487 - _t64*((0.1e1 / 0.48e2)*_hc3[10]*_t198*_t32*_t469*_t641 - _hc3[11]*_t3490 + (0.1e1 / 0.18e2)*_hc3[6]*_t17*_t19*_t641*_t65 - _hc3[7]*_t1729 - _t1726*_t3488) - _t68*((0.1e1 / 0.18e2)*_hc3[2]*_t17*_t19*_t641*_t65 - _hc3[3]*_t1729 + (0.1e1 / 0.48e2)*_hc3[7]*_t198*_t32*_t469*_t641 - _hc3[8]*_t3490 - 0.1e1 / 0.72e2*_t3491));
  const double _t3493 = _t1069*_t1723;
  const double _t3494 = _t1279*_t679;
  const double _t3495 = _t3494*_t490;
  const double _t3496 = _t2484*_t465*_t645;
  const double _t3497 = _t3496*_t490;
  const double _t3498 = (0.1e1 / 0.2e1)*_t3497;
  const double _t3499 = -_t3492 + _t3493 + _t3495 - _t3498;
  const double _t3501 = _t491*_t505;
  const double _t3502 = _t1813*_t3501;
  const double _t3503 = _t1742*_t505;
  const double _t3504 = _t3503*_t691;
  const double _t3505 = _t491*_t508;
  const double _t3506 = _t1813*_t3505;
  const double _t3507 = _t1742*_t508;
  const double _t3508 = _t3507*_t691;
  const double _t3509 = _t1742*_t512;
  const double _t3510 = _t3509*_t691;
  const double _t3511 = _t491*_t512;
  const double _t3512 = _t1813*_t3511;
  const double _t3513 = -_t3502 + _t3504 - _t3506 + _t3508 - _t3510 + _t3512;
  const double _t3528 = _hc1[7]*_t14;
  const double _t3542 = _hc1[10]*_t14;
  const double _t3604 = _t1723*_t240;
  const double _t3607 = _t1307*_t642;
  const double _t3608 = -0.7e1 / 0.72e2*_t25*_t26*_t641*_t77*_t80*_t89;
  const double _t3609 = _t1750*_t270;
  const double _t3610 = (0.1e1 / 0.192e3)*_t3447;
  const double _t3611 = (0.1e1 / 0.48e2)*_t3450;
  const double _t3614 = _t32*_t3610;
  const double _t3617 = _t1803*_t3460;
  const double _t3618 = _t1054*_t1804;
  const double _t3619 = _t1803*_t3464;
  const double _t3620 = _t3466*_t691;
  const double _t3621 = _t1813*_t3468;
  const double _t3622 = _t1327*_t1824;
  const double _t3623 = _t1327*_t1826;
  const double _t3624 = _t1874*_t3113;
  const double _t3625 = _t1872*_t3113;
  const double _t3626 = _t1874*_t3474;
  const double _t3627 = _t159*_t1826;
  const double _t3628 = _t1330*_t3627;
  const double _t3629 = _t1335*_t3627;
  const double _t3630 = _t1872*_t3474;
  const double _t3631 = _t159*_t1824;
  const double _t3632 = _t1330*_t3631;
  const double _t3633 = _t1335*_t3631;
  const double _t3635 = _hc3[8]*_t1726;
  const double _t3638 = _t2344*((0.7e1 / 0.54e2)*_hc3[2]*_t213*_t214*_t215*_t645 + (0.7e1 / 0.108e3)*_hc3[3]*_t162*_t41*_t828 + (0.1e1 / 0.108e3)*_hc3[7]*_t105*_t17*_t1718*_t32*_t645 - _t1248*_t679 - _t1394*_t484 + (0.1e1 / 0.9e1)*_t17*_t19*_t197*_t641*_t65 - _t3485*_t464 - _t3487 - _t64*((0.1e1 / 0.24e2)*_hc3[10]*_t198*_t32*_t469*_t641 - _hc3[11]*_t3637 + (0.1e1 / 0.9e1)*_hc3[6]*_t17*_t19*_t641*_t65 - _t1250*_t645 - 0.1e1 / 0.36e2*_t3635) - _t68*((0.1e1 / 0.9e1)*_hc3[2]*_t17*_t19*_t641*_t65 + (0.1e1 / 0.24e2)*_hc3[7]*_t198*_t32*_t469*_t641 - _hc3[8]*_t3637 - _t1255*_t645 - 0.1e1 / 0.36e2*_t3491));
  const double _t3639 = _t1069*_t1804;
  const double _t3640 = _t1278*_t93;
  const double _t3641 = _t3494*_t3640;
  const double _t3642 = -_t3497 - _t3638 + _t3639 + _t3641;
  const double _t3644 = _t3501*_t679;
  const double _t3645 = (0.4e1 / 0.3e1)*_t3644;
  const double _t3646 = _t1858*_t3503;
  const double _t3647 = (0.4e1 / 0.3e1)*_t679;
  const double _t3648 = _t3505*_t3647;
  const double _t3649 = _t1858*_t3507;
  const double _t3650 = _t1858*_t3509;
  const double _t3651 = _t3511*_t3647;
  const double _t3652 = -_t3645 + _t3646 - _t3648 + _t3649 - _t3650 + _t3651;
  const double _t3703 = _t1804*_t240;
  const double _t3707 = _t251*_t642;
  const double _t3708 = (0.1e1 / 0.96e2)*_t3447;
  const double _t3709 = (0.1e1 / 0.24e2)*_t3450;
  const double _t3712 = _t32*_t3708;
  const double _t3714 = 0.2e1*_t558;
  const double _t3716 = _t1849*_t3460;
  const double _t3717 = _t1054*_t1850;
  const double _t3718 = _t1849*_t3464;
  const double _t3719 = (0.8e1 / 0.3e1)*_t3644;
  const double _t3720 = _t1858*_t3466;
  const double _t3721 = _t3468*_t3647;
  const double _t3723 = _t3503*_t3722;
  const double _t3724 = (0.8e1 / 0.3e1)*_t1860;
  const double _t3725 = _t3724*_t508;
  const double _t3726 = _t1327*_t1872;
  const double _t3727 = _t1327*_t1874;
  const double _t3728 = _t3507*_t3722;
  const double _t3729 = _t161*_t3647;
  const double _t3730 = _t3113*_t3729;
  const double _t3731 = _t1858*_t651;
  const double _t3732 = _t3113*_t3731;
  const double _t3733 = _t3474*_t3729;
  const double _t3734 = _t3509*_t3722;
  const double _t3735 = _t159*_t1874;
  const double _t3736 = _t1330*_t3735;
  const double _t3737 = _t1335*_t3735;
  const double _t3738 = _t159*_t1872;
  const double _t3739 = _t1330*_t3738;
  const double _t3740 = _t1335*_t3738;
  const double _t3741 = _t3474*_t3731;
  const double _t3742 = _t3724*_t512;
  const double _t3743 = _t2344*((0.7e1 / 0.27e2)*_hc3[2]*_t213*_t214*_t215*_t645 + (0.7e1 / 0.54e2)*_hc3[3]*_t162*_t41*_t828 + (0.1e1 / 0.54e2)*_hc3[7]*_t105*_t17*_t1718*_t32*_t645 - _t1394*_t1421 + (0.2e1 / 0.9e1)*_t17*_t19*_t197*_t641*_t65 - _t3485*_t485 - _t64*((0.1e1 / 0.12e2)*_hc3[10]*_t198*_t32*_t469*_t641 - 0.1e1 / 0.72e2*_hc3[11]*_t3636 + (0.2e1 / 0.9e1)*_hc3[6]*_t17*_t19*_t641*_t65 - _t1390*_t645 - 0.1e1 / 0.18e2*_t3635) - _t679*_t843 - _t68*((0.2e1 / 0.9e1)*_hc3[2]*_t17*_t19*_t641*_t65 + (0.1e1 / 0.12e2)*_hc3[7]*_t198*_t32*_t469*_t641 - _t1393*_t645 - _t3488*_t3636 - 0.1e1 / 0.18e2*_t3491));
  const double _t3744 = _t1069*_t1850;
  const double _t3745 = _t3496*_t3640;
  const double _t3746 = _t1278*_t1403*_t3494;
  const double _t3747 = -_t3743 + _t3744 - _t3745 + _t3746;
  const double _t3796 = _t1850*_t240;
  const double _t3798 = _t1742*_t645;
  const double _t3812 = _t1722*_t241;
  const double _t3813 = _t1278*_t491;
  const double _t3814 = _t1278*_t1742;
  const double _t3815 = _t491*_t585;
  const double _t3816 = _t1742*_t585;
  const double _t3817 = _t3226*_t510;
  const double _t3818 = _t1506*_t3817;
  const double _t3819 = _t1742*_t588;
  const double _t3820 = _t491*_t588;
  const double _t3821 = _t465/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t3822 = _t159*_t3807*_t3821*_t510;
  const double _t3823 = -_t1152*_t1723 - _t1498*_t1761 + _t1498*_t1763 - _t1501*_t1761 + _t1501*_t1763 + _t1502*_t1761 - _t1502*_t1763 - _t1503*_t3476 + _t1503*_t3480 - _t1505*_t3476 + _t1505*_t3480 - _t1723*_t375 - _t1723*_t383 - _t1724 - _t1745*_t3501 - _t1745*_t3505 + _t1745*_t3511 - _t1745*_t3813 - _t1745*_t3815 - _t1745*_t3818 + _t1745*_t3820 - _t1761*_t2949 + _t1761*_t2962 + _t1763*_t2949 - _t1763*_t2962 + _t2619*_t3812 + _t2849*_t3812 - _t3151*_t3476 + _t3151*_t3480 + _t3503*_t677 + _t3507*_t677 - _t3509*_t677 + _t3814*_t677 + _t3816*_t677 - _t3819*_t677 + (0.1e1 / 0.6e1)*_t3822 - _t654 + _t658;
  const double _t3855 = -0.7e1 / 0.144e3*_t139*_t25*_t26*_t641*_t77*_t80;
  const double _t3856 = _t3443*_t346;
  const double _t3857 = _t1750*_t353;
  const double _t3862 = _t1803*_t241;
  const double _t3863 = _t1813*_t3813;
  const double _t3864 = _t3814*_t691;
  const double _t3865 = _t1813*_t3815;
  const double _t3866 = _t3816*_t691;
  const double _t3867 = _t3819*_t691;
  const double _t3868 = _t1813*_t3820;
  const double _t3869 = -_t3863 + _t3864 - _t3865 + _t3866 - _t3867 + _t3868;
  const double _t3870 = -_t1152*_t1804 - _t1498*_t1824 + _t1498*_t1826 - _t1501*_t1824 + _t1501*_t1826 + _t1502*_t1824 - _t1502*_t1826 - _t1503*_t3627 + _t1503*_t3631 - _t1505*_t3627 + _t1505*_t3631 - _t1804*_t375 - _t1804*_t383 - _t1805 - _t1813*_t3818 - _t1824*_t2949 + _t1824*_t2962 + _t1826*_t2949 - _t1826*_t2962 + _t2619*_t3862 + _t2849*_t3862 - _t3151*_t3627 + _t3151*_t3631 + _t3513 + _t3817*_t3821*_t691 + _t3869 - _t678 + _t681;
  const double _t3885 = -0.7e1 / 0.72e2*_t139*_t25*_t26*_t641*_t77*_t80;
  const double _t3890 = _t1849*_t241;
  const double _t3891 = _t552*na;
  const double _t3892 = _t1860*_t3891;
  const double _t3893 = _t1858*_t3814;
  const double _t3894 = _t3647*_t3815;
  const double _t3895 = _t1858*_t3816;
  const double _t3896 = _t1858*_t3819;
  const double _t3897 = _t3647*_t3820;
  const double _t3898 = -_t3892 + _t3893 - _t3894 + _t3895 - _t3896 + _t3897;
  const double _t3899 = -_t1152*_t1850 - _t1498*_t1872 + _t1498*_t1874 - _t1501*_t1872 + _t1501*_t1874 + _t1502*_t1872 - _t1502*_t1874 - _t1503*_t3735 + _t1503*_t3738 - _t1505*_t3735 + _t1505*_t3738 - _t1850*_t375 - _t1850*_t383 - _t1851 - _t1872*_t2949 + _t1872*_t2962 + _t1874*_t2949 - _t1874*_t2962 + _t2619*_t3890 + _t2849*_t3890 - _t3151*_t3735 + _t3151*_t3738 - _t3647*_t3818 + _t3652 + (0.2e1 / 0.3e1)*_t3822 + _t3898 - _t692 + _t693;
  const double _t3912 = _t1723*_t451;
  const double _t3914 = _t2753*_t3812;
  const double _t3915 = _t1596*_t1824;
  const double _t3916 = _t1596*_t1826;
  const double _t3917 = _t1761*_t3267;
  const double _t3918 = _t1763*_t3267;
  const double _t3919 = _t1826*_t3139;
  const double _t3920 = _t1824*_t3139;
  const double _t3921 = _t1607*_t3627;
  const double _t3922 = _t1602*_t3476;
  const double _t3923 = _t1605*_t3476;
  const double _t3924 = _t1607*_t3631;
  const double _t3925 = _t1602*_t3480;
  const double _t3926 = _t1605*_t3480;
  const double _t3947 = _t1750*_t438;
  const double _t3948 = _t1804*_t451;
  const double _t3949 = _t2753*_t3862;
  const double _t3950 = _t1596*_t1872;
  const double _t3951 = _t1596*_t1874;
  const double _t3952 = _t1824*_t3267;
  const double _t3953 = _t1826*_t3267;
  const double _t3954 = _t1874*_t3139;
  const double _t3955 = _t1872*_t3139;
  const double _t3956 = _t1607*_t3735;
  const double _t3957 = _t1602*_t3627;
  const double _t3958 = _t1605*_t3627;
  const double _t3959 = _t1607*_t3738;
  const double _t3960 = _t1602*_t3631;
  const double _t3961 = _t1605*_t3631;
  const double _t3970 = _t1850*_t451;
  const double _t3971 = _t2753*_t3890;
  const double _t3972 = (0.8e1 / 0.3e1)*_t3813*_t679;
  const double _t3973 = _t1596*_t3731;
  const double _t3974 = _t1596*_t3729;
  const double _t3975 = _t3798*_t3891;
  const double _t3976 = _t3724*_t585;
  const double _t3977 = _t1872*_t3267;
  const double _t3978 = _t1874*_t3267;
  const double _t3979 = _t3722*_t3816;
  const double _t3980 = _t3139*_t3729;
  const double _t3981 = _t3139*_t3731;
  const double _t3982 = _t159*_t1607;
  const double _t3983 = _t3729*_t3982;
  const double _t3984 = _t3722*_t3819;
  const double _t3985 = _t1602*_t3735;
  const double _t3986 = _t1605*_t3735;
  const double _t3987 = _t1602*_t3738;
  const double _t3988 = _t1605*_t3738;
  const double _t3989 = _t3731*_t3982;
  const double _t3990 = _t3724*_t588;
  const double _t4124 = _t2099*_t28;
  const double _t4125 = _t4124*_t77;
  const double _t4126 = -0.7e1 / 0.192e3*_t4125;
  const double _t4128 = _t30*_t81;
  const double _t4129 = _t4128*_t89;
  const double _t4131 = _t4130*_t642;
  const double _t4132 = _t2090*_t41;
  const double _t4133 = (0.1e1 / 0.48e2)*_t4132;
  const double _t4134 = _t4133*_t505;
  const double _t4135 = _t2133*_t648;
  const double _t4136 = (0.1e1 / 0.128e3)*_t4135;
  const double _t4138 = _t4137*_t496;
  const double _t4142 = (0.1e1 / 0.64e2)*_t1755;
  const double _t4143 = _t1342*_t2131*_t2132*_t3442;
  const double _t4144 = (0.1e1 / 0.1536e4)*_t4143;
  const double _t4145 = _t1759*_t2100;
  const double _t4146 = (0.1e1 / 0.4e1)*_t4145;
  const double _t4147 = _t1042*_t2090;
  const double _t4148 = _t4147*_t507;
  const double _t4149 = (0.1e1 / 0.48e2)*_t4148;
  const double _t4150 = _t1757*_t2095;
  const double _t4151 = (0.1e1 / 0.8e1)*_t4150;
  const double _t4152 = _t161*_t2100;
  const double _t4153 = _t4152*_t508;
  const double _t4154 = (0.1e1 / 0.4e1)*_t4153;
  const double _t4155 = _t2095*_t651;
  const double _t4156 = _t4155*_t508;
  const double _t4157 = (0.1e1 / 0.8e1)*_t4156;
  const double _t4158 = _t4147*_t511;
  const double _t4159 = (0.1e1 / 0.48e2)*_t4158;
  const double _t4160 = _t4155*_t512;
  const double _t4161 = (0.1e1 / 0.8e1)*_t4160;
  const double _t4162 = _t4152*_t512;
  const double _t4163 = (0.1e1 / 0.4e1)*_t4162;
  const double _t4166 = _hc3[6]*_t198*_t470;
  const double _t4167 = _hc3[4]*_t2485;
  const double _t4169 = _t4167*_t4168;
  const double _t4173 = _hc3[8]*_t2337/(M_PI * M_PI * M_CBRTPI);
  const double _t4174 = _t2344*((0.1e1 / 0.24e2)*_hc3[2]*_t2095*_t214*_t215*_t463 + (0.1e1 / 0.192e3)*_hc3[7]*_t17*_t1718*_t2095*_t32*_t39 - _t163*_t4171 - _t4127*_t4166 - 0.1e1 / 0.864e3*_t4169 - _t4172*_t4173);
  const double _t4178 = _hc3[3]*_t490*_t641*_t829;
  const double _t4179 = (0.1e1 / 0.24e2)*_t4178;
  const double _t4180 = _t1746*_t2100;
  const double _t4181 = (0.1e1 / 0.2e1)*_t4180;
  const double _t4182 = _t1743*_t2095;
  const double _t4183 = (0.1e1 / 0.4e1)*_t4182;
  const double _t4245 = -0.7e1 / 0.96e2*_t4125;
  const double _t4247 = _t4132*_t505;
  const double _t4248 = (0.1e1 / 0.24e2)*_t4247;
  const double _t4249 = (0.1e1 / 0.64e2)*_t4135;
  const double _t4250 = (0.1e1 / 0.768e3)*_t4143;
  const double _t4251 = (0.1e1 / 0.2e1)*_t4145;
  const double _t4252 = (0.1e1 / 0.24e2)*_t4148;
  const double _t4253 = (0.1e1 / 0.4e1)*_t4150;
  const double _t4254 = (0.1e1 / 0.2e1)*_t4153;
  const double _t4255 = (0.1e1 / 0.4e1)*_t4156;
  const double _t4256 = (0.1e1 / 0.24e2)*_t4158;
  const double _t4257 = (0.1e1 / 0.2e1)*_t4162;
  const double _t4258 = (0.1e1 / 0.4e1)*_t4160;
  const double _t4260 = _t2099*_t4166;
  const double _t4261 = _t4173*_t641;
  const double _t4262 = _t2344*((0.1e1 / 0.12e2)*_hc3[2]*_t2095*_t214*_t215*_t463 + (0.1e1 / 0.96e2)*_hc3[7]*_t17*_t1718*_t2095*_t32*_t39 - 0.1e1 / 0.432e3*_t4169 - _t4170*_t656 - 0.1e1 / 0.16e2*_t4260 - 0.1e1 / 0.576e3*_t4261);
  const double _t4263 = (0.1e1 / 0.12e2)*_t4178;
  const double _t4264 = (0.1e1 / 0.2e1)*_t4182;
  const double _t4298 = -0.7e1 / 0.48e2*_t4125;
  const double _t4300 = (0.1e1 / 0.12e2)*_t4247;
  const double _t4301 = (0.1e1 / 0.32e2)*_t4135;
  const double _t4302 = (0.1e1 / 0.384e3)*_t4143;
  const double _t4303 = (0.1e1 / 0.2e1)*_t4150;
  const double _t4304 = (0.1e1 / 0.12e2)*_t4148;
  const double _t4305 = (0.1e1 / 0.2e1)*_t4156;
  const double _t4306 = (0.1e1 / 0.12e2)*_t4158;
  const double _t4307 = (0.1e1 / 0.2e1)*_t4160;
  const double _t4308 = _t2344*((0.1e1 / 0.6e1)*_hc3[2]*_t2095*_t214*_t215*_t463 + (0.1e1 / 0.48e2)*_hc3[7]*_t17*_t1718*_t2095*_t32*_t39 - _t2100*_t3012 - 0.1e1 / 0.216e3*_t4169 - 0.1e1 / 0.8e1*_t4260 - 0.1e1 / 0.288e3*_t4261);
  const double _t4309 = (0.1e1 / 0.6e1)*_t4178;
  const double _t4310 = _t2100*_t3813;
  const double _t4311 = _t4310*_t93;
  const double _t4332 = -0.7e1 / 0.24e2*_t4125;
  const double _t4334 = _t2250*_t642;
  const double _t4335 = (0.1e1 / 0.6e1)*_t4247;
  const double _t4336 = (0.1e1 / 0.16e2)*_t4135;
  const double _t4337 = _t2250*_t496;
  const double _t4338 = (0.1e1 / 0.16e2)*_t1755;
  const double _t4339 = (0.1e1 / 0.192e3)*_t4143;
  const double _t4340 = _t2101*_t93;
  const double _t4341 = (0.1e1 / 0.6e1)*_t4148;
  const double _t4342 = _t4152*_t93;
  const double _t4343 = _t2949*_t4342;
  const double _t4344 = (0.1e1 / 0.6e1)*_t4158;
  const double _t4345 = _t2962*_t4342;
  const double _t4346 = _t2344*((0.1e1 / 0.3e1)*_hc3[2]*_t2095*_t214*_t215*_t463 + (0.1e1 / 0.24e2)*_hc3[7]*_t17*_t1718*_t2095*_t32*_t39 - _t2100*_t728 - 0.1e1 / 0.108e3*_t4169 - 0.1e1 / 0.4e1*_t4260 - 0.1e1 / 0.144e3*_t4261);
  const double _t4347 = (0.1e1 / 0.3e1)*_t4178;
  const double _t4348 = _t2095*_t3814*_t93;
  const double _t4349 = _t1403*_t4310;
  const double _t4366 = _t139*_t4128;
  const double _t4367 = _t1278*_t4133;
  const double _t4368 = _t4124*_t4140;
  const double _t4369 = (0.1e1 / 0.4e1)*_t2160;
  const double _t4370 = _t4147*_t584;
  const double _t4371 = (0.1e1 / 0.48e2)*_t4370;
  const double _t4372 = _t2096*na;
  const double _t4373 = (0.1e1 / 0.8e1)*_t4372;
  const double _t4374 = _t4152*_t585;
  const double _t4375 = (0.1e1 / 0.4e1)*_t4374;
  const double _t4376 = _t4155*_t585;
  const double _t4377 = (0.1e1 / 0.8e1)*_t4376;
  const double _t4378 = _t4147*_t587;
  const double _t4379 = (0.1e1 / 0.48e2)*_t4378;
  const double _t4380 = _t4155*_t588;
  const double _t4381 = (0.1e1 / 0.8e1)*_t4380;
  const double _t4382 = _t4152*_t588;
  const double _t4383 = (0.1e1 / 0.4e1)*_t4382;
  const double _t4404 = _t1278*_t4132;
  const double _t4405 = (0.1e1 / 0.24e2)*_t4404;
  const double _t4406 = _t4124*_t4130;
  const double _t4407 = (0.1e1 / 0.2e1)*_t2160;
  const double _t4408 = (0.1e1 / 0.24e2)*_t4370;
  const double _t4409 = (0.1e1 / 0.4e1)*_t4372;
  const double _t4410 = (0.1e1 / 0.2e1)*_t4374;
  const double _t4411 = (0.1e1 / 0.4e1)*_t4376;
  const double _t4412 = (0.1e1 / 0.24e2)*_t4378;
  const double _t4413 = (0.1e1 / 0.2e1)*_t4382;
  const double _t4414 = (0.1e1 / 0.4e1)*_t4380;
  const double _t4435 = (0.1e1 / 0.12e2)*_t4404;
  const double _t4436 = _t4124*_t4137;
  const double _t4437 = (0.1e1 / 0.2e1)*_t4372;
  const double _t4438 = (0.1e1 / 0.12e2)*_t4370;
  const double _t4439 = (0.1e1 / 0.2e1)*_t4376;
  const double _t4440 = (0.1e1 / 0.12e2)*_t4378;
  const double _t4441 = (0.1e1 / 0.2e1)*_t4380;
  const double _t4451 = (0.1e1 / 0.6e1)*_t4404;
  const double _t4452 = _t2250*_t4124;
  const double _t4453 = _t2101*_t92;
  const double _t4454 = (0.1e1 / 0.6e1)*_t4370;
  const double _t4455 = _t1596*_t4342;
  const double _t4456 = (0.1e1 / 0.6e1)*_t4378;
  const double _t4457 = _t3139*_t4342;
  const double _t4601 = 0.3e1*_hc1[3];
  const double _t4609 = _t2089*_t2091;
  const double _t4610 = _t159*_t4607*_t652;
  const double _t4611 = _t2133*_t3143*_t4167*_t490;
  const double _t4612 = _t159*_t163*_t4602*_t655;
  const double _t4613 = _t4246*_t4609 - 0.5e1 / 0.16e2*_t4610 - 0.1e1 / 0.576e3*_t4611 + (0.5e1 / 0.8e1)*_t4612;
  const double _t4642 = _t4299*_t4609 - 0.5e1 / 0.8e1*_t4610 - 0.1e1 / 0.288e3*_t4611 + (0.5e1 / 0.4e1)*_t4612;
  const double _t4657 = _t4333*_t4609 - 0.5e1 / 0.4e1*_t4610 - 0.1e1 / 0.144e3*_t4611 + (0.5e1 / 0.2e1)*_t4612;
  const double _t4666 = _t2099*_t4609;
  const double _t4667 = -0.5e1 / 0.2e1*_t4610 - 0.1e1 / 0.72e2*_t4611 + 0.5e1*_t4612 + (0.1e1 / 0.2e1)*_t4666;
  const double _t4678 = -0.5e1*_t4610 - 0.1e1 / 0.36e2*_t4611 + 0.10e2*_t4612 + _t4666;
  const double _t2282 = -_hc7[19]*_t844;
  const double _t2283 = _hc7[28]*_t200;
  const double _t2284 = -_hc7[33]*_t64;
  const double _t2285 = _hc7[29]*_t91 + _hc7[30]*_t86 + _t2284;
  const double _t2286 = -_hc7[30]*_t64;
  const double _t2287 = _hc7[23]*_t91 + _hc7[24]*_t86 + _t2286;
  const double _t2288 = -_hc7[29]*_t64;
  const double _t2289 = _hc7[23]*_t86;
  const double _t2290 = _hc7[21]*_t91;
  const double _t2291 = _t2288 + _t2289 + _t2290;
  const double _t2292 = _hc7[20]*_t271 + _hc7[22]*_t262 + _t2283 - _t2285*_t64 + _t2287*_t86 + _t2291*_t91;
  const double _t2293 = _hc7[22]*_t200;
  const double _t2294 = -_hc7[24]*_t64;
  const double _t2295 = -_hc7[23]*_t64;
  const double _t2296 = _hc7[13]*_t86;
  const double _t2297 = _hc7[11]*_t91;
  const double _t2298 = _t2295 + _t2296 + _t2297;
  const double _t2299 = _hc7[20]*_t200;
  const double _t2300 = _hc7[10]*_t262;
  const double _t2301 = -_hc7[21]*_t64;
  const double _t2302 = _hc7[11]*_t86;
  const double _t2303 = _hc7[8]*_t91;
  const double _t2304 = _t2301 + _t2302 + _t2303;
  const double _t2305 = _hc7[7]*_t271;
  const double _t2306 = -_t2291*_t64 + _t2298*_t86 + _t2299 + _t2300 + _t2304*_t91 + _t2305;
  const double _t2307 = -_hc7[16]*_t844;
  const double _t2308 = _hc7[6]*_t810;
  const double _t2309 = _hc7[26]*_t200;
  const double _t2310 = _hc7[20]*_t262;
  const double _t2311 = -_hc7[32]*_t64;
  const double _t2312 = _hc7[29]*_t86;
  const double _t2313 = _hc7[27]*_t91;
  const double _t2314 = _t2311 + _t2312 + _t2313;
  const double _t2315 = -_hc7[27]*_t64;
  const double _t2316 = _hc7[21]*_t86;
  const double _t2317 = _hc7[18]*_t91;
  const double _t2318 = _t2315 + _t2316 + _t2317;
  const double _t2319 = _hc7[17]*_t271;
  const double _t2320 = _t2291*_t86 + _t2309 + _t2310 - _t2314*_t64 + _t2318*_t91 + _t2319;
  const double _t2321 = _hc7[17]*_t200;
  const double _t2322 = _hc7[7]*_t262;
  const double _t2323 = -_hc7[18]*_t64;
  const double _t2324 = _hc7[8]*_t86;
  const double _t2325 = _hc7[4]*_t91;
  const double _t2326 = _hc7[3]*_t271;
  const double _t2327 = _hc7[2]*_t890;
  const double _t2330 = -_hc7[25]*_t844;
  const double _t2331 = _hc7[31]*_t200;
  const double _t2332 = -_hc7[34]*_t64;
  const double _t2347 = _t2334*_t311 + _t2346;
  const double _t2423 = (0.3640e4 / 0.81e2)*_t1279*_t324;
  const double _t2425 = _t491*_t949;
  const double _t2426 = _hc9[39]*_t810;
  const double _t2427 = _hc9[58]*_t262;
  const double _t2428 = _hc9[67]*_t264 + _t2427;
  const double _t2432 = _hc9[25]*_t2431;
  const double _t2433 = -_t2432;
  const double _t2434 = _hc10[45]*_t810;
  const double _t2435 = _hc9[51]*_t262;
  const double _t2436 = _hc9[51]*_t951;
  const double _t2437 = _hc10[61]*_t262;
  const double _t2438 = _hc9[64]*_t329;
  const double _t2439 = -_t2438;
  const double _t2440 = _hc10[68]*_t86 + _t2439;
  const double _t2441 = _t2436 + _t2437 - _t2438*_t86 + _t2440*_t86;
  const double _t2442 = _t939*_t944;
  const double _t2443 = _hc10[45]*_t2431;
  const double _t2444 = -_t2443;
  const double _t2447 = _hc9[58]*_t2446;
  const double _t2448 = _hc10[61]*_t951;
  const double _t2449 = _hc9[67]*_t2429;
  const double _t2450 = _hc10[68]*_t329;
  const double _t2456 = _hc1[11]*_t130;
  const double _t2457 = _t2455 + _t2456;
  const double _t2460 = _hc1[8]*_t130 - _t2459;
  const double _t2461 = _hc1[7]*_t335;
  const double _t2462 = _t130*_t2460 - _t2457*_t64 + _t2458 + _t2461;
  const double _t2467 = _hc1[4]*_t130;
  const double _t2468 = _hc1[3]*_t335;
  const double _t2469 = _hc1[2]*_t967;
  const double _t2470 = _hc8[3]*_t830;
  const double _t2471 = (0.32e2 / 0.81e2)*_t2470;
  const double _t2472 = _t131*_t313;
  const double _t2474 = _hc8[1]*_t2473;
  const double _t2475 = _t54*_t921;
  const double _t2476 = _t1186*_t53;
  const double _t2477 = _t1418*_t216;
  const double _t2480 = _t1799*_t216;
  const double _t2482 = _t173*_t236;
  const double _t2483 = _t173*_t238;
  const double _t2486 = -0.1820e4 / 0.243e3*_hc8[1]*_t1279*_t17*_t19*_t53*_t54*_t7 - 0.1708e4 / 0.243e3*_hc8[2]*_t214*_t215*_t2484*_t53*_t54*_t6 - 0.112e3 / 0.81e2*_hc8[3]*_t43*_t53*_t54*_t640*_t828 - 0.16e2 / 0.729e3*_hc8[4]*_t17*_t2094*_t2485*_t53*_t54/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) + _t2346;
  const double _t2488 = _hc8[1]*_t1106;
  const double _t2489 = (0.16e2 / 0.3e1)*_t2488;
  const double _t2492 = _t2353*na + _t2357*na + _t2481*_t838 - 0.16e2*_t34*_t37*_t47*_t850*na*nb - 0.288e3*_t34*_t39*_t47*_t69*na*nb + (0.32e2 / 0.81e2)*_t831 + (0.112e3 / 0.27e2)*_t835;
  const double _t2516 = _hc7[23]*_t141 + _hc7[24]*_t137 + _t2286;
  const double _t2517 = _hc7[23]*_t137;
  const double _t2518 = _hc7[21]*_t141;
  const double _t2519 = _t2288 + _t2517 + _t2518;
  const double _t2520 = _hc7[29]*_t141 + _hc7[30]*_t137 + _t2284;
  const double _t2521 = _t2283 - _t2520*_t64;
  const double _t2522 = _hc7[20]*_t354 + _hc7[22]*_t261 + _t2516*_t86 + _t2519*_t91 + _t2521;
  const double _t2523 = _hc7[13]*_t141 + _hc7[14]*_t137 + _t2294;
  const double _t2524 = _hc7[13]*_t137;
  const double _t2525 = _hc7[11]*_t141;
  const double _t2526 = _t2295 + _t2524 + _t2525;
  const double _t2527 = _t2293 - _t2516*_t64;
  const double _t2528 = _hc7[7]*_t354;
  const double _t2529 = _hc7[11]*_t137;
  const double _t2530 = _hc7[8]*_t141;
  const double _t2531 = _t2301 + _t2529 + _t2530;
  const double _t2532 = _t2299 - _t2519*_t64;
  const double _t2533 = _hc7[10]*_t261 + _t2526*_t86 + _t2528 + _t2531*_t91 + _t2532;
  const double _t2534 = _hc7[6]*_t977;
  const double _t2535 = _hc7[17]*_t354;
  const double _t2536 = _hc7[21]*_t137;
  const double _t2537 = _hc7[18]*_t141;
  const double _t2538 = _t2315 + _t2536 + _t2537;
  const double _t2539 = _hc7[29]*_t137;
  const double _t2540 = _hc7[27]*_t141;
  const double _t2541 = _t2311 + _t2539 + _t2540;
  const double _t2542 = _t2309 - _t2541*_t64;
  const double _t2543 = _hc7[20]*_t261 + _t2519*_t86 + _t2535 + _t2538*_t91 + _t2542;
  const double _t2544 = _hc7[3]*_t354;
  const double _t2545 = _hc7[8]*_t137;
  const double _t2546 = _hc7[4]*_t141;
  const double _t2547 = _t2323 + _t2545 + _t2546;
  const double _t2548 = _t2321 - _t2538*_t64;
  const double _t2549 = _hc7[2]*_t998;
  const double _t2551 = 0.2e1*_t277;
  const double _t2553 = _t2331 - _t64*(_hc7[32]*_t141 + _hc7[33]*_t137 + _t2332);
  const double _t2554 = _t1017*_t923 + _t2347;
  const double _t2640 = _t1088*_t1238;
  const double _t2641 = _hc9[39]*_t977;
  const double _t2642 = _hc9[58]*_t261;
  const double _t2643 = _t137*_t2427;
  const double _t2644 = _hc9[67]*_t351 + _t2642;
  const double _t2645 = _hc10[45]*_t977;
  const double _t2646 = _hc10[68]*_t137 + _t2439;
  const double _t2647 = -_t137*_t2438 + _t2436;
  const double _t2648 = _hc10[61]*_t261 + _t2646*_t86 + _t2647;
  const double _t2650 = _hc9[66]*_t2649;
  const double _t2651 = _hc0[69]*_t137 - _t2450 - _t2650;
  const double _t2652 = _t2448 - _t2646*_t329;
  const double _t2653 = _hc1[7]*_t407;
  const double _t2654 = _hc1[8]*_t155 - _t2459;
  const double _t2655 = _hc1[11]*_t155;
  const double _t2656 = _t2455 + _t2655;
  const double _t2657 = _t2458 - _t2656*_t64;
  const double _t2658 = _t130*_t2654 + _t2653 + _t2657;
  const double _t2659 = _hc1[3]*_t407;
  const double _t2660 = _hc1[4]*_t155;
  const double _t2661 = _t2466 + _t2660;
  const double _t2662 = _t2464 - _t2654*_t64;
  const double _t2663 = _hc1[2]*_t1094;
  const double _t2664 = 0.2e1*_t320;
  const double _t2665 = _t2452 - _t64*(_hc1[13]*_t155 + _t2453);
  const double _t2666 = _t1077*_t923 + _t2422;
  const double _t2667 = (0.8e1 / 0.27e2)*_t2470;
  const double _t2668 = (0.8e1 / 0.81e2)*_t2470;
  const double _t2669 = _t1073*_t54;
  const double _t2670 = _t53*_t731;
  const double _t2671 = _t156*_t313;
  const double _t2672 = _t336*_t731;
  const double _t2673 = _t131*_t399;
  const double _t2674 = _t122*_t412;
  const double _t2678 = _t173*_t837;
  const double _t2679 = -0.14e2 / 0.9e1*_hc8[1]*_t122*_t156*_t161*_t17*_t19*_t7 - 0.14e2 / 0.9e1*_hc8[1]*_t131*_t151*_t161*_t17*_t19*_t7 - 0.14e2 / 0.9e1*_hc8[1]*_t161*_t17*_t19*_t399*_t54*_t7 - 0.14e2 / 0.9e1*_hc8[1]*_t161*_t17*_t19*_t412*_t53*_t7 - 0.4e1 / 0.9e1*_hc8[2]*_t122*_t156*_t213*_t214*_t215*_t6 - 0.4e1 / 0.9e1*_hc8[2]*_t131*_t151*_t213*_t214*_t215*_t6 - 0.4e1 / 0.9e1*_hc8[2]*_t213*_t214*_t215*_t399*_t54*_t6 - 0.4e1 / 0.9e1*_hc8[2]*_t213*_t214*_t215*_t412*_t53*_t6;
  const double _t2685 = -0.48e2*_hc2[1]*_t110*_t137*_t33*_t35*_t58*na*nb - 0.48e2*_hc2[1]*_t137*_t33*_t35*_t47*_t58*nb - 0.48e2*_hc2[1]*_t144*_t33*_t35*_t58*_t86*na*nb - 0.48e2*_hc2[1]*_t33*_t35*_t47*_t58*_t86*na - 0.48e2*_hc2[2]*_t137*_t33*_t35*_t47*_t58*_t86*na*nb + _t1048*_t748 + _t1070*_t2406 + _t1096*_t733 + _t1097*_t733 + _t1098*_t733 + _t1099*_t733 - 0.24e2*_t110*_t34*_t37*_t69*na + _t1190*nb + _t1194*_t749 - 0.24e2*_t144*_t34*_t37*_t69*nb + _t159*_t2684 + _t2492 + _t2586*_t764 + _t2588*_t764 + _t2683*nb - 0.24e2*_t34*_t363*_t37*_t69*na*nb - 0.24e2*_t34*_t37*_t47*_t69 + _t738*na + _t971;
  const double _t2700 = _hc7[10]*_t439 + _hc7[12]*_t432 + _t137*_t2523 + _t141*_t2526 + _t2527;
  const double _t2701 = _hc7[10]*_t432;
  const double _t2702 = _hc7[7]*_t439;
  const double _t2703 = _t137*_t2526 + _t141*_t2531 + _t2532 + _t2701 + _t2702;
  const double _t2705 = _hc7[20]*_t439 + _hc7[22]*_t432 + _t137*_t2516 + _t141*_t2519 + _t2521;
  const double _t2706 = _t1003*_t923 + _t2282 - _t2705*_t64;
  const double _t2707 = _hc7[2]*_t1129;
  const double _t2708 = _hc7[3]*_t439;
  const double _t2709 = _hc7[7]*_t432;
  const double _t2710 = _t137*_t2531 + _t141*_t2547 + _t2548 + _t2708 + _t2709;
  const double _t2711 = _hc7[17]*_t439;
  const double _t2712 = _hc7[20]*_t432;
  const double _t2713 = _t137*_t2519 + _t141*_t2538 + _t2542 + _t2711 + _t2712;
  const double _t2714 = _t1012*_t923 + _t2307 - _t2713*_t64;
  const double _t2715 = _t1015*_t923 + _t2330 - _t64*(_hc7[26]*_t439 + _hc7[28]*_t432 + _t137*_t2520 + _t141*_t2541 + _t2553);
  const double _t2717 = _hc7[5]*_t2257 + _t2716;
  const double _t2772 = _hc9[58]*_t432;
  const double _t2773 = _hc9[67]*_t436;
  const double _t2774 = _t2772 + _t2773;
  const double _t2775 = _hc10[61]*_t432;
  const double _t2776 = _t137*_t2646 + _t2647 + _t2775;
  const double _t2777 = _t2776*_t329;
  const double _t2778 = _hc9[56]*tb;
  const double _t2779 = _hc0[65]*_t432 - _t137*_t2650 + _t137*_t2651 + _t2652 + _t2778*_t456;
  const double _t2780 = _t405*_t836;
  const double _t2781 = _hc9[39]*_t104;
  const double _t2782 = _hc9[51]*_t432;
  const double _t2783 = _t329*(_hc9[64]*_t436 + _t2782);
  const double _t2784 = _hc0[35]*_t2257 + _t2423;
  const double _t2785 = _hc1[2]*_t1173;
  const double _t2786 = _hc1[3]*_t458;
  const double _t2787 = _t155*_t2661 + _t2662 + _t2786;
  const double _t2788 = 0.2e1*_t407;
  const double _t2789 = _hc1[7]*_t458;
  const double _t2790 = _t155*_t2654 + _t2657 + _t2789;
  const double _t2791 = _t1074*_t923 + _t2463 - _t2790*_t64;
  const double _t2792 = _t1075*_t923 + _t2451 - _t64*(_hc1[10]*_t458 + _t155*_t2656 + _t2665);
  const double _t2793 = (0.16e2 / 0.81e2)*_t2470;
  const double _t2794 = _t1163*_t54;
  const double _t2795 = _t131*_t453;
  const double _t2796 = _t151*_t424;
  const double _t2797 = _t122*_t459;
  const double _t2798 = _t156*_t399;
  const double _t2799 = _t151*_t412;
  const double _t2803 = _t173*_t2802;
  const double _t2804 = _t2486 + _t2716;
  const double _t2806 = (0.16e2 / 0.9e1)*_t2488;
  const double _t2825 = _hc7[6]*_t1227 + _hc7[9]*_t1208 + _t1002*_t2824 + _t1228*_t999 + _t137*_t2700 + _t141*_t2703 + _t2706;
  const double _t2826 = _hc7[2]*_t1227;
  const double _t2827 = _hc7[6]*_t1208;
  const double _t2828 = _t1002*_t1228 + _t1009*_t2824 + _t137*_t2703 + _t141*_t2710 + _t2714 + _t2826 + _t2827;
  const double _t2829 = 0.3e1*_t358;
  const double _t2830 = 0.3e1*_t1133;
  const double _t2832 = _t1135*_t2333 - _t2339*_t397 + _t2347 - _t64*(_hc7[16]*_t1227 + _hc7[19]*_t1208 + _t1003*_t1228 + _t1012*_t2824 + _t137*_t2705 + _t141*_t2713 + _t2715);
  const double _t2854 = _hc9[56]*_t432;
  const double _t2855 = _hc9[66]*_t436 + _t2854;
  const double _t2856 = _hc0[55]*_t1208 + _t1086*_t1238 + _t1091*_t1228 - _t1231*_t1233 + _t1234*_t2778 + _t137*_t2779 + _t2444 - _t2649*_t2855 - _t2777;
  const double _t2857 = _hc9[39]*_t1208;
  const double _t2858 = _hc10[45]*_t1208;
  const double _t2859 = _hc9[51]*_t137;
  const double _t2860 = _t1169*_t2430 - 0.280e3 / 0.9e1*_t2780 - _t329*(_t1086*_t1228 + _t1238*_t2859 + _t137*_t2776 + _t2433 - _t2783 + _t2858);
  const double _t2861 = _hc1[2]*_t1239;
  const double _t2862 = 0.2e1*_t458;
  const double _t2863 = _t1080*_t2862 + _t155*_t2787 + _t2791 + _t2861;
  const double _t2864 = 0.3e1*_t409;
  const double _t2865 = 0.3e1*_t1175;
  const double _t2866 = -0.14e2 / 0.9e1*_t11*_t13*_t161*_t410 - 0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1239 + _t1074*_t2862 + _t155*_t2790 + _t2792) + _t1177*_t2333 + _t2422;
  const double _t2867 = _t156*_t453;
  const double _t2868 = _t151*_t459;
  const double _t2869 = _t1229*_t54;
  const double _t2872 = _t173*_t2340;
  const double _t2896 = _hc9[36]*_t1208;
  const double _t2898 = _t173*_t2481;
  const double _t2909 = _hc7[20]*_t32;
  const double _t2912 = _t2909*_t2911;
  const double _t2913 = -_hc7[29]*_t1315;
  const double _t2914 = _hc7[20]*_t502 + _t2289*_t503 + _t2290*_t503 + _t2913;
  const double _t2915 = -_hc7[23]*_t1315;
  const double _t2916 = _hc7[21]*_t32;
  const double _t2917 = -_t2916*_t520;
  const double _t2918 = _hc7[7]*_t502;
  const double _t2919 = _t2302*_t503 + _t2303*_t503 + _t2917 + _t2918;
  const double _t2920 = _t1318*_t2911;
  const double _t2921 = -_hc7[27]*_t1315;
  const double _t2922 = _hc7[17]*_t502;
  const double _t2923 = _t2316*_t503 + _t2317*_t503 + _t2921 + _t2922;
  const double _t2924 = _hc7[2]*_t1314;
  const double _t2925 = -_hc7[18]*_t1315;
  const double _t2926 = _hc7[3]*_t502;
  const double _t2927 = _hc7[26]*_t32;
  const double _t2928 = _t2911*_t2927;
  const double _t2929 = -_hc7[32]*_t1315;
  const double _t2930 = _t1343/pow(_t2, 0.9e1 / 0.2e1);
  const double _t2939 = -0.7e1 / 0.108e3*_t2930 + _t2938;
  const double _t2970 = -0.7e1 / 0.27e2*_hc10[15]*_hc1[6]*_t11*_t13*_t162*_t213;
  const double _t2971 = _t170*_t2469;
  const double _t2972 = _hc9[64]*_t463;
  const double _t2973 = _hc10[61]*_t1368 + (0.2e1 / 0.3e1)*_t2972;
  const double _t2974 = _hc9[51]*_t1368;
  const double _t2975 = (0.1e1 / 0.2e1)*_hc9[64]*_t162*_t5*_t86 - _t2974;
  const double _t2976 = _t169*_t2437;
  const double _t2977 = _hc9[51]*_t213;
  const double _t2978 = _t1365*_t973 + (0.14e2 / 0.9e1)*_t2977;
  const double _t2979 = _t1736*_t973;
  const double _t2980 = _t169*_t2435;
  const double _t2981 = _t162*_t332;
  const double _t2982 = _t2981*_t325;
  const double _t2983 = _t169*_t2434;
  const double _t2984 = _hc9[25]*_t832;
  const double _t2985 = (0.140e3 / 0.27e2)*_t2984;
  const double _t2986 = (0.140e3 / 0.27e2)*_t1349*_t491;
  const double _t2987 = -_t2985 - _t2986;
  const double _t2988 = _t1350*_t485;
  const double _t2989 = _hc1[10]*_t2988;
  const double _t2990 = -_hc1[13]*_t1353;
  const double _t2991 = _t170*_t2456;
  const double _t2992 = _hc1[11]*_t1353;
  const double _t2993 = -_t2992;
  const double _t2994 = _hc1[7]*_t529;
  const double _t2995 = _hc1[8]*_t130;
  const double _t2996 = _t170*_t2995;
  const double _t2997 = _t2993 + _t2994 + (0.1e1 / 0.2e1)*_t2996;
  const double _t2998 = _t170*_t2461;
  const double _t2999 = _hc1[7]*_t2988;
  const double _t3000 = _hc1[8]*_t1353;
  const double _t3001 = -_t3000;
  const double _t3002 = _hc1[3]*_t529;
  const double _t3003 = _t170*_t2467;
  const double _t3004 = _t170*_t2468;
  const double _t3005 = _hc1[2]*_t1374;
  const double _t3006 = _hc8[0]*_t921;
  const double _t3007 = _t171*_t3006;
  const double _t3009 = _hc8[2]*_t3008;
  const double _t3010 = (0.1e1 / 0.6e1)*_t3009;
  const double _t3011 = _t173*_t726;
  const double _t3014 = _t173*_t730;
  const double _t3015 = _t54*_t731;
  const double _t3016 = _t173*_t732;
  const double _t3017 = _t131*_t733;
  const double _t3018 = _t122*_t733;
  const double _t3019 = _t1295*_t213;
  const double _t3020 = _t1273*_t1275;
  const double _t3021 = _t122*_t3020;
  const double _t3022 = _t7*_t827*_t829;
  const double _t3024 = _hc8[4]*_t2485*_t74;
  const double _t3025 = _t17*_t3024;
  const double _t3026 = _t3023*_t3025*_t6;
  const double _t3027 = -0.70e2 / 0.81e2*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t53*_t832 - 0.14e2 / 0.27e2*_hc10[15]*_hc1[1]*_hc8[2]*_t106*_t214*_t215*_t53*_t7 - 0.4e1 / 0.81e2*_hc10[15]*_hc1[1]*_hc8[3]*_t3023*_t53*_t6*_t828 + _t1267*_t2677 + _t1270*_t2932 + _t2668*_t482 + _t2678*_t482 + _t2938 + (0.11e2 / 0.27e2)*_t3022 + (0.2e1 / 0.243e3)*_t3026 + (0.119e3 / 0.81e2)*_t834;
  const double _t3028 = 0.6e1*_t338;
  const double _t3029 = 0.6e1*_t534;
  const double _t3030 = _t1418*_t3008;
  const double _t3031 = (0.1e1 / 0.3e1)*_t3009;
  const double _t3032 = _t174*_t732;
  const double _t3033 = (0.1e1 / 0.4e1)*_t174;
  const double _t3034 = _t1295*_t463;
  const double _t3044 = _hc8[1]*_t974;
  const double _t3045 = (0.1e1 / 0.9e1)*_t1264 - 0.7e1 / 0.9e1*_t1265 + _t1267*_t3042 + _t1270*_t3043 + _t1281*_t2271 - 0.2e1 / 0.9e1*_t1401 + (0.5e1 / 0.6e1)*_t219 + _t2942*na - _t3041*nb + _t3044*_t482;
  const double _t3046 = -_t110*_t3040 - _t1290*_t733 - _t1291*_t733 - _t1292*_t733 - _t1297*_t2406 - _t1330*_t2957 - _t1335*_t2957 + 0.3e1*_t1348 - _t1368*_t2482 - _t1368*_t2483 + 0.3e1*_t1376 + 0.3e1*_t1378 - 0.3e1 / 0.2e1*_t1382 + _t159*_t3037 - _t160*_t2945 + _t2*((0.1e1 / 0.3e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t313*_t463 + 0.3e1*_hc8[0]*_t122*_t1375 + 0.3e1*_hc8[0]*_t131*_t1347 + _hc8[0]*_t176*_t968 + 0.3e1*_hc8[0]*_t313*_t531 + 0.3e1*_hc8[0]*_t336*_t522 + _hc8[0]*_t53*(-_hc1[1]*(_t1238*_t1370 + _t1367*_t913 - _t1368*_t958 + _t2982 + (0.1e1 / 0.2e1)*_t2983 + _t2987 - _t329*(-_t1368*_t1775 + _t2975*_t86 + _t2979 + (0.1e1 / 0.2e1)*_t2980) + _t86*(-_t1368*_t957 - _t2975*_t329 + (0.1e1 / 0.2e1)*_t2976 + _t2978 + _t86*((0.1e1 / 0.2e1)*_hc10[68]*_t162*_t5*_t86 - _t2973))) + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1374 + _t130*_t2997 + _t2989 + (0.1e1 / 0.2e1)*_t2998 + _t529*_t929 - _t64*(_hc1[10]*_t529 + _t2990 + (0.1e1 / 0.2e1)*_t2991)) - _t130*(_t130*(_t3001 + _t3002 + (0.1e1 / 0.2e1)*_t3003) - _t2997*_t64 + _t2999 + (0.1e1 / 0.2e1)*_t3004 + _t3005 + _t529*_t935) - _t1357*_t923 - _t1361*_t924 - _t1374*_t2664 - _t2970 - 0.1e1 / 0.2e1*_t2971 - _t529*_t937) + _hc8[0]*_t54*(_hc7[1]*(_t1312*_t2906 - _t1313*_t2902 + _t2690*_t2903 + _t2900 + (0.91e2 / 0.288e3)*_t2901 - _t2902*_t2904 + _t2907*_t501 + _t2908*_t500) + _t1314*_t2551 + _t1317*_t913 + _t1321*_t914 + _t1323*_t923 + _t2308*_t503 + _t2327*_t503 + _t2939 + _t2969 + _t502*_t912 - _t64*(_hc7[16]*_t1314 + _t2310*_t503 + _t2319*_t503 + _t2914*_t86 + _t2923*_t91 + _t2928 + _t502*_t906 - _t64*(_hc7[26]*_t502 + _t2312*_t503 + _t2313*_t503 + _t2929)) + _t86*(_hc7[6]*_t1314 + _t2300*_t503 + _t2305*_t503 + _t2912 - _t2914*_t64 + _t2919*_t91 + _t502*_t899 + _t86*(_hc7[10]*_t502 + _t2296*_t503 + _t2297*_t503 + _t2915)) + _t91*(_t2322*_t503 + _t2326*_t503 + _t2919*_t86 + _t2920 - _t2923*_t64 + _t2924 + _t502*_t910 + _t91*(_t2324*_t503 + _t2325*_t503 + _t2925 + _t2926))) + (0.7e1 / 0.9e1)*_hc8[1]*_t122*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.4e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t336*_t5 + (0.7e1 / 0.9e1)*_hc8[1]*_t131*_t161*_t162*_t17*_t19*_t53 + (0.14e2 / 0.9e1)*_hc8[1]*_t131*_t161*_t17*_t176*_t19*_t7 + (0.1e1 / 0.4e1)*_hc8[1]*_t131*_t162*_t17*_t19*_t313*_t5 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t522*_t54*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t53*_t531*_t7 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t19*_t5*_t53*_t968 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t921 + (0.5e1 / 0.6e1)*_hc8[2]*_t122*_t213*_t214*_t215*_t54 + (0.4e1 / 0.9e1)*_hc8[2]*_t131*_t176*_t213*_t214*_t215*_t6 + (0.5e1 / 0.6e1)*_hc8[2]*_t131*_t213*_t214*_t215*_t53 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t522*_t54*_t6 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t53*_t531*_t6 + (0.1e1 / 0.9e1)*_hc8[3]*_t122*_t41*_t54*_t7*_t828 + (0.1e1 / 0.9e1)*_hc8[3]*_t131*_t41*_t53*_t7*_t828 - _t1347*_t3015 - _t1368*_t3016 - _t1375*_t2670 - _t1477*_t3009 - _t176*_t2672 - _t2969 - 0.1e1 / 0.2e1*_t3007 - _t3010*_t726 - _t3010*_t730 - _t3011*_t3013 - _t3013*_t3014 - _t3017*_t522 - _t3018*_t531 - 0.7e1 / 0.9e1*_t3019 - 0.2e1 / 0.9e1*_t3021 - _t3027) - _t238*_t3031 + _t2940*_t47 + _t2941*na - _t2946*na + _t2960*_t511 + _t3028*_t522 + _t3029*_t531 - 0.1e1 / 0.3e1*_t3030 + (0.1e1 / 0.2e1)*_t3032 + _t3033*_t726 + _t3033*_t730 + (0.2e1 / 0.3e1)*_t3034 + _t3035*_t93 - _t3038*_t511 + _t3045;
  const double _t3049 = _t2909*_t3048;
  const double _t3050 = -_hc7[29]*_t1434;
  const double _t3051 = _hc7[20]*_t558 + _t2289*_t559 + _t2290*_t559 + _t3050;
  const double _t3052 = -_hc7[23]*_t1434;
  const double _t3053 = -_t2916*_t565;
  const double _t3054 = _hc7[7]*_t558;
  const double _t3055 = _t2302*_t559 + _t2303*_t559 + _t3053 + _t3054;
  const double _t3056 = _t1318*_t3048;
  const double _t3057 = -_hc7[27]*_t1434;
  const double _t3058 = _hc7[17]*_t558;
  const double _t3059 = _t2316*_t559 + _t2317*_t559 + _t3057 + _t3058;
  const double _t3060 = _hc7[2]*_t1433;
  const double _t3061 = -_hc7[18]*_t1434;
  const double _t3062 = _hc7[3]*_t558;
  const double _t3063 = _t2927*_t3048;
  const double _t3064 = -_hc7[32]*_t1434;
  const double _t3069 = -0.7e1 / 0.54e2*_t2930 + _t3068;
  const double _t3084 = -0.14e2 / 0.27e2*_hc10[15]*_hc1[6]*_t11*_t13*_t162*_t213;
  const double _t3085 = _hc10[61]*_t1469 + (0.4e1 / 0.3e1)*_t2972;
  const double _t3086 = _hc9[51]*_t1469;
  const double _t3087 = _hc9[64]*_t162*_t5*_t86 - _t3086;
  const double _t3088 = _t1365*_t325 + (0.28e2 / 0.9e1)*_t2977;
  const double _t3089 = _t1736*_t325;
  const double _t3090 = (0.280e3 / 0.27e2)*_t2984;
  const double _t3091 = _t1349*_t941;
  const double _t3092 = -_t3090 - _t3091;
  const double _t3093 = _t1350*_t551;
  const double _t3094 = _hc1[10]*_t3093;
  const double _t3095 = -_hc1[13]*_t1459;
  const double _t3096 = _hc1[11]*_t1459;
  const double _t3097 = -_t3096;
  const double _t3098 = _hc1[7]*_t572;
  const double _t3099 = _t2996 + _t3097 + _t3098;
  const double _t3100 = _hc1[7]*_t3093;
  const double _t3101 = _hc1[8]*_t1459;
  const double _t3102 = -_t3101;
  const double _t3103 = _hc1[3]*_t572;
  const double _t3104 = _hc1[2]*_t1473;
  const double _t3105 = (0.2e1 / 0.3e1)*_t3009;
  const double _t3106 = _t1400*_t216;
  const double _t3107 = -0.140e3 / 0.81e2*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t53*_t832 - 0.28e2 / 0.27e2*_hc10[15]*_hc1[1]*_hc8[2]*_t106*_t214*_t215*_t53*_t7 - 0.8e1 / 0.81e2*_hc10[15]*_hc1[1]*_hc8[3]*_t3023*_t53*_t6*_t828 + _t1270*_t2334 + _t2668*_t545 + _t2678*_t545 + _t2871*_t3106 + (0.22e2 / 0.27e2)*_t3022 + (0.4e1 / 0.243e3)*_t3026 + _t3068 + (0.238e3 / 0.81e2)*_t834;
  const double _t3108 = 0.3e1*_t1381;
  const double _t3109 = (0.1e1 / 0.2e1)*_t174;
  const double _t3115 = (0.2e1 / 0.9e1)*_t1264 - 0.14e2 / 0.9e1*_t1265 + _t1270*_t973 + _t1400*_t3042 - 0.4e1 / 0.9e1*_t1401 + 0.12e2*_t159*_t2944 + (0.5e1 / 0.3e1)*_t219 + _t3044*_t545 + _t3072*na - _t3114*nb;
  const double _t3121 = _hc7[10]*_t582 + _t2524*_t503 + _t2525*_t503 + _t2915;
  const double _t3122 = _hc7[7]*_t582;
  const double _t3123 = _t2529*_t503 + _t2530*_t503 + _t2917 + _t3122;
  const double _t3126 = _hc7[20]*_t582 + _t2517*_t503 + _t2518*_t503 + _t2913;
  const double _t3127 = _t2912 - _t3126*_t64;
  const double _t3128 = _hc7[2]*_t1487;
  const double _t3129 = _hc7[3]*_t582;
  const double _t3130 = _t2545*_t503 + _t2546*_t503 + _t2925 + _t3129;
  const double _t3131 = _hc7[17]*_t582;
  const double _t3132 = _t2536*_t503 + _t2537*_t503 + _t2921 + _t3131;
  const double _t3133 = _t2920 - _t3132*_t64;
  const double _t3134 = _t2928 - _t64*(_hc7[26]*_t582 + _t2539*_t503 + _t2540*_t503 + _t2929);
  const double _t3168 = _t170*_t2663;
  const double _t3169 = _hc1[7]*_t592;
  const double _t3170 = _hc1[8]*_t155;
  const double _t3171 = _t170*_t3170;
  const double _t3172 = _t2993 + _t3169 + (0.1e1 / 0.2e1)*_t3171;
  const double _t3173 = _t170*_t2653;
  const double _t3174 = _t170*_t2655;
  const double _t3175 = _t2989 - _t64*(_hc1[10]*_t592 + _t2990 + (0.1e1 / 0.2e1)*_t3174);
  const double _t3176 = _hc1[2]*_t1520;
  const double _t3177 = _hc1[3]*_t592;
  const double _t3178 = _t170*_t2660;
  const double _t3179 = _t3001 + _t3177 + (0.1e1 / 0.2e1)*_t3178;
  const double _t3180 = _t170*_t2659;
  const double _t3181 = _t2999 - _t3172*_t64;
  const double _t3182 = (0.1e1 / 0.2e1)*_hc10[68]*_t137*_t162*_t5 - _t2973;
  const double _t3185 = _hc10[61]*_t3184;
  const double _t3186 = (0.1e1 / 0.2e1)*_hc9[64]*_t137*_t162*_t5 - _t2974;
  const double _t3187 = -_t1086*_t1368 + _t2978 - _t3186*_t329;
  const double _t3188 = _hc9[51]*_t3184;
  const double _t3189 = -_t137*_t2974 + _t2979;
  const double _t3190 = _t162*_t405;
  const double _t3191 = _t169*_t2645;
  const double _t3192 = _hc8[0]*_t1073;
  const double _t3193 = _t171*_t3192;
  const double _t3194 = _t418*_t54;
  const double _t3195 = _t336*_t418;
  const double _t3196 = _t131*_t424;
  const double _t3197 = _t122*_t424;
  const double _t3198 = _t1587*_t213;
  const double _t3199 = _t1273*_t1276;
  const double _t3200 = -0.14e2 / 0.27e2*_hc8[1]*_t122*_t161*_t162*_t17*_t19*_t54 - 0.14e2 / 0.27e2*_hc8[1]*_t131*_t161*_t162*_t17*_t19*_t53 - 0.5e1 / 0.9e1*_hc8[2]*_t122*_t213*_t214*_t215*_t54 - 0.5e1 / 0.9e1*_hc8[2]*_t131*_t213*_t214*_t215*_t53 - 0.2e1 / 0.27e2*_hc8[3]*_t122*_t41*_t54*_t7*_t828 - 0.2e1 / 0.27e2*_hc8[3]*_t131*_t41*_t53*_t7*_t828 + (0.14e2 / 0.27e2)*_t3019 + (0.4e1 / 0.27e2)*_t3021;
  const double _t3201 = _t424*_t54;
  const double _t3202 = _t156*_t424;
  const double _t3203 = _t412*_t424;
  const double _t3204 = -0.2e1 / 0.9e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t399*_t463 + _t1096*_t1582 + _t1096*_t547 + _t1097*_t1582 + _t1097*_t547 + _t1098*_t1582 + _t1098*_t547 + _t1099*_t1582 + _t1099*_t547 + _t1514*_t3201 + _t1529*_t1653 + _t176*_t3203 + _t2796*_t531 + _t3027 + _t3196*_t590 + _t3197*_t594 + _t3202*_t522;
  const double _t3205 = _hc8[0]*_t412;
  const double _t3206 = _t1096*_t613 + _t1097*_t613 + _t1098*_t613 + _t1099*_t613 + 0.2e1*_t132*_t1529 + 0.2e1*_t1514*_t55 - _t1531 + _t1550 + _t1551 + _t1552 - _t1554 - _t1555 - _t1556 - _t1557 - _t1559 - _t1561 + 0.2e1*_t176*_t3205 + _t180 + _t3045 + 0.2e1*_t338*_t590 + 0.2e1*_t415*_t522 + 0.2e1*_t531*_t597 + 0.2e1*_t534*_t594;
  const double _t3207 = _t1109*_t475 - _t1186*_t1290 - _t1186*_t1291 - _t1186*_t1292 - _t1187*_t1297 + _t1285*_t2361 + _t1383 + _t1430 + _t1591 + _t2*((0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t313*_t463 + _hc8[0]*_t1095*_t176 + 0.2e1*_hc8[0]*_t122*_t1529 + 0.2e1*_hc8[0]*_t131*_t1514 + _hc8[0]*_t1347*_t156 + _hc8[0]*_t1375*_t151 + _hc8[0]*_t313*_t594 + _hc8[0]*_t336*_t590 + 0.2e1*_hc8[0]*_t399*_t531 + 0.2e1*_hc8[0]*_t412*_t522 + _hc8[0]*_t53*(-_hc1[1]*(-_t1088*_t1368 + _t1367*_t261 + _t1370*_t951 + _t1515*_t262 + _t1518*_t951 + _t2981*_t973 + _t2987 + _t3190*_t973 + (0.1e1 / 0.2e1)*_t3191 - _t329*(_t3186*_t86 + _t3188 + _t3189) + _t86*(_t3182*_t86 + _t3185 + _t3187)) - _t1082*_t529 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1520 + _t1074*_t529 + _t130*_t3172 + (0.1e1 / 0.2e1)*_t3173 + _t3175) - _t130*(_t1080*_t529 + _t130*_t3179 + _t3176 + (0.1e1 / 0.2e1)*_t3180 + _t3181) - _t1357*_t200 - _t1361*_t407 - _t1374*_t409 - _t1520*_t320 - _t1523*_t335 - _t1527*_t200 - _t2970 - 0.1e1 / 0.2e1*_t3168) + _hc8[0]*_t54*(_hc7[1]*(_t1307*_t581 + _t1312*_t3119 - _t1313*_t497 + _t1592*_t270 + _t2903*_t353*_t500 - _t2904*_t497 + _t3116 + _t3117*_t500 + _t3118*_t501 + _t3120) + _t1014*_t502 + _t1314*_t358 + _t1317*_t261 + _t1321*_t354 + _t1323*_t200 + _t1487*_t277 + _t1488*_t262 + _t1490*_t271 + _t1494*_t200 + _t2534*_t503 + _t2549*_t503 + _t2939 + _t3167 - _t64*(_hc7[16]*_t1487 + _hc7[20]*_t3125 + _t1012*_t502 + _t2535*_t503 + _t3126*_t86 + _t3132*_t91 + _t3134) + _t86*(_hc7[10]*_t3125 + _hc7[6]*_t1487 + _t1002*_t502 + _t2528*_t503 + _t3121*_t86 + _t3123*_t91 + _t3127) + _t91*(_hc7[7]*_t3125 + _t1009*_t502 + _t2544*_t503 + _t3123*_t86 + _t3128 + _t3130*_t91 + _t3133)) + (0.1e1 / 0.12e2)*_hc8[1]*_t1073*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t1095*_t162*_t17*_t19*_t5*_t53 + (0.1e1 / 0.6e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t412*_t5 + (0.28e2 / 0.27e2)*_hc8[1]*_t131*_t161*_t17*_t176*_t19*_t7 + (0.1e1 / 0.6e1)*_hc8[1]*_t131*_t162*_t17*_t19*_t399*_t5 + (0.7e1 / 0.27e2)*_hc8[1]*_t151*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t151*_t162*_t17*_t19*_t336*_t5 + (0.7e1 / 0.27e2)*_hc8[1]*_t156*_t161*_t162*_t17*_t19*_t53 + (0.14e2 / 0.27e2)*_hc8[1]*_t156*_t161*_t17*_t176*_t19*_t7 + (0.1e1 / 0.12e2)*_hc8[1]*_t156*_t162*_t17*_t19*_t313*_t5 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t522*_t54*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t531*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t594*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t590*_t7 + (0.8e1 / 0.27e2)*_hc8[2]*_t131*_t176*_t213*_t214*_t215*_t6 + (0.5e1 / 0.18e2)*_hc8[2]*_t151*_t213*_t214*_t215*_t54 + (0.4e1 / 0.27e2)*_hc8[2]*_t156*_t176*_t213*_t214*_t215*_t6 + (0.5e1 / 0.18e2)*_hc8[2]*_t156*_t213*_t214*_t215*_t53 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t522*_t54*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t531*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t594*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t590*_t6 + (0.1e1 / 0.27e2)*_hc8[3]*_t151*_t41*_t54*_t7*_t828 + (0.1e1 / 0.27e2)*_hc8[3]*_t156*_t41*_t53*_t7*_t828 - _t1347*_t3194 - _t1375*_t616 - _t151*_t3199 - _t1536*_t730 - _t1582*_t732 - _t176*_t3195 - _t3167 - 0.1e1 / 0.2e1*_t3193 - _t3196*_t522 - _t3197*_t531 - 0.7e1 / 0.27e2*_t3198 - _t3200 - _t3204 - _t480*_t726 - _t480*_t730 - _t484*_t727 - _t547*_t732) + _t3206;
  const double _t3210 = _hc7[10]*_t601 + _t2524*_t559 + _t2525*_t559 + _t3052;
  const double _t3211 = _hc7[7]*_t601;
  const double _t3212 = _t2529*_t559 + _t2530*_t559 + _t3053 + _t3211;
  const double _t3214 = _hc7[20]*_t601 + _t2517*_t559 + _t2518*_t559 + _t3050;
  const double _t3215 = _t3049 - _t3214*_t64;
  const double _t3216 = _hc7[2]*_t1542;
  const double _t3217 = _hc7[3]*_t601;
  const double _t3218 = _t2545*_t559 + _t2546*_t559 + _t3061 + _t3217;
  const double _t3219 = _hc7[17]*_t601;
  const double _t3220 = _t2536*_t559 + _t2537*_t559 + _t3057 + _t3219;
  const double _t3221 = _t3056 - _t3220*_t64;
  const double _t3222 = _t3063 - _t64*(_hc7[26]*_t601 + _t2539*_t559 + _t2540*_t559 + _t3064);
  const double _t3234 = _hc1[7]*_t609;
  const double _t3235 = _t3097 + _t3171 + _t3234;
  const double _t3236 = _t3094 - _t64*(_hc1[10]*_t609 + _t3095 + _t3174);
  const double _t3237 = _hc1[2]*_t1571;
  const double _t3238 = _hc1[3]*_t609;
  const double _t3239 = _t3102 + _t3178 + _t3238;
  const double _t3240 = _t3100 - _t3235*_t64;
  const double _t3241 = _t3190*_t325;
  const double _t3242 = _hc10[68]*_t137*_t162*_t5 - _t3085;
  const double _t3243 = _hc9[64]*_t137*_t162*_t5 - _t3086;
  const double _t3244 = -_t1086*_t1469 + _t3088 - _t3243*_t329;
  const double _t3245 = -_t137*_t3086 + _t3089;
  const double _t3246 = _t151*_t3020;
  const double _t3247 = -0.14e2 / 0.27e2*_hc8[1]*_t151*_t161*_t162*_t17*_t19*_t54 - 0.14e2 / 0.27e2*_hc8[1]*_t156*_t161*_t162*_t17*_t19*_t53 - 0.5e1 / 0.9e1*_hc8[2]*_t151*_t213*_t214*_t215*_t54 - 0.5e1 / 0.9e1*_hc8[2]*_t156*_t213*_t214*_t215*_t53 - 0.2e1 / 0.27e2*_hc8[3]*_t151*_t41*_t54*_t7*_t828 - 0.2e1 / 0.27e2*_hc8[3]*_t156*_t41*_t53*_t7*_t828 + (0.14e2 / 0.27e2)*_t3198 + (0.4e1 / 0.27e2)*_t3246;
  const double _t3248 = -0.4e1 / 0.9e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t399*_t463 + _t1096*_t1419 + _t1096*_t1627 + _t1097*_t1419 + _t1097*_t1627 + _t1098*_t1419 + _t1098*_t1627 + _t1099*_t1419 + _t1099*_t1627 + _t1567*_t3201 + _t1576*_t1653 + _t183*_t3203 + _t2796*_t573 + _t3107 + _t3196*_t607 + _t3197*_t610 + _t3202*_t567;
  const double _t3249 = (0.4e1 / 0.9e1)*_t3009;
  const double _t3252 = 0.2e1*_t1530;
  const double _t3254 = _t1096*_t1479 + _t1097*_t1479 + _t1098*_t1479 + _t1099*_t1479 + 0.2e1*_t132*_t1576 + _t144*_t1443 - _t1447*na - _t1451*_t1503 - _t1451*_t1505 - _t1451*_t3151 + _t1480*na - _t1509*_t3141 + 0.2e1*_t1567*_t55 + _t159*_t3253 - _t1638*nb + _t1651 - _t171*_t3252 + 0.2e1*_t183*_t3205 + _t3115 + 0.2e1*_t338*_t607 + 0.2e1*_t415*_t567 + 0.2e1*_t534*_t610 + 0.2e1*_t573*_t597;
  const double _t3259 = _hc7[6]*_t1594 + _t1002*_t582 + _t137*_t3121 + _t141*_t3123 + _t2701*_t503 + _t2702*_t503 + _t3127;
  const double _t3260 = _hc7[2]*_t1594;
  const double _t3261 = _t1009*_t582 + _t137*_t3123 + _t141*_t3130 + _t2708*_t503 + _t2709*_t503 + _t3133 + _t3260;
  const double _t3262 = _hc7[6]*_t1;
  const double _t3263 = _t2236*_t3262*_t496;
  const double _t3264 = _t1494*_t923 + _t2939 - _t64*(_hc7[16]*_t1594 + _t1012*_t582 + _t137*_t3126 + _t141*_t3132 + _t2711*_t503 + _t2712*_t503 + _t3134);
  const double _t3279 = _t1*_t1365;
  const double _t3280 = _t1169*_t1368;
  const double _t3281 = _t169*_t2782;
  const double _t3282 = _t329*(_t137*_t3186 + _t3189 + (0.1e1 / 0.2e1)*_t3281);
  const double _t3283 = _t169*_t2775;
  const double _t3284 = _t137*_t3182 + _t3187 + (0.1e1 / 0.2e1)*_t3283;
  const double _t3285 = _hc1[2]*_t1612;
  const double _t3286 = _t170*_t2786;
  const double _t3287 = _t1080*_t592 + _t155*_t3179 + _t3181 + _t3285 + (0.1e1 / 0.2e1)*_t3286;
  const double _t3288 = _t170*_t2785;
  const double _t3289 = _t170*_t2789;
  const double _t3290 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1612 + _t1074*_t592 + _t155*_t3172 + _t3175 + (0.1e1 / 0.2e1)*_t3289) + _t1527*_t923 + _t2970;
  const double _t3291 = _hc8[0]*_t1163;
  const double _t3292 = _t171*_t3291;
  const double _t3293 = _t418*_t459;
  const double _t3294 = -_t1186*_t1537 - _t1186*_t1538 - _t1186*_t1539 - _t1187*_t1496 + _t1306 + _t1621 + _t1632 + _t2*((0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t453*_t463 + _hc8[0]*_t1179*_t176 + _hc8[0]*_t122*_t1614 + _hc8[0]*_t131*_t1609 + 0.2e1*_hc8[0]*_t151*_t1529 + 0.2e1*_hc8[0]*_t1514*_t156 + 0.2e1*_hc8[0]*_t399*_t594 + 0.2e1*_hc8[0]*_t412*_t590 + _hc8[0]*_t453*_t531 + _hc8[0]*_t459*_t522 + _hc8[0]*_t53*(-_hc1[1]*(0.4e1*_t1*_t1515*_t58 - _t1516 + (0.56e2 / 0.9e1)*_t1518*_t161*_t7 + (0.28e2 / 0.9e1)*_t161*_t162*_t405 - _t2985 - _t2986 - _t3278*_t3279 - _t3280 - _t3282 + _t3284*_t86) - _t1175*_t529 - _t1176*_t1520 - _t130*_t3287 - _t1523*_t2788 - 0.1e1 / 0.2e1*_t3288 - _t3290) + _hc8[0]*_t54*(_hc7[1]*(_t1307*_t1309 + _t1485*_t2509 - _t1593*_t497 + _t3120 + _t3208 + _t3255*_t500 - _t3256*_t497 + _t3257*_t501 + _t3258*_t501) + _t1133*_t502 + _t1134*_t1487 + _t1488*_t821 + _t1490*_t2704 - _t1493 + _t2707*_t503 + _t3259*_t86 + _t3261*_t91 - 0.1e1 / 0.4e1*_t3263 + _t3264 + _t3277) + (0.1e1 / 0.12e2)*_hc8[1]*_t1163*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t1179*_t162*_t17*_t19*_t5*_t53 + (0.7e1 / 0.27e2)*_hc8[1]*_t122*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t122*_t162*_t17*_t19*_t459*_t5 + (0.7e1 / 0.27e2)*_hc8[1]*_t131*_t161*_t162*_t17*_t19*_t53 + (0.14e2 / 0.27e2)*_hc8[1]*_t131*_t161*_t17*_t176*_t19*_t7 + (0.1e1 / 0.12e2)*_hc8[1]*_t131*_t162*_t17*_t19*_t453*_t5 + (0.1e1 / 0.6e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t412*_t5 + (0.28e2 / 0.27e2)*_hc8[1]*_t156*_t161*_t17*_t176*_t19*_t7 + (0.1e1 / 0.6e1)*_hc8[1]*_t156*_t162*_t17*_t19*_t399*_t5 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t522*_t54*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t531*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t594*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t590*_t7 + (0.5e1 / 0.18e2)*_hc8[2]*_t122*_t213*_t214*_t215*_t54 + (0.4e1 / 0.27e2)*_hc8[2]*_t131*_t176*_t213*_t214*_t215*_t6 + (0.5e1 / 0.18e2)*_hc8[2]*_t131*_t213*_t214*_t215*_t53 + (0.8e1 / 0.27e2)*_hc8[2]*_t156*_t176*_t213*_t214*_t215*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t522*_t54*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t531*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t594*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t590*_t6 + (0.1e1 / 0.27e2)*_hc8[3]*_t122*_t41*_t54*_t7*_t828 + (0.1e1 / 0.27e2)*_hc8[3]*_t131*_t41*_t53*_t7*_t828 - _t1180*_t1536 - _t1180*_t480 - _t1181*_t1536 - _t1181*_t480 - _t1182*_t1582 - _t1182*_t547 - _t122*_t3199 - _t1609*_t3194 - _t1614*_t616 - _t176*_t3293 - _t2796*_t594 - 0.7e1 / 0.27e2*_t3019 - _t3202*_t590 - _t3204 - _t3247 - _t3277 - 0.1e1 / 0.2e1*_t3292) + _t2361*_t3265 + _t2736*_t475 + _t3206;
  const double _t3297 = _hc7[6]*_t1634 + _t1002*_t601 + _t137*_t3210 + _t141*_t3212 + _t2701*_t559 + _t2702*_t559 + _t3215;
  const double _t3298 = _hc7[2]*_t1634;
  const double _t3299 = _t1009*_t601 + _t137*_t3212 + _t141*_t3218 + _t2708*_t559 + _t2709*_t559 + _t3221 + _t3298;
  const double _t3300 = _t1547*_t923 + _t3069 - _t64*(_hc7[16]*_t1634 + _t1012*_t601 + _t137*_t3214 + _t141*_t3220 + _t2711*_t559 + _t2712*_t559 + _t3222);
  const double _t3304 = _t1169*_t1469;
  const double _t3305 = _t329*(_t137*_t3243 + _t3245 + _t3281);
  const double _t3306 = _t137*_t3242 + _t3244 + _t3283;
  const double _t3307 = _hc1[2]*_t1645;
  const double _t3308 = _t1080*_t609 + _t155*_t3239 + _t3240 + _t3286 + _t3307;
  const double _t3309 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1645 + _t1074*_t609 + _t155*_t3235 + _t3236 + _t3289) + _t1574*_t923 + _t3084;
  const double _t3310 = _t173*_t3250;
  const double _t3311 = _t1587*_t463;
  const double _t3331 = _t169*_t2858;
  const double _t3332 = _t170*_t2861;
  const double _t3333 = _hc8[0]*_t1229;
  const double _t3334 = _t171*_t3333;
  const double _t3335 = _t173*_t3013;
  const double _t3336 = _t459*_t731;
  const double _t3337 = _t1368*_t173;
  const double _t3338 = _t156*_t733;
  const double _t3339 = _t151*_t733;
  const double _t3340 = 0.6e1*_t597;
  const double _t3342 = _t1180*_t3033 + _t1181*_t3033 + _t1194*_t1245 + _t1242*_t590 - _t1496*_t2406 - _t1537*_t733 - _t1538*_t733 - _t1539*_t733 + _t159*_t3314 + _t1595*_t2940 - _t1596*_t2945 - _t160*_t3316 - _t1602*_t2957 - _t1605*_t2957 + 0.3e1*_t1610 + 0.3e1*_t1615 + 0.3e1*_t1617 - 0.3e1 / 0.2e1*_t1620 + (0.1e1 / 0.2e1)*_t1649 + _t2*((0.1e1 / 0.3e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t453*_t463 + _hc8[0]*_t1240*_t176 + 0.3e1*_hc8[0]*_t151*_t1614 + 0.3e1*_hc8[0]*_t156*_t1609 + 0.3e1*_hc8[0]*_t453*_t594 + 0.3e1*_hc8[0]*_t459*_t590 + _hc8[0]*_t53*(-_hc1[1]*(_t1228*_t1515 + _t1238*_t1518 + _t137*_t3284 + _t2987 + _t3241 - _t3280 - _t3282 + (0.1e1 / 0.2e1)*_t3331) - _t1175*_t592 - _t1176*_t1612 - _t1523*_t2862 - _t155*_t3287 - _t3290 - 0.1e1 / 0.2e1*_t3332) + _hc8[0]*_t54*(_hc7[1]*(_t1485*_t31*_t438 - _t1593*_t2902 + _t2900 - _t2902*_t3256 + _t3257*_t3312 + _t3258*_t3312 + (0.91e2 / 0.288e3)*_t3295 + _t3313*_t500) + _t1133*_t582 + _t1134*_t1594 + _t1228*_t1488 + _t137*_t3259 + _t141*_t3261 + _t1490*_t2824 + _t2826*_t503 + _t2827*_t503 + _t3264 + _t3330) + (0.1e1 / 0.12e2)*_hc8[1]*_t1229*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t1240*_t162*_t17*_t19*_t5*_t53 + (0.7e1 / 0.9e1)*_hc8[1]*_t151*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.4e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t459*_t5 + (0.7e1 / 0.9e1)*_hc8[1]*_t156*_t161*_t162*_t17*_t19*_t53 + (0.14e2 / 0.9e1)*_hc8[1]*_t156*_t161*_t17*_t176*_t19*_t7 + (0.1e1 / 0.4e1)*_hc8[1]*_t156*_t162*_t17*_t19*_t453*_t5 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t53*_t594*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t54*_t590*_t7 + (0.5e1 / 0.6e1)*_hc8[2]*_t151*_t213*_t214*_t215*_t54 + (0.4e1 / 0.9e1)*_hc8[2]*_t156*_t176*_t213*_t214*_t215*_t6 + (0.5e1 / 0.6e1)*_hc8[2]*_t156*_t213*_t214*_t215*_t53 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t53*_t594*_t6 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t54*_t590*_t6 + (0.1e1 / 0.9e1)*_hc8[3]*_t151*_t41*_t54*_t7*_t828 + (0.1e1 / 0.9e1)*_hc8[3]*_t156*_t41*_t53*_t7*_t828 - _t1180*_t3010 - _t1180*_t3335 - _t1181*_t3010 - _t1181*_t3335 - _t1182*_t3031 - _t1182*_t3337 - _t1609*_t3015 - _t1614*_t2670 - _t176*_t3336 - _t3027 - 0.7e1 / 0.9e1*_t3198 - 0.2e1 / 0.9e1*_t3246 - _t3330 - 0.1e1 / 0.2e1*_t3334 - _t3338*_t590 - _t3339*_t594) + _t2960*_t587 - _t3031*_t417 - _t3031*_t419 - _t3038*_t3326 + _t3045 + (0.2e1 / 0.3e1)*_t3311 - _t3323*_t587 - _t3337*_t417 - _t3337*_t419 + _t3340*_t594 + _t3341*_t92;
  const double _t3347 = _t1469*_t173;
  const double _t3348 = 0.3e1*_t1619;
  const double _t3349 = -0.14e2 / 0.27e2*_hc1[6]*_hc9[5]*_t11*_t13*_t161*_t9;
  const double _t3350 = _t185*_t2458;
  const double _t3351 = -_t185*_t2454;
  const double _t3352 = -_t185*_t2459;
  const double _t3353 = _hc1[7]*_t620;
  const double _t3354 = _t185*_t2995;
  const double _t3355 = _t3352 + _t3353 + _t3354;
  const double _t3356 = _t185*_t2464;
  const double _t3357 = _hc1[2]*_t1657;
  const double _t3358 = -_t185*_t2465;
  const double _t3359 = _hc1[3]*_t620;
  const double _t3360 = _t185*_t2467;
  const double _t3361 = _t185*_t2468;
  const double _t3362 = 0.3e1*_t534;
  const double _t3363 = _hc8[2]*_t3042;
  const double _t3364 = _t53*_t621;
  const double _t3365 = _t122*_t186;
  const double _t3366 = _t313*_t731;
  const double _t3367 = _t2668*_t53;
  const double _t3368 = _hc8[2]*_t2677;
  const double _t3369 = _t1668*_t2678 + _t1668*_t3368 + _t186*_t3367;
  const double _t3370 = _t1668*_t3363;
  const double _t3371 = _t1668*_t3044;
  const double _t3372 = _t3370 + _t3371;
  const double _t3373 = -0.14e2 / 0.27e2*_hc1[6]*_hc9[1]*_t10*_t11*_t13*_t161;
  const double _t3374 = _t1672*_t86;
  const double _t3375 = _t188*_t2458;
  const double _t3376 = -_t188*_t2454;
  const double _t3377 = -_t188*_t2459;
  const double _t3378 = _hc1[7]*_t627;
  const double _t3379 = _t188*_t2995;
  const double _t3380 = _t3377 + _t3378 + _t3379;
  const double _t3381 = _t188*_t2464;
  const double _t3382 = _hc1[2]*_t1673;
  const double _t3383 = -_t188*_t2465;
  const double _t3384 = _hc1[3]*_t627;
  const double _t3385 = _t188*_t2467;
  const double _t3386 = _t188*_t2468;
  const double _t3387 = _t53*_t628;
  const double _t3388 = _t122*_t189;
  const double _t3389 = _t1683*_t2678 + _t1683*_t3368 + _t189*_t3367;
  const double _t3390 = _t1683*_t3363;
  const double _t3391 = _t1683*_t3044;
  const double _t3392 = _t3390 + _t3391;
  const double _t3393 = _hc1[7]*_t632;
  const double _t3394 = _t185*_t3170;
  const double _t3395 = _t3352 + _t3393 + _t3394;
  const double _t3396 = _t3350 - _t64*(_hc1[10]*_t632 + _t185*_t2655 + _t3351);
  const double _t3397 = _hc1[2]*_t1685;
  const double _t3398 = _hc1[3]*_t632;
  const double _t3399 = _t185*_t2660;
  const double _t3400 = _t3358 + _t3398 + _t3399;
  const double _t3401 = _t185*_t2659;
  const double _t3402 = _t3356 - _t3395*_t64;
  const double _t3403 = _t53*_t633;
  const double _t3404 = (0.8e1 / 0.27e2)*_hc8[2]*_t1268;
  const double _t3405 = (0.28e2 / 0.27e2)*_hc8[1]*_t20*_t201;
  const double _t3406 = _t151*_t186;
  const double _t3407 = _t186*_t418;
  const double _t3408 = _t399*_t424;
  const double _t3409 = -_t1653*_t1691 + _t186*_t3408 - _t2796*_t621 - _t3197*_t633 + _t3369;
  const double _t3410 = 0.2e1*_t132*_t1691 - _t186*_t3252 - _t3370 - _t3371 + 0.2e1*_t534*_t633 + 0.2e1*_t597*_t621;
  const double _t3411 = _hc9[66]*_t10*_t137 - _t1089;
  const double _t3412 = _hc1[7]*_t636;
  const double _t3413 = _t188*_t3170;
  const double _t3414 = _t3377 + _t3412 + _t3413;
  const double _t3415 = _t3375 - _t64*(_hc1[10]*_t636 + _t188*_t2655 + _t3376);
  const double _t3416 = _hc1[2]*_t1693;
  const double _t3417 = _hc1[3]*_t636;
  const double _t3418 = _t188*_t2660;
  const double _t3419 = _t3383 + _t3417 + _t3418;
  const double _t3420 = _t188*_t2659;
  const double _t3421 = _t3381 - _t3414*_t64;
  const double _t3422 = _t53*_t637;
  const double _t3423 = _t151*_t189;
  const double _t3424 = _t189*_t418;
  const double _t3425 = -_t1653*_t1699 + _t189*_t3408 - _t2796*_t628 - _t3197*_t637 + _t3389;
  const double _t3426 = 0.2e1*_t132*_t1699 - _t189*_t3252 - _t3390 - _t3391 + 0.2e1*_t534*_t637 + 0.2e1*_t597*_t628;
  const double _t3427 = _t2772*_t9;
  const double _t3428 = _t2773*_t9 + _t3427;
  const double _t3429 = _hc1[2]*_t1700;
  const double _t3430 = _t185*_t2786;
  const double _t3431 = _t1080*_t632 + _t155*_t3400 + _t3402 + _t3429 + _t3430;
  const double _t3432 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1700 + _t1074*_t632 + _t155*_t3395 + _t185*_t2789 + _t3396) + _t1689*_t923 + _t3349;
  const double _t3433 = _t10*_t2854 - _t1089*_t137 + _t1171 + _t137*_t3411;
  const double _t3434 = _hc1[2]*_t1704;
  const double _t3435 = _t188*_t2786;
  const double _t3436 = _t1080*_t636 + _t155*_t3419 + _t3421 + _t3434 + _t3435;
  const double _t3437 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1704 + _t1074*_t636 + _t155*_t3414 + _t188*_t2789 + _t3415) + _t1697*_t923 + _t3373;
  const double _t3438 = 0.3e1*_t597;
  const double _t3439 = _t453*_t731;
  const double _t3446 = _t2918*_t559;
  const double _t3452 = _t2909*_t3451 - _t2916*_t3448;
  const double _t3453 = _hc7[2]*_t1752;
  const double _t3454 = _t2926*_t559;
  const double _t3456 = -_hc7[18]*_t3455 + _t1318*_t3451;
  const double _t3458 = _t2922*_t559;
  const double _t3459 = -_hc7[27]*_t3455 + _t2927*_t3451;
  const double _t3463 = _t2924*_t559;
  const double _t3483 = _t1767*_t213;
  const double _t3484 = _t1342*_t1769;
  const double _t3500 = _t1720*_t3483 - 0.1e1 / 0.72e2*_t3484 + _t3499;
  const double _t3514 = _t669*_t956;
  const double _t3515 = _hc9[64]*_t661*_t86;
  const double _t3516 = _hc10[45]*_t641;
  const double _t3517 = -_t1363*_t691 + _t3012*_t3516;
  const double _t3518 = _hc9[25]*_t3012*_t641;
  const double _t3519 = _t1775*_t669;
  const double _t3520 = _t1370*_t1469;
  const double _t3521 = _t669*_t953;
  const double _t3522 = -0.7e1 / 0.9e1*_hc9[25]*_t213*_t645 + _t1783*_t3043;
  const double _t3523 = _hc1[2]*_t1779;
  const double _t3524 = _t170*_t3002;
  const double _t3525 = _t1794*_t934;
  const double _t3526 = _t662*_t934;
  const double _t3527 = _t2467*_t666;
  const double _t3531 = _hc9[25]*_t3530;
  const double _t3532 = _t14*_t665;
  const double _t3533 = _t3530*_t3532;
  const double _t3534 = _t1783*_t467;
  const double _t3535 = _t3528*_t3534;
  const double _t3536 = -_hc1[8]*_t3533 - _t3528*_t3531 + _t3535;
  const double _t3537 = 0.2e1*_t529;
  const double _t3538 = _t170*_t2994;
  const double _t3539 = _t1355*_t1794;
  const double _t3540 = _t1355*_t662;
  const double _t3541 = _t2995*_t666;
  const double _t3543 = -_hc1[11]*_t3533 - _t3531*_t3542 + _t3534*_t3542;
  const double _t3544 = _t170*_t3005;
  const double _t3545 = _t662*_t936;
  const double _t3546 = _t2468*_t666;
  const double _t3547 = _hc9[25]*_t1784;
  const double _t3550 = _t3528*_t665;
  const double _t3551 = -0.1e1 / 0.18e2*_hc10[15]*_hc1[6]*_t11*_t13*_t463*_t641 + _t3547*_t3549 + _t3549*_t3550;
  const double _t3552 = 0.4e1*_t531;
  const double _t3553 = _hc1[1]*_t1381;
  const double _t3554 = _t3553*_t662;
  const double _t3555 = _t1381*_t667;
  const double _t3556 = _hc8[3]*_t1726;
  const double _t3557 = (0.1e1 / 0.36e2)*_t3556;
  const double _t3558 = _t236*_t3557;
  const double _t3559 = _t238*_t3557;
  const double _t3560 = _t1794*_t3553;
  const double _t3561 = _t176*_t531;
  const double _t3562 = _t1532*_t645;
  const double _t3563 = _t1534*_t645;
  const double _t3564 = _hc8[2]*_t732;
  const double _t3565 = _t313*_t487;
  const double _t3566 = _t122*_t1810;
  const double _t3567 = _t1273*_t1349;
  const double _t3568 = _hc8[0]*_t1347;
  const double _t3569 = _t131*_t1479;
  const double _t3570 = _t122*_t1479;
  const double _t3571 = _t54*_t613;
  const double _t3572 = _hc8[3]*_t828;
  const double _t3573 = _t1263*_t3572;
  const double _t3574 = (0.2e1 / 0.27e2)*_t3573;
  const double _t3577 = _t2126*_t3576;
  const double _t3578 = _t1739*_t843;
  const double _t3579 = (0.4e1 / 0.27e2)*_t176*_t3020;
  const double _t3580 = _t1267*_t3575 + _t3574*_t482 - _t3577 + _t3578*_t482 - _t3579;
  const double _t3581 = -_t1290*_t1419 - _t1290*_t1627 - _t1291*_t1419 - _t1291*_t1627 - _t1292*_t1419 - _t1292*_t1627 + _t1347*_t3571 + _t1375*_t710 + _t1628*_t522 - _t171*_t3568 + _t2176*_t336 + _t3569*_t522 + _t3570*_t531 + _t3580;
  const double _t3582 = _t3143*_t53;
  const double _t3583 = (0.1e1 / 0.27e2)*_t3582;
  const double _t3584 = _t3572*_t486;
  const double _t3585 = _t3583*_t3584;
  const double _t3586 = _t3025*_t3143;
  const double _t3587 = _t1714*_t41*_t827;
  const double _t3588 = _t641*_t838;
  const double _t3589 = _t3486*_t3588;
  const double _t3590 = _t1272*_t3583;
  const double _t3591 = _t2116*_t3590;
  const double _t3592 = _t1740*_t3590;
  const double _t3593 = _t1734*_t41;
  const double _t3594 = (0.13e2 / 0.54e2)*_t3593;
  const double _t3595 = (0.7e1 / 0.54e2)*_t1265*_t645;
  const double _t3596 = _t41*_t53;
  const double _t3597 = (0.7e1 / 0.54e2)*_t3596;
  const double _t3598 = _t1738*_t3597;
  const double _t3599 = _t1741*_t3597;
  const double _t3600 = _t1271*_t1728 + _t1667*_t1728 + (0.7e1 / 0.108e3)*_t219*_t645 + _t3492 - _t3493 - _t3495 + _t3498 - _t3585 + (0.1e1 / 0.324e3)*_t3586 + (0.19e2 / 0.216e3)*_t3587 - _t3589 - _t3591 - _t3592 - _t3594 - _t3595 - _t3598 - _t3599;
  const double _t3601 = 0.2e1*_t1711;
  const double _t3602 = -_t1419*_t482 - _t1627*_t482 + _t1628*_t176;
  const double _t3603 = _t1290*_t1479 + _t1291*_t1479 + _t1292*_t1479 - _t171*_t3601 + _t3602;
  const double _t3605 = -_t1728*_t424 + _t1815 + _t3604*nb;
  const double _t3606 = 0.2e1*_t1773 + 0.2e1*_t1788 + 0.2e1*_t1789 + _t1846 + _t2*(-_t1186*_t3561 + _t1295*_t485*_t645 + _t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t335*_t5*_t641 - _hc1[1]*((0.1e1 / 0.4e1)*_hc9[51]*_t198*_t262*_t645 - _t329*(_t3518 - 0.1e1 / 0.4e1*_t3519) + (0.1e1 / 0.3e1)*_t332*_t641*_t65 - _t3520 - 0.1e1 / 0.4e1*_t3521 - _t3522 + _t86*(-0.1e1 / 0.4e1*_t3514 + (0.1e1 / 0.4e1)*_t3515 + _t3517)) + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1779 + _t3538 - 0.1e1 / 0.4e1*_t3539 + (0.1e1 / 0.4e1)*_t3540 + (0.1e1 / 0.4e1)*_t3541 + _t3543) - _t130*(_t3523 + _t3524 - 0.1e1 / 0.4e1*_t3525 + (0.1e1 / 0.4e1)*_t3526 + (0.1e1 / 0.4e1)*_t3527 + _t3536) - _t1361*_t3537 - _t1779*_t320 - _t3544 - 0.1e1 / 0.4e1*_t3545 - 0.1e1 / 0.4e1*_t3546 - _t3551) + _t1375*_t1790 + _t1377*_t660 + _t1379*_t1772 + _t1380*_t1787 - _t1653*_t1787 + _t1711*_t3552 + _t1738*_t3566 + _t1741*_t3566 - _t1772*_t3201 - _t1796*_t726 - _t1796*_t730 + _t1809*_t2482 + _t1809*_t2483 - _t1844*_t732 + _t1845*_t3564 + _t2173*_t726 + _t2173*_t730 - _t3196*_t660 + _t3461 + _t3462 - _t3465 + _t3467 - _t3469 + _t3470 - _t3471 + _t3472 - _t3473 + _t3475 + _t3477 + _t3478 - _t3479 - _t3481 - _t3482 + _t3502 - _t3504 + _t3506 - _t3508 + _t3510 - _t3512 - 0.1e1 / 0.4e1*_t3554 - 0.1e1 / 0.4e1*_t3555 - _t3558 - _t3559 + (0.1e1 / 0.4e1)*_t3560 - _t3562 - _t3563 - _t3565*_t672 + _t3566*_t3567 + _t3581 + _t3600 + _t55*(_hc7[1]*(-_t1751*_t270 - _t258*_t3445 - _t3440 - _t3441) + _t1321*_t3457 + _t1752*_t277 - _t1753*_t902 - _t1753*_t911 + _t1756*_t2322 + _t1756*_t2326 - _t3461 - _t3462 + _t3463 + _t3465 - _t3467 + _t3469 - _t3470 + _t3471 - _t3472 + _t3473 - _t3475 - _t3477 - _t3478 + _t3479 + _t3481 + _t3482 + _t3500 + _t3513 - _t64*(_hc7[16]*_t1752 - _t1753*_t904 - _t1753*_t905 + _t1756*_t2316 + _t1756*_t2317 + _t3458 + _t3459) + _t86*(_hc7[6]*_t1752 - _t1753*_t897 - _t1753*_t898 + _t1756*_t2302 + _t1756*_t2303 + _t3446 + _t3452) + _t91*(-_t1753*_t908 - _t1753*_t909 + _t1756*_t2324 + _t1756*_t2325 + _t3453 + _t3454 + _t3456))) + _t3552*_t673 + _t3603 + _t3605;
  const double _t3612 = _t2909*_t3611 - _t2916*_t3610;
  const double _t3613 = _hc7[2]*_t1818;
  const double _t3615 = -_hc7[18]*_t3614 + _t1318*_t3611;
  const double _t3616 = -_hc7[27]*_t3614 + _t2927*_t3611;
  const double _t3634 = _t3483*_t645;
  const double _t3643 = -0.1e1 / 0.36e2*_t3484 + (0.1e1 / 0.144e3)*_t3634 + _t3642;
  const double _t3653 = -_t1364*_t645 + _t3516*_t728;
  const double _t3655 = _hc9[25]*_t3654;
  const double _t3656 = -0.14e2 / 0.9e1*_hc9[25]*_t213*_t645 + _t1783*_t973;
  const double _t3657 = _hc1[2]*_t1834;
  const double _t3659 = _hc9[25]*_t3658;
  const double _t3660 = _t3532*_t3658;
  const double _t3661 = _t1783*_t539;
  const double _t3662 = _t3528*_t3661;
  const double _t3663 = -_hc1[8]*_t3660 - _t3528*_t3659 + _t3662;
  const double _t3664 = -_hc1[11]*_t3660 - _t3542*_t3659 + _t3542*_t3661;
  const double _t3666 = -0.1e1 / 0.9e1*_hc10[15]*_hc1[6]*_t11*_t13*_t463*_t641 + _t3547*_t3665 + _t3550*_t3665;
  const double _t3667 = 0.2e1*_t531;
  const double _t3668 = _hc8[0]*_t1455;
  const double _t3669 = (0.1e1 / 0.18e2)*_t3556;
  const double _t3670 = _t236*_t3669;
  const double _t3671 = _t238*_t3669;
  const double _t3672 = _t183*_t531;
  const double _t3673 = _t176*_t424;
  const double _t3674 = _t1288*_t645;
  const double _t3675 = _t1289*_t645;
  const double _t3676 = _t131*_t567;
  const double _t3677 = _t122*_t573;
  const double _t3678 = _t1455*_t54;
  const double _t3679 = _t2188*_t336;
  const double _t3680 = _t1952*_t486;
  const double _t3681 = _t122*_t1856;
  const double _t3682 = _t3582*_t3584;
  const double _t3683 = (0.2e1 / 0.27e2)*_t3682;
  const double _t3684 = (0.1e1 / 0.27e2)*_t3573;
  const double _t3686 = _t1808*_t213;
  const double _t3687 = (0.7e1 / 0.27e2)*_t3686;
  const double _t3688 = _t1248*_t3588;
  const double _t3689 = _t1272*_t3582;
  const double _t3690 = (0.2e1 / 0.27e2)*_t3689;
  const double _t3691 = _t2116*_t3690;
  const double _t3692 = _t1740*_t3690;
  const double _t3693 = _t1248*_t1739;
  const double _t3694 = _t218*_t645;
  const double _t3695 = (0.13e2 / 0.27e2)*_t3593;
  const double _t3696 = _t1266*_t645;
  const double _t3697 = (0.7e1 / 0.27e2)*_t3596;
  const double _t3698 = _t1738*_t3697;
  const double _t3699 = _t1741*_t3697;
  const double _t3700 = _t1273*_t183;
  const double _t3701 = _t1276*_t3700;
  const double _t3702 = _t1271*_t1807 + _t1400*_t3685 + _t1667*_t1807 + _t2933*_t3694 + _t3497 + (0.1e1 / 0.162e3)*_t3586 + (0.19e2 / 0.108e3)*_t3587 + _t3638 - _t3639 - _t3641 - _t3683 + _t3684*_t545 - _t3687 - _t3688 - _t3691 - _t3692 + _t3693*_t545 - _t3695 - _t3696 - _t3698 - _t3699 - _t3701;
  const double _t3704 = _t545*_t547;
  const double _t3705 = -_t1582*_t545 + _t1709*_t183 - _t1807*_t424 + _t1863 + _t3703*nb - _t3704;
  const double _t3706 = _t1410*_t613 + _t1411*_t613 + _t1412*_t613 + _t1795 + 0.2e1*_t1832 + 0.2e1*_t1838 + 0.2e1*_t1839 + 0.2e1*_t1840 + 0.2e1*_t1841 - _t1843 + _t1870 + _t1873 + _t1876 + _t1887 + _t1888 + _t1890 + _t1891 + _t1893 + _t1894 + _t1895 + _t1896 + _t1897 + _t1898 + _t2*(_t1295*_t1855 + _t132*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_t335*_t5*_t641 - _hc1[1]*((0.1e1 / 0.2e1)*_hc9[51]*_t198*_t262*_t645 - _t1368*_t1471 - _t329*(-0.1e1 / 0.2e1*_t3519 + _t3655) + (0.2e1 / 0.3e1)*_t332*_t641*_t65 - _t3520 - 0.1e1 / 0.2e1*_t3521 - _t3656 + _t86*(-0.1e1 / 0.2e1*_t3514 + (0.1e1 / 0.2e1)*_t3515 + _t3653)) + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1834 + _t3098*_t700 + _t3538 - 0.1e1 / 0.2e1*_t3539 + (0.1e1 / 0.2e1)*_t3540 + (0.1e1 / 0.2e1)*_t3541 + _t3664) - _t130*(_t3103*_t700 + _t3524 - 0.1e1 / 0.2e1*_t3525 + (0.1e1 / 0.2e1)*_t3526 + (0.1e1 / 0.2e1)*_t3527 + _t3657 + _t3663) - _t1361*_t572 - _t1464*_t529 - _t1834*_t320 - _t3104*_t700 - _t3544 - 0.1e1 / 0.2e1*_t3545 - 0.1e1 / 0.2e1*_t3546 - _t3666) + _t1375*_t684 + _t1377*_t683 + _t1379*_t1831 + _t1380*_t1837 - _t1410*_t1582 - _t1410*_t547 - _t1411*_t1582 - _t1411*_t547 - _t1412*_t1582 - _t1412*_t547 + _t1474*_t673 + _t1474*_t703 - _t1653*_t1837 + _t1709*_t567 + _t1738*_t3681 + _t1741*_t3681 + _t175*_t3678 - _t1831*_t3201 + _t1842*_t3667 - _t1844*_t726 - _t1844*_t730 + _t1854*_t2482 + _t1854*_t2483 + _t1892*_t3564 - _t1970*_t732 + _t2190*_t726 + _t2190*_t730 - _t313*_t3680 - _t3196*_t683 - 0.1e1 / 0.2e1*_t3554 - 0.1e1 / 0.2e1*_t3555 + (0.1e1 / 0.2e1)*_t3560 + _t3567*_t3681 + _t3581 + _t3601*_t573 + _t3617 + _t3618 - _t3619 + _t3620 - _t3621 + _t3622 - _t3623 + _t3624 - _t3625 + _t3626 + _t3628 + _t3629 - _t3630 - _t3632 - _t3633 + _t3645 - _t3646 + _t3648 - _t3649 + _t3650 - _t3651 - _t3668*_t685 - _t3670 - _t3671 - _t3672*_t424 - _t3673*_t573 - _t3674 - _t3675 + _t3676*_t613 + _t3677*_t613 + (0.1e1 / 0.12e2)*_t3679 + _t3702 + _t55*(_hc7[1]*(-_t1312*_t3443 - _t3607 - _t3608 - _t3609*_t500) + _t1321*_t558 + _t1439*_t502 + _t1818*_t277 - _t1819*_t902 - _t1819*_t911 + _t1820*_t2322 + _t1820*_t2326 + _t3060*_t503 + _t3463 - _t3617 - _t3618 + _t3619 - _t3620 + _t3621 - _t3622 + _t3623 - _t3624 + _t3625 - _t3626 - _t3628 - _t3629 + _t3630 + _t3632 + _t3633 + _t3643 + _t3652 - _t64*(_hc7[16]*_t1818 - _t1819*_t904 - _t1819*_t905 + _t1820*_t2316 + _t1820*_t2317 + _t3058*_t503 + _t3458 + _t3616) + _t86*(_hc7[6]*_t1818 - _t1819*_t897 - _t1819*_t898 + _t1820*_t2302 + _t1820*_t2303 + _t3054*_t503 + _t3446 + _t3612) + _t91*(-_t1819*_t908 - _t1819*_t909 + _t1820*_t2324 + _t1820*_t2325 + _t3062*_t503 + _t3454 + _t3613 + _t3615))) + _t3603 + _t3705;
  const double _t3710 = _t2909*_t3709 - _t2916*_t3708;
  const double _t3711 = _hc7[2]*_t1866;
  const double _t3713 = -_hc7[18]*_t3712 + _t1318*_t3709;
  const double _t3715 = -_hc7[27]*_t3712 + _t2927*_t3709;
  const double _t3748 = -0.1e1 / 0.18e2*_t3484 + (0.1e1 / 0.72e2)*_t3634 + _t3747;
  const double _t3749 = -_t1465*_t645 + _t1466*_t3516;
  const double _t3750 = _hc9[25]*_t1466*_t641;
  const double _t3752 = -0.28e2 / 0.9e1*_hc9[25]*_t213*_t645 + _t1783*_t325;
  const double _t3753 = _hc1[2]*_t1882;
  const double _t3754 = 0.2e1*_t170;
  const double _t3756 = _hc9[25]*_t3755;
  const double _t3757 = _t3532*_t3755;
  const double _t3758 = _t1458*_t1783;
  const double _t3759 = _t3528*_t3758;
  const double _t3760 = -_hc1[8]*_t3757 - _t3528*_t3756 + _t3759;
  const double _t3761 = 0.2e1*_t572;
  const double _t3762 = -_hc1[11]*_t3757 - _t3542*_t3756 + _t3542*_t3758;
  const double _t3764 = -0.2e1 / 0.9e1*_hc10[15]*_hc1[6]*_t11*_t13*_t463*_t641 + _t3547*_t3763 + _t3550*_t3763;
  const double _t3765 = 0.4e1*_t573;
  const double _t3766 = 0.2e1*_t171;
  const double _t3767 = _t238*_t3556;
  const double _t3768 = _t183*_t573;
  const double _t3769 = _t1479*_t53;
  const double _t3771 = (0.2e1 / 0.3e1)*_t174;
  const double _t3774 = _t487*_t567;
  const double _t3778 = _t1422*_t3777;
  const double _t3779 = _t162*_t1740;
  const double _t3780 = (0.4e1 / 0.27e2)*_t3682;
  const double _t3781 = (0.28e2 / 0.27e2)*_t3686;
  const double _t3782 = _t3588*_t843;
  const double _t3783 = (0.4e1 / 0.27e2)*_t3689;
  const double _t3784 = _t2116*_t3783;
  const double _t3785 = _t1740*_t3783;
  const double _t3786 = (0.26e2 / 0.27e2)*_t3593;
  const double _t3787 = _t1399*_t645;
  const double _t3788 = (0.14e2 / 0.27e2)*_t3596;
  const double _t3789 = _t1738*_t3788;
  const double _t3790 = _t1741*_t3788;
  const double _t3791 = (0.8e1 / 0.27e2)*_t1275*_t3700;
  const double _t3792 = _t1271*_t1853 + (0.10e2 / 0.9e1)*_t1400*_t217 + _t1667*_t1853 + _t1739*_t2552*_t545 + _t3065*_t3694 + (0.4e1 / 0.27e2)*_t3573*_t545 + (0.1e1 / 0.81e2)*_t3586 + (0.19e2 / 0.54e2)*_t3587 + _t3743 - _t3744 + _t3745 - _t3746 - _t3780 - _t3781 - _t3782 - _t3784 - _t3785 - _t3786 - _t3787 - _t3789 - _t3790 - _t3791;
  const double _t3793 = _hc1[1]*_t1380;
  const double _t3794 = (0.1e1 / 0.3e1)*_t670;
  const double _t3797 = _t3777*_t687;
  const double _t3799 = -0.1e1 / 0.9e1*_t1727 + _t1734*_t3776 + _t1737*_t3797 + _t1808*_t3773 - _t1853*_t424 - _t1855*_t833 - _t1861*_t3798 + _t234*_t3588 - _t3249*_t545 - _t3310*_t545 + _t3724*_t490 + _t3775*_t688 + _t3779*_t3797 + _t3796*nb;
  const double _t3800 = _t3122*_t559;
  const double _t3801 = _hc7[6]*_t1903 - _t1000*_t1753 - _t1001*_t1753 + _t1756*_t2529 + _t1756*_t2530 + _t3452 + _t3800;
  const double _t3802 = _hc7[2]*_t1903;
  const double _t3803 = _t3129*_t559;
  const double _t3804 = -_t1007*_t1753 - _t1008*_t1753 + _t1756*_t2545 + _t1756*_t2546 + _t3456 + _t3802 + _t3803;
  const double _t3805 = _t3262*_t642*_t862;
  const double _t3806 = _t3128*_t559;
  const double _t3808 = _hc7[7]*_t17*_t3807*_t647;
  const double _t3809 = _t1279*_t3808;
  const double _t3810 = _t3131*_t559;
  const double _t3811 = _t3500 - _t64*(_hc7[16]*_t1903 - _t1010*_t1753 - _t1011*_t1753 + _t1756*_t2536 + _t1756*_t2537 + _t3459 + _t3810);
  const double _t3824 = _t1085*_t669;
  const double _t3825 = _hc9[64]*_t1914;
  const double _t3826 = _t3517 - 0.1e1 / 0.4e1*_t3824 + (0.1e1 / 0.4e1)*_t3825;
  const double _t3827 = _t3183*_t3516;
  const double _t3828 = _t2859*_t669;
  const double _t3829 = _t1469*_t1518;
  const double _t3830 = _t329*(_t3518 - 0.1e1 / 0.4e1*_t3828) + _t3522 + _t3829 - 0.1e1 / 0.3e1*_t405*_t641*_t65;
  const double _t3831 = _hc1[2]*_t1916;
  const double _t3832 = _t170*_t3177;
  const double _t3833 = _t1079*_t1794;
  const double _t3834 = _t1079*_t662;
  const double _t3835 = _t2660*_t666;
  const double _t3836 = _t3536 + _t3831 + _t3832 - 0.1e1 / 0.4e1*_t3833 + (0.1e1 / 0.4e1)*_t3834 + (0.1e1 / 0.4e1)*_t3835;
  const double _t3837 = _t170*_t3176;
  const double _t3838 = _t1078*_t662;
  const double _t3839 = _t2659*_t666;
  const double _t3840 = _t170*_t3169;
  const double _t3841 = _t1525*_t1794;
  const double _t3842 = _t1525*_t662;
  const double _t3843 = _t3170*_t666;
  const double _t3844 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1916 + _t3543 + _t3840 - 0.1e1 / 0.4e1*_t3841 + (0.1e1 / 0.4e1)*_t3842 + (0.1e1 / 0.4e1)*_t3843) + _t3551;
  const double _t3845 = _hc1[1]*_t1530*_t662;
  const double _t3846 = _t1530*_t667;
  const double _t3847 = (0.1e1 / 0.72e2)*_t3556;
  const double _t3848 = _t418*_t660;
  const double _t3849 = _t487*_t661;
  const double _t3850 = _hc8[0]*_t1514;
  const double _t3851 = -0.2e1 / 0.9e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t463*_t522 - 0.2e1 / 0.9e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t463*_t590 - 0.1e1 / 0.6e1*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t594 - 0.1e1 / 0.6e1*_hc8[1]*_t131*_t162*_t17*_t19*_t5*_t590 - 0.1e1 / 0.6e1*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t531 - 0.1e1 / 0.6e1*_hc8[1]*_t1514*_t162*_t17*_t19*_t5*_t54 - 0.1e1 / 0.6e1*_hc8[1]*_t1529*_t162*_t17*_t19*_t5*_t53 - 0.1e1 / 0.6e1*_hc8[1]*_t156*_t162*_t17*_t19*_t5*_t522 - 0.14e2 / 0.27e2*_hc8[1]*_t161*_t162*_t17*_t176*_t19*_t54 - 0.1e1 / 0.6e1*_hc8[1]*_t162*_t17*_t176*_t19*_t412*_t5 - 0.5e1 / 0.9e1*_hc8[2]*_t176*_t213*_t214*_t215*_t54 - 0.2e1 / 0.27e2*_hc8[3]*_t176*_t41*_t54*_t7*_t828 + _t1290*_t1582 + _t1290*_t547 + _t1291*_t1582 + _t1291*_t547 + _t1292*_t1582 + _t1292*_t547 + _t1537*_t1582 + _t1537*_t547 + _t1538*_t1582 + _t1538*_t547 + _t1539*_t1582 + _t1539*_t547 + _t171*_t3850 + _t3577 + _t3579;
  const double _t3852 = _t3602 + _t3605;
  const double _t3853 = _t1712 + _t1901;
  const double _t3854 = _t1800 + _t1929 + _t2*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t399*_t5*_t641 + (0.1e1 / 0.18e2)*_hc10[15]*_hc1[1]*_hc8[1]*_t122*_t17*_t19*_t463*_t645 + (0.1e1 / 0.18e2)*_hc10[15]*_hc1[1]*_hc8[1]*_t151*_t17*_t19*_t463*_t645 + (0.1e1 / 0.18e2)*_hc10[15]*_hc1[1]*_hc8[2]*_t105*_t122*_t162*_t214*_t215 + (0.1e1 / 0.18e2)*_hc10[15]*_hc1[1]*_hc8[2]*_t105*_t151*_t162*_t214*_t215 + (0.1e1 / 0.18e2)*_hc1[1]*_hc8[1]*_hc9[25]*_t105*_t122*_t162*_t17*_t19 + (0.1e1 / 0.18e2)*_hc1[1]*_hc8[1]*_hc9[25]*_t105*_t151*_t162*_t17*_t19 + (0.1e1 / 0.18e2)*_hc1[2]*_hc8[1]*_t105*_t122*_t162*_t17*_t19*_t665 + (0.1e1 / 0.18e2)*_hc1[2]*_hc8[1]*_t105*_t151*_t162*_t17*_t19*_t665 + _hc8[0]*_t122*_t1920 + _hc8[0]*_t131*_t1911 + _hc8[0]*_t151*_t1787 + 0.2e1*_hc8[0]*_t1529*_t176 + _hc8[0]*_t156*_t1772 + _hc8[0]*_t412*_t660 + 0.2e1*_hc8[0]*_t522*_t594 + _hc8[0]*_t53*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t407*_t5*_t641 - _hc1[1]*((0.1e1 / 0.2e1)*_hc9[51]*_t1*_t645*_t832 + _t3826*_t86 - 0.1e1 / 0.2e1*_t3827 - _t3830) - _t130*_t3836 - _t1523*_t3537 - _t1779*_t409 - _t3837 - 0.1e1 / 0.4e1*_t3838 - 0.1e1 / 0.4e1*_t3839 - _t3844) + 0.2e1*_hc8[0]*_t531*_t590 + _hc8[0]*_t54*(_hc7[1]*((0.7e1 / 0.288e3)*_t139*_t25*_t26*_t641*_t77*_t80 - _t1751*_t353 + (0.7e1 / 0.288e3)*_t25*_t26*_t641*_t77*_t80*_t89 - _t3440 - _t3445*_t346) - _t1006*_t1753 + _t1490*_t3457 + _t1752*_t358 + _t1756*_t2544 + _t3801*_t86 + _t3804*_t91 - 0.1e1 / 0.24e2*_t3805 + _t3806 + (0.1e1 / 0.96e2)*_t3809 + _t3811 + _t3823) + (0.1e1 / 0.18e2)*_hc8[1]*_t122*_t17*_t19*_t54*_t641*_t65 + (0.1e1 / 0.18e2)*_hc8[1]*_t131*_t17*_t19*_t53*_t641*_t65 + (0.1e1 / 0.18e2)*_hc8[1]*_t151*_t17*_t19*_t54*_t641*_t65 + (0.1e1 / 0.18e2)*_hc8[1]*_t156*_t17*_t19*_t53*_t641*_t65 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t660*_t7 + (0.1e1 / 0.48e2)*_hc8[2]*_t122*_t156*_t198*_t214*_t215*_t645 + (0.1e1 / 0.48e2)*_hc8[2]*_t131*_t151*_t198*_t214*_t215*_t645 + (0.1e1 / 0.48e2)*_hc8[2]*_t198*_t214*_t215*_t399*_t54*_t645 + (0.1e1 / 0.48e2)*_hc8[2]*_t198*_t214*_t215*_t412*_t53*_t645 + (0.7e1 / 0.108e3)*_hc8[2]*_t213*_t214*_t215*_t53*_t54*_t645 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t6*_t660 + (0.19e2 / 0.216e3)*_hc8[3]*_t162*_t41*_t53*_t54*_t828 + (0.1e1 / 0.324e3)*_hc8[4]*_t17*_t2485*_t3143*_t53*_t54 - _t1096*_t1796 - _t1097*_t1796 - _t1098*_t1796 - _t1099*_t1796 - _t131*_t3848 - _t1418*_t1729 - _t156*_t3848 - _t1729*_t1799 - _t1729*_t1927 - _t1729*_t1928 - _t1772*_t3194 - _t1787*_t616 - _t1911*_t3194 - _t1920*_t616 - _t236*_t3847 - _t3499 - _t3561*_t424 - _t3585 - _t3589 - _t3591 - _t3592 - _t3594 - _t3595 - _t3598 - _t3599 - _t3673*_t594 - 0.1e1 / 0.72e2*_t3767 - _t3823 - 0.1e1 / 0.4e1*_t3845 - 0.1e1 / 0.4e1*_t3846 - _t3847*_t417 - _t3847*_t419 - 0.1e1 / 0.12e2*_t3849*_t399 - _t3851) + _t3852 + _t3853;
  const double _t3858 = _hc7[6]*_t1932 - _t1000*_t1819 - _t1001*_t1819 + _t1820*_t2529 + _t1820*_t2530 + _t3211*_t503 + _t3612 + _t3800;
  const double _t3859 = _hc7[2]*_t1932;
  const double _t3860 = -_t1007*_t1819 - _t1008*_t1819 + _t1820*_t2545 + _t1820*_t2546 + _t3217*_t503 + _t3615 + _t3803 + _t3859;
  const double _t3861 = _t3643 - _t64*(_hc7[16]*_t1932 - _t1010*_t1819 - _t1011*_t1819 + _t1820*_t2536 + _t1820*_t2537 + _t3219*_t503 + _t3616 + _t3810);
  const double _t3871 = _t3653 - 0.1e1 / 0.2e1*_t3824 + (0.1e1 / 0.2e1)*_t3825;
  const double _t3872 = _t1368*_t1569 + _t329*(_t3655 - 0.1e1 / 0.2e1*_t3828) + _t3656 + _t3829 - 0.2e1 / 0.3e1*_t405*_t641*_t65;
  const double _t3873 = _hc1[2]*_t1941;
  const double _t3874 = _t3238*_t700 + _t3663 + _t3832 - 0.1e1 / 0.2e1*_t3833 + (0.1e1 / 0.2e1)*_t3834 + (0.1e1 / 0.2e1)*_t3835 + _t3873;
  const double _t3875 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1941 + _t3234*_t700 + _t3664 + _t3840 - 0.1e1 / 0.2e1*_t3841 + (0.1e1 / 0.2e1)*_t3842 + (0.1e1 / 0.2e1)*_t3843) + _t3666;
  const double _t3876 = _hc8[0]*_t1567;
  const double _t3877 = _t3557*_t417;
  const double _t3878 = _t3557*_t419;
  const double _t3879 = _t1533*_t645;
  const double _t3880 = _t1535*_t645;
  const double _t3881 = _t418*_t683;
  const double _t3882 = _t183*_t594;
  const double _t3883 = _t3602 + _t3705;
  const double _t3884 = _t1847 + _t1954 + _t2*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t399*_t5*_t641 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t122*_t17*_t19*_t463*_t645 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t151*_t17*_t19*_t463*_t645 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t463*_t567 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t463*_t607 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[2]*_t105*_t122*_t162*_t214*_t215 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[2]*_t105*_t151*_t162*_t214*_t215 + (0.1e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[25]*_t105*_t122*_t162*_t17*_t19 + (0.1e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[25]*_t105*_t151*_t162*_t17*_t19 + (0.1e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t105*_t122*_t162*_t17*_t19*_t665 + (0.1e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t105*_t151*_t162*_t17*_t19*_t665 + _hc8[0]*_t122*_t1943 + _hc8[0]*_t131*_t1939 + _hc8[0]*_t151*_t1837 + _hc8[0]*_t1529*_t183 + _hc8[0]*_t156*_t1831 + _hc8[0]*_t1576*_t176 + _hc8[0]*_t412*_t683 + _hc8[0]*_t522*_t610 + _hc8[0]*_t53*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_t407*_t5*_t641 - _hc1[1]*(_hc9[51]*_t1*_t645*_t832 - _t3827 + _t3871*_t86 - _t3872) - _t130*_t3874 - _t1523*_t572 - _t1573*_t529 - _t1834*_t409 - _t3237*_t700 - _t3837 - 0.1e1 / 0.2e1*_t3838 - 0.1e1 / 0.2e1*_t3839 - _t3875) + _hc8[0]*_t531*_t607 + _hc8[0]*_t54*(_hc7[1]*(-_t3441 - _t3607 - _t3855 - _t3856*_t501 - _t3857*_t500) - _t1006*_t1819 + (0.1e1 / 0.48e2)*_t1279*_t3808 + _t1490*_t558 + _t1545*_t502 + _t1818*_t358 + _t1820*_t2544 + _t3216*_t503 - 0.1e1 / 0.12e2*_t3805 + _t3806 + _t3858*_t86 + _t3860*_t91 + _t3861 + _t3870) + _hc8[0]*_t567*_t594 + _hc8[0]*_t573*_t590 + (0.1e1 / 0.12e2)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t610 + (0.1e1 / 0.9e1)*_hc8[1]*_t122*_t17*_t19*_t54*_t641*_t65 + (0.1e1 / 0.12e2)*_hc8[1]*_t131*_t162*_t17*_t19*_t5*_t607 + (0.1e1 / 0.9e1)*_hc8[1]*_t131*_t17*_t19*_t53*_t641*_t65 + (0.1e1 / 0.12e2)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t573 + (0.1e1 / 0.9e1)*_hc8[1]*_t151*_t17*_t19*_t54*_t641*_t65 + (0.1e1 / 0.12e2)*_hc8[1]*_t156*_t162*_t17*_t19*_t5*_t567 + (0.1e1 / 0.9e1)*_hc8[1]*_t156*_t17*_t19*_t53*_t641*_t65 + (0.1e1 / 0.12e2)*_hc8[1]*_t1567*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t1576*_t162*_t17*_t19*_t5*_t53 + (0.7e1 / 0.27e2)*_hc8[1]*_t161*_t162*_t17*_t183*_t19*_t54 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t683*_t7 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t183*_t19*_t412*_t5 + (0.1e1 / 0.24e2)*_hc8[2]*_t122*_t156*_t198*_t214*_t215*_t645 + (0.1e1 / 0.24e2)*_hc8[2]*_t131*_t151*_t198*_t214*_t215*_t645 + (0.5e1 / 0.18e2)*_hc8[2]*_t183*_t213*_t214*_t215*_t54 + (0.1e1 / 0.24e2)*_hc8[2]*_t198*_t214*_t215*_t399*_t54*_t645 + (0.1e1 / 0.24e2)*_hc8[2]*_t198*_t214*_t215*_t412*_t53*_t645 + (0.7e1 / 0.54e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t54*_t645 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t6*_t683 + (0.19e2 / 0.108e3)*_hc8[3]*_t162*_t41*_t53*_t54*_t828 + (0.1e1 / 0.27e2)*_hc8[3]*_t183*_t41*_t54*_t7*_t828 + (0.1e1 / 0.162e3)*_hc8[4]*_t17*_t2485*_t3143*_t53*_t54 - _t1096*_t1844 - _t1097*_t1844 - _t1098*_t1844 - _t1099*_t1844 - _t131*_t3881 - _t1410*_t1536 - _t1410*_t480 - _t1411*_t1536 - _t1411*_t480 - _t1412*_t1536 - _t1412*_t480 - _t1536*_t1579 - _t1536*_t1580 - _t1536*_t1581 - _t156*_t3881 - _t1579*_t480 - _t1580*_t480 - _t1581*_t480 - _t1831*_t3194 - _t1837*_t616 - _t1939*_t3194 - _t1943*_t616 - _t1981*_t573 - _t1981*_t610 - _t3558 - _t3559 - _t3562 - _t3563 - _t3642 - _t3672*_t418 - _t3680*_t399 - _t3683 - _t3687 - _t3688 - _t3691 - _t3692 - _t3695 - _t3696 - _t3698 - _t3699 - _t3701 - 0.1e1 / 0.2e1*_t3845 - 0.1e1 / 0.2e1*_t3846 - _t3851 - _t3870 - _t3876*_t685 - _t3877 - _t3878 - _t3879 - _t3880 - _t3882*_t418) + _t3853 + _t3883;
  const double _t3886 = _hc7[6]*_t1956 - _t1000*_t1867 - _t1001*_t1867 + _t1868*_t3211 + _t1869*_t2529 + _t1869*_t2530 + _t3710;
  const double _t3887 = _hc7[2]*_t1956;
  const double _t3888 = -_t1007*_t1867 - _t1008*_t1867 + _t1868*_t3217 + _t1869*_t2545 + _t1869*_t2546 + _t3713 + _t3887;
  const double _t3889 = _t3748 - _t64*(_hc7[16]*_t1956 - _t1010*_t1867 - _t1011*_t1867 + _t1868*_t3219 + _t1869*_t2536 + _t1869*_t2537 + _t3715);
  const double _t3900 = _t3749 - _t3824 + _t3825;
  const double _t3901 = _t1569*_t3751 + _t329*(_t3750 - _t3828) + _t3752 - 0.4e1 / 0.3e1*_t405*_t641*_t65;
  const double _t3902 = _hc1[2]*_t1965;
  const double _t3903 = _t3238*_t3754 + _t3760 - _t3833 + _t3834 + _t3835 + _t3902;
  const double _t3904 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[6]*_t1965 + _t3234*_t3754 + _t3762 - _t3841 + _t3842 + _t3843) + _t3764;
  const double _t3905 = _t3669*_t417;
  const double _t3906 = _t3669*_t419;
  const double _t3907 = _t1577*_t645;
  const double _t3908 = _t1578*_t645;
  const double _t3909 = _t418*_t695;
  const double _t3910 = _t183*_t610;
  const double _t3911 = _t487*_t698;
  const double _t3913 = _t3260*_t559;
  const double _t3927 = _t1168*_t669;
  const double _t3928 = _t170*_t3285;
  const double _t3929 = _t1174*_t662;
  const double _t3930 = _t2786*_t666;
  const double _t3931 = 0.4e1*_t594;
  const double _t3932 = _hc1[1]*_t1619;
  const double _t3933 = _t3932*_t662;
  const double _t3934 = _t1619*_t667;
  const double _t3935 = _t1794*_t3932;
  const double _t3936 = _t176*_t594;
  const double _t3937 = _t173*_t1809;
  const double _t3938 = _t453*_t487;
  const double _t3939 = _t151*_t1810;
  const double _t3940 = _hc8[0]*_t1609;
  const double _t3941 = _t1479*_t156;
  const double _t3942 = _t1479*_t151;
  const double _t3943 = -_t1419*_t1537 - _t1419*_t1538 - _t1419*_t1539 - _t1537*_t1627 - _t1538*_t1627 - _t1539*_t1627 + _t1609*_t3571 + _t1614*_t710 + _t1628*_t590 - _t171*_t3940 + _t2176*_t459 + _t3580 + _t3941*_t590 + _t3942*_t594;
  const double _t3944 = 0.2e1*_t1900;
  const double _t3945 = _t1479*_t1537 + _t1479*_t1538 + _t1479*_t1539 - _t171*_t3944;
  const double _t3946 = 0.2e1*_t1912 + 0.2e1*_t1921 + 0.2e1*_t1922 + _t1953 + _t2*(-_t1180*_t1796 + _t1180*_t2173 - _t1181*_t1796 + _t1181*_t2173 - _t1182*_t1844 + _t1182*_t2190 - _t1186*_t3936 + _t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t458*_t5*_t641 - _hc1[1]*((0.1e1 / 0.4e1)*_hc9[51]*_t198*_t432*_t645 + _t137*_t3826 - _t3830 - 0.1e1 / 0.4e1*_t3927) - 0.2e1*_t1523*_t592 - _t155*_t3836 - _t1916*_t409 - _t3844 - _t3928 - 0.1e1 / 0.4e1*_t3929 - 0.1e1 / 0.4e1*_t3930) + _t1587*_t485*_t645 + _t1614*_t1790 + _t1616*_t660 + _t1618*_t1920 - _t1653*_t1920 + _t1738*_t3939 + _t1741*_t3939 + _t1900*_t3931 - _t1911*_t3201 + _t1911*_t461 - _t3202*_t660 + _t3567*_t3939 + _t3600 + _t3604 + _t3863 - _t3864 + _t3865 - _t3866 + _t3867 - _t3868 - _t3877 - _t3878 - _t3879 - _t3880 + _t3912 - _t3914 + _t3915 - _t3916 + _t3917 - _t3918 + _t3919 - _t3920 + _t3921 + _t3922 + _t3923 - _t3924 - _t3925 - _t3926 - 0.1e1 / 0.4e1*_t3933 - 0.1e1 / 0.4e1*_t3934 + (0.1e1 / 0.4e1)*_t3935 + _t3937*_t417 + _t3937*_t419 - _t3938*_t672 + _t3943 + _t55*(_hc7[1]*(-_t1751*_t438 - _t2818*_t3444 - _t3440 - _t3855) - _t1131*_t1753 - _t1132*_t1753 + _t137*_t3801 + _t141*_t3804 + 0.2e1*_t1490*_t582 + _t1756*_t2708 + _t1756*_t2709 + _t1903*_t358 - _t3604 + _t3811 + _t3869 - _t3912 + _t3913 + _t3914 - _t3915 + _t3916 - _t3917 + _t3918 - _t3919 + _t3920 - _t3921 - _t3922 - _t3923 + _t3924 + _t3925 + _t3926)) + _t3852 + _t3931*_t673 + _t3945;
  const double _t3962 = 0.2e1*_t610;
  const double _t3963 = _hc8[0]*_t1643;
  const double _t3964 = _t156*_t613;
  const double _t3965 = _t1643*_t54;
  const double _t3966 = _t2188*_t459;
  const double _t3967 = _t173*_t1854;
  const double _t3968 = _t151*_t1856;
  const double _t3969 = _t1579*_t613 + _t1580*_t613 + _t1581*_t613 + 0.2e1*_t1940 + 0.2e1*_t1944 + 0.2e1*_t1945 + 0.2e1*_t1946 + 0.2e1*_t1947 - _t1949 + _t1971 + _t2*(-_t1180*_t1844 + _t1180*_t2190 - _t1181*_t1844 + _t1181*_t2190 - _t1182*_t1970 + _t1182*_t2199 + _t132*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_t458*_t5*_t641 - _hc1[1]*((0.1e1 / 0.2e1)*_hc9[51]*_t198*_t432*_t645 + _t137*_t3871 - _t3872 - 0.1e1 / 0.2e1*_t3927) - _t1523*_t609 - _t155*_t3874 - _t1573*_t592 - _t1941*_t409 - _t3307*_t700 - _t3875 - _t3928 - 0.1e1 / 0.2e1*_t3929 - 0.1e1 / 0.2e1*_t3930) - _t1579*_t1582 - _t1579*_t547 - _t1580*_t1582 - _t1580*_t547 - _t1581*_t1582 - _t1581*_t547 + _t1587*_t1855 + _t1614*_t684 + _t1616*_t683 + _t1618*_t1943 + _t1646*_t673 + _t1646*_t703 - _t1653*_t1943 + _t1709*_t607 + _t1738*_t3968 + _t1741*_t3968 + _t175*_t3965 + _t1900*_t3962 - _t1939*_t3201 + _t1939*_t461 + _t1969*_t594 + _t2047*_t610 - _t3202*_t683 + _t3567*_t3968 - _t3673*_t610 - _t3680*_t453 + _t3702 + _t3703 - _t3882*_t424 + _t3892 - _t3893 + _t3894 - _t3895 + _t3896 - _t3897 - _t3905 - _t3906 - _t3907 - _t3908 - 0.1e1 / 0.2e1*_t3933 - 0.1e1 / 0.2e1*_t3934 + (0.1e1 / 0.2e1)*_t3935 + _t3943 + _t3948 - _t3949 + _t3950 - _t3951 + _t3952 - _t3953 + _t3954 - _t3955 + _t3956 + _t3957 + _t3958 - _t3959 - _t3960 - _t3961 - _t3963*_t685 + _t3964*_t607 + (0.1e1 / 0.12e2)*_t3966 + _t3967*_t417 + _t3967*_t419 + _t55*(_hc7[1]*(-_t3312*_t3856 - _t3607 - _t3885 - _t3947*_t500) - _t1131*_t1819 - _t1132*_t1819 + _t137*_t3858 + _t141*_t3860 + _t1490*_t601 + _t1545*_t582 + _t1820*_t2708 + _t1820*_t2709 + _t1932*_t358 + _t3298*_t503 - _t3703 + _t3861 + _t3898 + _t3913 - _t3948 + _t3949 - _t3950 + _t3951 - _t3952 + _t3953 - _t3954 + _t3955 - _t3956 - _t3957 - _t3958 + _t3959 + _t3960 + _t3961)) + _t3883 + _t3945;
  const double _t3991 = 0.4e1*_t610;
  const double _t3992 = (0.1e1 / 0.9e1)*_t3556;
  const double _t3994 = _t173*_t3772;
  const double _t3995 = _t487*_t607;
  const double _t3996 = _hc8[1]*_t151*_t3777;
  const double _t3997 = _hc1[1]*_t1618;
  const double _t3998 = _t185*_t2999;
  const double _t3999 = _t170*_t3357;
  const double _t4000 = -_t185*_t2992;
  const double _t4001 = _t170*_t3353;
  const double _t4002 = -_t185*_t3000;
  const double _t4003 = _t170*_t3359;
  const double _t4004 = _t185*_t3002;
  const double _t4005 = _hc1[2]*_t700;
  const double _t4006 = _t1381*_t4005;
  const double _t4007 = _t175*_t313;
  const double _t4008 = -0.2e1 / 0.9e1*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t122*_t17*_t19*_t463*_t9 - 0.2e1 / 0.9e1*_hc1[1]*_hc8[1]*_hc9[5]*_t122*_t162*_t17*_t19*_t65*_t9 - 0.1e1 / 0.9e1*_hc1[1]*_hc8[2]*_hc9[5]*_t122*_t214*_t215*_t463*_t9 + _t2004*_t621 + _t2007*_t621;
  const double _t4009 = _hc8[2]*_t3685;
  const double _t4010 = _t176*_t186;
  const double _t4012 = _t1272*_t53;
  const double _t4013 = _t1276*_t4012;
  const double _t4014 = _t1271*_t4010 + _t1667*_t4010 + _t1668*_t3684 + _t1668*_t3693 + _t1668*_t4009 + _t2174*_t4011 + _t2200*_t4013;
  const double _t4015 = _t186*_t3673 + _t2008;
  const double _t4016 = -_t186*_t3601 + 0.2e1*_t1986 + 0.2e1*_t1987 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t522*_t65*_t7*_t9 + 0.2e1*_hc8[0]*_t122*_t1985 + _hc8[0]*_t1664*_t176 + 0.2e1*_hc8[0]*_t522*_t621 + _hc8[0]*_t53*((0.1e1 / 0.6e1)*_t11*_t13*_t5*(_t185*_t2994 + _t3354*_t700 + _t4000 + (0.1e1 / 0.2e1)*_t4001) - _t130*(_t3360*_t700 + _t4002 + (0.1e1 / 0.2e1)*_t4003 + _t4004) - _t1361*_t620 - _t1663*_t529 - _t185*_t3005 - _t3361*_t700 - _t3998 - 0.1e1 / 0.2e1*_t3999) + (0.1e1 / 0.6e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t621 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t1664*_t17*_t19*_t5*_t53 - _t1653*_t1985 - _t185*_t4006 - _t186*_t3568 - _t186*_t4007 - _t3673*_t621 - _t4008 - _t4014) + _t2016 + _t4015;
  const double _t4017 = _t188*_t2999;
  const double _t4018 = _t170*_t3382;
  const double _t4019 = -_t188*_t2992;
  const double _t4020 = -_t188*_t3000;
  const double _t4021 = _t188*_t3002;
  const double _t4022 = -0.2e1 / 0.9e1*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t122*_t17*_t19*_t463 - 0.2e1 / 0.9e1*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t122*_t162*_t17*_t19*_t65 - 0.1e1 / 0.9e1*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t122*_t214*_t215*_t463 + _t2004*_t628 + _t2007*_t628;
  const double _t4023 = _t176*_t189;
  const double _t4024 = _t1271*_t4023 + _t1667*_t4023 + _t1683*_t3684 + _t1683*_t3693 + _t1683*_t4009 + _t2182*_t4011 + _t2206*_t4013;
  const double _t4025 = _t189*_t3673 + _t2019;
  const double _t4026 = -_t189*_t3601 + 0.2e1*_t1998 + 0.2e1*_t1999 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t522*_t65*_t7 + 0.2e1*_hc8[0]*_t122*_t1997 + _hc8[0]*_t1680*_t176 + 0.2e1*_hc8[0]*_t522*_t628 + _hc8[0]*_t53*((0.1e1 / 0.6e1)*_t11*_t13*_t5*(_t188*_t2994 + _t3378*_t700 + _t3379*_t700 + _t4019) - _t130*(_t3384*_t700 + _t3385*_t700 + _t4020 + _t4021) - _t1361*_t627 - _t1679*_t529 - _t188*_t3005 - _t3386*_t700 - _t4017 - 0.1e1 / 0.2e1*_t4018) + (0.1e1 / 0.6e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t628 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t1680*_t17*_t19*_t5*_t53 - _t1653*_t1997 - _t188*_t4006 - _t189*_t3568 - _t189*_t4007 - _t3673*_t628 - _t4022 - _t4024) + _t2025 + _t4025;
  const double _t4027 = _t185*_t3100;
  const double _t4028 = -_t185*_t3096;
  const double _t4029 = -_t185*_t3101;
  const double _t4030 = _t185*_t3103;
  const double _t4031 = _t1419*_t53;
  const double _t4032 = _t183*_t424;
  const double _t4033 = _t1421*_t687;
  const double _t4034 = _t1381*_t2045;
  const double _t4035 = _t313*_t613;
  const double _t4036 = _hc8[2]*_t3575;
  const double _t4037 = _t183*_t186;
  const double _t4038 = _t2200*_t4012;
  const double _t4039 = (0.4e1 / 0.27e2)*_t1275;
  const double _t4040 = _t1271*_t4037 + _t1667*_t4037 + _t1668*_t3574 + _t1668*_t3578 + _t1668*_t4036 + _t2174*_t3576 + _t4038*_t4039;
  const double _t4041 = _t1424*_t2191;
  const double _t4042 = _t186*_t4031 + _t186*_t4032 + _t186*_t4033 + _t4041*_t687;
  const double _t4043 = _t188*_t3100;
  const double _t4044 = -_t188*_t3096;
  const double _t4045 = -_t188*_t3101;
  const double _t4046 = _t188*_t3103;
  const double _t4047 = _t183*_t189;
  const double _t4048 = _t2206*_t4012;
  const double _t4049 = _t1271*_t4047 + _t1667*_t4047 + _t1683*_t3574 + _t1683*_t3578 + _t1683*_t4036 + _t2182*_t3576 + _t4039*_t4048;
  const double _t4050 = _t1424*_t2196;
  const double _t4051 = _t189*_t4031 + _t189*_t4032 + _t189*_t4033 + _t4050*_t687;
  const double _t4052 = _t185*_t3177;
  const double _t4053 = _t3398*_t700 + _t3399*_t700 + _t4002 + _t4052;
  const double _t4054 = _t170*_t3397;
  const double _t4055 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_t185*_t3169 + _t3393*_t700 + _t3394*_t700 + _t4000) + _t3998;
  const double _t4056 = _t1530*_t4005;
  const double _t4057 = _t175*_t399;
  const double _t4058 = _t1991 + _t2*((0.1e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t122*_t17*_t19*_t463*_t9 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t151*_t17*_t19*_t463*_t9 + (0.1e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t122*_t162*_t17*_t19*_t65*_t9 + (0.1e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t151*_t162*_t17*_t19*_t65*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t522*_t65*_t7*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t590*_t65*_t7*_t9 + (0.1e1 / 0.18e2)*_hc1[1]*_hc8[2]*_hc9[5]*_t122*_t214*_t215*_t463*_t9 + (0.1e1 / 0.18e2)*_hc1[1]*_hc8[2]*_hc9[5]*_t151*_t214*_t215*_t463*_t9 + _hc8[0]*_t122*_t2027 + _hc8[0]*_t151*_t1985 + _hc8[0]*_t1691*_t176 + _hc8[0]*_t522*_t633 + _hc8[0]*_t53*(-_t130*_t4053 - _t1523*_t620 - _t1688*_t529 - _t185*_t3176 - _t3401*_t700 - 0.1e1 / 0.2e1*_t4054 - _t4055) + _hc8[0]*_t590*_t621 + (0.1e1 / 0.12e2)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t633 + (0.1e1 / 0.12e2)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t621 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t1691*_t17*_t19*_t5*_t53 - _t185*_t4056 - _t186*_t3850 - _t186*_t4057 - _t1973*_t621 - _t1973*_t633 - _t1980*_t621 - _t1980*_t633 - _t1981*_t621 - _t1981*_t633 - _t1985*_t616 - _t2027*_t616 - _t4014) + _t2033 + _t4015;
  const double _t4059 = _t170*_t3417;
  const double _t4060 = _t188*_t3177;
  const double _t4061 = _t3418*_t700 + _t4020 + (0.1e1 / 0.2e1)*_t4059 + _t4060;
  const double _t4062 = _t170*_t3416;
  const double _t4063 = _t170*_t3412;
  const double _t4064 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_t188*_t3169 + _t3413*_t700 + _t4019 + (0.1e1 / 0.2e1)*_t4063) + _t4017;
  const double _t4065 = _t2*((0.1e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t122*_t17*_t19*_t463 + (0.1e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t151*_t17*_t19*_t463 + (0.1e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t122*_t162*_t17*_t19*_t65 + (0.1e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t151*_t162*_t17*_t19*_t65 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t522*_t65*_t7 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t590*_t65*_t7 + (0.1e1 / 0.18e2)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t122*_t214*_t215*_t463 + (0.1e1 / 0.18e2)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t151*_t214*_t215*_t463 + _hc8[0]*_t122*_t2036 + _hc8[0]*_t151*_t1997 + _hc8[0]*_t1699*_t176 + _hc8[0]*_t522*_t637 + _hc8[0]*_t53*(-_t130*_t4061 - _t1523*_t627 - _t1696*_t529 - _t188*_t3176 - _t3420*_t700 - 0.1e1 / 0.2e1*_t4062 - _t4064) + _hc8[0]*_t590*_t628 + (0.1e1 / 0.12e2)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t637 + (0.1e1 / 0.12e2)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t628 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t1699*_t17*_t19*_t5*_t53 - _t188*_t4056 - _t189*_t3850 - _t189*_t4057 - _t1973*_t628 - _t1973*_t637 - _t1980*_t628 - _t1980*_t637 - _t1981*_t628 - _t1981*_t637 - _t1997*_t616 - _t2036*_t616 - _t4024) + _t2001 + _t2040 + _t4025;
  const double _t4066 = _t185*_t3238;
  const double _t4067 = _t170*_t3398 + _t170*_t3399 + _t4029 + _t4066;
  const double _t4068 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_t170*_t3393 + _t170*_t3394 + _t185*_t3234 + _t4028) + _t4027;
  const double _t4069 = _t1530*_t2045;
  const double _t4070 = _t399*_t613;
  const double _t4071 = -0.2e1 / 0.9e1*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t151*_t17*_t19*_t463*_t9 - 0.2e1 / 0.9e1*_hc1[1]*_hc8[1]*_hc9[5]*_t151*_t162*_t17*_t19*_t65*_t9 - 0.1e1 / 0.9e1*_hc1[1]*_hc8[2]*_hc9[5]*_t151*_t214*_t215*_t463*_t9 + _t2004*_t633 + _t2007*_t633;
  const double _t4072 = _t188*_t3238;
  const double _t4073 = _t170*_t3418 + _t4045 + _t4059 + _t4072;
  const double _t4074 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_t170*_t3413 + _t188*_t3234 + _t4044 + _t4063) + _t4043;
  const double _t4075 = -0.2e1 / 0.9e1*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t151*_t17*_t19*_t463 - 0.2e1 / 0.9e1*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t151*_t162*_t17*_t19*_t65 - 0.1e1 / 0.9e1*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t151*_t214*_t215*_t463 + _t2004*_t637 + _t2007*_t637;
  const double _t4076 = _t170*_t3429;
  const double _t4077 = _t1619*_t4005;
  const double _t4078 = _t175*_t453;
  const double _t4079 = -_t186*_t3944 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t590*_t65*_t7*_t9 + 0.2e1*_hc8[0]*_t151*_t2027 + _hc8[0]*_t1701*_t176 + _hc8[0]*_t53*(-_t1523*_t632 - _t155*_t4053 - _t1688*_t592 - _t185*_t3285 - _t3430*_t700 - _t4055 - 0.1e1 / 0.2e1*_t4076) + 0.2e1*_hc8[0]*_t590*_t633 + (0.1e1 / 0.6e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t633 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t1701*_t19*_t5*_t53 - _t1653*_t2027 - _t185*_t4077 - _t186*_t3940 - _t186*_t4078 - _t3673*_t633 - _t4014 - _t4071) + 0.2e1*_t2028 + 0.2e1*_t2029 + _t2048 + _t4015;
  const double _t4080 = _t170*_t3434;
  const double _t4081 = -_t189*_t3944 + _t2*((0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t590*_t65*_t7 + 0.2e1*_hc8[0]*_t151*_t2036 + _hc8[0]*_t1705*_t176 + _hc8[0]*_t53*(-_t1523*_t636 - _t155*_t4061 - _t1696*_t592 - _t188*_t3285 - _t3435*_t700 - _t4064 - 0.1e1 / 0.2e1*_t4080) + 0.2e1*_hc8[0]*_t590*_t637 + (0.1e1 / 0.6e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t637 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t1705*_t19*_t5*_t53 - _t1653*_t2036 - _t188*_t4077 - _t189*_t3940 - _t189*_t4078 - _t3673*_t637 - _t4024 - _t4075) + 0.2e1*_t2037 + 0.2e1*_t2038 + _t2053 + _t4025;
  const double _t4082 = _t1619*_t2045;
  const double _t4083 = _t453*_t613;
  const double _t4084 = _t1653*_t716;
  const double _t4085 = _t2464*_t715;
  const double _t4086 = -_t2459*_t715;
  const double _t4087 = 0.2e1*_t620;
  const double _t4088 = -_t2465*_t715;
  const double _t4089 = _t2467*_t715;
  const double _t4090 = _t53*_t716;
  const double _t4091 = _t1271*_t4090 + _t1667*_t4090;
  const double _t4092 = _t1653*_t719;
  const double _t4093 = _t2464*_t718;
  const double _t4094 = -_t2459*_t718;
  const double _t4095 = _hc9[5]*_t2064;
  const double _t4096 = -_t2465*_t718;
  const double _t4097 = _hc1[3]*_t4095;
  const double _t4098 = _t188*_t3359;
  const double _t4099 = _t188*_t3360;
  const double _t4100 = _t53*_t719;
  const double _t4101 = _t1271*_t4100 + _t1667*_t4100;
  const double _t4102 = _t1653*_t724;
  const double _t4103 = _t2464*_t723;
  const double _t4104 = -_t2459*_t723;
  const double _t4105 = -_t2465*_t723;
  const double _t4106 = _hc1[3]*_t2072;
  const double _t4107 = _t2467*_t723;
  const double _t4108 = _t53*_t724;
  const double _t4109 = _t1271*_t4108 + _t1667*_t4108;
  const double _t4110 = _hc9[5]*_t2078;
  const double _t4111 = _hc1[3]*_t4110;
  const double _t4112 = _t2660*_t715;
  const double _t4113 = _t4088 + _t4111 + _t4112;
  const double _t4114 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_hc1[7]*_t4110 + _t3170*_t715 + _t4086) + _t4085;
  const double _t4115 = _t188*_t3398;
  const double _t4116 = _t185*_t3417;
  const double _t4117 = _t188*_t3399;
  const double _t4118 = _t4096 + _t4115 + _t4116 + _t4117;
  const double _t4119 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_t185*_t3412 + _t188*_t3393 + _t188*_t3394 + _t4094) + _t4093;
  const double _t4120 = _t2660*_t723;
  const double _t4121 = _t2085*_t3417 + _t4105 + _t4120;
  const double _t4122 = 0.2e1*_t1696;
  const double _t4123 = -0.1e1 / 0.6e1*_t11*_t13*_t5*(_t2085*_t3412 + _t3170*_t723 + _t4104) + _t4103;
  const double _t4139 = _t276*_t4124;
  const double _t4141 = _t275*_t4124;
  const double _t4165 = _t1767*_t4164;
  const double _t4175 = _t3449*_t514;
  const double _t4176 = _hc7[18]*_t32/pow(_t2, 0.29e2 / 0.6e1);
  const double _t4177 = _t3443*_t4176;
  const double _t4184 = -0.1e1 / 0.64e2*_t2099*_t4175 + (0.1e1 / 0.256e3)*_t4165 - _t4174 - 0.1e1 / 0.9216e4*_t4177 + _t4179 + _t4181 - _t4183;
  const double _t4185 = _t1775*_t2121;
  const double _t4186 = _t127*_t2099;
  const double _t4187 = -0.1e1 / 0.2e1*_hc9[25]*_t2095*_t463 + (0.1e1 / 0.2e1)*_t4186;
  const double _t4188 = _t2111*_t2467;
  const double _t4189 = _t170*_t3523;
  const double _t4190 = _t1359*_t662;
  const double _t4191 = _t3002*_t666;
  const double _t4194 = -0.1e1 / 0.16e2*_hc10[15]*_hc1[6]*_t11*_t13*_t198*_t2099 - 0.1e1 / 0.16e2*_hc10[15]*_hc1[7]*_hc9[25]*_t11*_t1279*_t13*_t641 - 0.1e1 / 0.48e2*_hc1[8]*_t11*_t1279*_t13*_t2109*_t641 + _t3547*_t4193 + _t3550*_t4193;
  const double _t4195 = 0.3e1*_t673;
  const double _t4196 = 0.3e1*_t2129;
  const double _t4197 = _hc8[0]*_t1772;
  const double _t4198 = _t171*_t4197;
  const double _t4199 = _hc1[1]*_t1711;
  const double _t4200 = _t4199*_t662;
  const double _t4201 = _t1711*_t667;
  const double _t4202 = (0.3e1 / 0.8e1)*_t1791;
  const double _t4203 = _t2112*_t534;
  const double _t4204 = _t2110*_t3572;
  const double _t4205 = (0.1e1 / 0.192e3)*_t4204;
  const double _t4206 = _t1794*_t4199;
  const double _t4207 = _hc9[25]*_t2121;
  const double _t4208 = _t2121*_t665;
  const double _t4209 = (0.3e1 / 0.8e1)*_t4208;
  const double _t4210 = _t1988*_t2107;
  const double _t4212 = _t3033*_t54;
  const double _t4213 = _t3033*_t53;
  const double _t4214 = _t3033*_t660;
  const double _t4216 = (0.1e1 / 0.16e2)*_hc8[2]*_t1797;
  const double _t4217 = (0.1e1 / 0.4e1)*_t3849;
  const double _t4218 = _t122*_t2119;
  const double _t4219 = _t1273*_t2114;
  const double _t4220 = _t122*_t4219;
  const double _t4222 = _t1267*_t216;
  const double _t4223 = _t3024*_t4168;
  const double _t4224 = _t463*_t487;
  const double _t4225 = _t4164*_t833;
  const double _t4226 = _t3584*_t53;
  const double _t4227 = _t1506*_t4226;
  const double _t4228 = _t4227*_t645;
  const double _t4229 = _t4164*_t488;
  const double _t4230 = _t176*_t1951;
  const double _t4231 = _t176*_t3567;
  const double _t4232 = _t105*_t4230;
  const double _t4233 = _t1272*_t2117;
  const double _t4236 = _t1272*_t2120;
  const double _t4237 = _hc1[3]*_t2109;
  const double _t4238 = _t1975*_t4237;
  const double _t4239 = _t4234*_t4238;
  const double _t4241 = _hc10[15]*_hc1[2]*_hc9[25];
  const double _t4242 = _t1975*_t4241;
  const double _t4243 = (0.1e1 / 0.6e1)*_t105*_t4231 - 0.1e1 / 0.12e2*_t1716*_t4222 + _t1716*_t4230*_t486 - _t1728*_t3010 - _t1728*_t3335 + _t1730*_t1951*_t482 + _t1737*_t4232 - _t2135*_t3194 - 0.1e1 / 0.24e2*_t3556*_t482 + _t3779*_t4232 - _t4171*_t838 + _t4174 - _t4179 - _t4181 + _t4183 - 0.1e1 / 0.864e3*_t4223 + (0.1e1 / 0.3e1)*_t4224*_t660 + (0.1e1 / 0.24e2)*_t4225 + (0.1e1 / 0.48e2)*_t4228 - 0.1e1 / 0.12e2*_t4229 + _t4233*_t4235 + _t4235*_t4236 + (0.1e1 / 0.36e2)*_t4239 + _t4240*_t4242;
  const double _t4244 = _t2*(-_t1290*_t2128 + _t1290*_t4216 - _t1291*_t2128 + _t1291*_t4216 - _t1292*_t2128 + _t1292*_t4216 + _t1295*_t4221 + _t131*_t4214 + _t132*((0.3e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t5*_t529*_t641 - _hc1[1]*((0.3e1 / 0.8e1)*_hc10[45]*_t2099*_t5*_t86 - 0.3e1 / 0.8e1*_t4185 - _t4187) + (0.3e1 / 0.8e1)*_hc1[2]*_hc9[25]*_t130*_t198*_t2095 + (0.3e1 / 0.8e1)*_hc1[3]*_t130*_t198*_t2095*_t665 - 0.3e1 / 0.8e1*_t2105*_t319 - 0.3e1 / 0.8e1*_t2107*_t934 - 0.1e1 / 0.8e1*_t4188 - 0.3e1 / 0.2e1*_t4189 - 0.3e1 / 0.4e1*_t4190 - 0.3e1 / 0.4e1*_t4191 - _t4194) - _t1740*_t4218 + _t1772*_t4212 + _t1787*_t4195 + _t1787*_t4213 + _t1988*_t4209 - _t2105*_t4202 - _t2116*_t4218 + _t2135*_t338 + _t236*_t4205 + _t238*_t4205 - _t2477*_t4211 - _t2480*_t4211 + _t2482*_t4215 + _t2483*_t4215 + _t3109*_t3561 + _t4134 + _t4146 + _t4149 - _t4151 + _t4154 - _t4157 - _t4159 + _t4161 - _t4163 + _t4196*_t531 - 0.3e1 / 0.2e1*_t4198 - 0.3e1 / 0.4e1*_t4200 - 0.3e1 / 0.4e1*_t4201 + _t4202*_t4207 - 0.1e1 / 0.8e1*_t4203 + (0.3e1 / 0.4e1)*_t4206 - 0.3e1 / 0.8e1*_t4210 - _t4217*_t522 - 0.1e1 / 0.32e2*_t4220 + _t4243 + _t55*(_hc7[1]*(_t4126 + _t4127*_t4129) - _t1320*_t4131 + _t2324*_t4144 + _t2325*_t4144 + _t2926*_t4142 + _t3453*_t4138 - _t4134 - _t4136*_t908 - _t4136*_t909 + _t4139*_t4140 + _t4140*_t4141 - _t4146 - _t4149 + _t4151 - _t4154 + _t4157 + _t4159 - _t4161 + _t4163 + _t4184)) - _t2136;
  const double _t4259 = -_t1320*_t1867 + _t1869*_t2926;
  const double _t4265 = -_t4127*_t4175 + (0.1e1 / 0.128e3)*_t4165 - 0.1e1 / 0.4608e4*_t4177 + _t4180 - _t4262 + _t4263 - _t4264;
  const double _t4266 = -_hc9[25]*_t2095*_t463 + _t4186;
  const double _t4267 = _t170*_t3657;
  const double _t4268 = _t1463*_t662;
  const double _t4269 = _t3103*_t666;
  const double _t4270 = _t2107*_t934;
  const double _t4271 = -_hc10[15]*_hc1[2]*_t5*_t529*_t641 + _t4190 + _t4191;
  const double _t4273 = -0.1e1 / 0.8e1*_hc10[15]*_hc1[6]*_t11*_t13*_t198*_t2099 - 0.1e1 / 0.8e1*_hc10[15]*_hc1[7]*_hc9[25]*_t11*_t1279*_t13*_t641 - 0.1e1 / 0.24e2*_hc1[8]*_t11*_t1279*_t13*_t2109*_t641 + _t3547*_t4272 + _t3550*_t4272;
  const double _t4274 = _hc8[0]*_t1831;
  const double _t4275 = _t171*_t4274;
  const double _t4276 = (0.3e1 / 0.4e1)*_t1791;
  const double _t4277 = _hc1[1]*_t1842;
  const double _t4278 = _t4277*_t662;
  const double _t4279 = _t1842*_t667;
  const double _t4280 = _t1794*_t4277;
  const double _t4281 = (0.1e1 / 0.96e2)*_t4204;
  const double _t4282 = _t1988*_t4208;
  const double _t4284 = _t131*_t613;
  const double _t4286 = _t122*_t2146;
  const double _t4287 = _t3774*_t661;
  const double _t4289 = _t176*_t1856;
  const double _t4290 = -_t1708*_t645 + _t1738*_t4289 + _t1741*_t4289 + _t1855*_t2126 + _t1856*_t4231 - _t3669*_t482 + _t3967*_t482;
  const double _t4291 = -_t1290*_t1970 + _t1290*_t2199 - _t1291*_t1970 + _t1291*_t2199 - _t1292*_t1970 + _t1292*_t2199 - _t3911*_t522 - _t4200 - _t4201 + _t4206 + _t4290;
  const double _t4292 = _t173*_t1731;
  const double _t4293 = _t1349*_t3700;
  const double _t4294 = _t1733*_t183;
  const double _t4295 = _t21*_t687;
  const double _t4296 = -_t1400*_t1729 - _t1582*_t1728 - _t1582*_t1807 + _t1709*_t660 + _t1709*_t683 - _t1728*_t547 + _t1732*_t1808 + _t1733*_t4293 + _t1738*_t4294 + _t1741*_t4294 - _t1807*_t547 - _t21*_t4164*_t688 - _t21*_t4170*_t75 - _t2141*_t3194 - _t3847*_t545 - _t4180 - 0.1e1 / 0.432e3*_t4223 + (0.1e1 / 0.12e2)*_t4225 + (0.1e1 / 0.24e2)*_t4228 + _t4233*_t4240 + _t4234*_t4241*_t4295 + _t4236*_t4240 + (0.1e1 / 0.18e2)*_t4239 + _t4262 - _t4263 + _t4264 + _t4292*_t545;
  const double _t4297 = _t2*(_t1295*_t4288 + _t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t5*_t572*_t641 - _hc1[1]*((0.3e1 / 0.4e1)*_hc10[45]*_t2099*_t5*_t86 - 0.3e1 / 0.4e1*_t4185 - _t4266) + (0.3e1 / 0.4e1)*_hc1[2]*_hc9[25]*_t130*_t198*_t2095 + (0.3e1 / 0.4e1)*_hc1[3]*_t130*_t198*_t2095*_t665 - 0.3e1 / 0.4e1*_t2105*_t319 - 0.1e1 / 0.4e1*_t4188 - _t4189 - _t4267 - 0.1e1 / 0.4e1*_t4268 - 0.1e1 / 0.4e1*_t4269 - 0.3e1 / 0.4e1*_t4270 - _t4271 - _t4273) - _t1410*_t1796 + _t1410*_t2173 - _t1411*_t1796 + _t1411*_t2173 - _t1412*_t1796 + _t1412*_t2173 + _t1479*_t3561 - _t1740*_t4286 + _t1772*_t3571 + _t1787*_t684 + _t1787*_t710 + _t1790*_t1837 + _t1831*_t3571 + _t1837*_t710 - _t2105*_t4276 - _t2116*_t4286 + _t2129*_t573 + _t2141*_t338 + _t2142*_t3667 + _t2176*_t573 + _t236*_t4281 + _t238*_t4281 - _t2477*_t4283 - _t2480*_t4283 + _t2482*_t4285 + _t2483*_t4285 + _t3672*_t613 - _t4198 - 0.1e1 / 0.4e1*_t4203 + _t4207*_t4276 - 0.3e1 / 0.4e1*_t4210 - 0.1e1 / 0.16e2*_t4220 + _t4248 + _t4251 + _t4252 - _t4253 + _t4254 - _t4255 - _t4256 - _t4257 + _t4258 - _t4275 - 0.1e1 / 0.4e1*_t4278 - 0.1e1 / 0.4e1*_t4279 + (0.1e1 / 0.4e1)*_t4280 + (0.3e1 / 0.4e1)*_t4282 + _t4284*_t660 + _t4284*_t683 - 0.1e1 / 0.12e2*_t4287 + _t4291 + _t4296 + _t55*(_hc7[1]*(_t4129*_t4246 + _t4245) - _t1438*_t1753 + _t1756*_t3062 + _t2324*_t4250 + _t2325*_t4250 + _t3453*_t559 + _t3613*_t559 + _t4130*_t4139 + _t4130*_t4141 - _t4248 - _t4249*_t908 - _t4249*_t909 - _t4251 - _t4252 + _t4253 - _t4254 + _t4255 + _t4256 + _t4257 - _t4258 + _t4259 + _t4265)) - _t2149;
  const double _t4312 = (0.1e1 / 0.64e2)*_t4165 - _t4175*_t4246 - 0.1e1 / 0.2304e4*_t4177 - _t4182 - _t4308 + _t4309 + _t4311;
  const double _t4313 = -0.2e1*_hc9[25]*_t2095*_t463 + 0.2e1*_t4186;
  const double _t4315 = -0.1e1 / 0.4e1*_hc10[15]*_hc1[6]*_t11*_t13*_t198*_t2099 - 0.1e1 / 0.4e1*_hc10[15]*_hc1[7]*_hc9[25]*_t11*_t1279*_t13*_t641 - 0.1e1 / 0.12e2*_hc1[8]*_t11*_t1279*_t13*_t2109*_t641 + _t3547*_t4314 + _t3550*_t4314;
  const double _t4316 = (0.3e1 / 0.2e1)*_t1791;
  const double _t4317 = _hc8[0]*_t1879;
  const double _t4318 = (0.1e1 / 0.48e2)*_t4204;
  const double _t4319 = _t1479*_t54;
  const double _t4320 = _t1479*_t176;
  const double _t4322 = _t1879*_t54;
  const double _t4323 = _t1295*_t2121;
  const double _t4324 = _t122*_t2156;
  const double _t4325 = _t2099*_t838;
  const double _t4326 = _t487*_t695;
  const double _t4328 = _t183*_t1856;
  const double _t4330 = -_t1419*_t1807 - _t1536*_t1853 - _t1627*_t1807 + _t1628*_t683 + _t1738*_t4328 + _t1741*_t4328 + _t1808*_t1855 - _t1853*_t480 + _t1856*_t4293 - _t2153*_t3194 - _t3012*_t4325 - _t3669*_t545 - _t3704*_t645 + _t3967*_t545 + _t4182 - 0.1e1 / 0.216e3*_t4223 + (0.1e1 / 0.6e1)*_t4225 + _t4227*_t653 - 0.1e1 / 0.3e1*_t4229 + _t4233*_t4327 + _t4236*_t4327 + (0.1e1 / 0.9e1)*_t4239 + _t4242*_t4329 + _t4308 - _t4309 - _t4311 + _t4326*_t485;
  const double _t4331 = _t2*(_t131*_t175*_t695 + _t132*(_hc10[15]*_hc1[2]*_t5*_t572*_t641 - _hc1[1]*((0.3e1 / 0.2e1)*_hc10[45]*_t2099*_t5*_t86 - 0.3e1 / 0.2e1*_t4185 - _t4313) + (0.3e1 / 0.2e1)*_hc1[2]*_hc9[25]*_t130*_t198*_t2095 + (0.3e1 / 0.2e1)*_hc1[3]*_t130*_t198*_t2095*_t665 - 0.3e1 / 0.2e1*_t2105*_t319 - _t3753*_t700 - 0.1e1 / 0.2e1*_t4188 - 0.2e1*_t4267 - _t4268 - _t4269 - 0.3e1 / 0.2e1*_t4270 - _t4271 - _t4315) - _t1410*_t1970 + _t1410*_t2199 - _t1411*_t1970 + _t1411*_t2199 - _t1412*_t1970 + _t1412*_t2199 - _t1740*_t4324 + _t175*_t4322 + _t1831*_t4319 + _t1837*_t3769 + _t1837*_t696 + _t1884*_t673 + _t1884*_t703 - _t2105*_t4316 - _t2116*_t4324 + _t2153*_t338 + _t2154*_t531 + _t2155*_t573 + _t2204*_t531 + _t236*_t4318 + _t238*_t4318 - _t2477*_t4221 - _t2480*_t4221 + _t2482*_t4321 + _t2483*_t4321 + _t3569*_t683 + _t3768*_t613 - _t3774*_t698 + _t4145 + _t4153 - _t4162 - 0.1e1 / 0.2e1*_t4203 + _t4207*_t4316 - 0.3e1 / 0.2e1*_t4210 - 0.1e1 / 0.8e1*_t4220 - 0.2e1*_t4275 - _t4278 - _t4279 + _t4280 + (0.3e1 / 0.2e1)*_t4282 + _t4291 + _t4300 - _t4303 + _t4304 - _t4305 - _t4306 + _t4307 - _t4317*_t685 + _t4320*_t573 + (0.1e1 / 0.2e1)*_t4323 + _t4330 + _t55*(_hc7[1]*(_t4129*_t4299 + _t4298) - _t1438*_t1867 + _t1868*_t3613 + _t1869*_t3062 + _t2324*_t4302 + _t2325*_t4302 + _t3711*_t503 + _t4137*_t4139 + _t4137*_t4141 - _t4145 - _t4153 + _t4162 + _t4259 - _t4300 - _t4301*_t908 - _t4301*_t909 + _t4303 - _t4304 + _t4305 + _t4306 - _t4307 + _t4312)) - _t2157;
  const double _t4350 = -_t256*_t4172*_t4176 + (0.1e1 / 0.32e2)*_t4165 - _t4175*_t4299 - _t4346 + _t4347 - _t4348 + _t4349;
  const double _t4351 = -0.4e1*_hc9[25]*_t2095*_t463 + 0.4e1*_t4186;
  const double _t4352 = 0.3e1*_t170;
  const double _t4353 = -0.1e1 / 0.2e1*_hc10[15]*_hc1[6]*_t11*_t13*_t198*_t2099 - 0.1e1 / 0.2e1*_hc10[15]*_hc1[7]*_hc9[25]*_t11*_t1279*_t13*_t641 + _hc1[6]*_hc9[25]*_t15*_t4192 + _hc1[7]*_t15*_t4192*_t665 - 0.1e1 / 0.6e1*_hc1[8]*_t11*_t1279*_t13*_t2109*_t641;
  const double _t4354 = _hc1[1]*_t3362;
  const double _t4355 = 0.3e1*_t171;
  const double _t4356 = _hc1[2]*_t4208;
  const double _t4357 = (0.1e1 / 0.24e2)*_t4204;
  const double _t4359 = _t3109*_t53;
  const double _t4360 = _t3109*_t695;
  const double _t4361 = (0.1e1 / 0.4e1)*_hc8[2]*_t1797;
  const double _t4362 = _t122*_t2163;
  const double _t4364 = _t183*_t4363;
  const double _t4365 = _t1506*_t1858*_t4242 + (0.2e1 / 0.3e1)*_t1716*_t1808 + _t173*_t3654*_t545 + _t1738*_t4364 + _t1741*_t4364 - _t1853*_t3031 - _t1853*_t3337 - _t2167*_t3194 - _t3009*_t545*_t691 - 0.1e1 / 0.6e1*_t3556*_t545 - 0.1e1 / 0.108e3*_t4223 + (0.2e1 / 0.3e1)*_t4224*_t695 + (0.1e1 / 0.3e1)*_t4225 + _t4227*_t677 - 0.2e1 / 0.3e1*_t4229 + _t4233*_t4329 + _t4236*_t4329 + (0.2e1 / 0.9e1)*_t4239 + _t4293*_t4363 - _t4325*_t728 + _t4346 - _t4347 + _t4348 - _t4349;
  const double _t4384 = _t2121*_t2859;
  const double _t4385 = _t2111*_t2660;
  const double _t4386 = _t170*_t3831;
  const double _t4387 = _t1521*_t662;
  const double _t4388 = _t3177*_t666;
  const double _t4389 = _t1079*_t2107;
  const double _t4390 = _hc8[0]*_t1911;
  const double _t4391 = _t171*_t4390;
  const double _t4392 = _hc1[1]*_t1900;
  const double _t4393 = _t4392*_t662;
  const double _t4394 = _t1900*_t667;
  const double _t4395 = (0.3e1 / 0.8e1)*_t1923;
  const double _t4396 = _t2112*_t597;
  const double _t4397 = _t1794*_t4392;
  const double _t4398 = (0.3e1 / 0.8e1)*_t2107;
  const double _t4400 = _t173*_t4215;
  const double _t4401 = _t151*_t2119;
  const double _t4402 = _t151*_t4219;
  const double _t4403 = _t2*(_hc1[2]*_t4209*_t597 + _t132*((0.3e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t5*_t592*_t641 - _hc1[1]*((0.3e1 / 0.8e1)*_hc10[45]*_t137*_t2099*_t5 - _t4187 - 0.3e1 / 0.8e1*_t4384) + (0.3e1 / 0.8e1)*_hc1[2]*_hc9[25]*_t155*_t198*_t2095 + (0.3e1 / 0.8e1)*_hc1[3]*_t155*_t198*_t2095*_t665 - 0.3e1 / 0.8e1*_t2105*_t408 - _t4194 - 0.1e1 / 0.8e1*_t4385 - 0.3e1 / 0.2e1*_t4386 - 0.3e1 / 0.4e1*_t4387 - 0.3e1 / 0.4e1*_t4388 - 0.3e1 / 0.8e1*_t4389) - _t1537*_t2128 + _t1537*_t4216 - _t1538*_t2128 + _t1538*_t4216 - _t1539*_t2128 + _t1539*_t4216 + _t156*_t4214 + _t1587*_t4221 - _t1740*_t4401 + _t1911*_t4212 + _t1920*_t4195 + _t1920*_t4213 - _t1927*_t4399 - _t1928*_t4399 - _t2030*_t4398 - _t2105*_t4395 - _t2116*_t4401 + _t2135*_t415 + _t3109*_t3936 + _t417*_t4205 + _t417*_t4400 + _t419*_t4205 + _t419*_t4400 + _t4196*_t594 + _t4207*_t4395 - _t4217*_t590 + _t4243 + _t4367 + _t4369 + _t4371 - _t4373 + _t4375 - _t4377 - _t4379 + _t4381 - _t4383 - 0.3e1 / 0.2e1*_t4391 - 0.3e1 / 0.4e1*_t4393 - 0.3e1 / 0.4e1*_t4394 - 0.1e1 / 0.8e1*_t4396 + (0.3e1 / 0.4e1)*_t4397 - 0.1e1 / 0.32e2*_t4402 + _t55*(_hc7[1]*(_t4126 + _t4127*_t4366) - _t1007*_t4136 - _t1008*_t4136 - _t1489*_t4131 + _t2545*_t4144 + _t2546*_t4144 + _t3129*_t4142 + _t356*_t4368 + _t357*_t4368 + _t3802*_t4138 + _t4184 - _t4367 - _t4369 - _t4371 + _t4373 - _t4375 + _t4377 + _t4379 - _t4381 + _t4383)) - _t2136;
  const double _t4415 = -_t1489*_t1867 + _t1869*_t3129;
  const double _t4416 = _t170*_t3873;
  const double _t4417 = _t1572*_t662;
  const double _t4418 = _t3238*_t666;
  const double _t4419 = -_hc10[15]*_hc1[2]*_t5*_t592*_t641 + _t4387 + _t4388;
  const double _t4420 = _hc8[0]*_t1939;
  const double _t4421 = _t171*_t4420;
  const double _t4422 = (0.3e1 / 0.4e1)*_t1923;
  const double _t4423 = _hc1[1]*_t1948;
  const double _t4424 = _t4423*_t662;
  const double _t4425 = _t1948*_t667;
  const double _t4426 = _t1794*_t4423;
  const double _t4427 = _t4356*_t597;
  const double _t4428 = _t2030*_t2107;
  const double _t4430 = _t173*_t4285;
  const double _t4431 = _t151*_t2146;
  const double _t4432 = _t3995*_t661;
  const double _t4433 = -_t1537*_t1970 + _t1537*_t2199 - _t1538*_t1970 + _t1538*_t2199 - _t1539*_t1970 + _t1539*_t2199 - _t3911*_t590 + _t4290 - _t4393 - _t4394 + _t4397;
  const double _t4434 = _t2*(_t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t5*_t609*_t641 - _hc1[1]*((0.3e1 / 0.4e1)*_hc10[45]*_t137*_t2099*_t5 - _t4266 - 0.3e1 / 0.4e1*_t4384) + (0.3e1 / 0.4e1)*_hc1[2]*_hc9[25]*_t155*_t198*_t2095 + (0.3e1 / 0.4e1)*_hc1[3]*_t155*_t198*_t2095*_t665 - 0.3e1 / 0.4e1*_t2105*_t408 - _t4273 - 0.1e1 / 0.4e1*_t4385 - _t4386 - 0.3e1 / 0.4e1*_t4389 - _t4416 - 0.1e1 / 0.4e1*_t4417 - 0.1e1 / 0.4e1*_t4418 - _t4419) + _t1479*_t3936 - _t1579*_t1796 + _t1579*_t2173 - _t1580*_t1796 + _t1580*_t2173 - _t1581*_t1796 + _t1581*_t2173 + _t1587*_t4288 - _t1740*_t4431 + _t1790*_t1943 + _t1911*_t3571 + _t1920*_t684 + _t1920*_t710 - _t1927*_t4429 - _t1928*_t4429 + _t1939*_t3571 + _t1943*_t710 - _t2105*_t4422 - _t2116*_t4431 + _t2129*_t610 + _t2141*_t415 + _t2155*_t594 + _t2176*_t610 + _t3882*_t613 + _t3964*_t660 + _t3964*_t683 + _t417*_t4281 + _t417*_t4430 + _t419*_t4281 + _t419*_t4430 + _t4207*_t4422 + _t4296 - _t4391 - 0.1e1 / 0.4e1*_t4396 - 0.1e1 / 0.16e2*_t4402 + _t4405 + _t4407 + _t4408 - _t4409 + _t4410 - _t4411 - _t4412 - _t4413 + _t4414 - _t4421 - 0.1e1 / 0.4e1*_t4424 - 0.1e1 / 0.4e1*_t4425 + (0.1e1 / 0.4e1)*_t4426 + (0.3e1 / 0.4e1)*_t4427 - 0.3e1 / 0.4e1*_t4428 - 0.1e1 / 0.12e2*_t4432 + _t4433 + _t55*(_hc7[1]*(_t4245 + _t4246*_t4366) - _t1007*_t4249 - _t1008*_t4249 - _t1544*_t1753 + _t1756*_t3217 + _t2545*_t4250 + _t2546*_t4250 + _t356*_t4406 + _t357*_t4406 + _t3802*_t559 + _t3859*_t559 + _t4265 - _t4405 - _t4407 - _t4408 + _t4409 - _t4410 + _t4411 + _t4412 + _t4413 - _t4414 + _t4415)) - _t2149;
  const double _t4442 = (0.3e1 / 0.2e1)*_t1923;
  const double _t4443 = _hc8[0]*_t1963;
  const double _t4445 = _t173*_t4321;
  const double _t4446 = _t1963*_t54;
  const double _t4447 = _t175*_t695;
  const double _t4448 = _t1587*_t2121;
  const double _t4449 = _t151*_t2156;
  const double _t4450 = _t2*(_t132*(_hc10[15]*_hc1[2]*_t5*_t609*_t641 - _hc1[1]*((0.3e1 / 0.2e1)*_hc10[45]*_t137*_t2099*_t5 - _t4313 - 0.3e1 / 0.2e1*_t4384) + (0.3e1 / 0.2e1)*_hc1[2]*_hc9[25]*_t155*_t198*_t2095 + (0.3e1 / 0.2e1)*_hc1[3]*_t155*_t198*_t2095*_t665 - 0.3e1 / 0.2e1*_t2105*_t408 - _t3902*_t700 - _t4315 - 0.1e1 / 0.2e1*_t4385 - 0.3e1 / 0.2e1*_t4389 - 0.2e1*_t4416 - _t4417 - _t4418 - _t4419) + _t156*_t4447 - _t1579*_t1970 + _t1579*_t2199 - _t1580*_t1970 + _t1580*_t2199 - _t1581*_t1970 + _t1581*_t2199 - _t1740*_t4449 + _t175*_t4446 - _t1927*_t4444 - _t1928*_t4444 + _t1939*_t4319 + _t1943*_t3769 + _t1943*_t696 + _t1966*_t673 + _t1966*_t703 - _t2105*_t4442 - _t2116*_t4449 + _t2142*_t3962 + _t2153*_t415 + _t2154*_t594 + _t2160 + _t2204*_t594 + _t3910*_t613 + _t3941*_t683 - _t3995*_t698 + _t417*_t4318 + _t417*_t4445 + _t419*_t4318 + _t419*_t4445 + _t4207*_t4442 + _t4320*_t610 + _t4330 + _t4374 - _t4382 - 0.1e1 / 0.2e1*_t4396 - 0.1e1 / 0.8e1*_t4402 - 0.2e1*_t4421 - _t4424 - _t4425 + _t4426 + (0.3e1 / 0.2e1)*_t4427 - 0.3e1 / 0.2e1*_t4428 + _t4433 + _t4435 - _t4437 + _t4438 - _t4439 - _t4440 + _t4441 - _t4443*_t685 + (0.1e1 / 0.2e1)*_t4448 + _t55*(_hc7[1]*(_t4298 + _t4299*_t4366) - _t1007*_t4301 - _t1008*_t4301 - _t1544*_t1867 + _t1868*_t3859 + _t1869*_t3217 - _t2160 + _t2545*_t4302 + _t2546*_t4302 + _t356*_t4436 + _t357*_t4436 + _t3887*_t503 + _t4312 - _t4374 + _t4382 + _t4415 - _t4435 + _t4437 - _t4438 + _t4439 + _t4440 - _t4441)) - _t2157;
  const double _t4458 = _hc1[1]*_t3438;
  const double _t4459 = _t173*_t4358;
  const double _t4461 = _t151*_t2163;
  const double _t4462 = _t1661*_t662;
  const double _t4463 = _t3359*_t666;
  const double _t4464 = _t170*_t4004;
  const double _t4465 = _t1662*_t662;
  const double _t4466 = _t3360*_t666;
  const double _t4467 = -0.1e1 / 0.24e2*_hc1[7]*_hc9[25]*_hc9[5]*_t11*_t13*_t39*_t645*_t9 - 0.1e1 / 0.24e2*_hc1[8]*_hc9[5]*_t11*_t13*_t39*_t645*_t665*_t9 + _t185*_t3535;
  const double _t4468 = _t1989*_t662;
  const double _t4469 = _hc1[3]*_t534;
  const double _t4470 = _t4469*_t666;
  const double _t4471 = _t185*_t4470;
  const double _t4472 = _t1794*_t1989;
  const double _t4473 = _t122*_t173;
  const double _t4474 = _t4473*_t672;
  const double _t4475 = _t1711*_t2045;
  const double _t4476 = _t522*_t613;
  const double _t4477 = _t176*_t547;
  const double _t4478 = _t173*_t2191;
  const double _t4479 = _t176*_t551;
  const double _t4480 = _t1582*_t4010 + _t186*_t4477 + _t4478*_t4479;
  const double _t4481 = -_t185*_t4475 - _t186*_t4476 + _t1985*_t710 + _t2176*_t621 + _t4480;
  const double _t4482 = _hc8[2]*_t1729;
  const double _t4483 = _t1735*_t2200;
  const double _t4484 = _t1272*_t1349;
  const double _t4485 = _t173*_t1736;
  const double _t4486 = _hc1[3]*_t665;
  const double _t4487 = _t1739*_t4486;
  const double _t4488 = _t1735*_t4487;
  const double _t4489 = _t1668*_t3847 - _t1668*_t4292 + _t1668*_t4482 + _t1732*_t2174 + _t185*_t4488 + _t186*_t3848 + _t4483*_t4484 + _t4483*_t4485;
  const double _t4490 = _t2*(_t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t5*_t620*_t641 + (0.1e1 / 0.4e1)*_hc10[15]*_hc1[3]*_hc9[5]*_t130*_t5*_t641*_t9 - _t185*_t3523 - 0.1e1 / 0.4e1*_t4462 - 0.1e1 / 0.4e1*_t4463 - _t4464 - 0.1e1 / 0.4e1*_t4465 - 0.1e1 / 0.4e1*_t4466 - _t4467) + _t1790*_t1985 - _t1796*_t3364 + _t1796*_t3365 - _t186*_t4197 + _t2129*_t621 + _t2173*_t3364 - _t2173*_t3365 - _t2191*_t4474 - 0.1e1 / 0.4e1*_t4468 - 0.1e1 / 0.4e1*_t4471 + (0.1e1 / 0.4e1)*_t4472 + _t4481 + _t4489) - _t2178;
  const double _t4491 = _t170*_t4021;
  const double _t4492 = _t1677*_t662;
  const double _t4493 = _t1678*_t662;
  const double _t4494 = _t3384*_t666;
  const double _t4495 = _t3385*_t666;
  const double _t4496 = -0.1e1 / 0.24e2*_hc1[7]*_hc9[1]*_hc9[25]*_t10*_t11*_t13*_t39*_t645 - 0.1e1 / 0.24e2*_hc1[8]*_hc9[1]*_t10*_t11*_t13*_t39*_t645*_t665 + _t188*_t3535;
  const double _t4497 = _t2000*_t662;
  const double _t4498 = _t188*_t4470;
  const double _t4499 = _t1794*_t2000;
  const double _t4500 = _t173*_t2196;
  const double _t4501 = _t1582*_t4023 + _t189*_t4477 + _t4479*_t4500;
  const double _t4502 = -_t188*_t4475 - _t189*_t4476 + _t1997*_t710 + _t2176*_t628 + _t4501;
  const double _t4503 = _t1735*_t2206;
  const double _t4504 = _t1683*_t3847 - _t1683*_t4292 + _t1683*_t4482 + _t1732*_t2182 + _t188*_t4488 + _t189*_t3848 + _t4484*_t4503 + _t4485*_t4503;
  const double _t4505 = _t2*(_t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc9[36]*_t10*_t5*_t641*_t86 + (0.1e1 / 0.4e1)*_hc10[15]*_hc1[3]*_hc9[1]*_t10*_t130*_t5*_t641 - _t188*_t3523 - _t4491 - 0.1e1 / 0.4e1*_t4492 - 0.1e1 / 0.4e1*_t4493 - 0.1e1 / 0.4e1*_t4494 - 0.1e1 / 0.4e1*_t4495 - _t4496) + _t1790*_t1997 - _t1796*_t3387 + _t1796*_t3388 - _t189*_t4197 + _t2129*_t628 + _t2173*_t3387 - _t2173*_t3388 - _t2196*_t4474 - 0.1e1 / 0.4e1*_t4497 - 0.1e1 / 0.4e1*_t4498 + (0.1e1 / 0.4e1)*_t4499 + _t4502 + _t4504) - _t2184;
  const double _t4506 = -0.1e1 / 0.12e2*_hc1[7]*_hc9[25]*_hc9[5]*_t11*_t13*_t39*_t645*_t9 - 0.1e1 / 0.12e2*_hc1[8]*_hc9[5]*_t11*_t13*_t39*_t645*_t665*_t9 + _t185*_t3662;
  const double _t4507 = _t1842*_t4005;
  const double _t4508 = _t175*_t567;
  const double _t4509 = _t1422*_t686;
  const double _t4510 = _t173*_t183;
  const double _t4511 = _t1811*_t2200;
  const double _t4512 = _t1811*_t4487;
  const double _t4513 = _t1536*_t4037 + _t1668*_t3557 - _t1668*_t3937 + _t183*_t186*_t480 + _t185*_t4512 + _t186*_t3881 + _t1974*_t645 + _t1979*_t645 + _t2191*_t4510*_t485 + _t4484*_t4511 + _t4485*_t4511;
  const double _t4514 = _t2*(_t132*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_t5*_t620*_t641 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[3]*_hc9[5]*_t130*_t5*_t641*_t9 - _t185*_t3657 - _t4030*_t700 - 0.1e1 / 0.2e1*_t4462 - 0.1e1 / 0.2e1*_t4463 - _t4464 - 0.1e1 / 0.2e1*_t4465 - 0.1e1 / 0.2e1*_t4466 - _t4506) - _t1844*_t3364 + _t1844*_t3365 - _t185*_t4507 - _t186*_t4274 - _t186*_t4508 + _t1985*_t684 + _t2011*_t673 + _t2011*_t703 + _t2142*_t621 + _t2189*_t621 + _t2190*_t3364 - _t2190*_t3365 - _t2191*_t4509 - 0.1e1 / 0.2e1*_t4468 - 0.1e1 / 0.2e1*_t4471 + (0.1e1 / 0.2e1)*_t4472 + _t4481 + _t4513) - _t2193;
  const double _t4515 = -0.1e1 / 0.12e2*_hc1[7]*_hc9[1]*_hc9[25]*_t10*_t11*_t13*_t39*_t645 - 0.1e1 / 0.12e2*_hc1[8]*_hc9[1]*_t10*_t11*_t13*_t39*_t645*_t665 + _t188*_t3662;
  const double _t4516 = _t1811*_t2206;
  const double _t4517 = _t1536*_t4047 + _t1683*_t3557 - _t1683*_t3937 + _t183*_t189*_t480 + _t188*_t4512 + _t189*_t3881 + _t1993*_t645 + _t1994*_t645 + _t2196*_t4510*_t485 + _t4484*_t4516 + _t4485*_t4516;
  const double _t4518 = _t2*(_t132*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_hc9[36]*_t10*_t5*_t641*_t86 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[3]*_hc9[1]*_t10*_t130*_t5*_t641 - _t188*_t3657 - _t4046*_t700 - _t4491 - 0.1e1 / 0.2e1*_t4492 - 0.1e1 / 0.2e1*_t4493 - 0.1e1 / 0.2e1*_t4494 - 0.1e1 / 0.2e1*_t4495 - _t4515) - _t1844*_t3387 + _t1844*_t3388 - _t188*_t4507 - _t189*_t4274 - _t189*_t4508 + _t1997*_t684 + _t2022*_t673 + _t2022*_t703 + _t2142*_t628 + _t2189*_t628 + _t2190*_t3387 - _t2190*_t3388 - _t2196*_t4509 - 0.1e1 / 0.2e1*_t4497 - 0.1e1 / 0.2e1*_t4498 + (0.1e1 / 0.2e1)*_t4499 + _t4502 + _t4517) - _t2197;
  const double _t4519 = -0.1e1 / 0.6e1*_hc1[7]*_hc9[25]*_hc9[5]*_t11*_t13*_t39*_t645*_t9 - 0.1e1 / 0.6e1*_hc1[8]*_hc9[5]*_t11*_t13*_t39*_t645*_t665*_t9 + _t185*_t3759;
  const double _t4520 = _t687*_t697;
  const double _t4521 = _t1479*_t567;
  const double _t4522 = _t1422*_t697;
  const double _t4523 = _t2201*_t4473;
  const double _t4524 = _t1419*_t183;
  const double _t4525 = _hc8[1]*_t183;
  const double _t4526 = _t1857*_t2200;
  const double _t4527 = _t1857*_t4487;
  const double _t4528 = _t1627*_t4037 + _t1668*_t3669 - _t1668*_t3967 + _t185*_t4527 + _t1855*_t2174 + _t186*_t3909 + _t186*_t4524 + _t2005*_t645 + _t4041*_t4525 + _t4484*_t4526 + _t4485*_t4526;
  const double _t4529 = -0.1e1 / 0.6e1*_hc1[7]*_hc9[1]*_hc9[25]*_t10*_t11*_t13*_t39*_t645 - 0.1e1 / 0.6e1*_hc1[8]*_hc9[1]*_t10*_t11*_t13*_t39*_t645*_t665 + _t188*_t3759;
  const double _t4530 = _t1857*_t2206;
  const double _t4531 = _t1627*_t4047 + _t1683*_t3669 - _t1683*_t3967 + _t1855*_t2182 + _t188*_t4527 + _t189*_t3909 + _t189*_t4524 + _t2018*_t645 + _t4050*_t4525 + _t4484*_t4530 + _t4485*_t4530;
  const double _t4532 = _t170*_t4052;
  const double _t4533 = _t1686*_t662;
  const double _t4534 = _t1687*_t662;
  const double _t4535 = _t3398*_t666;
  const double _t4536 = _t3399*_t666;
  const double _t4537 = _t2031*_t662;
  const double _t4538 = _hc1[3]*_t597;
  const double _t4539 = _t4538*_t666;
  const double _t4540 = _t185*_t4539;
  const double _t4541 = _t1794*_t2031;
  const double _t4542 = _t151*_t173;
  const double _t4543 = _t4542*_t672;
  const double _t4544 = _t1900*_t2045;
  const double _t4545 = _t590*_t613;
  const double _t4546 = -_t185*_t4544 - _t186*_t4545 + _t2027*_t710 + _t2176*_t633 + _t4480;
  const double _t4547 = _t2*(_t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc9[39]*_t137*_t5*_t641*_t9 + (0.1e1 / 0.4e1)*_hc10[15]*_hc1[3]*_hc9[5]*_t155*_t5*_t641*_t9 - _t185*_t3831 - _t4467 - _t4532 - 0.1e1 / 0.4e1*_t4533 - 0.1e1 / 0.4e1*_t4534 - 0.1e1 / 0.4e1*_t4535 - 0.1e1 / 0.4e1*_t4536) + _t1790*_t2027 - _t1796*_t3403 + _t1796*_t3406 - _t186*_t4390 + _t2129*_t633 + _t2173*_t3403 - _t2173*_t3406 - _t2191*_t4543 + _t4489 - 0.1e1 / 0.4e1*_t4537 - 0.1e1 / 0.4e1*_t4540 + (0.1e1 / 0.4e1)*_t4541 + _t4546) - _t2178;
  const double _t4548 = _t1694*_t662;
  const double _t4549 = _t3417*_t666;
  const double _t4550 = _t170*_t4060;
  const double _t4551 = _t1695*_t662;
  const double _t4552 = _t3418*_t666;
  const double _t4553 = _t2039*_t662;
  const double _t4554 = _t188*_t4539;
  const double _t4555 = _t1794*_t2039;
  const double _t4556 = -_t188*_t4544 - _t189*_t4545 + _t2036*_t710 + _t2176*_t637 + _t4501;
  const double _t4557 = _t2*(_t132*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_t5*_t636*_t641 + (0.1e1 / 0.4e1)*_hc10[15]*_hc1[3]*_hc9[1]*_t10*_t155*_t5*_t641 - _t188*_t3831 - _t4496 - 0.1e1 / 0.4e1*_t4548 - 0.1e1 / 0.4e1*_t4549 - _t4550 - 0.1e1 / 0.4e1*_t4551 - 0.1e1 / 0.4e1*_t4552) + _t1790*_t2036 - _t1796*_t3422 + _t1796*_t3423 - _t189*_t4390 + _t2129*_t637 + _t2173*_t3422 - _t2173*_t3423 - _t2196*_t4543 + _t4504 - 0.1e1 / 0.4e1*_t4553 - 0.1e1 / 0.4e1*_t4554 + (0.1e1 / 0.4e1)*_t4555 + _t4556) - _t2184;
  const double _t4558 = _t1948*_t4005;
  const double _t4559 = _t175*_t607;
  const double _t4560 = _t151*_t1952;
  const double _t4561 = _t2*(_t132*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_hc9[39]*_t137*_t5*_t641*_t9 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[3]*_hc9[5]*_t155*_t5*_t641*_t9 - _t185*_t3873 - _t4066*_t700 - _t4506 - _t4532 - 0.1e1 / 0.2e1*_t4533 - 0.1e1 / 0.2e1*_t4534 - 0.1e1 / 0.2e1*_t4535 - 0.1e1 / 0.2e1*_t4536) - _t1844*_t3403 + _t1844*_t3406 - _t185*_t4558 - _t186*_t4420 - _t186*_t4559 + _t2027*_t684 + _t2042*_t673 + _t2042*_t703 + _t2142*_t633 + _t2189*_t633 + _t2190*_t3403 - _t2190*_t3406 - _t2191*_t4560 + _t4513 - 0.1e1 / 0.2e1*_t4537 - 0.1e1 / 0.2e1*_t4540 + (0.1e1 / 0.2e1)*_t4541 + _t4546) - _t2193;
  const double _t4562 = _t2*(_t132*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_t5*_t636*_t641 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[3]*_hc9[1]*_t10*_t155*_t5*_t641 - _t188*_t3873 - _t4072*_t700 - _t4515 - 0.1e1 / 0.2e1*_t4548 - 0.1e1 / 0.2e1*_t4549 - _t4550 - 0.1e1 / 0.2e1*_t4551 - 0.1e1 / 0.2e1*_t4552) - _t1844*_t3422 + _t1844*_t3423 - _t188*_t4558 - _t189*_t4420 - _t189*_t4559 + _t2036*_t684 + _t2050*_t673 + _t2050*_t703 + _t2142*_t637 + _t2189*_t637 + _t2190*_t3422 - _t2190*_t3423 - _t2196*_t4560 + _t4517 - 0.1e1 / 0.2e1*_t4553 - 0.1e1 / 0.2e1*_t4554 + (0.1e1 / 0.2e1)*_t4555 + _t4556) - _t2197;
  const double _t4563 = _t1479*_t607;
  const double _t4564 = _t2201*_t4542;
  const double _t4565 = -0.1e1 / 0.12e2*_hc10[15]*_hc1[8]*_t11*_t13*_t162*_t198*_t713*_t714;
  const double _t4566 = _t4469*_t700;
  const double _t4567 = _hc10[15]*_hc1[3];
  const double _t4568 = _t1975*_t4567;
  const double _t4569 = _t4568*_t485;
  const double _t4570 = _t1973*_t716 + _t1980*_t716 + _t1981*_t716 + _t4569*_t715;
  const double _t4571 = _t2*(_t132*(-_t185*_t4003 - _t3002*_t715 - _t4089*_t700 - _t4565) - _t1711*_t716 - _t1990*_t716 + _t2058*_t673 + _t2058*_t703 - _t4566*_t715 + _t4570) - _t2210;
  const double _t4572 = -0.1e1 / 0.12e2*_hc10[15]*_hc1[8]*_hc9[1]*_hc9[5]*_t10*_t11*_t13*_t162*_t198*_t9;
  const double _t4573 = _t1973*_t719 + _t1980*_t719 + _t1981*_t719 + _t4569*_t718;
  const double _t4574 = _t2*(_t132*(-_t188*_t4004 - _t4097*_t700 - _t4098*_t700 - _t4099*_t700 - _t4572) - _t1711*_t719 - _t1990*_t719 + _t2065*_t673 + _t2065*_t703 - _t4566*_t718 + _t4573) - _t2213;
  const double _t4575 = -0.1e1 / 0.12e2*_hc10[15]*_hc1[8]*_t11*_t13*_t162*_t198*_t721*_t722;
  const double _t4576 = _hc1[3]*_t170;
  const double _t4577 = _t1973*_t724 + _t1980*_t724 + _t1981*_t724 + _t4569*_t723;
  const double _t4578 = _t2*(_t132*(-_t2071*_t4576*_t86 - _t3002*_t723 - _t4107*_t700 - _t4575) - _t1711*_t724 - _t1990*_t724 + _t2073*_t673 + _t2073*_t703 - _t4566*_t723 + _t4577) - _t2216;
  const double _t4579 = -0.1e1 / 0.6e1*_hc10[15]*_hc1[8]*_t11*_t13*_t162*_t198*_t713*_t714;
  const double _t4580 = _t170*_t4469;
  const double _t4581 = _t4568*_t551;
  const double _t4582 = _t2003*_t716 + _t2004*_t716 + _t2007*_t716 + _t4581*_t715;
  const double _t4583 = -0.1e1 / 0.6e1*_hc10[15]*_hc1[8]*_hc9[1]*_hc9[5]*_t10*_t11*_t13*_t162*_t198*_t9;
  const double _t4584 = _t2003*_t719 + _t2004*_t719 + _t2007*_t719 + _t4581*_t718;
  const double _t4585 = -0.1e1 / 0.6e1*_hc10[15]*_hc1[8]*_t11*_t13*_t162*_t198*_t721*_t722;
  const double _t4586 = _t2003*_t724 + _t2004*_t724 + _t2007*_t724 + _t4581*_t723;
  const double _t4587 = _t4538*_t700;
  const double _t4588 = _t2*(_t132*(-_hc9[5]*_t137*_t2077*_t4576 - _t3177*_t715 - _t4112*_t700 - _t4565) - _t1900*_t716 - _t2032*_t716 + _t2079*_t673 + _t2079*_t703 + _t4570 - _t4587*_t715) - _t2210;
  const double _t4589 = _t2*(_t132*(-_t188*_t4052 - _t4115*_t700 - _t4116*_t700 - _t4117*_t700 - _t4572) - _t1900*_t719 - _t2032*_t719 + _t2082*_t673 + _t2082*_t703 + _t4573 - _t4587*_t718) - _t2213;
  const double _t4590 = _t2*(_t132*(-_t188*_t4059 - _t3177*_t723 - _t4120*_t700 - _t4575) - _t1900*_t724 - _t2032*_t724 + _t2086*_t673 + _t2086*_t703 + _t4577 - _t4587*_t723) - _t2216;
  const double _t4591 = _t170*_t4538;
  const double _t4592 = _t2225*_t616;
  const double _t4593 = -0.1e1 / 0.6e1*_hc1[8]*_t11*_t13*_t2222*_t2223*_t5;
  const double _t4594 = _hc1[3]*_t616;
  const double _t4595 = _t2227*_t4594;
  const double _t4596 = -0.1e1 / 0.6e1*_hc1[8]*_hc9[1]*_t10*_t11*_t13*_t5*_t713*_t714;
  const double _t4597 = _t2229*_t4594;
  const double _t4598 = -0.1e1 / 0.6e1*_hc1[8]*_hc9[5]*_t11*_t13*_t5*_t721*_t722*_t9;
  const double _t4599 = _t2234*_t616;
  const double _t4600 = -0.1e1 / 0.6e1*_hc1[8]*_t11*_t13*_t2231*_t2232*_t5;
  const double _t4603 = _hc7[1]*_t28*_t30*_t4602;
  const double _t4604 = _hc7[3]*_t1342*_t2131*_t2132*_t255;
  const double _t4605 = _t2099*_t4604;
  const double _t4606 = _hc7[4]*_t18*_t2095*_t213*_t214*_t871;
  const double _t4608 = _t17*_t4607*_t649;
  const double _t4614 = _t2112*_t673;
  const double _t4615 = _hc8[0]*_t2135;
  const double _t4616 = _t171*_t4615;
  const double _t4617 = _hc1[4]*_t132;
  const double _t4619 = ((_hc10[15]) * (_hc10[15]) * (_hc10[15]) * (_hc10[15]))*_t4617*_t4618;
  const double _t4620 = ((_hc9[25]) * (_hc9[25]))*_t701;
  const double _t4621 = _t4618*_t4620;
  const double _t4623 = _hc9[25]*_t4622;
  const double _t4624 = _t4622*_t665*_t701;
  const double _t4625 = _t4226*_t4618;
  const double _t4626 = _hc1[2]*_t673;
  const double _t4627 = (0.3e1 / 0.2e1)*_t2107;
  const double _t4628 = _hc9[25]*_t4618;
  const double _t4629 = _t2170*_t665;
  const double _t4630 = _t4628*_t4629;
  const double _t4631 = _t4602*_t5*_t838;
  const double _t4632 = _t176*_t2156;
  const double _t4633 = _t176*_t4219;
  const double _t4634 = _t4238*_t4618;
  const double _t4636 = _t4622*_t488;
  const double _t4637 = _t1977*_t4628;
  const double _t4638 = _hc1[1]*_t2129*_t662;
  const double _t4639 = _t2129*_t667;
  const double _t4640 = -0.3e1 / 0.2e1*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t660 - 0.1e1 / 0.8e1*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t660 + (0.1e1 / 0.4e1)*_t1728*_t670 + (0.1e1 / 0.2e1)*_t3849*_t660 + (0.3e1 / 0.2e1)*_t4638 + (0.3e1 / 0.2e1)*_t4639;
  const double _t4641 = _t2*((0.15e2 / 0.16e2)*_hc10[15]*_hc1[1]*_hc8[0]*_t4602*_t5*_t53 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t176*_t19*_t198*_t2095 + (0.3e1 / 0.32e2)*_hc10[15]*_hc1[1]*_hc8[2]*_t2099*_t214*_t215*_t39*_t53 + (0.9e1 / 0.8e1)*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[25]*_t2099*_t39*_t53 + (0.3e1 / 0.2e1)*_hc1[1]*_hc8[0]*_hc9[25]*_t176*_t198*_t2095 + (0.3e1 / 0.16e2)*_hc1[1]*_hc8[1]*_hc9[25]*_t17*_t19*_t2099*_t39*_t53 + (0.3e1 / 0.2e1)*_hc1[2]*_hc8[0]*_t176*_t198*_t2095*_t665 + (0.3e1 / 0.16e2)*_hc1[2]*_hc8[1]*_t17*_t19*_t2099*_t39*_t53*_t665 + (0.3e1 / 0.8e1)*_hc1[3]*_hc8[0]*_t2099*_t2109*_t39*_t53 + _hc8[0]*_t54*(-0.5e1 / 0.64e2*_t4603 - 0.1e1 / 0.512e3*_t4605 + (0.1e1 / 0.12288e5)*_t4606 + (0.5e1 / 0.256e3)*_t4608 + _t4613) + (0.1e1 / 0.3e1)*_hc8[1]*_t162*_t17*_t19*_t2135*_t5*_t54 + (0.1e1 / 0.4e1)*_hc8[1]*_t17*_t176*_t19*_t2099*_t5*_t54 + (0.5e1 / 0.64e2)*_hc8[2]*_t198*_t214*_t215*_t4607*_t53*_t54 + (0.1e1 / 0.48e2)*_hc8[3]*_t176*_t39*_t54*_t641*_t828 + (0.1e1 / 0.2304e4)*_hc8[4]*_t1279*_t17*_t2095*_t2485*_t53*_t54 - 0.1e1 / 0.64e2*_t1262*_t2099*_t39 - _t1740*_t4632 - 0.3e1 / 0.2e1*_t2105*_t2123 - _t2116*_t4632 - _t4221*_t4222 - _t4233*_t4635 - _t4236*_t4635 - _t4613 - 0.1e1 / 0.2e1*_t4614 - 0.2e1*_t4616 - 0.1e1 / 0.16e2*_t4619 - 0.3e1 / 0.16e2*_t4621 - 0.15e2 / 0.16e2*_t4623*_t663 - 0.15e2 / 0.16e2*_t4624 - 0.1e1 / 0.96e2*_t4625 - _t4626*_t4627 - 0.3e1 / 0.8e1*_t4630 - 0.5e1 / 0.32e2*_t4631 - 0.1e1 / 0.8e1*_t4633 - 0.1e1 / 0.24e2*_t4634 - 0.5e1 / 0.16e2*_t4636 - 0.1e1 / 0.8e1*_t4637 - _t4640);
  const double _t4643 = _t2112*_t684;
  const double _t4644 = _t1262*_t39;
  const double _t4645 = _hc8[0]*_t2141;
  const double _t4646 = (0.3e1 / 0.4e1)*_t2142;
  const double _t4647 = _hc1[1]*_t662;
  const double _t4648 = _t2121*_t3106;
  const double _t4649 = _t3849*_t683;
  const double _t4650 = _t183*_t2119;
  const double _t4652 = _t2114*_t3700;
  const double _t4653 = _t176*_t2116;
  const double _t4654 = (0.3e1 / 0.8e1)*_t2118;
  const double _t4655 = _t1740*_t176;
  const double _t4656 = _t2*((0.15e2 / 0.8e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t4602*_t5*_t53 + (0.3e1 / 0.4e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t683 + (0.3e1 / 0.4e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t176*_t19*_t198*_t2095 + (0.1e1 / 0.8e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t183*_t19*_t198*_t2095 + (0.3e1 / 0.16e2)*_hc10[15]*_hc1[1]*_hc8[2]*_t2099*_t214*_t215*_t39*_t53 + (0.9e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[25]*_t2099*_t39*_t53 + (0.9e1 / 0.4e1)*_hc1[1]*_hc8[0]*_hc9[25]*_t176*_t198*_t2095 + (0.3e1 / 0.8e1)*_hc1[1]*_hc8[0]*_hc9[25]*_t183*_t198*_t2095 + (0.3e1 / 0.8e1)*_hc1[1]*_hc8[1]*_hc9[25]*_t17*_t19*_t2099*_t39*_t53 + (0.9e1 / 0.4e1)*_hc1[2]*_hc8[0]*_t176*_t198*_t2095*_t665 + (0.3e1 / 0.8e1)*_hc1[2]*_hc8[0]*_t183*_t198*_t2095*_t665 + (0.3e1 / 0.8e1)*_hc1[2]*_hc8[1]*_t17*_t19*_t2099*_t39*_t53*_t665 + (0.3e1 / 0.4e1)*_hc1[3]*_hc8[0]*_t2099*_t2109*_t39*_t53 + _hc8[0]*_t54*(-0.5e1 / 0.32e2*_t4603 - 0.1e1 / 0.256e3*_t4605 + (0.1e1 / 0.6144e4)*_t4606 + (0.5e1 / 0.128e3)*_t4608 + _t4642) + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t19*_t2135*_t5*_t54 + (0.1e1 / 0.4e1)*_hc8[1]*_t162*_t17*_t19*_t2141*_t5*_t54 + (0.3e1 / 0.8e1)*_hc8[1]*_t17*_t176*_t19*_t2099*_t5*_t54 + (0.1e1 / 0.16e2)*_hc8[1]*_t17*_t183*_t19*_t2099*_t5*_t54 + (0.5e1 / 0.32e2)*_hc8[2]*_t198*_t214*_t215*_t4607*_t53*_t54 + (0.1e1 / 0.16e2)*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t683 + (0.1e1 / 0.32e2)*_hc8[3]*_t176*_t39*_t54*_t641*_t828 + (0.1e1 / 0.192e3)*_hc8[3]*_t183*_t39*_t54*_t641*_t828 + (0.1e1 / 0.1152e4)*_hc8[4]*_t1279*_t17*_t2095*_t2485*_t53*_t54 - 0.3e1 / 0.2e1*_t171*_t4645 - _t1740*_t4650 - _t1807*_t2128 - 0.9e1 / 0.4e1*_t2105*_t2123 - 0.3e1 / 0.8e1*_t2105*_t2143 - 0.9e1 / 0.4e1*_t2107*_t4626 - _t2116*_t4650 - 0.3e1 / 0.16e2*_t2121*_t4222 - _t2186*_t4398 - _t4127*_t4644 - _t4233*_t4651 - _t4236*_t4651 - 0.3e1 / 0.4e1*_t4614 - _t4616 - 0.1e1 / 0.8e1*_t4619 - 0.3e1 / 0.8e1*_t4621 - 0.15e2 / 0.8e1*_t4623*_t663 - 0.15e2 / 0.8e1*_t4624 - 0.1e1 / 0.48e2*_t4625 - 0.3e1 / 0.4e1*_t4630 - 0.5e1 / 0.16e2*_t4631 - 0.3e1 / 0.16e2*_t4633 - 0.1e1 / 0.12e2*_t4634 - 0.5e1 / 0.8e1*_t4636 - 0.1e1 / 0.4e1*_t4637 - _t4640 - _t4642 - 0.1e1 / 0.8e1*_t4643 - _t4646*_t4647 - _t4646*_t667 - 0.1e1 / 0.32e2*_t4648 - 0.1e1 / 0.4e1*_t4649 - 0.1e1 / 0.32e2*_t4652 - _t4653*_t4654 - _t4654*_t4655);
  const double _t4658 = _hc8[0]*_t2153;
  const double _t4659 = _t171*_t4658;
  const double _t4660 = (0.1e1 / 0.4e1)*_t2154;
  const double _t4661 = _t1853*_t670;
  const double _t4662 = _t183*_t2156;
  const double _t4664 = -_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t176*_t19*_t198*_t2095 - 0.3e1*_hc1[1]*_hc8[0]*_hc9[25]*_t176*_t198*_t2095 + _hc1[1]*_t2105*_t4195 - 0.3e1*_hc1[2]*_hc8[0]*_t176*_t198*_t2095*_t665 - 0.1e1 / 0.2e1*_hc8[1]*_t17*_t176*_t19*_t2099*_t5*_t54 - 0.1e1 / 0.24e2*_hc8[3]*_t176*_t39*_t54*_t641*_t828 + _t2162*_t4626 + _t2163*_t4653 + _t2163*_t4655 + _t4222*_t4288 + _t4614 + (0.1e1 / 0.4e1)*_t4633;
  const double _t4665 = _t2*((0.15e2 / 0.4e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t4602*_t5*_t53 + _hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t660 + 0.2e1*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t683 + (0.1e1 / 0.4e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t695 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t183*_t19*_t198*_t2095 + (0.3e1 / 0.8e1)*_hc10[15]*_hc1[1]*_hc8[2]*_t2099*_t214*_t215*_t39*_t53 + (0.9e1 / 0.2e1)*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[25]*_t2099*_t39*_t53 + (0.3e1 / 0.2e1)*_hc1[1]*_hc8[0]*_hc9[25]*_t183*_t198*_t2095 + (0.3e1 / 0.4e1)*_hc1[1]*_hc8[1]*_hc9[25]*_t17*_t19*_t2099*_t39*_t53 + (0.3e1 / 0.2e1)*_hc1[2]*_hc8[0]*_t183*_t198*_t2095*_t665 + (0.3e1 / 0.4e1)*_hc1[2]*_hc8[1]*_t17*_t19*_t2099*_t39*_t53*_t665 + (0.3e1 / 0.2e1)*_hc1[3]*_hc8[0]*_t2099*_t2109*_t39*_t53 + _hc8[0]*_t54*(-0.5e1 / 0.16e2*_t4603 - 0.1e1 / 0.128e3*_t4605 + (0.1e1 / 0.3072e4)*_t4606 + (0.5e1 / 0.64e2)*_t4608 + _t4657) + (0.1e1 / 0.3e1)*_hc8[1]*_t162*_t17*_t19*_t2141*_t5*_t54 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t19*_t2153*_t5*_t54 + (0.1e1 / 0.4e1)*_hc8[1]*_t17*_t183*_t19*_t2099*_t5*_t54 + (0.5e1 / 0.16e2)*_hc8[2]*_t198*_t214*_t215*_t4607*_t53*_t54 + (0.1e1 / 0.12e2)*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t660 + (0.1e1 / 0.6e1)*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t683 + (0.1e1 / 0.48e2)*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t695 + (0.1e1 / 0.48e2)*_hc8[3]*_t183*_t39*_t54*_t641*_t828 + (0.1e1 / 0.576e3)*_hc8[4]*_t1279*_t17*_t2095*_t2485*_t53*_t54 - _t1728*_t1970 - _t1740*_t4662 - _t1807*_t3794 - 0.3e1 / 0.2e1*_t2105*_t2143 - _t2116*_t4662 - _t2155*_t4647 - _t2155*_t667 - _t2186*_t4627 - _t3766*_t4645 - _t3911*_t660 - _t4233*_t4663 - _t4236*_t4663 - _t4237*_t4295*_t4618 - _t4246*_t4644 - _t4326*_t672 - 0.1e1 / 0.4e1*_t4619 - 0.3e1 / 0.4e1*_t4621 - 0.15e2 / 0.4e1*_t4623*_t663 - 0.15e2 / 0.4e1*_t4624 - 0.1e1 / 0.24e2*_t4625 - 0.3e1 / 0.2e1*_t4630 - 0.5e1 / 0.8e1*_t4631 - 0.5e1 / 0.4e1*_t4636 - 0.1e1 / 0.2e1*_t4637 - _t4638 - _t4639 - 0.1e1 / 0.2e1*_t4643 - _t4647*_t4660 - 0.1e1 / 0.8e1*_t4648 - 0.2e1 / 0.3e1*_t4649 - 0.1e1 / 0.8e1*_t4652 - _t4657 - _t4659 - _t4660*_t667 - 0.1e1 / 0.24e2*_t4661 - _t4664);
  const double _t4668 = _hc8[0]*_t2167;
  const double _t4669 = 0.3e1*_t2142;
  const double _t4670 = (0.3e1 / 0.2e1)*_t2154;
  const double _t4672 = _hc9[25]*_t4629;
  const double _t4673 = _t4326*_t661;
  const double _t4675 = _t183*_t2118;
  const double _t4676 = (0.3e1 / 0.4e1)*_t4675;
  const double _t4677 = _t2*((0.15e2 / 0.2e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t4602*_t5*_t53 + 0.3e1*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t683 + (0.3e1 / 0.2e1)*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t695 + (0.3e1 / 0.2e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t183*_t19*_t198*_t2095 + (0.3e1 / 0.4e1)*_hc10[15]*_hc1[1]*_hc8[2]*_t2099*_t214*_t215*_t39*_t53 + 0.9e1*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[25]*_t2099*_t39*_t53 + (0.9e1 / 0.2e1)*_hc1[1]*_hc8[0]*_hc9[25]*_t183*_t198*_t2095 + (0.3e1 / 0.2e1)*_hc1[1]*_hc8[1]*_hc9[25]*_t17*_t19*_t2099*_t39*_t53 + (0.9e1 / 0.2e1)*_hc1[2]*_hc8[0]*_t183*_t198*_t2095*_t665 + (0.3e1 / 0.2e1)*_hc1[2]*_hc8[1]*_t17*_t19*_t2099*_t39*_t53*_t665 + 0.3e1*_hc1[3]*_hc8[0]*_t2099*_t2109*_t39*_t53 + _hc8[0]*_t54*(-0.5e1 / 0.8e1*_t4603 - 0.1e1 / 0.64e2*_t4605 + (0.1e1 / 0.1536e4)*_t4606 + (0.5e1 / 0.32e2)*_t4608 + _t4667) + (0.1e1 / 0.2e1)*_hc8[1]*_t162*_t17*_t19*_t2153*_t5*_t54 + (0.1e1 / 0.12e2)*_hc8[1]*_t162*_t17*_t19*_t2167*_t5*_t54 + (0.3e1 / 0.4e1)*_hc8[1]*_t17*_t183*_t19*_t2099*_t5*_t54 + (0.5e1 / 0.8e1)*_hc8[2]*_t198*_t214*_t215*_t4607*_t53*_t54 + (0.1e1 / 0.4e1)*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t683 + (0.1e1 / 0.8e1)*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t695 + (0.1e1 / 0.16e2)*_hc8[3]*_t183*_t39*_t54*_t641*_t828 + (0.1e1 / 0.288e3)*_hc8[4]*_t1279*_t17*_t2095*_t2485*_t53*_t54 - _t1740*_t4676 - _t1807*_t2165 - 0.9e1 / 0.2e1*_t2105*_t2143 - 0.9e1 / 0.2e1*_t2107*_t2186 - _t2116*_t4676 - _t4233*_t4674 - _t4236*_t4674 - _t4299*_t4644 - 0.1e1 / 0.2e1*_t4619 - 0.3e1 / 0.2e1*_t4621 - 0.15e2 / 0.2e1*_t4623*_t663 - 0.15e2 / 0.2e1*_t4624 - 0.1e1 / 0.12e2*_t4625 - 0.5e1 / 0.4e1*_t4631 - 0.1e1 / 0.3e1*_t4634 - 0.5e1 / 0.2e1*_t4636 - _t4637 - 0.3e1 / 0.2e1*_t4643 - _t4647*_t4669 - _t4647*_t4670 - 0.3e1 / 0.8e1*_t4648 - _t4649 - 0.3e1 / 0.8e1*_t4652 - 0.3e1*_t4659 - 0.1e1 / 0.4e1*_t4661 - _t4664 - _t4667 - _t4668*_t685 - _t4669*_t667 - _t4670*_t667 - _t4671*_t4672 - 0.1e1 / 0.2e1*_t4673);
  const double _t4679 = _hc1[3]*_t684;
  const double _t4680 = 0.6e1*_t2154;
  const double _t4682 = 0.2e1*_t4675;
  const double _t4683 = _t2170*_t4398;
  const double _t4684 = _t2111*_t4617;
  const double _t4685 = _t185*_t4684;
  const double _t4686 = (0.1e1 / 0.32e2)*_t2114;
  const double _t4687 = _t2119*_t53;
  const double _t4688 = _hc9[25]*_t4687;
  const double _t4689 = _t4486*_t4687;
  const double _t4690 = _t185*_t4626*_t662;
  const double _t4691 = _hc1[3]*_t673;
  const double _t4692 = _t4691*_t666;
  const double _t4693 = _t185*_t4692;
  const double _t4694 = _t176*_t2127;
  const double _t4695 = _t2129*_t2203;
  const double _t4696 = _t2*((0.3e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t176*_t5*_t641*_t9 + (0.1e1 / 0.8e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t17*_t19*_t198*_t2095*_t53*_t9 + (0.1e1 / 0.8e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t176*_t19*_t5*_t641*_t9 + (0.1e1 / 0.32e2)*_hc1[1]*_hc8[2]*_hc9[5]*_t198*_t2095*_t214*_t215*_t53*_t9 + (0.3e1 / 0.8e1)*_hc1[2]*_hc8[0]*_hc9[25]*_hc9[5]*_t198*_t2095*_t53*_t9 + (0.3e1 / 0.8e1)*_hc1[3]*_hc8[0]*_hc9[5]*_t198*_t2095*_t53*_t665*_t9 - _t1668*_t4205 - _t1668*_t4400 - _t185*_t4683 - _t185*_t4689 - _t186*_t4214 - _t186*_t4615 - 0.3e1 / 0.8e1*_t2105*_t702 - _t2200*_t4688 - _t4010*_t4216 - _t4038*_t4686 - _t4478*_t4694 - 0.1e1 / 0.8e1*_t4685 - 0.3e1 / 0.4e1*_t4690 - 0.3e1 / 0.4e1*_t4693 - 0.3e1 / 0.2e1*_t4695);
  const double _t4697 = _t188*_t4684;
  const double _t4698 = _t188*_t4626*_t662;
  const double _t4699 = _t188*_t4692;
  const double _t4700 = _t2129*_t2207;
  const double _t4701 = _t2*((0.3e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t176*_t5*_t641 + (0.1e1 / 0.8e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t198*_t2095*_t53 + (0.1e1 / 0.8e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t176*_t19*_t5*_t641 + (0.1e1 / 0.32e2)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t198*_t2095*_t214*_t215*_t53 + (0.3e1 / 0.8e1)*_hc1[2]*_hc8[0]*_hc9[1]*_hc9[25]*_t10*_t198*_t2095*_t53 + (0.3e1 / 0.8e1)*_hc1[3]*_hc8[0]*_hc9[1]*_t10*_t198*_t2095*_t53*_t665 - _t1683*_t4205 - _t1683*_t4400 - _t188*_t4683 - _t188*_t4689 - _t189*_t4214 - _t189*_t4615 - 0.3e1 / 0.8e1*_t2105*_t706 - _t2206*_t4688 - _t4023*_t4216 - _t4048*_t4686 - _t4500*_t4694 - 0.1e1 / 0.8e1*_t4697 - 0.3e1 / 0.4e1*_t4698 - 0.3e1 / 0.4e1*_t4699 - 0.3e1 / 0.2e1*_t4700);
  const double _t4702 = _t2187*_t662;
  const double _t4703 = _t4679*_t666;
  const double _t4704 = _t185*_t4703;
  const double _t4705 = _t186*_t613;
  const double _t4706 = _t185*_t2170;
  const double _t4707 = (0.3e1 / 0.4e1)*_t2107;
  const double _t4708 = _t2146*_t53;
  const double _t4709 = _hc9[25]*_t4708;
  const double _t4710 = _t4486*_t4708;
  const double _t4711 = _t183*_t672;
  const double _t4712 = (0.1e1 / 0.16e2)*_t2114;
  const double _t4713 = _t2200*_t2201;
  const double _t4714 = _t173*_t176;
  const double _t4715 = -_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t176*_t5*_t641*_t9 - 0.1e1 / 0.6e1*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t176*_t19*_t5*_t641*_t9 + _t2199*_t4010 + _t4690 + _t4693 + _t4713*_t4714;
  const double _t4716 = _t2*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t183*_t5*_t641*_t9 + (0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t17*_t19*_t198*_t2095*_t53*_t9 + (0.1e1 / 0.24e2)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t183*_t19*_t5*_t641*_t9 + (0.1e1 / 0.16e2)*_hc1[1]*_hc8[2]*_hc9[5]*_t198*_t2095*_t214*_t215*_t53*_t9 + (0.3e1 / 0.4e1)*_hc1[2]*_hc8[0]*_hc9[25]*_hc9[5]*_t198*_t2095*_t53*_t9 + (0.3e1 / 0.4e1)*_hc1[3]*_hc8[0]*_hc9[5]*_t198*_t2095*_t53*_t665*_t9 - _t1668*_t4281 - _t1668*_t4430 - _t185*_t4710 - _t186*_t4645 - 0.3e1 / 0.4e1*_t2105*_t702 - _t2142*_t2203 - _t2173*_t4037 - _t2200*_t4709 - _t4038*_t4712 - _t4478*_t4711 - 0.1e1 / 0.4e1*_t4685 - _t4695 - 0.1e1 / 0.4e1*_t4702 - 0.1e1 / 0.4e1*_t4704 - _t4705*_t660 - _t4705*_t683 - _t4706*_t4707 - _t4715);
  const double _t4717 = _t2195*_t662;
  const double _t4718 = _t188*_t4703;
  const double _t4719 = _t189*_t613;
  const double _t4720 = _t188*_t2170;
  const double _t4721 = _t2201*_t2206;
  const double _t4722 = -_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t176*_t5*_t641 - 0.1e1 / 0.6e1*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t176*_t19*_t5*_t641 + _t2199*_t4023 + _t4698 + _t4699 + _t4714*_t4721;
  const double _t4723 = _t2*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t183*_t5*_t641 + (0.1e1 / 0.4e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t198*_t2095*_t53 + (0.1e1 / 0.24e2)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t183*_t19*_t5*_t641 + (0.1e1 / 0.16e2)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t198*_t2095*_t214*_t215*_t53 + (0.3e1 / 0.4e1)*_hc1[2]*_hc8[0]*_hc9[1]*_hc9[25]*_t10*_t198*_t2095*_t53 + (0.3e1 / 0.4e1)*_hc1[3]*_hc8[0]*_hc9[1]*_t10*_t198*_t2095*_t53*_t665 - _t1683*_t4281 - _t1683*_t4430 - _t188*_t4710 - _t189*_t4645 - 0.3e1 / 0.4e1*_t2105*_t706 - _t2142*_t2207 - _t2173*_t4047 - _t2206*_t4709 - _t4048*_t4712 - _t4500*_t4711 - 0.1e1 / 0.4e1*_t4697 - _t4700 - _t4707*_t4720 - 0.1e1 / 0.4e1*_t4717 - 0.1e1 / 0.4e1*_t4718 - _t4719*_t660 - _t4719*_t683 - _t4722);
  const double _t4724 = _t2154*_t4005;
  const double _t4725 = _t1479*_t683;
  const double _t4726 = _t2156*_t53;
  const double _t4727 = _hc9[25]*_t4726;
  const double _t4728 = _t4486*_t4726;
  const double _t4729 = (0.1e1 / 0.8e1)*_t2114;
  const double _t4730 = _t2*(_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t183*_t5*_t641*_t9 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t17*_t19*_t198*_t2095*_t53*_t9 + (0.1e1 / 0.6e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t183*_t19*_t5*_t641*_t9 + (0.1e1 / 0.8e1)*_hc1[1]*_hc8[2]*_hc9[5]*_t198*_t2095*_t214*_t215*_t53*_t9 + (0.3e1 / 0.2e1)*_hc1[2]*_hc8[0]*_hc9[25]*_hc9[5]*_t198*_t2095*_t53*_t9 + (0.3e1 / 0.2e1)*_hc1[3]*_hc8[0]*_hc9[5]*_t198*_t2095*_t53*_t665*_t9 - _t1668*_t4318 - _t1668*_t4445 - _t185*_t4724 - _t185*_t4728 - _t186*_t4447 - _t186*_t4658 - _t186*_t4725 - 0.3e1 / 0.2e1*_t2105*_t702 - _t2155*_t2203 - _t2199*_t4037 - _t2200*_t4727 - _t4038*_t4729 - _t4510*_t4713 - _t4627*_t4706 - 0.1e1 / 0.2e1*_t4685 - _t4702 - _t4704 - _t4715);
  const double _t4731 = _t2*(_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t183*_t5*_t641 + (0.1e1 / 0.2e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t198*_t2095*_t53 + (0.1e1 / 0.6e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t183*_t19*_t5*_t641 + (0.1e1 / 0.8e1)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t198*_t2095*_t214*_t215*_t53 + (0.3e1 / 0.2e1)*_hc1[2]*_hc8[0]*_hc9[1]*_hc9[25]*_t10*_t198*_t2095*_t53 + (0.3e1 / 0.2e1)*_hc1[3]*_hc8[0]*_hc9[1]*_t10*_t198*_t2095*_t53*_t665 - _t1683*_t4318 - _t1683*_t4445 - _t188*_t4724 - _t188*_t4728 - _t189*_t4447 - _t189*_t4658 - _t189*_t4725 - 0.3e1 / 0.2e1*_t2105*_t706 - _t2155*_t2207 - _t2199*_t4047 - _t2206*_t4727 - _t4048*_t4729 - _t4510*_t4721 - _t4627*_t4720 - 0.1e1 / 0.2e1*_t4697 - _t4717 - _t4718 - _t4722);
  const double _t4732 = (0.1e1 / 0.4e1)*_t2114;
  const double _t4733 = _t2163*_t53;
  const double _t4734 = _hc9[25]*_t4733;
  const double _t4735 = _t4486*_t4733;
  const double _t4736 = _t185*_t2164;
  const double _t4737 = _hc1[3]*_t666;
  const double _t4738 = _t183*_t661;
  const double _t4739 = _t188*_t2164;
  const double _t4740 = _t2209*_t662;
  const double _t4741 = _t4617*_t666;
  const double _t4742 = _t4741*_t715;
  const double _t4743 = _t4568*_t672;
  const double _t4744 = _t170*_t4691;
  const double _t4745 = _t2176*_t716 + _t4744*_t715;
  const double _t4746 = _t2*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[3]*_hc8[0]*_t5*_t53*_t641*_t713*_t714 + (0.1e1 / 0.24e2)*_hc1[2]*_hc8[1]*_t17*_t19*_t5*_t53*_t641*_t713*_t714 - _t2129*_t716 - _t2173*_t4090 - 0.1e1 / 0.4e1*_t4740 - 0.1e1 / 0.4e1*_t4742 - _t4743*_t715 - _t4745);
  const double _t4747 = _t2212*_t662;
  const double _t4748 = _t4741*_t718;
  const double _t4749 = _t2176*_t719 + _t4744*_t718;
  const double _t4750 = _t2*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[3]*_hc8[0]*_hc9[1]*_hc9[5]*_t10*_t5*_t53*_t641*_t9 + (0.1e1 / 0.24e2)*_hc1[2]*_hc8[1]*_hc9[1]*_hc9[5]*_t10*_t17*_t19*_t5*_t53*_t641*_t9 - _t2129*_t719 - _t2173*_t4100 - _t4743*_t718 - 0.1e1 / 0.4e1*_t4747 - 0.1e1 / 0.4e1*_t4748 - _t4749);
  const double _t4751 = _t2215*_t662;
  const double _t4752 = _t4741*_t723;
  const double _t4753 = _t2176*_t724 + _t4744*_t723;
  const double _t4754 = _t2*((0.1e1 / 0.4e1)*_hc10[15]*_hc1[3]*_hc8[0]*_t5*_t53*_t641*_t721*_t722 + (0.1e1 / 0.24e2)*_hc1[2]*_hc8[1]*_t17*_t19*_t5*_t53*_t641*_t721*_t722 - _t2129*_t724 - _t2173*_t4108 - _t4743*_t723 - 0.1e1 / 0.4e1*_t4751 - 0.1e1 / 0.4e1*_t4752 - _t4753);
  const double _t4755 = _t4679*_t700;
  const double _t4756 = _t2192*_t4567;
  const double _t4757 = _t2*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[3]*_hc8[0]*_t5*_t53*_t641*_t713*_t714 + (0.1e1 / 0.12e2)*_hc1[2]*_hc8[1]*_t17*_t19*_t5*_t53*_t641*_t713*_t714 - _t2142*_t716 - _t2189*_t716 - _t2190*_t4090 - 0.1e1 / 0.2e1*_t4740 - 0.1e1 / 0.2e1*_t4742 - _t4745 - _t4755*_t715 - _t4756*_t715);
  const double _t4758 = _t2*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[3]*_hc8[0]*_hc9[1]*_hc9[5]*_t10*_t5*_t53*_t641*_t9 + (0.1e1 / 0.12e2)*_hc1[2]*_hc8[1]*_hc9[1]*_hc9[5]*_t10*_t17*_t19*_t5*_t53*_t641*_t9 - _t2142*_t719 - _t2189*_t719 - _t2190*_t4100 - 0.1e1 / 0.2e1*_t4747 - 0.1e1 / 0.2e1*_t4748 - _t4749 - _t4755*_t718 - _t4756*_t718);
  const double _t4759 = _t2*((0.1e1 / 0.2e1)*_hc10[15]*_hc1[3]*_hc8[0]*_t5*_t53*_t641*_t721*_t722 + (0.1e1 / 0.12e2)*_hc1[2]*_hc8[1]*_t17*_t19*_t5*_t53*_t641*_t721*_t722 - _t2142*_t724 - _t2189*_t724 - _t2190*_t4108 - 0.1e1 / 0.2e1*_t4751 - 0.1e1 / 0.2e1*_t4752 - _t4753 - _t4755*_t723 - _t4756*_t723);
  const double _t4760 = _hc1[3]*_t2202;
  const double _t4761 = _t4576*_t696;
  const double _t4762 = _t4617*_t700;
  const double _t4763 = _t2*(-_t2224*_t4762 - _t2225*_t673 - _t2225*_t703);
  const double _t4764 = _hc1[3]*_t703;
  const double _t4765 = _t2*(-_t2227*_t4691 - _t2227*_t4762 - _t2227*_t4764);
  const double _t4766 = _t2*(-_t2229*_t4691 - _t2229*_t4762 - _t2229*_t4764);
  const double _t4767 = _t2*(-_t2233*_t4762 - _t2234*_t673 - _t2234*_t703);
  const double _t4768 = _t170*_t4617;
  const double _t4769 = _hc1[3]*_t710;
  const double _t4770 = _t2*_t4617;
  const double d4F_dna4 = 0.192e3*_hc2[1]*_t110*_t33*_t35*_t58*_t86*na*nb + 0.96e2*_hc2[1]*_t262*_t33*_t35*_t47*_t58*na*nb + 0.192e3*_hc2[1]*_t33*_t35*_t47*_t58*_t86*nb + 0.192e3*_hc2[1]*_t33*_t47*_t58*_t69*_t86*na*nb + 0.96e2*_hc2[2]*_t264*_t33*_t35*_t47*_t58*na*nb + 0.12e2*_hc8[0]*_t122*_t336 + 0.12e2*_hc8[0]*_t131*_t313 + 0.4e1*_hc8[0]*_t53*_t968 + 0.4e1*_hc8[0]*_t54*_t921 + (0.56e2 / 0.9e1)*_hc8[1]*_t122*_t161*_t17*_t19*_t54*_t7 + (0.56e2 / 0.9e1)*_hc8[1]*_t131*_t161*_t17*_t19*_t53*_t7 + (0.16e2 / 0.9e1)*_hc8[2]*_t122*_t213*_t214*_t215*_t54*_t6 + (0.16e2 / 0.9e1)*_hc8[2]*_t131*_t213*_t214*_t215*_t53*_t6 - _t1049*_t2350 + 0.48e2*_t110*_t204*_t34*_t37*na*nb + 0.288e3*_t110*_t34*_t35*_t39*na*nb + 0.96e2*_t110*_t34*_t37*_t69*nb + _t2*(0.4e1*_hc8[0]*_t122*_t968 + 0.4e1*_hc8[0]*_t131*_t921 + 0.6e1*_hc8[0]*_t313*_t336 + _hc8[0]*_t53*(-_hc1[1]*(_hc0[35]*_t2258 + (0.6160e4 / 0.81e2)*_hc9[5]*ta/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t2328*_t966 + _t2329*_t334 + _t2423 + (0.40e2 / 0.3e1)*_t2424*_t947 - 0.280e3 / 0.9e1*_t2425 - _t2429*(_t2070*_t2427 + _t2426 + _t2428*_t86) + _t2430*_t958 - _t329*(_t1238*_t1775 + _t2433 + _t2434 + _t2441*_t86 - _t329*(_hc9[64]*_t264 + _t2435) + _t913*_t957) - 0.440e3 / 0.9e1*_t86*_t938*_t944 + _t86*(_hc0[55]*_t810 + _hc9[58]*_t2445*_t86 + _t1238*_t957 - _t2428*_t2429 - _t2441*_t329 - _t2442 + _t2444 + _t86*(_hc0[65]*_t262 - _t2440*_t329 + _t2447 + _t2448 - _t2449*_t86 + _t86*(_hc0[69]*_t86 - _t2449 - _t2450)) + _t913*_t965)) + (0.14e2 / 0.9e1)*_t11*_t13*_t161*_t317 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t967 + _t130*_t2462 + _t2451 - _t64*(_hc1[10]*_t335 + _t130*_t2457 + _t2452 - _t64*(_hc1[13]*_t130 + _t2453)) + _t923*_t927 + _t924*_t929) - _t130*(_t130*(_t130*(_t2466 + _t2467) - _t2460*_t64 + _t2464 + _t2468) - _t2462*_t64 + _t2463 + _t2469 + _t923*_t929 + _t924*_t935) - _t2333*_t930 - _t2422 - 0.3e1*_t320*_t967 - 0.3e1*_t335*_t937) + _hc8[0]*_t54*(_hc7[1]*(_t140*(-_t2254*_t2255 - _t2258*_t2259 + _t2258*_t2260 - _t2261*(_t85 * _t85 * _t85 * _t85) - _t2262*_t884 - _t2264*_t2266 - _t2265*_t885 - _t2267*_t822 - _t2268*_t886 - _t2273*_t2274 - _t2274*_t2278 - _t2274*_t2279 - _t2281*_t266 - _t2281*_t886 - _t2281*(_t2269 - _t2280) - (_t266 * _t266)*_t981 - _t349*_t809 - _t810*_t980) + _t2237 - 0.1729e4 / 0.648e3*_t2238 + (0.91e2 / 0.72e2)*_t2239 + (0.91e2 / 0.72e2)*_t2240 - _t2241*_t2253 - _t2242*_t2244 - _t2242*_t2246 + _t2243*_t2252*_t877 + _t2244*_t2251 - _t2245*_t876 + _t2246*_t2251 + _t2249*(-0.2e1*_t87 - 0.2e1*_t88) + _t2250*_t866*_t889 + _t874*(-0.3e1 / 0.2e1*_t263 - 0.3e1 / 0.2e1*_t265 - 0.3e1 / 0.2e1*_t267 - 0.3e1 / 0.2e1*_t269) + _t878*(-_t262*_t980 - _t822*_t980 - _t879 - _t880 - _t881 - _t883 - _t887 - _t888)) + _hc7[5]*_t2258 + _t2328*_t900 + _t2329*_t273 + _t2333*_t918 + _t2347 + _t2421 + 0.3e1*_t271*_t912 + 0.3e1*_t277*_t890 - _t64*(_hc7[16]*_t890 + _hc7[19]*_t810 + _t2292*_t86 + _t2320*_t91 + _t2330 - _t64*(_hc7[26]*_t271 + _hc7[28]*_t262 + _t2285*_t86 + _t2314*_t91 + _t2331 - _t64*(_hc7[32]*_t91 + _hc7[33]*_t86 + _t2332)) + _t893*_t913 + _t906*_t914 + _t917*_t923) + _t86*(_hc7[6]*_t890 + _hc7[9]*_t810 + _t2282 - _t2292*_t64 + _t2306*_t91 + _t86*(_hc7[10]*_t271 + _hc7[12]*_t262 - _t2287*_t64 + _t2293 + _t2298*_t91 + _t86*(_hc7[13]*_t91 + _hc7[14]*_t86 + _t2294)) + _t893*_t923 + _t895*_t913 + _t899*_t914) + _t91*(_t2306*_t86 + _t2307 + _t2308 - _t2320*_t64 + _t2327 + _t899*_t913 + _t906*_t923 + _t91*(_t2304*_t86 - _t2318*_t64 + _t2321 + _t2322 + _t2326 + _t91*(_t2323 + _t2324 + _t2325)) + _t910*_t914) - _t919*_t973) + (0.56e2 / 0.9e1)*_hc8[1]*_t122*_t131*_t161*_t17*_t19*_t7 + (0.28e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t313*_t54*_t7 + (0.28e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t336*_t53*_t7 + (0.16e2 / 0.9e1)*_hc8[2]*_t122*_t131*_t213*_t214*_t215*_t6 + (0.8e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t313*_t54*_t6 + (0.8e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t336*_t53*_t6 - _t1186*_t2475 - _t1422*_t2473*_t336 - _t236*_t2471 - _t238*_t2471 - _t2421 - _t2472*_t2474 - _t2476*_t968 - _t2477*_t2479 - _t2479*_t2480 - _t2481*_t2482 - _t2481*_t2483 - _t2486) + 0.48e2*_t204*_t34*_t37*_t47*nb - _t2350*_t754 - _t2352*na - _t2355*na - _t2383*na - _t2384*na - _t2385*_t2413 - _t2388*_t2413 - _t2389*_t309 - _t2389*_t749 - _t2390*na - _t2396*_t2413 - _t2400*_t2491 - _t2400*_t304*_t822 - _t2413*_t819 - _t2415*_t247 - _t2473*_t727 - _t2474*_t730 - _t2487*_t373 - _t2487*_t839 - _t2489*_t732 - _t2490*_t762 - _t2490*_t779 - _t2492 + 0.48e2*_t295*_t34*_t35*_t37*nb + 0.48e2*_t295*_t34*_t37*_t69*na*nb + 0.16e2*_t34*_t35*_t37*_t801*na*nb + 0.288e3*_t34*_t35*_t39*_t47*nb;
  const double d4F_dna3_dnb = 0.96e2*_hc2[1]*_t1*_t33*_t35*_t41*_t47*na*nb + 0.96e2*_hc2[1]*_t110*_t33*_t35*_t58*_t86*na*nb + 0.48e2*_hc2[1]*_t262*_t33*_t35*_t47*_t58*na*nb + 0.96e2*_hc2[1]*_t33*_t35*_t47*_t58*_t86*nb + 0.144e3*_hc2[1]*_t33*_t47*_t58*_t69*_t86*na*nb + 0.48e2*_hc2[2]*_t264*_t33*_t35*_t47*_t58*na*nb + 0.3e1*_hc8[0]*_t1073*_t54 + 0.3e1*_hc8[0]*_t1095*_t53 + 0.6e1*_hc8[0]*_t122*_t412 + 0.6e1*_hc8[0]*_t131*_t399 + 0.3e1*_hc8[0]*_t151*_t336 + 0.3e1*_hc8[0]*_t156*_t313 + (0.14e2 / 0.3e1)*_hc8[1]*_t122*_t161*_t17*_t19*_t54*_t7 + (0.14e2 / 0.3e1)*_hc8[1]*_t131*_t161*_t17*_t19*_t53*_t7 + (0.4e1 / 0.3e1)*_hc8[2]*_t122*_t213*_t214*_t215*_t54*_t6 + (0.4e1 / 0.3e1)*_hc8[2]*_t131*_t213*_t214*_t215*_t53*_t6 + 0.12e2*_t1033*_t34*_t35*_t37*na*nb - _t1062*_t780 - _t1064*_t2614 - _t1067*_t748 + 0.36e2*_t110*_t204*_t34*_t37*na*nb + 0.24e2*_t110*_t34*_t35*_t37 + 0.216e3*_t110*_t34*_t35*_t39*na*nb + 0.48e2*_t110*_t34*_t37*_t69*nb - _t1194*_t309 - _t1200 - _t1205*_t301 - _t1205*_t305 - _t1213*_t301 - _t1213*_t305 - _t1217 - _t148*_t818 + _t2*(0.3e1*_hc8[0]*_t1073*_t131 + 0.3e1*_hc8[0]*_t1095*_t122 + _hc8[0]*_t151*_t968 + _hc8[0]*_t156*_t921 + 0.3e1*_hc8[0]*_t313*_t412 + 0.3e1*_hc8[0]*_t336*_t399 + _hc8[0]*_t53*(-_hc1[1]*(_hc0[35]*_t2494 + _t1083*_t2445 + _t1093*_t913 - _t137*_t2442 + _t2423 - 0.560e3 / 0.27e2*_t2425 - _t2429*(_t2641 + _t2642*_t86 + _t2643 + _t2644*_t86) - _t2431*_t405 + _t2550*_t334 + _t261*_t966 + _t2640 - _t329*(_t1086*_t262 + _t137*_t2436 + _t1775*_t951 + _t2433 + _t261*_t957 + _t2645 + _t2648*_t86 - _t329*(_hc9[51]*_t261 + _hc9[64]*_t351)) + _t403*_t810 + _t86*(_hc0[55]*_t977 + _t1086*_t951 + _t1091*_t262 + _t137*_t2447 - _t2429*_t2644 + _t2444 + _t261*_t965 - _t2648*_t329 + _t86*(_hc0[65]*_t261 - _t137*_t2449 + _t2651*_t86 + _t2652) + _t951*_t957) + _t951*_t958) - _t1082*_t924 - _t1094*_t2664 + (0.28e2 / 0.27e2)*_t11*_t13*_t161*_t317 + (0.14e2 / 0.27e2)*_t11*_t13*_t161*_t410 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1094 + _t1074*_t335 + _t1075*_t200 + _t130*_t2658 + _t200*_t927 + _t2451 + _t407*_t929 - _t64*(_hc1[10]*_t407 + _t130*_t2656 + _t2665)) - _t130*(_t1074*_t200 + _t1080*_t335 + _t130*(_t130*_t2661 + _t2659 + _t2662) + _t200*_t929 + _t2463 - _t2658*_t64 + _t2663 + _t407*_t935) - _t200*_t930 - _t2666 - _t407*_t937 - _t409*_t967) + _hc8[0]*_t54*(_hc7[1]*(_t1127*_t877*_t90 + _t140*(0.3e1*_hc6[12]*_t1*_t268*_t58 + _hc6[9]*_t1*_t266*_t58 + _hc6[9]*_t1*_t58*_t886 - _t135*_t2261*_t882 - _t2255*_t2500 - _t2259*_t2494 + _t2260*_t2494 - _t2266*_t2498 - _t2266*_t976 - _t2496*_t262 - _t2496*_t822 - _t2497*_t987 - _t2499*_t885 - _t2501*_t266 - _t2501*_t886 - _t2503*_t262 - _t2503*_t822 - _t809*_t982 - _t810*_t989 - _t885*_t977) - 0.1729e4 / 0.864e3*_t2238 + (0.91e2 / 0.144e3)*_t2239 + (0.91e2 / 0.144e3)*_t2240 + _t2243*_t90*_t993 - _t2244*_t2506 + _t2244*_t2509 - _t2246*_t2506 + _t2246*_t2509 + _t2249*_t2512 - _t2253*_t78 - _t2493*_t867 - _t2504*_t867 - _t2505*_t868 + _t2507*_t270 + _t2510*_t2511 - _t2510*_t868 + _t2515 - _t254*_t876 - _t345*_t863 + _t429*_t889 + _t866*_t875*_t990 - _t867*_t992 + _t874*(0.3e1*_hc6[5]*_t1*_t58 - 0.3e1*_t348 - 0.3e1 / 0.2e1*_t350 - 0.3e1 / 0.2e1*_t352) + _t878*(0.4e1*_hc6[9]*_t1*_t58*_t85 - _t1115*_t262 - _t2508*_t266 - _t821*_t980 - _t978 - _t979 - _t984 - _t988)) + _hc7[5]*_t2494 + _t1005*_t913 + _t1014*_t914 + _t200*_t918 + _t2550*_t273 + _t2551*_t998 - _t2552*_t919 + _t2554 + _t261*_t900 + _t2639 + _t354*_t912 + _t355*_t810 + _t358*_t890 - _t397*_t844 - _t64*(_hc7[16]*_t998 + _hc7[19]*_t977 + _t1003*_t262 + _t1012*_t271 + _t1015*_t200 + _t200*_t917 + _t2330 + _t2522*_t86 + _t2543*_t91 + _t261*_t893 + _t354*_t906 - _t64*(_hc7[26]*_t354 + _hc7[28]*_t261 + _t2520*_t86 + _t2541*_t91 + _t2553)) + _t86*(_hc7[6]*_t998 + _hc7[9]*_t977 + _t1002*_t271 + _t1003*_t200 + _t200*_t893 + _t2282 - _t2522*_t64 + _t2533*_t91 + _t261*_t895 + _t262*_t999 + _t354*_t899 + _t86*(_hc7[10]*_t354 + _hc7[12]*_t261 + _t2523*_t86 + _t2526*_t91 + _t2527)) + _t91*(_t1002*_t262 + _t1009*_t271 + _t1012*_t200 + _t200*_t906 + _t2307 + _t2533*_t86 + _t2534 - _t2543*_t64 + _t2549 + _t261*_t899 + _t354*_t910 + _t91*(_hc7[7]*_t261 + _t2531*_t86 + _t2544 + _t2547*_t91 + _t2548))) + (0.28e2 / 0.9e1)*_hc8[1]*_t122*_t131*_t161*_t17*_t19*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t313*_t54*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t336*_t53*_t7 + (0.8e1 / 0.9e1)*_hc8[2]*_t122*_t131*_t213*_t214*_t215*_t6 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t313*_t54*_t6 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t336*_t53*_t6 - _t1095*_t2670 - _t122*_t2672 - _t151*_t2672 - _t1927*_t2677 - _t1928*_t2677 - _t2340*_t2482 - _t2340*_t2483 - _t236*_t2667 - _t238*_t2667 - _t2472*_t731 - _t2475*_t418 - _t2477*_t2675 - _t2480*_t2675 - _t2486 - _t2639 - _t2668*_t417 - _t2668*_t419 - _t2669*_t731 - _t2671*_t731 - _t2673*_t733 - _t2674*_t733 - _t2678*_t417 - _t2678*_t419 - _t2679 - _t616*_t968) + 0.36e2*_t204*_t34*_t37*_t47*nb - _t2350*_t749 - 0.144e3*_t2354*na - _t2396*_t764 - _t2406*_t762 - _t2413*_t765 - _t247*_t2616 - _t247*_t734 - _t2474*_t732 - _t2584*na - _t2585*_t764 - _t2587*_t395 - _t2589*_t392 - _t2596*_t2682 - _t2608*_t780 - _t2612*_t395 - _t2614*_t385 - _t2680*_t373 - 0.144e3*_t2681 - _t2685 + 0.12e2*_t295*_t34*_t35*_t37*na + 0.24e2*_t295*_t34*_t37*_t69*na*nb - _t296*_t751 + 0.24e2*_t34*_t35*_t363*_t37*nb + 0.216e3*_t34*_t35*_t39*_t47*nb - _t386*_t748 - _t726*_t733 - _t730*_t733 - _t825 - _t969;
  const double d4F_dna2_dnb2 = 0.176e3*_hc2[1]*_t1*_t33*_t35*_t41*_t47*na*nb + 0.16e2*_hc2[1]*_t105*_t33*_t35*_t47*na*nb + 0.64e2*_hc2[1]*_t110*_t137*_t33*_t35*_t58*na*nb + 0.32e2*_hc2[1]*_t110*_t33*_t35*_t58*_t86*na*nb + 0.32e2*_hc2[1]*_t137*_t144*_t33*_t35*_t58*na*nb + 0.32e2*_hc2[1]*_t137*_t33*_t35*_t47*_t58*na + 0.64e2*_hc2[1]*_t137*_t33*_t35*_t47*_t58*nb + 0.96e2*_hc2[1]*_t137*_t33*_t47*_t58*_t69*na*nb + 0.64e2*_hc2[1]*_t144*_t33*_t35*_t58*_t86*na*nb + 0.16e2*_hc2[1]*_t262*_t33*_t35*_t47*_t58*na*nb + 0.16e2*_hc2[1]*_t33*_t35*_t432*_t47*_t58*na*nb + 0.64e2*_hc2[1]*_t33*_t35*_t47*_t58*_t86*na + 0.32e2*_hc2[1]*_t33*_t35*_t47*_t58*_t86*nb + 0.96e2*_hc2[1]*_t33*_t47*_t58*_t69*_t86*na*nb + 0.64e2*_hc2[2]*_t137*_t33*_t35*_t47*_t58*_t86*na*nb + 0.16e2*_hc2[2]*_t264*_t33*_t35*_t47*_t58*na*nb + 0.16e2*_hc2[2]*_t33*_t35*_t436*_t47*_t58*na*nb + 0.2e1*_hc8[0]*_t1073*_t54 + 0.2e1*_hc8[0]*_t1095*_t53 + 0.2e1*_hc8[0]*_t1163*_t54 + 0.2e1*_hc8[0]*_t1179*_t53 + 0.4e1*_hc8[0]*_t122*_t412 + 0.2e1*_hc8[0]*_t122*_t459 + 0.4e1*_hc8[0]*_t131*_t399 + 0.2e1*_hc8[0]*_t131*_t453 + 0.2e1*_hc8[0]*_t151*_t336 + 0.4e1*_hc8[0]*_t151*_t412 + 0.2e1*_hc8[0]*_t156*_t313 + 0.4e1*_hc8[0]*_t156*_t399 + (0.28e2 / 0.9e1)*_hc8[1]*_t122*_t161*_t17*_t19*_t54*_t7 + (0.28e2 / 0.9e1)*_hc8[1]*_t131*_t161*_t17*_t19*_t53*_t7 + (0.28e2 / 0.9e1)*_hc8[1]*_t151*_t161*_t17*_t19*_t54*_t7 + (0.28e2 / 0.9e1)*_hc8[1]*_t156*_t161*_t17*_t19*_t53*_t7 + (0.8e1 / 0.9e1)*_hc8[2]*_t122*_t213*_t214*_t215*_t54*_t6 + (0.8e1 / 0.9e1)*_hc8[2]*_t131*_t213*_t214*_t215*_t53*_t6 + (0.8e1 / 0.9e1)*_hc8[2]*_t151*_t213*_t214*_t215*_t54*_t6 + (0.8e1 / 0.9e1)*_hc8[2]*_t156*_t213*_t214*_t215*_t53*_t6 - 0.64e2*_t1*_t1047*_t2594 + 0.8e1*_t1033*_t34*_t35*_t37*na*nb - _t1048*_t2805 - _t1054*_t448 - _t1055*_t1062 - _t1055*_t1151 - _t1055*_t1153 - _t1055*_t1158 - _t1055*_t2754 - _t1064*_t2758 - _t1067*_t1108 - _t1067*_t2720 - _t1096*_t2806 - _t1097*_t2806 - _t1098*_t2806 - _t1099*_t2806 + 0.24e2*_t110*_t204*_t34*_t37*na*nb + 0.16e2*_t110*_t34*_t35*_t37 + 0.144e3*_t110*_t34*_t35*_t39*na*nb + 0.32e2*_t110*_t34*_t37*_t69*na + 0.16e2*_t110*_t34*_t37*_t69*nb - _t1101*_t247 - _t1101*_t381 - _t1104 - _t1108*_t1146 - _t1108*_t386 - _t1109*_t395 - _t1110 + 0.8e1*_t1140*_t34*_t35*_t37*na*nb - _t1144*_t2351 - _t1150*_t308 - _t1155*_t2758 - _t1160*_t2758 - _t1180*_t424 - _t1181*_t424 - _t1182*_t1186 - _t1184 - _t1186*_t732 - _t1197*_t2361 + 0.24e2*_t144*_t204*_t34*_t37*na*nb + 0.16e2*_t144*_t34*_t35*_t37 + 0.144e3*_t144*_t34*_t35*_t39*na*nb + 0.16e2*_t144*_t34*_t37*_t69*na + 0.32e2*_t144*_t34*_t37*_t69*nb - _t146*_t2718 + _t2*(0.2e1*_hc8[0]*_t1073*_t156 + 0.2e1*_hc8[0]*_t1095*_t151 + 0.2e1*_hc8[0]*_t1163*_t131 + 0.2e1*_hc8[0]*_t1179*_t122 + _hc8[0]*_t313*_t459 + _hc8[0]*_t336*_t453 + 0.4e1*_hc8[0]*_t399*_t412 + _hc8[0]*_t53*(-_hc1[1]*(-_t104*_t334 + _t1093*_t821 + _t1166*_t2446 + _t1169*_t951 + _t1172*_t262 - _t2429*(-_hc9[39]*_t808 + 0.4e1*_hc9[58]*_t1*_t137*_t58 + _t2774*_t86 - _t2781) + _t2550*_t403 + _t2640 - 0.560e3 / 0.27e2*_t2780 + _t2784 - _t329*(-_hc10[45]*_t104 - _hc10[45]*_t808 + (0.56e2 / 0.9e1)*_hc9[51]*_t137*_t161*_t7 + 0.4e1*_t1*_t1086*_t58 - _t2432 + _t2776*_t86 - _t2783) - _t334*_t808 + _t86*(-_hc0[55]*_t104 - _hc0[55]*_t808 + 0.4e1*_t1*_t1091*_t58 + (0.56e2 / 0.9e1)*_t1086*_t161*_t7 - _t2429*_t2774 - _t2443 - _t2777 + _t2779*_t86) - _t941*_t949) - _t1082*_t2788 - _t1094*_t1176 + (0.14e2 / 0.27e2)*_t11*_t13*_t161*_t317 + (0.28e2 / 0.27e2)*_t11*_t13*_t161*_t410 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1173 + _t1074*_t2788 + _t130*_t2790 + _t2792) - _t1173*_t320 - _t1175*_t335 - _t1177*_t200 - _t130*(_t1080*_t2788 + _t130*_t2787 + _t2785 + _t2791) - _t2666) + _hc8[0]*_t54*(_hc7[1]*(_t1113*_t251 + _t1122*_t31*_t866 + _t1124*_t251 + _t1125*_t990 - _t1128*_t2687 + _t1128*_t2690 - _t1219*_t2687 + _t1219*_t2690 + _t140*(0.6e1*_hc5[9]*_t1*_t39*_t86 - _hc5[9]*_t2698 + 0.2e1*_hc5[9]*_t58*_t86 + 0.4e1*_hc6[12]*_t1*_t135*_t58*_t85 - _hc6[9]*_t2698 - _t104*_t349 - _t1115*_t977 - _t2255*_t2696 - _t2261*_t268*_t430 - _t2267*_t432 - _t2268*_t434 - _t2274*_t2694 - _t2279*_t2695 - _t2281*_t434 - _t2502*_t821 - _t2508*_t976 - _t266*_t2697 - _t2699 - _t349*_t808) + _t2237 - 0.1729e4 / 0.1296e4*_t2238 - _t2241*_t2688 + _t2248*_t2689 - _t2493*_t254 - _t2504*_t254 - _t2505*_t2687 + _t2507*_t353 + _t251*_t869 + _t251*_t991 - _t2510*_t2687 + _t2510*_t353*_t875 + (0.91e2 / 0.108e3)*_t2513 + (0.91e2 / 0.108e3)*_t2514 - _t254*_t2693 - _t254*_t992 - 0.1729e4 / 0.1296e4*_t2686 + _t2691*_t874 + _t2692*_t993 + _t878*(0.6e1*_hc5[5]*_t1*_t39 + 0.2e1*_hc5[5]*_t58 - _hc6[5]*_t104 - _hc6[5]*_t808 + 0.4e1*_hc6[9]*_t1*_t135*_t58 - _t1115*_t821 - _t1117 - _t1120 - _t1121 - _t432*_t980)) + _t1005*_t821 + _t1014*_t2704 - _t104*_t273 + _t1129*_t277 + _t1130*_t262 + _t1133*_t271 + _t1134*_t998 + _t1135*_t200 - _t14*_t2552*_t397 + _t2550*_t355 + _t2554 + _t2717 - _t273*_t808 + _t2771 - _t64*(_hc7[16]*_t1129 - _hc7[19]*_t104 - _hc7[19]*_t808 + _t1003*_t821 + _t1012*_t2704 + _t2705*_t86 + _t2713*_t91 + _t2715) - _t843*_t919 + _t86*(_hc7[6]*_t1129 - _hc7[9]*_t104 - _hc7[9]*_t808 + _t1002*_t2704 + _t2700*_t86 + _t2703*_t91 + _t2706 + _t821*_t999) + _t91*(-_hc7[6]*_t104 - _hc7[6]*_t808 + _t1002*_t821 + _t1009*_t2704 + _t2703*_t86 + _t2707 + _t2710*_t91 + _t2714)) + (0.28e2 / 0.27e2)*_hc8[1]*_t122*_t131*_t161*_t17*_t19*_t7 + (0.56e2 / 0.27e2)*_hc8[1]*_t122*_t156*_t161*_t17*_t19*_t7 + (0.56e2 / 0.27e2)*_hc8[1]*_t131*_t151*_t161*_t17*_t19*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t151*_t156*_t161*_t17*_t19*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t313*_t54*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t336*_t53*_t7 + (0.56e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t399*_t54*_t7 + (0.56e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t412*_t53*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t453*_t54*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t459*_t53*_t7 + (0.8e1 / 0.27e2)*_hc8[2]*_t122*_t131*_t213*_t214*_t215*_t6 + (0.16e2 / 0.27e2)*_hc8[2]*_t122*_t156*_t213*_t214*_t215*_t6 + (0.16e2 / 0.27e2)*_hc8[2]*_t131*_t151*_t213*_t214*_t215*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t151*_t156*_t213*_t214*_t215*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t313*_t54*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t336*_t53*_t6 + (0.16e2 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t399*_t54*_t6 + (0.16e2 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t412*_t53*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t453*_t54*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t459*_t53*_t6 - _t1095*_t1653 - _t1179*_t1653 - _t1186*_t2673 - _t1186*_t2674 - _t1186*_t2798 - _t1186*_t2799 - _t1927*_t2801 - _t1928*_t2801 - _t236*_t2793 - _t238*_t2793 - _t2477*_t2800 - _t2480*_t2800 - _t2482*_t2802 - _t2483*_t2802 - _t2669*_t424 - _t2671*_t424 - _t2771 - _t2793*_t417 - _t2793*_t419 - _t2794*_t424 - _t2795*_t424 - _t2796*_t336 - _t2797*_t424 - _t2803*_t417 - _t2803*_t419 - _t2804) + 0.24e2*_t204*_t34*_t37*_t47*na + 0.24e2*_t204*_t34*_t37*_t47*nb - _t2336*_t247 - _t2336*_t381 - _t2361*_t2585 - _t2361*_t2737 - _t2361*_t765 - _t240*_t301 - _t240*_t305 - _t2403*_t395 - _t2406*_t779 - _t246*_t443 - _t2491*_t2753 - _t2492 - _t2555*_t2680 - _t2560*na - _t2578*_t286 - _t2582*_t308 - _t2586*_t2807 - _t2588*_t2807 - _t2632*_t2718 - 0.96e2*_t2681 - _t2718*_t2723 - _t2718*_t59 - _t2720*_t309 - _t2720*_t386 - _t2721*nb - _t2727*na - 0.32e2*_t2730*_t37 - _t2731*nb - _t2732*nb - _t2733*_t308 - _t2734*nb - _t2736*_t389 - _t2736*_t395 - _t2747*_t764 - _t2755*_t395 - _t2758*_t385 - _t2762*_t2807 + 0.8e1*_t295*_t34*_t35*_t37*na + 0.8e1*_t295*_t34*_t37*_t69*na*nb - _t299*_t446 - _t299*_t448 - _t301*_t451 - _t305*_t451 + 0.16e2*_t34*_t35*_t363*_t37*na + 0.16e2*_t34*_t35*_t363*_t37*nb + 0.8e1*_t34*_t35*_t37*_t442*nb + 0.144e3*_t34*_t35*_t39*_t47*na + 0.144e3*_t34*_t35*_t39*_t47*nb + 0.32e2*_t34*_t363*_t37*_t69*na*nb + 0.8e1*_t34*_t37*_t442*_t69*na*nb + 0.32e2*_t34*_t37*_t47*_t69 - _t424*_t726 - _t424*_t730;
  const double d4F_dna_dnb3 = 0.168e3*_hc2[1]*_t1*_t33*_t35*_t41*_t47*na*nb + 0.24e2*_hc2[1]*_t105*_t33*_t35*_t47*na*nb + 0.96e2*_hc2[1]*_t137*_t144*_t33*_t35*_t58*na*nb + 0.96e2*_hc2[1]*_t137*_t33*_t35*_t47*_t58*na + 0.144e3*_hc2[1]*_t137*_t33*_t47*_t58*_t69*na*nb + 0.48e2*_hc2[1]*_t33*_t35*_t432*_t47*_t58*na*nb + 0.48e2*_hc2[2]*_t33*_t35*_t436*_t47*_t58*na*nb + 0.3e1*_hc8[0]*_t1163*_t54 + 0.3e1*_hc8[0]*_t1179*_t53 + 0.3e1*_hc8[0]*_t122*_t459 + 0.3e1*_hc8[0]*_t131*_t453 + 0.6e1*_hc8[0]*_t151*_t412 + 0.6e1*_hc8[0]*_t156*_t399 + (0.14e2 / 0.3e1)*_hc8[1]*_t151*_t161*_t17*_t19*_t54*_t7 + (0.14e2 / 0.3e1)*_hc8[1]*_t156*_t161*_t17*_t19*_t53*_t7 + (0.4e1 / 0.3e1)*_hc8[2]*_t151*_t213*_t214*_t215*_t54*_t6 + (0.4e1 / 0.3e1)*_hc8[2]*_t156*_t213*_t214*_t215*_t53*_t6 - _t1048*_t2875 - 0.48e2*_t105*_t1145 + 0.12e2*_t1140*_t34*_t35*_t37*na*nb - _t1146*_t748 - _t1150*_t817 - _t1155*_t2614 - _t1158*_t780 - _t1160*_t2614 - _t118*_t1206 - _t118*_t1212 - _t1180*_t733 - _t1181*_t733 - _t1182*_t2474 - _t1194*_t2637 - _t1194*_t386 - _t1197*_t2413 - _t1215 - _t1241 - _t1243 - _t1244 + 0.36e2*_t144*_t204*_t34*_t37*na*nb + 0.24e2*_t144*_t34*_t35*_t37 + 0.216e3*_t144*_t34*_t35*_t39*na*nb + 0.48e2*_t144*_t34*_t37*_t69*na - _t145*_t2834 - _t148*_t2574 + _t2*(0.3e1*_hc8[0]*_t1163*_t156 + 0.3e1*_hc8[0]*_t1179*_t151 + _hc8[0]*_t122*_t1240 + _hc8[0]*_t1229*_t131 + 0.3e1*_hc8[0]*_t399*_t459 + 0.3e1*_hc8[0]*_t412*_t453 + _hc8[0]*_t53*(-_hc1[1]*(_hc0[35]*_t1029 + _t1172*_t2280 - _t2429*(_t137*_t2774 + _t2076*_t2772 + _t2857) + _t2784 - _t2831*_t403 + _t2856*_t86 + _t2860 - _t403*_t806) - _t1173*_t2864 - _t130*_t2863 - _t2865*_t407 - _t2866) + _hc8[0]*_t54*(_hc7[1]*(_t1122*_t2814 + _t1126*_t2692 - _t1128*_t868 - _t1219*_t868 + _t140*(-_hc5[5]*_t807 + 0.9e1*_hc5[9]*_t1*_t137*_t39 + 0.3e1*_hc5[9]*_t137*_t58 + 0.3e1*_hc6[12]*_t1*_t430*_t58 + 0.6e1*_hc6[5]*_t39 + 0.3e1*_hc6[9]*_t1*_t434*_t58 - 0.9e1*_t1*_t2508*_t39 - _t1119*_t2497 - _t1207*_t2266 - _t1208*_t885 - _t1214*_t2503 - _t1220*_t2261*_t85 - _t1225*_t2501 - _t2255*_t2809 - _t2496*_t2810 - _t2501*_t434 - _t2503*_t432 - 0.3e1*_t2508*_t58 - _t2699) + _t2515 - _t253*_t863 - _t254*_t2812 - 0.1729e4 / 0.864e3*_t2686 - 0.7e1 / 0.12e2*_t2688*_t77 - _t2693*_t867 - _t2808*_t78 + (0.91e2 / 0.144e3)*_t2811 - _t2813*_t78 + _t2815*_t353 + _t2816*_t878 + (0.91e2 / 0.144e3)*_t2817 - _t2819*_t78 + _t2820*_t353 + _t2821*_t2822 + _t2821*_t2823) + _hc7[5]*_t1029 + _t1129*_t2829 + _t1130*_t2280 + _t2717 + _t2825*_t86 + _t2828*_t91 + _t2830*_t354 - _t2831*_t355 + _t2832 + _t2853 - _t355*_t806) + (0.28e2 / 0.9e1)*_hc8[1]*_t151*_t156*_t161*_t17*_t19*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t453*_t54*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t459*_t53*_t7 + (0.8e1 / 0.9e1)*_hc8[2]*_t151*_t156*_t213*_t214*_t215*_t6 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t453*_t54*_t6 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t459*_t53*_t6 - _t1179*_t2670 - _t1240*_t616 - _t1927*_t2870 - _t1928*_t2870 - _t236*_t2668 - _t238*_t2668 - _t2477*_t2871 - _t2480*_t2871 - _t2482*_t837 - _t2483*_t837 - _t2667*_t417 - _t2667*_t419 - _t2679 - _t2794*_t731 - _t2795*_t731 - _t2797*_t731 - _t2798*_t733 - _t2799*_t733 - _t2804 - _t2853 - _t2867*_t731 - _t2868*_t731 - _t2869*_t418 - _t2872*_t417 - _t2872*_t419) + 0.36e2*_t204*_t34*_t37*_t47*na - 0.144e3*_t2555*_t58 - _t2616*_t381 - _t2682*_t2747 - _t2685 - _t2737*_t764 - _t2749*_t764 - _t2754*_t780 - _t2757*_t764 - _t2840*_t764 - 0.144e3*_t2873 + 0.24e2*_t34*_t35*_t363*_t37*na + 0.12e2*_t34*_t35*_t37*_t442*nb + 0.216e3*_t34*_t35*_t39*_t47*na + 0.24e2*_t34*_t37*_t442*_t69*na*nb - _t443*_t751 - _t448*_t820 - _t782 - _t970;
  const double d4F_dnb4 = 0.192e3*_hc2[1]*_t137*_t144*_t33*_t35*_t58*na*nb + 0.192e3*_hc2[1]*_t137*_t33*_t35*_t47*_t58*na + 0.192e3*_hc2[1]*_t137*_t33*_t47*_t58*_t69*na*nb + 0.96e2*_hc2[1]*_t33*_t35*_t432*_t47*_t58*na*nb + 0.96e2*_hc2[2]*_t33*_t35*_t436*_t47*_t58*na*nb + 0.4e1*_hc8[0]*_t1229*_t54 + 0.4e1*_hc8[0]*_t1240*_t53 + 0.12e2*_hc8[0]*_t151*_t459 + 0.12e2*_hc8[0]*_t156*_t453 + (0.56e2 / 0.9e1)*_hc8[1]*_t151*_t161*_t17*_t19*_t54*_t7 + (0.56e2 / 0.9e1)*_hc8[1]*_t156*_t161*_t17*_t19*_t53*_t7 + (0.16e2 / 0.9e1)*_hc8[2]*_t151*_t213*_t214*_t215*_t54*_t6 + (0.16e2 / 0.9e1)*_hc8[2]*_t156*_t213*_t214*_t215*_t53*_t6 - _t1048*_t2888 - _t1146*_t2888 - _t1147*_t2875 - _t1148*_t2875 - _t1180*_t2474 - _t1181*_t2474 - _t1182*_t2489 - _t1187*_t1209 - _t1187*_t1211 + 0.16e2*_t1203*_t34*_t35*_t37*na*nb - _t1214*_t2899 + 0.48e2*_t144*_t204*_t34*_t37*na*nb + 0.288e3*_t144*_t34*_t35*_t39*na*nb + 0.96e2*_t144*_t34*_t37*_t69*na - _t1595*_t2389*_t389 + _t2*(0.4e1*_hc8[0]*_t1229*_t156 + 0.4e1*_hc8[0]*_t1240*_t151 + 0.6e1*_hc8[0]*_t453*_t459 + _hc8[0]*_t53*(-_hc1[1]*(_hc0[35]*_t2877 + (0.6160e4 / 0.81e2)*_hc9[1]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t1172*_t2810 - 0.440e3 / 0.9e1*_t1230*_t1233*_t137 + (0.40e2 / 0.3e1)*_t1236*_t455*tb + _t137*_t2856 + _t2423 - _t2649*(_t137*_t2855 + _t2076*_t2854 + _t2896) + _t2860 + _t2885*_t403) - _t1239*_t2864 - _t155*_t2863 - _t2865*_t458 - _t2866) + _hc8[0]*_t54*(_hc7[1]*(_t1126*_t1127*_t139*_t875 + _t1218*_t257*_t2816 + _t1226*_t2814 + _t140*(-_t1115*_t1208 - _t1207*_t2508 - _t1225*_t2697 - _t1225*_t434*_t981 - (_t135 * _t135 * _t135 * _t135)*_t2261 - _t2255*_t2878 - _t2259*_t2877 + _t2260*_t2877 - _t2694*_t2695 - _t2695*_t2883 - _t2695*_t2884 - _t2697*_t434 - _t2697*(-_t2269 - _t2280) - _t2879*_t884 - _t2880*_t982 - _t2881*_t989 - _t2882*_t884 - (_t434 * _t434)*_t981) + _t2237 - _t2241*_t2808 - _t2241*_t2813 - _t2241*_t2819 - _t2245*_t2812 - 0.1729e4 / 0.648e3*_t2686 + (0.91e2 / 0.72e2)*_t2811 + _t2815*_t438 + (0.91e2 / 0.72e2)*_t2817 + _t2820*_t438 + _t2822*_t2876 + _t2823*_t2876) + _hc7[5]*_t2877 + _t1130*_t2810 + _t1227*_t2829 + _t137*_t2825 + _t141*_t2828 + _t2830*_t439 + _t2832 + _t2885*_t355 + _t2895) + (0.56e2 / 0.9e1)*_hc8[1]*_t151*_t156*_t161*_t17*_t19*_t7 + (0.28e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t453*_t54*_t7 + (0.28e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t459*_t53*_t7 + (0.16e2 / 0.9e1)*_hc8[2]*_t151*_t156*_t213*_t214*_t215*_t6 + (0.8e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t453*_t54*_t6 + (0.8e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t459*_t53*_t6 - _t1186*_t2869 - _t1240*_t2476 - _t1927*_t2897 - _t1928*_t2897 - _t2471*_t417 - _t2471*_t419 - _t2474*_t2867 - _t2474*_t2868 - _t2486 - _t2895 - _t2898*_t417 - _t2898*_t419) + 0.48e2*_t204*_t34*_t37*_t47*na - _t2381*_t443 - _t2413*_t2747 - _t2413*_t2749 - _t2413*_t2838 - _t2413*_t2840 - _t2415*_t381 - _t2487*_t2555 - _t2487*_t2719 - _t2492 - 0.192e3*_t2873 - _t2891*_t446 - _t2891*_t448 - _t2899*_t432 + 0.48e2*_t34*_t35*_t37*_t442*na + 0.288e3*_t34*_t35*_t39*_t47*na + 0.48e2*_t34*_t37*_t442*_t69*na*nb;
  const double d4F_dna3_dgaa = _t3046;
  const double d4F_dna3_dgab = -_t1330*_t3112 - _t1335*_t3112 + _t1403*_t3035 - _t1410*_t733 - _t1411*_t733 - _t1412*_t733 - _t1414*_t2406 + 0.3e1*_t1456 - _t1469*_t2482 - _t1469*_t2483 + 0.3e1*_t1475 + 0.3e1*_t1476 - _t160*_t3075 - _t165*_t3111 - _t171*_t3108 + _t2*((0.2e1 / 0.3e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t313*_t463 + 0.3e1*_hc8[0]*_t122*_t1474 + 0.3e1*_hc8[0]*_t131*_t1455 + _hc8[0]*_t183*_t968 + 0.3e1*_hc8[0]*_t313*_t573 + 0.3e1*_hc8[0]*_t336*_t567 + _hc8[0]*_t53*(-_hc1[1]*(_t1238*_t1471 + _t1468*_t913 - _t1469*_t958 + _t2981*_t950 + _t2983 + _t3092 - _t329*(-_t1469*_t1775 + _t2980 + _t3087*_t86 + _t3089) + _t86*(-_t1469*_t957 + _t2976 - _t3087*_t329 + _t3088 + _t86*(_hc10[68]*_t162*_t5*_t86 - _t3085))) + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1473 + _t130*_t3099 + _t2998 + _t3094 + _t572*_t929 - _t64*(_hc1[10]*_t572 + _t2991 + _t3095)) - _t130*(_t130*(_t3003 + _t3102 + _t3103) + _t3004 - _t3099*_t64 + _t3100 + _t3104 + _t572*_t935) - _t1461*_t923 - _t1464*_t924 - _t1473*_t2664 - _t2971 - _t3084 - _t572*_t937) + _hc8[0]*_t54*(_hc7[1]*(-_t1313*_t867 + _t2511*_t2903 + _t259*_t2906 + (0.91e2 / 0.144e3)*_t2901 - _t2903*_t868 + _t2907*_t90 + _t2908*_t31 + _t3047) + _t1433*_t2551 + _t1436*_t913 + _t1439*_t914 + _t1441*_t923 + _t2308*_t559 + _t2327*_t559 + _t3069 + _t3083 + _t558*_t912 - _t64*(_hc7[16]*_t1433 + _t2310*_t559 + _t2319*_t559 + _t3051*_t86 + _t3059*_t91 + _t3063 + _t558*_t906 - _t64*(_hc7[26]*_t558 + _t2312*_t559 + _t2313*_t559 + _t3064)) + _t86*(_hc7[6]*_t1433 + _t2300*_t559 + _t2305*_t559 + _t3049 - _t3051*_t64 + _t3055*_t91 + _t558*_t899 + _t86*(_hc7[10]*_t558 + _t2296*_t559 + _t2297*_t559 + _t3052)) + _t91*(_t2322*_t559 + _t2326*_t559 + _t3055*_t86 + _t3056 - _t3059*_t64 + _t3060 + _t558*_t910 + _t91*(_t2324*_t559 + _t2325*_t559 + _t3061 + _t3062))) + (0.14e2 / 0.9e1)*_hc8[1]*_t122*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.2e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t336*_t5 + (0.14e2 / 0.9e1)*_hc8[1]*_t131*_t161*_t162*_t17*_t19*_t53 + (0.14e2 / 0.9e1)*_hc8[1]*_t131*_t161*_t17*_t183*_t19*_t7 + (0.1e1 / 0.2e1)*_hc8[1]*_t131*_t162*_t17*_t19*_t313*_t5 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t53*_t573*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t54*_t567*_t7 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t19*_t5*_t53*_t968 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t19*_t5*_t54*_t921 + (0.5e1 / 0.3e1)*_hc8[2]*_t122*_t213*_t214*_t215*_t54 + (0.4e1 / 0.9e1)*_hc8[2]*_t131*_t183*_t213*_t214*_t215*_t6 + (0.5e1 / 0.3e1)*_hc8[2]*_t131*_t213*_t214*_t215*_t53 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t53*_t573*_t6 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t54*_t567*_t6 + (0.2e1 / 0.9e1)*_hc8[3]*_t122*_t41*_t54*_t7*_t828 + (0.2e1 / 0.9e1)*_hc8[3]*_t131*_t41*_t53*_t7*_t828 - _t1368*_t3011 - _t1368*_t3014 - _t1455*_t3015 - _t1469*_t3016 - _t1474*_t2670 - _t183*_t2672 - _t3007 - _t3017*_t567 - _t3018*_t573 - 0.14e2 / 0.9e1*_t3019 - 0.4e1 / 0.9e1*_t3021 - _t3031*_t726 - _t3031*_t730 - _t3083 - _t3105*_t732 - _t3107) - _t238*_t3105 + _t3028*_t567 + _t3029*_t573 - 0.2e1 / 0.3e1*_t3030 + _t3032 + (0.4e1 / 0.3e1)*_t3034 + _t3070*_t47 + _t3071*na + _t3074*na - _t3077*_t3080 - _t3078*_t3110 + _t3078*_t3113 + _t3109*_t726 + _t3109*_t730 + _t3115;
  const double d4F_dna3_dgbb = _t3046;
  const double d4F_dna2_dnb_dgaa = _t3207;
  const double d4F_dna2_dnb_dgab = _t1109*_t541 - _t1186*_t1410 - _t1186*_t1411 - _t1186*_t1412 - _t1187*_t1414 - 0.16e2 / 0.3e1*_t1300 + _t1407*_t2361 + _t1478 + _t1633 + _t2*((0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t313*_t463 + _hc8[0]*_t1095*_t183 + 0.2e1*_hc8[0]*_t122*_t1576 + 0.2e1*_hc8[0]*_t131*_t1567 + _hc8[0]*_t1455*_t156 + _hc8[0]*_t1474*_t151 + _hc8[0]*_t313*_t610 + _hc8[0]*_t336*_t607 + 0.2e1*_hc8[0]*_t399*_t573 + 0.2e1*_hc8[0]*_t412*_t567 + _hc8[0]*_t53*(-_hc1[1]*(-_t1088*_t1469 + _t1468*_t261 + _t1471*_t951 + _t1568*_t262 + _t1569*_t951 + _t2982 + _t3092 + _t3191 + _t3241 - _t329*(0.2e1*_t3188 + _t3243*_t86 + _t3245) + _t86*(0.2e1*_t3185 + _t3242*_t86 + _t3244)) - _t1082*_t572 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1571 + _t1074*_t572 + _t130*_t3235 + _t3173 + _t3236) - _t130*(_t1080*_t572 + _t130*_t3239 + _t3180 + _t3237 + _t3240) - _t1461*_t200 - _t1464*_t407 - _t1473*_t409 - _t1571*_t320 - _t1573*_t335 - _t1574*_t200 - _t3084 - _t3168) + _hc8[0]*_t54*(_hc7[1]*(-_t1313*_t78 + _t1485*_t2690 - _t2506*_t2903 + _t2509*_t2903 + _t259*_t3119 + (0.91e2 / 0.216e3)*_t2901 + _t31*_t3117 + _t3118*_t90 + _t3208 + _t3209) + _t1014*_t558 + _t1433*_t358 + _t1436*_t261 + _t1439*_t354 + _t1441*_t200 + _t1542*_t277 + _t1543*_t262 + _t1545*_t271 + _t1547*_t200 + _t2534*_t559 + _t2549*_t559 + _t3069 + _t3233 - _t64*(_hc7[16]*_t1542 + _hc7[20]*_t3213 + _t1012*_t558 + _t2535*_t559 + _t3214*_t86 + _t3220*_t91 + _t3222) + _t86*(_hc7[10]*_t3213 + _hc7[6]*_t1542 + _t1002*_t558 + _t2528*_t559 + _t3210*_t86 + _t3212*_t91 + _t3215) + _t91*(_hc7[7]*_t3213 + _t1009*_t558 + _t2544*_t559 + _t3212*_t86 + _t3216 + _t3218*_t91 + _t3221)) + (0.1e1 / 0.6e1)*_hc8[1]*_t1073*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.6e1)*_hc8[1]*_t1095*_t162*_t17*_t19*_t5*_t53 + (0.28e2 / 0.27e2)*_hc8[1]*_t122*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.3e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t412*_t5 + (0.28e2 / 0.27e2)*_hc8[1]*_t131*_t161*_t162*_t17*_t19*_t53 + (0.28e2 / 0.27e2)*_hc8[1]*_t131*_t161*_t17*_t183*_t19*_t7 + (0.1e1 / 0.3e1)*_hc8[1]*_t131*_t162*_t17*_t19*_t399*_t5 + (0.1e1 / 0.6e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t336*_t5 + (0.14e2 / 0.27e2)*_hc8[1]*_t156*_t161*_t17*_t183*_t19*_t7 + (0.1e1 / 0.6e1)*_hc8[1]*_t156*_t162*_t17*_t19*_t313*_t5 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t573*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t610*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t567*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t607*_t7 + (0.10e2 / 0.9e1)*_hc8[2]*_t122*_t213*_t214*_t215*_t54 + (0.8e1 / 0.27e2)*_hc8[2]*_t131*_t183*_t213*_t214*_t215*_t6 + (0.10e2 / 0.9e1)*_hc8[2]*_t131*_t213*_t214*_t215*_t53 + (0.4e1 / 0.27e2)*_hc8[2]*_t156*_t183*_t213*_t214*_t215*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t573*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t6*_t610 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t567*_t6 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t6*_t607 + (0.4e1 / 0.27e2)*_hc8[3]*_t122*_t41*_t54*_t7*_t828 + (0.4e1 / 0.27e2)*_hc8[3]*_t131*_t41*_t53*_t7*_t828 - _t1419*_t732 - _t1455*_t3194 - _t1474*_t616 - _t1582*_t730 - _t1627*_t732 - _t183*_t3195 - 0.28e2 / 0.27e2*_t3019 - 0.8e1 / 0.27e2*_t3021 - _t3193 - _t3196*_t567 - _t3197*_t573 - _t3233 - _t3247 - _t3248 - _t547*_t726 - _t547*_t730 - _t550*_t727) - _t238*_t3249 - _t2482*_t3250 - _t2483*_t3250 - 0.4e1 / 0.9e1*_t3030 + (0.8e1 / 0.9e1)*_t3034 - _t3251*_t508 + _t3251*_t512 + _t3254;
  const double d4F_dna2_dnb_dgbb = _t3207;
  const double d4F_dna_dnb2_dgaa = _t3294;
  const double d4F_dna_dnb2_dgab = -_t1186*_t1579 - _t1186*_t1580 - _t1186*_t1581 - _t1187*_t1549 + _t1431 - 0.16e2 / 0.3e1*_t1499 + _t1650 + _t2*((0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t453*_t463 + _hc8[0]*_t1179*_t183 + _hc8[0]*_t122*_t1646 + _hc8[0]*_t131*_t1643 + 0.2e1*_hc8[0]*_t151*_t1576 + 0.2e1*_hc8[0]*_t156*_t1567 + 0.2e1*_hc8[0]*_t399*_t610 + 0.2e1*_hc8[0]*_t412*_t607 + _hc8[0]*_t453*_t573 + _hc8[0]*_t459*_t567 + _hc8[0]*_t53*(-_hc1[1]*(0.4e1*_t1*_t1568*_t58 - 0.2e1*_t1516 + (0.56e2 / 0.9e1)*_t1569*_t161*_t7 + (0.56e2 / 0.9e1)*_t161*_t162*_t405 - _t3090 - _t3091 - _t3279*_t3303 - _t3304 - _t3305 + _t3306*_t86) - _t1175*_t572 - _t1176*_t1571 - _t130*_t3308 - _t1573*_t2788 - _t3288 - _t3309) + _hc8[0]*_t54*(_hc7[1]*(-_t1593*_t78 + _t2821*_t3119 + _t31*_t3255 + _t3116 + _t3209 - _t3256*_t78 + _t3257*_t90 + (0.91e2 / 0.216e3)*_t3295 + _t3296*_t353) + _t1133*_t558 + _t1134*_t1542 + _t1543*_t821 + _t1545*_t2704 - _t1546 + _t2707*_t559 - 0.1e1 / 0.2e1*_t3263 + _t3297*_t86 + _t3299*_t91 + _t3300 + _t3302) + (0.1e1 / 0.6e1)*_hc8[1]*_t1163*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.6e1)*_hc8[1]*_t1179*_t162*_t17*_t19*_t5*_t53 + (0.1e1 / 0.6e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t459*_t5 + (0.14e2 / 0.27e2)*_hc8[1]*_t131*_t161*_t17*_t183*_t19*_t7 + (0.1e1 / 0.6e1)*_hc8[1]*_t131*_t162*_t17*_t19*_t453*_t5 + (0.28e2 / 0.27e2)*_hc8[1]*_t151*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.3e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t412*_t5 + (0.28e2 / 0.27e2)*_hc8[1]*_t156*_t161*_t162*_t17*_t19*_t53 + (0.28e2 / 0.27e2)*_hc8[1]*_t156*_t161*_t17*_t183*_t19*_t7 + (0.1e1 / 0.3e1)*_hc8[1]*_t156*_t162*_t17*_t19*_t399*_t5 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t573*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t53*_t610*_t7 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t567*_t7 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t607*_t7 + (0.4e1 / 0.27e2)*_hc8[2]*_t131*_t183*_t213*_t214*_t215*_t6 + (0.10e2 / 0.9e1)*_hc8[2]*_t151*_t213*_t214*_t215*_t54 + (0.8e1 / 0.27e2)*_hc8[2]*_t156*_t183*_t213*_t214*_t215*_t6 + (0.10e2 / 0.9e1)*_hc8[2]*_t156*_t213*_t214*_t215*_t53 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t573*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t6*_t610 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t567*_t6 + (0.8e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t6*_t607 + (0.4e1 / 0.27e2)*_hc8[3]*_t151*_t41*_t54*_t7*_t828 + (0.4e1 / 0.27e2)*_hc8[3]*_t156*_t41*_t53*_t7*_t828 - _t1180*_t1582 - _t1180*_t547 - _t1181*_t1582 - _t1181*_t547 - _t1182*_t1419 - _t1182*_t1627 - _t1643*_t3194 - _t1646*_t616 - _t183*_t3293 - _t2796*_t610 - 0.28e2 / 0.27e2*_t3198 - _t3200 - _t3202*_t607 - 0.8e1 / 0.27e2*_t3246 - _t3248 - _t3292 - _t3302) + _t2361*_t3301 + _t2736*_t541 - _t3249*_t417 - _t3249*_t419 - _t3251*_t585 + _t3251*_t588 + _t3254 - _t3310*_t417 - _t3310*_t419 + (0.8e1 / 0.9e1)*_t3311;
  const double d4F_dna_dnb2_dgbb = _t3294;
  const double d4F_dnb3_dgaa = _t3342;
  const double d4F_dnb3_dgab = _t1180*_t3109 + _t1181*_t3109 + _t1194*_t1387 + _t1242*_t607 - _t1403*_t165*_t3326 - _t1498*_t3078 + _t1502*_t3078 - _t1549*_t2406 - _t1579*_t733 - _t1580*_t733 - _t1581*_t733 + _t1595*_t3070 - _t160*_t3078 + 0.3e1*_t1644 + 0.3e1*_t1647 + 0.3e1*_t1648 + _t1649 - _t171*_t3348 + _t2*((0.2e1 / 0.3e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t453*_t463 + _hc8[0]*_t1240*_t183 + 0.3e1*_hc8[0]*_t151*_t1646 + 0.3e1*_hc8[0]*_t156*_t1643 + 0.3e1*_hc8[0]*_t453*_t610 + 0.3e1*_hc8[0]*_t459*_t607 + _hc8[0]*_t53*(-_hc1[1]*(_t1228*_t1568 + _t1238*_t1569 + _t137*_t3306 + _t3092 + _t3190*_t950 - _t3304 - _t3305 + _t3331) - _t1175*_t609 - _t1176*_t1645 - _t155*_t3308 - _t1573*_t2862 - _t3309 - _t3332) + _hc8[0]*_t54*(_hc7[1]*(_t1218*_t3257 - _t1593*_t867 + _t2876*_t3119 + _t3047 + _t31*_t3313 - _t3256*_t867 + (0.91e2 / 0.144e3)*_t3295 + _t3296*_t438) + _t1133*_t601 + _t1134*_t1634 + _t1228*_t1543 + _t137*_t3297 + _t141*_t3299 + _t1545*_t2824 + _t2826*_t559 + _t2827*_t559 + _t3300 + _t3346) + (0.1e1 / 0.6e1)*_hc8[1]*_t1229*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.6e1)*_hc8[1]*_t1240*_t162*_t17*_t19*_t5*_t53 + (0.14e2 / 0.9e1)*_hc8[1]*_t151*_t161*_t162*_t17*_t19*_t54 + (0.1e1 / 0.2e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t459*_t5 + (0.14e2 / 0.9e1)*_hc8[1]*_t156*_t161*_t162*_t17*_t19*_t53 + (0.14e2 / 0.9e1)*_hc8[1]*_t156*_t161*_t17*_t183*_t19*_t7 + (0.1e1 / 0.2e1)*_hc8[1]*_t156*_t162*_t17*_t19*_t453*_t5 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t53*_t610*_t7 + (0.14e2 / 0.9e1)*_hc8[1]*_t161*_t17*_t19*_t54*_t607*_t7 + (0.5e1 / 0.3e1)*_hc8[2]*_t151*_t213*_t214*_t215*_t54 + (0.4e1 / 0.9e1)*_hc8[2]*_t156*_t183*_t213*_t214*_t215*_t6 + (0.5e1 / 0.3e1)*_hc8[2]*_t156*_t213*_t214*_t215*_t53 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t53*_t6*_t610 + (0.4e1 / 0.9e1)*_hc8[2]*_t213*_t214*_t215*_t54*_t6*_t607 + (0.2e1 / 0.9e1)*_hc8[3]*_t151*_t41*_t54*_t7*_t828 + (0.2e1 / 0.9e1)*_hc8[3]*_t156*_t41*_t53*_t7*_t828 - _t1180*_t3031 - _t1180*_t3337 - _t1181*_t3031 - _t1181*_t3337 - _t1182*_t3105 - _t1182*_t3347 - _t1643*_t3015 - _t1646*_t2670 - _t183*_t3336 - _t3107 - 0.14e2 / 0.9e1*_t3198 - 0.4e1 / 0.9e1*_t3246 - _t3334 - _t3338*_t607 - _t3339*_t610 - _t3346) + _t2275*_t3341 - _t3105*_t417 - _t3105*_t419 + _t3115 + (0.4e1 / 0.3e1)*_t3311 + _t3315*_t93 - _t3321*_t93 - _t3322*_t93 + _t3340*_t610 - _t3343*_t587 - _t3347*_t417 - _t3347*_t419;
  const double d4F_dnb3_dgbb = _t3342;
  const double d4F_dna3_dta = (0.4e1 / 0.3e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t122*_t17*_t19*_t65*_t7*_t9 + 0.6e1*_hc8[0]*_t122*_t621 + 0.3e1*_hc8[0]*_t1664*_t53 - _t186*_t3108 + _t2*(_t132*(-_hc1[1]*(_hc9[39]*_t945 + _t1656*_t913 + _t2426*_t9 + _t86*(_t2427*_t9 - _t86*_t962 + _t86*(_hc9[67]*_t86*_t9 - _t962) + _t959) - _t940 - _t948) + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1657 + _t130*_t3355 + _t185*_t2461 + _t3350 + _t620*_t929 - _t64*(_hc1[10]*_t620 + _t185*_t2456 + _t3351)) - _t130*(_t130*(_t3358 + _t3359 + _t3360) - _t3355*_t64 + _t3356 + _t3357 + _t3361 + _t620*_t935) - _t1657*_t2664 - _t1659*_t923 - _t1663*_t924 - _t185*_t2469 - _t3349 - _t620*_t937) - _t1664*_t2670 + _t1664*_t3362 - _t186*_t3006 + _t186*_t3366 - _t3018*_t621 + _t3044*_t3364 - _t3044*_t3365 + _t3108*_t621 + _t3363*_t3364 - _t3363*_t3365 + _t3369) - _t3364*_t733 - _t3372;
  const double d4F_dna3_dtb = (0.4e1 / 0.3e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t122*_t17*_t19*_t65*_t7 + 0.6e1*_hc8[0]*_t122*_t628 + 0.3e1*_hc8[0]*_t1680*_t53 - _t189*_t3108 + _t2*(_t132*(-_hc1[1]*(_t3374*_t913 + _t626*_t810 + _t86*(_hc9[66]*_t10*_t264 + _t1672*_t262)) + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1673 + _t130*_t3380 + _t188*_t2461 + _t3375 + _t627*_t929 - _t64*(_hc1[10]*_t627 + _t188*_t2456 + _t3376)) - _t130*(_t130*(_t3383 + _t3384 + _t3385) - _t3380*_t64 + _t3381 + _t3382 + _t3386 + _t627*_t935) - _t1673*_t2664 - _t1675*_t923 - _t1679*_t924 - _t188*_t2469 - _t3373 - _t627*_t937) - _t1680*_t2670 + _t1680*_t3362 - _t189*_t3006 + _t189*_t3366 - _t3018*_t628 + _t3044*_t3387 - _t3044*_t3388 + _t3108*_t628 + _t3363*_t3387 - _t3363*_t3388 + _t3389) - _t3387*_t733 - _t3392;
  const double d4F_dna2_dnb_dta = _t1186*_t3365 + _t132*_t1664 + _t1380*_t621 - _t1665 - _t1703 + _t186*_t2796 + _t2*(_t1271*_t3403 - _t1271*_t3406 + _t132*(-_hc1[1]*(-_t1084 + _t137*_t959 + _t1656*_t261 + _t2641*_t9 + _t2643*_t9 + _t86*(_hc9[67]*_t137*_t619 - _t137*_t962 + _t2642*_t9)) - _t1082*_t620 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1685 + _t1074*_t620 + _t130*_t3395 + _t185*_t2653 + _t3396) - _t130*(_t1080*_t620 + _t130*_t3400 + _t3397 + _t3401 + _t3402) - _t1657*_t409 - _t1659*_t200 - _t1663*_t407 - _t1685*_t320 - _t1688*_t335 - _t1689*_t200 - _t185*_t2663 - _t3349) + _t1380*_t1691 + _t1381*_t633 + _t1664*_t597 - _t1664*_t616 + _t1667*_t3403 - _t1667*_t3406 - _t186*_t3192 + _t313*_t3407 - _t3197*_t621 + _t3252*_t621 + _t3364*_t3404 + _t3364*_t3405 - _t3365*_t3404 - _t3365*_t3405 + _t3409) - _t2476*_t621 + _t3410;
  const double d4F_dna2_dnb_dtb = _t1186*_t3388 + _t132*_t1680 + _t1380*_t628 - _t1681 - _t1707 + _t189*_t2796 + _t2*(_t1271*_t3422 - _t1271*_t3423 + _t132*(-_hc1[1]*(_t1692*_t262 + _t261*_t3374 + _t626*_t977 + _t86*(_t1672*_t261 + _t3411*_t86)) - _t1082*_t627 + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1693 + _t1074*_t627 + _t130*_t3414 + _t188*_t2653 + _t3415) - _t130*(_t1080*_t627 + _t130*_t3419 + _t3416 + _t3420 + _t3421) - _t1673*_t409 - _t1675*_t200 - _t1679*_t407 - _t1693*_t320 - _t1696*_t335 - _t1697*_t200 - _t188*_t2663 - _t3373) + _t1380*_t1699 + _t1381*_t637 + _t1667*_t3422 - _t1667*_t3423 + _t1680*_t597 - _t1680*_t616 - _t189*_t3192 + _t313*_t3424 - _t3197*_t628 + _t3252*_t628 + _t3387*_t3404 + _t3387*_t3405 - _t3388*_t3404 - _t3388*_t3405 + _t3425) - _t2476*_t628 + _t3426;
  const double d4F_dna_dnb2_dta = _t1186*_t3406 + _t132*_t1701 + _t1618*_t633 - _t1666 - _t1702 + _t186*_t3197 + _t2*(_t1271*_t3364 - _t1271*_t3365 + _t132*(-_hc1[1]*(0.4e1*_hc9[58]*_t1*_t137*_t58*_t9 - _t1167 - _t2781*_t9 + _t3428*_t86 - _t631*_t808) - _t1175*_t620 - _t1176*_t1685 - _t130*_t3431 - _t1688*_t2788 - _t185*_t2785 - _t3432) + _t1618*_t1691 + _t1619*_t621 + _t1667*_t3364 - _t1667*_t3365 + _t1701*_t534 - _t1701*_t616 - _t186*_t3291 - _t2796*_t633 + _t3252*_t633 + _t3403*_t3404 + _t3403*_t3405 - _t3404*_t3406 - _t3405*_t3406 + _t3407*_t453 + _t3409) - _t2476*_t633 + _t3410;
  const double d4F_dna_dnb2_dtb = _t1186*_t3423 + _t132*_t1705 + _t1618*_t637 - _t1682 - _t1706 + _t189*_t3197 + _t2*(_t1271*_t3387 - _t1271*_t3388 + _t132*(-_hc1[1]*(0.4e1*_t1*_t1692*_t58 - _t104*_t626 + _t3433*_t86 - _t626*_t808) - _t1175*_t627 - _t1176*_t1693 - _t130*_t3436 - _t1696*_t2788 - _t188*_t2785 - _t3437) + _t1618*_t1699 + _t1619*_t628 + _t1667*_t3387 - _t1667*_t3388 + _t1705*_t534 - _t1705*_t616 - _t189*_t3291 - _t2796*_t637 + _t3252*_t637 + _t3404*_t3422 - _t3404*_t3423 + _t3405*_t3422 - _t3405*_t3423 + _t3424*_t453 + _t3425) - _t2476*_t637 + _t3426;
  const double d4F_dnb3_dta = (0.4e1 / 0.3e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t151*_t17*_t19*_t65*_t7*_t9 + 0.6e1*_hc8[0]*_t151*_t633 + 0.3e1*_hc8[0]*_t1701*_t53 - _t186*_t3348 + _t2*(_t132*(-_hc1[1]*(_t137*_t3428 + _t2076*_t3427 + _t2857*_t9) - _t1175*_t632 - _t1176*_t1700 - _t155*_t3431 - _t1688*_t2862 - _t185*_t2861 - _t3432) - _t1701*_t2670 + _t1701*_t3438 - _t186*_t3333 + _t186*_t3439 + _t3044*_t3403 - _t3044*_t3406 - _t3339*_t633 + _t3348*_t633 + _t3363*_t3403 - _t3363*_t3406 + _t3369) - _t3372 - _t3403*_t733;
  const double d4F_dnb3_dtb = (0.4e1 / 0.3e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t151*_t17*_t19*_t65*_t7 + 0.6e1*_hc8[0]*_t151*_t637 + 0.3e1*_hc8[0]*_t1705*_t53 - _t189*_t3348 + _t2*(_t132*(-_hc1[1]*(_hc9[36]*_t1234 + _t10*_t2896 + _t1228*_t1692 - _t1232 - _t1237 + _t137*_t3433) - _t1175*_t636 - _t1176*_t1704 - _t155*_t3436 - _t1696*_t2862 - _t188*_t2861 - _t3437) - _t1705*_t2670 + _t1705*_t3438 - _t189*_t3333 + _t189*_t3439 + _t3044*_t3422 - _t3044*_t3423 - _t3339*_t637 + _t3348*_t637 + _t3363*_t3422 - _t3363*_t3423 + _t3389) - _t3392 - _t3422*_t733;
  const double d4F_dna2_dgaa2 = _t3606;
  const double d4F_dna2_dgaa_dgab = _t3706;
  const double d4F_dna2_dgaa_dgbb = _t3606;
  const double d4F_dna2_dgab2 = -_t1295*_t3795 - _t1380*_t667 + _t1410*_t3771 + _t1411*_t3771 + _t1412*_t3771 + _t1418*_t3770 + _t1757*_t1858 + _t1794*_t3793 + _t1799*_t3770 - 0.4e1 / 0.3e1*_t1822 - 0.4e1*_t1843 + 0.2e1*_t1880 + 0.2e1*_t1885 + 0.2e1*_t1886 + _t2*(-_t1186*_t3768 + _t122*_t3567*_t3776 + _t132*(_hc10[15]*_hc1[2]*_t335*_t5*_t641 - _hc1[1]*(_hc9[51]*_t198*_t262*_t645 - _t1471*_t3751 - _t329*(-_t3519 + _t3750) + (0.4e1 / 0.3e1)*_t332*_t641*_t65 - _t3521 - _t3752 + _t86*(-_t3514 + _t3515 + _t3749)) + (0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[6]*_t1882 + _t3098*_t3754 - _t3539 + _t3540 + _t3541 + _t3762) - _t130*(_t3103*_t3754 - _t3525 + _t3526 + _t3527 + _t3753 + _t3760) - _t1464*_t3761 - _t1882*_t320 - _t3104*_t3754 - _t3545 - _t3546 - _t3764) + _t1377*_t695 + _t1379*_t1879 + _t1380*_t1884 - _t1410*_t3249 - _t1410*_t3310 - _t1411*_t3249 - _t1411*_t3310 - _t1412*_t3249 - _t1412*_t3310 + _t1423*_t3775 + _t1474*_t3769 + _t1474*_t696 - _t1477*_t670 + _t1479*_t3678 - _t1653*_t1884 + _t1737*_t3778 + _t1842*_t3765 - _t1855*_t2477 - _t1855*_t2480 - _t1879*_t3201 - _t1970*_t730 + _t2199*_t726 + _t2199*_t730 - 0.1e1 / 0.9e1*_t236*_t3556 + _t2482*_t3772 + _t2483*_t3772 - _t3196*_t695 - _t3554 - _t3555 + _t3560 + _t3564*_t3770 - _t3565*_t698 - _t3668*_t3766 + _t3676*_t3771 + _t3677*_t3771 + (0.1e1 / 0.3e1)*_t3679 + _t3716 + _t3717 - _t3718 + _t3719 + _t3720 - _t3721 - _t3723 + _t3725 + _t3726 - _t3727 - _t3728 + _t3730 - _t3732 + _t3733 + _t3734 + _t3736 + _t3737 - _t3739 - _t3740 - _t3741 - _t3742 - 0.1e1 / 0.9e1*_t3767 + _t3773*_t3774 + _t3778*_t3779 + _t3792 + _t55*(_hc7[1]*((0.7e1 / 0.36e2)*_t25*_t26*_t641*_t77*_t80*_t89 - _t259*_t3443 - _t31*_t3609 - _t3707) + _t1439*_t3714 + _t1866*_t277 - _t1867*_t902 - _t1867*_t911 + _t1868*_t3060 + _t1869*_t2322 + _t1869*_t2326 - _t3716 - _t3717 + _t3718 - _t3719 - _t3720 + _t3721 + _t3723 - _t3725 - _t3726 + _t3727 + _t3728 - _t3730 + _t3732 - _t3733 - _t3734 - _t3736 - _t3737 + _t3739 + _t3740 + _t3741 + _t3742 + _t3748 - _t64*(_hc7[16]*_t1866 - _t1867*_t904 - _t1867*_t905 + _t1868*_t3058 + _t1869*_t2316 + _t1869*_t2317 + _t3715) + _t86*(_hc7[6]*_t1866 - _t1867*_t897 - _t1867*_t898 + _t1868*_t3054 + _t1869*_t2302 + _t1869*_t2303 + _t3710) + _t91*(-_t1867*_t908 - _t1867*_t909 + _t1868*_t3062 + _t1869*_t2324 + _t1869*_t2325 + _t3711 + _t3713)) - _t697*_t727) - _t236*_t3794 - _t238*_t3794 - _t3729*_t508 + _t3729*_t512 + _t3731*_t508 - _t3731*_t512 + _t3765*_t684 - _t3793*_t662 + _t3799;
  const double d4F_dna2_dgab_dgbb = _t3706;
  const double d4F_dna2_dgbb2 = _t3606;
  const double d4F_dna_dnb_dgaa2 = _t3854;
  const double d4F_dna_dnb_dgaa_dgab = _t3884;
  const double d4F_dna_dnb_dgaa_dgbb = _t3854;
  const double d4F_dna_dnb_dgab2 = _t1899 + _t1972 + _t2*(_hc10[15]*_hc1[1]*_hc8[0]*_t399*_t5*_t641 + (0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t122*_t17*_t19*_t463*_t645 + (0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t151*_t17*_t19*_t463*_t645 + (0.4e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t463*_t567 + (0.4e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t19*_t463*_t607 + (0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[2]*_t105*_t122*_t162*_t214*_t215 + (0.2e1 / 0.9e1)*_hc10[15]*_hc1[1]*_hc8[2]*_t105*_t151*_t162*_t214*_t215 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[25]*_t105*_t122*_t162*_t17*_t19 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[25]*_t105*_t151*_t162*_t17*_t19 + (0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t105*_t122*_t162*_t17*_t19*_t665 + (0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t105*_t151*_t162*_t17*_t19*_t665 + _hc8[0]*_t122*_t1966 + _hc8[0]*_t131*_t1963 + _hc8[0]*_t151*_t1884 + _hc8[0]*_t156*_t1879 + 0.2e1*_hc8[0]*_t1576*_t183 + _hc8[0]*_t412*_t695 + _hc8[0]*_t53*(_hc10[15]*_hc1[2]*_t407*_t5*_t641 - _hc1[1]*(0.2e1*_hc9[51]*_t1*_t645*_t832 - 0.2e1*_t3827 + _t3900*_t86 - _t3901) - _t130*_t3903 - _t1573*_t3761 - _t1882*_t409 - _t3237*_t3754 - _t3838 - _t3839 - _t3904) + _hc8[0]*_t54*(_hc7[1]*(-_t31*_t3857 - _t3608 - _t3707 - _t3856*_t90 - _t3885) - _t1006*_t1867 + _t1545*_t3714 + _t1866*_t358 + _t1868*_t3216 + _t1869*_t2544 - 0.1e1 / 0.6e1*_t3805 + (0.1e1 / 0.24e2)*_t3809 + _t3886*_t86 + _t3888*_t91 + _t3889 + _t3899) + 0.2e1*_hc8[0]*_t567*_t610 + 0.2e1*_hc8[0]*_t573*_t607 + (0.1e1 / 0.3e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t610 + (0.2e1 / 0.9e1)*_hc8[1]*_t122*_t17*_t19*_t54*_t641*_t65 + (0.1e1 / 0.3e1)*_hc8[1]*_t131*_t162*_t17*_t19*_t5*_t607 + (0.2e1 / 0.9e1)*_hc8[1]*_t131*_t17*_t19*_t53*_t641*_t65 + (0.1e1 / 0.3e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t573 + (0.2e1 / 0.9e1)*_hc8[1]*_t151*_t17*_t19*_t54*_t641*_t65 + (0.1e1 / 0.3e1)*_hc8[1]*_t156*_t162*_t17*_t19*_t5*_t567 + (0.2e1 / 0.9e1)*_hc8[1]*_t156*_t17*_t19*_t53*_t641*_t65 + (0.1e1 / 0.3e1)*_hc8[1]*_t1567*_t162*_t17*_t19*_t5*_t54 + (0.1e1 / 0.3e1)*_hc8[1]*_t1576*_t162*_t17*_t19*_t5*_t53 + (0.28e2 / 0.27e2)*_hc8[1]*_t161*_t162*_t17*_t183*_t19*_t54 + (0.14e2 / 0.27e2)*_hc8[1]*_t161*_t17*_t19*_t54*_t695*_t7 + (0.1e1 / 0.3e1)*_hc8[1]*_t162*_t17*_t183*_t19*_t412*_t5 + (0.1e1 / 0.12e2)*_hc8[2]*_t122*_t156*_t198*_t214*_t215*_t645 + (0.1e1 / 0.12e2)*_hc8[2]*_t131*_t151*_t198*_t214*_t215*_t645 + (0.10e2 / 0.9e1)*_hc8[2]*_t183*_t213*_t214*_t215*_t54 + (0.1e1 / 0.12e2)*_hc8[2]*_t198*_t214*_t215*_t399*_t54*_t645 + (0.1e1 / 0.12e2)*_hc8[2]*_t198*_t214*_t215*_t412*_t53*_t645 + (0.7e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t53*_t54*_t645 + (0.4e1 / 0.27e2)*_hc8[2]*_t213*_t214*_t215*_t54*_t6*_t695 + (0.19e2 / 0.54e2)*_hc8[3]*_t162*_t41*_t53*_t54*_t828 + (0.4e1 / 0.27e2)*_hc8[3]*_t183*_t41*_t54*_t7*_t828 + (0.1e1 / 0.81e2)*_hc8[4]*_t17*_t2485*_t3143*_t53*_t54 - _t1096*_t1970 - _t1097*_t1970 - _t1098*_t1970 - _t1099*_t1970 - _t131*_t3909 - _t1410*_t1419 - _t1410*_t1627 - _t1411*_t1419 - _t1411*_t1627 - _t1412*_t1419 - _t1412*_t1627 - _t1419*_t1579 - _t1419*_t1580 - _t1419*_t1581 - _t156*_t3909 - _t1579*_t1627 - _t1580*_t1627 - _t1581*_t1627 - _t1879*_t3194 - _t1884*_t616 - _t1963*_t3194 - _t1966*_t616 - _t3670 - _t3671 - _t3674 - _t3675 - _t3747 - _t3766*_t3876 - _t3768*_t424 - _t3780 - _t3781 - _t3782 - _t3784 - _t3785 - _t3786 - _t3787 - _t3789 - _t3790 - _t3791 - _t3845 - _t3846 - _t3899 - _t3905 - _t3906 - _t3907 - _t3908 - _t3910*_t424 - _t3911*_t399) + _t3799;
  const double d4F_dna_dnb_dgab_dgbb = _t3884;
  const double d4F_dna_dnb_dgbb2 = _t3854;
  const double d4F_dnb2_dgaa2 = _t3946;
  const double d4F_dnb2_dgaa_dgab = _t3969;
  const double d4F_dnb2_dgaa_dgbb = _t3946;
  const double d4F_dnb2_dgab2 = _t1579*_t3771 + _t1580*_t3771 + _t1581*_t3771 - _t1587*_t3795 - _t161*_t3891*_t679 - _t1618*_t667 + _t1794*_t3997 + _t1858*_t652*na + _t1927*_t3770 + _t1928*_t3770 - 0.4e1*_t1949 + 0.2e1*_t1964 + 0.2e1*_t1967 + 0.2e1*_t1968 + _t2*(_hc8[1]*_t1950*_t3775 + _hc8[2]*_t1182*_t3770 - _t1180*_t1970 + _t1180*_t2199 - _t1181*_t1970 + _t1181*_t2199 - _t1182*_t3794 - _t1186*_t3910 + _t132*(_hc10[15]*_hc1[2]*_t458*_t5*_t641 - _hc1[1]*(_hc9[51]*_t198*_t432*_t645 + _t137*_t3900 - _t3901 - _t3927) - _t155*_t3903 - 0.2e1*_t1573*_t609 - _t1965*_t409 - _t3307*_t3754 - _t3904 - _t3929 - _t3930) + _t1479*_t3965 + _t151*_t3567*_t3776 + _t151*_t3771*_t610 + _t156*_t3771*_t607 - _t1579*_t3249 - _t1579*_t3310 - _t1580*_t3249 - _t1580*_t3310 - _t1581*_t3249 - _t1581*_t3310 + _t1616*_t695 + _t1618*_t1966 + _t1646*_t3769 + _t1646*_t696 - _t1653*_t1966 + _t1737*_t3996 - _t1927*_t3993 - _t1928*_t3993 + _t1948*_t3991 - _t1963*_t3201 + _t1963*_t461 - _t3202*_t695 - _t3766*_t3963 + _t3773*_t3995 + _t3779*_t3996 + _t3792 + _t3796 - _t3933 - _t3934 + _t3935 - _t3938*_t698 + (0.1e1 / 0.3e1)*_t3966 + _t3970 - _t3971 + _t3972 + _t3973 - _t3974 - _t3975 + _t3976 + _t3977 - _t3978 - _t3979 + _t3980 - _t3981 + _t3983 + _t3984 + _t3985 + _t3986 - _t3987 - _t3988 - _t3989 - _t3990 - _t3992*_t417 - _t3992*_t419 + _t3994*_t417 + _t3994*_t419 + _t55*(_hc7[1]*(-_t1218*_t3856 + (0.7e1 / 0.36e2)*_t139*_t25*_t26*_t641*_t77*_t80 - _t31*_t3947 - _t3707) - _t1131*_t1867 - _t1132*_t1867 + _t137*_t3886 + _t141*_t3888 + 0.2e1*_t1545*_t601 + _t1868*_t3298 + _t1869*_t2708 + _t1869*_t2709 + _t1956*_t358 - _t3796 + _t3889 - _t3970 + _t3971 - _t3972 - _t3973 + _t3974 + _t3975 - _t3976 - _t3977 + _t3978 + _t3979 - _t3980 + _t3981 - _t3983 - _t3984 - _t3985 - _t3986 + _t3987 + _t3988 + _t3989 + _t3990)) - _t3729*_t585 + _t3729*_t588 + _t3731*_t585 - _t3731*_t588 - _t3794*_t417 - _t3794*_t419 + _t3799 + _t3991*_t684 - _t3997*_t662;
  const double d4F_dnb2_dgab_dgbb = _t3969;
  const double d4F_dnb2_dgbb2 = _t3946;
  const double d4F_dna2_dgaa_dta = _t4016;
  const double d4F_dna2_dgaa_dtb = _t4026;
  const double d4F_dna2_dgab_dta = -_t1380*_t2203 + _t1479*_t3364 - _t186*_t1889 - _t186*_t3570 + _t2*((0.4e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t122*_t17*_t19*_t463*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t122*_t162*_t17*_t19*_t65*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t567*_t65*_t7*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[2]*_hc9[5]*_t122*_t214*_t215*_t463*_t9 + 0.2e1*_hc8[0]*_t122*_t2011 + _hc8[0]*_t1664*_t183 + _hc8[0]*_t53*((0.1e1 / 0.6e1)*_t11*_t13*_t5*(_t170*_t3354 + _t185*_t3098 + _t4001 + _t4028) - _t130*(_t170*_t3360 + _t4003 + _t4029 + _t4030) - _t1464*_t620 - _t1663*_t572 - _t170*_t3361 - _t185*_t3104 - _t3999 - _t4027) + 0.2e1*_hc8[0]*_t567*_t621 + (0.1e1 / 0.3e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t621 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t1664*_t17*_t19*_t5*_t53 - _t1653*_t2011 - _t185*_t4034 - _t186*_t3668 - _t186*_t4035 - _t4031*_t621 - _t4032*_t621 - _t4033*_t621 - _t4040) + 0.2e1*_t2012 + 0.2e1*_t2013 + _t4042;
  const double d4F_dna2_dgab_dtb = -_t1380*_t2207 + _t1479*_t3387 - _t1889*_t189 - _t189*_t3570 + _t2*((0.4e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t122*_t17*_t19*_t463 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t122*_t162*_t17*_t19*_t65 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t567*_t65*_t7 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t122*_t214*_t215*_t463 + 0.2e1*_hc8[0]*_t122*_t2022 + _hc8[0]*_t1680*_t183 + _hc8[0]*_t53*((0.1e1 / 0.6e1)*_t11*_t13*_t5*(_t170*_t3378 + _t170*_t3379 + _t188*_t3098 + _t4044) - _t130*(_t170*_t3384 + _t170*_t3385 + _t4045 + _t4046) - _t1464*_t627 - _t1679*_t572 - _t170*_t3386 - _t188*_t3104 - _t4018 - _t4043) + 0.2e1*_hc8[0]*_t567*_t628 + (0.1e1 / 0.3e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t628 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t1680*_t17*_t19*_t5*_t53 - _t1653*_t2022 - _t188*_t4034 - _t189*_t3668 - _t189*_t4035 - _t4031*_t628 - _t4032*_t628 - _t4033*_t628 - _t4049) + 0.2e1*_t2023 + 0.2e1*_t2024 + _t4051;
  const double d4F_dna2_dgbb_dta = _t4016;
  const double d4F_dna2_dgbb_dtb = _t4026;
  const double d4F_dna_dnb_dgaa_dta = _t4058;
  const double d4F_dna_dnb_dgaa_dtb = _t4065;
  const double d4F_dna_dnb_dgab_dta = _t2*((0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t567*_t65*_t7*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t607*_t65*_t7*_t9 + _hc8[0]*_t122*_t2042 + _hc8[0]*_t151*_t2011 + _hc8[0]*_t1691*_t183 + _hc8[0]*_t53*(-_t130*_t4067 - _t1573*_t620 - _t1688*_t572 - _t170*_t3401 - _t185*_t3237 - _t4054 - _t4068) + _hc8[0]*_t567*_t633 + _hc8[0]*_t607*_t621 + (0.1e1 / 0.6e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t633 + (0.1e1 / 0.6e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t621 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t1691*_t17*_t19*_t5*_t53 - _t185*_t4069 - _t186*_t3876 - _t186*_t4070 - _t2003*_t621 - _t2003*_t633 - _t2011*_t616 - _t2042*_t616 - _t4008 - _t4040 - _t4071) + _t2017 + _t2049 + _t4042;
  const double d4F_dna_dnb_dgab_dtb = _t2*((0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t567*_t65*_t7 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t607*_t65*_t7 + _hc8[0]*_t122*_t2050 + _hc8[0]*_t151*_t2022 + _hc8[0]*_t1699*_t183 + _hc8[0]*_t53*(-_t130*_t4073 - _t1573*_t627 - _t1696*_t572 - _t170*_t3420 - _t188*_t3237 - _t4062 - _t4074) + _hc8[0]*_t567*_t637 + _hc8[0]*_t607*_t628 + (0.1e1 / 0.6e1)*_hc8[1]*_t122*_t162*_t17*_t19*_t5*_t637 + (0.1e1 / 0.6e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t628 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t1699*_t17*_t19*_t5*_t53 - _t188*_t4069 - _t189*_t3876 - _t189*_t4070 - _t2003*_t628 - _t2003*_t637 - _t2022*_t616 - _t2050*_t616 - _t4022 - _t4049 - _t4075) + _t2026 + _t2054 + _t4051;
  const double d4F_dna_dnb_dgbb_dta = _t4058;
  const double d4F_dna_dnb_dgbb_dtb = _t4065;
  const double d4F_dnb2_dgaa_dta = _t4079;
  const double d4F_dnb2_dgaa_dtb = _t4081;
  const double d4F_dnb2_dgab_dta = _t1479*_t3403 - _t1618*_t2203 - _t186*_t1969 - _t186*_t3942 + _t2*((0.4e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t151*_t17*_t19*_t463*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t151*_t162*_t17*_t19*_t65*_t9 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t19*_t607*_t65*_t7*_t9 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[2]*_hc9[5]*_t151*_t214*_t215*_t463*_t9 + 0.2e1*_hc8[0]*_t151*_t2042 + _hc8[0]*_t1701*_t183 + _hc8[0]*_t53*(-_t155*_t4067 - _t1573*_t632 - _t1688*_t609 - _t170*_t3430 - _t185*_t3307 - _t4068 - _t4076) + 0.2e1*_hc8[0]*_t607*_t633 + (0.1e1 / 0.3e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t633 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t1701*_t19*_t5*_t53 - _t1653*_t2042 - _t185*_t4082 - _t186*_t3963 - _t186*_t4083 - _t4031*_t633 - _t4032*_t633 - _t4033*_t633 - _t4040) + 0.2e1*_t2043 + 0.2e1*_t2044 + _t4042;
  const double d4F_dnb2_dgab_dtb = _t1479*_t3422 - _t1618*_t2207 - _t189*_t1969 - _t189*_t3942 + _t2*((0.4e1 / 0.9e1)*_hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t151*_t17*_t19*_t463 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t151*_t162*_t17*_t19*_t65 + (0.4e1 / 0.9e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t607*_t65*_t7 + (0.2e1 / 0.9e1)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t151*_t214*_t215*_t463 + 0.2e1*_hc8[0]*_t151*_t2050 + _hc8[0]*_t1705*_t183 + _hc8[0]*_t53*(-_t155*_t4073 - _t1573*_t636 - _t1696*_t609 - _t170*_t3435 - _t188*_t3307 - _t4074 - _t4080) + 0.2e1*_hc8[0]*_t607*_t637 + (0.1e1 / 0.3e1)*_hc8[1]*_t151*_t162*_t17*_t19*_t5*_t637 + (0.1e1 / 0.6e1)*_hc8[1]*_t162*_t17*_t1705*_t19*_t5*_t53 - _t1653*_t2050 - _t188*_t4082 - _t189*_t3963 - _t189*_t4083 - _t4031*_t637 - _t4032*_t637 - _t4033*_t637 - _t4049) + 0.2e1*_t2051 + 0.2e1*_t2052 + _t4051;
  const double d4F_dnb2_dgbb_dta = _t4079;
  const double d4F_dnb2_dgbb_dtb = _t4081;
  const double d4F_dna2_dta2 = -_t1380*_t716 + _t2*((0.4e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t122*_t17*_t19*_t65*_t7*_t713*_t714 + 0.2e1*_hc8[0]*_t122*_t2058 + _hc8[0]*_t53*((0.1e1 / 0.6e1)*_t11*_t13*_t5*(_t2057*_t3353 + _t2995*_t715 + _t4086) - _t130*(_t2057*_t3359 + _t4088 + _t4089) - _t1663*_t4087 - _t2057*_t3357 - _t2468*_t715 - _t4085) - _t1381*_t716 - _t1653*_t2058 - _t4091) + 0.2e1*_t2059 + _t4084;
  const double d4F_dna2_dta_dtb = -_t1380*_t719 + _t2*((0.4e1 / 0.9e1)*_hc1[2]*_hc8[1]*_hc9[1]*_hc9[5]*_t10*_t122*_t17*_t19*_t65*_t7*_t9 + 0.2e1*_hc8[0]*_t122*_t2065 + _hc8[0]*_t53*((0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[7]*_t4095 + _t188*_t3353 + _t188*_t3354 + _t4094) - _t130*(_t4096 + _t4097 + _t4098 + _t4099) - _t1663*_t627 - _t1679*_t620 - _t185*_t3382 - _t188*_t3357 - _t188*_t3361 - _t4093) - _t1381*_t719 - _t1653*_t2065 - _t4101) + 0.2e1*_t2066 + _t4092;
  const double d4F_dna2_dtb2 = -_t1380*_t724 + _t2*((0.4e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t122*_t17*_t19*_t65*_t7*_t721*_t722 + 0.2e1*_hc8[0]*_t122*_t2073 + _hc8[0]*_t53*((0.1e1 / 0.6e1)*_t11*_t13*_t5*(_hc1[7]*_t2072 + _t2995*_t723 + _t4104) - _t130*(_t4105 + _t4106 + _t4107) - 0.2e1*_t1679*_t627 - _t2085*_t3382 - _t2468*_t723 - _t4103) - _t1381*_t724 - _t1653*_t2073 - _t4109) + 0.2e1*_t2074 + _t4102;
  const double d4F_dna_dnb_dta2 = _t2*((0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t122*_t17*_t19*_t65*_t7*_t713*_t714 + (0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t151*_t17*_t19*_t65*_t7*_t713*_t714 + _hc8[0]*_t122*_t2079 + _hc8[0]*_t151*_t2058 + _hc8[0]*_t53*(-_t130*_t4113 - _t1688*_t4087 - _t2057*_t3397 - _t2659*_t715 - _t4114) - _t1530*_t716 - _t2058*_t616 - _t2079*_t616 - _t4091) + _t2060 + _t2081 + _t4084;
  const double d4F_dna_dnb_dta_dtb = _t2*((0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_hc9[1]*_hc9[5]*_t10*_t122*_t17*_t19*_t65*_t7*_t9 + (0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_hc9[1]*_hc9[5]*_t10*_t151*_t17*_t19*_t65*_t7*_t9 + _hc8[0]*_t122*_t2082 + _hc8[0]*_t151*_t2065 + _hc8[0]*_t53*(-_t130*_t4118 - _t1688*_t627 - _t1696*_t620 - _t185*_t3416 - _t188*_t3397 - _t188*_t3401 - _t4119) - _t1530*_t719 - _t2065*_t616 - _t2082*_t616 - _t4101) + _t2067 + _t2084 + _t4092;
  const double d4F_dna_dnb_dtb2 = _t2*((0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t122*_t17*_t19*_t65*_t7*_t721*_t722 + (0.2e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t151*_t17*_t19*_t65*_t7*_t721*_t722 + _hc8[0]*_t122*_t2086 + _hc8[0]*_t151*_t2073 + _hc8[0]*_t53*(-_t130*_t4121 - _t2085*_t3416 - _t2659*_t723 - _t4122*_t627 - _t4123) - _t1530*_t724 - _t2073*_t616 - _t2086*_t616 - _t4109) + _t2075 + _t2088 + _t4102;
  const double d4F_dnb2_dta2 = -_t1618*_t716 + _t2*((0.4e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t151*_t17*_t19*_t65*_t7*_t713*_t714 + 0.2e1*_hc8[0]*_t151*_t2079 + _hc8[0]*_t53*(-_t155*_t4113 - 0.2e1*_t1688*_t632 - _t2057*_t3429 - _t2786*_t715 - _t4114) - _t1619*_t716 - _t1653*_t2079 - _t4091) + 0.2e1*_t2080 + _t4084;
  const double d4F_dnb2_dta_dtb = -_t1618*_t719 + _t2*((0.4e1 / 0.9e1)*_hc1[2]*_hc8[1]*_hc9[1]*_hc9[5]*_t10*_t151*_t17*_t19*_t65*_t7*_t9 + 0.2e1*_hc8[0]*_t151*_t2082 + _hc8[0]*_t53*(-_t155*_t4118 - _t1688*_t636 - _t1696*_t632 - _t185*_t3434 - _t188*_t3429 - _t188*_t3430 - _t4119) - _t1619*_t719 - _t1653*_t2082 - _t4101) + 0.2e1*_t2083 + _t4092;
  const double d4F_dnb2_dtb2 = -_t1618*_t724 + _t2*((0.4e1 / 0.9e1)*_hc1[2]*_hc8[1]*_t151*_t17*_t19*_t65*_t7*_t721*_t722 + 0.2e1*_hc8[0]*_t151*_t2086 + _hc8[0]*_t53*(-_t155*_t4121 - _t2085*_t3434 - _t2786*_t723 - _t4122*_t636 - _t4123) - _t1619*_t724 - _t1653*_t2086 - _t4109) + 0.2e1*_t2087 + _t4102;
  const double d4F_dna_dgaa3 = _t4244;
  const double d4F_dna_dgaa2_dgab = _t4297;
  const double d4F_dna_dgaa2_dgbb = _t4244;
  const double d4F_dna_dgaa_dgab2 = _t4331;
  const double d4F_dna_dgaa_dgab_dgbb = _t4297;
  const double d4F_dna_dgaa_dgbb2 = _t4244;
  const double d4F_dna_dgab3 = _t2*(_t131*_t4360 + _t132*(0.3e1*_hc10[15]*_hc1[2]*_t5*_t572*_t641 - _hc1[1]*(0.3e1*_hc10[45]*_t2099*_t5*_t86 - 0.3e1*_t4185 - _t4351) + 0.3e1*_hc1[2]*_hc9[25]*_t130*_t198*_t2095 + 0.3e1*_hc1[3]*_t130*_t198*_t2095*_t665 - 0.3e1*_t2105*_t319 - _t2162*_t934 - _t3753*_t4352 - _t4188 - 0.3e1*_t4268 - 0.3e1*_t4269 - _t4353) - _t1410*_t2165 + _t1410*_t4361 - _t1411*_t2165 + _t1411*_t4361 - _t1412*_t2165 + _t1412*_t4361 - _t1740*_t4362 + _t1884*_t2164 + _t1884*_t4359 - _t1988*_t2162 - _t2105*_t4354 - _t2116*_t4362 + _t2166*_t573 + _t2167*_t338 + _t2188*_t573 + _t236*_t4357 + _t238*_t4357 - _t2477*_t4288 - _t2480*_t4288 + _t2482*_t4358 + _t2483*_t4358 + _t3109*_t4322 + _t3362*_t4356 - _t4150 - _t4156 + _t4160 - _t4203 + _t4207*_t4354 - 0.1e1 / 0.4e1*_t4220 - 0.3e1*_t4278 - 0.3e1*_t4279 + 0.3e1*_t4280 - _t4287 - _t4317*_t4355 + _t4323 + _t4335 + _t4340 + _t4341 + _t4343 - _t4344 - _t4345 + _t4365 + _t55*(_hc7[1]*(_t4129*_t4333 + _t4332) - _t1438*_t4334 + _t2250*_t4139 + _t2250*_t4141 + _t2324*_t4339 + _t2325*_t4339 + _t3062*_t4338 + _t3711*_t4337 + _t4150 + _t4156 - _t4160 - _t4335 - _t4336*_t908 - _t4336*_t909 - _t4340 - _t4341 - _t4343 + _t4344 + _t4345 + _t4350)) - _t2168;
  const double d4F_dna_dgab2_dgbb = _t4331;
  const double d4F_dna_dgab_dgbb2 = _t4297;
  const double d4F_dna_dgbb3 = _t4244;
  const double d4F_dnb_dgaa3 = _t4403;
  const double d4F_dnb_dgaa2_dgab = _t4434;
  const double d4F_dnb_dgaa2_dgbb = _t4403;
  const double d4F_dnb_dgaa_dgab2 = _t4450;
  const double d4F_dnb_dgaa_dgab_dgbb = _t4434;
  const double d4F_dnb_dgaa_dgbb2 = _t4403;
  const double d4F_dnb_dgab3 = _t2*(_t132*(0.3e1*_hc10[15]*_hc1[2]*_t5*_t609*_t641 - _hc1[1]*(0.3e1*_hc10[45]*_t137*_t2099*_t5 - _t4351 - 0.3e1*_t4384) + 0.3e1*_hc1[2]*_hc9[25]*_t155*_t198*_t2095 + 0.3e1*_hc1[3]*_t155*_t198*_t2095*_t665 - _t1079*_t2162 - 0.3e1*_t2105*_t408 - _t3902*_t4352 - _t4353 - _t4385 - 0.3e1*_t4417 - 0.3e1*_t4418) + _t156*_t4360 - _t1579*_t2165 + _t1579*_t4361 - _t1580*_t2165 + _t1580*_t4361 - _t1581*_t2165 + _t1581*_t4361 - _t1740*_t4461 - _t1927*_t4460 - _t1928*_t4460 + _t1966*_t2164 + _t1966*_t4359 - _t2030*_t2162 - _t2105*_t4458 - _t2116*_t4461 + _t2166*_t610 + _t2167*_t415 + _t2188*_t610 + _t3109*_t4446 + _t3438*_t4356 + _t417*_t4357 + _t417*_t4459 + _t419*_t4357 + _t419*_t4459 + _t4207*_t4458 - _t4355*_t4443 + _t4365 - _t4372 - _t4376 + _t4380 - _t4396 - 0.1e1 / 0.4e1*_t4402 - 0.3e1*_t4424 - 0.3e1*_t4425 + 0.3e1*_t4426 - _t4432 + _t4448 + _t4451 + _t4453 + _t4454 + _t4455 - _t4456 - _t4457 + _t55*(_hc7[1]*(_t4332 + _t4333*_t4366) - _t1007*_t4336 - _t1008*_t4336 - _t1544*_t4334 + _t2545*_t4339 + _t2546*_t4339 + _t3217*_t4338 + _t356*_t4452 + _t357*_t4452 + _t3887*_t4337 + _t4350 + _t4372 + _t4376 - _t4380 - _t4451 - _t4453 - _t4454 - _t4455 + _t4456 + _t4457)) - _t2168;
  const double d4F_dnb_dgab2_dgbb = _t4450;
  const double d4F_dnb_dgab_dgbb2 = _t4434;
  const double d4F_dnb_dgbb3 = _t4403;
  const double d4F_dna_dgaa2_dta = _t4490;
  const double d4F_dna_dgaa2_dtb = _t4505;
  const double d4F_dna_dgaa_dgab_dta = _t4514;
  const double d4F_dna_dgaa_dgab_dtb = _t4518;
  const double d4F_dna_dgaa_dgbb_dta = _t4490;
  const double d4F_dna_dgaa_dgbb_dtb = _t4505;
  const double d4F_dna_dgab2_dta = _t2*(_t132*(_hc10[15]*_hc1[2]*_t5*_t620*_t641 + _hc10[15]*_hc1[3]*_hc9[5]*_t130*_t5*_t641*_t9 - _t185*_t3753 - _t3754*_t4030 - _t4462 - _t4463 - _t4465 - _t4466 - _t4519) - _t186*_t4317 - _t186*_t4521 + _t186*_t4522 - _t1889*_t2203 + _t2011*_t3769 + _t2011*_t696 + _t2154*_t621 + _t2199*_t3364 - _t2199*_t3365 - _t2200*_t4523 + _t2204*_t621 - _t4468 - _t4471 + _t4472 - _t4520*_t621 + _t4528) - _t2205;
  const double d4F_dna_dgab2_dtb = _t2*(_t132*(_hc10[15]*_hc1[2]*_hc9[36]*_t10*_t5*_t641*_t86 + _hc10[15]*_hc1[3]*_hc9[1]*_t10*_t130*_t5*_t641 - _t188*_t3753 - _t3754*_t4046 - _t4492 - _t4493 - _t4494 - _t4495 - _t4529) - _t1889*_t2207 - _t189*_t4317 - _t189*_t4521 + _t189*_t4522 + _t2022*_t3769 + _t2022*_t696 + _t2154*_t628 + _t2199*_t3387 - _t2199*_t3388 + _t2204*_t628 - _t2206*_t4523 - _t4497 - _t4498 + _t4499 - _t4520*_t628 + _t4531) - _t2208;
  const double d4F_dna_dgab_dgbb_dta = _t4514;
  const double d4F_dna_dgab_dgbb_dtb = _t4518;
  const double d4F_dna_dgbb2_dta = _t4490;
  const double d4F_dna_dgbb2_dtb = _t4505;
  const double d4F_dnb_dgaa2_dta = _t4547;
  const double d4F_dnb_dgaa2_dtb = _t4557;
  const double d4F_dnb_dgaa_dgab_dta = _t4561;
  const double d4F_dnb_dgaa_dgab_dtb = _t4562;
  const double d4F_dnb_dgaa_dgbb_dta = _t4547;
  const double d4F_dnb_dgaa_dgbb_dtb = _t4557;
  const double d4F_dnb_dgab2_dta = _t2*(_t132*(_hc10[15]*_hc1[2]*_hc9[39]*_t137*_t5*_t641*_t9 + _hc10[15]*_hc1[3]*_hc9[5]*_t155*_t5*_t641*_t9 - _t185*_t3902 - _t3754*_t4066 - _t4519 - _t4533 - _t4534 - _t4535 - _t4536) - _t186*_t4443 - _t186*_t4563 - _t1969*_t2203 + _t1970*_t3406 + _t2042*_t3769 + _t2042*_t696 + _t2154*_t633 + _t2199*_t3403 - _t2199*_t3406 - _t2200*_t4564 + _t2204*_t633 - _t4520*_t633 + _t4528 - _t4537 - _t4540 + _t4541) - _t2205;
  const double d4F_dnb_dgab2_dtb = _t2*(_t132*(_hc10[15]*_hc1[2]*_t5*_t636*_t641 + _hc10[15]*_hc1[3]*_hc9[1]*_t10*_t155*_t5*_t641 - _t188*_t3902 - _t3754*_t4072 - _t4529 - _t4548 - _t4549 - _t4551 - _t4552) - _t189*_t4443 - _t189*_t4563 - _t1969*_t2207 + _t1970*_t3423 + _t2050*_t3769 + _t2050*_t696 + _t2154*_t637 + _t2199*_t3422 - _t2199*_t3423 + _t2204*_t637 - _t2206*_t4564 - _t4520*_t637 + _t4531 - _t4553 - _t4554 + _t4555) - _t2208;
  const double d4F_dnb_dgab_dgbb_dta = _t4561;
  const double d4F_dnb_dgab_dgbb_dtb = _t4562;
  const double d4F_dnb_dgbb2_dta = _t4547;
  const double d4F_dnb_dgbb2_dtb = _t4557;
  const double d4F_dna_dgaa_dta2 = _t4571;
  const double d4F_dna_dgaa_dta_dtb = _t4574;
  const double d4F_dna_dgaa_dtb2 = _t4578;
  const double d4F_dna_dgab_dta2 = _t2*(_t132*(-_t170*_t4089 - _t2057*_t4003 - _t3103*_t715 - _t4579) - _t1842*_t716 - _t2015*_t716 + _t2058*_t684 + _t2058*_t710 - _t4580*_t715 + _t4582) - _t2219;
  const double d4F_dna_dgab_dta_dtb = _t2*(_t132*(-_t170*_t4097 - _t170*_t4098 - _t170*_t4099 - _t188*_t4030 - _t4583) - _t1842*_t719 - _t2015*_t719 + _t2065*_t684 + _t2065*_t710 - _t4580*_t718 + _t4584) - _t2220;
  const double d4F_dna_dgab_dtb2 = _t2*(_t132*(-_t170*_t4106 - _t170*_t4107 - _t3103*_t723 - _t4585) - _t1842*_t724 - _t2015*_t724 + _t2073*_t684 + _t2073*_t710 - _t4580*_t723 + _t4586) - _t2221;
  const double d4F_dna_dgbb_dta2 = _t4571;
  const double d4F_dna_dgbb_dta_dtb = _t4574;
  const double d4F_dna_dgbb_dtb2 = _t4578;
  const double d4F_dnb_dgaa_dta2 = _t4588;
  const double d4F_dnb_dgaa_dta_dtb = _t4589;
  const double d4F_dnb_dgaa_dtb2 = _t4590;
  const double d4F_dnb_dgab_dta2 = _t2*(_t132*(-_t170*_t4111 - _t170*_t4112 - _t3238*_t715 - _t4579) - _t1948*_t716 - _t2047*_t716 + _t2079*_t684 + _t2079*_t710 + _t4582 - _t4591*_t715) - _t2219;
  const double d4F_dnb_dgab_dta_dtb = _t2*(_t132*(-_t170*_t4115 - _t170*_t4116 - _t170*_t4117 - _t188*_t4066 - _t4583) - _t1948*_t719 - _t2047*_t719 + _t2082*_t684 + _t2082*_t710 + _t4584 - _t4591*_t718) - _t2220;
  const double d4F_dnb_dgab_dtb2 = _t2*(_t132*(-_t170*_t4120 - _t2085*_t4059 - _t3238*_t723 - _t4585) - _t1948*_t724 - _t2047*_t724 + _t2086*_t684 + _t2086*_t710 + _t4586 - _t4591*_t723) - _t2221;
  const double d4F_dnb_dgbb_dta2 = _t4588;
  const double d4F_dnb_dgbb_dta_dtb = _t4589;
  const double d4F_dnb_dgbb_dtb2 = _t4590;
  const double d4F_dna_dta3 = _t2*(_t132*(-_t2224*_t2467 - 0.3e1*_t3359*_t715 - _t4593) - _t2225*_t534 + _t4592) - _t2226;
  const double d4F_dna_dta2_dtb = _t2*(_t132*(-_t2057*_t4098 - _t3384*_t715 - _t3385*_t715 - _t4596) - _t2227*_t4469 + _t4595) - _t2228;
  const double d4F_dna_dta_dtb2 = _t2*(_t132*(-0.2e1*_hc1[3]*_hc9[5]*_t2071*_t619 - _t3359*_t723 - _t3360*_t723 - _t4598) - _t2229*_t4469 + _t4597) - _t2230;
  const double d4F_dna_dtb3 = _t2*(_t132*(-_hc9[36]*_t2232*_t4601*_t721*_t86 - _t2233*_t2467 - _t4600) - _t2234*_t534 + _t4599) - _t2235;
  const double d4F_dnb_dta3 = _t2*(_t132*(-_hc9[39]*_t137*_t2223*_t4601*_t713 - _t2224*_t2660 - _t4593) - _t2225*_t597 + _t4592) - _t2226;
  const double d4F_dnb_dta2_dtb = _t2*(_t132*(-_t188*_t4111 - _t3417*_t715 - _t3418*_t715 - _t4596) - _t2227*_t4538 + _t4595) - _t2228;
  const double d4F_dnb_dta_dtb2 = _t2*(_t132*(-_t2085*_t4116 - _t3398*_t723 - _t3399*_t723 - _t4598) - _t2229*_t4538 + _t4597) - _t2230;
  const double d4F_dnb_dtb3 = _t2*(_t132*(-_t2233*_t2660 - 0.3e1*_t3417*_t723 - _t4600) - _t2234*_t597 + _t4599) - _t2235;
  const double d4F_dgaa4 = _t4641;
  const double d4F_dgaa3_dgab = _t4656;
  const double d4F_dgaa3_dgbb = _t4641;
  const double d4F_dgaa2_dgab2 = _t4665;
  const double d4F_dgaa2_dgab_dgbb = _t4656;
  const double d4F_dgaa2_dgbb2 = _t4641;
  const double d4F_dgaa_dgab3 = _t4677;
  const double d4F_dgaa_dgab2_dgbb = _t4665;
  const double d4F_dgaa_dgab_dgbb2 = _t4656;
  const double d4F_dgaa_dgbb3 = _t4641;
  const double d4F_dgab4 = _t2*(0.15e2*_hc10[15]*_hc1[1]*_hc8[0]*_t4602*_t5*_t53 + 0.6e1*_hc10[15]*_hc1[1]*_hc8[0]*_t5*_t641*_t695 + 0.4e1*_hc10[15]*_hc1[1]*_hc8[1]*_t17*_t183*_t19*_t198*_t2095 + (0.3e1 / 0.2e1)*_hc10[15]*_hc1[1]*_hc8[2]*_t2099*_t214*_t215*_t39*_t53 + 0.18e2*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[25]*_t2099*_t39*_t53 + 0.12e2*_hc1[1]*_hc8[0]*_hc9[25]*_t183*_t198*_t2095 + 0.3e1*_hc1[1]*_hc8[1]*_hc9[25]*_t17*_t19*_t2099*_t39*_t53 + 0.12e2*_hc1[2]*_hc8[0]*_t183*_t198*_t2095*_t665 + 0.3e1*_hc1[2]*_hc8[1]*_t17*_t19*_t2099*_t39*_t53*_t665 + 0.6e1*_hc1[3]*_hc8[0]*_t2099*_t2109*_t39*_t53 + _hc8[0]*_t54*(-_t4127*_t4604 - 0.5e1 / 0.4e1*_t4603 + (0.1e1 / 0.768e3)*_t4606 + (0.5e1 / 0.16e2)*_t4608 + _t4678) + (0.2e1 / 0.3e1)*_hc8[1]*_t162*_t17*_t19*_t2167*_t5*_t54 + 0.2e1*_hc8[1]*_t17*_t183*_t19*_t2099*_t5*_t54 + (0.5e1 / 0.4e1)*_hc8[2]*_t198*_t214*_t215*_t4607*_t53*_t54 + (0.1e1 / 0.2e1)*_hc8[2]*_t198*_t214*_t215*_t54*_t645*_t695 + (0.1e1 / 0.6e1)*_hc8[3]*_t183*_t39*_t54*_t641*_t828 + (0.1e1 / 0.144e3)*_hc8[4]*_t1279*_t17*_t2095*_t2485*_t53*_t54 - _t102*_t2109*_t4679*_t641 - _t1029*_t2106*_t2186 - 0.4e1*_t171*_t4668 - _t1740*_t4682 - _t2095*_t3303*_t4672 - 0.12e2*_t2105*_t2143 - _t2116*_t4682 - _t4233*_t4681 - _t4236*_t4681 - _t4333*_t4644 - _t4619 - _t4620*_t4671 - 0.15e2*_t4623*_t663 - 0.15e2*_t4624 - 0.1e1 / 0.6e1*_t4625 - 0.5e1 / 0.2e1*_t4631 - 0.2e1 / 0.3e1*_t4634 - 0.5e1*_t4636 - 0.2e1*_t4637 - _t4647*_t4680 - _t4648 - _t4652 - _t4661 - 0.2e1*_t4673 - _t4678 - _t4680*_t667);
  const double d4F_dgab3_dgbb = _t4677;
  const double d4F_dgab2_dgbb2 = _t4665;
  const double d4F_dgab_dgbb3 = _t4656;
  const double d4F_dgbb4 = _t4641;
  const double d4F_dgaa3_dta = _t4696;
  const double d4F_dgaa3_dtb = _t4701;
  const double d4F_dgaa2_dgab_dta = _t4716;
  const double d4F_dgaa2_dgab_dtb = _t4723;
  const double d4F_dgaa2_dgbb_dta = _t4696;
  const double d4F_dgaa2_dgbb_dtb = _t4701;
  const double d4F_dgaa_dgab2_dta = _t4730;
  const double d4F_dgaa_dgab2_dtb = _t4731;
  const double d4F_dgaa_dgab_dgbb_dta = _t4716;
  const double d4F_dgaa_dgab_dgbb_dtb = _t4723;
  const double d4F_dgaa_dgbb2_dta = _t4696;
  const double d4F_dgaa_dgbb2_dtb = _t4701;
  const double d4F_dgab3_dta = _t2*(0.3e1*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[5]*_t183*_t5*_t641*_t9 + _hc10[15]*_hc1[2]*_hc8[1]*_hc9[5]*_t17*_t19*_t198*_t2095*_t53*_t9 + (0.1e1 / 0.2e1)*_hc1[1]*_hc8[1]*_hc9[5]*_t17*_t183*_t19*_t5*_t641*_t9 + (0.1e1 / 0.4e1)*_hc1[1]*_hc8[2]*_hc9[5]*_t198*_t2095*_t214*_t215*_t53*_t9 + 0.3e1*_hc1[2]*_hc8[0]*_hc9[25]*_hc9[5]*_t198*_t2095*_t53*_t9 - _hc1[2]*_t4736*_t662 + 0.3e1*_hc1[3]*_hc8[0]*_hc9[5]*_t198*_t2095*_t53*_t665*_t9 - _t1668*_t4357 - _t1668*_t4459 - _t185*_t4735 - _t186*_t4360 - _t186*_t4668 - 0.3e1*_t2105*_t702 - _t2162*_t4706 - _t2166*_t2203 - _t2200*_t4734 - _t4037*_t4361 - _t4038*_t4732 - _t4478*_t4738 - _t4685 - _t4736*_t4737);
  const double d4F_dgab3_dtb = _t2*(0.3e1*_hc10[15]*_hc1[2]*_hc8[0]*_hc9[1]*_t10*_t183*_t5*_t641 + _hc10[15]*_hc1[2]*_hc8[1]*_hc9[1]*_t10*_t17*_t19*_t198*_t2095*_t53 + (0.1e1 / 0.2e1)*_hc1[1]*_hc8[1]*_hc9[1]*_t10*_t17*_t183*_t19*_t5*_t641 + (0.1e1 / 0.4e1)*_hc1[1]*_hc8[2]*_hc9[1]*_t10*_t198*_t2095*_t214*_t215*_t53 + 0.3e1*_hc1[2]*_hc8[0]*_hc9[1]*_hc9[25]*_t10*_t198*_t2095*_t53 - _hc1[2]*_t4739*_t662 + 0.3e1*_hc1[3]*_hc8[0]*_hc9[1]*_t10*_t198*_t2095*_t53*_t665 - _t1683*_t4357 - _t1683*_t4459 - _t188*_t4735 - _t189*_t4360 - _t189*_t4668 - 0.3e1*_t2105*_t706 - _t2162*_t4720 - _t2166*_t2207 - _t2206*_t4734 - _t4047*_t4361 - _t4048*_t4732 - _t4500*_t4738 - _t4697 - _t4737*_t4739);
  const double d4F_dgab2_dgbb_dta = _t4730;
  const double d4F_dgab2_dgbb_dtb = _t4731;
  const double d4F_dgab_dgbb2_dta = _t4716;
  const double d4F_dgab_dgbb2_dtb = _t4723;
  const double d4F_dgbb3_dta = _t4696;
  const double d4F_dgbb3_dtb = _t4701;
  const double d4F_dgaa2_dta2 = _t4746;
  const double d4F_dgaa2_dta_dtb = _t4750;
  const double d4F_dgaa2_dtb2 = _t4754;
  const double d4F_dgaa_dgab_dta2 = _t4757;
  const double d4F_dgaa_dgab_dta_dtb = _t4758;
  const double d4F_dgaa_dgab_dtb2 = _t4759;
  const double d4F_dgaa_dgbb_dta2 = _t4746;
  const double d4F_dgaa_dgbb_dta_dtb = _t4750;
  const double d4F_dgaa_dgbb_dtb2 = _t4754;
  const double d4F_dgab2_dta2 = _t2*(_hc10[15]*_hc1[3]*_hc8[0]*_t5*_t53*_t641*_t713*_t714 + (0.1e1 / 0.6e1)*_hc1[2]*_hc8[1]*_t17*_t19*_t5*_t53*_t641*_t713*_t714 - _t2154*_t716 - _t2199*_t4090 - _t2204*_t716 - _t4740 - _t4742 - _t4760*_t715 - _t4761*_t715);
  const double d4F_dgab2_dta_dtb = _t2*(_hc10[15]*_hc1[3]*_hc8[0]*_hc9[1]*_hc9[5]*_t10*_t5*_t53*_t641*_t9 + (0.1e1 / 0.6e1)*_hc1[2]*_hc8[1]*_hc9[1]*_hc9[5]*_t10*_t17*_t19*_t5*_t53*_t641*_t9 - _t2154*_t719 - _t2199*_t4100 - _t2204*_t719 - _t4747 - _t4748 - _t4760*_t718 - _t4761*_t718);
  const double d4F_dgab2_dtb2 = _t2*(_hc10[15]*_hc1[3]*_hc8[0]*_t5*_t53*_t641*_t721*_t722 + (0.1e1 / 0.6e1)*_hc1[2]*_hc8[1]*_t17*_t19*_t5*_t53*_t641*_t721*_t722 - _t2154*_t724 - _t2199*_t4108 - _t2204*_t724 - _t4751 - _t4752 - _t4760*_t723 - _t4761*_t723);
  const double d4F_dgab_dgbb_dta2 = _t4757;
  const double d4F_dgab_dgbb_dta_dtb = _t4758;
  const double d4F_dgab_dgbb_dtb2 = _t4759;
  const double d4F_dgbb2_dta2 = _t4746;
  const double d4F_dgbb2_dta_dtb = _t4750;
  const double d4F_dgbb2_dtb2 = _t4754;
  const double d4F_dgaa_dta3 = _t4763;
  const double d4F_dgaa_dta2_dtb = _t4765;
  const double d4F_dgaa_dta_dtb2 = _t4766;
  const double d4F_dgaa_dtb3 = _t4767;
  const double d4F_dgab_dta3 = _t2*(-_t2224*_t4768 - _t2225*_t684 - _t2225*_t710);
  const double d4F_dgab_dta2_dtb = _t2*(-_t2227*_t4679 - _t2227*_t4768 - _t2227*_t4769);
  const double d4F_dgab_dta_dtb2 = _t2*(-_t2229*_t4679 - _t2229*_t4768 - _t2229*_t4769);
  const double d4F_dgab_dtb3 = _t2*(-_t2233*_t4768 - _t2234*_t684 - _t2234*_t710);
  const double d4F_dgbb_dta3 = _t4763;
  const double d4F_dgbb_dta2_dtb = _t4765;
  const double d4F_dgbb_dta_dtb2 = _t4766;
  const double d4F_dgbb_dtb3 = _t4767;
  const double d4F_dta4 = -((_hc9[5]) * (_hc9[5]) * (_hc9[5]) * (_hc9[5]))*_t4770/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dta3_dtb = -_t188*_t2224*_t4770;
  const double d4F_dta2_dtb2 = -_t4770*_t715*_t723;
  const double d4F_dta_dtb3 = -_t185*_t2233*_t4770;
  const double d4F_dtb4 = -((_hc9[1]) * (_hc9[1]) * (_hc9[1]) * (_hc9[1]))*_t4770/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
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