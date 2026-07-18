/*
  Generated from python/gga_exc/gga_xc_th2.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th2
*/

#ifndef _GGA_XC_TH2_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void XX(const xc_func_type *p, double z, double xs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void YY(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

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

GPU_DEVICE_FUNCTION static inline void XX_z0(const xc_func_type *p, double xs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void YY_z0(const xc_func_type *p, double xt, double xs0, double xs1, double *out) {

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

#define _GGA_XC_TH2_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_xc_th2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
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
  double _hc0[35];
  YY_z0(p, _t4, _t6, _t6, _hc0);
  double _hc1[5];
  XX_z0(p, _t6, _hc1);
  const double _t19 = ((_hc1[0]) * (_hc1[0]));
  const double _t26 = _hc1[0]*_t25;
  const double zk = _t7*(-_hc0[0]*_t23 + _hc0[0]*_t24 + _hc0[0]*_t9 + 0.073570499999999997*_hc1[0]*_t11 + 0.073486499999999982*_hc1[0]*_t14 - 0.035845849999999999*_hc1[0]*_t22 - 0.020358350000000001*_t11*_t19 + 0.182805*_t11 - 0.80394500000000002*_t14 + 0.63837999999999995*_t15*_t2 - 0.87910500000000003*_t16*_t17 + 0.33941549999999998*_t18*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t19*_t22 - 0.00038407799999999994*_t19*_t8 - 0.09066349999999998*_t26*pow(na, 0.17e2 / 0.12e2));
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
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
  double _hc2[35];
  YY_z0(p, _t4, 0, 0, _hc2);
  double _hc3[35];
  YY_z0(p, 0, 0, _t6, _hc3);
  double _hc4[35];
  YY_z0(p, 0, _t6, 0, _hc4);
  double _hc5[5];
  XX_z0(p, 0, _hc5);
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
  const double dF_dna = -_hc0[0]*_t40 + _hc0[0]*_t41 - 0.065717391666666666*_hc1[0]*_t39 - 0.033930583333333333*_t19*_t30 + 0.019673958333333331*_t19*_t39 - _t23*_t62 + _t24*_t62 - 0.1284399583333333*_t26*pow(na, 0.5e1 / 0.12e2) + _t27*na - _t28*na + 0.30467500000000003*_t30 - 1.2059175*_t32 + 0.85117333333333323*_t34 - 1.0256225000000001*_t36 + 0.36770012499999993*_t37 + 0.1226175*_t42 + 0.11022974999999997*_t43 + 0.04779446666666666*_t44*_t45 - 0.097981999999999972*_t45*_t48 + 0.12088466666666664*_t45*_t49 + 0.0010242079999999998*_t45*_t52 - 0.028616666666666665*_t45*_t53 + _t47*_t54 - 0.098093999999999987*_t47 + _t62*_t9;
  const double dF_dgaa = 0.010731249999999999*_hc1[0]*_hc5[1]*_t12*_t31*_t63 - 0.020358350000000001*_hc1[0]*_t34*_t64 + 0.036785249999999999*_hc5[1]*_t15*_t33*_t63 + 0.036743249999999991*_hc5[1]*_t16*_t35*_t63 + 0.015518850000000001*_t10*_t5*_t71 - _t23*_t71 - 0.017922924999999999*_t32*_t64 - 0.04533174999999999*_t37*_t64 - 0.00038407799999999994*_t42*_t64 + 0.022328099999999997*_t71*_t8;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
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
  double _hc6[35];
  YY_z0(p, 0, 0, 0, _hc6);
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
  const double d2F_dna2 = -_hc0[0]*_t73 + _hc0[0]*_t74 + 0.001707013333333333*_hc1[0]*_hc5[1]*_t6 - 0.054764493055555558*_hc1[0]*_t72 - _t107*_t23 + _t107*_t24 + _t107*_t9 - 0.022620388888888888*_t19*_t51 + 0.016394965277777777*_t19*_t72 - 0.053516649305555546*_t26/pow(na, 0.7e1 / 0.12e2) + _t27 - _t28 - 0.60295874999999999*_t44 + 0.063725955555555547*_t45*_t78 - 0.065321333333333315*_t45*_t85 + 0.060442333333333292*_t45*_t89 - 0.038155555555555547*_t45*_t90 + 0.28372444444444439*_t46 - 0.17093708333333335*_t48 + 0.030641677083333325*_t49 + 0.20311666666666667*_t51 + 0.081744999999999998*_t52 + 0.055114874999999987*_t53 + _t54*_t80 + _t62*_t91 - _t62*_t92 + _t62*_t93 - 0.14477048888888888*_t76*gaa - 0.098094000000000015*_t80 - 0.0013656106666666663*_t83*gaa + 0.038155555555555554*_t88*gaa;
  const double d2F_dna_dgaa = -0.0067861166666666681*_hc1[0]*_t111 + 0.054288933333333331*_t108 + 0.00051210399999999988*_t109 - 0.014308333333333333*_t110 + 0.012261750000000009*_t111 + _t112*_t71 - _t120*_t23 + _t120*_t24 + _t120*_t9 - _t40*_t71 + _t41*_t71 - 0.0089614625000000031*_t44*_t64 + 0.0061238750000000008*_t48*_t64 - 0.003777645833333329*_t49*_t64 - 0.00025605199999999999*_t52*_t64 + 0.0053656249999999989*_t53*_t64;
  const double d2F_dgaa2 = 0.010179175*_hc1[0]*_t125 - 0.020358350000000001*_t121*_t122 + 0.0089614624999999996*_t124*_t32 - 0.018371624999999996*_t124*_t36 + 0.022665874999999995*_t124*_t37 + 0.00019203899999999997*_t124*_t42 - 0.0053656249999999997*_t124*_t43 - 0.018392624999999999*_t125 - 0.00019203899999999997*_t126*_t46 + 0.0053656249999999997*_t126*_t48 - _t132*_t23 + _t132*_t24 + _t132*_t9;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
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
  const double d3F_dna3 = 0.0091708171296296295*_hc0[0]*_t133*_t20 - _hc0[0]*_t134 + 0.013513425925925915*_hc1[0]*_hc5[1]*_t1*_t12*_t139 + 0.0091274155092592596*_hc1[0]*_t133*_t20 + 0.031218045428240738*_hc1[0]*_t25/pow(na, 0.19e2 / 0.12e2) - 0.030160518518518517*_hc1[0]*_t45*_t82 + 0.054496666666666693*_hc5[1]*_t1*_t15*_t81 + 0.046269277777777756*_hc5[1]*_t1*_t16*_t86 + 0.015518850000000001*_t10*_t159*_t5 - _t107*_t146 + 0.077594250000000003*_t107*_t29*_t5 + 0.13396859999999999*_t107*na + 0.0013656106666666661*_t113*_t15*_t75*gaa + 0.30147937499999999*_t12*_t77 - 0.027248333333333333*_t135 + 0.28954097777777776*_t136*_t75*gaa - 0.0027324942129629626*_t137*_t19 - _t138*_t58 - _t138*_t61 - 0.022569609259259243*_t140*_t45 - 0.057233333333333344*_t141*_t142 - 0.04449227314814809*_t143*_t45 - 0.00022760177777777753*_t144*_t45 - _t145*_t62 - _t159*_t23 + 0.022328099999999997*_t159*_t8 + 0.14244756944444448*_t16*_t84 + 0.0075401296296296293*_t19*_t3*_t5 + 0.051729499999999998*_t5*_t50*_t62 - 0.17862479999999997*_t57 - 0.067705555555555547*_t68 - 0.18914962962962958*_t79 - 0.028088203993055547*_t89 - 0.027557437499999993*_t90;
  const double d3F_dna2_dgaa = 0.0045240777777777776*_hc1[0]*_t161 + _t120*_t91 - _t120*_t92 + _t120*_t93 + 8.5350666666666629e-5*_t135*_t64 + _t160*_t67 + _t160*_t70 - 0.0081745000000000081*_t161 - _t171*_t23 + _t171*_t24 + _t171*_t9 + 0.0044807312499999946*_t64*_t78 - 0.0051032291666666639*_t64*_t85 + 0.0034628420138888734*_t64*_t89 - 0.002682812499999996*_t64*_t90 + 0.022328099999999997*_t66 - _t71*_t73 + _t71*_t74 - 0.090481555555555551*_t76 - 0.00051210399999999977*_t83 + 0.01907777777777778*_t88;
  const double d3F_dna_dgaa2 = 0.003393058333333334*_hc1[0]*_t172 - 0.0067861166666666681*_t108*_t121 - 0.000128026*_t109*_t121 + 0.0026828124999999994*_t110*_t121 + _t112*_t132 + 0.0044807312500000016*_t124*_t44 - 0.0030619375000000004*_t124*_t48 + 0.0018888229166666645*_t124*_t49 + 0.000128026*_t124*_t52 - 0.0026828124999999994*_t124*_t53 - _t132*_t40 + _t132*_t41 - 0.0061308750000000044*_t172 - _t175*_t23 + _t175*_t24 + _t175*_t9;
  const double d3F_dgaa3 = -0.015268762500000001*_hc1[0]*_t179 + 0.030537525000000003*_t122*_t176 - 0.013442193749999999*_t178*_t32 + 0.027557437499999993*_t178*_t36 - 0.033998812499999989*_t178*_t37 - 0.00028805849999999995*_t178*_t42 + 0.0080484375*_t178*_t43 + 0.027588937500000001*_t179 + 0.00028805849999999995*_t180*_t46 - 0.0080484375*_t180*_t48 - _t190*_t23 + _t190*_t24 + _t190*_t9;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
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
  const double d4F_dna4 = -0.010699286651234569*_hc0[0]*_t191 + 0.0076636296296296287*_hc0[0]*_t59 + 0.041336156249999992*_hc1[0]*_t140 - 0.010648651427469137*_hc1[0]*_t191 - 0.026496913580246889*_hc1[0]*_t194 + 0.060321037037037034*_hc1[0]*_t195 + 0.00053107081481481428*_hc1[0]*_t45*_t5*_t97 + _t100*_t192 + _t103*_t192 + _t104*_t193 + _t106*_t193 + 0.103459*_t107*_t51 - 0.3301494166666667*_t107*_t72 + 0.036683268518518518*_t137*_t62 - 0.45221906249999999*_t140 - 0.0047037700740740719*_t141*_t15*_t94 + 0.20137654320987661*_t141*_t16/pow(na, 0.29e2 / 0.6e1) - 1.077735861728395*_t141/pow(na, 0.5e1) - 0.094353037037036999*_t142*_t45 + 0.053835724320023134*_t143 + 0.036331111111111106*_t144 + 0.10345900000000001*_t159*_t30 - 0.26411953333333332*_t159*_t39 + 0.17862479999999997*_t159*na + 0.088145069444444266*_t18*_t45/pow(na, 0.47e2 / 0.12e2) + 0.0031879099151234567*_t19*_t191 - 0.010053506172839505*_t19*_t59 + 0.044254135802469098*_t194 - 0.1089933333333334*_t195 - _t202*_t23 + _t202*_t24 + _t202*_t9 - 0.049428571928047831*_t26/pow(na, 0.31e2 / 0.12e2) + 0.090274074074074062*_t59 - 0.022990888888888887*_t62*_t68 + 0.3152493827160493*_t82 - 0.26115387731481488*_t87 + 0.47633279999999989*_t96 + 0.83358239999999995*_t98;
  const double d4F_dna3_dgaa = 0.0040242187499999948*_hc1[0]*_hc5[1]*_t12*_t139*_t63 - 0.0075401296296296293*_hc1[0]*_t64*_t82 + 0.01362416666666668*_hc5[1]*_t15*_t63*_t81 + 0.0093559201388888815*_hc5[1]*_t16*_t63*_t86 + 0.015518850000000001*_t10*_t210*_t5 - _t102*_t203 + 0.0012518097777777773*_t113*_t15*_t75 - 0.089312399999999986*_t114 - 0.089312399999999986*_t118 - _t120*_t145 + 0.051729499999999998*_t120*_t5*_t50 + 0.0091708171296296295*_t133*_t20*_t71 - _t134*_t71 + 0.25938045925925923*_t136*_t75 - 0.0067210968749999919*_t140*_t64 - 0.050476620370370387*_t142*_t75 - 0.006637113859953676*_t143*_t64 - 0.00011380088888888877*_t144*_t64 - _t146*_t171 + 0.077594250000000003*_t171*_t29*_t5 + 0.13396859999999999*_t171*na - _t203*_t99 - _t204*_t67 - _t204*_t70 - _t210*_t23 + 0.022328099999999997*_t210*_t8;
  const double d4F_dna2_dgaa2 = -0.0022620388888888888*_hc1[0]*_t214 + 0.0045240777777777776*_t121*_t76 + 4.2675333333333314e-5*_t121*_t83 - 0.001341406249999998*_t121*_t88 - 4.2675333333333314e-5*_t124*_t135 - 0.0022403656249999973*_t124*_t78 + 0.002551614583333332*_t124*_t85 - 0.0017314210069444367*_t124*_t89 + 0.001341406249999998*_t124*_t90 - 0.011164049999999998*_t128 - _t129*_t212 - _t132*_t73 + _t132*_t74 + _t175*_t91 - _t175*_t92 + _t175*_t93 + _t182*_t211 + _t186*_t211 + _t188*_t211 - _t212*_t213 + 0.0040872500000000041*_t214 - _t220*_t23 + _t220*_t24 + _t220*_t9;
  const double d4F_dna_dgaa3 = -0.0050895875000000011*_hc1[0]*_t221 + 0.010179175000000002*_t108*_t176 + 0.000192039*_t109*_t176 - 0.0040242187499999992*_t110*_t176 + _t112*_t190 - 0.0067210968750000023*_t178*_t44 + 0.0045929062500000006*_t178*_t48 - 0.0028332343749999968*_t178*_t49 - 0.000192039*_t178*_t52 + 0.0040242187499999992*_t178*_t53 - _t190*_t40 + _t190*_t41 + 0.0091963125000000066*_t221 - _t227*_t23 + _t227*_t24 + _t227*_t9;
  const double d4F_dgaa4 = 0.038171906250000005*_hc1[0]*_t231 - 0.076343812500000011*_t122*_t228 - _t23*_t236 + 0.033605484375000001*_t230*_t32 - 0.068893593749999982*_t230*_t36 + 0.084997031249999966*_t230*_t37 + 0.00072014624999999994*_t230*_t42 - 0.020121093749999999*_t230*_t43 - 0.068972343749999998*_t231 - 0.00072014624999999994*_t232*_t46 + 0.020121093749999999*_t232*_t48 + _t236*_t24 + _t236*_t9;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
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
  double _hc0[15];
  XX(p, _t4, _t8, _hc0);
  double _hc1[15];
  XX(p, _t9, _t13, _hc1);
  double _hc2[70];
  YY(p, _t4, _t17, _t8, _t13, _hc2);
  const double _t31 = _hc0[0] + _hc1[0];
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = ((_hc1[0]) * (_hc1[0]));
  const double _t38 = _t36 + _t37;
  const double zk = _t3*(_hc2[0]*_t24 + _hc2[0]*_t27 + _hc2[0]*_t30 + 1.2767599999999999*_t11 - 1.7582100000000001*_t18 - 1.60789*_t19 + 0.36560999999999999*_t20 - 1.7582100000000001*_t21 - 1.60789*_t22 + 0.36560999999999999*_t23 + _t31*_t32 + _t31*_t33 + _t31*_t34 + _t31*_t35 + _t38*_t39 + _t38*_t40 + _t38*_t41 + _t42*_t45 + _t45*_t46 + _t45*_t47 + _t45*_t48 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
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
  const double dF_dna = _t24*_t63 + _t27*_t63 + _t30*_t63 + _t32*_t68 + _t33*_t68 + _t34*_t68 + _t35*_t68 + _t39*_t74 + _t40*_t74 + _t41*_t74 + _t42*_t88 + _t46*_t88 + _t47*_t88 + _t48*_t88 + _t49*_t78 + _t49*_t80 - _t49*_t82 + 0.60935000000000006*_t49 + _t50*_t91 + 1.7023466666666665*_t50 + _t51*_t79 - _t51*_t93 - 2.411835*_t51 - _t52*_t92 - 2.0512450000000002*_t52 + _t75*_t76 - _t75*_t85 - _t75*_t86 + _t77*na - _t81*na - _t83*_t84 + _t89*_t90 + _t97 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = _t100*_t79 - _t100*_t93 - 2.411835*_t100 - _t101*_t92 - 2.0512450000000002*_t101 + _t107*_t24 + _t107*_t27 + _t107*_t30 + _t112*_t32 + _t112*_t33 + _t112*_t34 + _t112*_t35 + _t117*_t39 + _t117*_t40 + _t117*_t41 + _t118*_t76 - _t118*_t85 - _t118*_t86 - _t119*_t84 + _t121*_t42 + _t121*_t46 + _t121*_t47 + _t121*_t48 + _t122*_t90 + _t77*nb + _t78*_t98 + _t80*_t98 - _t81*nb - _t82*_t98 + _t91*_t99 + _t97 + 0.60935000000000006*_t98 + 1.7023466666666665*_t99 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = _t126*_t32 + _t126*_t33 + _t126*_t34 + _t126*_t35 + _t127*_t39 + _t127*_t40 + _t127*_t41 + _t133*_t24 + _t133*_t27 + _t133*_t30;
  const double dF_dgab = _t131*_t24 + _t131*_t27 + _t131*_t30;
  const double dF_dgbb = _t137*_t32 + _t137*_t33 + _t137*_t34 + _t137*_t35 + _t138*_t39 + _t138*_t40 + _t138*_t41 + _t140*_t24 + _t140*_t27 + _t140*_t30;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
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
  double _hc9[70];
  YY(p, 0, 0, 0, 0, _hc9);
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
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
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
#endif
#if _KMAX >= 4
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
#endif
#endif
}
#endif