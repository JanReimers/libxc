/*
  Generated from python/gga_exc/gga_c_ccdf.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_ccdf
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
}

static inline void f_ccdf(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  double _hc0[5];
  gga_s_total(p, xt, _hc0);
  const double _t1 = params->c4*(_hc0[0] - params->c5);
  const double _t2 = exp(-_t1);
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = _t3 - params->c3;
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = M_CBRTPI;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = (0.1e1 / (POW_1_3(_t8)));
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6*params->c2;
  const double _t12 = (0.1e1 / 0.3e1)*_t11;
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t14*params->c1;
  const double _t16 = _t15*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t16*_t2;
  const double _t18 = _hc0[1]*params->c4;
  const double _t19 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = ((_hc0[1]) * (_hc0[1]));
  const double _t21 = ((params->c4) * (params->c4));
  const double _t22 = _t20*_t21;
  const double _t23 = exp(-0.2e1*_t1);
  const double _t24 = _t15*_t19;
  const double _t25 = _t23*_t24;
  const double _t26 = 0.2e1*_t22;
  const double _t27 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t28 = _t15*_t27;
  const double _t29 = _t23*_t4;
  const double _t30 = _t28*_t29;
  const double _t31 = _t2*_t24*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t33 = ((params->c4) * (params->c4) * (params->c4));
  const double _t34 = _t32*_t33;
  const double _t35 = 0.6e1*_t34;
  const double _t36 = exp(-0.3e1*_t1);
  const double _t37 = _t28*_t36;
  const double _t38 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*((params->c4) * (params->c4) * (params->c4) * (params->c4));
  const double _t40 = _t15*_t38*_t39;
  const double _t41 = 0.24e2*exp(-0.4e1*_t1);
  const double _t42 = 0.14e2*_t39;
  const double _t43 = _t36*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = (0.1e1 / (rs));
  const double _t45 = _t5*params->c1;
  const double _t46 = _t4*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = (0.1e1 / (_t13 * _t13));
  const double _t49 = _t12*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _t18*_t2;
  const double _t51 = _t45*_t50;
  const double _t52 = _t44*_t49;
  const double _t53 = _t19*params->c1;
  const double _t54 = _t4*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t2*_t52;
  const double _t56 = _t45*_t55;
  const double _t57 = _t11*_t44*_t48;
  const double _t58 = _t27*params->c1;
  const double _t59 = _t22*_t29*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.2e1*_t34*_t57;
  const double _t61 = _t58*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = POW_1_3(0.6e1);
  const double _t63 = (M_CBRTPI * M_CBRTPI);
  const double _t64 = (0.1e1 / (rs * rs));
  const double _t65 = (0.1e1 / (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t66 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t67 = ((params->c2) * (params->c2));
  const double _t68 = _t62*_t63*_t64*_t65*_t66*_t67;
  const double _t69 = (0.4e1 / 0.3e1)*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = (0.8e1 / 0.3e1)*_t68;
  const double _t71 = _t2*_t22*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = 0.8e1*M_PI*((params->c2) * (params->c2) * (params->c2))/(_t13 * _t13 * _t13 * _t13);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t50*_t72;
#endif

  const double f = _t16*_t4;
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
  const double df_dxt = _hc0[1]*_t14*_t19*_t2*_t4*params->c1*params->c4 - _t17*_t18;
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
  const double d2f_dxt2 = _t17*_t22 - _t22*_t31 - _t25*_t26 + _t26*_t30;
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
  const double d3f_dxt3 = _t14*_t19*_t2*_t32*_t33*_t4*params->c1 + 0.6e1*_t14*_t19*_t23*_t32*_t33*params->c1 + 0.6e1*_t14*_t32*_t33*_t36*_t38*_t4*params->c1 - _t17*_t34 - _t30*_t35 - _t35*_t37;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _t15*_t39*_t4*_t41/pow(_t3, 0.5e1) + _t17*_t39 - _t25*_t42 + _t30*_t42 - _t31*_t39 + 0.36e2*_t37*_t39 - _t40*_t41 - 0.36e2*_t40*_t43;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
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
  const double d2f_dz2 = 0;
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
  const double d3f_dz3 = 0;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = 0;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t47*_t49;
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
  const double d2f_drs_dxt = -_t50*_t52*_t54 + _t51*_t52;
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
  const double d3f_drs_dxt2 = (0.1e1 / 0.3e1)*_t19*_t2*_t20*_t21*_t4*_t44*_t48*_t6*_t7*_t9*params->c1*params->c2 + (0.2e1 / 0.3e1)*_t19*_t20*_t21*_t23*_t44*_t48*_t6*_t7*_t9*params->c1*params->c2 - _t22*_t56 - 0.2e1 / 0.3e1*_t57*_t59;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = -_t23*_t53*_t60 + _t29*_t61 - _t34*_t54*_t55 + _t34*_t56 + _t36*_t61 - _t38*_t43*_t60*params->c1;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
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
  const double d3f_drs_dz_dxt = 0;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = 0;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 0;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t46*_t69;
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
  const double d3f_drs2_dxt = (0.4e1 / 0.3e1)*_hc0[1]*_t19*_t2*_t4*_t62*_t63*_t64*_t65*_t66*_t67*params->c1*params->c4 - _t51*_t69;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = -_t22*_t23*_t53*_t70 + _t45*_t71 - _t54*_t71 + _t59*_t70;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 0;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t46*_t72;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _t45*_t73 - _t54*_t73;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = 0;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = (0.32e2 / 0.3e1)*(M_PI * M_CBRTPI)*_t10*_t47*((params->c2) * (params->c2) * (params->c2) * (params->c2))/pow(_t13, 0.5e1);
  out[125] = d4f_drs4;
#endif
}

static inline void f_ccdf_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  double _hc0[5];
  gga_s_total(p, xt, _hc0);
  const double _t1 = params->c4*(_hc0[0] - params->c5);
  const double _t2 = exp(-_t1);
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = _t3 - params->c3;
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = M_CBRTPI;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = (0.1e1 / (POW_1_3(_t8)));
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6*params->c2;
  const double _t12 = (0.1e1 / 0.3e1)*_t11;
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t14*params->c1;
  const double _t16 = _t15*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t16*_t2;
  const double _t18 = _hc0[1]*params->c4;
  const double _t19 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = ((_hc0[1]) * (_hc0[1]));
  const double _t21 = ((params->c4) * (params->c4));
  const double _t22 = _t20*_t21;
  const double _t23 = exp(-0.2e1*_t1);
  const double _t24 = _t15*_t19;
  const double _t25 = _t23*_t24;
  const double _t26 = 0.2e1*_t22;
  const double _t27 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t28 = _t15*_t27;
  const double _t29 = _t23*_t4;
  const double _t30 = _t28*_t29;
  const double _t31 = _t2*_t24*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t33 = ((params->c4) * (params->c4) * (params->c4));
  const double _t34 = _t32*_t33;
  const double _t35 = 0.6e1*_t34;
  const double _t36 = exp(-0.3e1*_t1);
  const double _t37 = _t28*_t36;
  const double _t38 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*((params->c4) * (params->c4) * (params->c4) * (params->c4));
  const double _t40 = _t15*_t38*_t39;
  const double _t41 = 0.24e2*exp(-0.4e1*_t1);
  const double _t42 = 0.14e2*_t39;
  const double _t43 = _t36*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = (0.1e1 / (rs));
  const double _t45 = _t5*params->c1;
  const double _t46 = _t4*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = (0.1e1 / (_t13 * _t13));
  const double _t49 = _t12*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _t18*_t2;
  const double _t51 = _t45*_t50;
  const double _t52 = _t44*_t49;
  const double _t53 = _t19*params->c1;
  const double _t54 = _t4*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t2*_t52;
  const double _t56 = _t45*_t55;
  const double _t57 = _t11*_t44*_t48;
  const double _t58 = _t27*params->c1;
  const double _t59 = _t22*_t29*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.2e1*_t34*_t57;
  const double _t61 = _t58*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = POW_1_3(0.6e1);
  const double _t63 = (M_CBRTPI * M_CBRTPI);
  const double _t64 = (0.1e1 / (rs * rs));
  const double _t65 = (0.1e1 / (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t66 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t67 = ((params->c2) * (params->c2));
  const double _t68 = _t62*_t63*_t64*_t65*_t66*_t67;
  const double _t69 = (0.4e1 / 0.3e1)*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = (0.8e1 / 0.3e1)*_t68;
  const double _t71 = _t2*_t22*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = 0.8e1*M_PI*((params->c2) * (params->c2) * (params->c2))/(_t13 * _t13 * _t13 * _t13);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t50*_t72;
#endif

  const double f = _t16*_t4;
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
  const double df_dxt = _hc0[1]*_t14*_t19*_t2*_t4*params->c1*params->c4 - _t17*_t18;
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
  const double d2f_dxt2 = _t17*_t22 - _t22*_t31 - _t25*_t26 + _t26*_t30;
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
  const double d3f_dxt3 = _t14*_t19*_t2*_t32*_t33*_t4*params->c1 + 0.6e1*_t14*_t19*_t23*_t32*_t33*params->c1 + 0.6e1*_t14*_t32*_t33*_t36*_t38*_t4*params->c1 - _t17*_t34 - _t30*_t35 - _t35*_t37;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _t15*_t39*_t4*_t41/pow(_t3, 0.5e1) + _t17*_t39 - _t25*_t42 + _t30*_t42 - _t31*_t39 + 0.36e2*_t37*_t39 - _t40*_t41 - 0.36e2*_t40*_t43;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t47*_t49;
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
  const double d2f_drs_dxt = -_t50*_t52*_t54 + _t51*_t52;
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
  const double d3f_drs_dxt2 = (0.1e1 / 0.3e1)*_t19*_t2*_t20*_t21*_t4*_t44*_t48*_t6*_t7*_t9*params->c1*params->c2 + (0.2e1 / 0.3e1)*_t19*_t20*_t21*_t23*_t44*_t48*_t6*_t7*_t9*params->c1*params->c2 - _t22*_t56 - 0.2e1 / 0.3e1*_t57*_t59;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = -_t23*_t53*_t60 + _t29*_t61 - _t34*_t54*_t55 + _t34*_t56 + _t36*_t61 - _t38*_t43*_t60*params->c1;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t46*_t69;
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
  const double d3f_drs2_dxt = (0.4e1 / 0.3e1)*_hc0[1]*_t19*_t2*_t4*_t62*_t63*_t64*_t65*_t66*_t67*params->c1*params->c4 - _t51*_t69;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = -_t22*_t23*_t53*_t70 + _t45*_t71 - _t54*_t71 + _t59*_t70;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t46*_t72;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _t45*_t73 - _t54*_t73;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.32e2 / 0.3e1)*(M_PI * M_CBRTPI)*_t10*_t47*((params->c2) * (params->c2) * (params->c2) * (params->c2))/pow(_t13, 0.5e1);
  out[69] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[70];
  f_ccdf_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[70];
  f_ccdf_z0(p, _t1*_t2, _t3*_t4, 0, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-0.4e1 / 0.3e1*_hc0[15]*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.6e1*_hc0[35]*_t2*_t4);
  const double dF_dgaa = _hc0[15]*_t1/_t3;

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
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = (0.4e1 / 0.3e1)*_t6;
  const double _t9 = (0.1e1 / 0.6e1)*_t4;
  const double _t10 = (0.1e1 / (_t3));
  const double _t12 = _t3*_t7;
  const double _t13 = _t2*_t9;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[70];
  f_ccdf_z0(p, _t1*_t2, _t3*_t4, 0, 0, _hc0);
  const double _t5 = _hc0[15]*_t3;
  const double _t8 = _hc0[35]*_t2;
  const double _t11 = _hc0[15]*_t10;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_t5*_t7 - _t8*_t9);
  const double dF_dgaa = _t1*_t11;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t4*_t8 - 0.8e1 / 0.3e1*_t5*_t6 + na*(-_t12*(-_hc0[25]*_t12 - _hc0[45]*_t13) - _t13*(-_hc0[45]*_t12 - _hc0[55]*_t13) + (0.28e2 / 0.9e1)*_t5/(na * na * na * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t6*_t8);
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t11*_t4 + na*(-0.2e1 / 0.3e1*_hc0[25]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.12e2*_hc0[45]*_t10*_t14*_t2 - 0.2e1 / 0.3e1*_t11*_t6);
  const double d2F_dgaa2 = na*(-0.1e1 / 0.4e1*_hc0[15]*_t4/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[25]*_t14/gaa);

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
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t8 = _t5*_t7;
  const double _t9 = (0.4e1 / 0.3e1)*_t8;
  const double _t11 = (0.1e1 / 0.6e1)*_t6;
  const double _t12 = (0.1e1 / (_t5));
  const double _t15 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t16 = (0.28e2 / 0.9e1)*_t15;
  const double _t17 = (0.2e1 / 0.9e1)*_t7;
  const double _t19 = _t11*_t4;
  const double _t22 = (0.1e1 / 0.2e1)*_t6;
  const double _t23 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.2e1 / 0.3e1)*_t23;
  const double _t26 = (0.2e1 / 0.3e1)*_t7;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / 0.12e2)*_t28;
  const double _t30 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t31 = (0.1e1 / 0.4e1)*_t6;
  const double _t33 = (0.1e1 / (gaa));
  const double _t34 = _t16*_t5;
  const double _t35 = _t17*_t4;
  const double _t37 = _t12*_t26;
  const double _t38 = _t12*_t29*_t4;
  const double _t39 = _t30*_t31;
  double _hc0[70];
  f_ccdf_z0(p, _t1*_t4, _t5*_t6, 0, 0, _hc0);
  const double _t10 = _hc0[35]*_t4;
  const double _t13 = _hc0[15]*_t12;
  const double _t14 = _hc0[15]*_t5;
  const double _t18 = (0.4e1 / 0.3e1)*_hc0[25];
  const double _t20 = -_hc0[45]*_t19 - _t18*_t8;
  const double _t21 = -_hc0[45]*_t9 - _hc0[55]*_t19;
  const double _t25 = _hc0[25]*_t24;
  const double _t27 = _hc0[45]*_t12*_t4;
  const double _t32 = _hc0[15]*_t30*_t31;
  const double _t36 = -_hc0[51]*_t9 - _hc0[61]*_t19;
  const double _t40 = -_hc0[25]*_t39 + (0.1e1 / 0.4e1)*_hc0[31]*_t28*_t33;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_hc0[15]*_t9 - _t10*_t11);
  const double dF_dgaa = _t1*_t13;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_hc0[15]*_t8 - 0.1e1 / 0.3e1*_t10*_t6 + na*(_t10*_t17 + _t14*_t16 - _t19*_t21 - _t20*_t9);
  const double d2F_dna_dgaa = _t13*_t22 + na*(-_t13*_t26 - _t25 - _t27*_t29);
  const double d2F_dgaa2 = na*((0.1e1 / 0.4e1)*_hc0[25]*_t28*_t33 - _t32);
  const double d3F_dna3 = _t10*_t26 + (0.28e2 / 0.3e1)*_t14*_t15 - 0.4e1*_t20*_t8 - _t21*_t22*_t4 + na*(-0.14e2 / 0.27e2*_t10*_t15 - 0.280e3 / 0.27e2*_t14/(na * na * na * na * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t15*_t20*_t5 - _t19*(_hc0[45]*_t34 + _hc0[55]*_t35 - _t19*(-_hc0[61]*_t9 - _hc0[65]*_t19) - _t36*_t9) + (0.4e1 / 0.9e1)*_t2*_t21*_t3*_t7 - _t9*(_hc0[25]*_t34 + _hc0[45]*_t35 - _t19*_t36 - _t9*(-_hc0[31]*_t9 - _hc0[51]*_t19)));
  const double d3F_dna2_dgaa = -0.4e1 / 0.3e1*_t13*_t7 - _t18*_t23 - 0.1e1 / 0.6e1*_t27*_t28 + na*((0.14e2 / 0.9e1)*_hc0[25]/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.14e2 / 0.9e1)*_t13*_t15 - _t19*(-_hc0[45]*_t37 - _hc0[51]*_t24 - _hc0[61]*_t38) - _t20*_t37 + (0.1e1 / 0.9e1)*_t23*_t27 - _t9*(-_hc0[25]*_t37 - _hc0[31]*_t24 - _hc0[51]*_t38));
  const double d3F_dna_dgaa2 = (0.1e1 / 0.4e1)*_hc0[25]*_t28*_t33 - _t32 + na*((0.1e1 / 0.3e1)*_hc0[15]*_t30*_t7 - _t19*(-_hc0[45]*_t39 + (0.1e1 / 0.4e1)*_hc0[51]*_t28*_t33) - _t25*_t33 - _t40*_t9);
  const double d3F_dgaa3 = na*((0.3e1 / 0.8e1)*_hc0[15]*_t6/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.4e1*_hc0[25]*_t28/(gaa * gaa) + _t12*_t22*_t40);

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
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t8 = _t5*_t7;
  const double _t9 = (0.4e1 / 0.3e1)*_t8;
  const double _t11 = (0.1e1 / 0.6e1)*_t6;
  const double _t12 = (0.1e1 / (_t5));
  const double _t14 = (0.8e1 / 0.3e1)*_t8;
  const double _t15 = (0.1e1 / 0.3e1)*_t6;
  const double _t17 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t18 = (0.28e2 / 0.9e1)*_t17;
  const double _t19 = (0.2e1 / 0.9e1)*_t7;
  const double _t21 = _t11*_t4;
  const double _t24 = (0.1e1 / 0.2e1)*_t6;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t28 = (0.2e1 / 0.3e1)*_t7;
  const double _t29 = _t12*_t4;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / 0.12e2)*_t31;
  const double _t33 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t35 = (0.1e1 / 0.4e1)*_t6;
  const double _t37 = (0.1e1 / (gaa));
  const double _t38 = (0.28e2 / 0.3e1)*_t17;
  const double _t39 = 0.4e1*_t8;
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t42 = (0.280e3 / 0.27e2)*_t41;
  const double _t43 = (0.14e2 / 0.27e2)*_t17;
  const double _t44 = _t18*_t5;
  const double _t45 = _t19*_t4;
  const double _t52 = (0.4e1 / 0.3e1)*_t7;
  const double _t53 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = (0.14e2 / 0.9e1)*_t53;
  const double _t55 = (0.14e2 / 0.9e1)*_t17;
  const double _t56 = (0.1e1 / 0.9e1)*_t25;
  const double _t57 = _t12*_t28;
  const double _t59 = _t29*_t32;
  const double _t63 = (0.1e1 / 0.4e1)*_t31;
  const double _t64 = _t33*_t35;
  const double _t67 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t69 = (0.3e1 / 0.8e1)*_t6;
  const double _t70 = (0.1e1 / (gaa * gaa));
  const double _t74 = _t42*_t5;
  const double _t75 = _t4*_t43;
  const double _t79 = 0.2e1*_t7;
  const double _t80 = _t12*_t55;
  const double _t81 = _t29*_t56;
  const double _t85 = _t67*_t69;
  const double _t86 = _t63*_t70;
  const double _t87 = _t12*_t24;
  double _hc0[70];
  f_ccdf_z0(p, _t1*_t4, _t5*_t6, 0, 0, _hc0);
  const double _t10 = _hc0[35]*_t4;
  const double _t13 = _hc0[15]*_t12;
  const double _t16 = _hc0[15]*_t5;
  const double _t20 = (0.4e1 / 0.3e1)*_hc0[25];
  const double _t22 = -_hc0[45]*_t21 - _t20*_t8;
  const double _t23 = -_hc0[45]*_t9 - _hc0[55]*_t21;
  const double _t27 = _hc0[25]*_t26;
  const double _t30 = _hc0[45]*_t29;
  const double _t34 = _hc0[15]*_t33;
  const double _t36 = _t34*_t35;
  const double _t40 = _t23*_t4;
  const double _t46 = -_hc0[31]*_t9 - _hc0[51]*_t21;
  const double _t47 = -_hc0[51]*_t9 - _hc0[61]*_t21;
  const double _t48 = _hc0[25]*_t44 + _hc0[45]*_t45 - _t21*_t47 - _t46*_t9;
  const double _t49 = -_hc0[61]*_t9 - _hc0[65]*_t21;
  const double _t50 = _hc0[45]*_t44 + _hc0[55]*_t45 - _t21*_t49 - _t47*_t9;
  const double _t51 = _t20*_t25;
  const double _t58 = _hc0[31]*_t26;
  const double _t60 = -_hc0[25]*_t57 - _hc0[51]*_t59 - _t58;
  const double _t61 = _hc0[51]*_t26;
  const double _t62 = -_hc0[45]*_t57 - _hc0[61]*_t59 - _t61;
  const double _t65 = -_hc0[25]*_t64 + (0.1e1 / 0.4e1)*_hc0[31]*_t31*_t37;
  const double _t66 = -_hc0[45]*_t64 + (0.1e1 / 0.4e1)*_hc0[51]*_t31*_t37;
  const double _t68 = _hc0[15]*_t67;
  const double _t71 = _t12*_t65;
  const double _t72 = -_hc0[25]*_t63*_t70 + _t24*_t71 + _t68*_t69;
  const double _t73 = _t4*_t50;
  const double _t76 = -_hc0[54]*_t9 - _hc0[64]*_t21;
  const double _t77 = -_hc0[64]*_t9 - _hc0[68]*_t21;
  const double _t78 = _hc0[51]*_t44 + _hc0[61]*_t45 - _t21*_t77 - _t76*_t9;
  const double _t82 = -_hc0[51]*_t57 - _hc0[54]*_t26 - _hc0[64]*_t59;
  const double _t83 = -_hc0[31]*_t64 + (0.1e1 / 0.4e1)*_hc0[34]*_t31*_t37;
  const double _t84 = -_hc0[51]*_t64 + (0.1e1 / 0.4e1)*_hc0[54]*_t31*_t37;
  const double _t88 = _hc0[25]*_t85 - _hc0[31]*_t86 + _t83*_t87;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_hc0[15]*_t9 - _t10*_t11);
  const double dF_dgaa = _t1*_t13;
  const double d2F_dna2 = -_hc0[15]*_t14 - _t10*_t15 + na*(_t10*_t19 + _t16*_t18 - _t21*_t23 - _t22*_t9);
  const double d2F_dna_dgaa = _t13*_t24 + na*(-_t13*_t28 - _t27 - _t30*_t32);
  const double d2F_dgaa2 = na*((0.1e1 / 0.4e1)*_hc0[25]*_t31*_t37 - _t36);
  const double d3F_dna3 = _t10*_t28 + _t16*_t38 - _t22*_t39 - _t24*_t40 + na*(-_t10*_t43 - _t16*_t42 + (0.56e2 / 0.9e1)*_t17*_t22*_t5 + (0.4e1 / 0.9e1)*_t2*_t23*_t3*_t7 - _t21*_t50 - _t48*_t9);
  const double d3F_dna2_dgaa = -_t13*_t52 - 0.1e1 / 0.6e1*_t30*_t31 - _t51 + na*(_hc0[25]*_t54 + _t13*_t55 - _t21*_t62 - _t22*_t57 + _t30*_t56 - _t60*_t9);
  const double d3F_dna_dgaa2 = _hc0[25]*_t37*_t63 - _t36 + na*((0.1e1 / 0.3e1)*_hc0[15]*_t33*_t7 - _t21*_t66 - _t27*_t37 - _t65*_t9);
  const double d3F_dgaa3 = _t72*na;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t10*_t17 - 0.1120e4 / 0.27e2*_t16*_t41 + (0.224e3 / 0.9e1)*_t17*_t22*_t5 + (0.16e2 / 0.9e1)*_t2*_t23*_t3*_t7 - 0.16e2 / 0.3e1*_t48*_t8 - 0.2e1 / 0.3e1*_t6*_t73 + na*((0.140e3 / 0.81e2)*_t10*_t41 + (0.3640e4 / 0.81e2)*_t16/(na * na * na * na * na * POW_1_3(na)) - _t21*(-_hc0[45]*_t74 - _hc0[55]*_t75 + (0.56e2 / 0.9e1)*_t17*_t47*_t5 + (0.4e1 / 0.9e1)*_t2*_t3*_t49*_t7 - _t21*(_hc0[61]*_t44 + _hc0[65]*_t45 - _t21*(-_hc0[68]*_t9 - _hc0[69]*_t21) - _t77*_t9) - _t78*_t9) - 0.280e3 / 0.9e1*_t22*_t41*_t5 + _t28*_t73 + _t38*_t48*_t5 - _t40*_t55 - _t9*(-_hc0[25]*_t74 - _hc0[45]*_t75 + (0.56e2 / 0.9e1)*_t17*_t46*_t5 + (0.4e1 / 0.9e1)*_t2*_t3*_t47*_t7 - _t21*_t78 - _t9*(_hc0[31]*_t44 + _hc0[51]*_t45 - _t21*_t76 - _t9*(-_hc0[34]*_t9 - _hc0[54]*_t21))));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[25]*_t53 - _t12*_t22*_t79 + (0.14e2 / 0.3e1)*_t13*_t17 - _t24*_t4*_t62 + (0.1e1 / 0.3e1)*_t25*_t30 - _t39*_t60 + na*(-0.140e3 / 0.27e2*_hc0[25]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.28e2 / 0.9e1)*_t12*_t17*_t22 - 0.140e3 / 0.27e2*_t13*_t41 + (0.56e2 / 0.9e1)*_t17*_t5*_t60 + (0.4e1 / 0.9e1)*_t2*_t3*_t62*_t7 - _t21*(_hc0[45]*_t80 + _hc0[51]*_t54 + _hc0[61]*_t81 - _t21*(-_hc0[61]*_t57 - _hc0[64]*_t26 - _hc0[68]*_t59) - _t47*_t57 - _t82*_t9) - 0.7e1 / 0.27e2*_t30*_t53 - _t48*_t57 - _t9*(_hc0[25]*_t80 + _hc0[31]*_t54 + _hc0[51]*_t81 - _t21*_t82 - _t46*_t57 - _t9*(-_hc0[31]*_t57 - _hc0[34]*_t26 - _hc0[54]*_t59)));
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc0[15]*_t33*_t7 - _t14*_t65 - _t15*_t4*_t66 - _t37*_t51 + na*((0.14e2 / 0.9e1)*_hc0[25]*_t37*_t53 - _t12*_t52*_t60 - 0.7e1 / 0.9e1*_t17*_t34 + (0.28e2 / 0.9e1)*_t17*_t5*_t65 + (0.2e1 / 0.9e1)*_t2*_t3*_t66*_t7 - _t21*((0.1e1 / 0.3e1)*_hc0[45]*_t33*_t7 - _t21*(-_hc0[61]*_t64 + (0.1e1 / 0.4e1)*_hc0[64]*_t31*_t37) - _t37*_t61 - _t84*_t9) + (0.1e1 / 0.3e1)*_t22*_t33*_t7 - _t9*((0.1e1 / 0.3e1)*_hc0[25]*_t33*_t7 - _t21*_t84 - _t37*_t58 - _t83*_t9));
  const double d4F_dna_dgaa3 = _t72 + na*((0.1e1 / 0.2e1)*_hc0[25]*_t25*_t70 - _t21*(_hc0[45]*_t85 - _hc0[51]*_t86 + _t84*_t87) - 0.1e1 / 0.2e1*_t68*_t7 - _t71*_t79 - _t88*_t9);
  const double d4F_dgaa4 = na*(-0.15e2 / 0.16e2*_hc0[15]*_t6/pow(gaa, 0.7e1 / 0.2e1) + (0.9e1 / 0.16e2)*_hc0[25]*_t31/(gaa * gaa * gaa) + (0.1e1 / 0.2e1)*_t12*_t6*_t88 - 0.3e1 / 0.4e1*_t33*_t6*_t65);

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
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), 0, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb);
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*_t2*_t3, 0, _t4*_t5, 0, 0, _hc0);
  const double _t6 = _hc0[0] + _t1*(-0.4e1 / 0.3e1*_hc0[15]*_t5/(_t1 * _t1 * POW_1_3(_t1)) - 0.1e1 / 0.6e1*_hc0[70]*_t3*_t4);
  const double _t7 = _hc0[15]*_t2/_t5;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;

  const double zk = _hc0[0];
  const double dF_dna = _t6;
  const double dF_dnb = _t6;
  const double dF_dgaa = _t8;
  const double dF_dgab = _t7;
  const double dF_dgbb = _t8;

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
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = sqrt(_t5);
  const double _t8 = (0.1e1 / 0.6e1)*_t4;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t11 = (0.4e1 / 0.3e1)*_t10;
  const double _t13 = (0.1e1 / (_t6));
  const double _t17 = _t3*_t8;
  const double _t18 = _t11*_t6;
  const double _t22 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t28 = (0.1e1 / (_t5));
  const double _t31 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*_t2*_t3, 0, _t4*_t6, 0, 0, _hc0);
  const double _t7 = _hc0[70]*_t3;
  const double _t9 = _hc0[15]*_t6;
  const double _t12 = _hc0[0] + _t1*(-_t11*_t9 - _t7*_t8);
  const double _t14 = _hc0[15]*_t13;
  const double _t15 = _t14*_t2;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t19 = _t1*((0.2e1 / 0.9e1)*_t10*_t7 - _t17*(-_hc0[105]*_t17 - _hc0[80]*_t18) - _t18*(-_hc0[25]*_t18 - _hc0[80]*_t17) + (0.28e2 / 0.9e1)*_t9/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.8e1 / 0.3e1*_t10*_t9 - 0.1e1 / 0.3e1*_t4*_t7;
  const double _t20 = _t14*_t4;
  const double _t21 = _hc0[25]/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t23 = _hc0[80]*_t13*_t22*_t3;
  const double _t24 = _t1*(-0.2e1 / 0.3e1*_t10*_t14 - 0.2e1 / 0.3e1*_t21 - 0.1e1 / 0.12e2*_t23) + (0.1e1 / 0.2e1)*_t20;
  const double _t25 = _t1*(-_t11*_t14 - 0.4e1 / 0.3e1*_t21 - 0.1e1 / 0.6e1*_t23) + _t20;
  const double _t26 = _hc0[15]/pow(_t5, 0.3e1 / 0.2e1);
  const double _t27 = _t26*_t4;
  const double _t29 = _t1*((0.1e1 / 0.4e1)*_hc0[25]*_t22*_t28 - 0.1e1 / 0.4e1*_t27);
  const double _t30 = _t2*_t26;

  const double zk = _hc0[0];
  const double dF_dna = _t12;
  const double dF_dnb = _t12;
  const double dF_dgaa = _t16;
  const double dF_dgab = _t15;
  const double dF_dgbb = _t16;
  const double d2F_dna2 = _t19;
  const double d2F_dna_dnb = _t19;
  const double d2F_dnb2 = _t19;
  const double d2F_dna_dgaa = _t24;
  const double d2F_dna_dgab = _t25;
  const double d2F_dna_dgbb = _t24;
  const double d2F_dnb_dgaa = _t24;
  const double d2F_dnb_dgab = _t25;
  const double d2F_dnb_dgbb = _t24;
  const double d2F_dgaa2 = _t29;
  const double d2F_dgaa_dgab = _t1*((0.1e1 / 0.2e1)*_hc0[25]*_t22*_t28 - 0.1e1 / 0.2e1*_t27);
  const double d2F_dgaa_dgbb = _t29;
  const double d2F_dgab2 = _hc0[25]*_t28*_t31 - _t30;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[25]*_t28*_t31 - 0.1e1 / 0.2e1*_t30;
  const double d2F_dgbb2 = _t29;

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
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t11 = (0.1e1 / 0.6e1)*_t7;
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t14 = (0.4e1 / 0.3e1)*_t13;
  const double _t16 = (0.1e1 / (_t9));
  const double _t20 = (0.8e1 / 0.3e1)*_t13;
  const double _t21 = (0.2e1 / 0.9e1)*_t13;
  const double _t22 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t23 = (0.28e2 / 0.9e1)*_t22;
  const double _t24 = _t11*_t5;
  const double _t25 = _t14*_t9;
  const double _t30 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t33 = (0.2e1 / 0.3e1)*_t13;
  const double _t34 = (0.1e1 / 0.12e2)*_t5;
  const double _t35 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t40 = (0.1e1 / 0.6e1)*_t5;
  const double _t43 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t47 = (0.1e1 / (_t8));
  const double _t51 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t52 = _t21*_t5;
  const double _t53 = _t23*_t9;
  const double _t58 = _t16*_t33;
  const double _t59 = (0.2e1 / 0.3e1)*_t30;
  const double _t60 = _t16*_t35;
  const double _t64 = _t14*_t16;
  const double _t65 = (0.4e1 / 0.3e1)*_t30;
  const double _t70 = _t43*_t7;
  const double _t82 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t83 = _t47*_t82;
  const double _t88 = (0.1e1 / (_t8 * _t8));
  const double _t89 = _t35*_t88;
  const double _t91 = (0.1e1 / 0.2e1)*_t7;
  const double _t99 = _t51*_t88;
  double _hc0[126];
  f_ccdf(p, _t2*_t6, 0, _t7*_t9, 0, 0, _hc0);
  const double _t10 = _hc0[70]*_t5;
  const double _t12 = _hc0[15]*_t9;
  const double _t15 = _hc0[0] + _t1*(-_t10*_t11 - _t12*_t14);
  const double _t17 = _hc0[15]*_t16;
  const double _t18 = _t17*_t2;
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t26 = -_hc0[105]*_t24 - _hc0[80]*_t25;
  const double _t27 = -_hc0[25]*_t25 - _hc0[80]*_t24;
  const double _t28 = _t1*(_t10*_t21 + _t12*_t23 - _t24*_t26 - _t25*_t27) - 0.1e1 / 0.3e1*_t10*_t7 - _t12*_t20;
  const double _t29 = _t17*_t7;
  const double _t31 = _hc0[25]*_t30;
  const double _t32 = (0.2e1 / 0.3e1)*_t31;
  const double _t36 = _hc0[80]*_t16;
  const double _t37 = _t35*_t36;
  const double _t38 = _t1*(-_t17*_t33 - _t32 - _t34*_t37) + (0.1e1 / 0.2e1)*_t29;
  const double _t39 = (0.4e1 / 0.3e1)*_t31;
  const double _t41 = _t14*_t17 + _t37*_t40 + _t39;
  const double _t42 = -_t1*_t41 + _t29;
  const double _t44 = _hc0[15]*_t43;
  const double _t45 = _t44*_t7;
  const double _t46 = (0.1e1 / 0.4e1)*_t45;
  const double _t48 = _t1*((0.1e1 / 0.4e1)*_hc0[25]*_t35*_t47 - _t46);
  const double _t49 = (0.1e1 / 0.2e1)*_t45;
  const double _t50 = _t2*_t44;
  const double _t54 = -_hc0[111]*_t24 - _hc0[86]*_t25;
  const double _t55 = _t1*(-0.14e2 / 0.27e2*_t10*_t22 + (0.4e1 / 0.9e1)*_t13*_t26*_t3*_t4 + (0.56e2 / 0.9e1)*_t22*_t27*_t9 - _t24*(_hc0[105]*_t52 + _hc0[80]*_t53 - _t24*(-_hc0[111]*_t25 - _hc0[120]*_t24) - _t25*_t54) - _t25*(_hc0[25]*_t53 + _hc0[80]*_t52 - _t24*_t54 - _t25*(-_hc0[31]*_t25 - _hc0[86]*_t24)) - 0.280e3 / 0.27e2*_t12/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) + _t10*_t33 + (0.28e2 / 0.3e1)*_t12*_t22 - 0.4e1*_t13*_t27*_t9 - _t26*_t6*_t7;
  const double _t56 = _hc0[25]/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t57 = _t30*_t36*_t5;
  const double _t61 = _hc0[111]*_t60;
  const double _t62 = _hc0[86]*_t34;
  const double _t63 = _t1*((0.14e2 / 0.9e1)*_t17*_t22 - _t24*(-_hc0[80]*_t58 - _hc0[86]*_t59 - _t34*_t61) - _t25*(-_hc0[25]*_t58 - _hc0[31]*_t59 - _t60*_t62) - _t27*_t58 + (0.14e2 / 0.9e1)*_t56 + (0.1e1 / 0.9e1)*_t57) - _t41;
  const double _t66 = _hc0[86]*_t40;
  const double _t67 = _t1*(_t17*_t23 - _t24*(-_hc0[80]*_t64 - _hc0[86]*_t65 - _t40*_t61) - _t25*(-_hc0[25]*_t64 - _hc0[31]*_t65 - _t60*_t66) - _t27*_t64 + (0.28e2 / 0.9e1)*_t56 + (0.2e1 / 0.9e1)*_t57) - _t17*_t20 - 0.8e1 / 0.3e1*_t31 - 0.1e1 / 0.3e1*_t37*_t5;
  const double _t68 = _hc0[25]*_t35*_t47;
  const double _t69 = _t32*_t47;
  const double _t71 = _hc0[80]*_t70;
  const double _t72 = (0.1e1 / 0.4e1)*_hc0[25];
  const double _t73 = (0.1e1 / 0.4e1)*_hc0[31]*_t35*_t47 - _t70*_t72;
  const double _t74 = _t1*((0.1e1 / 0.3e1)*_hc0[15]*_t13*_t43 - _t24*((0.1e1 / 0.4e1)*_hc0[86]*_t35*_t47 - 0.1e1 / 0.4e1*_t71) - _t25*_t73 - _t69) - _t46 + (0.1e1 / 0.4e1)*_t68;
  const double _t75 = -0.2e1 / 0.3e1*_hc0[15]*_t13*_t43;
  const double _t76 = _t39*_t47;
  const double _t77 = (0.1e1 / 0.2e1)*_hc0[25];
  const double _t78 = (0.1e1 / 0.2e1)*_hc0[31]*_t35*_t47 - _t70*_t77;
  const double _t79 = -_t49 + (0.1e1 / 0.2e1)*_t68;
  const double _t80 = _t1*(-_t24*((0.1e1 / 0.2e1)*_hc0[86]*_t35*_t47 - 0.1e1 / 0.2e1*_t71) - _t25*_t78 - _t75 - _t76) + _t79;
  const double _t81 = _hc0[31]*_t16/pow(_t1, 0.5e1);
  const double _t84 = _t1*((0.4e1 / 0.3e1)*_hc0[15]*_t13*_t43 + (0.1e1 / 0.6e1)*_hc0[80]*_t3*_t35*_t4*_t43 - _t66*_t83 - _t76 - 0.4e1 / 0.3e1*_t81) - _t45 + _t68;
  const double _t85 = _t1*((0.1e1 / 0.12e2)*_hc0[80]*_t3*_t35*_t4*_t43 - _t62*_t83 - _t69 - _t75 - 0.2e1 / 0.3e1*_t81) + _t79;
  const double _t86 = _hc0[15]/pow(_t8, 0.5e1 / 0.2e1);
  const double _t87 = _t7*_t86;
  const double _t90 = _t16*_t73;
  const double _t92 = _t1*(-_t72*_t89 + (0.3e1 / 0.8e1)*_t87 + _t90*_t91);
  const double _t93 = (0.3e1 / 0.4e1)*_t87;
  const double _t94 = _hc0[25]*_t89;
  const double _t95 = _hc0[31]*_t43;
  const double _t96 = _t82*_t95;
  const double _t97 = _t95/(_t1 * _t1 * _t1);
  const double _t98 = _t2*_t86;
  const double _t100 = _hc0[25]*_t99;

  const double zk = _hc0[0];
  const double dF_dna = _t15;
  const double dF_dnb = _t15;
  const double dF_dgaa = _t19;
  const double dF_dgab = _t18;
  const double dF_dgbb = _t19;
  const double d2F_dna2 = _t28;
  const double d2F_dna_dnb = _t28;
  const double d2F_dnb2 = _t28;
  const double d2F_dna_dgaa = _t38;
  const double d2F_dna_dgab = _t42;
  const double d2F_dna_dgbb = _t38;
  const double d2F_dnb_dgaa = _t38;
  const double d2F_dnb_dgab = _t42;
  const double d2F_dnb_dgbb = _t38;
  const double d2F_dgaa2 = _t48;
  const double d2F_dgaa_dgab = _t1*((0.1e1 / 0.2e1)*_hc0[25]*_t35*_t47 - _t49);
  const double d2F_dgaa_dgbb = _t48;
  const double d2F_dgab2 = _hc0[25]*_t47*_t51 - _t50;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[25]*_t47*_t51 - 0.1e1 / 0.2e1*_t50;
  const double d2F_dgbb2 = _t48;
  const double d3F_dna3 = _t55;
  const double d3F_dna2_dnb = _t55;
  const double d3F_dna_dnb2 = _t55;
  const double d3F_dnb3 = _t55;
  const double d3F_dna2_dgaa = _t63;
  const double d3F_dna2_dgab = _t67;
  const double d3F_dna2_dgbb = _t63;
  const double d3F_dna_dnb_dgaa = _t63;
  const double d3F_dna_dnb_dgab = _t67;
  const double d3F_dna_dnb_dgbb = _t63;
  const double d3F_dnb2_dgaa = _t63;
  const double d3F_dnb2_dgab = _t67;
  const double d3F_dnb2_dgbb = _t63;
  const double d3F_dna_dgaa2 = _t74;
  const double d3F_dna_dgaa_dgab = _t80;
  const double d3F_dna_dgaa_dgbb = _t74;
  const double d3F_dna_dgab2 = _t84;
  const double d3F_dna_dgab_dgbb = _t85;
  const double d3F_dna_dgbb2 = _t74;
  const double d3F_dnb_dgaa2 = _t74;
  const double d3F_dnb_dgaa_dgab = _t80;
  const double d3F_dnb_dgaa_dgbb = _t74;
  const double d3F_dnb_dgab2 = _t84;
  const double d3F_dnb_dgab_dgbb = _t85;
  const double d3F_dnb_dgbb2 = _t74;
  const double d3F_dgaa3 = _t92;
  const double d3F_dgaa2_dgab = _t1*(_t16*_t78*_t91 - _t77*_t89 + _t93);
  const double d3F_dgaa2_dgbb = _t92;
  const double d3F_dgaa_dgab2 = _t1*((0.3e1 / 0.2e1)*_t87 - 0.3e1 / 0.2e1*_t94 + (0.1e1 / 0.2e1)*_t96);
  const double d3F_dgaa_dgab_dgbb = _t1*(_t93 - 0.3e1 / 0.4e1*_t94 + (0.1e1 / 0.4e1)*_t96);
  const double d3F_dgaa_dgbb2 = _t92;
  const double d3F_dgab3 = -0.3e1*_t100 + _t97 + 0.3e1*_t98;
  const double d3F_dgab2_dgbb = -0.3e1 / 0.2e1*_t100 + (0.1e1 / 0.2e1)*_t97 + (0.3e1 / 0.2e1)*_t98;
  const double d3F_dgab_dgbb2 = _t2*_t90 - _t77*_t99 + (0.3e1 / 0.4e1)*_t98;
  const double d3F_dgbb3 = _t92;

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
  const gga_c_ccdf_params *params = (const gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t11 = (0.1e1 / 0.6e1)*_t7;
  const double _t12 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t14 = (0.4e1 / 0.3e1)*_t9;
  const double _t16 = (0.1e1 / (_t9));
  const double _t20 = (0.1e1 / 0.3e1)*_t7;
  const double _t21 = (0.8e1 / 0.3e1)*_t9;
  const double _t22 = (0.2e1 / 0.9e1)*_t12;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t25 = (0.28e2 / 0.9e1)*_t24;
  const double _t26 = _t11*_t5;
  const double _t27 = _t12*_t14;
  const double _t32 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t36 = (0.1e1 / 0.12e2)*_t5;
  const double _t37 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t42 = (0.1e1 / 0.6e1)*_t5;
  const double _t45 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t49 = (0.1e1 / (_t8));
  const double _t53 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t54 = (0.2e1 / 0.3e1)*_t12;
  const double _t55 = (0.28e2 / 0.3e1)*_t24;
  const double _t56 = _t6*_t7;
  const double _t58 = 0.4e1*_t12;
  const double _t59 = (0.14e2 / 0.27e2)*_t24;
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t61 = (0.280e3 / 0.27e2)*_t60;
  const double _t62 = _t22*_t5;
  const double _t63 = _t25*_t9;
  const double _t70 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t72 = (0.14e2 / 0.9e1)*_t24;
  const double _t73 = (0.1e1 / 0.9e1)*_t5;
  const double _t76 = _t12*_t16;
  const double _t77 = (0.2e1 / 0.3e1)*_t76;
  const double _t78 = (0.2e1 / 0.3e1)*_t32;
  const double _t80 = _t16*_t37;
  const double _t88 = (0.1e1 / 0.3e1)*_t5;
  const double _t90 = (0.4e1 / 0.3e1)*_t76;
  const double _t91 = (0.4e1 / 0.3e1)*_t32;
  const double _t100 = _t45*_t7;
  const double _t101 = (0.1e1 / 0.4e1)*_t100;
  const double _t105 = (0.1e1 / 0.2e1)*_t100;
  const double _t114 = pow(_t1, -0.5e1);
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t118 = _t117*_t49;
  const double _t122 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t125 = (0.1e1 / (_t8 * _t8));
  const double _t127 = (0.1e1 / 0.4e1)*_t37;
  const double _t132 = (0.1e1 / 0.2e1)*_t7;
  const double _t133 = _t132*_t16;
  const double _t142 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t148 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t149 = _t5*_t59;
  const double _t150 = _t61*_t9;
  const double _t155 = _t58*_t9;
  const double _t159 = (0.14e2 / 0.9e1)*_t70;
  const double _t160 = _t16*_t72;
  const double _t161 = _t16*_t32;
  const double _t163 = _t36*_t80;
  const double _t166 = (0.28e2 / 0.9e1)*_t70;
  const double _t167 = _t16*_t25;
  const double _t168 = (0.2e1 / 0.9e1)*_t5;
  const double _t169 = _t42*_t80;
  const double _t178 = _t12*_t21;
  const double _t179 = _t20*_t5;
  const double _t193 = pow(_t1, -0.6e1);
  const double _t195 = (0.8e1 / 0.3e1)*_t76;
  const double _t196 = _t114*_t16;
  const double _t198 = _t118*_t42;
  const double _t202 = _t118*_t36;
  const double _t206 = _t122*_t7;
  const double _t207 = (0.3e1 / 0.8e1)*_t206;
  const double _t208 = _t125*_t127;
  const double _t211 = (0.3e1 / 0.4e1)*_t206;
  const double _t213 = _t125*_t37;
  const double _t214 = (0.1e1 / 0.2e1)*_t213;
  const double _t221 = (0.3e1 / 0.2e1)*_t206;
  const double _t222 = (0.3e1 / 0.2e1)*_t213;
  const double _t223 = _t117*_t45;
  const double _t224 = (0.1e1 / 0.2e1)*_t223;
  const double _t227 = (0.3e1 / 0.4e1)*_t213;
  const double _t228 = (0.1e1 / 0.4e1)*_t223;
  const double _t231 = _t49/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t239 = (0.1e1 / (_t8 * _t8 * _t8));
  double _hc0[126];
  f_ccdf(p, _t2*_t6, 0, _t7*_t9, 0, 0, _hc0);
  const double _t10 = _hc0[70]*_t5;
  const double _t13 = _hc0[15]*_t12;
  const double _t15 = _hc0[0] + _t1*(-_t10*_t11 - _t13*_t14);
  const double _t17 = _hc0[15]*_t16;
  const double _t18 = _t17*_t2;
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t23 = _hc0[15]*_t9;
  const double _t28 = -_hc0[105]*_t26 - _hc0[80]*_t27;
  const double _t29 = -_hc0[25]*_t27 - _hc0[80]*_t26;
  const double _t30 = _t1*(_t10*_t22 + _t23*_t25 - _t26*_t28 - _t27*_t29) - _t10*_t20 - _t13*_t21;
  const double _t31 = _t17*_t7;
  const double _t33 = _hc0[25]*_t32;
  const double _t34 = (0.2e1 / 0.3e1)*_t33;
  const double _t35 = _t12*_t17;
  const double _t38 = _hc0[80]*_t37;
  const double _t39 = _t16*_t38;
  const double _t40 = _t1*(-_t34 - 0.2e1 / 0.3e1*_t35 - _t36*_t39) + (0.1e1 / 0.2e1)*_t31;
  const double _t41 = (0.4e1 / 0.3e1)*_t33;
  const double _t43 = (0.4e1 / 0.3e1)*_t35 + _t39*_t42 + _t41;
  const double _t44 = -_t1*_t43 + _t31;
  const double _t46 = _hc0[15]*_t45;
  const double _t47 = _t46*_t7;
  const double _t48 = (0.1e1 / 0.4e1)*_t47;
  const double _t50 = _t1*((0.1e1 / 0.4e1)*_hc0[25]*_t37*_t49 - _t48);
  const double _t51 = (0.1e1 / 0.2e1)*_t47;
  const double _t52 = _t2*_t46;
  const double _t57 = _t29*_t9;
  const double _t64 = -_hc0[111]*_t27 - _hc0[120]*_t26;
  const double _t65 = -_hc0[111]*_t26 - _hc0[86]*_t27;
  const double _t66 = _hc0[105]*_t62 + _hc0[80]*_t63 - _t26*_t64 - _t27*_t65;
  const double _t67 = -_hc0[31]*_t27 - _hc0[86]*_t26;
  const double _t68 = _hc0[25]*_t63 + _hc0[80]*_t62 - _t26*_t65 - _t27*_t67;
  const double _t69 = _t1*(-_t10*_t59 + (0.4e1 / 0.9e1)*_t12*_t28*_t3*_t4 - _t23*_t61 + (0.56e2 / 0.9e1)*_t24*_t29*_t9 - _t26*_t66 - _t27*_t68) + _t10*_t54 + _t23*_t55 - _t28*_t56 - _t57*_t58;
  const double _t71 = _hc0[25]*_t70;
  const double _t74 = _hc0[80]*_t16;
  const double _t75 = _t32*_t74;
  const double _t79 = _hc0[86]*_t78;
  const double _t81 = _hc0[111]*_t80;
  const double _t82 = -_hc0[80]*_t77 - _t36*_t81 - _t79;
  const double _t83 = _hc0[31]*_t78;
  const double _t84 = _hc0[86]*_t36;
  const double _t85 = -_hc0[25]*_t77 - _t80*_t84 - _t83;
  const double _t86 = _t1*(_t17*_t72 - _t26*_t82 - _t27*_t85 - _t29*_t77 + (0.14e2 / 0.9e1)*_t71 + _t73*_t75) - _t43;
  const double _t87 = (0.8e1 / 0.3e1)*_t33;
  const double _t89 = _t5*_t75;
  const double _t92 = _hc0[86]*_t91;
  const double _t93 = -_hc0[80]*_t90 - _t42*_t81 - _t92;
  const double _t94 = _hc0[31]*_t91;
  const double _t95 = _hc0[86]*_t42;
  const double _t96 = -_hc0[25]*_t90 - _t80*_t95 - _t94;
  const double _t97 = _t1*(_t17*_t25 - _t26*_t93 - _t27*_t96 - _t29*_t90 + (0.28e2 / 0.9e1)*_t71 + (0.2e1 / 0.9e1)*_t89) - 0.8e1 / 0.3e1*_t35 - _t39*_t88 - _t87;
  const double _t98 = _hc0[25]*_t37*_t49;
  const double _t99 = _t34*_t49;
  const double _t102 = -_hc0[80]*_t101 + (0.1e1 / 0.4e1)*_hc0[86]*_t37*_t49;
  const double _t103 = -_hc0[25]*_t101 + (0.1e1 / 0.4e1)*_hc0[31]*_t37*_t49;
  const double _t104 = _t1*((0.1e1 / 0.3e1)*_hc0[15]*_t12*_t45 - _t102*_t26 - _t103*_t27 - _t99) - _t48 + (0.1e1 / 0.4e1)*_t98;
  const double _t106 = -_hc0[25]*_t105 + (0.1e1 / 0.2e1)*_hc0[31]*_t37*_t49;
  const double _t107 = -_hc0[80]*_t105 + (0.1e1 / 0.2e1)*_hc0[86]*_t37*_t49;
  const double _t108 = -0.2e1 / 0.3e1*_hc0[15]*_t12*_t45;
  const double _t109 = _t41*_t49;
  const double _t110 = _t108 + _t109;
  const double _t111 = -_t51 + (0.1e1 / 0.2e1)*_t98;
  const double _t112 = _t1*(-_t106*_t27 - _t107*_t26 - _t110) + _t111;
  const double _t113 = -0.4e1 / 0.3e1*_hc0[15]*_t12*_t45;
  const double _t115 = _hc0[31]*_t114*_t16;
  const double _t116 = (0.4e1 / 0.3e1)*_t115;
  const double _t119 = _t118*_t95;
  const double _t120 = _t1*((0.1e1 / 0.6e1)*_hc0[80]*_t3*_t37*_t4*_t45 - _t109 - _t113 - _t116 - _t119) - _t47 + _t98;
  const double _t121 = _t1*((0.1e1 / 0.12e2)*_hc0[80]*_t3*_t37*_t4*_t45 - _t108 - 0.2e1 / 0.3e1*_t115 - _t118*_t84 - _t99) + _t111;
  const double _t123 = _hc0[15]*_t122;
  const double _t124 = _t123*_t7;
  const double _t126 = _hc0[25]*_t125;
  const double _t128 = _t103*_t16;
  const double _t129 = _t128*_t7;
  const double _t130 = (0.3e1 / 0.8e1)*_t124 - _t126*_t127 + (0.1e1 / 0.2e1)*_t129;
  const double _t131 = _t1*_t130;
  const double _t134 = _t126*_t37;
  const double _t135 = (0.3e1 / 0.4e1)*_t124;
  const double _t136 = -0.1e1 / 0.2e1*_t134 + _t135;
  const double _t137 = _t106*_t133 + _t136;
  const double _t138 = _hc0[31]*_t45;
  const double _t139 = _t117*_t138;
  const double _t140 = (0.3e1 / 0.2e1)*_t124 - 0.3e1 / 0.2e1*_t134 + (0.1e1 / 0.2e1)*_t139;
  const double _t141 = -0.3e1 / 0.4e1*_t134 + _t135 + (0.1e1 / 0.4e1)*_t139;
  const double _t143 = _t138*_t142;
  const double _t144 = _t123*_t2;
  const double _t145 = _t126*_t53;
  const double _t146 = _t5*_t66;
  const double _t147 = _t68*_t9;
  const double _t151 = -_hc0[114]*_t27 - _hc0[123]*_t26;
  const double _t152 = -_hc0[114]*_t26 - _hc0[89]*_t27;
  const double _t153 = _hc0[111]*_t62 + _hc0[86]*_t63 - _t151*_t26 - _t152*_t27;
  const double _t154 = _t1*((0.140e3 / 0.81e2)*_t10*_t60 + _t146*_t54 + _t147*_t55 + (0.3640e4 / 0.81e2)*_t148*_t23 - _t26*(-_hc0[105]*_t149 - _hc0[80]*_t150 + (0.4e1 / 0.9e1)*_t12*_t3*_t4*_t64 - _t153*_t27 + (0.56e2 / 0.9e1)*_t24*_t65*_t9 - _t26*(_hc0[111]*_t63 + _hc0[120]*_t62 - _t151*_t27 - _t26*(-_hc0[123]*_t27 - _hc0[125]*_t26))) - _t27*(-_hc0[25]*_t150 - _hc0[80]*_t149 + (0.4e1 / 0.9e1)*_t12*_t3*_t4*_t65 - _t153*_t26 + (0.56e2 / 0.9e1)*_t24*_t67*_t9 - _t27*(_hc0[31]*_t63 + _hc0[86]*_t62 - _t152*_t26 - _t27*(-_hc0[34]*_t27 - _hc0[89]*_t26))) - _t28*_t5*_t72 - 0.280e3 / 0.9e1*_t57*_t60) - 0.56e2 / 0.27e2*_t10*_t24 - 0.16e2 / 0.3e1*_t12*_t147 + (0.16e2 / 0.9e1)*_t12*_t28*_t3*_t4 - 0.2e1 / 0.3e1*_t146*_t7 - 0.1120e4 / 0.27e2*_t23*_t60 + (0.224e3 / 0.9e1)*_t24*_t29*_t9;
  const double _t156 = _hc0[25]/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t157 = _t5*_t74;
  const double _t158 = _t157*_t70;
  const double _t162 = _hc0[111]*_t161;
  const double _t164 = -_hc0[114]*_t163 - _hc0[86]*_t77 - _hc0[89]*_t78;
  const double _t165 = _t1*((0.4e1 / 0.9e1)*_t12*_t3*_t4*_t82 - 0.140e3 / 0.27e2*_t156 - 0.7e1 / 0.27e2*_t158 + (0.28e2 / 0.9e1)*_t16*_t24*_t29 - 0.140e3 / 0.27e2*_t17*_t60 + (0.56e2 / 0.9e1)*_t24*_t85*_t9 - _t26*(_hc0[80]*_t160 + _hc0[86]*_t159 + _t162*_t73 - _t164*_t27 - _t26*(-_hc0[111]*_t77 - _hc0[114]*_t78 - _hc0[123]*_t163) - _t65*_t77) - _t27*(_hc0[25]*_t160 + _hc0[31]*_t159 + _hc0[86]*_t161*_t73 - _t164*_t26 - _t27*(-_hc0[31]*_t77 - _hc0[34]*_t78 - _hc0[89]*_t163) - _t67*_t77) - _t68*_t77) - _t155*_t85 + (0.14e2 / 0.3e1)*_t17*_t24 - 0.2e1*_t29*_t76 - _t56*_t82 + (0.14e2 / 0.3e1)*_t71 + (0.1e1 / 0.3e1)*_t89;
  const double _t170 = -_hc0[114]*_t169 - _hc0[86]*_t90 - _hc0[89]*_t91;
  const double _t171 = _t1*((0.4e1 / 0.9e1)*_t12*_t3*_t4*_t93 - 0.280e3 / 0.27e2*_t156 - 0.14e2 / 0.27e2*_t158 + (0.56e2 / 0.9e1)*_t16*_t24*_t29 - _t17*_t61 + (0.56e2 / 0.9e1)*_t24*_t9*_t96 - _t26*(_hc0[80]*_t167 + _hc0[86]*_t166 + _t162*_t168 - _t170*_t27 - _t26*(-_hc0[111]*_t90 - _hc0[114]*_t91 - _hc0[123]*_t169) - _t65*_t90) - _t27*(_hc0[25]*_t167 + _hc0[31]*_t166 + _hc0[86]*_t161*_t168 - _t170*_t26 - _t27*(-_hc0[31]*_t90 - _hc0[34]*_t91 - _hc0[89]*_t169) - _t67*_t90) - _t68*_t90) - _t155*_t96 + _t157*_t78 - _t16*_t29*_t58 + _t17*_t55 - _t56*_t93 + (0.28e2 / 0.3e1)*_t71;
  const double _t172 = _t49*_t83;
  const double _t173 = -_hc0[86]*_t101 + (0.1e1 / 0.4e1)*_hc0[89]*_t37*_t49;
  const double _t174 = (0.1e1 / 0.4e1)*_hc0[34]*_t37*_t49 - 0.1e1 / 0.4e1*_t138*_t7;
  const double _t175 = _t49*_t79;
  const double _t176 = _t85*_t90;
  const double _t177 = -0.14e2 / 0.9e1*_hc0[25]*_t49*_t70 + _t176;
  const double _t180 = _t1*((0.2e1 / 0.9e1)*_t102*_t12*_t3*_t4 + (0.28e2 / 0.9e1)*_t103*_t24*_t9 + (0.1e1 / 0.3e1)*_t12*_t29*_t45 - _t177 - 0.7e1 / 0.9e1*_t24*_t46 - _t26*((0.1e1 / 0.3e1)*_hc0[80]*_t12*_t45 - _t173*_t27 - _t175 - _t26*(-_hc0[111]*_t101 + (0.1e1 / 0.4e1)*_hc0[114]*_t37*_t49)) - _t27*((0.1e1 / 0.3e1)*_hc0[25]*_t12*_t45 - _t172 - _t173*_t26 - _t174*_t27)) - _t102*_t179 - _t103*_t178 - _t110;
  const double _t181 = _t49*_t87;
  const double _t182 = -0.28e2 / 0.9e1*_hc0[25]*_t49*_t70;
  const double _t183 = -0.2e1 / 0.3e1*_hc0[25]*_t12*_t45;
  const double _t184 = _t49*_t94;
  const double _t185 = -_hc0[86]*_t105 + (0.1e1 / 0.2e1)*_hc0[89]*_t37*_t49;
  const double _t186 = (0.1e1 / 0.2e1)*_hc0[34]*_t37*_t49 - _t132*_t138;
  const double _t187 = -0.2e1 / 0.3e1*_hc0[80]*_t12*_t45;
  const double _t188 = _t49*_t92;
  const double _t189 = -0.2e1 / 0.3e1*_t12*_t29*_t45 + _t46*_t72 + _t77*_t96;
  const double _t190 = _t1*((0.28e2 / 0.9e1)*_t106*_t24*_t9 + (0.2e1 / 0.9e1)*_t107*_t12*_t3*_t4 - _t176 - _t182 - _t189 - _t26*(-_t185*_t27 - _t187 - _t188 - _t26*(-_hc0[111]*_t105 + (0.1e1 / 0.2e1)*_hc0[114]*_t37*_t49)) - _t27*(-_t183 - _t184 - _t185*_t26 - _t186*_t27)) - _t106*_t178 - _t107*_t179 - _t113 - _t181;
  const double _t191 = _t12*_t46;
  const double _t192 = _t38*_t45;
  const double _t194 = _hc0[80]*_t32*_t45;
  const double _t197 = _hc0[89]*_t196;
  const double _t199 = (0.4e1 / 0.3e1)*_hc0[34];
  const double _t200 = -_hc0[86]*_t118*_t88 + _t1*((0.28e2 / 0.9e1)*_hc0[31]*_t16*_t193 + (0.2e1 / 0.9e1)*_hc0[86]*_t114*_t3*_t4*_t49 + (0.4e1 / 0.3e1)*_t12*_t29*_t45 - _t168*_t194 - _t182 - _t195*_t96 - _t25*_t46 - _t26*((0.1e1 / 0.6e1)*_hc0[111]*_t3*_t37*_t4*_t45 - _hc0[114]*_t198 + (0.4e1 / 0.3e1)*_hc0[80]*_t12*_t45 - _t188 - 0.4e1 / 0.3e1*_t197) - _t27*((0.4e1 / 0.3e1)*_hc0[25]*_t12*_t45 + (0.1e1 / 0.6e1)*_hc0[86]*_t3*_t37*_t4*_t45 - _hc0[89]*_t198 - _t184 - _t196*_t199)) - 0.8e1 / 0.3e1*_t115 - _t181 + (0.8e1 / 0.3e1)*_t191 + _t192*_t88;
  const double _t201 = (0.2e1 / 0.3e1)*_hc0[34];
  const double _t203 = _t1*((0.14e2 / 0.9e1)*_hc0[31]*_t16*_t193 + (0.1e1 / 0.9e1)*_hc0[86]*_t114*_t3*_t4*_t49 - _t177 - _t189 - _t194*_t73 - _t26*((0.1e1 / 0.12e2)*_hc0[111]*_t3*_t37*_t4*_t45 - _hc0[114]*_t202 - _t175 - _t187 - 0.2e1 / 0.3e1*_t197) - _t27*((0.1e1 / 0.12e2)*_hc0[86]*_t3*_t37*_t4*_t45 - _hc0[89]*_t202 - _t172 - _t183 - _t196*_t201)) - _t109 - _t116 - _t119 + (0.4e1 / 0.3e1)*_t191 + _t192*_t42;
  const double _t204 = _t122*_t13;
  const double _t205 = _t12*_t128;
  const double _t209 = _hc0[25]*_t207 - _hc0[31]*_t208 + _t133*_t174;
  const double _t210 = _t1*((0.1e1 / 0.2e1)*_hc0[25]*_t125*_t32 - 0.1e1 / 0.2e1*_t204 - 0.2e1*_t205 - _t209*_t27 - _t26*(_hc0[80]*_t207 - _hc0[86]*_t208 + _t133*_t173)) + _t130;
  const double _t212 = _hc0[25]*_t211;
  const double _t215 = -_hc0[31]*_t214 + _t133*_t186 + _t212;
  const double _t216 = _hc0[80]*_t211;
  const double _t217 = _t204 + (0.4e1 / 0.3e1)*_t205;
  const double _t218 = _t1*(_hc0[25]*_t125*_t32 - _t106*_t90 - _t215*_t27 - _t217 - _t26*(-_hc0[86]*_t214 + _t133*_t185 + _t216)) + _t137;
  const double _t219 = 0.2e1*_t204;
  const double _t220 = _t114*_t138;
  const double _t225 = _hc0[25]*_t221 - _hc0[31]*_t222 + _hc0[34]*_t224;
  const double _t226 = _t1*((0.8e1 / 0.3e1)*_hc0[25]*_t125*_t32 - _t106*_t195 - _t219 - 0.2e1 / 0.3e1*_t220 - _t225*_t27 - _t26*(_hc0[80]*_t221 - _hc0[86]*_t222 + _hc0[89]*_t224)) + _t140;
  const double _t229 = -_hc0[31]*_t227 + _hc0[34]*_t228 + _t212;
  const double _t230 = _t1*((0.4e1 / 0.3e1)*_hc0[25]*_t125*_t32 - _t106*_t77 - _t217 - 0.1e1 / 0.3e1*_t220 - _t229*_t27 - _t26*(-_hc0[86]*_t227 + _hc0[89]*_t228 + _t216)) + _t141;
  const double _t232 = _t122*_t38;
  const double _t233 = _hc0[89]*_t148*_t45;
  const double _t234 = _t1*(0.4e1*_hc0[25]*_t125*_t32 + (0.1e1 / 0.2e1)*_hc0[86]*_t117*_t125*_t3*_t4 - _t199*_t231 - 0.4e1*_t204 - _t232*_t6 - _t233*_t42) + 0.3e1*_t124 - 0.3e1*_t134 + _t139;
  const double _t235 = _t1*(0.2e1*_hc0[25]*_t125*_t32 - _hc0[80]*_t122*_t127*_t5 + (0.1e1 / 0.4e1)*_hc0[86]*_t117*_t125*_t3*_t4 - _t201*_t231 - _t219 - _t233*_t36) + _t140;
  const double _t236 = _t1*((0.2e1 / 0.3e1)*_hc0[25]*_t125*_t32 + (0.1e1 / 0.12e2)*_hc0[86]*_t117*_t125*_t3*_t4 - _t169*_t173 - _t174*_t91 - _t217 - 0.1e1 / 0.8e1*_t232*_t5) + _t129 + _t136;
  const double _t237 = _hc0[15]/pow(_t8, 0.7e1 / 0.2e1);
  const double _t238 = _t237*_t7;
  const double _t240 = _t1*((0.9e1 / 0.16e2)*_hc0[25]*_t239*_t37 - 0.3e1 / 0.4e1*_t100*_t103 + (0.1e1 / 0.2e1)*_t16*_t209*_t7 - 0.15e2 / 0.16e2*_t238);
  const double _t241 = _t100*_t106;
  const double _t242 = _t103*_t105 + (0.15e2 / 0.8e1)*_t238;
  const double _t243 = (0.15e2 / 0.4e1)*_t238;
  const double _t244 = _hc0[31]*_t122;
  const double _t245 = _t117*_t244;
  const double _t246 = _t2*_t237;
  const double _t247 = _t142*_t244;
  const double _t248 = _t103*_t2*_t45;

  const double zk = _hc0[0];
  const double dF_dna = _t15;
  const double dF_dnb = _t15;
  const double dF_dgaa = _t19;
  const double dF_dgab = _t18;
  const double dF_dgbb = _t19;
  const double d2F_dna2 = _t30;
  const double d2F_dna_dnb = _t30;
  const double d2F_dnb2 = _t30;
  const double d2F_dna_dgaa = _t40;
  const double d2F_dna_dgab = _t44;
  const double d2F_dna_dgbb = _t40;
  const double d2F_dnb_dgaa = _t40;
  const double d2F_dnb_dgab = _t44;
  const double d2F_dnb_dgbb = _t40;
  const double d2F_dgaa2 = _t50;
  const double d2F_dgaa_dgab = _t1*((0.1e1 / 0.2e1)*_hc0[25]*_t37*_t49 - _t51);
  const double d2F_dgaa_dgbb = _t50;
  const double d2F_dgab2 = _hc0[25]*_t49*_t53 - _t52;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[25]*_t49*_t53 - 0.1e1 / 0.2e1*_t52;
  const double d2F_dgbb2 = _t50;
  const double d3F_dna3 = _t69;
  const double d3F_dna2_dnb = _t69;
  const double d3F_dna_dnb2 = _t69;
  const double d3F_dnb3 = _t69;
  const double d3F_dna2_dgaa = _t86;
  const double d3F_dna2_dgab = _t97;
  const double d3F_dna2_dgbb = _t86;
  const double d3F_dna_dnb_dgaa = _t86;
  const double d3F_dna_dnb_dgab = _t97;
  const double d3F_dna_dnb_dgbb = _t86;
  const double d3F_dnb2_dgaa = _t86;
  const double d3F_dnb2_dgab = _t97;
  const double d3F_dnb2_dgbb = _t86;
  const double d3F_dna_dgaa2 = _t104;
  const double d3F_dna_dgaa_dgab = _t112;
  const double d3F_dna_dgaa_dgbb = _t104;
  const double d3F_dna_dgab2 = _t120;
  const double d3F_dna_dgab_dgbb = _t121;
  const double d3F_dna_dgbb2 = _t104;
  const double d3F_dnb_dgaa2 = _t104;
  const double d3F_dnb_dgaa_dgab = _t112;
  const double d3F_dnb_dgaa_dgbb = _t104;
  const double d3F_dnb_dgab2 = _t120;
  const double d3F_dnb_dgab_dgbb = _t121;
  const double d3F_dnb_dgbb2 = _t104;
  const double d3F_dgaa3 = _t131;
  const double d3F_dgaa2_dgab = _t1*_t137;
  const double d3F_dgaa2_dgbb = _t131;
  const double d3F_dgaa_dgab2 = _t1*_t140;
  const double d3F_dgaa_dgab_dgbb = _t1*_t141;
  const double d3F_dgaa_dgbb2 = _t131;
  const double d3F_dgab3 = _t143 + 0.3e1*_t144 - 0.3e1*_t145;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t143 + (0.3e1 / 0.2e1)*_t144 - 0.3e1 / 0.2e1*_t145;
  const double d3F_dgab_dgbb2 = _t128*_t2 + (0.3e1 / 0.4e1)*_t144 - 0.1e1 / 0.2e1*_t145;
  const double d3F_dgbb3 = _t131;
  const double d4F_dna4 = _t154;
  const double d4F_dna3_dnb = _t154;
  const double d4F_dna2_dnb2 = _t154;
  const double d4F_dna_dnb3 = _t154;
  const double d4F_dnb4 = _t154;
  const double d4F_dna3_dgaa = _t165;
  const double d4F_dna3_dgab = _t171;
  const double d4F_dna3_dgbb = _t165;
  const double d4F_dna2_dnb_dgaa = _t165;
  const double d4F_dna2_dnb_dgab = _t171;
  const double d4F_dna2_dnb_dgbb = _t165;
  const double d4F_dna_dnb2_dgaa = _t165;
  const double d4F_dna_dnb2_dgab = _t171;
  const double d4F_dna_dnb2_dgbb = _t165;
  const double d4F_dnb3_dgaa = _t165;
  const double d4F_dnb3_dgab = _t171;
  const double d4F_dnb3_dgbb = _t165;
  const double d4F_dna2_dgaa2 = _t180;
  const double d4F_dna2_dgaa_dgab = _t190;
  const double d4F_dna2_dgaa_dgbb = _t180;
  const double d4F_dna2_dgab2 = _t200;
  const double d4F_dna2_dgab_dgbb = _t203;
  const double d4F_dna2_dgbb2 = _t180;
  const double d4F_dna_dnb_dgaa2 = _t180;
  const double d4F_dna_dnb_dgaa_dgab = _t190;
  const double d4F_dna_dnb_dgaa_dgbb = _t180;
  const double d4F_dna_dnb_dgab2 = _t200;
  const double d4F_dna_dnb_dgab_dgbb = _t203;
  const double d4F_dna_dnb_dgbb2 = _t180;
  const double d4F_dnb2_dgaa2 = _t180;
  const double d4F_dnb2_dgaa_dgab = _t190;
  const double d4F_dnb2_dgaa_dgbb = _t180;
  const double d4F_dnb2_dgab2 = _t200;
  const double d4F_dnb2_dgab_dgbb = _t203;
  const double d4F_dnb2_dgbb2 = _t180;
  const double d4F_dna_dgaa3 = _t210;
  const double d4F_dna_dgaa2_dgab = _t218;
  const double d4F_dna_dgaa2_dgbb = _t210;
  const double d4F_dna_dgaa_dgab2 = _t226;
  const double d4F_dna_dgaa_dgab_dgbb = _t230;
  const double d4F_dna_dgaa_dgbb2 = _t210;
  const double d4F_dna_dgab3 = _t234;
  const double d4F_dna_dgab2_dgbb = _t235;
  const double d4F_dna_dgab_dgbb2 = _t236;
  const double d4F_dna_dgbb3 = _t210;
  const double d4F_dnb_dgaa3 = _t210;
  const double d4F_dnb_dgaa2_dgab = _t218;
  const double d4F_dnb_dgaa2_dgbb = _t210;
  const double d4F_dnb_dgaa_dgab2 = _t226;
  const double d4F_dnb_dgaa_dgab_dgbb = _t230;
  const double d4F_dnb_dgaa_dgbb2 = _t210;
  const double d4F_dnb_dgab3 = _t234;
  const double d4F_dnb_dgab2_dgbb = _t235;
  const double d4F_dnb_dgab_dgbb2 = _t236;
  const double d4F_dnb_dgbb3 = _t210;
  const double d4F_dgaa4 = _t240;
  const double d4F_dgaa3_dgab = _t1*((0.9e1 / 0.8e1)*_hc0[25]*_t239*_t37 + (0.1e1 / 0.2e1)*_t16*_t215*_t7 - 0.1e1 / 0.2e1*_t241 - _t242);
  const double d4F_dgaa3_dgbb = _t240;
  const double d4F_dgaa2_dgab2 = _t1*((0.5e1 / 0.2e1)*_hc0[25]*_t239*_t37 + (0.1e1 / 0.2e1)*_t16*_t225*_t7 - _t241 - _t243 - 0.1e1 / 0.4e1*_t245);
  const double d4F_dgaa2_dgab_dgbb = _t1*((0.5e1 / 0.4e1)*_hc0[25]*_t239*_t37 + (0.1e1 / 0.2e1)*_t16*_t229*_t7 - 0.1e1 / 0.4e1*_t241 - _t242 - 0.1e1 / 0.8e1*_t245);
  const double d4F_dgaa2_dgbb2 = _t240;
  const double d4F_dgaa_dgab3 = _t1*((0.15e2 / 0.2e1)*_hc0[25]*_t239*_t37 + (0.1e1 / 0.2e1)*_hc0[34]*_t125*_t148 - 0.15e2 / 0.2e1*_t238 - 0.3e1*_t245);
  const double d4F_dgaa_dgab2_dgbb = _t1*((0.15e2 / 0.4e1)*_hc0[25]*_t239*_t37 + (0.1e1 / 0.4e1)*_hc0[34]*_t125*_t148 - _t243 - 0.3e1 / 0.2e1*_t245);
  const double d4F_dgaa_dgab_dgbb2 = _t1*((0.7e1 / 0.4e1)*_hc0[25]*_t239*_t37 + (0.1e1 / 0.2e1)*_t174*_t37*_t49 - _t242 - 0.1e1 / 0.2e1*_t245);
  const double d4F_dgaa_dgbb3 = _t240;
  const double d4F_dgab4 = 0.15e2*_hc0[25]*_t239*_t53 + _hc0[34]*_t125*_t60 - 0.15e2*_t246 - 0.6e1*_t247;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc0[25]*_t239*_t53 + (0.1e1 / 0.2e1)*_hc0[34]*_t125*_t60 - 0.15e2 / 0.2e1*_t246 - 0.3e1*_t247;
  const double d4F_dgab2_dgbb2 = (0.7e1 / 0.2e1)*_hc0[25]*_t239*_t53 + _t174*_t49*_t53 - 0.15e2 / 0.4e1*_t246 - _t247 - _t248;
  const double d4F_dgab_dgbb3 = (0.9e1 / 0.8e1)*_hc0[25]*_t239*_t53 + _t16*_t2*_t209 - 0.15e2 / 0.8e1*_t246 - 0.3e1 / 0.2e1*_t248;
  const double d4F_dgbb4 = _t240;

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
