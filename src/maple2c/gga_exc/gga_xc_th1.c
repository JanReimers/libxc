/*
  Generated from python/gga_exc/gga_xc_th1.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th1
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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t5 = (0.1e1 / (M_PI));
  const double _t6 = (0.3e1 / 0.8e1)*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = _t2*_t7;
  const double _t9 = (0.1e1 / (M_PI * M_PI));
  const double _t10 = (_t3 * _t3);
  const double _t11 = _t10*_t9;
  const double _t12 = pow(rs, -0.6e1);
  const double _t13 = (0.9e1 / 0.64e2)*_t12;
  const double _t14 = (_t7 * _t7);
  const double _t15 = _t13*_t9;
  const double _t16 = _t11*_t13 + _t14*_t15;
  const double _t17 = _t16*params->omega[15];
  const double _t18 = (_t4 * POW_1_3(_t4));
  const double _t19 = M_CBRT3;
  const double _t20 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t21 = _t19*_t20;
  const double _t22 = (0.3e1 / 0.16e2)*_t21;
  const double _t23 = (_t8 * POW_1_3(_t8));
  const double _t24 = _t18*_t22 + _t22*_t23;
  const double _t25 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t26 = sqrt(0.6e1);
  const double _t27 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t28 = _t26*_t27;
  const double _t29 = (0.3e1 / 0.32e2)*_t28;
  const double _t30 = pow(_t8, 0.3e1 / 0.2e1);
  const double _t31 = _t25*_t29 + _t29*_t30;
  const double _t32 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t33 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t34 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t35 = _t33*_t34;
  const double _t36 = (0.3e1 / 0.32e2)*_t35;
  const double _t37 = (_t8 * POW_1_3(_t8) * POW_1_3(_t8));
  const double _t38 = _t32*_t36 + _t36*_t37;
  const double _t39 = _t16*params->omega[11];
  const double _t40 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t41 = (0.1e1 / 0.2e1)*_t40;
  const double _t42 = _t31*params->omega[12];
  const double _t43 = _t38*params->omega[13];
  const double _t44 = (z * z);
  const double _t45 = _t44*params->omega[17];
  const double _t46 = _t44*params->omega[18];
  const double _t47 = _t44*params->omega[19];
  const double _t48 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0];
  const double _t49 = _t24*params->omega[4];
  const double _t50 = _t31*params->omega[5];
  const double _t51 = _t38*params->omega[6];
  const double _t52 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t53 = M_SQRT2;
  const double _t54 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t55 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t56 = _t53*_t54*_t55;
  const double _t57 = (0.3e1 / 0.16e2)*_t56;
  const double _t58 = pow(_t8, 0.7e1 / 0.6e1);
  const double _t59 = _t52*_t57 + _t57*_t58;
  const double _t60 = pow(_t4, 0.11e2 / 0.6e1);
  const double _t61 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t62 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t63 = _t53*_t61*_t62;
  const double _t64 = (0.3e1 / 0.64e2)*_t63;
  const double _t65 = pow(_t8, 0.11e2 / 0.6e1);
  const double _t66 = _t60*_t64 + _t64*_t65;
  const double _t67 = _t66*params->omega[14];
  const double _t68 = _t31*params->omega[8];
  const double _t69 = _t38*params->omega[9];
  const double _t70 = _t44*params->omega[16];
  const double _t71 = _t66*params->omega[7];
  const double _t72 = _t66*params->omega[10];
  const double _t73 = _hc0[0]*_t17 + _hc0[0]*_t42 + _hc0[0]*_t43 + _hc0[0]*_t67 + _t24*_t45 + _t24*params->omega[1] + _t31*_t46 + _t31*params->omega[2] + _t38*_t47 + _t38*params->omega[3] + _t39*_t41 + _t41*_t68 + _t41*_t69 + _t41*_t72 + _t48*_t49 + _t48*_t50 + _t48*_t51 + _t48*_t71 + _t59*_t70 + _t59*params->omega[0] + params->omega[20]*(_t4*_t6 + _t6*_t8);
  const double _t74 = M_PI*_t73;
  const double _t75 = (0.4e1 / 0.3e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = _hc2[0]*_hc2[1];
  const double _t77 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t78 = _hc0[1]*_t17 + _hc0[1]*_t42 + _hc0[1]*_t43 + _hc0[1]*_t67 + _t39*_t76 + _t49*_t77 + _t50*_t77 + _t51*_t77 + _t68*_t76 + _t69*_t76 + _t71*_t77 + _t72*_t76;
  const double _t79 = M_PI*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = ((_hc2[1]) * (_hc2[1]));
  const double _t81 = _hc0[2]*_t17 + _hc0[2]*_t42 + _hc0[2]*_t43 + _hc0[2]*_t67 + _t39*_t80 + _t68*_t80 + _t69*_t80 + _t72*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc0[3]*_t17 + _hc0[3]*_t42 + _hc0[3]*_t43 + _hc0[3]*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _hc1[0]*_hc1[1];
  const double _t84 = (0.1e1 / 0.2e1)*_hc1[1];
  const double _t85 = _hc0[5]*_t17 + _hc0[5]*_t42 + _hc0[5]*_t43 + _hc0[5]*_t67 + _t39*_t83 + _t49*_t84 + _t50*_t84 + _t51*_t84 + _t68*_t83 + _t69*_t83 + _t71*_t84 + _t72*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = ((_hc1[1]) * (_hc1[1]));
  const double _t87 = _hc0[9]*_t17 + _hc0[9]*_t42 + _hc0[9]*_t43 + _hc0[9]*_t67 + _t39*_t86 + _t68*_t86 + _t69*_t86 + _t72*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[12]*_t17 + _hc0[12]*_t42 + _hc0[12]*_t43 + _hc0[12]*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = _hc0[15]*_t17 + _hc0[15]*_t42 + _hc0[15]*_t43 + _hc0[15]*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t90 = _hc0[25]*_t17 + _hc0[25]*_t42 + _hc0[25]*_t43 + _hc0[25]*_t67;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = 0.2e1*z;
  const double _t92 = _t91 - 0.2e1;
  const double _t93 = _t91 + 0.2e1;
  const double _t94 = _t15*_t92 + _t15*_t93;
  const double _t95 = _t94*params->omega[15];
  const double _t96 = _t94*params->omega[11];
  const double _t97 = 0.2e1*_hc1[0];
  const double _t98 = 0.2e1*_hc2[0];
  const double _t99 = _hc1[5]*_t97 - _hc2[5]*_t98;
  const double _t100 = (0.1e1 / 0.2e1)*_t99;
  const double _t101 = _t91*params->omega[17];
  const double _t102 = _t91*params->omega[18];
  const double _t103 = _t91*params->omega[19];
  const double _t104 = _hc1[5] - _hc2[5];
  const double _t105 = _t104*params->omega[4];
  const double _t106 = (0.1e1 / 0.2e1)*_t105;
  const double _t107 = _t104*params->omega[5];
  const double _t108 = (0.1e1 / 0.2e1)*_t107;
  const double _t109 = _t104*params->omega[6];
  const double _t110 = (0.1e1 / 0.2e1)*_t109;
  const double _t111 = _t91*params->omega[16];
  const double _t112 = (0.1e1 / (_t3));
  const double _t113 = (0.1e1 / (_t7));
  const double _t114 = _t113*_t23;
  const double _t115 = (0.1e1 / 0.4e1)*_t112*_t18*_t19*_t20 - 0.1e1 / 0.4e1*_t114*_t21;
  const double _t116 = _t113*_t30;
  const double _t117 = (0.9e1 / 0.64e2)*_t112*_t25*_t26*_t27 - 0.9e1 / 0.64e2*_t116*_t28;
  const double _t118 = _t113*_t37;
  const double _t119 = (0.5e1 / 0.32e2)*_t112*_t32*_t33*_t34 - 0.5e1 / 0.32e2*_t118*_t35;
  const double _t120 = _t104*params->omega[7];
  const double _t121 = (0.1e1 / 0.2e1)*_t120;
  const double _t122 = _t117*params->omega[12];
  const double _t123 = _t119*params->omega[13];
  const double _t124 = _t115*params->omega[4];
  const double _t125 = _t117*params->omega[5];
  const double _t126 = _t119*params->omega[6];
  const double _t127 = _t113*_t58;
  const double _t128 = (0.7e1 / 0.32e2)*_t112*_t52*_t53*_t54*_t55 - 0.7e1 / 0.32e2*_t127*_t56;
  const double _t129 = _t113*_t65;
  const double _t130 = (0.11e2 / 0.128e3)*_t112*_t53*_t60*_t61*_t62 - 0.11e2 / 0.128e3*_t129*_t63;
  const double _t131 = _t130*params->omega[14];
  const double _t132 = _t117*params->omega[8];
  const double _t133 = _t119*params->omega[9];
  const double _t134 = _t130*params->omega[7];
  const double _t135 = _t130*params->omega[10];
  const double _t136 = _hc0[0]*_t122 + _hc0[0]*_t123 + _hc0[0]*_t131 + _hc0[0]*_t95 + _hc0[35]*_t17 + _hc0[35]*_t42 + _hc0[35]*_t43 + _hc0[35]*_t67 + _t100*_t39 + _t100*_t68 + _t100*_t69 + _t100*_t72 + _t101*_t24 + _t102*_t31 + _t103*_t38 + _t106*_t24 + _t108*_t31 + _t110*_t38 + _t111*_t59 + _t115*_t45 + _t115*params->omega[1] + _t117*_t46 + _t117*params->omega[2] + _t119*_t47 + _t119*params->omega[3] + _t121*_t66 + _t124*_t48 + _t125*_t48 + _t126*_t48 + _t128*_t70 + _t128*params->omega[0] + _t132*_t41 + _t133*_t41 + _t134*_t48 + _t135*_t41 + _t41*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = (0.1e1 / 0.2e1)*_hc2[6];
  const double _t138 = 0.2e1*_hc2[1];
  const double _t139 = -_hc2[5]*_t138 - _hc2[6]*_t98;
  const double _t140 = (0.1e1 / 0.2e1)*_t139;
  const double _t141 = _hc0[1]*_t122 + _hc0[1]*_t123 + _hc0[1]*_t131 + _hc0[1]*_t95 + _hc0[36]*_t17 + _hc0[36]*_t42 + _hc0[36]*_t43 + _hc0[36]*_t67 + _t124*_t77 + _t125*_t77 + _t126*_t77 + _t132*_t76 + _t133*_t76 + _t134*_t77 + _t135*_t76 - _t137*_t49 - _t137*_t50 - _t137*_t51 - _t137*_t71 + _t140*_t39 + _t140*_t68 + _t140*_t69 + _t140*_t72 + _t76*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _hc2[6]*_t138;
  const double _t143 = _hc0[2]*_t122 + _hc0[2]*_t123 + _hc0[2]*_t131 + _hc0[2]*_t95 + _hc0[37]*_t17 + _hc0[37]*_t42 + _hc0[37]*_t43 + _hc0[37]*_t67 + _t132*_t80 + _t133*_t80 + _t135*_t80 - _t142*_t39 - _t142*_t68 - _t142*_t69 - _t142*_t72 + _t80*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = (0.1e1 / 0.2e1)*_hc1[6];
  const double _t145 = 0.2e1*_hc1[1];
  const double _t146 = _hc1[5]*_t145 + _hc1[6]*_t97;
  const double _t147 = (0.1e1 / 0.2e1)*_t146;
  const double _t148 = _hc0[39]*_t17 + _hc0[39]*_t42 + _hc0[39]*_t43 + _hc0[39]*_t67 + _hc0[5]*_t122 + _hc0[5]*_t123 + _hc0[5]*_t131 + _hc0[5]*_t95 + _t124*_t84 + _t125*_t84 + _t126*_t84 + _t132*_t83 + _t133*_t83 + _t134*_t84 + _t135*_t83 + _t144*_t49 + _t144*_t50 + _t144*_t51 + _t144*_t71 + _t147*_t39 + _t147*_t68 + _t147*_t69 + _t147*_t72 + _t83*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _hc1[6]*_t145;
  const double _t150 = _hc0[42]*_t17 + _hc0[42]*_t42 + _hc0[42]*_t43 + _hc0[42]*_t67 + _hc0[9]*_t122 + _hc0[9]*_t123 + _hc0[9]*_t131 + _hc0[9]*_t95 + _t132*_t86 + _t133*_t86 + _t135*_t86 + _t149*_t39 + _t149*_t68 + _t149*_t69 + _t149*_t72 + _t86*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t151 = _hc0[15]*_t122 + _hc0[15]*_t123 + _hc0[15]*_t131 + _hc0[15]*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = _hc0[25]*_t122 + _hc0[25]*_t123 + _hc0[25]*_t131 + _hc0[25]*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t153 = _hc0[0]*params->omega[15];
  const double _t154 = _t12*_t9;
  const double _t155 = (0.9e1 / 0.16e2)*_t154;
  const double _t156 = _t154*params->omega[11];
  const double _t157 = 0.2e1*_hc0[35];
  const double _t158 = 0.2e1*params->omega[17];
  const double _t159 = 0.2e1*params->omega[18];
  const double _t160 = 0.2e1*params->omega[19];
  const double _t161 = _hc1[9] + _hc2[9];
  const double _t162 = (0.1e1 / 0.2e1)*_t161;
  const double _t163 = 0.2e1*params->omega[16];
  const double _t164 = (0.1e1 / 0.12e2)*_t21;
  const double _t165 = (0.1e1 / (_t10));
  const double _t166 = _t165*_t18;
  const double _t167 = (0.1e1 / (_t14));
  const double _t168 = _t167*_t23;
  const double _t169 = _t164*_t166 + _t164*_t168;
  const double _t170 = (0.9e1 / 0.128e3)*_t28;
  const double _t171 = _t165*_t25;
  const double _t172 = _t167*_t30;
  const double _t173 = _t170*_t171 + _t170*_t172;
  const double _t174 = (0.5e1 / 0.48e2)*_t35;
  const double _t175 = _t165*_t32;
  const double _t176 = _t167*_t37;
  const double _t177 = _t174*_t175 + _t174*_t176;
  const double _t178 = 0.2e1*((_hc1[5]) * (_hc1[5])) + _hc1[9]*_t97 + 0.2e1*((_hc2[5]) * (_hc2[5])) + _hc2[9]*_t98;
  const double _t179 = (0.1e1 / 0.2e1)*_t178;
  const double _t180 = _t173*params->omega[12];
  const double _t181 = _t177*params->omega[13];
  const double _t182 = 0.4e1*z;
  const double _t183 = _t182*params->omega[17];
  const double _t184 = _t182*params->omega[18];
  const double _t185 = _t182*params->omega[19];
  const double _t186 = _t169*params->omega[4];
  const double _t187 = _t173*params->omega[5];
  const double _t188 = _t177*params->omega[6];
  const double _t189 = (0.7e1 / 0.192e3)*_t56;
  const double _t190 = _t165*_t52;
  const double _t191 = _t167*_t58;
  const double _t192 = _t189*_t190 + _t189*_t191;
  const double _t193 = (0.55e2 / 0.768e3)*_t63;
  const double _t194 = _t165*_t60;
  const double _t195 = _t167*_t65;
  const double _t196 = _t193*_t194 + _t193*_t195;
  const double _t197 = _t196*params->omega[14];
  const double _t198 = _t182*params->omega[16];
  const double _t199 = _t173*params->omega[8];
  const double _t200 = _t177*params->omega[9];
  const double _t201 = _t196*params->omega[7];
  const double _t202 = _t196*params->omega[10];
  const double _t203 = _hc0[0]*_t180 + _hc0[0]*_t181 + _hc0[0]*_t197 + _hc0[55]*_t17 + _hc0[55]*_t42 + _hc0[55]*_t43 + _hc0[55]*_t67 + _t104*_t124 + _t104*_t125 + _t104*_t126 + _t104*_t134 + _t115*_t183 + _t117*_t184 + _t119*_t185 + _t122*_t157 + _t123*_t157 + _t128*_t198 + _t131*_t157 + _t132*_t99 + _t133*_t99 + _t135*_t99 + _t153*_t155 + (0.9e1 / 0.32e2)*_t156*_t40 + _t157*_t95 + _t158*_t24 + _t159*_t31 + _t160*_t38 + _t162*_t49 + _t162*_t50 + _t162*_t51 + _t162*_t71 + _t163*_t59 + _t169*_t45 + _t169*params->omega[1] + _t173*_t46 + _t173*params->omega[2] + _t177*_t47 + _t177*params->omega[3] + _t179*_t39 + _t179*_t68 + _t179*_t69 + _t179*_t72 + _t186*_t48 + _t187*_t48 + _t188*_t48 + _t192*_t70 + _t192*params->omega[0] + _t199*_t41 + _t200*_t41 + _t201*_t48 + _t202*_t41 + _t96*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = _t155*params->omega[15];
  const double _t205 = _t155*params->omega[11];
  const double _t206 = 0.2e1*_hc0[36];
  const double _t207 = (0.1e1 / 0.2e1)*_hc2[10];
  const double _t208 = 0.4e1*_hc2[6];
  const double _t209 = _hc2[10]*_t98 + _hc2[5]*_t208 + _hc2[9]*_t138;
  const double _t210 = (0.1e1 / 0.2e1)*_t209;
  const double _t211 = _hc0[1]*_t180 + _hc0[1]*_t181 + _hc0[1]*_t197 + _hc0[1]*_t204 + _hc0[56]*_t17 + _hc0[56]*_t42 + _hc0[56]*_t43 + _hc0[56]*_t67 - _hc2[6]*_t124 - _hc2[6]*_t125 - _hc2[6]*_t126 - _hc2[6]*_t134 + _t122*_t206 + _t123*_t206 + _t131*_t206 + _t132*_t139 + _t133*_t139 + _t135*_t139 + _t139*_t96 + _t186*_t77 + _t187*_t77 + _t188*_t77 + _t199*_t76 + _t200*_t76 + _t201*_t77 + _t202*_t76 + _t205*_t76 + _t206*_t95 + _t207*_t49 + _t207*_t50 + _t207*_t51 + _t207*_t71 + _t210*_t39 + _t210*_t68 + _t210*_t69 + _t210*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t212 = 0.2e1*_hc0[37];
  const double _t213 = _hc2[1]*_t208;
  const double _t214 = 0.2e1*_hc2[1]*_hc2[10] + 0.2e1*((_hc2[6]) * (_hc2[6]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t215 = 0.2e1*_hc0[39];
  const double _t216 = (0.1e1 / 0.2e1)*_hc1[10];
  const double _t217 = 0.4e1*_hc1[6];
  const double _t218 = _hc1[10]*_t97 + _hc1[5]*_t217 + _hc1[9]*_t145;
  const double _t219 = (0.1e1 / 0.2e1)*_t218;
  const double _t220 = _hc0[5]*_t180 + _hc0[5]*_t181 + _hc0[5]*_t197 + _hc0[5]*_t204 + _hc0[58]*_t17 + _hc0[58]*_t42 + _hc0[58]*_t43 + _hc0[58]*_t67 + _hc1[6]*_t124 + _hc1[6]*_t125 + _hc1[6]*_t126 + _hc1[6]*_t134 + _t122*_t215 + _t123*_t215 + _t131*_t215 + _t132*_t146 + _t133*_t146 + _t135*_t146 + _t146*_t96 + _t186*_t84 + _t187*_t84 + _t188*_t84 + _t199*_t83 + _t200*_t83 + _t201*_t84 + _t202*_t83 + _t205*_t83 + _t215*_t95 + _t216*_t49 + _t216*_t50 + _t216*_t51 + _t216*_t71 + _t219*_t39 + _t219*_t68 + _t219*_t69 + _t219*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = 0.2e1*_hc0[42];
  const double _t222 = _hc1[1]*_t217;
  const double _t223 = 0.2e1*_hc1[1]*_hc1[10] + 0.2e1*((_hc1[6]) * (_hc1[6]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = _hc0[15]*_t180 + _hc0[15]*_t181 + _hc0[15]*_t197 + _hc0[15]*_t204;
  const double _t225 = _t154*params->omega[15];
  const double _t226 = (0.27e2 / 0.16e2)*_t225;
  const double _t227 = (0.27e2 / 0.32e2)*_t156;
  const double _t228 = 0.3e1*_hc0[55];
  const double _t229 = _hc1[12] - _hc2[12];
  const double _t230 = (0.1e1 / 0.2e1)*_t229;
  const double _t231 = 0.6e1*_hc1[5];
  const double _t232 = 0.6e1*_hc2[5];
  const double _t233 = _hc1[12]*_t97 + _hc1[9]*_t231 - _hc2[12]*_t98 - _hc2[9]*_t232;
  const double _t234 = (0.1e1 / 0.2e1)*_t233;
  const double _t235 = (0.3e1 / 0.2e1)*_t178;
  const double _t236 = (0.1e1 / 0.18e2)*_t21;
  const double _t237 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t238 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t239 = _t23*_t238;
  const double _t240 = -_t18*_t236*_t237 + _t236*_t239;
  const double _t241 = (0.9e1 / 0.256e3)*_t28;
  const double _t242 = _t238*_t30;
  const double _t243 = -_t237*_t241*_t25 + _t241*_t242;
  const double _t244 = (0.5e1 / 0.144e3)*_t35;
  const double _t245 = _t238*_t37;
  const double _t246 = -_t237*_t244*_t32 + _t244*_t245;
  const double _t247 = 0.6e1*params->omega[17];
  const double _t248 = 0.6e1*params->omega[18];
  const double _t249 = 0.6e1*params->omega[19];
  const double _t250 = _t243*params->omega[12];
  const double _t251 = _t246*params->omega[13];
  const double _t252 = 0.3e1*_hc0[35];
  const double _t253 = _t247*z;
  const double _t254 = _t248*z;
  const double _t255 = _t249*z;
  const double _t256 = _t240*params->omega[4];
  const double _t257 = (0.3e1 / 0.2e1)*_t161;
  const double _t258 = _t243*params->omega[5];
  const double _t259 = _t246*params->omega[6];
  const double _t260 = (0.35e2 / 0.1152e4)*_t56;
  const double _t261 = _t238*_t58;
  const double _t262 = -_t237*_t260*_t52 + _t260*_t261;
  const double _t263 = (0.3e1 / 0.2e1)*_t105;
  const double _t264 = (0.3e1 / 0.2e1)*_t107;
  const double _t265 = (0.3e1 / 0.2e1)*_t109;
  const double _t266 = 0.6e1*params->omega[16];
  const double _t267 = (0.55e2 / 0.4608e4)*_t63;
  const double _t268 = _t238*_t65;
  const double _t269 = -_t237*_t267*_t60 + _t267*_t268;
  const double _t270 = _t269*params->omega[14];
  const double _t271 = _t266*z;
  const double _t272 = _t243*params->omega[8];
  const double _t273 = _t246*params->omega[9];
  const double _t274 = _t269*params->omega[7];
  const double _t275 = (0.3e1 / 0.2e1)*_t99;
  const double _t276 = (0.3e1 / 0.2e1)*_t120;
  const double _t277 = _t269*params->omega[10];
  const double _t278 = _hc0[0]*_t250 + _hc0[0]*_t251 + _hc0[0]*_t270 + _hc0[35]*_t226 + _hc0[65]*_t17 + _hc0[65]*_t42 + _hc0[65]*_t43 + _hc0[65]*_t67 + _t115*_t247 + _t117*_t248 + _t119*_t249 + _t122*_t228 + _t123*_t228 + _t124*_t257 + _t125*_t257 + _t126*_t257 + _t128*_t266 + _t131*_t228 + _t132*_t235 + _t133*_t235 + _t134*_t257 + _t135*_t235 + _t169*_t253 + _t169*_t263 + _t173*_t254 + _t173*_t264 + _t177*_t255 + _t177*_t265 + _t180*_t252 + _t181*_t252 + _t192*_t271 + _t196*_t276 + _t197*_t252 + _t199*_t275 + _t200*_t275 + _t202*_t275 + _t227*_t99 + _t228*_t95 + _t230*_t49 + _t230*_t50 + _t230*_t51 + _t230*_t71 + _t234*_t39 + _t234*_t68 + _t234*_t69 + _t234*_t72 + _t235*_t96 + _t240*_t45 + _t240*params->omega[1] + _t243*_t46 + _t243*params->omega[2] + _t246*_t47 + _t246*params->omega[3] + _t256*_t48 + _t258*_t48 + _t259*_t48 + _t262*_t70 + _t262*params->omega[0] + _t272*_t41 + _t273*_t41 + _t274*_t48 + _t277*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t279 = 0.3e1*_hc0[56];
  const double _t280 = (0.1e1 / 0.2e1)*_hc2[13];
  const double _t281 = (0.3e1 / 0.2e1)*_t209;
  const double _t282 = -0.1e1 / 0.2e1*_hc2[10]*_t232 - 0.1e1 / 0.2e1*_hc2[12]*_t138 - 0.1e1 / 0.2e1*_hc2[13]*_t98 - 0.3e1*_hc2[6]*_hc2[9];
  const double _t283 = 0.3e1*_hc0[36];
  const double _t284 = (0.3e1 / 0.2e1)*_hc2[10];
  const double _t285 = (0.3e1 / 0.2e1)*_hc2[6];
  const double _t286 = (0.3e1 / 0.2e1)*_t139;
  const double _t287 = 0.3e1*_hc0[58];
  const double _t288 = (0.1e1 / 0.2e1)*_hc1[13];
  const double _t289 = (0.3e1 / 0.2e1)*_t218;
  const double _t290 = (0.1e1 / 0.2e1)*_hc1[10]*_t231 + (0.1e1 / 0.2e1)*_hc1[12]*_t145 + (0.1e1 / 0.2e1)*_hc1[13]*_t97 + 0.3e1*_hc1[6]*_hc1[9];
  const double _t291 = 0.3e1*_hc0[39];
  const double _t292 = (0.3e1 / 0.2e1)*_hc1[10];
  const double _t293 = (0.3e1 / 0.2e1)*_hc1[6];
  const double _t294 = (0.3e1 / 0.2e1)*_t146;
  const double _t295 = 0.4e1*_hc0[65];
  const double _t296 = (0.1e1 / 0.2e1)*_hc1[14] + (0.1e1 / 0.2e1)*_hc2[14];
  const double _t297 = 0.2e1*_t233;
  const double _t298 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t299 = (0.5e1 / 0.54e2)*_t21;
  const double _t300 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t301 = _t18*_t298*_t299 + _t23*_t299*_t300;
  const double _t302 = (0.27e2 / 0.512e3)*_t28;
  const double _t303 = _t25*_t298*_t302 + _t30*_t300*_t302;
  const double _t304 = (0.5e1 / 0.108e3)*_t35;
  const double _t305 = _t298*_t304*_t32 + _t300*_t304*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t306 = _hc0[0]*params->omega[12];
  const double _t307 = _hc0[0]*params->omega[13];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t308 = 0.4e1*_hc0[35];
  const double _t309 = 0.6e1*_hc0[55];
  const double _t310 = 0.8e1*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t311 = _t48*params->omega[4];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t312 = 0.3e1*_t161;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t313 = _t48*params->omega[5];
  const double _t314 = _t48*params->omega[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t315 = (0.385e3 / 0.6912e4)*_t56;
  const double _t316 = _t298*_t315*_t52 + _t300*_t315*_t58;
  const double _t317 = 0.2e1*_t229;
  const double _t318 = 0.2e1*_t243;
  const double _t319 = 0.2e1*_t246;
  const double _t320 = (0.385e3 / 0.27648e5)*_t63;
  const double _t321 = _t298*_t320*_t60 + _t300*_t320*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t322 = _hc0[0]*params->omega[14];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t323 = 0.4e1*_hc1[12]*_hc1[5] + (0.1e1 / 0.2e1)*_hc1[14]*_t97 + 0.3e1*((_hc1[9]) * (_hc1[9])) + 0.4e1*_hc2[12]*_hc2[5] + (0.1e1 / 0.2e1)*_hc2[14]*_t98 + 0.3e1*((_hc2[9]) * (_hc2[9]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t324 = _t41*params->omega[8];
  const double _t325 = _t41*params->omega[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t326 = _t48*params->omega[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t327 = _t99*params->omega[8];
  const double _t328 = _t99*params->omega[9];
  const double _t329 = 0.2e1*_t269;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t330 = _t41*params->omega[10];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t331 = _t99*params->omega[10];
  const double _t332 = 0.3e1*_t178;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t333 = (rs * rs);
  const double _t334 = 0.4e1*_t333;
  const double _t335 = _t3*_t5;
  const double _t336 = (0.1e1 / (rs * rs * rs * rs));
  const double _t337 = (0.9e1 / 0.8e1)*_t336;
  const double _t338 = _t5*_t7;
  const double _t339 = pow(rs, -0.7e1);
  const double _t340 = (0.27e2 / 0.32e2)*_t339;
  const double _t341 = _t340*_t9;
  const double _t342 = -_t11*_t340 - _t14*_t341;
  const double _t343 = _t342*params->omega[15];
  const double _t344 = _t342*params->omega[11];
  const double _t345 = (0.1e1 / (rs));
  const double _t346 = _t21*_t345;
  const double _t347 = (0.3e1 / 0.4e1)*_t346;
  const double _t348 = -_t18*_t347 - _t23*_t347;
  const double _t349 = _t25*_t28;
  const double _t350 = (0.27e2 / 0.64e2)*_t345;
  const double _t351 = _t28*_t30;
  const double _t352 = -_t349*_t350 - _t350*_t351;
  const double _t353 = _t32*_t35;
  const double _t354 = (0.15e2 / 0.32e2)*_t345;
  const double _t355 = _t35*_t37;
  const double _t356 = -_t353*_t354 - _t354*_t355;
  const double _t357 = _t52*_t56;
  const double _t358 = (0.21e2 / 0.32e2)*_t345;
  const double _t359 = _t56*_t58;
  const double _t360 = -_t357*_t358 - _t358*_t359;
  const double _t361 = _t60*_t63;
  const double _t362 = (0.33e2 / 0.128e3)*_t345;
  const double _t363 = _t63*_t65;
  const double _t364 = -_t361*_t362 - _t362*_t363;
  const double _t365 = _t352*params->omega[8];
  const double _t366 = _t356*params->omega[9];
  const double _t367 = _t364*params->omega[10];
  const double _t368 = _hc0[0]*_t343 + _t306*_t352 + _t307*_t356 + _t311*_t348 + _t313*_t352 + _t314*_t356 + _t322*_t364 + _t326*_t364 + _t344*_t41 + _t348*_t45 + _t348*params->omega[1] + _t352*_t46 + _t352*params->omega[2] + _t356*_t47 + _t356*params->omega[3] + _t360*_t70 + _t360*params->omega[0] + _t365*_t41 + _t366*_t41 + _t367*_t41 + params->omega[20]*(-_t335*_t337 - _t337*_t338);
  const double _t369 = M_PI*_t368;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t370 = M_PI*_t334;
  const double _t371 = _t352*params->omega[12];
  const double _t372 = _t356*params->omega[13];
  const double _t373 = _t348*params->omega[4];
  const double _t374 = _t352*params->omega[5];
  const double _t375 = _t356*params->omega[6];
  const double _t376 = _t364*params->omega[14];
  const double _t377 = _t364*params->omega[7];
  const double _t378 = _hc0[1]*_t343 + _hc0[1]*_t371 + _hc0[1]*_t372 + _hc0[1]*_t376 + _t344*_t76 + _t365*_t76 + _t366*_t76 + _t367*_t76 + _t373*_t77 + _t374*_t77 + _t375*_t77 + _t377*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t379 = _hc0[2]*_t343 + _hc0[2]*_t371 + _hc0[2]*_t372 + _hc0[2]*_t376 + _t344*_t80 + _t365*_t80 + _t366*_t80 + _t367*_t80;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t380 = _hc0[5]*_t343 + _hc0[5]*_t371 + _hc0[5]*_t372 + _hc0[5]*_t376 + _t344*_t83 + _t365*_t83 + _t366*_t83 + _t367*_t83 + _t373*_t84 + _t374*_t84 + _t375*_t84 + _t377*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t381 = _hc0[9]*_t343 + _hc0[9]*_t371 + _hc0[9]*_t372 + _hc0[9]*_t376 + _t344*_t86 + _t365*_t86 + _t366*_t86 + _t367*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t382 = _hc0[15]*_t343 + _hc0[15]*_t371 + _hc0[15]*_t372 + _hc0[15]*_t376;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t383 = _hc0[25]*_t343 + _hc0[25]*_t371 + _hc0[25]*_t372 + _hc0[25]*_t376;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t384 = -_t341*_t92 - _t341*_t93;
  const double _t385 = _t384*params->omega[15];
  const double _t386 = _t384*params->omega[11];
  const double _t387 = _t112*_t18;
  const double _t388 = _t114*_t346 - _t346*_t387;
  const double _t389 = _t112*_t25;
  const double _t390 = _t28*_t345;
  const double _t391 = (0.81e2 / 0.128e3)*_t390;
  const double _t392 = _t116*_t391 - _t389*_t391;
  const double _t393 = _t112*_t32;
  const double _t394 = _t345*_t35;
  const double _t395 = (0.25e2 / 0.32e2)*_t394;
  const double _t396 = _t118*_t395 - _t393*_t395;
  const double _t397 = _t388*params->omega[4];
  const double _t398 = _t392*params->omega[5];
  const double _t399 = _t396*params->omega[6];
  const double _t400 = _t112*_t52;
  const double _t401 = _t345*_t56;
  const double _t402 = (0.49e2 / 0.64e2)*_t401;
  const double _t403 = _t127*_t402 - _t400*_t402;
  const double _t404 = _t112*_t60;
  const double _t405 = _t345*_t63;
  const double _t406 = (0.121e3 / 0.256e3)*_t405;
  const double _t407 = _t129*_t406 - _t404*_t406;
  const double _t408 = _t392*params->omega[8];
  const double _t409 = _t396*params->omega[9];
  const double _t410 = _t407*params->omega[7];
  const double _t411 = _t407*params->omega[10];
  const double _t412 = _hc0[0]*_t385 + _hc0[35]*_t343 + _hc0[35]*_t371 + _hc0[35]*_t372 + _hc0[35]*_t376 + _t100*_t344 + _t100*_t365 + _t100*_t366 + _t100*_t367 + _t101*_t348 + _t102*_t352 + _t103*_t356 + _t106*_t348 + _t108*_t352 + _t110*_t356 + _t111*_t360 + _t121*_t364 + _t306*_t392 + _t307*_t396 + _t322*_t407 + _t386*_t41 + _t388*_t45 + _t388*params->omega[1] + _t392*_t46 + _t392*params->omega[2] + _t396*_t47 + _t396*params->omega[3] + _t397*_t48 + _t398*_t48 + _t399*_t48 + _t403*_t70 + _t403*params->omega[0] + _t408*_t41 + _t409*_t41 + _t41*_t411 + _t410*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _t392*params->omega[12];
  const double _t414 = _t396*params->omega[13];
  const double _t415 = _t407*params->omega[14];
  const double _t416 = _hc0[1]*_t385 + _hc0[1]*_t413 + _hc0[1]*_t414 + _hc0[1]*_t415 + _hc0[36]*_t343 + _hc0[36]*_t371 + _hc0[36]*_t372 + _hc0[36]*_t376 - _t137*_t373 - _t137*_t374 - _t137*_t375 - _t137*_t377 + _t140*_t344 + _t140*_t365 + _t140*_t366 + _t140*_t367 + _t386*_t76 + _t397*_t77 + _t398*_t77 + _t399*_t77 + _t408*_t76 + _t409*_t76 + _t410*_t77 + _t411*_t76;
  const double _t417 = _hc0[39]*_t343 + _hc0[39]*_t371 + _hc0[39]*_t372 + _hc0[39]*_t376 + _hc0[5]*_t385 + _hc0[5]*_t413 + _hc0[5]*_t414 + _hc0[5]*_t415 + _t144*_t373 + _t144*_t374 + _t144*_t375 + _t144*_t377 + _t147*_t344 + _t147*_t365 + _t147*_t366 + _t147*_t367 + _t386*_t83 + _t397*_t84 + _t398*_t84 + _t399*_t84 + _t408*_t83 + _t409*_t83 + _t410*_t84 + _t411*_t83;
  const double _t418 = _hc0[15]*_t385 + _hc0[15]*_t413 + _hc0[15]*_t414 + _hc0[15]*_t415;
  const double _t419 = _t339*_t9;
  const double _t420 = (0.27e2 / 0.8e1)*_t419;
  const double _t421 = _t419*params->omega[11];
  const double _t422 = (0.1e1 / 0.3e1)*_t346;
  const double _t423 = -_t166*_t422 - _t168*_t422;
  const double _t424 = (0.81e2 / 0.256e3)*_t390;
  const double _t425 = -_t171*_t424 - _t172*_t424;
  const double _t426 = (0.25e2 / 0.48e2)*_t394;
  const double _t427 = -_t175*_t426 - _t176*_t426;
  const double _t428 = (0.49e2 / 0.384e3)*_t401;
  const double _t429 = -_t190*_t428 - _t191*_t428;
  const double _t430 = (0.605e3 / 0.1536e4)*_t405;
  const double _t431 = -_t194*_t430 - _t195*_t430;
  const double _t432 = _hc0[55]*_t343 + _hc0[55]*_t371 + _hc0[55]*_t372 + _hc0[55]*_t376 + _t104*_t397 + _t104*_t398 + _t104*_t399 + _t104*_t410 - _t153*_t420 + _t157*_t385 + _t157*_t413 + _t157*_t414 + _t157*_t415 + _t158*_t348 + _t159*_t352 + _t160*_t356 + _t162*_t373 + _t162*_t374 + _t162*_t375 + _t162*_t377 + _t163*_t360 + _t179*_t344 + _t179*_t365 + _t179*_t366 + _t179*_t367 + _t183*_t388 + _t184*_t392 + _t185*_t396 + _t198*_t403 + _t306*_t425 + _t307*_t427 + _t311*_t423 + _t313*_t425 + _t314*_t427 + _t322*_t431 + _t324*_t425 + _t325*_t427 + _t326*_t431 + _t330*_t431 + _t386*_t99 - 0.27e2 / 0.16e2*_t40*_t421 + _t408*_t99 + _t409*_t99 + _t411*_t99 + _t423*_t45 + _t423*params->omega[1] + _t425*_t46 + _t425*params->omega[2] + _t427*_t47 + _t427*params->omega[3] + _t429*_t70 + _t429*params->omega[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t433 = _t420*params->omega[15];
  const double _t434 = _t420*params->omega[11];
  const double _t435 = _t425*params->omega[12];
  const double _t436 = _t427*params->omega[13];
  const double _t437 = _t423*params->omega[4];
  const double _t438 = _t425*params->omega[5];
  const double _t439 = _t427*params->omega[6];
  const double _t440 = _t425*params->omega[8];
  const double _t441 = _t427*params->omega[9];
  const double _t442 = _t431*params->omega[14];
  const double _t443 = _t431*params->omega[7];
  const double _t444 = _t431*params->omega[10];
  const double _t445 = (0.2e1 / 0.9e1)*_t18*_t19*_t20*_t237*_t345 - 0.2e1 / 0.9e1*_t239*_t346;
  const double _t446 = (0.81e2 / 0.512e3)*_t237*_t25*_t26*_t27*_t345 - 0.81e2 / 0.512e3*_t242*_t390;
  const double _t447 = (0.25e2 / 0.144e3)*_t237*_t32*_t33*_t34*_t345 - 0.25e2 / 0.144e3*_t245*_t394;
  const double _t448 = (0.245e3 / 0.2304e4)*_t237*_t345*_t52*_t53*_t54*_t55 - 0.245e3 / 0.2304e4*_t261*_t401;
  const double _t449 = (0.605e3 / 0.9216e4)*_t237*_t345*_t53*_t60*_t61*_t62 - 0.605e3 / 0.9216e4*_t268*_t405;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t450 = 0.8e1*M_PI;
  const double _t451 = _t450*_t73;
  const double _t452 = _t333*_t450;
  const double _t453 = (0.9e1 / 0.2e1)/pow(rs, 0.5e1);
  const double _t454 = pow(rs, -0.8e1);
  const double _t455 = (0.189e3 / 0.32e2)*_t454;
  const double _t456 = _t455*_t9;
  const double _t457 = _t11*_t455 + _t14*_t456;
  const double _t458 = _t457*params->omega[15];
  const double _t459 = _t457*params->omega[11];
  const double _t460 = _t18*_t21;
  const double _t461 = (0.1e1 / (_t333));
  const double _t462 = (0.15e2 / 0.4e1)*_t461;
  const double _t463 = _t21*_t23;
  const double _t464 = _t460*_t462 + _t462*_t463;
  const double _t465 = (0.297e3 / 0.128e3)*_t461;
  const double _t466 = _t349*_t465 + _t351*_t465;
  const double _t467 = (0.45e2 / 0.16e2)*_t461;
  const double _t468 = _t353*_t467 + _t355*_t467;
  const double _t469 = (0.189e3 / 0.64e2)*_t461;
  const double _t470 = _t357*_t469 + _t359*_t469;
  const double _t471 = (0.429e3 / 0.256e3)*_t461;
  const double _t472 = _t361*_t471 + _t363*_t471;
  const double _t473 = _t466*params->omega[8];
  const double _t474 = _t468*params->omega[9];
  const double _t475 = _t472*params->omega[10];
  const double _t476 = _hc0[0]*_t458 + _t306*_t466 + _t307*_t468 + _t311*_t464 + _t313*_t466 + _t314*_t468 + _t322*_t472 + _t326*_t472 + _t41*_t459 + _t41*_t473 + _t41*_t474 + _t41*_t475 + _t45*_t464 + _t46*_t466 + _t464*params->omega[1] + _t466*params->omega[2] + _t468*_t47 + _t468*params->omega[3] + _t470*_t70 + _t470*params->omega[0] + params->omega[20]*(_t335*_t453 + _t338*_t453);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t477 = _t450*_t78;
  const double _t478 = _t466*params->omega[12];
  const double _t479 = _t468*params->omega[13];
  const double _t480 = _t464*params->omega[4];
  const double _t481 = _t466*params->omega[5];
  const double _t482 = _t468*params->omega[6];
  const double _t483 = _t472*params->omega[14];
  const double _t484 = _t472*params->omega[7];
  const double _t485 = _hc0[1]*_t458 + _hc0[1]*_t478 + _hc0[1]*_t479 + _hc0[1]*_t483 + _t459*_t76 + _t473*_t76 + _t474*_t76 + _t475*_t76 + _t480*_t77 + _t481*_t77 + _t482*_t77 + _t484*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t486 = _t450*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t487 = _t450*_t85;
  const double _t488 = _hc0[5]*_t458 + _hc0[5]*_t478 + _hc0[5]*_t479 + _hc0[5]*_t483 + _t459*_t83 + _t473*_t83 + _t474*_t83 + _t475*_t83 + _t480*_t84 + _t481*_t84 + _t482*_t84 + _t484*_t84;
  const double _t489 = _t450*_t89;
  const double _t490 = _hc0[15]*_t458 + _hc0[15]*_t478 + _hc0[15]*_t479 + _hc0[15]*_t483;
  const double _t491 = _t136*_t450;
  const double _t492 = _t456*_t92 + _t456*_t93;
  const double _t493 = _t492*params->omega[15];
  const double _t494 = _t492*params->omega[11];
  const double _t495 = _t21*_t461;
  const double _t496 = 0.5e1*_t112*_t18*_t19*_t20*_t461 - 0.5e1*_t114*_t495;
  const double _t497 = _t28*_t461;
  const double _t498 = (0.891e3 / 0.256e3)*_t112*_t25*_t26*_t27*_t461 - 0.891e3 / 0.256e3*_t116*_t497;
  const double _t499 = _t35*_t461;
  const double _t500 = (0.75e2 / 0.16e2)*_t112*_t32*_t33*_t34*_t461 - 0.75e2 / 0.16e2*_t118*_t499;
  const double _t501 = _t461*_t56;
  const double _t502 = (0.441e3 / 0.128e3)*_t112*_t461*_t52*_t53*_t54*_t55 - 0.441e3 / 0.128e3*_t127*_t501;
  const double _t503 = _t461*_t63;
  const double _t504 = (0.1573e4 / 0.512e3)*_t112*_t461*_t53*_t60*_t61*_t62 - 0.1573e4 / 0.512e3*_t129*_t503;
  const double _t505 = _hc0[0]*_t493 + _hc0[35]*_t458 + _hc0[35]*_t478 + _hc0[35]*_t479 + _hc0[35]*_t483 + _t100*_t459 + _t100*_t473 + _t100*_t474 + _t100*_t475 + _t101*_t464 + _t102*_t466 + _t103*_t468 + _t106*_t464 + _t108*_t466 + _t110*_t468 + _t111*_t470 + _t121*_t472 + _t306*_t498 + _t307*_t500 + _t311*_t496 + _t313*_t498 + _t314*_t500 + _t322*_t504 + _t324*_t498 + _t325*_t500 + _t326*_t504 + _t330*_t504 + _t41*_t494 + _t45*_t496 + _t46*_t498 + _t47*_t500 + _t496*params->omega[1] + _t498*params->omega[2] + _t500*params->omega[3] + _t502*_t70 + _t502*params->omega[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t506 = _t498*params->omega[12];
  const double _t507 = _t500*params->omega[13];
  const double _t508 = _t496*params->omega[4];
  const double _t509 = _t498*params->omega[5];
  const double _t510 = _t500*params->omega[6];
  const double _t511 = _t498*params->omega[8];
  const double _t512 = _t500*params->omega[9];
  const double _t513 = _t504*params->omega[14];
  const double _t514 = _t504*params->omega[7];
  const double _t515 = _t504*params->omega[10];
  const double _t516 = _t454*_t9;
  const double _t517 = (0.5e1 / 0.3e1)*_t495;
  const double _t518 = _t166*_t517 + _t168*_t517;
  const double _t519 = (0.891e3 / 0.512e3)*_t497;
  const double _t520 = _t171*_t519 + _t172*_t519;
  const double _t521 = (0.25e2 / 0.8e1)*_t499;
  const double _t522 = _t175*_t521 + _t176*_t521;
  const double _t523 = (0.147e3 / 0.256e3)*_t501;
  const double _t524 = _t190*_t523 + _t191*_t523;
  const double _t525 = (0.7865e4 / 0.3072e4)*_t503;
  const double _t526 = _t194*_t525 + _t195*_t525;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t527 = 0.24e2*rs;
  const double _t528 = M_PI*_t333;
  const double _t529 = 0.12e2*_t528;
  const double _t530 = (0.45e2 / 0.2e1)*_t12;
  const double _t531 = (0.189e3 / 0.4e1)/pow(rs, 0.9e1);
  const double _t532 = _t531*_t9;
  const double _t533 = -_t11*_t531 - _t14*_t532;
  const double _t534 = _t533*params->omega[15];
  const double _t535 = _t533*params->omega[11];
  const double _t536 = (0.45e2 / 0.2e1)*_t2;
  const double _t537 = -_t460*_t536 - _t463*_t536;
  const double _t538 = (0.3861e4 / 0.256e3)*_t2;
  const double _t539 = -_t349*_t538 - _t351*_t538;
  const double _t540 = (0.315e3 / 0.16e2)*_t2;
  const double _t541 = -_t353*_t540 - _t355*_t540;
  const double _t542 = (0.2079e4 / 0.128e3)*_t2;
  const double _t543 = -_t357*_t542 - _t359*_t542;
  const double _t544 = (0.6435e4 / 0.512e3)*_t2;
  const double _t545 = -_t361*_t544 - _t363*_t544;
  const double _t546 = _hc0[0]*_t534 + _t306*_t539 + _t307*_t541 + _t311*_t537 + _t313*_t539 + _t314*_t541 + _t322*_t545 + _t324*_t539 + _t325*_t541 + _t326*_t545 + _t330*_t545 + _t41*_t535 + _t45*_t537 + _t46*_t539 + _t47*_t541 + _t537*params->omega[1] + _t539*params->omega[2] + _t541*params->omega[3] + _t543*_t70 + _t543*params->omega[0] + params->omega[20]*(-_t335*_t530 - _t338*_t530);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t547 = M_PI*_t527;
  const double _t548 = _t539*params->omega[12];
  const double _t549 = _t541*params->omega[13];
  const double _t550 = _t537*params->omega[4];
  const double _t551 = _t539*params->omega[5];
  const double _t552 = _t541*params->omega[6];
  const double _t553 = _t539*params->omega[8];
  const double _t554 = _t541*params->omega[9];
  const double _t555 = _t545*params->omega[14];
  const double _t556 = _t545*params->omega[7];
  const double _t557 = _t545*params->omega[10];
  const double _t558 = -_t532*_t92 - _t532*_t93;
  const double _t559 = _t41*params->omega[11];
  const double _t560 = 0.30e2*_t2*_t21;
  const double _t561 = _t114*_t560 - _t387*_t560;
  const double _t562 = (0.11583e5 / 0.512e3)*_t2*_t28;
  const double _t563 = _t116*_t562 - _t389*_t562;
  const double _t564 = (0.525e3 / 0.16e2)*_t2*_t35;
  const double _t565 = _t118*_t564 - _t393*_t564;
  const double _t566 = (0.4851e4 / 0.256e3)*_t2*_t56;
  const double _t567 = _t127*_t566 - _t400*_t566;
  const double _t568 = (0.23595e5 / 0.1024e4)*_t2*_t63;
  const double _t569 = _t129*_t568 - _t404*_t568;
  const double _t570 = 0.135e3*_t339;
  const double _t571 = (0.1701e4 / 0.4e1)/pow(rs, 0.10e2);
  const double _t572 = _t11*_t571 + _t14*_t571*_t9;
  const double _t573 = (0.315e3 / 0.2e1)*_t336;
  const double _t574 = _t460*_t573 + _t463*_t573;
  const double _t575 = (0.57915e5 / 0.512e3)*_t336;
  const double _t576 = _t349*_t575 + _t351*_t575;
  const double _t577 = _t353*_t573 + _t355*_t573;
  const double _t578 = (0.27027e5 / 0.256e3)*_t336;
  const double _t579 = _t357*_t578 + _t359*_t578;
  const double _t580 = (0.109395e6 / 0.1024e4)*_t336;
  const double _t581 = _t361*_t580 + _t363*_t580;
#endif

  const double f = _t74*_t75;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t78*_t79;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t79*_t81;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _t79*_t82;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _t79*(_hc0[4]*_t17 + _hc0[4]*_t42 + _hc0[4]*_t43 + _hc0[4]*_t67);
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t79*_t85;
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
  const double d2f_dxs02 = _t79*_t87;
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
  const double d3f_dxs03 = _t79*_t88;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _t79*(_hc0[14]*_t17 + _hc0[14]*_t42 + _hc0[14]*_t43 + _hc0[14]*_t67);
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t79*_t89;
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
  const double d2f_dxt2 = _t79*_t90;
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
  const double df_dz = _t136*_t79;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _t141*_t79;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _t143*_t79;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _t79*(_hc0[3]*_t122 + _hc0[3]*_t123 + _hc0[3]*_t131 + _hc0[3]*_t95 + _hc0[38]*_t17 + _hc0[38]*_t42 + _hc0[38]*_t43 + _hc0[38]*_t67);
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t148*_t79;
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
  const double d3f_dz_dxs02 = _t150*_t79;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _t79*(_hc0[12]*_t122 + _hc0[12]*_t123 + _hc0[12]*_t131 + _hc0[12]*_t95 + _hc0[44]*_t17 + _hc0[44]*_t42 + _hc0[44]*_t43 + _hc0[44]*_t67);
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t151*_t79;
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
  const double d3f_dz_dxt2 = _t152*_t79;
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
  const double d2f_dz2 = _t203*_t79;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t211*_t79;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _t79*(_hc0[2]*_t180 + _hc0[2]*_t181 + _hc0[2]*_t197 + _hc0[2]*_t204 + _hc0[57]*_t17 + _hc0[57]*_t42 + _hc0[57]*_t43 + _hc0[57]*_t67 + _t122*_t212 + _t123*_t212 + _t131*_t212 - _t132*_t213 - _t133*_t213 - _t135*_t213 + _t199*_t80 + _t200*_t80 + _t202*_t80 + _t205*_t80 + _t212*_t95 - _t213*_t96 + _t214*_t39 + _t214*_t68 + _t214*_t69 + _t214*_t72);
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _t220*_t79;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _t79*(_hc0[60]*_t17 + _hc0[60]*_t42 + _hc0[60]*_t43 + _hc0[60]*_t67 + _hc0[9]*_t180 + _hc0[9]*_t181 + _hc0[9]*_t197 + _hc0[9]*_t204 + _t122*_t221 + _t123*_t221 + _t131*_t221 + _t132*_t222 + _t133*_t222 + _t135*_t222 + _t199*_t86 + _t200*_t86 + _t202*_t86 + _t205*_t86 + _t221*_t95 + _t222*_t96 + _t223*_t39 + _t223*_t68 + _t223*_t69 + _t223*_t72);
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t224*_t79;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _t79*(_hc0[25]*_t180 + _hc0[25]*_t181 + _hc0[25]*_t197 + _hc0[25]*_t204);
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t278*_t79;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _t79*(_hc0[1]*_t250 + _hc0[1]*_t251 + _hc0[1]*_t270 + _hc0[36]*_t226 + _hc0[66]*_t17 + _hc0[66]*_t42 + _hc0[66]*_t43 + _hc0[66]*_t67 + _t122*_t279 + _t123*_t279 + _t124*_t284 + _t125*_t284 + _t126*_t284 + _t131*_t279 + _t132*_t281 + _t133*_t281 + _t134*_t284 + _t135*_t281 + _t139*_t227 + _t180*_t283 + _t181*_t283 - _t186*_t285 - _t187*_t285 - _t188*_t285 + _t197*_t283 + _t199*_t286 + _t200*_t286 - _t201*_t285 + _t202*_t286 + _t256*_t77 + _t258*_t77 + _t259*_t77 + _t272*_t76 + _t273*_t76 + _t274*_t77 + _t277*_t76 + _t279*_t95 - _t280*_t49 - _t280*_t50 - _t280*_t51 - _t280*_t71 + _t281*_t96 + _t282*_t39 + _t282*_t68 + _t282*_t69 + _t282*_t72);
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _t79*(_hc0[39]*_t226 + _hc0[5]*_t250 + _hc0[5]*_t251 + _hc0[5]*_t270 + _hc0[67]*_t17 + _hc0[67]*_t42 + _hc0[67]*_t43 + _hc0[67]*_t67 + _t122*_t287 + _t123*_t287 + _t124*_t292 + _t125*_t292 + _t126*_t292 + _t131*_t287 + _t132*_t289 + _t133*_t289 + _t134*_t292 + _t135*_t289 + _t146*_t227 + _t180*_t291 + _t181*_t291 + _t186*_t293 + _t187*_t293 + _t188*_t293 + _t197*_t291 + _t199*_t294 + _t200*_t294 + _t201*_t293 + _t202*_t294 + _t256*_t84 + _t258*_t84 + _t259*_t84 + _t272*_t83 + _t273*_t83 + _t274*_t84 + _t277*_t83 + _t287*_t95 + _t288*_t49 + _t288*_t50 + _t288*_t51 + _t288*_t71 + _t289*_t96 + _t290*_t39 + _t290*_t68 + _t290*_t69 + _t290*_t72);
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _t79*(_hc0[15]*_t250 + _hc0[15]*_t251 + _hc0[15]*_t270);
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t79*((0.27e2 / 0.8e1)*_hc0[55]*_t225 + _hc0[69]*_t17 + _hc0[69]*_t42 + _hc0[69]*_t43 + _hc0[69]*_t67 + 0.2e1*_t105*_t240 + _t107*_t318 + _t109*_t319 + _t120*_t329 + _t122*_t295 + _t123*_t295 + _t124*_t317 + _t125*_t317 + _t126*_t317 + _t131*_t295 + _t132*_t297 + _t133*_t297 + _t134*_t317 + _t135*_t297 + (0.27e2 / 0.16e2)*_t156*_t178 + 0.12e2*_t169*params->omega[17] + 0.12e2*_t173*params->omega[18] + 0.12e2*_t177*params->omega[19] + _t180*_t309 + _t181*_t309 + _t186*_t312 + _t187*_t312 + _t188*_t312 + 0.12e2*_t192*params->omega[16] + _t197*_t309 + _t199*_t332 + _t200*_t332 + _t201*_t312 + _t202*_t332 + _t240*_t310*params->omega[17] + _t243*_t310*params->omega[18] + _t246*_t310*params->omega[19] + _t250*_t308 + _t251*_t308 + _t262*_t310*params->omega[16] + _t270*_t308 + _t295*_t95 + _t296*_t49 + _t296*_t50 + _t296*_t51 + _t296*_t71 + _t297*_t96 + _t301*_t311 + _t301*_t45 + _t301*params->omega[1] + _t303*_t306 + _t303*_t313 + _t303*_t324 + _t303*_t46 + _t303*params->omega[2] + _t305*_t307 + _t305*_t314 + _t305*_t325 + _t305*_t47 + _t305*params->omega[3] + _t316*_t70 + _t316*params->omega[0] + _t318*_t327 + _t319*_t328 + _t321*_t322 + _t321*_t326 + _t321*_t330 + _t323*_t39 + _t323*_t68 + _t323*_t69 + _t323*_t72 + _t329*_t331);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t334*_t74 + _t369*_t75;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _t370*_t78 + _t378*_t79;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _t370*_t81 + _t379*_t79;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _t370*_t82 + _t79*(_hc0[3]*_t343 + _hc0[3]*_t371 + _hc0[3]*_t372 + _hc0[3]*_t376);
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _t370*_t85 + _t380*_t79;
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
  const double d3f_drs_dxs02 = _t370*_t87 + _t381*_t79;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _t370*_t88 + _t79*(_hc0[12]*_t343 + _hc0[12]*_t371 + _hc0[12]*_t372 + _hc0[12]*_t376);
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t370*_t89 + _t382*_t79;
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
  const double d3f_drs_dxt2 = _t370*_t90 + _t383*_t79;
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
  const double d2f_drs_dz = _t136*_t370 + _t412*_t79;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _t141*_t370 + _t416*_t79;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _t143*_t370 + _t79*(_hc0[2]*_t385 + _hc0[2]*_t413 + _hc0[2]*_t414 + _hc0[2]*_t415 + _hc0[37]*_t343 + _hc0[37]*_t371 + _hc0[37]*_t372 + _hc0[37]*_t376 - _t142*_t344 - _t142*_t365 - _t142*_t366 - _t142*_t367 + _t386*_t80 + _t408*_t80 + _t409*_t80 + _t411*_t80);
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _t148*_t370 + _t417*_t79;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _t150*_t370 + _t79*(_hc0[42]*_t343 + _hc0[42]*_t371 + _hc0[42]*_t372 + _hc0[42]*_t376 + _hc0[9]*_t385 + _hc0[9]*_t413 + _hc0[9]*_t414 + _hc0[9]*_t415 + _t149*_t344 + _t149*_t365 + _t149*_t366 + _t149*_t367 + _t386*_t86 + _t408*_t86 + _t409*_t86 + _t411*_t86);
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _t151*_t370 + _t418*_t79;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _t152*_t370 + _t79*(_hc0[25]*_t385 + _hc0[25]*_t413 + _hc0[25]*_t414 + _hc0[25]*_t415);
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t203*_t370 + _t432*_t79;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _t211*_t370 + _t79*(-_hc0[1]*_t433 + _hc0[1]*_t435 + _hc0[1]*_t436 + _hc0[1]*_t442 + _hc0[56]*_t343 + _hc0[56]*_t371 + _hc0[56]*_t372 + _hc0[56]*_t376 - _hc2[6]*_t397 - _hc2[6]*_t398 - _hc2[6]*_t399 - _hc2[6]*_t410 + _t139*_t386 + _t139*_t408 + _t139*_t409 + _t139*_t411 + _t206*_t385 + _t206*_t413 + _t206*_t414 + _t206*_t415 + _t207*_t373 + _t207*_t374 + _t207*_t375 + _t207*_t377 + _t210*_t344 + _t210*_t365 + _t210*_t366 + _t210*_t367 - _t434*_t76 + _t437*_t77 + _t438*_t77 + _t439*_t77 + _t440*_t76 + _t441*_t76 + _t443*_t77 + _t444*_t76);
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _t220*_t370 + _t79*(-_hc0[5]*_t433 + _hc0[5]*_t435 + _hc0[5]*_t436 + _hc0[5]*_t442 + _hc0[58]*_t343 + _hc0[58]*_t371 + _hc0[58]*_t372 + _hc0[58]*_t376 + _hc1[6]*_t397 + _hc1[6]*_t398 + _hc1[6]*_t399 + _hc1[6]*_t410 + _t146*_t386 + _t146*_t408 + _t146*_t409 + _t146*_t411 + _t215*_t385 + _t215*_t413 + _t215*_t414 + _t215*_t415 + _t216*_t373 + _t216*_t374 + _t216*_t375 + _t216*_t377 + _t219*_t344 + _t219*_t365 + _t219*_t366 + _t219*_t367 - _t434*_t83 + _t437*_t84 + _t438*_t84 + _t439*_t84 + _t440*_t83 + _t441*_t83 + _t443*_t84 + _t444*_t83);
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _t224*_t370 + _t79*(-_hc0[15]*_t433 + _hc0[15]*_t435 + _hc0[15]*_t436 + _hc0[15]*_t442);
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t278*_t370 + _t79*(-0.81e2 / 0.8e1*_hc0[35]*_t419*params->omega[15] + _hc0[65]*_t343 + _hc0[65]*_t371 + _hc0[65]*_t372 + _hc0[65]*_t376 + _t228*_t385 + _t228*_t413 + _t228*_t414 + _t228*_t415 + _t230*_t373 + _t230*_t374 + _t230*_t375 + _t230*_t377 + _t234*_t344 + _t234*_t365 + _t234*_t366 + _t234*_t367 + _t235*_t386 + _t235*_t408 + _t235*_t409 + _t235*_t411 + _t247*_t388 + _t248*_t392 + _t249*_t396 + _t252*_t435 + _t252*_t436 + _t252*_t442 + _t253*_t423 + _t254*_t425 + _t255*_t427 + _t257*_t397 + _t257*_t398 + _t257*_t399 + _t257*_t410 + _t263*_t423 + _t264*_t425 + _t265*_t427 + _t266*_t403 + _t271*_t429 + _t276*_t431 + _t306*_t446 + _t307*_t447 + _t311*_t445 + _t313*_t446 + _t314*_t447 + _t322*_t449 + _t324*_t446 + _t325*_t447 + _t326*_t449 + (0.3e1 / 0.2e1)*_t327*_t425 + (0.3e1 / 0.2e1)*_t328*_t427 + _t330*_t449 + (0.3e1 / 0.2e1)*_t331*_t431 - 0.81e2 / 0.16e2*_t421*_t99 + _t445*_t45 + _t445*params->omega[1] + _t446*_t46 + _t446*params->omega[2] + _t447*_t47 + _t447*params->omega[3] + _t448*_t70 + _t448*params->omega[0]);
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t368*_t452 + _t451*rs + _t476*_t79;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _t378*_t452 + _t477*rs + _t485*_t79;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _t379*_t452 + _t486*_t81 + _t79*(_hc0[2]*_t458 + _hc0[2]*_t478 + _hc0[2]*_t479 + _hc0[2]*_t483 + _t459*_t80 + _t473*_t80 + _t474*_t80 + _t475*_t80);
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _t380*_t452 + _t487*rs + _t488*_t79;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _t381*_t452 + _t486*_t87 + _t79*(_hc0[9]*_t458 + _hc0[9]*_t478 + _hc0[9]*_t479 + _hc0[9]*_t483 + _t459*_t86 + _t473*_t86 + _t474*_t86 + _t475*_t86);
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t382*_t452 + _t489*rs + _t490*_t79;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _t383*_t452 + _t486*_t90 + _t79*(_hc0[25]*_t458 + _hc0[25]*_t478 + _hc0[25]*_t479 + _hc0[25]*_t483);
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t412*_t452 + _t491*rs + _t505*_t79;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _t141*_t486 + _t416*_t452 + _t79*(_hc0[1]*_t493 + _hc0[1]*_t506 + _hc0[1]*_t507 + _hc0[1]*_t513 + _hc0[36]*_t458 + _hc0[36]*_t478 + _hc0[36]*_t479 + _hc0[36]*_t483 - _t137*_t480 - _t137*_t481 - _t137*_t482 - _t137*_t484 + _t140*_t459 + _t140*_t473 + _t140*_t474 + _t140*_t475 + _t494*_t76 + _t508*_t77 + _t509*_t77 + _t510*_t77 + _t511*_t76 + _t512*_t76 + _t514*_t77 + _t515*_t76);
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _t148*_t486 + _t417*_t452 + _t79*(_hc0[39]*_t458 + _hc0[39]*_t478 + _hc0[39]*_t479 + _hc0[39]*_t483 + _hc0[5]*_t493 + _hc0[5]*_t506 + _hc0[5]*_t507 + _hc0[5]*_t513 + _t144*_t480 + _t144*_t481 + _t144*_t482 + _t144*_t484 + _t147*_t459 + _t147*_t473 + _t147*_t474 + _t147*_t475 + _t494*_t83 + _t508*_t84 + _t509*_t84 + _t510*_t84 + _t511*_t83 + _t512*_t83 + _t514*_t84 + _t515*_t83);
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _t151*_t486 + _t418*_t452 + _t79*(_hc0[15]*_t493 + _hc0[15]*_t506 + _hc0[15]*_t507 + _hc0[15]*_t513);
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t203*_t486 + _t432*_t452 + _t79*(_hc0[55]*_t458 + _hc0[55]*_t478 + _hc0[55]*_t479 + _hc0[55]*_t483 + _t105*_t496 + _t107*_t498 + _t109*_t500 + _t120*_t504 + (0.189e3 / 0.8e1)*_t153*_t516 + _t157*_t493 + _t157*_t506 + _t157*_t507 + _t157*_t513 + _t158*_t464 + _t159*_t466 + _t160*_t468 + _t162*_t480 + _t162*_t481 + _t162*_t482 + _t162*_t484 + _t163*_t470 + _t179*_t459 + _t179*_t473 + _t179*_t474 + _t179*_t475 + _t183*_t496 + _t184*_t498 + _t185*_t500 + _t198*_t502 + _t306*_t520 + _t307*_t522 + _t311*_t518 + _t313*_t520 + _t314*_t522 + _t322*_t526 + _t324*_t520 + _t325*_t522 + _t326*_t526 + _t327*_t498 + _t328*_t500 + _t330*_t526 + _t331*_t504 + (0.189e3 / 0.16e2)*_t40*_t516*params->omega[11] + _t45*_t518 + _t46*_t520 + _t47*_t522 + _t494*_t99 + _t518*params->omega[1] + _t520*params->omega[2] + _t522*params->omega[3] + _t524*_t70 + _t524*params->omega[0]);
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t369*_t527 + _t451 + _t476*_t529 + _t546*_t79;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _t378*_t547 + _t477 + _t485*_t529 + _t79*(_hc0[1]*_t534 + _hc0[1]*_t548 + _hc0[1]*_t549 + _hc0[1]*_t555 + _t535*_t76 + _t550*_t77 + _t551*_t77 + _t552*_t77 + _t553*_t76 + _t554*_t76 + _t556*_t77 + _t557*_t76);
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _t380*_t547 + _t487 + _t488*_t529 + _t79*(_hc0[5]*_t534 + _hc0[5]*_t548 + _hc0[5]*_t549 + _hc0[5]*_t555 + _t535*_t83 + _t550*_t84 + _t551*_t84 + _t552*_t84 + _t553*_t83 + _t554*_t83 + _t556*_t84 + _t557*_t83);
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _t382*_t547 + _t489 + _t490*_t529 + _t79*(_hc0[15]*_t534 + _hc0[15]*_t548 + _hc0[15]*_t549 + _hc0[15]*_t555);
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _t412*_t547 + _t491 + _t505*_t529 + _t79*(_hc0[35]*_t534 + _hc0[35]*_t548 + _hc0[35]*_t549 + _hc0[35]*_t555 + _t100*_t535 + _t101*_t537 + _t102*_t539 + _t103*_t541 + _t106*_t537 + _t108*_t539 + _t110*_t541 + _t111*_t543 + _t121*_t545 + _t153*_t558 + _t306*_t563 + _t307*_t565 + _t311*_t561 + _t313*_t563 + _t314*_t565 + _t322*_t569 + _t324*_t563 + _t325*_t565 + _t326*_t569 + (0.1e1 / 0.2e1)*_t327*_t539 + (0.1e1 / 0.2e1)*_t328*_t541 + _t330*_t569 + (0.1e1 / 0.2e1)*_t331*_t545 + _t45*_t561 + _t46*_t563 + _t47*_t565 + _t558*_t559 + _t561*params->omega[1] + _t563*params->omega[2] + _t565*params->omega[3] + _t567*_t70 + _t567*params->omega[0]);
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = 0.32e2*_t369 + 0.48e2*M_PI*_t476*rs + 0.16e2*_t528*_t546 + _t79*(_t153*_t572 + _t306*_t576 + _t307*_t577 + _t311*_t574 + _t313*_t576 + _t314*_t577 + _t322*_t581 + _t324*_t576 + _t325*_t577 + _t326*_t581 + _t330*_t581 + _t45*_t574 + _t46*_t576 + _t47*_t577 + _t559*_t572 + _t574*params->omega[1] + _t576*params->omega[2] + _t577*params->omega[3] + _t579*_t70 + _t579*params->omega[0] + params->omega[20]*(_t335*_t570 + _t338*_t570));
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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = sqrt(gaa)/_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*(na * na);
  const double _t6 = (0.1e1 / 0.2e1)*_t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / 0.2e1)*M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t2;
  const double _t10 = (0.1e1 / 0.2e1)*pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[5];
  XX_z0(p, _t4, _hc0);
  double _hc1[35];
  YY_z0(p, _t3, _t4, _t4, _hc1);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));

  const double zk = (_hc0[0]*_t10*params->omega[7] + _hc0[0]*_t6*params->omega[6] + _hc0[0]*_t7*params->omega[5] + _hc0[0]*_t8*params->omega[4] + _hc1[0]*_t10*params->omega[14] + _hc1[0]*_t5*params->omega[15] + _hc1[0]*_t6*params->omega[13] + _hc1[0]*_t7*params->omega[12] + _t10*_t9*params->omega[10] + _t5*_t9*params->omega[11] + _t6*_t9*params->omega[9] + _t6*params->omega[3] + _t7*_t9*params->omega[8] + _t7*params->omega[2] + _t8*params->omega[1] + (0.1e1 / 0.2e1)*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + na*params->omega[20])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t9 = (0.1e1 / 0.2e1)*(na * na);
  const double _t10 = _t1*params->omega[3];
  const double _t11 = (0.1e1 / 0.2e1)*(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = M_SQRT2;
  const double _t13 = _t12*params->omega[2];
  const double _t14 = (0.1e1 / 0.2e1)*pow(na, 0.3e1 / 0.2e1);
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15*params->omega[1];
  const double _t17 = (0.1e1 / 0.2e1)*_t3;
  const double _t18 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t19 = _t18*params->omega[0];
  const double _t22 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t23 = (0.1e1 / 0.2e1)*_t22*pow(na, 0.11e2 / 0.6e1);
  const double _t25 = _t23*params->omega[14];
  const double _t26 = _t1*_t11;
  const double _t28 = _t26*params->omega[13];
  const double _t29 = _t12*_t14;
  const double _t31 = _t29*params->omega[12];
  const double _t37 = (POW_1_3(na) * POW_1_3(na));
  const double _t38 = (0.5e1 / 0.6e1)*_t37;
  const double _t39 = sqrt(na);
  const double _t40 = (0.3e1 / 0.4e1)*_t39;
  const double _t41 = POW_1_3(na);
  const double _t42 = (0.2e1 / 0.3e1)*_t41;
  const double _t43 = pow(na, 0.1e1 / 0.6e1);
  const double _t44 = pow(na, 0.5e1 / 0.6e1);
  const double _t45 = (0.11e2 / 0.12e2)*_t22*_t44;
  const double _t46 = _t1*_t38;
  const double _t47 = _t12*_t40;
  const double _t48 = (0.4e1 / 0.3e1)*_t2;
  const double _t50 = (0.1e1 / (_t39));
  const double _t51 = (0.2e1 / 0.3e1)*_t2;
  const double _t53 = _t12*params->omega[7];
  const double _t54 = (0.1e1 / (_t37));
  const double _t55 = _t15*params->omega[6];
  const double _t56 = (0.1e1 / (_t44));
  const double _t61 = _t1*params->omega[11];
  const double _t62 = _t12*params->omega[10];
  const double _t65 = _t48/(na * na * POW_1_3(na));
  const double _t66 = _t1*_t65;
  const double _t68 = _t9*params->omega[15];
  const double _t69 = (0.1e1 / (_t2));
  const double _t70 = (0.1e1 / 0.2e1)*_t69;
  const double _t71 = (0.1e1 / 0.4e1)*_t69;
  const double _t75 = _t4*_t70;
  const double _t76 = _t1*_t75;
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
  const double _t8 = _hc1[0]*params->omega[15];
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = _t20*params->omega[11];
  const double _t24 = _hc0[0]*params->omega[7];
  const double _t27 = _hc0[0]*params->omega[6];
  const double _t30 = _hc0[0]*params->omega[5];
  const double _t32 = _hc0[0]*_t15;
  const double _t33 = _t32*params->omega[4];
  const double _t34 = _t20*params->omega[10];
  const double _t35 = _t20*params->omega[9];
  const double _t36 = _t20*params->omega[8];
  const double _t49 = _hc5[1]*params->omega[4];
  const double _t52 = _hc5[1]*_t51;
  const double _t57 = _hc5[1]*_t18;
  const double _t58 = _t57*params->omega[5];
  const double _t59 = _hc0[0]*_t48;
  const double _t60 = _hc5[1]*_t59;
  const double _t63 = _hc5[1]*_t32*params->omega[9];
  const double _t64 = _t57*params->omega[8];
  const double _t67 = -_hc2[15]*_t65 - _hc3[1]*_t66 - _hc4[5]*_t66;
  const double _t72 = _hc5[1]*_t71;
  const double _t73 = _hc0[0]*_t70;
  const double _t74 = _hc5[1]*_t73;
  const double _t77 = _hc2[15]*_t75 + _hc3[1]*_t76 + _hc4[5]*_t76;

  const double zk = _t7*(_hc1[0]*_t25 + _hc1[0]*_t28 + _hc1[0]*_t31 + _t10*_t11 + _t13*_t14 + _t16*_t17 + _t17*_t33 + (0.1e1 / 0.2e1)*_t19*pow(na, 0.7e1 / 0.6e1) + _t21*_t9 + _t23*_t24 + _t23*_t34 + _t26*_t27 + _t26*_t35 + _t29*_t30 + _t29*_t36 + _t8*_t9 + na*params->omega[20]);
  const double dF_dna = _hc1[0]*_t45*params->omega[14] + _hc1[0]*_t46*params->omega[13] + _hc1[0]*_t47*params->omega[12] + _t10*_t38 + _t13*_t40 + _t16*_t42 + (0.7e1 / 0.12e2)*_t19*_t43 + _t21*na + _t24*_t45 + _t25*_t67 + _t27*_t46 + _t28*_t67 + _t30*_t47 + _t31*_t67 + _t33*_t42 + _t34*_t45 + _t35*_t46 + _t36*_t47 - _t48*_t49*_t7 - _t48*_t54*_t63 - _t50*_t52*_t53 - _t50*_t60*_t62 - _t51*_t56*_t58 - _t52*_t54*_t55 - _t56*_t59*_t64 + _t67*_t68 + _t8*na + params->omega[20] - _t60*_t61/_t41;
  const double dF_dgaa = _t25*_t77 + _t28*_t77 + _t31*_t77 + _t37*_t61*_t74 + _t39*_t53*_t72 + _t39*_t62*_t74 + _t41*_t55*_t72 + _t41*_t63*_t70 + _t43*_t58*_t71 + _t43*_t64*_t73 + _t49*_t70 + _t68*_t77;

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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t20 = (0.1e1 / 0.2e1)*_t3;
  const double _t21 = pow(na, 0.7e1 / 0.6e1);
  const double _t22 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t23 = _t22*params->omega[0];
  const double _t26 = pow(na, 0.11e2 / 0.6e1);
  const double _t27 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t28 = (0.1e1 / 0.2e1)*_t26*_t27;
  const double _t30 = _t28*params->omega[14];
  const double _t31 = _t1*_t13;
  const double _t33 = _t31*params->omega[13];
  const double _t34 = _t14*_t17;
  const double _t36 = _t34*params->omega[12];
  const double _t42 = (POW_1_3(na) * POW_1_3(na));
  const double _t43 = (0.5e1 / 0.6e1)*_t42;
  const double _t44 = sqrt(na);
  const double _t45 = (0.3e1 / 0.4e1)*_t44;
  const double _t46 = POW_1_3(na);
  const double _t47 = (0.2e1 / 0.3e1)*_t46;
  const double _t48 = pow(na, 0.1e1 / 0.6e1);
  const double _t49 = pow(na, 0.5e1 / 0.6e1);
  const double _t50 = _t27*_t49;
  const double _t51 = (0.11e2 / 0.12e2)*_t50;
  const double _t53 = _t1*_t43;
  const double _t55 = _t14*_t45;
  const double _t61 = (0.1e1 / (_t44));
  const double _t62 = _t14*params->omega[7];
  const double _t63 = _t61*_t62;
  const double _t64 = (0.1e1 / (_t42));
  const double _t65 = _t18*params->omega[6];
  const double _t66 = _t64*_t65;
  const double _t67 = (0.1e1 / (_t49));
  const double _t68 = _t22*_t67;
  const double _t69 = _t68*params->omega[5];
  const double _t72 = (0.1e1 / (_t46));
  const double _t73 = _t1*_t72*params->omega[11];
  const double _t79 = _t68*params->omega[8];
  const double _t81 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t82 = (0.4e1 / 0.3e1)*_t81;
  const double _t84 = _t2*_t82;
  const double _t87 = _t10*params->omega[15];
  const double _t88 = (0.1e1 / (_t2));
  const double _t89 = (0.1e1 / 0.2e1)*_t88;
  const double _t92 = _t14*_t44;
  const double _t93 = _t92*params->omega[7];
  const double _t94 = _t46*_t65;
  const double _t95 = _t22*_t48;
  const double _t96 = _t95*params->omega[5];
  const double _t99 = _t1*_t42;
  const double _t100 = _t99*params->omega[11];
  const double _t103 = _t95*params->omega[8];
  const double _t105 = _t4*_t89;
  const double _t108 = (0.5e1 / 0.9e1)*_t72;
  const double _t109 = (0.3e1 / 0.8e1)*_t61;
  const double _t110 = (0.2e1 / 0.9e1)*_t64;
  const double _t111 = (0.55e2 / 0.72e2)*_t27/_t48;
  const double _t112 = _t1*_t108;
  const double _t113 = _t109*_t14;
  const double _t114 = (0.1e1 / (_t9));
  const double _t117 = (0.32e2 / 0.9e1)*gaa;
  const double _t120 = (0.1e1 / (_t12));
  const double _t121 = _t120*_t18;
  const double _t122 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t123 = (0.16e2 / 0.9e1)*gaa;
  const double _t125 = _t22/_t26;
  const double _t128 = _t123/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t129 = (0.28e2 / 0.9e1)/(na * na * na * POW_1_3(na));
  const double _t130 = _t128*_t18;
  const double _t131 = _t129*_t2;
  const double _t135 = (0.2e1 / 0.3e1)/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t136 = _t135*_t18;
  const double _t137 = (0.2e1 / 0.3e1)*_t81*_t88;
  const double _t139 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t140 = (0.1e1 / 0.4e1)*_t139;
  const double _t141 = (0.1e1 / (gaa));
  const double _t145 = _t140*_t4;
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
  const double _t8 = _hc1[0]*params->omega[15];
  const double _t24 = ((_hc0[0]) * (_hc0[0]));
  const double _t25 = _t24*params->omega[11];
  const double _t29 = _hc0[0]*params->omega[7];
  const double _t32 = _hc0[0]*params->omega[6];
  const double _t35 = _hc0[0]*params->omega[5];
  const double _t37 = _hc0[0]*_t18;
  const double _t38 = _t37*params->omega[4];
  const double _t39 = _t24*params->omega[10];
  const double _t40 = _t24*params->omega[9];
  const double _t41 = _t24*params->omega[8];
  const double _t52 = _hc1[0]*params->omega[14];
  const double _t54 = _hc1[0]*params->omega[13];
  const double _t56 = _hc1[0]*params->omega[12];
  const double _t57 = _hc5[1]*params->omega[4];
  const double _t58 = _t2*_t57;
  const double _t59 = _hc5[1]*_t2;
  const double _t60 = (0.2e1 / 0.3e1)*_t59;
  const double _t70 = (0.4e1 / 0.3e1)*_t59;
  const double _t71 = _hc0[0]*_t70;
  const double _t74 = _hc0[0]*params->omega[10];
  const double _t75 = _t14*_t74;
  const double _t76 = _t61*_t75;
  const double _t77 = _t37*params->omega[9];
  const double _t78 = _t70*_t77;
  const double _t80 = _hc2[15]*_t2;
  const double _t83 = _hc3[1]*_t1;
  const double _t85 = _hc4[5]*_t1;
  const double _t86 = -_t80*_t82 - _t83*_t84 - _t84*_t85;
  const double _t90 = _hc5[1]*_t88;
  const double _t91 = (0.1e1 / 0.4e1)*_t90;
  const double _t97 = _hc5[1]*_t89;
  const double _t98 = _hc0[0]*_t97;
  const double _t101 = _t74*_t92;
  const double _t102 = _t46*_t77;
  const double _t104 = _hc2[15]*_t4;
  const double _t106 = _t104*_t89 + _t105*_t83 + _t105*_t85;
  const double _t107 = _t106*params->omega[15];
  const double _t115 = ((_hc5[1]) * (_hc5[1]));
  const double _t116 = _t115*params->omega[9];
  const double _t118 = _t115*_t27*params->omega[8];
  const double _t119 = _t59/_t16;
  const double _t124 = _t115*_t123;
  const double _t126 = _t125*_t59;
  const double _t127 = _hc0[0]*_hc5[1];
  const double _t132 = _hc3[2]*_t130 + _hc4[9]*_t130 + _hc6[25]*_t128 + _t129*_t80 + _t131*_t83 + _t131*_t85;
  const double _t133 = (0.2e1 / 0.3e1)*_t115;
  const double _t134 = (0.1e1 / 0.12e2)*_t90;
  const double _t138 = -_hc2[15]*_t137 - _hc3[2]*_t136 - _hc4[9]*_t136 - _hc6[25]*_t135 - _t137*_t83 - _t137*_t85;
  const double _t142 = (0.1e1 / 0.8e1)*_hc5[1]*_t139;
  const double _t143 = _t127*_t140;
  const double _t144 = _hc5[1]*_t140;
  const double _t146 = (0.1e1 / 0.4e1)*_hc3[2]*_t122*_t141*_t18 + (0.1e1 / 0.4e1)*_hc4[9]*_t122*_t141*_t18 + (0.1e1 / 0.4e1)*_hc6[25]*_t122*_t141 - _t104*_t140 - _t145*_t83 - _t145*_t85;

  const double zk = _t7*(_hc1[0]*_t30 + _hc1[0]*_t33 + _hc1[0]*_t36 + _t10*_t25 + _t10*_t8 + _t11*_t13 + _t15*_t17 + _t19*_t20 + _t20*_t38 + (0.1e1 / 0.2e1)*_t21*_t23 + _t28*_t29 + _t28*_t39 + _t31*_t32 + _t31*_t40 + _t34*_t35 + _t34*_t41 + na*params->omega[20]);
  const double dF_dna = _t11*_t43 + _t15*_t45 + _t19*_t47 + (0.7e1 / 0.12e2)*_t23*_t48 + _t25*na + _t29*_t51 + _t30*_t86 + _t32*_t53 + _t33*_t86 + _t35*_t55 + _t36*_t86 + _t38*_t47 + _t39*_t51 + _t40*_t53 + _t41*_t55 + _t51*_t52 + _t53*_t54 + _t55*_t56 - 0.4e1 / 0.3e1*_t58*_t7 - _t60*_t63 - _t60*_t66 - _t60*_t69 - _t64*_t78 - _t70*_t76 - _t71*_t73 - _t71*_t79 + _t8*na + _t86*_t87 + params->omega[20];
  const double dF_dgaa = _t10*_t107 + _t100*_t98 + _t101*_t97 + _t102*_t97 + _t103*_t98 + _t106*_t30 + _t106*_t33 + _t106*_t36 + _t57*_t89 + _t91*_t93 + _t91*_t94 + _t91*_t96;
  const double d2F_dna2 = -0.8e1 / 0.9e1*_hc0[0]*_t126*params->omega[8] + _t108*_t11 + _t109*_t15 + _t110*_t19 + _t110*_t38 + _t111*_t29 + _t111*_t39 + _t111*_t52 + _t112*_t32 + _t112*_t40 + _t112*_t54 + _t113*_t35 + _t113*_t41 + _t113*_t56 - 0.4e1 / 0.9e1*_t114*_t58 + _t116*_t117/(na * na * na) + _t117*_t118/pow(na, 0.19e2 / 0.6e1) - 0.8e1 / 0.9e1*_t119*_t62 - 0.16e2 / 0.9e1*_t119*_t75 - _t120*_t78 - _t121*_t60*params->omega[6] + _t122*_t124*_t18*params->omega[11] + _t124*_t22*params->omega[10]/pow(na, 0.17e2 / 0.6e1) - 0.4e1 / 0.9e1*_t126*params->omega[5] - 0.20e2 / 0.9e1*_t127*_t6*params->omega[11] + _t132*_t30 + _t132*_t33 + _t132*_t36 + _t132*_t87 + (0.7e1 / 0.72e2)*_t23*_t67 + _t25 + (0.11e2 / 0.6e1)*_t50*_t86*params->omega[14] + _t8 + (0.3e1 / 0.2e1)*_t86*_t92*params->omega[12] + (0.5e1 / 0.3e1)*_t86*_t99*params->omega[13] + 0.2e1*_t86*na*params->omega[15];
  const double d2F_dna_dgaa = _hc0[0]*_t134*_t79 + (0.1e1 / 0.3e1)*_hc0[0]*_t73*_t90 + _t106*_t51*params->omega[14] + _t106*_t53*params->omega[13] + _t106*_t55*params->omega[12] + _t107*na - 0.4e1 / 0.3e1*_t114*_t116 - 0.4e1 / 0.3e1*_t118/pow(na, 0.13e2 / 0.6e1) - _t121*_t133*params->omega[11] - _t125*_t133*params->omega[10] + _t134*_t66 + _t138*_t30 + _t138*_t33 + _t138*_t36 + _t138*_t87 + (0.1e1 / 0.8e1)*_t63*_t90 + (0.1e1 / 0.6e1)*_t64*_t77*_t90 + (0.1e1 / 0.24e2)*_t69*_t90 + _t76*_t91;
  const double d2F_dgaa2 = (0.1e1 / 0.2e1)*_t1*_t12*_t146*params->omega[13] - _t100*_t143 - _t101*_t144 - _t102*_t144 - _t103*_t143 + (0.1e1 / 0.4e1)*_t115*_t141*_t18*_t64*params->omega[11] + (0.1e1 / 0.4e1)*_t115*_t141*_t22*_t67*params->omega[10] + (0.1e1 / 0.2e1)*_t115*_t141*_t7*params->omega[9] + (0.1e1 / 0.2e1)*_t115*_t141*_t27*params->omega[8]/_t21 + (0.1e1 / 0.2e1)*_t14*_t146*_t16*params->omega[12] - _t140*_t57 - _t142*_t93 - _t142*_t94 - _t142*_t96 + (0.1e1 / 0.2e1)*_t146*_t26*_t27*params->omega[14] + (0.1e1 / 0.2e1)*_t146*_t9*params->omega[15];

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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t20 = (0.1e1 / 0.2e1)*_t3;
  const double _t21 = pow(na, 0.7e1 / 0.6e1);
  const double _t22 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t23 = _t22*params->omega[0];
  const double _t26 = pow(na, 0.11e2 / 0.6e1);
  const double _t27 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t28 = (0.1e1 / 0.2e1)*_t26*_t27;
  const double _t30 = _t28*params->omega[14];
  const double _t31 = _t1*_t13;
  const double _t33 = _t31*params->omega[13];
  const double _t34 = _t14*_t17;
  const double _t36 = _t34*params->omega[12];
  const double _t42 = (POW_1_3(na) * POW_1_3(na));
  const double _t43 = (0.5e1 / 0.6e1)*_t42;
  const double _t44 = sqrt(na);
  const double _t45 = (0.3e1 / 0.4e1)*_t44;
  const double _t46 = POW_1_3(na);
  const double _t47 = (0.2e1 / 0.3e1)*_t46;
  const double _t48 = pow(na, 0.1e1 / 0.6e1);
  const double _t49 = pow(na, 0.5e1 / 0.6e1);
  const double _t50 = _t27*_t49;
  const double _t51 = (0.11e2 / 0.12e2)*_t50;
  const double _t53 = _t1*_t43;
  const double _t55 = _t14*_t45;
  const double _t61 = (0.1e1 / (_t44));
  const double _t62 = _t14*params->omega[7];
  const double _t63 = _t61*_t62;
  const double _t64 = (0.1e1 / (_t42));
  const double _t65 = _t18*params->omega[6];
  const double _t66 = _t64*_t65;
  const double _t67 = (0.1e1 / (_t49));
  const double _t68 = _t22*_t67;
  const double _t69 = _t68*params->omega[5];
  const double _t72 = (0.1e1 / (_t46));
  const double _t73 = _t1*params->omega[11];
  const double _t74 = _t72*_t73;
  const double _t75 = _t14*params->omega[10];
  const double _t76 = _t61*_t75;
  const double _t79 = _t68*params->omega[8];
  const double _t81 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t82 = (0.4e1 / 0.3e1)*_t81;
  const double _t84 = _t2*_t82;
  const double _t88 = (0.1e1 / (_t2));
  const double _t89 = (0.1e1 / 0.2e1)*_t88;
  const double _t92 = _t44*_t62;
  const double _t93 = _t46*_t65;
  const double _t94 = _t22*_t48;
  const double _t95 = _t94*params->omega[5];
  const double _t98 = _t42*_t73;
  const double _t102 = _t94*params->omega[8];
  const double _t104 = _t4*_t89;
  const double _t107 = (0.5e1 / 0.9e1)*_t72;
  const double _t108 = (0.3e1 / 0.8e1)*_t61;
  const double _t109 = (0.2e1 / 0.9e1)*_t64;
  const double _t111 = (0.1e1 / (_t48));
  const double _t112 = (0.55e2 / 0.72e2)*_t111;
  const double _t113 = _t112*_t27;
  const double _t114 = _t1*_t107;
  const double _t115 = _t108*_t14;
  const double _t116 = (0.1e1 / (_t9));
  const double _t117 = (0.1e1 / (na * na * na));
  const double _t121 = (0.32e2 / 0.9e1)*gaa;
  const double _t124 = (0.1e1 / (_t16));
  const double _t126 = (0.1e1 / (_t12));
  const double _t127 = _t126*_t18;
  const double _t128 = _t127*params->omega[6];
  const double _t129 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = _t129*_t18;
  const double _t131 = (0.16e2 / 0.9e1)*gaa;
  const double _t134 = (0.1e1 / (_t26));
  const double _t135 = _t134*_t22;
  const double _t137 = _t22/pow(na, 0.17e2 / 0.6e1);
  const double _t144 = 0.2e1*na;
  const double _t145 = _t50*params->omega[14];
  const double _t146 = (0.11e2 / 0.6e1)*_t145;
  const double _t147 = _t1*params->omega[13];
  const double _t148 = _t147*_t42;
  const double _t150 = _t14*params->omega[12];
  const double _t151 = _t150*_t44;
  const double _t152 = (0.3e1 / 0.2e1)*_t151;
  const double _t153 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t155 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t156 = (0.28e2 / 0.9e1)*_t155;
  const double _t157 = _t153*_t18;
  const double _t158 = _t131*_t157;
  const double _t159 = _t156*_t2;
  const double _t161 = _t10*params->omega[15];
  const double _t166 = _t135*params->omega[10];
  const double _t174 = _t53*params->omega[13];
  const double _t175 = _t55*params->omega[12];
  const double _t176 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t177 = (0.2e1 / 0.3e1)*_t176;
  const double _t178 = _t177*_t18;
  const double _t182 = (0.2e1 / 0.3e1)*_t81;
  const double _t183 = _t182*_t88;
  const double _t185 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t186 = (0.1e1 / 0.4e1)*_t185;
  const double _t187 = (0.1e1 / (gaa));
  const double _t192 = (0.1e1 / (_t21));
  const double _t193 = _t186*_t4;
  const double _t195 = (0.5e1 / 0.27e2)*_t4;
  const double _t196 = (0.3e1 / 0.16e2)*_t124;
  const double _t197 = (0.4e1 / 0.27e2)*_t126;
  const double _t198 = (0.55e2 / 0.432e3)*_t192;
  const double _t199 = _t198*_t27;
  const double _t200 = _t1*_t195;
  const double _t201 = _t14*_t196;
  const double _t202 = pow(na, -0.5e1 / 0.2e1);
  const double _t203 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t204 = (0.280e3 / 0.27e2)/(na * na * na * na * POW_1_3(na));
  const double _t206 = (0.224e3 / 0.27e2)*_t203;
  const double _t208 = _t2*_t204;
  const double _t209 = _t1*_t159;
  const double _t210 = _t1*_t84;
  const double _t213 = (0.22e2 / 0.9e1)*_t157;
  const double _t214 = (0.14e2 / 0.9e1)*_t155;
  const double _t215 = _t214*_t88;
  const double _t216 = _t1*_t183;
  const double _t218 = (0.1e1 / 0.6e1)*_t187;
  const double _t220 = _t1*_t193;
  const double _t222 = (0.1e1 / 0.4e1)*_t129;
  const double _t225 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t226 = (0.3e1 / 0.8e1)*_t225;
  const double _t227 = (0.1e1 / (gaa * gaa));
  const double _t228 = (0.3e1 / 0.4e1)*_t227;
  const double _t232 = (0.3e1 / 0.8e1)*_t227;
  const double _t233 = _t226*_t4;
  const double _t234 = _t222*_t227;
  const double _t235 = _t1*_t104;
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
  const double _t8 = _hc1[0]*params->omega[15];
  const double _t24 = ((_hc0[0]) * (_hc0[0]));
  const double _t25 = _t24*params->omega[11];
  const double _t29 = _hc0[0]*params->omega[7];
  const double _t32 = _hc0[0]*params->omega[6];
  const double _t35 = _hc0[0]*params->omega[5];
  const double _t37 = _hc0[0]*_t18;
  const double _t38 = _t37*params->omega[4];
  const double _t39 = _t24*params->omega[10];
  const double _t40 = _t24*params->omega[9];
  const double _t41 = _t24*params->omega[8];
  const double _t52 = _hc1[0]*params->omega[14];
  const double _t54 = _hc1[0]*params->omega[13];
  const double _t56 = _hc1[0]*params->omega[12];
  const double _t57 = _hc5[1]*params->omega[4];
  const double _t58 = _t2*_t57;
  const double _t59 = _hc5[1]*_t2;
  const double _t60 = (0.2e1 / 0.3e1)*_t59;
  const double _t70 = (0.4e1 / 0.3e1)*_t59;
  const double _t71 = _hc0[0]*_t70;
  const double _t77 = _t37*params->omega[9];
  const double _t78 = _t70*_t77;
  const double _t80 = _hc2[15]*_t2;
  const double _t83 = _hc3[1]*_t1;
  const double _t85 = _hc4[5]*_t1;
  const double _t86 = -_t80*_t82 - _t83*_t84 - _t84*_t85;
  const double _t87 = _t86*params->omega[15];
  const double _t90 = _hc5[1]*_t88;
  const double _t91 = (0.1e1 / 0.4e1)*_t90;
  const double _t96 = _hc5[1]*_t89;
  const double _t97 = _hc0[0]*_t96;
  const double _t99 = _hc0[0]*_t75;
  const double _t100 = _t44*_t99;
  const double _t101 = _t46*_t77;
  const double _t103 = _hc2[15]*_t4;
  const double _t105 = _t103*_t89 + _t104*_t83 + _t104*_t85;
  const double _t106 = _t105*params->omega[15];
  const double _t110 = _t27*_t29;
  const double _t118 = ((_hc5[1]) * (_hc5[1]));
  const double _t119 = _t118*params->omega[9];
  const double _t120 = _t117*_t119;
  const double _t122 = _t118*_t27*params->omega[8];
  const double _t123 = _t122/pow(na, 0.19e2 / 0.6e1);
  const double _t125 = _t59*_t62;
  const double _t132 = _t118*params->omega[11];
  const double _t133 = _t131*_t132;
  const double _t136 = _t59*params->omega[5];
  const double _t138 = _t118*params->omega[10];
  const double _t139 = _t137*_t138;
  const double _t140 = _hc0[0]*_hc5[1];
  const double _t141 = _t59*_t99;
  const double _t142 = _hc0[0]*_t59;
  const double _t143 = _t142*params->omega[8];
  const double _t149 = (0.5e1 / 0.3e1)*_t86;
  const double _t154 = _hc6[25]*_t153;
  const double _t160 = _hc3[2]*_t158 + _hc4[9]*_t158 + _t131*_t154 + _t156*_t80 + _t159*_t83 + _t159*_t85;
  const double _t162 = _t116*_t119;
  const double _t163 = _t122/pow(na, 0.13e2 / 0.6e1);
  const double _t164 = (0.2e1 / 0.3e1)*_t118;
  const double _t165 = _t164*params->omega[11];
  const double _t167 = (0.1e1 / 0.8e1)*_t90;
  const double _t168 = (0.1e1 / 0.12e2)*_t90;
  const double _t169 = _hc0[0]*_t90;
  const double _t170 = _hc0[0]*_t76;
  const double _t171 = _t77*_t90;
  const double _t172 = _hc0[0]*_t79;
  const double _t173 = _t105*params->omega[14];
  const double _t179 = _hc3[2]*_t178;
  const double _t180 = _hc4[9]*_t178;
  const double _t181 = _hc2[15]*_t88;
  const double _t184 = -_hc6[25]*_t177 - _t179 - _t180 - _t181*_t182 - _t183*_t83 - _t183*_t85;
  const double _t188 = _hc5[1]*_t185;
  const double _t189 = (0.1e1 / 0.8e1)*_t188;
  const double _t190 = _t140*_t186;
  const double _t191 = _hc5[1]*_t186;
  const double _t194 = (0.1e1 / 0.4e1)*_hc3[2]*_t129*_t18*_t187 + (0.1e1 / 0.4e1)*_hc4[9]*_t129*_t18*_t187 + (0.1e1 / 0.4e1)*_hc6[25]*_t129*_t187 - _t103*_t186 - _t193*_t83 - _t193*_t85;
  const double _t205 = _hc3[2]*_t18;
  const double _t207 = _hc4[9]*_t18;
  const double _t211 = -0.112e3 / 0.9e1*_hc6[25]*_t203 - _t204*_t80 - _t205*_t206 - _t206*_t207 - _t208*_t83 - _t208*_t85 - _t210*(_hc3[2]*_t209 + _hc3[3]*_t158) - _t210*(_hc4[12]*_t158 + _hc4[9]*_t209);
  const double _t212 = _t135*_t90;
  const double _t217 = _hc3[2]*_t213 + _hc4[9]*_t213 + (0.10e2 / 0.3e1)*_t154 + _t181*_t214 - _t210*(-_hc3[2]*_t216 - _hc3[3]*_t178) - _t210*(-_hc4[12]*_t178 - _hc4[9]*_t216) + _t215*_t83 + _t215*_t85;
  const double _t219 = (0.1e1 / 0.24e2)*_t188;
  const double _t221 = -_hc3[2]*_t220 + (0.1e1 / 0.4e1)*_hc3[3]*_t129*_t18*_t187;
  const double _t223 = _hc4[12]*_t18*_t187*_t222 - _hc4[9]*_t220;
  const double _t224 = (0.1e1 / 0.3e1)*_hc2[15]*_t185*_t81 + (0.1e1 / 0.3e1)*_hc3[1]*_t1*_t185*_t81 + (0.1e1 / 0.3e1)*_hc4[5]*_t1*_t185*_t81 - 0.1e1 / 0.3e1*_hc6[25]*_t176*_t187 - _t179*_t187 - _t180*_t187 - _t210*_t221 - _t210*_t223;
  const double _t229 = (0.3e1 / 0.16e2)*_hc5[1]*_t225;
  const double _t230 = _t140*_t226;
  const double _t231 = _hc5[1]*_t226;
  const double _t236 = -_hc6[25]*_t129*_t232 + _t103*_t226 - _t205*_t234 - _t207*_t234 + _t221*_t235 + _t223*_t235 + _t233*_t83 + _t233*_t85;

  const double zk = _t7*(_hc1[0]*_t30 + _hc1[0]*_t33 + _hc1[0]*_t36 + _t10*_t25 + _t10*_t8 + _t11*_t13 + _t15*_t17 + _t19*_t20 + _t20*_t38 + (0.1e1 / 0.2e1)*_t21*_t23 + _t28*_t29 + _t28*_t39 + _t31*_t32 + _t31*_t40 + _t34*_t35 + _t34*_t41 + na*params->omega[20]);
  const double dF_dna = _t10*_t87 + _t11*_t43 + _t15*_t45 + _t19*_t47 + (0.7e1 / 0.12e2)*_t23*_t48 + _t25*na + _t29*_t51 + _t30*_t86 + _t32*_t53 + _t33*_t86 + _t35*_t55 + _t36*_t86 + _t38*_t47 + _t39*_t51 + _t40*_t53 + _t41*_t55 + _t51*_t52 + _t53*_t54 + _t55*_t56 - 0.4e1 / 0.3e1*_t58*_t7 - _t60*_t63 - _t60*_t66 - _t60*_t69 - _t64*_t78 - _t71*_t74 - _t71*_t76 - _t71*_t79 + _t8*na + params->omega[20];
  const double dF_dgaa = _t10*_t106 + _t100*_t96 + _t101*_t96 + _t102*_t97 + _t105*_t30 + _t105*_t33 + _t105*_t36 + _t57*_t89 + _t91*_t92 + _t91*_t93 + _t91*_t95 + _t97*_t98;
  const double d2F_dna2 = _t107*_t11 + _t108*_t15 + _t109*_t19 + _t109*_t38 + _t110*_t112 + _t113*_t39 + _t113*_t52 + _t114*_t32 + _t114*_t40 + _t114*_t54 + _t115*_t35 + _t115*_t41 + _t115*_t56 - 0.4e1 / 0.9e1*_t116*_t58 + _t120*_t121 + _t121*_t123 - 0.8e1 / 0.9e1*_t124*_t125 - 0.16e2 / 0.9e1*_t124*_t141 - _t126*_t78 - _t128*_t60 + _t130*_t133 + _t131*_t139 - 0.4e1 / 0.9e1*_t135*_t136 - 0.8e1 / 0.9e1*_t135*_t143 - 0.20e2 / 0.9e1*_t140*_t6*params->omega[11] + _t144*_t87 + _t146*_t86 + _t148*_t149 + _t152*_t86 + _t160*_t161 + _t160*_t30 + _t160*_t33 + _t160*_t36 + (0.7e1 / 0.72e2)*_t23*_t67 + _t25 + _t8;
  const double d2F_dna_dgaa = _t105*_t174 + _t105*_t175 + _t106*na - _t127*_t165 + _t161*_t184 - 0.4e1 / 0.3e1*_t162 - 0.4e1 / 0.3e1*_t163 - _t164*_t166 + _t167*_t63 + _t168*_t172 + _t168*_t66 + (0.1e1 / 0.3e1)*_t169*_t74 + _t170*_t91 + (0.1e1 / 0.6e1)*_t171*_t64 + _t173*_t51 + _t184*_t30 + _t184*_t33 + _t184*_t36 + (0.1e1 / 0.24e2)*_t69*_t90;
  const double d2F_dgaa2 = (0.1e1 / 0.2e1)*_t1*_t12*_t194*params->omega[13] - _t100*_t191 - _t101*_t191 - _t102*_t190 + (0.1e1 / 0.4e1)*_t118*_t18*_t187*_t64*params->omega[11] + (0.1e1 / 0.2e1)*_t118*_t187*_t192*_t27*params->omega[8] + (0.1e1 / 0.4e1)*_t118*_t187*_t22*_t67*params->omega[10] + (0.1e1 / 0.2e1)*_t118*_t187*_t7*params->omega[9] + (0.1e1 / 0.2e1)*_t14*_t16*_t194*params->omega[12] - _t186*_t57 - _t189*_t92 - _t189*_t93 - _t189*_t95 - _t190*_t98 + (0.1e1 / 0.2e1)*_t194*_t26*_t27*params->omega[14] + (0.1e1 / 0.2e1)*_t194*_t9*params->omega[15];
  const double d3F_dna3 = -_t11*_t195 - _t110*_t198 + (0.55e2 / 0.24e2)*_t111*_t27*_t86*params->omega[14] + (0.8e1 / 0.27e2)*_t117*_t58 - 0.64e2 / 0.9e1*_t119*gaa/(na * na * na * na) - 0.80e2 / 0.9e1*_t122*gaa/pow(na, 0.25e2 / 0.6e1) + (0.17e2 / 0.54e2)*_t125*_t202 + (0.20e2 / 0.27e2)*_t129*_t59*_t77 + (0.10e2 / 0.27e2)*_t130*_t59*params->omega[6] - _t133*_t176*_t18 - 0.35e2 / 0.432e3*_t134*_t23 + (0.17e2 / 0.54e2)*_t136*_t137 + (0.17e2 / 0.27e2)*_t137*_t143 - 0.8e1 / 0.3e1*_t138*_t22*gaa/pow(na, 0.23e2 / 0.6e1) + (0.17e2 / 0.27e2)*_t141*_t202 + (0.8e1 / 0.27e2)*_t142*_t73*_t81 + (0.11e2 / 0.4e1)*_t145*_t160 + _t147*_t149*_t72 + (0.5e1 / 0.2e1)*_t148*_t160 - _t15*_t196 + (0.9e1 / 0.8e1)*_t150*_t61*_t86 + (0.9e1 / 0.4e1)*_t151*_t160 + 0.3e1*_t160*na*params->omega[15] + _t161*_t211 - _t19*_t197 - _t197*_t38 - _t199*_t39 - _t199*_t52 - _t200*_t32 - _t200*_t40 - _t200*_t54 - _t201*_t35 - _t201*_t41 - _t201*_t56 + _t211*_t30 + _t211*_t33 + _t211*_t36 + 0.3e1*_t87;
  const double d3F_dna2_dgaa = -0.5e1 / 0.72e2*_hc0[0]*_t212*params->omega[8] + _t105*_t107*_t147 + _t105*_t108*_t150 + _t106 + _t113*_t173 + (0.20e2 / 0.9e1)*_t120 + (0.8e1 / 0.3e1)*_t123 - _t124*_t167*_t99 - 0.1e1 / 0.16e2*_t124*_t62*_t90 - 0.1e1 / 0.9e1*_t126*_t171 - 0.1e1 / 0.18e2*_t128*_t90 + _t130*_t165 + (0.8e1 / 0.9e1)*_t139 + _t144*_t184*params->omega[15] + _t146*_t184 + (0.5e1 / 0.3e1)*_t148*_t184 + _t152*_t184 + _t161*_t217 - 0.1e1 / 0.9e1*_t169*_t4*_t73 - 0.5e1 / 0.144e3*_t212*params->omega[5] + _t217*_t30 + _t217*_t33 + _t217*_t36;
  const double d3F_dna_dgaa2 = -0.1e1 / 0.6e1*_hc0[0]*_t188*_t74 + (0.1e1 / 0.8e1)*_t118*_t166*_t187 + _t127*_t132*_t218 + _t161*_t224 + _t162*_t218 + (0.1e1 / 0.12e2)*_t163*_t187 - _t170*_t189 - _t172*_t219 + _t174*_t194 + _t175*_t194 - 0.1e1 / 0.16e2*_t188*_t63 - 0.1e1 / 0.12e2*_t188*_t64*_t77 - 0.1e1 / 0.48e2*_t188*_t69 + _t194*_t51*params->omega[14] + _t194*na*params->omega[15] - _t219*_t66 + _t224*_t30 + _t224*_t33 + _t224*_t36;
  const double d3F_dgaa3 = _t100*_t231 + _t101*_t231 + _t102*_t230 - _t119*_t228*_t7 - _t122*_t192*_t228 - _t132*_t18*_t232*_t64 - _t138*_t232*_t68 + _t161*_t236 + _t226*_t57 + _t229*_t92 + _t229*_t93 + _t229*_t95 + _t230*_t98 + _t236*_t30 + _t236*_t33 + _t236*_t36;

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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t20 = (0.1e1 / 0.2e1)*_t3;
  const double _t21 = pow(na, 0.7e1 / 0.6e1);
  const double _t22 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t23 = _t22*params->omega[0];
  const double _t26 = pow(na, 0.11e2 / 0.6e1);
  const double _t27 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t28 = (0.1e1 / 0.2e1)*_t26*_t27;
  const double _t30 = _t28*params->omega[14];
  const double _t31 = _t1*_t13;
  const double _t33 = _t31*params->omega[13];
  const double _t34 = _t14*_t17;
  const double _t36 = _t34*params->omega[12];
  const double _t42 = (POW_1_3(na) * POW_1_3(na));
  const double _t43 = (0.5e1 / 0.6e1)*_t42;
  const double _t44 = sqrt(na);
  const double _t45 = (0.3e1 / 0.4e1)*_t44;
  const double _t46 = POW_1_3(na);
  const double _t47 = (0.2e1 / 0.3e1)*_t46;
  const double _t48 = pow(na, 0.1e1 / 0.6e1);
  const double _t49 = pow(na, 0.5e1 / 0.6e1);
  const double _t50 = _t27*_t49;
  const double _t51 = (0.11e2 / 0.12e2)*_t50;
  const double _t53 = _t1*_t43;
  const double _t55 = _t14*_t45;
  const double _t61 = (0.1e1 / (_t44));
  const double _t62 = _t14*params->omega[7];
  const double _t63 = _t61*_t62;
  const double _t64 = (0.1e1 / (_t42));
  const double _t65 = _t18*params->omega[6];
  const double _t67 = (0.1e1 / (_t49));
  const double _t68 = _t22*params->omega[5];
  const double _t69 = _t67*_t68;
  const double _t70 = _t1*_t2;
  const double _t72 = (0.1e1 / (_t46));
  const double _t76 = _t14*params->omega[10];
  const double _t77 = _t61*_t76;
  const double _t81 = _t22*params->omega[8];
  const double _t82 = _t67*_t81;
  const double _t84 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t85 = (0.4e1 / 0.3e1)*_t84;
  const double _t87 = _t2*_t85;
  const double _t90 = _t10*params->omega[15];
  const double _t91 = (0.1e1 / (_t2));
  const double _t92 = (0.1e1 / 0.2e1)*_t91;
  const double _t95 = _t44*_t62;
  const double _t96 = _t46*_t65;
  const double _t97 = _t48*_t68;
  const double _t101 = _t44*_t76;
  const double _t103 = _t48*_t81;
  const double _t105 = _t4*_t92;
  const double _t108 = (0.5e1 / 0.9e1)*_t72;
  const double _t109 = (0.3e1 / 0.8e1)*_t61;
  const double _t110 = (0.2e1 / 0.9e1)*_t64;
  const double _t112 = (0.1e1 / (_t48));
  const double _t113 = (0.55e2 / 0.72e2)*_t112;
  const double _t114 = _t113*_t27;
  const double _t115 = _t1*_t108;
  const double _t116 = _t109*_t14;
  const double _t117 = (0.1e1 / (_t9));
  const double _t118 = (0.1e1 / (na * na * na));
  const double _t122 = (0.32e2 / 0.9e1)*gaa;
  const double _t126 = (0.1e1 / (_t16));
  const double _t128 = (0.1e1 / (_t12));
  const double _t129 = (0.16e2 / 0.9e1)*gaa;
  const double _t130 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t131 = _t18*params->omega[11];
  const double _t134 = (0.1e1 / (_t26));
  const double _t135 = _t134*_t22;
  const double _t137 = pow(na, -0.17e2 / 0.6e1);
  const double _t138 = _t137*_t22;
  const double _t146 = na*params->omega[15];
  const double _t147 = 0.2e1*_t146;
  const double _t148 = _t50*params->omega[14];
  const double _t149 = (0.11e2 / 0.6e1)*_t148;
  const double _t150 = _t1*params->omega[13];
  const double _t151 = _t150*_t42;
  const double _t153 = _t14*params->omega[12];
  const double _t154 = _t153*_t44;
  const double _t155 = (0.3e1 / 0.2e1)*_t154;
  const double _t156 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t158 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t159 = (0.28e2 / 0.9e1)*_t158;
  const double _t161 = _t129*_t156;
  const double _t163 = _t159*_t2;
  const double _t167 = pow(na, -0.13e2 / 0.6e1);
  const double _t168 = _t167*_t27;
  const double _t172 = _t135*params->omega[10];
  const double _t175 = (0.1e1 / 0.12e2)*_t64;
  const double _t176 = _t1*_t91;
  const double _t181 = _t53*params->omega[13];
  const double _t182 = _t55*params->omega[12];
  const double _t183 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t184 = (0.2e1 / 0.3e1)*_t183;
  const double _t185 = _t18*_t184;
  const double _t189 = (0.2e1 / 0.3e1)*_t84;
  const double _t190 = _t189*_t91;
  const double _t192 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t193 = (0.1e1 / 0.4e1)*_t192;
  const double _t194 = (0.1e1 / (gaa));
  const double _t199 = (0.1e1 / (_t21));
  const double _t200 = _t193*_t4;
  const double _t202 = (0.5e1 / 0.27e2)*_t4;
  const double _t203 = (0.3e1 / 0.16e2)*_t126;
  const double _t204 = (0.4e1 / 0.27e2)*_t128;
  const double _t205 = (0.55e2 / 0.432e3)*_t199;
  const double _t206 = _t205*_t27;
  const double _t207 = _t1*_t202;
  const double _t208 = _t14*_t203;
  const double _t209 = (0.1e1 / (na * na * na * na));
  const double _t212 = pow(na, -0.5e1 / 0.2e1);
  const double _t215 = pow(na, -0.23e2 / 0.6e1);
  const double _t219 = 0.3e1*params->omega[15];
  const double _t221 = (0.55e2 / 0.24e2)*_t112;
  const double _t222 = _t150*_t72;
  const double _t224 = (0.9e1 / 0.8e1)*_t61;
  const double _t225 = _t219*na;
  const double _t226 = (0.11e2 / 0.4e1)*_t148;
  const double _t227 = (0.5e1 / 0.2e1)*_t151;
  const double _t229 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t231 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t232 = (0.280e3 / 0.27e2)*_t231;
  const double _t233 = (0.224e3 / 0.27e2)*_t229*gaa;
  const double _t234 = _t2*_t232;
  const double _t235 = _t161*_t18;
  const double _t236 = _t1*_t163;
  const double _t238 = _t1*_t87;
  const double _t242 = (0.1e1 / 0.16e2)*_t126;
  const double _t243 = (0.1e1 / 0.18e2)*_t128;
  const double _t245 = (0.5e1 / 0.144e3)*_t135;
  const double _t251 = (0.22e2 / 0.9e1)*_t156;
  const double _t252 = (0.14e2 / 0.9e1)*_t158;
  const double _t253 = _t252*_t91;
  const double _t255 = _t1*_t190;
  const double _t260 = (0.1e1 / 0.6e1)*_t194;
  const double _t262 = _t1*_t192;
  const double _t269 = _t1*_t200;
  const double _t271 = (0.1e1 / 0.4e1)*_t130;
  const double _t274 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t275 = (0.3e1 / 0.8e1)*_t274;
  const double _t276 = (0.1e1 / (gaa * gaa));
  const double _t277 = (0.3e1 / 0.4e1)*_t276;
  const double _t282 = (0.3e1 / 0.8e1)*_t276;
  const double _t283 = _t275*_t4;
  const double _t284 = _t271*_t276;
  const double _t285 = _t1*_t105;
  const double _t287 = (0.20e2 / 0.81e2)*_t84;
  const double _t288 = (0.9e1 / 0.32e2)*_t212;
  const double _t289 = (0.20e2 / 0.81e2)*_t130;
  const double _t290 = (0.385e3 / 0.2592e4)*_t168;
  const double _t291 = _t1*_t287;
  const double _t292 = _t14*_t288;
  const double _t293 = pow(na, -0.7e1 / 0.2e1);
  const double _t295 = _t158*_t70;
  const double _t296 = _t27*params->omega[14];
  const double _t297 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t298 = (0.3640e4 / 0.81e2)/(na * na * na * na * na * POW_1_3(na));
  const double _t299 = (0.1120e4 / 0.27e2)*_t297;
  const double _t300 = _t2*_t298;
  const double _t301 = (0.28e2 / 0.3e1)*_t295;
  const double _t302 = _t18*_t233;
  const double _t303 = _t1*_t234;
  const double _t305 = _t176*_t84;
  const double _t306 = (0.28e2 / 0.3e1)*_t229;
  const double _t307 = (0.140e3 / 0.27e2)*_t231;
  const double _t308 = _t307*_t91;
  const double _t309 = _t18*_t251;
  const double _t310 = _t1*_t253;
  const double _t312 = _t262*_t4;
  const double _t313 = (0.7e1 / 0.9e1)*_t158;
  const double _t314 = _t192*_t313;
  const double _t315 = _t176*_t85;
  const double _t319 = (0.1e1 / 0.4e1)*_t276;
  const double _t322 = (0.1e1 / 0.2e1)*_t274*_t84;
  const double _t323 = 0.2e1*_t305;
  const double _t324 = _t1*_t283;
  const double _t325 = _t18*_t284;
  const double _t329 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t330 = (0.15e2 / 0.16e2)*_t329;
  const double _t331 = (0.1e1 / (gaa * gaa * gaa));
  const double _t335 = _t330*_t4;
  const double _t336 = (0.3e1 / 0.4e1)*_t312;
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
  const double _t8 = _hc1[0]*params->omega[15];
  const double _t24 = ((_hc0[0]) * (_hc0[0]));
  const double _t25 = _t24*params->omega[11];
  const double _t29 = _hc0[0]*params->omega[7];
  const double _t32 = _hc0[0]*params->omega[6];
  const double _t35 = _hc0[0]*params->omega[5];
  const double _t37 = _hc0[0]*_t18;
  const double _t38 = _t37*params->omega[4];
  const double _t39 = _t24*params->omega[10];
  const double _t40 = _t24*params->omega[9];
  const double _t41 = _t24*params->omega[8];
  const double _t52 = _hc1[0]*params->omega[14];
  const double _t54 = _hc1[0]*params->omega[13];
  const double _t56 = _hc1[0]*params->omega[12];
  const double _t57 = _hc5[1]*params->omega[4];
  const double _t58 = _t2*_t57;
  const double _t59 = _hc5[1]*_t2;
  const double _t60 = (0.2e1 / 0.3e1)*_t59;
  const double _t66 = _t60*_t65;
  const double _t71 = (0.4e1 / 0.3e1)*_hc0[0];
  const double _t73 = _hc5[1]*params->omega[11];
  const double _t74 = _t72*_t73;
  const double _t75 = _t59*_t71;
  const double _t78 = _t37*params->omega[9];
  const double _t79 = _t64*_t78;
  const double _t80 = (0.4e1 / 0.3e1)*_t59;
  const double _t83 = _hc2[15]*_t2;
  const double _t86 = _hc3[1]*_t1;
  const double _t88 = _hc4[5]*_t1;
  const double _t89 = -_t83*_t85 - _t86*_t87 - _t87*_t88;
  const double _t93 = _hc5[1]*_t91;
  const double _t94 = (0.1e1 / 0.4e1)*_t93;
  const double _t98 = _hc0[0]*_t92;
  const double _t99 = _t1*_t42*_t73;
  const double _t100 = _hc5[1]*_t98;
  const double _t102 = _hc5[1]*_t46*_t78;
  const double _t104 = _hc2[15]*_t4;
  const double _t106 = _t104*_t92 + _t105*_t86 + _t105*_t88;
  const double _t107 = _t106*params->omega[15];
  const double _t111 = _t27*_t29;
  const double _t119 = ((_hc5[1]) * (_hc5[1]));
  const double _t120 = _t119*params->omega[9];
  const double _t121 = _t118*_t120;
  const double _t123 = _t119*params->omega[8];
  const double _t124 = _t123*_t27;
  const double _t125 = _t124/pow(na, 0.19e2 / 0.6e1);
  const double _t127 = _t59*_t62;
  const double _t132 = _t119*_t131;
  const double _t133 = _t130*_t132;
  const double _t136 = _t59*params->omega[5];
  const double _t139 = _t119*params->omega[10];
  const double _t140 = _t138*_t139;
  const double _t141 = _hc0[0]*_t73;
  const double _t142 = _hc0[0]*_t59;
  const double _t143 = _t142*_t76;
  const double _t144 = _t128*_t78;
  const double _t145 = _t142*params->omega[8];
  const double _t152 = (0.5e1 / 0.3e1)*_t89;
  const double _t157 = _hc6[25]*_t156;
  const double _t160 = _hc3[2]*_t18;
  const double _t162 = _hc4[9]*_t18;
  const double _t164 = _t129*_t157 + _t159*_t83 + _t160*_t161 + _t161*_t162 + _t163*_t86 + _t163*_t88;
  const double _t165 = _t164*params->omega[15];
  const double _t166 = _t117*_t120;
  const double _t169 = _t123*_t168;
  const double _t170 = (0.2e1 / 0.3e1)*_t119;
  const double _t171 = _t131*_t170;
  const double _t173 = (0.1e1 / 0.8e1)*_t93;
  const double _t174 = _t65*_t93;
  const double _t177 = _hc0[0]*_t74;
  const double _t178 = _hc0[0]*_t77;
  const double _t179 = _hc0[0]*_t93;
  const double _t180 = _t106*params->omega[14];
  const double _t186 = _hc3[2]*_t185;
  const double _t187 = _hc4[9]*_t185;
  const double _t188 = _hc2[15]*_t91;
  const double _t191 = -_hc6[25]*_t184 - _t186 - _t187 - _t188*_t189 - _t190*_t86 - _t190*_t88;
  const double _t195 = _hc5[1]*_t192;
  const double _t196 = (0.1e1 / 0.8e1)*_t195;
  const double _t197 = _hc0[0]*_t193;
  const double _t198 = _hc5[1]*_t197;
  const double _t201 = (0.1e1 / 0.4e1)*_hc3[2]*_t130*_t18*_t194 + (0.1e1 / 0.4e1)*_hc4[9]*_t130*_t18*_t194 + (0.1e1 / 0.4e1)*_hc6[25]*_t130*_t194 - _t104*_t193 - _t200*_t86 - _t200*_t88;
  const double _t210 = _t120*_t209;
  const double _t211 = _t124/pow(na, 0.25e2 / 0.6e1);
  const double _t213 = _t59*_t65;
  const double _t214 = _t132*_t183;
  const double _t216 = _t139*_t22;
  const double _t217 = _t215*_t216;
  const double _t218 = _t59*_t78;
  const double _t220 = _t27*_t89*params->omega[14];
  const double _t223 = _t153*_t89;
  const double _t228 = (0.9e1 / 0.4e1)*_t164;
  const double _t230 = _hc6[25]*_t229;
  const double _t237 = _hc3[2]*_t236 + _hc3[3]*_t235;
  const double _t239 = _hc4[12]*_t235 + _hc4[9]*_t236;
  const double _t240 = -_t160*_t233 - _t162*_t233 - 0.112e3 / 0.9e1*_t230*gaa - _t232*_t83 - _t234*_t86 - _t234*_t88 - _t237*_t238 - _t238*_t239;
  const double _t241 = _t62*_t93;
  const double _t244 = _t93*params->omega[5];
  const double _t246 = _hc0[0]*_t76;
  const double _t247 = _t179*params->omega[8];
  const double _t248 = _t106*_t150;
  const double _t249 = _t106*_t153;
  const double _t250 = (0.5e1 / 0.3e1)*_t191;
  const double _t254 = _hc4[12]*_t185;
  const double _t256 = -_hc4[9]*_t255 - _t254;
  const double _t257 = _hc3[3]*_t185;
  const double _t258 = -_hc3[2]*_t255 - _t257;
  const double _t259 = (0.10e2 / 0.3e1)*_t157 + _t160*_t251 + _t162*_t251 + _t188*_t252 - _t238*_t256 - _t238*_t258 + _t253*_t86 + _t253*_t88;
  const double _t261 = _t195*_t65;
  const double _t263 = _t195*_t78;
  const double _t264 = _hc0[0]*_t195;
  const double _t265 = _t128*_t132;
  const double _t266 = _t119*_t172;
  const double _t267 = _t201*params->omega[15];
  const double _t268 = _t201*params->omega[14];
  const double _t270 = -_hc3[2]*_t269 + (0.1e1 / 0.4e1)*_hc3[3]*_t130*_t18*_t194;
  const double _t272 = _hc4[12]*_t18*_t194*_t271 - _hc4[9]*_t269;
  const double _t273 = (0.1e1 / 0.3e1)*_hc2[15]*_t192*_t84 + (0.1e1 / 0.3e1)*_hc3[1]*_t1*_t192*_t84 + (0.1e1 / 0.3e1)*_hc4[5]*_t1*_t192*_t84 - 0.1e1 / 0.3e1*_hc6[25]*_t183*_t194 - _t186*_t194 - _t187*_t194 - _t238*_t270 - _t238*_t272;
  const double _t278 = _hc5[1]*_t274;
  const double _t279 = (0.3e1 / 0.16e2)*_t278;
  const double _t280 = _hc0[0]*_t275;
  const double _t281 = _hc5[1]*_t280;
  const double _t286 = -0.3e1 / 0.8e1*_hc6[25]*_t130*_t276 + _t104*_t275 - _t160*_t284 - _t162*_t284 + _t270*_t285 + _t272*_t285 + _t283*_t86 + _t283*_t88;
  const double _t294 = _t215*_t59;
  const double _t304 = (0.6832e4 / 0.81e2)*_hc6[25]*_t297 + _t160*_t299 + _t162*_t299 + _t237*_t301 - _t238*(-_hc3[2]*_t303 - _hc3[3]*_t302 - _t238*(_hc3[3]*_t236 + _hc3[4]*_t235)) - _t238*(-_hc4[12]*_t302 - _hc4[9]*_t303 - _t238*(_hc4[12]*_t236 + _hc4[14]*_t235)) + _t239*_t301 + _t298*_t83 + _t300*_t86 + _t300*_t88;
  const double _t311 = (0.56e2 / 0.9e1)*_t1*_t158*_t2*_t256 + (0.56e2 / 0.9e1)*_t1*_t158*_t2*_t258 - _t160*_t306 - _t162*_t306 - _t188*_t307 - 0.476e3 / 0.27e2*_t230 - _t237*_t255 - _t238*(_hc3[2]*_t310 + _hc3[3]*_t309 - _t238*(-_hc3[3]*_t255 - _hc3[4]*_t185)) - _t238*(_hc4[12]*_t309 + _hc4[9]*_t310 - _t238*(-_hc4[12]*_t255 - _hc4[14]*_t185)) - _t239*_t255 - _t308*_t86 - _t308*_t88;
  const double _t316 = -_hc3[3]*_t269 + (0.1e1 / 0.4e1)*_hc3[4]*_t130*_t18*_t194;
  const double _t317 = -_hc4[12]*_t269 + (0.1e1 / 0.4e1)*_hc4[14]*_t130*_t18*_t194;
  const double _t318 = -_hc2[15]*_t192*_t313 + (0.10e2 / 0.9e1)*_hc3[2]*_t156*_t18*_t194 + (0.10e2 / 0.9e1)*_hc4[9]*_t156*_t18*_t194 + (0.7e1 / 0.9e1)*_hc6[25]*_t156*_t194 + (0.28e2 / 0.9e1)*_t1*_t158*_t2*_t270 + (0.28e2 / 0.9e1)*_t1*_t158*_t2*_t272 - _t238*((0.1e1 / 0.3e1)*_hc3[2]*_t1*_t192*_t84 - _t194*_t257 - _t238*_t316) - _t238*((0.1e1 / 0.3e1)*_hc4[9]*_t1*_t192*_t84 - _t194*_t254 - _t238*_t317) - _t256*_t315 - _t258*_t315 - _t314*_t86 - _t314*_t88;
  const double _t320 = _t278*_t64;
  const double _t321 = _hc0[0]*_t278;
  const double _t326 = _hc3[2]*_t324 - _hc3[3]*_t325 + _t285*_t316;
  const double _t327 = -_hc4[12]*_t325 + _hc4[9]*_t324 + _t285*_t317;
  const double _t328 = -_hc2[15]*_t322 + (0.1e1 / 0.2e1)*_hc3[2]*_t18*_t183*_t276 + (0.1e1 / 0.2e1)*_hc4[9]*_t18*_t183*_t276 + (0.1e1 / 0.2e1)*_hc6[25]*_t183*_t276 - _t238*_t326 - _t238*_t327 - _t270*_t323 - _t272*_t323 - _t322*_t86 - _t322*_t88;
  const double _t332 = (0.15e2 / 0.32e2)*_hc5[1]*_t329;
  const double _t333 = _hc0[0]*_t330;
  const double _t334 = _hc5[1]*_t333;
  const double _t337 = (0.9e1 / 0.16e2)*_hc3[2]*_t130*_t18*_t331 + (0.9e1 / 0.16e2)*_hc4[9]*_t130*_t18*_t331 + (0.15e2 / 0.16e2)*_hc6[25]*_t130*_t331 + (0.1e1 / 0.2e1)*_t1*_t326*_t4*_t91 + (0.1e1 / 0.2e1)*_t1*_t327*_t4*_t91 - _t104*_t330 - _t270*_t336 - _t272*_t336 - _t335*_t86 - _t335*_t88;

  const double zk = _t7*(_hc1[0]*_t30 + _hc1[0]*_t33 + _hc1[0]*_t36 + _t10*_t25 + _t10*_t8 + _t11*_t13 + _t15*_t17 + _t19*_t20 + _t20*_t38 + (0.1e1 / 0.2e1)*_t21*_t23 + _t28*_t29 + _t28*_t39 + _t31*_t32 + _t31*_t40 + _t34*_t35 + _t34*_t41 + na*params->omega[20]);
  const double dF_dna = _t11*_t43 + _t15*_t45 + _t19*_t47 + (0.7e1 / 0.12e2)*_t23*_t48 + _t25*na + _t29*_t51 + _t30*_t89 + _t32*_t53 + _t33*_t89 + _t35*_t55 + _t36*_t89 + _t38*_t47 + _t39*_t51 + _t40*_t53 + _t41*_t55 + _t51*_t52 + _t53*_t54 + _t55*_t56 - 0.4e1 / 0.3e1*_t58*_t7 - _t60*_t63 - _t60*_t69 - _t64*_t66 - _t70*_t71*_t74 - _t75*_t77 - _t75*_t82 - _t79*_t80 + _t8*na + _t89*_t90 + params->omega[20];
  const double dF_dgaa = _t10*_t107 + _t100*_t101 + _t100*_t103 + _t102*_t92 + _t106*_t30 + _t106*_t33 + _t106*_t36 + _t57*_t92 + _t94*_t95 + _t94*_t96 + _t94*_t97 + _t98*_t99;
  const double d2F_dna2 = _t10*_t165 + _t108*_t11 + _t109*_t15 + _t110*_t19 + _t110*_t38 + _t111*_t113 + _t114*_t39 + _t114*_t52 + _t115*_t32 + _t115*_t40 + _t115*_t54 + _t116*_t35 + _t116*_t41 + _t116*_t56 - 0.4e1 / 0.9e1*_t117*_t58 + _t121*_t122 + _t122*_t125 - 0.8e1 / 0.9e1*_t126*_t127 - 0.16e2 / 0.9e1*_t126*_t143 - _t128*_t66 + _t129*_t133 + _t129*_t140 - 0.4e1 / 0.9e1*_t135*_t136 - 0.8e1 / 0.9e1*_t135*_t145 - 0.20e2 / 0.9e1*_t141*_t6 - _t144*_t80 + _t147*_t89 + _t149*_t89 + _t151*_t152 + _t155*_t89 + _t164*_t30 + _t164*_t33 + _t164*_t36 + (0.7e1 / 0.72e2)*_t23*_t67 + _t25 + _t8;
  const double d2F_dna_dgaa = _t106*_t181 + _t106*_t182 + _t107*na - _t128*_t171 - 0.4e1 / 0.3e1*_t166 - 0.4e1 / 0.3e1*_t169 - _t170*_t172 + _t173*_t63 + _t174*_t175 + (0.1e1 / 0.3e1)*_t176*_t177 + _t178*_t94 + (0.1e1 / 0.12e2)*_t179*_t82 + _t180*_t51 + _t191*_t30 + _t191*_t33 + _t191*_t36 + _t191*_t90 + (0.1e1 / 0.24e2)*_t69*_t93 + (0.1e1 / 0.6e1)*_t79*_t93;
  const double d2F_dgaa2 = (0.1e1 / 0.2e1)*_t1*_t12*_t201*params->omega[13] - _t101*_t198 - _t102*_t193 - _t103*_t198 + (0.1e1 / 0.4e1)*_t119*_t18*_t194*_t64*params->omega[11] + (0.1e1 / 0.2e1)*_t119*_t194*_t199*_t27*params->omega[8] + (0.1e1 / 0.4e1)*_t119*_t194*_t22*_t67*params->omega[10] + (0.1e1 / 0.2e1)*_t119*_t194*_t7*params->omega[9] + (0.1e1 / 0.2e1)*_t14*_t16*_t201*params->omega[12] - _t193*_t57 - _t196*_t95 - _t196*_t96 - _t196*_t97 - _t197*_t99 + (0.1e1 / 0.2e1)*_t201*_t26*_t27*params->omega[14] + (0.1e1 / 0.2e1)*_t201*_t9*params->omega[15];
  const double d3F_dna3 = -_t11*_t202 - _t111*_t205 + (0.8e1 / 0.27e2)*_t118*_t58 + (0.17e2 / 0.54e2)*_t127*_t212 - _t129*_t214 + (0.10e2 / 0.27e2)*_t130*_t213 + (0.20e2 / 0.27e2)*_t130*_t218 - 0.35e2 / 0.432e3*_t134*_t23 + (0.17e2 / 0.54e2)*_t136*_t138 + (0.17e2 / 0.27e2)*_t138*_t145 + (0.8e1 / 0.27e2)*_t141*_t70*_t84 + (0.17e2 / 0.27e2)*_t143*_t212 - _t15*_t203 + _t152*_t222 + _t154*_t228 + _t164*_t225 + _t164*_t226 + _t164*_t227 - _t19*_t204 - _t204*_t38 - _t206*_t39 - _t206*_t52 - _t207*_t32 - _t207*_t40 - _t207*_t54 - _t208*_t35 - _t208*_t41 - _t208*_t56 - 0.64e2 / 0.9e1*_t210*gaa - 0.80e2 / 0.9e1*_t211*gaa - 0.8e1 / 0.3e1*_t217*gaa + _t219*_t89 + _t220*_t221 + _t223*_t224 + _t240*_t30 + _t240*_t33 + _t240*_t36 + _t240*_t90;
  const double d3F_dna2_dgaa = _t107 + _t108*_t248 + _t109*_t249 + _t114*_t180 + (0.20e2 / 0.9e1)*_t121 + (0.8e1 / 0.3e1)*_t125 - _t126*_t173*_t246 + _t130*_t171 - 0.5e1 / 0.72e2*_t135*_t247 + (0.8e1 / 0.9e1)*_t140 - 0.1e1 / 0.9e1*_t141*_t176*_t4 - 0.1e1 / 0.9e1*_t144*_t93 + _t147*_t191 + _t149*_t191 + _t151*_t250 + _t155*_t191 - _t174*_t243 - _t241*_t242 - _t244*_t245 + _t259*_t30 + _t259*_t33 + _t259*_t36 + _t259*_t90;
  const double d3F_dna_dgaa2 = _t166*_t260 + (0.1e1 / 0.12e2)*_t169*_t194 - _t175*_t263 - 0.1e1 / 0.6e1*_t177*_t262 - _t178*_t196 + _t181*_t201 + _t182*_t201 + (0.1e1 / 0.8e1)*_t194*_t266 - 0.1e1 / 0.16e2*_t195*_t63 - 0.1e1 / 0.48e2*_t195*_t69 + _t260*_t265 - 0.1e1 / 0.24e2*_t261*_t64 - 0.1e1 / 0.24e2*_t264*_t82 + _t267*na + _t268*_t51 + _t273*_t30 + _t273*_t33 + _t273*_t36 + _t273*_t90;
  const double d3F_dgaa3 = _t101*_t281 + _t102*_t275 + _t103*_t281 - _t120*_t277*_t7 - _t124*_t199*_t277 - _t132*_t282*_t64 - _t216*_t282*_t67 + _t275*_t57 + _t279*_t95 + _t279*_t96 + _t279*_t97 + _t280*_t99 + _t286*_t30 + _t286*_t33 + _t286*_t36 + _t286*_t90;
  const double d4F_dna4 = -0.104e3 / 0.81e2*_hc0[0]*_t294*_t81 + _t11*_t287 + (0.385e3 / 0.2592e4)*_t111*_t167 + (0.55e2 / 0.12e2)*_t112*_t164*_t296 + (0.2144e4 / 0.81e2)*_t120*gaa/pow(na, 0.5e1) + (0.2864e4 / 0.81e2)*_t124*gaa/pow(na, 0.31e2 / 0.6e1) - 0.3e1 / 0.4e1*_t126*_t223 - 0.50e2 / 0.81e2*_t127*_t293 + (0.496e3 / 0.81e2)*_t132*_t156*gaa + (0.385e3 / 0.2592e4)*_t137*_t23 - 0.56e2 / 0.81e2*_t141*_t295 - 0.100e3 / 0.81e2*_t143*_t293 + 0.4e1*_t146*_t240 + (0.11e2 / 0.3e1)*_t148*_t240 + _t15*_t288 - 0.20e2 / 0.27e2*_t150*_t4*_t89 + (0.10e2 / 0.3e1)*_t151*_t240 + _t153*_t228*_t61 + 0.3e1*_t154*_t240 + (0.10e2 / 0.3e1)*_t164*_t222 + 0.6e1*_t165 - 0.20e2 / 0.27e2*_t183*_t213 - 0.40e2 / 0.27e2*_t183*_t218 + _t19*_t289 - 0.55e2 / 0.108e3*_t199*_t220 - 0.40e2 / 0.81e2*_t209*_t58 + (0.760e3 / 0.81e2)*_t216*gaa/pow(na, 0.29e2 / 0.6e1) + _t289*_t38 + _t290*_t39 + _t290*_t52 + _t291*_t32 + _t291*_t40 + _t291*_t54 + _t292*_t35 + _t292*_t41 + _t292*_t56 - 0.52e2 / 0.81e2*_t294*_t68 + _t30*_t304 + _t304*_t33 + _t304*_t36 + _t304*_t90;
  const double d4F_dna3_dgaa = (0.5e1 / 0.54e2)*_t130*_t174 + (0.5e1 / 0.27e2)*_t130*_t78*_t93 + (0.55e2 / 0.864e3)*_t138*_t244 + (0.55e2 / 0.432e3)*_t138*_t247 + (0.4e1 / 0.27e2)*_t141*_t305 + _t153*_t191*_t224 + (0.9e1 / 0.4e1)*_t154*_t259 + (0.3e1 / 0.16e2)*_t179*_t212*_t76 - _t180*_t206 + _t191*_t219 + _t191*_t221*_t296 - _t202*_t248 - _t203*_t249 - 0.172e3 / 0.27e2*_t210 - 0.223e3 / 0.27e2*_t211 + (0.3e1 / 0.32e2)*_t212*_t241 - 0.44e2 / 0.27e2*_t214 - 0.127e3 / 0.54e2*_t217 + _t222*_t250 + _t225*_t259 + _t226*_t259 + _t227*_t259 + _t30*_t311 + _t311*_t33 + _t311*_t36 + _t311*_t90;
  const double d4F_dna2_dgaa2 = _t108*_t150*_t201 + _t109*_t153*_t201 + _t114*_t268 - 0.1e1 / 0.9e1*_t121*_t194 - 0.5e1 / 0.72e2*_t125*_t194 + (0.1e1 / 0.32e2)*_t126*_t195*_t62 + (0.1e1 / 0.36e2)*_t128*_t261 - 0.1e1 / 0.18e2*_t133*_t194 + (0.5e1 / 0.288e3)*_t135*_t195*params->omega[5] - 0.1e1 / 0.16e2*_t140*_t194 + (0.1e1 / 0.18e2)*_t141*_t312 + _t147*_t273 + _t149*_t273 + (0.5e1 / 0.3e1)*_t151*_t273 + _t155*_t273 + _t195*_t242*_t246 + _t243*_t263 + _t245*_t264*params->omega[8] + _t267 + _t30*_t318 + _t318*_t33 + _t318*_t36 + _t318*_t90;
  const double d4F_dna_dgaa3 = (0.1e1 / 0.4e1)*_t1*_t321*_t72*params->omega[11] + _t146*_t286 - _t166*_t319 - 0.1e1 / 0.8e1*_t169*_t276 + _t178*_t279 + _t181*_t286 + _t182*_t286 - _t265*_t319 - 0.3e1 / 0.16e2*_t266*_t276 + (0.3e1 / 0.32e2)*_t278*_t63 + (0.1e1 / 0.32e2)*_t278*_t69 + _t286*_t51*params->omega[14] + _t30*_t328 + (0.1e1 / 0.16e2)*_t320*_t65 + (0.1e1 / 0.8e1)*_t320*_t78 + (0.1e1 / 0.16e2)*_t321*_t82 + _t328*_t33 + _t328*_t36 + _t328*_t90;
  const double d4F_dgaa4 = (0.1e1 / 0.2e1)*_t1*_t12*_t337*params->omega[13] - _t101*_t334 - _t102*_t330 - _t103*_t334 + (0.15e2 / 0.16e2)*_t119*_t18*_t331*_t64*params->omega[11] + (0.15e2 / 0.8e1)*_t119*_t199*_t27*_t331*params->omega[8] + (0.15e2 / 0.16e2)*_t119*_t22*_t331*_t67*params->omega[10] + (0.15e2 / 0.8e1)*_t119*_t331*_t7*params->omega[9] + (0.1e1 / 0.2e1)*_t14*_t16*_t337*params->omega[12] + (0.1e1 / 0.2e1)*_t26*_t27*_t337*params->omega[14] - _t330*_t57 - _t332*_t95 - _t332*_t96 - _t332*_t97 - _t333*_t99 + (0.1e1 / 0.2e1)*_t337*_t9*params->omega[15];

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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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

  const double zk = _t3*(_hc0[0]*_t11*params->omega[12] + _hc0[0]*_t12*params->omega[13] + _hc0[0]*_t13*params->omega[14] + _hc0[0]*_t14*params->omega[15] + _t10*_t15*params->omega[4] + _t10*_t17*params->omega[17] + _t10*params->omega[1] + _t11*_t15*params->omega[5] + _t11*_t16*params->omega[8] + _t11*_t17*params->omega[18] + _t11*params->omega[2] + _t12*_t15*params->omega[6] + _t12*_t16*params->omega[9] + _t12*_t17*params->omega[19] + _t12*params->omega[3] + _t13*_t15*params->omega[7] + _t13*_t16*params->omega[10] + _t14*_t16*params->omega[11] + _t17*_t9*params->omega[16] + _t2*params->omega[20] + _t9*params->omega[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t21 = _t19*params->omega[12];
  const double _t22 = _t20*params->omega[13];
  const double _t23 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t24 = _t23*params->omega[14];
  const double _t25 = (na * na) + (nb * nb);
  const double _t26 = _t25*params->omega[15];
  const double _t29 = _t18*params->omega[4];
  const double _t30 = _t19*params->omega[5];
  const double _t31 = _t20*params->omega[6];
  const double _t32 = (0.1e1 / 0.2e1)*_t23;
  const double _t33 = _t32*params->omega[7];
  const double _t37 = (0.1e1 / 0.2e1)*_t25;
  const double _t39 = _t19*params->omega[8];
  const double _t40 = _t20*params->omega[9];
  const double _t41 = (0.1e1 / (_t2 * _t2));
  const double _t42 = (_t1 * _t1);
  const double _t43 = _t41*_t42;
  const double _t44 = _t17*params->omega[16];
  const double _t45 = _t18*params->omega[17];
  const double _t46 = _t19*params->omega[18];
  const double _t47 = _t20*params->omega[19];
  const double _t48 = sqrt(na);
  const double _t49 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t50 = POW_1_3(na);
  const double _t51 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t52 = (POW_1_3(na) * POW_1_3(na));
  const double _t53 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t54 = pow(na, 0.1e1 / 0.6e1);
  const double _t55 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t56 = _t8/(na * na * POW_1_3(na));
  const double _t57 = (0.4e1 / 0.3e1)*_t56;
  const double _t59 = _t1*_t41;
  const double _t60 = -_t3 + _t59;
  const double _t61 = -_t60;
  const double _t66 = _t32*params->omega[10];
  const double _t67 = _t37*params->omega[11];
  const double _t71 = 0.2e1*na;
  const double _t74 = (0.3e1 / 0.2e1)*_t48;
  const double _t76 = (0.3e1 / 0.4e1)*_t48;
  const double _t79 = (0.5e1 / 0.3e1)*_t52;
  const double _t81 = (0.5e1 / 0.6e1)*_t52;
  const double _t84 = pow(na, 0.5e1 / 0.6e1);
  const double _t86 = (0.11e2 / 0.12e2)*_t84;
  const double _t88 = 0.2e1*nb;
  const double _t89 = _t71 - _t88;
  const double _t90 = _t41*_t89;
  const double _t91 = _t43*params->omega[18];
  const double _t92 = (0.4e1 / 0.3e1)*_t43*params->omega[17];
  const double _t93 = _t43*params->omega[19];
  const double _t94 = (0.7e1 / 0.6e1)*_t43*params->omega[16];
  const double _t95 = 0.2e1*_t42/(_t2 * _t2 * _t2);
  const double _t96 = -_t44*_t95 - _t45*_t95 - _t46*_t95 - _t47*_t95 + params->omega[20];
  const double _t97 = sqrt(nb);
  const double _t98 = POW_1_3(nb);
  const double _t99 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t100 = pow(nb, 0.1e1 / 0.6e1);
  const double _t101 = _t12/(nb * nb * POW_1_3(nb));
  const double _t102 = (0.4e1 / 0.3e1)*_t101;
  const double _t103 = _t3 + _t59;
  const double _t104 = -_t103;
  const double _t112 = (0.3e1 / 0.2e1)*_t97;
  const double _t113 = (0.3e1 / 0.4e1)*_t97;
  const double _t114 = (0.5e1 / 0.3e1)*_t99;
  const double _t115 = (0.5e1 / 0.6e1)*_t99;
  const double _t116 = pow(nb, 0.5e1 / 0.6e1);
  const double _t117 = (0.11e2 / 0.12e2)*_t116;
  const double _t118 = -_t41*_t89;
  const double _t119 = (0.1e1 / 0.4e1)*_t29;
  const double _t120 = _t10/_t8;
  const double _t123 = _t23*params->omega[7];
  const double _t125 = (0.1e1 / 0.2e1)*_t120;
  const double _t130 = _t14/_t12;
  const double _t134 = (0.1e1 / 0.2e1)*_t130;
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
  const double _t27 = _hc1[0] + _hc2[0];
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t34 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t35 = _t34*params->omega[10];
  const double _t36 = _t34*params->omega[11];
  const double _t38 = (0.1e1 / 0.2e1)*_t34;
  const double _t58 = (0.4e1 / 0.3e1)*_hc5[15]*_t6/(_t2 * _t2 * POW_1_3(_t2));
  const double _t62 = _hc3[35]*_t61 - _hc4[5]*_t57 - _t58;
  const double _t63 = _hc2[5]*_t60;
  const double _t64 = _hc1[5]*_t61;
  const double _t65 = _hc1[0]*(-0.8e1 / 0.3e1*_hc6[1]*_t56 + 0.2e1*_t64) + 0.2e1*_hc2[0]*_t63;
  const double _t68 = -_hc6[1]*_t57 + _t63 + _t64;
  const double _t69 = (0.1e1 / 0.2e1)*_t68;
  const double _t70 = (0.1e1 / 0.2e1)*_t65;
  const double _t72 = _hc0[0]*params->omega[15];
  const double _t73 = (0.2e1 / 0.3e1)*_t27*params->omega[4];
  const double _t75 = _hc0[0]*params->omega[12];
  const double _t77 = _t27*params->omega[5];
  const double _t78 = _t34*params->omega[8];
  const double _t80 = _hc0[0]*params->omega[13];
  const double _t82 = _t27*params->omega[6];
  const double _t83 = _t34*params->omega[9];
  const double _t85 = (0.11e2 / 0.6e1)*_hc0[0]*params->omega[14];
  const double _t87 = _t27*params->omega[7];
  const double _t105 = _hc3[35]*_t104 - _hc7[1]*_t102 - _t58;
  const double _t106 = _hc1[5]*_t104;
  const double _t107 = _hc2[5]*_t103;
  const double _t108 = 0.2e1*_hc1[0]*_t106 + _hc2[0]*(-0.8e1 / 0.3e1*_hc8[1]*_t101 + 0.2e1*_t107);
  const double _t109 = -_hc8[1]*_t102 + _t106 + _t107;
  const double _t110 = (0.1e1 / 0.2e1)*_t109;
  const double _t111 = (0.1e1 / 0.2e1)*_t108;
  const double _t121 = _hc6[1]*_t120;
  const double _t122 = (0.1e1 / 0.4e1)*_t121;
  const double _t124 = _hc1[0]*_t121;
  const double _t126 = _hc1[0]*_hc6[1]*_t125;
  const double _t127 = _hc5[15]*_t5/_t6;
  const double _t128 = (0.1e1 / 0.2e1)*_t127;
  const double _t129 = _hc4[5]*_t125 + _t128;
  const double _t131 = _hc8[1]*_t130;
  const double _t132 = (0.1e1 / 0.4e1)*_t131;
  const double _t133 = _hc2[0]*_t131;
  const double _t135 = _hc2[0]*_hc8[1]*_t134;
  const double _t136 = _hc7[1]*_t134 + _t128;

  const double zk = _t3*(_hc0[0]*_t21 + _hc0[0]*_t22 + _hc0[0]*_t24 + _hc0[0]*_t26 + _t17*params->omega[0] + _t18*params->omega[1] + _t19*params->omega[2] + _t2*params->omega[20] + _t20*params->omega[3] + _t27*_t33 + _t28*_t29 + _t28*_t30 + _t28*_t31 + _t32*_t35 + _t36*_t37 + _t38*_t39 + _t38*_t40 + _t43*_t44 + _t43*_t45 + _t43*_t46 + _t43*_t47);
  const double dF_dna = _t21*_t62 + _t22*_t62 + _t24*_t62 + _t26*_t62 + _t29*_t69 + _t30*_t69 + _t31*_t69 + _t33*_t68 + _t35*_t86 + _t36*na + _t39*_t70 + _t40*_t70 + _t44*_t90 + _t45*_t90 + _t46*_t90 + _t47*_t90 + _t48*_t49 + _t50*_t51 + _t50*_t73 + _t50*_t92 + _t52*_t53 + _t54*_t55 + _t54*_t94 + _t65*_t66 + _t65*_t67 + _t71*_t72 + _t74*_t75 + _t74*_t91 + _t76*_t77 + _t76*_t78 + _t79*_t80 + _t79*_t93 + _t81*_t82 + _t81*_t83 + _t84*_t85 + _t86*_t87 + _t96;
  const double dF_dnb = _t100*_t55 + _t100*_t94 + _t105*_t21 + _t105*_t22 + _t105*_t24 + _t105*_t26 + _t108*_t66 + _t108*_t67 + _t109*_t33 + _t110*_t29 + _t110*_t30 + _t110*_t31 + _t111*_t39 + _t111*_t40 + _t112*_t75 + _t112*_t91 + _t113*_t77 + _t113*_t78 + _t114*_t80 + _t114*_t93 + _t115*_t82 + _t115*_t83 + _t116*_t85 + _t117*_t35 + _t117*_t87 + _t118*_t44 + _t118*_t45 + _t118*_t46 + _t118*_t47 + _t36*nb + _t49*_t97 + _t51*_t98 + _t53*_t99 + _t72*_t88 + _t73*_t98 + _t92*_t98 + _t96;
  const double dF_dgaa = _t119*_t121 + _t122*_t123 + _t122*_t30 + _t122*_t31 + _t124*_t66 + _t124*_t67 + _t126*_t39 + _t126*_t40 + _t129*_t21 + _t129*_t22 + _t129*_t24 + _t129*_t26;
  const double dF_dgab = _t127*_t21 + _t127*_t22 + _t127*_t24 + _t127*_t26;
  const double dF_dgbb = _t119*_t131 + _t123*_t132 + _t132*_t30 + _t132*_t31 + _t133*_t66 + _t133*_t67 + _t135*_t39 + _t135*_t40 + _t136*_t21 + _t136*_t22 + _t136*_t24 + _t136*_t26;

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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t22 = _t20*params->omega[12];
  const double _t23 = _t21*params->omega[13];
  const double _t24 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t25 = _t24*params->omega[14];
  const double _t26 = (na * na) + (nb * nb);
  const double _t27 = _t26*params->omega[15];
  const double _t30 = _t19*params->omega[4];
  const double _t31 = _t20*params->omega[5];
  const double _t32 = _t21*params->omega[6];
  const double _t33 = (0.1e1 / 0.2e1)*_t24;
  const double _t34 = _t33*params->omega[7];
  const double _t38 = (0.1e1 / 0.2e1)*_t26;
  const double _t40 = _t20*params->omega[8];
  const double _t41 = _t21*params->omega[9];
  const double _t42 = (0.1e1 / (_t2 * _t2));
  const double _t43 = (_t1 * _t1);
  const double _t44 = _t42*_t43;
  const double _t45 = _t18*params->omega[16];
  const double _t46 = _t19*params->omega[17];
  const double _t47 = _t20*params->omega[18];
  const double _t48 = _t21*params->omega[19];
  const double _t49 = sqrt(na);
  const double _t50 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t51 = POW_1_3(na);
  const double _t52 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t53 = (POW_1_3(na) * POW_1_3(na));
  const double _t54 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t55 = pow(na, 0.1e1 / 0.6e1);
  const double _t56 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t58 = _t57*_t9;
  const double _t59 = (0.4e1 / 0.3e1)*_t58;
  const double _t61 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t62 = (0.4e1 / 0.3e1)*_t61;
  const double _t64 = _t1*_t42;
  const double _t65 = -_t3 + _t64;
  const double _t66 = -_t65;
  const double _t70 = (0.8e1 / 0.3e1)*_t58;
  const double _t74 = _t33*params->omega[10];
  const double _t80 = 0.2e1*na;
  const double _t84 = _t49*params->omega[12];
  const double _t86 = (0.3e1 / 0.4e1)*_t49;
  const double _t89 = (0.5e1 / 0.3e1)*_t53;
  const double _t91 = (0.5e1 / 0.6e1)*_t53;
  const double _t94 = pow(na, 0.5e1 / 0.6e1);
  const double _t95 = _t94*params->omega[14];
  const double _t97 = (0.11e2 / 0.12e2)*_t94;
  const double _t99 = 0.2e1*nb;
  const double _t100 = _t80 - _t99;
  const double _t101 = _t100*_t42;
  const double _t102 = (0.3e1 / 0.2e1)*_t49;
  const double _t103 = _t44*params->omega[18];
  const double _t104 = _t51*params->omega[17];
  const double _t105 = (0.4e1 / 0.3e1)*_t44;
  const double _t106 = _t44*params->omega[19];
  const double _t107 = _t55*params->omega[16];
  const double _t108 = (0.7e1 / 0.6e1)*_t44;
  const double _t109 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t110 = _t109*_t43;
  const double _t111 = 0.2e1*_t110;
  const double _t112 = -_t111*_t45 - _t111*_t46 - _t111*_t47 - _t111*_t48 + params->omega[20];
  const double _t113 = sqrt(nb);
  const double _t114 = POW_1_3(nb);
  const double _t115 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t116 = pow(nb, 0.1e1 / 0.6e1);
  const double _t117 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t118 = _t117*_t13;
  const double _t119 = (0.4e1 / 0.3e1)*_t118;
  const double _t120 = _t3 + _t64;
  const double _t121 = -_t120;
  const double _t125 = (0.8e1 / 0.3e1)*_t118;
  const double _t134 = _t113*params->omega[12];
  const double _t135 = (0.3e1 / 0.4e1)*_t113;
  const double _t136 = (0.5e1 / 0.3e1)*_t115;
  const double _t137 = (0.5e1 / 0.6e1)*_t115;
  const double _t138 = pow(nb, 0.5e1 / 0.6e1);
  const double _t139 = _t138*params->omega[14];
  const double _t140 = (0.11e2 / 0.12e2)*_t138;
  const double _t141 = -_t100;
  const double _t142 = _t141*_t42;
  const double _t143 = (0.3e1 / 0.2e1)*_t113;
  const double _t144 = _t114*params->omega[17];
  const double _t145 = _t116*params->omega[16];
  const double _t146 = (0.1e1 / (_t9));
  const double _t148 = (0.1e1 / 0.4e1)*_t11;
  const double _t150 = _t24*params->omega[7];
  const double _t153 = _t38*params->omega[11];
  const double _t154 = (0.1e1 / 0.2e1)*_t11;
  const double _t159 = (0.1e1 / 0.2e1)*_t5;
  const double _t163 = (0.1e1 / (_t13));
  const double _t165 = (0.1e1 / 0.4e1)*_t15;
  const double _t169 = (0.1e1 / 0.2e1)*_t15;
  const double _t174 = (0.1e1 / (_t49));
  const double _t175 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t176 = (0.1e1 / (_t53));
  const double _t177 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t178 = (0.1e1 / (_t94));
  const double _t179 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t180 = (0.1e1 / (_t51));
  const double _t181 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t182 = 0.2e1*_t42;
  const double _t183 = _t1*_t109;
  const double _t184 = 0.2e1*_t183;
  const double _t185 = -_t182 + _t184;
  const double _t187 = _t9/(na * na * na * POW_1_3(na));
  const double _t188 = (0.28e2 / 0.9e1)*_t187;
  const double _t192 = (_t65 * _t65);
  const double _t206 = (0.3e1 / 0.4e1)*_t174;
  const double _t208 = (0.3e1 / 0.8e1)*_t174;
  const double _t209 = _t51*params->omega[4];
  const double _t212 = (0.5e1 / 0.9e1)*_t180;
  const double _t214 = (0.10e2 / 0.3e1)*_t53;
  const double _t216 = (0.11e2 / 0.6e1)*_t94;
  const double _t219 = (0.1e1 / (_t55));
  const double _t221 = (0.55e2 / 0.72e2)*_t219;
  const double _t222 = _t49*params->omega[18];
  const double _t223 = _t110*_t222;
  const double _t224 = _t109*_t45;
  const double _t225 = 0.4e1*_t100;
  const double _t226 = _t109*_t225;
  const double _t227 = _t110*params->omega[19];
  const double _t228 = (0.20e2 / 0.3e1)*_t227;
  const double _t229 = _t104*_t110;
  const double _t230 = _t107*_t110;
  const double _t231 = (0.4e1 / 0.9e1)*_t44*params->omega[17];
  const double _t232 = (0.7e1 / 0.36e2)*_t44*params->omega[16];
  const double _t233 = _t101*params->omega[19];
  const double _t234 = (0.10e2 / 0.9e1)*_t106;
  const double _t235 = _t182*_t45;
  const double _t236 = _t182*_t46;
  const double _t237 = _t182*_t47;
  const double _t238 = _t182*_t48;
  const double _t239 = 0.6e1*_t43/(_t2 * _t2 * _t2 * _t2);
  const double _t240 = _t239*_t45 + _t239*_t46 + _t239*_t47 + _t239*_t48;
  const double _t244 = 0.4e1*_t183;
  const double _t255 = _t114*params->omega[4];
  const double _t256 = (0.3e1 / 0.2e1)*_t84;
  const double _t257 = (0.3e1 / 0.2e1)*_t134;
  const double _t263 = (0.11e2 / 0.6e1)*_t95;
  const double _t264 = (0.11e2 / 0.6e1)*_t139;
  const double _t267 = _t110*_t113*params->omega[18];
  const double _t268 = 0.2e1*_t224;
  const double _t269 = 0.2e1*_t109;
  const double _t270 = _t269*_t46;
  const double _t271 = _t269*_t47;
  const double _t272 = _t269*_t48;
  const double _t273 = (0.10e2 / 0.3e1)*_t115;
  const double _t274 = _t110*_t144;
  const double _t275 = _t110*_t145;
  const double _t276 = _t142*params->omega[18];
  const double _t277 = _t142*params->omega[19];
  const double _t278 = (0.1e1 / (_t113));
  const double _t279 = (0.1e1 / (_t115));
  const double _t280 = (0.1e1 / (_t138));
  const double _t281 = (0.1e1 / (_t114));
  const double _t282 = _t182 + _t184;
  const double _t283 = _t13/(nb * nb * nb * POW_1_3(nb));
  const double _t284 = (0.28e2 / 0.9e1)*_t283;
  const double _t287 = (_t121 * _t121);
  const double _t295 = (0.3e1 / 0.4e1)*_t278;
  const double _t296 = (0.3e1 / 0.8e1)*_t278;
  const double _t297 = (0.5e1 / 0.9e1)*_t281;
  const double _t298 = (0.11e2 / 0.6e1)*_t138;
  const double _t299 = (0.1e1 / (_t116));
  const double _t300 = (0.55e2 / 0.72e2)*_t299;
  const double _t301 = 0.4e1*_t141;
  const double _t302 = _t109*_t301;
  const double _t303 = (0.1e1 / 0.3e1)*params->omega[4];
  const double _t304 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t306 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t308 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t311 = (0.3e1 / 0.4e1)*params->omega[8];
  const double _t312 = (0.5e1 / 0.6e1)*params->omega[9];
  const double _t313 = (0.11e2 / 0.12e2)*params->omega[10];
  const double _t314 = _t80*params->omega[15];
  const double _t315 = _t89*params->omega[13];
  const double _t316 = (0.2e1 / 0.3e1)*_t57;
  const double _t333 = _t99*params->omega[15];
  const double _t334 = _t136*params->omega[13];
  const double _t343 = (0.2e1 / 0.3e1)*_t117;
  const double _t349 = (0.1e1 / 0.8e1)*_t30;
  const double _t350 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t353 = _t24*params->omega[10];
  const double _t354 = _t148*_t350;
  const double _t357 = (0.1e1 / (gaa));
  const double _t358 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t361 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t362 = (0.1e1 / (_t6));
  const double _t368 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t371 = _t165*_t368;
  const double _t375 = (0.1e1 / (gbb));
  const double _t376 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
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
  const double _t28 = _hc1[0] + _hc2[0];
  const double _t29 = (0.1e1 / 0.2e1)*_t28;
  const double _t35 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t36 = _t35*params->omega[10];
  const double _t37 = _t35*params->omega[11];
  const double _t39 = (0.1e1 / 0.2e1)*_t35;
  const double _t60 = _hc5[15]*_t7;
  const double _t63 = _t60*_t62;
  const double _t67 = _hc3[35]*_t66 - _hc4[5]*_t59 - _t63;
  const double _t68 = _hc2[5]*_t65;
  const double _t69 = 0.2e1*_hc2[0];
  const double _t71 = _hc1[5]*_t66;
  const double _t72 = -_hc6[1]*_t70 + 0.2e1*_t71;
  const double _t73 = _hc1[0]*_t72 + _t68*_t69;
  const double _t75 = _t73*params->omega[11];
  const double _t76 = -_hc6[1]*_t59 + _t71;
  const double _t77 = _t68 + _t76;
  const double _t78 = (0.1e1 / 0.2e1)*_t77;
  const double _t79 = (0.1e1 / 0.2e1)*_t73;
  const double _t81 = _hc0[0]*params->omega[15];
  const double _t82 = _t28*params->omega[4];
  const double _t83 = (0.2e1 / 0.3e1)*_t82;
  const double _t85 = (0.3e1 / 0.2e1)*_hc0[0];
  const double _t87 = _t28*params->omega[5];
  const double _t88 = _t35*params->omega[8];
  const double _t90 = _hc0[0]*params->omega[13];
  const double _t92 = _t28*params->omega[6];
  const double _t93 = _t35*params->omega[9];
  const double _t96 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t98 = _t28*params->omega[7];
  const double _t122 = _hc3[35]*_t121 - _hc7[1]*_t119 - _t63;
  const double _t123 = _hc1[5]*_t121;
  const double _t124 = 0.2e1*_hc1[0];
  const double _t126 = _hc2[5]*_t120;
  const double _t127 = -_hc8[1]*_t125 + 0.2e1*_t126;
  const double _t128 = _hc2[0]*_t127 + _t123*_t124;
  const double _t129 = _t128*params->omega[11];
  const double _t130 = -_hc8[1]*_t119 + _t126;
  const double _t131 = _t123 + _t130;
  const double _t132 = (0.1e1 / 0.2e1)*_t131;
  const double _t133 = (0.1e1 / 0.2e1)*_t128;
  const double _t147 = _hc6[1]*_t146;
  const double _t149 = _t147*_t148;
  const double _t151 = _hc1[0]*_t147;
  const double _t152 = _t11*_t151;
  const double _t155 = _t147*_t154;
  const double _t156 = _hc1[0]*_t155;
  const double _t157 = _hc4[5]*_t146;
  const double _t158 = _hc5[15]/_t7;
  const double _t160 = _t158*_t159;
  const double _t161 = _t154*_t157 + _t160;
  const double _t162 = _t158*_t5;
  const double _t164 = _hc8[1]*_t163;
  const double _t166 = _t164*_t165;
  const double _t167 = _t15*_t164;
  const double _t168 = _hc2[0]*_t167;
  const double _t170 = _t164*_t169;
  const double _t171 = _hc2[0]*_t170;
  const double _t172 = _hc7[1]*_t163;
  const double _t173 = _t160 + _t169*_t172;
  const double _t186 = _hc4[39]*_t59;
  const double _t189 = (0.16e2 / 0.9e1)*_hc9[25]*_t6/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.28e2 / 0.9e1)*_t60/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t190 = _hc3[35]*_t185 + _hc4[5]*_t188 + _t189 - _t59*(_hc4[39]*_t66 - _hc4[9]*_t59) + _t66*(_hc3[55]*_t66 - _t186);
  const double _t191 = -_hc2[5]*_t185;
  const double _t193 = _hc2[9]*_t192;
  const double _t194 = _hc1[5]*_t185;
  const double _t195 = _hc6[6]*_t59;
  const double _t196 = _hc1[9]*_t66;
  const double _t197 = _t66*(-_t195 + _t196);
  const double _t198 = _hc1[0]*((0.56e2 / 0.9e1)*_hc6[1]*_t187 - _hc6[6]*_t66*_t70 + 0.2e1*_t194 + 0.2e1*_t197) + 0.2e1*((_hc2[5]) * (_hc2[5]))*_t192 + _t191*_t69 + _t193*_t69 + _t72*_t76;
  const double _t199 = _hc6[1]*_t188 + _t191 + _t193 + _t194 - _t195*_t66 + _t197;
  const double _t200 = (0.1e1 / 0.2e1)*_t199;
  const double _t201 = (0.1e1 / 0.2e1)*_t198;
  const double _t202 = _t67*params->omega[15];
  const double _t203 = (0.2e1 / 0.9e1)*_t82;
  const double _t204 = _t77*params->omega[5];
  const double _t205 = _t73*params->omega[8];
  const double _t207 = _hc0[0]*params->omega[12];
  const double _t210 = _t77*params->omega[6];
  const double _t211 = _t73*params->omega[9];
  const double _t213 = _t67*params->omega[13];
  const double _t215 = (0.10e2 / 0.9e1)*_t90;
  const double _t217 = _t73*params->omega[10];
  const double _t218 = _t77*params->omega[7];
  const double _t220 = (0.55e2 / 0.36e2)*_hc0[0]*params->omega[14];
  const double _t241 = _t235 + _t236 + _t237 + _t238 + _t240 + _t37 + 0.2e1*_t81;
  const double _t242 = _hc3[55]*_t121 - _hc7[36]*_t119;
  const double _t243 = _hc3[35]*_t184 - _t121*_t186 + _t189 + _t242*_t66;
  const double _t245 = _hc8[6]*_t119;
  const double _t246 = _hc2[9]*_t120 - _t245;
  const double _t247 = _t246*_t65;
  const double _t248 = _hc6[6]*_t121;
  const double _t249 = _t121*_t196;
  const double _t250 = _hc1[0]*(_hc1[5]*_t244 - _t248*_t70 + 0.2e1*_t249) - _hc2[0]*_hc2[5]*_t244 + _t123*_t72 + 0.2e1*_t130*_t68 + _t247*_t69;
  const double _t251 = _hc1[5]*_t184 - _hc2[5]*_t184 - _t121*_t195 + _t247 + _t249;
  const double _t252 = (0.1e1 / 0.2e1)*_t251;
  const double _t253 = (0.1e1 / 0.2e1)*_t250;
  const double _t254 = _t122*params->omega[15];
  const double _t258 = _t131*params->omega[5];
  const double _t259 = _t128*params->omega[8];
  const double _t260 = _t122*params->omega[13];
  const double _t261 = _t131*params->omega[6];
  const double _t262 = _t128*params->omega[9];
  const double _t265 = _t128*params->omega[10];
  const double _t266 = _t131*params->omega[7];
  const double _t285 = _hc3[35]*_t282 + _hc7[1]*_t284 - _t119*(-_hc7[2]*_t119 + _hc7[36]*_t121) + _t121*_t242 + _t189;
  const double _t286 = _hc1[5]*_t282;
  const double _t288 = _hc1[9]*_t287;
  const double _t289 = -_hc2[5]*_t282;
  const double _t290 = _t120*_t246;
  const double _t291 = 0.2e1*((_hc1[5]) * (_hc1[5]))*_t287 + _hc2[0]*((0.56e2 / 0.9e1)*_hc8[1]*_t283 - _hc8[6]*_t120*_t125 + 0.2e1*_t289 + 0.2e1*_t290) + _t124*_t286 + _t124*_t288 + _t127*_t130;
  const double _t292 = _hc8[1]*_t284 - _t120*_t245 + _t286 + _t288 + _t289 + _t290;
  const double _t293 = (0.1e1 / 0.2e1)*_t292;
  const double _t294 = (0.1e1 / 0.2e1)*_t291;
  const double _t305 = _t147*_t178;
  const double _t307 = _t147*_t176;
  const double _t309 = _t147*_t174;
  const double _t310 = _t151*params->omega[11];
  const double _t317 = (0.1e1 / 0.2e1)*_hc6[6]*_t11*_t146*_t66 - _t147*_t316;
  const double _t318 = (0.1e1 / 0.2e1)*_t317;
  const double _t319 = _hc9[25]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t320 = (0.2e1 / 0.3e1)*_t158*_t61 + (0.2e1 / 0.3e1)*_t319;
  const double _t321 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t146*_t66 - 0.2e1 / 0.3e1*_hc4[9]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t157*_t316 - _t320;
  const double _t322 = _hc1[0]*(_hc6[6]*_t11*_t146*_t66 - 0.4e1 / 0.3e1*_t147*_t57) + _t155*_t72;
  const double _t323 = (0.1e1 / 0.2e1)*_t322;
  const double _t324 = -_t158*_t62 - 0.4e1 / 0.3e1*_t319;
  const double _t325 = _t22*_t324 + _t23*_t324 + _t25*_t324 + _t27*_t324;
  const double _t326 = _hc2[0]*params->omega[11];
  const double _t327 = _hc8[6]*_t15*_t163*_t65;
  const double _t328 = (0.1e1 / 0.4e1)*_t327;
  const double _t329 = (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t163*_t66 - _t320;
  const double _t330 = _hc2[0]*_t327 + _t167*_t68;
  const double _t331 = (0.1e1 / 0.2e1)*_t330;
  const double _t332 = _t11*_t147;
  const double _t335 = _t146*_t248;
  const double _t336 = _t148*_t335;
  const double _t337 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t121*_t146 - _t320;
  const double _t338 = _hc1[0]*_t11*_t335 + _t123*_t332;
  const double _t339 = (0.1e1 / 0.2e1)*_t338;
  const double _t340 = _t164*_t280;
  const double _t341 = _t164*_t279;
  const double _t342 = _t164*_t278;
  const double _t344 = (0.1e1 / 0.2e1)*_hc8[6]*_t120*_t15*_t163 - _t164*_t343;
  const double _t345 = (0.1e1 / 0.2e1)*_t344;
  const double _t346 = -0.2e1 / 0.3e1*_hc7[2]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.2e1)*_hc7[36]*_t121*_t15*_t163 - _t172*_t343 - _t320;
  const double _t347 = _hc2[0]*(_hc8[6]*_t120*_t15*_t163 - 0.4e1 / 0.3e1*_t117*_t164) + _t127*_t170;
  const double _t348 = (0.1e1 / 0.2e1)*_t347;
  const double _t351 = _hc6[1]*_t11*_t350;
  const double _t352 = (0.1e1 / 0.8e1)*_t351;
  const double _t355 = _hc1[0]*_hc6[1]*_t354;
  const double _t356 = ((_hc6[1]) * (_hc6[1]));
  const double _t359 = _hc5[15]/pow(_t6, 0.3e1 / 0.2e1);
  const double _t360 = _t359*_t5;
  const double _t363 = -0.1e1 / 0.4e1*_hc9[25]*_t361*_t362 + (0.1e1 / 0.4e1)*_t360;
  const double _t364 = -_hc4[5]*_t354 + (0.1e1 / 0.4e1)*_hc4[9]*_t357*_t358 - _t363;
  const double _t365 = _t159*_t359;
  const double _t366 = (0.1e1 / 0.2e1)*_hc9[25]*_t361*_t362 - _t365;
  const double _t367 = -_t363;
  const double _t369 = _hc8[1]*_t15*_t368;
  const double _t370 = (0.1e1 / 0.8e1)*_t369;
  const double _t372 = _hc8[1]*_t371;
  const double _t373 = _hc2[0]*_t372;
  const double _t374 = ((_hc8[1]) * (_hc8[1]));
  const double _t377 = -_hc7[1]*_t371 + (0.1e1 / 0.4e1)*_hc7[2]*_t375*_t376 - _t363;

  const double zk = _t3*(_hc0[0]*_t22 + _hc0[0]*_t23 + _hc0[0]*_t25 + _hc0[0]*_t27 + _t18*params->omega[0] + _t19*params->omega[1] + _t2*params->omega[20] + _t20*params->omega[2] + _t21*params->omega[3] + _t28*_t34 + _t29*_t30 + _t29*_t31 + _t29*_t32 + _t33*_t36 + _t37*_t38 + _t39*_t40 + _t39*_t41 + _t44*_t45 + _t44*_t46 + _t44*_t47 + _t44*_t48);
  const double dF_dna = _t101*_t45 + _t101*_t46 + _t101*_t47 + _t101*_t48 + _t102*_t103 + _t104*_t105 + _t106*_t89 + _t107*_t108 + _t112 + _t22*_t67 + _t23*_t67 + _t25*_t67 + _t27*_t67 + _t30*_t78 + _t31*_t78 + _t32*_t78 + _t34*_t77 + _t36*_t97 + _t37*na + _t38*_t75 + _t40*_t79 + _t41*_t79 + _t49*_t50 + _t51*_t52 + _t51*_t83 + _t53*_t54 + _t55*_t56 + _t73*_t74 + _t80*_t81 + _t84*_t85 + _t86*_t87 + _t86*_t88 + _t89*_t90 + _t91*_t92 + _t91*_t93 + _t95*_t96 + _t97*_t98;
  const double dF_dnb = _t103*_t143 + _t105*_t144 + _t106*_t136 + _t108*_t145 + _t112 + _t113*_t50 + _t114*_t52 + _t114*_t83 + _t115*_t54 + _t116*_t56 + _t122*_t22 + _t122*_t23 + _t122*_t25 + _t122*_t27 + _t128*_t74 + _t129*_t38 + _t131*_t34 + _t132*_t30 + _t132*_t31 + _t132*_t32 + _t133*_t40 + _t133*_t41 + _t134*_t85 + _t135*_t87 + _t135*_t88 + _t136*_t90 + _t137*_t92 + _t137*_t93 + _t139*_t96 + _t140*_t36 + _t140*_t98 + _t142*_t45 + _t142*_t46 + _t142*_t47 + _t142*_t48 + _t37*nb + _t81*_t99;
  const double dF_dgaa = _t149*_t150 + _t149*_t30 + _t149*_t31 + _t149*_t32 + _t152*_t153 + _t152*_t74 + _t156*_t40 + _t156*_t41 + _t161*_t22 + _t161*_t23 + _t161*_t25 + _t161*_t27;
  const double dF_dgab = _t162*_t22 + _t162*_t23 + _t162*_t25 + _t162*_t27;
  const double dF_dgbb = _t150*_t166 + _t153*_t168 + _t166*_t30 + _t166*_t31 + _t166*_t32 + _t168*_t74 + _t171*_t40 + _t171*_t41 + _t173*_t22 + _t173*_t23 + _t173*_t25 + _t173*_t27;
  const double d2F_dna2 = (0.8e1 / 0.3e1)*_t101*_t104 + (0.7e1 / 0.3e1)*_t101*_t107 + 0.3e1*_t101*_t222 + _t102*_t204 + _t102*_t205 + _t103*_t206 + _t153*_t198 + _t174*_t175 + _t176*_t177 + _t176*_t203 + _t176*_t231 + _t178*_t179 + _t178*_t232 + _t180*_t181 + _t180*_t215 + _t180*_t234 + _t190*_t22 + _t190*_t23 + _t190*_t25 + _t190*_t27 + _t198*_t74 + _t199*_t34 + _t200*_t30 + _t200*_t31 + _t200*_t32 + _t201*_t40 + _t201*_t41 + 0.4e1*_t202*na + _t206*_t207 + _t208*_t87 + _t208*_t88 + (0.4e1 / 0.3e1)*_t209*_t77 + _t210*_t89 + _t211*_t89 + _t212*_t92 + _t212*_t93 + _t213*_t214 + _t214*_t233 + _t216*_t217 + _t216*_t218 + _t219*_t220 + _t221*_t36 + _t221*_t98 - 0.6e1*_t223 - _t224*_t225 - _t226*_t46 - _t226*_t47 - _t226*_t48 - _t228*_t53 - 0.16e2 / 0.3e1*_t229 - 0.14e2 / 0.3e1*_t230 + _t241 + 0.3e1*_t67*_t84 + (0.11e2 / 0.3e1)*_t67*_t95 + _t75*_t80;
  const double d2F_dna_dnb = -_t100*_t268 - _t100*_t270 - _t100*_t271 - _t100*_t272 + _t101*_t143*params->omega[18] + (0.4e1 / 0.3e1)*_t101*_t144 + (0.7e1 / 0.6e1)*_t101*_t145 + _t102*_t276 + (0.4e1 / 0.3e1)*_t104*_t142 + (0.7e1 / 0.6e1)*_t107*_t142 + _t122*_t256 + _t122*_t263 + _t129*na + (0.2e1 / 0.3e1)*_t131*_t209 + _t135*_t204 + _t135*_t205 + _t136*_t213 + _t136*_t233 + _t137*_t210 + _t137*_t211 + _t140*_t217 + _t140*_t218 - _t141*_t268 - _t141*_t270 - _t141*_t271 - _t141*_t272 + _t153*_t250 + _t202*_t99 - _t214*_t227 + _t22*_t243 - 0.3e1*_t223 - _t227*_t273 - 0.8e1 / 0.3e1*_t229 + _t23*_t243 - 0.7e1 / 0.3e1*_t230 - _t235 - _t236 - _t237 - _t238 + _t240 + _t243*_t25 + _t243*_t27 + _t250*_t74 + _t251*_t34 + _t252*_t30 + _t252*_t31 + _t252*_t32 + _t253*_t40 + _t253*_t41 + _t254*_t80 + (0.2e1 / 0.3e1)*_t255*_t77 + _t257*_t67 + _t258*_t86 + _t259*_t86 + _t260*_t89 + _t261*_t91 + _t262*_t91 + _t264*_t67 + _t265*_t97 + _t266*_t97 - 0.3e1*_t267 - 0.8e1 / 0.3e1*_t274 - 0.7e1 / 0.3e1*_t275 + _t277*_t89 + _t75*nb;
  const double d2F_dnb2 = _t103*_t295 + 0.3e1*_t113*_t276 - _t115*_t228 + 0.3e1*_t122*_t134 + (0.11e2 / 0.3e1)*_t122*_t139 + _t129*_t99 + (0.4e1 / 0.3e1)*_t131*_t255 + _t136*_t261 + _t136*_t262 + (0.8e1 / 0.3e1)*_t142*_t144 + (0.7e1 / 0.3e1)*_t142*_t145 + _t143*_t258 + _t143*_t259 + _t153*_t291 + _t175*_t278 + _t177*_t279 + _t179*_t280 + _t181*_t281 + _t203*_t279 + _t207*_t295 + _t215*_t281 + _t22*_t285 + _t220*_t299 - _t224*_t301 + _t23*_t285 + _t231*_t279 + _t232*_t280 + _t234*_t281 + _t241 + _t25*_t285 + 0.4e1*_t254*nb + _t260*_t273 + _t265*_t298 + _t266*_t298 - 0.6e1*_t267 + _t27*_t285 + _t273*_t277 - 0.16e2 / 0.3e1*_t274 - 0.14e2 / 0.3e1*_t275 + _t291*_t74 + _t292*_t34 + _t293*_t30 + _t293*_t31 + _t293*_t32 + _t294*_t40 + _t294*_t41 + _t296*_t87 + _t296*_t88 + _t297*_t92 + _t297*_t93 + _t300*_t36 + _t300*_t98 - _t302*_t46 - _t302*_t47 - _t302*_t48;
  const double d2F_dna_dgaa = _hc1[0]*_t305*_t311 + _hc1[0]*_t307*_t312 + _hc1[0]*_t309*_t313 + _t147*_t303/na + _t153*_t322 + _t161*_t256 + _t161*_t263 + _t161*_t314 + _t161*_t315 + _t180*_t310 + _t22*_t321 + _t23*_t321 + _t25*_t321 + _t27*_t321 + _t30*_t318 + _t304*_t305 + _t306*_t307 + _t308*_t309 + _t31*_t318 + _t317*_t34 + _t318*_t32 + _t322*_t74 + _t323*_t40 + _t323*_t41;
  const double d2F_dna_dgab = _t162*_t256 + _t162*_t263 + _t162*_t314 + _t162*_t315 + _t325;
  const double d2F_dna_dgbb = _t150*_t328 + _t153*_t330 + (0.1e1 / 0.3e1)*_t167*_t209 + _t167*_t304*_t49 + _t167*_t306*_t53 + _t167*_t308*_t94 + _t167*_t326*na + _t168*_t86*params->omega[8] + _t168*_t91*params->omega[9] + _t168*_t97*params->omega[10] + _t173*_t256 + _t173*_t263 + _t173*_t314 + _t173*_t315 + _t22*_t329 + _t23*_t329 + _t25*_t329 + _t27*_t329 + _t30*_t328 + _t31*_t328 + _t32*_t328 + _t330*_t74 + _t331*_t40 + _t331*_t41;
  const double d2F_dnb_dgaa = _t11*_t310*nb + _t113*_t304*_t332 + _t115*_t306*_t332 + _t135*_t152*params->omega[8] + _t137*_t152*params->omega[9] + _t138*_t308*_t332 + _t140*_t152*params->omega[10] + _t150*_t336 + _t153*_t338 + _t161*_t257 + _t161*_t264 + _t161*_t333 + _t161*_t334 + _t22*_t337 + _t23*_t337 + _t25*_t337 + (0.1e1 / 0.3e1)*_t255*_t332 + _t27*_t337 + _t30*_t336 + _t31*_t336 + _t32*_t336 + _t338*_t74 + _t339*_t40 + _t339*_t41;
  const double d2F_dnb_dgab = _t162*_t257 + _t162*_t264 + _t162*_t333 + _t162*_t334 + _t325;
  const double d2F_dnb_dgbb = _hc2[0]*_t311*_t340 + _hc2[0]*_t312*_t341 + _hc2[0]*_t313*_t342 + _t153*_t347 + _t164*_t281*_t326 + _t164*_t303/nb + _t173*_t257 + _t173*_t264 + _t173*_t333 + _t173*_t334 + _t22*_t346 + _t23*_t346 + _t25*_t346 + _t27*_t346 + _t30*_t345 + _t304*_t340 + _t306*_t341 + _t308*_t342 + _t31*_t345 + _t32*_t345 + _t34*_t344 + _t347*_t74 + _t348*_t40 + _t348*_t41;
  const double d2F_dgaa2 = -_t150*_t352 + (0.1e1 / 0.4e1)*_t20*_t356*_t357*_t358*params->omega[8] + _t20*_t364*params->omega[12] + (0.1e1 / 0.4e1)*_t21*_t356*_t357*_t358*params->omega[9] + _t21*_t364*params->omega[13] + (0.1e1 / 0.4e1)*_t24*_t356*_t357*_t358*params->omega[10] + _t24*_t364*params->omega[14] - _t26*_t355*params->omega[11] + (0.1e1 / 0.4e1)*_t26*_t356*_t357*_t358*params->omega[11] + _t26*_t364*params->omega[15] - _t31*_t352 - _t32*_t352 - _t349*_t351 - _t353*_t355 - _t355*_t40 - _t355*_t41;
  const double d2F_dgaa_dgab = _t22*_t366 + _t23*_t366 + _t25*_t366 + _t27*_t366;
  const double d2F_dgaa_dgbb = _t22*_t367 + _t23*_t367 + _t25*_t367 + _t27*_t367;
  const double d2F_dgab2 = _hc9[25]*_t20*_t361*_t362*params->omega[12] + _hc9[25]*_t21*_t361*_t362*params->omega[13] + _hc9[25]*_t24*_t361*_t362*params->omega[14] + _hc9[25]*_t26*_t361*_t362*params->omega[15] - _t22*_t360 - _t23*_t360 - _t25*_t360 - _t27*_t360;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t20*_t361*_t362*params->omega[12] + (0.1e1 / 0.2e1)*_hc9[25]*_t21*_t361*_t362*params->omega[13] + (0.1e1 / 0.2e1)*_hc9[25]*_t24*_t361*_t362*params->omega[14] + (0.1e1 / 0.2e1)*_hc9[25]*_t26*_t361*_t362*params->omega[15] - _t22*_t365 - _t23*_t365 - _t25*_t365 - _t27*_t365;
  const double d2F_dgbb2 = -_t150*_t370 + (0.1e1 / 0.4e1)*_t20*_t374*_t375*_t376*params->omega[8] + _t20*_t377*params->omega[12] + (0.1e1 / 0.4e1)*_t21*_t374*_t375*_t376*params->omega[9] + _t21*_t377*params->omega[13] + (0.1e1 / 0.4e1)*_t24*_t374*_t375*_t376*params->omega[10] + _t24*_t377*params->omega[14] - _t26*_t326*_t372 + (0.1e1 / 0.4e1)*_t26*_t374*_t375*_t376*params->omega[11] + _t26*_t377*params->omega[15] - _t31*_t370 - _t32*_t370 - _t349*_t369 - _t353*_t373 - _t373*_t40 - _t373*_t41;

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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t28 = _t24*params->omega[12];
  const double _t29 = _t27*params->omega[13];
  const double _t30 = pow(na, 0.11e2 / 0.6e1);
  const double _t31 = pow(nb, 0.11e2 / 0.6e1);
  const double _t32 = _t30 + _t31;
  const double _t33 = _t32*params->omega[14];
  const double _t34 = (na * na);
  const double _t35 = (nb * nb);
  const double _t36 = _t34 + _t35;
  const double _t37 = _t36*params->omega[15];
  const double _t40 = _t21*params->omega[4];
  const double _t41 = _t24*params->omega[5];
  const double _t42 = _t27*params->omega[6];
  const double _t43 = (0.1e1 / 0.2e1)*_t32;
  const double _t44 = _t43*params->omega[7];
  const double _t48 = (0.1e1 / 0.2e1)*_t36;
  const double _t50 = _t24*params->omega[8];
  const double _t51 = _t27*params->omega[9];
  const double _t52 = (0.1e1 / (_t2 * _t2));
  const double _t53 = (_t1 * _t1);
  const double _t54 = _t52*_t53;
  const double _t55 = _t20*params->omega[16];
  const double _t56 = _t21*params->omega[17];
  const double _t57 = _t24*params->omega[18];
  const double _t58 = _t27*params->omega[19];
  const double _t59 = sqrt(na);
  const double _t60 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t61 = POW_1_3(na);
  const double _t62 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t63 = (POW_1_3(na) * POW_1_3(na));
  const double _t64 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t65 = pow(na, 0.1e1 / 0.6e1);
  const double _t66 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t67 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t68 = _t67*_t9;
  const double _t69 = (0.4e1 / 0.3e1)*_t68;
  const double _t71 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t72 = (0.4e1 / 0.3e1)*_t71;
  const double _t74 = _t1*_t52;
  const double _t75 = -_t3 + _t74;
  const double _t76 = -_t75;
  const double _t80 = (0.8e1 / 0.3e1)*_t68;
  const double _t85 = _t43*params->omega[10];
  const double _t91 = 0.2e1*na;
  const double _t95 = _t59*params->omega[12];
  const double _t97 = (0.3e1 / 0.4e1)*_t59;
  const double _t100 = (0.5e1 / 0.3e1)*_t63;
  const double _t102 = (0.5e1 / 0.6e1)*_t63;
  const double _t105 = pow(na, 0.5e1 / 0.6e1);
  const double _t106 = _t105*params->omega[14];
  const double _t108 = (0.11e2 / 0.12e2)*_t105;
  const double _t110 = 0.2e1*nb;
  const double _t111 = -_t110 + _t91;
  const double _t112 = _t111*_t52;
  const double _t113 = (0.3e1 / 0.2e1)*_t59;
  const double _t114 = _t54*params->omega[18];
  const double _t115 = _t61*params->omega[17];
  const double _t116 = (0.4e1 / 0.3e1)*_t54;
  const double _t117 = _t54*params->omega[19];
  const double _t118 = _t65*params->omega[16];
  const double _t119 = (0.7e1 / 0.6e1)*_t54;
  const double _t120 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t121 = 0.2e1*_t120;
  const double _t122 = _t121*_t53;
  const double _t123 = -_t122*_t55 - _t122*_t56 - _t122*_t57 - _t122*_t58 + params->omega[20];
  const double _t124 = sqrt(nb);
  const double _t125 = POW_1_3(nb);
  const double _t126 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t127 = pow(nb, 0.1e1 / 0.6e1);
  const double _t128 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t129 = _t128*_t13;
  const double _t130 = (0.4e1 / 0.3e1)*_t129;
  const double _t131 = _t3 + _t74;
  const double _t132 = -_t131;
  const double _t136 = (0.8e1 / 0.3e1)*_t129;
  const double _t145 = _t124*params->omega[12];
  const double _t146 = (0.3e1 / 0.4e1)*_t124;
  const double _t147 = (0.5e1 / 0.3e1)*_t126;
  const double _t148 = (0.5e1 / 0.6e1)*_t126;
  const double _t149 = pow(nb, 0.5e1 / 0.6e1);
  const double _t150 = _t149*params->omega[14];
  const double _t151 = (0.11e2 / 0.12e2)*_t149;
  const double _t152 = -_t111;
  const double _t153 = _t152*_t52;
  const double _t154 = (0.3e1 / 0.2e1)*_t124;
  const double _t155 = _t125*params->omega[17];
  const double _t156 = _t127*params->omega[16];
  const double _t157 = (0.1e1 / (_t9));
  const double _t159 = (0.1e1 / 0.4e1)*_t11;
  const double _t161 = _t32*params->omega[7];
  const double _t164 = _t48*params->omega[11];
  const double _t165 = (0.1e1 / 0.2e1)*_t11;
  const double _t170 = (0.1e1 / 0.2e1)*_t5;
  const double _t174 = (0.1e1 / (_t13));
  const double _t176 = (0.1e1 / 0.4e1)*_t15;
  const double _t180 = (0.1e1 / 0.2e1)*_t15;
  const double _t185 = (0.1e1 / (_t59));
  const double _t186 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t187 = (0.1e1 / (_t63));
  const double _t188 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t189 = (0.1e1 / (_t105));
  const double _t190 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t191 = (0.1e1 / (_t61));
  const double _t192 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t193 = 0.2e1*_t52;
  const double _t194 = _t1*_t121;
  const double _t195 = -_t193 + _t194;
  const double _t199 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t200 = _t199*_t9;
  const double _t201 = (0.28e2 / 0.9e1)*_t200;
  const double _t203 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t204 = (0.28e2 / 0.9e1)*_t203;
  const double _t207 = -_t195;
  const double _t209 = (_t75 * _t75);
  const double _t213 = (0.56e2 / 0.9e1)*_t200;
  const double _t226 = 0.3e1*_t95;
  const double _t228 = 0.4e1*na;
  const double _t233 = (0.3e1 / 0.4e1)*_t185;
  const double _t234 = (0.3e1 / 0.8e1)*_t185;
  const double _t235 = _t61*params->omega[4];
  const double _t236 = (0.4e1 / 0.3e1)*_t235;
  const double _t239 = (0.5e1 / 0.9e1)*_t191;
  const double _t241 = (0.10e2 / 0.3e1)*_t63;
  const double _t243 = (0.11e2 / 0.3e1)*_t106;
  const double _t244 = (0.11e2 / 0.6e1)*_t105;
  const double _t247 = (0.1e1 / (_t65));
  const double _t250 = (0.55e2 / 0.72e2)*_t247;
  const double _t251 = 0.6e1*_t120;
  const double _t252 = _t59*params->omega[18];
  const double _t253 = _t252*_t53;
  const double _t254 = 0.4e1*_t120;
  const double _t255 = _t254*_t55;
  const double _t256 = _t254*_t56;
  const double _t257 = _t254*_t57;
  const double _t258 = _t254*_t58;
  const double _t259 = _t120*_t53;
  const double _t260 = _t259*params->omega[19];
  const double _t261 = (0.20e2 / 0.3e1)*_t260;
  const double _t262 = _t115*_t259;
  const double _t263 = _t118*_t259;
  const double _t264 = _t187*params->omega[17];
  const double _t265 = (0.4e1 / 0.9e1)*_t54;
  const double _t266 = _t54*params->omega[16];
  const double _t267 = (0.7e1 / 0.36e2)*_t266;
  const double _t268 = _t112*params->omega[19];
  const double _t269 = (0.10e2 / 0.9e1)*_t191;
  const double _t270 = 0.2e1*params->omega[15];
  const double _t271 = _t193*_t55;
  const double _t272 = _t193*_t56;
  const double _t273 = _t193*_t57;
  const double _t274 = _t193*_t58;
  const double _t275 = _t53*_t55;
  const double _t276 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t277 = 0.6e1*_t276;
  const double _t278 = _t277*_t53;
  const double _t279 = _t275*_t277 + _t278*_t56 + _t278*_t57 + _t278*_t58;
  const double _t283 = _t1*_t254;
  const double _t299 = (0.2e1 / 0.3e1)*_t235;
  const double _t300 = _t125*params->omega[4];
  const double _t302 = (0.3e1 / 0.2e1)*_t95;
  const double _t303 = (0.3e1 / 0.2e1)*_t145;
  const double _t309 = (0.11e2 / 0.6e1)*_t106;
  const double _t310 = (0.11e2 / 0.6e1)*_t150;
  const double _t313 = _t124*params->omega[18];
  const double _t314 = 0.3e1*_t313;
  const double _t315 = _t121*_t55;
  const double _t316 = _t121*_t56;
  const double _t317 = _t121*_t57;
  const double _t318 = _t121*_t58;
  const double _t319 = (0.10e2 / 0.3e1)*_t126;
  const double _t320 = _t155*_t259;
  const double _t321 = _t156*_t259;
  const double _t322 = _t153*params->omega[18];
  const double _t323 = _t112*params->omega[18];
  const double _t324 = (0.4e1 / 0.3e1)*_t153;
  const double _t325 = (0.4e1 / 0.3e1)*_t112;
  const double _t326 = _t153*params->omega[19];
  const double _t327 = (0.1e1 / (_t124));
  const double _t328 = (0.1e1 / (_t126));
  const double _t329 = (0.1e1 / (_t149));
  const double _t330 = (0.1e1 / (_t125));
  const double _t331 = _t193 + _t194;
  const double _t333 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t334 = _t13*_t333;
  const double _t335 = (0.28e2 / 0.9e1)*_t334;
  const double _t338 = (_t132 * _t132);
  const double _t341 = 0.2e1*_t338;
  const double _t342 = (0.56e2 / 0.9e1)*_t334;
  const double _t343 = -_t331;
  const double _t353 = 0.3e1*_t145;
  const double _t354 = 0.4e1*nb;
  const double _t355 = (0.3e1 / 0.4e1)*_t327;
  const double _t356 = (0.3e1 / 0.8e1)*_t327;
  const double _t357 = (0.4e1 / 0.3e1)*_t300;
  const double _t358 = (0.5e1 / 0.9e1)*_t330;
  const double _t359 = (0.11e2 / 0.3e1)*_t150;
  const double _t360 = (0.11e2 / 0.6e1)*_t149;
  const double _t361 = (0.1e1 / (_t127));
  const double _t362 = (0.55e2 / 0.72e2)*_t361;
  const double _t363 = _t251*_t313;
  const double _t364 = _t328*params->omega[17];
  const double _t365 = (0.10e2 / 0.9e1)*_t330;
  const double _t366 = (0.1e1 / (na));
  const double _t367 = (0.1e1 / 0.3e1)*params->omega[4];
  const double _t368 = _t366*_t367;
  const double _t369 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t371 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t373 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t377 = (0.3e1 / 0.4e1)*params->omega[8];
  const double _t378 = (0.5e1 / 0.6e1)*params->omega[9];
  const double _t379 = (0.11e2 / 0.12e2)*params->omega[10];
  const double _t380 = _t91*params->omega[15];
  const double _t381 = _t100*params->omega[13];
  const double _t382 = (0.2e1 / 0.3e1)*_t67;
  const double _t385 = (0.2e1 / 0.3e1)/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t389 = (0.2e1 / 0.3e1)*_t71;
  const double _t392 = (0.4e1 / 0.3e1)*_t67;
  const double _t399 = na*params->omega[11];
  const double _t400 = _t97*params->omega[8];
  const double _t401 = _t102*params->omega[9];
  const double _t402 = _t108*params->omega[10];
  const double _t411 = nb*params->omega[11];
  const double _t412 = _t146*params->omega[8];
  const double _t413 = _t148*params->omega[9];
  const double _t414 = _t151*params->omega[10];
  const double _t415 = _t110*params->omega[15];
  const double _t416 = _t147*params->omega[13];
  const double _t424 = (0.1e1 / (nb));
  const double _t425 = _t367*_t424;
  const double _t431 = (0.2e1 / 0.3e1)*_t128;
  const double _t434 = (0.2e1 / 0.3e1)/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t437 = (0.4e1 / 0.3e1)*_t128;
  const double _t441 = (0.1e1 / 0.8e1)*_t40;
  const double _t442 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t446 = _t32*params->omega[10];
  const double _t447 = _t159*_t442;
  const double _t452 = (0.1e1 / (gaa));
  const double _t453 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t457 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t458 = (0.1e1 / (_t6));
  const double _t464 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t468 = _t176*_t464;
  const double _t473 = (0.1e1 / (gbb));
  const double _t474 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t477 = 0.6e1*params->omega[15];
  const double _t478 = (0.1e1 / (_t30));
  const double _t479 = (0.35e2 / 0.216e3)*params->omega[0];
  const double _t480 = (0.10e2 / 0.27e2)*params->omega[3];
  const double _t481 = (0.1e1 / (_t25));
  const double _t482 = (0.8e1 / 0.27e2)*params->omega[1];
  const double _t483 = (0.1e1 / (_t22));
  const double _t484 = (0.3e1 / 0.8e1)*params->omega[2];
  const double _t485 = _t1*_t276;
  const double _t486 = 0.6e1*_t485;
  const double _t487 = -_t251 + _t486;
  const double _t488 = -_t487;
  const double _t493 = 0.2e1*_t195;
  const double _t494 = _t9/(na * na * na * na * POW_1_3(na));
  const double _t495 = (0.280e3 / 0.27e2)*_t494;
  const double _t502 = (_t75 * _t75 * _t75);
  const double _t504 = -_t283 + 0.4e1*_t52;
  const double _t512 = (_t76 * _t76);
  const double _t525 = 0.5e1*params->omega[13];
  const double _t526 = _t52*params->omega[16];
  const double _t527 = _t526*_t65;
  const double _t528 = _t52*params->omega[17];
  const double _t529 = _t528*_t61;
  const double _t530 = _t52*params->omega[18];
  const double _t531 = _t530*_t59;
  const double _t532 = _t52*params->omega[19];
  const double _t533 = _t532*_t63;
  const double _t534 = (0.1e1 / (_t18));
  const double _t536 = (0.55e2 / 0.432e3)*_t534;
  const double _t538 = (0.5e1 / 0.27e2)*_t11;
  const double _t541 = (0.3e1 / 0.16e2)*_t483;
  const double _t542 = _t187*params->omega[4];
  const double _t543 = (0.5e1 / 0.2e1)*_t63;
  const double _t546 = (0.5e1 / 0.3e1)*_t191;
  const double _t548 = (0.9e1 / 0.4e1)*_t185;
  const double _t549 = (0.9e1 / 0.4e1)*_t59;
  const double _t552 = (0.9e1 / 0.8e1)*_t185;
  const double _t553 = (0.10e2 / 0.3e1)*_t191;
  const double _t554 = (0.11e2 / 0.4e1)*_t105;
  const double _t557 = _t247*params->omega[14];
  const double _t558 = (0.55e2 / 0.24e2)*_t247;
  const double _t559 = _t111*_t120;
  const double _t560 = _t63*params->omega[19];
  const double _t561 = 0.20e2*_t560;
  const double _t562 = 0.16e2*_t115;
  const double _t563 = 0.14e2*_t118;
  const double _t564 = _t111*_t276;
  const double _t565 = 0.18e2*_t564;
  const double _t566 = _t276*_t53;
  const double _t567 = _t118*_t566;
  const double _t568 = _t115*_t566;
  const double _t569 = _t253*_t276;
  const double _t570 = _t560*_t566;
  const double _t571 = (0.35e2 / 0.216e3)*_t266;
  const double _t572 = (0.10e2 / 0.27e2)*_t117;
  const double _t573 = _t259*params->omega[18];
  const double _t574 = _t185*_t573;
  const double _t575 = _t259*_t264;
  const double _t576 = (0.8e1 / 0.27e2)*_t54*params->omega[17];
  const double _t577 = _t189*params->omega[16];
  const double _t578 = _t259*_t577;
  const double _t579 = (0.3e1 / 0.8e1)*_t114;
  const double _t580 = 0.12e2*_t120;
  const double _t581 = 0.24e2/pow(_t2, 0.5e1);
  const double _t582 = _t53*_t581;
  const double _t583 = -_t275*_t581 - _t56*_t582 - _t57*_t582 - _t58*_t582;
  const double _t584 = -_t55*_t580 - _t56*_t580 - _t57*_t580 - _t58*_t580 + _t583;
  const double _t585 = -0.2e1*_t120 + _t486;
  const double _t586 = -_t585;
  const double _t591 = _t1*_t120;
  const double _t592 = 0.8e1*_t591;
  const double _t610 = _t124*_t530;
  const double _t612 = (0.2e1 / 0.3e1)*_t300;
  const double _t618 = _t127*_t526;
  const double _t619 = _t125*_t528;
  const double _t623 = (0.55e2 / 0.36e2)*_t557;
  const double _t624 = _t251*_t252;
  const double _t625 = _t152*_t277;
  const double _t626 = _t156*_t566;
  const double _t627 = _t155*_t566;
  const double _t628 = _t313*_t566;
  const double _t629 = _t126*params->omega[19];
  const double _t630 = _t566*_t629;
  const double _t631 = 0.12e2*_t564;
  const double _t632 = (0.20e2 / 0.3e1)*_t560;
  const double _t633 = (0.20e2 / 0.9e1)*_t260;
  const double _t634 = (0.16e2 / 0.3e1)*_t115;
  const double _t635 = (0.14e2 / 0.3e1)*_t118;
  const double _t636 = _t120*_t152;
  const double _t637 = (0.20e2 / 0.3e1)*_t629;
  const double _t638 = (0.16e2 / 0.3e1)*_t155;
  const double _t639 = (0.14e2 / 0.3e1)*_t156;
  const double _t640 = -_t111*_t363 - _t152*_t624 + _t255 + _t256 + _t257 + _t258 - _t559*_t637 - _t559*_t638 - _t559*_t639 + _t583 - _t632*_t636 - _t634*_t636 - _t635*_t636;
  const double _t646 = 0.12e2*_t485;
  const double _t647 = -_t1*_t52 + _t3;
  const double _t657 = _t126*_t532;
  const double _t658 = _t328*params->omega[4];
  const double _t665 = _t361*params->omega[14];
  const double _t666 = (0.55e2 / 0.36e2)*_t665;
  const double _t667 = _t111*_t277;
  const double _t668 = _t152*_t276;
  const double _t669 = 0.12e2*_t668;
  const double _t670 = _t259*_t364;
  const double _t671 = _t329*params->omega[16];
  const double _t672 = _t259*_t671;
  const double _t673 = _t327*_t573;
  const double _t674 = (0.1e1 / (_t31));
  const double _t675 = (0.1e1 / (_t26));
  const double _t676 = (0.1e1 / (_t23));
  const double _t677 = _t251 + _t486;
  const double _t678 = -_t677;
  const double _t679 = 0.2e1*_t331;
  const double _t680 = _t13/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t681 = (0.280e3 / 0.27e2)*_t680;
  const double _t685 = (_t132 * _t132 * _t132);
  const double _t687 = _t283 + 0.4e1*_t52;
  const double _t700 = (0.1e1 / (_t19));
  const double _t701 = (0.55e2 / 0.432e3)*_t700;
  const double _t702 = (0.5e1 / 0.27e2)*_t15;
  const double _t703 = (0.3e1 / 0.16e2)*_t676;
  const double _t704 = (0.5e1 / 0.2e1)*_t126;
  const double _t705 = (0.5e1 / 0.3e1)*_t330;
  const double _t706 = (0.9e1 / 0.4e1)*_t327;
  const double _t707 = (0.9e1 / 0.4e1)*_t124;
  const double _t708 = (0.9e1 / 0.8e1)*_t327;
  const double _t709 = (0.10e2 / 0.3e1)*_t330;
  const double _t710 = (0.11e2 / 0.4e1)*_t149;
  const double _t711 = (0.55e2 / 0.24e2)*_t361;
  const double _t712 = 0.18e2*_t668;
  const double _t714 = _t157*_t382;
  const double _t716 = (0.14e2 / 0.9e1)*_t199;
  const double _t717 = _t157*_t165;
  const double _t728 = _t91*params->omega[11];
  const double _t729 = _t228*params->omega[15];
  const double _t731 = _t113*params->omega[8];
  const double _t732 = _t233*params->omega[12];
  const double _t734 = _t100*params->omega[9];
  const double _t735 = _t241*params->omega[13];
  const double _t736 = _t269*params->omega[13];
  const double _t737 = _t244*params->omega[10];
  const double _t739 = (0.1e1 / (_t34));
  const double _t740 = (0.1e1 / 0.9e1)*params->omega[4];
  const double _t741 = (0.3e1 / 0.16e2)*params->omega[5];
  const double _t743 = (0.5e1 / 0.18e2)*params->omega[6];
  const double _t745 = (0.55e2 / 0.144e3)*params->omega[7];
  const double _t747 = (0.3e1 / 0.8e1)*params->omega[8];
  const double _t749 = (0.5e1 / 0.9e1)*params->omega[9];
  const double _t750 = (0.55e2 / 0.72e2)*params->omega[10];
  const double _t755 = _t174*_t180;
  const double _t757 = _t15*_t174;
  const double _t767 = _t11*_t157;
  const double _t779 = _t174*_t431;
  const double _t790 = _t110*params->omega[11];
  const double _t791 = _t354*params->omega[15];
  const double _t792 = _t154*params->omega[8];
  const double _t793 = _t355*params->omega[12];
  const double _t794 = _t147*params->omega[9];
  const double _t795 = _t319*params->omega[13];
  const double _t796 = _t365*params->omega[13];
  const double _t797 = _t360*params->omega[10];
  const double _t799 = (0.14e2 / 0.9e1)*_t333;
  const double _t806 = (0.1e1 / (_t35));
  const double _t811 = (0.1e1 / 0.6e1)*params->omega[4];
  const double _t813 = (0.5e1 / 0.24e2)*params->omega[6];
  const double _t815 = (0.11e2 / 0.48e2)*params->omega[7];
  const double _t817 = (0.5e1 / 0.12e2)*params->omega[9];
  const double _t818 = (0.11e2 / 0.24e2)*params->omega[10];
  const double _t820 = (0.1e1 / 0.2e1)*params->omega[11];
  const double _t821 = (0.1e1 / 0.3e1)*_t67;
  const double _t825 = _t452*_t453;
  const double _t829 = _t165*_t442;
  const double _t839 = na*params->omega[15];
  const double _t840 = (0.11e2 / 0.12e2)*_t106;
  const double _t841 = _t102*params->omega[13];
  const double _t842 = (0.3e1 / 0.4e1)*_t95;
  const double _t848 = _t63*_t817;
  const double _t850 = _t105*_t818;
  const double _t856 = _t180*_t464;
  const double _t861 = _t124*_t747;
  const double _t863 = _t126*_t817;
  const double _t864 = _t149*_t818;
  const double _t870 = nb*params->omega[15];
  const double _t871 = (0.11e2 / 0.12e2)*_t150;
  const double _t872 = _t148*params->omega[13];
  const double _t873 = (0.3e1 / 0.4e1)*_t145;
  const double _t876 = (0.1e1 / 0.3e1)*_t128;
  const double _t883 = (0.3e1 / 0.16e2)*_t40;
  const double _t884 = _t11/pow(gaa, 0.5e1 / 0.2e1);
  const double _t887 = (0.3e1 / 0.8e1)*_t884;
  const double _t890 = (0.3e1 / 0.8e1)*_t446;
  const double _t891 = _t453/(gaa * gaa);
  const double _t893 = _t36*params->omega[11];
  const double _t909 = _t15/pow(gbb, 0.5e1 / 0.2e1);
  const double _t912 = (0.3e1 / 0.8e1)*_t909;
  const double _t915 = _t474/(gbb * gbb);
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
  const double _t38 = _hc1[0] + _hc2[0];
  const double _t39 = (0.1e1 / 0.2e1)*_t38;
  const double _t45 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t46 = _t45*params->omega[10];
  const double _t47 = _t45*params->omega[11];
  const double _t49 = (0.1e1 / 0.2e1)*_t45;
  const double _t70 = _hc5[15]*_t7;
  const double _t73 = _t70*_t72;
  const double _t77 = _hc3[35]*_t76 - _hc4[5]*_t69 - _t73;
  const double _t78 = _hc2[5]*_t75;
  const double _t79 = 0.2e1*_hc2[0];
  const double _t81 = -_hc6[1]*_t80;
  const double _t82 = _hc1[5]*_t76;
  const double _t83 = _t81 + 0.2e1*_t82;
  const double _t84 = _hc1[0]*_t83 + _t78*_t79;
  const double _t86 = _t84*params->omega[11];
  const double _t87 = -_hc6[1]*_t69 + _t82;
  const double _t88 = _t78 + _t87;
  const double _t89 = (0.1e1 / 0.2e1)*_t88;
  const double _t90 = (0.1e1 / 0.2e1)*_t84;
  const double _t92 = _hc0[0]*params->omega[15];
  const double _t93 = _t38*params->omega[4];
  const double _t94 = (0.2e1 / 0.3e1)*_t93;
  const double _t96 = (0.3e1 / 0.2e1)*_hc0[0];
  const double _t98 = _t38*params->omega[5];
  const double _t99 = _t45*params->omega[8];
  const double _t101 = _hc0[0]*params->omega[13];
  const double _t103 = _t38*params->omega[6];
  const double _t104 = _t45*params->omega[9];
  const double _t107 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t109 = _t38*params->omega[7];
  const double _t133 = _hc3[35]*_t132 - _hc7[1]*_t130 - _t73;
  const double _t134 = _hc1[5]*_t132;
  const double _t135 = 0.2e1*_hc1[0];
  const double _t137 = _hc2[5]*_t131;
  const double _t138 = -_hc8[1]*_t136 + 0.2e1*_t137;
  const double _t139 = _hc2[0]*_t138 + _t134*_t135;
  const double _t140 = _t139*params->omega[11];
  const double _t141 = -_hc8[1]*_t130 + _t137;
  const double _t142 = _t134 + _t141;
  const double _t143 = (0.1e1 / 0.2e1)*_t142;
  const double _t144 = (0.1e1 / 0.2e1)*_t139;
  const double _t158 = _hc6[1]*_t157;
  const double _t160 = _t158*_t159;
  const double _t162 = _t11*_t158;
  const double _t163 = _hc1[0]*_t162;
  const double _t166 = _t158*_t165;
  const double _t167 = _hc1[0]*_t166;
  const double _t168 = _hc4[5]*_t157;
  const double _t169 = _hc5[15]/_t7;
  const double _t171 = _t169*_t170;
  const double _t172 = _t165*_t168 + _t171;
  const double _t173 = _t169*_t5;
  const double _t175 = _hc8[1]*_t174;
  const double _t177 = _t175*_t176;
  const double _t178 = _t15*_t175;
  const double _t179 = _hc2[0]*_t178;
  const double _t181 = _t175*_t180;
  const double _t182 = _hc2[0]*_t181;
  const double _t183 = _hc7[1]*_t174;
  const double _t184 = _t171 + _t180*_t183;
  const double _t196 = _hc4[39]*_t69;
  const double _t197 = _hc3[55]*_t76 - _t196;
  const double _t198 = _hc4[39]*_t76 - _hc4[9]*_t69;
  const double _t202 = _hc9[25]/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t205 = (0.16e2 / 0.9e1)*_t202*_t6 + _t204*_t70;
  const double _t206 = _hc3[35]*_t195 + _hc4[5]*_t201 + _t197*_t76 - _t198*_t69 + _t205;
  const double _t208 = _hc2[5]*_t207;
  const double _t210 = _hc2[9]*_t209;
  const double _t211 = ((_hc2[5]) * (_hc2[5]));
  const double _t212 = 0.2e1*_t211;
  const double _t214 = _hc1[5]*_t195;
  const double _t215 = _hc6[6]*_t80;
  const double _t216 = _hc6[6]*_t69;
  const double _t217 = _hc1[9]*_t76;
  const double _t218 = -_t216 + _t217;
  const double _t219 = _t218*_t76;
  const double _t220 = _hc6[1]*_t213 + 0.2e1*_t214 - _t215*_t76 + 0.2e1*_t219;
  const double _t221 = _hc1[0]*_t220 + _t208*_t79 + _t209*_t212 + _t210*_t79 + _t83*_t87;
  const double _t222 = _hc6[1]*_t201 + _t214 - _t216*_t76 + _t219;
  const double _t223 = _t208 + _t210 + _t222;
  const double _t224 = (0.1e1 / 0.2e1)*_t223;
  const double _t225 = (0.1e1 / 0.2e1)*_t221;
  const double _t227 = _t77*params->omega[15];
  const double _t229 = (0.2e1 / 0.9e1)*_t93;
  const double _t230 = _t88*params->omega[5];
  const double _t231 = _t84*params->omega[8];
  const double _t232 = _hc0[0]*params->omega[12];
  const double _t237 = _t88*params->omega[6];
  const double _t238 = _t84*params->omega[9];
  const double _t240 = _t77*params->omega[13];
  const double _t242 = (0.10e2 / 0.9e1)*_t101;
  const double _t245 = _t84*params->omega[10];
  const double _t246 = _t88*params->omega[7];
  const double _t248 = _hc0[0]*params->omega[14];
  const double _t249 = (0.55e2 / 0.36e2)*_t248;
  const double _t280 = _hc0[0]*_t270 + _t271 + _t272 + _t273 + _t274 + _t279 + _t47;
  const double _t281 = _hc3[55]*_t132 - _hc7[36]*_t130;
  const double _t282 = _hc3[35]*_t194 - _t132*_t196 + _t205 + _t281*_t76;
  const double _t284 = _hc2[0]*_hc2[5];
  const double _t285 = _hc8[6]*_t130;
  const double _t286 = _hc2[9]*_t131;
  const double _t287 = -_t285 + _t286;
  const double _t288 = _t287*_t75;
  const double _t289 = 0.2e1*_t141;
  const double _t290 = _t132*_t217;
  const double _t291 = _hc1[5]*_t283 - _t132*_t215 + 0.2e1*_t290;
  const double _t292 = _hc1[0]*_t291 + _t134*_t83 - _t283*_t284 + _t288*_t79 + _t289*_t78;
  const double _t293 = _hc2[5]*_t194;
  const double _t294 = _hc1[5]*_t194 - _t132*_t216 + _t290;
  const double _t295 = _t288 - _t293 + _t294;
  const double _t296 = (0.1e1 / 0.2e1)*_t295;
  const double _t297 = (0.1e1 / 0.2e1)*_t292;
  const double _t298 = _t133*params->omega[15];
  const double _t301 = (0.2e1 / 0.3e1)*_t88;
  const double _t304 = _t142*params->omega[5];
  const double _t305 = _t139*params->omega[8];
  const double _t306 = _t133*params->omega[13];
  const double _t307 = _t142*params->omega[6];
  const double _t308 = _t139*params->omega[9];
  const double _t311 = _t139*params->omega[10];
  const double _t312 = _t142*params->omega[7];
  const double _t332 = -_hc7[2]*_t130 + _hc7[36]*_t132;
  const double _t336 = _hc3[35]*_t331 + _hc7[1]*_t335 - _t130*_t332 + _t132*_t281 + _t205;
  const double _t337 = _hc1[5]*_t331;
  const double _t339 = _hc1[9]*_t338;
  const double _t340 = ((_hc1[5]) * (_hc1[5]));
  const double _t344 = _hc2[5]*_t343;
  const double _t345 = _hc8[6]*_t136;
  const double _t346 = _t131*_t287;
  const double _t347 = _hc8[1]*_t342 - _t131*_t345 + 0.2e1*_t344 + 0.2e1*_t346;
  const double _t348 = _hc2[0]*_t347 + _t135*_t337 + _t135*_t339 + _t138*_t141 + _t340*_t341;
  const double _t349 = _hc8[1]*_t335 - _t131*_t285 + _t344 + _t346;
  const double _t350 = _t337 + _t339 + _t349;
  const double _t351 = (0.1e1 / 0.2e1)*_t350;
  const double _t352 = (0.1e1 / 0.2e1)*_t348;
  const double _t370 = _t158*_t189;
  const double _t372 = _t158*_t187;
  const double _t374 = _t158*_t185;
  const double _t375 = _hc1[0]*params->omega[11];
  const double _t376 = _t191*_t375;
  const double _t383 = (0.1e1 / 0.2e1)*_hc6[6]*_t11*_t157*_t76 - _t158*_t382;
  const double _t384 = (0.1e1 / 0.2e1)*_t383;
  const double _t386 = _hc4[9]*_t385;
  const double _t387 = _hc9[25]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t388 = (0.2e1 / 0.3e1)*_t387;
  const double _t390 = _t169*_t389 + _t388;
  const double _t391 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t157*_t76 - _t168*_t382 - _t386 - _t390;
  const double _t393 = _hc6[6]*_t11*_t157*_t76 - _t158*_t392;
  const double _t394 = _hc1[0]*_t393 + _t166*_t83;
  const double _t395 = (0.1e1 / 0.2e1)*_t394;
  const double _t396 = (0.4e1 / 0.3e1)*_t387;
  const double _t397 = -_t169*_t72 - _t396;
  const double _t398 = _t28*_t397 + _t29*_t397 + _t33*_t397 + _t37*_t397;
  const double _t403 = _hc8[6]*_t174;
  const double _t404 = _t15*_t403;
  const double _t405 = _t404*_t75;
  const double _t406 = (0.1e1 / 0.4e1)*_t405;
  const double _t407 = (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t174*_t76 - _t390;
  const double _t408 = _hc2[0]*_t404;
  const double _t409 = _t178*_t78 + _t408*_t75;
  const double _t410 = (0.1e1 / 0.2e1)*_t409;
  const double _t417 = _hc6[6]*_t157;
  const double _t418 = _t132*_t417;
  const double _t419 = _t159*_t418;
  const double _t420 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t132*_t157 - _t390;
  const double _t421 = _hc1[0]*_t11;
  const double _t422 = _t134*_t162 + _t418*_t421;
  const double _t423 = (0.1e1 / 0.2e1)*_t422;
  const double _t426 = _t175*_t329;
  const double _t427 = _t175*_t328;
  const double _t428 = _t175*_t327;
  const double _t429 = _hc2[0]*params->omega[11];
  const double _t430 = _t330*_t429;
  const double _t432 = (0.1e1 / 0.2e1)*_hc8[6]*_t131*_t15*_t174 - _t175*_t431;
  const double _t433 = (0.1e1 / 0.2e1)*_t432;
  const double _t435 = _hc7[2]*_t434;
  const double _t436 = (0.1e1 / 0.2e1)*_hc7[36]*_t132*_t15*_t174 - _t183*_t431 - _t390 - _t435;
  const double _t438 = _hc8[6]*_t131*_t15*_t174 - _t175*_t437;
  const double _t439 = _hc2[0]*_t438 + _t138*_t181;
  const double _t440 = (0.1e1 / 0.2e1)*_t439;
  const double _t443 = _hc6[1]*_t442;
  const double _t444 = _t11*_t443;
  const double _t445 = (0.1e1 / 0.8e1)*_t444;
  const double _t448 = _hc6[1]*_t447;
  const double _t449 = _hc1[0]*_t448;
  const double _t450 = _t36*_t375;
  const double _t451 = ((_hc6[1]) * (_hc6[1]));
  const double _t454 = _hc4[5]*_t442;
  const double _t455 = _hc5[15]/pow(_t6, 0.3e1 / 0.2e1);
  const double _t456 = _t455*_t5;
  const double _t459 = -0.1e1 / 0.4e1*_hc9[25]*_t457*_t458 + (0.1e1 / 0.4e1)*_t456;
  const double _t460 = (0.1e1 / 0.4e1)*_hc4[9]*_t452*_t453 - _t159*_t454 - _t459;
  const double _t461 = _t170*_t455;
  const double _t462 = (0.1e1 / 0.2e1)*_hc9[25]*_t457*_t458 - _t461;
  const double _t463 = -_t459;
  const double _t465 = _hc8[1]*_t464;
  const double _t466 = _t15*_t465;
  const double _t467 = (0.1e1 / 0.8e1)*_t466;
  const double _t469 = _hc8[1]*_t468;
  const double _t470 = _hc2[0]*_t469;
  const double _t471 = _t36*_t429;
  const double _t472 = ((_hc8[1]) * (_hc8[1]));
  const double _t475 = _hc7[1]*_t464;
  const double _t476 = (0.1e1 / 0.4e1)*_hc7[2]*_t473*_t474 - _t176*_t475 - _t459;
  const double _t489 = _hc4[39]*_t201;
  const double _t490 = _hc4[42]*_t69;
  const double _t491 = _hc4[58]*_t76 - _t490;
  const double _t492 = _hc4[58]*_t69;
  const double _t496 = _hc4[39]*_t195;
  const double _t497 = (0.280e3 / 0.27e2)*_t70/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t498 = (0.112e3 / 0.9e1)*_hc9[25]*_t6/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t499 = -_t497 - _t498;
  const double _t500 = _hc3[35]*_t488 - _hc4[5]*_t495 + _t197*_t493 + _t198*_t213 + _t499 - _t69*(_hc4[9]*_t201 + _t491*_t76 + _t496 - _t69*(-_hc4[12]*_t69 + _hc4[42]*_t76)) + _t76*(_hc3[55]*_t195 + _t489 - _t491*_t69 + _t76*(_hc3[65]*_t76 - _t492));
  const double _t501 = _hc2[5]*_t487;
  const double _t503 = _hc2[12]*_t502;
  const double _t505 = _hc2[9]*_t75;
  const double _t506 = _t504*_t505;
  const double _t507 = _t207*_t505;
  const double _t508 = _t212*_t75;
  const double _t509 = _hc1[5]*_t488;
  const double _t510 = _hc6[6]*_t76;
  const double _t511 = 0.4e1*_t218;
  const double _t513 = _hc6[6]*_t195;
  const double _t514 = _hc6[10]*_t512 + _t513;
  const double _t515 = _hc6[6]*_t201;
  const double _t516 = _hc1[9]*_t195;
  const double _t517 = _hc6[10]*_t76;
  const double _t518 = _hc6[10]*_t69;
  const double _t519 = _hc1[12]*_t76;
  const double _t520 = _t76*(_t515 + _t516 - _t517*_t69 + _t76*(-_t518 + _t519));
  const double _t521 = _hc1[0]*(-0.560e3 / 0.27e2*_hc6[1]*_t494 + _t195*_t511 + (0.112e3 / 0.9e1)*_t200*_t510 + 0.2e1*_t509 - _t514*_t80 + 0.2e1*_t520) + 0.6e1*_hc2[5]*_hc2[9]*_t502 + _t207*_t508 + 0.2e1*_t220*_t87 + _t222*_t83 + _t501*_t79 + _t503*_t79 + _t504*_t508 + _t506*_t79 + _t507*_t79;
  const double _t522 = -_hc6[1]*_t495 + _t213*_t510 + _t218*_t493 + _t501 + _t503 + _t506 + _t507 + _t509 - _t514*_t69 + _t520;
  const double _t523 = (0.1e1 / 0.2e1)*_t522;
  const double _t524 = (0.1e1 / 0.2e1)*_t521;
  const double _t535 = (0.55e2 / 0.216e3)*_t248;
  const double _t537 = (0.10e2 / 0.27e2)*_t101;
  const double _t539 = (0.4e1 / 0.27e2)*_t93;
  const double _t540 = (0.3e1 / 0.8e1)*_t232;
  const double _t544 = _t223*params->omega[6];
  const double _t545 = _t221*params->omega[9];
  const double _t547 = _t77*params->omega[12];
  const double _t550 = _t223*params->omega[5];
  const double _t551 = _t221*params->omega[8];
  const double _t555 = _t221*params->omega[10];
  const double _t556 = _t223*params->omega[7];
  const double _t587 = _hc3[65]*_t132 - _hc7[56]*_t130;
  const double _t588 = _hc4[58]*_t132*_t76;
  const double _t589 = _hc3[35]*_t586 + _t132*_t489 + _t194*_t197 + _t195*_t281 + _t499 - _t69*(_hc4[39]*_t194 - _t132*_t490 + _t588) + _t76*(_hc3[55]*_t194 - _t132*_t492 + _t587*_t76);
  const double _t590 = _hc2[5]*_t585;
  const double _t593 = _hc2[0]*_t592;
  const double _t594 = _t207*_t287;
  const double _t595 = _hc8[10]*_t130;
  const double _t596 = _hc2[12]*_t131 - _t595;
  const double _t597 = _t209*_t596;
  const double _t598 = 0.2e1*_hc2[5]*_t209;
  const double _t599 = _hc1[5]*_t586;
  const double _t600 = _hc6[6]*_t132;
  const double _t601 = _t132*_t516;
  const double _t602 = _t132*_t517;
  const double _t603 = _hc6[6]*_t194 + _t602;
  const double _t604 = _t76*(_hc1[9]*_t194 - _t132*_t518 + _t132*_t519);
  const double _t605 = _hc1[0]*(_t213*_t600 + _t511*_t591 + 0.2e1*_t599 + 0.2e1*_t601 - _t603*_t80 + 0.2e1*_t604) + _t134*_t220 + _t208*_t289 + _t210*_t289 - _t211*_t592*_t75 + _t291*_t87 + _t294*_t83 - _t505*_t593 + _t590*_t79 + _t594*_t79 + _t597*_t79 + _t598*(0.2e1*_t286 - _t345);
  const double _t606 = _t132*_t515 + _t194*_t218 - _t283*_t505 + _t590 + _t594 + _t597 + _t599 + _t601 - _t603*_t69 + _t604;
  const double _t607 = (0.1e1 / 0.2e1)*_t606;
  const double _t608 = (0.1e1 / 0.2e1)*_t605;
  const double _t609 = _t292*params->omega[11];
  const double _t611 = _t282*params->omega[15];
  const double _t613 = _t295*params->omega[5];
  const double _t614 = _t292*params->omega[8];
  const double _t615 = _t133*params->omega[12];
  const double _t616 = _t295*params->omega[6];
  const double _t617 = _t292*params->omega[9];
  const double _t620 = _t282*params->omega[13];
  const double _t621 = _t292*params->omega[10];
  const double _t622 = _t295*params->omega[7];
  const double _t641 = _hc4[39]*_t331;
  const double _t642 = _hc4[58]*_t338;
  const double _t643 = -_hc7[37]*_t130 + _hc7[56]*_t132;
  const double _t644 = _hc3[55]*_t331 + _hc7[36]*_t335 - _t130*_t643 + _t132*_t587;
  const double _t645 = -_hc3[35]*_t121 - _hc3[35]*_t486 + 0.4e1*_t1*_t120*_t281 - _t497 - _t498 + _t644*_t76 - _t69*(_t641 + _t642);
  const double _t648 = _hc2[9]*_t343 + _hc8[6]*_t335 - _t131*_t595 + _t131*_t596;
  const double _t649 = _t648*_t75;
  const double _t650 = 0.2e1*_t78;
  const double _t651 = _hc6[10]*_t338;
  const double _t652 = _hc1[0]*(0.2e1*_hc1[12]*_t338*_t647 - _hc1[5]*_t254 - _hc1[5]*_t646 + 0.8e1*_hc1[9]*_t1*_t120*_t132 + 0.2e1*_hc1[9]*_t331*_t76 - _t215*_t331 - _t651*_t80) - _hc2[5]*_t141*_t592 + 0.2e1*_t134*_t291 + 0.4e1*_t141*_t288 + _t254*_t284 + _t284*_t646 - _t287*_t593 + _t337*_t83 + _t339*(0.2e1*_hc1[5]*_t647 + _t81) + _t349*_t650 + _t649*_t79;
  const double _t653 = _hc1[9]*_t132;
  const double _t654 = _hc1[12]*_t338*_t647 - _hc1[5]*_t121 - _hc1[5]*_t486 + _hc2[5]*_t121 + _hc2[5]*_t486 - _t216*_t331 + _t217*_t331 - _t283*_t287 + _t283*_t653 - _t338*_t518 + _t649;
  const double _t655 = (0.1e1 / 0.2e1)*_t654;
  const double _t656 = (0.1e1 / 0.2e1)*_t652;
  const double _t659 = _t350*params->omega[5];
  const double _t660 = _t348*params->omega[8];
  const double _t661 = _t350*params->omega[6];
  const double _t662 = _t348*params->omega[9];
  const double _t663 = _t348*params->omega[10];
  const double _t664 = _t350*params->omega[7];
  const double _t682 = _hc7[36]*_t331;
  const double _t683 = _hc3[35]*_t678 - _hc7[1]*_t681 - _t130*(_hc7[2]*_t335 - _t130*(-_hc7[3]*_t130 + _hc7[37]*_t132) + _t132*_t643 + _t682) + _t132*_t644 + _t281*_t679 + _t332*_t342 + _t499;
  const double _t684 = _hc1[5]*_t678;
  const double _t686 = _hc1[12]*_t685;
  const double _t688 = _t653*_t687;
  const double _t689 = _t132*_t340;
  const double _t690 = _hc2[5]*_t677;
  const double _t691 = _hc8[6]*_t131;
  const double _t692 = _t287*_t343;
  const double _t693 = _hc8[6]*_t343;
  const double _t694 = _hc8[10]*(_t131 * _t131) + _t693;
  const double _t695 = _t131*_t648;
  const double _t696 = _hc1[0]*_t653*_t679 + 0.6e1*_hc1[5]*_hc1[9]*_t685 + _hc2[0]*(-0.560e3 / 0.27e2*_hc8[1]*_t680 - _t136*_t694 + (0.112e3 / 0.9e1)*_t334*_t691 + 0.2e1*_t690 + 0.4e1*_t692 + 0.2e1*_t695) + _t135*_t684 + _t135*_t686 + _t135*_t688 + _t138*_t349 + _t289*_t347 + _t679*_t689 + 0.2e1*_t687*_t689;
  const double _t697 = -_hc8[1]*_t681 - _t130*_t694 + _t331*_t653 + _t342*_t691 + _t684 + _t686 + _t688 + _t690 + 0.2e1*_t692 + _t695;
  const double _t698 = (0.1e1 / 0.2e1)*_t697;
  const double _t699 = (0.1e1 / 0.2e1)*_t696;
  const double _t713 = _hc4[42]*_t385;
  const double _t715 = _hc4[39]*_t714;
  const double _t718 = (0.14e2 / 0.9e1)*_t169*_t203 + (0.10e2 / 0.3e1)*_t202;
  const double _t719 = (0.14e2 / 0.9e1)*_hc4[9]/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t168*_t716 - _t198*_t714 + _t496*_t717 - _t69*(-_hc4[12]*_t385 + (0.1e1 / 0.2e1)*_hc4[42]*_t11*_t157*_t76 - _hc4[9]*_t714) + _t718 + _t76*((0.1e1 / 0.2e1)*_hc4[58]*_t11*_t157*_t76 - _t713 - _t715);
  const double _t720 = _t417*_t76;
  const double _t721 = _t157*_t513;
  const double _t722 = _t382*_t417;
  const double _t723 = _t76*(_t517*_t717 - _t722);
  const double _t724 = _hc1[0]*(_t11*_t721 + (0.28e2 / 0.9e1)*_t158*_t199 - _t392*_t720 + 0.2e1*_t723) + _t166*_t220 + _t383*_t83 + _t393*_t87;
  const double _t725 = _t158*_t716 + _t165*_t721 - _t382*_t720 + _t723;
  const double _t726 = (0.1e1 / 0.2e1)*_t725;
  const double _t727 = (0.1e1 / 0.2e1)*_t724;
  const double _t730 = _t383*params->omega[5];
  const double _t733 = _t383*params->omega[6];
  const double _t738 = _t383*params->omega[7];
  const double _t742 = _t158*_t478;
  const double _t744 = _t158*_t481;
  const double _t746 = _t158*_t483;
  const double _t748 = _hc1[0]*_t747;
  const double _t751 = _t162*_t375 + _t172*_t270;
  const double _t752 = _t169*_t204 + (0.20e2 / 0.3e1)*_t202;
  const double _t753 = _t28*_t752 + _t29*_t752 + _t33*_t752 + _t37*_t752;
  const double _t754 = _t173*_t270 + _t753;
  const double _t756 = _hc7[36]*_t195*_t755 + _hc7[56]*_t512*_t755 + _t718;
  const double _t758 = _hc8[10]*_t209;
  const double _t759 = _hc2[0]*_t757*_t758 + _t178*_t208 + _t178*_t210 + _t207*_t408 + _t404*_t598;
  const double _t760 = _t180*_t207*_t403 + _t755*_t758;
  const double _t761 = (0.1e1 / 0.2e1)*_t760;
  const double _t762 = (0.1e1 / 0.2e1)*_t759;
  const double _t763 = _t178*_t429 + _t184*_t270;
  const double _t764 = _t11*_t417;
  const double _t765 = -_t132*_t722 + _t591*_t764 + _t602*_t717;
  const double _t766 = (0.1e1 / 0.2e1)*_t765;
  const double _t768 = _hc4[39]*_t591*_t767 - _t132*_t713 - _t132*_t715 + _t588*_t717 + _t718;
  const double _t769 = _hc1[0]*(_t194*_t764 - _t392*_t418 + _t602*_t767) + _t134*_t393 + _t165*_t418*_t83 + _t166*_t291;
  const double _t770 = (0.1e1 / 0.2e1)*_t769;
  const double _t771 = _t403*_t75;
  const double _t772 = _t432*params->omega[5];
  const double _t773 = _t432*params->omega[6];
  const double _t774 = _t432*params->omega[7];
  const double _t775 = _t403*_t431;
  const double _t776 = _hc8[10]*_t131*_t755 - _t775;
  const double _t777 = -_t404*_t591 + _t75*_t776;
  const double _t778 = (0.1e1 / 0.2e1)*_t777;
  const double _t780 = -_hc7[36]*_t779 - _hc7[37]*_t434 + (0.1e1 / 0.2e1)*_hc7[56]*_t132*_t15*_t174;
  const double _t781 = _hc7[36]*_t591*_t757 + _t718 + _t76*_t780;
  const double _t782 = _t141*_t405 + _t178*_t288 - _t178*_t293 - _t194*_t408 + _t432*_t650 + _t75*_t776*_t79;
  const double _t783 = (0.1e1 / 0.2e1)*_t782;
  const double _t784 = _t641*_t717 + _t642*_t717 + _t718;
  const double _t785 = _t331*_t417;
  const double _t786 = _hc1[5]*_t341*_t764 + _t157*_t421*_t651 + _t162*_t337 + _t162*_t339 + _t421*_t785;
  const double _t787 = _t165*_t785 + _t651*_t717;
  const double _t788 = (0.1e1 / 0.2e1)*_t787;
  const double _t789 = (0.1e1 / 0.2e1)*_t786;
  const double _t798 = _t11*_t418;
  const double _t800 = (0.14e2 / 0.9e1)*_hc7[2]/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t130*(-_hc7[2]*_t779 - _hc7[3]*_t434 + (0.1e1 / 0.2e1)*_hc7[37]*_t132*_t15*_t174) + _t132*_t780 + _t183*_t799 - _t332*_t779 + _t682*_t755 + _t718;
  const double _t801 = _t131*_t776;
  const double _t802 = _hc2[0]*(-_t131*_t403*_t437 + (0.28e2 / 0.9e1)*_t175*_t333 + _t693*_t757 + 0.2e1*_t801) + _t138*_t432 + _t141*_t438 + _t181*_t347;
  const double _t803 = -_t131*_t775 + _t175*_t799 + _t693*_t755 + _t801;
  const double _t804 = (0.1e1 / 0.2e1)*_t803;
  const double _t805 = (0.1e1 / 0.2e1)*_t802;
  const double _t807 = _t175*_t674;
  const double _t808 = _t175*_t675;
  const double _t809 = _t175*_t676;
  const double _t810 = _hc2[0]*_t747;
  const double _t812 = _t189*_t443;
  const double _t814 = _t187*_t443;
  const double _t816 = _t185*_t443;
  const double _t819 = _t451*_t452;
  const double _t822 = _t443*_t821 - _t447*_t510;
  const double _t823 = (0.1e1 / 0.2e1)*_t822;
  const double _t824 = -_hc4[39]*_t447 + (0.1e1 / 0.4e1)*_hc4[42]*_t452*_t453;
  const double _t826 = (0.1e1 / 0.4e1)*_hc4[12]*_t825 - _hc4[9]*_t447;
  const double _t827 = -0.1e1 / 0.3e1*_t387*_t458 + (0.1e1 / 0.3e1)*_t455*_t71;
  const double _t828 = -_t386*_t452 + _t454*_t821 - _t69*_t826 + _t76*_t824 + _t827;
  const double _t830 = _hc1[0]*(_t382*_t443 - _t510*_t829) + _t162*_t393 - _t448*_t83;
  const double _t831 = (0.1e1 / 0.2e1)*_t830;
  const double _t832 = -_t388*_t458 + _t389*_t455;
  const double _t833 = _t28*_t832 + _t29*_t832 + _t33*_t832 + _t37*_t832;
  const double _t834 = _t28*_t827 + _t29*_t827 + _t33*_t827 + _t37*_t827;
  const double _t835 = _hc9[25]*_t457;
  const double _t836 = _t458*_t835;
  const double _t837 = -_t396*_t458 + _t455*_t72;
  const double _t838 = _t28*_t837 + _t29*_t837 + _t33*_t837 + _t37*_t837;
  const double _t843 = _t180*_t465;
  const double _t844 = _t465*_t741;
  const double _t845 = _t465*_t813;
  const double _t846 = _t465*_t815;
  const double _t847 = _t472*_t473*_t474;
  const double _t849 = _hc2[0]*_t466;
  const double _t851 = _hc8[6]*_t75;
  const double _t852 = _t15*_t464*_t851;
  const double _t853 = (0.1e1 / 0.8e1)*_t852;
  const double _t854 = -_hc7[36]*_t468 + (0.1e1 / 0.4e1)*_hc7[37]*_t473*_t474;
  const double _t855 = _t76*_t854 + _t827;
  const double _t857 = -_hc2[0]*_t851*_t856 + _hc8[1]*_hc8[6]*_t473*_t474*_t75 - _t78*_t843;
  const double _t858 = (0.1e1 / 0.2e1)*_t857;
  const double _t859 = _t165*_t443;
  const double _t860 = _t451*_t825;
  const double _t862 = _t421*_t443;
  const double _t865 = _t11*_t442*_t600;
  const double _t866 = (0.1e1 / 0.8e1)*_t865;
  const double _t867 = _t132*_t824 + _t827;
  const double _t868 = -_hc1[0]*_t600*_t829 + _hc6[1]*_hc6[6]*_t132*_t452*_t453 - _t134*_t859;
  const double _t869 = (0.1e1 / 0.2e1)*_t868;
  const double _t874 = _hc2[0]*_t465;
  const double _t875 = _t472*_t473;
  const double _t877 = _t465*_t876 - _t468*_t691;
  const double _t878 = (0.1e1 / 0.2e1)*_t877;
  const double _t879 = -_hc7[2]*_t468 + (0.1e1 / 0.4e1)*_hc7[3]*_t473*_t474;
  const double _t880 = -_t130*_t879 + _t132*_t854 - _t435*_t473 + _t475*_t876 + _t827;
  const double _t881 = _hc2[0]*(_t431*_t465 - _t691*_t856) - _t138*_t469 + _t178*_t438;
  const double _t882 = (0.1e1 / 0.2e1)*_t881;
  const double _t885 = _hc6[1]*_t884;
  const double _t886 = (0.3e1 / 0.16e2)*_t885;
  const double _t888 = _hc6[1]*_t887;
  const double _t889 = _hc1[0]*_t888;
  const double _t892 = _t451*_t891;
  const double _t894 = (0.3e1 / 0.8e1)*_t892;
  const double _t895 = _hc5[15]*_t5/pow(_t6, 0.5e1 / 0.2e1);
  const double _t896 = _t835/(_t6 * _t6);
  const double _t897 = (0.3e1 / 0.8e1)*_t895 - 0.3e1 / 0.8e1*_t896;
  const double _t898 = _hc4[5]*_t887 - 0.1e1 / 0.4e1*_hc4[9]*_t891 + _t717*_t826 + _t897;
  const double _t899 = (0.3e1 / 0.4e1)*_t895;
  const double _t900 = (0.3e1 / 0.4e1)*_t896;
  const double _t901 = _t899 - _t900;
  const double _t902 = _t28*_t901 + _t29*_t901 + _t33*_t901 + _t37*_t901;
  const double _t903 = _t28*_t897 + _t29*_t897 + _t33*_t897 + _t37*_t897;
  const double _t904 = (0.3e1 / 0.2e1)*_t895;
  const double _t905 = (0.3e1 / 0.2e1)*_t896;
  const double _t906 = _t904 - _t905;
  const double _t907 = 0.3e1*_t895;
  const double _t908 = 0.3e1*_t896;
  const double _t910 = _hc8[1]*_t909;
  const double _t911 = (0.3e1 / 0.16e2)*_t910;
  const double _t913 = _hc8[1]*_t912;
  const double _t914 = _hc2[0]*_t913;
  const double _t916 = _t472*_t915;
  const double _t917 = (0.3e1 / 0.8e1)*_t916;
  const double _t918 = _hc7[1]*_t912 - 0.1e1 / 0.4e1*_hc7[2]*_t915 + _t755*_t879 + _t897;

  const double zk = _t3*(_hc0[0]*_t28 + _hc0[0]*_t29 + _hc0[0]*_t33 + _hc0[0]*_t37 + _t2*params->omega[20] + _t20*params->omega[0] + _t21*params->omega[1] + _t24*params->omega[2] + _t27*params->omega[3] + _t38*_t44 + _t39*_t40 + _t39*_t41 + _t39*_t42 + _t43*_t46 + _t47*_t48 + _t49*_t50 + _t49*_t51 + _t54*_t55 + _t54*_t56 + _t54*_t57 + _t54*_t58);
  const double dF_dna = _t100*_t101 + _t100*_t117 + _t102*_t103 + _t102*_t104 + _t106*_t107 + _t108*_t109 + _t108*_t46 + _t112*_t55 + _t112*_t56 + _t112*_t57 + _t112*_t58 + _t113*_t114 + _t115*_t116 + _t118*_t119 + _t123 + _t28*_t77 + _t29*_t77 + _t33*_t77 + _t37*_t77 + _t40*_t89 + _t41*_t89 + _t42*_t89 + _t44*_t88 + _t47*na + _t48*_t86 + _t50*_t90 + _t51*_t90 + _t59*_t60 + _t61*_t62 + _t61*_t94 + _t63*_t64 + _t65*_t66 + _t84*_t85 + _t91*_t92 + _t95*_t96 + _t97*_t98 + _t97*_t99;
  const double dF_dnb = _t101*_t147 + _t103*_t148 + _t104*_t148 + _t107*_t150 + _t109*_t151 + _t110*_t92 + _t114*_t154 + _t116*_t155 + _t117*_t147 + _t119*_t156 + _t123 + _t124*_t60 + _t125*_t62 + _t125*_t94 + _t126*_t64 + _t127*_t66 + _t133*_t28 + _t133*_t29 + _t133*_t33 + _t133*_t37 + _t139*_t85 + _t140*_t48 + _t142*_t44 + _t143*_t40 + _t143*_t41 + _t143*_t42 + _t144*_t50 + _t144*_t51 + _t145*_t96 + _t146*_t98 + _t146*_t99 + _t151*_t46 + _t153*_t55 + _t153*_t56 + _t153*_t57 + _t153*_t58 + _t47*nb;
  const double dF_dgaa = _t160*_t161 + _t160*_t40 + _t160*_t41 + _t160*_t42 + _t163*_t164 + _t163*_t85 + _t167*_t50 + _t167*_t51 + _t172*_t28 + _t172*_t29 + _t172*_t33 + _t172*_t37;
  const double dF_dgab = _t173*_t28 + _t173*_t29 + _t173*_t33 + _t173*_t37;
  const double dF_dgbb = _t161*_t177 + _t164*_t179 + _t177*_t40 + _t177*_t41 + _t177*_t42 + _t179*_t85 + _t182*_t50 + _t182*_t51 + _t184*_t28 + _t184*_t29 + _t184*_t33 + _t184*_t37;
  const double d2F_dna2 = _t100*_t237 + _t100*_t238 + _t103*_t239 + _t104*_t239 + _t109*_t250 - _t111*_t255 - _t111*_t256 - _t111*_t257 - _t111*_t258 + (0.8e1 / 0.3e1)*_t112*_t115 + (0.7e1 / 0.3e1)*_t112*_t118 + 0.3e1*_t112*_t252 + _t113*_t230 + _t113*_t231 + _t114*_t233 + _t117*_t269 + _t164*_t221 + _t185*_t186 + _t187*_t188 + _t187*_t229 + _t189*_t190 + _t189*_t267 + _t191*_t192 + _t191*_t242 + _t206*_t28 + _t206*_t29 + _t206*_t33 + _t206*_t37 + _t221*_t85 + _t223*_t44 + _t224*_t40 + _t224*_t41 + _t224*_t42 + _t225*_t50 + _t225*_t51 + _t226*_t77 + _t227*_t228 + _t232*_t233 + _t234*_t98 + _t234*_t99 + _t236*_t88 + _t240*_t241 + _t241*_t268 + _t243*_t77 + _t244*_t245 + _t244*_t246 + _t247*_t249 + _t250*_t46 - _t251*_t253 - _t261*_t63 - 0.16e2 / 0.3e1*_t262 - 0.14e2 / 0.3e1*_t263 + _t264*_t265 + _t280 + _t86*_t91;
  const double d2F_dna_dnb = _t100*_t306 + _t100*_t326 + _t102*_t307 + _t102*_t308 + _t108*_t311 + _t108*_t312 + _t110*_t227 - _t111*_t315 - _t111*_t316 - _t111*_t317 - _t111*_t318 + (0.7e1 / 0.6e1)*_t112*_t156 + _t113*_t322 + _t115*_t324 + (0.7e1 / 0.6e1)*_t118*_t153 - 0.3e1*_t120*_t253 + _t133*_t302 + _t133*_t309 + _t140*na + _t142*_t299 + _t146*_t230 + _t146*_t231 + _t147*_t240 + _t147*_t268 + _t148*_t237 + _t148*_t238 + _t151*_t245 + _t151*_t246 - _t152*_t315 - _t152*_t316 - _t152*_t317 - _t152*_t318 + _t154*_t323 + _t155*_t325 + _t164*_t292 - _t241*_t260 - _t259*_t314 - _t260*_t319 - 0.8e1 / 0.3e1*_t262 - 0.7e1 / 0.3e1*_t263 - _t271 - _t272 - _t273 - _t274 + _t279 + _t28*_t282 + _t282*_t29 + _t282*_t33 + _t282*_t37 + _t292*_t85 + _t295*_t44 + _t296*_t40 + _t296*_t41 + _t296*_t42 + _t297*_t50 + _t297*_t51 + _t298*_t91 + _t300*_t301 + _t303*_t77 + _t304*_t97 + _t305*_t97 + _t310*_t77 - 0.8e1 / 0.3e1*_t320 - 0.7e1 / 0.3e1*_t321 + _t86*nb;
  const double d2F_dnb2 = _t103*_t358 + _t104*_t358 + _t109*_t362 + _t110*_t140 + _t114*_t355 + _t117*_t365 - _t126*_t261 + _t133*_t353 + _t133*_t359 + _t142*_t357 + _t147*_t307 + _t147*_t308 - _t152*_t255 - _t152*_t256 - _t152*_t257 - _t152*_t258 + (0.8e1 / 0.3e1)*_t153*_t155 + (0.7e1 / 0.3e1)*_t153*_t156 + _t153*_t314 + _t154*_t304 + _t154*_t305 + _t164*_t348 + _t186*_t327 + _t188*_t328 + _t190*_t329 + _t192*_t330 + _t229*_t328 + _t232*_t355 + _t242*_t330 + _t249*_t361 + _t265*_t364 + _t267*_t329 + _t28*_t336 + _t280 + _t29*_t336 + _t298*_t354 + _t306*_t319 + _t311*_t360 + _t312*_t360 + _t319*_t326 - 0.16e2 / 0.3e1*_t320 - 0.14e2 / 0.3e1*_t321 + _t33*_t336 + _t336*_t37 + _t348*_t85 + _t350*_t44 + _t351*_t40 + _t351*_t41 + _t351*_t42 + _t352*_t50 + _t352*_t51 + _t356*_t98 + _t356*_t99 + _t362*_t46 - _t363*_t53;
  const double d2F_dna_dgaa = _hc1[0]*_t370*_t377 + _hc1[0]*_t372*_t378 + _hc1[0]*_t374*_t379 + _t158*_t368 + _t158*_t376 + _t164*_t394 + _t172*_t302 + _t172*_t309 + _t172*_t380 + _t172*_t381 + _t28*_t391 + _t29*_t391 + _t33*_t391 + _t369*_t370 + _t37*_t391 + _t371*_t372 + _t373*_t374 + _t383*_t44 + _t384*_t40 + _t384*_t41 + _t384*_t42 + _t394*_t85 + _t395*_t50 + _t395*_t51;
  const double d2F_dna_dgab = _t173*_t302 + _t173*_t309 + _t173*_t380 + _t173*_t381 + _t398;
  const double d2F_dna_dgbb = _t105*_t178*_t373 + _t161*_t406 + _t164*_t409 + (0.1e1 / 0.3e1)*_t178*_t235 + _t178*_t369*_t59 + _t178*_t371*_t63 + _t179*_t399 + _t179*_t400 + _t179*_t401 + _t179*_t402 + _t184*_t302 + _t184*_t309 + _t184*_t380 + _t184*_t381 + _t28*_t407 + _t29*_t407 + _t33*_t407 + _t37*_t407 + _t40*_t406 + _t406*_t41 + _t406*_t42 + _t409*_t85 + _t410*_t50 + _t410*_t51;
  const double d2F_dnb_dgaa = _t124*_t162*_t369 + _t126*_t162*_t371 + _t149*_t162*_t373 + _t161*_t419 + (0.1e1 / 0.3e1)*_t162*_t300 + _t163*_t411 + _t163*_t412 + _t163*_t413 + _t163*_t414 + _t164*_t422 + _t172*_t303 + _t172*_t310 + _t172*_t415 + _t172*_t416 + _t28*_t420 + _t29*_t420 + _t33*_t420 + _t37*_t420 + _t40*_t419 + _t41*_t419 + _t419*_t42 + _t422*_t85 + _t423*_t50 + _t423*_t51;
  const double d2F_dnb_dgab = _t173*_t303 + _t173*_t310 + _t173*_t415 + _t173*_t416 + _t398;
  const double d2F_dnb_dgbb = _hc2[0]*_t377*_t426 + _hc2[0]*_t378*_t427 + _hc2[0]*_t379*_t428 + _t164*_t439 + _t175*_t425 + _t175*_t430 + _t184*_t303 + _t184*_t310 + _t184*_t415 + _t184*_t416 + _t28*_t436 + _t29*_t436 + _t33*_t436 + _t369*_t426 + _t37*_t436 + _t371*_t427 + _t373*_t428 + _t40*_t433 + _t41*_t433 + _t42*_t433 + _t432*_t44 + _t439*_t85 + _t440*_t50 + _t440*_t51;
  const double d2F_dgaa2 = -_t161*_t445 + (0.1e1 / 0.4e1)*_t24*_t451*_t452*_t453*params->omega[8] + _t24*_t460*params->omega[12] + (0.1e1 / 0.4e1)*_t27*_t451*_t452*_t453*params->omega[9] + _t27*_t460*params->omega[13] + (0.1e1 / 0.4e1)*_t32*_t451*_t452*_t453*params->omega[10] + _t32*_t460*params->omega[14] + (0.1e1 / 0.4e1)*_t36*_t451*_t452*_t453*params->omega[11] + _t36*_t460*params->omega[15] - _t41*_t445 - _t42*_t445 - _t441*_t444 - _t446*_t449 - _t448*_t450 - _t449*_t50 - _t449*_t51;
  const double d2F_dgaa_dgab = _t28*_t462 + _t29*_t462 + _t33*_t462 + _t37*_t462;
  const double d2F_dgaa_dgbb = _t28*_t463 + _t29*_t463 + _t33*_t463 + _t37*_t463;
  const double d2F_dgab2 = _hc9[25]*_t24*_t457*_t458*params->omega[12] + _hc9[25]*_t27*_t457*_t458*params->omega[13] + _hc9[25]*_t32*_t457*_t458*params->omega[14] + _hc9[25]*_t36*_t457*_t458*params->omega[15] - _t28*_t456 - _t29*_t456 - _t33*_t456 - _t37*_t456;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t24*_t457*_t458*params->omega[12] + (0.1e1 / 0.2e1)*_hc9[25]*_t27*_t457*_t458*params->omega[13] + (0.1e1 / 0.2e1)*_hc9[25]*_t32*_t457*_t458*params->omega[14] + (0.1e1 / 0.2e1)*_hc9[25]*_t36*_t457*_t458*params->omega[15] - _t28*_t461 - _t29*_t461 - _t33*_t461 - _t37*_t461;
  const double d2F_dgbb2 = -_t161*_t467 + (0.1e1 / 0.4e1)*_t24*_t472*_t473*_t474*params->omega[8] + _t24*_t476*params->omega[12] + (0.1e1 / 0.4e1)*_t27*_t472*_t473*_t474*params->omega[9] + _t27*_t476*params->omega[13] + (0.1e1 / 0.4e1)*_t32*_t472*_t473*_t474*params->omega[10] + _t32*_t476*params->omega[14] + (0.1e1 / 0.4e1)*_t36*_t472*_t473*_t474*params->omega[11] + _t36*_t476*params->omega[15] - _t41*_t467 - _t42*_t467 - _t441*_t466 - _t446*_t470 - _t469*_t471 - _t470*_t50 - _t470*_t51;
  const double d3F_dna3 = -_t103*_t538 - _t104*_t538 + (0.11e2 / 0.2e1)*_t106*_t206 - _t109*_t536 - _t11*_t480 - _t11*_t537 - _t11*_t572 + (0.7e1 / 0.12e2)*_t112*_t577 + _t164*_t521 - _t191*_t261 + _t206*_t477*na + _t206*_t525*_t63 + (0.9e1 / 0.2e1)*_t206*_t95 + 0.3e1*_t221*_t399 + 0.2e1*_t223*_t235 + _t230*_t552 + _t231*_t552 + _t237*_t546 + _t238*_t546 + _t240*_t553 + _t245*_t558 + _t246*_t558 - 0.18e2*_t252*_t559 + _t264*_t325 + _t268*_t553 + _t28*_t500 + _t29*_t500 + _t301*_t542 + _t323*_t548 + _t33*_t500 + _t37*_t500 + _t40*_t523 + _t41*_t523 + _t42*_t523 + _t44*_t522 - _t46*_t536 + _t477*_t77 - _t478*_t479 - _t478*_t571 - _t481*_t482 - _t481*_t539 - _t481*_t576 - _t483*_t484 - _t483*_t540 - _t483*_t579 + _t50*_t524 + _t51*_t524 + _t521*_t85 + 0.7e1*_t527 + 0.8e1*_t529 + 0.9e1*_t531 + 0.10e2*_t533 - _t534*_t535 - _t541*_t98 - _t541*_t99 + _t543*_t544 + _t543*_t545 + _t547*_t548 + _t549*_t550 + _t549*_t551 + _t55*_t565 + _t554*_t555 + _t554*_t556 + (0.55e2 / 0.12e2)*_t557*_t77 - _t559*_t561 - _t559*_t562 - _t559*_t563 + _t56*_t565 + _t565*_t57 + _t565*_t58 + 0.21e2*_t567 + 0.24e2*_t568 + 0.27e2*_t569 + 0.30e2*_t570 - 0.9e1 / 0.2e1*_t574 - 0.8e1 / 0.3e1*_t575 - 0.7e1 / 0.6e1*_t578 + _t584 + 0.3e1*_t86;
  const double d3F_dna2_dnb = _t100*_t616 + _t100*_t617 - _t111*_t624 + _t113*_t613 + _t113*_t614 + _t133*_t270 + _t133*_t623 + _t140 + (0.2e1 / 0.9e1)*_t142*_t542 + _t146*_t550 + _t146*_t551 + _t148*_t544 + _t148*_t545 + _t151*_t555 + _t151*_t556 + (0.4e1 / 0.9e1)*_t153*_t264 + (0.7e1 / 0.36e2)*_t153*_t577 + _t164*_t605 - _t191*_t633 + _t206*_t303 + _t206*_t310 + _t206*_t415 + _t206*_t416 + _t221*_t411 + _t223*_t612 + _t226*_t282 + _t228*_t611 + _t233*_t322 + _t233*_t615 + _t234*_t304 + _t234*_t305 + _t236*_t295 + _t239*_t307 + _t239*_t308 + _t241*_t620 + _t243*_t282 + _t244*_t621 + _t244*_t622 + _t250*_t311 + _t250*_t312 + _t269*_t306 + _t269*_t326 + _t28*_t589 + _t29*_t589 + _t319*_t532 + _t33*_t589 + _t37*_t589 + _t40*_t607 + _t41*_t607 + _t42*_t607 + _t44*_t606 + _t50*_t608 + _t51*_t608 - 0.14e2 / 0.3e1*_t527 - 0.16e2 / 0.3e1*_t529 - 0.6e1*_t531 - 0.20e2 / 0.3e1*_t533 + _t55*_t625 + _t55*_t631 - _t559*_t632 - _t559*_t634 - _t559*_t635 + _t56*_t625 + _t56*_t631 + _t561*_t566 + _t562*_t566 + _t563*_t566 + 0.18e2*_t569 + _t57*_t625 + _t57*_t631 - 0.3e1 / 0.2e1*_t574 - 0.8e1 / 0.9e1*_t575 - 0.7e1 / 0.18e2*_t578 + _t58*_t625 + _t58*_t631 + _t605*_t85 + _t609*_t91 + 0.3e1*_t610 + (0.7e1 / 0.3e1)*_t618 + (0.8e1 / 0.3e1)*_t619 + 0.7e1*_t626 + 0.8e1*_t627 + 0.9e1*_t628 + 0.10e2*_t630 + _t640;
  const double d3F_dna_dnb2 = _t102*_t661 + _t102*_t662 + _t108*_t663 + _t108*_t664 + _t110*_t609 + (0.4e1 / 0.9e1)*_t112*_t364 + (0.7e1 / 0.36e2)*_t112*_t671 + _t147*_t616 + _t147*_t617 - _t152*_t363 + _t154*_t613 + _t154*_t614 + _t164*_t652 + _t230*_t356 + _t231*_t356 + _t237*_t358 + _t238*_t358 + _t240*_t365 + _t241*_t532 + _t245*_t362 + _t246*_t362 + _t268*_t365 + _t270*_t77 + _t28*_t645 + _t282*_t353 + _t282*_t359 + _t29*_t645 + _t295*_t357 + _t299*_t350 + _t302*_t336 + _t309*_t336 + _t319*_t620 + _t323*_t355 + _t33*_t645 - _t330*_t633 + _t336*_t380 + _t336*_t381 + _t348*_t399 + _t354*_t611 + _t355*_t547 + _t360*_t621 + _t360*_t622 + _t37*_t645 + _t40*_t655 + _t41*_t655 + _t42*_t655 + _t44*_t654 + _t50*_t656 + _t51*_t656 + (0.7e1 / 0.3e1)*_t527 + (0.8e1 / 0.3e1)*_t529 + 0.3e1*_t531 + _t55*_t667 + _t55*_t669 + _t56*_t667 + _t56*_t669 + 0.7e1*_t567 + 0.8e1*_t568 + 0.9e1*_t569 + _t57*_t667 + _t57*_t669 + 0.10e2*_t570 + _t58*_t667 + _t58*_t669 - 0.6e1*_t610 - 0.14e2 / 0.3e1*_t618 - 0.16e2 / 0.3e1*_t619 + 0.14e2*_t626 + 0.16e2*_t627 + 0.18e2*_t628 + 0.20e2*_t630 - _t636*_t637 - _t636*_t638 - _t636*_t639 + _t640 + _t652*_t85 - 0.20e2 / 0.3e1*_t657 + (0.2e1 / 0.9e1)*_t658*_t88 + _t659*_t97 + _t660*_t97 + _t666*_t77 - 0.8e1 / 0.9e1*_t670 - 0.7e1 / 0.18e2*_t672 - 0.3e1 / 0.2e1*_t673 + _t86;
  const double d3F_dnb3 = -_t103*_t702 - _t104*_t702 - _t109*_t701 + _t126*_t336*_t525 + _t133*_t477 + (0.55e2 / 0.12e2)*_t133*_t665 + 0.3e1*_t140 + (0.2e1 / 0.3e1)*_t142*_t658 + (0.9e1 / 0.2e1)*_t145*_t336 - _t15*_t480 - _t15*_t537 - _t15*_t572 + (0.11e2 / 0.2e1)*_t150*_t336 + (0.7e1 / 0.12e2)*_t153*_t671 - 0.16e2*_t155*_t636 - 0.14e2*_t156*_t636 + _t164*_t696 - _t261*_t330 + _t28*_t683 + _t29*_t683 + 0.2e1*_t300*_t350 + _t304*_t708 + _t305*_t708 + _t306*_t709 + _t307*_t705 + _t308*_t705 + _t311*_t711 + _t312*_t711 - 0.18e2*_t313*_t636 + _t322*_t706 + _t324*_t364 + _t326*_t709 + _t33*_t683 + _t336*_t477*nb + 0.3e1*_t348*_t411 + _t37*_t683 + _t40*_t698 + _t41*_t698 + _t42*_t698 + _t44*_t697 - _t46*_t701 - _t479*_t674 - _t482*_t675 - _t484*_t676 + _t50*_t699 + _t51*_t699 - _t535*_t700 - _t539*_t675 - _t540*_t676 + _t55*_t712 + _t56*_t712 + _t57*_t712 - _t571*_t674 - _t576*_t675 - _t579*_t676 + _t58*_t712 + _t584 + 0.9e1*_t610 + _t615*_t706 + 0.7e1*_t618 + 0.8e1*_t619 + 0.21e2*_t626 + 0.24e2*_t627 + 0.27e2*_t628 - 0.20e2*_t629*_t636 + 0.30e2*_t630 + 0.10e2*_t657 + _t659*_t707 + _t660*_t707 + _t661*_t704 + _t662*_t704 + _t663*_t710 + _t664*_t710 - 0.8e1 / 0.3e1*_t670 - 0.7e1 / 0.6e1*_t672 - 0.9e1 / 0.2e1*_t673 + _t696*_t85 - _t703*_t98 - _t703*_t99;
  const double d3F_dna2_dgaa = _hc1[0]*_t744*_t749 + _hc1[0]*_t746*_t750 + _t100*_t733 + _t113*_t730 + _t158*_t739*_t740 + _t164*_t724 + _t172*_t623 + _t172*_t732 + _t172*_t736 + _t226*_t391 + _t236*_t383 + _t243*_t391 + _t244*_t738 + _t28*_t719 + _t29*_t719 + _t33*_t719 + _t37*_t719 + _t391*_t729 + _t391*_t735 + _t394*_t728 + _t394*_t731 + _t394*_t734 + _t394*_t737 + _t40*_t726 + _t41*_t726 + _t42*_t726 + _t44*_t725 + _t50*_t727 + _t51*_t727 + _t724*_t85 + _t741*_t742 + _t742*_t748 + _t743*_t744 + _t745*_t746 + _t751;
  const double d3F_dna2_dgab = _t173*_t623 + _t173*_t732 + _t173*_t736 + _t226*_t397 + _t243*_t397 + _t397*_t729 + _t397*_t735 + _t754;
  const double d3F_dna2_dgbb = _t102*_t405*params->omega[6] + _t108*_t405*params->omega[7] + _t164*_t759 + _t178*_t185*_t741 + _t178*_t191*_t743 + _t178*_t247*_t745 + (0.1e1 / 0.9e1)*_t178*_t542 + _t179*_t234*params->omega[8] + _t179*_t239*params->omega[9] + _t179*_t250*params->omega[10] + _t184*_t623 + _t184*_t732 + _t184*_t736 + _t226*_t407 + _t243*_t407 + _t28*_t756 + _t29*_t756 + _t299*_t405 + _t33*_t756 + _t37*_t756 + _t40*_t761 + _t405*_t97*params->omega[5] + _t407*_t729 + _t407*_t735 + _t409*_t728 + _t409*_t731 + _t409*_t734 + _t409*_t737 + _t41*_t761 + _t42*_t761 + _t44*_t760 + _t50*_t762 + _t51*_t762 + _t759*_t85 + _t763;
  const double d3F_dna_dnb_dgaa = _t146*_t730 + _t148*_t733 + _t151*_t738 + _t164*_t769 + _t185*_t373*_t418 + _t187*_t371*_t418 + _t189*_t369*_t418 + _t28*_t768 + _t29*_t768 + _t302*_t420 + _t303*_t391 + _t309*_t420 + _t310*_t391 + _t33*_t768 + _t368*_t418 + _t37*_t768 + _t380*_t420 + _t381*_t420 + _t383*_t612 + _t391*_t415 + _t391*_t416 + _t394*_t411 + _t394*_t412 + _t394*_t413 + _t394*_t414 + _t399*_t422 + _t40*_t766 + _t400*_t422 + _t401*_t422 + _t402*_t422 + _t41*_t766 + _t42*_t766 + _t44*_t765 + _t50*_t770 + _t51*_t770 + _t769*_t85;
  const double d3F_dna_dnb_dgab = _t302*_t397 + _t303*_t397 + _t309*_t397 + _t310*_t397 + _t380*_t397 + _t381*_t397 + _t397*_t415 + _t397*_t416 + _t753;
  const double d3F_dna_dnb_dgbb = _t102*_t773 + _t108*_t774 + _t164*_t782 + _t28*_t781 + _t29*_t781 + _t299*_t432 + _t302*_t436 + _t303*_t407 + _t309*_t436 + _t310*_t407 + _t327*_t373*_t771 + _t328*_t371*_t771 + _t329*_t369*_t771 + _t33*_t781 + _t37*_t781 + _t380*_t436 + _t381*_t436 + _t399*_t439 + _t40*_t778 + _t400*_t439 + _t401*_t439 + _t402*_t439 + _t407*_t415 + _t407*_t416 + _t409*_t411 + _t409*_t412 + _t409*_t413 + _t409*_t414 + _t41*_t778 + _t42*_t778 + _t425*_t771 + _t44*_t777 + _t50*_t783 + _t51*_t783 + _t772*_t97 + _t782*_t85;
  const double d3F_dnb2_dgaa = _t146*_t798*params->omega[5] + _t148*_t798*params->omega[6] + _t151*_t798*params->omega[7] + _t162*_t327*_t741 + _t162*_t330*_t743 + _t162*_t361*_t745 + (0.1e1 / 0.9e1)*_t162*_t658 + _t163*_t356*params->omega[8] + _t163*_t358*params->omega[9] + _t163*_t362*params->omega[10] + _t164*_t786 + _t172*_t666 + _t172*_t793 + _t172*_t796 + _t28*_t784 + _t29*_t784 + _t33*_t784 + _t353*_t420 + _t359*_t420 + _t37*_t784 + _t40*_t788 + _t41*_t788 + _t42*_t788 + _t420*_t791 + _t420*_t795 + _t422*_t790 + _t422*_t792 + _t422*_t794 + _t422*_t797 + _t44*_t787 + _t50*_t789 + _t51*_t789 + _t612*_t798 + _t751 + _t786*_t85;
  const double d3F_dnb2_dgab = _t173*_t666 + _t173*_t793 + _t173*_t796 + _t353*_t397 + _t359*_t397 + _t397*_t791 + _t397*_t795 + _t754;
  const double d3F_dnb2_dgbb = _hc2[0]*_t749*_t808 + _hc2[0]*_t750*_t809 + _t147*_t773 + _t154*_t772 + _t164*_t802 + _t175*_t740*_t806 + _t184*_t666 + _t184*_t793 + _t184*_t796 + _t28*_t800 + _t29*_t800 + _t33*_t800 + _t353*_t436 + _t357*_t432 + _t359*_t436 + _t360*_t774 + _t37*_t800 + _t40*_t804 + _t41*_t804 + _t42*_t804 + _t436*_t791 + _t436*_t795 + _t439*_t790 + _t439*_t792 + _t439*_t794 + _t439*_t797 + _t44*_t803 + _t50*_t805 + _t51*_t805 + _t741*_t807 + _t743*_t808 + _t745*_t809 + _t763 + _t802*_t85 + _t807*_t810;
  const double d3F_dna_dgaa2 = -_hc1[0]*_t814*_t817 - _hc1[0]*_t816*_t818 + _t164*_t830 + _t28*_t828 + _t29*_t828 + _t302*_t460 + _t309*_t460 + _t33*_t828 - _t366*_t443*_t811 + _t37*_t828 - 0.1e1 / 0.2e1*_t376*_t443 + _t380*_t460 + _t381*_t460 + _t40*_t823 + _t41*_t823 + _t42*_t823 + _t44*_t822 + _t478*_t818*_t819 + _t481*_t819*_t820 + _t50*_t831 + _t51*_t831 + _t739*_t817*_t819 - _t741*_t812 + _t747*_t819/pow(na, 0.13e2 / 0.6e1) - _t748*_t812 - _t813*_t814 - _t815*_t816 + _t830*_t85;
  const double d3F_dna_dgaa_dgab = _t302*_t462 + _t309*_t462 + _t380*_t462 + _t381*_t462 + _t833;
  const double d3F_dna_dgaa_dgbb = _t302*_t463 + _t309*_t463 + _t380*_t463 + _t381*_t463 + _t834;
  const double d3F_dna_dgab2 = -_t302*_t456 + _t302*_t836 - _t309*_t456 + _t309*_t836 - _t380*_t456 + _t380*_t836 - _t381*_t456 + _t381*_t836 + _t838;
  const double d3F_dna_dgab_dgbb = -_t456*_t839 - _t456*_t840 - _t456*_t841 - _t456*_t842 + _t833 + _t836*_t839 + _t836*_t840 + _t836*_t841 + _t836*_t842;
  const double d3F_dna_dgbb2 = -_hc2[0]*_t399*_t843 - _t105*_t15*_t846 - _t15*_t59*_t844 - _t15*_t63*_t845 - _t161*_t853 + _t164*_t857 - 0.1e1 / 0.6e1*_t235*_t466 + _t28*_t855 + _t29*_t855 + _t302*_t476 + _t309*_t476 + _t33*_t855 + _t37*_t855 + _t380*_t476 + _t381*_t476 + (0.1e1 / 0.2e1)*_t399*_t847 - _t41*_t853 - _t42*_t853 - _t441*_t852 - _t466*_t59*_t810 + _t50*_t858 + _t51*_t858 + _t59*_t747*_t847 + _t847*_t848 + _t847*_t850 - _t848*_t849 - _t849*_t850 + _t85*_t857;
  const double d3F_dnb_dgaa2 = -_hc1[0]*_t411*_t859 - _t124*_t444*_t741 - _t126*_t444*_t813 - _t149*_t444*_t815 - _t161*_t866 + _t164*_t868 + _t28*_t867 + _t29*_t867 - 0.1e1 / 0.6e1*_t300*_t444 + _t303*_t460 + _t310*_t460 + _t33*_t867 + _t37*_t867 - _t41*_t866 + (0.1e1 / 0.2e1)*_t411*_t860 + _t415*_t460 + _t416*_t460 - _t42*_t866 - _t441*_t865 + _t50*_t869 + _t51*_t869 + _t85*_t868 + _t860*_t861 + _t860*_t863 + _t860*_t864 - _t861*_t862 - _t862*_t863 - _t862*_t864;
  const double d3F_dnb_dgaa_dgab = _t303*_t462 + _t310*_t462 + _t415*_t462 + _t416*_t462 + _t833;
  const double d3F_dnb_dgaa_dgbb = _t303*_t463 + _t310*_t463 + _t415*_t463 + _t416*_t463 + _t834;
  const double d3F_dnb_dgab2 = -_t303*_t456 + _t303*_t836 - _t310*_t456 + _t310*_t836 - _t415*_t456 + _t415*_t836 - _t416*_t456 + _t416*_t836 + _t838;
  const double d3F_dnb_dgab_dgbb = -_t456*_t870 - _t456*_t871 - _t456*_t872 - _t456*_t873 + _t833 + _t836*_t870 + _t836*_t871 + _t836*_t872 + _t836*_t873;
  const double d3F_dnb_dgbb2 = _t164*_t881 + _t28*_t880 + _t29*_t880 + _t303*_t476 + _t310*_t476 - _t327*_t818*_t874 - _t327*_t846 - _t328*_t817*_t874 - _t328*_t845 - _t329*_t465*_t810 - _t329*_t844 + _t33*_t880 + _t37*_t880 + _t40*_t878 + _t41*_t878 + _t415*_t476 + _t416*_t476 + _t42*_t878 - _t424*_t465*_t811 - 0.1e1 / 0.2e1*_t430*_t465 + _t44*_t877 + _t50*_t882 + _t51*_t882 + _t674*_t818*_t875 + _t675*_t820*_t875 + _t747*_t875/pow(nb, 0.13e2 / 0.6e1) + _t806*_t817*_t875 + _t85*_t881;
  const double d3F_dgaa3 = _t161*_t886 + _t28*_t898 + _t29*_t898 + _t33*_t898 + _t37*_t898 + _t41*_t886 + _t42*_t886 + _t446*_t889 + _t450*_t888 + _t50*_t889 - _t50*_t894 + _t51*_t889 - _t51*_t894 + _t883*_t885 - _t890*_t892 - _t893*_t894;
  const double d3F_dgaa2_dgab = _t902;
  const double d3F_dgaa2_dgbb = _t903;
  const double d3F_dgaa_dgab2 = _t28*_t906 + _t29*_t906 + _t33*_t906 + _t37*_t906;
  const double d3F_dgaa_dgab_dgbb = _t902;
  const double d3F_dgaa_dgbb2 = _t903;
  const double d3F_dgab3 = _t28*_t907 - _t28*_t908 + _t29*_t907 - _t29*_t908 + _t33*_t907 - _t33*_t908 + _t37*_t907 - _t37*_t908;
  const double d3F_dgab2_dgbb = _t28*_t904 - _t28*_t905 + _t29*_t904 - _t29*_t905 + _t33*_t904 - _t33*_t905 + _t37*_t904 - _t37*_t905;
  const double d3F_dgab_dgbb2 = _t28*_t899 - _t28*_t900 + _t29*_t899 - _t29*_t900 + _t33*_t899 - _t33*_t900 + _t37*_t899 - _t37*_t900;
  const double d3F_dgbb3 = _t161*_t911 + _t28*_t918 + _t29*_t918 + _t33*_t918 + _t37*_t918 + _t41*_t911 + _t42*_t911 + _t446*_t914 + _t471*_t913 + _t50*_t914 - _t50*_t917 + _t51*_t914 - _t51*_t917 + _t883*_t910 - _t890*_t916 - _t893*_t917;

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
  const gga_xc_th1_params *params = (const gga_xc_th1_params *)(p->params);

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
  const double _t28 = _t24*params->omega[12];
  const double _t29 = _t27*params->omega[13];
  const double _t30 = pow(na, 0.11e2 / 0.6e1);
  const double _t31 = pow(nb, 0.11e2 / 0.6e1);
  const double _t32 = _t30 + _t31;
  const double _t33 = _t32*params->omega[14];
  const double _t34 = (na * na);
  const double _t35 = (nb * nb);
  const double _t36 = _t34 + _t35;
  const double _t37 = _t36*params->omega[15];
  const double _t40 = _t21*params->omega[4];
  const double _t41 = _t24*params->omega[5];
  const double _t42 = _t27*params->omega[6];
  const double _t43 = (0.1e1 / 0.2e1)*_t32;
  const double _t44 = _t43*params->omega[7];
  const double _t48 = (0.1e1 / 0.2e1)*_t36;
  const double _t50 = _t24*params->omega[8];
  const double _t51 = _t27*params->omega[9];
  const double _t52 = (0.1e1 / (_t2 * _t2));
  const double _t53 = (_t1 * _t1);
  const double _t54 = _t52*_t53;
  const double _t55 = _t20*params->omega[16];
  const double _t56 = _t21*params->omega[17];
  const double _t57 = _t24*params->omega[18];
  const double _t58 = _t27*params->omega[19];
  const double _t59 = sqrt(na);
  const double _t60 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t61 = POW_1_3(na);
  const double _t62 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t63 = (POW_1_3(na) * POW_1_3(na));
  const double _t64 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t65 = pow(na, 0.1e1 / 0.6e1);
  const double _t66 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t67 = (0.4e1 / 0.3e1)*_t9;
  const double _t68 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t73 = -_t3;
  const double _t74 = _t1*_t52;
  const double _t75 = _t73 + _t74;
  const double _t76 = -_t75;
  const double _t81 = (0.8e1 / 0.3e1)*_t9;
  const double _t86 = _t43*params->omega[10];
  const double _t92 = 0.2e1*na;
  const double _t96 = _t59*params->omega[12];
  const double _t98 = (0.3e1 / 0.4e1)*_t59;
  const double _t101 = (0.5e1 / 0.3e1)*_t63;
  const double _t103 = (0.5e1 / 0.6e1)*_t63;
  const double _t106 = pow(na, 0.5e1 / 0.6e1);
  const double _t107 = _t106*params->omega[14];
  const double _t109 = (0.11e2 / 0.12e2)*_t106;
  const double _t111 = 0.2e1*nb;
  const double _t112 = -_t111 + _t92;
  const double _t113 = _t112*_t52;
  const double _t114 = (0.3e1 / 0.2e1)*_t59;
  const double _t115 = _t54*params->omega[18];
  const double _t116 = _t54*params->omega[17];
  const double _t117 = (0.4e1 / 0.3e1)*_t116;
  const double _t118 = _t54*params->omega[19];
  const double _t119 = _t65*params->omega[16];
  const double _t120 = (0.7e1 / 0.6e1)*_t54;
  const double _t121 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t122 = 0.2e1*_t121;
  const double _t123 = _t122*_t53;
  const double _t124 = -_t123*_t55 - _t123*_t56 - _t123*_t57 - _t123*_t58 + params->omega[20];
  const double _t125 = sqrt(nb);
  const double _t126 = POW_1_3(nb);
  const double _t127 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t128 = pow(nb, 0.1e1 / 0.6e1);
  const double _t129 = (0.4e1 / 0.3e1)*_t13;
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t132 = _t3 + _t74;
  const double _t133 = -_t132;
  const double _t138 = (0.8e1 / 0.3e1)*_t13;
  const double _t147 = _t125*params->omega[12];
  const double _t148 = (0.3e1 / 0.4e1)*_t125;
  const double _t149 = (0.5e1 / 0.3e1)*_t127;
  const double _t150 = (0.5e1 / 0.6e1)*_t127;
  const double _t151 = pow(nb, 0.5e1 / 0.6e1);
  const double _t152 = _t151*params->omega[14];
  const double _t153 = (0.11e2 / 0.12e2)*_t151;
  const double _t154 = -_t112;
  const double _t155 = _t154*_t52;
  const double _t156 = (0.3e1 / 0.2e1)*_t125;
  const double _t157 = _t128*params->omega[16];
  const double _t158 = (0.1e1 / (_t9));
  const double _t159 = _t11*_t158;
  const double _t162 = _t32*params->omega[7];
  const double _t164 = _t48*params->omega[11];
  const double _t165 = (0.1e1 / 0.2e1)*_t159;
  const double _t168 = (0.1e1 / (_t7));
  const double _t174 = (0.1e1 / (_t13));
  const double _t175 = _t15*_t174;
  const double _t179 = (0.1e1 / 0.2e1)*_t175;
  const double _t183 = (0.1e1 / (_t59));
  const double _t184 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t185 = (0.1e1 / (_t63));
  const double _t186 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t187 = (0.1e1 / (_t106));
  const double _t188 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t189 = (0.1e1 / (_t61));
  const double _t190 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t191 = 0.2e1*_t52;
  const double _t192 = _t1*_t122;
  const double _t193 = -_t191 + _t192;
  const double _t194 = _t67*_t68;
  const double _t198 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t199 = _t198*_t9;
  const double _t200 = (0.28e2 / 0.9e1)*_t199;
  const double _t201 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t204 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t205 = (0.28e2 / 0.9e1)*_t204;
  const double _t208 = -_t193;
  const double _t210 = (_t75 * _t75);
  const double _t214 = (0.56e2 / 0.9e1)*_t199;
  const double _t217 = _t68*_t81;
  const double _t231 = 0.3e1*_t96;
  const double _t232 = 0.4e1*na;
  const double _t238 = (0.3e1 / 0.4e1)*_t183;
  const double _t239 = (0.3e1 / 0.8e1)*_t183;
  const double _t240 = _t61*params->omega[4];
  const double _t241 = (0.4e1 / 0.3e1)*_t240;
  const double _t244 = (0.5e1 / 0.9e1)*_t189;
  const double _t246 = (0.10e2 / 0.3e1)*_t63;
  const double _t248 = (0.11e2 / 0.3e1)*_t107;
  const double _t249 = (0.11e2 / 0.6e1)*_t106;
  const double _t252 = (0.1e1 / (_t65));
  const double _t255 = (0.55e2 / 0.72e2)*_t252;
  const double _t256 = _t59*params->omega[18];
  const double _t257 = 0.6e1*_t121;
  const double _t258 = _t257*_t53;
  const double _t259 = 0.4e1*_t121;
  const double _t260 = _t259*_t55;
  const double _t261 = _t259*_t56;
  const double _t262 = _t259*_t57;
  const double _t263 = _t259*_t58;
  const double _t264 = _t121*params->omega[19];
  const double _t265 = _t264*_t63;
  const double _t266 = (0.20e2 / 0.3e1)*_t53;
  const double _t267 = _t121*params->omega[17];
  const double _t268 = _t267*_t61;
  const double _t269 = _t268*_t53;
  const double _t270 = _t121*params->omega[16];
  const double _t271 = _t270*_t65;
  const double _t272 = _t271*_t53;
  const double _t273 = (0.4e1 / 0.9e1)*_t116;
  const double _t274 = _t54*params->omega[16];
  const double _t275 = (0.7e1 / 0.36e2)*_t274;
  const double _t276 = _t61*params->omega[17];
  const double _t277 = _t113*params->omega[19];
  const double _t278 = (0.10e2 / 0.9e1)*_t189;
  const double _t279 = 0.2e1*params->omega[15];
  const double _t280 = _t191*_t55;
  const double _t281 = _t191*_t56;
  const double _t282 = _t191*_t57;
  const double _t283 = _t191*_t58;
  const double _t284 = _t53*_t55;
  const double _t285 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t286 = 0.6e1*_t285;
  const double _t287 = _t286*_t53;
  const double _t288 = _t284*_t286 + _t287*_t56 + _t287*_t57 + _t287*_t58;
  const double _t290 = _t129*_t130;
  const double _t293 = _t1*_t259;
  const double _t311 = (0.2e1 / 0.3e1)*_t240;
  const double _t312 = _t126*params->omega[4];
  const double _t314 = (0.3e1 / 0.2e1)*_t96;
  const double _t315 = (0.3e1 / 0.2e1)*_t147;
  const double _t321 = (0.11e2 / 0.6e1)*_t107;
  const double _t322 = (0.11e2 / 0.6e1)*_t152;
  const double _t325 = _t121*_t256;
  const double _t326 = 0.3e1*_t53;
  const double _t327 = _t125*params->omega[18];
  const double _t328 = _t121*_t327;
  const double _t329 = _t122*_t55;
  const double _t330 = _t122*_t56;
  const double _t331 = _t122*_t57;
  const double _t332 = _t122*_t58;
  const double _t333 = _t264*_t53;
  const double _t334 = (0.10e2 / 0.3e1)*_t127;
  const double _t335 = _t126*_t267;
  const double _t336 = _t335*_t53;
  const double _t337 = _t128*_t270;
  const double _t338 = _t337*_t53;
  const double _t339 = _t155*params->omega[18];
  const double _t340 = _t113*params->omega[18];
  const double _t341 = (0.4e1 / 0.3e1)*_t155;
  const double _t342 = _t126*params->omega[17];
  const double _t343 = (0.4e1 / 0.3e1)*_t113;
  const double _t344 = _t155*params->omega[19];
  const double _t345 = (0.1e1 / (_t125));
  const double _t346 = (0.1e1 / (_t127));
  const double _t347 = (0.1e1 / (_t151));
  const double _t348 = (0.1e1 / (_t126));
  const double _t349 = _t191 + _t192;
  const double _t351 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t352 = _t13*_t351;
  const double _t353 = (0.28e2 / 0.9e1)*_t352;
  const double _t356 = (_t133 * _t133);
  const double _t360 = (0.56e2 / 0.9e1)*_t352;
  const double _t361 = -_t349;
  const double _t363 = _t130*_t138;
  const double _t373 = 0.3e1*_t147;
  const double _t374 = 0.4e1*nb;
  const double _t375 = (0.3e1 / 0.4e1)*_t345;
  const double _t376 = (0.3e1 / 0.8e1)*_t345;
  const double _t377 = (0.4e1 / 0.3e1)*_t312;
  const double _t378 = (0.5e1 / 0.9e1)*_t348;
  const double _t379 = (0.11e2 / 0.3e1)*_t152;
  const double _t380 = (0.11e2 / 0.6e1)*_t151;
  const double _t381 = (0.1e1 / (_t128));
  const double _t382 = (0.55e2 / 0.72e2)*_t381;
  const double _t383 = _t127*_t264;
  const double _t384 = (0.10e2 / 0.9e1)*_t348;
  const double _t386 = (0.1e1 / (na));
  const double _t387 = (0.1e1 / 0.3e1)*params->omega[4];
  const double _t388 = _t386*_t387;
  const double _t389 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t391 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t393 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t397 = (0.3e1 / 0.4e1)*params->omega[8];
  const double _t398 = (0.5e1 / 0.6e1)*params->omega[9];
  const double _t399 = (0.11e2 / 0.12e2)*params->omega[10];
  const double _t400 = _t92*params->omega[15];
  const double _t401 = _t101*params->omega[13];
  const double _t402 = (0.2e1 / 0.3e1)*_t158;
  const double _t405 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t406 = (0.2e1 / 0.3e1)*_t405;
  const double _t408 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t414 = (0.4e1 / 0.3e1)*_t158;
  const double _t423 = na*params->omega[11];
  const double _t424 = _t389*_t59;
  const double _t425 = _t391*_t63;
  const double _t426 = _t106*_t393;
  const double _t427 = _t98*params->omega[8];
  const double _t428 = _t103*params->omega[9];
  const double _t429 = _t109*params->omega[10];
  const double _t438 = nb*params->omega[11];
  const double _t439 = _t125*_t389;
  const double _t440 = _t127*_t391;
  const double _t441 = _t151*_t393;
  const double _t442 = _t148*params->omega[8];
  const double _t443 = _t150*params->omega[9];
  const double _t444 = _t153*params->omega[10];
  const double _t445 = _t111*params->omega[15];
  const double _t446 = _t149*params->omega[13];
  const double _t456 = (0.1e1 / (nb));
  const double _t457 = _t387*_t456;
  const double _t463 = (0.2e1 / 0.3e1)*_t174;
  const double _t466 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t467 = (0.2e1 / 0.3e1)*_t466;
  const double _t470 = (0.4e1 / 0.3e1)*_t174;
  const double _t475 = (0.1e1 / 0.8e1)*_t40;
  const double _t476 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t477 = _t11*_t476;
  const double _t480 = _t32*params->omega[10];
  const double _t481 = (0.1e1 / 0.4e1)*_t476;
  const double _t482 = _t11*_t481;
  const double _t487 = (0.1e1 / (gaa));
  const double _t488 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t490 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t492 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t493 = (0.1e1 / (_t6));
  const double _t499 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t500 = _t15*_t499;
  const double _t503 = (0.1e1 / 0.4e1)*_t499;
  const double _t504 = _t15*_t503;
  const double _t509 = (0.1e1 / (gbb));
  const double _t510 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t513 = 0.6e1*params->omega[15];
  const double _t514 = (0.1e1 / (_t30));
  const double _t515 = (0.35e2 / 0.216e3)*params->omega[0];
  const double _t516 = (0.10e2 / 0.27e2)*params->omega[3];
  const double _t517 = (0.1e1 / (_t25));
  const double _t518 = (0.8e1 / 0.27e2)*params->omega[1];
  const double _t519 = (0.1e1 / (_t22));
  const double _t520 = (0.3e1 / 0.8e1)*params->omega[2];
  const double _t521 = _t1*_t285;
  const double _t522 = 0.6e1*_t521;
  const double _t523 = -_t257 + _t522;
  const double _t524 = -_t523;
  const double _t531 = 0.2e1*_t193;
  const double _t532 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t533 = _t532*_t9;
  const double _t534 = (0.280e3 / 0.27e2)*_t533;
  const double _t538 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t539 = (0.280e3 / 0.27e2)*_t538;
  const double _t546 = (_t75 * _t75 * _t75);
  const double _t550 = -_t293 + 0.4e1*_t52;
  const double _t556 = (0.560e3 / 0.27e2)*_t533;
  const double _t558 = (0.112e3 / 0.9e1)*_t199;
  const double _t560 = 0.4e1*_t193;
  const double _t561 = (_t76 * _t76);
  const double _t578 = 0.2e1*_t240;
  const double _t579 = 0.3e1*na;
  const double _t580 = 0.5e1*params->omega[13];
  const double _t581 = _t580*_t63;
  const double _t582 = 0.6e1*na;
  const double _t583 = _t582*params->omega[15];
  const double _t584 = _t52*params->omega[16];
  const double _t585 = _t584*_t65;
  const double _t586 = _t52*params->omega[17];
  const double _t587 = _t586*_t61;
  const double _t588 = _t256*_t52;
  const double _t589 = _t52*params->omega[19];
  const double _t590 = _t589*_t63;
  const double _t591 = (0.1e1 / (_t18));
  const double _t593 = (0.55e2 / 0.432e3)*_t591;
  const double _t595 = (0.5e1 / 0.27e2)*_t11;
  const double _t598 = (0.3e1 / 0.16e2)*_t519;
  const double _t599 = _t185*params->omega[4];
  const double _t600 = (0.5e1 / 0.2e1)*_t63;
  const double _t603 = (0.5e1 / 0.3e1)*_t189;
  const double _t606 = (0.9e1 / 0.4e1)*_t183;
  const double _t607 = (0.9e1 / 0.4e1)*_t59;
  const double _t610 = (0.9e1 / 0.8e1)*_t183;
  const double _t611 = (0.10e2 / 0.3e1)*_t189;
  const double _t612 = (0.11e2 / 0.2e1)*_t107;
  const double _t613 = (0.11e2 / 0.4e1)*_t106;
  const double _t616 = _t252*params->omega[14];
  const double _t617 = (0.55e2 / 0.12e2)*_t616;
  const double _t618 = (0.55e2 / 0.24e2)*_t252;
  const double _t619 = _t112*_t121;
  const double _t620 = _t63*params->omega[19];
  const double _t621 = 0.20e2*_t620;
  const double _t622 = 0.18e2*_t256;
  const double _t623 = 0.16e2*_t276;
  const double _t624 = 0.14e2*_t119;
  const double _t625 = _t112*_t55;
  const double _t626 = 0.18e2*_t285;
  const double _t627 = _t112*_t626;
  const double _t628 = _t285*_t53;
  const double _t629 = _t119*_t628;
  const double _t630 = 0.24e2*_t285;
  const double _t631 = _t53*_t630;
  const double _t632 = _t256*_t628;
  const double _t633 = _t620*_t628;
  const double _t634 = (0.35e2 / 0.216e3)*_t274;
  const double _t635 = _t264*_t266;
  const double _t636 = (0.10e2 / 0.27e2)*_t11;
  const double _t637 = _t121*_t53;
  const double _t638 = _t183*params->omega[18];
  const double _t639 = (0.9e1 / 0.2e1)*_t638;
  const double _t640 = _t267*_t53;
  const double _t641 = (0.8e1 / 0.3e1)*_t185;
  const double _t642 = (0.8e1 / 0.27e2)*_t116;
  const double _t643 = _t270*_t53;
  const double _t644 = (0.7e1 / 0.6e1)*_t187;
  const double _t645 = (0.3e1 / 0.8e1)*_t519;
  const double _t646 = _t185*params->omega[17];
  const double _t647 = _t187*params->omega[16];
  const double _t648 = 0.12e2*_t121;
  const double _t649 = pow(_t2, -0.5e1);
  const double _t650 = 0.24e2*_t649;
  const double _t651 = _t53*_t650;
  const double _t652 = -_t284*_t650 - _t56*_t651 - _t57*_t651 - _t58*_t651;
  const double _t653 = -_t55*_t648 - _t56*_t648 - _t57*_t648 - _t58*_t648 + _t652;
  const double _t654 = -0.2e1*_t121 + _t522;
  const double _t655 = -_t654;
  const double _t662 = 0.8e1*_t121;
  const double _t663 = _t1*_t662;
  const double _t676 = _t133*_t76;
  const double _t690 = 0.6e1*_t52;
  const double _t691 = _t327*_t52;
  const double _t693 = (0.2e1 / 0.3e1)*_t312;
  const double _t694 = (0.2e1 / 0.9e1)*_t599;
  const double _t700 = _t128*_t584;
  const double _t701 = _t126*_t586;
  const double _t705 = (0.55e2 / 0.36e2)*_t616;
  const double _t706 = _t256*_t257;
  const double _t707 = _t154*_t286;
  const double _t708 = _t157*_t628;
  const double _t709 = 0.8e1*_t628;
  const double _t710 = _t327*_t628;
  const double _t711 = _t127*params->omega[19];
  const double _t712 = _t628*_t711;
  const double _t713 = 0.12e2*_t285;
  const double _t714 = _t112*_t713;
  const double _t715 = (0.20e2 / 0.3e1)*_t619;
  const double _t716 = (0.20e2 / 0.9e1)*_t333;
  const double _t717 = (0.16e2 / 0.3e1)*_t619;
  const double _t718 = (0.14e2 / 0.3e1)*_t619;
  const double _t719 = (0.8e1 / 0.9e1)*_t640;
  const double _t720 = (0.7e1 / 0.18e2)*_t643;
  const double _t721 = (0.3e1 / 0.2e1)*_t637;
  const double _t722 = _t257*_t327;
  const double _t723 = (0.20e2 / 0.3e1)*_t154;
  const double _t724 = (0.16e2 / 0.3e1)*_t154;
  const double _t725 = (0.14e2 / 0.3e1)*_t154;
  const double _t726 = -_t112*_t722 - _t154*_t706 - _t157*_t718 + _t260 + _t261 + _t262 + _t263 - _t265*_t723 - _t268*_t724 - _t271*_t725 - _t342*_t717 + _t652 - _t711*_t715;
  const double _t733 = _t1*_t713;
  const double _t736 = _t1*_t121;
  const double _t738 = -_t1*_t52;
  const double _t739 = _t3 + _t738;
  const double _t759 = _t356*_t739;
  const double _t764 = _t127*_t589;
  const double _t765 = _t346*params->omega[4];
  const double _t766 = (0.2e1 / 0.9e1)*_t765;
  const double _t773 = _t381*params->omega[14];
  const double _t774 = (0.55e2 / 0.36e2)*_t773;
  const double _t775 = _t112*_t286;
  const double _t776 = _t154*_t713;
  const double _t777 = 0.16e2*_t628;
  const double _t778 = _t327*_t53;
  const double _t779 = _t345*params->omega[18];
  const double _t780 = _t346*params->omega[17];
  const double _t781 = _t347*params->omega[16];
  const double _t782 = (0.1e1 / (_t31));
  const double _t783 = (0.1e1 / (_t26));
  const double _t784 = (0.1e1 / (_t23));
  const double _t785 = _t257 + _t522;
  const double _t786 = -_t785;
  const double _t788 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t789 = _t13*_t788;
  const double _t790 = (0.280e3 / 0.27e2)*_t789;
  const double _t796 = (_t133 * _t133 * _t133);
  const double _t801 = 0.4e1*_t52;
  const double _t802 = _t293 + _t801;
  const double _t808 = (_t132 * _t132);
  const double _t819 = 0.2e1*_t312;
  const double _t820 = 0.3e1*nb;
  const double _t821 = _t127*_t580;
  const double _t822 = 0.6e1*nb;
  const double _t823 = _t822*params->omega[15];
  const double _t824 = (0.1e1 / (_t19));
  const double _t825 = (0.55e2 / 0.432e3)*_t824;
  const double _t826 = (0.5e1 / 0.27e2)*_t15;
  const double _t827 = (0.3e1 / 0.16e2)*_t784;
  const double _t828 = (0.2e1 / 0.3e1)*_t765;
  const double _t829 = (0.5e1 / 0.2e1)*_t127;
  const double _t830 = (0.5e1 / 0.3e1)*_t348;
  const double _t831 = (0.9e1 / 0.2e1)*_t147;
  const double _t832 = (0.9e1 / 0.4e1)*_t345;
  const double _t833 = (0.9e1 / 0.4e1)*_t125;
  const double _t834 = (0.9e1 / 0.8e1)*_t345;
  const double _t835 = (0.10e2 / 0.3e1)*_t348;
  const double _t836 = (0.11e2 / 0.2e1)*_t152;
  const double _t837 = (0.11e2 / 0.4e1)*_t151;
  const double _t838 = (0.55e2 / 0.12e2)*_t773;
  const double _t839 = (0.55e2 / 0.24e2)*_t381;
  const double _t840 = 0.20e2*_t383;
  const double _t841 = 0.18e2*_t328;
  const double _t842 = 0.16e2*_t335;
  const double _t843 = 0.14e2*_t337;
  const double _t844 = _t154*_t626;
  const double _t845 = (0.10e2 / 0.27e2)*_t15;
  const double _t846 = (0.9e1 / 0.2e1)*_t345;
  const double _t847 = _t637*params->omega[18];
  const double _t848 = (0.8e1 / 0.3e1)*_t346;
  const double _t849 = (0.7e1 / 0.6e1)*_t347;
  const double _t850 = (0.3e1 / 0.8e1)*_t784;
  const double _t852 = _t402*_t68;
  const double _t855 = (0.14e2 / 0.9e1)/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t859 = _t158*_t198;
  const double _t860 = (0.14e2 / 0.9e1)*_t859;
  const double _t862 = (0.14e2 / 0.9e1)*_t204;
  const double _t865 = (0.28e2 / 0.9e1)*_t859;
  const double _t866 = _t414*_t68;
  const double _t875 = _t232*params->omega[15];
  const double _t877 = _t114*params->omega[8];
  const double _t878 = _t238*params->omega[12];
  const double _t880 = _t101*params->omega[9];
  const double _t881 = _t246*params->omega[13];
  const double _t882 = _t278*params->omega[13];
  const double _t883 = _t249*params->omega[10];
  const double _t885 = (0.1e1 / (_t34));
  const double _t886 = (0.1e1 / 0.9e1)*params->omega[4];
  const double _t887 = _t885*_t886;
  const double _t888 = (0.3e1 / 0.16e2)*params->omega[5];
  const double _t890 = (0.5e1 / 0.18e2)*params->omega[6];
  const double _t892 = (0.55e2 / 0.144e3)*params->omega[7];
  const double _t894 = (0.3e1 / 0.8e1)*params->omega[8];
  const double _t896 = (0.5e1 / 0.9e1)*params->omega[9];
  const double _t897 = (0.55e2 / 0.72e2)*params->omega[10];
  const double _t913 = _t98*params->omega[5];
  const double _t914 = _t239*params->omega[8];
  const double _t915 = _t103*params->omega[6];
  const double _t916 = _t244*params->omega[9];
  const double _t917 = _t109*params->omega[7];
  const double _t918 = _t255*params->omega[10];
  const double _t925 = _t121*_t159;
  const double _t928 = _t133*_t165;
  const double _t937 = _t121*_t175;
  const double _t939 = _t130*_t463;
  const double _t964 = _t374*params->omega[15];
  const double _t965 = _t156*params->omega[8];
  const double _t966 = _t375*params->omega[12];
  const double _t967 = _t149*params->omega[9];
  const double _t968 = _t334*params->omega[13];
  const double _t969 = _t384*params->omega[13];
  const double _t970 = _t380*params->omega[10];
  const double _t971 = _t148*params->omega[5];
  const double _t972 = _t376*params->omega[8];
  const double _t973 = _t150*params->omega[6];
  const double _t974 = _t378*params->omega[9];
  const double _t975 = _t153*params->omega[7];
  const double _t976 = _t382*params->omega[10];
  const double _t977 = (0.14e2 / 0.9e1)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t981 = _t174*_t351;
  const double _t982 = (0.14e2 / 0.9e1)*_t981;
  const double _t984 = (0.28e2 / 0.9e1)*_t981;
  const double _t985 = _t130*_t470;
  const double _t993 = (0.1e1 / (_t35));
  const double _t994 = _t886*_t993;
  const double _t1000 = (0.1e1 / 0.6e1)*params->omega[4];
  const double _t1001 = _t1000*_t386;
  const double _t1003 = (0.5e1 / 0.24e2)*params->omega[6];
  const double _t1005 = (0.11e2 / 0.48e2)*params->omega[7];
  const double _t1007 = (0.5e1 / 0.12e2)*params->omega[9];
  const double _t1009 = (0.11e2 / 0.24e2)*params->omega[10];
  const double _t1011 = pow(na, -0.13e2 / 0.6e1);
  const double _t1013 = (0.1e1 / 0.2e1)*params->omega[11];
  const double _t1014 = (0.1e1 / 0.3e1)*_t476;
  const double _t1018 = _t487*_t488;
  const double _t1022 = (0.1e1 / 0.2e1)*_t477;
  const double _t1035 = (0.11e2 / 0.12e2)*_t107;
  const double _t1036 = _t103*params->omega[13];
  const double _t1037 = (0.3e1 / 0.4e1)*_t96;
  const double _t1038 = (0.1e1 / 0.2e1)*_t500;
  const double _t1044 = _t509*_t510;
  const double _t1067 = (0.11e2 / 0.12e2)*_t152;
  const double _t1068 = _t150*params->omega[13];
  const double _t1069 = (0.3e1 / 0.4e1)*_t147;
  const double _t1071 = _t1000*_t456;
  const double _t1075 = pow(nb, -0.13e2 / 0.6e1);
  const double _t1077 = (0.1e1 / 0.3e1)*_t499;
  const double _t1085 = (0.3e1 / 0.16e2)*_t40;
  const double _t1086 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1087 = _t1086*_t11;
  const double _t1090 = (0.3e1 / 0.8e1)*_t1086;
  const double _t1091 = _t1090*_t11;
  const double _t1094 = (0.3e1 / 0.8e1)*_t480;
  const double _t1095 = (0.1e1 / (gaa * gaa));
  const double _t1098 = _t36*params->omega[11];
  const double _t1100 = (0.1e1 / 0.4e1)*_t488;
  const double _t1101 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t1103 = (0.1e1 / (_t6 * _t6));
  const double _t1117 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1118 = _t1117*_t15;
  const double _t1121 = (0.3e1 / 0.8e1)*_t1117;
  const double _t1122 = _t1121*_t15;
  const double _t1125 = (0.1e1 / (gbb * gbb));
  const double _t1129 = (0.1e1 / 0.4e1)*_t510;
  const double _t1131 = 0.12e2*params->omega[15];
  const double _t1132 = pow(na, -0.5e1 / 0.2e1);
  const double _t1133 = (0.9e1 / 0.16e2)*params->omega[2];
  const double _t1134 = (0.40e2 / 0.81e2)*params->omega[1];
  const double _t1135 = (0.40e2 / 0.81e2)*params->omega[3];
  const double _t1136 = pow(na, -0.17e2 / 0.6e1);
  const double _t1137 = (0.385e3 / 0.1296e4)*params->omega[0];
  const double _t1138 = _t1*_t649;
  const double _t1139 = 0.24e2*_t1138;
  const double _t1140 = _t1139 - _t630;
  const double _t1151 = 0.3e1*_t193;
  const double _t1152 = 0.3e1*_t524;
  const double _t1153 = (0.280e3 / 0.9e1)*_t533;
  const double _t1155 = (0.28e2 / 0.3e1)*_t199;
  const double _t1156 = _t9/(na * na * na * na * na * POW_1_3(na));
  const double _t1157 = (0.3640e4 / 0.81e2)*_t1156;
  const double _t1161 = (_t75 * _t75 * _t75 * _t75);
  const double _t1163 = (_t208 * _t208);
  const double _t1165 = 0.4e1*_t523;
  const double _t1166 = -_t648 + _t733;
  const double _t1168 = _t208*_t550;
  const double _t1170 = _t1*_t257;
  const double _t1171 = -_t1170 + 0.6e1*_t52;
  const double _t1193 = 0.3e1*_t59;
  const double _t1195 = 0.8e1*params->omega[15];
  const double _t1196 = _t52*params->omega[18];
  const double _t1197 = _t1196*_t183;
  const double _t1198 = _t591*params->omega[14];
  const double _t1199 = (0.55e2 / 0.108e3)*_t591;
  const double _t1200 = (0.40e2 / 0.27e2)*_t11;
  const double _t1201 = (0.20e2 / 0.27e2)*_t11;
  const double _t1202 = _t517*params->omega[4];
  const double _t1203 = (0.3e1 / 0.2e1)*_t519;
  const double _t1204 = (0.3e1 / 0.4e1)*_t519;
  const double _t1205 = _t187*_t584;
  const double _t1207 = (0.9e1 / 0.32e2)*_t1132;
  const double _t1209 = (0.11e2 / 0.3e1)*_t106;
  const double _t1211 = _t185*_t586;
  const double _t1212 = (0.20e2 / 0.3e1)*params->omega[13];
  const double _t1214 = (0.20e2 / 0.81e2)*_t68;
  const double _t1215 = _t189*_t589;
  const double _t1217 = (0.55e2 / 0.12e2)*_t252;
  const double _t1219 = (0.385e3 / 0.2592e4)*_t1011;
  const double _t1220 = _t53*_t649;
  const double _t1221 = _t1220*_t620;
  const double _t1222 = _t1220*_t256;
  const double _t1223 = _t1220*_t276;
  const double _t1224 = _t119*_t1220;
  const double _t1225 = 0.96e2*_t649;
  const double _t1226 = _t112*_t1225;
  const double _t1227 = _t121*params->omega[18];
  const double _t1228 = _t1227*_t326;
  const double _t1229 = _t628*_t647;
  const double _t1230 = _t628*_t638;
  const double _t1231 = _t189*params->omega[19];
  const double _t1232 = _t1231*_t628;
  const double _t1233 = _t112*_t285;
  const double _t1234 = _t119*_t1233;
  const double _t1235 = _t1233*_t276;
  const double _t1236 = _t1233*_t256;
  const double _t1237 = _t1233*_t620;
  const double _t1238 = _t514*params->omega[16];
  const double _t1239 = _t517*params->omega[17];
  const double _t1240 = (0.9e1 / 0.16e2)*_t115;
  const double _t1241 = _t514*_t643;
  const double _t1242 = (0.40e2 / 0.81e2)*_t116;
  const double _t1243 = (0.40e2 / 0.81e2)*_t118;
  const double _t1244 = _t517*_t640;
  const double _t1245 = (0.80e2 / 0.27e2)*_t333;
  const double _t1246 = (0.385e3 / 0.1296e4)*_t274;
  const double _t1247 = 0.72e2*_t285;
  const double _t1248 = _t53/pow(_t2, 0.6e1);
  const double _t1249 = 0.120e3*_t1248;
  const double _t1250 = _t1249*_t55 + _t1249*_t56 + _t1249*_t57 + _t1249*_t58;
  const double _t1251 = _t1247*_t55 + _t1247*_t56 + _t1247*_t57 + _t1247*_t58 + _t1250;
  const double _t1252 = _t1139 - _t713;
  const double _t1256 = 0.2e1*_t655;
  const double _t1265 = _t1*_t648;
  const double _t1269 = -_t259 + _t733;
  const double _t1295 = 0.3e1*_t423;
  const double _t1296 = 0.14e2*_t271;
  const double _t1297 = 0.16e2*_t268;
  const double _t1298 = 0.18e2*_t325;
  const double _t1299 = 0.20e2*_t265;
  const double _t1300 = (0.55e2 / 0.216e3)*_t1198;
  const double _t1301 = (0.2e1 / 0.3e1)*_t599;
  const double _t1303 = _t600*params->omega[9];
  const double _t1304 = (0.9e1 / 0.2e1)*_t96;
  const double _t1307 = _t607*params->omega[8];
  const double _t1308 = _t613*params->omega[10];
  const double _t1310 = 0.72e2*_t649;
  const double _t1311 = _t112*_t1310;
  const double _t1312 = _t1220*_t711;
  const double _t1313 = _t649*_t778;
  const double _t1314 = _t1220*_t342;
  const double _t1315 = _t1220*_t157;
  const double _t1316 = _t154*_t650;
  const double _t1317 = _t189*_t264;
  const double _t1318 = _t121*_t154;
  const double _t1319 = _t154*_t267;
  const double _t1320 = _t641*params->omega[17];
  const double _t1321 = _t154*_t270;
  const double _t1322 = _t644*params->omega[16];
  const double _t1323 = _t154*_t285;
  const double _t1324 = _t119*_t1323;
  const double _t1325 = _t1233*_t157;
  const double _t1326 = _t1323*_t256;
  const double _t1327 = _t1233*_t327;
  const double _t1328 = _t1323*_t620;
  const double _t1329 = _t1233*_t711;
  const double _t1340 = 0.48e2*_t1138;
  const double _t1342 = 0.16e2*_t1248;
  const double _t1343 = _t1*_t630;
  const double _t1344 = 0.16e2*_t736;
  const double _t1349 = _t112*_t121 - _t191;
  const double _t1351 = 0.2e1*_t739;
  const double _t1365 = _t92*params->omega[11];
  const double _t1366 = _t111*params->omega[11];
  const double _t1367 = _t1196*_t345;
  const double _t1370 = _t347*_t584;
  const double _t1371 = _t346*_t586;
  const double _t1373 = _t348*_t589;
  const double _t1374 = 0.48e2*_t649;
  const double _t1375 = _t154*_t55;
  const double _t1376 = _t1374*_t56;
  const double _t1377 = _t1374*_t57;
  const double _t1378 = _t1374*_t58;
  const double _t1379 = _t1323*_t157;
  const double _t1380 = _t1323*_t342;
  const double _t1381 = _t1323*_t711;
  const double _t1382 = _t348*params->omega[19];
  const double _t1383 = _t619*_t780;
  const double _t1384 = _t619*_t781;
  const double _t1385 = _t628*_t781;
  const double _t1386 = _t846*params->omega[18];
  const double _t1387 = _t266*_t285;
  const double _t1388 = 0.2e1*_t349;
  const double _t1393 = 0.18e2*_t521;
  const double _t1398 = 0.36e2*_t521;
  const double _t1399 = _t73 + _t738;
  const double _t1400 = 0.2e1*_t361;
  const double _t1416 = 0.3e1*_t438;
  const double _t1417 = _t824*params->omega[14];
  const double _t1418 = (0.55e2 / 0.216e3)*_t1417;
  const double _t1419 = _t783*params->omega[4];
  const double _t1421 = _t829*params->omega[9];
  const double _t1423 = _t833*params->omega[8];
  const double _t1424 = _t837*params->omega[10];
  const double _t1426 = _t1310*_t154;
  const double _t1427 = _t112*_t650;
  const double _t1428 = _t1382*_t628;
  const double _t1429 = _t1323*_t327;
  const double _t1430 = _t782*params->omega[16];
  const double _t1431 = _t264*_t348;
  const double _t1432 = _t783*params->omega[17];
  const double _t1433 = (0.3e1 / 0.4e1)*_t784;
  const double _t1434 = _t640*_t783;
  const double _t1435 = (0.20e2 / 0.27e2)*_t15;
  const double _t1436 = _t628*_t779;
  const double _t1437 = _t643*_t782;
  const double _t1438 = pow(nb, -0.5e1 / 0.2e1);
  const double _t1439 = pow(nb, -0.17e2 / 0.6e1);
  const double _t1440 = _t1139 + _t630;
  const double _t1441 = (0.280e3 / 0.9e1)*_t789;
  const double _t1443 = (0.28e2 / 0.3e1)*_t352;
  const double _t1444 = _t13/(nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1445 = (0.3640e4 / 0.81e2)*_t1444;
  const double _t1448 = (_t133 * _t133 * _t133 * _t133);
  const double _t1450 = (_t349 * _t349);
  const double _t1452 = -_t648 - _t733;
  const double _t1454 = 0.4e1*_t786;
  const double _t1455 = _t349*_t802;
  const double _t1456 = _t191 + _t619;
  const double _t1458 = _t121*(_t232 - _t374) + _t801;
  const double _t1460 = _t121*(_t582 - _t822) + _t690;
  const double _t1473 = 0.3e1*_t125;
  const double _t1474 = (0.55e2 / 0.108e3)*_t824;
  const double _t1475 = (0.40e2 / 0.27e2)*_t15;
  const double _t1476 = (0.3e1 / 0.2e1)*_t784;
  const double _t1477 = (0.9e1 / 0.32e2)*_t1438;
  const double _t1478 = (0.11e2 / 0.3e1)*_t151;
  const double _t1479 = (0.20e2 / 0.81e2)*_t130;
  const double _t1480 = (0.55e2 / 0.12e2)*_t381;
  const double _t1481 = (0.385e3 / 0.2592e4)*_t1075;
  const double _t1482 = _t1225*_t154;
  const double _t1483 = (0.1e1 / (na * na * na));
  const double _t1484 = (0.2e1 / 0.27e2)*params->omega[4];
  const double _t1485 = (0.3e1 / 0.32e2)*params->omega[5];
  const double _t1487 = (0.5e1 / 0.54e2)*params->omega[6];
  const double _t1489 = (0.55e2 / 0.864e3)*params->omega[7];
  const double _t1491 = (0.3e1 / 0.16e2)*params->omega[8];
  const double _t1493 = (0.5e1 / 0.27e2)*params->omega[9];
  const double _t1494 = (0.55e2 / 0.432e3)*params->omega[10];
  const double _t1495 = _t645*params->omega[12];
  const double _t1496 = _t636*params->omega[13];
  const double _t1497 = _t606*params->omega[12];
  const double _t1498 = _t611*params->omega[13];
  const double _t1499 = _t610*params->omega[8];
  const double _t1500 = _t603*params->omega[9];
  const double _t1501 = _t618*params->omega[10];
  const double _t1502 = _t607*params->omega[5];
  const double _t1503 = _t600*params->omega[6];
  const double _t1504 = _t613*params->omega[7];
  const double _t1505 = _t158*_t532;
  const double _t1506 = (0.140e3 / 0.27e2)*_t1505;
  const double _t1529 = (0.9e1 / 0.16e2)*params->omega[5];
  const double _t1530 = (0.5e1 / 0.6e1)*params->omega[6];
  const double _t1531 = (0.55e2 / 0.48e2)*params->omega[7];
  const double _t1541 = 0.3e1*_t175;
  const double _t1546 = _t114*params->omega[5];
  const double _t1547 = _t101*params->omega[6];
  const double _t1548 = _t249*params->omega[7];
  const double _t1549 = _t1*_t925;
  const double _t1564 = _t1*_t937;
  const double _t1569 = _t156*params->omega[5];
  const double _t1570 = _t149*params->omega[6];
  const double _t1571 = _t380*params->omega[7];
  const double _t1572 = 0.3e1*_t521;
  const double _t1588 = _t850*params->omega[12];
  const double _t1589 = _t845*params->omega[13];
  const double _t1590 = _t832*params->omega[12];
  const double _t1591 = _t835*params->omega[13];
  const double _t1592 = _t834*params->omega[8];
  const double _t1593 = _t830*params->omega[9];
  const double _t1594 = _t839*params->omega[10];
  const double _t1595 = _t833*params->omega[5];
  const double _t1596 = _t829*params->omega[6];
  const double _t1597 = _t837*params->omega[7];
  const double _t1605 = (0.1e1 / (nb * nb * nb));
  const double _t1610 = _t174*_t788;
  const double _t1611 = (0.140e3 / 0.27e2)*_t1610;
  const double _t1618 = _t1014*_t68;
  const double _t1624 = _t198*_t476;
  const double _t1625 = (0.7e1 / 0.9e1)*_t1624;
  const double _t1636 = (0.55e2 / 0.288e3)*params->omega[7];
  const double _t1638 = (0.5e1 / 0.36e2)*params->omega[6];
  const double _t1641 = (0.1e1 / 0.18e2)*params->omega[4];
  const double _t1642 = (0.5e1 / 0.18e2)*params->omega[9];
  const double _t1643 = (0.55e2 / 0.144e3)*params->omega[10];
  const double _t1657 = _t255*params->omega[14];
  const double _t1658 = _t244*params->omega[13];
  const double _t1659 = _t239*params->omega[12];
  const double _t1687 = _t1077*_t130;
  const double _t1702 = _t382*params->omega[14];
  const double _t1703 = _t378*params->omega[13];
  const double _t1704 = _t376*params->omega[12];
  const double _t1705 = _t351*_t499;
  const double _t1706 = (0.7e1 / 0.9e1)*_t1705;
  const double _t1717 = (0.1e1 / 0.4e1)*params->omega[4];
  const double _t1718 = (0.9e1 / 0.32e2)*params->omega[5];
  const double _t1720 = (0.5e1 / 0.16e2)*params->omega[6];
  const double _t1722 = (0.11e2 / 0.32e2)*params->omega[7];
  const double _t1724 = (0.9e1 / 0.16e2)*params->omega[8];
  const double _t1726 = (0.5e1 / 0.8e1)*params->omega[9];
  const double _t1728 = (0.11e2 / 0.16e2)*params->omega[10];
  const double _t1732 = (0.3e1 / 0.4e1)*params->omega[11];
  const double _t1736 = (0.3e1 / 0.4e1)*_t477;
  const double _t1739 = _t1095*_t1100;
  const double _t1756 = _t579*params->omega[15];
  const double _t1757 = (0.11e2 / 0.4e1)*_t107;
  const double _t1758 = (0.9e1 / 0.4e1)*_t96;
  const double _t1759 = _t600*params->omega[13];
  const double _t1760 = (0.11e2 / 0.8e1)*_t107;
  const double _t1761 = (0.9e1 / 0.8e1)*_t96;
  const double _t1763 = (0.5e1 / 0.4e1)*_t63;
  const double _t1764 = na*params->omega[15];
  const double _t1766 = (0.3e1 / 0.4e1)*_t1118;
  const double _t1780 = _t1125*_t1129;
  const double _t1784 = (0.3e1 / 0.4e1)*_t1087;
  const double _t1796 = _t820*params->omega[15];
  const double _t1797 = (0.11e2 / 0.4e1)*_t152;
  const double _t1798 = (0.9e1 / 0.4e1)*_t147;
  const double _t1799 = (0.11e2 / 0.8e1)*_t152;
  const double _t1800 = (0.9e1 / 0.8e1)*_t147;
  const double _t1801 = (0.5e1 / 0.4e1)*_t127;
  const double _t1802 = nb*params->omega[15];
  const double _t1810 = (0.3e1 / 0.4e1)*_t500;
  const double _t1815 = (0.15e2 / 0.32e2)*_t40;
  const double _t1816 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1820 = (0.15e2 / 0.16e2)*_t1816;
  const double _t1823 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1825 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t1839 = pow(gbb, -0.7e1 / 0.2e1);
  const double _t1843 = (0.15e2 / 0.16e2)*_t1839;
  const double _t1846 = (0.1e1 / (gbb * gbb * gbb));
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
  const double _t38 = _hc1[0] + _hc2[0];
  const double _t39 = (0.1e1 / 0.2e1)*_t38;
  const double _t45 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t46 = _t45*params->omega[10];
  const double _t47 = _t45*params->omega[11];
  const double _t49 = (0.1e1 / 0.2e1)*_t45;
  const double _t69 = _hc4[5]*_t68;
  const double _t70 = _hc5[15]/(_t2 * _t2 * POW_1_3(_t2));
  const double _t71 = (0.4e1 / 0.3e1)*_t70;
  const double _t72 = _t7*_t71;
  const double _t77 = _hc3[35]*_t76 - _t67*_t69 - _t72;
  const double _t78 = _hc2[5]*_t75;
  const double _t79 = 0.2e1*_hc2[0];
  const double _t80 = _hc6[1]*_t68;
  const double _t82 = -_t80*_t81;
  const double _t83 = _hc1[5]*_t76;
  const double _t84 = _t82 + 0.2e1*_t83;
  const double _t85 = _hc1[0]*_t84 + _t78*_t79;
  const double _t87 = _t85*params->omega[11];
  const double _t88 = -_t67*_t80 + _t83;
  const double _t89 = _t78 + _t88;
  const double _t90 = (0.1e1 / 0.2e1)*_t89;
  const double _t91 = (0.1e1 / 0.2e1)*_t85;
  const double _t93 = _hc0[0]*params->omega[15];
  const double _t94 = _t38*params->omega[4];
  const double _t95 = (0.2e1 / 0.3e1)*_t94;
  const double _t97 = (0.3e1 / 0.2e1)*_hc0[0];
  const double _t99 = _t38*params->omega[5];
  const double _t100 = _t45*params->omega[8];
  const double _t102 = _hc0[0]*params->omega[13];
  const double _t104 = _t38*params->omega[6];
  const double _t105 = _t45*params->omega[9];
  const double _t108 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t110 = _t38*params->omega[7];
  const double _t131 = _hc7[1]*_t130;
  const double _t134 = _hc3[35]*_t133 - _t129*_t131 - _t72;
  const double _t135 = _hc1[5]*_t133;
  const double _t136 = 0.2e1*_hc1[0];
  const double _t137 = _hc8[1]*_t130;
  const double _t139 = _hc2[5]*_t132;
  const double _t140 = -_t137*_t138 + 0.2e1*_t139;
  const double _t141 = _hc2[0]*_t140 + _t135*_t136;
  const double _t142 = _t141*params->omega[11];
  const double _t143 = -_t129*_t137 + _t139;
  const double _t144 = _t135 + _t143;
  const double _t145 = (0.1e1 / 0.2e1)*_t144;
  const double _t146 = (0.1e1 / 0.2e1)*_t141;
  const double _t160 = _hc6[1]*_t159;
  const double _t161 = (0.1e1 / 0.4e1)*_t160;
  const double _t163 = _hc1[0]*_t160;
  const double _t166 = _hc6[1]*_t165;
  const double _t167 = _hc1[0]*_t166;
  const double _t169 = _hc5[15]*_t5;
  const double _t170 = (0.1e1 / 0.2e1)*_t169;
  const double _t171 = _t168*_t170;
  const double _t172 = _hc4[5]*_t165 + _t171;
  const double _t173 = _t168*_t169;
  const double _t176 = _hc8[1]*_t175;
  const double _t177 = (0.1e1 / 0.4e1)*_t176;
  const double _t178 = _hc2[0]*_t176;
  const double _t180 = _hc8[1]*_t179;
  const double _t181 = _hc2[0]*_t180;
  const double _t182 = _hc7[1]*_t179 + _t171;
  const double _t195 = _hc4[39]*_t194;
  const double _t196 = _hc3[55]*_t76 - _t195;
  const double _t197 = _hc4[39]*_t76 - _hc4[9]*_t194;
  const double _t202 = _hc9[25]*_t201;
  const double _t203 = _hc5[15]*_t7;
  const double _t206 = (0.16e2 / 0.9e1)*_t202*_t6 + _t203*_t205;
  const double _t207 = _hc3[35]*_t193 + _hc4[5]*_t200 - _t194*_t197 + _t196*_t76 + _t206;
  const double _t209 = _hc2[5]*_t208;
  const double _t211 = _hc2[9]*_t210;
  const double _t212 = ((_hc2[5]) * (_hc2[5]));
  const double _t213 = 0.2e1*_t212;
  const double _t215 = _hc6[1]*_t214;
  const double _t216 = _hc1[5]*_t193;
  const double _t218 = _hc6[6]*_t217;
  const double _t219 = _hc6[6]*_t194;
  const double _t220 = -_t219;
  const double _t221 = _hc1[9]*_t76;
  const double _t222 = _t220 + _t221;
  const double _t223 = _t222*_t76;
  const double _t224 = _t215 + 0.2e1*_t216 - _t218*_t76 + 0.2e1*_t223;
  const double _t225 = _hc1[0]*_t224 + _t209*_t79 + _t210*_t213 + _t211*_t79 + _t84*_t88;
  const double _t226 = _t225*params->omega[11];
  const double _t227 = _hc6[1]*_t200 + _t216 - _t219*_t76 + _t223;
  const double _t228 = _t209 + _t211 + _t227;
  const double _t229 = (0.1e1 / 0.2e1)*_t228;
  const double _t230 = (0.1e1 / 0.2e1)*_t225;
  const double _t233 = _t77*params->omega[15];
  const double _t234 = (0.2e1 / 0.9e1)*_t94;
  const double _t235 = _t89*params->omega[5];
  const double _t236 = _t85*params->omega[8];
  const double _t237 = _hc0[0]*params->omega[12];
  const double _t242 = _t89*params->omega[6];
  const double _t243 = _t85*params->omega[9];
  const double _t245 = _t77*params->omega[13];
  const double _t247 = (0.10e2 / 0.9e1)*_t102;
  const double _t250 = _t85*params->omega[10];
  const double _t251 = _t89*params->omega[7];
  const double _t253 = _hc0[0]*params->omega[14];
  const double _t254 = (0.55e2 / 0.36e2)*_t253;
  const double _t289 = _hc0[0]*_t279 + _t280 + _t281 + _t282 + _t283 + _t288 + _t47;
  const double _t291 = _hc3[55]*_t133 - _hc7[36]*_t290;
  const double _t292 = _hc3[35]*_t192 - _t133*_t195 + _t206 + _t291*_t76;
  const double _t294 = _hc2[0]*_hc2[5];
  const double _t295 = _hc8[6]*_t290;
  const double _t296 = _hc2[9]*_t132;
  const double _t297 = -_t295 + _t296;
  const double _t298 = _t297*_t75;
  const double _t299 = 0.2e1*_t143;
  const double _t300 = _hc1[5]*_t293;
  const double _t301 = _t133*_t221;
  const double _t302 = -_t133*_t218 + _t300 + 0.2e1*_t301;
  const double _t303 = _hc1[0]*_t302 + _t135*_t84 - _t293*_t294 + _t298*_t79 + _t299*_t78;
  const double _t304 = _t303*params->omega[11];
  const double _t305 = _hc2[5]*_t192;
  const double _t306 = _hc1[5]*_t192 - _t133*_t219 + _t301;
  const double _t307 = _t298 - _t305 + _t306;
  const double _t308 = (0.1e1 / 0.2e1)*_t307;
  const double _t309 = (0.1e1 / 0.2e1)*_t303;
  const double _t310 = _t134*params->omega[15];
  const double _t313 = (0.2e1 / 0.3e1)*_t89;
  const double _t316 = _t144*params->omega[5];
  const double _t317 = _t141*params->omega[8];
  const double _t318 = _t134*params->omega[13];
  const double _t319 = _t144*params->omega[6];
  const double _t320 = _t141*params->omega[9];
  const double _t323 = _t141*params->omega[10];
  const double _t324 = _t144*params->omega[7];
  const double _t350 = -_hc7[2]*_t290 + _hc7[36]*_t133;
  const double _t354 = _hc3[35]*_t349 + _hc7[1]*_t353 + _t133*_t291 + _t206 - _t290*_t350;
  const double _t355 = _hc1[5]*_t349;
  const double _t357 = _hc1[9]*_t356;
  const double _t358 = ((_hc1[5]) * (_hc1[5]));
  const double _t359 = 0.2e1*_t358;
  const double _t362 = _hc2[5]*_t361;
  const double _t364 = _hc8[6]*_t363;
  const double _t365 = _t132*_t297;
  const double _t366 = _hc8[1]*_t360 - _t132*_t364 + 0.2e1*_t362 + 0.2e1*_t365;
  const double _t367 = _hc2[0]*_t366 + _t136*_t355 + _t136*_t357 + _t140*_t143 + _t356*_t359;
  const double _t368 = _t367*params->omega[11];
  const double _t369 = _hc8[1]*_t353 - _t132*_t295 + _t362 + _t365;
  const double _t370 = _t355 + _t357 + _t369;
  const double _t371 = (0.1e1 / 0.2e1)*_t370;
  const double _t372 = (0.1e1 / 0.2e1)*_t367;
  const double _t385 = _hc6[1]*_t158;
  const double _t390 = _t187*_t385;
  const double _t392 = _t185*_t385;
  const double _t394 = _t183*_t385;
  const double _t395 = _hc1[0]*params->omega[11];
  const double _t396 = _t189*_t395;
  const double _t403 = (0.1e1 / 0.2e1)*_hc6[6]*_t11*_t158*_t76 - _t402*_t80;
  const double _t404 = (0.1e1 / 0.2e1)*_t403;
  const double _t407 = _hc4[9]*_t406;
  const double _t409 = _hc9[25]*_t408;
  const double _t410 = (0.2e1 / 0.3e1)*_t409;
  const double _t411 = (0.2e1 / 0.3e1)*_t70;
  const double _t412 = _t168*_t411 + _t410;
  const double _t413 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t158*_t76 - _t402*_t69 - _t407 - _t412;
  const double _t415 = _t414*_t80;
  const double _t416 = _hc6[6]*_t11*_t158*_t76 - _t415;
  const double _t417 = _hc1[0]*_t416 + _t166*_t84;
  const double _t418 = _t417*params->omega[11];
  const double _t419 = (0.1e1 / 0.2e1)*_t417;
  const double _t420 = (0.4e1 / 0.3e1)*_t409;
  const double _t421 = -_t168*_t71 - _t420;
  const double _t422 = _t28*_t421 + _t29*_t421 + _t33*_t421 + _t37*_t421;
  const double _t430 = _hc8[6]*_t75;
  const double _t431 = _t175*_t430;
  const double _t432 = (0.1e1 / 0.4e1)*_t431;
  const double _t433 = (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t174*_t76 - _t412;
  const double _t434 = _hc2[0]*_t175;
  const double _t435 = _t176*_t78 + _t430*_t434;
  const double _t436 = _t435*params->omega[11];
  const double _t437 = (0.1e1 / 0.2e1)*_t435;
  const double _t447 = _hc6[6]*_t159;
  const double _t448 = _t133*_t447;
  const double _t449 = (0.1e1 / 0.4e1)*_t448;
  const double _t450 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t133*_t158 - _t412;
  const double _t451 = _hc1[0]*_t447;
  const double _t452 = _t133*_t451 + _t135*_t160;
  const double _t453 = _t452*params->omega[11];
  const double _t454 = (0.1e1 / 0.2e1)*_t452;
  const double _t455 = _hc8[1]*_t174;
  const double _t458 = _t347*_t455;
  const double _t459 = _t346*_t455;
  const double _t460 = _t345*_t455;
  const double _t461 = _hc2[0]*params->omega[11];
  const double _t462 = _t348*_t461;
  const double _t464 = (0.1e1 / 0.2e1)*_hc8[6]*_t132*_t15*_t174 - _t137*_t463;
  const double _t465 = (0.1e1 / 0.2e1)*_t464;
  const double _t468 = _hc7[2]*_t467;
  const double _t469 = (0.1e1 / 0.2e1)*_hc7[36]*_t133*_t15*_t174 - _t131*_t463 - _t412 - _t468;
  const double _t471 = _hc8[6]*_t132*_t15*_t174 - _t137*_t470;
  const double _t472 = _hc2[0]*_t471 + _t140*_t180;
  const double _t473 = _t472*params->omega[11];
  const double _t474 = (0.1e1 / 0.2e1)*_t472;
  const double _t478 = _hc6[1]*_t477;
  const double _t479 = (0.1e1 / 0.8e1)*_t478;
  const double _t483 = _hc6[1]*_t482;
  const double _t484 = _hc1[0]*_t483;
  const double _t485 = _t36*_t395;
  const double _t486 = ((_hc6[1]) * (_hc6[1]));
  const double _t489 = _hc4[5]*_t11;
  const double _t491 = _t169*_t490;
  const double _t494 = -0.1e1 / 0.4e1*_hc9[25]*_t492*_t493 + (0.1e1 / 0.4e1)*_t491;
  const double _t495 = (0.1e1 / 0.4e1)*_hc4[9]*_t487*_t488 - _t481*_t489 - _t494;
  const double _t496 = _t170*_t490;
  const double _t497 = (0.1e1 / 0.2e1)*_hc9[25]*_t492*_t493 - _t496;
  const double _t498 = -_t494;
  const double _t501 = _hc8[1]*_t500;
  const double _t502 = (0.1e1 / 0.8e1)*_t501;
  const double _t505 = _hc8[1]*_t504;
  const double _t506 = _hc2[0]*_t505;
  const double _t507 = _t36*_t461;
  const double _t508 = ((_hc8[1]) * (_hc8[1]));
  const double _t511 = _hc7[1]*_t15;
  const double _t512 = (0.1e1 / 0.4e1)*_hc7[2]*_t509*_t510 - _t494 - _t503*_t511;
  const double _t525 = _hc4[39]*_t200;
  const double _t526 = _hc4[42]*_t194;
  const double _t527 = _hc4[58]*_t76 - _t526;
  const double _t528 = _hc4[58]*_t194;
  const double _t529 = _hc3[65]*_t76 - _t528;
  const double _t530 = _hc3[55]*_t193 - _t194*_t527 + _t525 + _t529*_t76;
  const double _t535 = _hc4[39]*_t193;
  const double _t536 = -_hc4[12]*_t194 + _hc4[42]*_t76;
  const double _t537 = _hc4[9]*_t200 - _t194*_t536 + _t527*_t76 + _t535;
  const double _t540 = _t203*_t539;
  const double _t541 = _hc9[25]/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t542 = (0.112e3 / 0.9e1)*_t541*_t6;
  const double _t543 = -_t540 - _t542;
  const double _t544 = _hc3[35]*_t524 - _hc4[5]*_t534 - _t194*_t537 + _t196*_t531 + _t197*_t214 + _t530*_t76 + _t543;
  const double _t545 = _hc2[5]*_t523;
  const double _t547 = _hc2[12]*_t546;
  const double _t548 = 0.6e1*_hc2[5];
  const double _t549 = _hc2[9]*_t546;
  const double _t551 = _hc2[9]*_t75;
  const double _t552 = _t550*_t551;
  const double _t553 = _t208*_t551;
  const double _t554 = _t213*_t75;
  const double _t555 = 0.2e1*_t88;
  const double _t557 = _hc1[5]*_t524;
  const double _t559 = _hc6[6]*_t76;
  const double _t562 = _hc6[6]*_t193;
  const double _t563 = _hc6[10]*_t561 + _t562;
  const double _t564 = _hc6[6]*_t200;
  const double _t565 = _hc1[9]*_t193;
  const double _t566 = _hc6[10]*_t76;
  const double _t567 = _hc6[10]*_t194;
  const double _t568 = _hc1[12]*_t76;
  const double _t569 = -_t567 + _t568;
  const double _t570 = -_t194*_t566 + _t564 + _t565 + _t569*_t76;
  const double _t571 = _t570*_t76;
  const double _t572 = -_hc6[1]*_t556 - _t217*_t563 + _t222*_t560 + 0.2e1*_t557 + _t558*_t559 + 0.2e1*_t571;
  const double _t573 = _hc1[0]*_t572 + _t208*_t554 + _t224*_t555 + _t227*_t84 + _t545*_t79 + _t547*_t79 + _t548*_t549 + _t550*_t554 + _t552*_t79 + _t553*_t79;
  const double _t574 = -_hc6[1]*_t534 - _t194*_t563 + _t214*_t559 + _t222*_t531 + _t557 + _t571;
  const double _t575 = _t545 + _t547 + _t552 + _t553 + _t574;
  const double _t576 = (0.1e1 / 0.2e1)*_t575;
  const double _t577 = (0.1e1 / 0.2e1)*_t573;
  const double _t592 = (0.55e2 / 0.216e3)*_t253;
  const double _t594 = (0.10e2 / 0.27e2)*_t102;
  const double _t596 = (0.4e1 / 0.27e2)*_t94;
  const double _t597 = (0.3e1 / 0.8e1)*_t237;
  const double _t601 = _t228*params->omega[6];
  const double _t602 = _t225*params->omega[9];
  const double _t604 = (0.9e1 / 0.2e1)*_t207;
  const double _t605 = _t77*params->omega[12];
  const double _t608 = _t228*params->omega[5];
  const double _t609 = _t225*params->omega[8];
  const double _t614 = _t225*params->omega[10];
  const double _t615 = _t228*params->omega[7];
  const double _t656 = _hc3[65]*_t133 - _hc7[56]*_t290;
  const double _t657 = _hc3[55]*_t192 - _t133*_t528 + _t656*_t76;
  const double _t658 = _hc4[58]*_t133*_t76;
  const double _t659 = _hc4[39]*_t192 - _t133*_t526 + _t658;
  const double _t660 = _hc3[35]*_t655 + _t133*_t525 + _t192*_t196 + _t193*_t291 - _t194*_t659 + _t543 + _t657*_t76;
  const double _t661 = _hc2[5]*_t654;
  const double _t664 = _hc2[0]*_t551;
  const double _t665 = _t212*_t75;
  const double _t666 = _t208*_t297;
  const double _t667 = _hc8[10]*_t290;
  const double _t668 = _hc2[12]*_t132 - _t667;
  const double _t669 = _t210*_t668;
  const double _t670 = 0.2e1*_t296 - _t364;
  const double _t671 = _t210*_t670;
  const double _t672 = 0.2e1*_hc2[5];
  const double _t673 = _hc1[5]*_t655;
  const double _t674 = _hc6[6]*_t133;
  const double _t675 = _t133*_t565;
  const double _t677 = _hc6[10]*_t676;
  const double _t678 = _hc6[6]*_t192 + _t677;
  const double _t679 = _t133*_t567;
  const double _t680 = _t133*_t568;
  const double _t681 = _hc1[9]*_t192 - _t679 + _t680;
  const double _t682 = _t681*_t76;
  const double _t683 = _t214*_t674 - _t217*_t678 + _t222*_t293 + 0.2e1*_t673 + 0.2e1*_t675 + 0.2e1*_t682;
  const double _t684 = _hc1[0]*_t683 + _t135*_t224 + _t209*_t299 + _t211*_t299 + _t302*_t88 + _t306*_t84 + _t661*_t79 - _t663*_t664 - _t663*_t665 + _t666*_t79 + _t669*_t79 + _t671*_t672;
  const double _t685 = _t293*_t551;
  const double _t686 = _t133*_t564 + _t192*_t222 - _t194*_t678 + _t673 + _t675 + _t682;
  const double _t687 = _t661 + _t666 + _t669 - _t685 + _t686;
  const double _t688 = (0.1e1 / 0.2e1)*_t687;
  const double _t689 = (0.1e1 / 0.2e1)*_t684;
  const double _t692 = _t292*params->omega[15];
  const double _t695 = _t307*params->omega[5];
  const double _t696 = _t303*params->omega[8];
  const double _t697 = _t134*params->omega[12];
  const double _t698 = _t307*params->omega[6];
  const double _t699 = _t303*params->omega[9];
  const double _t702 = _t292*params->omega[13];
  const double _t703 = _t303*params->omega[10];
  const double _t704 = _t307*params->omega[7];
  const double _t727 = _hc4[39]*_t349;
  const double _t728 = _hc4[58]*_t356;
  const double _t729 = _t727 + _t728;
  const double _t730 = -_hc7[37]*_t290 + _hc7[56]*_t133;
  const double _t731 = _hc3[55]*_t349 + _hc7[36]*_t353 + _t133*_t656 - _t290*_t730;
  const double _t732 = -_hc3[35]*_t122 - _hc3[35]*_t522 + 0.4e1*_t1*_t121*_t291 - _t194*_t729 - _t540 - _t542 + _t731*_t76;
  const double _t734 = _hc2[0]*_t297;
  const double _t735 = 0.8e1*_hc2[5];
  const double _t737 = _t143*_t736;
  const double _t740 = 0.2e1*_hc1[5];
  const double _t741 = _t739*_t740 + _t82;
  const double _t742 = 0.4e1*_t143;
  const double _t743 = 0.2e1*_t135;
  const double _t744 = _hc2[9]*_t361;
  const double _t745 = _t132*_t668;
  const double _t746 = _hc8[6]*_t353 - _t132*_t667 + _t744 + _t745;
  const double _t747 = _t746*_t75;
  const double _t748 = 0.2e1*_t369;
  const double _t749 = _hc6[10]*_t356;
  const double _t750 = 0.2e1*_hc1[12]*_t356*_t739 - _hc1[5]*_t259 - _hc1[5]*_t733 + 0.8e1*_hc1[9]*_t1*_t121*_t133 + 0.2e1*_hc1[9]*_t349*_t76 - _t217*_t749 - _t218*_t349;
  const double _t751 = _hc1[0]*_t750 + _t259*_t294 + _t294*_t733 + _t298*_t742 + _t302*_t743 + _t355*_t84 + _t357*_t741 - _t663*_t734 - _t735*_t737 + _t747*_t79 + _t748*_t78;
  const double _t752 = _hc1[5]*_t122;
  const double _t753 = _hc2[5]*_t122;
  const double _t754 = _hc1[5]*_t522;
  const double _t755 = _hc2[5]*_t522;
  const double _t756 = _t219*_t349;
  const double _t757 = _t356*_t567;
  const double _t758 = _hc1[9]*_t133;
  const double _t760 = _t293*_t297;
  const double _t761 = _hc1[12]*_t759 + _t221*_t349 + _t293*_t758 + _t747 - _t752 + _t753 - _t754 + _t755 - _t756 - _t757 - _t760;
  const double _t762 = (0.1e1 / 0.2e1)*_t761;
  const double _t763 = (0.1e1 / 0.2e1)*_t751;
  const double _t767 = _t370*params->omega[5];
  const double _t768 = _t367*params->omega[8];
  const double _t769 = _t370*params->omega[6];
  const double _t770 = _t367*params->omega[9];
  const double _t771 = _t367*params->omega[10];
  const double _t772 = _t370*params->omega[7];
  const double _t787 = 0.2e1*_t291;
  const double _t791 = _hc7[36]*_t349;
  const double _t792 = -_hc7[3]*_t290 + _hc7[37]*_t133;
  const double _t793 = _hc7[2]*_t353 + _t133*_t730 - _t290*_t792 + _t791;
  const double _t794 = _hc3[35]*_t786 - _hc7[1]*_t790 + _t133*_t731 - _t290*_t793 + _t349*_t787 + _t350*_t360 + _t543;
  const double _t795 = _hc1[5]*_t786;
  const double _t797 = _hc1[12]*_t796;
  const double _t798 = 0.6e1*_hc1[5];
  const double _t799 = _hc1[9]*_t796;
  const double _t800 = _t349*_t758;
  const double _t803 = _t758*_t802;
  const double _t804 = _t133*_t359;
  const double _t805 = _hc2[5]*_t785;
  const double _t806 = _hc8[6]*_t132;
  const double _t807 = _t297*_t361;
  const double _t809 = _hc8[6]*_t361;
  const double _t810 = _hc8[10]*_t808 + _t809;
  const double _t811 = _t132*_t746;
  const double _t812 = -0.560e3 / 0.27e2*_hc8[1]*_t789 + (0.112e3 / 0.9e1)*_t352*_t806 - _t363*_t810 + 0.2e1*_t805 + 0.4e1*_t807 + 0.2e1*_t811;
  const double _t813 = _hc2[0]*_t812 + _t136*_t795 + _t136*_t797 + _t136*_t800 + _t136*_t803 + _t140*_t369 + _t299*_t366 + _t349*_t804 + _t798*_t799 + _t802*_t804;
  const double _t814 = _hc8[6]*_t360;
  const double _t815 = -_hc8[1]*_t790 + _t132*_t814 - _t290*_t810 + _t805 + 0.2e1*_t807 + _t811;
  const double _t816 = _t795 + _t797 + _t800 + _t803 + _t815;
  const double _t817 = (0.1e1 / 0.2e1)*_t816;
  const double _t818 = (0.1e1 / 0.2e1)*_t813;
  const double _t851 = _hc4[42]*_t406;
  const double _t853 = _hc4[39]*_t852;
  const double _t854 = (0.1e1 / 0.2e1)*_hc4[58]*_t11*_t158*_t76 - _t851 - _t853;
  const double _t856 = _hc4[9]*_t855;
  const double _t857 = _hc4[12]*_t406;
  const double _t858 = (0.1e1 / 0.2e1)*_hc4[42]*_t11*_t158*_t76 - _hc4[9]*_t852 - _t857;
  const double _t861 = _hc5[15]*_t168;
  const double _t863 = (0.10e2 / 0.3e1)*_t202 + _t861*_t862;
  const double _t864 = _hc4[5]*_t860 + _t165*_t535 - _t194*_t858 - _t197*_t852 + _t76*_t854 + _t856 + _t863;
  const double _t867 = _hc6[6]*_t852;
  const double _t868 = _t165*_t566 - _t867;
  const double _t869 = _t76*_t868;
  const double _t870 = _hc6[1]*_t865 + _t159*_t562 - _t559*_t866 + 0.2e1*_t869;
  const double _t871 = _hc1[0]*_t870 + _t166*_t224 + _t403*_t84 + _t416*_t88;
  const double _t872 = _hc6[1]*_t860 + _t165*_t562 - _t76*_t867 + _t869;
  const double _t873 = (0.1e1 / 0.2e1)*_t872;
  const double _t874 = (0.1e1 / 0.2e1)*_t871;
  const double _t876 = _t403*params->omega[5];
  const double _t879 = _t403*params->omega[6];
  const double _t884 = _t403*params->omega[7];
  const double _t889 = _t385*_t514;
  const double _t891 = _t385*_t517;
  const double _t893 = _t385*_t519;
  const double _t895 = _hc1[0]*_t894;
  const double _t898 = _t160*_t395 + _t172*_t279;
  const double _t899 = (0.20e2 / 0.3e1)*_t202 + _t205*_t861;
  const double _t900 = _t28*_t899 + _t29*_t899 + _t33*_t899 + _t37*_t899;
  const double _t901 = _t173*_t279 + _t900;
  const double _t902 = _hc7[36]*_t179;
  const double _t903 = _hc7[56]*_t179;
  const double _t904 = _t193*_t902 + _t561*_t903 + _t863;
  const double _t905 = _hc8[6]*_t208;
  const double _t906 = _hc8[10]*_t210;
  const double _t907 = _t210*_t672;
  const double _t908 = _hc8[6]*_t175;
  const double _t909 = _t176*_t209 + _t176*_t211 + _t434*_t905 + _t434*_t906 + _t907*_t908;
  const double _t910 = _t179*_t905 + _t179*_t906;
  const double _t911 = (0.1e1 / 0.2e1)*_t910;
  const double _t912 = (0.1e1 / 0.2e1)*_t909;
  const double _t919 = _t176*_t461 + _t182*_t279;
  const double _t920 = _t158*_t674;
  const double _t921 = _t121*_t447;
  const double _t922 = _t1*_t921 - _t133*_t867 + _t165*_t677;
  const double _t923 = (0.1e1 / 0.2e1)*_t922;
  const double _t924 = _t133*_t851;
  const double _t926 = _hc4[39]*_t925;
  const double _t927 = _t1*_t926 - _t133*_t853 + _t165*_t658 + _t863 - _t924;
  const double _t929 = _hc6[6]*_t928;
  const double _t930 = _t159*_t677 + _t192*_t447 - _t674*_t866;
  const double _t931 = _hc1[0]*_t930 + _t135*_t416 + _t166*_t302 + _t84*_t929;
  const double _t932 = (0.1e1 / 0.2e1)*_t931;
  const double _t933 = _t174*_t430;
  const double _t934 = _t464*params->omega[5];
  const double _t935 = _t464*params->omega[6];
  const double _t936 = _t464*params->omega[7];
  const double _t938 = _hc8[6]*_t937;
  const double _t940 = _hc8[6]*_t939;
  const double _t941 = _hc8[10]*_t132;
  const double _t942 = _t179*_t941 - _t940;
  const double _t943 = -_t1*_t938 + _t75*_t942;
  const double _t944 = (0.1e1 / 0.2e1)*_t943;
  const double _t945 = _hc7[37]*_t467;
  const double _t946 = -_hc7[36]*_t939 + (0.1e1 / 0.2e1)*_hc7[56]*_t133*_t15*_t174 - _t945;
  const double _t947 = _hc7[36]*_t937;
  const double _t948 = _t1*_t947 + _t76*_t946 + _t863;
  const double _t949 = _hc8[6]*_t434;
  const double _t950 = _t143*_t175;
  const double _t951 = _t75*_t942;
  const double _t952 = 0.2e1*_t464;
  const double _t953 = _t176*_t298 - _t176*_t305 - _t192*_t949 + _t430*_t950 + _t78*_t952 + _t79*_t951;
  const double _t954 = (0.1e1 / 0.2e1)*_t953;
  const double _t955 = _t165*_t727 + _t165*_t728 + _t863;
  const double _t956 = _hc1[0]*_t159;
  const double _t957 = _t160*_t355 + _t160*_t357 + _t349*_t451 + _t356*_t447*_t740 + _t749*_t956;
  const double _t958 = _hc6[6]*_t349;
  const double _t959 = _t165*_t958;
  const double _t960 = _t165*_t749;
  const double _t961 = _t959 + _t960;
  const double _t962 = (0.1e1 / 0.2e1)*_t961;
  const double _t963 = (0.1e1 / 0.2e1)*_t957;
  const double _t978 = _hc7[2]*_t977;
  const double _t979 = _hc7[3]*_t467;
  const double _t980 = -_hc7[2]*_t939 + (0.1e1 / 0.2e1)*_hc7[37]*_t133*_t15*_t174 - _t979;
  const double _t983 = _hc7[1]*_t982 + _t133*_t946 + _t179*_t791 - _t290*_t980 - _t350*_t939 + _t863 + _t978;
  const double _t986 = _hc8[6]*_t985;
  const double _t987 = _t132*_t942;
  const double _t988 = _hc8[1]*_t984 - _t132*_t986 + _t175*_t809 + 0.2e1*_t987;
  const double _t989 = _hc2[0]*_t988 + _t140*_t464 + _t143*_t471 + _t180*_t366;
  const double _t990 = _hc8[1]*_t982 - _t132*_t940 + _t179*_t809 + _t987;
  const double _t991 = (0.1e1 / 0.2e1)*_t990;
  const double _t992 = (0.1e1 / 0.2e1)*_t989;
  const double _t995 = _t455*_t782;
  const double _t996 = _t455*_t783;
  const double _t997 = _t455*_t784;
  const double _t998 = _hc2[0]*_t894;
  const double _t999 = _hc6[1]*_t476;
  const double _t1002 = _t187*_t999;
  const double _t1004 = _t185*_t999;
  const double _t1006 = _t183*_t999;
  const double _t1008 = _hc1[0]*_t1007;
  const double _t1010 = _hc1[0]*_t1009;
  const double _t1012 = _t486*_t487;
  const double _t1015 = _t1014*_t80 - _t482*_t559;
  const double _t1016 = (0.1e1 / 0.2e1)*_t1015;
  const double _t1017 = -_hc4[39]*_t482 + (0.1e1 / 0.4e1)*_hc4[42]*_t487*_t488;
  const double _t1019 = (0.1e1 / 0.4e1)*_hc4[12]*_t1018 - _hc4[9]*_t482;
  const double _t1020 = -0.1e1 / 0.3e1*_t409*_t493 + (0.1e1 / 0.3e1)*_t490*_t70;
  const double _t1021 = _t1014*_t69 + _t1017*_t76 - _t1019*_t194 + _t1020 - _t407*_t487;
  const double _t1023 = -_t1022*_t559 + (0.2e1 / 0.3e1)*_t476*_t80;
  const double _t1024 = _hc1[0]*_t1023 + _t160*_t416 - _t483*_t84;
  const double _t1025 = (0.1e1 / 0.2e1)*_t1024;
  const double _t1026 = -_t410*_t493 + _t411*_t490;
  const double _t1027 = _t1026*_t28 + _t1026*_t29 + _t1026*_t33 + _t1026*_t37;
  const double _t1028 = _t1020*_t28 + _t1020*_t29 + _t1020*_t33 + _t1020*_t37;
  const double _t1029 = _hc9[25]*_t492;
  const double _t1030 = _t1029*_t493;
  const double _t1031 = -_t420*_t493 + _t490*_t71;
  const double _t1032 = _t1031*_t28 + _t1031*_t29 + _t1031*_t33 + _t1031*_t37;
  const double _t1033 = _t1030*params->omega[15];
  const double _t1034 = _t491*params->omega[15];
  const double _t1039 = _hc2[0]*_t1038;
  const double _t1040 = _hc8[1]*_t423;
  const double _t1041 = _t501*_t59;
  const double _t1042 = _t501*_t63;
  const double _t1043 = _t106*_t501;
  const double _t1045 = _t1044*_t508;
  const double _t1046 = _hc2[0]*_t1007;
  const double _t1047 = _hc2[0]*_t1009;
  const double _t1048 = _t430*_t500;
  const double _t1049 = (0.1e1 / 0.8e1)*_t1048;
  const double _t1050 = -_hc7[36]*_t504 + (0.1e1 / 0.4e1)*_hc7[37]*_t509*_t510;
  const double _t1051 = _t1020 + _t1050*_t76;
  const double _t1052 = _hc8[1]*_t1038;
  const double _t1053 = _hc8[1]*_hc8[6]*_t509*_t510*_t75 - _t1039*_t430 - _t1052*_t78;
  const double _t1054 = (0.1e1 / 0.2e1)*_t1053;
  const double _t1055 = _hc1[0]*_t1022;
  const double _t1056 = _hc6[1]*_t438;
  const double _t1057 = _t125*_t478;
  const double _t1058 = _t127*_t478;
  const double _t1059 = _t151*_t478;
  const double _t1060 = _t1018*_t486;
  const double _t1061 = _t477*_t674;
  const double _t1062 = (0.1e1 / 0.8e1)*_t1061;
  const double _t1063 = _t1017*_t133 + _t1020;
  const double _t1064 = _hc6[1]*_t1022;
  const double _t1065 = _hc6[1]*_hc6[6]*_t133*_t487*_t488 - _t1055*_t674 - _t1064*_t135;
  const double _t1066 = (0.1e1 / 0.2e1)*_t1065;
  const double _t1070 = _hc8[1]*_t499;
  const double _t1072 = _t1070*_t347;
  const double _t1073 = _t1070*_t346;
  const double _t1074 = _t1070*_t345;
  const double _t1076 = _t508*_t509;
  const double _t1078 = _t1077*_t137 - _t504*_t806;
  const double _t1079 = (0.1e1 / 0.2e1)*_t1078;
  const double _t1080 = -_hc7[2]*_t504 + (0.1e1 / 0.4e1)*_hc7[3]*_t509*_t510;
  const double _t1081 = _t1020 + _t1050*_t133 + _t1077*_t131 - _t1080*_t290 - _t468*_t509;
  const double _t1082 = -_t1038*_t806 + (0.2e1 / 0.3e1)*_t137*_t499;
  const double _t1083 = _hc2[0]*_t1082 - _t140*_t505 + _t176*_t471;
  const double _t1084 = (0.1e1 / 0.2e1)*_t1083;
  const double _t1088 = _hc6[1]*_t1087;
  const double _t1089 = (0.3e1 / 0.16e2)*_t1088;
  const double _t1092 = _hc6[1]*_t1091;
  const double _t1093 = _hc1[0]*_t1092;
  const double _t1096 = _t1095*_t486;
  const double _t1097 = _t1096*_t488;
  const double _t1099 = (0.3e1 / 0.8e1)*_t1097;
  const double _t1102 = _t1101*_t169;
  const double _t1104 = _t1029*_t1103;
  const double _t1105 = (0.3e1 / 0.8e1)*_t1102 - 0.3e1 / 0.8e1*_t1104;
  const double _t1106 = -_hc4[9]*_t1095*_t1100 + _t1019*_t165 + _t1090*_t489 + _t1105;
  const double _t1107 = (0.3e1 / 0.4e1)*_t1102;
  const double _t1108 = (0.3e1 / 0.4e1)*_t1104;
  const double _t1109 = _t1107 - _t1108;
  const double _t1110 = _t1109*_t28 + _t1109*_t29 + _t1109*_t33 + _t1109*_t37;
  const double _t1111 = _t1105*_t28 + _t1105*_t29 + _t1105*_t33 + _t1105*_t37;
  const double _t1112 = (0.3e1 / 0.2e1)*_t1102;
  const double _t1113 = (0.3e1 / 0.2e1)*_t1104;
  const double _t1114 = _t1112 - _t1113;
  const double _t1115 = 0.3e1*_t1102;
  const double _t1116 = 0.3e1*_t1104;
  const double _t1119 = _hc8[1]*_t1118;
  const double _t1120 = (0.3e1 / 0.16e2)*_t1119;
  const double _t1123 = _hc8[1]*_t1122;
  const double _t1124 = _hc2[0]*_t1123;
  const double _t1126 = _t1125*_t508;
  const double _t1127 = _t1126*_t510;
  const double _t1128 = (0.3e1 / 0.8e1)*_t1127;
  const double _t1130 = -_hc7[2]*_t1125*_t1129 + _t1080*_t179 + _t1105 + _t1121*_t511;
  const double _t1141 = _hc4[39]*_t534;
  const double _t1142 = _hc4[42]*_t200;
  const double _t1143 = _hc4[58]*_t193;
  const double _t1144 = _hc4[44]*_t194;
  const double _t1145 = _hc4[60]*_t76 - _t1144;
  const double _t1146 = _hc4[60]*_t194;
  const double _t1147 = _hc4[67]*_t76 - _t1146;
  const double _t1148 = _t1142 + _t1143 - _t1145*_t194 + _t1147*_t76;
  const double _t1149 = _hc4[58]*_t200;
  const double _t1150 = _hc4[67]*_t194;
  const double _t1154 = _hc4[42]*_t193;
  const double _t1158 = (0.6832e4 / 0.81e2)*_hc9[25]*_t6/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.3640e4 / 0.81e2)*_t203/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1159 = _hc3[35]*_t1140 + _hc4[5]*_t1157 + _t1151*_t530 + _t1152*_t196 - _t1153*_t197 + _t1155*_t537 + _t1158 - _t194*(_hc4[39]*_t524 - _hc4[9]*_t534 + _t1148*_t76 - _t194*(_hc4[12]*_t200 + _t1145*_t76 + _t1154 - _t194*(-_hc4[14]*_t194 + _hc4[44]*_t76)) + _t214*_t536 + _t527*_t531) + _t76*(_hc3[55]*_t524 - _t1141 - _t1148*_t194 + _t214*_t527 + _t529*_t531 + _t76*(_hc3[65]*_t193 - _t1147*_t194 + _t1149 + _t76*(_hc3[69]*_t76 - _t1150)));
  const double _t1160 = -_hc2[5]*_t1140;
  const double _t1162 = _hc2[14]*_t1161;
  const double _t1164 = _hc2[9]*_t1163;
  const double _t1167 = _t1166*_t551;
  const double _t1169 = _hc2[9]*_t1168;
  const double _t1172 = _hc2[12]*_t210;
  const double _t1173 = _t1171*_t1172;
  const double _t1174 = _t1172*_t550;
  const double _t1175 = _t1172*_t208;
  const double _t1176 = _t211*_t548;
  const double _t1177 = _hc1[5]*_t1140;
  const double _t1178 = _hc6[6]*_t524;
  const double _t1179 = _hc6[10]*_t193;
  const double _t1180 = _hc6[13]*_t561 + _t1179;
  const double _t1181 = _t1178 + 0.2e1*_t1179*_t76 + _t1180*_t76;
  const double _t1182 = _hc6[6]*_t534;
  const double _t1183 = _hc1[9]*_t524;
  const double _t1184 = _hc6[10]*_t200;
  const double _t1185 = _hc1[12]*_t193;
  const double _t1186 = _hc6[13]*_t194;
  const double _t1187 = _hc1[14]*_t76;
  const double _t1188 = _t76*(-_t1180*_t194 - _t1182 + _t1183 + _t214*_t566 + _t531*_t569 + _t76*(_t1184 + _t1185 - _t1186*_t76 + _t76*(-_t1186 + _t1187)));
  const double _t1189 = _hc1[0]*((0.7280e4 / 0.81e2)*_hc6[1]*_t1156 + 0.2e1*_t1177 - _t1181*_t217 + 0.2e1*_t1188 + 0.6e1*_t193*_t570 + (0.56e2 / 0.3e1)*_t199*_t563 + 0.6e1*_t222*_t524 - 0.560e3 / 0.9e1*_t533*_t559) + _hc2[12]*_t1161*_t735 + 0.6e1*((_hc2[9]) * (_hc2[9]))*_t1161 + _t1160*_t79 + _t1162*_t79 + _t1163*_t213 + _t1164*_t79 + _t1165*_t664 + _t1165*_t665 + _t1166*_t554 + _t1167*_t79 + _t1168*_t213 + _t1169*_t79 + _t1171*_t1176 + _t1173*_t79 + _t1174*_t79 + _t1175*_t79 + _t1176*_t550 + 0.6e1*_t209*_t211 + 0.3e1*_t224*_t227 + 0.3e1*_t572*_t88 + _t574*_t84;
  const double _t1190 = _hc6[1]*_t1157 + _t1151*_t570 + _t1152*_t222 - _t1153*_t559 + _t1155*_t563 + _t1160 + _t1162 + _t1164 + _t1167 + _t1169 + _t1173 + _t1174 + _t1175 + _t1177 - _t1181*_t194 + _t1188 + 0.2e1*_t523*_t551;
  const double _t1191 = (0.1e1 / 0.2e1)*_t1190;
  const double _t1192 = (0.1e1 / 0.2e1)*_t1189;
  const double _t1194 = _t575*params->omega[5];
  const double _t1206 = (0.9e1 / 0.16e2)*_t237;
  const double _t1208 = _t575*params->omega[6];
  const double _t1210 = _t575*params->omega[7];
  const double _t1213 = (0.20e2 / 0.81e2)*_t94;
  const double _t1216 = (0.40e2 / 0.81e2)*_t102;
  const double _t1218 = (0.385e3 / 0.1296e4)*_t253;
  const double _t1253 = _hc4[67]*_t133*_t76;
  const double _t1254 = _hc4[58]*_t192 - _t1146*_t133 + _t1253;
  const double _t1255 = _hc3[69]*_t133 - _hc7[66]*_t290;
  const double _t1257 = _hc4[39]*_t655;
  const double _t1258 = _t1143*_t133;
  const double _t1259 = _hc4[60]*_t133*_t76;
  const double _t1260 = _hc3[35]*_t1252 - _t1141*_t133 + _t1158 + _t1256*_t196 + _t192*_t530 - _t194*(_t1142*_t133 + _t1254*_t76 + _t1257 + _t1258 + _t192*_t527 - _t194*(_hc4[42]*_t192 - _t1144*_t133 + _t1259)) + _t214*_t659 + _t291*_t524 + _t531*_t657 + _t76*(_hc3[55]*_t655 + _t1149*_t133 - _t1254*_t194 + _t192*_t529 + _t193*_t656 + _t76*(_hc3[65]*_t192 - _t1150*_t133 + _t1255*_t76));
  const double _t1261 = -_hc2[5]*_t1252;
  const double _t1262 = _hc2[0]*_hc2[9];
  const double _t1263 = _t1262*_t293;
  const double _t1264 = _t212*_t293;
  const double _t1266 = _hc2[0]*_t1265;
  const double _t1267 = _hc2[5]*_t736;
  const double _t1268 = _t551*_t654;
  const double _t1270 = _t1269*_t551;
  const double _t1271 = _t297*_t523;
  const double _t1272 = _hc8[13]*_t290;
  const double _t1273 = _hc2[14]*_t132 - _t1272;
  const double _t1274 = _t1273*_t546;
  const double _t1275 = _t668*_t75;
  const double _t1276 = _t1275*_t550;
  const double _t1277 = _t1275*_t208;
  const double _t1278 = 0.2e1*_t78;
  const double _t1279 = _t1278*_t670;
  const double _t1280 = 0.2e1*_t306;
  const double _t1281 = _hc1[5]*_t1252;
  const double _t1282 = _t1183*_t133;
  const double _t1283 = _hc6[6]*_t655;
  const double _t1284 = _t1179*_t133;
  const double _t1285 = _hc6[13]*_t676;
  const double _t1286 = _hc6[10]*_t192 + _t1285;
  const double _t1287 = _t1283 + _t1284 + _t1286*_t76 + _t192*_t566;
  const double _t1288 = _hc1[9]*_t655;
  const double _t1289 = _t76*(_t1184*_t133 + _t1185*_t133 - _t1286*_t194 + _t1288 + _t192*_t569 + _t76*(_hc1[12]*_t192 - _t1186*_t133 + _t1187*_t133));
  const double _t1290 = _hc1[0]*(0.2e1*_t1281 + 0.2e1*_t1282 - _t1287*_t217 + 0.2e1*_t1289 + 0.4e1*_t222*_t655 + _t293*_t570 - _t556*_t674 + _t558*_t678 + _t560*_t681) - _t1172*_t1266 + _t1261*_t79 - _t1263*_t208 - _t1263*_t550 - _t1264*_t208 - _t1264*_t550 - 0.36e2*_t1267*_t211 + _t1268*_t79 + _t1269*_t554 + _t1270*_t79 + _t1271*_t79 + _t1274*_t79 + _t1276*_t79 + _t1277*_t79 + _t1279*_t208 + _t1279*_t550 + _t1280*_t224 + _t135*_t572 + _t227*_t302 + 0.6e1*_t297*_t549 + _t299*_t545 + _t299*_t547 + _t299*_t552 + _t299*_t553 + _t546*_t548*_t668 + _t554*_t654 + _t555*_t683 + _t686*_t84;
  const double _t1291 = _hc2[9]*_t192;
  const double _t1292 = -_t1170*_t1172 - _t1182*_t133 + _t1256*_t222 + _t1261 + _t1268 + _t1270 + _t1271 + _t1274 + _t1276 + _t1277 + _t1281 + _t1282 - _t1287*_t194 + _t1289 - _t1291*_t208 - _t1291*_t550 + _t192*_t570 + _t214*_t678 + _t531*_t681;
  const double _t1293 = (0.1e1 / 0.2e1)*_t1292;
  const double _t1294 = (0.1e1 / 0.2e1)*_t1290;
  const double _t1302 = _t687*params->omega[6];
  const double _t1305 = _t292*params->omega[12];
  const double _t1306 = _t687*params->omega[5];
  const double _t1309 = _t687*params->omega[7];
  const double _t1330 = _t112*_t342*_t630 + _t1250 + 0.21e2*_t1324 + 0.21e2*_t1325 + 0.27e2*_t1326 + 0.27e2*_t1327 + 0.30e2*_t1328 + 0.30e2*_t1329 + _t154*_t276*_t630 + _t292*_t513 + 0.3e1*_t304;
  const double _t1331 = _hc4[58]*_t349;
  const double _t1332 = _hc4[67]*_t356;
  const double _t1333 = _t1331 + _t1332;
  const double _t1334 = -_hc7[57]*_t290 + _hc7[66]*_t133;
  const double _t1335 = _hc3[65]*_t349 + _hc7[56]*_t353 + _t1255*_t133 - _t1334*_t290;
  const double _t1336 = _hc4[42]*_t349;
  const double _t1337 = _hc4[60]*_t356;
  const double _t1338 = _hc3[35]*_t1139 + _t1158;
  const double _t1339 = -_t122*_t196 + _t1338 + _t193*_t731 - _t194*(-_hc4[39]*_t122 - _hc4[39]*_t522 + 0.4e1*_hc4[58]*_t1*_t121*_t133 + _t1333*_t76 - _t194*(_t1336 + _t1337)) - _t196*_t522 + _t200*_t729 + _t293*_t657 + _t655*_t787 + _t76*(-_hc3[55]*_t122 - _hc3[55]*_t522 + 0.4e1*_t1*_t121*_t656 - _t1333*_t194 + _t1335*_t76);
  const double _t1341 = -_t1340*_t294;
  const double _t1345 = 0.2e1*_t297;
  const double _t1346 = _t208*_t746;
  const double _t1347 = _hc2[12]*_t361 + _hc8[10]*_t353 - _t1272*_t132 + _t1273*_t132;
  const double _t1348 = _t1347*_t210;
  const double _t1350 = _hc1[9]*_t739;
  const double _t1352 = _hc1[5]*_t1340;
  const double _t1353 = _t1288*_t133;
  const double _t1354 = _t349*_t565;
  const double _t1355 = _hc1[12]*_t356;
  const double _t1356 = _t1349*_t1355;
  const double _t1357 = _hc6[6]*_t122;
  const double _t1358 = _hc6[10]*_t133*_t293 + _hc6[13]*_t759 - _hc6[6]*_t522 - _t1357 + _t349*_t566;
  const double _t1359 = _t76*(0.4e1*_hc1[12]*_t1*_t121*_t133 + _hc1[12]*_t349*_t76 + _hc1[14]*_t356*_t739 - _hc1[9]*_t122 - _hc1[9]*_t522 - _t1186*_t356 - _t349*_t567);
  const double _t1360 = _hc1[0]*(_t1352 + 0.4e1*_t1353 + 0.2e1*_t1354 + 0.2e1*_t1356 - _t1358*_t217 + 0.2e1*_t1359 + _t214*_t749 + _t214*_t958 - _t222*_t259 - _t222*_t733 + _t663*_t681) - _hc2[0]*_t1275*_t1344 + _t1262*_t1342 + _t1280*_t302 + _t1341 + _t1342*_t212 + _t1343*_t664 + _t1343*_t665 - _t1344*_t670*_t78 + _t1345*_t671 + _t1346*_t79 + _t1348*_t79 + _t209*_t748 + _t211*_t748 + _t224*_t355 + _t357*(_t1349*_t740 + _t1351*(_t1350 + _t220) + _t215 - _t218*_t739) - 0.16e2*_t551*_t737 + 0.4e1*_t654*_t734 + _t661*_t742 + _t662*_t664 + _t662*_t665 + _t666*_t742 + _t669*_t742 + _t683*_t743 + _t750*_t88 + _t84*(_hc1[12]*_t356*_t739 + 0.4e1*_hc1[9]*_t1*_t121*_t133 + _hc1[9]*_t349*_t76 - _t752 - _t754 - _t756 - _t757) + _t907*(-_t363*_t941 + 0.2e1*_t744 + 0.2e1*_t745 + _t814);
  const double _t1361 = _hc1[5]*_t1139 - _hc2[5]*_t1139;
  const double _t1362 = 0.8e1*_hc2[9]*_t1248 + _t1184*_t356 - _t122*_t222 - _t1275*_t663 + _t1345*_t654 + _t1346 + _t1348 + 0.2e1*_t1353 + _t1354 + _t1356 - _t1358*_t194 + _t1359 + _t1361 - _t222*_t522 + _t259*_t551 + _t293*_t681 + _t349*_t564 + _t551*_t733;
  const double _t1363 = (0.1e1 / 0.2e1)*_t1362;
  const double _t1364 = (0.1e1 / 0.2e1)*_t1360;
  const double _t1368 = _t761*params->omega[5];
  const double _t1369 = _t761*params->omega[6];
  const double _t1372 = _t761*params->omega[7];
  const double _t1389 = _hc7[56]*_t349;
  const double _t1390 = -_hc7[38]*_t290 + _hc7[57]*_t133;
  const double _t1391 = _hc7[37]*_t353 + _t133*_t1334 + _t1389 - _t1390*_t290;
  const double _t1392 = _hc3[55]*_t786 - _hc7[36]*_t790 + _t133*_t1335 + _t1388*_t656 - _t1391*_t290 + _t360*_t730;
  const double _t1394 = _hc4[39]*_t786;
  const double _t1395 = _t133*_t1331;
  const double _t1396 = _hc3[35]*_t713 + _t1170*_t731 + _t1338 + _t1392*_t76 - _t1393*_t291 - _t194*(_t133*_t1333 + _t1394 + 0.2e1*_t1395) - _t257*_t291;
  const double _t1397 = _hc2[5]*_t648;
  const double _t1401 = _hc8[10]*_t361;
  const double _t1402 = _hc8[13]*_t808 + _t1401;
  const double _t1403 = _hc2[9]*_t785 - _hc8[6]*_t790 + _t132*_t1347 + _t1400*_t668 - _t1402*_t290 + _t360*_t941;
  const double _t1404 = _t1403*_t75;
  const double _t1405 = _hc6[13]*_t796;
  const double _t1406 = _hc1[9]*_t349;
  const double _t1407 = _t221*_t786;
  const double _t1408 = _hc1[14]*_t796;
  const double _t1409 = _hc6[10]*_t133;
  const double _t1410 = _t1409*_t217;
  const double _t1411 = _t680*_t802;
  const double _t1412 = _hc1[0]*(_hc1[5]*_t630 + _t1265*_t1355 + _t1265*_t1406 + _t1351*_t1408 + _t1352 + _t1388*_t680 - _t1398*_t758 - _t1405*_t217 + 0.2e1*_t1407 - _t1410*_t349 - _t1410*_t802 + 0.2e1*_t1411 - _t218*_t786 - _t648*_t758) + _hc2[5]*_t1398*_t143 - _t1*_t1397*_t369 - _t1266*_t746 + _t1278*_t815 + _t1341 + 0.3e1*_t135*_t750 + _t1397*_t143 + _t1398*_t734 + _t1404*_t79 + 0.6e1*_t143*_t747 - _t294*_t630 - 0.24e2*_t297*_t737 + 0.6e1*_t298*_t369 + 0.3e1*_t302*_t355 + 0.3e1*_t357*(0.2e1*_t1350*_t1399 - _t1399*_t218 + _t300) + _t648*_t734 + _t741*_t797 + _t795*_t84 + _t800*_t84 + _t803*_t84;
  const double _t1413 = _hc1[5]*_t713 - _hc2[5]*_t713 + _t1170*_t1355 + _t1170*_t1406 - _t1170*_t746 - _t1186*_t796 + _t1361 + _t1393*_t297 - _t1393*_t758 + _t1404 + _t1407 + _t1408*_t739 + _t1411 - _t219*_t786 + _t257*_t297 - _t257*_t758 - _t349*_t679 + _t349*_t680 - _t679*_t802;
  const double _t1414 = (0.1e1 / 0.2e1)*_t1413;
  const double _t1415 = (0.1e1 / 0.2e1)*_t1412;
  const double _t1420 = _t816*params->omega[5];
  const double _t1422 = _t816*params->omega[6];
  const double _t1425 = _t816*params->omega[7];
  const double _t1442 = _hc7[37]*_t349;
  const double _t1446 = _hc3[35]*_t1440 + _hc7[1]*_t1445 + _t1158 + _t133*_t1392 - _t1441*_t350 + _t1443*_t793 - _t290*(-_hc7[2]*_t790 + _hc7[36]*_t786 + _t133*_t1391 + _t1388*_t730 - _t290*(_hc7[3]*_t353 + _t133*_t1390 + _t1442 - _t290*(_hc7[38]*_t133 - _hc7[4]*_t290)) + _t360*_t792) + 0.3e1*_t291*_t786 + 0.3e1*_t349*_t731;
  const double _t1447 = _hc1[5]*_t1440;
  const double _t1449 = _hc1[14]*_t1448;
  const double _t1451 = _hc1[9]*_t1450;
  const double _t1453 = _t1452*_t758;
  const double _t1457 = _t1355*_t1456;
  const double _t1459 = _t1355*_t1458;
  const double _t1461 = _t1355*_t1460;
  const double _t1462 = _t357*_t798;
  const double _t1463 = -_hc2[5]*_t1440;
  const double _t1464 = _t297*_t785;
  const double _t1465 = _t361*_t746;
  const double _t1466 = _hc8[6]*_t785;
  const double _t1467 = 0.2e1*_t132*_t1401 + _t132*_t1402 + _t1466;
  const double _t1468 = _t132*_t1403;
  const double _t1469 = _hc1[0]*_hc1[9]*_t1388*_t802 + _hc1[0]*_t1454*_t758 + 0.8e1*_hc1[12]*_hc1[5]*_t1448 + 0.6e1*((_hc1[9]) * (_hc1[9]))*_t1448 + _hc2[0]*((0.7280e4 / 0.81e2)*_hc8[1]*_t1444 + 0.2e1*_t1463 + 0.6e1*_t1464 + 0.6e1*_t1465 - _t1467*_t363 + 0.2e1*_t1468 + (0.56e2 / 0.3e1)*_t352*_t810 - 0.560e3 / 0.9e1*_t789*_t806) + _t133*_t1454*_t358 + _t136*_t1447 + _t136*_t1449 + _t136*_t1451 + _t136*_t1453 + _t136*_t1457 + _t136*_t1459 + _t136*_t1461 + _t140*_t815 + 0.3e1*_t143*_t812 + _t1450*_t359 + _t1452*_t804 + _t1455*_t359 + _t1456*_t1462 + _t1458*_t1462 + _t1460*_t1462 + 0.3e1*_t366*_t369;
  const double _t1470 = _hc1[9]*_t1455 + _hc8[1]*_t1445 - _t1441*_t806 + _t1443*_t810 + _t1447 + _t1449 + _t1451 + _t1453 + _t1457 + _t1459 + _t1461 + _t1463 + 0.3e1*_t1464 + 0.3e1*_t1465 - _t1467*_t290 + _t1468 + 0.2e1*_t758*_t786;
  const double _t1471 = (0.1e1 / 0.2e1)*_t1470;
  const double _t1472 = (0.1e1 / 0.2e1)*_t1469;
  const double _t1486 = _t1136*_t385;
  const double _t1488 = _t385*_t488;
  const double _t1490 = _t1132*_t385;
  const double _t1492 = _hc1[0]*_t1491;
  const double _t1507 = _hc6[6]*_t860;
  const double _t1508 = _hc6[10]*_t852;
  const double _t1509 = _t76*(_t1179*_t165 + _t1507 - _t566*_t852 + _t76*((0.1e1 / 0.2e1)*_hc6[13]*_t11*_t158*_t76 - _t1508));
  const double _t1510 = -_hc6[1]*_t1506 + _t1178*_t165 + _t1509 + _t531*_t868 + _t559*_t865 - _t563*_t852;
  const double _t1511 = (0.1e1 / 0.2e1)*_t1510;
  const double _t1512 = _hc4[42]*_t855;
  const double _t1513 = _hc4[39]*_t860;
  const double _t1514 = _hc4[44]*_t406;
  const double _t1515 = _hc4[42]*_t852;
  const double _t1516 = (0.1e1 / 0.2e1)*_hc4[60]*_t11*_t158*_t76 - _t1514 - _t1515;
  const double _t1517 = _hc4[60]*_t406;
  const double _t1518 = _hc4[58]*_t852;
  const double _t1519 = (0.476e3 / 0.27e2)*_t541;
  const double _t1520 = (0.140e3 / 0.27e2)*_t538*_t861;
  const double _t1521 = _t1519 + _t1520;
  const double _t1522 = (0.1e1 / 0.2e1)*_hc4[39]*_t11*_t158*_t524 - _hc4[5]*_t1506 - 0.140e3 / 0.27e2*_hc4[9]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t1521 + (0.28e2 / 0.9e1)*_t158*_t197*_t198 + 0.2e1*_t193*_t854 - _t194*(_hc4[12]*_t855 + _hc4[9]*_t860 + _t1154*_t165 + _t1516*_t76 - _t194*(-_hc4[12]*_t852 - _hc4[14]*_t406 + (0.1e1 / 0.2e1)*_hc4[44]*_t11*_t158*_t76) - _t536*_t852) + (0.56e2 / 0.9e1)*_t198*_t858*_t9 - _t537*_t852 + _t76*(_t1143*_t165 + _t1512 + _t1513 - _t1516*_t194 - _t527*_t852 + _t76*((0.1e1 / 0.2e1)*_hc4[67]*_t11*_t158*_t76 - _t1517 - _t1518));
  const double _t1523 = 0.2e1*_t403;
  const double _t1524 = _hc1[0]*(-0.280e3 / 0.27e2*_hc6[1]*_t1505 + _t1178*_t159 + 0.2e1*_t1509 + (0.56e2 / 0.9e1)*_t559*_t859 + _t560*_t868 - _t563*_t866) + _t1523*_t224 + _t166*_t572 + _t227*_t416 + _t555*_t870 + _t84*_t872;
  const double _t1525 = (0.1e1 / 0.2e1)*_t1524;
  const double _t1526 = -_t539*_t861 - 0.952e3 / 0.27e2*_t541;
  const double _t1527 = _t1526*_t28 + _t1526*_t29 + _t1526*_t33 + _t1526*_t37;
  const double _t1528 = _t1527 + _t421*_t513;
  const double _t1532 = _hc8[6]*_t523;
  const double _t1533 = _hc8[13]*_t546;
  const double _t1534 = _hc8[10]*_t75;
  const double _t1535 = _t1534*_t179;
  const double _t1536 = _t1532*_t179 + _t1533*_t179 + _t1535*_t208 + _t1535*_t550;
  const double _t1537 = (0.1e1 / 0.2e1)*_t1536;
  const double _t1538 = _hc7[56]*_t76;
  const double _t1539 = -_t1519 - _t1520;
  const double _t1540 = _t1538*_t175*_t193 + _t1539 + _t524*_t902 + _t76*(_hc7[66]*_t179*_t561 + _t193*_t903);
  const double _t1542 = 0.3e1*_t908;
  const double _t1543 = _t1534*_t434;
  const double _t1544 = _hc2[5]*_hc8[10]*_t1541*_t546 + _t1278*_t175*_t905 + _t1278*_t550*_t908 + _t1532*_t434 + _t1533*_t434 + _t1542*_t549 + _t1543*_t208 + _t1543*_t550 + _t176*_t545 + _t176*_t547 + _t176*_t552 + _t176*_t553;
  const double _t1545 = (0.1e1 / 0.2e1)*_t1544;
  const double _t1550 = _t76*(_hc6[10]*_t1549 + _t1285*_t165 - _t133*_t1508);
  const double _t1551 = _t1283*_t165 + _t1284*_t165 + _t133*_t1507 + _t1550 + _t192*_t868 - _t678*_t852;
  const double _t1552 = (0.1e1 / 0.2e1)*_t1551;
  const double _t1553 = _t1257*_t165 + _t1258*_t165 + _t133*_t1512 + _t133*_t1513 + _t1539 + _t192*_t854 - _t194*(_hc4[42]*_t1549 + _t1259*_t165 - _t133*_t1514 - _t133*_t1515) - _t659*_t852 + _t76*(_hc4[58]*_t1549 + _t1253*_t165 - _t133*_t1517 - _t133*_t1518);
  const double _t1554 = _hc1[0]*(_t1283*_t159 + _t1284*_t159 + 0.2e1*_t1550 + _t293*_t868 + _t674*_t865 - _t678*_t866) + _t135*_t870 + _t166*_t683 + _t224*_t929 + _t302*_t403 + _t306*_t416 + _t84*_t922 + _t88*_t930;
  const double _t1555 = (0.1e1 / 0.2e1)*_t1554;
  const double _t1556 = _t1527 + _t279*_t421;
  const double _t1557 = _hc8[6]*_t654;
  const double _t1558 = _t208*_t942;
  const double _t1559 = _hc8[10]*_t939;
  const double _t1560 = (0.1e1 / 0.2e1)*_hc8[13]*_t132*_t15*_t174 - _t1559;
  const double _t1561 = _t1560*_t210;
  const double _t1562 = -_t1534*_t175*_t192 + _t1557*_t179 + _t1558 + _t1561;
  const double _t1563 = (0.1e1 / 0.2e1)*_t1562;
  const double _t1565 = -_hc7[56]*_t939 - _hc7[57]*_t467 + (0.1e1 / 0.2e1)*_hc7[66]*_t133*_t15*_t174;
  const double _t1566 = _t1538*_t1564 + _t1539 + _t193*_t946 + _t655*_t902 + _t76*(_hc7[56]*_t1564 + _t1565*_t76);
  const double _t1567 = -_t1543*_t293 + _t1557*_t434 + _t1558*_t79 + _t1561*_t79 + _t176*_t661 + _t176*_t666 + _t176*_t669 - _t176*_t685 + _t209*_t952 + _t211*_t952 - _t663*_t78*_t908 + _t671*_t908 + _t905*_t950 + _t906*_t950 + _t907*(_hc8[10]*_t132*_t175 - _t986);
  const double _t1568 = (0.1e1 / 0.2e1)*_t1567;
  const double _t1573 = 0.2e1*_hc6[10]*_t1*_t11*_t121*_t133*_t158 + (0.1e1 / 0.2e1)*_hc6[10]*_t11*_t158*_t349*_t76 + (0.1e1 / 0.2e1)*_hc6[13]*_t11*_t158*_t356*_t739 - _t1508*_t356 - _t1572*_t447 - _t349*_t867 - _t921;
  const double _t1574 = (0.1e1 / 0.2e1)*_t1573;
  const double _t1575 = _t1331*_t165 + _t1332*_t165;
  const double _t1576 = -_hc4[39]*_t1572*_t159 + 0.2e1*_hc4[58]*_t1*_t11*_t121*_t133*_t158 - _t1521 + _t1575*_t76 - _t194*(_t1336*_t165 + _t1337*_t165) - _t729*_t852 - _t926;
  const double _t1577 = _hc1[0]*(0.4e1*_hc6[10]*_t1*_t11*_t121*_t133*_t158 + _hc6[10]*_t11*_t158*_t349*_t76 + _hc6[13]*_t11*_t158*_t356*_t739 - _t1357*_t159 - _t447*_t522 - _t749*_t866 - _t866*_t958) + _t166*_t750 + _t302*_t448 + _t355*_t416 + _t357*(_hc6[6]*_t11*_t158*_t739 - _t415) + _t741*_t960 + _t743*_t930 + _t84*_t959;
  const double _t1578 = (0.1e1 / 0.2e1)*_t1577;
  const double _t1579 = _hc8[6]*_t982 - _t132*_t1559 + _t132*_t1560 + _t1401*_t179;
  const double _t1580 = _t1579*_t75;
  const double _t1581 = _t1542*_t521 + _t1580 - _t293*_t942 + _t938;
  const double _t1582 = (0.1e1 / 0.2e1)*_t1581;
  const double _t1583 = -_hc7[37]*_t939 - _hc7[38]*_t467 + (0.1e1 / 0.2e1)*_hc7[57]*_t133*_t15*_t174;
  const double _t1584 = _hc7[36]*_t982 + _hc7[37]*_t977 + _t133*_t1565 + _t1389*_t179 - _t1583*_t290 - _t730*_t939;
  const double _t1585 = -_hc7[36]*_t1541*_t521 + 0.4e1*_t1*_t121*_t946 - _t1521 + _t1584*_t76 - _t947;
  const double _t1586 = -_hc2[0]*_t663*_t942 - _hc8[6]*_t293*_t950 + _t122*_t949 + _t1278*_t990 + _t1580*_t79 + _t176*_t747 + _t176*_t753 + _t176*_t755 - _t176*_t760 + 0.4e1*_t298*_t464 + _t369*_t431 - _t464*_t735*_t736 + _t522*_t949 + _t742*_t951;
  const double _t1587 = (0.1e1 / 0.2e1)*_t1586;
  const double _t1598 = _hc6[10]*_t928;
  const double _t1599 = _hc6[6]*_t165*_t786 + _t1405*_t165 + _t1598*_t349 + _t1598*_t802;
  const double _t1600 = (0.1e1 / 0.2e1)*_t1599;
  const double _t1601 = _t133*_t1575 + _t1394*_t165 + _t1395*_t159 + _t1539;
  const double _t1602 = _t1409*_t956;
  const double _t1603 = 0.3e1*_hc1[5]*_hc6[10]*_t159*_t796 + _t135*_t1388*_t447 + _t1405*_t956 + _t160*_t795 + _t160*_t797 + _t160*_t800 + _t160*_t803 + _t1602*_t349 + _t1602*_t802 + _t447*_t743*_t802 + 0.3e1*_t447*_t799 + _t451*_t786;
  const double _t1604 = (0.1e1 / 0.2e1)*_t1603;
  const double _t1606 = _t1439*_t455;
  const double _t1607 = _t455*_t510;
  const double _t1608 = _t1438*_t455;
  const double _t1609 = _hc2[0]*_t1491;
  const double _t1612 = _t132*_t1579;
  const double _t1613 = -_hc8[1]*_t1611 + _t1400*_t942 + _t1466*_t179 + _t1612 + _t806*_t984 - _t810*_t939;
  const double _t1614 = (0.1e1 / 0.2e1)*_t1613;
  const double _t1615 = -_hc7[1]*_t1611 - 0.140e3 / 0.27e2*_hc7[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.2e1)*_hc7[36]*_t15*_t174*_t786 + (0.56e2 / 0.9e1)*_t13*_t351*_t980 + _t133*_t1584 - _t1521 + (0.28e2 / 0.9e1)*_t174*_t350*_t351 - _t290*(_hc7[2]*_t982 + _hc7[3]*_t977 + _t133*_t1583 + _t1442*_t179 - _t290*(-_hc7[3]*_t939 + (0.1e1 / 0.2e1)*_hc7[38]*_t133*_t15*_t174 - _hc7[4]*_t467) - _t792*_t939) + 0.2e1*_t349*_t946 - _t793*_t939;
  const double _t1616 = _hc2[0]*(-0.280e3 / 0.27e2*_hc8[1]*_t1610 + _t1466*_t175 + 0.2e1*_t1612 + 0.4e1*_t361*_t942 + (0.56e2 / 0.9e1)*_t806*_t981 - _t810*_t985) + _t140*_t990 + _t180*_t812 + _t299*_t988 + _t366*_t952 + _t369*_t471;
  const double _t1617 = (0.1e1 / 0.2e1)*_t1616;
  const double _t1619 = _hc4[39]*_t1618;
  const double _t1620 = -_hc4[42]*_t482 + (0.1e1 / 0.4e1)*_hc4[44]*_t487*_t488;
  const double _t1621 = _t1620*_t194;
  const double _t1622 = -_hc4[58]*_t482 + (0.1e1 / 0.4e1)*_hc4[60]*_t487*_t488;
  const double _t1623 = _t1622*_t76;
  const double _t1626 = -_hc4[12]*_t482 + (0.1e1 / 0.4e1)*_hc4[14]*_t487*_t488;
  const double _t1627 = _hc5[15]*_t490;
  const double _t1628 = (0.7e1 / 0.9e1)*_t1627*_t204;
  const double _t1629 = -_t1628 + (0.7e1 / 0.9e1)*_t202*_t493;
  const double _t1630 = -_hc4[5]*_t1625 + _t1017*_t193 + _t1019*_t200 + _t1618*_t197 + _t1629 - _t194*((0.1e1 / 0.3e1)*_hc4[9]*_t476*_t68 + _t1620*_t76 - _t1626*_t194 - _t487*_t857) + _t487*_t856 + _t76*(_t1619 - _t1621 + _t1623 - _t487*_t851) - _t858*_t866;
  const double _t1631 = (0.1e1 / 0.3e1)*_hc6[6]*_t476*_t68 - _t482*_t566;
  const double _t1632 = _hc1[0]*(-0.14e2 / 0.9e1*_hc6[1]*_t1624 + (0.2e1 / 0.3e1)*_hc6[6]*_t476*_t68*_t76 - _t1022*_t562 + 0.2e1*_t1631*_t76) + _t1015*_t84 + _t1023*_t88 + _t1523*_t416 + _t160*_t870 - _t224*_t483;
  const double _t1633 = -_hc6[1]*_t1625 + (0.1e1 / 0.3e1)*_hc6[6]*_t476*_t68*_t76 + _t1631*_t76 - _t482*_t562;
  const double _t1634 = (0.1e1 / 0.2e1)*_t1633;
  const double _t1635 = (0.1e1 / 0.2e1)*_t1632;
  const double _t1637 = _t519*_t999;
  const double _t1639 = _t517*_t999;
  const double _t1640 = _t514*_t999;
  const double _t1644 = _hc1[0]*_t1643;
  const double _t1645 = _hc1[0]*_t1642;
  const double _t1646 = _t1013*_t1060 - _t1064*_t395 + _t279*_t495;
  const double _t1647 = (0.14e2 / 0.9e1)*_hc9[25]*_t201*_t493 - _t1627*_t862;
  const double _t1648 = _t1647*_t28 + _t1647*_t29 + _t1647*_t33 + _t1647*_t37;
  const double _t1649 = _t1648 + _t279*_t497;
  const double _t1650 = _t1026*_t231 + _t1026*_t248 + _t1026*_t875 + _t1026*_t881;
  const double _t1651 = (0.7e1 / 0.9e1)*_hc9[25]*_t201*_t493 - _t1628;
  const double _t1652 = _t1651*_t28 + _t1651*_t29 + _t1651*_t33 + _t1651*_t37;
  const double _t1653 = _t1652 + _t279*_t498;
  const double _t1654 = (0.28e2 / 0.9e1)*_hc9[25]*_t201*_t493 - _t1627*_t205;
  const double _t1655 = _t1654*_t28 + _t1654*_t29 + _t1654*_t33 + _t1654*_t37;
  const double _t1656 = _t1030*_t279 + _t1655 - _t279*_t491;
  const double _t1660 = _t1033 - _t1034 + _t1648;
  const double _t1661 = -_hc7[56]*_t504 + (0.1e1 / 0.4e1)*_hc7[57]*_t509*_t510;
  const double _t1662 = _t1050*_t193 + _t1629 + _t1661*_t561;
  const double _t1663 = _hc8[6]*_t500;
  const double _t1664 = -_hc2[5]*_t1663*_t210 + _hc8[1]*_hc8[10]*_t210*_t509*_t510 + _hc8[1]*_hc8[6]*_t208*_t509*_t510 + ((_hc8[6]) * (_hc8[6]))*_t210*_t509*_t510 - _t1039*_t905 - _t1039*_t906 - _t1052*_t209 - _t1052*_t211;
  const double _t1665 = -_t504*_t905 - _t504*_t906;
  const double _t1666 = (0.1e1 / 0.2e1)*_t1665;
  const double _t1667 = (0.1e1 / 0.2e1)*_t1664;
  const double _t1668 = _t252*_t501;
  const double _t1669 = _t189*_t501;
  const double _t1670 = _t183*_t501;
  const double _t1671 = _hc2[0]*_t1643;
  const double _t1672 = _hc2[0]*_t1642;
  const double _t1673 = _t1013*_t1045 - _t1052*_t461 + _t279*_t512;
  const double _t1674 = _t476*_t674;
  const double _t1675 = -_hc6[6]*_t1022*_t736 + (0.1e1 / 0.3e1)*_hc6[6]*_t133*_t476*_t68 - _t482*_t677;
  const double _t1676 = (0.1e1 / 0.2e1)*_t1675;
  const double _t1677 = _t1017*_t192 + _t133*_t1619 - _t133*_t1621 + _t133*_t1623 + _t1629 - _t487*_t924;
  const double _t1678 = _hc6[6]*_t477;
  const double _t1679 = _hc1[0]*((0.2e1 / 0.3e1)*_hc6[6]*_t133*_t476*_t68 - _t1022*_t677 - _t1678*_t736) + _t1023*_t135 + _t160*_t930 - _t302*_t483 + _t416*_t448 - _t482*_t674*_t84;
  const double _t1680 = (0.1e1 / 0.2e1)*_t1679;
  const double _t1681 = _t1026*_t314 + _t1026*_t315 + _t1026*_t321 + _t1026*_t322 + _t1026*_t400 + _t1026*_t401 + _t1026*_t445 + _t1026*_t446 + _t1648;
  const double _t1682 = _t430*_t499;
  const double _t1683 = (0.1e1 / 0.3e1)*_hc8[6]*_t130*_t499 - _t504*_t941;
  const double _t1684 = _t1683*_t75;
  const double _t1685 = _hc8[6]*_t1038*_t736 + _t1684;
  const double _t1686 = (0.1e1 / 0.2e1)*_t1685;
  const double _t1688 = -_hc7[37]*_t504 + (0.1e1 / 0.4e1)*_hc7[38]*_t509*_t510;
  const double _t1689 = _hc7[36]*_t1687 + _t133*_t1661 - _t1688*_t290 - _t509*_t945;
  const double _t1690 = _t1050*_t192 + _t1629 + _t1689*_t76;
  const double _t1691 = _hc2[0]*_t1663*_t736 - _hc8[1]*_hc8[6]*_t1044*_t192 - _t1038*_t143*_t430 - _t1052*_t298 + _t1078*_t1278 + _t1267*_t501 + _t1684*_t79 + 0.2e1*_t176*_t951 + _t431*_t952;
  const double _t1692 = (0.1e1 / 0.2e1)*_t1691;
  const double _t1693 = _t1017*_t349 + _t1622*_t356 + _t1629;
  const double _t1694 = -_hc1[5]*_t1678*_t356 + _hc6[1]*_hc6[10]*_t356*_t487*_t488 + _hc6[1]*_hc6[6]*_t349*_t487*_t488 + ((_hc6[6]) * (_hc6[6]))*_t356*_t487*_t488 - _t1055*_t749 - _t1055*_t958 - _t1064*_t355 - _t1064*_t357;
  const double _t1695 = -_t482*_t749 - _t482*_t958;
  const double _t1696 = (0.1e1 / 0.2e1)*_t1695;
  const double _t1697 = (0.1e1 / 0.2e1)*_t1694;
  const double _t1698 = _t381*_t478;
  const double _t1699 = _t348*_t478;
  const double _t1700 = _t345*_t478;
  const double _t1701 = _t1026*_t373 + _t1026*_t379 + _t1026*_t964 + _t1026*_t968;
  const double _t1707 = -_hc7[3]*_t504 + (0.1e1 / 0.4e1)*_hc7[4]*_t509*_t510;
  const double _t1708 = -_hc7[1]*_t1706 + _t1050*_t349 + _t1080*_t353 + _t133*_t1689 + _t1629 + _t1687*_t350 - _t290*(_hc7[2]*_t1687 + _t133*_t1688 - _t1707*_t290 - _t509*_t979) + _t509*_t978 - _t980*_t985;
  const double _t1709 = _hc2[0]*(-0.14e2 / 0.9e1*_hc8[1]*_t1705 + (0.2e1 / 0.3e1)*_hc8[6]*_t130*_t132*_t499 - _t1038*_t809 + 0.2e1*_t132*_t1683) + _t1078*_t140 + _t1082*_t143 + _t176*_t988 - _t366*_t505 + _t471*_t952;
  const double _t1710 = -_hc8[1]*_t1706 + (0.1e1 / 0.3e1)*_hc8[6]*_t130*_t132*_t499 + _t132*_t1683 - _t504*_t809;
  const double _t1711 = (0.1e1 / 0.2e1)*_t1710;
  const double _t1712 = (0.1e1 / 0.2e1)*_t1709;
  const double _t1713 = _t1070*_t784;
  const double _t1714 = _t1070*_t783;
  const double _t1715 = _t1070*_t782;
  const double _t1716 = _hc6[1]*_t1086;
  const double _t1719 = _t1716*_t187;
  const double _t1721 = _t1716*_t185;
  const double _t1723 = _t1716*_t183;
  const double _t1725 = _hc1[0]*_t1724;
  const double _t1727 = _hc1[0]*_t1726;
  const double _t1729 = _hc1[0]*_t1728;
  const double _t1730 = _t1096*_t1726;
  const double _t1731 = _t1096*_t1728;
  const double _t1733 = _t1086*_t80;
  const double _t1734 = (0.3e1 / 0.8e1)*_hc6[6]*_t1086*_t11*_t76 - 0.1e1 / 0.2e1*_t1733;
  const double _t1735 = (0.1e1 / 0.2e1)*_t1734;
  const double _t1737 = _hc1[0]*((0.3e1 / 0.4e1)*_hc6[6]*_t1086*_t11*_t76 - _t1733) - _hc6[1]*_t1736*_t416 + (0.3e1 / 0.2e1)*_t1023*_t160 + _t1092*_t84;
  const double _t1738 = (0.1e1 / 0.2e1)*_t1737;
  const double _t1740 = _hc4[39]*_t1091 - _hc4[42]*_t1739 + _t1620*_t165;
  const double _t1741 = -_hc4[12]*_t1739 + _hc4[9]*_t1091 + _t1626*_t165;
  const double _t1742 = _t1101*_t70;
  const double _t1743 = (0.1e1 / 0.2e1)*_t1742;
  const double _t1744 = -0.1e1 / 0.2e1*_hc9[25]*_t1103*_t408 + _t1743;
  const double _t1745 = (0.1e1 / 0.2e1)*_hc4[9]*_t1095*_t405 - 0.2e1*_t1019*_t158*_t68 - 0.1e1 / 0.2e1*_t1086*_t69 + _t1740*_t76 - _t1741*_t194 - _t1744;
  const double _t1746 = _hc9[25]*_t1103*_t408 - _t1742;
  const double _t1747 = _t1746*_t28 + _t1746*_t29 + _t1746*_t33 + _t1746*_t37;
  const double _t1748 = _t1109*_t314 + _t1109*_t321 + _t1109*_t400 + _t1109*_t401 + _t1747;
  const double _t1749 = -_t1744;
  const double _t1750 = _t1749*_t28 + _t1749*_t29 + _t1749*_t33 + _t1749*_t37;
  const double _t1751 = _t1105*_t314 + _t1105*_t321 + _t1105*_t400 + _t1105*_t401 + _t1750;
  const double _t1752 = 0.2e1*_hc9[25]*_t1103*_t408 - 0.2e1*_t1742;
  const double _t1753 = _t1752*_t28 + _t1752*_t29 + _t1752*_t33 + _t1752*_t37;
  const double _t1754 = 0.4e1*_hc9[25]*_t1103*_t408 - 0.4e1*_t1742;
  const double _t1755 = _t1754*_t28 + _t1754*_t29 + _t1754*_t33 + _t1754*_t37;
  const double _t1762 = _t1104*params->omega[13];
  const double _t1765 = _t1102*params->omega[13];
  const double _t1767 = _hc2[0]*_t1766;
  const double _t1768 = _t1119*_t59;
  const double _t1769 = _t1119*_t63;
  const double _t1770 = _t106*_t1119;
  const double _t1771 = _hc2[0]*_t1724;
  const double _t1772 = _hc2[0]*_t1726;
  const double _t1773 = _hc2[0]*_t1728;
  const double _t1774 = _t1126*_t1726;
  const double _t1775 = _t1126*_t1728;
  const double _t1776 = _t1118*_t430;
  const double _t1777 = (0.3e1 / 0.16e2)*_t1776;
  const double _t1778 = -0.3e1 / 0.2e1*_hc8[1]*_t1125*_t430*_t510 + _hc8[1]*_t1766*_t78 + _t1767*_t430;
  const double _t1779 = (0.1e1 / 0.2e1)*_t1778;
  const double _t1781 = _hc7[36]*_t1122 - _hc7[37]*_t1780 + _t1688*_t179;
  const double _t1782 = (0.1e1 / 0.2e1)*_t1103*_t409 - _t1743;
  const double _t1783 = _t1781*_t76 + _t1782;
  const double _t1785 = _hc1[0]*_t1784;
  const double _t1786 = _t1088*_t125;
  const double _t1787 = _t1088*_t127;
  const double _t1788 = _t1088*_t151;
  const double _t1789 = _t1087*_t674;
  const double _t1790 = (0.3e1 / 0.16e2)*_t1789;
  const double _t1791 = -0.3e1 / 0.2e1*_hc6[1]*_t1095*_t488*_t674 + _hc6[1]*_t135*_t1784 + _t1785*_t674;
  const double _t1792 = (0.1e1 / 0.2e1)*_t1791;
  const double _t1793 = _t133*_t1740 + _t1782;
  const double _t1794 = _t1109*_t315 + _t1109*_t322 + _t1109*_t445 + _t1109*_t446 + _t1747;
  const double _t1795 = _t1105*_t315 + _t1105*_t322 + _t1105*_t445 + _t1105*_t446 + _t1750;
  const double _t1803 = _hc8[1]*_t1117;
  const double _t1804 = _t1803*_t347;
  const double _t1805 = _t1803*_t346;
  const double _t1806 = _t1803*_t345;
  const double _t1807 = _t1117*_t137;
  const double _t1808 = (0.3e1 / 0.8e1)*_hc8[6]*_t1117*_t132*_t15 - 0.1e1 / 0.2e1*_t1807;
  const double _t1809 = (0.1e1 / 0.2e1)*_t1808;
  const double _t1811 = _hc2[0]*((0.3e1 / 0.4e1)*_hc8[6]*_t1117*_t132*_t15 - _t1807) - _hc8[1]*_t1810*_t471 + (0.3e1 / 0.2e1)*_t1082*_t176 + _t1123*_t140;
  const double _t1812 = (0.1e1 / 0.2e1)*_t1811;
  const double _t1813 = _hc7[2]*_t1122 - _hc7[3]*_t1780 + _t1707*_t179;
  const double _t1814 = (0.1e1 / 0.2e1)*_hc7[2]*_t1125*_t466 - 0.2e1*_t1080*_t130*_t174 - 0.1e1 / 0.2e1*_t1117*_t131 + _t133*_t1781 - _t1744 - _t1813*_t290;
  const double _t1817 = _hc6[1]*_t11;
  const double _t1818 = _t1816*_t1817;
  const double _t1819 = (0.15e2 / 0.32e2)*_t1818;
  const double _t1821 = _t1817*_t1820;
  const double _t1822 = _hc1[0]*_t1821;
  const double _t1824 = _t169/pow(_t6, 0.7e1 / 0.2e1);
  const double _t1826 = -0.15e2 / 0.16e2*_hc9[25]*_t1825*_t492 + (0.15e2 / 0.16e2)*_t1824;
  const double _t1827 = (0.9e1 / 0.16e2)*_hc4[9]*_t1823*_t488 - _t1019*_t1736 + (0.1e1 / 0.2e1)*_t11*_t158*_t1741 - _t1820*_t489 - _t1826;
  const double _t1828 = (0.15e2 / 0.8e1)*_t1824;
  const double _t1829 = (0.15e2 / 0.8e1)*_hc9[25]*_t1825*_t492 - _t1828;
  const double _t1830 = _t1829*_t28 + _t1829*_t29 + _t1829*_t33 + _t1829*_t37;
  const double _t1831 = -_t1826;
  const double _t1832 = _t1831*_t28 + _t1831*_t29 + _t1831*_t33 + _t1831*_t37;
  const double _t1833 = (0.15e2 / 0.4e1)*_t1824;
  const double _t1834 = (0.15e2 / 0.4e1)*_hc9[25]*_t1825*_t492 - _t1833;
  const double _t1835 = _t1834*_t28 + _t1834*_t29 + _t1834*_t33 + _t1834*_t37;
  const double _t1836 = (0.15e2 / 0.2e1)*_t1824;
  const double _t1837 = (0.15e2 / 0.2e1)*_hc9[25]*_t1825*_t492 - _t1836;
  const double _t1838 = 0.15e2*_t1824;
  const double _t1840 = _hc8[1]*_t15;
  const double _t1841 = _t1839*_t1840;
  const double _t1842 = (0.15e2 / 0.32e2)*_t1841;
  const double _t1844 = _t1840*_t1843;
  const double _t1845 = _hc2[0]*_t1844;
  const double _t1847 = (0.9e1 / 0.16e2)*_hc7[2]*_t1846*_t510 - _t1080*_t1810 + (0.1e1 / 0.2e1)*_t15*_t174*_t1813 - _t1826 - _t1843*_t511;

  const double zk = _t3*(_hc0[0]*_t28 + _hc0[0]*_t29 + _hc0[0]*_t33 + _hc0[0]*_t37 + _t2*params->omega[20] + _t20*params->omega[0] + _t21*params->omega[1] + _t24*params->omega[2] + _t27*params->omega[3] + _t38*_t44 + _t39*_t40 + _t39*_t41 + _t39*_t42 + _t43*_t46 + _t47*_t48 + _t49*_t50 + _t49*_t51 + _t54*_t55 + _t54*_t56 + _t54*_t57 + _t54*_t58);
  const double dF_dna = _t100*_t98 + _t101*_t102 + _t101*_t118 + _t103*_t104 + _t103*_t105 + _t107*_t108 + _t109*_t110 + _t109*_t46 + _t113*_t55 + _t113*_t56 + _t113*_t57 + _t113*_t58 + _t114*_t115 + _t117*_t61 + _t119*_t120 + _t124 + _t28*_t77 + _t29*_t77 + _t33*_t77 + _t37*_t77 + _t40*_t90 + _t41*_t90 + _t42*_t90 + _t44*_t89 + _t47*na + _t48*_t87 + _t50*_t91 + _t51*_t91 + _t59*_t60 + _t61*_t62 + _t61*_t95 + _t63*_t64 + _t65*_t66 + _t85*_t86 + _t92*_t93 + _t96*_t97 + _t98*_t99;
  const double dF_dnb = _t100*_t148 + _t102*_t149 + _t104*_t150 + _t105*_t150 + _t108*_t152 + _t110*_t153 + _t111*_t93 + _t115*_t156 + _t117*_t126 + _t118*_t149 + _t120*_t157 + _t124 + _t125*_t60 + _t126*_t62 + _t126*_t95 + _t127*_t64 + _t128*_t66 + _t134*_t28 + _t134*_t29 + _t134*_t33 + _t134*_t37 + _t141*_t86 + _t142*_t48 + _t144*_t44 + _t145*_t40 + _t145*_t41 + _t145*_t42 + _t146*_t50 + _t146*_t51 + _t147*_t97 + _t148*_t99 + _t153*_t46 + _t155*_t55 + _t155*_t56 + _t155*_t57 + _t155*_t58 + _t47*nb;
  const double dF_dgaa = _t161*_t162 + _t161*_t40 + _t161*_t41 + _t161*_t42 + _t163*_t164 + _t163*_t86 + _t167*_t50 + _t167*_t51 + _t172*_t28 + _t172*_t29 + _t172*_t33 + _t172*_t37;
  const double dF_dgab = _t173*_t28 + _t173*_t29 + _t173*_t33 + _t173*_t37;
  const double dF_dgbb = _t162*_t177 + _t164*_t178 + _t177*_t40 + _t177*_t41 + _t177*_t42 + _t178*_t86 + _t181*_t50 + _t181*_t51 + _t182*_t28 + _t182*_t29 + _t182*_t33 + _t182*_t37;
  const double d2F_dna2 = _t100*_t239 + _t101*_t242 + _t101*_t243 + _t104*_t244 + _t105*_t244 + _t110*_t255 - _t112*_t260 - _t112*_t261 - _t112*_t262 - _t112*_t263 + (0.7e1 / 0.3e1)*_t113*_t119 + 0.3e1*_t113*_t256 + (0.8e1 / 0.3e1)*_t113*_t276 + _t114*_t235 + _t114*_t236 + _t115*_t238 + _t118*_t278 + _t183*_t184 + _t185*_t186 + _t185*_t234 + _t185*_t273 + _t187*_t188 + _t187*_t275 + _t189*_t190 + _t189*_t247 + _t207*_t28 + _t207*_t29 + _t207*_t33 + _t207*_t37 + _t225*_t86 + _t226*_t48 + _t228*_t44 + _t229*_t40 + _t229*_t41 + _t229*_t42 + _t230*_t50 + _t230*_t51 + _t231*_t77 + _t232*_t233 + _t237*_t238 + _t239*_t99 + _t241*_t89 + _t245*_t246 + _t246*_t277 + _t248*_t77 + _t249*_t250 + _t249*_t251 + _t252*_t254 + _t255*_t46 - _t256*_t258 - _t265*_t266 - 0.16e2 / 0.3e1*_t269 - 0.14e2 / 0.3e1*_t272 + _t289 + _t87*_t92;
  const double d2F_dna_dnb = _t101*_t318 + _t101*_t344 + _t103*_t319 + _t103*_t320 + _t109*_t323 + _t109*_t324 + _t111*_t233 - _t112*_t329 - _t112*_t330 - _t112*_t331 - _t112*_t332 + (0.7e1 / 0.6e1)*_t113*_t157 + _t114*_t339 + (0.7e1 / 0.6e1)*_t119*_t155 + _t134*_t314 + _t134*_t321 + _t142*na + _t144*_t311 + _t148*_t235 + _t148*_t236 + _t149*_t245 + _t149*_t277 + _t150*_t242 + _t150*_t243 + _t153*_t250 + _t153*_t251 - _t154*_t329 - _t154*_t330 - _t154*_t331 - _t154*_t332 + _t156*_t340 - _t246*_t333 - 0.8e1 / 0.3e1*_t269 - 0.7e1 / 0.3e1*_t272 + _t276*_t341 + _t28*_t292 - _t280 - _t281 - _t282 - _t283 + _t288 + _t29*_t292 + _t292*_t33 + _t292*_t37 + _t303*_t86 + _t304*_t48 + _t307*_t44 + _t308*_t40 + _t308*_t41 + _t308*_t42 + _t309*_t50 + _t309*_t51 + _t310*_t92 + _t312*_t313 + _t315*_t77 + _t316*_t98 + _t317*_t98 + _t322*_t77 - _t325*_t326 - _t326*_t328 - _t333*_t334 - 0.8e1 / 0.3e1*_t336 - 0.7e1 / 0.3e1*_t338 + _t342*_t343 + _t87*nb;
  const double d2F_dnb2 = _t100*_t376 + _t104*_t378 + _t105*_t378 + _t110*_t382 + _t111*_t142 + _t115*_t375 + _t118*_t384 + _t134*_t373 + _t134*_t379 + _t144*_t377 + _t149*_t319 + _t149*_t320 - _t154*_t260 - _t154*_t261 - _t154*_t262 - _t154*_t263 + (0.7e1 / 0.3e1)*_t155*_t157 + 0.3e1*_t155*_t327 + (0.8e1 / 0.3e1)*_t155*_t342 + _t156*_t316 + _t156*_t317 + _t184*_t345 + _t186*_t346 + _t188*_t347 + _t190*_t348 + _t234*_t346 + _t237*_t375 + _t247*_t348 + _t254*_t381 - _t258*_t327 - _t266*_t383 + _t273*_t346 + _t275*_t347 + _t28*_t354 + _t289 + _t29*_t354 + _t310*_t374 + _t318*_t334 + _t323*_t380 + _t324*_t380 + _t33*_t354 + _t334*_t344 - 0.16e2 / 0.3e1*_t336 - 0.14e2 / 0.3e1*_t338 + _t354*_t37 + _t367*_t86 + _t368*_t48 + _t370*_t44 + _t371*_t40 + _t371*_t41 + _t371*_t42 + _t372*_t50 + _t372*_t51 + _t376*_t99 + _t382*_t46;
  const double d2F_dna_dgaa = _hc1[0]*_t390*_t397 + _hc1[0]*_t392*_t398 + _hc1[0]*_t394*_t399 + _t172*_t314 + _t172*_t321 + _t172*_t400 + _t172*_t401 + _t28*_t413 + _t29*_t413 + _t33*_t413 + _t37*_t413 + _t385*_t388 + _t385*_t396 + _t389*_t390 + _t391*_t392 + _t393*_t394 + _t40*_t404 + _t403*_t44 + _t404*_t41 + _t404*_t42 + _t417*_t86 + _t418*_t48 + _t419*_t50 + _t419*_t51;
  const double d2F_dna_dgab = _t173*_t314 + _t173*_t321 + _t173*_t400 + _t173*_t401 + _t422;
  const double d2F_dna_dgbb = _t162*_t432 + (0.1e1 / 0.3e1)*_t176*_t240 + _t176*_t424 + _t176*_t425 + _t176*_t426 + _t178*_t423 + _t178*_t427 + _t178*_t428 + _t178*_t429 + _t182*_t314 + _t182*_t321 + _t182*_t400 + _t182*_t401 + _t28*_t433 + _t29*_t433 + _t33*_t433 + _t37*_t433 + _t40*_t432 + _t41*_t432 + _t42*_t432 + _t435*_t86 + _t436*_t48 + _t437*_t50 + _t437*_t51;
  const double d2F_dnb_dgaa = (0.1e1 / 0.3e1)*_t160*_t312 + _t160*_t439 + _t160*_t440 + _t160*_t441 + _t162*_t449 + _t163*_t438 + _t163*_t442 + _t163*_t443 + _t163*_t444 + _t172*_t315 + _t172*_t322 + _t172*_t445 + _t172*_t446 + _t28*_t450 + _t29*_t450 + _t33*_t450 + _t37*_t450 + _t40*_t449 + _t41*_t449 + _t42*_t449 + _t452*_t86 + _t453*_t48 + _t454*_t50 + _t454*_t51;
  const double d2F_dnb_dgab = _t173*_t315 + _t173*_t322 + _t173*_t445 + _t173*_t446 + _t422;
  const double d2F_dnb_dgbb = _hc2[0]*_t397*_t458 + _hc2[0]*_t398*_t459 + _hc2[0]*_t399*_t460 + _t182*_t315 + _t182*_t322 + _t182*_t445 + _t182*_t446 + _t28*_t469 + _t29*_t469 + _t33*_t469 + _t37*_t469 + _t389*_t458 + _t391*_t459 + _t393*_t460 + _t40*_t465 + _t41*_t465 + _t42*_t465 + _t44*_t464 + _t455*_t457 + _t455*_t462 + _t472*_t86 + _t473*_t48 + _t474*_t50 + _t474*_t51;
  const double d2F_dgaa2 = -_t162*_t479 + (0.1e1 / 0.4e1)*_t24*_t486*_t487*_t488*params->omega[8] + _t24*_t495*params->omega[12] + (0.1e1 / 0.4e1)*_t27*_t486*_t487*_t488*params->omega[9] + _t27*_t495*params->omega[13] + (0.1e1 / 0.4e1)*_t32*_t486*_t487*_t488*params->omega[10] + _t32*_t495*params->omega[14] + (0.1e1 / 0.4e1)*_t36*_t486*_t487*_t488*params->omega[11] + _t36*_t495*params->omega[15] - _t41*_t479 - _t42*_t479 - _t475*_t478 - _t480*_t484 - _t483*_t485 - _t484*_t50 - _t484*_t51;
  const double d2F_dgaa_dgab = _t28*_t497 + _t29*_t497 + _t33*_t497 + _t37*_t497;
  const double d2F_dgaa_dgbb = _t28*_t498 + _t29*_t498 + _t33*_t498 + _t37*_t498;
  const double d2F_dgab2 = _hc9[25]*_t24*_t492*_t493*params->omega[12] + _hc9[25]*_t27*_t492*_t493*params->omega[13] + _hc9[25]*_t32*_t492*_t493*params->omega[14] + _hc9[25]*_t36*_t492*_t493*params->omega[15] - _t28*_t491 - _t29*_t491 - _t33*_t491 - _t37*_t491;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc9[25]*_t24*_t492*_t493*params->omega[12] + (0.1e1 / 0.2e1)*_hc9[25]*_t27*_t492*_t493*params->omega[13] + (0.1e1 / 0.2e1)*_hc9[25]*_t32*_t492*_t493*params->omega[14] + (0.1e1 / 0.2e1)*_hc9[25]*_t36*_t492*_t493*params->omega[15] - _t28*_t496 - _t29*_t496 - _t33*_t496 - _t37*_t496;
  const double d2F_dgbb2 = -_t162*_t502 + (0.1e1 / 0.4e1)*_t24*_t508*_t509*_t510*params->omega[8] + _t24*_t512*params->omega[12] + (0.1e1 / 0.4e1)*_t27*_t508*_t509*_t510*params->omega[9] + _t27*_t512*params->omega[13] + (0.1e1 / 0.4e1)*_t32*_t508*_t509*_t510*params->omega[10] + _t32*_t512*params->omega[14] + (0.1e1 / 0.4e1)*_t36*_t508*_t509*_t510*params->omega[11] + _t36*_t512*params->omega[15] - _t41*_t502 - _t42*_t502 - _t475*_t501 - _t480*_t506 - _t50*_t506 - _t505*_t507 - _t506*_t51;
  const double d3F_dna3 = -_t100*_t598 - _t104*_t595 - _t105*_t595 - _t11*_t516 - _t11*_t594 - _t110*_t593 + (0.7e1 / 0.12e2)*_t113*_t647 - _t115*_t645 - _t118*_t636 + _t164*_t573 - _t189*_t635 + _t207*_t581 + _t207*_t583 + _t207*_t612 + _t226*_t579 + _t228*_t578 + _t235*_t610 + _t236*_t610 + _t242*_t603 + _t243*_t603 + _t245*_t611 + _t250*_t618 + _t251*_t618 + _t276*_t631 + _t277*_t611 + _t28*_t544 + _t29*_t544 + _t313*_t599 + _t33*_t544 + _t340*_t606 + _t343*_t646 + _t37*_t544 + _t40*_t576 + _t41*_t576 + _t42*_t576 + _t44*_t575 - _t46*_t593 + _t50*_t577 + _t51*_t577 + _t513*_t77 - _t514*_t515 - _t514*_t634 - _t517*_t518 - _t517*_t596 - _t517*_t642 - _t519*_t520 - _t519*_t597 + _t56*_t627 + _t57*_t627 + _t573*_t86 + _t58*_t627 + 0.7e1*_t585 + 0.8e1*_t587 + 0.9e1*_t588 + 0.10e2*_t590 - _t591*_t592 - _t598*_t99 + _t600*_t601 + _t600*_t602 + _t604*_t96 + _t605*_t606 + _t607*_t608 + _t607*_t609 + _t613*_t614 + _t613*_t615 + _t617*_t77 - _t619*_t621 - _t619*_t622 - _t619*_t623 - _t619*_t624 + _t625*_t626 + 0.21e2*_t629 + 0.27e2*_t632 + 0.30e2*_t633 - _t637*_t639 - _t640*_t641 - _t643*_t644 + _t653 + 0.3e1*_t87;
  const double d3F_dna2_dnb = _t101*_t698 + _t101*_t699 - _t112*_t706 + _t114*_t695 + _t114*_t696 - _t119*_t718 + _t134*_t279 + _t134*_t705 + _t142 + _t144*_t694 + _t148*_t608 + _t148*_t609 + _t150*_t601 + _t150*_t602 + _t153*_t614 + _t153*_t615 + (0.4e1 / 0.9e1)*_t155*_t646 + (0.7e1 / 0.36e2)*_t155*_t647 + _t164*_t684 - _t185*_t719 - _t187*_t720 - _t189*_t716 + _t207*_t315 + _t207*_t322 + _t207*_t445 + _t207*_t446 + _t226*nb + _t228*_t693 + _t231*_t292 + _t232*_t692 + _t238*_t339 + _t238*_t697 + _t239*_t316 + _t239*_t317 + _t241*_t307 + _t244*_t319 + _t244*_t320 + _t246*_t702 + _t248*_t292 + _t249*_t703 + _t249*_t704 + _t255*_t323 + _t255*_t324 - _t256*_t690 - _t276*_t717 + _t278*_t318 + _t278*_t344 + _t28*_t660 + _t29*_t660 + _t304*_t92 + _t33*_t660 + _t334*_t589 + _t342*_t709 + _t37*_t660 + _t40*_t688 + _t41*_t688 + _t42*_t688 + _t44*_t687 + _t50*_t689 + _t51*_t689 + _t55*_t707 + _t56*_t707 + _t56*_t714 + _t57*_t707 + _t57*_t714 + _t58*_t707 + _t58*_t714 - 0.14e2 / 0.3e1*_t585 - 0.16e2 / 0.3e1*_t587 - 0.20e2 / 0.3e1*_t590 - _t620*_t715 + _t621*_t628 + _t622*_t628 + _t623*_t628 + _t624*_t628 + _t625*_t713 - _t638*_t721 + _t684*_t86 + 0.3e1*_t691 + (0.7e1 / 0.3e1)*_t700 + (0.8e1 / 0.3e1)*_t701 + 0.7e1*_t708 + 0.9e1*_t710 + 0.10e2*_t712 + _t726;
  const double d3F_dna_dnb2 = _t103*_t769 + _t103*_t770 + _t109*_t771 + _t109*_t772 + _t111*_t304 + (0.4e1 / 0.9e1)*_t113*_t780 + (0.7e1 / 0.36e2)*_t113*_t781 + _t149*_t698 + _t149*_t699 - _t154*_t722 + _t156*_t695 + _t156*_t696 + _t164*_t751 + _t235*_t376 + _t236*_t376 + _t242*_t378 + _t243*_t378 + _t245*_t384 + _t246*_t589 + _t250*_t382 + _t251*_t382 + _t276*_t709 + _t277*_t384 + _t279*_t77 + _t28*_t732 + _t286*_t625 + _t29*_t732 + _t292*_t373 + _t292*_t379 + _t307*_t377 + _t311*_t370 + _t314*_t354 + _t321*_t354 - _t327*_t690 + _t33*_t732 + _t334*_t702 - _t335*_t724 - _t337*_t725 + _t340*_t375 + _t342*_t777 - _t346*_t719 - _t347*_t720 - _t348*_t716 + _t354*_t400 + _t354*_t401 + _t368*na + _t37*_t732 + _t374*_t692 + _t375*_t605 + _t380*_t703 + _t380*_t704 - _t383*_t723 + _t40*_t762 + _t41*_t762 + _t42*_t762 + _t44*_t761 + _t50*_t763 + _t51*_t763 + _t55*_t776 + _t56*_t775 + _t56*_t776 + _t57*_t775 + _t57*_t776 + _t58*_t775 + _t58*_t776 + (0.7e1 / 0.3e1)*_t585 + (0.8e1 / 0.3e1)*_t587 + 0.3e1*_t588 + _t626*_t778 + 0.7e1*_t629 + 0.9e1*_t632 + 0.10e2*_t633 - 0.14e2 / 0.3e1*_t700 - 0.16e2 / 0.3e1*_t701 + 0.14e2*_t708 + 0.20e2*_t712 - _t721*_t779 + _t726 + _t751*_t86 - 0.20e2 / 0.3e1*_t764 + _t766*_t89 + _t767*_t98 + _t768*_t98 + _t77*_t774 + _t87;
  const double d3F_dnb3 = -_t100*_t827 - _t104*_t826 - _t105*_t826 - _t110*_t825 - _t115*_t850 - _t118*_t845 + _t134*_t513 + _t134*_t838 + 0.3e1*_t142 + _t144*_t828 - _t15*_t516 - _t15*_t594 - _t154*_t840 - _t154*_t841 - _t154*_t842 - _t154*_t843 + (0.7e1 / 0.12e2)*_t155*_t781 + _t164*_t813 + _t28*_t794 + _t29*_t794 + _t316*_t834 + _t317*_t834 + _t318*_t835 + _t319*_t830 + _t320*_t830 + _t323*_t839 + _t324*_t839 + _t33*_t794 + _t339*_t832 + _t341*_t780 + _t342*_t631 + _t344*_t835 - _t348*_t635 + _t354*_t821 + _t354*_t823 + _t354*_t831 + _t354*_t836 + _t368*_t820 + _t37*_t794 + _t370*_t819 + _t40*_t817 + _t41*_t817 + _t42*_t817 + _t44*_t816 - _t46*_t825 + _t50*_t818 + _t51*_t818 - _t515*_t782 - _t518*_t783 - _t520*_t784 + _t55*_t844 + _t56*_t844 + _t57*_t844 + _t58*_t844 - _t592*_t824 - _t596*_t783 - _t597*_t784 - _t634*_t782 - _t640*_t848 - _t642*_t783 - _t643*_t849 + _t653 + 0.9e1*_t691 + _t697*_t832 + 0.7e1*_t700 + 0.8e1*_t701 + 0.21e2*_t708 + 0.27e2*_t710 + 0.30e2*_t712 + 0.10e2*_t764 + _t767*_t833 + _t768*_t833 + _t769*_t829 + _t770*_t829 + _t771*_t837 + _t772*_t837 + _t813*_t86 - _t827*_t99 - _t846*_t847;
  const double d3F_dna2_dgaa = _hc1[0]*_t891*_t896 + _hc1[0]*_t893*_t897 + _t101*_t879 + _t114*_t876 + _t164*_t871 + _t172*_t705 + _t172*_t878 + _t172*_t882 + _t231*_t413 + _t241*_t403 + _t248*_t413 + _t249*_t884 + _t28*_t864 + _t29*_t864 + _t33*_t864 + _t37*_t864 + _t385*_t887 + _t40*_t873 + _t41*_t873 + _t413*_t875 + _t413*_t881 + _t417*_t877 + _t417*_t880 + _t417*_t883 + _t418*_t92 + _t42*_t873 + _t44*_t872 + _t50*_t874 + _t51*_t874 + _t86*_t871 + _t888*_t889 + _t889*_t895 + _t890*_t891 + _t892*_t893 + _t898;
  const double d3F_dna2_dgab = _t173*_t705 + _t173*_t878 + _t173*_t882 + _t231*_t421 + _t248*_t421 + _t421*_t875 + _t421*_t881 + _t901;
  const double d3F_dna2_dgbb = _t164*_t909 + _t176*_t183*_t888 + _t176*_t189*_t890 + _t176*_t252*_t892 + (0.1e1 / 0.9e1)*_t176*_t599 + _t178*_t914 + _t178*_t916 + _t178*_t918 + _t182*_t705 + _t182*_t878 + _t182*_t882 + _t231*_t433 + _t248*_t433 + _t28*_t904 + _t29*_t904 + _t311*_t431 + _t33*_t904 + _t37*_t904 + _t40*_t911 + _t41*_t911 + _t42*_t911 + _t431*_t913 + _t431*_t915 + _t431*_t917 + _t433*_t875 + _t433*_t881 + _t435*_t877 + _t435*_t880 + _t435*_t883 + _t436*_t92 + _t44*_t910 + _t50*_t912 + _t51*_t912 + _t86*_t909 + _t919;
  const double d3F_dna_dnb_dgaa = _t148*_t876 + _t150*_t879 + _t153*_t884 + _t164*_t931 + _t183*_t393*_t920 + _t185*_t391*_t920 + _t187*_t389*_t920 + _t28*_t927 + _t29*_t927 + _t314*_t450 + _t315*_t413 + _t321*_t450 + _t322*_t413 + _t33*_t927 + _t37*_t927 + _t388*_t920 + _t40*_t923 + _t400*_t450 + _t401*_t450 + _t403*_t693 + _t41*_t923 + _t413*_t445 + _t413*_t446 + _t417*_t442 + _t417*_t443 + _t417*_t444 + _t418*nb + _t42*_t923 + _t427*_t452 + _t428*_t452 + _t429*_t452 + _t44*_t922 + _t453*na + _t50*_t932 + _t51*_t932 + _t86*_t931;
  const double d3F_dna_dnb_dgab = _t314*_t421 + _t315*_t421 + _t321*_t421 + _t322*_t421 + _t400*_t421 + _t401*_t421 + _t421*_t445 + _t421*_t446 + _t900;
  const double d3F_dna_dnb_dgbb = _t103*_t935 + _t109*_t936 + _t164*_t953 + _t28*_t948 + _t29*_t948 + _t311*_t464 + _t314*_t469 + _t315*_t433 + _t321*_t469 + _t322*_t433 + _t33*_t948 + _t345*_t393*_t933 + _t346*_t391*_t933 + _t347*_t389*_t933 + _t37*_t948 + _t40*_t944 + _t400*_t469 + _t401*_t469 + _t41*_t944 + _t42*_t944 + _t427*_t472 + _t428*_t472 + _t429*_t472 + _t433*_t445 + _t433*_t446 + _t435*_t442 + _t435*_t443 + _t435*_t444 + _t436*nb + _t44*_t943 + _t457*_t933 + _t473*na + _t50*_t954 + _t51*_t954 + _t86*_t953 + _t934*_t98;
  const double d3F_dnb2_dgaa = _t111*_t453 + _t160*_t345*_t888 + _t160*_t348*_t890 + _t160*_t381*_t892 + (0.1e1 / 0.9e1)*_t160*_t765 + _t163*_t972 + _t163*_t974 + _t163*_t976 + _t164*_t957 + _t172*_t774 + _t172*_t966 + _t172*_t969 + _t28*_t955 + _t29*_t955 + _t33*_t955 + _t37*_t955 + _t373*_t450 + _t379*_t450 + _t40*_t962 + _t41*_t962 + _t42*_t962 + _t44*_t961 + _t448*_t693 + _t448*_t971 + _t448*_t973 + _t448*_t975 + _t450*_t964 + _t450*_t968 + _t452*_t965 + _t452*_t967 + _t452*_t970 + _t50*_t963 + _t51*_t963 + _t86*_t957 + _t898;
  const double d3F_dnb2_dgab = _t173*_t774 + _t173*_t966 + _t173*_t969 + _t373*_t421 + _t379*_t421 + _t421*_t964 + _t421*_t968 + _t901;
  const double d3F_dnb2_dgbb = _hc2[0]*_t896*_t996 + _hc2[0]*_t897*_t997 + _t111*_t473 + _t149*_t935 + _t156*_t934 + _t164*_t989 + _t182*_t774 + _t182*_t966 + _t182*_t969 + _t28*_t983 + _t29*_t983 + _t33*_t983 + _t37*_t983 + _t373*_t469 + _t377*_t464 + _t379*_t469 + _t380*_t936 + _t40*_t991 + _t41*_t991 + _t42*_t991 + _t44*_t990 + _t455*_t994 + _t469*_t964 + _t469*_t968 + _t472*_t965 + _t472*_t967 + _t472*_t970 + _t50*_t992 + _t51*_t992 + _t86*_t989 + _t888*_t995 + _t890*_t996 + _t892*_t997 + _t919 + _t995*_t998;
  const double d3F_dna_dgaa2 = -_t1001*_t999 - _t1002*_t888 - _t1002*_t895 - _t1003*_t1004 - _t1004*_t1008 - _t1005*_t1006 - _t1006*_t1010 + _t1007*_t1012*_t885 + _t1009*_t1012*_t514 + _t1011*_t1012*_t894 + _t1012*_t1013*_t517 + _t1015*_t44 + _t1016*_t40 + _t1016*_t41 + _t1016*_t42 + _t1021*_t28 + _t1021*_t29 + _t1021*_t33 + _t1021*_t37 + _t1024*_t164 + _t1024*_t86 + _t1025*_t50 + _t1025*_t51 + _t314*_t495 + _t321*_t495 - 0.1e1 / 0.2e1*_t396*_t999 + _t400*_t495 + _t401*_t495;
  const double d3F_dna_dgaa_dgab = _t1027 + _t314*_t497 + _t321*_t497 + _t400*_t497 + _t401*_t497;
  const double d3F_dna_dgaa_dgbb = _t1028 + _t314*_t498 + _t321*_t498 + _t400*_t498 + _t401*_t498;
  const double d3F_dna_dgab2 = _t1030*_t314 + _t1030*_t321 + _t1030*_t400 + _t1030*_t401 + _t1032 - _t314*_t491 - _t321*_t491 - _t400*_t491 - _t401*_t491;
  const double d3F_dna_dgab_dgbb = _t1027 + _t1030*_t1035 + _t1030*_t1036 + _t1030*_t1037 + _t1033*na - _t1034*na - _t1035*_t491 - _t1036*_t491 - _t1037*_t491;
  const double d3F_dna_dgbb2 = -_t1003*_t1042 - _t1005*_t1043 + _t1007*_t1045*_t63 + _t1009*_t1045*_t106 - _t1039*_t1040 - _t1041*_t888 - _t1041*_t998 - _t1042*_t1046 - _t1043*_t1047 + (0.1e1 / 0.2e1)*_t1045*_t423 + _t1045*_t59*_t894 - _t1048*_t475 - _t1049*_t162 - _t1049*_t41 - _t1049*_t42 + _t1051*_t28 + _t1051*_t29 + _t1051*_t33 + _t1051*_t37 + _t1053*_t164 + _t1053*_t86 + _t1054*_t50 + _t1054*_t51 - 0.1e1 / 0.6e1*_t240*_t501 + _t314*_t512 + _t321*_t512 + _t400*_t512 + _t401*_t512;
  const double d3F_dnb_dgaa2 = -_t1003*_t1058 - _t1005*_t1059 + _t1007*_t1060*_t127 - _t1008*_t1058 + _t1009*_t1060*_t151 - _t1010*_t1059 - _t1055*_t1056 - _t1057*_t888 - _t1057*_t895 + _t1060*_t125*_t894 + (0.1e1 / 0.2e1)*_t1060*_t438 - _t1061*_t475 - _t1062*_t162 - _t1062*_t41 - _t1062*_t42 + _t1063*_t28 + _t1063*_t29 + _t1063*_t33 + _t1063*_t37 + _t1065*_t164 + _t1065*_t86 + _t1066*_t50 + _t1066*_t51 - 0.1e1 / 0.6e1*_t312*_t478 + _t315*_t495 + _t322*_t495 + _t445*_t495 + _t446*_t495;
  const double d3F_dnb_dgaa_dgab = _t1027 + _t315*_t497 + _t322*_t497 + _t445*_t497 + _t446*_t497;
  const double d3F_dnb_dgaa_dgbb = _t1028 + _t315*_t498 + _t322*_t498 + _t445*_t498 + _t446*_t498;
  const double d3F_dnb_dgab2 = _t1030*_t315 + _t1030*_t322 + _t1030*_t445 + _t1030*_t446 + _t1032 - _t315*_t491 - _t322*_t491 - _t445*_t491 - _t446*_t491;
  const double d3F_dnb_dgab_dgbb = _t1027 + _t1030*_t1067 + _t1030*_t1068 + _t1030*_t1069 + _t1033*nb - _t1034*nb - _t1067*_t491 - _t1068*_t491 - _t1069*_t491;
  const double d3F_dnb_dgbb2 = -_t1003*_t1073 - _t1005*_t1074 + _t1007*_t1076*_t993 + _t1009*_t1076*_t782 + _t1013*_t1076*_t783 - _t1046*_t1073 - _t1047*_t1074 - _t1070*_t1071 - 0.1e1 / 0.2e1*_t1070*_t462 - _t1072*_t888 - _t1072*_t998 + _t1075*_t1076*_t894 + _t1078*_t44 + _t1079*_t40 + _t1079*_t41 + _t1079*_t42 + _t1081*_t28 + _t1081*_t29 + _t1081*_t33 + _t1081*_t37 + _t1083*_t164 + _t1083*_t86 + _t1084*_t50 + _t1084*_t51 + _t315*_t512 + _t322*_t512 + _t445*_t512 + _t446*_t512;
  const double d3F_dgaa3 = _t1085*_t1088 + _t1089*_t162 + _t1089*_t41 + _t1089*_t42 + _t1092*_t485 + _t1093*_t480 + _t1093*_t50 + _t1093*_t51 - _t1094*_t1097 - _t1098*_t1099 - _t1099*_t50 - _t1099*_t51 + _t1106*_t28 + _t1106*_t29 + _t1106*_t33 + _t1106*_t37;
  const double d3F_dgaa2_dgab = _t1110;
  const double d3F_dgaa2_dgbb = _t1111;
  const double d3F_dgaa_dgab2 = _t1114*_t28 + _t1114*_t29 + _t1114*_t33 + _t1114*_t37;
  const double d3F_dgaa_dgab_dgbb = _t1110;
  const double d3F_dgaa_dgbb2 = _t1111;
  const double d3F_dgab3 = _t1115*_t28 + _t1115*_t29 + _t1115*_t33 + _t1115*_t37 - _t1116*_t28 - _t1116*_t29 - _t1116*_t33 - _t1116*_t37;
  const double d3F_dgab2_dgbb = _t1112*_t28 + _t1112*_t29 + _t1112*_t33 + _t1112*_t37 - _t1113*_t28 - _t1113*_t29 - _t1113*_t33 - _t1113*_t37;
  const double d3F_dgab_dgbb2 = _t1107*_t28 + _t1107*_t29 + _t1107*_t33 + _t1107*_t37 - _t1108*_t28 - _t1108*_t29 - _t1108*_t33 - _t1108*_t37;
  const double d3F_dgbb3 = _t1085*_t1119 - _t1094*_t1127 - _t1098*_t1128 + _t1120*_t162 + _t1120*_t41 + _t1120*_t42 + _t1123*_t507 + _t1124*_t480 + _t1124*_t50 + _t1124*_t51 - _t1128*_t50 - _t1128*_t51 + _t1130*_t28 + _t1130*_t29 + _t1130*_t33 + _t1130*_t37;
  const double d4F_dna4 = _t100*_t1207 + _t1011*_t1218 + _t104*_t1214 + _t105*_t1214 + (0.22e2 / 0.3e1)*_t107*_t544 + _t11*_t1245 + _t110*_t1219 - 0.35e2 / 0.54e2*_t113*_t1238 - 0.32e2 / 0.27e2*_t113*_t1239 + _t1131*_t207 + _t1132*_t1133 + _t1132*_t1206 + _t1132*_t1240 + _t1134*_t488 + _t1135*_t68 + _t1136*_t1137 + _t1136*_t1246 + _t1159*_t28 + _t1159*_t29 + _t1159*_t33 + _t1159*_t37 + _t1189*_t164 + _t1189*_t86 + _t1190*_t44 + _t1191*_t40 + _t1191*_t41 + _t1191*_t42 + _t1192*_t50 + _t1192*_t51 + _t1193*_t1194 + _t1193*_t573*params->omega[8] + _t1195*_t544*na + 0.9e1*_t1197 - 0.55e2 / 0.54e2*_t1198*_t77 - _t1199*_t250 - _t1199*_t251 - _t1200*_t245 - _t1200*_t277 - _t1201*_t242 - _t1201*_t243 - 0.16e2 / 0.27e2*_t1202*_t89 - _t1203*_t340 - _t1203*_t605 - _t1204*_t235 - _t1204*_t236 + (0.7e1 / 0.3e1)*_t1205 + _t1207*_t99 + _t1208*_t246 + _t1209*_t1210 + _t1209*_t573*params->omega[10] + (0.16e2 / 0.3e1)*_t1211 + _t1212*_t189*_t207 + _t1212*_t544*_t63 + _t1213*_t488 + (0.40e2 / 0.3e1)*_t1215 + _t1216*_t68 + _t1217*_t614 + _t1217*_t615 + _t1219*_t46 - 0.160e3*_t1221 - 0.144e3*_t1222 - 0.128e3*_t1223 - 0.112e3*_t1224 - _t1225*_t625 - _t1226*_t56 - _t1226*_t57 - _t1226*_t58 + _t1228*_t519 + 0.7e1*_t1229 + 0.27e2*_t1230 - 0.80e2 / 0.3e1*_t1231*_t619 + 0.40e2*_t1232 + 0.84e2*_t1234 + 0.96e2*_t1235 + 0.108e3*_t1236 + 0.120e3*_t1237 + (0.35e2 / 0.27e2)*_t1241 + _t1242*_t488 + _t1243*_t68 + (0.64e2 / 0.27e2)*_t1244 + _t1251 + _t183*_t604*params->omega[12] + (0.55e2 / 0.6e1)*_t207*_t616 + 0.6e1*_t226 + (0.4e1 / 0.3e1)*_t228*_t599 + _t232*_t573*params->omega[11] + (0.8e1 / 0.3e1)*_t240*_t575 + _t246*_t573*params->omega[9] - 0.80e2*_t265 - 0.64e2*_t268 - 0.56e2*_t271 - 0.72e2*_t325 + 0.6e1*_t544*_t96 + _t601*_t611 + _t602*_t611 + _t606*_t608 + _t606*_t609 - 0.18e2*_t619*_t638 - 0.32e2 / 0.3e1*_t619*_t646 + _t646*_t777 - _t647*_t718;
  const double d4F_dna3_dnb = _t1194*_t148 - 0.9e1 / 0.2e1*_t1197 + _t1201*_t333 - 0.4e1 / 0.27e2*_t1202*_t144 + _t1204*_t847 - 0.7e1 / 0.6e1*_t1205 + _t1208*_t150 + _t1210*_t153 - 0.8e1 / 0.3e1*_t1211 - 0.20e2 / 0.3e1*_t1215 - 0.120e3*_t1221 - 0.108e3*_t1222 - 0.96e2*_t1223 - 0.84e2*_t1224 + (0.7e1 / 0.2e1)*_t1229 + (0.27e2 / 0.2e1)*_t1230 - _t1231*_t715 + 0.20e2*_t1232 + 0.42e2*_t1234 + 0.48e2*_t1235 + 0.54e2*_t1236 + 0.60e2*_t1237 - 0.35e2 / 0.216e3*_t1238*_t155 - 0.8e1 / 0.27e2*_t1239*_t155 + (0.35e2 / 0.108e3)*_t1241 + (0.16e2 / 0.27e2)*_t1244 + _t1260*_t28 + _t1260*_t29 + _t1260*_t33 + _t1260*_t37 + _t1290*_t164 + _t1290*_t86 + _t1292*_t44 + _t1293*_t40 + _t1293*_t41 + _t1293*_t42 + _t1294*_t50 + _t1294*_t51 + _t1295*_t684 + _t1296 + _t1297 + _t1298 + _t1299 - _t1300*_t134 + _t1301*_t307 + _t1302*_t600 + _t1303*_t684 + _t1304*_t660 + _t1305*_t606 + _t1306*_t607 + _t1307*_t684 + _t1308*_t684 + _t1309*_t613 - _t1310*_t625 - _t1311*_t56 - _t1311*_t57 - _t1311*_t58 - 0.40e2*_t1312 - 0.36e2*_t1313 - 0.32e2*_t1314 - 0.28e2*_t1315 - _t1316*_t55 - _t1316*_t56 - _t1316*_t57 - _t1316*_t58 - _t1317*_t723 - _t1318*_t639 - _t1319*_t641 - _t1320*_t619 - _t1321*_t644 - _t1322*_t619 + _t1330 + _t292*_t617 + _t315*_t544 - _t316*_t598 - _t317*_t598 - _t318*_t636 - _t319*_t595 - _t320*_t595 + _t322*_t544 - _t323*_t593 - _t324*_t593 - _t339*_t645 - _t344*_t636 + _t438*_t573 + _t442*_t573 + _t443*_t573 + _t444*_t573 + _t445*_t544 + _t446*_t544 + _t575*_t693 + _t578*_t687 + _t581*_t660 + _t583*_t660 + _t603*_t698 + _t603*_t699 + _t610*_t695 + _t610*_t696 + _t611*_t702 + _t612*_t660 + _t618*_t703 + _t618*_t704 - _t619*_t639 - _t645*_t697 + _t646*_t709 - _t840 - _t841 - _t842 - _t843;
  const double d4F_dna2_dnb2 = _t101*_t1369 - _t112*_t1376 - _t112*_t1377 - _t112*_t1378 + _t114*_t1368 + (0.3e1 / 0.2e1)*_t1197 + (0.7e1 / 0.18e2)*_t1205 + (0.8e1 / 0.9e1)*_t1211 + (0.20e2 / 0.9e1)*_t1215 - 0.80e2*_t1221 - 0.72e2*_t1222 - 0.64e2*_t1223 - 0.56e2*_t1224 + _t1231*_t1387 + 0.32e2*_t1233*_t342 + _t1233*_t621 + _t1233*_t622 + _t1233*_t623 + _t1233*_t624 + _t1250 + _t1302*_t149 + _t1306*_t156 + _t1309*_t380 - _t1310*_t778 - 0.80e2*_t1312 - 0.64e2*_t1314 - 0.56e2*_t1315 - 0.40e2 / 0.9e1*_t1317*_t154 - 0.3e1*_t1318*_t638 - 0.16e2 / 0.9e1*_t1319*_t185 + _t1320*_t628 - 0.7e1 / 0.9e1*_t1321*_t187 + _t1322*_t628 + 0.32e2*_t1323*_t276 + 0.28e2*_t1324 + 0.28e2*_t1325 + 0.36e2*_t1326 + 0.36e2*_t1327 + 0.40e2*_t1328 + 0.40e2*_t1329 + _t1339*_t28 + _t1339*_t29 + _t1339*_t33 + _t1339*_t37 + _t1360*_t164 + _t1360*_t86 + _t1362*_t44 + _t1363*_t40 + _t1363*_t41 + _t1363*_t42 + _t1364*_t50 + _t1364*_t51 + _t1365*_t751 + _t1366*_t684 + (0.3e1 / 0.2e1)*_t1367 + (0.7e1 / 0.18e2)*_t1370 + (0.8e1 / 0.9e1)*_t1371 + _t1372*_t249 + (0.20e2 / 0.9e1)*_t1373 - _t1374*_t1375 - _t1374*_t625 - _t1376*_t154 - _t1377*_t154 - _t1378*_t154 + 0.14e2*_t1379 + 0.16e2*_t1380 + 0.20e2*_t1381 + _t1382*_t1387 - 0.40e2 / 0.9e1*_t1382*_t619 - 0.16e2 / 0.9e1*_t1383 - 0.7e1 / 0.9e1*_t1384 + (0.7e1 / 0.6e1)*_t1385 + _t1386*_t628 + _t207*_t279 + _t207*_t774 + _t207*_t966 + _t207*_t969 + _t226 + _t228*_t766 + _t231*_t732 + _t239*_t767 + _t239*_t768 + _t241*_t761 + _t244*_t769 + _t244*_t770 + _t248*_t732 + _t255*_t771 + _t255*_t772 + _t256*_t648 + (0.40e2 / 0.3e1)*_t265 + (0.32e2 / 0.3e1)*_t268 + (0.28e2 / 0.3e1)*_t271 + _t279*_t354 + _t327*_t648 + _t327*_t844 + (0.32e2 / 0.3e1)*_t335 + (0.28e2 / 0.3e1)*_t337 + _t354*_t705 + _t354*_t878 + _t354*_t882 + _t368 + _t370*_t694 + _t373*_t660 + _t376*_t608 + _t376*_t609 + _t377*_t687 + _t378*_t601 + _t378*_t602 + _t379*_t660 + _t382*_t614 + _t382*_t615 + (0.40e2 / 0.3e1)*_t383 - _t55*_t630 - _t56*_t630 - _t57*_t630 - _t58*_t630 - 0.3e1*_t619*_t779 + _t628*_t639 + (0.8e1 / 0.3e1)*_t628*_t780 + _t660*_t964 + _t660*_t968 + _t684*_t965 + _t684*_t967 + _t684*_t970 + _t732*_t875 + _t732*_t881 + _t751*_t877 + _t751*_t880 + _t751*_t883;
  const double d4F_dna_dnb3 = _t103*_t1422 + _t109*_t1425 - 0.35e2 / 0.216e3*_t113*_t1430 - 0.8e1 / 0.27e2*_t113*_t1432 - 0.40e2*_t1221 - 0.36e2*_t1222 - 0.32e2*_t1223 - 0.28e2*_t1224 - _t1227*_t154*_t846 - _t1296 - _t1297 - _t1298 - _t1299 + _t1305*_t832 - _t1310*_t1375 - 0.120e3*_t1312 - 0.108e3*_t1313 - 0.96e2*_t1314 - 0.84e2*_t1315 - _t1319*_t848 - _t1321*_t849 + _t1330 - 0.9e1 / 0.2e1*_t1367 + _t1368*_t833 + _t1369*_t829 - 0.7e1 / 0.6e1*_t1370 - 0.8e1 / 0.3e1*_t1371 + _t1372*_t837 - 0.20e2 / 0.3e1*_t1373 + 0.42e2*_t1379 + 0.48e2*_t1380 + 0.60e2*_t1381 - _t1382*_t715 - 0.8e1 / 0.3e1*_t1383 - 0.7e1 / 0.6e1*_t1384 + (0.7e1 / 0.2e1)*_t1385 - _t1386*_t619 + _t1396*_t28 + _t1396*_t29 + _t1396*_t33 + _t1396*_t37 + _t1412*_t164 + _t1412*_t86 + _t1413*_t44 + _t1414*_t40 + _t1414*_t41 + _t1414*_t42 + _t1415*_t50 + _t1415*_t51 + _t1416*_t751 - _t1418*_t77 - 0.4e1 / 0.27e2*_t1419*_t89 + _t1420*_t98 + _t1421*_t751 + _t1423*_t751 + _t1424*_t751 - _t1426*_t56 - _t1426*_t57 - _t1426*_t58 - _t1427*_t56 - _t1427*_t57 - _t1427*_t58 + 0.20e2*_t1428 + 0.54e2*_t1429 - _t1431*_t723 + _t1433*_t847 + (0.16e2 / 0.27e2)*_t1434 + _t1435*_t333 + (0.27e2 / 0.2e1)*_t1436 + (0.35e2 / 0.108e3)*_t1437 - _t235*_t827 - _t236*_t827 - _t242*_t826 - _t243*_t826 - _t245*_t845 - _t250*_t825 - _t251*_t825 - _t277*_t845 + _t292*_t838 + _t307*_t828 + _t311*_t816 + _t314*_t794 + _t321*_t794 - _t340*_t850 + _t400*_t794 + _t401*_t794 + _t423*_t813 + _t427*_t813 + _t428*_t813 + _t429*_t813 - _t605*_t850 - _t625*_t650 + _t695*_t834 + _t696*_t834 + _t698*_t830 + _t699*_t830 + _t702*_t835 + _t703*_t839 + _t704*_t839 + _t709*_t780 + _t732*_t821 + _t732*_t823 + _t732*_t831 + _t732*_t836 + _t761*_t819 + _t840 + _t841 + _t842 + _t843;
  const double d4F_dnb4 = _t100*_t1477 + _t104*_t1479 + _t105*_t1479 + _t1075*_t1218 + _t110*_t1481 + _t1131*_t354 + _t1133*_t1438 + _t1134*_t510 + _t1135*_t130 + _t1137*_t1439 + _t1195*_t794*nb + _t1206*_t1438 + _t1212*_t127*_t794 + _t1212*_t348*_t354 + _t1213*_t510 + _t1216*_t130 - _t1225*_t1375 + _t1228*_t784 + _t1240*_t1438 + _t1242*_t510 + _t1243*_t130 + _t1245*_t15 + _t1246*_t1439 + _t1251 - 0.160e3*_t1312 - 0.144e3*_t1313 - 0.128e3*_t1314 - 0.112e3*_t1315 - 0.18e2*_t1318*_t779 - 0.32e2 / 0.3e1*_t1319*_t346 - 0.55e2 / 0.54e2*_t134*_t1417 + 0.9e1*_t1367 + (0.7e1 / 0.3e1)*_t1370 + (0.16e2 / 0.3e1)*_t1371 + (0.40e2 / 0.3e1)*_t1373 + 0.84e2*_t1379 + 0.96e2*_t1380 + 0.120e3*_t1381 + 0.7e1*_t1385 - 0.16e2 / 0.27e2*_t1419*_t144 + _t1420*_t1473 + _t1422*_t334 + _t1425*_t1478 + 0.40e2*_t1428 + 0.108e3*_t1429 - 0.35e2 / 0.54e2*_t1430*_t155 - 0.80e2 / 0.3e1*_t1431*_t154 - 0.32e2 / 0.27e2*_t1432*_t155 - _t1433*_t316 - _t1433*_t317 + (0.64e2 / 0.27e2)*_t1434 - _t1435*_t319 - _t1435*_t320 + 0.27e2*_t1436 + (0.35e2 / 0.27e2)*_t1437 + _t1446*_t28 + _t1446*_t29 + _t1446*_t33 + _t1446*_t37 + _t1469*_t164 + _t1469*_t86 + 0.6e1*_t147*_t794 + _t1470*_t44 + _t1471*_t40 + _t1471*_t41 + _t1471*_t42 + _t1472*_t50 + _t1472*_t51 + _t1473*_t813*params->omega[8] - _t1474*_t323 - _t1474*_t324 - _t1475*_t318 - _t1475*_t344 - _t1476*_t339 - _t1476*_t697 + _t1477*_t99 + _t1478*_t813*params->omega[10] + _t1480*_t771 + _t1480*_t772 + _t1481*_t46 - _t1482*_t56 - _t1482*_t57 - _t1482*_t58 + (0.22e2 / 0.3e1)*_t152*_t794 - _t270*_t347*_t725 + (0.8e1 / 0.3e1)*_t312*_t816 - 0.72e2*_t328 + _t334*_t813*params->omega[9] - 0.64e2*_t335 - 0.56e2*_t337 + (0.55e2 / 0.6e1)*_t354*_t773 + _t354*_t846*params->omega[12] + 0.6e1*_t368 + (0.4e1 / 0.3e1)*_t370*_t765 + _t374*_t813*params->omega[11] - 0.80e2*_t383 + _t767*_t832 + _t768*_t832 + _t769*_t835 + _t770*_t835 + _t777*_t780;
  const double d4F_dna3_dgaa = -_hc1[0]*_t1488*_t1493 - _hc1[0]*_t1490*_t1494 + _t1295*_t871 - _t1300*_t172 + _t1301*_t403 + _t1303*_t871 + _t1304*_t864 + _t1307*_t871 + _t1308*_t871 - _t1483*_t1484*_t385 - _t1485*_t1486 - _t1486*_t1492 - _t1487*_t1488 - _t1489*_t1490 - _t1495*_t172 - _t1496*_t172 + _t1497*_t413 + _t1498*_t413 + _t1499*_t417 + _t1500*_t417 + _t1501*_t417 + _t1502*_t872 + _t1503*_t872 + _t1504*_t872 + _t1510*_t44 + _t1511*_t40 + _t1511*_t41 + _t1511*_t42 + _t1522*_t28 + _t1522*_t29 + _t1522*_t33 + _t1522*_t37 + _t1524*_t164 + _t1524*_t86 + _t1525*_t50 + _t1525*_t51 + _t413*_t513 + _t413*_t617 + 0.3e1*_t418 + _t578*_t872 + _t581*_t864 + _t583*_t864 + _t603*_t879 + _t610*_t876 + _t612*_t864 + _t618*_t884;
  const double d4F_dna3_dgab = -_t1300*_t173 + _t1304*_t899 - _t1495*_t173 - _t1496*_t173 + _t1497*_t421 + _t1498*_t421 + _t1528 + _t421*_t617 + _t581*_t899 + _t583*_t899 + _t612*_t899;
  const double d4F_dna3_dgbb = -_t11*_t1487*_t176 - 0.2e1 / 0.27e2*_t1202*_t176 + _t1295*_t909 - _t1300*_t182 + _t1303*_t909 + _t1304*_t904 + _t1307*_t909 + _t1308*_t909 - _t1485*_t176*_t519 - _t1489*_t176*_t591 - _t1495*_t182 - _t1496*_t182 + _t1497*_t433 + _t1498*_t433 + _t1499*_t435 + _t1500*_t435 + _t1501*_t435 + _t1502*_t910 + _t1503*_t910 + _t1504*_t910 + _t1529*_t183*_t431 + _t1530*_t189*_t431 + _t1531*_t252*_t431 + _t1536*_t44 + _t1537*_t40 + _t1537*_t41 + _t1537*_t42 + _t1540*_t28 + _t1540*_t29 + _t1540*_t33 + _t1540*_t37 + _t1544*_t164 + _t1544*_t86 + _t1545*_t50 + _t1545*_t51 - _t178*_t593*params->omega[10] - _t178*_t595*params->omega[9] - _t178*_t598*params->omega[8] + (0.1e1 / 0.3e1)*_t431*_t599 + _t433*_t513 + _t433*_t617 + 0.3e1*_t436 + _t578*_t910 + _t581*_t904 + _t583*_t904 + _t612*_t904;
  const double d4F_dna2_dnb_dgaa = _t1365*_t931 + _t1546*_t922 + _t1547*_t922 + _t1548*_t922 + _t1551*_t44 + _t1552*_t40 + _t1552*_t41 + _t1552*_t42 + _t1553*_t28 + _t1553*_t29 + _t1553*_t33 + _t1553*_t37 + _t1554*_t164 + _t1554*_t86 + _t1555*_t50 + _t1555*_t51 + _t231*_t927 + _t241*_t922 + _t248*_t927 + _t279*_t450 + _t315*_t864 + _t322*_t864 + _t438*_t871 + _t442*_t871 + _t443*_t871 + _t444*_t871 + _t445*_t864 + _t446*_t864 + _t450*_t705 + _t450*_t878 + _t450*_t882 + _t452*_t914 + _t452*_t916 + _t452*_t918 + _t453 + _t514*_t888*_t920 + _t517*_t890*_t920 + _t519*_t892*_t920 + _t693*_t872 + _t872*_t971 + _t872*_t973 + _t872*_t975 + _t875*_t927 + _t877*_t931 + _t880*_t931 + _t881*_t927 + _t883*_t931 + _t887*_t920;
  const double d4F_dna2_dnb_dgab = _t1556 + _t231*_t899 + _t248*_t899 + _t315*_t899 + _t322*_t899 + _t421*_t705 + _t421*_t878 + _t421*_t882 + _t445*_t899 + _t446*_t899 + _t875*_t899 + _t881*_t899;
  const double d4F_dna2_dnb_dgbb = _t1365*_t953 + _t1546*_t943 + _t1547*_t943 + _t1548*_t943 + _t1562*_t44 + _t1563*_t40 + _t1563*_t41 + _t1563*_t42 + _t1566*_t28 + _t1566*_t29 + _t1566*_t33 + _t1566*_t37 + _t1567*_t164 + _t1567*_t86 + _t1568*_t50 + _t1568*_t51 + _t231*_t948 + _t239*_t934 + _t241*_t943 + _t244*_t935 + _t248*_t948 + _t255*_t936 + _t279*_t469 + _t315*_t904 + _t322*_t904 + _t438*_t909 + _t442*_t909 + _t443*_t909 + _t444*_t909 + _t445*_t904 + _t446*_t904 + _t464*_t694 + _t469*_t705 + _t469*_t878 + _t469*_t882 + _t472*_t914 + _t472*_t916 + _t472*_t918 + _t473 + _t693*_t910 + _t875*_t948 + _t877*_t953 + _t880*_t953 + _t881*_t948 + _t883*_t953 + _t910*_t971 + _t910*_t973 + _t910*_t975;
  const double d4F_dna_dnb2_dgaa = _t1366*_t931 + _t1569*_t922 + _t1570*_t922 + _t1571*_t922 + _t1573*_t44 + _t1574*_t40 + _t1574*_t41 + _t1574*_t42 + _t1576*_t28 + _t1576*_t29 + _t1576*_t33 + _t1576*_t37 + _t1577*_t164 + _t1577*_t86 + _t1578*_t50 + _t1578*_t51 + _t279*_t413 + _t311*_t961 + _t314*_t955 + _t321*_t955 + _t373*_t927 + _t376*_t876 + _t377*_t922 + _t378*_t879 + _t379*_t927 + _t382*_t884 + _t400*_t955 + _t401*_t955 + _t403*_t766 + _t413*_t774 + _t413*_t966 + _t413*_t969 + _t417*_t972 + _t417*_t974 + _t417*_t976 + _t418 + _t423*_t957 + _t427*_t957 + _t428*_t957 + _t429*_t957 + _t913*_t961 + _t915*_t961 + _t917*_t961 + _t927*_t964 + _t927*_t968 + _t931*_t965 + _t931*_t967 + _t931*_t970;
  const double d4F_dna_dnb2_dgab = _t1556 + _t314*_t899 + _t321*_t899 + _t373*_t899 + _t379*_t899 + _t400*_t899 + _t401*_t899 + _t421*_t774 + _t421*_t966 + _t421*_t969 + _t899*_t964 + _t899*_t968;
  const double d4F_dna_dnb2_dgbb = _t1366*_t953 + _t1569*_t943 + _t1570*_t943 + _t1571*_t943 + _t1581*_t44 + _t1582*_t40 + _t1582*_t41 + _t1582*_t42 + _t1585*_t28 + _t1585*_t29 + _t1585*_t33 + _t1585*_t37 + _t1586*_t164 + _t1586*_t86 + _t1587*_t50 + _t1587*_t51 + _t279*_t433 + _t311*_t990 + _t314*_t983 + _t321*_t983 + _t373*_t948 + _t377*_t943 + _t379*_t948 + _t400*_t983 + _t401*_t983 + _t423*_t989 + _t427*_t989 + _t428*_t989 + _t429*_t989 + _t433*_t774 + _t433*_t966 + _t433*_t969 + _t435*_t972 + _t435*_t974 + _t435*_t976 + _t436 + _t782*_t888*_t933 + _t783*_t890*_t933 + _t784*_t892*_t933 + _t913*_t990 + _t915*_t990 + _t917*_t990 + _t933*_t994 + _t948*_t964 + _t948*_t968 + _t953*_t965 + _t953*_t967 + _t953*_t970;
  const double d4F_dnb3_dgaa = _t1416*_t957 - _t1418*_t172 - 0.2e1 / 0.27e2*_t1419*_t160 + _t1421*_t957 + _t1423*_t957 + _t1424*_t957 - _t1485*_t160*_t784 - _t1487*_t15*_t160 - _t1489*_t160*_t824 + _t1529*_t345*_t448 + _t1530*_t348*_t448 + _t1531*_t381*_t448 - _t1588*_t172 - _t1589*_t172 + _t1590*_t450 + _t1591*_t450 + _t1592*_t452 + _t1593*_t452 + _t1594*_t452 + _t1595*_t961 + _t1596*_t961 + _t1597*_t961 + _t1599*_t44 + _t1600*_t40 + _t1600*_t41 + _t1600*_t42 + _t1601*_t28 + _t1601*_t29 + _t1601*_t33 + _t1601*_t37 + _t1603*_t164 + _t1603*_t86 + _t1604*_t50 + _t1604*_t51 - _t163*_t825*params->omega[10] - _t163*_t826*params->omega[9] - _t163*_t827*params->omega[8] + (0.1e1 / 0.3e1)*_t448*_t765 + _t450*_t513 + _t450*_t838 + 0.3e1*_t453 + _t819*_t961 + _t821*_t955 + _t823*_t955 + _t831*_t955 + _t836*_t955;
  const double d4F_dnb3_dgab = -_t1418*_t173 + _t1528 - _t1588*_t173 - _t1589*_t173 + _t1590*_t421 + _t1591*_t421 + _t421*_t838 + _t821*_t899 + _t823*_t899 + _t831*_t899 + _t836*_t899;
  const double d4F_dnb3_dgbb = -_hc2[0]*_t1493*_t1607 - _hc2[0]*_t1494*_t1608 + _t1416*_t989 - _t1418*_t182 + _t1421*_t989 + _t1423*_t989 + _t1424*_t989 - _t1484*_t1605*_t455 - _t1485*_t1606 - _t1487*_t1607 - _t1489*_t1608 - _t1588*_t182 - _t1589*_t182 + _t1590*_t469 + _t1591*_t469 + _t1592*_t472 + _t1593*_t472 + _t1594*_t472 + _t1595*_t990 + _t1596*_t990 + _t1597*_t990 - _t1606*_t1609 + _t1613*_t44 + _t1614*_t40 + _t1614*_t41 + _t1614*_t42 + _t1615*_t28 + _t1615*_t29 + _t1615*_t33 + _t1615*_t37 + _t1616*_t164 + _t1616*_t86 + _t1617*_t50 + _t1617*_t51 + _t464*_t828 + _t469*_t513 + _t469*_t838 + 0.3e1*_t473 + _t819*_t990 + _t821*_t983 + _t823*_t983 + _t830*_t935 + _t831*_t983 + _t834*_t934 + _t836*_t983 + _t839*_t936;
  const double d4F_dna2_dgaa2 = _t1012*_t1136*_t1643 + _t1012*_t1483*_t1642 + _t1012*_t1491/pow(na, 0.19e2 / 0.6e1) + _t1015*_t1546 + _t1015*_t1547 + _t1015*_t1548 + _t1015*_t241 + _t1021*_t231 + _t1021*_t248 + _t1021*_t875 + _t1021*_t881 + _t1024*_t1365 + _t1024*_t877 + _t1024*_t880 + _t1024*_t883 - _t1485*_t1640 - _t1492*_t1640 + _t1630*_t28 + _t1630*_t29 + _t1630*_t33 + _t1630*_t37 + _t1632*_t164 + _t1632*_t86 + _t1633*_t44 + _t1634*_t40 + _t1634*_t41 + _t1634*_t42 + _t1635*_t50 + _t1635*_t51 - _t1636*_t1637 - _t1637*_t1644 - _t1638*_t1639 - _t1639*_t1645 - _t1641*_t885*_t999 + _t1646 + _t495*_t705 + _t495*_t878 + _t495*_t882;
  const double d4F_dna2_dgaa_dgab = _t1649 + _t1650 + _t497*_t705 + _t497*_t878 + _t497*_t882;
  const double d4F_dna2_dgaa_dgbb = _t1020*_t231 + _t1020*_t248 + _t1020*_t875 + _t1020*_t881 + _t1653 + _t498*_t705 + _t498*_t878 + _t498*_t882;
  const double d4F_dna2_dgab2 = _t1030*_t705 + _t1030*_t878 + _t1030*_t882 + _t1031*_t231 + _t1031*_t248 + _t1031*_t875 + _t1031*_t881 + _t1656 - _t491*_t705 - _t491*_t878 - _t491*_t882;
  const double d4F_dna2_dgab_dgbb = _t1030*_t1657 + _t1030*_t1658 + _t1030*_t1659 + _t1650 - _t1657*_t491 - _t1658*_t491 - _t1659*_t491 + _t1660;
  const double d4F_dna2_dgbb2 = _t1045*_t1491*_t183 + _t1045*_t1642*_t189 + _t1045*_t1643*_t252 - _t1048*_t424 - _t1048*_t425 - _t1048*_t426 + _t1051*_t231 + _t1051*_t248 + _t1051*_t875 + _t1051*_t881 + _t1053*_t1365 + _t1053*_t877 + _t1053*_t880 + _t1053*_t883 - _t1077*_t15*_t240*_t430 - _t1485*_t1670 - _t1609*_t1670 - _t1636*_t1668 - _t1638*_t1669 + _t164*_t1664 + _t1662*_t28 + _t1662*_t29 + _t1662*_t33 + _t1662*_t37 + _t1664*_t86 + _t1665*_t44 + _t1666*_t40 + _t1666*_t41 + _t1666*_t42 + _t1667*_t50 + _t1667*_t51 - _t1668*_t1671 - _t1669*_t1672 + _t1673 - 0.1e1 / 0.18e2*_t501*_t599 + _t512*_t705 + _t512*_t878 + _t512*_t882;
  const double d4F_dna_dnb_dgaa2 = -_t1001*_t1674 - _t1003*_t1674*_t185 - _t1005*_t1674*_t183 + _t1015*_t693 + _t1015*_t971 + _t1015*_t973 + _t1015*_t975 + _t1021*_t315 + _t1021*_t322 + _t1021*_t445 + _t1021*_t446 + _t1024*_t438 + _t1024*_t442 + _t1024*_t443 + _t1024*_t444 + _t1063*_t314 + _t1063*_t321 + _t1063*_t400 + _t1063*_t401 + _t1065*_t423 + _t1065*_t427 + _t1065*_t428 + _t1065*_t429 + _t164*_t1679 - _t1674*_t187*_t888 + _t1675*_t44 + _t1676*_t40 + _t1676*_t41 + _t1676*_t42 + _t1677*_t28 + _t1677*_t29 + _t1677*_t33 + _t1677*_t37 + _t1679*_t86 + _t1680*_t50 + _t1680*_t51;
  const double d4F_dna_dnb_dgaa_dgab = _t1681;
  const double d4F_dna_dnb_dgaa_dgbb = _t1020*_t314 + _t1020*_t315 + _t1020*_t321 + _t1020*_t322 + _t1020*_t400 + _t1020*_t401 + _t1020*_t445 + _t1020*_t446 + _t1652;
  const double d4F_dna_dnb_dgab2 = _t1031*_t314 + _t1031*_t315 + _t1031*_t321 + _t1031*_t322 + _t1031*_t400 + _t1031*_t401 + _t1031*_t445 + _t1031*_t446 + _t1655;
  const double d4F_dna_dnb_dgab_dgbb = _t1681;
  const double d4F_dna_dnb_dgbb2 = -_t1003*_t1682*_t346 - _t1005*_t1682*_t345 + _t1051*_t315 + _t1051*_t322 + _t1051*_t445 + _t1051*_t446 + _t1053*_t438 + _t1053*_t442 + _t1053*_t443 + _t1053*_t444 - _t1071*_t1682 + _t1078*_t311 + _t1078*_t913 + _t1078*_t915 + _t1078*_t917 + _t1081*_t314 + _t1081*_t321 + _t1081*_t400 + _t1081*_t401 + _t1083*_t423 + _t1083*_t427 + _t1083*_t428 + _t1083*_t429 + _t164*_t1691 - _t1682*_t347*_t888 + _t1685*_t44 + _t1686*_t40 + _t1686*_t41 + _t1686*_t42 + _t1690*_t28 + _t1690*_t29 + _t1690*_t33 + _t1690*_t37 + _t1691*_t86 + _t1692*_t50 + _t1692*_t51;
  const double d4F_dnb2_dgaa2 = -_t1014*_t11*_t312*_t674 + _t1060*_t1491*_t345 + _t1060*_t1642*_t348 + _t1060*_t1643*_t381 - _t1061*_t439 - _t1061*_t440 - _t1061*_t441 + _t1063*_t373 + _t1063*_t379 + _t1063*_t964 + _t1063*_t968 + _t1065*_t1366 + _t1065*_t965 + _t1065*_t967 + _t1065*_t970 - _t1485*_t1700 - _t1492*_t1700 - _t1636*_t1698 - _t1638*_t1699 + _t164*_t1694 - _t1644*_t1698 - _t1645*_t1699 + _t1646 + _t1693*_t28 + _t1693*_t29 + _t1693*_t33 + _t1693*_t37 + _t1694*_t86 + _t1695*_t44 + _t1696*_t40 + _t1696*_t41 + _t1696*_t42 + _t1697*_t50 + _t1697*_t51 - 0.1e1 / 0.18e2*_t478*_t765 + _t495*_t774 + _t495*_t966 + _t495*_t969;
  const double d4F_dnb2_dgaa_dgab = _t1649 + _t1701 + _t497*_t774 + _t497*_t966 + _t497*_t969;
  const double d4F_dnb2_dgaa_dgbb = _t1020*_t373 + _t1020*_t379 + _t1020*_t964 + _t1020*_t968 + _t1653 + _t498*_t774 + _t498*_t966 + _t498*_t969;
  const double d4F_dnb2_dgab2 = _t1030*_t774 + _t1030*_t966 + _t1030*_t969 + _t1031*_t373 + _t1031*_t379 + _t1031*_t964 + _t1031*_t968 + _t1656 - _t491*_t774 - _t491*_t966 - _t491*_t969;
  const double d4F_dnb2_dgab_dgbb = _t1030*_t1702 + _t1030*_t1703 + _t1030*_t1704 + _t1660 + _t1701 - _t1702*_t491 - _t1703*_t491 - _t1704*_t491;
  const double d4F_dnb2_dgbb2 = -_t1070*_t1641*_t993 + _t1076*_t1439*_t1643 + _t1076*_t1491/pow(nb, 0.19e2 / 0.6e1) + _t1076*_t1605*_t1642 + _t1078*_t1569 + _t1078*_t1570 + _t1078*_t1571 + _t1078*_t377 + _t1081*_t373 + _t1081*_t379 + _t1081*_t964 + _t1081*_t968 + _t1083*_t1366 + _t1083*_t965 + _t1083*_t967 + _t1083*_t970 - _t1485*_t1715 - _t1609*_t1715 - _t1636*_t1713 - _t1638*_t1714 + _t164*_t1709 - _t1671*_t1713 - _t1672*_t1714 + _t1673 + _t1708*_t28 + _t1708*_t29 + _t1708*_t33 + _t1708*_t37 + _t1709*_t86 + _t1710*_t44 + _t1711*_t40 + _t1711*_t41 + _t1711*_t42 + _t1712*_t50 + _t1712*_t51 + _t512*_t774 + _t512*_t966 + _t512*_t969;
  const double d4F_dna_dgaa3 = -_t1011*_t1096*_t1724 - _t1096*_t1732*_t517 + _t1106*_t314 + _t1106*_t321 + _t1106*_t400 + _t1106*_t401 + _t164*_t1737 + _t1716*_t1717*_t386 + (0.3e1 / 0.4e1)*_t1716*_t396 + _t1718*_t1719 + _t1719*_t1725 + _t1720*_t1721 + _t1721*_t1727 + _t1722*_t1723 + _t1723*_t1729 - _t1730*_t885 - _t1731*_t514 + _t1734*_t44 + _t1735*_t40 + _t1735*_t41 + _t1735*_t42 + _t1737*_t86 + _t1738*_t50 + _t1738*_t51 + _t1745*_t28 + _t1745*_t29 + _t1745*_t33 + _t1745*_t37;
  const double d4F_dna_dgaa2_dgab = _t1748;
  const double d4F_dna_dgaa2_dgbb = _t1751;
  const double d4F_dna_dgaa_dgab2 = _t1114*_t314 + _t1114*_t321 + _t1114*_t400 + _t1114*_t401 + _t1753;
  const double d4F_dna_dgaa_dgab_dgbb = _t1748;
  const double d4F_dna_dgaa_dgbb2 = _t1751;
  const double d4F_dna_dgab3 = _t1102*_t1304 + _t1102*_t581 + _t1102*_t583 + _t1102*_t612 - _t1104*_t1304 - _t1104*_t581 - _t1104*_t583 - _t1104*_t612 + _t1755;
  const double d4F_dna_dgab2_dgbb = _t1102*_t1756 + _t1102*_t1757 + _t1102*_t1758 + _t1102*_t1759 - _t1104*_t1756 - _t1104*_t1757 - _t1104*_t1758 - _t1104*_t1759 + _t1753;
  const double d4F_dna_dgab_dgbb2 = _t1102*_t1760 + _t1102*_t1761 - _t1104*_t1760 - _t1104*_t1761 + _t1112*_t1764 - _t1113*_t1764 + _t1747 - _t1762*_t1763 + _t1763*_t1765;
  const double d4F_dna_dgbb3 = _t1040*_t1767 - _t106*_t1775*_t510 + _t1085*_t1776 + (0.1e1 / 0.4e1)*_t1119*_t240 - 0.9e1 / 0.16e2*_t1126*_t510*_t59*params->omega[8] - 0.3e1 / 0.4e1*_t1127*_t423 + _t1130*_t314 + _t1130*_t321 + _t1130*_t400 + _t1130*_t401 + _t162*_t1777 + _t164*_t1778 + _t1718*_t1768 + _t1720*_t1769 + _t1722*_t1770 + _t1768*_t1771 + _t1769*_t1772 + _t1770*_t1773 - _t1774*_t510*_t63 + _t1777*_t41 + _t1777*_t42 + _t1778*_t86 + _t1779*_t50 + _t1779*_t51 + _t1783*_t28 + _t1783*_t29 + _t1783*_t33 + _t1783*_t37;
  const double d4F_dnb_dgaa3 = _t1056*_t1785 + _t1085*_t1789 + (0.1e1 / 0.4e1)*_t1088*_t312 - 0.9e1 / 0.16e2*_t1096*_t125*_t488*params->omega[8] - 0.3e1 / 0.4e1*_t1097*_t438 + _t1106*_t315 + _t1106*_t322 + _t1106*_t445 + _t1106*_t446 - _t127*_t1730*_t488 - _t151*_t1731*_t488 + _t162*_t1790 + _t164*_t1791 + _t1718*_t1786 + _t1720*_t1787 + _t1722*_t1788 + _t1725*_t1786 + _t1727*_t1787 + _t1729*_t1788 + _t1790*_t41 + _t1790*_t42 + _t1791*_t86 + _t1792*_t50 + _t1792*_t51 + _t1793*_t28 + _t1793*_t29 + _t1793*_t33 + _t1793*_t37;
  const double d4F_dnb_dgaa2_dgab = _t1794;
  const double d4F_dnb_dgaa2_dgbb = _t1795;
  const double d4F_dnb_dgaa_dgab2 = _t1114*_t315 + _t1114*_t322 + _t1114*_t445 + _t1114*_t446 + _t1753;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1794;
  const double d4F_dnb_dgaa_dgbb2 = _t1795;
  const double d4F_dnb_dgab3 = _t1102*_t821 + _t1102*_t823 + _t1102*_t831 + _t1102*_t836 - _t1104*_t821 - _t1104*_t823 - _t1104*_t831 - _t1104*_t836 + _t1755;
  const double d4F_dnb_dgab2_dgbb = _t1102*_t1796 + _t1102*_t1797 + _t1102*_t1798 - _t1104*_t1796 - _t1104*_t1797 - _t1104*_t1798 + _t1753 - _t1762*_t829 + _t1765*_t829;
  const double d4F_dnb_dgab_dgbb2 = _t1102*_t1799 + _t1102*_t1800 - _t1104*_t1799 - _t1104*_t1800 + _t1112*_t1802 - _t1113*_t1802 + _t1747 - _t1762*_t1801 + _t1765*_t1801;
  const double d4F_dnb_dgbb3 = -_t1075*_t1126*_t1724 - _t1126*_t1732*_t783 + _t1130*_t315 + _t1130*_t322 + _t1130*_t445 + _t1130*_t446 + _t164*_t1811 + _t1717*_t1803*_t456 + _t1718*_t1804 + _t1720*_t1805 + _t1722*_t1806 + _t1771*_t1804 + _t1772*_t1805 + _t1773*_t1806 - _t1774*_t993 - _t1775*_t782 + (0.3e1 / 0.4e1)*_t1803*_t462 + _t1808*_t44 + _t1809*_t40 + _t1809*_t41 + _t1809*_t42 + _t1811*_t86 + _t1812*_t50 + _t1812*_t51 + _t1814*_t28 + _t1814*_t29 + _t1814*_t33 + _t1814*_t37;
  const double d4F_dgaa4 = -_t162*_t1819 - _t1815*_t1818 - _t1819*_t41 - _t1819*_t42 - _t1821*_t485 - _t1822*_t480 - _t1822*_t50 - _t1822*_t51 + (0.15e2 / 0.16e2)*_t1823*_t24*_t486*_t488*params->omega[8] + (0.15e2 / 0.16e2)*_t1823*_t27*_t486*_t488*params->omega[9] + (0.15e2 / 0.16e2)*_t1823*_t32*_t486*_t488*params->omega[10] + (0.15e2 / 0.16e2)*_t1823*_t36*_t486*_t488*params->omega[11] + _t1827*_t24*params->omega[12] + _t1827*_t27*params->omega[13] + _t1827*_t32*params->omega[14] + _t1827*_t36*params->omega[15];
  const double d4F_dgaa3_dgab = _t1830;
  const double d4F_dgaa3_dgbb = _t1832;
  const double d4F_dgaa2_dgab2 = _t1835;
  const double d4F_dgaa2_dgab_dgbb = _t1830;
  const double d4F_dgaa2_dgbb2 = _t1832;
  const double d4F_dgaa_dgab3 = _t1837*_t28 + _t1837*_t29 + _t1837*_t33 + _t1837*_t37;
  const double d4F_dgaa_dgab2_dgbb = _t1835;
  const double d4F_dgaa_dgab_dgbb2 = _t1830;
  const double d4F_dgaa_dgbb3 = _t1832;
  const double d4F_dgab4 = 0.15e2*_hc9[25]*_t1825*_t24*_t492*params->omega[12] + 0.15e2*_hc9[25]*_t1825*_t27*_t492*params->omega[13] + 0.15e2*_hc9[25]*_t1825*_t32*_t492*params->omega[14] + 0.15e2*_hc9[25]*_t1825*_t36*_t492*params->omega[15] - _t1838*_t28 - _t1838*_t29 - _t1838*_t33 - _t1838*_t37;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc9[25]*_t1825*_t24*_t492*params->omega[12] + (0.15e2 / 0.2e1)*_hc9[25]*_t1825*_t27*_t492*params->omega[13] + (0.15e2 / 0.2e1)*_hc9[25]*_t1825*_t32*_t492*params->omega[14] + (0.15e2 / 0.2e1)*_hc9[25]*_t1825*_t36*_t492*params->omega[15] - _t1836*_t28 - _t1836*_t29 - _t1836*_t33 - _t1836*_t37;
  const double d4F_dgab2_dgbb2 = (0.15e2 / 0.4e1)*_hc9[25]*_t1825*_t24*_t492*params->omega[12] + (0.15e2 / 0.4e1)*_hc9[25]*_t1825*_t27*_t492*params->omega[13] + (0.15e2 / 0.4e1)*_hc9[25]*_t1825*_t32*_t492*params->omega[14] + (0.15e2 / 0.4e1)*_hc9[25]*_t1825*_t36*_t492*params->omega[15] - _t1833*_t28 - _t1833*_t29 - _t1833*_t33 - _t1833*_t37;
  const double d4F_dgab_dgbb3 = (0.15e2 / 0.8e1)*_hc9[25]*_t1825*_t24*_t492*params->omega[12] + (0.15e2 / 0.8e1)*_hc9[25]*_t1825*_t27*_t492*params->omega[13] + (0.15e2 / 0.8e1)*_hc9[25]*_t1825*_t32*_t492*params->omega[14] + (0.15e2 / 0.8e1)*_hc9[25]*_t1825*_t36*_t492*params->omega[15] - _t1828*_t28 - _t1828*_t29 - _t1828*_t33 - _t1828*_t37;
  const double d4F_dgbb4 = -_t162*_t1842 - _t1815*_t1841 - _t1842*_t41 - _t1842*_t42 - _t1844*_t507 - _t1845*_t480 - _t1845*_t50 - _t1845*_t51 + (0.15e2 / 0.16e2)*_t1846*_t24*_t508*_t510*params->omega[8] + (0.15e2 / 0.16e2)*_t1846*_t27*_t508*_t510*params->omega[9] + (0.15e2 / 0.16e2)*_t1846*_t32*_t508*_t510*params->omega[10] + (0.15e2 / 0.16e2)*_t1846*_t36*_t508*_t510*params->omega[11] + _t1847*_t24*params->omega[12] + _t1847*_t27*params->omega[13] + _t1847*_t32*params->omega[14] + _t1847*_t36*params->omega[15];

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
