/*
  Generated from python/gga_exc/gga_xc_th2.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th2
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void XX(const xc_func_type *p, double z, double xs, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = (0.1e1 / 0.4e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[2]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc0[3]*_t1;
#endif

  const double f = _t2*xs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _t2;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = 0;
  out[2] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = 0;
  out[3] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs4 = 0;
  out[4] = d4f_dxs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*xs;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs = _t3;
  out[6] = d2f_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs2 = 0;
  out[7] = d3f_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs3 = 0;
  out[8] = d4f_dz_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4*xs;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs = _t4;
  out[10] = d3f_dz2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs2 = 0;
  out[11] = d4f_dz2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t5*xs;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs = _t5;
  out[13] = d4f_dz3_dxs;
  const double d4f_dz4 = _hc0[4]*_t1*xs;
  out[14] = d4f_dz4;
#endif
}

static inline void YY(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  XX(p, z, xs0, _hc0);
  double _hc1[15];
  XX(p, -z, xs1, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = 0.4e1*_hc1[0];
  const double _t2 = 0.4e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = 0.4e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = 0.8e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = 0.4e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = 0.8e1*_hc0[6];
  const double _t7 = 0.12e2*_hc0[5];
  const double _t8 = 0.12e2*_hc1[5];
#endif

  const double f = 0.2e1*((_hc0[0]) * (_hc0[0])) + 0.2e1*((_hc1[0]) * (_hc1[0])) - (xt * xt);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[1]*_t1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0.4e1*((_hc1[1]) * (_hc1[1]));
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
  const double df_dxs0 = _hc0[1]*_t2;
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
  const double d2f_dxs02 = 0.4e1*((_hc0[1]) * (_hc0[1]));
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
  const double df_dxt = -0.2e1*xt;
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
  const double d2f_dxt2 = -0.2e1;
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
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t2 - _hc1[5]*_t1;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc1[5]*_t3 - _hc1[6]*_t1;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc1[1]*_t4;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[5]*_t5 + _hc0[6]*_t2;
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
  const double d3f_dz_dxs02 = _hc0[1]*_t6;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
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
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.4e1*((_hc0[5]) * (_hc0[5])) + _hc0[9]*_t2 + 0.4e1*((_hc1[5]) * (_hc1[5])) + _hc1[9]*_t1;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc1[10]*_t1 + _hc1[5]*_t4 + _hc1[9]*_t3;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0.8e1*_hc1[1]*_hc1[10] + 0.8e1*((_hc1[6]) * (_hc1[6]));
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc0[10]*_t2 + _hc0[5]*_t6 + _hc0[9]*_t5;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0.8e1*_hc0[1]*_hc0[10] + 0.8e1*((_hc0[6]) * (_hc0[6]));
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t2 + _hc0[9]*_t7 - _hc1[12]*_t1 - _hc1[9]*_t8;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc1[10]*_t8 - _hc1[12]*_t3 - _hc1[13]*_t1 - 0.12e2*_hc1[6]*_hc1[9];
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[10]*_t7 + _hc0[12]*_t5 + _hc0[13]*_t2 + 0.12e2*_hc0[6]*_hc0[9];
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = 0.16e2*_hc0[12]*_hc0[5] + _hc0[14]*_t2 + 0.12e2*((_hc0[9]) * (_hc0[9])) + 0.16e2*_hc1[12]*_hc1[5] + _hc1[14]*_t1 + 0.12e2*((_hc1[9]) * (_hc1[9]));
  out[69] = d4f_dz4;
#endif
}

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  XX(p, z, xs0, _hc0);
  double _hc1[15];
  XX(p, -z, xs1, _hc1);
  double _hc2[70];
  YY(p, z, xt, xs0, xs1, _hc2);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = (_t4 * POW_1_3(_t4));
  const double _t6 = M_CBRT3;
  const double _t7 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = 0.23939249999999998*_t8;
  const double _t10 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t12 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.034275937499999999*_t13;
  const double _t15 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t16 = sqrt(0.6e1);
  const double _t17 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t18 = _t16*_t17;
  const double _t19 = 0.1507396875*_t18;
  const double _t20 = 0.1e1 - z;
  const double _t21 = _t2*_t20;
  const double _t22 = (_t21 * POW_1_3(_t21));
  const double _t23 = (_t21 * POW_1_3(_t21) * POW_1_3(_t21));
  const double _t24 = pow(_t21, 0.3e1 / 0.2e1);
  const double _t25 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t26 = M_SQRT2;
  const double _t27 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t28 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t29 = _t26*_t27*_t28;
  const double _t30 = 0.32966437500000001*_t29;
  const double _t31 = pow(_t4, 0.13e2 / 0.12e2);
  const double _t32 = pow(0.2e1, 0.3e1 / 0.4e1);
  const double _t33 = pow(0.3e1, 0.1e1 / 0.12e2)*_t32/pow(M_PI, 0.13e2 / 0.12e2);
  const double _t34 = 0.12728081250000001*_t33;
  const double _t35 = pow(_t21, 0.7e1 / 0.6e1);
  const double _t36 = pow(_t21, 0.13e2 / 0.12e2);
  const double _t37 = (_t3 * _t3);
  const double _t38 = (0.1e1 / (M_PI * M_PI));
  const double _t39 = _t38/pow(rs, 0.6e1);
  const double _t40 = 0.0062797781249999997*_t39;
  const double _t41 = (_t20 * _t20);
  const double _t42 = _t37*_t40 + _t40*_t41;
  const double _t43 = (z * z);
  const double _t44 = pow(_t4, 1.6666666666666665);
  const double _t45 = pow(M_PI, -1.6666666666666665);
  const double _t46 = 0.13242554647410384*_t45;
  const double _t47 = pow(_t21, 1.6666666666666665);
  const double _t48 = _t44*_t46 + _t46*_t47;
  const double _t49 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));
  const double _t50 = 5.4010968749999998e-5*_t39;
  const double _t51 = -_t37*_t50 - _t41*_t50;
  const double _t52 = 0.0029097843750000001*_t13;
  const double _t53 = _t10*_t52 + _t23*_t52;
  const double _t54 = 0.28279124999999999*_t8;
  const double _t55 = _t22*_t54 + _t5*_t54;
  const double _t56 = 0.18235781249999999*_t18;
  const double _t57 = -_t15*_t56 - _t24*_t56;
  const double _t58 = _hc0[0] + _hc1[0];
  const double _t59 = 0.0068972343750000002*_t13;
  const double _t60 = _t10*_t59 + _t23*_t59;
  const double _t61 = 0.0068893593749999992*_t18;
  const double _t62 = _t15*_t61 + _t24*_t61;
  const double _t63 = pow(_t4, 0.11e2 / 0.6e1);
  const double _t64 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t65 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t66 = _t26*_t64*_t65;
  const double _t67 = 0.0033765281250000001*_t66;
  const double _t68 = pow(_t21, 0.11e2 / 0.6e1);
  const double _t69 = -_t63*_t67 - _t67*_t68;
  const double _t70 = 0.0019085953125000002*_t13;
  const double _t71 = -_t10*_t70 - _t23*_t70;
  const double _t72 = 0.050025374999999997*_t29;
  const double _t73 = -_t25*_t72 - _t35*_t72;
  const double _t74 = 0.0016802742187499999*_t66;
  const double _t75 = -_t63*_t74 - _t68*_t74;
  const double _t76 = pow(_t4, 0.17e2 / 0.12e2);
  const double _t77 = pow(0.3e1, 0.5e1 / 0.12e2);
  const double _t78 = pow(M_PI, -0.17e2 / 0.12e2);
  const double _t79 = _t32*_t77*_t78;
  const double _t80 = 0.008499703124999999*_t79;
  const double _t81 = pow(_t21, 0.17e2 / 0.12e2);
  const double _t82 = -_t76*_t80 - _t80*_t81;
  const double _t83 = 0.00050302734375*_t66;
  const double _t84 = _t63*_t83 + _t68*_t83;
  const double _t85 = _hc2[0]*_t42 + _hc2[0]*_t53 + _hc2[0]*_t69 + _t10*_t14 + _t14*_t23 - _t15*_t19 - _t19*_t24 + _t22*_t9 - _t25*_t30 - _t30*_t35 + _t31*_t34 + _t34*_t36 + _t43*_t48 + _t43*_t55 + _t43*_t57 + _t43*_t73 + _t49*_t51 + _t49*_t71 + _t49*_t84 + _t5*_t9 + _t58*_t60 + _t58*_t62 + _t58*_t75 + _t58*_t82;
  const double _t86 = M_PI*_t85;
  const double _t87 = (0.4e1 / 0.3e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = 0.2e1*_hc1[0];
  const double _t89 = _hc1[1]*_t88;
  const double _t90 = _hc1[1]*_t60 + _hc1[1]*_t62 + _hc1[1]*_t75 + _hc1[1]*_t82 + _hc2[1]*_t42 + _hc2[1]*_t53 + _hc2[1]*_t69 + _t51*_t89 + _t71*_t89 + _t84*_t89;
  const double _t91 = M_PI*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = ((_hc1[1]) * (_hc1[1]));
  const double _t93 = 0.2e1*_t92;
  const double _t94 = _hc2[2]*_t42 + _hc2[2]*_t53 + _hc2[2]*_t69 + _t51*_t93 + _t71*_t93 + _t84*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc2[3]*_t42 + _hc2[3]*_t53 + _hc2[3]*_t69;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = 0.2e1*_hc0[0];
  const double _t97 = _hc0[1]*_t96;
  const double _t98 = _hc0[1]*_t60 + _hc0[1]*_t62 + _hc0[1]*_t75 + _hc0[1]*_t82 + _hc2[5]*_t42 + _hc2[5]*_t53 + _hc2[5]*_t69 + _t51*_t97 + _t71*_t97 + _t84*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = ((_hc0[1]) * (_hc0[1]));
  const double _t100 = 0.2e1*_t99;
  const double _t101 = _hc2[9]*_t42 + _hc2[9]*_t53 + _hc2[9]*_t69 + _t100*_t51 + _t100*_t71 + _t100*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc2[12]*_t42 + _hc2[12]*_t53 + _hc2[12]*_t69;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _hc2[15]*_t42 + _hc2[15]*_t53 + _hc2[15]*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = _hc2[25]*_t42 + _hc2[25]*_t53 + _hc2[25]*_t69;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = (0.1e1 / (_t3));
  const double _t106 = _t105*_t5;
  const double _t107 = 0.31918999999999997*_t8;
  const double _t108 = _t10*_t105;
  const double _t109 = 0.057126562499999999*_t13;
  const double _t110 = _t105*_t15;
  const double _t111 = 0.22610953125*_t18;
  const double _t112 = _t105*_t25;
  const double _t113 = 0.38460843750000001*_t29;
  const double _t114 = 0.13788754687499999*_t33;
  const double _t115 = _t105*_t31;
  const double _t116 = (0.1e1 / (_t20));
  const double _t117 = _t116*_t22;
  const double _t118 = _t116*_t23;
  const double _t119 = _t116*_t24;
  const double _t120 = 0.2e1*z;
  const double _t121 = _t120 - 0.2e1;
  const double _t122 = _t120 + 0.2e1;
  const double _t123 = _t121*_t40 + _t122*_t40;
  const double _t124 = _t116*_t35;
  const double _t125 = _t116*_t36;
  const double _t126 = -_t121*_t50 - _t122*_t50;
  const double _t127 = _hc0[5]*_t96 - _hc1[5]*_t88;
  const double _t128 = _hc0[5] - _hc1[5];
  const double _t129 = _t116*_t47;
  const double _t130 = 0.2207092441235064*_t105*_t44*_t45 - 0.2207092441235064*_t129*_t45;
  const double _t131 = 0.0048496406250000002*_t10*_t105*_t11*_t12 - 0.0048496406250000002*_t118*_t13;
  const double _t132 = 0.37705499999999997*_t105*_t5*_t6*_t7 - 0.37705499999999997*_t117*_t8;
  const double _t133 = 0.27353671874999996*_t18;
  const double _t134 = -_t110*_t133 + _t119*_t133;
  const double _t135 = 0.011495390625000001*_t10*_t105*_t11*_t12 - 0.011495390625000001*_t118*_t13;
  const double _t136 = 0.010334039062499998*_t105*_t15*_t16*_t17 - 0.010334039062499998*_t119*_t18;
  const double _t137 = 0.0061903015625000002*_t66;
  const double _t138 = _t105*_t63;
  const double _t139 = _t116*_t68;
  const double _t140 = -_t137*_t138 + _t137*_t139;
  const double _t141 = 0.0031809921875000004*_t13;
  const double _t142 = -_t108*_t141 + _t118*_t141;
  const double _t143 = 0.058362937500000003*_t29;
  const double _t144 = -_t112*_t143 + _t124*_t143;
  const double _t145 = 0.0030805027343749998*_t66;
  const double _t146 = -_t138*_t145 + _t139*_t145;
  const double _t147 = 0.012041246093749999*_t79;
  const double _t148 = _t105*_t76;
  const double _t149 = _t116*_t81;
  const double _t150 = -_t147*_t148 + _t147*_t149;
  const double _t151 = 0.00092221679687499991*_t105*_t26*_t63*_t64*_t65 - 0.00092221679687499991*_t139*_t66;
  const double _t152 = _hc2[0]*_t123 + _hc2[0]*_t131 + _hc2[0]*_t140 + _hc2[35]*_t42 + _hc2[35]*_t53 + _hc2[35]*_t69 + _t106*_t107 - _t107*_t117 + _t108*_t109 - _t109*_t118 - _t110*_t111 + _t111*_t119 - _t112*_t113 + _t113*_t124 + _t114*_t115 - _t114*_t125 + _t120*_t48 + _t120*_t55 + _t120*_t57 + _t120*_t73 + _t126*_t49 + _t127*_t51 + _t127*_t71 + _t127*_t84 + _t128*_t60 + _t128*_t62 + _t128*_t75 + _t128*_t82 + _t130*_t43 + _t132*_t43 + _t134*_t43 + _t135*_t58 + _t136*_t58 + _t142*_t49 + _t144*_t43 + _t146*_t58 + _t150*_t58 + _t151*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t153 = 0.2e1*_hc1[1];
  const double _t154 = -_hc1[5]*_t153 - _hc1[6]*_t88;
  const double _t155 = _hc1[1]*_t135 + _hc1[1]*_t136 + _hc1[1]*_t146 + _hc1[1]*_t150 - _hc1[6]*_t60 - _hc1[6]*_t62 - _hc1[6]*_t75 - _hc1[6]*_t82 + _hc2[1]*_t123 + _hc2[1]*_t131 + _hc2[1]*_t140 + _hc2[36]*_t42 + _hc2[36]*_t53 + _hc2[36]*_t69 + _t126*_t89 + _t142*_t89 + _t151*_t89 + _t154*_t51 + _t154*_t71 + _t154*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = 0.4e1*_hc1[6];
  const double _t157 = _hc1[1]*_t156;
  const double _t158 = _hc2[2]*_t123 + _hc2[2]*_t131 + _hc2[2]*_t140 + _hc2[37]*_t42 + _hc2[37]*_t53 + _hc2[37]*_t69 + _t126*_t93 + _t142*_t93 + _t151*_t93 - _t157*_t51 - _t157*_t71 - _t157*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t159 = 0.2e1*_hc0[1];
  const double _t160 = _hc0[5]*_t159 + _hc0[6]*_t96;
  const double _t161 = _hc0[1]*_t135 + _hc0[1]*_t136 + _hc0[1]*_t146 + _hc0[1]*_t150 + _hc0[6]*_t60 + _hc0[6]*_t62 + _hc0[6]*_t75 + _hc0[6]*_t82 + _hc2[39]*_t42 + _hc2[39]*_t53 + _hc2[39]*_t69 + _hc2[5]*_t123 + _hc2[5]*_t131 + _hc2[5]*_t140 + _t126*_t97 + _t142*_t97 + _t151*_t97 + _t160*_t51 + _t160*_t71 + _t160*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = 0.4e1*_hc0[6];
  const double _t163 = _hc0[1]*_t162;
  const double _t164 = _hc2[42]*_t42 + _hc2[42]*_t53 + _hc2[42]*_t69 + _hc2[9]*_t123 + _hc2[9]*_t131 + _hc2[9]*_t140 + _t100*_t126 + _t100*_t142 + _t100*_t151 + _t163*_t51 + _t163*_t71 + _t163*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t165 = _hc2[15]*_t123 + _hc2[15]*_t131 + _hc2[15]*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _hc2[25]*_t123 + _hc2[25]*_t131 + _hc2[25]*_t140;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t167 = 0.025119112499999999*_t39;
  const double _t168 = 0.26485109294820769*_t45;
  const double _t169 = 0.56558249999999999*_t8;
  const double _t170 = 0.36471562499999999*_t18;
  const double _t171 = 0.10005074999999999*_t29;
  const double _t172 = (0.1e1 / (_t37));
  const double _t173 = _t172*_t5;
  const double _t174 = 0.10639666666666664*_t8;
  const double _t175 = _t10*_t172;
  const double _t176 = 0.038084374999999997*_t13;
  const double _t177 = _t15*_t172;
  const double _t178 = 0.113054765625*_t18;
  const double _t179 = _t172*_t25;
  const double _t180 = 0.064101406250000048*_t29;
  const double _t181 = 0.011490628906249994*_t33;
  const double _t182 = _t172*_t31;
  const double _t183 = (0.1e1 / (_t41));
  const double _t184 = _t183*_t22;
  const double _t185 = _t183*_t23;
  const double _t186 = _t183*_t24;
  const double _t187 = _t183*_t35;
  const double _t188 = _t183*_t36;
  const double _t189 = 0.2e1*_hc2[35];
  const double _t190 = 0.2e1*_t127;
  const double _t191 = _hc0[9] + _hc1[9];
  const double _t192 = 0.4e1*z;
  const double _t193 = 0.14713949608233756*_t45;
  const double _t194 = _t172*_t44;
  const double _t195 = _t183*_t47;
  const double _t196 = _t193*_t194 + _t193*_t195;
  const double _t197 = 0.2e1*((_hc0[5]) * (_hc0[5])) + _hc0[9]*_t96 + 0.2e1*((_hc1[5]) * (_hc1[5])) + _hc1[9]*_t88;
  const double _t198 = 0.0032330937500000007*_t13;
  const double _t199 = _t175*_t198 + _t185*_t198;
  const double _t200 = 0.12568499999999999*_t8;
  const double _t201 = _t173*_t200 + _t184*_t200;
  const double _t202 = 0.13676835937499998*_t18;
  const double _t203 = -_t177*_t202 - _t186*_t202;
  const double _t204 = 0.0076635937500000029*_t13;
  const double _t205 = _t175*_t204 + _t185*_t204;
  const double _t206 = 0.005167019531249999*_t18;
  const double _t207 = _t177*_t206 + _t186*_t206;
  const double _t208 = 0.2e1*_t128;
  const double _t209 = 0.0051585846354166662*_t66;
  const double _t210 = _t172*_t63;
  const double _t211 = _t183*_t68;
  const double _t212 = -_t209*_t210 - _t209*_t211;
  const double _t213 = 0.0021206614583333342*_t13;
  const double _t214 = -_t175*_t213 - _t185*_t213;
  const double _t215 = 0.0097271562500000075*_t29;
  const double _t216 = -_t179*_t215 - _t187*_t215;
  const double _t217 = 0.0025670856119791663*_t66;
  const double _t218 = -_t210*_t217 - _t211*_t217;
  const double _t219 = 0.0050171858723958331*_t79;
  const double _t220 = _t172*_t76;
  const double _t221 = _t183*_t81;
  const double _t222 = -_t219*_t220 - _t219*_t221;
  const double _t223 = 0.0007685139973958331*_t66;
  const double _t224 = _t210*_t223 + _t211*_t223;
  const double _t225 = _hc2[0]*_t167 + _hc2[0]*_t199 + _hc2[0]*_t212 + _hc2[55]*_t42 + _hc2[55]*_t53 + _hc2[55]*_t69 + _t123*_t189 + _t126*_t190 + _t130*_t192 + _t131*_t189 + _t132*_t192 + _t134*_t192 + _t135*_t208 + _t136*_t208 + _t140*_t189 + _t142*_t190 + _t144*_t192 + _t146*_t208 - _t15*_t170 + _t150*_t208 + _t151*_t190 + _t168*_t44 + _t168*_t47 + _t169*_t22 + _t169*_t5 - _t170*_t24 - _t171*_t25 - _t171*_t35 + _t173*_t174 + _t174*_t184 + _t175*_t176 + _t176*_t185 - _t177*_t178 - _t178*_t186 - _t179*_t180 - _t180*_t187 + _t181*_t182 + _t181*_t188 + _t191*_t60 + _t191*_t62 + _t191*_t75 + _t191*_t82 + _t196*_t43 + _t197*_t51 + _t197*_t71 + _t197*_t84 + _t201*_t43 + _t203*_t43 + _t205*_t58 + _t207*_t58 + _t214*_t49 + _t216*_t43 + _t218*_t58 + _t222*_t58 + _t224*_t49 - 0.00021604387499999999*_t39*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = 0.00043208774999999998*_t39;
  const double _t227 = _hc1[0]*_hc1[1];
  const double _t228 = 0.2e1*_hc2[36];
  const double _t229 = 0.2e1*_t154;
  const double _t230 = _hc1[10]*_t88 + _hc1[5]*_t156 + _hc1[9]*_t153;
  const double _t231 = 0.2e1*_hc1[6];
  const double _t232 = _hc1[1]*_t205 + _hc1[1]*_t207 + _hc1[1]*_t218 + _hc1[1]*_t222 + _hc1[10]*_t60 + _hc1[10]*_t62 + _hc1[10]*_t75 + _hc1[10]*_t82 + _hc2[1]*_t167 + _hc2[1]*_t199 + _hc2[1]*_t212 + _hc2[56]*_t42 + _hc2[56]*_t53 + _hc2[56]*_t69 + _t123*_t228 + _t126*_t229 + _t131*_t228 - _t135*_t231 - _t136*_t231 + _t140*_t228 + _t142*_t229 - _t146*_t231 - _t150*_t231 + _t151*_t229 + _t214*_t89 + _t224*_t89 - _t226*_t227 + _t230*_t51 + _t230*_t71 + _t230*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = 0.2e1*_hc2[37];
  const double _t234 = 0.8e1*_t126;
  const double _t235 = _hc1[1]*_hc1[6];
  const double _t236 = 0.4e1*_hc1[1]*_hc1[10] + 0.4e1*((_hc1[6]) * (_hc1[6]));
  const double _t237 = 0.8e1*_t235;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t238 = _hc0[0]*_hc0[1];
  const double _t239 = 0.2e1*_hc2[39];
  const double _t240 = 0.2e1*_t160;
  const double _t241 = _hc0[10]*_t96 + _hc0[5]*_t162 + _hc0[9]*_t159;
  const double _t242 = 0.2e1*_hc0[6];
  const double _t243 = _hc0[1]*_t205 + _hc0[1]*_t207 + _hc0[1]*_t218 + _hc0[1]*_t222 + _hc0[10]*_t60 + _hc0[10]*_t62 + _hc0[10]*_t75 + _hc0[10]*_t82 + _hc2[5]*_t167 + _hc2[5]*_t199 + _hc2[5]*_t212 + _hc2[58]*_t42 + _hc2[58]*_t53 + _hc2[58]*_t69 + _t123*_t239 + _t126*_t240 + _t131*_t239 + _t135*_t242 + _t136*_t242 + _t140*_t239 + _t142*_t240 + _t146*_t242 + _t150*_t242 + _t151*_t240 + _t214*_t97 + _t224*_t97 - _t226*_t238 + _t241*_t51 + _t241*_t71 + _t241*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t244 = 0.2e1*_hc2[42];
  const double _t245 = _hc0[1]*_hc0[6];
  const double _t246 = 0.4e1*_hc0[1]*_hc0[10] + 0.4e1*((_hc0[6]) * (_hc0[6]));
  const double _t247 = 0.8e1*_t245;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t248 = _hc2[15]*_t167 + _hc2[15]*_t199 + _hc2[15]*_t212;
  const double _t249 = 0.075357337499999996*_t39;
  const double _t250 = 0.00064813162500000003*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t251 = _t105*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = 1.3242554647410385*_t45;
  const double _t253 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t254 = _t253*_t5;
  const double _t255 = 0.070931111111111111*_t8;
  const double _t256 = 2.26233*_t8;
  const double _t257 = _t10*_t253;
  const double _t258 = 0.012694791666666663*_t13;
  const double _t259 = _t15*_t253;
  const double _t260 = 0.056527382812499999*_t18;
  const double _t261 = 1.6412203124999998*_t18;
  const double _t262 = _t25*_t253;
  const double _t263 = 0.053417838541666707*_t29;
  const double _t264 = 0.35017762500000005*_t29;
  const double _t265 = 0.010533076497395828*_t33;
  const double _t266 = _t253*_t31;
  const double _t267 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t268 = _t22*_t267;
  const double _t269 = _t23*_t267;
  const double _t270 = _t24*_t267;
  const double _t271 = _t267*_t35;
  const double _t272 = _t267*_t36;
  const double _t273 = 0.3e1*_hc2[55];
  const double _t274 = _hc0[12] - _hc1[12];
  const double _t275 = 0.6e1*z;
  const double _t276 = 0.049046498694112539*_t45;
  const double _t277 = _t267*_t47;
  const double _t278 = -_t253*_t276*_t44 + _t276*_t277;
  const double _t279 = 0.6e1*_hc0[5];
  const double _t280 = 0.6e1*_hc1[5];
  const double _t281 = _hc0[12]*_t96 + _hc0[9]*_t279 - _hc1[12]*_t88 - _hc1[9]*_t280;
  const double _t282 = 0.3e1*_t197;
  const double _t283 = 0.0010776979166666669*_t13;
  const double _t284 = -_t257*_t283 + _t269*_t283;
  const double _t285 = 0.3e1*_hc2[35];
  const double _t286 = 0.083790000000000003*_t8;
  const double _t287 = -_t254*_t286 + _t268*_t286;
  const double _t288 = 0.068384179687499991*_t15*_t16*_t17*_t253 - 0.068384179687499991*_t18*_t270;
  const double _t289 = 0.0025545312500000004*_t13;
  const double _t290 = -_t257*_t289 + _t269*_t289;
  const double _t291 = 0.0025835097656249995*_t18;
  const double _t292 = -_t259*_t291 + _t270*_t291;
  const double _t293 = 0.3e1*_t191;
  const double _t294 = 0.3e1*_t128;
  const double _t295 = _t267*_t68;
  const double _t296 = 0.00085976410590277857*_t253*_t26*_t63*_t64*_t65 - 0.00085976410590277857*_t295*_t66;
  const double _t297 = 0.00070688715277777807*_t10*_t11*_t12*_t253 - 0.00070688715277777807*_t13*_t269;
  const double _t298 = 0.0081059635416666723*_t25*_t253*_t26*_t27*_t28 - 0.0081059635416666723*_t271*_t29;
  const double _t299 = 0.00042784760199652758*_t253*_t26*_t63*_t64*_t65 - 0.00042784760199652758*_t295*_t66;
  const double _t300 = _t267*_t81;
  const double _t301 = 0.0029266917588975693*_t253*_t32*_t76*_t77*_t78 - 0.0029266917588975693*_t300*_t79;
  const double _t302 = 0.3e1*_t127;
  const double _t303 = _t253*_t63;
  const double _t304 = 0.00012808566623263894*_t66;
  const double _t305 = _t295*_t304 - _t303*_t304;
  const double _t306 = _hc2[0]*_t284 + _hc2[0]*_t296 + _hc2[35]*_t249 + _hc2[65]*_t42 + _hc2[65]*_t53 + _hc2[65]*_t69 + _t106*_t256 - _t110*_t261 - _t112*_t264 - _t117*_t256 + _t119*_t261 + _t123*_t273 + _t124*_t264 + _t126*_t282 - _t127*_t250 - _t129*_t252 + _t131*_t273 + _t135*_t293 + _t136*_t293 + _t140*_t273 + _t142*_t282 + _t146*_t293 + _t150*_t293 + _t151*_t282 + _t196*_t275 + _t199*_t285 + _t201*_t275 + _t203*_t275 + _t205*_t294 + _t207*_t294 + _t212*_t285 + _t214*_t302 + _t216*_t275 + _t218*_t294 + _t222*_t294 + _t224*_t302 + _t251*_t252 - _t254*_t255 + _t255*_t268 - _t257*_t258 + _t258*_t269 + _t259*_t260 - _t260*_t270 + _t262*_t263 - _t263*_t271 - _t265*_t266 + _t265*_t272 + _t274*_t60 + _t274*_t62 + _t274*_t75 + _t274*_t82 + _t278*_t43 + _t281*_t51 + _t281*_t71 + _t281*_t84 + _t287*_t43 + _t288*_t43 + _t290*_t58 + _t292*_t58 + _t297*_t49 + _t298*_t43 + _t299*_t58 + _t301*_t58 + _t305*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t307 = 0.3e1*_hc2[56];
  const double _t308 = 0.3e1*_t230;
  const double _t309 = -_hc1[10]*_t280 - _hc1[12]*_t153 - _hc1[13]*_t88 - 0.6e1*_hc1[6]*_hc1[9];
  const double _t310 = 0.3e1*_hc1[10];
  const double _t311 = 0.3e1*_hc1[6];
  const double _t312 = 0.3e1*_hc2[36];
  const double _t313 = 0.3e1*_t154;
  const double _t314 = 0.3e1*_hc2[58];
  const double _t315 = 0.3e1*_t241;
  const double _t316 = _hc0[10]*_t279 + _hc0[12]*_t159 + _hc0[13]*_t96 + 0.6e1*_hc0[6]*_hc0[9];
  const double _t317 = 0.3e1*_hc0[10];
  const double _t318 = 0.3e1*_hc0[6];
  const double _t319 = 0.3e1*_hc2[39];
  const double _t320 = 0.3e1*_t160;
  const double _t321 = 1.7656739529880507*_t45;
  const double _t322 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t323 = _t322*_t5;
  const double _t324 = 0.11821851851851853*_t8;
  const double _t325 = 1.5082199999999997*_t8;
  const double _t326 = _t10*_t322;
  const double _t327 = 0.016926388888888883*_t13;
  const double _t328 = _t15*_t322;
  const double _t329 = 0.084791074218749998*_t18;
  const double _t330 = _t25*_t322;
  const double _t331 = 0.09793270399305562*_t29;
  const double _t332 = 0.11672587500000009*_t29;
  const double _t333 = 0.020188396620008674*_t33;
  const double _t334 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t335 = _t22*_t334;
  const double _t336 = _t23*_t334;
  const double _t337 = _t24*_t334;
  const double _t338 = _t334*_t35;
  const double _t339 = 0.4e1*_hc2[65];
  const double _t340 = _hc0[14] + _hc1[14];
  const double _t341 = 0.8e1*z;
  const double _t342 = 0.065395331592150066*_t45;
  const double _t343 = 0.4e1*_t281;
  const double _t344 = 0.0014369305555555559*_t13;
  const double _t345 = 0.4e1*_hc2[35];
  const double _t346 = 0.6e1*_hc2[55];
  const double _t347 = 0.13965*_t8;
  const double _t348 = 0.10257626953124999*_t18;
  const double _t349 = 0.0034060416666666666*_t13;
  const double _t350 = 0.0038752646484374992*_t18;
  const double _t351 = 0.6e1*_t191;
  const double _t352 = 0.4e1*_t274;
  const double _t353 = 0.4e1*_t128;
  const double _t354 = 0.0010030581235532417*_t66;
  const double _t355 = _t322*_t63;
  const double _t356 = _t334*_t68;
  const double _t357 = 0.00094251620370370409*_t13;
  const double _t358 = 0.8e1*_hc0[12]*_hc0[5] + _hc0[14]*_t96 + 0.6e1*((_hc0[9]) * (_hc0[9])) + 0.8e1*_hc1[12]*_hc1[5] + _hc1[14]*_t88 + 0.6e1*((_hc1[9]) * (_hc1[9]));
  const double _t359 = 0.014860933159722233*_t29;
  const double _t360 = 0.00049915553566261554*_t66;
  const double _t361 = 0.0046339286182544856*_t79;
  const double _t362 = 0.4e1*_t127;
  const double _t363 = 0.00014943327727141211*_t66;
  const double _t364 = 0.6e1*_t197;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t365 = (rs * rs);
  const double _t366 = 0.4e1*_t365;
  const double _t367 = (0.1e1 / (rs));
  const double _t368 = _t367*_t8;
  const double _t369 = 0.95756999999999992*_t368;
  const double _t370 = _t13*_t367;
  const double _t371 = 0.17137968749999999*_t370;
  const double _t372 = _t18*_t367;
  const double _t373 = 0.67832859374999999*_t372;
  const double _t374 = _t29*_t367;
  const double _t375 = 1.1538253125*_t374;
  const double _t376 = _t31*_t33;
  const double _t377 = 0.41366264062500002*_t367;
  const double _t378 = _t33*_t36;
  const double _t379 = _t38/pow(rs, 0.7e1);
  const double _t380 = 0.037678668749999998*_t379;
  const double _t381 = -_t37*_t380 - _t380*_t41;
  const double _t382 = 0.00032406581250000001*_t379;
  const double _t383 = _t37*_t382 + _t382*_t41;
  const double _t384 = _t367*_t44;
  const double _t385 = 0.66212773237051925*_t45;
  const double _t386 = _t367*_t47;
  const double _t387 = -_t384*_t385 - _t385*_t386;
  const double _t388 = 0.014548921875000001*_t370;
  const double _t389 = -_t10*_t388 - _t23*_t388;
  const double _t390 = 1.131165*_t368;
  const double _t391 = -_t22*_t390 - _t390*_t5;
  const double _t392 = 0.82061015625*_t372;
  const double _t393 = _t15*_t392 + _t24*_t392;
  const double _t394 = 0.034486171874999999*_t370;
  const double _t395 = -_t10*_t394 - _t23*_t394;
  const double _t396 = 0.031002117187499997*_t372;
  const double _t397 = -_t15*_t396 - _t24*_t396;
  const double _t398 = _t367*_t66;
  const double _t399 = 0.018570904687500001*_t398;
  const double _t400 = _t399*_t63 + _t399*_t68;
  const double _t401 = 0.0095429765625000013*_t370;
  const double _t402 = _t10*_t401 + _t23*_t401;
  const double _t403 = 0.1750888125*_t374;
  const double _t404 = _t25*_t403 + _t35*_t403;
  const double _t405 = 0.0092415082031250002*_t398;
  const double _t406 = _t405*_t63 + _t405*_t68;
  const double _t407 = _t76*_t79;
  const double _t408 = 0.036123738281249998*_t367;
  const double _t409 = _t79*_t81;
  const double _t410 = _t407*_t408 + _t408*_t409;
  const double _t411 = 0.0027666503906250001*_t398;
  const double _t412 = -_t411*_t63 - _t411*_t68;
  const double _t413 = _hc2[0]*_t381 + _hc2[0]*_t389 + _hc2[0]*_t400 - _t10*_t371 + _t15*_t373 - _t22*_t369 - _t23*_t371 + _t24*_t373 + _t25*_t375 + _t35*_t375 - _t369*_t5 - _t376*_t377 - _t377*_t378 + _t383*_t49 + _t387*_t43 + _t391*_t43 + _t393*_t43 + _t395*_t58 + _t397*_t58 + _t402*_t49 + _t404*_t43 + _t406*_t58 + _t410*_t58 + _t412*_t49;
  const double _t414 = M_PI*_t413;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t415 = M_PI*_t366;
  const double _t416 = _hc1[1]*_t395 + _hc1[1]*_t397 + _hc1[1]*_t406 + _hc1[1]*_t410 + _hc2[1]*_t381 + _hc2[1]*_t389 + _hc2[1]*_t400 + _t383*_t89 + _t402*_t89 + _t412*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t417 = _hc2[2]*_t381 + _hc2[2]*_t389 + _hc2[2]*_t400 + _t383*_t93 + _t402*_t93 + _t412*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t418 = _hc0[1]*_t395 + _hc0[1]*_t397 + _hc0[1]*_t406 + _hc0[1]*_t410 + _hc2[5]*_t381 + _hc2[5]*_t389 + _hc2[5]*_t400 + _t383*_t97 + _t402*_t97 + _t412*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t419 = _hc2[9]*_t381 + _hc2[9]*_t389 + _hc2[9]*_t400 + _t100*_t383 + _t100*_t402 + _t100*_t412;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t420 = _hc2[15]*_t381 + _hc2[15]*_t389 + _hc2[15]*_t400;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t421 = _hc2[25]*_t381 + _hc2[25]*_t389 + _hc2[25]*_t400;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t422 = 1.2767599999999999*_t368;
  const double _t423 = 0.2856328125*_t370;
  const double _t424 = 1.017492890625*_t372;
  const double _t425 = 1.3461295312500001*_t374;
  const double _t426 = _t33*_t367;
  const double _t427 = 0.44813452734374998*_t426;
  const double _t428 = -_t121*_t380 - _t122*_t380;
  const double _t429 = _t121*_t382 + _t122*_t382;
  const double _t430 = _t367*_t45;
  const double _t431 = 1.1035462206175319*_t430;
  const double _t432 = _t129*_t431 - _t251*_t431;
  const double _t433 = 0.024248203125000003*_t370;
  const double _t434 = -_t108*_t433 + _t118*_t433;
  const double _t435 = 1.5082199999999999*_t368;
  const double _t436 = -_t106*_t435 + _t117*_t435;
  const double _t437 = 1.2309152343750001*_t105*_t15*_t16*_t17*_t367 - 1.2309152343750001*_t119*_t372;
  const double _t438 = 0.057476953125000001*_t370;
  const double _t439 = -_t108*_t438 + _t118*_t438;
  const double _t440 = 0.046503175781249996*_t372;
  const double _t441 = -_t110*_t440 + _t119*_t440;
  const double _t442 = 0.034046658593750001*_t105*_t26*_t367*_t63*_t64*_t65 - 0.034046658593750001*_t139*_t398;
  const double _t443 = 0.015904960937500004*_t10*_t105*_t11*_t12*_t367 - 0.015904960937500004*_t118*_t370;
  const double _t444 = 0.20427028125000002*_t105*_t25*_t26*_t27*_t28*_t367 - 0.20427028125000002*_t124*_t374;
  const double _t445 = 0.016942765039062498*_t105*_t26*_t367*_t63*_t64*_t65 - 0.016942765039062498*_t139*_t398;
  const double _t446 = _t367*_t79;
  const double _t447 = 0.051175295898437501*_t105*_t32*_t367*_t76*_t77*_t78 - 0.051175295898437501*_t149*_t446;
  const double _t448 = 0.0050721923828125001*_t398;
  const double _t449 = -_t138*_t448 + _t139*_t448;
  const double _t450 = _hc2[0]*_t428 + _hc2[0]*_t434 + _hc2[0]*_t442 + _hc2[35]*_t381 + _hc2[35]*_t389 + _hc2[35]*_t400 - _t106*_t422 - _t108*_t423 + _t110*_t424 + _t112*_t425 - _t115*_t427 + _t117*_t422 + _t118*_t423 - _t119*_t424 + _t120*_t387 + _t120*_t391 + _t120*_t393 + _t120*_t404 - _t124*_t425 + _t125*_t427 + _t127*_t383 + _t127*_t402 + _t127*_t412 + _t128*_t395 + _t128*_t397 + _t128*_t406 + _t128*_t410 + _t429*_t49 + _t43*_t432 + _t43*_t436 + _t43*_t437 + _t43*_t444 + _t439*_t58 + _t441*_t58 + _t443*_t49 + _t445*_t58 + _t447*_t58 + _t449*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t451 = _hc1[1]*_t439 + _hc1[1]*_t441 + _hc1[1]*_t445 + _hc1[1]*_t447 - _hc1[6]*_t395 - _hc1[6]*_t397 - _hc1[6]*_t406 - _hc1[6]*_t410 + _hc2[1]*_t428 + _hc2[1]*_t434 + _hc2[1]*_t442 + _hc2[36]*_t381 + _hc2[36]*_t389 + _hc2[36]*_t400 + _t154*_t383 + _t154*_t402 + _t154*_t412 + _t429*_t89 + _t443*_t89 + _t449*_t89;
  const double _t452 = _hc0[1]*_t439 + _hc0[1]*_t441 + _hc0[1]*_t445 + _hc0[1]*_t447 + _hc0[6]*_t395 + _hc0[6]*_t397 + _hc0[6]*_t406 + _hc0[6]*_t410 + _hc2[39]*_t381 + _hc2[39]*_t389 + _hc2[39]*_t400 + _hc2[5]*_t428 + _hc2[5]*_t434 + _hc2[5]*_t442 + _t160*_t383 + _t160*_t402 + _t160*_t412 + _t429*_t97 + _t443*_t97 + _t449*_t97;
  const double _t453 = _hc2[15]*_t428 + _hc2[15]*_t434 + _hc2[15]*_t442;
  const double _t454 = 0.15071467499999999*_t379;
  const double _t455 = _t256*_t367;
  const double _t456 = 1.6412203125*_t372;
  const double _t457 = 0.35017762499999999*_t374;
  const double _t458 = 0.42558666666666656*_t368;
  const double _t459 = 0.19042187500000002*_t370;
  const double _t460 = 0.50874644531249991*_t372;
  const double _t461 = 0.22435492187500006*_t374;
  const double _t462 = 0.037344543945312447*_t426;
  const double _t463 = 0.73569748041168781*_t430;
  const double _t464 = -_t194*_t463 - _t195*_t463;
  const double _t465 = 0.016165468750000005*_t370;
  const double _t466 = -_t175*_t465 - _t185*_t465;
  const double _t467 = 0.50273999999999996*_t368;
  const double _t468 = -_t173*_t467 - _t184*_t467;
  const double _t469 = 0.61545761718750014*_t372;
  const double _t470 = _t177*_t469 + _t186*_t469;
  const double _t471 = 0.038317968750000007*_t370;
  const double _t472 = -_t175*_t471 - _t185*_t471;
  const double _t473 = 0.023251587890625001*_t372;
  const double _t474 = -_t177*_t473 - _t186*_t473;
  const double _t475 = 0.028372215494791665*_t398;
  const double _t476 = _t210*_t475 + _t211*_t475;
  const double _t477 = 0.010603307291666669*_t370;
  const double _t478 = _t175*_t477 + _t185*_t477;
  const double _t479 = 0.034045046875000012*_t374;
  const double _t480 = _t179*_t479 + _t187*_t479;
  const double _t481 = 0.014118970865885414*_t398;
  const double _t482 = _t210*_t481 + _t211*_t481;
  const double _t483 = 0.021323039957682297*_t446;
  const double _t484 = _t220*_t483 + _t221*_t483;
  const double _t485 = 0.0042268269856770829*_t398;
  const double _t486 = -_t210*_t485 - _t211*_t485;
  const double _t487 = -_hc2[0]*_t454 + _hc2[0]*_t466 + _hc2[0]*_t476 + _hc2[55]*_t381 + _hc2[55]*_t389 + _hc2[55]*_t400 + _t15*_t456 - _t173*_t458 - _t175*_t459 + _t177*_t460 + _t179*_t461 - _t182*_t462 - _t184*_t458 - _t185*_t459 + _t186*_t460 + _t187*_t461 - _t188*_t462 + _t189*_t428 + _t189*_t434 + _t189*_t442 + _t190*_t429 + _t190*_t443 + _t190*_t449 + _t191*_t395 + _t191*_t397 + _t191*_t406 + _t191*_t410 + _t192*_t432 + _t192*_t436 + _t192*_t437 + _t192*_t444 + _t197*_t383 + _t197*_t402 + _t197*_t412 + _t208*_t439 + _t208*_t441 + _t208*_t445 + _t208*_t447 - _t22*_t455 + _t24*_t456 + _t25*_t457 - _t252*_t384 - _t252*_t386 + _t35*_t457 + 0.0012962632500000001*_t379*_t49 + _t43*_t464 + _t43*_t468 + _t43*_t470 + _t43*_t480 - _t455*_t5 + _t472*_t58 + _t474*_t58 + _t478*_t49 + _t482*_t58 + _t484*_t58 + _t486*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t488 = 0.0025925265000000001*_t379;
  const double _t489 = 6.6212773237051916*_t430;
  const double _t490 = 0.28372444444444445*_t368;
  const double _t491 = 9.0493199999999998*_t368;
  const double _t492 = 0.063473958333333302*_t370;
  const double _t493 = 0.25437322265624995*_t372;
  const double _t494 = 7.3854914062500008*_t372;
  const double _t495 = 0.18696243489583336*_t374;
  const double _t496 = 1.2256216875000001*_t374;
  const double _t497 = 0.034232498616536412*_t426;
  const double _t498 = 0.30772880859375007*_t372;
  const double _t499 = 0.0047287025824652787*_t398;
  const double _t500 = 0.0035344357638888886*_t370;
  const double _t501 = 0.028370872395833344*_t374;
  const double _t502 = 0.0023531618109809034*_t398;
  const double _t503 = 0.012438439975314672*_t446;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t504 = 0.8e1*M_PI;
  const double _t505 = _t504*_t85;
  const double _t506 = _t365*_t504;
  const double _t507 = (0.1e1 / (_t365));
  const double _t508 = _t507*_t8;
  const double _t509 = 4.7878499999999997*_t508;
  const double _t510 = _t13*_t507;
  const double _t511 = 1.0282781249999999*_t510;
  const double _t512 = _t18*_t507;
  const double _t513 = 3.7308072656249998*_t512;
  const double _t514 = _t29*_t507;
  const double _t515 = 5.1922139062500001*_t514;
  const double _t516 = 1.7580662226562502*_t507;
  const double _t517 = _t38/pow(rs, 0.8e1);
  const double _t518 = 0.26375068125000001*_t517;
  const double _t519 = _t37*_t518 + _t41*_t518;
  const double _t520 = 0.0022684606875*_t517;
  const double _t521 = -_t37*_t520 - _t41*_t520;
  const double _t522 = _t45*_t507;
  const double _t523 = 3.9727663942231155*_t522;
  const double _t524 = _t44*_t523 + _t47*_t523;
  const double _t525 = 0.08729353125*_t510;
  const double _t526 = _t10*_t525 + _t23*_t525;
  const double _t527 = 5.6558250000000001*_t508;
  const double _t528 = _t22*_t527 + _t5*_t527;
  const double _t529 = 4.5133558593750003*_t512;
  const double _t530 = -_t15*_t529 - _t24*_t529;
  const double _t531 = 0.20691703124999999*_t510;
  const double _t532 = _t10*_t531 + _t23*_t531;
  const double _t533 = 0.17051164453125001*_t512;
  const double _t534 = _t15*_t533 + _t24*_t533;
  const double _t535 = _t507*_t66;
  const double _t536 = 0.12071088046875*_t535;
  const double _t537 = -_t536*_t63 - _t536*_t68;
  const double _t538 = 0.057257859375000004*_t510;
  const double _t539 = -_t10*_t538 - _t23*_t538;
  const double _t540 = 0.78789965624999991*_t514;
  const double _t541 = -_t25*_t540 - _t35*_t540;
  const double _t542 = 0.060069803320312497*_t535;
  const double _t543 = -_t542*_t63 - _t542*_t68;
  const double _t544 = 0.18964962597656249*_t507;
  const double _t545 = -_t407*_t544 - _t409*_t544;
  const double _t546 = 0.0179832275390625*_t535;
  const double _t547 = _t546*_t63 + _t546*_t68;
  const double _t548 = _hc2[0]*_t519 + _hc2[0]*_t526 + _hc2[0]*_t537 + _t10*_t511 - _t15*_t513 + _t22*_t509 + _t23*_t511 - _t24*_t513 - _t25*_t515 - _t35*_t515 + _t376*_t516 + _t378*_t516 + _t43*_t524 + _t43*_t528 + _t43*_t530 + _t43*_t541 + _t49*_t521 + _t49*_t539 + _t49*_t547 + _t5*_t509 + _t532*_t58 + _t534*_t58 + _t543*_t58 + _t545*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t549 = _t504*_t90;
  const double _t550 = _hc1[1]*_t532 + _hc1[1]*_t534 + _hc1[1]*_t543 + _hc1[1]*_t545 + _hc2[1]*_t519 + _hc2[1]*_t526 + _hc2[1]*_t537 + _t521*_t89 + _t539*_t89 + _t547*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t551 = _t504*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t552 = _t504*_t98;
  const double _t553 = _hc0[1]*_t532 + _hc0[1]*_t534 + _hc0[1]*_t543 + _hc0[1]*_t545 + _hc2[5]*_t519 + _hc2[5]*_t526 + _hc2[5]*_t537 + _t521*_t97 + _t539*_t97 + _t547*_t97;
  const double _t554 = _t103*_t504;
  const double _t555 = _hc2[15]*_t519 + _hc2[15]*_t526 + _hc2[15]*_t537;
  const double _t556 = _t152*_t504;
  const double _t557 = 6.383799999999999*_t508;
  const double _t558 = 1.7137968749999999*_t510;
  const double _t559 = 5.5962108984374996*_t512;
  const double _t560 = 6.0575828906250004*_t514;
  const double _t561 = _t33*_t507;
  const double _t562 = 1.9045717412109375*_t561;
  const double _t563 = _t121*_t518 + _t122*_t518;
  const double _t564 = -_t121*_t520 - _t122*_t520;
  const double _t565 = 6.6212773237051916*_t105*_t44*_t45*_t507 - 6.6212773237051916*_t129*_t522;
  const double _t566 = 0.14548921875000001*_t10*_t105*_t11*_t12*_t507 - 0.14548921875000001*_t118*_t510;
  const double _t567 = 7.5411000000000001*_t105*_t5*_t507*_t6*_t7 - 7.5411000000000001*_t117*_t508;
  const double _t568 = 6.7700337890625004*_t512;
  const double _t569 = -_t110*_t568 + _t119*_t568;
  const double _t570 = 0.34486171874999999*_t10*_t105*_t11*_t12*_t507 - 0.34486171874999999*_t118*_t510;
  const double _t571 = 0.25576746679687501*_t105*_t15*_t16*_t17*_t507 - 0.25576746679687501*_t119*_t512;
  const double _t572 = 0.22130328085937501*_t535;
  const double _t573 = -_t138*_t572 + _t139*_t572;
  const double _t574 = 0.09542976562500001*_t510;
  const double _t575 = -_t108*_t574 + _t118*_t574;
  const double _t576 = 0.91921626562499992*_t514;
  const double _t577 = -_t112*_t576 + _t124*_t576;
  const double _t578 = 0.11012797275390623*_t535;
  const double _t579 = -_t138*_t578 + _t139*_t578;
  const double _t580 = _t507*_t79;
  const double _t581 = 0.26867030346679688*_t580;
  const double _t582 = -_t148*_t581 + _t149*_t581;
  const double _t583 = 0.032969250488281247*_t105*_t26*_t507*_t63*_t64*_t65 - 0.032969250488281247*_t139*_t535;
  const double _t584 = _hc2[0]*_t563 + _hc2[0]*_t566 + _hc2[0]*_t573 + _hc2[35]*_t519 + _hc2[35]*_t526 + _hc2[35]*_t537 + _t106*_t557 + _t108*_t558 - _t110*_t559 - _t112*_t560 + _t115*_t562 - _t117*_t557 - _t118*_t558 + _t119*_t559 + _t120*_t524 + _t120*_t528 + _t120*_t530 + _t120*_t541 + _t124*_t560 - _t125*_t562 + _t127*_t521 + _t127*_t539 + _t127*_t547 + _t128*_t532 + _t128*_t534 + _t128*_t543 + _t128*_t545 + _t43*_t565 + _t43*_t567 + _t43*_t569 + _t43*_t577 + _t49*_t564 + _t49*_t575 + _t49*_t583 + _t570*_t58 + _t571*_t58 + _t579*_t58 + _t58*_t582;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t585 = 7.945532788446231*_t522;
  const double _t586 = 11.31165*_t508;
  const double _t587 = 9.0267117187500006*_t512;
  const double _t588 = 1.5757993124999998*_t514;
  const double _t589 = 2.127933333333333*_t508;
  const double _t590 = 1.1425312500000002*_t510;
  const double _t591 = 2.7981054492187507*_t512;
  const double _t592 = 1.0095971484375008*_t514;
  const double _t593 = 0.158714311767578*_t561;
  const double _t594 = 4.414184882470126*_t522;
  const double _t595 = 0.096992812500000025*_t510;
  const double _t596 = 2.5137*_t508;
  const double _t597 = 3.3850168945312493*_t512;
  const double _t598 = 0.22990781249999998*_t510;
  const double _t599 = 0.1278837333984375*_t512;
  const double _t600 = 0.18441940071614582*_t535;
  const double _t601 = 0.063619843750000002*_t510;
  const double _t602 = 0.15320271093750015*_t514;
  const double _t603 = 0.091773310628255195*_t535;
  const double _t604 = 0.11194595977783206*_t580;
  const double _t605 = 0.027474375406901036*_t535;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t606 = 0.24e2*rs;
  const double _t607 = M_PI*_t365;
  const double _t608 = 0.12e2*_t607;
  const double _t609 = _t2*_t8;
  const double _t610 = 28.7271*_t609;
  const double _t611 = _t13*_t2;
  const double _t612 = 7.1979468749999995*_t611;
  const double _t613 = _t18*_t2;
  const double _t614 = 24.2502472265625*_t613;
  const double _t615 = _t2*_t29;
  const double _t616 = 28.557176484374999*_t615;
  const double _t617 = 9.2298476689453146*_t2;
  const double _t618 = _t38/pow(rs, 0.9e1);
  const double _t619 = 2.1100054500000001*_t618;
  const double _t620 = -_t37*_t619 - _t41*_t619;
  const double _t621 = 0.0181476855*_t618;
  const double _t622 = _t37*_t621 + _t41*_t621;
  const double _t623 = _t44*_t45;
  const double _t624 = 27.809364759561809*_t2;
  const double _t625 = _t45*_t47;
  const double _t626 = -_t623*_t624 - _t624*_t625;
  const double _t627 = 0.61105471874999995*_t611;
  const double _t628 = -_t10*_t627 - _t23*_t627;
  const double _t629 = 33.934950000000001*_t609;
  const double _t630 = -_t22*_t629 - _t5*_t629;
  const double _t631 = 29.3368130859375*_t613;
  const double _t632 = _t15*_t631 + _t24*_t631;
  const double _t633 = 1.4484192187499998*_t611;
  const double _t634 = -_t10*_t633 - _t23*_t633;
  const double _t635 = 1.108325689453125*_t613;
  const double _t636 = -_t15*_t635 - _t24*_t635;
  const double _t637 = _t2*_t66;
  const double _t638 = 0.90533160351562503*_t637;
  const double _t639 = _t63*_t638 + _t638*_t68;
  const double _t640 = 0.40080501562500004*_t611;
  const double _t641 = _t10*_t640 + _t23*_t640;
  const double _t642 = 4.3334481093749995*_t615;
  const double _t643 = _t25*_t642 + _t35*_t642;
  const double _t644 = 0.45052352490234376*_t637;
  const double _t645 = _t63*_t644 + _t644*_t68;
  const double _t646 = 1.1853101623535154*_t2;
  const double _t647 = _t407*_t646 + _t409*_t646;
  const double _t648 = 0.13487420654296875*_t637;
  const double _t649 = -_t63*_t648 - _t648*_t68;
  const double _t650 = _hc2[0]*_t620 + _hc2[0]*_t628 + _hc2[0]*_t639 - _t10*_t612 + _t15*_t614 - _t22*_t610 - _t23*_t612 + _t24*_t614 + _t25*_t616 + _t35*_t616 - _t376*_t617 - _t378*_t617 + _t43*_t626 + _t43*_t630 + _t43*_t632 + _t43*_t643 + _t49*_t622 + _t49*_t641 + _t49*_t649 - _t5*_t610 + _t58*_t634 + _t58*_t636 + _t58*_t645 + _t58*_t647;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t651 = M_PI*_t606;
  const double _t652 = 38.302799999999998*_t609;
  const double _t653 = 11.996578124999999*_t611;
  const double _t654 = 36.375370839843754*_t613;
  const double _t655 = 33.316705898437498*_t615;
  const double _t656 = 9.9990016413574239*_t2*_t33;
  const double _t657 = 46.348941265936347*_t2*_t45;
  const double _t658 = 1.01842453125*_t611;
  const double _t659 = 45.246600000000001*_t609;
  const double _t660 = 2.4140320312499997*_t611;
  const double _t661 = 1.6624885341796876*_t613;
  const double _t662 = 0.24726937866210935*_t637;
  const double _t663 = (0.1e1 / (rs * rs * rs * rs));
  const double _t664 = _t663*_t8;
  const double _t665 = 201.08969999999999*_t664;
  const double _t666 = _t13*_t663;
  const double _t667 = 57.583574999999996*_t666;
  const double _t668 = _t18*_t663;
  const double _t669 = 181.87685419921877*_t668;
  const double _t670 = _t29*_t663;
  const double _t671 = 185.62164714843749*_t670;
  const double _t672 = 57.686547930908219*_t663;
  const double _t673 = _t38/pow(rs, 0.10e2);
  const double _t674 = 18.99004905*_t673;
  const double _t675 = 0.16332916950000001*_t673;
  const double _t676 = 222.47491807649448*_t663;
  const double _t677 = 4.8884377499999996*_t666;
  const double _t678 = 237.54464999999999*_t664;
  const double _t679 = 220.02609814453123*_t668;
  const double _t680 = 11.587353749999998*_t666;
  const double _t681 = 8.312442670898438*_t668;
  const double _t682 = _t66*_t663;
  const double _t683 = 7.6953186298828129*_t682;
  const double _t684 = 3.2064401250000003*_t666;
  const double _t685 = 28.167412710937498*_t670;
  const double _t686 = 3.8294499616699218*_t682;
  const double _t687 = 8.5934986770629873*_t663;
  const double _t688 = 1.1464307556152344*_t682;
#endif

  const double f = _t86*_t87;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t90*_t91;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t91*_t94;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _t91*_t95;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _t91*(_hc2[4]*_t42 + _hc2[4]*_t53 + _hc2[4]*_t69);
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t91*_t98;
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
  const double d2f_dxs02 = _t101*_t91;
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
  const double d3f_dxs03 = _t102*_t91;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _t91*(_hc2[14]*_t42 + _hc2[14]*_t53 + _hc2[14]*_t69);
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t103*_t91;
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
  const double d2f_dxt2 = _t104*_t91;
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
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t152*_t91;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _t155*_t91;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _t158*_t91;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _t91*(_hc2[3]*_t123 + _hc2[3]*_t131 + _hc2[3]*_t140 + _hc2[38]*_t42 + _hc2[38]*_t53 + _hc2[38]*_t69);
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t161*_t91;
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
  const double d3f_dz_dxs02 = _t164*_t91;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _t91*(_hc2[12]*_t123 + _hc2[12]*_t131 + _hc2[12]*_t140 + _hc2[44]*_t42 + _hc2[44]*_t53 + _hc2[44]*_t69);
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t165*_t91;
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
  const double d3f_dz_dxt2 = _t166*_t91;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t225*_t91;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t232*_t91;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _t91*(_hc2[2]*_t167 + _hc2[2]*_t199 + _hc2[2]*_t212 + _hc2[57]*_t42 + _hc2[57]*_t53 + _hc2[57]*_t69 + _t123*_t233 + _t131*_t233 + _t140*_t233 - _t142*_t237 - _t151*_t237 + _t214*_t93 + _t224*_t93 - _t226*_t92 - _t234*_t235 + _t236*_t51 + _t236*_t71 + _t236*_t84);
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _t243*_t91;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _t91*(_hc2[60]*_t42 + _hc2[60]*_t53 + _hc2[60]*_t69 + _hc2[9]*_t167 + _hc2[9]*_t199 + _hc2[9]*_t212 + _t100*_t214 + _t100*_t224 + _t123*_t244 + _t131*_t244 + _t140*_t244 + _t142*_t247 + _t151*_t247 - _t226*_t99 + _t234*_t245 + _t246*_t51 + _t246*_t71 + _t246*_t84);
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t248*_t91;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _t91*(_hc2[25]*_t167 + _hc2[25]*_t199 + _hc2[25]*_t212);
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t306*_t91;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _t91*(_hc1[1]*_t290 + _hc1[1]*_t292 + _hc1[1]*_t299 + _hc1[1]*_t301 - _hc1[13]*_t60 - _hc1[13]*_t62 - _hc1[13]*_t75 - _hc1[13]*_t82 + _hc2[1]*_t284 + _hc2[1]*_t296 + _hc2[36]*_t249 + _hc2[66]*_t42 + _hc2[66]*_t53 + _hc2[66]*_t69 + _t123*_t307 + _t126*_t308 + _t131*_t307 + _t135*_t310 + _t136*_t310 + _t140*_t307 + _t142*_t308 + _t146*_t310 + _t150*_t310 + _t151*_t308 - _t154*_t250 + _t199*_t312 - _t205*_t311 - _t207*_t311 + _t212*_t312 + _t214*_t313 - _t218*_t311 - _t222*_t311 + _t224*_t313 + _t297*_t89 + _t305*_t89 + _t309*_t51 + _t309*_t71 + _t309*_t84);
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _t91*(_hc0[1]*_t290 + _hc0[1]*_t292 + _hc0[1]*_t299 + _hc0[1]*_t301 + _hc0[13]*_t60 + _hc0[13]*_t62 + _hc0[13]*_t75 + _hc0[13]*_t82 + _hc2[39]*_t249 + _hc2[5]*_t284 + _hc2[5]*_t296 + _hc2[67]*_t42 + _hc2[67]*_t53 + _hc2[67]*_t69 + _t123*_t314 + _t126*_t315 + _t131*_t314 + _t135*_t317 + _t136*_t317 + _t140*_t314 + _t142*_t315 + _t146*_t317 + _t150*_t317 + _t151*_t315 - _t160*_t250 + _t199*_t319 + _t205*_t318 + _t207*_t318 + _t212*_t319 + _t214*_t320 + _t218*_t318 + _t222*_t318 + _t224*_t320 + _t297*_t97 + _t305*_t97 + _t316*_t51 + _t316*_t71 + _t316*_t84);
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _t91*(_hc2[15]*_t284 + _hc2[15]*_t296);
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t91*(_hc2[0]*(_t326*_t344 + _t336*_t344) + _hc2[0]*(-_t354*_t355 - _t354*_t356) + 0.15071467499999999*_hc2[55]*_t39 + _hc2[69]*_t42 + _hc2[69]*_t53 + _hc2[69]*_t69 + _t123*_t339 + _t126*_t343 + _t131*_t339 + _t135*_t352 + _t136*_t352 + _t140*_t339 + _t142*_t343 + _t146*_t352 + _t150*_t352 + _t151*_t343 + _t173*_t325 - _t177*_t261 - _t179*_t332 + _t184*_t325 - _t186*_t261 - _t187*_t332 + _t194*_t321 + _t195*_t321 - 0.0012962632500000001*_t197*_t39 + _t199*_t346 + _t205*_t351 + _t207*_t351 + _t212*_t346 + _t214*_t364 + _t218*_t351 + _t222*_t351 + _t224*_t364 + _t278*_t341 + _t284*_t345 + _t287*_t341 + _t288*_t341 + _t290*_t353 + _t292*_t353 + _t296*_t345 + _t297*_t362 + _t298*_t341 + _t299*_t353 + _t301*_t353 + _t305*_t362 + _t31*_t322*_t333 + _t323*_t324 + _t324*_t335 + _t326*_t327 + _t327*_t336 - _t328*_t329 - _t329*_t337 - _t330*_t331 - _t331*_t338 + _t333*_t334*_t36 + _t340*_t60 + _t340*_t62 + _t340*_t75 + _t340*_t82 + _t358*_t51 + _t358*_t71 + _t358*_t84 + _t43*(_t323*_t347 + _t335*_t347) + _t43*(-_t328*_t348 - _t337*_t348) + _t43*(-_t330*_t359 - _t338*_t359) + _t43*(_t322*_t342*_t44 + _t334*_t342*_t47) + _t49*(-_t326*_t357 - _t336*_t357) + _t49*(_t355*_t363 + _t356*_t363) + _t58*(_t326*_t349 + _t336*_t349) + _t58*(_t328*_t350 + _t337*_t350) + _t58*(-_t355*_t360 - _t356*_t360) + _t58*(-_t322*_t361*_t76 - _t334*_t361*_t81));
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t366*_t86 + _t414*_t87;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _t415*_t90 + _t416*_t91;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _t415*_t94 + _t417*_t91;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _t415*_t95 + _t91*(_hc2[3]*_t381 + _hc2[3]*_t389 + _hc2[3]*_t400);
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _t415*_t98 + _t418*_t91;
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
  const double d3f_drs_dxs02 = _t101*_t415 + _t419*_t91;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _t102*_t415 + _t91*(_hc2[12]*_t381 + _hc2[12]*_t389 + _hc2[12]*_t400);
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t103*_t415 + _t420*_t91;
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
  const double d3f_drs_dxt2 = _t104*_t415 + _t421*_t91;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = 0;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t152*_t415 + _t450*_t91;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _t155*_t415 + _t451*_t91;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _t158*_t415 + _t91*(_hc2[2]*_t428 + _hc2[2]*_t434 + _hc2[2]*_t442 + _hc2[37]*_t381 + _hc2[37]*_t389 + _hc2[37]*_t400 - _t157*_t383 - _t157*_t402 - _t157*_t412 + _t429*_t93 + _t443*_t93 + _t449*_t93);
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _t161*_t415 + _t452*_t91;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _t164*_t415 + _t91*(_hc2[42]*_t381 + _hc2[42]*_t389 + _hc2[42]*_t400 + _hc2[9]*_t428 + _hc2[9]*_t434 + _hc2[9]*_t442 + _t100*_t429 + _t100*_t443 + _t100*_t449 + _t163*_t383 + _t163*_t402 + _t163*_t412);
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _t165*_t415 + _t453*_t91;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _t166*_t415 + _t91*(_hc2[25]*_t428 + _hc2[25]*_t434 + _hc2[25]*_t442);
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t225*_t415 + _t487*_t91;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _t232*_t415 + _t91*(_hc1[1]*_t472 + _hc1[1]*_t474 + _hc1[1]*_t482 + _hc1[1]*_t484 + _hc1[10]*_t395 + _hc1[10]*_t397 + _hc1[10]*_t406 + _hc1[10]*_t410 - _hc2[1]*_t454 + _hc2[1]*_t466 + _hc2[1]*_t476 + _hc2[56]*_t381 + _hc2[56]*_t389 + _hc2[56]*_t400 + _t227*_t488 + _t228*_t428 + _t228*_t434 + _t228*_t442 + _t229*_t429 + _t229*_t443 + _t229*_t449 + _t230*_t383 + _t230*_t402 + _t230*_t412 - _t231*_t439 - _t231*_t441 - _t231*_t445 - _t231*_t447 + _t478*_t89 + _t486*_t89);
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _t243*_t415 + _t91*(_hc0[1]*_t472 + _hc0[1]*_t474 + _hc0[1]*_t482 + _hc0[1]*_t484 + _hc0[10]*_t395 + _hc0[10]*_t397 + _hc0[10]*_t406 + _hc0[10]*_t410 - _hc2[5]*_t454 + _hc2[5]*_t466 + _hc2[5]*_t476 + _hc2[58]*_t381 + _hc2[58]*_t389 + _hc2[58]*_t400 + _t238*_t488 + _t239*_t428 + _t239*_t434 + _t239*_t442 + _t240*_t429 + _t240*_t443 + _t240*_t449 + _t241*_t383 + _t241*_t402 + _t241*_t412 + _t242*_t439 + _t242*_t441 + _t242*_t445 + _t242*_t447 + _t478*_t97 + _t486*_t97);
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _t248*_t415 + _t91*(-_hc2[15]*_t454 + _hc2[15]*_t466 + _hc2[15]*_t476);
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t306*_t415 + _t91*(_hc2[0]*(_t295*_t499 - _t303*_t499) + _hc2[0]*(0.0053884895833333328*_t10*_t11*_t12*_t253*_t367 - 0.0053884895833333328*_t269*_t370) - 0.45214402499999995*_hc2[35]*_t379 + _hc2[65]*_t381 + _hc2[65]*_t389 + _hc2[65]*_t400 - _t106*_t491 + _t110*_t494 + _t112*_t496 + _t117*_t491 - _t119*_t494 - _t124*_t496 + 0.0038887897500000002*_t127*_t379 + _t129*_t489 - _t251*_t489 + _t254*_t490 + _t257*_t492 - _t259*_t493 - _t262*_t495 + _t266*_t497 - _t268*_t490 - _t269*_t492 + _t270*_t493 + _t271*_t495 - _t272*_t497 + _t273*_t428 + _t273*_t434 + _t273*_t442 + _t274*_t395 + _t274*_t397 + _t274*_t406 + _t274*_t410 + _t275*_t464 + _t275*_t468 + _t275*_t470 + _t275*_t480 + _t281*_t383 + _t281*_t402 + _t281*_t412 + _t282*_t429 + _t282*_t443 + _t282*_t449 + _t285*_t466 + _t285*_t476 + _t293*_t439 + _t293*_t441 + _t293*_t445 + _t293*_t447 + _t294*_t472 + _t294*_t474 + _t294*_t482 + _t294*_t484 + _t302*_t478 + _t302*_t486 + _t43*(-_t259*_t498 + _t270*_t498) + _t43*(-_t262*_t501 + _t271*_t501) + _t43*(0.24523249347056275*_t253*_t367*_t44*_t45 - 0.24523249347056275*_t277*_t430) + _t43*(0.33516000000000001*_t253*_t367*_t5*_t6*_t7 - 0.33516000000000001*_t268*_t368) + _t49*(-_t257*_t500 + _t269*_t500) + _t49*(0.00070447116427951439*_t253*_t26*_t367*_t63*_t64*_t65 - 0.00070447116427951439*_t295*_t398) + _t58*(_t295*_t502 - _t303*_t502) + _t58*(-_t253*_t503*_t76 + _t300*_t503) + _t58*(0.01277265625*_t10*_t11*_t12*_t253*_t367 - 0.01277265625*_t269*_t370) + _t58*(0.011625793945312504*_t15*_t16*_t17*_t253*_t367 - 0.011625793945312504*_t270*_t372));
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t413*_t506 + _t505*rs + _t548*_t91;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _t416*_t506 + _t549*rs + _t550*_t91;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _t417*_t506 + _t551*_t94 + _t91*(_hc2[2]*_t519 + _hc2[2]*_t526 + _hc2[2]*_t537 + _t521*_t93 + _t539*_t93 + _t547*_t93);
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _t418*_t506 + _t552*rs + _t553*_t91;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _t101*_t551 + _t419*_t506 + _t91*(_hc2[9]*_t519 + _hc2[9]*_t526 + _hc2[9]*_t537 + _t100*_t521 + _t100*_t539 + _t100*_t547);
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t420*_t506 + _t554*rs + _t555*_t91;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _t104*_t551 + _t421*_t506 + _t91*(_hc2[25]*_t519 + _hc2[25]*_t526 + _hc2[25]*_t537);
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t450*_t506 + _t556*rs + _t584*_t91;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _t155*_t551 + _t451*_t506 + _t91*(_hc1[1]*_t570 + _hc1[1]*_t571 + _hc1[1]*_t579 + _hc1[1]*_t582 - _hc1[6]*_t532 - _hc1[6]*_t534 - _hc1[6]*_t543 - _hc1[6]*_t545 + _hc2[1]*_t563 + _hc2[1]*_t566 + _hc2[1]*_t573 + _hc2[36]*_t519 + _hc2[36]*_t526 + _hc2[36]*_t537 + _t154*_t521 + _t154*_t539 + _t154*_t547 + _t564*_t89 + _t575*_t89 + _t583*_t89);
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _t161*_t551 + _t452*_t506 + _t91*(_hc0[1]*_t570 + _hc0[1]*_t571 + _hc0[1]*_t579 + _hc0[1]*_t582 + _hc0[6]*_t532 + _hc0[6]*_t534 + _hc0[6]*_t543 + _hc0[6]*_t545 + _hc2[39]*_t519 + _hc2[39]*_t526 + _hc2[39]*_t537 + _hc2[5]*_t563 + _hc2[5]*_t566 + _hc2[5]*_t573 + _t160*_t521 + _t160*_t539 + _t160*_t547 + _t564*_t97 + _t575*_t97 + _t583*_t97);
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _t165*_t551 + _t453*_t506 + _t91*(_hc2[15]*_t563 + _hc2[15]*_t566 + _hc2[15]*_t573);
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t225*_t551 + _t487*_t506 + _t91*(1.055002725*_hc2[0]*_t517 + _hc2[0]*(_t175*_t595 + _t185*_t595) + _hc2[0]*(-_t210*_t600 - _t211*_t600) + _hc2[55]*_t519 + _hc2[55]*_t526 + _hc2[55]*_t537 - _t15*_t587 + _t173*_t589 + _t175*_t590 - _t177*_t591 - _t179*_t592 + _t182*_t593 + _t184*_t589 + _t185*_t590 - _t186*_t591 - _t187*_t592 + _t188*_t593 + _t189*_t563 + _t189*_t566 + _t189*_t573 + _t190*_t564 + _t190*_t575 + _t190*_t583 + _t191*_t532 + _t191*_t534 + _t191*_t543 + _t191*_t545 + _t192*_t565 + _t192*_t567 + _t192*_t569 + _t192*_t577 + _t197*_t521 + _t197*_t539 + _t197*_t547 + _t208*_t570 + _t208*_t571 + _t208*_t579 + _t208*_t582 + _t22*_t586 - _t24*_t587 - _t25*_t588 - _t35*_t588 + _t43*(_t173*_t596 + _t184*_t596) + _t43*(-_t177*_t597 - _t186*_t597) + _t43*(-_t179*_t602 - _t187*_t602) + _t43*(_t194*_t594 + _t195*_t594) + _t44*_t585 + _t47*_t585 - 0.00907384275*_t49*_t517 + _t49*(-_t175*_t601 - _t185*_t601) + _t49*(_t210*_t605 + _t211*_t605) + _t5*_t586 + _t58*(_t175*_t598 + _t185*_t598) + _t58*(_t177*_t599 + _t186*_t599) + _t58*(-_t210*_t603 - _t211*_t603) + _t58*(-_t220*_t604 - _t221*_t604));
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t414*_t606 + _t505 + _t548*_t608 + _t650*_t91;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _t416*_t651 + _t549 + _t550*_t608 + _t91*(_hc1[1]*_t634 + _hc1[1]*_t636 + _hc1[1]*_t645 + _hc1[1]*_t647 + _hc2[1]*_t620 + _hc2[1]*_t628 + _hc2[1]*_t639 + _t622*_t89 + _t641*_t89 + _t649*_t89);
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _t418*_t651 + _t552 + _t553*_t608 + _t91*(_hc0[1]*_t634 + _hc0[1]*_t636 + _hc0[1]*_t645 + _hc0[1]*_t647 + _hc2[5]*_t620 + _hc2[5]*_t628 + _hc2[5]*_t639 + _t622*_t97 + _t641*_t97 + _t649*_t97);
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _t420*_t651 + _t554 + _t555*_t608 + _t91*(_hc2[15]*_t620 + _hc2[15]*_t628 + _hc2[15]*_t639);
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _t450*_t651 + _t556 + _t584*_t608 + _t91*(_hc2[0]*(-_t108*_t658 + _t118*_t658) + _hc2[0]*(-_t121*_t619 - _t122*_t619) + _hc2[0]*(1.6597746064453125*_t105*_t2*_t26*_t63*_t64*_t65 - 1.6597746064453125*_t139*_t637) + _hc2[35]*_t620 + _hc2[35]*_t628 + _hc2[35]*_t639 - _t106*_t652 - _t108*_t653 + _t110*_t654 + _t112*_t655 - _t115*_t656 + _t117*_t652 + _t118*_t653 - _t119*_t654 + _t120*_t626 + _t120*_t630 + _t120*_t632 + _t120*_t643 - _t124*_t655 + _t125*_t656 + _t127*_t622 + _t127*_t641 + _t127*_t649 + _t128*_t634 + _t128*_t636 + _t128*_t645 + _t128*_t647 + _t43*(-_t106*_t659 + _t117*_t659) + _t43*(_t129*_t657 - _t251*_t657) + _t43*(44.005219628906246*_t105*_t15*_t16*_t17*_t2 - 44.005219628906246*_t119*_t613) + _t43*(5.0556894609374998*_t105*_t2*_t25*_t26*_t27*_t28 - 5.0556894609374998*_t124*_t615) + _t49*(_t121*_t621 + _t122*_t621) + _t49*(-_t138*_t662 + _t139*_t662) + _t49*(0.66800835937500014*_t10*_t105*_t11*_t12*_t2 - 0.66800835937500014*_t118*_t611) + _t58*(-_t108*_t660 + _t118*_t660) + _t58*(-_t110*_t661 + _t119*_t661) + _t58*(0.82595979565429689*_t105*_t2*_t26*_t63*_t64*_t65 - 0.82595979565429689*_t139*_t637) + _t58*(1.6791893966674802*_t105*_t2*_t32*_t76*_t77*_t78 - 1.6791893966674802*_t149*_t2*_t79));
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = 0.32e2*_t414 + 0.48e2*M_PI*_t548*rs + 0.16e2*_t607*_t650 + _t91*(_hc2[0]*(_t10*_t677 + _t23*_t677) + _hc2[0]*(_t37*_t674 + _t41*_t674) + _hc2[0]*(-_t63*_t683 - _t68*_t683) + _t10*_t667 - _t15*_t669 + _t22*_t665 + _t23*_t667 - _t24*_t669 - _t25*_t671 - _t35*_t671 + _t376*_t672 + _t378*_t672 + _t43*(-_t15*_t679 - _t24*_t679) + _t43*(_t22*_t678 + _t5*_t678) + _t43*(-_t25*_t685 - _t35*_t685) + _t43*(_t623*_t676 + _t625*_t676) + _t49*(-_t10*_t684 - _t23*_t684) + _t49*(-_t37*_t675 - _t41*_t675) + _t49*(_t63*_t688 + _t68*_t688) + _t5*_t665 + _t58*(_t10*_t680 + _t23*_t680) + _t58*(_t15*_t681 + _t24*_t681) + _t58*(-_t407*_t687 - _t409*_t687) + _t58*(-_t63*_t686 - _t68*_t686));
  out[125] = d4f_drs4;
#endif
}

static inline void XX_z0(const xc_func_type *p, double xs, double *out) {

  const double _t1 = (0.1e1 / 0.4e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));

  const double f = _t1*xs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _t1;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = 0;
  out[2] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = 0;
  out[3] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs4 = 0;
  out[4] = d4f_dxs4;
#endif
}

static inline void YY_z0(const xc_func_type *p, double xt, double xs0, double xs1, double *out) {

  double _hc0[5];
  XX_z0(p, xs0, _hc0);
  double _hc1[5];
  XX_z0(p, xs1, _hc1);

  const double f = 0.2e1*((_hc0[0]) * (_hc0[0])) + 0.2e1*((_hc1[0]) * (_hc1[0])) - (xt * xt);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0.4e1*_hc1[0]*_hc1[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0.4e1*((_hc1[1]) * (_hc1[1]));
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
  const double df_dxs0 = 0.4e1*_hc0[0]*_hc0[1];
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
  const double d2f_dxs02 = 0.4e1*((_hc0[1]) * (_hc0[1]));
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
  const double df_dxt = -0.2e1*xt;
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
  const double d2f_dxt2 = -0.2e1;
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
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = sqrt(gaa)/_t1;
  const double _t3 = M_CBRT2;
  const double _t4 = _t2*_t3;
  const double _t5 = (na * na);
  const double _t6 = _t3*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t9 = pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[35];
  YY_z0(p, _t2, _t4, _t4, _hc0);
  double _hc1[5];
  XX_z0(p, _t4, _hc1);
  const double _t8 = ((_hc1[0]) * (_hc1[0]));

  const double zk = (0.022328099999999997*_hc0[0]*_t5 + 0.015518850000000001*_hc0[0]*_t6 - 0.036016300000000001*_hc0[0]*_t9 + 0.073570499999999997*_hc1[0]*_t6 + 0.073486499999999982*_hc1[0]*_t7 - 0.035845849999999999*_hc1[0]*_t9 - 0.09066349999999998*pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0]*pow(na, 0.17e2 / 0.12e2) + 0.63837999999999995*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1 - 0.00038407799999999994*_t5*_t8 - 0.020358350000000001*_t6*_t8 + 0.182805*_t6 - 0.80394500000000002*_t7 + 0.010731249999999999*_t8*_t9 + 0.33941549999999998*pow(0.2e1, 0.11e2 / 0.12e2)*pow(na, 0.13e2 / 0.12e2) - 0.87910500000000003*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = _t4*_t5;
  const double _t7 = (na * na);
  const double _t8 = 0.022328099999999997*_t7;
  const double _t9 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t5*_t9;
  const double _t11 = M_SQRT2;
  const double _t12 = _t11*pow(na, 0.3e1 / 0.2e1);
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t15 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t17 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t18 = _t17*pow(na, 0.11e2 / 0.6e1);
  const double _t19 = 0.036016300000000001*_t18;
  const double _t20 = 0.015518850000000001*_t10;
  const double _t22 = (POW_1_3(na) * POW_1_3(na));
  const double _t23 = _t22*_t5;
  const double _t24 = sqrt(na);
  const double _t25 = _t11*_t24;
  const double _t26 = POW_1_3(na);
  const double _t27 = _t13*_t26;
  const double _t28 = pow(na, 0.1e1 / 0.6e1);
  const double _t29 = _t15*pow(na, 0.1e1 / 0.12e2);
  const double _t30 = pow(na, 0.5e1 / 0.6e1);
  const double _t31 = _t17*_t30;
  const double _t36 = (0.4e1 / 0.3e1)*_t1/(na * na * POW_1_3(na));
  const double _t37 = _t36*_t5;
  const double _t39 = (0.1e1 / (_t1));
  const double _t41 = (0.1e1 / 0.2e1)*_t3*_t39;
  const double _t42 = _t41*_t5;
  double _hc0[35];
  YY_z0(p, _t4, _t6, _t6, _hc0);
  double _hc1[5];
  XX_z0(p, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t4, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  const double _t16 = ((_hc1[0]) * (_hc1[0]));
  const double _t21 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0];
  const double _t32 = _hc1[0]*_t23;
  const double _t33 = _hc5[1]*_t1;
  const double _t34 = _t11*_t33/_t24;
  const double _t35 = _t13*_t33/_t22;
  const double _t38 = -_hc2[15]*_t36 - _hc3[1]*_t37 - _hc4[5]*_t37;
  const double _t40 = _hc5[1]*_t39;
  const double _t43 = _hc2[15]*_t41 + _hc3[1]*_t42 + _hc4[5]*_t42;

  const double zk = (-_hc0[0]*_t19 + _hc0[0]*_t20 + _hc0[0]*_t8 + 0.073570499999999997*_hc1[0]*_t10 + 0.073486499999999982*_hc1[0]*_t12 - 0.035845849999999999*_hc1[0]*_t18 - 0.020358350000000001*_t10*_t16 + 0.182805*_t10 - 0.80394500000000002*_t12 + 0.63837999999999995*_t13*_t2 - 0.87910500000000003*_t14*pow(na, 0.7e1 / 0.6e1) + 0.33941549999999998*_t15*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t16*_t18 - 0.00038407799999999994*_t16*_t7 - 0.09066349999999998*_t21*pow(na, 0.17e2 / 0.12e2))/na;
  const double dF_dna = 0.025864750000000002*_hc0[0]*_t23 - 0.066029883333333331*_hc0[0]*_t31 + 0.044656199999999993*_hc0[0]*na + 0.11022974999999997*_hc1[0]*_t25 - 0.065717391666666666*_hc1[0]*_t31 - 0.028616666666666665*_hc1[0]*_t34 + 0.054288933333333331*_hc1[0]*_t35 + 0.0010242079999999998*_hc1[0]*_t33*_t5/_t26 - 1.0256225000000001*_t14*_t28 - 0.097981999999999972*_t14*_t33/_t30 + 0.12088466666666664*_t15*_t33/pow(na, 0.11e2 / 0.12e2) - 0.033930583333333333*_t16*_t23 + 0.019673958333333331*_t16*_t31 - 0.00076815599999999987*_t16*na - _t19*_t38 + _t20*_t38 - 0.1284399583333333*_t21*pow(na, 0.5e1 / 0.12e2) + 0.30467500000000003*_t23 - 1.2059175*_t25 + 0.85117333333333323*_t27 + 0.36770012499999993*_t29 + 0.1226175*_t32 + 0.04779446666666666*_t34 - 0.098093999999999987*_t35 + _t38*_t8;
  const double dF_dgaa = 0.010731249999999999*_hc1[0]*_hc5[1]*_t11*_t24*_t39 - 0.020358350000000001*_hc1[0]*_t27*_t40 + 0.036785249999999999*_hc5[1]*_t13*_t26*_t39 + 0.036743249999999991*_hc5[1]*_t14*_t28*_t39 - _t19*_t43 - 0.017922924999999999*_t25*_t40 - 0.04533174999999999*_t29*_t40 - 0.00038407799999999994*_t32*_t40 + 0.015518850000000001*_t43*_t5*_t9 + 0.022328099999999997*_t43*_t7;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (na * na);
  const double _t9 = 0.022328099999999997*_t8;
  const double _t10 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*_t5;
  const double _t12 = M_SQRT2;
  const double _t13 = pow(na, 0.3e1 / 0.2e1);
  const double _t14 = _t12*_t13;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t17 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t19 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t20 = pow(na, 0.11e2 / 0.6e1);
  const double _t21 = _t19*_t20;
  const double _t22 = 0.036016300000000001*_t21;
  const double _t23 = 0.015518850000000001*_t11;
  const double _t27 = (POW_1_3(na) * POW_1_3(na));
  const double _t28 = _t27*_t5;
  const double _t29 = sqrt(na);
  const double _t30 = _t12*_t29;
  const double _t31 = POW_1_3(na);
  const double _t32 = _t15*_t31;
  const double _t33 = pow(na, 0.1e1 / 0.6e1);
  const double _t34 = _t16*_t33;
  const double _t35 = _t17*pow(na, 0.1e1 / 0.12e2);
  const double _t36 = pow(na, 0.5e1 / 0.6e1);
  const double _t37 = _t19*_t36;
  const double _t38 = 0.066029883333333331*_t37;
  const double _t39 = 0.025864750000000002*_t28;
  const double _t42 = _t12/_t29;
  const double _t44 = _t15/_t27;
  const double _t46 = _t16/_t36;
  const double _t47 = _t17/pow(na, 0.11e2 / 0.12e2);
  const double _t48 = _t5/_t31;
  const double _t53 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t54 = (0.4e1 / 0.3e1)*_t53;
  const double _t56 = _t1*_t54;
  const double _t59 = (0.1e1 / (_t1));
  const double _t62 = (0.1e1 / 0.2e1)*_t3;
  const double _t63 = _t59*_t62;
  const double _t65 = _t19/_t33;
  const double _t69 = _t15/_t10;
  const double _t71 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t72 = _t16/_t20;
  const double _t73 = (0.16e2 / 0.9e1)*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = (0.28e2 / 0.9e1)/(na * na * na * POW_1_3(na));
  const double _t75 = _t15*_t73;
  const double _t76 = _t1*_t74;
  const double _t79 = (0.2e1 / 0.3e1)/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t80 = _t15*_t79;
  const double _t81 = (0.2e1 / 0.3e1)*_t53;
  const double _t82 = _t59*_t81;
  const double _t84 = (0.1e1 / (gaa));
  const double _t86 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t89 = (0.1e1 / 0.4e1)*_t3*_t86;
  double _hc0[35];
  YY_z0(p, _t4, _t6, _t6, _hc0);
  double _hc1[5];
  XX_z0(p, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t4, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  double _hc6[35];
  YY_z0(p, 0, 0, 0, _hc6);
  const double _t18 = ((_hc1[0]) * (_hc1[0]));
  const double _t24 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0];
  const double _t25 = 0.044656199999999993*_hc0[0];
  const double _t26 = 0.00076815599999999987*_t18;
  const double _t40 = _hc1[0]*_t28;
  const double _t41 = _hc1[0]*_t30;
  const double _t43 = _hc5[1]*_t1;
  const double _t45 = _t43*_t44;
  const double _t49 = _hc1[0]*_t48;
  const double _t50 = _hc1[0]*_t42;
  const double _t51 = 0.054288933333333331*_hc1[0];
  const double _t52 = _hc2[15]*_t1;
  const double _t55 = _hc3[1]*_t5;
  const double _t57 = _hc4[5]*_t5;
  const double _t58 = -_t52*_t54 - _t55*_t56 - _t56*_t57;
  const double _t60 = _hc5[1]*_t59;
  const double _t61 = _hc2[15]*_t59;
  const double _t64 = _t55*_t63 + _t57*_t63 + _t61*_t62;
  const double _t66 = ((_hc5[1]) * (_hc5[1]));
  const double _t67 = _t66*gaa;
  const double _t68 = _t12*_t43/_t13;
  const double _t70 = _t43*_t69;
  const double _t77 = _hc3[2]*_t75 + _hc4[9]*_t75 + _hc6[25]*_t73 + _t52*_t74 + _t55*_t76 + _t57*_t76;
  const double _t78 = _t44*_t60;
  const double _t83 = -_hc3[2]*_t80 - _hc4[9]*_t80 - _hc6[25]*_t79 - _t55*_t82 - _t57*_t82 - _t61*_t81;
  const double _t85 = _t66*_t84;
  const double _t87 = _hc5[1]*_t86;
  const double _t88 = _t32*_t87;
  const double _t90 = -_hc2[15]*_t89 + (0.1e1 / 0.4e1)*_hc3[2]*_t15*_t71*_t84 + (0.1e1 / 0.4e1)*_hc4[9]*_t15*_t71*_t84 + (0.1e1 / 0.4e1)*_hc6[25]*_t71*_t84 - _t55*_t89 - _t57*_t89;

  const double zk = _t7*(-_hc0[0]*_t22 + _hc0[0]*_t23 + _hc0[0]*_t9 + 0.073570499999999997*_hc1[0]*_t11 + 0.073486499999999982*_hc1[0]*_t14 - 0.035845849999999999*_hc1[0]*_t21 - 0.020358350000000001*_t11*_t18 + 0.182805*_t11 - 0.80394500000000002*_t14 + 0.63837999999999995*_t15*_t2 - 0.87910500000000003*_t16*pow(na, 0.7e1 / 0.6e1) + 0.33941549999999998*_t17*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t18*_t21 - 0.00038407799999999994*_t18*_t8 - 0.09066349999999998*_t24*pow(na, 0.17e2 / 0.12e2));
  const double dF_dna = -_hc0[0]*_t38 + _hc0[0]*_t39 - 0.065717391666666666*_hc1[0]*_t37 - 0.033930583333333333*_t18*_t28 + 0.019673958333333331*_t18*_t37 - _t22*_t58 + _t23*_t58 - 0.1284399583333333*_t24*pow(na, 0.5e1 / 0.12e2) + _t25*na - _t26*na + 0.30467500000000003*_t28 - 1.2059175*_t30 + 0.85117333333333323*_t32 - 1.0256225000000001*_t34 + 0.36770012499999993*_t35 + 0.1226175*_t40 + 0.11022974999999997*_t41 + 0.04779446666666666*_t42*_t43 - 0.097981999999999972*_t43*_t46 + 0.12088466666666664*_t43*_t47 + 0.0010242079999999998*_t43*_t49 - 0.028616666666666665*_t43*_t50 + _t45*_t51 - 0.098093999999999987*_t45 + _t58*_t9;
  const double dF_dgaa = 0.010731249999999999*_hc1[0]*_hc5[1]*_t12*_t29*_t59 - 0.020358350000000001*_hc1[0]*_t32*_t60 + 0.036785249999999999*_hc5[1]*_t15*_t31*_t59 + 0.036743249999999991*_hc5[1]*_t16*_t33*_t59 + 0.015518850000000001*_t10*_t5*_t64 - _t22*_t64 - 0.017922924999999999*_t30*_t60 - 0.04533174999999999*_t35*_t60 - 0.00038407799999999994*_t40*_t60 + 0.022328099999999997*_t64*_t8;
  const double d2F_dna2 = 0.017243166666666667*_hc0[0]*_t48 - 0.05502490277777778*_hc0[0]*_t65 + 0.001707013333333333*_hc1[0]*_hc5[1]*_t6 - 0.054764493055555558*_hc1[0]*_t65 - 0.038155555555555547*_hc1[0]*_t68 - 0.0013656106666666663*_t15*_t67*_t71 + 0.038155555555555554*_t16*_t67/pow(na, 0.17e2 / 0.6e1) + 0.060442333333333292*_t17*_t43/pow(na, 0.23e2 / 0.12e2) - 0.022620388888888888*_t18*_t48 + 0.016394965277777777*_t18*_t65 - _t22*_t77 + _t23*_t77 - 0.053516649305555546*_t24/pow(na, 0.7e1 / 0.12e2) + _t25 - _t26 + 0.051729500000000005*_t28*_t58 - 0.13205976666666666*_t37*_t58 - 0.60295874999999999*_t42 - 0.065321333333333315*_t43*_t72 + 0.28372444444444439*_t44 - 0.17093708333333335*_t46 + 0.030641677083333325*_t47 + 0.20311666666666667*_t48 + 0.081744999999999998*_t49 + 0.055114874999999987*_t50 + _t51*_t70 + 0.089312399999999986*_t58*na - 0.14477048888888888*_t67/(na * na * na) + 0.063725955555555547*_t68 - 0.098094000000000015*_t70 + _t77*_t9;
  const double d2F_dna_dgaa = -0.0067861166666666681*_hc1[0]*_t78 - _t22*_t83 + _t23*_t83 - _t38*_t64 + _t39*_t64 - 0.0089614625000000031*_t42*_t60 + 0.0061238750000000008*_t46*_t60 - 0.003777645833333329*_t47*_t60 - 0.00025605199999999999*_t49*_t60 + 0.0053656249999999989*_t50*_t60 + 0.044656199999999993*_t64*na + 0.00051210399999999988*_t66*_t69 - 0.014308333333333333*_t66*_t72 + 0.054288933333333331*_t66/_t8 + 0.012261750000000009*_t78 + _t83*_t9;
  const double d2F_dgaa2 = 0.010179175*_hc1[0]*_t88 - _t22*_t90 + _t23*_t90 + 0.0089614624999999996*_t30*_t87 - 0.018371624999999996*_t34*_t87 + 0.022665874999999995*_t35*_t87 + 0.00019203899999999997*_t40*_t87 - 0.0053656249999999997*_t41*_t87 - 0.00019203899999999997*_t44*_t85 + 0.0053656249999999997*_t46*_t85 - 0.020358350000000001*_t7*_t85 - 0.018392624999999999*_t88 + _t9*_t90;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (na * na);
  const double _t9 = 0.022328099999999997*_t8;
  const double _t10 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*_t5;
  const double _t12 = M_SQRT2;
  const double _t13 = pow(na, 0.3e1 / 0.2e1);
  const double _t14 = _t12*_t13;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t17 = pow(na, 0.7e1 / 0.6e1);
  const double _t18 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t20 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t21 = pow(na, 0.11e2 / 0.6e1);
  const double _t22 = _t20*_t21;
  const double _t23 = 0.036016300000000001*_t22;
  const double _t24 = 0.015518850000000001*_t11;
  const double _t25 = pow(0.2e1, 0.7e1 / 0.12e2);
  const double _t29 = (POW_1_3(na) * POW_1_3(na));
  const double _t30 = _t29*_t5;
  const double _t31 = sqrt(na);
  const double _t32 = _t12*_t31;
  const double _t33 = POW_1_3(na);
  const double _t34 = _t15*_t33;
  const double _t35 = pow(na, 0.1e1 / 0.6e1);
  const double _t36 = _t16*_t35;
  const double _t37 = _t18*pow(na, 0.1e1 / 0.12e2);
  const double _t38 = pow(na, 0.5e1 / 0.6e1);
  const double _t39 = _t20*_t38;
  const double _t40 = 0.066029883333333331*_t39;
  const double _t41 = 0.025864750000000002*_t30;
  const double _t44 = _t12/_t31;
  const double _t46 = _t15/_t29;
  const double _t48 = _t16/_t38;
  const double _t49 = _t18/pow(na, 0.11e2 / 0.12e2);
  const double _t50 = (0.1e1 / (_t33));
  const double _t51 = _t5*_t50;
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t58 = _t1*_t5;
  const double _t60 = (0.4e1 / 0.3e1)*_t55;
  const double _t63 = (0.1e1 / (_t1));
  const double _t68 = _t3*_t5;
  const double _t69 = (0.1e1 / 0.2e1)*_t68;
  const double _t72 = _t20/_t35;
  const double _t73 = 0.05502490277777778*_t72;
  const double _t74 = 0.017243166666666667*_t51;
  const double _t77 = (0.1e1 / (_t13));
  const double _t78 = _t12*_t77;
  const double _t79 = _t15/_t10;
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t83 = _t15*_t82;
  const double _t84 = (0.1e1 / (_t21));
  const double _t85 = _t16*_t84;
  const double _t86 = pow(na, -0.17e2 / 0.6e1);
  const double _t87 = _t16*_t86;
  const double _t88 = _t18/pow(na, 0.23e2 / 0.12e2);
  const double _t91 = 0.089312399999999986*na;
  const double _t92 = 0.13205976666666666*_t39;
  const double _t93 = 0.051729500000000005*_t30;
  const double _t94 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t96 = (0.16e2 / 0.9e1)*gaa;
  const double _t97 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t98 = (0.28e2 / 0.9e1)*_t97;
  const double _t99 = _t15*_t94;
  const double _t100 = _t96*_t99;
  const double _t106 = 0.044656199999999993*na;
  const double _t107 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t108 = (0.2e1 / 0.3e1)*_t107;
  const double _t109 = _t108*_t15;
  const double _t112 = (0.2e1 / 0.3e1)*_t55;
  const double _t113 = _t112*_t5;
  const double _t115 = (0.1e1 / (gaa));
  const double _t117 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t121 = (0.1e1 / 0.4e1)*_t68;
  const double _t122 = _t117*_t121;
  const double _t124 = (0.1e1 / (_t17));
  const double _t126 = 0.17862479999999997*_t55;
  const double _t127 = pow(na, -0.5e1 / 0.2e1);
  const double _t128 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t129 = (0.280e3 / 0.27e2)/(na * na * na * na * POW_1_3(na));
  const double _t131 = (0.224e3 / 0.27e2)*_t128;
  const double _t133 = _t58*_t98;
  const double _t134 = _t58*_t60;
  const double _t136 = 0.022328099999999997*_t68;
  const double _t138 = (0.22e2 / 0.9e1)*_t99;
  const double _t139 = (0.14e2 / 0.9e1)*_t97;
  const double _t140 = _t139*_t5;
  const double _t141 = _t113*_t63;
  const double _t145 = (0.1e1 / 0.4e1)*_t82;
  const double _t148 = (0.1e1 / (gaa * gaa));
  const double _t149 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t153 = (0.3e1 / 0.8e1)*_t149;
  const double _t154 = _t153*_t68;
  const double _t155 = _t145*_t148;
  const double _t156 = _t63*_t69;
  double _hc0[35];
  YY_z0(p, _t4, _t6, _t6, _hc0);
  double _hc1[5];
  XX_z0(p, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t4, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  double _hc6[35];
  YY_z0(p, 0, 0, 0, _hc6);
  const double _t19 = ((_hc1[0]) * (_hc1[0]));
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = 0.044656199999999993*_hc0[0];
  const double _t28 = 0.00076815599999999987*_t19;
  const double _t42 = _hc1[0]*_t30;
  const double _t43 = _hc1[0]*_t32;
  const double _t45 = _hc5[1]*_t1;
  const double _t47 = _t45*_t46;
  const double _t52 = _hc1[0]*_t51;
  const double _t53 = _hc1[0]*_t44;
  const double _t54 = 0.054288933333333331*_hc1[0];
  const double _t56 = _hc2[15]*_t1;
  const double _t57 = _t55*_t56;
  const double _t59 = _hc3[1]*_t58;
  const double _t61 = _hc4[5]*_t58;
  const double _t62 = -0.4e1 / 0.3e1*_t57 - _t59*_t60 - _t60*_t61;
  const double _t64 = _hc5[1]*_t63;
  const double _t65 = _hc2[15]*_t63;
  const double _t66 = _t3*_t65;
  const double _t67 = _hc3[1]*_t63;
  const double _t70 = _hc4[5]*_t63;
  const double _t71 = (0.1e1 / 0.2e1)*_t66 + _t67*_t69 + _t69*_t70;
  const double _t75 = ((_hc5[1]) * (_hc5[1]));
  const double _t76 = _t75/(na * na * na);
  const double _t80 = _t45*_t79;
  const double _t81 = _t75*gaa;
  const double _t89 = _hc1[0]*_hc5[1];
  const double _t90 = _hc1[0]*_t78;
  const double _t95 = _hc6[25]*_t94;
  const double _t101 = _hc3[2]*_t100 + _hc4[9]*_t100 + _t56*_t98 + _t59*_t98 + _t61*_t98 + _t95*_t96;
  const double _t102 = _t75/_t8;
  const double _t103 = _t75*_t79;
  const double _t104 = _t75*_t85;
  const double _t105 = _t46*_t64;
  const double _t110 = _hc3[2]*_t109;
  const double _t111 = _hc4[9]*_t109;
  const double _t114 = -_hc6[25]*_t108 - _t110 - _t111 - _t112*_t65 - _t113*_t67 - _t113*_t70;
  const double _t116 = _t7*_t75;
  const double _t118 = _hc5[1]*_t117;
  const double _t119 = _t118*_t34;
  const double _t120 = _t115*_t75;
  const double _t123 = -0.1e1 / 0.4e1*_hc2[15]*_t117*_t3 - _hc3[1]*_t117*_t121 + (0.1e1 / 0.4e1)*_hc3[2]*_t115*_t15*_t82 - _hc4[5]*_t122 + (0.1e1 / 0.4e1)*_hc4[9]*_t115*_t15*_t82 + (0.1e1 / 0.4e1)*_hc6[25]*_t115*_t82;
  const double _t125 = _hc1[0]*_t68;
  const double _t130 = _hc3[2]*_t15;
  const double _t132 = _hc4[9]*_t15;
  const double _t135 = -0.112e3 / 0.9e1*_hc6[25]*_t128 - _t129*_t56 - _t129*_t59 - _t129*_t61 - _t130*_t131 - _t131*_t132 - _t134*(_hc3[2]*_t133 + _hc3[3]*_t100) - _t134*(_hc4[12]*_t100 + _hc4[9]*_t133);
  const double _t137 = _t64*_t79;
  const double _t142 = _hc3[2]*_t138 + _hc4[9]*_t138 - _t134*(-_hc3[2]*_t141 - _hc3[3]*_t109) - _t134*(-_hc4[12]*_t109 - _hc4[9]*_t141) + _t139*_t65 + _t140*_t67 + _t140*_t70 + (0.10e2 / 0.3e1)*_t95;
  const double _t143 = _t118*_t46;
  const double _t144 = -_hc3[2]*_t122 + (0.1e1 / 0.4e1)*_hc3[3]*_t115*_t15*_t82;
  const double _t146 = _hc4[12]*_t115*_t145*_t15 - _hc4[9]*_t122;
  const double _t147 = (0.1e1 / 0.3e1)*_hc2[15]*_t117*_t55 + (0.1e1 / 0.3e1)*_hc3[1]*_t117*_t5*_t55 + (0.1e1 / 0.3e1)*_hc4[5]*_t117*_t5*_t55 - 0.1e1 / 0.3e1*_hc6[25]*_t107*_t115 - _t110*_t115 - _t111*_t115 - _t134*_t144 - _t134*_t146;
  const double _t150 = _hc5[1]*_t149;
  const double _t151 = _t150*_t34;
  const double _t152 = _t148*_t75;
  const double _t157 = _hc2[15]*_t153*_t3 + _hc3[1]*_t154 + _hc4[5]*_t154 - 0.3e1 / 0.8e1*_hc6[25]*_t148*_t82 - _t130*_t155 - _t132*_t155 + _t144*_t156 + _t146*_t156;

  const double zk = _t7*(-_hc0[0]*_t23 + _hc0[0]*_t24 + _hc0[0]*_t9 + 0.073570499999999997*_hc1[0]*_t11 + 0.073486499999999982*_hc1[0]*_t14 - 0.035845849999999999*_hc1[0]*_t22 - 0.020358350000000001*_t11*_t19 + 0.182805*_t11 - 0.80394500000000002*_t14 + 0.63837999999999995*_t15*_t2 - 0.87910500000000003*_t16*_t17 + 0.33941549999999998*_t18*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t19*_t22 - 0.00038407799999999994*_t19*_t8 - 0.09066349999999998*_t26*pow(na, 0.17e2 / 0.12e2));
  const double dF_dna = -_hc0[0]*_t40 + _hc0[0]*_t41 - 0.065717391666666666*_hc1[0]*_t39 - 0.033930583333333333*_t19*_t30 + 0.019673958333333331*_t19*_t39 - _t23*_t62 + _t24*_t62 - 0.1284399583333333*_t26*pow(na, 0.5e1 / 0.12e2) + _t27*na - _t28*na + 0.30467500000000003*_t30 - 1.2059175*_t32 + 0.85117333333333323*_t34 - 1.0256225000000001*_t36 + 0.36770012499999993*_t37 + 0.1226175*_t42 + 0.11022974999999997*_t43 + 0.04779446666666666*_t44*_t45 - 0.097981999999999972*_t45*_t48 + 0.12088466666666664*_t45*_t49 + 0.0010242079999999998*_t45*_t52 - 0.028616666666666665*_t45*_t53 + _t47*_t54 - 0.098093999999999987*_t47 + _t62*_t9;
  const double dF_dgaa = 0.010731249999999999*_hc1[0]*_hc5[1]*_t12*_t31*_t63 - 0.020358350000000001*_hc1[0]*_t34*_t64 + 0.036785249999999999*_hc5[1]*_t15*_t33*_t63 + 0.036743249999999991*_hc5[1]*_t16*_t35*_t63 + 0.015518850000000001*_t10*_t5*_t71 - _t23*_t71 - 0.017922924999999999*_t32*_t64 - 0.04533174999999999*_t37*_t64 - 0.00038407799999999994*_t42*_t64 + 0.022328099999999997*_t71*_t8;
  const double d2F_dna2 = -_hc0[0]*_t73 + _hc0[0]*_t74 - 0.054764493055555558*_hc1[0]*_t72 - _t101*_t23 + _t101*_t24 + _t101*_t9 - 0.022620388888888888*_t19*_t51 + 0.016394965277777777*_t19*_t72 - 0.053516649305555546*_t26/pow(na, 0.7e1 / 0.12e2) + _t27 - _t28 - 0.60295874999999999*_t44 + 0.063725955555555547*_t45*_t78 - 0.065321333333333315*_t45*_t85 + 0.060442333333333292*_t45*_t88 - 0.038155555555555547*_t45*_t90 + 0.28372444444444439*_t46 - 0.17093708333333335*_t48 + 0.030641677083333325*_t49 + 0.20311666666666667*_t51 + 0.081744999999999998*_t52 + 0.055114874999999987*_t53 + _t54*_t80 + 0.001707013333333333*_t6*_t89 + _t62*_t91 - _t62*_t92 + _t62*_t93 - 0.14477048888888888*_t76*gaa - 0.098094000000000015*_t80 - 0.0013656106666666663*_t81*_t83 + 0.038155555555555554*_t81*_t87;
  const double d2F_dna_dgaa = -0.0067861166666666681*_hc1[0]*_t105 + 0.054288933333333331*_t102 + 0.00051210399999999988*_t103 - 0.014308333333333333*_t104 + 0.012261750000000009*_t105 + _t106*_t71 - _t114*_t23 + _t114*_t24 + _t114*_t9 - _t40*_t71 + _t41*_t71 - 0.0089614625000000031*_t44*_t64 + 0.0061238750000000008*_t48*_t64 - 0.003777645833333329*_t49*_t64 - 0.00025605199999999999*_t52*_t64 + 0.0053656249999999989*_t53*_t64;
  const double d2F_dgaa2 = 0.010179175*_hc1[0]*_t119 - 0.020358350000000001*_t115*_t116 + 0.0089614624999999996*_t118*_t32 - 0.018371624999999996*_t118*_t36 + 0.022665874999999995*_t118*_t37 + 0.00019203899999999997*_t118*_t42 - 0.0053656249999999997*_t118*_t43 - 0.018392624999999999*_t119 - 0.00019203899999999997*_t120*_t46 + 0.0053656249999999997*_t120*_t48 - _t123*_t23 + _t123*_t24 + _t123*_t9;
  const double d3F_dna3 = 0.0091708171296296295*_hc0[0]*_t124*_t20 - 0.0057477222222222218*_hc0[0]*_t68 + 0.013513425925925915*_hc1[0]*_hc5[1]*_t1*_t12*_t127 + 0.0091274155092592596*_hc1[0]*_t124*_t20 + 0.031218045428240738*_hc1[0]*_t25/pow(na, 0.19e2 / 0.12e2) - 0.030160518518518517*_hc1[0]*_t45*_t83 + 0.054496666666666693*_hc5[1]*_t1*_t15*_t82 + 0.046269277777777756*_hc5[1]*_t1*_t16*_t86 + 0.015518850000000001*_t10*_t135*_t5 + 0.077594250000000003*_t101*_t29*_t5 - 0.19808965000000001*_t101*_t39 + 0.13396859999999999*_t101*na + 0.0013656106666666661*_t107*_t15*_t75*gaa - 0.022569609259259243*_t12*_t127*_t45 + 0.30147937499999999*_t12*_t77 - 0.0027324942129629626*_t124*_t19*_t20 - 0.027248333333333333*_t125 - _t126*_t59 - _t126*_t61 - _t135*_t23 + 0.022328099999999997*_t135*_t8 - 0.057233333333333344*_t16*_t81/pow(na, 0.23e2 / 0.6e1) + 0.14244756944444448*_t16*_t84 - 0.04449227314814809*_t18*_t45/pow(na, 0.35e2 / 0.12e2) + 0.0075401296296296293*_t19*_t3*_t5 + 0.051729499999999998*_t5*_t50*_t62 - 0.00022760177777777753*_t55*_t58*_t89 - 0.17862479999999997*_t57 - 0.16507470833333335*_t62*_t72 - 0.067705555555555547*_t68 + 0.28954097777777776*_t75*gaa/(na * na * na * na) - 0.18914962962962958*_t79 - 0.028088203993055547*_t88 - 0.027557437499999993*_t90;
  const double d3F_dna2_dgaa = 0.0045240777777777776*_hc1[0]*_t137 + _t114*_t91 - _t114*_t92 + _t114*_t93 + 8.5350666666666629e-5*_t125*_t64 + _t136*_t67 + _t136*_t70 - 0.0081745000000000081*_t137 - _t142*_t23 + _t142*_t24 + _t142*_t9 + 0.0044807312499999946*_t64*_t78 - 0.0051032291666666639*_t64*_t85 + 0.0034628420138888734*_t64*_t88 - 0.002682812499999996*_t64*_t90 + 0.022328099999999997*_t66 - _t71*_t73 + _t71*_t74 - 0.00051210399999999977*_t75*_t83 + 0.01907777777777778*_t75*_t87 - 0.090481555555555551*_t76;
  const double d3F_dna_dgaa2 = 0.003393058333333334*_hc1[0]*_t143 - 0.0067861166666666681*_t102*_t115 - 0.000128026*_t103*_t115 + 0.0026828124999999994*_t104*_t115 + _t106*_t123 + 0.0044807312500000016*_t118*_t44 - 0.0030619375000000004*_t118*_t48 + 0.0018888229166666645*_t118*_t49 + 0.000128026*_t118*_t52 - 0.0026828124999999994*_t118*_t53 - _t123*_t40 + _t123*_t41 - 0.0061308750000000044*_t143 - _t147*_t23 + _t147*_t24 + _t147*_t9;
  const double d3F_dgaa3 = -0.015268762500000001*_hc1[0]*_t151 + 0.030537525000000003*_t116*_t148 - 0.013442193749999999*_t150*_t32 + 0.027557437499999993*_t150*_t36 - 0.033998812499999989*_t150*_t37 - 0.00028805849999999995*_t150*_t42 + 0.0080484375*_t150*_t43 + 0.027588937500000001*_t151 + 0.00028805849999999995*_t152*_t46 - 0.0080484375*_t152*_t48 - _t157*_t23 + _t157*_t24 + _t157*_t9;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (na * na);
  const double _t9 = 0.022328099999999997*_t8;
  const double _t10 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*_t5;
  const double _t12 = M_SQRT2;
  const double _t13 = pow(na, 0.3e1 / 0.2e1);
  const double _t14 = _t12*_t13;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t17 = pow(na, 0.7e1 / 0.6e1);
  const double _t18 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t20 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t21 = pow(na, 0.11e2 / 0.6e1);
  const double _t22 = _t20*_t21;
  const double _t23 = 0.036016300000000001*_t22;
  const double _t24 = 0.015518850000000001*_t11;
  const double _t25 = pow(0.2e1, 0.7e1 / 0.12e2);
  const double _t29 = (POW_1_3(na) * POW_1_3(na));
  const double _t30 = _t29*_t5;
  const double _t31 = sqrt(na);
  const double _t32 = _t12*_t31;
  const double _t33 = POW_1_3(na);
  const double _t34 = _t15*_t33;
  const double _t35 = pow(na, 0.1e1 / 0.6e1);
  const double _t36 = _t16*_t35;
  const double _t37 = _t18*pow(na, 0.1e1 / 0.12e2);
  const double _t38 = pow(na, 0.5e1 / 0.6e1);
  const double _t39 = _t20*_t38;
  const double _t40 = 0.066029883333333331*_t39;
  const double _t41 = 0.025864750000000002*_t30;
  const double _t44 = _t12/_t31;
  const double _t46 = _t15/_t29;
  const double _t48 = _t16/_t38;
  const double _t49 = _t18/pow(na, 0.11e2 / 0.12e2);
  const double _t50 = (0.1e1 / (_t33));
  const double _t51 = _t5*_t50;
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = _t5*_t55;
  const double _t60 = (0.4e1 / 0.3e1)*_t59;
  const double _t63 = (0.1e1 / (_t1));
  const double _t68 = _t3*_t5;
  const double _t69 = (0.1e1 / 0.2e1)*_t68;
  const double _t72 = _t20/_t35;
  const double _t73 = 0.05502490277777778*_t72;
  const double _t74 = 0.017243166666666667*_t51;
  const double _t77 = (0.1e1 / (_t13));
  const double _t78 = _t12*_t77;
  const double _t79 = _t15/_t10;
  const double _t81 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t82 = _t15*_t81;
  const double _t84 = (0.1e1 / (_t21));
  const double _t85 = _t16*_t84;
  const double _t86 = pow(na, -0.17e2 / 0.6e1);
  const double _t87 = _t16*_t86;
  const double _t89 = _t18/pow(na, 0.23e2 / 0.12e2);
  const double _t91 = 0.089312399999999986*na;
  const double _t92 = 0.13205976666666666*_t39;
  const double _t93 = 0.051729500000000005*_t30;
  const double _t94 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t97 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t101 = (0.16e2 / 0.9e1)*_t94;
  const double _t105 = (0.28e2 / 0.9e1)*_t97;
  const double _t112 = 0.044656199999999993*na;
  const double _t113 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t115 = (0.2e1 / 0.3e1)*_t113;
  const double _t119 = (0.2e1 / 0.3e1)*_t59;
  const double _t121 = (0.1e1 / (gaa));
  const double _t123 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t130 = (0.1e1 / 0.4e1)*_t68;
  const double _t131 = _t123*_t130;
  const double _t133 = (0.1e1 / (_t17));
  const double _t134 = 0.0057477222222222218*_t68;
  const double _t136 = (0.1e1 / (na * na * na * na));
  const double _t137 = _t133*_t20;
  const double _t138 = 0.17862479999999997*_t59;
  const double _t139 = pow(na, -0.5e1 / 0.2e1);
  const double _t140 = _t12*_t139;
  const double _t142 = _t16/pow(na, 0.23e2 / 0.6e1);
  const double _t143 = _t18/pow(na, 0.35e2 / 0.12e2);
  const double _t145 = 0.16507470833333335*_t72;
  const double _t146 = 0.19808965000000001*_t39;
  const double _t147 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t149 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t150 = (0.280e3 / 0.27e2)*_t149;
  const double _t151 = (0.224e3 / 0.27e2)*_t147;
  const double _t152 = _t15*gaa;
  const double _t153 = _t101*_t152;
  const double _t154 = _t1*_t5;
  const double _t155 = _t105*_t154;
  const double _t157 = _t1*_t60;
  const double _t160 = 0.022328099999999997*_t68;
  const double _t162 = (0.22e2 / 0.9e1)*_t94;
  const double _t163 = (0.14e2 / 0.9e1)*_t97;
  const double _t164 = _t163*_t5;
  const double _t165 = _t115*_t15;
  const double _t167 = _t119*_t63;
  const double _t176 = (0.1e1 / (gaa * gaa));
  const double _t177 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t184 = (0.3e1 / 0.8e1)*_t68;
  const double _t185 = _t177*_t184;
  const double _t187 = (0.1e1 / 0.4e1)*_t176;
  const double _t189 = _t63*_t69;
  const double _t191 = _t20/pow(na, 0.13e2 / 0.6e1);
  const double _t192 = 0.47633279999999989*_t94;
  const double _t193 = 0.83358239999999995*_t97;
  const double _t196 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t197 = (0.3640e4 / 0.81e2)/(na * na * na * na * na * POW_1_3(na));
  const double _t198 = (0.1120e4 / 0.27e2)*_t196;
  const double _t199 = (0.28e2 / 0.3e1)*_t154*_t97;
  const double _t200 = _t151*_t152;
  const double _t201 = _t150*_t154;
  const double _t203 = 0.089312399999999986*_t113;
  const double _t204 = 0.089312399999999986*_t59;
  const double _t205 = (0.28e2 / 0.3e1)*_t147;
  const double _t206 = (0.140e3 / 0.27e2)*_t149;
  const double _t207 = _t206*_t5;
  const double _t208 = _t15*_t162;
  const double _t209 = _t164*_t63;
  const double _t211 = 0.011164049999999998*_t121;
  const double _t212 = 0.011164049999999998*_t68;
  const double _t215 = (0.7e1 / 0.9e1)*_t97;
  const double _t216 = _t215*_t5;
  const double _t217 = _t60*_t63;
  const double _t222 = (0.1e1 / 0.2e1)*_t59;
  const double _t223 = 0.2e1*_t59*_t63;
  const double _t224 = _t187*_t82;
  const double _t228 = (0.1e1 / (gaa * gaa * gaa));
  const double _t229 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t233 = (0.15e2 / 0.16e2)*_t229;
  const double _t234 = _t233*_t68;
  const double _t235 = (0.3e1 / 0.4e1)*_t123*_t68;
  double _hc0[35];
  YY_z0(p, _t4, _t6, _t6, _hc0);
  double _hc1[5];
  XX_z0(p, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t4, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  double _hc6[35];
  YY_z0(p, 0, 0, 0, _hc6);
  const double _t19 = ((_hc1[0]) * (_hc1[0]));
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = 0.044656199999999993*_hc0[0];
  const double _t28 = 0.00076815599999999987*_t19;
  const double _t42 = _hc1[0]*_t30;
  const double _t43 = _hc1[0]*_t32;
  const double _t45 = _hc5[1]*_t1;
  const double _t47 = _t45*_t46;
  const double _t52 = _hc1[0]*_t51;
  const double _t53 = _hc1[0]*_t44;
  const double _t54 = 0.054288933333333331*_hc1[0];
  const double _t56 = _hc2[15]*_t1;
  const double _t57 = _t55*_t56;
  const double _t58 = _hc3[1]*_t1;
  const double _t61 = _hc4[5]*_t1;
  const double _t62 = -0.4e1 / 0.3e1*_t57 - _t58*_t60 - _t60*_t61;
  const double _t64 = _hc5[1]*_t63;
  const double _t65 = _hc2[15]*_t63;
  const double _t66 = _t3*_t65;
  const double _t67 = _hc3[1]*_t63;
  const double _t70 = _hc4[5]*_t63;
  const double _t71 = (0.1e1 / 0.2e1)*_t66 + _t67*_t69 + _t69*_t70;
  const double _t75 = ((_hc5[1]) * (_hc5[1]));
  const double _t76 = _t75/(na * na * na);
  const double _t80 = _t45*_t79;
  const double _t83 = _t75*_t82;
  const double _t88 = _t75*_t87;
  const double _t90 = _hc1[0]*_t78;
  const double _t95 = _hc6[25]*_t94;
  const double _t96 = _t95*gaa;
  const double _t98 = _t56*_t97;
  const double _t99 = _hc3[2]*_t15;
  const double _t100 = _t99*gaa;
  const double _t102 = _hc4[9]*_t15;
  const double _t103 = _t102*gaa;
  const double _t104 = _t5*_t58;
  const double _t106 = _t5*_t61;
  const double _t107 = _t100*_t101 + _t101*_t103 + _t104*_t105 + _t105*_t106 + (0.16e2 / 0.9e1)*_t96 + (0.28e2 / 0.9e1)*_t98;
  const double _t108 = _t75/_t8;
  const double _t109 = _t75*_t79;
  const double _t110 = _t75*_t85;
  const double _t111 = _t46*_t64;
  const double _t114 = _hc6[25]*_t113;
  const double _t116 = _t115*_t99;
  const double _t117 = _t102*_t115;
  const double _t118 = _t55*_t65;
  const double _t120 = -0.2e1 / 0.3e1*_t114 - _t116 - _t117 - 0.2e1 / 0.3e1*_t118 - _t119*_t67 - _t119*_t70;
  const double _t122 = _t7*_t75;
  const double _t124 = _hc5[1]*_t123;
  const double _t125 = _t124*_t34;
  const double _t126 = _t121*_t75;
  const double _t127 = _hc2[15]*_t123;
  const double _t128 = _t127*_t3;
  const double _t129 = _hc3[1]*_t123;
  const double _t132 = (0.1e1 / 0.4e1)*_hc3[2]*_t121*_t15*_t81 - _hc4[5]*_t131 + (0.1e1 / 0.4e1)*_hc4[9]*_t121*_t15*_t81 + (0.1e1 / 0.4e1)*_hc6[25]*_t121*_t81 - 0.1e1 / 0.4e1*_t128 - _t129*_t130;
  const double _t135 = _hc1[0]*_t68;
  const double _t141 = _t75*gaa;
  const double _t144 = _hc1[0]*_t59;
  const double _t148 = _hc6[25]*_t147;
  const double _t156 = _hc3[2]*_t155 + _hc3[3]*_t153;
  const double _t158 = _hc4[12]*_t153 + _hc4[9]*_t155;
  const double _t159 = -_t100*_t151 - _t103*_t151 - _t104*_t150 - _t106*_t150 - 0.112e3 / 0.9e1*_t148*gaa - _t150*_t56 - _t156*_t157 - _t157*_t158;
  const double _t161 = _t64*_t79;
  const double _t166 = _hc4[12]*_t165;
  const double _t168 = -_hc4[9]*_t167 - _t166;
  const double _t169 = _hc3[3]*_t165;
  const double _t170 = -_hc3[2]*_t167 - _t169;
  const double _t171 = _t102*_t162 - _t157*_t168 - _t157*_t170 + _t162*_t99 + _t163*_t65 + _t164*_t67 + _t164*_t70 + (0.10e2 / 0.3e1)*_t95;
  const double _t172 = _t124*_t46;
  const double _t173 = -_hc3[2]*_t131 + (0.1e1 / 0.4e1)*_hc3[3]*_t121*_t15*_t81;
  const double _t174 = (0.1e1 / 0.4e1)*_hc4[12]*_t121*_t82 - _hc4[9]*_t131;
  const double _t175 = (0.1e1 / 0.3e1)*_hc2[15]*_t123*_t55 + (0.1e1 / 0.3e1)*_hc3[1]*_t123*_t5*_t55 + (0.1e1 / 0.3e1)*_hc4[5]*_t123*_t5*_t55 - 0.1e1 / 0.3e1*_t114*_t121 - _t116*_t121 - _t117*_t121 - _t157*_t173 - _t157*_t174;
  const double _t178 = _hc5[1]*_t177;
  const double _t179 = _t178*_t34;
  const double _t180 = _t176*_t75;
  const double _t181 = _hc2[15]*_t177;
  const double _t182 = _hc6[25]*_t81;
  const double _t183 = _hc3[1]*_t177;
  const double _t186 = _hc3[2]*_t82;
  const double _t188 = _hc4[9]*_t82;
  const double _t190 = _hc4[5]*_t185 + _t173*_t189 + _t174*_t189 - 0.3e1 / 0.8e1*_t176*_t182 + (0.3e1 / 0.8e1)*_t181*_t3 + _t183*_t184 - _t186*_t187 - _t187*_t188;
  const double _t194 = _t12*_t45/pow(na, 0.7e1 / 0.2e1);
  const double _t195 = _t113*_t15*_t45;
  const double _t202 = (0.6832e4 / 0.81e2)*_hc6[25]*_t196 + _t102*_t198 + _t104*_t197 + _t106*_t197 + _t156*_t199 - _t157*(-_hc3[2]*_t201 - _hc3[3]*_t200 - _t157*(_hc3[3]*_t155 + _hc3[4]*_t153)) - _t157*(-_hc4[12]*_t200 - _hc4[9]*_t201 - _t157*(_hc4[12]*_t155 + _hc4[14]*_t153)) + _t158*_t199 + _t197*_t56 + _t198*_t99;
  const double _t210 = (0.56e2 / 0.9e1)*_t1*_t168*_t5*_t97 + (0.56e2 / 0.9e1)*_t1*_t170*_t5*_t97 - _t102*_t205 - 0.476e3 / 0.27e2*_t148 - _t156*_t167 - _t157*(_hc3[2]*_t209 + _hc3[3]*_t208 - _t157*(-_hc3[3]*_t167 - _hc3[4]*_t165)) - _t157*(_hc4[12]*_t208 + _hc4[9]*_t209 - _t157*(-_hc4[12]*_t167 - _hc4[14]*_t165)) - _t158*_t167 - _t205*_t99 - _t206*_t65 - _t207*_t67 - _t207*_t70;
  const double _t213 = _hc4[5]*_t123;
  const double _t214 = _t124*_t79;
  const double _t218 = -_hc3[3]*_t131 + (0.1e1 / 0.4e1)*_hc3[4]*_t121*_t15*_t81;
  const double _t219 = -_hc4[12]*_t131 + (0.1e1 / 0.4e1)*_hc4[14]*_t121*_t15*_t81;
  const double _t220 = (0.10e2 / 0.9e1)*_hc3[2]*_t121*_t15*_t94 + (0.10e2 / 0.9e1)*_hc4[9]*_t121*_t15*_t94 + (0.7e1 / 0.9e1)*_hc6[25]*_t121*_t94 + (0.28e2 / 0.9e1)*_t1*_t173*_t5*_t97 + (0.28e2 / 0.9e1)*_t1*_t174*_t5*_t97 - _t127*_t215 - _t129*_t216 - _t157*((0.1e1 / 0.3e1)*_hc3[2]*_t123*_t5*_t55 - _t121*_t169 - _t157*_t218) - _t157*((0.1e1 / 0.3e1)*_hc4[9]*_t123*_t5*_t55 - _t121*_t166 - _t157*_t219) - _t168*_t217 - _t170*_t217 - _t213*_t216;
  const double _t221 = _t178*_t46;
  const double _t225 = _hc3[2]*_t185 - _hc3[3]*_t224 + _t189*_t218;
  const double _t226 = -_hc4[12]*_t224 + _hc4[9]*_t185 + _t189*_t219;
  const double _t227 = (0.1e1 / 0.2e1)*_hc3[2]*_t113*_t15*_t176 - _hc4[5]*_t177*_t222 + (0.1e1 / 0.2e1)*_hc4[9]*_t113*_t15*_t176 + (0.1e1 / 0.2e1)*_hc6[25]*_t113*_t176 - _t157*_t225 - _t157*_t226 - _t173*_t223 - _t174*_t223 - 0.1e1 / 0.2e1*_t181*_t55 - _t183*_t222;
  const double _t230 = _hc5[1]*_t229;
  const double _t231 = _t230*_t34;
  const double _t232 = _t228*_t75;
  const double _t236 = -_hc2[15]*_t233*_t3 - _hc3[1]*_t234 + (0.9e1 / 0.16e2)*_hc3[2]*_t15*_t228*_t81 - _hc4[5]*_t234 + (0.9e1 / 0.16e2)*_hc4[9]*_t15*_t228*_t81 + (0.15e2 / 0.16e2)*_hc6[25]*_t228*_t81 - _t173*_t235 - _t174*_t235 + (0.1e1 / 0.2e1)*_t225*_t3*_t5*_t63 + (0.1e1 / 0.2e1)*_t226*_t3*_t5*_t63;

  const double zk = _t7*(-_hc0[0]*_t23 + _hc0[0]*_t24 + _hc0[0]*_t9 + 0.073570499999999997*_hc1[0]*_t11 + 0.073486499999999982*_hc1[0]*_t14 - 0.035845849999999999*_hc1[0]*_t22 - 0.020358350000000001*_t11*_t19 + 0.182805*_t11 - 0.80394500000000002*_t14 + 0.63837999999999995*_t15*_t2 - 0.87910500000000003*_t16*_t17 + 0.33941549999999998*_t18*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t19*_t22 - 0.00038407799999999994*_t19*_t8 - 0.09066349999999998*_t26*pow(na, 0.17e2 / 0.12e2));
  const double dF_dna = -_hc0[0]*_t40 + _hc0[0]*_t41 - 0.065717391666666666*_hc1[0]*_t39 - 0.033930583333333333*_t19*_t30 + 0.019673958333333331*_t19*_t39 - _t23*_t62 + _t24*_t62 - 0.1284399583333333*_t26*pow(na, 0.5e1 / 0.12e2) + _t27*na - _t28*na + 0.30467500000000003*_t30 - 1.2059175*_t32 + 0.85117333333333323*_t34 - 1.0256225000000001*_t36 + 0.36770012499999993*_t37 + 0.1226175*_t42 + 0.11022974999999997*_t43 + 0.04779446666666666*_t44*_t45 - 0.097981999999999972*_t45*_t48 + 0.12088466666666664*_t45*_t49 + 0.0010242079999999998*_t45*_t52 - 0.028616666666666665*_t45*_t53 + _t47*_t54 - 0.098093999999999987*_t47 + _t62*_t9;
  const double dF_dgaa = 0.010731249999999999*_hc1[0]*_hc5[1]*_t12*_t31*_t63 - 0.020358350000000001*_hc1[0]*_t34*_t64 + 0.036785249999999999*_hc5[1]*_t15*_t33*_t63 + 0.036743249999999991*_hc5[1]*_t16*_t35*_t63 + 0.015518850000000001*_t10*_t5*_t71 - _t23*_t71 - 0.017922924999999999*_t32*_t64 - 0.04533174999999999*_t37*_t64 - 0.00038407799999999994*_t42*_t64 + 0.022328099999999997*_t71*_t8;
  const double d2F_dna2 = -_hc0[0]*_t73 + _hc0[0]*_t74 + 0.001707013333333333*_hc1[0]*_hc5[1]*_t6 - 0.054764493055555558*_hc1[0]*_t72 - _t107*_t23 + _t107*_t24 + _t107*_t9 - 0.022620388888888888*_t19*_t51 + 0.016394965277777777*_t19*_t72 - 0.053516649305555546*_t26/pow(na, 0.7e1 / 0.12e2) + _t27 - _t28 - 0.60295874999999999*_t44 + 0.063725955555555547*_t45*_t78 - 0.065321333333333315*_t45*_t85 + 0.060442333333333292*_t45*_t89 - 0.038155555555555547*_t45*_t90 + 0.28372444444444439*_t46 - 0.17093708333333335*_t48 + 0.030641677083333325*_t49 + 0.20311666666666667*_t51 + 0.081744999999999998*_t52 + 0.055114874999999987*_t53 + _t54*_t80 + _t62*_t91 - _t62*_t92 + _t62*_t93 - 0.14477048888888888*_t76*gaa - 0.098094000000000015*_t80 - 0.0013656106666666663*_t83*gaa + 0.038155555555555554*_t88*gaa;
  const double d2F_dna_dgaa = -0.0067861166666666681*_hc1[0]*_t111 + 0.054288933333333331*_t108 + 0.00051210399999999988*_t109 - 0.014308333333333333*_t110 + 0.012261750000000009*_t111 + _t112*_t71 - _t120*_t23 + _t120*_t24 + _t120*_t9 - _t40*_t71 + _t41*_t71 - 0.0089614625000000031*_t44*_t64 + 0.0061238750000000008*_t48*_t64 - 0.003777645833333329*_t49*_t64 - 0.00025605199999999999*_t52*_t64 + 0.0053656249999999989*_t53*_t64;
  const double d2F_dgaa2 = 0.010179175*_hc1[0]*_t125 - 0.020358350000000001*_t121*_t122 + 0.0089614624999999996*_t124*_t32 - 0.018371624999999996*_t124*_t36 + 0.022665874999999995*_t124*_t37 + 0.00019203899999999997*_t124*_t42 - 0.0053656249999999997*_t124*_t43 - 0.018392624999999999*_t125 - 0.00019203899999999997*_t126*_t46 + 0.0053656249999999997*_t126*_t48 - _t132*_t23 + _t132*_t24 + _t132*_t9;
  const double d3F_dna3 = 0.0091708171296296295*_hc0[0]*_t133*_t20 - _hc0[0]*_t134 + 0.013513425925925915*_hc1[0]*_hc5[1]*_t1*_t12*_t139 + 0.0091274155092592596*_hc1[0]*_t133*_t20 + 0.031218045428240738*_hc1[0]*_t25/pow(na, 0.19e2 / 0.12e2) - 0.030160518518518517*_hc1[0]*_t45*_t82 + 0.054496666666666693*_hc5[1]*_t1*_t15*_t81 + 0.046269277777777756*_hc5[1]*_t1*_t16*_t86 + 0.015518850000000001*_t10*_t159*_t5 - _t107*_t146 + 0.077594250000000003*_t107*_t29*_t5 + 0.13396859999999999*_t107*na + 0.0013656106666666661*_t113*_t15*_t75*gaa + 0.30147937499999999*_t12*_t77 - 0.027248333333333333*_t135 + 0.28954097777777776*_t136*_t75*gaa - 0.0027324942129629626*_t137*_t19 - _t138*_t58 - _t138*_t61 - 0.022569609259259243*_t140*_t45 - 0.057233333333333344*_t141*_t142 - 0.04449227314814809*_t143*_t45 - 0.00022760177777777753*_t144*_t45 - _t145*_t62 - _t159*_t23 + 0.022328099999999997*_t159*_t8 + 0.14244756944444448*_t16*_t84 + 0.0075401296296296293*_t19*_t3*_t5 + 0.051729499999999998*_t5*_t50*_t62 - 0.17862479999999997*_t57 - 0.067705555555555547*_t68 - 0.18914962962962958*_t79 - 0.028088203993055547*_t89 - 0.027557437499999993*_t90;
  const double d3F_dna2_dgaa = 0.0045240777777777776*_hc1[0]*_t161 + _t120*_t91 - _t120*_t92 + _t120*_t93 + 8.5350666666666629e-5*_t135*_t64 + _t160*_t67 + _t160*_t70 - 0.0081745000000000081*_t161 - _t171*_t23 + _t171*_t24 + _t171*_t9 + 0.0044807312499999946*_t64*_t78 - 0.0051032291666666639*_t64*_t85 + 0.0034628420138888734*_t64*_t89 - 0.002682812499999996*_t64*_t90 + 0.022328099999999997*_t66 - _t71*_t73 + _t71*_t74 - 0.090481555555555551*_t76 - 0.00051210399999999977*_t83 + 0.01907777777777778*_t88;
  const double d3F_dna_dgaa2 = 0.003393058333333334*_hc1[0]*_t172 - 0.0067861166666666681*_t108*_t121 - 0.000128026*_t109*_t121 + 0.0026828124999999994*_t110*_t121 + _t112*_t132 + 0.0044807312500000016*_t124*_t44 - 0.0030619375000000004*_t124*_t48 + 0.0018888229166666645*_t124*_t49 + 0.000128026*_t124*_t52 - 0.0026828124999999994*_t124*_t53 - _t132*_t40 + _t132*_t41 - 0.0061308750000000044*_t172 - _t175*_t23 + _t175*_t24 + _t175*_t9;
  const double d3F_dgaa3 = -0.015268762500000001*_hc1[0]*_t179 + 0.030537525000000003*_t122*_t176 - 0.013442193749999999*_t178*_t32 + 0.027557437499999993*_t178*_t36 - 0.033998812499999989*_t178*_t37 - 0.00028805849999999995*_t178*_t42 + 0.0080484375*_t178*_t43 + 0.027588937500000001*_t179 + 0.00028805849999999995*_t180*_t46 - 0.0080484375*_t180*_t48 - _t190*_t23 + _t190*_t24 + _t190*_t9;
  const double d4F_dna4 = -0.010699286651234569*_hc0[0]*_t191 + 0.0076636296296296287*_hc0[0]*_t59 + 0.041336156249999992*_hc1[0]*_t140 - 0.010648651427469137*_hc1[0]*_t191 - 0.026496913580246889*_hc1[0]*_t194 + 0.060321037037037034*_hc1[0]*_t195 + 0.00053107081481481428*_hc1[0]*_t45*_t5*_t97 + _t100*_t192 + _t103*_t192 + _t104*_t193 + _t106*_t193 + 0.103459*_t107*_t51 - 0.3301494166666667*_t107*_t72 + 0.036683268518518518*_t137*_t62 - 0.45221906249999999*_t140 - 0.0047037700740740719*_t141*_t15*_t94 + 0.20137654320987661*_t141*_t16/pow(na, 0.29e2 / 0.6e1) - 1.077735861728395*_t141/pow(na, 0.5e1) - 0.094353037037036999*_t142*_t45 + 0.053835724320023134*_t143 + 0.036331111111111106*_t144 + 0.10345900000000001*_t159*_t30 - 0.26411953333333332*_t159*_t39 + 0.17862479999999997*_t159*na + 0.088145069444444266*_t18*_t45/pow(na, 0.47e2 / 0.12e2) + 0.0031879099151234567*_t19*_t191 - 0.010053506172839505*_t19*_t59 + 0.044254135802469098*_t194 - 0.1089933333333334*_t195 - _t202*_t23 + _t202*_t24 + _t202*_t9 - 0.049428571928047831*_t26/pow(na, 0.31e2 / 0.12e2) + 0.090274074074074062*_t59 - 0.022990888888888887*_t62*_t68 + 0.3152493827160493*_t82 - 0.26115387731481488*_t87 + 0.47633279999999989*_t96 + 0.83358239999999995*_t98;
  const double d4F_dna3_dgaa = 0.0040242187499999948*_hc1[0]*_hc5[1]*_t12*_t139*_t63 - 0.0075401296296296293*_hc1[0]*_t64*_t82 + 0.01362416666666668*_hc5[1]*_t15*_t63*_t81 + 0.0093559201388888815*_hc5[1]*_t16*_t63*_t86 + 0.015518850000000001*_t10*_t210*_t5 - _t102*_t203 + 0.0012518097777777773*_t113*_t15*_t75 - 0.089312399999999986*_t114 - 0.089312399999999986*_t118 - _t120*_t145 + 0.051729499999999998*_t120*_t5*_t50 + 0.0091708171296296295*_t133*_t20*_t71 - _t134*_t71 + 0.25938045925925923*_t136*_t75 - 0.0067210968749999919*_t140*_t64 - 0.050476620370370387*_t142*_t75 - 0.006637113859953676*_t143*_t64 - 0.00011380088888888877*_t144*_t64 - _t146*_t171 + 0.077594250000000003*_t171*_t29*_t5 + 0.13396859999999999*_t171*na - _t203*_t99 - _t204*_t67 - _t204*_t70 - _t210*_t23 + 0.022328099999999997*_t210*_t8;
  const double d4F_dna2_dgaa2 = -0.0022620388888888888*_hc1[0]*_t214 + 0.0045240777777777776*_t121*_t76 + 4.2675333333333314e-5*_t121*_t83 - 0.001341406249999998*_t121*_t88 - 4.2675333333333314e-5*_t124*_t135 - 0.0022403656249999973*_t124*_t78 + 0.002551614583333332*_t124*_t85 - 0.0017314210069444367*_t124*_t89 + 0.001341406249999998*_t124*_t90 - 0.011164049999999998*_t128 - _t129*_t212 - _t132*_t73 + _t132*_t74 + _t175*_t91 - _t175*_t92 + _t175*_t93 + _t182*_t211 + _t186*_t211 + _t188*_t211 - _t212*_t213 + 0.0040872500000000041*_t214 - _t220*_t23 + _t220*_t24 + _t220*_t9;
  const double d4F_dna_dgaa3 = -0.0050895875000000011*_hc1[0]*_t221 + 0.010179175000000002*_t108*_t176 + 0.000192039*_t109*_t176 - 0.0040242187499999992*_t110*_t176 + _t112*_t190 - 0.0067210968750000023*_t178*_t44 + 0.0045929062500000006*_t178*_t48 - 0.0028332343749999968*_t178*_t49 - 0.000192039*_t178*_t52 + 0.0040242187499999992*_t178*_t53 - _t190*_t40 + _t190*_t41 + 0.0091963125000000066*_t221 - _t227*_t23 + _t227*_t24 + _t227*_t9;
  const double d4F_dgaa4 = 0.038171906250000005*_hc1[0]*_t231 - 0.076343812500000011*_t122*_t228 - _t23*_t236 + 0.033605484375000001*_t230*_t32 - 0.068893593749999982*_t230*_t36 + 0.084997031249999966*_t230*_t37 + 0.00072014624999999994*_t230*_t42 - 0.020121093749999999*_t230*_t43 - 0.068972343749999998*_t231 - 0.00072014624999999994*_t232*_t46 + 0.020121093749999999*_t232*_t48 + _t236*_t24 + _t236*_t9;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = sqrt(gaa)/_t5;
  const double _t7 = (nb * POW_1_3(nb));
  const double _t8 = sqrt(gbb)/_t7;
  const double _t9 = pow(na, 0.7e1 / 0.6e1);
  const double _t10 = pow(na, 0.3e1 / 0.2e1);
  const double _t11 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = pow(nb, 0.7e1 / 0.6e1);
  const double _t13 = pow(nb, 0.3e1 / 0.2e1);
  const double _t14 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = pow(na, 0.11e2 / 0.6e1);
  const double _t16 = pow(nb, 0.11e2 / 0.6e1);
  const double _t17 = (na * na);
  const double _t18 = (nb * nb);
  const double _t21 = (_t1 * _t1)/(_t2 * _t2);
  double _hc0[15];
  XX(p, _t4, _t6, _hc0);
  double _hc1[15];
  XX(p, -_t4, _t8, _hc1);
  double _hc2[70];
  YY(p, _t4, sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), _t6, _t8, _hc2);
  const double _t19 = _hc0[0] + _hc1[0];
  const double _t20 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));

  const double zk = _t3*(_hc2[0]*(0.031037700000000001*_t11 + 0.031037700000000001*_t14) + _hc2[0]*(-0.072032600000000002*_t15 - 0.072032600000000002*_t16) + _hc2[0]*(0.044656199999999993*_t17 + 0.044656199999999993*_t18) - 1.60789*_t10 + 0.36560999999999999*_t11 - 1.7582100000000001*_t12 - 1.60789*_t13 + 0.36560999999999999*_t14 + _t19*(0.073486499999999982*_t10 + 0.073486499999999982*_t13) + _t19*(0.073570499999999997*_t11 + 0.073570499999999997*_t14) + _t19*(-0.035845849999999999*_t15 - 0.035845849999999999*_t16) + _t19*(-0.09066349999999998*pow(na, 0.17e2 / 0.12e2) - 0.09066349999999998*pow(nb, 0.17e2 / 0.12e2)) + _t20*(-0.020358350000000001*_t11 - 0.020358350000000001*_t14) + _t20*(0.010731249999999999*_t15 + 0.010731249999999999*_t16) + _t20*(-0.00038407799999999994*_t17 - 0.00038407799999999994*_t18) + _t21*(-1.9451499999999999*_t10 - 1.9451499999999999*_t13) + _t21*(-0.26680199999999998*_t12 - 0.26680199999999998*_t9) + _t21*(1.5082199999999999*_t5 + 1.5082199999999999*_t7) + _t21*(0.67907799999999985*pow(na, 1.6666666666666665) + 0.67907799999999985*pow(nb, 1.6666666666666665)) + 1.2767599999999999*_t5 + 1.2767599999999999*_t7 - 1.7582100000000001*_t9 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (na * POW_1_3(na));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = -_t4;
  const double _t10 = sqrt(gbb);
  const double _t11 = (nb * POW_1_3(nb));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t15 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t16 = _t14*_t15;
  const double _t17 = pow(na, 0.7e1 / 0.6e1);
  const double _t18 = pow(na, 0.3e1 / 0.2e1);
  const double _t19 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = pow(nb, 0.7e1 / 0.6e1);
  const double _t21 = pow(nb, 0.3e1 / 0.2e1);
  const double _t22 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = 0.031037700000000001*_t19 + 0.031037700000000001*_t22;
  const double _t24 = pow(na, 0.11e2 / 0.6e1);
  const double _t25 = pow(nb, 0.11e2 / 0.6e1);
  const double _t26 = -0.072032600000000002*_t24 - 0.072032600000000002*_t25;
  const double _t27 = (na * na);
  const double _t28 = (nb * nb);
  const double _t29 = 0.044656199999999993*_t27 + 0.044656199999999993*_t28;
  const double _t31 = -0.09066349999999998*pow(na, 0.17e2 / 0.12e2) - 0.09066349999999998*pow(nb, 0.17e2 / 0.12e2);
  const double _t32 = 0.073486499999999982*_t18 + 0.073486499999999982*_t21;
  const double _t33 = 0.073570499999999997*_t19 + 0.073570499999999997*_t22;
  const double _t34 = -0.035845849999999999*_t24 - 0.035845849999999999*_t25;
  const double _t36 = -0.020358350000000001*_t19 - 0.020358350000000001*_t22;
  const double _t37 = 0.010731249999999999*_t24 + 0.010731249999999999*_t25;
  const double _t38 = -0.00038407799999999994*_t27 - 0.00038407799999999994*_t28;
  const double _t39 = 0.67907799999999985*pow(na, 1.6666666666666665) + 0.67907799999999985*pow(nb, 1.6666666666666665);
  const double _t40 = (0.1e1 / (_t2 * _t2));
  const double _t41 = (_t1 * _t1);
  const double _t42 = _t40*_t41;
  const double _t43 = -0.26680199999999998*_t17 - 0.26680199999999998*_t20;
  const double _t44 = 1.5082199999999999*_t11 + 1.5082199999999999*_t6;
  const double _t45 = -1.9451499999999999*_t18 - 1.9451499999999999*_t21;
  const double _t46 = (POW_1_3(na) * POW_1_3(na));
  const double _t47 = POW_1_3(na);
  const double _t48 = sqrt(na);
  const double _t49 = pow(na, 0.1e1 / 0.6e1);
  const double _t50 = _t5/(na * na * POW_1_3(na));
  const double _t51 = (0.4e1 / 0.3e1)*_t50;
  const double _t53 = _t1*_t40;
  const double _t54 = -_t3 + _t53;
  const double _t55 = -_t54;
  const double _t61 = pow(na, 0.5e1 / 0.6e1);
  const double _t72 = 0.2e1*na - 0.2e1*nb;
  const double _t73 = _t40*_t72;
  const double _t74 = 1.1317966666666663*_t42;
  const double _t75 = 2.0109599999999999*_t42;
  const double _t76 = 0.31126900000000002*_t42;
  const double _t77 = 2.9177249999999999*_t42;
  const double _t78 = 0.2e1*_t41/(_t2 * _t2 * _t2);
  const double _t79 = -_t39*_t78 - _t43*_t78 - _t44*_t78 - _t45*_t78;
  const double _t80 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t81 = POW_1_3(nb);
  const double _t82 = sqrt(nb);
  const double _t83 = pow(nb, 0.1e1 / 0.6e1);
  const double _t84 = _t10/(nb * nb * POW_1_3(nb));
  const double _t85 = (0.4e1 / 0.3e1)*_t84;
  const double _t86 = _t3 + _t53;
  const double _t87 = -_t86;
  const double _t93 = pow(nb, 0.5e1 / 0.6e1);
  const double _t94 = -_t40*_t72;
  const double _t95 = _t7/_t5;
  const double _t96 = (0.1e1 / 0.2e1)*_t95;
  const double _t102 = _t12/_t10;
  const double _t103 = (0.1e1 / 0.2e1)*_t102;
  double _hc0[15];
  XX(p, _t4, _t8, _hc0);
  double _hc1[15];
  XX(p, _t9, _t13, _hc1);
  double _hc2[70];
  YY(p, _t4, _t16, _t8, _t13, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t8, _t13, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t8, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t16, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t13, _hc7);
  double _hc8[15];
  XX(p, _t9, 0, _hc8);
  const double _t30 = _hc0[0] + _hc1[0];
  const double _t35 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));
  const double _t52 = (0.4e1 / 0.3e1)*_hc5[15]*_t15/(_t2 * _t2 * POW_1_3(_t2));
  const double _t56 = _hc3[35]*_t55 - _hc4[5]*_t51 - _t52;
  const double _t57 = _hc0[5]*_t55;
  const double _t58 = _hc1[5]*_t54;
  const double _t59 = -_hc6[1]*_t51 + _t57 + _t58;
  const double _t60 = _hc0[0]*(-0.8e1 / 0.3e1*_hc6[1]*_t50 + 0.2e1*_t57) + 0.2e1*_hc1[0]*_t58;
  const double _t62 = 0.019673958333333331*_t35;
  const double _t63 = 0.089312399999999986*_hc2[0];
  const double _t64 = 0.051729500000000005*_hc2[0];
  const double _t65 = 0.11022974999999997*_t30;
  const double _t66 = 0.1226175*_t30;
  const double _t67 = 0.00076815599999999987*_t35;
  const double _t68 = 0.033930583333333333*_t35;
  const double _t69 = 0.1284399583333333*_t30;
  const double _t70 = 0.065717391666666666*_t30;
  const double _t71 = 0.13205976666666666*_hc2[0];
  const double _t88 = _hc3[35]*_t87 - _hc7[1]*_t85 - _t52;
  const double _t89 = _hc1[5]*_t86;
  const double _t90 = _hc0[5]*_t87;
  const double _t91 = -_hc8[1]*_t85 + _t89 + _t90;
  const double _t92 = 0.2e1*_hc0[0]*_t90 + _hc1[0]*(-0.8e1 / 0.3e1*_hc8[1]*_t84 + 0.2e1*_t89);
  const double _t97 = _hc6[1]*_t96;
  const double _t98 = _hc0[0]*_hc6[1]*_t95;
  const double _t99 = _hc5[15]*_t14/_t15;
  const double _t100 = (0.1e1 / 0.2e1)*_t99;
  const double _t101 = _hc4[5]*_t96 + _t100;
  const double _t104 = _hc8[1]*_t103;
  const double _t105 = _hc1[0]*_hc8[1]*_t102;
  const double _t106 = _hc7[1]*_t103 + _t100;

  const double zk = _t3*(_hc2[0]*_t23 + _hc2[0]*_t26 + _hc2[0]*_t29 + 1.2767599999999999*_t11 - 1.7582100000000001*_t17 - 1.60789*_t18 + 0.36560999999999999*_t19 - 1.7582100000000001*_t20 - 1.60789*_t21 + 0.36560999999999999*_t22 + _t30*_t31 + _t30*_t32 + _t30*_t33 + _t30*_t34 + _t35*_t36 + _t35*_t37 + _t35*_t38 + _t39*_t42 + _t42*_t43 + _t42*_t44 + _t42*_t45 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  const double dF_dna = _t23*_t56 + _t26*_t56 + _t29*_t56 + _t31*_t59 + _t32*_t59 + _t33*_t59 + _t34*_t59 + _t36*_t60 + _t37*_t60 + _t38*_t60 + _t39*_t73 + _t43*_t73 + _t44*_t73 + _t45*_t73 + _t46*_t64 + _t46*_t66 - _t46*_t68 + 0.60935000000000006*_t46 + _t47*_t75 + 1.7023466666666665*_t47 + _t48*_t65 - _t48*_t77 - 2.411835*_t48 - _t49*_t76 - 2.0512450000000002*_t49 + _t61*_t62 - _t61*_t70 - _t61*_t71 + _t63*na - _t67*na - _t69*pow(na, 0.5e1 / 0.12e2) + _t74*pow(na, 0.66666666666666652) + _t79 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = _t23*_t88 + _t26*_t88 + _t29*_t88 + _t31*_t91 + _t32*_t91 + _t33*_t91 + _t34*_t91 + _t36*_t92 + _t37*_t92 + _t38*_t92 + _t39*_t94 + _t43*_t94 + _t44*_t94 + _t45*_t94 + _t62*_t93 + _t63*nb + _t64*_t80 + _t65*_t82 + _t66*_t80 - _t67*nb - _t68*_t80 - _t69*pow(nb, 0.5e1 / 0.12e2) - _t70*_t93 - _t71*_t93 + _t74*pow(nb, 0.66666666666666652) + _t75*_t81 - _t76*_t83 - _t77*_t82 + _t79 + 0.60935000000000006*_t80 + 1.7023466666666665*_t81 - 2.411835*_t82 - 2.0512450000000002*_t83 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = _t101*_t23 + _t101*_t26 + _t101*_t29 + _t31*_t97 + _t32*_t97 + _t33*_t97 + _t34*_t97 + _t36*_t98 + _t37*_t98 + _t38*_t98;
  const double dF_dgab = _t23*_t99 + _t26*_t99 + _t29*_t99;
  const double dF_dgbb = _t104*_t31 + _t104*_t32 + _t104*_t33 + _t104*_t34 + _t105*_t36 + _t105*_t37 + _t105*_t38 + _t106*_t23 + _t106*_t26 + _t106*_t29;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (na * POW_1_3(na));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = -_t4;
  const double _t10 = sqrt(gbb);
  const double _t11 = (nb * POW_1_3(nb));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = sqrt(_t15);
  const double _t17 = _t14*_t16;
  const double _t18 = pow(na, 0.7e1 / 0.6e1);
  const double _t19 = pow(na, 0.3e1 / 0.2e1);
  const double _t20 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = pow(nb, 0.7e1 / 0.6e1);
  const double _t22 = pow(nb, 0.3e1 / 0.2e1);
  const double _t23 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = 0.031037700000000001*_t20 + 0.031037700000000001*_t23;
  const double _t25 = pow(na, 0.11e2 / 0.6e1);
  const double _t26 = pow(nb, 0.11e2 / 0.6e1);
  const double _t27 = -0.072032600000000002*_t25 - 0.072032600000000002*_t26;
  const double _t28 = (na * na);
  const double _t29 = (nb * nb);
  const double _t30 = 0.044656199999999993*_t28 + 0.044656199999999993*_t29;
  const double _t32 = -0.09066349999999998*pow(na, 0.17e2 / 0.12e2) - 0.09066349999999998*pow(nb, 0.17e2 / 0.12e2);
  const double _t33 = 0.073486499999999982*_t19 + 0.073486499999999982*_t22;
  const double _t34 = 0.073570499999999997*_t20 + 0.073570499999999997*_t23;
  const double _t35 = -0.035845849999999999*_t25 - 0.035845849999999999*_t26;
  const double _t39 = -0.020358350000000001*_t20 - 0.020358350000000001*_t23;
  const double _t40 = 0.010731249999999999*_t25 + 0.010731249999999999*_t26;
  const double _t41 = -0.00038407799999999994*_t28 - 0.00038407799999999994*_t29;
  const double _t42 = 0.67907799999999985*pow(na, 1.6666666666666665) + 0.67907799999999985*pow(nb, 1.6666666666666665);
  const double _t43 = (0.1e1 / (_t2 * _t2));
  const double _t44 = (_t1 * _t1);
  const double _t45 = _t43*_t44;
  const double _t46 = -0.26680199999999998*_t18 - 0.26680199999999998*_t21;
  const double _t47 = 1.5082199999999999*_t11 + 1.5082199999999999*_t6;
  const double _t48 = -1.9451499999999999*_t19 - 1.9451499999999999*_t22;
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = POW_1_3(na);
  const double _t51 = sqrt(na);
  const double _t52 = pow(na, 0.1e1 / 0.6e1);
  const double _t53 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t54 = _t5*_t53;
  const double _t55 = (0.4e1 / 0.3e1)*_t54;
  const double _t57 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t58 = (0.4e1 / 0.3e1)*_t57;
  const double _t60 = _t1*_t43;
  const double _t61 = -_t3 + _t60;
  const double _t62 = -_t61;
  const double _t69 = (0.8e1 / 0.3e1)*_t54;
  const double _t72 = pow(na, 0.5e1 / 0.6e1);
  const double _t80 = pow(na, 0.5e1 / 0.12e2);
  const double _t84 = 0.2e1*na - 0.2e1*nb;
  const double _t85 = _t43*_t84;
  const double _t86 = pow(na, 0.66666666666666652);
  const double _t87 = 1.1317966666666663*_t45;
  const double _t88 = 2.0109599999999999*_t45;
  const double _t89 = 0.31126900000000002*_t45;
  const double _t90 = 2.9177249999999999*_t45;
  const double _t91 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t92 = 0.2e1*_t91;
  const double _t93 = _t44*_t92;
  const double _t94 = -_t42*_t93 - _t46*_t93 - _t47*_t93 - _t48*_t93;
  const double _t95 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t96 = POW_1_3(nb);
  const double _t97 = sqrt(nb);
  const double _t98 = pow(nb, 0.1e1 / 0.6e1);
  const double _t99 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t100 = _t10*_t99;
  const double _t101 = (0.4e1 / 0.3e1)*_t100;
  const double _t102 = _t3 + _t60;
  const double _t103 = -_t102;
  const double _t110 = (0.8e1 / 0.3e1)*_t100;
  const double _t113 = pow(nb, 0.5e1 / 0.6e1);
  const double _t114 = pow(nb, 0.5e1 / 0.12e2);
  const double _t115 = -_t84;
  const double _t116 = _t115*_t43;
  const double _t117 = pow(nb, 0.66666666666666652);
  const double _t118 = (0.1e1 / 0.2e1)*_t7;
  const double _t119 = (0.1e1 / (_t5));
  const double _t129 = (0.1e1 / 0.2e1)*_t12;
  const double _t130 = (0.1e1 / (_t10));
  const double _t138 = (0.1e1 / (_t50));
  const double _t139 = pow(na, -0.11e2 / 0.12e2);
  const double _t140 = (0.1e1 / (_t49));
  const double _t141 = (0.1e1 / (_t51));
  const double _t142 = (0.1e1 / (_t72));
  const double _t143 = 0.2e1*_t43;
  const double _t144 = _t1*_t92;
  const double _t145 = -_t143 + _t144;
  const double _t147 = _t5/(na * na * na * POW_1_3(na));
  const double _t148 = (0.28e2 / 0.9e1)*_t147;
  const double _t153 = (_t61 * _t61);
  const double _t160 = (0.1e1 / (_t52));
  const double _t169 = 0.4e1*_t91;
  const double _t170 = _t42*_t84;
  const double _t171 = _t169*_t84;
  const double _t172 = 2.2635933333333327*_t86;
  const double _t173 = _t44*_t91;
  const double _t174 = _t173*_t52;
  const double _t175 = 4.0219199999999997*_t50;
  const double _t176 = _t173*_t51;
  const double _t177 = 0.67031999999999992*_t45;
  const double _t178 = 0.75453111111111071*_t45;
  const double _t179 = 4.5271866666666654*_t173;
  const double _t180 = 0.05187816666666667*_t45;
  const double _t181 = 8.0438399999999994*_t173;
  const double _t182 = 1.4588625*_t45;
  const double _t183 = _t143*_t42;
  const double _t184 = _t143*_t47;
  const double _t185 = _t143*_t48;
  const double _t186 = _t143*_t46;
  const double _t187 = 0.6e1*_t44/(_t2 * _t2 * _t2 * _t2);
  const double _t188 = _t187*_t42 + _t187*_t46 + _t187*_t47 + _t187*_t48;
  const double _t197 = _t1*_t169;
  const double _t200 = 0.019673958333333331*_t72;
  const double _t201 = 0.019673958333333331*_t113;
  const double _t202 = 0.089312399999999986*na;
  const double _t203 = 0.089312399999999986*nb;
  const double _t204 = 0.051729500000000005*_t49;
  const double _t205 = 0.051729500000000005*_t95;
  const double _t206 = 0.00076815599999999987*na;
  const double _t207 = 0.00076815599999999987*nb;
  const double _t208 = 0.033930583333333333*_t49;
  const double _t209 = 0.033930583333333333*_t95;
  const double _t210 = 0.13205976666666666*_t72;
  const double _t211 = 0.13205976666666666*_t113;
  const double _t212 = _t115*_t92;
  const double _t213 = _t84*_t92;
  const double _t214 = _t173*_t98;
  const double _t215 = _t173*_t97;
  const double _t216 = 2.2635933333333327*_t117;
  const double _t217 = 4.0219199999999997*_t96;
  const double _t218 = (0.1e1 / (_t96));
  const double _t219 = pow(nb, -0.11e2 / 0.12e2);
  const double _t220 = (0.1e1 / (_t95));
  const double _t221 = (0.1e1 / (_t97));
  const double _t222 = (0.1e1 / (_t113));
  const double _t223 = _t143 + _t144;
  const double _t224 = _t10/(nb * nb * nb * POW_1_3(nb));
  const double _t225 = (0.28e2 / 0.9e1)*_t224;
  const double _t229 = (_t103 * _t103);
  const double _t234 = (0.1e1 / (_t98));
  const double _t235 = _t115*_t169;
  const double _t240 = (0.2e1 / 0.3e1)*_t53;
  const double _t261 = (0.2e1 / 0.3e1)*_t99;
  const double _t265 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t266 = (0.1e1 / 0.4e1)*_t265*_t7;
  const double _t270 = (0.1e1 / (gaa));
  const double _t271 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t273 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t274 = (0.1e1 / (_t15));
  const double _t280 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t281 = (0.1e1 / 0.4e1)*_t12*_t280;
  const double _t286 = (0.1e1 / (gbb));
  const double _t287 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[15];
  XX(p, _t4, _t8, _hc0);
  double _hc1[15];
  XX(p, _t9, _t13, _hc1);
  double _hc2[70];
  YY(p, _t4, _t17, _t8, _t13, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t8, _t13, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t8, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t17, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t13, _hc7);
  double _hc8[15];
  XX(p, _t9, 0, _hc8);
  double _hc9[70];
  YY(p, 0, 0, 0, 0, _hc9);
  const double _t31 = _hc0[0] + _hc1[0];
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = ((_hc1[0]) * (_hc1[0]));
  const double _t38 = _t36 + _t37;
  const double _t56 = _hc5[15]*_t16;
  const double _t59 = _t56*_t58;
  const double _t63 = _hc3[35]*_t62 - _hc4[5]*_t55 - _t59;
  const double _t64 = _hc1[5]*_t61;
  const double _t65 = _hc0[5]*_t62;
  const double _t66 = -_hc6[1]*_t55 + _t65;
  const double _t67 = _t64 + _t66;
  const double _t68 = 0.2e1*_hc1[0];
  const double _t70 = -_hc6[1]*_t69 + 0.2e1*_t65;
  const double _t71 = _hc0[0]*_t70 + _t64*_t68;
  const double _t73 = 0.019673958333333331*_t38;
  const double _t74 = 0.089312399999999986*_hc2[0];
  const double _t75 = 0.051729500000000005*_hc2[0];
  const double _t76 = 0.11022974999999997*_t31;
  const double _t77 = 0.1226175*_t31;
  const double _t78 = 0.00076815599999999987*_t38;
  const double _t79 = 0.033930583333333333*_t38;
  const double _t81 = 0.1284399583333333*_t31;
  const double _t82 = 0.065717391666666666*_t31;
  const double _t83 = 0.13205976666666666*_hc2[0];
  const double _t104 = _hc3[35]*_t103 - _hc7[1]*_t101 - _t59;
  const double _t105 = _hc0[5]*_t103;
  const double _t106 = _hc1[5]*_t102;
  const double _t107 = -_hc8[1]*_t101 + _t106;
  const double _t108 = _t105 + _t107;
  const double _t109 = 0.2e1*_hc0[0];
  const double _t111 = -_hc8[1]*_t110 + 0.2e1*_t106;
  const double _t112 = _hc1[0]*_t111 + _t105*_t109;
  const double _t120 = _hc6[1]*_t119;
  const double _t121 = _t118*_t120;
  const double _t122 = _hc0[0]*_t120;
  const double _t123 = _t122*_t7;
  const double _t124 = _hc4[5]*_t119;
  const double _t125 = _hc5[15]/_t16;
  const double _t126 = _t125*_t14;
  const double _t127 = (0.1e1 / 0.2e1)*_t126;
  const double _t128 = _t118*_t124 + _t127;
  const double _t131 = _hc8[1]*_t130;
  const double _t132 = _t129*_t131;
  const double _t133 = _t12*_t131;
  const double _t134 = _hc1[0]*_t133;
  const double _t135 = _hc1[0]*_t40;
  const double _t136 = _hc7[1]*_t130;
  const double _t137 = _t127 + _t129*_t136;
  const double _t146 = _hc4[39]*_t55;
  const double _t149 = (0.16e2 / 0.9e1)*_hc9[25]*_t15/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.28e2 / 0.9e1)*_t56/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t150 = _hc3[35]*_t145 + _hc4[5]*_t148 + _t149 - _t55*(_hc4[39]*_t62 - _hc4[9]*_t55) + _t62*(_hc3[55]*_t62 - _t146);
  const double _t151 = _hc0[5]*_t145;
  const double _t152 = -_hc1[5]*_t145;
  const double _t154 = _hc1[9]*_t153;
  const double _t155 = _hc6[6]*_t55;
  const double _t156 = _hc0[9]*_t62;
  const double _t157 = _t62*(-_t155 + _t156);
  const double _t158 = _hc6[1]*_t148 + _t151 + _t152 + _t154 - _t155*_t62 + _t157;
  const double _t159 = _hc0[0]*((0.56e2 / 0.9e1)*_hc6[1]*_t147 - _hc6[6]*_t62*_t69 + 0.2e1*_t151 + 0.2e1*_t157) + 0.2e1*((_hc1[5]) * (_hc1[5]))*_t153 + _t152*_t68 + _t154*_t68 + _t66*_t70;
  const double _t161 = 0.016394965277777777*_t38;
  const double _t162 = 0.034486333333333334*_hc2[0];
  const double _t163 = 0.081744999999999998*_t31;
  const double _t164 = 0.055114874999999987*_t31;
  const double _t165 = 0.054764493055555558*_t31;
  const double _t166 = 0.022620388888888888*_t38;
  const double _t167 = 0.053516649305555546*_t31;
  const double _t168 = 0.11004980555555556*_hc2[0];
  const double _t189 = _t183 + _t184 + _t185 + _t186 + _t188 - 0.00076815599999999987*_t36 - 0.00076815599999999987*_t37 + _t74;
  const double _t190 = _hc3[55]*_t103 - _hc7[36]*_t101;
  const double _t191 = _hc3[35]*_t144 - _t103*_t146 + _t149 + _t190*_t62;
  const double _t192 = _t103*_t156;
  const double _t193 = _hc8[6]*_t101;
  const double _t194 = _hc1[9]*_t102 - _t193;
  const double _t195 = _t194*_t61;
  const double _t196 = _hc0[5]*_t144 - _hc1[5]*_t144 - _t103*_t155 + _t192 + _t195;
  const double _t198 = _hc6[6]*_t103;
  const double _t199 = _hc0[0]*(_hc0[5]*_t197 + 0.2e1*_t192 - _t198*_t69) - _hc1[0]*_hc1[5]*_t197 + _t105*_t70 + 0.2e1*_t107*_t64 + _t195*_t68;
  const double _t226 = _hc3[35]*_t223 + _hc7[1]*_t225 - _t101*(-_hc7[2]*_t101 + _hc7[36]*_t103) + _t103*_t190 + _t149;
  const double _t227 = _hc0[5]*_t223;
  const double _t228 = -_hc1[5]*_t223;
  const double _t230 = _hc0[9]*_t229;
  const double _t231 = _t102*_t194;
  const double _t232 = _hc8[1]*_t225 - _t102*_t193 + _t227 + _t228 + _t230 + _t231;
  const double _t233 = 0.2e1*((_hc0[5]) * (_hc0[5]))*_t229 + _hc1[0]*((0.56e2 / 0.9e1)*_hc8[1]*_t224 - _hc8[6]*_t102*_t110 + 0.2e1*_t228 + 0.2e1*_t231) + _t107*_t111 + _t109*_t227 + _t109*_t230;
  const double _t236 = 0.064219979166666649*_t120;
  const double _t237 = 0.055114874999999987*_t120;
  const double _t238 = _t120*_t140;
  const double _t239 = _t120*_t141;
  const double _t241 = (0.1e1 / 0.2e1)*_hc6[6]*_t119*_t62*_t7 - _t120*_t240;
  const double _t242 = _hc9[25]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t243 = (0.2e1 / 0.3e1)*_t125*_t57 + (0.2e1 / 0.3e1)*_t242;
  const double _t244 = (0.1e1 / 0.2e1)*_hc4[39]*_t119*_t62*_t7 - 0.2e1 / 0.3e1*_hc4[9]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t124*_t240 - _t243;
  const double _t245 = _hc0[0]*(_hc6[6]*_t119*_t62*_t7 - 0.4e1 / 0.3e1*_t120*_t53) + _t121*_t70;
  const double _t246 = -_t125*_t58 - 0.4e1 / 0.3e1*_t242;
  const double _t247 = _t24*_t246 + _t246*_t27 + _t246*_t30;
  const double _t248 = 0.064219979166666649*_t131;
  const double _t249 = 0.055114874999999987*_t131;
  const double _t250 = 0.061308750000000002*_t131;
  const double _t251 = 0.032858695833333333*_t131;
  const double _t252 = _hc8[6]*_t61;
  const double _t253 = _t129*_t130*_t252;
  const double _t254 = (0.1e1 / 0.2e1)*_hc7[36]*_t12*_t130*_t62 - _t243;
  const double _t255 = _hc1[0]*_t12*_t130*_t252 + _t133*_t64;
  const double _t256 = _t120*_t7;
  const double _t257 = _t118*_t119*_t198;
  const double _t258 = (0.1e1 / 0.2e1)*_hc4[39]*_t103*_t119*_t7 - _t243;
  const double _t259 = _hc0[0]*_t119*_t198*_t7 + _t105*_t256;
  const double _t260 = _hc1[0]*_t131;
  const double _t262 = (0.1e1 / 0.2e1)*_hc8[6]*_t102*_t12*_t130 - _t131*_t261;
  const double _t263 = -0.2e1 / 0.3e1*_hc7[2]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.2e1)*_hc7[36]*_t103*_t12*_t130 - _t136*_t261 - _t243;
  const double _t264 = _hc1[0]*(_hc8[6]*_t102*_t12*_t130 - 0.4e1 / 0.3e1*_t131*_t99) + _t111*_t132;
  const double _t267 = _hc6[1]*_t266;
  const double _t268 = _hc0[0]*_hc6[1]*_t118*_t265;
  const double _t269 = ((_hc6[1]) * (_hc6[1]));
  const double _t272 = _hc5[15]*_t14/pow(_t15, 0.3e1 / 0.2e1);
  const double _t275 = -0.1e1 / 0.4e1*_hc9[25]*_t273*_t274 + (0.1e1 / 0.4e1)*_t272;
  const double _t276 = -_hc4[5]*_t266 + (0.1e1 / 0.4e1)*_hc4[9]*_t270*_t271 - _t275;
  const double _t277 = (0.1e1 / 0.2e1)*_t272;
  const double _t278 = (0.1e1 / 0.2e1)*_hc9[25]*_t273*_t274 - _t277;
  const double _t279 = -_t275;
  const double _t282 = _hc8[1]*_t281;
  const double _t283 = _hc8[1]*_t129*_t280;
  const double _t284 = _hc1[0]*_t283;
  const double _t285 = ((_hc8[1]) * (_hc8[1]));
  const double _t288 = -_hc7[1]*_t281 + (0.1e1 / 0.4e1)*_hc7[2]*_t286*_t287 - _t275;

  const double zk = _t3*(_hc2[0]*_t24 + _hc2[0]*_t27 + _hc2[0]*_t30 + 1.2767599999999999*_t11 - 1.7582100000000001*_t18 - 1.60789*_t19 + 0.36560999999999999*_t20 - 1.7582100000000001*_t21 - 1.60789*_t22 + 0.36560999999999999*_t23 + _t31*_t32 + _t31*_t33 + _t31*_t34 + _t31*_t35 + _t38*_t39 + _t38*_t40 + _t38*_t41 + _t42*_t45 + _t45*_t46 + _t45*_t47 + _t45*_t48 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  const double dF_dna = _t24*_t63 + _t27*_t63 + _t30*_t63 + _t32*_t67 + _t33*_t67 + _t34*_t67 + _t35*_t67 + _t39*_t71 + _t40*_t71 + _t41*_t71 + _t42*_t85 + _t46*_t85 + _t47*_t85 + _t48*_t85 + _t49*_t75 + _t49*_t77 - _t49*_t79 + 0.60935000000000006*_t49 + _t50*_t88 + 1.7023466666666665*_t50 + _t51*_t76 - _t51*_t90 - 2.411835*_t51 - _t52*_t89 - 2.0512450000000002*_t52 + _t72*_t73 - _t72*_t82 - _t72*_t83 + _t74*na - _t78*na - _t80*_t81 + _t86*_t87 + _t94 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = _t104*_t24 + _t104*_t27 + _t104*_t30 + _t108*_t32 + _t108*_t33 + _t108*_t34 + _t108*_t35 + _t112*_t39 + _t112*_t40 + _t112*_t41 + _t113*_t73 - _t113*_t82 - _t113*_t83 - _t114*_t81 + _t116*_t42 + _t116*_t46 + _t116*_t47 + _t116*_t48 + _t117*_t87 + _t74*nb + _t75*_t95 + _t76*_t97 + _t77*_t95 - _t78*nb - _t79*_t95 + _t88*_t96 - _t89*_t98 - _t90*_t97 + _t94 + 0.60935000000000006*_t95 + 1.7023466666666665*_t96 - 2.411835*_t97 - 2.0512450000000002*_t98 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = _t121*_t32 + _t121*_t33 + _t121*_t34 + _t121*_t35 + _t123*_t39 + _t123*_t40 + _t123*_t41 + _t128*_t24 + _t128*_t27 + _t128*_t30;
  const double dF_dgab = _t126*_t24 + _t126*_t27 + _t126*_t30;
  const double dF_dgbb = _t132*_t32 + _t132*_t33 + _t132*_t34 + _t132*_t35 + _t133*_t135 + _t134*_t39 + _t134*_t41 + _t137*_t24 + _t137*_t27 + _t137*_t30;
  const double d2F_dna2 = _t138*_t162 + _t138*_t163 - _t138*_t166 + 0.40623333333333334*_t138 + 0.061283354166666651*_t139 + _t140*_t177 + 0.56744888888888878*_t140 + _t141*_t164 - _t141*_t182 - 1.2059175*_t141 - _t142*_t180 - 0.3418741666666667*_t142 + _t150*_t24 + _t150*_t27 + _t150*_t30 + _t158*_t32 + _t158*_t33 + _t158*_t34 + _t158*_t35 + _t159*_t39 + _t159*_t40 + _t159*_t41 + _t160*_t161 - _t160*_t165 - _t160*_t168 - _t167/pow(na, 0.7e1 / 0.12e2) - _t169*_t170 - _t171*_t46 - _t171*_t47 - _t171*_t48 + _t172*_t85 + 1.2450760000000001*_t174 + _t175*_t85 + 11.6709*_t176 + _t178*pow(na, -0.33333333333333348) - _t179*_t86 - _t181*_t50 + _t189 + 0.10345900000000001*_t49*_t63 + 0.24523500000000001*_t49*_t67 - 0.067861166666666667*_t49*_t71 + 0.22045949999999995*_t51*_t67 - 5.8354499999999998*_t51*_t85 - 0.62253800000000004*_t52*_t85 - 0.26411953333333332*_t63*_t72 + 0.17862479999999997*_t63*na - 0.13143478333333333*_t67*_t72 - 0.2568799166666666*_t67*_t80 + 0.039347916666666663*_t71*_t72 - 0.0015363119999999997*_t71*na;
  const double d2F_dna_dnb = _t104*_t202 + _t104*_t204 - _t104*_t210 + 0.1226175*_t108*_t49 + 0.11022974999999997*_t108*_t51 - 0.065717391666666666*_t108*_t72 - 0.1284399583333333*_t108*_t80 + _t112*_t200 - _t112*_t206 - _t112*_t208 - 0.065717391666666666*_t113*_t67 - 0.1284399583333333*_t114*_t67 + 2.0109599999999999*_t116*_t50 - 2.9177249999999999*_t116*_t51 - 0.31126900000000002*_t116*_t52 + 1.1317966666666663*_t116*_t86 + 1.1317966666666663*_t117*_t85 - _t170*_t92 - _t172*_t173 - _t173*_t175 - _t173*_t216 - _t173*_t217 + 0.62253800000000004*_t174 + 5.8354499999999998*_t176 - _t183 - _t184 - _t185 - _t186 + _t188 + _t191*_t24 + _t191*_t27 + _t191*_t30 + _t196*_t32 + _t196*_t33 + _t196*_t34 + _t196*_t35 + _t199*_t39 + _t199*_t40 + _t199*_t41 + _t201*_t71 + _t203*_t63 + _t205*_t63 - _t207*_t71 - _t209*_t71 - _t211*_t63 - _t212*_t42 - _t212*_t46 - _t212*_t47 - _t212*_t48 - _t213*_t46 - _t213*_t47 - _t213*_t48 + 0.62253800000000004*_t214 + 5.8354499999999998*_t215 + 0.1226175*_t67*_t95 + 0.11022974999999997*_t67*_t97 + 2.0109599999999999*_t85*_t96 - 2.9177249999999999*_t85*_t97 - 0.31126900000000002*_t85*_t98;
  const double d2F_dnb2 = -0.26411953333333332*_t104*_t113 + 0.10345900000000001*_t104*_t95 + 0.17862479999999997*_t104*nb - 0.13143478333333333*_t108*_t113 - 0.2568799166666666*_t108*_t114 + 0.24523500000000001*_t108*_t95 + 0.22045949999999995*_t108*_t97 + 0.039347916666666663*_t112*_t113 - 0.067861166666666667*_t112*_t95 - 0.0015363119999999997*_t112*nb + _t116*_t216 + _t116*_t217 - 5.8354499999999998*_t116*_t97 - 0.62253800000000004*_t116*_t98 - _t117*_t179 + _t161*_t234 + _t162*_t218 + _t163*_t218 + _t164*_t221 - _t165*_t234 - _t166*_t218 - _t167/pow(nb, 0.7e1 / 0.12e2) - _t168*_t234 + _t177*_t220 + _t178*pow(nb, -0.33333333333333348) - _t180*_t222 - _t181*_t96 - _t182*_t221 + _t189 + 1.2450760000000001*_t214 + 11.6709*_t215 + 0.40623333333333334*_t218 + 0.061283354166666651*_t219 + 0.56744888888888878*_t220 - 1.2059175*_t221 - 0.3418741666666667*_t222 + _t226*_t24 + _t226*_t27 + _t226*_t30 + _t232*_t32 + _t232*_t33 + _t232*_t34 + _t232*_t35 + _t233*_t39 + _t233*_t40 + _t233*_t41 - _t235*_t42 - _t235*_t46 - _t235*_t47 - _t235*_t48;
  const double d2F_dna_dgaa = -0.033930583333333333*_hc0[0]*_t238 + 0.019673958333333331*_hc0[0]*_t239 - 0.00076815599999999987*_t122*_t138 + _t128*_t202 + _t128*_t204 - _t128*_t210 - _t139*_t236 + _t142*_t237 + 0.061308750000000002*_t238 - 0.032858695833333333*_t239 + _t24*_t244 + _t241*_t32 + _t241*_t33 + _t241*_t34 + _t241*_t35 + _t244*_t27 + _t244*_t30 + _t245*_t39 + _t245*_t40 + _t245*_t41;
  const double d2F_dna_dgab = _t126*_t202 + _t126*_t204 - _t126*_t210 + _t247;
  const double d2F_dna_dgbb = -_t12*_t248*_t80 + _t12*_t249*_t51 + _t12*_t250*_t49 - _t12*_t251*_t72 + _t134*_t200 - _t134*_t206 - _t134*_t208 + _t137*_t202 + _t137*_t204 - _t137*_t210 + _t24*_t254 + _t253*_t32 + _t253*_t33 + _t253*_t34 + _t253*_t35 + _t254*_t27 + _t254*_t30 + _t255*_t39 + _t255*_t40 + _t255*_t41;
  const double d2F_dnb_dgaa = -0.032858695833333333*_t113*_t256 - _t114*_t236*_t7 + _t123*_t201 - _t123*_t207 - _t123*_t209 + _t128*_t203 + _t128*_t205 - _t128*_t211 + _t237*_t7*_t97 + _t24*_t258 + 0.061308750000000002*_t256*_t95 + _t257*_t32 + _t257*_t33 + _t257*_t34 + _t257*_t35 + _t258*_t27 + _t258*_t30 + _t259*_t39 + _t259*_t40 + _t259*_t41;
  const double d2F_dnb_dgab = _t126*_t203 + _t126*_t205 - _t126*_t211 + _t247;
  const double d2F_dnb_dgbb = _t137*_t203 + _t137*_t205 - _t137*_t211 - 0.00076815599999999987*_t218*_t260 - _t219*_t248 + _t220*_t250 - 0.033930583333333333*_t220*_t260 - _t221*_t251 + 0.019673958333333331*_t221*_t260 + _t222*_t249 + _t24*_t263 + _t262*_t32 + _t262*_t33 + _t262*_t34 + _t262*_t35 + _t263*_t27 + _t263*_t30 + _t264*_t39 + _t264*_t40 + _t264*_t41;
  const double d2F_dgaa2 = _t24*_t276 - _t267*_t32 - _t267*_t33 - _t267*_t34 - _t267*_t35 - _t268*_t39 - _t268*_t40 - _t268*_t41 + (0.1e1 / 0.2e1)*_t269*_t270*_t271*_t39 + (0.1e1 / 0.2e1)*_t269*_t270*_t271*_t40 + (0.1e1 / 0.2e1)*_t269*_t270*_t271*_t41 + _t27*_t276 + _t276*_t30;
  const double d2F_dgaa_dgab = _t24*_t278 + _t27*_t278 + _t278*_t30;
  const double d2F_dgaa_dgbb = _t24*_t279 + _t27*_t279 + _t279*_t30;
  const double d2F_dgab2 = _hc9[25]*_t24*_t273*_t274 + _hc9[25]*_t27*_t273*_t274 + _hc9[25]*_t273*_t274*_t30 - _t24*_t272 - _t27*_t272 - _t272*_t30;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t24*_t273*_t274 + (0.1e1 / 0.2e1)*_hc9[25]*_t27*_t273*_t274 + (0.1e1 / 0.2e1)*_hc9[25]*_t273*_t274*_t30 - _t24*_t277 - _t27*_t277 - _t277*_t30;
  const double d2F_dgbb2 = -_t135*_t283 + _t24*_t288 + _t27*_t288 - _t282*_t32 - _t282*_t33 - _t282*_t34 - _t282*_t35 - _t284*_t39 - _t284*_t41 + (0.1e1 / 0.2e1)*_t285*_t286*_t287*_t39 + (0.1e1 / 0.2e1)*_t285*_t286*_t287*_t40 + (0.1e1 / 0.2e1)*_t285*_t286*_t287*_t41 + _t288*_t30;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (na * POW_1_3(na));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = -_t4;
  const double _t10 = sqrt(gbb);
  const double _t11 = (nb * POW_1_3(nb));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = sqrt(_t15);
  const double _t17 = _t14*_t16;
  const double _t18 = pow(na, 0.7e1 / 0.6e1);
  const double _t19 = pow(na, 0.3e1 / 0.2e1);
  const double _t20 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = pow(nb, 0.7e1 / 0.6e1);
  const double _t22 = pow(nb, 0.3e1 / 0.2e1);
  const double _t23 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = 0.031037700000000001*_t20 + 0.031037700000000001*_t23;
  const double _t25 = pow(na, 0.11e2 / 0.6e1);
  const double _t26 = pow(nb, 0.11e2 / 0.6e1);
  const double _t27 = -0.072032600000000002*_t25 - 0.072032600000000002*_t26;
  const double _t28 = (na * na);
  const double _t29 = (nb * nb);
  const double _t30 = 0.044656199999999993*_t28 + 0.044656199999999993*_t29;
  const double _t32 = -0.09066349999999998*pow(na, 0.17e2 / 0.12e2) - 0.09066349999999998*pow(nb, 0.17e2 / 0.12e2);
  const double _t33 = 0.073486499999999982*_t19 + 0.073486499999999982*_t22;
  const double _t34 = 0.073570499999999997*_t20 + 0.073570499999999997*_t23;
  const double _t35 = -0.035845849999999999*_t25 - 0.035845849999999999*_t26;
  const double _t39 = -0.020358350000000001*_t20 - 0.020358350000000001*_t23;
  const double _t40 = 0.010731249999999999*_t25 + 0.010731249999999999*_t26;
  const double _t41 = -0.00038407799999999994*_t28 - 0.00038407799999999994*_t29;
  const double _t42 = 0.67907799999999985*pow(na, 1.6666666666666665) + 0.67907799999999985*pow(nb, 1.6666666666666665);
  const double _t43 = (0.1e1 / (_t2 * _t2));
  const double _t44 = (_t1 * _t1);
  const double _t45 = _t43*_t44;
  const double _t46 = -0.26680199999999998*_t18 - 0.26680199999999998*_t21;
  const double _t47 = 1.5082199999999999*_t11 + 1.5082199999999999*_t6;
  const double _t48 = -1.9451499999999999*_t19 - 1.9451499999999999*_t22;
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = POW_1_3(na);
  const double _t51 = sqrt(na);
  const double _t52 = pow(na, 0.1e1 / 0.6e1);
  const double _t53 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t54 = _t5*_t53;
  const double _t55 = (0.4e1 / 0.3e1)*_t54;
  const double _t57 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t58 = (0.4e1 / 0.3e1)*_t57;
  const double _t60 = _t1*_t43;
  const double _t61 = -_t3 + _t60;
  const double _t62 = -_t61;
  const double _t69 = (0.8e1 / 0.3e1)*_t54;
  const double _t74 = pow(na, 0.5e1 / 0.6e1);
  const double _t82 = pow(na, 0.5e1 / 0.12e2);
  const double _t86 = 0.2e1*na - 0.2e1*nb;
  const double _t87 = _t43*_t86;
  const double _t88 = pow(na, 0.66666666666666652);
  const double _t89 = 1.1317966666666663*_t45;
  const double _t90 = 2.0109599999999999*_t45;
  const double _t91 = 0.31126900000000002*_t45;
  const double _t92 = 2.9177249999999999*_t45;
  const double _t93 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t94 = 0.2e1*_t93;
  const double _t95 = _t44*_t94;
  const double _t96 = -_t42*_t95 - _t46*_t95 - _t47*_t95 - _t48*_t95;
  const double _t97 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t98 = POW_1_3(nb);
  const double _t99 = sqrt(nb);
  const double _t100 = pow(nb, 0.1e1 / 0.6e1);
  const double _t101 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t102 = _t10*_t101;
  const double _t103 = (0.4e1 / 0.3e1)*_t102;
  const double _t104 = _t3 + _t60;
  const double _t105 = -_t104;
  const double _t112 = (0.8e1 / 0.3e1)*_t102;
  const double _t116 = pow(nb, 0.5e1 / 0.6e1);
  const double _t117 = pow(nb, 0.5e1 / 0.12e2);
  const double _t118 = -_t86;
  const double _t119 = _t118*_t43;
  const double _t120 = pow(nb, 0.66666666666666652);
  const double _t121 = (0.1e1 / 0.2e1)*_t7;
  const double _t122 = (0.1e1 / (_t5));
  const double _t132 = (0.1e1 / 0.2e1)*_t12;
  const double _t133 = (0.1e1 / (_t10));
  const double _t140 = (0.1e1 / (_t50));
  const double _t141 = pow(na, -0.11e2 / 0.12e2);
  const double _t142 = (0.1e1 / (_t49));
  const double _t143 = (0.1e1 / (_t51));
  const double _t144 = (0.1e1 / (_t74));
  const double _t145 = 0.2e1*_t43;
  const double _t146 = _t1*_t94;
  const double _t147 = -_t145 + _t146;
  const double _t151 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t152 = _t151*_t5;
  const double _t153 = (0.28e2 / 0.9e1)*_t152;
  const double _t155 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t156 = (0.28e2 / 0.9e1)*_t155;
  const double _t159 = -_t147;
  const double _t161 = (_t61 * _t61);
  const double _t172 = (0.56e2 / 0.9e1)*_t152;
  const double _t176 = (0.1e1 / (_t52));
  const double _t178 = 0.039347916666666663*_t74;
  const double _t179 = 0.17862479999999997*na;
  const double _t182 = 0.10345900000000001*_t49;
  const double _t184 = 0.22045949999999995*_t51;
  const double _t185 = 0.24523500000000001*_t49;
  const double _t186 = 0.0015363119999999997*na;
  const double _t189 = 0.2568799166666666*_t82;
  const double _t190 = 0.13143478333333333*_t74;
  const double _t191 = 0.26411953333333332*_t74;
  const double _t193 = pow(na, -0.7e1 / 0.12e2);
  const double _t196 = 0.4e1*_t93;
  const double _t197 = _t196*_t42;
  const double _t198 = _t196*_t47;
  const double _t199 = _t196*_t48;
  const double _t200 = _t196*_t46;
  const double _t201 = 2.2635933333333327*_t88;
  const double _t202 = _t44*_t93;
  const double _t203 = _t202*_t52;
  const double _t204 = 4.0219199999999997*_t50;
  const double _t205 = _t202*_t51;
  const double _t206 = 0.67031999999999992*_t45;
  const double _t207 = pow(na, -0.33333333333333348);
  const double _t208 = 0.75453111111111071*_t45;
  const double _t209 = 4.5271866666666654*_t202;
  const double _t210 = 0.05187816666666667*_t45;
  const double _t211 = 8.0438399999999994*_t202;
  const double _t212 = 1.4588625*_t45;
  const double _t213 = _t145*_t42;
  const double _t214 = _t145*_t47;
  const double _t215 = _t145*_t48;
  const double _t216 = _t145*_t46;
  const double _t217 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t218 = 0.6e1*_t217;
  const double _t219 = _t218*_t44;
  const double _t220 = _t219*_t42 + _t219*_t46 + _t219*_t47 + _t219*_t48;
  const double _t232 = _t1*_t196;
  const double _t237 = 0.019673958333333331*_t74;
  const double _t238 = 0.019673958333333331*_t116;
  const double _t239 = 0.089312399999999986*na;
  const double _t240 = 0.089312399999999986*nb;
  const double _t241 = 0.051729500000000005*_t49;
  const double _t242 = 0.051729500000000005*_t97;
  const double _t243 = 0.11022974999999997*_t51;
  const double _t244 = 0.11022974999999997*_t99;
  const double _t245 = 0.1226175*_t49;
  const double _t246 = 0.1226175*_t97;
  const double _t247 = 0.00076815599999999987*na;
  const double _t248 = 0.00076815599999999987*nb;
  const double _t249 = 0.033930583333333333*_t49;
  const double _t250 = 0.033930583333333333*_t97;
  const double _t251 = 0.1284399583333333*_t82;
  const double _t252 = 0.1284399583333333*_t117;
  const double _t253 = 0.065717391666666666*_t74;
  const double _t254 = 0.065717391666666666*_t116;
  const double _t255 = 0.13205976666666666*_t74;
  const double _t256 = 0.13205976666666666*_t116;
  const double _t257 = _t118*_t94;
  const double _t258 = _t86*_t94;
  const double _t259 = _t100*_t202;
  const double _t260 = 2.0109599999999999*_t119;
  const double _t261 = 2.0109599999999999*_t87;
  const double _t262 = _t202*_t99;
  const double _t263 = 2.2635933333333327*_t120;
  const double _t264 = 4.0219199999999997*_t98;
  const double _t265 = (0.1e1 / (_t98));
  const double _t266 = pow(nb, -0.11e2 / 0.12e2);
  const double _t267 = (0.1e1 / (_t97));
  const double _t268 = (0.1e1 / (_t99));
  const double _t269 = (0.1e1 / (_t116));
  const double _t270 = _t145 + _t146;
  const double _t272 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t273 = _t10*_t272;
  const double _t274 = (0.28e2 / 0.9e1)*_t273;
  const double _t277 = (_t105 * _t105);
  const double _t279 = -_t270;
  const double _t285 = 0.2e1*_t277;
  const double _t286 = (0.56e2 / 0.9e1)*_t273;
  const double _t290 = (0.1e1 / (_t100));
  const double _t291 = 0.039347916666666663*_t116;
  const double _t292 = 0.17862479999999997*nb;
  const double _t293 = 0.10345900000000001*_t97;
  const double _t294 = 0.22045949999999995*_t99;
  const double _t295 = 0.24523500000000001*_t97;
  const double _t296 = 0.0015363119999999997*nb;
  const double _t297 = 0.067861166666666667*_t97;
  const double _t298 = 0.2568799166666666*_t117;
  const double _t299 = 0.13143478333333333*_t116;
  const double _t300 = 0.26411953333333332*_t116;
  const double _t301 = pow(nb, -0.7e1 / 0.12e2);
  const double _t302 = pow(nb, -0.33333333333333348);
  const double _t308 = (0.2e1 / 0.3e1)*_t53;
  const double _t310 = (0.2e1 / 0.3e1)/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t314 = (0.2e1 / 0.3e1)*_t57;
  const double _t317 = (0.4e1 / 0.3e1)*_t53;
  const double _t324 = _t12*_t82;
  const double _t326 = _t12*_t51;
  const double _t328 = _t12*_t49;
  const double _t330 = _t12*_t74;
  const double _t338 = _t117*_t7;
  const double _t339 = _t7*_t99;
  const double _t348 = (0.2e1 / 0.3e1)*_t101;
  const double _t350 = (0.2e1 / 0.3e1)/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t353 = (0.4e1 / 0.3e1)*_t101;
  const double _t356 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t357 = (0.1e1 / 0.4e1)*_t7;
  const double _t358 = _t356*_t357;
  const double _t364 = (0.1e1 / (gaa));
  const double _t365 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t369 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t370 = (0.1e1 / (_t15));
  const double _t376 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t377 = (0.1e1 / 0.4e1)*_t12;
  const double _t378 = _t376*_t377;
  const double _t384 = (0.1e1 / (gbb));
  const double _t385 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t388 = (0.1e1 / (_t25));
  const double _t389 = (0.1e1 / (_t19));
  const double _t390 = pow(na, -0.23e2 / 0.12e2);
  const double _t391 = (0.1e1 / (_t20));
  const double _t392 = 0.6e1*_t93;
  const double _t393 = _t1*_t218;
  const double _t394 = -_t392 + _t393;
  const double _t395 = -_t394;
  const double _t400 = 0.2e1*_t147;
  const double _t401 = _t5/(na * na * na * na * POW_1_3(na));
  const double _t402 = (0.280e3 / 0.27e2)*_t401;
  const double _t410 = (_t61 * _t61 * _t61);
  const double _t413 = -_t232 + 0.4e1*_t43;
  const double _t417 = (_t62 * _t62);
  const double _t429 = _t43*_t88;
  const double _t431 = (0.1e1 / (_t18));
  const double _t435 = _t43*_t50;
  const double _t437 = _t43*_t51;
  const double _t441 = _t43*_t52;
  const double _t443 = _t217*_t86;
  const double _t444 = 0.18e2*_t443;
  const double _t445 = _t143*_t202;
  const double _t446 = _t86*_t93;
  const double _t447 = 35.012699999999995*_t51;
  const double _t448 = 0.043231805555555558*_t45;
  const double _t449 = _t144*_t202;
  const double _t450 = _t217*_t44;
  const double _t451 = _t450*_t88;
  const double _t452 = 0.72943124999999998*_t45;
  const double _t453 = _t446*_t52;
  const double _t454 = _t450*_t50;
  const double _t455 = _t450*_t51;
  const double _t456 = _t446*_t88;
  const double _t457 = 0.44687999999999994*_t45;
  const double _t458 = _t142*_t202;
  const double _t460 = _t450*_t52;
  const double _t462 = 0.25151037037037033*_t45;
  const double _t463 = _t202*_t207;
  const double _t464 = _t446*_t50;
  const double _t465 = 0.12e2*_t93;
  const double _t467 = 0.24e2*_t44/pow(_t2, 0.5e1);
  const double _t468 = -_t42*_t467 - _t46*_t467 - _t467*_t47 - _t467*_t48;
  const double _t470 = _t393 - 0.2e1*_t93;
  const double _t471 = -_t470;
  const double _t486 = _t1*_t93;
  const double _t487 = 0.8e1*_t486;
  const double _t492 = _t120*_t43;
  const double _t493 = _t43*_t98;
  const double _t494 = 0.016394965277777777*_t176;
  const double _t496 = 0.034486333333333334*_t140;
  const double _t497 = _t100*_t43;
  const double _t498 = 0.067861166666666667*_t49;
  const double _t499 = _t43*_t99;
  const double _t500 = 0.022620388888888888*_t140;
  const double _t501 = 0.11004980555555556*_t176;
  const double _t502 = _t118*_t218;
  const double _t503 = 0.12e2*_t443;
  const double _t504 = _t120*_t450;
  const double _t505 = 11.6709*_t51;
  const double _t506 = _t450*_t98;
  const double _t507 = _t450*_t99;
  const double _t509 = _t100*_t450;
  const double _t511 = _t118*_t93;
  const double _t512 = 1.2450760000000001*_t511;
  const double _t513 = 11.6709*_t99;
  const double _t514 = 4.5271866666666654*_t511;
  const double _t515 = 8.0438399999999994*_t511;
  const double _t523 = -_t1*_t43 + _t3;
  const double _t527 = 0.12e2*_t217;
  const double _t528 = _t1*_t527;
  const double _t532 = 0.016394965277777777*_t290;
  const double _t533 = 0.034486333333333334*_t265;
  const double _t534 = 0.022620388888888888*_t265;
  const double _t535 = 0.11004980555555556*_t290;
  const double _t536 = _t218*_t86;
  const double _t537 = _t118*_t527;
  const double _t538 = _t202*_t269;
  const double _t539 = _t202*_t268;
  const double _t540 = _t202*_t267;
  const double _t541 = _t202*_t302;
  const double _t542 = (0.1e1 / (_t26));
  const double _t543 = (0.1e1 / (_t22));
  const double _t544 = pow(nb, -0.23e2 / 0.12e2);
  const double _t545 = (0.1e1 / (_t23));
  const double _t546 = _t392 + _t393;
  const double _t547 = -_t546;
  const double _t548 = 0.2e1*_t270;
  const double _t549 = _t10/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t550 = (0.280e3 / 0.27e2)*_t549;
  const double _t555 = (_t105 * _t105 * _t105);
  const double _t558 = _t232 + 0.4e1*_t43;
  const double _t567 = (0.1e1 / (_t21));
  const double _t568 = 0.18e2*_t118*_t217;
  const double _t570 = _t122*_t308;
  const double _t572 = (0.14e2 / 0.9e1)*_t151;
  const double _t573 = _t121*_t122;
  const double _t591 = _t132*_t133;
  const double _t595 = _t12*_t133;
  const double _t604 = _t122*_t7;
  const double _t611 = _t133*_t348;
  const double _t619 = (0.14e2 / 0.9e1)*_t272;
  const double _t632 = (0.1e1 / 0.3e1)*_t53;
  const double _t635 = _t364*_t365;
  const double _t639 = _t121*_t356;
  const double _t648 = 0.044656199999999993*na;
  const double _t649 = 0.066029883333333331*_t74;
  const double _t650 = 0.025864750000000002*_t49;
  const double _t651 = 0.00038407799999999994*na;
  const double _t663 = _t132*_t376;
  const double _t672 = 0.044656199999999993*nb;
  const double _t673 = 0.066029883333333331*_t116;
  const double _t674 = 0.025864750000000002*_t97;
  const double _t676 = (0.1e1 / 0.3e1)*_t101;
  const double _t681 = _t7/pow(gaa, 0.5e1 / 0.2e1);
  const double _t682 = (0.3e1 / 0.8e1)*_t681;
  const double _t686 = (0.3e1 / 0.4e1)*_t40;
  const double _t687 = _t365/(gaa * gaa);
  const double _t704 = _t12/pow(gbb, 0.5e1 / 0.2e1);
  const double _t705 = (0.3e1 / 0.8e1)*_t704;
  const double _t709 = _t385/(gbb * gbb);
  double _hc0[15];
  XX(p, _t4, _t8, _hc0);
  double _hc1[15];
  XX(p, _t9, _t13, _hc1);
  double _hc2[70];
  YY(p, _t4, _t17, _t8, _t13, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t8, _t13, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t8, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t17, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t13, _hc7);
  double _hc8[15];
  XX(p, _t9, 0, _hc8);
  double _hc9[70];
  YY(p, 0, 0, 0, 0, _hc9);
  const double _t31 = _hc0[0] + _hc1[0];
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = ((_hc1[0]) * (_hc1[0]));
  const double _t38 = _t36 + _t37;
  const double _t56 = _hc5[15]*_t16;
  const double _t59 = _t56*_t58;
  const double _t63 = _hc3[35]*_t62 - _hc4[5]*_t55 - _t59;
  const double _t64 = _hc1[5]*_t61;
  const double _t65 = _hc0[5]*_t62;
  const double _t66 = -_hc6[1]*_t55 + _t65;
  const double _t67 = _t64 + _t66;
  const double _t68 = 0.2e1*_hc1[0];
  const double _t70 = -_hc6[1]*_t69;
  const double _t71 = 0.2e1*_t65 + _t70;
  const double _t72 = _hc0[0]*_t71;
  const double _t73 = _t64*_t68 + _t72;
  const double _t75 = 0.019673958333333331*_t38;
  const double _t76 = 0.089312399999999986*_hc2[0];
  const double _t77 = 0.051729500000000005*_hc2[0];
  const double _t78 = 0.11022974999999997*_t31;
  const double _t79 = 0.1226175*_t31;
  const double _t80 = 0.00076815599999999987*_t38;
  const double _t81 = 0.033930583333333333*_t38;
  const double _t83 = 0.1284399583333333*_t31;
  const double _t84 = 0.065717391666666666*_t31;
  const double _t85 = 0.13205976666666666*_hc2[0];
  const double _t106 = _hc3[35]*_t105 - _hc7[1]*_t103 - _t59;
  const double _t107 = _hc0[5]*_t105;
  const double _t108 = _hc1[5]*_t104;
  const double _t109 = -_hc8[1]*_t103 + _t108;
  const double _t110 = _t107 + _t109;
  const double _t111 = 0.2e1*_hc0[0];
  const double _t113 = -_hc8[1]*_t112 + 0.2e1*_t108;
  const double _t114 = _hc1[0]*_t113;
  const double _t115 = _t107*_t111 + _t114;
  const double _t123 = _hc6[1]*_t122;
  const double _t124 = _t121*_t123;
  const double _t125 = _t123*_t7;
  const double _t126 = _hc0[0]*_t125;
  const double _t127 = _hc4[5]*_t122;
  const double _t128 = _hc5[15]/_t16;
  const double _t129 = _t128*_t14;
  const double _t130 = (0.1e1 / 0.2e1)*_t129;
  const double _t131 = _t121*_t127 + _t130;
  const double _t134 = _hc8[1]*_t133;
  const double _t135 = _t132*_t134;
  const double _t136 = _t12*_t134;
  const double _t137 = _hc1[0]*_t136;
  const double _t138 = _hc7[1]*_t133;
  const double _t139 = _t130 + _t132*_t138;
  const double _t148 = _hc4[39]*_t55;
  const double _t149 = _hc3[55]*_t62 - _t148;
  const double _t150 = _hc4[39]*_t62 - _hc4[9]*_t55;
  const double _t154 = _hc9[25]/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t157 = (0.16e2 / 0.9e1)*_t15*_t154 + _t156*_t56;
  const double _t158 = _hc3[35]*_t147 + _hc4[5]*_t153 + _t149*_t62 - _t150*_t55 + _t157;
  const double _t160 = _hc1[5]*_t159;
  const double _t162 = _hc1[9]*_t161;
  const double _t163 = _hc0[5]*_t147;
  const double _t164 = _hc6[6]*_t55;
  const double _t165 = _hc0[9]*_t62;
  const double _t166 = -_t164 + _t165;
  const double _t167 = _t166*_t62;
  const double _t168 = _hc6[1]*_t153 + _t163 - _t164*_t62 + _t167;
  const double _t169 = _t160 + _t162 + _t168;
  const double _t170 = ((_hc1[5]) * (_hc1[5]));
  const double _t171 = 0.2e1*_t170;
  const double _t173 = _hc6[6]*_t69;
  const double _t174 = _hc6[1]*_t172 + 0.2e1*_t163 + 0.2e1*_t167 - _t173*_t62;
  const double _t175 = _hc0[0]*_t174 + _t160*_t68 + _t161*_t171 + _t162*_t68 + _t66*_t71;
  const double _t177 = 0.016394965277777777*_t38;
  const double _t180 = 0.034486333333333334*_hc2[0];
  const double _t181 = 0.081744999999999998*_t31;
  const double _t183 = 0.055114874999999987*_t31;
  const double _t187 = 0.054764493055555558*_t31;
  const double _t188 = 0.067861166666666667*_t73;
  const double _t192 = 0.022620388888888888*_t38;
  const double _t194 = 0.053516649305555546*_t31;
  const double _t195 = 0.11004980555555556*_hc2[0];
  const double _t221 = _t213 + _t214 + _t215 + _t216 + _t220 - 0.00076815599999999987*_t36 - 0.00076815599999999987*_t37 + _t76;
  const double _t222 = _hc3[55]*_t105 - _hc7[36]*_t103;
  const double _t223 = _hc3[35]*_t146 - _t105*_t148 + _t157 + _t222*_t62;
  const double _t224 = _hc8[6]*_t103;
  const double _t225 = _hc1[9]*_t104;
  const double _t226 = -_t224 + _t225;
  const double _t227 = _t226*_t61;
  const double _t228 = _hc1[5]*_t146;
  const double _t229 = _t105*_t165;
  const double _t230 = _hc0[5]*_t146 - _t105*_t164 + _t229;
  const double _t231 = _t227 - _t228 + _t230;
  const double _t233 = _hc1[0]*_hc1[5];
  const double _t234 = 0.2e1*_t109;
  const double _t235 = _hc0[5]*_t232 - _t105*_t173 + 0.2e1*_t229;
  const double _t236 = _hc0[0]*_t235 + _t107*_t71 + _t227*_t68 - _t232*_t233 + _t234*_t64;
  const double _t271 = -_hc7[2]*_t103 + _hc7[36]*_t105;
  const double _t275 = _hc3[35]*_t270 + _hc7[1]*_t274 - _t103*_t271 + _t105*_t222 + _t157;
  const double _t276 = _hc0[5]*_t270;
  const double _t278 = _hc0[9]*_t277;
  const double _t280 = _hc1[5]*_t279;
  const double _t281 = _t104*_t226;
  const double _t282 = _hc8[1]*_t274 - _t104*_t224 + _t280 + _t281;
  const double _t283 = _t276 + _t278 + _t282;
  const double _t284 = ((_hc0[5]) * (_hc0[5]));
  const double _t287 = _hc8[6]*_t112;
  const double _t288 = _hc8[1]*_t286 - _t104*_t287 + 0.2e1*_t280 + 0.2e1*_t281;
  const double _t289 = _hc1[0]*_t288 + _t109*_t113 + _t111*_t276 + _t111*_t278 + _t284*_t285;
  const double _t303 = 0.064219979166666649*_t123;
  const double _t304 = 0.055114874999999987*_t123;
  const double _t305 = _t123*_t142;
  const double _t306 = _t123*_t143;
  const double _t307 = _hc0[0]*_t140;
  const double _t309 = (0.1e1 / 0.2e1)*_hc6[6]*_t122*_t62*_t7 - _t123*_t308;
  const double _t311 = _hc4[9]*_t310;
  const double _t312 = _hc9[25]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t313 = (0.2e1 / 0.3e1)*_t312;
  const double _t315 = _t128*_t314 + _t313;
  const double _t316 = (0.1e1 / 0.2e1)*_hc4[39]*_t122*_t62*_t7 - _t127*_t308 - _t311 - _t315;
  const double _t318 = _hc6[6]*_t122*_t62*_t7 - _t123*_t317;
  const double _t319 = _hc0[0]*_t318 + _t124*_t71;
  const double _t320 = (0.4e1 / 0.3e1)*_t312;
  const double _t321 = -_t128*_t58 - _t320;
  const double _t322 = _t24*_t321 + _t27*_t321 + _t30*_t321;
  const double _t323 = 0.064219979166666649*_t134;
  const double _t325 = 0.055114874999999987*_t134;
  const double _t327 = 0.061308750000000002*_t134;
  const double _t329 = 0.032858695833333333*_t134;
  const double _t331 = _hc8[6]*_t133;
  const double _t332 = _t132*_t331;
  const double _t333 = _t332*_t61;
  const double _t334 = (0.1e1 / 0.2e1)*_hc7[36]*_t12*_t133*_t62 - _t315;
  const double _t335 = _t12*_t331;
  const double _t336 = _hc1[0]*_t335;
  const double _t337 = _t136*_t64 + _t336*_t61;
  const double _t340 = _hc6[6]*_t122;
  const double _t341 = _t105*_t340;
  const double _t342 = _t121*_t341;
  const double _t343 = (0.1e1 / 0.2e1)*_hc4[39]*_t105*_t122*_t7 - _t315;
  const double _t344 = _t340*_t7;
  const double _t345 = _hc0[0]*_t105;
  const double _t346 = _t107*_t125 + _t344*_t345;
  const double _t347 = _hc1[0]*_t134;
  const double _t349 = (0.1e1 / 0.2e1)*_hc8[6]*_t104*_t12*_t133 - _t134*_t348;
  const double _t351 = _hc7[2]*_t350;
  const double _t352 = (0.1e1 / 0.2e1)*_hc7[36]*_t105*_t12*_t133 - _t138*_t348 - _t315 - _t351;
  const double _t354 = _hc8[6]*_t104*_t12*_t133 - _t134*_t353;
  const double _t355 = _hc1[0]*_t354 + _t113*_t135;
  const double _t359 = _hc6[1]*_t358;
  const double _t360 = _hc6[1]*_t356;
  const double _t361 = _t121*_t360;
  const double _t362 = _hc0[0]*_t361;
  const double _t363 = ((_hc6[1]) * (_hc6[1]));
  const double _t366 = _hc4[5]*_t356;
  const double _t367 = _hc5[15]/pow(_t15, 0.3e1 / 0.2e1);
  const double _t368 = _t14*_t367;
  const double _t371 = -0.1e1 / 0.4e1*_hc9[25]*_t369*_t370 + (0.1e1 / 0.4e1)*_t368;
  const double _t372 = (0.1e1 / 0.4e1)*_hc4[9]*_t364*_t365 - _t357*_t366 - _t371;
  const double _t373 = (0.1e1 / 0.2e1)*_t368;
  const double _t374 = (0.1e1 / 0.2e1)*_hc9[25]*_t369*_t370 - _t373;
  const double _t375 = -_t371;
  const double _t379 = _hc8[1]*_t378;
  const double _t380 = _hc8[1]*_t376;
  const double _t381 = _hc1[0]*_t380;
  const double _t382 = _t132*_t381;
  const double _t383 = ((_hc8[1]) * (_hc8[1]));
  const double _t386 = _hc7[1]*_t376;
  const double _t387 = (0.1e1 / 0.4e1)*_hc7[2]*_t384*_t385 - _t371 - _t377*_t386;
  const double _t396 = _hc4[39]*_t153;
  const double _t397 = _hc4[42]*_t55;
  const double _t398 = _hc4[58]*_t62 - _t397;
  const double _t399 = _hc4[58]*_t55;
  const double _t403 = _hc4[39]*_t147;
  const double _t404 = (0.280e3 / 0.27e2)*_t56/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t405 = (0.112e3 / 0.9e1)*_hc9[25]*_t15/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t406 = -_t404 - _t405;
  const double _t407 = _hc3[35]*_t395 - _hc4[5]*_t402 + _t149*_t400 + _t150*_t172 + _t406 - _t55*(_hc4[9]*_t153 + _t398*_t62 + _t403 - _t55*(-_hc4[12]*_t55 + _hc4[42]*_t62)) + _t62*(_hc3[55]*_t147 + _t396 - _t398*_t55 + _t62*(_hc3[65]*_t62 - _t399));
  const double _t408 = _hc0[5]*_t395;
  const double _t409 = _hc1[5]*_t394;
  const double _t411 = _hc1[12]*_t410;
  const double _t412 = _hc6[6]*_t62;
  const double _t414 = _hc1[9]*_t61;
  const double _t415 = _t413*_t414;
  const double _t416 = _t159*_t414;
  const double _t418 = _hc6[6]*_t147;
  const double _t419 = _hc6[10]*_t417 + _t418;
  const double _t420 = _hc6[6]*_t153;
  const double _t421 = _hc0[9]*_t147;
  const double _t422 = _hc6[10]*_t62;
  const double _t423 = _hc6[10]*_t55;
  const double _t424 = _hc0[12]*_t62;
  const double _t425 = _t62*(_t420 + _t421 - _t422*_t55 + _t62*(-_t423 + _t424));
  const double _t426 = -_hc6[1]*_t402 + _t166*_t400 + _t172*_t412 + _t408 + _t409 + _t411 + _t415 + _t416 - _t419*_t55 + _t425;
  const double _t427 = _t171*_t61;
  const double _t428 = _hc0[0]*(-0.560e3 / 0.27e2*_hc6[1]*_t401 + 0.4e1*_t147*_t166 + (0.112e3 / 0.9e1)*_t152*_t412 + 0.2e1*_t408 - _t419*_t69 + 0.2e1*_t425) + 0.6e1*_hc1[5]*_hc1[9]*_t410 + _t159*_t427 + _t168*_t71 + 0.2e1*_t174*_t66 + _t409*_t68 + _t411*_t68 + _t413*_t427 + _t415*_t68 + _t416*_t68;
  const double _t430 = _hc3[35]*_t62;
  const double _t432 = 0.0091274155092592596*_t31;
  const double _t433 = 0.0075401296296296293*_t38;
  const double _t434 = 0.018341634259259259*_hc2[0];
  const double _t436 = 0.031218045428240738*_t31;
  const double _t438 = 0.027248333333333333*_t31;
  const double _t439 = 0.0027324942129629626*_t38;
  const double _t440 = 0.011495444444444444*_hc2[0];
  const double _t442 = 0.027557437499999993*_t31;
  const double _t459 = _hc1[0]*_t64;
  const double _t461 = _hc4[5]*_t54;
  const double _t466 = _t56*_t57;
  const double _t469 = -_t42*_t465 - _t46*_t465 - _t465*_t47 - _t465*_t48 - 0.35724959999999994*_t466 + _t468;
  const double _t472 = _hc3[65]*_t105 - _hc7[56]*_t103;
  const double _t473 = _hc4[58]*_t105*_t62;
  const double _t474 = _hc3[35]*_t471 + _t105*_t396 + _t146*_t149 + _t147*_t222 + _t406 - _t55*(_hc4[39]*_t146 - _t105*_t397 + _t473) + _t62*(_hc3[55]*_t146 - _t105*_t399 + _t472*_t62);
  const double _t475 = _hc0[5]*_t471;
  const double _t476 = _hc1[5]*_t470;
  const double _t477 = _t105*_t421;
  const double _t478 = _t159*_t226;
  const double _t479 = _hc8[10]*_t103;
  const double _t480 = _hc1[12]*_t104 - _t479;
  const double _t481 = _t161*_t480;
  const double _t482 = _t105*_t422;
  const double _t483 = _hc6[6]*_t146 + _t482;
  const double _t484 = _t62*(_hc0[9]*_t146 - _t105*_t423 + _t105*_t424);
  const double _t485 = _t105*_t420 + _t146*_t166 - _t232*_t414 + _t475 + _t476 + _t477 + _t478 + _t481 - _t483*_t55 + _t484;
  const double _t488 = _hc1[0]*_t487;
  const double _t489 = 0.2e1*_hc1[5]*_t161;
  const double _t490 = _hc6[6]*_t105;
  const double _t491 = _hc0[0]*(_t166*_t232 + _t172*_t490 + 0.2e1*_t475 + 0.2e1*_t477 - _t483*_t69 + 0.2e1*_t484) + _t107*_t174 + _t160*_t234 + _t162*_t234 - _t170*_t487*_t61 + _t230*_t71 + _t235*_t66 - _t414*_t488 + _t476*_t68 + _t478*_t68 + _t481*_t68 + _t489*(0.2e1*_t225 - _t287);
  const double _t495 = _hc3[35]*_t105;
  const double _t508 = _hc0[0]*_t107;
  const double _t510 = _hc7[1]*_t102;
  const double _t516 = 1.2450760000000001*_t100*_t446 - 4.5271866666666654*_t120*_t446 + _t197 + _t198 + _t199 + _t200 + _t446*_t513 - 8.0438399999999994*_t446*_t98 - 0.11908319999999997*_t466 + _t468 - _t50*_t515 + _t505*_t511 + _t512*_t52 - _t514*_t88;
  const double _t517 = _hc4[39]*_t270;
  const double _t518 = _hc4[58]*_t277;
  const double _t519 = -_hc7[37]*_t103 + _hc7[56]*_t105;
  const double _t520 = _hc3[55]*_t270 + _hc7[36]*_t274 - _t103*_t519 + _t105*_t472;
  const double _t521 = -_hc3[35]*_t393 - _hc3[35]*_t94 + 0.4e1*_t1*_t222*_t93 - _t404 - _t405 + _t520*_t62 - _t55*(_t517 + _t518);
  const double _t522 = _hc0[9]*_t105;
  const double _t524 = _hc1[9]*_t279 + _hc8[6]*_t274 - _t104*_t479 + _t104*_t480;
  const double _t525 = _t524*_t61;
  const double _t526 = _hc0[12]*_t277*_t523 - _hc0[5]*_t393 - _hc0[5]*_t94 + _hc1[5]*_t393 + _hc1[5]*_t94 - _t164*_t270 + _t165*_t270 - _t226*_t232 + _t232*_t522 - _t277*_t423 + _t525;
  const double _t529 = 0.2e1*_t64;
  const double _t530 = _hc6[10]*_t277;
  const double _t531 = _hc0[0]*(0.2e1*_hc0[12]*_t277*_t523 - _hc0[5]*_t196 - _hc0[5]*_t528 + 0.8e1*_hc0[9]*_t1*_t105*_t93 + 0.2e1*_hc0[9]*_t270*_t62 - _t173*_t270 - _t530*_t69) - _hc1[5]*_t109*_t487 + 0.2e1*_t107*_t235 + 0.4e1*_t109*_t227 + _t196*_t233 - _t226*_t488 + _t233*_t528 + _t276*_t71 + _t278*(0.2e1*_hc0[5]*_t523 + _t70) + _t282*_t529 + _t525*_t68;
  const double _t551 = _hc7[36]*_t270;
  const double _t552 = _hc3[35]*_t547 - _hc7[1]*_t550 - _t103*(_hc7[2]*_t274 - _t103*(-_hc7[3]*_t103 + _hc7[37]*_t105) + _t105*_t519 + _t551) + _t105*_t520 + _t222*_t548 + _t271*_t286 + _t406;
  const double _t553 = _hc0[5]*_t547;
  const double _t554 = _hc1[5]*_t546;
  const double _t556 = _hc0[12]*_t555;
  const double _t557 = _hc8[6]*_t104;
  const double _t559 = _t522*_t558;
  const double _t560 = _t226*_t279;
  const double _t561 = _hc8[6]*_t279;
  const double _t562 = _hc8[10]*(_t104 * _t104) + _t561;
  const double _t563 = _t104*_t524;
  const double _t564 = -_hc8[1]*_t550 - _t103*_t562 + _t270*_t522 + _t286*_t557 + _t553 + _t554 + _t556 + _t559 + 0.2e1*_t560 + _t563;
  const double _t565 = _t105*_t284;
  const double _t566 = _hc0[0]*_t522*_t548 + 0.6e1*_hc0[5]*_hc0[9]*_t555 + _hc1[0]*(-0.560e3 / 0.27e2*_hc8[1]*_t549 - _t112*_t562 + (0.112e3 / 0.9e1)*_t273*_t557 + 0.2e1*_t554 + 0.4e1*_t560 + 0.2e1*_t563) + _t111*_t553 + _t111*_t556 + _t111*_t559 + _t113*_t282 + _t234*_t288 + _t548*_t565 + 0.2e1*_t558*_t565;
  const double _t569 = _hc4[42]*_t310;
  const double _t571 = _hc4[39]*_t570;
  const double _t574 = (0.14e2 / 0.9e1)*_t128*_t155 + (0.10e2 / 0.3e1)*_t154;
  const double _t575 = (0.14e2 / 0.9e1)*_hc4[9]/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t127*_t572 - _t150*_t570 + _t403*_t573 - _t55*(-_hc4[12]*_t310 + (0.1e1 / 0.2e1)*_hc4[42]*_t122*_t62*_t7 - _hc4[9]*_t570) + _t574 + _t62*((0.1e1 / 0.2e1)*_hc4[58]*_t122*_t62*_t7 - _t569 - _t571);
  const double _t576 = _t340*_t62;
  const double _t577 = _t122*_t418;
  const double _t578 = _t308*_t340;
  const double _t579 = _t62*(_t422*_t573 - _t578);
  const double _t580 = _t121*_t577 + _t123*_t572 - _t308*_t576 + _t579;
  const double _t581 = _hc0[0]*((0.28e2 / 0.9e1)*_t123*_t151 - _t317*_t576 + _t577*_t7 + 0.2e1*_t579) + _t124*_t174 + _t309*_t71 + _t318*_t66;
  const double _t582 = _t123*_t391;
  const double _t583 = 0.027557437499999993*_t123;
  const double _t584 = _t123*_t389;
  const double _t585 = 0.026758324652777773*_t123;
  const double _t586 = 0.044656199999999993*_t129;
  const double _t587 = -0.00076815599999999987*_t126 + 0.044656199999999993*_t127*_t7 + _t586;
  const double _t588 = _t128*_t156 + (0.20e2 / 0.3e1)*_t154;
  const double _t589 = _t24*_t588 + _t27*_t588 + _t30*_t588;
  const double _t590 = 0.089312399999999986*_t129 + _t589;
  const double _t592 = _hc7[36]*_t147*_t591 + _hc7[56]*_t417*_t591 + _t574;
  const double _t593 = _hc8[10]*_t161;
  const double _t594 = _t159*_t332 + _t591*_t593;
  const double _t596 = _hc1[0]*_t593*_t595 + _t136*_t160 + _t136*_t162 + _t159*_t336 + _t335*_t489;
  const double _t597 = 0.040872499999999999*_t134;
  const double _t598 = 0.027557437499999993*_t134;
  const double _t599 = 0.027382246527777779*_t134;
  const double _t600 = 0.026758324652777773*_t134;
  const double _t601 = _t335*_t61;
  const double _t602 = 0.044656199999999993*_t12*_t138 - 0.00076815599999999987*_t137 + _t586;
  const double _t603 = -_t105*_t578 + _t344*_t486 + _t482*_t573;
  const double _t605 = _hc4[39]*_t486*_t604 - _t105*_t569 - _t105*_t571 + _t473*_t573 + _t574;
  const double _t606 = _hc0[0]*(_t146*_t344 - _t317*_t341 + _t482*_t604) + _t107*_t318 + _t124*_t235 + _t342*_t71;
  const double _t607 = _t331*_t61;
  const double _t608 = _t331*_t348;
  const double _t609 = _hc8[10]*_t104*_t591 - _t608;
  const double _t610 = -_t335*_t486 + _t609*_t61;
  const double _t612 = -_hc7[36]*_t611 - _hc7[37]*_t350 + (0.1e1 / 0.2e1)*_hc7[56]*_t105*_t12*_t133;
  const double _t613 = _hc7[36]*_t486*_t595 + _t574 + _t612*_t62;
  const double _t614 = _t109*_t601 + _t136*_t227 - _t136*_t228 - _t146*_t336 + _t349*_t529 + _t609*_t61*_t68;
  const double _t615 = _t517*_t573 + _t518*_t573 + _t574;
  const double _t616 = _t121*_t270*_t340 + _t530*_t573;
  const double _t617 = _hc0[0]*_t270*_t344 + _hc0[0]*_t530*_t604 + _hc0[5]*_t285*_t344 + _t125*_t276 + _t125*_t278;
  const double _t618 = _t105*_t344;
  const double _t620 = (0.14e2 / 0.9e1)*_hc7[2]/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t103*(-_hc7[2]*_t611 - _hc7[3]*_t350 + (0.1e1 / 0.2e1)*_hc7[37]*_t105*_t12*_t133) + _t105*_t612 + _t138*_t619 - _t271*_t611 + _t551*_t591 + _t574;
  const double _t621 = _t104*_t609;
  const double _t622 = -_t104*_t608 + _t134*_t619 + _t561*_t591 + _t621;
  const double _t623 = _hc1[0]*(-_t104*_t331*_t353 + (0.28e2 / 0.9e1)*_t134*_t272 + _t561*_t595 + 0.2e1*_t621) + _t109*_t354 + _t113*_t349 + _t135*_t288;
  const double _t624 = 0.032109989583333325*_t360;
  const double _t625 = 0.027557437499999993*_t360;
  const double _t626 = _t142*_t360;
  const double _t627 = _t143*_t360;
  const double _t628 = 0.016965291666666667*_hc0[0];
  const double _t629 = 0.0098369791666666657*_hc0[0];
  const double _t630 = 0.00038407799999999994*_t360;
  const double _t631 = _t363*_t364;
  const double _t633 = -_t358*_t412 + _t360*_t632;
  const double _t634 = -_hc4[39]*_t358 + (0.1e1 / 0.4e1)*_hc4[42]*_t364*_t365;
  const double _t636 = (0.1e1 / 0.4e1)*_hc4[12]*_t635 - _hc4[9]*_t358;
  const double _t637 = -0.1e1 / 0.3e1*_t312*_t370 + (0.1e1 / 0.3e1)*_t367*_t57;
  const double _t638 = -_t311*_t364 + _t366*_t632 - _t55*_t636 + _t62*_t634 + _t637;
  const double _t640 = _hc0[0]*(_t308*_t360 - _t412*_t639) + _t125*_t318 - _t359*_t71;
  const double _t641 = -_t313*_t370 + _t314*_t367;
  const double _t642 = _t24*_t641 + _t27*_t641 + _t30*_t641;
  const double _t643 = _t24*_t637 + _t27*_t637 + _t30*_t637;
  const double _t644 = _hc9[25]*_t369;
  const double _t645 = _t370*_t644;
  const double _t646 = -_t320*_t370 + _t367*_t58;
  const double _t647 = _t24*_t646 + _t27*_t646 + _t30*_t646;
  const double _t652 = 0.032109989583333325*_t380;
  const double _t653 = 0.027557437499999993*_t380;
  const double _t654 = 0.030654375000000001*_t380;
  const double _t655 = 0.016429347916666667*_t380;
  const double _t656 = _t383*_t384*_t385;
  const double _t657 = 0.016965291666666667*_t381;
  const double _t658 = 0.0098369791666666657*_t381;
  const double _t659 = _hc8[6]*_t61;
  const double _t660 = _t378*_t659;
  const double _t661 = -_hc7[36]*_t378 + (0.1e1 / 0.4e1)*_hc7[37]*_t384*_t385;
  const double _t662 = _t62*_t661 + _t637;
  const double _t664 = -_hc1[0]*_t659*_t663 + _hc8[1]*_hc8[6]*_t384*_t385*_t61 - _t132*_t380*_t64;
  const double _t665 = _t360*_t7;
  const double _t666 = _t665*_t97;
  const double _t667 = _t116*_t665;
  const double _t668 = _t363*_t635;
  const double _t669 = _t358*_t490;
  const double _t670 = _t105*_t634 + _t637;
  const double _t671 = _hc6[1]*_hc6[6]*_t105*_t364*_t365 - _hc6[6]*_t345*_t639 - _t107*_t361;
  const double _t675 = _t383*_t384;
  const double _t677 = -_t378*_t557 + _t380*_t676;
  const double _t678 = -_hc7[2]*_t378 + (0.1e1 / 0.4e1)*_hc7[3]*_t384*_t385;
  const double _t679 = -_t103*_t678 + _t105*_t661 - _t351*_t384 + _t386*_t676 + _t637;
  const double _t680 = _hc1[0]*(_t348*_t380 - _t557*_t663) - _t113*_t379 + _t136*_t354;
  const double _t683 = _hc6[1]*_t682;
  const double _t684 = _hc0[0]*_hc6[1]*_t681;
  const double _t685 = (0.3e1 / 0.4e1)*_t684;
  const double _t688 = _t363*_t687;
  const double _t689 = (0.3e1 / 0.4e1)*_t688;
  const double _t690 = _hc5[15]*_t14/pow(_t15, 0.5e1 / 0.2e1);
  const double _t691 = _t644/(_t15 * _t15);
  const double _t692 = (0.3e1 / 0.8e1)*_t690 - 0.3e1 / 0.8e1*_t691;
  const double _t693 = _hc4[5]*_t682 - 0.1e1 / 0.4e1*_hc4[9]*_t687 + _t573*_t636 + _t692;
  const double _t694 = (0.3e1 / 0.4e1)*_t690;
  const double _t695 = (0.3e1 / 0.4e1)*_t691;
  const double _t696 = _t694 - _t695;
  const double _t697 = _t24*_t696 + _t27*_t696 + _t30*_t696;
  const double _t698 = _t24*_t692 + _t27*_t692 + _t30*_t692;
  const double _t699 = (0.3e1 / 0.2e1)*_t690;
  const double _t700 = (0.3e1 / 0.2e1)*_t691;
  const double _t701 = _t699 - _t700;
  const double _t702 = 0.3e1*_t690;
  const double _t703 = 0.3e1*_t691;
  const double _t706 = _hc8[1]*_t705;
  const double _t707 = _hc1[0]*_hc8[1]*_t704;
  const double _t708 = (0.3e1 / 0.4e1)*_t707;
  const double _t710 = _t383*_t709;
  const double _t711 = (0.3e1 / 0.4e1)*_t710;
  const double _t712 = _hc7[1]*_t705 - 0.1e1 / 0.4e1*_hc7[2]*_t709 + _t591*_t678 + _t692;

  const double zk = _t3*(_hc2[0]*_t24 + _hc2[0]*_t27 + _hc2[0]*_t30 + 1.2767599999999999*_t11 - 1.7582100000000001*_t18 - 1.60789*_t19 + 0.36560999999999999*_t20 - 1.7582100000000001*_t21 - 1.60789*_t22 + 0.36560999999999999*_t23 + _t31*_t32 + _t31*_t33 + _t31*_t34 + _t31*_t35 + _t38*_t39 + _t38*_t40 + _t38*_t41 + _t42*_t45 + _t45*_t46 + _t45*_t47 + _t45*_t48 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  const double dF_dna = _t24*_t63 + _t27*_t63 + _t30*_t63 + _t32*_t67 + _t33*_t67 + _t34*_t67 + _t35*_t67 + _t39*_t73 + _t40*_t73 + _t41*_t73 + _t42*_t87 + _t46*_t87 + _t47*_t87 + _t48*_t87 + _t49*_t77 + _t49*_t79 - _t49*_t81 + 0.60935000000000006*_t49 + _t50*_t90 + 1.7023466666666665*_t50 + _t51*_t78 - _t51*_t92 - 2.411835*_t51 - _t52*_t91 - 2.0512450000000002*_t52 + _t74*_t75 - _t74*_t84 - _t74*_t85 + _t76*na - _t80*na - _t82*_t83 + _t88*_t89 + _t96 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = -_t100*_t91 - 2.0512450000000002*_t100 + _t106*_t24 + _t106*_t27 + _t106*_t30 + _t110*_t32 + _t110*_t33 + _t110*_t34 + _t110*_t35 + _t115*_t39 + _t115*_t40 + _t115*_t41 + _t116*_t75 - _t116*_t84 - _t116*_t85 - _t117*_t83 + _t119*_t42 + _t119*_t46 + _t119*_t47 + _t119*_t48 + _t120*_t89 + _t76*nb + _t77*_t97 + _t78*_t99 + _t79*_t97 - _t80*nb - _t81*_t97 + _t90*_t98 - _t92*_t99 + _t96 + 0.60935000000000006*_t97 + 1.7023466666666665*_t98 - 2.411835*_t99 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = _t124*_t32 + _t124*_t33 + _t124*_t34 + _t124*_t35 + _t126*_t39 + _t126*_t40 + _t126*_t41 + _t131*_t24 + _t131*_t27 + _t131*_t30;
  const double dF_dgab = _t129*_t24 + _t129*_t27 + _t129*_t30;
  const double dF_dgbb = _t135*_t32 + _t135*_t33 + _t135*_t34 + _t135*_t35 + _t137*_t39 + _t137*_t40 + _t137*_t41 + _t139*_t24 + _t139*_t27 + _t139*_t30;
  const double d2F_dna2 = _t140*_t180 + _t140*_t181 - _t140*_t192 + 0.40623333333333334*_t140 + 0.061283354166666651*_t141 + _t142*_t206 + 0.56744888888888878*_t142 + _t143*_t183 - _t143*_t212 - 1.2059175*_t143 - _t144*_t210 - 0.3418741666666667*_t144 + _t158*_t24 + _t158*_t27 + _t158*_t30 + _t169*_t32 + _t169*_t33 + _t169*_t34 + _t169*_t35 + _t175*_t39 + _t175*_t40 + _t175*_t41 + _t176*_t177 - _t176*_t187 - _t176*_t195 + _t178*_t73 + _t179*_t63 + _t182*_t63 + _t184*_t67 + _t185*_t67 - _t186*_t73 - _t188*_t49 - _t189*_t67 - _t190*_t67 - _t191*_t63 - _t193*_t194 - _t197*_t86 - _t198*_t86 - _t199*_t86 - _t200*_t86 + _t201*_t87 + 1.2450760000000001*_t203 + _t204*_t87 + 11.6709*_t205 + _t207*_t208 - _t209*_t88 - _t211*_t50 + _t221 - 5.8354499999999998*_t51*_t87 - 0.62253800000000004*_t52*_t87;
  const double d2F_dna_dnb = -0.31126900000000002*_t100*_t87 + _t106*_t239 + _t106*_t241 - _t106*_t255 + _t110*_t243 + _t110*_t245 - _t110*_t251 - _t110*_t253 + _t115*_t237 - _t115*_t247 - _t115*_t249 - 2.9177249999999999*_t119*_t51 - 0.31126900000000002*_t119*_t52 + 1.1317966666666663*_t119*_t88 + 1.1317966666666663*_t120*_t87 - _t201*_t202 - _t202*_t204 - _t202*_t263 - _t202*_t264 + 0.62253800000000004*_t203 + 5.8354499999999998*_t205 - _t213 - _t214 - _t215 - _t216 + _t220 + _t223*_t24 + _t223*_t27 + _t223*_t30 + _t231*_t32 + _t231*_t33 + _t231*_t34 + _t231*_t35 + _t236*_t39 + _t236*_t40 + _t236*_t41 + _t238*_t73 + _t240*_t63 + _t242*_t63 + _t244*_t67 + _t246*_t67 - _t248*_t73 - _t250*_t73 - _t252*_t67 - _t254*_t67 - _t256*_t63 - _t257*_t42 - _t257*_t46 - _t257*_t47 - _t257*_t48 - _t258*_t42 - _t258*_t46 - _t258*_t47 - _t258*_t48 + 0.62253800000000004*_t259 + _t260*_t50 + _t261*_t98 + 5.8354499999999998*_t262 - 2.9177249999999999*_t87*_t99;
  const double d2F_dnb2 = -0.62253800000000004*_t100*_t119 + _t106*_t292 + _t106*_t293 - _t106*_t300 + _t110*_t294 + _t110*_t295 - _t110*_t298 - _t110*_t299 + _t115*_t291 - _t115*_t296 - _t115*_t297 - _t118*_t197 - _t118*_t198 - _t118*_t199 - _t118*_t200 + _t119*_t263 + _t119*_t264 - 5.8354499999999998*_t119*_t99 - _t120*_t209 + _t177*_t290 + _t180*_t265 + _t181*_t265 + _t183*_t268 - _t187*_t290 - _t192*_t265 - _t194*_t301 - _t195*_t290 + _t206*_t267 + _t208*_t302 - _t210*_t269 - _t211*_t98 - _t212*_t268 + _t221 + _t24*_t275 + 1.2450760000000001*_t259 + 11.6709*_t262 + 0.40623333333333334*_t265 + 0.061283354166666651*_t266 + 0.56744888888888878*_t267 - 1.2059175*_t268 - 0.3418741666666667*_t269 + _t27*_t275 + _t275*_t30 + _t283*_t32 + _t283*_t33 + _t283*_t34 + _t283*_t35 + _t289*_t39 + _t289*_t40 + _t289*_t41;
  const double d2F_dna_dgaa = -0.033930583333333333*_hc0[0]*_t305 + 0.019673958333333331*_hc0[0]*_t306 - 0.00076815599999999987*_t123*_t307 + _t131*_t239 + _t131*_t241 - _t131*_t255 - _t141*_t303 + _t144*_t304 + _t24*_t316 + _t27*_t316 + _t30*_t316 + 0.061308750000000002*_t305 - 0.032858695833333333*_t306 + _t309*_t32 + _t309*_t33 + _t309*_t34 + _t309*_t35 + _t319*_t39 + _t319*_t40 + _t319*_t41;
  const double d2F_dna_dgab = _t129*_t239 + _t129*_t241 - _t129*_t255 + _t322;
  const double d2F_dna_dgbb = _t137*_t237 - _t137*_t247 - _t137*_t249 + _t139*_t239 + _t139*_t241 - _t139*_t255 + _t24*_t334 + _t27*_t334 + _t30*_t334 + _t32*_t333 - _t323*_t324 + _t325*_t326 + _t327*_t328 - _t329*_t330 + _t33*_t333 + _t333*_t34 + _t333*_t35 + _t337*_t39 + _t337*_t40 + _t337*_t41;
  const double d2F_dnb_dgaa = -0.032858695833333333*_t116*_t125 + 0.061308750000000002*_t125*_t97 + _t126*_t238 - _t126*_t248 - _t126*_t250 + _t131*_t240 + _t131*_t242 - _t131*_t256 + _t24*_t343 + _t27*_t343 + _t30*_t343 - _t303*_t338 + _t304*_t339 + _t32*_t342 + _t33*_t342 + _t34*_t342 + _t342*_t35 + _t346*_t39 + _t346*_t40 + _t346*_t41;
  const double d2F_dnb_dgab = _t129*_t240 + _t129*_t242 - _t129*_t256 + _t322;
  const double d2F_dnb_dgbb = _t139*_t240 + _t139*_t242 - _t139*_t256 + _t24*_t352 - 0.00076815599999999987*_t265*_t347 - _t266*_t323 + _t267*_t327 - 0.033930583333333333*_t267*_t347 - _t268*_t329 + 0.019673958333333331*_t268*_t347 + _t269*_t325 + _t27*_t352 + _t30*_t352 + _t32*_t349 + _t33*_t349 + _t34*_t349 + _t349*_t35 + _t355*_t39 + _t355*_t40 + _t355*_t41;
  const double d2F_dgaa2 = _t24*_t372 + _t27*_t372 + _t30*_t372 - _t32*_t359 - _t33*_t359 - _t34*_t359 - _t35*_t359 - _t362*_t39 - _t362*_t40 - _t362*_t41 + (0.1e1 / 0.2e1)*_t363*_t364*_t365*_t39 + (0.1e1 / 0.2e1)*_t363*_t364*_t365*_t40 + (0.1e1 / 0.2e1)*_t363*_t364*_t365*_t41;
  const double d2F_dgaa_dgab = _t24*_t374 + _t27*_t374 + _t30*_t374;
  const double d2F_dgaa_dgbb = _t24*_t375 + _t27*_t375 + _t30*_t375;
  const double d2F_dgab2 = _hc9[25]*_t24*_t369*_t370 + _hc9[25]*_t27*_t369*_t370 + _hc9[25]*_t30*_t369*_t370 - _t24*_t368 - _t27*_t368 - _t30*_t368;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t24*_t369*_t370 + (0.1e1 / 0.2e1)*_hc9[25]*_t27*_t369*_t370 + (0.1e1 / 0.2e1)*_hc9[25]*_t30*_t369*_t370 - _t24*_t373 - _t27*_t373 - _t30*_t373;
  const double d2F_dgbb2 = _t24*_t387 + _t27*_t387 + _t30*_t387 - _t32*_t379 - _t33*_t379 - _t34*_t379 - _t35*_t379 - _t382*_t39 - _t382*_t40 - _t382*_t41 + (0.1e1 / 0.2e1)*_t383*_t384*_t385*_t39 + (0.1e1 / 0.2e1)*_t383*_t384*_t385*_t40 + (0.1e1 / 0.2e1)*_t383*_t384*_t385*_t41;
  const double d3F_dna3 = -_t140*_t188 + 0.103459*_t140*_t63 + 0.24523499999999998*_t140*_t67 + _t142*_t261 + 0.16534462499999997*_t143*_t67 - 4.3765874999999994*_t143*_t87 - 0.15563450000000001*_t144*_t87 + 0.15518850000000001*_t158*_t49 - 0.39617930000000001*_t158*_t74 + 0.26793719999999999*_t158*na + 0.36785250000000003*_t169*_t49 + 0.33068924999999993*_t169*_t51 - 0.19715217499999999*_t169*_t74 - 0.38531987499999987*_t169*_t82 - 0.10179175*_t175*_t49 + 0.059021874999999994*_t175*_t74 - 0.0023044679999999996*_t175*na - 0.3301494166666667*_t176*_t63 - 0.16429347916666667*_t176*_t67 + 0.049184895833333332*_t176*_t73 - 0.16054994791666663*_t193*_t67 + 2.2635933333333322*_t207*_t87 + _t24*_t407 + _t27*_t407 + _t30*_t407 + _t32*_t426 + _t33*_t426 + _t34*_t426 + _t35*_t426 + _t388*_t448 + 0.28489513888888895*_t388 - _t389*_t442 + _t389*_t452 + 0.60295874999999999*_t389 + _t39*_t428 - 0.056176407986111093*_t390 - _t391*_t457 - 0.37829925925925917*_t391 + _t40*_t428 + _t41*_t428 + _t42*_t444 + 6.790779999999998*_t429 + 0.26793719999999999*_t430 + _t431*_t432 + _t431*_t434 - _t431*_t439 + _t433*_t7 + 12.065759999999999*_t435 + _t436/pow(na, 0.19e2 / 0.12e2) - 17.506349999999998*_t437 - _t438*_t7 - _t440*_t7 - 1.8676140000000001*_t441 + _t444*_t46 + _t444*_t47 + _t444*_t48 + 8.7531749999999988*_t445 + _t446*_t447 + 0.31126900000000002*_t449 + 20.372339999999994*_t451 + 3.7352280000000002*_t453 + 36.197279999999999*_t454 - 52.519049999999993*_t455 - 13.581559999999996*_t456 - 4.0219199999999997*_t458 - 0.0046089359999999992*_t459 - 5.6028420000000008*_t460 - 0.35724959999999994*_t461 - _t462*pow(na, -1.3333333333333335) - 4.5271866666666645*_t463 - 24.131519999999998*_t464 + _t469 - 0.13541111111111109*_t7 - 0.0023044679999999996*_t72;
  const double d3F_dna2_dnb = _t106*_t496 - _t106*_t501 + 0.081744999999999998*_t110*_t140 + 0.055114874999999987*_t110*_t143 - 0.054764493055555558*_t110*_t176 - 0.053516649305555546*_t110*_t193 - 0.00076815599999999987*_t114 + _t115*_t494 - _t115*_t500 + 0.67031999999999992*_t119*_t142 - 1.4588625*_t119*_t143 - 0.05187816666666667*_t119*_t144 + 0.75453111111111071*_t119*_t207 + _t158*_t240 + _t158*_t242 - _t158*_t256 + _t169*_t244 + _t169*_t246 - _t169*_t252 - _t169*_t254 + _t175*_t238 - _t175*_t248 - _t175*_t250 + _t178*_t236 + _t179*_t223 + _t182*_t223 + _t184*_t231 + _t185*_t231 - _t186*_t236 - _t189*_t231 - _t190*_t231 - _t191*_t223 - _t236*_t498 + _t24*_t474 + _t27*_t474 + _t30*_t474 + _t32*_t485 + _t33*_t485 + _t34*_t485 + _t35*_t485 + _t39*_t491 + _t40*_t491 + _t41*_t491 + _t42*_t502 + _t42*_t503 - 4.5271866666666654*_t429 - 8.0438399999999994*_t435 + 11.6709*_t437 + 1.2450760000000001*_t441 + 2.9177249999999999*_t445 + _t446*_t505 - _t447*_t450 + 0.10375633333333334*_t449 + 13.581559999999996*_t451 + 1.2450760000000001*_t453 + 24.131519999999998*_t454 - 4.5271866666666654*_t456 - 1.3406399999999998*_t458 + _t46*_t502 + _t46*_t503 - 3.7352280000000002*_t460 - 1.5090622222222214*_t463 - 8.0438399999999994*_t464 + _t47*_t502 + _t47*_t503 + _t48*_t502 + _t48*_t503 + 2.2635933333333327*_t492 + 4.0219199999999997*_t493 + 0.089312399999999986*_t495 - 0.62253800000000004*_t497 - 5.8354499999999998*_t499 + 6.790779999999998*_t504 + 12.065759999999999*_t506 - 17.506349999999998*_t507 - 0.0015363119999999997*_t508 - 1.8676140000000001*_t509 - 0.11908319999999997*_t510 + _t516;
  const double d3F_dna_dnb2 = _t100*_t512 - _t120*_t514 + _t223*_t292 + _t223*_t293 - _t223*_t300 + _t231*_t294 + _t231*_t295 - _t231*_t298 - _t231*_t299 + _t236*_t291 - _t236*_t296 - _t236*_t297 + _t237*_t289 + _t239*_t275 + _t24*_t521 + _t241*_t275 + _t243*_t283 + _t245*_t283 - _t247*_t289 - _t249*_t289 - _t251*_t283 - _t253*_t283 - _t255*_t275 + 0.081744999999999998*_t265*_t67 + 0.67031999999999992*_t267*_t87 + 0.055114874999999987*_t268*_t67 - 1.4588625*_t268*_t87 - 0.05187816666666667*_t269*_t87 + _t27*_t521 - 0.054764493055555558*_t290*_t67 + _t30*_t521 - 0.053516649305555546*_t301*_t67 + 0.75453111111111071*_t302*_t87 + _t32*_t526 + _t33*_t526 + _t34*_t526 + _t35*_t526 + _t39*_t531 + _t40*_t531 + _t41*_t531 + _t42*_t536 + _t42*_t537 + 2.2635933333333327*_t429 + 0.089312399999999986*_t430 + 4.0219199999999997*_t435 - 5.8354499999999998*_t437 - 0.62253800000000004*_t441 + 6.790779999999998*_t451 + 12.065759999999999*_t454 - 17.506349999999998*_t455 - 0.0015363119999999997*_t459 + _t46*_t536 + _t46*_t537 - 1.8676140000000001*_t460 - 0.11908319999999997*_t461 + _t47*_t536 + _t47*_t537 + _t48*_t536 + _t48*_t537 - 4.5271866666666654*_t492 - 8.0438399999999994*_t493 + 1.2450760000000001*_t497 + 11.6709*_t499 + 13.581559999999996*_t504 + 24.131519999999998*_t506 - 35.012699999999995*_t507 - 3.7352280000000002*_t509 + _t511*_t513 - _t515*_t98 + _t516 + _t532*_t73 + _t533*_t63 - _t534*_t73 - _t535*_t63 + 0.10375633333333334*_t538 + 2.9177249999999999*_t539 - 1.3406399999999998*_t540 - 1.5090622222222214*_t541 - 0.00076815599999999987*_t72;
  const double d3F_dnb3 = 3.7352280000000002*_t100*_t511 + 0.103459*_t106*_t265 - 0.3301494166666667*_t106*_t290 + 0.24523499999999998*_t110*_t265 + 0.16534462499999997*_t110*_t268 - 0.16429347916666667*_t110*_t290 - 0.16054994791666663*_t110*_t301 - 0.0023044679999999996*_t114 - 0.067861166666666667*_t115*_t265 + 0.049184895833333332*_t115*_t290 - 0.39617930000000001*_t116*_t275 - 0.19715217499999999*_t116*_t283 + 0.059021874999999994*_t116*_t289 - 0.38531987499999987*_t117*_t283 - 4.3765874999999994*_t119*_t268 - 0.15563450000000001*_t119*_t269 + 2.2635933333333322*_t119*_t302 + _t12*_t433 - _t12*_t438 - _t12*_t440 - 0.13541111111111109*_t12 - 13.581559999999996*_t120*_t511 + _t24*_t552 + _t260*_t267 + _t27*_t552 + 0.15518850000000001*_t275*_t97 + 0.26793719999999999*_t275*nb + 0.36785250000000003*_t283*_t97 + 0.33068924999999993*_t283*_t99 - 0.10179175*_t289*_t97 - 0.0023044679999999996*_t289*nb + _t30*_t552 + _t32*_t564 + _t33*_t564 + _t34*_t564 + _t35*_t564 + _t39*_t566 + _t40*_t566 + _t41*_t566 + _t42*_t568 + _t432*_t567 + _t434*_t567 + _t436/pow(nb, 0.19e2 / 0.12e2) - _t439*_t567 - _t442*_t543 + _t448*_t542 + _t452*_t543 - _t457*_t545 + _t46*_t568 - _t462*pow(nb, -1.3333333333333335) + _t469 + _t47*_t568 + _t48*_t568 + 6.790779999999998*_t492 + 12.065759999999999*_t493 + 0.26793719999999999*_t495 - 1.8676140000000001*_t497 - 17.506349999999998*_t499 + 20.372339999999994*_t504 + 36.197279999999999*_t506 - 52.519049999999993*_t507 - 0.0046089359999999992*_t508 - 5.6028420000000008*_t509 - 0.35724959999999994*_t510 - 24.131519999999998*_t511*_t98 + 35.012699999999995*_t511*_t99 + 0.31126900000000002*_t538 + 8.7531749999999988*_t539 - 4.0219199999999997*_t540 - 4.5271866666666645*_t541 + 0.28489513888888895*_t542 + 0.60295874999999999*_t543 - 0.056176407986111093*_t544 - 0.37829925925925917*_t545;
  const double d3F_dna2_dgaa = -0.022620388888888888*_hc0[0]*_t582 + 0.016394965277777777*_hc0[0]*_t584 + _t131*_t496 - _t131*_t501 + _t178*_t319 + _t179*_t316 + _t182*_t316 + _t184*_t309 + _t185*_t309 - _t186*_t319 - _t189*_t309 - _t190*_t309 - _t191*_t316 + _t24*_t575 + _t27*_t575 + _t30*_t575 - _t319*_t498 + _t32*_t580 + _t33*_t580 + _t34*_t580 + _t35*_t580 + _t388*_t583 + _t39*_t581 - _t390*_t585 + _t40*_t581 + _t41*_t581 + 0.040872499999999999*_t582 - 0.027382246527777779*_t584 + _t587;
  const double d3F_dna2_dgab = _t129*_t496 - _t129*_t501 + _t179*_t321 + _t182*_t321 - _t191*_t321 + _t590;
  const double d3F_dna2_dgbb = _t12*_t140*_t597 + _t12*_t143*_t598 - _t12*_t176*_t599 - _t12*_t193*_t600 + _t137*_t494 - _t137*_t500 + _t139*_t496 - _t139*_t501 + _t178*_t337 + _t179*_t334 + _t182*_t334 - _t186*_t337 - _t191*_t334 + _t24*_t592 + _t243*_t601 + _t245*_t601 - _t251*_t601 - _t253*_t601 + _t27*_t592 + _t30*_t592 + _t32*_t594 + _t33*_t594 - _t337*_t498 + _t34*_t594 + _t35*_t594 + _t39*_t596 + _t40*_t596 + _t41*_t596 + _t602;
  const double d3F_dna_dnb_dgaa = -0.064219979166666649*_t141*_t341 + 0.061308750000000002*_t142*_t341 - 0.032858695833333333*_t143*_t341 + 0.055114874999999987*_t144*_t341 + _t237*_t346 + _t238*_t319 + _t239*_t343 + _t24*_t605 + _t240*_t316 + _t241*_t343 + _t242*_t316 + _t244*_t309 + _t246*_t309 - _t247*_t346 - _t248*_t319 - _t249*_t346 - _t250*_t319 - _t252*_t309 - _t254*_t309 - _t255*_t343 - _t256*_t316 + _t27*_t605 + _t30*_t605 + _t32*_t603 + _t33*_t603 + _t34*_t603 + _t35*_t603 + _t39*_t606 + _t40*_t606 + _t41*_t606;
  const double d3F_dna_dnb_dgab = _t239*_t321 + _t240*_t321 + _t241*_t321 + _t242*_t321 - _t255*_t321 - _t256*_t321 + _t589;
  const double d3F_dna_dnb_dgbb = _t237*_t355 + _t238*_t337 + _t239*_t352 + _t24*_t613 + _t240*_t334 + _t241*_t352 + _t242*_t334 + _t243*_t349 + _t245*_t349 - _t247*_t355 - _t248*_t337 - _t249*_t355 - _t250*_t337 - _t251*_t349 - _t253*_t349 - _t255*_t352 - _t256*_t334 - 0.064219979166666649*_t266*_t607 + 0.061308750000000002*_t267*_t607 - 0.032858695833333333*_t268*_t607 + 0.055114874999999987*_t269*_t607 + _t27*_t613 + _t30*_t613 + _t32*_t610 + _t33*_t610 + _t34*_t610 + _t35*_t610 + _t39*_t614 + _t40*_t614 + _t41*_t614;
  const double d3F_dnb2_dgaa = 0.040872499999999999*_t125*_t265 - 0.027382246527777779*_t125*_t290 + _t126*_t532 - _t126*_t534 + _t131*_t533 - _t131*_t535 + _t24*_t615 + _t244*_t618 + _t246*_t618 - _t252*_t618 - _t254*_t618 + _t268*_t583*_t7 + _t27*_t615 + _t291*_t346 + _t292*_t343 + _t293*_t343 - _t296*_t346 - _t297*_t346 + _t30*_t615 - _t300*_t343 - _t301*_t585*_t7 + _t32*_t616 + _t33*_t616 + _t34*_t616 + _t35*_t616 + _t39*_t617 + _t40*_t617 + _t41*_t617 + _t587;
  const double d3F_dnb2_dgab = _t129*_t533 - _t129*_t535 + _t292*_t321 + _t293*_t321 - _t300*_t321 + _t590;
  const double d3F_dnb2_dgbb = _t139*_t533 - _t139*_t535 + _t24*_t620 + _t27*_t620 + _t291*_t355 + _t292*_t352 + _t293*_t352 + _t294*_t349 + _t295*_t349 - _t296*_t355 - _t297*_t355 - _t298*_t349 - _t299*_t349 + _t30*_t620 - _t300*_t352 + _t32*_t622 + _t33*_t622 + _t34*_t622 + 0.016394965277777777*_t347*_t543 - 0.022620388888888888*_t347*_t545 + _t35*_t622 + _t39*_t623 + _t40*_t623 + _t41*_t623 + _t542*_t598 - _t543*_t599 - _t544*_t600 + _t545*_t597 + _t602;
  const double d3F_dna_dgaa2 = _t141*_t624 - _t144*_t625 + _t239*_t372 + _t24*_t638 + _t241*_t372 - _t255*_t372 + _t27*_t638 + _t30*_t638 + _t307*_t630 + _t32*_t633 + _t33*_t633 + _t34*_t633 + _t35*_t633 + 0.0098369791666666657*_t388*_t631 + _t39*_t640 - 0.00038407799999999994*_t391*_t631 + _t40*_t640 + _t41*_t640 + _t626*_t628 - 0.030654375000000001*_t626 - _t627*_t629 + 0.016429347916666667*_t627 - 0.016965291666666667*_t631/_t28;
  const double d3F_dna_dgaa_dgab = _t239*_t374 + _t241*_t374 - _t255*_t374 + _t642;
  const double d3F_dna_dgaa_dgbb = _t239*_t375 + _t241*_t375 - _t255*_t375 + _t643;
  const double d3F_dna_dgab2 = -_t239*_t368 + _t239*_t645 - _t241*_t368 + _t241*_t645 + _t255*_t368 - _t255*_t645 + _t647;
  const double d3F_dna_dgab_dgbb = -_t368*_t648 + _t368*_t649 - _t368*_t650 + _t642 + _t645*_t648 - _t645*_t649 + _t645*_t650;
  const double d3F_dna_dgbb2 = _t12*_t381*_t651 + _t239*_t387 + _t24*_t662 + _t241*_t387 - _t255*_t387 + _t27*_t662 + _t30*_t662 - _t32*_t660 + _t324*_t652 - _t326*_t653 - _t328*_t654 + _t328*_t657 - _t33*_t660 + _t330*_t655 - _t330*_t658 - _t34*_t660 - _t35*_t660 + _t39*_t664 + _t40*_t664 + _t41*_t664 - 0.016965291666666667*_t49*_t656 - _t651*_t656 + 0.0098369791666666657*_t656*_t74;
  const double d3F_dnb_dgaa2 = _hc0[0]*_t630*_t7*nb + 0.0098369791666666657*_t116*_t668 + _t24*_t670 + _t240*_t372 + _t242*_t372 - _t256*_t372 + _t27*_t670 + _t30*_t670 - _t32*_t669 - _t33*_t669 + _t338*_t624 - _t339*_t625 - _t34*_t669 - _t35*_t669 + _t39*_t671 + _t40*_t671 + _t41*_t671 + _t628*_t666 - _t629*_t667 - 0.030654375000000001*_t666 + 0.016429347916666667*_t667 - 0.016965291666666667*_t668*_t97 - 0.00038407799999999994*_t668*nb;
  const double d3F_dnb_dgaa_dgab = _t240*_t374 + _t242*_t374 - _t256*_t374 + _t642;
  const double d3F_dnb_dgaa_dgbb = _t240*_t375 + _t242*_t375 - _t256*_t375 + _t643;
  const double d3F_dnb_dgab2 = -_t240*_t368 + _t240*_t645 - _t242*_t368 + _t242*_t645 + _t256*_t368 - _t256*_t645 + _t647;
  const double d3F_dnb_dgab_dgbb = -_t368*_t672 + _t368*_t673 - _t368*_t674 + _t642 + _t645*_t672 - _t645*_t673 + _t645*_t674;
  const double d3F_dnb_dgbb2 = _t24*_t679 + _t240*_t387 + _t242*_t387 - _t256*_t387 + 0.00038407799999999994*_t265*_t381 + _t266*_t652 - _t267*_t654 + _t267*_t657 + _t268*_t655 - _t268*_t658 - _t269*_t653 + _t27*_t679 + _t30*_t679 + _t32*_t677 + _t33*_t677 + _t34*_t677 + _t35*_t677 + _t39*_t680 + _t40*_t680 + _t41*_t680 + 0.0098369791666666657*_t542*_t675 - 0.00038407799999999994*_t545*_t675 - 0.016965291666666667*_t675/_t29;
  const double d3F_dgaa3 = _t24*_t693 + _t27*_t693 + _t30*_t693 + _t32*_t683 + _t33*_t683 + _t34*_t683 + _t35*_t683 + _t39*_t685 - _t39*_t689 + _t41*_t685 - _t41*_t689 + _t684*_t686 - _t686*_t688;
  const double d3F_dgaa2_dgab = _t697;
  const double d3F_dgaa2_dgbb = _t698;
  const double d3F_dgaa_dgab2 = _t24*_t701 + _t27*_t701 + _t30*_t701;
  const double d3F_dgaa_dgab_dgbb = _t697;
  const double d3F_dgaa_dgbb2 = _t698;
  const double d3F_dgab3 = _t24*_t702 - _t24*_t703 + _t27*_t702 - _t27*_t703 + _t30*_t702 - _t30*_t703;
  const double d3F_dgab2_dgbb = _t24*_t699 - _t24*_t700 + _t27*_t699 - _t27*_t700 + _t30*_t699 - _t30*_t700;
  const double d3F_dgab_dgbb2 = _t24*_t694 - _t24*_t695 + _t27*_t694 - _t27*_t695 + _t30*_t694 - _t30*_t695;
  const double d3F_dgbb3 = _t24*_t712 + _t27*_t712 + _t30*_t712 + _t32*_t706 + _t33*_t706 + _t34*_t706 + _t35*_t706 + _t39*_t708 - _t39*_t711 + _t41*_t708 - _t41*_t711 + _t686*_t707 - _t686*_t710;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (na * POW_1_3(na));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = -_t4;
  const double _t10 = sqrt(gbb);
  const double _t11 = (nb * POW_1_3(nb));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = sqrt(_t15);
  const double _t17 = _t14*_t16;
  const double _t18 = pow(na, 0.7e1 / 0.6e1);
  const double _t19 = pow(na, 0.3e1 / 0.2e1);
  const double _t20 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = pow(nb, 0.7e1 / 0.6e1);
  const double _t22 = pow(nb, 0.3e1 / 0.2e1);
  const double _t23 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = 0.031037700000000001*_t20 + 0.031037700000000001*_t23;
  const double _t25 = pow(na, 0.11e2 / 0.6e1);
  const double _t26 = pow(nb, 0.11e2 / 0.6e1);
  const double _t27 = -0.072032600000000002*_t25 - 0.072032600000000002*_t26;
  const double _t28 = (na * na);
  const double _t29 = (nb * nb);
  const double _t30 = 0.044656199999999993*_t28 + 0.044656199999999993*_t29;
  const double _t32 = -0.09066349999999998*pow(na, 0.17e2 / 0.12e2) - 0.09066349999999998*pow(nb, 0.17e2 / 0.12e2);
  const double _t33 = 0.073486499999999982*_t19 + 0.073486499999999982*_t22;
  const double _t34 = 0.073570499999999997*_t20 + 0.073570499999999997*_t23;
  const double _t35 = -0.035845849999999999*_t25 - 0.035845849999999999*_t26;
  const double _t39 = -0.020358350000000001*_t20 - 0.020358350000000001*_t23;
  const double _t40 = 0.010731249999999999*_t25 + 0.010731249999999999*_t26;
  const double _t41 = -0.00038407799999999994*_t28 - 0.00038407799999999994*_t29;
  const double _t42 = 0.67907799999999985*pow(na, 1.6666666666666665) + 0.67907799999999985*pow(nb, 1.6666666666666665);
  const double _t43 = (0.1e1 / (_t2 * _t2));
  const double _t44 = (_t1 * _t1);
  const double _t45 = _t43*_t44;
  const double _t46 = -0.26680199999999998*_t18 - 0.26680199999999998*_t21;
  const double _t47 = 1.5082199999999999*_t11 + 1.5082199999999999*_t6;
  const double _t48 = -1.9451499999999999*_t19 - 1.9451499999999999*_t22;
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = POW_1_3(na);
  const double _t51 = sqrt(na);
  const double _t52 = pow(na, 0.1e1 / 0.6e1);
  const double _t53 = (0.4e1 / 0.3e1)*_t5;
  const double _t54 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = -_t3;
  const double _t60 = _t1*_t43;
  const double _t61 = _t59 + _t60;
  const double _t62 = -_t61;
  const double _t70 = (0.8e1 / 0.3e1)*_t5;
  const double _t75 = pow(na, 0.5e1 / 0.6e1);
  const double _t83 = pow(na, 0.5e1 / 0.12e2);
  const double _t87 = 0.2e1*na - 0.2e1*nb;
  const double _t88 = _t43*_t87;
  const double _t89 = pow(na, 0.66666666666666652);
  const double _t90 = 1.1317966666666663*_t45;
  const double _t91 = 2.0109599999999999*_t45;
  const double _t92 = 0.31126900000000002*_t45;
  const double _t93 = 2.9177249999999999*_t45;
  const double _t94 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t95 = 0.2e1*_t94;
  const double _t96 = _t44*_t95;
  const double _t97 = -_t42*_t96 - _t46*_t96 - _t47*_t96 - _t48*_t96;
  const double _t98 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t99 = POW_1_3(nb);
  const double _t100 = sqrt(nb);
  const double _t101 = pow(nb, 0.1e1 / 0.6e1);
  const double _t102 = (0.4e1 / 0.3e1)*_t10;
  const double _t103 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t105 = _t3 + _t60;
  const double _t106 = -_t105;
  const double _t114 = (0.8e1 / 0.3e1)*_t10;
  const double _t118 = pow(nb, 0.5e1 / 0.6e1);
  const double _t119 = pow(nb, 0.5e1 / 0.12e2);
  const double _t120 = -_t87;
  const double _t121 = _t120*_t43;
  const double _t122 = pow(nb, 0.66666666666666652);
  const double _t123 = (0.1e1 / (_t5));
  const double _t124 = _t123*_t7;
  const double _t129 = (0.1e1 / (_t16));
  const double _t134 = (0.1e1 / (_t10));
  const double _t135 = _t12*_t134;
  const double _t141 = (0.1e1 / (_t50));
  const double _t142 = pow(na, -0.11e2 / 0.12e2);
  const double _t143 = (0.1e1 / (_t49));
  const double _t144 = (0.1e1 / (_t51));
  const double _t145 = (0.1e1 / (_t75));
  const double _t146 = 0.2e1*_t43;
  const double _t147 = _t1*_t95;
  const double _t148 = -_t146 + _t147;
  const double _t150 = _t53*_t54;
  const double _t156 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t157 = _t156*_t5;
  const double _t158 = (0.28e2 / 0.9e1)*_t157;
  const double _t159 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t163 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t164 = (0.28e2 / 0.9e1)*_t163;
  const double _t167 = -_t148;
  const double _t169 = (_t61 * _t61);
  const double _t182 = (0.56e2 / 0.9e1)*_t157;
  const double _t184 = _t54*_t70;
  const double _t189 = (0.1e1 / (_t52));
  const double _t191 = 0.039347916666666663*_t75;
  const double _t192 = 0.17862479999999997*na;
  const double _t195 = 0.10345900000000001*_t49;
  const double _t197 = 0.22045949999999995*_t51;
  const double _t198 = 0.24523500000000001*_t49;
  const double _t199 = 0.0015363119999999997*na;
  const double _t202 = 0.2568799166666666*_t83;
  const double _t203 = 0.13143478333333333*_t75;
  const double _t204 = 0.26411953333333332*_t75;
  const double _t206 = pow(na, -0.7e1 / 0.12e2);
  const double _t209 = 0.4e1*_t94;
  const double _t210 = _t209*_t42;
  const double _t211 = _t209*_t47;
  const double _t212 = _t209*_t48;
  const double _t213 = _t209*_t46;
  const double _t214 = _t52*_t94;
  const double _t215 = _t214*_t44;
  const double _t216 = _t51*_t94;
  const double _t217 = _t216*_t44;
  const double _t218 = 0.67031999999999992*_t45;
  const double _t219 = pow(na, -0.33333333333333348);
  const double _t220 = 0.75453111111111071*_t45;
  const double _t221 = _t89*_t94;
  const double _t222 = _t221*_t44;
  const double _t223 = 0.05187816666666667*_t45;
  const double _t224 = _t50*_t94;
  const double _t225 = _t224*_t44;
  const double _t226 = 1.4588625*_t45;
  const double _t227 = _t146*_t42;
  const double _t228 = _t146*_t47;
  const double _t229 = _t146*_t48;
  const double _t230 = _t146*_t46;
  const double _t231 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t232 = 0.6e1*_t231;
  const double _t233 = _t232*_t44;
  const double _t234 = _t233*_t42 + _t233*_t46 + _t233*_t47 + _t233*_t48;
  const double _t236 = _t102*_t103;
  const double _t248 = _t1*_t209;
  const double _t256 = 0.019673958333333331*_t75;
  const double _t257 = 0.019673958333333331*_t118;
  const double _t258 = 0.089312399999999986*na;
  const double _t259 = 0.089312399999999986*nb;
  const double _t260 = 0.051729500000000005*_t49;
  const double _t261 = 0.051729500000000005*_t98;
  const double _t262 = 0.11022974999999997*_t51;
  const double _t263 = 0.11022974999999997*_t100;
  const double _t264 = 0.1226175*_t49;
  const double _t265 = 0.1226175*_t98;
  const double _t266 = 0.00076815599999999987*na;
  const double _t267 = 0.00076815599999999987*nb;
  const double _t268 = 0.033930583333333333*_t49;
  const double _t269 = 0.033930583333333333*_t98;
  const double _t270 = 0.1284399583333333*_t83;
  const double _t271 = 0.1284399583333333*_t119;
  const double _t272 = 0.065717391666666666*_t75;
  const double _t273 = 0.065717391666666666*_t118;
  const double _t274 = 0.13205976666666666*_t75;
  const double _t275 = 0.13205976666666666*_t118;
  const double _t276 = _t120*_t95;
  const double _t277 = _t87*_t95;
  const double _t278 = _t101*_t94;
  const double _t279 = _t278*_t44;
  const double _t280 = 2.0109599999999999*_t121;
  const double _t281 = 2.0109599999999999*_t88;
  const double _t282 = _t100*_t94;
  const double _t283 = _t282*_t44;
  const double _t284 = _t122*_t94;
  const double _t285 = _t284*_t44;
  const double _t286 = _t94*_t99;
  const double _t287 = _t286*_t44;
  const double _t288 = 2.9177249999999999*_t121;
  const double _t289 = 2.9177249999999999*_t88;
  const double _t290 = (0.1e1 / (_t99));
  const double _t291 = pow(nb, -0.11e2 / 0.12e2);
  const double _t292 = (0.1e1 / (_t98));
  const double _t293 = (0.1e1 / (_t100));
  const double _t294 = (0.1e1 / (_t118));
  const double _t295 = _t146 + _t147;
  const double _t299 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t300 = _t10*_t299;
  const double _t301 = (0.28e2 / 0.9e1)*_t300;
  const double _t304 = (_t106 * _t106);
  const double _t306 = -_t295;
  const double _t314 = (0.56e2 / 0.9e1)*_t300;
  const double _t315 = _t103*_t114;
  const double _t320 = (0.1e1 / (_t101));
  const double _t321 = 0.039347916666666663*_t118;
  const double _t322 = 0.17862479999999997*nb;
  const double _t323 = 0.10345900000000001*_t98;
  const double _t324 = 0.22045949999999995*_t100;
  const double _t325 = 0.24523500000000001*_t98;
  const double _t326 = 0.0015363119999999997*nb;
  const double _t327 = 0.067861166666666667*_t98;
  const double _t328 = 0.2568799166666666*_t119;
  const double _t329 = 0.13143478333333333*_t118;
  const double _t330 = 0.26411953333333332*_t118;
  const double _t331 = pow(nb, -0.7e1 / 0.12e2);
  const double _t332 = pow(nb, -0.33333333333333348);
  const double _t334 = 0.064219979166666649*_t142;
  const double _t335 = 0.055114874999999987*_t145;
  const double _t339 = (0.2e1 / 0.3e1)*_t123;
  const double _t341 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t342 = (0.2e1 / 0.3e1)*_t341;
  const double _t344 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t350 = (0.4e1 / 0.3e1)*_t123;
  const double _t358 = 0.064219979166666649*_t83;
  const double _t359 = 0.055114874999999987*_t51;
  const double _t360 = 0.061308750000000002*_t49;
  const double _t361 = 0.032858695833333333*_t75;
  const double _t362 = (0.1e1 / 0.2e1)*_t135;
  const double _t370 = 0.064219979166666649*_t119;
  const double _t371 = 0.055114874999999987*_t100;
  const double _t372 = 0.061308750000000002*_t98;
  const double _t373 = 0.032858695833333333*_t118;
  const double _t383 = 0.064219979166666649*_t291;
  const double _t384 = 0.055114874999999987*_t294;
  const double _t388 = (0.2e1 / 0.3e1)*_t134;
  const double _t390 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t391 = (0.2e1 / 0.3e1)*_t390;
  const double _t394 = (0.4e1 / 0.3e1)*_t134;
  const double _t398 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t399 = (0.1e1 / 0.4e1)*_t398;
  const double _t400 = _t399*_t7;
  const double _t406 = (0.1e1 / 0.2e1)*_t40;
  const double _t408 = (0.1e1 / (gaa));
  const double _t409 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t411 = pow(_t15, -0.3e1 / 0.2e1);
  const double _t413 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t414 = (0.1e1 / (_t15));
  const double _t420 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t421 = (0.1e1 / 0.4e1)*_t420;
  const double _t422 = _t12*_t421;
  const double _t429 = (0.1e1 / (gbb));
  const double _t430 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t433 = (0.1e1 / (_t25));
  const double _t434 = (0.1e1 / (_t19));
  const double _t435 = pow(na, -0.23e2 / 0.12e2);
  const double _t436 = (0.1e1 / (_t20));
  const double _t437 = 0.6e1*_t94;
  const double _t438 = _t1*_t232;
  const double _t439 = -_t437 + _t438;
  const double _t440 = -_t439;
  const double _t447 = 0.2e1*_t148;
  const double _t448 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t449 = _t448*_t5;
  const double _t450 = (0.280e3 / 0.27e2)*_t449;
  const double _t454 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t455 = (0.280e3 / 0.27e2)*_t454;
  const double _t461 = (_t61 * _t61 * _t61);
  const double _t466 = -_t248 + 0.4e1*_t43;
  const double _t470 = (_t62 * _t62);
  const double _t487 = (0.560e3 / 0.27e2)*_t449;
  const double _t488 = (0.112e3 / 0.9e1)*_t157;
  const double _t489 = 0.4e1*_t148;
  const double _t492 = _t43*_t89;
  const double _t494 = 0.26793719999999999*na;
  const double _t495 = (0.1e1 / (_t18));
  const double _t498 = 0.24523499999999998*_t141;
  const double _t499 = 0.15518850000000001*_t49;
  const double _t500 = 0.16534462499999997*_t144;
  const double _t502 = 0.36785250000000003*_t49;
  const double _t503 = 0.103459*_t141;
  const double _t505 = _t43*_t50;
  const double _t506 = 0.049184895833333332*_t189;
  const double _t507 = 0.059021874999999994*_t75;
  const double _t508 = pow(na, -0.19e2 / 0.12e2);
  const double _t510 = 0.39617930000000001*_t75;
  const double _t511 = _t43*_t51;
  const double _t513 = 0.0023044679999999996*na;
  const double _t516 = 0.38531987499999987*_t83;
  const double _t517 = 0.19715217499999999*_t75;
  const double _t518 = _t43*_t52;
  const double _t519 = 0.16054994791666663*_t206;
  const double _t520 = 0.16429347916666667*_t189;
  const double _t521 = 0.3301494166666667*_t189;
  const double _t522 = 0.10179175*_t49;
  const double _t524 = _t42*_t87;
  const double _t525 = 0.18e2*_t231;
  const double _t526 = _t525*_t87;
  const double _t527 = _t44*_t94;
  const double _t528 = 8.7531749999999988*_t144;
  const double _t529 = _t87*_t94;
  const double _t530 = _t51*_t529;
  const double _t531 = 0.043231805555555558*_t45;
  const double _t532 = _t145*_t527;
  const double _t533 = _t231*_t44;
  const double _t534 = _t533*_t89;
  const double _t535 = 0.72943124999999998*_t45;
  const double _t536 = _t52*_t529;
  const double _t537 = _t50*_t533;
  const double _t538 = _t51*_t533;
  const double _t539 = _t529*_t89;
  const double _t540 = 0.44687999999999994*_t45;
  const double _t541 = _t143*_t527;
  const double _t543 = _t52*_t533;
  const double _t545 = pow(na, -1.3333333333333335);
  const double _t546 = 0.25151037037037033*_t45;
  const double _t547 = _t219*_t527;
  const double _t548 = _t50*_t529;
  const double _t549 = 0.12e2*_t94;
  const double _t551 = pow(_t2, -0.5e1);
  const double _t552 = 0.24e2*_t551;
  const double _t553 = _t44*_t552;
  const double _t554 = -_t42*_t553 - _t46*_t553 - _t47*_t553 - _t48*_t553;
  const double _t556 = _t438 - 0.2e1*_t94;
  const double _t557 = -_t556;
  const double _t571 = _t106*_t62;
  const double _t580 = _t1*_t94;
  const double _t581 = 0.8e1*_t580;
  const double _t590 = _t122*_t43;
  const double _t591 = _t43*_t99;
  const double _t592 = 0.016394965277777777*_t189;
  const double _t594 = 0.034486333333333334*_t141;
  const double _t595 = 0.081744999999999998*_t141;
  const double _t596 = 0.055114874999999987*_t144;
  const double _t597 = _t101*_t43;
  const double _t598 = 0.054764493055555558*_t189;
  const double _t599 = 0.067861166666666667*_t49;
  const double _t600 = _t100*_t43;
  const double _t601 = 0.022620388888888888*_t141;
  const double _t602 = 0.053516649305555546*_t206;
  const double _t603 = 0.11004980555555556*_t189;
  const double _t604 = _t120*_t232;
  const double _t605 = 0.12e2*_t231;
  const double _t606 = _t605*_t87;
  const double _t607 = _t122*_t533;
  const double _t608 = 2.9177249999999999*_t527;
  const double _t609 = _t533*_t99;
  const double _t610 = _t100*_t533;
  const double _t612 = _t101*_t533;
  const double _t614 = 1.2450760000000001*_t120;
  const double _t615 = 1.2450760000000001*_t529;
  const double _t616 = 11.6709*_t120;
  const double _t617 = 4.5271866666666654*_t120;
  const double _t618 = 8.0438399999999994*_t120;
  const double _t633 = -_t1*_t43;
  const double _t634 = _t3 + _t633;
  const double _t635 = _t304*_t634;
  const double _t642 = _t1*_t605;
  const double _t654 = 0.016394965277777777*_t320;
  const double _t655 = 0.034486333333333334*_t290;
  const double _t656 = 0.081744999999999998*_t290;
  const double _t657 = 0.055114874999999987*_t293;
  const double _t658 = 0.054764493055555558*_t320;
  const double _t659 = 0.022620388888888888*_t290;
  const double _t660 = 0.053516649305555546*_t331;
  const double _t661 = 0.11004980555555556*_t320;
  const double _t662 = _t232*_t87;
  const double _t663 = _t120*_t605;
  const double _t664 = _t294*_t527;
  const double _t665 = _t292*_t527;
  const double _t666 = _t332*_t527;
  const double _t667 = (0.1e1 / (_t26));
  const double _t668 = (0.1e1 / (_t22));
  const double _t669 = pow(nb, -0.23e2 / 0.12e2);
  const double _t670 = (0.1e1 / (_t23));
  const double _t671 = _t437 + _t438;
  const double _t672 = -_t671;
  const double _t674 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t675 = _t10*_t674;
  const double _t676 = (0.280e3 / 0.27e2)*_t675;
  const double _t681 = (_t106 * _t106 * _t106);
  const double _t685 = 0.4e1*_t43;
  const double _t686 = _t248 + _t685;
  const double _t691 = (_t105 * _t105);
  const double _t699 = 0.2e1*_t295;
  const double _t706 = 0.26793719999999999*nb;
  const double _t707 = (0.1e1 / (_t21));
  const double _t708 = 0.24523499999999998*_t290;
  const double _t709 = 0.15518850000000001*_t98;
  const double _t710 = 0.16534462499999997*_t293;
  const double _t711 = 0.33068924999999993*_t100;
  const double _t712 = 0.36785250000000003*_t98;
  const double _t713 = 0.103459*_t290;
  const double _t714 = 0.049184895833333332*_t320;
  const double _t715 = 0.059021874999999994*_t118;
  const double _t716 = pow(nb, -0.19e2 / 0.12e2);
  const double _t717 = 0.39617930000000001*_t118;
  const double _t718 = 0.067861166666666667*_t290;
  const double _t719 = 0.0023044679999999996*nb;
  const double _t720 = 0.38531987499999987*_t119;
  const double _t721 = 0.19715217499999999*_t118;
  const double _t722 = 0.16054994791666663*_t331;
  const double _t723 = 0.16429347916666667*_t320;
  const double _t724 = 0.3301494166666667*_t320;
  const double _t725 = 0.10179175*_t98;
  const double _t726 = _t120*_t525;
  const double _t727 = 8.7531749999999988*_t293;
  const double _t728 = 35.012699999999995*_t282;
  const double _t729 = 3.7352280000000002*_t278;
  const double _t730 = 13.581559999999996*_t284;
  const double _t731 = pow(nb, -1.3333333333333335);
  const double _t732 = 24.131519999999998*_t286;
  const double _t734 = _t339*_t54;
  const double _t737 = (0.14e2 / 0.9e1)/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t741 = (0.14e2 / 0.9e1)*_t156;
  const double _t743 = (0.1e1 / 0.2e1)*_t124;
  const double _t745 = (0.14e2 / 0.9e1)*_t163;
  const double _t753 = (0.28e2 / 0.9e1)*_t156;
  const double _t754 = _t350*_t54;
  const double _t758 = 0.027557437499999993*_t433;
  const double _t760 = 0.026758324652777773*_t435;
  const double _t785 = _t135*_t580;
  const double _t786 = _t103*_t388;
  const double _t806 = (0.14e2 / 0.9e1)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t810 = (0.14e2 / 0.9e1)*_t299;
  const double _t816 = (0.28e2 / 0.9e1)*_t299;
  const double _t817 = _t103*_t394;
  const double _t822 = 0.027557437499999993*_t667;
  const double _t824 = 0.026758324652777773*_t669;
  const double _t832 = (0.1e1 / (_t28));
  const double _t834 = (0.1e1 / 0.3e1)*_t398;
  const double _t837 = _t408*_t409;
  const double _t841 = _t398*_t7;
  const double _t842 = (0.1e1 / 0.2e1)*_t841;
  const double _t853 = 0.066029883333333331*_t75;
  const double _t854 = 0.025864750000000002*_t49;
  const double _t860 = _t12*_t83;
  const double _t862 = _t12*_t51;
  const double _t864 = _t12*_t49;
  const double _t866 = _t12*_t75;
  const double _t867 = _t429*_t430;
  const double _t870 = 0.016965291666666667*_t49;
  const double _t871 = 0.0098369791666666657*_t75;
  const double _t875 = _t12*_t420;
  const double _t876 = (0.1e1 / 0.2e1)*_t875;
  const double _t883 = _t119*_t7;
  const double _t884 = _t100*_t7;
  const double _t894 = 0.066029883333333331*_t118;
  const double _t895 = 0.025864750000000002*_t98;
  const double _t896 = (0.1e1 / (_t29));
  const double _t898 = (0.1e1 / 0.3e1)*_t420;
  const double _t904 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t905 = (0.3e1 / 0.8e1)*_t904;
  const double _t906 = _t7*_t905;
  const double _t911 = (0.3e1 / 0.4e1)*_t40;
  const double _t912 = (0.1e1 / (gaa * gaa));
  const double _t916 = (0.1e1 / 0.4e1)*_t912;
  const double _t917 = pow(_t15, -0.5e1 / 0.2e1);
  const double _t919 = (0.1e1 / (_t15 * _t15));
  const double _t933 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t934 = (0.3e1 / 0.8e1)*_t933;
  const double _t935 = _t12*_t934;
  const double _t940 = (0.1e1 / (gbb * gbb));
  const double _t944 = (0.1e1 / 0.4e1)*_t940;
  const double _t946 = pow(na, -0.35e2 / 0.12e2);
  const double _t947 = pow(na, -0.5e1 / 0.2e1);
  const double _t948 = pow(na, -0.17e2 / 0.6e1);
  const double _t949 = 0.24e2*_t231;
  const double _t950 = _t1*_t552;
  const double _t951 = -_t949 + _t950;
  const double _t962 = 0.3e1*_t148;
  const double _t963 = 0.3e1*_t440;
  const double _t964 = (0.280e3 / 0.9e1)*_t449;
  const double _t966 = (0.28e2 / 0.3e1)*_t157;
  const double _t967 = _t5/(na * na * na * na * na * POW_1_3(na));
  const double _t968 = (0.3640e4 / 0.81e2)*_t967;
  const double _t973 = (_t61 * _t61 * _t61 * _t61);
  const double _t975 = (_t167 * _t167);
  const double _t977 = -_t549 + _t642;
  const double _t980 = _t167*_t466;
  const double _t982 = _t1*_t437;
  const double _t983 = 0.6e1*_t43 - _t982;
  const double _t1002 = _t143*_t43;
  const double _t1005 = _t219*_t43;
  const double _t1006 = pow(na, -0.13e2 / 0.6e1);
  const double _t1009 = _t144*_t43;
  const double _t1011 = _t145*_t43;
  const double _t1016 = 0.96e2*_t551;
  const double _t1017 = _t1016*_t87;
  const double _t1018 = _t44*_t551;
  const double _t1019 = _t1018*_t51;
  const double _t1020 = _t231*_t87;
  const double _t1021 = 81.489359999999976*_t89;
  const double _t1022 = _t436*_t527;
  const double _t1023 = 0.74479999999999991*_t45;
  const double _t1024 = _t219*_t533;
  const double _t1025 = _t1018*_t52;
  const double _t1026 = _t527*_t545;
  const double _t1027 = _t1020*_t50;
  const double _t1028 = 0.33534716049382712*_t45;
  const double _t1029 = _t143*_t533;
  const double _t1030 = 1.0941468749999999*_t45;
  const double _t1031 = _t144*_t533;
  const double _t1032 = _t1020*_t51;
  const double _t1033 = _t1018*_t89;
  const double _t1034 = _t433*_t527;
  const double _t1035 = _t143*_t529;
  const double _t1037 = _t1020*_t52;
  const double _t1040 = _t434*_t527;
  const double _t1041 = _t145*_t533;
  const double _t1042 = _t219*_t529;
  const double _t1043 = 0.079258310185185185*_t45;
  const double _t1044 = _t1018*_t50;
  const double _t1045 = 0.72e2*_t231;
  const double _t1047 = pow(_t2, -0.6e1);
  const double _t1048 = _t1047*_t44;
  const double _t1049 = 0.120e3*_t1048;
  const double _t1050 = _t1049*_t42 + _t1049*_t46 + _t1049*_t47 + _t1049*_t48;
  const double _t1052 = -_t605 + _t950;
  const double _t1056 = 0.2e1*_t557;
  const double _t1065 = -_t209 + _t642;
  const double _t1085 = _t1*_t549;
  const double _t1092 = 13.581559999999996*_t221;
  const double _t1093 = 0.0075401296296296293*_t7;
  const double _t1094 = 0.33068924999999993*_t51;
  const double _t1095 = 0.018341634259259259*_t495;
  const double _t1096 = 24.131519999999998*_t224;
  const double _t1097 = 35.012699999999995*_t216;
  const double _t1098 = 0.067861166666666667*_t141;
  const double _t1099 = 0.0027324942129629626*_t495;
  const double _t1100 = 0.011495444444444444*_t7;
  const double _t1101 = 3.7352280000000002*_t214;
  const double _t1102 = 0.72e2*_t551;
  const double _t1103 = _t1102*_t87;
  const double _t1104 = _t120*_t552;
  const double _t1105 = _t120*_t94;
  const double _t1106 = _t100*_t1018;
  const double _t1107 = 0.31126900000000002*_t145;
  const double _t1108 = _t101*_t1018;
  const double _t1109 = _t1018*_t122;
  const double _t1110 = _t1105*_t143;
  const double _t1111 = _t1105*_t219;
  const double _t1112 = _t1018*_t99;
  const double _t1113 = _t100*_t1020;
  const double _t1114 = _t120*_t231;
  const double _t1115 = _t1114*_t51;
  const double _t1116 = _t1114*_t52;
  const double _t1117 = _t101*_t1020;
  const double _t1119 = _t294*_t43;
  const double _t1120 = _t293*_t43;
  const double _t1121 = _t332*_t529;
  const double _t1122 = 0.31126900000000002*_t294;
  const double _t1123 = _t292*_t529;
  const double _t1124 = _t101*_t1114;
  const double _t1125 = _t100*_t1114;
  const double _t1126 = 0.48e2*_t551;
  const double _t1127 = _t1126*_t120;
  const double _t1130 = _t1126*_t87;
  const double _t1147 = -_t146 + _t87*_t94;
  const double _t1157 = _t1*_t1126;
  const double _t1160 = 0.8e1*_t94;
  const double _t1161 = _t1*_t949;
  const double _t1164 = 0.2e1*_t634;
  const double _t1172 = _t1*_t525;
  const double _t1176 = 0.2e1*_t306;
  const double _t1187 = _t1*_t231;
  const double _t1188 = 0.36e2*_t1187;
  const double _t1189 = _t59 + _t633;
  const double _t1194 = 0.018341634259259259*_t707;
  const double _t1195 = _t292*_t43;
  const double _t1196 = 0.0027324942129629626*_t707;
  const double _t1197 = 0.011495444444444444*_t12;
  const double _t1198 = _t332*_t43;
  const double _t1199 = _t1102*_t120;
  const double _t1200 = _t552*_t87;
  const double _t1201 = _t1114*_t122;
  const double _t1202 = _t527*_t670;
  const double _t1203 = _t332*_t533;
  const double _t1204 = _t527*_t731;
  const double _t1205 = _t1114*_t99;
  const double _t1206 = _t292*_t533;
  const double _t1207 = _t293*_t533;
  const double _t1208 = _t527*_t667;
  const double _t1209 = _t1105*_t292;
  const double _t1210 = _t527*_t668;
  const double _t1211 = _t294*_t533;
  const double _t1212 = _t1105*_t332;
  const double _t1213 = pow(nb, -0.35e2 / 0.12e2);
  const double _t1214 = pow(nb, -0.5e1 / 0.2e1);
  const double _t1215 = pow(nb, -0.17e2 / 0.6e1);
  const double _t1216 = _t949 + _t950;
  const double _t1217 = (0.280e3 / 0.9e1)*_t675;
  const double _t1219 = (0.28e2 / 0.3e1)*_t300;
  const double _t1220 = _t10/(nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1221 = (0.3640e4 / 0.81e2)*_t1220;
  const double _t1225 = (_t106 * _t106 * _t106 * _t106);
  const double _t1227 = (_t295 * _t295);
  const double _t1229 = -_t549 - _t642;
  const double _t1232 = _t146 + _t529;
  const double _t1234 = _t685 + _t94*(0.4e1*na - 0.4e1*nb);
  const double _t1236 = 0.6e1*_t43 + _t94*(0.6e1*na - 0.6e1*nb);
  const double _t1246 = pow(nb, -0.13e2 / 0.6e1);
  const double _t1247 = _t1016*_t120;
  const double _t1250 = _t123*_t741;
  const double _t1257 = (0.140e3 / 0.27e2)*_t448;
  const double _t1262 = _t123*_t753;
  const double _t1280 = _t135*_t62;
  const double _t1288 = 0.3e1*_t135;
  const double _t1293 = _t124*_t580;
  const double _t1316 = 0.3e1*_t1187;
  const double _t1320 = _t134*_t810;
  const double _t1323 = _t135*_t94;
  const double _t1334 = (0.140e3 / 0.27e2)*_t674;
  const double _t1346 = (0.7e1 / 0.9e1)*_t156;
  const double _t1373 = 0.017243166666666667*_t141;
  const double _t1374 = 0.05502490277777778*_t189;
  const double _t1381 = _t12*_t189;
  const double _t1384 = _t12*_t141;
  const double _t1400 = _t103*_t898;
  const double _t1412 = 0.017243166666666667*_t290;
  const double _t1413 = 0.05502490277777778*_t320;
  const double _t1414 = (0.7e1 / 0.9e1)*_t299;
  const double _t1430 = _t409*_t916;
  const double _t1447 = 0.19808965000000001*_t75;
  const double _t1448 = 0.13396859999999999*na;
  const double _t1449 = 0.077594250000000003*_t49;
  const double _t1450 = 0.099044825000000003*_t75;
  const double _t1451 = 0.066984299999999997*na;
  const double _t1452 = 0.038797125000000002*_t49;
  const double _t1465 = (0.3e1 / 0.4e1)*_t12;
  const double _t1467 = _t430*_t944;
  const double _t1477 = 0.19808965000000001*_t118;
  const double _t1478 = 0.13396859999999999*nb;
  const double _t1479 = 0.077594250000000003*_t98;
  const double _t1480 = 0.099044825000000003*_t118;
  const double _t1481 = 0.066984299999999997*nb;
  const double _t1482 = 0.038797125000000002*_t98;
  const double _t1488 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1489 = (0.15e2 / 0.16e2)*_t1488;
  const double _t1493 = (0.15e2 / 0.8e1)*_t40;
  const double _t1494 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1496 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t1510 = pow(gbb, -0.7e1 / 0.2e1);
  const double _t1511 = (0.15e2 / 0.16e2)*_t1510;
  const double _t1515 = (0.1e1 / (gbb * gbb * gbb));
  double _hc0[15];
  XX(p, _t4, _t8, _hc0);
  double _hc1[15];
  XX(p, _t9, _t13, _hc1);
  double _hc2[70];
  YY(p, _t4, _t17, _t8, _t13, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t8, _t13, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t8, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t17, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t13, _hc7);
  double _hc8[15];
  XX(p, _t9, 0, _hc8);
  double _hc9[70];
  YY(p, 0, 0, 0, 0, _hc9);
  const double _t31 = _hc0[0] + _hc1[0];
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = ((_hc1[0]) * (_hc1[0]));
  const double _t38 = _t36 + _t37;
  const double _t55 = _hc4[5]*_t54;
  const double _t56 = _hc5[15]/(_t2 * _t2 * POW_1_3(_t2));
  const double _t57 = (0.4e1 / 0.3e1)*_t56;
  const double _t58 = _t16*_t57;
  const double _t63 = _hc3[35]*_t62 - _t53*_t55 - _t58;
  const double _t64 = _hc1[5]*_t61;
  const double _t65 = _hc6[1]*_t54;
  const double _t66 = _hc0[5]*_t62;
  const double _t67 = -_t53*_t65 + _t66;
  const double _t68 = _t64 + _t67;
  const double _t69 = 0.2e1*_hc1[0];
  const double _t71 = -_t65*_t70;
  const double _t72 = 0.2e1*_t66 + _t71;
  const double _t73 = _hc0[0]*_t72;
  const double _t74 = _t64*_t69 + _t73;
  const double _t76 = 0.019673958333333331*_t38;
  const double _t77 = 0.089312399999999986*_hc2[0];
  const double _t78 = 0.051729500000000005*_hc2[0];
  const double _t79 = 0.11022974999999997*_t31;
  const double _t80 = 0.1226175*_t31;
  const double _t81 = 0.00076815599999999987*_t38;
  const double _t82 = 0.033930583333333333*_t38;
  const double _t84 = 0.1284399583333333*_t31;
  const double _t85 = 0.065717391666666666*_t31;
  const double _t86 = 0.13205976666666666*_hc2[0];
  const double _t104 = _hc7[1]*_t103;
  const double _t107 = _hc3[35]*_t106 - _t102*_t104 - _t58;
  const double _t108 = _hc0[5]*_t106;
  const double _t109 = _hc8[1]*_t103;
  const double _t110 = _hc1[5]*_t105;
  const double _t111 = -_t102*_t109 + _t110;
  const double _t112 = _t108 + _t111;
  const double _t113 = 0.2e1*_hc0[0];
  const double _t115 = -_t109*_t114 + 0.2e1*_t110;
  const double _t116 = _hc1[0]*_t115;
  const double _t117 = _t108*_t113 + _t116;
  const double _t125 = _hc6[1]*_t124;
  const double _t126 = (0.1e1 / 0.2e1)*_t125;
  const double _t127 = _hc0[0]*_t125;
  const double _t128 = _hc4[5]*_t124;
  const double _t130 = _hc5[15]*_t14;
  const double _t131 = _t129*_t130;
  const double _t132 = (0.1e1 / 0.2e1)*_t131;
  const double _t133 = (0.1e1 / 0.2e1)*_t128 + _t132;
  const double _t136 = _hc8[1]*_t135;
  const double _t137 = (0.1e1 / 0.2e1)*_t136;
  const double _t138 = _hc1[0]*_t136;
  const double _t139 = _hc7[1]*_t135;
  const double _t140 = _t132 + (0.1e1 / 0.2e1)*_t139;
  const double _t149 = _hc3[35]*_t148;
  const double _t151 = _hc4[39]*_t150;
  const double _t152 = _hc3[55]*_t62 - _t151;
  const double _t153 = _t152*_t62;
  const double _t154 = _hc4[39]*_t62;
  const double _t155 = -_hc4[9]*_t150 + _t154;
  const double _t160 = _hc9[25]*_t159;
  const double _t161 = _t15*_t160;
  const double _t162 = _hc5[15]*_t16;
  const double _t165 = (0.16e2 / 0.9e1)*_t161 + _t162*_t164;
  const double _t166 = _hc4[5]*_t158 + _t149 - _t150*_t155 + _t153 + _t165;
  const double _t168 = _hc1[5]*_t167;
  const double _t170 = _hc1[9]*_t169;
  const double _t171 = _hc0[5]*_t148;
  const double _t172 = _hc6[6]*_t150;
  const double _t173 = -_t172;
  const double _t174 = _hc0[9]*_t62;
  const double _t175 = _t173 + _t174;
  const double _t176 = _t175*_t62;
  const double _t177 = _hc6[1]*_t158 + _t171 - _t172*_t62 + _t176;
  const double _t178 = _t168 + _t170 + _t177;
  const double _t179 = ((_hc1[5]) * (_hc1[5]));
  const double _t180 = 0.2e1*_t179;
  const double _t181 = _t67*_t72;
  const double _t183 = _hc6[1]*_t182;
  const double _t185 = _hc6[6]*_t184;
  const double _t186 = 0.2e1*_t171 + 0.2e1*_t176 + _t183 - _t185*_t62;
  const double _t187 = _hc0[0]*_t186;
  const double _t188 = _t168*_t69 + _t169*_t180 + _t170*_t69 + _t181 + _t187;
  const double _t190 = 0.016394965277777777*_t38;
  const double _t193 = 0.034486333333333334*_hc2[0];
  const double _t194 = 0.081744999999999998*_t31;
  const double _t196 = 0.055114874999999987*_t31;
  const double _t200 = 0.054764493055555558*_t31;
  const double _t201 = 0.067861166666666667*_t74;
  const double _t205 = 0.022620388888888888*_t38;
  const double _t207 = 0.053516649305555546*_t31;
  const double _t208 = 0.11004980555555556*_hc2[0];
  const double _t235 = _t227 + _t228 + _t229 + _t230 + _t234 - 0.00076815599999999987*_t36 - 0.00076815599999999987*_t37 + _t77;
  const double _t237 = _hc3[55]*_t106 - _hc7[36]*_t236;
  const double _t238 = _t237*_t62;
  const double _t239 = _hc3[35]*_t147 - _t106*_t151 + _t165 + _t238;
  const double _t240 = _hc8[6]*_t236;
  const double _t241 = _hc1[9]*_t105;
  const double _t242 = -_t240 + _t241;
  const double _t243 = _t242*_t61;
  const double _t244 = _hc1[5]*_t147;
  const double _t245 = _t106*_t174;
  const double _t246 = _hc0[5]*_t147 - _t106*_t172 + _t245;
  const double _t247 = _t243 - _t244 + _t246;
  const double _t249 = _hc1[0]*_hc1[5];
  const double _t250 = 0.2e1*_t111;
  const double _t251 = _t108*_t72;
  const double _t252 = _hc0[5]*_t248;
  const double _t253 = -_t106*_t185 + 0.2e1*_t245 + _t252;
  const double _t254 = _hc0[0]*_t253;
  const double _t255 = _t243*_t69 - _t248*_t249 + _t250*_t64 + _t251 + _t254;
  const double _t296 = _hc3[35]*_t295;
  const double _t297 = _t106*_t237;
  const double _t298 = -_hc7[2]*_t236 + _hc7[36]*_t106;
  const double _t302 = _hc7[1]*_t301 + _t165 - _t236*_t298 + _t296 + _t297;
  const double _t303 = _hc0[5]*_t295;
  const double _t305 = _hc0[9]*_t304;
  const double _t307 = _hc1[5]*_t306;
  const double _t308 = _t105*_t242;
  const double _t309 = _hc8[1]*_t301 - _t105*_t240 + _t307 + _t308;
  const double _t310 = _t303 + _t305 + _t309;
  const double _t311 = ((_hc0[5]) * (_hc0[5]));
  const double _t312 = _t304*_t311;
  const double _t313 = _t111*_t115;
  const double _t316 = _hc8[6]*_t315;
  const double _t317 = _hc8[1]*_t314 - _t105*_t316 + 0.2e1*_t307 + 0.2e1*_t308;
  const double _t318 = _hc1[0]*_t317;
  const double _t319 = _t113*_t303 + _t113*_t305 + 0.2e1*_t312 + _t313 + _t318;
  const double _t333 = _hc6[1]*_t123;
  const double _t336 = _t143*_t333;
  const double _t337 = _t144*_t333;
  const double _t338 = _hc0[0]*_t141;
  const double _t340 = (0.1e1 / 0.2e1)*_hc6[6]*_t123*_t62*_t7 - _t339*_t65;
  const double _t343 = _hc4[9]*_t342;
  const double _t345 = _hc9[25]*_t344;
  const double _t346 = (0.2e1 / 0.3e1)*_t345;
  const double _t347 = (0.2e1 / 0.3e1)*_t56;
  const double _t348 = _t129*_t347 + _t346;
  const double _t349 = (0.1e1 / 0.2e1)*_hc4[39]*_t123*_t62*_t7 - _t339*_t55 - _t343 - _t348;
  const double _t351 = _t350*_t65;
  const double _t352 = _hc6[6]*_t123*_t62*_t7 - _t351;
  const double _t353 = _hc0[0]*_t352;
  const double _t354 = _t126*_t72 + _t353;
  const double _t355 = (0.4e1 / 0.3e1)*_t345;
  const double _t356 = -_t129*_t57 - _t355;
  const double _t357 = _t24*_t356 + _t27*_t356 + _t30*_t356;
  const double _t363 = _hc8[6]*_t61;
  const double _t364 = _t362*_t363;
  const double _t365 = (0.1e1 / 0.2e1)*_hc7[36]*_t12*_t134*_t62 - _t348;
  const double _t366 = _hc1[0]*_t135;
  const double _t367 = _t363*_t366;
  const double _t368 = _t136*_t64;
  const double _t369 = _t367 + _t368;
  const double _t374 = _hc6[6]*_t124;
  const double _t375 = (0.1e1 / 0.2e1)*_t374;
  const double _t376 = _t106*_t375;
  const double _t377 = (0.1e1 / 0.2e1)*_hc4[39]*_t106*_t123*_t7 - _t348;
  const double _t378 = _hc0[0]*_t374;
  const double _t379 = _t106*_t378;
  const double _t380 = _t108*_t125;
  const double _t381 = _t379 + _t380;
  const double _t382 = _hc8[1]*_t134;
  const double _t385 = _t292*_t382;
  const double _t386 = _t293*_t382;
  const double _t387 = _hc1[0]*_t290;
  const double _t389 = (0.1e1 / 0.2e1)*_hc8[6]*_t105*_t12*_t134 - _t109*_t388;
  const double _t392 = _hc7[2]*_t391;
  const double _t393 = (0.1e1 / 0.2e1)*_hc7[36]*_t106*_t12*_t134 - _t104*_t388 - _t348 - _t392;
  const double _t395 = _hc8[6]*_t105*_t12*_t134 - _t109*_t394;
  const double _t396 = _hc1[0]*_t395;
  const double _t397 = _t115*_t137 + _t396;
  const double _t401 = _hc6[1]*_t400;
  const double _t402 = _hc6[1]*_t398;
  const double _t403 = _t402*_t7;
  const double _t404 = _hc0[0]*_t403;
  const double _t405 = (0.1e1 / 0.2e1)*_t404;
  const double _t407 = ((_hc6[1]) * (_hc6[1]));
  const double _t410 = _hc4[5]*_t7;
  const double _t412 = _t130*_t411;
  const double _t415 = -0.1e1 / 0.4e1*_hc9[25]*_t413*_t414 + (0.1e1 / 0.4e1)*_t412;
  const double _t416 = (0.1e1 / 0.4e1)*_hc4[9]*_t408*_t409 - _t399*_t410 - _t415;
  const double _t417 = (0.1e1 / 0.2e1)*_t412;
  const double _t418 = (0.1e1 / 0.2e1)*_hc9[25]*_t413*_t414 - _t417;
  const double _t419 = -_t415;
  const double _t423 = _hc8[1]*_t422;
  const double _t424 = _hc8[1]*_t420;
  const double _t425 = _hc1[0]*_t424;
  const double _t426 = _t12*_t425;
  const double _t427 = (0.1e1 / 0.2e1)*_t426;
  const double _t428 = ((_hc8[1]) * (_hc8[1]));
  const double _t431 = _hc7[1]*_t12;
  const double _t432 = (0.1e1 / 0.4e1)*_hc7[2]*_t429*_t430 - _t415 - _t421*_t431;
  const double _t441 = _hc4[39]*_t158;
  const double _t442 = _hc4[42]*_t150;
  const double _t443 = _hc4[58]*_t62 - _t442;
  const double _t444 = _hc4[58]*_t150;
  const double _t445 = _hc3[65]*_t62 - _t444;
  const double _t446 = _hc3[55]*_t148 - _t150*_t443 + _t441 + _t445*_t62;
  const double _t451 = _hc4[39]*_t148;
  const double _t452 = -_hc4[12]*_t150 + _hc4[42]*_t62;
  const double _t453 = _hc4[9]*_t158 - _t150*_t452 + _t443*_t62 + _t451;
  const double _t456 = _t162*_t455;
  const double _t457 = _hc9[25]/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t458 = (0.112e3 / 0.9e1)*_t15*_t457;
  const double _t459 = -_t456 - _t458;
  const double _t460 = _hc3[35]*_t440 - _hc4[5]*_t450 - _t150*_t453 + _t152*_t447 + _t155*_t182 + _t446*_t62 + _t459;
  const double _t462 = _hc1[12]*_t461;
  const double _t463 = _hc1[5]*_t439;
  const double _t464 = _hc1[9]*_t61;
  const double _t465 = _t167*_t464;
  const double _t467 = _t464*_t466;
  const double _t468 = _hc0[5]*_t440;
  const double _t469 = _hc6[6]*_t62;
  const double _t471 = _hc6[6]*_t148;
  const double _t472 = _hc6[10]*_t470 + _t471;
  const double _t473 = _hc6[6]*_t158;
  const double _t474 = _hc0[9]*_t148;
  const double _t475 = _hc6[10]*_t62;
  const double _t476 = _hc6[10]*_t150;
  const double _t477 = _hc0[12]*_t62;
  const double _t478 = -_t476 + _t477;
  const double _t479 = -_t150*_t475 + _t473 + _t474 + _t478*_t62;
  const double _t480 = _t479*_t62;
  const double _t481 = -_hc6[1]*_t450 - _t150*_t472 + _t175*_t447 + _t182*_t469 + _t468 + _t480;
  const double _t482 = _t462 + _t463 + _t465 + _t467 + _t481;
  const double _t483 = 0.6e1*_hc1[5];
  const double _t484 = _hc1[9]*_t461;
  const double _t485 = _t180*_t61;
  const double _t486 = 0.2e1*_t67;
  const double _t490 = -_hc6[1]*_t487 + _t175*_t489 - _t184*_t472 + 0.2e1*_t468 + _t469*_t488 + 0.2e1*_t480;
  const double _t491 = _hc0[0]*_t490 + _t167*_t485 + _t177*_t72 + _t186*_t486 + _t462*_t69 + _t463*_t69 + _t465*_t69 + _t466*_t485 + _t467*_t69 + _t483*_t484;
  const double _t493 = _hc3[35]*_t62;
  const double _t496 = 0.0091274155092592596*_t31;
  const double _t497 = 0.0075401296296296293*_t38;
  const double _t501 = 0.33068924999999993*_t178;
  const double _t504 = 0.018341634259259259*_hc2[0];
  const double _t509 = 0.031218045428240738*_t31;
  const double _t512 = 0.027248333333333333*_t31;
  const double _t514 = 0.0027324942129629626*_t38;
  const double _t515 = 0.011495444444444444*_hc2[0];
  const double _t523 = 0.027557437499999993*_t31;
  const double _t542 = _hc1[0]*_t64;
  const double _t544 = _t5*_t55;
  const double _t550 = _t16*_t56;
  const double _t555 = -_t42*_t549 - _t46*_t549 - _t47*_t549 - _t48*_t549 - 0.35724959999999994*_t550 + _t554;
  const double _t558 = _hc3[65]*_t106 - _hc7[56]*_t236;
  const double _t559 = _hc3[55]*_t147 - _t106*_t444 + _t558*_t62;
  const double _t560 = _hc4[58]*_t106*_t62;
  const double _t561 = _hc4[39]*_t147 - _t106*_t442 + _t560;
  const double _t562 = _hc3[35]*_t557 + _t106*_t441 + _t147*_t152 + _t148*_t237 - _t150*_t561 + _t459 + _t559*_t62;
  const double _t563 = _hc1[5]*_t556;
  const double _t564 = _hc8[10]*_t236;
  const double _t565 = _hc1[12]*_t105 - _t564;
  const double _t566 = _t169*_t565;
  const double _t567 = _t167*_t242;
  const double _t568 = _t248*_t464;
  const double _t569 = _hc0[5]*_t557;
  const double _t570 = _t106*_t474;
  const double _t572 = _hc6[10]*_t571;
  const double _t573 = _hc6[6]*_t147 + _t572;
  const double _t574 = _t106*_t476;
  const double _t575 = _t106*_t477;
  const double _t576 = _hc0[9]*_t147 - _t574 + _t575;
  const double _t577 = _t576*_t62;
  const double _t578 = _t106*_t473 + _t147*_t175 - _t150*_t573 + _t569 + _t570 + _t577;
  const double _t579 = _t563 + _t566 + _t567 - _t568 + _t578;
  const double _t582 = _hc1[0]*_t464;
  const double _t583 = _t179*_t61;
  const double _t584 = 0.2e1*_t241 - _t316;
  const double _t585 = _t169*_t584;
  const double _t586 = 0.2e1*_hc1[5];
  const double _t587 = _hc6[6]*_t106;
  const double _t588 = _t175*_t248 + _t182*_t587 - _t184*_t573 + 0.2e1*_t569 + 0.2e1*_t570 + 0.2e1*_t577;
  const double _t589 = _hc0[0]*_t588 + _t108*_t186 + _t168*_t250 + _t170*_t250 + _t246*_t72 + _t253*_t67 + _t563*_t69 + _t566*_t69 + _t567*_t69 - _t581*_t582 - _t581*_t583 + _t585*_t586;
  const double _t593 = _hc3[35]*_t106;
  const double _t611 = _hc0[0]*_t108;
  const double _t613 = _t10*_t104;
  const double _t619 = 11.6709*_t100*_t529 + _t101*_t615 - 4.5271866666666654*_t122*_t529 + _t210 + _t211 + _t212 + _t213 + _t214*_t614 + _t216*_t616 - _t221*_t617 - _t224*_t618 - 8.0438399999999994*_t529*_t99 - 0.11908319999999997*_t550 + _t554;
  const double _t620 = _hc4[39]*_t295;
  const double _t621 = _hc4[58]*_t304;
  const double _t622 = _t620 + _t621;
  const double _t623 = -_hc7[37]*_t236 + _hc7[56]*_t106;
  const double _t624 = _hc3[55]*_t295 + _hc7[36]*_t301 + _t106*_t558 - _t236*_t623;
  const double _t625 = -_hc3[35]*_t438 - _hc3[35]*_t95 + 0.4e1*_t1*_t237*_t94 - _t150*_t622 - _t456 - _t458 + _t62*_t624;
  const double _t626 = _hc0[5]*_t95;
  const double _t627 = _hc1[5]*_t95;
  const double _t628 = _hc0[5]*_t438;
  const double _t629 = _hc1[5]*_t438;
  const double _t630 = _t172*_t295;
  const double _t631 = _t304*_t476;
  const double _t632 = _hc0[9]*_t106;
  const double _t636 = _t242*_t248;
  const double _t637 = _hc1[9]*_t306;
  const double _t638 = _t105*_t565;
  const double _t639 = _hc8[6]*_t301 - _t105*_t564 + _t637 + _t638;
  const double _t640 = _t61*_t639;
  const double _t641 = _hc0[12]*_t635 + _t174*_t295 + _t248*_t632 - _t626 + _t627 - _t628 + _t629 - _t630 - _t631 - _t636 + _t640;
  const double _t643 = _hc1[0]*_t242;
  const double _t644 = 0.8e1*_hc1[5];
  const double _t645 = _t111*_t580;
  const double _t646 = 0.2e1*_hc0[5];
  const double _t647 = _t634*_t646 + _t71;
  const double _t648 = 0.4e1*_t111;
  const double _t649 = 0.2e1*_t108;
  const double _t650 = 0.2e1*_t309;
  const double _t651 = _hc6[10]*_t304;
  const double _t652 = 0.2e1*_hc0[12]*_t304*_t634 - _hc0[5]*_t209 - _hc0[5]*_t642 + 0.8e1*_hc0[9]*_t1*_t106*_t94 + 0.2e1*_hc0[9]*_t295*_t62 - _t184*_t651 - _t185*_t295;
  const double _t653 = _hc0[0]*_t652 + _t209*_t249 + _t243*_t648 + _t249*_t642 + _t253*_t649 + _t303*_t72 + _t305*_t647 - _t581*_t643 + _t64*_t650 + _t640*_t69 - _t644*_t645;
  const double _t673 = 0.2e1*_t237;
  const double _t677 = _hc7[36]*_t295;
  const double _t678 = -_hc7[3]*_t236 + _hc7[37]*_t106;
  const double _t679 = _hc7[2]*_t301 + _t106*_t623 - _t236*_t678 + _t677;
  const double _t680 = _hc3[35]*_t672 - _hc7[1]*_t676 + _t106*_t624 - _t236*_t679 + _t295*_t673 + _t298*_t314 + _t459;
  const double _t682 = _hc0[12]*_t681;
  const double _t683 = _hc0[5]*_t672;
  const double _t684 = _t295*_t632;
  const double _t687 = _t632*_t686;
  const double _t688 = _hc1[5]*_t671;
  const double _t689 = _hc8[6]*_t314;
  const double _t690 = _t242*_t306;
  const double _t692 = _hc8[6]*_t306;
  const double _t693 = _hc8[10]*_t691 + _t692;
  const double _t694 = _t105*_t639;
  const double _t695 = -_hc8[1]*_t676 + _t105*_t689 - _t236*_t693 + _t688 + 0.2e1*_t690 + _t694;
  const double _t696 = _t682 + _t683 + _t684 + _t687 + _t695;
  const double _t697 = 0.6e1*_hc0[5];
  const double _t698 = _hc0[9]*_t681;
  const double _t700 = _t311*_t699;
  const double _t701 = 0.2e1*_t311;
  const double _t702 = _t106*_t701;
  const double _t703 = _hc8[6]*_t105;
  const double _t704 = -0.560e3 / 0.27e2*_hc8[1]*_t675 + (0.112e3 / 0.9e1)*_t300*_t703 - _t315*_t693 + 0.2e1*_t688 + 0.4e1*_t690 + 0.2e1*_t694;
  const double _t705 = _hc1[0]*_t704 + _t106*_t700 + _t113*_t682 + _t113*_t683 + _t113*_t684 + _t113*_t687 + _t115*_t309 + _t250*_t317 + _t686*_t702 + _t697*_t698;
  const double _t733 = _hc4[42]*_t342;
  const double _t735 = _hc4[39]*_t734;
  const double _t736 = (0.1e1 / 0.2e1)*_hc4[58]*_t123*_t62*_t7 - _t733 - _t735;
  const double _t738 = _hc4[9]*_t737;
  const double _t739 = _hc4[12]*_t342;
  const double _t740 = (0.1e1 / 0.2e1)*_hc4[42]*_t123*_t62*_t7 - _hc4[9]*_t734 - _t739;
  const double _t742 = _hc4[5]*_t123;
  const double _t744 = _hc5[15]*_t129;
  const double _t746 = (0.10e2 / 0.3e1)*_t160 + _t744*_t745;
  const double _t747 = -_t150*_t740 - _t155*_t734 + _t451*_t743 + _t62*_t736 + _t738 + _t741*_t742 + _t746;
  const double _t748 = _hc6[6]*_t734;
  const double _t749 = _t124*_t471;
  const double _t750 = _t475*_t743 - _t748;
  const double _t751 = _t62*_t750;
  const double _t752 = _t333*_t741 - _t62*_t748 + (0.1e1 / 0.2e1)*_t749 + _t751;
  const double _t755 = _t333*_t753 - _t469*_t754 + _t749 + 0.2e1*_t751;
  const double _t756 = _hc0[0]*_t755 + _t126*_t186 + _t340*_t72 + _t352*_t67;
  const double _t757 = _t333*_t436;
  const double _t759 = _t333*_t434;
  const double _t761 = 0.044656199999999993*_t131;
  const double _t762 = -0.00076815599999999987*_t127 + 0.044656199999999993*_t128 + _t761;
  const double _t763 = (0.20e2 / 0.3e1)*_t160 + _t164*_t744;
  const double _t764 = _t24*_t763 + _t27*_t763 + _t30*_t763;
  const double _t765 = 0.089312399999999986*_t131 + _t764;
  const double _t766 = _hc7[36]*_t362;
  const double _t767 = _hc7[56]*_t362;
  const double _t768 = _t148*_t766 + _t470*_t767 + _t746;
  const double _t769 = _hc8[6]*_t167;
  const double _t770 = _hc8[10]*_t169;
  const double _t771 = _t362*_t769 + _t362*_t770;
  const double _t772 = _t169*_t586;
  const double _t773 = _hc8[6]*_t135;
  const double _t774 = _t136*_t168 + _t136*_t170 + _t366*_t769 + _t366*_t770 + _t772*_t773;
  const double _t775 = _t135*_t363;
  const double _t776 = -0.00076815599999999987*_t138 + 0.044656199999999993*_t139 + _t761;
  const double _t777 = _t123*_t587;
  const double _t778 = -_t106*_t748 + _t374*_t580 + _t572*_t743;
  const double _t779 = _t106*_t733;
  const double _t780 = _hc4[39]*_t124;
  const double _t781 = -_t106*_t735 + _t560*_t743 + _t580*_t780 + _t746 - _t779;
  const double _t782 = _t124*_t572 + _t147*_t374 - _t587*_t754;
  const double _t783 = _hc0[0]*_t782 + _t108*_t352 + _t126*_t253 + _t376*_t72;
  const double _t784 = _t134*_t363;
  const double _t787 = _hc8[6]*_t786;
  const double _t788 = _hc8[10]*_t105*_t135;
  const double _t789 = -_t787 + (0.1e1 / 0.2e1)*_t788;
  const double _t790 = -_hc8[6]*_t785 + _t61*_t789;
  const double _t791 = _hc7[37]*_t391;
  const double _t792 = -_hc7[36]*_t786 + (0.1e1 / 0.2e1)*_hc7[56]*_t106*_t12*_t134 - _t791;
  const double _t793 = _hc7[36]*_t785 + _t62*_t792 + _t746;
  const double _t794 = _hc8[6]*_t366;
  const double _t795 = _t111*_t135;
  const double _t796 = _t61*_t789;
  const double _t797 = 0.2e1*_t389;
  const double _t798 = _t136*_t243 - _t136*_t244 - _t147*_t794 + _t363*_t795 + _t64*_t797 + _t69*_t796;
  const double _t799 = _t620*_t743 + _t621*_t743 + _t746;
  const double _t800 = _t295*_t375;
  const double _t801 = _t651*_t743;
  const double _t802 = _t800 + _t801;
  const double _t803 = _hc0[0]*_t124;
  const double _t804 = _t125*_t303 + _t125*_t305 + _t295*_t378 + _t304*_t374*_t646 + _t651*_t803;
  const double _t805 = _t106*_t374;
  const double _t807 = _hc7[2]*_t806;
  const double _t808 = _hc7[3]*_t391;
  const double _t809 = -_hc7[2]*_t786 + (0.1e1 / 0.2e1)*_hc7[37]*_t106*_t12*_t134 - _t808;
  const double _t811 = _hc7[1]*_t134;
  const double _t812 = _t106*_t792 - _t236*_t809 - _t298*_t786 + _t362*_t677 + _t746 + _t807 + _t810*_t811;
  const double _t813 = _t135*_t692;
  const double _t814 = _t105*_t789;
  const double _t815 = -_t105*_t787 + _t382*_t810 + (0.1e1 / 0.2e1)*_t813 + _t814;
  const double _t818 = _hc8[6]*_t817;
  const double _t819 = -_t105*_t818 + _t382*_t816 + _t813 + 0.2e1*_t814;
  const double _t820 = _hc1[0]*_t819 + _t111*_t395 + _t115*_t389 + _t137*_t317;
  const double _t821 = _t382*_t670;
  const double _t823 = _t382*_t668;
  const double _t825 = 0.032109989583333325*_t402;
  const double _t826 = 0.027557437499999993*_t402;
  const double _t827 = _t143*_t402;
  const double _t828 = _t144*_t402;
  const double _t829 = 0.016965291666666667*_hc0[0];
  const double _t830 = 0.0098369791666666657*_hc0[0];
  const double _t831 = 0.00038407799999999994*_t402;
  const double _t833 = _t407*_t408;
  const double _t835 = -_t400*_t469 + _t65*_t834;
  const double _t836 = -_hc4[39]*_t400 + (0.1e1 / 0.4e1)*_hc4[42]*_t408*_t409;
  const double _t838 = (0.1e1 / 0.4e1)*_hc4[12]*_t837 - _hc4[9]*_t400;
  const double _t839 = -0.1e1 / 0.3e1*_t345*_t414 + (0.1e1 / 0.3e1)*_t411*_t56;
  const double _t840 = -_t150*_t838 - _t343*_t408 + _t55*_t834 + _t62*_t836 + _t839;
  const double _t843 = (0.2e1 / 0.3e1)*_t398*_t65 - _t469*_t842;
  const double _t844 = _hc0[0]*_t843 + _t125*_t352 - _t401*_t72;
  const double _t845 = -_t346*_t414 + _t347*_t411;
  const double _t846 = _t24*_t845 + _t27*_t845 + _t30*_t845;
  const double _t847 = _t24*_t839 + _t27*_t839 + _t30*_t839;
  const double _t848 = _hc9[25]*_t413;
  const double _t849 = _t414*_t848;
  const double _t850 = -_t355*_t414 + _t411*_t57;
  const double _t851 = _t24*_t850 + _t27*_t850 + _t30*_t850;
  const double _t852 = 0.044656199999999993*_t849;
  const double _t855 = 0.044656199999999993*_t412;
  const double _t856 = 0.00038407799999999994*_t424;
  const double _t857 = _hc1[0]*_t12;
  const double _t858 = _t856*_t857;
  const double _t859 = 0.032109989583333325*_t424;
  const double _t861 = 0.027557437499999993*_t424;
  const double _t863 = 0.030654375000000001*_t424;
  const double _t865 = 0.016429347916666667*_t424;
  const double _t868 = _t428*_t867;
  const double _t869 = 0.00038407799999999994*_t868;
  const double _t872 = _t363*_t422;
  const double _t873 = -_hc7[36]*_t422 + (0.1e1 / 0.4e1)*_hc7[37]*_t429*_t430;
  const double _t874 = _t62*_t873 + _t839;
  const double _t877 = _hc1[0]*_t876;
  const double _t878 = _t12*_t424;
  const double _t879 = (0.1e1 / 0.2e1)*_t878;
  const double _t880 = _hc8[1]*_hc8[6]*_t429*_t430*_t61 - _t363*_t877 - _t64*_t879;
  const double _t881 = _hc0[0]*_t7;
  const double _t882 = _t831*_t881;
  const double _t885 = _t403*_t98;
  const double _t886 = _t118*_t403;
  const double _t887 = _t407*_t837;
  const double _t888 = 0.00038407799999999994*_t887;
  const double _t889 = _t400*_t587;
  const double _t890 = _t106*_t836 + _t839;
  const double _t891 = _hc0[0]*_t842;
  const double _t892 = (0.1e1 / 0.2e1)*_t403;
  const double _t893 = _hc6[1]*_hc6[6]*_t106*_t408*_t409 - _t108*_t892 - _t587*_t891;
  const double _t897 = _t428*_t429;
  const double _t899 = _t109*_t898 - _t422*_t703;
  const double _t900 = -_hc7[2]*_t422 + (0.1e1 / 0.4e1)*_hc7[3]*_t429*_t430;
  const double _t901 = _t104*_t898 + _t106*_t873 - _t236*_t900 - _t392*_t429 + _t839;
  const double _t902 = (0.2e1 / 0.3e1)*_t109*_t420 - _t703*_t876;
  const double _t903 = _hc1[0]*_t902 - _t115*_t423 + _t136*_t395;
  const double _t907 = _hc6[1]*_t906;
  const double _t908 = _hc6[1]*_t904;
  const double _t909 = _t881*_t908;
  const double _t910 = (0.3e1 / 0.4e1)*_t909;
  const double _t913 = _t407*_t912;
  const double _t914 = _t409*_t913;
  const double _t915 = (0.3e1 / 0.4e1)*_t914;
  const double _t918 = _t130*_t917;
  const double _t920 = _t848*_t919;
  const double _t921 = (0.3e1 / 0.8e1)*_t918 - 0.3e1 / 0.8e1*_t920;
  const double _t922 = -_hc4[9]*_t409*_t916 + _t410*_t905 + _t743*_t838 + _t921;
  const double _t923 = (0.3e1 / 0.4e1)*_t918;
  const double _t924 = (0.3e1 / 0.4e1)*_t920;
  const double _t925 = _t923 - _t924;
  const double _t926 = _t24*_t925 + _t27*_t925 + _t30*_t925;
  const double _t927 = _t24*_t921 + _t27*_t921 + _t30*_t921;
  const double _t928 = (0.3e1 / 0.2e1)*_t918;
  const double _t929 = (0.3e1 / 0.2e1)*_t920;
  const double _t930 = _t928 - _t929;
  const double _t931 = 0.3e1*_t918;
  const double _t932 = 0.3e1*_t920;
  const double _t936 = _hc8[1]*_t935;
  const double _t937 = _hc8[1]*_t933;
  const double _t938 = _t857*_t937;
  const double _t939 = (0.3e1 / 0.4e1)*_t938;
  const double _t941 = _t428*_t940;
  const double _t942 = _t430*_t941;
  const double _t943 = (0.3e1 / 0.4e1)*_t942;
  const double _t945 = -_hc7[2]*_t430*_t944 + _t362*_t900 + _t431*_t934 + _t921;
  const double _t952 = _hc4[39]*_t450;
  const double _t953 = _hc4[42]*_t158;
  const double _t954 = _hc4[58]*_t148;
  const double _t955 = _hc4[44]*_t150;
  const double _t956 = _hc4[60]*_t62 - _t955;
  const double _t957 = _hc4[60]*_t150;
  const double _t958 = _hc4[67]*_t62 - _t957;
  const double _t959 = -_t150*_t956 + _t62*_t958 + _t953 + _t954;
  const double _t960 = _hc4[58]*_t158;
  const double _t961 = _hc4[67]*_t150;
  const double _t965 = _hc4[42]*_t148;
  const double _t969 = (0.6832e4 / 0.81e2)*_hc9[25]*_t15/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.3640e4 / 0.81e2)*_t162/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t970 = _hc3[35]*_t951 + _hc4[5]*_t968 - _t150*(_hc4[39]*_t440 - _hc4[9]*_t450 - _t150*(_hc4[12]*_t158 - _t150*(-_hc4[14]*_t150 + _hc4[44]*_t62) + _t62*_t956 + _t965) + _t182*_t452 + _t443*_t447 + _t62*_t959) + _t152*_t963 - _t155*_t964 + _t446*_t962 + _t453*_t966 + _t62*(_hc3[55]*_t440 - _t150*_t959 + _t182*_t443 + _t445*_t447 + _t62*(_hc3[65]*_t148 - _t150*_t958 + _t62*(_hc3[69]*_t62 - _t961) + _t960) - _t952) + _t969;
  const double _t971 = _hc0[5]*_t951;
  const double _t972 = -_hc1[5]*_t951;
  const double _t974 = _hc1[14]*_t973;
  const double _t976 = _hc1[9]*_t975;
  const double _t978 = _t464*_t977;
  const double _t979 = _t439*_t464;
  const double _t981 = _hc1[9]*_t980;
  const double _t984 = _hc1[12]*_t169;
  const double _t985 = _t983*_t984;
  const double _t986 = _t466*_t984;
  const double _t987 = _t167*_t984;
  const double _t988 = _hc6[6]*_t440;
  const double _t989 = _hc6[10]*_t148;
  const double _t990 = _hc6[13]*_t470 + _t989;
  const double _t991 = 0.2e1*_t62*_t989 + _t62*_t990 + _t988;
  const double _t992 = _hc6[6]*_t450;
  const double _t993 = _hc0[9]*_t440;
  const double _t994 = _hc6[10]*_t158;
  const double _t995 = _hc0[12]*_t148;
  const double _t996 = _hc6[13]*_t150;
  const double _t997 = _hc0[14]*_t62;
  const double _t998 = _t62*(-_t150*_t990 + _t182*_t475 + _t447*_t478 + _t62*(-_t62*_t996 + _t62*(-_t996 + _t997) + _t994 + _t995) - _t992 + _t993);
  const double _t999 = _hc6[1]*_t968 - _t150*_t991 + _t175*_t963 - _t469*_t964 + _t472*_t966 + _t479*_t962 + _t971 + _t972 + _t974 + _t976 + _t978 + 0.2e1*_t979 + _t981 + _t985 + _t986 + _t987 + _t998;
  const double _t1000 = _t170*_t483;
  const double _t1001 = _hc0[0]*((0.7280e4 / 0.81e2)*_hc6[1]*_t967 + 0.6e1*_t148*_t479 + (0.56e2 / 0.3e1)*_t157*_t472 + 0.6e1*_t175*_t440 - _t184*_t991 - 0.560e3 / 0.9e1*_t449*_t469 + 0.2e1*_t971 + 0.2e1*_t998) + 0.4e1*_hc1[0]*_t979 + _hc1[12]*_t644*_t973 + 0.6e1*((_hc1[9]) * (_hc1[9]))*_t973 + _t1000*_t466 + _t1000*_t983 + 0.6e1*_t168*_t170 + 0.3e1*_t177*_t186 + _t180*_t975 + _t180*_t980 + 0.4e1*_t439*_t583 + _t481*_t72 + _t485*_t977 + 0.3e1*_t490*_t67 + _t69*_t972 + _t69*_t974 + _t69*_t976 + _t69*_t978 + _t69*_t981 + _t69*_t985 + _t69*_t986 + _t69*_t987;
  const double _t1003 = 0.036331111111111106*_t31;
  const double _t1004 = 0.041336156249999992*_t31;
  const double _t1007 = 0.0031879099151234567*_t38;
  const double _t1008 = 0.015327259259259257*_hc2[0];
  const double _t1010 = 0.021398573302469137*_hc2[0];
  const double _t1012 = _t169*_t179;
  const double _t1013 = 0.010053506172839505*_t38;
  const double _t1014 = 0.010648651427469137*_t31;
  const double _t1015 = 0.049428571928047831*_t31;
  const double _t1036 = 0.0092178719999999985*_hc1[0];
  const double _t1038 = _t155*_t54;
  const double _t1039 = _t1038*_t5;
  const double _t1046 = _t162*_t163;
  const double _t1051 = _t1045*_t42 + _t1045*_t46 + _t1045*_t47 + _t1045*_t48 + 1.6671647999999999*_t1046 + _t1050 + 0.95266559999999978*_t161;
  const double _t1053 = _hc4[67]*_t106*_t62;
  const double _t1054 = _hc4[58]*_t147 + _t1053 - _t106*_t957;
  const double _t1055 = _hc3[69]*_t106 - _hc7[66]*_t236;
  const double _t1057 = _hc4[39]*_t557;
  const double _t1058 = _t106*_t954;
  const double _t1059 = _hc4[60]*_t106*_t62;
  const double _t1060 = _hc3[35]*_t1052 + _t1056*_t152 - _t106*_t952 + _t147*_t446 - _t150*(_t1054*_t62 + _t1057 + _t1058 + _t106*_t953 + _t147*_t443 - _t150*(_hc4[42]*_t147 + _t1059 - _t106*_t955)) + _t182*_t561 + _t237*_t440 + _t447*_t559 + _t62*(_hc3[55]*_t557 - _t1054*_t150 + _t106*_t960 + _t147*_t445 + _t148*_t558 + _t62*(_hc3[65]*_t147 + _t1055*_t62 - _t106*_t961)) + _t969;
  const double _t1061 = _hc0[5]*_t1052;
  const double _t1062 = -_hc1[5]*_t1052;
  const double _t1063 = _hc1[9]*_t147;
  const double _t1064 = _t464*_t556;
  const double _t1066 = _t1065*_t464;
  const double _t1067 = _t106*_t993;
  const double _t1068 = _t242*_t439;
  const double _t1069 = _hc8[13]*_t236;
  const double _t1070 = _hc1[14]*_t105 - _t1069;
  const double _t1071 = _t1070*_t461;
  const double _t1072 = _t565*_t61;
  const double _t1073 = _t1072*_t466;
  const double _t1074 = _t1072*_t167;
  const double _t1075 = _hc6[6]*_t557;
  const double _t1076 = _t106*_t989;
  const double _t1077 = _hc6[13]*_t571;
  const double _t1078 = _hc6[10]*_t147 + _t1077;
  const double _t1079 = _t1075 + _t1076 + _t1078*_t62 + _t147*_t475;
  const double _t1080 = _hc0[9]*_t557;
  const double _t1081 = _t62*(_t106*_t994 + _t106*_t995 - _t1078*_t150 + _t1080 + _t147*_t478 + _t62*(_hc0[12]*_t147 - _t106*_t996 + _t106*_t997));
  const double _t1082 = _t1056*_t175 - _t106*_t992 + _t1061 + _t1062 - _t1063*_t167 - _t1063*_t466 + _t1064 + _t1066 + _t1067 + _t1068 + _t1071 + _t1073 + _t1074 - _t1079*_t150 + _t1081 + _t147*_t479 + _t182*_t573 + _t447*_t576 - _t982*_t984;
  const double _t1083 = _hc1[0]*_hc1[9]*_t248;
  const double _t1084 = _t179*_t248;
  const double _t1086 = _hc1[0]*_t1085;
  const double _t1087 = _hc1[5]*_t580;
  const double _t1088 = 0.2e1*_t64;
  const double _t1089 = _t1088*_t584;
  const double _t1090 = 0.2e1*_t246;
  const double _t1091 = _hc0[0]*(0.2e1*_t1061 + 0.2e1*_t1067 - _t1079*_t184 + 0.2e1*_t1081 + 0.4e1*_t175*_t557 + _t248*_t479 - _t487*_t587 + _t488*_t573 + _t489*_t576) + _t1062*_t69 + _t1064*_t69 + _t1065*_t485 + _t1066*_t69 + _t1068*_t69 + _t1071*_t69 + _t1073*_t69 + _t1074*_t69 + _t108*_t490 - _t1083*_t167 - _t1083*_t466 - _t1084*_t167 - _t1084*_t466 - _t1086*_t984 - 0.36e2*_t1087*_t170 + _t1089*_t167 + _t1089*_t466 + _t1090*_t186 + _t177*_t253 + 0.6e1*_t242*_t484 + _t250*_t462 + _t250*_t463 + _t250*_t465 + _t250*_t467 + _t461*_t483*_t565 + _t485*_t556 + _t486*_t588 + _t578*_t72;
  const double _t1118 = -0.0046089359999999992*_hc1[0]*_t243 + 0.53587439999999997*_hc3[35]*_t580 - 0.35724959999999994*_hc4[39]*_t106*_t5*_t54 + 20.372339999999994*_t1020*_t122 + 36.197279999999999*_t1020*_t99 + _t1050 - 0.0046089359999999992*_t111*_t64 + 36.197279999999999*_t1114*_t50 + 20.372339999999994*_t1114*_t89 - 52.519049999999993*_t1115 - 5.6028420000000008*_t1116 - 5.6028420000000008*_t1117 + 0.47633279999999989*_t161 + 0.26793719999999999*_t238 + 0.0092178719999999985*_t249*_t580 - 0.0023044679999999996*_t251 - 0.0023044679999999996*_t254;
  const double _t1128 = 0.0015363119999999997*_hc0[0];
  const double _t1129 = 0.0015363119999999997*_hc1[0];
  const double _t1131 = _t103*_t298;
  const double _t1132 = _t10*_t1131;
  const double _t1133 = _hc4[58]*_t295;
  const double _t1134 = _hc4[67]*_t304;
  const double _t1135 = _t1133 + _t1134;
  const double _t1136 = -_hc7[57]*_t236 + _hc7[66]*_t106;
  const double _t1137 = _hc3[65]*_t295 + _hc7[56]*_t301 + _t1055*_t106 - _t1136*_t236;
  const double _t1138 = _hc4[42]*_t295;
  const double _t1139 = _hc4[60]*_t304;
  const double _t1140 = _hc3[35]*_t950 + _t969;
  const double _t1141 = _t1140 + _t148*_t624 - _t150*(-_hc4[39]*_t438 - _hc4[39]*_t95 + 0.4e1*_hc4[58]*_t1*_t106*_t94 + _t1135*_t62 - _t150*(_t1138 + _t1139)) - _t152*_t438 - _t152*_t95 + _t158*_t622 + _t248*_t559 + _t557*_t673 + _t62*(-_hc3[55]*_t438 - _hc3[55]*_t95 + 0.4e1*_t1*_t558*_t94 - _t1135*_t150 + _t1137*_t62);
  const double _t1142 = _hc1[12]*_t306 + _hc8[10]*_t301 - _t105*_t1069 + _t105*_t1070;
  const double _t1143 = _t1142*_t169;
  const double _t1144 = _t62*(0.4e1*_hc0[12]*_t1*_t106*_t94 + _hc0[12]*_t295*_t62 + _hc0[14]*_t304*_t634 - _hc0[9]*_t438 - _hc0[9]*_t95 - _t295*_t476 - _t304*_t996);
  const double _t1145 = _t167*_t639;
  const double _t1146 = 0.2e1*_t242;
  const double _t1148 = _hc0[12]*_t304;
  const double _t1149 = _t1147*_t1148;
  const double _t1150 = _t295*_t474;
  const double _t1151 = _t106*_t1080;
  const double _t1152 = _hc1[9]*_t1048;
  const double _t1153 = _hc6[6]*_t95;
  const double _t1154 = _hc6[10]*_t106*_t248 + _hc6[13]*_t635 - _hc6[6]*_t438 - _t1153 + _t295*_t475;
  const double _t1155 = _hc0[5]*_t950 - _hc1[5]*_t950;
  const double _t1156 = -_t1072*_t581 + _t1143 + _t1144 + _t1145 + _t1146*_t556 + _t1149 + _t1150 + 0.2e1*_t1151 + 0.8e1*_t1152 - _t1154*_t150 + _t1155 - _t175*_t438 - _t175*_t95 + _t209*_t464 + _t248*_t576 + _t295*_t473 + _t304*_t994 + _t464*_t642;
  const double _t1158 = -_t1157*_t249;
  const double _t1159 = 0.16e2*_hc1[0];
  const double _t1162 = _hc8[10]*_t105;
  const double _t1163 = _hc0[9]*_t634;
  const double _t1165 = _hc0[5]*_t1157;
  const double _t1166 = _hc6[6]*_t295;
  const double _t1167 = _hc0[0]*(0.2e1*_t1144 + 0.2e1*_t1149 + 0.2e1*_t1150 + 0.4e1*_t1151 - _t1154*_t184 + _t1165 + _t1166*_t182 - _t175*_t209 - _t175*_t642 + _t182*_t651 + _t576*_t581) + 0.16e2*_t1048*_t179 - _t1072*_t1159*_t580 + _t1090*_t253 + _t1143*_t69 + _t1145*_t69 + _t1146*_t585 + _t1152*_t1159 + _t1158 + _t1160*_t582 + _t1160*_t583 + _t1161*_t582 + _t1161*_t583 + _t168*_t650 + _t170*_t650 + _t186*_t303 + _t305*(_t1147*_t646 + _t1164*(_t1163 + _t173) + _t183 - _t185*_t634) - 0.16e2*_t464*_t645 + 0.4e1*_t556*_t643 + _t563*_t648 + _t566*_t648 + _t567*_t648 - 0.16e2*_t580*_t584*_t64 + _t588*_t649 + _t652*_t67 + _t72*(_hc0[12]*_t304*_t634 + 0.4e1*_hc0[9]*_t1*_t106*_t94 + _hc0[9]*_t295*_t62 - _t626 - _t628 - _t630 - _t631) + _t772*(-_t1162*_t315 + 0.2e1*_t637 + 0.2e1*_t638 + _t689);
  const double _t1168 = _hc7[56]*_t295;
  const double _t1169 = -_hc7[38]*_t236 + _hc7[57]*_t106;
  const double _t1170 = _hc7[37]*_t301 + _t106*_t1136 + _t1168 - _t1169*_t236;
  const double _t1171 = _hc3[55]*_t672 - _hc7[36]*_t676 + _t106*_t1137 - _t1170*_t236 + _t314*_t623 + _t558*_t699;
  const double _t1173 = _hc4[39]*_t672;
  const double _t1174 = _t106*_t1133;
  const double _t1175 = _hc3[35]*_t605 + _t1140 + _t1171*_t62 - _t1172*_t237 - _t150*(_t106*_t1135 + _t1173 + 0.2e1*_t1174) - _t237*_t437 + _t624*_t982;
  const double _t1177 = _hc8[10]*_t306;
  const double _t1178 = _hc8[13]*_t691 + _t1177;
  const double _t1179 = _hc1[9]*_t671 - _hc8[6]*_t676 + _t105*_t1142 + _t1162*_t314 + _t1176*_t565 - _t1178*_t236;
  const double _t1180 = _t1179*_t61;
  const double _t1181 = _hc0[14]*_t681;
  const double _t1182 = _t174*_t672;
  const double _t1183 = _t575*_t686;
  const double _t1184 = _hc0[9]*_t295;
  const double _t1185 = _hc0[5]*_t605 - _hc1[5]*_t605 + _t1148*_t982 + _t1155 + _t1172*_t242 - _t1172*_t632 + _t1180 + _t1181*_t634 + _t1182 + _t1183 + _t1184*_t982 - _t172*_t672 + _t242*_t437 - _t295*_t574 + _t295*_t575 - _t437*_t632 - _t574*_t686 - _t639*_t982 - _t681*_t996;
  const double _t1186 = _hc1[5]*_t549;
  const double _t1190 = _hc6[13]*_t681;
  const double _t1191 = _hc6[10]*_t106;
  const double _t1192 = _t1191*_t184;
  const double _t1193 = _hc0[0]*(_hc0[5]*_t949 + _t1085*_t1148 + _t1085*_t1184 + _t1164*_t1181 + _t1165 + 0.2e1*_t1182 + 0.2e1*_t1183 - _t1188*_t632 - _t1190*_t184 - _t1192*_t295 - _t1192*_t686 - _t185*_t672 - _t549*_t632 + _t575*_t699) + _hc1[5]*_t111*_t1188 - _t1*_t1186*_t309 + 0.3e1*_t108*_t652 - _t1086*_t639 + _t1088*_t695 + _t111*_t1186 + 0.6e1*_t111*_t640 + _t1158 + _t1180*_t69 + _t1188*_t643 - 0.24e2*_t242*_t645 + 0.6e1*_t243*_t309 - _t249*_t949 + 0.3e1*_t253*_t303 + 0.3e1*_t305*(0.2e1*_t1163*_t1189 - _t1189*_t185 + _t252) + _t549*_t643 + _t647*_t682 + _t683*_t72 + _t684*_t72 + _t687*_t72;
  const double _t1218 = _hc7[37]*_t295;
  const double _t1222 = _hc3[35]*_t1216 + _hc7[1]*_t1221 + _t106*_t1171 - _t1217*_t298 + _t1219*_t679 - _t236*(-_hc7[2]*_t676 + _hc7[36]*_t672 + _t106*_t1170 - _t236*(_hc7[3]*_t301 + _t106*_t1169 + _t1218 - _t236*(_hc7[38]*_t106 - _hc7[4]*_t236)) + _t314*_t678 + _t623*_t699) + 0.3e1*_t237*_t672 + 0.3e1*_t295*_t624 + _t969;
  const double _t1223 = _hc0[5]*_t1216;
  const double _t1224 = -_hc1[5]*_t1216;
  const double _t1226 = _hc0[14]*_t1225;
  const double _t1228 = _hc0[9]*_t1227;
  const double _t1230 = _t1229*_t632;
  const double _t1231 = _t632*_t672;
  const double _t1233 = _t1148*_t1232;
  const double _t1235 = _t1148*_t1234;
  const double _t1237 = _t1148*_t1236;
  const double _t1238 = _t242*_t671;
  const double _t1239 = _t306*_t639;
  const double _t1240 = _hc8[6]*_t671;
  const double _t1241 = 0.2e1*_t105*_t1177 + _t105*_t1178 + _t1240;
  const double _t1242 = _t105*_t1179;
  const double _t1243 = _hc8[1]*_t1221 + _t1184*_t686 - _t1217*_t703 + _t1219*_t693 + _t1223 + _t1224 + _t1226 + _t1228 + _t1230 + 0.2e1*_t1231 + _t1233 + _t1235 + _t1237 + 0.3e1*_t1238 + 0.3e1*_t1239 - _t1241*_t236 + _t1242;
  const double _t1244 = _t305*_t697;
  const double _t1245 = _hc0[0]*_hc0[9]*_t686*_t699 + 0.4e1*_hc0[0]*_t1231 + 0.8e1*_hc0[12]*_hc0[5]*_t1225 + 0.6e1*((_hc0[9]) * (_hc0[9]))*_t1225 + _hc1[0]*((0.7280e4 / 0.81e2)*_hc8[1]*_t1220 + 0.2e1*_t1224 + 0.6e1*_t1238 + 0.6e1*_t1239 - _t1241*_t315 + 0.2e1*_t1242 + (0.56e2 / 0.3e1)*_t300*_t693 - 0.560e3 / 0.9e1*_t675*_t703) + 0.4e1*_t106*_t311*_t672 + 0.3e1*_t111*_t704 + _t113*_t1223 + _t113*_t1226 + _t113*_t1228 + _t113*_t1230 + _t113*_t1233 + _t113*_t1235 + _t113*_t1237 + _t115*_t695 + _t1227*_t701 + _t1229*_t702 + _t1232*_t1244 + _t1234*_t1244 + _t1236*_t1244 + 0.3e1*_t309*_t317 + _t686*_t700;
  const double _t1248 = 0.0092178719999999985*_hc0[0];
  const double _t1249 = _hc4[42]*_t737;
  const double _t1251 = _hc4[39]*_t1250;
  const double _t1252 = _hc4[44]*_t342;
  const double _t1253 = _hc4[42]*_t734;
  const double _t1254 = (0.1e1 / 0.2e1)*_hc4[60]*_t123*_t62*_t7 - _t1252 - _t1253;
  const double _t1255 = _hc4[60]*_t342;
  const double _t1256 = _hc4[58]*_t734;
  const double _t1258 = (0.476e3 / 0.27e2)*_t457;
  const double _t1259 = (0.140e3 / 0.27e2)*_t454*_t744;
  const double _t1260 = _t1258 + _t1259;
  const double _t1261 = (0.1e1 / 0.2e1)*_hc4[39]*_t123*_t440*_t7 - 0.140e3 / 0.27e2*_hc4[9]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.28e2 / 0.9e1)*_t123*_t155*_t156 - _t1257*_t742 - _t1260 + 0.2e1*_t148*_t736 - _t150*(_hc4[12]*_t737 + _hc4[9]*_t1250 + _t1254*_t62 - _t150*(-_hc4[12]*_t734 - _hc4[14]*_t342 + (0.1e1 / 0.2e1)*_hc4[44]*_t123*_t62*_t7) - _t452*_t734 + _t743*_t965) + (0.56e2 / 0.9e1)*_t156*_t5*_t740 - _t453*_t734 + _t62*(_t1249 + _t1251 - _t1254*_t150 - _t443*_t734 + _t62*((0.1e1 / 0.2e1)*_hc4[67]*_t123*_t62*_t7 - _t1255 - _t1256) + _t743*_t954);
  const double _t1263 = _hc6[6]*_t1250;
  const double _t1264 = _hc6[10]*_t734;
  const double _t1265 = _t62*(_t1263 - _t475*_t734 + _t62*((0.1e1 / 0.2e1)*_hc6[13]*_t123*_t62*_t7 - _t1264) + _t743*_t989);
  const double _t1266 = -_t1257*_t333 + _t1262*_t469 + _t1265 + _t447*_t750 - _t472*_t734 + _t743*_t988;
  const double _t1267 = 0.2e1*_t340;
  const double _t1268 = _hc0[0]*((0.56e2 / 0.9e1)*_t123*_t156*_t469 + _t124*_t988 + 0.2e1*_t1265 - 0.280e3 / 0.27e2*_t333*_t448 - _t472*_t754 + _t489*_t750) + _t126*_t490 + _t1267*_t186 + _t177*_t352 + _t486*_t755 + _t72*_t752;
  const double _t1269 = _hc4[9]*_t341;
  const double _t1270 = _t333*_t947;
  const double _t1271 = _t333*_t409;
  const double _t1272 = _t123*_t55;
  const double _t1273 = _t124*_t154;
  const double _t1274 = _t125*_t72;
  const double _t1275 = _t129*_t56;
  const double _t1276 = -0.17862479999999997*_t1275 - 0.17862479999999997*_t345;
  const double _t1277 = -_t455*_t744 - 0.952e3 / 0.27e2*_t457;
  const double _t1278 = _t1277*_t24 + _t1277*_t27 + _t1277*_t30;
  const double _t1279 = -0.35724959999999994*_t1275 + _t1278 - 0.35724959999999994*_t345;
  const double _t1281 = -_t1258 - _t1259;
  const double _t1282 = _hc7[56]*_t1280*_t148 + _t1281 + _t440*_t766 + _t62*(_hc7[66]*_t362*_t470 + _t148*_t767);
  const double _t1283 = _hc8[6]*_t439;
  const double _t1284 = _hc8[13]*_t461;
  const double _t1285 = _hc8[10]*_t61;
  const double _t1286 = _t1285*_t362;
  const double _t1287 = _t1283*_t362 + _t1284*_t362 + _t1286*_t167 + _t1286*_t466;
  const double _t1289 = 0.3e1*_t773;
  const double _t1290 = _t1285*_t366;
  const double _t1291 = _hc1[5]*_hc8[10]*_t1288*_t461 + _t1088*_t135*_t769 + _t1088*_t466*_t773 + _t1283*_t366 + _t1284*_t366 + _t1289*_t484 + _t1290*_t167 + _t1290*_t466 + _t136*_t462 + _t136*_t463 + _t136*_t465 + _t136*_t467;
  const double _t1292 = _hc7[36]*_t1280;
  const double _t1294 = _t1057*_t743 + _t1058*_t743 + _t106*_t1249 + _t106*_t1251 + _t1281 + _t147*_t736 - _t150*(_hc4[42]*_t1293 + _t1059*_t743 - _t106*_t1252 - _t106*_t1253) - _t561*_t734 + _t62*(_hc4[58]*_t1293 + _t1053*_t743 - _t106*_t1255 - _t106*_t1256);
  const double _t1295 = _t62*(_hc6[10]*_t1293 - _t106*_t1264 + _t1077*_t743);
  const double _t1296 = _t106*_t1263 + _t1075*_t743 + _t1076*_t743 + _t1295 + _t147*_t750 - _t573*_t734;
  const double _t1297 = _hc0[0]*(_t1075*_t124 + _t1076*_t124 + _t1262*_t587 + 0.2e1*_t1295 + _t248*_t750 - _t573*_t754) + _t108*_t755 + _t126*_t588 + _t186*_t376 + _t246*_t352 + _t253*_t340 + _t67*_t782 + _t72*_t778;
  const double _t1298 = _t106*_t780;
  const double _t1299 = -0.059541599999999986*_t1275 - 0.059541599999999986*_t345;
  const double _t1300 = -0.11908319999999997*_t1275 + _t1278 - 0.11908319999999997*_t345;
  const double _t1301 = _hc7[56]*_t785;
  const double _t1302 = -_hc7[56]*_t786 - _hc7[57]*_t391 + (0.1e1 / 0.2e1)*_hc7[66]*_t106*_t12*_t134;
  const double _t1303 = _t1281 + _t1301*_t62 + _t148*_t792 + _t557*_t766 + _t62*(_t1301 + _t1302*_t62);
  const double _t1304 = _hc8[6]*_t556;
  const double _t1305 = _t167*_t789;
  const double _t1306 = _hc8[10]*_t786;
  const double _t1307 = (0.1e1 / 0.2e1)*_hc8[13]*_t105*_t12*_t134 - _t1306;
  const double _t1308 = _t1307*_t169;
  const double _t1309 = -_t1285*_t135*_t147 + _t1304*_t362 + _t1305 + _t1308;
  const double _t1310 = -_t1290*_t248 + _t1304*_t366 + _t1305*_t69 + _t1308*_t69 + _t136*_t563 + _t136*_t566 + _t136*_t567 - _t136*_t568 + _t168*_t797 + _t170*_t797 - _t581*_t64*_t773 + _t585*_t773 + _t769*_t795 + _t770*_t795 + _t772*(_t788 - _t818);
  const double _t1311 = _hc7[2]*_t390;
  const double _t1312 = _t104*_t134;
  const double _t1313 = _hc7[36]*_t106*_t135;
  const double _t1314 = _t115*_t136;
  const double _t1315 = _t1133*_t743 + _t1134*_t743;
  const double _t1317 = 0.2e1*_hc4[58]*_t1*_t106*_t123*_t7*_t94 - _t1260 + _t1315*_t62 - _t1316*_t780 - _t150*(_t1138*_t743 + _t1139*_t743) - _t622*_t734 - _t780*_t94;
  const double _t1318 = 0.2e1*_hc6[10]*_t1*_t106*_t123*_t7*_t94 + (0.1e1 / 0.2e1)*_hc6[10]*_t123*_t295*_t62*_t7 + (0.1e1 / 0.2e1)*_hc6[13]*_t123*_t304*_t634*_t7 - _t1264*_t304 - _t1316*_t374 - _t295*_t748 - _t374*_t94;
  const double _t1319 = _hc0[0]*(0.4e1*_hc6[10]*_t1*_t106*_t123*_t7*_t94 + _hc6[10]*_t123*_t295*_t62*_t7 + _hc6[13]*_t123*_t304*_t634*_t7 - _t1153*_t124 - _t1166*_t754 - _t374*_t438 - _t651*_t754) + _t126*_t652 + _t253*_t805 + _t303*_t352 + _t305*(_hc6[6]*_t123*_t634*_t7 - _t351) + _t647*_t801 + _t649*_t782 + _t72*_t800;
  const double _t1321 = -_hc7[37]*_t786 - _hc7[38]*_t391 + (0.1e1 / 0.2e1)*_hc7[57]*_t106*_t12*_t134;
  const double _t1322 = _hc7[36]*_t1320 + _hc7[37]*_t806 + _t106*_t1302 + _t1168*_t362 - _t1321*_t236 - _t623*_t786;
  const double _t1324 = -_hc7[36]*_t1187*_t1288 - _hc7[36]*_t1323 + 0.4e1*_t1*_t792*_t94 - _t1260 + _t1322*_t62;
  const double _t1325 = _hc8[6]*_t1320 - _t105*_t1306 + _t105*_t1307 + _t1177*_t362;
  const double _t1326 = _t1325*_t61;
  const double _t1327 = _hc8[6]*_t1323 + _t1187*_t1289 + _t1326 - _t248*_t789;
  const double _t1328 = -_hc1[0]*_t581*_t789 - _hc8[6]*_t248*_t795 + _t1088*_t815 + _t1326*_t69 + _t136*_t627 + _t136*_t629 - _t136*_t636 + _t136*_t640 + 0.4e1*_t243*_t389 + _t309*_t775 - _t389*_t580*_t644 + _t438*_t794 + _t648*_t796 + _t794*_t95;
  const double _t1329 = _t106*_t1315 + _t1173*_t743 + _t1174*_t124 + _t1281;
  const double _t1330 = _t1191*_t743;
  const double _t1331 = _t1190*_t743 + _t1330*_t295 + _t1330*_t686 + _t375*_t672;
  const double _t1332 = _t1191*_t803;
  const double _t1333 = 0.3e1*_hc0[5]*_hc6[10]*_t124*_t681 + _t108*_t374*_t699 + _t1190*_t803 + _t125*_t682 + _t125*_t683 + _t125*_t684 + _t125*_t687 + _t1332*_t295 + _t1332*_t686 + _t374*_t649*_t686 + 0.3e1*_t374*_t698 + _t378*_t672;
  const double _t1335 = -0.140e3 / 0.27e2*_hc7[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.2e1)*_hc7[36]*_t12*_t134*_t672 + (0.56e2 / 0.9e1)*_t10*_t299*_t809 + _t106*_t1322 - _t1260 - _t1334*_t811 + (0.28e2 / 0.9e1)*_t134*_t298*_t299 - _t236*(_hc7[2]*_t1320 + _hc7[3]*_t806 + _t106*_t1321 + _t1218*_t362 - _t236*(-_hc7[3]*_t786 + (0.1e1 / 0.2e1)*_hc7[38]*_t106*_t12*_t134 - _hc7[4]*_t391) - _t678*_t786) + 0.2e1*_t295*_t792 - _t679*_t786;
  const double _t1336 = _t105*_t1325;
  const double _t1337 = _t1176*_t789 + _t1240*_t362 - _t1334*_t382 + _t1336 + _t134*_t703*_t816 - _t693*_t786;
  const double _t1338 = _hc1[0]*(_t1240*_t135 + 0.2e1*_t1336 + (0.56e2 / 0.9e1)*_t134*_t299*_t703 + 0.4e1*_t306*_t789 - 0.280e3 / 0.27e2*_t382*_t674 - _t693*_t817) + _t115*_t815 + _t137*_t704 + _t250*_t819 + _t309*_t395 + _t317*_t797;
  const double _t1339 = _t1214*_t382;
  const double _t1340 = _t382*_t430;
  const double _t1341 = _hc4[39]*_t54*_t834;
  const double _t1342 = -_hc4[42]*_t400 + (0.1e1 / 0.4e1)*_hc4[44]*_t408*_t409;
  const double _t1343 = _t1342*_t150;
  const double _t1344 = -_hc4[58]*_t400 + (0.1e1 / 0.4e1)*_hc4[60]*_t408*_t409;
  const double _t1345 = _t1344*_t62;
  const double _t1347 = -_hc4[12]*_t400 + (0.1e1 / 0.4e1)*_hc4[14]*_t408*_t409;
  const double _t1348 = _hc5[15]*_t411;
  const double _t1349 = (0.7e1 / 0.9e1)*_t1348*_t163;
  const double _t1350 = -_t1349 + (0.7e1 / 0.9e1)*_t160*_t414;
  const double _t1351 = -_hc4[5]*_t1346*_t398 + _t1038*_t834 + _t1350 + _t148*_t836 - _t150*((0.1e1 / 0.3e1)*_hc4[9]*_t398*_t54 + _t1342*_t62 - _t1347*_t150 - _t408*_t739) + _t158*_t838 + _t408*_t738 + _t62*(_t1341 - _t1343 + _t1345 - _t408*_t733) - _t740*_t754;
  const double _t1352 = (0.1e1 / 0.3e1)*_hc6[6]*_t398*_t54 - _t400*_t475;
  const double _t1353 = (0.1e1 / 0.3e1)*_hc6[6]*_t398*_t54*_t62 - _t1346*_t402 + _t1352*_t62 - _t400*_t471;
  const double _t1354 = _hc0[0]*((0.2e1 / 0.3e1)*_hc6[6]*_t398*_t54*_t62 + 0.2e1*_t1352*_t62 - _t402*_t741 - _t471*_t842) + _t125*_t755 + _t1267*_t352 - _t186*_t401 + _t67*_t843 + _t72*_t835;
  const double _t1355 = _t402*_t434;
  const double _t1356 = 0.013379162326388886*_t402;
  const double _t1357 = _t402*_t436;
  const double _t1358 = 0.013778718749999997*_t402;
  const double _t1359 = 0.011310194444444444*_hc0[0];
  const double _t1360 = 0.0081974826388888887*_hc0[0];
  const double _t1361 = -0.022328099999999997*_t412 + 0.022328099999999997*_t849;
  const double _t1362 = 0.022328099999999997*_hc4[9]*_t837 + _t1361 - 0.022328099999999997*_t398*_t410 + _t882 - _t888;
  const double _t1363 = (0.14e2 / 0.9e1)*_hc9[25]*_t159*_t414 - _t1348*_t745;
  const double _t1364 = _t1363*_t24 + _t1363*_t27 + _t1363*_t30;
  const double _t1365 = _t1364 + _t852 - _t855;
  const double _t1366 = _t1365 + _t192*_t845 + _t195*_t845 - _t204*_t845;
  const double _t1367 = (0.7e1 / 0.9e1)*_hc9[25]*_t159*_t414 - _t1349;
  const double _t1368 = _t1367*_t24 + _t1367*_t27 + _t1367*_t30;
  const double _t1369 = _t1361 + _t1368;
  const double _t1370 = (0.28e2 / 0.9e1)*_hc9[25]*_t159*_t414 - _t1348*_t164;
  const double _t1371 = _t1370*_t24 + _t1370*_t27 + _t1370*_t30;
  const double _t1372 = _t1371 - 0.089312399999999986*_t412 + 0.089312399999999986*_t849;
  const double _t1375 = -_hc7[56]*_t422 + (0.1e1 / 0.4e1)*_hc7[57]*_t429*_t430;
  const double _t1376 = _t1350 + _t1375*_t470 + _t148*_t873;
  const double _t1377 = -_t422*_t769 - _t422*_t770;
  const double _t1378 = _hc8[6]*_t875;
  const double _t1379 = -_hc1[5]*_t1378*_t169 + _hc8[1]*_hc8[10]*_t169*_t429*_t430 + _hc8[1]*_hc8[6]*_t167*_t429*_t430 + ((_hc8[6]) * (_hc8[6]))*_t169*_t429*_t430 - _t168*_t879 - _t170*_t879 - _t769*_t877 - _t770*_t877;
  const double _t1380 = 0.013691123263888889*_t424;
  const double _t1382 = 0.013379162326388886*_t424;
  const double _t1383 = 0.02043625*_t424;
  const double _t1385 = 0.013778718749999997*_t424;
  const double _t1386 = _t363*_t875;
  const double _t1387 = 0.011310194444444444*_t425;
  const double _t1388 = 0.0081974826388888887*_t425;
  const double _t1389 = 0.022328099999999997*_hc7[2]*_t867 + _t1361 - 0.022328099999999997*_t420*_t431 + _t858 - _t869;
  const double _t1390 = _t398*_t587;
  const double _t1391 = (0.1e1 / 0.3e1)*_hc6[6]*_t106*_t398*_t54 - _hc6[6]*_t580*_t842 - _t400*_t572;
  const double _t1392 = _t106*_t1341 - _t106*_t1343 + _t106*_t1345 + _t1350 + _t147*_t836 - _t408*_t779;
  const double _t1393 = _hc6[6]*_t841;
  const double _t1394 = _hc0[0]*((0.2e1 / 0.3e1)*_hc6[6]*_t106*_t398*_t54 - _t1393*_t580 - _t572*_t842) + _t108*_t843 + _t125*_t782 - _t253*_t401 + _t352*_t805 - _t72*_t889;
  const double _t1395 = _t1364 + _t258*_t845 + _t259*_t845 + _t260*_t845 + _t261*_t845 - _t274*_t845 - _t275*_t845;
  const double _t1396 = _t363*_t420;
  const double _t1397 = (0.1e1 / 0.3e1)*_hc8[6]*_t103*_t420 - _t1162*_t422;
  const double _t1398 = _t1397*_t61;
  const double _t1399 = _hc8[6]*_t580*_t876 + _t1398;
  const double _t1401 = -_hc7[37]*_t422 + (0.1e1 / 0.4e1)*_hc7[38]*_t429*_t430;
  const double _t1402 = _hc7[36]*_t1400 + _t106*_t1375 - _t1401*_t236 - _t429*_t791;
  const double _t1403 = _t1350 + _t1402*_t62 + _t147*_t873;
  const double _t1404 = _hc1[0]*_t1378*_t580 - _hc8[1]*_hc8[6]*_t147*_t867 + _t1087*_t878 + _t1088*_t899 - _t111*_t363*_t876 + 0.2e1*_t136*_t796 + _t1398*_t69 - _t243*_t879 + _t775*_t797;
  const double _t1405 = _t1344*_t304 + _t1350 + _t295*_t836;
  const double _t1406 = -_t1166*_t400 - _t400*_t651;
  const double _t1407 = -_hc0[5]*_t1393*_t304 + _hc6[1]*_hc6[10]*_t304*_t408*_t409 + _hc6[1]*_hc6[6]*_t295*_t408*_t409 + ((_hc6[6]) * (_hc6[6]))*_t304*_t408*_t409 - _t1166*_t891 - _t303*_t892 - _t305*_t892 - _t651*_t891;
  const double _t1408 = _t320*_t403;
  const double _t1409 = _t290*_t403;
  const double _t1410 = _t587*_t841;
  const double _t1411 = _t1365 + _t322*_t845 + _t323*_t845 - _t330*_t845;
  const double _t1415 = -_hc7[3]*_t422 + (0.1e1 / 0.4e1)*_hc7[4]*_t429*_t430;
  const double _t1416 = -_hc7[1]*_t1414*_t420 + _t106*_t1402 + _t1131*_t898 + _t1350 - _t236*(_hc7[2]*_t1400 + _t106*_t1401 - _t1415*_t236 - _t429*_t808) + _t295*_t873 + _t301*_t900 + _t429*_t807 - _t809*_t817;
  const double _t1417 = (0.1e1 / 0.3e1)*_hc8[6]*_t103*_t105*_t420 + _t105*_t1397 - _t1414*_t424 - _t422*_t692;
  const double _t1418 = _hc1[0]*((0.2e1 / 0.3e1)*_hc8[6]*_t103*_t105*_t420 + 0.2e1*_t105*_t1397 - _t424*_t810 - _t692*_t876) + _t111*_t902 + _t115*_t899 + _t136*_t819 - _t317*_t423 + _t395*_t797;
  const double _t1419 = 0.048164984374999983*_t908;
  const double _t1420 = 0.041336156249999992*_t908;
  const double _t1421 = _t143*_t908;
  const double _t1422 = _t144*_t908;
  const double _t1423 = 0.00057611699999999991*_t908;
  const double _t1424 = 0.0254479375*_t913;
  const double _t1425 = 0.014755468749999999*_t913;
  const double _t1426 = 0.00057611699999999991*_t913;
  const double _t1427 = _t65*_t904;
  const double _t1428 = (0.3e1 / 0.8e1)*_hc6[6]*_t62*_t7*_t904 - 0.1e1 / 0.2e1*_t1427;
  const double _t1429 = _hc0[0]*((0.3e1 / 0.4e1)*_hc6[6]*_t62*_t7*_t904 - _t1427) + (0.3e1 / 0.2e1)*_t125*_t843 - 0.3e1 / 0.4e1*_t352*_t403 + _t72*_t907;
  const double _t1431 = _hc4[39]*_t906 - _hc4[42]*_t1430 + _t1342*_t743;
  const double _t1432 = -_hc4[12]*_t1430 + _hc4[9]*_t906 + _t1347*_t743;
  const double _t1433 = _t56*_t917;
  const double _t1434 = (0.1e1 / 0.2e1)*_t1433;
  const double _t1435 = -0.1e1 / 0.2e1*_hc9[25]*_t344*_t919 + _t1434;
  const double _t1436 = (0.1e1 / 0.2e1)*_hc4[9]*_t341*_t912 - 0.2e1*_t123*_t54*_t838 + _t1431*_t62 - _t1432*_t150 - _t1435 - 0.1e1 / 0.2e1*_t55*_t904;
  const double _t1437 = _hc9[25]*_t344*_t919 - _t1433;
  const double _t1438 = _t1437*_t24 + _t1437*_t27 + _t1437*_t30;
  const double _t1439 = _t1438 + _t258*_t925 + _t260*_t925 - _t274*_t925;
  const double _t1440 = -_t1435;
  const double _t1441 = _t1440*_t24 + _t1440*_t27 + _t1440*_t30;
  const double _t1442 = _t1441 + _t258*_t921 + _t260*_t921 - _t274*_t921;
  const double _t1443 = 0.2e1*_hc9[25]*_t344*_t919 - 0.2e1*_t1433;
  const double _t1444 = _t1443*_t24 + _t1443*_t27 + _t1443*_t30;
  const double _t1445 = 0.4e1*_hc9[25]*_t344*_t919 - 0.4e1*_t1433;
  const double _t1446 = _t1445*_t24 + _t1445*_t27 + _t1445*_t30;
  const double _t1453 = 0.00057611699999999991*_t937;
  const double _t1454 = 0.048164984374999983*_t937;
  const double _t1455 = 0.041336156249999992*_t937;
  const double _t1456 = 0.045981562500000003*_t937;
  const double _t1457 = 0.024644021874999998*_t937;
  const double _t1458 = 0.00057611699999999991*_t941;
  const double _t1459 = _hc1[0]*_t937;
  const double _t1460 = 0.0254479375*_t1459;
  const double _t1461 = 0.014755468749999999*_t1459;
  const double _t1462 = 0.0254479375*_t941;
  const double _t1463 = 0.014755468749999999*_t941;
  const double _t1464 = _t363*_t935;
  const double _t1466 = -0.3e1 / 0.2e1*_hc8[1]*_t363*_t430*_t940 + _t1465*_t64*_t937 + (0.3e1 / 0.4e1)*_t363*_t857*_t933;
  const double _t1468 = _hc7[36]*_t935 - _hc7[37]*_t1467 + _t1401*_t362;
  const double _t1469 = -_t1434 + (0.1e1 / 0.2e1)*_t345*_t919;
  const double _t1470 = _t1468*_t62 + _t1469;
  const double _t1471 = _t7*_t908;
  const double _t1472 = _t587*_t906;
  const double _t1473 = -0.3e1 / 0.2e1*_hc6[1]*_t409*_t587*_t912 + (0.3e1 / 0.4e1)*_t108*_t1471 + (0.3e1 / 0.4e1)*_t587*_t881*_t904;
  const double _t1474 = _t106*_t1431 + _t1469;
  const double _t1475 = _t1438 + _t259*_t925 + _t261*_t925 - _t275*_t925;
  const double _t1476 = _t1441 + _t259*_t921 + _t261*_t921 - _t275*_t921;
  const double _t1483 = _t109*_t933;
  const double _t1484 = (0.3e1 / 0.8e1)*_hc8[6]*_t105*_t12*_t933 - 0.1e1 / 0.2e1*_t1483;
  const double _t1485 = _hc1[0]*((0.3e1 / 0.4e1)*_hc8[6]*_t105*_t12*_t933 - _t1483) + _t115*_t936 + (0.3e1 / 0.2e1)*_t136*_t902 - _t1465*_t395*_t424;
  const double _t1486 = _hc7[2]*_t935 - _hc7[3]*_t1467 + _t1415*_t362;
  const double _t1487 = (0.1e1 / 0.2e1)*_hc7[2]*_t390*_t940 - 0.2e1*_t103*_t134*_t900 - 0.1e1 / 0.2e1*_t104*_t933 + _t106*_t1468 - _t1435 - _t1486*_t236;
  const double _t1490 = _hc6[1]*_t1489*_t7;
  const double _t1491 = _hc6[1]*_t1488*_t881;
  const double _t1492 = (0.15e2 / 0.8e1)*_t1491;
  const double _t1495 = _t130/pow(_t15, 0.7e1 / 0.2e1);
  const double _t1497 = -0.15e2 / 0.16e2*_hc9[25]*_t1496*_t413 + (0.15e2 / 0.16e2)*_t1495;
  const double _t1498 = (0.9e1 / 0.16e2)*_hc4[9]*_t1494*_t409 + (0.1e1 / 0.2e1)*_t123*_t1432*_t7 - _t1489*_t410 - _t1497 - 0.3e1 / 0.4e1*_t838*_t841;
  const double _t1499 = (0.15e2 / 0.8e1)*_t1495;
  const double _t1500 = (0.15e2 / 0.8e1)*_hc9[25]*_t1496*_t413 - _t1499;
  const double _t1501 = _t1500*_t24 + _t1500*_t27 + _t1500*_t30;
  const double _t1502 = -_t1497;
  const double _t1503 = _t1502*_t24 + _t1502*_t27 + _t1502*_t30;
  const double _t1504 = (0.15e2 / 0.4e1)*_t1495;
  const double _t1505 = (0.15e2 / 0.4e1)*_hc9[25]*_t1496*_t413 - _t1504;
  const double _t1506 = _t1505*_t24 + _t1505*_t27 + _t1505*_t30;
  const double _t1507 = (0.15e2 / 0.2e1)*_t1495;
  const double _t1508 = (0.15e2 / 0.2e1)*_hc9[25]*_t1496*_t413 - _t1507;
  const double _t1509 = 0.15e2*_t1495;
  const double _t1512 = _hc8[1]*_t12*_t1511;
  const double _t1513 = _hc8[1]*_t1510*_t857;
  const double _t1514 = (0.15e2 / 0.8e1)*_t1513;
  const double _t1516 = (0.9e1 / 0.16e2)*_hc7[2]*_t1515*_t430 + (0.1e1 / 0.2e1)*_t12*_t134*_t1486 - _t1497 - _t1511*_t431 - 0.3e1 / 0.4e1*_t875*_t900;

  const double zk = _t3*(_hc2[0]*_t24 + _hc2[0]*_t27 + _hc2[0]*_t30 + 1.2767599999999999*_t11 - 1.7582100000000001*_t18 - 1.60789*_t19 + 0.36560999999999999*_t20 - 1.7582100000000001*_t21 - 1.60789*_t22 + 0.36560999999999999*_t23 + _t31*_t32 + _t31*_t33 + _t31*_t34 + _t31*_t35 + _t38*_t39 + _t38*_t40 + _t38*_t41 + _t42*_t45 + _t45*_t46 + _t45*_t47 + _t45*_t48 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  const double dF_dna = _t24*_t63 + _t27*_t63 + _t30*_t63 + _t32*_t68 + _t33*_t68 + _t34*_t68 + _t35*_t68 + _t39*_t74 + _t40*_t74 + _t41*_t74 + _t42*_t88 + _t46*_t88 + _t47*_t88 + _t48*_t88 + _t49*_t78 + _t49*_t80 - _t49*_t82 + 0.60935000000000006*_t49 + _t50*_t91 + 1.7023466666666665*_t50 + _t51*_t79 - _t51*_t93 - 2.411835*_t51 - _t52*_t92 - 2.0512450000000002*_t52 + _t75*_t76 - _t75*_t85 - _t75*_t86 + _t77*na - _t81*na - _t83*_t84 + _t89*_t90 + _t97 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = _t100*_t79 - _t100*_t93 - 2.411835*_t100 - _t101*_t92 - 2.0512450000000002*_t101 + _t107*_t24 + _t107*_t27 + _t107*_t30 + _t112*_t32 + _t112*_t33 + _t112*_t34 + _t112*_t35 + _t117*_t39 + _t117*_t40 + _t117*_t41 + _t118*_t76 - _t118*_t85 - _t118*_t86 - _t119*_t84 + _t121*_t42 + _t121*_t46 + _t121*_t47 + _t121*_t48 + _t122*_t90 + _t77*nb + _t78*_t98 + _t80*_t98 - _t81*nb - _t82*_t98 + _t91*_t99 + _t97 + 0.60935000000000006*_t98 + 1.7023466666666665*_t99 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = _t126*_t32 + _t126*_t33 + _t126*_t34 + _t126*_t35 + _t127*_t39 + _t127*_t40 + _t127*_t41 + _t133*_t24 + _t133*_t27 + _t133*_t30;
  const double dF_dgab = _t131*_t24 + _t131*_t27 + _t131*_t30;
  const double dF_dgbb = _t137*_t32 + _t137*_t33 + _t137*_t34 + _t137*_t35 + _t138*_t39 + _t138*_t40 + _t138*_t41 + _t140*_t24 + _t140*_t27 + _t140*_t30;
  const double d2F_dna2 = _t141*_t193 + _t141*_t194 - _t141*_t205 + 0.40623333333333334*_t141 + 0.061283354166666651*_t142 + _t143*_t218 + 0.56744888888888878*_t143 + _t144*_t196 - _t144*_t226 - 1.2059175*_t144 - _t145*_t223 - 0.3418741666666667*_t145 + _t166*_t24 + _t166*_t27 + _t166*_t30 + _t178*_t32 + _t178*_t33 + _t178*_t34 + _t178*_t35 + _t188*_t39 + _t188*_t40 + _t188*_t41 + _t189*_t190 - _t189*_t200 - _t189*_t208 + _t191*_t74 + _t192*_t63 + _t195*_t63 + _t197*_t68 + _t198*_t68 - _t199*_t74 - _t201*_t49 - _t202*_t68 - _t203*_t68 - _t204*_t63 - _t206*_t207 - _t210*_t87 - _t211*_t87 - _t212*_t87 - _t213*_t87 + 1.2450760000000001*_t215 + 11.6709*_t217 + _t219*_t220 - 4.5271866666666654*_t222 - 8.0438399999999994*_t225 + _t235 + 4.0219199999999997*_t50*_t88 - 5.8354499999999998*_t51*_t88 - 0.62253800000000004*_t52*_t88 + 2.2635933333333327*_t88*_t89;
  const double d2F_dna_dnb = -_t100*_t289 - 0.31126900000000002*_t101*_t88 + _t107*_t258 + _t107*_t260 - _t107*_t274 + _t112*_t262 + _t112*_t264 - _t112*_t270 - _t112*_t272 + _t117*_t256 - _t117*_t266 - _t117*_t268 - 0.31126900000000002*_t121*_t52 + 1.1317966666666663*_t121*_t89 + 1.1317966666666663*_t122*_t88 + 0.62253800000000004*_t215 + 5.8354499999999998*_t217 - 2.2635933333333327*_t222 - 4.0219199999999997*_t225 - _t227 - _t228 - _t229 - _t230 + _t234 + _t239*_t24 + _t239*_t27 + _t239*_t30 + _t247*_t32 + _t247*_t33 + _t247*_t34 + _t247*_t35 + _t255*_t39 + _t255*_t40 + _t255*_t41 + _t257*_t74 + _t259*_t63 + _t261*_t63 + _t263*_t68 + _t265*_t68 - _t267*_t74 - _t269*_t74 - _t271*_t68 - _t273*_t68 - _t275*_t63 - _t276*_t42 - _t276*_t46 - _t276*_t47 - _t276*_t48 - _t277*_t42 - _t277*_t46 - _t277*_t47 - _t277*_t48 + 0.62253800000000004*_t279 + _t280*_t50 + _t281*_t99 + 5.8354499999999998*_t283 - 2.2635933333333327*_t285 - 4.0219199999999997*_t287 - _t288*_t51;
  const double d2F_dnb2 = -5.8354499999999998*_t100*_t121 - 0.62253800000000004*_t101*_t121 + _t107*_t322 + _t107*_t323 - _t107*_t330 + _t112*_t324 + _t112*_t325 - _t112*_t328 - _t112*_t329 + _t117*_t321 - _t117*_t326 - _t117*_t327 - _t120*_t210 - _t120*_t211 - _t120*_t212 - _t120*_t213 + 2.2635933333333327*_t121*_t122 + 4.0219199999999997*_t121*_t99 + _t190*_t320 + _t193*_t290 + _t194*_t290 + _t196*_t293 - _t200*_t320 - _t205*_t290 - _t207*_t331 - _t208*_t320 + _t218*_t292 + _t220*_t332 - _t223*_t294 - _t226*_t293 + _t235 + _t24*_t302 + _t27*_t302 + 1.2450760000000001*_t279 + 11.6709*_t283 - 4.5271866666666654*_t285 - 8.0438399999999994*_t287 + 0.40623333333333334*_t290 + 0.061283354166666651*_t291 + 0.56744888888888878*_t292 - 1.2059175*_t293 - 0.3418741666666667*_t294 + _t30*_t302 + _t310*_t32 + _t310*_t33 + _t310*_t34 + _t310*_t35 + _t319*_t39 + _t319*_t40 + _t319*_t41;
  const double d2F_dna_dgaa = -0.033930583333333333*_hc0[0]*_t336 + 0.019673958333333331*_hc0[0]*_t337 + _t133*_t258 + _t133*_t260 - _t133*_t274 + _t24*_t349 + _t27*_t349 + _t30*_t349 + _t32*_t340 + _t33*_t340 - _t333*_t334 + _t333*_t335 - 0.00076815599999999987*_t333*_t338 + 0.061308750000000002*_t336 - 0.032858695833333333*_t337 + _t34*_t340 + _t340*_t35 + _t354*_t39 + _t354*_t40 + _t354*_t41;
  const double d2F_dna_dgab = _t131*_t258 + _t131*_t260 - _t131*_t274 + _t357;
  const double d2F_dna_dgbb = -_t136*_t358 + _t136*_t359 + _t136*_t360 - _t136*_t361 + _t138*_t256 - _t138*_t266 - _t138*_t268 + _t140*_t258 + _t140*_t260 - _t140*_t274 + _t24*_t365 + _t27*_t365 + _t30*_t365 + _t32*_t364 + _t33*_t364 + _t34*_t364 + _t35*_t364 + _t369*_t39 + _t369*_t40 + _t369*_t41;
  const double d2F_dnb_dgaa = -_t125*_t370 + _t125*_t371 + _t125*_t372 - _t125*_t373 + _t127*_t257 - _t127*_t267 - _t127*_t269 + _t133*_t259 + _t133*_t261 - _t133*_t275 + _t24*_t377 + _t27*_t377 + _t30*_t377 + _t32*_t376 + _t33*_t376 + _t34*_t376 + _t35*_t376 + _t381*_t39 + _t381*_t40 + _t381*_t41;
  const double d2F_dnb_dgab = _t131*_t259 + _t131*_t261 - _t131*_t275 + _t357;
  const double d2F_dnb_dgbb = -0.033930583333333333*_hc1[0]*_t385 + 0.019673958333333331*_hc1[0]*_t386 + _t140*_t259 + _t140*_t261 - _t140*_t275 + _t24*_t393 + _t27*_t393 + _t30*_t393 + _t32*_t389 + _t33*_t389 + _t34*_t389 + _t35*_t389 - _t382*_t383 + _t382*_t384 - 0.00076815599999999987*_t382*_t387 + 0.061308750000000002*_t385 - 0.032858695833333333*_t386 + _t39*_t397 + _t397*_t40 + _t397*_t41;
  const double d2F_dgaa2 = _t24*_t416 + _t27*_t416 + _t30*_t416 - _t32*_t401 - _t33*_t401 - _t34*_t401 - _t35*_t401 - _t39*_t405 + (0.1e1 / 0.2e1)*_t39*_t407*_t408*_t409 + (0.1e1 / 0.2e1)*_t40*_t407*_t408*_t409 - _t404*_t406 - _t405*_t41 + (0.1e1 / 0.2e1)*_t407*_t408*_t409*_t41;
  const double d2F_dgaa_dgab = _t24*_t418 + _t27*_t418 + _t30*_t418;
  const double d2F_dgaa_dgbb = _t24*_t419 + _t27*_t419 + _t30*_t419;
  const double d2F_dgab2 = _hc9[25]*_t24*_t413*_t414 + _hc9[25]*_t27*_t413*_t414 + _hc9[25]*_t30*_t413*_t414 - _t24*_t412 - _t27*_t412 - _t30*_t412;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t24*_t413*_t414 + (0.1e1 / 0.2e1)*_hc9[25]*_t27*_t413*_t414 + (0.1e1 / 0.2e1)*_hc9[25]*_t30*_t413*_t414 - _t24*_t417 - _t27*_t417 - _t30*_t417;
  const double d2F_dgbb2 = _t24*_t432 + _t27*_t432 + _t30*_t432 - _t32*_t423 - _t33*_t423 - _t34*_t423 - _t35*_t423 - _t39*_t427 + (0.1e1 / 0.2e1)*_t39*_t428*_t429*_t430 + (0.1e1 / 0.2e1)*_t40*_t428*_t429*_t430 - _t406*_t426 - _t41*_t427 + (0.1e1 / 0.2e1)*_t41*_t428*_t429*_t430;
  const double d3F_dna3 = -_t141*_t201 + _t143*_t281 - 4.3765874999999994*_t144*_t88 - 0.15563450000000001*_t145*_t88 + _t166*_t494 + _t166*_t499 - _t166*_t510 + _t178*_t502 - _t178*_t516 - _t178*_t517 + _t188*_t507 - _t188*_t513 - _t188*_t522 + 2.2635933333333322*_t219*_t88 + _t24*_t460 + _t27*_t460 + _t30*_t460 + _t32*_t482 + _t33*_t482 + _t34*_t482 + _t35*_t482 + _t39*_t491 + _t40*_t491 + _t41*_t491 + _t433*_t531 + 0.28489513888888895*_t433 - _t434*_t523 + _t434*_t535 + 0.60295874999999999*_t434 - 0.056176407986111093*_t435 - _t436*_t540 - 0.37829925925925917*_t436 + _t46*_t526 + _t47*_t526 + _t48*_t526 + 6.790779999999998*_t492 + 0.26793719999999999*_t493 + _t495*_t496 + _t495*_t504 - _t495*_t514 + _t497*_t7 + _t498*_t68 + _t500*_t68 + _t501*_t51 + _t503*_t63 + 12.065759999999999*_t505 + _t506*_t74 + _t508*_t509 - 17.506349999999998*_t511 - _t512*_t7 - _t515*_t7 - 1.8676140000000001*_t518 - _t519*_t68 - _t520*_t68 - _t521*_t63 + _t524*_t525 + _t527*_t528 + 35.012699999999995*_t530 + 0.31126900000000002*_t532 + 20.372339999999994*_t534 + 3.7352280000000002*_t536 + 36.197279999999999*_t537 - 52.519049999999993*_t538 - 13.581559999999996*_t539 - 4.0219199999999997*_t541 - 0.0046089359999999992*_t542 - 5.6028420000000008*_t543 - 0.35724959999999994*_t544 - _t545*_t546 - 4.5271866666666645*_t547 - 24.131519999999998*_t548 + _t555 - 0.13541111111111109*_t7 - 0.0023044679999999996*_t73;
  const double d3F_dna2_dnb = _t107*_t594 - _t107*_t603 + _t112*_t595 + _t112*_t596 - _t112*_t598 - _t112*_t602 - 0.00076815599999999987*_t116 + _t117*_t592 - _t117*_t601 + 0.67031999999999992*_t121*_t143 - 1.4588625*_t121*_t144 - 0.05187816666666667*_t121*_t145 + 0.75453111111111071*_t121*_t219 + _t144*_t608 + _t166*_t259 + _t166*_t261 - _t166*_t275 + _t178*_t263 + _t178*_t265 - _t178*_t271 - _t178*_t273 + _t188*_t257 - _t188*_t267 - _t188*_t269 + _t191*_t255 + _t192*_t239 + _t195*_t239 + _t197*_t247 + _t198*_t247 - _t199*_t255 - _t202*_t247 - _t203*_t247 - _t204*_t239 + _t24*_t562 - _t255*_t599 + _t27*_t562 + _t30*_t562 + _t32*_t579 + _t33*_t579 + _t34*_t579 + _t35*_t579 + _t39*_t589 + _t40*_t589 + _t41*_t589 + _t42*_t604 + _t46*_t604 + _t46*_t606 + _t47*_t604 + _t47*_t606 + _t48*_t604 + _t48*_t606 - 4.5271866666666654*_t492 - 8.0438399999999994*_t505 + 11.6709*_t511 + 1.2450760000000001*_t518 + _t524*_t605 + 11.6709*_t530 + 0.10375633333333334*_t532 + 13.581559999999996*_t534 + 1.2450760000000001*_t536 + 24.131519999999998*_t537 - 35.012699999999995*_t538 - 4.5271866666666654*_t539 - 1.3406399999999998*_t541 - 3.7352280000000002*_t543 - 1.5090622222222214*_t547 - 8.0438399999999994*_t548 + 2.2635933333333327*_t590 + 4.0219199999999997*_t591 + 0.089312399999999986*_t593 - 0.62253800000000004*_t597 - 5.8354499999999998*_t600 + 6.790779999999998*_t607 + 12.065759999999999*_t609 - 17.506349999999998*_t610 - 0.0015363119999999997*_t611 - 1.8676140000000001*_t612 - 0.11908319999999997*_t613 + _t619;
  const double d3F_dna_dnb2 = _t232*_t524 + _t239*_t322 + _t239*_t323 - _t239*_t330 + _t24*_t625 + _t247*_t324 + _t247*_t325 - _t247*_t328 - _t247*_t329 + _t255*_t321 - _t255*_t326 - _t255*_t327 + _t256*_t319 + _t258*_t302 + _t260*_t302 + _t262*_t310 + _t264*_t310 - _t266*_t319 - _t268*_t319 + _t27*_t625 - _t270*_t310 - _t272*_t310 - _t274*_t302 + _t278*_t614 + _t282*_t616 - _t284*_t617 - _t286*_t618 + 0.67031999999999992*_t292*_t88 + _t293*_t608 - 1.4588625*_t293*_t88 - 0.05187816666666667*_t294*_t88 + _t30*_t625 + _t32*_t641 + _t33*_t641 + 0.75453111111111071*_t332*_t88 + _t34*_t641 + _t35*_t641 + _t39*_t653 + _t40*_t653 + _t41*_t653 + _t42*_t663 + _t46*_t662 + _t46*_t663 + _t47*_t662 + _t47*_t663 + _t48*_t662 + _t48*_t663 + 2.2635933333333327*_t492 + 0.089312399999999986*_t493 + 4.0219199999999997*_t505 - 5.8354499999999998*_t511 - 0.62253800000000004*_t518 + 6.790779999999998*_t534 + 12.065759999999999*_t537 - 17.506349999999998*_t538 - 0.0015363119999999997*_t542 - 1.8676140000000001*_t543 - 0.11908319999999997*_t544 - 4.5271866666666654*_t590 - 8.0438399999999994*_t591 + 1.2450760000000001*_t597 + 11.6709*_t600 + 13.581559999999996*_t607 + 24.131519999999998*_t609 - 35.012699999999995*_t610 - 3.7352280000000002*_t612 + _t619 + _t63*_t655 - _t63*_t661 + _t654*_t74 + _t656*_t68 + _t657*_t68 - _t658*_t68 - _t659*_t74 - _t660*_t68 + 0.10375633333333334*_t664 - 1.3406399999999998*_t665 - 1.5090622222222214*_t666 - 0.00076815599999999987*_t73;
  const double d3F_dnb3 = _t107*_t713 - _t107*_t724 + _t112*_t708 + _t112*_t710 - _t112*_t722 - _t112*_t723 - 0.0023044679999999996*_t116 + _t117*_t714 - _t117*_t718 + _t12*_t497 - _t12*_t512 - _t12*_t515 - 0.13541111111111109*_t12 + _t120*_t728 + _t120*_t729 - _t120*_t730 - _t120*_t732 - 4.3765874999999994*_t121*_t293 - 0.15563450000000001*_t121*_t294 + 2.2635933333333322*_t121*_t332 + _t24*_t680 + _t27*_t680 + _t280*_t292 + _t30*_t680 + _t302*_t706 + _t302*_t709 - _t302*_t717 + _t310*_t711 + _t310*_t712 - _t310*_t720 - _t310*_t721 + _t319*_t715 - _t319*_t719 - _t319*_t725 + _t32*_t696 + _t33*_t696 + _t34*_t696 + _t35*_t696 + _t39*_t705 + _t40*_t705 + _t41*_t705 + _t42*_t726 + _t46*_t726 + _t47*_t726 + _t48*_t726 + _t496*_t707 + _t504*_t707 + _t509*_t716 - _t514*_t707 - _t523*_t668 + _t527*_t727 + _t531*_t667 + _t535*_t668 - _t540*_t670 - _t546*_t731 + _t555 + 6.790779999999998*_t590 + 12.065759999999999*_t591 + 0.26793719999999999*_t593 - 1.8676140000000001*_t597 - 17.506349999999998*_t600 + 20.372339999999994*_t607 + 36.197279999999999*_t609 - 52.519049999999993*_t610 - 0.0046089359999999992*_t611 - 5.6028420000000008*_t612 - 0.35724959999999994*_t613 + 0.31126900000000002*_t664 - 4.0219199999999997*_t665 - 4.5271866666666645*_t666 + 0.28489513888888895*_t667 + 0.60295874999999999*_t668 - 0.056176407986111093*_t669 - 0.37829925925925917*_t670;
  const double d3F_dna2_dgaa = -0.022620388888888888*_hc0[0]*_t757 + 0.016394965277777777*_hc0[0]*_t759 + _t133*_t594 - _t133*_t603 + _t191*_t354 + _t192*_t349 + _t195*_t349 + _t197*_t340 + _t198*_t340 - _t199*_t354 - _t202*_t340 - _t203*_t340 - _t204*_t349 + _t24*_t747 + _t27*_t747 + _t30*_t747 + _t32*_t752 + _t33*_t752 + _t333*_t758 - _t333*_t760 + _t34*_t752 + _t35*_t752 - _t354*_t599 + _t39*_t756 + _t40*_t756 + _t41*_t756 + 0.040872499999999999*_t757 - 0.027382246527777779*_t759 + _t762;
  const double d3F_dna2_dgab = _t131*_t594 - _t131*_t603 + _t192*_t356 + _t195*_t356 - _t204*_t356 + _t765;
  const double d3F_dna2_dgbb = 0.040872499999999999*_t136*_t141 + 0.027557437499999993*_t136*_t144 - 0.027382246527777779*_t136*_t189 - 0.026758324652777773*_t136*_t206 + _t138*_t592 - _t138*_t601 + _t140*_t594 - _t140*_t603 + _t191*_t369 + _t192*_t365 + _t195*_t365 - _t199*_t369 - _t204*_t365 + _t24*_t768 + _t262*_t775 + _t264*_t775 + _t27*_t768 - _t270*_t775 - _t272*_t775 + _t30*_t768 + _t32*_t771 + _t33*_t771 + _t34*_t771 + _t35*_t771 - _t369*_t599 + _t39*_t774 + _t40*_t774 + _t41*_t774 + _t776;
  const double d3F_dna_dnb_dgaa = 0.061308750000000002*_t143*_t777 - 0.032858695833333333*_t144*_t777 + _t24*_t781 + _t256*_t381 + _t257*_t354 + _t258*_t377 + _t259*_t349 + _t260*_t377 + _t261*_t349 + _t263*_t340 + _t265*_t340 - _t266*_t381 - _t267*_t354 - _t268*_t381 - _t269*_t354 + _t27*_t781 - _t271*_t340 - _t273*_t340 - _t274*_t377 - _t275*_t349 + _t30*_t781 + _t32*_t778 + _t33*_t778 - _t334*_t777 + _t335*_t777 + _t34*_t778 + _t35*_t778 + _t39*_t783 + _t40*_t783 + _t41*_t783;
  const double d3F_dna_dnb_dgab = _t258*_t356 + _t259*_t356 + _t260*_t356 + _t261*_t356 - _t274*_t356 - _t275*_t356 + _t764;
  const double d3F_dna_dnb_dgbb = _t24*_t793 + _t256*_t397 + _t257*_t369 + _t258*_t393 + _t259*_t365 + _t260*_t393 + _t261*_t365 + _t262*_t389 + _t264*_t389 - _t266*_t397 - _t267*_t369 - _t268*_t397 - _t269*_t369 + _t27*_t793 - _t270*_t389 - _t272*_t389 - _t274*_t393 - _t275*_t365 + 0.061308750000000002*_t292*_t784 - 0.032858695833333333*_t293*_t784 + _t30*_t793 + _t32*_t790 + _t33*_t790 + _t34*_t790 + _t35*_t790 - _t383*_t784 + _t384*_t784 + _t39*_t798 + _t40*_t798 + _t41*_t798;
  const double d3F_dnb2_dgaa = 0.040872499999999999*_t125*_t290 + 0.027557437499999993*_t125*_t293 - 0.027382246527777779*_t125*_t320 - 0.026758324652777773*_t125*_t331 + _t127*_t654 - _t127*_t659 + _t133*_t655 - _t133*_t661 + _t24*_t799 + _t263*_t805 + _t265*_t805 + _t27*_t799 - _t271*_t805 - _t273*_t805 + _t30*_t799 + _t32*_t802 + _t321*_t381 + _t322*_t377 + _t323*_t377 - _t326*_t381 - _t327*_t381 + _t33*_t802 - _t330*_t377 + _t34*_t802 + _t35*_t802 + _t39*_t804 + _t40*_t804 + _t41*_t804 + _t762;
  const double d3F_dnb2_dgab = _t131*_t655 - _t131*_t661 + _t322*_t356 + _t323*_t356 - _t330*_t356 + _t765;
  const double d3F_dnb2_dgbb = -0.022620388888888888*_hc1[0]*_t821 + 0.016394965277777777*_hc1[0]*_t823 + _t140*_t655 - _t140*_t661 + _t24*_t812 + _t27*_t812 + _t30*_t812 + _t32*_t815 + _t321*_t397 + _t322*_t393 + _t323*_t393 + _t324*_t389 + _t325*_t389 - _t326*_t397 - _t327*_t397 - _t328*_t389 - _t329*_t389 + _t33*_t815 - _t330*_t393 + _t34*_t815 + _t35*_t815 + _t382*_t822 - _t382*_t824 + _t39*_t820 + _t40*_t820 + _t41*_t820 + _t776 + 0.040872499999999999*_t821 - 0.027382246527777779*_t823;
  const double d3F_dna_dgaa2 = _t142*_t825 - _t145*_t826 + _t24*_t840 + _t258*_t416 + _t260*_t416 + _t27*_t840 - _t274*_t416 + _t30*_t840 + _t32*_t835 + _t33*_t835 + _t338*_t831 + _t34*_t835 + _t35*_t835 + _t39*_t844 + _t40*_t844 + _t41*_t844 + 0.0098369791666666657*_t433*_t833 - 0.00038407799999999994*_t436*_t833 + _t827*_t829 - 0.030654375000000001*_t827 - _t828*_t830 + 0.016429347916666667*_t828 - 0.016965291666666667*_t832*_t833;
  const double d3F_dna_dgaa_dgab = _t258*_t418 + _t260*_t418 - _t274*_t418 + _t846;
  const double d3F_dna_dgaa_dgbb = _t258*_t419 + _t260*_t419 - _t274*_t419 + _t847;
  const double d3F_dna_dgab2 = -_t258*_t412 + _t258*_t849 - _t260*_t412 + _t260*_t849 + _t274*_t412 - _t274*_t849 + _t851;
  const double d3F_dna_dgab_dgbb = _t412*_t853 - _t412*_t854 + _t846 - _t849*_t853 + _t849*_t854 + _t852*na - _t855*na;
  const double d3F_dna_dgbb2 = _t24*_t874 + _t258*_t432 + _t260*_t432 + _t27*_t874 - _t274*_t432 + _t30*_t874 - _t32*_t872 - _t33*_t872 - _t34*_t872 - _t35*_t872 + _t39*_t880 + _t40*_t880 + _t41*_t880 + _t426*_t870 - _t426*_t871 + _t858*na + _t859*_t860 - _t861*_t862 - _t863*_t864 + _t865*_t866 - _t868*_t870 + _t868*_t871 - _t869*na;
  const double d3F_dnb_dgaa2 = 0.0098369791666666657*_t118*_t887 + _t24*_t890 + _t259*_t416 + _t261*_t416 + _t27*_t890 - _t275*_t416 + _t30*_t890 - _t32*_t889 - _t33*_t889 - _t34*_t889 - _t35*_t889 + _t39*_t893 + _t40*_t893 + _t41*_t893 + _t825*_t883 - _t826*_t884 + _t829*_t885 - _t830*_t886 + _t882*nb - 0.030654375000000001*_t885 + 0.016429347916666667*_t886 - 0.016965291666666667*_t887*_t98 - _t888*nb;
  const double d3F_dnb_dgaa_dgab = _t259*_t418 + _t261*_t418 - _t275*_t418 + _t846;
  const double d3F_dnb_dgaa_dgbb = _t259*_t419 + _t261*_t419 - _t275*_t419 + _t847;
  const double d3F_dnb_dgab2 = -_t259*_t412 + _t259*_t849 - _t261*_t412 + _t261*_t849 + _t275*_t412 - _t275*_t849 + _t851;
  const double d3F_dnb_dgab_dgbb = _t412*_t894 - _t412*_t895 + _t846 - _t849*_t894 + _t849*_t895 + _t852*nb - _t855*nb;
  const double d3F_dnb_dgbb2 = _t24*_t901 + _t259*_t432 + _t261*_t432 + _t27*_t901 - _t275*_t432 + _t291*_t859 + 0.016965291666666667*_t292*_t425 - _t292*_t863 - 0.0098369791666666657*_t293*_t425 + _t293*_t865 - _t294*_t861 + _t30*_t901 + _t32*_t899 + _t33*_t899 + _t34*_t899 + _t35*_t899 + _t387*_t856 + _t39*_t903 + _t40*_t903 + _t41*_t903 + 0.0098369791666666657*_t667*_t897 - 0.00038407799999999994*_t670*_t897 - 0.016965291666666667*_t896*_t897;
  const double d3F_dgaa3 = _t24*_t922 + _t27*_t922 + _t30*_t922 + _t32*_t907 + _t33*_t907 + _t34*_t907 + _t35*_t907 + _t39*_t910 - _t39*_t915 + _t41*_t910 - _t41*_t915 + _t909*_t911 - _t911*_t914;
  const double d3F_dgaa2_dgab = _t926;
  const double d3F_dgaa2_dgbb = _t927;
  const double d3F_dgaa_dgab2 = _t24*_t930 + _t27*_t930 + _t30*_t930;
  const double d3F_dgaa_dgab_dgbb = _t926;
  const double d3F_dgaa_dgbb2 = _t927;
  const double d3F_dgab3 = _t24*_t931 - _t24*_t932 + _t27*_t931 - _t27*_t932 + _t30*_t931 - _t30*_t932;
  const double d3F_dgab2_dgbb = _t24*_t928 - _t24*_t929 + _t27*_t928 - _t27*_t929 + _t30*_t928 - _t30*_t929;
  const double d3F_dgab_dgbb2 = _t24*_t923 - _t24*_t924 + _t27*_t923 - _t27*_t924 + _t30*_t923 - _t30*_t924;
  const double d3F_dgbb3 = _t24*_t945 + _t27*_t945 + _t30*_t945 + _t32*_t936 + _t33*_t936 + _t34*_t936 + _t35*_t936 + _t39*_t939 - _t39*_t943 + _t41*_t939 - _t41*_t943 + _t911*_t938 - _t911*_t942;
  const double d4F_dna4 = 1.6671647999999999*_hc4[5]*_t157 + _t1001*_t39 + _t1001*_t40 + _t1001*_t41 + 8.0438399999999994*_t1002 + _t1003*_t54 + _t1004*_t947 + 9.0543733333333289*_t1005 + _t1006*_t1007 - _t1006*_t1010 - _t1006*_t1014 + _t1008*_t54 - 17.506349999999998*_t1009 - 0.62253800000000004*_t1011 - 0.0092178719999999985*_t1012 - _t1013*_t54 - _t1015/pow(na, 0.31e2 / 0.12e2) - _t1016*_t524 - _t1017*_t46 - _t1017*_t47 - _t1017*_t48 + 280.10159999999996*_t1019 + _t1020*_t1021 + 3.5750399999999996*_t1022 + _t1023*_t409 + 27.163119999999985*_t1024 + 29.881824000000002*_t1025 + 2.0120829629629626*_t1026 + 144.78912*_t1027 + _t1028*pow(na, -2.3333333333333335) + 24.131519999999998*_t1029 - _t1030*_t947 - 52.519049999999993*_t1031 - 210.07619999999997*_t1032 - 108.65247999999997*_t1033 - 0.34585444444444446*_t1034 - 16.087679999999999*_t1035 - _t1036*_t168 - _t1036*_t170 - 22.411368000000003*_t1037 - 0.71449919999999989*_t1039 - 5.8354499999999998*_t1040 - 1.8676140000000001*_t1041 - 18.108746666666658*_t1042 - _t1043*_t948 - 193.05215999999999*_t1044 + _t1051 + 0.20691799999999999*_t141*_t166 + 0.49046999999999996*_t141*_t178 - 0.13572233333333333*_t141*_t188 + _t144*_t501 + 35.012699999999995*_t144*_t529 + _t145*_t615 + 0.53587439999999997*_t149 + 0.53587439999999997*_t153 - 0.66029883333333339*_t166*_t189 - 0.32858695833333335*_t178*_t189 - 0.32109989583333326*_t178*_t206 - 0.0046089359999999992*_t181 - 0.0046089359999999992*_t187 + 0.098369791666666664*_t188*_t189 + 14.940912000000001*_t214 + 140.05079999999998*_t216 - 54.326239999999984*_t221 - 96.526079999999993*_t224 + _t24*_t970 + _t27*_t970 + _t289*_t434 + _t30*_t970 + _t32*_t999 + _t33*_t999 + _t34*_t999 + _t35*_t999 + 0.6304987654320986*_t409 + 0.17292722222222223*_t433*_t88 - 0.11022974999999997*_t434*_t68 - 1.7875199999999998*_t436*_t88 + 0.20691800000000002*_t460*_t49 - 0.52823906666666665*_t460*_t75 + 0.35724959999999994*_t460*na + 0.49047000000000002*_t482*_t49 + 0.44091899999999989*_t482*_t51 - 0.26286956666666667*_t482*_t75 - 0.51375983333333319*_t482*_t83 - 0.13572233333333333*_t49*_t491 + 0.078695833333333326*_t491*_t75 - 0.0030726239999999995*_t491*na + 0.073366537037037036*_t495*_t63 + 0.036509662037037038*_t495*_t68 - 0.01092997685185185*_t495*_t74 + 0.12487218171296294*_t508*_t68 + 0.18054814814814812*_t54 - 1.0060414814814813*_t545*_t88 - 0.045981777777777774*_t63*_t7 - 0.10899333333333332*_t68*_t7 + 0.030160518518518517*_t7*_t74 + 0.10767144864004627*_t946 - 0.90443812499999998*_t947 - 0.52230775462962975*_t948;
  const double d4F_dna3_dnb = -4.0219199999999997*_t1002 - 4.5271866666666645*_t1005 + 8.7531749999999988*_t1009 + 0.31126900000000002*_t1011 - _t1018*_t1021 + 210.07619999999997*_t1019 + 40.744679999999988*_t1020*_t89 + 0.89375999999999989*_t1022 + 13.581559999999993*_t1024 + 22.411368000000003*_t1025 + 0.50302074074074066*_t1026 + 72.394559999999998*_t1027 + 12.065759999999999*_t1029 - 26.259524999999996*_t1031 - 105.03809999999999*_t1032 - 0.086463611111111116*_t1034 - 4.0219199999999997*_t1035 - 11.205684000000002*_t1037 - 1.4588625*_t1040 - 0.93380700000000005*_t1041 - 4.5271866666666645*_t1042 - 144.78912*_t1044 + 0.83358239999999995*_t1046 + _t1060*_t24 + _t1060*_t27 + _t1060*_t30 + _t107*_t1095 - _t107*_t1100 + _t1082*_t32 + _t1082*_t33 + _t1082*_t34 + _t1082*_t35 + _t1091*_t39 + _t1091*_t40 + _t1091*_t41 + _t1092 + _t1093*_t117 + _t1094*_t579 + _t1096 - _t1097 - _t1098*_t255 - _t1099*_t117 - _t1101 - _t1102*_t524 - _t1103*_t46 - _t1103*_t47 - _t1103*_t48 - _t1104*_t42 - _t1104*_t46 - _t1104*_t47 - _t1104*_t48 + _t1105*_t1107 + _t1105*_t528 + 70.025399999999991*_t1106 + _t1107*_t529 + 7.4704560000000004*_t1108 - 27.163119999999992*_t1109 - 4.0219199999999997*_t1110 - 4.5271866666666645*_t1111 - 48.263039999999997*_t1112 - 52.51905*_t1113 + _t1118 - 0.027557437499999993*_t112*_t434 + 0.0091274155092592596*_t112*_t495 + 0.031218045428240738*_t112*_t508 - 0.027248333333333333*_t112*_t7 + 0.043231805555555558*_t121*_t433 + 0.72943124999999998*_t121*_t434 - 0.44687999999999994*_t121*_t436 - 0.25151037037037033*_t121*_t545 + _t239*_t503 - _t239*_t521 + _t247*_t498 + _t247*_t500 - _t247*_t519 - _t247*_t520 + _t255*_t506 + _t257*_t491 + _t259*_t460 + _t261*_t460 + _t263*_t482 + _t265*_t482 - _t267*_t491 - _t269*_t491 - _t271*_t482 - _t273*_t482 - _t275*_t460 + _t494*_t562 + _t499*_t562 + _t502*_t579 + _t507*_t589 - _t510*_t562 - _t513*_t589 - _t516*_t579 - _t517*_t579 - _t522*_t589 + _t528*_t529 + _t728 + _t729 - _t730 - _t732;
  const double d4F_dna2_dnb2 = 0.089312399999999986*_hc3[35]*_t148 + 0.089312399999999986*_hc3[35]*_t295 + 0.27786079999999996*_hc4[5]*_t156*_t5 + 0.55572159999999993*_hc5[15]*_t16*_t163 + 0.27786079999999996*_hc7[1]*_t10*_t299 + 0.31755519999999993*_hc9[25]*_t15*_t159 + 140.05079999999998*_t100*_t44*_t551 + 0.22045949999999995*_t100*_t579 - 2.9177249999999999*_t1009 + 14.940912000000001*_t101*_t44*_t551 - 0.10375633333333334*_t1011 - 0.0015363119999999997*_t1012 - 35.012699999999995*_t1032 - 54.326239999999984*_t1033 - 3.7352280000000002*_t1037 - 0.11908319999999997*_t1039 - 0.31126900000000002*_t1041 - 96.526079999999993*_t1044 + 0.120e3*_t1047*_t42*_t44 + 0.120e3*_t1047*_t44*_t46 + 0.120e3*_t1047*_t44*_t47 + 0.120e3*_t1047*_t44*_t48 + 0.089312399999999986*_t106*_t237 - 54.326239999999984*_t1109 - 2.6812799999999997*_t1110 - 3.0181244444444428*_t1111 - 96.526079999999993*_t1112 - 70.025399999999991*_t1113 - 70.025399999999991*_t1115 - 7.4704560000000004*_t1116 - 7.4704560000000004*_t1117 - 0.10375633333333334*_t1119 - 2.9177249999999999*_t1120 - 3.0181244444444428*_t1121 - _t1122*_t533 - 2.6812799999999997*_t1123 - 3.7352280000000002*_t1124 - 35.012699999999995*_t1125 - _t1126*_t524 - _t1127*_t42 - _t1127*_t46 - _t1127*_t47 - _t1127*_t48 - _t1128*_t303 - _t1128*_t305 - _t1129*_t168 - _t1129*_t170 - _t1130*_t46 - _t1130*_t47 - _t1130*_t48 - 0.11908319999999997*_t1132 + _t1141*_t24 + _t1141*_t27 + _t1141*_t30 + _t1156*_t32 + _t1156*_t33 + _t1156*_t34 + _t1156*_t35 + _t1167*_t39 + _t1167*_t40 + _t1167*_t41 + 0.039347916666666663*_t118*_t589 + 13.581559999999996*_t120*_t122*_t231 + 5.8354499999999998*_t120*_t144*_t94 + 0.20751266666666668*_t120*_t145*_t94 + 48.263039999999997*_t120*_t231*_t50 + 27.163119999999992*_t120*_t231*_t89 + 24.131519999999998*_t120*_t231*_t99 + 27.163119999999992*_t122*_t231*_t87 + 9.0543733333333307*_t122*_t94 + 0.034486333333333334*_t141*_t302 + 0.081744999999999998*_t141*_t310 + 4.0219199999999997*_t143*_t231*_t44 + 1.3406399999999998*_t143*_t43 + 0.055114874999999987*_t144*_t310 + 0.089312399999999986*_t152*_t62 + 0.034486333333333334*_t166*_t290 - _t166*_t661 + 0.081744999999999998*_t178*_t290 + 0.055114874999999987*_t178*_t293 - _t178*_t658 - _t178*_t660 - 0.00076815599999999987*_t181 - 0.00076815599999999987*_t187 + 0.016394965277777777*_t188*_t320 - _t188*_t659 + 0.016394965277777777*_t189*_t319 - _t199*_t653 - _t202*_t641 - _t203*_t641 - _t204*_t625 - 2.4901520000000001*_t214 - 23.341799999999999*_t216 + 4.5271866666666645*_t219*_t231*_t44 + 1.5090622222222214*_t219*_t43 + 4.0219199999999997*_t231*_t292*_t44 + 4.5271866666666645*_t231*_t332*_t44 + 24.131519999999998*_t231*_t50*_t87 + 13.581559999999996*_t231*_t87*_t89 + 48.263039999999997*_t231*_t87*_t99 - 2.4901520000000001*_t278 - 23.341799999999999*_t282 + 1.3406399999999998*_t292*_t43 + 5.8354499999999998*_t293*_t87*_t94 + 0.20751266666666668*_t294*_t87*_t94 - _t302*_t603 - _t310*_t598 - _t310*_t602 - 0.0015363119999999997*_t312 - 0.00076815599999999987*_t313 - 0.00076815599999999987*_t318 - _t319*_t601 - _t326*_t589 - _t327*_t589 - _t328*_t579 - _t329*_t579 - _t330*_t562 + 1.5090622222222214*_t332*_t43 - _t42*_t949 + 140.05079999999998*_t44*_t51*_t551 + 14.940912000000001*_t44*_t52*_t551 - _t46*_t949 - _t47*_t949 - _t48*_t949 + 0.10345900000000001*_t49*_t625 + 0.24523500000000001*_t49*_t641 + 16.087679999999999*_t50*_t94 + 0.22045949999999995*_t51*_t641 - _t528*_t533 - _t533*_t727 + 0.10345900000000001*_t562*_t98 + 0.17862479999999997*_t562*nb + 0.24523500000000001*_t579*_t98 - _t599*_t653 + 0.17862479999999997*_t625*na + 0.039347916666666663*_t653*_t75 + 9.0543733333333307*_t89*_t94 + 16.087679999999999*_t94*_t99;
  const double d4F_dna_dnb3 = 70.025399999999991*_t1019 + 7.4704560000000004*_t1025 - 27.163119999999992*_t1033 - 48.263039999999997*_t1044 + 0.83358239999999983*_t1046 - _t1092 - _t1096 + _t1097 + _t1101 + _t1105*_t1122 + _t1105*_t727 + 210.07619999999997*_t1106 + 22.411368000000003*_t1108 - 81.489359999999976*_t1109 - 144.78912*_t1112 - 52.519049999999993*_t1113 + _t1118 + 0.31126900000000002*_t1119 + 8.7531749999999988*_t1120 - 4.5271866666666645*_t1121 - 4.0219199999999997*_t1123 - 11.205684000000002*_t1124 - 105.03809999999999*_t1125 + _t1175*_t24 + _t1175*_t27 + _t1175*_t30 + _t1185*_t32 + _t1185*_t33 + _t1185*_t34 + _t1185*_t35 + _t1193*_t39 + _t1193*_t40 + _t1193*_t41 + _t1194*_t63 - 4.0219199999999997*_t1195 - _t1196*_t74 - _t1197*_t63 - 4.5271866666666645*_t1198 - _t1199*_t42 - _t1199*_t46 - _t1199*_t47 - _t1199*_t48 - 0.027248333333333333*_t12*_t68 + 0.0075401296296296293*_t12*_t74 - _t1200*_t46 - _t1200*_t47 - _t1200*_t48 + 40.744679999999988*_t1201 + 0.89375999999999989*_t1202 + 13.581559999999993*_t1203 + 0.50302074074074066*_t1204 + 72.394559999999998*_t1205 + 12.065759999999999*_t1206 - 26.259524999999996*_t1207 - 0.086463611111111116*_t1208 - 4.0219199999999997*_t1209 - 1.4588625*_t1210 - 0.93380700000000005*_t1211 - 4.5271866666666645*_t1212 + _t239*_t713 - _t239*_t724 + _t247*_t708 + _t247*_t710 - _t247*_t722 - _t247*_t723 + _t255*_t714 - _t255*_t718 + _t256*_t705 + _t258*_t680 + _t260*_t680 + _t262*_t696 + _t264*_t696 - _t266*_t705 - _t268*_t705 - _t270*_t696 - _t272*_t696 - _t274*_t680 + 0.31126900000000002*_t294*_t529 - _t524*_t552 + _t529*_t727 + _t625*_t706 + _t625*_t709 - _t625*_t717 + _t641*_t711 + _t641*_t712 - _t641*_t720 - _t641*_t721 + _t653*_t715 - _t653*_t719 - _t653*_t725 + 0.043231805555555558*_t667*_t88 - 0.027557437499999993*_t668*_t68 + 0.72943124999999998*_t668*_t88 - 0.44687999999999994*_t670*_t88 + 0.0091274155092592596*_t68*_t707 + 0.031218045428240738*_t68*_t716 - _t728 - _t729 + _t730 - 0.25151037037037033*_t731*_t88 + _t732;
  const double d4F_dnb4 = 1.6671647999999999*_hc7[1]*_t300 + 0.44091899999999989*_t100*_t696 + _t1003*_t103 + _t1004*_t1214 + _t1007*_t1246 + _t1008*_t103 - _t1010*_t1246 - _t1013*_t103 - _t1014*_t1246 - _t1015/pow(nb, 0.31e2 / 0.12e2) + _t1023*_t430 + _t1028*pow(nb, -2.3333333333333335) + 0.18054814814814812*_t103 - _t1030*_t1214 - _t1043*_t1215 + _t1051 - 0.045981777777777774*_t107*_t12 + 0.073366537037037036*_t107*_t707 + 35.012699999999995*_t1105*_t293 + 280.10159999999996*_t1106 + 29.881824000000002*_t1108 - 108.65247999999997*_t1109 - 193.05215999999999*_t1112 - 0.62253800000000004*_t1119 - 0.10899333333333332*_t112*_t12 - 0.11022974999999997*_t112*_t668 + 0.036509662037037038*_t112*_t707 + 0.12487218171296294*_t112*_t716 - 17.506349999999998*_t1120 - 22.411368000000003*_t1124 - 210.07619999999997*_t1125 - 0.71449919999999989*_t1132 + 0.030160518518518517*_t117*_t12 - 0.01092997685185185*_t117*_t707 - 0.52823906666666665*_t118*_t680 - 0.26286956666666667*_t118*_t696 + 0.078695833333333326*_t118*_t705 - 0.51375983333333319*_t119*_t696 + 8.0438399999999994*_t1195 + 9.0543733333333289*_t1198 + 81.489359999999976*_t1201 + 3.5750399999999996*_t1202 + 27.163119999999985*_t1203 + 2.0120829629629626*_t1204 + 144.78912*_t1205 + 24.131519999999998*_t1206 - 52.519049999999993*_t1207 - 0.34585444444444446*_t1208 - 16.087679999999999*_t1209 + 0.17292722222222223*_t121*_t667 - 1.7875199999999998*_t121*_t670 - 1.0060414814814813*_t121*_t731 - 5.8354499999999998*_t1210 - 1.8676140000000001*_t1211 - 18.108746666666658*_t1212 + 0.10767144864004627*_t1213 - 0.90443812499999998*_t1214 - 0.52230775462962975*_t1215 + _t1222*_t24 + _t1222*_t27 + _t1222*_t30 + _t1243*_t32 + _t1243*_t33 + _t1243*_t34 + _t1243*_t35 + _t1245*_t39 + _t1245*_t40 + _t1245*_t41 - _t1247*_t42 - _t1247*_t46 - _t1247*_t47 - _t1247*_t48 - _t1248*_t303 - _t1248*_t305 + 14.940912000000001*_t278 + 140.05079999999998*_t282 - 54.326239999999984*_t284 - 96.526079999999993*_t286 + _t288*_t668 + 0.20691799999999999*_t290*_t302 + 0.49046999999999996*_t290*_t310 - 0.13572233333333333*_t290*_t319 + 0.33068924999999993*_t293*_t310 + _t294*_t614*_t94 + 0.53587439999999997*_t296 + 0.53587439999999997*_t297 - 0.66029883333333339*_t302*_t320 - 0.32858695833333335*_t310*_t320 - 0.32109989583333326*_t310*_t331 - 0.0092178719999999985*_t312 - 0.0046089359999999992*_t313 - 0.0046089359999999992*_t318 + 0.098369791666666664*_t319*_t320 + 0.6304987654320986*_t430 + 0.20691800000000002*_t680*_t98 + 0.35724959999999994*_t680*nb + 0.49047000000000002*_t696*_t98 - 0.13572233333333333*_t705*_t98 - 0.0030726239999999995*_t705*nb;
  const double d4F_dna3_dgaa = -0.0027324942129629626*_hc0[0]*_t1270 + 0.0075401296296296293*_hc0[0]*_t1271 + _t1094*_t752 + _t1095*_t133 - _t1098*_t354 - _t1100*_t133 + _t1261*_t24 + _t1261*_t27 + _t1261*_t30 + _t1266*_t32 + _t1266*_t33 + _t1266*_t34 + _t1266*_t35 + _t1268*_t39 + _t1268*_t40 + _t1268*_t41 - 0.17862479999999997*_t1269 + 0.0045637077546296298*_t1270 - 0.013624166666666666*_t1271 - 0.17862479999999997*_t1272 + 0.13396859999999999*_t1273 - 0.0011522339999999998*_t1274 + _t1276 + 0.015609022714120369*_t333*_t946 - 0.013778718749999997*_t333*_t948 + _t340*_t498 + _t340*_t500 - _t340*_t519 - _t340*_t520 + _t349*_t503 - _t349*_t521 - 0.0023044679999999996*_t353 + _t354*_t506 + _t494*_t747 + _t499*_t747 + _t502*_t752 + _t507*_t756 - _t510*_t747 - _t513*_t756 - _t516*_t752 - _t517*_t752 - _t522*_t756;
  const double d4F_dna3_dgab = _t1095*_t131 - _t1100*_t131 + _t1279 + _t356*_t503 - _t356*_t521 + _t494*_t763 + _t499*_t763 - _t510*_t763;
  const double d4F_dna3_dgbb = _t1093*_t138 + _t1094*_t771 + _t1095*_t140 - _t1098*_t369 - _t1099*_t138 - _t1100*_t140 + _t1276 + _t1282*_t24 + _t1282*_t27 + _t1282*_t30 + _t1287*_t32 + _t1287*_t33 + _t1287*_t34 + _t1287*_t35 + _t1291*_t39 + _t1291*_t40 + _t1291*_t41 + 0.13396859999999999*_t1292 - 0.013778718749999997*_t136*_t434 + 0.0045637077546296298*_t136*_t495 + 0.015609022714120369*_t136*_t508 - 0.013624166666666666*_t136*_t7 + 0.12261749999999999*_t141*_t775 + 0.082672312499999984*_t144*_t775 - 0.082146739583333336*_t189*_t775 - 0.080274973958333315*_t206*_t775 + _t365*_t503 - _t365*_t521 - 0.0023044679999999996*_t367 - 0.0023044679999999996*_t368 + _t369*_t506 + _t494*_t768 + _t499*_t768 + _t502*_t771 + _t507*_t774 - _t510*_t768 - _t513*_t774 - _t516*_t771 - _t517*_t771 - _t522*_t774;
  const double d4F_dna2_dnb_dgaa = _t1294*_t24 + _t1294*_t27 + _t1294*_t30 + _t1296*_t32 + _t1296*_t33 + _t1296*_t34 + _t1296*_t35 + _t1297*_t39 + _t1297*_t40 + _t1297*_t41 + 0.044656199999999993*_t1298 + _t1299 + _t191*_t783 + _t192*_t781 + _t195*_t781 + _t197*_t778 + _t198*_t778 - _t199*_t783 - _t202*_t778 - _t203*_t778 - _t204*_t781 + _t257*_t756 + _t259*_t747 + _t261*_t747 + _t263*_t752 + _t265*_t752 - _t267*_t756 - _t269*_t756 - _t271*_t752 - _t273*_t752 - _t275*_t747 + _t377*_t594 - _t377*_t603 - 0.00076815599999999987*_t379 - 0.00076815599999999987*_t380 + _t381*_t592 - _t381*_t601 - 0.027382246527777779*_t434*_t777 + 0.040872499999999999*_t436*_t777 - _t599*_t783 + _t758*_t777 - _t760*_t777;
  const double d4F_dna2_dnb_dgab = _t1300 + _t192*_t763 + _t195*_t763 - _t204*_t763 + _t259*_t763 + _t261*_t763 - _t275*_t763 + _t356*_t594 - _t356*_t603;
  const double d4F_dna2_dnb_dgbb = _t1299 + _t1303*_t24 + _t1303*_t27 + _t1303*_t30 + _t1309*_t32 + _t1309*_t33 + _t1309*_t34 + _t1309*_t35 + _t1310*_t39 + _t1310*_t40 + _t1310*_t41 - 0.059541599999999986*_t1311 - 0.059541599999999986*_t1312 + 0.044656199999999993*_t1313 - 0.00038407799999999994*_t1314 + _t191*_t798 + _t192*_t793 + _t195*_t793 + _t197*_t790 + _t198*_t790 - _t199*_t798 - _t202*_t790 - _t203*_t790 - _t204*_t793 + _t257*_t774 + _t259*_t768 + _t261*_t768 + _t263*_t771 + _t265*_t771 - _t267*_t774 - _t269*_t774 - _t271*_t771 - _t273*_t771 - _t275*_t768 + _t389*_t595 + _t389*_t596 - _t389*_t598 - _t389*_t602 + _t393*_t594 - _t393*_t603 - 0.00076815599999999987*_t396 + _t397*_t592 - _t397*_t601 - _t599*_t798;
  const double d4F_dna_dnb2_dgaa = -0.059541599999999986*_t1269 - 0.059541599999999986*_t1272 + 0.044656199999999993*_t1273 - 0.00038407799999999994*_t1274 + _t1299 + _t1317*_t24 + _t1317*_t27 + _t1317*_t30 + _t1318*_t32 + _t1318*_t33 + _t1318*_t34 + _t1318*_t35 + _t1319*_t39 + _t1319*_t40 + _t1319*_t41 + _t256*_t804 + _t258*_t799 + _t260*_t799 + _t262*_t802 + _t264*_t802 - _t266*_t804 - _t268*_t804 - _t270*_t802 - _t272*_t802 - _t274*_t799 + _t321*_t783 + _t322*_t781 + _t323*_t781 + _t324*_t778 + _t325*_t778 - _t326*_t783 - _t327*_t783 - _t328*_t778 - _t329*_t778 - _t330*_t781 + _t340*_t656 + _t340*_t657 - _t340*_t658 - _t340*_t660 + _t349*_t655 - _t349*_t661 - 0.00076815599999999987*_t353 + _t354*_t654 - _t354*_t659;
  const double d4F_dna_dnb2_dgab = _t1300 + _t258*_t763 + _t260*_t763 - _t274*_t763 + _t322*_t763 + _t323*_t763 - _t330*_t763 + _t356*_t655 - _t356*_t661;
  const double d4F_dna_dnb2_dgbb = 0.044656199999999993*_t1292 + _t1299 + _t1324*_t24 + _t1324*_t27 + _t1324*_t30 + _t1327*_t32 + _t1327*_t33 + _t1327*_t34 + _t1327*_t35 + _t1328*_t39 + _t1328*_t40 + _t1328*_t41 + _t256*_t820 + _t258*_t812 + _t260*_t812 + _t262*_t815 + _t264*_t815 - _t266*_t820 - _t268*_t820 - _t270*_t815 - _t272*_t815 - _t274*_t812 + _t321*_t798 + _t322*_t793 + _t323*_t793 + _t324*_t790 + _t325*_t790 - _t326*_t798 - _t327*_t798 - _t328*_t790 - _t329*_t790 - _t330*_t793 + _t365*_t655 - _t365*_t661 - 0.00076815599999999987*_t367 - 0.00076815599999999987*_t368 + _t369*_t654 - _t369*_t659 - 0.027382246527777779*_t668*_t784 + 0.040872499999999999*_t670*_t784 + _t784*_t822 - _t784*_t824;
  const double d4F_dnb3_dgaa = _hc0[0]*_t1093*_t12*_t333 + _t1194*_t133 - _t1196*_t127 - _t1197*_t133 - 0.013624166666666666*_t12*_t125 - 0.013778718749999997*_t125*_t668 + 0.0045637077546296298*_t125*_t707 + 0.015609022714120369*_t125*_t716 + _t1276 + 0.13396859999999999*_t1298 + _t1329*_t24 + _t1329*_t27 + _t1329*_t30 + _t1331*_t32 + _t1331*_t33 + _t1331*_t34 + _t1331*_t35 + _t1333*_t39 + _t1333*_t40 + _t1333*_t41 + 0.12261749999999999*_t290*_t805 + 0.082672312499999984*_t293*_t805 - 0.082146739583333336*_t320*_t805 - 0.080274973958333315*_t331*_t805 + _t377*_t713 - _t377*_t724 - 0.0023044679999999996*_t379 - 0.0023044679999999996*_t380 + _t381*_t714 - _t381*_t718 + _t706*_t799 + _t709*_t799 + _t711*_t802 + _t712*_t802 + _t715*_t804 - _t717*_t799 - _t719*_t804 - _t720*_t802 - _t721*_t802 - _t725*_t804;
  const double d4F_dnb3_dgab = _t1194*_t131 - _t1197*_t131 + _t1279 + _t356*_t713 - _t356*_t724 + _t706*_t763 + _t709*_t763 - _t717*_t763;
  const double d4F_dnb3_dgbb = -0.0027324942129629626*_hc1[0]*_t1339 + 0.0075401296296296293*_hc1[0]*_t1340 + _t1194*_t140 - _t1197*_t140 + 0.015609022714120369*_t1213*_t382 - 0.013778718749999997*_t1215*_t382 + _t1276 - 0.17862479999999997*_t1311 - 0.17862479999999997*_t1312 + 0.13396859999999999*_t1313 - 0.0011522339999999998*_t1314 + _t1335*_t24 + _t1335*_t27 + _t1335*_t30 + _t1337*_t32 + _t1337*_t33 + _t1337*_t34 + _t1337*_t35 + _t1338*_t39 + _t1338*_t40 + _t1338*_t41 + 0.0045637077546296298*_t1339 - 0.013624166666666666*_t1340 + _t389*_t708 + _t389*_t710 - _t389*_t722 - _t389*_t723 + _t393*_t713 - _t393*_t724 - 0.0023044679999999996*_t396 + _t397*_t714 - _t397*_t718 + _t706*_t812 + _t709*_t812 + _t711*_t815 + _t712*_t815 + _t715*_t820 - _t717*_t812 - _t719*_t820 - _t720*_t815 - _t721*_t815 - _t725*_t820;
  const double d4F_dna2_dgaa2 = _t1351*_t24 + _t1351*_t27 + _t1351*_t30 + _t1353*_t32 + _t1353*_t33 + _t1353*_t34 + _t1353*_t35 + _t1354*_t39 + _t1354*_t40 + _t1354*_t41 - _t1355*_t1360 + 0.013691123263888889*_t1355 + _t1356*_t435 + _t1357*_t1359 - 0.02043625*_t1357 - _t1358*_t433 + _t1362 + _t191*_t844 + _t192*_t840 + _t195*_t840 + _t197*_t835 + _t198*_t835 - _t199*_t844 - _t202*_t835 - _t203*_t835 - _t204*_t840 + _t416*_t594 - _t416*_t603 - _t599*_t844 + 0.0081974826388888887*_t833*_t948 - 0.011310194444444444*_t833/(na * na * na);
  const double d4F_dna2_dgaa_dgab = _t1366 + _t418*_t594 - _t418*_t603;
  const double d4F_dna2_dgaa_dgbb = _t1369 + _t192*_t839 + _t195*_t839 - _t204*_t839 + _t419*_t594 - _t419*_t603;
  const double d4F_dna2_dgab2 = _t1372 + _t192*_t850 + _t195*_t850 - _t204*_t850 - _t412*_t594 + _t412*_t603 + _t594*_t849 - _t603*_t849;
  const double d4F_dna2_dgab_dgbb = _t1366 - _t1373*_t412 + _t1373*_t849 + _t1374*_t412 - _t1374*_t849;
  const double d4F_dna2_dgbb2 = _t12*_t1382*_t206 - _t12*_t1385*_t144 + _t1376*_t24 + _t1376*_t27 + _t1376*_t30 + _t1377*_t32 + _t1377*_t33 + _t1377*_t34 + _t1377*_t35 + _t1379*_t39 + _t1379*_t40 + _t1379*_t41 + _t1380*_t1381 - _t1381*_t1388 - _t1383*_t1384 + _t1384*_t1387 + _t1386*_t358 - _t1386*_t359 - _t1386*_t360 + _t1386*_t361 + _t1389 - 0.011310194444444444*_t141*_t868 + 0.0081974826388888887*_t189*_t868 + _t191*_t880 + _t192*_t874 + _t195*_t874 - _t199*_t880 - _t204*_t874 + _t432*_t594 - _t432*_t603 - _t599*_t880;
  const double d4F_dna_dnb_dgaa2 = 0.032109989583333325*_t1390*_t142 - 0.030654375000000001*_t1390*_t143 + 0.016429347916666667*_t1390*_t144 - 0.027557437499999993*_t1390*_t145 + _t1391*_t32 + _t1391*_t33 + _t1391*_t34 + _t1391*_t35 + _t1392*_t24 + _t1392*_t27 + _t1392*_t30 + _t1394*_t39 + _t1394*_t40 + _t1394*_t41 + _t256*_t893 + _t257*_t844 + _t258*_t890 + _t259*_t840 + _t260*_t890 + _t261*_t840 + _t263*_t835 + _t265*_t835 - _t266*_t893 - _t267*_t844 - _t268*_t893 - _t269*_t844 - _t271*_t835 - _t273*_t835 - _t274*_t890 - _t275*_t840;
  const double d4F_dna_dnb_dgaa_dgab = _t1395;
  const double d4F_dna_dnb_dgaa_dgbb = _t1368 + _t258*_t839 + _t259*_t839 + _t260*_t839 + _t261*_t839 - _t274*_t839 - _t275*_t839;
  const double d4F_dna_dnb_dgab2 = _t1371 + _t258*_t850 + _t259*_t850 + _t260*_t850 + _t261*_t850 - _t274*_t850 - _t275*_t850;
  const double d4F_dna_dnb_dgab_dgbb = _t1395;
  const double d4F_dna_dnb_dgbb2 = 0.032109989583333325*_t1396*_t291 - 0.030654375000000001*_t1396*_t292 + 0.016429347916666667*_t1396*_t293 - 0.027557437499999993*_t1396*_t294 + _t1399*_t32 + _t1399*_t33 + _t1399*_t34 + _t1399*_t35 + _t1403*_t24 + _t1403*_t27 + _t1403*_t30 + _t1404*_t39 + _t1404*_t40 + _t1404*_t41 + _t256*_t903 + _t257*_t880 + _t258*_t901 + _t259*_t874 + _t260*_t901 + _t261*_t874 + _t262*_t899 + _t264*_t899 - _t266*_t903 - _t267*_t880 - _t268*_t903 - _t269*_t880 - _t270*_t899 - _t272*_t899 - _t274*_t901 - _t275*_t874;
  const double d4F_dnb2_dgaa2 = _t1356*_t331*_t7 - _t1358*_t293*_t7 + _t1359*_t1409 - _t1360*_t1408 + _t1362 + _t1405*_t24 + _t1405*_t27 + _t1405*_t30 + _t1406*_t32 + _t1406*_t33 + _t1406*_t34 + _t1406*_t35 + _t1407*_t39 + _t1407*_t40 + _t1407*_t41 + 0.013691123263888889*_t1408 - 0.02043625*_t1409 + _t1410*_t370 - _t1410*_t371 - _t1410*_t372 + _t1410*_t373 - 0.011310194444444444*_t290*_t887 + 0.0081974826388888887*_t320*_t887 + _t321*_t893 + _t322*_t890 + _t323*_t890 - _t326*_t893 - _t327*_t893 - _t330*_t890 + _t416*_t655 - _t416*_t661;
  const double d4F_dnb2_dgaa_dgab = _t1411 + _t418*_t655 - _t418*_t661;
  const double d4F_dnb2_dgaa_dgbb = _t1369 + _t322*_t839 + _t323*_t839 - _t330*_t839 + _t419*_t655 - _t419*_t661;
  const double d4F_dnb2_dgab2 = _t1372 + _t322*_t850 + _t323*_t850 - _t330*_t850 - _t412*_t655 + _t412*_t661 + _t655*_t849 - _t661*_t849;
  const double d4F_dnb2_dgab_dgbb = _t1411 - _t1412*_t412 + _t1412*_t849 + _t1413*_t412 - _t1413*_t849;
  const double d4F_dnb2_dgbb2 = 0.0081974826388888887*_t1215*_t897 + _t1380*_t668 + _t1382*_t669 - _t1383*_t670 - _t1385*_t667 + _t1387*_t670 - _t1388*_t668 + _t1389 + _t1416*_t24 + _t1416*_t27 + _t1416*_t30 + _t1417*_t32 + _t1417*_t33 + _t1417*_t34 + _t1417*_t35 + _t1418*_t39 + _t1418*_t40 + _t1418*_t41 + _t321*_t903 + _t322*_t901 + _t323*_t901 + _t324*_t899 + _t325*_t899 - _t326*_t903 - _t327*_t903 - _t328*_t899 - _t329*_t899 - _t330*_t901 + _t432*_t655 - _t432*_t661 - 0.011310194444444444*_t897/(nb * nb * nb);
  const double d4F_dna_dgaa3 = -0.0254479375*_hc0[0]*_t1421 + 0.014755468749999999*_hc0[0]*_t1422 - _t1419*_t142 + _t1420*_t145 + 0.045981562500000003*_t1421 - 0.024644021874999998*_t1422 - _t1423*_t338 + _t1424*_t832 - _t1425*_t433 + _t1426*_t436 + _t1428*_t32 + _t1428*_t33 + _t1428*_t34 + _t1428*_t35 + _t1429*_t39 + _t1429*_t40 + _t1429*_t41 + _t1436*_t24 + _t1436*_t27 + _t1436*_t30 + _t258*_t922 + _t260*_t922 - _t274*_t922;
  const double d4F_dna_dgaa2_dgab = _t1439;
  const double d4F_dna_dgaa2_dgbb = _t1442;
  const double d4F_dna_dgaa_dgab2 = _t1444 + _t258*_t930 + _t260*_t930 - _t274*_t930;
  const double d4F_dna_dgaa_dgab_dgbb = _t1439;
  const double d4F_dna_dgaa_dgbb2 = _t1442;
  const double d4F_dna_dgab3 = _t1446 + _t494*_t918 - _t494*_t920 + _t499*_t918 - _t499*_t920 - _t510*_t918 + _t510*_t920;
  const double d4F_dna_dgab2_dgbb = _t1444 - _t1447*_t918 + _t1447*_t920 + _t1448*_t918 - _t1448*_t920 + _t1449*_t918 - _t1449*_t920;
  const double d4F_dna_dgab_dgbb2 = _t1438 - _t1450*_t918 + _t1450*_t920 + _t1451*_t918 - _t1451*_t920 + _t1452*_t918 - _t1452*_t920;
  const double d4F_dna_dgbb3 = -_t1453*_t857*na - _t1454*_t860 + _t1455*_t862 + _t1456*_t864 - _t1457*_t866 + _t1458*_t430*na - _t1460*_t864 + _t1461*_t866 + _t1462*_t430*_t49 - _t1463*_t430*_t75 + _t1464*_t32 + _t1464*_t33 + _t1464*_t34 + _t1464*_t35 + _t1466*_t39 + _t1466*_t40 + _t1466*_t41 + _t1470*_t24 + _t1470*_t27 + _t1470*_t30 + _t258*_t945 + _t260*_t945 - _t274*_t945;
  const double d4F_dnb_dgaa3 = -_t118*_t1425*_t409 - 0.024644021874999998*_t118*_t1471 + 0.014755468749999999*_t118*_t909 - _t1419*_t883 + _t1420*_t884 - _t1423*_t881*nb + _t1424*_t409*_t98 + _t1426*_t409*nb + 0.045981562500000003*_t1471*_t98 + _t1472*_t32 + _t1472*_t33 + _t1472*_t34 + _t1472*_t35 + _t1473*_t39 + _t1473*_t40 + _t1473*_t41 + _t1474*_t24 + _t1474*_t27 + _t1474*_t30 + _t259*_t922 + _t261*_t922 - _t275*_t922 - 0.0254479375*_t909*_t98;
  const double d4F_dnb_dgaa2_dgab = _t1475;
  const double d4F_dnb_dgaa2_dgbb = _t1476;
  const double d4F_dnb_dgaa_dgab2 = _t1444 + _t259*_t930 + _t261*_t930 - _t275*_t930;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1475;
  const double d4F_dnb_dgaa_dgbb2 = _t1476;
  const double d4F_dnb_dgab3 = _t1446 + _t706*_t918 - _t706*_t920 + _t709*_t918 - _t709*_t920 - _t717*_t918 + _t717*_t920;
  const double d4F_dnb_dgab2_dgbb = _t1444 - _t1477*_t918 + _t1477*_t920 + _t1478*_t918 - _t1478*_t920 + _t1479*_t918 - _t1479*_t920;
  const double d4F_dnb_dgab_dgbb2 = _t1438 - _t1480*_t918 + _t1480*_t920 + _t1481*_t918 - _t1481*_t920 + _t1482*_t918 - _t1482*_t920;
  const double d4F_dnb_dgbb3 = -_t1453*_t387 - _t1454*_t291 + _t1455*_t294 + _t1456*_t292 - _t1457*_t293 + _t1458*_t670 - _t1460*_t292 + _t1461*_t293 + _t1462*_t896 - _t1463*_t667 + _t1484*_t32 + _t1484*_t33 + _t1484*_t34 + _t1484*_t35 + _t1485*_t39 + _t1485*_t40 + _t1485*_t41 + _t1487*_t24 + _t1487*_t27 + _t1487*_t30 + _t259*_t945 + _t261*_t945 - _t275*_t945;
  const double d4F_dgaa4 = -_t1490*_t32 - _t1490*_t33 - _t1490*_t34 - _t1490*_t35 - _t1491*_t1493 - _t1492*_t39 - _t1492*_t41 + (0.15e2 / 0.8e1)*_t1494*_t39*_t407*_t409 + (0.15e2 / 0.8e1)*_t1494*_t40*_t407*_t409 + (0.15e2 / 0.8e1)*_t1494*_t407*_t409*_t41 + _t1498*_t24 + _t1498*_t27 + _t1498*_t30;
  const double d4F_dgaa3_dgab = _t1501;
  const double d4F_dgaa3_dgbb = _t1503;
  const double d4F_dgaa2_dgab2 = _t1506;
  const double d4F_dgaa2_dgab_dgbb = _t1501;
  const double d4F_dgaa2_dgbb2 = _t1503;
  const double d4F_dgaa_dgab3 = _t1508*_t24 + _t1508*_t27 + _t1508*_t30;
  const double d4F_dgaa_dgab2_dgbb = _t1506;
  const double d4F_dgaa_dgab_dgbb2 = _t1501;
  const double d4F_dgaa_dgbb3 = _t1503;
  const double d4F_dgab4 = 0.15e2*_hc9[25]*_t1496*_t24*_t413 + 0.15e2*_hc9[25]*_t1496*_t27*_t413 + 0.15e2*_hc9[25]*_t1496*_t30*_t413 - _t1509*_t24 - _t1509*_t27 - _t1509*_t30;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc9[25]*_t1496*_t24*_t413 + (0.15e2 / 0.2e1)*_hc9[25]*_t1496*_t27*_t413 + (0.15e2 / 0.2e1)*_hc9[25]*_t1496*_t30*_t413 - _t1507*_t24 - _t1507*_t27 - _t1507*_t30;
  const double d4F_dgab2_dgbb2 = (0.15e2 / 0.4e1)*_hc9[25]*_t1496*_t24*_t413 + (0.15e2 / 0.4e1)*_hc9[25]*_t1496*_t27*_t413 + (0.15e2 / 0.4e1)*_hc9[25]*_t1496*_t30*_t413 - _t1504*_t24 - _t1504*_t27 - _t1504*_t30;
  const double d4F_dgab_dgbb3 = (0.15e2 / 0.8e1)*_hc9[25]*_t1496*_t24*_t413 + (0.15e2 / 0.8e1)*_hc9[25]*_t1496*_t27*_t413 + (0.15e2 / 0.8e1)*_hc9[25]*_t1496*_t30*_t413 - _t1499*_t24 - _t1499*_t27 - _t1499*_t30;
  const double d4F_dgbb4 = -_t1493*_t1513 - _t1512*_t32 - _t1512*_t33 - _t1512*_t34 - _t1512*_t35 - _t1514*_t39 - _t1514*_t41 + (0.15e2 / 0.8e1)*_t1515*_t39*_t428*_t430 + (0.15e2 / 0.8e1)*_t1515*_t40*_t428*_t430 + (0.15e2 / 0.8e1)*_t1515*_t41*_t428*_t430 + _t1516*_t24 + _t1516*_t27 + _t1516*_t30;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
