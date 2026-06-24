/*
  Generated from python/gga_exc/gga_xc_th3.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th3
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
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  double _hc0[70];
  YY(p, z, xt, xs0, xs1, _hc0);
  double _hc1[15];
  XX(p, z, xs0, _hc1);
  double _hc2[15];
  XX(p, -z, xs1, _hc2);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = pow(_t4, 1.0833333333333333);
  const double _t6 = pow(M_PI, -1.0833333333333333);
  const double _t7 = 0.34556828158127556*_t6;
  const double _t8 = 0.1e1 - z;
  const double _t9 = _t2*_t8;
  const double _t10 = pow(_t9, 1.0833333333333333);
  const double _t11 = (0.1e1 / (M_PI * M_PI));
  const double _t12 = (_t3 * _t3);
  const double _t13 = _t11*_t12;
  const double _t14 = pow(rs, -0.6e1);
  const double _t15 = (0.9e1 / 0.64e2)*_t14;
  const double _t16 = (_t8 * _t8);
  const double _t17 = _t11*_t15;
  const double _t18 = _t13*_t15 + _t16*_t17;
  const double _t19 = _t18*params->omega[13];
  const double _t20 = (_t4 * POW_1_3(_t4));
  const double _t21 = M_CBRT3;
  const double _t22 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t23 = _t21*_t22;
  const double _t24 = (0.3e1 / 0.16e2)*_t23;
  const double _t25 = (_t9 * POW_1_3(_t9));
  const double _t26 = _t20*_t24 + _t24*_t25;
  const double _t27 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t28 = sqrt(0.6e1);
  const double _t29 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t30 = _t28*_t29;
  const double _t31 = (0.3e1 / 0.32e2)*_t30;
  const double _t32 = pow(_t9, 0.3e1 / 0.2e1);
  const double _t33 = _t27*_t31 + _t31*_t32;
  const double _t34 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t35 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t36 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t37 = _t35*_t36;
  const double _t38 = (0.3e1 / 0.32e2)*_t37;
  const double _t39 = (_t9 * POW_1_3(_t9) * POW_1_3(_t9));
  const double _t40 = _t34*_t38 + _t38*_t39;
  const double _t41 = _t18*params->omega[10];
  const double _t42 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t43 = (0.1e1 / 0.2e1)*_t42;
  const double _t44 = _t40*params->omega[11];
  const double _t45 = (z * z);
  const double _t46 = _t45*params->omega[15];
  const double _t47 = _t45*params->omega[16];
  const double _t48 = _t45*params->omega[17];
  const double _t49 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0];
  const double _t50 = _t33*params->omega[5];
  const double _t51 = _t40*params->omega[6];
  const double _t52 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t53 = M_SQRT2;
  const double _t54 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t55 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t56 = _t53*_t54*_t55;
  const double _t57 = (0.3e1 / 0.16e2)*_t56;
  const double _t58 = pow(_t9, 0.7e1 / 0.6e1);
  const double _t59 = _t52*_t57 + _t57*_t58;
  const double _t60 = pow(_t4, 0.11e2 / 0.6e1);
  const double _t61 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t62 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t63 = _t53*_t61*_t62;
  const double _t64 = (0.3e1 / 0.64e2)*_t63;
  const double _t65 = pow(_t9, 0.11e2 / 0.6e1);
  const double _t66 = _t60*_t64 + _t64*_t65;
  const double _t67 = _t66*params->omega[12];
  const double _t68 = _t40*params->omega[8];
  const double _t69 = _t45*params->omega[14];
  const double _t70 = pow(_t4, 0.17e2 / 0.12e2);
  const double _t71 = pow(0.2e1, 0.3e1 / 0.4e1);
  const double _t72 = pow(0.3e1, 0.5e1 / 0.12e2);
  const double _t73 = pow(M_PI, -0.17e2 / 0.12e2);
  const double _t74 = _t71*_t72*_t73;
  const double _t75 = (0.3e1 / 0.32e2)*_t74;
  const double _t76 = pow(_t9, 0.17e2 / 0.12e2);
  const double _t77 = _t70*_t75 + _t75*_t76;
  const double _t78 = _t77*params->omega[4];
  const double _t79 = _t66*params->omega[7];
  const double _t80 = _t66*params->omega[9];
  const double _t81 = _hc0[0]*_t19 + _hc0[0]*_t44 + _hc0[0]*_t67 + _t26*_t46 + _t26*params->omega[1] + _t33*_t47 + _t33*params->omega[2] + _t40*_t48 + _t40*params->omega[3] + _t41*_t43 + _t43*_t68 + _t43*_t80 + _t49*_t50 + _t49*_t51 + _t49*_t78 + _t49*_t79 + _t59*_t69 + _t59*params->omega[0] + params->omega[18]*(_t10*_t7 + _t5*_t7);
  const double _t82 = M_PI*_t81;
  const double _t83 = (0.4e1 / 0.3e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = _hc2[0]*_hc2[1];
  const double _t85 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t86 = _hc0[1]*_t19 + _hc0[1]*_t44 + _hc0[1]*_t67 + _t41*_t84 + _t50*_t85 + _t51*_t85 + _t68*_t84 + _t78*_t85 + _t79*_t85 + _t80*_t84;
  const double _t87 = M_PI*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = ((_hc2[1]) * (_hc2[1]));
  const double _t89 = _hc0[2]*_t19 + _hc0[2]*_t44 + _hc0[2]*_t67 + _t41*_t88 + _t68*_t88 + _t80*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _hc0[3]*_t19 + _hc0[3]*_t44 + _hc0[3]*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = _hc1[0]*_hc1[1];
  const double _t92 = (0.1e1 / 0.2e1)*_hc1[1];
  const double _t93 = _hc0[5]*_t19 + _hc0[5]*_t44 + _hc0[5]*_t67 + _t41*_t91 + _t50*_t92 + _t51*_t92 + _t68*_t91 + _t78*_t92 + _t79*_t92 + _t80*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = ((_hc1[1]) * (_hc1[1]));
  const double _t95 = _hc0[9]*_t19 + _hc0[9]*_t44 + _hc0[9]*_t67 + _t41*_t94 + _t68*_t94 + _t80*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc0[12]*_t19 + _hc0[12]*_t44 + _hc0[12]*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _hc0[15]*_t19 + _hc0[15]*_t44 + _hc0[15]*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = _hc0[25]*_t19 + _hc0[25]*_t44 + _hc0[25]*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = 0.2e1*z;
  const double _t100 = _t99 - 0.2e1;
  const double _t101 = _t99 + 0.2e1;
  const double _t102 = _t100*_t17 + _t101*_t17;
  const double _t103 = _t102*params->omega[13];
  const double _t104 = _t102*params->omega[10];
  const double _t105 = 0.2e1*_hc1[0];
  const double _t106 = 0.2e1*_hc2[0];
  const double _t107 = _hc1[5]*_t105 - _hc2[5]*_t106;
  const double _t108 = (0.1e1 / 0.2e1)*_t107;
  const double _t109 = _t99*params->omega[15];
  const double _t110 = _t99*params->omega[16];
  const double _t111 = _t99*params->omega[17];
  const double _t112 = (0.1e1 / (_t3));
  const double _t113 = (0.1e1 / (_t8));
  const double _t114 = _t10*_t113;
  const double _t115 = _hc1[5] - _hc2[5];
  const double _t116 = _t115*params->omega[5];
  const double _t117 = (0.1e1 / 0.2e1)*_t116;
  const double _t118 = _t115*params->omega[6];
  const double _t119 = (0.1e1 / 0.2e1)*_t118;
  const double _t120 = _t99*params->omega[14];
  const double _t121 = _t113*_t25;
  const double _t122 = (0.1e1 / 0.4e1)*_t112*_t20*_t21*_t22 - 0.1e1 / 0.4e1*_t121*_t23;
  const double _t123 = _t113*_t32;
  const double _t124 = (0.9e1 / 0.64e2)*_t112*_t27*_t28*_t29 - 0.9e1 / 0.64e2*_t123*_t30;
  const double _t125 = _t113*_t39;
  const double _t126 = (0.5e1 / 0.32e2)*_t112*_t34*_t35*_t36 - 0.5e1 / 0.32e2*_t125*_t37;
  const double _t127 = _t115*params->omega[4];
  const double _t128 = (0.1e1 / 0.2e1)*_t127;
  const double _t129 = _t115*params->omega[7];
  const double _t130 = (0.1e1 / 0.2e1)*_t129;
  const double _t131 = _t126*params->omega[11];
  const double _t132 = _t124*params->omega[5];
  const double _t133 = _t126*params->omega[6];
  const double _t134 = _t113*_t58;
  const double _t135 = (0.7e1 / 0.32e2)*_t112*_t52*_t53*_t54*_t55 - 0.7e1 / 0.32e2*_t134*_t56;
  const double _t136 = _t113*_t65;
  const double _t137 = (0.11e2 / 0.128e3)*_t112*_t53*_t60*_t61*_t62 - 0.11e2 / 0.128e3*_t136*_t63;
  const double _t138 = _t137*params->omega[12];
  const double _t139 = _t126*params->omega[8];
  const double _t140 = _t113*_t76;
  const double _t141 = params->omega[4]*((0.17e2 / 0.128e3)*_t112*_t70*_t71*_t72*_t73 - 0.17e2 / 0.128e3*_t140*_t74);
  const double _t142 = _t137*params->omega[7];
  const double _t143 = _t137*params->omega[9];
  const double _t144 = _hc0[0]*_t103 + _hc0[0]*_t131 + _hc0[0]*_t138 + _hc0[35]*_t19 + _hc0[35]*_t44 + _hc0[35]*_t67 + _t104*_t43 + _t108*_t41 + _t108*_t68 + _t108*_t80 + _t109*_t26 + _t110*_t33 + _t111*_t40 + _t117*_t33 + _t119*_t40 + _t120*_t59 + _t122*_t46 + _t122*params->omega[1] + _t124*_t47 + _t124*params->omega[2] + _t126*_t48 + _t126*params->omega[3] + _t128*_t77 + _t130*_t66 + _t132*_t49 + _t133*_t49 + _t135*_t69 + _t135*params->omega[0] + _t139*_t43 + _t141*_t49 + _t142*_t49 + _t143*_t43 + params->omega[18]*(0.37436563837971515*_t112*_t5*_t6 - 0.37436563837971515*_t114*_t6);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t145 = (0.1e1 / 0.2e1)*_hc2[6];
  const double _t146 = 0.2e1*_hc2[1];
  const double _t147 = -_hc2[5]*_t146 - _hc2[6]*_t106;
  const double _t148 = (0.1e1 / 0.2e1)*_t147;
  const double _t149 = _hc0[1]*_t103 + _hc0[1]*_t131 + _hc0[1]*_t138 + _hc0[36]*_t19 + _hc0[36]*_t44 + _hc0[36]*_t67 + _t104*_t84 + _t132*_t85 + _t133*_t85 + _t139*_t84 + _t141*_t85 + _t142*_t85 + _t143*_t84 - _t145*_t50 - _t145*_t51 - _t145*_t78 - _t145*_t79 + _t148*_t41 + _t148*_t68 + _t148*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _hc2[6]*_t146;
  const double _t151 = _hc0[2]*_t103 + _hc0[2]*_t131 + _hc0[2]*_t138 + _hc0[37]*_t19 + _hc0[37]*_t44 + _hc0[37]*_t67 + _t104*_t88 + _t139*_t88 + _t143*_t88 - _t150*_t41 - _t150*_t68 - _t150*_t80;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t152 = (0.1e1 / 0.2e1)*_hc1[6];
  const double _t153 = 0.2e1*_hc1[1];
  const double _t154 = _hc1[5]*_t153 + _hc1[6]*_t105;
  const double _t155 = (0.1e1 / 0.2e1)*_t154;
  const double _t156 = _hc0[39]*_t19 + _hc0[39]*_t44 + _hc0[39]*_t67 + _hc0[5]*_t103 + _hc0[5]*_t131 + _hc0[5]*_t138 + _t104*_t91 + _t132*_t92 + _t133*_t92 + _t139*_t91 + _t141*_t92 + _t142*_t92 + _t143*_t91 + _t152*_t50 + _t152*_t51 + _t152*_t78 + _t152*_t79 + _t155*_t41 + _t155*_t68 + _t155*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _hc1[6]*_t153;
  const double _t158 = _hc0[42]*_t19 + _hc0[42]*_t44 + _hc0[42]*_t67 + _hc0[9]*_t103 + _hc0[9]*_t131 + _hc0[9]*_t138 + _t104*_t94 + _t139*_t94 + _t143*_t94 + _t157*_t41 + _t157*_t68 + _t157*_t80;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t159 = _hc0[15]*_t103 + _hc0[15]*_t131 + _hc0[15]*_t138;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t160 = _hc0[25]*_t103 + _hc0[25]*_t131 + _hc0[25]*_t138;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t161 = _hc0[0]*params->omega[13];
  const double _t162 = _t11*_t14;
  const double _t163 = (0.9e1 / 0.16e2)*_t162;
  const double _t164 = _t162*params->omega[10];
  const double _t165 = 0.2e1*_hc0[35];
  const double _t166 = 0.2e1*params->omega[15];
  const double _t167 = 0.2e1*params->omega[16];
  const double _t168 = 0.2e1*params->omega[17];
  const double _t169 = 0.031197136531642911*_t6;
  const double _t170 = (0.1e1 / (_t12));
  const double _t171 = _t170*_t5;
  const double _t172 = (0.1e1 / (_t16));
  const double _t173 = _t10*_t172;
  const double _t174 = _hc1[9] + _hc2[9];
  const double _t175 = (0.1e1 / 0.2e1)*_t174;
  const double _t176 = 0.2e1*params->omega[14];
  const double _t177 = (0.1e1 / 0.12e2)*_t23;
  const double _t178 = _t170*_t20;
  const double _t179 = _t172*_t25;
  const double _t180 = _t177*_t178 + _t177*_t179;
  const double _t181 = (0.9e1 / 0.128e3)*_t30;
  const double _t182 = _t170*_t27;
  const double _t183 = _t172*_t32;
  const double _t184 = _t181*_t182 + _t181*_t183;
  const double _t185 = (0.5e1 / 0.48e2)*_t37;
  const double _t186 = _t170*_t34;
  const double _t187 = _t172*_t39;
  const double _t188 = _t185*_t186 + _t185*_t187;
  const double _t189 = 0.2e1*((_hc1[5]) * (_hc1[5])) + _hc1[9]*_t105 + 0.2e1*((_hc2[5]) * (_hc2[5])) + _hc2[9]*_t106;
  const double _t190 = (0.1e1 / 0.2e1)*_t189;
  const double _t191 = _t188*params->omega[11];
  const double _t192 = 0.4e1*z;
  const double _t193 = _t192*params->omega[15];
  const double _t194 = _t192*params->omega[16];
  const double _t195 = _t192*params->omega[17];
  const double _t196 = _t184*params->omega[5];
  const double _t197 = _t188*params->omega[6];
  const double _t198 = (0.7e1 / 0.192e3)*_t56;
  const double _t199 = _t170*_t52;
  const double _t200 = _t172*_t58;
  const double _t201 = _t198*_t199 + _t198*_t200;
  const double _t202 = (0.55e2 / 0.768e3)*_t63;
  const double _t203 = _t170*_t60;
  const double _t204 = _t172*_t65;
  const double _t205 = _t202*_t203 + _t202*_t204;
  const double _t206 = _t205*params->omega[12];
  const double _t207 = _t192*params->omega[14];
  const double _t208 = _t188*params->omega[8];
  const double _t209 = (0.85e2 / 0.1536e4)*_t74;
  const double _t210 = _t170*_t70;
  const double _t211 = _t172*_t76;
  const double _t212 = _t209*_t210 + _t209*_t211;
  const double _t213 = _t212*params->omega[4];
  const double _t214 = _t205*params->omega[7];
  const double _t215 = _t205*params->omega[9];
  const double _t216 = _hc0[0]*_t191 + _hc0[0]*_t206 + _hc0[55]*_t19 + _hc0[55]*_t44 + _hc0[55]*_t67 + _t103*_t165 + _t104*_t107 + _t107*_t139 + _t107*_t143 + _t115*_t132 + _t115*_t133 + _t115*_t141 + _t115*_t142 + _t122*_t193 + _t124*_t194 + _t126*_t195 + _t131*_t165 + _t135*_t207 + _t138*_t165 + _t161*_t163 + (0.9e1 / 0.32e2)*_t164*_t42 + _t166*_t26 + _t167*_t33 + _t168*_t40 + _t175*_t50 + _t175*_t51 + _t175*_t78 + _t175*_t79 + _t176*_t59 + _t180*_t46 + _t180*params->omega[1] + _t184*_t47 + _t184*params->omega[2] + _t188*_t48 + _t188*params->omega[3] + _t190*_t41 + _t190*_t68 + _t190*_t80 + _t196*_t49 + _t197*_t49 + _t201*_t69 + _t201*params->omega[0] + _t208*_t43 + _t213*_t49 + _t214*_t49 + _t215*_t43 + params->omega[18]*(_t169*_t171 + _t169*_t173);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _t163*params->omega[13];
  const double _t218 = _t163*params->omega[10];
  const double _t219 = 0.2e1*_hc0[36];
  const double _t220 = (0.1e1 / 0.2e1)*_hc2[10];
  const double _t221 = 0.4e1*_hc2[6];
  const double _t222 = _hc2[10]*_t106 + _hc2[5]*_t221 + _hc2[9]*_t146;
  const double _t223 = (0.1e1 / 0.2e1)*_t222;
  const double _t224 = _hc0[1]*_t191 + _hc0[1]*_t206 + _hc0[1]*_t217 + _hc0[56]*_t19 + _hc0[56]*_t44 + _hc0[56]*_t67 - _hc2[6]*_t132 - _hc2[6]*_t133 - _hc2[6]*_t141 - _hc2[6]*_t142 + _t103*_t219 + _t104*_t147 + _t131*_t219 + _t138*_t219 + _t139*_t147 + _t143*_t147 + _t196*_t85 + _t197*_t85 + _t208*_t84 + _t213*_t85 + _t214*_t85 + _t215*_t84 + _t218*_t84 + _t220*_t50 + _t220*_t51 + _t220*_t78 + _t220*_t79 + _t223*_t41 + _t223*_t68 + _t223*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = 0.2e1*_hc0[37];
  const double _t226 = _hc2[1]*_t221;
  const double _t227 = 0.2e1*_hc2[1]*_hc2[10] + 0.2e1*((_hc2[6]) * (_hc2[6]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t228 = 0.2e1*_hc0[39];
  const double _t229 = (0.1e1 / 0.2e1)*_hc1[10];
  const double _t230 = 0.4e1*_hc1[6];
  const double _t231 = _hc1[10]*_t105 + _hc1[5]*_t230 + _hc1[9]*_t153;
  const double _t232 = (0.1e1 / 0.2e1)*_t231;
  const double _t233 = _hc0[5]*_t191 + _hc0[5]*_t206 + _hc0[5]*_t217 + _hc0[58]*_t19 + _hc0[58]*_t44 + _hc0[58]*_t67 + _hc1[6]*_t132 + _hc1[6]*_t133 + _hc1[6]*_t141 + _hc1[6]*_t142 + _t103*_t228 + _t104*_t154 + _t131*_t228 + _t138*_t228 + _t139*_t154 + _t143*_t154 + _t196*_t92 + _t197*_t92 + _t208*_t91 + _t213*_t92 + _t214*_t92 + _t215*_t91 + _t218*_t91 + _t229*_t50 + _t229*_t51 + _t229*_t78 + _t229*_t79 + _t232*_t41 + _t232*_t68 + _t232*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t234 = 0.2e1*_hc0[42];
  const double _t235 = _hc1[1]*_t230;
  const double _t236 = 0.2e1*_hc1[1]*_hc1[10] + 0.2e1*((_hc1[6]) * (_hc1[6]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = _hc0[15]*_t191 + _hc0[15]*_t206 + _hc0[15]*_t217;
  const double _t238 = _t162*params->omega[13];
  const double _t239 = (0.27e2 / 0.16e2)*_t238;
  const double _t240 = (0.27e2 / 0.32e2)*_t164;
  const double _t241 = 0.3e1*_hc0[55];
  const double _t242 = 0.028597375154006004*_t6;
  const double _t243 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t244 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t245 = _t10*_t244;
  const double _t246 = _hc1[12] - _hc2[12];
  const double _t247 = (0.1e1 / 0.2e1)*_t246;
  const double _t248 = 0.6e1*_hc1[5];
  const double _t249 = 0.6e1*_hc2[5];
  const double _t250 = _hc1[12]*_t105 + _hc1[9]*_t248 - _hc2[12]*_t106 - _hc2[9]*_t249;
  const double _t251 = (0.1e1 / 0.2e1)*_t250;
  const double _t252 = (0.3e1 / 0.2e1)*_t189;
  const double _t253 = (0.1e1 / 0.18e2)*_t23;
  const double _t254 = _t244*_t25;
  const double _t255 = -_t20*_t243*_t253 + _t253*_t254;
  const double _t256 = (0.9e1 / 0.256e3)*_t30;
  const double _t257 = _t244*_t32;
  const double _t258 = -_t243*_t256*_t27 + _t256*_t257;
  const double _t259 = (0.5e1 / 0.144e3)*_t37;
  const double _t260 = _t244*_t39;
  const double _t261 = -_t243*_t259*_t34 + _t259*_t260;
  const double _t262 = 0.6e1*params->omega[15];
  const double _t263 = 0.6e1*params->omega[16];
  const double _t264 = 0.6e1*params->omega[17];
  const double _t265 = _t261*params->omega[11];
  const double _t266 = 0.3e1*_hc0[35];
  const double _t267 = _t262*z;
  const double _t268 = _t263*z;
  const double _t269 = _t264*z;
  const double _t270 = _t258*params->omega[5];
  const double _t271 = (0.3e1 / 0.2e1)*_t174;
  const double _t272 = _t261*params->omega[6];
  const double _t273 = (0.35e2 / 0.1152e4)*_t56;
  const double _t274 = _t244*_t58;
  const double _t275 = -_t243*_t273*_t52 + _t273*_t274;
  const double _t276 = (0.3e1 / 0.2e1)*_t116;
  const double _t277 = (0.3e1 / 0.2e1)*_t118;
  const double _t278 = 0.6e1*params->omega[14];
  const double _t279 = (0.55e2 / 0.4608e4)*_t63;
  const double _t280 = _t244*_t65;
  const double _t281 = -_t243*_t279*_t60 + _t279*_t280;
  const double _t282 = _t281*params->omega[12];
  const double _t283 = _t278*z;
  const double _t284 = _t261*params->omega[8];
  const double _t285 = (0.595e3 / 0.18432e5)*_t74;
  const double _t286 = _t244*_t76;
  const double _t287 = -_t243*_t285*_t70 + _t285*_t286;
  const double _t288 = _t287*params->omega[4];
  const double _t289 = _t281*params->omega[7];
  const double _t290 = (0.3e1 / 0.2e1)*_t107;
  const double _t291 = (0.3e1 / 0.2e1)*_t127;
  const double _t292 = (0.3e1 / 0.2e1)*_t129;
  const double _t293 = _t281*params->omega[9];
  const double _t294 = _hc0[0]*_t265 + _hc0[0]*_t282 + _hc0[35]*_t239 + _hc0[65]*_t19 + _hc0[65]*_t44 + _hc0[65]*_t67 + _t103*_t241 + _t104*_t252 + _t107*_t240 + _t122*_t262 + _t124*_t263 + _t126*_t264 + _t131*_t241 + _t132*_t271 + _t133*_t271 + _t135*_t278 + _t138*_t241 + _t139*_t252 + _t141*_t271 + _t142*_t271 + _t143*_t252 + _t180*_t267 + _t184*_t268 + _t184*_t276 + _t188*_t269 + _t188*_t277 + _t191*_t266 + _t201*_t283 + _t205*_t292 + _t206*_t266 + _t208*_t290 + _t212*_t291 + _t215*_t290 + _t247*_t50 + _t247*_t51 + _t247*_t78 + _t247*_t79 + _t251*_t41 + _t251*_t68 + _t251*_t80 + _t255*_t46 + _t255*params->omega[1] + _t258*_t47 + _t258*params->omega[2] + _t261*_t48 + _t261*params->omega[3] + _t270*_t49 + _t272*_t49 + _t275*_t69 + _t275*params->omega[0] + _t284*_t43 + _t288*_t49 + _t289*_t49 + _t293*_t43 + params->omega[18]*(-_t242*_t243*_t5 + _t242*_t245);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t295 = 0.3e1*_hc0[56];
  const double _t296 = (0.1e1 / 0.2e1)*_hc2[13];
  const double _t297 = (0.3e1 / 0.2e1)*_t222;
  const double _t298 = -0.1e1 / 0.2e1*_hc2[10]*_t249 - 0.1e1 / 0.2e1*_hc2[12]*_t146 - 0.1e1 / 0.2e1*_hc2[13]*_t106 - 0.3e1*_hc2[6]*_hc2[9];
  const double _t299 = 0.3e1*_hc0[36];
  const double _t300 = (0.3e1 / 0.2e1)*_hc2[10];
  const double _t301 = (0.3e1 / 0.2e1)*_hc2[6];
  const double _t302 = (0.3e1 / 0.2e1)*_t147;
  const double _t303 = 0.3e1*_hc0[58];
  const double _t304 = (0.1e1 / 0.2e1)*_hc1[13];
  const double _t305 = (0.3e1 / 0.2e1)*_t231;
  const double _t306 = (0.1e1 / 0.2e1)*_hc1[10]*_t248 + (0.1e1 / 0.2e1)*_hc1[12]*_t153 + (0.1e1 / 0.2e1)*_hc1[13]*_t105 + 0.3e1*_hc1[6]*_hc1[9];
  const double _t307 = 0.3e1*_hc0[39];
  const double _t308 = (0.3e1 / 0.2e1)*_hc1[10];
  const double _t309 = (0.3e1 / 0.2e1)*_hc1[6];
  const double _t310 = (0.3e1 / 0.2e1)*_t154;
  const double _t311 = 0.4e1*_hc0[65];
  const double _t312 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t313 = 0.054811635711844831*_t6;
  const double _t314 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t315 = (0.1e1 / 0.2e1)*_hc1[14] + (0.1e1 / 0.2e1)*_hc2[14];
  const double _t316 = 0.2e1*_t250;
  const double _t317 = (0.5e1 / 0.54e2)*_t23;
  const double _t318 = _t20*_t312*_t317 + _t25*_t314*_t317;
  const double _t319 = (0.27e2 / 0.512e3)*_t30;
  const double _t320 = _t27*_t312*_t319 + _t314*_t319*_t32;
  const double _t321 = (0.5e1 / 0.108e3)*_t37;
  const double _t322 = _t312*_t321*_t34 + _t314*_t321*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t323 = _hc0[0]*params->omega[11];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t324 = 0.4e1*_hc0[35];
  const double _t325 = 0.6e1*_hc0[55];
  const double _t326 = 0.8e1*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t327 = _t49*params->omega[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t328 = 0.3e1*_t174;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t329 = _t49*params->omega[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t330 = (0.385e3 / 0.6912e4)*_t56;
  const double _t331 = _t312*_t330*_t52 + _t314*_t330*_t58;
  const double _t332 = 0.2e1*_t246;
  const double _t333 = 0.2e1*_t261;
  const double _t334 = (0.385e3 / 0.27648e5)*_t63;
  const double _t335 = _t312*_t334*_t60 + _t314*_t334*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t336 = _hc0[0]*params->omega[12];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t337 = 0.4e1*_hc1[12]*_hc1[5] + (0.1e1 / 0.2e1)*_hc1[14]*_t105 + 0.3e1*((_hc1[9]) * (_hc1[9])) + 0.4e1*_hc2[12]*_hc2[5] + (0.1e1 / 0.2e1)*_hc2[14]*_t106 + 0.3e1*((_hc2[9]) * (_hc2[9]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t338 = _t43*params->omega[8];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t339 = (0.11305e5 / 0.221184e6)*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t340 = _t49*params->omega[4];
  const double _t341 = _t49*params->omega[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t342 = _t107*params->omega[8];
  const double _t343 = 0.2e1*_t281;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t344 = _t43*params->omega[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t345 = _t107*params->omega[9];
  const double _t346 = 0.3e1*_t189;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t347 = (rs * rs);
  const double _t348 = 0.4e1*_t347;
  const double _t349 = pow(rs, -0.7e1);
  const double _t350 = (0.27e2 / 0.32e2)*_t349;
  const double _t351 = _t11*_t350;
  const double _t352 = -_t13*_t350 - _t16*_t351;
  const double _t353 = _t352*params->omega[13];
  const double _t354 = _t5*_t6;
  const double _t355 = (0.1e1 / (rs));
  const double _t356 = 1.1230969151391457*_t355;
  const double _t357 = _t10*_t6;
  const double _t358 = _t352*params->omega[10];
  const double _t359 = _t23*_t355;
  const double _t360 = (0.3e1 / 0.4e1)*_t359;
  const double _t361 = -_t20*_t360 - _t25*_t360;
  const double _t362 = _t27*_t30;
  const double _t363 = (0.27e2 / 0.64e2)*_t355;
  const double _t364 = _t30*_t32;
  const double _t365 = -_t362*_t363 - _t363*_t364;
  const double _t366 = _t34*_t37;
  const double _t367 = (0.15e2 / 0.32e2)*_t355;
  const double _t368 = _t37*_t39;
  const double _t369 = -_t366*_t367 - _t367*_t368;
  const double _t370 = _t52*_t56;
  const double _t371 = (0.21e2 / 0.32e2)*_t355;
  const double _t372 = _t56*_t58;
  const double _t373 = -_t370*_t371 - _t371*_t372;
  const double _t374 = _t60*_t63;
  const double _t375 = (0.33e2 / 0.128e3)*_t355;
  const double _t376 = _t63*_t65;
  const double _t377 = -_t374*_t375 - _t375*_t376;
  const double _t378 = _t369*params->omega[8];
  const double _t379 = _t70*_t74;
  const double _t380 = (0.51e2 / 0.128e3)*_t355;
  const double _t381 = _t74*_t76;
  const double _t382 = -_t379*_t380 - _t380*_t381;
  const double _t383 = _t377*params->omega[9];
  const double _t384 = _hc0[0]*_t353 + _t323*_t369 + _t327*_t365 + _t329*_t369 + _t336*_t377 + _t340*_t382 + _t341*_t377 + _t358*_t43 + _t361*_t46 + _t361*params->omega[1] + _t365*_t47 + _t365*params->omega[2] + _t369*_t48 + _t369*params->omega[3] + _t373*_t69 + _t373*params->omega[0] + _t378*_t43 + _t383*_t43 + params->omega[18]*(-_t354*_t356 - _t356*_t357);
  const double _t385 = M_PI*_t384;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t386 = M_PI*_t348;
  const double _t387 = _t369*params->omega[11];
  const double _t388 = _t365*params->omega[5];
  const double _t389 = _t369*params->omega[6];
  const double _t390 = _t377*params->omega[12];
  const double _t391 = _t382*params->omega[4];
  const double _t392 = _t377*params->omega[7];
  const double _t393 = _hc0[1]*_t353 + _hc0[1]*_t387 + _hc0[1]*_t390 + _t358*_t84 + _t378*_t84 + _t383*_t84 + _t388*_t85 + _t389*_t85 + _t391*_t85 + _t392*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t394 = _hc0[2]*_t353 + _hc0[2]*_t387 + _hc0[2]*_t390 + _t358*_t88 + _t378*_t88 + _t383*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t395 = _hc0[5]*_t353 + _hc0[5]*_t387 + _hc0[5]*_t390 + _t358*_t91 + _t378*_t91 + _t383*_t91 + _t388*_t92 + _t389*_t92 + _t391*_t92 + _t392*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t396 = _hc0[9]*_t353 + _hc0[9]*_t387 + _hc0[9]*_t390 + _t358*_t94 + _t378*_t94 + _t383*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t397 = _hc0[15]*_t353 + _hc0[15]*_t387 + _hc0[15]*_t390;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t398 = _hc0[25]*_t353 + _hc0[25]*_t387 + _hc0[25]*_t390;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t399 = -_t100*_t351 - _t101*_t351;
  const double _t400 = _t399*params->omega[13];
  const double _t401 = _t399*params->omega[10];
  const double _t402 = _t112*_t5;
  const double _t403 = _t355*_t6;
  const double _t404 = 1.2166883247340743*_t403;
  const double _t405 = _t112*_t20;
  const double _t406 = _t121*_t359 - _t359*_t405;
  const double _t407 = _t112*_t27;
  const double _t408 = _t30*_t355;
  const double _t409 = (0.81e2 / 0.128e3)*_t408;
  const double _t410 = _t123*_t409 - _t407*_t409;
  const double _t411 = _t112*_t34;
  const double _t412 = _t355*_t37;
  const double _t413 = (0.25e2 / 0.32e2)*_t412;
  const double _t414 = _t125*_t413 - _t411*_t413;
  const double _t415 = _t410*params->omega[5];
  const double _t416 = _t414*params->omega[6];
  const double _t417 = _t112*_t52;
  const double _t418 = _t355*_t56;
  const double _t419 = (0.49e2 / 0.64e2)*_t418;
  const double _t420 = _t134*_t419 - _t417*_t419;
  const double _t421 = _t112*_t60;
  const double _t422 = _t355*_t63;
  const double _t423 = (0.121e3 / 0.256e3)*_t422;
  const double _t424 = _t136*_t423 - _t421*_t423;
  const double _t425 = _t414*params->omega[8];
  const double _t426 = _t112*_t70;
  const double _t427 = _t355*_t74;
  const double _t428 = (0.289e3 / 0.512e3)*_t427;
  const double _t429 = params->omega[4]*(_t140*_t428 - _t426*_t428);
  const double _t430 = _t424*params->omega[7];
  const double _t431 = _t424*params->omega[9];
  const double _t432 = _hc0[0]*_t400 + _hc0[35]*_t353 + _hc0[35]*_t387 + _hc0[35]*_t390 + _t108*_t358 + _t108*_t378 + _t108*_t383 + _t109*_t361 + _t110*_t365 + _t111*_t369 + _t117*_t365 + _t119*_t369 + _t120*_t373 + _t128*_t382 + _t130*_t377 + _t323*_t414 + _t336*_t424 + _t401*_t43 + _t406*_t46 + _t406*params->omega[1] + _t410*_t47 + _t410*params->omega[2] + _t414*_t48 + _t414*params->omega[3] + _t415*_t49 + _t416*_t49 + _t420*_t69 + _t420*params->omega[0] + _t425*_t43 + _t429*_t49 + _t43*_t431 + _t430*_t49 + params->omega[18]*(_t114*_t404 - _t402*_t404);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t433 = _t414*params->omega[11];
  const double _t434 = _t424*params->omega[12];
  const double _t435 = _hc0[1]*_t400 + _hc0[1]*_t433 + _hc0[1]*_t434 + _hc0[36]*_t353 + _hc0[36]*_t387 + _hc0[36]*_t390 - _t145*_t388 - _t145*_t389 - _t145*_t391 - _t145*_t392 + _t148*_t358 + _t148*_t378 + _t148*_t383 + _t401*_t84 + _t415*_t85 + _t416*_t85 + _t425*_t84 + _t429*_t85 + _t430*_t85 + _t431*_t84;
  const double _t436 = _hc0[39]*_t353 + _hc0[39]*_t387 + _hc0[39]*_t390 + _hc0[5]*_t400 + _hc0[5]*_t433 + _hc0[5]*_t434 + _t152*_t388 + _t152*_t389 + _t152*_t391 + _t152*_t392 + _t155*_t358 + _t155*_t378 + _t155*_t383 + _t401*_t91 + _t415*_t92 + _t416*_t92 + _t425*_t91 + _t429*_t92 + _t430*_t92 + _t431*_t91;
  const double _t437 = _hc0[15]*_t400 + _hc0[15]*_t433 + _hc0[15]*_t434;
  const double _t438 = _t11*_t349;
  const double _t439 = (0.27e2 / 0.8e1)*_t438;
  const double _t440 = _t438*params->omega[10];
  const double _t441 = 0.10139069372783949*_t403;
  const double _t442 = (0.1e1 / 0.3e1)*_t359;
  const double _t443 = -_t178*_t442 - _t179*_t442;
  const double _t444 = (0.81e2 / 0.256e3)*_t408;
  const double _t445 = -_t182*_t444 - _t183*_t444;
  const double _t446 = (0.25e2 / 0.48e2)*_t412;
  const double _t447 = -_t186*_t446 - _t187*_t446;
  const double _t448 = (0.49e2 / 0.384e3)*_t418;
  const double _t449 = -_t199*_t448 - _t200*_t448;
  const double _t450 = (0.605e3 / 0.1536e4)*_t422;
  const double _t451 = -_t203*_t450 - _t204*_t450;
  const double _t452 = (0.1445e4 / 0.6144e4)*_t427;
  const double _t453 = -_t210*_t452 - _t211*_t452;
  const double _t454 = _hc0[55]*_t353 + _hc0[55]*_t387 + _hc0[55]*_t390 + _t107*_t401 + _t107*_t425 + _t107*_t431 + _t115*_t415 + _t115*_t416 + _t115*_t429 + _t115*_t430 - _t161*_t439 + _t165*_t400 + _t165*_t433 + _t165*_t434 + _t166*_t361 + _t167*_t365 + _t168*_t369 + _t175*_t388 + _t175*_t389 + _t175*_t391 + _t175*_t392 + _t176*_t373 + _t190*_t358 + _t190*_t378 + _t190*_t383 + _t193*_t406 + _t194*_t410 + _t195*_t414 + _t207*_t420 + _t323*_t447 + _t327*_t445 + _t329*_t447 + _t336*_t451 + _t338*_t447 + _t340*_t453 + _t341*_t451 + _t344*_t451 - 0.27e2 / 0.16e2*_t42*_t440 + _t443*_t46 + _t443*params->omega[1] + _t445*_t47 + _t445*params->omega[2] + _t447*_t48 + _t447*params->omega[3] + _t449*_t69 + _t449*params->omega[0] + params->omega[18]*(-_t171*_t441 - _t173*_t441);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t455 = _t439*params->omega[13];
  const double _t456 = _t439*params->omega[10];
  const double _t457 = _t447*params->omega[11];
  const double _t458 = _t445*params->omega[5];
  const double _t459 = _t447*params->omega[6];
  const double _t460 = _t447*params->omega[8];
  const double _t461 = _t451*params->omega[12];
  const double _t462 = _t453*params->omega[4];
  const double _t463 = _t451*params->omega[7];
  const double _t464 = _t451*params->omega[9];
  const double _t465 = (0.2e1 / 0.9e1)*_t20*_t21*_t22*_t243*_t355 - 0.2e1 / 0.9e1*_t254*_t359;
  const double _t466 = (0.81e2 / 0.512e3)*_t243*_t27*_t28*_t29*_t355 - 0.81e2 / 0.512e3*_t257*_t408;
  const double _t467 = (0.25e2 / 0.144e3)*_t243*_t34*_t35*_t355*_t36 - 0.25e2 / 0.144e3*_t260*_t412;
  const double _t468 = (0.245e3 / 0.2304e4)*_t243*_t355*_t52*_t53*_t54*_t55 - 0.245e3 / 0.2304e4*_t274*_t418;
  const double _t469 = (0.605e3 / 0.9216e4)*_t243*_t355*_t53*_t60*_t61*_t62 - 0.605e3 / 0.9216e4*_t280*_t422;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t470 = 0.8e1*M_PI;
  const double _t471 = _t470*_t81;
  const double _t472 = _t347*_t470;
  const double _t473 = pow(rs, -0.8e1);
  const double _t474 = (0.189e3 / 0.32e2)*_t473;
  const double _t475 = _t11*_t474;
  const double _t476 = _t13*_t474 + _t16*_t475;
  const double _t477 = _t476*params->omega[13];
  const double _t478 = (0.1e1 / (_t347));
  const double _t479 = 4.7731618893413685*_t478;
  const double _t480 = _t476*params->omega[10];
  const double _t481 = _t20*_t23;
  const double _t482 = (0.15e2 / 0.4e1)*_t478;
  const double _t483 = _t23*_t25;
  const double _t484 = _t481*_t482 + _t482*_t483;
  const double _t485 = (0.297e3 / 0.128e3)*_t478;
  const double _t486 = _t362*_t485 + _t364*_t485;
  const double _t487 = (0.45e2 / 0.16e2)*_t478;
  const double _t488 = _t366*_t487 + _t368*_t487;
  const double _t489 = (0.189e3 / 0.64e2)*_t478;
  const double _t490 = _t370*_t489 + _t372*_t489;
  const double _t491 = (0.429e3 / 0.256e3)*_t478;
  const double _t492 = _t374*_t491 + _t376*_t491;
  const double _t493 = _t488*params->omega[8];
  const double _t494 = (0.1071e4 / 0.512e3)*_t478;
  const double _t495 = _t379*_t494 + _t381*_t494;
  const double _t496 = _t492*params->omega[9];
  const double _t497 = _hc0[0]*_t477 + _t323*_t488 + _t327*_t486 + _t329*_t488 + _t336*_t492 + _t340*_t495 + _t341*_t492 + _t43*_t480 + _t43*_t493 + _t43*_t496 + _t46*_t484 + _t47*_t486 + _t48*_t488 + _t484*params->omega[1] + _t486*params->omega[2] + _t488*params->omega[3] + _t490*_t69 + _t490*params->omega[0] + params->omega[18]*(_t354*_t479 + _t357*_t479);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t498 = _t470*_t86;
  const double _t499 = _t488*params->omega[11];
  const double _t500 = _t486*params->omega[5];
  const double _t501 = _t488*params->omega[6];
  const double _t502 = _t492*params->omega[12];
  const double _t503 = _t495*params->omega[4];
  const double _t504 = _t492*params->omega[7];
  const double _t505 = _hc0[1]*_t477 + _hc0[1]*_t499 + _hc0[1]*_t502 + _t480*_t84 + _t493*_t84 + _t496*_t84 + _t500*_t85 + _t501*_t85 + _t503*_t85 + _t504*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t506 = _t470*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t507 = _t470*_t93;
  const double _t508 = _hc0[5]*_t477 + _hc0[5]*_t499 + _hc0[5]*_t502 + _t480*_t91 + _t493*_t91 + _t496*_t91 + _t500*_t92 + _t501*_t92 + _t503*_t92 + _t504*_t92;
  const double _t509 = _t470*_t97;
  const double _t510 = _hc0[15]*_t477 + _hc0[15]*_t499 + _hc0[15]*_t502;
  const double _t511 = _t144*_t470;
  const double _t512 = _t100*_t475 + _t101*_t475;
  const double _t513 = _t512*params->omega[13];
  const double _t514 = _t512*params->omega[10];
  const double _t515 = _t478*_t6;
  const double _t516 = _t23*_t478;
  const double _t517 = 0.5e1*_t112*_t20*_t21*_t22*_t478 - 0.5e1*_t121*_t516;
  const double _t518 = _t30*_t478;
  const double _t519 = (0.891e3 / 0.256e3)*_t112*_t27*_t28*_t29*_t478 - 0.891e3 / 0.256e3*_t123*_t518;
  const double _t520 = _t37*_t478;
  const double _t521 = (0.75e2 / 0.16e2)*_t112*_t34*_t35*_t36*_t478 - 0.75e2 / 0.16e2*_t125*_t520;
  const double _t522 = _t478*_t56;
  const double _t523 = (0.441e3 / 0.128e3)*_t112*_t478*_t52*_t53*_t54*_t55 - 0.441e3 / 0.128e3*_t134*_t522;
  const double _t524 = _t478*_t63;
  const double _t525 = (0.1573e4 / 0.512e3)*_t112*_t478*_t53*_t60*_t61*_t62 - 0.1573e4 / 0.512e3*_t136*_t524;
  const double _t526 = _t478*_t74;
  const double _t527 = (0.6069e4 / 0.2048e4)*_t112*_t478*_t70*_t71*_t72*_t73 - 0.6069e4 / 0.2048e4*_t140*_t526;
  const double _t528 = _hc0[0]*_t513 + _hc0[35]*_t477 + _hc0[35]*_t499 + _hc0[35]*_t502 + _t108*_t480 + _t108*_t493 + _t108*_t496 + _t109*_t484 + _t110*_t486 + _t111*_t488 + _t117*_t486 + _t119*_t488 + _t120*_t490 + _t128*_t495 + _t130*_t492 + _t323*_t521 + _t327*_t519 + _t329*_t521 + _t336*_t525 + _t338*_t521 + _t340*_t527 + _t341*_t525 + _t344*_t525 + _t43*_t514 + _t46*_t517 + _t47*_t519 + _t48*_t521 + _t517*params->omega[1] + _t519*params->omega[2] + _t521*params->omega[3] + _t523*_t69 + _t523*params->omega[0] + params->omega[18]*(5.1709253801198152*_t112*_t478*_t5*_t6 - 5.1709253801198152*_t114*_t515);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t529 = _t521*params->omega[11];
  const double _t530 = _t519*params->omega[5];
  const double _t531 = _t521*params->omega[6];
  const double _t532 = _t521*params->omega[8];
  const double _t533 = _t525*params->omega[12];
  const double _t534 = _t527*params->omega[4];
  const double _t535 = _t525*params->omega[7];
  const double _t536 = _t525*params->omega[9];
  const double _t537 = _t11*_t473;
  const double _t538 = 0.43091044834331793*_t515;
  const double _t539 = (0.5e1 / 0.3e1)*_t516;
  const double _t540 = _t178*_t539 + _t179*_t539;
  const double _t541 = (0.891e3 / 0.512e3)*_t518;
  const double _t542 = _t182*_t541 + _t183*_t541;
  const double _t543 = (0.25e2 / 0.8e1)*_t520;
  const double _t544 = _t186*_t543 + _t187*_t543;
  const double _t545 = (0.147e3 / 0.256e3)*_t522;
  const double _t546 = _t199*_t545 + _t200*_t545;
  const double _t547 = (0.7865e4 / 0.3072e4)*_t524;
  const double _t548 = _t203*_t547 + _t204*_t547;
  const double _t549 = (0.10115e5 / 0.8192e4)*_t526;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t550 = 0.24e2*rs;
  const double _t551 = M_PI*_t347;
  const double _t552 = 0.12e2*_t551;
  const double _t553 = (0.189e3 / 0.4e1)/pow(rs, 0.9e1);
  const double _t554 = _t11*_t553;
  const double _t555 = -_t13*_t553 - _t16*_t554;
  const double _t556 = _t555*params->omega[13];
  const double _t557 = 25.059099919042183*_t2;
  const double _t558 = _t555*params->omega[10];
  const double _t559 = (0.45e2 / 0.2e1)*_t2;
  const double _t560 = -_t481*_t559 - _t483*_t559;
  const double _t561 = (0.3861e4 / 0.256e3)*_t2;
  const double _t562 = -_t362*_t561 - _t364*_t561;
  const double _t563 = (0.315e3 / 0.16e2)*_t2;
  const double _t564 = -_t366*_t563 - _t368*_t563;
  const double _t565 = (0.2079e4 / 0.128e3)*_t2;
  const double _t566 = -_t370*_t565 - _t372*_t565;
  const double _t567 = (0.6435e4 / 0.512e3)*_t2;
  const double _t568 = -_t374*_t567 - _t376*_t567;
  const double _t569 = (0.26775e5 / 0.2048e4)*_t2;
  const double _t570 = -_t379*_t569 - _t381*_t569;
  const double _t571 = _hc0[0]*_t556 + _t323*_t564 + _t327*_t562 + _t329*_t564 + _t336*_t568 + _t338*_t564 + _t340*_t570 + _t341*_t568 + _t344*_t568 + _t43*_t558 + _t46*_t560 + _t47*_t562 + _t48*_t564 + _t560*params->omega[1] + _t562*params->omega[2] + _t564*params->omega[3] + _t566*_t69 + _t566*params->omega[0] + params->omega[18]*(-_t354*_t557 - _t357*_t557);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t572 = M_PI*_t550;
  const double _t573 = _t564*params->omega[11];
  const double _t574 = _t562*params->omega[5];
  const double _t575 = _t564*params->omega[6];
  const double _t576 = _t564*params->omega[8];
  const double _t577 = _t568*params->omega[12];
  const double _t578 = _t570*params->omega[4];
  const double _t579 = _t568*params->omega[7];
  const double _t580 = _t568*params->omega[9];
  const double _t581 = -_t100*_t554 - _t101*_t554;
  const double _t582 = _t43*params->omega[10];
  const double _t583 = 27.147358245629029*_t2*_t6;
  const double _t584 = 0.30e2*_t2*_t23;
  const double _t585 = _t121*_t584 - _t405*_t584;
  const double _t586 = (0.11583e5 / 0.512e3)*_t2*_t30;
  const double _t587 = _t123*_t586 - _t407*_t586;
  const double _t588 = (0.525e3 / 0.16e2)*_t2*_t37;
  const double _t589 = _t125*_t588 - _t411*_t588;
  const double _t590 = (0.4851e4 / 0.256e3)*_t2*_t56;
  const double _t591 = _t134*_t590 - _t417*_t590;
  const double _t592 = (0.23595e5 / 0.1024e4)*_t2*_t63;
  const double _t593 = _t136*_t592 - _t421*_t592;
  const double _t594 = (0.151725e6 / 0.8192e4)*_t2*_t74;
  const double _t595 = (0.1701e4 / 0.4e1)/pow(rs, 0.10e2);
  const double _t596 = _t11*_t16*_t595 + _t13*_t595;
  const double _t597 = (0.1e1 / (rs * rs * rs * rs));
  const double _t598 = 156.61937449401364*_t597;
  const double _t599 = (0.315e3 / 0.2e1)*_t597;
  const double _t600 = _t481*_t599 + _t483*_t599;
  const double _t601 = (0.57915e5 / 0.512e3)*_t597;
  const double _t602 = _t362*_t601 + _t364*_t601;
  const double _t603 = _t366*_t599 + _t368*_t599;
  const double _t604 = (0.27027e5 / 0.256e3)*_t597;
  const double _t605 = _t370*_t604 + _t372*_t604;
  const double _t606 = (0.109395e6 / 0.1024e4)*_t597;
  const double _t607 = _t374*_t606 + _t376*_t606;
  const double _t608 = (0.776475e6 / 0.8192e4)*_t597;
#endif

  const double f = _t82*_t83;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t86*_t87;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t87*_t89;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _t87*_t90;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _t87*(_hc0[4]*_t19 + _hc0[4]*_t44 + _hc0[4]*_t67);
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t87*_t93;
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
  const double d2f_dxs02 = _t87*_t95;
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
  const double d3f_dxs03 = _t87*_t96;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _t87*(_hc0[14]*_t19 + _hc0[14]*_t44 + _hc0[14]*_t67);
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t87*_t97;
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
  const double d2f_dxt2 = _t87*_t98;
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
  const double df_dz = _t144*_t87;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _t149*_t87;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _t151*_t87;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _t87*(_hc0[3]*_t103 + _hc0[3]*_t131 + _hc0[3]*_t138 + _hc0[38]*_t19 + _hc0[38]*_t44 + _hc0[38]*_t67);
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t156*_t87;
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
  const double d3f_dz_dxs02 = _t158*_t87;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _t87*(_hc0[12]*_t103 + _hc0[12]*_t131 + _hc0[12]*_t138 + _hc0[44]*_t19 + _hc0[44]*_t44 + _hc0[44]*_t67);
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t159*_t87;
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
  const double d3f_dz_dxt2 = _t160*_t87;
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
  const double d2f_dz2 = _t216*_t87;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t224*_t87;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _t87*(_hc0[2]*_t191 + _hc0[2]*_t206 + _hc0[2]*_t217 + _hc0[57]*_t19 + _hc0[57]*_t44 + _hc0[57]*_t67 + _t103*_t225 - _t104*_t226 + _t131*_t225 + _t138*_t225 - _t139*_t226 - _t143*_t226 + _t208*_t88 + _t215*_t88 + _t218*_t88 + _t227*_t41 + _t227*_t68 + _t227*_t80);
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _t233*_t87;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _t87*(_hc0[60]*_t19 + _hc0[60]*_t44 + _hc0[60]*_t67 + _hc0[9]*_t191 + _hc0[9]*_t206 + _hc0[9]*_t217 + _t103*_t234 + _t104*_t235 + _t131*_t234 + _t138*_t234 + _t139*_t235 + _t143*_t235 + _t208*_t94 + _t215*_t94 + _t218*_t94 + _t236*_t41 + _t236*_t68 + _t236*_t80);
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t237*_t87;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _t87*(_hc0[25]*_t191 + _hc0[25]*_t206 + _hc0[25]*_t217);
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t294*_t87;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _t87*(_hc0[1]*_t265 + _hc0[1]*_t282 + _hc0[36]*_t239 + _hc0[66]*_t19 + _hc0[66]*_t44 + _hc0[66]*_t67 + _t103*_t295 + _t104*_t297 + _t131*_t295 + _t132*_t300 + _t133*_t300 + _t138*_t295 + _t139*_t297 + _t141*_t300 + _t142*_t300 + _t143*_t297 + _t147*_t240 + _t191*_t299 - _t196*_t301 - _t197*_t301 + _t206*_t299 + _t208*_t302 - _t213*_t301 - _t214*_t301 + _t215*_t302 + _t270*_t85 + _t272*_t85 + _t284*_t84 + _t288*_t85 + _t289*_t85 + _t293*_t84 - _t296*_t50 - _t296*_t51 - _t296*_t78 - _t296*_t79 + _t298*_t41 + _t298*_t68 + _t298*_t80);
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _t87*(_hc0[39]*_t239 + _hc0[5]*_t265 + _hc0[5]*_t282 + _hc0[67]*_t19 + _hc0[67]*_t44 + _hc0[67]*_t67 + _t103*_t303 + _t104*_t305 + _t131*_t303 + _t132*_t308 + _t133*_t308 + _t138*_t303 + _t139*_t305 + _t141*_t308 + _t142*_t308 + _t143*_t305 + _t154*_t240 + _t191*_t307 + _t196*_t309 + _t197*_t309 + _t206*_t307 + _t208*_t310 + _t213*_t309 + _t214*_t309 + _t215*_t310 + _t270*_t92 + _t272*_t92 + _t284*_t91 + _t288*_t92 + _t289*_t92 + _t293*_t91 + _t304*_t50 + _t304*_t51 + _t304*_t78 + _t304*_t79 + _t306*_t41 + _t306*_t68 + _t306*_t80);
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _t87*(_hc0[15]*_t265 + _hc0[15]*_t282);
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t87*((0.27e2 / 0.8e1)*_hc0[55]*_t238 + _hc0[69]*_t19 + _hc0[69]*_t44 + _hc0[69]*_t67 + _t103*_t311 + _t104*_t316 + 0.2e1*_t116*_t258 + _t118*_t333 + 0.2e1*_t127*_t287 + _t129*_t343 + _t131*_t311 + _t132*_t332 + _t133*_t332 + _t138*_t311 + _t139*_t316 + _t141*_t332 + _t142*_t332 + _t143*_t316 + (0.27e2 / 0.16e2)*_t164*_t189 + 0.12e2*_t180*params->omega[15] + 0.12e2*_t184*params->omega[16] + 0.12e2*_t188*params->omega[17] + _t191*_t325 + _t196*_t328 + _t197*_t328 + 0.12e2*_t201*params->omega[14] + _t206*_t325 + _t208*_t346 + _t213*_t328 + _t214*_t328 + _t215*_t346 + _t255*_t326*params->omega[15] + _t258*_t326*params->omega[16] + _t261*_t326*params->omega[17] + _t265*_t324 + _t275*_t326*params->omega[14] + _t282*_t324 + _t315*_t50 + _t315*_t51 + _t315*_t78 + _t315*_t79 + _t318*_t46 + _t318*params->omega[1] + _t320*_t327 + _t320*_t47 + _t320*params->omega[2] + _t322*_t323 + _t322*_t329 + _t322*_t338 + _t322*_t48 + _t322*params->omega[3] + _t331*_t69 + _t331*params->omega[0] + _t333*_t342 + _t335*_t336 + _t335*_t341 + _t335*_t344 + _t337*_t41 + _t337*_t68 + _t337*_t80 + _t340*(_t312*_t339*_t70 + _t314*_t339*_t76) + _t343*_t345 + params->omega[18]*(_t10*_t313*_t314 + _t312*_t313*_t5));
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t348*_t82 + _t385*_t83;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _t386*_t86 + _t393*_t87;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _t386*_t89 + _t394*_t87;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _t386*_t90 + _t87*(_hc0[3]*_t353 + _hc0[3]*_t387 + _hc0[3]*_t390);
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _t386*_t93 + _t395*_t87;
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
  const double d3f_drs_dxs02 = _t386*_t95 + _t396*_t87;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _t386*_t96 + _t87*(_hc0[12]*_t353 + _hc0[12]*_t387 + _hc0[12]*_t390);
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t386*_t97 + _t397*_t87;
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
  const double d3f_drs_dxt2 = _t386*_t98 + _t398*_t87;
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
  const double d2f_drs_dz = _t144*_t386 + _t432*_t87;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _t149*_t386 + _t435*_t87;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _t151*_t386 + _t87*(_hc0[2]*_t400 + _hc0[2]*_t433 + _hc0[2]*_t434 + _hc0[37]*_t353 + _hc0[37]*_t387 + _hc0[37]*_t390 - _t150*_t358 - _t150*_t378 - _t150*_t383 + _t401*_t88 + _t425*_t88 + _t431*_t88);
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _t156*_t386 + _t436*_t87;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _t158*_t386 + _t87*(_hc0[42]*_t353 + _hc0[42]*_t387 + _hc0[42]*_t390 + _hc0[9]*_t400 + _hc0[9]*_t433 + _hc0[9]*_t434 + _t157*_t358 + _t157*_t378 + _t157*_t383 + _t401*_t94 + _t425*_t94 + _t431*_t94);
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _t159*_t386 + _t437*_t87;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _t160*_t386 + _t87*(_hc0[25]*_t400 + _hc0[25]*_t433 + _hc0[25]*_t434);
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t216*_t386 + _t454*_t87;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _t224*_t386 + _t87*(-_hc0[1]*_t455 + _hc0[1]*_t457 + _hc0[1]*_t461 + _hc0[56]*_t353 + _hc0[56]*_t387 + _hc0[56]*_t390 - _hc2[6]*_t415 - _hc2[6]*_t416 - _hc2[6]*_t429 - _hc2[6]*_t430 + _t147*_t401 + _t147*_t425 + _t147*_t431 + _t219*_t400 + _t219*_t433 + _t219*_t434 + _t220*_t388 + _t220*_t389 + _t220*_t391 + _t220*_t392 + _t223*_t358 + _t223*_t378 + _t223*_t383 - _t456*_t84 + _t458*_t85 + _t459*_t85 + _t460*_t84 + _t462*_t85 + _t463*_t85 + _t464*_t84);
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _t233*_t386 + _t87*(-_hc0[5]*_t455 + _hc0[5]*_t457 + _hc0[5]*_t461 + _hc0[58]*_t353 + _hc0[58]*_t387 + _hc0[58]*_t390 + _hc1[6]*_t415 + _hc1[6]*_t416 + _hc1[6]*_t429 + _hc1[6]*_t430 + _t154*_t401 + _t154*_t425 + _t154*_t431 + _t228*_t400 + _t228*_t433 + _t228*_t434 + _t229*_t388 + _t229*_t389 + _t229*_t391 + _t229*_t392 + _t232*_t358 + _t232*_t378 + _t232*_t383 - _t456*_t91 + _t458*_t92 + _t459*_t92 + _t460*_t91 + _t462*_t92 + _t463*_t92 + _t464*_t91);
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _t237*_t386 + _t87*(-_hc0[15]*_t455 + _hc0[15]*_t457 + _hc0[15]*_t461);
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t294*_t386 + _t87*(-0.81e2 / 0.8e1*_hc0[35]*_t438*params->omega[13] + _hc0[65]*_t353 + _hc0[65]*_t387 + _hc0[65]*_t390 - 0.81e2 / 0.16e2*_t107*_t440 + _t241*_t400 + _t241*_t433 + _t241*_t434 + _t247*_t388 + _t247*_t389 + _t247*_t391 + _t247*_t392 + _t251*_t358 + _t251*_t378 + _t251*_t383 + _t252*_t401 + _t252*_t425 + _t252*_t431 + _t262*_t406 + _t263*_t410 + _t264*_t414 + _t266*_t457 + _t266*_t461 + _t267*_t443 + _t268*_t445 + _t269*_t447 + _t271*_t415 + _t271*_t416 + _t271*_t429 + _t271*_t430 + _t276*_t445 + _t277*_t447 + _t278*_t420 + _t283*_t449 + _t291*_t453 + _t292*_t451 + _t323*_t467 + _t327*_t466 + _t329*_t467 + _t336*_t469 + _t338*_t467 + _t340*((0.10115e5 / 0.73728e5)*_t243*_t355*_t70*_t71*_t72*_t73 - 0.10115e5 / 0.73728e5*_t286*_t427) + _t341*_t469 + (0.3e1 / 0.2e1)*_t342*_t447 + _t344*_t469 + (0.3e1 / 0.2e1)*_t345*_t451 + _t46*_t465 + _t465*params->omega[1] + _t466*_t47 + _t466*params->omega[2] + _t467*_t48 + _t467*params->omega[3] + _t468*_t69 + _t468*params->omega[0] + params->omega[18]*(0.092941469250519534*_t243*_t355*_t5*_t6 - 0.092941469250519534*_t245*_t403));
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t384*_t472 + _t471*rs + _t497*_t87;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _t393*_t472 + _t498*rs + _t505*_t87;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _t394*_t472 + _t506*_t89 + _t87*(_hc0[2]*_t477 + _hc0[2]*_t499 + _hc0[2]*_t502 + _t480*_t88 + _t493*_t88 + _t496*_t88);
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _t395*_t472 + _t507*rs + _t508*_t87;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _t396*_t472 + _t506*_t95 + _t87*(_hc0[9]*_t477 + _hc0[9]*_t499 + _hc0[9]*_t502 + _t480*_t94 + _t493*_t94 + _t496*_t94);
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t397*_t472 + _t509*rs + _t510*_t87;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _t398*_t472 + _t506*_t98 + _t87*(_hc0[25]*_t477 + _hc0[25]*_t499 + _hc0[25]*_t502);
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t432*_t472 + _t511*rs + _t528*_t87;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _t149*_t506 + _t435*_t472 + _t87*(_hc0[1]*_t513 + _hc0[1]*_t529 + _hc0[1]*_t533 + _hc0[36]*_t477 + _hc0[36]*_t499 + _hc0[36]*_t502 - _t145*_t500 - _t145*_t501 - _t145*_t503 - _t145*_t504 + _t148*_t480 + _t148*_t493 + _t148*_t496 + _t514*_t84 + _t530*_t85 + _t531*_t85 + _t532*_t84 + _t534*_t85 + _t535*_t85 + _t536*_t84);
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _t156*_t506 + _t436*_t472 + _t87*(_hc0[39]*_t477 + _hc0[39]*_t499 + _hc0[39]*_t502 + _hc0[5]*_t513 + _hc0[5]*_t529 + _hc0[5]*_t533 + _t152*_t500 + _t152*_t501 + _t152*_t503 + _t152*_t504 + _t155*_t480 + _t155*_t493 + _t155*_t496 + _t514*_t91 + _t530*_t92 + _t531*_t92 + _t532*_t91 + _t534*_t92 + _t535*_t92 + _t536*_t91);
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _t159*_t506 + _t437*_t472 + _t87*(_hc0[15]*_t513 + _hc0[15]*_t529 + _hc0[15]*_t533);
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t216*_t506 + _t454*_t472 + _t87*(_hc0[55]*_t477 + _hc0[55]*_t499 + _hc0[55]*_t502 + _t107*_t514 + _t116*_t519 + _t118*_t521 + _t127*_t527 + _t129*_t525 + (0.189e3 / 0.8e1)*_t161*_t537 + _t165*_t513 + _t165*_t529 + _t165*_t533 + _t166*_t484 + _t167*_t486 + _t168*_t488 + _t175*_t500 + _t175*_t501 + _t175*_t503 + _t175*_t504 + _t176*_t490 + _t190*_t480 + _t190*_t493 + _t190*_t496 + _t193*_t517 + _t194*_t519 + _t195*_t521 + _t207*_t523 + _t323*_t544 + _t327*_t542 + _t329*_t544 + _t336*_t548 + _t338*_t544 + _t340*(_t210*_t549 + _t211*_t549) + _t341*_t548 + _t342*_t521 + _t344*_t548 + _t345*_t525 + (0.189e3 / 0.16e2)*_t42*_t537*params->omega[10] + _t46*_t540 + _t47*_t542 + _t48*_t544 + _t540*params->omega[1] + _t542*params->omega[2] + _t544*params->omega[3] + _t546*_t69 + _t546*params->omega[0] + params->omega[18]*(_t171*_t538 + _t173*_t538));
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t385*_t550 + _t471 + _t497*_t552 + _t571*_t87;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _t393*_t572 + _t498 + _t505*_t552 + _t87*(_hc0[1]*_t556 + _hc0[1]*_t573 + _hc0[1]*_t577 + _t558*_t84 + _t574*_t85 + _t575*_t85 + _t576*_t84 + _t578*_t85 + _t579*_t85 + _t580*_t84);
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _t395*_t572 + _t507 + _t508*_t552 + _t87*(_hc0[5]*_t556 + _hc0[5]*_t573 + _hc0[5]*_t577 + _t558*_t91 + _t574*_t92 + _t575*_t92 + _t576*_t91 + _t578*_t92 + _t579*_t92 + _t580*_t91);
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _t397*_t572 + _t509 + _t510*_t552 + _t87*(_hc0[15]*_t556 + _hc0[15]*_t573 + _hc0[15]*_t577);
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _t432*_t572 + _t511 + _t528*_t552 + _t87*(_hc0[35]*_t556 + _hc0[35]*_t573 + _hc0[35]*_t577 + _t108*_t558 + _t109*_t560 + _t110*_t562 + _t111*_t564 + _t117*_t562 + _t119*_t564 + _t120*_t566 + _t128*_t570 + _t130*_t568 + _t161*_t581 + _t323*_t589 + _t327*_t587 + _t329*_t589 + _t336*_t593 + _t338*_t589 + _t340*(_t140*_t594 - _t426*_t594) + _t341*_t593 + (0.1e1 / 0.2e1)*_t342*_t564 + _t344*_t593 + (0.1e1 / 0.2e1)*_t345*_t568 + _t46*_t585 + _t47*_t587 + _t48*_t589 + _t581*_t582 + _t585*params->omega[1] + _t587*params->omega[2] + _t589*params->omega[3] + _t591*_t69 + _t591*params->omega[0] + params->omega[18]*(_t114*_t583 - _t402*_t583));
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = 0.32e2*_t385 + 0.48e2*M_PI*_t497*rs + 0.16e2*_t551*_t571 + _t87*(_t161*_t596 + _t323*_t603 + _t327*_t602 + _t329*_t603 + _t336*_t607 + _t338*_t603 + _t340*(_t379*_t608 + _t381*_t608) + _t341*_t607 + _t344*_t607 + _t46*_t600 + _t47*_t602 + _t48*_t603 + _t582*_t596 + _t600*params->omega[1] + _t602*params->omega[2] + _t603*params->omega[3] + _t605*_t69 + _t605*params->omega[0] + params->omega[18]*(_t354*_t598 + _t357*_t598));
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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = sqrt(gaa)/_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*(na * na);
  const double _t6 = (0.1e1 / 0.2e1)*_t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / 0.2e1)*M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t10 = pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  double _hc0[5];
  XX_z0(p, _t4, _hc0);
  double _hc1[35];
  YY_z0(p, _t3, _t4, _t4, _hc1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t9 = (0.1e1 / 0.2e1)*_hc0[0];

  const double zk = (_hc0[0]*_t6*params->omega[6] + _hc0[0]*_t7*params->omega[5] + _hc1[0]*_t11*params->omega[12] + _hc1[0]*_t5*params->omega[13] + _hc1[0]*_t6*params->omega[11] + _t10*_t9*params->omega[7] + _t11*_t8*params->omega[9] + (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t2*params->omega[1] + _t5*_t8*params->omega[10] + _t6*_t8*params->omega[8] + _t6*params->omega[3] + _t7*params->omega[2] + pow(0.2e1, 0.7e1 / 0.12e2)*_t9*pow(na, 0.17e2 / 0.12e2)*params->omega[4] + (0.1e1 / 0.2e1)*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + 0.94387431268169353*pow(na, 1.0833333333333333)*params->omega[18])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t8 = (0.1e1 / 0.2e1)*(na * na);
  const double _t9 = _t1*params->omega[3];
  const double _t10 = (0.1e1 / 0.2e1)*(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = M_SQRT2;
  const double _t12 = _t11*params->omega[2];
  const double _t13 = (0.1e1 / 0.2e1)*pow(na, 0.3e1 / 0.2e1);
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*params->omega[1];
  const double _t16 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t17 = _t16*params->omega[0];
  const double _t21 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t22 = _t21*pow(na, 0.11e2 / 0.6e1);
  const double _t23 = (0.1e1 / 0.2e1)*_t22;
  const double _t25 = _t1*_t10;
  const double _t27 = _t25*params->omega[11];
  const double _t30 = pow(0.2e1, 0.7e1 / 0.12e2)*params->omega[4];
  const double _t33 = (POW_1_3(na) * POW_1_3(na));
  const double _t34 = (0.5e1 / 0.6e1)*_t33;
  const double _t35 = sqrt(na);
  const double _t36 = (0.3e1 / 0.4e1)*_t35;
  const double _t37 = POW_1_3(na);
  const double _t38 = pow(na, 0.1e1 / 0.6e1);
  const double _t39 = pow(na, 0.5e1 / 0.6e1);
  const double _t40 = (0.11e2 / 0.12e2)*_t21*_t39;
  const double _t41 = _t1*_t34;
  const double _t42 = (0.1e1 / (_t35));
  const double _t44 = _t11*params->omega[7];
  const double _t45 = (0.1e1 / (_t33));
  const double _t46 = _t14*params->omega[6];
  const double _t47 = _t16*params->omega[5];
  const double _t48 = pow(0.2e1, 0.11e2 / 0.12e2)*params->omega[4];
  const double _t49 = (0.4e1 / 0.3e1)*_t2;
  const double _t52 = _t1*params->omega[10];
  const double _t54 = _t14*params->omega[8];
  const double _t55 = _t49/(na * na * POW_1_3(na));
  const double _t56 = _t1*_t55;
  const double _t58 = _t8*params->omega[13];
  const double _t59 = _t23*params->omega[12];
  const double _t60 = (0.1e1 / (_t2));
  const double _t62 = (0.1e1 / 0.2e1)*_t60;
  const double _t65 = _t4*_t62;
  const double _t66 = _t1*_t65;
  double _hc0[5];
  XX_z0(p, _t6, _hc0);
  double _hc1[35];
  YY_z0(p, _t5, _t6, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t5, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  const double _t7 = _hc1[0]*params->omega[13];
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t19 = _t18*params->omega[10];
  const double _t20 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t24 = _hc1[0]*params->omega[12];
  const double _t26 = _hc0[0]*params->omega[6];
  const double _t28 = _hc0[0]*_t11;
  const double _t29 = _t28*params->omega[5];
  const double _t31 = _t18*params->omega[9];
  const double _t32 = _t18*params->omega[8];
  const double _t43 = (0.2e1 / 0.3e1)*_hc5[1]*_t2;
  const double _t50 = _hc5[1]*_t49;
  const double _t51 = _hc0[0]*_t50;
  const double _t53 = _t28*params->omega[9];
  const double _t57 = -_hc2[15]*_t55 - _hc3[1]*_t56 - _hc4[5]*_t56;
  const double _t61 = (0.1e1 / 0.4e1)*_hc5[1]*_t60;
  const double _t63 = _hc5[1]*_t62;
  const double _t64 = _hc0[0]*_t63;
  const double _t67 = _hc2[15]*_t65 + _hc3[1]*_t66 + _hc4[5]*_t66;

  const double zk = (_hc1[0]*_t27 + _t10*_t9 + _t12*_t13 + _t13*_t29 + (0.1e1 / 0.2e1)*_t15*_t3 + (0.1e1 / 0.2e1)*_t17*pow(na, 0.7e1 / 0.6e1) + _t19*_t8 + _t20*_t22*params->omega[7] + _t20*_t30*pow(na, 0.17e2 / 0.12e2) + _t23*_t24 + _t23*_t31 + _t25*_t26 + _t25*_t32 + _t7*_t8 + 0.94387431268169353*pow(na, 1.0833333333333333)*params->omega[18])/na;
  const double dF_dna = (0.17e2 / 0.24e2)*_hc0[0]*_t30*pow(na, 0.5e1 / 0.12e2) + _hc0[0]*_t40*params->omega[7] + _hc1[0]*_t41*params->omega[11] + _t12*_t36 + (0.2e1 / 0.3e1)*_t15*_t37 + (0.7e1 / 0.12e2)*_t17*_t38 + _t19*na + _t24*_t40 + _t26*_t41 + _t27*_t57 + _t29*_t36 + _t31*_t40 + _t32*_t41 + _t34*_t9 - _t42*_t43*_t44 - _t42*_t50*_t53 - _t43*_t45*_t46 - _t43*_t48/pow(na, 0.11e2 / 0.12e2) - _t45*_t51*_t54 + _t57*_t58 + _t57*_t59 + _t7*na + 1.0225305054051679*pow(na, 0.083333333333333259)*params->omega[18] - _t43*_t47/_t39 - _t51*_t52/_t37;
  const double dF_dgaa = _t27*_t67 + _t33*_t52*_t64 + _t35*_t44*_t61 + _t35*_t53*_t63 + _t37*_t46*_t61 + _t37*_t54*_t64 + _t38*_t47*_t61 + _t48*_t61*pow(na, 0.1e1 / 0.12e2) + _t58*_t67 + _t59*_t67;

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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t9 = (na * na);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t1*params->omega[3];
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = M_SQRT2;
  const double _t15 = _t14*params->omega[2];
  const double _t16 = pow(na, 0.3e1 / 0.2e1);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18*params->omega[1];
  const double _t20 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t21 = _t20*params->omega[0];
  const double _t25 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t26 = pow(na, 0.11e2 / 0.6e1);
  const double _t27 = _t25*_t26;
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t30 = _t1*_t13;
  const double _t32 = _t30*params->omega[11];
  const double _t35 = pow(0.2e1, 0.7e1 / 0.12e2)*params->omega[4];
  const double _t38 = (POW_1_3(na) * POW_1_3(na));
  const double _t39 = (0.5e1 / 0.6e1)*_t38;
  const double _t40 = sqrt(na);
  const double _t41 = (0.3e1 / 0.4e1)*_t40;
  const double _t42 = POW_1_3(na);
  const double _t43 = pow(na, 0.1e1 / 0.6e1);
  const double _t44 = pow(na, 0.5e1 / 0.6e1);
  const double _t45 = _t25*_t44;
  const double _t46 = (0.11e2 / 0.12e2)*_t45;
  const double _t48 = _t1*_t39;
  const double _t53 = (0.1e1 / (_t40));
  const double _t54 = _t14*params->omega[7];
  const double _t55 = _t53*_t54;
  const double _t56 = (0.1e1 / (_t38));
  const double _t57 = _t18*params->omega[6];
  const double _t58 = _t56*_t57;
  const double _t59 = (0.1e1 / (_t44));
  const double _t60 = _t20*params->omega[5];
  const double _t61 = _t59*_t60;
  const double _t62 = pow(0.2e1, 0.11e2 / 0.12e2)*params->omega[4];
  const double _t63 = _t62/pow(na, 0.11e2 / 0.12e2);
  const double _t65 = (0.1e1 / (_t42));
  const double _t71 = _t18*params->omega[8];
  const double _t72 = _t56*_t71;
  const double _t74 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t75 = (0.4e1 / 0.3e1)*_t74;
  const double _t77 = _t2*_t75;
  const double _t80 = _t10*params->omega[13];
  const double _t81 = _t28*params->omega[12];
  const double _t82 = (0.1e1 / (_t2));
  const double _t85 = _t40*_t54;
  const double _t86 = _t42*_t57;
  const double _t87 = _t43*_t60;
  const double _t88 = _t62*pow(na, 0.1e1 / 0.12e2);
  const double _t89 = _t1*_t38;
  const double _t91 = _t42*_t71;
  const double _t93 = (0.1e1 / 0.2e1)*_t4;
  const double _t94 = _t82*_t93;
  const double _t97 = (0.5e1 / 0.9e1)*_t65;
  const double _t98 = (0.3e1 / 0.8e1)*_t53;
  const double _t99 = (0.55e2 / 0.72e2)*_t25/_t43;
  const double _t100 = _t1*_t97;
  const double _t104 = _t18/_t12;
  const double _t105 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t106 = (0.16e2 / 0.9e1)*gaa;
  const double _t108 = _t20/_t26;
  const double _t110 = _t106/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t111 = (0.28e2 / 0.9e1)/(na * na * na * POW_1_3(na));
  const double _t112 = _t110*_t18;
  const double _t113 = _t111*_t2;
  const double _t116 = (0.2e1 / 0.3e1)/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t117 = _t116*_t18;
  const double _t118 = (0.2e1 / 0.3e1)*_t74;
  const double _t119 = _t118*_t82;
  const double _t121 = (0.1e1 / (gaa));
  const double _t122 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t124 = (0.1e1 / 0.4e1)*_t122;
  const double _t126 = _t124*_t4;
  double _hc0[5];
  XX_z0(p, _t6, _hc0);
  double _hc1[35];
  YY_z0(p, _t5, _t6, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t5, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  double _hc6[35];
  YY_z0(p, 0, 0, 0, _hc6);
  const double _t8 = _hc1[0]*params->omega[13];
  const double _t22 = ((_hc0[0]) * (_hc0[0]));
  const double _t23 = _t22*params->omega[10];
  const double _t24 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t29 = _hc1[0]*params->omega[12];
  const double _t31 = _hc0[0]*params->omega[6];
  const double _t33 = _hc0[0]*_t14;
  const double _t34 = _t33*params->omega[5];
  const double _t36 = _t22*params->omega[9];
  const double _t37 = _t22*params->omega[8];
  const double _t47 = _hc0[0]*params->omega[7];
  const double _t49 = _hc1[0]*params->omega[11];
  const double _t50 = _hc0[0]*_t35;
  const double _t51 = _hc5[1]*_t2;
  const double _t52 = (0.2e1 / 0.3e1)*_t51;
  const double _t64 = (0.4e1 / 0.3e1)*_t51;
  const double _t66 = _hc0[0]*params->omega[10];
  const double _t67 = _t1*_t65*_t66;
  const double _t68 = _t33*params->omega[9];
  const double _t69 = _t53*_t68;
  const double _t70 = _hc0[0]*_t64;
  const double _t73 = _hc2[15]*_t2;
  const double _t76 = _hc3[1]*_t1;
  const double _t78 = _hc4[5]*_t1;
  const double _t79 = -_t73*_t75 - _t76*_t77 - _t77*_t78;
  const double _t83 = _hc5[1]*_t82;
  const double _t84 = (0.1e1 / 0.4e1)*_t83;
  const double _t90 = _t24*_t83;
  const double _t92 = _hc2[15]*_t82;
  const double _t95 = _t76*_t94 + _t78*_t94 + _t92*_t93;
  const double _t96 = _t95*params->omega[13];
  const double _t101 = ((_hc5[1]) * (_hc5[1]));
  const double _t102 = _t101*params->omega[8];
  const double _t103 = _t51/_t16;
  const double _t107 = _t101*_t106;
  const double _t109 = _hc5[1]*_t66;
  const double _t114 = _hc3[2]*_t112 + _hc4[9]*_t112 + _hc6[25]*_t110 + _t111*_t73 + _t113*_t76 + _t113*_t78;
  const double _t115 = (0.2e1 / 0.3e1)*_t101;
  const double _t120 = -_hc3[2]*_t117 - _hc4[9]*_t117 - _hc6[25]*_t116 - _t118*_t92 - _t119*_t76 - _t119*_t78;
  const double _t123 = (0.1e1 / 0.8e1)*_hc5[1]*_t122;
  const double _t125 = _hc5[1]*_t124;
  const double _t127 = -_hc2[15]*_t126 + (0.1e1 / 0.4e1)*_hc3[2]*_t105*_t121*_t18 + (0.1e1 / 0.4e1)*_hc4[9]*_t105*_t121*_t18 + (0.1e1 / 0.4e1)*_hc6[25]*_t105*_t121 - _t126*_t76 - _t126*_t78;

  const double zk = _t7*(_hc1[0]*_t32 + _t10*_t23 + _t10*_t8 + _t11*_t13 + _t15*_t17 + _t17*_t34 + (0.1e1 / 0.2e1)*_t19*_t3 + (0.1e1 / 0.2e1)*_t21*pow(na, 0.7e1 / 0.6e1) + _t24*_t27*params->omega[7] + _t24*_t35*pow(na, 0.17e2 / 0.12e2) + _t28*_t29 + _t28*_t36 + _t30*_t31 + _t30*_t37 + 0.94387431268169353*pow(na, 1.0833333333333333)*params->omega[18]);
  const double dF_dna = _t11*_t39 + _t15*_t41 + (0.2e1 / 0.3e1)*_t19*_t42 + (0.7e1 / 0.12e2)*_t21*_t43 + _t23*na + _t29*_t46 + _t31*_t48 + _t32*_t79 + _t34*_t41 + _t36*_t46 + _t37*_t48 + _t46*_t47 + _t48*_t49 + (0.17e2 / 0.24e2)*_t50*pow(na, 0.5e1 / 0.12e2) - _t52*_t55 - _t52*_t58 - _t52*_t61 - _t52*_t63 - _t64*_t67 - _t64*_t69 - _t70*_t72 + _t79*_t80 + _t79*_t81 + _t8*na + 1.0225305054051679*pow(na, 0.083333333333333259)*params->omega[18];
  const double dF_dgaa = _t10*_t96 + _t14*_t40*_t90*params->omega[9] + _t32*_t95 + _t81*_t95 + _t84*_t85 + _t84*_t86 + _t84*_t87 + _t84*_t88 + _t89*_t90*params->omega[10] + _t90*_t91;
  const double d2F_dna2 = _t100*_t31 + _t100*_t37 + _t100*_t49 + (0.32e2 / 0.9e1)*_t102*gaa/(na * na * na) - 0.8e1 / 0.9e1*_t103*_t54 - 0.16e2 / 0.9e1*_t103*_t68 - _t104*_t52*params->omega[6] - _t104*_t70*params->omega[8] + _t105*_t107*_t18*params->omega[10] + _t107*_t20*params->omega[9]/pow(na, 0.17e2 / 0.6e1) - 0.4e1 / 0.9e1*_t108*_t51*params->omega[5] - 0.20e2 / 0.9e1*_t109*_t6 + _t11*_t97 + _t114*_t32 + _t114*_t80 + _t114*_t81 + _t15*_t98 + (0.2e1 / 0.9e1)*_t19*_t56 + (0.7e1 / 0.72e2)*_t21*_t59 + _t23 + _t29*_t99 + _t34*_t98 + _t36*_t99 + (0.11e2 / 0.6e1)*_t45*_t79*params->omega[12] + _t47*_t99 + (0.85e2 / 0.288e3)*_t50/pow(na, 0.7e1 / 0.12e2) - 0.1e1 / 0.3e1*_t51*_t62/pow(na, 0.23e2 / 0.12e2) + (0.5e1 / 0.3e1)*_t79*_t89*params->omega[11] + 0.2e1*_t79*na*params->omega[13] + _t8 + 0.085210875450430587*pow(na, -0.91666666666666674)*params->omega[18];
  const double d2F_dna_dgaa = (0.1e1 / 0.6e1)*_hc0[0]*_t72*_t83 - 0.4e1 / 0.3e1*_t102/_t9 - _t104*_t115*params->omega[10] - _t108*_t115*params->omega[9] + _t120*_t32 + _t120*_t80 + _t120*_t81 + _t46*_t95*params->omega[12] + _t48*_t95*params->omega[11] + (0.1e1 / 0.8e1)*_t55*_t83 + (0.1e1 / 0.12e2)*_t58*_t83 + (0.1e1 / 0.24e2)*_t61*_t83 + (0.1e1 / 0.48e2)*_t63*_t83 + (0.1e1 / 0.3e1)*_t67*_t83 + _t69*_t84 + _t96*na;
  const double d2F_dgaa2 = -_hc0[0]*_t125*_t91 + (0.1e1 / 0.2e1)*_t1*_t12*_t127*params->omega[11] + (0.1e1 / 0.4e1)*_t101*_t121*_t18*_t56*params->omega[10] + (0.1e1 / 0.4e1)*_t101*_t121*_t20*_t59*params->omega[9] + (0.1e1 / 0.2e1)*_t101*_t121*_t7*params->omega[8] - _t109*_t124*_t89 - _t123*_t85 - _t123*_t86 - _t123*_t87 - _t123*_t88 - _t125*_t40*_t68 + (0.1e1 / 0.2e1)*_t127*_t25*_t26*params->omega[12] + (0.1e1 / 0.2e1)*_t127*_t9*params->omega[13];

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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t9 = (na * na);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t1*params->omega[3];
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = M_SQRT2;
  const double _t15 = _t14*params->omega[2];
  const double _t16 = pow(na, 0.3e1 / 0.2e1);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18*params->omega[1];
  const double _t20 = pow(na, 0.7e1 / 0.6e1);
  const double _t21 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t22 = _t21*params->omega[0];
  const double _t26 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t27 = pow(na, 0.11e2 / 0.6e1);
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / 0.2e1)*_t28;
  const double _t31 = _t1*_t13;
  const double _t33 = _t31*params->omega[11];
  const double _t36 = pow(0.2e1, 0.7e1 / 0.12e2)*params->omega[4];
  const double _t39 = (POW_1_3(na) * POW_1_3(na));
  const double _t40 = (0.5e1 / 0.6e1)*_t39;
  const double _t41 = sqrt(na);
  const double _t42 = (0.3e1 / 0.4e1)*_t41;
  const double _t43 = POW_1_3(na);
  const double _t44 = pow(na, 0.1e1 / 0.6e1);
  const double _t45 = pow(na, 0.5e1 / 0.6e1);
  const double _t46 = _t26*_t45;
  const double _t47 = (0.11e2 / 0.12e2)*_t46;
  const double _t49 = _t1*_t40;
  const double _t54 = (0.1e1 / (_t41));
  const double _t55 = _t14*params->omega[7];
  const double _t56 = _t54*_t55;
  const double _t57 = (0.1e1 / (_t39));
  const double _t58 = _t18*params->omega[6];
  const double _t59 = _t57*_t58;
  const double _t60 = (0.1e1 / (_t45));
  const double _t61 = _t21*params->omega[5];
  const double _t62 = _t60*_t61;
  const double _t63 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t64 = _t63*params->omega[4];
  const double _t65 = _t64/pow(na, 0.11e2 / 0.12e2);
  const double _t68 = (0.1e1 / (_t43));
  const double _t69 = _t1*params->omega[10];
  const double _t70 = _t68*_t69;
  const double _t73 = _t18*_t57;
  const double _t76 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t77 = (0.4e1 / 0.3e1)*_t76;
  const double _t79 = _t2*_t77;
  const double _t83 = _t29*params->omega[12];
  const double _t84 = (0.1e1 / (_t2));
  const double _t87 = _t41*_t55;
  const double _t88 = _t43*_t58;
  const double _t89 = _t44*_t61;
  const double _t90 = _t64*pow(na, 0.1e1 / 0.12e2);
  const double _t92 = _t39*_t69;
  const double _t93 = _t18*_t43*params->omega[8];
  const double _t95 = (0.1e1 / 0.2e1)*_t4;
  const double _t96 = _t84*_t95;
  const double _t99 = (0.5e1 / 0.9e1)*_t68;
  const double _t100 = (0.3e1 / 0.8e1)*_t54;
  const double _t102 = (0.1e1 / (_t44));
  const double _t103 = (0.55e2 / 0.72e2)*_t102;
  const double _t104 = _t103*_t26;
  const double _t105 = _t1*_t99;
  const double _t109 = (0.1e1 / (_t16));
  const double _t110 = (0.1e1 / (_t12));
  const double _t111 = _t110*_t18;
  const double _t112 = _t111*params->omega[6];
  const double _t113 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t114 = _t113*_t18;
  const double _t115 = (0.16e2 / 0.9e1)*gaa;
  const double _t118 = (0.1e1 / (_t27));
  const double _t119 = pow(na, -0.17e2 / 0.6e1);
  const double _t120 = _t21*params->omega[9];
  const double _t123 = pow(na, -0.23e2 / 0.12e2);
  const double _t125 = 0.2e1*na;
  const double _t126 = (0.11e2 / 0.6e1)*_t46*params->omega[12];
  const double _t127 = _t1*params->omega[11];
  const double _t128 = _t127*_t39;
  const double _t129 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t131 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t132 = (0.28e2 / 0.9e1)*_t131;
  const double _t133 = _t129*_t18;
  const double _t134 = _t115*_t133;
  const double _t135 = _t132*_t2;
  const double _t137 = _t10*params->omega[13];
  const double _t141 = _t118*_t120;
  const double _t146 = _t49*params->omega[11];
  const double _t147 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t148 = (0.2e1 / 0.3e1)*_t147;
  const double _t149 = _t148*_t18;
  const double _t152 = (0.2e1 / 0.3e1)*_t76;
  const double _t153 = _t152*_t84;
  const double _t155 = (0.1e1 / (gaa));
  const double _t156 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t162 = (0.1e1 / 0.4e1)*_t4;
  const double _t163 = _t156*_t162;
  const double _t165 = (0.5e1 / 0.27e2)*_t4;
  const double _t166 = (0.3e1 / 0.16e2)*_t109;
  const double _t167 = (0.55e2 / 0.432e3)/_t20;
  const double _t168 = _t167*_t26;
  const double _t169 = _t1*_t165;
  const double _t170 = pow(na, -0.5e1 / 0.2e1);
  const double _t171 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t172 = (0.280e3 / 0.27e2)/(na * na * na * na * POW_1_3(na));
  const double _t174 = (0.224e3 / 0.27e2)*_t171;
  const double _t176 = _t172*_t2;
  const double _t177 = _t1*_t135;
  const double _t178 = _t1*_t79;
  const double _t180 = (0.22e2 / 0.9e1)*_t133;
  const double _t181 = (0.14e2 / 0.9e1)*_t131;
  const double _t182 = _t181*_t84;
  const double _t183 = _t1*_t153;
  const double _t185 = (0.1e1 / 0.6e1)*_t155;
  const double _t186 = _t1*_t163;
  const double _t188 = (0.1e1 / 0.4e1)*_t113;
  const double _t191 = (0.1e1 / (gaa * gaa));
  const double _t192 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t194 = (0.3e1 / 0.8e1)*_t192;
  const double _t196 = (0.3e1 / 0.8e1)*_t191;
  const double _t197 = _t194*_t4;
  const double _t198 = _t188*_t191;
  const double _t199 = _t1*_t96;
  double _hc0[5];
  XX_z0(p, _t6, _hc0);
  double _hc1[35];
  YY_z0(p, _t5, _t6, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t5, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  double _hc6[35];
  YY_z0(p, 0, 0, 0, _hc6);
  const double _t8 = _hc1[0]*params->omega[13];
  const double _t23 = ((_hc0[0]) * (_hc0[0]));
  const double _t24 = _t23*params->omega[10];
  const double _t25 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t30 = _hc1[0]*params->omega[12];
  const double _t32 = _hc0[0]*params->omega[6];
  const double _t34 = _hc0[0]*_t14;
  const double _t35 = _t34*params->omega[5];
  const double _t37 = _t23*params->omega[9];
  const double _t38 = _t23*params->omega[8];
  const double _t48 = _hc0[0]*params->omega[7];
  const double _t50 = _hc1[0]*params->omega[11];
  const double _t51 = _hc0[0]*_t36;
  const double _t52 = _hc5[1]*_t2;
  const double _t53 = (0.2e1 / 0.3e1)*_t52;
  const double _t66 = (0.4e1 / 0.3e1)*_t52;
  const double _t67 = _hc0[0]*_t66;
  const double _t71 = _t34*params->omega[9];
  const double _t72 = _t54*_t71;
  const double _t74 = _t67*params->omega[8];
  const double _t75 = _hc2[15]*_t2;
  const double _t78 = _hc3[1]*_t1;
  const double _t80 = _hc4[5]*_t1;
  const double _t81 = -_t75*_t77 - _t78*_t79 - _t79*_t80;
  const double _t82 = _t81*params->omega[13];
  const double _t85 = _hc5[1]*_t84;
  const double _t86 = (0.1e1 / 0.4e1)*_t85;
  const double _t91 = _t25*_t85;
  const double _t94 = _hc2[15]*_t84;
  const double _t97 = _t78*_t96 + _t80*_t96 + _t94*_t95;
  const double _t98 = _t97*params->omega[13];
  const double _t101 = _t26*_t48;
  const double _t106 = ((_hc5[1]) * (_hc5[1]));
  const double _t107 = _t106*params->omega[8];
  const double _t108 = _t107/(na * na * na);
  const double _t116 = _t106*params->omega[10];
  const double _t117 = _t115*_t116;
  const double _t121 = _t106*_t120;
  const double _t122 = _t119*_t121;
  const double _t124 = _hc0[0]*_hc5[1];
  const double _t130 = _hc6[25]*_t129;
  const double _t136 = _hc3[2]*_t134 + _hc4[9]*_t134 + _t115*_t130 + _t132*_t75 + _t135*_t78 + _t135*_t80;
  const double _t138 = _t107/_t9;
  const double _t139 = (0.2e1 / 0.3e1)*_t106;
  const double _t140 = _t139*params->omega[10];
  const double _t142 = (0.1e1 / 0.8e1)*_t85;
  const double _t143 = _hc0[0]*_t85;
  const double _t144 = _t143*params->omega[8];
  const double _t145 = _t97*params->omega[12];
  const double _t150 = _hc3[2]*_t149;
  const double _t151 = _hc4[9]*_t149;
  const double _t154 = -_hc6[25]*_t148 - _t150 - _t151 - _t152*_t94 - _t153*_t78 - _t153*_t80;
  const double _t157 = _hc5[1]*_t156;
  const double _t158 = (0.1e1 / 0.8e1)*_t157;
  const double _t159 = (0.1e1 / 0.4e1)*_t157;
  const double _t160 = _hc0[0]*_t159;
  const double _t161 = _t41*_t71;
  const double _t164 = -_hc2[15]*_t156*_t162 + (0.1e1 / 0.4e1)*_hc3[2]*_t113*_t155*_t18 + (0.1e1 / 0.4e1)*_hc4[9]*_t113*_t155*_t18 + (0.1e1 / 0.4e1)*_hc6[25]*_t113*_t155 - _t163*_t78 - _t163*_t80;
  const double _t173 = _hc3[2]*_t18;
  const double _t175 = _hc4[9]*_t18;
  const double _t179 = -0.112e3 / 0.9e1*_hc6[25]*_t171 - _t172*_t75 - _t173*_t174 - _t174*_t175 - _t176*_t78 - _t176*_t80 - _t178*(_hc3[2]*_t177 + _hc3[3]*_t134) - _t178*(_hc4[12]*_t134 + _hc4[9]*_t177);
  const double _t184 = _hc3[2]*_t180 + _hc4[9]*_t180 + (0.10e2 / 0.3e1)*_t130 - _t178*(-_hc3[2]*_t183 - _hc3[3]*_t149) - _t178*(-_hc4[12]*_t149 - _hc4[9]*_t183) + _t181*_t94 + _t182*_t78 + _t182*_t80;
  const double _t187 = -_hc3[2]*_t186 + (0.1e1 / 0.4e1)*_hc3[3]*_t113*_t155*_t18;
  const double _t189 = _hc4[12]*_t155*_t18*_t188 - _hc4[9]*_t186;
  const double _t190 = (0.1e1 / 0.3e1)*_hc2[15]*_t156*_t76 + (0.1e1 / 0.3e1)*_hc3[1]*_t1*_t156*_t76 + (0.1e1 / 0.3e1)*_hc4[5]*_t1*_t156*_t76 - 0.1e1 / 0.3e1*_hc6[25]*_t147*_t155 - _t150*_t155 - _t151*_t155 - _t178*_t187 - _t178*_t189;
  const double _t193 = (0.3e1 / 0.16e2)*_hc5[1]*_t192;
  const double _t195 = _t124*_t194;
  const double _t200 = _hc2[15]*_t197 - _hc6[25]*_t113*_t196 - _t173*_t198 - _t175*_t198 + _t187*_t199 + _t189*_t199 + _t197*_t78 + _t197*_t80;

  const double zk = _t7*(_hc1[0]*_t33 + _t10*_t24 + _t10*_t8 + _t11*_t13 + _t15*_t17 + _t17*_t35 + (0.1e1 / 0.2e1)*_t19*_t3 + (0.1e1 / 0.2e1)*_t20*_t22 + _t25*_t28*params->omega[7] + _t25*_t36*pow(na, 0.17e2 / 0.12e2) + _t29*_t30 + _t29*_t37 + _t31*_t32 + _t31*_t38 + 0.94387431268169353*pow(na, 1.0833333333333333)*params->omega[18]);
  const double dF_dna = _t10*_t82 + _t11*_t40 + _t15*_t42 + (0.2e1 / 0.3e1)*_t19*_t43 + (0.7e1 / 0.12e2)*_t22*_t44 + _t24*na + _t30*_t47 + _t32*_t49 + _t33*_t81 + _t35*_t42 + _t37*_t47 + _t38*_t49 + _t47*_t48 + _t49*_t50 + (0.17e2 / 0.24e2)*_t51*pow(na, 0.5e1 / 0.12e2) - _t53*_t56 - _t53*_t59 - _t53*_t62 - _t53*_t65 - _t66*_t72 - _t67*_t70 - _t73*_t74 + _t8*na + _t81*_t83 + 1.0225305054051679*pow(na, 0.083333333333333259)*params->omega[18];
  const double dF_dgaa = _t10*_t98 + _t14*_t41*_t91*params->omega[9] + _t33*_t97 + _t83*_t97 + _t86*_t87 + _t86*_t88 + _t86*_t89 + _t86*_t90 + _t91*_t92 + _t91*_t93;
  const double d2F_dna2 = _t100*_t15 + _t100*_t35 + _t101*_t103 + _t104*_t30 + _t104*_t37 + _t105*_t32 + _t105*_t38 + _t105*_t50 + (0.32e2 / 0.9e1)*_t108*gaa - 0.8e1 / 0.9e1*_t109*_t52*_t55 - 0.16e2 / 0.9e1*_t109*_t52*_t71 + _t11*_t99 - _t111*_t74 - _t112*_t53 + _t114*_t117 + _t115*_t122 - 0.4e1 / 0.9e1*_t118*_t52*_t61 - 0.1e1 / 0.3e1*_t123*_t52*_t64 - 0.20e2 / 0.9e1*_t124*_t6*params->omega[10] + _t125*_t82 + _t126*_t81 + (0.5e1 / 0.3e1)*_t128*_t81 + _t136*_t137 + _t136*_t33 + _t136*_t83 + (0.2e1 / 0.9e1)*_t19*_t57 + (0.7e1 / 0.72e2)*_t22*_t60 + _t24 + (0.85e2 / 0.288e3)*_t51/pow(na, 0.7e1 / 0.12e2) + _t8 + 0.085210875450430587*pow(na, -0.91666666666666674)*params->omega[18];
  const double d2F_dna_dgaa = -_t111*_t140 + _t137*_t154 - 0.4e1 / 0.3e1*_t138 - _t139*_t141 + _t142*_t56 + (0.1e1 / 0.3e1)*_t143*_t70 + (0.1e1 / 0.6e1)*_t144*_t73 + _t145*_t47 + _t146*_t97 + _t154*_t33 + _t154*_t83 + (0.1e1 / 0.12e2)*_t59*_t85 + (0.1e1 / 0.24e2)*_t62*_t85 + (0.1e1 / 0.48e2)*_t65*_t85 + _t72*_t86 + _t98*na;
  const double d2F_dgaa2 = (0.1e1 / 0.2e1)*_t1*_t12*_t164*params->omega[11] + (0.1e1 / 0.4e1)*_t106*_t155*_t18*_t57*params->omega[10] + (0.1e1 / 0.4e1)*_t106*_t155*_t21*_t60*params->omega[9] + (0.1e1 / 0.2e1)*_t106*_t155*_t7*params->omega[8] - _t158*_t87 - _t158*_t88 - _t158*_t89 - _t158*_t90 - _t159*_t161 - _t160*_t92 - _t160*_t93 + (0.1e1 / 0.2e1)*_t164*_t26*_t27*params->omega[12] + (0.1e1 / 0.2e1)*_t164*_t9*params->omega[13];
  const double d3F_dna3 = (0.8e1 / 0.27e2)*_hc0[0]*_hc5[1]*_t1*_t2*_t76*params->omega[10] + (0.20e2 / 0.27e2)*_hc0[0]*_hc5[1]*_t113*_t18*_t2*params->omega[8] + (0.17e2 / 0.27e2)*_hc0[0]*_hc5[1]*_t14*_t170*_t2*params->omega[9] + (0.10e2 / 0.27e2)*_hc5[1]*_t113*_t18*_t2*params->omega[6] + (0.17e2 / 0.54e2)*_hc5[1]*_t119*_t2*_t21*params->omega[5] + (0.17e2 / 0.54e2)*_hc5[1]*_t14*_t170*_t2*params->omega[7] + (0.53e2 / 0.216e3)*_hc5[1]*_t2*_t63*params->omega[4]/pow(na, 0.35e2 / 0.12e2) + (0.1e1 / 0.2e1)*_t1*_t12*_t179*params->omega[11] + (0.5e1 / 0.2e1)*_t1*_t136*_t39*params->omega[11] + (0.5e1 / 0.3e1)*_t1*_t68*_t81*params->omega[11] - _t101*_t167 + (0.55e2 / 0.24e2)*_t102*_t26*_t81*params->omega[12] - 0.64e2 / 0.9e1*_t107*gaa/(na * na * na * na) - _t11*_t165 - 0.4e1 / 0.27e2*_t110*_t19 - _t117*_t147*_t18 - 0.35e2 / 0.432e3*_t118*_t22 - 0.8e1 / 0.3e1*_t121*gaa/pow(na, 0.23e2 / 0.6e1) + (0.11e2 / 0.4e1)*_t136*_t26*_t45*params->omega[12] + 0.3e1*_t136*na*params->omega[13] - _t15*_t166 - _t166*_t35 - _t168*_t30 - _t168*_t37 - _t169*_t32 - _t169*_t38 - _t169*_t50 + (0.1e1 / 0.2e1)*_t179*_t26*_t27*params->omega[12] + (0.1e1 / 0.2e1)*_t179*_t9*params->omega[13] - 0.595e3 / 0.3456e4*_t51/pow(na, 0.19e2 / 0.12e2) + 0.3e1*_t81*params->omega[13] - 0.078109969162894713*pow(na, -1.9166666666666667)*params->omega[18];
  const double d3F_dna2_dgaa = _t104*_t145 + (0.20e2 / 0.9e1)*_t108 - _t109*_t142*_t71 - 0.1e1 / 0.16e2*_t109*_t55*_t85 - 0.1e1 / 0.9e1*_t111*_t144 - 0.1e1 / 0.18e2*_t112*_t85 + _t114*_t140 - 0.5e1 / 0.144e3*_t118*_t61*_t85 + (0.8e1 / 0.9e1)*_t122 - 0.11e2 / 0.576e3*_t123*_t64*_t85 + _t125*_t154*params->omega[13] + _t126*_t154 + _t127*_t97*_t99 + (0.5e1 / 0.3e1)*_t128*_t154 + _t137*_t184 - 0.1e1 / 0.9e1*_t143*_t4*_t69 + _t184*_t33 + _t184*_t83 + _t98;
  const double d3F_dna_dgaa2 = -0.1e1 / 0.6e1*_hc0[0]*_t157*_t70 - 0.1e1 / 0.12e2*_hc0[0]*_t157*_t73*params->omega[8] + (0.1e1 / 0.8e1)*_t106*_t141*_t155 + _t111*_t116*_t185 + _t137*_t190 + _t138*_t185 + _t146*_t164 - 0.1e1 / 0.16e2*_t157*_t56 - 0.1e1 / 0.24e2*_t157*_t59 - 0.1e1 / 0.48e2*_t157*_t62 - 0.1e1 / 0.96e2*_t157*_t65 - _t158*_t72 + _t164*_t47*params->omega[12] + _t164*na*params->omega[13] + _t190*_t33 + _t190*_t83;
  const double d3F_dgaa3 = _hc5[1]*_t161*_t194 - 0.3e1 / 0.4e1*_t107*_t191*_t7 - _t116*_t196*_t73 - _t121*_t196*_t60 + _t137*_t200 + _t193*_t87 + _t193*_t88 + _t193*_t89 + _t193*_t90 + _t195*_t92 + _t195*_t93 + _t200*_t33 + _t200*_t83;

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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t9 = (na * na);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t1*params->omega[3];
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = M_SQRT2;
  const double _t15 = _t14*params->omega[2];
  const double _t16 = pow(na, 0.3e1 / 0.2e1);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18*params->omega[1];
  const double _t20 = pow(na, 0.7e1 / 0.6e1);
  const double _t21 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t22 = _t21*params->omega[0];
  const double _t26 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t27 = pow(na, 0.11e2 / 0.6e1);
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / 0.2e1)*_t28;
  const double _t31 = _t1*_t13;
  const double _t33 = _t31*params->omega[11];
  const double _t36 = pow(0.2e1, 0.7e1 / 0.12e2)*params->omega[4];
  const double _t39 = (POW_1_3(na) * POW_1_3(na));
  const double _t40 = (0.5e1 / 0.6e1)*_t39;
  const double _t41 = sqrt(na);
  const double _t42 = (0.3e1 / 0.4e1)*_t41;
  const double _t43 = POW_1_3(na);
  const double _t44 = pow(na, 0.1e1 / 0.6e1);
  const double _t45 = pow(na, 0.5e1 / 0.6e1);
  const double _t46 = _t26*_t45;
  const double _t47 = (0.11e2 / 0.12e2)*_t46;
  const double _t49 = _t1*_t40;
  const double _t54 = (0.1e1 / (_t41));
  const double _t55 = _t14*params->omega[7];
  const double _t56 = _t54*_t55;
  const double _t57 = (0.1e1 / (_t39));
  const double _t58 = _t18*params->omega[6];
  const double _t59 = _t57*_t58;
  const double _t60 = (0.1e1 / (_t45));
  const double _t61 = _t21*params->omega[5];
  const double _t62 = _t60*_t61;
  const double _t63 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t64 = _t63*params->omega[4];
  const double _t65 = _t64/pow(na, 0.11e2 / 0.12e2);
  const double _t66 = _t1*_t2;
  const double _t68 = (0.1e1 / (_t43));
  const double _t74 = _t18*params->omega[8];
  const double _t75 = _t57*_t74;
  const double _t77 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t78 = (0.4e1 / 0.3e1)*_t77;
  const double _t80 = _t2*_t78;
  const double _t83 = _t10*params->omega[13];
  const double _t84 = _t29*params->omega[12];
  const double _t85 = (0.1e1 / (_t2));
  const double _t88 = _t41*_t55;
  const double _t89 = _t43*_t58;
  const double _t90 = _t44*_t61;
  const double _t91 = _t64*pow(na, 0.1e1 / 0.12e2);
  const double _t92 = _t1*_t85;
  const double _t95 = _t43*_t74;
  const double _t97 = (0.1e1 / 0.2e1)*_t4;
  const double _t98 = _t85*_t97;
  const double _t101 = (0.5e1 / 0.9e1)*_t68;
  const double _t102 = (0.3e1 / 0.8e1)*_t54;
  const double _t104 = (0.1e1 / (_t44));
  const double _t105 = (0.55e2 / 0.72e2)*_t104;
  const double _t106 = _t105*_t26;
  const double _t107 = _t1*_t101;
  const double _t111 = (0.1e1 / (_t16));
  const double _t113 = (0.1e1 / (_t12));
  const double _t114 = _t113*_t18;
  const double _t115 = _t114*params->omega[6];
  const double _t116 = (0.16e2 / 0.9e1)*gaa;
  const double _t117 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t118 = _t117*_t18;
  const double _t121 = (0.1e1 / (_t27));
  const double _t123 = pow(na, -0.17e2 / 0.6e1);
  const double _t124 = _t21*params->omega[9];
  const double _t127 = pow(na, -0.23e2 / 0.12e2);
  const double _t130 = _t114*params->omega[8];
  const double _t131 = na*params->omega[13];
  const double _t132 = 0.2e1*_t131;
  const double _t133 = _t46*params->omega[12];
  const double _t134 = (0.11e2 / 0.6e1)*_t133;
  const double _t135 = _t1*params->omega[11];
  const double _t136 = _t135*_t39;
  const double _t137 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t139 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t140 = (0.28e2 / 0.9e1)*_t139;
  const double _t142 = _t116*_t137;
  const double _t144 = _t140*_t2;
  const double _t150 = _t121*_t124;
  const double _t156 = _t49*params->omega[11];
  const double _t157 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t158 = (0.2e1 / 0.3e1)*_t157;
  const double _t159 = _t158*_t18;
  const double _t162 = (0.2e1 / 0.3e1)*_t77;
  const double _t163 = _t162*_t85;
  const double _t165 = (0.1e1 / (gaa));
  const double _t166 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t169 = _t1*_t166;
  const double _t173 = (0.1e1 / 0.4e1)*_t4;
  const double _t174 = _t166*_t173;
  const double _t176 = (0.5e1 / 0.27e2)*_t4;
  const double _t177 = (0.3e1 / 0.16e2)*_t111;
  const double _t178 = (0.1e1 / (_t20));
  const double _t179 = (0.55e2 / 0.432e3)*_t178;
  const double _t180 = _t179*_t26;
  const double _t181 = _t1*_t176;
  const double _t183 = pow(na, -0.5e1 / 0.2e1);
  const double _t184 = _t157*_t18;
  const double _t186 = pow(na, -0.23e2 / 0.6e1);
  const double _t188 = pow(na, -0.35e2 / 0.12e2);
  const double _t189 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t191 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t192 = (0.280e3 / 0.27e2)*_t191;
  const double _t193 = (0.224e3 / 0.27e2)*_t189*gaa;
  const double _t194 = _t192*_t2;
  const double _t195 = _t142*_t18;
  const double _t196 = _t1*_t144;
  const double _t198 = _t1*_t80;
  const double _t202 = (0.1e1 / 0.16e2)*_t111;
  const double _t207 = (0.22e2 / 0.9e1)*_t137;
  const double _t208 = (0.14e2 / 0.9e1)*_t139;
  const double _t209 = _t208*_t85;
  const double _t211 = _t1*_t163;
  const double _t216 = (0.1e1 / 0.6e1)*_t165;
  const double _t222 = _t1*_t174;
  const double _t224 = (0.1e1 / 0.4e1)*_t117;
  const double _t227 = (0.1e1 / (gaa * gaa));
  const double _t228 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t235 = (0.3e1 / 0.8e1)*_t227;
  const double _t237 = (0.3e1 / 0.8e1)*_t4;
  const double _t238 = _t228*_t237;
  const double _t239 = _t224*_t227;
  const double _t240 = _t1*_t98;
  const double _t242 = (0.20e2 / 0.81e2)*_t77;
  const double _t243 = (0.9e1 / 0.32e2)*_t183;
  const double _t244 = (0.385e3 / 0.2592e4)/pow(na, 0.13e2 / 0.6e1);
  const double _t245 = _t244*_t26;
  const double _t246 = _t1*_t242;
  const double _t247 = pow(na, -0.7e1 / 0.2e1);
  const double _t248 = _t139*_t66;
  const double _t250 = _t26*params->omega[12];
  const double _t251 = _t135*_t68;
  const double _t252 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t253 = (0.3640e4 / 0.81e2)/(na * na * na * na * na * POW_1_3(na));
  const double _t254 = (0.1120e4 / 0.27e2)*_t252;
  const double _t255 = _t2*_t253;
  const double _t256 = (0.28e2 / 0.3e1)*_t248;
  const double _t257 = _t18*_t193;
  const double _t258 = _t1*_t194;
  const double _t261 = _t77*_t92;
  const double _t262 = 0.3e1*params->omega[13];
  const double _t263 = (0.28e2 / 0.3e1)*_t189;
  const double _t264 = (0.140e3 / 0.27e2)*_t191;
  const double _t265 = _t264*_t85;
  const double _t266 = _t18*_t207;
  const double _t267 = _t1*_t209;
  const double _t269 = _t169*_t4;
  const double _t270 = (0.7e1 / 0.9e1)*_t139;
  const double _t271 = _t166*_t270;
  const double _t272 = _t78*_t92;
  const double _t276 = (0.1e1 / 0.4e1)*_t227;
  const double _t277 = (0.1e1 / 0.2e1)*_t77;
  const double _t278 = _t228*_t277;
  const double _t279 = 0.2e1*_t261;
  const double _t280 = _t1*_t238;
  const double _t281 = _t18*_t239;
  const double _t285 = (0.1e1 / (gaa * gaa * gaa));
  const double _t286 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t288 = (0.15e2 / 0.16e2)*_t286;
  const double _t290 = _t288*_t4;
  const double _t291 = (0.3e1 / 0.4e1)*_t269;
  double _hc0[5];
  XX_z0(p, _t6, _hc0);
  double _hc1[35];
  YY_z0(p, _t5, _t6, _t6, _hc1);
  double _hc2[35];
  YY_z0(p, _t5, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
  double _hc6[35];
  YY_z0(p, 0, 0, 0, _hc6);
  const double _t8 = _hc1[0]*params->omega[13];
  const double _t23 = ((_hc0[0]) * (_hc0[0]));
  const double _t24 = _t23*params->omega[10];
  const double _t25 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t30 = _hc1[0]*params->omega[12];
  const double _t32 = _hc0[0]*params->omega[6];
  const double _t34 = _hc0[0]*_t14;
  const double _t35 = _t34*params->omega[5];
  const double _t37 = _t23*params->omega[9];
  const double _t38 = _t23*params->omega[8];
  const double _t48 = _hc0[0]*params->omega[7];
  const double _t50 = _hc1[0]*params->omega[11];
  const double _t51 = _hc0[0]*_t36;
  const double _t52 = _hc5[1]*_t2;
  const double _t53 = (0.2e1 / 0.3e1)*_t52;
  const double _t67 = (0.4e1 / 0.3e1)*_hc0[0];
  const double _t69 = _hc5[1]*params->omega[10];
  const double _t70 = _t68*_t69;
  const double _t71 = _t34*params->omega[9];
  const double _t72 = _t52*_t71;
  const double _t73 = _t52*_t67;
  const double _t76 = _hc2[15]*_t2;
  const double _t79 = _hc3[1]*_t1;
  const double _t81 = _hc4[5]*_t1;
  const double _t82 = -_t76*_t78 - _t79*_t80 - _t80*_t81;
  const double _t86 = _hc5[1]*_t85;
  const double _t87 = (0.1e1 / 0.4e1)*_t86;
  const double _t93 = _t39*_t69;
  const double _t94 = _t25*_t86;
  const double _t96 = _hc2[15]*_t85;
  const double _t99 = _t79*_t98 + _t81*_t98 + _t96*_t97;
  const double _t100 = _t99*params->omega[13];
  const double _t103 = _t26*_t48;
  const double _t108 = ((_hc5[1]) * (_hc5[1]));
  const double _t109 = _t108*params->omega[8];
  const double _t110 = _t109/(na * na * na);
  const double _t112 = _t52*_t55;
  const double _t119 = _t108*params->omega[10];
  const double _t120 = _t118*_t119;
  const double _t122 = _t52*_t61;
  const double _t125 = _t108*_t124;
  const double _t126 = _t123*_t125;
  const double _t128 = _t52*_t64;
  const double _t129 = _hc0[0]*_t69;
  const double _t138 = _hc6[25]*_t137;
  const double _t141 = _hc3[2]*_t18;
  const double _t143 = _hc4[9]*_t18;
  const double _t145 = _t116*_t138 + _t140*_t76 + _t141*_t142 + _t142*_t143 + _t144*_t79 + _t144*_t81;
  const double _t146 = _t145*params->omega[13];
  const double _t147 = _t109/_t9;
  const double _t148 = (0.2e1 / 0.3e1)*_t108;
  const double _t149 = _t148*params->omega[10];
  const double _t151 = (0.1e1 / 0.8e1)*_t86;
  const double _t152 = _hc0[0]*_t70;
  const double _t153 = _t54*_t71;
  const double _t154 = _hc0[0]*_t86;
  const double _t155 = _t99*params->omega[12];
  const double _t160 = _hc3[2]*_t159;
  const double _t161 = _hc4[9]*_t159;
  const double _t164 = -_hc6[25]*_t158 - _t160 - _t161 - _t162*_t96 - _t163*_t79 - _t163*_t81;
  const double _t167 = _hc5[1]*_t166;
  const double _t168 = (0.1e1 / 0.8e1)*_t167;
  const double _t170 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t171 = _t41*_t71;
  const double _t172 = _hc2[15]*_t166;
  const double _t175 = (0.1e1 / 0.4e1)*_hc3[2]*_t117*_t165*_t18 + (0.1e1 / 0.4e1)*_hc4[9]*_t117*_t165*_t18 + (0.1e1 / 0.4e1)*_hc6[25]*_t117*_t165 - _t172*_t173 - _t174*_t79 - _t174*_t81;
  const double _t182 = _t109/(na * na * na * na);
  const double _t185 = _t119*_t184;
  const double _t187 = _t125*_t186;
  const double _t190 = _hc6[25]*_t189;
  const double _t197 = _hc3[2]*_t196 + _hc3[3]*_t195;
  const double _t199 = _hc4[12]*_t195 + _hc4[9]*_t196;
  const double _t200 = -_t141*_t193 - _t143*_t193 - 0.112e3 / 0.9e1*_t190*gaa - _t192*_t76 - _t194*_t79 - _t194*_t81 - _t197*_t198 - _t198*_t199;
  const double _t201 = _t55*_t86;
  const double _t203 = _t61*_t86;
  const double _t204 = _t64*_t86;
  const double _t205 = _t135*_t99;
  const double _t206 = (0.5e1 / 0.3e1)*_t164;
  const double _t210 = _hc4[12]*_t159;
  const double _t212 = -_hc4[9]*_t211 - _t210;
  const double _t213 = _hc3[3]*_t159;
  const double _t214 = -_hc3[2]*_t211 - _t213;
  const double _t215 = (0.10e2 / 0.3e1)*_t138 + _t141*_t207 + _t143*_t207 - _t198*_t212 - _t198*_t214 + _t208*_t96 + _t209*_t79 + _t209*_t81;
  const double _t217 = _hc0[0]*_t167;
  const double _t218 = _t114*_t119;
  const double _t219 = _t108*_t150;
  const double _t220 = _t175*params->omega[13];
  const double _t221 = _t175*params->omega[12];
  const double _t223 = -_hc3[2]*_t222 + (0.1e1 / 0.4e1)*_hc3[3]*_t117*_t165*_t18;
  const double _t225 = _hc4[12]*_t165*_t18*_t224 - _hc4[9]*_t222;
  const double _t226 = (0.1e1 / 0.3e1)*_hc2[15]*_t166*_t77 + (0.1e1 / 0.3e1)*_hc3[1]*_t1*_t166*_t77 + (0.1e1 / 0.3e1)*_hc4[5]*_t1*_t166*_t77 - 0.1e1 / 0.3e1*_hc6[25]*_t157*_t165 - _t160*_t165 - _t161*_t165 - _t198*_t223 - _t198*_t225;
  const double _t229 = _hc5[1]*_t228;
  const double _t230 = (0.3e1 / 0.16e2)*_t229;
  const double _t231 = (0.3e1 / 0.8e1)*_t229;
  const double _t232 = _hc0[0]*_t1;
  const double _t233 = _hc0[0]*_t95;
  const double _t234 = _t119*_t18;
  const double _t236 = _hc2[15]*_t228;
  const double _t241 = -0.3e1 / 0.8e1*_hc6[25]*_t117*_t227 - _t141*_t239 - _t143*_t239 + _t223*_t240 + _t225*_t240 + _t236*_t237 + _t238*_t79 + _t238*_t81;
  const double _t249 = _hc0[0]*params->omega[8];
  const double _t259 = (0.6832e4 / 0.81e2)*_hc6[25]*_t252 + _t141*_t254 + _t143*_t254 + _t197*_t256 - _t198*(-_hc3[2]*_t258 - _hc3[3]*_t257 - _t198*(_hc3[3]*_t196 + _hc3[4]*_t195)) - _t198*(-_hc4[12]*_t257 - _hc4[9]*_t258 - _t198*(_hc4[12]*_t196 + _hc4[14]*_t195)) + _t199*_t256 + _t253*_t76 + _t255*_t79 + _t255*_t81;
  const double _t260 = _t118*_t86;
  const double _t268 = (0.56e2 / 0.9e1)*_t1*_t139*_t2*_t212 + (0.56e2 / 0.9e1)*_t1*_t139*_t2*_t214 - _t141*_t263 - _t143*_t263 - 0.476e3 / 0.27e2*_t190 - _t197*_t211 - _t198*(_hc3[2]*_t267 + _hc3[3]*_t266 - _t198*(-_hc3[3]*_t211 - _hc3[4]*_t159)) - _t198*(_hc4[12]*_t266 + _hc4[9]*_t267 - _t198*(-_hc4[12]*_t211 - _hc4[14]*_t159)) - _t199*_t211 - _t264*_t96 - _t265*_t79 - _t265*_t81;
  const double _t273 = -_hc3[3]*_t222 + (0.1e1 / 0.4e1)*_hc3[4]*_t117*_t165*_t18;
  const double _t274 = -_hc4[12]*_t222 + (0.1e1 / 0.4e1)*_hc4[14]*_t117*_t165*_t18;
  const double _t275 = (0.10e2 / 0.9e1)*_hc3[2]*_t137*_t165*_t18 + (0.10e2 / 0.9e1)*_hc4[9]*_t137*_t165*_t18 + (0.7e1 / 0.9e1)*_hc6[25]*_t137*_t165 + (0.28e2 / 0.9e1)*_t1*_t139*_t2*_t223 + (0.28e2 / 0.9e1)*_t1*_t139*_t2*_t225 - _t172*_t270 - _t198*((0.1e1 / 0.3e1)*_hc3[2]*_t1*_t166*_t77 - _t165*_t213 - _t198*_t273) - _t198*((0.1e1 / 0.3e1)*_hc4[9]*_t1*_t166*_t77 - _t165*_t210 - _t198*_t274) - _t212*_t272 - _t214*_t272 - _t271*_t79 - _t271*_t81;
  const double _t282 = _hc3[2]*_t280 - _hc3[3]*_t281 + _t240*_t273;
  const double _t283 = -_hc4[12]*_t281 + _hc4[9]*_t280 + _t240*_t274;
  const double _t284 = (0.1e1 / 0.2e1)*_hc3[2]*_t157*_t18*_t227 + (0.1e1 / 0.2e1)*_hc4[9]*_t157*_t18*_t227 + (0.1e1 / 0.2e1)*_hc6[25]*_t157*_t227 - _t198*_t282 - _t198*_t283 - _t223*_t279 - _t225*_t279 - _t236*_t277 - _t278*_t79 - _t278*_t81;
  const double _t287 = (0.15e2 / 0.32e2)*_hc5[1]*_t286;
  const double _t289 = _hc5[1]*_t288;
  const double _t292 = -_hc2[15]*_t290 + (0.9e1 / 0.16e2)*_hc3[2]*_t117*_t18*_t285 + (0.9e1 / 0.16e2)*_hc4[9]*_t117*_t18*_t285 + (0.15e2 / 0.16e2)*_hc6[25]*_t117*_t285 + (0.1e1 / 0.2e1)*_t1*_t282*_t4*_t85 + (0.1e1 / 0.2e1)*_t1*_t283*_t4*_t85 - _t223*_t291 - _t225*_t291 - _t290*_t79 - _t290*_t81;

  const double zk = _t7*(_hc1[0]*_t33 + _t10*_t24 + _t10*_t8 + _t11*_t13 + _t15*_t17 + _t17*_t35 + (0.1e1 / 0.2e1)*_t19*_t3 + (0.1e1 / 0.2e1)*_t20*_t22 + _t25*_t28*params->omega[7] + _t25*_t36*pow(na, 0.17e2 / 0.12e2) + _t29*_t30 + _t29*_t37 + _t31*_t32 + _t31*_t38 + 0.94387431268169353*pow(na, 1.0833333333333333)*params->omega[18]);
  const double dF_dna = _t11*_t40 + _t15*_t42 + (0.2e1 / 0.3e1)*_t19*_t43 + (0.7e1 / 0.12e2)*_t22*_t44 + _t24*na + _t30*_t47 + _t32*_t49 + _t33*_t82 + _t35*_t42 + _t37*_t47 + _t38*_t49 + _t47*_t48 + _t49*_t50 + (0.17e2 / 0.24e2)*_t51*pow(na, 0.5e1 / 0.12e2) - _t53*_t56 - _t53*_t59 - _t53*_t62 - _t53*_t65 - 0.4e1 / 0.3e1*_t54*_t72 - _t66*_t67*_t70 - _t73*_t75 + _t8*na + _t82*_t83 + _t82*_t84 + 1.0225305054051679*pow(na, 0.083333333333333259)*params->omega[18];
  const double dF_dgaa = _t10*_t100 + _t14*_t41*_t94*params->omega[9] + _t25*_t92*_t93 + _t33*_t99 + _t84*_t99 + _t87*_t88 + _t87*_t89 + _t87*_t90 + _t87*_t91 + _t94*_t95;
  const double d2F_dna2 = _t10*_t146 + _t101*_t11 + _t102*_t15 + _t102*_t35 + _t103*_t105 + _t106*_t30 + _t106*_t37 + _t107*_t32 + _t107*_t38 + _t107*_t50 + (0.32e2 / 0.9e1)*_t110*gaa - 0.8e1 / 0.9e1*_t111*_t112 - 0.16e2 / 0.9e1*_t111*_t72 - _t115*_t53 + _t116*_t120 + _t116*_t126 - 0.4e1 / 0.9e1*_t121*_t122 - 0.1e1 / 0.3e1*_t127*_t128 - 0.20e2 / 0.9e1*_t129*_t6 - _t130*_t73 + _t132*_t82 + _t134*_t82 + (0.5e1 / 0.3e1)*_t136*_t82 + _t145*_t33 + _t145*_t84 + (0.2e1 / 0.9e1)*_t19*_t57 + (0.7e1 / 0.72e2)*_t22*_t60 + _t24 + (0.85e2 / 0.288e3)*_t51/pow(na, 0.7e1 / 0.12e2) + _t8 + 0.085210875450430587*pow(na, -0.91666666666666674)*params->omega[18];
  const double d2F_dna_dgaa = _t100*na - _t114*_t149 - 0.4e1 / 0.3e1*_t147 - _t148*_t150 + _t151*_t56 + (0.1e1 / 0.3e1)*_t152*_t92 + _t153*_t87 + (0.1e1 / 0.6e1)*_t154*_t75 + _t155*_t47 + _t156*_t99 + _t164*_t33 + _t164*_t83 + _t164*_t84 + (0.1e1 / 0.12e2)*_t59*_t86 + (0.1e1 / 0.24e2)*_t62*_t86 + (0.1e1 / 0.48e2)*_t65*_t86;
  const double d2F_dgaa2 = (0.1e1 / 0.2e1)*_t1*_t12*_t175*params->omega[11] + (0.1e1 / 0.4e1)*_t108*_t165*_t18*_t57*params->omega[10] + (0.1e1 / 0.4e1)*_t108*_t165*_t21*_t60*params->omega[9] + (0.1e1 / 0.2e1)*_t108*_t165*_t7*params->omega[8] - _t167*_t170*_t95 - 0.1e1 / 0.4e1*_t167*_t171 - _t168*_t88 - _t168*_t89 - _t168*_t90 - _t168*_t91 - _t169*_t170*_t93 + (0.1e1 / 0.2e1)*_t175*_t26*_t27*params->omega[12] + (0.1e1 / 0.2e1)*_t175*_t9*params->omega[13];
  const double d3F_dna3 = (0.8e1 / 0.27e2)*_hc0[0]*_hc5[1]*_t1*_t2*_t77*params->omega[10] + (0.20e2 / 0.27e2)*_hc0[0]*_hc5[1]*_t117*_t18*_t2*params->omega[8] + (0.17e2 / 0.27e2)*_hc0[0]*_hc5[1]*_t14*_t183*_t2*params->omega[9] + (0.10e2 / 0.27e2)*_hc5[1]*_t117*_t18*_t2*params->omega[6] + (0.17e2 / 0.54e2)*_hc5[1]*_t123*_t2*_t21*params->omega[5] + (0.17e2 / 0.54e2)*_hc5[1]*_t14*_t183*_t2*params->omega[7] + (0.53e2 / 0.216e3)*_hc5[1]*_t188*_t2*_t63*params->omega[4] + (0.1e1 / 0.2e1)*_t1*_t12*_t200*params->omega[11] + (0.5e1 / 0.2e1)*_t1*_t145*_t39*params->omega[11] + (0.5e1 / 0.3e1)*_t1*_t68*_t82*params->omega[11] - _t103*_t179 + (0.55e2 / 0.24e2)*_t104*_t26*_t82*params->omega[12] - _t11*_t176 - 0.4e1 / 0.27e2*_t113*_t19 - _t116*_t185 - 0.35e2 / 0.432e3*_t121*_t22 + (0.11e2 / 0.4e1)*_t145*_t26*_t45*params->omega[12] + 0.3e1*_t145*na*params->omega[13] - _t15*_t177 - _t177*_t35 - _t180*_t30 - _t180*_t37 - _t181*_t32 - _t181*_t38 - _t181*_t50 - 0.64e2 / 0.9e1*_t182*gaa - 0.8e1 / 0.3e1*_t187*gaa + (0.1e1 / 0.2e1)*_t200*_t26*_t27*params->omega[12] + (0.1e1 / 0.2e1)*_t200*_t9*params->omega[13] - 0.595e3 / 0.3456e4*_t51/pow(na, 0.19e2 / 0.12e2) + 0.3e1*_t82*params->omega[13] - 0.078109969162894713*pow(na, -1.9166666666666667)*params->omega[18];
  const double d3F_dna2_dgaa = _t100 + _t101*_t205 + _t106*_t155 + (0.20e2 / 0.9e1)*_t110 - _t111*_t151*_t71 - 0.1e1 / 0.18e2*_t115*_t86 + _t118*_t149 - 0.5e1 / 0.144e3*_t121*_t203 + (0.8e1 / 0.9e1)*_t126 - 0.11e2 / 0.576e3*_t127*_t204 - 0.1e1 / 0.9e1*_t129*_t4*_t92 - 0.1e1 / 0.9e1*_t130*_t154 + _t132*_t164 + _t134*_t164 + _t136*_t206 - _t201*_t202 + _t215*_t33 + _t215*_t83 + _t215*_t84;
  const double d3F_dna_dgaa2 = _t147*_t216 - 0.1e1 / 0.6e1*_t152*_t169 - _t153*_t168 + _t156*_t175 + (0.1e1 / 0.8e1)*_t165*_t219 - 0.1e1 / 0.16e2*_t167*_t56 - 0.1e1 / 0.24e2*_t167*_t59 - 0.1e1 / 0.48e2*_t167*_t62 - 0.1e1 / 0.96e2*_t167*_t65 + _t216*_t218 - 0.1e1 / 0.12e2*_t217*_t75 + _t220*na + _t221*_t47 + _t226*_t33 + _t226*_t83 + _t226*_t84;
  const double d3F_dgaa3 = -0.3e1 / 0.4e1*_t109*_t227*_t7 - _t125*_t235*_t60 + _t171*_t231 + _t230*_t88 + _t230*_t89 + _t230*_t90 + _t230*_t91 + _t231*_t232*_t39*params->omega[10] + _t231*_t233 - _t234*_t235*_t57 + _t241*_t33 + _t241*_t83 + _t241*_t84;
  const double d4F_dna4 = _t103*_t244 + (0.55e2 / 0.12e2)*_t104*_t145*_t250 + (0.2144e4 / 0.81e2)*_t109*gaa/pow(na, 0.5e1) + _t11*_t242 - 0.50e2 / 0.81e2*_t112*_t247 + (0.20e2 / 0.81e2)*_t117*_t19 - 0.52e2 / 0.81e2*_t122*_t186 + (0.385e3 / 0.2592e4)*_t123*_t22 + (0.760e3 / 0.81e2)*_t125*gaa/pow(na, 0.29e2 / 0.6e1) - 0.35e2 / 0.72e2*_t128/pow(na, 0.47e2 / 0.12e2) - 0.56e2 / 0.81e2*_t129*_t248 + 0.4e1*_t131*_t200 + (0.11e2 / 0.3e1)*_t133*_t200 - 0.20e2 / 0.27e2*_t135*_t4*_t82 + (0.10e2 / 0.3e1)*_t136*_t200 + (0.496e3 / 0.81e2)*_t137*_t234*gaa + (0.10e2 / 0.3e1)*_t145*_t251 + 0.6e1*_t146 + _t15*_t243 - 0.55e2 / 0.108e3*_t178*_t26*_t82*params->omega[12] - 0.40e2 / 0.27e2*_t184*_t249*_t52 - 0.20e2 / 0.27e2*_t184*_t52*params->omega[6] + _t243*_t35 + _t245*_t30 + _t245*_t37 + _t246*_t32 + _t246*_t38 + _t246*_t50 - 0.100e3 / 0.81e2*_t247*_t72 + _t259*_t33 + _t259*_t83 + _t259*_t84 + (0.11305e5 / 0.41472e5)*_t51/pow(na, 0.31e2 / 0.12e2) + 0.14971077422888154*pow(na, -2.916666666666667)*params->omega[18];
  const double d4F_dna3_dgaa = (0.55e2 / 0.24e2)*_t104*_t164*_t250 + (0.55e2 / 0.864e3)*_t123*_t203 + (0.4e1 / 0.27e2)*_t129*_t261 + (0.11e2 / 0.4e1)*_t133*_t215 + (0.5e1 / 0.2e1)*_t136*_t215 - _t155*_t180 + _t164*_t262 - _t176*_t205 - 0.172e3 / 0.27e2*_t182 + (0.3e1 / 0.32e2)*_t183*_t201 + (0.3e1 / 0.16e2)*_t183*_t71*_t86 - 0.44e2 / 0.27e2*_t185 - 0.127e3 / 0.54e2*_t187 + (0.253e3 / 0.6912e4)*_t188*_t204 + _t206*_t251 + _t215*_t262*na + (0.5e1 / 0.27e2)*_t249*_t260 + (0.5e1 / 0.54e2)*_t260*params->omega[6] + _t268*_t33 + _t268*_t83 + _t268*_t84;
  const double d4F_dna2_dgaa2 = _t101*_t135*_t175 + _t106*_t221 - 0.1e1 / 0.9e1*_t110*_t165 + (0.1e1 / 0.32e2)*_t111*_t167*_t55 + (0.1e1 / 0.36e2)*_t115*_t167 - 0.1e1 / 0.18e2*_t120*_t165 + (0.5e1 / 0.288e3)*_t121*_t167*_t61 - 0.1e1 / 0.16e2*_t126*_t165 + (0.11e2 / 0.1152e4)*_t127*_t167*_t64 + (0.1e1 / 0.18e2)*_t129*_t269 + (0.1e1 / 0.18e2)*_t130*_t217 + _t132*_t226 + _t134*_t226 + (0.5e1 / 0.3e1)*_t136*_t226 + _t167*_t202*_t71 + _t220 + _t275*_t33 + _t275*_t83 + _t275*_t84;
  const double d4F_dna_dgaa3 = (0.1e1 / 0.8e1)*_hc0[0]*_t229*_t75 + _t1*_t170*_t229*_t68*params->omega[10] + _t131*_t241 - _t147*_t276 + _t153*_t230 + _t156*_t241 - _t218*_t276 - 0.3e1 / 0.16e2*_t219*_t227 + (0.3e1 / 0.32e2)*_t229*_t56 + (0.1e1 / 0.16e2)*_t229*_t59 + (0.1e1 / 0.32e2)*_t229*_t62 + (0.1e1 / 0.64e2)*_t229*_t65 + _t241*_t47*params->omega[12] + _t284*_t33 + _t284*_t83 + _t284*_t84;
  const double d4F_dgaa4 = (0.1e1 / 0.2e1)*_t1*_t12*_t292*params->omega[11] + (0.15e2 / 0.16e2)*_t108*_t18*_t285*_t57*params->omega[10] + (0.15e2 / 0.16e2)*_t108*_t21*_t285*_t60*params->omega[9] + (0.15e2 / 0.8e1)*_t108*_t285*_t7*params->omega[8] - _t171*_t289 - _t232*_t288*_t93 - _t233*_t289 + (0.1e1 / 0.2e1)*_t26*_t27*_t292*params->omega[12] - _t287*_t88 - _t287*_t89 - _t287*_t90 - _t287*_t91 + (0.1e1 / 0.2e1)*_t292*_t9*params->omega[13];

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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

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
  const double _t9 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t10 = _t5 + _t7;
  const double _t11 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t14 = (na * na) + (nb * nb);
  const double _t17 = (_t1 * _t1)/(_t2 * _t2);
  double _hc0[70];
  YY(p, _t4, sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), _t6, _t8, _hc0);
  double _hc1[15];
  XX(p, _t4, _t6, _hc1);
  double _hc2[15];
  XX(p, -_t4, _t8, _hc2);
  const double _t15 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0];
  const double _t16 = (0.1e1 / 0.2e1)*((_hc1[0]) * (_hc1[0])) + (0.1e1 / 0.2e1)*((_hc2[0]) * (_hc2[0]));

  const double zk = _t3*(_hc0[0]*_t12*params->omega[11] + _hc0[0]*_t13*params->omega[12] + _hc0[0]*_t14*params->omega[13] + _t10*_t17*params->omega[15] + _t10*params->omega[1] + _t11*_t15*params->omega[5] + _t11*_t17*params->omega[16] + _t11*params->omega[2] + _t12*_t15*params->omega[6] + _t12*_t16*params->omega[8] + _t12*_t17*params->omega[17] + _t12*params->omega[3] + _t13*_t15*params->omega[7] + _t13*_t16*params->omega[9] + _t14*_t16*params->omega[10] + _t15*params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2)) + _t17*_t9*params->omega[14] + _t9*params->omega[0] + params->omega[18]*(1.0*pow(na, 1.0833333333333333) + 1.0*pow(nb, 1.0833333333333333)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = _t5*_t6;
  const double _t8 = sqrt(gaa);
  const double _t9 = (na * POW_1_3(na));
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = sqrt(gbb);
  const double _t13 = (nb * POW_1_3(nb));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
  const double _t16 = -_t4;
  const double _t17 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t18 = _t13 + _t9;
  const double _t19 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t20 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = _t20*params->omega[11];
  const double _t22 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t23 = _t22*params->omega[12];
  const double _t24 = (na * na) + (nb * nb);
  const double _t25 = _t24*params->omega[13];
  const double _t28 = params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2));
  const double _t29 = _t19*params->omega[5];
  const double _t30 = _t20*params->omega[6];
  const double _t31 = _t22*params->omega[7];
  const double _t34 = (0.1e1 / 0.2e1)*_t24;
  const double _t36 = _t20*params->omega[8];
  const double _t37 = _t22*params->omega[9];
  const double _t38 = (0.1e1 / (_t2 * _t2));
  const double _t39 = (_t1 * _t1);
  const double _t40 = _t38*_t39;
  const double _t41 = _t17*params->omega[14];
  const double _t42 = _t18*params->omega[15];
  const double _t43 = _t19*params->omega[16];
  const double _t44 = _t20*params->omega[17];
  const double _t45 = sqrt(na);
  const double _t46 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t47 = POW_1_3(na);
  const double _t48 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t51 = pow(na, 0.1e1 / 0.6e1);
  const double _t52 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t53 = 1.0833333333333333*params->omega[18];
  const double _t54 = _t8/(na * na * POW_1_3(na));
  const double _t55 = (0.4e1 / 0.3e1)*_t54;
  const double _t57 = _t1*_t38;
  const double _t58 = -_t3 + _t57;
  const double _t59 = -_t58;
  const double _t64 = _t34*params->omega[10];
  const double _t67 = 0.2e1*na;
  const double _t70 = (0.5e1 / 0.3e1)*_t49;
  const double _t72 = (0.5e1 / 0.6e1)*_t49;
  const double _t75 = pow(na, 0.5e1 / 0.6e1);
  const double _t77 = (0.11e2 / 0.12e2)*_t75;
  const double _t81 = 0.2e1*nb;
  const double _t82 = _t67 - _t81;
  const double _t83 = _t38*_t82;
  const double _t84 = (0.3e1 / 0.2e1)*_t40*params->omega[16];
  const double _t85 = (0.4e1 / 0.3e1)*_t40*params->omega[15];
  const double _t86 = _t40*params->omega[17];
  const double _t87 = (0.7e1 / 0.6e1)*_t40*params->omega[14];
  const double _t88 = 0.2e1*_t39/(_t2 * _t2 * _t2);
  const double _t89 = -_t41*_t88 - _t42*_t88 - _t43*_t88 - _t44*_t88;
  const double _t90 = sqrt(nb);
  const double _t91 = POW_1_3(nb);
  const double _t92 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t93 = pow(nb, 0.1e1 / 0.6e1);
  const double _t94 = _t12/(nb * nb * POW_1_3(nb));
  const double _t95 = (0.4e1 / 0.3e1)*_t94;
  const double _t96 = _t3 + _t57;
  const double _t97 = -_t96;
  const double _t104 = (0.5e1 / 0.3e1)*_t92;
  const double _t105 = (0.5e1 / 0.6e1)*_t92;
  const double _t106 = pow(nb, 0.5e1 / 0.6e1);
  const double _t107 = (0.11e2 / 0.12e2)*_t106;
  const double _t108 = -_t38*_t82;
  const double _t109 = (0.1e1 / 0.4e1)*_t28;
  const double _t110 = _t10/_t8;
  const double _t113 = (0.1e1 / 0.2e1)*_t110;
  const double _t118 = _t14/_t12;
  const double _t121 = (0.1e1 / 0.2e1)*_t118;
  double _hc0[70];
  YY(p, _t4, _t7, _t11, _t15, _hc0);
  double _hc1[15];
  XX(p, _t4, _t11, _hc1);
  double _hc2[15];
  XX(p, _t16, _t15, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t11, _t15, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t11, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t7, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t15, _hc7);
  double _hc8[15];
  XX(p, _t16, 0, _hc8);
  const double _t26 = _hc1[0] + _hc2[0];
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t32 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t33 = _t32*params->omega[10];
  const double _t35 = (0.1e1 / 0.2e1)*_t32;
  const double _t56 = (0.4e1 / 0.3e1)*_hc5[15]*_t6/(_t2 * _t2 * POW_1_3(_t2));
  const double _t60 = _hc3[35]*_t59 - _hc4[5]*_t55 - _t56;
  const double _t61 = _hc2[5]*_t58;
  const double _t62 = _hc1[5]*_t59;
  const double _t63 = _hc1[0]*(-0.8e1 / 0.3e1*_hc6[1]*_t54 + 0.2e1*_t62) + 0.2e1*_hc2[0]*_t61;
  const double _t65 = -0.1e1 / 0.2e1*_hc6[1]*_t55 + (0.1e1 / 0.2e1)*_t61 + (0.1e1 / 0.2e1)*_t62;
  const double _t66 = (0.1e1 / 0.2e1)*_t63;
  const double _t68 = _hc0[0]*params->omega[13];
  const double _t69 = (0.3e1 / 0.4e1)*_t26*params->omega[5];
  const double _t71 = _hc0[0]*params->omega[11];
  const double _t73 = _t26*params->omega[6];
  const double _t74 = _t32*params->omega[8];
  const double _t76 = (0.11e2 / 0.6e1)*_hc0[0]*params->omega[12];
  const double _t78 = _t26*params->omega[7];
  const double _t79 = _t32*params->omega[9];
  const double _t80 = (0.17e2 / 0.24e2)*_t26*params->omega[4];
  const double _t98 = _hc3[35]*_t97 - _hc7[1]*_t95 - _t56;
  const double _t99 = _hc1[5]*_t97;
  const double _t100 = _hc2[5]*_t96;
  const double _t101 = 0.2e1*_hc1[0]*_t99 + _hc2[0]*(-0.8e1 / 0.3e1*_hc8[1]*_t94 + 0.2e1*_t100);
  const double _t102 = -0.1e1 / 0.2e1*_hc8[1]*_t95 + (0.1e1 / 0.2e1)*_t100 + (0.1e1 / 0.2e1)*_t99;
  const double _t103 = (0.1e1 / 0.2e1)*_t101;
  const double _t111 = _hc6[1]*_t110;
  const double _t112 = (0.1e1 / 0.4e1)*_t111;
  const double _t114 = _hc1[0]*_hc6[1]*_t113;
  const double _t115 = _hc5[15]*_t5/_t6;
  const double _t116 = (0.1e1 / 0.2e1)*_t115;
  const double _t117 = _hc4[5]*_t113 + _t116;
  const double _t119 = _hc8[1]*_t118;
  const double _t120 = (0.1e1 / 0.4e1)*_t119;
  const double _t122 = _hc2[0]*_hc8[1]*_t121;
  const double _t123 = _hc7[1]*_t121 + _t116;

  const double zk = _t3*(_hc0[0]*_t21 + _hc0[0]*_t23 + _hc0[0]*_t25 + _t17*params->omega[0] + _t18*params->omega[1] + _t19*params->omega[2] + _t20*params->omega[3] + _t27*_t28 + _t27*_t29 + _t27*_t30 + _t27*_t31 + _t33*_t34 + _t35*_t36 + _t35*_t37 + _t40*_t41 + _t40*_t42 + _t40*_t43 + _t40*_t44 + params->omega[18]*(1.0*pow(na, 1.0833333333333333) + 1.0*pow(nb, 1.0833333333333333)));
  const double dF_dna = _t21*_t60 + _t23*_t60 + _t25*_t60 + _t28*_t65 + _t29*_t65 + _t30*_t65 + _t31*_t65 + _t33*na + _t36*_t66 + _t37*_t66 + _t41*_t83 + _t42*_t83 + _t43*_t83 + _t44*_t83 + _t45*_t46 + _t45*_t69 + _t45*_t84 + _t47*_t48 + _t47*_t85 + _t49*_t50 + _t51*_t52 + _t51*_t87 + _t53*pow(na, 0.083333333333333259) + _t63*_t64 + _t67*_t68 + _t70*_t71 + _t70*_t86 + _t72*_t73 + _t72*_t74 + _t75*_t76 + _t77*_t78 + _t77*_t79 + _t80*pow(na, 0.5e1 / 0.12e2) + _t89;
  const double dF_dnb = _t101*_t64 + _t102*_t28 + _t102*_t29 + _t102*_t30 + _t102*_t31 + _t103*_t36 + _t103*_t37 + _t104*_t71 + _t104*_t86 + _t105*_t73 + _t105*_t74 + _t106*_t76 + _t107*_t78 + _t107*_t79 + _t108*_t41 + _t108*_t42 + _t108*_t43 + _t108*_t44 + _t21*_t98 + _t23*_t98 + _t25*_t98 + _t33*nb + _t46*_t90 + _t48*_t91 + _t50*_t92 + _t52*_t93 + _t53*pow(nb, 0.083333333333333259) + _t68*_t81 + _t69*_t90 + _t80*pow(nb, 0.5e1 / 0.12e2) + _t84*_t90 + _t85*_t91 + _t87*_t93 + _t89;
  const double dF_dgaa = _hc1[0]*_t111*_t64 + _t109*_t111 + _t112*_t29 + _t112*_t30 + _t112*_t31 + _t114*_t36 + _t114*_t37 + _t117*_t21 + _t117*_t23 + _t117*_t25;
  const double dF_dgab = _t115*_t21 + _t115*_t23 + _t115*_t25;
  const double dF_dgbb = _hc2[0]*_t119*_t64 + _t109*_t119 + _t120*_t29 + _t120*_t30 + _t120*_t31 + _t122*_t36 + _t122*_t37 + _t123*_t21 + _t123*_t23 + _t123*_t25;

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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = (na * POW_1_3(na));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = sqrt(gbb);
  const double _t14 = (nb * POW_1_3(nb));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = -_t4;
  const double _t18 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t19 = _t10 + _t14;
  const double _t20 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t21 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = _t21*params->omega[11];
  const double _t23 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t24 = _t23*params->omega[12];
  const double _t25 = (na * na) + (nb * nb);
  const double _t26 = _t25*params->omega[13];
  const double _t29 = params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2));
  const double _t30 = _t20*params->omega[5];
  const double _t31 = _t21*params->omega[6];
  const double _t32 = _t23*params->omega[7];
  const double _t35 = (0.1e1 / 0.2e1)*_t25;
  const double _t37 = _t21*params->omega[8];
  const double _t38 = _t23*params->omega[9];
  const double _t39 = (0.1e1 / (_t2 * _t2));
  const double _t40 = (_t1 * _t1);
  const double _t41 = _t39*_t40;
  const double _t42 = _t18*params->omega[14];
  const double _t43 = _t19*params->omega[15];
  const double _t44 = _t20*params->omega[16];
  const double _t45 = _t21*params->omega[17];
  const double _t46 = sqrt(na);
  const double _t47 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t48 = POW_1_3(na);
  const double _t49 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t50 = (POW_1_3(na) * POW_1_3(na));
  const double _t51 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t52 = pow(na, 0.1e1 / 0.6e1);
  const double _t53 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t54 = 1.0833333333333333*params->omega[18];
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t56 = _t55*_t9;
  const double _t57 = (0.4e1 / 0.3e1)*_t56;
  const double _t59 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t60 = (0.4e1 / 0.3e1)*_t59;
  const double _t62 = _t1*_t39;
  const double _t63 = -_t3 + _t62;
  const double _t64 = -_t63;
  const double _t68 = (0.8e1 / 0.3e1)*_t56;
  const double _t77 = 0.2e1*na;
  const double _t79 = _t46*params->omega[5];
  const double _t81 = (0.5e1 / 0.3e1)*_t50;
  const double _t83 = (0.5e1 / 0.6e1)*_t50;
  const double _t86 = pow(na, 0.5e1 / 0.6e1);
  const double _t87 = _t86*params->omega[12];
  const double _t89 = (0.11e2 / 0.12e2)*_t86;
  const double _t92 = pow(na, 0.5e1 / 0.12e2)*params->omega[4];
  const double _t94 = 0.2e1*nb;
  const double _t95 = _t77 - _t94;
  const double _t96 = _t39*_t95;
  const double _t97 = _t46*params->omega[16];
  const double _t98 = (0.3e1 / 0.2e1)*_t41;
  const double _t99 = _t48*params->omega[15];
  const double _t100 = (0.4e1 / 0.3e1)*_t41;
  const double _t101 = _t41*params->omega[17];
  const double _t102 = _t52*params->omega[14];
  const double _t103 = (0.7e1 / 0.6e1)*_t41;
  const double _t104 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t105 = _t104*_t40;
  const double _t106 = 0.2e1*_t105;
  const double _t107 = -_t106*_t42 - _t106*_t43 - _t106*_t44 - _t106*_t45;
  const double _t108 = sqrt(nb);
  const double _t109 = POW_1_3(nb);
  const double _t110 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t111 = pow(nb, 0.1e1 / 0.6e1);
  const double _t112 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t113 = _t112*_t13;
  const double _t114 = (0.4e1 / 0.3e1)*_t113;
  const double _t115 = _t3 + _t62;
  const double _t116 = -_t115;
  const double _t120 = (0.8e1 / 0.3e1)*_t113;
  const double _t129 = _t108*params->omega[5];
  const double _t130 = (0.5e1 / 0.3e1)*_t110;
  const double _t131 = (0.5e1 / 0.6e1)*_t110;
  const double _t132 = pow(nb, 0.5e1 / 0.6e1);
  const double _t133 = _t132*params->omega[12];
  const double _t134 = (0.11e2 / 0.12e2)*_t132;
  const double _t135 = pow(nb, 0.5e1 / 0.12e2)*params->omega[4];
  const double _t136 = -_t95;
  const double _t137 = _t136*_t39;
  const double _t138 = _t108*params->omega[16];
  const double _t139 = _t109*params->omega[15];
  const double _t140 = _t111*params->omega[14];
  const double _t141 = (0.1e1 / (_t9));
  const double _t143 = (0.1e1 / 0.4e1)*_t11;
  const double _t145 = _t35*params->omega[10];
  const double _t148 = (0.1e1 / 0.2e1)*_t11;
  const double _t153 = (0.1e1 / 0.2e1)*_t5;
  const double _t157 = (0.1e1 / (_t13));
  const double _t159 = (0.1e1 / 0.4e1)*_t15;
  const double _t163 = (0.1e1 / 0.2e1)*_t15;
  const double _t168 = (0.1e1 / (_t46));
  const double _t169 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t170 = (0.1e1 / (_t50));
  const double _t171 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t172 = (0.1e1 / (_t86));
  const double _t173 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t174 = (0.1e1 / (_t48));
  const double _t175 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t176 = 0.090277777777777693*params->omega[18];
  const double _t177 = 0.2e1*_t39;
  const double _t178 = _t1*_t104;
  const double _t179 = 0.2e1*_t178;
  const double _t180 = -_t177 + _t179;
  const double _t182 = _t9/(na * na * na * POW_1_3(na));
  const double _t183 = (0.28e2 / 0.9e1)*_t182;
  const double _t187 = (_t63 * _t63);
  const double _t197 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t201 = (0.5e1 / 0.9e1)*_t174;
  const double _t203 = (0.10e2 / 0.3e1)*_t50;
  const double _t205 = (0.11e2 / 0.6e1)*_t86;
  const double _t208 = (0.1e1 / (_t52));
  const double _t210 = (0.55e2 / 0.72e2)*_t208;
  const double _t212 = _t105*_t97;
  const double _t213 = _t104*_t42;
  const double _t214 = 0.4e1*_t95;
  const double _t215 = _t104*_t214;
  const double _t216 = _t105*params->omega[17];
  const double _t217 = (0.20e2 / 0.3e1)*_t216;
  const double _t218 = _t105*_t99;
  const double _t219 = _t102*_t105;
  const double _t220 = (0.3e1 / 0.4e1)*_t41*params->omega[16];
  const double _t221 = (0.4e1 / 0.9e1)*_t41*params->omega[15];
  const double _t222 = (0.7e1 / 0.36e2)*_t41*params->omega[14];
  const double _t223 = _t96*params->omega[17];
  const double _t224 = (0.10e2 / 0.9e1)*_t101;
  const double _t225 = _t177*_t42;
  const double _t226 = _t177*_t43;
  const double _t227 = _t177*_t44;
  const double _t228 = _t177*_t45;
  const double _t229 = 0.6e1*_t40/(_t2 * _t2 * _t2 * _t2);
  const double _t230 = _t229*_t42 + _t229*_t43 + _t229*_t44 + _t229*_t45;
  const double _t234 = 0.4e1*_t178;
  const double _t247 = (0.11e2 / 0.6e1)*_t87;
  const double _t248 = (0.11e2 / 0.6e1)*_t133;
  const double _t251 = _t105*_t138;
  const double _t252 = 0.2e1*_t213;
  const double _t253 = 0.2e1*_t104;
  const double _t254 = _t253*_t43;
  const double _t255 = _t253*_t44;
  const double _t256 = _t253*_t45;
  const double _t257 = (0.10e2 / 0.3e1)*_t110;
  const double _t258 = _t105*_t139;
  const double _t259 = _t105*_t140;
  const double _t260 = _t137*params->omega[17];
  const double _t261 = (0.1e1 / (_t108));
  const double _t262 = (0.1e1 / (_t110));
  const double _t263 = (0.1e1 / (_t132));
  const double _t264 = (0.1e1 / (_t109));
  const double _t265 = _t177 + _t179;
  const double _t266 = _t13/(nb * nb * nb * POW_1_3(nb));
  const double _t267 = (0.28e2 / 0.9e1)*_t266;
  const double _t270 = (_t116 * _t116);
  const double _t277 = (0.5e1 / 0.9e1)*_t264;
  const double _t278 = (0.11e2 / 0.6e1)*_t132;
  const double _t279 = (0.1e1 / (_t111));
  const double _t280 = (0.55e2 / 0.72e2)*_t279;
  const double _t281 = 0.4e1*_t136;
  const double _t282 = _t104*_t281;
  const double _t283 = (0.17e2 / 0.48e2)*params->omega[4];
  const double _t284 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t286 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t289 = (0.5e1 / 0.6e1)*params->omega[8];
  const double _t290 = (0.11e2 / 0.12e2)*params->omega[9];
  const double _t291 = _t77*params->omega[13];
  const double _t292 = _t81*params->omega[11];
  const double _t293 = (0.2e1 / 0.3e1)*_t55;
  const double _t309 = _t94*params->omega[13];
  const double _t310 = _t130*params->omega[11];
  const double _t318 = (0.2e1 / 0.3e1)*_t112;
  const double _t323 = (0.1e1 / 0.8e1)*_t29;
  const double _t324 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t327 = _t143*_t324;
  const double _t330 = (0.1e1 / (gaa));
  const double _t331 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t334 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t335 = (0.1e1 / (_t6));
  const double _t341 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t344 = _t159*_t341;
  const double _t348 = (0.1e1 / (gbb));
  const double _t349 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[70];
  YY(p, _t4, _t8, _t12, _t16, _hc0);
  double _hc1[15];
  XX(p, _t4, _t12, _hc1);
  double _hc2[15];
  XX(p, _t17, _t16, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t12, _t16, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t12, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t8, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t16, _hc7);
  double _hc8[15];
  XX(p, _t17, 0, _hc8);
  double _hc9[70];
  YY(p, 0, 0, 0, 0, _hc9);
  const double _t27 = _hc1[0] + _hc2[0];
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t33 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t34 = _t33*params->omega[10];
  const double _t36 = (0.1e1 / 0.2e1)*_t33;
  const double _t58 = _hc5[15]*_t7;
  const double _t61 = _t58*_t60;
  const double _t65 = _hc3[35]*_t64 - _hc4[5]*_t57 - _t61;
  const double _t66 = _hc2[5]*_t63;
  const double _t67 = 0.2e1*_hc2[0];
  const double _t69 = _hc1[5]*_t64;
  const double _t70 = -_hc6[1]*_t68 + 0.2e1*_t69;
  const double _t71 = _hc1[0]*_t70 + _t66*_t67;
  const double _t72 = _t71*params->omega[10];
  const double _t73 = -_hc6[1]*_t57 + _t69;
  const double _t74 = _t66 + _t73;
  const double _t75 = (0.1e1 / 0.2e1)*_t74;
  const double _t76 = (0.1e1 / 0.2e1)*_t71;
  const double _t78 = _hc0[0]*params->omega[13];
  const double _t80 = (0.3e1 / 0.4e1)*_t27;
  const double _t82 = _hc0[0]*params->omega[11];
  const double _t84 = _t27*params->omega[6];
  const double _t85 = _t33*params->omega[8];
  const double _t88 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t90 = _t27*params->omega[7];
  const double _t91 = _t33*params->omega[9];
  const double _t93 = (0.17e2 / 0.24e2)*_t27;
  const double _t117 = _hc3[35]*_t116 - _hc7[1]*_t114 - _t61;
  const double _t118 = _hc1[5]*_t116;
  const double _t119 = 0.2e1*_hc1[0];
  const double _t121 = _hc2[5]*_t115;
  const double _t122 = -_hc8[1]*_t120 + 0.2e1*_t121;
  const double _t123 = _hc2[0]*_t122 + _t118*_t119;
  const double _t124 = _t123*params->omega[10];
  const double _t125 = -_hc8[1]*_t114 + _t121;
  const double _t126 = _t118 + _t125;
  const double _t127 = (0.1e1 / 0.2e1)*_t126;
  const double _t128 = (0.1e1 / 0.2e1)*_t123;
  const double _t142 = _hc6[1]*_t141;
  const double _t144 = _t142*_t143;
  const double _t146 = _hc1[0]*_t142;
  const double _t147 = _t11*_t146;
  const double _t149 = _t142*_t148;
  const double _t150 = _hc1[0]*_t149;
  const double _t151 = _hc4[5]*_t141;
  const double _t152 = _hc5[15]/_t7;
  const double _t154 = _t152*_t153;
  const double _t155 = _t148*_t151 + _t154;
  const double _t156 = _t152*_t5;
  const double _t158 = _hc8[1]*_t157;
  const double _t160 = _t158*_t159;
  const double _t161 = _t15*_t158;
  const double _t162 = _hc2[0]*_t161;
  const double _t164 = _t158*_t163;
  const double _t165 = _hc2[0]*_t164;
  const double _t166 = _hc7[1]*_t157;
  const double _t167 = _t154 + _t163*_t166;
  const double _t181 = _hc4[39]*_t57;
  const double _t184 = (0.16e2 / 0.9e1)*_hc9[25]*_t6/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.28e2 / 0.9e1)*_t58/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t185 = _hc3[35]*_t180 + _hc4[5]*_t183 + _t184 - _t57*(_hc4[39]*_t64 - _hc4[9]*_t57) + _t64*(_hc3[55]*_t64 - _t181);
  const double _t186 = -_hc2[5]*_t180;
  const double _t188 = _hc2[9]*_t187;
  const double _t189 = _hc1[5]*_t180;
  const double _t190 = _hc6[6]*_t57;
  const double _t191 = _hc1[9]*_t64;
  const double _t192 = _t64*(-_t190 + _t191);
  const double _t193 = _hc1[0]*((0.56e2 / 0.9e1)*_hc6[1]*_t182 - _hc6[6]*_t64*_t68 + 0.2e1*_t189 + 0.2e1*_t192) + 0.2e1*((_hc2[5]) * (_hc2[5]))*_t187 + _t186*_t67 + _t188*_t67 + _t70*_t73;
  const double _t194 = (0.1e1 / 0.2e1)*_hc6[1]*_t183 + (0.1e1 / 0.2e1)*_t186 + (0.1e1 / 0.2e1)*_t188 + (0.1e1 / 0.2e1)*_t189 - 0.1e1 / 0.2e1*_t190*_t64 + (0.1e1 / 0.2e1)*_t192;
  const double _t195 = (0.1e1 / 0.2e1)*_t193;
  const double _t196 = _t65*params->omega[13];
  const double _t198 = _t197*_t27;
  const double _t199 = _t74*params->omega[6];
  const double _t200 = _t71*params->omega[8];
  const double _t202 = _t65*params->omega[11];
  const double _t204 = (0.10e2 / 0.9e1)*_t82;
  const double _t206 = _t74*params->omega[7];
  const double _t207 = _t71*params->omega[9];
  const double _t209 = (0.55e2 / 0.36e2)*_hc0[0]*params->omega[12];
  const double _t211 = (0.85e2 / 0.288e3)*_t27*params->omega[4];
  const double _t231 = _t225 + _t226 + _t227 + _t228 + _t230 + _t34 + 0.2e1*_t78;
  const double _t232 = _hc3[55]*_t116 - _hc7[36]*_t114;
  const double _t233 = _hc3[35]*_t179 - _t116*_t181 + _t184 + _t232*_t64;
  const double _t235 = _hc8[6]*_t114;
  const double _t236 = _hc2[9]*_t115 - _t235;
  const double _t237 = _t236*_t63;
  const double _t238 = _hc6[6]*_t116;
  const double _t239 = _t116*_t191;
  const double _t240 = _hc1[0]*(_hc1[5]*_t234 - _t238*_t68 + 0.2e1*_t239) - _hc2[0]*_hc2[5]*_t234 + _t118*_t70 + 0.2e1*_t125*_t66 + _t237*_t67;
  const double _t241 = (0.1e1 / 0.2e1)*_hc1[5]*_t179 - 0.1e1 / 0.2e1*_hc2[5]*_t179 - 0.1e1 / 0.2e1*_t116*_t190 + (0.1e1 / 0.2e1)*_t237 + (0.1e1 / 0.2e1)*_t239;
  const double _t242 = (0.1e1 / 0.2e1)*_t240;
  const double _t243 = _t117*params->omega[13];
  const double _t244 = _t117*params->omega[11];
  const double _t245 = _t126*params->omega[6];
  const double _t246 = _t123*params->omega[8];
  const double _t249 = _t126*params->omega[7];
  const double _t250 = _t123*params->omega[9];
  const double _t268 = _hc3[35]*_t265 + _hc7[1]*_t267 - _t114*(-_hc7[2]*_t114 + _hc7[36]*_t116) + _t116*_t232 + _t184;
  const double _t269 = _hc1[5]*_t265;
  const double _t271 = _hc1[9]*_t270;
  const double _t272 = -_hc2[5]*_t265;
  const double _t273 = _t115*_t236;
  const double _t274 = 0.2e1*((_hc1[5]) * (_hc1[5]))*_t270 + _hc2[0]*((0.56e2 / 0.9e1)*_hc8[1]*_t266 - _hc8[6]*_t115*_t120 + 0.2e1*_t272 + 0.2e1*_t273) + _t119*_t269 + _t119*_t271 + _t122*_t125;
  const double _t275 = (0.1e1 / 0.2e1)*_hc8[1]*_t267 - 0.1e1 / 0.2e1*_t115*_t235 + (0.1e1 / 0.2e1)*_t269 + (0.1e1 / 0.2e1)*_t271 + (0.1e1 / 0.2e1)*_t272 + (0.1e1 / 0.2e1)*_t273;
  const double _t276 = (0.1e1 / 0.2e1)*_t274;
  const double _t285 = _t142*_t170;
  const double _t287 = _t142*_t168;
  const double _t288 = _t146*params->omega[10];
  const double _t294 = (0.1e1 / 0.4e1)*_hc6[6]*_t11*_t141*_t64 - 0.1e1 / 0.2e1*_t142*_t293;
  const double _t295 = _hc9[25]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t296 = (0.2e1 / 0.3e1)*_t152*_t59 + (0.2e1 / 0.3e1)*_t295;
  const double _t297 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t141*_t64 - 0.2e1 / 0.3e1*_hc4[9]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t151*_t293 - _t296;
  const double _t298 = _hc1[0]*(_hc6[6]*_t11*_t141*_t64 - 0.4e1 / 0.3e1*_t142*_t55) + _t149*_t70;
  const double _t299 = (0.1e1 / 0.2e1)*_t298;
  const double _t300 = -_t152*_t60 - 0.4e1 / 0.3e1*_t295;
  const double _t301 = _t22*_t300 + _t24*_t300 + _t26*_t300;
  const double _t302 = _hc2[0]*params->omega[10];
  const double _t303 = _hc8[6]*_t15*_t157*_t63;
  const double _t304 = (0.1e1 / 0.4e1)*_t303;
  const double _t305 = (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t157*_t64 - _t296;
  const double _t306 = _hc2[0]*_t303 + _t161*_t66;
  const double _t307 = (0.1e1 / 0.2e1)*_t306;
  const double _t308 = _t11*_t142;
  const double _t311 = _t141*_t238;
  const double _t312 = _t143*_t311;
  const double _t313 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t116*_t141 - _t296;
  const double _t314 = _hc1[0]*_t11*_t311 + _t118*_t308;
  const double _t315 = (0.1e1 / 0.2e1)*_t314;
  const double _t316 = _t158*_t262;
  const double _t317 = _t158*_t261;
  const double _t319 = (0.1e1 / 0.4e1)*_hc8[6]*_t115*_t15*_t157 - 0.1e1 / 0.2e1*_t158*_t318;
  const double _t320 = -0.2e1 / 0.3e1*_hc7[2]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.2e1)*_hc7[36]*_t116*_t15*_t157 - _t166*_t318 - _t296;
  const double _t321 = _hc2[0]*(_hc8[6]*_t115*_t15*_t157 - 0.4e1 / 0.3e1*_t112*_t158) + _t122*_t164;
  const double _t322 = (0.1e1 / 0.2e1)*_t321;
  const double _t325 = _hc6[1]*_t11*_t324;
  const double _t326 = (0.1e1 / 0.8e1)*_t325;
  const double _t328 = _hc1[0]*_hc6[1]*_t327;
  const double _t329 = ((_hc6[1]) * (_hc6[1]));
  const double _t332 = _hc5[15]/pow(_t6, 0.3e1 / 0.2e1);
  const double _t333 = _t332*_t5;
  const double _t336 = -0.1e1 / 0.4e1*_hc9[25]*_t334*_t335 + (0.1e1 / 0.4e1)*_t333;
  const double _t337 = -_hc4[5]*_t327 + (0.1e1 / 0.4e1)*_hc4[9]*_t330*_t331 - _t336;
  const double _t338 = _t153*_t332;
  const double _t339 = (0.1e1 / 0.2e1)*_hc9[25]*_t334*_t335 - _t338;
  const double _t340 = -_t336;
  const double _t342 = _hc8[1]*_t15*_t341;
  const double _t343 = (0.1e1 / 0.8e1)*_t342;
  const double _t345 = _hc8[1]*_t344;
  const double _t346 = _hc2[0]*_t345;
  const double _t347 = ((_hc8[1]) * (_hc8[1]));
  const double _t350 = -_hc7[1]*_t344 + (0.1e1 / 0.4e1)*_hc7[2]*_t348*_t349 - _t336;

  const double zk = _t3*(_hc0[0]*_t22 + _hc0[0]*_t24 + _hc0[0]*_t26 + _t18*params->omega[0] + _t19*params->omega[1] + _t20*params->omega[2] + _t21*params->omega[3] + _t28*_t29 + _t28*_t30 + _t28*_t31 + _t28*_t32 + _t34*_t35 + _t36*_t37 + _t36*_t38 + _t41*_t42 + _t41*_t43 + _t41*_t44 + _t41*_t45 + params->omega[18]*(1.0*pow(na, 1.0833333333333333) + 1.0*pow(nb, 1.0833333333333333)));
  const double dF_dna = _t100*_t99 + _t101*_t81 + _t102*_t103 + _t107 + _t22*_t65 + _t24*_t65 + _t26*_t65 + _t29*_t75 + _t30*_t75 + _t31*_t75 + _t32*_t75 + _t34*na + _t35*_t72 + _t37*_t76 + _t38*_t76 + _t42*_t96 + _t43*_t96 + _t44*_t96 + _t45*_t96 + _t46*_t47 + _t48*_t49 + _t50*_t51 + _t52*_t53 + _t54*pow(na, 0.083333333333333259) + _t77*_t78 + _t79*_t80 + _t81*_t82 + _t83*_t84 + _t83*_t85 + _t87*_t88 + _t89*_t90 + _t89*_t91 + _t92*_t93 + _t97*_t98;
  const double dF_dnb = _t100*_t139 + _t101*_t130 + _t103*_t140 + _t107 + _t108*_t47 + _t109*_t49 + _t110*_t51 + _t111*_t53 + _t117*_t22 + _t117*_t24 + _t117*_t26 + _t124*_t35 + _t127*_t29 + _t127*_t30 + _t127*_t31 + _t127*_t32 + _t128*_t37 + _t128*_t38 + _t129*_t80 + _t130*_t82 + _t131*_t84 + _t131*_t85 + _t133*_t88 + _t134*_t90 + _t134*_t91 + _t135*_t93 + _t137*_t42 + _t137*_t43 + _t137*_t44 + _t137*_t45 + _t138*_t98 + _t34*nb + _t54*pow(nb, 0.083333333333333259) + _t78*_t94;
  const double dF_dgaa = _t144*_t29 + _t144*_t30 + _t144*_t31 + _t144*_t32 + _t145*_t147 + _t150*_t37 + _t150*_t38 + _t155*_t22 + _t155*_t24 + _t155*_t26;
  const double dF_dgab = _t156*_t22 + _t156*_t24 + _t156*_t26;
  const double dF_dgbb = _t145*_t162 + _t160*_t29 + _t160*_t30 + _t160*_t31 + _t160*_t32 + _t165*_t37 + _t165*_t38 + _t167*_t22 + _t167*_t24 + _t167*_t26;
  const double d2F_dna2 = (0.7e1 / 0.3e1)*_t102*_t96 + _t145*_t193 + _t168*_t169 + _t168*_t198 + _t168*_t220 + _t170*_t171 + _t170*_t221 + _t172*_t173 + _t172*_t222 + _t174*_t175 + _t174*_t204 + _t174*_t224 + _t176*pow(na, -0.91666666666666674) + _t185*_t22 + _t185*_t24 + _t185*_t26 + _t194*_t29 + _t194*_t30 + _t194*_t31 + _t194*_t32 + _t195*_t37 + _t195*_t38 + 0.4e1*_t196*na + _t199*_t81 + _t200*_t81 + _t201*_t84 + _t201*_t85 + _t202*_t203 + _t203*_t223 + _t205*_t206 + _t205*_t207 + _t208*_t209 + _t210*_t90 + _t210*_t91 + _t211/pow(na, 0.7e1 / 0.12e2) - 0.6e1*_t212 - _t213*_t214 - _t215*_t43 - _t215*_t44 - _t215*_t45 - _t217*_t50 - 0.16e2 / 0.3e1*_t218 - 0.14e2 / 0.3e1*_t219 + _t231 + (0.11e2 / 0.3e1)*_t65*_t87 + _t72*_t77 + (0.3e1 / 0.2e1)*_t74*_t79 + (0.17e2 / 0.12e2)*_t74*_t92 + 0.3e1*_t96*_t97 + (0.8e1 / 0.3e1)*_t96*_t99;
  const double d2F_dna_dnb = (0.7e1 / 0.6e1)*_t102*_t137 + _t117*_t247 + _t124*na + (0.3e1 / 0.4e1)*_t126*_t79 + (0.17e2 / 0.24e2)*_t126*_t92 + (0.3e1 / 0.4e1)*_t129*_t74 + _t130*_t202 + _t130*_t223 + _t131*_t199 + _t131*_t200 + _t134*_t206 + _t134*_t207 + (0.17e2 / 0.24e2)*_t135*_t74 - _t136*_t252 - _t136*_t254 - _t136*_t255 - _t136*_t256 + (0.3e1 / 0.2e1)*_t137*_t97 + (0.4e1 / 0.3e1)*_t137*_t99 + (0.3e1 / 0.2e1)*_t138*_t96 + (0.4e1 / 0.3e1)*_t139*_t96 + (0.7e1 / 0.6e1)*_t140*_t96 + _t145*_t240 + _t196*_t94 - _t203*_t216 - 0.3e1*_t212 - _t216*_t257 - 0.8e1 / 0.3e1*_t218 - 0.7e1 / 0.3e1*_t219 + _t22*_t233 - _t225 - _t226 - _t227 - _t228 + _t230 + _t233*_t24 + _t233*_t26 + _t241*_t29 + _t241*_t30 + _t241*_t31 + _t241*_t32 + _t242*_t37 + _t242*_t38 + _t243*_t77 + _t244*_t81 + _t245*_t83 + _t246*_t83 + _t248*_t65 + _t249*_t89 + _t250*_t89 - 0.3e1*_t251 - _t252*_t95 - _t254*_t95 - _t255*_t95 - _t256*_t95 - 0.8e1 / 0.3e1*_t258 - 0.7e1 / 0.3e1*_t259 + _t260*_t81 + _t72*nb;
  const double d2F_dnb2 = -_t110*_t217 + (0.11e2 / 0.3e1)*_t117*_t133 + _t124*_t94 + (0.3e1 / 0.2e1)*_t126*_t129 + (0.17e2 / 0.12e2)*_t126*_t135 + _t130*_t245 + _t130*_t246 + 0.3e1*_t137*_t138 + (0.8e1 / 0.3e1)*_t137*_t139 + (0.7e1 / 0.3e1)*_t137*_t140 + _t145*_t274 + _t169*_t261 + _t171*_t262 + _t173*_t263 + _t175*_t264 + _t176*pow(nb, -0.91666666666666674) + _t198*_t261 + _t204*_t264 + _t209*_t279 + _t211/pow(nb, 0.7e1 / 0.12e2) - _t213*_t281 + _t22*_t268 + _t220*_t261 + _t221*_t262 + _t222*_t263 + _t224*_t264 + _t231 + _t24*_t268 + 0.4e1*_t243*nb + _t244*_t257 + _t249*_t278 + _t250*_t278 - 0.6e1*_t251 + _t257*_t260 - 0.16e2 / 0.3e1*_t258 - 0.14e2 / 0.3e1*_t259 + _t26*_t268 + _t275*_t29 + _t275*_t30 + _t275*_t31 + _t275*_t32 + _t276*_t37 + _t276*_t38 + _t277*_t84 + _t277*_t85 + _t280*_t90 + _t280*_t91 - _t282*_t43 - _t282*_t44 - _t282*_t45;
  const double d2F_dna_dgaa = _hc1[0]*_t285*_t289 + _hc1[0]*_t287*_t290 + _t142*_t172*_t197 + _t142*_t283/pow(na, 0.11e2 / 0.12e2) + _t145*_t298 + _t155*_t247 + _t155*_t291 + _t155*_t292 + _t174*_t288 + _t22*_t297 + _t24*_t297 + _t26*_t297 + _t284*_t285 + _t286*_t287 + _t29*_t294 + _t294*_t30 + _t294*_t31 + _t294*_t32 + _t299*_t37 + _t299*_t38;
  const double d2F_dna_dgab = _t156*_t247 + _t156*_t291 + _t156*_t292 + _t301;
  const double d2F_dna_dgbb = _t145*_t306 + _t161*_t284*_t50 + _t161*_t286*_t86 + _t161*_t302*na + (0.3e1 / 0.8e1)*_t161*_t79 + (0.17e2 / 0.48e2)*_t161*_t92 + _t162*_t83*params->omega[8] + _t162*_t89*params->omega[9] + _t167*_t247 + _t167*_t291 + _t167*_t292 + _t22*_t305 + _t24*_t305 + _t26*_t305 + _t29*_t304 + _t30*_t304 + _t304*_t31 + _t304*_t32 + _t307*_t37 + _t307*_t38;
  const double d2F_dnb_dgaa = _t11*_t288*nb + _t110*_t284*_t308 + (0.3e1 / 0.8e1)*_t129*_t308 + _t131*_t147*params->omega[8] + _t132*_t286*_t308 + _t134*_t147*params->omega[9] + (0.17e2 / 0.48e2)*_t135*_t308 + _t145*_t314 + _t155*_t248 + _t155*_t309 + _t155*_t310 + _t22*_t313 + _t24*_t313 + _t26*_t313 + _t29*_t312 + _t30*_t312 + _t31*_t312 + _t312*_t32 + _t315*_t37 + _t315*_t38;
  const double d2F_dnb_dgab = _t156*_t248 + _t156*_t309 + _t156*_t310 + _t301;
  const double d2F_dnb_dgbb = _hc2[0]*_t289*_t316 + _hc2[0]*_t290*_t317 + _t145*_t321 + _t158*_t197*_t263 + _t158*_t264*_t302 + _t158*_t283/pow(nb, 0.11e2 / 0.12e2) + _t167*_t248 + _t167*_t309 + _t167*_t310 + _t22*_t320 + _t24*_t320 + _t26*_t320 + _t284*_t316 + _t286*_t317 + _t29*_t319 + _t30*_t319 + _t31*_t319 + _t319*_t32 + _t322*_t37 + _t322*_t38;
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t21*_t329*_t330*_t331*params->omega[8] + _t21*_t337*params->omega[11] + (0.1e1 / 0.4e1)*_t23*_t329*_t330*_t331*params->omega[9] + _t23*_t337*params->omega[12] - _t25*_t328*params->omega[10] + (0.1e1 / 0.4e1)*_t25*_t329*_t330*_t331*params->omega[10] + _t25*_t337*params->omega[13] - _t30*_t326 - _t31*_t326 - _t32*_t326 - _t323*_t325 - _t328*_t37 - _t328*_t38;
  const double d2F_dgaa_dgab = _t22*_t339 + _t24*_t339 + _t26*_t339;
  const double d2F_dgaa_dgbb = _t22*_t340 + _t24*_t340 + _t26*_t340;
  const double d2F_dgab2 = _hc9[25]*_t21*_t334*_t335*params->omega[11] + _hc9[25]*_t23*_t334*_t335*params->omega[12] + _hc9[25]*_t25*_t334*_t335*params->omega[13] - _t22*_t333 - _t24*_t333 - _t26*_t333;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t21*_t334*_t335*params->omega[11] + (0.1e1 / 0.2e1)*_hc9[25]*_t23*_t334*_t335*params->omega[12] + (0.1e1 / 0.2e1)*_hc9[25]*_t25*_t334*_t335*params->omega[13] - _t22*_t338 - _t24*_t338 - _t26*_t338;
  const double d2F_dgbb2 = (0.1e1 / 0.4e1)*_t21*_t347*_t348*_t349*params->omega[8] + _t21*_t350*params->omega[11] + (0.1e1 / 0.4e1)*_t23*_t347*_t348*_t349*params->omega[9] + _t23*_t350*params->omega[12] - _t25*_t302*_t345 + (0.1e1 / 0.4e1)*_t25*_t347*_t348*_t349*params->omega[10] + _t25*_t350*params->omega[13] - _t30*_t343 - _t31*_t343 - _t32*_t343 - _t323*_t342 - _t346*_t37 - _t346*_t38;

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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = (na * POW_1_3(na));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = sqrt(gbb);
  const double _t14 = (nb * POW_1_3(nb));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = -_t4;
  const double _t18 = pow(na, 0.7e1 / 0.6e1);
  const double _t19 = pow(nb, 0.7e1 / 0.6e1);
  const double _t20 = _t18 + _t19;
  const double _t21 = _t10 + _t14;
  const double _t22 = pow(na, 0.3e1 / 0.2e1);
  const double _t23 = pow(nb, 0.3e1 / 0.2e1);
  const double _t24 = _t22 + _t23;
  const double _t25 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t26 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = _t25 + _t26;
  const double _t28 = _t27*params->omega[11];
  const double _t29 = pow(na, 0.11e2 / 0.6e1);
  const double _t30 = pow(nb, 0.11e2 / 0.6e1);
  const double _t31 = _t29 + _t30;
  const double _t32 = _t31*params->omega[12];
  const double _t33 = (na * na);
  const double _t34 = (nb * nb);
  const double _t35 = _t33 + _t34;
  const double _t36 = _t35*params->omega[13];
  const double _t39 = params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2));
  const double _t40 = _t24*params->omega[5];
  const double _t41 = _t27*params->omega[6];
  const double _t42 = _t31*params->omega[7];
  const double _t45 = (0.1e1 / 0.2e1)*_t35;
  const double _t47 = _t27*params->omega[8];
  const double _t48 = _t31*params->omega[9];
  const double _t49 = (0.1e1 / (_t2 * _t2));
  const double _t50 = (_t1 * _t1);
  const double _t51 = _t49*_t50;
  const double _t52 = _t20*params->omega[14];
  const double _t53 = _t21*params->omega[15];
  const double _t54 = _t24*params->omega[16];
  const double _t55 = _t27*params->omega[17];
  const double _t56 = sqrt(na);
  const double _t57 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t58 = POW_1_3(na);
  const double _t59 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t60 = (POW_1_3(na) * POW_1_3(na));
  const double _t61 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t62 = pow(na, 0.1e1 / 0.6e1);
  const double _t63 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t64 = 1.0833333333333333*params->omega[18];
  const double _t65 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t66 = _t65*_t9;
  const double _t67 = (0.4e1 / 0.3e1)*_t66;
  const double _t69 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t70 = (0.4e1 / 0.3e1)*_t69;
  const double _t72 = _t1*_t49;
  const double _t73 = -_t3 + _t72;
  const double _t74 = -_t73;
  const double _t78 = (0.8e1 / 0.3e1)*_t66;
  const double _t88 = 0.2e1*na;
  const double _t90 = _t56*params->omega[5];
  const double _t92 = (0.5e1 / 0.3e1)*_t60;
  const double _t94 = (0.5e1 / 0.6e1)*_t60;
  const double _t97 = pow(na, 0.5e1 / 0.6e1);
  const double _t98 = _t97*params->omega[12];
  const double _t100 = (0.11e2 / 0.12e2)*_t97;
  const double _t103 = pow(na, 0.5e1 / 0.12e2)*params->omega[4];
  const double _t105 = 0.2e1*nb;
  const double _t106 = -_t105 + _t88;
  const double _t107 = _t106*_t49;
  const double _t108 = _t56*params->omega[16];
  const double _t109 = (0.3e1 / 0.2e1)*_t51;
  const double _t110 = _t58*params->omega[15];
  const double _t111 = (0.4e1 / 0.3e1)*_t51;
  const double _t112 = _t51*params->omega[17];
  const double _t113 = _t62*params->omega[14];
  const double _t114 = (0.7e1 / 0.6e1)*_t51;
  const double _t115 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t116 = 0.2e1*_t115;
  const double _t117 = _t116*_t50;
  const double _t118 = -_t117*_t52 - _t117*_t53 - _t117*_t54 - _t117*_t55;
  const double _t119 = sqrt(nb);
  const double _t120 = POW_1_3(nb);
  const double _t121 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t122 = pow(nb, 0.1e1 / 0.6e1);
  const double _t123 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t124 = _t123*_t13;
  const double _t125 = (0.4e1 / 0.3e1)*_t124;
  const double _t126 = _t3 + _t72;
  const double _t127 = -_t126;
  const double _t131 = (0.8e1 / 0.3e1)*_t124;
  const double _t140 = _t119*params->omega[5];
  const double _t141 = (0.5e1 / 0.3e1)*_t121;
  const double _t142 = (0.5e1 / 0.6e1)*_t121;
  const double _t143 = pow(nb, 0.5e1 / 0.6e1);
  const double _t144 = _t143*params->omega[12];
  const double _t145 = (0.11e2 / 0.12e2)*_t143;
  const double _t146 = pow(nb, 0.5e1 / 0.12e2)*params->omega[4];
  const double _t147 = -_t106;
  const double _t148 = _t147*_t49;
  const double _t149 = _t119*params->omega[16];
  const double _t150 = _t120*params->omega[15];
  const double _t151 = _t122*params->omega[14];
  const double _t152 = (0.1e1 / (_t9));
  const double _t154 = (0.1e1 / 0.4e1)*_t11;
  const double _t156 = _t45*params->omega[10];
  const double _t159 = (0.1e1 / 0.2e1)*_t11;
  const double _t164 = (0.1e1 / 0.2e1)*_t5;
  const double _t168 = (0.1e1 / (_t13));
  const double _t170 = (0.1e1 / 0.4e1)*_t15;
  const double _t174 = (0.1e1 / 0.2e1)*_t15;
  const double _t179 = (0.1e1 / (_t56));
  const double _t180 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t181 = (0.1e1 / (_t60));
  const double _t182 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t183 = (0.1e1 / (_t97));
  const double _t184 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t185 = (0.1e1 / (_t58));
  const double _t186 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t187 = 0.090277777777777693*params->omega[18];
  const double _t188 = 0.2e1*_t49;
  const double _t189 = _t1*_t116;
  const double _t190 = -_t188 + _t189;
  const double _t194 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t195 = _t194*_t9;
  const double _t196 = (0.28e2 / 0.9e1)*_t195;
  const double _t198 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t199 = (0.28e2 / 0.9e1)*_t198;
  const double _t202 = -_t190;
  const double _t204 = (_t73 * _t73);
  const double _t208 = (0.56e2 / 0.9e1)*_t195;
  const double _t222 = 0.4e1*na;
  const double _t223 = (0.3e1 / 0.2e1)*_t90;
  const double _t228 = (0.5e1 / 0.9e1)*_t185;
  const double _t230 = (0.10e2 / 0.3e1)*_t60;
  const double _t232 = (0.11e2 / 0.3e1)*_t98;
  const double _t233 = (0.11e2 / 0.6e1)*_t97;
  const double _t236 = (0.17e2 / 0.12e2)*_t103;
  const double _t237 = (0.1e1 / (_t62));
  const double _t240 = (0.55e2 / 0.72e2)*_t237;
  const double _t241 = pow(na, -0.7e1 / 0.12e2);
  const double _t244 = 0.6e1*_t115;
  const double _t245 = _t108*_t50;
  const double _t246 = 0.4e1*_t115;
  const double _t247 = _t246*_t52;
  const double _t248 = _t246*_t53;
  const double _t249 = _t246*_t54;
  const double _t250 = _t246*_t55;
  const double _t251 = _t115*_t50;
  const double _t252 = _t251*params->omega[17];
  const double _t253 = (0.20e2 / 0.3e1)*_t252;
  const double _t254 = _t110*_t251;
  const double _t255 = _t113*_t251;
  const double _t256 = _t179*params->omega[16];
  const double _t257 = (0.3e1 / 0.4e1)*_t51;
  const double _t258 = _t181*params->omega[15];
  const double _t259 = (0.4e1 / 0.9e1)*_t51;
  const double _t260 = _t51*params->omega[14];
  const double _t261 = (0.7e1 / 0.36e2)*_t260;
  const double _t262 = _t107*params->omega[17];
  const double _t263 = (0.10e2 / 0.9e1)*_t185;
  const double _t264 = 0.2e1*params->omega[13];
  const double _t265 = _t188*_t52;
  const double _t266 = _t188*_t53;
  const double _t267 = _t188*_t54;
  const double _t268 = _t188*_t55;
  const double _t269 = _t50*_t52;
  const double _t270 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t271 = 0.6e1*_t270;
  const double _t272 = _t271*_t50;
  const double _t273 = _t269*_t271 + _t272*_t53 + _t272*_t54 + _t272*_t55;
  const double _t277 = _t1*_t246;
  const double _t293 = (0.3e1 / 0.4e1)*_t90;
  const double _t294 = (0.3e1 / 0.4e1)*_t140;
  const double _t298 = (0.11e2 / 0.6e1)*_t98;
  const double _t299 = (0.11e2 / 0.6e1)*_t144;
  const double _t302 = (0.17e2 / 0.24e2)*_t103;
  const double _t303 = (0.17e2 / 0.24e2)*_t146;
  const double _t304 = 0.3e1*_t149;
  const double _t305 = _t116*_t52;
  const double _t306 = _t116*_t53;
  const double _t307 = _t116*_t54;
  const double _t308 = _t116*_t55;
  const double _t309 = (0.10e2 / 0.3e1)*_t121;
  const double _t310 = _t150*_t251;
  const double _t311 = _t151*_t251;
  const double _t312 = (0.4e1 / 0.3e1)*_t148;
  const double _t313 = (0.4e1 / 0.3e1)*_t107;
  const double _t314 = _t148*params->omega[17];
  const double _t315 = (0.1e1 / (_t119));
  const double _t316 = (0.1e1 / (_t121));
  const double _t317 = (0.1e1 / (_t143));
  const double _t318 = (0.1e1 / (_t120));
  const double _t319 = _t188 + _t189;
  const double _t321 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t322 = _t13*_t321;
  const double _t323 = (0.28e2 / 0.9e1)*_t322;
  const double _t326 = (_t127 * _t127);
  const double _t329 = 0.2e1*_t326;
  const double _t330 = (0.56e2 / 0.9e1)*_t322;
  const double _t331 = -_t319;
  const double _t341 = 0.4e1*nb;
  const double _t342 = (0.3e1 / 0.2e1)*_t140;
  const double _t343 = (0.5e1 / 0.9e1)*_t318;
  const double _t344 = (0.11e2 / 0.3e1)*_t144;
  const double _t345 = (0.11e2 / 0.6e1)*_t143;
  const double _t346 = (0.17e2 / 0.12e2)*_t146;
  const double _t347 = (0.1e1 / (_t122));
  const double _t348 = (0.55e2 / 0.72e2)*_t347;
  const double _t349 = pow(nb, -0.7e1 / 0.12e2);
  const double _t350 = _t149*_t244;
  const double _t351 = _t315*params->omega[16];
  const double _t352 = _t316*params->omega[15];
  const double _t353 = (0.10e2 / 0.9e1)*_t318;
  const double _t354 = pow(na, -0.11e2 / 0.12e2);
  const double _t355 = (0.17e2 / 0.48e2)*params->omega[4];
  const double _t356 = _t354*_t355;
  const double _t357 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t358 = _t183*_t357;
  const double _t359 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t361 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t365 = (0.5e1 / 0.6e1)*params->omega[8];
  const double _t366 = (0.11e2 / 0.12e2)*params->omega[9];
  const double _t367 = _t88*params->omega[13];
  const double _t368 = _t92*params->omega[11];
  const double _t369 = (0.2e1 / 0.3e1)*_t65;
  const double _t372 = (0.2e1 / 0.3e1)/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t376 = (0.2e1 / 0.3e1)*_t69;
  const double _t379 = (0.4e1 / 0.3e1)*_t65;
  const double _t386 = na*params->omega[10];
  const double _t387 = _t94*params->omega[8];
  const double _t388 = _t100*params->omega[9];
  const double _t397 = nb*params->omega[10];
  const double _t398 = _t142*params->omega[8];
  const double _t399 = _t145*params->omega[9];
  const double _t400 = _t105*params->omega[13];
  const double _t401 = _t141*params->omega[11];
  const double _t409 = pow(nb, -0.11e2 / 0.12e2);
  const double _t410 = _t355*_t409;
  const double _t411 = _t317*_t357;
  const double _t416 = (0.2e1 / 0.3e1)*_t123;
  const double _t419 = (0.2e1 / 0.3e1)/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t422 = (0.4e1 / 0.3e1)*_t123;
  const double _t426 = (0.1e1 / 0.8e1)*_t39;
  const double _t427 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t431 = _t154*_t427;
  const double _t436 = (0.1e1 / (gaa));
  const double _t437 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t441 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t442 = (0.1e1 / (_t6));
  const double _t448 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t452 = _t170*_t448;
  const double _t457 = (0.1e1 / (gbb));
  const double _t458 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t461 = 0.6e1*params->omega[13];
  const double _t462 = (0.1e1 / (_t29));
  const double _t463 = (0.35e2 / 0.216e3)*params->omega[0];
  const double _t464 = (0.10e2 / 0.27e2)*params->omega[3];
  const double _t465 = (0.1e1 / (_t25));
  const double _t466 = (0.8e1 / 0.27e2)*params->omega[1];
  const double _t467 = (0.1e1 / (_t22));
  const double _t468 = (0.3e1 / 0.8e1)*params->omega[2];
  const double _t469 = 0.082754629629629553*params->omega[18];
  const double _t470 = _t1*_t270;
  const double _t471 = 0.6e1*_t470;
  const double _t472 = -_t244 + _t471;
  const double _t473 = -_t472;
  const double _t478 = 0.2e1*_t190;
  const double _t479 = _t9/(na * na * na * na * POW_1_3(na));
  const double _t480 = (0.280e3 / 0.27e2)*_t479;
  const double _t487 = (_t73 * _t73 * _t73);
  const double _t489 = -_t277 + 0.4e1*_t49;
  const double _t497 = (_t74 * _t74);
  const double _t509 = 0.5e1*params->omega[11];
  const double _t510 = _t49*params->omega[14];
  const double _t511 = _t510*_t62;
  const double _t512 = _t49*params->omega[15];
  const double _t513 = _t512*_t58;
  const double _t514 = _t49*params->omega[16];
  const double _t515 = _t514*_t56;
  const double _t516 = _t49*params->omega[17];
  const double _t517 = _t516*_t60;
  const double _t519 = (0.1e1 / (_t18));
  const double _t521 = (0.55e2 / 0.432e3)*_t519;
  const double _t523 = (0.5e1 / 0.27e2)*_t11;
  const double _t525 = (0.5e1 / 0.2e1)*_t60;
  const double _t528 = (0.5e1 / 0.3e1)*_t185;
  const double _t529 = _t179*params->omega[5];
  const double _t530 = (0.10e2 / 0.3e1)*_t185;
  const double _t531 = (0.11e2 / 0.4e1)*_t97;
  const double _t534 = _t237*params->omega[12];
  const double _t535 = (0.55e2 / 0.24e2)*_t237;
  const double _t536 = _t241*params->omega[4];
  const double _t537 = _t106*_t115;
  const double _t538 = _t60*params->omega[17];
  const double _t539 = 0.20e2*_t538;
  const double _t540 = 0.16e2*_t110;
  const double _t541 = 0.14e2*_t113;
  const double _t542 = _t106*_t270;
  const double _t543 = 0.18e2*_t542;
  const double _t544 = _t270*_t50;
  const double _t545 = _t113*_t544;
  const double _t546 = _t110*_t544;
  const double _t547 = _t245*_t270;
  const double _t548 = _t538*_t544;
  const double _t549 = (0.35e2 / 0.216e3)*_t260;
  const double _t550 = (0.10e2 / 0.27e2)*_t112;
  const double _t551 = _t251*_t256;
  const double _t552 = _t251*_t258;
  const double _t553 = (0.8e1 / 0.27e2)*_t51*params->omega[15];
  const double _t554 = _t183*params->omega[14];
  const double _t555 = _t251*_t554;
  const double _t556 = (0.3e1 / 0.8e1)*_t51*params->omega[16];
  const double _t557 = 0.12e2*_t115;
  const double _t558 = 0.24e2/pow(_t2, 0.5e1);
  const double _t559 = _t50*_t558;
  const double _t560 = -_t269*_t558 - _t53*_t559 - _t54*_t559 - _t55*_t559;
  const double _t561 = -_t52*_t557 - _t53*_t557 - _t54*_t557 - _t55*_t557 + _t560;
  const double _t562 = -0.2e1*_t115 + _t471;
  const double _t563 = -_t562;
  const double _t568 = _t1*_t115;
  const double _t569 = 0.8e1*_t568;
  const double _t586 = _t119*_t514;
  const double _t590 = _t122*_t510;
  const double _t591 = _t120*_t512;
  const double _t595 = (0.55e2 / 0.36e2)*_t534;
  const double _t596 = _t108*_t244;
  const double _t597 = _t147*_t271;
  const double _t598 = _t151*_t544;
  const double _t599 = _t150*_t544;
  const double _t600 = _t149*_t544;
  const double _t601 = _t121*params->omega[17];
  const double _t602 = _t544*_t601;
  const double _t603 = 0.12e2*_t542;
  const double _t604 = (0.20e2 / 0.3e1)*_t538;
  const double _t605 = (0.20e2 / 0.9e1)*_t252;
  const double _t606 = (0.16e2 / 0.3e1)*_t110;
  const double _t607 = (0.14e2 / 0.3e1)*_t113;
  const double _t608 = _t115*_t147;
  const double _t609 = (0.20e2 / 0.3e1)*_t601;
  const double _t610 = (0.16e2 / 0.3e1)*_t150;
  const double _t611 = (0.14e2 / 0.3e1)*_t151;
  const double _t612 = -_t106*_t350 - _t147*_t596 + _t247 + _t248 + _t249 + _t250 - _t537*_t609 - _t537*_t610 - _t537*_t611 + _t560 - _t604*_t608 - _t606*_t608 - _t607*_t608;
  const double _t618 = 0.12e2*_t470;
  const double _t619 = -_t1*_t49 + _t3;
  const double _t628 = _t121*_t516;
  const double _t629 = _t315*params->omega[5];
  const double _t634 = _t347*params->omega[12];
  const double _t635 = (0.55e2 / 0.36e2)*_t634;
  const double _t636 = _t349*params->omega[4];
  const double _t637 = _t106*_t271;
  const double _t638 = _t147*_t270;
  const double _t639 = 0.12e2*_t638;
  const double _t640 = _t251*_t352;
  const double _t641 = _t317*params->omega[14];
  const double _t642 = _t251*_t641;
  const double _t643 = _t251*_t351;
  const double _t644 = (0.1e1 / (_t30));
  const double _t645 = (0.1e1 / (_t26));
  const double _t646 = (0.1e1 / (_t23));
  const double _t647 = _t244 + _t471;
  const double _t648 = -_t647;
  const double _t649 = 0.2e1*_t319;
  const double _t650 = _t13/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t651 = (0.280e3 / 0.27e2)*_t650;
  const double _t655 = (_t127 * _t127 * _t127);
  const double _t657 = _t277 + 0.4e1*_t49;
  const double _t669 = (0.1e1 / (_t19));
  const double _t670 = (0.55e2 / 0.432e3)*_t669;
  const double _t671 = (0.5e1 / 0.27e2)*_t15;
  const double _t672 = (0.5e1 / 0.2e1)*_t121;
  const double _t673 = (0.5e1 / 0.3e1)*_t318;
  const double _t674 = (0.10e2 / 0.3e1)*_t318;
  const double _t675 = (0.11e2 / 0.4e1)*_t143;
  const double _t676 = (0.55e2 / 0.24e2)*_t347;
  const double _t677 = 0.18e2*_t638;
  const double _t679 = _t152*_t369;
  const double _t681 = (0.14e2 / 0.9e1)*_t194;
  const double _t682 = _t152*_t159;
  const double _t692 = _t88*params->omega[10];
  const double _t693 = _t222*params->omega[13];
  const double _t695 = _t92*params->omega[8];
  const double _t696 = _t230*params->omega[11];
  const double _t697 = _t263*params->omega[11];
  const double _t699 = _t233*params->omega[9];
  const double _t700 = (0.3e1 / 0.16e2)*params->omega[5];
  const double _t701 = (0.5e1 / 0.18e2)*params->omega[6];
  const double _t703 = (0.55e2 / 0.144e3)*params->omega[7];
  const double _t705 = (0.85e2 / 0.576e3)*params->omega[4];
  const double _t706 = (0.5e1 / 0.9e1)*params->omega[8];
  const double _t707 = (0.55e2 / 0.72e2)*params->omega[9];
  const double _t712 = _t168*_t174;
  const double _t714 = _t15*_t168;
  const double _t722 = _t11*_t152;
  const double _t732 = _t168*_t416;
  const double _t742 = _t105*params->omega[10];
  const double _t743 = _t341*params->omega[13];
  const double _t744 = _t141*params->omega[8];
  const double _t745 = _t309*params->omega[11];
  const double _t746 = _t353*params->omega[11];
  const double _t747 = _t345*params->omega[9];
  const double _t749 = (0.14e2 / 0.9e1)*_t321;
  const double _t757 = (0.17e2 / 0.96e2)*params->omega[4];
  const double _t758 = (0.5e1 / 0.24e2)*params->omega[6];
  const double _t760 = (0.11e2 / 0.48e2)*params->omega[7];
  const double _t762 = (0.5e1 / 0.12e2)*params->omega[8];
  const double _t763 = (0.11e2 / 0.24e2)*params->omega[9];
  const double _t765 = (0.1e1 / 0.2e1)*params->omega[10];
  const double _t766 = (0.1e1 / 0.3e1)*_t65;
  const double _t769 = _t436*_t437;
  const double _t773 = _t159*_t427;
  const double _t783 = na*params->omega[13];
  const double _t784 = (0.11e2 / 0.12e2)*_t98;
  const double _t785 = _t94*params->omega[11];
  const double _t790 = _t60*_t762;
  const double _t792 = _t763*_t97;
  const double _t798 = _t174*_t448;
  const double _t803 = _t121*_t762;
  const double _t805 = _t143*_t763;
  const double _t811 = nb*params->omega[13];
  const double _t812 = (0.11e2 / 0.12e2)*_t144;
  const double _t813 = _t142*params->omega[11];
  const double _t816 = (0.1e1 / 0.3e1)*_t123;
  const double _t822 = (0.3e1 / 0.16e2)*_t39;
  const double _t823 = _t11/pow(gaa, 0.5e1 / 0.2e1);
  const double _t826 = (0.3e1 / 0.8e1)*_t823;
  const double _t829 = (0.3e1 / 0.8e1)*_t35*params->omega[10];
  const double _t830 = _t437/(gaa * gaa);
  const double _t847 = _t15/pow(gbb, 0.5e1 / 0.2e1);
  const double _t850 = (0.3e1 / 0.8e1)*_t847;
  const double _t853 = _t458/(gbb * gbb);
  double _hc0[70];
  YY(p, _t4, _t8, _t12, _t16, _hc0);
  double _hc1[15];
  XX(p, _t4, _t12, _hc1);
  double _hc2[15];
  XX(p, _t17, _t16, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t12, _t16, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t12, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t8, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t16, _hc7);
  double _hc8[15];
  XX(p, _t17, 0, _hc8);
  double _hc9[70];
  YY(p, 0, 0, 0, 0, _hc9);
  const double _t37 = _hc1[0] + _hc2[0];
  const double _t38 = (0.1e1 / 0.2e1)*_t37;
  const double _t43 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t44 = _t43*params->omega[10];
  const double _t46 = (0.1e1 / 0.2e1)*_t43;
  const double _t68 = _hc5[15]*_t7;
  const double _t71 = _t68*_t70;
  const double _t75 = _hc3[35]*_t74 - _hc4[5]*_t67 - _t71;
  const double _t76 = _hc2[5]*_t73;
  const double _t77 = 0.2e1*_hc2[0];
  const double _t79 = -_hc6[1]*_t78;
  const double _t80 = _hc1[5]*_t74;
  const double _t81 = _t79 + 0.2e1*_t80;
  const double _t82 = _hc1[0]*_t81 + _t76*_t77;
  const double _t83 = _t82*params->omega[10];
  const double _t84 = -_hc6[1]*_t67 + _t80;
  const double _t85 = _t76 + _t84;
  const double _t86 = (0.1e1 / 0.2e1)*_t85;
  const double _t87 = (0.1e1 / 0.2e1)*_t82;
  const double _t89 = _hc0[0]*params->omega[13];
  const double _t91 = (0.3e1 / 0.4e1)*_t37;
  const double _t93 = _hc0[0]*params->omega[11];
  const double _t95 = _t37*params->omega[6];
  const double _t96 = _t43*params->omega[8];
  const double _t99 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t101 = _t37*params->omega[7];
  const double _t102 = _t43*params->omega[9];
  const double _t104 = (0.17e2 / 0.24e2)*_t37;
  const double _t128 = _hc3[35]*_t127 - _hc7[1]*_t125 - _t71;
  const double _t129 = _hc1[5]*_t127;
  const double _t130 = 0.2e1*_hc1[0];
  const double _t132 = _hc2[5]*_t126;
  const double _t133 = -_hc8[1]*_t131 + 0.2e1*_t132;
  const double _t134 = _hc2[0]*_t133 + _t129*_t130;
  const double _t135 = _t134*params->omega[10];
  const double _t136 = -_hc8[1]*_t125 + _t132;
  const double _t137 = _t129 + _t136;
  const double _t138 = (0.1e1 / 0.2e1)*_t137;
  const double _t139 = (0.1e1 / 0.2e1)*_t134;
  const double _t153 = _hc6[1]*_t152;
  const double _t155 = _t153*_t154;
  const double _t157 = _t11*_t153;
  const double _t158 = _hc1[0]*_t157;
  const double _t160 = _t153*_t159;
  const double _t161 = _hc1[0]*_t160;
  const double _t162 = _hc4[5]*_t152;
  const double _t163 = _hc5[15]/_t7;
  const double _t165 = _t163*_t164;
  const double _t166 = _t159*_t162 + _t165;
  const double _t167 = _t163*_t5;
  const double _t169 = _hc8[1]*_t168;
  const double _t171 = _t169*_t170;
  const double _t172 = _t15*_t169;
  const double _t173 = _hc2[0]*_t172;
  const double _t175 = _t169*_t174;
  const double _t176 = _hc2[0]*_t175;
  const double _t177 = _hc7[1]*_t168;
  const double _t178 = _t165 + _t174*_t177;
  const double _t191 = _hc4[39]*_t67;
  const double _t192 = _hc3[55]*_t74 - _t191;
  const double _t193 = _hc4[39]*_t74 - _hc4[9]*_t67;
  const double _t197 = _hc9[25]/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t200 = (0.16e2 / 0.9e1)*_t197*_t6 + _t199*_t68;
  const double _t201 = _hc3[35]*_t190 + _hc4[5]*_t196 + _t192*_t74 - _t193*_t67 + _t200;
  const double _t203 = _hc2[5]*_t202;
  const double _t205 = _hc2[9]*_t204;
  const double _t206 = ((_hc2[5]) * (_hc2[5]));
  const double _t207 = 0.2e1*_t206;
  const double _t209 = _hc1[5]*_t190;
  const double _t210 = _hc6[6]*_t78;
  const double _t211 = _hc6[6]*_t67;
  const double _t212 = _hc1[9]*_t74;
  const double _t213 = -_t211 + _t212;
  const double _t214 = _t213*_t74;
  const double _t215 = _hc6[1]*_t208 + 0.2e1*_t209 - _t210*_t74 + 0.2e1*_t214;
  const double _t216 = _hc1[0]*_t215 + _t203*_t77 + _t204*_t207 + _t205*_t77 + _t81*_t84;
  const double _t217 = _hc6[1]*_t196 + _t209 - _t211*_t74 + _t214;
  const double _t218 = _t203 + _t205 + _t217;
  const double _t219 = (0.1e1 / 0.2e1)*_t218;
  const double _t220 = (0.1e1 / 0.2e1)*_t216;
  const double _t221 = _t75*params->omega[13];
  const double _t224 = _t37*params->omega[5];
  const double _t225 = (0.3e1 / 0.8e1)*_t224;
  const double _t226 = _t85*params->omega[6];
  const double _t227 = _t82*params->omega[8];
  const double _t229 = _t75*params->omega[11];
  const double _t231 = (0.10e2 / 0.9e1)*_t93;
  const double _t234 = _t85*params->omega[7];
  const double _t235 = _t82*params->omega[9];
  const double _t238 = _hc0[0]*params->omega[12];
  const double _t239 = (0.55e2 / 0.36e2)*_t238;
  const double _t242 = _t37*params->omega[4];
  const double _t243 = (0.85e2 / 0.288e3)*_t242;
  const double _t274 = _hc0[0]*_t264 + _t265 + _t266 + _t267 + _t268 + _t273 + _t44;
  const double _t275 = _hc3[55]*_t127 - _hc7[36]*_t125;
  const double _t276 = _hc3[35]*_t189 - _t127*_t191 + _t200 + _t275*_t74;
  const double _t278 = _hc2[0]*_hc2[5];
  const double _t279 = _hc8[6]*_t125;
  const double _t280 = _hc2[9]*_t126;
  const double _t281 = -_t279 + _t280;
  const double _t282 = _t281*_t73;
  const double _t283 = 0.2e1*_t136;
  const double _t284 = _t127*_t212;
  const double _t285 = _hc1[5]*_t277 - _t127*_t210 + 0.2e1*_t284;
  const double _t286 = _hc1[0]*_t285 + _t129*_t81 - _t277*_t278 + _t282*_t77 + _t283*_t76;
  const double _t287 = _hc2[5]*_t189;
  const double _t288 = _hc1[5]*_t189 - _t127*_t211 + _t284;
  const double _t289 = _t282 - _t287 + _t288;
  const double _t290 = (0.1e1 / 0.2e1)*_t289;
  const double _t291 = (0.1e1 / 0.2e1)*_t286;
  const double _t292 = _t128*params->omega[13];
  const double _t295 = _t128*params->omega[11];
  const double _t296 = _t137*params->omega[6];
  const double _t297 = _t134*params->omega[8];
  const double _t300 = _t137*params->omega[7];
  const double _t301 = _t134*params->omega[9];
  const double _t320 = -_hc7[2]*_t125 + _hc7[36]*_t127;
  const double _t324 = _hc3[35]*_t319 + _hc7[1]*_t323 - _t125*_t320 + _t127*_t275 + _t200;
  const double _t325 = _hc1[5]*_t319;
  const double _t327 = _hc1[9]*_t326;
  const double _t328 = ((_hc1[5]) * (_hc1[5]));
  const double _t332 = _hc2[5]*_t331;
  const double _t333 = _hc8[6]*_t131;
  const double _t334 = _t126*_t281;
  const double _t335 = _hc8[1]*_t330 - _t126*_t333 + 0.2e1*_t332 + 0.2e1*_t334;
  const double _t336 = _hc2[0]*_t335 + _t130*_t325 + _t130*_t327 + _t133*_t136 + _t328*_t329;
  const double _t337 = _hc8[1]*_t323 - _t126*_t279 + _t332 + _t334;
  const double _t338 = _t325 + _t327 + _t337;
  const double _t339 = (0.1e1 / 0.2e1)*_t338;
  const double _t340 = (0.1e1 / 0.2e1)*_t336;
  const double _t360 = _t153*_t181;
  const double _t362 = _t153*_t179;
  const double _t363 = _hc1[0]*params->omega[10];
  const double _t364 = _t185*_t363;
  const double _t370 = (0.1e1 / 0.2e1)*_hc6[6]*_t11*_t152*_t74 - _t153*_t369;
  const double _t371 = (0.1e1 / 0.2e1)*_t370;
  const double _t373 = _hc4[9]*_t372;
  const double _t374 = _hc9[25]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t375 = (0.2e1 / 0.3e1)*_t374;
  const double _t377 = _t163*_t376 + _t375;
  const double _t378 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t152*_t74 - _t162*_t369 - _t373 - _t377;
  const double _t380 = _hc6[6]*_t11*_t152*_t74 - _t153*_t379;
  const double _t381 = _hc1[0]*_t380 + _t160*_t81;
  const double _t382 = (0.1e1 / 0.2e1)*_t381;
  const double _t383 = (0.4e1 / 0.3e1)*_t374;
  const double _t384 = -_t163*_t70 - _t383;
  const double _t385 = _t28*_t384 + _t32*_t384 + _t36*_t384;
  const double _t389 = _hc8[6]*_t168;
  const double _t390 = _t15*_t389;
  const double _t391 = _t390*_t73;
  const double _t392 = (0.1e1 / 0.4e1)*_t391;
  const double _t393 = (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t168*_t74 - _t377;
  const double _t394 = _hc2[0]*_t390;
  const double _t395 = _t172*_t76 + _t394*_t73;
  const double _t396 = (0.1e1 / 0.2e1)*_t395;
  const double _t402 = _hc6[6]*_t152;
  const double _t403 = _t127*_t402;
  const double _t404 = _t154*_t403;
  const double _t405 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t127*_t152 - _t377;
  const double _t406 = _hc1[0]*_t11;
  const double _t407 = _t129*_t157 + _t403*_t406;
  const double _t408 = (0.1e1 / 0.2e1)*_t407;
  const double _t412 = _t169*_t316;
  const double _t413 = _t169*_t315;
  const double _t414 = _hc2[0]*params->omega[10];
  const double _t415 = _t318*_t414;
  const double _t417 = (0.1e1 / 0.2e1)*_hc8[6]*_t126*_t15*_t168 - _t169*_t416;
  const double _t418 = (0.1e1 / 0.2e1)*_t417;
  const double _t420 = _hc7[2]*_t419;
  const double _t421 = (0.1e1 / 0.2e1)*_hc7[36]*_t127*_t15*_t168 - _t177*_t416 - _t377 - _t420;
  const double _t423 = _hc8[6]*_t126*_t15*_t168 - _t169*_t422;
  const double _t424 = _hc2[0]*_t423 + _t133*_t175;
  const double _t425 = (0.1e1 / 0.2e1)*_t424;
  const double _t428 = _hc6[1]*_t427;
  const double _t429 = _t11*_t428;
  const double _t430 = (0.1e1 / 0.8e1)*_t429;
  const double _t432 = _hc6[1]*_t431;
  const double _t433 = _t35*_t363;
  const double _t434 = _hc1[0]*_t432;
  const double _t435 = ((_hc6[1]) * (_hc6[1]));
  const double _t438 = _hc4[5]*_t427;
  const double _t439 = _hc5[15]/pow(_t6, 0.3e1 / 0.2e1);
  const double _t440 = _t439*_t5;
  const double _t443 = -0.1e1 / 0.4e1*_hc9[25]*_t441*_t442 + (0.1e1 / 0.4e1)*_t440;
  const double _t444 = (0.1e1 / 0.4e1)*_hc4[9]*_t436*_t437 - _t154*_t438 - _t443;
  const double _t445 = _t164*_t439;
  const double _t446 = (0.1e1 / 0.2e1)*_hc9[25]*_t441*_t442 - _t445;
  const double _t447 = -_t443;
  const double _t449 = _hc8[1]*_t448;
  const double _t450 = _t15*_t449;
  const double _t451 = (0.1e1 / 0.8e1)*_t450;
  const double _t453 = _hc8[1]*_t452;
  const double _t454 = _t35*_t414;
  const double _t455 = _hc2[0]*_t453;
  const double _t456 = ((_hc8[1]) * (_hc8[1]));
  const double _t459 = _hc7[1]*_t448;
  const double _t460 = (0.1e1 / 0.4e1)*_hc7[2]*_t457*_t458 - _t170*_t459 - _t443;
  const double _t474 = _hc4[39]*_t196;
  const double _t475 = _hc4[42]*_t67;
  const double _t476 = _hc4[58]*_t74 - _t475;
  const double _t477 = _hc4[58]*_t67;
  const double _t481 = _hc4[39]*_t190;
  const double _t482 = (0.280e3 / 0.27e2)*_t68/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t483 = (0.112e3 / 0.9e1)*_hc9[25]*_t6/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t484 = -_t482 - _t483;
  const double _t485 = _hc3[35]*_t473 - _hc4[5]*_t480 + _t192*_t478 + _t193*_t208 + _t484 - _t67*(_hc4[9]*_t196 + _t476*_t74 + _t481 - _t67*(-_hc4[12]*_t67 + _hc4[42]*_t74)) + _t74*(_hc3[55]*_t190 + _t474 - _t476*_t67 + _t74*(_hc3[65]*_t74 - _t477));
  const double _t486 = _hc2[5]*_t472;
  const double _t488 = _hc2[12]*_t487;
  const double _t490 = _hc2[9]*_t73;
  const double _t491 = _t489*_t490;
  const double _t492 = _t202*_t490;
  const double _t493 = _t207*_t73;
  const double _t494 = _hc1[5]*_t473;
  const double _t495 = _hc6[6]*_t74;
  const double _t496 = 0.4e1*_t213;
  const double _t498 = _hc6[6]*_t190;
  const double _t499 = _hc6[10]*_t497 + _t498;
  const double _t500 = _hc6[6]*_t196;
  const double _t501 = _hc1[9]*_t190;
  const double _t502 = _hc6[10]*_t74;
  const double _t503 = _hc6[10]*_t67;
  const double _t504 = _hc1[12]*_t74;
  const double _t505 = _t74*(_t500 + _t501 - _t502*_t67 + _t74*(-_t503 + _t504));
  const double _t506 = _hc1[0]*(-0.560e3 / 0.27e2*_hc6[1]*_t479 + _t190*_t496 + (0.112e3 / 0.9e1)*_t195*_t495 + 0.2e1*_t494 - _t499*_t78 + 0.2e1*_t505) + 0.6e1*_hc2[5]*_hc2[9]*_t487 + _t202*_t493 + 0.2e1*_t215*_t84 + _t217*_t81 + _t486*_t77 + _t488*_t77 + _t489*_t493 + _t491*_t77 + _t492*_t77;
  const double _t507 = -0.1e1 / 0.2e1*_hc6[1]*_t480 + (0.1e1 / 0.2e1)*_t208*_t495 + (0.1e1 / 0.2e1)*_t213*_t478 + (0.1e1 / 0.2e1)*_t486 + (0.1e1 / 0.2e1)*_t488 + (0.1e1 / 0.2e1)*_t491 + (0.1e1 / 0.2e1)*_t492 + (0.1e1 / 0.2e1)*_t494 - 0.1e1 / 0.2e1*_t499*_t67 + (0.1e1 / 0.2e1)*_t505;
  const double _t508 = (0.1e1 / 0.2e1)*_t506;
  const double _t518 = (0.595e3 / 0.3456e4)*_t242;
  const double _t520 = (0.55e2 / 0.216e3)*_t238;
  const double _t522 = (0.10e2 / 0.27e2)*_t93;
  const double _t524 = (0.3e1 / 0.16e2)*_t224;
  const double _t526 = _t218*params->omega[6];
  const double _t527 = _t216*params->omega[8];
  const double _t532 = _t218*params->omega[7];
  const double _t533 = _t216*params->omega[9];
  const double _t564 = _hc3[65]*_t127 - _hc7[56]*_t125;
  const double _t565 = _hc4[58]*_t127*_t74;
  const double _t566 = _hc3[35]*_t563 + _t127*_t474 + _t189*_t192 + _t190*_t275 + _t484 - _t67*(_hc4[39]*_t189 - _t127*_t475 + _t565) + _t74*(_hc3[55]*_t189 - _t127*_t477 + _t564*_t74);
  const double _t567 = _hc2[5]*_t562;
  const double _t570 = _hc2[0]*_t569;
  const double _t571 = _t202*_t281;
  const double _t572 = _hc8[10]*_t125;
  const double _t573 = _hc2[12]*_t126 - _t572;
  const double _t574 = _t204*_t573;
  const double _t575 = 0.2e1*_hc2[5]*_t204;
  const double _t576 = _hc1[5]*_t563;
  const double _t577 = _hc6[6]*_t127;
  const double _t578 = _t127*_t501;
  const double _t579 = _t127*_t502;
  const double _t580 = _hc6[6]*_t189 + _t579;
  const double _t581 = _t74*(_hc1[9]*_t189 - _t127*_t503 + _t127*_t504);
  const double _t582 = _hc1[0]*(_t208*_t577 + _t496*_t568 + 0.2e1*_t576 + 0.2e1*_t578 - _t580*_t78 + 0.2e1*_t581) + _t129*_t215 + _t203*_t283 + _t205*_t283 - _t206*_t569*_t73 + _t285*_t84 + _t288*_t81 - _t490*_t570 + _t567*_t77 + _t571*_t77 + _t574*_t77 + _t575*(0.2e1*_t280 - _t333);
  const double _t583 = (0.1e1 / 0.2e1)*_t127*_t500 + (0.1e1 / 0.2e1)*_t189*_t213 - 0.1e1 / 0.2e1*_t277*_t490 + (0.1e1 / 0.2e1)*_t567 + (0.1e1 / 0.2e1)*_t571 + (0.1e1 / 0.2e1)*_t574 + (0.1e1 / 0.2e1)*_t576 + (0.1e1 / 0.2e1)*_t578 - 0.1e1 / 0.2e1*_t580*_t67 + (0.1e1 / 0.2e1)*_t581;
  const double _t584 = (0.1e1 / 0.2e1)*_t582;
  const double _t585 = _t286*params->omega[10];
  const double _t587 = _t276*params->omega[13];
  const double _t588 = _t289*params->omega[6];
  const double _t589 = _t286*params->omega[8];
  const double _t592 = _t276*params->omega[11];
  const double _t593 = _t289*params->omega[7];
  const double _t594 = _t286*params->omega[9];
  const double _t613 = _hc4[39]*_t319;
  const double _t614 = _hc4[58]*_t326;
  const double _t615 = -_hc7[37]*_t125 + _hc7[56]*_t127;
  const double _t616 = _hc3[55]*_t319 + _hc7[36]*_t323 - _t125*_t615 + _t127*_t564;
  const double _t617 = -_hc3[35]*_t116 - _hc3[35]*_t471 + 0.4e1*_t1*_t115*_t275 - _t482 - _t483 + _t616*_t74 - _t67*(_t613 + _t614);
  const double _t620 = _hc2[9]*_t331 + _hc8[6]*_t323 - _t126*_t572 + _t126*_t573;
  const double _t621 = _t620*_t73;
  const double _t622 = 0.2e1*_t76;
  const double _t623 = _hc6[10]*_t326;
  const double _t624 = _hc1[0]*(0.2e1*_hc1[12]*_t326*_t619 - _hc1[5]*_t246 - _hc1[5]*_t618 + 0.8e1*_hc1[9]*_t1*_t115*_t127 + 0.2e1*_hc1[9]*_t319*_t74 - _t210*_t319 - _t623*_t78) - _hc2[5]*_t136*_t569 + 0.2e1*_t129*_t285 + 0.4e1*_t136*_t282 + _t246*_t278 + _t278*_t618 - _t281*_t570 + _t325*_t81 + _t327*(0.2e1*_hc1[5]*_t619 + _t79) + _t337*_t622 + _t621*_t77;
  const double _t625 = _hc1[9]*_t127;
  const double _t626 = (0.1e1 / 0.2e1)*_hc1[12]*_t326*_t619 - 0.1e1 / 0.2e1*_hc1[5]*_t116 - 0.1e1 / 0.2e1*_hc1[5]*_t471 + (0.1e1 / 0.2e1)*_hc2[5]*_t116 + (0.1e1 / 0.2e1)*_hc2[5]*_t471 - 0.1e1 / 0.2e1*_t211*_t319 + (0.1e1 / 0.2e1)*_t212*_t319 - 0.1e1 / 0.2e1*_t277*_t281 + (0.1e1 / 0.2e1)*_t277*_t625 - 0.1e1 / 0.2e1*_t326*_t503 + (0.1e1 / 0.2e1)*_t621;
  const double _t627 = (0.1e1 / 0.2e1)*_t624;
  const double _t630 = _t338*params->omega[6];
  const double _t631 = _t336*params->omega[8];
  const double _t632 = _t338*params->omega[7];
  const double _t633 = _t336*params->omega[9];
  const double _t652 = _hc7[36]*_t319;
  const double _t653 = _hc3[35]*_t648 - _hc7[1]*_t651 - _t125*(_hc7[2]*_t323 - _t125*(-_hc7[3]*_t125 + _hc7[37]*_t127) + _t127*_t615 + _t652) + _t127*_t616 + _t275*_t649 + _t320*_t330 + _t484;
  const double _t654 = _hc1[5]*_t648;
  const double _t656 = _hc1[12]*_t655;
  const double _t658 = _t625*_t657;
  const double _t659 = _t127*_t328;
  const double _t660 = _hc2[5]*_t647;
  const double _t661 = _hc8[6]*_t126;
  const double _t662 = _t281*_t331;
  const double _t663 = _hc8[6]*_t331;
  const double _t664 = _hc8[10]*(_t126 * _t126) + _t663;
  const double _t665 = _t126*_t620;
  const double _t666 = _hc1[0]*_t625*_t649 + 0.6e1*_hc1[5]*_hc1[9]*_t655 + _hc2[0]*(-0.560e3 / 0.27e2*_hc8[1]*_t650 - _t131*_t664 + (0.112e3 / 0.9e1)*_t322*_t661 + 0.2e1*_t660 + 0.4e1*_t662 + 0.2e1*_t665) + _t130*_t654 + _t130*_t656 + _t130*_t658 + _t133*_t337 + _t283*_t335 + _t649*_t659 + 0.2e1*_t657*_t659;
  const double _t667 = -0.1e1 / 0.2e1*_hc8[1]*_t651 - 0.1e1 / 0.2e1*_t125*_t664 + (0.1e1 / 0.2e1)*_t319*_t625 + (0.1e1 / 0.2e1)*_t330*_t661 + (0.1e1 / 0.2e1)*_t654 + (0.1e1 / 0.2e1)*_t656 + (0.1e1 / 0.2e1)*_t658 + (0.1e1 / 0.2e1)*_t660 + _t662 + (0.1e1 / 0.2e1)*_t665;
  const double _t668 = (0.1e1 / 0.2e1)*_t666;
  const double _t678 = _hc4[42]*_t372;
  const double _t680 = _hc4[39]*_t679;
  const double _t683 = (0.14e2 / 0.9e1)*_t163*_t198 + (0.10e2 / 0.3e1)*_t197;
  const double _t684 = (0.14e2 / 0.9e1)*_hc4[9]/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t162*_t681 - _t193*_t679 + _t481*_t682 - _t67*(-_hc4[12]*_t372 + (0.1e1 / 0.2e1)*_hc4[42]*_t11*_t152*_t74 - _hc4[9]*_t679) + _t683 + _t74*((0.1e1 / 0.2e1)*_hc4[58]*_t11*_t152*_t74 - _t678 - _t680);
  const double _t685 = _t402*_t74;
  const double _t686 = _t152*_t498;
  const double _t687 = _t369*_t402;
  const double _t688 = _t74*(_t502*_t682 - _t687);
  const double _t689 = _hc1[0]*(_t11*_t686 + (0.28e2 / 0.9e1)*_t153*_t194 - _t379*_t685 + 0.2e1*_t688) + _t160*_t215 + _t370*_t81 + _t380*_t84;
  const double _t690 = (0.1e1 / 0.2e1)*_t153*_t681 + (0.1e1 / 0.2e1)*_t159*_t686 - 0.1e1 / 0.2e1*_t369*_t685 + (0.1e1 / 0.2e1)*_t688;
  const double _t691 = (0.1e1 / 0.2e1)*_t689;
  const double _t694 = _t370*params->omega[6];
  const double _t698 = _t370*params->omega[7];
  const double _t702 = _t153*_t465;
  const double _t704 = _t153*_t467;
  const double _t708 = _t157*_t363 + _t166*_t264;
  const double _t709 = _t163*_t199 + (0.20e2 / 0.3e1)*_t197;
  const double _t710 = _t28*_t709 + _t32*_t709 + _t36*_t709;
  const double _t711 = _t167*_t264 + _t710;
  const double _t713 = _hc7[36]*_t190*_t712 + _hc7[56]*_t497*_t712 + _t683;
  const double _t715 = _hc8[10]*_t204;
  const double _t716 = _hc2[0]*_t714*_t715 + _t172*_t203 + _t172*_t205 + _t202*_t394 + _t390*_t575;
  const double _t717 = (0.1e1 / 0.2e1)*_t174*_t202*_t389 + (0.1e1 / 0.2e1)*_t712*_t715;
  const double _t718 = (0.1e1 / 0.2e1)*_t716;
  const double _t719 = _t172*_t414 + _t178*_t264;
  const double _t720 = _t11*_t402;
  const double _t721 = -0.1e1 / 0.2e1*_t127*_t687 + (0.1e1 / 0.2e1)*_t568*_t720 + (0.1e1 / 0.2e1)*_t579*_t682;
  const double _t723 = _hc4[39]*_t568*_t722 - _t127*_t678 - _t127*_t680 + _t565*_t682 + _t683;
  const double _t724 = _hc1[0]*(_t189*_t720 - _t379*_t403 + _t579*_t722) + _t129*_t380 + _t159*_t403*_t81 + _t160*_t285;
  const double _t725 = (0.1e1 / 0.2e1)*_t724;
  const double _t726 = _t389*_t73;
  const double _t727 = _t417*params->omega[6];
  const double _t728 = _t417*params->omega[7];
  const double _t729 = _t389*_t416;
  const double _t730 = _hc8[10]*_t126*_t712 - _t729;
  const double _t731 = -0.1e1 / 0.2e1*_t390*_t568 + (0.1e1 / 0.2e1)*_t73*_t730;
  const double _t733 = -_hc7[36]*_t732 - _hc7[37]*_t419 + (0.1e1 / 0.2e1)*_hc7[56]*_t127*_t15*_t168;
  const double _t734 = _hc7[36]*_t568*_t714 + _t683 + _t733*_t74;
  const double _t735 = _t136*_t391 + _t172*_t282 - _t172*_t287 - _t189*_t394 + _t417*_t622 + _t73*_t730*_t77;
  const double _t736 = (0.1e1 / 0.2e1)*_t735;
  const double _t737 = _t613*_t682 + _t614*_t682 + _t683;
  const double _t738 = _t319*_t402;
  const double _t739 = _hc1[5]*_t329*_t720 + _t152*_t406*_t623 + _t157*_t325 + _t157*_t327 + _t406*_t738;
  const double _t740 = (0.1e1 / 0.2e1)*_t159*_t738 + (0.1e1 / 0.2e1)*_t623*_t682;
  const double _t741 = (0.1e1 / 0.2e1)*_t739;
  const double _t748 = _t11*_t403;
  const double _t750 = (0.14e2 / 0.9e1)*_hc7[2]/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t125*(-_hc7[2]*_t732 - _hc7[3]*_t419 + (0.1e1 / 0.2e1)*_hc7[37]*_t127*_t15*_t168) + _t127*_t733 + _t177*_t749 - _t320*_t732 + _t652*_t712 + _t683;
  const double _t751 = _t126*_t730;
  const double _t752 = _hc2[0]*(-_t126*_t389*_t422 + (0.28e2 / 0.9e1)*_t169*_t321 + _t663*_t714 + 0.2e1*_t751) + _t133*_t417 + _t136*_t423 + _t175*_t335;
  const double _t753 = -0.1e1 / 0.2e1*_t126*_t729 + (0.1e1 / 0.2e1)*_t169*_t749 + (0.1e1 / 0.2e1)*_t663*_t712 + (0.1e1 / 0.2e1)*_t751;
  const double _t754 = (0.1e1 / 0.2e1)*_t752;
  const double _t755 = _t169*_t645;
  const double _t756 = _t169*_t646;
  const double _t759 = _t181*_t428;
  const double _t761 = _t179*_t428;
  const double _t764 = _t435*_t436;
  const double _t767 = (0.1e1 / 0.2e1)*_t428*_t766 - 0.1e1 / 0.2e1*_t431*_t495;
  const double _t768 = -_hc4[39]*_t431 + (0.1e1 / 0.4e1)*_hc4[42]*_t436*_t437;
  const double _t770 = (0.1e1 / 0.4e1)*_hc4[12]*_t769 - _hc4[9]*_t431;
  const double _t771 = -0.1e1 / 0.3e1*_t374*_t442 + (0.1e1 / 0.3e1)*_t439*_t69;
  const double _t772 = -_t373*_t436 + _t438*_t766 - _t67*_t770 + _t74*_t768 + _t771;
  const double _t774 = _hc1[0]*(_t369*_t428 - _t495*_t773) + _t157*_t380 - _t432*_t81;
  const double _t775 = (0.1e1 / 0.2e1)*_t774;
  const double _t776 = -_t375*_t442 + _t376*_t439;
  const double _t777 = _t28*_t776 + _t32*_t776 + _t36*_t776;
  const double _t778 = _t28*_t771 + _t32*_t771 + _t36*_t771;
  const double _t779 = _hc9[25]*_t441;
  const double _t780 = _t442*_t779;
  const double _t781 = -_t383*_t442 + _t439*_t70;
  const double _t782 = _t28*_t781 + _t32*_t781 + _t36*_t781;
  const double _t786 = _t174*_t449;
  const double _t787 = _t449*_t758;
  const double _t788 = _t449*_t760;
  const double _t789 = _t456*_t457*_t458;
  const double _t791 = _hc2[0]*_t450;
  const double _t793 = _hc8[6]*_t73;
  const double _t794 = _t15*_t448*_t793;
  const double _t795 = (0.1e1 / 0.8e1)*_t794;
  const double _t796 = -_hc7[36]*_t452 + (0.1e1 / 0.4e1)*_hc7[37]*_t457*_t458;
  const double _t797 = _t74*_t796 + _t771;
  const double _t799 = -_hc2[0]*_t793*_t798 + _hc8[1]*_hc8[6]*_t457*_t458*_t73 - _t76*_t786;
  const double _t800 = (0.1e1 / 0.2e1)*_t799;
  const double _t801 = _t159*_t428;
  const double _t802 = _t435*_t769;
  const double _t804 = _t406*_t428;
  const double _t806 = _t11*_t427*_t577;
  const double _t807 = (0.1e1 / 0.8e1)*_t806;
  const double _t808 = _t127*_t768 + _t771;
  const double _t809 = -_hc1[0]*_t577*_t773 + _hc6[1]*_hc6[6]*_t127*_t436*_t437 - _t129*_t801;
  const double _t810 = (0.1e1 / 0.2e1)*_t809;
  const double _t814 = _hc2[0]*_t449;
  const double _t815 = _t456*_t457;
  const double _t817 = (0.1e1 / 0.2e1)*_t449*_t816 - 0.1e1 / 0.2e1*_t452*_t661;
  const double _t818 = -_hc7[2]*_t452 + (0.1e1 / 0.4e1)*_hc7[3]*_t457*_t458;
  const double _t819 = -_t125*_t818 + _t127*_t796 - _t420*_t457 + _t459*_t816 + _t771;
  const double _t820 = _hc2[0]*(_t416*_t449 - _t661*_t798) - _t133*_t453 + _t172*_t423;
  const double _t821 = (0.1e1 / 0.2e1)*_t820;
  const double _t824 = _hc6[1]*_t823;
  const double _t825 = (0.3e1 / 0.16e2)*_t824;
  const double _t827 = _hc6[1]*_t826;
  const double _t828 = _hc1[0]*_t827;
  const double _t831 = _t435*_t830;
  const double _t832 = (0.3e1 / 0.8e1)*_t831;
  const double _t833 = _hc5[15]*_t5/pow(_t6, 0.5e1 / 0.2e1);
  const double _t834 = _t779/(_t6 * _t6);
  const double _t835 = (0.3e1 / 0.8e1)*_t833 - 0.3e1 / 0.8e1*_t834;
  const double _t836 = _hc4[5]*_t826 - 0.1e1 / 0.4e1*_hc4[9]*_t830 + _t682*_t770 + _t835;
  const double _t837 = (0.3e1 / 0.4e1)*_t833;
  const double _t838 = (0.3e1 / 0.4e1)*_t834;
  const double _t839 = _t837 - _t838;
  const double _t840 = _t28*_t839 + _t32*_t839 + _t36*_t839;
  const double _t841 = _t28*_t835 + _t32*_t835 + _t36*_t835;
  const double _t842 = (0.3e1 / 0.2e1)*_t833;
  const double _t843 = (0.3e1 / 0.2e1)*_t834;
  const double _t844 = _t842 - _t843;
  const double _t845 = 0.3e1*_t833;
  const double _t846 = 0.3e1*_t834;
  const double _t848 = _hc8[1]*_t847;
  const double _t849 = (0.3e1 / 0.16e2)*_t848;
  const double _t851 = _hc8[1]*_t850;
  const double _t852 = _hc2[0]*_t851;
  const double _t854 = _t456*_t853;
  const double _t855 = (0.3e1 / 0.8e1)*_t854;
  const double _t856 = _hc7[1]*_t850 - 0.1e1 / 0.4e1*_hc7[2]*_t853 + _t712*_t818 + _t835;

  const double zk = _t3*(_hc0[0]*_t28 + _hc0[0]*_t32 + _hc0[0]*_t36 + _t20*params->omega[0] + _t21*params->omega[1] + _t24*params->omega[2] + _t27*params->omega[3] + _t38*_t39 + _t38*_t40 + _t38*_t41 + _t38*_t42 + _t44*_t45 + _t46*_t47 + _t46*_t48 + _t51*_t52 + _t51*_t53 + _t51*_t54 + _t51*_t55 + params->omega[18]*(1.0*pow(na, 1.0833333333333333) + 1.0*pow(nb, 1.0833333333333333)));
  const double dF_dna = _t100*_t101 + _t100*_t102 + _t103*_t104 + _t107*_t52 + _t107*_t53 + _t107*_t54 + _t107*_t55 + _t108*_t109 + _t110*_t111 + _t112*_t92 + _t113*_t114 + _t118 + _t28*_t75 + _t32*_t75 + _t36*_t75 + _t39*_t86 + _t40*_t86 + _t41*_t86 + _t42*_t86 + _t44*na + _t45*_t83 + _t47*_t87 + _t48*_t87 + _t56*_t57 + _t58*_t59 + _t60*_t61 + _t62*_t63 + _t64*pow(na, 0.083333333333333259) + _t88*_t89 + _t90*_t91 + _t92*_t93 + _t94*_t95 + _t94*_t96 + _t98*_t99;
  const double dF_dnb = _t101*_t145 + _t102*_t145 + _t104*_t146 + _t105*_t89 + _t109*_t149 + _t111*_t150 + _t112*_t141 + _t114*_t151 + _t118 + _t119*_t57 + _t120*_t59 + _t121*_t61 + _t122*_t63 + _t128*_t28 + _t128*_t32 + _t128*_t36 + _t135*_t45 + _t138*_t39 + _t138*_t40 + _t138*_t41 + _t138*_t42 + _t139*_t47 + _t139*_t48 + _t140*_t91 + _t141*_t93 + _t142*_t95 + _t142*_t96 + _t144*_t99 + _t148*_t52 + _t148*_t53 + _t148*_t54 + _t148*_t55 + _t44*nb + _t64*pow(nb, 0.083333333333333259);
  const double dF_dgaa = _t155*_t39 + _t155*_t40 + _t155*_t41 + _t155*_t42 + _t156*_t158 + _t161*_t47 + _t161*_t48 + _t166*_t28 + _t166*_t32 + _t166*_t36;
  const double dF_dgab = _t167*_t28 + _t167*_t32 + _t167*_t36;
  const double dF_dgbb = _t156*_t173 + _t171*_t39 + _t171*_t40 + _t171*_t41 + _t171*_t42 + _t176*_t47 + _t176*_t48 + _t178*_t28 + _t178*_t32 + _t178*_t36;
  const double d2F_dna2 = _t101*_t240 + _t102*_t240 - _t106*_t247 - _t106*_t248 - _t106*_t249 - _t106*_t250 + 0.3e1*_t107*_t108 + (0.8e1 / 0.3e1)*_t107*_t110 + (0.7e1 / 0.3e1)*_t107*_t113 + _t112*_t263 + _t156*_t216 + _t179*_t180 + _t179*_t225 + _t181*_t182 + _t183*_t184 + _t183*_t261 + _t185*_t186 + _t185*_t231 + _t187*pow(na, -0.91666666666666674) + _t201*_t28 + _t201*_t32 + _t201*_t36 + _t219*_t39 + _t219*_t40 + _t219*_t41 + _t219*_t42 + _t220*_t47 + _t220*_t48 + _t221*_t222 + _t223*_t85 + _t226*_t92 + _t227*_t92 + _t228*_t95 + _t228*_t96 + _t229*_t230 + _t230*_t262 + _t232*_t75 + _t233*_t234 + _t233*_t235 + _t236*_t85 + _t237*_t239 + _t241*_t243 - _t244*_t245 - _t253*_t60 - 0.16e2 / 0.3e1*_t254 - 0.14e2 / 0.3e1*_t255 + _t256*_t257 + _t258*_t259 + _t274 + _t83*_t88;
  const double d2F_dna_dnb = _t100*_t300 + _t100*_t301 + _t105*_t221 - _t106*_t305 - _t106*_t306 - _t106*_t307 - _t106*_t308 + (0.3e1 / 0.2e1)*_t107*_t149 + (0.7e1 / 0.6e1)*_t107*_t151 + (0.3e1 / 0.2e1)*_t108*_t148 + _t110*_t312 + (0.7e1 / 0.6e1)*_t113*_t148 - 0.3e1*_t115*_t245 + _t128*_t298 + _t135*na + _t137*_t293 + _t137*_t302 + _t141*_t229 + _t141*_t262 + _t142*_t226 + _t142*_t227 + _t145*_t234 + _t145*_t235 - _t147*_t305 - _t147*_t306 - _t147*_t307 - _t147*_t308 + _t150*_t313 + _t156*_t286 - _t230*_t252 - _t251*_t304 - _t252*_t309 - 0.8e1 / 0.3e1*_t254 - 0.7e1 / 0.3e1*_t255 - _t265 - _t266 - _t267 - _t268 + _t273 + _t276*_t28 + _t276*_t32 + _t276*_t36 + _t290*_t39 + _t290*_t40 + _t290*_t41 + _t290*_t42 + _t291*_t47 + _t291*_t48 + _t292*_t88 + _t294*_t85 + _t295*_t92 + _t296*_t94 + _t297*_t94 + _t299*_t75 + _t303*_t85 - 0.8e1 / 0.3e1*_t310 - 0.7e1 / 0.3e1*_t311 + _t314*_t92 + _t83*nb;
  const double d2F_dnb2 = _t101*_t348 + _t102*_t348 + _t105*_t135 + _t112*_t353 - _t121*_t253 + _t128*_t344 + _t137*_t342 + _t137*_t346 + _t141*_t296 + _t141*_t297 - _t147*_t247 - _t147*_t248 - _t147*_t249 - _t147*_t250 + (0.8e1 / 0.3e1)*_t148*_t150 + (0.7e1 / 0.3e1)*_t148*_t151 + _t148*_t304 + _t156*_t336 + _t180*_t315 + _t182*_t316 + _t184*_t317 + _t186*_t318 + _t187*pow(nb, -0.91666666666666674) + _t225*_t315 + _t231*_t318 + _t239*_t347 + _t243*_t349 + _t257*_t351 + _t259*_t352 + _t261*_t317 + _t274 + _t28*_t324 + _t292*_t341 + _t295*_t309 + _t300*_t345 + _t301*_t345 + _t309*_t314 - 0.16e2 / 0.3e1*_t310 - 0.14e2 / 0.3e1*_t311 + _t32*_t324 + _t324*_t36 + _t339*_t39 + _t339*_t40 + _t339*_t41 + _t339*_t42 + _t340*_t47 + _t340*_t48 + _t343*_t95 + _t343*_t96 - _t350*_t50;
  const double d2F_dna_dgaa = _hc1[0]*_t360*_t365 + _hc1[0]*_t362*_t366 + _t153*_t356 + _t153*_t358 + _t153*_t364 + _t156*_t381 + _t166*_t298 + _t166*_t367 + _t166*_t368 + _t28*_t378 + _t32*_t378 + _t359*_t360 + _t36*_t378 + _t361*_t362 + _t371*_t39 + _t371*_t40 + _t371*_t41 + _t371*_t42 + _t382*_t47 + _t382*_t48;
  const double d2F_dna_dgab = _t167*_t298 + _t167*_t367 + _t167*_t368 + _t385;
  const double d2F_dna_dgbb = (0.17e2 / 0.48e2)*_t103*_t172 + _t156*_t395 + _t172*_t359*_t60 + _t172*_t361*_t97 + (0.3e1 / 0.8e1)*_t172*_t90 + _t173*_t386 + _t173*_t387 + _t173*_t388 + _t178*_t298 + _t178*_t367 + _t178*_t368 + _t28*_t393 + _t32*_t393 + _t36*_t393 + _t39*_t392 + _t392*_t40 + _t392*_t41 + _t392*_t42 + _t396*_t47 + _t396*_t48;
  const double d2F_dnb_dgaa = _t121*_t157*_t359 + (0.3e1 / 0.8e1)*_t140*_t157 + _t143*_t157*_t361 + (0.17e2 / 0.48e2)*_t146*_t157 + _t156*_t407 + _t158*_t397 + _t158*_t398 + _t158*_t399 + _t166*_t299 + _t166*_t400 + _t166*_t401 + _t28*_t405 + _t32*_t405 + _t36*_t405 + _t39*_t404 + _t40*_t404 + _t404*_t41 + _t404*_t42 + _t408*_t47 + _t408*_t48;
  const double d2F_dnb_dgab = _t167*_t299 + _t167*_t400 + _t167*_t401 + _t385;
  const double d2F_dnb_dgbb = _hc2[0]*_t365*_t412 + _hc2[0]*_t366*_t413 + _t156*_t424 + _t169*_t410 + _t169*_t411 + _t169*_t415 + _t178*_t299 + _t178*_t400 + _t178*_t401 + _t28*_t421 + _t32*_t421 + _t359*_t412 + _t36*_t421 + _t361*_t413 + _t39*_t418 + _t40*_t418 + _t41*_t418 + _t418*_t42 + _t425*_t47 + _t425*_t48;
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t27*_t435*_t436*_t437*params->omega[8] + _t27*_t444*params->omega[11] + (0.1e1 / 0.4e1)*_t31*_t435*_t436*_t437*params->omega[9] + _t31*_t444*params->omega[12] + (0.1e1 / 0.4e1)*_t35*_t435*_t436*_t437*params->omega[10] + _t35*_t444*params->omega[13] - _t40*_t430 - _t41*_t430 - _t42*_t430 - _t426*_t429 - _t432*_t433 - _t434*_t47 - _t434*_t48;
  const double d2F_dgaa_dgab = _t28*_t446 + _t32*_t446 + _t36*_t446;
  const double d2F_dgaa_dgbb = _t28*_t447 + _t32*_t447 + _t36*_t447;
  const double d2F_dgab2 = _hc9[25]*_t27*_t441*_t442*params->omega[11] + _hc9[25]*_t31*_t441*_t442*params->omega[12] + _hc9[25]*_t35*_t441*_t442*params->omega[13] - _t28*_t440 - _t32*_t440 - _t36*_t440;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t27*_t441*_t442*params->omega[11] + (0.1e1 / 0.2e1)*_hc9[25]*_t31*_t441*_t442*params->omega[12] + (0.1e1 / 0.2e1)*_hc9[25]*_t35*_t441*_t442*params->omega[13] - _t28*_t445 - _t32*_t445 - _t36*_t445;
  const double d2F_dgbb2 = (0.1e1 / 0.4e1)*_t27*_t456*_t457*_t458*params->omega[8] + _t27*_t460*params->omega[11] + (0.1e1 / 0.4e1)*_t31*_t456*_t457*_t458*params->omega[9] + _t31*_t460*params->omega[12] + (0.1e1 / 0.4e1)*_t35*_t456*_t457*_t458*params->omega[10] + _t35*_t460*params->omega[13] - _t40*_t451 - _t41*_t451 - _t42*_t451 - _t426*_t450 - _t453*_t454 - _t455*_t47 - _t455*_t48;
  const double d3F_dna3 = -_t101*_t521 - _t102*_t521 + (0.17e2 / 0.8e1)*_t103*_t218 + (0.9e1 / 0.4e1)*_t107*_t256 + (0.7e1 / 0.12e2)*_t107*_t554 - 0.18e2*_t108*_t537 - _t11*_t464 - _t11*_t522 - _t11*_t550 + _t156*_t506 - _t185*_t253 + _t201*_t461*na + _t201*_t509*_t60 + (0.11e2 / 0.2e1)*_t201*_t98 + 0.3e1*_t216*_t386 + (0.9e1 / 0.4e1)*_t218*_t90 + _t226*_t528 + _t227*_t528 + _t229*_t530 + _t234*_t535 + _t235*_t535 + _t258*_t313 + _t262*_t530 + _t28*_t485 + _t32*_t485 + _t36*_t485 + _t39*_t507 + _t40*_t507 + _t41*_t507 + _t42*_t507 + _t461*_t75 - _t462*_t463 - _t462*_t549 - _t465*_t466 - _t465*_t553 - _t467*_t468 - _t467*_t524 - _t467*_t556 - _t469*pow(na, -1.9166666666666667) + _t47*_t508 + _t48*_t508 + 0.7e1*_t511 + 0.8e1*_t513 + 0.9e1*_t515 + 0.10e2*_t517 - _t518/pow(na, 0.19e2 / 0.12e2) - _t519*_t520 + _t52*_t543 - _t523*_t95 - _t523*_t96 + _t525*_t526 + _t525*_t527 + (0.9e1 / 0.8e1)*_t529*_t85 + _t53*_t543 + _t531*_t532 + _t531*_t533 + (0.55e2 / 0.12e2)*_t534*_t75 + (0.85e2 / 0.96e2)*_t536*_t85 - _t537*_t539 - _t537*_t540 - _t537*_t541 + _t54*_t543 + _t543*_t55 + 0.21e2*_t545 + 0.24e2*_t546 + 0.27e2*_t547 + 0.30e2*_t548 - 0.9e1 / 0.2e1*_t551 - 0.8e1 / 0.3e1*_t552 - 0.7e1 / 0.6e1*_t555 + _t561 + 0.3e1*_t83;
  const double d3F_dna2_dnb = -_t106*_t596 + _t128*_t264 + _t128*_t595 + _t135 + (0.3e1 / 0.8e1)*_t137*_t529 + (0.85e2 / 0.288e3)*_t137*_t536 + _t142*_t526 + _t142*_t527 + _t145*_t532 + _t145*_t533 + (0.3e1 / 0.4e1)*_t148*_t256 + (0.4e1 / 0.9e1)*_t148*_t258 + (0.7e1 / 0.36e2)*_t148*_t554 + _t156*_t582 - _t185*_t605 + _t201*_t299 + _t201*_t400 + _t201*_t401 + _t216*_t397 + _t218*_t294 + _t218*_t303 + _t222*_t587 + _t223*_t289 + _t228*_t296 + _t228*_t297 + _t230*_t592 + _t232*_t276 + _t233*_t593 + _t233*_t594 + _t236*_t289 + _t240*_t300 + _t240*_t301 + _t263*_t295 + _t263*_t314 + _t28*_t566 + _t309*_t516 + _t32*_t566 + _t36*_t566 + _t39*_t583 + _t40*_t583 + _t41*_t583 + _t42*_t583 + _t47*_t584 + _t48*_t584 - 0.14e2 / 0.3e1*_t511 - 0.16e2 / 0.3e1*_t513 - 0.6e1*_t515 - 0.20e2 / 0.3e1*_t517 + _t52*_t597 + _t52*_t603 + _t53*_t597 + _t53*_t603 - _t537*_t604 - _t537*_t606 - _t537*_t607 + _t539*_t544 + _t54*_t597 + _t54*_t603 + _t540*_t544 + _t541*_t544 + 0.18e2*_t547 + _t55*_t597 + _t55*_t603 - 0.3e1 / 0.2e1*_t551 - 0.8e1 / 0.9e1*_t552 - 0.7e1 / 0.18e2*_t555 + _t585*_t88 + 0.3e1*_t586 + _t588*_t92 + _t589*_t92 + (0.7e1 / 0.3e1)*_t590 + (0.8e1 / 0.3e1)*_t591 + 0.7e1*_t598 + 0.8e1*_t599 + 0.9e1*_t600 + 0.10e2*_t602 + _t612;
  const double d3F_dna_dnb2 = _t100*_t632 + _t100*_t633 + _t105*_t585 + (0.3e1 / 0.4e1)*_t107*_t351 + (0.4e1 / 0.9e1)*_t107*_t352 + (0.7e1 / 0.36e2)*_t107*_t641 + _t141*_t588 + _t141*_t589 - _t147*_t350 + _t156*_t624 + _t226*_t343 + _t227*_t343 + _t229*_t353 + _t230*_t516 + _t234*_t348 + _t235*_t348 + _t262*_t353 + _t264*_t75 + _t276*_t344 + _t28*_t617 + _t289*_t342 + _t289*_t346 + _t293*_t338 + _t298*_t324 + _t302*_t338 + _t309*_t592 - _t318*_t605 + _t32*_t617 + _t324*_t367 + _t324*_t368 + _t336*_t386 + _t341*_t587 + _t345*_t593 + _t345*_t594 + _t36*_t617 + _t39*_t626 + _t40*_t626 + _t41*_t626 + _t42*_t626 + _t47*_t627 + _t48*_t627 + (0.7e1 / 0.3e1)*_t511 + (0.8e1 / 0.3e1)*_t513 + 0.3e1*_t515 + _t52*_t637 + _t52*_t639 + _t53*_t637 + _t53*_t639 + _t54*_t637 + _t54*_t639 + 0.7e1*_t545 + 0.8e1*_t546 + 0.9e1*_t547 + 0.10e2*_t548 + _t55*_t637 + _t55*_t639 - 0.6e1*_t586 - 0.14e2 / 0.3e1*_t590 - 0.16e2 / 0.3e1*_t591 + 0.14e2*_t598 + 0.16e2*_t599 + 0.18e2*_t600 + 0.20e2*_t602 - _t608*_t609 - _t608*_t610 - _t608*_t611 + _t612 - 0.20e2 / 0.3e1*_t628 + (0.3e1 / 0.8e1)*_t629*_t85 + _t630*_t94 + _t631*_t94 + _t635*_t75 + (0.85e2 / 0.288e3)*_t636*_t85 - 0.8e1 / 0.9e1*_t640 - 0.7e1 / 0.18e2*_t642 - 0.3e1 / 0.2e1*_t643 + _t83;
  const double d3F_dnb3 = -_t101*_t670 - _t102*_t670 + _t121*_t324*_t509 + _t128*_t461 + (0.55e2 / 0.12e2)*_t128*_t634 + 0.3e1*_t135 + (0.9e1 / 0.8e1)*_t137*_t629 + (0.85e2 / 0.96e2)*_t137*_t636 + (0.9e1 / 0.4e1)*_t140*_t338 + (0.11e2 / 0.2e1)*_t144*_t324 + (0.17e2 / 0.8e1)*_t146*_t338 + (0.9e1 / 0.4e1)*_t148*_t351 + (0.7e1 / 0.12e2)*_t148*_t641 - 0.18e2*_t149*_t608 - _t15*_t464 - _t15*_t522 - _t15*_t550 - 0.16e2*_t150*_t608 - 0.14e2*_t151*_t608 + _t156*_t666 - _t253*_t318 + _t28*_t653 + _t295*_t674 + _t296*_t673 + _t297*_t673 + _t300*_t676 + _t301*_t676 + _t312*_t352 + _t314*_t674 + _t32*_t653 + _t324*_t461*nb + 0.3e1*_t336*_t397 + _t36*_t653 + _t39*_t667 + _t40*_t667 + _t41*_t667 + _t42*_t667 - _t463*_t644 - _t466*_t645 - _t468*_t646 - _t469*pow(nb, -1.9166666666666667) + _t47*_t668 + _t48*_t668 - _t518/pow(nb, 0.19e2 / 0.12e2) + _t52*_t677 - _t520*_t669 - _t524*_t646 + _t53*_t677 + _t54*_t677 - _t549*_t644 + _t55*_t677 - _t553*_t645 - _t556*_t646 + _t561 + 0.9e1*_t586 + 0.7e1*_t590 + 0.8e1*_t591 + 0.21e2*_t598 + 0.24e2*_t599 + 0.27e2*_t600 - 0.20e2*_t601*_t608 + 0.30e2*_t602 + 0.10e2*_t628 + _t630*_t672 + _t631*_t672 + _t632*_t675 + _t633*_t675 - 0.8e1 / 0.3e1*_t640 - 0.7e1 / 0.6e1*_t642 - 0.9e1 / 0.2e1*_t643 - _t671*_t95 - _t671*_t96;
  const double d3F_dna2_dgaa = _hc1[0]*_t702*_t706 + _hc1[0]*_t704*_t707 + _t153*_t462*_t700 + _t153*_t705/pow(na, 0.23e2 / 0.12e2) + _t156*_t689 + _t166*_t595 + _t166*_t697 + _t223*_t370 + _t232*_t378 + _t233*_t698 + _t236*_t370 + _t28*_t684 + _t32*_t684 + _t36*_t684 + _t378*_t693 + _t378*_t696 + _t381*_t692 + _t381*_t695 + _t381*_t699 + _t39*_t690 + _t40*_t690 + _t41*_t690 + _t42*_t690 + _t47*_t691 + _t48*_t691 + _t694*_t92 + _t701*_t702 + _t703*_t704 + _t708;
  const double d3F_dna2_dgab = _t167*_t595 + _t167*_t697 + _t232*_t384 + _t384*_t693 + _t384*_t696 + _t711;
  const double d3F_dna2_dgbb = _t100*_t391*params->omega[7] + _t156*_t716 + _t172*_t185*_t701 + _t172*_t237*_t703 + (0.3e1 / 0.16e2)*_t172*_t529 + (0.85e2 / 0.576e3)*_t172*_t536 + _t173*_t228*params->omega[8] + _t173*_t240*params->omega[9] + _t178*_t595 + _t178*_t697 + _t232*_t393 + _t28*_t713 + _t293*_t391 + _t302*_t391 + _t32*_t713 + _t36*_t713 + _t39*_t717 + _t391*_t94*params->omega[6] + _t393*_t693 + _t393*_t696 + _t395*_t692 + _t395*_t695 + _t395*_t699 + _t40*_t717 + _t41*_t717 + _t42*_t717 + _t47*_t718 + _t48*_t718 + _t719;
  const double d3F_dna_dnb_dgaa = _t142*_t694 + _t145*_t698 + _t156*_t724 + _t179*_t361*_t403 + _t181*_t359*_t403 + _t28*_t723 + _t294*_t370 + _t298*_t405 + _t299*_t378 + _t303*_t370 + _t32*_t723 + _t356*_t403 + _t358*_t403 + _t36*_t723 + _t367*_t405 + _t368*_t405 + _t378*_t400 + _t378*_t401 + _t381*_t397 + _t381*_t398 + _t381*_t399 + _t386*_t407 + _t387*_t407 + _t388*_t407 + _t39*_t721 + _t40*_t721 + _t41*_t721 + _t42*_t721 + _t47*_t725 + _t48*_t725;
  const double d3F_dna_dnb_dgab = _t298*_t384 + _t299*_t384 + _t367*_t384 + _t368*_t384 + _t384*_t400 + _t384*_t401 + _t710;
  const double d3F_dna_dnb_dgbb = _t100*_t728 + _t156*_t735 + _t28*_t734 + _t293*_t417 + _t298*_t421 + _t299*_t393 + _t302*_t417 + _t315*_t361*_t726 + _t316*_t359*_t726 + _t32*_t734 + _t36*_t734 + _t367*_t421 + _t368*_t421 + _t386*_t424 + _t387*_t424 + _t388*_t424 + _t39*_t731 + _t393*_t400 + _t393*_t401 + _t395*_t397 + _t395*_t398 + _t395*_t399 + _t40*_t731 + _t41*_t731 + _t410*_t726 + _t411*_t726 + _t42*_t731 + _t47*_t736 + _t48*_t736 + _t727*_t94;
  const double d3F_dnb2_dgaa = _t142*_t748*params->omega[6] + _t145*_t748*params->omega[7] + _t156*_t739 + _t157*_t318*_t701 + _t157*_t347*_t703 + (0.3e1 / 0.16e2)*_t157*_t629 + (0.85e2 / 0.576e3)*_t157*_t636 + _t158*_t343*params->omega[8] + _t158*_t348*params->omega[9] + _t166*_t635 + _t166*_t746 + _t28*_t737 + _t294*_t748 + _t303*_t748 + _t32*_t737 + _t344*_t405 + _t36*_t737 + _t39*_t740 + _t40*_t740 + _t405*_t743 + _t405*_t745 + _t407*_t742 + _t407*_t744 + _t407*_t747 + _t41*_t740 + _t42*_t740 + _t47*_t741 + _t48*_t741 + _t708;
  const double d3F_dnb2_dgab = _t167*_t635 + _t167*_t746 + _t344*_t384 + _t384*_t743 + _t384*_t745 + _t711;
  const double d3F_dnb2_dgbb = _hc2[0]*_t706*_t755 + _hc2[0]*_t707*_t756 + _t141*_t727 + _t156*_t752 + _t169*_t644*_t700 + _t169*_t705/pow(nb, 0.23e2 / 0.12e2) + _t178*_t635 + _t178*_t746 + _t28*_t750 + _t32*_t750 + _t342*_t417 + _t344*_t421 + _t345*_t728 + _t346*_t417 + _t36*_t750 + _t39*_t753 + _t40*_t753 + _t41*_t753 + _t42*_t753 + _t421*_t743 + _t421*_t745 + _t424*_t742 + _t424*_t744 + _t424*_t747 + _t47*_t754 + _t48*_t754 + _t701*_t755 + _t703*_t756 + _t719;
  const double d3F_dna_dgaa2 = -_hc1[0]*_t759*_t762 - _hc1[0]*_t761*_t763 + _t156*_t774 - _t183*_t428*_t700 + _t28*_t772 + _t298*_t444 + _t32*_t772 - _t354*_t428*_t757 + _t36*_t772 - 0.1e1 / 0.2e1*_t364*_t428 + _t367*_t444 + _t368*_t444 + _t39*_t767 + _t40*_t767 + _t41*_t767 + _t42*_t767 + _t462*_t763*_t764 + _t465*_t764*_t765 + _t47*_t775 + _t48*_t775 - _t758*_t759 - _t760*_t761 + _t762*_t764/_t33;
  const double d3F_dna_dgaa_dgab = _t298*_t446 + _t367*_t446 + _t368*_t446 + _t777;
  const double d3F_dna_dgaa_dgbb = _t298*_t447 + _t367*_t447 + _t368*_t447 + _t778;
  const double d3F_dna_dgab2 = -_t298*_t440 + _t298*_t780 - _t367*_t440 + _t367*_t780 - _t368*_t440 + _t368*_t780 + _t782;
  const double d3F_dna_dgab_dgbb = -_t440*_t783 - _t440*_t784 - _t440*_t785 + _t777 + _t780*_t783 + _t780*_t784 + _t780*_t785;
  const double d3F_dna_dgbb2 = -_hc2[0]*_t386*_t786 - 0.17e2 / 0.96e2*_t103*_t450 - _t15*_t60*_t787 - _t15*_t788*_t97 + _t156*_t799 + _t28*_t797 + _t298*_t460 + _t32*_t797 + _t36*_t797 + _t367*_t460 + _t368*_t460 + (0.1e1 / 0.2e1)*_t386*_t789 - _t40*_t795 - _t41*_t795 - _t42*_t795 - _t426*_t794 - 0.3e1 / 0.16e2*_t450*_t90 + _t47*_t800 + _t48*_t800 + _t789*_t790 + _t789*_t792 - _t790*_t791 - _t791*_t792;
  const double d3F_dnb_dgaa2 = -_hc1[0]*_t397*_t801 - _t121*_t429*_t758 - 0.3e1 / 0.16e2*_t140*_t429 - _t143*_t429*_t760 - 0.17e2 / 0.96e2*_t146*_t429 + _t156*_t809 + _t28*_t808 + _t299*_t444 + _t32*_t808 + _t36*_t808 + (0.1e1 / 0.2e1)*_t397*_t802 - _t40*_t807 + _t400*_t444 + _t401*_t444 - _t41*_t807 - _t42*_t807 - _t426*_t806 + _t47*_t810 + _t48*_t810 + _t802*_t803 + _t802*_t805 - _t803*_t804 - _t804*_t805;
  const double d3F_dnb_dgaa_dgab = _t299*_t446 + _t400*_t446 + _t401*_t446 + _t777;
  const double d3F_dnb_dgaa_dgbb = _t299*_t447 + _t400*_t447 + _t401*_t447 + _t778;
  const double d3F_dnb_dgab2 = -_t299*_t440 + _t299*_t780 - _t400*_t440 + _t400*_t780 - _t401*_t440 + _t401*_t780 + _t782;
  const double d3F_dnb_dgab_dgbb = -_t440*_t811 - _t440*_t812 - _t440*_t813 + _t777 + _t780*_t811 + _t780*_t812 + _t780*_t813;
  const double d3F_dnb_dgbb2 = _t156*_t820 + _t28*_t819 + _t299*_t460 - _t315*_t763*_t814 - _t315*_t788 - _t316*_t762*_t814 - _t316*_t787 - _t317*_t449*_t700 + _t32*_t819 + _t36*_t819 + _t39*_t817 + _t40*_t817 + _t400*_t460 + _t401*_t460 - _t409*_t449*_t757 + _t41*_t817 - 0.1e1 / 0.2e1*_t415*_t449 + _t42*_t817 + _t47*_t821 + _t48*_t821 + _t644*_t763*_t815 + _t645*_t765*_t815 + _t762*_t815/_t34;
  const double d3F_dgaa3 = _t28*_t836 + _t32*_t836 + _t36*_t836 + _t40*_t825 + _t41*_t825 + _t42*_t825 + _t433*_t827 + _t47*_t828 - _t47*_t832 + _t48*_t828 - _t48*_t832 + _t822*_t824 - _t829*_t831;
  const double d3F_dgaa2_dgab = _t840;
  const double d3F_dgaa2_dgbb = _t841;
  const double d3F_dgaa_dgab2 = _t28*_t844 + _t32*_t844 + _t36*_t844;
  const double d3F_dgaa_dgab_dgbb = _t840;
  const double d3F_dgaa_dgbb2 = _t841;
  const double d3F_dgab3 = _t28*_t845 - _t28*_t846 + _t32*_t845 - _t32*_t846 + _t36*_t845 - _t36*_t846;
  const double d3F_dgab2_dgbb = _t28*_t842 - _t28*_t843 + _t32*_t842 - _t32*_t843 + _t36*_t842 - _t36*_t843;
  const double d3F_dgab_dgbb2 = _t28*_t837 - _t28*_t838 + _t32*_t837 - _t32*_t838 + _t36*_t837 - _t36*_t838;
  const double d3F_dgbb3 = _t28*_t856 + _t32*_t856 + _t36*_t856 + _t40*_t849 + _t41*_t849 + _t42*_t849 + _t454*_t851 + _t47*_t852 - _t47*_t855 + _t48*_t852 - _t48*_t855 + _t822*_t848 - _t829*_t854;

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
  assert(p->params != NULL);
  const gga_xc_th3_params *params = (const gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = (na * POW_1_3(na));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = sqrt(gbb);
  const double _t14 = (nb * POW_1_3(nb));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = -_t4;
  const double _t18 = pow(na, 0.7e1 / 0.6e1);
  const double _t19 = pow(nb, 0.7e1 / 0.6e1);
  const double _t20 = _t18 + _t19;
  const double _t21 = _t10 + _t14;
  const double _t22 = pow(na, 0.3e1 / 0.2e1);
  const double _t23 = pow(nb, 0.3e1 / 0.2e1);
  const double _t24 = _t22 + _t23;
  const double _t25 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t26 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = _t25 + _t26;
  const double _t28 = _t27*params->omega[11];
  const double _t29 = pow(na, 0.11e2 / 0.6e1);
  const double _t30 = pow(nb, 0.11e2 / 0.6e1);
  const double _t31 = _t29 + _t30;
  const double _t32 = _t31*params->omega[12];
  const double _t33 = (na * na);
  const double _t34 = (nb * nb);
  const double _t35 = _t33 + _t34;
  const double _t36 = _t35*params->omega[13];
  const double _t39 = params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2));
  const double _t40 = _t24*params->omega[5];
  const double _t41 = _t27*params->omega[6];
  const double _t42 = _t31*params->omega[7];
  const double _t45 = (0.1e1 / 0.2e1)*_t35;
  const double _t47 = _t27*params->omega[8];
  const double _t48 = _t31*params->omega[9];
  const double _t49 = (0.1e1 / (_t2 * _t2));
  const double _t50 = (_t1 * _t1);
  const double _t51 = _t49*_t50;
  const double _t52 = _t20*params->omega[14];
  const double _t53 = _t21*params->omega[15];
  const double _t54 = _t24*params->omega[16];
  const double _t55 = _t27*params->omega[17];
  const double _t56 = sqrt(na);
  const double _t57 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t58 = POW_1_3(na);
  const double _t59 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t60 = (POW_1_3(na) * POW_1_3(na));
  const double _t61 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t62 = pow(na, 0.1e1 / 0.6e1);
  const double _t63 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t64 = 1.0833333333333333*params->omega[18];
  const double _t65 = (0.4e1 / 0.3e1)*_t9;
  const double _t66 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t71 = -_t3;
  const double _t72 = _t1*_t49;
  const double _t73 = _t71 + _t72;
  const double _t74 = -_t73;
  const double _t79 = (0.8e1 / 0.3e1)*_t9;
  const double _t89 = 0.2e1*na;
  const double _t91 = _t56*params->omega[5];
  const double _t93 = (0.5e1 / 0.3e1)*_t60;
  const double _t95 = (0.5e1 / 0.6e1)*_t60;
  const double _t98 = pow(na, 0.5e1 / 0.6e1);
  const double _t99 = _t98*params->omega[12];
  const double _t101 = (0.11e2 / 0.12e2)*_t98;
  const double _t104 = pow(na, 0.5e1 / 0.12e2)*params->omega[4];
  const double _t106 = 0.2e1*nb;
  const double _t107 = -_t106 + _t89;
  const double _t108 = _t107*_t49;
  const double _t109 = _t56*params->omega[16];
  const double _t110 = (0.3e1 / 0.2e1)*_t51;
  const double _t111 = _t51*params->omega[15];
  const double _t112 = (0.4e1 / 0.3e1)*_t111;
  const double _t113 = _t51*params->omega[17];
  const double _t114 = _t62*params->omega[14];
  const double _t115 = (0.7e1 / 0.6e1)*_t51;
  const double _t116 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t117 = 0.2e1*_t116;
  const double _t118 = _t117*_t50;
  const double _t119 = -_t118*_t52 - _t118*_t53 - _t118*_t54 - _t118*_t55;
  const double _t120 = sqrt(nb);
  const double _t121 = POW_1_3(nb);
  const double _t122 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t123 = pow(nb, 0.1e1 / 0.6e1);
  const double _t124 = (0.4e1 / 0.3e1)*_t13;
  const double _t125 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t127 = _t3 + _t72;
  const double _t128 = -_t127;
  const double _t133 = (0.8e1 / 0.3e1)*_t13;
  const double _t142 = _t120*params->omega[5];
  const double _t143 = (0.5e1 / 0.3e1)*_t122;
  const double _t144 = (0.5e1 / 0.6e1)*_t122;
  const double _t145 = pow(nb, 0.5e1 / 0.6e1);
  const double _t146 = _t145*params->omega[12];
  const double _t147 = (0.11e2 / 0.12e2)*_t145;
  const double _t148 = pow(nb, 0.5e1 / 0.12e2)*params->omega[4];
  const double _t149 = -_t107;
  const double _t150 = _t149*_t49;
  const double _t151 = _t120*params->omega[16];
  const double _t152 = _t123*params->omega[14];
  const double _t153 = (0.1e1 / (_t9));
  const double _t154 = _t11*_t153;
  const double _t157 = _t45*params->omega[10];
  const double _t159 = (0.1e1 / 0.2e1)*_t154;
  const double _t162 = (0.1e1 / (_t7));
  const double _t168 = (0.1e1 / (_t13));
  const double _t169 = _t15*_t168;
  const double _t173 = (0.1e1 / 0.2e1)*_t169;
  const double _t177 = (0.1e1 / (_t56));
  const double _t178 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t179 = (0.1e1 / (_t60));
  const double _t180 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t181 = (0.1e1 / (_t98));
  const double _t182 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t183 = (0.1e1 / (_t58));
  const double _t184 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t185 = 0.090277777777777693*params->omega[18];
  const double _t186 = 0.2e1*_t49;
  const double _t187 = _t1*_t117;
  const double _t188 = -_t186 + _t187;
  const double _t189 = _t65*_t66;
  const double _t193 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t194 = _t193*_t9;
  const double _t195 = (0.28e2 / 0.9e1)*_t194;
  const double _t196 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t199 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t200 = (0.28e2 / 0.9e1)*_t199;
  const double _t203 = -_t188;
  const double _t205 = (_t73 * _t73);
  const double _t209 = (0.56e2 / 0.9e1)*_t194;
  const double _t212 = _t66*_t79;
  const double _t226 = 0.4e1*na;
  const double _t228 = (0.3e1 / 0.2e1)*_t91;
  const double _t233 = (0.5e1 / 0.9e1)*_t183;
  const double _t235 = (0.10e2 / 0.3e1)*_t60;
  const double _t237 = (0.11e2 / 0.3e1)*_t99;
  const double _t238 = (0.11e2 / 0.6e1)*_t98;
  const double _t241 = (0.17e2 / 0.12e2)*_t104;
  const double _t242 = (0.1e1 / (_t62));
  const double _t245 = (0.55e2 / 0.72e2)*_t242;
  const double _t246 = pow(na, -0.7e1 / 0.12e2);
  const double _t249 = 0.6e1*_t116;
  const double _t250 = _t249*_t50;
  const double _t251 = 0.4e1*_t116;
  const double _t252 = _t251*_t52;
  const double _t253 = _t251*_t53;
  const double _t254 = _t251*_t54;
  const double _t255 = _t251*_t55;
  const double _t256 = _t116*params->omega[17];
  const double _t257 = _t256*_t60;
  const double _t258 = (0.20e2 / 0.3e1)*_t50;
  const double _t259 = _t116*params->omega[15];
  const double _t260 = _t259*_t58;
  const double _t261 = _t260*_t50;
  const double _t262 = _t116*params->omega[14];
  const double _t263 = _t262*_t62;
  const double _t264 = _t263*_t50;
  const double _t265 = _t177*params->omega[16];
  const double _t266 = (0.3e1 / 0.4e1)*_t51;
  const double _t267 = (0.4e1 / 0.9e1)*_t111;
  const double _t268 = _t51*params->omega[14];
  const double _t269 = (0.7e1 / 0.36e2)*_t268;
  const double _t270 = _t58*params->omega[15];
  const double _t271 = _t108*params->omega[17];
  const double _t272 = (0.10e2 / 0.9e1)*_t183;
  const double _t273 = 0.2e1*params->omega[13];
  const double _t274 = _t186*_t52;
  const double _t275 = _t186*_t53;
  const double _t276 = _t186*_t54;
  const double _t277 = _t186*_t55;
  const double _t278 = _t50*_t52;
  const double _t279 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t280 = 0.6e1*_t279;
  const double _t281 = _t280*_t50;
  const double _t282 = _t278*_t280 + _t281*_t53 + _t281*_t54 + _t281*_t55;
  const double _t284 = _t124*_t125;
  const double _t287 = _t1*_t251;
  const double _t305 = (0.3e1 / 0.4e1)*_t91;
  const double _t306 = (0.3e1 / 0.4e1)*_t142;
  const double _t310 = (0.11e2 / 0.6e1)*_t99;
  const double _t311 = (0.11e2 / 0.6e1)*_t146;
  const double _t314 = (0.17e2 / 0.24e2)*_t104;
  const double _t315 = (0.17e2 / 0.24e2)*_t148;
  const double _t316 = _t109*_t116;
  const double _t317 = 0.3e1*_t50;
  const double _t318 = _t116*_t151;
  const double _t319 = _t117*_t52;
  const double _t320 = _t117*_t53;
  const double _t321 = _t117*_t54;
  const double _t322 = _t117*_t55;
  const double _t323 = _t256*_t50;
  const double _t324 = (0.10e2 / 0.3e1)*_t122;
  const double _t325 = _t121*_t259;
  const double _t326 = _t325*_t50;
  const double _t327 = _t123*_t262;
  const double _t328 = _t327*_t50;
  const double _t329 = (0.3e1 / 0.2e1)*_t150;
  const double _t330 = (0.3e1 / 0.2e1)*_t108;
  const double _t331 = (0.4e1 / 0.3e1)*_t150;
  const double _t332 = _t121*params->omega[15];
  const double _t333 = (0.4e1 / 0.3e1)*_t108;
  const double _t334 = _t150*params->omega[17];
  const double _t335 = (0.1e1 / (_t120));
  const double _t336 = (0.1e1 / (_t122));
  const double _t337 = (0.1e1 / (_t145));
  const double _t338 = (0.1e1 / (_t121));
  const double _t339 = _t186 + _t187;
  const double _t341 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t342 = _t13*_t341;
  const double _t343 = (0.28e2 / 0.9e1)*_t342;
  const double _t346 = (_t128 * _t128);
  const double _t350 = (0.56e2 / 0.9e1)*_t342;
  const double _t351 = -_t339;
  const double _t353 = _t125*_t133;
  const double _t363 = 0.4e1*nb;
  const double _t364 = (0.3e1 / 0.2e1)*_t142;
  const double _t365 = (0.5e1 / 0.9e1)*_t338;
  const double _t366 = (0.11e2 / 0.3e1)*_t146;
  const double _t367 = (0.11e2 / 0.6e1)*_t145;
  const double _t368 = (0.17e2 / 0.12e2)*_t148;
  const double _t369 = (0.1e1 / (_t123));
  const double _t370 = (0.55e2 / 0.72e2)*_t369;
  const double _t371 = pow(nb, -0.7e1 / 0.12e2);
  const double _t372 = _t122*_t256;
  const double _t373 = _t335*params->omega[16];
  const double _t374 = (0.10e2 / 0.9e1)*_t338;
  const double _t376 = pow(na, -0.11e2 / 0.12e2);
  const double _t377 = (0.17e2 / 0.48e2)*params->omega[4];
  const double _t378 = _t376*_t377;
  const double _t379 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t380 = _t181*_t379;
  const double _t381 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t383 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t387 = (0.5e1 / 0.6e1)*params->omega[8];
  const double _t388 = (0.11e2 / 0.12e2)*params->omega[9];
  const double _t389 = _t89*params->omega[13];
  const double _t390 = _t93*params->omega[11];
  const double _t391 = (0.2e1 / 0.3e1)*_t153;
  const double _t394 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t395 = (0.2e1 / 0.3e1)*_t394;
  const double _t397 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t403 = (0.4e1 / 0.3e1)*_t153;
  const double _t412 = na*params->omega[10];
  const double _t413 = (0.17e2 / 0.48e2)*_t104;
  const double _t414 = (0.3e1 / 0.8e1)*_t91;
  const double _t415 = _t381*_t60;
  const double _t416 = _t383*_t98;
  const double _t417 = _t95*params->omega[8];
  const double _t418 = _t101*params->omega[9];
  const double _t427 = nb*params->omega[10];
  const double _t428 = (0.17e2 / 0.48e2)*_t148;
  const double _t429 = (0.3e1 / 0.8e1)*_t142;
  const double _t430 = _t122*_t381;
  const double _t431 = _t145*_t383;
  const double _t432 = _t144*params->omega[8];
  const double _t433 = _t147*params->omega[9];
  const double _t434 = _t106*params->omega[13];
  const double _t435 = _t143*params->omega[11];
  const double _t445 = pow(nb, -0.11e2 / 0.12e2);
  const double _t446 = _t377*_t445;
  const double _t447 = _t337*_t379;
  const double _t452 = (0.2e1 / 0.3e1)*_t168;
  const double _t455 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t456 = (0.2e1 / 0.3e1)*_t455;
  const double _t459 = (0.4e1 / 0.3e1)*_t168;
  const double _t464 = (0.1e1 / 0.8e1)*_t39;
  const double _t465 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t466 = _t11*_t465;
  const double _t469 = (0.1e1 / 0.4e1)*_t465;
  const double _t470 = _t11*_t469;
  const double _t475 = (0.1e1 / (gaa));
  const double _t476 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t478 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t480 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t481 = (0.1e1 / (_t6));
  const double _t487 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t488 = _t15*_t487;
  const double _t491 = (0.1e1 / 0.4e1)*_t487;
  const double _t492 = _t15*_t491;
  const double _t497 = (0.1e1 / (gbb));
  const double _t498 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t501 = 0.6e1*params->omega[13];
  const double _t502 = (0.1e1 / (_t29));
  const double _t503 = (0.35e2 / 0.216e3)*params->omega[0];
  const double _t504 = (0.10e2 / 0.27e2)*params->omega[3];
  const double _t505 = (0.1e1 / (_t25));
  const double _t506 = (0.8e1 / 0.27e2)*params->omega[1];
  const double _t507 = (0.1e1 / (_t22));
  const double _t508 = (0.3e1 / 0.8e1)*params->omega[2];
  const double _t509 = 0.082754629629629553*params->omega[18];
  const double _t510 = _t1*_t279;
  const double _t511 = 0.6e1*_t510;
  const double _t512 = -_t249 + _t511;
  const double _t513 = -_t512;
  const double _t520 = 0.2e1*_t188;
  const double _t521 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t522 = _t521*_t9;
  const double _t523 = (0.280e3 / 0.27e2)*_t522;
  const double _t527 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t528 = (0.280e3 / 0.27e2)*_t527;
  const double _t535 = (_t73 * _t73 * _t73);
  const double _t539 = -_t287 + 0.4e1*_t49;
  const double _t545 = (0.560e3 / 0.27e2)*_t522;
  const double _t547 = (0.112e3 / 0.9e1)*_t194;
  const double _t549 = 0.4e1*_t188;
  const double _t550 = (_t74 * _t74);
  const double _t567 = 0.3e1*na;
  const double _t568 = 0.5e1*params->omega[11];
  const double _t569 = _t568*_t60;
  const double _t570 = 0.6e1*na;
  const double _t571 = _t570*params->omega[13];
  const double _t572 = _t49*params->omega[14];
  const double _t573 = _t572*_t62;
  const double _t574 = _t49*params->omega[15];
  const double _t575 = _t574*_t58;
  const double _t576 = _t109*_t49;
  const double _t577 = _t49*params->omega[17];
  const double _t578 = _t577*_t60;
  const double _t579 = pow(na, -0.19e2 / 0.12e2);
  const double _t581 = (0.1e1 / (_t18));
  const double _t583 = (0.55e2 / 0.432e3)*_t581;
  const double _t585 = (0.5e1 / 0.27e2)*_t11;
  const double _t587 = (0.5e1 / 0.2e1)*_t60;
  const double _t590 = (0.5e1 / 0.3e1)*_t183;
  const double _t592 = _t177*params->omega[5];
  const double _t593 = (0.9e1 / 0.8e1)*_t592;
  const double _t594 = (0.10e2 / 0.3e1)*_t183;
  const double _t595 = (0.11e2 / 0.2e1)*_t99;
  const double _t596 = (0.11e2 / 0.4e1)*_t98;
  const double _t599 = (0.17e2 / 0.8e1)*_t104;
  const double _t600 = _t242*params->omega[12];
  const double _t601 = (0.55e2 / 0.12e2)*_t600;
  const double _t602 = (0.55e2 / 0.24e2)*_t242;
  const double _t603 = _t246*params->omega[4];
  const double _t604 = (0.85e2 / 0.96e2)*_t603;
  const double _t605 = _t107*_t116;
  const double _t606 = _t60*params->omega[17];
  const double _t607 = 0.20e2*_t606;
  const double _t608 = 0.18e2*_t109;
  const double _t609 = 0.16e2*_t270;
  const double _t610 = 0.14e2*_t114;
  const double _t611 = _t107*_t52;
  const double _t612 = 0.18e2*_t279;
  const double _t613 = _t107*_t612;
  const double _t614 = _t279*_t50;
  const double _t615 = _t114*_t614;
  const double _t616 = 0.24e2*_t279;
  const double _t617 = _t50*_t616;
  const double _t618 = _t109*_t614;
  const double _t619 = _t606*_t614;
  const double _t620 = (0.35e2 / 0.216e3)*_t268;
  const double _t621 = _t256*_t258;
  const double _t622 = (0.10e2 / 0.27e2)*_t11;
  const double _t623 = _t116*_t50;
  const double _t624 = (0.9e1 / 0.2e1)*_t265;
  const double _t625 = _t259*_t50;
  const double _t626 = (0.8e1 / 0.3e1)*_t179;
  const double _t627 = (0.8e1 / 0.27e2)*_t111;
  const double _t628 = _t262*_t50;
  const double _t629 = (0.7e1 / 0.6e1)*_t181;
  const double _t630 = _t507*params->omega[16];
  const double _t631 = (0.3e1 / 0.8e1)*_t51;
  const double _t632 = _t179*params->omega[15];
  const double _t633 = _t181*params->omega[14];
  const double _t634 = 0.12e2*_t116;
  const double _t635 = pow(_t2, -0.5e1);
  const double _t636 = 0.24e2*_t635;
  const double _t637 = _t50*_t636;
  const double _t638 = -_t278*_t636 - _t53*_t637 - _t54*_t637 - _t55*_t637;
  const double _t639 = -_t52*_t634 - _t53*_t634 - _t54*_t634 - _t55*_t634 + _t638;
  const double _t640 = -0.2e1*_t116 + _t511;
  const double _t641 = -_t640;
  const double _t648 = 0.8e1*_t116;
  const double _t649 = _t1*_t648;
  const double _t662 = _t128*_t74;
  const double _t676 = 0.6e1*_t49;
  const double _t677 = _t151*_t49;
  const double _t679 = (0.3e1 / 0.8e1)*_t592;
  const double _t682 = _t123*_t572;
  const double _t683 = _t121*_t574;
  const double _t687 = (0.55e2 / 0.36e2)*_t600;
  const double _t688 = (0.85e2 / 0.288e3)*_t603;
  const double _t689 = _t109*_t249;
  const double _t690 = _t149*_t280;
  const double _t691 = _t152*_t614;
  const double _t692 = 0.8e1*_t614;
  const double _t693 = _t151*_t614;
  const double _t694 = _t122*params->omega[17];
  const double _t695 = _t614*_t694;
  const double _t696 = 0.12e2*_t279;
  const double _t697 = _t107*_t696;
  const double _t698 = (0.20e2 / 0.3e1)*_t605;
  const double _t699 = (0.20e2 / 0.9e1)*_t323;
  const double _t700 = (0.16e2 / 0.3e1)*_t605;
  const double _t701 = (0.14e2 / 0.3e1)*_t605;
  const double _t702 = (0.8e1 / 0.9e1)*_t625;
  const double _t703 = (0.7e1 / 0.18e2)*_t628;
  const double _t704 = (0.3e1 / 0.2e1)*_t623;
  const double _t705 = _t151*_t249;
  const double _t706 = (0.20e2 / 0.3e1)*_t149;
  const double _t707 = (0.16e2 / 0.3e1)*_t149;
  const double _t708 = (0.14e2 / 0.3e1)*_t149;
  const double _t709 = -_t107*_t705 - _t149*_t689 - _t152*_t701 + _t252 + _t253 + _t254 + _t255 - _t257*_t706 - _t260*_t707 - _t263*_t708 - _t332*_t700 + _t638 - _t694*_t698;
  const double _t716 = _t1*_t696;
  const double _t719 = _t1*_t116;
  const double _t721 = -_t1*_t49;
  const double _t722 = _t3 + _t721;
  const double _t742 = _t346*_t722;
  const double _t747 = _t122*_t577;
  const double _t748 = _t335*params->omega[5];
  const double _t749 = (0.3e1 / 0.8e1)*_t748;
  const double _t754 = _t369*params->omega[12];
  const double _t755 = (0.55e2 / 0.36e2)*_t754;
  const double _t756 = _t371*params->omega[4];
  const double _t757 = (0.85e2 / 0.288e3)*_t756;
  const double _t758 = _t107*_t280;
  const double _t759 = _t149*_t696;
  const double _t760 = 0.16e2*_t614;
  const double _t761 = _t151*_t50;
  const double _t762 = _t336*params->omega[15];
  const double _t763 = _t337*params->omega[14];
  const double _t764 = (0.1e1 / (_t30));
  const double _t765 = (0.1e1 / (_t26));
  const double _t766 = (0.1e1 / (_t23));
  const double _t767 = _t249 + _t511;
  const double _t768 = -_t767;
  const double _t770 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t771 = _t13*_t770;
  const double _t772 = (0.280e3 / 0.27e2)*_t771;
  const double _t778 = (_t128 * _t128 * _t128);
  const double _t783 = 0.4e1*_t49;
  const double _t784 = _t287 + _t783;
  const double _t790 = (_t127 * _t127);
  const double _t801 = 0.3e1*nb;
  const double _t802 = _t122*_t568;
  const double _t803 = 0.6e1*nb;
  const double _t804 = _t803*params->omega[13];
  const double _t805 = pow(nb, -0.19e2 / 0.12e2);
  const double _t806 = (0.1e1 / (_t19));
  const double _t807 = (0.55e2 / 0.432e3)*_t806;
  const double _t808 = (0.5e1 / 0.27e2)*_t15;
  const double _t809 = (0.5e1 / 0.2e1)*_t122;
  const double _t810 = (0.5e1 / 0.3e1)*_t338;
  const double _t811 = (0.9e1 / 0.4e1)*_t142;
  const double _t812 = (0.9e1 / 0.8e1)*_t748;
  const double _t813 = (0.10e2 / 0.3e1)*_t338;
  const double _t814 = (0.11e2 / 0.2e1)*_t146;
  const double _t815 = (0.11e2 / 0.4e1)*_t145;
  const double _t816 = (0.17e2 / 0.8e1)*_t148;
  const double _t817 = (0.55e2 / 0.12e2)*_t754;
  const double _t818 = (0.55e2 / 0.24e2)*_t369;
  const double _t819 = (0.85e2 / 0.96e2)*_t756;
  const double _t820 = 0.20e2*_t372;
  const double _t821 = 0.18e2*_t318;
  const double _t822 = 0.16e2*_t325;
  const double _t823 = 0.14e2*_t327;
  const double _t824 = _t149*_t612;
  const double _t825 = (0.10e2 / 0.27e2)*_t15;
  const double _t826 = (0.9e1 / 0.2e1)*_t373;
  const double _t827 = (0.8e1 / 0.3e1)*_t336;
  const double _t828 = (0.7e1 / 0.6e1)*_t337;
  const double _t829 = _t766*params->omega[16];
  const double _t831 = _t391*_t66;
  const double _t834 = (0.14e2 / 0.9e1)/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t838 = _t153*_t193;
  const double _t839 = (0.14e2 / 0.9e1)*_t838;
  const double _t841 = (0.14e2 / 0.9e1)*_t199;
  const double _t844 = (0.28e2 / 0.9e1)*_t838;
  const double _t845 = _t403*_t66;
  const double _t854 = _t226*params->omega[13];
  const double _t856 = _t93*params->omega[8];
  const double _t857 = _t235*params->omega[11];
  const double _t858 = _t272*params->omega[11];
  const double _t860 = _t238*params->omega[9];
  const double _t861 = (0.3e1 / 0.16e2)*params->omega[5];
  const double _t862 = _t502*_t861;
  const double _t863 = (0.5e1 / 0.18e2)*params->omega[6];
  const double _t865 = (0.55e2 / 0.144e3)*params->omega[7];
  const double _t867 = pow(na, -0.23e2 / 0.12e2);
  const double _t868 = (0.85e2 / 0.576e3)*params->omega[4];
  const double _t869 = _t867*_t868;
  const double _t870 = (0.5e1 / 0.9e1)*params->omega[8];
  const double _t871 = (0.55e2 / 0.72e2)*params->omega[9];
  const double _t887 = _t95*params->omega[6];
  const double _t888 = _t233*params->omega[8];
  const double _t889 = _t101*params->omega[7];
  const double _t890 = _t245*params->omega[9];
  const double _t897 = _t116*_t154;
  const double _t900 = _t128*_t159;
  const double _t908 = _t116*_t169;
  const double _t910 = _t125*_t452;
  const double _t935 = _t363*params->omega[13];
  const double _t936 = _t143*params->omega[8];
  const double _t937 = _t324*params->omega[11];
  const double _t938 = _t374*params->omega[11];
  const double _t939 = _t367*params->omega[9];
  const double _t940 = _t144*params->omega[6];
  const double _t941 = _t365*params->omega[8];
  const double _t942 = _t147*params->omega[7];
  const double _t943 = _t370*params->omega[9];
  const double _t944 = (0.14e2 / 0.9e1)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t948 = _t168*_t341;
  const double _t949 = (0.14e2 / 0.9e1)*_t948;
  const double _t951 = (0.28e2 / 0.9e1)*_t948;
  const double _t952 = _t125*_t459;
  const double _t960 = _t764*_t861;
  const double _t963 = pow(nb, -0.23e2 / 0.12e2);
  const double _t964 = _t868*_t963;
  const double _t966 = (0.17e2 / 0.96e2)*params->omega[4];
  const double _t967 = _t376*_t966;
  const double _t968 = _t181*_t861;
  const double _t969 = (0.5e1 / 0.24e2)*params->omega[6];
  const double _t971 = (0.11e2 / 0.48e2)*params->omega[7];
  const double _t973 = (0.5e1 / 0.12e2)*params->omega[8];
  const double _t975 = (0.11e2 / 0.24e2)*params->omega[9];
  const double _t977 = (0.1e1 / (_t33));
  const double _t979 = (0.1e1 / 0.2e1)*params->omega[10];
  const double _t980 = (0.1e1 / 0.3e1)*_t465;
  const double _t984 = _t475*_t476;
  const double _t988 = (0.1e1 / 0.2e1)*_t466;
  const double _t1001 = (0.11e2 / 0.12e2)*_t99;
  const double _t1002 = _t95*params->omega[11];
  const double _t1003 = (0.1e1 / 0.2e1)*_t488;
  const double _t1008 = _t497*_t498;
  const double _t1030 = (0.11e2 / 0.12e2)*_t146;
  const double _t1031 = _t144*params->omega[11];
  const double _t1033 = _t445*_t966;
  const double _t1034 = _t337*_t861;
  const double _t1037 = (0.1e1 / (_t34));
  const double _t1039 = (0.1e1 / 0.3e1)*_t487;
  const double _t1047 = (0.3e1 / 0.16e2)*_t39;
  const double _t1048 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1049 = _t1048*_t11;
  const double _t1052 = (0.3e1 / 0.8e1)*_t1048;
  const double _t1053 = _t1052*_t11;
  const double _t1056 = (0.3e1 / 0.8e1)*_t35*params->omega[10];
  const double _t1057 = (0.1e1 / (gaa * gaa));
  const double _t1061 = (0.1e1 / 0.4e1)*_t476;
  const double _t1062 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t1064 = (0.1e1 / (_t6 * _t6));
  const double _t1078 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1079 = _t1078*_t15;
  const double _t1082 = (0.3e1 / 0.8e1)*_t1078;
  const double _t1083 = _t1082*_t15;
  const double _t1086 = (0.1e1 / (gbb * gbb));
  const double _t1090 = (0.1e1 / 0.4e1)*_t498;
  const double _t1092 = 0.12e2*params->omega[13];
  const double _t1093 = pow(na, -0.5e1 / 0.2e1);
  const double _t1094 = (0.9e1 / 0.16e2)*params->omega[2];
  const double _t1095 = (0.40e2 / 0.81e2)*params->omega[1];
  const double _t1096 = (0.40e2 / 0.81e2)*params->omega[3];
  const double _t1097 = pow(na, -0.17e2 / 0.6e1);
  const double _t1098 = (0.385e3 / 0.1296e4)*params->omega[0];
  const double _t1099 = 0.15861304012345664*params->omega[18];
  const double _t1100 = _t1*_t635;
  const double _t1101 = 0.24e2*_t1100;
  const double _t1102 = _t1101 - _t616;
  const double _t1113 = 0.3e1*_t188;
  const double _t1114 = 0.3e1*_t513;
  const double _t1115 = (0.280e3 / 0.9e1)*_t522;
  const double _t1117 = (0.28e2 / 0.3e1)*_t194;
  const double _t1118 = _t9/(na * na * na * na * na * POW_1_3(na));
  const double _t1119 = (0.3640e4 / 0.81e2)*_t1118;
  const double _t1123 = (_t73 * _t73 * _t73 * _t73);
  const double _t1125 = (_t203 * _t203);
  const double _t1127 = 0.4e1*_t512;
  const double _t1128 = -_t634 + _t716;
  const double _t1130 = _t203*_t539;
  const double _t1132 = _t1*_t249;
  const double _t1133 = -_t1132 + 0.6e1*_t49;
  const double _t1154 = 0.8e1*params->omega[13];
  const double _t1155 = _t49*params->omega[16];
  const double _t1156 = _t1155*_t177;
  const double _t1157 = _t579*params->omega[4];
  const double _t1158 = _t581*params->omega[12];
  const double _t1159 = (0.55e2 / 0.108e3)*_t581;
  const double _t1160 = (0.40e2 / 0.27e2)*_t11;
  const double _t1161 = (0.20e2 / 0.27e2)*_t11;
  const double _t1162 = _t507*params->omega[5];
  const double _t1163 = _t181*_t572;
  const double _t1166 = (0.11e2 / 0.3e1)*_t98;
  const double _t1168 = _t179*_t574;
  const double _t1169 = (0.20e2 / 0.3e1)*params->omega[11];
  const double _t1170 = (0.20e2 / 0.81e2)*_t66;
  const double _t1171 = _t183*_t577;
  const double _t1173 = (0.55e2 / 0.12e2)*_t242;
  const double _t1174 = pow(na, -0.13e2 / 0.6e1);
  const double _t1176 = (0.385e3 / 0.2592e4)*_t1174;
  const double _t1178 = _t50*_t635;
  const double _t1179 = _t1178*_t606;
  const double _t1180 = _t109*_t1178;
  const double _t1181 = _t1178*_t270;
  const double _t1182 = _t114*_t1178;
  const double _t1183 = 0.96e2*_t635;
  const double _t1184 = _t107*_t1183;
  const double _t1185 = _t116*_t317;
  const double _t1186 = _t614*_t633;
  const double _t1187 = _t265*_t614;
  const double _t1188 = _t183*params->omega[17];
  const double _t1189 = _t1188*_t614;
  const double _t1190 = _t107*_t279;
  const double _t1191 = _t114*_t1190;
  const double _t1192 = _t1190*_t270;
  const double _t1193 = _t109*_t1190;
  const double _t1194 = _t1190*_t606;
  const double _t1195 = _t502*params->omega[14];
  const double _t1196 = _t505*params->omega[15];
  const double _t1197 = (0.9e1 / 0.16e2)*_t51*params->omega[16];
  const double _t1198 = _t502*_t628;
  const double _t1199 = (0.40e2 / 0.81e2)*_t111;
  const double _t1200 = (0.40e2 / 0.81e2)*_t113;
  const double _t1201 = _t505*_t625;
  const double _t1202 = (0.80e2 / 0.27e2)*_t323;
  const double _t1203 = (0.385e3 / 0.1296e4)*_t268;
  const double _t1204 = 0.72e2*_t279;
  const double _t1205 = _t50/pow(_t2, 0.6e1);
  const double _t1206 = 0.120e3*_t1205;
  const double _t1207 = _t1206*_t52 + _t1206*_t53 + _t1206*_t54 + _t1206*_t55;
  const double _t1208 = _t1204*_t52 + _t1204*_t53 + _t1204*_t54 + _t1204*_t55 + _t1207;
  const double _t1209 = _t1101 - _t696;
  const double _t1213 = 0.2e1*_t641;
  const double _t1222 = _t1*_t634;
  const double _t1226 = -_t251 + _t716;
  const double _t1251 = 0.3e1*_t412;
  const double _t1252 = 0.14e2*_t263;
  const double _t1253 = 0.16e2*_t260;
  const double _t1254 = 0.18e2*_t316;
  const double _t1255 = 0.20e2*_t257;
  const double _t1256 = (0.55e2 / 0.216e3)*_t1158;
  const double _t1258 = _t587*params->omega[8];
  const double _t1259 = (0.9e1 / 0.4e1)*_t91;
  const double _t1261 = _t596*params->omega[9];
  const double _t1262 = 0.72e2*_t635;
  const double _t1263 = _t107*_t1262;
  const double _t1264 = _t1178*_t694;
  const double _t1265 = _t635*_t761;
  const double _t1266 = _t1178*_t332;
  const double _t1267 = _t1178*_t152;
  const double _t1268 = _t149*_t636;
  const double _t1269 = _t183*_t256;
  const double _t1270 = _t116*_t149;
  const double _t1271 = _t149*_t259;
  const double _t1272 = _t626*params->omega[15];
  const double _t1273 = _t149*_t262;
  const double _t1274 = _t629*params->omega[14];
  const double _t1275 = (0.3e1 / 0.4e1)*_t623;
  const double _t1276 = _t149*_t279;
  const double _t1277 = _t114*_t1276;
  const double _t1278 = _t1190*_t152;
  const double _t1279 = _t109*_t1276;
  const double _t1280 = _t1190*_t151;
  const double _t1281 = _t1276*_t606;
  const double _t1282 = _t1190*_t694;
  const double _t1293 = 0.48e2*_t1100;
  const double _t1295 = 0.16e2*_t1205;
  const double _t1296 = _t1*_t616;
  const double _t1297 = 0.16e2*_t719;
  const double _t1302 = _t107*_t116 - _t186;
  const double _t1304 = 0.2e1*_t722;
  const double _t1317 = _t89*params->omega[10];
  const double _t1318 = _t106*params->omega[10];
  const double _t1319 = _t1155*_t335;
  const double _t1321 = _t337*_t572;
  const double _t1322 = _t336*_t574;
  const double _t1324 = _t338*_t577;
  const double _t1325 = 0.48e2*_t635;
  const double _t1326 = _t149*_t52;
  const double _t1327 = _t1325*_t53;
  const double _t1328 = _t1325*_t54;
  const double _t1329 = _t1325*_t55;
  const double _t1330 = _t1276*_t152;
  const double _t1331 = _t1276*_t332;
  const double _t1332 = _t1276*_t694;
  const double _t1333 = _t338*params->omega[17];
  const double _t1334 = _t605*_t762;
  const double _t1335 = _t605*_t763;
  const double _t1336 = _t614*_t763;
  const double _t1337 = _t258*_t279;
  const double _t1338 = 0.2e1*_t339;
  const double _t1343 = 0.18e2*_t510;
  const double _t1348 = 0.36e2*_t510;
  const double _t1349 = _t71 + _t721;
  const double _t1350 = 0.2e1*_t351;
  const double _t1365 = 0.3e1*_t427;
  const double _t1366 = _t805*params->omega[4];
  const double _t1367 = _t806*params->omega[12];
  const double _t1368 = (0.55e2 / 0.216e3)*_t1367;
  const double _t1369 = _t766*params->omega[5];
  const double _t1370 = _t809*params->omega[8];
  const double _t1372 = _t815*params->omega[9];
  const double _t1374 = _t1262*_t149;
  const double _t1375 = _t107*_t636;
  const double _t1376 = _t1333*_t614;
  const double _t1377 = _t1276*_t151;
  const double _t1378 = _t764*params->omega[14];
  const double _t1379 = _t256*_t338;
  const double _t1380 = _t765*params->omega[15];
  const double _t1381 = _t625*_t765;
  const double _t1382 = (0.20e2 / 0.27e2)*_t15;
  const double _t1383 = _t373*_t614;
  const double _t1384 = _t628*_t764;
  const double _t1385 = pow(nb, -0.5e1 / 0.2e1);
  const double _t1386 = pow(nb, -0.17e2 / 0.6e1);
  const double _t1387 = _t1101 + _t616;
  const double _t1388 = (0.280e3 / 0.9e1)*_t771;
  const double _t1390 = (0.28e2 / 0.3e1)*_t342;
  const double _t1391 = _t13/(nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1392 = (0.3640e4 / 0.81e2)*_t1391;
  const double _t1395 = (_t128 * _t128 * _t128 * _t128);
  const double _t1397 = (_t339 * _t339);
  const double _t1399 = -_t634 - _t716;
  const double _t1401 = 0.4e1*_t768;
  const double _t1402 = _t339*_t784;
  const double _t1403 = _t186 + _t605;
  const double _t1405 = _t116*(_t226 - _t363) + _t783;
  const double _t1407 = _t116*(_t570 - _t803) + _t676;
  const double _t1419 = (0.55e2 / 0.108e3)*_t806;
  const double _t1420 = (0.40e2 / 0.27e2)*_t15;
  const double _t1421 = (0.11e2 / 0.3e1)*_t145;
  const double _t1422 = (0.20e2 / 0.81e2)*_t125;
  const double _t1423 = (0.55e2 / 0.12e2)*_t369;
  const double _t1424 = pow(nb, -0.13e2 / 0.6e1);
  const double _t1425 = (0.385e3 / 0.2592e4)*_t1424;
  const double _t1426 = _t1183*_t149;
  const double _t1427 = (0.595e3 / 0.6912e4)*params->omega[4];
  const double _t1428 = (0.3e1 / 0.32e2)*params->omega[5];
  const double _t1429 = (0.5e1 / 0.54e2)*params->omega[6];
  const double _t1431 = (0.55e2 / 0.864e3)*params->omega[7];
  const double _t1433 = (0.5e1 / 0.27e2)*params->omega[8];
  const double _t1434 = (0.55e2 / 0.432e3)*params->omega[9];
  const double _t1435 = _t622*params->omega[11];
  const double _t1436 = _t594*params->omega[11];
  const double _t1437 = _t590*params->omega[8];
  const double _t1438 = _t602*params->omega[9];
  const double _t1439 = _t587*params->omega[6];
  const double _t1440 = _t596*params->omega[7];
  const double _t1441 = _t153*_t521;
  const double _t1442 = (0.140e3 / 0.27e2)*_t1441;
  const double _t1464 = (0.5e1 / 0.6e1)*params->omega[6];
  const double _t1465 = (0.55e2 / 0.48e2)*params->omega[7];
  const double _t1474 = 0.3e1*_t169;
  const double _t1479 = _t93*params->omega[6];
  const double _t1480 = _t238*params->omega[7];
  const double _t1481 = _t1*_t897;
  const double _t1494 = _t1*_t908;
  const double _t1499 = _t143*params->omega[6];
  const double _t1500 = _t367*params->omega[7];
  const double _t1501 = 0.3e1*_t510;
  const double _t1515 = _t825*params->omega[11];
  const double _t1516 = _t813*params->omega[11];
  const double _t1517 = _t810*params->omega[8];
  const double _t1518 = _t818*params->omega[9];
  const double _t1519 = _t809*params->omega[6];
  const double _t1520 = _t815*params->omega[7];
  const double _t1529 = _t168*_t770;
  const double _t1530 = (0.140e3 / 0.27e2)*_t1529;
  const double _t1536 = _t66*_t980;
  const double _t1542 = _t193*_t465;
  const double _t1543 = (0.7e1 / 0.9e1)*_t1542;
  const double _t1553 = (0.85e2 / 0.1152e4)*params->omega[4];
  const double _t1554 = (0.55e2 / 0.288e3)*params->omega[7];
  const double _t1556 = (0.5e1 / 0.36e2)*params->omega[6];
  const double _t1558 = (0.5e1 / 0.18e2)*params->omega[8];
  const double _t1559 = (0.55e2 / 0.144e3)*params->omega[9];
  const double _t1573 = _t245*params->omega[12];
  const double _t1574 = _t233*params->omega[11];
  const double _t1598 = _t1039*_t125;
  const double _t1611 = _t370*params->omega[12];
  const double _t1612 = _t365*params->omega[11];
  const double _t1613 = _t341*_t487;
  const double _t1614 = (0.7e1 / 0.9e1)*_t1613;
  const double _t1623 = (0.17e2 / 0.64e2)*params->omega[4];
  const double _t1624 = (0.9e1 / 0.32e2)*params->omega[5];
  const double _t1625 = (0.5e1 / 0.16e2)*params->omega[6];
  const double _t1627 = (0.11e2 / 0.32e2)*params->omega[7];
  const double _t1629 = (0.5e1 / 0.8e1)*params->omega[8];
  const double _t1631 = (0.11e2 / 0.16e2)*params->omega[9];
  const double _t1635 = (0.3e1 / 0.4e1)*params->omega[10];
  const double _t1638 = (0.3e1 / 0.4e1)*_t466;
  const double _t1641 = _t1057*_t1061;
  const double _t1658 = _t567*params->omega[13];
  const double _t1659 = (0.11e2 / 0.4e1)*_t99;
  const double _t1660 = _t587*params->omega[11];
  const double _t1661 = (0.11e2 / 0.8e1)*_t99;
  const double _t1663 = (0.5e1 / 0.4e1)*_t60;
  const double _t1664 = na*params->omega[13];
  const double _t1666 = (0.3e1 / 0.4e1)*_t1079;
  const double _t1678 = _t1086*_t1090;
  const double _t1682 = (0.3e1 / 0.4e1)*_t1049;
  const double _t1693 = _t801*params->omega[13];
  const double _t1694 = (0.11e2 / 0.4e1)*_t146;
  const double _t1695 = (0.11e2 / 0.8e1)*_t146;
  const double _t1696 = (0.5e1 / 0.4e1)*_t122;
  const double _t1697 = nb*params->omega[13];
  const double _t1703 = (0.3e1 / 0.4e1)*_t488;
  const double _t1708 = (0.15e2 / 0.32e2)*_t39;
  const double _t1709 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1713 = (0.15e2 / 0.16e2)*_t1709;
  const double _t1716 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1718 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t1732 = pow(gbb, -0.7e1 / 0.2e1);
  const double _t1736 = (0.15e2 / 0.16e2)*_t1732;
  const double _t1739 = (0.1e1 / (gbb * gbb * gbb));
  double _hc0[70];
  YY(p, _t4, _t8, _t12, _t16, _hc0);
  double _hc1[15];
  XX(p, _t4, _t12, _hc1);
  double _hc2[15];
  XX(p, _t17, _t16, _hc2);
  double _hc3[70];
  YY(p, _t4, 0, _t12, _t16, _hc3);
  double _hc4[70];
  YY(p, _t4, 0, _t12, 0, _hc4);
  double _hc5[70];
  YY(p, 0, _t8, 0, 0, _hc5);
  double _hc6[15];
  XX(p, _t4, 0, _hc6);
  double _hc7[70];
  YY(p, _t4, 0, 0, _t16, _hc7);
  double _hc8[15];
  XX(p, _t17, 0, _hc8);
  double _hc9[70];
  YY(p, 0, 0, 0, 0, _hc9);
  const double _t37 = _hc1[0] + _hc2[0];
  const double _t38 = (0.1e1 / 0.2e1)*_t37;
  const double _t43 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t44 = _t43*params->omega[10];
  const double _t46 = (0.1e1 / 0.2e1)*_t43;
  const double _t67 = _hc4[5]*_t66;
  const double _t68 = _hc5[15]/(_t2 * _t2 * POW_1_3(_t2));
  const double _t69 = (0.4e1 / 0.3e1)*_t68;
  const double _t70 = _t69*_t7;
  const double _t75 = _hc3[35]*_t74 - _t65*_t67 - _t70;
  const double _t76 = _hc2[5]*_t73;
  const double _t77 = 0.2e1*_hc2[0];
  const double _t78 = _hc6[1]*_t66;
  const double _t80 = -_t78*_t79;
  const double _t81 = _hc1[5]*_t74;
  const double _t82 = _t80 + 0.2e1*_t81;
  const double _t83 = _hc1[0]*_t82 + _t76*_t77;
  const double _t84 = _t83*params->omega[10];
  const double _t85 = -_t65*_t78 + _t81;
  const double _t86 = _t76 + _t85;
  const double _t87 = (0.1e1 / 0.2e1)*_t86;
  const double _t88 = (0.1e1 / 0.2e1)*_t83;
  const double _t90 = _hc0[0]*params->omega[13];
  const double _t92 = (0.3e1 / 0.4e1)*_t37;
  const double _t94 = _hc0[0]*params->omega[11];
  const double _t96 = _t37*params->omega[6];
  const double _t97 = _t43*params->omega[8];
  const double _t100 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t102 = _t37*params->omega[7];
  const double _t103 = _t43*params->omega[9];
  const double _t105 = (0.17e2 / 0.24e2)*_t37;
  const double _t126 = _hc7[1]*_t125;
  const double _t129 = _hc3[35]*_t128 - _t124*_t126 - _t70;
  const double _t130 = _hc1[5]*_t128;
  const double _t131 = 0.2e1*_hc1[0];
  const double _t132 = _hc8[1]*_t125;
  const double _t134 = _hc2[5]*_t127;
  const double _t135 = -_t132*_t133 + 0.2e1*_t134;
  const double _t136 = _hc2[0]*_t135 + _t130*_t131;
  const double _t137 = _t136*params->omega[10];
  const double _t138 = -_t124*_t132 + _t134;
  const double _t139 = _t130 + _t138;
  const double _t140 = (0.1e1 / 0.2e1)*_t139;
  const double _t141 = (0.1e1 / 0.2e1)*_t136;
  const double _t155 = _hc6[1]*_t154;
  const double _t156 = (0.1e1 / 0.4e1)*_t155;
  const double _t158 = _hc1[0]*_t155;
  const double _t160 = _hc6[1]*_t159;
  const double _t161 = _hc1[0]*_t160;
  const double _t163 = _hc5[15]*_t5;
  const double _t164 = (0.1e1 / 0.2e1)*_t163;
  const double _t165 = _t162*_t164;
  const double _t166 = _hc4[5]*_t159 + _t165;
  const double _t167 = _t162*_t163;
  const double _t170 = _hc8[1]*_t169;
  const double _t171 = (0.1e1 / 0.4e1)*_t170;
  const double _t172 = _hc2[0]*_t170;
  const double _t174 = _hc8[1]*_t173;
  const double _t175 = _hc2[0]*_t174;
  const double _t176 = _hc7[1]*_t173 + _t165;
  const double _t190 = _hc4[39]*_t189;
  const double _t191 = _hc3[55]*_t74 - _t190;
  const double _t192 = _hc4[39]*_t74 - _hc4[9]*_t189;
  const double _t197 = _hc9[25]*_t196;
  const double _t198 = _hc5[15]*_t7;
  const double _t201 = (0.16e2 / 0.9e1)*_t197*_t6 + _t198*_t200;
  const double _t202 = _hc3[35]*_t188 + _hc4[5]*_t195 - _t189*_t192 + _t191*_t74 + _t201;
  const double _t204 = _hc2[5]*_t203;
  const double _t206 = _hc2[9]*_t205;
  const double _t207 = ((_hc2[5]) * (_hc2[5]));
  const double _t208 = 0.2e1*_t207;
  const double _t210 = _hc6[1]*_t209;
  const double _t211 = _hc1[5]*_t188;
  const double _t213 = _hc6[6]*_t212;
  const double _t214 = _hc6[6]*_t189;
  const double _t215 = -_t214;
  const double _t216 = _hc1[9]*_t74;
  const double _t217 = _t215 + _t216;
  const double _t218 = _t217*_t74;
  const double _t219 = _t210 + 0.2e1*_t211 - _t213*_t74 + 0.2e1*_t218;
  const double _t220 = _hc1[0]*_t219 + _t204*_t77 + _t205*_t208 + _t206*_t77 + _t82*_t85;
  const double _t221 = _t220*params->omega[10];
  const double _t222 = _hc6[1]*_t195 + _t211 - _t214*_t74 + _t218;
  const double _t223 = _t204 + _t206 + _t222;
  const double _t224 = (0.1e1 / 0.2e1)*_t223;
  const double _t225 = (0.1e1 / 0.2e1)*_t220;
  const double _t227 = _t75*params->omega[13];
  const double _t229 = _t37*params->omega[5];
  const double _t230 = (0.3e1 / 0.8e1)*_t229;
  const double _t231 = _t86*params->omega[6];
  const double _t232 = _t83*params->omega[8];
  const double _t234 = _t75*params->omega[11];
  const double _t236 = (0.10e2 / 0.9e1)*_t94;
  const double _t239 = _t86*params->omega[7];
  const double _t240 = _t83*params->omega[9];
  const double _t243 = _hc0[0]*params->omega[12];
  const double _t244 = (0.55e2 / 0.36e2)*_t243;
  const double _t247 = _t37*params->omega[4];
  const double _t248 = (0.85e2 / 0.288e3)*_t247;
  const double _t283 = _hc0[0]*_t273 + _t274 + _t275 + _t276 + _t277 + _t282 + _t44;
  const double _t285 = _hc3[55]*_t128 - _hc7[36]*_t284;
  const double _t286 = _hc3[35]*_t187 - _t128*_t190 + _t201 + _t285*_t74;
  const double _t288 = _hc2[0]*_hc2[5];
  const double _t289 = _hc8[6]*_t284;
  const double _t290 = _hc2[9]*_t127;
  const double _t291 = -_t289 + _t290;
  const double _t292 = _t291*_t73;
  const double _t293 = 0.2e1*_t138;
  const double _t294 = _hc1[5]*_t287;
  const double _t295 = _t128*_t216;
  const double _t296 = -_t128*_t213 + _t294 + 0.2e1*_t295;
  const double _t297 = _hc1[0]*_t296 + _t130*_t82 - _t287*_t288 + _t292*_t77 + _t293*_t76;
  const double _t298 = _t297*params->omega[10];
  const double _t299 = _hc2[5]*_t187;
  const double _t300 = _hc1[5]*_t187 - _t128*_t214 + _t295;
  const double _t301 = _t292 - _t299 + _t300;
  const double _t302 = (0.1e1 / 0.2e1)*_t301;
  const double _t303 = (0.1e1 / 0.2e1)*_t297;
  const double _t304 = _t129*params->omega[13];
  const double _t307 = _t129*params->omega[11];
  const double _t308 = _t139*params->omega[6];
  const double _t309 = _t136*params->omega[8];
  const double _t312 = _t139*params->omega[7];
  const double _t313 = _t136*params->omega[9];
  const double _t340 = -_hc7[2]*_t284 + _hc7[36]*_t128;
  const double _t344 = _hc3[35]*_t339 + _hc7[1]*_t343 + _t128*_t285 + _t201 - _t284*_t340;
  const double _t345 = _hc1[5]*_t339;
  const double _t347 = _hc1[9]*_t346;
  const double _t348 = ((_hc1[5]) * (_hc1[5]));
  const double _t349 = 0.2e1*_t348;
  const double _t352 = _hc2[5]*_t351;
  const double _t354 = _hc8[6]*_t353;
  const double _t355 = _t127*_t291;
  const double _t356 = _hc8[1]*_t350 - _t127*_t354 + 0.2e1*_t352 + 0.2e1*_t355;
  const double _t357 = _hc2[0]*_t356 + _t131*_t345 + _t131*_t347 + _t135*_t138 + _t346*_t349;
  const double _t358 = _t357*params->omega[10];
  const double _t359 = _hc8[1]*_t343 - _t127*_t289 + _t352 + _t355;
  const double _t360 = _t345 + _t347 + _t359;
  const double _t361 = (0.1e1 / 0.2e1)*_t360;
  const double _t362 = (0.1e1 / 0.2e1)*_t357;
  const double _t375 = _hc6[1]*_t153;
  const double _t382 = _t179*_t375;
  const double _t384 = _t177*_t375;
  const double _t385 = _hc1[0]*params->omega[10];
  const double _t386 = _t183*_t385;
  const double _t392 = (0.1e1 / 0.2e1)*_hc6[6]*_t11*_t153*_t74 - _t391*_t78;
  const double _t393 = (0.1e1 / 0.2e1)*_t392;
  const double _t396 = _hc4[9]*_t395;
  const double _t398 = _hc9[25]*_t397;
  const double _t399 = (0.2e1 / 0.3e1)*_t398;
  const double _t400 = (0.2e1 / 0.3e1)*_t68;
  const double _t401 = _t162*_t400 + _t399;
  const double _t402 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t153*_t74 - _t391*_t67 - _t396 - _t401;
  const double _t404 = _t403*_t78;
  const double _t405 = _hc6[6]*_t11*_t153*_t74 - _t404;
  const double _t406 = _hc1[0]*_t405 + _t160*_t82;
  const double _t407 = _t406*params->omega[10];
  const double _t408 = (0.1e1 / 0.2e1)*_t406;
  const double _t409 = (0.4e1 / 0.3e1)*_t398;
  const double _t410 = -_t162*_t69 - _t409;
  const double _t411 = _t28*_t410 + _t32*_t410 + _t36*_t410;
  const double _t419 = _hc8[6]*_t73;
  const double _t420 = _t169*_t419;
  const double _t421 = (0.1e1 / 0.4e1)*_t420;
  const double _t422 = (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t168*_t74 - _t401;
  const double _t423 = _hc2[0]*_t169;
  const double _t424 = _t170*_t76 + _t419*_t423;
  const double _t425 = _t424*params->omega[10];
  const double _t426 = (0.1e1 / 0.2e1)*_t424;
  const double _t436 = _hc6[6]*_t154;
  const double _t437 = _t128*_t436;
  const double _t438 = (0.1e1 / 0.4e1)*_t437;
  const double _t439 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t128*_t153 - _t401;
  const double _t440 = _hc1[0]*_t436;
  const double _t441 = _t128*_t440 + _t130*_t155;
  const double _t442 = _t441*params->omega[10];
  const double _t443 = (0.1e1 / 0.2e1)*_t441;
  const double _t444 = _hc8[1]*_t168;
  const double _t448 = _t336*_t444;
  const double _t449 = _t335*_t444;
  const double _t450 = _hc2[0]*params->omega[10];
  const double _t451 = _t338*_t450;
  const double _t453 = (0.1e1 / 0.2e1)*_hc8[6]*_t127*_t15*_t168 - _t132*_t452;
  const double _t454 = (0.1e1 / 0.2e1)*_t453;
  const double _t457 = _hc7[2]*_t456;
  const double _t458 = (0.1e1 / 0.2e1)*_hc7[36]*_t128*_t15*_t168 - _t126*_t452 - _t401 - _t457;
  const double _t460 = _hc8[6]*_t127*_t15*_t168 - _t132*_t459;
  const double _t461 = _hc2[0]*_t460 + _t135*_t174;
  const double _t462 = _t461*params->omega[10];
  const double _t463 = (0.1e1 / 0.2e1)*_t461;
  const double _t467 = _hc6[1]*_t466;
  const double _t468 = (0.1e1 / 0.8e1)*_t467;
  const double _t471 = _hc6[1]*_t470;
  const double _t472 = _t35*_t385;
  const double _t473 = _hc1[0]*_t471;
  const double _t474 = ((_hc6[1]) * (_hc6[1]));
  const double _t477 = _hc4[5]*_t11;
  const double _t479 = _t163*_t478;
  const double _t482 = -0.1e1 / 0.4e1*_hc9[25]*_t480*_t481 + (0.1e1 / 0.4e1)*_t479;
  const double _t483 = (0.1e1 / 0.4e1)*_hc4[9]*_t475*_t476 - _t469*_t477 - _t482;
  const double _t484 = _t164*_t478;
  const double _t485 = (0.1e1 / 0.2e1)*_hc9[25]*_t480*_t481 - _t484;
  const double _t486 = -_t482;
  const double _t489 = _hc8[1]*_t488;
  const double _t490 = (0.1e1 / 0.8e1)*_t489;
  const double _t493 = _hc8[1]*_t492;
  const double _t494 = _t35*_t450;
  const double _t495 = _hc2[0]*_t493;
  const double _t496 = ((_hc8[1]) * (_hc8[1]));
  const double _t499 = _hc7[1]*_t15;
  const double _t500 = (0.1e1 / 0.4e1)*_hc7[2]*_t497*_t498 - _t482 - _t491*_t499;
  const double _t514 = _hc4[39]*_t195;
  const double _t515 = _hc4[42]*_t189;
  const double _t516 = _hc4[58]*_t74 - _t515;
  const double _t517 = _hc4[58]*_t189;
  const double _t518 = _hc3[65]*_t74 - _t517;
  const double _t519 = _hc3[55]*_t188 - _t189*_t516 + _t514 + _t518*_t74;
  const double _t524 = _hc4[39]*_t188;
  const double _t525 = -_hc4[12]*_t189 + _hc4[42]*_t74;
  const double _t526 = _hc4[9]*_t195 - _t189*_t525 + _t516*_t74 + _t524;
  const double _t529 = _t198*_t528;
  const double _t530 = _hc9[25]/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t531 = (0.112e3 / 0.9e1)*_t530*_t6;
  const double _t532 = -_t529 - _t531;
  const double _t533 = _hc3[35]*_t513 - _hc4[5]*_t523 - _t189*_t526 + _t191*_t520 + _t192*_t209 + _t519*_t74 + _t532;
  const double _t534 = _hc2[5]*_t512;
  const double _t536 = _hc2[12]*_t535;
  const double _t537 = 0.6e1*_hc2[5];
  const double _t538 = _hc2[9]*_t535;
  const double _t540 = _hc2[9]*_t73;
  const double _t541 = _t539*_t540;
  const double _t542 = _t203*_t540;
  const double _t543 = _t208*_t73;
  const double _t544 = 0.2e1*_t85;
  const double _t546 = _hc1[5]*_t513;
  const double _t548 = _hc6[6]*_t74;
  const double _t551 = _hc6[6]*_t188;
  const double _t552 = _hc6[10]*_t550 + _t551;
  const double _t553 = _hc6[6]*_t195;
  const double _t554 = _hc1[9]*_t188;
  const double _t555 = _hc6[10]*_t74;
  const double _t556 = _hc6[10]*_t189;
  const double _t557 = _hc1[12]*_t74;
  const double _t558 = -_t556 + _t557;
  const double _t559 = -_t189*_t555 + _t553 + _t554 + _t558*_t74;
  const double _t560 = _t559*_t74;
  const double _t561 = -_hc6[1]*_t545 - _t212*_t552 + _t217*_t549 + 0.2e1*_t546 + _t547*_t548 + 0.2e1*_t560;
  const double _t562 = _hc1[0]*_t561 + _t203*_t543 + _t219*_t544 + _t222*_t82 + _t534*_t77 + _t536*_t77 + _t537*_t538 + _t539*_t543 + _t541*_t77 + _t542*_t77;
  const double _t563 = -_hc6[1]*_t523 - _t189*_t552 + _t209*_t548 + _t217*_t520 + _t546 + _t560;
  const double _t564 = _t534 + _t536 + _t541 + _t542 + _t563;
  const double _t565 = (0.1e1 / 0.2e1)*_t564;
  const double _t566 = (0.1e1 / 0.2e1)*_t562;
  const double _t580 = (0.595e3 / 0.3456e4)*_t247;
  const double _t582 = (0.55e2 / 0.216e3)*_t243;
  const double _t584 = (0.10e2 / 0.27e2)*_t94;
  const double _t586 = (0.3e1 / 0.16e2)*_t229;
  const double _t588 = _t223*params->omega[6];
  const double _t589 = _t220*params->omega[8];
  const double _t591 = (0.9e1 / 0.4e1)*_t223;
  const double _t597 = _t223*params->omega[7];
  const double _t598 = _t220*params->omega[9];
  const double _t642 = _hc3[65]*_t128 - _hc7[56]*_t284;
  const double _t643 = _hc3[55]*_t187 - _t128*_t517 + _t642*_t74;
  const double _t644 = _hc4[58]*_t128*_t74;
  const double _t645 = _hc4[39]*_t187 - _t128*_t515 + _t644;
  const double _t646 = _hc3[35]*_t641 + _t128*_t514 + _t187*_t191 + _t188*_t285 - _t189*_t645 + _t532 + _t643*_t74;
  const double _t647 = _hc2[5]*_t640;
  const double _t650 = _hc2[0]*_t540;
  const double _t651 = _t207*_t73;
  const double _t652 = _t203*_t291;
  const double _t653 = _hc8[10]*_t284;
  const double _t654 = _hc2[12]*_t127 - _t653;
  const double _t655 = _t205*_t654;
  const double _t656 = 0.2e1*_t290 - _t354;
  const double _t657 = _t205*_t656;
  const double _t658 = 0.2e1*_hc2[5];
  const double _t659 = _hc1[5]*_t641;
  const double _t660 = _hc6[6]*_t128;
  const double _t661 = _t128*_t554;
  const double _t663 = _hc6[10]*_t662;
  const double _t664 = _hc6[6]*_t187 + _t663;
  const double _t665 = _t128*_t556;
  const double _t666 = _t128*_t557;
  const double _t667 = _hc1[9]*_t187 - _t665 + _t666;
  const double _t668 = _t667*_t74;
  const double _t669 = _t209*_t660 - _t212*_t664 + _t217*_t287 + 0.2e1*_t659 + 0.2e1*_t661 + 0.2e1*_t668;
  const double _t670 = _hc1[0]*_t669 + _t130*_t219 + _t204*_t293 + _t206*_t293 + _t296*_t85 + _t300*_t82 + _t647*_t77 - _t649*_t650 - _t649*_t651 + _t652*_t77 + _t655*_t77 + _t657*_t658;
  const double _t671 = _t287*_t540;
  const double _t672 = _t128*_t553 + _t187*_t217 - _t189*_t664 + _t659 + _t661 + _t668;
  const double _t673 = _t647 + _t652 + _t655 - _t671 + _t672;
  const double _t674 = (0.1e1 / 0.2e1)*_t673;
  const double _t675 = (0.1e1 / 0.2e1)*_t670;
  const double _t678 = _t286*params->omega[13];
  const double _t680 = _t301*params->omega[6];
  const double _t681 = _t297*params->omega[8];
  const double _t684 = _t286*params->omega[11];
  const double _t685 = _t301*params->omega[7];
  const double _t686 = _t297*params->omega[9];
  const double _t710 = _hc4[39]*_t339;
  const double _t711 = _hc4[58]*_t346;
  const double _t712 = _t710 + _t711;
  const double _t713 = -_hc7[37]*_t284 + _hc7[56]*_t128;
  const double _t714 = _hc3[55]*_t339 + _hc7[36]*_t343 + _t128*_t642 - _t284*_t713;
  const double _t715 = -_hc3[35]*_t117 - _hc3[35]*_t511 + 0.4e1*_t1*_t116*_t285 - _t189*_t712 - _t529 - _t531 + _t714*_t74;
  const double _t717 = _hc2[0]*_t291;
  const double _t718 = 0.8e1*_hc2[5];
  const double _t720 = _t138*_t719;
  const double _t723 = 0.2e1*_hc1[5];
  const double _t724 = _t722*_t723 + _t80;
  const double _t725 = 0.4e1*_t138;
  const double _t726 = 0.2e1*_t130;
  const double _t727 = _hc2[9]*_t351;
  const double _t728 = _t127*_t654;
  const double _t729 = _hc8[6]*_t343 - _t127*_t653 + _t727 + _t728;
  const double _t730 = _t729*_t73;
  const double _t731 = 0.2e1*_t359;
  const double _t732 = _hc6[10]*_t346;
  const double _t733 = 0.2e1*_hc1[12]*_t346*_t722 - _hc1[5]*_t251 - _hc1[5]*_t716 + 0.8e1*_hc1[9]*_t1*_t116*_t128 + 0.2e1*_hc1[9]*_t339*_t74 - _t212*_t732 - _t213*_t339;
  const double _t734 = _hc1[0]*_t733 + _t251*_t288 + _t288*_t716 + _t292*_t725 + _t296*_t726 + _t345*_t82 + _t347*_t724 - _t649*_t717 - _t718*_t720 + _t730*_t77 + _t731*_t76;
  const double _t735 = _hc1[5]*_t117;
  const double _t736 = _hc2[5]*_t117;
  const double _t737 = _hc1[5]*_t511;
  const double _t738 = _hc2[5]*_t511;
  const double _t739 = _t214*_t339;
  const double _t740 = _t346*_t556;
  const double _t741 = _hc1[9]*_t128;
  const double _t743 = _t287*_t291;
  const double _t744 = _hc1[12]*_t742 + _t216*_t339 + _t287*_t741 + _t730 - _t735 + _t736 - _t737 + _t738 - _t739 - _t740 - _t743;
  const double _t745 = (0.1e1 / 0.2e1)*_t744;
  const double _t746 = (0.1e1 / 0.2e1)*_t734;
  const double _t750 = _t360*params->omega[6];
  const double _t751 = _t357*params->omega[8];
  const double _t752 = _t360*params->omega[7];
  const double _t753 = _t357*params->omega[9];
  const double _t769 = 0.2e1*_t285;
  const double _t773 = _hc7[36]*_t339;
  const double _t774 = -_hc7[3]*_t284 + _hc7[37]*_t128;
  const double _t775 = _hc7[2]*_t343 + _t128*_t713 - _t284*_t774 + _t773;
  const double _t776 = _hc3[35]*_t768 - _hc7[1]*_t772 + _t128*_t714 - _t284*_t775 + _t339*_t769 + _t340*_t350 + _t532;
  const double _t777 = _hc1[5]*_t768;
  const double _t779 = _hc1[12]*_t778;
  const double _t780 = 0.6e1*_hc1[5];
  const double _t781 = _hc1[9]*_t778;
  const double _t782 = _t339*_t741;
  const double _t785 = _t741*_t784;
  const double _t786 = _t128*_t349;
  const double _t787 = _hc2[5]*_t767;
  const double _t788 = _hc8[6]*_t127;
  const double _t789 = _t291*_t351;
  const double _t791 = _hc8[6]*_t351;
  const double _t792 = _hc8[10]*_t790 + _t791;
  const double _t793 = _t127*_t729;
  const double _t794 = -0.560e3 / 0.27e2*_hc8[1]*_t771 + (0.112e3 / 0.9e1)*_t342*_t788 - _t353*_t792 + 0.2e1*_t787 + 0.4e1*_t789 + 0.2e1*_t793;
  const double _t795 = _hc2[0]*_t794 + _t131*_t777 + _t131*_t779 + _t131*_t782 + _t131*_t785 + _t135*_t359 + _t293*_t356 + _t339*_t786 + _t780*_t781 + _t784*_t786;
  const double _t796 = _hc8[6]*_t350;
  const double _t797 = -_hc8[1]*_t772 + _t127*_t796 - _t284*_t792 + _t787 + 0.2e1*_t789 + _t793;
  const double _t798 = _t777 + _t779 + _t782 + _t785 + _t797;
  const double _t799 = (0.1e1 / 0.2e1)*_t798;
  const double _t800 = (0.1e1 / 0.2e1)*_t795;
  const double _t830 = _hc4[42]*_t395;
  const double _t832 = _hc4[39]*_t831;
  const double _t833 = (0.1e1 / 0.2e1)*_hc4[58]*_t11*_t153*_t74 - _t830 - _t832;
  const double _t835 = _hc4[9]*_t834;
  const double _t836 = _hc4[12]*_t395;
  const double _t837 = (0.1e1 / 0.2e1)*_hc4[42]*_t11*_t153*_t74 - _hc4[9]*_t831 - _t836;
  const double _t840 = _hc5[15]*_t162;
  const double _t842 = (0.10e2 / 0.3e1)*_t197 + _t840*_t841;
  const double _t843 = _hc4[5]*_t839 + _t159*_t524 - _t189*_t837 - _t192*_t831 + _t74*_t833 + _t835 + _t842;
  const double _t846 = _hc6[6]*_t831;
  const double _t847 = _t159*_t555 - _t846;
  const double _t848 = _t74*_t847;
  const double _t849 = _hc6[1]*_t844 + _t154*_t551 - _t548*_t845 + 0.2e1*_t848;
  const double _t850 = _hc1[0]*_t849 + _t160*_t219 + _t392*_t82 + _t405*_t85;
  const double _t851 = _hc6[1]*_t839 + _t159*_t551 - _t74*_t846 + _t848;
  const double _t852 = (0.1e1 / 0.2e1)*_t851;
  const double _t853 = (0.1e1 / 0.2e1)*_t850;
  const double _t855 = _t392*params->omega[6];
  const double _t859 = _t392*params->omega[7];
  const double _t864 = _t375*_t505;
  const double _t866 = _t375*_t507;
  const double _t872 = _t155*_t385 + _t166*_t273;
  const double _t873 = (0.20e2 / 0.3e1)*_t197 + _t200*_t840;
  const double _t874 = _t28*_t873 + _t32*_t873 + _t36*_t873;
  const double _t875 = _t167*_t273 + _t874;
  const double _t876 = _hc7[36]*_t173;
  const double _t877 = _hc7[56]*_t173;
  const double _t878 = _t188*_t876 + _t550*_t877 + _t842;
  const double _t879 = _hc8[6]*_t203;
  const double _t880 = _hc8[10]*_t205;
  const double _t881 = _t205*_t658;
  const double _t882 = _hc8[6]*_t169;
  const double _t883 = _t170*_t204 + _t170*_t206 + _t423*_t879 + _t423*_t880 + _t881*_t882;
  const double _t884 = _t173*_t879 + _t173*_t880;
  const double _t885 = (0.1e1 / 0.2e1)*_t884;
  const double _t886 = (0.1e1 / 0.2e1)*_t883;
  const double _t891 = _t170*_t450 + _t176*_t273;
  const double _t892 = _t153*_t660;
  const double _t893 = _t116*_t436;
  const double _t894 = _t1*_t893 - _t128*_t846 + _t159*_t663;
  const double _t895 = (0.1e1 / 0.2e1)*_t894;
  const double _t896 = _t128*_t830;
  const double _t898 = _hc4[39]*_t897;
  const double _t899 = _t1*_t898 - _t128*_t832 + _t159*_t644 + _t842 - _t896;
  const double _t901 = _hc6[6]*_t900;
  const double _t902 = _t154*_t663 + _t187*_t436 - _t660*_t845;
  const double _t903 = _hc1[0]*_t902 + _t130*_t405 + _t160*_t296 + _t82*_t901;
  const double _t904 = (0.1e1 / 0.2e1)*_t903;
  const double _t905 = _t168*_t419;
  const double _t906 = _t453*params->omega[6];
  const double _t907 = _t453*params->omega[7];
  const double _t909 = _hc8[6]*_t908;
  const double _t911 = _hc8[6]*_t910;
  const double _t912 = _hc8[10]*_t127;
  const double _t913 = _t173*_t912 - _t911;
  const double _t914 = -_t1*_t909 + _t73*_t913;
  const double _t915 = (0.1e1 / 0.2e1)*_t914;
  const double _t916 = _hc7[37]*_t456;
  const double _t917 = -_hc7[36]*_t910 + (0.1e1 / 0.2e1)*_hc7[56]*_t128*_t15*_t168 - _t916;
  const double _t918 = _hc7[36]*_t908;
  const double _t919 = _t1*_t918 + _t74*_t917 + _t842;
  const double _t920 = _hc8[6]*_t423;
  const double _t921 = _t138*_t169;
  const double _t922 = _t73*_t913;
  const double _t923 = 0.2e1*_t453;
  const double _t924 = _t170*_t292 - _t170*_t299 - _t187*_t920 + _t419*_t921 + _t76*_t923 + _t77*_t922;
  const double _t925 = (0.1e1 / 0.2e1)*_t924;
  const double _t926 = _t159*_t710 + _t159*_t711 + _t842;
  const double _t927 = _hc1[0]*_t154;
  const double _t928 = _t155*_t345 + _t155*_t347 + _t339*_t440 + _t346*_t436*_t723 + _t732*_t927;
  const double _t929 = _hc6[6]*_t339;
  const double _t930 = _t159*_t929;
  const double _t931 = _t159*_t732;
  const double _t932 = _t930 + _t931;
  const double _t933 = (0.1e1 / 0.2e1)*_t932;
  const double _t934 = (0.1e1 / 0.2e1)*_t928;
  const double _t945 = _hc7[2]*_t944;
  const double _t946 = _hc7[3]*_t456;
  const double _t947 = -_hc7[2]*_t910 + (0.1e1 / 0.2e1)*_hc7[37]*_t128*_t15*_t168 - _t946;
  const double _t950 = _hc7[1]*_t949 + _t128*_t917 + _t173*_t773 - _t284*_t947 - _t340*_t910 + _t842 + _t945;
  const double _t953 = _hc8[6]*_t952;
  const double _t954 = _t127*_t913;
  const double _t955 = _hc8[1]*_t951 - _t127*_t953 + _t169*_t791 + 0.2e1*_t954;
  const double _t956 = _hc2[0]*_t955 + _t135*_t453 + _t138*_t460 + _t174*_t356;
  const double _t957 = _hc8[1]*_t949 - _t127*_t911 + _t173*_t791 + _t954;
  const double _t958 = (0.1e1 / 0.2e1)*_t957;
  const double _t959 = (0.1e1 / 0.2e1)*_t956;
  const double _t961 = _t444*_t765;
  const double _t962 = _t444*_t766;
  const double _t965 = _hc6[1]*_t465;
  const double _t970 = _t179*_t965;
  const double _t972 = _t177*_t965;
  const double _t974 = _hc1[0]*_t973;
  const double _t976 = _hc1[0]*_t975;
  const double _t978 = _t474*_t475;
  const double _t981 = -_t470*_t548 + _t78*_t980;
  const double _t982 = (0.1e1 / 0.2e1)*_t981;
  const double _t983 = -_hc4[39]*_t470 + (0.1e1 / 0.4e1)*_hc4[42]*_t475*_t476;
  const double _t985 = (0.1e1 / 0.4e1)*_hc4[12]*_t984 - _hc4[9]*_t470;
  const double _t986 = -0.1e1 / 0.3e1*_t398*_t481 + (0.1e1 / 0.3e1)*_t478*_t68;
  const double _t987 = -_t189*_t985 - _t396*_t475 + _t67*_t980 + _t74*_t983 + _t986;
  const double _t989 = (0.2e1 / 0.3e1)*_t465*_t78 - _t548*_t988;
  const double _t990 = _hc1[0]*_t989 + _t155*_t405 - _t471*_t82;
  const double _t991 = (0.1e1 / 0.2e1)*_t990;
  const double _t992 = -_t399*_t481 + _t400*_t478;
  const double _t993 = _t28*_t992 + _t32*_t992 + _t36*_t992;
  const double _t994 = _t28*_t986 + _t32*_t986 + _t36*_t986;
  const double _t995 = _hc9[25]*_t480;
  const double _t996 = _t481*_t995;
  const double _t997 = -_t409*_t481 + _t478*_t69;
  const double _t998 = _t28*_t997 + _t32*_t997 + _t36*_t997;
  const double _t999 = _t996*params->omega[13];
  const double _t1000 = _t479*params->omega[13];
  const double _t1004 = _hc2[0]*_t1003;
  const double _t1005 = _hc8[1]*_t412;
  const double _t1006 = _t489*_t60;
  const double _t1007 = _t489*_t98;
  const double _t1009 = _t1008*_t496;
  const double _t1010 = _hc2[0]*_t973;
  const double _t1011 = _hc2[0]*_t975;
  const double _t1012 = _t419*_t488;
  const double _t1013 = (0.1e1 / 0.8e1)*_t1012;
  const double _t1014 = -_hc7[36]*_t492 + (0.1e1 / 0.4e1)*_hc7[37]*_t497*_t498;
  const double _t1015 = _t1014*_t74 + _t986;
  const double _t1016 = _hc8[1]*_t1003;
  const double _t1017 = _hc8[1]*_hc8[6]*_t497*_t498*_t73 - _t1004*_t419 - _t1016*_t76;
  const double _t1018 = (0.1e1 / 0.2e1)*_t1017;
  const double _t1019 = _hc1[0]*_t988;
  const double _t1020 = _hc6[1]*_t427;
  const double _t1021 = _t122*_t467;
  const double _t1022 = _t145*_t467;
  const double _t1023 = _t474*_t984;
  const double _t1024 = _t466*_t660;
  const double _t1025 = (0.1e1 / 0.8e1)*_t1024;
  const double _t1026 = _t128*_t983 + _t986;
  const double _t1027 = _hc6[1]*_t988;
  const double _t1028 = _hc6[1]*_hc6[6]*_t128*_t475*_t476 - _t1019*_t660 - _t1027*_t130;
  const double _t1029 = (0.1e1 / 0.2e1)*_t1028;
  const double _t1032 = _hc8[1]*_t487;
  const double _t1035 = _t1032*_t336;
  const double _t1036 = _t1032*_t335;
  const double _t1038 = _t496*_t497;
  const double _t1040 = _t1039*_t132 - _t492*_t788;
  const double _t1041 = (0.1e1 / 0.2e1)*_t1040;
  const double _t1042 = -_hc7[2]*_t492 + (0.1e1 / 0.4e1)*_hc7[3]*_t497*_t498;
  const double _t1043 = _t1014*_t128 + _t1039*_t126 - _t1042*_t284 - _t457*_t497 + _t986;
  const double _t1044 = -_t1003*_t788 + (0.2e1 / 0.3e1)*_t132*_t487;
  const double _t1045 = _hc2[0]*_t1044 - _t135*_t493 + _t170*_t460;
  const double _t1046 = (0.1e1 / 0.2e1)*_t1045;
  const double _t1050 = _hc6[1]*_t1049;
  const double _t1051 = (0.3e1 / 0.16e2)*_t1050;
  const double _t1054 = _hc6[1]*_t1053;
  const double _t1055 = _hc1[0]*_t1054;
  const double _t1058 = _t1057*_t474;
  const double _t1059 = _t1058*_t476;
  const double _t1060 = (0.3e1 / 0.8e1)*_t1059;
  const double _t1063 = _t1062*_t163;
  const double _t1065 = _t1064*_t995;
  const double _t1066 = (0.3e1 / 0.8e1)*_t1063 - 0.3e1 / 0.8e1*_t1065;
  const double _t1067 = -_hc4[9]*_t1057*_t1061 + _t1052*_t477 + _t1066 + _t159*_t985;
  const double _t1068 = (0.3e1 / 0.4e1)*_t1063;
  const double _t1069 = (0.3e1 / 0.4e1)*_t1065;
  const double _t1070 = _t1068 - _t1069;
  const double _t1071 = _t1070*_t28 + _t1070*_t32 + _t1070*_t36;
  const double _t1072 = _t1066*_t28 + _t1066*_t32 + _t1066*_t36;
  const double _t1073 = (0.3e1 / 0.2e1)*_t1063;
  const double _t1074 = (0.3e1 / 0.2e1)*_t1065;
  const double _t1075 = _t1073 - _t1074;
  const double _t1076 = 0.3e1*_t1063;
  const double _t1077 = 0.3e1*_t1065;
  const double _t1080 = _hc8[1]*_t1079;
  const double _t1081 = (0.3e1 / 0.16e2)*_t1080;
  const double _t1084 = _hc8[1]*_t1083;
  const double _t1085 = _hc2[0]*_t1084;
  const double _t1087 = _t1086*_t496;
  const double _t1088 = _t1087*_t498;
  const double _t1089 = (0.3e1 / 0.8e1)*_t1088;
  const double _t1091 = -_hc7[2]*_t1086*_t1090 + _t1042*_t173 + _t1066 + _t1082*_t499;
  const double _t1103 = _hc4[39]*_t523;
  const double _t1104 = _hc4[42]*_t195;
  const double _t1105 = _hc4[58]*_t188;
  const double _t1106 = _hc4[44]*_t189;
  const double _t1107 = _hc4[60]*_t74 - _t1106;
  const double _t1108 = _hc4[60]*_t189;
  const double _t1109 = _hc4[67]*_t74 - _t1108;
  const double _t1110 = _t1104 + _t1105 - _t1107*_t189 + _t1109*_t74;
  const double _t1111 = _hc4[58]*_t195;
  const double _t1112 = _hc4[67]*_t189;
  const double _t1116 = _hc4[42]*_t188;
  const double _t1120 = (0.6832e4 / 0.81e2)*_hc9[25]*_t6/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.3640e4 / 0.81e2)*_t198/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1121 = _hc3[35]*_t1102 + _hc4[5]*_t1119 + _t1113*_t519 + _t1114*_t191 - _t1115*_t192 + _t1117*_t526 + _t1120 - _t189*(_hc4[39]*_t513 - _hc4[9]*_t523 + _t1110*_t74 - _t189*(_hc4[12]*_t195 + _t1107*_t74 + _t1116 - _t189*(-_hc4[14]*_t189 + _hc4[44]*_t74)) + _t209*_t525 + _t516*_t520) + _t74*(_hc3[55]*_t513 - _t1103 - _t1110*_t189 + _t209*_t516 + _t518*_t520 + _t74*(_hc3[65]*_t188 - _t1109*_t189 + _t1111 + _t74*(_hc3[69]*_t74 - _t1112)));
  const double _t1122 = -_hc2[5]*_t1102;
  const double _t1124 = _hc2[14]*_t1123;
  const double _t1126 = _hc2[9]*_t1125;
  const double _t1129 = _t1128*_t540;
  const double _t1131 = _hc2[9]*_t1130;
  const double _t1134 = _hc2[12]*_t205;
  const double _t1135 = _t1133*_t1134;
  const double _t1136 = _t1134*_t539;
  const double _t1137 = _t1134*_t203;
  const double _t1138 = _t206*_t537;
  const double _t1139 = _hc1[5]*_t1102;
  const double _t1140 = _hc6[6]*_t513;
  const double _t1141 = _hc6[10]*_t188;
  const double _t1142 = _hc6[13]*_t550 + _t1141;
  const double _t1143 = _t1140 + 0.2e1*_t1141*_t74 + _t1142*_t74;
  const double _t1144 = _hc6[6]*_t523;
  const double _t1145 = _hc1[9]*_t513;
  const double _t1146 = _hc6[10]*_t195;
  const double _t1147 = _hc1[12]*_t188;
  const double _t1148 = _hc6[13]*_t189;
  const double _t1149 = _hc1[14]*_t74;
  const double _t1150 = _t74*(-_t1142*_t189 - _t1144 + _t1145 + _t209*_t555 + _t520*_t558 + _t74*(_t1146 + _t1147 - _t1148*_t74 + _t74*(-_t1148 + _t1149)));
  const double _t1151 = _hc1[0]*((0.7280e4 / 0.81e2)*_hc6[1]*_t1118 + 0.2e1*_t1139 - _t1143*_t212 + 0.2e1*_t1150 + 0.6e1*_t188*_t559 + (0.56e2 / 0.3e1)*_t194*_t552 + 0.6e1*_t217*_t513 - 0.560e3 / 0.9e1*_t522*_t548) + _hc2[12]*_t1123*_t718 + 0.6e1*((_hc2[9]) * (_hc2[9]))*_t1123 + _t1122*_t77 + _t1124*_t77 + _t1125*_t208 + _t1126*_t77 + _t1127*_t650 + _t1127*_t651 + _t1128*_t543 + _t1129*_t77 + _t1130*_t208 + _t1131*_t77 + _t1133*_t1138 + _t1135*_t77 + _t1136*_t77 + _t1137*_t77 + _t1138*_t539 + 0.6e1*_t204*_t206 + 0.3e1*_t219*_t222 + 0.3e1*_t561*_t85 + _t563*_t82;
  const double _t1152 = (0.1e1 / 0.2e1)*_hc6[1]*_t1119 + (0.1e1 / 0.2e1)*_t1113*_t559 + (0.1e1 / 0.2e1)*_t1114*_t217 - 0.1e1 / 0.2e1*_t1115*_t548 + (0.1e1 / 0.2e1)*_t1117*_t552 + (0.1e1 / 0.2e1)*_t1122 + (0.1e1 / 0.2e1)*_t1124 + (0.1e1 / 0.2e1)*_t1126 + (0.1e1 / 0.2e1)*_t1129 + (0.1e1 / 0.2e1)*_t1131 + (0.1e1 / 0.2e1)*_t1135 + (0.1e1 / 0.2e1)*_t1136 + (0.1e1 / 0.2e1)*_t1137 + (0.1e1 / 0.2e1)*_t1139 - 0.1e1 / 0.2e1*_t1143*_t189 + (0.1e1 / 0.2e1)*_t1150 + _t512*_t540;
  const double _t1153 = (0.1e1 / 0.2e1)*_t1151;
  const double _t1164 = (0.9e1 / 0.32e2)*_t229;
  const double _t1165 = _t564*params->omega[6];
  const double _t1167 = _t564*params->omega[7];
  const double _t1172 = (0.40e2 / 0.81e2)*_t94;
  const double _t1175 = (0.385e3 / 0.1296e4)*_t243;
  const double _t1177 = (0.11305e5 / 0.41472e5)*_t247;
  const double _t1210 = _hc4[67]*_t128*_t74;
  const double _t1211 = _hc4[58]*_t187 - _t1108*_t128 + _t1210;
  const double _t1212 = _hc3[69]*_t128 - _hc7[66]*_t284;
  const double _t1214 = _hc4[39]*_t641;
  const double _t1215 = _t1105*_t128;
  const double _t1216 = _hc4[60]*_t128*_t74;
  const double _t1217 = _hc3[35]*_t1209 - _t1103*_t128 + _t1120 + _t1213*_t191 + _t187*_t519 - _t189*(_t1104*_t128 + _t1211*_t74 + _t1214 + _t1215 + _t187*_t516 - _t189*(_hc4[42]*_t187 - _t1106*_t128 + _t1216)) + _t209*_t645 + _t285*_t513 + _t520*_t643 + _t74*(_hc3[55]*_t641 + _t1111*_t128 - _t1211*_t189 + _t187*_t518 + _t188*_t642 + _t74*(_hc3[65]*_t187 - _t1112*_t128 + _t1212*_t74));
  const double _t1218 = -_hc2[5]*_t1209;
  const double _t1219 = _hc2[0]*_hc2[9];
  const double _t1220 = _t1219*_t287;
  const double _t1221 = _t207*_t287;
  const double _t1223 = _hc2[0]*_t1222;
  const double _t1224 = _hc2[5]*_t719;
  const double _t1225 = _t540*_t640;
  const double _t1227 = _t1226*_t540;
  const double _t1228 = _t291*_t512;
  const double _t1229 = _hc8[13]*_t284;
  const double _t1230 = _hc2[14]*_t127 - _t1229;
  const double _t1231 = _t1230*_t535;
  const double _t1232 = _t654*_t73;
  const double _t1233 = _t1232*_t539;
  const double _t1234 = _t1232*_t203;
  const double _t1235 = 0.2e1*_t76;
  const double _t1236 = _t1235*_t656;
  const double _t1237 = 0.2e1*_t300;
  const double _t1238 = _hc1[5]*_t1209;
  const double _t1239 = _t1145*_t128;
  const double _t1240 = _hc6[6]*_t641;
  const double _t1241 = _t1141*_t128;
  const double _t1242 = _hc6[13]*_t662;
  const double _t1243 = _hc6[10]*_t187 + _t1242;
  const double _t1244 = _t1240 + _t1241 + _t1243*_t74 + _t187*_t555;
  const double _t1245 = _hc1[9]*_t641;
  const double _t1246 = _t74*(_t1146*_t128 + _t1147*_t128 - _t1243*_t189 + _t1245 + _t187*_t558 + _t74*(_hc1[12]*_t187 - _t1148*_t128 + _t1149*_t128));
  const double _t1247 = _hc1[0]*(0.2e1*_t1238 + 0.2e1*_t1239 - _t1244*_t212 + 0.2e1*_t1246 + 0.4e1*_t217*_t641 + _t287*_t559 - _t545*_t660 + _t547*_t664 + _t549*_t667) - _t1134*_t1223 + _t1218*_t77 - _t1220*_t203 - _t1220*_t539 - _t1221*_t203 - _t1221*_t539 - 0.36e2*_t1224*_t206 + _t1225*_t77 + _t1226*_t543 + _t1227*_t77 + _t1228*_t77 + _t1231*_t77 + _t1233*_t77 + _t1234*_t77 + _t1236*_t203 + _t1236*_t539 + _t1237*_t219 + _t130*_t561 + _t222*_t296 + 0.6e1*_t291*_t538 + _t293*_t534 + _t293*_t536 + _t293*_t541 + _t293*_t542 + _t535*_t537*_t654 + _t543*_t640 + _t544*_t669 + _t672*_t82;
  const double _t1248 = _hc2[9]*_t187;
  const double _t1249 = -0.1e1 / 0.2e1*_t1132*_t1134 - 0.1e1 / 0.2e1*_t1144*_t128 + (0.1e1 / 0.2e1)*_t1213*_t217 + (0.1e1 / 0.2e1)*_t1218 + (0.1e1 / 0.2e1)*_t1225 + (0.1e1 / 0.2e1)*_t1227 + (0.1e1 / 0.2e1)*_t1228 + (0.1e1 / 0.2e1)*_t1231 + (0.1e1 / 0.2e1)*_t1233 + (0.1e1 / 0.2e1)*_t1234 + (0.1e1 / 0.2e1)*_t1238 + (0.1e1 / 0.2e1)*_t1239 - 0.1e1 / 0.2e1*_t1244*_t189 + (0.1e1 / 0.2e1)*_t1246 - 0.1e1 / 0.2e1*_t1248*_t203 - 0.1e1 / 0.2e1*_t1248*_t539 + (0.1e1 / 0.2e1)*_t187*_t559 + (0.1e1 / 0.2e1)*_t209*_t664 + (0.1e1 / 0.2e1)*_t520*_t667;
  const double _t1250 = (0.1e1 / 0.2e1)*_t1247;
  const double _t1257 = _t673*params->omega[6];
  const double _t1260 = _t673*params->omega[7];
  const double _t1283 = _t107*_t332*_t616 + _t1207 + 0.21e2*_t1277 + 0.21e2*_t1278 + 0.27e2*_t1279 + 0.27e2*_t1280 + 0.30e2*_t1281 + 0.30e2*_t1282 + _t149*_t270*_t616 + _t286*_t501 + 0.3e1*_t298;
  const double _t1284 = _hc4[58]*_t339;
  const double _t1285 = _hc4[67]*_t346;
  const double _t1286 = _t1284 + _t1285;
  const double _t1287 = -_hc7[57]*_t284 + _hc7[66]*_t128;
  const double _t1288 = _hc3[65]*_t339 + _hc7[56]*_t343 + _t1212*_t128 - _t1287*_t284;
  const double _t1289 = _hc4[42]*_t339;
  const double _t1290 = _hc4[60]*_t346;
  const double _t1291 = _hc3[35]*_t1101 + _t1120;
  const double _t1292 = -_t117*_t191 + _t1291 + _t188*_t714 - _t189*(-_hc4[39]*_t117 - _hc4[39]*_t511 + 0.4e1*_hc4[58]*_t1*_t116*_t128 + _t1286*_t74 - _t189*(_t1289 + _t1290)) - _t191*_t511 + _t195*_t712 + _t287*_t643 + _t641*_t769 + _t74*(-_hc3[55]*_t117 - _hc3[55]*_t511 + 0.4e1*_t1*_t116*_t642 - _t1286*_t189 + _t1288*_t74);
  const double _t1294 = -_t1293*_t288;
  const double _t1298 = 0.2e1*_t291;
  const double _t1299 = _t203*_t729;
  const double _t1300 = _hc2[12]*_t351 + _hc8[10]*_t343 - _t1229*_t127 + _t1230*_t127;
  const double _t1301 = _t1300*_t205;
  const double _t1303 = _hc1[9]*_t722;
  const double _t1305 = _hc1[5]*_t1293;
  const double _t1306 = _t1245*_t128;
  const double _t1307 = _t339*_t554;
  const double _t1308 = _hc1[12]*_t346;
  const double _t1309 = _t1302*_t1308;
  const double _t1310 = _hc6[6]*_t117;
  const double _t1311 = _hc6[10]*_t128*_t287 + _hc6[13]*_t742 - _hc6[6]*_t511 - _t1310 + _t339*_t555;
  const double _t1312 = _t74*(0.4e1*_hc1[12]*_t1*_t116*_t128 + _hc1[12]*_t339*_t74 + _hc1[14]*_t346*_t722 - _hc1[9]*_t117 - _hc1[9]*_t511 - _t1148*_t346 - _t339*_t556);
  const double _t1313 = _hc1[0]*(_t1305 + 0.4e1*_t1306 + 0.2e1*_t1307 + 0.2e1*_t1309 - _t1311*_t212 + 0.2e1*_t1312 + _t209*_t732 + _t209*_t929 - _t217*_t251 - _t217*_t716 + _t649*_t667) - _hc2[0]*_t1232*_t1297 + _t1219*_t1295 + _t1237*_t296 + _t1294 + _t1295*_t207 + _t1296*_t650 + _t1296*_t651 - _t1297*_t656*_t76 + _t1298*_t657 + _t1299*_t77 + _t1301*_t77 + _t204*_t731 + _t206*_t731 + _t219*_t345 + _t347*(_t1302*_t723 + _t1304*(_t1303 + _t215) + _t210 - _t213*_t722) - 0.16e2*_t540*_t720 + 0.4e1*_t640*_t717 + _t647*_t725 + _t648*_t650 + _t648*_t651 + _t652*_t725 + _t655*_t725 + _t669*_t726 + _t733*_t85 + _t82*(_hc1[12]*_t346*_t722 + 0.4e1*_hc1[9]*_t1*_t116*_t128 + _hc1[9]*_t339*_t74 - _t735 - _t737 - _t739 - _t740) + _t881*(-_t353*_t912 + 0.2e1*_t727 + 0.2e1*_t728 + _t796);
  const double _t1314 = _hc1[5]*_t1101 - _hc2[5]*_t1101;
  const double _t1315 = 0.4e1*_hc2[9]*_t1205 + (0.1e1 / 0.2e1)*_t1146*_t346 - 0.1e1 / 0.2e1*_t117*_t217 - 0.1e1 / 0.2e1*_t1232*_t649 + (0.1e1 / 0.2e1)*_t1298*_t640 + (0.1e1 / 0.2e1)*_t1299 + (0.1e1 / 0.2e1)*_t1301 + _t1306 + (0.1e1 / 0.2e1)*_t1307 + (0.1e1 / 0.2e1)*_t1309 - 0.1e1 / 0.2e1*_t1311*_t189 + (0.1e1 / 0.2e1)*_t1312 + (0.1e1 / 0.2e1)*_t1314 - 0.1e1 / 0.2e1*_t217*_t511 + (0.1e1 / 0.2e1)*_t251*_t540 + (0.1e1 / 0.2e1)*_t287*_t667 + (0.1e1 / 0.2e1)*_t339*_t553 + (0.1e1 / 0.2e1)*_t540*_t716;
  const double _t1316 = (0.1e1 / 0.2e1)*_t1313;
  const double _t1320 = _t744*params->omega[6];
  const double _t1323 = _t744*params->omega[7];
  const double _t1339 = _hc7[56]*_t339;
  const double _t1340 = -_hc7[38]*_t284 + _hc7[57]*_t128;
  const double _t1341 = _hc7[37]*_t343 + _t128*_t1287 + _t1339 - _t1340*_t284;
  const double _t1342 = _hc3[55]*_t768 - _hc7[36]*_t772 + _t128*_t1288 + _t1338*_t642 - _t1341*_t284 + _t350*_t713;
  const double _t1344 = _hc4[39]*_t768;
  const double _t1345 = _t128*_t1284;
  const double _t1346 = _hc3[35]*_t696 + _t1132*_t714 + _t1291 + _t1342*_t74 - _t1343*_t285 - _t189*(_t128*_t1286 + _t1344 + 0.2e1*_t1345) - _t249*_t285;
  const double _t1347 = _hc2[5]*_t634;
  const double _t1351 = _hc8[10]*_t351;
  const double _t1352 = _hc8[13]*_t790 + _t1351;
  const double _t1353 = _hc2[9]*_t767 - _hc8[6]*_t772 + _t127*_t1300 + _t1350*_t654 - _t1352*_t284 + _t350*_t912;
  const double _t1354 = _t1353*_t73;
  const double _t1355 = _hc6[13]*_t778;
  const double _t1356 = _hc1[9]*_t339;
  const double _t1357 = _t216*_t768;
  const double _t1358 = _hc1[14]*_t778;
  const double _t1359 = _hc6[10]*_t128;
  const double _t1360 = _t1359*_t212;
  const double _t1361 = _t666*_t784;
  const double _t1362 = _hc1[0]*(_hc1[5]*_t616 + _t1222*_t1308 + _t1222*_t1356 + _t1304*_t1358 + _t1305 + _t1338*_t666 - _t1348*_t741 - _t1355*_t212 + 0.2e1*_t1357 - _t1360*_t339 - _t1360*_t784 + 0.2e1*_t1361 - _t213*_t768 - _t634*_t741) + _hc2[5]*_t1348*_t138 - _t1*_t1347*_t359 - _t1223*_t729 + _t1235*_t797 + _t1294 + 0.3e1*_t130*_t733 + _t1347*_t138 + _t1348*_t717 + _t1354*_t77 + 0.6e1*_t138*_t730 - _t288*_t616 - 0.24e2*_t291*_t720 + 0.6e1*_t292*_t359 + 0.3e1*_t296*_t345 + 0.3e1*_t347*(0.2e1*_t1303*_t1349 - _t1349*_t213 + _t294) + _t634*_t717 + _t724*_t779 + _t777*_t82 + _t782*_t82 + _t785*_t82;
  const double _t1363 = (0.1e1 / 0.2e1)*_hc1[5]*_t696 - 0.1e1 / 0.2e1*_hc2[5]*_t696 + (0.1e1 / 0.2e1)*_t1132*_t1308 + (0.1e1 / 0.2e1)*_t1132*_t1356 - 0.1e1 / 0.2e1*_t1132*_t729 - 0.1e1 / 0.2e1*_t1148*_t778 + (0.1e1 / 0.2e1)*_t1314 + (0.1e1 / 0.2e1)*_t1343*_t291 - 0.1e1 / 0.2e1*_t1343*_t741 + (0.1e1 / 0.2e1)*_t1354 + (0.1e1 / 0.2e1)*_t1357 + (0.1e1 / 0.2e1)*_t1358*_t722 + (0.1e1 / 0.2e1)*_t1361 - 0.1e1 / 0.2e1*_t214*_t768 + (0.1e1 / 0.2e1)*_t249*_t291 - 0.1e1 / 0.2e1*_t249*_t741 - 0.1e1 / 0.2e1*_t339*_t665 + (0.1e1 / 0.2e1)*_t339*_t666 - 0.1e1 / 0.2e1*_t665*_t784;
  const double _t1364 = (0.1e1 / 0.2e1)*_t1362;
  const double _t1371 = _t798*params->omega[6];
  const double _t1373 = _t798*params->omega[7];
  const double _t1389 = _hc7[37]*_t339;
  const double _t1393 = _hc3[35]*_t1387 + _hc7[1]*_t1392 + _t1120 + _t128*_t1342 - _t1388*_t340 + _t1390*_t775 - _t284*(-_hc7[2]*_t772 + _hc7[36]*_t768 + _t128*_t1341 + _t1338*_t713 - _t284*(_hc7[3]*_t343 + _t128*_t1340 + _t1389 - _t284*(_hc7[38]*_t128 - _hc7[4]*_t284)) + _t350*_t774) + 0.3e1*_t285*_t768 + 0.3e1*_t339*_t714;
  const double _t1394 = _hc1[5]*_t1387;
  const double _t1396 = _hc1[14]*_t1395;
  const double _t1398 = _hc1[9]*_t1397;
  const double _t1400 = _t1399*_t741;
  const double _t1404 = _t1308*_t1403;
  const double _t1406 = _t1308*_t1405;
  const double _t1408 = _t1308*_t1407;
  const double _t1409 = _t347*_t780;
  const double _t1410 = -_hc2[5]*_t1387;
  const double _t1411 = _t291*_t767;
  const double _t1412 = _t351*_t729;
  const double _t1413 = _hc8[6]*_t767;
  const double _t1414 = 0.2e1*_t127*_t1351 + _t127*_t1352 + _t1413;
  const double _t1415 = _t127*_t1353;
  const double _t1416 = _hc1[0]*_hc1[9]*_t1338*_t784 + _hc1[0]*_t1401*_t741 + 0.8e1*_hc1[12]*_hc1[5]*_t1395 + 0.6e1*((_hc1[9]) * (_hc1[9]))*_t1395 + _hc2[0]*((0.7280e4 / 0.81e2)*_hc8[1]*_t1391 + 0.2e1*_t1410 + 0.6e1*_t1411 + 0.6e1*_t1412 - _t1414*_t353 + 0.2e1*_t1415 + (0.56e2 / 0.3e1)*_t342*_t792 - 0.560e3 / 0.9e1*_t771*_t788) + _t128*_t1401*_t348 + _t131*_t1394 + _t131*_t1396 + _t131*_t1398 + _t131*_t1400 + _t131*_t1404 + _t131*_t1406 + _t131*_t1408 + _t135*_t797 + 0.3e1*_t138*_t794 + _t1397*_t349 + _t1399*_t786 + _t1402*_t349 + _t1403*_t1409 + _t1405*_t1409 + _t1407*_t1409 + 0.3e1*_t356*_t359;
  const double _t1417 = (0.1e1 / 0.2e1)*_hc1[9]*_t1402 + (0.1e1 / 0.2e1)*_hc8[1]*_t1392 - 0.1e1 / 0.2e1*_t1388*_t788 + (0.1e1 / 0.2e1)*_t1390*_t792 + (0.1e1 / 0.2e1)*_t1394 + (0.1e1 / 0.2e1)*_t1396 + (0.1e1 / 0.2e1)*_t1398 + (0.1e1 / 0.2e1)*_t1400 + (0.1e1 / 0.2e1)*_t1404 + (0.1e1 / 0.2e1)*_t1406 + (0.1e1 / 0.2e1)*_t1408 + (0.1e1 / 0.2e1)*_t1410 + (0.3e1 / 0.2e1)*_t1411 + (0.3e1 / 0.2e1)*_t1412 - 0.1e1 / 0.2e1*_t1414*_t284 + (0.1e1 / 0.2e1)*_t1415 + _t741*_t768;
  const double _t1418 = (0.1e1 / 0.2e1)*_t1416;
  const double _t1430 = _t375*_t476;
  const double _t1432 = _t1093*_t375;
  const double _t1443 = _hc6[6]*_t839;
  const double _t1444 = _hc6[10]*_t831;
  const double _t1445 = _t74*(_t1141*_t159 + _t1443 - _t555*_t831 + _t74*((0.1e1 / 0.2e1)*_hc6[13]*_t11*_t153*_t74 - _t1444));
  const double _t1446 = -0.1e1 / 0.2e1*_hc6[1]*_t1442 + (0.1e1 / 0.2e1)*_t1140*_t159 + (0.1e1 / 0.2e1)*_t1445 + (0.1e1 / 0.2e1)*_t520*_t847 + (0.1e1 / 0.2e1)*_t548*_t844 - 0.1e1 / 0.2e1*_t552*_t831;
  const double _t1447 = _hc4[42]*_t834;
  const double _t1448 = _hc4[39]*_t839;
  const double _t1449 = _hc4[44]*_t395;
  const double _t1450 = _hc4[42]*_t831;
  const double _t1451 = (0.1e1 / 0.2e1)*_hc4[60]*_t11*_t153*_t74 - _t1449 - _t1450;
  const double _t1452 = _hc4[60]*_t395;
  const double _t1453 = _hc4[58]*_t831;
  const double _t1454 = (0.476e3 / 0.27e2)*_t530;
  const double _t1455 = (0.140e3 / 0.27e2)*_t527*_t840;
  const double _t1456 = _t1454 + _t1455;
  const double _t1457 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t153*_t513 - _hc4[5]*_t1442 - 0.140e3 / 0.27e2*_hc4[9]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t1456 + (0.28e2 / 0.9e1)*_t153*_t192*_t193 + 0.2e1*_t188*_t833 - _t189*(_hc4[12]*_t834 + _hc4[9]*_t839 + _t1116*_t159 + _t1451*_t74 - _t189*(-_hc4[12]*_t831 - _hc4[14]*_t395 + (0.1e1 / 0.2e1)*_hc4[44]*_t11*_t153*_t74) - _t525*_t831) + (0.56e2 / 0.9e1)*_t193*_t837*_t9 - _t526*_t831 + _t74*(_t1105*_t159 + _t1447 + _t1448 - _t1451*_t189 - _t516*_t831 + _t74*((0.1e1 / 0.2e1)*_hc4[67]*_t11*_t153*_t74 - _t1452 - _t1453));
  const double _t1458 = 0.2e1*_t392;
  const double _t1459 = _hc1[0]*(-0.280e3 / 0.27e2*_hc6[1]*_t1441 + _t1140*_t154 + 0.2e1*_t1445 + (0.56e2 / 0.9e1)*_t548*_t838 + _t549*_t847 - _t552*_t845) + _t1458*_t219 + _t160*_t561 + _t222*_t405 + _t544*_t849 + _t82*_t851;
  const double _t1460 = (0.1e1 / 0.2e1)*_t1459;
  const double _t1461 = -_t528*_t840 - 0.952e3 / 0.27e2*_t530;
  const double _t1462 = _t1461*_t28 + _t1461*_t32 + _t1461*_t36;
  const double _t1463 = _t1462 + _t410*_t501;
  const double _t1466 = _hc8[6]*_t512;
  const double _t1467 = _hc8[13]*_t535;
  const double _t1468 = _hc8[10]*_t73;
  const double _t1469 = _t1468*_t173;
  const double _t1470 = (0.1e1 / 0.2e1)*_t1466*_t173 + (0.1e1 / 0.2e1)*_t1467*_t173 + (0.1e1 / 0.2e1)*_t1469*_t203 + (0.1e1 / 0.2e1)*_t1469*_t539;
  const double _t1471 = _hc7[56]*_t74;
  const double _t1472 = -_t1454 - _t1455;
  const double _t1473 = _t1471*_t169*_t188 + _t1472 + _t513*_t876 + _t74*(_hc7[66]*_t173*_t550 + _t188*_t877);
  const double _t1475 = 0.3e1*_t882;
  const double _t1476 = _t1468*_t423;
  const double _t1477 = _hc2[5]*_hc8[10]*_t1474*_t535 + _t1235*_t169*_t879 + _t1235*_t539*_t882 + _t1466*_t423 + _t1467*_t423 + _t1475*_t538 + _t1476*_t203 + _t1476*_t539 + _t170*_t534 + _t170*_t536 + _t170*_t541 + _t170*_t542;
  const double _t1478 = (0.1e1 / 0.2e1)*_t1477;
  const double _t1482 = _t74*(_hc6[10]*_t1481 + _t1242*_t159 - _t128*_t1444);
  const double _t1483 = (0.1e1 / 0.2e1)*_t1240*_t159 + (0.1e1 / 0.2e1)*_t1241*_t159 + (0.1e1 / 0.2e1)*_t128*_t1443 + (0.1e1 / 0.2e1)*_t1482 + (0.1e1 / 0.2e1)*_t187*_t847 - 0.1e1 / 0.2e1*_t664*_t831;
  const double _t1484 = _t1214*_t159 + _t1215*_t159 + _t128*_t1447 + _t128*_t1448 + _t1472 + _t187*_t833 - _t189*(_hc4[42]*_t1481 + _t1216*_t159 - _t128*_t1449 - _t128*_t1450) - _t645*_t831 + _t74*(_hc4[58]*_t1481 + _t1210*_t159 - _t128*_t1452 - _t128*_t1453);
  const double _t1485 = _hc1[0]*(_t1240*_t154 + _t1241*_t154 + 0.2e1*_t1482 + _t287*_t847 + _t660*_t844 - _t664*_t845) + _t130*_t849 + _t160*_t669 + _t219*_t901 + _t296*_t392 + _t300*_t405 + _t82*_t894 + _t85*_t902;
  const double _t1486 = (0.1e1 / 0.2e1)*_t1485;
  const double _t1487 = _t1462 + _t273*_t410;
  const double _t1488 = _hc8[6]*_t640;
  const double _t1489 = _t203*_t913;
  const double _t1490 = _hc8[10]*_t910;
  const double _t1491 = (0.1e1 / 0.2e1)*_hc8[13]*_t127*_t15*_t168 - _t1490;
  const double _t1492 = _t1491*_t205;
  const double _t1493 = -0.1e1 / 0.2e1*_t1468*_t169*_t187 + (0.1e1 / 0.2e1)*_t1488*_t173 + (0.1e1 / 0.2e1)*_t1489 + (0.1e1 / 0.2e1)*_t1492;
  const double _t1495 = -_hc7[56]*_t910 - _hc7[57]*_t456 + (0.1e1 / 0.2e1)*_hc7[66]*_t128*_t15*_t168;
  const double _t1496 = _t1471*_t1494 + _t1472 + _t188*_t917 + _t641*_t876 + _t74*(_hc7[56]*_t1494 + _t1495*_t74);
  const double _t1497 = -_t1476*_t287 + _t1488*_t423 + _t1489*_t77 + _t1492*_t77 + _t170*_t647 + _t170*_t652 + _t170*_t655 - _t170*_t671 + _t204*_t923 + _t206*_t923 - _t649*_t76*_t882 + _t657*_t882 + _t879*_t921 + _t880*_t921 + _t881*(_hc8[10]*_t127*_t169 - _t953);
  const double _t1498 = (0.1e1 / 0.2e1)*_t1497;
  const double _t1502 = _hc6[10]*_t1*_t11*_t116*_t128*_t153 + (0.1e1 / 0.4e1)*_hc6[10]*_t11*_t153*_t339*_t74 + (0.1e1 / 0.4e1)*_hc6[13]*_t11*_t153*_t346*_t722 - 0.1e1 / 0.2e1*_t1444*_t346 - 0.1e1 / 0.2e1*_t1501*_t436 - 0.1e1 / 0.2e1*_t339*_t846 - 0.1e1 / 0.2e1*_t893;
  const double _t1503 = _t1284*_t159 + _t1285*_t159;
  const double _t1504 = -_hc4[39]*_t1501*_t154 + 0.2e1*_hc4[58]*_t1*_t11*_t116*_t128*_t153 - _t1456 + _t1503*_t74 - _t189*(_t1289*_t159 + _t1290*_t159) - _t712*_t831 - _t898;
  const double _t1505 = _hc1[0]*(0.4e1*_hc6[10]*_t1*_t11*_t116*_t128*_t153 + _hc6[10]*_t11*_t153*_t339*_t74 + _hc6[13]*_t11*_t153*_t346*_t722 - _t1310*_t154 - _t436*_t511 - _t732*_t845 - _t845*_t929) + _t160*_t733 + _t296*_t437 + _t345*_t405 + _t347*(_hc6[6]*_t11*_t153*_t722 - _t404) + _t724*_t931 + _t726*_t902 + _t82*_t930;
  const double _t1506 = (0.1e1 / 0.2e1)*_t1505;
  const double _t1507 = _hc8[6]*_t949 - _t127*_t1490 + _t127*_t1491 + _t1351*_t173;
  const double _t1508 = _t1507*_t73;
  const double _t1509 = (0.1e1 / 0.2e1)*_t1475*_t510 + (0.1e1 / 0.2e1)*_t1508 - 0.1e1 / 0.2e1*_t287*_t913 + (0.1e1 / 0.2e1)*_t909;
  const double _t1510 = -_hc7[37]*_t910 - _hc7[38]*_t456 + (0.1e1 / 0.2e1)*_hc7[57]*_t128*_t15*_t168;
  const double _t1511 = _hc7[36]*_t949 + _hc7[37]*_t944 + _t128*_t1495 + _t1339*_t173 - _t1510*_t284 - _t713*_t910;
  const double _t1512 = -_hc7[36]*_t1474*_t510 + 0.4e1*_t1*_t116*_t917 - _t1456 + _t1511*_t74 - _t918;
  const double _t1513 = -_hc2[0]*_t649*_t913 - _hc8[6]*_t287*_t921 + _t117*_t920 + _t1235*_t957 + _t1508*_t77 + _t170*_t730 + _t170*_t736 + _t170*_t738 - _t170*_t743 + 0.4e1*_t292*_t453 + _t359*_t420 - _t453*_t718*_t719 + _t511*_t920 + _t725*_t922;
  const double _t1514 = (0.1e1 / 0.2e1)*_t1513;
  const double _t1521 = _hc6[10]*_t900;
  const double _t1522 = (0.1e1 / 0.2e1)*_hc6[6]*_t159*_t768 + (0.1e1 / 0.2e1)*_t1355*_t159 + (0.1e1 / 0.2e1)*_t1521*_t339 + (0.1e1 / 0.2e1)*_t1521*_t784;
  const double _t1523 = _t128*_t1503 + _t1344*_t159 + _t1345*_t154 + _t1472;
  const double _t1524 = _t1359*_t927;
  const double _t1525 = 0.3e1*_hc1[5]*_hc6[10]*_t154*_t778 + _t130*_t1338*_t436 + _t1355*_t927 + _t1524*_t339 + _t1524*_t784 + _t155*_t777 + _t155*_t779 + _t155*_t782 + _t155*_t785 + _t436*_t726*_t784 + 0.3e1*_t436*_t781 + _t440*_t768;
  const double _t1526 = (0.1e1 / 0.2e1)*_t1525;
  const double _t1527 = _t444*_t498;
  const double _t1528 = _t1385*_t444;
  const double _t1531 = _t127*_t1507;
  const double _t1532 = -0.1e1 / 0.2e1*_hc8[1]*_t1530 + (0.1e1 / 0.2e1)*_t1350*_t913 + (0.1e1 / 0.2e1)*_t1413*_t173 + (0.1e1 / 0.2e1)*_t1531 + (0.1e1 / 0.2e1)*_t788*_t951 - 0.1e1 / 0.2e1*_t792*_t910;
  const double _t1533 = -_hc7[1]*_t1530 - 0.140e3 / 0.27e2*_hc7[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t168*_t768 + _t128*_t1511 + (0.56e2 / 0.9e1)*_t13*_t341*_t947 - _t1456 + (0.28e2 / 0.9e1)*_t168*_t340*_t341 - _t284*(_hc7[2]*_t949 + _hc7[3]*_t944 + _t128*_t1510 + _t1389*_t173 - _t284*(-_hc7[3]*_t910 + (0.1e1 / 0.2e1)*_hc7[38]*_t128*_t15*_t168 - _hc7[4]*_t456) - _t774*_t910) + 0.2e1*_t339*_t917 - _t775*_t910;
  const double _t1534 = _hc2[0]*(-0.280e3 / 0.27e2*_hc8[1]*_t1529 + _t1413*_t169 + 0.2e1*_t1531 + 0.4e1*_t351*_t913 + (0.56e2 / 0.9e1)*_t788*_t948 - _t792*_t952) + _t135*_t957 + _t174*_t794 + _t293*_t955 + _t356*_t923 + _t359*_t460;
  const double _t1535 = (0.1e1 / 0.2e1)*_t1534;
  const double _t1537 = _hc4[39]*_t1536;
  const double _t1538 = -_hc4[42]*_t470 + (0.1e1 / 0.4e1)*_hc4[44]*_t475*_t476;
  const double _t1539 = _t1538*_t189;
  const double _t1540 = -_hc4[58]*_t470 + (0.1e1 / 0.4e1)*_hc4[60]*_t475*_t476;
  const double _t1541 = _t1540*_t74;
  const double _t1544 = -_hc4[12]*_t470 + (0.1e1 / 0.4e1)*_hc4[14]*_t475*_t476;
  const double _t1545 = _hc5[15]*_t478;
  const double _t1546 = (0.7e1 / 0.9e1)*_t1545*_t199;
  const double _t1547 = -_t1546 + (0.7e1 / 0.9e1)*_t197*_t481;
  const double _t1548 = -_hc4[5]*_t1543 + _t1536*_t192 + _t1547 + _t188*_t983 - _t189*((0.1e1 / 0.3e1)*_hc4[9]*_t465*_t66 + _t1538*_t74 - _t1544*_t189 - _t475*_t836) + _t195*_t985 + _t475*_t835 + _t74*(_t1537 - _t1539 + _t1541 - _t475*_t830) - _t837*_t845;
  const double _t1549 = (0.1e1 / 0.3e1)*_hc6[6]*_t465*_t66 - _t470*_t555;
  const double _t1550 = _hc1[0]*(-0.14e2 / 0.9e1*_hc6[1]*_t1542 + (0.2e1 / 0.3e1)*_hc6[6]*_t465*_t66*_t74 + 0.2e1*_t1549*_t74 - _t551*_t988) + _t1458*_t405 + _t155*_t849 - _t219*_t471 + _t82*_t981 + _t85*_t989;
  const double _t1551 = -0.1e1 / 0.2e1*_hc6[1]*_t1543 + (0.1e1 / 0.6e1)*_hc6[6]*_t465*_t66*_t74 + (0.1e1 / 0.2e1)*_t1549*_t74 - 0.1e1 / 0.2e1*_t470*_t551;
  const double _t1552 = (0.1e1 / 0.2e1)*_t1550;
  const double _t1555 = _t507*_t965;
  const double _t1557 = _t505*_t965;
  const double _t1560 = _hc1[0]*_t1559;
  const double _t1561 = _hc1[0]*_t1558;
  const double _t1562 = _t1023*_t979 - _t1027*_t385 + _t273*_t483;
  const double _t1563 = (0.14e2 / 0.9e1)*_hc9[25]*_t196*_t481 - _t1545*_t841;
  const double _t1564 = _t1563*_t28 + _t1563*_t32 + _t1563*_t36;
  const double _t1565 = _t1564 + _t273*_t485;
  const double _t1566 = _t237*_t992 + _t854*_t992 + _t857*_t992;
  const double _t1567 = (0.7e1 / 0.9e1)*_hc9[25]*_t196*_t481 - _t1546;
  const double _t1568 = _t1567*_t28 + _t1567*_t32 + _t1567*_t36;
  const double _t1569 = _t1568 + _t273*_t486;
  const double _t1570 = (0.28e2 / 0.9e1)*_hc9[25]*_t196*_t481 - _t1545*_t200;
  const double _t1571 = _t1570*_t28 + _t1570*_t32 + _t1570*_t36;
  const double _t1572 = _t1571 - _t273*_t479 + _t273*_t996;
  const double _t1575 = -_t1000 + _t1564 + _t999;
  const double _t1576 = -_hc7[56]*_t492 + (0.1e1 / 0.4e1)*_hc7[57]*_t497*_t498;
  const double _t1577 = _t1014*_t188 + _t1547 + _t1576*_t550;
  const double _t1578 = _hc8[6]*_t488;
  const double _t1579 = -_hc2[5]*_t1578*_t205 + _hc8[1]*_hc8[10]*_t205*_t497*_t498 + _hc8[1]*_hc8[6]*_t203*_t497*_t498 + ((_hc8[6]) * (_hc8[6]))*_t205*_t497*_t498 - _t1004*_t879 - _t1004*_t880 - _t1016*_t204 - _t1016*_t206;
  const double _t1580 = -0.1e1 / 0.2e1*_t492*_t879 - 0.1e1 / 0.2e1*_t492*_t880;
  const double _t1581 = (0.1e1 / 0.2e1)*_t1579;
  const double _t1582 = _t242*_t489;
  const double _t1583 = _t183*_t489;
  const double _t1584 = _hc2[0]*_t1559;
  const double _t1585 = _hc2[0]*_t1558;
  const double _t1586 = _t1009*_t979 - _t1016*_t450 + _t273*_t500;
  const double _t1587 = _t465*_t660;
  const double _t1588 = (0.1e1 / 0.6e1)*_hc6[6]*_t128*_t465*_t66 - 0.1e1 / 0.2e1*_hc6[6]*_t719*_t988 - 0.1e1 / 0.2e1*_t470*_t663;
  const double _t1589 = _t128*_t1537 - _t128*_t1539 + _t128*_t1541 + _t1547 + _t187*_t983 - _t475*_t896;
  const double _t1590 = _hc6[6]*_t466;
  const double _t1591 = _hc1[0]*((0.2e1 / 0.3e1)*_hc6[6]*_t128*_t465*_t66 - _t1590*_t719 - _t663*_t988) + _t130*_t989 + _t155*_t902 - _t296*_t471 + _t405*_t437 - _t470*_t660*_t82;
  const double _t1592 = (0.1e1 / 0.2e1)*_t1591;
  const double _t1593 = _t1564 + _t310*_t992 + _t311*_t992 + _t389*_t992 + _t390*_t992 + _t434*_t992 + _t435*_t992;
  const double _t1594 = _t419*_t487;
  const double _t1595 = (0.1e1 / 0.3e1)*_hc8[6]*_t125*_t487 - _t492*_t912;
  const double _t1596 = _t1595*_t73;
  const double _t1597 = (0.1e1 / 0.2e1)*_hc8[6]*_t1003*_t719 + (0.1e1 / 0.2e1)*_t1596;
  const double _t1599 = -_hc7[37]*_t492 + (0.1e1 / 0.4e1)*_hc7[38]*_t497*_t498;
  const double _t1600 = _hc7[36]*_t1598 + _t128*_t1576 - _t1599*_t284 - _t497*_t916;
  const double _t1601 = _t1014*_t187 + _t1547 + _t1600*_t74;
  const double _t1602 = _hc2[0]*_t1578*_t719 - _hc8[1]*_hc8[6]*_t1008*_t187 - _t1003*_t138*_t419 - _t1016*_t292 + _t1040*_t1235 + _t1224*_t489 + _t1596*_t77 + 0.2e1*_t170*_t922 + _t420*_t923;
  const double _t1603 = (0.1e1 / 0.2e1)*_t1602;
  const double _t1604 = _t1540*_t346 + _t1547 + _t339*_t983;
  const double _t1605 = -_hc1[5]*_t1590*_t346 + _hc6[1]*_hc6[10]*_t346*_t475*_t476 + _hc6[1]*_hc6[6]*_t339*_t475*_t476 + ((_hc6[6]) * (_hc6[6]))*_t346*_t475*_t476 - _t1019*_t732 - _t1019*_t929 - _t1027*_t345 - _t1027*_t347;
  const double _t1606 = -0.1e1 / 0.2e1*_t470*_t732 - 0.1e1 / 0.2e1*_t470*_t929;
  const double _t1607 = (0.1e1 / 0.2e1)*_t1605;
  const double _t1608 = _t369*_t467;
  const double _t1609 = _t338*_t467;
  const double _t1610 = _t366*_t992 + _t935*_t992 + _t937*_t992;
  const double _t1615 = -_hc7[3]*_t492 + (0.1e1 / 0.4e1)*_hc7[4]*_t497*_t498;
  const double _t1616 = -_hc7[1]*_t1614 + _t1014*_t339 + _t1042*_t343 + _t128*_t1600 + _t1547 + _t1598*_t340 - _t284*(_hc7[2]*_t1598 + _t128*_t1599 - _t1615*_t284 - _t497*_t946) + _t497*_t945 - _t947*_t952;
  const double _t1617 = _hc2[0]*(-0.14e2 / 0.9e1*_hc8[1]*_t1613 + (0.2e1 / 0.3e1)*_hc8[6]*_t125*_t127*_t487 - _t1003*_t791 + 0.2e1*_t127*_t1595) + _t1040*_t135 + _t1044*_t138 + _t170*_t955 - _t356*_t493 + _t460*_t923;
  const double _t1618 = -0.1e1 / 0.2e1*_hc8[1]*_t1614 + (0.1e1 / 0.6e1)*_hc8[6]*_t125*_t127*_t487 + (0.1e1 / 0.2e1)*_t127*_t1595 - 0.1e1 / 0.2e1*_t492*_t791;
  const double _t1619 = (0.1e1 / 0.2e1)*_t1617;
  const double _t1620 = _t1032*_t766;
  const double _t1621 = _t1032*_t765;
  const double _t1622 = _hc6[1]*_t1048;
  const double _t1626 = _t1622*_t179;
  const double _t1628 = _t1622*_t177;
  const double _t1630 = _hc1[0]*_t1629;
  const double _t1632 = _hc1[0]*_t1631;
  const double _t1633 = _t1058*_t1629;
  const double _t1634 = _t1058*_t1631;
  const double _t1636 = _t1048*_t78;
  const double _t1637 = (0.3e1 / 0.16e2)*_hc6[6]*_t1048*_t11*_t74 - 0.1e1 / 0.4e1*_t1636;
  const double _t1639 = _hc1[0]*((0.3e1 / 0.4e1)*_hc6[6]*_t1048*_t11*_t74 - _t1636) - _hc6[1]*_t1638*_t405 + _t1054*_t82 + (0.3e1 / 0.2e1)*_t155*_t989;
  const double _t1640 = (0.1e1 / 0.2e1)*_t1639;
  const double _t1642 = _hc4[39]*_t1053 - _hc4[42]*_t1641 + _t1538*_t159;
  const double _t1643 = -_hc4[12]*_t1641 + _hc4[9]*_t1053 + _t1544*_t159;
  const double _t1644 = _t1062*_t68;
  const double _t1645 = (0.1e1 / 0.2e1)*_t1644;
  const double _t1646 = -0.1e1 / 0.2e1*_hc9[25]*_t1064*_t397 + _t1645;
  const double _t1647 = (0.1e1 / 0.2e1)*_hc4[9]*_t1057*_t394 - 0.1e1 / 0.2e1*_t1048*_t67 - 0.2e1*_t153*_t66*_t985 + _t1642*_t74 - _t1643*_t189 - _t1646;
  const double _t1648 = _hc9[25]*_t1064*_t397 - _t1644;
  const double _t1649 = _t1648*_t28 + _t1648*_t32 + _t1648*_t36;
  const double _t1650 = _t1070*_t310 + _t1070*_t389 + _t1070*_t390 + _t1649;
  const double _t1651 = -_t1646;
  const double _t1652 = _t1651*_t28 + _t1651*_t32 + _t1651*_t36;
  const double _t1653 = _t1066*_t310 + _t1066*_t389 + _t1066*_t390 + _t1652;
  const double _t1654 = 0.2e1*_hc9[25]*_t1064*_t397 - 0.2e1*_t1644;
  const double _t1655 = _t1654*_t28 + _t1654*_t32 + _t1654*_t36;
  const double _t1656 = 0.4e1*_hc9[25]*_t1064*_t397 - 0.4e1*_t1644;
  const double _t1657 = _t1656*_t28 + _t1656*_t32 + _t1656*_t36;
  const double _t1662 = _t1065*params->omega[11];
  const double _t1665 = _t1063*params->omega[11];
  const double _t1667 = _hc2[0]*_t1666;
  const double _t1668 = _t1080*_t60;
  const double _t1669 = _t1080*_t98;
  const double _t1670 = _hc2[0]*_t1629;
  const double _t1671 = _hc2[0]*_t1631;
  const double _t1672 = _t1087*_t1629;
  const double _t1673 = _t1087*_t1631;
  const double _t1674 = _t1079*_t419;
  const double _t1675 = (0.3e1 / 0.16e2)*_t1674;
  const double _t1676 = -0.3e1 / 0.2e1*_hc8[1]*_t1086*_t419*_t498 + _hc8[1]*_t1666*_t76 + _t1667*_t419;
  const double _t1677 = (0.1e1 / 0.2e1)*_t1676;
  const double _t1679 = _hc7[36]*_t1083 - _hc7[37]*_t1678 + _t1599*_t173;
  const double _t1680 = (0.1e1 / 0.2e1)*_t1064*_t398 - _t1645;
  const double _t1681 = _t1679*_t74 + _t1680;
  const double _t1683 = _hc1[0]*_t1682;
  const double _t1684 = _t1050*_t122;
  const double _t1685 = _t1050*_t145;
  const double _t1686 = _t1049*_t660;
  const double _t1687 = (0.3e1 / 0.16e2)*_t1686;
  const double _t1688 = -0.3e1 / 0.2e1*_hc6[1]*_t1057*_t476*_t660 + _hc6[1]*_t130*_t1682 + _t1683*_t660;
  const double _t1689 = (0.1e1 / 0.2e1)*_t1688;
  const double _t1690 = _t128*_t1642 + _t1680;
  const double _t1691 = _t1070*_t311 + _t1070*_t434 + _t1070*_t435 + _t1649;
  const double _t1692 = _t1066*_t311 + _t1066*_t434 + _t1066*_t435 + _t1652;
  const double _t1698 = _hc8[1]*_t1078;
  const double _t1699 = _t1698*_t336;
  const double _t1700 = _t1698*_t335;
  const double _t1701 = _t1078*_t132;
  const double _t1702 = (0.3e1 / 0.16e2)*_hc8[6]*_t1078*_t127*_t15 - 0.1e1 / 0.4e1*_t1701;
  const double _t1704 = _hc2[0]*((0.3e1 / 0.4e1)*_hc8[6]*_t1078*_t127*_t15 - _t1701) - _hc8[1]*_t1703*_t460 + (0.3e1 / 0.2e1)*_t1044*_t170 + _t1084*_t135;
  const double _t1705 = (0.1e1 / 0.2e1)*_t1704;
  const double _t1706 = _hc7[2]*_t1083 - _hc7[3]*_t1678 + _t1615*_t173;
  const double _t1707 = (0.1e1 / 0.2e1)*_hc7[2]*_t1086*_t455 - 0.2e1*_t1042*_t125*_t168 - 0.1e1 / 0.2e1*_t1078*_t126 + _t128*_t1679 - _t1646 - _t1706*_t284;
  const double _t1710 = _hc6[1]*_t11;
  const double _t1711 = _t1709*_t1710;
  const double _t1712 = (0.15e2 / 0.32e2)*_t1711;
  const double _t1714 = _t1710*_t1713;
  const double _t1715 = _hc1[0]*_t1714;
  const double _t1717 = _t163/pow(_t6, 0.7e1 / 0.2e1);
  const double _t1719 = -0.15e2 / 0.16e2*_hc9[25]*_t1718*_t480 + (0.15e2 / 0.16e2)*_t1717;
  const double _t1720 = (0.9e1 / 0.16e2)*_hc4[9]*_t1716*_t476 + (0.1e1 / 0.2e1)*_t11*_t153*_t1643 - _t1638*_t985 - _t1713*_t477 - _t1719;
  const double _t1721 = (0.15e2 / 0.8e1)*_t1717;
  const double _t1722 = (0.15e2 / 0.8e1)*_hc9[25]*_t1718*_t480 - _t1721;
  const double _t1723 = _t1722*_t28 + _t1722*_t32 + _t1722*_t36;
  const double _t1724 = -_t1719;
  const double _t1725 = _t1724*_t28 + _t1724*_t32 + _t1724*_t36;
  const double _t1726 = (0.15e2 / 0.4e1)*_t1717;
  const double _t1727 = (0.15e2 / 0.4e1)*_hc9[25]*_t1718*_t480 - _t1726;
  const double _t1728 = _t1727*_t28 + _t1727*_t32 + _t1727*_t36;
  const double _t1729 = (0.15e2 / 0.2e1)*_t1717;
  const double _t1730 = (0.15e2 / 0.2e1)*_hc9[25]*_t1718*_t480 - _t1729;
  const double _t1731 = 0.15e2*_t1717;
  const double _t1733 = _hc8[1]*_t15;
  const double _t1734 = _t1732*_t1733;
  const double _t1735 = (0.15e2 / 0.32e2)*_t1734;
  const double _t1737 = _t1733*_t1736;
  const double _t1738 = _hc2[0]*_t1737;
  const double _t1740 = (0.9e1 / 0.16e2)*_hc7[2]*_t1739*_t498 - _t1042*_t1703 + (0.1e1 / 0.2e1)*_t15*_t168*_t1706 - _t1719 - _t1736*_t499;

  const double zk = _t3*(_hc0[0]*_t28 + _hc0[0]*_t32 + _hc0[0]*_t36 + _t20*params->omega[0] + _t21*params->omega[1] + _t24*params->omega[2] + _t27*params->omega[3] + _t38*_t39 + _t38*_t40 + _t38*_t41 + _t38*_t42 + _t44*_t45 + _t46*_t47 + _t46*_t48 + _t51*_t52 + _t51*_t53 + _t51*_t54 + _t51*_t55 + params->omega[18]*(1.0*pow(na, 1.0833333333333333) + 1.0*pow(nb, 1.0833333333333333)));
  const double dF_dna = _t100*_t99 + _t101*_t102 + _t101*_t103 + _t104*_t105 + _t108*_t52 + _t108*_t53 + _t108*_t54 + _t108*_t55 + _t109*_t110 + _t112*_t58 + _t113*_t93 + _t114*_t115 + _t119 + _t28*_t75 + _t32*_t75 + _t36*_t75 + _t39*_t87 + _t40*_t87 + _t41*_t87 + _t42*_t87 + _t44*na + _t45*_t84 + _t47*_t88 + _t48*_t88 + _t56*_t57 + _t58*_t59 + _t60*_t61 + _t62*_t63 + _t64*pow(na, 0.083333333333333259) + _t89*_t90 + _t91*_t92 + _t93*_t94 + _t95*_t96 + _t95*_t97;
  const double dF_dnb = _t100*_t146 + _t102*_t147 + _t103*_t147 + _t105*_t148 + _t106*_t90 + _t110*_t151 + _t112*_t121 + _t113*_t143 + _t115*_t152 + _t119 + _t120*_t57 + _t121*_t59 + _t122*_t61 + _t123*_t63 + _t129*_t28 + _t129*_t32 + _t129*_t36 + _t137*_t45 + _t140*_t39 + _t140*_t40 + _t140*_t41 + _t140*_t42 + _t141*_t47 + _t141*_t48 + _t142*_t92 + _t143*_t94 + _t144*_t96 + _t144*_t97 + _t150*_t52 + _t150*_t53 + _t150*_t54 + _t150*_t55 + _t44*nb + _t64*pow(nb, 0.083333333333333259);
  const double dF_dgaa = _t156*_t39 + _t156*_t40 + _t156*_t41 + _t156*_t42 + _t157*_t158 + _t161*_t47 + _t161*_t48 + _t166*_t28 + _t166*_t32 + _t166*_t36;
  const double dF_dgab = _t167*_t28 + _t167*_t32 + _t167*_t36;
  const double dF_dgbb = _t157*_t172 + _t171*_t39 + _t171*_t40 + _t171*_t41 + _t171*_t42 + _t175*_t47 + _t175*_t48 + _t176*_t28 + _t176*_t32 + _t176*_t36;
  const double d2F_dna2 = _t102*_t245 + _t103*_t245 - _t107*_t252 - _t107*_t253 - _t107*_t254 - _t107*_t255 + 0.3e1*_t108*_t109 + (0.7e1 / 0.3e1)*_t108*_t114 + (0.8e1 / 0.3e1)*_t108*_t270 - _t109*_t250 + _t113*_t272 + _t177*_t178 + _t177*_t230 + _t179*_t180 + _t179*_t267 + _t181*_t182 + _t181*_t269 + _t183*_t184 + _t183*_t236 + _t185*pow(na, -0.91666666666666674) + _t202*_t28 + _t202*_t32 + _t202*_t36 + _t221*_t45 + _t224*_t39 + _t224*_t40 + _t224*_t41 + _t224*_t42 + _t225*_t47 + _t225*_t48 + _t226*_t227 + _t228*_t86 + _t231*_t93 + _t232*_t93 + _t233*_t96 + _t233*_t97 + _t234*_t235 + _t235*_t271 + _t237*_t75 + _t238*_t239 + _t238*_t240 + _t241*_t86 + _t242*_t244 + _t246*_t248 - _t257*_t258 - 0.16e2 / 0.3e1*_t261 - 0.14e2 / 0.3e1*_t264 + _t265*_t266 + _t283 + _t84*_t89;
  const double d2F_dna_dnb = _t101*_t312 + _t101*_t313 + _t106*_t227 - _t107*_t319 - _t107*_t320 - _t107*_t321 - _t107*_t322 + (0.7e1 / 0.6e1)*_t108*_t152 + _t109*_t329 + (0.7e1 / 0.6e1)*_t114*_t150 + _t129*_t310 + _t137*na + _t139*_t305 + _t139*_t314 + _t143*_t234 + _t143*_t271 + _t144*_t231 + _t144*_t232 + _t147*_t239 + _t147*_t240 - _t149*_t319 - _t149*_t320 - _t149*_t321 - _t149*_t322 + _t151*_t330 - _t235*_t323 - 0.8e1 / 0.3e1*_t261 - 0.7e1 / 0.3e1*_t264 + _t270*_t331 - _t274 - _t275 - _t276 - _t277 + _t28*_t286 + _t282 + _t286*_t32 + _t286*_t36 + _t298*_t45 + _t302*_t39 + _t302*_t40 + _t302*_t41 + _t302*_t42 + _t303*_t47 + _t303*_t48 + _t304*_t89 + _t306*_t86 + _t307*_t93 + _t308*_t95 + _t309*_t95 + _t311*_t75 + _t315*_t86 - _t316*_t317 - _t317*_t318 - _t323*_t324 - 0.8e1 / 0.3e1*_t326 - 0.7e1 / 0.3e1*_t328 + _t332*_t333 + _t334*_t93 + _t84*nb;
  const double d2F_dnb2 = _t102*_t370 + _t103*_t370 + _t106*_t137 + _t113*_t374 + _t129*_t366 + _t139*_t364 + _t139*_t368 + _t143*_t308 + _t143*_t309 - _t149*_t252 - _t149*_t253 - _t149*_t254 - _t149*_t255 + 0.3e1*_t150*_t151 + (0.7e1 / 0.3e1)*_t150*_t152 + (0.8e1 / 0.3e1)*_t150*_t332 - _t151*_t250 + _t178*_t335 + _t180*_t336 + _t182*_t337 + _t184*_t338 + _t185*pow(nb, -0.91666666666666674) + _t230*_t335 + _t236*_t338 + _t244*_t369 + _t248*_t371 - _t258*_t372 + _t266*_t373 + _t267*_t336 + _t269*_t337 + _t28*_t344 + _t283 + _t304*_t363 + _t307*_t324 + _t312*_t367 + _t313*_t367 + _t32*_t344 + _t324*_t334 - 0.16e2 / 0.3e1*_t326 - 0.14e2 / 0.3e1*_t328 + _t344*_t36 + _t358*_t45 + _t361*_t39 + _t361*_t40 + _t361*_t41 + _t361*_t42 + _t362*_t47 + _t362*_t48 + _t365*_t96 + _t365*_t97;
  const double d2F_dna_dgaa = _hc1[0]*_t382*_t387 + _hc1[0]*_t384*_t388 + _t166*_t310 + _t166*_t389 + _t166*_t390 + _t28*_t402 + _t32*_t402 + _t36*_t402 + _t375*_t378 + _t375*_t380 + _t375*_t386 + _t381*_t382 + _t383*_t384 + _t39*_t393 + _t393*_t40 + _t393*_t41 + _t393*_t42 + _t407*_t45 + _t408*_t47 + _t408*_t48;
  const double d2F_dna_dgab = _t167*_t310 + _t167*_t389 + _t167*_t390 + _t411;
  const double d2F_dna_dgbb = _t170*_t413 + _t170*_t414 + _t170*_t415 + _t170*_t416 + _t172*_t412 + _t172*_t417 + _t172*_t418 + _t176*_t310 + _t176*_t389 + _t176*_t390 + _t28*_t422 + _t32*_t422 + _t36*_t422 + _t39*_t421 + _t40*_t421 + _t41*_t421 + _t42*_t421 + _t425*_t45 + _t426*_t47 + _t426*_t48;
  const double d2F_dnb_dgaa = _t155*_t428 + _t155*_t429 + _t155*_t430 + _t155*_t431 + _t158*_t427 + _t158*_t432 + _t158*_t433 + _t166*_t311 + _t166*_t434 + _t166*_t435 + _t28*_t439 + _t32*_t439 + _t36*_t439 + _t39*_t438 + _t40*_t438 + _t41*_t438 + _t42*_t438 + _t442*_t45 + _t443*_t47 + _t443*_t48;
  const double d2F_dnb_dgab = _t167*_t311 + _t167*_t434 + _t167*_t435 + _t411;
  const double d2F_dnb_dgbb = _hc2[0]*_t387*_t448 + _hc2[0]*_t388*_t449 + _t176*_t311 + _t176*_t434 + _t176*_t435 + _t28*_t458 + _t32*_t458 + _t36*_t458 + _t381*_t448 + _t383*_t449 + _t39*_t454 + _t40*_t454 + _t41*_t454 + _t42*_t454 + _t444*_t446 + _t444*_t447 + _t444*_t451 + _t45*_t462 + _t463*_t47 + _t463*_t48;
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t27*_t474*_t475*_t476*params->omega[8] + _t27*_t483*params->omega[11] + (0.1e1 / 0.4e1)*_t31*_t474*_t475*_t476*params->omega[9] + _t31*_t483*params->omega[12] + (0.1e1 / 0.4e1)*_t35*_t474*_t475*_t476*params->omega[10] + _t35*_t483*params->omega[13] - _t40*_t468 - _t41*_t468 - _t42*_t468 - _t464*_t467 - _t47*_t473 - _t471*_t472 - _t473*_t48;
  const double d2F_dgaa_dgab = _t28*_t485 + _t32*_t485 + _t36*_t485;
  const double d2F_dgaa_dgbb = _t28*_t486 + _t32*_t486 + _t36*_t486;
  const double d2F_dgab2 = _hc9[25]*_t27*_t480*_t481*params->omega[11] + _hc9[25]*_t31*_t480*_t481*params->omega[12] + _hc9[25]*_t35*_t480*_t481*params->omega[13] - _t28*_t479 - _t32*_t479 - _t36*_t479;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t27*_t480*_t481*params->omega[11] + (0.1e1 / 0.2e1)*_hc9[25]*_t31*_t480*_t481*params->omega[12] + (0.1e1 / 0.2e1)*_hc9[25]*_t35*_t480*_t481*params->omega[13] - _t28*_t484 - _t32*_t484 - _t36*_t484;
  const double d2F_dgbb2 = (0.1e1 / 0.4e1)*_t27*_t496*_t497*_t498*params->omega[8] + _t27*_t500*params->omega[11] + (0.1e1 / 0.4e1)*_t31*_t496*_t497*_t498*params->omega[9] + _t31*_t500*params->omega[12] + (0.1e1 / 0.4e1)*_t35*_t496*_t497*_t498*params->omega[10] + _t35*_t500*params->omega[13] - _t40*_t490 - _t41*_t490 - _t42*_t490 - _t464*_t489 - _t47*_t495 - _t48*_t495 - _t493*_t494;
  const double d3F_dna3 = -_t102*_t583 - _t103*_t583 + (0.9e1 / 0.4e1)*_t108*_t265 + (0.7e1 / 0.12e2)*_t108*_t633 - _t11*_t504 - _t11*_t584 - _t113*_t622 + _t157*_t562 - _t183*_t621 + _t202*_t569 + _t202*_t571 + _t202*_t595 + _t221*_t567 + _t223*_t599 + _t231*_t590 + _t232*_t590 + _t234*_t594 + _t239*_t602 + _t240*_t602 + _t270*_t617 + _t271*_t594 + _t28*_t533 + _t32*_t533 + _t333*_t632 + _t36*_t533 + _t39*_t565 + _t40*_t565 + _t41*_t565 + _t42*_t565 + _t47*_t566 + _t48*_t566 + _t501*_t75 - _t502*_t503 - _t502*_t620 - _t505*_t506 - _t505*_t627 - _t507*_t508 - _t507*_t586 - _t509*pow(na, -1.9166666666666667) + _t53*_t613 + _t54*_t613 + _t55*_t613 + 0.7e1*_t573 + 0.8e1*_t575 + 0.9e1*_t576 + 0.10e2*_t578 - _t579*_t580 - _t581*_t582 - _t585*_t96 - _t585*_t97 + _t587*_t588 + _t587*_t589 + _t591*_t91 + _t593*_t86 + _t596*_t597 + _t596*_t598 + _t601*_t75 + _t604*_t86 - _t605*_t607 - _t605*_t608 - _t605*_t609 - _t605*_t610 + _t611*_t612 + 0.21e2*_t615 + 0.27e2*_t618 + 0.30e2*_t619 - _t623*_t624 - _t625*_t626 - _t628*_t629 - _t630*_t631 + _t639 + 0.3e1*_t84;
  const double d3F_dna2_dnb = -_t107*_t689 - _t109*_t676 - _t114*_t701 + _t129*_t273 + _t129*_t687 + _t137 + _t139*_t679 + _t139*_t688 + _t144*_t588 + _t144*_t589 + _t147*_t597 + _t147*_t598 + (0.3e1 / 0.4e1)*_t150*_t265 + (0.4e1 / 0.9e1)*_t150*_t632 + (0.7e1 / 0.36e2)*_t150*_t633 + _t157*_t670 - _t179*_t702 - _t181*_t703 - _t183*_t699 + _t202*_t311 + _t202*_t434 + _t202*_t435 + _t221*nb + _t223*_t306 + _t223*_t315 + _t226*_t678 + _t228*_t301 + _t233*_t308 + _t233*_t309 + _t235*_t684 + _t237*_t286 + _t238*_t685 + _t238*_t686 + _t241*_t301 + _t245*_t312 + _t245*_t313 - _t265*_t704 - _t270*_t700 + _t272*_t307 + _t272*_t334 + _t28*_t646 + _t298*_t89 + _t32*_t646 + _t324*_t577 + _t332*_t692 + _t36*_t646 + _t39*_t674 + _t40*_t674 + _t41*_t674 + _t42*_t674 + _t47*_t675 + _t48*_t675 + _t52*_t690 + _t53*_t690 + _t53*_t697 + _t54*_t690 + _t54*_t697 + _t55*_t690 + _t55*_t697 - 0.14e2 / 0.3e1*_t573 - 0.16e2 / 0.3e1*_t575 - 0.20e2 / 0.3e1*_t578 - _t606*_t698 + _t607*_t614 + _t608*_t614 + _t609*_t614 + _t610*_t614 + _t611*_t696 + 0.3e1*_t677 + _t680*_t93 + _t681*_t93 + (0.7e1 / 0.3e1)*_t682 + (0.8e1 / 0.3e1)*_t683 + 0.7e1*_t691 + 0.9e1*_t693 + 0.10e2*_t695 + _t709;
  const double d3F_dna_dnb2 = _t101*_t752 + _t101*_t753 + _t106*_t298 + (0.3e1 / 0.4e1)*_t108*_t373 + (0.4e1 / 0.9e1)*_t108*_t762 + (0.7e1 / 0.36e2)*_t108*_t763 + _t143*_t680 + _t143*_t681 - _t149*_t705 - _t151*_t676 + _t157*_t734 + _t231*_t365 + _t232*_t365 + _t234*_t374 + _t235*_t577 + _t239*_t370 + _t240*_t370 + _t270*_t692 + _t271*_t374 + _t273*_t75 + _t28*_t715 + _t280*_t611 + _t286*_t366 + _t301*_t364 + _t301*_t368 + _t305*_t360 + _t310*_t344 + _t314*_t360 + _t32*_t715 + _t324*_t684 - _t325*_t707 - _t327*_t708 + _t332*_t760 - _t336*_t702 - _t337*_t703 - _t338*_t699 + _t344*_t389 + _t344*_t390 + _t358*na + _t36*_t715 + _t363*_t678 + _t367*_t685 + _t367*_t686 - _t372*_t706 - _t373*_t704 + _t39*_t745 + _t40*_t745 + _t41*_t745 + _t42*_t745 + _t47*_t746 + _t48*_t746 + _t52*_t759 + _t53*_t758 + _t53*_t759 + _t54*_t758 + _t54*_t759 + _t55*_t758 + _t55*_t759 + (0.7e1 / 0.3e1)*_t573 + (0.8e1 / 0.3e1)*_t575 + 0.3e1*_t576 + _t612*_t761 + 0.7e1*_t615 + 0.9e1*_t618 + 0.10e2*_t619 - 0.14e2 / 0.3e1*_t682 - 0.16e2 / 0.3e1*_t683 + 0.14e2*_t691 + 0.20e2*_t695 + _t709 - 0.20e2 / 0.3e1*_t747 + _t749*_t86 + _t75*_t755 + _t750*_t95 + _t751*_t95 + _t757*_t86 + _t84;
  const double d3F_dnb3 = -_t102*_t807 - _t103*_t807 - _t113*_t825 + _t129*_t501 + _t129*_t817 + 0.3e1*_t137 + _t139*_t812 + _t139*_t819 - _t149*_t820 - _t149*_t821 - _t149*_t822 - _t149*_t823 - _t15*_t504 - _t15*_t584 + (0.9e1 / 0.4e1)*_t150*_t373 + (0.7e1 / 0.12e2)*_t150*_t763 + _t157*_t795 + _t28*_t776 + _t307*_t813 + _t308*_t810 + _t309*_t810 + _t312*_t818 + _t313*_t818 + _t32*_t776 + _t331*_t762 + _t332*_t617 + _t334*_t813 - _t338*_t621 + _t344*_t802 + _t344*_t804 + _t344*_t814 + _t358*_t801 + _t36*_t776 + _t360*_t811 + _t360*_t816 + _t39*_t799 + _t40*_t799 + _t41*_t799 + _t42*_t799 + _t47*_t800 + _t48*_t800 - _t503*_t764 - _t506*_t765 - _t508*_t766 - _t509*pow(nb, -1.9166666666666667) + _t52*_t824 + _t53*_t824 + _t54*_t824 + _t55*_t824 - _t580*_t805 - _t582*_t806 - _t586*_t766 - _t620*_t764 - _t623*_t826 - _t625*_t827 - _t627*_t765 - _t628*_t828 - _t631*_t829 + _t639 + 0.9e1*_t677 + 0.7e1*_t682 + 0.8e1*_t683 + 0.21e2*_t691 + 0.27e2*_t693 + 0.30e2*_t695 + 0.10e2*_t747 + _t750*_t809 + _t751*_t809 + _t752*_t815 + _t753*_t815 - _t808*_t96 - _t808*_t97;
  const double d3F_dna2_dgaa = _hc1[0]*_t864*_t870 + _hc1[0]*_t866*_t871 + _t157*_t850 + _t166*_t687 + _t166*_t858 + _t228*_t392 + _t237*_t402 + _t238*_t859 + _t241*_t392 + _t28*_t843 + _t32*_t843 + _t36*_t843 + _t375*_t862 + _t375*_t869 + _t39*_t852 + _t40*_t852 + _t402*_t854 + _t402*_t857 + _t406*_t856 + _t406*_t860 + _t407*_t89 + _t41*_t852 + _t42*_t852 + _t47*_t853 + _t48*_t853 + _t855*_t93 + _t863*_t864 + _t865*_t866 + _t872;
  const double d3F_dna2_dgab = _t167*_t687 + _t167*_t858 + _t237*_t410 + _t410*_t854 + _t410*_t857 + _t875;
  const double d3F_dna2_dgbb = _t157*_t883 + _t170*_t183*_t863 + _t170*_t242*_t865 + (0.3e1 / 0.16e2)*_t170*_t592 + (0.85e2 / 0.576e3)*_t170*_t603 + _t172*_t888 + _t172*_t890 + _t176*_t687 + _t176*_t858 + _t237*_t422 + _t28*_t878 + _t305*_t420 + _t314*_t420 + _t32*_t878 + _t36*_t878 + _t39*_t885 + _t40*_t885 + _t41*_t885 + _t42*_t885 + _t420*_t887 + _t420*_t889 + _t422*_t854 + _t422*_t857 + _t424*_t856 + _t424*_t860 + _t425*_t89 + _t47*_t886 + _t48*_t886 + _t891;
  const double d3F_dna_dnb_dgaa = _t144*_t855 + _t147*_t859 + _t157*_t903 + _t177*_t383*_t892 + _t179*_t381*_t892 + _t28*_t899 + _t306*_t392 + _t310*_t439 + _t311*_t402 + _t315*_t392 + _t32*_t899 + _t36*_t899 + _t378*_t892 + _t380*_t892 + _t389*_t439 + _t39*_t895 + _t390*_t439 + _t40*_t895 + _t402*_t434 + _t402*_t435 + _t406*_t432 + _t406*_t433 + _t407*nb + _t41*_t895 + _t417*_t441 + _t418*_t441 + _t42*_t895 + _t442*na + _t47*_t904 + _t48*_t904;
  const double d3F_dna_dnb_dgab = _t310*_t410 + _t311*_t410 + _t389*_t410 + _t390*_t410 + _t410*_t434 + _t410*_t435 + _t874;
  const double d3F_dna_dnb_dgbb = _t101*_t907 + _t157*_t924 + _t28*_t919 + _t305*_t453 + _t310*_t458 + _t311*_t422 + _t314*_t453 + _t32*_t919 + _t335*_t383*_t905 + _t336*_t381*_t905 + _t36*_t919 + _t389*_t458 + _t39*_t915 + _t390*_t458 + _t40*_t915 + _t41*_t915 + _t417*_t461 + _t418*_t461 + _t42*_t915 + _t422*_t434 + _t422*_t435 + _t424*_t432 + _t424*_t433 + _t425*nb + _t446*_t905 + _t447*_t905 + _t462*na + _t47*_t925 + _t48*_t925 + _t906*_t95;
  const double d3F_dnb2_dgaa = _t106*_t442 + _t155*_t338*_t863 + _t155*_t369*_t865 + (0.3e1 / 0.16e2)*_t155*_t748 + (0.85e2 / 0.576e3)*_t155*_t756 + _t157*_t928 + _t158*_t941 + _t158*_t943 + _t166*_t755 + _t166*_t938 + _t28*_t926 + _t306*_t437 + _t315*_t437 + _t32*_t926 + _t36*_t926 + _t366*_t439 + _t39*_t933 + _t40*_t933 + _t41*_t933 + _t42*_t933 + _t437*_t940 + _t437*_t942 + _t439*_t935 + _t439*_t937 + _t441*_t936 + _t441*_t939 + _t47*_t934 + _t48*_t934 + _t872;
  const double d3F_dnb2_dgab = _t167*_t755 + _t167*_t938 + _t366*_t410 + _t410*_t935 + _t410*_t937 + _t875;
  const double d3F_dnb2_dgbb = _hc2[0]*_t870*_t961 + _hc2[0]*_t871*_t962 + _t106*_t462 + _t143*_t906 + _t157*_t956 + _t176*_t755 + _t176*_t938 + _t28*_t950 + _t32*_t950 + _t36*_t950 + _t364*_t453 + _t366*_t458 + _t367*_t907 + _t368*_t453 + _t39*_t958 + _t40*_t958 + _t41*_t958 + _t42*_t958 + _t444*_t960 + _t444*_t964 + _t458*_t935 + _t458*_t937 + _t461*_t936 + _t461*_t939 + _t47*_t959 + _t48*_t959 + _t863*_t961 + _t865*_t962 + _t891;
  const double d3F_dna_dgaa2 = _t157*_t990 + _t28*_t987 + _t310*_t483 + _t32*_t987 + _t36*_t987 - 0.1e1 / 0.2e1*_t386*_t965 + _t389*_t483 + _t39*_t982 + _t390*_t483 + _t40*_t982 + _t41*_t982 + _t42*_t982 + _t47*_t991 + _t48*_t991 + _t502*_t975*_t978 + _t505*_t978*_t979 - _t965*_t967 - _t965*_t968 - _t969*_t970 - _t970*_t974 - _t971*_t972 - _t972*_t976 + _t973*_t977*_t978;
  const double d3F_dna_dgaa_dgab = _t310*_t485 + _t389*_t485 + _t390*_t485 + _t993;
  const double d3F_dna_dgaa_dgbb = _t310*_t486 + _t389*_t486 + _t390*_t486 + _t994;
  const double d3F_dna_dgab2 = -_t310*_t479 + _t310*_t996 - _t389*_t479 + _t389*_t996 - _t390*_t479 + _t390*_t996 + _t998;
  const double d3F_dna_dgab_dgbb = -_t1000*na - _t1001*_t479 + _t1001*_t996 - _t1002*_t479 + _t1002*_t996 + _t993 + _t999*na;
  const double d3F_dna_dgbb2 = -_t1004*_t1005 - _t1006*_t1010 - _t1006*_t969 - _t1007*_t1011 - _t1007*_t971 + (0.1e1 / 0.2e1)*_t1009*_t412 + _t1009*_t60*_t973 + _t1009*_t975*_t98 - _t1012*_t464 - _t1013*_t40 - _t1013*_t41 - _t1013*_t42 + _t1015*_t28 + _t1015*_t32 + _t1015*_t36 + _t1017*_t157 + _t1018*_t47 + _t1018*_t48 - 0.17e2 / 0.96e2*_t104*_t489 + _t310*_t500 + _t389*_t500 + _t390*_t500 - 0.3e1 / 0.16e2*_t489*_t91;
  const double d3F_dnb_dgaa2 = -_t1019*_t1020 - _t1021*_t969 - _t1021*_t974 - _t1022*_t971 - _t1022*_t976 + _t1023*_t122*_t973 + _t1023*_t145*_t975 + (0.1e1 / 0.2e1)*_t1023*_t427 - _t1024*_t464 - _t1025*_t40 - _t1025*_t41 - _t1025*_t42 + _t1026*_t28 + _t1026*_t32 + _t1026*_t36 + _t1028*_t157 + _t1029*_t47 + _t1029*_t48 - 0.3e1 / 0.16e2*_t142*_t467 - 0.17e2 / 0.96e2*_t148*_t467 + _t311*_t483 + _t434*_t483 + _t435*_t483;
  const double d3F_dnb_dgaa_dgab = _t311*_t485 + _t434*_t485 + _t435*_t485 + _t993;
  const double d3F_dnb_dgaa_dgbb = _t311*_t486 + _t434*_t486 + _t435*_t486 + _t994;
  const double d3F_dnb_dgab2 = -_t311*_t479 + _t311*_t996 - _t434*_t479 + _t434*_t996 - _t435*_t479 + _t435*_t996 + _t998;
  const double d3F_dnb_dgab_dgbb = -_t1000*nb - _t1030*_t479 + _t1030*_t996 - _t1031*_t479 + _t1031*_t996 + _t993 + _t999*nb;
  const double d3F_dnb_dgbb2 = -_t1010*_t1035 - _t1011*_t1036 - _t1032*_t1033 - _t1032*_t1034 - 0.1e1 / 0.2e1*_t1032*_t451 - _t1035*_t969 - _t1036*_t971 + _t1037*_t1038*_t973 + _t1038*_t764*_t975 + _t1038*_t765*_t979 + _t1041*_t39 + _t1041*_t40 + _t1041*_t41 + _t1041*_t42 + _t1043*_t28 + _t1043*_t32 + _t1043*_t36 + _t1045*_t157 + _t1046*_t47 + _t1046*_t48 + _t311*_t500 + _t434*_t500 + _t435*_t500;
  const double d3F_dgaa3 = _t1047*_t1050 + _t1051*_t40 + _t1051*_t41 + _t1051*_t42 + _t1054*_t472 + _t1055*_t47 + _t1055*_t48 - _t1056*_t1059 - _t1060*_t47 - _t1060*_t48 + _t1067*_t28 + _t1067*_t32 + _t1067*_t36;
  const double d3F_dgaa2_dgab = _t1071;
  const double d3F_dgaa2_dgbb = _t1072;
  const double d3F_dgaa_dgab2 = _t1075*_t28 + _t1075*_t32 + _t1075*_t36;
  const double d3F_dgaa_dgab_dgbb = _t1071;
  const double d3F_dgaa_dgbb2 = _t1072;
  const double d3F_dgab3 = _t1076*_t28 + _t1076*_t32 + _t1076*_t36 - _t1077*_t28 - _t1077*_t32 - _t1077*_t36;
  const double d3F_dgab2_dgbb = _t1073*_t28 + _t1073*_t32 + _t1073*_t36 - _t1074*_t28 - _t1074*_t32 - _t1074*_t36;
  const double d3F_dgab_dgbb2 = _t1068*_t28 + _t1068*_t32 + _t1068*_t36 - _t1069*_t28 - _t1069*_t32 - _t1069*_t36;
  const double d3F_dgbb3 = _t1047*_t1080 - _t1056*_t1088 + _t1081*_t40 + _t1081*_t41 + _t1081*_t42 + _t1084*_t494 + _t1085*_t47 + _t1085*_t48 - _t1089*_t47 - _t1089*_t48 + _t1091*_t28 + _t1091*_t32 + _t1091*_t36;
  const double d4F_dna4 = _t102*_t1176 + _t103*_t1176 + (0.17e2 / 0.6e1)*_t104*_t564 - 0.35e2 / 0.54e2*_t108*_t1195 - 0.32e2 / 0.27e2*_t108*_t1196 + _t1092*_t202 + _t1093*_t1094 + _t1093*_t1164 + _t1093*_t1197 + _t1095*_t476 + _t1096*_t66 + _t1097*_t1098 + _t1097*_t1203 + _t1099*pow(na, -2.916666666666667) + _t11*_t1202 + _t1121*_t28 + _t1121*_t32 + _t1121*_t36 + _t1151*_t157 + _t1152*_t39 + _t1152*_t40 + _t1152*_t41 + _t1152*_t42 + _t1153*_t47 + _t1153*_t48 + _t1154*_t533*na + 0.9e1*_t1156 - 0.595e3 / 0.864e3*_t1157*_t86 - 0.55e2 / 0.54e2*_t1158*_t75 - _t1159*_t239 - _t1159*_t240 - _t1160*_t234 - _t1160*_t271 - _t1161*_t231 - _t1161*_t232 - 0.3e1 / 0.4e1*_t1162*_t86 + (0.7e1 / 0.3e1)*_t1163 + _t1165*_t235 + _t1166*_t1167 + _t1166*_t562*params->omega[9] + (0.16e2 / 0.3e1)*_t1168 + _t1169*_t183*_t202 + _t1169*_t533*_t60 + _t1170*_t96 + _t1170*_t97 + (0.40e2 / 0.3e1)*_t1171 + _t1172*_t66 + _t1173*_t597 + _t1173*_t598 + _t1174*_t1175 + _t1177/pow(na, 0.31e2 / 0.12e2) - 0.160e3*_t1179 - 0.144e3*_t1180 - 0.128e3*_t1181 - 0.112e3*_t1182 - _t1183*_t611 - _t1184*_t53 - _t1184*_t54 - _t1184*_t55 + _t1185*_t630 + 0.7e1*_t1186 + 0.27e2*_t1187 - 0.80e2 / 0.3e1*_t1188*_t605 + 0.40e2*_t1189 + 0.84e2*_t1191 + 0.96e2*_t1192 + 0.108e3*_t1193 + 0.120e3*_t1194 + (0.35e2 / 0.27e2)*_t1198 + _t1199*_t476 + _t1200*_t66 + (0.64e2 / 0.27e2)*_t1201 + _t1208 + (0.55e2 / 0.6e1)*_t202*_t600 + 0.6e1*_t221 + (0.85e2 / 0.48e2)*_t223*_t603 + _t226*_t562*params->omega[10] + _t235*_t562*params->omega[8] - 0.80e2*_t257 - 0.64e2*_t260 - 0.56e2*_t263 - 0.18e2*_t265*_t605 - 0.72e2*_t316 - _t330*_t630 + (0.22e2 / 0.3e1)*_t533*_t99 + 0.3e1*_t564*_t91 + _t588*_t594 + _t589*_t594 + _t591*_t592 - 0.32e2 / 0.3e1*_t605*_t632 + _t632*_t760 - _t633*_t701;
  const double d4F_dna3_dnb = -0.9e1 / 0.2e1*_t1156 - 0.595e3 / 0.3456e4*_t1157*_t139 + _t1161*_t323 - 0.3e1 / 0.16e2*_t1162*_t139 - 0.7e1 / 0.6e1*_t1163 + _t1165*_t144 + _t1167*_t147 - 0.8e1 / 0.3e1*_t1168 - 0.20e2 / 0.3e1*_t1171 - 0.120e3*_t1179 - 0.108e3*_t1180 - 0.96e2*_t1181 - 0.84e2*_t1182 + (0.7e1 / 0.2e1)*_t1186 + (0.27e2 / 0.2e1)*_t1187 - _t1188*_t698 + 0.20e2*_t1189 + 0.42e2*_t1191 + 0.48e2*_t1192 + 0.54e2*_t1193 + 0.60e2*_t1194 - 0.35e2 / 0.216e3*_t1195*_t150 - 0.8e1 / 0.27e2*_t1196*_t150 + (0.35e2 / 0.108e3)*_t1198 + (0.16e2 / 0.27e2)*_t1201 + _t1217*_t28 + _t1217*_t32 + _t1217*_t36 + _t1247*_t157 + _t1249*_t39 + _t1249*_t40 + _t1249*_t41 + _t1249*_t42 + _t1250*_t47 + _t1250*_t48 + _t1251*_t670 + _t1252 + _t1253 + _t1254 + _t1255 - _t1256*_t129 + _t1257*_t587 + _t1258*_t670 + _t1259*_t673 + _t1260*_t596 + _t1261*_t670 - _t1262*_t611 - _t1263*_t53 - _t1263*_t54 - _t1263*_t55 - 0.40e2*_t1264 - 0.36e2*_t1265 - 0.32e2*_t1266 - 0.28e2*_t1267 - _t1268*_t52 - _t1268*_t53 - _t1268*_t54 - _t1268*_t55 - _t1269*_t706 - _t1270*_t624 - _t1271*_t626 - _t1272*_t605 - _t1273*_t629 - _t1274*_t605 + _t1275*_t630 + _t1283 - 0.3e1 / 0.8e1*_t150*_t630 + _t286*_t601 + _t301*_t593 + _t301*_t604 + _t306*_t564 - _t307*_t622 - _t308*_t585 - _t309*_t585 + _t311*_t533 - _t312*_t583 - _t313*_t583 + _t315*_t564 - _t334*_t622 + _t427*_t562 + _t432*_t562 + _t433*_t562 + _t434*_t533 + _t435*_t533 + _t569*_t646 + _t571*_t646 + _t590*_t680 + _t590*_t681 + _t594*_t684 + _t595*_t646 + _t599*_t673 + _t602*_t685 + _t602*_t686 - _t605*_t624 + _t632*_t692 - _t820 - _t821 - _t822 - _t823;
  const double d4F_dna2_dnb2 = -_t107*_t1327 - _t107*_t1328 - _t107*_t1329 + _t109*_t634 + (0.3e1 / 0.2e1)*_t1156 + (0.7e1 / 0.18e2)*_t1163 + (0.8e1 / 0.9e1)*_t1168 + (0.20e2 / 0.9e1)*_t1171 - 0.80e2*_t1179 - 0.72e2*_t1180 - 0.64e2*_t1181 - 0.56e2*_t1182 + _t1188*_t1337 + 0.32e2*_t1190*_t332 + _t1190*_t607 + _t1190*_t608 + _t1190*_t609 + _t1190*_t610 + _t1207 + _t1257*_t143 + _t1260*_t367 - _t1262*_t761 - 0.80e2*_t1264 - 0.64e2*_t1266 - 0.56e2*_t1267 - 0.40e2 / 0.9e1*_t1269*_t149 - 0.3e1*_t1270*_t265 - 0.16e2 / 0.9e1*_t1271*_t179 + _t1272*_t614 - 0.7e1 / 0.9e1*_t1273*_t181 + _t1274*_t614 + 0.32e2*_t1276*_t270 + 0.28e2*_t1277 + 0.28e2*_t1278 + 0.36e2*_t1279 + 0.36e2*_t1280 + 0.40e2*_t1281 + 0.40e2*_t1282 + _t1292*_t28 + _t1292*_t32 + _t1292*_t36 + _t1313*_t157 + _t1315*_t39 + _t1315*_t40 + _t1315*_t41 + _t1315*_t42 + _t1316*_t47 + _t1316*_t48 + _t1317*_t734 + _t1318*_t670 + (0.3e1 / 0.2e1)*_t1319 + _t1320*_t93 + (0.7e1 / 0.18e2)*_t1321 + (0.8e1 / 0.9e1)*_t1322 + _t1323*_t238 + (0.20e2 / 0.9e1)*_t1324 - _t1325*_t1326 - _t1325*_t611 - _t1327*_t149 - _t1328*_t149 - _t1329*_t149 + 0.14e2*_t1330 + 0.16e2*_t1331 + 0.20e2*_t1332 + _t1333*_t1337 - 0.40e2 / 0.9e1*_t1333*_t605 - 0.16e2 / 0.9e1*_t1334 - 0.7e1 / 0.9e1*_t1335 + (0.7e1 / 0.6e1)*_t1336 + _t151*_t634 + _t151*_t824 + _t202*_t273 + _t202*_t755 + _t202*_t938 + _t221 + _t223*_t749 + _t223*_t757 + _t228*_t744 + _t233*_t750 + _t233*_t751 + _t237*_t715 + _t241*_t744 + _t245*_t752 + _t245*_t753 + (0.40e2 / 0.3e1)*_t257 + (0.32e2 / 0.3e1)*_t260 + (0.28e2 / 0.3e1)*_t263 + _t273*_t344 + (0.32e2 / 0.3e1)*_t325 + (0.28e2 / 0.3e1)*_t327 + _t344*_t687 + _t344*_t858 + _t358 + _t360*_t679 + _t360*_t688 + _t364*_t673 + _t365*_t588 + _t365*_t589 + _t366*_t646 + _t368*_t673 + _t370*_t597 + _t370*_t598 + (0.40e2 / 0.3e1)*_t372 - 0.3e1*_t373*_t605 - _t52*_t616 - _t53*_t616 - _t54*_t616 - _t55*_t616 + _t614*_t624 + (0.8e1 / 0.3e1)*_t614*_t762 + _t614*_t826 + _t646*_t935 + _t646*_t937 + _t670*_t936 + _t670*_t939 + _t715*_t854 + _t715*_t857 + _t734*_t856 + _t734*_t860;
  const double d4F_dna_dnb3 = _t101*_t1373 - 0.35e2 / 0.216e3*_t108*_t1378 - 0.8e1 / 0.27e2*_t108*_t1380 - 0.3e1 / 0.8e1*_t108*_t829 - 0.40e2*_t1179 - 0.36e2*_t1180 - 0.32e2*_t1181 - 0.28e2*_t1182 - _t1252 - _t1253 - _t1254 - _t1255 - _t1262*_t1326 - 0.120e3*_t1264 - 0.108e3*_t1265 - 0.96e2*_t1266 - 0.84e2*_t1267 - _t1270*_t826 - _t1271*_t827 - _t1273*_t828 + _t1275*_t829 + _t1283 - 0.9e1 / 0.2e1*_t1319 + _t1320*_t809 - 0.7e1 / 0.6e1*_t1321 - 0.8e1 / 0.3e1*_t1322 + _t1323*_t815 - 0.20e2 / 0.3e1*_t1324 + 0.42e2*_t1330 + 0.48e2*_t1331 + 0.60e2*_t1332 - _t1333*_t698 - 0.8e1 / 0.3e1*_t1334 - 0.7e1 / 0.6e1*_t1335 + (0.7e1 / 0.2e1)*_t1336 + _t1346*_t28 + _t1346*_t32 + _t1346*_t36 + _t1362*_t157 + _t1363*_t39 + _t1363*_t40 + _t1363*_t41 + _t1363*_t42 + _t1364*_t47 + _t1364*_t48 + _t1365*_t734 - 0.595e3 / 0.3456e4*_t1366*_t86 - _t1368*_t75 - 0.3e1 / 0.16e2*_t1369*_t86 + _t1370*_t734 + _t1371*_t95 + _t1372*_t734 - _t1374*_t53 - _t1374*_t54 - _t1374*_t55 - _t1375*_t53 - _t1375*_t54 - _t1375*_t55 + 0.20e2*_t1376 + 0.54e2*_t1377 - _t1379*_t706 + (0.16e2 / 0.27e2)*_t1381 + _t1382*_t323 + (0.27e2 / 0.2e1)*_t1383 + (0.35e2 / 0.108e3)*_t1384 - _t231*_t808 - _t232*_t808 - _t234*_t825 - _t239*_t807 - _t240*_t807 - _t271*_t825 + _t286*_t817 + _t301*_t812 + _t301*_t819 + _t305*_t798 + _t310*_t776 + _t314*_t798 + _t389*_t776 + _t390*_t776 + _t412*_t795 + _t417*_t795 + _t418*_t795 - _t605*_t826 - _t611*_t636 + _t680*_t810 + _t681*_t810 + _t684*_t813 + _t685*_t818 + _t686*_t818 + _t692*_t762 + _t715*_t802 + _t715*_t804 + _t715*_t814 + _t744*_t811 + _t744*_t816 + _t820 + _t821 + _t822 + _t823;
  const double d4F_dnb4 = _t102*_t1425 + _t103*_t1425 + _t1092*_t344 + _t1094*_t1385 + _t1095*_t498 + _t1096*_t125 + _t1098*_t1386 + _t1099*pow(nb, -2.916666666666667) + _t1154*_t776*nb + _t1164*_t1385 + _t1169*_t122*_t776 + _t1169*_t338*_t344 + _t1172*_t125 + _t1175*_t1424 + _t1177/pow(nb, 0.31e2 / 0.12e2) - _t1183*_t1326 + _t1185*_t829 + _t1197*_t1385 + _t1199*_t498 + _t1200*_t125 + _t1202*_t15 + _t1203*_t1386 + _t1208 - 0.160e3*_t1264 - 0.144e3*_t1265 - 0.128e3*_t1266 - 0.112e3*_t1267 - 0.18e2*_t1270*_t373 - 0.32e2 / 0.3e1*_t1271*_t336 - 0.55e2 / 0.54e2*_t129*_t1367 + 0.9e1*_t1319 + (0.7e1 / 0.3e1)*_t1321 + (0.16e2 / 0.3e1)*_t1322 + (0.40e2 / 0.3e1)*_t1324 + 0.84e2*_t1330 + 0.96e2*_t1331 + 0.120e3*_t1332 + 0.7e1*_t1336 - 0.595e3 / 0.864e3*_t1366*_t139 - 0.3e1 / 0.4e1*_t1369*_t139 + _t1371*_t324 + _t1373*_t1421 + 0.40e2*_t1376 + 0.108e3*_t1377 - 0.35e2 / 0.54e2*_t1378*_t150 - 0.80e2 / 0.3e1*_t1379*_t149 - 0.32e2 / 0.27e2*_t1380*_t150 + (0.64e2 / 0.27e2)*_t1381 - _t1382*_t308 - _t1382*_t309 + 0.27e2*_t1383 + (0.35e2 / 0.27e2)*_t1384 + _t1393*_t28 + _t1393*_t32 + _t1393*_t36 + _t1416*_t157 + _t1417*_t39 + _t1417*_t40 + _t1417*_t41 + _t1417*_t42 + _t1418*_t47 + _t1418*_t48 - _t1419*_t312 - _t1419*_t313 + 0.3e1*_t142*_t798 - _t1420*_t307 - _t1420*_t334 + _t1421*_t795*params->omega[9] + _t1422*_t96 + _t1422*_t97 + _t1423*_t752 + _t1423*_t753 - _t1426*_t53 - _t1426*_t54 - _t1426*_t55 + (0.22e2 / 0.3e1)*_t146*_t776 + (0.17e2 / 0.6e1)*_t148*_t798 - _t262*_t337*_t708 - 0.72e2*_t318 + _t324*_t795*params->omega[8] - 0.64e2*_t325 - 0.56e2*_t327 - _t329*_t829 + (0.55e2 / 0.6e1)*_t344*_t754 + 0.6e1*_t358 + (0.9e1 / 0.4e1)*_t360*_t748 + (0.85e2 / 0.48e2)*_t360*_t756 + _t363*_t795*params->omega[10] - 0.80e2*_t372 + _t750*_t813 + _t751*_t813 + _t760*_t762;
  const double d4F_dna3_dgaa = -_hc1[0]*_t1430*_t1433 - _hc1[0]*_t1432*_t1434 - _t1097*_t1428*_t375 + _t1251*_t850 - _t1256*_t166 + _t1258*_t850 + _t1259*_t851 + _t1261*_t850 - _t1427*_t375/pow(na, 0.35e2 / 0.12e2) - _t1429*_t1430 - _t1431*_t1432 - _t1435*_t166 + _t1436*_t402 + _t1437*_t406 + _t1438*_t406 + _t1439*_t851 + _t1440*_t851 + _t1446*_t39 + _t1446*_t40 + _t1446*_t41 + _t1446*_t42 + _t1457*_t28 + _t1457*_t32 + _t1457*_t36 + _t1459*_t157 + _t1460*_t47 + _t1460*_t48 + _t392*_t593 + _t392*_t604 + _t402*_t501 + _t402*_t601 + 0.3e1*_t407 + _t569*_t843 + _t571*_t843 + _t590*_t855 + _t595*_t843 + _t599*_t851 + _t602*_t859;
  const double d4F_dna3_dgab = -_t1256*_t167 - _t1435*_t167 + _t1436*_t410 + _t1463 + _t410*_t601 + _t569*_t873 + _t571*_t873 + _t595*_t873;
  const double d4F_dna3_dgbb = -_t11*_t1429*_t170 - 0.595e3 / 0.6912e4*_t1157*_t170 - 0.3e1 / 0.32e2*_t1162*_t170 + _t1251*_t883 - _t1256*_t176 + _t1258*_t883 + _t1259*_t884 + _t1261*_t883 - _t1431*_t170*_t581 - _t1435*_t176 + _t1436*_t422 + _t1437*_t424 + _t1438*_t424 + _t1439*_t884 + _t1440*_t884 + _t1464*_t183*_t420 + _t1465*_t242*_t420 + _t1470*_t39 + _t1470*_t40 + _t1470*_t41 + _t1470*_t42 + _t1473*_t28 + _t1473*_t32 + _t1473*_t36 + _t1477*_t157 + _t1478*_t47 + _t1478*_t48 - _t172*_t583*params->omega[9] - _t172*_t585*params->omega[8] + (0.9e1 / 0.16e2)*_t420*_t592 + (0.85e2 / 0.192e3)*_t420*_t603 + _t422*_t501 + _t422*_t601 + 0.3e1*_t425 + _t569*_t878 + _t571*_t878 + _t595*_t878 + _t599*_t884;
  const double d4F_dna2_dnb_dgaa = _t1317*_t903 + _t1479*_t894 + _t1480*_t894 + _t1483*_t39 + _t1483*_t40 + _t1483*_t41 + _t1483*_t42 + _t1484*_t28 + _t1484*_t32 + _t1484*_t36 + _t1485*_t157 + _t1486*_t47 + _t1486*_t48 + _t228*_t894 + _t237*_t899 + _t241*_t894 + _t273*_t439 + _t306*_t851 + _t311*_t843 + _t315*_t851 + _t427*_t850 + _t432*_t850 + _t433*_t850 + _t434*_t843 + _t435*_t843 + _t439*_t687 + _t439*_t858 + _t441*_t888 + _t441*_t890 + _t442 + _t505*_t863*_t892 + _t507*_t865*_t892 + _t851*_t940 + _t851*_t942 + _t854*_t899 + _t856*_t903 + _t857*_t899 + _t860*_t903 + _t862*_t892 + _t869*_t892;
  const double d4F_dna2_dnb_dgab = _t1487 + _t237*_t873 + _t311*_t873 + _t410*_t687 + _t410*_t858 + _t434*_t873 + _t435*_t873 + _t854*_t873 + _t857*_t873;
  const double d4F_dna2_dnb_dgbb = _t1317*_t924 + _t1479*_t914 + _t1480*_t914 + _t1493*_t39 + _t1493*_t40 + _t1493*_t41 + _t1493*_t42 + _t1496*_t28 + _t1496*_t32 + _t1496*_t36 + _t1497*_t157 + _t1498*_t47 + _t1498*_t48 + _t228*_t914 + _t233*_t906 + _t237*_t919 + _t241*_t914 + _t245*_t907 + _t273*_t458 + _t306*_t884 + _t311*_t878 + _t315*_t884 + _t427*_t883 + _t432*_t883 + _t433*_t883 + _t434*_t878 + _t435*_t878 + _t453*_t679 + _t453*_t688 + _t458*_t687 + _t458*_t858 + _t461*_t888 + _t461*_t890 + _t462 + _t854*_t919 + _t856*_t924 + _t857*_t919 + _t860*_t924 + _t884*_t940 + _t884*_t942;
  const double d4F_dna_dnb2_dgaa = _t1318*_t903 + _t1499*_t894 + _t1500*_t894 + _t1502*_t39 + _t1502*_t40 + _t1502*_t41 + _t1502*_t42 + _t1504*_t28 + _t1504*_t32 + _t1504*_t36 + _t1505*_t157 + _t1506*_t47 + _t1506*_t48 + _t273*_t402 + _t305*_t932 + _t310*_t926 + _t314*_t932 + _t364*_t894 + _t365*_t855 + _t366*_t899 + _t368*_t894 + _t370*_t859 + _t389*_t926 + _t390*_t926 + _t392*_t749 + _t392*_t757 + _t402*_t755 + _t402*_t938 + _t406*_t941 + _t406*_t943 + _t407 + _t412*_t928 + _t417*_t928 + _t418*_t928 + _t887*_t932 + _t889*_t932 + _t899*_t935 + _t899*_t937 + _t903*_t936 + _t903*_t939;
  const double d4F_dna_dnb2_dgab = _t1487 + _t310*_t873 + _t366*_t873 + _t389*_t873 + _t390*_t873 + _t410*_t755 + _t410*_t938 + _t873*_t935 + _t873*_t937;
  const double d4F_dna_dnb2_dgbb = _t1318*_t924 + _t1499*_t914 + _t1500*_t914 + _t1509*_t39 + _t1509*_t40 + _t1509*_t41 + _t1509*_t42 + _t1512*_t28 + _t1512*_t32 + _t1512*_t36 + _t1513*_t157 + _t1514*_t47 + _t1514*_t48 + _t273*_t422 + _t305*_t957 + _t310*_t950 + _t314*_t957 + _t364*_t914 + _t366*_t919 + _t368*_t914 + _t389*_t950 + _t390*_t950 + _t412*_t956 + _t417*_t956 + _t418*_t956 + _t422*_t755 + _t422*_t938 + _t424*_t941 + _t424*_t943 + _t425 + _t765*_t863*_t905 + _t766*_t865*_t905 + _t887*_t957 + _t889*_t957 + _t905*_t960 + _t905*_t964 + _t919*_t935 + _t919*_t937 + _t924*_t936 + _t924*_t939;
  const double d4F_dnb3_dgaa = _t1365*_t928 - 0.595e3 / 0.6912e4*_t1366*_t155 - _t1368*_t166 - 0.3e1 / 0.32e2*_t1369*_t155 + _t1370*_t928 + _t1372*_t928 - _t1429*_t15*_t155 - _t1431*_t155*_t806 + _t1464*_t338*_t437 + _t1465*_t369*_t437 - _t1515*_t166 + _t1516*_t439 + _t1517*_t441 + _t1518*_t441 + _t1519*_t932 + _t1520*_t932 + _t1522*_t39 + _t1522*_t40 + _t1522*_t41 + _t1522*_t42 + _t1523*_t28 + _t1523*_t32 + _t1523*_t36 + _t1525*_t157 + _t1526*_t47 + _t1526*_t48 - _t158*_t807*params->omega[9] - _t158*_t808*params->omega[8] + (0.9e1 / 0.16e2)*_t437*_t748 + (0.85e2 / 0.192e3)*_t437*_t756 + _t439*_t501 + _t439*_t817 + 0.3e1*_t442 + _t802*_t926 + _t804*_t926 + _t811*_t932 + _t814*_t926 + _t816*_t932;
  const double d4F_dnb3_dgab = -_t1368*_t167 + _t1463 - _t1515*_t167 + _t1516*_t410 + _t410*_t817 + _t802*_t873 + _t804*_t873 + _t814*_t873;
  const double d4F_dnb3_dgbb = -_hc2[0]*_t1433*_t1527 - _hc2[0]*_t1434*_t1528 + _t1365*_t956 - _t1368*_t176 + _t1370*_t956 + _t1372*_t956 - _t1386*_t1428*_t444 - _t1427*_t444/pow(nb, 0.35e2 / 0.12e2) - _t1429*_t1527 - _t1431*_t1528 - _t1515*_t176 + _t1516*_t458 + _t1517*_t461 + _t1518*_t461 + _t1519*_t957 + _t1520*_t957 + _t1532*_t39 + _t1532*_t40 + _t1532*_t41 + _t1532*_t42 + _t1533*_t28 + _t1533*_t32 + _t1533*_t36 + _t1534*_t157 + _t1535*_t47 + _t1535*_t48 + _t453*_t812 + _t453*_t819 + _t458*_t501 + _t458*_t817 + 0.3e1*_t462 + _t802*_t950 + _t804*_t950 + _t810*_t906 + _t811*_t957 + _t814*_t950 + _t816*_t957 + _t818*_t907;
  const double d4F_dna2_dgaa2 = _t1097*_t1559*_t978 + _t1317*_t990 - _t1428*_t502*_t965 + _t1479*_t981 + _t1480*_t981 + _t1548*_t28 + _t1548*_t32 + _t1548*_t36 + _t1550*_t157 + _t1551*_t39 + _t1551*_t40 + _t1551*_t41 + _t1551*_t42 + _t1552*_t47 + _t1552*_t48 - _t1553*_t867*_t965 - _t1554*_t1555 - _t1555*_t1560 - _t1556*_t1557 - _t1557*_t1561 + _t1558*_t978/(na * na * na) + _t1562 + _t228*_t981 + _t237*_t987 + _t241*_t981 + _t483*_t687 + _t483*_t858 + _t854*_t987 + _t856*_t990 + _t857*_t987 + _t860*_t990;
  const double d4F_dna2_dgaa_dgab = _t1565 + _t1566 + _t485*_t687 + _t485*_t858;
  const double d4F_dna2_dgaa_dgbb = _t1569 + _t237*_t986 + _t486*_t687 + _t486*_t858 + _t854*_t986 + _t857*_t986;
  const double d4F_dna2_dgab2 = _t1572 + _t237*_t997 - _t479*_t687 - _t479*_t858 + _t687*_t996 + _t854*_t997 + _t857*_t997 + _t858*_t996;
  const double d4F_dna2_dgab_dgbb = _t1566 - _t1573*_t479 + _t1573*_t996 - _t1574*_t479 + _t1574*_t996 + _t1575;
  const double d4F_dna2_dgbb2 = _t1009*_t1558*_t183 + _t1009*_t1559*_t242 - _t1012*_t413 - _t1012*_t414 - _t1012*_t415 - _t1012*_t416 + _t1015*_t237 + _t1015*_t854 + _t1015*_t857 + _t1017*_t1317 + _t1017*_t856 + _t1017*_t860 - _t1554*_t1582 - _t1556*_t1583 + _t157*_t1579 + _t1577*_t28 + _t1577*_t32 + _t1577*_t36 + _t1580*_t39 + _t1580*_t40 + _t1580*_t41 + _t1580*_t42 + _t1581*_t47 + _t1581*_t48 - _t1582*_t1584 - _t1583*_t1585 + _t1586 - 0.3e1 / 0.32e2*_t489*_t592 - 0.85e2 / 0.1152e4*_t489*_t603 + _t500*_t687 + _t500*_t858;
  const double d4F_dna_dnb_dgaa2 = _t1026*_t310 + _t1026*_t389 + _t1026*_t390 + _t1028*_t412 + _t1028*_t417 + _t1028*_t418 + _t157*_t1591 - _t1587*_t177*_t971 - _t1587*_t179*_t969 - _t1587*_t967 - _t1587*_t968 + _t1588*_t39 + _t1588*_t40 + _t1588*_t41 + _t1588*_t42 + _t1589*_t28 + _t1589*_t32 + _t1589*_t36 + _t1592*_t47 + _t1592*_t48 + _t306*_t981 + _t311*_t987 + _t315*_t981 + _t427*_t990 + _t432*_t990 + _t433*_t990 + _t434*_t987 + _t435*_t987 + _t940*_t981 + _t942*_t981;
  const double d4F_dna_dnb_dgaa_dgab = _t1593;
  const double d4F_dna_dnb_dgaa_dgbb = _t1568 + _t310*_t986 + _t311*_t986 + _t389*_t986 + _t390*_t986 + _t434*_t986 + _t435*_t986;
  const double d4F_dna_dnb_dgab2 = _t1571 + _t310*_t997 + _t311*_t997 + _t389*_t997 + _t390*_t997 + _t434*_t997 + _t435*_t997;
  const double d4F_dna_dnb_dgab_dgbb = _t1593;
  const double d4F_dna_dnb_dgbb2 = _t1015*_t311 + _t1015*_t434 + _t1015*_t435 + _t1017*_t427 + _t1017*_t432 + _t1017*_t433 - _t1033*_t1594 - _t1034*_t1594 + _t1040*_t305 + _t1040*_t314 + _t1040*_t887 + _t1040*_t889 + _t1043*_t310 + _t1043*_t389 + _t1043*_t390 + _t1045*_t412 + _t1045*_t417 + _t1045*_t418 + _t157*_t1602 - _t1594*_t335*_t971 - _t1594*_t336*_t969 + _t1597*_t39 + _t1597*_t40 + _t1597*_t41 + _t1597*_t42 + _t1601*_t28 + _t1601*_t32 + _t1601*_t36 + _t1603*_t47 + _t1603*_t48;
  const double d4F_dnb2_dgaa2 = _t1023*_t1558*_t338 + _t1023*_t1559*_t369 - _t1024*_t428 - _t1024*_t429 - _t1024*_t430 - _t1024*_t431 + _t1026*_t366 + _t1026*_t935 + _t1026*_t937 + _t1028*_t1318 + _t1028*_t936 + _t1028*_t939 - _t1554*_t1608 - _t1556*_t1609 - _t1560*_t1608 - _t1561*_t1609 + _t1562 + _t157*_t1605 + _t1604*_t28 + _t1604*_t32 + _t1604*_t36 + _t1606*_t39 + _t1606*_t40 + _t1606*_t41 + _t1606*_t42 + _t1607*_t47 + _t1607*_t48 - 0.3e1 / 0.32e2*_t467*_t748 - 0.85e2 / 0.1152e4*_t467*_t756 + _t483*_t755 + _t483*_t938;
  const double d4F_dnb2_dgaa_dgab = _t1565 + _t1610 + _t485*_t755 + _t485*_t938;
  const double d4F_dnb2_dgaa_dgbb = _t1569 + _t366*_t986 + _t486*_t755 + _t486*_t938 + _t935*_t986 + _t937*_t986;
  const double d4F_dnb2_dgab2 = _t1572 + _t366*_t997 - _t479*_t755 - _t479*_t938 + _t755*_t996 + _t935*_t997 + _t937*_t997 + _t938*_t996;
  const double d4F_dnb2_dgab_dgbb = _t1575 + _t1610 - _t1611*_t479 + _t1611*_t996 - _t1612*_t479 + _t1612*_t996;
  const double d4F_dnb2_dgbb2 = -_t1032*_t1428*_t764 - _t1032*_t1553*_t963 + _t1038*_t1386*_t1559 + _t1038*_t1558/(nb * nb * nb) + _t1040*_t1499 + _t1040*_t1500 + _t1040*_t364 + _t1040*_t368 + _t1043*_t366 + _t1043*_t935 + _t1043*_t937 + _t1045*_t1318 + _t1045*_t936 + _t1045*_t939 - _t1554*_t1620 - _t1556*_t1621 + _t157*_t1617 - _t1584*_t1620 - _t1585*_t1621 + _t1586 + _t1616*_t28 + _t1616*_t32 + _t1616*_t36 + _t1618*_t39 + _t1618*_t40 + _t1618*_t41 + _t1618*_t42 + _t1619*_t47 + _t1619*_t48 + _t500*_t755 + _t500*_t938;
  const double d4F_dna_dgaa3 = -_t1058*_t1635*_t505 + _t1067*_t310 + _t1067*_t389 + _t1067*_t390 + _t157*_t1639 + _t1622*_t1623*_t376 + _t1622*_t1624*_t181 + (0.3e1 / 0.4e1)*_t1622*_t386 + _t1625*_t1626 + _t1626*_t1630 + _t1627*_t1628 + _t1628*_t1632 - _t1633*_t977 - _t1634*_t502 + _t1637*_t39 + _t1637*_t40 + _t1637*_t41 + _t1637*_t42 + _t1640*_t47 + _t1640*_t48 + _t1647*_t28 + _t1647*_t32 + _t1647*_t36;
  const double d4F_dna_dgaa2_dgab = _t1650;
  const double d4F_dna_dgaa2_dgbb = _t1653;
  const double d4F_dna_dgaa_dgab2 = _t1075*_t310 + _t1075*_t389 + _t1075*_t390 + _t1655;
  const double d4F_dna_dgaa_dgab_dgbb = _t1650;
  const double d4F_dna_dgaa_dgbb2 = _t1653;
  const double d4F_dna_dgab3 = _t1063*_t569 + _t1063*_t571 + _t1063*_t595 - _t1065*_t569 - _t1065*_t571 - _t1065*_t595 + _t1657;
  const double d4F_dna_dgab2_dgbb = _t1063*_t1658 + _t1063*_t1659 + _t1063*_t1660 - _t1065*_t1658 - _t1065*_t1659 - _t1065*_t1660 + _t1655;
  const double d4F_dna_dgab_dgbb2 = _t1063*_t1661 - _t1065*_t1661 + _t1073*_t1664 - _t1074*_t1664 + _t1649 - _t1662*_t1663 + _t1663*_t1665;
  const double d4F_dna_dgbb3 = _t1005*_t1667 + (0.17e2 / 0.64e2)*_t104*_t1080 + _t1047*_t1674 + (0.9e1 / 0.32e2)*_t1080*_t91 - 0.3e1 / 0.4e1*_t1088*_t412 + _t1091*_t310 + _t1091*_t389 + _t1091*_t390 + _t157*_t1676 + _t1625*_t1668 + _t1627*_t1669 + _t1668*_t1670 + _t1669*_t1671 - _t1672*_t498*_t60 - _t1673*_t498*_t98 + _t1675*_t40 + _t1675*_t41 + _t1675*_t42 + _t1677*_t47 + _t1677*_t48 + _t1681*_t28 + _t1681*_t32 + _t1681*_t36;
  const double d4F_dnb_dgaa3 = _t1020*_t1683 + _t1047*_t1686 + (0.9e1 / 0.32e2)*_t1050*_t142 + (0.17e2 / 0.64e2)*_t1050*_t148 - 0.3e1 / 0.4e1*_t1059*_t427 + _t1067*_t311 + _t1067*_t434 + _t1067*_t435 - _t122*_t1633*_t476 - _t145*_t1634*_t476 + _t157*_t1688 + _t1625*_t1684 + _t1627*_t1685 + _t1630*_t1684 + _t1632*_t1685 + _t1687*_t40 + _t1687*_t41 + _t1687*_t42 + _t1689*_t47 + _t1689*_t48 + _t1690*_t28 + _t1690*_t32 + _t1690*_t36;
  const double d4F_dnb_dgaa2_dgab = _t1691;
  const double d4F_dnb_dgaa2_dgbb = _t1692;
  const double d4F_dnb_dgaa_dgab2 = _t1075*_t311 + _t1075*_t434 + _t1075*_t435 + _t1655;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1691;
  const double d4F_dnb_dgaa_dgbb2 = _t1692;
  const double d4F_dnb_dgab3 = _t1063*_t802 + _t1063*_t804 + _t1063*_t814 - _t1065*_t802 - _t1065*_t804 - _t1065*_t814 + _t1657;
  const double d4F_dnb_dgab2_dgbb = _t1063*_t1693 + _t1063*_t1694 - _t1065*_t1693 - _t1065*_t1694 + _t1655 - _t1662*_t809 + _t1665*_t809;
  const double d4F_dnb_dgab_dgbb2 = _t1063*_t1695 - _t1065*_t1695 + _t1073*_t1697 - _t1074*_t1697 + _t1649 - _t1662*_t1696 + _t1665*_t1696;
  const double d4F_dnb_dgbb3 = -_t1037*_t1672 - _t1087*_t1635*_t765 + _t1091*_t311 + _t1091*_t434 + _t1091*_t435 + _t157*_t1704 + _t1623*_t1698*_t445 + _t1624*_t1698*_t337 + _t1625*_t1699 + _t1627*_t1700 + _t1670*_t1699 + _t1671*_t1700 - _t1673*_t764 + (0.3e1 / 0.4e1)*_t1698*_t451 + _t1702*_t39 + _t1702*_t40 + _t1702*_t41 + _t1702*_t42 + _t1705*_t47 + _t1705*_t48 + _t1707*_t28 + _t1707*_t32 + _t1707*_t36;
  const double d4F_dgaa4 = -_t1708*_t1711 - _t1712*_t40 - _t1712*_t41 - _t1712*_t42 - _t1714*_t472 - _t1715*_t47 - _t1715*_t48 + (0.15e2 / 0.16e2)*_t1716*_t27*_t474*_t476*params->omega[8] + (0.15e2 / 0.16e2)*_t1716*_t31*_t474*_t476*params->omega[9] + (0.15e2 / 0.16e2)*_t1716*_t35*_t474*_t476*params->omega[10] + _t1720*_t27*params->omega[11] + _t1720*_t31*params->omega[12] + _t1720*_t35*params->omega[13];
  const double d4F_dgaa3_dgab = _t1723;
  const double d4F_dgaa3_dgbb = _t1725;
  const double d4F_dgaa2_dgab2 = _t1728;
  const double d4F_dgaa2_dgab_dgbb = _t1723;
  const double d4F_dgaa2_dgbb2 = _t1725;
  const double d4F_dgaa_dgab3 = _t1730*_t28 + _t1730*_t32 + _t1730*_t36;
  const double d4F_dgaa_dgab2_dgbb = _t1728;
  const double d4F_dgaa_dgab_dgbb2 = _t1723;
  const double d4F_dgaa_dgbb3 = _t1725;
  const double d4F_dgab4 = 0.15e2*_hc9[25]*_t1718*_t27*_t480*params->omega[11] + 0.15e2*_hc9[25]*_t1718*_t31*_t480*params->omega[12] + 0.15e2*_hc9[25]*_t1718*_t35*_t480*params->omega[13] - _t1731*_t28 - _t1731*_t32 - _t1731*_t36;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc9[25]*_t1718*_t27*_t480*params->omega[11] + (0.15e2 / 0.2e1)*_hc9[25]*_t1718*_t31*_t480*params->omega[12] + (0.15e2 / 0.2e1)*_hc9[25]*_t1718*_t35*_t480*params->omega[13] - _t1729*_t28 - _t1729*_t32 - _t1729*_t36;
  const double d4F_dgab2_dgbb2 = (0.15e2 / 0.4e1)*_hc9[25]*_t1718*_t27*_t480*params->omega[11] + (0.15e2 / 0.4e1)*_hc9[25]*_t1718*_t31*_t480*params->omega[12] + (0.15e2 / 0.4e1)*_hc9[25]*_t1718*_t35*_t480*params->omega[13] - _t1726*_t28 - _t1726*_t32 - _t1726*_t36;
  const double d4F_dgab_dgbb3 = (0.15e2 / 0.8e1)*_hc9[25]*_t1718*_t27*_t480*params->omega[11] + (0.15e2 / 0.8e1)*_hc9[25]*_t1718*_t31*_t480*params->omega[12] + (0.15e2 / 0.8e1)*_hc9[25]*_t1718*_t35*_t480*params->omega[13] - _t1721*_t28 - _t1721*_t32 - _t1721*_t36;
  const double d4F_dgbb4 = -_t1708*_t1734 - _t1735*_t40 - _t1735*_t41 - _t1735*_t42 - _t1737*_t494 - _t1738*_t47 - _t1738*_t48 + (0.15e2 / 0.16e2)*_t1739*_t27*_t496*_t498*params->omega[8] + (0.15e2 / 0.16e2)*_t1739*_t31*_t496*_t498*params->omega[9] + (0.15e2 / 0.16e2)*_t1739*_t35*_t496*_t498*params->omega[10] + _t1740*_t27*params->omega[11] + _t1740*_t31*params->omega[12] + _t1740*_t35*params->omega[13];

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
