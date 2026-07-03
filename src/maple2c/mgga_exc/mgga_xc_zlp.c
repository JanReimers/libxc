/*
  Generated from python/mgga_exc/mgga_xc_zlp.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_zlp
*/

#ifndef _MGGA_XC_ZLP_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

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

GPU_DEVICE_FUNCTION static inline void zlp_f(const xc_func_type *p, double rs, double z, double xt, double us0, double us1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = 162.83141688897226*_t4;
  const double _t6 = _t5*rs;
  const double _t7 = xc_x_minus_log1p(_t6);
  const double _t8 = _t1*_t7;
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (_t3));
  const double _t11 = _t10*_t9;
  const double _t12 = M_CBRT2;
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = _hc1[0] + 0.1e1;
  const double _t15 = -0.010775450000000001*_t11*(-0.1e1 / 0.32e2*_t12*(_t13*us0 + _t14*us1) + (0.1e1 / 0.8e1)*(xt * xt)) - 0.41421599999999997*_t11;
  const double _t16 = _t11*_t15;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (M_CBRTPI * M_CBRTPI);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = _t18*_t19;
  const double _t21 = _t14*_t20;
  const double _t22 = 6.8932809759843754e-7*_t8;
  const double _t23 = _t20*_t22;
  const double _t24 = _t18*_t2;
  const double _t25 = 2.7573123903937501e-6*_t24*_t8;
  const double _t26 = _hc0[5]*us0 - _hc1[5]*us1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc0[9]*us0 + _hc1[9]*us1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[12]*us0 - _hc1[12]*us1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / (rs * rs * rs));
  const double _t30 = _t29*_t7;
  const double _t31 = (0.1e1 / (rs));
  const double _t32 = _t6 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _t31*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t12*_t14;
  const double _t36 = 0.32898408583430178*_t34;
  const double _t37 = 1.3786561951968751e-6*_t30;
  const double _t38 = _t12*_t36;
  const double _t39 = _t20*_t37;
  const double _t40 = 2.6318726866744142*_t34;
  const double _t41 = (0.1e1 / (rs * rs * rs * rs));
  const double _t42 = (0.1e1 / (_t32 * _t32));
  const double _t43 = _t31*_t42;
  const double _t44 = _t17*_t9;
  const double _t45 = _t15*_t44;
  const double _t46 = _t1*_t33;
  const double _t47 = _t15*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = 0.98695225750290527*_t46;
  const double _t49 = _t19*_t3;
  const double _t50 = _t14*_t49;
  const double _t51 = 107.13788966064526*_t43;
  const double _t52 = _t12*_t48;
  const double _t53 = _t49*_t51;
  const double _t54 = 7.8956180600232422*_t46;
  const double _t55 = 1.6543874342362499e-5*_t24*_t41*_t7;
  const double _t56 = 428.55155864258103*_t4*_t43;
  const double _t57 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t58 = _t31*_t57;
  const double _t59 = M_PI*_t15;
  const double _t60 = pow(rs, -0.5e1);
  const double _t61 = _t60*_t7;
  const double _t62 = _t1*_t42;
  const double _t63 = _t29*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = 3.9478090300116211*_t63;
  const double _t65 = 1.6543874342362499e-5*_t61;
  const double _t66 = 104672.48625562344*POW_1_3(0.12e2)*_t17*_t58;
  const double _t67 = 428.55155864258097*_t62;
  const double _t68 = _t12*_t64;
  const double _t69 = _t20*_t65;
  const double _t70 = _t49*_t67;
#endif

  const double f = 0.0010235534999999999*_t16*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t21*_t22;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = 0;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus13 = 0;
  out[3] = d3f_dus13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus14 = 0;
  out[4] = d4f_dus14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _t13*_t23;
  out[5] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = 0;
  out[6] = d2f_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus0_dus12 = 0;
  out[7] = d3f_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus0_dus13 = 0;
  out[8] = d4f_dus0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus02 = 0;
  out[9] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus02_dus1 = 0;
  out[10] = d3f_dus02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus02_dus12 = 0;
  out[11] = d4f_dus02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus03 = 0;
  out[12] = d3f_dus03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus03_dus1 = 0;
  out[13] = d4f_dus03_dus1;
  const double d4f_dus04 = 0;
  out[14] = d4f_dus04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t25*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus1 = 0;
  out[16] = d2f_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus12 = 0;
  out[17] = d3f_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus13 = 0;
  out[18] = d4f_dxt_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus0 = 0;
  out[19] = d2f_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus0_dus1 = 0;
  out[20] = d3f_dxt_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus0_dus12 = 0;
  out[21] = d4f_dxt_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus02 = 0;
  out[22] = d3f_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus02_dus1 = 0;
  out[23] = d4f_dxt_dus02_dus1;
  const double d4f_dxt_dus03 = 0;
  out[24] = d4f_dxt_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t25;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus1 = 0;
  out[26] = d3f_dxt2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus12 = 0;
  out[27] = d4f_dxt2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus0 = 0;
  out[28] = d3f_dxt2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus0_dus1 = 0;
  out[29] = d4f_dxt2_dus0_dus1;
  const double d4f_dxt2_dus02 = 0;
  out[30] = d4f_dxt2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dus1 = 0;
  out[32] = d4f_dxt3_dus1;
  const double d4f_dxt3_dus0 = 0;
  out[33] = d4f_dxt3_dus0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t23*_t26;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = -_hc1[5]*_t23;
  out[36] = d2f_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus12 = 0;
  out[37] = d3f_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus13 = 0;
  out[38] = d4f_dz_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus0 = _hc0[5]*_t23;
  out[39] = d2f_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus0_dus1 = 0;
  out[40] = d3f_dz_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus0_dus12 = 0;
  out[41] = d4f_dz_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus02 = 0;
  out[42] = d3f_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus02_dus1 = 0;
  out[43] = d4f_dz_dus02_dus1;
  const double d4f_dz_dus03 = 0;
  out[44] = d4f_dz_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dus1 = 0;
  out[46] = d3f_dz_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dus12 = 0;
  out[47] = d4f_dz_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dus0 = 0;
  out[48] = d3f_dz_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dus0_dus1 = 0;
  out[49] = d4f_dz_dxt_dus0_dus1;
  const double d4f_dz_dxt_dus02 = 0;
  out[50] = d4f_dz_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dus1 = 0;
  out[52] = d4f_dz_dxt2_dus1;
  const double d4f_dz_dxt2_dus0 = 0;
  out[53] = d4f_dz_dxt2_dus0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t23*_t27;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus1 = _hc1[9]*_t23;
  out[56] = d3f_dz2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus12 = 0;
  out[57] = d4f_dz2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus0 = _hc0[9]*_t23;
  out[58] = d3f_dz2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus0_dus1 = 0;
  out[59] = d4f_dz2_dus0_dus1;
  const double d4f_dz2_dus02 = 0;
  out[60] = d4f_dz2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dus1 = 0;
  out[62] = d4f_dz2_dxt_dus1;
  const double d4f_dz2_dxt_dus0 = 0;
  out[63] = d4f_dz2_dxt_dus0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t23*_t28;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dus1 = -_hc1[12]*_t23;
  out[66] = d4f_dz3_dus1;
  const double d4f_dz3_dus0 = _hc0[12]*_t23;
  out[67] = d4f_dz3_dus0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t23*(_hc0[14]*us0 + _hc1[14]*us1);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t15*_t34*_t5 - 0.0020471069999999998*_t16*_t30;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = -_t21*_t37 + _t35*_t36;
  out[71] = d2f_drs_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus12 = 0;
  out[72] = d3f_drs_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus13 = 0;
  out[73] = d4f_drs_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus0 = _t13*_t38 - _t13*_t39;
  out[74] = d2f_drs_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus0_dus1 = 0;
  out[75] = d3f_drs_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus0_dus12 = 0;
  out[76] = d4f_drs_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus02 = 0;
  out[77] = d3f_drs_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus02_dus1 = 0;
  out[78] = d4f_drs_dus02_dus1;
  const double d4f_drs_dus03 = 0;
  out[79] = d4f_drs_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 5.5146247807875003e-6*_t18*_t2*_t29*_t7*xt - _t40*xt;
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus1 = 0;
  out[81] = d3f_drs_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus12 = 0;
  out[82] = d4f_drs_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus0 = 0;
  out[83] = d3f_drs_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus0_dus1 = 0;
  out[84] = d4f_drs_dxt_dus0_dus1;
  const double d4f_drs_dxt_dus02 = 0;
  out[85] = d4f_drs_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 5.5146247807875003e-6*_t18*_t2*_t29*_t7 - _t40;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dus1 = 0;
  out[87] = d4f_drs_dxt2_dus1;
  const double d4f_drs_dxt2_dus0 = 0;
  out[88] = d4f_drs_dxt2_dus0;
  const double d4f_drs_dxt3 = 0;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t26*_t38 - _t26*_t39;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus1 = 1.3786561951968751e-6*_hc1[5]*_t18*_t19*_t29*_t7 - _hc1[5]*_t38;
  out[91] = d3f_drs_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus12 = 0;
  out[92] = d4f_drs_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus0 = _hc0[5]*_t38 - _hc0[5]*_t39;
  out[93] = d3f_drs_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus0_dus1 = 0;
  out[94] = d4f_drs_dz_dus0_dus1;
  const double d4f_drs_dz_dus02 = 0;
  out[95] = d4f_drs_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dus1 = 0;
  out[97] = d4f_drs_dz_dxt_dus1;
  const double d4f_drs_dz_dxt_dus0 = 0;
  out[98] = d4f_drs_dz_dxt_dus0;
  const double d4f_drs_dz_dxt2 = 0;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t27*_t38 - _t27*_t39;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dus1 = _hc1[9]*_t38 - _hc1[9]*_t39;
  out[101] = d4f_drs_dz2_dus1;
  const double d4f_drs_dz2_dus0 = _hc0[9]*_t38 - _hc0[9]*_t39;
  out[102] = d4f_drs_dz2_dus0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t28*_t38 - _t28*_t39;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.0061413209999999999*_t10*_t15*_t41*_t7*_t9 - 159084.42195642169*_t43*_t45 - 488.49425066691674*_t46*_t47;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = 4.1359685855906248e-6*_t14*_t18*_t19*_t41*_t7 - _t35*_t48 - _t50*_t51;
  out[106] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = 0;
  out[107] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = 4.1359685855906248e-6*_t13*_t18*_t19*_t41*_t7 - _t13*_t52 - _t13*_t53;
  out[108] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = 0;
  out[109] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = 0;
  out[110] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t54*xt - _t55*xt + _t56*xt;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dus1 = 0;
  out[112] = d4f_drs2_dxt_dus1;
  const double d4f_drs2_dxt_dus0 = 0;
  out[113] = d4f_drs2_dxt_dus0;
  const double d4f_drs2_dxt2 = _t54 - _t55 + _t56;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 4.1359685855906248e-6*_t18*_t19*_t26*_t41*_t7 - _t26*_t52 - _t26*_t53;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dus1 = -4.1359685855906248e-6*_hc1[5]*_t20*_t41*_t7 + _hc1[5]*_t52 + _hc1[5]*_t53;
  out[116] = d4f_drs2_dz_dus1;
  const double d4f_drs2_dz_dus0 = 4.1359685855906248e-6*_hc0[5]*_t18*_t19*_t41*_t7 - _hc0[5]*_t52 - _hc0[5]*_t53;
  out[117] = d4f_drs2_dz_dus0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 4.1359685855906248e-6*_t18*_t19*_t27*_t41*_t7 - _t27*_t52 - _t27*_t53;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.024565284*_t16*_t61 + 636337.68782568665*_t45*_t62 + 1953.977002667667*_t47*_t63 + 310847301.98552728*_t58*_t59;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _t14*_t66 - _t21*_t65 + _t35*_t64 + _t50*_t67;
  out[121] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _t13*_t66 + _t13*_t68 - _t13*_t69 + _t13*_t70;
  out[122] = d4f_drs3_dus0;
  const double d4f_drs3_dxt = 6.6175497369449997e-5*_t18*_t2*_t60*_t7*xt - 1714.2062345703239*_t4*_t62*xt - 837379.89004498755*_t44*_t58*xt - 31.582472240092969*_t63*xt;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _t26*_t66 + _t26*_t68 - _t26*_t69 + _t26*_t70;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = -1554236509.9276359*_t1*_t57*_t59 + 0.12282641999999999*_t10*_t15*_t7*_t9/pow(rs, 0.6e1) - 151847119855.25293*(M_PI * M_CBRTPI)*_t15*_t2*_t31/(_t32 * _t32 * _t32 * _t32) - 3181688.4391284334*_t29*_t42*_t45 - 9769.8850133383348*_t33*_t41*_t47;
  out[125] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_XC_ZLP_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_xc_zlp.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_xc_zlp.c"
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = 488.49425066691674*_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = (POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t3*_t4;
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = M_CBRTPI;
  const double _t8 = POW_1_3(0.6e1)/_t7;
  const double _t9 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t13 = _t12*la;
  const double _t14 = -0.010775450000000001*_t8*(-0.1e1 / 0.8e1*_t11*_t13 + (0.1e1 / 0.8e1)*_t9*gaa) - 0.41421599999999997*_t8;
  const double _t15 = _t14*_t6*_t7;
  const double zk = 0.00068236899999999994*_t15*_t5;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t16 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (0.5e1 / 0.24e2)*_t12*_t9*la - 0.1e1 / 0.3e1*_t16*gaa;
  const double _t18 = _t17*_t3;
  const double _t19 = 4.4116998246299996e-5*_t10;
  const double _t20 = _t2 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t15*_t21;
  const double _t23 = (0.1e1 / (na));
  const double _t24 = 5.5146247807874994e-6*_t3;
  const double dF_dna = 0.0011372816666666667*_t14*_t3*_t4*_t6*_t7 - _t18*_t19 - 54.277138962990733*_t22;
  const double dF_dgaa = -_t23*_t24;
  const double dF_dla = _t12*_t24;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  const double _t25 = 0.00014705666082099998*_t18;
  const double _t26 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = -0.5e1 / 0.9e1*_t13*_t16 + (0.11e2 / 0.9e1)*_t26*gaa;
  const double _t28 = _t19*_t3;
  const double _t29 = (0.1e1 / (_t20 * _t20));
  const double _t30 = (0.1e1 / (na * POW_1_3(na)));
  const double _t31 = _t29*_t30;
  const double _t32 = (0.1e1 / (na * na));
  const double _t33 = 0.43864544777906889*_t21;
  const double d2F_dna2 = 0.00075818777777777774*_t1*_t14*_t3*_t6*_t7 - 8838.023442023421*_t15*_t31 + 7.0183271644651022*_t17*_t21 - 90.461898271651236*_t22*_t23 - _t25*_t4 - _t27*_t28;
  const double d2F_dna_dgaa = 5.5146247807874969e-6*_t3*_t32 + _t33*_t9;
  const double d2F_dna_dla = -_t11*_t12*_t33 + 1.6940658945086007e-21*_t12*_t23*_t3;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
#endif
#if _KMAX >= 3
  const double _t34 = _t27*_t3;
  const double _t35 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.55e2 / 0.27e2)*_t12*_t26*la - 0.154e3 / 0.27e2*_t35*gaa;
  const double _t37 = _t15*_t3;
  const double _t38 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t39 = _t38*_t9;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = _t29*_t40;
  const double _t42 = (0.1e1 / (na * na * na));
  const double _t43 = _t3*_t42;
  const double _t44 = (0.1e1 / (na * na * na * na));
  const double _t45 = _t16*_t21;
  const double d3F_dna3 = -_t1*_t25 + 30.153966090550419*_t14*_t21*_t32*_t6*_t7 - 2878215.7591252499*_t15*_t39 - 2946.0078140078112*_t15*_t41 + 17.545817911162757*_t17*_t21*_t23 + 1714.206234570323*_t17*_t29*_t30 + 10.527490746697653*_t21*_t27 - _t28*_t36 - 0.00025272925925925923*_t30*_t37 - 0.00022058499123149997*_t34*_t4;
  const double d3F_dna2_dgaa = 71.425259773763457*_t29*_t44 - 1.1029249561575007e-5*_t43 - 1.6083666418565856*_t45;
  const double d3F_dna2_dla = 0.73107574629844807*_t12*_t21*_t9 - 71.425259773763457*_t12*_t29*_t42;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
#endif
#if _KMAX >= 4
  const double _t46 = 23260.552501249633*_t38;
  const double d4F_dna4 = -0.00029411332164199996*_t1*_t34 + 6715836.7712922478*_t15*_t16*_t38 + 11784.031256031241*_t15*_t29/(na * na * na * POW_1_3(na)) - 1405991850.5115998*_t15*_t44/(_t20 * _t20 * _t20 * _t20) - 7.7981412938501169*_t17*_t21*_t32 + 744337.68003998825*_t17*_t39 + 761.86943758681093*_t17*_t41 + 6.5358515920444434e-5*_t18*_t30 + 35.091635822325514*_t21*_t23*_t27 + 14.036654328930204*_t21*_t36 - 40.205288120733897*_t22*_t42 + 3428.412469140646*_t27*_t31 - _t28*(-0.770e3 / 0.81e2*_t13*_t35 + (0.2618e4 / 0.81e2)*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) - 0.00029411332164199996*_t36*_t5 + 0.00033697234567901227*_t37*_t40;
  const double d4F_dna3_dgaa = 6.7746352490322872*_t21*_t26 - 547.59365826551982*_t29/pow(na, 0.5e1) + 3.3087748684724937e-5*_t3*_t44 + _t46/(na * na * na * na * na * POW_1_3(na));
  const double d4F_dna3_dla = 333.31787894422945*_t12*_t29*_t44 - 1.0164395367051604e-20*_t12*_t43 - 1.9495353234625281*_t12*_t45 - _t12*_t46/(na * na * na * na * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = 488.49425066691674*_t2;
  const double _t4 = xc_x_minus_log1p(_t3);
  const double _t5 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = M_CBRTPI;
  const double _t9 = POW_1_3(0.6e1)/_t8;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = _t12*(-_t13 + 0.2e1*na);
  const double _t15 = _t14 <= 0;
  const double _t16 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t17 = _t14 > 0;
  const double _t18 = na - nb;
  const double _t19 = _t12*_t18;
  const double _t20 = p->zeta_threshold - 0.1e1;
  const double _t21 = my_piecewise3(_t17, _t19, _t20);
  const double _t22 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = my_piecewise3(_t15, _t16, _t22) + 0.1e1;
  const double _t24 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = _t24*la;
  const double _t26 = _t12*(-_t13 + 0.2e1*nb);
  const double _t27 = _t26 <= 0;
  const double _t28 = _t26 > 0;
  const double _t29 = my_piecewise3(_t28, -_t19, _t20);
  const double _t30 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t29));
  const double _t31 = my_piecewise3(_t27, _t16, _t30) + 0.1e1;
  const double _t32 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t33 = _t32*lb;
  const double _t34 = M_CBRT2;
  const double _t35 = (0.1e1 / 0.32e2)*_t34;
  const double _t36 = -0.010775450000000001*_t9*((0.1e1 / 0.8e1)*_t10*_t11 - _t35*(_t23*_t25 + _t31*_t33)) - 0.41421599999999997*_t9;
  const double _t37 = _t36*_t7*_t8;
  const double zk = 0.00068236899999999994*_t37*_t6;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = (0.1e1 / 0.3e1)*_t11*_t38;
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t41 = (0.5e1 / 0.3e1)*_t40;
  const double _t42 = _t23*_t41;
  const double _t43 = _t22 + 0.1e1;
  const double _t44 = (0.1e1 / (_t1 * _t1));
  const double _t45 = _t18*_t44;
  const double _t46 = -_t12 + _t45;
  const double _t47 = my_piecewise3(_t17, -_t46, 0);
  const double _t48 = _t43*_t47;
  const double _t49 = _t21 + 0.1e1;
  const double _t50 = (0.5e1 / 0.3e1)/_t49;
  const double _t51 = my_piecewise3(_t15, 0, _t48*_t50);
  const double _t52 = _t24*_t51;
  const double _t53 = _t30 + 0.1e1;
  const double _t54 = my_piecewise3(_t28, _t46, 0);
  const double _t55 = _t53*_t54;
  const double _t56 = _t29 + 0.1e1;
  const double _t57 = (0.5e1 / 0.3e1)/_t56;
  const double _t58 = my_piecewise3(_t27, 0, _t55*_t57);
  const double _t59 = -_t35*(_t33*_t58 - _t42*la + _t52*la) - _t39;
  const double _t60 = _t4*_t59;
  const double _t61 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t62 = 4.4116998246299996e-5*_t61;
  const double _t63 = _t3 + 0.1e1;
  const double _t64 = (0.1e1 / (_t63));
  const double _t65 = _t37*_t64;
  const double _t66 = -0.0011372816666666667*_t36*_t4*_t5*_t7*_t8 + 54.277138962990733*_t65;
  const double _t67 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t68 = (0.5e1 / 0.3e1)*_t67;
  const double _t69 = _t31*_t68;
  const double _t70 = _t12 + _t45;
  const double _t71 = my_piecewise3(_t28, _t70, 0);
  const double _t72 = _t53*_t57;
  const double _t73 = my_piecewise3(_t27, 0, _t71*_t72);
  const double _t74 = _t32*_t73;
  const double _t75 = my_piecewise3(_t17, -_t70, 0);
  const double _t76 = _t43*_t50;
  const double _t77 = my_piecewise3(_t15, 0, _t75*_t76);
  const double _t78 = -_t35*(_t25*_t77 - _t69*lb + _t74*lb) - _t39;
  const double _t79 = _t4*_t62;
  const double _t80 = _t12*_t4;
  const double _t81 = -5.5146247807874994e-6*_t80;
  const double _t82 = _t23*_t24;
  const double _t83 = 1.3786561951968749e-6*_t4*_t61;
  const double _t84 = _t34*_t83;
  const double _t85 = _t31*_t32;
  const double dF_dna = -_t60*_t62 - _t66;
  const double dF_dnb = -_t66 - _t78*_t79;
  const double dF_dgaa = _t81;
  const double dF_dgab = -1.1029249561574999e-5*_t80;
  const double dF_dgbb = _t81;
  const double dF_dla = _t82*_t84;
  const double dF_dlb = _t84*_t85;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  const double _t86 = _t5*_t60;
  const double _t87 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t88 = -0.11e2 / 0.9e1*_t11*_t87;
  const double _t89 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t90 = (0.40e2 / 0.9e1)*_t89;
  const double _t91 = _t23*_t90;
  const double _t92 = (0.10e2 / 0.3e1)*_t40;
  const double _t93 = _t51*_t92;
  const double _t94 = (_t47 * _t47);
  const double _t95 = (0.1e1 / (_t49 * _t49));
  const double _t96 = _t43*_t95;
  const double _t97 = (0.10e2 / 0.9e1)*_t96;
  const double _t98 = 0.2e1*_t44;
  const double _t99 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t100 = 0.2e1*_t99;
  const double _t101 = _t100*_t18;
  const double _t102 = _t101 - _t98;
  const double _t103 = my_piecewise3(_t17, _t102, 0);
  const double _t104 = my_piecewise3(_t15, 0, _t103*_t76 + _t94*_t97);
  const double _t105 = _t104*_t24;
  const double _t106 = my_piecewise3(_t28, -_t102, 0);
  const double _t107 = (_t54 * _t54);
  const double _t108 = (0.1e1 / (_t56 * _t56));
  const double _t109 = _t108*_t53;
  const double _t110 = (0.10e2 / 0.9e1)*_t109;
  const double _t111 = my_piecewise3(_t27, 0, _t106*_t72 + _t107*_t110);
  const double _t112 = -_t35*(_t105*la + _t111*_t33 + _t91*la - _t93*la) - _t88;
  const double _t113 = (0.1e1 / (_t63 * _t63));
  const double _t114 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t115 = _t113*_t114;
  const double _t116 = 8838.023442023421*_t115*_t37 + 90.461898271651236*_t12*_t65 - 0.00075818777777777774*_t2*_t36*_t4*_t7*_t8;
  const double _t117 = _t6*_t78;
  const double _t118 = _t41*_t77;
  const double _t119 = _t58*_t68;
  const double _t120 = my_piecewise3(_t17, _t101, 0);
  const double _t121 = _t48*_t95;
  const double _t122 = (0.10e2 / 0.9e1)*_t121;
  const double _t123 = my_piecewise3(_t15, 0, _t120*_t76 + _t122*_t75);
  const double _t124 = _t123*_t24;
  const double _t125 = my_piecewise3(_t28, -_t101, 0);
  const double _t126 = _t108*_t55;
  const double _t127 = (0.10e2 / 0.9e1)*_t126;
  const double _t128 = my_piecewise3(_t27, 0, _t125*_t72 + _t127*_t71);
  const double _t129 = _t128*_t32;
  const double _t130 = -_t35*(-_t118*la - _t119*lb + _t124*la + _t129*lb) - _t88;
  const double _t131 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t132 = (0.40e2 / 0.9e1)*_t131;
  const double _t133 = _t132*_t31;
  const double _t134 = (0.10e2 / 0.3e1)*_t67;
  const double _t135 = _t134*_t73;
  const double _t136 = _t101 + _t98;
  const double _t137 = my_piecewise3(_t17, _t136, 0);
  const double _t138 = (_t75 * _t75);
  const double _t139 = my_piecewise3(_t15, 0, _t137*_t76 + _t138*_t97);
  const double _t140 = (_t71 * _t71);
  const double _t141 = my_piecewise3(_t28, -_t136, 0);
  const double _t142 = my_piecewise3(_t27, 0, _t110*_t140 + _t141*_t72);
  const double _t143 = _t142*_t32;
  const double _t144 = -_t35*(_t133*lb - _t135*lb + _t139*_t25 + _t143*lb) - _t88;
  const double _t145 = _t4*_t44;
  const double _t146 = _t10*_t64;
  const double _t147 = 5.5146247807874969e-6*_t145 + 0.43864544777906889*_t146;
  const double _t148 = 1.1029249561574994e-5*_t145 + 0.87729089555813777*_t146;
  const double _t149 = -_t42 + _t52;
  const double _t150 = _t149*_t34;
  const double _t151 = _t34*_t64;
  const double _t152 = 0.10966136194476722*_t151;
  const double _t153 = _t34*_t6;
  const double _t154 = 2.2977603253281251e-6*_t153;
  const double _t155 = -_t152*_t82 + _t154*_t82;
  const double _t156 = _t32*_t58;
  const double _t157 = -_t152*_t85 + _t154*_t85;
  const double _t158 = _t24*_t77;
  const double _t159 = -_t69 + _t74;
  const double d2F_dna2 = -_t112*_t79 - _t116 + 7.0183271644651022*_t59*_t64 - 0.00014705666082099998*_t86;
  const double d2F_dna_dnb = -_t116 - 7.3528330410500004e-5*_t117 - _t130*_t79 + 3.5091635822325506*_t59*_t64 + 3.5091635822325511*_t64*_t78 - 7.352833041049999e-5*_t86;
  const double d2F_dnb2 = -_t116 - 0.00014705666082099998*_t117 - _t144*_t79 + 7.0183271644651022*_t64*_t78;
  const double d2F_dna_dgaa = _t147;
  const double d2F_dna_dgab = _t148;
  const double d2F_dna_dgbb = _t147;
  const double d2F_dnb_dgaa = _t147;
  const double d2F_dnb_dgab = _t148;
  const double d2F_dnb_dgbb = _t147;
  const double d2F_dna_dla = _t150*_t83 + _t155;
  const double d2F_dna_dlb = _t156*_t84 + _t157;
  const double d2F_dnb_dla = _t155 + _t158*_t84;
  const double d2F_dnb_dlb = _t157 + _t159*_t84;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
#endif
#if _KMAX >= 3
  const double _t160 = _t2*_t60;
  const double _t161 = (0.154e3 / 0.27e2)*_t11/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t162 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t163 = (0.440e3 / 0.27e2)*_t162;
  const double _t164 = _t163*_t23;
  const double _t165 = (0.40e2 / 0.3e1)*_t89;
  const double _t166 = _t165*_t51;
  const double _t167 = 0.5e1*_t40;
  const double _t168 = _t104*_t167;
  const double _t169 = (0.1e1 / (_t49 * _t49 * _t49));
  const double _t170 = (0.10e2 / 0.27e2)*_t169;
  const double _t171 = _t43*(_t47 * _t47 * _t47);
  const double _t172 = 0.6e1*_t99;
  const double _t173 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t174 = 0.6e1*_t173*_t18;
  const double _t175 = -_t172 + _t174;
  const double _t176 = my_piecewise3(_t17, -_t175, 0);
  const double _t177 = (0.10e2 / 0.3e1)*_t121;
  const double _t178 = my_piecewise3(_t15, 0, _t103*_t177 - _t170*_t171 + _t176*_t76);
  const double _t179 = _t178*_t24;
  const double _t180 = my_piecewise3(_t28, _t175, 0);
  const double _t181 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t182 = (0.10e2 / 0.27e2)*_t181;
  const double _t183 = _t53*(_t54 * _t54 * _t54);
  const double _t184 = (0.10e2 / 0.3e1)*_t126;
  const double _t185 = my_piecewise3(_t27, 0, _t106*_t184 + _t180*_t72 - _t182*_t183);
  const double _t186 = -_t161 - _t35*(-_t164*la + _t166*la - _t168*la + _t179*la + _t185*_t33);
  const double _t187 = _t112*_t6;
  const double _t188 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t189 = _t113*_t188;
  const double _t190 = _t114*_t4;
  const double _t191 = (0.1e1 / (_t63 * _t63 * _t63));
  const double _t192 = _t10*_t191;
  const double _t193 = 2946.0078140078112*_t189*_t37 + 0.00025272925925925923*_t190*_t37 + 2878215.7591252499*_t192*_t37 - 30.153966090550419*_t36*_t44*_t64*_t7*_t8;
  const double _t194 = _t2*_t4;
  const double _t195 = _t194*_t78;
  const double _t196 = _t77*_t90;
  const double _t197 = _t111*_t68;
  const double _t198 = _t123*_t92;
  const double _t199 = -_t100 + _t174;
  const double _t200 = my_piecewise3(_t17, -_t199, 0);
  const double _t201 = (0.20e2 / 0.9e1)*_t121;
  const double _t202 = _t170*_t43;
  const double _t203 = _t202*_t94;
  const double _t204 = _t75*_t97;
  const double _t205 = my_piecewise3(_t15, 0, _t103*_t204 + _t120*_t201 + _t200*_t76 - _t203*_t75);
  const double _t206 = _t205*_t24;
  const double _t207 = my_piecewise3(_t28, _t199, 0);
  const double _t208 = (0.20e2 / 0.9e1)*_t126;
  const double _t209 = _t110*_t71;
  const double _t210 = _t182*_t53;
  const double _t211 = _t107*_t210;
  const double _t212 = my_piecewise3(_t27, 0, _t106*_t209 + _t125*_t208 + _t207*_t72 - _t211*_t71);
  const double _t213 = _t212*_t32;
  const double _t214 = -_t161 - _t35*(_t196*la - _t197*lb - _t198*la + _t206*la + _t213*lb);
  const double _t215 = 0.00014705666082099998*_t130;
  const double _t216 = _t193 + _t215*_t6;
  const double _t217 = _t144*_t6;
  const double _t218 = _t132*_t58;
  const double _t219 = _t139*_t41;
  const double _t220 = _t128*_t134;
  const double _t221 = _t100 + _t174;
  const double _t222 = my_piecewise3(_t17, -_t221, 0);
  const double _t223 = (0.20e2 / 0.9e1)*_t96;
  const double _t224 = _t223*_t75;
  const double _t225 = my_piecewise3(_t15, 0, _t120*_t224 + _t122*_t137 - _t138*_t170*_t48 + _t222*_t76);
  const double _t226 = _t225*_t24;
  const double _t227 = my_piecewise3(_t28, _t221, 0);
  const double _t228 = (0.20e2 / 0.9e1)*_t109;
  const double _t229 = _t228*_t71;
  const double _t230 = my_piecewise3(_t27, 0, _t125*_t229 + _t127*_t141 - _t140*_t182*_t55 + _t227*_t72);
  const double _t231 = _t230*_t32;
  const double _t232 = -_t161 - _t35*(_t218*lb - _t219*la - _t220*lb + _t226*la + _t231*lb);
  const double _t233 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t234 = (0.440e3 / 0.27e2)*_t233;
  const double _t235 = _t234*_t31;
  const double _t236 = (0.40e2 / 0.3e1)*_t131;
  const double _t237 = _t236*_t73;
  const double _t238 = 0.5e1*_t67;
  const double _t239 = _t142*_t238;
  const double _t240 = _t172 + _t174;
  const double _t241 = my_piecewise3(_t17, -_t240, 0);
  const double _t242 = (_t75 * _t75 * _t75);
  const double _t243 = (0.10e2 / 0.3e1)*_t96;
  const double _t244 = _t137*_t243;
  const double _t245 = my_piecewise3(_t15, 0, -_t202*_t242 + _t241*_t76 + _t244*_t75);
  const double _t246 = (_t71 * _t71 * _t71);
  const double _t247 = my_piecewise3(_t28, _t240, 0);
  const double _t248 = (0.10e2 / 0.3e1)*_t109;
  const double _t249 = _t141*_t248;
  const double _t250 = my_piecewise3(_t27, 0, -_t210*_t246 + _t247*_t72 + _t249*_t71);
  const double _t251 = _t250*_t32;
  const double _t252 = -_t161 - _t35*(-_t235*lb + _t237*lb - _t239*lb + _t245*_t25 + _t251*lb);
  const double _t253 = _t4*_t99;
  const double _t254 = -71.425259773763457*_t113*_t173;
  const double _t255 = _t38*_t64;
  const double _t256 = -1.1029249561575007e-5*_t253 - _t254 - 1.6083666418565856*_t255;
  const double _t257 = -142.85051954752691*_t113*_t173;
  const double _t258 = -2.2058499123150015e-5*_t253 - 3.2167332837131712*_t255 - _t257;
  const double _t259 = -1.1029249561575001e-5*_t253 - _t254 - 1.6083666418565852*_t255;
  const double _t260 = _t149*_t151;
  const double _t261 = _t150*_t6;
  const double _t262 = _t105 + _t91 - _t93;
  const double _t263 = _t34*_t82;
  const double _t264 = 1.5318402168854167e-6*_t194;
  const double _t265 = 17.856314943440864*_t115;
  const double _t266 = 0.18276893657461207*_t12;
  const double _t267 = -_t151*_t266*_t82 + _t263*_t264 - _t263*_t265;
  const double _t268 = 0.21932272388953444*_t151;
  const double _t269 = 4.5955206506562494e-6*_t153;
  const double _t270 = _t111*_t32;
  const double _t271 = _t34*_t85;
  const double _t272 = -_t151*_t266*_t85 + _t264*_t271 - _t265*_t271;
  const double _t273 = -_t118 + _t124;
  const double _t274 = _t151*_t159;
  const double _t275 = _t153*_t159;
  const double _t276 = -_t119 + _t129;
  const double _t277 = 0.10966136194476721*_t151;
  const double _t278 = _t139*_t24;
  const double _t279 = _t133 - _t135 + _t143;
  const double d3F_dna3 = 10.527490746697653*_t112*_t64 + 1714.206234570323*_t113*_t114*_t59 + 17.545817911162757*_t12*_t59*_t64 - 0.00014705666082099998*_t160 - _t186*_t79 - 0.00022058499123149997*_t187 - _t193;
  const double d3F_dna2_dnb = 3.5091635822325506*_t112*_t64 + 1142.8041563802153*_t113*_t114*_t59 + 571.40207819010766*_t113*_t114*_t78 + 11.697211940775169*_t12*_t59*_t64 + 5.8486059703875863*_t12*_t64*_t78 + 7.0183271644651022*_t130*_t64 - 9.8037773880666645e-5*_t160 - 7.352833041049999e-5*_t187 - 4.9018886940333336e-5*_t195 - _t214*_t79 - _t216;
  const double d3F_dna_dnb2 = 571.40207819010766*_t113*_t114*_t59 + 1142.8041563802153*_t113*_t114*_t78 + 5.8486059703875846*_t12*_t59*_t64 + 11.697211940775173*_t12*_t64*_t78 + 7.0183271644651013*_t130*_t64 + 3.5091635822325511*_t144*_t64 - 4.9018886940333322e-5*_t160 - 9.8037773880666672e-5*_t195 - _t216 - 7.3528330410500004e-5*_t217 - _t232*_t79;
  const double d3F_dnb3 = 1714.206234570323*_t113*_t114*_t78 + 17.545817911162757*_t12*_t64*_t78 + 10.527490746697653*_t144*_t64 - _t193 - 0.00014705666082099998*_t195 - 0.00022058499123149997*_t217 - _t252*_t79;
  const double d3F_dna2_dgaa = _t256;
  const double d3F_dna2_dgab = _t258;
  const double d3F_dna2_dgbb = _t256;
  const double d3F_dna_dnb_dgaa = _t259;
  const double d3F_dna_dnb_dgab = -2.2058499123150001e-5*_t253 - 3.2167332837131704*_t255 - _t257;
  const double d3F_dna_dnb_dgbb = _t259;
  const double d3F_dnb2_dgaa = _t256;
  const double d3F_dnb2_dgab = _t258;
  const double d3F_dnb2_dgbb = _t256;
  const double d3F_dna2_dla = -0.21932272388953444*_t260 + 4.5955206506562494e-6*_t261 + _t262*_t84 + _t267;
  const double d3F_dna2_dlb = -_t156*_t268 + _t156*_t269 + _t270*_t84 + _t272;
  const double d3F_dna_dnb_dla = -_t152*_t158 + _t154*_t158 - 0.10966136194476721*_t260 + 2.2977603253281247e-6*_t261 + _t267 + _t273*_t84;
  const double d3F_dna_dnb_dlb = 2.2977603253281247e-6*_t153*_t156 - _t156*_t277 + _t272 - 0.10966136194476722*_t274 + 2.2977603253281251e-6*_t275 + _t276*_t84;
  const double d3F_dnb2_dla = -_t158*_t268 + _t158*_t269 + _t267 + _t278*_t84;
  const double d3F_dnb2_dlb = _t272 - 0.21932272388953444*_t274 + 4.5955206506562494e-6*_t275 + _t279*_t84;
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
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
#endif
#if _KMAX >= 4
  const double _t280 = _t186*_t64;
  const double _t281 = _t112*_t12*_t64;
  const double _t282 = _t112*_t115;
  const double _t283 = _t114*_t60;
  const double _t284 = _t192*_t59;
  const double _t285 = _t189*_t59;
  const double _t286 = _t112*_t194;
  const double _t287 = _t186*_t6;
  const double _t288 = _t44*_t59*_t64;
  const double _t289 = -0.2618e4 / 0.81e2*_t11/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t290 = (0.40e2 / 0.81e2)/(_t49 * _t49 * _t49 * _t49);
  const double _t291 = _t290*_t43;
  const double _t292 = 0.24e2*_t173;
  const double _t293 = pow(_t1, -0.5e1);
  const double _t294 = 0.24e2*_t18*_t293;
  const double _t295 = -_t292 + _t294;
  const double _t296 = _t169*_t43;
  const double _t297 = _t296*_t94;
  const double _t298 = (0.40e2 / 0.81e2)/(_t56 * _t56 * _t56 * _t56);
  const double _t299 = _t298*_t53;
  const double _t300 = _t181*_t53;
  const double _t301 = _t107*_t300;
  const double _t302 = -1405991850.5115998*_t173*_t37/(_t63 * _t63 * _t63 * _t63) + 0.00033697234567901227*_t188*_t37*_t4 + 6715836.7712922478*_t191*_t37*_t38 - 40.205288120733897*_t65*_t99 + 11784.031256031241*_t113*_t37/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t303 = _t214*_t64;
  const double _t304 = _t190*_t78;
  const double _t305 = _t12*_t130*_t64;
  const double _t306 = _t189*_t78;
  const double _t307 = _t192*_t78;
  const double _t308 = _t44*_t64*_t78;
  const double _t309 = 0.12e2*_t173;
  const double _t310 = _t294 - _t309;
  const double _t311 = (0.10e2 / 0.9e1)*_t120;
  const double _t312 = _t169*_t48*_t75;
  const double _t313 = (0.10e2 / 0.9e1)*_t312;
  const double _t314 = (0.10e2 / 0.9e1)*_t125;
  const double _t315 = _t181*_t55*_t71;
  const double _t316 = (0.10e2 / 0.9e1)*_t315;
  const double _t317 = _t214*_t6;
  const double _t318 = _t115*_t130;
  const double _t319 = -_t194*_t215 + _t302 + 1714.206234570323*_t318;
  const double _t320 = _t232*_t64;
  const double _t321 = _t115*_t144;
  const double _t322 = _t12*_t144*_t64;
  const double _t323 = _t144*_t194;
  const double _t324 = _t232*_t6;
  const double _t325 = _t252*_t64;
  const double _t326 = _t252*_t6;
  const double _t327 = _t294 + _t309;
  const double _t328 = _t138*_t296;
  const double _t329 = _t140*_t300;
  const double _t330 = _t292 + _t294;
  const double _t331 = _t64*_t87;
  const double _t332 = _t173*_t4;
  const double _t333 = _t191/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t334 = _t113*_t293;
  const double _t335 = 23260.552501249633*_t333 - 547.59365826551982*_t334;
  const double _t336 = 3.3087748684724937e-5*_t332 + _t335;
  const double _t337 = 6.7746352490322872*_t331 + _t336;
  const double _t338 = 46521.105002499266*_t333 - 1095.1873165310396*_t334;
  const double _t339 = 6.6175497369449875e-5*_t332 + _t338;
  const double _t340 = 13.549270498064574*_t331 + _t339;
  const double _t341 = 6.7746352490322881*_t331 + 3.3087748684724992e-5*_t332 + _t335;
  const double _t342 = 6.7746352490322845*_t331 + _t336;
  const double _t343 = _t151*_t262;
  const double _t344 = _t12*_t260;
  const double _t345 = _t115*_t150;
  const double _t346 = 5.1061340562847225e-7*_t190;
  const double _t347 = 5.9521049811469631*_t189;
  const double _t348 = 5815.1381253124082*_t192;
  const double _t349 = -0.060922978858204038*_t23*_t24*_t34*_t44*_t64 + _t263*_t346 + _t263*_t347 + _t263*_t348;
  const double _t350 = 0.32898408583430166*_t151;
  const double _t351 = _t12*_t151;
  const double _t352 = _t156*_t351;
  const double _t353 = _t156*_t34;
  const double _t354 = _t115*_t353;
  const double _t355 = _t271*_t346 + _t271*_t347 + _t271*_t348 - 0.060922978858204038*_t31*_t32*_t34*_t44*_t64;
  const double _t356 = _t158*_t34;
  const double _t357 = -4.5955206506562494e-6*_t273*_t34*_t4*_t5 + _t349;
  const double _t358 = _t115*_t159*_t34;
  const double _t359 = _t12*_t274;
  const double _t360 = -4.5955206506562494e-6*_t276*_t34*_t4*_t5 + _t355;
  const double _t361 = 0.21932272388953442*_t151;
  const double _t362 = _t115*_t356;
  const double _t363 = _t158*_t351;
  const double _t364 = _t151*_t279;
  const double d4F_dna4 = 14.036654328930204*_t280 + 35.091635822325514*_t281 + 3428.412469140646*_t282 + 6.5358515920444434e-5*_t283 + 744337.68003998825*_t284 + 761.86943758681093*_t285 - 0.00029411332164199996*_t286 - 0.00029411332164199996*_t287 - 7.7981412938501169*_t288 + _t302 - _t79*(-_t289 - _t35*((0.80e2 / 0.3e1)*_t104*_t89*la - 0.1760e4 / 0.27e2*_t162*_t51*la - 0.20e2 / 0.3e1*_t178*_t40*la + (0.6160e4 / 0.81e2)*_t23*la/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t25*my_piecewise3(_t15, 0, (_t103 * _t103)*_t243 - 0.20e2 / 0.9e1*_t103*_t297 + (0.40e2 / 0.9e1)*_t121*_t176 + _t291*(_t47 * _t47 * _t47 * _t47) + _t76*my_piecewise3(_t17, _t295, 0)) + _t33*my_piecewise3(_t27, 0, (_t106 * _t106)*_t248 - 0.20e2 / 0.9e1*_t106*_t301 + (0.40e2 / 0.9e1)*_t126*_t180 + _t299*(_t54 * _t54 * _t54 * _t54) + _t72*my_piecewise3(_t28, -_t295, 0))));
  const double d4F_dna3_dnb = 3.5091635822325506*_t280 + 17.545817911162754*_t281 + 1714.2062345703232*_t282 + 4.9018886940333322e-5*_t283 + 558253.26002999116*_t284 + 571.40207819010811*_t285 - 0.00014705666082099998*_t286 - 7.352833041049999e-5*_t287 - 5.8486059703875881*_t288 + 10.527490746697653*_t303 + 1.6339628980111112e-5*_t304 + 17.545817911162757*_t305 + 190.46735939670282*_t306 + 186084.42000999706*_t307 - 1.9495353234625292*_t308 - 0.00022058499123149997*_t317 + _t319 - _t79*(-_t289 - _t35*(_t123*_t165*la - _t163*_t77*la - _t167*_t205*la - _t185*_t68*lb + _t25*my_piecewise3(_t15, 0, _t103*_t120*_t243 - _t103*_t313 + _t171*_t290*_t75 + _t176*_t204 + _t177*_t200 - _t297*_t311 + _t76*my_piecewise3(_t17, _t310, 0)) + _t33*my_piecewise3(_t27, 0, _t106*_t125*_t248 - _t106*_t316 + _t180*_t209 + _t183*_t298*_t71 + _t184*_t207 - _t301*_t314 + _t72*my_piecewise3(_t28, -_t310, 0))));
  const double d4F_dna2_dnb2 = -0.00019607554776133329*_t130*_t194 + 5.8486059703875846*_t281 + 571.40207819010766*_t282 + 3.267925796022221e-5*_t283 + 372168.84001999412*_t284 + 380.93471879340518*_t285 - 4.9018886940333322e-5*_t286 - 3.8990706469250567*_t288 + _t302 + 7.0183271644651013*_t303 + 3.2679257960222224e-5*_t304 + 23.394423881550338*_t305 + 380.93471879340575*_t306 + 372168.84001999412*_t307 - 3.8990706469250584*_t308 - 0.00014705666082099998*_t317 + 2285.6083127604306*_t318 + 7.0183271644651022*_t320 + 571.40207819010766*_t321 + 5.8486059703875863*_t322 - 4.9018886940333336e-5*_t323 - 0.00014705666082099998*_t324 - _t79*(-_t289 - _t35*(_t111*_t132*lb - _t134*_t212*lb + _t139*_t90*la - _t225*_t92*la + _t25*my_piecewise3(_t15, 0, _t103*_t137*_t97 - _t103*_t138*_t202 + (_t120 * _t120)*_t223 - 0.40e2 / 0.27e2*_t120*_t312 - _t137*_t203 + _t138*_t291*_t94 + _t200*_t224 + _t201*_t222 + _t76*my_piecewise3(_t17, _t294, 0)) + _t33*my_piecewise3(_t27, 0, _t106*_t110*_t141 - _t106*_t140*_t210 + _t107*_t140*_t299 + (_t125 * _t125)*_t228 - 0.40e2 / 0.27e2*_t125*_t315 - _t141*_t211 + _t207*_t229 + _t208*_t227 + _t72*my_piecewise3(_t28, -_t294, 0))));
  const double d4F_dna_dnb3 = 1.6339628980111105e-5*_t283 + 186084.42000999706*_t284 + 190.46735939670259*_t285 - 1.9495353234625283*_t288 + 4.9018886940333336e-5*_t304 + 17.545817911162754*_t305 + 571.40207819010868*_t306 + 558253.26002999116*_t307 - 5.8486059703875881*_t308 + _t319 + 10.527490746697652*_t320 + 1714.206234570323*_t321 + 17.545817911162757*_t322 - 0.00014705666082100001*_t323 - 0.00022058499123149997*_t324 + 3.5091635822325511*_t325 - 7.3528330410500004e-5*_t326 - _t79*(-_t289 - _t35*(_t128*_t236*lb - _t230*_t238*lb - _t234*_t58*lb - _t245*_t41*la + _t25*my_piecewise3(_t15, 0, _t120*_t244 + _t122*_t241 - _t137*_t313 + _t222*_t243*_t75 + _t242*_t290*_t48 - _t311*_t328 + _t76*my_piecewise3(_t17, _t327, 0)) + _t33*my_piecewise3(_t27, 0, _t125*_t249 + _t127*_t247 - _t141*_t316 + _t227*_t248*_t71 + _t246*_t298*_t55 - _t314*_t329 + _t72*my_piecewise3(_t28, -_t327, 0))));
  const double d4F_dnb4 = _t302 + 6.5358515920444434e-5*_t304 + 761.86943758681093*_t306 + 744337.68003998825*_t307 - 7.7981412938501169*_t308 + 3428.412469140646*_t321 + 35.091635822325514*_t322 - 0.00029411332164199996*_t323 + 14.036654328930204*_t325 - 0.00029411332164199996*_t326 - _t79*(-_t289 - _t35*((0.80e2 / 0.3e1)*_t131*_t142*lb - 0.1760e4 / 0.27e2*_t233*_t73*lb + _t25*my_piecewise3(_t15, 0, (_t137 * _t137)*_t243 - 0.20e2 / 0.9e1*_t137*_t328 + (0.40e2 / 0.9e1)*_t241*_t75*_t96 + _t291*(_t75 * _t75 * _t75 * _t75) + _t76*my_piecewise3(_t17, _t330, 0)) - 0.20e2 / 0.3e1*_t250*_t67*lb + (0.6160e4 / 0.81e2)*_t31*lb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t33*my_piecewise3(_t27, 0, (0.40e2 / 0.9e1)*_t109*_t247*_t71 + (_t141 * _t141)*_t248 - 0.20e2 / 0.9e1*_t141*_t329 + _t299*(_t71 * _t71 * _t71 * _t71) + _t72*my_piecewise3(_t28, -_t330, 0))));
  const double d4F_dna3_dgaa = _t337;
  const double d4F_dna3_dgab = _t340;
  const double d4F_dna3_dgbb = _t337;
  const double d4F_dna2_dnb_dgaa = _t341;
  const double d4F_dna2_dnb_dgab = 13.549270498064576*_t331 + 6.6175497369449983e-5*_t332 + _t338;
  const double d4F_dna2_dnb_dgbb = _t341;
  const double d4F_dna_dnb2_dgaa = _t342;
  const double d4F_dna_dnb2_dgab = 13.549270498064569*_t331 + _t339;
  const double d4F_dna_dnb2_dgbb = _t342;
  const double d4F_dnb3_dgaa = _t337;
  const double d4F_dnb3_dgab = _t340;
  const double d4F_dnb3_dgbb = _t337;
  const double d4F_dna3_dla = 4.5955206506562494e-6*_t149*_t2*_t34*_t4 + 6.8932809759843741e-6*_t262*_t34*_t4*_t5 + 1.3786561951968749e-6*_t34*_t4*_t61*(-_t164 + _t166 - _t168 + _t179) - 0.32898408583430166*_t343 - 0.54830680972383616*_t344 - 53.568944830322593*_t345 - _t349;
  const double d4F_dna3_dlb = 6.8932809759843741e-6*_t111*_t32*_t34*_t4*_t5 + 1.3786561951968749e-6*_t185*_t32*_t34*_t4*_t61 + 4.5955206506562494e-6*_t2*_t32*_t34*_t4*_t58 - _t270*_t350 - 0.54830680972383616*_t352 - 53.568944830322593*_t354 - _t355;
  const double d4F_dna2_dnb_dla = 3.0636804337708326e-6*_t149*_t2*_t34*_t4 - _t151*_t158*_t266 + 1.5318402168854167e-6*_t2*_t24*_t34*_t4*_t77 + 2.2977603253281247e-6*_t262*_t34*_t4*_t5 - _t265*_t356 - _t268*_t273 + 1.3786561951968749e-6*_t34*_t4*_t61*(_t196 - _t198 + _t206) - 0.10966136194476721*_t343 - 0.36553787314922404*_t344 - 35.712629886881729*_t345 - _t357;
  const double d4F_dna2_dnb_dlb = 2.2977603253281247e-6*_t111*_t32*_t34*_t4*_t5 + 1.5318402168854167e-6*_t159*_t2*_t34*_t4 + 3.0636804337708326e-6*_t2*_t32*_t34*_t4*_t58 - _t268*_t276 - _t270*_t277 + 1.3786561951968749e-6*_t34*_t4*_t61*(-_t197 + _t213) - 0.36553787314922404*_t352 - 35.712629886881729*_t354 - 17.856314943440864*_t358 - 0.18276893657461207*_t359 - _t360;
  const double d4F_dna_dnb2_dla = 2.2977603253281251e-6*_t139*_t24*_t34*_t4*_t5 + 1.5318402168854163e-6*_t149*_t2*_t34*_t4 - _t152*_t278 + 3.0636804337708335e-6*_t2*_t24*_t34*_t4*_t77 - _t273*_t361 + 1.3786561951968749e-6*_t34*_t4*_t61*(-_t219 + _t226) - 0.18276893657461202*_t344 - 17.856314943440864*_t345 - _t357 - 35.712629886881729*_t362 - 0.36553787314922415*_t363;
  const double d4F_dna_dnb2_dlb = 3.0636804337708335e-6*_t159*_t2*_t34*_t4 + 1.5318402168854163e-6*_t2*_t32*_t34*_t4*_t58 - _t265*_t353 - _t276*_t361 + 2.2977603253281251e-6*_t279*_t34*_t4*_t5 + 1.3786561951968749e-6*_t34*_t4*_t61*(_t218 - _t220 + _t231) - 0.18276893657461202*_t352 - 35.712629886881729*_t358 - 0.36553787314922415*_t359 - _t360 - 0.10966136194476722*_t364;
  const double d4F_dnb3_dla = 6.8932809759843741e-6*_t139*_t24*_t34*_t4*_t5 + 4.5955206506562494e-6*_t2*_t24*_t34*_t4*_t77 + 1.3786561951968749e-6*_t24*_t245*_t34*_t4*_t61 - _t278*_t350 - _t349 - 53.568944830322593*_t362 - 0.54830680972383616*_t363;
  const double d4F_dnb3_dlb = 4.5955206506562494e-6*_t159*_t2*_t34*_t4 + 6.8932809759843741e-6*_t279*_t34*_t4*_t5 + 1.3786561951968749e-6*_t34*_t4*_t61*(-_t235 + _t237 - _t239 + _t251) - _t355 - 53.568944830322593*_t358 - 0.54830680972383616*_t359 - 0.32898408583430166*_t364;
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
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
#endif
#endif
}
#endif