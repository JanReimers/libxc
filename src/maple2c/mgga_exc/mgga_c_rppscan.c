/*
  Generated from python/mgga_exc/mgga_c_rppscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rppscan
*/

#ifndef _MGGA_C_RPPSCAN_KERNEL_BODY
#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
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
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t5 + 0.1e1;
  const double _t14 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t15 = _t14/_t13;
  const double _t16 = _t10*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t14 * _t14)/(_t13 * _t13);
  const double _t18 = _t10*_t17;
  const double _t19 = _t18*n;
  const double _t20 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t10*(_t14 * _t14 * _t14)/(_t13 * _t13 * _t13);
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
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6));
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t16*n);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t16*_t7 + _t16);
  out[5] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, 0.2e1*_t11*_t15 + _t12*_t15*n);
  out[6] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t18*_t20 - _t19);
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t17*_t20 - _t18*_t7 - _t18 + 0.2e1*_t19);
  out[8] = d3f_dz2_dn;
  const double d3f_dz3 = my_piecewise3(_t1, 0, -0.3e1*_t20*_t21 + _t21*(n * n * n) + 0.2e1*_t21*n);
  out[9] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_reg(const xc_func_type *p, double z, double xt, double ts0, double ts1, double eta, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = _t2*eta;
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (M_PI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = (0.3e1 / 0.20e2)*_t6;
  const double _t8 = _t3 + _t7*(_hc0[0] + _hc1[0] + 0.2e1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = M_CBRT2;
  const double _t11 = _hc0[0] + 0.1e1;
  const double _t12 = _t11*ts0;
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = _t13*ts1;
  const double _t15 = (0.1e1 / 0.4e1)*_t10*(_t12 + _t14) - _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t8 * _t8));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t19 = _t15*_t18;
  const double _t20 = (xt * xt * xt * xt);
  const double _t21 = (0.1e1 / 0.32e2)*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t23 = _t15*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = (0.1e1 / 0.4e1)*_t9;
  const double _t25 = _t10*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t10*_t13;
  const double _t27 = (0.1e1 / 0.32e2)*_t16;
  const double _t28 = _t1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = (0.1e1 / 0.128e3)*_t18;
  const double _t30 = _t20*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t10*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = (0.1e1 / 0.4e1)*_t17;
  const double _t33 = _t32*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (xt * xt * xt);
  const double _t35 = (0.1e1 / 0.16e2)*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = pow(xt, 0.5e1);
  const double _t37 = _t23*eta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _t16*xt;
  const double _t39 = (0.1e1 / 0.16e2)*_t38*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (0.1e1 / 0.16e2)*_t38;
  const double _t41 = _t18*eta;
  const double _t42 = _t26*_t41;
  const double _t43 = (0.1e1 / 0.64e2)*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (eta * eta);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t20*_t23;
  const double _t46 = _t16*_t35;
  const double _t47 = _t1*_t26;
  const double _t48 = _t18*_t44;
  const double _t49 = (0.1e1 / 0.32e2)*_t48;
  const double _t50 = (0.3e1 / 0.32e2)*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc0[4]*ts0;
  const double _t52 = _hc1[4]*ts1;
  const double _t53 = _t51 - _t52;
  const double _t54 = _hc0[4] - _hc1[4];
  const double _t55 = _t17*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _t10*_t53;
  const double _t57 = _t1*_t19;
  const double _t58 = _t54*_t6;
  const double _t59 = (0.3e1 / 0.80e2)*_t58;
  const double _t60 = _t16*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t10*_t28;
  const double _t62 = (0.3e1 / 0.320e3)*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = (0.3e1 / 0.40e2)*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t34*_t58;
  const double _t65 = _t10*_t39;
  const double _t66 = _t1*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _hc0[7]*ts0 + _hc1[7]*ts1;
  const double _t68 = _t16*_t63;
  const double _t69 = _hc0[7] + _hc1[7];
  const double _t70 = (0.1e1 / 0.4e1)*_t12 + (0.1e1 / 0.4e1)*_t14;
  const double _t71 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t72 = M_CBRT3*_t71;
  const double _t73 = (_t54 * _t54);
  const double _t74 = _t18*_t73;
  const double _t75 = _t72*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t6*_t69;
  const double _t77 = (0.3e1 / 0.80e2)*_t76;
  const double _t78 = _t10*_t70;
  const double _t79 = _t22*_t72*_t73;
  const double _t80 = _t10*_t68;
  const double _t81 = _t16*_t77;
  const double _t82 = POW_1_3(0.6e1);
  const double _t83 = _t71*_t74*_t82;
  const double _t84 = (0.9e1 / 0.80e2)*_t16;
  const double _t85 = (0.27e2 / 0.200e3)*_t19*_t54*_t72;
#endif

  const double f = _t15*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t17*_t2;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = _t19*_t21;
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_deta3 = -0.3e1 / 0.256e3*_t23*pow(xt, 0.6e1);
  out[3] = d3f_deta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t13*_t25;
  out[4] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = -_t26*_t28;
  out[5] = d2f_dts1_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts1_deta2 = _t26*_t30;
  out[6] = d3f_dts1_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[7] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts12_deta = 0;
  out[8] = d3f_dts12_deta;
  const double d3f_dts13 = 0;
  out[9] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t11*_t25;
  out[10] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = -_t28*_t31;
  out[11] = d2f_dts0_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_deta2 = _t30*_t31;
  out[12] = d3f_dts0_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[13] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts1_deta = 0;
  out[14] = d3f_dts0_dts1_deta;
  const double d3f_dts0_dts12 = 0;
  out[15] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[16] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_deta = 0;
  out[17] = d3f_dts02_deta;
  const double d3f_dts02_dts1 = 0;
  out[18] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[19] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t24*xt - _t33*eta;
  out[20] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = _t19*_t34*_t35 + _t27*_t34 - _t33;
  out[21] = d2f_dxt_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_deta2 = (0.1e1 / 0.8e1)*_t15*_t18*_t34 - _t29*_t36 - 0.3e1 / 0.128e3*_t36*_t37;
  out[22] = d3f_dxt_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = -_t26*_t39;
  out[23] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts1_deta = -_t26*_t40 + _t42*_t43;
  out[24] = d3f_dxt_dts1_deta;
  const double d3f_dxt_dts12 = 0;
  out[25] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = -_t31*_t39;
  out[26] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_deta = -_t31*_t40 + _t31*_t41*_t43;
  out[27] = d3f_dxt_dts0_deta;
  const double d3f_dxt_dts0_dts1 = 0;
  out[28] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[29] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t16*_t3 + _t19*_t2*_t44 - _t24 - _t32*eta;
  out[30] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_deta = (0.5e1 / 0.16e2)*_t1*_t15*_t18*eta + (0.5e1 / 0.32e2)*_t1*_t16 - _t21*_t41 - _t32 - 0.3e1 / 0.64e2*_t44*_t45;
  out[31] = d3f_dxt2_deta;
  const double d3f_dxt2_dts1 = -_t26*_t46 + _t47*_t49;
  out[32] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t1*_t31*_t49 - _t31*_t46;
  out[33] = d3f_dxt2_dts0;
  const double d3f_dxt3 = (0.3e1 / 0.8e1)*_t15*_t18*_t44*xt + (0.3e1 / 0.8e1)*_t16*eta*xt - _t23*_t50*(eta * eta * eta) - _t48*_t50;
  out[34] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_t10*_t53*_t9 - _t54*_t55;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_deta = -_t28*_t56 + _t57*_t59;
  out[36] = d2f_dz_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_deta2 = (0.1e1 / 0.128e3)*_t10*_t18*_t20*_t53 - 0.9e1 / 0.640e3*_t45*_t58;
  out[37] = d3f_dz_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_hc1[4]*_t25 - _t26*_t60;
  out[38] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts1_deta = _hc1[4]*_t61 + _t47*_t58*_t62;
  out[39] = d3f_dz_dts1_deta;
  const double d3f_dz_dts12 = 0;
  out[40] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[4]*_t25 - _t31*_t60;
  out[41] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_deta = -_hc0[4]*_t61 + (0.3e1 / 0.320e3)*_t1*_t10*_t11*_t18*_t4*_t5*_t54;
  out[42] = d3f_dz_dts0_deta;
  const double d3f_dz_dts0_dts1 = 0;
  out[43] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[44] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t19*_t63*eta*xt + _t38*_t59 - _t39*_t56;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_deta = (0.1e1 / 0.64e2)*_t10*_t18*_t34*_t53*eta + (0.3e1 / 0.40e2)*_t15*_t18*_t4*_t5*_t54*xt - 0.9e1 / 0.320e3*_t37*_t64 - _t40*_t56 - _t62*_t64;
  out[46] = d3f_dz_dxt_deta;
  const double d3f_dz_dxt_dts1 = _hc1[4]*_t65 + (0.3e1 / 0.160e3)*_t42*_t58*xt;
  out[47] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = -_hc0[4]*_t65 + (0.3e1 / 0.160e3)*_t10*_t11*_t18*_t4*_t5*_t54*eta*xt;
  out[48] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = (0.1e1 / 0.32e2)*_t1*_t10*_t18*_t44*_t53 - _t1*_t41*_t59 + (0.3e1 / 0.40e2)*_t15*_t18*_t4*_t5*_t54*eta + (0.3e1 / 0.80e2)*_t16*_t4*_t5*_t54 - 0.9e1 / 0.160e3*_t23*_t44*_t66 - _t46*_t56;
  out[49] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t25*_t67 - _t55*_t69 - _t56*_t68 + _t75*(-0.27e2 / 0.1600e4*_t1 + (0.27e2 / 0.200e3)*_t10*_t70);
  out[50] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_deta = _t1*_t79*((0.81e2 / 0.12800e5)*_t1 - 0.81e2 / 0.1600e4*_t78) + (0.3e1 / 0.160e3)*_t18*_t56*_t66 + _t57*_t77 - _t61*_t67;
  out[51] = d3f_dz2_deta;
  const double d3f_dz2_dts1 = _hc1[4]*_t80 + _hc1[7]*_t25 - _t26*_t81 + _t83*((0.27e2 / 0.800e3)*_hc1[0] + 0.27e2 / 0.800e3);
  out[52] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = -_hc0[4]*_t80 + (0.1e1 / 0.4e1)*_hc0[7]*_t10*_t9 + _t18*_t71*_t73*_t82*((0.27e2 / 0.800e3)*_hc0[0] + 0.27e2 / 0.800e3) - _t31*_t81;
  out[53] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = (0.3e1 / 0.80e2)*_t10*_t18*_t4*_t5*_t53*_t54*eta*xt + (0.3e1 / 0.40e2)*_t15*_t18*_t4*_t5*_t69*eta*xt + (0.3e1 / 0.80e2)*_t16*_t4*_t5*_t69*xt - _t65*_t67 - 0.27e2 / 0.800e3*_t75*xt - 0.81e2 / 0.800e3*_t79*eta*xt*(_t10*_t70 - _t2);
  out[54] = d3f_dz2_dxt;
  const double d3f_dz3 = -_t10*_t58*_t67*_t84 + (M_PI * M_PI * M_PI * M_PI)*_t22*(_t54 * _t54 * _t54)*((0.729e3 / 0.32000e5)*_t1 - 0.729e3 / 0.4000e4*_t78) + _t25*(_hc0[9]*ts0 - _hc1[9]*ts1) - _t55*(_hc0[9] - _hc1[9]) - _t56*_t76*_t84 + _t69*_t85 + _t83*((0.81e2 / 0.800e3)*_t51 - 0.81e2 / 0.800e3*_t52) + _t85*(0.2e1*_hc0[7] + 0.2e1*_hc1[7]);
  out[55] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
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
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t20 = -_t19;
  const double _t21 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
  const double _t45 = 0.0021973736767207854*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698627151*_t46 - 0.219483242115*_t47 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.044594587781999998*_t46 - 0.1748976233*_t47 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279835421999999*_t46 - 0.23615562998999998*_t47 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.01328816518*_t8;
  const double _t62 = 0.58482236226346462*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063885170359999997*_t23 - _t45 - _t61;
  const double _t63 = _t18*_t62;
  const double _t64 = _t53*_t55;
  const double _t65 = _t14*_t64;
  const double _t66 = _t52*_t65;
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = (0.1e1 / (_t46));
  const double _t70 = pow(rs, -0.3e1 / 0.2e1);
  const double _t71 = -0.076399177109999994*_t69 + 0.11807781499499999*_t70 - 0.061303398631999996;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947473534415708*_t52;
  const double _t81 = -0.022297293890999999*_t69 + 0.08744881165*_t70 - 0.033551568396000001;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559670843999998*_t46 - 0.47231125997999995*_t47 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t84 = _t2*_t83;
  const double _t85 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t86 = _t56*_t58;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t90 = (0.1e1 / (_t54 * _t54));
  const double _t91 = (_t52 * _t52);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t14*_t93;
  const double _t95 = _t55/(_t10 * _t10 * _t10);
  const double _t96 = -0.089189175563999995*_t46 - 0.3497952466*_t47 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078493135754999999*_t69 + 0.1097416210575*_t70 - 0.038873945837999996;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31397254301999999*_t46 - 0.43896648423000001*_t47 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020058189399195128*_t46 + 0.0028043448627363804*_t47 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608195402150197*_t46 - 0.0062761500389881628*_t47 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t64*(0.0001959819466327623*_t46 + 0.0007686308671208958*_t47 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199588554999997*_t118 - 0.17711672249249999*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864495540000003*_t78;
  const double _t124 = 0.026576330360000001*rs + 0.1243628;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.0065921210301623562*_t81;
  const double _t131 = 0.039864495540000003*_t83*_t87;
  const double _t132 = -0.15279835421999999*_t69 + 0.23615562998999998*_t70 - 0.12260679726399999;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148646945499999*_t118 - 0.13117321747499999*_t119;
  const double _t136 = _t135*_t65;
  const double _t137 = _t56*_t75;
  const double _t138 = _t132*_t137;
  const double _t139 = _t109*_t138;
  const double _t140 = _t109*_t71;
  const double _t141 = _t137*_t140;
  const double _t142 = _t58*_t85;
  const double _t143 = _t142*_t71;
  const double _t144 = 0.2e1*_t84;
  const double _t145 = _t143*_t144;
  const double _t146 = _t16*_t93;
  const double _t147 = -0.61119341687999995*_t46 - 0.94462251995999991*_t47 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t148 = pow(_t6, -0.5e1);
  const double _t149 = _t148*_t77;
  const double _t150 = _t149*_t2;
  const double _t151 = _t147*_t150;
  const double _t152 = _t149*_t84;
  const double _t153 = (_t52 * _t52 * _t52);
  const double _t154 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t155 = pow(_t10, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = 1.1696447245269292*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.0065921210301623562*_t98;
  const double _t161 = -0.044594587781999998*_t69 + 0.1748976233*_t70 - 0.067103136792000001;
  const double _t162 = _t89*_t90;
  const double _t163 = _t14*_t52;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t162*_t81;
  const double _t167 = _t163*_t166;
  const double _t168 = _t161*_t95;
  const double _t169 = _t163*_t168;
  const double _t170 = _t95*_t96;
  const double _t171 = _t170*_t81;
  const double _t172 = _t158*_t171;
  const double _t173 = -0.45839506265999996*_t46 - 0.70846688996999996*_t47 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837835112799999*_t46 - 0.6995904932*_t47 - 0.134206273584*rs - 0.48946341912000002;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378376334600001*_t46 - 0.52469286989999997*_t47 - 0.100654705188*rs - 0.36709756434000002;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039246567877499999*_t118 - 0.16461243158625*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698627151*_t69 + 0.219483242115*_t70 - 0.077747891675999992;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62794508603999999*_t46 - 0.87793296846000002*_t47 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47095881452999999*_t46 - 0.65844972634499999*_t47 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015043642049396347*_t69 - 0.0021032586470522852*_t70 + 0.00074504059572781287) + _t102*_t187 + 0.019165551108000001*_t108 - 0.019165551108000001*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947473534415708*rs - 0.039503346997227602) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.012777034071999999*rs - 0.062181399999999998) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.003045614655161265*_t69 + 0.0047071125292411226*_t70 - 0.0024438290613522061) + _t64*(0.00014698645997457172*_t69 - 0.00057647315034067185*_t70 + 0.00022117599961820228) + 0.0065921210301623562*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299382832499995*_t210 + 0.44279180623124997*_t211);
  const double _t213 = 0.10630532144*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053152660720000001*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053152660720000001*_t133;
  const double _t222 = 0.10630532144*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.076399177109999994*_t118 - 0.35423344498499998*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032486556321720157*_t46 + 0.050209200311905303*_t47 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t229 = 0.016243278160860079*_t46 + 0.025104600155952651*_t47 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016722970418250001*_t210 + 0.32793304368749998*_t211);
  const double _t235 = -0.22919753132999998*_t69 + 0.35423344498499998*_t70 - 0.18391019589599999;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559670843999998*_t69 + 0.47231125997999995*_t70 - 0.24521359452799998);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679012531999993*_t46 - 1.4169337799399999*_t47 - 0.36782039179199999*rs - 1.33849194384);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087894947068831416*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017578989413766283*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670867903939*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.022297293890999999*_t118 - 0.26234643494999998*_t119;
  const double _t268 = _t164*_t267;
  const double _t269 = _t135*_t170*_t260;
  const double _t270 = _t163*_t267*_t95;
  const double _t271 = _t138*_t148;
  const double _t272 = _t147*_t236*_t271;
  const double _t273 = _t271*_t84;
  const double _t274 = _t147*_t2;
  const double _t275 = _t148*_t219;
  const double _t276 = _t274*_t275;
  const double _t277 = _t144*_t275;
  const double _t278 = _t173*_t243*_t264;
  const double _t279 = 0.3e1*_t140*_t174*_t58;
  const double _t280 = 0.0087894947068831416*_t17*_t179;
  const double _t281 = -0.066891881673000003*_t69 + 0.26234643494999998*_t70 - 0.100654705188;
  const double _t282 = _t156*_t91;
  const double _t283 = _t158*_t282;
  const double _t284 = _t281*_t283;
  const double _t285 = _t161*_t283;
  const double _t286 = _t158*_t81;
  const double _t287 = _t282*_t286;
  const double _t288 = _t180*(-0.089189175563999995*_t69 + 0.3497952466*_t70 - 0.134206273584);
  const double _t289 = _t158*_t161;
  const double _t290 = _t179*_t289;
  const double _t291 = -0.76399177109999994*_t46 - 1.1807781499499999*_t47 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t292 = _t127*_t274*_t291*_t77;
  const double _t293 = _t127*_t77*_t84;
  const double _t294 = _t291*_t293;
  const double _t295 = _t173*_t293;
  const double _t296 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t297 = _t296*(-0.26756752669200001*_t46 - 1.0493857397999999*_t47 - 0.201309410376*rs - 0.73419512868000003);
  const double _t298 = _t177*_t296;
  const double _t299 = _t296*_t96;
  const double _t300 = 0.0087894947068831416*_t185;
  const double _t301 = _t289*_t52;
  const double _t302 = _t178*_t90;
  const double _t303 = _t177*_t302;
  const double _t304 = _t301*_t303;
  const double _t305 = _t302*_t97;
  const double _t306 = _t258*_t305;
  const double _t307 = _t163*_t303*_t81;
  const double _t308 = _t286*_t305;
  const double _t309 = _t14*_t55*_t97;
  const double _t310 = _t281*_t309*_t89;
  const double _t311 = _t184*_t301;
  const double _t312 = _t184*_t261*_t96;
  const double _t313 = _t147*_t148*_t173*_t84*_t86;
  const double _t314 = -0.22297293890999997*_t46 - 0.87448811650000002*_t47 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t315 = _t14*_t155*_t177*_t314*_t92;
  const double _t316 = _t14*_t155*_t92*_t96;
  const double _t317 = _t314*_t316;
  const double _t318 = _t183*_t316;
  const double _t319 = _t177*_t178*_t183*_t309;
  const double _t320 = 0.025554068143999999*_t196;
  const double _t321 = _t20*(0.078493135754999999*_t118 - 0.32922486317249999*_t119);
  const double _t322 = 0.2e1*_t20;
  const double _t323 = -0.235479407265*_t69 + 0.32922486317249999*_t70 - 0.11662183751399999;
  const double _t324 = _t106*_t191;
  const double _t325 = 0.2e1*_t194;
  const double _t326 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t327 = _t322*_t326;
  const double _t328 = _t205*_t207;
  const double _t329 = _t105*_t202*_t48;
  const double _t330 = _t201*_t329;
  const double _t331 = _t206*_t51;
  const double _t332 = _t107*_t190;
  const double _t333 = _t332*(-0.78493135754999999*_t46 - 1.0974162105750001*_t47 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.026576330360000001*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864495540000003*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053152660720000001*_t121 + 3.5089341735807877*_t13*_t17*_t251 + 0.0087894947068831416*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t17*_t18*(_t100*(-0.0010029094699597564*_t118 + 0.0042065172941045705*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t331 - _t101*_t194*_t195 - _t101*_t200*_t329 + _t101*_t320 + _t102*(-0.058869851816249999*_t210 + 0.41153107896562502*_t211) + _t103*_t245 + _t109*_t214 - 0.051108136287999997*_t110*_t199 - 0.025554068143999999*_t110*_t328 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t329 + _t111*_t207*_t323 - _t111*_t333 - 0.025554068143999999*_t113*_t193 + _t113*_t321 + _t149*_t228 + _t149*_t229 - 0.017578989413766283*_t157 + _t179*(-0.0015678555730620984*_t46 - 0.0061490469369671664*_t47 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t179*(-0.00078392778653104919*_t46 - 0.0030745234684835832*_t47 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t187*_t196*_t322 - 0.051108136287999997*_t192 + _t193*_t320 + 0.3e1*_t194*_t199 - _t196*_t321 + 0.2e1*_t197*_t324 - _t197*_t330 - _t20*_t201*_t333 + _t200*_t326 + _t201*_t202*_t331*_t48 + _t201*_t327 - _t203*_t325 + _t203*(-0.016046551519356102*_t46 - 0.022434758901891044*_t47 - 0.0039735498438816684*rs - 0.019696138544256298) + _t203*(-0.0080232757596780512*_t46 - 0.011217379450945522*_t47 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t204*(-0.31397254301999999*_t69 + 0.43896648423000001*_t70 - 0.15549578335199998) - _t206*_t332 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184242060324712*rs + 0.11851004099168281) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t284 + _t285 + _t287 - _t288 - _t290 + _t292 + _t294 + _t295 + _t297 + _t298 + _t299 - _t300 - _t304 - _t306 - _t307 - _t308 + _t310 + _t311 + _t312 - _t313 - _t315 - _t317 - _t318 + _t319 + _t322*_t323*_t324 + _t324*_t325 + _t325*_t328 - _t325*_t330 + _t327*(-0.94191762905999998*_t46 - 1.31689945269*_t47 - 0.23324367502799997*rs - 1.1561449883400001) + _t59*(0.0020304097701075098*_t118 - 0.0094142250584822451*_t119) + _t64*(-9.7990973316381148e-5*_t118 + 0.0011529463006813436*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t284 - _t17*_t285 - _t17*_t287 + _t17*_t288 + _t17*_t290 - _t17*_t297 - _t17*_t298 - _t17*_t299 + _t17*_t300 + _t17*_t304 + _t17*_t306 + _t17*_t307 + _t17*_t308 - _t17*_t310 - _t17*_t311 - _t17*_t312 + _t17*_t315 + _t17*_t317 + _t17*_t318 - _t17*_t319 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t292 - _t294 - _t295 + _t313;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = -0.033724577712000006*_t1/(_t2 * _t2 * _t2 * _t2) + 0.0012656115253735561*_t5;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[4] + (0.1e1 / 0.2e1)*_hc1[4];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[7] - 0.1e1 / 0.2e1*_hc1[7];
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t14 = -_hc0[4] + _hc1[4];
  const double _t15 = _t1*_t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t11*xt;
  const double _t19 = _t1*_t16*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t21 = _t20*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t20*_t8;
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t26 = _t25*_t3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t13*_t19*(-_hc0[7] - _hc1[7]) + _t14*_t19*(-0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4])/(_t2 * _t2 * _t2 * _t2) + (0.1e1 / 0.4e1)*_t15*_t18*_t4 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t21*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t21;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t23*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t23;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t15*_t20*_t24 - _t18*_t22;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t26*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t26;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t24*_t25*_t8;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t3*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  double _hc3[10];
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
  const double _t13 = -0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4];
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
  const double _t23 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t24 = (_t10 * _t10);
  const double _t25 = _hc2[2]*_t7;
  const double _t26 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t27 = _t16*_t26;
  const double _t28 = _hc2[1]*_t15;
  const double _t29 = 0.2e1*_t13;
  const double _t30 = pow(_t1, -0.5e1);
  const double _t31 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t32 = _t13*_t30*_t31;
  const double _t33 = _hc2[0]*_t6;
  const double _t34 = -_t25 - _t27 - _t28*_t29 - _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (_t18 * _t18 * _t18);
  const double _t36 = 0.6e1*(_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t37 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t38 = 0.4e1*_t13;
  const double _t39 = _t30*_t33;
  const double _t40 = _t31*_t39;
  const double _t41 = -0.2e1*_t25 - 0.2e1*_t27 - _t28*_t38 - _t29*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc3[0]*_t11;
  const double _t44 = _hc2[5]*_t43;
  const double _t45 = (M_PI * M_PI * M_PI * M_PI);
  const double _t46 = (0.1e1 / (_t4 * _t4));
  const double _t47 = _t2*_t45*_t46;
  const double _t48 = _t44*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t43*_t47;
  const double _t50 = _t14*_t45*_t46;
  const double _t51 = _t44*_t50;
  const double _t52 = _hc3[4]*_t6;
  const double _t53 = _t11*_t18;
  const double _t54 = _hc2[5]*_t47;
  const double _t55 = _hc3[0]*_t53;
  const double _t56 = _t23*_t24;
  const double _t57 = 0.2e1*_t56;
  const double _t58 = _hc3[0]*_t57;
  const double _t59 = _t54*_t58;
  const double _t60 = _t18*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t43*_t50;
  const double _t62 = _t11*_t52;
  const double _t63 = _t21*_t57;
  const double _t64 = _hc2[6]*_t47;
  const double _t65 = _hc3[0]*_t18;
  const double _t66 = 0.4e1*_t56;
  const double _t67 = _hc3[0]*_t54;
  const double _t68 = _hc2[5]*_t50;
  const double _t69 = _t29*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _hc3[4]*_t11;
  const double _t71 = 0.2e1*_t70;
  const double _t72 = ((_hc2[5]) * (_hc2[5]));
  const double _t73 = pow(M_PI, 0.6e1);
  const double _t74 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t75 = _t42*_t73*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = _t58*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc2[6]*_t75;
  const double _t79 = _hc2[5]*_hc3[0];
  const double _t80 = _t72*_t73*_t74*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t81 = _hc2[9]*_t47;
  const double _t82 = _hc3[4]*_t54;
  const double _t83 = 0.3e1*_t70;
  const double _t84 = pow(M_PI, 0.8e1)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.9e1)*(_t4 * _t4 * _t4 * _t4));
  const double _t85 = _hc2[9]*_t75;
  const double _t86 = 0.6e1*_t56;
  const double _t87 = _hc3[0]*_t84;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t5 - _t21*_t22 - _t22*_t34;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t34*_t5 + 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t41*_t5 + 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t35*_t5 - _t19*_t35*_t36 - _t20*_t34 - _t20*_t41 - _t22*_t35 - _t22*(-0.3e1*_hc2[1]*_t32*_t6 - 0.3e1*_hc2[2]*_t13*_t15 - _hc2[3]*_t7 - _t13*_t31*_t33*_t42*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t13*_t39*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t16*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t26*_t28 - 0.2e1*_t26*_t40);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[4]*_t9 + _t48;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[6]*_t49 + _t13*_t51 - _t52*_t53 + _t54*_t55 - _t60;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc2[6]*_t29*_t61 + _hc2[7]*_t49 + _t21*_t36*_t67 + _t21*_t48 - _t21*_t62 + _t26*_t51 + _t32*_t44*_t45*_t46 + _t34*_t48 - _t34*_t59 - _t34*_t62 - _t37*_t60 - _t38*_t56*_t65*_t68 + _t52*_t63 + 0.2e1*_t55*_t64 + _t55*_t69 - _t63*_t67 - _t64*_t65*_t66;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[9]*_t49 + _hc3[7]*_t9 - _t43*_t76 + _t54*_t71 + _t77;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc2[10]*_t49 + _hc2[9]*_t13*_t61 - _hc3[7]*_t53*_t6 - _t18*_t58*_t81 - _t18*_t66*_t82 + _t18*_t77 - _t36*_t65*_t76 + _t37*_t77 - _t43*_t80 - 0.2e1*_t44*_t78 + 0.2e1*_t53*_t82 - _t55*_t76 + _t55*_t81 + _t58*_t80 + _t64*_t71 + _t66*_t78*_t79 + _t69*_t70;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[12]*_t49 + _hc3[4]*_t76*_t86 + 0.3e1*_hc3[7]*_t11*_t54 + _hc3[9]*_t9 + _t36*_t87 + _t43*_t84 - 0.3e1*_t44*_t85 - _t76*_t83 + _t79*_t85*_t86 + _t81*_t83 - _t86*_t87;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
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
  const double _t12 = (0.1e1 / (_t7 * _t7));
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.16e2)*(_t6 * _t6);
  const double _t15 = _hc0[1]*t;
  const double _t16 = _hc0[2]*_t2 + 0.16e2*_t15 + _t5;
  const double _t17 = -_t6;
  const double _t18 = _t13*_t17;
  const double _t19 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t21 = _t20*_t9;
  const double _t22 = 0.16e2*_hc0[0];
  const double _t23 = 0.8e1*_t1;
  const double _t24 = -_hc0[1]*_t23 - _t22*t;
  const double _t25 = _t14*_t21;
  const double _t26 = -_t13*_t16;
  const double _t27 = _t13*_t6;
  const double _t28 = (0.1e1 / 0.16e2)*_t27;
  const double _t29 = _t21*_t24;
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.2e1*_t10;
  const double _t33 = _hc0[4]*_t32;
  const double _t34 = _hc0[4]*_t1;
  const double _t35 = _t13*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.4e1*t;
  const double _t37 = _t10*_t36;
  const double _t38 = _t18*_t36;
  const double _t39 = _t27*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_t40;
  const double _t42 = (0.1e1 / 0.2e1)*_t1*_t27;
  const double _t43 = (0.1e1 / 0.4e1)*_t16;
  const double _t44 = _t19*_t34;
  const double _t45 = _t17*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc0[4]) * (_hc0[4]));
  const double _t47 = _t13*_t46;
  const double _t48 = (t * t * t * t);
  const double _t49 = 0.5e1*_t48;
  const double _t50 = _hc0[4]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t48*_t50;
  const double _t52 = 0.10e2*_t51;
  const double _t53 = 0.20e2*(t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t13*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t1*_t54;
  const double _t56 = _t29*_t49;
  const double _t57 = 0.45e2*_t21*pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _hc0[10]*_t32;
  const double _t59 = _hc0[10]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t19*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc0[10]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc0[10]*_t13;
  const double _t63 = _t49*_t62;
  const double _t64 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = ((_hc0[10]) * (_hc0[10]));
  const double _t66 = _t13*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t48*_t62;
  const double _t68 = 0.10e2*_t67;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t16 - _t13*_t14 + _t18*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*(0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2) + (0.1e1 / 0.2e1)*_t16*_t18 - _t16*_t28 - _t17*_t25 + _t19*_t26 + _t19*_t30 + (0.1e1 / 0.64e2)*_t21*(_t6 * _t6 * _t6) - _t24*_t25 - _t28*(_hc0[2]*_t23 + 0.32e2*_t15 + _t22);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t31;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t31 + _t18*_t34 - _t19*_t35 + _t33*t;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t38 - _hc0[4]*_t39 + _hc0[5]*_t37 + _hc0[5]*_t41 - _hc0[5]*_t42 + _hc0[6]*_t31 + _t25*_t34 + _t26*_t34 - _t29*_t44 + _t30*_t34 + _t33 - _t35*_t43 - _t44*_t45;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t1*_t8*_t9 - _t47*_t49;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[5]*_t52 + _hc0[7]*_t1*_t12*_t17*_t9 - _hc0[7]*_t55 + 0.2e1*_hc0[7]*_t8*_t9*t + _hc0[8]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t46*_t48*_t6*_t9 - _t46*_t56 - _t47*_t53;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t57 - 0.15e2*_hc0[7]*_t51 + _hc0[9]*_t31;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t31;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t40 + _hc0[11]*_t31 - _t54*_t59 + _t58*t;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t38 - _hc0[10]*_t39 + _hc0[11]*_t37 + _hc0[11]*_t41 - _hc0[11]*_t42 + _hc0[12]*_t31 - _t13*_t43*_t59 + _t25*_t59 + _t26*_t59 - _t29*_t60 + _t30*_t59 - _t45*_t60 + _t58;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t1*_t8*_t9 - _t49*_t61;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[10]*_hc0[4]*_t20*_t48*_t6*_t9 - _hc0[10]*_hc0[4]*_t56 - _hc0[11]*_t64 + _hc0[13]*_t1*_t12*_t17*_t9 - _hc0[13]*_t55 + 0.2e1*_hc0[13]*_t8*_t9*t + _hc0[14]*_t1*_t8*_t9 - _hc0[5]*_t63 - _t53*_t61;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[10]*_t46*_t57 - _hc0[13]*_t52 + _hc0[15]*_t31 - _hc0[7]*_t63;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t1*_t8*_t9 - _t49*_t66;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[11]*_t68 + _hc0[16]*_t1*_t12*_t17*_t9 - _hc0[16]*_t55 + 0.2e1*_hc0[16]*_t8*_t9*t + _hc0[17]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t48*_t6*_t65*_t9 - _t53*_t66 - _t56*_t65;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[13]*_t68 - _hc0[16]*_t64 + _hc0[18]*_t31 + _hc0[4]*_t57*_t65;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t57 - 0.15e2*_hc0[16]*_t67 + _hc0[19]*_t31;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  double _hc2[20];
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
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = _hc1[0]*_t4;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.6e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc2[4]*_t8;
  const double _t23 = _hc0[4]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc0[5];
  const double _t25 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.2e1*_t22;
  const double _t27 = ((_hc0[4]) * (_hc0[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t23;
  const double _t29 = _t16*_t20*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc1[4]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc1[4]*_t7;
  const double _t32 = _hc0[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc2[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc2[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc0[1]*_t31;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = 0.2e1*_hc0[11];
  const double _t38 = _hc0[4]*_t31;
  const double _t39 = 0.2e1*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc1[7]*_t5;
  const double _t41 = 0.2e1*_t32;
  const double _t42 = 0.2e1*_hc0[10];
  const double _t43 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc1[7]*_t7;
  const double _t45 = _hc2[0]*_t44;
  const double _t46 = _hc0[10]*_t31;
  const double _t47 = 0.2e1*_hc0[13];
  const double _t48 = 0.3e1*_hc2[16];
  const double _t49 = 0.3e1*_hc0[16];
  const double _t50 = 0.6e1*_t13;
  const double _t51 = _t43*_t50;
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
  const double d3f_dt3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[2]*_t19 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - 0.3e1*_hc2[2]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[4]*_t12 + _hc2[4]*_t6;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[1]*_t22 - _hc0[5]*_t12 + _hc1[0]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t23;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[2]*_t22 - _hc0[4]*_t25 - _hc0[6]*_t12 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[2]*_t23 - _hc2[5]*_t11 - _t19*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[4]*_t26 - _hc0[7]*_t12 + _hc2[7]*_t6 + _t14*_t17*_t27;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[4]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[7]*_t19 - _hc0[8]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[5]*_t28 - _hc2[7]*_t10 - _t22*_t24 - _t27*_t29;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + 0.6e1*_hc0[4]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[7]*_t22 - _hc0[9]*_t12 + 0.6e1*_hc1[0]*_hc2[4]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[9]*_t1*_t2*_t3 - 0.3e1*_hc2[7]*_t23;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[10]*_t12 + _hc2[0]*_t30 + _hc2[10]*_t6;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t19 - _hc0[11]*_t12 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + _hc1[4]*_hc2[1]*_t1*_t2*_t3 - _hc2[10]*_t10 - _t31*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t25 - _hc0[12]*_t12 - _hc0[2]*_t33 - _hc0[2]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t15*_t2*_t3 + _hc1[4]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t36 - _hc2[11]*_t11 - _hc2[2]*_t32 - _t19*_t37;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t22 - _hc0[13]*_t12 - _hc0[4]*_t34 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + _hc1[4]*_hc2[4]*_t1*_t2*_t3 - _hc2[10]*_t23;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 - _hc0[10]*_hc0[4]*_t29 + 0.2e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[11]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[11]*_t22 - _hc0[13]*_t19 - _hc0[14]*_t12 - _hc0[5]*_t33 - _hc0[5]*_t34 + _hc1[0]*_hc2[14]*_t1*_t2*_t3 + _hc1[4]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t38 - _hc2[11]*_t23 - _hc2[13]*_t10 - _hc2[4]*_t35 - _hc2[5]*_t32;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t21*_t27 + 0.4e1*_hc0[13]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[13]*_t26 - _hc0[15]*_t12 - _hc0[7]*_t33 - _hc0[7]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[15]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t2*_t27*_t3 + _hc1[4]*_hc2[7]*_t1*_t2*_t3 - _hc2[13]*_t28 - _hc2[7]*_t32 - _t38*_t39;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[16]*_t12 + _hc2[0]*_t40 + 0.2e1*_hc2[10]*_t30 - _hc2[10]*_t41 + _hc2[16]*_t6 + _t14*_t17*_t43 - _t34*_t42;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[10]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t19 - _hc0[17]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t3*_t43 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[11]*_t1*_t2*_t3 + _hc1[7]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t31*_t42 - _hc2[10]*_t36 - _hc2[11]*_t41 - _hc2[16]*_t10 - _t29*_t43 - _t33*_t37 - _t34*_t37 - _t44*_t9;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = 0.4e1*_hc0[10]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t22 - _hc0[18]*_t12 - _hc0[4]*_t21*_t43 - _hc0[4]*_t45 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t2*_t3*_t43 + 0.2e1*_hc1[4]*_hc2[13]*_t1*_t2*_t3 + _hc1[7]*_hc2[4]*_t1*_t2*_t3 - 0.2e1*_hc2[10]*_t38 - _hc2[13]*_t41 - _hc2[16]*_t23 - _t33*_t47 - _t34*_t47 - _t39*_t46;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 + _hc0[10]*_hc0[16]*_t17*_t50 - 0.3e1*_hc0[10]*_t45 - _hc0[19]*_t12 + _hc1[4]*_hc2[0]*_t4*_t51 + _hc1[9]*_hc2[0]*_t5 + _hc2[10]*_t16*_t51 + 0.3e1*_hc2[10]*_t40 - 0.6e1*_hc2[10]*_t46 + _hc2[19]*_t6 + _t30*_t48 - _t32*_t48 - _t33*_t49 - _t34*_t49;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[20];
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
  const double _t14 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t16 = 0.2e1*_t15*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.3e1 / 0.2e1)*_hc0[4] - 0.3e1 / 0.2e1*_hc1[4];
  const double _t18 = (_t2 * _t2);
  const double _t19 = _t18*_t6;
  const double _t20 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc2[4]*_t13;
  const double _t22 = _t17*_t19;
  const double _t23 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc2[5];
  const double _t25 = _t11*_t16;
  const double _t26 = _t12*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = ((_hc2[4]) * (_hc2[4]));
  const double _t28 = (0.3e1 / 0.2e1)*_hc0[7] + (0.3e1 / 0.2e1)*_hc1[7];
  const double _t29 = _hc0[4] - _hc1[4];
  const double _t30 = _t1*_t17*_t29*_t6;
  const double _t31 = 0.2e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t16*_t27;
  const double _t33 = _hc2[1]*_t9;
  const double _t34 = _t19*_t28;
  const double _t35 = _hc2[1]*_t26;
  const double _t36 = 0.2e1*_hc2[4];
  const double _t37 = _t17*_t2*_t6;
  const double _t38 = _t29*_t37;
  const double _t39 = 0.3e1*_hc2[7];
  const double _t40 = _t34*_t9;
  const double _t41 = 0.3e1*_hc2[4];
  const double _t42 = _t38*_t9;
  const double _t43 = 0.2e1*_hc2[11];
  const double _t44 = _hc2[10]*_t13;
  const double _t45 = 0.2e1*_hc2[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc2[10]) * (_hc2[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t16*_t46;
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
  const double d3f_dt3 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t16 - 0.3e1*_hc2[2]*_t14 + _hc2[3]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[4]*_t10 + _t17*_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t21 + _hc2[1]*_t23 + _hc2[5]*_t10;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t21 + _hc2[2]*_t23 + _hc2[4]*_t25 + _hc2[6]*_t10 - _t11*_t26 - _t14*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[4]*_t31 + _hc2[7]*_t10 - _t13*_t27 + _t2*_t30 + _t20*_t28;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc2[1]*_t32 - _hc2[7]*_t14 + _hc2[8]*_t10 - _t21*_t24 + _t23*_t24 + _t33*_t34 + _t33*_t38 - _t35*_t36;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]))*_t16 + _hc2[9]*_t10 + 0.2e1*_t1*_t2*_t28*_t29*_t6 + _t1*_t37*(_hc0[7] + _hc1[7]) + _t20*((0.3e1 / 0.2e1)*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) - _t21*_t39 + _t23*_t39 - 0.3e1*_t26*_t27 + _t30*((0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4]) + _t40*_t41 + _t41*_t42;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[10]*_t10;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[10]*_t14 + _hc2[11]*_t3*_t4*_t5*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[10]*_t25 + _hc2[12]*_t10 - _hc2[2]*_t44 - _t14*_t43;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[10]*_t21 + _hc2[10]*_t23 + _hc2[13]*_t10;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[10]*_hc2[4]*_t15*_t3*_t4*_t5 - _hc2[10]*_t35 + _hc2[11]*_t17*_t18*_t4*_t5*_t9 - _hc2[11]*_t21 - _hc2[13]*_t14 + _hc2[14]*_t3*_t4*_t5*_t9 - _hc2[5]*_t44;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc2[10]*_t26*_t36 + _hc2[10]*_t32 + _hc2[10]*_t40 + _hc2[10]*_t42 + _hc2[13]*_t31 + _hc2[15]*_t10 - _hc2[7]*_t44 - _t21*_t45;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[16]*_t3*_t4*_t5*_t9 - _t13*_t46;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t47 - _hc2[16]*_t14 + _hc2[17]*_t10 - _t43*_t44;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc2[16]*_t21 + _hc2[16]*_t23 + _hc2[18]*_t10 + _hc2[4]*_t47 - _t26*_t46 - _t44*_t45;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc2[10]) * (_hc2[10]) * (_hc2[10]))*_t16 - 0.3e1*_hc2[16]*_t44 + _hc2[19]*_t10;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[20];
  tp(p, rs, z, xt, _hc0);
  double _hc1[20];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = _hc0[4]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = _hc0[5]*_hc1[2];
  const double _t4 = 0.2e1*_hc0[1];
  const double _t5 = _hc0[4]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc1[5] + _t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _hc0[1]*_hc1[6];
  const double _t8 = _hc0[7]*_hc1[2];
  const double _t9 = _hc0[1]*_t5 + _t3 + _t7;
  const double _t10 = _hc0[4]*_hc1[6] + _hc1[8];
  const double _t11 = 0.2e1*_t6;
  const double _t12 = _hc1[6] + _t5;
  const double _t13 = _hc0[4]*_t12 + _t10 + _t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[10]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[11]*_hc1[2];
  const double _t16 = _hc0[10]*_hc1[3];
  const double _t17 = _hc0[13]*_hc1[2];
  const double _t18 = _hc0[4]*_hc1[12];
  const double _t19 = _hc1[14] + _t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc1[11] + _t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[1]*_hc1[12];
  const double _t22 = _hc0[16]*_hc1[2];
  const double _t23 = _hc0[10]*_hc1[12] + _hc1[17];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_hc1[1] + _hc1[4];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc1[6]*_t1 + _t1*_t5 + _t3*_t4;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_hc1[5] + _hc0[4]*_t6 + _hc0[7]*_hc1[1] + _hc1[7];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t8 + _hc0[4]*_t7 + _hc0[4]*_t9 + _hc0[5]*_hc1[5] + _hc0[5]*_t6 + _hc0[8]*_hc1[1];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[4]*_hc1[8] + _hc0[4]*_t10 + _hc0[4]*_t13 + _hc0[7]*_hc1[5] + _hc0[7]*_t11 + _hc0[9]*_hc1[1] + _hc1[9];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_hc1[1] + _hc1[10];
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[11] + _hc0[1]*_t14 + _hc0[11]*_hc1[1];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc1[12]*_t1 + _t1*_t16 + _t15*_t4;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[10]*_t6 + _hc0[13]*_hc1[1] + _hc0[4]*_hc1[11] + _hc1[13];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[14] + _hc0[1]*_t17 + _hc0[1]*_t18 + _hc0[10]*_t9 + _hc0[11]*_t6 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[11];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[10]*_t13 + _hc0[13]*_t11 + _hc0[15]*_hc1[1] + _hc0[4]*_hc1[14] + _hc0[4]*_t19 + _hc0[7]*_hc1[11] + _hc1[15];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[10]*_hc1[11] + _hc0[10]*_t20 + _hc0[16]*_hc1[1] + _hc1[16];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[17] + _hc0[1]*_t22 + _hc0[10]*_t21 + _hc0[10]*(_hc0[1]*_t16 + _t15 + _t21) + _hc0[11]*_hc1[11] + _hc0[11]*_t20 + _hc0[17]*_hc1[1];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[10]*_t19 + _hc0[10]*(_hc0[10]*_t12 + _t17 + _t19) + _hc0[13]*_hc1[11] + _hc0[13]*_t20 + _hc0[16]*_t6 + _hc0[18]*_hc1[1] + _hc0[4]*_hc1[17] + _hc1[18];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[10]*_hc1[17] + _hc0[10]*_t23 + _hc0[10]*(_hc0[10]*(_hc1[12] + _t16) + _t22 + _t23) + _hc0[16]*_hc1[11] + 0.2e1*_hc0[16]*_t20 + _hc0[19]*_hc1[1] + _hc1[19];
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[56];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc1[1];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29];
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc1[2];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _hc1[3];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[5];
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44];
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc1[6];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc1[7];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc1[9];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc1[10];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc1[12];
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.0012702209800000001*_t7;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t14 = -0.13335000000000002*_t4 - 0.37662300000000004;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _t5*_t7;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = -_t10*_t12 + 0.00095266573499999999*_t11*_t3 - _t12*_t5*_t8 - _t16*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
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
  const double d3f_ds3 = -0.98343713644082225*_t7*s + 0.75543226738297223*_t6*(s * s * s)/(_t4 * _t4 * _t4);
  out[3] = d3f_ds3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2;
  const double _t4 = (0.1e1 / ((0.2e1*_t3 - 0.2e1)));
  const double _t5 = 2.363*_t3 - 2.363;
  const double _t6 = _t4*_t5;
  const double _t7 = -_t6*(_hc0[0] + _hc1[0] - 0.2e1) + 0.1e1;
  const double _t8 = (z * z);
  const double _t9 = (z * z * z * z);
  const double _t10 = pow(z, 0.6e1);
  const double _t11 = pow(z, 0.8e1);
  const double _t12 = _t10 + _t11 + _t8 + _t9 + pow(z, 0.10e2) + 0.1e1;
  const double _t13 = _t12*_t7;
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = 0.3e1*_t2;
  const double _t30 = _hc0[3] - _hc1[3];
  const double _t31 = _t16*_t30;
  const double _t32 = _t28*_t7;
  const double _t33 = 0.120e3*_t18 + 0.336e3*_t19 + 0.720e3*_t20 + 0.24e2*z;
  const double _t34 = _t26*_t28;
  const double _t35 = _t1*_t29;
  const double _t36 = _t23*_t6;
  const double _t37 = _t21*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = 0.12e2*_t2;
  const double _t39 = 0.4e1*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t33*_t7 - 0.3e1*_t1*_t32 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t31 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t24*_t29 - 0.6e1*_t25 - _t34*_t35 - _t35*_t37;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dz4 = 0.4e1*_t1*_t12*_t30*_t4*_t5 + 0.12e2*_t1*_t15*_t28*_t4*_t5 + _t1*_t2*_t7*(0.5040e4*_t10 + 0.360e3*_t8 + 0.1680e4*_t9 + 0.24e2) + 0.12e2*_t1*_t21*_t23*_t4*_t5 - 0.4e1*_t1*_t33*_t7 + 0.12e2*_t12*_t23*_t4*_t5 - _t14*_t16*(_hc0[4] + _hc1[4]) - 0.6e1*_t14*_t28*_t36 + 0.24e2*_t15*_t21*_t4*_t5 - 0.4e1*_t2*_t31 + 0.4e1*_t2*_t33*_t7 - _t21*_t30*_t39*_t6 - _t26*_t33*_t39 - 0.12e2*_t32 - _t34*_t38 - _t37*_t38;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[4];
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
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1 + 0.1e1;
  const double _t13 = 0.99999999999999989*_t12;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[1]*_t2*_t8;
  const double _t17 = _hc1[2]*_t13;
  const double _t18 = ((_hc1[1]) * (_hc1[1]));
  const double _t19 = 34.993911059475643*_t18;
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = (_t12 * _t12);
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t12*_t19;
  const double _t25 = 69.987822118951286*_hc0[1]*_t18;
  const double _t26 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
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
  const double d3f_ds3 = 0.057152799999999997*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1)*_t11 - 0.085729199999999992*_hc0[1]*_hc0[2]*_t10 + _hc0[3]*_t4*_t6;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*_t15;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t14*_t16 - _t14*_t5;
  out[5] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t12*_t8 - 1.9999999999999998*_hc0[0]*_hc1[1]*_t11*_t12*_t7*_t9 - _hc0[2]*_t14*_t4 + 1.9999999999999998*_hc1[1]*_t1*_t12*_t7*_t8;
  out[6] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t12*_t18*_t4 - _t15*_t17 - _t19*_t23;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[0]*_t22*_t25 + _t1*_t11*_t20*_t21*_t25 + _t16*_t17 - _t16*_t24 - _t17*_t5 + _t24*_t5;
  out[8] = d3f_drs2_ds;
  const double d3f_drs3 = -2449.147622476984*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11*(_t12 * _t12 * _t12)*_t26 + 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t12*_t4 - 104.98173317842694*_hc1[1]*_hc1[2]*_t23 - _hc1[3]*_t13*_t15 - 1224.573811238492*_t12*_t15*_t26 + 3673.721433715476*_t20*_t21*_t26*_t8;
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[10];
  scan_H0(p, rs, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  double _hc2[5];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[4] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[7] + _hc1[2];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[5] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[6] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[8] = d3f_dz2_ds;
  const double d3f_dz3 = _hc2[3]*_t1;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[5]*_hc2[0];
  out[11] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[6]*_hc2[0];
  out[12] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[5]*_hc2[1];
  out[14] = d3f_drs_dz_ds;
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[8]*_hc2[0];
  out[17] = d3f_drs2_ds;
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[0]*(_hc0[9] + _hc1[3]);
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -1.5749999999999997*_t3 - 2.0999999999999996*_t2/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -6.2999999999999989*_t3 - 9.4499999999999993*_t2/pow(_t1, 0.5e1) - 2.3624999999999998*_t2/pow(_t1, 0.6e1);
  out[3] = d3f_da3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  double _hc0[56];
  mgga_alpha_total_reg(p, z, xt, ts0, ts1, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[10];
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[20];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[23];
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[26];
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[30];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[32];
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc0[33];
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = _hc0[34];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[38];
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[41];
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[47];
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc0[48];
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = _hc0[49];
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[50];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[52];
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc0[53];
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = _hc0[54];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[55];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = 0;
  out[36] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[37] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = 0;
  out[38] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[39] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[40] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[42] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[43] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = 0;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = 0;
  out[46] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = 0;
  out[47] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxt = 0;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = 0;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = 0;
  out[51] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = 0;
  out[52] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = 0;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = 0;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = 0;
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = M_CBRT3;
  const double _t106 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
  double _hc1[20];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[56];
  rscan_alpha(p, 0, z, xt, ts0, ts1, _hc2);
  const double _t3 = _hc2[0] > 2.5;
  const double _t4 = -_hc0[0] + _hc1[0];
  const double _t5 = _hc2[0] <= 2.5;
  const double _t6 = my_piecewise3(_t3, 2.5, _hc2[0]);
  const double _t7 = (_t6 * _t6);
  const double _t8 = (_t6 * _t6 * _t6);
  const double _t9 = (_t6 * _t6 * _t6 * _t6);
  const double _t10 = pow(_t6, 0.5e1);
  const double _t11 = pow(_t6, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t3, 0, _hc2[1]);
  const double _t14 = 0.87039999999999995*_t6;
  const double _t15 = 4.6070568136469996*_t7;
  const double _t16 = 9.578551181029999*_t9;
  const double _t17 = 0.36294215854400003*_t11;
  const double _t18 = my_piecewise3(_t3, _hc2[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = my_piecewise3(_t3, 0, _hc2[2]);
  const double _t21 = (_t13 * _t13);
  const double _t22 = 9.2141136272939992*_t21;
  const double _t23 = 38.314204724119996*_t8;
  const double _t24 = 2.1776529512640002*_t10;
  const double _t25 = my_piecewise3(_t3, _hc2[2], 0);
  const double _t26 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = my_piecewise3(_t3, 0, _hc2[3]);
  const double _t29 = (_t13 * _t13 * _t13);
  const double _t30 = _t13*_t20;
  const double _t31 = 114.94261417235998*_t7;
  const double _t32 = 10.888264756320002*_t9;
  const double _t33 = 27.642340881881999*_t6;
  const double _t34 = 114.94261417235998*_t8;
  const double _t35 = 6.5329588537920005*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = my_piecewise3(_t3, 0, _hc2[4]);
  const double _t38 = my_piecewise3(_t3, _hc2[4], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = my_piecewise3(_t3, 0, _hc2[5]);
  const double _t41 = 0.87039999999999995*_t37;
  const double _t42 = _t13*_t37;
  const double _t43 = 9.2141136272939992*_t6;
  const double _t44 = my_piecewise3(_t3, _hc2[5], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = my_piecewise3(_t3, 0, _hc2[6]);
  const double _t48 = 1.7407999999999999*_t40;
  const double _t49 = _t13*_t40;
  const double _t50 = 18.428227254587998*_t6;
  const double _t51 = _t20*_t37;
  const double _t52 = 76.628409448239992*_t8;
  const double _t53 = 4.3553059025280003*_t10;
  const double _t54 = _t21*_t37;
  const double _t55 = 0.2e1*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = my_piecewise3(_t3, 0, _hc2[7]);
  const double _t58 = (_t37 * _t37);
  const double _t59 = 9.2141136272939992*_t58;
  const double _t60 = my_piecewise3(_t3, _hc2[7], 0);
  const double _t61 = (_t38 * _t38);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = my_piecewise3(_t3, 0, _hc2[8]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = 0.87039999999999995*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _t13*_t57;
  const double _t66 = _t37*_t40;
  const double _t67 = _t13*_t58;
  const double _t69 = my_piecewise3(_t3, 0, _hc2[9]);
  const double _t70 = (_t37 * _t37 * _t37);
  const double _t71 = _t37*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = -_hc0[10] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
  const double _t73 = my_piecewise3(_t3, 0, _hc2[10]);
  const double _t74 = my_piecewise3(_t3, _hc2[10], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = my_piecewise3(_t3, 0, _hc2[11]);
  const double _t77 = _t13*_t73;
  const double _t78 = my_piecewise3(_t3, _hc2[11], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = my_piecewise3(_t3, 0, _hc2[12]);
  const double _t81 = 1.7407999999999999*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = 0.87039999999999995*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t13*_t76;
  const double _t84 = _t20*_t73;
  const double _t85 = _t21*_t73;
  const double _t87 = 0.2e1*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = my_piecewise3(_t3, 0, _hc2[13]);
  const double _t89 = _t37*_t73;
  const double _t90 = my_piecewise3(_t3, _hc2[13], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = my_piecewise3(_t3, 0, _hc2[14]);
  const double _t93 = _t13*_t88;
  const double _t94 = _t40*_t73;
  const double _t95 = _t37*_t76;
  const double _t96 = 9.2141136272939992*_t42;
  const double _t97 = _t42*_t73;
  const double _t99 = my_piecewise3(_t3, 0, _hc2[15]);
  const double _t100 = 1.7407999999999999*_t88;
  const double _t101 = _t57*_t73;
  const double _t102 = _t37*_t88;
  const double _t103 = _t58*_t73;
  const double _t104 = 0.2e1*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = -_hc0[16] + (0.1e1 / 0.12e2)*_hc1[2]*_t105*_t106;
  const double _t108 = 0.2e1*_t72;
  const double _t109 = my_piecewise3(_t3, 0, _hc2[16]);
  const double _t110 = (_t73 * _t73);
  const double _t111 = 9.2141136272939992*_t110;
  const double _t112 = my_piecewise3(_t3, _hc2[16], 0);
  const double _t113 = (_t74 * _t74);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = my_piecewise3(_t3, 0, _hc2[17]);
  const double _t116 = _t109*_t13;
  const double _t117 = _t73*_t76;
  const double _t118 = _t110*_t13;
  const double _t120 = my_piecewise3(_t3, 0, _hc2[18]);
  const double _t121 = _t73*_t88;
  const double _t122 = _t109*_t37;
  const double _t123 = _t110*_t37;
  const double _t125 = my_piecewise3(_t3, 0, _hc2[19]);
  const double _t126 = (_t73 * _t73 * _t73);
  const double _t127 = _t109*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = -_hc0[20] + _hc1[4];
  const double _t129 = my_piecewise3(_t3, 0, _hc2[20]);
  const double _t130 = my_piecewise3(_t3, _hc2[20], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t132 = my_piecewise3(_t3, 0, _hc2[21]);
  const double _t133 = _t129*_t13;
  const double _t134 = my_piecewise3(_t3, _hc2[21], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = my_piecewise3(_t3, 0, _hc2[22]);
  const double _t137 = 1.7407999999999999*_t132;
  const double _t138 = 0.87039999999999995*_t129;
  const double _t139 = _t13*_t132;
  const double _t140 = _t129*_t20;
  const double _t141 = _t129*_t21;
  const double _t143 = 0.2e1*_t134;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = my_piecewise3(_t3, 0, _hc2[23]);
  const double _t145 = _t129*_t37;
  const double _t146 = my_piecewise3(_t3, _hc2[23], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = my_piecewise3(_t3, 0, _hc2[24]);
  const double _t149 = _t13*_t144;
  const double _t150 = _t129*_t40;
  const double _t151 = _t132*_t37;
  const double _t152 = _t129*_t42;
  const double _t153 = my_piecewise3(_t3, 0, _hc2[25]);
  const double _t154 = 1.7407999999999999*_t144;
  const double _t155 = _t129*_t57;
  const double _t156 = _t144*_t37;
  const double _t157 = _t129*_t58;
  const double _t158 = 0.2e1*_t146;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t159 = -_hc0[26] + (0.1e1 / 0.6e1)*_hc1[5]*_t1*_t2;
  const double _t160 = my_piecewise3(_t3, 0, _hc2[26]);
  const double _t161 = _t129*_t73;
  const double _t162 = my_piecewise3(_t3, _hc2[26], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = my_piecewise3(_t3, 0, _hc2[27]);
  const double _t165 = _t13*_t160;
  const double _t166 = _t132*_t73;
  const double _t167 = _t129*_t76;
  const double _t168 = 9.2141136272939992*_t129;
  const double _t169 = _t129*_t77;
  const double _t171 = my_piecewise3(_t3, 0, _hc2[28]);
  const double _t172 = _t144*_t73;
  const double _t173 = _t129*_t88;
  const double _t174 = _t160*_t37;
  const double _t175 = _t129*_t89;
  const double _t176 = my_piecewise3(_t3, 0, _hc2[29]);
  const double _t177 = 1.7407999999999999*_t160;
  const double _t178 = _t160*_t73;
  const double _t179 = _t109*_t129;
  const double _t180 = _t110*_t129;
  const double _t181 = 0.2e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t182 = -_hc0[30] + _hc1[7];
  const double _t183 = 0.2e1*_t128;
  const double _t184 = my_piecewise3(_t3, 0, _hc2[30]);
  const double _t185 = (_t129 * _t129);
  const double _t186 = 9.2141136272939992*_t185;
  const double _t187 = my_piecewise3(_t3, _hc2[30], 0);
  const double _t188 = (_t130 * _t130);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = my_piecewise3(_t3, 0, _hc2[31]);
  const double _t191 = _t13*_t184;
  const double _t192 = _t129*_t132;
  const double _t193 = _t13*_t185;
  const double _t195 = my_piecewise3(_t3, 0, _hc2[32]);
  const double _t196 = _t129*_t144;
  const double _t197 = _t184*_t37;
  const double _t198 = _t185*_t37;
  const double _t200 = my_piecewise3(_t3, 0, _hc2[33]);
  const double _t201 = _t184*_t73;
  const double _t202 = _t129*_t160;
  const double _t203 = _t185*_t73;
  const double _t204 = my_piecewise3(_t3, 0, _hc2[34]);
  const double _t205 = (_t129 * _t129 * _t129);
  const double _t206 = _t129*_t184;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t207 = -_hc0[35] + _hc1[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t208 = -_hc0[41] + (0.1e1 / 0.6e1)*_hc1[11]*_t1*_t2;
  const double _t209 = -_hc0[45] + _hc1[13];
  const double _t210 = -_hc0[50] + _hc1[16];
#endif
  double _hc3[4];
  rscan_f_alpha_large(p, my_piecewise3(_t3, _hc2[0], 2.5), _hc3);
  const double _t12 = my_piecewise3(_t5, -1.9157102362059999*_t10 + 0.51688446837199997*_t11 - 0.051848879792000001*pow(_t6, 0.7e1) - 0.64000000000000001*_t6 - 0.43519999999999998*_t7 - 1.5356856045489999*_t8 + 3.0615602521750001*_t9 + 0.1e1, _hc3[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t13 - _t13*_t14 - _t13*_t15 - _t13*_t16 - _t13*_t17 + 12.2462410087*_t13*_t8 - 0.64000000000000001*_t13, _hc3[1]*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t20 - _t14*_t20 - _t15*_t20 - _t16*_t20 - _t17*_t20 + 12.2462410087*_t20*_t8 - 0.64000000000000001*_t20 - _t21*_t23 - _t21*_t24 + 36.738723026100004*_t21*_t7 + 15.506534051159999*_t21*_t9 - 0.87039999999999995*_t21 - _t22*_t6, _hc3[1]*_t25 + _hc3[2]*_t26);
  const double _t36 = _hc3[2]*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t37 - _t14*_t37 - _t15*_t37 - _t16*_t37 - _t17*_t37 + 12.2462410087*_t37*_t8 - 0.64000000000000001*_t37, _hc3[1]*_t38);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc3[2]*_t38;
  const double _t46 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t40 + 36.738723026100004*_t13*_t37*_t7 + 15.506534051159999*_t13*_t37*_t9 - _t13*_t41 - _t14*_t40 - _t15*_t40 - _t16*_t40 - _t17*_t40 - _t23*_t42 - _t24*_t42 + 12.2462410087*_t40*_t8 - 0.64000000000000001*_t40 - _t42*_t43, _hc3[1]*_t44 + _t18*_t45);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc3[3]*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t57 - _t14*_t57 - _t15*_t57 - _t16*_t57 - _t17*_t57 - _t23*_t58 - _t24*_t58 + 12.2462410087*_t57*_t8 - 0.64000000000000001*_t57 + 36.738723026100004*_t58*_t7 + 15.506534051159999*_t58*_t9 - 0.87039999999999995*_t58 - _t59*_t6, _hc3[1]*_t60 + _hc3[2]*_t61);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc3[3]*_t61;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t73 - _t14*_t73 - _t15*_t73 - _t16*_t73 - _t17*_t73 + 12.2462410087*_t73*_t8 - 0.64000000000000001*_t73, _hc3[1]*_t74);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t76 + 36.738723026100004*_t13*_t7*_t73 + 15.506534051159999*_t13*_t73*_t9 - _t14*_t76 - _t15*_t76 - _t16*_t76 - _t17*_t76 - _t23*_t77 - _t24*_t77 - _t43*_t77 - _t64*_t73 + 12.2462410087*_t76*_t8 - 0.64000000000000001*_t76, _hc3[1]*_t78 + _t36*_t74);
  const double _t86 = _hc3[2]*_t74;
  const double _t91 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t88 - _t14*_t88 - _t15*_t88 - _t16*_t88 - _t17*_t88 - _t23*_t89 - _t24*_t89 + 36.738723026100004*_t37*_t7*_t73 + 15.506534051159999*_t37*_t73*_t9 - _t41*_t73 - _t43*_t89 + 12.2462410087*_t8*_t88 - 0.64000000000000001*_t88, _hc3[1]*_t90 + _t45*_t74);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc3[3]*_t18*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t109 - _t109*_t14 - _t109*_t15 - _t109*_t16 - _t109*_t17 + 12.2462410087*_t109*_t8 - 0.64000000000000001*_t109 - _t110*_t23 - _t110*_t24 + 36.738723026100004*_t110*_t7 + 15.506534051159999*_t110*_t9 - 0.87039999999999995*_t110 - _t111*_t6, _hc3[1]*_t112 + _hc3[2]*_t113);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _hc3[3]*_t113;
  const double _t124 = 0.2e1*_t75;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t129 - _t129*_t14 - _t129*_t15 - _t129*_t16 - _t129*_t17 + 12.2462410087*_t129*_t8 - 0.64000000000000001*_t129, _hc3[1]*_t130);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t132 + 36.738723026100004*_t129*_t13*_t7 + 15.506534051159999*_t129*_t13*_t9 - _t129*_t64 - _t132*_t14 - _t132*_t15 - _t132*_t16 - _t132*_t17 + 12.2462410087*_t132*_t8 - 0.64000000000000001*_t132 - _t133*_t23 - _t133*_t24 - _t133*_t43, _hc3[1]*_t134 + _t130*_t36);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _hc3[2]*_t130;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t147 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t144 + 36.738723026100004*_t129*_t37*_t7 + 15.506534051159999*_t129*_t37*_t9 - _t129*_t41 - _t14*_t144 - _t144*_t15 - _t144*_t16 - _t144*_t17 + 12.2462410087*_t144*_t8 - 0.64000000000000001*_t144 - _t145*_t23 - _t145*_t24 - _t145*_t43, _hc3[1]*_t146 + _t130*_t45);
  const double _t163 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t160 + 36.738723026100004*_t129*_t7*_t73 + 15.506534051159999*_t129*_t73*_t9 - _t129*_t82 - _t14*_t160 - _t15*_t160 - _t16*_t160 - _t160*_t17 + 12.2462410087*_t160*_t8 - 0.64000000000000001*_t160 - _t161*_t23 - _t161*_t24 - _t161*_t43, _hc3[1]*_t162 + _t130*_t86);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = _hc3[3]*_t130*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = my_piecewise3(_t5, 3.1013068102319998*_t10*_t184 - _t14*_t184 - _t15*_t184 - _t16*_t184 - _t17*_t184 + 12.2462410087*_t184*_t8 - 0.64000000000000001*_t184 - _t185*_t23 - _t185*_t24 + 36.738723026100004*_t185*_t7 + 15.506534051159999*_t185*_t9 - 0.87039999999999995*_t185 - _t186*_t6, _hc3[1]*_t187 + _hc3[2]*_t188);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _hc3[3]*_t188;
  const double _t199 = 0.2e1*_t131;
#endif

  const double f = _hc0[0] + _t12*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t19*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t27*_t4;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t28 + 110.21616907830001*_t13*_t20*_t7 + 46.519602153479994*_t13*_t20*_t9 - _t14*_t28 - _t15*_t28 - _t16*_t28 - _t17*_t28 + 12.2462410087*_t28*_t8 - 0.64000000000000001*_t28 - _t29*_t31 - _t29*_t32 + 73.477446052200008*_t29*_t6 + 62.026136204639997*_t29*_t8 - 9.2141136272939992*_t29 - _t30*_t33 - _t30*_t34 - _t30*_t35 - 2.6111999999999997*_t30, _hc3[1]*my_piecewise3(_t3, _hc2[3], 0) + _hc3[3]*(_t18 * _t18 * _t18) + 0.3e1*_t25*_t36);
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t39*_t4;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t4*_t46;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t47 + 73.477446052200008*_t13*_t40*_t7 + 31.013068102319998*_t13*_t40*_t9 - _t13*_t48 - _t14*_t47 - _t15*_t47 - _t16*_t47 - _t17*_t47 + 36.738723026100004*_t20*_t37*_t7 + 15.506534051159999*_t20*_t37*_t9 - _t20*_t41 + 73.477446052200008*_t21*_t37*_t6 + 62.026136204639997*_t21*_t37*_t8 - _t22*_t37 - _t23*_t51 - _t24*_t51 - _t31*_t54 - _t32*_t54 - _t43*_t51 + 12.2462410087*_t47*_t8 - 0.64000000000000001*_t47 - _t49*_t50 - _t49*_t52 - _t49*_t53, _hc3[1]*my_piecewise3(_t3, _hc2[6], 0) + _t25*_t45 + _t36*_t55 + _t38*_t56);
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t4*_t62;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t63 + 36.738723026100004*_t13*_t57*_t7 + 15.506534051159999*_t13*_t57*_t9 + 73.477446052200008*_t13*_t58*_t6 + 62.026136204639997*_t13*_t58*_t8 - _t13*_t59 - _t14*_t63 - _t15*_t63 - _t16*_t63 - _t17*_t63 - _t23*_t65 - _t24*_t65 - _t31*_t67 - _t32*_t67 + 73.477446052200008*_t37*_t40*_t7 + 31.013068102319998*_t37*_t40*_t9 - _t37*_t48 - _t43*_t65 - _t50*_t66 - _t52*_t66 - _t53*_t66 - _t57*_t64 + 12.2462410087*_t63*_t8 - 0.64000000000000001*_t63, _hc3[1]*my_piecewise3(_t3, _hc2[8], 0) + _t18*_t68 + _t36*_t60 + _t45*_t55);
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t69 - _t14*_t69 - _t15*_t69 - _t16*_t69 - _t17*_t69 - _t31*_t70 - _t32*_t70 - _t33*_t71 - _t34*_t71 - _t35*_t71 + 110.21616907830001*_t37*_t57*_t7 + 46.519602153479994*_t37*_t57*_t9 + 73.477446052200008*_t6*_t70 + 12.2462410087*_t69*_t8 - 0.64000000000000001*_t69 + 62.026136204639997*_t70*_t8 - 9.2141136272939992*_t70 - 2.6111999999999997*_t71, _hc3[1]*my_piecewise3(_t3, _hc2[9], 0) + _hc3[3]*(_t38 * _t38 * _t38) + 0.3e1*_t45*_t60);
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t12 + _hc0[1];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = -_hc0[1]*_t19;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = -_hc0[1]*_t27;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = -_hc0[1]*_t39;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = -_hc0[1]*_t46;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = -_hc0[1]*_t62;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_t12 + _hc0[2];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc0[2]*_t19;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = -_hc0[2]*_t39;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_t12 + _hc0[3];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_t12 + _hc0[4];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = -_hc0[4]*_t19;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = -_hc0[4]*_t27;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = -_hc0[4]*_t39;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = -_hc0[4]*_t46;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = -_hc0[4]*_t62;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_t12 + _hc0[5];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = -_hc0[5]*_t19;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = -_hc0[5]*_t39;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_t12 + _hc0[6];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_t12 + _hc0[7];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -_hc0[7]*_t19;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = -_hc0[7]*_t39;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_t12 + _hc0[8];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_t12 + _hc0[9];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _t12*_t72 + _t4*_t75;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t19*_t72 + _t4*_t79;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t27*_t72 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t80 + 73.477446052200008*_t13*_t7*_t76 + 31.013068102319998*_t13*_t76*_t9 - _t13*_t81 - _t14*_t80 - _t15*_t80 - _t16*_t80 - _t17*_t80 + 36.738723026100004*_t20*_t7*_t73 + 15.506534051159999*_t20*_t73*_t9 - _t20*_t82 + 73.477446052200008*_t21*_t6*_t73 + 62.026136204639997*_t21*_t73*_t8 - _t22*_t73 - _t23*_t84 - _t24*_t84 - _t31*_t85 - _t32*_t85 - _t43*_t84 - _t50*_t83 - _t52*_t83 - _t53*_t83 + 12.2462410087*_t8*_t80 - 0.64000000000000001*_t80, _hc3[1]*my_piecewise3(_t3, _hc2[12], 0) + _t25*_t86 + _t36*_t87 + _t56*_t74);
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t39*_t72 + _t4*_t91;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t92 + 73.477446052200008*_t13*_t37*_t6*_t73 + 62.026136204639997*_t13*_t37*_t73*_t8 + 36.738723026100004*_t13*_t7*_t88 + 15.506534051159999*_t13*_t88*_t9 - _t14*_t92 - _t15*_t92 - _t16*_t92 - _t17*_t92 - _t23*_t93 - _t23*_t94 - _t23*_t95 - _t24*_t93 - _t24*_t94 - _t24*_t95 - _t31*_t97 - _t32*_t97 + 36.738723026100004*_t37*_t7*_t76 + 15.506534051159999*_t37*_t76*_t9 + 36.738723026100004*_t40*_t7*_t73 + 15.506534051159999*_t40*_t73*_t9 - _t40*_t82 - _t41*_t76 - _t43*_t93 - _t43*_t94 - _t43*_t95 - _t64*_t88 - _t73*_t96 + 12.2462410087*_t8*_t92 - 0.64000000000000001*_t92, _hc3[1]*my_piecewise3(_t3, _hc2[14], 0) + _t36*_t90 + _t44*_t86 + _t45*_t78 + _t74*_t98) + _t46*_t72;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t99 - _t100*_t37 - _t101*_t23 - _t101*_t24 - _t101*_t43 - _t102*_t50 - _t102*_t52 - _t102*_t53 - _t103*_t31 - _t103*_t32 - _t14*_t99 - _t15*_t99 - _t16*_t99 - _t17*_t99 + 73.477446052200008*_t37*_t7*_t88 + 31.013068102319998*_t37*_t88*_t9 + 36.738723026100004*_t57*_t7*_t73 + 15.506534051159999*_t57*_t73*_t9 - _t57*_t82 + 73.477446052200008*_t58*_t6*_t73 + 62.026136204639997*_t58*_t73*_t8 - _t59*_t73 + 12.2462410087*_t8*_t99 - 0.64000000000000001*_t99, _hc3[1]*my_piecewise3(_t3, _hc2[15], 0) + _t104*_t45 + _t60*_t86 + _t68*_t74) + _t62*_t72;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[1]*_t75 - _hc0[11]*_t12 + _hc0[11];
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc0[1]*_t79 - _hc0[11]*_t19;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc0[1]*_t91 - _hc0[11]*_t39;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_t12 + _hc0[12] - _hc0[2]*_t75;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_t12 + _hc0[13] - _hc0[4]*_t75;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc0[13]*_t19 - _hc0[4]*_t79;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc0[13]*_t39 - _hc0[4]*_t91;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_t12 + _hc0[14] - _hc0[5]*_t75;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_t12 + _hc0[15] - _hc0[7]*_t75;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _t107*_t12 + _t108*_t75 + _t114*_t4;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t107*_t19 + _t108*_t79 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t115 + 36.738723026100004*_t109*_t13*_t7 + 15.506534051159999*_t109*_t13*_t9 - _t109*_t64 + 73.477446052200008*_t110*_t13*_t6 + 62.026136204639997*_t110*_t13*_t8 - _t111*_t13 - _t115*_t14 - _t115*_t15 - _t115*_t16 - _t115*_t17 + 12.2462410087*_t115*_t8 - 0.64000000000000001*_t115 - _t116*_t23 - _t116*_t24 - _t116*_t43 - _t117*_t50 - _t117*_t52 - _t117*_t53 - _t118*_t31 - _t118*_t32 + 73.477446052200008*_t7*_t73*_t76 + 31.013068102319998*_t73*_t76*_t9 - _t73*_t81, _hc3[1]*my_piecewise3(_t3, _hc2[17], 0) + _t112*_t36 + _t119*_t18 + _t86*_t87);
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t107*_t39 + _t108*_t91 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t120 - _t100*_t73 + 36.738723026100004*_t109*_t37*_t7 + 15.506534051159999*_t109*_t37*_t9 - _t109*_t41 + 73.477446052200008*_t110*_t37*_t6 + 62.026136204639997*_t110*_t37*_t8 - _t111*_t37 - _t120*_t14 - _t120*_t15 - _t120*_t16 - _t120*_t17 + 12.2462410087*_t120*_t8 - 0.64000000000000001*_t120 - _t121*_t50 - _t121*_t52 - _t121*_t53 - _t122*_t23 - _t122*_t24 - _t122*_t43 - _t123*_t31 - _t123*_t32 + 73.477446052200008*_t7*_t73*_t88 + 31.013068102319998*_t73*_t88*_t9, _hc3[1]*my_piecewise3(_t3, _hc2[18], 0) + _t104*_t86 + _t112*_t45 + _t119*_t38);
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[1]*_t114 - _hc0[11]*_t124 - _hc0[17]*_t12 + _hc0[17];
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[13]*_t124 - _hc0[18]*_t12 + _hc0[18] - _hc0[4]*_t114;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + 0.3e1*_t107*_t75 + 0.3e1*_t114*_t72 + _t12*(-_hc0[19] + (0.1e1 / 0.24e2)*_hc1[3]/(M_PI * M_PI)) + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t125 + 110.21616907830001*_t109*_t7*_t73 + 46.519602153479994*_t109*_t73*_t9 - _t125*_t14 - _t125*_t15 - _t125*_t16 - _t125*_t17 + 12.2462410087*_t125*_t8 - 0.64000000000000001*_t125 - _t126*_t31 - _t126*_t32 + 73.477446052200008*_t126*_t6 + 62.026136204639997*_t126*_t8 - 9.2141136272939992*_t126 - _t127*_t33 - _t127*_t34 - _t127*_t35 - 2.6111999999999997*_t127, _hc3[1]*my_piecewise3(_t3, _hc2[19], 0) + _hc3[3]*(_t74 * _t74 * _t74) + 0.3e1*_t112*_t86);
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _t12*_t128 + _t131*_t4;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t128*_t19 + _t135*_t4;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _t128*_t27 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t136 + 36.738723026100004*_t129*_t20*_t7 + 15.506534051159999*_t129*_t20*_t9 + 73.477446052200008*_t129*_t21*_t6 + 62.026136204639997*_t129*_t21*_t8 - _t129*_t22 + 73.477446052200008*_t13*_t132*_t7 + 31.013068102319998*_t13*_t132*_t9 - _t13*_t137 - _t136*_t14 - _t136*_t15 - _t136*_t16 - _t136*_t17 + 12.2462410087*_t136*_t8 - 0.64000000000000001*_t136 - _t138*_t20 - _t139*_t50 - _t139*_t52 - _t139*_t53 - _t140*_t23 - _t140*_t24 - _t140*_t43 - _t141*_t31 - _t141*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[22], 0) + _t130*_t56 + _t142*_t25 + _t143*_t36);
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t128*_t39 + _t147*_t4;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _t128*_t46 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t148 + 73.477446052200008*_t129*_t13*_t37*_t6 + 62.026136204639997*_t129*_t13*_t37*_t8 + 36.738723026100004*_t129*_t40*_t7 + 15.506534051159999*_t129*_t40*_t9 - _t129*_t96 + 36.738723026100004*_t13*_t144*_t7 + 15.506534051159999*_t13*_t144*_t9 + 36.738723026100004*_t132*_t37*_t7 + 15.506534051159999*_t132*_t37*_t9 - _t132*_t41 - _t138*_t40 - _t14*_t148 - _t144*_t64 - _t148*_t15 - _t148*_t16 - _t148*_t17 + 12.2462410087*_t148*_t8 - 0.64000000000000001*_t148 - _t149*_t23 - _t149*_t24 - _t149*_t43 - _t150*_t23 - _t150*_t24 - _t150*_t43 - _t151*_t23 - _t151*_t24 - _t151*_t43 - _t152*_t31 - _t152*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[24], 0) + _t130*_t98 + _t134*_t45 + _t142*_t44 + _t146*_t36);
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _t128*_t62 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t153 + 36.738723026100004*_t129*_t57*_t7 + 15.506534051159999*_t129*_t57*_t9 + 73.477446052200008*_t129*_t58*_t6 + 62.026136204639997*_t129*_t58*_t8 - _t129*_t59 - _t138*_t57 - _t14*_t153 + 73.477446052200008*_t144*_t37*_t7 + 31.013068102319998*_t144*_t37*_t9 - _t15*_t153 - _t153*_t16 - _t153*_t17 + 12.2462410087*_t153*_t8 - 0.64000000000000001*_t153 - _t154*_t37 - _t155*_t23 - _t155*_t24 - _t155*_t43 - _t156*_t50 - _t156*_t52 - _t156*_t53 - _t157*_t31 - _t157*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[25], 0) + _t130*_t68 + _t142*_t60 + _t158*_t45);
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[1]*_t131 - _hc0[21]*_t12 + _hc0[21];
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc0[1]*_t135 - _hc0[21]*_t19;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = -_hc0[1]*_t147 - _hc0[21]*_t39;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = -_hc0[2]*_t131 - _hc0[22]*_t12 + _hc0[22];
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_t12 + _hc0[23] - _hc0[4]*_t131;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc0[23]*_t19 - _hc0[4]*_t135;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = -_hc0[23]*_t39 - _hc0[4]*_t147;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_t12 + _hc0[24] - _hc0[5]*_t131;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_t12 + _hc0[25] - _hc0[7]*_t131;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _t12*_t159 + _t128*_t75 + _t131*_t72 + _t163*_t4;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _t128*_t79 + _t135*_t72 + _t159*_t19 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t164 + 73.477446052200008*_t129*_t13*_t6*_t73 + 62.026136204639997*_t129*_t13*_t73*_t8 + 36.738723026100004*_t129*_t7*_t76 + 15.506534051159999*_t129*_t76*_t9 + 36.738723026100004*_t13*_t160*_t7 + 15.506534051159999*_t13*_t160*_t9 + 36.738723026100004*_t132*_t7*_t73 + 15.506534051159999*_t132*_t73*_t9 - _t132*_t82 - _t138*_t76 - _t14*_t164 - _t15*_t164 - _t16*_t164 - _t160*_t64 - _t164*_t17 + 12.2462410087*_t164*_t8 - 0.64000000000000001*_t164 - _t165*_t23 - _t165*_t24 - _t165*_t43 - _t166*_t23 - _t166*_t24 - _t166*_t43 - _t167*_t23 - _t167*_t24 - _t167*_t43 - _t168*_t77 - _t169*_t31 - _t169*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[27], 0) + _t134*_t86 + _t142*_t78 + _t162*_t36 + _t170*_t18);
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _t128*_t91 + _t147*_t72 + _t159*_t39 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t171 + 73.477446052200008*_t129*_t37*_t6*_t73 + 62.026136204639997*_t129*_t37*_t73*_t8 + 36.738723026100004*_t129*_t7*_t88 + 15.506534051159999*_t129*_t88*_t9 - _t138*_t88 - _t14*_t171 + 36.738723026100004*_t144*_t7*_t73 + 15.506534051159999*_t144*_t73*_t9 - _t144*_t82 - _t15*_t171 - _t16*_t171 + 36.738723026100004*_t160*_t37*_t7 + 15.506534051159999*_t160*_t37*_t9 - _t160*_t41 - _t168*_t89 - _t17*_t171 + 12.2462410087*_t171*_t8 - 0.64000000000000001*_t171 - _t172*_t23 - _t172*_t24 - _t172*_t43 - _t173*_t23 - _t173*_t24 - _t173*_t43 - _t174*_t23 - _t174*_t24 - _t174*_t43 - _t175*_t31 - _t175*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[28], 0) + _t142*_t90 + _t146*_t86 + _t162*_t45 + _t170*_t38);
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = -_hc0[1]*_t163 - _hc0[11]*_t131 - _hc0[21]*_t75 - _hc0[27]*_t12 + _hc0[27];
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[13]*_t131 - _hc0[23]*_t75 - _hc0[28]*_t12 + _hc0[28] - _hc0[4]*_t163;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _t107*_t131 + _t108*_t163 + _t114*_t128 + _t12*(-_hc0[29] + (0.1e1 / 0.12e2)*_hc1[6]*_t105*_t106) + _t124*_t159 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t176 + 36.738723026100004*_t109*_t129*_t7 + 15.506534051159999*_t109*_t129*_t9 - _t109*_t138 + 73.477446052200008*_t110*_t129*_t6 + 62.026136204639997*_t110*_t129*_t8 - _t111*_t129 - _t14*_t176 - _t15*_t176 - _t16*_t176 + 73.477446052200008*_t160*_t7*_t73 + 31.013068102319998*_t160*_t73*_t9 - _t17*_t176 + 12.2462410087*_t176*_t8 - 0.64000000000000001*_t176 - _t177*_t73 - _t178*_t50 - _t178*_t52 - _t178*_t53 - _t179*_t23 - _t179*_t24 - _t179*_t43 - _t180*_t31 - _t180*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[29], 0) + _t112*_t142 + _t119*_t130 + _t181*_t86);
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _t12*_t182 + _t131*_t183 + _t189*_t4;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t135*_t183 + _t182*_t19 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t190 + 73.477446052200008*_t129*_t132*_t7 + 31.013068102319998*_t129*_t132*_t9 - _t129*_t137 + 36.738723026100004*_t13*_t184*_t7 + 15.506534051159999*_t13*_t184*_t9 + 73.477446052200008*_t13*_t185*_t6 + 62.026136204639997*_t13*_t185*_t8 - _t13*_t186 - _t14*_t190 - _t15*_t190 - _t16*_t190 - _t17*_t190 - _t184*_t64 + 12.2462410087*_t190*_t8 - 0.64000000000000001*_t190 - _t191*_t23 - _t191*_t24 - _t191*_t43 - _t192*_t50 - _t192*_t52 - _t192*_t53 - _t193*_t31 - _t193*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[31], 0) + _t142*_t143 + _t18*_t194 + _t187*_t36);
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _t147*_t183 + _t182*_t39 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t195 + 73.477446052200008*_t129*_t144*_t7 + 31.013068102319998*_t129*_t144*_t9 - _t129*_t154 - _t14*_t195 - _t15*_t195 - _t16*_t195 - _t17*_t195 + 36.738723026100004*_t184*_t37*_t7 + 15.506534051159999*_t184*_t37*_t9 - _t184*_t41 + 73.477446052200008*_t185*_t37*_t6 + 62.026136204639997*_t185*_t37*_t8 - _t186*_t37 + 12.2462410087*_t195*_t8 - 0.64000000000000001*_t195 - _t196*_t50 - _t196*_t52 - _t196*_t53 - _t197*_t23 - _t197*_t24 - _t197*_t43 - _t198*_t31 - _t198*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[32], 0) + _t142*_t158 + _t187*_t45 + _t194*_t38);
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = -_hc0[1]*_t189 - _hc0[21]*_t199 - _hc0[31]*_t12 + _hc0[31];
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[23]*_t199 - _hc0[32]*_t12 + _hc0[32] - _hc0[4]*_t189;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _t12*(-_hc0[33] + (0.1e1 / 0.6e1)*_hc1[8]*_t1*_t2) + _t159*_t199 + _t163*_t183 + _t182*_t75 + _t189*_t72 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t200 + 73.477446052200008*_t129*_t160*_t7 + 31.013068102319998*_t129*_t160*_t9 - _t129*_t177 - _t14*_t200 - _t15*_t200 - _t16*_t200 - _t17*_t200 + 36.738723026100004*_t184*_t7*_t73 + 15.506534051159999*_t184*_t73*_t9 - _t184*_t82 + 73.477446052200008*_t185*_t6*_t73 + 62.026136204639997*_t185*_t73*_t8 - _t186*_t73 + 12.2462410087*_t200*_t8 - 0.64000000000000001*_t200 - _t201*_t23 - _t201*_t24 - _t201*_t43 - _t202*_t50 - _t202*_t52 - _t202*_t53 - _t203*_t31 - _t203*_t32, _hc3[1]*my_piecewise3(_t3, _hc2[33], 0) + _t142*_t181 + _t187*_t86 + _t194*_t74);
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _t12*(-_hc0[34] + _hc1[9]) + 0.3e1*_t128*_t189 + 0.3e1*_t131*_t182 + _t4*my_piecewise3(_t5, 3.1013068102319998*_t10*_t204 + 110.21616907830001*_t129*_t184*_t7 + 46.519602153479994*_t129*_t184*_t9 - _t14*_t204 - _t15*_t204 - _t16*_t204 - _t17*_t204 + 12.2462410087*_t204*_t8 - 0.64000000000000001*_t204 - _t205*_t31 - _t205*_t32 + 73.477446052200008*_t205*_t6 + 62.026136204639997*_t205*_t8 - 9.2141136272939992*_t205 - _t206*_t33 - _t206*_t34 - _t206*_t35 - 2.6111999999999997*_t206, _hc3[1]*my_piecewise3(_t3, _hc2[34], 0) + _hc3[3]*(_t130 * _t130 * _t130) + 0.3e1*_t142*_t187);
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _t12*_t207;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t19*_t207;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t207*_t27;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t207*_t39;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t207*_t46;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t207*_t62;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[36]*_t12 + _hc0[36];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc0[36]*_t19;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc0[36]*_t39;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[37]*_t12 + _hc0[37];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_t12 + _hc0[38];
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc0[38]*_t19;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc0[38]*_t39;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_t12 + _hc0[39];
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_t12 + _hc0[40];
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _t12*_t208 + _t207*_t75;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t19*_t208 + _t207*_t79;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _t207*_t91 + _t208*_t39;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[36]*_t75 - _hc0[42]*_t12 + _hc0[42];
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[38]*_t75 - _hc0[43]*_t12 + _hc0[43];
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _t114*_t207 + _t12*(-_hc0[44] + (0.1e1 / 0.12e2)*_hc1[12]*_t105*_t106) + _t124*_t208;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _t12*_t209 + _t131*_t207;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _t135*_t207 + _t19*_t209;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _t147*_t207 + _t209*_t39;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = -_hc0[36]*_t131 - _hc0[46]*_t12 + _hc0[46];
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[38]*_t131 - _hc0[47]*_t12 + _hc0[47];
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _t12*(-_hc0[48] + (0.1e1 / 0.6e1)*_hc1[14]*_t1*_t2) + _t131*_t208 + _t163*_t207 + _t209*_t75;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _t12*(-_hc0[49] + _hc1[15]) + _t189*_t207 + _t199*_t209;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _t12*_t210;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t19*_t210;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t210*_t39;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[51]*_t12 + _hc0[51];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[52]*_t12 + _hc0[52];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _t12*(-_hc0[53] + (0.1e1 / 0.6e1)*_hc1[17]*_t1*_t2) + _t210*_t75;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _t12*(-_hc0[54] + _hc1[18]) + _t131*_t210;
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _t12*(-_hc0[55] + _hc1[19]);
  out[119] = d3f_drs3;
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
  const double _t21 = (_t10 * _t10)*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = _t10*_t2;
  const double _t24 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t13*_t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t23*(-0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999);
  const double _t28 = _t19*_t20;
  const double _t29 = _t2*_t21/pow(_t5, 0.5e1);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t22 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t23*_t26;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (_t10 * _t10 * _t10)*(-0.026576330360000001*rs - 0.1243628)/((_t12 * _t12 * _t12)*pow(_t5, 0.6e1)) - 0.039864495540000003*_t10*_t26 + _t13*_t19*_t23*_t25*(-0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002) + _t13*_t24*_t27 + _t14*_t2*(-0.17711672249249999/pow(rs, 0.5e1 / 0.2e1) + 0.038199588554999997/_t3) + 0.2e1*_t17*_t2*_t26 - _t17*_t23*_t28 - 0.039864495540000003*_t18 + 0.039864495540000003*_t22 - _t25*_t29 - _t27*_t28 - _t29*(-0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002);
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_reg_z0(const xc_func_type *p, double xt, double ts0, double ts1, double eta, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = _t2*eta;
  const double _t4 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0));
  const double _t5 = _t3 + (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(0.2e1*_t4 + 0.2e1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = M_CBRT2;
  const double _t8 = _t4 + 0.1e1;
  const double _t9 = -_t2 + (0.1e1 / 0.4e1)*_t7*(_t8*ts0 + _t8*ts1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = _t10*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t13 = _t12*_t9;
  const double _t14 = (xt * xt * xt * xt);
  const double _t15 = (0.1e1 / 0.32e2)*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t9/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.4e1)*_t6;
  const double _t18 = _t7*_t8;
  const double _t19 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.1e1 / 0.32e2)*_t10;
  const double _t21 = _t1*_t18;
  const double _t22 = -_t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (0.1e1 / 0.128e3)*_t12;
  const double _t24 = _t14*_t18*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = (0.1e1 / 0.4e1)*_t11;
  const double _t26 = _t25*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (xt * xt * xt);
  const double _t28 = (0.1e1 / 0.16e2)*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = pow(xt, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t10*xt;
  const double _t31 = (0.1e1 / 0.16e2)*_t18;
  const double _t32 = -_t30*_t31*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t12*eta;
  const double _t34 = (0.1e1 / 0.64e2)*_t18*_t27*_t33 - _t30*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = (eta * eta);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t12*_t35;
  const double _t37 = -_t10*_t18*_t28 + (0.1e1 / 0.32e2)*_t21*_t36;
  const double _t38 = (0.3e1 / 0.32e2)*_t27;
#endif

  const double f = _t6*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t11*_t2;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = _t13*_t15;
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_deta3 = -0.3e1 / 0.256e3*_t16*pow(xt, 0.6e1);
  out[3] = d3f_deta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t19;
  out[4] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = _t22;
  out[5] = d2f_dts1_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts1_deta2 = _t24;
  out[6] = d3f_dts1_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[7] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts12_deta = 0;
  out[8] = d3f_dts12_deta;
  const double d3f_dts13 = 0;
  out[9] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t19;
  out[10] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = _t22;
  out[11] = d2f_dts0_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_deta2 = _t24;
  out[12] = d3f_dts0_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[13] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts1_deta = 0;
  out[14] = d3f_dts0_dts1_deta;
  const double d3f_dts0_dts12 = 0;
  out[15] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[16] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_deta = 0;
  out[17] = d3f_dts02_deta;
  const double d3f_dts02_dts1 = 0;
  out[18] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[19] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t17*xt - _t26*eta;
  out[20] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = _t13*_t27*_t28 + _t20*_t27 - _t26;
  out[21] = d2f_dxt_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_deta2 = (0.1e1 / 0.8e1)*_t12*_t27*_t9 - 0.3e1 / 0.128e3*_t16*_t29*eta - _t23*_t29;
  out[22] = d3f_dxt_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t32;
  out[23] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts1_deta = _t34;
  out[24] = d3f_dxt_dts1_deta;
  const double d3f_dxt_dts12 = 0;
  out[25] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t32;
  out[26] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_deta = _t34;
  out[27] = d3f_dxt_dts0_deta;
  const double d3f_dxt_dts0_dts1 = 0;
  out[28] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[29] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t10*_t3 + _t13*_t2*_t35 - _t17 - _t25*eta;
  out[30] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_deta = (0.5e1 / 0.32e2)*_t1*_t10 + (0.5e1 / 0.16e2)*_t1*_t12*_t9*eta - 0.3e1 / 0.64e2*_t14*_t16*_t35 - _t15*_t33 - _t25;
  out[31] = d3f_dxt2_deta;
  const double d3f_dxt2_dts1 = _t37;
  out[32] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t37;
  out[33] = d3f_dxt2_dts0;
  const double d3f_dxt3 = (0.3e1 / 0.8e1)*_t10*eta*xt + (0.3e1 / 0.8e1)*_t12*_t35*_t9*xt - _t16*_t38*(eta * eta * eta) - _t36*_t38;
  out[34] = d3f_dxt3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_alpha_z0(const xc_func_type *p, double rs, double xt, double ts0, double ts1, double *out) {
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  double _hc0[35];
  mgga_alpha_total_reg_z0(p, xt, ts0, ts1, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[10];
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[20];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[23];
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[26];
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[30];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[32];
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc0[33];
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = _hc0[34];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = 0;
  out[21] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[22] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = 0;
  out[23] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[24] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[25] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[27] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[28] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = 0;
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = 0;
  out[31] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = 0;
  out[32] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = 0;
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = 0;
  out[34] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_RPPSCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_rppscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t12*ta;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (0.1e1 / 0.8e1)*_t16;
  const double _t18 = _t17*gaa;
  const double _t19 = xc_log1p(0);
  const double _t20 = xc_expm1((0.5e1 / 0.3e1)*_t19);
  const double _t21 = _t20 + 0.1e1;
  const double _t22 = _t12*_t21*ta - _t18;
  const double _t23 = (M_PI * M_CBRTPI);
  const double _t24 = _t18*params->eta + (0.3e1 / 0.20e2)*_t23*_t9*(0.2e1*_t20 + 0.2e1);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t22*_t25;
  const double _t27 = xc_expm1((0.2e1 / 0.3e1)*_t19) + 0.1e1;
  const double _t28 = (_t27 * _t27 * _t27);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = (M_PI * M_PI);
  const double _t31 = M_LN2;
  const double _t32 = 0.1e1 - _t31;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _t30*_t33;
  const double _t36 = (0.1e1 / 0.12e2)*gaa;
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t38 = _t37*_t9;
  const double _t39 = (M_PI * M_PI * M_CBRTPI);
  const double _t40 = (0.1e1 / (_t27 * _t27));
  const double _t49 = (0.1e1 / (_t30));
  const double _t50 = _t28*_t49;
  const double _t51 = _t32*_t50;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_H0(p, _t5, (0.1e1 / 0.6e1)*_t11*_t8, _hc2);
  double _hc3[5];
  scan_eclda0(p, _t5, _hc3);
  double _hc4[35];
  rscan_alpha_z0(p, 0, _t8, _t13, _t13, _hc4);
  const double _t14 = 1.0*_hc4[0] - 2.5;
  const double _t15 = _t14 > 0;
  const double _t35 = xc_expm1(-_hc0[0]*_t29*_t34);
  const double _t41 = (0.1e1 / (_t35));
  const double _t42 = _t40*_t41;
  const double _t43 = _t33*_t39*_t42;
  const double _t44 = _t38*_t43;
  const double _t45 = _t36*_t44;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t46));
  const double _t48 = _t35*_t47;
  const double _t52 = _hc0[0] + _t51*xc_log1p(-_t48);
  const double _t53 = _hc2[0] + _hc3[0] - _t52;
  const double _t54 = _t14 <= 0;
  const double _t55 = my_piecewise3(_t15, 2.5, _t26);
  const double _t56 = (_t55 * _t55);
  const double _t57 = (_t55 * _t55 * _t55);
  const double _t58 = (_t55 * _t55 * _t55 * _t55);
  const double _t59 = pow(_t55, 0.5e1);
  const double _t60 = pow(_t55, 0.6e1);
  double _hc5[4];
  rscan_f_alpha_large(p, my_piecewise3(_t15, _t26, 2.5), _hc5);
  const double _t61 = my_piecewise3(_t54, -0.051848879792000001*pow(_t55, 0.7e1) - 0.64000000000000001*_t55 - 0.43519999999999998*_t56 - 1.5356856045489999*_t57 + 3.0615602521750001*_t58 - 1.9157102362059999*_t59 + 0.51688446837199997*_t60 + 0.1e1, _hc5[0]);
  const double _t62 = _t52 + _t53*_t61;
  const double zk = _t62;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t63 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t64 = (0.1e1 / 0.3e1)*_t63*gaa;
  const double _t65 = _t21*ta;
  const double _t66 = (0.5e1 / 0.3e1)*_t16;
  const double _t67 = _t64 - _t65*_t66;
  const double _t68 = (0.1e1 / (_t24 * _t24));
  const double _t69 = _t68*params->eta;
  const double _t70 = _t22*_t69;
  const double _t71 = _t25*_t67 + _t64*_t70;
  const double _t80 = _t4*_t7;
  const double _t81 = (0.1e1 / 0.6e1)*_t80;
  const double _t82 = (0.2e1 / 0.9e1)*_t37;
  const double _t87 = _t29*_t33;
  const double _t89 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t96 = M_CBRT2;
  const double _t97 = (0.1e1 / 0.24e2)*_t96;
  const double _t98 = _t63*_t97;
  const double _t101 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t106 = pow(_t27, -0.5e1);
  const double _t107 = (0.1e1 / (_t32 * _t32));
  const double _t110 = (M_PI * M_PI * M_PI * M_PI);
  const double _t133 = (0.1e1 / (_t6));
  const double _t135 = _t17*_t69;
  const double _t136 = -_t135*_t22 - _t17*_t25;
  const double _t141 = _t21*_t25;
  const double _t142 = _t12*_t141;
  const double _t72 = my_piecewise3(_t15, 0, _t71);
  const double _t73 = 0.87039999999999995*_t55;
  const double _t74 = 4.6070568136469996*_t56;
  const double _t75 = 9.578551181029999*_t58;
  const double _t76 = 0.36294215854400003*_t60;
  const double _t77 = my_piecewise3(_t15, _t71, 0);
  const double _t83 = _hc2[1]*_t11;
  const double _t84 = _t6*_t83;
  const double _t85 = _t35 + 0.1e1;
  const double _t86 = _t47*_t85;
  const double _t88 = _t86*_t87;
  const double _t90 = _hc0[1]*_t1*_t89;
  const double _t91 = _t88*_t90;
  const double _t92 = _t7*_t91;
  const double _t93 = _t46 + 0.1e1;
  const double _t94 = (0.1e1 / (_t93));
  const double _t95 = _t47 + 0.1e1;
  const double _t99 = _hc1[4]*_t34*_t42;
  const double _t100 = _t98*_t99;
  const double _t102 = _hc1[0]*_t9;
  const double _t103 = _t102*_t43;
  const double _t104 = _t101*_t103;
  const double _t105 = (0.7e1 / 0.36e2)*_t104;
  const double _t108 = _hc0[1]*_t107;
  const double _t109 = _t106*_t108;
  const double _t111 = (0.1e1 / (_t35 * _t35));
  const double _t112 = _t111*_t85;
  const double _t113 = _hc1[0]*_t112;
  const double _t114 = _t110*_t113;
  const double _t115 = _t109*_t114;
  const double _t116 = _t115*_t98;
  const double _t117 = _t100*gaa + _t105*gaa + _t116*gaa;
  const double _t118 = -_t117;
  const double _t119 = -0.1e1 / 0.4e1*_t118*_t35*_t94*_t95 + (0.1e1 / 0.6e1)*_t92;
  const double _t120 = -_t119;
  const double _t121 = 0.1e1 - _t48;
  const double _t122 = (0.1e1 / (_t121));
  const double _t123 = _t122*_t51;
  const double _t124 = _t120*_t123;
  const double _t125 = -_hc0[1]*_t81 + _t124;
  const double _t126 = -_hc2[4]*_t81 - _hc3[1]*_t81 - _t125 - _t82*_t84;
  const double _t128 = _t94*_t95;
  const double _t129 = _hc1[0]*_t38;
  const double _t130 = _t128*_t129*_t2*_t27;
  const double _t131 = (0.1e1 / 0.48e2)*_t130;
  const double _t132 = _t122*_t131;
  const double _t134 = (0.1e1 / 0.12e2)*_hc2[1]*_t10*_t133*_t7*_t9 - _t132;
  const double _t137 = my_piecewise3(_t15, 0, _t136);
  const double _t138 = my_piecewise3(_t15, _t136, 0);
  const double _t143 = my_piecewise3(_t15, 0, _t142);
  const double _t144 = my_piecewise3(_t15, _t142, 0);
  const double _t78 = my_piecewise3(_t54, 12.2462410087*_t57*_t72 + 3.1013068102319998*_t59*_t72 - _t72*_t73 - _t72*_t74 - _t72*_t75 - _t72*_t76 - 0.64000000000000001*_t72, _hc5[1]*_t77);
  const double _t79 = _t53*_t78;
  const double _t127 = _t126*_t61;
  const double _t139 = my_piecewise3(_t54, 12.2462410087*_t137*_t57 + 3.1013068102319998*_t137*_t59 - _t137*_t73 - _t137*_t74 - _t137*_t75 - _t137*_t76 - 0.64000000000000001*_t137, _hc5[1]*_t138);
  const double _t140 = _t132 + _t134*_t61 + _t139*_t53;
  const double _t145 = my_piecewise3(_t54, 12.2462410087*_t143*_t57 + 3.1013068102319998*_t143*_t59 - _t143*_t73 - _t143*_t74 - _t143*_t75 - _t143*_t76 - 0.64000000000000001*_t143, _hc5[1]*_t144);
  const double _t146 = _t145*_t53;
  const double dF_dna = _t62 + na*(_t125 + _t127 + _t79);
  const double dF_dgaa = _t140*na;
  const double dF_dta = _t146*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t152 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t153 = (0.11e2 / 0.9e1)*_t152;
  const double _t154 = _t153*gaa;
  const double _t155 = -_t154 + (0.40e2 / 0.9e1)*_t21*_t63*ta;
  const double _t156 = _t63*_t69*gaa;
  const double _t157 = (0.2e1 / 0.3e1)*_t67;
  const double _t158 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t159 = (gaa * gaa);
  const double _t160 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t161 = ((params->eta) * (params->eta));
  const double _t162 = _t160*_t161;
  const double _t163 = _t162*_t22;
  const double _t164 = _t159*_t163;
  const double _t165 = -_t154*_t70 + _t155*_t25 + _t156*_t157 + (0.2e1 / 0.9e1)*_t158*_t164;
  const double _t171 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t172 = _t11*_t6;
  const double _t173 = _t172*_t82;
  const double _t178 = _t10*_t171;
  const double _t180 = (0.1e1 / 0.36e2)*_t16;
  const double _t181 = _t37*_t4;
  const double _t182 = (0.2e1 / 0.9e1)*_t181;
  const double _t183 = _t171*_t180;
  const double _t186 = pow(_t27, -0.6e1);
  const double _t188 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t189 = _t107*_t188;
  const double _t205 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t209 = POW_1_3(0.12e2);
  const double _t210 = pow(na, -0.5e1);
  const double _t211 = (0.1e1 / 0.72e2)*_t210;
  const double _t212 = _t209*_t211;
  const double _t213 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t225 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t226 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t227 = pow(_t27, -0.8e1);
  const double _t228 = _t226*_t227;
  const double _t249 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t250 = _t249*_t69;
  const double _t251 = _t250*gaa;
  const double _t252 = _t163*_t249;
  const double _t253 = -_t135*_t67 + (0.1e1 / 0.3e1)*_t22*_t63*_t68*params->eta + (0.1e1 / 0.3e1)*_t25*_t63 - 0.1e1 / 0.24e2*_t251 - _t252*_t36;
  const double _t261 = (0.1e1 / 0.18e2)*_t63;
  const double _t262 = M_CBRT3;
  const double _t263 = (0.1e1 / (_t23));
  const double _t265 = (0.1e1 / 0.9e1)*_t37;
  const double _t266 = (0.1e1 / (M_PI));
  const double _t268 = _t16*_t97;
  const double _t269 = _t63*_t96;
  const double _t270 = _t110*_t269;
  const double _t287 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t288 = _t21*_t69;
  const double _t289 = -_t141*_t66 + (0.1e1 / 0.3e1)*_t287*_t288*gaa;
  const double _t297 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t298 = (0.1e1 / (_t27));
  const double _t305 = (0.1e1 / (gaa));
  const double _t307 = (0.1e1 / 0.48e2)*_t16;
  const double _t308 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t312 = (0.1e1 / 0.32e2)*_t287;
  const double _t313 = _t163*_t312 + _t312*_t69;
  const double _t319 = -0.1e1 / 0.8e1*_t205*_t288;
  const double _t147 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t148 = (_t72 * _t72);
  const double _t149 = 9.2141136272939992*_t55;
  const double _t150 = 38.314204724119996*_t57;
  const double _t151 = 2.1776529512640002*_t59;
  const double _t166 = my_piecewise3(_t15, 0, _t165);
  const double _t167 = (_t77 * _t77);
  const double _t168 = my_piecewise3(_t15, _t165, 0);
  const double _t174 = -_hc2[5]*_t173 - _hc2[7]*_t81;
  const double _t175 = (0.1e1 / (_t121 * _t121));
  const double _t176 = (_t120 * _t120);
  const double _t177 = -_hc2[2]*_t173 - _hc2[5]*_t81;
  const double _t179 = _hc0[2]*_t178;
  const double _t184 = _hc0[2]*_t23;
  const double _t185 = _t184*_t88;
  const double _t187 = ((_hc0[1]) * (_hc0[1]));
  const double _t190 = _t35*_t95;
  const double _t191 = (0.1e1 / 0.16e2)*_t190;
  const double _t192 = (0.1e1 / (_t93 * _t93));
  const double _t193 = (_t118 * _t118);
  const double _t194 = _t192*_t193;
  const double _t195 = (_t117 * _t117);
  const double _t196 = (0.1e1 / 0.4e1)*_t190;
  const double _t197 = _t195*_t196;
  const double _t198 = _t118*_t94;
  const double _t199 = _t198*_t95;
  const double _t200 = _t85*_t87*_t90;
  const double _t201 = (0.1e1 / 0.12e2)*_t200*_t7;
  const double _t202 = _t96*_t99;
  const double _t203 = _t152*_t202;
  const double _t204 = (0.7e1 / 0.36e2)*_t203;
  const double _t206 = _t103*_t205;
  const double _t207 = (0.35e2 / 0.54e2)*_t206;
  const double _t208 = _hc1[4]*_t182 + _hc1[7]*_t178*_t180;
  const double _t214 = _t109*_t112;
  const double _t215 = _hc1[4]*_t213*_t214;
  const double _t216 = _t212*_t215;
  const double _t217 = _t113*_t209;
  const double _t218 = (0.1e1 / 0.144e3)*_t210*_t217;
  const double _t219 = _hc0[2]*_t106;
  const double _t220 = _t107*_t213*_t219;
  const double _t221 = _t218*_t220;
  const double _t222 = _t115*_t96;
  const double _t223 = _t152*_t222;
  const double _t224 = (0.1e1 / 0.4e1)*_t223;
  const double _t229 = _t187*_t228;
  const double _t230 = _t225*_t229;
  const double _t231 = _t218*_t230;
  const double _t232 = (_t85 * _t85);
  const double _t233 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t234 = _t232*_t233;
  const double _t235 = _hc1[0]*_t230;
  const double _t236 = _t234*_t235;
  const double _t237 = _t212*_t236;
  const double _t238 = _t204*gaa + _t207*gaa + _t208*_t45 + _t216*gaa + _t221*gaa + _t224*gaa - _t231*gaa + _t237*gaa;
  const double _t239 = _t196*_t94;
  const double _t240 = _t183*_t185 - _t183*_t186*_t187*_t189*_t86 - _t191*_t194 - _t192*_t197 + _t199*_t201 + _t238*_t239 + _t82*_t91;
  const double _t241 = _t123*_t240;
  const double _t242 = _hc0[1]*_t182 + _t179*_t180 + _t241;
  const double _t243 = (0.14e2 / 0.27e2)*_hc2[1]*_t10*_t101*_t6*_t9 + (0.2e1 / 0.9e1)*_hc2[4]*_t1*_t3*_t37 + (0.2e1 / 0.9e1)*_hc3[1]*_t1*_t3*_t37 + (0.1e1 / 0.36e2)*_hc3[2]*_t10*_t16*_t171 - _t173*_t177 - _t174*_t81 + _t175*_t176*_t28*_t32*_t49 - _t242;
  const double _t246 = _t175*_t176*_t50;
  const double _t248 = 0.87039999999999995*_t72;
  const double _t254 = my_piecewise3(_t15, 0, _t253);
  const double _t255 = _t137*_t72;
  const double _t257 = my_piecewise3(_t15, _t253, 0);
  const double _t264 = _hc2[2]*_t262*_t263;
  const double _t267 = _hc2[5]*_t133;
  const double _t271 = _t128*_t41*_t85;
  const double _t272 = _hc1[0]*_t271;
  const double _t273 = _t109*_t272;
  const double _t274 = _t100 + _t105 + _t116;
  const double _t275 = -_t274;
  const double _t276 = (0.5e1 / 0.192e3)*_t118*_t95;
  const double _t277 = _t192*_t33;
  const double _t278 = _t129*_t39*_t40;
  const double _t279 = _t277*_t278;
  const double _t280 = _t239*_t275 + (0.1e1 / 0.96e2)*_t270*_t273 - _t276*_t279;
  const double _t281 = _t123*_t280;
  const double _t282 = _t131*_t175;
  const double _t283 = -_t120*_t282 + _t281;
  const double _t284 = -_t133*_t265*_t83 - _t261*_t264 - _t266*_t267*_t268 - _t283;
  const double _t290 = my_piecewise3(_t15, 0, _t289);
  const double _t291 = _t143*_t72;
  const double _t292 = my_piecewise3(_t15, _t289, 0);
  const double _t295 = (_t95 * _t95);
  const double _t296 = _t175*_t295;
  const double _t299 = ((_hc1[0]) * (_hc1[0]));
  const double _t300 = _t152*_t262*_t277*_t297*_t298*_t299;
  const double _t301 = (0.1e1 / 0.768e3)*_t296*_t300;
  const double _t302 = (0.5e1 / 0.768e3)*_t47 + 0.5e1 / 0.768e3;
  const double _t303 = _t300*_t41;
  const double _t304 = _t122*_t303;
  const double _t306 = _t264*_t305;
  const double _t309 = _t301 + _t302*_t304 + _t306*_t307 - 0.1e1 / 0.24e2*_t308*_t7*_t83;
  const double _t310 = 0.2e1*_t134;
  const double _t311 = (_t137 * _t137);
  const double _t314 = my_piecewise3(_t15, 0, _t313);
  const double _t315 = (_t138 * _t138);
  const double _t316 = my_piecewise3(_t15, _t313, 0);
  const double _t320 = my_piecewise3(_t15, 0, _t319);
  const double _t321 = 0.87039999999999995*_t137;
  const double _t322 = _t137*_t143;
  const double _t323 = my_piecewise3(_t15, _t319, 0);
  const double _t327 = (_t143 * _t143);
  const double _t328 = (_t144 * _t144);
  const double _t169 = my_piecewise3(_t54, -_t148*_t149 - _t148*_t150 - _t148*_t151 + 36.738723026100004*_t148*_t56 + 15.506534051159999*_t148*_t58 - 0.87039999999999995*_t148 + 12.2462410087*_t166*_t57 + 3.1013068102319998*_t166*_t59 - _t166*_t73 - _t166*_t74 - _t166*_t75 - _t166*_t76 - 0.64000000000000001*_t166, _hc5[1]*_t168 + _hc5[2]*_t167);
  const double _t170 = _t169*_t53;
  const double _t244 = _t243*_t61;
  const double _t245 = _t126*_t78;
  const double _t247 = _t134*_t78;
  const double _t256 = _hc5[2]*_t77;
  const double _t258 = my_piecewise3(_t54, -_t137*_t248 + 36.738723026100004*_t137*_t56*_t72 + 15.506534051159999*_t137*_t58*_t72 - _t149*_t255 - _t150*_t255 - _t151*_t255 + 12.2462410087*_t254*_t57 + 3.1013068102319998*_t254*_t59 - _t254*_t73 - _t254*_t74 - _t254*_t75 - _t254*_t76 - 0.64000000000000001*_t254, _hc5[1]*_t257 + _t138*_t256);
  const double _t259 = _t258*_t53;
  const double _t260 = _t126*_t139;
  const double _t285 = _t284*_t61;
  const double _t286 = _t126*_t145;
  const double _t293 = my_piecewise3(_t54, -_t143*_t248 + 36.738723026100004*_t143*_t56*_t72 + 15.506534051159999*_t143*_t58*_t72 - _t149*_t291 - _t150*_t291 - _t151*_t291 + 12.2462410087*_t290*_t57 + 3.1013068102319998*_t290*_t59 - _t290*_t73 - _t290*_t74 - _t290*_t75 - _t290*_t76 - 0.64000000000000001*_t290, _hc5[1]*_t292 + _t144*_t256);
  const double _t294 = _t293*_t53;
  const double _t317 = my_piecewise3(_t54, -_t149*_t311 - _t150*_t311 - _t151*_t311 + 36.738723026100004*_t311*_t56 + 15.506534051159999*_t311*_t58 - 0.87039999999999995*_t311 + 12.2462410087*_t314*_t57 + 3.1013068102319998*_t314*_t59 - _t314*_t73 - _t314*_t74 - _t314*_t75 - _t314*_t76 - 0.64000000000000001*_t314, _hc5[1]*_t316 + _hc5[2]*_t315);
  const double _t318 = _t139*_t310 - _t301 - _t302*_t304 + _t309*_t61 + _t317*_t53;
  const double _t324 = _hc5[2]*_t138;
  const double _t325 = my_piecewise3(_t54, 36.738723026100004*_t137*_t143*_t56 + 15.506534051159999*_t137*_t143*_t58 - _t143*_t321 - _t149*_t322 - _t150*_t322 - _t151*_t322 + 12.2462410087*_t320*_t57 + 3.1013068102319998*_t320*_t59 - _t320*_t73 - _t320*_t74 - _t320*_t75 - _t320*_t76 - 0.64000000000000001*_t320, _hc5[1]*_t323 + _t144*_t324);
  const double _t326 = _t134*_t145 + _t325*_t53;
  const double _t329 = my_piecewise3(_t54, -_t149*_t327 - _t150*_t327 - _t151*_t327 + 36.738723026100004*_t327*_t56 + 15.506534051159999*_t327*_t58 - 0.87039999999999995*_t327, _hc5[2]*_t328);
  const double _t330 = _t329*_t53;
  const double d2F_dna2 = 0.2e1*_t124 + 0.2e1*_t127 - _t147*_t80 + 0.2e1*_t79 + na*(_t170 + _t242 + _t244 + 0.2e1*_t245 - _t246*_t32);
  const double d2F_dna_dgaa = _t140 + na*(_t247 + _t259 + _t260 + _t283 + _t285);
  const double d2F_dna_dta = _t146 + na*(_t286 + _t294);
  const double d2F_dgaa2 = _t318*na;
  const double d2F_dgaa_dta = _t326*na;
  const double d2F_dta2 = _t330*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t338 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t339 = (0.154e3 / 0.27e2)*_t338;
  const double _t340 = _t22*((params->eta) * (params->eta) * (params->eta))/(_t24 * _t24 * _t24 * _t24);
  const double _t341 = _t159*_t162;
  const double _t342 = -0.11e2 / 0.3e1*_t152*_t67*_t69*gaa + _t155*_t156 + _t157*_t158*_t341 - 0.22e2 / 0.9e1*_t164/(na * na * na * na * na * na * na * na * POW_1_3(na)) + _t25*(-0.440e3 / 0.27e2*_t152*_t65 + _t339) + _t339*_t70 + (0.2e1 / 0.9e1)*_t340*(gaa * gaa * gaa)/pow(na, 0.11e2);
  const double _t344 = (0.1e1 / (na * na * na * na));
  const double _t345 = (0.1e1 / 0.36e2)*_t344;
  const double _t346 = _t266*_t345;
  const double _t347 = (0.14e2 / 0.27e2)*_t101;
  const double _t348 = _t172*_t347;
  const double _t350 = (0.1e1 / 0.9e1)*_t63;
  const double _t351 = _t347*_t4;
  const double _t353 = pow(M_PI, 0.5e1);
  const double _t364 = (0.1e1 / 0.6e1)*gaa;
  const double _t365 = _t209*_t210;
  const double _t366 = (0.1e1 / 0.36e2)*_t365*gaa;
  const double _t368 = _t211*gaa;
  const double _t371 = pow(na, -0.6e1);
  const double _t372 = _t371*gaa;
  const double _t373 = _t209*_t372;
  const double _t375 = _t249*gaa;
  const double _t379 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t380 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t381 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t382 = pow(_t27, -0.11e2);
  const double _t384 = (0.1e1 / 0.72e2)*_t375;
  const double _t387 = _t16*_t178;
  const double _t405 = pow(na, -0.10e2);
  const double _t406 = _t162*_t67;
  const double _t407 = -_t135*_t155 - _t153*_t25 - _t153*_t70 + (0.3e1 / 0.4e1)*_t158*_t160*_t161*_t22*gaa + (0.3e1 / 0.8e1)*_t158*_t68*gaa*params->eta - 0.1e1 / 0.12e2*_t159*_t340*_t405 - _t249*_t364*_t406 - 0.1e1 / 0.36e2*_t341*_t405 + (0.2e1 / 0.3e1)*_t63*_t67*_t68*params->eta;
  const double _t411 = _t261*_t262*_t263;
  const double _t412 = _t133*_t266*_t268;
  const double _t413 = _t11*_t265;
  const double _t414 = _t133*_t413;
  const double _t415 = (0.1e1 / 0.576e3)*_t365;
  const double _t422 = pow(na, -0.9e1);
  const double _t423 = (0.40e2 / 0.9e1)*_t141*_t63 - 0.7e1 / 0.3e1*_t21*_t251 + (0.2e1 / 0.9e1)*_t21*_t341*_t422;
  const double _t431 = _t422*gaa;
  const double _t432 = (0.1e1 / 0.48e2)*_t162*_t431 - 0.1e1 / 0.6e1*_t250 - 0.1e1 / 0.6e1*_t252 + _t312*_t406 + (0.1e1 / 0.32e2)*_t340*_t431;
  const double _t441 = _t9*_t96;
  const double _t445 = pow(na, -0.8e1);
  const double _t446 = _t162*_t21;
  const double _t447 = (0.13e2 / 0.24e2)*_t21*_t287*_t68*params->eta - _t36*_t445*_t446;
  const double _t457 = pow(na, -0.7e1);
  const double _t464 = (0.3e1 / 0.256e3)*_t445;
  const double _t465 = -_t162*_t464 - _t340*_t464;
  const double _t468 = (0.1e1 / 0.32e2)*_t446*_t457;
  const double _t331 = (_t72 * _t72 * _t72);
  const double _t332 = 114.94261417235998*_t56;
  const double _t333 = 10.888264756320002*_t58;
  const double _t334 = _t166*_t72;
  const double _t335 = 27.642340881881999*_t55;
  const double _t336 = 114.94261417235998*_t57;
  const double _t337 = 6.5329588537920005*_t59;
  const double _t343 = my_piecewise3(_t15, 0, _t342);
  const double _t349 = -_hc2[6]*_t173 - _hc2[8]*_t81;
  const double _t352 = _t345*_t86;
  const double _t354 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t355 = (0.1e1 / (_t93 * _t93 * _t93));
  const double _t356 = _t191*_t355;
  const double _t357 = _t200*_t7;
  const double _t358 = _t192*_t95;
  const double _t359 = _t202*_t63;
  const double _t360 = (0.7e1 / 0.18e2)*_t104;
  const double _t361 = _t222*_t36*_t63 + _t359*_t36 + _t360*gaa;
  const double _t362 = _t192*_t238;
  const double _t363 = _t118*_t191;
  const double _t367 = _t217*_t220;
  const double _t369 = _t192*_t363;
  const double _t370 = _t208*gaa;
  const double _t374 = _hc1[4]*_t9;
  const double _t376 = _t112*_t375;
  const double _t377 = _t189*_t376;
  const double _t378 = (0.1e1 / 0.432e3)*_t102;
  const double _t383 = _t354*_t380*_t381*_t382;
  const double _t385 = _t102*_t384;
  const double _t386 = _t234*_t379;
  const double _t388 = _t175*_t51;
  const double _t389 = _t120*_t388;
  const double _t390 = _t190*_t198;
  const double _t391 = (0.1e1 / (_t121 * _t121 * _t121));
  const double _t392 = _t176*_t391;
  const double _t393 = _t119*_t388;
  const double _t394 = -_hc0[1]*_t351 - _hc0[3]*_t346 + _t123*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t107*_t186*_t344*_t47*_t85 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t238*_t29*_t33*_t7*_t85*_t89*_t94*_t95 - M_PI*_hc0[3]*_t352*_t87 + (0.1e1 / 0.48e2)*_t107*_t118*_t16*_t171*_t186*_t187*_t188*_t85*_t94*_t95 + (0.1e1 / 0.9e1)*_t107*_t171*_t186*_t187*_t188*_t47*_t63*_t85 - (_t117 * _t117 * _t117)*_t356 + (0.1e1 / 0.2e1)*_t117*_t192*_t238*_t35*_t95 + (0.1e1 / 0.64e2)*(_t118 * _t118 * _t118)*_t35*_t355*_t95 - 0.1e1 / 0.4e1*_t118*_t192*_t238*_t35*_t95 - _t171*_t184*_t199*_t307*_t85*_t87 - _t171*_t185*_t350 - _t193*_t356*_t361 - 0.1e1 / 0.32e2*_t194*_t357*_t95 - 0.1e1 / 0.8e1*_t195*_t357*_t358 - _t197*_t355*_t361 - 0.1e1 / 0.6e1*_t199*_t200*_t37 - _t226*_t352*_t353*_t354/pow(_t27, 0.9e1) - _t347*_t91 + (0.1e1 / 0.4e1)*_t35*_t94*_t95*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t111*_t226*_t227*_t249*_t379*_t85*_t9*gaa - _hc0[1]*_hc0[2]*_t228*_t385*_t386 - _hc0[3]*_t106*_t377*_t378 + (0.11e2 / 0.144e3)*_hc1[0]*_t111*_t187*_t209*_t225*_t226*_t227*_t371*_t85*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t232*_t233*_t249*_t354*_t380*_t381*_t382*_t9*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t111*_t187*_t226*_t227*_t249*_t379*_t85*_t9*gaa - 0.7e1 / 0.12e2*_t101*_t370*_t43*_t9 - 0.455e3 / 0.162e3*_t103*_t287*gaa - 0.35e2 / 0.36e2*_t202*_t338 - 0.1e1 / 0.8e1*_t214*_t270*_t370 - 0.1e1 / 0.8e1*_t215*_t373 - 0.1e1 / 0.144e3*_t219*_t374*_t377 - 0.161e3 / 0.108e3*_t222*_t338 - _t229*_t374*_t384*_t386 - 0.11e2 / 0.72e2*_t236*_t373 + (0.1e1 / 0.12e2)*_t33*_t37*_t39*_t40*_t41*_t9*gaa*(-_hc1[4]*_t351 - 0.2e1 / 0.27e2*_hc1[7]*_t178*_t63 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc1[7]*_t181 - 0.1e1 / 0.216e3*_hc1[9]*_t387)) - 0.11e2 / 0.144e3*_t367*_t372 - _t376*_t378*_t383 - _t383*_t385*(_t85 * _t85 * _t85)/(_t35 * _t35 * _t35 * _t35)) - _t362*_t363 - _t369*((0.7e1 / 0.18e2)*_t203*gaa + (0.35e2 / 0.27e2)*_t206*gaa + _t208*_t364*_t44 + _t215*_t366 - _t217*_t230*_t368 + (0.1e1 / 0.2e1)*_t223*gaa + _t236*_t366 + _t367*_t368)) - _t179*_t350 - _t240*_t389 + 0.2e1*_t240*_t393 - _t392*_t51*(_t1*_t147*_t7*_t88*_t89 - 0.1e1 / 0.2e1*_t390);
  const double _t395 = (0.1e1 / 0.24e2)*_t130;
  const double _t396 = _t175*_t395;
  const double _t397 = 9.2141136272939992*_t148;
  const double _t398 = _t137*_t148;
  const double _t399 = 1.7407999999999999*_t72;
  const double _t400 = _t137*_t166;
  const double _t401 = _t254*_t72;
  const double _t402 = 18.428227254587998*_t55;
  const double _t403 = 76.628409448239992*_t57;
  const double _t404 = 4.3553059025280003*_t59;
  const double _t408 = my_piecewise3(_t15, 0, _t407);
  const double _t416 = _t278*_t33*_t95;
  const double _t417 = _t355*_t416;
  const double _t418 = _t192*_t196;
  const double _t419 = _t123*(-_hc1[0]*_t109*_t192*_t270*_t276*_t41*_t85 - 0.1e1 / 0.72e2*_t110*_t152*_t273*_t96 + _t117*_t275*_t418 + _t118*_t274*_t418 + _t128*_t201*_t275 + (0.3e1 / 0.256e3)*_t193*_t417 + (0.3e1 / 0.64e2)*_t195*_t417 - _t220*_t272*_t415 + _t235*_t271*_t415 + _t239*(_t204 + _t207 + _t216 + _t221 + _t224 - _t231 + _t237 + _t44*((0.1e1 / 0.54e2)*_hc1[4]*_t181 + (0.1e1 / 0.432e3)*_hc1[7]*_t387)) - 0.5e1 / 0.192e3*_t362*_t416 - _t369*(-0.1e1 / 0.12e2*_t106*_t108*_t114*_t269 - 0.1e1 / 0.12e2*_t359 - _t360)) - _t240*_t282 - _t280*_t389 + _t280*_t393 + _t392*_t395;
  const double _t420 = 0.2e1*_t126;
  const double _t421 = 0.2e1*_t284;
  const double _t424 = my_piecewise3(_t15, 0, _t423);
  const double _t425 = _t143*_t148;
  const double _t426 = _t290*_t72;
  const double _t427 = 0.87039999999999995*_t143;
  const double _t428 = _t143*_t166;
  const double _t430 = 9.2141136272939992*_t72;
  const double _t433 = my_piecewise3(_t15, 0, _t432);
  const double _t434 = _t314*_t72;
  const double _t435 = _t311*_t72;
  const double _t436 = 1.7407999999999999*_t137;
  const double _t437 = _t137*_t254;
  const double _t440 = _hc2[3]*_t49;
  const double _t442 = -0.1e1 / 0.1536e4*_t390 + (0.1e1 / 0.2304e4)*_t92;
  const double _t443 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1]*_t112*_t226*_t299*_t358*_t371/pow(_t27, 0.7e1);
  const double _t444 = (0.5e1 / 0.768e3)*_t120*_t175*_t303*_t95 + _t123*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t107*_t118*_t152*_t262*_t299*_t355*_t41*_t95/(_t27 * _t27 * _t27 * _t27) - 0.5e1 / 0.96e2*_t275*_t279*_t95 - 0.1e1 / 0.1152e4*_t441*_t443 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t443) - _t280*_t396;
  const double _t448 = my_piecewise3(_t15, 0, _t447);
  const double _t449 = _t320*_t72;
  const double _t450 = _t137*_t290;
  const double _t451 = _t143*_t255;
  const double _t452 = _t143*_t254;
  const double _t453 = 1.7407999999999999*_t143;
  const double _t454 = _t143*_t290;
  const double _t455 = _t327*_t72;
  const double _t458 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t107*_t29*_t353*_t355*_t457;
  const double _t459 = (0.1e1 / 0.6144e4)*_t391*_t458*(_t95 * _t95 * _t95);
  const double _t460 = (0.15e2 / 0.4096e4)*_t47 + 0.15e2 / 0.4096e4;
  const double _t461 = _t111*_t122*_t458;
  const double _t462 = (0.5e1 / 0.4096e4)*_t296*_t41*_t458;
  const double _t463 = (_t137 * _t137 * _t137);
  const double _t466 = my_piecewise3(_t15, 0, _t465);
  const double _t467 = _t137*_t314;
  const double _t469 = my_piecewise3(_t15, 0, _t468);
  const double _t470 = _t143*_t311;
  const double _t471 = _t137*_t320;
  const double _t472 = _t143*_t314;
  const double _t473 = _t137*_t327;
  const double _t474 = _t143*_t320;
  const double _t475 = (_t143 * _t143 * _t143);
  const double _t409 = _hc5[3]*_t167;
  const double _t410 = 0.2e1*_t256;
  const double _t429 = _hc5[2]*_t144;
  const double _t438 = _hc5[3]*_t77;
  const double _t439 = 0.2e1*_t324;
  const double _t456 = 0.2e1*_t429;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t181 + (0.1e1 / 0.12e2)*_t16*_t179 + 0.3e1*_t170 + 0.3e1*_t241 + 0.3e1*_t244 + 0.6e1*_t245 + _t246*(0.3e1*_t31 - 0.3e1) + na*(0.3e1*_t126*_t169 + 0.3e1*_t243*_t78 + _t394 + _t53*my_piecewise3(_t54, 110.21616907830001*_t166*_t56*_t72 + 46.519602153479994*_t166*_t58*_t72 - _t331*_t332 - _t331*_t333 + 73.477446052200008*_t331*_t55 + 62.026136204639997*_t331*_t57 - 9.2141136272939992*_t331 - _t334*_t335 - _t334*_t336 - _t334*_t337 - 2.6111999999999997*_t334 + 12.2462410087*_t343*_t57 + 3.1013068102319998*_t343*_t59 - _t343*_t73 - _t343*_t74 - _t343*_t75 - _t343*_t76 - 0.64000000000000001*_t343, _hc5[1]*my_piecewise3(_t15, _t342, 0) + _hc5[3]*(_t77 * _t77 * _t77) + 0.3e1*_t168*_t256) + _t61*(-_hc2[4]*_t351 - _hc3[1]*_t351 - _hc3[2]*_t178*_t350 - _hc3[3]*_t346 + (0.4e1 / 0.9e1)*_t1*_t174*_t3*_t37 + (0.28e2 / 0.27e2)*_t10*_t101*_t177*_t6*_t9 - _t173*(_hc2[2]*_t348 + _hc2[5]*_t182 - _t173*(-_hc2[3]*_t173 - _hc2[6]*_t81) - _t349*_t81) - 0.140e3 / 0.81e2*_t205*_t84 - _t394 - _t81*(_hc2[5]*_t348 + _hc2[7]*_t182 - _t173*_t349 - _t81*(-_hc2[8]*_t173 - _hc2[9]*_t81))));
  const double d3F_dna2_dgaa = -_t120*_t396 + 0.2e1*_t247 + 0.2e1*_t259 + 0.2e1*_t260 + 0.2e1*_t281 + 0.2e1*_t285 + na*(_t134*_t169 + _t139*_t243 + _t258*_t420 + _t419 + _t421*_t78 + _t53*my_piecewise3(_t54, 73.477446052200008*_t137*_t148*_t55 + 62.026136204639997*_t137*_t148*_t57 + 36.738723026100004*_t137*_t166*_t56 + 15.506534051159999*_t137*_t166*_t58 - _t137*_t397 - _t149*_t400 - _t150*_t400 - _t151*_t400 - _t166*_t321 - _t254*_t399 + 73.477446052200008*_t254*_t56*_t72 + 31.013068102319998*_t254*_t58*_t72 - _t332*_t398 - _t333*_t398 - _t401*_t402 - _t401*_t403 - _t401*_t404 + 12.2462410087*_t408*_t57 + 3.1013068102319998*_t408*_t59 - _t408*_t73 - _t408*_t74 - _t408*_t75 - _t408*_t76 - 0.64000000000000001*_t408, _hc5[1]*my_piecewise3(_t15, _t407, 0) + _t138*_t409 + _t168*_t324 + _t257*_t410) + _t61*((0.7e1 / 0.27e2)*_hc2[1]*_t10*_t101*_t133*_t9 + (0.7e1 / 0.54e2)*_hc2[2]*_t152*_t262*_t263 + (0.1e1 / 0.18e2)*_hc2[5]*_t133*_t266*_t63*_t96 - _t173*(-_hc2[2]*_t414 - _hc2[3]*_t411 - _hc2[6]*_t412) - _t177*_t414 - _t419 - _t81*(-_hc2[6]*_t411 - _hc2[8]*_t412 - _t267*_t413)));
  const double d3F_dna2_dta = 0.2e1*_t286 + 0.2e1*_t294 + na*(_t145*_t243 + _t293*_t420 + _t53*my_piecewise3(_t54, 73.477446052200008*_t143*_t148*_t55 + 62.026136204639997*_t143*_t148*_t57 + 36.738723026100004*_t143*_t166*_t56 + 15.506534051159999*_t143*_t166*_t58 - _t143*_t397 - _t149*_t428 - _t150*_t428 - _t151*_t428 - _t166*_t427 - _t290*_t399 + 73.477446052200008*_t290*_t56*_t72 + 31.013068102319998*_t290*_t58*_t72 - _t332*_t425 - _t333*_t425 - _t402*_t426 - _t403*_t426 - _t404*_t426 + 12.2462410087*_t424*_t57 + 3.1013068102319998*_t424*_t59 - _t424*_t73 - _t424*_t74 - _t424*_t75 - _t424*_t76 - 0.64000000000000001*_t424, _hc5[1]*my_piecewise3(_t15, _t423, 0) + _t144*_t409 + _t168*_t429 + _t292*_t410));
  const double d3F_dna_dgaa2 = _t318 + na*(_t126*_t317 + _t139*_t421 + _t258*_t310 - _t295*_t300*_t391*_t442 + _t309*_t78 + _t444 + _t53*my_piecewise3(_t54, 73.477446052200008*_t137*_t254*_t56 + 31.013068102319998*_t137*_t254*_t58 - _t149*_t434 - _t150*_t434 - _t151*_t434 - _t248*_t314 - _t254*_t436 - _t311*_t430 + 73.477446052200008*_t311*_t55*_t72 + 62.026136204639997*_t311*_t57*_t72 + 36.738723026100004*_t314*_t56*_t72 + 15.506534051159999*_t314*_t58*_t72 - _t332*_t435 - _t333*_t435 - _t402*_t437 - _t403*_t437 - _t404*_t437 + 12.2462410087*_t433*_t57 + 3.1013068102319998*_t433*_t59 - _t433*_t73 - _t433*_t74 - _t433*_t75 - _t433*_t76 - 0.64000000000000001*_t433, _hc5[1]*my_piecewise3(_t15, _t432, 0) + _t256*_t316 + _t257*_t439 + _t315*_t438) + _t61*((0.1e1 / 0.18e2)*_hc2[1]*_t10*_t308*_t37*_t9 + (0.1e1 / 0.48e2)*_hc2[5]*_t16*_t266*_t308*_t96 - 0.1e1 / 0.288e3*_hc2[6]*_t305*_t344*_t441/_t89 - _t133*_t211*_t440 + _t152*_t192*_t262*_t295*_t297*_t298*_t299*_t33*_t391*_t442 - 0.1e1 / 0.36e2*_t306*_t63 - _t444));
  const double d3F_dna_dgaa_dta = _t326 + na*(_t126*_t325 + _t134*_t293 + _t145*_t284 + _t53*my_piecewise3(_t54, 73.477446052200008*_t137*_t143*_t55*_t72 + 62.026136204639997*_t137*_t143*_t57*_t72 + 36.738723026100004*_t137*_t290*_t56 + 15.506534051159999*_t137*_t290*_t58 + 36.738723026100004*_t143*_t254*_t56 + 15.506534051159999*_t143*_t254*_t58 - _t149*_t449 - _t149*_t450 - _t149*_t452 - _t150*_t449 - _t150*_t450 - _t150*_t452 - _t151*_t449 - _t151*_t450 - _t151*_t452 - _t248*_t320 - _t254*_t427 - _t290*_t321 + 36.738723026100004*_t320*_t56*_t72 + 15.506534051159999*_t320*_t58*_t72 - _t322*_t430 - _t332*_t451 - _t333*_t451 + 12.2462410087*_t448*_t57 + 3.1013068102319998*_t448*_t59 - _t448*_t73 - _t448*_t74 - _t448*_t75 - _t448*_t76 - 0.64000000000000001*_t448, _hc5[1]*my_piecewise3(_t15, _t447, 0) + _t138*_t144*_t438 + _t256*_t323 + _t257*_t429 + _t292*_t324));
  const double d3F_dna_dta2 = _t330 + na*(_t126*_t329 + _t53*my_piecewise3(_t54, 73.477446052200008*_t143*_t290*_t56 + 31.013068102319998*_t143*_t290*_t58 - _t290*_t453 - _t327*_t430 + 73.477446052200008*_t327*_t55*_t72 + 62.026136204639997*_t327*_t57*_t72 - _t332*_t455 - _t333*_t455 - _t402*_t454 - _t403*_t454 - _t404*_t454, _t292*_t456 + _t328*_t438));
  const double d3F_dgaa3 = na*(0.3e1*_t134*_t317 + 0.3e1*_t139*_t309 + _t459 + _t460*_t461 + _t462 + _t53*my_piecewise3(_t54, 110.21616907830001*_t137*_t314*_t56 + 46.519602153479994*_t137*_t314*_t58 - _t332*_t463 - _t333*_t463 - _t335*_t467 - _t336*_t467 - _t337*_t467 + 73.477446052200008*_t463*_t55 + 62.026136204639997*_t463*_t57 - 9.2141136272939992*_t463 + 12.2462410087*_t466*_t57 + 3.1013068102319998*_t466*_t59 - _t466*_t73 - _t466*_t74 - _t466*_t75 - _t466*_t76 - 0.64000000000000001*_t466 - 2.6111999999999997*_t467, _hc5[1]*my_piecewise3(_t15, _t465, 0) + _hc5[3]*(_t138 * _t138 * _t138) + 0.3e1*_t316*_t324) + _t61*((0.1e1 / 0.192e3)*_t308*_t344*_t440 - _t459 - _t460*_t461 - _t462 + (0.1e1 / 0.16e2)*_t7*_t83/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.32e2*_t16*_t264/_t159));
  const double d3F_dgaa2_dta = na*(_t145*_t309 + _t310*_t325 + _t53*my_piecewise3(_t54, 73.477446052200008*_t137*_t320*_t56 + 31.013068102319998*_t137*_t320*_t58 + 73.477446052200008*_t143*_t311*_t55 + 62.026136204639997*_t143*_t311*_t57 + 36.738723026100004*_t143*_t314*_t56 + 15.506534051159999*_t143*_t314*_t58 - _t149*_t472 - _t150*_t472 - _t151*_t472 - _t314*_t427 - _t320*_t436 - _t332*_t470 - _t333*_t470 - _t402*_t471 - _t403*_t471 - _t404*_t471 + 12.2462410087*_t469*_t57 + 3.1013068102319998*_t469*_t59 - _t469*_t73 - _t469*_t74 - _t469*_t75 - _t469*_t76 - 0.64000000000000001*_t469 - 9.2141136272939992*_t470, _hc5[1]*my_piecewise3(_t15, _t468, 0) + _hc5[3]*_t144*_t315 + _t316*_t429 + _t323*_t439));
  const double d3F_dgaa_dta2 = na*(_t134*_t329 + _t53*my_piecewise3(_t54, 73.477446052200008*_t137*_t327*_t55 + 62.026136204639997*_t137*_t327*_t57 + 73.477446052200008*_t143*_t320*_t56 + 31.013068102319998*_t143*_t320*_t58 - _t320*_t453 - _t332*_t473 - _t333*_t473 - _t402*_t474 - _t403*_t474 - _t404*_t474 - 9.2141136272939992*_t473, _hc5[3]*_t138*_t328 + _t323*_t456));
  const double d3F_dta3 = _t53*na*my_piecewise3(_t54, -_t332*_t475 - _t333*_t475 + 73.477446052200008*_t475*_t55 + 62.026136204639997*_t475*_t57 - 9.2141136272939992*_t475, _hc5[3]*(_t144 * _t144 * _t144));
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
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (POW_1_3(_t4)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t4));
  const double _t9 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[120];
  rscan_f(p, _t3*_t6, _t7*_t8, _t11*_t9, 0, 0, _t12*ta, _t13*tb, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t15 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t16 = (0.4e1 / 0.3e1)*_t15;
  const double _t18 = (0.1e1 / 0.6e1)*_t9;
  const double _t20 = (0.1e1 / (_t4 * _t4));
  const double _t21 = _t20*_t7;
  const double _t22 = -_t21 + _t8;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.5e1 / 0.3e1)*_t23;
  const double _t27 = -_t21 - _t8;
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t32 = (0.1e1 / (_t11));
  const double _t14 = _hc0[35]*_t11;
  const double _t17 = _hc0[84]*_t3;
  const double _t19 = _t14*_t16 + _t17*_t18;
  const double _t25 = _hc0[4]*_t24;
  const double _t26 = -_hc0[56]*_t22 + _t25*ta;
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = -_hc0[56]*_t27 + _t30*tb;
  const double _t33 = _hc0[35]*_t32;
  const double _t34 = _t33*_t5;
  const double _t35 = (0.1e1 / 0.2e1)*_t34;
  const double _t36 = _hc0[4]*_t12;
  const double _t37 = _hc0[1]*_t13;
  const double dF_dna = _hc0[0] + _t4*(-_t19 - _t26);
  const double dF_dnb = _hc0[0] + _t4*(-_t19 - _t31);
  const double dF_dgaa = _t35;
  const double dF_dgab = _t34;
  const double dF_dgbb = _t35;
  const double dF_dta = _t36*_t4;
  const double dF_dtb = _t37*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t38 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t39 = (0.28e2 / 0.9e1)*_t38;
  const double _t40 = (0.2e1 / 0.9e1)*_t15;
  const double _t42 = 0.2e1*_t20;
  const double _t43 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t44 = 0.2e1*_t43;
  const double _t45 = _t44*_t7;
  const double _t46 = -_t42 + _t45;
  const double _t49 = _t11*_t16;
  const double _t50 = _t18*_t3;
  const double _t64 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = (0.40e2 / 0.9e1)*_t64;
  const double _t71 = (0.10e2 / 0.3e1)*_t23;
  const double _t73 = (0.8e1 / 0.3e1)*_t15;
  const double _t74 = (0.1e1 / 0.3e1)*_t9;
  const double _t89 = _t42 + _t45;
  const double _t97 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t98 = (0.40e2 / 0.9e1)*_t97;
  const double _t101 = (0.10e2 / 0.3e1)*_t28;
  const double _t105 = _t32*_t9;
  const double _t106 = (0.5e1 / 0.6e1)*_t105;
  const double _t107 = _t106*_t23;
  const double _t110 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t113 = (0.2e1 / 0.3e1)*_t15;
  const double _t114 = (0.1e1 / 0.12e2)*_t3;
  const double _t115 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t122 = (0.1e1 / 0.6e1)*_t3;
  const double _t125 = _t106*_t28;
  const double _t132 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t134 = (0.5e1 / 0.3e1)*ta;
  const double _t138 = _t24*ta;
  const double _t141 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t143 = (0.5e1 / 0.3e1)*tb;
  const double _t145 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t149 = (0.1e1 / (_t10));
  const double _t153 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t154 = _t32*_t5;
  const double _t161 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t164 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t41 = _t14*_t39 + _t17*_t40;
  const double _t47 = _hc0[56]*_t46;
  const double _t48 = _hc0[59]*_t24;
  const double _t51 = _hc0[105]*_t50 + _hc0[71]*_t49;
  const double _t52 = _hc0[77]*_t22 - _t48*ta - _t51;
  const double _t53 = _t22*_t52;
  const double _t54 = _hc0[7]*_t24;
  const double _t55 = _hc0[38]*_t49;
  const double _t56 = _hc0[87]*_t50;
  const double _t57 = _t55 + _t56;
  const double _t58 = _hc0[59]*_t22 - _t54*ta - _t57;
  const double _t59 = _t24*_t58;
  const double _t60 = _hc0[38]*_t24;
  const double _t61 = _t60*ta;
  const double _t62 = _hc0[50]*_t49 + _hc0[99]*_t50;
  const double _t63 = _hc0[71]*_t22 - _t61 - _t62;
  const double _t66 = _hc0[4]*_t65;
  const double _t67 = _hc0[87]*_t24;
  const double _t68 = _hc0[112]*_t50 + _hc0[99]*_t49;
  const double _t69 = _hc0[105]*_t22 - _t67*ta - _t68;
  const double _t70 = _t47 - _t49*_t63 - _t50*_t69 + _t53 - _t59*ta + _t66*ta;
  const double _t72 = _hc0[4]*_t71;
  const double _t75 = _t14*_t73 + _t17*_t74;
  const double _t76 = _hc0[57]*_t29;
  const double _t77 = _hc0[77]*_t27 - _t51 - _t76*tb;
  const double _t78 = _t22*_t77;
  const double _t79 = _hc0[5]*_t29;
  const double _t80 = _t79*tb;
  const double _t81 = _hc0[59]*_t27 - _t57 - _t80;
  const double _t82 = _t24*_t81;
  const double _t83 = _hc0[36]*_t29;
  const double _t84 = _t83*tb;
  const double _t85 = _hc0[71]*_t27 - _t62 - _t84;
  const double _t86 = _hc0[85]*_t29;
  const double _t87 = _hc0[105]*_t27 - _t68 - _t86*tb;
  const double _t88 = _t41 - _t49*_t85 - _t50*_t87;
  const double _t90 = _hc0[56]*_t89;
  const double _t91 = _t27*_t77;
  const double _t92 = _hc0[2]*_t29;
  const double _t93 = _hc0[85]*_t50;
  const double _t94 = _hc0[36]*_t49;
  const double _t95 = _hc0[57]*_t27 - _t92*tb - _t93 - _t94;
  const double _t96 = _t29*_t95;
  const double _t99 = _hc0[1]*_t98;
  const double _t100 = _t90 + _t91 - _t96*tb + _t99*tb;
  const double _t102 = _hc0[1]*_t101;
  const double _t103 = _t33*_t9;
  const double _t104 = (0.1e1 / 0.2e1)*_t103;
  const double _t108 = _hc0[38]*_t107;
  const double _t109 = -0.1e1 / 0.2e1*_hc0[71]*_t22*_t32*_t9 + _t108*ta;
  const double _t111 = _hc0[50]*_t110;
  const double _t112 = (0.2e1 / 0.3e1)*_t111;
  const double _t116 = _hc0[99]*_t32;
  const double _t117 = _t115*_t116;
  const double _t118 = _t112 + _t113*_t33 + _t114*_t117;
  const double _t119 = _t104 + _t4*(-_t109 - _t118);
  const double _t120 = -_hc0[71]*_t22*_t32*_t9 + _t105*_t61;
  const double _t121 = (0.4e1 / 0.3e1)*_t111;
  const double _t123 = _t117*_t122 + _t121 + _t16*_t33;
  const double _t124 = _t120 + _t123;
  const double _t126 = _hc0[36]*_t125;
  const double _t127 = -0.1e1 / 0.2e1*_hc0[71]*_t27*_t32*_t9 + _t126*tb;
  const double _t128 = _t104 + _t4*(-_t118 - _t127);
  const double _t129 = -_hc0[71]*_t27*_t32*_t9 + _t105*_t84;
  const double _t130 = _t123 + _t129;
  const double _t131 = _t12*_t55 + _t12*_t56;
  const double _t133 = _hc0[7]*_t132;
  const double _t135 = -_hc0[59]*_t12*_t22 + _t133*_t134 + _t25;
  const double _t136 = _t13*_t93 + _t13*_t94;
  const double _t137 = _hc0[5]*_t13;
  const double _t139 = -_hc0[57]*_t13*_t22 + _t137*_t138;
  const double _t140 = -_hc0[59]*_t12*_t27 + _t12*_t80;
  const double _t142 = _hc0[2]*_t141;
  const double _t144 = -_hc0[57]*_t13*_t27 + _t142*_t143 + _t30;
  const double _t146 = _hc0[35]*_t145;
  const double _t147 = _t146*_t9;
  const double _t148 = (0.1e1 / 0.4e1)*_t147;
  const double _t150 = _t4*((0.1e1 / 0.4e1)*_hc0[50]*_t115*_t149 - _t148);
  const double _t151 = (0.1e1 / 0.2e1)*_t147;
  const double _t152 = _t146*_t5;
  const double _t155 = _hc0[38]*_t12;
  const double _t156 = _t154*_t155;
  const double _t157 = (0.1e1 / 0.2e1)*_t156;
  const double _t158 = _hc0[36]*_t13;
  const double _t159 = _t154*_t158;
  const double _t160 = (0.1e1 / 0.2e1)*_t159;
  const double _t162 = _hc0[7]*_t161;
  const double _t163 = _t12*_t137;
  const double _t165 = _hc0[2]*_t164;
  const double d2F_dna2 = 0.2e1*_hc0[56]*_t22 + _t4*(_t41 + _t70) - _t72*ta - _t75;
  const double d2F_dna_dnb = -_t26 - _t31 + _t4*(_hc0[56]*_t45 + _t78 - _t82*ta + _t88) - _t75;
  const double d2F_dnb2 = 0.2e1*_hc0[56]*_t27 - _t102*tb + _t4*(_t100 + _t88) - _t75;
  const double d2F_dna_dgaa = _t119;
  const double d2F_dna_dgab = _t103 - _t124*_t4;
  const double d2F_dna_dgbb = _t119;
  const double d2F_dnb_dgaa = _t128;
  const double d2F_dnb_dgab = _t103 - _t130*_t4;
  const double d2F_dnb_dgbb = _t128;
  const double d2F_dna_dta = _t36 + _t4*(-_t131 - _t135);
  const double d2F_dna_dtb = _t37 + _t4*(-_t136 - _t139);
  const double d2F_dnb_dta = _t36 + _t4*(-_t131 - _t140);
  const double d2F_dnb_dtb = _t37 + _t4*(-_t136 - _t144);
  const double d2F_dgaa2 = _t150;
  const double d2F_dgaa_dgab = _t4*((0.1e1 / 0.2e1)*_hc0[50]*_t115*_t149 - _t151);
  const double d2F_dgaa_dgbb = _t150;
  const double d2F_dgab2 = _hc0[50]*_t149*_t153 - _t152;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[50]*_t149*_t153 - 0.1e1 / 0.2e1*_t152;
  const double d2F_dgbb2 = _t150;
  const double d2F_dgaa_dta = _t157;
  const double d2F_dgaa_dtb = _t160;
  const double d2F_dgab_dta = _t156;
  const double d2F_dgab_dtb = _t159;
  const double d2F_dgbb_dta = _t157;
  const double d2F_dgbb_dtb = _t160;
  const double d2F_dta2 = _t162*_t4;
  const double d2F_dta_dtb = _t163*_t4;
  const double d2F_dtb2 = _t165*_t4;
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
  const double _t166 = 0.6e1*_t43;
  const double _t167 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t168 = 0.6e1*_t167*_t7;
  const double _t177 = _t65*ta;
  const double _t180 = _t11*_t39;
  const double _t181 = _t3*_t40;
  const double _t209 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t213 = 0.4e1*_t15;
  const double _t214 = (0.1e1 / 0.2e1)*_t9;
  const double _t216 = _t29*tb;
  const double _t238 = _t71*ta;
  const double _t243 = _t98*tb;
  const double _t266 = _t107*ta;
  const double _t267 = (0.2e1 / 0.3e1)*_t110;
  const double _t268 = _t113*_t32;
  const double _t269 = _t115*_t32;
  const double _t270 = _t114*_t269;
  const double _t283 = (0.4e1 / 0.3e1)*_t110;
  const double _t284 = _t16*_t32;
  const double _t285 = _t122*_t269;
  const double _t294 = _t125*tb;
  const double _t309 = _t101*tb;
  const double _t310 = _t132*_t134;
  const double _t318 = _t11*_t73;
  const double _t319 = _t3*_t74;
  const double _t321 = _t13*_t138;
  const double _t336 = _t141*_t143;
  const double _t342 = _t145*_t9;
  const double _t343 = (0.1e1 / 0.4e1)*_t342;
  const double _t347 = _t115*_t149;
  const double _t352 = (0.1e1 / 0.2e1)*_t342;
  const double _t364 = (0.5e1 / 0.6e1)*_t347;
  const double _t389 = (0.1e1 / 0.2e1)*_t105;
  const double _t399 = _t145*_t5;
  const double _t400 = _t145*_t6;
  const double _t169 = _hc0[111]*_t50 + _hc0[82]*_t49;
  const double _t170 = _hc0[73]*_t49;
  const double _t171 = _hc0[107]*_t50;
  const double _t172 = _t170 + _t171;
  const double _t173 = -_hc0[61]*_t138 + _hc0[79]*_t22 - _t172;
  const double _t174 = _hc0[73]*_t138;
  const double _t175 = _hc0[110]*_t50 + _hc0[76]*_t49;
  const double _t176 = _hc0[82]*_t22 - _t174 - _t175;
  const double _t178 = _hc0[110]*_t49 + _hc0[118]*_t50;
  const double _t179 = -_hc0[107]*_t138 + _hc0[111]*_t22 - _t178;
  const double _t182 = _hc0[105]*_t181 + _hc0[71]*_t180;
  const double _t183 = _hc0[71]*_t46;
  const double _t184 = _hc0[40]*_t138;
  const double _t185 = _hc0[52]*_t49;
  const double _t186 = _hc0[101]*_t50;
  const double _t187 = _t185 + _t186;
  const double _t188 = _hc0[73]*_t22 - _t184 - _t187;
  const double _t189 = _hc0[52]*_t138;
  const double _t190 = _hc0[104]*_t50 + _hc0[55]*_t49;
  const double _t191 = _hc0[38]*_t177;
  const double _t192 = _hc0[101]*_t138;
  const double _t193 = _hc0[104]*_t49 + _hc0[117]*_t50;
  const double _t194 = _hc0[110]*_t22 - _t192 - _t193;
  const double _t195 = _hc0[50]*_t180 + _hc0[99]*_t181;
  const double _t196 = _hc0[59]*_t46;
  const double _t197 = _hc0[40]*_t49;
  const double _t198 = _hc0[89]*_t50;
  const double _t199 = _t197 + _t198;
  const double _t200 = _hc0[101]*_t49;
  const double _t201 = _hc0[114]*_t50;
  const double _t202 = _t200 + _t201;
  const double _t203 = _hc0[107]*_t22 - _hc0[89]*_t138 - _t202;
  const double _t204 = _hc0[87]*_t181;
  const double _t205 = _hc0[38]*_t180 + _t204;
  const double _t206 = _hc0[4]*ta;
  const double _t207 = _hc0[117]*_t49 + _hc0[119]*_t50;
  const double _t208 = _hc0[112]*_t181 + _hc0[99]*_t180;
  const double _t210 = (0.280e3 / 0.27e2)*_t14*_t209;
  const double _t211 = (0.14e2 / 0.27e2)*_t17*_t38;
  const double _t212 = _t210 + _t211;
  const double _t215 = _t113*_t17 + (0.28e2 / 0.3e1)*_t14*_t38;
  const double _t217 = _hc0[60]*_t216;
  const double _t218 = _hc0[79]*_t27 - _t172 - _t217;
  const double _t219 = _hc0[59]*_t45;
  const double _t220 = _hc0[8]*_t216;
  const double _t221 = _hc0[39]*_t216;
  const double _t222 = _hc0[73]*_t27 - _t187 - _t221;
  const double _t223 = _hc0[88]*_t216;
  const double _t224 = _hc0[107]*_t27 - _t202 - _t223;
  const double _t225 = _t205 - _t222*_t49 - _t224*_t50;
  const double _t226 = -_hc0[106]*_t216 + _hc0[111]*_t27 - _t178;
  const double _t227 = _hc0[100]*_t216;
  const double _t228 = _hc0[110]*_t27 - _t193 - _t227;
  const double _t229 = _t208 - _t228*_t49 - _t50*(-_hc0[113]*_t216 + _hc0[118]*_t27 - _t207);
  const double _t230 = _hc0[72]*_t216;
  const double _t231 = _hc0[82]*_t27 - _t175 - _t230;
  const double _t232 = _hc0[51]*_t216;
  const double _t233 = _t195 - _t228*_t50 - _t49*(_hc0[76]*_t27 - _t190 - _t232);
  const double _t234 = -_hc0[78]*_t216 + _hc0[83]*_t27 - _t169;
  const double _t235 = _t182 - _t226*_t50 - _t231*_t49;
  const double _t236 = _t11*_t85;
  const double _t237 = _t3*_t87;
  const double _t239 = 0.4e1*_hc0[56]*_t43*_t7 - _t238*_t81 + 0.2e1*_t78;
  const double _t240 = _hc0[106]*_t50;
  const double _t241 = _hc0[72]*_t49;
  const double _t242 = -_hc0[58]*_t216 + _hc0[78]*_t27 - _t240 - _t241;
  const double _t244 = _hc0[57]*_t243 + _hc0[77]*_t89 - _t216*_t242 + _t234*_t27 + _t235;
  const double _t245 = _hc0[59]*_t89;
  const double _t246 = _hc0[6]*_t216;
  const double _t247 = _hc0[88]*_t50;
  const double _t248 = _hc0[39]*_t49;
  const double _t249 = _hc0[5]*_t243;
  const double _t250 = _hc0[71]*_t89;
  const double _t251 = _hc0[37]*_t216;
  const double _t252 = _hc0[100]*_t50;
  const double _t253 = _hc0[51]*_t49;
  const double _t254 = _hc0[72]*_t27 - _t251 - _t252 - _t253;
  const double _t255 = _hc0[36]*_t243;
  const double _t256 = _hc0[113]*_t50;
  const double _t257 = _hc0[100]*_t49;
  const double _t258 = _hc0[106]*_t27 - _hc0[86]*_t216 - _t256 - _t257;
  const double _t259 = -0.4e1 / 0.9e1*_t1*_t15*_t2*_t87 - 0.56e2 / 0.9e1*_t11*_t38*_t85 + _t212 + _t49*(-_t216*_t254 + _t231*_t27 + _t233 + _t250 + _t255) + _t50*(_hc0[105]*_t89 + _hc0[85]*_t243 - _t216*_t258 + _t226*_t27 + _t229);
  const double _t260 = -_t213*_t236 - _t214*_t237 + _t215;
  const double _t261 = _hc0[85]*_t181;
  const double _t262 = _hc0[57]*_t89;
  const double _t263 = _hc0[86]*_t50;
  const double _t264 = _hc0[37]*_t49;
  const double _t265 = _hc0[1]*tb;
  const double _t271 = _hc0[110]*_t270 + _hc0[71]*_t268 + _hc0[76]*_t267;
  const double _t272 = _hc0[52]*_t267;
  const double _t273 = _hc0[101]*_t270;
  const double _t274 = _hc0[38]*_t268 + _t272 + _t273;
  const double _t275 = _hc0[104]*_t270 + _hc0[50]*_t268 + _hc0[55]*_t267;
  const double _t276 = _t105*_t183;
  const double _t277 = _hc0[104]*_t267 + _hc0[117]*_t270 + _hc0[99]*_t268;
  const double _t278 = _hc0[38]*_t105;
  const double _t279 = _hc0[50]/(_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t280 = _t110*_t116*_t3;
  const double _t281 = (0.14e2 / 0.9e1)*_t279 + (0.1e1 / 0.9e1)*_t280 + (0.14e2 / 0.9e1)*_t33*_t38;
  const double _t282 = -_t124 + _t4*(-_t138*(-_hc0[40]*_t266 + (0.1e1 / 0.2e1)*_hc0[73]*_t22*_t32*_t9 - _t274) + _t22*(-_hc0[73]*_t266 + (0.1e1 / 0.2e1)*_hc0[82]*_t22*_t32*_t9 - _t271) - _t268*_t63 + (0.1e1 / 0.2e1)*_t276 + (0.20e2 / 0.9e1)*_t278*_t64*ta + _t281 - _t49*(-_hc0[52]*_t266 + (0.1e1 / 0.2e1)*_hc0[76]*_t22*_t32*_t9 - _t275) - _t50*(-_hc0[101]*_t266 + (0.1e1 / 0.2e1)*_hc0[110]*_t22*_t32*_t9 - _t277));
  const double _t286 = _hc0[110]*_t285 + _hc0[71]*_t284 + _hc0[76]*_t283;
  const double _t287 = _hc0[52]*_t283;
  const double _t288 = _hc0[101]*_t285;
  const double _t289 = _hc0[38]*_t284 + _t287 + _t288;
  const double _t290 = _hc0[104]*_t285 + _hc0[50]*_t284 + _hc0[55]*_t283;
  const double _t291 = _hc0[104]*_t283 + _hc0[117]*_t285 + _hc0[99]*_t284;
  const double _t292 = (0.28e2 / 0.9e1)*_t279 + (0.2e1 / 0.9e1)*_t280 + _t33*_t39;
  const double _t293 = (0.8e1 / 0.3e1)*_t111 + (0.1e1 / 0.3e1)*_t117*_t3 + _t33*_t73;
  const double _t295 = -_hc0[72]*_t294 + (0.1e1 / 0.2e1)*_hc0[82]*_t27*_t32*_t9 - _t271;
  const double _t296 = _hc0[39]*_t294;
  const double _t297 = _hc0[71]*_t209*_t32*_t7;
  const double _t298 = -_t268*_t85 + _t281 - _t49*(-_hc0[51]*_t294 + (0.1e1 / 0.2e1)*_hc0[76]*_t27*_t32*_t9 - _t275) - _t50*(-_hc0[100]*_t294 + (0.1e1 / 0.2e1)*_hc0[110]*_t27*_t32*_t9 - _t277);
  const double _t299 = -_t109 - _t123 - _t127 + _t4*(-_t138*((0.1e1 / 0.2e1)*_hc0[73]*_t27*_t32*_t9 - _t274 - _t296) + _t22*_t295 + _t297 + _t298);
  const double _t300 = _hc0[82]*_t27*_t32*_t9 - _t105*_t230 - _t286;
  const double _t301 = -_t284*_t85 + _t292 - _t49*(_hc0[76]*_t27*_t32*_t9 - _t105*_t232 - _t290) - _t50*(_hc0[110]*_t27*_t32*_t9 - _t105*_t227 - _t291);
  const double _t302 = _hc0[51]*_t267;
  const double _t303 = _hc0[100]*_t270;
  const double _t304 = _t105*_t250;
  const double _t305 = _hc0[36]*_t105;
  const double _t306 = -_t130 + _t4*(-_t216*(-_hc0[36]*_t268 - _hc0[37]*_t294 + (0.1e1 / 0.2e1)*_hc0[72]*_t27*_t32*_t9 - _t302 - _t303) + _t27*_t295 + _t298 + (0.1e1 / 0.2e1)*_t304 + (0.20e2 / 0.9e1)*_t305*_t97*tb);
  const double _t307 = _hc0[51]*_t283;
  const double _t308 = _hc0[100]*_t285;
  const double _t311 = _t12*_t170 + _t12*_t171;
  const double _t312 = _t12*_t197 + _t12*_t198;
  const double _t313 = _hc0[40]*_t310;
  const double _t314 = _t12*_t185 + _t12*_t186;
  const double _t315 = _t12*_t200 + _t12*_t201;
  const double _t316 = _t12*_t204 + _t155*_t180;
  const double _t317 = (0.10e2 / 0.3e1)*_t133;
  const double _t320 = _hc0[87]*_t12*_t319 + _t155*_t318;
  const double _t322 = _t13*_t240 + _t13*_t241;
  const double _t323 = _hc0[57]*_t13;
  const double _t324 = _hc0[8]*_t13;
  const double _t325 = _t13*_t248;
  const double _t326 = _t13*_t247;
  const double _t327 = _t325 + _t326;
  const double _t328 = _hc0[39]*_t321;
  const double _t329 = _t13*_t252 + _t13*_t253;
  const double _t330 = _t13*_t256 + _t13*_t257;
  const double _t331 = _t13*_t261 + _t158*_t180;
  const double _t332 = _hc0[85]*_t13*_t319 + _t158*_t318;
  const double _t333 = _hc0[79]*_t12*_t27 - _t12*_t217 - _t311;
  const double _t334 = _t12*_t221;
  const double _t335 = _t316 - _t49*(_hc0[73]*_t12*_t27 - _t314 - _t334) - _t50*(_hc0[107]*_t12*_t27 - _t12*_t223 - _t315);
  const double _t337 = -_hc0[58]*_t336 + _hc0[78]*_t13*_t27 - _t322 - _t76;
  const double _t338 = _hc0[6]*_t336;
  const double _t339 = _hc0[37]*_t336;
  const double _t340 = _t331 - _t49*(_hc0[72]*_t13*_t27 - _t329 - _t339 - _t83) - _t50*(_hc0[106]*_t13*_t27 - _hc0[86]*_t336 - _t330 - _t86);
  const double _t341 = (0.10e2 / 0.3e1)*_t142;
  const double _t344 = -_hc0[71]*_t343 + (0.1e1 / 0.4e1)*_hc0[76]*_t115*_t149;
  const double _t345 = _t112*_t149;
  const double _t346 = -_hc0[50]*_t343 + (0.1e1 / 0.4e1)*_hc0[55]*_t115*_t149;
  const double _t348 = -0.1e1 / 0.3e1*_hc0[35]*_t145*_t15 + _t345 + _t346*_t49 + _t50*((0.1e1 / 0.4e1)*_hc0[104]*_t347 - _hc0[99]*_t343);
  const double _t349 = _hc0[50]*_t115*_t149;
  const double _t350 = -_t148 + (0.1e1 / 0.4e1)*_t349;
  const double _t351 = _t350 + _t4*(-_t138*(-_hc0[38]*_t343 + (0.1e1 / 0.4e1)*_hc0[52]*_t115*_t149) + _t22*_t344 - _t348);
  const double _t353 = -_hc0[71]*_t352 + (0.1e1 / 0.2e1)*_hc0[76]*_t115*_t149;
  const double _t354 = -0.2e1 / 0.3e1*_hc0[35]*_t145*_t15;
  const double _t355 = _t121*_t149;
  const double _t356 = -_hc0[50]*_t352 + (0.1e1 / 0.2e1)*_hc0[55]*_t115*_t149;
  const double _t357 = _t354 + _t355 + _t356*_t49 + _t50*((0.1e1 / 0.2e1)*_hc0[104]*_t347 - _hc0[99]*_t352);
  const double _t358 = -_t151 + (0.1e1 / 0.2e1)*_t349;
  const double _t359 = _hc0[71]*_t22;
  const double _t360 = _hc0[55]*_t32/pow(_t4, 0.5e1);
  const double _t361 = _hc0[104]*_t149*_t167;
  const double _t362 = -0.4e1 / 0.3e1*_hc0[35]*_t145*_t15 - 0.1e1 / 0.6e1*_hc0[99]*_t1*_t115*_t145*_t2 + _t122*_t361 + _t355 + (0.4e1 / 0.3e1)*_t360;
  const double _t363 = -_t147 + _t349;
  const double _t365 = -0.1e1 / 0.12e2*_hc0[99]*_t1*_t115*_t145*_t2 + _t114*_t361 + _t345 + _t354 + (0.2e1 / 0.3e1)*_t360;
  const double _t366 = _t350 + _t4*(-_t216*(-_hc0[36]*_t343 + (0.1e1 / 0.4e1)*_hc0[51]*_t115*_t149) + _t27*_t344 - _t348);
  const double _t367 = _hc0[71]*_t27;
  const double _t368 = _t105*_t155;
  const double _t369 = (0.1e1 / 0.2e1)*_t368;
  const double _t370 = _t12*_t272 + _t12*_t273 + _t155*_t268;
  const double _t371 = _t369 + _t4*(-_hc0[40]*_t106*_t132*ta + (0.1e1 / 0.2e1)*_hc0[73]*_t12*_t22*_t32*_t9 - _t108 - _t370);
  const double _t372 = _t105*_t158;
  const double _t373 = (0.1e1 / 0.2e1)*_t372;
  const double _t374 = _hc0[39]*_t13;
  const double _t375 = _t13*_t302 + _t13*_t303 + _t158*_t268;
  const double _t376 = _t373 + _t4*((0.1e1 / 0.2e1)*_hc0[72]*_t13*_t22*_t32*_t9 - _t266*_t374 - _t375);
  const double _t377 = _t12*_t287 + _t12*_t288 + _t155*_t284;
  const double _t378 = _t13*_t307 + _t13*_t308 + _t158*_t284;
  const double _t379 = _t369 + _t4*((0.1e1 / 0.2e1)*_hc0[73]*_t12*_t27*_t32*_t9 - _t12*_t296 - _t370);
  const double _t380 = _t373 + _t4*(-_hc0[37]*_t106*_t141*tb + (0.1e1 / 0.2e1)*_hc0[72]*_t13*_t27*_t32*_t9 - _t126 - _t375);
  const double _t381 = _t161*_t197 + _t161*_t198;
  const double _t382 = _t12*_t325 + _t12*_t326;
  const double _t383 = _hc0[6]*_t164;
  const double _t384 = _t164*_t263 + _t164*_t264;
  const double _t385 = _hc0[35]/pow(_t10, 0.5e1 / 0.2e1);
  const double _t386 = _t385*_t9;
  const double _t387 = _hc0[50]/(_t10 * _t10);
  const double _t388 = _t115*_t387;
  const double _t390 = _t4*(_t346*_t389 + (0.3e1 / 0.8e1)*_t386 - 0.1e1 / 0.4e1*_t388);
  const double _t391 = (0.3e1 / 0.4e1)*_t386;
  const double _t392 = _hc0[55]*_t145;
  const double _t393 = _t167*_t392;
  const double _t394 = _t392*_t43;
  const double _t395 = _t385*_t5;
  const double _t396 = _t153*_t387;
  const double _t397 = _t4*((0.1e1 / 0.4e1)*_hc0[52]*_t115*_t12*_t149 - _t155*_t343);
  const double _t398 = _t4*((0.1e1 / 0.4e1)*_hc0[51]*_t115*_t13*_t149 - _t158*_t343);
  const double _t401 = _hc0[40]*_t154*_t161;
  const double _t402 = (0.1e1 / 0.2e1)*_t401;
  const double _t403 = _t12*_t154*_t374;
  const double _t404 = (0.1e1 / 0.2e1)*_t403;
  const double _t405 = _hc0[37]*_t154*_t164;
  const double _t406 = (0.1e1 / 0.2e1)*_t405;
  const double d3F_dna3 = -_t11*_t213*_t63 + (0.40e2 / 0.3e1)*_t206*_t64 - _t214*_t3*_t69 + _t215 - 0.5e1*_t23*_t58*ta + _t4*(_hc0[56]*(_t166 - _t168) + (0.4e1 / 0.9e1)*_t1*_t15*_t2*_t69 + (0.56e2 / 0.9e1)*_t11*_t38*_t63 - _t138*(_hc0[7]*_t177 - _t138*(_hc0[61]*_t22 - _hc0[9]*_t138 - _t199) + _t173*_t22 - _t188*_t49 + _t196 - _t203*_t50 + _t205) - 0.440e3 / 0.27e2*_t206/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t212 + _t22*(_hc0[59]*_t177 + _hc0[77]*_t46 - _t138*_t173 - _t176*_t49 - _t179*_t50 + _t182 + _t22*(-_hc0[79]*_t138 + _hc0[83]*_t22 - _t169)) + 0.2e1*_t46*_t52 - _t49*(-_t138*_t188 + _t176*_t22 + _t183 + _t191 - _t194*_t50 + _t195 - _t49*(_hc0[76]*_t22 - _t189 - _t190)) - _t50*(_hc0[105]*_t46 + _hc0[87]*_t177 - _t138*_t203 + _t179*_t22 - _t194*_t49 + _t208 - _t50*(-_hc0[114]*_t138 + _hc0[118]*_t22 - _t207)) + (0.80e2 / 0.9e1)*_t58*_t64*ta) + 0.3e1*_t47 + 0.3e1*_t53;
  const double d3F_dna2_dnb = _t215 - _t236*_t73 - _t237*_t74 + _t239 + _t4*(_hc0[56]*(-_t168 + 0.2e1*_t43) - _t138*(-_t138*(_hc0[61]*_t27 - _t199 - _t220) + _t218*_t22 + _t219 + _t225) + _t177*_t81 + _t180*_t63 + _t180*_t85 + _t181*_t69 + _t181*_t87 - _t210 - _t211 + _t22*(_hc0[77]*_t45 - _t138*_t218 + _t22*_t234 + _t235) + _t45*_t52 + _t46*_t77 - _t49*(_hc0[71]*_t45 - _t138*_t222 + _t22*_t231 + _t233) - _t50*(_hc0[105]*_t45 - _t138*_t224 + _t22*_t226 + _t229)) + _t70;
  const double d3F_dna_dnb2 = _t100 + _t239 + _t260 + _t4*(-_hc0[56]*_t168 - _hc0[56]*_t44 - _t138*(-_t216*(_hc0[60]*_t27 - _t246 - _t247 - _t248) + _t218*_t27 + _t225 + _t245 + _t249) + _t22*_t244 - _t259 + 0.4e1*_t43*_t7*_t77);
  const double d3F_dnb3 = _t260 + (0.40e2 / 0.3e1)*_t265*_t97 - 0.5e1*_t28*_t95*tb + _t4*(_hc0[56]*(-_t166 - _t168) - _t216*(_hc0[2]*_t243 + _hc0[36]*_t180 - _t216*(-_hc0[3]*_t216 + _hc0[58]*_t27 - _t263 - _t264) + _t242*_t27 - _t254*_t49 - _t258*_t50 + _t261 + _t262) + _t244*_t27 - _t259 - 0.440e3 / 0.27e2*_t265/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.2e1*_t77*_t89 + (0.80e2 / 0.9e1)*_t95*_t97*tb) + 0.3e1*_t90 + 0.3e1*_t91;
  const double d3F_dna2_dgaa = _t282;
  const double d3F_dna2_dgab = 0.2e1*_hc0[71]*_t22*_t32*_t9 - _t238*_t278 - _t293 + _t4*(_t105*_t191 - _t138*(_hc0[73]*_t22*_t32*_t9 - _t105*_t184 - _t289) + _t22*(_hc0[82]*_t22*_t32*_t9 - _t105*_t174 - _t286) + _t276 - _t284*_t63 + _t292 - _t49*(_hc0[76]*_t22*_t32*_t9 - _t105*_t189 - _t290) - _t50*(_hc0[110]*_t22*_t32*_t9 - _t105*_t192 - _t291));
  const double d3F_dna2_dgbb = _t282;
  const double d3F_dna_dnb_dgaa = _t299;
  const double d3F_dna_dnb_dgab = -_t120 - _t129 - _t293 + _t4*(-_t138*(_hc0[73]*_t27*_t32*_t9 - _t105*_t221 - _t289) + _t22*_t300 + 0.2e1*_t297 + _t301);
  const double d3F_dna_dnb_dgbb = _t299;
  const double d3F_dnb2_dgaa = _t306;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[71]*_t27*_t32*_t9 - _t293 - _t305*_t309 + _t4*(_t105*_t255 - _t216*(-_hc0[36]*_t284 + _hc0[72]*_t27*_t32*_t9 - _t105*_t251 - _t307 - _t308) + _t27*_t300 + _t301 + _t304);
  const double d3F_dnb2_dgbb = _t306;
  const double d3F_dna2_dta = 0.2e1*_hc0[59]*_t12*_t22 - _t317*ta - _t320 + _t4*((0.40e2 / 0.9e1)*_hc0[7]*ta/(na * na * na * na * na * POW_1_3(na)) + _t12*_t196 - _t138*(_hc0[61]*_t12*_t22 - _hc0[9]*_t310 - _t312 - _t54) + _t22*(-_hc0[61]*_t310 + _hc0[79]*_t12*_t22 - _t311 - _t48) + _t316 - _t49*(_hc0[73]*_t12*_t22 - _t313 - _t314 - _t60) - _t50*(_hc0[107]*_t12*_t22 - _hc0[89]*_t310 - _t315 - _t67) - _t59 + _t66) - _t72;
  const double d3F_dna2_dtb = 0.2e1*_hc0[57]*_t13*_t22 - _t137*_t238 - _t332 + _t4*(_t137*_t177 - _t138*(_hc0[60]*_t13*_t22 - _t138*_t324 - _t327) + _t22*(-_hc0[60]*_t321 + _hc0[78]*_t13*_t22 - _t322) + _t323*_t46 + _t331 - _t49*(_hc0[72]*_t13*_t22 - _t328 - _t329) - _t50*(_hc0[106]*_t13*_t22 - _hc0[88]*_t321 - _t330));
  const double d3F_dna_dnb_dta = -_t135 - _t140 - _t320 + _t4*(_t12*_t219 - _t138*(_hc0[61]*_t12*_t27 - _t12*_t220 - _t312) + _t22*_t333 + _t335 - _t82);
  const double d3F_dna_dnb_dtb = -_t139 - _t144 - _t332 + _t4*(-_t138*(_hc0[60]*_t13*_t27 - _t327 - _t338 - _t79) + _t22*_t337 + _t323*_t45 + _t340);
  const double d3F_dnb2_dta = -_hc0[5]*_t12*_t309 + 0.2e1*_hc0[59]*_t12*_t27 - _t320 + _t4*(_t12*_t245 + _t12*_t249 - _t216*(_hc0[60]*_t12*_t27 - _t12*_t246 - _t12*_t247 - _t12*_t248) + _t27*_t333 + _t335);
  const double d3F_dnb2_dtb = 0.2e1*_hc0[57]*_t13*_t27 - _t102 - _t332 - _t341*tb + _t4*((0.40e2 / 0.9e1)*_hc0[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb)) + _t13*_t262 - _t216*(-_hc0[3]*_t336 + _hc0[58]*_t13*_t27 - _t13*_t263 - _t13*_t264 - _t92) + _t27*_t337 + _t340 - _t96 + _t99);
  const double d3F_dna_dgaa2 = _t351;
  const double d3F_dna_dgaa_dgab = _t358 + _t4*(-_t138*(-_hc0[38]*_t352 + (0.1e1 / 0.2e1)*_hc0[52]*_t115*_t149) + _t22*_t353 - _t357);
  const double d3F_dna_dgaa_dgbb = _t351;
  const double d3F_dna_dgab2 = _t363 + _t4*((0.5e1 / 0.3e1)*_hc0[38]*_t145*_t23*_t9*ta + _hc0[76]*_t115*_t149*_t22 - _t189*_t347 - _t342*_t359 - _t362);
  const double d3F_dna_dgab_dgbb = _t358 + _t4*((0.5e1 / 0.6e1)*_hc0[38]*_t145*_t23*_t9*ta - _hc0[52]*_t23*_t364*ta + (0.1e1 / 0.2e1)*_hc0[76]*_t115*_t149*_t22 - _t352*_t359 - _t365);
  const double d3F_dna_dgbb2 = _t351;
  const double d3F_dnb_dgaa2 = _t366;
  const double d3F_dnb_dgaa_dgab = _t358 + _t4*(-_t216*(-_hc0[36]*_t352 + (0.1e1 / 0.2e1)*_hc0[51]*_t115*_t149) + _t27*_t353 - _t357);
  const double d3F_dnb_dgaa_dgbb = _t366;
  const double d3F_dnb_dgab2 = _t363 + _t4*((0.5e1 / 0.3e1)*_hc0[36]*_t145*_t28*_t9*tb + _hc0[76]*_t115*_t149*_t27 - _t232*_t347 - _t342*_t367 - _t362);
  const double d3F_dnb_dgab_dgbb = _t358 + _t4*((0.5e1 / 0.6e1)*_hc0[36]*_t145*_t28*_t9*tb - _hc0[51]*_t28*_t364*tb + (0.1e1 / 0.2e1)*_hc0[76]*_t115*_t149*_t27 - _t352*_t367 - _t365);
  const double d3F_dnb_dgbb2 = _t366;
  const double d3F_dna_dgaa_dta = _t371;
  const double d3F_dna_dgaa_dtb = _t376;
  const double d3F_dna_dgab_dta = _t368 + _t4*(_hc0[73]*_t12*_t22*_t32*_t9 - _t105*_t313 - _t105*_t60 - _t377);
  const double d3F_dna_dgab_dtb = _t372 + _t4*(_hc0[72]*_t13*_t22*_t32*_t9 - _t105*_t328 - _t378);
  const double d3F_dna_dgbb_dta = _t371;
  const double d3F_dna_dgbb_dtb = _t376;
  const double d3F_dnb_dgaa_dta = _t379;
  const double d3F_dnb_dgaa_dtb = _t380;
  const double d3F_dnb_dgab_dta = _t368 + _t4*(_hc0[73]*_t12*_t27*_t32*_t9 - _t105*_t334 - _t377);
  const double d3F_dnb_dgab_dtb = _t372 + _t4*(_hc0[72]*_t13*_t27*_t32*_t9 - _t105*_t339 - _t105*_t83 - _t378);
  const double d3F_dnb_dgbb_dta = _t379;
  const double d3F_dnb_dgbb_dtb = _t380;
  const double d3F_dna_dta2 = _t162 + _t4*(_hc0[61]*_t161*_t22 - _hc0[9]*_t134/pow(na, 0.6e1) - _t317 - _t381);
  const double d3F_dna_dta_dtb = _t163 + _t4*(_hc0[60]*_t12*_t13*_t22 - _t137*_t24 - _t310*_t324 - _t382);
  const double d3F_dna_dtb2 = _t165 + _t4*(_hc0[58]*_t164*_t22 - _t138*_t383 - _t384);
  const double d3F_dnb_dta2 = _t162 + _t4*(_hc0[61]*_t161*_t27 - _t161*_t220 - _t381);
  const double d3F_dnb_dta_dtb = _t163 + _t4*(_hc0[60]*_t12*_t13*_t27 - _t12*_t338 - _t12*_t79 - _t382);
  const double d3F_dnb_dtb2 = _t165 + _t4*(-_hc0[3]*_t143/pow(nb, 0.6e1) + _hc0[58]*_t164*_t27 - _t341 - _t384);
  const double d3F_dgaa3 = _t390;
  const double d3F_dgaa2_dgab = _t4*(_t356*_t389 - 0.1e1 / 0.2e1*_t388 + _t391);
  const double d3F_dgaa2_dgbb = _t390;
  const double d3F_dgaa_dgab2 = _t4*((0.3e1 / 0.2e1)*_t386 - 0.3e1 / 0.2e1*_t388 + (0.1e1 / 0.2e1)*_t393);
  const double d3F_dgaa_dgab_dgbb = _t4*(-0.3e1 / 0.4e1*_t388 + _t391 + (0.1e1 / 0.4e1)*_t393);
  const double d3F_dgaa_dgbb2 = _t390;
  const double d3F_dgab3 = _t394 + 0.3e1*_t395 - 0.3e1*_t396;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t394 + (0.3e1 / 0.2e1)*_t395 - 0.3e1 / 0.2e1*_t396;
  const double d3F_dgab_dgbb2 = _t154*_t346 + (0.3e1 / 0.4e1)*_t395 - 0.1e1 / 0.2e1*_t396;
  const double d3F_dgbb3 = _t390;
  const double d3F_dgaa2_dta = _t397;
  const double d3F_dgaa2_dtb = _t398;
  const double d3F_dgaa_dgab_dta = _t4*((0.1e1 / 0.2e1)*_hc0[52]*_t115*_t12*_t149 - _t155*_t352);
  const double d3F_dgaa_dgab_dtb = _t4*((0.1e1 / 0.2e1)*_hc0[51]*_t115*_t13*_t149 - _t158*_t352);
  const double d3F_dgaa_dgbb_dta = _t397;
  const double d3F_dgaa_dgbb_dtb = _t398;
  const double d3F_dgab2_dta = _hc0[52]*_t12*_t149*_t153 - _t155*_t399;
  const double d3F_dgab2_dtb = _hc0[51]*_t13*_t149*_t153 - _t158*_t399;
  const double d3F_dgab_dgbb_dta = (0.1e1 / 0.2e1)*_hc0[52]*_t12*_t149*_t153 - _t155*_t400;
  const double d3F_dgab_dgbb_dtb = (0.1e1 / 0.2e1)*_hc0[51]*_t13*_t149*_t153 - _t158*_t400;
  const double d3F_dgbb2_dta = _t397;
  const double d3F_dgbb2_dtb = _t398;
  const double d3F_dgaa_dta2 = _t402;
  const double d3F_dgaa_dta_dtb = _t404;
  const double d3F_dgaa_dtb2 = _t406;
  const double d3F_dgab_dta2 = _t401;
  const double d3F_dgab_dta_dtb = _t403;
  const double d3F_dgab_dtb2 = _t405;
  const double d3F_dgbb_dta2 = _t402;
  const double d3F_dgbb_dta_dtb = _t404;
  const double d3F_dgbb_dtb2 = _t406;
  const double d3F_dta3 = _hc0[9]*_t4/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t161*_t324*_t4;
  const double d3F_dta_dtb2 = _t12*_t383*_t4;
  const double d3F_dtb3 = _hc0[3]*_t4/pow(nb, 0.5e1);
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
#endif
}
#endif