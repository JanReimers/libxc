/*
  Generated from python/mgga_exc/mgga_xc_zlp.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_zlp
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void zlp_f(const xc_func_type *p, double rs, double z, double xt, double us0, double us1, double *out) {

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*z;
  const double _t7 = _t6 + 0.1e1 / 0.2e1;
  const double _t8 = (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = 0.1e1 / 0.2e1 - _t6;
  const double _t10 = (_t9 * POW_1_3(_t9) * POW_1_3(_t9));
  const double _t11 = -0.010775450000000001*_t5*(-0.1e1 / 0.8e1*_t10*us1 - 0.1e1 / 0.8e1*_t8*us0 + (0.1e1 / 0.8e1)*(xt * xt)) - 0.41421599999999997*_t5;
  const double _t12 = _t1*_t11;
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t14 = _t13*_t3;
  const double _t15 = 162.83141688897226*_t14;
  const double _t16 = _t15*rs;
  const double _t17 = xc_x_minus_log1p(_t16);
  const double _t18 = _t17*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (M_CBRTPI * M_CBRTPI);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t17*_t20;
  const double _t22 = _t1*_t21;
  const double _t23 = _t13*_t22;
  const double _t24 = 1.3786561951968751e-6*_t23;
  const double _t25 = 2.7573123903937501e-6*_t23;
  const double _t26 = (POW_1_3(_t7) * POW_1_3(_t7));
  const double _t27 = (POW_1_3(_t9) * POW_1_3(_t9));
  const double _t28 = -0.5e1 / 0.48e2*_t26*us0 + (0.5e1 / 0.48e2)*_t27*us1;
  const double _t29 = 1.1029249561575001e-5*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (POW_1_3(0.3e1 - 0.3e1*z) * POW_1_3(0.3e1 - 0.3e1*z));
  const double _t31 = (0.1e1 / (POW_1_3(_t7)));
  const double _t32 = (0.1e1 / (POW_1_3(_t9)));
  const double _t33 = -0.5e1 / 0.144e3*_t31*us0 - 0.5e1 / 0.144e3*_t32*us1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = 3.8296005422135419e-7*_t23;
  const double _t35 = (0.1e1 / (_t7 * POW_1_3(_t7)));
  const double _t36 = (0.1e1 / (_t9 * POW_1_3(_t9)));
  const double _t37 = (0.5e1 / 0.864e3)*_t35*us0 - 0.5e1 / 0.864e3*_t36*us1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = 6.3826675703559031e-8*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = (0.1e1 / (rs * rs * rs));
  const double _t40 = _t11*_t18;
  const double _t41 = (0.1e1 / (rs));
  const double _t42 = _t16 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t41*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = 1.3159363433372071*_t44;
  const double _t46 = _t13*_t21*_t39;
  const double _t47 = 2.7573123903937501e-6*_t46;
  const double _t48 = 2.6318726866744142*_t44;
  const double _t49 = 10.527490746697657*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = 1.0966136194476725*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.3655378731492242*_t44;
  const double _t52 = 7.6592010844270837e-7*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = (0.1e1 / (rs * rs * rs * rs));
  const double _t54 = (0.1e1 / (_t42 * _t42));
  const double _t55 = _t41*_t54;
  const double _t56 = _t19*_t2;
  const double _t57 = _t11*_t56;
  const double _t58 = _t1*_t43;
  const double _t59 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = 3.9478090300116211*_t58;
  const double _t61 = _t14*_t55;
  const double _t62 = 214.27577932129051*_t61;
  const double _t63 = 7.8956180600232422*_t58;
  const double _t64 = _t21*_t53;
  const double _t65 = _t13*_t64;
  const double _t66 = 1.6543874342362499e-5*_t65;
  const double _t67 = 428.55155864258103*_t61;
  const double _t68 = 31.582472240092969*_t58;
  const double _t69 = 6.6175497369449997e-5*_t65;
  const double _t70 = 1714.2062345703241*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = 3.2898408583430179*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t73 = _t41*_t72;
  const double _t74 = M_PI*_t11;
  const double _t75 = pow(rs, -0.5e1);
  const double _t76 = _t39*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 15.791236120046484*_t76;
  const double _t78 = 3.3087748684724998e-5*_t13*_t21*_t75;
  const double _t79 = _t56*_t73;
  const double _t80 = 418689.94502249378*_t79;
  const double _t81 = _t1*_t14*_t54;
  const double _t82 = 857.10311728516194*_t81;
#endif

  const double f = 0.0010235534999999999*_t12*_t18;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t10*_t24;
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
  const double df_dus0 = _t24*_t8;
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
  const double df_dz = -_t28*_t29;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = -1.1488801626640626e-6*_t22*_t30;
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
  const double d2f_dz_dus0 = 1.1488801626640626e-6*_t23*_t26;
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
  const double d2f_dz2 = -_t29*_t33;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus1 = _t32*_t34;
  out[56] = d3f_dz2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus12 = 0;
  out[57] = d4f_dz2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus0 = _t31*_t34;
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
  const double d3f_dz3 = -_t29*_t37;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dus1 = _t36*_t38;
  out[66] = d4f_dz3_dus1;
  const double d4f_dz3_dus0 = -_t35*_t38;
  out[67] = d4f_dz3_dus0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = -_t29*(-0.5e1 / 0.1296e4*us1/(_t9 * _t9 * POW_1_3(_t9)) - 0.5e1 / 0.1296e4*us0/(_t7 * _t7 * POW_1_3(_t7)));
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t15*_t44 - 0.0020471069999999998*_t39*_t40;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _t10*_t45 - _t10*_t47;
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
  const double d2f_drs_dus0 = _t45*_t8 - _t47*_t8;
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
  const double d2f_drs_dxt = 5.5146247807875003e-6*_t13*_t17*_t20*_t39*xt - _t48*xt;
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
  const double d3f_drs_dxt2 = 5.5146247807875003e-6*_t13*_t17*_t20*_t39 - _t48;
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
  const double d2f_drs_dz = 2.2058499123150001e-5*_t13*_t17*_t20*_t28*_t39 - _t28*_t49;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus1 = 2.2977603253281251e-6*_t17*_t20*_t30*_t39 - _t27*_t50;
  out[91] = d3f_drs_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus12 = 0;
  out[92] = d4f_drs_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus0 = -2.2977603253281251e-6*_t26*_t46 + _t26*_t50;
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
  const double d3f_drs_dz2 = 2.2058499123150001e-5*_t13*_t17*_t20*_t33*_t39 - _t33*_t49;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dus1 = _t32*_t51 - _t32*_t52;
  out[101] = d4f_drs_dz2_dus1;
  const double d4f_drs_dz2_dus0 = _t31*_t51 - _t31*_t52;
  out[102] = d4f_drs_dz2_dus0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 2.2058499123150001e-5*_t13*_t17*_t20*_t37*_t39 - _t37*_t49;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.0061413209999999999*_t11*_t17*_t2*_t4*_t53 - 159084.42195642169*_t55*_t57 - 488.49425066691674*_t58*_t59;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = 8.2719371711812496e-6*_t10*_t13*_t17*_t20*_t53 - _t10*_t60 - _t10*_t62;
  out[106] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = 0;
  out[107] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = 8.2719371711812496e-6*_t13*_t17*_t20*_t53*_t8 - _t60*_t8 - _t62*_t8;
  out[108] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = 0;
  out[109] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = 0;
  out[110] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t63*xt - _t66*xt + _t67*xt;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dus1 = 0;
  out[112] = d4f_drs2_dxt_dus1;
  const double d4f_drs2_dxt_dus0 = 0;
  out[113] = d4f_drs2_dxt_dus0;
  const double d4f_drs2_dxt2 = _t63 - _t66 + _t67;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t28*_t68 - _t28*_t69 + _t28*_t70;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dus1 = _t27*_t71 + 178.56314943440876*_t3*_t30*_t55 - 6.8932809759843749e-6*_t30*_t64;
  out[116] = d4f_drs2_dz_dus1;
  const double d4f_drs2_dz_dus0 = 6.8932809759843749e-6*_t13*_t17*_t20*_t26*_t53 - 178.56314943440876*_t26*_t61 - _t26*_t71;
  out[117] = d4f_drs2_dz_dus0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t33*_t68 - _t33*_t69 + _t33*_t70;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 636337.68782568665*_t12*_t54*_t56 - 0.024565284*_t40*_t75 + 1953.977002667667*_t59*_t76 + 310847301.98552728*_t73*_t74;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _t10*_t77 - _t10*_t78 + _t10*_t80 + _t10*_t82;
  out[121] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _t77*_t8 - _t78*_t8 + _t8*_t80 + _t8*_t82;
  out[122] = d4f_drs3_dus0;
  const double d4f_drs3_dxt = 6.6175497369449997e-5*_t13*_t17*_t20*_t75*xt - 31.582472240092969*_t76*xt - 837379.89004498755*_t79*xt - 1714.2062345703239*_t81*xt;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = 0.00026470198947779999*_t13*_t17*_t20*_t28*_t75 - 126.32988896037187*_t28*_t76 - 3349519.5601799502*_t28*_t79 - 6856.8249382812955*_t28*_t81;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = -1554236509.9276359*_t1*_t72*_t74 - 151847119855.25293*(M_PI * M_CBRTPI)*_t11*_t13*_t41/(_t42 * _t42 * _t42 * _t42) + 0.12282641999999999*_t11*_t17*_t2*_t4/pow(rs, 0.6e1) - 3181688.4391284334*_t39*_t54*_t57 - 9769.8850133383348*_t43*_t53*_t59;
  out[125] = d4f_drs4;
#endif
}

static inline void zlp_f_z0(const xc_func_type *p, double rs, double xt, double us0, double us1, double *out) {

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / 0.32e2)*_t6;
  const double _t8 = -0.010775450000000001*_t5*(-_t7*us0 - _t7*us1 + (0.1e1 / 0.8e1)*(xt * xt)) - 0.41421599999999997*_t5;
  const double _t9 = _t1*_t8;
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t11 = _t10*_t3;
  const double _t12 = 162.83141688897226*_t11;
  const double _t13 = _t12*rs;
  const double _t14 = xc_x_minus_log1p(_t13);
  const double _t15 = _t14*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (M_CBRTPI * M_CBRTPI);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t14*_t17;
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = _t1*_t19;
  const double _t21 = 6.8932809759843754e-7*_t18*_t20;
  const double _t22 = _t10*_t18;
  const double _t23 = 2.7573123903937501e-6*_t1*_t22;
  const double _t24 = (0.1e1 / (rs * rs * rs));
  const double _t25 = _t15*_t8;
  const double _t26 = (0.1e1 / (rs));
  const double _t27 = _t13 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t18*_t19;
  const double _t31 = -1.3786561951968751e-6*_t24*_t30 + 0.32898408583430178*_t29*_t6;
  const double _t32 = 2.6318726866744142*_t29;
  const double _t33 = (0.1e1 / (rs * rs * rs * rs));
  const double _t34 = (0.1e1 / (_t27 * _t27));
  const double _t35 = _t26*_t34;
  const double _t36 = _t16*_t2;
  const double _t37 = _t36*_t8;
  const double _t38 = _t1*_t28;
  const double _t39 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 4.1359685855906248e-6*_t14*_t17*_t19*_t33 - 107.13788966064526*_t19*_t3*_t35 - 0.98695225750290527*_t38*_t6;
  const double _t41 = 7.8956180600232422*_t38;
  const double _t42 = 1.6543874342362499e-5*_t22*_t33;
  const double _t43 = 428.55155864258103*_t11*_t35;
  const double _t44 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t45 = _t26*_t44;
  const double _t46 = M_PI*_t8;
  const double _t47 = pow(rs, -0.5e1);
  const double _t48 = _t24*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t16*_t45;
  const double _t50 = 428.55155864258097*_t20*_t3*_t34 - 1.6543874342362499e-5*_t30*_t47 + 3.9478090300116211*_t48*_t6 + 104672.48625562344*POW_1_3(0.12e2)*_t49;
#endif

  const double f = 0.0010235534999999999*_t15*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t21;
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
  const double df_dus0 = _t21;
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
  const double df_dxt = -_t23*xt;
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
  const double d2f_dxt2 = -_t23;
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
  const double df_drs = _t12*_t29*_t8 - 0.0020471069999999998*_t24*_t25;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _t31;
  out[36] = d2f_drs_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus12 = 0;
  out[37] = d3f_drs_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus13 = 0;
  out[38] = d4f_drs_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus0 = _t31;
  out[39] = d2f_drs_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus0_dus1 = 0;
  out[40] = d3f_drs_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus0_dus12 = 0;
  out[41] = d4f_drs_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus02 = 0;
  out[42] = d3f_drs_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus02_dus1 = 0;
  out[43] = d4f_drs_dus02_dus1;
  const double d4f_drs_dus03 = 0;
  out[44] = d4f_drs_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 5.5146247807875003e-6*_t10*_t14*_t17*_t24*xt - _t32*xt;
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus1 = 0;
  out[46] = d3f_drs_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus12 = 0;
  out[47] = d4f_drs_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus0 = 0;
  out[48] = d3f_drs_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus0_dus1 = 0;
  out[49] = d4f_drs_dxt_dus0_dus1;
  const double d4f_drs_dxt_dus02 = 0;
  out[50] = d4f_drs_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 5.5146247807875003e-6*_t10*_t14*_t17*_t24 - _t32;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dus1 = 0;
  out[52] = d4f_drs_dxt2_dus1;
  const double d4f_drs_dxt2_dus0 = 0;
  out[53] = d4f_drs_dxt2_dus0;
  const double d4f_drs_dxt3 = 0;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.0061413209999999999*_t14*_t2*_t33*_t4*_t8 - 159084.42195642169*_t35*_t37 - 488.49425066691674*_t38*_t39;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = _t40;
  out[56] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = 0;
  out[57] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = _t40;
  out[58] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = 0;
  out[59] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = 0;
  out[60] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t41*xt - _t42*xt + _t43*xt;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dus1 = 0;
  out[62] = d4f_drs2_dxt_dus1;
  const double d4f_drs2_dxt_dus0 = 0;
  out[63] = d4f_drs2_dxt_dus0;
  const double d4f_drs2_dxt2 = _t41 - _t42 + _t43;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.024565284*_t25*_t47 + 636337.68782568665*_t34*_t36*_t9 + 1953.977002667667*_t39*_t48 + 310847301.98552728*_t45*_t46;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _t50;
  out[66] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _t50;
  out[67] = d4f_drs3_dus0;
  const double d4f_drs3_dxt = -1714.2062345703239*_t1*_t11*_t34*xt + 6.6175497369449997e-5*_t10*_t14*_t17*_t47*xt - 837379.89004498755*_t2*_t49*xt - 31.582472240092969*_t48*xt;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = -1554236509.9276359*_t1*_t44*_t46 - 151847119855.25293*(M_PI * M_CBRTPI)*_t10*_t26*_t8/(_t27 * _t27 * _t27 * _t27) + 0.12282641999999999*_t14*_t2*_t4*_t8/pow(rs, 0.6e1) - 3181688.4391284334*_t24*_t34*_t37 - 9769.8850133383348*_t28*_t33*_t39;
  out[69] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[70];
  zlp_f_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), _t1, _t1, _hc0);

  const double zk = _hc0[0];

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*la;
  const double _t10 = (0.5e1 / 0.3e1)*_t7*la/(na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[70];
  zlp_f_z0(p, _t3, _t6, _t9, _t9, _hc0);
  double _hc1[70];
  zlp_f_z0(p, _t3, _t6, 0, 0, _hc1);
  double _hc2[70];
  zlp_f_z0(p, _t3, 0, 0, 0, _hc2);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-0.1e1 / 0.6e1*_hc0[35]*_t2*_t5 - 0.4e1 / 0.3e1*_hc1[15]*_t4/(na * na * POW_1_3(na)) - _hc2[1]*_t10 - _hc2[5]*_t10);
  const double dF_dgaa = _hc1[15]*_t1/_t4;
  const double dF_dla = na*(_hc2[1]*_t8 + _hc2[5]*_t8);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*la;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (0.4e1 / 0.3e1)*_t14;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.5e1 / 0.3e1)*_t17;
  const double _t20 = _t18*_t9;
  const double _t23 = (0.1e1 / 0.6e1)*_t7;
  const double _t24 = (0.1e1 / (_t6));
  const double _t28 = (0.10e2 / 0.3e1)*_t17;
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.40e2 / 0.9e1)*_t30;
  const double _t32 = (0.5e1 / 0.9e1)*M_CBRT3*_t3*la/(na * na * na * na);
  const double _t33 = _t15*_t6;
  const double _t34 = _t23*_t4;
  const double _t35 = _t20*la;
  double _hc0[70];
  zlp_f_z0(p, _t5, _t8, _t12, _t12, _hc0);
  double _hc1[70];
  zlp_f_z0(p, _t5, _t8, 0, 0, _hc1);
  double _hc2[70];
  zlp_f_z0(p, _t5, 0, 0, 0, _hc2);
  const double _t13 = _hc1[15]*_t6;
  const double _t16 = _hc2[1]*_t9;
  const double _t19 = _t16*_t18;
  const double _t21 = _hc2[5]*_t20;
  const double _t22 = _hc0[35]*_t4;
  const double _t25 = _hc1[15]*_t24;
  const double _t26 = _hc2[1]*_t11 + _hc2[5]*_t11;
  const double _t27 = _t16*la;
  const double _t29 = _hc2[5]*_t9*la;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_t13*_t15 - _t19*la - _t21*la - _t22*_t23);
  const double dF_dgaa = _t2*_t25;
  const double dF_dla = _t26*na;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_t13*_t14 - 0.1e1 / 0.3e1*_t22*_t7 - _t27*_t28 - _t28*_t29 + na*(_hc2[36]*_t32 + _hc2[39]*_t32 + (0.28e2 / 0.9e1)*_t13/(na * na * na * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t14*_t22 + _t27*_t31 + _t29*_t31 - _t33*(-_hc1[45]*_t34 - _hc2[25]*_t33) - _t34*(-_hc0[55]*_t34 - _hc1[45]*_t33 - _hc2[36]*_t35 - _hc2[39]*_t35));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t25*_t7 + na*(-0.1e1 / 0.12e2*_hc1[45]*_t17*_t24*_t4 - 0.2e1 / 0.3e1*_hc2[25]*_t30 - 0.2e1 / 0.3e1*_t14*_t25);
  const double d2F_dna_dla = _t26 + na*(-_t19 - _t21 - _t34*(_hc2[36]*_t11 + _hc2[39]*_t11));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_hc1[15]*_t1/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc2[25]*_t10/gaa;
  const double d2F_dgaa_dla = 0;
  const double d2F_dla2 = 0;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*la;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = _t14*_t7;
  const double _t16 = (0.4e1 / 0.3e1)*_t15;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (0.5e1 / 0.3e1)*_t18;
  const double _t24 = (0.1e1 / 0.6e1)*_t8;
  const double _t25 = (0.1e1 / (_t7));
  const double _t28 = (0.10e2 / 0.3e1)*_t18;
  const double _t31 = (0.1e1 / 0.3e1)*_t8;
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (0.28e2 / 0.9e1)*_t33;
  const double _t35 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.40e2 / 0.9e1)*_t35;
  const double _t39 = (0.2e1 / 0.9e1)*_t14;
  const double _t41 = (0.1e1 / (na * na * na * na));
  const double _t42 = M_CBRT3*_t4;
  const double _t43 = _t41*_t42;
  const double _t44 = (0.5e1 / 0.9e1)*_t43;
  const double _t47 = _t24*_t5;
  const double _t49 = _t10*_t19;
  const double _t53 = (0.1e1 / 0.2e1)*_t8;
  const double _t54 = (0.2e1 / 0.3e1)*_t35;
  const double _t55 = (0.2e1 / 0.3e1)*_t14;
  const double _t57 = (0.1e1 / 0.12e2)*_t18;
  const double _t59 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t62 = (0.1e1 / (gaa));
  const double _t64 = (0.40e2 / 0.3e1)*_t35;
  const double _t66 = (0.5e1 / 0.3e1)*_t43;
  const double _t67 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = (0.440e3 / 0.27e2)*_t67;
  const double _t69 = (0.80e2 / 0.27e2)*_t42/pow(na, 0.5e1);
  const double _t70 = _t39*_t5;
  const double _t71 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t18/(M_CBRTPI * M_CBRTPI);
  const double _t72 = _t49*la;
  const double _t73 = _t34*_t7;
  const double _t76 = _t10*_t36;
  const double _t77 = _t44*la;
  const double _t78 = _t25*_t55;
  const double _t79 = _t25*_t57;
  double _hc0[70];
  zlp_f_z0(p, _t6, _t9, _t13, _t13, _hc0);
  double _hc1[70];
  zlp_f_z0(p, _t6, _t9, 0, 0, _hc1);
  double _hc2[70];
  zlp_f_z0(p, _t6, 0, 0, 0, _hc2);
  const double _t17 = _hc2[1]*_t10;
  const double _t20 = _t17*_t19;
  const double _t21 = _hc2[5]*_t10;
  const double _t22 = _t19*_t21;
  const double _t23 = _hc0[35]*_t5;
  const double _t26 = _hc1[15]*_t25;
  const double _t27 = _hc2[1]*_t12 + _hc2[5]*_t12;
  const double _t29 = _t17*_t28;
  const double _t30 = _t21*_t28;
  const double _t32 = _hc1[15]*_t7;
  const double _t37 = _t17*_t36;
  const double _t38 = _t21*_t36;
  const double _t40 = _hc2[36]*la;
  const double _t45 = _hc2[39]*la;
  const double _t46 = (0.4e1 / 0.3e1)*_hc2[25];
  const double _t48 = -_hc1[45]*_t47 - _t15*_t46;
  const double _t50 = _hc2[36]*_t49;
  const double _t51 = _hc2[39]*_t49;
  const double _t52 = -_hc0[55]*_t47 - _hc1[45]*_t16 - _t50*la - _t51*la;
  const double _t56 = _hc1[45]*_t25*_t5;
  const double _t58 = _hc2[36]*_t12 + _hc2[39]*_t12;
  const double _t60 = _hc1[15]*_t59;
  const double _t61 = (0.1e1 / 0.4e1)*_t60;
  const double _t63 = _t17*la;
  const double _t65 = _t21*la;
  const double _t74 = _hc2[51]*_t5;
  const double _t75 = -_hc1[61]*_t47 - _hc2[51]*_t16;
  const double _t80 = _hc2[25]*_t62;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_hc1[15]*_t16 - _t20*la - _t22*la - _t23*_t24);
  const double dF_dgaa = _t2*_t26;
  const double dF_dla = _t27*na;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_hc1[15]*_t15 - _t23*_t31 - _t29*la - _t30*la + na*(-_t16*_t48 + _t23*_t39 + _t32*_t34 + _t37*la + _t38*la + _t40*_t44 + _t44*_t45 - _t47*_t52);
  const double d2F_dna_dgaa = _t26*_t53 + na*(-_hc2[25]*_t54 - _t26*_t55 - _t56*_t57);
  const double d2F_dna_dla = _t27 + na*(-_t20 - _t22 - _t47*_t58);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_hc2[25]*_t11*_t62 - _t1*_t61;
  const double d2F_dgaa_dla = 0;
  const double d2F_dla2 = 0;
  const double d3F_dna3 = -0.4e1*_t15*_t48 + _t23*_t55 + (0.28e2 / 0.3e1)*_t32*_t33 + _t40*_t66 + _t45*_t66 - _t5*_t52*_t53 + _t63*_t64 + _t64*_t65 + na*((0.4e1 / 0.9e1)*_t14*_t3*_t4*_t52 - _t16*(_hc1[45]*_t70 + _hc2[25]*_t73 + (0.2e1 / 0.9e1)*_t35*_t7*_t74 - _t47*_t75) - 0.14e2 / 0.27e2*_t23*_t33 - 0.280e3 / 0.27e2*_t32/(na * na * na * na * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t33*_t48*_t7 - _t40*_t69 - _t45*_t69 - _t47*(_hc0[55]*_t70 + _hc1[45]*_t73 + _hc2[56]*_t77 + _hc2[58]*_t77 - _t16*_t75 + _t40*_t76 + _t45*_t76 - _t47*(-_hc0[65]*_t47 - _hc1[61]*_t16 - _hc2[56]*_t72 - _hc2[58]*_t72)) - _t63*_t68 - _t65*_t68 - _t72*(_hc2[36]*_t70 + _hc2[56]*_t71) - _t72*(_hc2[39]*_t70 + _hc2[58]*_t71));
  const double d3F_dna2_dgaa = -0.4e1 / 0.3e1*_t14*_t26 - 0.1e1 / 0.6e1*_t18*_t56 - _t35*_t46 + na*((0.14e2 / 0.9e1)*_hc2[25]*_t67 - _t16*(-_hc2[25]*_t78 - _t74*_t79) + (0.14e2 / 0.9e1)*_t26*_t33 + (0.1e1 / 0.9e1)*_t35*_t56 - _t47*(-_hc1[45]*_t78 - _hc1[61]*_t5*_t79 - _hc2[51]*_t54) - _t48*_t78);
  const double d3F_dna2_dla = -_t29 - _t30 - _t31*_t5*_t58 + na*(_hc2[36]*_t44 + _hc2[39]*_t44 + _t37 + _t38 - _t47*(-_t47*(_hc2[56]*_t12 + _hc2[58]*_t12) - _t50 - _t51) + _t58*_t70);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.4e1)*_t18*_t80 - _t61*_t8 + na*((0.1e1 / 0.24e2)*_hc1[45]*_t18*_t5*_t59 + (0.1e1 / 0.3e1)*_t14*_t60 - 0.1e1 / 0.3e1*_t35*_t80 - 0.1e1 / 0.24e2*_t41*_t62*_t74);
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dgaa3 = (0.3e1 / 0.8e1)*_hc1[15]*_t1/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc2[25]*_t11/(gaa * gaa);
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dla3 = 0;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*la;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = _t14*_t7;
  const double _t16 = (0.4e1 / 0.3e1)*_t15;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (0.5e1 / 0.3e1)*_t18;
  const double _t24 = (0.1e1 / 0.6e1)*_t8;
  const double _t25 = (0.1e1 / (_t7));
  const double _t28 = (0.10e2 / 0.3e1)*_t18;
  const double _t31 = (0.1e1 / 0.3e1)*_t8;
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (0.28e2 / 0.9e1)*_t33;
  const double _t35 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = (0.40e2 / 0.9e1)*_t35;
  const double _t39 = (0.2e1 / 0.9e1)*_t14;
  const double _t40 = M_CBRT3*_t4;
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t43 = (0.5e1 / 0.9e1)*_t42;
  const double _t48 = _t24*_t5;
  const double _t50 = _t10*_t19;
  const double _t54 = (0.1e1 / 0.2e1)*_t8;
  const double _t55 = (0.2e1 / 0.3e1)*_t35;
  const double _t57 = (0.2e1 / 0.3e1)*_t14;
  const double _t58 = _t25*_t5;
  const double _t60 = (0.1e1 / 0.12e2)*_t18;
  const double _t62 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t65 = (0.1e1 / (gaa));
  const double _t66 = (0.28e2 / 0.3e1)*_t33;
  const double _t67 = (0.40e2 / 0.3e1)*_t35;
  const double _t70 = (0.5e1 / 0.3e1)*_t42;
  const double _t73 = 0.4e1*_t15;
  const double _t75 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t76 = (0.280e3 / 0.27e2)*_t75;
  const double _t77 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t78 = (0.440e3 / 0.27e2)*_t77;
  const double _t81 = (0.14e2 / 0.27e2)*_t33;
  const double _t82 = pow(na, -0.5e1);
  const double _t83 = (0.80e2 / 0.27e2)*_t82;
  const double _t86 = _t39*_t5;
  const double _t87 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t89 = (0.1e1 / 0.36e2)*_t18;
  const double _t92 = _t87*_t89;
  const double _t95 = _t34*_t7;
  const double _t98 = (0.2e1 / 0.9e1)*_t35;
  const double _t101 = _t10*_t36;
  const double _t104 = _t40*_t43;
  const double _t111 = (0.4e1 / 0.3e1)*_t14;
  const double _t112 = (0.14e2 / 0.9e1)*_t77;
  const double _t113 = (0.14e2 / 0.9e1)*_t33;
  const double _t114 = (0.1e1 / 0.9e1)*_t35;
  const double _t115 = _t25*_t57;
  const double _t116 = _t58*_t60;
  const double _t123 = (0.1e1 / 0.3e1)*_t14;
  const double _t124 = (0.1e1 / 0.3e1)*_t35;
  const double _t125 = (0.1e1 / 0.24e2)*_t5;
  const double _t126 = _t18*_t62;
  const double _t127 = _t125*_t126;
  const double _t129 = _t125*_t42;
  const double _t130 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t133 = (0.1e1 / (gaa * gaa));
  const double _t136 = (0.1760e4 / 0.27e2)*_t77;
  const double _t139 = (0.320e3 / 0.27e2)*_t82;
  const double _t141 = _t10*la;
  const double _t142 = (0.20e2 / 0.3e1)*_t141*_t18;
  const double _t144 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t145 = (0.6160e4 / 0.81e2)*_t144;
  const double _t146 = (0.440e3 / 0.27e2)/pow(na, 0.6e1);
  const double _t147 = _t141*_t67;
  const double _t148 = _t5*_t81;
  const double _t149 = (0.2e1 / 0.27e2)*_t35;
  const double _t151 = _t50*la;
  const double _t153 = _t7*_t76;
  const double _t156 = _t141*_t78;
  const double _t157 = _t40*_t83*la;
  const double _t158 = _t101*la;
  const double _t159 = _t104*la;
  const double _t160 = _t5*_t54;
  const double _t161 = _t113*_t25;
  const double _t164 = _t123*_t62;
  double _hc0[70];
  zlp_f_z0(p, _t6, _t9, _t13, _t13, _hc0);
  double _hc1[70];
  zlp_f_z0(p, _t6, _t9, 0, 0, _hc1);
  double _hc2[70];
  zlp_f_z0(p, _t6, 0, 0, 0, _hc2);
  const double _t17 = _hc2[1]*_t10;
  const double _t20 = _t17*_t19;
  const double _t21 = _hc2[5]*_t10;
  const double _t22 = _t19*_t21;
  const double _t23 = _hc0[35]*_t5;
  const double _t26 = _hc1[15]*_t25;
  const double _t27 = _hc2[1]*_t12 + _hc2[5]*_t12;
  const double _t29 = _t17*_t28;
  const double _t30 = _t21*_t28;
  const double _t32 = _hc1[15]*_t7;
  const double _t37 = _t17*_t36;
  const double _t38 = _t21*_t36;
  const double _t41 = _hc2[36]*_t40;
  const double _t44 = _t41*_t43;
  const double _t45 = _hc2[39]*_t40;
  const double _t46 = _t43*_t45;
  const double _t47 = (0.4e1 / 0.3e1)*_hc2[25];
  const double _t49 = -_hc1[45]*_t48 - _t15*_t47;
  const double _t51 = _hc2[36]*_t50;
  const double _t52 = _hc2[39]*_t50;
  const double _t53 = -_hc0[55]*_t48 - _hc1[45]*_t16 - _t51*la - _t52*la;
  const double _t56 = _hc2[25]*_t55;
  const double _t59 = _hc1[45]*_t58;
  const double _t61 = _hc2[36]*_t12 + _hc2[39]*_t12;
  const double _t63 = _hc1[15]*_t62;
  const double _t64 = (0.1e1 / 0.4e1)*_t63;
  const double _t68 = _t17*_t67;
  const double _t69 = _t21*_t67;
  const double _t71 = _t41*_t70;
  const double _t72 = _t45*_t70;
  const double _t74 = _t5*_t53;
  const double _t79 = _t17*_t78;
  const double _t80 = _t21*_t78;
  const double _t84 = _t41*_t83;
  const double _t85 = _t45*_t83;
  const double _t88 = _hc2[56]*_t87;
  const double _t90 = _hc2[36]*_t86 + _t88*_t89;
  const double _t91 = _t50*_t90;
  const double _t93 = _hc2[39]*_t86 + _hc2[58]*_t92;
  const double _t94 = _t50*_t93;
  const double _t96 = _hc2[51]*_t5;
  const double _t97 = _t7*_t96;
  const double _t99 = -_hc1[61]*_t48 - _hc2[51]*_t16;
  const double _t100 = _hc1[45]*_t86 + _hc2[25]*_t95 - _t48*_t99 + _t97*_t98;
  const double _t102 = _hc2[36]*_t101;
  const double _t103 = _hc2[39]*_t101;
  const double _t105 = _hc2[56]*_t104;
  const double _t106 = _hc2[58]*_t104;
  const double _t107 = _hc2[56]*_t50;
  const double _t108 = _hc2[58]*_t50;
  const double _t109 = -_hc0[65]*_t48 - _hc1[61]*_t16 - _t107*la - _t108*la;
  const double _t110 = _hc0[55]*_t86 + _hc1[45]*_t95 + _t102*la + _t103*la + _t105*la + _t106*la - _t109*_t48 - _t16*_t99;
  const double _t117 = -_hc2[25]*_t115 - _hc2[51]*_t116;
  const double _t118 = -_hc1[45]*_t115 - _hc1[61]*_t116 - _hc2[51]*_t55;
  const double _t119 = _t5*_t61;
  const double _t120 = _hc2[56]*_t12 + _hc2[58]*_t12;
  const double _t121 = -_t120*_t48 - _t51 - _t52;
  const double _t122 = _hc2[25]*_t65;
  const double _t128 = _hc2[51]*_t65;
  const double _t131 = _hc1[15]*_t130;
  const double _t132 = (0.3e1 / 0.8e1)*_t131;
  const double _t134 = (0.3e1 / 0.8e1)*_hc2[25]*_t133;
  const double _t135 = _t17*la;
  const double _t137 = _t21*la;
  const double _t138 = _t41*la;
  const double _t140 = _t45*la;
  const double _t143 = _t110*_t5;
  const double _t150 = _hc2[56]*_t86 + _hc2[66]*_t92;
  const double _t152 = _hc2[58]*_t86 + _hc2[67]*_t92;
  const double _t154 = -_hc1[68]*_t48 - _hc2[64]*_t16;
  const double _t155 = _hc1[61]*_t86 + _hc2[51]*_t95 + _hc2[64]*_t5*_t7*_t98 - _t154*_t48;
  const double _t162 = -_hc2[51]*_t115 - _hc2[64]*_t116;
  const double _t163 = _hc1[45]*_t62;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_hc1[15]*_t16 - _t20*la - _t22*la - _t23*_t24);
  const double dF_dgaa = _t2*_t26;
  const double dF_dla = _t27*na;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_hc1[15]*_t15 - _t23*_t31 - _t29*la - _t30*la + na*(-_t16*_t49 + _t23*_t39 + _t32*_t34 + _t37*la + _t38*la + _t44*la + _t46*la - _t48*_t53);
  const double d2F_dna_dgaa = _t26*_t54 + na*(-_t26*_t57 - _t56 - _t59*_t60);
  const double d2F_dna_dla = _t27 + na*(-_t20 - _t22 - _t48*_t61);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_hc2[25]*_t11*_t65 - _t1*_t64;
  const double d2F_dgaa_dla = 0;
  const double d2F_dla2 = 0;
  const double d3F_dna3 = _t23*_t57 + _t32*_t66 - _t49*_t73 - _t54*_t74 + _t68*la + _t69*la + _t71*la + _t72*la + na*(-_t100*_t16 - _t110*_t48 + (0.4e1 / 0.9e1)*_t14*_t3*_t4*_t53 - _t23*_t81 - _t32*_t76 + (0.56e2 / 0.9e1)*_t33*_t49*_t7 - _t79*la - _t80*la - _t84*la - _t85*la - _t91*la - _t94*la);
  const double d3F_dna2_dgaa = -_t111*_t26 - 0.1e1 / 0.6e1*_t18*_t59 - _t35*_t47 + na*(_hc2[25]*_t112 + _t113*_t26 + _t114*_t59 - _t115*_t49 - _t117*_t16 - _t118*_t48);
  const double d3F_dna2_dla = -_t119*_t31 - _t29 - _t30 + na*(-_t121*_t48 + _t37 + _t38 + _t44 + _t46 + _t61*_t86);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.4e1)*_t122*_t18 - _t64*_t8 + na*(_hc1[45]*_t127 - _t122*_t124 + _t123*_t63 - _t128*_t129);
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dgaa3 = _t1*_t132 - _t11*_t134;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dla3 = 0;
  const double d4F_dna4 = -0.16e2 / 0.3e1*_t100*_t15 - _t135*_t136 - _t136*_t137 - _t138*_t139 - _t139*_t140 + (0.16e2 / 0.9e1)*_t14*_t3*_t4*_t53 - _t142*_t90 - _t142*_t93 - 0.2e1 / 0.3e1*_t143*_t8 - 0.56e2 / 0.27e2*_t23*_t33 - 0.1120e4 / 0.27e2*_t32*_t75 + (0.224e3 / 0.9e1)*_t33*_t49*_t7 + na*(_t100*_t66*_t7 - _t113*_t74 + _t135*_t145 + _t137*_t145 + _t138*_t146 + _t140*_t146 + _t143*_t57 + _t147*_t90 + _t147*_t93 - _t151*(-_hc2[36]*_t148 - _t149*_t88 - _t150*_t48) - _t151*(-_hc2[39]*_t148 - _hc2[58]*_t149*_t87 - _t152*_t48) - _t16*(-_hc1[45]*_t148 - _hc2[25]*_t153 + (0.4e1 / 0.9e1)*_t14*_t3*_t4*_t99 - _t155*_t48 - _t16*(_hc2[51]*_t86 + _hc2[64]*_t92) - 0.28e2 / 0.27e2*_t77*_t97) + (0.140e3 / 0.81e2)*_t23*_t75 + (0.3640e4 / 0.81e2)*_t32/(na * na * na * na * na * POW_1_3(na)) - _t48*(-_hc0[55]*_t148 - _hc1[45]*_t153 - _hc2[36]*_t156 - _hc2[39]*_t156 - _hc2[56]*_t157 - _hc2[58]*_t157 + (0.4e1 / 0.9e1)*_t109*_t14*_t3*_t4 - _t150*_t151 - _t151*_t152 - _t155*_t16 + (0.56e2 / 0.9e1)*_t33*_t7*_t99 - _t48*(_hc0[65]*_t86 + _hc1[61]*_t95 + _hc2[56]*_t158 + _hc2[58]*_t158 + _hc2[66]*_t159 + _hc2[67]*_t159 - _t154*_t16 - _t48*(-_hc0[69]*_t48 - _hc1[68]*_t16 - _hc2[66]*_t151 - _hc2[67]*_t151))) - 0.280e3 / 0.9e1*_t49*_t7*_t75);
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc2[25]*_t77 - _t117*_t73 - _t118*_t160 + _t124*_t59 - 0.2e1*_t14*_t25*_t49 + (0.14e2 / 0.3e1)*_t26*_t33 + na*(-0.140e3 / 0.27e2*_hc2[25]*_t144 - _t100*_t115 + (0.56e2 / 0.9e1)*_t117*_t33*_t7 + (0.4e1 / 0.9e1)*_t118*_t14*_t3*_t4 - _t16*(_hc2[25]*_t161 + _hc2[51]*_t58*_t98 - _t162*_t48) + (0.28e2 / 0.9e1)*_t25*_t33*_t49 - 0.140e3 / 0.27e2*_t26*_t75 - _t48*(_hc1[45]*_t161 + _hc1[61]*_t114*_t58 + _hc2[51]*_t112 - _t115*_t99 - _t16*_t162 - _t48*(-_hc1[61]*_t115 - _hc1[68]*_t116 - _hc2[64]*_t55)) - 0.7e1 / 0.27e2*_t59*_t77);
  const double d4F_dna3_dla = _t119*_t57 - _t121*_t160 + _t68 + _t69 + _t71 + _t72 + na*(-_t119*_t81 + (0.4e1 / 0.9e1)*_t121*_t14*_t3*_t4 - _t48*(_t102 + _t103 + _t105 + _t106 + _t120*_t86 - _t48*(-_t107 - _t108 - _t48*(_hc2[66]*_t12 + _hc2[67]*_t12))) - _t79 - _t80 - _t84 - _t85 - _t91 - _t94);
  const double d4F_dna2_dgaa2 = -0.1e1 / 0.12e2*_t128*_t42*_t5 + _t163*_t5*_t60 - _t56*_t65 + _t57*_t63 + na*((0.7e1 / 0.9e1)*_hc2[25]*_t65*_t77 + (0.1e1 / 0.18e2)*_hc2[51]*_t3*_t4*_t65*_t82 - _t111*_t117*_t25 + (0.1e1 / 0.3e1)*_t14*_t49*_t62 - _t16*(_hc2[25]*_t164 + (0.1e1 / 0.24e2)*_t126*_t96) - 0.1e1 / 0.18e2*_t163*_t35*_t5 - 0.7e1 / 0.9e1*_t33*_t63 - _t48*(_hc1[45]*_t164 + _hc1[61]*_t127 - _hc2[64]*_t129*_t65 - _t124*_t128));
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna_dgaa3 = _t132*_t8 - _t134*_t18 + na*(-0.1e1 / 0.16e2*_hc1[45]*_t130*_t18*_t5 + (0.1e1 / 0.2e1)*_hc2[25]*_t133*_t35 + (0.1e1 / 0.16e2)*_hc2[51]*_t133*_t3*_t4*_t42 - 0.1e1 / 0.2e1*_t131*_t14);
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dgaa4 = -0.15e2 / 0.16e2*_hc1[15]*_t1/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc2[25]*_t11/(gaa * gaa * gaa);
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dla4 = 0;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  double _hc0[126];
  zlp_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), la/(na * POW_1_3(na) * POW_1_3(na)), lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t11*la;
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = _t13*lb;
  const double _t15 = _t5/(_t1 * _t1);
  double _hc0[126];
  zlp_f(p, _t4, _t7, _t10, _t12, _t14, _hc0);
  double _hc1[126];
  zlp_f(p, _t4, _t7, 0, _t12, _t14, _hc1);
  double _hc2[126];
  zlp_f(p, _t4, _t7, 0, 0, 0, _hc2);
  double _hc3[126];
  zlp_f(p, _t4, 0, _t10, 0, 0, _hc3);
  const double _t16 = (0.1e1 / 0.6e1)*_hc0[70]*_t3*_t8 + (0.4e1 / 0.3e1)*_hc3[15]*_t9/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = _hc3[15]*_t2/_t9;
  const double _t18 = (0.1e1 / 0.2e1)*_t17;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc1[35]*(-_t15 + _t6) - 0.5e1 / 0.3e1*_hc2[5]*la/(na * na * POW_1_3(na) * POW_1_3(na)) - _t16);
  const double dF_dnb = _hc0[0] + _t1*(_hc1[35]*(-_t15 - _t6) - 0.5e1 / 0.3e1*_hc2[1]*lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t16);
  const double dF_dgaa = _t18;
  const double dF_dgab = _t17;
  const double dF_dgbb = _t18;
  const double dF_dla = _hc2[5]*_t1*_t11;
  const double dF_dlb = _hc2[1]*_t1*_t13;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t12*la;
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = _t14*lb;
  const double _t17 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t18 = (0.4e1 / 0.3e1)*_t17;
  const double _t20 = (0.1e1 / 0.6e1)*_t8;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = _t22*_t5;
  const double _t24 = -_t23 + _t6;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.5e1 / 0.3e1)*_t25;
  const double _t29 = -_t23 - _t6;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t31 = (0.5e1 / 0.3e1)*_t30;
  const double _t34 = (0.1e1 / (_t10));
  const double _t40 = 0.2e1*_t22;
  const double _t41 = 0.2e1*_t5/(_t1 * _t1 * _t1);
  const double _t42 = _t26*la;
  const double _t43 = _t20*_t3;
  const double _t48 = _t10*_t18;
  const double _t52 = _t31*lb;
  const double _t66 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t67 = (0.1e1 / (_t9));
  double _hc0[126];
  zlp_f(p, _t4, _t7, _t11, _t13, _t15, _hc0);
  double _hc1[126];
  zlp_f(p, _t4, _t7, 0, _t13, _t15, _hc1);
  double _hc2[126];
  zlp_f(p, _t4, _t7, 0, 0, 0, _hc2);
  double _hc3[126];
  zlp_f(p, _t4, 0, _t11, 0, 0, _hc3);
  double _hc4[126];
  zlp_f(p, _t4, 0, 0, 0, 0, _hc4);
  const double _t16 = _hc3[15]*_t10;
  const double _t19 = _hc0[70]*_t3;
  const double _t21 = _t16*_t18 + _t19*_t20;
  const double _t27 = _hc2[5]*_t26;
  const double _t28 = -_hc1[35]*_t24 + _t27*la;
  const double _t32 = _hc2[1]*_t31;
  const double _t33 = -_hc1[35]*_t29 + _t32*lb;
  const double _t35 = _hc3[15]*_t34;
  const double _t36 = _t2*_t35;
  const double _t37 = (0.1e1 / 0.2e1)*_t36;
  const double _t38 = _hc2[5]*_t12;
  const double _t39 = _hc2[1]*_t14;
  const double _t44 = _hc1[90]*_t43;
  const double _t45 = _hc2[74]*_t43;
  const double _t46 = -_t45;
  const double _t47 = _hc2[5]*la;
  const double _t49 = _hc0[105]*_t43 + _hc3[80]*_t48;
  const double _t50 = (0.2e1 / 0.9e1)*_t17*_t19 - _t48*(-_hc3[80]*_t43 - _hc4[25]*_t48) + (0.28e2 / 0.9e1)*_t16/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t51 = (0.8e1 / 0.3e1)*_t16*_t17 + (0.1e1 / 0.3e1)*_t19*_t8;
  const double _t53 = _hc1[55]*_t29 - _hc2[36]*_t52 - _t44;
  const double _t54 = _hc2[39]*_t29;
  const double _t55 = -_t43*(_hc1[90]*_t29 - _hc2[71]*_t52 - _t49) + _t50;
  const double _t56 = _hc2[71]*_t43;
  const double _t57 = _hc2[1]*lb;
  const double _t58 = _t35*_t8;
  const double _t59 = _hc4[25]/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t60 = _hc3[80]*_t3*_t34/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t61 = _t1*(-0.2e1 / 0.3e1*_t17*_t35 - 0.2e1 / 0.3e1*_t59 - 0.1e1 / 0.12e2*_t60) + (0.1e1 / 0.2e1)*_t58;
  const double _t62 = _t1*(-_t18*_t35 - 0.4e1 / 0.3e1*_t59 - 0.1e1 / 0.6e1*_t60) + _t58;
  const double _t63 = _t12*_t45;
  const double _t64 = _t14*_t56;
  const double _t65 = _hc3[15]*_t2/pow(_t9, 0.3e1 / 0.2e1);
  const double _t68 = (0.1e1 / 0.4e1)*_hc4[25]*_t66*_t67 - 0.1e1 / 0.4e1*_t65;
  const double _t69 = (0.1e1 / 0.2e1)*_hc4[25]*_t66*_t67 - 0.1e1 / 0.2e1*_t65;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(-_t21 - _t28);
  const double dF_dnb = _hc0[0] + _t1*(-_t21 - _t33);
  const double dF_dgaa = _t37;
  const double dF_dgab = _t36;
  const double dF_dgbb = _t37;
  const double dF_dla = _t1*_t38;
  const double dF_dlb = _t1*_t39;
  const double d2F_dna2 = 0.2e1*_hc1[35]*_t24 + _t1*(_hc1[35]*(-_t40 + _t41) + _t24*(_hc1[55]*_t24 - _hc2[39]*_t42 - _t44) - _t42*(_hc2[39]*_t24 + _t46) - _t43*(_hc1[90]*_t24 - _hc2[74]*_t42 - _t49) + (0.40e2 / 0.9e1)*_t47/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t50) - 0.10e2 / 0.3e1*_t25*_t47 - _t51;
  const double d2F_dna_dnb = _t1*(_hc1[35]*_t41 + _t24*_t53 - _t42*(_t46 + _t54) + _t55) - _t28 - _t33 - _t51;
  const double d2F_dnb2 = 0.2e1*_hc1[35]*_t29 + _t1*(_hc1[35]*(_t40 + _t41) + _t29*_t53 - _t52*(_hc2[36]*_t29 - _t56) + _t55 + (0.40e2 / 0.9e1)*_t57/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.10e2 / 0.3e1*_t30*_t57 - _t51;
  const double d2F_dna_dgaa = _t61;
  const double d2F_dna_dgab = _t62;
  const double d2F_dna_dgbb = _t61;
  const double d2F_dnb_dgaa = _t61;
  const double d2F_dnb_dgab = _t62;
  const double d2F_dnb_dgbb = _t61;
  const double d2F_dna_dla = _t1*(_hc2[39]*_t12*_t24 - _t27 - _t63) + _t38;
  const double d2F_dna_dlb = _t1*(_hc2[36]*_t14*_t24 - _t64) + _t39;
  const double d2F_dnb_dla = _t1*(_t12*_t54 - _t63) + _t38;
  const double d2F_dnb_dlb = _t1*(_hc2[36]*_t14*_t29 - _t32 - _t64) + _t39;
  const double d2F_dgaa2 = _t68;
  const double d2F_dgaa_dgab = _t69;
  const double d2F_dgaa_dgbb = _t68;
  const double d2F_dgab2 = _hc4[25]*_t66*_t67 - _t65;
  const double d2F_dgab_dgbb = _t69;
  const double d2F_dgbb2 = _t68;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = _t15*la;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = _t17*lb;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.4e1 / 0.3e1)*_t20;
  const double _t23 = (0.1e1 / 0.6e1)*_t11;
  const double _t25 = (0.1e1 / (_t1 * _t1));
  const double _t26 = _t25*_t8;
  const double _t27 = -_t26 + _t9;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t32 = -_t26 - _t9;
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t34 = (0.5e1 / 0.3e1)*_t33;
  const double _t37 = (0.1e1 / (_t13));
  const double _t43 = _t23*_t5;
  const double _t44 = _t13*_t21;
  const double _t46 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t47 = (0.28e2 / 0.9e1)*_t46;
  const double _t48 = (0.2e1 / 0.9e1)*_t20;
  const double _t50 = 0.2e1*_t25;
  const double _t51 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t52 = 0.2e1*_t51;
  const double _t53 = _t52*_t8;
  const double _t54 = -_t50 + _t53;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t66 = (0.40e2 / 0.9e1)*_t65;
  const double _t72 = (0.10e2 / 0.3e1)*_t28;
  const double _t74 = (0.8e1 / 0.3e1)*_t20;
  const double _t75 = (0.1e1 / 0.3e1)*_t11;
  const double _t86 = _t50 + _t53;
  const double _t93 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t94 = (0.40e2 / 0.9e1)*_t93;
  const double _t99 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t102 = (0.2e1 / 0.3e1)*_t20;
  const double _t103 = (0.1e1 / 0.12e2)*_t5;
  const double _t104 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t109 = (0.1e1 / 0.6e1)*_t5;
  const double _t114 = _t17*_t27;
  const double _t117 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t120 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t121 = (0.1e1 / (_t12));
  const double _t124 = 0.6e1*_t51;
  const double _t125 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t126 = 0.6e1*_t125*_t8;
  const double _t127 = _t66*la;
  const double _t128 = _t48*_t5;
  const double _t133 = _t29*la;
  const double _t144 = _t13*_t47;
  const double _t147 = (0.2e1 / 0.9e1)*_t5;
  const double _t152 = _t11*_t6;
  const double _t160 = _t34*lb;
  const double _t165 = _t5*_t75;
  const double _t169 = _t94*lb;
  const double _t181 = _t102*_t37;
  const double _t182 = _t104*_t37;
  const double _t186 = _t21*_t37;
  const double _t206 = (0.1e1 / 0.24e2)*_t5;
  const double _t208 = _t121*_t125;
  double _hc0[126];
  zlp_f(p, _t7, _t10, _t14, _t16, _t18, _hc0);
  double _hc1[126];
  zlp_f(p, _t7, _t10, 0, _t16, _t18, _hc1);
  double _hc2[126];
  zlp_f(p, _t7, _t10, 0, 0, 0, _hc2);
  double _hc3[126];
  zlp_f(p, _t7, 0, _t14, 0, 0, _hc3);
  double _hc4[126];
  zlp_f(p, _t7, 0, 0, 0, 0, _hc4);
  const double _t19 = _hc3[15]*_t13;
  const double _t22 = _hc0[70]*_t5;
  const double _t24 = _t19*_t21 + _t22*_t23;
  const double _t30 = _hc2[5]*_t29;
  const double _t31 = -_hc1[35]*_t27 + _t30*la;
  const double _t35 = _hc2[1]*_t34;
  const double _t36 = -_hc1[35]*_t32 + _t35*lb;
  const double _t38 = _hc3[15]*_t37;
  const double _t39 = _t2*_t38;
  const double _t40 = (0.1e1 / 0.2e1)*_t39;
  const double _t41 = _hc2[5]*_t15;
  const double _t42 = _hc2[1]*_t17;
  const double _t45 = -_hc3[80]*_t43 - _hc4[25]*_t44;
  const double _t49 = _t19*_t47 + _t22*_t48 - _t44*_t45;
  const double _t55 = _hc1[35]*_t54;
  const double _t56 = _hc2[39]*_t29;
  const double _t57 = _hc1[90]*_t43;
  const double _t58 = _hc1[55]*_t27 - _t56*la - _t57;
  const double _t59 = _t27*_t58;
  const double _t60 = _hc2[74]*_t43;
  const double _t61 = -_t60;
  const double _t62 = _hc2[39]*_t27;
  const double _t63 = _t61 + _t62;
  const double _t64 = _t29*_t63;
  const double _t67 = _hc2[5]*_t66;
  const double _t68 = _hc2[74]*_t29;
  const double _t69 = _hc0[105]*_t43 + _hc3[80]*_t44;
  const double _t70 = _hc1[90]*_t27 - _t68*la - _t69;
  const double _t71 = -_t43*_t70 + _t55 + _t59 - _t64*la + _t67*la;
  const double _t73 = _hc2[5]*_t72;
  const double _t76 = _t19*_t74 + _t22*_t75;
  const double _t77 = _hc2[36]*_t34;
  const double _t78 = _hc1[55]*_t32 - _t57 - _t77*lb;
  const double _t79 = _t27*_t78;
  const double _t80 = _hc2[39]*_t32;
  const double _t81 = _t61 + _t80;
  const double _t82 = _t29*_t81;
  const double _t83 = _hc2[71]*_t34;
  const double _t84 = _hc1[90]*_t32 - _t69 - _t83*lb;
  const double _t85 = -_t43*_t84 + _t49;
  const double _t87 = _hc1[35]*_t86;
  const double _t88 = _t32*_t78;
  const double _t89 = _hc2[71]*_t43;
  const double _t90 = _hc2[36]*_t32;
  const double _t91 = -_t89 + _t90;
  const double _t92 = _t34*_t91;
  const double _t95 = _hc2[1]*_t94;
  const double _t96 = _t87 + _t88 - _t92*lb + _t95*lb;
  const double _t97 = (0.10e2 / 0.3e1)*_hc2[1]*_t33;
  const double _t98 = _t11*_t38;
  const double _t100 = _hc4[25]*_t99;
  const double _t101 = (0.2e1 / 0.3e1)*_t100;
  const double _t105 = _hc3[80]*_t37;
  const double _t106 = _t104*_t105;
  const double _t107 = _t1*(-_t101 - _t102*_t38 - _t103*_t106) + (0.1e1 / 0.2e1)*_t98;
  const double _t108 = (0.4e1 / 0.3e1)*_t100;
  const double _t110 = _t106*_t109 + _t108 + _t21*_t38;
  const double _t111 = -_t1*_t110 + _t98;
  const double _t112 = _t15*_t60;
  const double _t113 = _t17*_t89;
  const double _t115 = _hc2[36]*_t114;
  const double _t116 = _t15*_t80;
  const double _t118 = _hc3[15]*_t117;
  const double _t119 = _t118*_t2;
  const double _t122 = (0.1e1 / 0.4e1)*_hc4[25]*_t120*_t121 - 0.1e1 / 0.4e1*_t119;
  const double _t123 = (0.1e1 / 0.2e1)*_hc4[25]*_t120*_t121 - 0.1e1 / 0.2e1*_t119;
  const double _t129 = _hc1[90]*_t128;
  const double _t130 = _hc2[93]*_t43;
  const double _t131 = -_t130;
  const double _t132 = _hc2[58]*_t27 + _t131;
  const double _t134 = _hc1[115]*_t43;
  const double _t135 = _hc1[100]*_t27 - _hc2[93]*_t133 - _t134;
  const double _t136 = _hc1[100]*_t43;
  const double _t137 = _hc2[74]*_t128;
  const double _t138 = _hc2[39]*_t54;
  const double _t139 = _hc2[108]*_t43;
  const double _t140 = _hc2[93]*_t27 - _t139;
  const double _t141 = _hc2[5]*la;
  const double _t142 = _hc0[120]*_t43 + _hc3[111]*_t44;
  const double _t143 = -_hc3[111]*_t43 - _hc4[86]*_t44;
  const double _t145 = _hc0[105]*_t128 + _hc3[80]*_t144 - _t143*_t44;
  const double _t146 = _hc4[86]*_t99;
  const double _t148 = _t44*(_hc3[80]*_t128 + _hc4[25]*_t144 + _t13*_t146*_t147 - _t143*_t43);
  const double _t149 = (0.280e3 / 0.27e2)*_t19/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t150 = (0.14e2 / 0.27e2)*_t22*_t46;
  const double _t151 = -0.56e2 / 0.9e1*_t13*_t45*_t46 + _t148 + _t149 + _t150;
  const double _t153 = _t13*_t45;
  const double _t154 = _t102*_t22 - 0.4e1*_t153*_t20 + (0.28e2 / 0.3e1)*_t19*_t46;
  const double _t155 = _hc2[58]*_t32;
  const double _t156 = _t131 + _t155;
  const double _t157 = _hc2[39]*_t53;
  const double _t158 = _hc2[93]*_t32 - _t139;
  const double _t159 = _t137 - _t158*_t43;
  const double _t161 = _hc1[65]*_t32 - _hc2[56]*_t160 - _t136;
  const double _t162 = _hc1[100]*_t32 - _hc2[91]*_t160 - _t134;
  const double _t163 = _t129 - _t162*_t43;
  const double _t164 = _t145 - _t43*(_hc1[115]*_t32 - _hc2[106]*_t160 - _t142);
  const double _t166 = 0.4e1*_hc1[35]*_t51*_t8 - _t72*_t81*la + 0.2e1*_t79;
  const double _t167 = _hc2[91]*_t43;
  const double _t168 = _hc2[56]*_t32 - _t167;
  const double _t170 = _hc1[55]*_t86 + _hc2[36]*_t169 - _t160*_t168 + _t161*_t32 + _t163;
  const double _t171 = _hc2[39]*_t86;
  const double _t172 = _hc2[106]*_t43;
  const double _t173 = _hc2[91]*_t32 - _t172;
  const double _t174 = _t151 - 0.4e1 / 0.9e1*_t20*_t3*_t4*_t84 + _t43*(_hc1[90]*_t86 + _hc2[71]*_t169 - _t160*_t173 + _t162*_t32 + _t164);
  const double _t175 = -_t152*_t84 + _t154;
  const double _t176 = _hc2[71]*_t128;
  const double _t177 = _hc2[36]*_t86;
  const double _t178 = _hc2[1]*lb;
  const double _t179 = _hc4[25]/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t180 = _t105*_t99;
  const double _t183 = _hc4[86]*_t103;
  const double _t184 = _hc3[111]*_t182;
  const double _t185 = _t1*((0.14e2 / 0.9e1)*_t179 + (0.1e1 / 0.9e1)*_t180*_t5 - _t181*_t45 + (0.14e2 / 0.9e1)*_t38*_t46 - _t43*(-_hc3[80]*_t181 - _t103*_t184 - 0.2e1 / 0.3e1*_t146) - _t44*(-_hc4[25]*_t181 - _t182*_t183)) - _t110;
  const double _t187 = _hc4[86]*_t109;
  const double _t188 = _t1*(_t147*_t180 + (0.28e2 / 0.9e1)*_t179 - _t186*_t45 + _t38*_t47 - _t43*(-_hc3[80]*_t186 - _t109*_t184 - 0.4e1 / 0.3e1*_t146) - _t44*(-_hc4[25]*_t186 - _t182*_t187)) - 0.8e1 / 0.3e1*_t100 - 0.1e1 / 0.3e1*_t106*_t5 - _t38*_t74;
  const double _t189 = -_hc2[74]*_t15*_t165;
  const double _t190 = _t15*_t62;
  const double _t191 = _t137*_t15;
  const double _t192 = _t139*_t15;
  const double _t193 = _t130*_t15;
  const double _t194 = _hc2[71]*_t165*_t17;
  const double _t195 = -_t194;
  const double _t196 = _t17*_t176;
  const double _t197 = _hc2[36]*_t17;
  const double _t198 = _t17*_t172;
  const double _t199 = _t167*_t17;
  const double _t200 = _t15*_t155 - _t193;
  const double _t201 = _t191 - _t43*(_hc2[93]*_t15*_t32 - _t192);
  const double _t202 = _hc2[56]*_t17*_t32 - _t199 - _t77;
  const double _t203 = _t196 - _t43*(_hc2[91]*_t17*_t32 - _t198 - _t83);
  const double _t204 = _t11*_t118;
  const double _t205 = _hc4[25]*_t104*_t121;
  const double _t207 = _hc3[80]*_t104*_t117;
  const double _t209 = _t1*(-_hc4[86]*_t206*_t208 - 0.1e1 / 0.3e1*_t100*_t121 + (0.1e1 / 0.3e1)*_t118*_t20 + _t206*_t207) - 0.1e1 / 0.4e1*_t204 + (0.1e1 / 0.4e1)*_t205;
  const double _t210 = _t1*(-_t101*_t121 + _t102*_t118 + _t103*_t207 - _t183*_t208) - 0.1e1 / 0.2e1*_t204 + (0.1e1 / 0.2e1)*_t205;
  const double _t211 = _t1*(-_t108*_t121 + _t109*_t207 + _t118*_t21 - _t187*_t208) - _t204 + _t205;
  const double _t212 = _hc3[15]*_t2/pow(_t12, 0.5e1 / 0.2e1);
  const double _t213 = _hc4[25]*_t120/(_t12 * _t12);
  const double _t214 = (0.3e1 / 0.8e1)*_t212 - 0.3e1 / 0.8e1*_t213;
  const double _t215 = (0.3e1 / 0.4e1)*_t212 - 0.3e1 / 0.4e1*_t213;
  const double _t216 = (0.3e1 / 0.2e1)*_t212 - 0.3e1 / 0.2e1*_t213;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(-_t24 - _t31);
  const double dF_dnb = _hc0[0] + _t1*(-_t24 - _t36);
  const double dF_dgaa = _t40;
  const double dF_dgab = _t39;
  const double dF_dgbb = _t40;
  const double dF_dla = _t1*_t41;
  const double dF_dlb = _t1*_t42;
  const double d2F_dna2 = 0.2e1*_hc1[35]*_t27 + _t1*(_t49 + _t71) - _t73*la - _t76;
  const double d2F_dna_dnb = _t1*(_hc1[35]*_t53 + _t79 - _t82*la + _t85) - _t31 - _t36 - _t76;
  const double d2F_dnb2 = 0.2e1*_hc1[35]*_t32 + _t1*(_t85 + _t96) - _t76 - _t97*lb;
  const double d2F_dna_dgaa = _t107;
  const double d2F_dna_dgab = _t111;
  const double d2F_dna_dgbb = _t107;
  const double d2F_dnb_dgaa = _t107;
  const double d2F_dnb_dgab = _t111;
  const double d2F_dnb_dgbb = _t107;
  const double d2F_dna_dla = _t1*(_hc2[39]*_t15*_t27 - _t112 - _t30) + _t41;
  const double d2F_dna_dlb = _t1*(-_t113 + _t115) + _t42;
  const double d2F_dnb_dla = _t1*(-_t112 + _t116) + _t41;
  const double d2F_dnb_dlb = _t1*(_hc2[36]*_t17*_t32 - _t113 - _t35) + _t42;
  const double d2F_dgaa2 = _t122;
  const double d2F_dgaa_dgab = _t123;
  const double d2F_dgaa_dgbb = _t122;
  const double d2F_dgab2 = _hc4[25]*_t120*_t121 - _t119;
  const double d2F_dgab_dgbb = _t123;
  const double d2F_dgbb2 = _t122;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d3F_dna3 = _t1*(_hc1[35]*(_t124 - _t126) - _t133*(_t132*_t27 + _t137 + _t138 - _t140*_t43) - 0.440e3 / 0.27e2*_t141/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t151 + (0.4e1 / 0.9e1)*_t20*_t3*_t4*_t70 + _t27*(_hc1[55]*_t54 + _hc2[39]*_t127 + _t129 - _t132*_t133 - _t135*_t43 + _t27*(_hc1[65]*_t27 - _hc2[58]*_t133 - _t136)) - _t43*(_hc1[90]*_t54 + _hc2[74]*_t127 - _t133*_t140 + _t135*_t27 + _t145 - _t43*(_hc1[115]*_t27 - _hc2[108]*_t133 - _t142)) + 0.2e1*_t54*_t58 + (0.80e2 / 0.9e1)*_t63*_t65*la) + (0.40e2 / 0.3e1)*_t141*_t65 - _t152*_t70 + _t154 - 0.5e1*_t28*_t63*la + 0.3e1*_t55 + 0.3e1*_t59;
  const double d3F_dna2_dnb = _t1*(_hc1[35]*(-_t126 + 0.2e1*_t51) + _t127*_t81 + _t128*_t70 + _t128*_t84 - _t133*(_t156*_t27 + _t157 + _t159) - _t148 - _t149 - _t150 + (0.56e2 / 0.9e1)*_t153*_t46 + _t27*(_hc1[55]*_t53 - _t133*_t156 + _t161*_t27 + _t163) - _t43*(_hc1[90]*_t53 - _t133*_t158 + _t162*_t27 + _t164) + _t53*_t58 + _t54*_t78) + _t154 - _t165*_t84 + _t166 + _t71;
  const double d3F_dna_dnb2 = _t1*(-_hc1[35]*_t126 - _hc1[35]*_t52 - _t133*(_t156*_t32 + _t159 + _t171) + _t170*_t27 - _t174 + 0.4e1*_t51*_t78*_t8) + _t166 + _t175 + _t96;
  const double d3F_dnb3 = _t1*(_hc1[35]*(-_t124 - _t126) - _t160*(_t168*_t32 - _t173*_t43 + _t176 + _t177) + _t170*_t32 - _t174 - 0.440e3 / 0.27e2*_t178/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.2e1*_t78*_t86 + (0.80e2 / 0.9e1)*_t91*_t93*lb) + _t175 + (0.40e2 / 0.3e1)*_t178*_t93 - 0.5e1*_t33*_t91*lb + 0.3e1*_t87 + 0.3e1*_t88;
  const double d3F_dna2_dgaa = _t185;
  const double d3F_dna2_dgab = _t188;
  const double d3F_dna2_dgbb = _t185;
  const double d3F_dna_dnb_dgaa = _t185;
  const double d3F_dna_dnb_dgab = _t188;
  const double d3F_dna_dnb_dgbb = _t185;
  const double d3F_dnb2_dgaa = _t185;
  const double d3F_dnb2_dgab = _t188;
  const double d3F_dnb2_dgbb = _t185;
  const double d3F_dna2_dla = _t1*(_t138*_t15 + _t191 + _t27*(_hc2[58]*_t15*_t27 - _t193 - _t56) - _t43*(_hc2[93]*_t15*_t27 - _t192 - _t68) - _t64 + _t67) + _t189 + 0.2e1*_t190 - _t73;
  const double d3F_dna2_dlb = _t1*(_t196 + _t197*_t54 + _t27*(_hc2[56]*_t114 - _t199) - _t43*(_hc2[91]*_t17*_t27 - _t198)) + 0.2e1*_t115 + _t195;
  const double d3F_dna_dnb_dla = _t1*(_t15*_t157 + _t200*_t27 + _t201 - _t82) + _t116 + _t189 + _t190 - _t30;
  const double d3F_dna_dnb_dlb = _t1*(_t197*_t53 + _t202*_t27 + _t203) + _t115 + _t17*_t90 + _t195 - _t35;
  const double d3F_dnb2_dla = _t1*(_t15*_t171 + _t200*_t32 + _t201) + 0.2e1*_t116 + _t189;
  const double d3F_dnb2_dlb = 0.2e1*_hc2[36]*_t17*_t32 + _t1*(_t17*_t177 + _t202*_t32 + _t203 - _t92 + _t95) - _t194 - _t97;
  const double d3F_dna_dgaa2 = _t209;
  const double d3F_dna_dgaa_dgab = _t210;
  const double d3F_dna_dgaa_dgbb = _t209;
  const double d3F_dna_dgab2 = _t211;
  const double d3F_dna_dgab_dgbb = _t210;
  const double d3F_dna_dgbb2 = _t209;
  const double d3F_dnb_dgaa2 = _t209;
  const double d3F_dnb_dgaa_dgab = _t210;
  const double d3F_dnb_dgaa_dgbb = _t209;
  const double d3F_dnb_dgab2 = _t211;
  const double d3F_dnb_dgab_dgbb = _t210;
  const double d3F_dnb_dgbb2 = _t209;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dgaa3 = _t214;
  const double d3F_dgaa2_dgab = _t215;
  const double d3F_dgaa2_dgbb = _t214;
  const double d3F_dgaa_dgab2 = _t216;
  const double d3F_dgaa_dgab_dgbb = _t215;
  const double d3F_dgaa_dgbb2 = _t214;
  const double d3F_dgab3 = 0.3e1*_t212 - 0.3e1*_t213;
  const double d3F_dgab2_dgbb = _t216;
  const double d3F_dgab_dgbb2 = _t215;
  const double d3F_dgbb3 = _t214;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = _t15*la;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = _t17*lb;
  const double _t19 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.4e1 / 0.3e1)*_t13;
  const double _t23 = (0.1e1 / 0.6e1)*_t11;
  const double _t25 = (0.1e1 / (_t1 * _t1));
  const double _t26 = _t25*_t8;
  const double _t27 = -_t26 + _t9;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t32 = -_t26 - _t9;
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t34 = (0.5e1 / 0.3e1)*_t33;
  const double _t37 = (0.1e1 / (_t13));
  const double _t43 = _t23*_t5;
  const double _t44 = _t19*_t21;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t48 = (0.28e2 / 0.9e1)*_t47;
  const double _t49 = (0.2e1 / 0.9e1)*_t19;
  const double _t51 = 0.2e1*_t25;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t53 = 0.2e1*_t52;
  const double _t54 = _t53*_t8;
  const double _t55 = -_t51 + _t54;
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = (0.40e2 / 0.9e1)*_t66;
  const double _t73 = (0.10e2 / 0.3e1)*_t28;
  const double _t75 = (0.1e1 / 0.3e1)*_t11;
  const double _t86 = _t51 + _t54;
  const double _t93 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t94 = (0.40e2 / 0.9e1)*_t93;
  const double _t99 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t103 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t105 = (0.1e1 / 0.12e2)*_t5;
  const double _t106 = _t105*_t37;
  const double _t109 = _t37*_t5;
  const double _t110 = (0.1e1 / 0.6e1)*_t109;
  const double _t115 = _t17*_t27;
  const double _t118 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t121 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t122 = (0.1e1 / (_t12));
  const double _t125 = 0.6e1*_t52;
  const double _t126 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t127 = _t126*_t8;
  const double _t128 = 0.6e1*_t127;
  const double _t129 = _t125 - _t128;
  const double _t131 = _t49*_t5;
  const double _t151 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t152 = (0.440e3 / 0.27e2)*_t151;
  const double _t161 = _t13*_t48;
  const double _t165 = _t13*_t5;
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t171 = (0.280e3 / 0.27e2)*_t170;
  const double _t173 = (0.14e2 / 0.27e2)*_t47;
  const double _t176 = 0.5e1*_t28;
  const double _t178 = (0.40e2 / 0.3e1)*_t66;
  const double _t180 = _t11*_t6;
  const double _t182 = 0.4e1*_t19;
  const double _t183 = (0.28e2 / 0.3e1)*_t47;
  const double _t184 = (0.2e1 / 0.3e1)*_t19;
  const double _t186 = -_t128 + 0.2e1*_t52;
  const double _t189 = (0.56e2 / 0.9e1)*_t47;
  const double _t212 = 0.4e1*_t52;
  const double _t231 = -_t125 - _t128;
  const double _t236 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t237 = (0.440e3 / 0.27e2)*_t236;
  const double _t241 = (0.40e2 / 0.3e1)*_t93;
  const double _t243 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t245 = (0.14e2 / 0.9e1)*_t47;
  const double _t248 = _t19*_t37;
  const double _t249 = (0.2e1 / 0.3e1)*_t248;
  const double _t250 = _t103*_t106;
  const double _t257 = (0.4e1 / 0.3e1)*_t248;
  const double _t258 = _t103*_t110;
  const double _t263 = _t5*_t75;
  const double _t282 = _t17*_t55;
  const double _t305 = (0.1e1 / 0.3e1)*_t122;
  const double _t306 = (0.1e1 / 0.24e2)*_t5;
  const double _t308 = _t122*_t126;
  const double _t313 = (0.1e1 / 0.6e1)*_t5;
  const double _t316 = pow(_t12, -0.5e1 / 0.2e1);
  const double _t319 = (0.1e1 / (_t12 * _t12));
  const double _t325 = 0.24e2*_t126;
  const double _t326 = pow(_t1, -0.5e1);
  const double _t327 = 0.24e2*_t326*_t8;
  const double _t328 = _t152*la;
  const double _t329 = _t173*_t5;
  const double _t332 = (0.80e2 / 0.9e1)*_t66;
  const double _t333 = _t332*la;
  const double _t334 = (0.4e1 / 0.9e1)*_t19;
  const double _t335 = _t334*_t5;
  const double _t336 = 0.2e1*_t55;
  const double _t345 = _t29*la;
  const double _t346 = _t67*la;
  const double _t355 = _t151*la;
  const double _t373 = _t13*_t171;
  const double _t384 = (0.2e1 / 0.3e1)*_t11;
  const double _t390 = 0.12e2*_t126;
  const double _t397 = _t34*lb;
  const double _t410 = (0.28e2 / 0.27e2)*_t47;
  const double _t414 = _t125*_t8;
  const double _t420 = _t94*lb;
  const double _t426 = _t212*_t8;
  const double _t440 = _t237*lb;
  const double _t441 = (0.80e2 / 0.9e1)*_t93;
  const double _t442 = 0.2e1*_t86;
  const double _t447 = 0.18e2*_t127;
  const double _t455 = _t236*lb;
  const double _t459 = _t13*_t182;
  const double _t462 = _t245*_t37;
  const double _t464 = (0.1e1 / 0.9e1)*_t99;
  const double _t467 = _t37*_t48;
  const double _t469 = (0.2e1 / 0.9e1)*_t99;
  const double _t471 = _t184*_t5;
  const double _t496 = _t17*_t54;
  const double _t508 = _t118*_t19;
  const double _t509 = (0.1e1 / 0.3e1)*_t508;
  const double _t510 = _t103*_t118;
  const double _t511 = _t306*_t510;
  const double _t516 = (0.2e1 / 0.3e1)*_t508;
  const double _t517 = _t105*_t510;
  const double _t519 = (0.4e1 / 0.3e1)*_t508;
  const double _t520 = _t313*_t510;
  const double _t532 = (0.1e1 / (_t12 * _t12 * _t12));
  double _hc0[126];
  zlp_f(p, _t7, _t10, _t14, _t16, _t18, _hc0);
  double _hc1[126];
  zlp_f(p, _t7, _t10, 0, _t16, _t18, _hc1);
  double _hc2[126];
  zlp_f(p, _t7, _t10, 0, 0, 0, _hc2);
  double _hc3[126];
  zlp_f(p, _t7, 0, _t14, 0, 0, _hc3);
  double _hc4[126];
  zlp_f(p, _t7, 0, 0, 0, 0, _hc4);
  const double _t20 = _hc3[15]*_t19;
  const double _t22 = _hc0[70]*_t5;
  const double _t24 = _t20*_t21 + _t22*_t23;
  const double _t30 = _hc2[5]*_t29;
  const double _t31 = -_hc1[35]*_t27 + _t30*la;
  const double _t35 = _hc2[1]*_t34;
  const double _t36 = -_hc1[35]*_t32 + _t35*lb;
  const double _t38 = _hc3[15]*_t37;
  const double _t39 = _t2*_t38;
  const double _t40 = (0.1e1 / 0.2e1)*_t39;
  const double _t41 = _hc2[5]*_t15;
  const double _t42 = _hc2[1]*_t17;
  const double _t45 = -_hc3[80]*_t43 - _hc4[25]*_t44;
  const double _t46 = _hc3[15]*_t13;
  const double _t50 = _t22*_t49 - _t44*_t45 + _t46*_t48;
  const double _t56 = _hc1[35]*_t55;
  const double _t57 = _hc2[39]*_t29;
  const double _t58 = _hc1[90]*_t43;
  const double _t59 = _hc1[55]*_t27 - _t57*la - _t58;
  const double _t60 = _t27*_t59;
  const double _t61 = _hc2[74]*_t43;
  const double _t62 = -_t61;
  const double _t63 = _hc2[39]*_t27;
  const double _t64 = _t62 + _t63;
  const double _t65 = _t29*_t64;
  const double _t68 = _hc2[5]*_t67;
  const double _t69 = _hc2[74]*_t29;
  const double _t70 = _hc0[105]*_t43 + _hc3[80]*_t44;
  const double _t71 = _hc1[90]*_t27 - _t69*la - _t70;
  const double _t72 = -_t43*_t71 + _t56 + _t60 - _t65*la + _t68*la;
  const double _t74 = _hc2[5]*_t73;
  const double _t76 = (0.8e1 / 0.3e1)*_t13*_t20 + _t22*_t75;
  const double _t77 = _hc2[36]*_t34;
  const double _t78 = _hc1[55]*_t32 - _t58 - _t77*lb;
  const double _t79 = _t27*_t78;
  const double _t80 = _hc2[39]*_t32;
  const double _t81 = _t62 + _t80;
  const double _t82 = _t29*_t81;
  const double _t83 = _hc2[71]*_t34;
  const double _t84 = _hc1[90]*_t32 - _t70 - _t83*lb;
  const double _t85 = -_t43*_t84 + _t50;
  const double _t87 = _hc1[35]*_t86;
  const double _t88 = _t32*_t78;
  const double _t89 = _hc2[71]*_t43;
  const double _t90 = _hc2[36]*_t32;
  const double _t91 = -_t89 + _t90;
  const double _t92 = _t34*_t91;
  const double _t95 = _hc2[1]*_t94;
  const double _t96 = _t87 + _t88 - _t92*lb + _t95*lb;
  const double _t97 = (0.10e2 / 0.3e1)*_hc2[1]*_t33;
  const double _t98 = _t11*_t38;
  const double _t100 = _hc4[25]*_t99;
  const double _t101 = (0.2e1 / 0.3e1)*_t100;
  const double _t102 = _t19*_t38;
  const double _t104 = _hc3[80]*_t103;
  const double _t107 = _t1*(-_t101 - 0.2e1 / 0.3e1*_t102 - _t104*_t106) + (0.1e1 / 0.2e1)*_t98;
  const double _t108 = (0.4e1 / 0.3e1)*_t100;
  const double _t111 = (0.4e1 / 0.3e1)*_t102 + _t104*_t110 + _t108;
  const double _t112 = -_t1*_t111 + _t98;
  const double _t113 = _t15*_t61;
  const double _t114 = _t17*_t89;
  const double _t116 = _hc2[36]*_t115;
  const double _t117 = _t15*_t80;
  const double _t119 = _hc3[15]*_t118;
  const double _t120 = _t119*_t2;
  const double _t123 = (0.1e1 / 0.4e1)*_hc4[25]*_t121*_t122 - 0.1e1 / 0.4e1*_t120;
  const double _t124 = (0.1e1 / 0.2e1)*_hc4[25]*_t121*_t122 - 0.1e1 / 0.2e1*_t120;
  const double _t130 = _hc2[39]*_t67;
  const double _t132 = _hc1[90]*_t131;
  const double _t133 = _hc2[93]*_t43;
  const double _t134 = -_t133;
  const double _t135 = _hc2[58]*_t27 + _t134;
  const double _t136 = _t135*_t29;
  const double _t137 = _hc2[93]*_t29;
  const double _t138 = _hc1[115]*_t43;
  const double _t139 = _hc1[100]*_t27 - _t137*la - _t138;
  const double _t140 = _hc2[58]*_t29;
  const double _t141 = _hc1[100]*_t43;
  const double _t142 = _hc1[65]*_t27 - _t140*la - _t141;
  const double _t143 = _hc1[55]*_t55 + _t130*la + _t132 - _t136*la - _t139*_t43 + _t142*_t27;
  const double _t144 = _hc2[74]*_t131;
  const double _t145 = _hc2[39]*_t55;
  const double _t146 = _hc2[108]*_t43;
  const double _t147 = _hc2[93]*_t27 - _t146;
  const double _t148 = _t135*_t27 + _t144 + _t145 - _t147*_t43;
  const double _t149 = _t148*_t29;
  const double _t150 = _t149*la;
  const double _t153 = _hc2[5]*_t152;
  const double _t154 = _t153*la;
  const double _t155 = _t147*_t29;
  const double _t156 = _hc2[74]*_t67;
  const double _t157 = _hc2[108]*_t29;
  const double _t158 = _hc0[120]*_t43 + _hc3[111]*_t44;
  const double _t159 = _hc1[115]*_t27 - _t157*la - _t158;
  const double _t160 = -_hc3[111]*_t43 - _hc4[86]*_t44;
  const double _t162 = _hc0[105]*_t131 + _hc3[80]*_t161 - _t160*_t44;
  const double _t163 = _hc1[90]*_t55 + _t139*_t27 - _t155*la + _t156*la - _t159*_t43 + _t162;
  const double _t164 = _t163*_t43;
  const double _t166 = _hc4[86]*_t99;
  const double _t167 = (0.2e1 / 0.9e1)*_t166;
  const double _t168 = _hc3[80]*_t131 + _hc4[25]*_t161 - _t160*_t43 + _t165*_t167;
  const double _t169 = _t168*_t44;
  const double _t172 = _t171*_t46;
  const double _t174 = _t173*_t22;
  const double _t175 = -0.56e2 / 0.9e1*_t13*_t45*_t47 + _t169 + _t172 + _t174;
  const double _t177 = _t176*_t64;
  const double _t179 = _hc2[5]*_t178;
  const double _t181 = _t13*_t45;
  const double _t185 = -_t181*_t182 + _t183*_t46 + _t184*_t22;
  const double _t187 = _hc1[35]*_t186;
  const double _t188 = _t67*_t81;
  const double _t190 = _t55*_t78;
  const double _t191 = _hc2[58]*_t32;
  const double _t192 = _t134 + _t191;
  const double _t193 = _hc2[39]*_t54;
  const double _t194 = _hc2[93]*_t32 - _t146;
  const double _t195 = _t144 - _t194*_t43;
  const double _t196 = _t192*_t27 + _t193 + _t195;
  const double _t197 = _t196*_t29;
  const double _t198 = _hc2[56]*_t34;
  const double _t199 = _hc1[65]*_t32 - _t141 - _t198*lb;
  const double _t200 = _t192*_t29;
  const double _t201 = _hc2[91]*_t34;
  const double _t202 = _hc1[100]*_t32 - _t138 - _t201*lb;
  const double _t203 = _t132 - _t202*_t43;
  const double _t204 = _hc1[55]*_t54 + _t199*_t27 - _t200*la + _t203;
  const double _t205 = _t204*_t27;
  const double _t206 = _t194*_t29;
  const double _t207 = _hc2[106]*_t34;
  const double _t208 = _hc1[115]*_t32 - _t158 - _t207*lb;
  const double _t209 = _t162 - _t208*_t43;
  const double _t210 = _hc1[90]*_t54 + _t202*_t27 - _t206*la + _t209;
  const double _t211 = _t5*_t84;
  const double _t213 = _hc1[35]*_t212;
  const double _t214 = _t73*_t81;
  const double _t215 = _t213*_t8 - _t214*la + 0.2e1*_t79;
  const double _t216 = _hc2[91]*_t43;
  const double _t217 = _hc2[56]*_t32 - _t216;
  const double _t218 = _t217*_t34;
  const double _t219 = _hc2[36]*_t94;
  const double _t220 = _hc1[55]*_t86 + _t199*_t32 + _t203 - _t218*lb + _t219*lb;
  const double _t221 = _hc2[39]*_t86;
  const double _t222 = _t192*_t32 + _t195 + _t221;
  const double _t223 = _t222*_t29;
  const double _t224 = _hc2[106]*_t43;
  const double _t225 = _hc2[91]*_t32 - _t224;
  const double _t226 = _t225*_t34;
  const double _t227 = _hc2[71]*_t94;
  const double _t228 = _hc1[90]*_t86 + _t202*_t32 + _t209 - _t226*lb + _t227*lb;
  const double _t229 = _t175 - 0.4e1 / 0.9e1*_t19*_t3*_t4*_t84 + _t228*_t43;
  const double _t230 = -_t180*_t84 + _t185;
  const double _t232 = _hc2[71]*_t131;
  const double _t233 = _hc2[36]*_t86;
  const double _t234 = _t217*_t32 - _t225*_t43 + _t232 + _t233;
  const double _t235 = _t234*_t34;
  const double _t238 = _hc2[1]*_t237;
  const double _t239 = -_hc1[35]*_t231 - _t220*_t32 + _t235*lb + _t238*lb - 0.2e1*_t78*_t86 - 0.80e2 / 0.9e1*_t91*_t93*lb;
  const double _t240 = 0.5e1*_t33*_t91;
  const double _t242 = _hc2[1]*_t241;
  const double _t244 = _hc4[25]*_t243;
  const double _t246 = _hc3[80]*_t109;
  const double _t247 = _t246*_t99;
  const double _t251 = -_hc4[25]*_t249 - _hc4[86]*_t250;
  const double _t252 = (0.2e1 / 0.3e1)*_t166;
  const double _t253 = -_hc3[111]*_t250 - _hc3[80]*_t249 - _t252;
  const double _t254 = _t1*((0.14e2 / 0.9e1)*_t244 + _t245*_t38 + (0.1e1 / 0.9e1)*_t247 - _t249*_t45 - _t251*_t44 - _t253*_t43) - _t111;
  const double _t255 = (0.8e1 / 0.3e1)*_t100;
  const double _t256 = (0.1e1 / 0.3e1)*_t104;
  const double _t259 = -_hc4[25]*_t257 - _hc4[86]*_t258;
  const double _t260 = (0.4e1 / 0.3e1)*_t166;
  const double _t261 = -_hc3[111]*_t258 - _hc3[80]*_t257 - _t260;
  const double _t262 = _t1*((0.28e2 / 0.9e1)*_t244 + (0.2e1 / 0.9e1)*_t247 - _t257*_t45 - _t259*_t44 - _t261*_t43 + _t38*_t48) - 0.8e1 / 0.3e1*_t102 - _t109*_t256 - _t255;
  const double _t264 = _hc2[74]*_t15;
  const double _t265 = -_t263*_t264;
  const double _t266 = _t15*_t63;
  const double _t267 = _t144*_t15;
  const double _t268 = _t133*_t15;
  const double _t269 = _hc2[58]*_t15*_t27 - _t268 - _t57;
  const double _t270 = _t269*_t27;
  const double _t271 = _t145*_t15;
  const double _t272 = _t146*_t15;
  const double _t273 = _hc2[93]*_t15*_t27 - _t272 - _t69;
  const double _t274 = _t270 + _t271 - _t273*_t43 - _t65 + _t68;
  const double _t275 = _hc2[71]*_t17;
  const double _t276 = _t263*_t275;
  const double _t277 = -_t276;
  const double _t278 = _t17*_t232;
  const double _t279 = _t17*_t216;
  const double _t280 = _hc2[56]*_t115 - _t279;
  const double _t281 = _t27*_t280;
  const double _t283 = _hc2[36]*_t282;
  const double _t284 = _t17*_t224;
  const double _t285 = _hc2[91]*_t17*_t27 - _t284;
  const double _t286 = _t281 + _t283 - _t285*_t43;
  const double _t287 = _t15*_t191 - _t268;
  const double _t288 = _t27*_t287;
  const double _t289 = _hc2[93]*_t15*_t32 - _t272;
  const double _t290 = _t267 - _t289*_t43;
  const double _t291 = _hc2[56]*_t17*_t32 - _t279 - _t77;
  const double _t292 = _t27*_t291;
  const double _t293 = _hc2[36]*_t17;
  const double _t294 = _hc2[91]*_t17*_t32 - _t284 - _t83;
  const double _t295 = _t278 - _t294*_t43;
  const double _t296 = _t287*_t32;
  const double _t297 = _t15*_t221;
  const double _t298 = _t296 + _t297;
  const double _t299 = _t291*_t32;
  const double _t300 = _t17*_t233;
  const double _t301 = _t299 + _t300 - _t92 + _t95;
  const double _t302 = _t11*_t119;
  const double _t303 = _hc4[25]*_t103*_t122;
  const double _t304 = _t119*_t19;
  const double _t307 = _t104*_t118;
  const double _t309 = _hc4[86]*_t308;
  const double _t310 = _t1*(-_t100*_t305 + (0.1e1 / 0.3e1)*_t304 + _t306*_t307 - _t306*_t309) - 0.1e1 / 0.4e1*_t302 + (0.1e1 / 0.4e1)*_t303;
  const double _t311 = -_t101*_t122 + _t105*_t307 - _t105*_t309 + (0.2e1 / 0.3e1)*_t304;
  const double _t312 = _t1*_t311 - 0.1e1 / 0.2e1*_t302 + (0.1e1 / 0.2e1)*_t303;
  const double _t314 = -_t108*_t122 + (0.4e1 / 0.3e1)*_t304 + _t307*_t313 - _t309*_t313;
  const double _t315 = _t1*_t314 - _t302 + _t303;
  const double _t317 = _hc3[15]*_t316;
  const double _t318 = _t2*_t317;
  const double _t320 = _hc4[25]*_t319;
  const double _t321 = _t121*_t320;
  const double _t322 = (0.3e1 / 0.8e1)*_t318 - 0.3e1 / 0.8e1*_t321;
  const double _t323 = (0.3e1 / 0.4e1)*_t318 - 0.3e1 / 0.4e1*_t321;
  const double _t324 = (0.3e1 / 0.2e1)*_t318 - 0.3e1 / 0.2e1*_t321;
  const double _t330 = _hc1[90]*_t329;
  const double _t331 = -_t330;
  const double _t337 = _hc2[93]*_t131;
  const double _t338 = _hc2[58]*_t55;
  const double _t339 = _hc2[117]*_t43;
  const double _t340 = -_t339;
  const double _t341 = _hc2[102]*_t27 + _t340;
  const double _t342 = _hc2[102]*_t43;
  const double _t343 = _hc2[67]*_t27 - _t342;
  const double _t344 = _t27*_t343 + _t337 + _t338 - _t341*_t43;
  const double _t347 = _hc1[115]*_t131;
  const double _t348 = _hc1[124]*_t43;
  const double _t349 = _hc1[119]*_t27 - _hc2[117]*_t345 - _t348;
  const double _t350 = _hc1[119]*_t43;
  const double _t351 = _hc1[104]*_t27 - _hc2[102]*_t345 - _t350;
  const double _t352 = _hc1[100]*_t55 + _hc2[93]*_t346 + _t27*_t351 - _t341*_t345 + _t347 - _t349*_t43;
  const double _t353 = _hc1[100]*_t131;
  const double _t354 = _hc1[104]*_t43;
  const double _t356 = _hc2[74]*_t329;
  const double _t357 = -_t356;
  const double _t358 = _hc2[39]*_t129;
  const double _t359 = _hc2[108]*_t131;
  const double _t360 = _hc2[93]*_t55;
  const double _t361 = _hc2[122]*_t43;
  const double _t362 = -_t361;
  const double _t363 = _hc2[117]*_t27 + _t362;
  const double _t364 = _t27*_t341 + _t359 + _t360 - _t363*_t43;
  const double _t365 = _t148*la;
  const double _t366 = _t5*_t71;
  const double _t367 = _hc0[125]*_t43 + _hc3[123]*_t44;
  const double _t368 = -_hc3[123]*_t43 - _hc4[114]*_t44;
  const double _t369 = _hc0[120]*_t131 + _hc3[111]*_t161 - _t368*_t44;
  const double _t370 = _hc4[114]*_t99;
  const double _t371 = _hc3[111]*_t131 + _hc4[86]*_t161 + (0.2e1 / 0.9e1)*_t165*_t370 - _t368*_t43;
  const double _t372 = _t371*_t44;
  const double _t374 = _hc3[80]*_t373;
  const double _t375 = _hc0[105]*_t329;
  const double _t376 = -0.56e2 / 0.9e1*_t13*_t160*_t47 + _t372 + _t374 + _t375;
  const double _t377 = _t163*_t5;
  const double _t378 = _hc4[86]*_t243;
  const double _t379 = _hc4[114]*_t103;
  const double _t380 = _t13*_t168;
  const double _t381 = -0.280e3 / 0.9e1*_t170*_t181 + (0.140e3 / 0.81e2)*_t170*_t22 + _t183*_t380 - _t44*(-_hc3[80]*_t329 - _hc4[25]*_t373 + (0.4e1 / 0.9e1)*_t160*_t19*_t3*_t4 - 0.28e2 / 0.27e2*_t165*_t378 - _t371*_t43 - _t44*(_hc4[86]*_t131 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t379/(M_CBRTPI * M_CBRTPI))) + (0.3640e4 / 0.81e2)*_t46/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t382 = _hc1[35]*_t129;
  const double _t383 = _t143*_t27;
  const double _t385 = _t19*_t366;
  const double _t386 = (0.1120e4 / 0.27e2)*_t170*_t46;
  const double _t387 = (0.16e2 / 0.3e1)*_t19*_t380;
  const double _t388 = (0.56e2 / 0.27e2)*_t22*_t47;
  const double _t389 = (0.224e3 / 0.9e1)*_t181*_t47 - _t386 - _t387 - _t388;
  const double _t391 = _hc2[67]*_t32 - _t342;
  const double _t392 = _hc2[58]*_t54;
  const double _t393 = _hc2[102]*_t32;
  const double _t394 = _t340 + _t393;
  const double _t395 = _t337 - _t394*_t43;
  const double _t396 = _t27*_t391 + _t392 + _t395;
  const double _t398 = _hc1[104]*_t32 - _hc2[101]*_t397 - _t350;
  const double _t399 = _hc1[119]*_t32 - _hc2[116]*_t397 - _t348;
  const double _t400 = _t347 - _t399*_t43;
  const double _t401 = _hc1[100]*_t54 + _t27*_t398 - _t345*_t394 + _t400;
  const double _t402 = _hc1[69]*_t32 - _hc2[66]*_t397 - _t354;
  const double _t403 = _t353 - _t398*_t43;
  const double _t404 = _hc2[39]*_t186;
  const double _t405 = _hc2[93]*_t54;
  const double _t406 = _hc2[117]*_t32;
  const double _t407 = _t362 + _t406;
  const double _t408 = _t359 - _t407*_t43;
  const double _t409 = _t27*_t394 + _t405 + _t408;
  const double _t411 = _t369 - _t43*(_hc1[124]*_t32 - _hc2[121]*_t397 - _t367);
  const double _t412 = _t210*_t335;
  const double _t413 = _t196*la;
  const double _t415 = _t332*_t64;
  const double _t416 = _hc2[58]*_t86;
  const double _t417 = _t32*_t391 + _t395 + _t416;
  const double _t418 = _hc2[116]*_t43;
  const double _t419 = _hc2[101]*_t32 - _t418;
  const double _t421 = _hc1[100]*_t86 + _hc2[91]*_t420 + _t32*_t398 - _t397*_t419 + _t400;
  const double _t422 = _t421*_t43;
  const double _t423 = _hc2[101]*_t43;
  const double _t424 = _hc2[66]*_t32 - _t423;
  const double _t425 = _hc1[65]*_t86 + _hc2[56]*_t420 + _t32*_t402 - _t397*_t424 + _t403;
  const double _t427 = _hc2[39]*_t53;
  const double _t428 = _hc2[39]*_t128;
  const double _t429 = _hc2[93]*_t86;
  const double _t430 = _t32*_t394 + _t408 + _t429;
  const double _t431 = _t43*_t430;
  const double _t432 = _hc2[121]*_t43;
  const double _t433 = _hc2[116]*_t32 - _t432;
  const double _t434 = -0.4e1 / 0.9e1*_t19*_t208*_t3*_t4 + _t376 + _t43*(_hc1[115]*_t86 + _hc2[106]*_t420 + _t32*_t399 - _t397*_t433 + _t411);
  const double _t435 = _hc1[35]*_t327 + _t381;
  const double _t436 = _hc1[35]*_t390;
  const double _t437 = 0.8e1*_t78;
  const double _t438 = _t222*la;
  const double _t439 = _t19*_t211;
  const double _t443 = _hc2[91]*_t131;
  const double _t444 = _hc2[56]*_t86;
  const double _t445 = _t32*_t424 - _t419*_t43 + _t443 + _t444;
  const double _t446 = _hc1[55]*_t231 - _hc2[36]*_t440 + _t199*_t442 + _t202*_t335 + _t217*_t441*lb + _t32*_t425 + _t331 - _t397*_t445 - _t422;
  const double _t448 = _hc2[39]*_t231;
  const double _t449 = _hc2[106]*_t131;
  const double _t450 = _hc2[91]*_t86;
  const double _t451 = _t32*_t419 - _t43*_t433 + _t449 + _t450;
  const double _t452 = _t228*_t5;
  const double _t453 = _t184*_t452 - _t211*_t245 - _t43*(_hc1[90]*_t231 - _hc2[71]*_t440 + 0.2e1*_t202*_t86 + (0.80e2 / 0.9e1)*_t225*_t93*lb + _t32*_t421 - _t397*_t451 - _t434);
  const double _t454 = _t384*_t452;
  const double _t456 = _hc2[71]*_t329;
  const double _t457 = _hc2[36]*_t231;
  const double _t458 = _t234*lb;
  const double _t460 = _hc4[25]/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t461 = _t243*_t246;
  const double _t463 = -_hc4[86]*_t249 - _t106*_t379;
  const double _t465 = _hc3[111]*_t109;
  const double _t466 = _t1*((0.56e2 / 0.9e1)*_t13*_t251*_t47 - _t168*_t249 - 0.140e3 / 0.27e2*_t170*_t38 + (0.4e1 / 0.9e1)*_t19*_t253*_t3*_t4 + (0.28e2 / 0.9e1)*_t37*_t45*_t47 - _t43*(_hc3[80]*_t462 - _t160*_t249 + (0.14e2 / 0.9e1)*_t378 - _t43*(-_hc3[111]*_t249 - _hc3[123]*_t250 - 0.2e1 / 0.3e1*_t370) - _t44*_t463 + _t464*_t465) - _t44*(_hc4[25]*_t462 + _t109*_t167 - _t43*_t463) - 0.140e3 / 0.27e2*_t460 - 0.7e1 / 0.27e2*_t461) - _t180*_t253 + (0.14e2 / 0.3e1)*_t244 + (0.1e1 / 0.3e1)*_t247 - 0.2e1*_t248*_t45 - _t251*_t459 + (0.14e2 / 0.3e1)*_t38*_t47;
  const double _t468 = -_hc4[86]*_t257 - _t110*_t379;
  const double _t470 = _t1*((0.56e2 / 0.9e1)*_t13*_t259*_t47 - _t168*_t257 - _t171*_t38 + (0.4e1 / 0.9e1)*_t19*_t261*_t3*_t4 + (0.56e2 / 0.9e1)*_t37*_t45*_t47 - _t43*(_hc3[80]*_t467 - _t160*_t257 + (0.28e2 / 0.9e1)*_t378 - _t43*(-_hc3[111]*_t257 - _hc3[123]*_t258 - 0.4e1 / 0.3e1*_t370) - _t44*_t468 + _t465*_t469) - _t44*(_hc4[25]*_t467 + (0.4e1 / 0.9e1)*_t109*_t166 - _t43*_t468) - 0.280e3 / 0.27e2*_t460 - 0.14e2 / 0.27e2*_t461) - _t180*_t261 - _t182*_t37*_t45 + _t183*_t38 + (0.28e2 / 0.3e1)*_t244 + (0.2e1 / 0.3e1)*_t247 - _t259*_t459;
  const double _t472 = _t264*_t471;
  const double _t473 = _t15*_t356;
  const double _t474 = -_t473;
  const double _t475 = _t15*_t359;
  const double _t476 = _t15*_t361;
  const double _t477 = _t15*_t339;
  const double _t478 = _hc2[102]*_t15*_t27 - _t137 - _t477;
  const double _t479 = _t15*_t337;
  const double _t480 = _t15*_t342;
  const double _t481 = _t275*_t471;
  const double _t482 = _t17*_t456;
  const double _t483 = -_t482;
  const double _t484 = _t17*_t449;
  const double _t485 = _t17*_t432;
  const double _t486 = _t17*_t418;
  const double _t487 = _hc2[101]*_t115 - _t486;
  const double _t488 = _t17*_t443;
  const double _t489 = _t17*_t423;
  const double _t490 = _t15*_t393 - _t477;
  const double _t491 = -_t43*(_t15*_t406 - _t476) + _t475;
  const double _t492 = _hc2[67]*_t15*_t32 - _t480;
  const double _t493 = -_t43*_t490 + _t479;
  const double _t494 = _hc2[39]*_t15*_t426 - _t214 + 0.2e1*_t288;
  const double _t495 = _hc2[101]*_t17*_t32 - _t201 - _t486;
  const double _t497 = -_t43*(_hc2[116]*_t17*_t32 - _t207 - _t485) + _t484;
  const double _t498 = _hc2[66]*_t17*_t32 - _t198 - _t489;
  const double _t499 = -_t43*_t495 + _t488;
  const double _t500 = 0.2e1*_t292 + _t293*_t426;
  const double _t501 = _t43*(_t15*_t429 + _t32*_t490 + _t491);
  const double _t502 = _t15*_t416 + _t32*_t492 + _t493;
  const double _t503 = -_t180*_t289 + _t472;
  const double _t504 = _t43*(_t17*_t450 - _t226 + _t227 + _t32*_t495 + _t497);
  const double _t505 = _t17*_t444 - _t218 + _t219 + _t32*_t498 + _t499;
  const double _t506 = -_t180*_t294 + _t481;
  const double _t507 = _hc3[80]*_t118;
  const double _t512 = _t251*_t257;
  const double _t513 = _hc4[114]*_t308;
  const double _t514 = _t1*((0.7e1 / 0.9e1)*_hc4[25]*_t122*_t243 + (0.1e1 / 0.18e2)*_hc4[86]*_t122*_t3*_t326*_t4 + (0.1e1 / 0.3e1)*_t118*_t19*_t45 - 0.7e1 / 0.9e1*_t119*_t47 - _t43*(_hc3[111]*_t511 + _hc3[80]*_t509 - _t166*_t305 - _t306*_t513) - _t44*(_hc4[25]*_t509 + _hc4[86]*_t511) - 0.1e1 / 0.18e2*_t5*_t507*_t99 - _t512) + _t311;
  const double _t515 = _t5*_t507;
  const double _t518 = _t1*((0.14e2 / 0.9e1)*_hc4[25]*_t122*_t243 + (0.1e1 / 0.9e1)*_hc4[86]*_t122*_t3*_t326*_t4 + (0.2e1 / 0.3e1)*_t118*_t19*_t45 - _t119*_t245 - _t249*_t259 - _t43*(_hc3[111]*_t517 + _hc3[80]*_t516 - _t105*_t513 - _t122*_t252) - _t44*(_hc4[25]*_t516 + _hc4[86]*_t517) - _t464*_t515 - _t512) + _t314;
  const double _t521 = -_hc4[86]*_t126*_t305*_t5 + _t1*((0.28e2 / 0.9e1)*_hc4[25]*_t122*_t243 + (0.2e1 / 0.9e1)*_hc4[86]*_t122*_t3*_t326*_t4 + (0.4e1 / 0.3e1)*_t118*_t19*_t45 - _t119*_t48 - 0.8e1 / 0.3e1*_t248*_t259 - _t43*(_hc3[111]*_t520 + _hc3[80]*_t519 - _t122*_t260 - _t313*_t513) - _t44*(_hc4[25]*_t519 + _hc4[86]*_t520) - _t469*_t515) + _t118*_t256*_t5 - _t122*_t255 + (0.8e1 / 0.3e1)*_t304;
  const double _t522 = _t11*_t317;
  const double _t523 = _t103*_t320;
  const double _t524 = _t20*_t316;
  const double _t525 = _t104*_t316;
  const double _t526 = _t5*_t525;
  const double _t527 = _t1*((0.1e1 / 0.2e1)*_hc4[25]*_t319*_t99 + (0.1e1 / 0.16e2)*_hc4[86]*_t126*_t3*_t319*_t4 - 0.1e1 / 0.2e1*_t524 - 0.1e1 / 0.16e2*_t526) + (0.3e1 / 0.8e1)*_t522 - 0.3e1 / 0.8e1*_t523;
  const double _t528 = _t1*(_hc4[25]*_t319*_t99 + (0.1e1 / 0.8e1)*_hc4[86]*_t126*_t3*_t319*_t4 - _t524 - 0.1e1 / 0.8e1*_t526) + (0.3e1 / 0.4e1)*_t522 - 0.3e1 / 0.4e1*_t523;
  const double _t529 = _t1*(0.2e1*_hc4[25]*_t319*_t99 + (0.1e1 / 0.4e1)*_hc4[86]*_t126*_t3*_t319*_t4 - 0.2e1*_t524 - 0.1e1 / 0.4e1*_t526) + (0.3e1 / 0.2e1)*_t522 - 0.3e1 / 0.2e1*_t523;
  const double _t530 = _t1*(0.4e1*_hc4[25]*_t319*_t99 + (0.1e1 / 0.2e1)*_hc4[86]*_t126*_t3*_t319*_t4 - 0.4e1*_t524 - _t525*_t6) + 0.3e1*_t522 - 0.3e1*_t523;
  const double _t531 = _hc3[15]*_t2/pow(_t12, 0.7e1 / 0.2e1);
  const double _t533 = (0.15e2 / 0.16e2)*_hc4[25]*_t121*_t532 - 0.15e2 / 0.16e2*_t531;
  const double _t534 = (0.15e2 / 0.8e1)*_hc4[25]*_t121*_t532 - 0.15e2 / 0.8e1*_t531;
  const double _t535 = (0.15e2 / 0.4e1)*_hc4[25]*_t121*_t532 - 0.15e2 / 0.4e1*_t531;
  const double _t536 = (0.15e2 / 0.2e1)*_hc4[25]*_t121*_t532 - 0.15e2 / 0.2e1*_t531;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(-_t24 - _t31);
  const double dF_dnb = _hc0[0] + _t1*(-_t24 - _t36);
  const double dF_dgaa = _t40;
  const double dF_dgab = _t39;
  const double dF_dgbb = _t40;
  const double dF_dla = _t1*_t41;
  const double dF_dlb = _t1*_t42;
  const double d2F_dna2 = 0.2e1*_hc1[35]*_t27 + _t1*(_t50 + _t72) - _t74*la - _t76;
  const double d2F_dna_dnb = _t1*(_hc1[35]*_t54 + _t79 - _t82*la + _t85) - _t31 - _t36 - _t76;
  const double d2F_dnb2 = 0.2e1*_hc1[35]*_t32 + _t1*(_t85 + _t96) - _t76 - _t97*lb;
  const double d2F_dna_dgaa = _t107;
  const double d2F_dna_dgab = _t112;
  const double d2F_dna_dgbb = _t107;
  const double d2F_dnb_dgaa = _t107;
  const double d2F_dnb_dgab = _t112;
  const double d2F_dnb_dgbb = _t107;
  const double d2F_dna_dla = _t1*(_hc2[39]*_t15*_t27 - _t113 - _t30) + _t41;
  const double d2F_dna_dlb = _t1*(-_t114 + _t116) + _t42;
  const double d2F_dnb_dla = _t1*(-_t113 + _t117) + _t41;
  const double d2F_dnb_dlb = _t1*(_hc2[36]*_t17*_t32 - _t114 - _t35) + _t42;
  const double d2F_dgaa2 = _t123;
  const double d2F_dgaa_dgab = _t124;
  const double d2F_dgaa_dgbb = _t123;
  const double d2F_dgab2 = _hc4[25]*_t121*_t122 - _t120;
  const double d2F_dgab_dgbb = _t124;
  const double d2F_dgbb2 = _t123;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d3F_dna3 = _t1*(_hc1[35]*_t129 + _t143*_t27 - _t150 - _t154 - _t164 - _t175 + (0.4e1 / 0.9e1)*_t19*_t3*_t4*_t71 + 0.2e1*_t55*_t59 + (0.80e2 / 0.9e1)*_t64*_t66*la) - _t177*la + _t179*la - _t180*_t71 + _t185 + 0.3e1*_t56 + 0.3e1*_t60;
  const double d3F_dna2_dnb = _t1*(_t131*_t71 + _t131*_t84 - _t169 - _t172 - _t174 + _t181*_t189 + _t187 + _t188*la + _t190 - _t197*la + _t205 - _t210*_t43 + _t54*_t59) + _t185 - _t211*_t75 + _t215 + _t72;
  const double d3F_dna_dnb2 = _t1*(-_hc1[35]*_t128 - _hc1[35]*_t53 + _t220*_t27 - _t223*la - _t229 + 0.4e1*_t52*_t78*_t8) + _t215 + _t230 + _t96;
  const double d3F_dnb3 = _t1*(-_t229 - _t239) + _t230 - _t240*lb + _t242*lb + 0.3e1*_t87 + 0.3e1*_t88;
  const double d3F_dna2_dgaa = _t254;
  const double d3F_dna2_dgab = _t262;
  const double d3F_dna2_dgbb = _t254;
  const double d3F_dna_dnb_dgaa = _t254;
  const double d3F_dna_dnb_dgab = _t262;
  const double d3F_dna_dnb_dgbb = _t254;
  const double d3F_dnb2_dgaa = _t254;
  const double d3F_dnb2_dgab = _t262;
  const double d3F_dnb2_dgbb = _t254;
  const double d3F_dna2_dla = _t1*(_t267 + _t274) + _t265 + 0.2e1*_t266 - _t74;
  const double d3F_dna2_dlb = _t1*(_t278 + _t286) + 0.2e1*_t116 + _t277;
  const double d3F_dna_dnb_dla = _t1*(_t15*_t193 + _t288 + _t290 - _t82) + _t117 + _t265 + _t266 - _t30;
  const double d3F_dna_dnb_dlb = _t1*(_t292 + _t293*_t54 + _t295) + _t116 + _t17*_t90 + _t277 - _t35;
  const double d3F_dnb2_dla = _t1*(_t290 + _t298) + 0.2e1*_t117 + _t265;
  const double d3F_dnb2_dlb = 0.2e1*_hc2[36]*_t17*_t32 + _t1*(_t295 + _t301) - _t276 - _t97;
  const double d3F_dna_dgaa2 = _t310;
  const double d3F_dna_dgaa_dgab = _t312;
  const double d3F_dna_dgaa_dgbb = _t310;
  const double d3F_dna_dgab2 = _t315;
  const double d3F_dna_dgab_dgbb = _t312;
  const double d3F_dna_dgbb2 = _t310;
  const double d3F_dnb_dgaa2 = _t310;
  const double d3F_dnb_dgaa_dgab = _t312;
  const double d3F_dnb_dgaa_dgbb = _t310;
  const double d3F_dnb_dgab2 = _t315;
  const double d3F_dnb_dgab_dgbb = _t312;
  const double d3F_dnb_dgbb2 = _t310;
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dgaa3 = _t322;
  const double d3F_dgaa2_dgab = _t323;
  const double d3F_dgaa2_dgbb = _t322;
  const double d3F_dgaa_dgab2 = _t324;
  const double d3F_dgaa_dgab_dgbb = _t323;
  const double d3F_dgaa_dgbb2 = _t322;
  const double d3F_dgab3 = 0.3e1*_t318 - 0.3e1*_t321;
  const double d3F_dgab2_dgbb = _t324;
  const double d3F_dgab_dgbb2 = _t323;
  const double d3F_dgbb3 = _t322;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d4F_dna4 = -0.1760e4 / 0.27e2*_hc2[5]*_t355 + _t1*(_hc1[35]*(-_t325 + _t327) + (0.6160e4 / 0.81e2)*_hc2[5]*la/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.3e1*_t129*_t59 + 0.3e1*_t143*_t55 + _t178*_t365 + _t184*_t377 - _t245*_t366 + _t27*(_hc1[55]*_t129 - _hc2[39]*_t328 + _t135*_t333 + _t139*_t335 + _t142*_t336 + _t27*(_hc1[65]*_t55 + _hc2[58]*_t346 + _t27*(_hc1[69]*_t27 - _hc2[67]*_t345 - _t354) - _t343*_t345 - _t351*_t43 + _t353) + _t331 - _t344*_t345 - _t352*_t43) - _t345*(_t135*_t336 + _t147*_t335 + _t27*_t344 + _t357 + _t358 - _t364*_t43) - 0.440e3 / 0.9e1*_t355*_t64 + _t381 - _t43*(_hc1[90]*_t129 - _hc2[74]*_t328 + 0.2e1*_t139*_t55 + (0.80e2 / 0.9e1)*_t147*_t66*la + (0.4e1 / 0.9e1)*_t159*_t19*_t3*_t4 + _t27*_t352 - _t345*_t364 - _t376 - _t43*(_hc1[115]*_t55 + _hc2[108]*_t346 + _t27*_t349 - _t345*_t363 + _t369 - _t43*(_hc1[124]*_t27 - _hc2[122]*_t345 - _t367)))) - 0.20e2 / 0.3e1*_t28*_t365 - _t377*_t384 + 0.4e1*_t382 + 0.4e1*_t383 + (0.16e2 / 0.9e1)*_t385 + _t389 + 0.8e1*_t55*_t59 + (0.320e3 / 0.9e1)*_t64*_t66*la;
  const double d4F_dna3_dnb = _t1*(_hc1[35]*(_t327 - _t390) + _t129*_t78 + _t131*_t163 + _t143*_t54 - _t173*_t211 + 0.2e1*_t186*_t59 + _t196*_t333 + _t204*_t336 + _t27*(_hc1[55]*_t186 + _t131*_t139 + _t131*_t202 + _t142*_t54 + _t192*_t346 + _t199*_t55 + _t27*(_hc1[65]*_t54 + _t27*_t402 - _t345*_t391 + _t403) + _t331 - _t345*_t396 - _t401*_t43) - _t328*_t81 - _t345*(_t131*_t147 + _t131*_t194 + _t135*_t54 + _t192*_t55 + _t27*_t396 + _t357 + _t404 - _t409*_t43) - _t366*_t410 + _t381 + _t412 - _t43*(_hc1[90]*_t186 + _t13*_t160*_t189 + _t131*_t159 + _t131*_t208 + _t139*_t54 + _t194*_t346 + _t202*_t55 + _t27*_t401 - _t345*_t409 - _t372 - _t374 - _t375 - _t43*(_hc1[115]*_t54 + _t27*_t399 - _t345*_t407 + _t411))) - _t150 - _t154 - _t164 - _t176*_t413 + _t178*_t81*la - _t180*_t210 + _t184*_t211 + 0.3e1*_t187 + 0.3e1*_t190 + 0.3e1*_t205 + _t336*_t59 + _t382 + _t383 + (0.10e2 / 0.9e1)*_t385 + _t389 + _t414*_t59 + _t415*la;
  const double d4F_dna2_dnb2 = _t1*(-_t128*_t59 + _t131*_t228 - _t173*_t366 + 0.2e1*_t186*_t78 + _t204*_t426 - _t211*_t410 + _t220*_t55 + _t222*_t346 + _t27*(-_hc1[55]*_t128 - _hc1[55]*_t53 + (0.4e1 / 0.9e1)*_t19*_t202*_t3*_t4 + 0.4e1*_t199*_t52*_t8 + _t27*_t425 - _t330 - _t345*_t417 - _t422) - _t345*((0.4e1 / 0.9e1)*_t19*_t194*_t3*_t4 + 0.4e1*_t192*_t52*_t8 + _t27*_t417 - _t356 - _t427 - _t428 - _t431) + _t412 - _t43*(-_hc1[90]*_t128 - _hc1[90]*_t53 + 0.4e1*_t202*_t52*_t8 + _t27*_t421 - _t345*_t430 - _t434) + _t435 - _t53*_t59) + 0.2e1*_t187 + 0.2e1*_t190 + 0.2e1*_t205 - _t210*_t263 - _t213 + 0.2e1*_t220*_t27 - _t228*_t263 + _t333*_t81 + _t334*_t366 + _t389 - _t413*_t73 + _t426*_t59 - _t436*_t8 + _t437*_t52*_t8 - _t438*_t73 + (0.4e1 / 0.3e1)*_t439;
  const double d4F_dna_dnb3 = -_hc1[35]*_t125 - _hc1[35]*_t447 + _t1*(-_t125*_t78 + _t220*_t414 + _t27*_t446 - _t345*(_t192*_t442 + _t194*_t335 + _t32*_t417 + _t357 - _t431 + _t448) + _t435 + _t436 - _t447*_t78 + _t453) + (0.224e3 / 0.9e1)*_t13*_t45*_t47 - _t176*_t438 + (0.16e2 / 0.9e1)*_t19*_t3*_t4*_t84 + 0.3e1*_t220*_t27 - _t239 - _t386 - _t387 - _t388 - _t454 + 0.12e2*_t52*_t78*_t8;
  const double d4F_dnb4 = 0.4e1*_hc1[35]*_t231 - 0.1760e4 / 0.27e2*_hc2[1]*_t455 + _t1*(_hc1[35]*(_t325 + _t327) + (0.6160e4 / 0.81e2)*_hc2[1]*lb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.3e1*_t220*_t86 + 0.3e1*_t231*_t78 + _t241*_t458 + _t32*_t446 + _t381 - _t397*(_t217*_t442 + _t225*_t335 + _t32*_t445 - _t43*_t451 - _t456 + _t457) + _t453 - 0.440e3 / 0.9e1*_t455*_t91) + 0.4e1*_t220*_t32 - 0.20e2 / 0.3e1*_t33*_t458 + _t389 + _t437*_t86 + (0.16e2 / 0.9e1)*_t439 - _t454 + (0.320e3 / 0.9e1)*_t91*_t93*lb;
  const double d4F_dna3_dgaa = _t466;
  const double d4F_dna3_dgab = _t470;
  const double d4F_dna3_dgbb = _t466;
  const double d4F_dna2_dnb_dgaa = _t466;
  const double d4F_dna2_dnb_dgab = _t470;
  const double d4F_dna2_dnb_dgbb = _t466;
  const double d4F_dna_dnb2_dgaa = _t466;
  const double d4F_dna_dnb2_dgab = _t470;
  const double d4F_dna_dnb2_dgbb = _t466;
  const double d4F_dnb3_dgaa = _t466;
  const double d4F_dnb3_dgab = _t470;
  const double d4F_dnb3_dgbb = _t466;
  const double d4F_dna3_dla = _t1*(-_t149 + _t15*_t358 - _t153 + _t269*_t336 + _t27*(_t130 - _t136 + _t15*_t338 + _t27*(_hc2[67]*_t15*_t27 - _t140 - _t480) - _t43*_t478 + _t479) + _t273*_t335 + _t415 - _t43*(_t15*_t360 - _t155 + _t156 + _t27*_t478 - _t43*(_hc2[117]*_t15*_t27 - _t157 - _t476) + _t475) + _t474) - _t177 + _t179 - _t180*_t273 + 0.3e1*_t270 + 0.3e1*_t271 + _t472;
  const double d4F_dna3_dlb = _t1*(_t129*_t293 + _t27*(_hc2[56]*_t282 + _t27*(_hc2[66]*_t17*_t27 - _t489) - _t43*_t487 + _t488) + _t280*_t336 + _t285*_t335 - _t43*(_hc2[91]*_t282 + _t27*_t487 - _t43*(_hc2[116]*_t115 - _t485) + _t484) + _t483) - _t180*_t285 + 0.3e1*_t281 + 0.3e1*_t283 + _t481;
  const double d4F_dna2_dnb_dla = _t1*(_t131*_t273 + _t131*_t289 + _t15*_t404 + _t188 - _t197 + _t269*_t54 + _t27*(_t15*_t392 - _t200 + _t27*_t492 + _t493) + _t287*_t55 - _t43*(_t15*_t405 - _t206 + _t27*_t490 + _t491) + _t474) - _t263*_t289 + _t274 + _t472 + _t494;
  const double d4F_dna2_dnb_dlb = _t1*(_t131*_t285 + _t131*_t294 + _t186*_t293 + _t27*(_hc2[56]*_t496 + _t27*_t498 + _t499) + _t280*_t54 + _t291*_t55 - _t43*(_hc2[91]*_t496 + _t27*_t495 + _t497) + _t483) - _t263*_t294 + _t286 + _t481 + _t500;
  const double d4F_dna_dnb2_dla = _t1*(-_t15*_t427 - _t15*_t428 + (0.4e1 / 0.9e1)*_t19*_t289*_t3*_t4 - _t223 + _t27*_t502 + 0.4e1*_t287*_t52*_t8 - _t473 - _t501) + _t298 + _t494 + _t503;
  const double d4F_dna_dnb2_dlb = _t1*(-_t128*_t293 + (0.4e1 / 0.9e1)*_t19*_t294*_t3*_t4 + _t27*_t505 + 0.4e1*_t291*_t52*_t8 - _t293*_t53 - _t482 - _t504) + _t301 + _t500 + _t506;
  const double d4F_dnb3_dla = _t1*(_t15*_t448 + _t287*_t442 + _t289*_t335 + _t32*_t502 + _t474 - _t501) + 0.3e1*_t296 + 0.3e1*_t297 + _t503;
  const double d4F_dnb3_dlb = _t1*(_t17*_t457 - _t235 - _t238 + _t291*_t442 + _t294*_t335 + _t32*_t505 + _t441*_t91 + _t483 - _t504) - _t240 + _t242 + 0.3e1*_t299 + 0.3e1*_t300 + _t506;
  const double d4F_dna2_dgaa2 = _t514;
  const double d4F_dna2_dgaa_dgab = _t518;
  const double d4F_dna2_dgaa_dgbb = _t514;
  const double d4F_dna2_dgab2 = _t521;
  const double d4F_dna2_dgab_dgbb = _t518;
  const double d4F_dna2_dgbb2 = _t514;
  const double d4F_dna_dnb_dgaa2 = _t514;
  const double d4F_dna_dnb_dgaa_dgab = _t518;
  const double d4F_dna_dnb_dgaa_dgbb = _t514;
  const double d4F_dna_dnb_dgab2 = _t521;
  const double d4F_dna_dnb_dgab_dgbb = _t518;
  const double d4F_dna_dnb_dgbb2 = _t514;
  const double d4F_dnb2_dgaa2 = _t514;
  const double d4F_dnb2_dgaa_dgab = _t518;
  const double d4F_dnb2_dgaa_dgbb = _t514;
  const double d4F_dnb2_dgab2 = _t521;
  const double d4F_dnb2_dgab_dgbb = _t518;
  const double d4F_dnb2_dgbb2 = _t514;
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dlb = 0;
  const double d4F_dna2_dgab_dla = 0;
  const double d4F_dna2_dgab_dlb = 0;
  const double d4F_dna2_dgbb_dla = 0;
  const double d4F_dna2_dgbb_dlb = 0;
  const double d4F_dna_dnb_dgaa_dla = 0;
  const double d4F_dna_dnb_dgaa_dlb = 0;
  const double d4F_dna_dnb_dgab_dla = 0;
  const double d4F_dna_dnb_dgab_dlb = 0;
  const double d4F_dna_dnb_dgbb_dla = 0;
  const double d4F_dna_dnb_dgbb_dlb = 0;
  const double d4F_dnb2_dgaa_dla = 0;
  const double d4F_dnb2_dgaa_dlb = 0;
  const double d4F_dnb2_dgab_dla = 0;
  const double d4F_dnb2_dgab_dlb = 0;
  const double d4F_dnb2_dgbb_dla = 0;
  const double d4F_dnb2_dgbb_dlb = 0;
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dlb = 0;
  const double d4F_dna2_dlb2 = 0;
  const double d4F_dna_dnb_dla2 = 0;
  const double d4F_dna_dnb_dla_dlb = 0;
  const double d4F_dna_dnb_dlb2 = 0;
  const double d4F_dnb2_dla2 = 0;
  const double d4F_dnb2_dla_dlb = 0;
  const double d4F_dnb2_dlb2 = 0;
  const double d4F_dna_dgaa3 = _t527;
  const double d4F_dna_dgaa2_dgab = _t528;
  const double d4F_dna_dgaa2_dgbb = _t527;
  const double d4F_dna_dgaa_dgab2 = _t529;
  const double d4F_dna_dgaa_dgab_dgbb = _t528;
  const double d4F_dna_dgaa_dgbb2 = _t527;
  const double d4F_dna_dgab3 = _t530;
  const double d4F_dna_dgab2_dgbb = _t529;
  const double d4F_dna_dgab_dgbb2 = _t528;
  const double d4F_dna_dgbb3 = _t527;
  const double d4F_dnb_dgaa3 = _t527;
  const double d4F_dnb_dgaa2_dgab = _t528;
  const double d4F_dnb_dgaa2_dgbb = _t527;
  const double d4F_dnb_dgaa_dgab2 = _t529;
  const double d4F_dnb_dgaa_dgab_dgbb = _t528;
  const double d4F_dnb_dgaa_dgbb2 = _t527;
  const double d4F_dnb_dgab3 = _t530;
  const double d4F_dnb_dgab2_dgbb = _t529;
  const double d4F_dnb_dgab_dgbb2 = _t528;
  const double d4F_dnb_dgbb3 = _t527;
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dlb = 0;
  const double d4F_dna_dgaa_dgab_dla = 0;
  const double d4F_dna_dgaa_dgab_dlb = 0;
  const double d4F_dna_dgaa_dgbb_dla = 0;
  const double d4F_dna_dgaa_dgbb_dlb = 0;
  const double d4F_dna_dgab2_dla = 0;
  const double d4F_dna_dgab2_dlb = 0;
  const double d4F_dna_dgab_dgbb_dla = 0;
  const double d4F_dna_dgab_dgbb_dlb = 0;
  const double d4F_dna_dgbb2_dla = 0;
  const double d4F_dna_dgbb2_dlb = 0;
  const double d4F_dnb_dgaa2_dla = 0;
  const double d4F_dnb_dgaa2_dlb = 0;
  const double d4F_dnb_dgaa_dgab_dla = 0;
  const double d4F_dnb_dgaa_dgab_dlb = 0;
  const double d4F_dnb_dgaa_dgbb_dla = 0;
  const double d4F_dnb_dgaa_dgbb_dlb = 0;
  const double d4F_dnb_dgab2_dla = 0;
  const double d4F_dnb_dgab2_dlb = 0;
  const double d4F_dnb_dgab_dgbb_dla = 0;
  const double d4F_dnb_dgab_dgbb_dlb = 0;
  const double d4F_dnb_dgbb2_dla = 0;
  const double d4F_dnb_dgbb2_dlb = 0;
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dlb = 0;
  const double d4F_dna_dgaa_dlb2 = 0;
  const double d4F_dna_dgab_dla2 = 0;
  const double d4F_dna_dgab_dla_dlb = 0;
  const double d4F_dna_dgab_dlb2 = 0;
  const double d4F_dna_dgbb_dla2 = 0;
  const double d4F_dna_dgbb_dla_dlb = 0;
  const double d4F_dna_dgbb_dlb2 = 0;
  const double d4F_dnb_dgaa_dla2 = 0;
  const double d4F_dnb_dgaa_dla_dlb = 0;
  const double d4F_dnb_dgaa_dlb2 = 0;
  const double d4F_dnb_dgab_dla2 = 0;
  const double d4F_dnb_dgab_dla_dlb = 0;
  const double d4F_dnb_dgab_dlb2 = 0;
  const double d4F_dnb_dgbb_dla2 = 0;
  const double d4F_dnb_dgbb_dla_dlb = 0;
  const double d4F_dnb_dgbb_dlb2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dlb = 0;
  const double d4F_dna_dla_dlb2 = 0;
  const double d4F_dna_dlb3 = 0;
  const double d4F_dnb_dla3 = 0;
  const double d4F_dnb_dla2_dlb = 0;
  const double d4F_dnb_dla_dlb2 = 0;
  const double d4F_dnb_dlb3 = 0;
  const double d4F_dgaa4 = _t533;
  const double d4F_dgaa3_dgab = _t534;
  const double d4F_dgaa3_dgbb = _t533;
  const double d4F_dgaa2_dgab2 = _t535;
  const double d4F_dgaa2_dgab_dgbb = _t534;
  const double d4F_dgaa2_dgbb2 = _t533;
  const double d4F_dgaa_dgab3 = _t536;
  const double d4F_dgaa_dgab2_dgbb = _t535;
  const double d4F_dgaa_dgab_dgbb2 = _t534;
  const double d4F_dgaa_dgbb3 = _t533;
  const double d4F_dgab4 = 0.15e2*_hc4[25]*_t121*_t532 - 0.15e2*_t531;
  const double d4F_dgab3_dgbb = _t536;
  const double d4F_dgab2_dgbb2 = _t535;
  const double d4F_dgab_dgbb3 = _t534;
  const double d4F_dgbb4 = _t533;
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dlb = 0;
  const double d4F_dgaa2_dgab_dla = 0;
  const double d4F_dgaa2_dgab_dlb = 0;
  const double d4F_dgaa2_dgbb_dla = 0;
  const double d4F_dgaa2_dgbb_dlb = 0;
  const double d4F_dgaa_dgab2_dla = 0;
  const double d4F_dgaa_dgab2_dlb = 0;
  const double d4F_dgaa_dgab_dgbb_dla = 0;
  const double d4F_dgaa_dgab_dgbb_dlb = 0;
  const double d4F_dgaa_dgbb2_dla = 0;
  const double d4F_dgaa_dgbb2_dlb = 0;
  const double d4F_dgab3_dla = 0;
  const double d4F_dgab3_dlb = 0;
  const double d4F_dgab2_dgbb_dla = 0;
  const double d4F_dgab2_dgbb_dlb = 0;
  const double d4F_dgab_dgbb2_dla = 0;
  const double d4F_dgab_dgbb2_dlb = 0;
  const double d4F_dgbb3_dla = 0;
  const double d4F_dgbb3_dlb = 0;
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dlb = 0;
  const double d4F_dgaa2_dlb2 = 0;
  const double d4F_dgaa_dgab_dla2 = 0;
  const double d4F_dgaa_dgab_dla_dlb = 0;
  const double d4F_dgaa_dgab_dlb2 = 0;
  const double d4F_dgaa_dgbb_dla2 = 0;
  const double d4F_dgaa_dgbb_dla_dlb = 0;
  const double d4F_dgaa_dgbb_dlb2 = 0;
  const double d4F_dgab2_dla2 = 0;
  const double d4F_dgab2_dla_dlb = 0;
  const double d4F_dgab2_dlb2 = 0;
  const double d4F_dgab_dgbb_dla2 = 0;
  const double d4F_dgab_dgbb_dla_dlb = 0;
  const double d4F_dgab_dgbb_dlb2 = 0;
  const double d4F_dgbb2_dla2 = 0;
  const double d4F_dgbb2_dla_dlb = 0;
  const double d4F_dgbb2_dlb2 = 0;
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dlb = 0;
  const double d4F_dgaa_dla_dlb2 = 0;
  const double d4F_dgaa_dlb3 = 0;
  const double d4F_dgab_dla3 = 0;
  const double d4F_dgab_dla2_dlb = 0;
  const double d4F_dgab_dla_dlb2 = 0;
  const double d4F_dgab_dlb3 = 0;
  const double d4F_dgbb_dla3 = 0;
  const double d4F_dgbb_dla2_dlb = 0;
  const double d4F_dgbb_dla_dlb2 = 0;
  const double d4F_dgbb_dlb3 = 0;
  const double d4F_dla4 = 0;
  const double d4F_dla3_dlb = 0;
  const double d4F_dla2_dlb2 = 0;
  const double d4F_dla_dlb3 = 0;
  const double d4F_dlb4 = 0;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 1] += d4F_dna2_dgaa_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 2] += d4F_dna2_dgab_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 3] += d4F_dna2_dgab_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 4] += d4F_dna2_dgbb_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 5] += d4F_dna2_dgbb_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 6] += d4F_dna_dnb_dgaa_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 7] += d4F_dna_dnb_dgaa_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 8] += d4F_dna_dnb_dgab_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 9] += d4F_dna_dnb_dgab_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 10] += d4F_dna_dnb_dgbb_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 11] += d4F_dna_dnb_dgbb_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 12] += d4F_dnb2_dgaa_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 13] += d4F_dnb2_dgaa_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 14] += d4F_dnb2_dgab_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 15] += d4F_dnb2_dgab_dlb;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 16] += d4F_dnb2_dgbb_dla;
  out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 1] += d4F_dna_dgaa2_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 2] += d4F_dna_dgaa_dgab_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 3] += d4F_dna_dgaa_dgab_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 4] += d4F_dna_dgaa_dgbb_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 5] += d4F_dna_dgaa_dgbb_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 6] += d4F_dna_dgab2_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 7] += d4F_dna_dgab2_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 8] += d4F_dna_dgab_dgbb_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 9] += d4F_dna_dgab_dgbb_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 10] += d4F_dna_dgbb2_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 11] += d4F_dna_dgbb2_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 12] += d4F_dnb_dgaa2_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 13] += d4F_dnb_dgaa2_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 14] += d4F_dnb_dgaa_dgab_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 15] += d4F_dnb_dgaa_dgab_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 16] += d4F_dnb_dgaa_dgbb_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 17] += d4F_dnb_dgaa_dgbb_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 18] += d4F_dnb_dgab2_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 19] += d4F_dnb_dgab2_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 20] += d4F_dnb_dgab_dgbb_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 21] += d4F_dnb_dgab_dgbb_dlb;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 22] += d4F_dnb_dgbb2_dla;
  out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 1] += d4F_dna_dgaa_dla_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 2] += d4F_dna_dgaa_dlb2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 3] += d4F_dna_dgab_dla2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 4] += d4F_dna_dgab_dla_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 5] += d4F_dna_dgab_dlb2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 6] += d4F_dna_dgbb_dla2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 7] += d4F_dna_dgbb_dla_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 8] += d4F_dna_dgbb_dlb2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 9] += d4F_dnb_dgaa_dla2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 10] += d4F_dnb_dgaa_dla_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 11] += d4F_dnb_dgaa_dlb2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 12] += d4F_dnb_dgab_dla2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 13] += d4F_dnb_dgab_dla_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 14] += d4F_dnb_dgab_dlb2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 15] += d4F_dnb_dgbb_dla2;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 16] += d4F_dnb_dgbb_dla_dlb;
  out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 1] += d4F_dgaa3_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 2] += d4F_dgaa2_dgab_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 3] += d4F_dgaa2_dgab_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 4] += d4F_dgaa2_dgbb_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 5] += d4F_dgaa2_dgbb_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 6] += d4F_dgaa_dgab2_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 7] += d4F_dgaa_dgab2_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 8] += d4F_dgaa_dgab_dgbb_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 9] += d4F_dgaa_dgab_dgbb_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 10] += d4F_dgaa_dgbb2_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 11] += d4F_dgaa_dgbb2_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 12] += d4F_dgab3_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 13] += d4F_dgab3_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 14] += d4F_dgab2_dgbb_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 15] += d4F_dgab2_dgbb_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 16] += d4F_dgab_dgbb2_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 17] += d4F_dgab_dgbb2_dlb;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 18] += d4F_dgbb3_dla;
  out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 1] += d4F_dgaa2_dla_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 2] += d4F_dgaa2_dlb2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 3] += d4F_dgaa_dgab_dla2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 4] += d4F_dgaa_dgab_dla_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 5] += d4F_dgaa_dgab_dlb2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 6] += d4F_dgaa_dgbb_dla2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 7] += d4F_dgaa_dgbb_dla_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 8] += d4F_dgaa_dgbb_dlb2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 9] += d4F_dgab2_dla2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 10] += d4F_dgab2_dla_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 11] += d4F_dgab2_dlb2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 12] += d4F_dgab_dgbb_dla2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 13] += d4F_dgab_dgbb_dla_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 14] += d4F_dgab_dgbb_dlb2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 15] += d4F_dgbb2_dla2;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 16] += d4F_dgbb2_dla_dlb;
  out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 1] += d4F_dgaa_dla2_dlb;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 2] += d4F_dgaa_dla_dlb2;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 3] += d4F_dgaa_dlb3;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 4] += d4F_dgab_dla3;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 5] += d4F_dgab_dla2_dlb;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 6] += d4F_dgab_dla_dlb2;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 7] += d4F_dgab_dlb3;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 8] += d4F_dgbb_dla3;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 9] += d4F_dgbb_dla2_dlb;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 10] += d4F_dgbb_dla_dlb2;
  out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
}
#endif
