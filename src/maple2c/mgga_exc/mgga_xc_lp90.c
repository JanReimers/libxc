/*
  Generated from python/mgga_exc/mgga_xc_lp90.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_lp90
*/

#ifndef _MGGA_XC_LP90_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void lp90_f(const xc_func_type *p, double rs, double z, double xt, double us0, double us1, double *out) {
  const mgga_xc_lp90_params *params = (const mgga_xc_lp90_params *)(p->params);

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.3e1)*_t3;
  const double _t5 = _t4*rs + params->k;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = _hc1[0] + 0.1e1;
  const double _t9 = M_CBRT2;
  const double _t10 = (0.1e1 / 0.32e2)*_t9;
  const double _t11 = -params->c0 - params->d0*(-_t10*(_t7*us0 + _t8*us1) + (0.1e1 / 0.8e1)*(xt * xt));
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t6*params->d0;
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / 0.4e1)*_t12;
  const double _t15 = _hc0[5]*us0 - _hc1[5]*us1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[9]*us0 + _hc1[9]*us1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[12]*us0 - _hc1[12]*us1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (_t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t18*params->d0;
  const double _t20 = (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t19*_t2;
  const double _t21 = (0.1e1 / 0.12e2)*_t19*_t3;
  const double _t22 = (M_CBRTPI * M_CBRTPI)/(_t5 * _t5 * _t5);
  const double _t23 = POW_1_3(0.6e1)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = (0.1e1 / 0.24e2)*POW_1_3(0.12e2)*_t22*params->d0;
  const double _t25 = (0.1e1 / 0.3e1)*_t23*params->d0;
  const double _t26 = M_PI/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t26*params->d0;
  const double _t28 = (0.1e1 / 0.4e1)*_t27*_t9;
#endif

  const double f = _t11*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t13*_t8;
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
  const double df_dus0 = _t13*_t7;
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
  const double df_dxt = -_t14*xt;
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
  const double d2f_dxt2 = -_t14;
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
  const double df_dz = _t13*_t15;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = -_hc1[5]*_t13;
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
  const double d2f_dz_dus0 = _hc0[5]*_t13;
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
  const double d2f_dz2 = _t13*_t16;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus1 = _hc1[9]*_t13;
  out[56] = d3f_dz2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus12 = 0;
  out[57] = d4f_dz2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus0 = _hc0[9]*_t13;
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
  const double d3f_dz3 = _t13*_t17;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dus1 = -_hc1[12]*_t13;
  out[66] = d4f_dz3_dus1;
  const double d4f_dz3_dus0 = _hc0[12]*_t13;
  out[67] = d4f_dz3_dus0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t13*(_hc0[14]*us0 + _hc1[14]*us1);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*_t18*_t4;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = -_t20*_t8;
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
  const double d2f_drs_dus0 = -_t20*_t7;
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
  const double d2f_drs_dxt = _t21*xt;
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
  const double d3f_drs_dxt2 = _t21;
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
  const double d2f_drs_dz = -_t15*_t20;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus1 = _hc1[5]*_t20;
  out[91] = d3f_drs_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus12 = 0;
  out[92] = d4f_drs_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus0 = -_hc0[5]*_t20;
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
  const double d3f_drs_dz2 = -_t16*_t20;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dus1 = -_hc1[9]*_t20;
  out[101] = d4f_drs_dz2_dus1;
  const double d4f_drs_dz2_dus0 = -_hc0[9]*_t20;
  out[102] = d4f_drs_dz2_dus0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -_t17*_t20;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.4e1 / 0.3e1)*_t11*_t23;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = _t24*_t8;
  out[106] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = 0;
  out[107] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = _t24*_t7;
  out[108] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = 0;
  out[109] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = 0;
  out[110] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_t25*xt;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dus1 = 0;
  out[112] = d4f_drs2_dxt_dus1;
  const double d4f_drs2_dxt_dus0 = 0;
  out[113] = d4f_drs2_dxt_dus0;
  const double d4f_drs2_dxt2 = -_t25;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t15*_t24;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dus1 = -_hc1[5]*_t24;
  out[116] = d4f_drs2_dz_dus1;
  const double d4f_drs2_dz_dus0 = _hc0[5]*_t24;
  out[117] = d4f_drs2_dz_dus0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t16*_t24;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.8e1*_t11*_t26;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = -_t28*_t8;
  out[121] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = -_t28*_t7;
  out[122] = d4f_drs3_dus0;
  const double d4f_drs3_dxt = 0.2e1*_t27*xt;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t15*_t28;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = (0.32e2 / 0.3e1)*(M_PI * M_CBRTPI)*_t1*_t11/pow(_t5, 0.5e1);
  out[125] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_XC_LP90_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_xc_lp90.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_xc_lp90_params *params = (const mgga_xc_lp90_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1 + params->k;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t6 = _t5*la;
  const double _t7 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = (0.1e1 / 0.8e1)*_t7;
  const double _t9 = -params->c0 - params->d0*((0.1e1 / 0.8e1)*_t4*gaa - _t6*_t8);
  const double _t10 = _t3*_t9;
  const double zk = _t10;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t11 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = -0.1e1 / 0.3e1*_t11*gaa + (0.5e1 / 0.24e2)*_t4*_t5*la;
  const double _t13 = _t3*params->d0;
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (_t2 * _t2));
  const double _t16 = _t15*_t9;
  const double _t17 = _t13*_t5;
  const double dF_dna = (0.1e1 / 0.3e1)*_t1*_t16 + _t10 - _t14*na;
  const double dF_dgaa = -_t13*_t8;
  const double dF_dla = (0.1e1 / 0.8e1)*_t17/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  const double _t18 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (0.5e1 / 0.9e1)*_t11;
  const double _t20 = (0.11e2 / 0.9e1)*_t18*gaa - _t19*_t6;
  const double _t21 = _t13*_t20;
  const double _t22 = _t15*params->d0;
  const double _t23 = _t1*_t22;
  const double _t24 = (0.2e1 / 0.3e1)*_t12;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t27 = (0.1e1 / (na * na * na));
  const double _t28 = (0.1e1 / 0.24e2)*_t22;
  const double d2F_dna2 = -0.2e1*_t14 + (0.2e1 / 0.9e1)*_t15*_t26*_t9 - _t21*na - _t23*_t24 + (0.2e1 / 0.9e1)*_t25*_t7*_t9;
  const double d2F_dna_dgaa = -_t27*_t28 + (0.5e1 / 0.24e2)*_t3*_t4*params->d0;
  const double d2F_dna_dla = -0.1e1 / 0.12e2*_t17*_t7 + _t28*_t5/(na * na);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
#endif
#if _KMAX >= 3
  const double _t29 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.55e2 / 0.27e2)*_t18*_t5*la - 0.154e3 / 0.27e2*_t29*gaa;
  const double _t31 = _t13*_t30;
  const double _t32 = _t25*_t7*params->d0;
  const double _t33 = _t22*_t26;
  const double _t34 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t36 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.36e2)*params->d0;
  const double _t38 = _t25*_t37;
  const double _t39 = (0.1e1 / (na * na * na * na));
  const double _t40 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double d3F_dna3 = -0.8e1 / 0.27e2*_t16*_t35 - _t20*_t23 - 0.3e1*_t21 - _t24*_t32 - _t24*_t33 - 0.2e1 / 0.9e1*_t25*_t4*_t9 + (0.2e1 / 0.9e1)*_t27*_t34*_t9 - _t31*na;
  const double d3F_dna2_dgaa = -_t13*_t19 + (0.7e1 / 0.36e2)*_t15*_t39*params->d0 - _t36*_t38;
  const double d3F_dna2_dla = (0.5e1 / 0.36e2)*_t17*_t4 - 0.1e1 / 0.9e1*_t22*_t27*_t5 + _t38*_t40*_t5;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
#endif
#if _KMAX >= 4
  const double _t41 = (0.4e1 / 0.3e1)*_t20;
  const double _t42 = _t34*_t37;
  const double d4F_dna4 = (0.32e2 / 0.81e2)*_t11*_t25*_t9 + (0.32e2 / 0.27e2)*_t12*_t15*_t35*params->d0 + (0.8e1 / 0.9e1)*_t12*_t25*_t4*params->d0 - 0.8e1 / 0.9e1*_t12*_t27*_t34*params->d0 - _t13*na*(-0.770e3 / 0.81e2*_t29*_t6 + (0.2618e4 / 0.81e2)*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) + (0.56e2 / 0.81e2)*_t15*_t40*_t9 - 0.4e1 / 0.3e1*_t23*_t30 - 0.4e1*_t31 - _t32*_t41 - _t33*_t41 - 0.8e1 / 0.9e1*_t34*_t39*_t9 + (0.8e1 / 0.27e2)*_t36*_t9/pow(_t2, 0.5e1);
  const double d4F_dna3_dgaa = (0.55e2 / 0.27e2)*_t18*_t3*params->d0 - 0.26e2 / 0.27e2*_t22/pow(na, 0.5e1) + (0.1e1 / 0.4e1)*_t25*params->d0/(na * na * na * na * na * POW_1_3(na)) - _t29*_t42;
  const double d4F_dna3_dla = -0.10e2 / 0.27e2*_t11*_t17 + _t18*_t42*_t5 + (0.41e2 / 0.108e3)*_t22*_t39*_t5 - 0.1e1 / 0.6e1*_t25*_t36*_t5*params->d0;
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
  const double _t3 = _t2 + params->k;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t7*(-_t8 + 0.2e1*na);
  const double _t10 = _t9 <= 0;
  const double _t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t12 = _t9 > 0;
  const double _t13 = na - nb;
  const double _t14 = _t13*_t7;
  const double _t15 = p->zeta_threshold - 0.1e1;
  const double _t16 = my_piecewise3(_t12, _t14, _t15);
  const double _t17 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t16));
  const double _t18 = my_piecewise3(_t10, _t11, _t17) + 0.1e1;
  const double _t19 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = _t19*la;
  const double _t21 = _t7*(-_t8 + 0.2e1*nb);
  const double _t22 = _t21 <= 0;
  const double _t23 = _t21 > 0;
  const double _t24 = my_piecewise3(_t23, -_t14, _t15);
  const double _t25 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t24));
  const double _t26 = my_piecewise3(_t22, _t11, _t25) + 0.1e1;
  const double _t27 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t28 = _t27*lb;
  const double _t29 = M_CBRT2;
  const double _t30 = (0.1e1 / 0.32e2)*_t29;
  const double _t31 = -params->c0 - params->d0*(-_t30*(_t18*_t20 + _t26*_t28) + (0.1e1 / 0.8e1)*_t5*_t6);
  const double _t32 = _t31*_t4;
  const double zk = _t32;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t34 = (0.1e1 / 0.3e1)*_t33*_t6;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.5e1 / 0.3e1)*_t35;
  const double _t37 = _t18*_t36;
  const double _t38 = _t17 + 0.1e1;
  const double _t39 = (0.1e1 / (_t1 * _t1));
  const double _t40 = _t13*_t39;
  const double _t41 = _t40 - _t7;
  const double _t42 = my_piecewise3(_t12, -_t41, 0);
  const double _t43 = _t38*_t42;
  const double _t44 = _t16 + 0.1e1;
  const double _t45 = (0.5e1 / 0.3e1)/_t44;
  const double _t46 = my_piecewise3(_t10, 0, _t43*_t45);
  const double _t47 = _t19*_t46;
  const double _t48 = _t25 + 0.1e1;
  const double _t49 = my_piecewise3(_t23, _t41, 0);
  const double _t50 = _t48*_t49;
  const double _t51 = _t24 + 0.1e1;
  const double _t52 = (0.5e1 / 0.3e1)/_t51;
  const double _t53 = my_piecewise3(_t22, 0, _t50*_t52);
  const double _t54 = -_t30*(_t28*_t53 - _t37*la + _t47*la) - _t34;
  const double _t55 = _t4*params->d0;
  const double _t56 = _t54*_t55;
  const double _t57 = (0.1e1 / (_t3 * _t3));
  const double _t58 = _t31*_t57;
  const double _t59 = (0.1e1 / 0.3e1)*_t2;
  const double _t60 = _t32 + _t58*_t59;
  const double _t61 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t62 = (0.5e1 / 0.3e1)*_t61;
  const double _t63 = _t26*_t62;
  const double _t64 = _t40 + _t7;
  const double _t65 = my_piecewise3(_t23, _t64, 0);
  const double _t66 = _t48*_t52;
  const double _t67 = my_piecewise3(_t22, 0, _t65*_t66);
  const double _t68 = _t27*_t67;
  const double _t69 = my_piecewise3(_t12, -_t64, 0);
  const double _t70 = _t38*_t45;
  const double _t71 = my_piecewise3(_t10, 0, _t69*_t70);
  const double _t72 = -_t30*(_t20*_t71 - _t63*lb + _t68*lb) - _t34;
  const double _t73 = _t55*_t72;
  const double _t74 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t75 = _t55*_t74;
  const double _t76 = -0.1e1 / 0.8e1*_t75;
  const double _t77 = _t18*_t19;
  const double _t78 = _t1*_t55;
  const double _t79 = _t30*_t78;
  const double _t80 = _t26*_t27;
  const double dF_dna = -_t1*_t56 + _t60;
  const double dF_dnb = -_t1*_t73 + _t60;
  const double dF_dgaa = _t76;
  const double dF_dgab = -0.1e1 / 0.4e1*_t75;
  const double dF_dgbb = _t76;
  const double dF_dla = _t77*_t79;
  const double dF_dlb = _t79*_t80;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  const double _t81 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t82 = -0.11e2 / 0.9e1*_t6*_t81;
  const double _t83 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.40e2 / 0.9e1)*_t83;
  const double _t85 = _t18*_t84;
  const double _t86 = (0.10e2 / 0.3e1)*_t35;
  const double _t87 = _t46*_t86;
  const double _t88 = (_t42 * _t42);
  const double _t89 = (0.1e1 / (_t44 * _t44));
  const double _t90 = _t38*_t89;
  const double _t91 = (0.10e2 / 0.9e1)*_t90;
  const double _t92 = 0.2e1*_t39;
  const double _t93 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t94 = 0.2e1*_t93;
  const double _t95 = _t13*_t94;
  const double _t96 = -_t92 + _t95;
  const double _t97 = my_piecewise3(_t12, _t96, 0);
  const double _t98 = my_piecewise3(_t10, 0, _t70*_t97 + _t88*_t91);
  const double _t99 = _t19*_t98;
  const double _t100 = my_piecewise3(_t23, -_t96, 0);
  const double _t101 = (_t49 * _t49);
  const double _t102 = (0.1e1 / (_t51 * _t51));
  const double _t103 = _t102*_t48;
  const double _t104 = (0.10e2 / 0.9e1)*_t103;
  const double _t105 = my_piecewise3(_t22, 0, _t100*_t66 + _t101*_t104);
  const double _t106 = -_t30*(_t105*_t28 + _t85*la - _t87*la + _t99*la) - _t82;
  const double _t107 = _t106*_t55;
  const double _t108 = _t57*params->d0;
  const double _t109 = _t108*_t2;
  const double _t110 = (0.2e1 / 0.3e1)*_t109;
  const double _t111 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t112 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t113 = -0.2e1 / 0.9e1*_t111*_t31*_t74 - 0.2e1 / 0.9e1*_t112*_t31*_t57;
  const double _t114 = _t36*_t71;
  const double _t115 = _t53*_t62;
  const double _t116 = my_piecewise3(_t12, _t95, 0);
  const double _t117 = _t43*_t89;
  const double _t118 = (0.10e2 / 0.9e1)*_t117;
  const double _t119 = my_piecewise3(_t10, 0, _t116*_t70 + _t118*_t69);
  const double _t120 = _t119*_t19;
  const double _t121 = my_piecewise3(_t23, -_t95, 0);
  const double _t122 = _t102*_t50;
  const double _t123 = (0.10e2 / 0.9e1)*_t122;
  const double _t124 = my_piecewise3(_t22, 0, _t121*_t66 + _t123*_t65);
  const double _t125 = _t124*_t27;
  const double _t126 = -_t30*(-_t114*la - _t115*lb + _t120*la + _t125*lb) - _t82;
  const double _t127 = _t126*_t55;
  const double _t128 = _t108*_t59;
  const double _t129 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t130 = (0.40e2 / 0.9e1)*_t129;
  const double _t131 = _t130*_t26;
  const double _t132 = (0.10e2 / 0.3e1)*_t61;
  const double _t133 = _t132*_t67;
  const double _t134 = _t92 + _t95;
  const double _t135 = my_piecewise3(_t12, _t134, 0);
  const double _t136 = (_t69 * _t69);
  const double _t137 = my_piecewise3(_t10, 0, _t135*_t70 + _t136*_t91);
  const double _t138 = (_t65 * _t65);
  const double _t139 = my_piecewise3(_t23, -_t134, 0);
  const double _t140 = my_piecewise3(_t22, 0, _t104*_t138 + _t139*_t66);
  const double _t141 = _t140*_t27;
  const double _t142 = -_t30*(_t131*lb - _t133*lb + _t137*_t20 + _t141*lb) - _t82;
  const double _t143 = _t142*_t55;
  const double _t144 = _t108*_t93;
  const double _t145 = -0.1e1 / 0.24e2*_t144 + (0.5e1 / 0.24e2)*_t4*_t5*params->d0;
  const double _t146 = -0.1e1 / 0.12e2*_t144 + (0.5e1 / 0.12e2)*_t4*_t5*params->d0;
  const double _t147 = -_t37 + _t47;
  const double _t148 = _t30*_t55;
  const double _t149 = _t109*_t29;
  const double _t150 = (0.1e1 / 0.96e2)*_t149;
  const double _t151 = _t148*_t77 + _t150*_t77;
  const double _t152 = _t27*_t53;
  const double _t153 = _t148*_t27;
  const double _t154 = _t150*_t80 + _t153*_t26;
  const double _t155 = _t19*_t71;
  const double _t156 = -_t63 + _t68;
  const double d2F_dna2 = -_t1*_t107 - _t110*_t54 - _t113 - 0.2e1*_t56;
  const double d2F_dna_dnb = -_t1*_t127 - _t113 - _t128*_t54 - _t128*_t72 - _t56 - _t73;
  const double d2F_dnb2 = -_t1*_t143 - _t110*_t72 - _t113 - 0.2e1*_t73;
  const double d2F_dna_dgaa = _t145;
  const double d2F_dna_dgab = _t146;
  const double d2F_dna_dgbb = _t145;
  const double d2F_dnb_dgaa = _t145;
  const double d2F_dnb_dgab = _t146;
  const double d2F_dnb_dgbb = _t145;
  const double d2F_dna_dla = _t147*_t79 + _t151;
  const double d2F_dna_dlb = _t152*_t79 + _t154;
  const double d2F_dnb_dla = _t151 + _t155*_t79;
  const double d2F_dnb_dlb = _t154 + _t156*_t79;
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
  const double _t157 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t158 = (0.154e3 / 0.27e2)*_t157*_t6;
  const double _t159 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t160 = (0.440e3 / 0.27e2)*_t159;
  const double _t161 = _t160*_t18;
  const double _t162 = (0.40e2 / 0.3e1)*_t83;
  const double _t163 = _t162*_t46;
  const double _t164 = 0.5e1*_t35;
  const double _t165 = _t164*_t98;
  const double _t166 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t167 = (0.10e2 / 0.27e2)*_t166;
  const double _t168 = _t38*(_t42 * _t42 * _t42);
  const double _t169 = 0.6e1*_t93;
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t171 = 0.6e1*_t13*_t170;
  const double _t172 = -_t169 + _t171;
  const double _t173 = my_piecewise3(_t12, -_t172, 0);
  const double _t174 = (0.10e2 / 0.3e1)*_t117;
  const double _t175 = my_piecewise3(_t10, 0, -_t167*_t168 + _t173*_t70 + _t174*_t97);
  const double _t176 = _t175*_t19;
  const double _t177 = my_piecewise3(_t23, _t172, 0);
  const double _t178 = (0.1e1 / (_t51 * _t51 * _t51));
  const double _t179 = (0.10e2 / 0.27e2)*_t178;
  const double _t180 = _t48*(_t49 * _t49 * _t49);
  const double _t181 = (0.10e2 / 0.3e1)*_t122;
  const double _t182 = my_piecewise3(_t22, 0, _t100*_t181 + _t177*_t66 - _t179*_t180);
  const double _t183 = -_t158 - _t30*(-_t161*la + _t163*la - _t165*la + _t176*la + _t182*_t28);
  const double _t184 = _t183*_t55;
  const double _t185 = (0.2e1 / 0.3e1)*_t54;
  const double _t186 = _t111*_t74*params->d0;
  const double _t187 = _t108*_t112;
  const double _t188 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t189 = _t111*_t5;
  const double _t190 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t191 = -0.2e1 / 0.9e1*_t188*_t31*_t93 + (0.2e1 / 0.9e1)*_t189*_t31 + (0.8e1 / 0.27e2)*_t190*_t58;
  const double _t192 = _t71*_t84;
  const double _t193 = _t105*_t62;
  const double _t194 = _t119*_t86;
  const double _t195 = _t171 - _t94;
  const double _t196 = my_piecewise3(_t12, -_t195, 0);
  const double _t197 = (0.20e2 / 0.9e1)*_t117;
  const double _t198 = _t167*_t38;
  const double _t199 = _t198*_t88;
  const double _t200 = _t69*_t91;
  const double _t201 = my_piecewise3(_t10, 0, _t116*_t197 + _t196*_t70 - _t199*_t69 + _t200*_t97);
  const double _t202 = _t19*_t201;
  const double _t203 = my_piecewise3(_t23, _t195, 0);
  const double _t204 = (0.20e2 / 0.9e1)*_t122;
  const double _t205 = _t104*_t65;
  const double _t206 = _t179*_t48;
  const double _t207 = _t101*_t206;
  const double _t208 = my_piecewise3(_t22, 0, _t100*_t205 + _t121*_t204 + _t203*_t66 - _t207*_t65);
  const double _t209 = _t208*_t27;
  const double _t210 = -_t158 - _t30*(_t192*la - _t193*lb - _t194*la + _t202*la + _t209*lb);
  const double _t211 = _t186*_t72;
  const double _t212 = (0.2e1 / 0.9e1)*_t108*_t112;
  const double _t213 = (0.4e1 / 0.9e1)*_t54;
  const double _t214 = _t110*_t126 + 0.2e1*_t127 + _t191;
  const double _t215 = _t130*_t53;
  const double _t216 = _t137*_t36;
  const double _t217 = _t124*_t132;
  const double _t218 = _t171 + _t94;
  const double _t219 = my_piecewise3(_t12, -_t218, 0);
  const double _t220 = (0.20e2 / 0.9e1)*_t90;
  const double _t221 = _t220*_t69;
  const double _t222 = my_piecewise3(_t10, 0, _t116*_t221 + _t118*_t135 - _t136*_t167*_t43 + _t219*_t70);
  const double _t223 = _t19*_t222;
  const double _t224 = my_piecewise3(_t23, _t218, 0);
  const double _t225 = (0.20e2 / 0.9e1)*_t103;
  const double _t226 = _t225*_t65;
  const double _t227 = my_piecewise3(_t22, 0, _t121*_t226 + _t123*_t139 - _t138*_t179*_t50 + _t224*_t66);
  const double _t228 = _t227*_t27;
  const double _t229 = -_t158 - _t30*(_t215*lb - _t216*la - _t217*lb + _t223*la + _t228*lb);
  const double _t230 = (0.2e1 / 0.9e1)*_t186;
  const double _t231 = _t187*_t72;
  const double _t232 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t233 = (0.440e3 / 0.27e2)*_t232;
  const double _t234 = _t233*_t26;
  const double _t235 = (0.40e2 / 0.3e1)*_t129;
  const double _t236 = _t235*_t67;
  const double _t237 = 0.5e1*_t61;
  const double _t238 = _t140*_t237;
  const double _t239 = _t169 + _t171;
  const double _t240 = my_piecewise3(_t12, -_t239, 0);
  const double _t241 = (_t69 * _t69 * _t69);
  const double _t242 = (0.10e2 / 0.3e1)*_t90;
  const double _t243 = _t135*_t242;
  const double _t244 = my_piecewise3(_t10, 0, -_t198*_t241 + _t240*_t70 + _t243*_t69);
  const double _t245 = (_t65 * _t65 * _t65);
  const double _t246 = my_piecewise3(_t23, _t239, 0);
  const double _t247 = (0.10e2 / 0.3e1)*_t103;
  const double _t248 = _t139*_t247;
  const double _t249 = my_piecewise3(_t22, 0, -_t206*_t245 + _t246*_t66 + _t248*_t65);
  const double _t250 = _t249*_t27;
  const double _t251 = -_t158 - _t30*(_t20*_t244 - _t234*lb + _t236*lb - _t238*lb + _t250*lb);
  const double _t252 = _t251*_t55;
  const double _t253 = (0.1e1 / 0.36e2)*params->d0;
  const double _t254 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t255 = _t111*_t254;
  const double _t256 = _t33*_t55;
  const double _t257 = (0.7e1 / 0.36e2)*_t170*_t57*params->d0 - _t253*_t255 - 0.5e1 / 0.9e1*_t256;
  const double _t258 = (0.1e1 / 0.18e2)*params->d0;
  const double _t259 = (0.7e1 / 0.18e2)*_t170*_t57*params->d0 - _t255*_t258 - 0.10e2 / 0.9e1*_t256;
  const double _t260 = _t147*_t55;
  const double _t261 = (0.1e1 / 0.16e2)*_t29;
  const double _t262 = _t85 - _t87 + _t99;
  const double _t263 = _t147*_t149;
  const double _t264 = (0.1e1 / 0.144e3)*_t186;
  const double _t265 = _t29*_t77;
  const double _t266 = (0.1e1 / 0.144e3)*_t187;
  const double _t267 = _t264*_t265 + _t265*_t266;
  const double _t268 = _t261*_t55;
  const double _t269 = _t105*_t27;
  const double _t270 = (0.1e1 / 0.48e2)*_t149;
  const double _t271 = _t29*_t80;
  const double _t272 = _t264*_t271 + _t266*_t271;
  const double _t273 = -_t114 + _t120;
  const double _t274 = _t156*_t55;
  const double _t275 = -_t115 + _t125;
  const double _t276 = _t149*_t156;
  const double _t277 = _t137*_t19;
  const double _t278 = _t131 - _t133 + _t141;
  const double d3F_dna3 = -_t1*_t184 - _t106*_t109 - 0.3e1*_t107 - _t185*_t186 - _t185*_t187 - _t191;
  const double d3F_dna2_dnb = -_t106*_t128 - _t107 - _t186*_t213 - _t187*_t213 - _t210*_t78 - 0.2e1 / 0.9e1*_t211 - _t212*_t72 - _t214;
  const double d3F_dna_dnb2 = -_t128*_t142 - _t143 - 0.4e1 / 0.9e1*_t211 - _t212*_t54 - _t214 - _t229*_t78 - _t230*_t54 - 0.4e1 / 0.9e1*_t231;
  const double d3F_dnb3 = -_t1*_t252 - _t109*_t142 - 0.3e1*_t143 - _t191 - 0.2e1 / 0.3e1*_t211 - 0.2e1 / 0.3e1*_t231;
  const double d3F_dna2_dgaa = _t257;
  const double d3F_dna2_dgab = _t259;
  const double d3F_dna2_dgbb = _t257;
  const double d3F_dna_dnb_dgaa = _t257;
  const double d3F_dna_dnb_dgab = _t259;
  const double d3F_dna_dnb_dgbb = _t257;
  const double d3F_dnb2_dgaa = _t257;
  const double d3F_dnb2_dgab = _t259;
  const double d3F_dnb2_dgbb = _t257;
  const double d3F_dna2_dla = _t260*_t261 + _t262*_t79 + (0.1e1 / 0.48e2)*_t263 + _t267;
  const double d3F_dna2_dlb = _t152*_t268 + _t152*_t270 + _t269*_t79 + _t272;
  const double d3F_dna_dnb_dla = _t148*_t155 + _t150*_t155 + _t260*_t30 + (0.1e1 / 0.96e2)*_t263 + _t267 + _t273*_t79;
  const double d3F_dna_dnb_dlb = _t150*_t152 + _t153*_t53 + _t272 + _t274*_t30 + _t275*_t79 + (0.1e1 / 0.96e2)*_t276;
  const double d3F_dnb2_dla = _t155*_t268 + _t155*_t270 + _t267 + _t277*_t79;
  const double d3F_dnb2_dlb = _t261*_t274 + _t272 + (0.1e1 / 0.48e2)*_t276 + _t278*_t79;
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
  const double _t279 = -0.2618e4 / 0.81e2*_t6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t280 = (0.40e2 / 0.81e2)/(_t44 * _t44 * _t44 * _t44);
  const double _t281 = _t280*_t38;
  const double _t282 = 0.24e2*_t170;
  const double _t283 = pow(_t1, -0.5e1);
  const double _t284 = 0.24e2*_t13*_t283;
  const double _t285 = -_t282 + _t284;
  const double _t286 = _t166*_t38;
  const double _t287 = _t286*_t88;
  const double _t288 = (0.40e2 / 0.81e2)/(_t51 * _t51 * _t51 * _t51);
  const double _t289 = _t288*_t48;
  const double _t290 = _t178*_t48;
  const double _t291 = _t101*_t290;
  const double _t292 = (0.4e1 / 0.3e1)*_t106;
  const double _t293 = (0.4e1 / 0.3e1)*_t109;
  const double _t294 = _t188*_t93*params->d0;
  const double _t295 = -0.32e2 / 0.81e2*_t111*_t31*_t33 + (0.8e1 / 0.9e1)*_t170*_t188*_t31 - 0.8e1 / 0.27e2*_t254*_t31/pow(_t3, 0.5e1) - 0.56e2 / 0.81e2*_t31*_t57/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t296 = _t210*_t55;
  const double _t297 = _t109*_t210;
  const double _t298 = 0.12e2*_t170;
  const double _t299 = _t284 - _t298;
  const double _t300 = (0.10e2 / 0.9e1)*_t116;
  const double _t301 = _t166*_t43*_t69;
  const double _t302 = (0.10e2 / 0.9e1)*_t301;
  const double _t303 = (0.10e2 / 0.9e1)*_t121;
  const double _t304 = _t178*_t50*_t65;
  const double _t305 = (0.10e2 / 0.9e1)*_t304;
  const double _t306 = (0.2e1 / 0.3e1)*_t186;
  const double _t307 = (0.2e1 / 0.3e1)*_t187;
  const double _t308 = _t126*_t306 + _t126*_t307 + _t295;
  const double _t309 = _t229*_t55;
  const double _t310 = _t109*_t229;
  const double _t311 = (0.8e1 / 0.9e1)*_t126;
  const double _t312 = _t284 + _t298;
  const double _t313 = _t136*_t286;
  const double _t314 = _t138*_t290;
  const double _t315 = _t282 + _t284;
  const double _t316 = (0.4e1 / 0.3e1)*_t142;
  const double _t317 = _t157*_t188;
  const double _t318 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t319 = _t108*_t283;
  const double _t320 = (0.1e1 / 0.4e1)*_t111*_t318*params->d0 - _t253*_t317 - 0.26e2 / 0.27e2*_t319 + (0.55e2 / 0.27e2)*_t4*_t81*params->d0;
  const double _t321 = (0.1e1 / 0.2e1)*_t111*_t318*params->d0 - _t258*_t317 - 0.52e2 / 0.27e2*_t319 + (0.110e3 / 0.27e2)*_t4*_t81*params->d0;
  const double _t322 = _t262*_t55;
  const double _t323 = (0.3e1 / 0.32e2)*_t29;
  const double _t324 = _t109*_t30;
  const double _t325 = _t147*_t29;
  const double _t326 = (0.1e1 / 0.48e2)*_t325;
  const double _t327 = (0.1e1 / 0.108e3)*_t108*_t190;
  const double _t328 = _t189*params->d0;
  const double _t329 = (0.1e1 / 0.144e3)*_t265;
  const double _t330 = -_t265*_t327 + _t294*_t329 - _t328*_t329;
  const double _t331 = _t323*_t55;
  const double _t332 = _t152*_t29;
  const double _t333 = (0.1e1 / 0.48e2)*_t332;
  const double _t334 = (0.1e1 / 0.144e3)*_t271;
  const double _t335 = -_t271*_t327 + _t294*_t334 - _t328*_t334;
  const double _t336 = (0.1e1 / 0.72e2)*_t325;
  const double _t337 = _t155*_t29;
  const double _t338 = _t268*_t273 + _t270*_t273 + _t330;
  const double _t339 = _t156*_t29;
  const double _t340 = (0.1e1 / 0.72e2)*_t332;
  const double _t341 = _t268*_t275 + _t270*_t275 + _t335;
  const double _t342 = (0.1e1 / 0.72e2)*_t337;
  const double _t343 = _t278*_t55;
  const double _t344 = (0.1e1 / 0.72e2)*_t339;
  const double _t345 = (0.1e1 / 0.48e2)*_t337;
  const double _t346 = (0.1e1 / 0.48e2)*_t339;
  const double d4F_dna4 = (0.8e1 / 0.9e1)*_t111*_t5*_t54*params->d0 - _t183*_t293 - 0.4e1*_t184 - _t186*_t292 - _t187*_t292 + (0.32e2 / 0.27e2)*_t190*_t54*_t57*params->d0 - 0.8e1 / 0.9e1*_t294*_t54 - _t295 - _t78*(-_t279 - _t30*(-0.1760e4 / 0.27e2*_t159*_t46*la - 0.20e2 / 0.3e1*_t175*_t35*la + (0.6160e4 / 0.81e2)*_t18*la/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t20*my_piecewise3(_t10, 0, (0.40e2 / 0.9e1)*_t117*_t173 + _t242*(_t97 * _t97) + _t281*(_t42 * _t42 * _t42 * _t42) - 0.20e2 / 0.9e1*_t287*_t97 + _t70*my_piecewise3(_t12, _t285, 0)) + _t28*my_piecewise3(_t22, 0, (_t100 * _t100)*_t247 - 0.20e2 / 0.9e1*_t100*_t291 + (0.40e2 / 0.9e1)*_t122*_t177 + _t289*(_t49 * _t49 * _t49 * _t49) + _t66*my_piecewise3(_t23, -_t285, 0)) + (0.80e2 / 0.3e1)*_t83*_t98*la));
  const double d4F_dna3_dnb = -_t106*_t306 - _t106*_t307 + (0.2e1 / 0.3e1)*_t111*_t5*_t54*params->d0 + (0.2e1 / 0.9e1)*_t111*_t5*_t72*params->d0 - _t128*_t183 - _t184 - _t185*_t294 + (0.8e1 / 0.9e1)*_t190*_t54*_t57*params->d0 + (0.8e1 / 0.27e2)*_t190*_t57*_t72*params->d0 - 0.2e1 / 0.9e1*_t294*_t72 - 0.3e1*_t296 - _t297 - _t308 - _t78*(-_t279 - _t30*(_t119*_t162*la - _t160*_t71*la - _t164*_t201*la - _t182*_t62*lb + _t20*my_piecewise3(_t10, 0, _t116*_t242*_t97 + _t168*_t280*_t69 + _t173*_t200 + _t174*_t196 - _t287*_t300 - _t302*_t97 + _t70*my_piecewise3(_t12, _t299, 0)) + _t28*my_piecewise3(_t22, 0, _t100*_t121*_t247 - _t100*_t305 + _t177*_t205 + _t180*_t288*_t65 + _t181*_t203 - _t291*_t303 + _t66*my_piecewise3(_t23, -_t299, 0))));
  const double d4F_dna2_dnb2 = -_t106*_t212 - _t106*_t230 + (0.4e1 / 0.9e1)*_t111*_t5*_t54*params->d0 + (0.4e1 / 0.9e1)*_t111*_t5*_t72*params->d0 - _t142*_t212 - _t142*_t230 - _t186*_t311 - _t187*_t311 + (0.16e2 / 0.27e2)*_t190*_t54*_t57*params->d0 + (0.16e2 / 0.27e2)*_t190*_t57*_t72*params->d0 - _t213*_t294 - 0.4e1 / 0.9e1*_t294*_t72 - _t295 - 0.2e1*_t296 - 0.2e1 / 0.3e1*_t297 - 0.2e1*_t309 - 0.2e1 / 0.3e1*_t310 - _t78*(-_t279 - _t30*(_t105*_t130*lb - _t132*_t208*lb + _t137*_t84*la + _t20*my_piecewise3(_t10, 0, (_t116 * _t116)*_t220 - 0.40e2 / 0.27e2*_t116*_t301 - _t135*_t199 + _t135*_t91*_t97 - _t136*_t198*_t97 + _t136*_t281*_t88 + _t196*_t221 + _t197*_t219 + _t70*my_piecewise3(_t12, _t284, 0)) - _t222*_t86*la + _t28*my_piecewise3(_t22, 0, _t100*_t104*_t139 - _t100*_t138*_t206 + _t101*_t138*_t289 + (_t121 * _t121)*_t225 - 0.40e2 / 0.27e2*_t121*_t304 - _t139*_t207 + _t203*_t226 + _t204*_t224 + _t66*my_piecewise3(_t23, -_t284, 0))));
  const double d4F_dna_dnb3 = (0.2e1 / 0.9e1)*_t111*_t5*_t54*params->d0 + (0.2e1 / 0.3e1)*_t111*_t5*_t72*params->d0 - _t128*_t251 - _t142*_t306 - _t142*_t307 + (0.8e1 / 0.27e2)*_t190*_t54*_t57*params->d0 + (0.8e1 / 0.9e1)*_t190*_t57*_t72*params->d0 - _t252 - 0.2e1 / 0.9e1*_t294*_t54 - 0.2e1 / 0.3e1*_t294*_t72 - _t308 - 0.3e1*_t309 - _t310 - _t78*(-_t279 - _t30*(_t124*_t235*lb + _t20*my_piecewise3(_t10, 0, _t116*_t243 + _t118*_t240 - _t135*_t302 + _t219*_t242*_t69 + _t241*_t280*_t43 - _t300*_t313 + _t70*my_piecewise3(_t12, _t312, 0)) - _t227*_t237*lb - _t233*_t53*lb - _t244*_t36*la + _t28*my_piecewise3(_t22, 0, _t121*_t248 + _t123*_t246 - _t139*_t305 + _t224*_t247*_t65 + _t245*_t288*_t50 - _t303*_t314 + _t66*my_piecewise3(_t23, -_t312, 0))));
  const double d4F_dnb4 = (0.8e1 / 0.9e1)*_t111*_t5*_t72*params->d0 - _t186*_t316 - _t187*_t316 + (0.32e2 / 0.27e2)*_t190*_t57*_t72*params->d0 - _t251*_t293 - 0.4e1*_t252 - 0.8e1 / 0.9e1*_t294*_t72 - _t295 - _t78*(-_t279 - _t30*((0.80e2 / 0.3e1)*_t129*_t140*lb + _t20*my_piecewise3(_t10, 0, (_t135 * _t135)*_t242 - 0.20e2 / 0.9e1*_t135*_t313 + (0.40e2 / 0.9e1)*_t240*_t69*_t90 + _t281*(_t69 * _t69 * _t69 * _t69) + _t70*my_piecewise3(_t12, _t315, 0)) - 0.1760e4 / 0.27e2*_t232*_t67*lb - 0.20e2 / 0.3e1*_t249*_t61*lb + (0.6160e4 / 0.81e2)*_t26*lb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t28*my_piecewise3(_t22, 0, (0.40e2 / 0.9e1)*_t103*_t246*_t65 + (_t139 * _t139)*_t247 - 0.20e2 / 0.9e1*_t139*_t314 + _t289*(_t65 * _t65 * _t65 * _t65) + _t66*my_piecewise3(_t23, -_t315, 0))));
  const double d4F_dna3_dgaa = _t320;
  const double d4F_dna3_dgab = _t321;
  const double d4F_dna3_dgbb = _t320;
  const double d4F_dna2_dnb_dgaa = _t320;
  const double d4F_dna2_dnb_dgab = _t321;
  const double d4F_dna2_dnb_dgbb = _t320;
  const double d4F_dna_dnb2_dgaa = _t320;
  const double d4F_dna_dnb2_dgab = _t321;
  const double d4F_dna_dnb2_dgbb = _t320;
  const double d4F_dnb3_dgaa = _t320;
  const double d4F_dnb3_dgab = _t321;
  const double d4F_dnb3_dgbb = _t320;
  const double d4F_dna3_dla = _t186*_t326 + _t187*_t326 + _t262*_t324 + _t322*_t323 + _t330 + _t79*(-_t161 + _t163 - _t165 + _t176);
  const double d4F_dna3_dlb = _t182*_t27*_t79 + _t186*_t333 + _t187*_t333 + _t269*_t324 + _t269*_t331 + _t335;
  const double d4F_dna2_dnb_dla = _t150*_t262 + _t186*_t336 + _t187*_t336 + _t264*_t337 + _t266*_t337 + _t30*_t322 + _t338 + _t79*(_t192 - _t194 + _t202);
  const double d4F_dna2_dnb_dlb = _t105*_t153 + _t150*_t269 + _t186*_t340 + _t187*_t340 + _t264*_t339 + _t266*_t339 + _t341 + _t79*(-_t193 + _t209);
  const double d4F_dna_dnb2_dla = _t148*_t277 + _t150*_t277 + _t186*_t342 + _t187*_t342 + _t264*_t325 + _t266*_t325 + _t338 + _t79*(-_t216 + _t223);
  const double d4F_dna_dnb2_dlb = _t150*_t278 + _t186*_t344 + _t187*_t344 + _t264*_t332 + _t266*_t332 + _t30*_t343 + _t341 + _t79*(_t215 - _t217 + _t228);
  const double d4F_dnb3_dla = _t186*_t345 + _t187*_t345 + _t19*_t244*_t79 + _t277*_t324 + _t277*_t331 + _t330;
  const double d4F_dnb3_dlb = _t186*_t346 + _t187*_t346 + _t278*_t324 + _t323*_t343 + _t335 + _t79*(-_t234 + _t236 - _t238 + _t250);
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