/*
  Generated from python/mgga_exc/mgga_c_scanl.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_scanl
*/

#ifndef _MGGA_C_SCANL_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_deorb(const xc_func_type *p, double z, double xt, double xs0, double xs1, double a0, double a1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = (M_PI * M_CBRTPI);
  const double _t4 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3;
  const double _t5 = (xs0 * xs0);
  const double _t6 = (xs1 * xs1);
  const double _t7 = (0.1e1 / 0.32e2)*M_CBRT2;
  const double _t8 = _t4*(_t1*a0 + _t2*a1) + _t7*(_t1*_t5 + _t2*_t6) - 0.1e1 / 0.8e1*(xt * xt);
  const double _t9 = _hc0[0] + _hc1[0] + 0.2e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (0.1e1 / (_t3));
  const double _t12 = M_CBRT3*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = (0.20e2 / 0.9e1)*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t10*_t2;
  const double _t16 = _t1*_t10;
  const double _t17 = POW_1_3(0.6e1);
  const double _t18 = _t11*_t17;
  const double _t19 = (0.5e1 / 0.36e2)*_t18;
  const double _t20 = _t15*_t19;
  const double _t21 = _t16*_t19;
  const double _t22 = (0.5e1 / 0.9e1)*_t13;
  const double _t23 = _t4*(_hc0[5]*a0 - _hc1[5]*a1) + _t7*(_hc0[5]*_t5 - _hc1[5]*_t6);
  const double _t24 = (0.1e1 / (_t9 * _t9));
  const double _t25 = -_hc0[5] + _hc1[5];
  const double _t26 = _t24*_t25;
  const double _t27 = _t12*_t26;
  const double _t28 = (0.20e2 / 0.9e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _hc1[5]*_t10;
  const double _t30 = _hc0[5]*_t10;
  const double _t31 = _t1*_t26;
  const double _t32 = _t19*_t29;
  const double _t33 = _t19*_t30;
  const double _t34 = _t19*_t31;
  const double _t35 = (0.5e1 / 0.9e1)*_t12;
  const double _t36 = _t26*_t35;
  const double _t37 = _t4*(_hc0[9]*a0 + _hc1[9]*a1) + _t7*(_hc0[9]*_t5 + _hc1[9]*_t6);
  const double _t38 = -_hc0[9] - _hc1[9];
  const double _t39 = _t24*_t38;
  const double _t40 = _t12*_t39;
  const double _t41 = 0.2e1*_hc0[5];
  const double _t42 = 0.2e1*_hc1[5] - _t41;
  const double _t43 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t44 = _t25*_t43;
  const double _t45 = _t42*_t44;
  const double _t46 = _t12*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc1[9]*_t10;
  const double _t48 = _t2*_t39;
  const double _t49 = _t2*_t45;
  const double _t50 = _hc0[9]*_t10;
  const double _t51 = _t1*_t39;
  const double _t52 = _t1*_t45;
  const double _t53 = _t19*_t47;
  const double _t54 = _hc1[5]*_t18;
  const double _t55 = (0.5e1 / 0.18e2)*_t26;
  const double _t56 = _t54*_t55;
  const double _t57 = _t19*_t48;
  const double _t58 = _t19*xs1;
  const double _t59 = _t19*_t50;
  const double _t60 = _hc0[5]*_t18;
  const double _t61 = _t55*_t60;
  const double _t62 = _t19*_t51;
  const double _t63 = _t19*xs0;
  const double _t64 = _t35*_t39;
  const double _t65 = _t35*_t45;
  const double _t66 = _t4*(_hc0[12]*a0 - _hc1[12]*a1) + _t7*(_hc0[12]*_t5 - _hc1[12]*_t6);
  const double _t67 = (0.20e2 / 0.3e1)*_t23;
  const double _t68 = _t12*_t45;
  const double _t69 = -_hc0[12] + _hc1[12];
  const double _t70 = _t24*_t69;
  const double _t71 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t72 = _t44*_t71;
  const double _t73 = _t38*_t43;
  const double _t74 = _t42*_t73;
  const double _t75 = _t12*_t74;
  const double _t76 = (0.40e2 / 0.9e1)*_t8;
  const double _t77 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t78 = 0.3e1*_hc0[5];
  const double _t79 = 0.3e1*_hc1[5] - _t78;
  const double _t80 = _t77*_t79;
  const double _t81 = _t25*_t80;
  const double _t82 = _t42*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _hc1[12]*_t10;
  const double _t84 = 0.3e1*_hc1[9];
  const double _t85 = _t2*_t70;
  const double _t86 = 0.3e1*_hc1[5];
  const double _t87 = _t2*_t72;
  const double _t88 = _t2*_t42;
  const double _t89 = 0.2e1*_t73;
  const double _t90 = _t81*_t88;
  const double _t91 = _hc0[12]*_t10;
  const double _t92 = 0.3e1*_hc0[9];
  const double _t93 = _t1*_t70;
  const double _t94 = _t1*_t72;
  const double _t95 = _t1*_t42;
  const double _t96 = _t81*_t95;
  const double _t97 = (0.5e1 / 0.12e2)*xs1;
  const double _t98 = _t18*_t26;
  const double _t99 = _t54*_t97;
  const double _t100 = (0.5e1 / 0.18e2)*_t18*_t73;
  const double _t101 = (0.5e1 / 0.12e2)*xs0;
  const double _t102 = _t101*_t60;
  const double _t103 = _t35*xt;
  const double _t104 = _t12*_t23;
  const double _t105 = (0.80e2 / 0.9e1)*_t104;
  const double _t106 = (0.40e2 / 0.3e1)*_t37;
  const double _t107 = (0.20e2 / 0.3e1)*_t12*_t8;
  const double _t108 = _t107*_t42;
  const double _t109 = _t25*_t42*_t46;
#endif

  const double f = _t14*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da1 = _t15;
  out[1] = df_da1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da12 = 0;
  out[2] = d2f_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da13 = 0;
  out[3] = d3f_da13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da14 = 0;
  out[4] = d4f_da14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_da0 = _t16;
  out[5] = df_da0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da0_da1 = 0;
  out[6] = d2f_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da0_da12 = 0;
  out[7] = d3f_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da0_da13 = 0;
  out[8] = d4f_da0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da02 = 0;
  out[9] = d2f_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da02_da1 = 0;
  out[10] = d3f_da02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da02_da12 = 0;
  out[11] = d4f_da02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da03 = 0;
  out[12] = d3f_da03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da03_da1 = 0;
  out[13] = d4f_da03_da1;
  const double d4f_da04 = 0;
  out[14] = d4f_da04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t20*xs1;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da1 = 0;
  out[16] = d2f_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da12 = 0;
  out[17] = d3f_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da13 = 0;
  out[18] = d4f_dxs1_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da0 = 0;
  out[19] = d2f_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da0_da1 = 0;
  out[20] = d3f_dxs1_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da0_da12 = 0;
  out[21] = d4f_dxs1_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da02 = 0;
  out[22] = d3f_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da02_da1 = 0;
  out[23] = d4f_dxs1_da02_da1;
  const double d4f_dxs1_da03 = 0;
  out[24] = d4f_dxs1_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t20;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da1 = 0;
  out[26] = d3f_dxs12_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da12 = 0;
  out[27] = d4f_dxs12_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da0 = 0;
  out[28] = d3f_dxs12_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da0_da1 = 0;
  out[29] = d4f_dxs12_da0_da1;
  const double d4f_dxs12_da02 = 0;
  out[30] = d4f_dxs12_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_da1 = 0;
  out[32] = d4f_dxs13_da1;
  const double d4f_dxs13_da0 = 0;
  out[33] = d4f_dxs13_da0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t21*xs0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da1 = 0;
  out[36] = d2f_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da12 = 0;
  out[37] = d3f_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da13 = 0;
  out[38] = d4f_dxs0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da0 = 0;
  out[39] = d2f_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da0_da1 = 0;
  out[40] = d3f_dxs0_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da0_da12 = 0;
  out[41] = d4f_dxs0_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da02 = 0;
  out[42] = d3f_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da02_da1 = 0;
  out[43] = d4f_dxs0_da02_da1;
  const double d4f_dxs0_da03 = 0;
  out[44] = d4f_dxs0_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da1 = 0;
  out[46] = d3f_dxs0_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da12 = 0;
  out[47] = d4f_dxs0_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da0 = 0;
  out[48] = d3f_dxs0_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da0_da1 = 0;
  out[49] = d4f_dxs0_dxs1_da0_da1;
  const double d4f_dxs0_dxs1_da02 = 0;
  out[50] = d4f_dxs0_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_da1 = 0;
  out[52] = d4f_dxs0_dxs12_da1;
  const double d4f_dxs0_dxs12_da0 = 0;
  out[53] = d4f_dxs0_dxs12_da0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _t21;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da1 = 0;
  out[56] = d3f_dxs02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da12 = 0;
  out[57] = d4f_dxs02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da0 = 0;
  out[58] = d3f_dxs02_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da0_da1 = 0;
  out[59] = d4f_dxs02_da0_da1;
  const double d4f_dxs02_da02 = 0;
  out[60] = d4f_dxs02_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_da1 = 0;
  out[62] = d4f_dxs02_dxs1_da1;
  const double d4f_dxs02_dxs1_da0 = 0;
  out[63] = d4f_dxs02_dxs1_da0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_da1 = 0;
  out[66] = d4f_dxs03_da1;
  const double d4f_dxs03_da0 = 0;
  out[67] = d4f_dxs03_da0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t22*xt;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da1 = 0;
  out[71] = d2f_dxt_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da12 = 0;
  out[72] = d3f_dxt_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da13 = 0;
  out[73] = d4f_dxt_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da0 = 0;
  out[74] = d2f_dxt_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da0_da1 = 0;
  out[75] = d3f_dxt_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da0_da12 = 0;
  out[76] = d4f_dxt_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da02 = 0;
  out[77] = d3f_dxt_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da02_da1 = 0;
  out[78] = d4f_dxt_da02_da1;
  const double d4f_dxt_da03 = 0;
  out[79] = d4f_dxt_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da1 = 0;
  out[81] = d3f_dxt_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da12 = 0;
  out[82] = d4f_dxt_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da0 = 0;
  out[83] = d3f_dxt_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da0_da1 = 0;
  out[84] = d4f_dxt_dxs1_da0_da1;
  const double d4f_dxt_dxs1_da02 = 0;
  out[85] = d4f_dxt_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_da1 = 0;
  out[87] = d4f_dxt_dxs12_da1;
  const double d4f_dxt_dxs12_da0 = 0;
  out[88] = d4f_dxt_dxs12_da0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da1 = 0;
  out[91] = d3f_dxt_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da12 = 0;
  out[92] = d4f_dxt_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da0 = 0;
  out[93] = d3f_dxt_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da0_da1 = 0;
  out[94] = d4f_dxt_dxs0_da0_da1;
  const double d4f_dxt_dxs0_da02 = 0;
  out[95] = d4f_dxt_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_da1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_da1;
  const double d4f_dxt_dxs0_dxs1_da0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_da0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_da1 = 0;
  out[101] = d4f_dxt_dxs02_da1;
  const double d4f_dxt_dxs02_da0 = 0;
  out[102] = d4f_dxt_dxs02_da0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t22;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da1 = 0;
  out[106] = d3f_dxt2_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da12 = 0;
  out[107] = d4f_dxt2_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da0 = 0;
  out[108] = d3f_dxt2_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da0_da1 = 0;
  out[109] = d4f_dxt2_da0_da1;
  const double d4f_dxt2_da02 = 0;
  out[110] = d4f_dxt2_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_da1 = 0;
  out[112] = d4f_dxt2_dxs1_da1;
  const double d4f_dxt2_dxs1_da0 = 0;
  out[113] = d4f_dxt2_dxs1_da0;
  const double d4f_dxt2_dxs12 = 0;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_da1 = 0;
  out[116] = d4f_dxt2_dxs0_da1;
  const double d4f_dxt2_dxs0_da0 = 0;
  out[117] = d4f_dxt2_dxs0_da0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da1 = 0;
  out[121] = d4f_dxt3_da1;
  const double d4f_dxt3_da0 = 0;
  out[122] = d4f_dxt3_da0;
  const double d4f_dxt3_dxs1 = 0;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t14*_t23 + _t27*_t28;
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da1 = _t2*_t24*_t25 - _t29;
  out[127] = d2f_dz_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da12 = 0;
  out[128] = d3f_dz_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da13 = 0;
  out[129] = d4f_dz_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da0 = _t30 + _t31;
  out[130] = d2f_dz_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da0_da1 = 0;
  out[131] = d3f_dz_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da0_da12 = 0;
  out[132] = d4f_dz_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da02 = 0;
  out[133] = d3f_dz_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da02_da1 = 0;
  out[134] = d4f_dz_da02_da1;
  const double d4f_dz_da03 = 0;
  out[135] = d4f_dz_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = (0.5e1 / 0.36e2)*_t11*_t17*_t2*_t24*_t25*xs1 - _t32*xs1;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_da1 = 0;
  out[137] = d3f_dz_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_da12 = 0;
  out[138] = d4f_dz_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_da0 = 0;
  out[139] = d3f_dz_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_da0_da1 = 0;
  out[140] = d4f_dz_dxs1_da0_da1;
  const double d4f_dz_dxs1_da02 = 0;
  out[141] = d4f_dz_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = (0.5e1 / 0.36e2)*_t11*_t17*_t2*_t24*_t25 - _t32;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_da1 = 0;
  out[143] = d4f_dz_dxs12_da1;
  const double d4f_dz_dxs12_da0 = 0;
  out[144] = d4f_dz_dxs12_da0;
  const double d4f_dz_dxs13 = 0;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t33*xs0 + _t34*xs0;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_da1 = 0;
  out[147] = d3f_dz_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_da12 = 0;
  out[148] = d4f_dz_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_da0 = 0;
  out[149] = d3f_dz_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_da0_da1 = 0;
  out[150] = d4f_dz_dxs0_da0_da1;
  const double d4f_dz_dxs0_da02 = 0;
  out[151] = d4f_dz_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_da1 = 0;
  out[153] = d4f_dz_dxs0_dxs1_da1;
  const double d4f_dz_dxs0_dxs1_da0 = 0;
  out[154] = d4f_dz_dxs0_dxs1_da0;
  const double d4f_dz_dxs0_dxs12 = 0;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _t33 + _t34;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_da1 = 0;
  out[157] = d4f_dz_dxs02_da1;
  const double d4f_dz_dxs02_da0 = 0;
  out[158] = d4f_dz_dxs02_da0;
  const double d4f_dz_dxs02_dxs1 = 0;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t36*xt;
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da1 = 0;
  out[162] = d3f_dz_dxt_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da12 = 0;
  out[163] = d4f_dz_dxt_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da0 = 0;
  out[164] = d3f_dz_dxt_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da0_da1 = 0;
  out[165] = d4f_dz_dxt_da0_da1;
  const double d4f_dz_dxt_da02 = 0;
  out[166] = d4f_dz_dxt_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_da1 = 0;
  out[168] = d4f_dz_dxt_dxs1_da1;
  const double d4f_dz_dxt_dxs1_da0 = 0;
  out[169] = d4f_dz_dxt_dxs1_da0;
  const double d4f_dz_dxt_dxs12 = 0;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_da1 = 0;
  out[172] = d4f_dz_dxt_dxs0_da1;
  const double d4f_dz_dxt_dxs0_da0 = 0;
  out[173] = d4f_dz_dxt_dxs0_da0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = -_t36;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_da1 = 0;
  out[177] = d4f_dz_dxt2_da1;
  const double d4f_dz_dxt2_da0 = 0;
  out[178] = d4f_dz_dxt2_da0;
  const double d4f_dz_dxt2_dxs1 = 0;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t14*_t37 + (0.40e2 / 0.9e1)*_t23*_t27 + _t28*_t40 + _t45*_t46;
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da1 = -0.2e1*_hc1[5]*_t26 + _t47 + _t48 + _t49;
  out[183] = d3f_dz2_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da12 = 0;
  out[184] = d4f_dz2_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da0 = _t26*_t41 + _t50 + _t51 + _t52;
  out[185] = d3f_dz2_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da0_da1 = 0;
  out[186] = d4f_dz2_da0_da1;
  const double d4f_dz2_da02 = 0;
  out[187] = d4f_dz2_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t49*_t58 + _t53*xs1 - _t56*xs1 + _t57*xs1;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_da1 = 0;
  out[189] = d4f_dz2_dxs1_da1;
  const double d4f_dz2_dxs1_da0 = 0;
  out[190] = d4f_dz2_dxs1_da0;
  const double d4f_dz2_dxs12 = _t19*_t49 + _t53 - _t56 + _t57;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _t52*_t63 + _t59*xs0 + _t61*xs0 + _t62*xs0;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_da1 = 0;
  out[193] = d4f_dz2_dxs0_da1;
  const double d4f_dz2_dxs0_da0 = 0;
  out[194] = d4f_dz2_dxs0_da0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _t19*_t52 + _t59 + _t61 + _t62;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t64*xt - _t65*xt;
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_da1 = 0;
  out[198] = d4f_dz2_dxt_da1;
  const double d4f_dz2_dxt_da0 = 0;
  out[199] = d4f_dz2_dxt_da0;
  const double d4f_dz2_dxt_dxs1 = 0;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = -_t64 - _t65;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t14*_t66 + (0.20e2 / 0.3e1)*_t27*_t37 + _t40*_t67 + _t46*_t70 + _t46*_t72 + _t46*_t82 + _t67*_t68 + _t75*_t76;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_da1 = _t26*_t84 - _t39*_t86 - _t45*_t86 - _t83 + _t85 + _t87 + _t88*_t89 + _t90;
  out[204] = d4f_dz3_da1;
  const double d4f_dz3_da0 = _t26*_t92 + _t39*_t78 + _t45*_t78 + _t89*_t95 + _t91 + _t93 + _t94 + _t96;
  out[205] = d4f_dz3_da0;
  const double d4f_dz3_dxs1 = _hc1[9]*_t97*_t98 + _t100*_t88*xs1 - _t39*_t99 - _t45*_t99 - _t58*_t83 + _t58*_t85 + _t58*_t87 + _t58*_t90;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[9]*_t101*_t98 + _t100*_t95*xs0 + _t102*_t39 + _t102*_t45 + _t63*_t91 + _t63*_t93 + _t63*_t94 + _t63*_t96;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = -_t103*_t70 - _t103*_t72 - _t103*_t82 - 0.10e2 / 0.9e1*_t75*xt;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.160e3 / 0.9e1)*_t104*_t74 + _t105*_t70 + _t105*_t72 + _t105*_t82 + _t106*_t40 + _t106*_t68 + _t107*_t71*_t73 + _t108*_t38*_t80 + _t108*_t43*_t69 + _t109*_t77*(-_t84 - _t92) + _t109*_t79*(-0.4e1*_hc0[5] + 0.4e1*_hc1[5])/pow(_t9, 0.5e1) + _t12*_t71*_t76*_t81 + _t14*(_t4*(_hc0[14]*a0 + _hc1[14]*a1) + _t7*(_hc0[14]*_t5 + _hc1[14]*_t6)) + _t24*_t46*(-_hc0[14] - _hc1[14]) + (0.80e2 / 0.9e1)*_t27*_t66 + _t44*_t46*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]);
  out[209] = d4f_dz4;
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.033724577712000006*_t1*_t6 + 0.0012656115253735561*_t5;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.023984919668774408*_t1/pow(_t2, 0.5e1) - 0.00090010291684567324*_t6;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t12 = _t11*_t9;
  const double _t13 = -_hc0[5] + _hc1[5];
  const double _t14 = _t1/(_t2 * _t2 * _t2);
  const double _t15 = _t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t19 = _t18*_t9;
  const double _t20 = _t15*_t4;
  const double _t21 = (0.1e1 / 0.4e1)*_t11*_t20;
  const double _t22 = -_hc0[9] - _hc1[9];
  const double _t23 = _t14*_t16;
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t26 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t27 = _t1*_t25*_t26;
  const double _t28 = _t13*_t16;
  const double _t29 = _t27*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t18*xt;
  const double _t31 = _t14*_t22;
  const double _t32 = _t11*xt;
  const double _t33 = (0.3e1 / 0.8e1)*_t32*_t4;
  const double _t34 = _t13*_t27;
  const double _t35 = _t1*_t28*xt;
  const double _t36 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = pow(rs, -0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / 0.16e2)*_t37;
  const double _t39 = _t3*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t38*_t8;
  const double _t41 = _t40*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t11*_t40;
  const double _t43 = _t38*_t7;
  const double _t44 = _t15*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t43*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t47 = _t3*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t46*_t8;
  const double _t49 = _t48*_t7;
  const double _t50 = (0.15e2 / 0.64e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t51 = _t3*_t50;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t19*xt + _t21*xt + _t24*xt + _t29*xt;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t19 + _t21 + _t24 + _t29;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = (0.3e1 / 0.8e1)*_t20*_t30 + (0.1e1 / 0.4e1)*_t22*_t27*_t36*_t4 + _t23*xt*(-_hc0[12] + _hc1[12]) + _t25*_t35*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t31*_t33 + _t33*_t34 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + _t26*_t35*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t2, 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t39*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t39;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t41*xt;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t41;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t42*xt - _t44*xt;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t42 - _t44;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -0.1e1 / 0.8e1*_t15*_t32*_t37 - _t30*_t40 - _t31*_t45 - _t34*_t45;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t47*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t47;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t49*xt;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t49;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t15*_t36*_t46 + _t32*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t51*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t51;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t36*_t50*_t8;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t3*xt/pow(rs, 0.9e1 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  double _hc3[15];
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
  const double _t13 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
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
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t25 = (_t10 * _t10);
  const double _t26 = _hc2[2]*_t7;
  const double _t27 = -0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9];
  const double _t28 = _t16*_t27;
  const double _t29 = _hc2[1]*_t15;
  const double _t30 = 0.2e1*_t13;
  const double _t31 = pow(_t1, -0.5e1);
  const double _t32 = _t13*_t31;
  const double _t33 = -0.2e1*_hc0[5] + 0.2e1*_hc1[5];
  const double _t34 = _hc2[0]*_t6;
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = -_t26 - _t28 - _t29*_t30 - _t36;
  const double _t38 = _t22*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (_t18 * _t18 * _t18);
  const double _t40 = (_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t41 = 0.6e1*_t40;
  const double _t42 = _t19*_t39*_t41;
  const double _t43 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t44 = 0.4e1*_t29;
  const double _t45 = _t31*_t35;
  const double _t46 = -_t13*_t44 - 0.2e1*_t26 - 0.2e1*_t28 - _t30*_t45;
  const double _t47 = _hc2[3]*_t7;
  const double _t48 = -0.3e1 / 0.2e1*_hc0[12] + (0.3e1 / 0.2e1)*_hc1[12];
  const double _t49 = _t16*_t48;
  const double _t50 = _t27*_t29;
  const double _t51 = _hc2[2]*_t15;
  const double _t52 = 0.3e1*_t13;
  const double _t53 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t54 = _t32*_t34;
  const double _t55 = 0.2e1*_t27;
  const double _t56 = _hc2[1]*_t6;
  const double _t57 = _t32*_t33;
  const double _t58 = 0.3e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = -0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5];
  const double _t61 = _t59*_t60;
  const double _t62 = _t13*_t35;
  const double _t63 = -_t45*_t55 - _t47 - _t49 - 0.3e1*_t50 - _t51*_t52 - _t53*_t54 - _t56*_t58 - _t61*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = (_t18 * _t18 * _t18 * _t18);
  const double _t65 = pow(_t8, -0.5e1);
  const double _t66 = (_t10 * _t10 * _t10 * _t10);
  const double _t67 = -0.3e1*_t12 - 0.3e1*_t17;
  const double _t68 = (_t43 * _t43);
  const double _t69 = (_t37 * _t37);
  const double _t70 = 0.6e1*_t13;
  const double _t71 = -0.3e1*_t26 - 0.3e1*_t28 - _t29*_t70 - 0.3e1*_t36;
  const double _t72 = _t19*_t21*_t41;
  const double _t73 = 0.6e1*_t51;
  const double _t74 = _t34*_t53;
  const double _t75 = _t30*_t74;
  const double _t76 = 0.6e1*_t57;
  const double _t77 = _t35*_t61;
  const double _t78 = -_t13*_t73 - 0.4e1*_t27*_t45 - _t30*_t77 - _t31*_t75 - 0.2e1*_t47 - 0.2e1*_t49 - 0.6e1*_t50 - _t56*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _t27*_t31;
  const double _t81 = _t33*_t56;
  const double _t82 = _t32*_t53;
  const double _t83 = 0.3e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = pow(_t1, -0.7e1);
  const double _t85 = -0.3e1*_hc0[5] + 0.3e1*_hc1[5];
  const double _t86 = _t84*_t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _hc3[0]*_t11;
  const double _t88 = _hc2[5]*_t87;
  const double _t89 = (M_PI * M_PI * M_PI * M_PI);
  const double _t90 = (0.1e1 / (_t4 * _t4));
  const double _t91 = _t2*_t89*_t90;
  const double _t92 = _t88*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = _t87*_t91;
  const double _t94 = _hc2[6]*_t93;
  const double _t95 = _t89*_t90;
  const double _t96 = _t14*_t95;
  const double _t97 = _t88*_t96;
  const double _t98 = _t11*_t6;
  const double _t99 = _hc3[5]*_t18;
  const double _t100 = _t98*_t99;
  const double _t101 = _t18*_t92;
  const double _t102 = _hc3[0]*_t18;
  const double _t103 = _t24*_t25;
  const double _t104 = 0.2e1*_t103;
  const double _t105 = _hc2[5]*_t91;
  const double _t106 = _t104*_t105;
  const double _t107 = _t102*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc2[7]*_t93;
  const double _t109 = _t87*_t96;
  const double _t110 = _hc2[6]*_t109;
  const double _t111 = _t88*_t95;
  const double _t112 = _hc3[5]*_t98;
  const double _t113 = _hc3[5]*_t6;
  const double _t114 = _t104*_t21;
  const double _t115 = _t113*_t114;
  const double _t116 = 0.2e1*_t18;
  const double _t117 = _hc2[6]*_t91;
  const double _t118 = 0.4e1*_t103;
  const double _t119 = _t102*_t118;
  const double _t120 = _hc3[0]*_t105;
  const double _t121 = _t114*_t120;
  const double _t122 = _t120*_t41;
  const double _t123 = _t122*_t21;
  const double _t124 = _t18*_t97;
  const double _t125 = _hc2[5]*_t96;
  const double _t126 = _t103*_t125;
  const double _t127 = _t102*_t79;
  const double _t128 = _t104*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _t111*_t33;
  const double _t130 = _t87*_t95;
  const double _t131 = _t113*_t39;
  const double _t132 = 0.3e1*_t18;
  const double _t133 = 0.3e1*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = 0.6e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t102*_t134;
  const double _t136 = _hc3[0]*_t106;
  const double _t137 = 0.24e2*_t65*_t66;
  const double _t138 = _hc3[0]*_t21;
  const double _t139 = _t117*_t134;
  const double _t140 = 0.18e2*_t40;
  const double _t141 = _t138*_t140;
  const double _t142 = _t52*_t97;
  const double _t143 = 0.12e2*_t103;
  const double _t144 = _t126*_t70;
  const double _t145 = _t125*_t13;
  const double _t146 = _hc2[5]*_t95;
  const double _t147 = _t102*_t43;
  const double _t148 = _hc3[0]*_t37;
  const double _t149 = _t6*_t99;
  const double _t150 = _t104*_t46;
  const double _t151 = _t118*_t43;
  const double _t152 = _t102*_t105;
  const double _t153 = _t152*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = _hc2[9]*_t93;
  const double _t155 = _hc3[5]*_t11;
  const double _t156 = 0.2e1*_t155;
  const double _t157 = _t105*_t156;
  const double _t158 = ((_hc2[5]) * (_hc2[5]));
  const double _t159 = _t158*_t87;
  const double _t160 = pow(M_PI, 0.6e1)/(_t4 * _t4 * _t4);
  const double _t161 = _t160*_t59;
  const double _t162 = _t159*_t161;
  const double _t163 = _hc3[0]*_t161;
  const double _t164 = _t158*_t163;
  const double _t165 = _t104*_t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _hc2[10]*_t93;
  const double _t167 = _t156*_t91;
  const double _t168 = _t161*_t88;
  const double _t169 = 0.2e1*_t168;
  const double _t170 = _t118*_t163;
  const double _t171 = _hc2[5]*_t170;
  const double _t172 = _hc2[9]*_t109;
  const double _t173 = _t155*_t96;
  const double _t174 = _hc2[5]*_t173;
  const double _t175 = _t159*_t160;
  const double _t176 = _t175*_t86;
  const double _t177 = _t160*_t86;
  const double _t178 = _hc3[0]*_t158;
  const double _t179 = _t104*_t178;
  const double _t180 = _hc3[9]*_t98;
  const double _t181 = _t105*_t11;
  const double _t182 = _t105*_t118;
  const double _t183 = _t182*_t99;
  const double _t184 = _hc2[9]*_t91;
  const double _t185 = _t102*_t104;
  const double _t186 = _t184*_t185;
  const double _t187 = _t165*_t18;
  const double _t188 = _t164*_t41;
  const double _t189 = _t18*_t188;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = ((_hc2[6]) * (_hc2[6]));
  const double _t191 = _t161*_t87;
  const double _t192 = _hc2[6]*_t177;
  const double _t193 = _t84*(-0.3e1*_hc0[9] - 0.3e1*_hc1[9]);
  const double _t194 = 0.8e1*_t103;
  const double _t195 = _hc2[5]*_hc3[0];
  const double _t196 = _t160*_t179;
  const double _t197 = _t85*(-0.7e1 / 0.2e1*_hc0[5] + (0.7e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.8e1);
  const double _t198 = _t117*_t99;
  const double _t199 = 0.4e1*_t168;
  const double _t200 = _hc2[6]*_t18;
  const double _t201 = _hc2[5]*_t163;
  const double _t202 = _t194*_t201;
  const double _t203 = _hc3[5]*_t182;
  const double _t204 = _hc3[5]*_t40;
  const double _t205 = _hc3[0]*_t184;
  const double _t206 = _t158*_t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _hc2[12]*_t93;
  const double _t208 = _hc3[9]*_t11;
  const double _t209 = 0.3e1*_t208;
  const double _t210 = _t105*_t209;
  const double _t211 = 0.3e1*_t155;
  const double _t212 = _t211*_t91;
  const double _t213 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t214 = pow(M_PI, 0.8e1);
  const double _t215 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t216 = _t214*_t215/pow(_t1, 0.9e1);
  const double _t217 = _t213*_t216;
  const double _t218 = _t217*_t87;
  const double _t219 = 0.3e1*_t168;
  const double _t220 = _t158*_t161;
  const double _t221 = _t134*_t163;
  const double _t222 = _hc2[5]*_t221;
  const double _t223 = _hc2[9]*_t222;
  const double _t224 = _hc3[5]*_t134;
  const double _t225 = _t220*_t224;
  const double _t226 = _hc3[0]*_t217;
  const double _t227 = _t134*_t226;
  const double _t228 = _t226*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc2[5]*_t161;
  const double _t230 = _hc2[6]*_t229;
  const double _t231 = 0.3e1*_t191;
  const double _t232 = _hc2[6]*_hc2[9];
  const double _t233 = _hc3[5]*_t103;
  const double _t234 = _hc2[6]*_t216;
  const double _t235 = _t178*_t234;
  const double _t236 = _t213*_t214*_t215*(-0.9e1 / 0.2e1*_hc0[5] + (0.9e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.10e2);
  const double _t237 = _hc2[9]*_t177;
  const double _t238 = _hc3[0]*_t236;
  const double _t239 = _t184*_t99;
  const double _t240 = 0.3e1*_t11;
  const double _t241 = _hc2[12]*_t91;
  const double _t242 = _t220*_t99;
  const double _t243 = _t18*_t226;
  const double _t244 = 0.4e1*_t155;
  const double _t245 = 0.6e1*_t208;
  const double _t246 = _hc2[9]*_t229;
  const double _t247 = ((_hc2[9]) * (_hc2[9]));
  const double _t248 = pow(M_PI, 0.10e2)*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))/(pow(_t1, 0.12e2)*pow(_t4, 0.5e1));
  const double _t249 = _hc2[9]*_t216;
  const double _t250 = 0.24e2*_t217;
  const double _t251 = _hc3[0]*_t248;
  const double _t252 = 0.36e2*_t40;
  const double _t253 = _t178*_t249;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5 - _t23 - _t38;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t5 - _t20*_t37 - _t20*_t46 - _t22*_t39 - _t22*_t63 - _t42;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t37*_t43*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t43*_t46*_t5 + 0.4e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t63 + 0.2e1*_hc3[0]*_t18*_t24*_t25*_t3*_t5*_t78 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t37*_t5 + 0.4e1*_hc3[0]*_t21*_t24*_t25*_t3*_t46*_t5 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t68 + 0.2e1*_hc3[0]*_t21*_t24*_t25*_t3*_t5*_t71 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t37*_t46*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t39*_t43*_t5 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t64 + 0.2e1*_hc3[0]*_t24*_t25*_t3*_t5*_t69 + 0.24e2*_hc3[0]*_t3*_t5*_t64*_t65*_t66 - _t19*_t41*_t64 - 0.2e1*_t20*_t63 - _t20*_t78 - _t22*_t64 - _t22*_t69 - _t22*(-_hc2[2]*_t6*_t76 - _hc2[3]*_t15*_t79 - _hc2[4]*_t7 - _t16*(-0.3e1 / 0.2e1*_hc0[14] - 0.3e1 / 0.2e1*_hc1[14]) - _t27*_t73 - _t44*_t48 - 0.3e1*_t45*_t48 - _t54*(-0.2e1*_hc0[12] + 0.2e1*_hc1[12]) - 0.4e1*_t56*_t82 - _t59*_t62*(-0.5e1 / 0.2e1*_hc0[9] - 0.5e1 / 0.2e1*_hc1[9]) - _t60*_t62*_t86 - _t61*_t75 - _t61*_t79*_t81 - 0.3e1*_t74*_t80 - _t77*_t83 - 0.8e1*_t80*_t81) - _t23*_t37 - _t23*_t46 - _t23*_t71 - _t37*_t72 - _t38*_t46 - _t42*_t43 - _t42*_t67 - _t46*_t72 - _t71*_t72;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[5]*_t9 + _t92;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t100 + _t101 - _t107 + _t13*_t97 + _t94;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t107*_t43 + _t108 + _t110*_t30 + _t111*_t57 - _t112*_t21 - _t112*_t37 + _t115 + _t116*_t94 - _t117*_t119 - _t120*_t128 - _t121 + _t123 + _t124*_t30 - _t126*_t127 + _t21*_t92 + _t27*_t97 + _t37*_t92;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[6]*_t102*_t13*_t143*_t96 + _hc2[6]*_t130*_t58 + _hc2[7]*_t109*_t52 - _hc2[7]*_t135*_t91 + _hc2[8]*_t93 - _t100*_t37 - _t100*_t46 + _t101*_t37 + _t101*_t46 - _t102*_t103*_t146*_t76 + _t104*_t131 - _t107*_t68 + _t108*_t132 + _t110*_t18*_t70 + _t110*_t83 + _t111*_t18*_t58 + _t111*_t82 - _t112*_t39 - _t112*_t63 + _t115*_t43 + _t117*_t141 - _t118*_t152*_t46 - _t120*_t137*_t39 - _t120*_t151*_t37 - _t121*_t43 + _t122*_t39 + _t123*_t43 + _t123*_t67 + _t124*_t83 - _t125*_t135*_t27 + _t128*_t149 - _t128*_t152 + _t129*_t13*_t61 + _t129*_t31*_t55 - _t131*_t41 + _t133*_t21 + _t133*_t37 - _t136*_t39 - _t136*_t63 - _t138*_t139 - _t138*_t144 - _t139*_t147 - _t139*_t148 + _t141*_t145 + _t142*_t21 + _t142*_t37 - _t144*_t147 - _t144*_t148 + _t149*_t150 + _t153*_t37 + _t153*_t46 + _t39*_t92 + _t48*_t97 + _t63*_t92;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[9]*_t9 + _t154 + _t157 - _t162 + _t165;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[6]*_t167 - _hc2[6]*_t169 + _hc2[6]*_t171 + _t13*_t172 + _t154*_t18 - _t162*_t18 + _t165*_t43 + _t166 + _t174*_t30 - _t176 + _t177*_t179 - _t18*_t180 + 0.2e1*_t181*_t99 - _t183 - _t186 + _t187 - _t189;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc2[10]*_t109*_t30 - _hc2[10]*_t119*_t91 + _hc2[11]*_t93 + _hc2[6]*_t173*_t79 + _hc2[6]*_t202*_t43 + _hc2[7]*_t167 - _hc2[7]*_t169 + _hc2[7]*_t171 - _hc2[9]*_t103*_t127*_t96 + _hc2[9]*_t130*_t57 + _hc3[9]*_t114*_t6 - 0.12e2*_t102*_t206*_t40 + 0.12e2*_t105*_t204*_t21 + _t11*_t125*_t79*_t99 + 0.4e1*_t11*_t198 + _t114*_t164 - _t114*_t205 + _t116*_t166 - _t116*_t176 + _t119*_t206 + _t128*_t164 - _t128*_t205 + _t137*_t164*_t21 + _t138*_t184*_t41 - _t145*_t194*_t99 + _t146*_t155*_t30*_t31*_t33 + _t150*_t164 + _t151*_t177*_t178 + _t154*_t21 + _t154*_t37 + _t157*_t21 + _t157*_t37 - _t162*_t21 - _t162*_t37 + _t165*_t68 + _t170*_t190 + _t172*_t18*_t30 + _t172*_t27 + _t174*_t55 - _t175*_t193 - _t175*_t197 - _t180*_t21 - _t180*_t37 - _t183*_t43 - _t186*_t43 + _t187*_t43 - _t188*_t21 - _t188*_t37 - _t189*_t43 - _t189*_t67 - 0.2e1*_t190*_t191 + _t192*_t194*_t195 - 0.4e1*_t192*_t88 + _t193*_t196 - _t194*_t198 + _t196*_t197 - _t199*_t200 - 0.24e2*_t200*_t201*_t40 + _t200*_t202 - _t203*_t21 - _t203*_t37;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[9]*_t212 - _hc2[9]*_t219 + _hc3[12]*_t9 + _t207 + _t210 - _t211*_t220 + _t218 + _t223 + _t225 - _t227 + _t228;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc2[10]*_t212 - _hc2[10]*_t219 + _hc2[10]*_t222 + _hc2[12]*_t109*_t13 + _hc2[13]*_t93 - _hc2[9]*_t132*_t168 - _hc2[9]*_t140*_t18*_t201 + _hc2[9]*_t173*_t52 - _hc3[12]*_t18*_t98 - _hc3[9]*_t105*_t134*_t18 - 0.18e2*_t103*_t235 - _t104*_t243 + _t117*_t209 + _t125*_t208*_t52 + _t134*_t195*_t237 - _t134*_t238 - _t134*_t239 + _t134*_t242 - _t137*_t243 + _t140*_t235 - _t140*_t242 + _t140*_t243 - 0.6e1*_t155*_t230 + 0.3e1*_t159*_t234 + _t18*_t207 + _t18*_t210 + _t18*_t218 + _t18*_t223 - _t185*_t241 - _t206*_t211 + _t206*_t224 + _t221*_t232 + _t223*_t43 + _t225*_t43 - _t227*_t43 + _t228*_t67 + 0.12e2*_t230*_t233 - _t231*_t232 + _t236*_t87 - 0.3e1*_t237*_t88 + _t238*_t41 + _t239*_t240 - _t240*_t242;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc2[12]*_t199 + _hc2[12]*_t202 + _hc2[14]*_t93 + 0.4e1*_hc3[12]*_t181 + _hc3[14]*_t9 + _hc3[9]*_t143*_t220 + 0.14e2*_t103*_t251 - 0.36e2*_t103*_t253 + _t137*_t251 - 0.12e2*_t155*_t246 + 0.6e1*_t159*_t249 + _t184*_t245 + _t204*_t250 + _t217*_t244 - _t220*_t245 + _t221*_t247 - _t231*_t247 + 0.24e2*_t233*_t246 - _t233*_t250 + _t241*_t244 - _t248*_t87 - _t251*_t252 + _t252*_t253;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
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
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = 0.4e1*t;
  const double _t69 = _t10*_t68;
  const double _t70 = _t19*_t68;
  const double _t71 = _hc0[5]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _hc0[6]*_t1;
  const double _t75 = (0.1e1 / 0.2e1)*_t45;
  const double _t76 = _t14*_t17;
  const double _t77 = (0.1e1 / 0.4e1)*_t67;
  const double _t78 = _t35*_t67;
  const double _t79 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.6e1*_t10;
  const double _t81 = _t80*t;
  const double _t82 = 0.6e1*_t19;
  const double _t83 = 0.12e2*_t19*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t45*t;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = 0.3e1*_hc0[6];
  const double _t86 = _hc0[5]*t;
  const double _t87 = (0.3e1 / 0.8e1)*_t28;
  const double _t88 = 0.3e1*_t72;
  const double _t89 = (0.3e1 / 0.4e1)*_t1;
  const double _t90 = _t45*_t89;
  const double _t91 = 0.6e1*_t49;
  const double _t92 = (0.3e1 / 0.2e1)*_t86;
  const double _t93 = _t14*_t44;
  const double _t94 = (0.3e1 / 0.16e2)*_t28;
  const double _t95 = _t14*_t24;
  const double _t96 = _t1*_t49;
  const double _t97 = _t14*_t50;
  const double _t98 = 0.6e1*_t55;
  const double _t99 = (0.3e1 / 0.4e1)*_t74;
  const double _t100 = _t53*_t67;
  const double _t101 = _t47*_t60;
  const double _t102 = 0.2e1*_t31;
  const double _t103 = _t17*_t60;
  const double _t104 = _t20*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t105*_t67;
  const double _t107 = _t18*_t63;
  const double _t108 = _t20*_t63;
  const double _t109 = _t36*_t38;
  const double _t110 = _t109*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc0[5]) * (_hc0[5]));
  const double _t112 = _t111*_t14;
  const double _t113 = (t * t * t * t);
  const double _t114 = 0.5e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t113*_t14;
  const double _t116 = 0.10e2*_t115;
  const double _t117 = _hc0[5]*_hc0[6];
  const double _t118 = (t * t * t);
  const double _t119 = 0.20e2*_t118;
  const double _t120 = _hc0[9]*_t1;
  const double _t121 = _t111*_t35;
  const double _t122 = _t111*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _t118*_t14;
  const double _t124 = 0.80e2*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc0[5]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = 0.60e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = _t1*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t113*_t35;
  const double _t129 = 0.20e2*_t128;
  const double _t130 = 0.40e2*_t118;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.1e1 / 0.4e1)*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = (0.5e1 / 0.16e2)*_t52;
  const double _t133 = _t114*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t20*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t114*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.15e2*_t115;
  const double _t137 = _hc0[5]*_hc0[9];
  const double _t138 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t139 = _t138*_t22;
  const double _t140 = pow(t, 0.6e1);
  const double _t141 = 0.45e2*_t140;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t65*t;
  const double _t143 = _hc0[5]*_t136;
  const double _t144 = 0.60e2*_t123;
  const double _t145 = _hc0[9]*_t136;
  const double _t146 = pow(t, 0.5e1);
  const double _t147 = 0.270e3*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = _t111*_t22;
  const double _t149 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = 0.15e2*_t128;
  const double _t151 = (0.15e2 / 0.4e1)*_t105*_t113;
  const double _t152 = _t138*_t38;
  const double _t153 = _t141*_t42;
  const double _t154 = (0.45e2 / 0.4e1)*_t140*_t6;
  const double _t155 = 0.20e2*_t115;
  const double _t156 = 0.585e3*_t38*pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = _hc0[15]*_t65;
  const double _t158 = _hc0[15]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = (0.3e1 / 0.2e1)*_hc0[15];
  const double _t160 = 0.3e1*_hc0[16];
  const double _t161 = _hc0[15]*t;
  const double _t162 = _t159*t;
  const double _t163 = _hc0[16]*_t1;
  const double _t164 = (0.1e1 / 0.4e1)*_t158;
  const double _t165 = _hc0[16]*_t89;
  const double _t166 = _t158*_t53;
  const double _t167 = _t158*_t35;
  const double _t168 = _t105*_t158;
  const double _t169 = _t109*_t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = _hc0[15]*_t14;
  const double _t171 = _hc0[5]*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t119*_t170;
  const double _t173 = _t114*_t170;
  const double _t174 = _t14*_t171;
  const double _t175 = _hc0[15]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = 0.40e2*_t123;
  const double _t177 = _hc0[15]*_hc0[6];
  const double _t178 = _hc0[5]*_t176;
  const double _t179 = _hc0[6]*_t116;
  const double _t180 = 0.10e2*_t128;
  const double _t181 = _hc0[19]*_t1;
  const double _t182 = _hc0[15]*_hc0[5];
  const double _t183 = _t114*_t14;
  const double _t184 = _hc0[9]*_t183;
  const double _t185 = _t154*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = ((_hc0[15]) * (_hc0[15]));
  const double _t187 = _t14*_t186;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _hc0[15]*_hc0[16];
  const double _t189 = _t186*_t35;
  const double _t190 = _hc0[15]*_t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[25]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t186*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc0[15]*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _hc0[15]*_hc0[25];
  const double _t195 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t196 = _t195*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t197 = _hc0[15]*_t136;
  const double _t198 = _hc0[25]*_t136;
  const double _t199 = _t195*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t64;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[5]*_t70 + _hc0[6]*_t69 + _hc0[6]*_t73 + _hc0[7]*_t64 - _t20*_t78 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t79 - _t71*t - _t74*_t75 - _t76*_t77;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t82 + _hc0[6]*_t80 + _hc0[6]*_t83 + _hc0[7]*_t81 + _hc0[7]*_t88 - _hc0[7]*_t90 + _hc0[8]*_t64 + _t100*_t27 + _t100*_t42 + _t101*_t67 + _t102*_t78 - _t103*_t77 - _t104*_t67 - _t106*_t57 + _t106*_t58 + _t106*_t62 + _t107*_t67 - _t108*_t67 - _t110*_t27 - _t110*_t42 - _t30*_t78 - _t43*_t67 + _t54*_t67 + 0.3e1*_t55*_t74 - _t56*_t92 - _t56*_t99 - _t61*_t92 - _t61*_t99 + _t67*_t93 - 0.3e1 / 0.2e1*_t71 + _t74*_t94 - _t74*_t97 - _t76*_t92 - _t77*_t95 - _t84*_t85 + _t85*_t96 + _t86*_t87 + _t86*_t91 + _t86*_t98;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t1*_t8*_t9 - _t112*_t114;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t + (0.5e1 / 0.4e1)*_t105*_t122 - _t112*_t119 - _t114*_t121 - _t116*_t117 + _t120*_t19 - _t120*_t32;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t127 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t113*_t21*_t6*_t9 - ((_hc0[6]) * (_hc0[6]))*_t116 - _hc0[7]*_t125 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t84 + (0.5e1 / 0.4e1)*_t111*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t111*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_t111*_t118*_t21*_t6*_t9 - _t111*_t133 - _t111*_t135 - _t112*_t126 - _t117*_t124 - _t117*_t129 - _t120*_t131 - _t120*_t134 - _t120*_t79 - _t121*_t130 - _t122*_t132;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t64 - _t136*_t137 + _t139*_t141;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_hc0[10]*_t143 + _hc0[12]*_t142 - _hc0[12]*_t149 + _hc0[12]*_t72 + _hc0[13]*_t64 + 0.135e3*_hc0[6]*_t140*_t148 - _hc0[6]*_t145 - _t137*_t144 - _t137*_t150 + _t137*_t151 + _t139*_t147 + _t152*_t153 - _t152*_t154;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -_hc0[12]*_hc0[5]*_t155 + _hc0[14]*_t1*_t8*_t9 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t156 - ((_hc0[9]) * (_hc0[9]))*_t136 + 0.270e3*_hc0[9]*_t111*_t140*_t21*_t9;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t64;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t72 + _hc0[16]*_t64 + _t157*t - _t158*_t32;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t70 - _hc0[15]*_t84 - _hc0[16]*_t127 + _hc0[16]*_t69 + _hc0[16]*_t73 + _hc0[17]*_t64 - _t131*_t158 - _t134*_t158 + _t157 + _t158*_t29 + _t158*_t49 + _t158*_t55 - _t158*_t79;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t82 + _hc0[16]*_t80 + _hc0[16]*_t83 + _hc0[17]*_t81 + _hc0[17]*_t88 - _hc0[17]*_t90 + _hc0[18]*_t64 + _t1*_t160*_t55 + _t101*_t158 + _t102*_t167 - _t103*_t164 - _t104*_t158 + _t107*_t158 - _t108*_t158 - _t158*_t43 + _t158*_t54 + _t158*_t93 - _t159*_t45 - _t160*_t84 + _t160*_t96 + _t161*_t87 + _t161*_t91 + _t161*_t98 - _t162*_t56 - _t162*_t61 - _t162*_t76 + _t163*_t94 - _t163*_t97 - _t164*_t95 - _t165*_t56 - _t165*_t61 + _t166*_t27 + _t166*_t42 - _t167*_t30 - _t168*_t57 + _t168*_t58 + _t168*_t62 - _t169*_t27 - _t169*_t42;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t1*_t8*_t9 - _t170*_t171;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_t174 + _hc0[19]*_t1*_t13*_t18*_t9 - _hc0[19]*_t149 + 0.2e1*_hc0[19]*_t8*_t9*t + _hc0[20]*_t1*_t8*_t9 - _hc0[5]*_t172 - _hc0[6]*_t173 - _t171*_t175;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t17*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[5]*_t113*_t37*_t42*_t6*_t9 + 0.10e2*_hc0[15]*_hc0[5]*_t118*_t21*_t6*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[6]*_t113*_t21*_t6*_t9 - _hc0[15]*_t171*_t63 + (0.5e1 / 0.2e1)*_hc0[16]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[5]*_t180 - _hc0[16]*_t178 - _hc0[16]*_t179 - _hc0[17]*_t174 + (0.1e1 / 0.16e2)*_hc0[19]*_t1*_t12*_t21*_t9 + _hc0[19]*_t1*_t13*_t31*_t9 + _hc0[19]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[19]*_t13*_t18*_t9*t + 0.2e1*_hc0[19]*_t8*_t9 - _hc0[19]*_t84 + 0.2e1*_hc0[20]*_t1*_t13*_t18*_t9 - _hc0[20]*_t127 + 0.4e1*_hc0[20]*_t8*_t9*t + _hc0[21]*_t1*_t8*_t9 - _hc0[5]*_t130*_t175 - _hc0[7]*_t173 - _t113*_t132*_t182 - _t131*_t181 - _t133*_t182 - _t134*_t181 - 0.60e2*_t170*_t67 - _t176*_t177 - _t177*_t180 - _t181*_t79;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t141*_t148 - _hc0[19]*_t125 + _hc0[22]*_t64 - _hc0[9]*_t173;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_hc0[10]*_t173 + 0.90e2*_hc0[15]*_hc0[5]*_hc0[6]*_t140*_t21*_t9 + (0.5e1 / 0.4e1)*_hc0[15]*_hc0[9]*_t113*_t21*_t6*_t9 + 0.45e2*_hc0[15]*_t111*_t140*_t37*_t42*_t9 + 0.270e3*_hc0[15]*_t111*_t146*_t21*_t9 - _hc0[15]*_t111*_t185 + 0.45e2*_hc0[16]*_t111*_t140*_t21*_t9 - _hc0[16]*_t184 + (0.5e1 / 0.2e1)*_hc0[19]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[19]*_hc0[5]*_t180 - _hc0[19]*_t178 - _hc0[19]*_t179 - _hc0[20]*_t125 + _hc0[22]*_t1*_t13*_t18*_t9 - _hc0[22]*_t149 + 0.2e1*_hc0[22]*_t8*_t9*t + _hc0[23]*_t1*_t8*_t9 - _hc0[9]*_t114*_t175 - _hc0[9]*_t172;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t173 + 0.135e3*_hc0[15]*_hc0[5]*_hc0[9]*_t140*_t21*_t9 - _hc0[15]*_t138*_t156 + 0.135e3*_hc0[19]*_t111*_t140*_t21*_t9 - _hc0[19]*_t145 - _hc0[22]*_t143 + _hc0[24]*_t1*_t8*_t9;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t1*_t8*_t9 - _t114*_t187;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t1*_t13*_t18*_t9 - _hc0[25]*_t149 + 0.2e1*_hc0[25]*_t8*_t9*t + _hc0[26]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t21*_t6*_t9 - _t114*_t189 - _t116*_t188 - _t119*_t187;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.5e1*_hc0[15]*_hc0[16]*_t113*_t21*_t6*_t9 - ((_hc0[16]) * (_hc0[16]))*_t116 - _hc0[17]*_t190 + (0.1e1 / 0.16e2)*_hc0[25]*_t1*_t12*_t21*_t9 + _hc0[25]*_t1*_t13*_t31*_t9 + _hc0[25]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[25]*_t13*_t18*_t9*t + 0.2e1*_hc0[25]*_t8*_t9 - _hc0[25]*_t84 + 0.2e1*_hc0[26]*_t1*_t13*_t18*_t9 - _hc0[26]*_t127 + 0.4e1*_hc0[26]*_t8*_t9*t + _hc0[27]*_t1*_t8*_t9 - _t113*_t132*_t186 + (0.5e1 / 0.4e1)*_t113*_t17*_t186*_t21*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t27*_t37*_t6*_t9 + (0.5e1 / 0.4e1)*_t113*_t186*_t37*_t42*_t6*_t9 + 0.10e2*_t118*_t186*_t21*_t6*_t9 - _t124*_t188 - _t126*_t187 - _t129*_t188 - _t130*_t189 - _t131*_t191 - _t133*_t186 - _t134*_t191 - _t135*_t186 - _t191*_t79;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t190 - _hc0[25]*_t174 + _hc0[28]*_t64 + _hc0[5]*_t141*_t192;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.90e2*_hc0[15]*_hc0[16]*_hc0[5]*_t140*_t21*_t9 + (0.5e1 / 0.2e1)*_hc0[15]*_hc0[19]*_t113*_t21*_t6*_t9 - _hc0[16]*_hc0[19]*_t116 - _hc0[20]*_t190 + (0.5e1 / 0.4e1)*_hc0[25]*_hc0[5]*_t113*_t21*_t6*_t9 - _hc0[25]*_hc0[5]*_t119*_t14 - _hc0[25]*_hc0[6]*_t183 - _hc0[25]*_t171*_t35 - _hc0[26]*_t174 + _hc0[28]*_t1*_t13*_t18*_t9 - _hc0[28]*_t149 + 0.2e1*_hc0[28]*_t8*_t9*t + _hc0[29]*_t1*_t8*_t9 + 0.45e2*_hc0[5]*_t140*_t186*_t37*_t42*_t9 + 0.270e3*_hc0[5]*_t146*_t186*_t21*_t9 - _hc0[5]*_t185*_t186 + 0.45e2*_hc0[6]*_t140*_t186*_t21*_t9 - _t176*_t193 - _t180*_t193;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.180e3*_hc0[15]*_hc0[19]*_hc0[5]*_t140*_t21*_t9 - ((_hc0[19]) * (_hc0[19]))*_t116 - _hc0[22]*_t190 + 0.45e2*_hc0[25]*_t111*_t140*_t21*_t9 - _hc0[25]*_t184 - _hc0[28]*_t125 + _hc0[30]*_t1*_t8*_t9 + 0.45e2*_hc0[9]*_t140*_t186*_t21*_t9 - _t111*_t156*_t186;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t64 - _t136*_t194 + _t141*_t196;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.135e3*_hc0[16]*_t140*_t192 - _hc0[16]*_t198 - _hc0[26]*_t197 + _hc0[31]*_t142 - _hc0[31]*_t149 + _hc0[31]*_t72 + _hc0[32]*_t64 - _t144*_t194 + _t147*_t196 - _t150*_t194 + _t151*_t194 + _t153*_t199 - _t154*_t199;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.135e3*_hc0[15]*_hc0[25]*_hc0[5]*_t140*_t21*_t9 + 0.135e3*_hc0[19]*_t140*_t186*_t21*_t9 - _hc0[19]*_t198 - _hc0[28]*_t197 - _hc0[31]*_t174 + _hc0[33]*_t1*_t8*_t9 - _hc0[5]*_t156*_t195;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t156 - _hc0[15]*_hc0[31]*_t155 - ((_hc0[25]) * (_hc0[25]))*_t136 + 0.270e3*_hc0[25]*_t140*_t186*_t21*_t9 + _hc0[34]*_t1*_t8*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  double _hc2[35];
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
  const double _t13 = _hc1[0]*_t4;
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.2e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_t20;
  const double _t22 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t23 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t24 = _t22*_t23;
  const double _t25 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc2[2]*_t8;
  const double _t27 = _hc2[1]*_t13;
  const double _t28 = 0.24e2*_t27;
  const double _t29 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t15*_t30;
  const double _t32 = pow(_hc0[0], -0.5e1);
  const double _t33 = 0.24e2*_t14*_t32;
  const double _t34 = _hc2[2]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t15*_t25;
  const double _t36 = _t16*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t14*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[5]*_t8;
  const double _t39 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 0.2e1*_hc0[6];
  const double _t41 = _hc0[5]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc0[2]*_t8;
  const double _t43 = 0.3e1*_hc2[6];
  const double _t44 = 0.3e1*_hc0[6];
  const double _t45 = _hc2[5]*_t13;
  const double _t46 = 0.6e1*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t22*_t30;
  const double _t48 = _hc0[5]*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.18e2*_t48;
  const double _t50 = 0.18e2*_t27;
  const double _t51 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.2e1*_t38;
  const double _t53 = _t14*_t15;
  const double _t54 = ((_hc0[5]) * (_hc0[5]));
  const double _t55 = 0.2e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc2[9]*_t8;
  const double _t57 = _hc0[9]*_t8;
  const double _t58 = 0.2e1*_t39;
  const double _t59 = _t22*_t54;
  const double _t60 = 0.6e1*_t59;
  const double _t61 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc2[6]*_t8;
  const double _t63 = _hc0[5]*_t15;
  const double _t64 = 0.2e1*_hc0[2];
  const double _t65 = _hc0[5]*_t27;
  const double _t66 = 0.4e1*_t53;
  const double _t67 = _hc2[9]*_t13;
  const double _t68 = 0.12e2*_t27;
  const double _t69 = _hc0[1]*_t59;
  const double _t70 = 0.12e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t25*_t36;
  const double _t72 = _t25*_t59;
  const double _t73 = 0.3e1*_t39;
  const double _t74 = 0.3e1*_t38;
  const double _t75 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t76 = _t22*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.6e1*_t76;
  const double _t78 = _hc0[1]*_t45;
  const double _t79 = 0.18e2*_t59;
  const double _t80 = _t14*_t59;
  const double _t81 = 0.6e1*_hc0[9];
  const double _t82 = 0.24e2*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _hc1[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[5]*_t7;
  const double _t85 = _hc0[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc2[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _hc2[0]*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[1]*_t84;
  const double _t89 = 0.2e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = 0.3e1*_t88;
  const double _t91 = 0.3e1*_hc0[16];
  const double _t92 = 0.3e1*_hc2[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc2[1]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = 0.3e1*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = 0.6e1*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _hc1[5]*_t4;
  const double _t98 = _hc2[0]*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc0[15]*_hc0[2];
  const double _t100 = 0.18e2*_t47;
  const double _t101 = _hc0[15]*_t36;
  const double _t102 = 0.18e2*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc2[5]*_t84;
  const double _t104 = _hc0[5]*_t84;
  const double _t105 = 0.6e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = 0.2e1*_t62;
  const double _t107 = _hc0[6]*_t8;
  const double _t108 = 0.2e1*_t107;
  const double _t109 = 0.12e2*_hc0[15];
  const double _t110 = _t109*_t22;
  const double _t111 = 0.12e2*_t48;
  const double _t112 = _hc0[5]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.6e1*_t95;
  const double _t114 = 0.2e1*_t103;
  const double _t115 = 0.2e1*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc0[5]*_t110;
  const double _t117 = _hc0[15]*_t47;
  const double _t118 = _t9*_t97;
  const double _t119 = 0.3e1*_hc0[19];
  const double _t120 = 0.3e1*_t104;
  const double _t121 = 0.3e1*_hc2[19];
  const double _t122 = 0.3e1*_t103;
  const double _t123 = _t112*_t14;
  const double _t124 = 0.18e2*_hc0[15]*_t123;
  const double _t125 = _hc0[19]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _hc1[9]*_t5;
  const double _t127 = 0.2e1*_t85;
  const double _t128 = 0.2e1*_hc0[15];
  const double _t129 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _hc1[9]*_t7;
  const double _t131 = 0.2e1*_hc0[16];
  const double _t132 = _t129*_t22;
  const double _t133 = _hc2[0]*_t130;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = 0.4e1*_hc2[16];
  const double _t135 = _hc0[1]*_t130;
  const double _t136 = _t128*_t84;
  const double _t137 = 0.2e1*_hc0[17];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc2[15]*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc0[1]*_t132;
  const double _t140 = _t109*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _t132*_t25;
  const double _t142 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _hc0[5]*_t130;
  const double _t144 = _hc2[19]*_t8;
  const double _t145 = 0.2e1*_hc0[20];
  const double _t146 = _hc0[1]*_t95;
  const double _t147 = 0.6e1*_hc0[25];
  const double _t148 = 0.6e1*_t27;
  const double _t149 = _hc0[5]*_t132;
  const double _t150 = 0.4e1*_hc0[19];
  const double _t151 = 0.2e1*_hc0[22];
  const double _t152 = _t109*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc1[12]*_t5;
  const double _t154 = 0.3e1*_t85;
  const double _t155 = 0.3e1*_hc0[15];
  const double _t156 = 0.3e1*_hc0[25];
  const double _t157 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t158 = _t157*_t22;
  const double _t159 = _t129*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc1[12]*_t7;
  const double _t161 = 0.3e1*_hc2[15];
  const double _t162 = _t105*_t84;
  const double _t163 = _t130*_t155;
  const double _t164 = _hc2[25]*_t8;
  const double _t165 = 0.6e1*_t138;
  const double _t166 = _hc0[25]*_t8;
  const double _t167 = 0.3e1*_hc0[26];
  const double _t168 = 0.18e2*_t132;
  const double _t169 = _t132*_t14;
  const double _t170 = _hc2[0]*_t160;
  const double _t171 = 0.3e1*_hc0[28];
  const double _t172 = 0.18e2*_t149;
  const double _t173 = 0.4e1*_hc2[31];
  const double _t174 = 0.6e1*_hc2[25];
  const double _t175 = 0.4e1*_hc0[31];
  const double _t176 = 0.24e2*_hc0[15]*_hc0[25]*_t15;
  const double _t177 = 0.24e2*_t158;
  const double _t178 = 0.12e2*_t159;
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
  const double d3f_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t21 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t19 - _t24*_t25;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t33 + ((_hc0[2]) * (_hc0[2]))*_t35 - 0.6e1*_hc0[2]*_t26 + _hc0[2]*_t28*_t29 - 0.36e2*_hc0[2]*_t37 - 0.4e1*_hc0[3]*_t20 + 0.8e1*_hc0[3]*_t31 - _hc0[4]*_t12 - 0.4e1*_hc2[3]*_t10 + _hc2[4]*_t6 + 0.12e2*_t17*_t34 - _t24*_t28;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[5]*_t12 + _hc2[5]*_t6;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t38 - _hc0[6]*_t12 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t39;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t38 - _hc0[7]*_t12 + 0.2e1*_hc1[0]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[7]*_t1*_t2*_t3 - _hc2[2]*_t39 - _hc2[6]*_t11 - _t20*_t40 - _t25*_t41;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t49 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t38 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 - _hc0[7]*_t21 - _hc0[8]*_t12 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[3]*_t39 - _hc2[7]*_t19 - _t24*_t46 - _t26*_t44 - _t37*_t51 - _t41*_t50 - _t42*_t43;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[5]*_t52 - _hc0[9]*_t12 + _hc2[9]*_t6 + _t53*_t55;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t56 - _hc0[10]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[10]*_t1*_t2*_t3 - _hc2[1]*_t57 - _hc2[6]*_t58 - _t30*_t60 - _t38*_t40;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.4e1*_hc0[10]*_t31 - _hc0[10]*_t61 - _hc0[11]*_t12 + 0.4e1*_hc0[2]*_t45*_t63 - _hc0[2]*_t56 - _hc0[2]*_t72 + _hc0[5]*_hc0[7]*_t66 + 0.8e1*_hc0[5]*_hc2[6]*_t13*_t29 + ((_hc0[6]) * (_hc0[6]))*_t66 + 0.8e1*_hc0[6]*_t15*_t65 + 0.8e1*_hc0[6]*_t29*_t45 - 0.24e2*_hc0[6]*_t48 - 0.4e1*_hc0[6]*_t62 - _hc0[7]*_t52 + 0.4e1*_hc0[9]*_t27*_t29 + _hc0[9]*_t53*_t64 - _hc0[9]*_t71 - _hc2[10]*_t11 + _hc2[11]*_t6 - _hc2[2]*_t57 - _hc2[7]*_t58 + _t15*_t34*_t55 + _t16*_t33*_t54 + _t18*_t67 - _t41*_t70 - _t68*_t69;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[12]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t74 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[9]*_t73 - _t25*_t76;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t74 - _hc0[12]*_t20 - _hc0[13]*_t12 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t49 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t2*_t3*_t54 - _hc2[10]*_t73 - _hc2[12]*_t10 - _t27*_t77 - _t43*_t57 - _t44*_t56 - _t51*_t80 - _t78*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.8e1*_hc0[12]*_hc0[5]*_t53 - 0.4e1*_hc0[12]*_t38 - _hc0[14]*_t12 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t33 + ((_hc0[9]) * (_hc0[9]))*_t35 + _hc0[9]*_t63*_t82 - 0.36e2*_hc0[9]*_t80 - 0.4e1*_hc2[12]*_t39 + _hc2[14]*_t6 + 0.12e2*_t15*_t54*_t67 - _t56*_t81 - _t76*_t82;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[15]*_t12 + _hc2[0]*_t83 + _hc2[15]*_t6;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t20 - _hc0[16]*_t12 + _hc1[0]*_hc2[16]*_t1*_t2*_t3 + _hc1[5]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t10 - _t84*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t71 - _hc0[16]*_t61 - _hc0[17]*_t12 - _hc0[2]*_t86 - _hc0[2]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t89 - _hc2[16]*_t11 - _hc2[2]*_t85;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[3]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t23*_t3*_t32 + 0.6e1*_hc0[16]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t21 - _hc0[18]*_t12 - _hc0[2]*_t94 - _hc0[3]*_t86 - _hc0[3]*_t87 + 0.6e1*_hc1[0]*_hc2[16]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[3]*_t1*_t2*_t3 - _hc2[17]*_t19 - _hc2[2]*_t90 - _hc2[3]*_t85 - _t100*_t99 - _t101*_t50 - _t102*_t37 - _t26*_t91 - _t42*_t92 - _t95*_t96 - _t96*_t98;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t38 - _hc0[19]*_t12 - _hc0[5]*_t87 + _hc1[0]*_hc2[19]*_t1*_t2*_t3 + _hc1[5]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t39;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t103 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t38 - _hc0[19]*_t20 - _hc0[20]*_t12 - _hc0[6]*_t86 - _hc0[6]*_t87 + _hc1[0]*_hc2[20]*_t1*_t2*_t3 + _hc1[5]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t104 - _hc2[16]*_t39 - _hc2[19]*_t10 - _hc2[6]*_t85 - _t105*_t48;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t110*_t65 + 0.2e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[0]*_t16*_t2*_t3*_t32 + 0.2e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t106 - _hc0[16]*_t111 + 0.2e1*_hc0[17]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[17]*_t38 + 0.2e1*_hc0[19]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t26 - _hc0[19]*_t71 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t103 - _hc0[20]*_t61 - _hc0[21]*_t12 - _hc0[6]*_t109*_t47 - _hc0[7]*_t86 - _hc0[7]*_t87 + 0.2e1*_hc1[0]*_hc2[19]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[21]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[7]*_t1*_t2*_t3 - _hc2[16]*_t108 - _hc2[17]*_t39 - _hc2[19]*_t42 - _hc2[2]*_t104 - _hc2[20]*_t11 - _hc2[6]*_t89 - _hc2[7]*_t85 - _t101*_t46 - _t112*_t25*_t99 - _t113*_t41 - _t40*_t93 - 0.6e1*_t41*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t56 - _hc0[15]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t52 - _hc0[22]*_t12 - _hc0[5]*_t114 - _hc0[9]*_t87 + 0.2e1*_hc1[0]*_hc2[15]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[9]*_t1*_t2*_t3 - _hc2[15]*_t57 - _hc2[19]*_t58;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.24e2*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t54 + 0.2e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[10]*_t86 - _hc0[10]*_t87 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t56 - _hc0[16]*_t72 + 0.4e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[19]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t106 - _hc0[19]*_t111 + 0.4e1*_hc0[20]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[20]*_t52 - _hc0[22]*_t20 - _hc0[23]*_t12 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[6]*_t116*_t14 - _hc0[9]*_t93 + 0.2e1*_hc1[0]*_hc2[16]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[23]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[1]*_t15*_t2*_t3*_t54 + _hc1[5]*_hc2[10]*_t1*_t2*_t3 - _hc2[10]*_t85 - _hc2[16]*_t57 - _hc2[19]*_t108 - _hc2[20]*_t58 - _hc2[22]*_t10 - _hc2[6]*_t115 - _hc2[9]*_t88 - _t103*_t40 - _t105*_t27*_t59 - _t113*_t69 - _t116*_t78 - _t117*_t81 - _t118*_t60;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.2e1*_hc0[12]*_hc0[15]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[12]*_t86 - _hc0[12]*_t87 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.24e2*_hc0[15]*_hc1[0]*_hc2[0]*_t2*_t3*_t32*_t75 - _hc0[15]*_t45*_t79 + 0.12e2*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[22]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[22]*_t74 - _hc0[24]*_t12 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[9]*_t122 - _hc0[9]*_t124 + 0.6e1*_hc1[0]*_hc2[19]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[24]*_t1*_t2*_t3 + _hc1[5]*_hc2[12]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t15*_t2*_t3*_t54 - _hc2[12]*_t85 - _hc2[22]*_t73 - _hc2[9]*_t120 - _t119*_t56 - _t121*_t57 - _t125*_t79 - _t77*_t95 - _t77*_t98;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[25]*_t12 + _hc2[0]*_t126 - _hc2[15]*_t127 + 0.2e1*_hc2[15]*_t83 + _hc2[25]*_t6 - _t128*_t87 + 0.2e1*_t129*_t53;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t20 - _hc0[26]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[26]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[16]*_t1*_t2*_t3 + _hc1[9]*_hc2[1]*_t1*_t2*_t3 - _hc2[15]*_t89 - _hc2[16]*_t127 - _hc2[25]*_t10 - _t128*_t93 - _t130*_t9 - _t131*_t86 - _t131*_t87 - 0.6e1*_t132*_t30;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[17]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*((_hc0[16]) * (_hc0[16]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[16]*_t117 - _hc0[16]*_t134*_t8 - 0.4e1*_hc0[16]*_t93 + 0.2e1*_hc0[2]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t133 - _hc0[2]*_t141 - _hc0[25]*_t26 - _hc0[25]*_t71 - _hc0[26]*_t61 - _hc0[27]*_t12 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t16*_t2*_t3*_t32 + 0.2e1*_hc1[0]*_hc2[2]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[27]*_t1*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t16*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[9]*_hc2[2]*_t1*_t2*_t3 - 0.2e1*_hc2[1]*_t135 - _hc2[17]*_t127 - _hc2[2]*_t136 - _hc2[25]*_t42 - _hc2[26]*_t11 - _t134*_t88 - _t137*_t86 - _t137*_t87 - _t138*_t64 - _t139*_t68 - _t140*_t95 - _t140*_t98;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[15]*_t114 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t38 - _hc0[28]*_t12 - _hc0[5]*_t133 - _hc0[5]*_t141 + _hc1[0]*_hc2[28]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[19]*_t1*_t2*_t3 + _hc1[9]*_hc2[5]*_t1*_t2*_t3 - _hc2[15]*_t115 - _hc2[19]*_t127 - _hc2[25]*_t39 - _t142*_t86 - _t142*_t87;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[20]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[16]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[19]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[16]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t109*_t123 - _hc0[16]*_t114 - _hc0[19]*_t109*_t47 + 0.2e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t62 + 0.2e1*_hc0[26]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[26]*_t38 - _hc0[28]*_t20 - _hc0[29]*_t12 - _hc0[6]*_t133 - _hc0[6]*_t141 + _hc1[0]*_hc2[29]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[6]*_t129*_t15*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[20]*_t1*_t2*_t3 + _hc1[9]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t143 - _hc2[16]*_t115 - _hc2[16]*_t142*_t8 - _hc2[19]*_t89 - _hc2[20]*_t127 - _hc2[25]*_t107 - _hc2[26]*_t39 - _hc2[28]*_t10 - _hc2[5]*_t135 - _hc2[6]*_t136 - _t116*_t118 - _t116*_t146 - _t131*_t144 - _t138*_t40 - _t139*_t46 - _t142*_t93 - _t145*_t86 - _t145*_t87 - _t147*_t48 - _t148*_t149;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[22]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[19]*_t15*_t2*_t3 + 0.8e1*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.4e1*_hc0[15]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[15]*_t112*_t125 + 0.4e1*((_hc0[19]) * (_hc0[19]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.8e1*_hc0[19]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.2e1*_hc0[25]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t56 - _hc0[25]*_t72 + 0.4e1*_hc0[28]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[28]*_t52 - _hc0[30]*_t12 - _hc0[9]*_t133 - 0.2e1*_hc0[9]*_t138 - _hc0[9]*_t141 + 0.24e2*_hc1[0]*_hc2[0]*_t129*_t2*_t3*_t32*_t54 + 0.2e1*_hc1[0]*_hc2[25]*_t15*_t2*_t3*_t54 + _hc1[0]*_hc2[30]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[9]*_t129*_t15*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[15]*_t15*_t2*_t3*_t54 + 0.2e1*_hc1[5]*_hc2[22]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t2*_t3*_t54 + _hc1[9]*_hc2[9]*_t1*_t2*_t3 - 0.4e1*_hc2[19]*_t104 - _hc2[22]*_t127 - _hc2[25]*_t57 - _hc2[28]*_t58 - 0.2e1*_hc2[5]*_t143 - _hc2[9]*_t136 - _t103*_t150 - _t144*_t150 - _t149*_t70 - _t151*_t86 - _t151*_t87 - _t152*_t95 - _t152*_t98;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc0[25]*_t35 - _hc0[31]*_t12 + _hc2[0]*_t153 + 0.3e1*_hc2[15]*_t126 - _hc2[25]*_t154 + 0.3e1*_hc2[25]*_t83 + _hc2[31]*_t6 - _t105*_t138 + _t113*_t159 - _t133*_t155 - _t156*_t86 - _t156*_t87 - _t158*_t25 + 0.6e1*_t159*_t98;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[15]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[15]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[15]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[25]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[31]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[16]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 - _hc0[15]*_hc0[25]*_t100 + 0.6e1*_hc0[15]*_hc0[26]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[16]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[16]*_t165 - _hc0[25]*_t94 - _hc0[31]*_t20 - _hc0[32]*_t12 + 0.6e1*_hc1[0]*_hc2[16]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[32]*_t1*_t2*_t3 + _hc1[12]*_hc2[1]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[26]*_t1*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[16]*_t1*_t2*_t3 - _hc2[1]*_t163 - _hc2[16]*_t162 - _hc2[25]*_t90 - _hc2[26]*_t154 - _hc2[31]*_t10 - _t102*_t169 - _t118*_t168 - _t133*_t91 - _t135*_t161 - _t146*_t168 - _t148*_t158 - _t160*_t9 - _t164*_t91 - _t166*_t92 - _t167*_t86 - _t167*_t87;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.12e2*_hc0[15]*_hc0[19]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[19]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[25]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[28]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[0]*_hc2[25]*_t15*_t2*_t3 + 0.12e2*_hc0[15]*_hc0[5]*_hc1[5]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[15]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[19]*_hc0[25]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[19]*_t165 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[0]*_hc2[15]*_t15*_t2*_t3 + 0.6e1*_hc0[25]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 - _hc0[25]*_t122 - _hc0[25]*_t124 + 0.2e1*_hc0[31]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[31]*_t38 - _hc0[33]*_t12 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t157*_t2*_t3*_t32 - _hc0[5]*_t170 + 0.6e1*_hc1[0]*_hc2[19]*_t129*_t15*_t2*_t3 + _hc1[0]*_hc2[33]*_t1*_t2*_t3 + _hc1[12]*_hc2[5]*_t1*_t2*_t3 + 0.3e1*_hc1[5]*_hc2[28]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[5]*_t129*_t15*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[19]*_t1*_t2*_t3 - _hc2[19]*_t162 - _hc2[25]*_t120 - _hc2[28]*_t154 - _hc2[31]*_t39 - _hc2[5]*_t163 - _t119*_t133 - _t119*_t164 - _t121*_t166 - _t125*_t168 - _t143*_t161 - _t158*_t46 - _t171*_t86 - _t171*_t87 - _t172*_t95 - _t172*_t98;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t33 + 0.8e1*_hc0[15]*_hc0[31]*_t53 - 0.4e1*_hc0[15]*_t170 + ((_hc0[25]) * (_hc0[25]))*_t35 - 0.12e2*_hc0[25]*_t138 - 0.36e2*_hc0[25]*_t169 - _hc0[34]*_t12 + _hc1[14]*_hc2[0]*_t5 + _hc1[9]*_hc2[0]*_t178*_t4 - _hc2[15]*_t109*_t130 + 0.4e1*_hc2[15]*_t153 + 0.24e2*_hc2[15]*_t159*_t97 - _hc2[25]*_t109*_t84 + _hc2[25]*_t13*_t178 + _hc2[34]*_t6 + _t126*_t174 - _t133*_t147 - _t166*_t174 + _t173*_t83 - _t173*_t85 - _t175*_t86 - _t175*_t87 + _t176*_t95 + _t176*_t98 - _t177*_t95 - _t177*_t98;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[35];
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
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.3e1*_t13;
  const double _t15 = _hc2[1]*_t14;
  const double _t16 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t17 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t18 = _t17*_t7;
  const double _t19 = 0.2e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.6e1*_t7/(_t8 * _t8 * _t8 * _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.3e1 / 0.2e1)*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5];
  const double _t23 = (_t2 * _t2);
  const double _t24 = _t23*_t6;
  const double _t25 = _t1*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc2[5]*_t13;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc2[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.2e1*_t13;
  const double _t30 = _hc2[1]*_t29;
  const double _t31 = _t11*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t27*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _hc2[6]*_t14;
  const double _t35 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_t27;
  const double _t37 = _hc2[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = ((_hc2[5]) * (_hc2[5]));
  const double _t40 = (0.3e1 / 0.2e1)*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9];
  const double _t41 = _hc0[5] - _hc1[5];
  const double _t42 = _t22*_t41*_t6;
  const double _t43 = _t1*_t2;
  const double _t44 = 0.2e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc2[9]*_t13;
  const double _t46 = 0.2e1*_t26;
  const double _t47 = _t19*_t39;
  const double _t48 = _t24*_t40;
  const double _t49 = _t27*_t37;
  const double _t50 = 0.2e1*_hc2[5];
  const double _t51 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t11*_t21;
  const double _t53 = _hc2[2]*_t12;
  const double _t54 = _t27*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc2[5]*_t14;
  const double _t56 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t57 = (0.3e1 / 0.2e1)*_hc0[12] - 0.3e1 / 0.2e1*_hc1[12];
  const double _t58 = _hc0[9] + _hc1[9];
  const double _t59 = _t43*_t6;
  const double _t60 = _t22*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t62 = _t1*_t42;
  const double _t63 = _t40*_t41;
  const double _t64 = 0.2e1*_t63;
  const double _t65 = _t48*_t9;
  const double _t66 = 0.3e1*_t65;
  const double _t67 = 0.3e1*_t32;
  const double _t68 = _t12*_t39;
  const double _t69 = _t51*_t9;
  const double _t70 = 0.3e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = 0.6e1*_hc2[9];
  const double _t72 = _hc2[5]*_t71;
  const double _t73 = _t21*_t56;
  const double _t74 = 0.6e1*_hc2[6];
  const double _t75 = _t18*_t39;
  const double _t76 = _t24*_t57;
  const double _t77 = _t22*_t58;
  const double _t78 = _t2*_t6;
  const double _t79 = _t28*_t78;
  const double _t80 = _t37*_t48;
  const double _t81 = _t42*_t61;
  const double _t82 = _hc2[5]*_t12*_t27;
  const double _t83 = _t17*_t27;
  const double _t84 = _t39*_t83;
  const double _t85 = 0.3e1*_t69;
  const double _t86 = _t37*_t51;
  const double _t87 = 0.4e1*_hc2[12];
  const double _t88 = 0.12e2*_hc2[9];
  const double _t89 = _t1*_t6*_t61;
  const double _t90 = 0.3e1*_t59;
  const double _t91 = _t76*_t9;
  const double _t92 = 0.4e1*_hc2[5];
  const double _t93 = _t77*_t78;
  const double _t94 = _t9*_t92;
  const double _t95 = 0.6e1*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc2[15]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc2[16]*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc2[15]*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc2[2]*_t13;
  const double _t100 = _hc2[6]*_t29;
  const double _t101 = 0.2e1*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t12*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t21*_t39;
  const double _t104 = 0.2e1*_t102;
  const double _t105 = _t12*_t54;
  const double _t106 = _hc2[19]*_t14;
  const double _t107 = 0.6e1*_hc2[19];
  const double _t108 = _hc2[15]*_t9;
  const double _t109 = _hc2[15]*_t12;
  const double _t110 = _t109*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = ((_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc2[15]*_t29;
  const double _t113 = _t111*_t19;
  const double _t114 = _t111*_t12;
  const double _t115 = _hc2[15]*_t14;
  const double _t116 = ((_hc2[15]) * (_hc2[15]) * (_hc2[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t116*_t21;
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
  const double d3f_dt3 = -_hc2[2]*_t15 + _hc2[3]*_t10 + _t16*_t19;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t21 - ((_hc2[2]) * (_hc2[2]))*_t14 + 0.12e2*_hc2[2]*_t11*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[3]*_t20 + _hc2[4]*_t3*_t4*_t5*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5]*_t10 + _t22*_t25;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t26 + _hc2[6]*_t10 + _t27*_t28;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t26 + _hc2[2]*_t32 + _hc2[5]*_t31 - _hc2[6]*_t30 + _hc2[7]*_t10 - _t27*_t33;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[2]*_t34 - _hc2[2]*_t38 + _hc2[3]*_t22*_t23*_t4*_t5*_t9 - _hc2[3]*_t26 - _hc2[5]*_t35 + 0.6e1*_hc2[6]*_t11*_t17*_t3*_t4*_t5 - _hc2[7]*_t15 + _hc2[8]*_t3*_t4*_t5*_t9 + 0.2e1*_t16*_t17*_t22*_t23*_t4*_t5;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[5]*_t44 + _hc2[9]*_t10 - _t13*_t39 + _t25*_t40 + _t42*_t43;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc2[1]*_t45 + _hc2[1]*_t47 + _hc2[10]*_t10 + _hc2[6]*_t44 - _hc2[6]*_t46 + _t28*_t48 + _t28*_t51 - _t49*_t50;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[10]*_t30 + _hc2[11]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[2]*_t17*_t3*_t39*_t4*_t5 + _hc2[2]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[2]*_t23*_t4*_t40*_t5*_t9 - _hc2[2]*_t45 + 0.4e1*_hc2[5]*_t11*_t17*_t22*_t23*_t4*_t5 - ((_hc2[6]) * (_hc2[6]))*_t29 - 0.4e1*_hc2[6]*_t49 + 0.2e1*_hc2[7]*_t22*_t23*_t4*_t5*_t9 - _hc2[7]*_t46 + 0.2e1*_hc2[9]*_t11*_t17*_t3*_t4*_t5 - _t33*_t48 - _t33*_t51 - _t39*_t52 - _t53*_t54;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[12]*_t10 + _hc2[5]*_t66 - _hc2[9]*_t55 + _hc2[9]*_t67 + _t19*_t56 + _t25*_t57 - _t36*_t68 + _t58*_t60 + _t59*_t64 + _t61*_t62 + _t69*_t70;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc2[1]*_t18*_t72 - _hc2[1]*_t73 + 0.6e1*_hc2[1]*_t84 - _hc2[10]*_t55 + _hc2[10]*_t67 - _hc2[12]*_t20 + _hc2[13]*_t10 + _hc2[6]*_t66 + _hc2[6]*_t85 - _hc2[9]*_t34 - _hc2[9]*_t38 + _t28*_t76 + _t28*_t81 + _t64*_t79 - _t70*_t80 - _t70*_t86 + _t74*_t75 - _t74*_t82 + _t77*_t79;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc2[14]*_t10 - ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t21 + 0.8e1*_hc2[5]*_t63*_t78*_t9 - ((_hc2[9]) * (_hc2[9]))*_t14 + _t25*((0.3e1 / 0.2e1)*_hc0[14] + (0.3e1 / 0.2e1)*_hc1[14]) - _t26*_t87 + _t32*_t87 + _t40*_t58*_t90 + _t41*_t57*_t90 - _t48*_t95 - _t51*_t95 + 0.8e1*_t56*_t83 + _t60*(_hc0[12] - _hc1[12]) + _t62*((0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + 0.3e1*_t63*_t89 + _t65*_t71 + _t69*_t71 + _t75*_t88 + 0.2e1*_t77*_t89 + _t81*_t94 - _t82*_t88 + _t91*_t92 + _t93*_t94;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[15]*_t10;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[15]*_t20 + _hc2[16]*_t3*_t4*_t5*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[15]*_t31 - _hc2[16]*_t30 + _hc2[17]*_t10 - _hc2[2]*_t96;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc2[1]*_hc2[15]*_hc2[2]*_t17*_t3*_t4*_t5 - _hc2[15]*_t35 + 0.6e1*_hc2[16]*_t11*_t17*_t3*_t4*_t5 - _hc2[17]*_t15 + _hc2[18]*_t3*_t4*_t5*_t9 - _hc2[2]*_t97 - _hc2[3]*_t96;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[15]*_t26 + _hc2[15]*_t32 + _hc2[19]*_t10;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t3*_t4*_t5 + _hc2[16]*_t22*_t23*_t4*_t5*_t9 - _hc2[16]*_t26 - _hc2[19]*_t20 + _hc2[20]*_t3*_t4*_t5*_t9 - _hc2[6]*_t96 - _t37*_t98;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc2[1]*_hc2[15]*_hc2[6]*_t17*_t3*_t4*_t5 + 0.4e1*_hc2[1]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[15]*_hc2[2]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[15]*_hc2[5]*_t52 + 0.2e1*_hc2[15]*_t11*_t17*_t22*_t23*_t4*_t5 - _hc2[16]*_t100 - _hc2[16]*_t101 + _hc2[17]*_t22*_t23*_t4*_t5*_t9 - _hc2[17]*_t26 + 0.2e1*_hc2[19]*_t11*_t17*_t3*_t4*_t5 - _hc2[19]*_t99 - _hc2[20]*_t30 + _hc2[21]*_t3*_t4*_t5*_t9 - _hc2[7]*_t96 - _t53*_t98;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc2[15]*_t45 + _hc2[15]*_t47 + _hc2[15]*_t65 + _hc2[15]*_t69 + _hc2[19]*_t44 - _hc2[19]*_t46 + _hc2[22]*_t10 - _t102*_t50;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[5]*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[15]*_hc2[9]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[15]*_t103 + 0.4e1*_hc2[1]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[10]*_t96 + 0.4e1*_hc2[15]*_hc2[5]*_hc2[6]*_t17*_t3*_t4*_t5 - _hc2[15]*_t80 - _hc2[15]*_t86 - _hc2[16]*_t105 + 0.2e1*_hc2[16]*_t17*_t3*_t39*_t4*_t5 + _hc2[16]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[16]*_t23*_t4*_t40*_t5*_t9 - _hc2[16]*_t45 - _hc2[19]*_t100 - _hc2[19]*_t101 + 0.2e1*_hc2[20]*_t22*_t23*_t4*_t5*_t9 - _hc2[20]*_t46 - _hc2[22]*_t20 + _hc2[23]*_t3*_t4*_t5*_t9 - _hc2[6]*_t104;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc2[12]*_t96 - _hc2[15]*_hc2[9]*_t12*_t36 + _hc2[15]*_t18*_t72 - _hc2[15]*_t73 + 0.6e1*_hc2[15]*_t84 + _hc2[15]*_t91 + _hc2[19]*_t66 + _hc2[19]*_t85 - _hc2[22]*_t55 + _hc2[22]*_t67 + _hc2[24]*_t10 - _hc2[9]*_t106 + _t107*_t75 - _t107*_t82 + _t108*_t64*_t78 + _t108*_t81 + _t108*_t93 - _t110*_t48 - _t110*_t51;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[25]*_t3*_t4*_t5*_t9 - _t111*_t13;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t113 - _hc2[16]*_t112 - _hc2[25]*_t20 + _hc2[26]*_t10;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc2[1]*_hc2[15]*_hc2[16]*_t17*_t3*_t4*_t5 - ((_hc2[16]) * (_hc2[16]))*_t29 - _hc2[17]*_t112 + 0.2e1*_hc2[2]*_t111*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[25]*_t11*_t17*_t3*_t4*_t5 - _hc2[25]*_t99 - _hc2[26]*_t30 + _hc2[27]*_t3*_t4*_t5*_t9 - _t111*_t52;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc2[19]*_t112 - _hc2[25]*_t26 + _hc2[25]*_t32 + _hc2[28]*_t10 + _hc2[5]*_t113 - _t114*_t27;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc2[1]*_hc2[15]*_hc2[19]*_t17*_t3*_t4*_t5 + 0.2e1*_hc2[1]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[1]*_hc2[5]*_t111*_t21 + 0.2e1*_hc2[1]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.4e1*_hc2[15]*_hc2[16]*_hc2[5]*_t17*_t3*_t4*_t5 - _hc2[16]*_hc2[19]*_t29 - _hc2[16]*_t104 - _hc2[20]*_t112 - _hc2[25]*_hc2[6]*_t13 - _hc2[25]*_t49 + _hc2[26]*_t22*_t23*_t4*_t5*_t9 - _hc2[26]*_t26 - _hc2[28]*_t20 + _hc2[29]*_t3*_t4*_t5*_t9 + 0.2e1*_hc2[6]*_t111*_t17*_t3*_t4*_t5;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc2[15]*_hc2[19]*_hc2[5]*_t17*_t3*_t4*_t5 - ((_hc2[19]) * (_hc2[19]))*_t29 - 0.4e1*_hc2[19]*_t102 - _hc2[22]*_t112 - _hc2[25]*_t105 + 0.2e1*_hc2[25]*_t17*_t3*_t39*_t4*_t5 + _hc2[25]*_t2*_t22*_t4*_t41*_t5*_t9 + _hc2[25]*_t23*_t4*_t40*_t5*_t9 - _hc2[25]*_t45 + 0.2e1*_hc2[28]*_t22*_t23*_t4*_t5*_t9 - _hc2[28]*_t46 + _hc2[30]*_t3*_t4*_t5*_t9 + 0.4e1*_hc2[5]*_t111*_t17*_t22*_t23*_t4*_t5 + 0.2e1*_hc2[9]*_t111*_t17*_t3*_t4*_t5 - _t103*_t111 - _t114*_t48 - _t114*_t51;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[25]*_t115 + _hc2[31]*_t10 + _t116*_t19;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc2[1]*_hc2[15]*_hc2[25]*_t17*_t3*_t4*_t5 - _hc2[1]*_t117 + 0.6e1*_hc2[16]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t97 - _hc2[26]*_t115 - _hc2[31]*_t20 + _hc2[32]*_t3*_t4*_t5*_t9;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc2[15]*_hc2[25]*_hc2[5]*_t17*_t3*_t4*_t5 + 0.6e1*_hc2[19]*_t111*_t17*_t3*_t4*_t5 - _hc2[25]*_t106 - _hc2[25]*_t109*_t36 - _hc2[28]*_t115 + _hc2[31]*_t22*_t23*_t4*_t5*_t9 - _hc2[31]*_t26 + _hc2[33]*_t3*_t4*_t5*_t9 - _hc2[5]*_t117 + 0.2e1*_t116*_t17*_t22*_t23*_t4*_t5;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc2[15]) * (_hc2[15]) * (_hc2[15]) * (_hc2[15]))*_t21 - ((_hc2[25]) * (_hc2[25]))*_t14 + 0.12e2*_hc2[25]*_t111*_t17*_t3*_t4*_t5 - 0.4e1*_hc2[31]*_t96 + _hc2[34]*_t3*_t4*_t5*_t9;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
  const double _t9 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
  const double _t12 = _hc0[9]*_hc1[2];
  const double _t13 = _hc0[1]*_t6 + _t11 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[10]*_hc1[2];
  const double _t15 = _hc1[8]*_t1;
  const double _t16 = _hc0[9]*_hc1[3];
  const double _t17 = 0.2e1*_t13;
  const double _t18 = _t1*_t7 + _t15 + _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t20 = 0.2e1*_t10;
  const double _t21 = _hc1[7] + _t6;
  const double _t22 = _hc0[5]*_t21 + _t12 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc0[12]*_hc1[2];
  const double _t24 = _hc0[1]*_hc1[11];
  const double _t25 = _hc0[1]*_hc1[8];
  const double _t26 = _hc0[5]*_t25 + _hc0[6]*_hc1[7] + _t24;
  const double _t27 = _hc0[1]*_t7 + _t25 + _t8;
  const double _t28 = _hc0[1]*_t16 + _hc0[5]*_t27 + _hc0[6]*_t21 + _t14 + _t26;
  const double _t29 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t30 = 0.3e1*_t10;
  const double _t31 = 0.2e1*_hc0[9];
  const double _t32 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t33 = _hc0[5]*_t32 + _hc0[9]*_hc1[7] + _t29;
  const double _t34 = 0.3e1*_t22;
  const double _t35 = _hc1[8] + _t7;
  const double _t36 = _hc0[5]*_t35 + _t16 + _t32;
  const double _t37 = _hc0[5]*_t36 + _t21*_t31 + _t23 + _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[16]*_hc1[2];
  const double _t40 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[15]*_hc1[4];
  const double _t42 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[19]*_hc1[2];
  const double _t44 = _hc0[5]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc0[20]*_hc1[2];
  const double _t46 = _hc0[6]*_hc1[17];
  const double _t47 = _hc0[19]*_hc1[3];
  const double _t48 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[20] + _t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[22]*_hc1[2];
  const double _t51 = _hc0[1]*_hc1[21];
  const double _t52 = _hc0[9]*_hc1[17];
  const double _t53 = _hc0[1]*_t48 + _t46 + _t51;
  const double _t54 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t55 = _hc1[21] + _t48;
  const double _t56 = _hc0[5]*_t55 + _t52 + _t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc1[16] + _t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[1]*_hc1[17];
  const double _t59 = _hc0[25]*_hc1[2];
  const double _t60 = _hc0[1]*_t40 + _t39 + _t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[26]*_hc1[2];
  const double _t62 = _hc1[18]*_t1;
  const double _t63 = _hc0[25]*_hc1[3];
  const double _t64 = 0.2e1*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc0[15]*_t21 + _t43 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[28]*_hc1[2];
  const double _t67 = _hc0[5]*_hc1[27];
  const double _t68 = _hc1[29] + _t67;
  const double _t69 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t71 = 0.2e1*_t57;
  const double _t72 = _hc1[17] + _t40;
  const double _t73 = _hc0[15]*_t72 + _t59 + _t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[1]*_hc1[27];
  const double _t75 = _hc0[31]*_hc1[2];
  const double _t76 = _hc0[1]*_hc1[18];
  const double _t77 = _hc0[15]*_t76 + _hc0[16]*_hc1[17] + _t74;
  const double _t78 = _hc0[15]*_t55 + _hc0[19]*_hc1[17] + _t68;
  const double _t79 = 0.2e1*_hc0[25];
  const double _t80 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t81 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t82 = _hc0[15]*_t81 + _hc0[25]*_hc1[17] + _t80;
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_hc1[1] + _hc1[5];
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
  const double d2f_dz_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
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
  const double d3f_dz_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8]*_t2 + _t2*_t7 + _t8*_t9;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_hc1[6] + _hc0[5]*_t10 + _hc0[9]*_hc1[1] + _hc1[9];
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
  const double d3f_dz2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t12 + _hc0[10]*_hc1[1] + _hc0[5]*_t11 + _hc0[5]*_t13 + _hc0[6]*_hc1[6] + _hc0[6]*_t10;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[5]*_t15 + _hc0[5]*_t18 + 0.2e1*_hc0[6]*_t11 + _hc0[6]*_t17 + _hc1[11]*_t1 + _t1*_t16 + _t14*_t5;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t19 + _hc0[5]*_t22 + _hc0[9]*_hc1[6] + _hc0[9]*_t20 + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t23 + _hc0[10]*_hc1[6] + _hc0[10]*_t20 + _hc0[13]*_hc1[1] + _hc0[5]*_t24 + _hc0[5]*_t26 + _hc0[5]*_t28 + _hc0[6]*_hc1[10] + _hc0[6]*_t19 + _hc0[6]*_t22 + _hc0[9]*_t11 + _hc0[9]*_t17;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[12]*_hc1[6] + _hc0[12]*_t30 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t29 + _hc0[5]*_t33 + _hc0[5]*_t37 + _hc0[9]*_hc1[10] + _hc0[9]*_t34 + _hc1[14] + _t19*_t31;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_hc1[1] + _hc1[15];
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[16] + _hc0[1]*_t38 + _hc0[16]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc1[17]*_t1 + _t1*_t40 + _t39*_t5;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18]*_t2 + _t2*_t41 + _t42*_t9;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t10 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19];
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
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[20] + _hc0[1]*_t43 + _hc0[1]*_t44 + _hc0[15]*_t13 + _hc0[16]*_t10 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_t18 + _hc0[16]*_t17 + _hc1[21]*_t1 + _t1*_t47 + _t1*_t48 + _t45*_t5 + _t46*_t5;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t22 + _hc0[19]*_t20 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t49 + _hc0[9]*_hc1[16] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[1]*_hc1[23] + _hc0[1]*_t50 + _hc0[1]*_t52 + _hc0[10]*_hc1[16] + _hc0[15]*_t28 + _hc0[16]*_t22 + _hc0[19]*_t17 + _hc0[20]*_t20 + _hc0[23]*_hc1[1] + _hc0[5]*_t51 + _hc0[5]*_t53 + _hc0[6]*_hc1[20] + _hc0[6]*_t49;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[12]*_hc1[16] + _hc0[15]*_t37 + _hc0[19]*_t34 + _hc0[22]*_t30 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t54 + _hc0[5]*_t56 + _hc0[9]*_hc1[20] + _hc1[24] + _t31*_t49;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_hc1[16] + _hc0[15]*_t57 + _hc0[25]*_hc1[1] + _hc1[25];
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
  const double d3f_drs2_dxt = _hc0[1]*_hc1[26] + _hc0[1]*_t59 + _hc0[15]*_t58 + _hc0[15]*_t60 + _hc0[16]*_hc1[16] + _hc0[16]*_t57 + _hc0[26]*_hc1[1];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_t62 + _hc0[15]*(_t1*_t41 + _t42*_t5 + _t62) + 0.2e1*_hc0[16]*_t58 + _hc0[16]*_t64 + _hc1[27]*_t1 + _t1*_t63 + _t5*_t61;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t49 + _hc0[15]*_t65 + _hc0[19]*_hc1[16] + _hc0[19]*_t57 + _hc0[25]*_t10 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[29] + _hc0[1]*_t66 + _hc0[1]*_t67 + _hc0[15]*_t53 + _hc0[15]*(_hc0[1]*_t47 + _hc0[15]*_t27 + _hc0[16]*_t21 + _t45 + _t53) + _hc0[16]*_t49 + _hc0[16]*_t65 + _hc0[19]*_t58 + _hc0[19]*_t60 + _hc0[20]*_hc1[16] + _hc0[20]*_t57 + _hc0[25]*_t13 + _hc0[26]*_t10 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[15]*_t56 + _hc0[15]*(_hc0[15]*_t36 + _t21*_t69 + _t50 + _t56) + _hc0[22]*_hc1[16] + _hc0[22]*_t57 + _hc0[25]*_t22 + _hc0[28]*_t20 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t68 + _hc0[9]*_hc1[26] + _hc1[30] + _t49*_t69 + _t65*_t69;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc1[26] + _hc0[15]*_t70 + _hc0[15]*_t73 + _hc0[25]*_hc1[16] + _hc0[25]*_t71 + _hc0[31]*_hc1[1] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[32] + _hc0[1]*_t75 + _hc0[15]*_t74 + _hc0[15]*_t77 + _hc0[15]*(_hc0[1]*_t63 + _hc0[15]*(_hc0[1]*_t41 + _t42 + _t76) + _hc0[16]*_t72 + _t61 + _t77) + _hc0[16]*_hc1[26] + _hc0[16]*_t70 + _hc0[16]*_t73 + _hc0[25]*_t58 + _hc0[25]*_t64 + _hc0[26]*_hc1[16] + _hc0[26]*_t71 + _hc0[32]*_hc1[1];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[15]*_t68 + _hc0[15]*_t78 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t35 + _t47 + _t55) + _hc0[19]*_t72 + _hc0[25]*_t21 + _t66 + _t78) + _hc0[19]*_hc1[26] + _hc0[19]*_t70 + _hc0[19]*_t73 + _hc0[25]*_t49 + _hc0[28]*_hc1[16] + _hc0[28]*_t71 + _hc0[31]*_t10 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _t65*_t79;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[15]*_hc1[32] + _hc0[15]*_t80 + _hc0[15]*_t82 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t41) + _t63 + _t81) + _t72*_t79 + _t75 + _t82) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t73 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t57 + _hc0[34]*_hc1[1] + _hc1[34] + _t70*_t79;
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[126];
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
  const double df_dxt = _hc0[15];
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
  const double d2f_dxt2 = _hc0[25];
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
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc1[1];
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
  const double d2f_dz_dxt = _hc0[45];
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
  const double d3f_dz_dxt2 = _hc0[51];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc1[2];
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
  const double d3f_dz2_dxt = _hc0[61];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc1[3];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + _hc1[4];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc1[5];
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
  const double d2f_drs_dxt = _hc0[80];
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
  const double d3f_drs_dxt2 = _hc0[86];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc1[6];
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
  const double d3f_drs_dz_dxt = _hc0[96];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc1[7];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc1[8];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc1[9];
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
  const double d3f_drs2_dxt = _hc0[111];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc1[10];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc1[11];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc1[12];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc1[13];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + _hc1[14];
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = 0.64000000000000001/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = -_t2 - 0.64000000000000001*_t4*a;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t8 = _t7*a;
  const double _t9 = -1.28*_t4 - 1.28*_t8;
  const double _t10 = _t3*_t9;
  const double _t11 = _t3*(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 3.8399999999999999*_t7;
  const double _t13 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t14 = _t13*a;
  const double _t15 = -_t12 - 3.8399999999999999*_t14;
  const double _t16 = -2.5600000000000001*_t4 - 2.5600000000000001*_t8;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t10 + _t11;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t15*_t3 + _t16*_t6 + _t3*(_t5 * _t5 * _t5) + _t6*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t10*_t16 + _t11*_t16 + _t11*_t9 + _t11*(-_t12*a - 3.8399999999999999*_t4) + 0.2e1*_t15*_t6 + _t3*(_t5 * _t5 * _t5 * _t5) + _t3*(_t9 * _t9) + _t3*(-15.359999999999999*_t13 - 15.359999999999999*a/pow(_t1, 0.5e1)) + _t6*(-7.6799999999999997*_t14 - 7.6799999999999997*_t7);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(XC_EPSILON);
  const double _t2 = -_t1/(0.64000000000000001 - _t1);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
#endif
  double _hc0[5];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t4, 0, _hc0[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _t2/pow(_t1, 0.6e1);
  const double _t5 = _t2/pow(_t1, 0.5e1);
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
  const double d3f_da3 = -6.2999999999999989*_t3 - 2.3624999999999998*_t4 - 9.4499999999999993*_t5;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -56.700000000000003*_t4 - 25.199999999999996*_t5 - 28.349999999999998*_t2/pow(_t1, 0.7e1) - 3.5437499999999997*_t2/pow(_t1, 0.8e1);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(1.4285714285714286*XC_EPSILON);
  const double _t2 = -(1.5 - _t1)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
#endif
  double _hc0[5];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t4, 0, _hc0[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[5];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t1, _hc0[4], _hc1[4]);
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.0012702209800000001*_t7;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t14 = -0.13335000000000002*_t4 - 0.37662300000000004;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t5*_t7;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t12 + 0.00095266573499999999*_t11*_t3 - _t12*_t5*_t8 - _t16*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.98343713644082225*_t7;
  const double _t9 = (0.1e1 / (_t4 * _t4 * _t4));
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
  const double d3f_ds3 = 0.75543226738297223*_t6*_t9*(s * s * s) - _t8*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 4.5325936042978334*_t1*_t6*_t9 - _t8 - 2.5145863634604036*_t6*(s * s * s * s)/(_t4 * _t4 * _t4 * _t4);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  f_zeta(p, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = -2.363 + 2.363*M_CBRT2;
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

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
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
  const double _t11 = 0.085729199999999992*_t10;
  const double _t12 = _hc0[1]*_hc0[2];
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[0]*_hc1[1];
  const double _t18 = _t1 + 0.1e1;
  const double _t19 = 0.99999999999999989*_t18;
  const double _t20 = _t19*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t19*_t5;
  const double _t22 = _hc0[1]*_t2;
  const double _t23 = _t19*_t22;
  const double _t24 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[1]*_t20;
  const double _t26 = _t14*_t9;
  const double _t27 = 1.9999999999999998*_t18*_t26*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[1]*_t18;
  const double _t29 = _t28*_t8;
  const double _t30 = 5.9999999999999991*_t12;
  const double _t31 = 5.9999999999999991*_t13;
  const double _t32 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[2]*_t20;
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = 34.993911059475643*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = (_t18 * _t18);
  const double _t38 = _t37*_t8;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t18*_t5;
  const double _t41 = 69.987822118951286*_t34;
  const double _t42 = _t38*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = _t18*_t8;
  const double _t45 = _t22*_t44;
  const double _t46 = _t1*_t41;
  const double _t47 = _t14*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 209.96346635685387*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[0]*_t20;
  const double _t50 = _hc0[0]*_t18*_t4;
  const double _t51 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t52 = 1224.573811238492*_t51;
  const double _t53 = 104.98173317842694*_hc1[2];
  const double _t54 = _hc1[1]*_t53;
  const double _t55 = _t14*_t51;
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = (_t18 * _t18 * _t18);
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[1]*_hc1[2];
  const double _t60 = 7347.442867430952*_hc0[1];
  const double _t61 = _t51*_t60;
  const double _t62 = _t36*_t55*_t60;
  const double _t63 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t64 = ((_hc1[2]) * (_hc1[2]));
  const double _t65 = _hc1[2]*_t34;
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
  const double d3f_ds3 = _hc0[3]*_t4*_t6 - _t11*_t12 + 0.057152799999999997*_t13*_t14*_t15;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.17145839999999998*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1 * _t1)*_t16 - 0.11430559999999999*_hc0[1]*_hc0[3]*_t10 - ((_hc0[2]) * (_hc0[2]))*_t11 + 0.34291679999999997*_hc0[2]*_t14*_t15*_t7 + 0.028576399999999998*_hc0[4]*_t1*_t4;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t17*_t20;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc1[1]*_t21 + _t23*_t24;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t18*_t8 - _hc0[2]*_t25 + 1.9999999999999998*_hc1[1]*_t1*_t18*_t7*_t8 - _t17*_t27;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[3]*_t19*_t2*_t24 - _hc0[3]*_t25 + _t1*_t29*_t30 + _t15*_t16*_t31*_t32 - _t26*_t28*_t31 - _t26*_t30*_t32;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t18*_t34*_t4 - _hc0[0]*_t33 - _t35*_t39;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[1]*_t36*_t46*_t47 - _hc0[1]*_t43 - _hc1[2]*_t21 + _hc1[2]*_t23*_t8 + _t35*_t40 - _t35*_t45;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[2]*_t1*_t18*_t8 - _hc0[0]*_hc1[2]*_t27 + 279.95128847580514*_hc0[0]*_t1*_t14*_t34*_t37*_t7 + 69.987822118951286*_hc0[0]*_t14*_t18*_t34*_t7*_t9 + 69.987822118951286*_hc0[2]*_t1*_t14*_t34*_t36*_t37 + 34.993911059475643*_hc0[2]*_t18*_t34*_t4 - _hc0[2]*_t2*_t35*_t44 - _hc0[2]*_t33 - _hc0[2]*_t43 + 1.9999999999999998*_hc1[2]*_t1*_t18*_t7*_t8 - _t16*_t34*_t37*_t48*_t7*_t9 - _t42*_t7 - _t44*_t46*_t7;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t18*_t4 - _hc1[3]*_t49 + 3673.721433715476*_t36*_t37*_t51*_t8 - _t39*_t54 - _t50*_t52 - 2449.147622476984*_t55*_t58;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[0]*_t38*_t61 + _hc1[1]*_t1*_t47*_t48*_t59 - _hc1[3]*_t21 + _hc1[3]*_t23*_t8 + _t1*_t16*_t58*_t61 - _t1*_t37*_t62 - 209.96346635685387*_t17*_t38*_t59 - _t22*_t29*_t53 - _t40*_t52 + _t40*_t54 + _t45*_t52 - _t57*_t62;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = -257115.76221745746*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t16*(_t18 * _t18 * _t18 * _t18)*_t63 + 139.97564423790257*_hc0[0]*_hc1[1]*_hc1[3]*_t18*_t4 + 42852.627036242913*_hc0[0]*_t18*_t4*_t63 + 104.98173317842694*_hc0[0]*_t18*_t4*_t64 - 139.97564423790257*_hc1[1]*_hc1[3]*_t39 + 22042.328602292855*_hc1[2]*_t34*_t36*_t37*_t8 - _hc1[4]*_t49 + 514231.52443491493*_t14*_t56*_t57*_t63 - 14694.885734861904*_t14*_t58*_t65 - 299968.38925370038*_t39*_t63 - 104.98173317842694*_t39*_t64 - 7347.442867430952*_t50*_t65;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  scan_H0(p, rs, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  double _hc2[5];
  scan_Gc(p, z, _hc2);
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

GPU_DEVICE_FUNCTION static inline void scan_c_f_a(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double a, double *out) {

  double _hc0[126];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = M_CBRT3;
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (M_PI * M_PI));
#endif
  double _hc1[35];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[5];
  scan_f_alpha(p, a, _hc2);
  const double _t3 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = -_hc0[15] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = -_hc0[25] + (0.1e1 / 0.12e2)*_hc1[2]*_t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = -_hc0[31] + (0.1e1 / 0.24e2)*_hc1[3]*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = -_hc0[35] + _hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -_hc0[45] + (0.1e1 / 0.6e1)*_hc1[6]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = -_hc0[51] + (0.1e1 / 0.12e2)*_hc1[7]*_t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = -_hc0[55] + _hc1[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = -_hc0[61] + (0.1e1 / 0.6e1)*_hc1[10]*_t1*_t2;
  const double _t15 = -_hc0[65] + _hc1[12];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = -_hc0[70] + _hc1[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = -_hc0[80] + (0.1e1 / 0.6e1)*_hc1[16]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = -_hc0[86] + (0.1e1 / 0.12e2)*_hc1[17]*_t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = -_hc0[90] + _hc1[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = -_hc0[96] + (0.1e1 / 0.6e1)*_hc1[20]*_t1*_t2;
  const double _t21 = -_hc0[100] + _hc1[22];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = -_hc0[105] + _hc1[25];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = -_hc0[111] + (0.1e1 / 0.6e1)*_hc1[26]*_t1*_t2;
  const double _t24 = -_hc0[115] + _hc1[28];
  const double _t25 = -_hc0[120] + _hc1[31];
#endif

  const double f = _hc0[0] + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc2[1]*_t3;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _hc2[2]*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _hc2[3]*_t3;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _hc2[4]*_t3;
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc2[0] + _hc0[1];
  out[5] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da = -_hc0[1]*_hc2[1];
  out[6] = d2f_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da2 = -_hc0[1]*_hc2[2];
  out[7] = d3f_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da3 = -_hc0[1]*_hc2[3];
  out[8] = d4f_dxs1_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_hc2[0] + _hc0[2];
  out[9] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da = -_hc0[2]*_hc2[1];
  out[10] = d3f_dxs12_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da2 = -_hc0[2]*_hc2[2];
  out[11] = d4f_dxs12_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_hc0[3]*_hc2[0] + _hc0[3];
  out[12] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_da = -_hc0[3]*_hc2[1];
  out[13] = d4f_dxs13_da;
  const double d4f_dxs14 = -_hc0[4]*_hc2[0] + _hc0[4];
  out[14] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[5]*_hc2[0] + _hc0[5];
  out[15] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da = -_hc0[5]*_hc2[1];
  out[16] = d2f_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da2 = -_hc0[5]*_hc2[2];
  out[17] = d3f_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da3 = -_hc0[5]*_hc2[3];
  out[18] = d4f_dxs0_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[6]*_hc2[0] + _hc0[6];
  out[19] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da = -_hc0[6]*_hc2[1];
  out[20] = d3f_dxs0_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da2 = -_hc0[6]*_hc2[2];
  out[21] = d4f_dxs0_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = -_hc0[7]*_hc2[0] + _hc0[7];
  out[22] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_da = -_hc0[7]*_hc2[1];
  out[23] = d4f_dxs0_dxs12_da;
  const double d4f_dxs0_dxs13 = -_hc0[8]*_hc2[0] + _hc0[8];
  out[24] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[9]*_hc2[0] + _hc0[9];
  out[25] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da = -_hc0[9]*_hc2[1];
  out[26] = d3f_dxs02_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da2 = -_hc0[9]*_hc2[2];
  out[27] = d4f_dxs02_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = -_hc0[10]*_hc2[0] + _hc0[10];
  out[28] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_da = -_hc0[10]*_hc2[1];
  out[29] = d4f_dxs02_dxs1_da;
  const double d4f_dxs02_dxs12 = -_hc0[11]*_hc2[0] + _hc0[11];
  out[30] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_hc0[12]*_hc2[0] + _hc0[12];
  out[31] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_da = -_hc0[12]*_hc2[1];
  out[32] = d4f_dxs03_da;
  const double d4f_dxs03_dxs1 = -_hc0[13]*_hc2[0] + _hc0[13];
  out[33] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_hc0[14]*_hc2[0] + _hc0[14];
  out[34] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15] + _hc2[0]*_t4;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = _hc2[1]*_t4;
  out[36] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = _hc2[2]*_t4;
  out[37] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da3 = _hc2[3]*_t4;
  out[38] = d4f_dxt_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[16]*_hc2[0] + _hc0[16];
  out[39] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da = -_hc0[16]*_hc2[1];
  out[40] = d3f_dxt_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da2 = -_hc0[16]*_hc2[2];
  out[41] = d4f_dxt_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = -_hc0[17]*_hc2[0] + _hc0[17];
  out[42] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_da = -_hc0[17]*_hc2[1];
  out[43] = d4f_dxt_dxs12_da;
  const double d4f_dxt_dxs13 = -_hc0[18]*_hc2[0] + _hc0[18];
  out[44] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[19]*_hc2[0] + _hc0[19];
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da = -_hc0[19]*_hc2[1];
  out[46] = d3f_dxt_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da2 = -_hc0[19]*_hc2[2];
  out[47] = d4f_dxt_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = -_hc0[20]*_hc2[0] + _hc0[20];
  out[48] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_da = -_hc0[20]*_hc2[1];
  out[49] = d4f_dxt_dxs0_dxs1_da;
  const double d4f_dxt_dxs0_dxs12 = -_hc0[21]*_hc2[0] + _hc0[21];
  out[50] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = -_hc0[22]*_hc2[0] + _hc0[22];
  out[51] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_da = -_hc0[22]*_hc2[1];
  out[52] = d4f_dxt_dxs02_da;
  const double d4f_dxt_dxs02_dxs1 = -_hc0[23]*_hc2[0] + _hc0[23];
  out[53] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = -_hc0[24]*_hc2[0] + _hc0[24];
  out[54] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[25] + _hc2[0]*_t7;
  out[55] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = _hc2[1]*_t7;
  out[56] = d3f_dxt2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da2 = _hc2[2]*_t7;
  out[57] = d4f_dxt2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = -_hc0[26]*_hc2[0] + _hc0[26];
  out[58] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_da = -_hc0[26]*_hc2[1];
  out[59] = d4f_dxt2_dxs1_da;
  const double d4f_dxt2_dxs12 = -_hc0[27]*_hc2[0] + _hc0[27];
  out[60] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = -_hc0[28]*_hc2[0] + _hc0[28];
  out[61] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_da = -_hc0[28]*_hc2[1];
  out[62] = d4f_dxt2_dxs0_da;
  const double d4f_dxt2_dxs0_dxs1 = -_hc0[29]*_hc2[0] + _hc0[29];
  out[63] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = -_hc0[30]*_hc2[0] + _hc0[30];
  out[64] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[31] + _hc2[0]*_t9;
  out[65] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da = _hc2[1]*_t9;
  out[66] = d4f_dxt3_da;
  const double d4f_dxt3_dxs1 = -_hc0[32]*_hc2[0] + _hc0[32];
  out[67] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = -_hc0[33]*_hc2[0] + _hc0[33];
  out[68] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34] + _hc2[0]*(-_hc0[34] + (0.1e1 / 0.144e3)*_hc1[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  out[69] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35] + _hc2[0]*_t10;
  out[70] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da = _hc2[1]*_t10;
  out[71] = d2f_dz_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da2 = _hc2[2]*_t10;
  out[72] = d3f_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da3 = _hc2[3]*_t10;
  out[73] = d4f_dz_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[36]*_hc2[0] + _hc0[36];
  out[74] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_da = -_hc0[36]*_hc2[1];
  out[75] = d3f_dz_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_da2 = -_hc0[36]*_hc2[2];
  out[76] = d4f_dz_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc0[37]*_hc2[0] + _hc0[37];
  out[77] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_da = -_hc0[37]*_hc2[1];
  out[78] = d4f_dz_dxs12_da;
  const double d4f_dz_dxs13 = -_hc0[38]*_hc2[0] + _hc0[38];
  out[79] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[39]*_hc2[0] + _hc0[39];
  out[80] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_da = -_hc0[39]*_hc2[1];
  out[81] = d3f_dz_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_da2 = -_hc0[39]*_hc2[2];
  out[82] = d4f_dz_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = -_hc0[40]*_hc2[0] + _hc0[40];
  out[83] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_da = -_hc0[40]*_hc2[1];
  out[84] = d4f_dz_dxs0_dxs1_da;
  const double d4f_dz_dxs0_dxs12 = -_hc0[41]*_hc2[0] + _hc0[41];
  out[85] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_hc0[42]*_hc2[0] + _hc0[42];
  out[86] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_da = -_hc0[42]*_hc2[1];
  out[87] = d4f_dz_dxs02_da;
  const double d4f_dz_dxs02_dxs1 = -_hc0[43]*_hc2[0] + _hc0[43];
  out[88] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = -_hc0[44]*_hc2[0] + _hc0[44];
  out[89] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45] + _hc2[0]*_t11;
  out[90] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da = _hc2[1]*_t11;
  out[91] = d3f_dz_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da2 = _hc2[2]*_t11;
  out[92] = d4f_dz_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = -_hc0[46]*_hc2[0] + _hc0[46];
  out[93] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_da = -_hc0[46]*_hc2[1];
  out[94] = d4f_dz_dxt_dxs1_da;
  const double d4f_dz_dxt_dxs12 = -_hc0[47]*_hc2[0] + _hc0[47];
  out[95] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = -_hc0[48]*_hc2[0] + _hc0[48];
  out[96] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_da = -_hc0[48]*_hc2[1];
  out[97] = d4f_dz_dxt_dxs0_da;
  const double d4f_dz_dxt_dxs0_dxs1 = -_hc0[49]*_hc2[0] + _hc0[49];
  out[98] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = -_hc0[50]*_hc2[0] + _hc0[50];
  out[99] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[51] + _hc2[0]*_t12;
  out[100] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_da = _hc2[1]*_t12;
  out[101] = d4f_dz_dxt2_da;
  const double d4f_dz_dxt2_dxs1 = -_hc0[52]*_hc2[0] + _hc0[52];
  out[102] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = -_hc0[53]*_hc2[0] + _hc0[53];
  out[103] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[54] + _hc2[0]*(-_hc0[54] + (0.1e1 / 0.24e2)*_hc1[8]*_t8);
  out[104] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[55] + _hc2[0]*_t13;
  out[105] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da = _hc2[1]*_t13;
  out[106] = d3f_dz2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da2 = _hc2[2]*_t13;
  out[107] = d4f_dz2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_hc0[56]*_hc2[0] + _hc0[56];
  out[108] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_da = -_hc0[56]*_hc2[1];
  out[109] = d4f_dz2_dxs1_da;
  const double d4f_dz2_dxs12 = -_hc0[57]*_hc2[0] + _hc0[57];
  out[110] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_hc0[58]*_hc2[0] + _hc0[58];
  out[111] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_da = -_hc0[58]*_hc2[1];
  out[112] = d4f_dz2_dxs0_da;
  const double d4f_dz2_dxs0_dxs1 = -_hc0[59]*_hc2[0] + _hc0[59];
  out[113] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_hc0[60]*_hc2[0] + _hc0[60];
  out[114] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[61] + _hc2[0]*_t14;
  out[115] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_da = _hc2[1]*_t14;
  out[116] = d4f_dz2_dxt_da;
  const double d4f_dz2_dxt_dxs1 = -_hc0[62]*_hc2[0] + _hc0[62];
  out[117] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = -_hc0[63]*_hc2[0] + _hc0[63];
  out[118] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[64] + _hc2[0]*(-_hc0[64] + (0.1e1 / 0.12e2)*_hc1[11]*_t5*_t6);
  out[119] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[65] + _hc2[0]*_t15;
  out[120] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_da = _hc2[1]*_t15;
  out[121] = d4f_dz3_da;
  const double d4f_dz3_dxs1 = -_hc0[66]*_hc2[0] + _hc0[66];
  out[122] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_hc0[67]*_hc2[0] + _hc0[67];
  out[123] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[68] + _hc2[0]*(-_hc0[68] + (0.1e1 / 0.6e1)*_hc1[13]*_t1*_t2);
  out[124] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[69] + _hc2[0]*(-_hc0[69] + _hc1[14]);
  out[125] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[70] + _hc2[0]*_t16;
  out[126] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = _hc2[1]*_t16;
  out[127] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = _hc2[2]*_t16;
  out[128] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = _hc2[3]*_t16;
  out[129] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[71]*_hc2[0] + _hc0[71];
  out[130] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_da = -_hc0[71]*_hc2[1];
  out[131] = d3f_drs_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_da2 = -_hc0[71]*_hc2[2];
  out[132] = d4f_drs_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_hc0[72]*_hc2[0] + _hc0[72];
  out[133] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_da = -_hc0[72]*_hc2[1];
  out[134] = d4f_drs_dxs12_da;
  const double d4f_drs_dxs13 = -_hc0[73]*_hc2[0] + _hc0[73];
  out[135] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[74]*_hc2[0] + _hc0[74];
  out[136] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_da = -_hc0[74]*_hc2[1];
  out[137] = d3f_drs_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_da2 = -_hc0[74]*_hc2[2];
  out[138] = d4f_drs_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = -_hc0[75]*_hc2[0] + _hc0[75];
  out[139] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_da = -_hc0[75]*_hc2[1];
  out[140] = d4f_drs_dxs0_dxs1_da;
  const double d4f_drs_dxs0_dxs12 = -_hc0[76]*_hc2[0] + _hc0[76];
  out[141] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_hc0[77]*_hc2[0] + _hc0[77];
  out[142] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_da = -_hc0[77]*_hc2[1];
  out[143] = d4f_drs_dxs02_da;
  const double d4f_drs_dxs02_dxs1 = -_hc0[78]*_hc2[0] + _hc0[78];
  out[144] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -_hc0[79]*_hc2[0] + _hc0[79];
  out[145] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[80] + _hc2[0]*_t17;
  out[146] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = _hc2[1]*_t17;
  out[147] = d3f_drs_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_da2 = _hc2[2]*_t17;
  out[148] = d4f_drs_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = -_hc0[81]*_hc2[0] + _hc0[81];
  out[149] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_da = -_hc0[81]*_hc2[1];
  out[150] = d4f_drs_dxt_dxs1_da;
  const double d4f_drs_dxt_dxs12 = -_hc0[82]*_hc2[0] + _hc0[82];
  out[151] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = -_hc0[83]*_hc2[0] + _hc0[83];
  out[152] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_da = -_hc0[83]*_hc2[1];
  out[153] = d4f_drs_dxt_dxs0_da;
  const double d4f_drs_dxt_dxs0_dxs1 = -_hc0[84]*_hc2[0] + _hc0[84];
  out[154] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = -_hc0[85]*_hc2[0] + _hc0[85];
  out[155] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[86] + _hc2[0]*_t18;
  out[156] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_da = _hc2[1]*_t18;
  out[157] = d4f_drs_dxt2_da;
  const double d4f_drs_dxt2_dxs1 = -_hc0[87]*_hc2[0] + _hc0[87];
  out[158] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = -_hc0[88]*_hc2[0] + _hc0[88];
  out[159] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[89] + _hc2[0]*(-_hc0[89] + (0.1e1 / 0.24e2)*_hc1[18]*_t8);
  out[160] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[90] + _hc2[0]*_t19;
  out[161] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_da = _hc2[1]*_t19;
  out[162] = d3f_drs_dz_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_da2 = _hc2[2]*_t19;
  out[163] = d4f_drs_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc0[91]*_hc2[0] + _hc0[91];
  out[164] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_da = -_hc0[91]*_hc2[1];
  out[165] = d4f_drs_dz_dxs1_da;
  const double d4f_drs_dz_dxs12 = -_hc0[92]*_hc2[0] + _hc0[92];
  out[166] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -_hc0[93]*_hc2[0] + _hc0[93];
  out[167] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_da = -_hc0[93]*_hc2[1];
  out[168] = d4f_drs_dz_dxs0_da;
  const double d4f_drs_dz_dxs0_dxs1 = -_hc0[94]*_hc2[0] + _hc0[94];
  out[169] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = -_hc0[95]*_hc2[0] + _hc0[95];
  out[170] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[96] + _hc2[0]*_t20;
  out[171] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_da = _hc2[1]*_t20;
  out[172] = d4f_drs_dz_dxt_da;
  const double d4f_drs_dz_dxt_dxs1 = -_hc0[97]*_hc2[0] + _hc0[97];
  out[173] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = -_hc0[98]*_hc2[0] + _hc0[98];
  out[174] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[99] + _hc2[0]*(-_hc0[99] + (0.1e1 / 0.12e2)*_hc1[21]*_t5*_t6);
  out[175] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[100] + _hc2[0]*_t21;
  out[176] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_da = _hc2[1]*_t21;
  out[177] = d4f_drs_dz2_da;
  const double d4f_drs_dz2_dxs1 = -_hc0[101]*_hc2[0] + _hc0[101];
  out[178] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_hc0[102]*_hc2[0] + _hc0[102];
  out[179] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[103] + _hc2[0]*(-_hc0[103] + (0.1e1 / 0.6e1)*_hc1[23]*_t1*_t2);
  out[180] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[104] + _hc2[0]*(-_hc0[104] + _hc1[24]);
  out[181] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[105] + _hc2[0]*_t22;
  out[182] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = _hc2[1]*_t22;
  out[183] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = _hc2[2]*_t22;
  out[184] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = -_hc0[106]*_hc2[0] + _hc0[106];
  out[185] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_da = -_hc0[106]*_hc2[1];
  out[186] = d4f_drs2_dxs1_da;
  const double d4f_drs2_dxs12 = -_hc0[107]*_hc2[0] + _hc0[107];
  out[187] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_hc0[108]*_hc2[0] + _hc0[108];
  out[188] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_da = -_hc0[108]*_hc2[1];
  out[189] = d4f_drs2_dxs0_da;
  const double d4f_drs2_dxs0_dxs1 = -_hc0[109]*_hc2[0] + _hc0[109];
  out[190] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -_hc0[110]*_hc2[0] + _hc0[110];
  out[191] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[111] + _hc2[0]*_t23;
  out[192] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_da = _hc2[1]*_t23;
  out[193] = d4f_drs2_dxt_da;
  const double d4f_drs2_dxt_dxs1 = -_hc0[112]*_hc2[0] + _hc0[112];
  out[194] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = -_hc0[113]*_hc2[0] + _hc0[113];
  out[195] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[114] + _hc2[0]*(-_hc0[114] + (0.1e1 / 0.12e2)*_hc1[27]*_t5*_t6);
  out[196] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[115] + _hc2[0]*_t24;
  out[197] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_da = _hc2[1]*_t24;
  out[198] = d4f_drs2_dz_da;
  const double d4f_drs2_dz_dxs1 = -_hc0[116]*_hc2[0] + _hc0[116];
  out[199] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = -_hc0[117]*_hc2[0] + _hc0[117];
  out[200] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[118] + _hc2[0]*(-_hc0[118] + (0.1e1 / 0.6e1)*_hc1[29]*_t1*_t2);
  out[201] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[119] + _hc2[0]*(-_hc0[119] + _hc1[30]);
  out[202] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[120] + _hc2[0]*_t25;
  out[203] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = _hc2[1]*_t25;
  out[204] = d4f_drs3_da;
  const double d4f_drs3_dxs1 = -_hc0[121]*_hc2[0] + _hc0[121];
  out[205] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc0[122]*_hc2[0] + _hc0[122];
  out[206] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[123] + _hc2[0]*(-_hc0[123] + (0.1e1 / 0.6e1)*_hc1[32]*_t1*_t2);
  out[207] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[124] + _hc2[0]*(-_hc0[124] + _hc1[33]);
  out[208] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[125] + _hc2[0]*(-_hc0[125] + _hc1[34]);
  out[209] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_fab0(const xc_func_type *p, double z, double *out) {
  const mgga_c_scanl_params *params = (const mgga_c_scanl_params *)(p->params);

  const double _t1 = (0.1e1 / (z));
  const double _t2 = _t1*params->pc07_a;
  const double _t3 = exp(-_t2);
  const double _t4 = params->pc07_a - z;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*params->pc07_a;
  const double _t7 = exp(-_t6);
  const double _t8 = _t3 + _t7;
  const double _t9 = pow(_t8, -params->pc07_b);
  const double _t10 = _t7 + 0.1e1;
  const double _t11 = pow(_t10, params->pc07_b);
  const double _t12 = exp(-_t2*params->pc07_b);
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (z * z));
  const double _t16 = (0.1e1 / (_t4 * _t4));
  const double _t17 = _t7*params->pc07_a;
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / (_t10));
  const double _t20 = _t14*params->pc07_b;
  const double _t21 = _t19*_t20;
  const double _t22 = -_t15*_t3*params->pc07_a + _t18;
  const double _t23 = -_t22;
  const double _t24 = (0.1e1 / (_t8));
  const double _t25 = _t20*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (z * z * z));
  const double _t27 = _t20*params->pc07_a;
  const double _t28 = ((params->pc07_a) * (params->pc07_a));
  const double _t29 = ((params->pc07_b) * (params->pc07_b));
  const double _t30 = (0.1e1 / (z * z * z * z));
  const double _t31 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t32 = _t17*_t31;
  const double _t33 = 0.2e1*_t32;
  const double _t34 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t35 = (0.1e1 / (_t10 * _t10));
  const double _t36 = exp(-0.2e1*_t6);
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t20*_t28;
  const double _t40 = pow(_t8, -params->pc07_b - 0.2e1);
  const double _t41 = (_t23 * _t23);
  const double _t42 = _t15*_t16;
  const double _t43 = _t28*_t7;
  const double _t44 = _t14*_t29;
  const double _t45 = _t19*_t44;
  const double _t46 = _t43*_t45;
  const double _t47 = _t23*_t44;
  const double _t48 = _t15*params->pc07_a;
  const double _t49 = _t24*_t48;
  const double _t50 = (0.1e1 / (_t8 * _t8));
  const double _t51 = _t20*_t50;
  const double _t52 = _t22*_t23;
  const double _t53 = _t3*params->pc07_a;
  const double _t54 = _t26*_t53;
  const double _t55 = _t28*_t3;
  const double _t56 = _t30*_t55;
  const double _t57 = _t34*_t43;
  const double _t58 = -_t33 - 0.2e1*_t54 + _t56 + _t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = pow(z, -0.5e1);
  const double _t60 = _t28*_t44;
  const double _t61 = 0.6e1*_t60;
  const double _t62 = ((params->pc07_a) * (params->pc07_a) * (params->pc07_a));
  const double _t63 = ((params->pc07_b) * (params->pc07_b) * (params->pc07_b));
  const double _t64 = pow(z, -0.6e1);
  const double _t65 = _t17*_t34;
  const double _t66 = 0.6e1*_t65;
  const double _t67 = pow(_t4, -0.6e1);
  const double _t68 = _t62*_t7;
  const double _t69 = _t67*_t68;
  const double _t70 = pow(_t4, -0.5e1);
  const double _t71 = _t62*_t67;
  const double _t72 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t73 = exp(-0.3e1*_t6);
  const double _t74 = _t72*_t73;
  const double _t75 = _t20*_t74;
  const double _t76 = _t14*_t63;
  const double _t77 = _t62*_t76;
  const double _t78 = _t67*_t77;
  const double _t79 = _t74*_t78;
  const double _t80 = _t37*_t44;
  const double _t81 = _t13*_t63;
  const double _t82 = pow(_t8, -params->pc07_b - 0.3e1);
  const double _t83 = (_t23 * _t23 * _t23);
  const double _t84 = _t82*_t83;
  const double _t85 = (_t22 * _t22 * _t22);
  const double _t86 = _t15*_t31;
  const double _t87 = _t38*_t62;
  const double _t88 = 0.3e1*_t76;
  const double _t89 = _t19*_t68;
  const double _t90 = _t30*_t89;
  const double _t91 = _t16*_t90;
  const double _t92 = _t40*_t41;
  const double _t93 = pow(_t10, params->pc07_b - 0.1e1);
  const double _t94 = _t1*params->pc07_b;
  const double _t95 = exp(-params->pc07_a*(_t5 + _t94));
  const double _t96 = _t16*_t93*_t95*params->pc07_a;
  const double _t97 = _t63*_t96;
  const double _t98 = _t28*_t30;
  const double _t99 = _t23*_t24;
  const double _t100 = _t88*_t99;
  const double _t101 = -0.2e1*_t15*_t53 + 0.2e1*_t18;
  const double _t102 = 0.3e1*_t57;
  const double _t103 = _t24*_t47;
  const double _t104 = _t103*_t19;
  const double _t105 = _t28*_t38;
  const double _t106 = _t44*_t50;
  const double _t107 = _t106*_t52;
  const double _t108 = 0.3e1*_t58;
  const double _t109 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t110 = _t109*_t52;
  const double _t111 = _t110*_t20;
  const double _t112 = _t22*_t51;
  const double _t113 = 0.2e1*_t58;
  const double _t114 = -_t58;
  const double _t115 = _t23*_t51;
  const double _t116 = _t55*_t59;
  const double _t117 = 0.6e1*_t116 - 0.6e1*_t28*_t7*_t70 - 0.6e1*_t3*_t30*params->pc07_a - _t3*_t62*_t64 + _t66 + _t69;
  const double _t118 = -_t117;
  const double _t119 = -0.4e1*_t32 - 0.4e1*_t54 + 0.2e1*_t56 + 0.2e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = 0.24e2*_t59;
  const double _t121 = ((params->pc07_a) * (params->pc07_a) * (params->pc07_a) * (params->pc07_a));
  const double _t122 = _t121/pow(z, 0.8e1);
  const double _t123 = ((params->pc07_b) * (params->pc07_b) * (params->pc07_b) * (params->pc07_b));
  const double _t124 = _t123*_t14;
  const double _t125 = 0.36e2*_t64;
  const double _t126 = 0.12e2/pow(z, 0.7e1);
  const double _t127 = 0.24e2*_t70;
  const double _t128 = _t127*_t17;
  const double _t129 = _t121/pow(_t4, 0.8e1);
  const double _t130 = _t129*_t7;
  const double _t131 = 0.36e2*_t67;
  const double _t132 = _t131*_t37;
  const double _t133 = _t131*_t43;
  const double _t134 = pow(_t4, -0.7e1);
  const double _t135 = _t134*_t62;
  const double _t136 = _t20*_t37;
  const double _t137 = 0.36e2*_t135;
  const double _t138 = 0.12e2*_t134;
  const double _t139 = _t138*_t68;
  const double _t140 = _t129*exp(-0.4e1*_t6)/(_t10 * _t10 * _t10 * _t10);
  const double _t141 = 0.7e1*_t129;
  const double _t142 = _t44*_t74;
  const double _t143 = 0.6e1*_t76;
  const double _t144 = pow(_t8, -params->pc07_b - 0.4e1);
  const double _t145 = _t144*_t81;
  const double _t146 = _t123*_t13;
  const double _t147 = 0.24e2*_t30;
  const double _t148 = _t15*_t45;
  const double _t149 = 0.12e2*_t44;
  const double _t150 = _t149*_t26;
  const double _t151 = _t34*_t89;
  const double _t152 = _t15*_t80;
  const double _t153 = _t120*_t76;
  const double _t154 = 0.12e2*_t76;
  const double _t155 = 0.12e2*_t38*_t77;
  const double _t156 = _t15*_t37;
  const double _t157 = _t121*_t67;
  const double _t158 = _t15*_t157;
  const double _t159 = 0.6e1*_t30;
  const double _t160 = _t121*_t159*_t76;
  const double _t161 = _t19*_t7;
  const double _t162 = _t154*_t157;
  const double _t163 = 0.4e1*_t124;
  const double _t164 = _t163*_t64;
  const double _t165 = _t124*_t38;
  const double _t166 = _t163*_t74;
  const double _t167 = _t26*params->pc07_a;
  const double _t168 = 0.12e2*_t92;
  const double _t169 = _t81*_t82;
  const double _t170 = 0.4e1*_t48;
  const double _t171 = 0.6e1*_t92;
  const double _t172 = _t63*_t93*_t95;
  const double _t173 = 0.4e1*_t82*_t97;
  const double _t174 = _t171*_t28*_t34;
  const double _t175 = pow(_t10, params->pc07_b - 0.2e1)*_t174*exp(-params->pc07_a*(0.2e1*_t5 + _t94));
  const double _t176 = _t28*_t99;
  const double _t177 = _t62*_t99;
  const double _t178 = _t13*_t29;
  const double _t179 = _t144*_t178*_t85;
  const double _t180 = -0.3e1*_t15*_t3*params->pc07_a + 0.3e1*_t18;
  const double _t181 = _t145*_t83;
  const double _t182 = _t169*_t41;
  const double _t183 = _t101*_t170;
  const double _t184 = 0.24e2*_t104;
  const double _t185 = _t127*_t37;
  const double _t186 = _t103*_t71;
  const double _t187 = 0.12e2*_t99;
  const double _t188 = _t101*_t41;
  const double _t189 = 0.12e2*_t107;
  const double _t190 = 0.24e2*_t19*_t43*_t76*_t99;
  const double _t191 = _t15*_t99;
  const double _t192 = _t143*_t98;
  const double _t193 = _t50*_t52;
  const double _t194 = _t24*_t58;
  const double _t195 = _t149*_t194;
  const double _t196 = -_t119;
  const double _t197 = _t19*_t32;
  const double _t198 = 0.6e1*_t57;
  const double _t199 = _t105*_t143;
  const double _t200 = _t110*_t44;
  const double _t201 = _t154*_t19*_t42*_t43;
  const double _t202 = _t106*_t58;
  const double _t203 = 0.8e1*_t202*_t22;
  const double _t204 = _t23*_t50*_t76;
  const double _t205 = _t170*_t204;
  const double _t206 = _t106*_t23;
  const double _t207 = _t114*_t206;
  const double _t208 = _t118*_t24*_t44;
  const double _t209 = _t18*_t19;
  const double _t210 = 0.4e1*_t209;
  const double _t211 = _t101*_t109;
  const double _t212 = _t20*_t211;
  const double _t213 = _t211*_t47;
  const double _t214 = _t204*_t210;
#endif

  const double f = _t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t12*_t15*_t9*params->pc07_a*params->pc07_b - _t18*_t21 - _t23*_t25;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t11*_t12*_t16*_t19*_t23*_t24*_t29*_t7*_t9*params->pc07_a + _t11*_t12*_t19*_t28*_t34*_t7*_t9*params->pc07_b + _t11*_t12*_t28*_t29*_t30*_t9 + _t11*_t12*_t28*_t29*_t34*_t35*_t36*_t9 + _t11*_t12*_t29*_t40*_t41 - _t21*_t33 - _t25*_t58 - 0.2e1*_t26*_t27 - _t38*_t39 - 0.2e1*_t42*_t46 - 0.2e1*_t47*_t49 - _t51*_t52;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t100*_t105 - _t100*_t98 + _t101*_t11*_t12*_t29*_t41*_t82 - _t101*_t111 - _t102*_t104 - 0.3e1*_t107*_t48 - _t108*_t44*_t49 + _t11*_t119*_t12*_t23*_t29*_t50*_t9 + 0.6e1*_t11*_t12*_t15*_t16*_t19*_t23*_t24*_t28*_t63*_t7*_t9 + 0.3e1*_t11*_t12*_t15*_t19*_t29*_t34*_t62*_t7*_t9 + 0.3e1*_t11*_t12*_t15*_t34*_t35*_t36*_t62*_t63*_t9 + 0.3e1*_t11*_t12*_t15*_t40*_t41*_t63*params->pc07_a + 0.3e1*_t11*_t12*_t16*_t19*_t22*_t23*_t29*_t50*_t7*_t9*params->pc07_a + 0.3e1*_t11*_t12*_t16*_t19*_t24*_t29*_t58*_t7*_t9*params->pc07_a + 0.6e1*_t11*_t12*_t16*_t19*_t26*_t28*_t29*_t7*_t9 + 0.6e1*_t11*_t12*_t19*_t23*_t24*_t29*_t31*_t7*_t9*params->pc07_a + 0.6e1*_t11*_t12*_t19*_t28*_t7*_t70*_t9*params->pc07_b + 0.6e1*_t11*_t12*_t23*_t24*_t26*_t29*_t9*params->pc07_a + 0.3e1*_t11*_t12*_t23*_t24*_t28*_t29*_t34*_t35*_t36*_t9 + _t11*_t12*_t23*_t29*_t50*_t58*_t9 + 0.6e1*_t11*_t12*_t28*_t29*_t35*_t36*_t70*_t9 + 0.3e1*_t11*_t12*_t29*_t62*_t67*_t72*_t73*_t9 + _t11*_t12*_t29*_t82*_t85 + 0.6e1*_t11*_t12*_t30*_t9*params->pc07_a*params->pc07_b + 0.3e1*_t11*_t12*_t35*_t36*_t62*_t67*_t9*params->pc07_b + _t11*_t12*_t62*_t63*_t64*_t9 - _t112*_t113 - _t114*_t115 - _t118*_t25 - 0.3e1*_t15*_t44*_t87 - _t21*_t66 - _t21*_t69 - 0.6e1*_t37*_t39*_t70 - 0.6e1*_t46*_t86 - _t59*_t61 - 0.2e1*_t71*_t75 - 0.3e1*_t71*_t80 - _t79 - _t81*_t84 - _t88*_t91 - 0.3e1*_t92*_t97;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t101*_t179 - _t101*_t180*_t20*_t52/(_t8 * _t8 * _t8 * _t8) - _t101*_t181 + _t101*_t200*_t210 - _t103*_t147*params->pc07_a + 0.4e1*_t104*_t69 + 0.6e1*_t105*_t107 + _t106*(_t58 * _t58) - _t107*_t19*_t198 - _t108*_t114*_t51 - _t108*_t212*_t22 - _t111*_t196 - 0.3e1*_t112*_t118 + _t113*_t200 + _t114*_t182 - 0.2e1*_t114*_t212*_t23 - _t115*_t117 + 0.2e1*_t118*_t206 + _t119*_t200 + _t119*_t202 + _t119*_t205 + 0.2e1*_t119*_t213 - _t119*_t214 - _t120*_t27 + _t121*_t159*_t165 - _t121*_t16*_t161*_t164 + _t122*_t124 - _t123*_t168*_t28*_t42*_t93*_t95 + _t123*_t175 + 0.4e1*_t123*_t84*_t96 + _t124*_t140 + _t124*_t187*_t91 + _t125*_t60 - _t126*_t77 + _t127*_t15*_t45*_t68 - _t127*_t152*_t62 + _t127*_t156*_t77 - _t128*_t21 - 0.18e2*_t129*_t142 + _t129*_t143*_t74 + 0.12e2*_t129*_t75 + _t130*_t21 - _t132*_t39 + _t132*_t60 + _t133*_t21 - 0.24e2*_t135*_t75 + _t136*_t137 - _t136*_t141 + _t137*_t142 - _t137*_t80 - _t138*_t74*_t77 - _t139*_t21 - _t140*_t143 - 0.6e1*_t140*_t20 + 0.11e2*_t140*_t44 + _t141*_t80 - 0.8e1*_t142*_t158 + _t144*_t146*(_t23 * _t23 * _t23 * _t23) + _t144*_t178*_t180*_t188 + _t145*(_t22 * _t22 * _t22 * _t22) - _t146*_t170*_t84 + _t146*_t171*_t98 - _t147*_t16*_t46 - 0.4e1*_t148*_t157*_t7 - 0.24e2*_t148*_t57 + _t15*_t162*_t74 - 0.12e2*_t15*_t165*_t177 - _t150*_t151 + _t150*_t87 - _t151*_t154*_t191 + 0.12e2*_t152*_t157 + _t153*_t16*_t89 + _t153*_t176 - _t154*_t31*_t90 + _t155*_t191 - _t155*_t26 - _t156*_t162 - _t158*_t166 - _t16*_t190*_t26 + _t160*_t161*_t34 - _t160*_t38 - _t164*_t177 + _t166*_t71*_t99 - _t167*_t168*_t81 + _t167*_t189 + _t167*_t195 - _t168*_t172*_t31*params->pc07_a + _t169*_t170*_t85 - _t170*_t207 - _t170*_t208 + _t172*_t174 - _t173*_t188 - _t173*_t85 - _t175*_t63 - _t176*_t185*_t76 + 0.2e1*_t178*_t196*_t41*_t82 + _t179*_t180 - _t180*_t181 + _t182*_t183 + _t182*_t196 + _t182*(-_t102 + 0.6e1*_t26*_t3*params->pc07_a + 0.6e1*_t31*_t7*params->pc07_a - 0.3e1*_t56) - _t183*_t200 - _t184*_t43*_t70 + _t184*_t65 + _t185*_t60*_t99 - 0.12e2*_t186*_t37 + 0.8e1*_t186*_t74 + _t187*_t37*_t78 - _t187*_t79 + _t189*_t197 + _t190*_t86 - _t192*_t193 - _t192*_t194 - _t193*_t199 + _t193*_t201 - _t194*_t198*_t45 - _t194*_t199 + _t194*_t201 + _t194*_t38*_t61 + _t195*_t197 + _t203*_t209 - _t203*_t48 + _t205*_t58 + _t206*(-0.12e2*_t116 + 0.12e2*_t28*_t7*_t70 + 0.12e2*_t3*_t30*params->pc07_a + 0.2e1*_t3*_t62*_t64 - 0.12e2*_t65 - 0.2e1*_t69) + _t207*_t210 + _t208*_t210 + _t213*_t58 - _t214*_t58 - _t25*(-_t120*_t53 + _t122*_t3 + _t125*_t55 - _t126*_t3*_t62 - _t128 + _t130 + _t133 - _t139) + 0.24e2*_t26*_t31*_t46;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_fab(const xc_func_type *p, double z, double *out) {
  const mgga_c_scanl_params *params = (const mgga_c_scanl_params *)(p->params);

  const double _t1 = (0.39e2 / 0.40e2)*params->pc07_a;
  const double _t2 = (0.1e1 / 0.40e2)*params->pc07_a;
  const double _t3 = _t2 > z;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = _t1 > _t4;
  const double _t6 = z <= _t2;
  const double _t7 = z >= _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = my_piecewise3(_t5, my_piecewise3(_t3, 0, 0.1e1), 0);
#endif
  double _hc0[5];
  pc07_fab0(p, my_piecewise3(_t5, _t4, _t1), _hc0);

  const double f = my_piecewise5(_t6, 0, _t7, 0.1e1, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t6, 0, _t7, 0, _hc0[1]*_t8);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t6, 0, _t7, 0, _hc0[2]*(_t8 * _t8));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise5(_t6, 0, _t7, 0, _hc0[3]*(_t8 * _t8 * _t8));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise5(_t6, 0, _t7, 0, _hc0[4]*(_t8 * _t8 * _t8 * _t8));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_Delta(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (x * x);
  const double _t5 = (0.1e1 / 0.5184e4)*_t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / 0.2916e4)*_t3;
  const double _t7 = (0.1e1 / 0.2592e4)*_t3;
  const double _t8 = _t7*x;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.1e1 / 0.729e3)*_t3;
#endif

  const double f = (0.1e1 / 0.5832e4)*_t3*(u * u) + (0.1e1 / 0.17496e5)*_t3*(x * x * x * x) - _t5*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_t5 + _t6*u;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _t6;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4374e4)*_t1*_t2*(x * x * x) - _t8*u;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_t8;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.1458e4)*_t1*_t2*_t4 - _t7*u;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_t7;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t9*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _t9;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_f_W(const xc_func_type *p, double x, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = (0.5e1 / 0.72e2)*_t1*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_GE4(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_Delta(p, x, u, _hc0);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.324e3)*_t1;
#endif

  const double f = _hc0[0] + (0.5e1 / 0.648e3)*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1] + _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2];
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5] + _t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[6];
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9] + _t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _hc0[10];
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14];
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_S(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[5];
  pc07_f_W(p, x, _hc0);
  double _hc1[15];
  pc07_Delta(p, x, u, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = sqrt(_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc1[1]) * (_hc1[1]));
  const double _t10 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t11 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t12 = _t10*_t11;
  const double _t13 = _t1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[1]*_hc1[2];
  const double _t15 = 0.3e1*_t12;
  const double _t16 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t17 = 0.3e1*_t13;
  const double _t18 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t19 = 0.3e1*_t18;
  const double _t20 = pow(_t2, -0.6e1);
  const double _t21 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t22 = _t16*_t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t24 = ((_hc1[2]) * (_hc1[2]));
  const double _t25 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t26 = 0.15e2*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = _t1*_t27;
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = -_hc1[0]*_hc1[5]*_t3 + _t29;
  const double _t31 = -_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[0]*_t3;
  const double _t33 = _t10*_t31;
  const double _t34 = _t32*_t33;
  const double _t35 = _hc1[6]*_t32;
  const double _t36 = _hc1[5]*_t3;
  const double _t37 = _hc1[1]*_t36;
  const double _t38 = _hc0[1]*_t27;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = 0.2e1*_hc1[1];
  const double _t41 = _t35 + _t37 - _t39*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t3*_t9;
  const double _t43 = _t10*_t41;
  const double _t44 = _t32*_t43;
  const double _t45 = 0.2e1*_hc1[2];
  const double _t46 = 0.2e1*_t9;
  const double _t47 = -0.2e1*_hc1[1]*_hc1[6]*_t3 - _hc1[2]*_hc1[5]*_t3 + _t38*_t46 + _t39*_t45;
  const double _t48 = -_t47;
  const double _t49 = 0.6e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = 0.3e1*_hc1[2];
  const double _t51 = 0.3e1*_t3;
  const double _t52 = _t51*_t9;
  const double _t53 = _t10*_t32;
  const double _t54 = _hc1[1]*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t10*_t30;
  const double _t56 = _hc1[9]*_t32;
  const double _t57 = ((_hc1[5]) * (_hc1[5]));
  const double _t58 = _t3*_t57;
  const double _t59 = 0.4e1*_t39;
  const double _t60 = ((_hc0[1]) * (_hc0[1]));
  const double _t61 = _t11*_t60;
  const double _t62 = _t1*_t61;
  const double _t63 = -_hc0[2]*_t28 - _hc1[5]*_t59 + _t56 + _t58 + 0.3e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t18*_t31;
  const double _t65 = _t30*_t64;
  const double _t66 = _hc1[1]*_t32;
  const double _t67 = -_t41;
  const double _t68 = _t10*_t63;
  const double _t69 = _t32*_t68;
  const double _t70 = _hc1[9]*_t3;
  const double _t71 = _hc1[1]*_t38;
  const double _t72 = 0.4e1*_hc1[5];
  const double _t73 = _hc0[2]*_t27;
  const double _t74 = _hc1[0]*_t73;
  const double _t75 = 0.6e1*_t61;
  const double _t76 = _hc1[0]*_t75;
  const double _t77 = _hc1[1]*_t70 + _hc1[1]*_t76 + _hc1[10]*_t32 + 0.2e1*_hc1[6]*_t36 - _hc1[6]*_t59 - _t40*_t74 - _t71*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _t18*_t41;
  const double _t79 = 0.6e1*_t66;
  const double _t80 = _t30*_t79;
  const double _t81 = 0.2e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc1[5]*_t32;
  const double _t83 = 0.3e1*_t29 - 0.3e1*_t82;
  const double _t84 = -_t63;
  const double _t85 = 0.2e1*_t55;
  const double _t86 = _hc1[0]*_t49;
  const double _t87 = 0.6e1*_t74;
  const double _t88 = pow(_t2, -0.5e1);
  const double _t89 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t88;
  const double _t90 = -0.9e1*_hc0[1]*_hc0[2]*_t1*_t11 - _hc1[0]*_hc1[12]*_t3 - 0.18e2*_hc1[0]*_hc1[5]*_t11*_t60 - 0.3e1*_hc1[5]*_hc1[9]*_t3 + _hc1[5]*_t87 + _hc1[9]*_t86 + 0.12e2*_t1*_t89 + _t49*_t57;
  const double _t91 = -_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t30*_t83;
  const double _t93 = _t25*_t31*_t92;
  const double _t94 = _t64*_t83;
  const double _t95 = 0.3e1*_t84;
  const double _t96 = _hc1[5]*_t38;
  const double _t97 = 0.12e2*_t73;
  const double _t98 = _hc1[0]*_hc1[9];
  const double _t99 = _hc1[0]*_hc1[5];
  const double _t100 = 0.36e2*_t61;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*_t8;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc1[2]*_t8 - _t13*_t9 + _t7*_t9;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -_hc1[0]*_t15*_t16 - _t14*_t17 + 0.3e1*_t14*_t7 + _t19*_t22;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = -((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t23*_t26/pow(_t2, 0.8e1) - 0.18e2*_hc1[0]*_hc1[2]*_t12*_t9 + 0.18e2*_hc1[2]*_t18*_t20*_t21*_t9 + 0.18e2*_t1*_t18*_t20*_t23 - _t15*_t23 - _t17*_t24 + 0.3e1*_t24*_t3*_t6;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t31*_t6;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_hc1[1]*_t34 + _t41*_t6;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = -_hc1[2]*_t34 + 0.3e1*_t1*_t11*_t18*_t31*_t9 - _t33*_t42 - _t40*_t44 + _t48*_t6;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0.9e1*_hc1[0]*_t11*_t16*_t18*_t31 + 0.9e1*_hc1[1]*_hc1[2]*_t1*_t11*_t18*_t31 - _hc1[1]*_t3*_t33*_t50 + 0.9e1*_t1*_t11*_t18*_t41*_t9 - _t22*_t26*_t31 - _t43*_t52 - _t44*_t50 - 0.3e1*_t48*_t54 + _t6*(0.3e1*_hc1[2]*_hc1[6]*_t3 - _t14*_t49);
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t31*_t55 + _t6*_t63;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_hc1[1]*_t69 + _t33*_t67 + _t41*_t55 + _t6*_t77 - 0.3e1*_t65*_t66;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = -_hc1[2]*_t69 + 0.3e1*_t1*_t11*_t18*_t63*_t9 + 0.15e2*_t1*_t11*_t25*_t30*_t31*_t9 + _t10*_t30*_t48 + _t10*_t31*_t47 + 0.2e1*_t10*_t41*_t67 - _t32*_t50*_t65 - _t40*_t53*_t77 - _t42*_t68 - _t52*_t65 + _t6*(_hc1[1]*_hc1[10]*_t81 - _hc1[2]*_t38*_t72 + _hc1[2]*_t70 + _hc1[2]*_t76 + ((_hc1[6]) * (_hc1[6]))*_t81 - 0.8e1*_hc1[6]*_t71 - _t45*_t74 - _t46*_t73 + _t75*_t9) - _t64*_t67*_t79 - _t78*_t80;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t33*_t84 + _t6*_t91 + _t63*_t85 + _t65*_t83;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = -_t18*_t63*_t80 - _t33*_t77 + _t43*_t84 - _t54*_t91 + _t6*(0.18e2*_hc0[1]*_hc0[2]*_hc1[0]*_hc1[1]*_t11 - 0.24e2*_hc1[0]*_hc1[1]*_t89 + 0.18e2*_hc1[0]*_hc1[6]*_t11*_t60 + _hc1[1]*_hc1[12]*_t3 + 0.18e2*_hc1[1]*_hc1[5]*_t11*_t60 - 0.6e1*_hc1[1]*_hc1[5]*_t73 - _hc1[1]*_hc1[9]*_t49 + 0.3e1*_hc1[10]*_hc1[5]*_t3 - _hc1[10]*_t86 + 0.3e1*_hc1[6]*_hc1[9]*_t3 - _hc1[6]*_t87 - 0.12e2*_hc1[6]*_t96) - _t64*_t66*_t95 + _t65*(0.6e1*_hc0[1]*_hc1[0]*_hc1[1]*_t27 - 0.3e1*_t35 - 0.3e1*_t37) - 0.5e1*_t66*_t93 + 0.2e1*_t67*_t68 + _t67*_t94 + _t77*_t85 + _t78*_t92;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _t19*_t63*_t92 + _t33*_t90 + 0.3e1*_t55*_t91 + _t6*(0.60e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t1*_t20 + 0.72e2*_hc0[1]*_hc0[2]*_t11*_t99 + 0.9e1*((_hc0[2]) * (_hc0[2]))*_t1*_t11 - 0.72e2*_hc0[2]*_t1*_t60*_t88 + 0.4e1*_hc1[12]*_t36 - 0.8e1*_hc1[12]*_t39 + _hc1[14]*_t32 + ((_hc1[9]) * (_hc1[9]))*_t51 - 0.24e2*_hc1[9]*_t96 + _t100*_t57 + _t100*_t98 - _t57*_t97 - 0.96e2*_t89*_t99 - _t97*_t98) + _t65*(0.12e2*_hc0[1]*_hc1[0]*_hc1[5]*_t27 + 0.3e1*_hc0[2]*_t1*_t27 - 0.3e1*_t56 - 0.3e1*_t58 - 0.9e1*_t62) + _t68*_t95 + 0.2e1*_t84*_t94 + _t93*(0.5e1*_t29 - 0.5e1*_t82);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_B(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.10e2 / 0.81e2)*_t1;
#endif

  const double f = -0.5e1 / 0.81e2*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_z(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_S(p, x, u, _hc0);
  double _hc1[5];
  pc07_f_W(p, x, _hc1);
  double _hc2[15];
  pc07_GE4(p, x, u, _hc2);
  double _hc3[15];
  pc07_B(p, x, u, _hc3);
  double _hc4[15];
  pc07_Delta(p, x, u, _hc4);
  const double _t1 = 0.2e1*_hc3[0];
  const double _t2 = _hc3[0] + _hc4[0];
  const double _t3 = 0.2e1*_hc1[0];
  const double _t4 = ((_hc4[0]) * (_hc4[0]));
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = ((_hc3[0]) * (_hc3[0])) + _hc4[0]*_t1 + _t2*_t3 + _t4*_t8;
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _hc0[0]*_hc1[0] + _hc2[0];
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t15 = _t12*_t14;
  const double _t16 = _hc0[1]*_t9;
  const double _t17 = 0.2e1*_hc4[0];
  const double _t18 = _hc3[1] + _hc4[1];
  const double _t19 = _t17*_t8;
  const double _t20 = _hc3[1]*_t1 + _hc3[1]*_t17 + _hc4[1]*_t1 + _hc4[1]*_t19 + _t18*_t3;
  const double _t21 = (0.1e1 / (_t11 * _t11));
  const double _t22 = _t10*_t21;
  const double _t23 = _hc0[1]*_hc1[0];
  const double _t24 = -_hc2[1] - _t23;
  const double _t25 = _t24*_t9;
  const double _t26 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _t12*_t9;
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t29 = ((_hc0[1]) * (_hc0[1]));
  const double _t30 = _t28*_t29;
  const double _t31 = 0.2e1*_t30;
  const double _t32 = _hc0[1]*_t15;
  const double _t33 = 0.2e1*_t20;
  const double _t34 = _hc0[2]*_hc1[0];
  const double _t35 = -_hc2[2] - _t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t14*_t21;
  const double _t38 = _t25*_t37;
  const double _t39 = 0.2e1*_hc0[1];
  const double _t40 = _t22*_t24;
  const double _t41 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t42 = _t10*_t41;
  const double _t43 = -_hc0[1]*_t3 - 0.2e1*_hc2[1];
  const double _t44 = _t25*_t43;
  const double _t45 = 0.4e1*_hc3[1];
  const double _t46 = ((_hc4[1]) * (_hc4[1]));
  const double _t47 = 0.2e1*_t8;
  const double _t48 = 0.2e1*((_hc3[1]) * (_hc3[1])) + _hc4[1]*_t45 + _hc4[2]*_t1 + _hc4[2]*_t19 + _hc4[2]*_t3 + _t46*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = 0.6e1*_hc4[2];
  const double _t50 = _t49*_t8;
  const double _t51 = _hc3[1]*_t49 + _hc4[1]*_t50;
  const double _t52 = _hc0[2]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = 0.6e1*_t53;
  const double _t55 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t56 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t57 = _t55*_t56;
  const double _t58 = 0.6e1*_t27;
  const double _t59 = _t15*_t20;
  const double _t60 = 0.3e1*_hc0[2];
  const double _t61 = -_hc0[3]*_hc1[0] - _hc2[3];
  const double _t62 = _t12*_t20;
  const double _t63 = 0.6e1*_t30;
  const double _t64 = 0.3e1*_t35;
  const double _t65 = _t16*_t37;
  const double _t66 = _t21*_t25;
  const double _t67 = _t20*_t22;
  const double _t68 = _t20*_t24;
  const double _t69 = _hc0[1]*_t37;
  const double _t70 = 0.6e1*_t69;
  const double _t71 = -_hc0[2]*_t3 - 0.2e1*_hc2[2];
  const double _t72 = _t25*_t42;
  const double _t73 = _t35*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t42*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.2e1*_t74;
  const double _t76 = _t14*_t41;
  const double _t77 = _t44*_t76;
  const double _t78 = 0.3e1*_t48;
  const double _t79 = _t24*_t74;
  const double _t80 = 0.3e1*_t20;
  const double _t81 = -0.3e1*_hc2[1] - 0.3e1*_t23;
  const double _t82 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t83 = _t10*_t82;
  const double _t84 = _t44*_t83;
  const double _t85 = 0.6e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = 0.4e1*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _t28*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.24e2/pow(_hc0[0], 0.5e1);
  const double _t89 = _t27*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t28*_t58;
  const double _t91 = _t29*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t27*_t91;
  const double _t93 = 0.4e1*_hc0[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[1]*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = 0.24e2*_t52;
  const double _t96 = 0.24e2*_t57;
  const double _t97 = 0.4e1*_t61;
  const double _t98 = _hc0[2]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc0[1]*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.12e2*_t30;
  const double _t101 = _t21*_t73;
  const double _t102 = 0.12e2*_t69;
  const double _t103 = _t20*_t35;
  const double _t104 = 0.12e2*_t68;
  const double _t105 = -_hc0[3]*_t3 - 0.2e1*_hc2[3];
  const double _t106 = _t21*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t74*_t9;
  const double _t108 = _t42*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t64*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t43*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t110*_t16;
  const double _t112 = _t25*_t71;
  const double _t113 = 0.4e1*_hc0[1];
  const double _t114 = _t41*_t44;
  const double _t115 = 0.6e1*_t48;
  const double _t116 = 0.4e1*_t68;
  const double _t117 = _t12*_t48;
  const double _t118 = _hc0[1]*_t110;
  const double _t119 = -0.3e1*_hc2[2] - 0.3e1*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t43*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _t120*_t83;
  const double _t122 = 0.2e1*_t81;
  const double _t123 = _t44*_t81;
  const double _t124 = _t14*_t82;
  const double _t125 = _t123*_t124;
  const double _t126 = _t10/pow(_t11, 0.5e1);
  const double _t127 = _t126*(-0.4e1*_hc2[1] - 0.4e1*_t23);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = _hc0[0]*_hc1[1];
  const double _t129 = _hc0[5]*_hc1[0];
  const double _t130 = -_hc2[5] - _t128 - _t129;
  const double _t131 = _hc3[5] + _hc4[5];
  const double _t132 = 0.2e1*_hc1[1];
  const double _t133 = _t4*_t6;
  const double _t134 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t135 = _t134*_t4;
  const double _t136 = _t135*_t7;
  const double _t137 = _hc3[5]*_t1 + _hc3[5]*_t17 + _hc4[5]*_t1 + _hc4[5]*_t19 + _t131*_t3 + _t132*_t133 - _t132*_t136 + _t132*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t138 = 0.2e1*_hc0[5];
  const double _t139 = _hc0[5]*_t15;
  const double _t140 = _hc0[5]*_t37;
  const double _t141 = _hc0[1]*_hc1[1];
  const double _t142 = _hc0[6]*_hc1[0];
  const double _t143 = -_hc2[6] - _t141 - _t142;
  const double _t144 = _t130*_t16;
  const double _t145 = _t130*_t22;
  const double _t146 = _t130*_t9;
  const double _t147 = _t137*_t15;
  const double _t148 = _t137*_t22;
  const double _t149 = 0.2e1*_hc3[1];
  const double _t150 = 0.2e1*_hc3[5];
  const double _t151 = _hc4[1]*_t6;
  const double _t152 = 0.4e1*_hc1[1];
  const double _t153 = _hc4[0]*_t152;
  const double _t154 = _hc4[5]*_t47;
  const double _t155 = _t134*_t7;
  const double _t156 = _t153*_t155;
  const double _t157 = _hc3[5]*_t149 + _hc4[1]*_t150 + _hc4[1]*_t154 - _hc4[1]*_t156 + _hc4[5]*_t149 + _hc4[6]*_t1 + _hc4[6]*_t19 + _hc4[6]*_t3 + _t132*_t18 + _t151*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = 0.4e1*_hc0[6];
  const double _t159 = _t27*_t28;
  const double _t160 = _t138*_t159;
  const double _t161 = _hc0[5]*_t91;
  const double _t162 = 0.2e1*_hc0[6];
  const double _t163 = _hc0[5]*_t28;
  const double _t164 = 0.4e1*_t163;
  const double _t165 = _t140*_t9;
  const double _t166 = _hc0[2]*_hc1[1];
  const double _t167 = -_hc0[7]*_hc1[0] - _hc2[7] - _t166;
  const double _t168 = 0.2e1*_t143;
  const double _t169 = _t146*_t37;
  const double _t170 = _t140*_t24;
  const double _t171 = _t146*_t21;
  const double _t172 = _hc0[5]*_t76;
  const double _t173 = _t130*_t33;
  const double _t174 = _t144*_t76;
  const double _t175 = 0.2e1*_t174;
  const double _t176 = _t146*_t83;
  const double _t177 = _t12*_t137;
  const double _t178 = _t137*_t24;
  const double _t179 = _t178*_t37;
  const double _t180 = 0.2e1*_t157;
  const double _t181 = _hc4[2]*_t6;
  const double _t182 = _t46*_t6;
  const double _t183 = 0.4e1*_t8;
  const double _t184 = _hc4[6]*_t183;
  const double _t185 = _t46*_t7;
  const double _t186 = _t134*_t185;
  const double _t187 = _hc4[1]*_t184 + _hc4[2]*_t132 + _hc4[2]*_t150 + _hc4[2]*_t154 - _hc4[2]*_t156 + _hc4[6]*_t45 + _t152*_t182 - _t152*_t186 + _t153*_t181;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _hc0[6]*_t90;
  const double _t189 = _hc0[5]*_t53*_t55;
  const double _t190 = 0.18e2*_t189;
  const double _t191 = 0.18e2*_hc0[6];
  const double _t192 = 0.3e1*_hc0[7];
  const double _t193 = 0.12e2*_t94;
  const double _t194 = _hc0[6]*_t28;
  const double _t195 = 0.6e1*_t62;
  const double _t196 = _hc0[5]*_t52;
  const double _t197 = 0.18e2*_t161;
  const double _t198 = _hc0[6]*_t37;
  const double _t199 = 0.6e1*_t21;
  const double _t200 = _t16*_t163;
  const double _t201 = 0.12e2*_t99;
  const double _t202 = 0.6e1*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = 0.12e2*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _hc4[2]*_t203;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _hc4[1]*_t155;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = 0.3e1*_t167;
  const double _t207 = _t143*_t9;
  const double _t208 = _t37*_t60;
  const double _t209 = _t140*_t20;
  const double _t210 = 0.6e1*_t198;
  const double _t211 = _t21*_t63;
  const double _t212 = _hc0[1]*_t163;
  const double _t213 = _t21*_t212;
  const double _t214 = _t110*_t138;
  const double _t215 = 0.3e1*_hc0[6];
  const double _t216 = _t143*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _t130*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = 0.6e1*_t212;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t219 = _t146*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = 0.3e1*_t143;
  const double _t221 = _t220*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = _t110*_t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t172*_t43;
  const double _t224 = _t146*_t41;
  const double _t225 = _t224*_t43;
  const double _t226 = 0.3e1*_t217;
  const double _t227 = _t119*_t176;
  const double _t228 = _t176*_t81;
  const double _t229 = 0.2e1*_t228;
  const double _t230 = _t124*_t144;
  const double _t231 = _t130*_t78;
  const double _t232 = _t127*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t233 = 0.6e1*_t177;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t234 = _hc0[1]*_t233;
  const double _t235 = _t137*_t69;
  const double _t236 = _t15*_t157;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = _t137*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t238 = _t12*_t157;
  const double _t239 = 0.3e1*_t178;
  const double _t240 = _t157*_t22;
  const double _t241 = 0.3e1*_t187;
  const double _t242 = 0.3e1*_t157;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t243 = ((_hc0[5]) * (_hc0[5]));
  const double _t244 = _t243*_t28;
  const double _t245 = 0.2e1*_t244;
  const double _t246 = 0.2e1*_t140;
  const double _t247 = _hc0[0]*_hc1[2];
  const double _t248 = _hc0[9]*_hc1[0];
  const double _t249 = -_hc0[5]*_t132 - _hc2[9] - _t247 - _t248;
  const double _t250 = -_hc0[5]*_t3 - 0.2e1*_hc2[5] - 0.2e1*_t128;
  const double _t251 = 0.2e1*_t147;
  const double _t252 = 0.2e1*_t148;
  const double _t253 = 0.4e1*_hc3[5];
  const double _t254 = _hc3[9] + _hc4[9];
  const double _t255 = 0.2e1*_hc1[2];
  const double _t256 = 0.8e1*_hc1[1];
  const double _t257 = _hc4[0]*_hc4[5];
  const double _t258 = _t257*_t6;
  const double _t259 = ((_hc1[1]) * (_hc1[1]));
  const double _t260 = _t134*_t259;
  const double _t261 = ((_hc4[5]) * (_hc4[5]));
  const double _t262 = _t155*_t256;
  const double _t263 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t264 = _t263*_t4;
  const double _t265 = _t264*_t7;
  const double _t266 = 0.2e1*((_hc3[5]) * (_hc3[5])) + _hc3[9]*_t1 + _hc3[9]*_t17 + _hc4[5]*_t253 + _hc4[9]*_t1 + _hc4[9]*_t19 + _t131*_t152 + _t133*_t255 - _t136*_t255 + _t2*_t255 + _t254*_t3 + _t256*_t258 - _t257*_t262 + 0.6e1*_t259*_t265 - 0.8e1*_t260*_t4 + _t261*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t267 = 0.2e1*_hc0[9];
  const double _t268 = _hc0[5]*_t159;
  const double _t269 = _t243*_t55;
  const double _t270 = _hc0[9]*_t15;
  const double _t271 = _t12*_t244;
  const double _t272 = _hc0[9]*_t37;
  const double _t273 = _t144*_t21;
  const double _t274 = _hc0[1]*_hc1[2];
  const double _t275 = -_hc0[10]*_hc1[0] - _hc0[6]*_t132 - _hc2[10] - _t274;
  const double _t276 = _t22*_t249;
  const double _t277 = _t249*_t9;
  const double _t278 = _t250*_t42;
  const double _t279 = _t278*_t9;
  const double _t280 = -_hc0[6]*_t3 - 0.2e1*_hc2[6] - 0.2e1*_t141;
  const double _t281 = _t250*_t76;
  const double _t282 = _t176*_t250;
  const double _t283 = _hc0[1]*_t177;
  const double _t284 = _t37*_t39;
  const double _t285 = _t130*_t137;
  const double _t286 = _t15*_t266;
  const double _t287 = _t22*_t266;
  const double _t288 = 0.2e1*_hc3[9];
  const double _t289 = _hc4[0]*_t6;
  const double _t290 = _hc4[6]*_t289;
  const double _t291 = _hc4[5]*_t256;
  const double _t292 = 0.4e1*_hc1[2];
  const double _t293 = _hc4[0]*_t292;
  const double _t294 = 0.16e2*_t260;
  const double _t295 = _hc4[0]*_t294;
  const double _t296 = _hc4[9]*_t47;
  const double _t297 = _hc4[0]*_hc4[6];
  const double _t298 = _hc4[0]*_hc4[1];
  const double _t299 = _t259*_t263;
  const double _t300 = 0.12e2*_t299;
  const double _t301 = _t300*_t7;
  const double _t302 = _hc3[9]*_t149 + _hc4[1]*_t288 - _hc4[1]*_t295 + _hc4[1]*_t296 + _hc4[10]*_t1 + _hc4[10]*_t19 + _hc4[10]*_t3 + _hc4[5]*_t184 + _hc4[6]*_t152 + _hc4[6]*_t253 + _hc4[9]*_t149 + _t151*_t291 + _t151*_t293 + _t18*_t255 - _t205*_t291 - _t205*_t293 + _t256*_t290 - _t262*_t297 + _t298*_t301;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t303 = 0.4e1*_t159;
  const double _t304 = 0.2e1*_hc0[10];
  const double _t305 = _hc0[9]*_t28;
  const double _t306 = 0.4e1*_t305;
  const double _t307 = _hc0[6]*_t163;
  const double _t308 = 0.8e1*_t307;
  const double _t309 = _t158*_t37;
  const double _t310 = _t200*_t21;
  const double _t311 = 0.8e1*_t194;
  const double _t312 = 0.4e1*_t196;
  const double _t313 = _t21*_t244;
  const double _t314 = 0.12e2*_t171;
  const double _t315 = 0.2e1*_t275;
  const double _t316 = 0.4e1*_t143;
  const double _t317 = _t21*_t277;
  const double _t318 = 0.8e1*_t212;
  const double _t319 = _t21*_t318;
  const double _t320 = _t138*_t146;
  const double _t321 = _t249*_t33;
  const double _t322 = _t144*_t163*_t41;
  const double _t323 = _t280*_t42;
  const double _t324 = _t168*_t9;
  const double _t325 = 0.2e1*_t249;
  const double _t326 = _t16*_t281;
  const double _t327 = _t146*_t281;
  const double _t328 = _t224*_t250;
  const double _t329 = _hc0[1]*_t281;
  const double _t330 = _t130*_t48;
  const double _t331 = _t250*_t83;
  const double _t332 = _t331*_t81;
  const double _t333 = _t232*_t250;
  const double _t334 = 0.12e2*_t177;
  const double _t335 = 0.2e1*_t285;
  const double _t336 = 0.4e1*_t285;
  const double _t337 = _t137*_t74;
  const double _t338 = 0.4e1*_t157;
  const double _t339 = _t130*_t69;
  const double _t340 = 0.2e1*_t187;
  const double _t341 = _t130*_t74;
  const double _t342 = _t12*_t266;
  const double _t343 = 0.2e1*_t302;
  const double _t344 = _hc1[1]*_t151;
  const double _t345 = 0.16e2*_hc4[6];
  const double _t346 = _hc1[1]*_t205;
  const double _t347 = _hc4[2]*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t348 = _hc0[5]*_t90;
  const double _t349 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t350 = _t349*_t55;
  const double _t351 = 0.3e1*_t169;
  const double _t352 = 0.3e1*_hc1[2];
  const double _t353 = 0.3e1*_hc1[1];
  const double _t354 = -_hc0[12]*_hc1[0] - _hc0[5]*_t352 - _hc0[9]*_t353 - _hc2[12];
  const double _t355 = 0.6e1*_t244;
  const double _t356 = 0.3e1*_t249;
  const double _t357 = _t172*_t250;
  const double _t358 = 0.3e1*_t146;
  const double _t359 = -_hc0[5]*_t152 - _hc0[9]*_t3 - 0.2e1*_hc2[9] - 0.2e1*_t247;
  const double _t360 = 0.2e1*_t277;
  const double _t361 = -0.3e1*_hc2[5] - 0.3e1*_t128 - 0.3e1*_t129;
  const double _t362 = 0.3e1*_t147;
  const double _t363 = 0.6e1*_t140;
  const double _t364 = 0.3e1*_t148;
  const double _t365 = 0.3e1*_t285;
  const double _t366 = 0.3e1*_t266;
  const double _t367 = 0.6e1*_hc3[5];
  const double _t368 = 0.6e1*_hc3[9];
  const double _t369 = 0.6e1*_hc1[1];
  const double _t370 = 0.6e1*_hc1[2];
  const double _t371 = 0.12e2*_hc4[9];
  const double _t372 = _hc1[1]*_t289;
  const double _t373 = 0.12e2*_hc1[2];
  const double _t374 = _t261*_t6;
  const double _t375 = 0.24e2*_t135;
  const double _t376 = _hc1[1]*_hc1[2];
  const double _t377 = 0.48e2*_t260;
  const double _t378 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t379 = _hc4[5]*_t85;
  const double _t380 = _hc4[0]*_t155;
  const double _t381 = _hc1[1]*_t380;
  const double _t382 = _t155*_t373;
  const double _t383 = _t261*_t7;
  const double _t384 = _t134*_t383;
  const double _t385 = 0.18e2*_t265;
  const double _t386 = 0.36e2*_t7;
  const double _t387 = _t299*_t386;
  const double _t388 = pow(_t5, -0.5e1);
  const double _t389 = _t388*_t4;
  const double _t390 = _t378*_t7;
  const double _t391 = _hc3[9]*_t367 + _hc4[12]*_t1 + _hc4[12]*_t19 + _hc4[12]*_t3 + _hc4[5]*_t368 + _hc4[9]*_t367 + _hc4[9]*_t379 + _t131*_t370 + _t203*_t374 - _t203*_t384 + _t254*_t369 - _t257*_t377 - _t257*_t382 + _t257*_t387 + _t258*_t373 + 0.36e2*_t264*_t378 + _t371*_t372 - _t371*_t381 - _t375*_t376 + _t376*_t385 - 0.24e2*_t389*_t390;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t392 = _t269*_t27;
  const double _t393 = _hc0[9]*_t163;
  const double _t394 = 0.6e1*_hc0[9];
  const double _t395 = _t21*_t355;
  const double _t396 = 0.18e2*_t269;
  const double _t397 = 0.6e1*_t249;
  const double _t398 = _t140*_t249;
  const double _t399 = 0.3e1*_t277;
  const double _t400 = _t359*_t42;
  const double _t401 = _hc0[5]*_t124;
  const double _t402 = _t331*_t361;
  const double _t403 = _t176*_t361;
  const double _t404 = _t250*_t361;
  const double _t405 = 0.12e2*_t285;
  const double _t406 = _t137*_t278;
  const double _t407 = _t130*_t278;
  const double _t408 = 0.3e1*_t302;
  const double _t409 = _hc4[10]*_t203;
  const double _t410 = _hc1[1]*_hc4[5];
  const double _t411 = _t410*_t6;
  const double _t412 = 0.24e2*_hc4[6];
  const double _t413 = 0.48e2*_t298;
  const double _t414 = _t134*_t376;
  const double _t415 = _hc4[1]*_hc4[5];
  const double _t416 = _t263*_t378;
  const double _t417 = _t155*_t410;
  const double _t418 = _t263*_t376;
  const double _t419 = _t388*_t390;
  const double _t420 = 0.4e1*_hc0[12];
  const double _t421 = 0.24e2*_t393;
  const double _t422 = 0.24e2*_t350;
  const double _t423 = 0.4e1*_t354;
  const double _t424 = 0.12e2*_t244;
  const double _t425 = 0.4e1*_t146;
  const double _t426 = 0.12e2*_t266;
  const double _t427 = 0.4e1*_t391;
  const double _t428 = 0.8e1*_hc4[12];
  const double _t429 = 0.16e2*_hc4[12];
  const double _t430 = 0.48e2*_hc4[9];
  const double _t431 = 0.24e2*_hc1[2];
  const double _t432 = 0.192e3*_t257;
  const double _t433 = 0.96e2*_t260;
  const double _t434 = _hc4[0]*_hc4[9];
  const double _t435 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t436 = ((_hc1[2]) * (_hc1[2]));
  const double _t437 = _hc1[2]*_t259;
  const double _t438 = 0.144e3*_t7;
  const double _t439 = 0.72e2*_t299;
#endif

  const double f = _t13*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t13*_t20 - _t15*_t16 + _t22*_t25;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = -_hc0[2]*_t26 + _t13*_t48 + _t27*_t31 - _t32*_t33 + _t33*_t40 + _t35*_t36 - _t38*_t39 + _t42*_t44;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -0.3e1*_hc0[1]*_t77 - _hc0[3]*_t26 + _t13*_t51 - _t32*_t78 + _t36*_t61 - _t38*_t60 + _t40*_t78 + _t52*_t54 - _t57*_t58 - _t59*_t60 + _t62*_t63 + _t63*_t66 - _t64*_t65 + _t64*_t67 - _t68*_t70 + _t71*_t72 + _t73*_t75 + _t79*_t80 + _t81*_t84;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t89 + ((_hc0[2]) * (_hc0[2]))*_t90 - _hc0[2]*_t115*_t15 - 0.6e1*_hc0[2]*_t77 - 0.36e2*_hc0[2]*_t92 + 0.8e1*_hc0[3]*_t87 - _hc0[4]*_t26 + ((_hc4[2]) * (_hc4[2]))*_t13*_t85 + _t100*_t101 + _t100*_t114 + _t100*_t117 - _t102*_t103 - _t102*_t24*_t48 + 0.8e1*_t103*_t74 - _t104*_t118 - _t104*_t98 + _t105*_t72 + 0.24e2*_t106*_t68 + 0.3e1*_t107*_t61 + _t108*_t109 + _t108*_t116 + _t109*_t121 - 0.8e1*_t111*_t35 - _t112*_t113*_t76 + _t112*_t122*_t83 - _t113*_t125 + _t115*_t22*_t35 + _t115*_t79 + _t116*_t121 + _t119*_t84 + _t123*_t127 - _t32*_t86 + _t36*(-_hc0[4]*_hc1[0] - _hc2[4]) - _t38*_t93 + _t40*_t86 - _t59*_t93 - _t62*_t96 - _t65*_t97 - _t66*_t96 + _t67*_t97 - 0.6e1*_t73*_t98 + _t94*_t95 + _t95*_t99;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t26 + _t13*_t137 + _t130*_t36;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_hc0[1]*_t147 - _hc0[6]*_t26 + _t13*_t157 + _t138*_t87 - _t139*_t20 - _t140*_t25 + _t143*_t36 - _t144*_t37 + _t145*_t20 + _t146*_t74 + _t148*_t24;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = -_hc0[2]*_t147 + _hc0[2]*_t160 - _hc0[2]*_t169 - _hc0[7]*_t26 + _t107*_t168 + _t108*_t146 + _t120*_t176 + _t13*_t187 - _t139*_t48 + _t145*_t48 + _t148*_t35 + _t158*_t87 - _t161*_t58 - _t162*_t38 - _t162*_t59 + _t164*_t94 + _t164*_t99 - _t165*_t35 + _t167*_t36 - _t168*_t65 + _t168*_t67 - _t170*_t33 + _t171*_t31 - _t172*_t44 - _t173*_t69 + _t173*_t74 - _t175*_t43 + _t177*_t31 + _t178*_t74 - _t179*_t39 - _t180*_t32 + _t180*_t40;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc0[2]*_t188 - _hc0[2]*_t190 - _hc0[3]*_t147 + _hc0[3]*_t160 - _hc0[3]*_t169 - _hc0[5]*_t125 + _hc0[5]*_t56*_t89 - _hc0[6]*_t15*_t78 + _hc0[7]*_t28*_t54 - _hc0[8]*_t26 + _t104*_t213 + _t105*_t219 + _t107*_t206 + _t108*_t178 + _t108*_t221 + _t108*_t226 - _t109*_t198 - 0.6e1*_t111*_t143 - _t112*_t172 + _t114*_t218 + _t115*_t12*_t212 - 0.6e1*_t118*_t217 - _t118*_t239 - 0.3e1*_t120*_t230 + _t120*_t232 + _t121*_t178 + _t121*_t221 + _t121*_t226 + _t13*(_hc4[6]*_t50 + _t151*_t204 - _t204*_t205) - _t139*_t51 + _t143*_t22*_t78 + _t144*_t199*_t52 + _t145*_t51 + _t148*_t61 - _t157*_t24*_t70 - _t165*_t61 - _t170*_t78 - 0.6e1*_t171*_t57 - 0.3e1*_t174*_t71 + _t178*_t211 - _t179*_t60 - _t191*_t92 - _t192*_t38 - _t192*_t59 + _t193*_t194 + _t194*_t201 + _t195*_t196 + _t196*_t202 - _t197*_t62 - _t197*_t66 + _t199*_t200*_t35 - _t206*_t65 + _t206*_t67 - _t207*_t208 + _t207*_t211 - _t208*_t217 - _t209*_t64 - _t210*_t68 + _t211*_t217 - _t214*_t73 - _t215*_t77 - _t216*_t70 + 0.6e1*_t216*_t74 - _t222*_t60 - 0.3e1*_t223*_t68 + _t225*_t63 + _t227*_t43 + _t229*_t71 - _t231*_t69 + _t231*_t74 - _t233*_t57 + _t234*_t52 - _t235*_t64 - _t236*_t60 + _t237*_t35 + _t238*_t63 + _t240*_t64 - _t241*_t32 + _t241*_t40 + _t242*_t79 + _t36*(-_hc0[3]*_hc1[1] - _hc0[8]*_hc1[0] - _hc2[8]);
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[5]*_t251 - _hc0[9]*_t26 + _t13*_t266 + _t130*_t252 - _t146*_t246 + _t219*_t250 + _t245*_t27 + _t249*_t36;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_hc0[1]*_t286 - _hc0[10]*_t26 + _t13*_t302 + _t130*_t237 - _t138*_t222 - _t139*_t180 - _t140*_t173 + _t143*_t279 - _t144*_t281 + _t145*_t180 - _t147*_t162 + _t148*_t168 + _t158*_t268 - _t162*_t169 + _t164*_t273 + _t164*_t283 - _t165*_t168 - _t178*_t246 - _t20*_t270 + _t20*_t276 + _t217*_t278 + _t219*_t280 + _t24*_t287 + _t245*_t66 - _t249*_t65 - _t25*_t272 + _t267*_t87 - _t269*_t54 + _t271*_t33 + _t275*_t36 + _t277*_t74 + _t282*_t81 - _t284*_t285;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0.4e1*_hc0[10]*_t87 - _hc0[11]*_t26 + _hc0[2]*_t159*_t267 - _hc0[2]*_t269*_t58 - _hc0[2]*_t286 - _hc0[2]*_t327 + _hc0[5]*_hc0[7]*_t303 + ((_hc0[6]) * (_hc0[6]))*_t303 - 0.24e2*_hc0[6]*_t189 - 0.2e1*_hc0[7]*_t169 - _hc0[7]*_t251 - _hc0[9]*_t58*_t91 - _hc0[9]*_t77 + _t101*_t245 + _t106*_t336 + _t107*_t315 + _t108*_t277 + _t108*_t335 - _t111*_t325 + _t114*_t245 + _t116*_t313 + _t117*_t245 - _t118*_t336 - _t120*_t124*_t320 + _t121*_t277 + _t121*_t335 - _t122*_t230*_t250 + _t13*(_hc4[0]*_hc4[2]*_t301 + _hc4[1]*_hc4[10]*_t183 + _hc4[10]*_t45 + _hc4[2]*_t255 + _hc4[2]*_t288 - _hc4[2]*_t295 + _hc4[2]*_t296 + ((_hc4[6]) * (_hc4[6]))*_t183 + _t181*_t291 + _t181*_t293 + _t182*_t292 + _t185*_t300 - _t186*_t292 - _t291*_t347 - _t293*_t347 - _t294*_t46 + _t344*_t345 - _t345*_t346) - _t137*_t246*_t35 - _t139*_t340 + _t143*_t278*_t33 + 0.8e1*_t143*_t310 + _t145*_t340 - _t158*_t179 - _t158*_t222 - _t158*_t236 - _t161*_t314 - _t161*_t334 - 0.2e1*_t165*_t167 + _t167*_t252 + _t167*_t279 - _t168*_t326 - _t170*_t338 + _t171*_t312 + _t173*_t323 - _t173*_t329 + _t173*_t332 - _t175*_t280 + _t177*_t312 - _t178*_t214 + _t178*_t319 - _t193*_t269 - _t201*_t269 - _t207*_t309 - _t209*_t316 - 0.4e1*_t217*_t223 - _t217*_t309 + _t217*_t319 + _t219*(-_hc0[7]*_t3 - 0.2e1*_hc2[7] - 0.2e1*_t166) - _t223*_t316*_t9 + _t227*_t250 + _t229*_t280 - _t235*_t316 + _t238*_t318 - _t24*_t266*_t284 - _t24*_t272*_t33 + _t240*_t316 + _t243*_t29*_t89 - _t246*_t330 + _t266*_t79 - _t270*_t48 - _t272*_t73 + _t273*_t311 + _t276*_t48 - _t277*_t98 + _t278*_t330 + _t283*_t311 + _t287*_t35 - _t304*_t38 - _t304*_t59 + _t306*_t94 + _t306*_t99 + _t308*_t62 + _t308*_t66 + _t31*_t317 + _t31*_t328 + _t31*_t342 - _t315*_t65 + _t315*_t67 + _t316*_t337 - _t32*_t343 - _t320*_t71*_t76 - _t321*_t69 + _t321*_t74 + 0.8e1*_t322*_t43 + _t323*_t324 + _t324*_t332 + _t333*_t81 - _t335*_t98 - _t338*_t339 + _t338*_t341 + _t343*_t40 + _t36*(-_hc0[11]*_hc1[0] - _hc0[2]*_hc1[2] - _hc0[7]*_t132 - _hc2[11]);
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t26 + _hc0[9]*_t348 - _hc0[9]*_t351 - _hc0[9]*_t362 + _t13*_t391 - _t139*_t366 + _t145*_t366 - _t165*_t356 + _t171*_t355 + _t219*_t359 + _t233*_t244 + _t249*_t364 + _t278*_t360 + _t278*_t365 + _t282*_t361 - _t285*_t363 - _t350*_t58 + _t354*_t36 - _t357*_t358;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _hc0[10]*_t348 - _hc0[10]*_t351 - _hc0[10]*_t362 - _hc0[12]*_t38 - _hc0[12]*_t59 + 0.2e1*_hc0[12]*_t87 - _hc0[13]*_t26 + _hc0[9]*_t188 - _hc0[9]*_t190 - 0.3e1*_hc0[9]*_t222 + _t107*_t354 + _t13*(_hc4[1]*_hc4[12]*_t47 + _hc4[10]*_t367 + _hc4[10]*_t369 + _hc4[10]*_t379 + _hc4[12]*_t149 + _hc4[5]*_t151*_t373 + _hc4[6]*_hc4[9]*_t85 + _hc4[6]*_t368 + _hc4[6]*_t370 + _t289*_t409 + _t290*_t373 - _t297*_t377 - _t297*_t382 + _t297*_t387 + _t298*_t386*_t418 + 0.72e2*_t298*_t416 + _t344*_t371 - _t346*_t371 - _t377*_t415 - _t380*_t409 - _t382*_t415 + _t387*_t415 + _t411*_t412 - _t412*_t417 - _t413*_t414 - _t413*_t419) - _t130*_t157*_t363 - _t137*_t143*_t363 - _t139*_t408 + _t145*_t408 + _t163*_t394*_t66 - 0.3e1*_t165*_t275 - _t170*_t366 - _t172*_t280*_t358 - _t174*_t359 + _t178*_t395 - _t191*_t392 - _t195*_t350 + _t195*_t393 - _t202*_t350 + _t207*_t395 + _t207*_t400 + _t207*_t402 - _t210*_t285 + _t213*_t405 - _t215*_t277*_t37 - _t215*_t286 - _t215*_t327 + _t217*_t395 + _t217*_t400 + _t217*_t402 + _t218*_t342 + _t219*(-_hc0[10]*_t3 - _hc0[6]*_t152 - 0.2e1*_hc2[10] - 0.2e1*_t274) + _t220*_t287 + _t220*_t406 - _t221*_t272 - _t221*_t357 - 0.6e1*_t223*_t285 - _t223*_t399 + _t225*_t355 - _t226*_t272 - _t226*_t357 + _t228*_t359 - _t230*_t404 + _t234*_t305 - _t235*_t356 + _t238*_t355 - _t239*_t272 - _t242*_t270 + _t242*_t276 + _t242*_t407 + 0.6e1*_t250*_t322 - _t250*_t358*_t401*_t81 + _t273*_t28*_t394 - _t273*_t396 + _t275*_t364 + _t278*_t321 + _t279*_t315 + _t280*_t403 + _t282*(-0.3e1*_hc2[6] - 0.3e1*_t141 - 0.3e1*_t142) - _t283*_t396 + _t307*_t314 + _t307*_t334 + _t310*_t397 - _t32*_t391 + _t323*_t360 + _t323*_t365 - _t325*_t326 - _t329*_t365 + _t332*_t360 + _t332*_t365 + _t333*_t361 + _t337*_t356 - _t339*_t366 + _t341*_t366 + _t349*_t53*_t88 - _t354*_t65 + _t354*_t67 + _t36*(-_hc0[10]*_t353 - _hc0[13]*_hc1[0] - _hc0[6]*_t352 - _hc2[13]) + _t391*_t40 - _t398*_t80;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = 0.8e1*_hc0[12]*_t268 - _hc0[14]*_t26 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t89 + ((_hc0[9]) * (_hc0[9]))*_t90 - 0.36e2*_hc0[9]*_t392 + _t126*_t146*_t404*(-0.4e1*_hc2[5] - 0.4e1*_t128 - 0.4e1*_t129) + _t13*(_hc1[1]*_t428 + _hc3[5]*_t428 + 0.6e1*((_hc3[9]) * (_hc3[9])) + _hc3[9]*_t371 + _hc4[14]*_t1 + _hc4[14]*_t19 + _hc4[14]*_t3 + _hc4[5]*_t428*_t8 + ((_hc4[9]) * (_hc4[9]))*_t85 + _hc4[9]*_t289*_t431 - _t155*_t431*_t434 + _t254*_t373 + 0.288e3*_t257*_t416 + _t257*_t418*_t438 - _t261*_t433 + 0.216e3*_t264*_t437 + _t372*_t429 + _t374*_t431 - _t375*_t436 - _t381*_t429 + _t383*_t439 - _t384*_t431 + _t385*_t436 - 0.192e3*_t389*_t435 - _t389*_t437*_t438 + 0.120e3*_t4*_t435*_t7/pow(_t5, 0.6e1) + _t411*_t430 - _t414*_t432 - _t417*_t430 - _t419*_t432 - _t433*_t434 + _t434*_t439*_t7) - _t130*_t140*_t426 - 0.12e2*_t137*_t398 - _t139*_t427 + _t145*_t427 - _t147*_t420 + _t148*_t423 - _t165*_t423 - _t169*_t420 + _t171*_t421 - _t171*_t422 - _t172*_t359*_t425 + _t177*_t421 - _t177*_t422 + _t219*(-_hc0[12]*_t3 - _hc0[5]*_t370 - _hc0[9]*_t369 - 0.2e1*_hc2[12]) + 0.8e1*_t249*_t406 + 0.6e1*_t266*_t407 + _t271*_t426 - 0.6e1*_t272*_t277 - _t272*_t405 - 0.8e1*_t277*_t357 + 0.3e1*_t279*_t354 + _t282*(-_hc0[5]*_t369 - 0.3e1*_hc2[9] - 0.3e1*_t247 - 0.3e1*_t248) + 0.24e2*_t285*_t313 - _t286*_t394 + _t287*_t397 + _t317*_t424 - _t327*_t394 + _t328*_t424 + _t336*_t400 + _t336*_t402 - _t357*_t405 + 0.2e1*_t359*_t403 + _t36*(-_hc0[12]*_t152 - _hc0[14]*_hc1[0] - _hc0[9]*_t370 - _hc2[14]) + _t399*_t400 + _t399*_t402 - _t401*_t404*_t425;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_alpha(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_z(p, x, u, _hc0);
  double _hc1[5];
  pc07_fab(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = 0.2e1*_hc1[1];
  const double _t4 = _hc0[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = 0.6e1*_hc1[1];
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = 0.3e1*_hc1[2];
  const double _t9 = _hc0[0]*_hc1[3];
  const double _t10 = 0.3e1*_t4;
  const double _t11 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = 0.8e1*_hc1[1];
  const double _t13 = _hc0[1]*_hc0[3];
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t15 = 0.4e1*_hc1[3];
  const double _t16 = ((_hc0[2]) * (_hc0[2]));
  const double _t17 = _hc0[0]*_hc1[4];
  const double _t18 = 0.4e1*_t4;
  const double _t19 = _hc1[2]*_t2;
  const double _t20 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = 0.4e1*_hc1[1];
  const double _t23 = _hc0[6]*_t22;
  const double _t24 = _hc0[2]*_hc0[5];
  const double _t25 = 0.2e1*_t4;
  const double _t26 = _hc0[6]*_t25;
  const double _t27 = _hc0[5]*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc0[6]*_t5;
  const double _t29 = _hc0[3]*_hc0[5];
  const double _t30 = _hc0[6]*_t10;
  const double _t31 = _hc1[2]*_t21;
  const double _t32 = 0.9e1*_t31;
  const double _t33 = 0.9e1*_hc0[6];
  const double _t34 = _hc0[5]*_t7;
  const double _t35 = _t21*_t9;
  const double _t36 = 0.3e1*_t35;
  const double _t37 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[1]*_hc0[9];
  const double _t40 = _hc0[1]*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_hc0[10];
  const double _t42 = _hc0[2]*_hc0[9];
  const double _t43 = _hc0[5]*_hc0[7];
  const double _t44 = ((_hc0[6]) * (_hc0[6]));
  const double _t45 = _hc0[9]*_t2;
  const double _t46 = _hc0[2]*_t38;
  const double _t47 = _t2*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[5]*_t5;
  const double _t49 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t50 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc0[1]*_hc0[12];
  const double _t52 = _hc0[1]*_t49;
  const double _t53 = _hc1[2]*_t38;
  const double _t54 = _t38*_t9;
  const double _t55 = _hc0[12]*_hc0[5];
  const double _t56 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t57 = ((_hc0[9]) * (_hc0[9]));
#endif

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1]*_hc1[0] + _hc0[1]*_t1;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2]*_hc1[0] + _hc0[2]*_t1 + _t2*_t3 + _t2*_t4;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = _hc0[2]*_t11 + _hc0[2]*_t6 + _hc0[3]*_hc1[0] + _hc0[3]*_t1 + _t7*_t8 + _t7*_t9;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0.18e2*_hc0[2]*_t19 + 0.6e1*_hc0[2]*_t20 + _hc0[4]*_hc1[0] + _hc0[4]*_t1 + _t10*_t16 + _t12*_t13 + _t13*_t18 + _t14*_t15 + _t14*_t17 + _t16*_t5;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5]*_hc1[0] + _hc0[5]*_t1;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[6]*_hc1[0] + _hc0[6]*_t1 + _t21*_t3 + _t21*_t4;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = _hc0[1]*_t23 + _hc0[1]*_t26 + _hc0[7]*_hc1[0] + _hc0[7]*_t1 + _t24*_t3 + _t24*_t4 + _t27*_t8 + _t27*_t9;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc0[2]*_t28 + _hc0[2]*_t30 + _hc0[2]*_t32 + _hc0[2]*_t36 + _hc0[7]*_t11 + _hc0[7]*_t6 + _hc0[8]*_hc1[0] + _hc0[8]*_t1 + _t15*_t34 + _t17*_t34 + _t19*_t33 + _t20*_t37 + _t29*_t3 + _t29*_t4;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9]*_hc1[0] + _hc0[9]*_t1 + _t3*_t38 + _t38*_t4;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _hc0[10]*_hc1[0] + _hc0[10]*_t1 + _hc0[5]*_t23 + _hc0[5]*_t26 + _t3*_t39 + _t39*_t4 + _t40*_t8 + _t40*_t9;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = _hc0[11]*_hc1[0] + _hc0[11]*_t1 + 0.12e2*_hc0[6]*_t31 + 0.4e1*_hc0[6]*_t35 + _t15*_t47 + _t17*_t47 + _t22*_t41 + _t22*_t43 + _t22*_t44 + _t25*_t41 + _t25*_t43 + _t25*_t44 + _t3*_t42 + _t4*_t42 + _t45*_t8 + _t45*_t9 + _t46*_t8 + _t46*_t9;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12]*_hc1[0] + _hc0[12]*_t1 + _hc0[9]*_t48 + _hc0[9]*_t50 + _t49*_t8 + _t49*_t9;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _hc0[10]*_t48 + _hc0[10]*_t50 + _hc0[13]*_hc1[0] + _hc0[13]*_t1 + _hc0[9]*_t28 + _hc0[9]*_t30 + _hc0[9]*_t32 + _hc0[9]*_t36 + _t15*_t52 + _t17*_t52 + _t3*_t51 + _t33*_t53 + _t37*_t54 + _t4*_t51;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14]*_hc1[0] + _hc0[14]*_t1 + 0.18e2*_hc0[9]*_t53 + 0.6e1*_hc0[9]*_t54 + _t10*_t57 + _t12*_t55 + _t15*_t56 + _t17*_t56 + _t18*_t55 + _t5*_t57;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scanl_c_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double us0, double us1, double *out) {

  double _hc0[15];
  pc07_alpha(p, xs0, us0, _hc0);
  double _hc1[15];
  pc07_alpha(p, xs1, us1, _hc1);
  double _hc2[210];
  mgga_alpha_total_deorb(p, z, xt, xs0, xs1, _hc0[0], _hc1[0], _hc2);
  double _hc3[210];
  scan_c_f_a(p, rs, z, xt, xs0, xs1, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc2[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc1[1]) * (_hc1[1]));
  const double _t3 = ((_hc2[1]) * (_hc2[1]));
  const double _t4 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t6 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t7 = _t5*_t6;
  const double _t8 = 0.3e1*_hc3[2];
  const double _t9 = _t3*_t8;
  const double _t10 = _hc1[1]*_t9;
  const double _t11 = _hc1[1]*_t3;
  const double _t12 = _hc3[2]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = 0.6e1*_hc3[3];
  const double _t14 = _t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc2[5]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc1[1]*_hc2[1];
  const double _t17 = _hc0[1]*_hc2[5];
  const double _t18 = _hc3[2]*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc1[2]*_hc2[1];
  const double _t20 = _hc3[3]*_t4;
  const double _t21 = _hc2[1]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _hc1[2]*_t11;
  const double _t23 = 0.3e1*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = ((_hc2[5]) * (_hc2[5]));
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc0[2]*_hc2[5];
  const double _t28 = _hc3[2]*_t27;
  const double _t29 = _hc3[3]*_t26;
  const double _t30 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t31 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t32 = _t30*_t31;
  const double _t33 = _t25*_t8;
  const double _t34 = _hc0[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _hc0[3]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc0[1]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _hc0[2]*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc3[2]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _t24*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = _hc1[5]*_hc2[1] + _hc2[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc2[1]*_hc3[6];
  const double _t42 = _hc3[2]*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = 0.2e1*_hc1[6];
  const double _t44 = _hc3[3]*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = 0.3e1*_hc3[7];
  const double _t46 = _hc1[3]*_hc2[1];
  const double _t47 = _hc3[4]*_t40;
  const double _t48 = 0.3e1*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _hc2[5]*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc3[7]*_t16;
  const double _t51 = _hc1[6]*_hc2[1];
  const double _t52 = _hc3[2]*_t51;
  const double _t53 = _t16*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _hc3[7]*_t19;
  const double _t55 = _hc1[7]*_hc2[1];
  const double _t56 = _hc3[2]*_t55;
  const double _t57 = _hc3[8]*_t4;
  const double _t58 = _t11*_t43;
  const double _t59 = _hc3[3]*_t58;
  const double _t60 = _t19*_t44;
  const double _t61 = _t4*_t47;
  const double _t62 = _hc3[8]*_t26;
  const double _t63 = _hc3[3]*_t51;
  const double _t64 = _t26*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _hc1[9]*_hc2[1] + _hc2[25];
  const double _t66 = _hc3[6] + _t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc3[2]*_t65;
  const double _t68 = _hc3[7]*_t40;
  const double _t69 = _t50 + _t52 + _t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = 0.2e1*_hc1[10];
  const double _t71 = _hc3[3]*_t65;
  const double _t72 = _hc3[8]*_t40;
  const double _t73 = 0.2e1*_t69;
  const double _t74 = _t54 + _t56 + _t57 + _t59 + _t60 + _t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc3[7]*_t17;
  const double _t76 = _t17*_t44 + _t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _hc3[11]*_t16;
  const double _t78 = _hc1[10]*_t21;
  const double _t79 = _t16*_t71;
  const double _t80 = _t16*_t72;
  const double _t81 = _hc3[8]*_t16;
  const double _t82 = _t16*_t47;
  const double _t83 = _t17*_t63 + _t17*_t81 + _t17*_t82;
  const double _t84 = _hc3[7]*_t27 + _t27*_t44 + _t62 + _t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc3[10] + _t68;
  const double _t86 = 0.2e1*_t65;
  const double _t87 = _hc3[7] + _t44;
  const double _t88 = _t40*_t87 + _t67 + _t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc3[11]*_t40;
  const double _t90 = _hc3[7]*_t65;
  const double _t91 = _hc3[7]*_t51 + _t77 + _t80;
  const double _t92 = _t63 + _t81 + _t82;
  const double _t93 = _t40*_t92 + _t51*_t87 + _t78 + _t79 + _t91;
  const double _t94 = _hc1[12]*_t21;
  const double _t95 = _hc3[11]*_t17 + _t17*_t72;
  const double _t96 = _hc3[8]*_t17 + _t17*_t47;
  const double _t97 = _t17*_t71 + _t40*_t96 + _t95;
  const double _t98 = 0.3e1*_t66;
  const double _t99 = _hc3[13] + _t89;
  const double _t100 = _hc3[11] + _t72;
  const double _t101 = _t100*_t40 + _t90 + _t99;
  const double _t102 = 0.3e1*_t88;
  const double _t103 = _hc3[8] + _t47;
  const double _t104 = _t100 + _t103*_t40 + _t71;
  const double _t105 = _t101 + _t104*_t40 + _t86*_t87 + _t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _hc0[5]*_hc2[5] + _hc2[35];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = _hc3[2]*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc3[3]*_t106;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _hc2[1]*_hc3[16];
  const double _t110 = 0.3e1*_hc3[17];
  const double _t111 = _hc3[4]*_t106;
  const double _t112 = 0.3e1*_t108;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc3[17]*_t16;
  const double _t114 = _hc0[6]*_hc2[5];
  const double _t115 = _hc3[2]*_t114;
  const double _t116 = _t108*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _hc3[17]*_t19;
  const double _t118 = _hc3[18]*_t4;
  const double _t119 = _hc3[3]*_t114;
  const double _t120 = _t108*_t19;
  const double _t121 = _t111*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = 0.2e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _hc0[7]*_hc2[5];
  const double _t124 = _hc3[2]*_t123;
  const double _t125 = _hc3[18]*_t26;
  const double _t126 = _t122*_t36;
  const double _t127 = _hc3[3]*_t126;
  const double _t128 = _t111*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = _hc2[5]*_hc3[16];
  const double _t130 = _hc3[17]*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t131 = _hc3[18]*_t40;
  const double _t132 = _hc3[21]*_t16;
  const double _t133 = _hc3[17]*_t51;
  const double _t134 = _t131*_t16;
  const double _t135 = 0.2e1*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _hc3[20] + _t130;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _hc3[17]*_t65;
  const double _t138 = _hc3[21]*_t40;
  const double _t139 = _t132 + _t133 + _t134;
  const double _t140 = _hc3[21]*_t17 + _t131*_t17;
  const double _t141 = _hc3[23] + _t138;
  const double _t142 = _hc3[21] + _t131;
  const double _t143 = _t137 + _t141 + _t142*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = _hc0[9]*_hc2[5] + _hc2[55];
  const double _t145 = _hc3[16] + _t107;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _hc3[17]*_t106;
  const double _t147 = _hc3[2]*_t144;
  const double _t148 = _t113 + _t116;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t149 = _hc3[18]*_t106;
  const double _t150 = _hc3[3]*_t144;
  const double _t151 = _t117 + _t118 + _t120 + _t121;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = _hc3[17]*_t17 + _t108*_t17 + _t115;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t153 = _hc3[27]*_t16;
  const double _t154 = _hc0[10]*_hc2[5];
  const double _t155 = _hc3[2]*_t154;
  const double _t156 = _t149*_t16;
  const double _t157 = _t150*_t16;
  const double _t158 = _hc3[18]*_t16;
  const double _t159 = _t111*_t16;
  const double _t160 = _t119*_t16 + _t158*_t17 + _t159*_t17;
  const double _t161 = _hc3[17]*_t27 + _t108*_t27 + _t124 + _t125 + _t127 + _t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _t106*_t87 + _t136;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = _hc3[27]*_t40;
  const double _t164 = _t106*_t92 + _t139;
  const double _t165 = _t106*_t96 + _t114*_t87 + _t140;
  const double _t166 = _hc3[29] + _t163;
  const double _t167 = _t104*_t106 + _t143;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _hc3[26] + _t146;
  const double _t169 = 0.2e1*_t144;
  const double _t170 = _hc3[17] + _t108;
  const double _t171 = _t106*_t170 + _t147 + _t168;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = _hc0[12]*_hc2[5];
  const double _t173 = _hc3[2]*_t172;
  const double _t174 = _hc3[17]*_t144;
  const double _t175 = _hc3[27]*_t106;
  const double _t176 = _t153 + _t156;
  const double _t177 = _t158 + _t159;
  const double _t178 = _t106*_t177 + _t157 + _t176;
  const double _t179 = 0.2e1*_t145;
  const double _t180 = _hc3[17]*_t114 + _hc3[27]*_t17 + _t149*_t17;
  const double _t181 = _hc3[18]*_t17 + _t111*_t17 + _t119;
  const double _t182 = _t106*_t181 + _t114*_t170 + _t150*_t17 + _t155 + _t180;
  const double _t183 = _t106*_t142 + _t166;
  const double _t184 = _t103*_t106 + _t142;
  const double _t185 = _t106*_t184 + _t144*_t87 + _t183;
  const double _t186 = 0.3e1*_t145;
  const double _t187 = _hc3[32] + _t175;
  const double _t188 = _hc3[27] + _t149;
  const double _t189 = _t106*_t188 + _t174 + _t187;
  const double _t190 = 0.3e1*_t171;
  const double _t191 = _hc3[18] + _t111;
  const double _t192 = _t106*_t191 + _t150 + _t188;
  const double _t193 = _t106*_t192 + _t169*_t170 + _t173 + _t189;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t194 = _hc2[70]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _hc2[70]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = _hc2[1]*_hc3[36];
  const double _t197 = 0.3e1*_hc3[37];
  const double _t198 = _hc2[70]*_hc3[4];
  const double _t199 = 0.3e1*_t195;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = _hc3[37]*_t16;
  const double _t201 = _t16*_t195;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t202 = _hc3[37]*_t19;
  const double _t203 = _t19*_t195;
  const double _t204 = _hc3[38]*_t4;
  const double _t205 = _t198*_t4;
  const double _t206 = _hc3[38]*_t26;
  const double _t207 = _t198*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t208 = _hc3[37]*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = _hc3[38]*_t40;
  const double _t210 = _hc3[41]*_t16;
  const double _t211 = _hc3[37]*_t51;
  const double _t212 = _t16*_t209;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t213 = _hc3[40] + _t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t214 = _hc3[37]*_t65;
  const double _t215 = _hc3[41]*_t40;
  const double _t216 = _t210 + _t211 + _t212;
  const double _t217 = _hc3[41]*_t17 + _t17*_t209;
  const double _t218 = _hc3[43] + _t215;
  const double _t219 = _hc3[41] + _t209;
  const double _t220 = _t214 + _t218 + _t219*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = _hc3[37]*_t106;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _hc3[38]*_t106;
  const double _t223 = _hc3[47]*_t16;
  const double _t224 = _hc3[37]*_t114;
  const double _t225 = _t16*_t222;
  const double _t226 = _hc3[47]*_t40;
  const double _t227 = _hc3[49] + _t226;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t228 = _hc3[46] + _t221;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc3[37]*_t144;
  const double _t230 = _hc3[47]*_t106;
  const double _t231 = _t223 + _t225;
  const double _t232 = _hc3[47]*_t17 + _t17*_t222 + _t224;
  const double _t233 = _t106*_t219 + _t227;
  const double _t234 = _hc3[52] + _t230;
  const double _t235 = _hc3[47] + _t222;
  const double _t236 = _t106*_t235 + _t229 + _t234;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = _hc3[36] + _t194;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t238 = _hc2[105]*_hc3[2];
  const double _t239 = _hc2[70]*_hc3[37];
  const double _t240 = _t200 + _t201;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t241 = _hc2[105]*_hc3[3];
  const double _t242 = _hc2[70]*_hc3[38];
  const double _t243 = _t202 + _t203 + _t204 + _t205;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t244 = _hc3[37]*_t17 + _t17*_t195;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t245 = _hc3[57]*_t16;
  const double _t246 = _t16*_t241;
  const double _t247 = _t16*_t242;
  const double _t248 = _hc3[38]*_t16;
  const double _t249 = _t16*_t198;
  const double _t250 = _t17*_t248 + _t17*_t249;
  const double _t251 = _hc3[37]*_t27 + _t195*_t27 + _t206 + _t207;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = _hc2[70]*_t87 + _t213;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t253 = _hc3[57]*_t40;
  const double _t254 = _hc2[70]*_t92 + _t216;
  const double _t255 = _hc2[70]*_t96 + _t217;
  const double _t256 = _hc3[59] + _t253;
  const double _t257 = _hc2[70]*_t104 + _t220;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t258 = _hc2[70]*_t170 + _t228;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t259 = _hc3[57]*_t106;
  const double _t260 = _hc2[70]*_t177 + _t231;
  const double _t261 = _hc2[70]*_t181 + _t232;
  const double _t262 = _hc2[70]*_t184 + _t233;
  const double _t263 = _hc3[62] + _t259;
  const double _t264 = _hc2[70]*_t192 + _t236;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t265 = _hc3[56] + _t239;
  const double _t266 = 0.2e1*_hc2[105];
  const double _t267 = _hc3[37] + _t195;
  const double _t268 = _hc2[70]*_t267 + _t238 + _t265;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t269 = _hc2[105]*_hc3[37];
  const double _t270 = _hc2[70]*_hc3[57];
  const double _t271 = _t245 + _t247;
  const double _t272 = _t248 + _t249;
  const double _t273 = _hc2[70]*_t272 + _t246 + _t271;
  const double _t274 = _hc3[57]*_t17 + _t17*_t242;
  const double _t275 = _hc3[38]*_t17 + _t17*_t198;
  const double _t276 = _hc2[70]*_t275 + _t17*_t241 + _t274;
  const double _t277 = _hc2[70]*_t219 + _t256;
  const double _t278 = _hc2[70]*_t103 + _t219;
  const double _t279 = _hc2[105]*_t87 + _hc2[70]*_t278 + _t277;
  const double _t280 = _hc2[70]*_t235 + _t263;
  const double _t281 = _hc2[70]*_t191 + _t235;
  const double _t282 = _hc2[105]*_t170 + _hc2[70]*_t281 + _t280;
  const double _t283 = _hc3[66] + _t270;
  const double _t284 = _hc3[57] + _t242;
  const double _t285 = _hc2[70]*_t284 + _t269 + _t283;
  const double _t286 = 0.3e1*_t268;
  const double _t287 = _hc3[38] + _t198;
  const double _t288 = _hc2[70]*_t287 + _t241 + _t284;
  const double _t289 = _hc2[70]*_t288 + _t266*_t267 + _t285;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t290 = _hc2[127]*_hc3[1];
  const double _t291 = _hc2[126]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t292 = 0.2e1*_hc2[127]*_t2;
  const double _t293 = _hc2[126]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t294 = _hc2[1]*_hc3[71];
  const double _t295 = _hc1[2]*_hc2[127];
  const double _t296 = _hc3[2]*_t295;
  const double _t297 = 0.3e1*_hc3[72];
  const double _t298 = _hc2[126]*_hc3[4];
  const double _t299 = 0.3e1*_t293;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t300 = _hc2[130]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t301 = _hc0[1]*_hc2[130];
  const double _t302 = _hc3[2]*_t301;
  const double _t303 = _hc3[72]*_t16;
  const double _t304 = _hc1[1]*_hc2[127];
  const double _t305 = _hc3[2]*_t304;
  const double _t306 = _t16*_t293;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t307 = _hc3[72]*_t19;
  const double _t308 = _t19*_t293;
  const double _t309 = _hc3[3]*_t301;
  const double _t310 = _hc3[73]*_t4;
  const double _t311 = _hc2[1]*_t292;
  const double _t312 = _hc3[3]*_t311;
  const double _t313 = _t298*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t314 = 0.2e1*_hc2[130]*_hc2[5]*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t315 = _hc0[2]*_hc2[130];
  const double _t316 = _hc3[2]*_t315;
  const double _t317 = _hc3[73]*_t26;
  const double _t318 = _hc3[3]*_t304;
  const double _t319 = _hc3[3]*_t314;
  const double _t320 = _t26*_t298;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t321 = _hc1[5]*_hc2[127] + _hc2[136];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t322 = _hc3[2]*_t321;
  const double _t323 = _hc3[72]*_t40;
  const double _t324 = _hc2[127]*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t325 = _hc1[6]*_hc2[127];
  const double _t326 = _hc3[2]*_t325;
  const double _t327 = _hc3[3]*_t321;
  const double _t328 = _hc3[73]*_t40;
  const double _t329 = _hc3[76]*_t16;
  const double _t330 = _hc3[72]*_t51;
  const double _t331 = _t16*_t327;
  const double _t332 = _t16*_t328;
  const double _t333 = 0.2e1*_t301;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t334 = _hc1[9]*_hc2[127] + _hc2[142];
  const double _t335 = _hc3[75] + _t323;
  const double _t336 = 0.2e1*_t321;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t337 = _hc3[2]*_t334;
  const double _t338 = _hc3[72]*_t65;
  const double _t339 = _hc3[76]*_t40;
  const double _t340 = _t329 + _t330 + _t332;
  const double _t341 = _hc3[76]*_t17 + _t17*_t328;
  const double _t342 = _hc3[78] + _t339;
  const double _t343 = _hc3[76] + _t328;
  const double _t344 = _t338 + _t342 + _t343*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t345 = _hc0[5]*_hc2[130] + _hc2[146];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t346 = _hc3[2]*_t345;
  const double _t347 = _hc3[72]*_t106;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t348 = _hc2[127]*_t145;
  const double _t349 = _hc3[3]*_t345;
  const double _t350 = _hc3[73]*_t106;
  const double _t351 = 0.2e1*_t304;
  const double _t352 = _hc3[82]*_t16;
  const double _t353 = _hc0[6]*_hc2[130];
  const double _t354 = _hc3[2]*_t353;
  const double _t355 = _hc3[72]*_t114;
  const double _t356 = _t16*_t349;
  const double _t357 = _t16*_t350;
  const double _t358 = _hc3[82]*_t40;
  const double _t359 = _hc3[84] + _t358;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t360 = _hc0[9]*_hc2[130] + _hc2[156];
  const double _t361 = _hc3[81] + _t347;
  const double _t362 = 0.2e1*_t345;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _hc3[2]*_t360;
  const double _t364 = _hc3[72]*_t144;
  const double _t365 = _hc3[82]*_t106;
  const double _t366 = _t352 + _t357;
  const double _t367 = _hc3[82]*_t17 + _t17*_t350 + _t355;
  const double _t368 = _t106*_t343 + _t359;
  const double _t369 = _hc3[87] + _t365;
  const double _t370 = _hc3[82] + _t350;
  const double _t371 = _t106*_t370 + _t364 + _t369;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t372 = _hc2[161]*_hc3[2];
  const double _t373 = _hc2[70]*_hc3[72];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t374 = _hc2[127]*_t237;
  const double _t375 = _hc2[161]*_hc3[3];
  const double _t376 = _hc2[70]*_hc3[73];
  const double _t377 = _hc3[92]*_t16;
  const double _t378 = _t16*_t375;
  const double _t379 = _t16*_t376;
  const double _t380 = _hc3[92]*_t40;
  const double _t381 = _hc3[94] + _t380;
  const double _t382 = _hc3[92]*_t106;
  const double _t383 = _hc3[97] + _t382;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t384 = _hc3[91] + _t373;
  const double _t385 = 0.2e1*_hc2[161];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t386 = _hc2[105]*_hc3[72];
  const double _t387 = _hc2[176]*_hc3[2];
  const double _t388 = _hc2[70]*_hc3[92];
  const double _t389 = _t377 + _t379;
  const double _t390 = _hc3[92]*_t17 + _t17*_t376;
  const double _t391 = _hc2[70]*_t343 + _t381;
  const double _t392 = _hc2[70]*_t370 + _t383;
  const double _t393 = _hc3[101] + _t388;
  const double _t394 = _hc3[92] + _t376;
  const double _t395 = _hc2[70]*_t394 + _t386 + _t393;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t396 = _hc3[71] + _t291;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t397 = _hc2[183]*_hc3[1];
  const double _t398 = _hc2[126]*_hc3[72];
  const double _t399 = _hc2[182]*_hc3[2];
  const double _t400 = _t303 + _t305 + _t306;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t401 = _hc2[126]*_hc3[73];
  const double _t402 = _hc2[182]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t403 = _hc2[185]*_hc3[1];
  const double _t404 = _hc3[72]*_t17;
  const double _t405 = _t17*_t293 + _t302 + _t404;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t406 = _hc0[1]*_hc2[185];
  const double _t407 = _hc3[2]*_t406;
  const double _t408 = _hc3[107]*_t16;
  const double _t409 = _hc1[1]*_hc2[183];
  const double _t410 = _hc3[2]*_t409;
  const double _t411 = _t16*_t401;
  const double _t412 = _t16*_t402;
  const double _t413 = _hc3[73]*_t16;
  const double _t414 = _t16*_t298;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t415 = _hc1[5]*_hc2[183] + _hc2[188];
  const double _t416 = _hc2[126]*_t87 + _t322 + _t335;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t417 = _hc3[107]*_t40;
  const double _t418 = _hc3[2]*_t415;
  const double _t419 = _hc3[72]*_t321;
  const double _t420 = _hc3[109] + _t417;
  const double _t421 = 0.2e1*_t415;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t422 = _hc0[5]*_hc2[185] + _hc2[192];
  const double _t423 = _hc2[126]*_t170 + _t346 + _t361;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t424 = _hc3[107]*_t106;
  const double _t425 = _hc3[2]*_t422;
  const double _t426 = _hc3[72]*_t345;
  const double _t427 = _hc3[112] + _t424;
  const double _t428 = 0.2e1*_t422;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t429 = _hc2[126]*_t267 + _t372 + _t384;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t430 = _hc2[161]*_hc3[72];
  const double _t431 = _hc2[197]*_hc3[2];
  const double _t432 = _hc2[70]*_hc3[107];
  const double _t433 = _hc3[116] + _t432;
  const double _t434 = 0.2e1*_hc2[197];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t435 = _hc3[106] + _t398;
  const double _t436 = 0.2e1*_hc2[182];
  const double _t437 = _hc3[72] + _t293;
  const double _t438 = _hc2[126]*_t437 + _t399 + _t435;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t439 = _hc2[126]*_hc3[107];
  const double _t440 = _hc2[182]*_hc3[72];
  const double _t441 = _hc2[203]*_hc3[2];
  const double _t442 = 0.2e1*_t396;
  const double _t443 = _hc3[72]*_t304 + _t408 + _t411;
  const double _t444 = _hc3[107]*_t17 + _hc3[72]*_t301 + _t17*_t401;
  const double _t445 = _hc2[126]*_t343 + _t419 + _t420;
  const double _t446 = _hc2[126]*_t370 + _t426 + _t427;
  const double _t447 = _hc2[126]*_t394 + _t430 + _t433;
  const double _t448 = _hc3[121] + _t439;
  const double _t449 = _hc3[107] + _t401;
  const double _t450 = _hc2[126]*_t449 + _t440 + _t448;
  const double _t451 = _hc2[1]*_hc3[127];
  const double _t452 = 0.3e1*_hc3[128];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t453 = _hc3[128]*_t17;
  const double _t454 = _hc3[128]*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t455 = _hc3[129]*_t40;
  const double _t456 = _hc3[132]*_t16;
  const double _t457 = _hc3[128]*_t51;
  const double _t458 = _t16*_t455;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t459 = _hc3[131] + _t454;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t460 = _hc3[128]*_t65;
  const double _t461 = _hc3[132]*_t40;
  const double _t462 = _t456 + _t457 + _t458;
  const double _t463 = _hc3[132]*_t17 + _t17*_t455;
  const double _t464 = _hc3[134] + _t461;
  const double _t465 = _hc3[132] + _t455;
  const double _t466 = _t40*_t465 + _t460 + _t464;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t467 = _hc3[128]*_t106;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t468 = _hc3[129]*_t106;
  const double _t469 = _hc3[138]*_t16;
  const double _t470 = _hc3[128]*_t114;
  const double _t471 = _t16*_t468;
  const double _t472 = _hc3[138]*_t40;
  const double _t473 = _hc3[140] + _t472;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t474 = _hc3[137] + _t467;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t475 = _hc3[128]*_t144;
  const double _t476 = _hc3[138]*_t106;
  const double _t477 = _t469 + _t471;
  const double _t478 = _hc3[138]*_t17 + _t17*_t468 + _t470;
  const double _t479 = _t106*_t465 + _t473;
  const double _t480 = _hc3[143] + _t476;
  const double _t481 = _hc3[138] + _t468;
  const double _t482 = _t106*_t481 + _t475 + _t480;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t483 = _hc2[70]*_hc3[128];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t484 = _hc2[70]*_hc3[129];
  const double _t485 = _hc3[148]*_t16;
  const double _t486 = _t16*_t484;
  const double _t487 = _hc3[148]*_t40;
  const double _t488 = _hc3[150] + _t487;
  const double _t489 = _hc3[148]*_t106;
  const double _t490 = _hc3[153] + _t489;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t491 = _hc3[147] + _t483;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t492 = _hc2[105]*_hc3[128];
  const double _t493 = _hc2[70]*_hc3[148];
  const double _t494 = _t485 + _t486;
  const double _t495 = _hc3[148]*_t17 + _t17*_t484;
  const double _t496 = _hc2[70]*_t465 + _t488;
  const double _t497 = _hc2[70]*_t481 + _t490;
  const double _t498 = _hc3[157] + _t493;
  const double _t499 = _hc3[148] + _t484;
  const double _t500 = _hc2[70]*_t499 + _t492 + _t498;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t501 = _hc2[126]*_hc3[128];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t502 = _hc2[126]*_hc3[129];
  const double _t503 = _hc3[128]*_t301;
  const double _t504 = _hc3[163]*_t16;
  const double _t505 = _hc3[128]*_t304;
  const double _t506 = _t16*_t502;
  const double _t507 = _hc3[128]*_t321;
  const double _t508 = _hc3[163]*_t40;
  const double _t509 = _hc3[165] + _t508;
  const double _t510 = _hc3[128]*_t345;
  const double _t511 = _hc3[163]*_t106;
  const double _t512 = _hc3[168] + _t511;
  const double _t513 = _hc2[161]*_hc3[128];
  const double _t514 = _hc2[70]*_hc3[163];
  const double _t515 = _hc3[172] + _t514;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t516 = _hc3[162] + _t501;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t517 = _hc2[126]*_hc3[163];
  const double _t518 = _hc2[182]*_hc3[128];
  const double _t519 = _hc3[177] + _t517;
  const double _t520 = _hc3[184]*_t40;
  const double _t521 = _hc3[186] + _t520;
  const double _t522 = _hc3[184]*_t106;
  const double _t523 = _hc3[189] + _t522;
  const double _t524 = _hc2[70]*_hc3[184];
  const double _t525 = _hc3[193] + _t524;
  const double _t526 = _hc2[126]*_hc3[184];
#endif

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _hc1[1]*_t1;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = _hc1[2]*_t1 + _hc3[2]*_t4;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus13 = _hc1[2]*_t10 + _hc1[3]*_t1 + _hc3[3]*_t7;
  out[3] = d3f_dus13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus14 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4] + ((_hc1[2]) * (_hc1[2]))*_t9 + _hc1[2]*_t13*_t14 + 0.4e1*_hc1[3]*_t12 + _hc1[4]*_t1;
  out[4] = d4f_dus14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _hc0[1]*_t15;
  out[5] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = _t16*_t18;
  out[6] = d2f_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus0_dus12 = _t17*_t20 + _t18*_t19;
  out[7] = d3f_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus0_dus13 = _hc1[3]*_t17*_t21 + _hc3[4]*_t17*_t7 + _t17*_t22*_t23;
  out[8] = d4f_dus0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus02 = _hc0[2]*_t15 + _hc3[2]*_t26;
  out[9] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus02_dus1 = _t16*_t28 + _t16*_t29;
  out[10] = d3f_dus02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus02_dus12 = _hc3[4]*_t26*_t4 + _t19*_t28 + _t19*_t29 + _t20*_t27;
  out[11] = d4f_dus02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dus03 = _hc0[2]*_t34 + _hc0[3]*_t15 + _hc3[3]*_t32;
  out[12] = d3f_dus03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dus03_dus1 = _hc3[2]*_t16*_t35 + _hc3[4]*_t16*_t32 + _t16*_t23*_t37;
  out[13] = d4f_dus03_dus1;
  const double d4f_dus04 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_hc3[4] + ((_hc0[2]) * (_hc0[2]))*_t33 + _hc0[2]*_t13*_t39 + 0.4e1*_hc0[3]*_t38 + _hc0[4]*_t15;
  out[14] = d4f_dus04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_t40 + _hc3[5];
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dus1 = _hc1[1]*_t41 + _hc1[6]*_t1 + _t16*_t42;
  out[16] = d2f_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus12 = _hc1[2]*_t41 + _hc1[7]*_t1 + _hc3[7]*_t4 + _t12*_t43 + _t19*_t42 + _t4*_t44;
  out[17] = d3f_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus13 = _hc1[2]*_hc1[6]*_t9 + _hc1[3]*_t41 + _hc1[6]*_t14*_t23 + _hc1[7]*_t10 + _hc1[8]*_t1 + _hc3[8]*_t7 + _t22*_t45 + _t22*_t48 + _t42*_t46 + _t47*_t7;
  out[18] = d4f_dxs1_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dus0 = _hc0[1]*_t49 + _t17*_t42;
  out[19] = d2f_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus0_dus1 = _t17*_t50 + _t17*_t52 + _t17*_t53;
  out[20] = d3f_dxs1_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus0_dus12 = _t17*_t54 + _t17*_t56 + _t17*_t57 + _t17*_t59 + _t17*_t60 + _t17*_t61;
  out[21] = d4f_dxs1_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dus02 = _hc0[2]*_t49 + _hc3[7]*_t26 + _t26*_t44 + _t27*_t42;
  out[22] = d3f_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dus02_dus1 = _t16*_t62 + _t16*_t64 + _t26*_t63 + _t27*_t50 + _t27*_t52 + _t27*_t53;
  out[23] = d4f_dxs1_dus02_dus1;
  const double d4f_dxs1_dus03 = _hc0[3]*_t49 + _hc3[8]*_t32 + _t32*_t47 + _t35*_t42 + _t37*_t45 + _t37*_t48;
  out[24] = d4f_dxs1_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc3[1]*_t65 + _hc3[6]*_t40 + _hc3[9] + _t40*_t66;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dus1 = _hc1[10]*_t1 + _hc1[6]*_t41 + _hc3[10]*_t16 + _t16*_t67 + _t16*_t68 + _t40*_t69 + _t51*_t66;
  out[26] = d3f_dxs12_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dus12 = _hc1[11]*_t1 + _hc1[7]*_t41 + _hc3[10]*_t19 + _hc3[11]*_t4 + _hc3[7]*_t58 + _t12*_t70 + _t19*_t67 + _t19*_t68 + _t4*_t71 + _t4*_t72 + _t40*_t74 + _t51*_t73 + _t55*_t66;
  out[27] = d4f_dxs12_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dus0 = _hc3[10]*_t17 + _t17*_t67 + _t17*_t68 + _t40*_t76;
  out[28] = d3f_dxs12_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dus0_dus1 = _t17*_t77 + _t17*_t78 + _t17*_t79 + _t17*_t80 + _t40*_t83 + _t51*_t75 + _t51*_t76;
  out[29] = d4f_dxs12_dus0_dus1;
  const double d4f_dxs12_dus02 = _hc3[10]*_t27 + _hc3[11]*_t26 + _t26*_t71 + _t26*_t72 + _t27*_t67 + _t27*_t68 + _t40*_t84;
  out[30] = d4f_dxs12_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc1[12]*_t1 + _hc3[10]*_t40 + _hc3[12] + _hc3[6]*_t65 + _t40*_t85 + _t40*_t88 + _t66*_t86;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dus1 = _hc1[10]*_t41 + _hc1[12]*_t12 + _hc1[13]*_t1 + _hc2[1]*_t66*_t70 + _hc3[10]*_t51 + _hc3[13]*_t16 + _t16*_t89 + _t16*_t90 + _t40*_t91 + _t40*_t93 + _t51*_t85 + _t51*_t88 + _t69*_t86;
  out[32] = d4f_dxs13_dus1;
  const double d4f_dxs13_dus0 = _hc3[13]*_t17 + _t17*_t89 + _t17*_t90 + _t17*_t94 + _t40*_t95 + _t40*_t97 + _t76*_t86;
  out[33] = d4f_dxs13_dus0;
  const double d4f_dxs14 = _hc1[12]*_hc2[1]*_t98 + _hc1[12]*_t41 + _hc1[14]*_t1 + _hc3[10]*_t65 + _hc3[13]*_t40 + _hc3[14] + _t101*_t40 + _t102*_t65 + _t105*_t40 + _t40*_t99 + _t85*_t86;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc3[1]*_t106 + _hc3[15];
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dus1 = _hc3[16]*_t16 + _t107*_t16;
  out[36] = d2f_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus12 = _hc3[16]*_t19 + _hc3[17]*_t4 + _t107*_t19 + _t108*_t4;
  out[37] = d3f_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus13 = _hc1[3]*_t109 + _hc3[18]*_t7 + _t107*_t46 + _t110*_t22 + _t111*_t7 + _t112*_t22;
  out[38] = d4f_dxs0_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dus0 = _hc0[6]*_t15 + _hc3[16]*_t17 + _t107*_t17;
  out[39] = d2f_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus0_dus1 = _t113*_t17 + _t115*_t16 + _t116*_t17;
  out[40] = d3f_dxs0_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus0_dus12 = _t115*_t19 + _t117*_t17 + _t118*_t17 + _t119*_t4 + _t120*_t17 + _t121*_t17;
  out[41] = d4f_dxs0_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dus02 = _hc0[7]*_t15 + _hc3[16]*_t27 + _hc3[17]*_t26 + _t107*_t27 + _t108*_t26 + _t122*_t38;
  out[42] = d3f_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dus02_dus1 = _t113*_t27 + _t116*_t27 + _t124*_t16 + _t125*_t16 + _t127*_t16 + _t128*_t16;
  out[43] = d4f_dxs0_dus02_dus1;
  const double d4f_dxs0_dus03 = _hc0[2]*_hc0[6]*_t33 + _hc0[3]*_t129 + _hc0[6]*_t23*_t39 + _hc0[7]*_t34 + _hc0[8]*_t15 + _hc3[18]*_t32 + _t107*_t35 + _t110*_t37 + _t111*_t32 + _t112*_t37;
  out[44] = d4f_dxs0_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc3[16]*_t40 + _hc3[19] + _t106*_t66;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dus1 = _hc3[16]*_t51 + _hc3[20]*_t16 + _t106*_t69 + _t130*_t16;
  out[46] = d3f_dxs0_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dus12 = _hc3[16]*_t55 + _hc3[17]*_t58 + _hc3[20]*_t19 + _hc3[21]*_t4 + _t106*_t74 + _t130*_t19 + _t131*_t4;
  out[47] = d4f_dxs0_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dus0 = _hc3[20]*_t17 + _t106*_t76 + _t114*_t66 + _t130*_t17;
  out[48] = d3f_dxs0_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dus0_dus1 = _t106*_t83 + _t114*_t69 + _t132*_t17 + _t133*_t17 + _t134*_t17;
  out[49] = d4f_dxs0_dxs1_dus0_dus1;
  const double d4f_dxs0_dxs1_dus02 = _hc3[20]*_t27 + _hc3[21]*_t26 + _t106*_t84 + _t123*_t66 + _t130*_t27 + _t131*_t26 + _t135*_t76;
  out[50] = d4f_dxs0_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc3[16]*_t65 + _hc3[20]*_t40 + _hc3[22] + _t106*_t88 + _t136*_t40;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dus1 = _hc1[10]*_t109 + _hc3[20]*_t51 + _hc3[23]*_t16 + _t106*_t93 + _t136*_t51 + _t137*_t16 + _t138*_t16 + _t139*_t40;
  out[52] = d4f_dxs0_dxs12_dus1;
  const double d4f_dxs0_dxs12_dus0 = _hc3[23]*_t17 + _t106*_t97 + _t114*_t88 + _t137*_t17 + _t138*_t17 + _t140*_t40;
  out[53] = d4f_dxs0_dxs12_dus0;
  const double d4f_dxs0_dxs13 = _hc1[12]*_t109 + _hc3[20]*_t65 + _hc3[23]*_t40 + _hc3[24] + _t105*_t106 + _t136*_t86 + _t141*_t40 + _t143*_t40;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc3[1]*_t144 + _hc3[16]*_t106 + _hc3[25] + _t106*_t145;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dus1 = _hc3[26]*_t16 + _t106*_t148 + _t146*_t16 + _t147*_t16;
  out[56] = d3f_dxs02_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dus12 = _hc3[26]*_t19 + _hc3[27]*_t4 + _t106*_t151 + _t146*_t19 + _t147*_t19 + _t149*_t4 + _t150*_t4;
  out[57] = d4f_dxs02_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dus0 = _hc0[10]*_t15 + _hc0[6]*_t129 + _hc3[26]*_t17 + _t106*_t152 + _t114*_t145 + _t146*_t17 + _t147*_t17;
  out[58] = d3f_dxs02_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dus0_dus1 = _t106*_t160 + _t113*_t114 + _t114*_t148 + _t153*_t17 + _t155*_t16 + _t156*_t17 + _t157*_t17;
  out[59] = d4f_dxs02_dus0_dus1;
  const double d4f_dxs02_dus02 = 0.2e1*_hc0[10]*_t38 + _hc0[11]*_t15 + _hc0[7]*_t129 + _hc3[17]*_t126 + _hc3[26]*_t27 + _hc3[27]*_t26 + _t106*_t161 + _t123*_t145 + _t135*_t152 + _t146*_t27 + _t147*_t27 + _t149*_t26 + _t150*_t26;
  out[60] = d4f_dxs02_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc3[26]*_t40 + _hc3[28] + _t106*_t136 + _t106*_t162 + _t144*_t66;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dus1 = _hc3[26]*_t51 + _hc3[29]*_t16 + _t106*_t139 + _t106*_t164 + _t144*_t69 + _t16*_t163;
  out[62] = d4f_dxs02_dxs1_dus1;
  const double d4f_dxs02_dxs1_dus0 = _hc3[29]*_t17 + _t106*_t140 + _t106*_t165 + _t114*_t136 + _t114*_t162 + _t144*_t76 + _t154*_t66 + _t163*_t17;
  out[63] = d4f_dxs02_dxs1_dus0;
  const double d4f_dxs02_dxs12 = _hc3[26]*_t65 + _hc3[29]*_t40 + _hc3[30] + _t106*_t143 + _t106*_t167 + _t144*_t88 + _t166*_t40;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t15 + _hc3[16]*_t144 + _hc3[26]*_t106 + _hc3[31] + _t106*_t168 + _t106*_t171 + _t145*_t169;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dus1 = _hc3[32]*_t16 + _t106*_t176 + _t106*_t178 + _t148*_t169 + _t16*_t173 + _t16*_t174 + _t16*_t175;
  out[66] = d4f_dxs03_dus1;
  const double d4f_dxs03_dus0 = _hc0[10]*_t129 + _hc0[12]*_t38 + _hc0[13]*_t15 + _hc3[26]*_t114 + _hc3[32]*_t17 + _t106*_t180 + _t106*_t182 + _t114*_t168 + _t114*_t171 + _t152*_t169 + _t154*_t179 + _t17*_t174 + _t17*_t175;
  out[67] = d4f_dxs03_dus0;
  const double d4f_dxs03_dxs1 = _hc3[32]*_t40 + _hc3[33] + _t106*_t166 + _t106*_t183 + _t106*_t185 + _t136*_t144 + _t162*_t169 + _t172*_t66;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[12]*_t129 + _hc0[14]*_t15 + _hc3[26]*_t144 + _hc3[32]*_t106 + _hc3[34] + _t106*_t187 + _t106*_t189 + _t106*_t193 + _t144*_t190 + _t168*_t169 + _t172*_t186;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[70]*_hc3[1] + _hc3[35];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus1 = _hc3[36]*_t16 + _t16*_t194;
  out[71] = d2f_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus12 = _hc3[36]*_t19 + _hc3[37]*_t4 + _t19*_t194 + _t195*_t4;
  out[72] = d3f_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus13 = _hc1[3]*_t196 + _hc3[38]*_t7 + _t194*_t46 + _t197*_t22 + _t198*_t7 + _t199*_t22;
  out[73] = d4f_dxt_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus0 = _hc3[36]*_t17 + _t17*_t194;
  out[74] = d2f_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus0_dus1 = _t17*_t200 + _t17*_t201;
  out[75] = d3f_dxt_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus0_dus12 = _t17*_t202 + _t17*_t203 + _t17*_t204 + _t17*_t205;
  out[76] = d4f_dxt_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dus02 = _hc3[36]*_t27 + _hc3[37]*_t26 + _t194*_t27 + _t195*_t26;
  out[77] = d3f_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dus02_dus1 = _t16*_t206 + _t16*_t207 + _t200*_t27 + _t201*_t27;
  out[78] = d4f_dxt_dus02_dus1;
  const double d4f_dxt_dus03 = _hc3[36]*_t35 + _hc3[38]*_t32 + _t194*_t35 + _t197*_t37 + _t198*_t32 + _t199*_t37;
  out[79] = d4f_dxt_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc2[70]*_t66 + _hc3[36]*_t40 + _hc3[39];
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dus1 = _hc2[70]*_t69 + _hc3[36]*_t51 + _hc3[40]*_t16 + _t16*_t208;
  out[81] = d3f_dxt_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dus12 = _hc2[70]*_t74 + _hc3[36]*_t55 + _hc3[37]*_t58 + _hc3[40]*_t19 + _hc3[41]*_t4 + _t19*_t208 + _t209*_t4;
  out[82] = d4f_dxt_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dus0 = _hc2[70]*_t76 + _hc3[40]*_t17 + _t17*_t208;
  out[83] = d3f_dxt_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dus0_dus1 = _hc2[70]*_t83 + _t17*_t210 + _t17*_t211 + _t17*_t212;
  out[84] = d4f_dxt_dxs1_dus0_dus1;
  const double d4f_dxt_dxs1_dus02 = _hc2[70]*_t84 + _hc3[40]*_t27 + _hc3[41]*_t26 + _t208*_t27 + _t209*_t26;
  out[85] = d4f_dxt_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc2[70]*_t88 + _hc3[36]*_t65 + _hc3[40]*_t40 + _hc3[42] + _t213*_t40;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dus1 = _hc1[10]*_t196 + _hc2[70]*_t93 + _hc3[40]*_t51 + _hc3[43]*_t16 + _t16*_t214 + _t16*_t215 + _t213*_t51 + _t216*_t40;
  out[87] = d4f_dxt_dxs12_dus1;
  const double d4f_dxt_dxs12_dus0 = _hc2[70]*_t97 + _hc3[43]*_t17 + _t17*_t214 + _t17*_t215 + _t217*_t40;
  out[88] = d4f_dxt_dxs12_dus0;
  const double d4f_dxt_dxs13 = _hc1[12]*_t196 + _hc2[70]*_t105 + _hc3[40]*_t65 + _hc3[43]*_t40 + _hc3[44] + _t213*_t86 + _t218*_t40 + _t220*_t40;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc2[70]*_t145 + _hc3[36]*_t106 + _hc3[45];
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dus1 = _hc2[70]*_t148 + _hc3[46]*_t16 + _t16*_t221;
  out[91] = d3f_dxt_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dus12 = _hc2[70]*_t151 + _hc3[46]*_t19 + _hc3[47]*_t4 + _t19*_t221 + _t222*_t4;
  out[92] = d4f_dxt_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dus0 = _hc2[70]*_t152 + _hc3[36]*_t114 + _hc3[46]*_t17 + _t17*_t221;
  out[93] = d3f_dxt_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dus0_dus1 = _hc2[70]*_t160 + _t16*_t224 + _t17*_t223 + _t17*_t225;
  out[94] = d4f_dxt_dxs0_dus0_dus1;
  const double d4f_dxt_dxs0_dus02 = _hc2[70]*_t161 + _hc3[36]*_t123 + _hc3[37]*_t126 + _hc3[46]*_t27 + _hc3[47]*_t26 + _t221*_t27 + _t222*_t26;
  out[95] = d4f_dxt_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc2[70]*_t162 + _hc3[46]*_t40 + _hc3[48] + _t106*_t213;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dus1 = _hc2[70]*_t164 + _hc3[46]*_t51 + _hc3[49]*_t16 + _t106*_t216 + _t16*_t226;
  out[97] = d4f_dxt_dxs0_dxs1_dus1;
  const double d4f_dxt_dxs0_dxs1_dus0 = _hc2[70]*_t165 + _hc3[49]*_t17 + _t106*_t217 + _t114*_t213 + _t17*_t226;
  out[98] = d4f_dxt_dxs0_dxs1_dus0;
  const double d4f_dxt_dxs0_dxs12 = _hc2[70]*_t167 + _hc3[46]*_t65 + _hc3[49]*_t40 + _hc3[50] + _t106*_t220 + _t227*_t40;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = _hc2[70]*_t171 + _hc3[36]*_t144 + _hc3[46]*_t106 + _hc3[51] + _t106*_t228;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dus1 = _hc2[70]*_t178 + _hc3[52]*_t16 + _t106*_t231 + _t16*_t229 + _t16*_t230;
  out[101] = d4f_dxt_dxs02_dus1;
  const double d4f_dxt_dxs02_dus0 = _hc2[70]*_t182 + _hc3[36]*_t154 + _hc3[46]*_t114 + _hc3[52]*_t17 + _t106*_t232 + _t114*_t228 + _t17*_t229 + _t17*_t230;
  out[102] = d4f_dxt_dxs02_dus0;
  const double d4f_dxt_dxs02_dxs1 = _hc2[70]*_t185 + _hc3[52]*_t40 + _hc3[53] + _t106*_t227 + _t106*_t233 + _t144*_t213;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = _hc2[70]*_t193 + _hc3[36]*_t172 + _hc3[46]*_t144 + _hc3[52]*_t106 + _hc3[54] + _t106*_t234 + _t106*_t236 + _t169*_t228;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[105]*_hc3[1] + _hc2[70]*_hc3[36] + _hc2[70]*_t237 + _hc3[55];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus1 = _hc2[70]*_t240 + _hc3[56]*_t16 + _t16*_t238 + _t16*_t239;
  out[106] = d3f_dxt2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus12 = _hc2[70]*_t243 + _hc3[56]*_t19 + _hc3[57]*_t4 + _t19*_t238 + _t19*_t239 + _t241*_t4 + _t242*_t4;
  out[107] = d4f_dxt2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dus0 = _hc2[70]*_t244 + _hc3[56]*_t17 + _t17*_t238 + _t17*_t239;
  out[108] = d3f_dxt2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dus0_dus1 = _hc2[70]*_t250 + _t17*_t245 + _t17*_t246 + _t17*_t247;
  out[109] = d4f_dxt2_dus0_dus1;
  const double d4f_dxt2_dus02 = _hc2[70]*_t251 + _hc3[56]*_t27 + _hc3[57]*_t26 + _t238*_t27 + _t239*_t27 + _t241*_t26 + _t242*_t26;
  out[110] = d4f_dxt2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc2[105]*_t66 + _hc2[70]*_t213 + _hc2[70]*_t252 + _hc3[56]*_t40 + _hc3[58];
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dus1 = _hc2[105]*_t69 + _hc2[70]*_t216 + _hc2[70]*_t254 + _hc3[56]*_t51 + _hc3[59]*_t16 + _t16*_t253;
  out[112] = d4f_dxt2_dxs1_dus1;
  const double d4f_dxt2_dxs1_dus0 = _hc2[105]*_t76 + _hc2[70]*_t217 + _hc2[70]*_t255 + _hc3[59]*_t17 + _t17*_t253;
  out[113] = d4f_dxt2_dxs1_dus0;
  const double d4f_dxt2_dxs12 = _hc2[105]*_t88 + _hc2[70]*_t220 + _hc2[70]*_t257 + _hc3[56]*_t65 + _hc3[59]*_t40 + _hc3[60] + _t256*_t40;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = _hc2[105]*_t145 + _hc2[70]*_t228 + _hc2[70]*_t258 + _hc3[56]*_t106 + _hc3[61];
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dus1 = _hc2[105]*_t148 + _hc2[70]*_t231 + _hc2[70]*_t260 + _hc3[62]*_t16 + _t16*_t259;
  out[116] = d4f_dxt2_dxs0_dus1;
  const double d4f_dxt2_dxs0_dus0 = _hc2[105]*_t152 + _hc2[70]*_t232 + _hc2[70]*_t261 + _hc3[56]*_t114 + _hc3[62]*_t17 + _t17*_t259;
  out[117] = d4f_dxt2_dxs0_dus0;
  const double d4f_dxt2_dxs0_dxs1 = _hc2[105]*_t162 + _hc2[70]*_t233 + _hc2[70]*_t262 + _hc3[62]*_t40 + _hc3[63] + _t106*_t256;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = _hc2[105]*_t171 + _hc2[70]*_t236 + _hc2[70]*_t264 + _hc3[56]*_t144 + _hc3[62]*_t106 + _hc3[64] + _t106*_t263;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc2[105]*_hc3[36] + _hc2[70]*_hc3[56] + _hc2[70]*_t265 + _hc2[70]*_t268 + _hc3[65] + _t237*_t266;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dus1 = _hc2[70]*_t271 + _hc2[70]*_t273 + _hc3[66]*_t16 + _t16*_t269 + _t16*_t270 + _t240*_t266;
  out[121] = d4f_dxt3_dus1;
  const double d4f_dxt3_dus0 = _hc2[70]*_t274 + _hc2[70]*_t276 + _hc3[66]*_t17 + _t17*_t269 + _t17*_t270 + _t244*_t266;
  out[122] = d4f_dxt3_dus0;
  const double d4f_dxt3_dxs1 = _hc2[105]*_t213 + _hc2[70]*_t256 + _hc2[70]*_t277 + _hc2[70]*_t279 + _hc3[66]*_t40 + _hc3[67] + _t252*_t266;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = _hc2[105]*_t228 + _hc2[70]*_t263 + _hc2[70]*_t280 + _hc2[70]*_t282 + _hc3[66]*_t106 + _hc3[68] + _t258*_t266;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc2[105]*_hc3[56] + _hc2[105]*_t286 + _hc2[70]*_hc3[66] + _hc2[70]*_t283 + _hc2[70]*_t285 + _hc2[70]*_t289 + _hc3[69] + _t265*_t266;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[126]*_hc3[1] + _hc3[70];
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = _hc1[1]*_t290 + _hc3[71]*_t16 + _t16*_t291;
  out[127] = d2f_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus12 = _hc1[2]*_t290 + _hc3[71]*_t19 + _hc3[72]*_t4 + _t19*_t291 + _t21*_t292 + _t293*_t4;
  out[128] = d3f_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus13 = _hc1[3]*_t290 + _hc1[3]*_t294 + _hc2[127]*_t23*_t3*_t5 + _hc3[73]*_t7 + 0.6e1*_t16*_t296 + _t22*_t297 + _t22*_t299 + _t291*_t46 + _t298*_t7;
  out[129] = d4f_dz_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus0 = _hc0[1]*_t300 + _hc3[71]*_t17 + _t17*_t291;
  out[130] = d2f_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus0_dus1 = _t16*_t302 + _t17*_t303 + _t17*_t305 + _t17*_t306;
  out[131] = d3f_dz_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus0_dus12 = _t17*_t296 + _t17*_t307 + _t17*_t308 + _t17*_t310 + _t17*_t312 + _t17*_t313 + _t19*_t302 + _t309*_t4;
  out[132] = d4f_dz_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dus02 = _hc0[2]*_t300 + _hc3[2]*_t314 + _hc3[71]*_t27 + _hc3[72]*_t26 + _t26*_t293 + _t27*_t291;
  out[133] = d3f_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dus02_dus1 = _t16*_t316 + _t16*_t317 + _t16*_t319 + _t16*_t320 + _t26*_t318 + _t27*_t303 + _t27*_t305 + _t27*_t306;
  out[134] = d4f_dz_dus02_dus1;
  const double d4f_dz_dus03 = _hc0[3]*_t300 + _hc2[130]*_t23*_t25*_t30 + _hc3[71]*_t35 + _hc3[73]*_t32 + 0.6e1*_t17*_t316 + _t291*_t35 + _t297*_t37 + _t298*_t32 + _t299*_t37;
  out[135] = d4f_dz_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc2[126]*_t66 + _hc3[1]*_t321 + _hc3[71]*_t40 + _hc3[74];
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dus1 = _hc1[1]*_t324 + _hc1[6]*_t290 + _hc2[126]*_t69 + _hc3[71]*_t51 + _hc3[75]*_t16 + _t16*_t322 + _t16*_t323;
  out[137] = d3f_dz_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dus12 = _hc1[2]*_t324 + _hc1[7]*_t290 + _hc2[126]*_t74 + _hc3[71]*_t55 + _hc3[72]*_t58 + _hc3[75]*_t19 + _hc3[76]*_t4 + 0.2e1*_t16*_t326 + _t19*_t322 + _t19*_t323 + _t304*_t73 + _t327*_t4 + _t328*_t4;
  out[138] = d4f_dz_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dus0 = _hc2[126]*_t76 + _hc3[75]*_t17 + _t17*_t322 + _t17*_t323 + _t301*_t66;
  out[139] = d3f_dz_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dus0_dus1 = _hc2[126]*_t83 + _t17*_t326 + _t17*_t329 + _t17*_t330 + _t17*_t331 + _t17*_t332 + _t301*_t69 + _t304*_t76;
  out[140] = d4f_dz_dxs1_dus0_dus1;
  const double d4f_dz_dxs1_dus02 = _hc2[126]*_t84 + _hc3[75]*_t27 + _hc3[76]*_t26 + _t26*_t327 + _t26*_t328 + _t27*_t322 + _t27*_t323 + _t315*_t66 + _t333*_t76;
  out[141] = d4f_dz_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc2[126]*_t88 + _hc3[1]*_t334 + _hc3[71]*_t65 + _hc3[75]*_t40 + _hc3[77] + _t335*_t40 + _t336*_t66;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dus1 = _hc1[10]*_t290 + _hc1[10]*_t294 + _hc2[126]*_t93 + _hc3[75]*_t51 + _hc3[78]*_t16 + _t16*_t337 + _t16*_t338 + _t16*_t339 + _t304*_t88 + _t324*_t43 + _t335*_t51 + _t336*_t69 + _t340*_t40;
  out[143] = d4f_dz_dxs12_dus1;
  const double d4f_dz_dxs12_dus0 = _hc2[126]*_t97 + _hc3[78]*_t17 + _t17*_t337 + _t17*_t338 + _t17*_t339 + _t301*_t88 + _t336*_t76 + _t341*_t40;
  out[144] = d4f_dz_dxs12_dus0;
  const double d4f_dz_dxs13 = _hc1[12]*_t290 + _hc1[12]*_t294 + _hc2[126]*_t105 + _hc3[75]*_t65 + _hc3[78]*_t40 + _hc3[79] + _t102*_t321 + _t334*_t98 + _t335*_t86 + _t342*_t40 + _t344*_t40;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc2[126]*_t145 + _hc3[1]*_t345 + _hc3[71]*_t106 + _hc3[80];
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dus1 = _hc2[126]*_t148 + _hc3[81]*_t16 + _t145*_t304 + _t16*_t346 + _t16*_t347;
  out[147] = d3f_dz_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dus12 = _hc1[2]*_t348 + _hc2[126]*_t151 + _hc3[81]*_t19 + _hc3[82]*_t4 + _t148*_t351 + _t19*_t346 + _t19*_t347 + _t349*_t4 + _t350*_t4;
  out[148] = d4f_dz_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dus0 = _hc0[6]*_t300 + _hc2[126]*_t152 + _hc3[71]*_t114 + _hc3[81]*_t17 + _t145*_t301 + _t17*_t346 + _t17*_t347;
  out[149] = d3f_dz_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dus0_dus1 = _hc2[126]*_t160 + _t148*_t301 + _t152*_t304 + _t16*_t354 + _t16*_t355 + _t17*_t352 + _t17*_t356 + _t17*_t357;
  out[150] = d4f_dz_dxs0_dus0_dus1;
  const double d4f_dz_dxs0_dus02 = _hc0[7]*_t300 + _hc2[126]*_t161 + _hc3[71]*_t123 + _hc3[72]*_t126 + _hc3[81]*_t27 + _hc3[82]*_t26 + _t145*_t315 + _t152*_t333 + 0.2e1*_t17*_t354 + _t26*_t349 + _t26*_t350 + _t27*_t346 + _t27*_t347;
  out[151] = d4f_dz_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc2[126]*_t162 + _hc3[81]*_t40 + _hc3[83] + _t106*_t335 + _t145*_t321 + _t345*_t66;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dus1 = _hc1[6]*_t348 + _hc2[126]*_t164 + _hc3[81]*_t51 + _hc3[84]*_t16 + _t106*_t340 + _t148*_t321 + _t16*_t358 + _t162*_t304 + _t345*_t69;
  out[153] = d4f_dz_dxs0_dxs1_dus1;
  const double d4f_dz_dxs0_dxs1_dus0 = _hc2[126]*_t165 + _hc3[84]*_t17 + _t106*_t341 + _t114*_t335 + _t152*_t321 + _t162*_t301 + _t17*_t358 + _t345*_t76 + _t353*_t66;
  out[154] = d4f_dz_dxs0_dxs1_dus0;
  const double d4f_dz_dxs0_dxs12 = _hc2[126]*_t167 + _hc3[81]*_t65 + _hc3[84]*_t40 + _hc3[85] + _t106*_t344 + _t145*_t334 + _t162*_t336 + _t345*_t88 + _t359*_t40;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc2[126]*_t171 + _hc3[1]*_t360 + _hc3[71]*_t144 + _hc3[81]*_t106 + _hc3[86] + _t106*_t361 + _t145*_t362;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dus1 = _hc2[126]*_t178 + _hc3[87]*_t16 + _t106*_t366 + _t148*_t362 + _t16*_t363 + _t16*_t364 + _t16*_t365 + _t171*_t304;
  out[157] = d4f_dz_dxs02_dus1;
  const double d4f_dz_dxs02_dus0 = _hc0[10]*_t300 + _hc2[126]*_t182 + _hc3[71]*_t154 + _hc3[81]*_t114 + _hc3[87]*_t17 + _t106*_t367 + _t114*_t361 + _t152*_t362 + _t17*_t363 + _t17*_t364 + _t17*_t365 + _t171*_t301 + _t179*_t353;
  out[158] = d4f_dz_dxs02_dus0;
  const double d4f_dz_dxs02_dxs1 = _hc2[126]*_t185 + _hc3[87]*_t40 + _hc3[88] + _t106*_t359 + _t106*_t368 + _t144*_t335 + _t162*_t362 + _t171*_t321 + _t360*_t66;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[12]*_t300 + _hc2[126]*_t193 + _hc3[71]*_t172 + _hc3[81]*_t144 + _hc3[87]*_t106 + _hc3[89] + _t106*_t369 + _t106*_t371 + _t169*_t361 + _t186*_t360 + _t190*_t345;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[126]*_t237 + _hc2[161]*_hc3[1] + _hc2[70]*_hc3[71] + _hc3[90];
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dus1 = _hc2[126]*_t240 + _hc3[91]*_t16 + _t16*_t372 + _t16*_t373 + _t237*_t304;
  out[162] = d3f_dz_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dus12 = _hc1[2]*_t374 + _hc2[126]*_t243 + _hc3[91]*_t19 + _hc3[92]*_t4 + _t19*_t372 + _t19*_t373 + _t240*_t351 + _t375*_t4 + _t376*_t4;
  out[163] = d4f_dz_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dus0 = _hc2[126]*_t244 + _hc3[91]*_t17 + _t17*_t372 + _t17*_t373 + _t237*_t301;
  out[164] = d3f_dz_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dus0_dus1 = _hc2[126]*_t250 + _t17*_t377 + _t17*_t378 + _t17*_t379 + _t240*_t301 + _t244*_t304;
  out[165] = d4f_dz_dxt_dus0_dus1;
  const double d4f_dz_dxt_dus02 = _hc2[126]*_t251 + _hc3[91]*_t27 + _hc3[92]*_t26 + _t237*_t315 + _t244*_t333 + _t26*_t375 + _t26*_t376 + _t27*_t372 + _t27*_t373;
  out[166] = d4f_dz_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc2[126]*_t252 + _hc2[161]*_t66 + _hc2[70]*_t335 + _hc3[91]*_t40 + _hc3[93] + _t237*_t321;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dus1 = _hc1[6]*_t374 + _hc2[126]*_t254 + _hc2[161]*_t69 + _hc2[70]*_t340 + _hc3[91]*_t51 + _hc3[94]*_t16 + _t16*_t380 + _t240*_t321 + _t252*_t304;
  out[168] = d4f_dz_dxt_dxs1_dus1;
  const double d4f_dz_dxt_dxs1_dus0 = _hc2[126]*_t255 + _hc2[161]*_t76 + _hc2[70]*_t341 + _hc3[94]*_t17 + _t17*_t380 + _t244*_t321 + _t252*_t301;
  out[169] = d4f_dz_dxt_dxs1_dus0;
  const double d4f_dz_dxt_dxs12 = _hc2[126]*_t257 + _hc2[161]*_t88 + _hc2[70]*_t344 + _hc3[91]*_t65 + _hc3[94]*_t40 + _hc3[95] + _t237*_t334 + _t252*_t336 + _t381*_t40;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = _hc2[126]*_t258 + _hc2[161]*_t145 + _hc2[70]*_t361 + _hc3[91]*_t106 + _hc3[96] + _t237*_t345;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dus1 = _hc2[126]*_t260 + _hc2[161]*_t148 + _hc2[70]*_t366 + _hc3[97]*_t16 + _t16*_t382 + _t240*_t345 + _t258*_t304;
  out[172] = d4f_dz_dxt_dxs0_dus1;
  const double d4f_dz_dxt_dxs0_dus0 = _hc2[126]*_t261 + _hc2[161]*_t152 + _hc2[70]*_t367 + _hc3[91]*_t114 + _hc3[97]*_t17 + _t17*_t382 + _t237*_t353 + _t244*_t345 + _t258*_t301;
  out[173] = d4f_dz_dxt_dxs0_dus0;
  const double d4f_dz_dxt_dxs0_dxs1 = _hc2[126]*_t262 + _hc2[161]*_t162 + _hc2[70]*_t368 + _hc3[97]*_t40 + _hc3[98] + _t106*_t381 + _t252*_t345 + _t258*_t321;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = _hc2[126]*_t264 + _hc2[161]*_t171 + _hc2[70]*_t371 + _hc3[91]*_t144 + _hc3[97]*_t106 + _hc3[99] + _t106*_t383 + _t237*_t360 + _t258*_t362;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc2[105]*_hc3[71] + _hc2[126]*_t268 + _hc2[176]*_hc3[1] + _hc2[70]*_hc3[91] + _hc2[70]*_t384 + _hc3[100] + _t237*_t385;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dus1 = _hc2[126]*_t273 + _hc2[70]*_t389 + _hc3[101]*_t16 + _t16*_t386 + _t16*_t387 + _t16*_t388 + _t240*_t385 + _t268*_t304;
  out[177] = d4f_dz_dxt2_dus1;
  const double d4f_dz_dxt2_dus0 = _hc2[126]*_t276 + _hc2[70]*_t390 + _hc3[101]*_t17 + _t17*_t386 + _t17*_t387 + _t17*_t388 + _t244*_t385 + _t268*_t301;
  out[178] = d4f_dz_dxt2_dus0;
  const double d4f_dz_dxt2_dxs1 = _hc2[105]*_t335 + _hc2[126]*_t279 + _hc2[176]*_t66 + _hc2[70]*_t381 + _hc2[70]*_t391 + _hc3[101]*_t40 + _hc3[102] + _t252*_t385 + _t268*_t321;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = _hc2[105]*_t361 + _hc2[126]*_t282 + _hc2[176]*_t145 + _hc2[70]*_t383 + _hc2[70]*_t392 + _hc3[101]*_t106 + _hc3[103] + _t258*_t385 + _t268*_t345;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc2[105]*_hc3[91] + _hc2[126]*_t289 + _hc2[161]*_t286 + 0.3e1*_hc2[176]*_t237 + _hc2[70]*_hc3[101] + _hc2[70]*_t393 + _hc2[70]*_t395 + _hc3[104] + _t266*_t384;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[126]*_hc3[71] + _hc2[126]*_t396 + _hc2[182]*_hc3[1] + _hc3[105];
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus1 = _hc1[1]*_t397 + _hc2[126]*_t400 + _hc3[106]*_t16 + _hc3[71]*_t304 + _t16*_t398 + _t16*_t399 + _t304*_t396;
  out[183] = d3f_dz2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus12 = _hc1[2]*_t397 + _hc2[126]*(_t296 + _t307 + _t308 + _t310 + _t312 + _t313) + 0.2e1*_hc2[183]*_t2*_t21 + _hc3[106]*_t19 + _hc3[107]*_t4 + _hc3[71]*_t295 + _hc3[72]*_t311 + _t19*_t398 + _t19*_t399 + _t295*_t396 + _t351*_t400 + _t4*_t401 + _t4*_t402;
  out[184] = d4f_dz2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dus0 = _hc0[1]*_t403 + _hc2[126]*_t405 + _hc3[106]*_t17 + _hc3[71]*_t301 + _t17*_t398 + _t17*_t399 + _t301*_t396;
  out[185] = d3f_dz2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dus0_dus1 = _hc2[126]*(_t16*_t309 + _t17*_t318 + _t17*_t413 + _t17*_t414) + _t16*_t407 + _t17*_t408 + _t17*_t410 + _t17*_t411 + _t17*_t412 + _t301*_t303 + _t301*_t400 + _t304*_t404 + _t304*_t405;
  out[186] = d4f_dz2_dus0_dus1;
  const double d4f_dz2_dus02 = _hc0[2]*_t403 + _hc2[126]*(_hc3[72]*_t27 + _t27*_t293 + _t316 + _t317 + _t319 + _t320) + 0.2e1*_hc2[185]*_hc2[5]*_hc3[2]*_t24 + _hc3[106]*_t27 + _hc3[107]*_t26 + _hc3[71]*_t315 + _hc3[72]*_t314 + _t26*_t401 + _t26*_t402 + _t27*_t398 + _t27*_t399 + _t315*_t396 + _t333*_t405;
  out[187] = d4f_dz2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc2[126]*_t335 + _hc2[126]*_t416 + _hc2[182]*_t66 + _hc3[1]*_t415 + _hc3[106]*_t40 + _hc3[108] + _hc3[71]*_t321 + _t321*_t396;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dus1 = _hc1[6]*_t397 + _hc2[126]*_t340 + _hc2[126]*(_hc2[126]*_t92 + _t304*_t87 + _t326 + _t331 + _t340) + _hc2[182]*_t69 + _hc3[106]*_t51 + _hc3[109]*_t16 + _hc3[71]*_t325 + _t16*_t417 + _t16*_t418 + _t16*_t419 + _t304*_t335 + _t304*_t416 + _t321*_t400 + _t325*_t396 + _t409*_t66;
  out[189] = d4f_dz2_dxs1_dus1;
  const double d4f_dz2_dxs1_dus0 = _hc2[126]*_t341 + _hc2[126]*(_hc2[126]*_t96 + _t17*_t327 + _t301*_t87 + _t341) + _hc2[182]*_t76 + _hc3[109]*_t17 + _t17*_t417 + _t17*_t418 + _t17*_t419 + _t301*_t335 + _t301*_t416 + _t321*_t405 + _t406*_t66;
  out[190] = d4f_dz2_dxs1_dus0;
  const double d4f_dz2_dxs12 = _hc2[126]*_t344 + _hc2[126]*(_hc2[126]*_t104 + _t336*_t87 + _t337 + _t344) + _hc2[182]*_t88 + _hc3[1]*(_hc1[9]*_hc2[183] + _hc2[191]) + _hc3[106]*_t65 + _hc3[109]*_t40 + _hc3[110] + _hc3[71]*_t334 + _t334*_t396 + _t335*_t336 + _t336*_t416 + _t40*_t420 + _t421*_t66;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc2[126]*_t361 + _hc2[126]*_t423 + _hc2[182]*_t145 + _hc3[1]*_t422 + _hc3[106]*_t106 + _hc3[111] + _hc3[71]*_t345 + _t345*_t396;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dus1 = _hc2[126]*_t366 + _hc2[126]*(_hc2[126]*_t177 + _t170*_t304 + _t356 + _t366) + _hc2[182]*_t148 + _hc3[112]*_t16 + _t145*_t409 + _t16*_t424 + _t16*_t425 + _t16*_t426 + _t304*_t361 + _t304*_t423 + _t345*_t400;
  out[193] = d4f_dz2_dxs0_dus1;
  const double d4f_dz2_dxs0_dus0 = _hc0[6]*_t403 + _hc2[126]*_t367 + _hc2[126]*(_hc2[126]*_t181 + _t17*_t349 + _t170*_t301 + _t354 + _t367) + _hc2[182]*_t152 + _hc3[106]*_t114 + _hc3[112]*_t17 + _hc3[71]*_t353 + _t145*_t406 + _t17*_t424 + _t17*_t425 + _t17*_t426 + _t301*_t361 + _t301*_t423 + _t345*_t405 + _t353*_t396;
  out[194] = d4f_dz2_dxs0_dus0;
  const double d4f_dz2_dxs0_dxs1 = _hc2[126]*_t368 + _hc2[126]*(_hc2[126]*_t184 + _t170*_t321 + _t345*_t87 + _t368) + _hc2[182]*_t162 + _hc3[112]*_t40 + _hc3[113] + _t106*_t420 + _t145*_t415 + _t321*_t361 + _t321*_t423 + _t335*_t345 + _t345*_t416 + _t422*_t66;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc2[126]*_t371 + _hc2[126]*(_hc2[126]*_t192 + _t170*_t362 + _t363 + _t371) + _hc2[182]*_t171 + _hc3[1]*(_hc0[9]*_hc2[185] + _hc2[196]) + _hc3[106]*_t144 + _hc3[112]*_t106 + _hc3[114] + _hc3[71]*_t360 + _t106*_t427 + _t145*_t428 + _t360*_t396 + _t361*_t362 + _t362*_t423;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc2[126]*_t384 + _hc2[126]*_t429 + _hc2[161]*_hc3[71] + _hc2[161]*_t396 + _hc2[182]*_t237 + _hc2[197]*_hc3[1] + _hc2[70]*_hc3[106] + _hc3[115];
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dus1 = _hc2[126]*_t389 + _hc2[126]*(_hc2[126]*_t272 + _t267*_t304 + _t378 + _t389) + _hc2[161]*_t400 + _hc2[182]*_t240 + _hc3[116]*_t16 + _t16*_t430 + _t16*_t431 + _t16*_t432 + _t237*_t409 + _t304*_t384 + _t304*_t429;
  out[198] = d4f_dz2_dxt_dus1;
  const double d4f_dz2_dxt_dus0 = _hc2[126]*_t390 + _hc2[126]*(_hc2[126]*_t275 + _t17*_t375 + _t267*_t301 + _t390) + _hc2[161]*_t405 + _hc2[182]*_t244 + _hc3[116]*_t17 + _t17*_t430 + _t17*_t431 + _t17*_t432 + _t237*_t406 + _t301*_t384 + _t301*_t429;
  out[199] = d4f_dz2_dxt_dus0;
  const double d4f_dz2_dxt_dxs1 = _hc2[126]*_t391 + _hc2[126]*(_hc2[126]*_t278 + _hc2[161]*_t87 + _t267*_t321 + _t391) + _hc2[161]*_t335 + _hc2[161]*_t416 + _hc2[182]*_t252 + _hc2[197]*_t66 + _hc2[70]*_t420 + _hc3[116]*_t40 + _hc3[117] + _t237*_t415 + _t321*_t384 + _t321*_t429;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = _hc2[126]*_t392 + _hc2[126]*(_hc2[126]*_t281 + _hc2[161]*_t170 + _t267*_t345 + _t392) + _hc2[161]*_t361 + _hc2[161]*_t423 + _hc2[182]*_t258 + _hc2[197]*_t145 + _hc2[70]*_t427 + _hc3[116]*_t106 + _hc3[118] + _t237*_t422 + _t345*_t384 + _t345*_t429;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc2[105]*_hc3[106] + _hc2[126]*_t395 + _hc2[126]*(_hc2[126]*_t288 + _t267*_t385 + _t387 + _t395) + _hc2[176]*_hc3[71] + _hc2[176]*_t396 + _hc2[182]*_t268 + _hc2[202]*_hc3[1] + _hc2[70]*_hc3[116] + _hc2[70]*_t433 + _hc3[119] + _t237*_t434 + _t384*_t385 + _t385*_t429;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[126]*_hc3[106] + _hc2[126]*_t435 + _hc2[126]*_t438 + _hc2[182]*_hc3[71] + _hc2[203]*_hc3[1] + _hc3[120] + _t396*_t436;
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dus1 = _hc1[1]*_hc2[204]*_hc3[1] + _hc2[126]*_t443 + _hc2[126]*(_hc2[126]*(_t318 + _t413 + _t414) + _t304*_t437 + _t410 + _t412 + _t443) + _hc3[106]*_t304 + _hc3[121]*_t16 + _hc3[71]*_t409 + _t16*_t439 + _t16*_t440 + _t16*_t441 + _t304*_t435 + _t304*_t438 + _t400*_t436 + _t409*_t442;
  out[204] = d4f_dz3_dus1;
  const double d4f_dz3_dus0 = _hc0[1]*_hc2[205]*_hc3[1] + _hc2[126]*_t444 + _hc2[126]*(_hc2[126]*(_hc3[73]*_t17 + _t17*_t298 + _t309) + _t17*_t402 + _t301*_t437 + _t407 + _t444) + _hc3[106]*_t301 + _hc3[121]*_t17 + _hc3[71]*_t406 + _t17*_t439 + _t17*_t440 + _t17*_t441 + _t301*_t435 + _t301*_t438 + _t405*_t436 + _t406*_t442;
  out[205] = d4f_dz3_dus0;
  const double d4f_dz3_dxs1 = _hc2[126]*_t420 + _hc2[126]*_t445 + _hc2[126]*(_hc2[126]*(_hc2[126]*_t103 + _t327 + _t343) + _hc2[182]*_t87 + _t321*_t437 + _t418 + _t445) + _hc2[182]*_t335 + _hc2[203]*_t66 + _hc3[1]*(_hc1[5]*_hc2[204] + _hc2[206]) + _hc3[106]*_t321 + _hc3[121]*_t40 + _hc3[122] + _hc3[71]*_t415 + _t321*_t435 + _t321*_t438 + _t396*_t421 + _t416*_t436;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc2[126]*_t427 + _hc2[126]*_t446 + _hc2[126]*(_hc2[126]*(_hc2[126]*_t191 + _t349 + _t370) + _hc2[182]*_t170 + _t345*_t437 + _t425 + _t446) + _hc2[182]*_t361 + _hc2[203]*_t145 + _hc3[1]*(_hc0[5]*_hc2[205] + _hc2[207]) + _hc3[106]*_t345 + _hc3[121]*_t106 + _hc3[123] + _hc3[71]*_t422 + _t345*_t435 + _t345*_t438 + _t396*_t428 + _t423*_t436;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc2[126]*_t433 + _hc2[126]*_t447 + _hc2[126]*(_hc2[126]*(_hc2[126]*_t287 + _t375 + _t394) + _hc2[161]*_t437 + _hc2[182]*_t267 + _t431 + _t447) + _hc2[161]*_hc3[106] + _hc2[161]*_t435 + _hc2[161]*_t438 + _hc2[182]*_t384 + _hc2[197]*_hc3[71] + _hc2[203]*_t237 + _hc2[208]*_hc3[1] + _hc2[70]*_hc3[121] + _hc3[124] + _t396*_t434 + _t429*_t436;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc2[126]*_hc3[121] + _hc2[126]*_t448 + _hc2[126]*_t450 + _hc2[126]*(_hc2[126]*(_hc2[126]*(_hc3[73] + _t298) + _t402 + _t449) + _t436*_t437 + _t441 + _t450) + _hc2[182]*_hc3[106] + 0.3e1*_hc2[182]*_t438 + _hc2[203]*_hc3[71] + 0.3e1*_hc2[203]*_t396 + _hc2[209]*_hc3[1] + _hc3[125] + _t435*_t436;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[126];
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _hc3[127]*_t16;
  out[211] = d2f_drs_dus1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus12 = _hc3[127]*_t19 + _hc3[128]*_t4;
  out[212] = d3f_drs_dus12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus13 = _hc1[3]*_t451 + _hc3[129]*_t7 + _t22*_t452;
  out[213] = d4f_drs_dus13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus0 = _hc3[127]*_t17;
  out[214] = d2f_drs_dus0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus0_dus1 = _t16*_t453;
  out[215] = d3f_drs_dus0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus0_dus12 = _hc3[129]*_t17*_t4 + _t19*_t453;
  out[216] = d4f_drs_dus0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dus02 = _hc3[127]*_t27 + _hc3[128]*_t26;
  out[217] = d3f_drs_dus02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dus02_dus1 = _hc3[128]*_t16*_t27 + _hc3[129]*_t16*_t26;
  out[218] = d4f_drs_dus02_dus1;
  const double d4f_drs_dus03 = _hc3[127]*_t35 + _hc3[129]*_t32 + _t37*_t452;
  out[219] = d4f_drs_dus03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc3[127]*_t40 + _hc3[130];
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dus1 = _hc3[127]*_t51 + _hc3[131]*_t16 + _t16*_t454;
  out[221] = d3f_drs_dxs1_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dus12 = _hc3[127]*_t55 + _hc3[128]*_t58 + _hc3[131]*_t19 + _hc3[132]*_t4 + _t19*_t454 + _t4*_t455;
  out[222] = d4f_drs_dxs1_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dus0 = _hc3[131]*_t17 + _t17*_t454;
  out[223] = d3f_drs_dxs1_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dus0_dus1 = _t17*_t456 + _t17*_t457 + _t17*_t458;
  out[224] = d4f_drs_dxs1_dus0_dus1;
  const double d4f_drs_dxs1_dus02 = _hc3[131]*_t27 + _hc3[132]*_t26 + _t26*_t455 + _t27*_t454;
  out[225] = d4f_drs_dxs1_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc3[127]*_t65 + _hc3[131]*_t40 + _hc3[133] + _t40*_t459;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dus1 = _hc1[10]*_t451 + _hc3[131]*_t51 + _hc3[134]*_t16 + _t16*_t460 + _t16*_t461 + _t40*_t462 + _t459*_t51;
  out[227] = d4f_drs_dxs12_dus1;
  const double d4f_drs_dxs12_dus0 = _hc3[134]*_t17 + _t17*_t460 + _t17*_t461 + _t40*_t463;
  out[228] = d4f_drs_dxs12_dus0;
  const double d4f_drs_dxs13 = _hc1[12]*_t451 + _hc3[131]*_t65 + _hc3[134]*_t40 + _hc3[135] + _t40*_t464 + _t40*_t466 + _t459*_t86;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc3[127]*_t106 + _hc3[136];
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dus1 = _hc3[137]*_t16 + _t16*_t467;
  out[231] = d3f_drs_dxs0_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dus12 = _hc3[137]*_t19 + _hc3[138]*_t4 + _t19*_t467 + _t4*_t468;
  out[232] = d4f_drs_dxs0_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dus0 = _hc3[127]*_t114 + _hc3[137]*_t17 + _t17*_t467;
  out[233] = d3f_drs_dxs0_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dus0_dus1 = _t16*_t470 + _t17*_t469 + _t17*_t471;
  out[234] = d4f_drs_dxs0_dus0_dus1;
  const double d4f_drs_dxs0_dus02 = _hc3[127]*_t123 + _hc3[128]*_t126 + _hc3[137]*_t27 + _hc3[138]*_t26 + _t26*_t468 + _t27*_t467;
  out[235] = d4f_drs_dxs0_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc3[137]*_t40 + _hc3[139] + _t106*_t459;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dus1 = _hc3[137]*_t51 + _hc3[140]*_t16 + _t106*_t462 + _t16*_t472;
  out[237] = d4f_drs_dxs0_dxs1_dus1;
  const double d4f_drs_dxs0_dxs1_dus0 = _hc3[140]*_t17 + _t106*_t463 + _t114*_t459 + _t17*_t472;
  out[238] = d4f_drs_dxs0_dxs1_dus0;
  const double d4f_drs_dxs0_dxs12 = _hc3[137]*_t65 + _hc3[140]*_t40 + _hc3[141] + _t106*_t466 + _t40*_t473;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc3[127]*_t144 + _hc3[137]*_t106 + _hc3[142] + _t106*_t474;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dus1 = _hc3[143]*_t16 + _t106*_t477 + _t16*_t475 + _t16*_t476;
  out[241] = d4f_drs_dxs02_dus1;
  const double d4f_drs_dxs02_dus0 = _hc3[127]*_t154 + _hc3[137]*_t114 + _hc3[143]*_t17 + _t106*_t478 + _t114*_t474 + _t17*_t475 + _t17*_t476;
  out[242] = d4f_drs_dxs02_dus0;
  const double d4f_drs_dxs02_dxs1 = _hc3[143]*_t40 + _hc3[144] + _t106*_t473 + _t106*_t479 + _t144*_t459;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc3[127]*_t172 + _hc3[137]*_t144 + _hc3[143]*_t106 + _hc3[145] + _t106*_t480 + _t106*_t482 + _t169*_t474;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[70]*_hc3[127] + _hc3[146];
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus1 = _hc3[147]*_t16 + _t16*_t483;
  out[246] = d3f_drs_dxt_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus12 = _hc3[147]*_t19 + _hc3[148]*_t4 + _t19*_t483 + _t4*_t484;
  out[247] = d4f_drs_dxt_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dus0 = _hc3[147]*_t17 + _t17*_t483;
  out[248] = d3f_drs_dxt_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dus0_dus1 = _t17*_t485 + _t17*_t486;
  out[249] = d4f_drs_dxt_dus0_dus1;
  const double d4f_drs_dxt_dus02 = _hc3[147]*_t27 + _hc3[148]*_t26 + _t26*_t484 + _t27*_t483;
  out[250] = d4f_drs_dxt_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = _hc2[70]*_t459 + _hc3[147]*_t40 + _hc3[149];
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dus1 = _hc2[70]*_t462 + _hc3[147]*_t51 + _hc3[150]*_t16 + _t16*_t487;
  out[252] = d4f_drs_dxt_dxs1_dus1;
  const double d4f_drs_dxt_dxs1_dus0 = _hc2[70]*_t463 + _hc3[150]*_t17 + _t17*_t487;
  out[253] = d4f_drs_dxt_dxs1_dus0;
  const double d4f_drs_dxt_dxs12 = _hc2[70]*_t466 + _hc3[147]*_t65 + _hc3[150]*_t40 + _hc3[151] + _t40*_t488;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = _hc2[70]*_t474 + _hc3[147]*_t106 + _hc3[152];
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dus1 = _hc2[70]*_t477 + _hc3[153]*_t16 + _t16*_t489;
  out[256] = d4f_drs_dxt_dxs0_dus1;
  const double d4f_drs_dxt_dxs0_dus0 = _hc2[70]*_t478 + _hc3[147]*_t114 + _hc3[153]*_t17 + _t17*_t489;
  out[257] = d4f_drs_dxt_dxs0_dus0;
  const double d4f_drs_dxt_dxs0_dxs1 = _hc2[70]*_t479 + _hc3[153]*_t40 + _hc3[154] + _t106*_t488;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = _hc2[70]*_t482 + _hc3[147]*_t144 + _hc3[153]*_t106 + _hc3[155] + _t106*_t490;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc2[105]*_hc3[127] + _hc2[70]*_hc3[147] + _hc2[70]*_t491 + _hc3[156];
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dus1 = _hc2[70]*_t494 + _hc3[157]*_t16 + _t16*_t492 + _t16*_t493;
  out[261] = d4f_drs_dxt2_dus1;
  const double d4f_drs_dxt2_dus0 = _hc2[70]*_t495 + _hc3[157]*_t17 + _t17*_t492 + _t17*_t493;
  out[262] = d4f_drs_dxt2_dus0;
  const double d4f_drs_dxt2_dxs1 = _hc2[105]*_t459 + _hc2[70]*_t488 + _hc2[70]*_t496 + _hc3[157]*_t40 + _hc3[158];
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = _hc2[105]*_t474 + _hc2[70]*_t490 + _hc2[70]*_t497 + _hc3[157]*_t106 + _hc3[159];
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc2[105]*_hc3[147] + _hc2[70]*_hc3[157] + _hc2[70]*_t498 + _hc2[70]*_t500 + _hc3[160] + _t266*_t491;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[126]*_hc3[127] + _hc3[161];
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus1 = _hc3[127]*_t304 + _hc3[162]*_t16 + _t16*_t501;
  out[267] = d3f_drs_dz_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus12 = _hc3[127]*_t295 + _hc3[128]*_t311 + _hc3[162]*_t19 + _hc3[163]*_t4 + _t19*_t501 + _t4*_t502;
  out[268] = d4f_drs_dz_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dus0 = _hc3[127]*_t301 + _hc3[162]*_t17 + _t17*_t501;
  out[269] = d3f_drs_dz_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dus0_dus1 = _t16*_t503 + _t17*_t504 + _t17*_t505 + _t17*_t506;
  out[270] = d4f_drs_dz_dus0_dus1;
  const double d4f_drs_dz_dus02 = _hc3[127]*_t315 + _hc3[128]*_t314 + _hc3[162]*_t27 + _hc3[163]*_t26 + _t26*_t502 + _t27*_t501;
  out[271] = d4f_drs_dz_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc2[126]*_t459 + _hc3[127]*_t321 + _hc3[162]*_t40 + _hc3[164];
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dus1 = _hc2[126]*_t462 + _hc3[127]*_t325 + _hc3[162]*_t51 + _hc3[165]*_t16 + _t16*_t507 + _t16*_t508 + _t304*_t459;
  out[273] = d4f_drs_dz_dxs1_dus1;
  const double d4f_drs_dz_dxs1_dus0 = _hc2[126]*_t463 + _hc3[165]*_t17 + _t17*_t507 + _t17*_t508 + _t301*_t459;
  out[274] = d4f_drs_dz_dxs1_dus0;
  const double d4f_drs_dz_dxs12 = _hc2[126]*_t466 + _hc3[127]*_t334 + _hc3[162]*_t65 + _hc3[165]*_t40 + _hc3[166] + _t336*_t459 + _t40*_t509;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc2[126]*_t474 + _hc3[127]*_t345 + _hc3[162]*_t106 + _hc3[167];
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dus1 = _hc2[126]*_t477 + _hc3[168]*_t16 + _t16*_t510 + _t16*_t511 + _t304*_t474;
  out[277] = d4f_drs_dz_dxs0_dus1;
  const double d4f_drs_dz_dxs0_dus0 = _hc2[126]*_t478 + _hc3[127]*_t353 + _hc3[162]*_t114 + _hc3[168]*_t17 + _t17*_t510 + _t17*_t511 + _t301*_t474;
  out[278] = d4f_drs_dz_dxs0_dus0;
  const double d4f_drs_dz_dxs0_dxs1 = _hc2[126]*_t479 + _hc3[168]*_t40 + _hc3[169] + _t106*_t509 + _t321*_t474 + _t345*_t459;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc2[126]*_t482 + _hc3[127]*_t360 + _hc3[162]*_t144 + _hc3[168]*_t106 + _hc3[170] + _t106*_t512 + _t362*_t474;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc2[126]*_t491 + _hc2[161]*_hc3[127] + _hc2[70]*_hc3[162] + _hc3[171];
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dus1 = _hc2[126]*_t494 + _hc3[172]*_t16 + _t16*_t513 + _t16*_t514 + _t304*_t491;
  out[282] = d4f_drs_dz_dxt_dus1;
  const double d4f_drs_dz_dxt_dus0 = _hc2[126]*_t495 + _hc3[172]*_t17 + _t17*_t513 + _t17*_t514 + _t301*_t491;
  out[283] = d4f_drs_dz_dxt_dus0;
  const double d4f_drs_dz_dxt_dxs1 = _hc2[126]*_t496 + _hc2[161]*_t459 + _hc2[70]*_t509 + _hc3[172]*_t40 + _hc3[173] + _t321*_t491;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = _hc2[126]*_t497 + _hc2[161]*_t474 + _hc2[70]*_t512 + _hc3[172]*_t106 + _hc3[174] + _t345*_t491;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc2[105]*_hc3[162] + _hc2[126]*_t500 + _hc2[176]*_hc3[127] + _hc2[70]*_hc3[172] + _hc2[70]*_t515 + _hc3[175] + _t385*_t491;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[126]*_hc3[162] + _hc2[126]*_t516 + _hc2[182]*_hc3[127] + _hc3[176];
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dus1 = _hc2[126]*(_t504 + _t505 + _t506) + _hc3[127]*_t409 + _hc3[162]*_t304 + _hc3[177]*_t16 + _t16*_t517 + _t16*_t518 + _t304*_t516;
  out[288] = d4f_drs_dz2_dus1;
  const double d4f_drs_dz2_dus0 = _hc2[126]*(_hc3[163]*_t17 + _t17*_t502 + _t503) + _hc3[127]*_t406 + _hc3[162]*_t301 + _hc3[177]*_t17 + _t17*_t517 + _t17*_t518 + _t301*_t516;
  out[289] = d4f_drs_dz2_dus0;
  const double d4f_drs_dz2_dxs1 = _hc2[126]*_t509 + _hc2[126]*(_hc2[126]*_t465 + _t507 + _t509) + _hc2[182]*_t459 + _hc3[127]*_t415 + _hc3[162]*_t321 + _hc3[177]*_t40 + _hc3[178] + _t321*_t516;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc2[126]*_t512 + _hc2[126]*(_hc2[126]*_t481 + _t510 + _t512) + _hc2[182]*_t474 + _hc3[127]*_t422 + _hc3[162]*_t345 + _hc3[177]*_t106 + _hc3[179] + _t345*_t516;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc2[126]*_t515 + _hc2[126]*(_hc2[126]*_t499 + _t513 + _t515) + _hc2[161]*_hc3[162] + _hc2[161]*_t516 + _hc2[182]*_t491 + _hc2[197]*_hc3[127] + _hc2[70]*_hc3[177] + _hc3[180];
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc2[126]*_hc3[177] + _hc2[126]*_t519 + _hc2[126]*(_hc2[126]*(_hc3[163] + _t502) + _t518 + _t519) + _hc2[182]*_hc3[162] + _hc2[203]*_hc3[127] + _hc3[181] + _t436*_t516;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[182];
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus1 = _hc3[183]*_t16;
  out[295] = d3f_drs2_dus1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus12 = _hc3[183]*_t19 + _hc3[184]*_t4;
  out[296] = d4f_drs2_dus12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dus0 = _hc3[183]*_t17;
  out[297] = d3f_drs2_dus0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dus0_dus1 = _hc3[184]*_t16*_t17;
  out[298] = d4f_drs2_dus0_dus1;
  const double d4f_drs2_dus02 = _hc3[183]*_t27 + _hc3[184]*_t26;
  out[299] = d4f_drs2_dus02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc3[183]*_t40 + _hc3[185];
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dus1 = _hc3[183]*_t51 + _hc3[186]*_t16 + _t16*_t520;
  out[301] = d4f_drs2_dxs1_dus1;
  const double d4f_drs2_dxs1_dus0 = _hc3[186]*_t17 + _t17*_t520;
  out[302] = d4f_drs2_dxs1_dus0;
  const double d4f_drs2_dxs12 = _hc3[183]*_t65 + _hc3[186]*_t40 + _hc3[187] + _t40*_t521;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc3[183]*_t106 + _hc3[188];
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dus1 = _hc3[189]*_t16 + _t16*_t522;
  out[305] = d4f_drs2_dxs0_dus1;
  const double d4f_drs2_dxs0_dus0 = _hc3[183]*_t114 + _hc3[189]*_t17 + _t17*_t522;
  out[306] = d4f_drs2_dxs0_dus0;
  const double d4f_drs2_dxs0_dxs1 = _hc3[189]*_t40 + _hc3[190] + _t106*_t521;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc3[183]*_t144 + _hc3[189]*_t106 + _hc3[191] + _t106*_t523;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc2[70]*_hc3[183] + _hc3[192];
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dus1 = _hc3[193]*_t16 + _t16*_t524;
  out[310] = d4f_drs2_dxt_dus1;
  const double d4f_drs2_dxt_dus0 = _hc3[193]*_t17 + _t17*_t524;
  out[311] = d4f_drs2_dxt_dus0;
  const double d4f_drs2_dxt_dxs1 = _hc2[70]*_t521 + _hc3[193]*_t40 + _hc3[194];
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = _hc2[70]*_t523 + _hc3[193]*_t106 + _hc3[195];
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc2[105]*_hc3[183] + _hc2[70]*_hc3[193] + _hc2[70]*_t525 + _hc3[196];
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[126]*_hc3[183] + _hc3[197];
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dus1 = _hc3[183]*_t304 + _hc3[198]*_t16 + _t16*_t526;
  out[316] = d4f_drs2_dz_dus1;
  const double d4f_drs2_dz_dus0 = _hc3[183]*_t301 + _hc3[198]*_t17 + _t17*_t526;
  out[317] = d4f_drs2_dz_dus0;
  const double d4f_drs2_dz_dxs1 = _hc2[126]*_t521 + _hc3[183]*_t321 + _hc3[198]*_t40 + _hc3[199];
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc2[126]*_t523 + _hc3[183]*_t345 + _hc3[198]*_t106 + _hc3[200];
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc2[126]*_t525 + _hc2[161]*_hc3[183] + _hc2[70]*_hc3[198] + _hc3[201];
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc2[126]*_hc3[198] + _hc2[126]*(_hc3[198] + _t526) + _hc2[182]*_hc3[183] + _hc3[202];
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc3[203];
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dus1 = _hc3[204]*_t16;
  out[323] = d4f_drs3_dus1;
  const double d4f_drs3_dus0 = _hc3[204]*_t17;
  out[324] = d4f_drs3_dus0;
  const double d4f_drs3_dxs1 = _hc3[204]*_t40 + _hc3[205];
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc3[204]*_t106 + _hc3[206];
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc2[70]*_hc3[204] + _hc3[207];
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc2[126]*_hc3[204] + _hc3[208];
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc3[209];
  out[329] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tp_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.16e2)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.32e2)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.15e2 / 0.64e2)*_t1/pow(rs, 0.7e1 / 0.2e1);
#endif

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*xt;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t5*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t5;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t1*xt/pow(rs, 0.9e1 / 0.2e1);
  out[14] = d4f_drs4;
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

GPU_DEVICE_FUNCTION static inline void A_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
  const double _t4 = _t2/_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = _t6/(_t3 * _t3);
  const double _t8 = (M_PI * M_PI * M_PI * M_PI)*_t7/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = _hc1[0]*_t7;
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  const double _t13 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
  const double _t14 = _t12*_t13;
  const double _t15 = (_t6 * _t6)/(_t3 * _t3 * _t3);
  const double _t16 = _hc1[0]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.3e1*_hc1[5];
  const double _t18 = _hc0[2]*_t8;
  const double _t19 = pow(M_PI, 0.8e1)/(_t1 * _t1 * _t1 * _t1);
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19;
  const double _t21 = _t13*_t5;
  const double _t22 = _hc0[2]*_t21;
  const double _t23 = _t14*_t7;
  const double _t24 = _hc1[5]*_t15;
  const double _t25 = 0.6e1*_t20;
  const double _t26 = (_t6 * _t6 * _t6)/(_t3 * _t3 * _t3 * _t3);
  const double _t27 = _hc1[0]*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = 0.6e1*_hc1[9];
  const double _t29 = 0.4e1*_hc1[5];
  const double _t30 = _hc0[1]*_hc0[2]*_t13;
  const double _t31 = _hc0[3]*_t21;
  const double _t32 = ((_hc0[2]) * (_hc0[2]))*_t13;
  const double _t33 = pow(M_PI, 0.10e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t1, 0.5e1);
  const double _t34 = _hc0[2]*_t12*_t19;
  const double _t35 = 0.24e2*_t20;
  const double _t36 = 0.36e2*_t27;
#endif

  const double f = _hc1[0]*_t4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t4 + _t5*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t9 + 0.2e1*_hc1[5]*_t10 + _hc1[9]*_t4 - _t11*_t14 + 0.2e1*_t14*_t16;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t9 + _hc1[12]*_t4 + 0.3e1*_hc1[9]*_t10 + _t11*_t20 + 0.6e1*_t14*_t24 + 0.6e1*_t15*_t22 - _t16*_t25 + _t17*_t18 - _t17*_t23 - 0.3e1*_t22*_t7 + _t25*_t27;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[3]*_t29*_t8 + _hc0[4]*_t9 + 0.24e2*_hc1[0]*_t33*(_t6 * _t6 * _t6 * _t6)/pow(_t3, 0.5e1) + 0.4e1*_hc1[12]*_t10 + _hc1[14]*_t4 + _hc1[5]*_t26*_t35 - 0.12e2*_hc1[5]*_t30*_t7 + 0.12e2*_hc1[9]*_t14*_t15 - 0.3e1*_t11*_t32 - _t11*_t33 + 0.6e1*_t11*_t34 + 0.8e1*_t15*_t31 + 0.6e1*_t16*_t32 + 0.14e2*_t16*_t33 - 0.36e2*_t16*_t34 + _t18*_t28 + _t20*_t29*_t7 - _t23*_t28 + 0.24e2*_t24*_t30 - _t24*_t35 - 0.4e1*_t31*_t7 - _t33*_t36 + _t34*_t36;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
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
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / 0.16e2)*_t14;
  const double _t16 = _hc0[1]*t;
  const double _t17 = _hc0[2]*_t2 + 0.16e2*_t16 + _t5;
  const double _t18 = -_t6;
  const double _t19 = _t14*_t18;
  const double _t20 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.64e2)*(_t6 * _t6 * _t6);
  const double _t24 = 0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2;
  const double _t25 = 0.16e2*_hc0[0];
  const double _t26 = 0.8e1*_t1;
  const double _t27 = -_hc0[1]*_t26 - _t25*t;
  const double _t28 = _t12*_t22;
  const double _t29 = (0.1e1 / 0.16e2)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t31 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t14*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t15*_t6;
  const double _t34 = _hc0[2]*_t26 + 0.32e2*_t16 + _t25;
  const double _t35 = _t22*_t27;
  const double _t36 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t38 = _t37*_t9;
  const double _t39 = 0.48e2*_hc0[2];
  const double _t40 = 0.24e2*_hc0[0];
  const double _t41 = 0.12e2*_t1;
  const double _t42 = -_hc0[1]*_t41 - _t40*t;
  const double _t43 = _t23*_t38;
  const double _t44 = -_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*_hc0[1];
  const double _t47 = -_t34;
  const double _t48 = (0.1e1 / 0.64e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = (0.3e1 / 0.4e1)*_t17;
  const double _t51 = _t27*_t42;
  const double _t52 = _t12*_t38;
  const double _t53 = (0.1e1 / 0.16e2)*_t52;
  const double _t54 = _t18*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t35*_t6;
  const double _t57 = (0.1e1 / 0.2e1)*_t31;
  const double _t58 = (0.1e1 / 0.16e2)*_t17;
  const double _t59 = _t22*_t47;
  const double _t60 = _t18*_t22;
  const double _t61 = _t6*_t60;
  const double _t62 = (0.1e1 / 0.16e2)*_t34;
  const double _t63 = _t38*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t10;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc0[6]*_t10;
  const double _t69 = 0.4e1*t;
  const double _t70 = _hc0[5]*_t19;
  const double _t71 = _hc0[5]*_t45;
  const double _t72 = _t1*_t19;
  const double _t73 = _hc0[6]*_t1;
  const double _t74 = (0.1e1 / 0.2e1)*_t45;
  const double _t75 = _t14*_t67;
  const double _t76 = (0.1e1 / 0.4e1)*_t75;
  const double _t77 = _t35*_t67;
  const double _t78 = _t22*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = 0.6e1*t;
  const double _t80 = _t45*t;
  const double _t81 = _hc0[5]*t;
  const double _t82 = _hc0[5]*_t79;
  const double _t83 = _t14*_t17;
  const double _t84 = (0.3e1 / 0.2e1)*_t81;
  const double _t85 = 0.3e1*_t73;
  const double _t86 = (0.3e1 / 0.4e1)*_t73;
  const double _t87 = _t53*_t67;
  const double _t88 = _t60*_t67;
  const double _t89 = _t20*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t22*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t67*_t90;
  const double _t92 = _t36*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = ((_hc0[5]) * (_hc0[5]));
  const double _t94 = _t14*_t93;
  const double _t95 = (t * t * t * t);
  const double _t96 = 0.5e1*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _t14*_t95;
  const double _t98 = 0.10e2*_t97;
  const double _t99 = _hc0[5]*_hc0[6];
  const double _t100 = (t * t * t);
  const double _t101 = _hc0[9]*_t1;
  const double _t102 = _t35*_t93;
  const double _t103 = _t93*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _t100*_t14;
  const double _t105 = _t35*_t95;
  const double _t106 = _t93*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = 0.15e2*_t97;
  const double _t108 = _hc0[5]*_hc0[9];
  const double _t109 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t110 = _t109*_t22;
  const double _t111 = pow(t, 0.6e1);
  const double _t112 = 0.45e2*_t111;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _t109*_t38;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t17 - _t12*_t15 + _t19*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t24 - _t17*_t33 - _t18*_t29 + _t19*_t30 + _t22*_t23 - _t27*_t29 + _t31*_t32 - _t33*_t34 + _t35*_t36;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*(0.32e2*_hc0[3]*t + _hc0[4]*_t2 + _t39) - _t15*(_t17 * _t17) - _t15*_t17*_t34 + _t17*_t48 - 0.1e1 / 0.8e1*_t17*_t61 + _t18*_t43 + (0.3e1 / 0.4e1)*_t19*_t24 - 0.1e1 / 0.8e1*_t24*_t45 + _t27*_t43 - _t27*_t54 - 0.1e1 / 0.8e1*_t28*_t31 - _t29*_t47 + _t32*_t44 - _t33*(_hc0[3]*_t26 + _t39*t + _t46) + _t34*_t48 - 0.1e1 / 0.8e1*_t34*_t56 + _t36*_t59 + _t36*_t63 - 0.1e1 / 0.256e3*_t38*(_t6 * _t6 * _t6 * _t6) + _t42*_t43 - _t42*_t54 + _t48*(_hc0[2]*_t41 + _t40 + _t46*t) + _t49*_t50 + _t50*_t55 - _t51*_t53 + _t56*_t57 - _t56*_t58 - _t61*_t62;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t64;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[6]*_t64 + _t19*_t67 - _t32*_t67 + _t66*t;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.2e1*_hc0[6]*_t72 + _hc0[7]*_t64 - _t17*_t76 - _t20*_t77 + _t29*_t67 + _t49*_t67 + _t55*_t67 + _t66 - _t67*_t78 + _t68*_t69 + _t69*_t70 - _t71*t - _t73*_t74;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.12e2*_hc0[6]*_t19*t - 0.3e1*_hc0[6]*_t80 - 0.3e1 / 0.4e1*_hc0[7]*_t1*_t45 + _hc0[7]*_t10*_t79 + 0.3e1*_hc0[7]*_t72 + _hc0[8]*_t64 - _t14*_t50*_t73 - 0.1e1 / 0.4e1*_t17*_t88 + _t18*_t63*_t67 - _t24*_t76 - _t27*_t38*_t92 + _t27*_t87 + (0.3e1 / 0.16e2)*_t28*_t73 + (0.3e1 / 0.8e1)*_t28*_t81 - _t30*_t77 + 0.2e1*_t31*_t77 - _t38*_t42*_t92 + _t42*_t87 - _t43*_t67 + _t44*_t75 + _t47*_t88 + _t49*_t82 + _t49*_t85 + _t54*_t67 + _t55*_t82 + _t55*_t85 - _t56*_t84 - _t56*_t86 - _t57*_t91 + _t58*_t91 - _t59*_t89 - _t61*_t84 - _t61*_t86 + _t62*_t91 - _t63*_t89 + 0.6e1*_t68 + 0.6e1*_t70 - 0.3e1 / 0.2e1*_t71 - _t83*_t84;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t8*_t9 - _t94*_t96;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[10]*_t64 + _hc0[9]*_t65*t - 0.20e2*_t100*_t94 + _t101*_t19 - _t101*_t32 - _t102*_t96 + (0.5e1 / 0.4e1)*_t103*_t90 - _t98*_t99;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.2e1*_hc0[10]*_t1*_t13*_t18*_t9 - _hc0[10]*_t1*_t74 + 0.4e1*_hc0[10]*_t8*_t9*t + _hc0[11]*_t1*_t8*_t9 + 0.5e1*_hc0[5]*_hc0[6]*_t21*_t6*_t9*_t95 - _hc0[5]*_hc0[7]*_t98 - ((_hc0[6]) * (_hc0[6]))*_t98 + (0.1e1 / 0.16e2)*_hc0[9]*_t1*_t12*_t21*_t9 + _hc0[9]*_t1*_t13*_t31*_t9 + _hc0[9]*_t1*_t18*_t21*_t27*_t9 + 0.4e1*_hc0[9]*_t13*_t18*_t9*t + 0.2e1*_hc0[9]*_t8*_t9 - _hc0[9]*_t80 - 0.60e2*_t1*_t94 - 0.40e2*_t100*_t102 + 0.10e2*_t100*_t21*_t6*_t9*_t93 - _t101*_t20*_t35 - _t101*_t78 - 0.1e1 / 0.4e1*_t101*_t83 - 0.5e1 / 0.16e2*_t103*_t52 - 0.80e2*_t104*_t99 - 0.20e2*_t105*_t99 - _t106*_t59 - _t106*_t63 + (0.5e1 / 0.4e1)*_t17*_t21*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t27*_t37*_t6*_t9*_t93*_t95 + (0.5e1 / 0.4e1)*_t37*_t42*_t6*_t9*_t93*_t95;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t64 - _t107*_t108 + _t110*_t112;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_hc0[10]*_hc0[5]*_t107 - _hc0[12]*_t1*_t32 + _hc0[12]*_t65*t + _hc0[12]*_t72 + _hc0[13]*_t64 - _hc0[6]*_hc0[9]*_t107 + 0.135e3*_hc0[6]*_t111*_t22*_t93 - 0.60e2*_t104*_t108 - 0.15e2*_t105*_t108 + (0.15e2 / 0.4e1)*_t108*_t90*_t95 + 0.270e3*_t110*pow(t, 0.5e1) - 0.45e2 / 0.4e1*_t111*_t113*_t6 + _t112*_t113*_t42;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.20e2*_hc0[12]*_hc0[5]*_t97 + _hc0[14]*_t1*_t8*_t9 - 0.585e3*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t38*pow(t, 0.8e1) - ((_hc0[9]) * (_hc0[9]))*_t107 + 0.270e3*_hc0[9]*_t111*_t21*_t9*_t93;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  A_z0(p, rs, t, _hc0);
  double _hc1[15];
  mbeta(p, rs, 0, _hc1);
  double _hc2[15];
  scan_e0_one_minus_g_z0(p, rs, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _hc1[0]*_t4;
  const double _t9 = _t7*_t8;
  const double _t10 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc0[1]*_t9;
  const double _t12 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc2[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc2[0]*_t8;
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.3e1*_t11;
  const double _t19 = _hc2[1]*_t9;
  const double _t20 = 0.3e1*_hc0[2];
  const double _t21 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t22 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t23 = _t21*_t22;
  const double _t24 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = _hc2[2]*_t9;
  const double _t26 = _hc2[1]*_t8;
  const double _t27 = 0.24e2*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = pow(_hc0[0], -0.5e1);
  const double _t30 = 0.24e2*_t14*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t15*_t24;
  const double _t32 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _t14*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc1[5]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc2[5]*_t9;
  const double _t36 = _t4*_t7;
  const double _t37 = _hc1[5]*_t36;
  const double _t38 = _hc0[5]*_t9;
  const double _t39 = _hc2[0]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[1]*_t37;
  const double _t41 = 0.2e1*_t40;
  const double _t42 = 0.2e1*_hc0[6];
  const double _t43 = _hc0[5]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.3e1*_t40;
  const double _t45 = _hc2[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc2[1]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc2[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.6e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc1[5]*_t4;
  const double _t51 = _hc2[0]*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc0[5]*_t21*_t28;
  const double _t53 = 0.18e2*_t52;
  const double _t54 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc1[9]*_t5;
  const double _t56 = 0.2e1*_hc0[5];
  const double _t57 = _t14*_t15;
  const double _t58 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc2[9]*_t9;
  const double _t60 = _hc1[9]*_t36;
  const double _t61 = _hc0[9]*_t9;
  const double _t62 = 0.2e1*_t38;
  const double _t63 = _t21*_t58;
  const double _t64 = _hc2[0]*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[1]*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc2[5]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = 0.4e1*_hc0[6];
  const double _t68 = 0.2e1*_hc0[7];
  const double _t69 = 0.12e2*_hc0[5];
  const double _t70 = _t32*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc1[12]*_t5;
  const double _t72 = 0.3e1*_t38;
  const double _t73 = 0.6e1*_hc0[5];
  const double _t74 = 0.3e1*_hc0[5];
  const double _t75 = 0.3e1*_hc0[9];
  const double _t76 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t77 = _t21*_t76;
  const double _t78 = _t15*_t58;
  const double _t79 = 0.6e1*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = _hc1[12]*_t36;
  const double _t81 = 0.3e1*_hc0[10];
  const double _t82 = 0.18e2*_t63;
  const double _t83 = _t14*_t63;
  const double _t84 = 0.4e1*_hc2[12];
  const double _t85 = 0.4e1*_hc0[12];
  const double _t86 = 0.6e1*_hc0[9];
  const double _t87 = 0.24e2*_hc0[5]*_hc0[9]*_t15;
  const double _t88 = 0.24e2*_t77;
  const double _t89 = 0.12e2*_t78;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t10*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t13 - _hc2[1]*_t12 + _hc2[2]*_t6 + 0.2e1*_t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t13 + 0.6e1*_hc1[0]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t18 - _t19*_t20 - _t23*_t24;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t30 + _hc0[1]*_hc0[2]*_t15*_t27 + ((_hc0[2]) * (_hc0[2]))*_t31 - 0.6e1*_hc0[2]*_t25 - 0.36e2*_hc0[2]*_t33 + 0.8e1*_hc0[3]*_t15*_t28 - 0.4e1*_hc0[3]*_t19 - _hc0[4]*_t13 + 0.12e2*_hc2[2]*_t17*_t8 - 0.4e1*_hc2[3]*_t11 + _hc2[4]*_t6 - _t23*_t27;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t13 + _hc2[0]*_t34 + _hc2[5]*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t35 - _hc0[6]*_t13 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 + _hc1[5]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t38 - _t10*_t37;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t35 - _hc0[2]*_t39 - _hc0[7]*_t13 + 0.2e1*_hc1[0]*_hc2[5]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[7]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t41 - _hc2[2]*_t38 - _hc2[6]*_t12 - _t19*_t42 - _t24*_t43;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[2]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t53 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[3]*_t35 - _hc0[3]*_t39 + 0.24e2*_hc0[5]*_hc1[0]*_hc2[0]*_t2*_t22*_t29*_t3 - 0.3e1*_hc0[7]*_t19 - _hc0[8]*_t13 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t16*_t2*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t16*_t2*_t3 + _hc1[5]*_hc2[3]*_t1*_t2*_t3 - _hc2[2]*_t44 - _hc2[3]*_t38 - _hc2[7]*_t18 - _t20*_t45 - _t20*_t46 - _t25*_t47 - 0.18e2*_t26*_t43 - _t33*_t54 - _t48*_t49 - _t49*_t51;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[9]*_t13 + _hc2[0]*_t55 + 0.2e1*_hc2[5]*_t34 + _hc2[9]*_t6 - _t35*_t56 - _t39*_t56 + 0.2e1*_t57*_t58;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[1]*_t59 - _hc0[10]*_t13 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[1]*_t15*_t2*_t3*_t58 + _hc1[0]*_hc2[10]*_t1*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[6]*_t1*_t2*_t3 + _hc1[9]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t61 - _hc2[5]*_t41 - _hc2[6]*_t62 - _t10*_t60 - 0.6e1*_t28*_t63 - _t35*_t42 - _t39*_t42 - _t46*_t56;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[6]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[1]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.8e1*_hc0[1]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 - 0.12e2*_hc0[1]*_t26*_t63 - 0.2e1*_hc0[10]*_t19 - _hc0[11]*_t13 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.4e1*_hc0[2]*_hc0[5]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[2]*_t24*_t63 - _hc0[2]*_t59 - _hc0[2]*_t64 - 0.2e1*_hc0[2]*_t66 + 0.8e1*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.4e1*_hc0[5]*_hc0[7]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.4e1*((_hc0[6]) * (_hc0[6]))*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.24e2*_hc0[6]*_t52 - _hc0[9]*_t24*_t32 + 0.24e2*_hc1[0]*_hc2[0]*_t16*_t2*_t29*_t3*_t58 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[2]*_t15*_t2*_t3*_t58 + 0.2e1*_hc1[0]*_hc2[9]*_t15*_t16*_t2*_t3 + 0.4e1*_hc1[5]*_hc2[5]*_t15*_t16*_t2*_t3 + 0.2e1*_hc1[5]*_hc2[7]*_t1*_t2*_t3 + 0.2e1*_hc1[9]*_hc2[0]*_t15*_t16*_t2*_t3 + _hc1[9]*_hc2[2]*_t1*_t2*_t3 - 0.2e1*_hc2[1]*_t65 - _hc2[10]*_t12 - _hc2[2]*_t37*_t56 - _hc2[2]*_t61 - 0.4e1*_hc2[6]*_t40 - _hc2[7]*_t62 - _t35*_t68 - _t39*_t68 - _t45*_t67 - _t46*_t67 - _t48*_t70 - _t51*_t70;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t13 + _hc0[5]*_hc0[9]*_t31 + _hc2[0]*_t71 + _hc2[12]*_t6 + 0.3e1*_hc2[5]*_t55 + 0.3e1*_hc2[9]*_t34 - _hc2[9]*_t72 - _t24*_t77 - _t35*_t75 - _t39*_t75 + _t48*_t79 + _t51*_t79 - _t64*_t74 - _t66*_t73;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[9]*_t15*_t2*_t3 + 0.12e2*_hc0[1]*_hc0[5]*_hc1[5]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[9]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.24e2*_hc0[1]*_hc1[0]*_hc2[0]*_t2*_t29*_t3*_t76 - _hc0[1]*_t48*_t82 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - _hc0[12]*_t19 - _hc0[13]*_t13 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[0]*_hc2[5]*_t15*_t2*_t3 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[5]*_hc2[0]*_t15*_t2*_t3 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc2[1]*_t15*_t2*_t3 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_hc2[0]*_t15*_t2*_t3 - 0.6e1*_hc0[6]*_t66 - _hc0[9]*_t53 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + 0.6e1*_hc1[0]*_hc2[6]*_t15*_t2*_t3*_t58 + _hc1[12]*_hc2[1]*_t1*_t2*_t3 + 0.6e1*_hc1[5]*_hc2[1]*_t15*_t2*_t3*_t58 + 0.3e1*_hc1[5]*_hc2[10]*_t1*_t2*_t3 + 0.3e1*_hc1[9]*_hc2[6]*_t1*_t2*_t3 - _hc2[1]*_t60*_t74 - _hc2[10]*_t72 - _hc2[12]*_t11 - 0.3e1*_hc2[5]*_t65 - _hc2[6]*_t37*_t73 - 0.3e1*_hc2[6]*_t61 - _hc2[9]*_t44 - _t10*_t50*_t82 - _t10*_t80 - 0.6e1*_t26*_t77 - _t35*_t81 - _t39*_t81 - _t46*_t75 - _t47*_t59 - _t47*_t64 - _t54*_t83;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.8e1*_hc0[12]*_hc0[5]*_t57 - _hc0[14]*_t13 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t30 - 0.4e1*_hc0[5]*_hc2[0]*_t80 + ((_hc0[9]) * (_hc0[9]))*_t31 - 0.12e2*_hc0[9]*_t66 - 0.36e2*_hc0[9]*_t83 + _hc1[14]*_hc2[0]*_t5 + _hc1[9]*_hc2[0]*_t4*_t89 + _hc2[14]*_t6 + 0.24e2*_hc2[5]*_t50*_t78 - _hc2[5]*_t60*_t69 + 0.4e1*_hc2[5]*_t71 - _hc2[9]*_t37*_t69 + 0.6e1*_hc2[9]*_t55 + _hc2[9]*_t8*_t89 + _t34*_t84 - _t35*_t85 - _t38*_t84 - _t39*_t85 + _t48*_t87 - _t48*_t88 + _t51*_t87 - _t51*_t88 - _t59*_t86 - _t64*_t86;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fH_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  f2_z0(p, rs, t, _hc0);
  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = _t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _t3/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.3e1*_t8;
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t13 = 0.2e1*_t12*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[1]*_t8;
  const double _t15 = 0.6e1*_t3/(_t4 * _t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.2e1*_t8;
  const double _t18 = _hc0[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _hc0[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[9]*_t8;
  const double _t22 = 0.2e1*_t16;
  const double _t23 = _hc0[5]*_t9;
  const double _t24 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t3*xc_log1p(_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t1*_t2*_t5 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t10 + _hc0[3]*_t6 + _t11*_t13;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15 - ((_hc0[2]) * (_hc0[2]))*_t9 + 0.12e2*_hc0[2]*_t1*_t12*_t2*_t7 - 0.4e1*_hc0[3]*_t14 + _hc0[4]*_t1*_t2*_t5;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[1]*_t16 + _hc0[6]*_t1*_t2*_t5;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_hc0[2]*_t16 + _hc0[5]*_t13*_t7 - _hc0[6]*_t18 + _hc0[7]*_t6;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t12*_t2 - _hc0[2]*_t19 - _hc0[3]*_t16 - _hc0[5]*_t11*_t15 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t7 - _hc0[7]*_t10 + _hc0[8]*_t1*_t2*_t5;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t2*_t5 - _t20*_t8;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t13*_t20 - _hc0[1]*_t21 + _hc0[10]*_t6 - _hc0[6]*_t22;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t12*_t2 - _hc0[10]*_t18 + _hc0[11]*_t1*_t2*_t5 + 0.2e1*_hc0[2]*_t1*_t12*_t2*_t20 - _hc0[2]*_t21 - ((_hc0[6]) * (_hc0[6]))*_t17 - _hc0[7]*_t22 + 0.2e1*_hc0[9]*_t1*_t12*_t2*_t7 - _t15*_t20*_t7;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t6 - _hc0[9]*_t23 + _t13*_t24;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t12*_t2 - _hc0[1]*_t15*_t24 - _hc0[10]*_t23 - _hc0[12]*_t14 + _hc0[13]*_t1*_t2*_t5 + 0.6e1*_hc0[6]*_t1*_t12*_t2*_t20 - _hc0[9]*_t19;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t16 + _hc0[14]*_t1*_t2*_t5 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15 - ((_hc0[9]) * (_hc0[9]))*_t9 + 0.12e2*_hc0[9]*_t1*_t12*_t2*_t20;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_grad_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  tp_z0(p, rs, xt, _hc0);
  double _hc1[15];
  fH_z0(p, rs, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[1]*_hc1[7];
  const double _t11 = _hc0[9]*_hc1[2];
  const double _t12 = _hc0[1]*_t6 + _t10 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = _hc0[10]*_hc1[2];
  const double _t14 = _hc1[8]*_t1;
  const double _t15 = _hc0[9]*_hc1[3];
  const double _t16 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t18 = 0.2e1*_t9;
  const double _t19 = _hc1[7] + _t6;
  const double _t20 = _hc0[5]*_t19 + _t11 + _t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[12]*_hc1[2];
  const double _t22 = _hc0[1]*_hc1[11];
  const double _t23 = _hc0[1]*_hc1[8];
  const double _t24 = _hc0[5]*_t23 + _hc0[6]*_hc1[7] + _t22;
  const double _t25 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t26 = 0.2e1*_hc0[9];
  const double _t27 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t28 = _hc0[5]*_t27 + _hc0[9]*_hc1[7] + _t25;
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
  const double df_dxt = _hc0[1]*_hc1[1];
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
  const double d2f_dxt2 = _hc1[2]*_t1;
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
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_hc1[1] + _hc1[5];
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
  const double d2f_drs_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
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
  const double d3f_drs_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[8]*_t2 + 0.3e1*_t1*_t8 + _t2*_t7;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[5]*_hc1[6] + _hc0[5]*_t9 + _hc0[9]*_hc1[1] + _hc1[9];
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
  const double d3f_drs2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t11 + _hc0[10]*_hc1[1] + _hc0[5]*_t10 + _hc0[5]*_t12 + _hc0[6]*_hc1[6] + _hc0[6]*_t9;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[5]*_t14 + _hc0[5]*(_t1*_t7 + _t14 + _t5*_t8) + 0.2e1*_hc0[6]*_t10 + _hc0[6]*_t16 + _hc1[11]*_t1 + _t1*_t15 + _t13*_t5;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t17 + _hc0[5]*_t20 + _hc0[9]*_hc1[6] + _hc0[9]*_t18 + _hc1[12];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t21 + _hc0[10]*_hc1[6] + _hc0[10]*_t18 + _hc0[13]*_hc1[1] + _hc0[5]*_t22 + _hc0[5]*_t24 + _hc0[5]*(_hc0[1]*_t15 + _hc0[5]*(_hc0[1]*_t7 + _t23 + _t8) + _hc0[6]*_t19 + _t13 + _t24) + _hc0[6]*_hc1[10] + _hc0[6]*_t17 + _hc0[6]*_t20 + _hc0[9]*_t10 + _hc0[9]*_t16;
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[12]*_hc1[6] + 0.3e1*_hc0[12]*_t9 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t25 + _hc0[5]*_t28 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc1[8] + _t7) + _t15 + _t27) + _t19*_t26 + _t21 + _t28) + _hc0[9]*_hc1[10] + 0.3e1*_hc0[9]*_t20 + _hc1[14] + _t17*_t26;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {

  double _hc0[70];
  f_pbe_grad_z0(p, rs, xt, 0, 0, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);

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
  const double df_dxt = _hc0[15];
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
  const double d2f_dxt2 = _hc0[25];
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
  const double d3f_dxt3 = _hc0[31];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[34];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[1];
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
  const double d2f_drs_dxt = _hc0[45];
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
  const double d3f_drs_dxt2 = _hc0[51];
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[54];
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55] + _hc1[2];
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
  const double d3f_drs2_dxt = _hc0[61];
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[64];
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65] + _hc1[3];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[68];
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[69] + _hc1[4];
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_deorb_z0(const xc_func_type *p, double xt, double xs0, double xs1, double a0, double a1, double *out) {

  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRT3*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.5e1 / 0.72e2)*POW_1_3(0.6e1)*_t2;
  const double _t5 = (0.5e1 / 0.18e2)*_t3;
#endif

  const double f = (0.10e2 / 0.9e1)*_t3*((0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*(a0 + a1) - 0.1e1 / 0.8e1*(xt * xt) + (0.1e1 / 0.32e2)*M_CBRT2*((xs0 * xs0) + (xs1 * xs1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da1 = 0.1e1 / 0.2e1;
  out[1] = df_da1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da12 = 0;
  out[2] = d2f_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da13 = 0;
  out[3] = d3f_da13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da14 = 0;
  out[4] = d4f_da14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_da0 = 0.1e1 / 0.2e1;
  out[5] = df_da0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da0_da1 = 0;
  out[6] = d2f_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da0_da12 = 0;
  out[7] = d3f_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da0_da13 = 0;
  out[8] = d4f_da0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da02 = 0;
  out[9] = d2f_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da02_da1 = 0;
  out[10] = d3f_da02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da02_da12 = 0;
  out[11] = d4f_da02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da03 = 0;
  out[12] = d3f_da03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da03_da1 = 0;
  out[13] = d4f_da03_da1;
  const double d4f_da04 = 0;
  out[14] = d4f_da04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t4*xs1;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da1 = 0;
  out[16] = d2f_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da12 = 0;
  out[17] = d3f_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da13 = 0;
  out[18] = d4f_dxs1_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da0 = 0;
  out[19] = d2f_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da0_da1 = 0;
  out[20] = d3f_dxs1_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da0_da12 = 0;
  out[21] = d4f_dxs1_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da02 = 0;
  out[22] = d3f_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_da02_da1 = 0;
  out[23] = d4f_dxs1_da02_da1;
  const double d4f_dxs1_da03 = 0;
  out[24] = d4f_dxs1_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t4;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da1 = 0;
  out[26] = d3f_dxs12_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da12 = 0;
  out[27] = d4f_dxs12_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da0 = 0;
  out[28] = d3f_dxs12_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_da0_da1 = 0;
  out[29] = d4f_dxs12_da0_da1;
  const double d4f_dxs12_da02 = 0;
  out[30] = d4f_dxs12_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_da1 = 0;
  out[32] = d4f_dxs13_da1;
  const double d4f_dxs13_da0 = 0;
  out[33] = d4f_dxs13_da0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t4*xs0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da1 = 0;
  out[36] = d2f_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da12 = 0;
  out[37] = d3f_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da13 = 0;
  out[38] = d4f_dxs0_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da0 = 0;
  out[39] = d2f_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da0_da1 = 0;
  out[40] = d3f_dxs0_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da0_da12 = 0;
  out[41] = d4f_dxs0_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da02 = 0;
  out[42] = d3f_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_da02_da1 = 0;
  out[43] = d4f_dxs0_da02_da1;
  const double d4f_dxs0_da03 = 0;
  out[44] = d4f_dxs0_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da1 = 0;
  out[46] = d3f_dxs0_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da12 = 0;
  out[47] = d4f_dxs0_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da0 = 0;
  out[48] = d3f_dxs0_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_da0_da1 = 0;
  out[49] = d4f_dxs0_dxs1_da0_da1;
  const double d4f_dxs0_dxs1_da02 = 0;
  out[50] = d4f_dxs0_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_da1 = 0;
  out[52] = d4f_dxs0_dxs12_da1;
  const double d4f_dxs0_dxs12_da0 = 0;
  out[53] = d4f_dxs0_dxs12_da0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _t4;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da1 = 0;
  out[56] = d3f_dxs02_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da12 = 0;
  out[57] = d4f_dxs02_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da0 = 0;
  out[58] = d3f_dxs02_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_da0_da1 = 0;
  out[59] = d4f_dxs02_da0_da1;
  const double d4f_dxs02_da02 = 0;
  out[60] = d4f_dxs02_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_da1 = 0;
  out[62] = d4f_dxs02_dxs1_da1;
  const double d4f_dxs02_dxs1_da0 = 0;
  out[63] = d4f_dxs02_dxs1_da0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_da1 = 0;
  out[66] = d4f_dxs03_da1;
  const double d4f_dxs03_da0 = 0;
  out[67] = d4f_dxs03_da0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t5*xt;
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da1 = 0;
  out[71] = d2f_dxt_da1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da12 = 0;
  out[72] = d3f_dxt_da12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da13 = 0;
  out[73] = d4f_dxt_da13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da0 = 0;
  out[74] = d2f_dxt_da0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da0_da1 = 0;
  out[75] = d3f_dxt_da0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da0_da12 = 0;
  out[76] = d4f_dxt_da0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da02 = 0;
  out[77] = d3f_dxt_da02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da02_da1 = 0;
  out[78] = d4f_dxt_da02_da1;
  const double d4f_dxt_da03 = 0;
  out[79] = d4f_dxt_da03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da1 = 0;
  out[81] = d3f_dxt_dxs1_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da12 = 0;
  out[82] = d4f_dxt_dxs1_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da0 = 0;
  out[83] = d3f_dxt_dxs1_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_da0_da1 = 0;
  out[84] = d4f_dxt_dxs1_da0_da1;
  const double d4f_dxt_dxs1_da02 = 0;
  out[85] = d4f_dxt_dxs1_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_da1 = 0;
  out[87] = d4f_dxt_dxs12_da1;
  const double d4f_dxt_dxs12_da0 = 0;
  out[88] = d4f_dxt_dxs12_da0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da1 = 0;
  out[91] = d3f_dxt_dxs0_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da12 = 0;
  out[92] = d4f_dxt_dxs0_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da0 = 0;
  out[93] = d3f_dxt_dxs0_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_da0_da1 = 0;
  out[94] = d4f_dxt_dxs0_da0_da1;
  const double d4f_dxt_dxs0_da02 = 0;
  out[95] = d4f_dxt_dxs0_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_da1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_da1;
  const double d4f_dxt_dxs0_dxs1_da0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_da0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_da1 = 0;
  out[101] = d4f_dxt_dxs02_da1;
  const double d4f_dxt_dxs02_da0 = 0;
  out[102] = d4f_dxt_dxs02_da0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t5;
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da1 = 0;
  out[106] = d3f_dxt2_da1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da12 = 0;
  out[107] = d4f_dxt2_da12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da0 = 0;
  out[108] = d3f_dxt2_da0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da0_da1 = 0;
  out[109] = d4f_dxt2_da0_da1;
  const double d4f_dxt2_da02 = 0;
  out[110] = d4f_dxt2_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_da1 = 0;
  out[112] = d4f_dxt2_dxs1_da1;
  const double d4f_dxt2_dxs1_da0 = 0;
  out[113] = d4f_dxt2_dxs1_da0;
  const double d4f_dxt2_dxs12 = 0;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_da1 = 0;
  out[116] = d4f_dxt2_dxs0_da1;
  const double d4f_dxt2_dxs0_da0 = 0;
  out[117] = d4f_dxt2_dxs0_da0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da1 = 0;
  out[121] = d4f_dxt3_da1;
  const double d4f_dxt3_da0 = 0;
  out[122] = d4f_dxt3_da0;
  const double d4f_dxt3_dxs1 = 0;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[125] = d4f_dxt4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_SCANL_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_c_scanl.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_scanl_params *params = (const mgga_c_scanl_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = M_CBRT2;
  const double _t13 = _t12*_t8;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[70];
  f_pbe_z0(p, _t5, _t8, 0, 0, _hc0);
  double _hc1[15];
  scan_H0(p, _t5, (0.1e1 / 0.6e1)*_t11*_t8, _hc1);
  double _hc2[5];
  scan_eclda0(p, _t5, _hc2);
  double _hc3[15];
  pc07_alpha(p, _t13, _t15*la, _hc3);
  double _hc4[126];
  mgga_alpha_total_deorb_z0(p, _t8, _t13, _t13, _hc3[0], _hc3[0], _hc4);
  double _hc5[5];
  scan_f_alpha(p, _hc4[0], _hc5);
  const double _t16 = -_hc0[0] + _hc1[0] + _hc2[0];
  const double _t17 = _hc0[0] + _hc5[0]*_t16;
  const double zk = _t17;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = _t18*_t6;
  const double _t20 = (0.4e1 / 0.3e1)*_t19;
  const double _t22 = _t3*_t7;
  const double _t23 = (0.1e1 / 0.6e1)*_t22;
  const double _t25 = _t11*_t19;
  const double _t26 = (0.2e1 / 0.9e1)*_t25;
  const double _t28 = _t12*_t20;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.5e1 / 0.3e1)*_t30;
  const double _t35 = (0.1e1 / (_t6));
  const double _t37 = (0.1e1 / 0.2e1)*_t7;
  const double _t41 = _t35*_t37;
  const double _t42 = _t12*_t41;
  double _hc6[126];
  mgga_alpha_total_deorb_z0(p, 0, 0, 0, 0, 0, _hc6);
  double _hc7[126];
  mgga_alpha_total_deorb_z0(p, _t8, 0, 0, 0, 0, _hc7);
  double _hc8[126];
  mgga_alpha_total_deorb_z0(p, 0, 0, _t13, 0, 0, _hc8);
  double _hc9[126];
  mgga_alpha_total_deorb_z0(p, 0, _t13, 0, 0, 0, _hc9);
  const double _t21 = _hc0[15]*_t20;
  const double _t24 = _hc0[35]*_t23;
  const double _t27 = -_hc1[1]*_t26 - _hc1[5]*_t23 - _hc2[1]*_t23 + _t21 + _t24;
  const double _t29 = _hc3[1]*_t14;
  const double _t32 = _t29*_t31;
  const double _t33 = -_hc3[5]*_t28 - _t32*la;
  const double _t34 = _hc6[1]*_t33 + _hc6[5]*_t33 - _hc7[70]*_t20 - _hc8[15]*_t28 - _hc9[35]*_t28;
  const double _t36 = _hc0[15]*_t35;
  const double _t38 = _t36*_t37;
  const double _t39 = (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t35*_t7*_t9 - _t38;
  const double _t40 = _hc7[70]*_t35;
  const double _t43 = _hc3[5]*_t42;
  const double _t44 = _hc6[1]*_t43 + _hc6[5]*_t43 + _hc8[15]*_t42 + _hc9[35]*_t42 + _t37*_t40;
  const double _t45 = _hc5[1]*_t16;
  const double _t46 = _hc5[0]*_t39 + _t38 + _t44*_t45;
  const double _t47 = _hc3[1]*_t15;
  const double _t48 = _hc6[1]*_t47 + _hc6[5]*_t47;
  const double _t49 = _t45*_t48;
  const double dF_dna = _t17 + na*(_hc5[0]*_t27 + _hc5[1]*_t16*_t34 - _t21 - _t24);
  const double dF_dgaa = _t46*na;
  const double dF_dla = _t49*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  const double _t50 = (0.8e1 / 0.3e1)*_t19;
  const double _t51 = (0.1e1 / 0.3e1)*_t22;
  const double _t52 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t53 = _t52*_t6;
  const double _t54 = (0.28e2 / 0.9e1)*_t53;
  const double _t56 = _t18*_t3;
  const double _t57 = (0.2e1 / 0.9e1)*_t56;
  const double _t72 = (0.14e2 / 0.27e2)*_t53;
  const double _t76 = _t14*_t31;
  const double _t82 = _t12*_t54;
  const double _t83 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.40e2 / 0.9e1)*_t83;
  const double _t90 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = (0.16e2 / 0.9e1)*_t90;
  const double _t101 = (0.2e1 / 0.3e1)*_t83;
  const double _t103 = (0.2e1 / 0.3e1)*_t18;
  const double _t106 = (0.1e1 / 0.12e2)*_t30*_t35;
  const double _t108 = (0.1e1 / 0.18e2)*_t83;
  const double _t109 = M_CBRT3;
  const double _t110 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t111 = _t109*_t110;
  const double _t114 = (0.1e1 / (M_PI));
  const double _t115 = _t114*_t12;
  const double _t116 = _t115*_t30;
  const double _t117 = (0.1e1 / 0.24e2)*_t116;
  const double _t119 = (0.1e1 / 0.9e1)*_t18;
  const double _t126 = _t101*_t14;
  const double _t129 = _t103*_t35;
  const double _t130 = _t12*_t129;
  const double _t133 = (0.1e1 / (na * na * na * na));
  const double _t134 = (0.5e1 / 0.3e1)*_t133;
  const double _t141 = (0.8e1 / 0.3e1)*_t133;
  const double _t142 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t143 = (0.10e2 / 0.3e1)*_t142;
  const double _t153 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t155 = (0.1e1 / 0.4e1)*_t7;
  const double _t158 = (0.1e1 / (gaa));
  const double _t159 = _t158*_t30;
  const double _t161 = _t153*_t7;
  const double _t165 = _t153*_t155;
  const double _t166 = _t12*_t165;
  const double _t170 = (0.1e1 / (na * na * na));
  const double _t55 = _hc0[15]*_t54;
  const double _t58 = _hc0[35]*_t57;
  const double _t59 = -_hc0[25]*_t20 - _hc0[45]*_t23;
  const double _t60 = _t20*_t59;
  const double _t61 = -_hc0[45]*_t20 - _hc0[55]*_t23;
  const double _t62 = _t23*_t61;
  const double _t63 = (_t34 * _t34);
  const double _t64 = _hc5[2]*_t16;
  const double _t65 = _t63*_t64;
  const double _t66 = _hc5[1]*_t27;
  const double _t67 = _t34*_t66;
  const double _t68 = -_hc1[6]*_t26 - _hc1[9]*_t23;
  const double _t69 = -_hc1[2]*_t26 - _hc1[6]*_t23;
  const double _t70 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t10;
  const double _t71 = _hc1[1]*_t11;
  const double _t73 = _hc1[5]*_t57 + _hc2[1]*_t57 + (0.1e1 / 0.36e2)*_t30*_t70 - _t55 - _t58 + _t71*_t72;
  const double _t74 = -_t23*_t68 - _t26*_t69 + _t60 + _t62 + _t73;
  const double _t75 = _hc5[0]*_t74;
  const double _t77 = _hc3[6]*_t76;
  const double _t78 = -_hc3[9]*_t28 - _t77*la;
  const double _t79 = _hc3[2]*_t76;
  const double _t80 = -_hc3[6]*_t28 - _t79*la;
  const double _t81 = _t76*_t80;
  const double _t85 = _t29*_t84;
  const double _t86 = _hc3[5]*_t82 - _t81*la + _t85*la;
  const double _t87 = -_t28*_t78 + _t86;
  const double _t88 = _hc6[1]*_t87;
  const double _t89 = _hc6[5]*_t87;
  const double _t91 = _hc6[105]*_t90;
  const double _t92 = _t91*gaa;
  const double _t93 = _hc6[25]*_t14;
  const double _t94 = _t93*gaa;
  const double _t96 = _hc6[55]*_t14;
  const double _t97 = _t96*gaa;
  const double _t98 = _hc7[70]*_t54 + _hc8[15]*_t82 + _hc9[35]*_t82 + (0.16e2 / 0.9e1)*_t92 + _t94*_t95 + _t95*_t97;
  const double _t99 = _t88 + _t89 + _t98;
  const double _t100 = _t45*_t99;
  const double _t102 = _hc0[25]*_t101;
  const double _t104 = _t103*_t36;
  const double _t105 = _hc0[45]*_t3;
  const double _t107 = _t105*_t106;
  const double _t112 = _hc1[2]*_t111;
  const double _t113 = _hc1[6]*_t35;
  const double _t118 = _t35*_t71;
  const double _t120 = _t102 + _t104 + _t107 - _t108*_t112 - _t113*_t117 - _t118*_t119;
  const double _t121 = _hc5[0]*_t120;
  const double _t122 = _hc5[1]*_t39;
  const double _t123 = _t122*_t34;
  const double _t124 = _t44*_t66;
  const double _t125 = _hc6[105]*_t101;
  const double _t127 = _hc6[25]*_t126;
  const double _t128 = _hc6[55]*_t126;
  const double _t131 = _hc3[6]*_t35;
  const double _t132 = _t131*la;
  const double _t135 = -_hc3[5]*_t130 - _hc3[9]*_t126 - _t132*_t134;
  const double _t136 = _hc6[1]*_t135 + _hc6[5]*_t135 - _hc8[15]*_t130 - _hc9[35]*_t130 - _t103*_t40 - _t125 - _t127 - _t128;
  const double _t137 = _t136*_t45;
  const double _t138 = _t34*_t64;
  const double _t139 = _t138*_t44;
  const double _t140 = _hc3[6]*_t6;
  const double _t144 = _hc3[2]*_t12;
  const double _t145 = _t144*la;
  const double _t146 = -_t140*_t141 - _t143*_t145 - _t32;
  const double _t147 = _hc6[1]*_t146;
  const double _t148 = _hc6[5]*_t146;
  const double _t149 = _t147 + _t148;
  const double _t150 = _t149*_t45;
  const double _t151 = _t48*_t66;
  const double _t152 = _t138*_t48;
  const double _t154 = _hc0[15]*_t153;
  const double _t156 = _t154*_t155;
  const double _t157 = (0.1e1 / 0.4e1)*_hc0[25];
  const double _t160 = _t157*_t159;
  const double _t162 = (0.1e1 / 0.48e2)*_t112*_t159 + _t156 - _t160 - 0.1e1 / 0.24e2*_t161*_t71;
  const double _t163 = (_t44 * _t44);
  const double _t164 = 0.2e1*_t122;
  const double _t167 = _hc3[5]*_t166;
  const double _t168 = (0.1e1 / 0.4e1)*_hc3[9]*_hc6[1]*_t14*_t158*_t30 + (0.1e1 / 0.4e1)*_hc3[9]*_hc6[5]*_t14*_t158*_t30 - _hc6[1]*_t167 + (0.1e1 / 0.4e1)*_hc6[105]*_t158*_t30 + (0.1e1 / 0.4e1)*_hc6[25]*_t14*_t158*_t30 - _hc6[5]*_t167 + (0.1e1 / 0.4e1)*_hc6[55]*_t14*_t158*_t30 - _hc7[70]*_t165 - _hc8[15]*_t166 - _hc9[35]*_t166;
  const double _t169 = _hc5[0]*_t162 - _t156 + _t160 + _t163*_t64 + _t164*_t44 + _t168*_t45;
  const double _t171 = _t131*_t170;
  const double _t172 = _hc6[1]*_t171;
  const double _t173 = _hc6[5]*_t171;
  const double _t174 = _t172 + _t173;
  const double _t175 = _t44*_t64;
  const double _t176 = _t122*_t48 + _t174*_t45 + _t175*_t48;
  const double _t177 = _t144*_t52;
  const double _t178 = 0.2e1*_hc6[1];
  const double _t179 = _hc6[5]*_t177;
  const double _t180 = _t177*_t178 + 0.2e1*_t179;
  const double _t181 = _t180*_t45;
  const double _t182 = (_t48 * _t48);
  const double _t183 = _t182*_t64;
  const double d2F_dna2 = -_hc0[15]*_t50 - _hc0[35]*_t51 + 0.2e1*_hc5[0]*_t27 + 0.2e1*_t34*_t45 + na*(_t100 + _t55 + _t58 - _t60 - _t62 + _t65 + 0.2e1*_t67 + _t75);
  const double d2F_dna_dgaa = _t46 + na*(-_t102 - _t104 - _t107 + _t121 + _t123 + _t124 + _t137 + _t139);
  const double d2F_dna_dla = _t49 + na*(_t150 + _t151 + _t152);
  const double d2F_dgaa2 = _t169*na;
  const double d2F_dgaa_dla = _t176*na;
  const double d2F_dla2 = _t181*na + _t183*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
#endif
#if _KMAX >= 3
  const double _t184 = (0.28e2 / 0.3e1)*_t53;
  const double _t186 = 0.4e1*_t19;
  const double _t187 = _t4*_t7;
  const double _t189 = _t11*_t72;
  const double _t193 = (0.1e1 / 0.9e1)*_t83;
  const double _t195 = (0.14e2 / 0.27e2)*_t52;
  const double _t196 = _t195*_t3;
  const double _t199 = _t142*_t6;
  const double _t200 = (0.140e3 / 0.81e2)*_t199;
  const double _t202 = (0.280e3 / 0.27e2)*_t142;
  const double _t207 = (0.56e2 / 0.9e1)*_t53;
  const double _t210 = (0.4e1 / 0.9e1)*_t56;
  const double _t214 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t217 = _t202*_t6;
  const double _t218 = (0.112e3 / 0.9e1)*_t214;
  const double _t219 = _t12*_t217;
  const double _t220 = (0.440e3 / 0.27e2)*_t90;
  const double _t222 = _t14*_t84;
  const double _t249 = (0.32e2 / 0.9e1)*_t90;
  const double _t250 = _t12*_t207;
  const double _t254 = (0.4e1 / 0.3e1)*_t83;
  const double _t256 = (0.4e1 / 0.3e1)*_t18;
  const double _t258 = _t108*_t111;
  const double _t259 = _t117*_t35;
  const double _t260 = _t11*_t119;
  const double _t264 = _t260*_t35;
  const double _t266 = (0.14e2 / 0.9e1)*_t90;
  const double _t269 = _t106*_t3;
  const double _t271 = (0.14e2 / 0.9e1)*_t52;
  const double _t278 = (0.10e2 / 0.3e1)*_t90;
  const double _t279 = _t271*_t35;
  const double _t280 = _t12*_t279;
  const double _t282 = pow(na, -0.5e1);
  const double _t284 = _t134*_t35;
  const double _t301 = _t256*_t35;
  const double _t302 = _t12*_t301;
  const double _t318 = (0.56e2 / 0.9e1)*_t282;
  const double _t319 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t321 = _t141*_t6;
  const double _t323 = _t12*_t143;
  const double _t325 = _t76*la;
  const double _t332 = (0.1e1 / 0.3e1)*_t18;
  const double _t343 = (0.1e1 / (M_PI * M_PI));
  const double _t345 = _t282*_t35;
  const double _t346 = (0.1e1 / 0.72e2)*_t345;
  const double _t348 = (0.1e1 / 0.36e2)*_t83;
  const double _t350 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t351 = (0.1e1 / 0.288e3)*_t12*_t133*_t350;
  const double _t361 = (0.1e1 / 0.3e1)*_t158;
  const double _t363 = _t153*_t332;
  const double _t364 = _t12*_t363;
  const double _t365 = _t361*_t83;
  const double _t366 = (0.2e1 / 0.3e1)*_t282;
  const double _t367 = (0.5e1 / 0.6e1)*la;
  const double _t377 = (0.4e1 / 0.3e1)*_t319;
  const double _t378 = 0.3e1*_t133;
  const double _t379 = (0.5e1 / 0.3e1)*_t35;
  const double _t380 = _t14*_t214;
  const double _t397 = pow(na, -0.6e1);
  const double _t399 = (0.20e2 / 0.3e1)*la;
  const double _t400 = (0.20e2 / 0.3e1)*_t142;
  const double _t403 = (0.8e1 / 0.3e1)*_t214;
  const double _t414 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t415 = (0.1e1 / (gaa * gaa));
  const double _t416 = _t30*_t415;
  const double _t419 = (0.3e1 / 0.8e1)*_t7;
  const double _t423 = _t414*_t419;
  const double _t425 = _t133*_t153;
  const double _t426 = (0.1e1 / 0.4e1)*_t425;
  const double _t428 = _t12*_t423;
  const double _t429 = (0.3e1 / 0.8e1)*_t416;
  const double _t438 = _t153*_t37;
  const double _t185 = _hc0[35]*_t3;
  const double _t188 = _hc2[3]*_t114;
  const double _t190 = -_hc1[10]*_t26 - _hc1[12]*_t23;
  const double _t191 = -_hc1[10]*_t23 - _hc1[7]*_t26;
  const double _t192 = _hc1[6]*_t189 + _hc1[9]*_t57 - _t190*_t23 - _t191*_t26;
  const double _t194 = _hc1[5]*_t3;
  const double _t197 = -_hc1[3]*_t26 - _hc1[7]*_t23;
  const double _t198 = _hc1[2]*_t189 + _hc1[6]*_t57 - _t191*_t23 - _t197*_t26;
  const double _t201 = _hc0[15]*_t6;
  const double _t203 = (0.2e1 / 0.9e1)*_hc0[45];
  const double _t204 = -_hc0[31]*_t20 - _hc0[51]*_t23;
  const double _t205 = -_hc0[51]*_t20 - _hc0[61]*_t23;
  const double _t206 = _hc0[25]*_t54 - _t20*_t204 + _t203*_t56 - _t205*_t23;
  const double _t208 = -_hc0[61]*_t20 - _hc0[65]*_t23;
  const double _t209 = _hc0[45]*_t54 + _hc0[55]*_t57 - _t20*_t205 - _t208*_t23;
  const double _t211 = -_hc0[35]*_t196 - _t20*_t206 - _t201*_t202 + _t207*_t59 - _t209*_t23 + _t210*_t61;
  const double _t212 = -_hc2[1]*_t196 + (0.4e1 / 0.9e1)*_t1*_t18*_t2*_t68 + (0.28e2 / 0.27e2)*_t10*_t52*_t6*_t69*_t9 - 0.1e1 / 0.36e2*_t133*_t188 - _t192*_t23 - _t193*_t70 - _t194*_t195 - _t198*_t26 - _t200*_t71 - _t211;
  const double _t213 = _hc5[0]*_t212;
  const double _t215 = _hc6[105]*_t214;
  const double _t216 = _t215*gaa;
  const double _t221 = _t220*_t29;
  const double _t223 = _hc3[2]*_t222;
  const double _t224 = _hc3[3]*_t76;
  const double _t225 = -_hc3[7]*_t28 - _t224*la;
  const double _t226 = _t225*_t76;
  const double _t227 = _hc3[7]*_t76;
  const double _t228 = _hc3[10]*_t12;
  const double _t229 = -_t20*_t228 - _t227*la;
  const double _t230 = _hc3[6]*_t82 + _t223*la - _t226*la - _t229*_t28;
  const double _t231 = _t230*_t76;
  const double _t232 = _hc3[6]*_t222;
  const double _t233 = _t229*_t76;
  const double _t234 = _hc3[10]*_t76;
  const double _t235 = -_hc3[12]*_t28 - _t234*la;
  const double _t236 = _hc3[9]*_t82 + _t232*la - _t233*la - _t235*_t28;
  const double _t237 = -_hc3[5]*_t219 + (0.56e2 / 0.9e1)*_t12*_t52*_t6*_t78 + (0.80e2 / 0.9e1)*_t14*_t80*_t83*la - _t221*la - _t231*la - _t236*_t28;
  const double _t238 = _hc6[1]*_t237 + _hc6[5]*_t237 - _hc7[70]*_t217 - _hc8[15]*_t219 - _hc9[35]*_t219 - 0.112e3 / 0.9e1*_t216 - _t218*_t94 - _t218*_t97;
  const double _t239 = _t238*_t45;
  const double _t240 = (_t34 * _t34 * _t34);
  const double _t241 = _hc5[3]*_t16;
  const double _t242 = _t240*_t241;
  const double _t243 = _hc5[1]*_t74;
  const double _t244 = _t243*_t34;
  const double _t245 = _t66*_t99;
  const double _t246 = _hc5[2]*_t27;
  const double _t247 = _t246*_t63;
  const double _t248 = _t138*_t99;
  const double _t251 = _hc7[70]*_t207 + _hc8[15]*_t250 + _hc9[35]*_t250 + _t249*_t94 + _t249*_t97 + (0.32e2 / 0.9e1)*_t92;
  const double _t252 = _t251 + 0.2e1*_t88 + 0.2e1*_t89;
  const double _t253 = _t138*_t252;
  const double _t255 = _hc0[25]*_t254;
  const double _t257 = _t105*_t35;
  const double _t261 = -_hc1[10]*_t259 - _hc1[7]*_t258 - _t113*_t260;
  const double _t262 = _t11*_t69;
  const double _t263 = _t262*_t35;
  const double _t265 = -_hc1[2]*_t264 - _hc1[3]*_t258 - _hc1[7]*_t259;
  const double _t267 = _hc0[25]*_t266;
  const double _t268 = _hc0[31]*_t101;
  const double _t270 = -_hc0[25]*_t129 - _hc0[51]*_t269 - _t268;
  const double _t272 = _hc0[51]*_t101;
  const double _t273 = -_hc0[45]*_t129 - _hc0[61]*_t269 - _t272;
  const double _t274 = -_t129*_t59 + _t193*_t257 - _t20*_t270 - _t23*_t273 + _t267 + _t271*_t36;
  const double _t275 = (0.7e1 / 0.27e2)*_hc1[1]*_t10*_t35*_t52*_t9 + (0.7e1 / 0.54e2)*_hc1[2]*_t109*_t110*_t90 + (0.1e1 / 0.18e2)*_hc1[6]*_t114*_t12*_t35*_t83 - _t119*_t263 - _t23*_t261 - _t26*_t265 - _t274;
  const double _t276 = _hc5[0]*_t275;
  const double _t277 = _t122*_t99;
  const double _t281 = _hc3[9]*_t14;
  const double _t283 = _hc3[7]*la;
  const double _t285 = _t12*_t131;
  const double _t286 = -_hc3[10]*_t126 - _t103*_t285 - _t283*_t284;
  const double _t287 = _t286*_t76;
  const double _t288 = _hc3[10]*la;
  const double _t289 = -_hc3[12]*_t126 - _hc3[9]*_t130 - _t284*_t288;
  const double _t290 = _hc3[5]*_t280 - _t130*_t78 + (0.40e2 / 0.9e1)*_t131*_t282*la + _t266*_t281 - _t28*_t289 - _t287*la;
  const double _t291 = _hc6[1]*_t290;
  const double _t292 = _hc6[5]*_t290;
  const double _t293 = _hc8[15]*_t280 + _hc9[35]*_t280 + _t271*_t40 + _t278*_t93 + _t278*_t96 + _t291 + _t292 + (0.10e2 / 0.3e1)*_t91;
  const double _t294 = _t293*_t45;
  const double _t295 = _t243*_t44;
  const double _t296 = _hc5[2]*_t39;
  const double _t297 = _t296*_t63;
  const double _t298 = _hc5[1]*_t34;
  const double _t299 = 0.2e1*_t120;
  const double _t300 = 0.2e1*_t66;
  const double _t303 = 0.2e1*_hc6[1]*_t135 - _hc6[105]*_t254 + 0.2e1*_hc6[5]*_t135 - _hc8[15]*_t302 - _hc9[35]*_t302 - _t254*_t93 - _t254*_t96 - _t256*_t40;
  const double _t304 = _t138*_t303;
  const double _t305 = _t175*_t99;
  const double _t306 = _t241*_t63;
  const double _t307 = _t306*_t44;
  const double _t308 = _t246*_t44;
  const double _t309 = _t308*_t34;
  const double _t310 = _t306*_t48;
  const double _t311 = 0.2e1*_t147 + 0.2e1*_t148;
  const double _t312 = _t138*_t311;
  const double _t313 = _t34*_t48;
  const double _t314 = _t246*_t313;
  const double _t315 = _t243*_t48;
  const double _t316 = _t48*_t64;
  const double _t317 = _t316*_t99;
  const double _t320 = _t144*_t319;
  const double _t322 = _hc3[3]*la;
  const double _t324 = -_hc3[7]*_t321 - _t322*_t323 - _t79;
  const double _t326 = -_hc3[10]*_t321 - _t283*_t323 - _t77;
  const double _t327 = _t140*_t318 - _t28*_t326 + (0.80e2 / 0.9e1)*_t320*la - _t324*_t325 - _t81 + _t85;
  const double _t328 = _hc6[1]*_t327;
  const double _t329 = _hc6[5]*_t327;
  const double _t330 = _t328 + _t329;
  const double _t331 = _t330*_t45;
  const double _t333 = _t154*_t332;
  const double _t334 = _t102*_t158;
  const double _t335 = (0.1e1 / 0.4e1)*_hc0[31]*_t158*_t30 - _t157*_t161;
  const double _t336 = _t20*_t335;
  const double _t337 = -_hc0[45]*_t165 + (0.1e1 / 0.4e1)*_hc0[51]*_t158*_t30;
  const double _t338 = _t23*_t337;
  const double _t339 = _t163*_t246;
  const double _t340 = _hc5[1]*_t162;
  const double _t341 = _t34*_t340;
  const double _t342 = _hc5[1]*_t44;
  const double _t344 = _hc1[3]*_t343;
  const double _t347 = _hc1[6]*_t153;
  const double _t349 = _t153*_t71;
  const double _t352 = _hc1[7]*_t158;
  const double _t353 = -_t112*_t158*_t348 + (0.1e1 / 0.48e2)*_t116*_t347 + (0.1e1 / 0.18e2)*_t18*_t349 - _t333 + _t334 + _t336 + _t338 - _t344*_t346 - _t351*_t352*_t9;
  const double _t354 = _hc5[0]*_t353;
  const double _t355 = _t241*_t34;
  const double _t356 = _t163*_t355;
  const double _t357 = _t296*_t34;
  const double _t358 = 0.2e1*_t357;
  const double _t359 = _t168*_t66;
  const double _t360 = _hc6[105]*_t83;
  const double _t362 = _hc7[70]*_t153;
  const double _t368 = _t158*_t228;
  const double _t369 = _t319*_t368;
  const double _t370 = -_hc3[12]*_t35*_t366 + (0.1e1 / 0.3e1)*_hc3[5]*_t12*_t153*_t18 + (0.5e1 / 0.6e1)*_hc3[6]*_t133*_t153*la - _t281*_t365 - _t367*_t369;
  const double _t371 = _hc6[1]*_t370;
  const double _t372 = _hc6[5]*_t370;
  const double _t373 = _hc8[15]*_t364 + _hc9[35]*_t364 + _t332*_t362 - _t360*_t361 - _t365*_t93 - _t365*_t96 + _t371 + _t372;
  const double _t374 = _t373*_t45;
  const double _t375 = 0.2e1*_t175;
  const double _t376 = _t138*_t168;
  const double _t381 = -_t131*_t378 - _t228*_t377 - _t283*_t379*_t380;
  const double _t382 = _hc6[1]*_t381;
  const double _t383 = _hc6[5]*_t381;
  const double _t384 = _t382 + _t383;
  const double _t385 = _t384*_t45;
  const double _t386 = _t174*_t66;
  const double _t387 = _t122*_t149;
  const double _t388 = _hc5[1]*_t48;
  const double _t389 = _t120*_t388;
  const double _t390 = _t138*_t174;
  const double _t391 = _t357*_t48;
  const double _t392 = _t149*_t175;
  const double _t393 = _t44*_t48;
  const double _t394 = _t246*_t393;
  const double _t395 = _t136*_t316;
  const double _t396 = _t355*_t393;
  const double _t398 = _hc3[3]*_t397;
  const double _t401 = _hc3[7]*_t14;
  const double _t402 = _t401*_t6;
  const double _t404 = -_t144*_t400 - _t398*_t399 - _t402*_t403;
  const double _t405 = _hc6[1]*_t404;
  const double _t406 = _hc6[5]*_t404;
  const double _t407 = _t405 + _t406;
  const double _t408 = _t407*_t45;
  const double _t409 = _t180*_t66;
  const double _t410 = _t182*_t246;
  const double _t411 = 0.2e1*_t316;
  const double _t412 = _t138*_t180;
  const double _t413 = _t182*_t355;
  const double _t417 = _t335*_t35;
  const double _t418 = _hc0[15]*_t414;
  const double _t420 = -_t157*_t416 + _t37*_t417 + _t418*_t419;
  const double _t421 = (0.1e1 / 0.16e2)*_hc1[1]*_t10*_t414*_t7*_t9 + (0.1e1 / 0.192e3)*_hc1[3]*_t133*_t153*_t343 - 0.1e1 / 0.32e2*_t112*_t416 - _t420;
  const double _t422 = _hc6[105]*_t416;
  const double _t424 = _hc3[12]*_hc6[1];
  const double _t427 = _hc3[12]*_hc6[5];
  const double _t430 = _hc3[5]*_t428;
  const double _t431 = _t281*_t429;
  const double _t432 = _hc6[1]*_t430 - _hc6[1]*_t431 + _hc6[5]*_t430 - _hc6[5]*_t431 + _hc7[70]*_t423 + _hc8[15]*_t428 + _hc9[35]*_t428 - 0.3e1 / 0.8e1*_t422 + _t424*_t426 + _t426*_t427 - _t429*_t93 - _t429*_t96;
  const double _t433 = (_t44 * _t44 * _t44);
  const double _t434 = 0.3e1*_t122;
  const double _t435 = 0.3e1*_t340;
  const double _t436 = 0.3e1*_t163;
  const double _t437 = _hc8[15]*_t12;
  const double _t439 = _hc9[35]*_t12;
  const double _t440 = _hc3[5]*_t12;
  const double _t441 = _t438*_t440;
  const double _t442 = (0.1e1 / 0.2e1)*_hc3[9]*_hc6[1]*_t14*_t158*_t30 + (0.1e1 / 0.2e1)*_hc3[9]*_hc6[5]*_t14*_t158*_t30 - _hc6[1]*_t441 + (0.1e1 / 0.2e1)*_hc6[105]*_t158*_t30 + (0.1e1 / 0.2e1)*_hc6[25]*_t14*_t158*_t30 - _hc6[5]*_t441 + (0.1e1 / 0.2e1)*_hc6[55]*_t14*_t158*_t30 - _t362*_t37 - _t437*_t438 - _t438*_t439;
  const double _t443 = _hc5[0]*_t421 + _t168*_t175 + _t168*_t434 + _t175*_t442 + _t241*_t433 + _t296*_t436 + _t420 + _t432*_t45 + _t435*_t44;
  const double _t444 = _hc3[6]*_t153;
  const double _t445 = _t170*_t444;
  const double _t446 = _hc6[1]*_t445;
  const double _t447 = _hc6[5]*_t445;
  const double _t448 = _t142*_t368;
  const double _t449 = _hc6[1]*_t448;
  const double _t450 = _hc6[5]*_t448;
  const double _t451 = -0.1e1 / 0.2e1*_t446 - 0.1e1 / 0.2e1*_t447 + (0.1e1 / 0.2e1)*_t449 + (0.1e1 / 0.2e1)*_t450;
  const double _t452 = 0.2e1*_t172 + 0.2e1*_t173;
  const double _t453 = _t163*_t241;
  const double _t454 = 0.2e1*_t296;
  const double _t455 = _t164*_t174 + _t168*_t316 + _t175*_t452 + _t340*_t48 + _t393*_t454 + _t45*_t451 + _t453*_t48;
  const double _t456 = _t35*_t401;
  const double _t457 = _t456*_t90;
  const double _t458 = _hc6[5]*_t457;
  const double _t459 = _hc6[1]*_t457 + _t458;
  const double _t460 = _t182*_t241;
  const double _t461 = _t122*_t180 + _t174*_t411 + _t175*_t180 + _t182*_t296 + _t44*_t460 + _t45*_t459;
  const double _t462 = _hc3[3]*_t282;
  const double _t463 = 0.4e1*_hc6[1];
  const double _t464 = _hc6[5]*_t462;
  const double _t465 = _t462*_t463 + 0.4e1*_t464;
  const double _t466 = _t45*_t465;
  const double _t467 = (_t48 * _t48 * _t48);
  const double _t468 = _t241*_t467;
  const double _t469 = _t180*_t316;
  const double _t470 = _t177*_t463 + 0.4e1*_t179;
  const double _t471 = _t316*_t470;
  const double d3F_dna3 = _hc0[15]*_t184 + 0.3e1*_t100 + _t103*_t185 - _t186*_t59 - _t187*_t61 + 0.3e1*_t65 + 0.6e1*_t67 + 0.3e1*_t75 + na*(_t211 + _t213 + _t239 + _t242 + 0.3e1*_t244 + 0.3e1*_t245 + 0.3e1*_t247 + _t248 + _t253);
  const double d3F_dna2_dgaa = 0.2e1*_t121 + 0.2e1*_t123 + 0.2e1*_t124 + 0.2e1*_t137 + 0.2e1*_t139 - _t255 - _t256*_t36 - 0.1e1 / 0.6e1*_t257*_t30 + na*(_t136*_t300 + _t274 + _t276 + _t277 + _t294 + _t295 + _t297 + _t298*_t299 + _t304 + _t305 + _t307 + 0.2e1*_t309);
  const double d3F_dna2_dla = 0.2e1*_t150 + 0.2e1*_t151 + 0.2e1*_t152 + na*(_t149*_t300 + _t310 + _t312 + 0.2e1*_t314 + _t315 + _t317 + _t331);
  const double d3F_dna_dgaa2 = _t169 + na*(_t136*_t164 + _t136*_t375 + _t299*_t342 + _t333 - _t334 - _t336 - _t338 + _t339 + _t341 + _t354 + _t356 + _t358*_t44 + _t359 + _t374 + _t376);
  const double d3F_dna_dgaa_dla = _t176 + na*(_t385 + _t386 + _t387 + _t389 + _t390 + _t391 + _t392 + _t394 + _t395 + _t396);
  const double d3F_dna_dla2 = _t181 + _t183 + na*(_t149*_t411 + _t408 + _t409 + _t410 + _t412 + _t413);
  const double d3F_dgaa3 = _t443*na;
  const double d3F_dgaa2_dla = _t455*na;
  const double d3F_dgaa_dla2 = _t461*na;
  const double d3F_dla3 = _t466*na + _t468*na + _t469*na + _t471*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
#endif
#if _KMAX >= 4
  const double _t472 = (0.3640e4 / 0.81e2)*_t319;
  const double _t474 = (0.140e3 / 0.81e2)*_t142;
  const double _t476 = (0.280e3 / 0.9e1)*_t199;
  const double _t478 = _t271*_t3;
  const double _t482 = _t103*_t3;
  const double _t490 = (0.16e2 / 0.9e1)*_t19;
  const double _t491 = (0.1e1 / 0.36e2)*_t22;
  const double _t493 = _t14*_t30;
  const double _t494 = (0.20e2 / 0.9e1)*la;
  const double _t498 = (0.16e2 / 0.3e1)*_t90;
  const double _t502 = (0.560e3 / 0.27e2)*_t199;
  const double _t503 = (0.224e3 / 0.9e1)*_t214;
  const double _t504 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t505 = (0.6832e4 / 0.81e2)*_t504*gaa;
  const double _t506 = _t472*_t6;
  const double _t507 = _t14*la;
  const double _t508 = _t220*_t507;
  const double _t513 = _t1*_t319;
  const double _t514 = _t11*_t200;
  const double _t519 = 0.2e1*_t18;
  const double _t521 = (0.140e3 / 0.27e2)*_t214;
  const double _t523 = (0.140e3 / 0.27e2)*_t142;
  const double _t526 = (0.28e2 / 0.9e1)*_t52;
  const double _t532 = _t193*_t3*_t35;
  const double _t540 = 0.2e1*_t83;
  const double _t541 = _t35*_t519;
  const double _t553 = (0.20e2 / 0.3e1)*_t90;
  const double _t554 = _t35*_t526;
  const double _t555 = (0.476e3 / 0.27e2)*_t214;
  const double _t556 = _t35*_t523;
  const double _t557 = _t14*_t266;
  const double _t558 = (0.40e2 / 0.9e1)*_t345;
  const double _t559 = _t284*la;
  const double _t562 = (0.7e1 / 0.54e2)*_t90;
  const double _t563 = _t111*_t562;
  const double _t564 = _t108*_t115*_t35;
  const double _t565 = (0.7e1 / 0.27e2)*_t11*_t52;
  const double _t570 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t571 = _t318*_t6;
  const double _t572 = _t12*_t319;
  const double _t573 = (0.80e2 / 0.9e1)*_t572;
  const double _t574 = _t323*la;
  const double _t582 = _t343*_t346;
  const double _t583 = _t111*_t348;
  const double _t584 = _t158*_t9;
  const double _t585 = _t351*_t584;
  const double _t586 = (0.7e1 / 0.9e1)*_t52;
  const double _t590 = (0.7e1 / 0.9e1)*_t158;
  const double _t591 = _t153*_t586;
  const double _t592 = _t590*_t90;
  const double _t593 = _t35*_t366;
  const double _t594 = _t14*_t365;
  const double _t596 = _t367*_t572;
  const double _t599 = _t103*_t153;
  const double _t614 = _t12*_t377;
  const double _t615 = _t35*_t378;
  const double _t616 = _t214*_t379*_t507;
  const double _t621 = pow(na, -0.7e1);
  const double _t622 = _t397*_t399;
  const double _t623 = _t12*_t400;
  const double _t626 = (0.1e1 / 0.2e1)*_t18;
  const double _t628 = (0.1e1 / 0.2e1)*_t415;
  const double _t629 = _t628*_t83;
  const double _t632 = (0.1e1 / 0.4e1)*_t416;
  const double _t641 = _t414*_t626;
  const double _t642 = _t133*_t414;
  const double _t643 = _t12*_t570;
  const double _t648 = _t14*_t504;
  const double _t651 = _t12/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t659 = _t7/pow(gaa, 0.7e1 / 0.2e1);
  const double _t660 = (0.15e2 / 0.16e2)*_t659;
  const double _t662 = (0.1e1 / (gaa * gaa * gaa));
  const double _t663 = _t30*_t662;
  const double _t665 = (0.3e1 / 0.4e1)*_t161;
  const double _t668 = (0.3e1 / 0.4e1)*_t642;
  const double _t672 = (0.3e1 / 0.4e1)*_t7;
  const double _t673 = (0.1e1 / 0.2e1)*_t425;
  const double _t674 = _t414*_t672;
  const double _t675 = (0.3e1 / 0.4e1)*_t416;
  const double _t473 = _t201*_t472;
  const double _t475 = _t185*_t474;
  const double _t477 = _t476*_t59;
  const double _t479 = _t478*_t61;
  const double _t480 = _t184*_t206;
  const double _t481 = _hc5[4]*_t16;
  const double _t483 = _t209*_t482;
  const double _t484 = _hc5[3]*_t27;
  const double _t485 = -_hc0[54]*_t20 - _hc0[64]*_t23;
  const double _t486 = -_hc0[64]*_t20 - _hc0[68]*_t23;
  const double _t487 = _hc0[51]*_t54 + _hc0[61]*_t57 - _t20*_t485 - _t23*_t486;
  const double _t488 = _t20*(-_hc0[25]*_t217 - _hc0[45]*_t196 + (0.4e1 / 0.9e1)*_t1*_t18*_t2*_t205 - _t20*(_hc0[31]*_t54 + _hc0[51]*_t57 - _t20*(-_hc0[34]*_t20 - _hc0[54]*_t23) - _t23*_t485) + (0.56e2 / 0.9e1)*_t204*_t52*_t6 - _t23*_t487);
  const double _t489 = _t23*(-_hc0[45]*_t217 - _hc0[55]*_t196 + (0.4e1 / 0.9e1)*_t1*_t18*_t2*_t208 - _t20*_t487 + (0.56e2 / 0.9e1)*_t205*_t52*_t6 - _t23*(_hc0[61]*_t54 + _hc0[65]*_t57 - _t20*_t486 - _t23*(-_hc0[68]*_t20 - _hc0[69]*_t23)));
  const double _t492 = (0.1e1 / 0.27e2)*_hc1[6];
  const double _t495 = _t12*_t19*(_hc3[6]*_t493*_t494 + _hc3[9]*_t12*_t490) + _t86;
  const double _t496 = _hc6[1]*_t495;
  const double _t497 = _hc6[5]*_t495;
  const double _t499 = _t246*_t34;
  const double _t500 = 0.4e1*_t499;
  const double _t501 = _t64*_t99;
  const double _t509 = -_hc3[11]*_t28 - _hc3[8]*_t325;
  const double _t510 = -_hc3[11]*_t325 - _hc3[13]*_t28;
  const double _t511 = _t222*_t283 + _t228*_t54 - _t28*_t510 - _t325*_t509;
  const double _t512 = _t12*_t184*_t236 - _t12*_t476*_t78 - 0.440e3 / 0.9e1*_t14*_t80*_t90*la + (0.6160e4 / 0.81e2)*_t214*_t29*la + (0.40e2 / 0.3e1)*_t230*_t507*_t83 - _t28*(-_hc3[6]*_t508 - _hc3[9]*_t219 + (0.56e2 / 0.9e1)*_t12*_t235*_t52*_t6 + (0.80e2 / 0.9e1)*_t14*_t229*_t83*la - _t28*(_hc3[12]*_t82 + _t222*_t288 - _t28*(-_hc3[13]*_t325 - _hc3[14]*_t28) - _t325*_t510) - _t325*_t511) - _t325*(-_hc3[2]*_t508 - _t12*_t140*_t202 + (0.56e2 / 0.9e1)*_t12*_t229*_t52*_t6 + (0.80e2 / 0.9e1)*_t14*_t225*_t83*la - _t28*_t511 - _t325*(_hc3[7]*_t82 + _t222*_t322 - _t28*_t509 - _t325*(-_hc3[4]*_t325 - _hc3[8]*_t28))) + _t440*_t506;
  const double _t515 = -_hc1[11]*_t26 - _hc1[13]*_t23;
  const double _t516 = -_hc1[11]*_t23 - _hc1[8]*_t26;
  const double _t517 = _hc1[10]*_t57 + _hc1[7]*_t189 - _t23*_t515 - _t26*_t516;
  const double _t518 = _t35*_t59;
  const double _t520 = 0.6e1*_t66;
  const double _t522 = _hc0[25]*_t521;
  const double _t524 = _t36*_t523;
  const double _t525 = (0.7e1 / 0.27e2)*_t257*_t90;
  const double _t527 = _t518*_t526;
  const double _t528 = _t207*_t270;
  const double _t529 = _t210*_t273;
  const double _t530 = _t129*_t206;
  const double _t531 = _hc5[3]*_t39;
  const double _t533 = -_hc0[51]*_t129 - _hc0[54]*_t101 - _hc0[64]*_t269;
  const double _t534 = _t20*(_hc0[25]*_t279 + _hc0[31]*_t266 + _hc0[51]*_t532 - _t129*_t204 - _t20*(-_hc0[31]*_t129 - _hc0[34]*_t101 - _hc0[54]*_t269) - _t23*_t533);
  const double _t535 = _t23*(_hc0[45]*_t279 + _hc0[51]*_t266 + _hc0[61]*_t532 - _t129*_t205 - _t20*_t533 - _t23*(-_hc0[61]*_t129 - _hc0[64]*_t101 - _hc0[68]*_t269));
  const double _t536 = _t240*_t481;
  const double _t537 = _hc5[2]*_t120;
  const double _t538 = 0.3e1*_t63;
  const double _t539 = _t44*_t484;
  const double _t542 = 0.3e1*_t499;
  const double _t543 = _hc5[1]*_t120;
  const double _t544 = 0.3e1*_t543;
  const double _t545 = 0.3e1*_t243;
  const double _t546 = _hc5[2]*_t74;
  const double _t547 = 0.3e1*_t546;
  const double _t548 = _t34*_t44;
  const double _t549 = 0.3e1*_t99;
  const double _t550 = _t252*_t64;
  const double _t551 = _t355*_t44;
  const double _t552 = 0.3e1*_t66;
  const double _t560 = -_hc3[11]*_t559 - _hc3[13]*_t126 - _t129*_t228;
  const double _t561 = (0.56e2 / 0.9e1)*_t12*_t289*_t52*_t6 + (0.28e2 / 0.9e1)*_t12*_t35*_t52*_t78 - _t130*_t236 - 0.440e3 / 0.27e2*_t132*_t397 + (0.80e2 / 0.9e1)*_t14*_t286*_t83*la - _t28*(_hc3[12]*_t557 + _hc3[9]*_t280 - _t130*_t235 - _t28*(-_hc3[12]*_t130 - _hc3[13]*_t559 - _hc3[14]*_t126) + _t288*_t558 - _t325*_t560) - _t281*_t521 - _t325*(_hc3[10]*_t557 - _t130*_t229 + _t271*_t285 - _t28*_t560 + _t283*_t558 - _t325*(-_hc3[11]*_t126 - _hc3[7]*_t130 - _hc3[8]*_t559)) - _t440*_t556;
  const double _t566 = -_hc1[11]*_t259 - _hc1[7]*_t264 - _hc1[8]*_t258;
  const double _t567 = _t48*_t484;
  const double _t568 = _t246*_t48;
  const double _t569 = _t355*_t48;
  const double _t575 = (0.8e1 / 0.3e1)*_hc3[11];
  const double _t576 = _t575*_t6;
  const double _t577 = -_hc3[8]*_t574 - _t133*_t576 - _t227;
  const double _t578 = (0.56e2 / 0.9e1)*_t12*_t326*_t52*_t6 + (0.80e2 / 0.9e1)*_t14*_t324*_t83*la + (0.80e2 / 0.9e1)*_t14*_t80*_t83 - 0.560e3 / 0.27e2*_t140*_t397 - 0.880e3 / 0.27e2*_t145*_t570 - _t221 - _t231 - _t28*(_hc3[10]*_t571 + _t232 - _t233 - _t28*(-_hc3[11]*_t574 - _hc3[13]*_t321 - _t234) + _t283*_t573 - _t325*_t577) - _t325*(_hc3[7]*_t571 + _t223 - _t226 - _t28*_t577 + _t322*_t573 - _t325*(-_hc3[4]*_t574 - _hc3[8]*_t321 - _t224));
  const double _t579 = 0.4e1*_t342;
  const double _t580 = 0.4e1*_t136;
  const double _t581 = 0.4e1*_t44;
  const double _t587 = -_hc0[31]*_t165 + (0.1e1 / 0.4e1)*_hc0[34]*_t158*_t30;
  const double _t588 = -_hc0[51]*_t165 + (0.1e1 / 0.4e1)*_hc0[54]*_t158*_t30;
  const double _t589 = -_t154*_t586 + _t158*_t267 - _t20*((0.1e1 / 0.3e1)*_hc0[25]*_t153*_t18 - _t158*_t268 - _t20*_t587 - _t23*_t588) - _t23*((0.1e1 / 0.3e1)*_hc0[45]*_t153*_t18 - _t158*_t272 - _t20*_t588 - _t23*(-_hc0[61]*_t165 + (0.1e1 / 0.4e1)*_hc0[64]*_t158*_t30)) - _t270*_t301 + _t335*_t54 + _t337*_t57 + _t363*_t59;
  const double _t595 = _hc3[11]*_t158;
  const double _t597 = (0.20e2 / 0.9e1)*_hc3[10]*_t12*_t158*_t570*la + (0.14e2 / 0.9e1)*_hc3[12]*_t35*_t397 + (0.7e1 / 0.9e1)*_hc3[9]*_t14*_t158*_t90 + (0.1e1 / 0.3e1)*_t12*_t153*_t18*_t78 - _t28*((0.5e1 / 0.6e1)*_hc3[10]*_t133*_t153*la - _hc3[12]*_t594 - _hc3[13]*_t158*_t596 - _hc3[14]*_t593 + (0.1e1 / 0.3e1)*_hc3[9]*_t12*_t153*_t18) - _t282*_t444*_t494 - _t289*_t302 - _t325*(-_hc3[10]*_t594 - _hc3[13]*_t593 + (0.1e1 / 0.3e1)*_hc3[6]*_t12*_t153*_t18 + (0.5e1 / 0.6e1)*_hc3[7]*_t133*_t153*la - _t595*_t596) - _t440*_t591;
  const double _t598 = _hc5[2]*_t162;
  const double _t600 = _t303*_t64;
  const double _t601 = _t481*_t63;
  const double _t602 = _t44*_t454;
  const double _t603 = 0.2e1*_t499;
  const double _t604 = _t531*_t63;
  const double _t605 = 0.2e1*_t44;
  const double _t606 = 0.2e1*_t484;
  const double _t607 = _t34*_t606;
  const double _t608 = 0.2e1*_t543;
  const double _t609 = 0.2e1*_t537;
  const double _t610 = 0.2e1*_t149;
  const double _t611 = 0.2e1*_t136;
  const double _t612 = _t296*_t48;
  const double _t613 = _t241*_t393;
  const double _t617 = (0.28e2 / 0.9e1)*_hc3[10]*_t12*_t570 + (0.68e2 / 0.9e1)*_hc3[6]*_t282*_t35 + (0.40e2 / 0.9e1)*_hc3[7]*_t14*_t35*_t504*la - _t130*_t326 - _t28*(-_hc3[10]*_t615 - _hc3[11]*_t616 - _hc3[13]*_t614) - _t287 - _t325*(-_hc3[11]*_t614 - _hc3[7]*_t615 - _hc3[8]*_t616);
  const double _t618 = 0.4e1*_t149;
  const double _t619 = _t149*_t64;
  const double _t620 = _t182*_t34;
  const double _t624 = _hc3[8]*_t6;
  const double _t625 = -_t28*(-_hc3[7]*_t623 - _hc3[8]*_t622 - _t380*_t576) + (0.160e3 / 0.9e1)*_t320 + (0.160e3 / 0.9e1)*_t322*_t621 - 0.10e2 / 0.3e1*_t324*_t493 - _t325*(-_hc3[3]*_t623 - _hc3[4]*_t622 - _t14*_t403*_t624) + (0.56e2 / 0.9e1)*_t402*_t504;
  const double _t627 = _t418*_t626;
  const double _t630 = _hc0[25]*_t629;
  const double _t631 = _t417*_t519;
  const double _t633 = _hc0[25]*_t423 - _hc0[31]*_t632 + _t41*_t587;
  const double _t634 = _t20*_t633;
  const double _t635 = _t23*(_hc0[45]*_t423 - _hc0[51]*_t632 + _t41*_t588);
  const double _t636 = _t34*_t481;
  const double _t637 = _t436*_t531;
  const double _t638 = 0.3e1*_t598;
  const double _t639 = _t296*_t44;
  const double _t640 = _hc7[70]*_t414;
  const double _t644 = _hc3[13]*_t153;
  const double _t645 = (0.5e1 / 0.4e1)*_hc3[10]*_t12*_t319*_t415*la - _hc3[14]*_t361*_t643 - 0.5e1 / 0.4e1*_hc3[6]*_t642*la + (0.1e1 / 0.2e1)*_hc3[9]*_t14*_t415*_t83 - _t440*_t641 - 0.5e1 / 0.12e2*_t504*_t507*_t644;
  const double _t646 = 0.3e1*_t168;
  const double _t647 = _hc1[4]/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t649 = -0.2e1 / 0.3e1*_hc3[13]*_t35*_t648 + (0.3e1 / 0.2e1)*_hc3[6]*_t133*_t153 + (0.5e1 / 0.6e1)*_hc3[7]*_t14*_t153*_t214*la - 0.3e1 / 0.2e1*_t369 - 0.5e1 / 0.3e1*_t595*_t621*la;
  const double _t650 = _t174*_t64;
  const double _t652 = _hc3[8]*_t35;
  const double _t653 = -0.14e2 / 0.3e1*_t214*_t456 - _t575*_t621 - 0.10e2 / 0.3e1*_t651*_t652*la;
  const double _t654 = 0.2e1*_t174;
  const double _t655 = _t180*_t64;
  const double _t656 = -_hc3[4]*_t14*_t399/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.20e2*_t398 - 0.16e2 / 0.3e1*_t624*_t651;
  const double _t657 = 0.3e1*_t316;
  const double _t658 = 0.3e1*_t460;
  const double _t661 = _hc0[15]*_t660;
  const double _t664 = (0.9e1 / 0.16e2)*_hc0[25]*_t663;
  const double _t666 = _t335*_t665;
  const double _t667 = _t41*_t633;
  const double _t669 = _t440*_t660;
  const double _t670 = _t440*_t665;
  const double _t671 = _t296*_t581;
  const double _t676 = _t440*_t674;
  const double _t677 = _t281*_t675;
  const double _t678 = _t442*_t64;
  const double _t679 = (0.3e1 / 0.4e1)*_hc6[1];
  const double _t680 = _hc3[6]*_t170*_t414;
  const double _t681 = (0.3e1 / 0.4e1)*_hc6[5];
  const double _t682 = _t142*_t228*_t415;
  const double _t683 = (0.1e1 / 0.4e1)*_t380*_t644;
  const double _t684 = _t397*_t595;
  const double _t685 = (0.1e1 / 0.2e1)*_t153*_t401*_t90;
  const double _t686 = _t643*_t652;
  const double _t687 = _hc3[4]*_t648;
  const double _t688 = _t470*na;
  const double _t689 = _t460*na;
  const double d4F_dna4 = -0.1120e4 / 0.27e2*_t142*_t201 - 0.56e2 / 0.27e2*_t185*_t52 - 0.16e2 / 0.3e1*_t19*_t206 - 0.2e1 / 0.3e1*_t209*_t22 + 0.4e1*_t213 + 0.4e1*_t239 + 0.4e1*_t242 + 0.12e2*_t244 + 0.12e2*_t245 + 0.12e2*_t247 + 0.4e1*_t248 + 0.4e1*_t253 + (0.224e3 / 0.9e1)*_t53*_t59 + (0.16e2 / 0.9e1)*_t56*_t61 + na*(_hc5[0]*(_hc2[1]*_t3*_t474 + (0.1e1 / 0.216e3)*_hc2[4]*_t110*_t513 + (0.14e2 / 0.9e1)*_t11*_t198*_t53 + (0.2e1 / 0.9e1)*_t188*_t282 + _t192*_t482 + _t194*_t474 - 0.140e3 / 0.27e2*_t199*_t262 - _t23*(-_hc1[6]*_t514 - _hc1[9]*_t196 + (0.4e1 / 0.9e1)*_t1*_t18*_t190*_t2 + (0.28e2 / 0.27e2)*_t10*_t191*_t52*_t6*_t9 - _t23*(_hc1[10]*_t189 + _hc1[12]*_t57 - _t23*(-_hc1[13]*_t26 - _hc1[14]*_t23) - _t26*_t515) - _t26*_t517) - _t26*(-_hc1[2]*_t514 - _hc1[6]*_t196 + (0.4e1 / 0.9e1)*_t1*_t18*_t191*_t2 + (0.28e2 / 0.27e2)*_t10*_t197*_t52*_t6*_t9 - _t23*_t517 - _t26*(_hc1[3]*_t189 + _hc1[7]*_t57 - _t23*_t516 - _t26*(-_hc1[4]*_t26 - _hc1[8]*_t23))) + (0.1820e4 / 0.243e3)*_t319*_t6*_t71 - _t473 - _t475 + _t477 - _t478*_t68 + _t479 - _t480 - _t483 + _t488 + _t489 + (0.40e2 / 0.81e2)*_t70*_t90) + 0.6e1*_hc5[2]*_t63*(_t19*(-_hc0[25]*_t490 - _t203*_t22) + _t22*(-_hc0[55]*_t491 - _t19*_t203) + _t22*(_hc1[9]*_t491 + _t25*_t492) + _t25*((0.4e1 / 0.81e2)*_hc1[2]*_t25 + _t22*_t492) + _t73) + 0.2e1*_t138*_t238 + _t138*(0.2e1*_hc6[1]*_t237 + 0.2e1*_hc6[5]*_t237 - _hc7[70]*_t502 - 0.224e3 / 0.9e1*_t216 - _t437*_t502 - _t439*_t502 - _t503*_t94 - _t503*_t97) + 0.4e1*_t212*_t298 + 0.4e1*_t238*_t66 + 0.4e1*_t240*_t484 + 0.6e1*_t243*_t99 + _t252*_t500 + _t252*_t501 + _t306*(_t251 + 0.2e1*_t496 + 0.2e1*_t497) + _t306*(_t496 + _t497 + _t98) + _t306*(_hc7[70]*_t184 + _t184*_t437 + _t184*_t439 + 0.3e1*_t496 + 0.3e1*_t497 + _t498*_t94 + _t498*_t97 + (0.16e2 / 0.3e1)*_t92) + (_t34 * _t34 * _t34 * _t34)*_t481 + _t45*(_hc6[1]*_t512 + _hc6[105]*_t505 + _hc6[5]*_t512 + _hc7[70]*_t506 + _t437*_t506 + _t439*_t506 + _t505*_t93 + _t505*_t96) + _t473 + _t475 - _t477 - _t479 + _t480 + _t483 - _t488 - _t489 + _t500*_t99 + _t64*(_t99 * _t99));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[25]*_t90 + 0.6e1*_t120*_t298 + _t136*_t520 - _t186*_t270 - _t187*_t273 + (0.1e1 / 0.3e1)*_t257*_t83 + 0.3e1*_t276 + 0.3e1*_t277 + 0.3e1*_t294 + 0.3e1*_t295 + 0.3e1*_t297 + 0.3e1*_t304 + 0.3e1*_t305 + 0.3e1*_t307 + 0.6e1*_t309 + (0.14e2 / 0.3e1)*_t36*_t52 - _t518*_t519 + na*(_hc5[0]*((0.28e2 / 0.27e2)*_t11*_t265*_t53 - 0.35e2 / 0.81e2*_t112*_t214 - _t113*_t115*_t562 - 0.70e2 / 0.81e2*_t118*_t142 + _t195*_t263 - _t198*_t264 + _t210*_t261 - _t23*(_hc1[10]*_t564 + _hc1[7]*_t563 + _t113*_t565 - _t191*_t264 - _t23*(-_hc1[10]*_t264 - _hc1[11]*_t258 - _hc1[13]*_t259) - _t26*_t566) - _t26*(_hc1[2]*_t35*_t565 + _hc1[3]*_t563 + _hc1[7]*_t564 - _t197*_t264 - _t23*_t566 - _t26*(-_hc1[3]*_t264 - _hc1[4]*_t258 - _hc1[8]*_t259)) + _t522 + _t524 + _t525 - _t527 - _t528 - _t529 + _t530 + _t534 + _t535) + _t122*_t238 + _t136*_t501 + _t136*_t545 + _t136*_t550 + _t138*_t293 + _t138*(0.2e1*_t291 + 0.2e1*_t292 + _t40*_t526 + _t437*_t554 + _t439*_t554 + _t553*_t93 + _t553*_t96 + (0.20e2 / 0.3e1)*_t91) + _t175*_t238 + _t212*_t342 + _t240*_t531 + _t252*_t357 + _t252*_t551 + 0.3e1*_t275*_t298 + _t293*_t552 + _t303*_t542 + _t306*(0.3e1*_hc6[1]*_t135 + 0.3e1*_hc6[5]*_t135 - 0.2e1*_t360 - _t40*_t519 - _t437*_t541 - _t439*_t541 - _t540*_t93 - _t540*_t96) + _t308*_t549 + _t357*_t99 + _t44*_t536 + _t45*(_hc6[1]*_t561 + _hc6[5]*_t561 - 0.476e3 / 0.27e2*_t215 - _t40*_t523 - _t437*_t556 - _t439*_t556 - _t555*_t93 - _t555*_t96) - _t522 - _t524 - _t525 + _t527 + _t528 + _t529 - _t530 - _t534 - _t535 + _t537*_t538 + _t538*_t539 + _t544*_t99 + _t547*_t548 + _t551*_t99);
  const double d4F_dna3_dla = _t149*_t520 + 0.3e1*_t310 + 0.3e1*_t312 + 0.6e1*_t314 + 0.3e1*_t315 + 0.3e1*_t317 + 0.3e1*_t331 + na*(_t138*_t330 + _t138*(0.2e1*_t328 + 0.2e1*_t329) + _t149*_t501 + _t149*_t545 + _t149*_t550 + _t212*_t388 + _t238*_t316 + _t252*_t569 + _t306*(0.3e1*_t147 + 0.3e1*_t148) + _t311*_t542 + _t313*_t547 + _t330*_t552 + _t45*(_hc6[1]*_t578 + _hc6[5]*_t578) + _t48*_t536 + _t538*_t567 + _t549*_t568 + _t569*_t99);
  const double d4F_dna2_dgaa2 = _t103*_t154 + _t120*_t579 + _t122*_t580 - _t158*_t255 + _t175*_t580 - _t335*_t50 - _t337*_t51 + 0.2e1*_t339 + 0.2e1*_t341 + 0.2e1*_t354 + 0.2e1*_t356 + _t357*_t581 + 0.2e1*_t359 + 0.2e1*_t374 + 0.2e1*_t376 + na*(_hc5[0]*((0.7e1 / 0.108e3)*_hc1[2]*_t109*_t110*_t158*_t90 + (0.7e1 / 0.216e3)*_hc1[3]*_t343*_t35*_t397 + (0.1e1 / 0.216e3)*_hc1[7]*_t12*_t158*_t282*_t350*_t9 + (0.1e1 / 0.18e2)*_t10*_t153*_t18*_t69*_t9 - 0.2e1 / 0.9e1*_t11*_t18*_t265*_t35 - _t115*_t347*_t348 - _t23*((0.1e1 / 0.48e2)*_hc1[10]*_t114*_t12*_t153*_t30 - _hc1[11]*_t585 + (0.1e1 / 0.18e2)*_hc1[6]*_t10*_t153*_t18*_t9 - _hc1[8]*_t582 - _t352*_t583) - _t26*((0.1e1 / 0.18e2)*_hc1[2]*_t10*_t153*_t18*_t9 - _hc1[3]*_t158*_t583 - _hc1[4]*_t582 + (0.1e1 / 0.48e2)*_hc1[7]*_t114*_t12*_t153*_t30 - _hc1[8]*_t585) - 0.7e1 / 0.54e2*_t349*_t52 - _t589) + _t136*_t600 + _t138*(_t103*_t362 - _t125*_t158 - _t127*_t158 - _t128*_t158 + 0.2e1*_t371 + 0.2e1*_t372 + _t437*_t599 + _t439*_t599) + _t163*_t546 + _t163*_t601 + _t163*_t607 + _t164*_t293 + _t168*_t243 + _t168*_t306 + _t168*_t501 + _t168*_t603 + 0.2e1*_t275*_t342 + _t293*_t375 + 0.2e1*_t298*_t353 + _t300*_t373 + _t303*_t358 + 0.2e1*_t303*_t551 + _t308*_t580 + _t340*_t99 + _t45*(_hc6[1]*_t597 + _hc6[5]*_t597 - _t362*_t586 - _t437*_t591 - _t439*_t591 + _t590*_t91 + _t592*_t93 + _t592*_t96) + _t453*_t99 + 0.4e1*_t537*_t548 + _t543*_t580 + _t589 + _t598*_t63 + _t602*_t99 + _t604*_t605);
  const double d4F_dna2_dgaa_dla = 0.2e1*_t385 + 0.2e1*_t386 + 0.2e1*_t387 + 0.2e1*_t389 + 0.2e1*_t390 + 0.2e1*_t391 + 0.2e1*_t392 + 0.2e1*_t394 + 0.2e1*_t395 + 0.2e1*_t396 + na*(_t122*_t330 + _t138*(0.2e1*_t382 + 0.2e1*_t383) + _t149*_t600 + _t149*_t608 + _t174*_t243 + _t174*_t306 + _t174*_t501 + _t174*_t603 + _t175*_t330 + _t275*_t388 + _t293*_t316 + _t300*_t384 + _t303*_t569 + _t308*_t610 + _t311*_t357 + _t311*_t551 + _t313*_t609 + _t393*_t546 + _t393*_t601 + _t393*_t607 + _t45*(_hc6[1]*_t617 + _hc6[5]*_t617) + _t48*_t604 + _t568*_t611 + _t612*_t99 + _t613*_t99);
  const double d4F_dna2_dla2 = _t316*_t618 + 0.2e1*_t408 + 0.2e1*_t409 + 0.2e1*_t410 + 0.2e1*_t412 + 0.2e1*_t413 + na*(_t138*(0.2e1*_t405 + 0.2e1*_t406) + _t180*_t243 + _t180*_t306 + _t180*_t501 + _t180*_t603 + _t182*_t546 + _t182*_t601 + _t300*_t407 + 0.2e1*_t311*_t569 + _t311*_t619 + _t330*_t411 + _t45*(_hc6[1]*_t625 + _hc6[5]*_t625) + _t460*_t99 + _t568*_t618 + _t606*_t620);
  const double d4F_dna_dgaa3 = _t443 + na*(_hc5[0]*(-0.1e1 / 0.32e2*_hc1[6]*_t116*_t414 + (0.1e1 / 0.192e3)*_hc1[7]*_t12*_t133*_t350*_t415*_t9 - 0.1e1 / 0.1152e4*_hc1[8]*_t153*_t513/(M_PI * M_PI * M_CBRTPI) + (0.1e1 / 0.24e2)*_t112*_t415*_t83 - 0.1e1 / 0.12e2*_t18*_t414*_t71 - 0.1e1 / 0.864e3*_t570*_t584*_t647 + _t627 - _t630 + _t631 + _t634 + _t635) + _t136*_t241*_t436 + _t136*_t435 + 0.6e1*_t136*_t639 + _t136*_t64*_t646 + _t138*_t432 + _t168*_t308 + _t168*_t544 + _t168*_t551 + 0.3e1*_t175*_t373 + _t298*_t421 + _t308*_t442 + _t34*_t637 + 0.3e1*_t342*_t353 + _t357*_t646 + _t373*_t434 + _t432*_t66 + _t433*_t484 + _t433*_t636 + _t436*_t537 + _t442*_t551 + _t45*(_hc6[1]*_t645 + _hc6[5]*_t645 + _t360*_t628 - _t437*_t641 - _t439*_t641 - _t626*_t640 + _t629*_t93 + _t629*_t96) + _t548*_t638 - _t627 + _t630 - _t631 - _t634 - _t635);
  const double d4F_dna_dgaa2_dla = _t455 + na*(_t138*_t451 + _t149*_t340 + _t149*_t453 + _t149*_t602 + _t163*_t48*_t636 + _t163*_t567 + _t164*_t384 + _t168*_t568 + _t168*_t569 + _t168*_t619 + _t174*_t358 + _t174*_t608 + _t308*_t452 + _t313*_t598 + _t316*_t373 + 0.2e1*_t34*_t393*_t531 + _t353*_t388 + _t375*_t384 + _t393*_t609 + _t45*(_hc6[1]*_t649 + _hc6[5]*_t649) + _t451*_t66 + _t452*_t551 + _t611*_t612 + _t611*_t613 + _t611*_t650);
  const double d4F_dna_dgaa_dla2 = _t461 + na*(_t122*_t407 + _t136*_t460 + _t136*_t655 + _t138*_t459 + _t175*_t407 + _t180*_t308 + _t180*_t357 + _t180*_t543 + _t180*_t551 + _t182*_t44*_t636 + _t182*_t537 + _t182*_t539 + _t384*_t411 + _t45*(_hc6[1]*_t653 + _hc6[5]*_t653) + _t459*_t66 + _t531*_t620 + _t568*_t654 + _t569*_t654 + _t610*_t612 + _t610*_t613 + _t619*_t654);
  const double d4F_dna_dla3 = _t466 + _t468 + _t469 + _t471 + na*(_t138*_t465 + _t149*_t658 + _t180*_t568 + _t180*_t569 + 0.3e1*_t180*_t619 + _t407*_t657 + _t45*(_hc6[1]*_t656 + _hc6[5]*_t656) + _t465*_t66 + _t467*_t484 + _t467*_t636 + _t470*_t568 + _t470*_t569);
  const double d4F_dgaa4 = na*(_hc5[0]*((0.5e1 / 0.64e2)*_t112*_t663 + (0.1e1 / 0.2304e4)*_t319*_t415*_t647*_t9 - 0.1e1 / 0.64e2*_t344*_t642 - 0.5e1 / 0.32e2*_t659*_t71 + _t661 - _t664 + _t666 - _t667) + 0.4e1*_t122*_t432 + 0.6e1*_t163*_t598 + (_t168 * _t168)*_t64 + 0.6e1*_t168*_t340 + _t168*_t453 + _t168*_t671 + _t168*_t678 + _t175*(_hc6[1]*_t676 - _hc6[1]*_t677 + _hc6[5]*_t676 - _hc6[5]*_t677 - 0.3e1 / 0.4e1*_t422 + _t424*_t673 + _t427*_t673 + _t437*_t674 + _t439*_t674 + _t640*_t672 - _t675*_t93 - _t675*_t96) + _t375*_t432 + _t421*_t579 + 0.4e1*_t433*_t531 + (_t44 * _t44 * _t44 * _t44)*_t481 + _t442*_t453 + _t442*_t671 + _t45*((0.1e1 / 0.8e1)*_hc3[14]*_hc6[1]*_t12*_t319*_t415 + (0.1e1 / 0.8e1)*_hc3[14]*_hc6[5]*_t12*_t319*_t415 + (0.15e2 / 0.16e2)*_hc3[9]*_hc6[1]*_t14*_t30*_t662 + (0.15e2 / 0.16e2)*_hc3[9]*_hc6[5]*_t14*_t30*_t662 - _hc6[1]*_t669 + (0.15e2 / 0.16e2)*_hc6[105]*_t30*_t662 + (0.15e2 / 0.16e2)*_hc6[25]*_t14*_t30*_t662 - _hc6[5]*_t669 + (0.15e2 / 0.16e2)*_hc6[55]*_t14*_t30*_t662 - _hc7[70]*_t660 - _t424*_t668 - _t427*_t668 - _t437*_t660 - _t439*_t660) + _t453*((0.3e1 / 0.4e1)*_hc3[9]*_hc6[1]*_t14*_t158*_t30 + (0.3e1 / 0.4e1)*_hc3[9]*_hc6[5]*_t14*_t158*_t30 - _hc6[1]*_t670 + (0.3e1 / 0.4e1)*_hc6[105]*_t158*_t30 + (0.3e1 / 0.4e1)*_hc6[25]*_t14*_t158*_t30 - _hc6[5]*_t670 + (0.3e1 / 0.4e1)*_hc6[55]*_t14*_t158*_t30 - _hc7[70]*_t665 - _t437*_t665 - _t439*_t665) - _t661 + _t664 - _t666 + _t667);
  const double d4F_dgaa3_dla = na*(_t168*_t613 + _t168*_t650 + _t174*_t435 + _t174*_t678 + _t175*_t451 + _t175*(-_t446 - _t447 + _t449 + _t450) + _t316*_t432 + _t388*_t421 + _t393*_t638 + _t433*_t48*_t481 + _t434*_t451 + _t442*_t613 + _t45*(_hc6[1]*_t683 + _hc6[5]*_t683 + _t679*_t680 - _t679*_t682 + _t680*_t681 - _t681*_t682) + 0.3e1*_t452*_t639 + _t453*(0.3e1*_t172 + 0.3e1*_t173) + _t48*_t637 + _t612*_t646);
  const double d4F_dgaa2_dla2 = na*(_t163*_t182*_t481 + _t164*_t459 + _t168*_t460 + _t168*_t655 + 0.4e1*_t174*_t612 + _t175*(_t178*_t457 + 0.2e1*_t458) + _t180*_t340 + _t180*_t453 + _t180*_t602 + _t182*_t531*_t605 + _t182*_t598 + _t411*_t451 + _t45*(_hc6[1]*_t684 - _hc6[1]*_t685 + _hc6[5]*_t684 - _hc6[5]*_t685) + 0.2e1*_t452*_t613 + _t452*_t650);
  const double d4F_dgaa_dla3 = na*(_t122*_t465 + 0.3e1*_t174*_t655 + _t174*_t658 + _t175*_t465 + _t180*_t612 + _t180*_t613 + _t44*_t467*_t481 + _t45*(0.2e1*_hc6[5]*_t686 + _t178*_t686) + _t459*_t657 + _t467*_t531 + _t470*_t612 + _t470*_t613);
  const double d4F_dla4 = (_t180 * _t180)*_t64*na + _t180*_t689 + _t316*na*(0.8e1*_hc6[1]*_t462 + 0.8e1*_t464) + _t411*_t465*na + _t45*na*(0.4e1*_hc6[5]*_t687 + _t463*_t687) + _t460*_t688 + (_t48 * _t48 * _t48 * _t48)*_t481*na + _t655*_t688 + _t689*(0.6e1*_hc6[1]*_t177 + 0.6e1*_t179);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t18 = sqrt(gaa);
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = sqrt(gbb);
  const double _t23 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = M_CBRT2;
  const double _t29 = 2.363*_t28 - 2.363;
  const double _t31 = (_t7 * _t7);
  const double _t32 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t33 = (_t7 * _t7 * _t7 * _t7);
  const double _t34 = pow(_t1, -0.6e1);
  const double _t35 = pow(_t7, 0.6e1);
  const double _t36 = pow(_t1, -0.8e1);
  const double _t37 = pow(_t7, 0.8e1);
  const double _t38 = pow(_t1, -0.10e2);
  const double _t39 = pow(_t7, 0.10e2);
  const double _t40 = _t27*_t31 + _t32*_t33 + _t34*_t35 + _t36*_t37 + _t38*_t39 + 0.1e1;
  double _hc0[126];
  f_pbe(p, _t6, _t9, _t13, 0, 0, _hc0);
  double _hc1[5];
  f_zeta(p, _t9, _hc1);
  double _hc2[15];
  scan_H0(p, _t6, _t13*_t17, _hc2);
  double _hc3[5];
  scan_eclda0(p, _t6, _hc3);
  double _hc4[15];
  pc07_alpha(p, _t20, _t21*la, _hc4);
  double _hc5[15];
  pc07_alpha(p, _t24, _t25*lb, _hc5);
  double _hc6[210];
  mgga_alpha_total_deorb(p, _t9, _t13, _t20, _t24, _hc4[0], _hc5[0], _hc6);
  double _hc7[5];
  scan_f_alpha(p, _hc6[0], _hc7);
  const double _t26 = _hc2[0] + _hc3[0];
  const double _t30 = -_hc1[0]*_t29 + 0.1e1;
  const double _t41 = -_hc0[0] + 0.4e1*_t26*_t27*_t30*_t40*na*nb;
  const double _t42 = _hc0[0] + _hc7[0]*_t41;
  const double zk = _t42;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t43 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t44 = _t12*_t43;
  const double _t45 = (0.4e1 / 0.3e1)*_t44;
  const double _t47 = _t10*_t4;
  const double _t48 = (0.1e1 / 0.6e1)*_t47;
  const double _t51 = -_t8;
  const double _t52 = _t27*_t7;
  const double _t53 = -_t51 - _t52;
  const double _t57 = 0.4e1*_t27;
  const double _t58 = _t40*_t57;
  const double _t59 = _t58*na;
  const double _t64 = 0.2e1*na;
  const double _t65 = 0.2e1*nb;
  const double _t66 = _t64 - _t65;
  const double _t67 = pow(_t7, 0.9e1);
  const double _t68 = 0.10e2*_t38*_t67;
  const double _t69 = pow(_t7, 0.7e1);
  const double _t70 = 0.8e1*_t36*_t69;
  const double _t71 = pow(_t7, 0.5e1);
  const double _t72 = 0.6e1*_t34*_t71;
  const double _t73 = (_t7 * _t7 * _t7);
  const double _t74 = 0.4e1*_t32;
  const double _t75 = _t73*_t74;
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = 0.2e1*_t76;
  const double _t78 = pow(_t1, -0.5e1);
  const double _t79 = pow(_t1, -0.7e1);
  const double _t80 = pow(_t1, -0.9e1);
  const double _t81 = pow(_t1, -0.11e2);
  const double _t82 = _t31*_t77 + 0.4e1*_t33*_t78 + 0.6e1*_t35*_t79 + 0.8e1*_t37*_t80 + 0.10e2*_t39*_t81;
  const double _t83 = _t27*_t66 + _t68 + _t70 + _t72 + _t75 - _t82;
  const double _t85 = _t57*na;
  const double _t86 = 0.8e1*na;
  const double _t90 = _t16*_t44;
  const double _t91 = (0.2e1 / 0.9e1)*_t90;
  const double _t98 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = (0.5e1 / 0.3e1)*_t98;
  const double _t101 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t102 = _t101*_t18;
  const double _t103 = (0.4e1 / 0.3e1)*_t102;
  const double _t111 = -_t52 - _t8;
  const double _t115 = -_t66;
  const double _t116 = _t115*_t27 - _t68 - _t70 - _t72 - _t75 - _t82;
  const double _t121 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t122 = (0.5e1 / 0.3e1)*_t121;
  const double _t124 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t125 = _t124*_t22;
  const double _t126 = (0.4e1 / 0.3e1)*_t125;
  const double _t132 = (0.1e1 / (_t18));
  const double _t134 = (0.1e1 / 0.2e1)*_t19;
  const double _t137 = (0.1e1 / (_t12));
  const double _t138 = _t10*_t137;
  const double _t139 = (0.1e1 / 0.2e1)*_t138;
  const double _t145 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t152 = (0.1e1 / (_t22));
  const double _t154 = (0.1e1 / 0.2e1)*_t23;
  const double _t155 = _t152*_t154;
  double _hc8[210];
  mgga_alpha_total_deorb(p, _t9, 0, 0, 0, 0, 0, _hc8);
  double _hc9[210];
  mgga_alpha_total_deorb(p, _t9, 0, _t20, 0, 0, 0, _hc9);
  double _hc10[210];
  mgga_alpha_total_deorb(p, _t9, _t13, 0, 0, 0, 0, _hc10);
  double _hc11[210];
  mgga_alpha_total_deorb(p, _t9, 0, 0, _t24, 0, 0, _hc11);
  const double _t46 = _hc0[15]*_t45;
  const double _t49 = _hc0[70]*_t48;
  const double _t50 = -_t46 - _t49;
  const double _t54 = _hc0[35]*_t53;
  const double _t55 = _hc1[1]*_t29;
  const double _t56 = _t53*_t55;
  const double _t60 = _t26*_t59;
  const double _t61 = _t56*_t60;
  const double _t62 = _t26*_t30;
  const double _t63 = _t58*_t62;
  const double _t84 = _t62*_t83;
  const double _t87 = _t62*_t76;
  const double _t88 = _t40*_t87;
  const double _t89 = _t86*_t88;
  const double _t92 = -_hc2[1]*_t91 - _hc2[5]*_t48 - _hc3[1]*_t48;
  const double _t93 = _t30*_t92;
  const double _t94 = _t46 + _t49 + _t59*_t93*nb - _t89*nb;
  const double _t95 = _t63*nb + _t84*_t85*nb + _t94;
  const double _t96 = -_t54 - _t61*nb + _t95;
  const double _t97 = _hc7[0]*_t96;
  const double _t100 = _hc4[1]*_t99;
  const double _t104 = -_hc4[5]*_t103 - _t100*la;
  const double _t105 = _hc10[70]*_t45;
  const double _t106 = -_hc8[5]*_t104 + _hc9[35]*_t103 + _t105;
  const double _t107 = _hc6[126]*_t53 - _t106;
  const double _t108 = _hc7[1]*_t41;
  const double _t109 = _t107*_t108;
  const double _t110 = _t109 + _t54 + _t97;
  const double _t112 = _hc0[35]*_t111;
  const double _t113 = _t111*_t55;
  const double _t114 = _t60*nb;
  const double _t117 = _t116*_t62*nb;
  const double _t118 = _t117*_t85 + _t63*na + _t94;
  const double _t119 = -_t112 - _t113*_t114 + _t118;
  const double _t120 = _hc7[0]*_t119;
  const double _t123 = _hc5[1]*_t122;
  const double _t127 = -_hc5[5]*_t126 - _t123*lb;
  const double _t128 = _hc11[15]*_t126 - _hc8[1]*_t127 + _t105;
  const double _t129 = _hc6[126]*_t111 - _t128;
  const double _t130 = _t108*_t129;
  const double _t131 = _t112 + _t120 + _t130;
  const double _t133 = _hc9[35]*_t132;
  const double _t135 = _hc4[5]*_t132;
  const double _t136 = _t134*_t135;
  const double _t140 = _hc10[70]*_t139;
  const double _t141 = _hc8[5]*_t136 + _t133*_t134 + _t140;
  const double _t142 = _hc0[15]*_t10;
  const double _t143 = _t137*_t142;
  const double _t144 = (0.1e1 / 0.2e1)*_t143;
  const double _t146 = (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t40*na*nb - _t144;
  const double _t147 = _hc7[0]*_t146 + _t144;
  const double _t148 = _t108*_t141 + _t147;
  const double _t149 = _hc10[70]*_t138;
  const double _t150 = (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t40*na*nb - _t143;
  const double _t151 = _hc7[0]*_t150 + _t108*_t149 + _t143;
  const double _t153 = _hc11[15]*_t152;
  const double _t156 = _hc5[5]*_t155;
  const double _t157 = _hc8[1]*_t156 + _t140 + _t153*_t154;
  const double _t158 = _t108*_t157 + _t147;
  const double _t159 = _hc4[1]*_t21;
  const double _t160 = _hc8[5]*_t159;
  const double _t161 = _t108*_t160;
  const double _t162 = _hc5[1]*_t25;
  const double _t163 = _hc8[1]*_t162;
  const double _t164 = _t108*_t163;
  const double dF_dna = _t1*(_t110 + _t50) + _t42;
  const double dF_dnb = _t1*(_t131 + _t50) + _t42;
  const double dF_dgaa = _t1*_t148;
  const double dF_dgab = _t1*_t151;
  const double dF_dgbb = _t1*_t158;
  const double dF_dla = _t1*_t161;
  const double dF_dlb = _t1*_t164;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  const double _t165 = 0.2e1*_t27;
  const double _t166 = _t7*_t77;
  const double _t167 = -_t165 + _t166;
  const double _t178 = _t12*_t145;
  const double _t179 = (0.28e2 / 0.9e1)*_t178;
  const double _t180 = _t4*_t43;
  const double _t181 = (0.2e1 / 0.9e1)*_t180;
  const double _t184 = 0.4e1*_t76;
  const double _t185 = 0.200e3*_t67*_t81;
  const double _t186 = 0.128e3*_t69*_t80;
  const double _t187 = 0.72e2*_t71*_t79;
  const double _t188 = 0.32e2*_t78;
  const double _t189 = _t188*_t73;
  const double _t190 = _t31*_t32;
  const double _t191 = _t33*_t34;
  const double _t192 = _t35*_t36;
  const double _t193 = pow(_t1, -0.12e2);
  const double _t194 = _t37*_t38;
  const double _t195 = _t165 + 0.18e2*_t190 + 0.50e2*_t191 + 0.98e2*_t192 + 0.110e3*_t193*_t39 + 0.162e3*_t194;
  const double _t196 = -_t185 - _t186 - _t187 - _t189 + _t195;
  const double _t197 = -_t184*_t66 + _t196;
  const double _t198 = 0.8e1*nb;
  const double _t199 = _t198*_t27;
  const double _t205 = _t27*_t86;
  const double _t212 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t215 = (0.14e2 / 0.27e2)*_t178;
  const double _t219 = 0.16e2*_t40;
  const double _t220 = _t219*_t76;
  const double _t228 = (_t53 * _t53);
  const double _t242 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t243 = (0.28e2 / 0.9e1)*_t242;
  const double _t244 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t245 = (0.40e2 / 0.9e1)*_t244;
  const double _t262 = _t18*_t243;
  const double _t272 = (0.8e1 / 0.3e1)*_t44;
  const double _t273 = (0.1e1 / 0.3e1)*_t47;
  const double _t275 = _t165 + 0.6e1*_t190 + 0.10e2*_t191 + 0.14e2*_t192 - 0.110e3*_t193*_t39 + 0.18e2*_t194;
  const double _t276 = -_t115*_t77 - _t275 - _t66*_t77;
  const double _t277 = _t58*nb;
  const double _t279 = _t116*nb;
  const double _t280 = _t279*_t85;
  const double _t282 = _t85*nb;
  const double _t283 = _t282*_t83;
  const double _t285 = _t111*_t53;
  const double _t295 = _t86*nb;
  const double _t297 = _t295*_t78;
  const double _t316 = _t165 + _t166;
  const double _t320 = _t185 + _t186 + _t187 + _t189 + _t195;
  const double _t321 = -_t115*_t184 + _t320;
  const double _t329 = (_t111 * _t111);
  const double _t341 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t342 = (0.28e2 / 0.9e1)*_t341;
  const double _t343 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t344 = (0.40e2 / 0.9e1)*_t343;
  const double _t353 = _t22*_t342;
  const double _t362 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t363 = (0.2e1 / 0.3e1)*_t362;
  const double _t365 = _t137*_t43;
  const double _t366 = (0.2e1 / 0.3e1)*_t365;
  const double _t368 = (0.1e1 / 0.12e2)*_t4;
  const double _t369 = _t137*_t212;
  const double _t375 = _t137*_t145;
  const double _t377 = _t40*nb;
  const double _t379 = (0.1e1 / 0.3e1)*na;
  const double _t384 = _t83*na;
  const double _t387 = (0.1e1 / 0.18e2)*_t362;
  const double _t388 = M_CBRT3;
  const double _t389 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t390 = _t388*_t389;
  const double _t393 = (0.1e1 / (M_PI));
  const double _t394 = _t28*_t393;
  const double _t400 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t401 = _t137*_t400;
  const double _t413 = _t132*_t134;
  const double _t416 = (0.2e1 / 0.3e1)*_t244;
  const double _t417 = (0.2e1 / 0.3e1)*_t101;
  const double _t420 = (0.1e1 / (na * na * na * na));
  const double _t421 = (0.5e1 / 0.6e1)*_t420;
  const double _t433 = (0.4e1 / 0.3e1)*_t362;
  const double _t435 = (0.4e1 / 0.3e1)*_t365;
  const double _t437 = (0.1e1 / 0.6e1)*_t4;
  const double _t445 = (0.1e1 / 0.9e1)*_t362;
  const double _t493 = (0.2e1 / 0.3e1)*_t343;
  const double _t494 = (0.2e1 / 0.3e1)*_t124;
  const double _t498 = (0.1e1 / (nb * nb * nb * nb));
  const double _t499 = (0.5e1 / 0.6e1)*_t498;
  const double _t510 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t511 = (0.5e1 / 0.3e1)*la;
  const double _t512 = _t510*_t511;
  const double _t514 = (0.4e1 / 0.3e1)*_t420;
  const double _t526 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t527 = (0.5e1 / 0.3e1)*lb;
  const double _t528 = _t526*_t527;
  const double _t530 = (0.4e1 / 0.3e1)*_t498;
  const double _t538 = (0.1e1 / (gaa));
  const double _t539 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t541 = (0.1e1 / 0.4e1)*_t19;
  const double _t544 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t545 = _t10*_t544;
  const double _t548 = (0.1e1 / (_t11));
  const double _t556 = _t212*_t548;
  const double _t559 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t565 = _t145*_t544;
  const double _t598 = (0.1e1 / 0.3e1)*_t548;
  const double _t609 = (0.1e1 / (gbb));
  const double _t610 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t612 = (0.1e1 / 0.4e1)*_t23;
  const double _t613 = _t610*_t612;
  const double _t618 = (0.1e1 / (na * na * na));
  const double _t630 = (0.1e1 / (nb * nb * nb));
  const double _t168 = _hc0[35]*_t167;
  const double _t169 = _hc0[45]*_t45 + (0.1e1 / 0.6e1)*_hc0[90]*_t47;
  const double _t170 = _hc0[55]*_t53 - _t169;
  const double _t171 = _t170*_t53;
  const double _t172 = _hc0[25]*_t45 + _hc0[80]*_t48;
  const double _t173 = _hc0[45]*_t53 - _t172;
  const double _t174 = -_t173*_t45;
  const double _t175 = _hc0[105]*_t48 + _hc0[80]*_t45;
  const double _t176 = _hc0[90]*_t53 - _t175;
  const double _t177 = -_t176*_t48;
  const double _t182 = _hc0[15]*_t179 + _hc0[70]*_t181;
  const double _t183 = _t168 + _t171 + _t174 + _t177 + _t182;
  const double _t200 = _t26*_t40;
  const double _t201 = _t200*_t56;
  const double _t202 = _t167*_t55;
  const double _t203 = _t202*_t60;
  const double _t204 = _t26*_t83;
  const double _t206 = _t205*_t56;
  const double _t207 = _t204*_t206;
  const double _t208 = _t92*nb;
  const double _t209 = _t208*_t40;
  const double _t210 = -_hc2[6]*_t91 - _hc2[9]*_t48;
  const double _t211 = -_hc2[2]*_t91 - _hc2[6]*_t48;
  const double _t213 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[2]*_t15;
  const double _t214 = _hc2[1]*_t16;
  const double _t216 = _hc2[5]*_t181 + _hc3[1]*_t181 + (0.1e1 / 0.36e2)*_t212*_t213 + _t214*_t215;
  const double _t217 = -_t210*_t48 - _t211*_t91 + _t216;
  const double _t218 = _t93*nb;
  const double _t221 = _t218*_t220;
  const double _t222 = _t221*na - 0.24e2*_t26*_t30*_t32*_t40*na*nb;
  const double _t223 = -0.4e1*_t217*_t27*_t30*_t40*na*nb + _t222;
  const double _t224 = _t219*_t87;
  const double _t225 = _t83*_t87;
  const double _t226 = 0.16e2*_t225;
  const double _t227 = _t226*na;
  const double _t229 = _hc1[2]*_t29;
  const double _t230 = _t228*_t229;
  const double _t231 = _t230*_t60;
  const double _t232 = _t224*nb + _t227*nb + _t231*nb - 0.8e1*_t26*_t27*_t30*_t83*nb - 0.8e1*_t27*_t30*_t40*_t92*nb - 0.8e1*_t27*_t30*_t83*_t92*na*nb;
  const double _t233 = 0.16e2*_hc1[1]*_t26*_t29*_t40*_t53*_t76*na*nb - _t183 + 0.4e1*_t197*_t26*_t27*_t30*na*nb - _t199*_t201 - _t203*nb - _t206*_t209 - _t207*nb - _t223 - _t232;
  const double _t234 = _hc7[0]*_t233;
  const double _t235 = _hc6[126]*_t167;
  const double _t236 = _hc4[6]*_t99;
  const double _t237 = -_hc4[9]*_t103 - _t236*la;
  const double _t238 = _hc4[2]*_t99;
  const double _t239 = -_hc4[6]*_t103 - _t238*la;
  const double _t240 = _t239*_t99;
  const double _t241 = _hc4[5]*_t18;
  const double _t246 = _hc4[1]*_t245;
  const double _t247 = -_t240*la + _t241*_t243 + _t246*la;
  const double _t248 = -_t103*_t237 + _t247;
  const double _t249 = _hc8[5]*_t248;
  const double _t250 = _hc10[161]*_t45;
  const double _t251 = _hc9[146]*_t103;
  const double _t252 = -_hc8[130]*_t104 + _t250 + _t251;
  const double _t253 = _hc6[182]*_t53 - _t252;
  const double _t254 = _t253*_t53;
  const double _t255 = _hc8[130]*_t104;
  const double _t256 = _t255*_t53;
  const double _t257 = -_hc8[55]*_t103 + _hc9[146]*_t53;
  const double _t258 = -_hc8[105]*_t45;
  const double _t259 = _hc10[161]*_t53;
  const double _t260 = _t258 + _t259;
  const double _t261 = _hc10[70]*_t179;
  const double _t263 = _hc9[35]*_t262 + _t261;
  const double _t264 = -_t103*_t257 + _t235 + _t249 + _t254 + _t256 - _t260*_t45 + _t263;
  const double _t265 = _t108*_t264;
  const double _t266 = (_t107 * _t107);
  const double _t267 = _hc7[2]*_t41;
  const double _t268 = _t266*_t267;
  const double _t269 = _hc7[1]*_t107;
  const double _t270 = _t269*_t96;
  const double _t271 = _t234 + _t265 + _t268 + 0.2e1*_t270;
  const double _t274 = -_hc0[15]*_t272 - _hc0[70]*_t273;
  const double _t278 = _t113*_t26;
  const double _t281 = _t26*_t56;
  const double _t284 = _t208*_t59;
  const double _t286 = _t114*_t229;
  const double _t287 = _hc0[55]*_t111 - _t169;
  const double _t288 = _t287*_t53;
  const double _t289 = _hc0[35]*_t166;
  const double _t290 = _hc0[45]*_t111 - _t172;
  const double _t291 = _hc0[90]*_t111 - _t175;
  const double _t292 = _t182 - _t290*_t45 - _t291*_t48;
  const double _t293 = _t288 + _t289 + _t292;
  const double _t294 = _t116*_t87;
  const double _t296 = _t200*_t55;
  const double _t298 = -0.4e1*_t116*_t26*_t27*_t30*nb - 0.4e1*_t116*_t27*_t30*_t92*na*nb + _t198*_t88 + _t225*_t295 - 0.4e1*_t26*_t27*_t30*_t40 - 0.4e1*_t26*_t27*_t30*_t83*na - 0.4e1*_t27*_t30*_t40*_t92*na - 0.4e1*_t27*_t30*_t40*_t92*nb - 0.4e1*_t27*_t30*_t83*_t92*na*nb + _t294*_t295 + _t296*_t297*_t7 + _t89;
  const double _t299 = 0.8e1*_hc1[1]*_t111*_t26*_t29*_t40*_t76*na*nb + 0.8e1*_hc1[1]*_t26*_t29*_t40*_t53*_t76*na*nb - _t113*_t284 - _t223 + 0.4e1*_t26*_t27*_t276*_t30*na*nb - _t277*_t278 - _t278*_t283 - _t280*_t281 - _t284*_t56 - _t285*_t286 - _t293 - _t298 - _t61;
  const double _t300 = _hc7[0]*_t299;
  const double _t301 = _hc11[136]*_t126 - _hc8[127]*_t127 + _t250;
  const double _t302 = _hc6[182]*_t111 - _t301;
  const double _t303 = _t302*_t53;
  const double _t304 = _t111*_t255;
  const double _t305 = _hc10[161]*_t111;
  const double _t306 = _t258 + _t305;
  const double _t307 = -_t306*_t45;
  const double _t308 = _hc6[126]*_t166 + _t261;
  const double _t309 = -_t111*_t251 + _t303 + _t304 + _t307 + _t308;
  const double _t310 = _t108*_t309;
  const double _t311 = _t119*_t269;
  const double _t312 = _hc7[1]*_t96;
  const double _t313 = _t129*_t312;
  const double _t314 = _t107*_t267;
  const double _t315 = _t129*_t314;
  const double _t317 = _hc0[35]*_t316;
  const double _t318 = _t111*_t287;
  const double _t319 = _t292 + _t317 + _t318;
  const double _t322 = _t113*_t205;
  const double _t323 = _t26*_t55;
  const double _t324 = _t323*_t59;
  const double _t325 = _t324*nb;
  const double _t326 = _t205*_t278;
  const double _t327 = 0.16e2*_t294;
  const double _t328 = _t327*nb;
  const double _t330 = _t229*_t329;
  const double _t331 = _t114*_t330 - 0.8e1*_t116*_t26*_t27*_t30*na - 0.8e1*_t116*_t27*_t30*_t92*na*nb + _t224*na - 0.8e1*_t27*_t30*_t40*_t92*na + _t328*na;
  const double _t332 = 0.16e2*_hc1[1]*_t111*_t26*_t29*_t40*_t76*na*nb - _t200*_t322 - _t209*_t322 - _t223 + 0.4e1*_t26*_t27*_t30*_t321*na*nb - _t279*_t326 - _t316*_t325 - _t319 - _t331;
  const double _t333 = _hc7[0]*_t332;
  const double _t334 = _hc6[126]*_t316;
  const double _t335 = _hc5[6]*_t122;
  const double _t336 = -_hc5[9]*_t126 - _t335*lb;
  const double _t337 = _hc5[2]*_t122;
  const double _t338 = -_hc5[6]*_t126 - _t337*lb;
  const double _t339 = _t122*_t338;
  const double _t340 = _hc5[5]*_t22;
  const double _t345 = _hc5[1]*_t344;
  const double _t346 = -_t339*lb + _t340*_t342 + _t345*lb;
  const double _t347 = -_t126*_t336 + _t346;
  const double _t348 = _hc8[1]*_t347;
  const double _t349 = _t111*_t302;
  const double _t350 = _hc8[127]*_t127;
  const double _t351 = _t111*_t350;
  const double _t352 = _hc11[136]*_t111 - _hc8[25]*_t126;
  const double _t354 = _hc11[15]*_t353 + _t261;
  const double _t355 = -_t126*_t352 + _t307 + _t334 + _t348 + _t349 + _t351 + _t354;
  const double _t356 = _t108*_t355;
  const double _t357 = (_t129 * _t129);
  const double _t358 = _t267*_t357;
  const double _t359 = _hc7[1]*_t129;
  const double _t360 = 0.2e1*_t359;
  const double _t361 = _t119*_t360 + _t333 + _t356 + _t358;
  const double _t364 = _hc0[25]*_t363;
  const double _t367 = _hc0[15]*_t366;
  const double _t370 = _hc0[80]*_t369;
  const double _t371 = _t368*_t370;
  const double _t372 = -_t364 - _t367 - _t371;
  const double _t373 = _hc0[45]*_t53;
  const double _t374 = _t139*_t373;
  const double _t376 = _t214*_t375;
  const double _t378 = _t376*_t377;
  const double _t380 = _t378*_t379;
  const double _t381 = _t30*_t40;
  const double _t382 = _t376*_t381;
  const double _t383 = (0.1e1 / 0.3e1)*_t382;
  const double _t385 = _t30*_t376;
  const double _t386 = (0.1e1 / 0.3e1)*_t385;
  const double _t391 = _hc2[2]*_t390;
  const double _t392 = _t387*_t391;
  const double _t395 = _hc2[6]*_t394;
  const double _t396 = _t369*_t395;
  const double _t397 = _t214*_t365;
  const double _t398 = -_t392 - 0.1e1 / 0.24e2*_t396 - 0.1e1 / 0.9e1*_t397;
  const double _t399 = _t30*_t398;
  const double _t402 = _t214*_t401;
  const double _t403 = _t381*_t402;
  const double _t404 = (0.2e1 / 0.3e1)*_t403;
  const double _t405 = _t404*na;
  const double _t406 = _t364 + _t367 + _t371 + _t399*_t59*nb - _t405*nb;
  const double _t407 = _t383*nb + _t384*_t386*nb + _t406;
  const double _t408 = -_t374 - _t380*_t56 + _t407;
  const double _t409 = _hc7[0]*_t408;
  const double _t410 = _t146*_t269;
  const double _t411 = _t374 + _t409 + _t410;
  const double _t412 = _t372 + _t411;
  const double _t414 = _hc10[161]*_t139;
  const double _t415 = _hc8[130]*_t136 + _hc9[146]*_t413 + _t414;
  const double _t418 = _hc4[6]*_t132;
  const double _t419 = _t418*la;
  const double _t422 = -_hc4[9]*_t416 - _t135*_t417 - _t419*_t421;
  const double _t423 = _hc8[55]*_t416;
  const double _t424 = _hc8[105]*_t363;
  const double _t425 = _hc10[70]*_t366 + _t424;
  const double _t426 = -_hc8[5]*_t422 + _t133*_t417 + _t423 + _t425;
  const double _t427 = _t415*_t53 - _t426;
  const double _t428 = _t108*_t427;
  const double _t429 = _t141*_t312;
  const double _t430 = _t141*_t314;
  const double _t431 = _t428 + _t429 + _t430;
  const double _t432 = _t138*_t373;
  const double _t434 = _hc0[25]*_t433;
  const double _t436 = _hc0[15]*_t435;
  const double _t438 = _t370*_t437;
  const double _t439 = -_t434 - _t436 - _t438;
  const double _t440 = _t432 + _t439;
  const double _t441 = (0.2e1 / 0.3e1)*_t56;
  const double _t442 = _t378*_t441;
  const double _t443 = (0.2e1 / 0.3e1)*_t382;
  const double _t444 = (0.2e1 / 0.3e1)*_t385;
  const double _t446 = _t391*_t445;
  const double _t447 = -0.1e1 / 0.12e2*_t396 - 0.2e1 / 0.9e1*_t397 - _t446;
  const double _t448 = _t30*_t447;
  const double _t449 = (0.4e1 / 0.3e1)*_t403;
  const double _t450 = _t449*nb;
  const double _t451 = _t434 + _t436 + _t438 + _t448*_t59*nb - _t450*na;
  const double _t452 = _t384*_t444*nb + _t443*nb + _t451;
  const double _t453 = -_t432 - _t442*na + _t452;
  const double _t454 = _hc7[0]*_t453;
  const double _t455 = _hc8[105]*_t433;
  const double _t456 = _hc10[70]*_t435 + _t455;
  const double _t457 = _hc10[161]*_t10*_t137*_t53 - _t456;
  const double _t458 = _t108*_t457;
  const double _t459 = _t150*_t269;
  const double _t460 = _t149*_t312 + _t149*_t314 + _t454 + _t458 + _t459;
  const double _t461 = _hc11[136]*_t155 + _hc8[127]*_t156 + _t414;
  const double _t462 = -_t425 + _t461*_t53;
  const double _t463 = _t108*_t462;
  const double _t464 = _t157*_t312;
  const double _t465 = _t157*_t314;
  const double _t466 = _t463 + _t464 + _t465;
  const double _t467 = _hc0[45]*_t111;
  const double _t468 = _t139*_t467;
  const double _t469 = _t279*_t386*na + _t383*na + _t406;
  const double _t470 = -_t113*_t380 - _t468 + _t469;
  const double _t471 = _hc7[0]*_t470;
  const double _t472 = _t146*_t359;
  const double _t473 = _t468 + _t471 + _t472;
  const double _t474 = _t372 + _t473;
  const double _t475 = _t111*_t415 - _t425;
  const double _t476 = _t108*_t475;
  const double _t477 = _hc7[1]*_t119;
  const double _t478 = _t141*_t477;
  const double _t479 = _t129*_t267;
  const double _t480 = _t141*_t479;
  const double _t481 = _t476 + _t478 + _t480;
  const double _t482 = _t138*_t467;
  const double _t483 = _t439 + _t482;
  const double _t484 = (0.2e1 / 0.3e1)*_t113;
  const double _t485 = _t378*_t484;
  const double _t486 = _t279*_t444*na + _t443*na + _t451;
  const double _t487 = -_t482 - _t485*na + _t486;
  const double _t488 = _hc7[0]*_t487;
  const double _t489 = _hc10[161]*_t10*_t111*_t137 - _t456;
  const double _t490 = _t108*_t489;
  const double _t491 = _t150*_t359;
  const double _t492 = _t149*_t477 + _t149*_t479 + _t488 + _t490 + _t491;
  const double _t495 = _hc5[5]*_t152;
  const double _t496 = _hc5[6]*_t152;
  const double _t497 = _t496*lb;
  const double _t500 = -_hc5[9]*_t493 - _t494*_t495 - _t497*_t499;
  const double _t501 = _hc8[25]*_t493;
  const double _t502 = -_hc8[1]*_t500 + _t153*_t494 + _t425 + _t501;
  const double _t503 = _t111*_t461 - _t502;
  const double _t504 = _t108*_t503;
  const double _t505 = _t157*_t477;
  const double _t506 = _t157*_t479;
  const double _t507 = _t504 + _t505 + _t506;
  const double _t508 = _hc8[130]*_t53;
  const double _t509 = _t159*_t508;
  const double _t513 = _hc4[6]*_t18;
  const double _t515 = -_hc4[2]*_t512 - _t100 - _t513*_t514;
  const double _t516 = _hc8[5]*_t515;
  const double _t517 = _t509 + _t516;
  const double _t518 = _t108*_t517;
  const double _t519 = _t160*_t312 + _t160*_t314 + _t518;
  const double _t520 = _hc8[127]*_t162;
  const double _t521 = _t108*_t53;
  const double _t522 = _t163*_t312 + _t163*_t314 + _t520*_t521;
  const double _t523 = _hc8[130]*_t159;
  const double _t524 = _t108*_t111;
  const double _t525 = _t160*_t477 + _t160*_t479 + _t523*_t524;
  const double _t529 = _hc5[6]*_t22;
  const double _t531 = -_hc5[2]*_t528 - _t123 - _t529*_t530;
  const double _t532 = _hc8[1]*_t531;
  const double _t533 = _hc8[127]*_t111;
  const double _t534 = _t162*_t533;
  const double _t535 = _t532 + _t534;
  const double _t536 = _t108*_t535;
  const double _t537 = _t163*_t477 + _t163*_t479 + _t536;
  const double _t540 = _hc9[35]*_t539;
  const double _t542 = _hc4[5]*_t539;
  const double _t543 = _t541*_t542;
  const double _t546 = _hc10[70]*_t545;
  const double _t547 = (0.1e1 / 0.4e1)*_t546;
  const double _t549 = -0.1e1 / 0.4e1*_hc8[105]*_t212*_t548 + _t547;
  const double _t550 = (0.1e1 / 0.4e1)*_hc4[9]*_hc8[5]*_t538*_t98 - _hc8[5]*_t543 + (0.1e1 / 0.4e1)*_hc8[55]*_t538*_t98 - _t540*_t541 - _t549;
  const double _t551 = (_t141 * _t141);
  const double _t552 = _hc7[1]*_t141;
  const double _t553 = _t146*_t552;
  const double _t554 = _t142*_t544;
  const double _t555 = (0.1e1 / 0.4e1)*_t554;
  const double _t557 = _hc0[25]*_t556;
  const double _t558 = (0.1e1 / 0.4e1)*_t557;
  const double _t560 = _t391*_t559;
  const double _t561 = _t548*_t560;
  const double _t562 = _t381*_t561;
  const double _t563 = (0.1e1 / 0.12e2)*_t562;
  const double _t564 = _t563*nb;
  const double _t566 = _hc2[1]*_t17;
  const double _t567 = _t565*_t566;
  const double _t568 = _t381*_t567;
  const double _t569 = _t568*nb;
  const double _t570 = _t555 - _t558 + _t564*na - _t569*na;
  const double _t571 = _hc7[0]*_t570 - _t555 + _t558;
  const double _t572 = _t108*_t550 + _t267*_t551 + 0.2e1*_t553 + _t571;
  const double _t573 = (0.1e1 / 0.2e1)*_t546;
  const double _t574 = -0.1e1 / 0.2e1*_hc8[105]*_t212*_t548 + _t573;
  const double _t575 = -_t574;
  const double _t576 = _t141*_t267;
  const double _t577 = (0.1e1 / 0.2e1)*_t554;
  const double _t578 = (0.1e1 / 0.2e1)*_t557;
  const double _t579 = (0.1e1 / 0.6e1)*_t562;
  const double _t580 = _t579*nb;
  const double _t581 = _t214*_t565;
  const double _t582 = _t381*_t581;
  const double _t583 = (0.1e1 / 0.3e1)*_t582;
  const double _t584 = _t583*nb;
  const double _t585 = _t577 - _t578 + _t580*na - _t584*na;
  const double _t586 = _hc7[1]*_t146;
  const double _t587 = _hc7[0]*_t585 + _t149*_t586 - _t577 + _t578;
  const double _t588 = _t108*_t575 + _t149*_t576 + _t150*_t552 + _t587;
  const double _t589 = -_t549;
  const double _t590 = _hc7[1]*_t157;
  const double _t591 = _t146*_t590;
  const double _t592 = _t108*_t589 + _t157*_t576 + _t553 + _t571 + _t591;
  const double _t593 = _hc8[105]*_t556;
  const double _t594 = ((_hc10[70]) * (_hc10[70]));
  const double _t595 = _t556*_t594;
  const double _t596 = _hc7[1]*_t150;
  const double _t597 = 0.2e1*_t596;
  const double _t599 = _t381*_t560;
  const double _t600 = _t598*_t599;
  const double _t601 = _t600*nb;
  const double _t602 = (0.2e1 / 0.3e1)*_t582;
  const double _t603 = _t602*nb;
  const double _t604 = _t554 - _t557 + _t601*na - _t603*na;
  const double _t605 = _hc7[0]*_t604 - _t108*_t546 + _t108*_t593 + _t149*_t597 + _t267*_t595 - _t554 + _t557;
  const double _t606 = (0.1e1 / 0.2e1)*_t593;
  const double _t607 = _t157*_t267;
  const double _t608 = -_t108*_t573 + _t108*_t606 + _t149*_t607 + _t150*_t590 + _t587;
  const double _t611 = _hc11[15]*_t610;
  const double _t614 = _hc5[5]*_t613;
  const double _t615 = (0.1e1 / 0.4e1)*_hc5[9]*_hc8[1]*_t121*_t609 - _hc8[1]*_t614 + (0.1e1 / 0.4e1)*_hc8[25]*_t121*_t609 - _t549 - _t611*_t612;
  const double _t616 = (_t157 * _t157);
  const double _t617 = _t108*_t615 + _t267*_t616 + _t571 + 0.2e1*_t591;
  const double _t619 = _t418*_t618;
  const double _t620 = _hc8[5]*_t619;
  const double _t621 = (0.1e1 / 0.2e1)*_t108;
  const double _t622 = _t160*_t586;
  const double _t623 = _t160*_t576 + _t620*_t621 + _t622;
  const double _t624 = _t163*_t586;
  const double _t625 = _t163*_t576 + _t624;
  const double _t626 = _t149*_t267;
  const double _t627 = _t160*_t596 + _t160*_t626;
  const double _t628 = _t163*_t596 + _t163*_t626;
  const double _t629 = _t160*_t607 + _t622;
  const double _t631 = _t496*_t630;
  const double _t632 = _hc8[1]*_t631;
  const double _t633 = _t163*_t607 + _t621*_t632 + _t624;
  const double _t634 = _hc4[2]*_t242;
  const double _t635 = _hc8[5]*_t634;
  const double _t636 = _t108*_t635;
  const double _t637 = ((_hc8[5]) * (_hc8[5]));
  const double _t638 = ((_hc4[1]) * (_hc4[1]));
  const double _t639 = _t242*_t638;
  const double _t640 = _t637*_t639;
  const double _t641 = _t267*_t640;
  const double _t642 = _t160*_t267;
  const double _t643 = _t163*_t642;
  const double _t644 = _hc5[2]*_t341;
  const double _t645 = _hc8[1]*_t644;
  const double _t646 = _t108*_t645;
  const double _t647 = ((_hc8[1]) * (_hc8[1]));
  const double _t648 = ((_hc5[1]) * (_hc5[1]));
  const double _t649 = _t341*_t648;
  const double _t650 = _t647*_t649;
  const double _t651 = _t267*_t650;
  const double d2F_dna2 = _t1*(_t183 + _t271) + 0.2e1*_t109 + _t274 + 0.2e1*_t54 + 0.2e1*_t97;
  const double d2F_dna_dnb = _t1*(_t293 + _t300 + _t310 + _t311 + _t313 + _t315) + _t110 + _t131 + _t274;
  const double d2F_dnb2 = _t1*(_t319 + _t361) + 0.2e1*_t112 + 0.2e1*_t120 + 0.2e1*_t130 + _t274;
  const double d2F_dna_dgaa = _t1*(_t412 + _t431) + _t148;
  const double d2F_dna_dgab = _t1*(_t440 + _t460) + _t151;
  const double d2F_dna_dgbb = _t1*(_t412 + _t466) + _t158;
  const double d2F_dnb_dgaa = _t1*(_t474 + _t481) + _t148;
  const double d2F_dnb_dgab = _t1*(_t483 + _t492) + _t151;
  const double d2F_dnb_dgbb = _t1*(_t474 + _t507) + _t158;
  const double d2F_dna_dla = _t1*_t519 + _t161;
  const double d2F_dna_dlb = _t1*_t522 + _t164;
  const double d2F_dnb_dla = _t1*_t525 + _t161;
  const double d2F_dnb_dlb = _t1*_t537 + _t164;
  const double d2F_dgaa2 = _t1*_t572;
  const double d2F_dgaa_dgab = _t1*_t588;
  const double d2F_dgaa_dgbb = _t1*_t592;
  const double d2F_dgab2 = _t1*_t605;
  const double d2F_dgab_dgbb = _t1*_t608;
  const double d2F_dgbb2 = _t1*_t617;
  const double d2F_dgaa_dla = _t1*_t623;
  const double d2F_dgaa_dlb = _t1*_t625;
  const double d2F_dgab_dla = _t1*_t627;
  const double d2F_dgab_dlb = _t1*_t628;
  const double d2F_dgbb_dla = _t1*_t629;
  const double d2F_dgbb_dlb = _t1*_t633;
  const double d2F_dla2 = _t1*_t636 + _t1*_t641;
  const double d2F_dla_dlb = _t1*_t643;
  const double d2F_dlb2 = _t1*_t646 + _t1*_t651;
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
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
#endif
#if _KMAX >= 3
  const double _t652 = 0.6e1*_t76;
  const double _t653 = 0.6e1*_t32;
  const double _t654 = _t653*_t7;
  const double _t655 = _t652 - _t654;
  const double _t666 = 0.2e1*_t167;
  const double _t683 = (0.280e3 / 0.27e2)*_t400;
  const double _t685 = (0.14e2 / 0.27e2)*_t145;
  const double _t687 = (0.56e2 / 0.9e1)*_t178;
  const double _t688 = (0.4e1 / 0.9e1)*_t180;
  const double _t695 = _t193*_t67;
  const double _t696 = 0.3300e4*_t695;
  const double _t697 = _t38*_t69;
  const double _t698 = 0.2448e4*_t697;
  const double _t699 = _t36*_t71;
  const double _t700 = 0.1092e4*_t699;
  const double _t701 = _t34*_t73;
  const double _t702 = 0.360e3*_t701;
  const double _t703 = 0.12e2*_t76;
  const double _t704 = _t31*_t78;
  const double _t705 = _t33*_t79;
  const double _t706 = pow(_t1, -0.13e2);
  const double _t707 = 0.1320e4*_t39*_t706;
  const double _t708 = _t35*_t80;
  const double _t709 = _t37*_t81;
  const double _t710 = _t703 + 0.168e3*_t704 + 0.660e3*_t705 + _t707 + 0.1680e4*_t708 + 0.3420e4*_t709;
  const double _t711 = 0.30e2*_t32*_t66 + _t696 + _t698 + _t700 + _t702 - _t710;
  const double _t712 = _t197*nb;
  const double _t715 = _t76*nb;
  const double _t716 = 0.48e2*_t715;
  const double _t719 = 0.12e2*_t27;
  const double _t729 = (_t53 * _t53 * _t53);
  const double _t733 = _t712*_t719;
  const double _t740 = _t719*na;
  const double _t748 = 0.72e2*_t32;
  const double _t749 = _t748*na;
  const double _t750 = _t749*nb;
  const double _t751 = _t184*_t7;
  const double _t752 = -_t57 + _t751;
  const double _t753 = _t53*_t752;
  const double _t754 = _t167*_t53;
  const double _t756 = _t4*_t685;
  const double _t757 = _t12*_t400;
  const double _t758 = (0.140e3 / 0.81e2)*_t757;
  const double _t759 = _t16*_t215;
  const double _t775 = (0.280e3 / 0.27e2)*_t510;
  const double _t776 = _t18*_t775;
  const double _t777 = _t12*_t683;
  const double _t781 = _t18*_t242;
  const double _t782 = (0.56e2 / 0.9e1)*_t781;
  const double _t788 = 0.2e1*_t53;
  const double _t800 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t801 = (0.440e3 / 0.27e2)*_t800;
  const double _t833 = -_t27*_t7;
  const double _t834 = _t8 + _t833;
  const double _t840 = (0.8e1 / 0.3e1)*_t102;
  const double _t846 = 0.4e1*_t44;
  const double _t847 = _t10*_t5;
  const double _t848 = (0.28e2 / 0.3e1)*_t178;
  const double _t849 = (0.2e1 / 0.3e1)*_t180;
  const double _t852 = 0.144e3*_t697;
  const double _t853 = 0.84e2*_t699;
  const double _t854 = 0.40e2*_t701;
  const double _t855 = 0.12e2*_t32;
  const double _t856 = 0.18e2*_t32;
  const double _t857 = 0.1100e4*_t695;
  const double _t858 = _t184 + 0.24e2*_t704 + 0.60e2*_t705 - _t707 + 0.112e3*_t708 + 0.180e3*_t709;
  const double _t859 = _t115*_t856 + _t66*_t855 - _t852 - _t853 - _t854 + _t857 + _t858;
  const double _t864 = 0.16e2*na;
  const double _t865 = 0.32e2*_t715;
  const double _t871 = _t219*nb;
  const double _t873 = _t712*_t85;
  const double _t875 = -_t654 + 0.2e1*_t76;
  const double _t876 = _t875*nb;
  const double _t878 = _t276*nb;
  const double _t883 = 0.16e2*nb;
  const double _t884 = _t384*_t883;
  const double _t885 = 0.24e2*_t32;
  const double _t886 = _t885*na*nb;
  const double _t888 = 0.48e2*_t32;
  const double _t891 = _t51 + _t833;
  const double _t899 = _t78*_t871*na;
  const double _t916 = 0.16e2*_t276;
  const double _t917 = _t916*na;
  const double _t920 = _t219*na;
  const double _t962 = _t653*_t66 + _t852 + _t853 + _t854 - _t857 + _t858;
  const double _t964 = _t715*_t864;
  const double _t965 = 0.32e2*na;
  const double _t968 = _t282*_t321;
  const double _t971 = _t116*na;
  const double _t974 = _t316*_t53;
  const double _t975 = _t329*_t834;
  const double _t1012 = -_t652 - _t654;
  const double _t1015 = 0.2e1*_t316;
  const double _t1019 = 0.30e2*_t115*_t32 - _t696 - _t698 - _t700 - _t702 - _t710;
  const double _t1026 = 0.24e2*_t116;
  const double _t1032 = (_t111 * _t111 * _t111);
  const double _t1034 = _t321*_t719;
  const double _t1035 = _t1034*nb;
  const double _t1037 = _t279*_t740;
  const double _t1040 = _t316*_t740;
  const double _t1043 = _t57 + _t751;
  const double _t1046 = (0.280e3 / 0.27e2)*_t526;
  const double _t1047 = _t1046*_t22;
  const double _t1049 = _t22*_t341;
  const double _t1050 = (0.56e2 / 0.9e1)*_t1049;
  const double _t1055 = 0.2e1*_t111;
  const double _t1058 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1059 = (0.440e3 / 0.27e2)*_t1058;
  const double _t1085 = (0.8e1 / 0.3e1)*_t125;
  const double _t1094 = _t368*_t369;
  const double _t1108 = (0.14e2 / 0.9e1)*_t559;
  const double _t1110 = (0.14e2 / 0.9e1)*_t375;
  const double _t1111 = _t137*_t4;
  const double _t1112 = _t1111*_t445;
  const double _t1120 = _t384*nb;
  const double _t1124 = (0.1e1 / 0.9e1)*_t365;
  const double _t1125 = _t387*_t390;
  const double _t1127 = _t369*_t394;
  const double _t1128 = (0.1e1 / 0.24e2)*_t1127;
  const double _t1135 = _t220*na;
  const double _t1137 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1150 = (0.14e2 / 0.9e1)*_t800;
  const double _t1151 = (0.14e2 / 0.9e1)*_t242;
  const double _t1152 = pow(na, -0.5e1);
  const double _t1153 = _t1152*_t132;
  const double _t1156 = _t132*_t417;
  const double _t1158 = _t421*la;
  const double _t1161 = _t1158*_t132;
  const double _t1188 = (0.4e1 / 0.3e1)*_t101;
  const double _t1196 = _t369*_t437;
  const double _t1210 = (0.28e2 / 0.9e1)*_t559;
  const double _t1212 = (0.28e2 / 0.9e1)*_t375;
  const double _t1213 = _t1111*_t362;
  const double _t1222 = (0.2e1 / 0.3e1)*na;
  const double _t1224 = (0.2e1 / 0.9e1)*_t365;
  const double _t1225 = _t390*_t445;
  const double _t1227 = (0.1e1 / 0.12e2)*_t1127;
  const double _t1249 = (0.8e1 / 0.3e1)*_t362;
  const double _t1251 = (0.8e1 / 0.3e1)*_t365;
  const double _t1293 = _t59*nb;
  const double _t1295 = _t279*na;
  const double _t1303 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1306 = _t7*nb;
  const double _t1348 = _t401*_t7;
  const double _t1366 = _t152*_t494;
  const double _t1409 = (0.4e1 / 0.3e1)*_t111;
  const double _t1430 = (0.14e2 / 0.9e1)*_t1058;
  const double _t1431 = (0.14e2 / 0.9e1)*_t341;
  const double _t1432 = pow(nb, -0.5e1);
  const double _t1433 = _t1432*_t152;
  const double _t1437 = _t499*lb;
  const double _t1440 = _t1437*_t152;
  const double _t1454 = (0.4e1 / 0.3e1)*_t124;
  const double _t1469 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t1471 = (0.40e2 / 0.9e1)*la;
  const double _t1472 = (0.28e2 / 0.9e1)*_t1152;
  const double _t1473 = _t18*_t514;
  const double _t1475 = _t99*la;
  const double _t1519 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1521 = (0.40e2 / 0.9e1)*lb;
  const double _t1522 = (0.28e2 / 0.9e1)*_t1432;
  const double _t1523 = _t22*_t530;
  const double _t1525 = _t122*lb;
  const double _t1533 = (0.1e1 / 0.4e1)*_t545;
  const double _t1544 = _t43*_t544;
  const double _t1545 = (0.1e1 / 0.3e1)*_t1544;
  const double _t1552 = _t137*_t78;
  const double _t1553 = (0.1e1 / (M_PI * M_PI));
  const double _t1556 = (0.1e1 / 0.36e2)*_t362;
  const double _t1558 = _t32*_t548;
  const double _t1559 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1560 = _t14*_t1558*_t1559*_t28;
  const double _t1567 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1568 = _t1567*_t548;
  const double _t1571 = _t400*_t544;
  const double _t1583 = (0.1e1 / 0.3e1)*_t538;
  const double _t1584 = _t1469*_t538;
  const double _t1586 = (0.5e1 / 0.12e2)*la;
  const double _t1589 = _t539*_t541;
  const double _t1593 = (0.1e1 / 0.3e1)*_t101;
  const double _t1610 = (0.1e1 / 0.2e1)*_t545;
  const double _t1617 = (0.2e1 / 0.3e1)*_t1544;
  const double _t1688 = (0.4e1 / 0.3e1)*_t1544;
  const double _t1723 = _t1558*_t368;
  const double _t1728 = (0.1e1 / 0.2e1)*_t556;
  const double _t1857 = (0.1e1 / 0.3e1)*_t609;
  const double _t1858 = _t1519*_t609;
  const double _t1860 = (0.5e1 / 0.12e2)*lb;
  const double _t1864 = (0.1e1 / 0.3e1)*_t124;
  const double _t1873 = (0.2e1 / 0.3e1)*_t1469;
  const double _t1874 = (0.3e1 / 0.2e1)*_t420;
  const double _t1875 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1876 = _t1875*la;
  const double _t1877 = (0.5e1 / 0.6e1)*_t1876;
  const double _t1934 = (0.2e1 / 0.3e1)*_t1519;
  const double _t1935 = (0.3e1 / 0.2e1)*_t498;
  const double _t1936 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1937 = _t1936*lb;
  const double _t1938 = (0.5e1 / 0.6e1)*_t1937;
  const double _t1950 = (0.10e2 / 0.3e1)*_t510;
  const double _t1951 = pow(na, -0.6e1);
  const double _t1954 = (0.4e1 / 0.3e1)*_t1875;
  const double _t1990 = (0.10e2 / 0.3e1)*_t526;
  const double _t1991 = pow(nb, -0.6e1);
  const double _t1994 = (0.4e1 / 0.3e1)*_t1936;
  const double _t2005 = (0.1e1 / (gaa * gaa));
  const double _t2006 = (0.3e1 / 0.8e1)*_t2005;
  const double _t2007 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t2009 = (0.3e1 / 0.8e1)*_t19;
  const double _t2010 = _t2006*_t98;
  const double _t2013 = _t420*_t539;
  const double _t2014 = (0.1e1 / 0.8e1)*_t2013;
  const double _t2017 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t2018 = (0.3e1 / 0.8e1)*_t2017;
  const double _t2020 = (0.1e1 / (_t11 * _t11));
  const double _t2021 = _t2020*_t212;
  const double _t2042 = (0.3e1 / 0.4e1)*_t2017;
  const double _t2046 = (0.1e1 / 0.4e1)*_t2020;
  const double _t2071 = (0.3e1 / 0.2e1)*_t2017;
  const double _t2101 = 0.3e1*_t2017;
  const double _t2105 = _t32*_t544;
  const double _t2129 = (0.1e1 / (gbb * gbb));
  const double _t2130 = (0.3e1 / 0.8e1)*_t2129;
  const double _t2131 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t2133 = (0.3e1 / 0.8e1)*_t23;
  const double _t2134 = _t121*_t2130;
  const double _t2137 = _t498*_t610;
  const double _t2138 = (0.1e1 / 0.8e1)*_t2137;
  const double _t2139 = _t2131*_t2133;
  const double _t2147 = (0.1e1 / 0.4e1)*_t538;
  const double _t2182 = (0.1e1 / 0.4e1)*_t609;
  const double _t656 = _hc0[35]*_t655;
  const double _t657 = _hc0[100]*_t48 + _hc0[61]*_t45;
  const double _t658 = _hc0[65]*_t53 - _t657;
  const double _t659 = _hc0[51]*_t45 + _hc0[96]*_t48;
  const double _t660 = _hc0[61]*_t53 - _t659;
  const double _t661 = _hc0[115]*_t48 + _hc0[96]*_t45;
  const double _t662 = _hc0[100]*_t53 - _t661;
  const double _t663 = _hc0[45]*_t179 + _hc0[90]*_t181;
  const double _t664 = _hc0[55]*_t167 - _t45*_t660 - _t48*_t662 + _t53*_t658 + _t663;
  const double _t665 = _t53*_t664;
  const double _t667 = _t170*_t666;
  const double _t668 = _hc0[45]*_t167;
  const double _t669 = _hc0[31]*_t45 + _hc0[86]*_t48;
  const double _t670 = _hc0[51]*_t53 - _t669;
  const double _t671 = _hc0[111]*_t48 + _hc0[86]*_t45;
  const double _t672 = _hc0[96]*_t53 - _t671;
  const double _t673 = (0.2e1 / 0.9e1)*_hc0[80];
  const double _t674 = _hc0[25]*_t179 + _t180*_t673;
  const double _t675 = -_t45*_t670 - _t48*_t672 + _t53*_t660 + _t668 + _t674;
  const double _t676 = -_t45*_t675;
  const double _t677 = _hc0[111]*_t45 + _hc0[120]*_t48;
  const double _t678 = _hc0[115]*_t53 - _t677;
  const double _t679 = _hc0[105]*_t181 + _hc0[80]*_t179;
  const double _t680 = _hc0[90]*_t167 - _t45*_t672 - _t48*_t678 + _t53*_t662 + _t679;
  const double _t681 = -_t48*_t680;
  const double _t682 = _hc0[15]*_t12;
  const double _t684 = _hc0[70]*_t4;
  const double _t686 = -_t682*_t683 - _t684*_t685;
  const double _t689 = _t173*_t687 + _t176*_t688;
  const double _t690 = _t656 + _t665 + _t667 + _t676 + _t681 + _t686 + _t689;
  const double _t691 = 0.48e2*_t225;
  const double _t692 = _t381*_t92;
  const double _t693 = _t692*_t76;
  const double _t694 = 0.48e2*_t693;
  const double _t713 = 0.24e2*_t87;
  const double _t714 = _t712*_t713;
  const double _t717 = _t83*_t92;
  const double _t718 = _t30*_t717;
  const double _t720 = _t200*_t719;
  const double _t721 = _t202*_t720;
  const double _t722 = _t229*_t720;
  const double _t723 = _t228*_t722;
  const double _t724 = _t27*_t56;
  const double _t725 = 0.24e2*_t724;
  const double _t726 = _t204*_t725;
  const double _t727 = _t323*_t655;
  const double _t728 = _t59*_t727;
  const double _t730 = _hc1[3]*_t29;
  const double _t731 = _t729*_t730;
  const double _t732 = _t60*_t731;
  const double _t734 = _t281*na;
  const double _t735 = _t202*nb;
  const double _t736 = _t26*_t384;
  const double _t737 = _t719*_t736;
  const double _t738 = _t217*nb;
  const double _t739 = _t40*_t738;
  const double _t741 = _t56*_t740;
  const double _t742 = _t202*_t719;
  const double _t743 = _t209*_t742;
  const double _t744 = _t230*nb;
  const double _t745 = _t230*_t740;
  const double _t746 = _t717*nb;
  const double _t747 = _t725*na;
  const double _t755 = _hc3[3]*_t393;
  const double _t760 = -_hc2[10]*_t91 - _hc2[12]*_t48;
  const double _t761 = -_hc2[10]*_t48 - _hc2[7]*_t91;
  const double _t762 = _hc2[6]*_t759 + _hc2[9]*_t181 - _t48*_t760 - _t761*_t91;
  const double _t763 = -_hc2[3]*_t91 - _hc2[7]*_t48;
  const double _t764 = _hc2[2]*_t759 + _hc2[6]*_t181 - _t48*_t761 - _t763*_t91;
  const double _t765 = -_hc2[5]*_t756 - _hc3[1]*_t756 + (0.28e2 / 0.27e2)*_t12*_t14*_t145*_t15*_t211 + (0.4e1 / 0.9e1)*_t2*_t210*_t3*_t43 - _t213*_t445 - _t214*_t758 - 0.1e1 / 0.36e2*_t32*_t755 - _t48*_t762 - _t764*_t91;
  const double _t766 = _t217*_t381;
  const double _t767 = _t715*_t766;
  const double _t768 = 0.24e2*_t767;
  const double _t769 = _t40*_t62;
  const double _t770 = _t769*_t78*nb;
  const double _t771 = 0.96e2*_t770;
  const double _t772 = -0.4e1*_t27*_t30*_t40*_t765*na*nb - 0.72e2*_t30*_t32*_t40*_t92*na*nb + _t768*na + _t771*na;
  const double _t773 = 0.24e2*_hc1[1]*_t167*_t26*_t29*_t40*_t76*na*nb + 0.48e2*_hc1[1]*_t26*_t29*_t40*_t53*_t76*nb + 0.48e2*_hc1[1]*_t26*_t29*_t53*_t76*_t83*na*nb + 0.48e2*_hc1[1]*_t29*_t40*_t53*_t76*_t92*na*nb + 0.24e2*_hc1[2]*_t228*_t26*_t29*_t40*_t76*na*nb + 0.12e2*_t197*_t26*_t27*_t30*nb + 0.12e2*_t197*_t27*_t30*_t92*na*nb - _t201*_t750 - _t209*_t725 - _t209*_t745 + 0.12e2*_t217*_t27*_t30*_t40*nb + 0.12e2*_t217*_t27*_t30*_t83*na*nb + 0.4e1*_t26*_t27*_t30*_t711*na*nb + 0.72e2*_t26*_t30*_t32*_t40*nb + 0.72e2*_t26*_t30*_t32*_t83*na*nb + 0.24e2*_t27*_t30*_t83*_t92*nb - _t286*_t753 - _t286*_t754 - _t690 - _t691*nb - _t694*nb - _t714*na - _t716*_t718*na - _t721*nb - _t723*nb - _t726*nb - _t728*nb - _t732*nb - _t733*_t734 - _t735*_t737 - _t737*_t744 - _t739*_t741 - _t743*na - _t746*_t747 - _t772;
  const double _t774 = _hc7[0]*_t773;
  const double _t778 = _hc10[70]*_t777;
  const double _t779 = -_t778;
  const double _t780 = _hc6[126]*_t655;
  const double _t783 = _t260*_t687;
  const double _t784 = _hc8[130]*_t167;
  const double _t785 = _hc8[185]*_t228 + _t784;
  const double _t786 = _t104*_t785;
  const double _t787 = _hc8[130]*_t248;
  const double _t789 = (0.28e2 / 0.9e1)*_hc8[55];
  const double _t790 = _hc8[156]*_t103;
  const double _t791 = _hc9[192]*_t53 - _t790;
  const double _t792 = _hc9[146]*_t167 - _t53*_t790 + _t53*_t791 + _t781*_t789;
  const double _t793 = _hc8[105]*_t179;
  const double _t794 = _hc10[161]*_t167;
  const double _t795 = _hc8[176]*_t45;
  const double _t796 = -_t795;
  const double _t797 = _hc10[197]*_t53;
  const double _t798 = _t796 + _t797;
  const double _t799 = -_t53*_t795 + _t53*_t798 + _t793 + _t794;
  const double _t802 = _hc4[1]*_t801;
  const double _t803 = _hc4[2]*_t245;
  const double _t804 = _hc4[3]*_t99;
  const double _t805 = -_hc4[7]*_t103 - _t804*la;
  const double _t806 = _t805*_t99;
  const double _t807 = _hc4[7]*_t99;
  const double _t808 = -_hc4[10]*_t103 - _t807*la;
  const double _t809 = _hc4[6]*_t262 - _t103*_t808 + _t803*la - _t806*la;
  const double _t810 = _t809*_t99;
  const double _t811 = _hc4[6]*_t245;
  const double _t812 = _t808*_t99;
  const double _t813 = _hc4[10]*_t99;
  const double _t814 = -_hc4[12]*_t103 - _t813*la;
  const double _t815 = _hc4[9]*_t262 - _t103*_t814 + _t811*la - _t812*la;
  const double _t816 = -_t103*_t815 + (0.56e2 / 0.9e1)*_t18*_t237*_t242 + (0.80e2 / 0.9e1)*_t239*_t244*la - _t241*_t775 - _t802*la - _t810*la;
  const double _t817 = _hc8[5]*_t816;
  const double _t818 = _hc9[146]*_t262;
  const double _t819 = _hc10[161]*_t179;
  const double _t820 = _hc8[185]*_t104;
  const double _t821 = _hc9[192]*_t103;
  const double _t822 = _hc10[197]*_t45;
  const double _t823 = _hc6[203]*_t53 + _hc8[185]*_t104 - _t821 - _t822;
  const double _t824 = _hc6[182]*_t167 - _t103*_t791 - _t45*_t798 + _t53*_t820 + _t53*_t823 + _t787 + _t818 + _t819;
  const double _t825 = _t53*_t824;
  const double _t826 = -_hc9[35]*_t776 - _t103*_t792 + _t253*_t666 + _t257*_t782 - _t45*_t799 + _t779 + _t780 + _t783 + _t786 + _t787*_t788 + _t817 + _t825;
  const double _t827 = _t108*_t826;
  const double _t828 = (_t107 * _t107 * _t107);
  const double _t829 = _hc7[3]*_t41;
  const double _t830 = _t828*_t829;
  const double _t831 = _t233*_t269;
  const double _t832 = _t264*_t312;
  const double _t835 = _t324*_t834;
  const double _t836 = -_hc0[35]*_t834 - _t835*nb + _t95;
  const double _t837 = _hc7[2]*_t266;
  const double _t838 = _t836*_t837;
  const double _t839 = _t264*_t314;
  const double _t841 = _hc10[70]*_t687;
  const double _t842 = _hc9[35]*_t782 + _t841;
  const double _t843 = 0.2e1*_t235 + 0.2e1*_t249 + 0.2e1*_t254 + 0.2e1*_t256 - _t257*_t840 - _t260*_t272 + _t842;
  const double _t844 = _t314*_t843;
  const double _t845 = _t774 + _t827 + _t830 + 0.3e1*_t831 + 0.3e1*_t832 + 0.3e1*_t838 + _t839 + _t844;
  const double _t850 = _hc0[15]*_t848 + _hc0[70]*_t849;
  const double _t851 = 0.32e2*_t693;
  const double _t860 = 0.8e1*_t200*_t27;
  const double _t861 = _t116*_t92;
  const double _t862 = _t30*_t861;
  const double _t863 = _t715*_t862;
  const double _t866 = _t718*_t865;
  const double _t867 = _t116*_t26;
  const double _t868 = _t199*_t56;
  const double _t869 = _t113*_t199;
  const double _t870 = _t40*_t92;
  const double _t872 = _t323*_t78;
  const double _t874 = _t26*_t280;
  const double _t877 = _t59*_t738;
  const double _t879 = _t26*_t878;
  const double _t880 = _t200*_t229;
  const double _t881 = _t285*_t880;
  const double _t882 = _t7*_t872;
  const double _t887 = _t113*_t200;
  const double _t889 = _t201*_t888*nb;
  const double _t890 = _t111*_t286;
  const double _t892 = _t114*_t730;
  const double _t893 = _t228*_t892;
  const double _t894 = _t204*nb;
  const double _t895 = _t229*_t285;
  const double _t896 = _t205*_t895;
  const double _t897 = _t229*_t26;
  const double _t898 = _t53*_t897;
  const double _t900 = _hc0[35]*_t875;
  const double _t901 = _hc0[65]*_t111 - _t657;
  const double _t902 = _hc0[61]*_t111 - _t659;
  const double _t903 = _hc0[100]*_t111 - _t661;
  const double _t904 = -_t45*_t902 - _t48*_t903 + _t663;
  const double _t905 = _hc0[55]*_t166 + _t53*_t901 + _t904;
  const double _t906 = _t53*_t905;
  const double _t907 = _t167*_t287;
  const double _t908 = _hc0[51]*_t111 - _t669;
  const double _t909 = _hc0[96]*_t111 - _t671;
  const double _t910 = -_t45*_t908 - _t48*_t909 + _t674;
  const double _t911 = _hc0[45]*_t166 + _t53*_t902 + _t910;
  const double _t912 = _hc0[115]*_t111 - _t677;
  const double _t913 = -_t45*_t909 - _t48*_t912 + _t679;
  const double _t914 = _hc0[90]*_t166 + _t53*_t903 + _t913;
  const double _t915 = _t166*_t170 + _t173*_t179 + _t176*_t181 + _t179*_t290 + _t181*_t291 - _t45*_t911 - _t48*_t914 + _t686 + _t900 + _t906 + _t907;
  const double _t918 = _t87*nb;
  const double _t919 = _t861*nb;
  const double _t921 = _t208*_t55;
  const double _t922 = _t920*_t921;
  const double _t923 = -0.16e2*_hc1[1]*_t111*_t26*_t29*_t40*_t76*nb - 0.16e2*_hc1[1]*_t111*_t26*_t29*_t76*_t83*na*nb - 0.16e2*_hc1[1]*_t116*_t26*_t29*_t53*_t76*na*nb - 0.16e2*_hc1[1]*_t26*_t29*_t40*_t53*_t76*na - 0.16e2*_hc1[2]*_t111*_t26*_t29*_t40*_t53*_t76*na*nb - 0.8e1*_t116*_t27*_t30*_t92*nb + _t206*_t870 + _t206*_t919 + _t209*_t896 + _t224 + _t227 - 0.8e1*_t27*_t276*_t30*_t92*na*nb - 0.8e1*_t27*_t30*_t40*_t92 - 0.8e1*_t27*_t30*_t83*_t92*na + _t322*_t746 + _t328 + _t7*_t78*_t922 + _t772 + _t869*_t870 + _t917*_t918;
  const double _t924 = 0.16e2*_hc1[1]*_t111*_t29*_t40*_t76*_t92*na*nb + 0.8e1*_hc1[1]*_t167*_t26*_t29*_t40*_t76*na*nb + 0.32e2*_hc1[1]*_t26*_t29*_t34*_t40*_t7*na*nb + 0.16e2*_hc1[1]*_t26*_t29*_t40*_t53*_t76*nb + 0.16e2*_hc1[1]*_t26*_t29*_t53*_t76*_t83*na*nb + 0.32e2*_hc1[1]*_t29*_t40*_t53*_t76*_t92*na*nb + 0.8e1*_hc1[2]*_t228*_t26*_t29*_t40*_t76*na*nb - _t113*_t877 + 0.4e1*_t116*_t217*_t27*_t30*na*nb + 0.24e2*_t116*_t26*_t30*_t32*na*nb - _t167*_t890 + 0.4e1*_t197*_t26*_t27*_t30*na + 0.4e1*_t197*_t27*_t30*_t92*na*nb - _t199*_t881 - _t202*_t284 - _t202*_t874 - _t203 - _t204*_t869 - _t206*_t739 - _t206*_t746 - _t206*_t879 - _t207 + 0.4e1*_t217*_t27*_t30*_t40*na + 0.8e1*_t217*_t27*_t30*_t40*nb + 0.8e1*_t217*_t27*_t30*_t83*na*nb - _t220*_t93*na - _t226*nb - _t230*_t284 - _t230*_t874 - _t231 + 0.8e1*_t26*_t27*_t276*_t30*nb + 0.8e1*_t26*_t27*_t30*_t83 + 0.4e1*_t26*_t27*_t30*_t859*na*nb + 0.24e2*_t26*_t30*_t32*_t40*na + 0.48e2*_t26*_t30*_t32*_t40*nb + 0.48e2*_t26*_t30*_t32*_t83*na*nb + 0.8e1*_t27*_t30*_t83*_t92*nb - _t278*_t873 - _t324*_t876 - _t56*_t860 - _t7*_t871*_t872 - _t7*_t898*_t899 - _t712*_t86*_t87 - _t851*nb - _t863*_t864 - _t866*na - _t867*_t868 - _t868*_t870 - _t882*_t884 - _t886*_t887 - _t889*na - _t891*_t893 - _t894*_t896 - _t915 - _t923;
  const double _t925 = _hc7[0]*_t924;
  const double _t926 = _hc6[126]*_t875;
  const double _t927 = _hc8[130]*_t166;
  const double _t928 = _hc8[185]*_t285;
  const double _t929 = _t927 + _t928;
  const double _t930 = _t104*_t929;
  const double _t931 = _t111*_t787;
  const double _t932 = _t167*_t302;
  const double _t933 = _hc9[146]*_t166 + _hc9[192]*_t111*_t53 - _t111*_t790;
  const double _t934 = _hc10[197]*_t111;
  const double _t935 = _t796 + _t934;
  const double _t936 = -_t111*_t795 + _t793;
  const double _t937 = _hc10[161]*_t166 + _t53*_t935 + _t936;
  const double _t938 = -_hc11[188]*_t126 + _hc6[203]*_t111 + _hc8[183]*_t127 - _t822;
  const double _t939 = -_t45*_t935 + _t819;
  const double _t940 = _hc6[182]*_t166 + _t111*_t820 - _t111*_t821 + _t53*_t938 + _t939;
  const double _t941 = _t53*_t940;
  const double _t942 = -_t103*_t933 + _t111*_t818 + _t166*_t253 + _t179*_t260 + _t179*_t306 - _t45*_t937 + _t779 + _t926 + _t930 + _t931 + _t932 + _t941;
  const double _t943 = _t108*_t942;
  const double _t944 = _t233*_t359;
  const double _t945 = _t264*_t477;
  const double _t946 = -_hc0[35]*_t891 + _t118 - _t325*_t891;
  const double _t947 = _t837*_t946;
  const double _t948 = 0.2e1*_t269;
  const double _t949 = 0.2e1*_t309;
  const double _t950 = _hc9[146]*_t111;
  const double _t951 = -_t272*_t306 + _t841;
  const double _t952 = _hc6[126]*_t751 + 0.2e1*_t303 + 0.2e1*_t304 - _t840*_t950 + _t951;
  const double _t953 = _t314*_t952;
  const double _t954 = _t264*_t479;
  const double _t955 = _hc6[126]*_t891 - _t128;
  const double _t956 = _t266*_t829;
  const double _t957 = _t955*_t956;
  const double _t958 = _hc7[2]*_t96;
  const double _t959 = _t129*_t958;
  const double _t960 = 0.2e1*_t107;
  const double _t961 = _hc0[35]*_t751 + 0.2e1*_t288 + 0.2e1*_t300 + 0.2e1*_t310 + 0.2e1*_t311 + 0.2e1*_t313 + 0.2e1*_t315;
  const double _t963 = _t321*_t87;
  const double _t966 = _t277*_t323;
  const double _t967 = _t329*_t897;
  const double _t969 = _t316*_t323;
  const double _t970 = _t59*_t921;
  const double _t972 = _t882*_t971;
  const double _t973 = _t887*nb;
  const double _t976 = _t285*_t897;
  const double _t977 = _t111*_t897;
  const double _t978 = _hc0[55]*_t316 + _t111*_t901 + _t904;
  const double _t979 = _t53*_t978;
  const double _t980 = _hc0[45]*_t316;
  const double _t981 = _t111*_t902 + _t910 + _t980;
  const double _t982 = _hc0[90]*_t316 + _t111*_t903 + _t913;
  const double _t983 = _t290*_t687 + _t291*_t688 - _t45*_t981 - _t48*_t982 + _t686;
  const double _t984 = -_hc0[35]*_t654 - _hc0[35]*_t77 + _t287*_t751 + _t979 + _t983;
  const double _t985 = 0.16e2*_hc1[1]*_t111*_t116*_t26*_t29*_t76*na*nb + 0.16e2*_hc1[1]*_t111*_t26*_t29*_t40*_t76*na + 0.32e2*_hc1[1]*_t111*_t29*_t40*_t76*_t92*na*nb + 0.8e1*_hc1[1]*_t26*_t29*_t316*_t40*_t76*na*nb + 0.56e2*_hc1[1]*_t26*_t29*_t34*_t40*_t7*na*nb + 0.8e1*_hc1[1]*_t26*_t29*_t40*_t78*na*nb + 0.16e2*_hc1[1]*_t29*_t40*_t53*_t76*_t92*na*nb + 0.8e1*_hc1[2]*_t26*_t29*_t329*_t40*_t76*na*nb - _t113*_t860 + 0.8e1*_t116*_t217*_t27*_t30*na*nb + 0.8e1*_t116*_t26*_t27*_t30 + 0.48e2*_t116*_t26*_t30*_t32*na*nb + 0.8e1*_t116*_t27*_t30*_t92*na - _t201*_t886 - _t204*_t322 - _t205*_t279*_t976 - _t205*_t881 - _t206*_t867 + 0.8e1*_t217*_t27*_t30*_t40*na + 0.4e1*_t217*_t27*_t30*_t40*nb + 0.4e1*_t217*_t27*_t30*_t83*na*nb - _t221 + 0.8e1*_t26*_t27*_t276*_t30*na + 0.4e1*_t26*_t27*_t30*_t321*nb + 0.4e1*_t26*_t27*_t30*_t962*na*nb + 0.48e2*_t26*_t30*_t32*_t40*na + 0.24e2*_t26*_t30*_t32*_t40*nb + 0.24e2*_t26*_t30*_t32*_t83*na*nb + 0.4e1*_t27*_t30*_t321*_t92*na*nb - _t277*_t967 - _t281*_t968 - _t283*_t967 - _t283*_t969 - _t284*_t330 - _t286*_t974 - _t295*_t963 - _t316*_t966 - _t316*_t970 - _t322*_t739 - _t322*_t870 - _t322*_t919 - _t326*_t878 - _t327*na - _t56*_t877 - _t7*_t899*_t977 - _t718*_t964 - _t851*na - _t863*_t965 - _t867*_t869 - _t882*_t920 - _t883*_t972 - _t888*_t973*na - _t892*_t975 - _t923 - _t984;
  const double _t986 = _hc7[0]*_t985;
  const double _t987 = _hc9[146]*_t316 + _hc9[192]*_t329;
  const double _t988 = _hc8[130]*_t316;
  const double _t989 = _hc8[185]*_t329;
  const double _t990 = _t988 + _t989;
  const double _t991 = _hc10[161]*_t316;
  const double _t992 = _t111*_t935 + _t936 + _t991;
  const double _t993 = _t45*_t992;
  const double _t994 = _hc8[127]*_t347;
  const double _t995 = _hc8[142]*_t126;
  const double _t996 = _hc11[188]*_t111 - _t995;
  const double _t997 = _hc11[136]*_t353 + _hc6[182]*_t316 + _hc8[183]*_t111*_t127 + _t111*_t938 - _t126*_t996 + _t939 + _t994;
  const double _t998 = -_hc6[126]*_t654 - _hc6[126]*_t77 - _t103*_t987 + _t104*_t990 + (0.56e2 / 0.9e1)*_t12*_t145*_t306 + 0.4e1*_t302*_t7*_t76 + _t53*_t997 - _t778 - _t993;
  const double _t999 = _t108*_t998;
  const double _t1000 = _t269*_t332;
  const double _t1001 = _t312*_t355;
  const double _t1002 = _hc7[2]*_t357;
  const double _t1003 = _t1002*_t836;
  const double _t1004 = _t314*_t355;
  const double _t1005 = _hc6[126]*_t834 - _t106;
  const double _t1006 = _t357*_t829;
  const double _t1007 = _t1005*_t1006;
  const double _t1008 = _hc7[2]*_t119;
  const double _t1009 = _t1008*_t107;
  const double _t1010 = 0.2e1*_t129;
  const double _t1011 = -_t290*_t846 - _t291*_t847 + _t850;
  const double _t1013 = _hc0[35]*_t1012;
  const double _t1014 = _t111*_t978;
  const double _t1016 = _t1015*_t287;
  const double _t1017 = _t1013 + _t1014 + _t1016 + _t983;
  const double _t1018 = 0.48e2*_t294;
  const double _t1020 = _t321*_t713;
  const double _t1021 = _t1020*na;
  const double _t1022 = _t716*_t862;
  const double _t1023 = _t55*_t720;
  const double _t1024 = _t1023*_t316;
  const double _t1025 = _t329*_t722;
  const double _t1027 = _t113*_t27;
  const double _t1028 = _t1027*_t26;
  const double _t1029 = _t1026*_t1028;
  const double _t1030 = 0.24e2*_t1027;
  const double _t1031 = _t1030*_t870;
  const double _t1033 = _t1032*_t730;
  const double _t1036 = _t1035*_t278;
  const double _t1038 = _t113*_t739;
  const double _t1039 = _t209*_t55;
  const double _t1041 = _t330*_t740;
  const double _t1042 = _t1030*na;
  const double _t1044 = 0.48e2*_hc1[1]*_t111*_t116*_t26*_t29*_t76*na*nb + 0.48e2*_hc1[1]*_t111*_t26*_t29*_t40*_t76*na + 0.48e2*_hc1[1]*_t111*_t29*_t40*_t76*_t92*na*nb + 0.24e2*_hc1[1]*_t26*_t29*_t316*_t40*_t76*na*nb + 0.24e2*_hc1[2]*_t26*_t29*_t329*_t40*_t76*na*nb - _t1012*_t325 - _t1017 - _t1018*na + 0.4e1*_t1019*_t26*_t27*_t30*na*nb - _t1021*nb - _t1022*na - _t1024*na - _t1025*na - _t1029*na - _t1031*na - _t1033*_t114 - _t1036*na - _t1037*_t967 - _t1037*_t969 - _t1038*_t740 - _t1039*_t1040 - _t1041*_t209 - _t1042*_t919 - _t1043*_t890 + 0.12e2*_t116*_t217*_t27*_t30*na*nb + 0.72e2*_t116*_t26*_t30*_t32*na*nb + 0.24e2*_t116*_t27*_t30*_t92*na + 0.12e2*_t217*_t27*_t30*_t40*na + 0.12e2*_t26*_t27*_t30*_t321*na + 0.72e2*_t26*_t30*_t32*_t40*na + 0.12e2*_t27*_t30*_t321*_t92*na*nb - _t316*_t890 - _t694*na - _t750*_t887 - _t772;
  const double _t1045 = _hc7[0]*_t1044;
  const double _t1048 = _hc6[126]*_t1012;
  const double _t1051 = _t306*_t687;
  const double _t1052 = _hc8[127]*_t316;
  const double _t1053 = _hc8[183]*_t329 + _t1052;
  const double _t1054 = _t1053*_t127;
  const double _t1056 = (0.28e2 / 0.9e1)*_hc8[25];
  const double _t1057 = _hc11[136]*_t316 + _t1049*_t1056 - _t111*_t995 + _t111*_t996;
  const double _t1060 = _hc5[1]*_t1059;
  const double _t1061 = _hc5[2]*_t344;
  const double _t1062 = _hc5[3]*_t122;
  const double _t1063 = -_hc5[7]*_t126 - _t1062*lb;
  const double _t1064 = _t1063*_t122;
  const double _t1065 = _hc5[7]*_t122;
  const double _t1066 = -_hc5[10]*_t126 - _t1065*lb;
  const double _t1067 = _hc5[6]*_t353 + _t1061*lb - _t1064*lb - _t1066*_t126;
  const double _t1068 = _t1067*_t122;
  const double _t1069 = _hc5[6]*_t344;
  const double _t1070 = _t1066*_t122;
  const double _t1071 = _hc5[10]*_t122;
  const double _t1072 = -_hc5[12]*_t126 - _t1071*lb;
  const double _t1073 = _hc5[9]*_t353 + _t1069*lb - _t1070*lb - _t1072*_t126;
  const double _t1074 = -_t1046*_t340 - _t1060*lb - _t1068*lb - _t1073*_t126 + (0.56e2 / 0.9e1)*_t22*_t336*_t341 + (0.80e2 / 0.9e1)*_t338*_t343*lb;
  const double _t1075 = _hc8[1]*_t1074;
  const double _t1076 = _t111*_t997;
  const double _t1077 = -_hc11[15]*_t1047 + _t1015*_t302 + _t1048 + _t1050*_t352 + _t1051 + _t1054 + _t1055*_t994 - _t1057*_t126 + _t1075 + _t1076 + _t779 - _t993;
  const double _t1078 = _t1077*_t108;
  const double _t1079 = (_t129 * _t129 * _t129);
  const double _t1080 = _t1079*_t829;
  const double _t1081 = 0.3e1*_t359;
  const double _t1082 = 0.3e1*_t477;
  const double _t1083 = 0.3e1*_t1002;
  const double _t1084 = _t355*_t479;
  const double _t1086 = _hc11[15]*_t1050;
  const double _t1087 = -_t1085*_t352 + _t1086 + 0.2e1*_t334 + 0.2e1*_t348 + 0.2e1*_t349 + 0.2e1*_t351 + _t951;
  const double _t1088 = _t1087*_t479;
  const double _t1089 = _t1045 + _t1078 + _t1080 + _t1081*_t332 + _t1082*_t355 + _t1083*_t946 + _t1084 + _t1088;
  const double _t1090 = 0.6e1*_t359;
  const double _t1091 = _hc0[51]*_t363;
  const double _t1092 = _hc0[45]*_t137;
  const double _t1093 = _t1092*_t43;
  const double _t1095 = _hc0[96]*_t1094 + _t1091 + (0.2e1 / 0.3e1)*_t1093;
  const double _t1096 = (0.1e1 / 0.2e1)*_hc0[61]*_t10*_t137*_t53 - _t1095;
  const double _t1097 = _t1096*_t53;
  const double _t1098 = _hc0[31]*_t363;
  const double _t1099 = _hc0[25]*_t366 + _hc0[86]*_t1094 + _t1098;
  const double _t1100 = (0.1e1 / 0.2e1)*_hc0[51]*_t10*_t137*_t53 - _t1099;
  const double _t1101 = -_t1100*_t45;
  const double _t1102 = -_t173*_t366;
  const double _t1103 = _t139*_t668;
  const double _t1104 = _hc0[86]*_t363;
  const double _t1105 = _hc0[111]*_t1094 + _hc0[80]*_t366 + _t1104;
  const double _t1106 = (0.1e1 / 0.2e1)*_hc0[96]*_t10*_t137*_t53 - _t1105;
  const double _t1107 = -_t1106*_t48;
  const double _t1109 = _hc0[25]*_t1108;
  const double _t1113 = _hc0[15]*_t1110 + _hc0[80]*_t1112 + _t1109;
  const double _t1114 = _t1097 + _t1101 + _t1102 + _t1103 + _t1107 + _t1113;
  const double _t1115 = _t398*_t40;
  const double _t1116 = _t1115*_t206;
  const double _t1117 = _t376*_t40;
  const double _t1118 = _t1117*_t735;
  const double _t1119 = _t1117*_t744;
  const double _t1121 = _t376*_t441;
  const double _t1122 = _t137*_t395;
  const double _t1123 = _t16*_t211;
  const double _t1126 = _hc2[7]*_t1125;
  const double _t1129 = _hc2[6]*_t16;
  const double _t1130 = -_hc2[10]*_t1128 - _t1124*_t1129 - _t1126;
  const double _t1131 = _hc2[3]*_t1125;
  const double _t1132 = _hc2[2]*_t16;
  const double _t1133 = -_hc2[7]*_t1128 - _t1124*_t1132 - _t1131;
  const double _t1134 = _t1122*_t387 - _t1123*_t1124 - _t1130*_t48 - _t1133*_t91 + (0.7e1 / 0.27e2)*_t376 + (0.7e1 / 0.54e2)*_t560;
  const double _t1136 = _t1135*_t399;
  const double _t1138 = -0.2e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*na*nb - 0.4e1*_t1134*_t27*_t30*_t40*na*nb + _t1136*nb;
  const double _t1139 = _t30*_t402;
  const double _t1140 = (0.4e1 / 0.3e1)*_t1139;
  const double _t1141 = _t1140*_t384;
  const double _t1142 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*na*nb + _t1141*nb + _t450;
  const double _t1143 = (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t197*_t30*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t83*nb - _t1114 - _t1116*nb - _t1118*_t379 - _t1119*_t379 - _t1120*_t1121 - _t1138 - _t1142 + 0.8e1*_t27*_t30*_t398*_t40*nb + 0.8e1*_t27*_t30*_t398*_t83*na*nb - _t442;
  const double _t1144 = _hc7[0]*_t1143;
  const double _t1145 = _hc7[1]*_t264;
  const double _t1146 = _t1145*_t146;
  const double _t1147 = _t146*_t837;
  const double _t1148 = _t1144 + _t1146 + _t1147 + _t408*_t948;
  const double _t1149 = _t1114 + _t1148;
  const double _t1154 = _hc4[6]*la;
  const double _t1155 = (0.20e2 / 0.9e1)*_t1154;
  const double _t1157 = _hc4[7]*_t132;
  const double _t1159 = -_hc4[10]*_t416 - _hc4[6]*_t1156 - _t1157*_t1158;
  const double _t1160 = _t1159*_t99;
  const double _t1162 = -_hc4[10]*_t1161 - _hc4[12]*_t416 - _hc4[9]*_t1156;
  const double _t1163 = _hc4[9]*_t1150 - _t103*_t1162 + _t1151*_t135 + _t1153*_t1155 - _t1156*_t237 - _t1160*la;
  const double _t1164 = _hc8[5]*_t1163;
  const double _t1165 = _hc10[197]*_t139;
  const double _t1166 = _hc8[185]*_t136 + _hc9[192]*_t413 + _t1165;
  const double _t1167 = _hc8[156]*_t416;
  const double _t1168 = _hc9[146]*_t1156;
  const double _t1169 = _hc8[176]*_t363;
  const double _t1170 = _hc10[161]*_t366 + _t1169;
  const double _t1171 = _hc8[130]*_t422 + _t1166*_t53 - _t1167 - _t1168 - _t1170;
  const double _t1172 = _t1171*_t53;
  const double _t1173 = _t167*_t415;
  const double _t1174 = _hc8[130]*_t422;
  const double _t1175 = _t1174*_t53;
  const double _t1176 = _hc8[156]*_t53;
  const double _t1177 = -_hc8[55]*_t1156 + _t1176*_t413;
  const double _t1178 = _hc8[105]*_t366;
  const double _t1179 = (0.1e1 / 0.2e1)*_hc8[176]*_t10*_t137*_t53 - _t1178;
  const double _t1180 = _hc10[70]*_t1110 + _hc8[105]*_t1108;
  const double _t1181 = -_t1179*_t45 + _t1180 - _t260*_t366;
  const double _t1182 = _hc8[55]*_t1150 - _t103*_t1177 + _t1151*_t133 - _t1156*_t257 + _t1164 + _t1172 + _t1173 + _t1175 + _t1181;
  const double _t1183 = _t108*_t1182;
  const double _t1184 = _t233*_t552;
  const double _t1185 = 0.2e1*_t312;
  const double _t1186 = _t264*_t576;
  const double _t1187 = _hc8[55]*_t244;
  const double _t1189 = 0.2e1*_hc8[5]*_t422 - 0.4e1 / 0.3e1*_t1187 - _t1188*_t133 + 0.2e1*_t415*_t53 - _t456;
  const double _t1190 = _t1189*_t314;
  const double _t1191 = _t141*_t956;
  const double _t1192 = _t141*_t958;
  const double _t1193 = _t1183 + _t1184 + _t1185*_t427 + _t1186 + _t1190 + _t1191 + _t1192*_t960;
  const double _t1194 = 0.2e1*_t409 + 0.2e1*_t410 + _t440;
  const double _t1195 = _hc0[51]*_t433;
  const double _t1197 = _hc0[96]*_t1196 + (0.4e1 / 0.3e1)*_t1093 + _t1195;
  const double _t1198 = _hc0[61]*_t10*_t137*_t53 - _t1197;
  const double _t1199 = _t1198*_t53;
  const double _t1200 = _hc0[31]*_t433;
  const double _t1201 = _hc0[25]*_t435 + _hc0[86]*_t1196 + _t1200;
  const double _t1202 = _hc0[51]*_t10*_t137*_t53 - _t1201;
  const double _t1203 = -_t1202*_t45;
  const double _t1204 = -_t173*_t435;
  const double _t1205 = _t138*_t668;
  const double _t1206 = _hc0[86]*_t433;
  const double _t1207 = _hc0[111]*_t1196 + _hc0[80]*_t435 + _t1206;
  const double _t1208 = _hc0[96]*_t10*_t137*_t53 - _t1207;
  const double _t1209 = -_t1208*_t48;
  const double _t1211 = _hc0[25]*_t1210;
  const double _t1214 = _hc0[15]*_t1212 + _t1211 + _t1213*_t673;
  const double _t1215 = _t1199 + _t1203 + _t1204 + _t1205 + _t1209 + _t1214;
  const double _t1216 = _t40*_t447;
  const double _t1217 = _t1216*_t206;
  const double _t1218 = (0.8e1 / 0.3e1)*_t403;
  const double _t1219 = (0.8e1 / 0.3e1)*_t1139;
  const double _t1220 = _t1219*_t384;
  const double _t1221 = (0.4e1 / 0.3e1)*_t56;
  const double _t1223 = _t1120*_t376;
  const double _t1226 = _hc2[7]*_t1225;
  const double _t1228 = -_hc2[10]*_t1227 - _t1129*_t1224 - _t1226;
  const double _t1229 = _hc2[3]*_t1225;
  const double _t1230 = -_hc2[7]*_t1227 - _t1132*_t1224 - _t1229;
  const double _t1231 = _t1122*_t445 - _t1123*_t1224 - _t1228*_t48 - _t1230*_t91 + (0.14e2 / 0.27e2)*_t376 + (0.7e1 / 0.27e2)*_t560;
  const double _t1232 = _t1135*_t448;
  const double _t1233 = -0.4e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*na*nb - 0.4e1*_t1231*_t27*_t30*_t40*na*nb + _t1232*nb;
  const double _t1234 = (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t197*_t30*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t83*nb - _t1118*_t1222 - _t1119*_t1222 - _t1215 - _t1217*nb - _t1218*nb - _t1220*nb - _t1221*_t1223 - _t1221*_t378 - _t1233 + 0.8e1*_t27*_t30*_t40*_t447*nb + 0.8e1*_t27*_t30*_t447*_t83*na*nb;
  const double _t1235 = _hc7[0]*_t1234;
  const double _t1236 = _hc8[176]*_t433;
  const double _t1237 = _hc10[161]*_t435 + _t1236;
  const double _t1238 = _hc10[197]*_t10*_t137*_t53 - _t1237;
  const double _t1239 = _t1238*_t53;
  const double _t1240 = _hc8[105]*_t435;
  const double _t1241 = _hc8[176]*_t10*_t137*_t53 - _t1240;
  const double _t1242 = _t138*_t794;
  const double _t1243 = _hc10[70]*_t1212 + _hc8[105]*_t1210;
  const double _t1244 = _t1243 - _t260*_t435;
  const double _t1245 = _t1239 - _t1241*_t45 + _t1242 + _t1244;
  const double _t1246 = _t108*_t1245;
  const double _t1247 = _t1145*_t150;
  const double _t1248 = _t150*_t837;
  const double _t1250 = _hc8[105]*_t1249;
  const double _t1252 = _hc10[70]*_t1251 + _t1250;
  const double _t1253 = 0.2e1*_hc10[161]*_t10*_t137*_t53 - _t1252;
  const double _t1254 = _t1253*_t314;
  const double _t1255 = _hc7[1]*_t233;
  const double _t1256 = _t264*_t267;
  const double _t1257 = _t1256*_t149;
  const double _t1258 = _t149*_t956;
  const double _t1259 = _t958*_t960;
  const double _t1260 = _t1185*_t457 + _t1235 + _t1246 + _t1247 + _t1248 + _t1254 + _t1255*_t149 + _t1257 + _t1258 + _t1259*_t149 + _t453*_t948;
  const double _t1261 = 0.2e1*_t314;
  const double _t1262 = _hc0[25]*_t1249;
  const double _t1263 = -_hc0[15]*_t1251 - _t1262 - 0.1e1 / 0.3e1*_t370*_t4;
  const double _t1264 = _hc11[188]*_t155 + _hc8[183]*_t156 + _t1165;
  const double _t1265 = -_t1170 + _t1264*_t53;
  const double _t1266 = _t1265*_t53;
  const double _t1267 = _t167*_t461;
  const double _t1268 = _t1181 + _t1266 + _t1267;
  const double _t1269 = _t108*_t1268;
  const double _t1270 = _t233*_t590;
  const double _t1271 = -_t456 + 0.2e1*_t461*_t53;
  const double _t1272 = _t1271*_t314;
  const double _t1273 = _t264*_t607;
  const double _t1274 = _t157*_t956;
  const double _t1275 = _t157*_t958;
  const double _t1276 = _t1185*_t462 + _t1269 + _t1270 + _t1272 + _t1273 + _t1274 + _t1275*_t960;
  const double _t1277 = _t111*_t1166 - _t1170;
  const double _t1278 = _t1277*_t53;
  const double _t1279 = _t111*_t1174;
  const double _t1280 = (0.1e1 / 0.2e1)*_hc8[176]*_t10*_t111*_t137 - _t1178;
  const double _t1281 = _t1180 - _t1280*_t45 - _t306*_t366;
  const double _t1282 = -_t111*_t1167 - _t111*_t1168 + _t1278 + _t1279 + _t1281 + _t166*_t415;
  const double _t1283 = _t108*_t1282;
  const double _t1284 = _t312*_t475;
  const double _t1285 = _t299*_t552;
  const double _t1286 = _t427*_t477;
  const double _t1287 = _t314*_t475;
  const double _t1288 = _t427*_t479;
  const double _t1289 = _t1009*_t141;
  const double _t1290 = _t141*_t959;
  const double _t1291 = _t107*_t829;
  const double _t1292 = _t129*_t1291;
  const double _t1294 = _t1293*_t398;
  const double _t1296 = (0.2e1 / 0.3e1)*_t1139;
  const double _t1297 = _t1117*_t56;
  const double _t1298 = (0.1e1 / 0.3e1)*_t378;
  const double _t1299 = _t376*_t56;
  const double _t1300 = (0.1e1 / 0.3e1)*_t1299;
  const double _t1301 = _t113*_t376;
  const double _t1302 = (0.1e1 / 0.3e1)*_t1301;
  const double _t1304 = _t1303*_t137*_t214;
  const double _t1305 = _t1304*_t40;
  const double _t1307 = _t55*na;
  const double _t1308 = (0.2e1 / 0.3e1)*_t1307;
  const double _t1309 = _t1306*_t1308;
  const double _t1310 = _t895*na;
  const double _t1311 = (0.1e1 / 0.2e1)*_hc0[61]*_t10*_t111*_t137 - _t1095;
  const double _t1312 = _t1311*_t53;
  const double _t1313 = _t1092*_t400;
  const double _t1314 = _t1313*_t7;
  const double _t1315 = (0.1e1 / 0.2e1)*_hc0[51]*_t10*_t111*_t137 - _t1099;
  const double _t1316 = (0.1e1 / 0.2e1)*_hc0[96]*_t10*_t111*_t137 - _t1105;
  const double _t1317 = _t1113 - _t1315*_t45 - _t1316*_t48 - _t290*_t366;
  const double _t1318 = _t1312 + _t1314 + _t1317;
  const double _t1319 = (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t116*_t137*_t14*_t145*_t15*_t30*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t276*_t30*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t40 + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t83*na - _t1120*_t1296 - _t1120*_t1302 - _t113*_t1294 - _t113*_t1298 - _t1138 + 0.4e1*_t116*_t27*_t30*_t398*na*nb - _t1294*_t56 - _t1295*_t1296 - _t1295*_t1300 - _t1297*_t379 - _t1298*_t1310 - _t1305*_t1309 - _t1318 + 0.4e1*_t27*_t30*_t398*_t40*na + 0.4e1*_t27*_t30*_t398*_t40*nb + 0.4e1*_t27*_t30*_t398*_t83*na*nb - _t404*nb - _t405;
  const double _t1320 = _hc7[0]*_t1319;
  const double _t1321 = _hc7[1]*_t309;
  const double _t1322 = _t1321*_t146;
  const double _t1323 = _t269*_t470;
  const double _t1324 = _t359*_t408;
  const double _t1325 = _hc7[2]*_t107;
  const double _t1326 = _t129*_t146;
  const double _t1327 = _t1325*_t1326;
  const double _t1328 = _t1318 + _t1320 + _t1322 + _t1323 + _t1324 + _t1327;
  const double _t1329 = _t411 + _t439 + _t473;
  const double _t1330 = _t1293*_t447;
  const double _t1331 = (0.2e1 / 0.3e1)*_t1297;
  const double _t1332 = (0.4e1 / 0.3e1)*_t1305;
  const double _t1333 = _t1306*_t1307;
  const double _t1334 = (0.2e1 / 0.3e1)*_t378;
  const double _t1335 = _hc0[61]*_t10*_t111*_t137 - _t1197;
  const double _t1336 = _t1335*_t53;
  const double _t1337 = 0.2e1*_t1314;
  const double _t1338 = _hc0[51]*_t10*_t111*_t137 - _t1201;
  const double _t1339 = -_t290*_t435;
  const double _t1340 = _hc0[96]*_t10*_t111*_t137 - _t1207;
  const double _t1341 = _t1214 - _t1338*_t45 + _t1339 - _t1340*_t48;
  const double _t1342 = _t1336 + _t1337 + _t1341;
  const double _t1343 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*na*nb + _t1140*_t1295 + _t449*na;
  const double _t1344 = (0.2e1 / 0.3e1)*_hc2[1]*_t116*_t137*_t14*_t145*_t15*_t30*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t276*_t30*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t40 + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t83*na - _t1121*_t1295 - _t113*_t1330 - _t1142 + 0.4e1*_t116*_t27*_t30*_t447*na*nb - _t1223*_t484 - _t1233 - _t1310*_t1334 - _t1330*_t56 - _t1331*na - _t1332*_t1333 - _t1342 - _t1343 + 0.4e1*_t27*_t30*_t40*_t447*na + 0.4e1*_t27*_t30*_t40*_t447*nb + 0.4e1*_t27*_t30*_t447*_t83*na*nb - _t485;
  const double _t1345 = _hc7[0]*_t1344;
  const double _t1346 = _hc10[197]*_t10*_t111*_t137 - _t1237;
  const double _t1347 = _t1346*_t53;
  const double _t1349 = 0.2e1*_hc10[161];
  const double _t1350 = _hc8[176]*_t10*_t111*_t137 - _t1240;
  const double _t1351 = _t1243 - _t306*_t435;
  const double _t1352 = -_t1350*_t45 + _t1351;
  const double _t1353 = _t1347 + _t1348*_t1349 + _t1352;
  const double _t1354 = _t108*_t1353;
  const double _t1355 = _t1321*_t150;
  const double _t1356 = _t457*_t477;
  const double _t1357 = _t312*_t489;
  const double _t1358 = _t269*_t487;
  const double _t1359 = _t359*_t453;
  const double _t1360 = _t457*_t479;
  const double _t1361 = _t314*_t489;
  const double _t1362 = _t1325*_t150;
  const double _t1363 = _t129*_t1362;
  const double _t1364 = _hc7[1]*_t299;
  const double _t1365 = _t267*_t309;
  const double _t1367 = -_hc11[136]*_t1366 + _hc8[127]*_t500 - _hc8[142]*_t493 + _t111*_t1264 - _t1170;
  const double _t1368 = _t1367*_t53;
  const double _t1369 = _t1281 + _t1368 + _t166*_t461;
  const double _t1370 = _t108*_t1369;
  const double _t1371 = _t462*_t477;
  const double _t1372 = _t299*_t590;
  const double _t1373 = _t312*_t503;
  const double _t1374 = _t462*_t479;
  const double _t1375 = _t314*_t503;
  const double _t1376 = _t1009*_t157;
  const double _t1377 = _t157*_t959;
  const double _t1378 = _t111*_t1311;
  const double _t1379 = _t139*_t980;
  const double _t1380 = _t1317 + _t1378 + _t1379;
  const double _t1381 = _t1115*_t322;
  const double _t1382 = _t1117*_t484;
  const double _t1383 = _t1307*_t316;
  const double _t1384 = _t1295*_t376;
  const double _t1385 = (0.2e1 / 0.3e1)*_hc2[1]*_t116*_t137*_t14*_t145*_t15*_t30*na + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t321*na*nb - _t1138 + 0.8e1*_t116*_t27*_t30*_t398*na*nb - _t1298*_t1383 - _t1343 - _t1380 - _t1381*nb - _t1382*na - _t1384*_t484 + 0.8e1*_t27*_t30*_t398*_t40*na - _t330*_t380;
  const double _t1386 = _hc7[0]*_t1385;
  const double _t1387 = _hc7[1]*_t355;
  const double _t1388 = _t1387*_t146;
  const double _t1389 = _t1002*_t146;
  const double _t1390 = _t1386 + _t1388 + _t1389 + _t360*_t470;
  const double _t1391 = _t1380 + _t1390;
  const double _t1392 = _t111*_t1277;
  const double _t1393 = _t316*_t415;
  const double _t1394 = _t1281 + _t1392 + _t1393;
  const double _t1395 = _t108*_t1394;
  const double _t1396 = _t332*_t552;
  const double _t1397 = 0.2e1*_t477;
  const double _t1398 = 0.2e1*_t111*_t415 - _t456;
  const double _t1399 = _t1398*_t479;
  const double _t1400 = _t355*_t576;
  const double _t1401 = _t1006*_t141;
  const double _t1402 = _t1008*_t141;
  const double _t1403 = _t1010*_t1402 + _t1395 + _t1396 + _t1397*_t475 + _t1399 + _t1400 + _t1401;
  const double _t1404 = 0.2e1*_t471 + 0.2e1*_t472 + _t483;
  const double _t1405 = _t111*_t1335;
  const double _t1406 = _t138*_t980;
  const double _t1407 = _t1341 + _t1405 + _t1406;
  const double _t1408 = _t1216*_t322;
  const double _t1410 = _t1117*_t1409;
  const double _t1411 = _t1334*_t330;
  const double _t1412 = _t279*_t376;
  const double _t1413 = _t1307*_t1409;
  const double _t1414 = (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*na*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t116*_t137*_t14*_t145*_t15*_t30*na + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t321*na*nb + 0.8e1*_t116*_t27*_t30*_t447*na*nb - _t1218*na - _t1219*_t1295 - _t1233 - _t1307*_t1410 - _t1334*_t1383 - _t1407 - _t1408*nb - _t1411*na - _t1412*_t1413 + 0.8e1*_t27*_t30*_t40*_t447*na;
  const double _t1415 = _hc7[0]*_t1414;
  const double _t1416 = _t111*_t1346;
  const double _t1417 = _t138*_t991;
  const double _t1418 = _t1352 + _t1416 + _t1417;
  const double _t1419 = _t108*_t1418;
  const double _t1420 = _t1387*_t150;
  const double _t1421 = _t1002*_t150;
  const double _t1422 = 0.2e1*_hc10[161]*_t10*_t111*_t137 - _t1252;
  const double _t1423 = _t1422*_t479;
  const double _t1424 = _hc7[1]*_t332;
  const double _t1425 = _t267*_t355;
  const double _t1426 = _t1425*_t149;
  const double _t1427 = _t1008*_t1010;
  const double _t1428 = _t1006*_t149 + _t1397*_t489 + _t1415 + _t1419 + _t1420 + _t1421 + _t1423 + _t1424*_t149 + _t1426 + _t1427*_t149 + _t360*_t487;
  const double _t1429 = 0.2e1*_t479;
  const double _t1434 = _hc5[6]*lb;
  const double _t1435 = (0.20e2 / 0.9e1)*_t1434;
  const double _t1436 = _hc5[7]*_t152;
  const double _t1438 = -_hc5[10]*_t493 - _hc5[6]*_t1366 - _t1436*_t1437;
  const double _t1439 = _t122*_t1438;
  const double _t1441 = -_hc5[10]*_t1440 - _hc5[12]*_t493 - _hc5[9]*_t1366;
  const double _t1442 = _hc5[9]*_t1430 - _t126*_t1441 - _t1366*_t336 + _t1431*_t495 + _t1433*_t1435 - _t1439*lb;
  const double _t1443 = _hc8[1]*_t1442;
  const double _t1444 = _t111*_t1367;
  const double _t1445 = _t316*_t461;
  const double _t1446 = _hc8[127]*_t111*_t500;
  const double _t1447 = _hc8[142]*_t111;
  const double _t1448 = -_hc8[25]*_t1366 + _t1447*_t155;
  const double _t1449 = _hc8[25]*_t1430 - _t126*_t1448 + _t1281 - _t1366*_t352 + _t1431*_t153 + _t1443 + _t1444 + _t1445 + _t1446;
  const double _t1450 = _t108*_t1449;
  const double _t1451 = _t332*_t590;
  const double _t1452 = _t355*_t607;
  const double _t1453 = _hc8[25]*_t343;
  const double _t1455 = 0.2e1*_hc8[1]*_t500 + 0.2e1*_t111*_t461 - 0.4e1 / 0.3e1*_t1453 - _t1454*_t153 - _t456;
  const double _t1456 = _t1455*_t479;
  const double _t1457 = _t1006*_t157;
  const double _t1458 = _t1008*_t157;
  const double _t1459 = _t1010*_t1458 + _t1397*_t503 + _t1450 + _t1451 + _t1452 + _t1456 + _t1457;
  const double _t1460 = _t160*_t956;
  const double _t1461 = 0.2e1*_t509 + 0.2e1*_t516;
  const double _t1462 = _t1461*_t314;
  const double _t1463 = _t159*_t784;
  const double _t1464 = _hc8[130]*_t515;
  const double _t1465 = _t1464*_t53;
  const double _t1466 = _t159*_t53;
  const double _t1467 = _hc8[185]*_t1466 + _t1464;
  const double _t1468 = _t1467*_t53;
  const double _t1470 = _hc4[2]*_t1469;
  const double _t1474 = -_hc4[3]*_t512 - _hc4[7]*_t1473 - _t238;
  const double _t1476 = -_hc4[10]*_t1473 - _hc4[7]*_t512 - _t236;
  const double _t1477 = -_t103*_t1476 + _t1470*_t1471 + _t1472*_t513 - _t1474*_t1475 - _t240 + _t246;
  const double _t1478 = _hc8[5]*_t1477;
  const double _t1479 = _t1463 + _t1465 + _t1468 + _t1478;
  const double _t1480 = _t108*_t1479;
  const double _t1481 = _t1256*_t160;
  const double _t1482 = _t1185*_t517 + _t1255*_t160 + _t1259*_t160 + _t1460 + _t1462 + _t1480 + _t1481;
  const double _t1483 = _t520*_t788;
  const double _t1484 = _t162*_t167;
  const double _t1485 = _hc8[183]*_t162;
  const double _t1486 = _t1485*_t228;
  const double _t1487 = _hc8[127]*_t1484 + _t1486;
  const double _t1488 = _t108*_t1487;
  const double _t1489 = _t163*_t956;
  const double _t1490 = _t1256*_t163;
  const double _t1491 = _t1255*_t163 + _t1259*_t163 + _t1483*_t312 + _t1483*_t314 + _t1488 + _t1489 + _t1490;
  const double _t1492 = _t111*_t523;
  const double _t1493 = _t159*_t928;
  const double _t1494 = _t111*_t1464;
  const double _t1495 = _t1493 + _t1494 + _t159*_t927;
  const double _t1496 = _t108*_t1495;
  const double _t1497 = _t479*_t517;
  const double _t1498 = _t477*_t517;
  const double _t1499 = _hc8[127]*_t531;
  const double _t1500 = _t111*_t1485 + _t1499;
  const double _t1501 = _t1500*_t53;
  const double _t1502 = _t1501 + _t166*_t520;
  const double _t1503 = _t108*_t1502;
  const double _t1504 = _t520*_t53;
  const double _t1505 = _t314*_t535;
  const double _t1506 = _t312*_t535;
  const double _t1507 = _t1055*_t523;
  const double _t1508 = _t159*_t988;
  const double _t1509 = _t159*_t989;
  const double _t1510 = _t1508 + _t1509;
  const double _t1511 = _t108*_t1510;
  const double _t1512 = _t1425*_t160;
  const double _t1513 = _t1006*_t160 + _t1424*_t160 + _t1427*_t160 + _t1507*_t477 + _t1507*_t479 + _t1511 + _t1512;
  const double _t1514 = 0.2e1*_t532 + 0.2e1*_t534;
  const double _t1515 = _t1514*_t479;
  const double _t1516 = _t1052*_t162;
  const double _t1517 = _t111*_t1499;
  const double _t1518 = _t111*_t1500;
  const double _t1520 = _hc5[2]*_t1519;
  const double _t1524 = -_hc5[3]*_t528 - _hc5[7]*_t1523 - _t337;
  const double _t1526 = -_hc5[10]*_t1523 - _hc5[7]*_t528 - _t335;
  const double _t1527 = -_t126*_t1526 + _t1520*_t1521 + _t1522*_t529 - _t1524*_t1525 - _t339 + _t345;
  const double _t1528 = _hc8[1]*_t1527;
  const double _t1529 = _t1516 + _t1517 + _t1518 + _t1528;
  const double _t1530 = _t108*_t1529;
  const double _t1531 = _t1425*_t163;
  const double _t1532 = _t1006*_t163 + _t1397*_t535 + _t1424*_t163 + _t1427*_t163 + _t1515 + _t1530 + _t1531;
  const double _t1534 = -_hc0[45]*_t1533 + (0.1e1 / 0.4e1)*_hc0[51]*_t212*_t548;
  const double _t1535 = _t1534*_t53;
  const double _t1536 = _t30*_t567;
  const double _t1537 = _t1536*_t384;
  const double _t1538 = _t30*_t384;
  const double _t1539 = (0.1e1 / 0.12e2)*_t561;
  const double _t1540 = _t1538*_t1539;
  const double _t1541 = _t377*_t56;
  const double _t1542 = _t1539*na;
  const double _t1543 = _t1541*na;
  const double _t1546 = _hc0[15]*_t1545;
  const double _t1547 = _t364*_t548;
  const double _t1548 = -_hc0[25]*_t1533 + (0.1e1 / 0.4e1)*_hc0[31]*_t212*_t548;
  const double _t1549 = _t1548*_t45;
  const double _t1550 = -_hc0[80]*_t1533 + (0.1e1 / 0.4e1)*_hc0[86]*_t212*_t548;
  const double _t1551 = _t1550*_t48;
  const double _t1554 = _hc2[3]*_t1553;
  const double _t1555 = _t1552*_t1554;
  const double _t1557 = _t391*_t548;
  const double _t1561 = _hc2[7]*_t1560;
  const double _t1562 = (0.1e1 / 0.18e2)*_hc2[1]*_t14*_t15*_t43*_t544 + (0.1e1 / 0.48e2)*_hc2[6]*_t212*_t28*_t393*_t544 - 0.1e1 / 0.72e2*_t1555 - _t1556*_t1557 - 0.1e1 / 0.288e3*_t1561;
  const double _t1563 = _t30*_t59;
  const double _t1564 = _t1562*_t1563;
  const double _t1565 = _t381*nb;
  const double _t1566 = _t1565*na;
  const double _t1569 = _t1568*_t391;
  const double _t1570 = (0.1e1 / 0.6e1)*_t1569;
  const double _t1572 = _t1571*_t214;
  const double _t1573 = _t1566*_t1572;
  const double _t1574 = -_t1546 + _t1547 + _t1549 + _t1551 + _t1564*nb - _t1566*_t1570 + (0.1e1 / 0.3e1)*_t1573;
  const double _t1575 = -_t1535 - _t1537*nb + _t1540*nb - _t1541*_t1542 + _t1543*_t567 + _t1574 + _t564 - _t569;
  const double _t1576 = _hc7[0]*_t1575;
  const double _t1577 = _t269*_t570;
  const double _t1578 = _t1535 + _t1576 + _t1577;
  const double _t1579 = -_t1547;
  const double _t1580 = _t1546 - _t1549 - _t1551 + _t1579;
  const double _t1581 = _t1578 + _t1580;
  const double _t1582 = (0.1e1 / 0.3e1)*_hc4[12];
  const double _t1585 = _hc4[10]*_t1584;
  const double _t1587 = (0.1e1 / 0.3e1)*_hc4[5]*_t101*_t539 + (0.5e1 / 0.12e2)*_hc4[6]*_t420*_t539*la - _hc4[9]*_t1583*_t244 - _t1153*_t1582 - _t1585*_t1586;
  const double _t1588 = _hc8[5]*_t1587;
  const double _t1590 = _hc10[161]*_t1533 - 0.1e1 / 0.4e1*_hc8[176]*_t212*_t548;
  const double _t1591 = (0.1e1 / 0.4e1)*_hc4[9]*_hc8[130]*_t538*_t98 - _hc8[130]*_t543 + (0.1e1 / 0.4e1)*_hc8[156]*_t538*_t98 - _hc9[146]*_t1589 - _t1590;
  const double _t1592 = _t1591*_t53;
  const double _t1594 = _hc8[105]*_t362;
  const double _t1595 = _hc10[70]*_t1545 - _t1594*_t598;
  const double _t1596 = -_t1187*_t1583 + _t1588 + _t1592 + _t1593*_t540 + _t1595;
  const double _t1597 = _t108*_t1596;
  const double _t1598 = _t312*_t550;
  const double _t1599 = _t551*_t958;
  const double _t1600 = _t314*_t550;
  const double _t1601 = _t1291*_t551;
  const double _t1602 = 0.2e1*_t576;
  const double _t1603 = _hc7[1]*_t427;
  const double _t1604 = _t146*_t1603;
  const double _t1605 = _t408*_t552;
  const double _t1606 = _t1325*_t146;
  const double _t1607 = _t141*_t1606;
  const double _t1608 = 0.2e1*_t1604 + 0.2e1*_t1605 + 0.2e1*_t1607;
  const double _t1609 = _t1597 + _t1598 + _t1599 + _t1600 + _t1601 + _t1602*_t427 + _t1608;
  const double _t1611 = -_hc0[25]*_t1610 + (0.1e1 / 0.2e1)*_hc0[31]*_t212*_t548;
  const double _t1612 = _t1611*_t45;
  const double _t1613 = -_hc0[80]*_t1610 + (0.1e1 / 0.2e1)*_hc0[86]*_t212*_t548;
  const double _t1614 = _t1613*_t48;
  const double _t1615 = _t434*_t548;
  const double _t1616 = -_t1615;
  const double _t1618 = _hc0[15]*_t1617;
  const double _t1619 = _t1616 + _t1618;
  const double _t1620 = -_t1612 - _t1614 + _t1619;
  const double _t1621 = -_hc0[45]*_t1610 + (0.1e1 / 0.2e1)*_hc0[51]*_t212*_t548;
  const double _t1622 = _t1621*_t53;
  const double _t1623 = (0.1e1 / 0.9e1)*_hc2[1]*_t14*_t15*_t43*_t544 + (0.1e1 / 0.24e2)*_hc2[6]*_t212*_t28*_t393*_t544 - 0.1e1 / 0.36e2*_t1555 - 0.1e1 / 0.144e3*_t1561 - _t392*_t548;
  const double _t1624 = _t1563*_t1623;
  const double _t1625 = _t1567*_t391;
  const double _t1626 = _t1625*_t598;
  const double _t1627 = _t1565*_t1626;
  const double _t1628 = (0.2e1 / 0.3e1)*_t1565;
  const double _t1629 = _t1572*_t1628;
  const double _t1630 = -_t1618 + _t1624*nb - _t1627*na + _t1629*na;
  const double _t1631 = _t1612 + _t1614 + _t1615 + _t1630;
  const double _t1632 = _t30*_t581;
  const double _t1633 = (0.1e1 / 0.3e1)*_t1632;
  const double _t1634 = _t1633*_t384;
  const double _t1635 = (0.1e1 / 0.6e1)*_t561;
  const double _t1636 = _t1538*_t1635;
  const double _t1637 = _t1541*_t1635;
  const double _t1638 = _t379*_t581;
  const double _t1639 = _t1541*_t1638 - _t1634*nb + _t1636*nb - _t1637*na + _t580 - _t584;
  const double _t1640 = -_t1622 + _t1631 + _t1639;
  const double _t1641 = _hc7[0]*_t1640;
  const double _t1642 = -_hc10[161]*_t1610 + (0.1e1 / 0.2e1)*_hc8[176]*_t212*_t548;
  const double _t1643 = _t1642*_t53;
  const double _t1644 = _t424*_t548;
  const double _t1645 = _hc10[70]*_t1617 - _t1644;
  const double _t1646 = _t1643 + _t1645;
  const double _t1647 = _t108*_t1646;
  const double _t1648 = _t312*_t575;
  const double _t1649 = _t150*_t1603;
  const double _t1650 = _t453*_t552;
  const double _t1651 = _t314*_t575;
  const double _t1652 = _t457*_t576;
  const double _t1653 = _t1362*_t141;
  const double _t1654 = _t267*_t427;
  const double _t1655 = _t1291*_t141;
  const double _t1656 = _t457*_t586;
  const double _t1657 = _t269*_t585;
  const double _t1658 = _hc7[1]*_t408;
  const double _t1659 = _t149*_t1606;
  const double _t1660 = _t149*_t1658 + _t1656 + _t1657 + _t1659;
  const double _t1661 = _t1192*_t149 + _t149*_t1654 + _t149*_t1655 + _t1622 + _t1641 + _t1647 + _t1648 + _t1649 + _t1650 + _t1651 + _t1652 + _t1653 + _t1660;
  const double _t1662 = -_t1590;
  const double _t1663 = _t1662*_t53;
  const double _t1664 = _t1595 + _t1663;
  const double _t1665 = _t108*_t1664;
  const double _t1666 = _t462*_t586;
  const double _t1667 = _t312*_t589;
  const double _t1668 = _t408*_t590;
  const double _t1669 = _t314*_t589;
  const double _t1670 = _t462*_t576;
  const double _t1671 = _t427*_t607;
  const double _t1672 = _t157*_t1606;
  const double _t1673 = _t141*_t157;
  const double _t1674 = _t1673*_t958;
  const double _t1675 = _t1291*_t1673;
  const double _t1676 = _t1604 + _t1605 + _t1607 + _t1665 + _t1666 + _t1667 + _t1668 + _t1669 + _t1670 + _t1671 + _t1672 + _t1674 + _t1675;
  const double _t1677 = _hc0[51]*_t53;
  const double _t1678 = _t1677*_t556;
  const double _t1679 = _t373*_t545;
  const double _t1680 = -_t1679;
  const double _t1681 = _t312*_t593;
  const double _t1682 = -_t312*_t546;
  const double _t1683 = _t314*_t593;
  const double _t1684 = -_t314*_t546;
  const double _t1685 = _hc0[31]*_t137;
  const double _t1686 = _t1685*_t78;
  const double _t1687 = (0.4e1 / 0.3e1)*_t1686;
  const double _t1689 = _hc0[15]*_t1688;
  const double _t1690 = _hc0[86]*_t1558*_t437;
  const double _t1691 = _hc0[80]*_t212*_t544;
  const double _t1692 = _t1691*_t437;
  const double _t1693 = _t1616 - _t1687 + _t1689 - _t1690 + _t1692;
  const double _t1694 = _t1678 + _t1680 + _t1681 + _t1682 + _t1683 + _t1684 + _t1693;
  const double _t1695 = (0.2e1 / 0.3e1)*_t1632;
  const double _t1696 = _t1695*_t384;
  const double _t1697 = _t560*_t598;
  const double _t1698 = _t1538*_t1697;
  const double _t1699 = _t1541*_t1697;
  const double _t1700 = _t377*_t581;
  const double _t1701 = _t1700*_t441;
  const double _t1702 = (0.2e1 / 0.9e1)*_hc2[1]*_t14*_t15*_t43*_t544 + (0.1e1 / 0.12e2)*_hc2[6]*_t212*_t28*_t393*_t544 - 0.1e1 / 0.18e2*_t1555 - 0.1e1 / 0.72e2*_t1561 - _t446*_t548;
  const double _t1703 = _t1563*_t1702;
  const double _t1704 = _t1569*_t1628;
  const double _t1705 = (0.4e1 / 0.3e1)*_t1573 + _t1615 + _t1687 - _t1689 + _t1690 - _t1692 + _t1703*nb - _t1704*na;
  const double _t1706 = -_t1678 + _t1679 - _t1696*nb + _t1698*nb - _t1699*na + _t1701*na + _t1705 + _t601 - _t603;
  const double _t1707 = _hc7[0]*_t1706;
  const double _t1708 = _t259*_t545;
  const double _t1709 = _t455*_t548;
  const double _t1710 = -0.4e1 / 0.3e1*_hc10[70]*_t43*_t544 + _t1709;
  const double _t1711 = _hc8[176]*_t212*_t53*_t548 - _t1708 - _t1710;
  const double _t1712 = _t108*_t1711;
  const double _t1713 = _t269*_t604;
  const double _t1714 = _t595*_t958;
  const double _t1715 = _hc7[1]*_t453;
  const double _t1716 = 0.2e1*_t1715;
  const double _t1717 = _t1291*_t595;
  const double _t1718 = _t267*_t457;
  const double _t1719 = 0.2e1*_t149;
  const double _t1720 = 0.2e1*_t1362;
  const double _t1721 = _t149*_t1716 + _t149*_t1720 + _t1707 + _t1712 + _t1713 + _t1714 + _t1717 + _t1718*_t1719 + _t457*_t597;
  const double _t1722 = (0.2e1 / 0.3e1)*_t1686;
  const double _t1724 = _hc0[86]*_t1723;
  const double _t1725 = _t1691*_t368;
  const double _t1726 = _t1579 + _t1618 - _t1722 - _t1724 + _t1725;
  const double _t1727 = _t1610*_t373;
  const double _t1729 = _t1677*_t1728;
  const double _t1730 = _t1547 + _t1630 + _t1722 + _t1724 - _t1725;
  const double _t1731 = _t1639 + _t1727 - _t1729 + _t1730;
  const double _t1732 = _hc7[0]*_t1731;
  const double _t1733 = -0.2e1 / 0.3e1*_hc10[70]*_t43*_t544 + _t1644;
  const double _t1734 = (0.1e1 / 0.2e1)*_hc8[176]*_t212*_t53*_t548 - _t1610*_t259 - _t1733;
  const double _t1735 = _t108*_t1734;
  const double _t1736 = _t462*_t596;
  const double _t1737 = _t453*_t590;
  const double _t1738 = _t457*_t607;
  const double _t1739 = _t1362*_t157;
  const double _t1740 = _t267*_t462;
  const double _t1741 = _t1291*_t157;
  const double _t1742 = _t1275*_t149 + _t149*_t1740 + _t149*_t1741 + _t1660 - _t1727 + _t1729 + _t1732 + _t1735 + _t1736 + _t1737 + _t1738 + _t1739 - _t312*_t573 + _t312*_t606 - _t314*_t573 + _t314*_t606;
  const double _t1743 = -_hc11[136]*_t613 + (0.1e1 / 0.4e1)*_hc5[9]*_hc8[127]*_t121*_t609 - _hc8[127]*_t614 + (0.1e1 / 0.4e1)*_hc8[142]*_t121*_t609 - _t1590;
  const double _t1744 = _t1743*_t53;
  const double _t1745 = _t1595 + _t1744;
  const double _t1746 = _t108*_t1745;
  const double _t1747 = _t312*_t615;
  const double _t1748 = _t616*_t958;
  const double _t1749 = _t314*_t615;
  const double _t1750 = _t1291*_t616;
  const double _t1751 = 0.2e1*_t607;
  const double _t1752 = 0.2e1*_t1666 + 0.2e1*_t1668 + 0.2e1*_t1672;
  const double _t1753 = _t1746 + _t1747 + _t1748 + _t1749 + _t1750 + _t1751*_t462 + _t1752;
  const double _t1754 = _t111*_t1534;
  const double _t1755 = _t1295*_t30;
  const double _t1756 = _t113*_t377;
  const double _t1757 = _t1756*_t567;
  const double _t1758 = -_t1295*_t1536 + _t1539*_t1755 - _t1542*_t1756 + _t1574 - _t1754 + _t1757*na + _t563*na - _t568*na;
  const double _t1759 = _hc7[0]*_t1758;
  const double _t1760 = _t359*_t570;
  const double _t1761 = _t1754 + _t1759 + _t1760;
  const double _t1762 = _t1580 + _t1761;
  const double _t1763 = _t111*_t1591;
  const double _t1764 = _t1595 + _t1763;
  const double _t1765 = _t108*_t1764;
  const double _t1766 = _t477*_t550;
  const double _t1767 = _t1008*_t551;
  const double _t1768 = _t479*_t550;
  const double _t1769 = _t129*_t829;
  const double _t1770 = _t1769*_t551;
  const double _t1771 = _t475*_t586;
  const double _t1772 = _t470*_t552;
  const double _t1773 = _hc7[2]*_t141;
  const double _t1774 = _t1326*_t1773;
  const double _t1775 = 0.2e1*_t1771 + 0.2e1*_t1772 + 0.2e1*_t1774;
  const double _t1776 = _t1602*_t475 + _t1765 + _t1766 + _t1767 + _t1768 + _t1770 + _t1775;
  const double _t1777 = _t111*_t1621;
  const double _t1778 = _t1635*_t1756;
  const double _t1779 = _t1700*_t379;
  const double _t1780 = _t113*_t1779 - _t1295*_t1633 + _t1635*_t1755 - _t1778*na + _t579*na - _t583*na;
  const double _t1781 = _t1631 - _t1777 + _t1780;
  const double _t1782 = _hc7[0]*_t1781;
  const double _t1783 = _t111*_t1642;
  const double _t1784 = _t1645 + _t1783;
  const double _t1785 = _t108*_t1784;
  const double _t1786 = _t477*_t575;
  const double _t1787 = _t475*_t596;
  const double _t1788 = _t487*_t552;
  const double _t1789 = _t479*_t575;
  const double _t1790 = _t489*_t576;
  const double _t1791 = _t129*_t150;
  const double _t1792 = _t1773*_t1791;
  const double _t1793 = _t267*_t475;
  const double _t1794 = _t149*_t1793;
  const double _t1795 = _t141*_t1769;
  const double _t1796 = _t489*_t586;
  const double _t1797 = _t359*_t585;
  const double _t1798 = _hc7[1]*_t470;
  const double _t1799 = _hc7[2]*_t1326;
  const double _t1800 = _t149*_t1799;
  const double _t1801 = _t149*_t1798 + _t1796 + _t1797 + _t1800;
  const double _t1802 = _t1402*_t149 + _t149*_t1795 + _t1777 + _t1782 + _t1785 + _t1786 + _t1787 + _t1788 + _t1789 + _t1790 + _t1792 + _t1794 + _t1801;
  const double _t1803 = _t111*_t1662;
  const double _t1804 = _t1595 + _t1803;
  const double _t1805 = _t108*_t1804;
  const double _t1806 = _t503*_t586;
  const double _t1807 = _t477*_t589;
  const double _t1808 = _t470*_t590;
  const double _t1809 = _t479*_t589;
  const double _t1810 = _t475*_t607;
  const double _t1811 = _t503*_t576;
  const double _t1812 = _hc7[2]*_t157;
  const double _t1813 = _t1326*_t1812;
  const double _t1814 = _t1008*_t1673;
  const double _t1815 = _t1673*_t1769;
  const double _t1816 = _t1771 + _t1772 + _t1774 + _t1805 + _t1806 + _t1807 + _t1808 + _t1809 + _t1810 + _t1811 + _t1813 + _t1814 + _t1815;
  const double _t1817 = _hc0[51]*_t111;
  const double _t1818 = _t1817*_t556;
  const double _t1819 = _t467*_t545;
  const double _t1820 = -_t1819;
  const double _t1821 = _t477*_t593;
  const double _t1822 = -_t477*_t546;
  const double _t1823 = _t479*_t593;
  const double _t1824 = -_t479*_t546;
  const double _t1825 = _t1693 + _t1818 + _t1820 + _t1821 + _t1822 + _t1823 + _t1824;
  const double _t1826 = _t1697*_t1756;
  const double _t1827 = _t1700*_t484;
  const double _t1828 = -_t1295*_t1695 + _t1697*_t1755 + _t1705 - _t1818 + _t1819 - _t1826*na + _t1827*na + _t600*na - _t602*na;
  const double _t1829 = _hc7[0]*_t1828;
  const double _t1830 = _t305*_t545;
  const double _t1831 = _hc8[176]*_t111*_t212*_t548 - _t1710 - _t1830;
  const double _t1832 = _t108*_t1831;
  const double _t1833 = _t359*_t604;
  const double _t1834 = _t1008*_t595;
  const double _t1835 = _hc7[1]*_t487;
  const double _t1836 = 0.2e1*_t1835;
  const double _t1837 = _t1769*_t595;
  const double _t1838 = _t267*_t489;
  const double _t1839 = _hc7[2]*_t1791;
  const double _t1840 = 0.2e1*_t1839;
  const double _t1841 = _t149*_t1836 + _t149*_t1840 + _t1719*_t1838 + _t1829 + _t1832 + _t1833 + _t1834 + _t1837 + _t489*_t597;
  const double _t1842 = _t1610*_t467;
  const double _t1843 = _t1728*_t1817;
  const double _t1844 = _t1730 + _t1780 + _t1842 - _t1843;
  const double _t1845 = _hc7[0]*_t1844;
  const double _t1846 = (0.1e1 / 0.2e1)*_hc8[176]*_t111*_t212*_t548 - _t1610*_t305 - _t1733;
  const double _t1847 = _t108*_t1846;
  const double _t1848 = _t503*_t596;
  const double _t1849 = _t487*_t590;
  const double _t1850 = _t489*_t607;
  const double _t1851 = _t1791*_t1812;
  const double _t1852 = _t267*_t503;
  const double _t1853 = _t149*_t1852;
  const double _t1854 = _t157*_t1769;
  const double _t1855 = _t1458*_t149 + _t149*_t1854 + _t1801 - _t1842 + _t1843 + _t1845 + _t1847 + _t1848 + _t1849 + _t1850 + _t1851 + _t1853 - _t477*_t573 + _t477*_t606 - _t479*_t573 + _t479*_t606;
  const double _t1856 = (0.1e1 / 0.3e1)*_hc5[12];
  const double _t1859 = _hc5[10]*_t1858;
  const double _t1861 = (0.1e1 / 0.3e1)*_hc5[5]*_t124*_t610 + (0.5e1 / 0.12e2)*_hc5[6]*_t498*_t610*lb - _hc5[9]*_t1857*_t343 - _t1433*_t1856 - _t1859*_t1860;
  const double _t1862 = _hc8[1]*_t1861;
  const double _t1863 = _t111*_t1743;
  const double _t1865 = -_t1453*_t1857 + _t1595 + _t1862 + _t1863 + _t1864*_t611;
  const double _t1866 = _t108*_t1865;
  const double _t1867 = _t477*_t615;
  const double _t1868 = _t1008*_t616;
  const double _t1869 = _t479*_t615;
  const double _t1870 = _t1769*_t616;
  const double _t1871 = 0.2e1*_t1806 + 0.2e1*_t1808 + 0.2e1*_t1813;
  const double _t1872 = _t1751*_t503 + _t1866 + _t1867 + _t1868 + _t1869 + _t1870 + _t1871;
  const double _t1878 = -_hc4[10]*_t1873 - _t1157*_t1877 - _t1874*_t418;
  const double _t1879 = _hc8[5]*_t1878;
  const double _t1880 = _t508*_t619;
  const double _t1881 = _t1879 + (0.1e1 / 0.2e1)*_t1880;
  const double _t1882 = _t108*_t1881;
  const double _t1883 = _t517*_t576;
  const double _t1884 = _t312*_t620;
  const double _t1885 = _t314*_t620;
  const double _t1886 = _t517*_t586;
  const double _t1887 = _t160*_t1606;
  const double _t1888 = _t160*_t1658 + _t1886 + _t1887;
  const double _t1889 = _t1192*_t160 + _t160*_t1654 + _t160*_t1655 + _t1882 + _t1883 + (0.1e1 / 0.2e1)*_t1884 + (0.1e1 / 0.2e1)*_t1885 + _t1888;
  const double _t1890 = _t1606*_t163;
  const double _t1891 = _t1504*_t586 + _t163*_t1658 + _t1890;
  const double _t1892 = _t1192*_t163 + _t1504*_t576 + _t163*_t1654 + _t163*_t1655 + _t1891;
  const double _t1893 = _t160*_t1718;
  const double _t1894 = _t267*_t517;
  const double _t1895 = _t149*_t1894;
  const double _t1896 = _t517*_t596;
  const double _t1897 = _t1291*_t149;
  const double _t1898 = _t149*_t958;
  const double _t1899 = _t1362*_t160 + _t160*_t1715 + _t160*_t1897 + _t160*_t1898 + _t1893 + _t1895 + _t1896;
  const double _t1900 = _t163*_t1718;
  const double _t1901 = _t1362*_t163 + _t1504*_t596 + _t1504*_t626 + _t163*_t1715 + _t163*_t1897 + _t163*_t1898 + _t1900;
  const double _t1902 = _t517*_t607;
  const double _t1903 = _t1275*_t160 + _t160*_t1740 + _t160*_t1741 + _t1888 + _t1902;
  const double _t1904 = _t312*_t632;
  const double _t1905 = (0.1e1 / 0.2e1)*_t631;
  const double _t1906 = _hc8[127]*_t1905;
  const double _t1907 = _t314*_t632;
  const double _t1908 = _t1275*_t163 + _t1504*_t607 + _t163*_t1740 + _t163*_t1741 + _t1891 + (0.1e1 / 0.2e1)*_t1904 + _t1906*_t521 + (0.1e1 / 0.2e1)*_t1907;
  const double _t1909 = _t160*_t1793;
  const double _t1910 = _t477*_t620;
  const double _t1911 = (0.1e1 / 0.2e1)*_t619;
  const double _t1912 = _hc8[130]*_t524;
  const double _t1913 = _t479*_t620;
  const double _t1914 = _t160*_t1799;
  const double _t1915 = _t1492*_t586 + _t160*_t1798 + _t1914;
  const double _t1916 = _t1402*_t160 + _t1492*_t576 + _t160*_t1795 + _t1909 + (0.1e1 / 0.2e1)*_t1910 + _t1911*_t1912 + (0.1e1 / 0.2e1)*_t1913 + _t1915;
  const double _t1917 = _t535*_t576;
  const double _t1918 = _t163*_t1793;
  const double _t1919 = _t535*_t586;
  const double _t1920 = _t163*_t1799;
  const double _t1921 = _t163*_t1798 + _t1919 + _t1920;
  const double _t1922 = _t1402*_t163 + _t163*_t1795 + _t1917 + _t1918 + _t1921;
  const double _t1923 = _t160*_t1838;
  const double _t1924 = _t149*_t1769;
  const double _t1925 = _t1008*_t149;
  const double _t1926 = _t1492*_t596 + _t1492*_t626 + _t160*_t1835 + _t160*_t1839 + _t160*_t1924 + _t160*_t1925 + _t1923;
  const double _t1927 = _t163*_t1838;
  const double _t1928 = _t267*_t535;
  const double _t1929 = _t149*_t1928;
  const double _t1930 = _t535*_t596;
  const double _t1931 = _t163*_t1835 + _t163*_t1839 + _t163*_t1924 + _t163*_t1925 + _t1927 + _t1929 + _t1930;
  const double _t1932 = _t160*_t1852;
  const double _t1933 = _t1458*_t160 + _t1492*_t607 + _t160*_t1854 + _t1915 + _t1932;
  const double _t1939 = -_hc5[10]*_t1934 - _t1436*_t1938 - _t1935*_t496;
  const double _t1940 = _hc8[1]*_t1939;
  const double _t1941 = _t533*_t631;
  const double _t1942 = _t1940 + (0.1e1 / 0.2e1)*_t1941;
  const double _t1943 = _t108*_t1942;
  const double _t1944 = _t535*_t607;
  const double _t1945 = _t163*_t1852;
  const double _t1946 = _t477*_t632;
  const double _t1947 = _t479*_t632;
  const double _t1948 = _t1458*_t163 + _t163*_t1854 + _t1921 + _t1943 + _t1944 + _t1945 + (0.1e1 / 0.2e1)*_t1946 + (0.1e1 / 0.2e1)*_t1947;
  const double _t1949 = _t508*_t634;
  const double _t1952 = _hc4[3]*_t1951;
  const double _t1953 = _hc4[7]*_t18;
  const double _t1955 = -_hc4[2]*_t1950 - _t1952*_t511 - _t1953*_t1954;
  const double _t1956 = _hc8[5]*_t1955;
  const double _t1957 = _t1949 + _t1956;
  const double _t1958 = _t108*_t1957;
  const double _t1959 = 0.2e1*_t160;
  const double _t1960 = _t1291*_t640;
  const double _t1961 = _t637*_t958;
  const double _t1962 = _t1961*_t639;
  const double _t1963 = _t1894*_t1959 + _t1958 + _t1960 + _t1962 + _t312*_t635 + _t314*_t635;
  const double _t1964 = _t636 + _t641;
  const double _t1965 = _hc8[5]*_t267;
  const double _t1966 = _t1466*_t520;
  const double _t1967 = _t163*_t1894;
  const double _t1968 = _t1291*_t160;
  const double _t1969 = _t160*_t958;
  const double _t1970 = _t163*_t1968 + _t163*_t1969 + _t1965*_t1966 + _t1967;
  const double _t1971 = _hc8[127]*_t644;
  const double _t1972 = _hc8[1]*_hc8[127]*_t649;
  const double _t1973 = _t1972*_t267;
  const double _t1974 = _t1291*_t650;
  const double _t1975 = _t647*_t958;
  const double _t1976 = _t1975*_t649;
  const double _t1977 = _t1971*_t521 + _t1973*_t788 + _t1974 + _t1976 + _t312*_t645 + _t314*_t645;
  const double _t1978 = _t646 + _t651;
  const double _t1979 = _hc8[130]*_t634;
  const double _t1980 = _hc8[130]*_t639;
  const double _t1981 = _t1055*_t1980;
  const double _t1982 = _t1769*_t640;
  const double _t1983 = _t1008*_t640;
  const double _t1984 = _t1965*_t1981 + _t1979*_t524 + _t1982 + _t1983 + _t477*_t635 + _t479*_t635;
  const double _t1985 = _t163*_t267;
  const double _t1986 = _t160*_t1928;
  const double _t1987 = _t160*_t1769;
  const double _t1988 = _t1008*_t163;
  const double _t1989 = _t1492*_t1985 + _t160*_t1988 + _t163*_t1987 + _t1986;
  const double _t1992 = _hc5[3]*_t1991;
  const double _t1993 = _hc5[7]*_t22;
  const double _t1995 = -_hc5[2]*_t1990 - _t1992*_t527 - _t1993*_t1994;
  const double _t1996 = _hc8[1]*_t1995;
  const double _t1997 = _t533*_t644;
  const double _t1998 = _t1996 + _t1997;
  const double _t1999 = _t108*_t1998;
  const double _t2000 = 0.2e1*_t163;
  const double _t2001 = _t1769*_t650;
  const double _t2002 = _t1008*_t650;
  const double _t2003 = _t1928*_t2000 + _t1999 + _t2001 + _t2002 + _t477*_t645 + _t479*_t645;
  const double _t2004 = _hc8[55]*_t98;
  const double _t2008 = _hc9[35]*_t2007;
  const double _t2011 = _hc4[9]*_t2010;
  const double _t2012 = _hc4[12]*_hc8[5];
  const double _t2015 = _hc4[5]*_t2007;
  const double _t2016 = _t2009*_t2015;
  const double _t2019 = _hc10[70]*_t10;
  const double _t2022 = _hc8[105]*_t2021;
  const double _t2023 = _t2018*_t2019 - 0.3e1 / 0.8e1*_t2022;
  const double _t2024 = -_hc8[5]*_t2011 + _hc8[5]*_t2016 - _t2004*_t2006 + _t2008*_t2009 + _t2012*_t2014 + _t2023;
  const double _t2025 = (_t141 * _t141 * _t141);
  const double _t2026 = _t550*_t586;
  const double _t2027 = _t552*_t570;
  const double _t2028 = _hc7[2]*_t551;
  const double _t2029 = _t146*_t2028;
  const double _t2030 = _hc8[5]*_t542;
  const double _t2031 = (0.1e1 / 0.2e1)*_hc4[9]*_hc8[5]*_t538*_t98 + (0.1e1 / 0.2e1)*_hc8[55]*_t538*_t98 - _t134*_t2030 - _t134*_t540 - _t574;
  const double _t2032 = _t2020*_t599;
  const double _t2033 = _t2032*nb;
  const double _t2034 = _t2033*na;
  const double _t2035 = _t138*_t1548;
  const double _t2036 = _hc0[25]*_t2020;
  const double _t2037 = _t2036*_t212;
  const double _t2038 = _t142*_t2018 + (0.1e1 / 0.2e1)*_t2035 - 0.1e1 / 0.4e1*_t2037;
  const double _t2039 = (0.1e1 / 0.4e1)*_hc2[1]*_t14*_t145*_t15*_t2017*_t30*_t40*na*nb + (0.1e1 / 0.48e2)*_hc2[3]*_t1553*_t30*_t34*_t40*_t544*na*nb - 0.1e1 / 0.8e1*_t2034 - _t2038;
  const double _t2040 = _hc7[0]*_t2039 + _t2038;
  const double _t2041 = _t108*_t2024 + _t2025*_t829 + 0.3e1*_t2026 + 0.3e1*_t2027 + 0.3e1*_t2029 + _t2031*_t576 + _t2040 + _t550*_t576;
  const double _t2043 = _t142*_t2042;
  const double _t2044 = -0.1e1 / 0.2e1*_t2037 + _t2043;
  const double _t2045 = _t139*_t1611 + _t2044;
  const double _t2047 = _t2046*_t599;
  const double _t2048 = _t2047*nb;
  const double _t2049 = -0.1e1 / 0.2e1*_hc2[1]*_t14*_t145*_t15*_t2017*_t30*_t40*na*nb - 0.1e1 / 0.24e2*_hc2[3]*_t1553*_t30*_t34*_t40*_t544*na*nb + _t2048*na;
  const double _t2050 = -_t2045 - _t2049;
  const double _t2051 = _t575*_t586;
  const double _t2052 = _t552*_t585;
  const double _t2053 = _hc8[105]*_t212*_t548 - _t546;
  const double _t2054 = _t267*_t550;
  const double _t2055 = _t551*_t829;
  const double _t2056 = _t146*_t1773;
  const double _t2057 = 0.2e1*_t2056;
  const double _t2058 = _t2019*_t2042;
  const double _t2059 = (0.3e1 / 0.4e1)*_t2022;
  const double _t2060 = _t2058 - _t2059;
  const double _t2061 = _hc7[1]*_t570;
  const double _t2062 = _t149*_t2061;
  const double _t2063 = _t108*_t2060 + _t2062;
  const double _t2064 = _hc7[0]*_t2050 + _t149*_t2054 + _t149*_t2055 + _t149*_t2057 + _t150*_t2028 + _t2045 + 0.2e1*_t2051 + 0.2e1*_t2052 + _t2053*_t576 + _t2063 + _t550*_t596;
  const double _t2065 = _t570*_t590;
  const double _t2066 = 0.2e1*_t586;
  const double _t2067 = _hc7[2]*_t1673;
  const double _t2068 = 0.2e1*_t2067;
  const double _t2069 = _t108*_t2023 + _t146*_t2068 + _t2040 + _t2066*_t589;
  const double _t2070 = _t157*_t2055 + _t2026 + 0.2e1*_t2027 + _t2029 + _t2065 + _t2069 + _t550*_t607 + _t575*_t576;
  const double _t2072 = _t2019*_t2071;
  const double _t2073 = (0.3e1 / 0.2e1)*_t2022;
  const double _t2074 = _t2072 - _t2073;
  const double _t2075 = _t595*_t829;
  const double _t2076 = _t267*_t575;
  const double _t2077 = _t150*_t1773;
  const double _t2078 = 0.2e1*_t2077;
  const double _t2079 = _hc0[31]*_t32;
  const double _t2080 = _t2079*_t544;
  const double _t2081 = _t142*_t2071 - 0.3e1 / 0.2e1*_t2037 + (0.1e1 / 0.2e1)*_t2080;
  const double _t2082 = _hc2[1]*_t14*_t145*_t15*_t2017*_t30*_t40*na*nb + (0.1e1 / 0.12e2)*_hc2[3]*_t1553*_t30*_t34*_t40*_t544*na*nb - 0.1e1 / 0.2e1*_t2034 - _t2081;
  const double _t2083 = _hc7[2]*_t146;
  const double _t2084 = _hc7[1]*_t585;
  const double _t2085 = 0.2e1*_t2084;
  const double _t2086 = -_t546*_t586 + _t586*_t593;
  const double _t2087 = _hc7[0]*_t2082 + _t149*_t2085 + _t2081 + _t2083*_t595 + _t2086;
  const double _t2088 = _t108*_t2074 + _t141*_t2075 + _t149*_t2078 + _t1719*_t2076 + _t2087 - _t546*_t576 + _t552*_t604 + _t575*_t597 + _t576*_t593;
  const double _t2089 = -0.3e1 / 0.4e1*_t2037 + _t2043 + (0.1e1 / 0.4e1)*_t2080;
  const double _t2090 = -_t2049 - _t2089;
  const double _t2091 = _t585*_t590;
  const double _t2092 = _t267*_t589;
  const double _t2093 = _t146*_t1812;
  const double _t2094 = _t1673*_t829;
  const double _t2095 = _hc7[0]*_t2090 + _t149*_t2056 + _t149*_t2092 + _t149*_t2093 + _t149*_t2094 + _t150*_t2067 + _t2051 + _t2052 + _t2063 + _t2089 + _t2091 - _t573*_t576 - _t573*_t586 + _t575*_t607 + _t576*_t606 + _t586*_t606 + _t589*_t596;
  const double _t2096 = _t586*_t615;
  const double _t2097 = _hc7[2]*_t616;
  const double _t2098 = _t146*_t2097;
  const double _t2099 = _t616*_t829;
  const double _t2100 = _t141*_t2099 + _t1751*_t589 + _t2027 + 0.2e1*_t2065 + _t2069 + _t2096 + _t2098 + _t576*_t615;
  const double _t2102 = _t142*_t2101 - 0.3e1*_t2037 + _t2080;
  const double _t2103 = 0.2e1*_hc2[1]*_t14*_t145*_t15*_t2017*_t30*_t40*na*nb + (0.1e1 / 0.6e1)*_hc2[3]*_t1553*_t30*_t34*_t40*_t544*na*nb - _t2034 - _t2102;
  const double _t2104 = ((_hc10[70]) * (_hc10[70]) * (_hc10[70]));
  const double _t2106 = _t2104*_t2105;
  const double _t2107 = 0.3e1*_t596;
  const double _t2108 = 0.3e1*_t2022;
  const double _t2109 = _t2021*_t594;
  const double _t2110 = _t2109*_t267;
  const double _t2111 = _t2019*_t2101;
  const double _t2112 = _hc7[1]*_t604;
  const double _t2113 = 0.3e1*_t2112;
  const double _t2114 = _hc7[2]*_t150;
  const double _t2115 = 0.3e1*_t2114;
  const double _t2116 = _hc10[70]*_hc8[105];
  const double _t2117 = _t2105*_t2116;
  const double _t2118 = _t2117*_t267;
  const double _t2119 = _hc7[0]*_t2103 - _t108*_t2108 + _t108*_t2111 + _t149*_t2113 + _t2102 + _t2106*_t829 - _t2107*_t546 + _t2107*_t593 - 0.3e1*_t2110 + _t2115*_t595 + 0.3e1*_t2118;
  const double _t2120 = _t150*_t1812;
  const double _t2121 = -_t546*_t607 + _t593*_t607;
  const double _t2122 = _t108*_t2072 - _t108*_t2073 + _t157*_t2075 + _t1719*_t2120 + _t2087 - _t2110 + _t2118 + _t2121 - _t546*_t596 + _t590*_t604 + _t593*_t596;
  const double _t2123 = _t2035 + _t2044;
  const double _t2124 = -_t2049 - _t2123;
  const double _t2125 = _t267*_t615;
  const double _t2126 = 0.2e1*_t2093;
  const double _t2127 = _hc7[0]*_t2124 + _t108*_t2058 - _t108*_t2059 + _t149*_t2099 + _t149*_t2125 + _t149*_t2126 + _t150*_t2097 + _t2062 + _t2086 + 0.2e1*_t2091 + _t2121 + _t2123 + _t596*_t615;
  const double _t2128 = _hc8[25]*_t121;
  const double _t2132 = _hc11[15]*_t2131;
  const double _t2135 = _hc5[9]*_t2134;
  const double _t2136 = _hc5[12]*_hc8[1];
  const double _t2140 = _hc5[5]*_t2139;
  const double _t2141 = -_hc8[1]*_t2135 + _hc8[1]*_t2140 + _t2023 - _t2128*_t2130 + _t2132*_t2133 + _t2136*_t2138;
  const double _t2142 = (_t157 * _t157 * _t157);
  const double _t2143 = _hc5[5]*_t610;
  const double _t2144 = _hc8[1]*_t2143;
  const double _t2145 = (0.1e1 / 0.2e1)*_hc5[9]*_hc8[1]*_t121*_t609 + (0.1e1 / 0.2e1)*_hc8[25]*_t121*_t609 - _t154*_t2144 - _t154*_t611 - _t574;
  const double _t2146 = _t108*_t2141 + _t2040 + 0.3e1*_t2065 + 0.3e1*_t2096 + 0.3e1*_t2098 + _t2142*_t829 + _t2145*_t607 + _t607*_t615;
  const double _t2148 = _hc8[5]*_t2147;
  const double _t2149 = _hc4[10]*_t510;
  const double _t2150 = _hc4[6]*_t618;
  const double _t2151 = _hc8[5]*_t539;
  const double _t2152 = (0.1e1 / 0.4e1)*_t2151;
  const double _t2153 = _t2148*_t2149 - _t2150*_t2152;
  const double _t2154 = _t586*_t620;
  const double _t2155 = _t160*_t2061;
  const double _t2156 = _t108*_t2153 + _t160*_t2054 + _t160*_t2055 + _t160*_t2057 + _t2154 + _t2155 + _t576*_t620;
  const double _t2157 = _t163*_t2061;
  const double _t2158 = _t163*_t2054 + _t163*_t2055 + _t163*_t2057 + _t2157;
  const double _t2159 = (0.1e1 / 0.2e1)*_t596;
  const double _t2160 = _t141*_t829;
  const double _t2161 = _t149*_t2160;
  const double _t2162 = _t140*_t267;
  const double _t2163 = _t149*_t2083;
  const double _t2164 = _t160*_t2084 + _t160*_t2163;
  const double _t2165 = _t160*_t2076 + _t160*_t2077 + _t160*_t2161 + _t2159*_t620 + _t2162*_t620 + _t2164;
  const double _t2166 = _t163*_t2084 + _t163*_t2163;
  const double _t2167 = _t163*_t2076 + _t163*_t2077 + _t163*_t2161 + _t2166;
  const double _t2168 = (0.1e1 / 0.2e1)*_t620;
  const double _t2169 = _t160*_t2056 + _t160*_t2092 + _t160*_t2093 + _t160*_t2094 + (0.1e1 / 0.2e1)*_t2154 + _t2155 + _t2168*_t607;
  const double _t2170 = _t586*_t632;
  const double _t2171 = (0.1e1 / 0.2e1)*_t632;
  const double _t2172 = _t163*_t2056 + _t163*_t2092 + _t163*_t2093 + _t163*_t2094 + _t2157 + (0.1e1 / 0.2e1)*_t2170 + _t2171*_t576;
  const double _t2173 = _t160*_t2114;
  const double _t2174 = _t160*_t2075 + _t160*_t2112 + _t1719*_t2173 - _t546*_t642 + _t593*_t642;
  const double _t2175 = _t163*_t2114;
  const double _t2176 = _t163*_t2075 + _t163*_t2112 + _t1719*_t2175 - _t1985*_t546 + _t1985*_t593;
  const double _t2177 = _t157*_t829;
  const double _t2178 = _t149*_t2177;
  const double _t2179 = _t160*_t2120 + _t160*_t2178 + _t2164 - _t573*_t642 + _t606*_t642;
  const double _t2180 = _t163*_t2120 + _t163*_t2178 - _t1985*_t573 + _t1985*_t606 + _t2159*_t632 + _t2162*_t632 + _t2166;
  const double _t2181 = _t160*_t2099 + _t160*_t2125 + _t160*_t2126 + _t2155;
  const double _t2183 = _hc8[1]*_t2182;
  const double _t2184 = _hc5[10]*_t526;
  const double _t2185 = _hc5[6]*_t630;
  const double _t2186 = _hc8[1]*_t610;
  const double _t2187 = (0.1e1 / 0.4e1)*_t2186;
  const double _t2188 = _t2183*_t2184 - _t2185*_t2187;
  const double _t2189 = _t108*_t2188 + _t163*_t2099 + _t163*_t2125 + _t163*_t2126 + _t2157 + _t2170 + _t607*_t632;
  const double _t2190 = _t1157*_t800;
  const double _t2191 = (0.1e1 / 0.2e1)*_t2190;
  const double _t2192 = _hc8[5]*_t108;
  const double _t2193 = _t418*_t800;
  const double _t2194 = _hc4[1]*_t637;
  const double _t2195 = _t2194*_t267;
  const double _t2196 = _t2083*_t640 + _t586*_t635;
  const double _t2197 = _t2160*_t640 + _t2191*_t2192 + _t2193*_t2195 + _t2196 + _t576*_t635;
  const double _t2198 = _t160*_t2083;
  const double _t2199 = _t163*_t2198;
  const double _t2200 = _t160*_t2160;
  const double _t2201 = _t163*_t2200 + _t1985*_t2168 + _t2199;
  const double _t2202 = _t2083*_t650 + _t586*_t645;
  const double _t2203 = _t2160*_t650 + _t2202 + _t576*_t645;
  const double _t2204 = _t640*_t829;
  const double _t2205 = _t149*_t2204 + _t2114*_t640 + _t596*_t635 + _t626*_t635;
  const double _t2206 = _t160*_t163;
  const double _t2207 = _t149*_t829;
  const double _t2208 = _t160*_t2175 + _t2206*_t2207;
  const double _t2209 = _t650*_t829;
  const double _t2210 = _t149*_t2209 + _t2114*_t650 + _t596*_t645 + _t626*_t645;
  const double _t2211 = _t2177*_t640 + _t2196 + _t607*_t635;
  const double _t2212 = _t160*_t2177;
  const double _t2213 = _t163*_t2212 + _t2171*_t642 + _t2199;
  const double _t2214 = _t1058*_t1436;
  const double _t2215 = (0.1e1 / 0.2e1)*_t2214;
  const double _t2216 = _hc8[1]*_t108;
  const double _t2217 = _t1058*_t496;
  const double _t2218 = _hc5[1]*_t647;
  const double _t2219 = _t2218*_t267;
  const double _t2220 = _t2177*_t650 + _t2202 + _t2215*_t2216 + _t2217*_t2219 + _t607*_t645;
  const double _t2221 = _hc4[3]*_t1152;
  const double _t2222 = _hc8[5]*_t2221;
  const double _t2223 = _t108*_t2222;
  const double _t2224 = ((_hc8[5]) * (_hc8[5]) * (_hc8[5]));
  const double _t2225 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t1152;
  const double _t2226 = _t2224*_t2225;
  const double _t2227 = _t2226*_t829;
  const double _t2228 = 0.3e1*_t267;
  const double _t2229 = _hc4[2]*_t1152;
  const double _t2230 = _t2194*_t2229;
  const double _t2231 = _t2228*_t2230;
  const double _t2232 = _t1985*_t635;
  const double _t2233 = _t163*_t2204;
  const double _t2234 = _t642*_t645;
  const double _t2235 = _t160*_t2209;
  const double _t2236 = _hc5[3]*_t1432;
  const double _t2237 = _hc8[1]*_t2236;
  const double _t2238 = _t108*_t2237;
  const double _t2239 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t2240 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]))*_t1432;
  const double _t2241 = _t2239*_t2240;
  const double _t2242 = _t2241*_t829;
  const double _t2243 = _hc5[2]*_t1432;
  const double _t2244 = _t2218*_t2243;
  const double _t2245 = _t2228*_t2244;
  const double d3F_dna3 = _t1*(_t690 + _t845) + 0.3e1*_t168 + 0.3e1*_t171 - _t173*_t846 - _t176*_t847 + 0.3e1*_t234 + 0.3e1*_t265 + 0.3e1*_t268 + 0.6e1*_t270 + _t850;
  const double d3F_dna2_dnb = _t1*(_t299*_t948 + _t312*_t949 + _t915 + _t925 + _t943 + _t944 + _t945 + _t947 + _t953 + _t954 + _t957 + _t959*_t960) + _t168 + _t171 + _t174 + _t177 + _t271 - _t272*_t290 - _t273*_t291 + _t850 + _t961;
  const double d3F_dna_dnb2 = _t1*(_t1000 + _t1001 + _t1003 + _t1004 + _t1007 + _t1009*_t1010 + _t299*_t360 + _t477*_t949 + _t479*_t949 + _t984 + _t986 + _t999) + _t1011 + _t317 + _t318 + _t361 + _t961;
  const double d3F_dnb3 = _t1*(_t1017 + _t1089) + _t1011 + _t1090*_t119 + 0.3e1*_t317 + 0.3e1*_t318 + 0.3e1*_t333 + 0.3e1*_t356 + 0.3e1*_t358;
  const double d3F_dna2_dgaa = _t1*(_t1149 + _t1193) + _t1194 + 0.2e1*_t428 + 0.2e1*_t429 + 0.2e1*_t430;
  const double d3F_dna2_dgab = _t1*(_t1215 + _t1260) + _t1185*_t149 + _t1261*_t149 + _t1263 + 0.2e1*_t432 + 0.2e1*_t454 + 0.2e1*_t458 + 0.2e1*_t459;
  const double d3F_dna2_dgbb = _t1*(_t1149 + _t1276) + _t1194 + 0.2e1*_t463 + 0.2e1*_t464 + 0.2e1*_t465;
  const double d3F_dna_dnb_dgaa = _t1*(_t1283 + _t1284 + _t1285 + _t1286 + _t1287 + _t1288 + _t1289 + _t1290 + _t1292*_t141 + _t1328 + _t309*_t576) + _t1329 + _t431 + _t481;
  const double d3F_dna_dnb_dgab = _t1*(_t1009*_t149 + _t1292*_t149 + _t1342 + _t1345 + _t1354 + _t1355 + _t1356 + _t1357 + _t1358 + _t1359 + _t1360 + _t1361 + _t1363 + _t1364*_t149 + _t1365*_t149 + _t149*_t959) + _t1263 + _t432 + _t460 + _t482 + _t492;
  const double d3F_dna_dnb_dgbb = _t1*(_t1292*_t157 + _t1328 + _t1370 + _t1371 + _t1372 + _t1373 + _t1374 + _t1375 + _t1376 + _t1377 + _t309*_t607) + _t1329 + _t466 + _t507;
  const double d3F_dnb2_dgaa = _t1*(_t1391 + _t1403) + _t1404 + 0.2e1*_t476 + 0.2e1*_t478 + 0.2e1*_t480;
  const double d3F_dnb2_dgab = _t1*(_t1407 + _t1428) + _t1263 + _t1397*_t149 + _t1429*_t149 + 0.2e1*_t482 + 0.2e1*_t488 + 0.2e1*_t490 + 0.2e1*_t491;
  const double d3F_dnb2_dgbb = _t1*(_t1391 + _t1459) + _t1404 + 0.2e1*_t504 + 0.2e1*_t505 + 0.2e1*_t506;
  const double d3F_dna2_dla = _t1*_t1482 + _t1185*_t160 + _t1261*_t160 + 0.2e1*_t518;
  const double d3F_dna2_dlb = _t1*_t1491 + _t108*_t1483 + _t1185*_t163 + _t1261*_t163;
  const double d3F_dna_dnb_dla = _t1*(_t1009*_t160 + _t1292*_t160 + _t1364*_t160 + _t1365*_t160 + _t1492*_t312 + _t1492*_t314 + _t1496 + _t1497 + _t1498 + _t160*_t959) + _t519 + _t525;
  const double d3F_dna_dnb_dlb = _t1*(_t1009*_t163 + _t1292*_t163 + _t1364*_t163 + _t1365*_t163 + _t1503 + _t1504*_t477 + _t1504*_t479 + _t1505 + _t1506 + _t163*_t959) + _t522 + _t537;
  const double d3F_dnb2_dla = _t1*_t1513 + _t108*_t1507 + _t1397*_t160 + _t1429*_t160;
  const double d3F_dnb2_dlb = _t1*_t1532 + _t1397*_t163 + _t1429*_t163 + 0.2e1*_t536;
  const double d3F_dna_dgaa2 = _t1*(_t1581 + _t1609) + _t572;
  const double d3F_dna_dgaa_dgab = _t1*(_t1620 + _t1661) + _t588;
  const double d3F_dna_dgaa_dgbb = _t1*(_t1581 + _t1676) + _t592;
  const double d3F_dna_dgab2 = _t1*(_t1694 + _t1721) + _t605;
  const double d3F_dna_dgab_dgbb = _t1*(_t1726 + _t1742) + _t608;
  const double d3F_dna_dgbb2 = _t1*(_t1581 + _t1753) + _t617;
  const double d3F_dnb_dgaa2 = _t1*(_t1762 + _t1776) + _t572;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1620 + _t1802) + _t588;
  const double d3F_dnb_dgaa_dgbb = _t1*(_t1762 + _t1816) + _t592;
  const double d3F_dnb_dgab2 = _t1*(_t1825 + _t1841) + _t605;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1726 + _t1855) + _t608;
  const double d3F_dnb_dgbb2 = _t1*(_t1762 + _t1872) + _t617;
  const double d3F_dna_dgaa_dla = _t1*_t1889 + _t623;
  const double d3F_dna_dgaa_dlb = _t1*_t1892 + _t625;
  const double d3F_dna_dgab_dla = _t1*_t1899 + _t627;
  const double d3F_dna_dgab_dlb = _t1*_t1901 + _t628;
  const double d3F_dna_dgbb_dla = _t1*_t1903 + _t629;
  const double d3F_dna_dgbb_dlb = _t1*_t1908 + _t633;
  const double d3F_dnb_dgaa_dla = _t1*_t1916 + _t623;
  const double d3F_dnb_dgaa_dlb = _t1*_t1922 + _t625;
  const double d3F_dnb_dgab_dla = _t1*_t1926 + _t627;
  const double d3F_dnb_dgab_dlb = _t1*_t1931 + _t628;
  const double d3F_dnb_dgbb_dla = _t1*_t1933 + _t629;
  const double d3F_dnb_dgbb_dlb = _t1*_t1948 + _t633;
  const double d3F_dna_dla2 = _t1*_t1963 + _t1964;
  const double d3F_dna_dla_dlb = _t1*_t1970 + _t643;
  const double d3F_dna_dlb2 = _t1*_t1977 + _t1978;
  const double d3F_dnb_dla2 = _t1*_t1984 + _t1964;
  const double d3F_dnb_dla_dlb = _t1*_t1989 + _t643;
  const double d3F_dnb_dlb2 = _t1*_t2003 + _t1978;
  const double d3F_dgaa3 = _t1*_t2041;
  const double d3F_dgaa2_dgab = _t1*_t2064;
  const double d3F_dgaa2_dgbb = _t1*_t2070;
  const double d3F_dgaa_dgab2 = _t1*_t2088;
  const double d3F_dgaa_dgab_dgbb = _t1*_t2095;
  const double d3F_dgaa_dgbb2 = _t1*_t2100;
  const double d3F_dgab3 = _t1*_t2119;
  const double d3F_dgab2_dgbb = _t1*_t2122;
  const double d3F_dgab_dgbb2 = _t1*_t2127;
  const double d3F_dgbb3 = _t1*_t2146;
  const double d3F_dgaa2_dla = _t1*_t2156;
  const double d3F_dgaa2_dlb = _t1*_t2158;
  const double d3F_dgaa_dgab_dla = _t1*_t2165;
  const double d3F_dgaa_dgab_dlb = _t1*_t2167;
  const double d3F_dgaa_dgbb_dla = _t1*_t2169;
  const double d3F_dgaa_dgbb_dlb = _t1*_t2172;
  const double d3F_dgab2_dla = _t1*_t2174;
  const double d3F_dgab2_dlb = _t1*_t2176;
  const double d3F_dgab_dgbb_dla = _t1*_t2179;
  const double d3F_dgab_dgbb_dlb = _t1*_t2180;
  const double d3F_dgbb2_dla = _t1*_t2181;
  const double d3F_dgbb2_dlb = _t1*_t2189;
  const double d3F_dgaa_dla2 = _t1*_t2197;
  const double d3F_dgaa_dla_dlb = _t1*_t2201;
  const double d3F_dgaa_dlb2 = _t1*_t2203;
  const double d3F_dgab_dla2 = _t1*_t2205;
  const double d3F_dgab_dla_dlb = _t1*_t2208;
  const double d3F_dgab_dlb2 = _t1*_t2210;
  const double d3F_dgbb_dla2 = _t1*_t2211;
  const double d3F_dgbb_dla_dlb = _t1*_t2213;
  const double d3F_dgbb_dlb2 = _t1*_t2220;
  const double d3F_dla3 = _t1*_t2223 + _t1*_t2227 + _t1*_t2231;
  const double d3F_dla2_dlb = _t1*_t2232 + _t1*_t2233;
  const double d3F_dla_dlb2 = _t1*_t2234 + _t1*_t2235;
  const double d3F_dlb3 = _t1*_t2238 + _t1*_t2242 + _t1*_t2245;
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
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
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
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
#endif
#if _KMAX >= 4
  const double _t2247 = 0.96e2*_t715;
  const double _t2248 = _t67*_t706;
  const double _t2249 = 0.52800e5*_t2248;
  const double _t2250 = _t69*_t81;
  const double _t2251 = 0.51840e5*_t2250;
  const double _t2252 = _t71*_t80;
  const double _t2253 = 0.18816e5*_t2252;
  const double _t2254 = _t73*_t79;
  const double _t2255 = 0.4800e4*_t2254;
  const double _t2256 = _t66*_t78;
  const double _t2257 = 0.96e2*_t32;
  const double _t2258 = _t31*_t34;
  const double _t2259 = _t33*_t36;
  const double _t2260 = pow(_t1, -0.14e2);
  const double _t2261 = _t35*_t38;
  const double _t2262 = _t193*_t37;
  const double _t2263 = _t2257 + 0.1920e4*_t2258 + 0.10080e5*_t2259 + 0.17160e5*_t2260*_t39 + 0.32256e5*_t2261 + 0.67320e5*_t2262;
  const double _t2265 = _t76*na;
  const double _t2270 = 0.384e3*_t78;
  const double _t2272 = _t27*_t871;
  const double _t2276 = 0.48e2*_t27;
  const double _t2279 = _t32*nb;
  const double _t2280 = 0.288e3*_t2279;
  const double _t2281 = 0.24e2*_t78;
  const double _t2282 = _t2281*_t7;
  const double _t2283 = _t2282 - _t885;
  const double _t2286 = _t27*_t884;
  const double _t2291 = _t27*_t920;
  const double _t2294 = 0.24e2*_t27;
  const double _t2296 = _t86 - 0.8e1*nb;
  const double _t2297 = _t196 - _t2296*_t76;
  const double _t2299 = _t2294*na;
  const double _t2300 = (0.1e1 / 0.36e2)*_t47;
  const double _t2311 = 0.144e3*_t2279;
  const double _t2312 = _t2311*na;
  const double _t2317 = _t7*_t855;
  const double _t2320 = 0.6e1*_t27;
  const double _t2321 = 0.6e1*nb;
  const double _t2322 = -_t2321 + 0.6e1*na;
  const double _t2323 = 0.4e1*na;
  const double _t2324 = 0.4e1*nb;
  const double _t2325 = _t2323 - _t2324;
  const double _t2326 = -_t2325*_t76;
  const double _t2327 = -_t165 + _t66*_t76;
  const double _t2351 = 0.3e1*_t167;
  const double _t2352 = 0.3e1*_t655;
  const double _t2353 = (0.280e3 / 0.9e1)*_t757;
  const double _t2368 = _t145*_t4;
  const double _t2369 = (0.14e2 / 0.9e1)*_t2368;
  const double _t2375 = (0.3640e4 / 0.81e2)*_t1137;
  const double _t2376 = (0.140e3 / 0.81e2)*_t400;
  const double _t2379 = (0.2e1 / 0.9e1)*_t78;
  const double _t2380 = _t1137*_t2;
  const double _t2381 = _t2376*_t4;
  const double _t2389 = (0.3640e4 / 0.81e2)*_t1469;
  const double _t2391 = _t18*_t510;
  const double _t2392 = (0.280e3 / 0.9e1)*_t2391;
  const double _t2393 = (0.28e2 / 0.3e1)*_t781;
  const double _t2398 = 0.3e1*_t53;
  const double _t2416 = _t801*la;
  const double _t2417 = _t245*la;
  const double _t2437 = _t205*_t834;
  const double _t2438 = _t2437*nb;
  const double _t2441 = (0.560e3 / 0.27e2)*_t757;
  const double _t2444 = (0.112e3 / 0.9e1)*_t178;
  const double _t2445 = 0.4e1*_t53;
  const double _t2447 = (0.16e2 / 0.9e1)*_t102;
  const double _t2451 = (0.4e1 / 0.3e1)*_t834;
  const double _t2455 = (0.8e1 / 0.3e1)*_t834;
  const double _t2458 = 0.4e1*_t834;
  const double _t2462 = (0.16e2 / 0.3e1)*_t44;
  const double _t2464 = (0.2e1 / 0.3e1)*_t47;
  const double _t2467 = _t197*na;
  const double _t2471 = 0.2880e4*_t2250;
  const double _t2472 = 0.1344e4*_t2252;
  const double _t2473 = 0.480e3*_t2254;
  const double _t2474 = _t115*_t78;
  const double _t2475 = 0.26400e5*_t2248;
  const double _t2476 = -0.17160e5*_t2260*_t39;
  const double _t2477 = -0.7920e4*_t193*_t37 + 0.240e3*_t2258 + 0.840e3*_t2259 + 0.2016e4*_t2261 + _t2476 + _t885;
  const double _t2479 = _t859*nb;
  const double _t2480 = _t2479*na;
  const double _t2481 = _t715*na;
  const double _t2482 = 0.72e2*_t715;
  const double _t2489 = 0.48e2*_t78;
  const double _t2490 = _t1306*_t2489;
  const double _t2491 = _t2489*_t7;
  const double _t2492 = _t2282 - _t855;
  const double _t2500 = -_t2325*_t76 - _t2326 - _t275;
  const double _t2501 = _t2500*_t740;
  const double _t2502 = _t111*nb;
  const double _t2503 = _t167*_t2502;
  const double _t2505 = _t891*nb;
  const double _t2506 = _t228*_t2505;
  const double _t2508 = _t712*na;
  const double _t2510 = _t27*_t285;
  const double _t2516 = _t79*na;
  const double _t2518 = 0.216e3*_t2279;
  const double _t2530 = _t2282*na;
  const double _t2531 = _t2530*nb;
  const double _t2532 = _t2491*na;
  const double _t2546 = 0.2e1*_t875;
  const double _t2553 = (0.28e2 / 0.27e2)*_t2368;
  const double _t2560 = _t748*nb;
  const double _t2591 = _t652*_t7;
  const double _t2606 = _t276*na;
  const double _t2610 = _t962*na;
  const double _t2613 = _t188*_t7;
  const double _t2617 = _t199*_t316;
  const double _t2627 = _t2257*na;
  const double _t2629 = _t2296*_t76 + _t320;
  const double _t2637 = _t167*_t205;
  const double _t2638 = _t205*_t891;
  const double _t2641 = 0.16e2*_t384;
  const double _t2646 = _t878*na;
  const double _t2649 = _t2613*na;
  const double _t2651 = _t165 + _t66*_t76;
  const double _t2653 = _t205*_t974;
  const double _t2695 = (0.4e1 / 0.3e1)*_t891;
  const double _t2712 = _t7*_t76;
  const double _t2716 = _t2610*nb;
  const double _t2726 = _t974*na;
  const double _t2727 = _t975*na;
  const double _t2728 = _t321*na;
  const double _t2729 = _t2728*nb;
  const double _t2736 = _t7*_t856;
  const double _t2758 = _t2276*_t971;
  const double _t2760 = _t2282 + _t885;
  const double _t2761 = _t27*_t883*_t971;
  const double _t2765 = 0.3e1*_t1012;
  const double _t2766 = 0.3e1*_t316;
  const double _t2768 = (0.3640e4 / 0.81e2)*_t1519;
  const double _t2769 = _t22*_t526;
  const double _t2770 = (0.280e3 / 0.9e1)*_t2769;
  const double _t2771 = (0.28e2 / 0.3e1)*_t1049;
  const double _t2773 = _t344*lb;
  const double _t2778 = 0.3e1*_t111;
  const double _t2780 = 0.4e1*_t111;
  const double _t2783 = (0.140e3 / 0.27e2)*_t1875;
  const double _t2784 = (0.140e3 / 0.27e2)*_t510;
  const double _t2785 = (0.20e2 / 0.9e1)*_t1153*la;
  const double _t2787 = _t1151*_t132;
  const double _t2806 = (0.140e3 / 0.27e2)*_t1567;
  const double _t2808 = (0.140e3 / 0.27e2)*_t400;
  const double _t2813 = _t1188*_t132;
  const double _t2817 = 0.2e1*_t365;
  const double _t2822 = _t384*_t716;
  const double _t2824 = _t2324*_t83;
  const double _t2853 = (0.7e1 / 0.27e2)*_t559;
  const double _t2857 = _t390*_t559;
  const double _t2858 = (0.7e1 / 0.54e2)*_t2857;
  const double _t2859 = _t137*_t394;
  const double _t2860 = _t2859*_t387;
  const double _t2861 = (0.7e1 / 0.27e2)*_t375;
  const double _t2862 = _t1124*_t16;
  const double _t2890 = (0.2e1 / 0.9e1)*_t1213;
  const double _t2896 = (0.56e2 / 0.9e1)*_t375;
  const double _t2899 = (0.280e3 / 0.27e2)*_t1567;
  const double _t2902 = (0.7e1 / 0.27e2)*_t2857;
  const double _t2903 = _t2859*_t445;
  const double _t2904 = (0.14e2 / 0.27e2)*_t375;
  const double _t2905 = _t1224*_t16;
  const double _t2923 = 0.4e1*_t365;
  const double _t2952 = _t116*_t964;
  const double _t2953 = _t384*_t865;
  const double _t2960 = _t83*nb;
  const double _t2963 = _t40*na;
  const double _t2966 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t2974 = _t1306*_t40;
  const double _t3050 = _t220*nb;
  const double _t3053 = _t2641*_t715;
  const double _t3054 = _t865*_t971;
  const double _t3063 = _t1137*_t7;
  const double _t3070 = (0.4e1 / 0.3e1)*_t971;
  const double _t3084 = _t1431*_t152;
  const double _t3094 = _t716*_t971;
  const double _t3116 = (0.140e3 / 0.27e2)*_t1936;
  const double _t3117 = (0.140e3 / 0.27e2)*_t526;
  const double _t3118 = (0.20e2 / 0.9e1)*_t1433*lb;
  const double _t3121 = _t1454*_t152;
  const double _t3127 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t3129 = _t1469*_t1471;
  const double _t3159 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t3160 = _t1519*_t1521;
  const double _t3162 = (0.7e1 / 0.9e1)*_t242;
  const double _t3163 = (0.1e1 / 0.3e1)*_t1153;
  const double _t3164 = _t1584*_t1586;
  const double _t3169 = _t1593*_t539;
  const double _t3175 = (0.7e1 / 0.9e1)*_t565;
  const double _t3194 = _t377*na;
  const double _t3199 = _t1552*_t1553;
  const double _t3201 = _t1556*_t390;
  const double _t3202 = (0.1e1 / 0.288e3)*_t1560;
  const double _t3209 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t3267 = (0.14e2 / 0.9e1)*_t565;
  const double _t3271 = (0.1e1 / 0.144e3)*_t1560;
  const double _t3325 = (0.4e1 / 0.3e1)*_t1552;
  const double _t3326 = _t1558*_t437;
  const double _t3342 = (0.8e1 / 0.3e1)*na;
  const double _t3350 = (0.28e2 / 0.9e1)*_t565;
  const double _t3355 = _t4*_t544;
  const double _t3376 = (0.1e1 / 0.3e1)*_t544;
  const double _t3380 = (0.2e1 / 0.3e1)*_t1552;
  const double _t3426 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t3463 = (0.2e1 / 0.3e1)*_t544;
  const double _t3494 = _t1571*_t7;
  const double _t3525 = _t1857*_t343;
  const double _t3526 = _t1864*_t610;
  const double _t3580 = (0.7e1 / 0.9e1)*_t341;
  const double _t3581 = (0.1e1 / 0.3e1)*_t1433;
  const double _t3582 = _t1858*_t1860;
  const double _t3586 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3587 = _t132*_t1874;
  const double _t3588 = _t132*_t1877;
  const double _t3679 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3680 = _t152*_t1935;
  const double _t3681 = _t152*_t1938;
  const double _t3683 = pow(na, -0.7e1);
  const double _t3684 = _t1951*_t511;
  const double _t3685 = _t18*_t1954;
  const double _t3704 = pow(nb, -0.7e1);
  const double _t3705 = _t1991*_t527;
  const double _t3706 = _t1994*_t22;
  const double _t3707 = (0.1e1 / 0.2e1)*_t101;
  const double _t3708 = _t2007*_t420;
  const double _t3709 = _t10*_t2018;
  const double _t3714 = _t2017*_t43;
  const double _t3730 = (0.1e1 / 0.4e1)*_t2021;
  const double _t3754 = _t1303*_t548;
  const double _t3768 = _t10*_t2042;
  const double _t3770 = (0.1e1 / 0.2e1)*_t2021;
  const double _t3815 = _t10*_t2071;
  const double _t3816 = (0.3e1 / 0.2e1)*_t2021;
  const double _t3817 = (0.1e1 / 0.2e1)*_t2105;
  const double _t3847 = (0.3e1 / 0.4e1)*_t2021;
  const double _t3848 = (0.1e1 / 0.4e1)*_t2105;
  const double _t3876 = _t10*_t2101;
  const double _t3878 = 0.3e1*_t2021;
  const double _t4035 = (0.1e1 / 0.2e1)*_t124;
  const double _t4037 = _t2131*_t498;
  const double _t4198 = (0.1e1 / (gaa * gaa * gaa));
  const double _t4199 = (0.15e2 / 0.16e2)*_t19/pow(gaa, 0.7e1 / 0.2e1);
  const double _t4200 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t4201 = (0.15e2 / 0.16e2)*_t4200;
  const double _t4202 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t4210 = (0.3e1 / 0.4e1)*_t2005;
  const double _t4211 = (0.3e1 / 0.4e1)*_t19;
  const double _t4217 = _t212*_t4202;
  const double _t4235 = (0.15e2 / 0.8e1)*_t4200;
  const double _t4268 = (0.15e2 / 0.4e1)*_t4200;
  const double _t4298 = (0.15e2 / 0.2e1)*_t4200;
  const double _t4312 = _t1137*_t2020;
  const double _t4344 = 0.15e2*_t4200;
  const double _t4347 = _t2017*_t653;
  const double _t4377 = (0.1e1 / (gbb * gbb * gbb));
  const double _t4378 = (0.15e2 / 0.16e2)*_t23/pow(gbb, 0.7e1 / 0.2e1);
  const double _t4379 = (0.3e1 / 0.4e1)*_t2129;
  const double _t4380 = (0.3e1 / 0.4e1)*_t23;
  const double _t4383 = (0.1e1 / 0.2e1)*_t538;
  const double _t4464 = (0.1e1 / 0.2e1)*_t609;
  const double _t4499 = (0.3e1 / 0.2e1)*_t3159;
  const double _t4501 = _t1*_t3586;
  const double _t4504 = _t1*_t3679;
  const double _t2246 = 0.96e2*_t87;
  const double _t2264 = _t918*_t965;
  const double _t2266 = _t218*_t2265;
  const double _t2267 = _t197*_t2266;
  const double _t2268 = _t217*_t30;
  const double _t2269 = _t2268*_t384;
  const double _t2271 = _t84*na*nb;
  const double _t2273 = _t26*_t731;
  const double _t2274 = 0.48e2*_t724;
  const double _t2275 = _t26*_t712;
  const double _t2277 = _t204*_t2276;
  const double _t2278 = _t209*_t2276;
  const double _t2284 = _hc1[4]*_t114*_t29;
  const double _t2285 = _t26*_t724;
  const double _t2287 = _t765*nb;
  const double _t2288 = _t724*_t920;
  const double _t2289 = _t27*_t922;
  const double _t2290 = _t2272*_t897;
  const double _t2292 = _t208*_t2291;
  const double _t2293 = _t202*na;
  const double _t2295 = _t2293*_t2294;
  const double _t2298 = _t26*_t744;
  const double _t2301 = (0.1e1 / 0.27e2)*_hc2[6];
  const double _t2302 = _t216 + _t47*(_hc2[9]*_t2300 + _t2301*_t90) + _t90*((0.4e1 / 0.81e2)*_hc2[2]*_t90 + _t2301*_t47);
  const double _t2303 = _t2302*_t744;
  const double _t2304 = _t2303*_t40;
  const double _t2305 = _t712*_t92;
  const double _t2306 = _t2274*na;
  const double _t2307 = _t217*_t83;
  const double _t2308 = _t2307*nb;
  const double _t2309 = _t2276*_t746;
  const double _t2310 = _t230*na;
  const double _t2313 = _t200*_t2312;
  const double _t2314 = _t281*_t384;
  const double _t2315 = _t870*na;
  const double _t2316 = _t2315*_t56;
  const double _t2318 = _t286*_t53;
  const double _t2319 = _t167*_t286;
  const double _t2328 = _t53*_t880;
  const double _t2329 = _t2286*_t897;
  const double _t2330 = _t229*_t2292;
  const double _t2331 = _hc0[104]*_t48 + _hc0[68]*_t45;
  const double _t2332 = _hc0[103]*_t48 + _hc0[64]*_t45;
  const double _t2333 = _hc0[68]*_t53 - _t2332;
  const double _t2334 = _hc0[103]*_t45 + _hc0[119]*_t48;
  const double _t2335 = _hc0[104]*_t53 - _t2334;
  const double _t2336 = _hc0[100]*_t181 + _hc0[61]*_t179;
  const double _t2337 = _hc0[61]*_t167;
  const double _t2338 = _hc0[54]*_t45 + _hc0[99]*_t48;
  const double _t2339 = _hc0[64]*_t53 - _t2338;
  const double _t2340 = _hc0[118]*_t48 + _hc0[99]*_t45;
  const double _t2341 = _hc0[103]*_t53 - _t2340;
  const double _t2342 = _hc0[51]*_t179 + _hc0[96]*_t181;
  const double _t2343 = _t2333*_t53 + _t2337 - _t2339*_t45 - _t2341*_t48 + _t2342;
  const double _t2344 = _hc0[118]*_t45 + _hc0[124]*_t48;
  const double _t2345 = _hc0[119]*_t53 - _t2344;
  const double _t2346 = _hc0[115]*_t181 + _hc0[96]*_t179;
  const double _t2347 = _hc0[100]*_t167 + _t2335*_t53 - _t2341*_t45 - _t2345*_t48 + _t2346;
  const double _t2348 = _hc0[45]*_t777;
  const double _t2349 = _hc0[90]*_t756;
  const double _t2350 = -_t2348 - _t2349;
  const double _t2354 = _hc0[45]*_t655;
  const double _t2355 = _hc0[51]*_t167;
  const double _t2356 = _hc0[34]*_t45 + _hc0[89]*_t48;
  const double _t2357 = _hc0[114]*_t48 + _hc0[89]*_t45;
  const double _t2358 = _hc0[99]*_t53 - _t2357;
  const double _t2359 = _hc0[31]*_t179 + _hc0[86]*_t181;
  const double _t2360 = _hc0[96]*_t167;
  const double _t2361 = _hc0[114]*_t45 + _hc0[123]*_t48;
  const double _t2362 = _hc0[118]*_t53 - _t2361;
  const double _t2363 = _hc0[111]*_t181 + _hc0[86]*_t179;
  const double _t2364 = _t2341*_t53 - _t2358*_t45 + _t2360 - _t2362*_t48 + _t2363;
  const double _t2365 = _hc0[25]*_t777;
  const double _t2366 = _hc0[80]*_t756;
  const double _t2367 = -_t2365 - _t2366;
  const double _t2370 = _hc0[123]*_t45 + _hc0[125]*_t48;
  const double _t2371 = _hc0[111]*_t179 + _hc0[120]*_t181;
  const double _t2372 = _hc0[80]*_t777;
  const double _t2373 = _hc0[105]*_t756;
  const double _t2374 = -_t2372 - _t2373;
  const double _t2377 = _t2375*_t682 + _t2376*_t684;
  const double _t2378 = _hc0[35]*_t2283 + _t170*_t2352 - _t173*_t2353 - _t176*_t2369 + _t2351*_t664 + _t2377 - _t45*(_t2343*_t53 + _t2354 - _t2364*_t48 + _t2367 - _t45*(_t2339*_t53 + _t2355 - _t2358*_t48 + _t2359 - _t45*(_hc0[54]*_t53 - _t2356)) + _t660*_t666 + _t670*_t687 + _t672*_t688) - _t48*(_hc0[90]*_t655 + _t2347*_t53 - _t2364*_t45 + _t2374 - _t48*(_hc0[115]*_t167 + _t2345*_t53 - _t2362*_t45 + _t2371 - _t48*(_hc0[124]*_t53 - _t2370)) + _t662*_t666 + _t672*_t687 + _t678*_t688) + _t53*(_hc0[55]*_t655 - _t2343*_t45 - _t2347*_t48 + _t2350 + _t53*(_hc0[65]*_t167 - _t2333*_t45 - _t2335*_t48 + _t2336 + _t53*(_hc0[69]*_t53 - _t2331)) + _t658*_t666 + _t660*_t687 + _t662*_t688) + _t675*_t848 + _t680*_t849;
  const double _t2382 = _t1137*_t214;
  const double _t2383 = _t16*_t764;
  const double _t2384 = -_hc2[11]*_t91 - _hc2[13]*_t48;
  const double _t2385 = -_hc2[11]*_t48 - _hc2[8]*_t91;
  const double _t2386 = _hc2[10]*_t181 + _hc2[7]*_t759 - _t2384*_t48 - _t2385*_t91;
  const double _t2387 = _t381*_t865;
  const double _t2388 = -0.144e3*_t217*_t30*_t32*_t40*na*nb + _t2270*_t692*na*nb + _t2387*_t765*na - 0.480e3*_t26*_t30*_t34*_t40*na*nb - 0.4e1*_t27*_t30*_t40*na*nb*(_hc2[5]*_t2381 + _hc3[1]*_t2381 + (0.1e1 / 0.216e3)*_hc3[4]*_t2380*_t389 - 0.140e3 / 0.27e2*_t1123*_t757 + (0.1820e4 / 0.243e3)*_t12*_t2382 + (0.14e2 / 0.9e1)*_t178*_t2383 - _t210*_t2369 + (0.40e2 / 0.81e2)*_t213*_t559 + _t2379*_t755 - _t48*(-_hc2[9]*_t756 - _t1129*_t758 + (0.28e2 / 0.27e2)*_t12*_t14*_t145*_t15*_t761 + (0.4e1 / 0.9e1)*_t2*_t3*_t43*_t760 - _t2386*_t91 - _t48*(_hc2[10]*_t759 + _hc2[12]*_t181 - _t2384*_t91 - _t48*(-_hc2[13]*_t91 - _hc2[14]*_t48))) + _t762*_t849 - _t91*(-_hc2[6]*_t756 - _t1132*_t758 + (0.28e2 / 0.27e2)*_t12*_t14*_t145*_t15*_t763 + (0.4e1 / 0.9e1)*_t2*_t3*_t43*_t761 - _t2386*_t48 - _t91*(_hc2[3]*_t759 + _hc2[7]*_t181 - _t2385*_t48 - _t91*(-_hc2[4]*_t91 - _hc2[8]*_t48))));
  const double _t2390 = _hc10[70]*_t12*_t2375;
  const double _t2394 = _hc8[130]*_t655;
  const double _t2395 = _hc8[185]*_t167;
  const double _t2396 = _hc8[205]*_t228 + _t2395;
  const double _t2397 = _hc8[130]*_t816;
  const double _t2399 = _hc8[156]*_t167;
  const double _t2400 = _hc8[156]*_t262;
  const double _t2401 = _hc9[192]*_t167;
  const double _t2402 = _hc8[196]*_t103;
  const double _t2403 = _hc9[207]*_t53 - _t2402;
  const double _t2404 = _t2400 + _t2401 - _t2402*_t53 + _t2403*_t53;
  const double _t2405 = _hc8[105]*_t777;
  const double _t2406 = -_t2405;
  const double _t2407 = _hc10[161]*_t655;
  const double _t2408 = _hc8[176]*_t687;
  const double _t2409 = _hc8[176]*_t167;
  const double _t2410 = _hc8[176]*_t179;
  const double _t2411 = _hc10[197]*_t167;
  const double _t2412 = _hc8[202]*_t45;
  const double _t2413 = -_t2412;
  const double _t2414 = _hc10[208]*_t53 + _t2413;
  const double _t2415 = _t2410 + _t2411 - _t2412*_t53 + _t2414*_t53;
  const double _t2418 = -_hc4[11]*_t103 - _hc4[8]*_t1475;
  const double _t2419 = -_hc4[11]*_t1475 - _hc4[13]*_t103;
  const double _t2420 = _hc4[10]*_t262 + _hc4[7]*_t2417 - _t103*_t2419 - _t1475*_t2418;
  const double _t2421 = _hc9[146]*_t776;
  const double _t2422 = _hc10[161]*_t777;
  const double _t2423 = -_t2422;
  const double _t2424 = _hc8[185]*_t248;
  const double _t2425 = _hc9[192]*_t262;
  const double _t2426 = _hc10[197]*_t179;
  const double _t2427 = _hc8[205]*_t104;
  const double _t2428 = _hc9[207]*_t103;
  const double _t2429 = _hc10[208]*_t45;
  const double _t2430 = _hc7[4]*_t41;
  const double _t2431 = 0.4e1*_t269;
  const double _t2432 = 0.4e1*_t312;
  const double _t2433 = _hc7[3]*_t828;
  const double _t2434 = (0.16e2 / 0.9e1)*_hc0[25]*_t44 + _t47*_t673;
  const double _t2435 = _hc0[105]*_t2300 + _t44*_t673;
  const double _t2436 = _t204*_t55;
  const double _t2439 = _t182 + _t222 - 0.4e1*_t2302*_t27*_t30*_t40*na*nb;
  const double _t2440 = -_hc0[35]*_t2327 + 0.16e2*_hc1[1]*_t26*_t29*_t40*_t76*_t834*na*nb + _t10*_t2*_t3*((0.1e1 / 0.6e1)*_hc0[90]*_t834 - _t2435) - _t1039*_t2437 + _t12*_t43*((0.4e1 / 0.3e1)*_hc0[45]*_t834 - _t2434) - _t199*_t296*_t834 + 0.4e1*_t2297*_t26*_t27*_t30*na*nb - _t232 - _t2327*_t325 - _t2436*_t2438 - _t2439 - _t834*(_hc0[55]*_t834 - _t169);
  const double _t2442 = _hc10[70]*_t2441;
  const double _t2443 = -_t2442;
  const double _t2446 = _hc6[126]*_t2327;
  const double _t2448 = _hc8[5]*(_t102*(_hc4[9]*_t2447 + _t1155*_t98) + _t247);
  const double _t2449 = _t834*(_hc6[182]*_t834 - _t252);
  const double _t2450 = _t255*_t834;
  const double _t2452 = -0.16e2 / 0.9e1*_hc8[105]*_t12*_t43;
  const double _t2453 = _t102*(_hc8[55]*_t2447 - _hc9[146]*_t2451) + _t2446 + _t2448 + _t2449 + _t2450 + _t263 + _t44*(-_hc10[161]*_t2451 - _t2452);
  const double _t2454 = _hc8[55]*_t102;
  const double _t2456 = -0.32e2 / 0.9e1*_hc8[105]*_t12*_t43;
  const double _t2457 = _hc10[70]*_t848;
  const double _t2459 = -0.16e2 / 0.3e1*_hc8[105]*_t12*_t43;
  const double _t2460 = _t107*_t958;
  const double _t2461 = 0.4e1*_t2460;
  const double _t2463 = _t173*_t178;
  const double _t2465 = _t176*_t180;
  const double _t2466 = -0.56e2 / 0.27e2*_t145*_t684 - 0.1120e4 / 0.27e2*_t400*_t682;
  const double _t2468 = _t2265*_t766;
  const double _t2469 = _t87*_t878;
  const double _t2470 = _t769*_t78*na;
  const double _t2478 = _t295*_t87;
  const double _t2483 = _t117*na;
  const double _t2484 = _t2483*_t78;
  const double _t2485 = _t2271*_t78;
  const double _t2486 = _t26*_t279;
  const double _t2487 = _t230*_t719;
  const double _t2488 = _t230*_t870;
  const double _t2493 = _t2287*_t59;
  const double _t2494 = _t229*_t60;
  const double _t2495 = _t742*na;
  const double _t2496 = _t2287*_t40;
  const double _t2497 = _t113*_t740;
  const double _t2498 = _t740*_t861;
  const double _t2499 = _t1039*_t875;
  const double _t2504 = _t720*_t730;
  const double _t2507 = _t2282*_t323;
  const double _t2509 = _t878*_t92;
  const double _t2511 = _t229*_t2510;
  const double _t2512 = 0.24e2*_t2511;
  const double _t2513 = _t1307*_t746;
  const double _t2514 = _t200*_t750;
  const double _t2515 = _t209*_t749;
  const double _t2517 = _t1306*_t2516*_t296;
  const double _t2519 = _t280*_t897;
  const double _t2520 = _t229*_t284;
  const double _t2521 = _t297*_t7*_t880;
  const double _t2522 = _t976*na;
  const double _t2523 = _t384*_t897;
  const double _t2524 = _t209*_t229;
  const double _t2525 = _t2506*_t730;
  const double _t2526 = _t228*_t730;
  const double _t2527 = _t209*_t740;
  const double _t2528 = _t200*_t730;
  const double _t2529 = _t228*_t2528;
  const double _t2533 = _t2524*_t53;
  const double _t2534 = _t285*_t892;
  const double _t2535 = _hc0[69]*_t111 - _t2331;
  const double _t2536 = _hc0[68]*_t111 - _t2332;
  const double _t2537 = _hc0[104]*_t111 - _t2334;
  const double _t2538 = _t2336 - _t2536*_t45 - _t2537*_t48;
  const double _t2539 = _hc0[64]*_t111 - _t2338;
  const double _t2540 = _hc0[103]*_t111 - _t2340;
  const double _t2541 = _t2342 - _t2539*_t45 - _t2540*_t48;
  const double _t2542 = _hc0[61]*_t166 + _t2536*_t53 + _t2541;
  const double _t2543 = _hc0[119]*_t111 - _t2344;
  const double _t2544 = _t2346 - _t2540*_t45 - _t2543*_t48;
  const double _t2545 = _hc0[100]*_t166 + _t2537*_t53 + _t2544;
  const double _t2547 = _hc0[45]*_t875;
  const double _t2548 = _hc0[99]*_t111 - _t2357;
  const double _t2549 = _t2359 - _t2548*_t48 - _t45*(_hc0[54]*_t111 - _t2356);
  const double _t2550 = _hc0[118]*_t111 - _t2361;
  const double _t2551 = _t2363 - _t2548*_t45 - _t2550*_t48;
  const double _t2552 = _hc0[96]*_t166 + _t2540*_t53 + _t2551;
  const double _t2554 = _t2371 - _t2550*_t45 - _t48*(_hc0[124]*_t111 - _t2370);
  const double _t2555 = _t2377 + _t687*_t911 + _t688*_t914;
  const double _t2556 = _hc0[35]*_t2492 + _t166*_t664 + _t170*_t2546 - _t173*_t2441 - _t176*_t2553 + _t179*_t675 + _t181*_t680 + _t2555 + _t287*_t655 - _t290*_t777 - _t291*_t756 - _t45*(_t166*_t660 + _t167*_t902 + _t179*_t670 + _t179*_t908 + _t181*_t672 + _t181*_t909 + _t2367 + _t2542*_t53 + _t2547 - _t2552*_t48 - _t45*(_hc0[51]*_t166 + _t2539*_t53 + _t2549)) - _t48*(_hc0[90]*_t875 + _t166*_t662 + _t167*_t903 + _t179*_t672 + _t179*_t909 + _t181*_t678 + _t181*_t912 + _t2374 + _t2545*_t53 - _t2552*_t45 - _t48*(_hc0[115]*_t166 + _t2543*_t53 + _t2554)) + _t53*(_hc0[55]*_t875 + _t166*_t658 + _t167*_t901 + _t179*_t660 + _t179*_t902 + _t181*_t662 + _t181*_t903 + _t2350 - _t2542*_t45 - _t2545*_t48 + _t53*(_hc0[65]*_t166 + _t2535*_t53 + _t2538)) + _t666*_t905;
  const double _t2557 = _t2265*_t718;
  const double _t2558 = _t2266*_t276;
  const double _t2559 = _t217*_t40;
  const double _t2561 = _t217*_t279;
  const double _t2562 = _t1307*_t739;
  const double _t2563 = _t279*_t281;
  const double _t2564 = _t278*_t384;
  const double _t2565 = -0.48e2*_hc1[1]*_t111*_t29*_t40*_t76*_t92*nb - 0.48e2*_hc1[1]*_t111*_t29*_t76*_t83*_t92*na*nb - 0.48e2*_hc1[1]*_t116*_t29*_t53*_t76*_t92*na*nb - 0.48e2*_hc1[1]*_t29*_t40*_t53*_t76*_t92*na - 0.48e2*_hc1[2]*_t111*_t29*_t40*_t53*_t76*_t92*na*nb + _t1022 + _t1038*_t719 - 0.12e2*_t116*_t217*_t27*_t30*nb - 0.72e2*_t116*_t26*_t30*_t32*nb + _t201*_t749 - 0.12e2*_t217*_t27*_t276*_t30*na*nb - 0.12e2*_t217*_t27*_t30*_t40 - 0.12e2*_t217*_t27*_t30*_t83*na + _t2282*_t2562 + _t2308*_t2497 + 0.48e2*_t2557 + 0.48e2*_t2558 + _t2559*_t741 + _t2560*_t2564 + _t2560*_t887 + _t2561*_t741 + _t2563*_t749 - 0.72e2*_t26*_t276*_t30*_t32*na*nb - 0.72e2*_t26*_t30*_t32*_t40 - 0.72e2*_t26*_t30*_t32*_t83*na + _t694 + _t739*_t740*_t895 + _t750*_t881;
  const double _t2566 = _t687*_t937;
  const double _t2567 = _hc8[130]*_t875;
  const double _t2568 = _hc8[185]*_t166;
  const double _t2569 = _t111*_t2395;
  const double _t2570 = _hc8[205]*_t285;
  const double _t2571 = _t2568 + _t2570;
  const double _t2572 = _hc8[196]*_t285;
  const double _t2573 = _hc9[192]*_t166 + _hc9[207]*_t111*_t53 - _t111*_t2402;
  const double _t2574 = _hc10[161]*_t875;
  const double _t2575 = _hc10[208]*_t111 + _t2413;
  const double _t2576 = -_t111*_t2412 + _t2410;
  const double _t2577 = _hc10[197]*_t166 + _t2575*_t53 + _t2576;
  const double _t2578 = -_hc11[206]*_t126 + _hc6[209]*_t111 + _hc8[204]*_t127 - _t2429;
  const double _t2579 = _t2426 - _t2575*_t45;
  const double _t2580 = 0.3e1*_t269;
  const double _t2581 = 0.3e1*_t1321;
  const double _t2582 = 0.3e1*_t299;
  const double _t2583 = 0.3e1*_t312;
  const double _t2584 = _hc0[55]*_t891 - _t169;
  const double _t2585 = -_t10*_t2*_t3*((0.1e1 / 0.6e1)*_hc0[90]*_t891 - _t2435) - _t12*_t43*((0.4e1 / 0.3e1)*_hc0[45]*_t891 - _t2434) + _t2439;
  const double _t2586 = 0.8e1*_hc1[1]*_t26*_t29*_t40*_t76*_t834*na*nb + 0.8e1*_hc1[1]*_t26*_t29*_t40*_t76*_t891*na*nb + 0.4e1*_t2500*_t26*_t27*_t30*na*nb - _t2584*_t834 - _t2585 - _t280*_t323*_t834 - _t283*_t323*_t891 - _t286*_t834*_t891 - _t289 - _t298 - _t834*_t970 - _t835 - _t891*_t966 - _t891*_t970;
  const double _t2587 = 0.3e1*_t837;
  const double _t2588 = _hc6[182]*_t891 - _t301;
  const double _t2589 = _t2588*_t834;
  const double _t2590 = _t255*_t891;
  const double _t2592 = _hc9[146]*_t102;
  const double _t2593 = _hc10[161]*_t891;
  const double _t2594 = _t2457 + _t44*(-_t2459 - 0.4e1*_t2593);
  const double _t2595 = _t2430*_t828;
  const double _t2596 = 0.3e1*_t233;
  const double _t2597 = _t129*_t1325;
  const double _t2598 = 0.3e1*_t2460;
  const double _t2599 = 0.3e1*_t264;
  const double _t2600 = _hc7[3]*_t266;
  const double _t2601 = _t2600*_t955;
  const double _t2602 = 0.3e1*_t836;
  const double _t2603 = 0.6e1*_t269;
  const double _t2604 = 0.6e1*_t309;
  const double _t2605 = _t107*_t959;
  const double _t2607 = _t2606*_t87;
  const double _t2608 = _t2265*_t862;
  const double _t2609 = _t219*_t92;
  const double _t2611 = _t87*_t883;
  const double _t2612 = _t2266*_t321;
  const double _t2614 = _t2268*_t971;
  const double _t2615 = _t202*_t205;
  const double _t2616 = _t205*_t296;
  const double _t2618 = _t55*_t870;
  const double _t2619 = _t199*_t330;
  const double _t2620 = _t724*_t864;
  const double _t2621 = _t1027*_t717;
  const double _t2622 = _t861*_t883;
  const double _t2623 = _t2510*_t897;
  const double _t2624 = _t2613*_t323;
  const double _t2625 = _t2315*_t55;
  const double _t2626 = _t887*na;
  const double _t2628 = _t316*_t55;
  const double _t2630 = _t2302*_t330;
  const double _t2631 = _t205*_t279*_t323;
  const double _t2632 = _t321*_t92;
  const double _t2633 = _t206*nb;
  const double _t2634 = _t205*_t861;
  const double _t2635 = _t205*_t746;
  const double _t2636 = _t111*_t880;
  const double _t2639 = _t208*_t917;
  const double _t2640 = _t1027*na;
  const double _t2642 = _t2511*na;
  const double _t2643 = _t2511*_t883;
  const double _t2644 = _t200*_t886;
  const double _t2645 = _t296*_t316;
  const double _t2647 = _t1307*_t919;
  const double _t2648 = _t880*nb;
  const double _t2650 = _t2502*_t880;
  const double _t2652 = _t329*_t892;
  const double _t2654 = _t111*_t2524;
  const double _t2655 = _t2526*_t2638;
  const double _t2656 = _t329*_t730;
  const double _t2657 = _hc0[35]*_t2282;
  const double _t2658 = _hc0[100]*_t316 + _t111*_t2537 + _t2544;
  const double _t2659 = _t2658*_t48;
  const double _t2660 = _hc0[61]*_t316;
  const double _t2661 = _t111*_t2536 + _t2541 + _t2660;
  const double _t2662 = _t2661*_t45;
  const double _t2663 = _hc0[65]*_t316 + _t111*_t2535 + _t2538;
  const double _t2664 = _hc0[96]*_t316;
  const double _t2665 = _t111*_t2540 + _t2551 + _t2664;
  const double _t2666 = _t2665*_t48;
  const double _t2667 = _hc0[51]*_t316;
  const double _t2668 = _t45*(_t111*_t2539 + _t2549 + _t2667);
  const double _t2669 = _t48*(_hc0[115]*_t316 + _t111*_t2543 + _t2554);
  const double _t2670 = _t2665*_t45;
  const double _t2671 = _t167*_t978 - _t170*_t654 - _t170*_t77 - _t173*_t777 - _t176*_t756 + _t179*_t981 + _t181*_t982 - _t2441*_t290 + _t2546*_t287 - _t2553*_t291 + _t2555 + _t2657 - _t45*(-_hc0[45]*_t654 - _hc0[45]*_t77 + (0.56e2 / 0.9e1)*_t12*_t145*_t908 + (0.4e1 / 0.9e1)*_t2*_t3*_t43*_t909 - _t2365 - _t2366 + _t2661*_t53 - _t2666 - _t2668 + 0.4e1*_t7*_t76*_t902) - _t48*(-_hc0[90]*_t654 - _hc0[90]*_t77 + (0.56e2 / 0.9e1)*_t12*_t145*_t909 + (0.4e1 / 0.9e1)*_t2*_t3*_t43*_t912 - _t2372 - _t2373 + _t2658*_t53 - _t2669 - _t2670 + 0.4e1*_t7*_t76*_t903) + _t53*(-_hc0[55]*_t654 - _hc0[55]*_t77 + (0.56e2 / 0.9e1)*_t12*_t145*_t902 + (0.4e1 / 0.9e1)*_t2*_t3*_t43*_t903 - _t2348 - _t2349 - _t2659 - _t2662 + _t2663*_t53 + 0.4e1*_t7*_t76*_t901) + _t751*_t905;
  const double _t2672 = _t2388 + 0.384e3*_t2517;
  const double _t2673 = _hc9[192]*_t316;
  const double _t2674 = _hc9[207]*_t329 + _t2673;
  const double _t2675 = _hc8[185]*_t316;
  const double _t2676 = _hc8[205]*_t329;
  const double _t2677 = _t2675 + _t2676;
  const double _t2678 = _hc10[197]*_t316;
  const double _t2679 = _t111*_t2575 + _t2576 + _t2678;
  const double _t2680 = _t2679*_t45;
  const double _t2681 = _hc8[183]*_t347;
  const double _t2682 = _hc8[191]*_t126;
  const double _t2683 = _hc11[206]*_t111 - _t2682;
  const double _t2684 = _hc11[188]*_t353 + _hc6[203]*_t316 + _hc8[204]*_t111*_t127 + _t111*_t2578 - _t126*_t2683 + _t2579 + _t2681;
  const double _t2685 = _hc8[130]*_t77;
  const double _t2686 = _hc8[130]*_t654;
  const double _t2687 = _hc8[156]*_t316;
  const double _t2688 = _hc8[196]*_t329;
  const double _t2689 = _hc8[176]*_t316;
  const double _t2690 = _t45*(_hc8[202]*_t329 + _t2689);
  const double _t2691 = _hc6[126]*_t2282 + _t2390;
  const double _t2692 = -_hc0[35]*_t2651 + 0.16e2*_hc1[1]*_t26*_t29*_t40*_t76*_t891*na*nb - _t1039*_t2638 - _t2584*_t891 - _t2585 + 0.4e1*_t26*_t2629*_t27*_t30*na*nb - _t2616*_t891 - _t2631*_t891 - _t2651*_t325 - _t331;
  const double _t2693 = 0.4e1*_t299;
  const double _t2694 = _t272*_t992;
  const double _t2696 = _t44*(-_hc10[161]*_t2695 - _t2452);
  const double _t2697 = _hc6[126]*_t2651;
  const double _t2698 = _hc8[1]*(_t125*((0.16e2 / 0.9e1)*_hc5[9]*_t125 + _t121*_t1435) + _t346);
  const double _t2699 = _t2588*_t891;
  const double _t2700 = _t350*_t891;
  const double _t2701 = _t125*(-_hc11[136]*_t2695 + (0.16e2 / 0.9e1)*_hc8[25]*_t124*_t22) + _t2696 + _t2697 + _t2698 + _t2699 + _t2700 + _t354;
  const double _t2702 = _t2430*_t266;
  const double _t2703 = 0.2e1*_t1009;
  const double _t2704 = _t355*_t958;
  const double _t2705 = _t1008*_t264;
  const double _t2706 = _hc7[3]*_t357;
  const double _t2707 = _t1005*_t2706;
  const double _t2708 = 0.4e1*_t309;
  const double _t2709 = _t1291*_t952;
  const double _t2710 = 0.4e1*_t477;
  const double _t2711 = 0.8e1*_t287;
  const double _t2713 = _t178*_t290;
  const double _t2714 = _t1009*_t129;
  const double _t2715 = _t180*_t291;
  const double _t2717 = _t1033*_t26;
  const double _t2718 = _t719*_t969;
  const double _t2719 = _t719*_t967;
  const double _t2720 = _t1012*_t323;
  const double _t2721 = _t277*_t977;
  const double _t2722 = _t2632*na*nb;
  const double _t2723 = _t2722*_t719;
  const double _t2724 = _t1040*_t55;
  const double _t2725 = _t967*nb;
  const double _t2730 = _t113*_t2315;
  const double _t2731 = _t283*_t977;
  const double _t2732 = _t111*_t2520;
  const double _t2733 = _t730*_t975;
  const double _t2734 = _t919*na;
  const double _t2735 = _hc0[55]*_t1012 + _t1015*_t901 + _t111*_t2663 + _t2350 - _t2659 - _t2662 + _t687*_t902 + _t688*_t903;
  const double _t2737 = _hc0[45]*_t1012;
  const double _t2738 = -_t2353*_t290 - _t2369*_t291 + _t2377 - _t45*(_t1015*_t902 + _t111*_t2661 + _t2367 - _t2666 - _t2668 + _t2737 + _t687*_t908 + _t688*_t909) - _t48*(_hc0[90]*_t1012 + _t1015*_t903 + _t111*_t2658 + _t2374 - _t2669 - _t2670 + _t687*_t909 + _t688*_t912) + _t848*_t981 + _t849*_t982;
  const double _t2739 = _hc0[35]*_t855 + _t2591*_t978 + _t2657 + _t2735*_t53 - _t2736*_t287 + _t2738 - _t287*_t652;
  const double _t2740 = _hc8[183]*_t316;
  const double _t2741 = _hc8[204]*_t329 + _t2740;
  const double _t2742 = _hc11[188]*_t316 + _hc8[142]*_t353 - _t111*_t2682 + _t111*_t2683;
  const double _t2743 = _hc8[127]*_t1074;
  const double _t2744 = -_hc11[136]*_t1047 + _hc6[182]*_t1012 + _t1015*_t938 + _t1050*_t996 + _t1055*_t2681 + _t111*_t2684 - _t126*_t2742 + _t127*_t2741 + _t2423 - _t2680 + _t2743 + _t687*_t935;
  const double _t2745 = _hc8[130]*_t1012;
  const double _t2746 = _t1055*_t2675;
  const double _t2747 = _hc10[161]*_t1012;
  const double _t2748 = -_t2353*_t306 - _t45*(_t1015*_t935 + _t111*_t2408 + _t111*_t2679 + _t2406 - _t2690 + _t2747) + _t848*_t992;
  const double _t2749 = _hc7[3]*_t1079;
  const double _t2750 = _t1079*_t2430;
  const double _t2751 = 0.3e1*_t355;
  const double _t2752 = _t1325*_t332;
  const double _t2753 = 0.3e1*_t129;
  const double _t2754 = 0.3e1*_t1006;
  const double _t2755 = 0.3e1*_t946;
  const double _t2756 = _t1008*_t129;
  const double _t2757 = -_t2462*_t981 - _t2464*_t982 + _t2466 + (0.224e3 / 0.9e1)*_t2713 + (0.16e2 / 0.9e1)*_t2715;
  const double _t2759 = 0.48e2*_t2640;
  const double _t2762 = _t2291*_t977;
  const double _t2763 = _t2761*_t977;
  const double _t2764 = _t111*_t2330;
  const double _t2767 = _hc0[35]*_t2760 + _t111*_t2735 + _t2738 + _t2765*_t287 + _t2766*_t978;
  const double _t2772 = _hc5[2]*lb;
  const double _t2774 = -_hc5[11]*_t126 - _hc5[8]*_t1525;
  const double _t2775 = -_hc5[11]*_t1525 - _hc5[13]*_t126;
  const double _t2776 = _hc5[10]*_t353 + _hc5[7]*_t2773 - _t126*_t2775 - _t1525*_t2774;
  const double _t2777 = _hc8[127]*_t1012;
  const double _t2779 = _hc8[142]*_t316;
  const double _t2781 = _hc11[136]*_t891;
  const double _t2782 = 0.4e1*_t2756;
  const double _t2786 = -_hc4[10]*_t1156 - _hc4[11]*_t1161 - _hc4[13]*_t416;
  const double _t2788 = _hc4[13]*_t132;
  const double _t2789 = _hc8[130]*_t1163;
  const double _t2790 = _hc10[208]*_t139;
  const double _t2791 = _hc8[205]*_t136 + _hc9[207]*_t413 + _t2790;
  const double _t2792 = _hc8[196]*_t416;
  const double _t2793 = _hc9[192]*_t1156;
  const double _t2794 = _hc10[197]*_t366 + _hc8[202]*_t363;
  const double _t2795 = _hc8[156]*_t1150;
  const double _t2796 = _hc8[185]*_t422;
  const double _t2797 = _hc8[156]*_t1156;
  const double _t2798 = (0.1e1 / 0.2e1)*_hc8[196]*_t132*_t19*_t53 - _t2797;
  const double _t2799 = _hc9[146]*_t2787;
  const double _t2800 = _hc8[176]*_t366;
  const double _t2801 = (0.1e1 / 0.2e1)*_hc8[202]*_t10*_t137*_t53 - _t2800;
  const double _t2802 = _hc10[161]*_t1110 + _hc8[176]*_t1108;
  const double _t2803 = -_t2801*_t45 + _t2802 - _t366*_t798;
  const double _t2804 = _hc8[105]*_t1110;
  const double _t2805 = _t1212*_t260;
  const double _t2807 = _hc8[105]*_t2806;
  const double _t2809 = _hc10[70]*_t137;
  const double _t2810 = _t2808*_t2809;
  const double _t2811 = -_t2807 - _t2810;
  const double _t2812 = _t1179*_t687 + _t2805 + _t2811 - _t366*_t799 - _t45*(_t139*_t2409 - _t2800*_t53 + _t2801*_t53 + _t2804);
  const double _t2814 = -_t1179*_t272 + _t1244;
  const double _t2815 = _t267*_t843;
  const double _t2816 = 0.2e1*_t1594;
  const double _t2818 = _hc10[70]*_t2817 + _t2816;
  const double _t2819 = _t1325*_t141;
  const double _t2820 = _t141*_t2600;
  const double _t2821 = _t381*_t716;
  const double _t2823 = _t725*nb;
  const double _t2825 = _t1134*nb;
  const double _t2826 = _t40*_t741;
  const double _t2827 = _t1115*_t740;
  const double _t2828 = _t2823*_t384;
  const double _t2829 = _t1139*_t2467;
  const double _t2830 = _t1299*_t65;
  const double _t2831 = _t376*_t384;
  const double _t2832 = _t137*_t2382;
  const double _t2833 = _t40*_t56;
  const double _t2834 = _t2833*na;
  const double _t2835 = _t2832*_t2834;
  const double _t2836 = _t1298*_t1307;
  const double _t2837 = _t229*_t380;
  const double _t2838 = _hc0[103]*_t1094 + _hc0[61]*_t366 + _hc0[64]*_t363;
  const double _t2839 = _hc0[51]*_t366 + _hc0[54]*_t363 + _hc0[99]*_t1094;
  const double _t2840 = (0.1e1 / 0.2e1)*_hc0[64]*_t10*_t137*_t53 - _t2839;
  const double _t2841 = _hc0[118]*_t1094 + _hc0[96]*_t366 + _hc0[99]*_t363;
  const double _t2842 = (0.1e1 / 0.2e1)*_hc0[103]*_t10*_t137*_t53 - _t2841;
  const double _t2843 = _t1092*_t145;
  const double _t2844 = _hc0[51]*_t1108 + _hc0[96]*_t1112 + (0.14e2 / 0.9e1)*_t2843;
  const double _t2845 = _hc0[31]*_t366 + _hc0[34]*_t363 + _hc0[89]*_t1094;
  const double _t2846 = _hc0[114]*_t1094 + _hc0[86]*_t366 + _hc0[89]*_t363;
  const double _t2847 = (0.1e1 / 0.2e1)*_hc0[99]*_t10*_t137*_t53 - _t2846;
  const double _t2848 = _hc0[25]*_t1110 + _hc0[31]*_t1108 + _hc0[86]*_t1112;
  const double _t2849 = _t1212*_t173;
  const double _t2850 = _hc0[111]*_t366 + _hc0[114]*_t363 + _hc0[123]*_t1094;
  const double _t2851 = _hc0[111]*_t1112 + _hc0[80]*_t1110 + _hc0[86]*_t1108;
  const double _t2852 = _hc0[15]*_t137;
  const double _t2854 = _hc0[80]*_t1111;
  const double _t2855 = -_hc0[25]*_t2806 - _t2808*_t2852 - _t2853*_t2854;
  const double _t2856 = _t1096*_t666 + _t1100*_t687 + _t1106*_t688 + _t139*_t2354 + _t2849 + _t2855 - _t366*_t675 - _t45*(_t139*_t2355 + _t2840*_t53 - _t2847*_t48 + _t2848 - _t366*_t670 - _t45*((0.1e1 / 0.2e1)*_hc0[54]*_t10*_t137*_t53 - _t2845)) - _t48*(_t139*_t2360 + _t2842*_t53 - _t2847*_t45 + _t2851 - _t366*_t672 - _t48*((0.1e1 / 0.2e1)*_hc0[118]*_t10*_t137*_t53 - _t2850)) + _t53*(_t139*_t2337 - _t2840*_t45 - _t2842*_t48 + _t2844 - _t366*_t660 + _t53*((0.1e1 / 0.2e1)*_hc0[68]*_t10*_t137*_t53 - _t2838));
  const double _t2863 = -_hc2[11]*_t1128 - _hc2[7]*_t2862 - _hc2[8]*_t1125;
  const double _t2864 = 0.24e2*_t2481*_t381;
  const double _t2865 = _t1134*_t2864 + _t1304*_t295*_t381 - 0.4e1*_t27*_t30*_t40*na*nb*(-0.7e1 / 0.54e2*_t1122*_t559 - _t1124*_t2383 + (0.4e1 / 0.9e1)*_t1130*_t2*_t3*_t43 + (0.28e2 / 0.27e2)*_t1133*_t12*_t14*_t145*_t15 + (0.14e2 / 0.27e2)*_t137*_t14*_t145*_t15*_t211 - 0.35e2 / 0.81e2*_t1625 - 0.70e2 / 0.81e2*_t402 - _t48*(_hc2[10]*_t2860 + _hc2[7]*_t2858 + _t1129*_t2861 - _t2862*_t761 - _t2863*_t91 - _t48*(-_hc2[10]*_t2862 - _hc2[11]*_t1125 - _hc2[13]*_t1128)) - _t91*(_hc2[3]*_t2858 + _hc2[7]*_t2860 + _t1132*_t2861 - _t2862*_t763 - _t2863*_t48 - _t91*(-_hc2[3]*_t2862 - _hc2[4]*_t1125 - _hc2[8]*_t1128))) - 0.72e2*_t30*_t32*_t398*_t40*na*nb;
  const double _t2866 = 0.3e1*_t1145;
  const double _t2867 = _hc0[45]*_t139;
  const double _t2868 = -_t2836*_t834 - _t2867*_t834 + _t407;
  const double _t2869 = _hc7[0]*(0.2e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t167*_t29*_t40*_t400*na*nb + 0.4e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*nb + 0.4e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t400*_t53*_t83*na*nb + 0.48e2*_hc1[1]*_t29*_t398*_t40*_t53*_t76*na*nb + 0.2e1*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t228*_t29*_t40*_t400*na*nb + 0.6e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*nb + 0.6e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t83*na*nb + _hc2[1]*_t137*_t14*_t145*_t15*_t197*_t30*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t711*na*nb - _t1115*_t2823 - _t1118 - _t1119 + 0.12e2*_t1134*_t27*_t30*_t40*nb + 0.12e2*_t1134*_t27*_t30*_t83*na*nb - _t1139*_t2824 - _t1299*_t2508 + 0.12e2*_t197*_t27*_t30*_t398*na*nb - _t2321*_t2835 + 0.24e2*_t27*_t30*_t398*_t83*nb - _t2821*_t398 - _t2822*_t399 - _t2825*_t2826 - _t2827*_t735 - _t2827*_t744 - _t2828*_t398 - _t2829*_t65 - _t2830*_t83 - _t2831*_t735 - _t2831*_t744 - _t2836*_t655 - _t2837*_t753 - _t2837*_t754 - _t2856 - _t2865 - _t380*_t731) + _t1143*_t2580 + _t146*_t2433 + _t1606*_t264 + _t1606*_t843 + _t2587*_t2868 + _t2856 + _t2866*_t408 + _t586*_t826;
  const double _t2870 = 0.6e1*_t312;
  const double _t2871 = 0.6e1*_t107;
  const double _t2872 = _hc0[25]*_t559;
  const double _t2873 = _hc0[15]*_t375;
  const double _t2874 = (0.1e1 / 0.3e1)*_hc0[80]*_t1213 + (0.14e2 / 0.3e1)*_t2872 + (0.14e2 / 0.3e1)*_t2873;
  const double _t2875 = 0.3e1*_t1097 - _t1100*_t846 - _t1106*_t847 + 0.3e1*_t1144 + 0.3e1*_t1146 + 0.3e1*_t1147 + (0.3e1 / 0.2e1)*_t1205 - _t173*_t2817 + _t2603*_t408 + _t2874;
  const double _t2876 = _t1139*_t83;
  const double _t2877 = _t1231*nb;
  const double _t2878 = _t1216*_t740;
  const double _t2879 = _t1117*_t65;
  const double _t2880 = _t2831*_t65;
  const double _t2881 = 0.12e2*_t2832;
  const double _t2882 = _t1308*_t378;
  const double _t2883 = _t1334*na;
  const double _t2884 = _t229*_t2883;
  const double _t2885 = _hc0[103]*_t1196 + _hc0[61]*_t435 + _hc0[64]*_t433;
  const double _t2886 = _hc0[51]*_t435 + _hc0[54]*_t433 + _hc0[99]*_t1196;
  const double _t2887 = _hc0[64]*_t10*_t137*_t53 - _t2886;
  const double _t2888 = _hc0[118]*_t1196 + _hc0[96]*_t435 + _hc0[99]*_t433;
  const double _t2889 = _hc0[103]*_t10*_t137*_t53 - _t2888;
  const double _t2891 = _hc0[51]*_t1210 + _hc0[96]*_t2890 + (0.28e2 / 0.9e1)*_t2843;
  const double _t2892 = _hc0[31]*_t435 + _hc0[34]*_t433 + _hc0[89]*_t1196;
  const double _t2893 = _hc0[114]*_t1196 + _hc0[86]*_t435 + _hc0[89]*_t433;
  const double _t2894 = _hc0[99]*_t10*_t137*_t53 - _t2893;
  const double _t2895 = _hc0[25]*_t1212 + _hc0[31]*_t1210 + _hc0[86]*_t2890;
  const double _t2897 = _hc0[111]*_t435 + _hc0[114]*_t433 + _hc0[123]*_t1196;
  const double _t2898 = _hc0[111]*_t2890 + _hc0[80]*_t1212 + _hc0[86]*_t1210;
  const double _t2900 = -_hc0[25]*_t2899 - _t2852*_t683 - 0.14e2 / 0.27e2*_t2854*_t559;
  const double _t2901 = _t1198*_t666 + _t1202*_t687 + _t1208*_t688 + _t138*_t2354 + _t173*_t2896 + _t2900 - _t435*_t675 - _t45*(_t138*_t2355 + _t2887*_t53 - _t2894*_t48 + _t2895 - _t435*_t670 - _t45*(_hc0[54]*_t10*_t137*_t53 - _t2892)) - _t48*(_t138*_t2360 + _t2889*_t53 - _t2894*_t45 + _t2898 - _t435*_t672 - _t48*(_hc0[118]*_t10*_t137*_t53 - _t2897)) + _t53*(_t138*_t2337 - _t2887*_t45 - _t2889*_t48 + _t2891 - _t435*_t660 + _t53*(_hc0[68]*_t10*_t137*_t53 - _t2885));
  const double _t2906 = -_hc2[11]*_t1227 - _hc2[7]*_t2905 - _hc2[8]*_t1225;
  const double _t2907 = _t1304*na;
  const double _t2908 = _t1231*_t2864 - 0.4e1*_t27*_t30*_t40*na*nb*(-_t1122*_t2853 + (0.28e2 / 0.27e2)*_t12*_t1230*_t14*_t145*_t15 - _t1224*_t2383 + (0.4e1 / 0.9e1)*_t1228*_t2*_t3*_t43 + (0.28e2 / 0.27e2)*_t137*_t14*_t145*_t15*_t211 - 0.70e2 / 0.81e2*_t1625 - 0.140e3 / 0.81e2*_t402 - _t48*(_hc2[10]*_t2903 + _hc2[7]*_t2902 + _t1129*_t2904 - _t2905*_t761 - _t2906*_t91 - _t48*(-_hc2[10]*_t2905 - _hc2[11]*_t1225 - _hc2[13]*_t1227)) - _t91*(_hc2[3]*_t2902 + _hc2[7]*_t2903 + _t1132*_t2904 - _t2905*_t763 - _t2906*_t48 - _t91*(-_hc2[3]*_t2905 - _hc2[4]*_t1225 - _hc2[8]*_t1227))) + _t2907*_t30*_t871 - 0.72e2*_t30*_t32*_t40*_t447*na*nb;
  const double _t2909 = _hc10[197]*_t435 + _hc8[202]*_t433;
  const double _t2910 = _hc8[176]*_t435;
  const double _t2911 = _hc8[202]*_t10*_t137*_t53 - _t2910;
  const double _t2912 = _hc10[161]*_t1212 + _hc8[176]*_t1210;
  const double _t2913 = _hc8[105]*_t1212;
  const double _t2914 = _hc8[105]*_t2899;
  const double _t2915 = _t2809*_t683;
  const double _t2916 = -_t2914 - _t2915;
  const double _t2917 = 0.3e1*_t1255;
  const double _t2918 = _hc0[45]*_t138;
  const double _t2919 = -_t2882*_t834 - _t2918*_t834 + _t452;
  const double _t2920 = _hc8[105]*_t559;
  const double _t2921 = _hc10[70]*_t2896 + (0.56e2 / 0.9e1)*_t2920;
  const double _t2922 = 0.4e1*_t1594;
  const double _t2924 = _hc10[70]*_t2923 + _t2922;
  const double _t2925 = _hc7[1]*_t149;
  const double _t2926 = _t1325*_t149;
  const double _t2927 = _t2600*_t2602;
  const double _t2928 = 0.6e1*_t149;
  const double _t2929 = _t2854*_t363 + (0.28e2 / 0.3e1)*_t2872 + (0.28e2 / 0.3e1)*_t2873;
  const double _t2930 = _hc11[206]*_t155 + _hc8[204]*_t156 + _t2790;
  const double _t2931 = _t1325*_t157;
  const double _t2932 = _t157*_t2600;
  const double _t2933 = _t111*_t2791 - _t2794;
  const double _t2934 = (0.1e1 / 0.2e1)*_hc8[202]*_t10*_t111*_t137 - _t2800;
  const double _t2935 = _t2802 - _t2934*_t45 - _t366*_t935;
  const double _t2936 = _hc8[176]*_t1348;
  const double _t2937 = -_t111*_t2800 + _t2804;
  const double _t2938 = _t1110*_t260 + _t1110*_t306 + _t1179*_t179 + _t1280*_t179 + _t2811 - _t366*_t937 - _t45*(_t2934*_t53 + _t2936 + _t2937);
  const double _t2939 = 0.2e1*_t1603;
  const double _t2940 = _hc8[156]*_t244;
  const double _t2941 = -_t1280*_t272 + _t1351;
  const double _t2942 = _t267*_t952;
  const double _t2943 = _t129*_t233;
  const double _t2944 = _t2600*_t946;
  const double _t2945 = 0.2e1*_t299;
  const double _t2946 = 0.2e1*_t959;
  const double _t2947 = _t1769*_t264;
  const double _t2948 = _t2702*_t955;
  const double _t2949 = _hc7[3]*_t96;
  const double _t2950 = _t129*_t2949;
  const double _t2951 = _t2950*_t960;
  const double _t2954 = _t113*_t59;
  const double _t2955 = _t398*_t59;
  const double _t2956 = _t398*_t83;
  const double _t2957 = _t206*_t40;
  const double _t2958 = _t2876*nb;
  const double _t2959 = (0.1e1 / 0.3e1)*_t1117;
  const double _t2961 = _t2960*_t376;
  const double _t2962 = _t1306*_t55;
  const double _t2964 = _t113*_t2963;
  const double _t2965 = _t2832*_t2964;
  const double _t2967 = (0.1e1 / 0.3e1)*_t1412;
  const double _t2968 = _t1307*_t2959;
  const double _t2969 = (0.4e1 / 0.3e1)*_t1304;
  const double _t2970 = _t2962*_t384;
  const double _t2971 = _t1117*_t379;
  const double _t2972 = _t229*_t2503;
  const double _t2973 = (0.2e1 / 0.3e1)*_t1223;
  const double _t2975 = _t229*_t2907*_t2974;
  const double _t2976 = _t2975*_t53;
  const double _t2977 = (0.1e1 / 0.2e1)*_hc0[68]*_t10*_t111*_t137 - _t2838;
  const double _t2978 = _hc0[61]*_t1348;
  const double _t2979 = (0.1e1 / 0.2e1)*_hc0[64]*_t10*_t111*_t137 - _t2839;
  const double _t2980 = (0.1e1 / 0.2e1)*_hc0[103]*_t10*_t111*_t137 - _t2841;
  const double _t2981 = _t2844 - _t2979*_t45 - _t2980*_t48 - _t366*_t902;
  const double _t2982 = _hc0[51]*_t1348;
  const double _t2983 = (0.1e1 / 0.2e1)*_hc0[99]*_t10*_t111*_t137 - _t2846;
  const double _t2984 = _t2848 - _t2983*_t48 - _t366*_t908 - _t45*((0.1e1 / 0.2e1)*_hc0[54]*_t10*_t111*_t137 - _t2845);
  const double _t2985 = _hc0[96]*_t1348;
  const double _t2986 = _t2851 - _t2983*_t45 - _t366*_t909 - _t48*((0.1e1 / 0.2e1)*_hc0[118]*_t10*_t111*_t137 - _t2850);
  const double _t2987 = _t1096*_t166 + _t1100*_t179 + _t1106*_t181 + _t1110*_t173 + _t1110*_t290 + _t1311*_t167 + _t1315*_t179 + _t1316*_t181 + _t139*_t2547 + _t2855 - _t366*_t911 - _t45*(_t2979*_t53 + _t2982 + _t2984) - _t48*(_t2980*_t53 + _t2985 + _t2986) + _t53*(_t2977*_t53 + _t2978 + _t2981);
  const double _t2988 = _t206*_t279;
  const double _t2989 = _t322*nb;
  const double _t2990 = _t1307*_t7;
  const double _t2991 = _t2990*_t78*_t871;
  const double _t2992 = _t1115*nb;
  const double _t2993 = -0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t400*_t83*na*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t116*_t137*_t14*_t15*_t29*_t400*_t53*na*nb - 0.4e1 / 0.3e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*na - 0.4e1 / 0.3e1*_hc1[2]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*_t53*na*nb + _t1115*_t869 + _t1116 + _t1140*_t2646 + _t1140*_t279 + _t1141 - 0.8e1*_t116*_t27*_t30*_t398*nb - 0.8e1*_t27*_t276*_t30*_t398*na*nb - 0.8e1*_t27*_t30*_t398*_t40 - 0.8e1*_t27*_t30*_t398*_t83*na + _t2865 + _t2956*_t2989 + _t2988*_t398 + _t2991*_t398 + _t2992*_t896 + _t449;
  const double _t2994 = -0.4e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*nb - 0.4e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t83*na*nb + _t2324*_t2835;
  const double _t2995 = -_t2505*_t2968 - _t2867*_t891 + _t469;
  const double _t2996 = 0.2e1*_t1321;
  const double _t2997 = _hc7[2]*_t264;
  const double _t2998 = 0.2e1*_t2597;
  const double _t2999 = _hc7[0]*((0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t167*_t29*_t40*_t400*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t2966*_t40*_t7*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t400*_t53*_t83*na*nb + 0.16e2*_hc1[1]*_t111*_t29*_t398*_t40*_t76*na*nb + 0.32e2*_hc1[1]*_t29*_t398*_t40*_t53*_t76*na*nb + (0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t228*_t29*_t40*_t400*na*nb + 0.2e1*_hc2[1]*_t1137*_t116*_t137*_t14*_t15*_t30*na*nb + 0.2e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*na + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t197*_t30*na + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t276*_t30*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t83 + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t859*na*nb - _t1115*_t868 - _t1121*_t2646 + 0.4e1*_t1134*_t116*_t27*_t30*na*nb + 0.4e1*_t1134*_t27*_t30*_t40*na + 0.8e1*_t1134*_t27*_t30*_t40*nb + 0.8e1*_t1134*_t27*_t30*_t83*na*nb - _t1136 - _t1296*_t2508 - _t1302*_t2508 - _t1331 - _t1332*_t2962 - _t1334*_t895 - _t1412*_t441 + 0.4e1*_t197*_t27*_t30*_t398*na*nb - _t2293*_t2959 - _t2293*_t2967 - _t2310*_t2959 - _t2310*_t2967 - _t2387*_t398 - _t2525*_t2971 - _t2633*_t2956 + 0.8e1*_t27*_t30*_t398*_t83*nb - _t2825*_t2954 - _t2825*_t2957 - _t2831*_t441 - _t2952*_t399 - _t2953*_t399 - _t2955*_t735 - _t2955*_t744 - 0.4e1 / 0.3e1*_t2958 - _t2961*_t484 - _t2965*_t65 - _t2968*_t876 - _t2969*_t2970 - _t2971*_t2972 - _t2973*_t895 - 0.4e1 / 0.3e1*_t2976 - _t2987 - _t2993 - _t2994) + _t1143*_t359 + _t1145*_t470 + _t1319*_t948 + _t1326*_t2997 + _t146*_t2601 + _t1606*_t952 + _t2987 + _t2995*_t837 + _t2996*_t408 + _t2998*_t408 + _t586*_t942;
  const double _t3000 = _t1010*_t1655 + 0.2e1*_t1283 + 0.2e1*_t1284 + 0.2e1*_t1285 + 0.2e1*_t1286 + 0.2e1*_t1287 + 0.2e1*_t1288 + 0.2e1*_t1289 + 0.2e1*_t1290 + _t576*_t949;
  const double _t3001 = 0.2e1*_t1312 + 0.2e1*_t1320 + 0.2e1*_t1322 + 0.2e1*_t1323 + 0.2e1*_t1324 + 0.2e1*_t1327 + _t1337;
  const double _t3002 = _t1097 + _t1101 + _t1102 + _t1103 + _t1107 + _t1148 - _t1315*_t272 - _t1316*_t273 + _t1339 + _t2874 + _t3001;
  const double _t3003 = _t447*_t59;
  const double _t3004 = _t447*_t83;
  const double _t3005 = (0.2e1 / 0.3e1)*_t1117;
  const double _t3006 = _t1409*_t55;
  const double _t3007 = (0.8e1 / 0.3e1)*_t1305;
  const double _t3008 = _t2832*_t295;
  const double _t3009 = (0.2e1 / 0.3e1)*_t1412;
  const double _t3010 = _t1307*_t3005;
  const double _t3011 = _t2646*_t376;
  const double _t3012 = (0.4e1 / 0.3e1)*_t895;
  const double _t3013 = (0.8e1 / 0.3e1)*_t1304;
  const double _t3014 = _t3005*na;
  const double _t3015 = _t1212*_t290;
  const double _t3016 = _hc0[68]*_t10*_t111*_t137 - _t2885;
  const double _t3017 = _hc0[64]*_t10*_t111*_t137 - _t2886;
  const double _t3018 = _hc0[103]*_t10*_t111*_t137 - _t2888;
  const double _t3019 = _t2891 - _t3017*_t45 - _t3018*_t48 - _t435*_t902;
  const double _t3020 = _hc0[99]*_t10*_t111*_t137 - _t2893;
  const double _t3021 = _t2895 - _t3020*_t48 - _t435*_t908 - _t45*(_hc0[54]*_t10*_t111*_t137 - _t2892);
  const double _t3022 = _t2898 - _t3020*_t45 - _t435*_t909 - _t48*(_hc0[118]*_t10*_t111*_t137 - _t2897);
  const double _t3023 = _t1198*_t166 + _t1202*_t179 + _t1208*_t181 + _t1335*_t167 + _t1338*_t179 + _t1340*_t181 + _t138*_t2547 + _t2849 + _t2900 + _t3015 - _t435*_t911 - _t45*(0.2e1*_t2982 + _t3017*_t53 + _t3021) - _t48*(0.2e1*_t2985 + _t3018*_t53 + _t3022) + _t53*(0.2e1*_t2978 + _t3016*_t53 + _t3019);
  const double _t3024 = -0.4e1*_hc2[1]*_t1137*_t116*_t137*_t14*_t15*_t30*na*nb - 0.4e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*na + _t2324*_t2965;
  const double _t3025 = _t1216*nb;
  const double _t3026 = -0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t400*_t83*na*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t116*_t137*_t14*_t15*_t29*_t400*_t53*na*nb - 0.8e1 / 0.3e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*na - 0.8e1 / 0.3e1*_hc1[2]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*_t53*na*nb - 0.8e1*_t116*_t27*_t30*_t447*nb + _t1216*_t869 + _t1217 + _t1218 + _t1219*_t2646 + _t1219*_t279 + _t1220 - 0.8e1*_t27*_t276*_t30*_t447*na*nb - 0.8e1*_t27*_t30*_t40*_t447 - 0.8e1*_t27*_t30*_t447*_t83*na + _t2908 + _t2988*_t447 + _t2989*_t3004 + _t2991*_t447 + _t3025*_t896;
  const double _t3027 = _t1212*_t306;
  const double _t3028 = _hc10[208]*_t10*_t111*_t137 - _t2909;
  const double _t3029 = _hc8[202]*_t10*_t111*_t137 - _t2910;
  const double _t3030 = _t2912 - _t3029*_t45 - _t435*_t935;
  const double _t3031 = -_t111*_t2910 + _t2913;
  const double _t3032 = -_t2505*_t3010 - _t2918*_t891 + _t486;
  const double _t3033 = 0.2e1*_t1364;
  const double _t3034 = -_t1251*_t306 - _t1350*_t272 + _t2921;
  const double _t3035 = _hc7[2]*_t2943;
  const double _t3036 = _t1010*_t1897 + 0.4e1*_t1314 + 0.2e1*_t1336 + 0.2e1*_t1345 + 0.2e1*_t1354 + 0.2e1*_t1355 + 0.2e1*_t1356 + 0.2e1*_t1357 + 0.2e1*_t1358 + 0.2e1*_t1359 + 0.2e1*_t1360 + 0.2e1*_t1361 + 0.2e1*_t1363 + _t149*_t2703 + _t149*_t2946 + _t149*_t3033 + _t626*_t949;
  const double _t3037 = -_hc11[188]*_t1366 + _hc8[183]*_t500 - _hc8[191]*_t493 + _t111*_t2930 - _t2794;
  const double _t3038 = _t1010*_t1741 + 0.2e1*_t1370 + 0.2e1*_t1371 + 0.2e1*_t1372 + 0.2e1*_t1373 + 0.2e1*_t1374 + 0.2e1*_t1375 + 0.2e1*_t1376 + 0.2e1*_t1377 + _t607*_t949;
  const double _t3039 = _t111*_t2933 + _t1166*_t316 + _t2935;
  const double _t3040 = _t366*_t992;
  const double _t3041 = _t45*(_t111*_t2934 + _t139*_t2689 + _t2937);
  const double _t3042 = -0.56e2 / 0.9e1*_t12*_t1280*_t145 - 0.28e2 / 0.9e1*_t137*_t145*_t306 + _t2807 + _t2810 + _t3040 + _t3041;
  const double _t3043 = _t2706*_t836;
  const double _t3044 = _t129*_t1773;
  const double _t3045 = _t2430*_t357;
  const double _t3046 = _t1005*_t3045;
  const double _t3047 = _hc7[3]*_t119;
  const double _t3048 = _t107*_t3047;
  const double _t3049 = _t1010*_t3048;
  const double _t3051 = _t2265*_t381;
  const double _t3052 = 0.32e2*_t3051;
  const double _t3055 = _t56*_t59;
  const double _t3056 = _t279*_t322;
  const double _t3057 = _t322*_t40;
  const double _t3058 = (0.1e1 / 0.3e1)*_t1223;
  const double _t3059 = _t279*_t2990;
  const double _t3060 = _t229*_t2726;
  const double _t3061 = _t2727*_t730;
  const double _t3062 = _t111*_t2977 + _t139*_t2660 + _t2981;
  const double _t3064 = _t1092*_t3063;
  const double _t3065 = _t1315*_t687 + _t1316*_t688 + _t2855 + _t3015 - _t366*_t981 - _t45*(_t111*_t2979 + _t139*_t2667 + _t2984) - _t48*(_t111*_t2980 + _t139*_t2664 + _t2986);
  const double _t3066 = _t1311*_t751 - _t1313 + _t3062*_t53 - 0.3e1*_t3064 + _t3065;
  const double _t3067 = _hc7[0]*((0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t116*_t137*_t14*_t15*_t29*_t400*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*na + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t1303*_t137*_t14*_t15*_t29*_t40*na*nb + (0.14e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t2966*_t40*_t7*na*nb + (0.2e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t316*_t40*_t400*na*nb + 0.32e2*_hc1[1]*_t111*_t29*_t398*_t40*_t76*na*nb + 0.16e2*_hc1[1]*_t29*_t398*_t40*_t53*_t76*na*nb + (0.2e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t29*_t329*_t40*_t400*na*nb + 0.2e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*nb + 0.2e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t83*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t116*_t137*_t14*_t145*_t15*_t30 + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t276*_t30*na + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t321*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t962*na*nb - _t1121*_t971 + 0.8e1*_t1134*_t116*_t27*_t30*na*nb + 0.8e1*_t1134*_t27*_t30*_t40*na + 0.4e1*_t1134*_t27*_t30*_t40*nb + 0.4e1*_t1134*_t27*_t30*_t83*na*nb - _t1140*_t971 + 0.8e1*_t116*_t27*_t30*_t398*na - _t1294*_t2628 - _t1294*_t330 - _t1296*_t2729 - _t1298*_t2628 - _t1298*_t3060 - _t1298*_t3061 - _t1298*_t330 - _t1300*_t2729 - _t1310*_t3005 - _t1332*_t2990 - _t1381 - _t1382 - 0.2e1 / 0.3e1*_t1384*_t895 - _t1409*_t2975 - _t1412*_t484 - _t2628*_t3058 + 0.4e1*_t27*_t30*_t321*_t398*na*nb - _t2825*_t3055 - _t2825*_t3057 - _t2831*_t484 - _t2835*_t65 - _t2969*_t3059 - _t2993 - _t3011*_t484 - _t3024 - _t3050*_t399 - _t3052*_t398 - _t3053*_t399 - _t3054*_t399 - _t3056*_t398 - _t3058*_t330 - _t3066) + _t1002*_t2868 + _t1319*_t360 + _t1385*_t269 + _t1387*_t408 + _t146*_t2707 + _t1606*_t355 + _t1799*_t949 + _t2996*_t470 + _t2998*_t470 + _t3066 + _t586*_t998;
  const double _t3068 = -_t1315*_t846 - _t1316*_t847 - _t2817*_t290 + _t2874;
  const double _t3069 = _t1378 + _t1379 + _t1390 + _t3001 + _t3068;
  const double _t3071 = _t111*_t3016 + _t138*_t2660 + _t3019;
  const double _t3072 = _t1338*_t687 + _t1340*_t688 + _t2896*_t290 + _t2900 - _t435*_t981 - _t45*(_t111*_t3017 + _t138*_t2667 + _t3021) - _t48*(_t111*_t3018 + _t138*_t2664 + _t3022);
  const double _t3073 = -0.2e1*_t1313 + _t1335*_t751 - 0.6e1*_t3064 + _t3071*_t53 + _t3072;
  const double _t3074 = _t435*_t992;
  const double _t3075 = _t45*(_t111*_t3029 + _t138*_t2689 + _t3031);
  const double _t3076 = _t111*_t3028 + _t138*_t2678 + _t3030;
  const double _t3077 = 0.2e1*_t487;
  const double _t3078 = _hc7[2]*_t299;
  const double _t3079 = _t1010*_t3078;
  const double _t3080 = -_t1338*_t846 - _t1340*_t847 - _t290*_t2923 + _t2929;
  const double _t3081 = _hc8[127]*_t1442;
  const double _t3082 = _hc8[142]*_t1366;
  const double _t3083 = (0.1e1 / 0.2e1)*_hc8[191]*_t111*_t152*_t23 - _t3082;
  const double _t3085 = _hc11[136]*_t3084 + _hc8[142]*_t1430 + _hc8[183]*_t111*_t500 + _t111*_t3037 - _t126*_t3083 + _t1264*_t316 - _t1366*_t996 + _t2935 + _t3081;
  const double _t3086 = _t129*_t1812;
  const double _t3087 = _t1280*_t687 + _t2811 + _t3027 - _t3040 - _t3041;
  const double _t3088 = 0.3e1*_t1424;
  const double _t3089 = _t1087*_t267;
  const double _t3090 = _t1008*_t2753;
  const double _t3091 = 0.3e1*_t332;
  const double _t3092 = _t141*_t2706;
  const double _t3093 = 0.48e2*_t3051;
  const double _t3095 = _t1139*_t116;
  const double _t3096 = _t2497*_t40;
  const double _t3097 = _t1042*_t279;
  const double _t3098 = _t1139*_t2728;
  const double _t3099 = _t1117*_t330;
  const double _t3100 = _t116*_t1301;
  const double _t3101 = _t229*_t2502;
  const double _t3102 = _t2971*_t3101;
  const double _t3103 = _t1015*_t1311 + _t111*_t3062 + _t139*_t2737 + _t3065;
  const double _t3104 = 0.3e1*_t1387;
  const double _t3105 = _hc7[0]*(0.4e1*_hc1[1]*_hc2[1]*_t111*_t116*_t137*_t14*_t15*_t29*_t400*na*nb + 0.4e1*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*na + 0.2e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t316*_t40*_t400*na*nb + 0.48e2*_hc1[1]*_t111*_t29*_t398*_t40*_t76*na*nb + 0.2e1*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t29*_t329*_t40*_t400*na*nb + (0.1e1 / 0.3e1)*_hc2[1]*_t1019*_t137*_t14*_t145*_t15*_t30*na*nb + 0.6e1*_hc2[1]*_t1137*_t116*_t137*_t14*_t15*_t30*na*nb + 0.6e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*na + _hc2[1]*_t137*_t14*_t145*_t15*_t30*_t321*na - _t1012*_t2836 - _t1033*_t380 - _t1041*_t2992 - _t1042*_t1115 - _t1043*_t3102 - _t1117*_t1383 + 0.12e2*_t1134*_t116*_t27*_t30*na*nb + 0.12e2*_t1134*_t27*_t30*_t40*na + 0.24e2*_t116*_t27*_t30*_t398*na - _t1301*_t2729 - _t1383*_t1412 - _t1384*_t330 - _t2321*_t2965 - _t2323*_t3095 + 0.12e2*_t27*_t30*_t321*_t398*na*nb - _t2724*_t2992 - _t2825*_t3096 - _t2865 - _t3093*_t398 - _t3094*_t399 - _t3097*_t398 - _t3098*_t65 - _t3099*na - _t3100*_t64 - _t3102*_t316 - _t3103) + _t1077*_t586 + _t1081*_t1385 + _t1083*_t2995 + _t1087*_t1799 + _t146*_t2749 + _t1799*_t355 + _t3103 + _t3104*_t470;
  const double _t3106 = 0.6e1*_t477;
  const double _t3107 = 0.6e1*_t129;
  const double _t3108 = _t1090*_t470 + 0.3e1*_t1378 + 0.3e1*_t1386 + 0.3e1*_t1388 + 0.3e1*_t1389 + (0.3e1 / 0.2e1)*_t1406 + _t3068;
  const double _t3109 = _t376*_t971;
  const double _t3110 = _t1756*na;
  const double _t3111 = _t3014*_t3101;
  const double _t3112 = _t1015*_t1335 + _t111*_t3071 + _t138*_t2737 + _t3072;
  const double _t3113 = _hc7[2]*_t332;
  const double _t3114 = _t2753*_t3113;
  const double _t3115 = _t2706*_t2755;
  const double _t3119 = -_hc5[10]*_t1366 - _hc5[11]*_t1440 - _hc5[13]*_t493;
  const double _t3120 = _hc5[13]*_t152;
  const double _t3122 = _t157*_t2706;
  const double _t3123 = 0.6e1*_t2460;
  const double _t3124 = _t523*_t834;
  const double _t3125 = _hc8[130]*_t1477;
  const double _t3126 = _hc8[185]*_t515;
  const double _t3128 = _hc4[2]*_t3127;
  const double _t3130 = -_hc4[11]*_t1473 - _hc4[8]*_t512 - _t807;
  const double _t3131 = _t267*_t826;
  const double _t3132 = _t1325*_t2596;
  const double _t3133 = _hc7[1]*_t773;
  const double _t3134 = _t520*_t834;
  const double _t3135 = _t1485*_t53;
  const double _t3136 = _hc8[204]*_t162;
  const double _t3137 = _t1291*_t163;
  const double _t3138 = _t163*_t958;
  const double _t3139 = _t523*_t891;
  const double _t3140 = _t267*_t942;
  const double _t3141 = _t1325*_t2945;
  const double _t3142 = _hc7[1]*_t924;
  const double _t3143 = _t1010*_t1968 + 0.2e1*_t1496 + 0.2e1*_t1497 + 0.2e1*_t1498 + _t1507*_t312 + _t1507*_t314 + _t160*_t2703 + _t160*_t2946 + _t160*_t3033 + _t642*_t949;
  const double _t3144 = _t520*_t891;
  const double _t3145 = _hc8[183]*_t531;
  const double _t3146 = _t111*_t3136 + _t3145;
  const double _t3147 = _t1010*_t3137 + _t1483*_t477 + _t1483*_t479 + 0.2e1*_t1503 + 0.2e1*_t1505 + 0.2e1*_t1506 + _t163*_t2703 + _t163*_t2946 + _t163*_t3033 + _t1985*_t949;
  const double _t3148 = _t159*_t2675 + _t159*_t2676;
  const double _t3149 = _t1492*_t267;
  const double _t3150 = _t1008*_t160;
  const double _t3151 = _t267*_t998;
  const double _t3152 = _hc7[1]*_t985;
  const double _t3153 = _t163*_t1769;
  const double _t3154 = _hc8[127]*_t1527;
  const double _t3155 = _t111*_t3145 + _t111*_t3146 + _t162*_t2740 + _t3154;
  const double _t3156 = 0.6e1*_t2756;
  const double _t3157 = _t1077*_t267;
  const double _t3158 = _hc7[1]*_t1044;
  const double _t3161 = -_hc5[11]*_t1523 - _hc5[8]*_t528 - _t1065;
  const double _t3165 = _hc8[130]*_t1587;
  const double _t3166 = _hc10[197]*_t1533 - 0.1e1 / 0.4e1*_hc8[202]*_t212*_t548;
  const double _t3167 = (0.1e1 / 0.4e1)*_hc4[9]*_hc8[185]*_t538*_t98 - _hc8[185]*_t543 + (0.1e1 / 0.4e1)*_hc8[196]*_t538*_t98 - _hc9[192]*_t1589 - _t3166;
  const double _t3168 = _t1583*_t2940;
  const double _t3170 = _hc9[146]*_t3169;
  const double _t3171 = _hc10[161]*_t1545 - _hc8[176]*_t362*_t598;
  const double _t3172 = _hc8[105]*_t1545;
  const double _t3173 = _hc8[176]*_t53;
  const double _t3174 = _t1179*_t435;
  const double _t3176 = -_hc10[70]*_t3175 + (0.7e1 / 0.9e1)*_t2920*_t548;
  const double _t3177 = _t1545*_t260 - _t3174 + _t3176 - _t45*(-_t1533*_t3173 + _t3172);
  const double _t3178 = _t1182*_t586;
  const double _t3179 = _t1143*_t552;
  const double _t3180 = 0.4e1*_t408;
  const double _t3181 = _t1189*_t267;
  const double _t3182 = _t1773*_t264;
  const double _t3183 = _t146*_t3182;
  const double _t3184 = _t1189*_t1606;
  const double _t3185 = _t2949*_t960;
  const double _t3186 = _t146*_t2820;
  const double _t3187 = 0.4e1*_t427;
  const double _t3188 = 0.2e1*_t1655;
  const double _t3189 = _t1562*nb;
  const double _t3190 = _t1538*nb;
  const double _t3191 = _t1626*_t3190;
  const double _t3192 = _t1120*_t56;
  const double _t3193 = _t1542*_t40;
  const double _t3195 = _t1572*_t3194;
  const double _t3196 = _t3195*_t441;
  const double _t3197 = _t395*_t544;
  const double _t3198 = _t1133*_t2905;
  const double _t3200 = (0.1e1 / 0.72e2)*_hc2[8];
  const double _t3203 = _hc2[4]*_t3199;
  const double _t3204 = (0.7e1 / 0.108e3)*_hc2[2]*_t388*_t389*_t548*_t559 + (0.7e1 / 0.216e3)*_hc2[3]*_t137*_t1553*_t34 + (0.1e1 / 0.216e3)*_hc2[7]*_t14*_t1559*_t28*_t548*_t78 + (0.1e1 / 0.18e2)*_t14*_t15*_t211*_t43*_t544 - _t1556*_t3197 - _t3198 - _t48*((0.1e1 / 0.48e2)*_hc2[10]*_t212*_t28*_t393*_t544 - _hc2[11]*_t3202 + (0.1e1 / 0.18e2)*_hc2[6]*_t14*_t15*_t43*_t544 - _hc2[7]*_t3201*_t548 - _t3199*_t3200) - 0.7e1 / 0.54e2*_t581 - _t91*((0.1e1 / 0.18e2)*_hc2[2]*_t14*_t15*_t43*_t544 - _hc2[3]*_t3201*_t548 + (0.1e1 / 0.48e2)*_hc2[7]*_t212*_t28*_t393*_t544 - _hc2[8]*_t3202 - 0.1e1 / 0.72e2*_t3203);
  const double _t3205 = _t1135*_t30;
  const double _t3206 = _t3189*_t3205;
  const double _t3207 = _t2382*_t544;
  const double _t3208 = _t1566*_t3207;
  const double _t3210 = _hc0[15]*_t3175;
  const double _t3211 = _t1548*_t179;
  const double _t3212 = _t1550*_t181;
  const double _t3213 = -_t3210 + _t3211 + _t3212;
  const double _t3214 = -0.1e1 / 0.2e1*_hc2[2]*_t30*_t3209*_t388*_t389*_t40*_t548*na*nb - 0.4e1*_t27*_t30*_t3204*_t40*na*nb + _t3206 + _t3208 + _t3213;
  const double _t3215 = -_hc0[61]*_t1533 + (0.1e1 / 0.4e1)*_hc0[64]*_t212*_t548;
  const double _t3216 = _t1091*_t548;
  const double _t3217 = -_hc0[51]*_t1533 + (0.1e1 / 0.4e1)*_hc0[54]*_t212*_t548;
  const double _t3218 = -_hc0[96]*_t1533 + (0.1e1 / 0.4e1)*_hc0[99]*_t212*_t548;
  const double _t3219 = -0.1e1 / 0.3e1*_hc0[45]*_t43*_t544 + _t3216 + _t3217*_t45 + _t3218*_t48;
  const double _t3220 = _t1098*_t548;
  const double _t3221 = -_hc0[31]*_t1533 + (0.1e1 / 0.4e1)*_hc0[34]*_t212*_t548;
  const double _t3222 = -_hc0[86]*_t1533 + (0.1e1 / 0.4e1)*_hc0[89]*_t212*_t548;
  const double _t3223 = -0.1e1 / 0.3e1*_hc0[25]*_t43*_t544 + _t3220 + _t3221*_t45 + _t3222*_t48;
  const double _t3224 = _t1104*_t548;
  const double _t3225 = -0.1e1 / 0.3e1*_hc0[80]*_t43*_t544 + _t3222*_t45 + _t3224 + _t48*(-_hc0[111]*_t1533 + (0.1e1 / 0.4e1)*_hc0[114]*_t212*_t548);
  const double _t3226 = _t1100*_t435;
  const double _t3227 = -_t3226;
  const double _t3228 = _t1109*_t548;
  const double _t3229 = _t3227 + _t3228;
  const double _t3230 = _t1534*_t167 + _t1545*_t173 + _t3229 - _t45*(_t3217*_t53 - _t3223) - _t48*(_t3218*_t53 - _t3225) + _t53*(_t3215*_t53 - _t3219);
  const double _t3231 = _hc7[0]*((0.1e1 / 0.6e1)*_hc1[1]*_hc2[1]*_t14*_t145*_t15*_t167*_t29*_t40*_t544*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t14*_t145*_t15*_t29*_t40*_t53*_t544*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t14*_t145*_t15*_t29*_t53*_t544*_t83*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t1567*_t29*_t388*_t389*_t40*_t53*_t548*na*nb + (0.1e1 / 0.6e1)*_hc1[2]*_hc2[1]*_t14*_t145*_t15*_t228*_t29*_t40*_t544*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t30*_t40*_t400*_t544*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t30*_t400*_t544*_t83*na*nb + (0.1e1 / 0.12e2)*_hc2[2]*_t197*_t30*_t388*_t389*_t548*_t559*na*nb + (0.1e1 / 0.6e1)*_hc2[2]*_t30*_t388*_t389*_t548*_t559*_t83*nb - _t1536*_t2508 + 0.8e1*_t1562*_t27*_t30*_t40*nb + 0.8e1*_t1562*_t27*_t30*_t83*na*nb - _t1627 - _t1633*_t2960 - _t1635*_t3192 - _t1637 - _t2957*_t3189 - _t3191 - _t3193*_t735 - _t3193*_t744 - _t3196 - _t3214 - _t3230) + _t1145*_t570 + _t1575*_t948 + _t3213 + _t3230 + _t570*_t837;
  const double _t3232 = -_t1548*_t272 - _t1550*_t273 + _t1619;
  const double _t3233 = 0.2e1*_t1535 + 0.2e1*_t1576 + 0.2e1*_t1577 + _t3232;
  const double _t3234 = -_hc0[61]*_t1610 + (0.1e1 / 0.2e1)*_hc0[64]*_t212*_t548;
  const double _t3235 = -0.2e1 / 0.3e1*_hc0[45]*_t43*_t544;
  const double _t3236 = _t1195*_t548;
  const double _t3237 = -_hc0[51]*_t1610 + (0.1e1 / 0.2e1)*_hc0[54]*_t212*_t548;
  const double _t3238 = -_hc0[96]*_t1610 + (0.1e1 / 0.2e1)*_hc0[99]*_t212*_t548;
  const double _t3239 = _t3235 + _t3236 + _t3237*_t45 + _t3238*_t48;
  const double _t3240 = _t53*(_t3234*_t53 - _t3239);
  const double _t3241 = _t1621*_t167;
  const double _t3242 = -0.2e1 / 0.3e1*_hc0[25]*_t43*_t544;
  const double _t3243 = _t1200*_t548;
  const double _t3244 = -_hc0[31]*_t1610 + (0.1e1 / 0.2e1)*_hc0[34]*_t212*_t548;
  const double _t3245 = -_hc0[86]*_t1610 + (0.1e1 / 0.2e1)*_hc0[89]*_t212*_t548;
  const double _t3246 = _t3242 + _t3243 + _t3244*_t45 + _t3245*_t48;
  const double _t3247 = _t45*(_t3237*_t53 - _t3246);
  const double _t3248 = -0.2e1 / 0.3e1*_hc0[80]*_t43*_t544;
  const double _t3249 = _t1206*_t548;
  const double _t3250 = _t3245*_t45 + _t3248 + _t3249 + _t48*(-_hc0[111]*_t1610 + (0.1e1 / 0.2e1)*_hc0[114]*_t212*_t548);
  const double _t3251 = _t48*(_t3238*_t53 - _t3250);
  const double _t3252 = _t1211*_t548;
  const double _t3253 = -_t3252;
  const double _t3254 = -_t1704;
  const double _t3255 = (0.4e1 / 0.3e1)*_t1565;
  const double _t3256 = _t1572*_t3255;
  const double _t3257 = (0.2e1 / 0.3e1)*_t3190;
  const double _t3258 = -_t1569*_t3257;
  const double _t3259 = (0.4e1 / 0.3e1)*_t3190;
  const double _t3260 = _t1572*_t3259;
  const double _t3261 = -_t1221*_t3195;
  const double _t3262 = _t1569*_t3194;
  const double _t3263 = _t3262*_t441;
  const double _t3264 = _t3253 + _t3254 + _t3256 + _t3258 + _t3260 + _t3261 + _t3263;
  const double _t3265 = _t1611*_t179;
  const double _t3266 = _t1613*_t181;
  const double _t3268 = _hc0[15]*_t3267;
  const double _t3269 = _t1623*nb;
  const double _t3270 = _hc2[8]*_t3199;
  const double _t3272 = _t1563*nb;
  const double _t3273 = _t1557*_t3209;
  const double _t3274 = _t1566*_t3273;
  const double _t3275 = _t381*na;
  const double _t3276 = _t3207*_t3275;
  const double _t3277 = -_t3205*_t3269 + _t3268 + _t3272*((0.7e1 / 0.54e2)*_hc2[2]*_t388*_t389*_t548*_t559 + (0.7e1 / 0.108e3)*_hc2[3]*_t137*_t1553*_t34 + (0.1e1 / 0.108e3)*_hc2[7]*_t14*_t1559*_t28*_t548*_t78 - _t1230*_t2862 + (0.1e1 / 0.9e1)*_t14*_t15*_t211*_t43*_t544 - _t3197*_t387 - _t3198 - _t48*((0.1e1 / 0.24e2)*_hc2[10]*_t212*_t28*_t393*_t544 - _hc2[11]*_t3271 + (0.1e1 / 0.9e1)*_hc2[6]*_t14*_t15*_t43*_t544 - _t1126*_t548 - 0.1e1 / 0.36e2*_t3270) - 0.7e1 / 0.27e2*_t581 - _t91*((0.1e1 / 0.9e1)*_hc2[2]*_t14*_t15*_t43*_t544 + (0.1e1 / 0.24e2)*_hc2[7]*_t212*_t28*_t393*_t544 - _hc2[8]*_t3271 - _t1131*_t548 - 0.1e1 / 0.36e2*_t3203)) + _t3274 - _t3276*_t65;
  const double _t3278 = -_t3265 - _t3266 + _t3277;
  const double _t3279 = _t1617*_t173;
  const double _t3280 = _t1202*_t366;
  const double _t3281 = _t199*_t381;
  const double _t3282 = _t27*_t30*_t86;
  const double _t3283 = _t3282*_t83;
  const double _t3284 = _t1632*_t2960;
  const double _t3285 = _t2960*_t30;
  const double _t3286 = _t2508*_t30;
  const double _t3287 = _t1635*_t2963;
  const double _t3288 = _t1638*_t40;
  const double _t3289 = _t441*_t581;
  const double _t3290 = _t1120*_t3289 + _t1623*_t3281 - _t1633*_t2508 + _t1635*_t3286 - _t1697*_t3192 + _t1697*_t3285 - _t1699 + _t1701 - _t2957*_t3269 + _t3226 + _t3269*_t3283 - _t3279 + _t3280 - 0.2e1 / 0.3e1*_t3284 - _t3287*_t735 - _t3287*_t744 + _t3288*_t735 + _t3288*_t744;
  const double _t3291 = -_hc10[197]*_t1610 + (0.1e1 / 0.2e1)*_hc8[202]*_t212*_t548;
  const double _t3292 = _hc10[161]*_t1617 - _t1169*_t548;
  const double _t3293 = _hc8[105]*_t1617;
  const double _t3294 = _hc10[70]*_t3267 - 0.14e2 / 0.9e1*_hc8[105]*_t548*_t559;
  const double _t3295 = _t1241*_t366 - 0.2e1 / 0.3e1*_t260*_t43*_t544 + _t3174 + _t3294 + _t45*(-_t1610*_t3173 + _t3293);
  const double _t3296 = _hc10[70]*_t1688 - _t1709;
  const double _t3297 = 0.2e1*_t1192;
  const double _t3298 = 0.2e1*_t2819;
  const double _t3299 = _t149*_t233;
  const double _t3300 = 0.2e1*_t427;
  const double _t3301 = _t149*_t264;
  const double _t3302 = _t149*_t2702;
  const double _t3303 = _t141*_t149;
  const double _t3304 = -_t3268;
  const double _t3305 = _t3252 + _t3265 + _t3266 + _t3304;
  const double _t3306 = 0.2e1*_t1658;
  const double _t3307 = _t146*_t149;
  const double _t3308 = _t149*_t408;
  const double _t3309 = 0.2e1*_t1325;
  const double _t3310 = _t1143*_t2925 + _t1145*_t585 + _t1245*_t586 + _t1253*_t1606 + _t2600*_t3307 + _t2997*_t3307 + _t3279 - _t3280 + _t3306*_t457 + _t3308*_t3309 + _t585*_t837;
  const double _t3311 = 0.2e1*_t1654;
  const double _t3312 = -_t1262*_t548;
  const double _t3313 = -_t1611*_t272 - _t1613*_t273 + _t1689 + _t3312;
  const double _t3314 = _t149*_t3306 + 0.2e1*_t1656 + 0.2e1*_t1657 + 0.2e1*_t1659;
  const double _t3315 = -_t3166;
  const double _t3316 = _t1268*_t586;
  const double _t3317 = _t1143*_t590;
  const double _t3318 = _t1271*_t1606;
  const double _t3319 = _t1812*_t264;
  const double _t3320 = _t146*_t3319;
  const double _t3321 = _t146*_t2932;
  const double _t3322 = 0.2e1*_t2931;
  const double _t3323 = 0.2e1*_t1275;
  const double _t3324 = _hc0[61]*_t53;
  const double _t3327 = -0.4e1 / 0.3e1*_hc0[45]*_t43*_t544 + _hc0[54]*_t3325 - 0.1e1 / 0.6e1*_hc0[96]*_t2*_t212*_t3*_t544 + _hc0[99]*_t3326 + _t3236;
  const double _t3328 = _t53*(_hc0[64]*_t212*_t53*_t548 - _t3324*_t545 - _t3327);
  const double _t3329 = _t1688*_t173;
  const double _t3330 = -0.4e1 / 0.3e1*_hc0[25]*_t43*_t544 + _hc0[34]*_t3325 - 0.1e1 / 0.6e1*_hc0[86]*_t2*_t212*_t3*_t544 + _hc0[89]*_t3326 + _t3243;
  const double _t3331 = _t45*(_hc0[54]*_t212*_t53*_t548 - _t1677*_t545 - _t3330);
  const double _t3332 = _t1202*_t1251;
  const double _t3333 = _t545*_t668;
  const double _t3334 = _t2355*_t556;
  const double _t3335 = _hc0[96]*_t53;
  const double _t3336 = -0.1e1 / 0.6e1*_hc0[111]*_t2*_t212*_t3*_t544 + _hc0[114]*_t3326 - 0.4e1 / 0.3e1*_hc0[80]*_t43*_t544 + _hc0[89]*_t3325 + _t3249;
  const double _t3337 = _t48*(_hc0[99]*_t212*_t53*_t548 - _t3335*_t545 - _t3336);
  const double _t3338 = _t1702*nb;
  const double _t3339 = (0.2e1 / 0.3e1)*_t561;
  const double _t3340 = _t1565*_t1572;
  const double _t3341 = _t1572*_t3190;
  const double _t3343 = _t1541*_t1572;
  const double _t3344 = _t1697*_t2963;
  const double _t3345 = _t2963*_t581;
  const double _t3346 = (0.2e1 / 0.3e1)*_t3345;
  const double _t3347 = _t1120*_t581;
  const double _t3348 = _t1685*_t34;
  const double _t3349 = (0.28e2 / 0.9e1)*_t3348;
  const double _t3351 = _hc0[15]*_t3350;
  const double _t3352 = _hc0[86]*_t4;
  const double _t3353 = _t3352*_t548;
  const double _t3354 = _t2379*_t3353;
  const double _t3356 = _t3355*_t362*_t673;
  const double _t3357 = _t3275*_t65;
  const double _t3358 = -_t2324*_t3276 - _t3205*_t3338 + _t3272*((0.7e1 / 0.27e2)*_hc2[2]*_t388*_t389*_t548*_t559 + (0.7e1 / 0.54e2)*_hc2[3]*_t137*_t1553*_t34 + (0.1e1 / 0.54e2)*_hc2[7]*_t14*_t1559*_t28*_t548*_t78 - 0.4e1 / 0.9e1*_t1230*_t16*_t365 + (0.2e1 / 0.9e1)*_t14*_t15*_t211*_t43*_t544 - _t3197*_t445 - _t48*((0.1e1 / 0.12e2)*_hc2[10]*_t212*_t28*_t393*_t544 - 0.1e1 / 0.72e2*_hc2[11]*_t1560 + (0.2e1 / 0.9e1)*_hc2[6]*_t14*_t15*_t43*_t544 - _t1226*_t548 - 0.1e1 / 0.18e2*_t3270) - 0.14e2 / 0.27e2*_t581 - _t91*((0.2e1 / 0.9e1)*_hc2[2]*_t14*_t15*_t43*_t544 + (0.1e1 / 0.12e2)*_hc2[7]*_t212*_t28*_t393*_t544 - _t1229*_t548 - _t1560*_t3200 - 0.1e1 / 0.18e2*_t3203)) + _t3273*_t3357 - _t3349 + _t3351 - _t3354 + _t3356;
  const double _t3359 = _t3253 + _t3358;
  const double _t3360 = _hc8[202]*_t556;
  const double _t3361 = _hc10[161]*_t1688 - _t1236*_t548;
  const double _t3362 = _hc8[105]*_t1688;
  const double _t3363 = _hc8[176]*_t545;
  const double _t3364 = _hc10[70]*_t3350 - 0.28e2 / 0.9e1*_hc8[105]*_t548*_t559;
  const double _t3365 = 0.4e1*_t457;
  const double _t3366 = _t1253*_t267;
  const double _t3367 = -0.8e1 / 0.3e1*_hc10[70]*_t43*_t544 + _t1250*_t548;
  const double _t3368 = _hc7[2]*_t595;
  const double _t3369 = 0.2e1*_t2925;
  const double _t3370 = 0.2e1*_t626;
  const double _t3371 = _t150*_t1719;
  const double _t3372 = 0.4e1*_t149;
  const double _t3373 = _t1325*_t453;
  const double _t3374 = _t3252 + _t3349 - _t3351 + _t3354 - _t3356;
  const double _t3375 = _t32*_t3352;
  const double _t3377 = _hc0[80]*_t212;
  const double _t3378 = _t3377*_t4;
  const double _t3379 = (0.8e1 / 0.3e1)*_hc0[15]*_t1544 - 0.8e1 / 0.3e1*_t1686 + _t3312 - _t3375*_t598 + _t3376*_t3378;
  const double _t3381 = _hc0[54]*_t3380 - 0.1e1 / 0.12e2*_hc0[96]*_t2*_t212*_t3*_t544 + _hc0[99]*_t1723 + _t3216 + _t3235;
  const double _t3382 = _t53*((0.1e1 / 0.2e1)*_hc0[64]*_t212*_t53*_t548 - _t1610*_t3324 - _t3381);
  const double _t3383 = _hc0[34]*_t3380 - 0.1e1 / 0.12e2*_hc0[86]*_t2*_t212*_t3*_t544 + _hc0[89]*_t1723 + _t3220 + _t3242;
  const double _t3384 = _t45*((0.1e1 / 0.2e1)*_hc0[54]*_t212*_t53*_t548 - _t1610*_t1677 - _t3383);
  const double _t3385 = _t1610*_t668;
  const double _t3386 = _t1728*_t2355;
  const double _t3387 = -0.1e1 / 0.12e2*_hc0[111]*_t2*_t212*_t3*_t544 + _hc0[114]*_t1723 + _hc0[89]*_t3380 + _t3224 + _t3248;
  const double _t3388 = _t48*((0.1e1 / 0.2e1)*_hc0[99]*_t212*_t53*_t548 - _t1610*_t3335 - _t3387);
  const double _t3389 = -_t3228;
  const double _t3390 = (0.14e2 / 0.9e1)*_t3348;
  const double _t3391 = (0.1e1 / 0.9e1)*_t3353*_t78;
  const double _t3392 = _hc0[80]*_t3355*_t445;
  const double _t3393 = _t3277 + _t3389 - _t3390 - _t3391 + _t3392;
  const double _t3394 = _hc8[202]*_t1728;
  const double _t3395 = 0.2e1*_t462;
  const double _t3396 = _t149*_t157;
  const double _t3397 = _t3304 + _t3390 + _t3391 - _t3392;
  const double _t3398 = 0.2e1*_t1740;
  const double _t3399 = 0.2e1*_t1741;
  const double _t3400 = -_hc11[188]*_t613 + (0.1e1 / 0.4e1)*_hc5[9]*_hc8[183]*_t121*_t609 - _hc8[183]*_t614 + (0.1e1 / 0.4e1)*_hc8[191]*_t121*_t609 - _t3166;
  const double _t3401 = 0.4e1*_t462;
  const double _t3402 = _t111*_t3167 + _t3171;
  const double _t3403 = _hc8[176]*_t111;
  const double _t3404 = _t1280*_t435;
  const double _t3405 = _t1545*_t306 + _t3176 - _t3404 - _t45*(-_t1533*_t3403 + _t3172);
  const double _t3406 = _t1282*_t586;
  const double _t3407 = _hc7[1]*_t475;
  const double _t3408 = _t3407*_t408;
  const double _t3409 = _t1319*_t552;
  const double _t3410 = _t1603*_t470;
  const double _t3411 = 0.2e1*_t475;
  const double _t3412 = _t1606*_t475;
  const double _t3413 = _t1799*_t427;
  const double _t3414 = _t2819*_t470;
  const double _t3415 = _t3044*_t408;
  const double _t3416 = 0.2e1*_t1402;
  const double _t3417 = _t107*_t2430;
  const double _t3418 = _t129*_t3417;
  const double _t3419 = _hc7[3]*_t107;
  const double _t3420 = _t141*_t3419;
  const double _t3421 = _t1326*_t3420;
  const double _t3422 = _t1534*_t166;
  const double _t3423 = _t1545*_t290;
  const double _t3424 = _t1315*_t435;
  const double _t3425 = _t1572*_t3275;
  const double _t3427 = _t1333*_t40;
  const double _t3428 = _t3426*_t3427;
  const double _t3429 = _t1303*_t214;
  const double _t3430 = _t3427*_t3429;
  const double _t3431 = _t1572*_t1756;
  const double _t3432 = _t1310*_t377;
  const double _t3433 = _t2646*_t30;
  const double _t3434 = _t279*_t30;
  const double _t3435 = _t1572*_t1755;
  const double _t3436 = _t1295*_t56;
  const double _t3437 = _t1120*_t113;
  const double _t3438 = _t48*(_t111*_t3218 - _t3225);
  const double _t3439 = _t45*(_t111*_t3217 - _t3223);
  const double _t3440 = _t277*_t30;
  const double _t3441 = _t111*_t3215 - _t3219;
  const double _t3442 = _t3441*_t53;
  const double _t3443 = _t280*_t30;
  const double _t3444 = _t283*_t30;
  const double _t3445 = -_t3424;
  const double _t3446 = _t3228 + _t3445;
  const double _t3447 = _t3423 - _t3438 - _t3439 + _t3446;
  const double _t3448 = _hc7[0]*(-_t1536*_t2646 - _t1536*_t279 - _t1537 - _t1539*_t1756 - _t1539*_t3432 + _t1539*_t3433 + _t1539*_t3434 - _t1539*_t3436 - _t1539*_t3437 + _t1540 - _t1542*_t2833 + _t1543*_t1570 - 0.1e1 / 0.6e1*_t1557*_t3428 + _t1562*_t3440 + _t1562*_t3443 + _t1562*_t3444 + _t1564 - _t1565*_t1570 - _t1570*_t1755 + _t1570*_t3110 - _t1570*_t3190 - _t1570*_t3275 + _t1757 + _t2834*_t567 - _t2954*_t3189 - _t3055*_t3189 + _t3204*_t3272 - _t3206 - _t3208 + _t3210 - _t3211 - _t3212 + (0.1e1 / 0.2e1)*_t3274 + (0.1e1 / 0.3e1)*_t3340 + (0.1e1 / 0.3e1)*_t3341 - _t3343*_t379 + _t3376*_t3430 + _t3389 - _t3422 - _t3423 + _t3424 + (0.1e1 / 0.3e1)*_t3425 - _t3431*_t379 + _t3432*_t567 + (0.1e1 / 0.3e1)*_t3435 + _t3436*_t567 + _t3437*_t567 + _t3438 + _t3439 - _t3442 + _t563 - _t568) + _t1321*_t570 + _t1575*_t359 + _t1758*_t269 + _t2597*_t570 + _t3213 + _t3422 + _t3442 + _t3447;
  const double _t3449 = _t1578 + _t1761 + _t3232;
  const double _t3450 = _t111*_t3234 - _t3239;
  const double _t3451 = _t3450*_t53;
  const double _t3452 = _t1621*_t166;
  const double _t3453 = _t45*(_t111*_t3237 - _t3246);
  const double _t3454 = _t48*(_t111*_t3238 - _t3250);
  const double _t3455 = _t1617*_t290;
  const double _t3456 = _t1338*_t366;
  const double _t3457 = _t3424 - _t3455 + _t3456;
  const double _t3458 = _t3253 + _t3278 + _t3453 + _t3454 + _t3457;
  const double _t3459 = _t1626*_t3275;
  const double _t3460 = _t1626*_t1755;
  const double _t3461 = (0.1e1 / 0.3e1)*_t581;
  const double _t3462 = _t3195*_t484;
  const double _t3464 = _t1543*_t1626 + _t1572*_t3257 + _t1623*_t3440 + _t1623*_t3443 + _t1623*_t3444 + _t1624 + _t1626*_t3110 - _t1627 + _t1629 - _t1633*_t2646 - _t1633*_t279 - _t1634 - _t1635*_t2834 - _t1635*_t3432 + _t1635*_t3433 + _t1635*_t3434 - _t1635*_t3436 - _t1635*_t3437 + _t1636 + _t1638*_t2833 + _t1756*_t3461 - _t1778 - _t2954*_t3269 - _t3055*_t3269 - _t3191 - _t3196 + (0.2e1 / 0.3e1)*_t3425 - _t3428*_t391*_t598 + _t3430*_t3463 + _t3432*_t3461 + (0.2e1 / 0.3e1)*_t3435 + _t3436*_t3461 + _t3437*_t3461 - _t3459 - _t3460 - _t3462 + _t579 - _t583;
  const double _t3465 = _t111*_t3291 + _t3292;
  const double _t3466 = _t1350*_t366 - 0.2e1 / 0.3e1*_t306*_t43*_t544 + _t3294 + _t3404 + _t45*(-_t1610*_t3403 + _t3293);
  const double _t3467 = _t1773*_t309;
  const double _t3468 = _t149*_t299;
  const double _t3469 = _t149*_t309;
  const double _t3470 = _t3455 - _t3456;
  const double _t3471 = _t3305 + _t3445 - _t3453 - _t3454 + _t3470;
  const double _t3472 = _t1325*_t470;
  const double _t3473 = _hc7[2]*_t408;
  const double _t3474 = _t129*_t3473;
  const double _t3475 = _t1326*_t3419;
  const double _t3476 = _t1319*_t2925 + _t1321*_t585 + _t1353*_t586 + _t149*_t3472 + _t149*_t3474 + _t149*_t3475 + _t1606*_t489 + _t1658*_t489 + _t1798*_t457 + _t1799*_t457 + _t2163*_t309 + _t2597*_t585;
  const double _t3477 = _t111*_t3315 + _t3171;
  const double _t3478 = _t1369*_t586;
  const double _t3479 = _t1798*_t462;
  const double _t3480 = _t1319*_t590;
  const double _t3481 = _t1658*_t503;
  const double _t3482 = _t1799*_t462;
  const double _t3483 = _t1812*_t309;
  const double _t3484 = _t1606*_t503;
  const double _t3485 = _t2931*_t470;
  const double _t3486 = _t3086*_t408;
  const double _t3487 = _t157*_t3419;
  const double _t3488 = _t1326*_t3487;
  const double _t3489 = _hc0[61]*_t111;
  const double _t3490 = _hc0[64]*_t111*_t212*_t548 - _t3327 - _t3489*_t545;
  const double _t3491 = _t3490*_t53;
  const double _t3492 = _hc0[51]*_t1568*_t7;
  const double _t3493 = 0.2e1*_t3492;
  const double _t3495 = _hc0[45]*_t3494;
  const double _t3496 = 0.2e1*_t3495;
  const double _t3497 = (0.2e1 / 0.3e1)*_t1700;
  const double _t3498 = _t1569*_t3275;
  const double _t3499 = _t1569*_t1755;
  const double _t3500 = _t1413*_t377;
  const double _t3501 = -_t1572*_t3500 + _t3262*_t484 + (0.4e1 / 0.3e1)*_t3425 + (0.4e1 / 0.3e1)*_t3435 - 0.2e1 / 0.3e1*_t3498 - 0.2e1 / 0.3e1*_t3499;
  const double _t3502 = _t1688*_t290;
  const double _t3503 = _t45*(_hc0[54]*_t111*_t212*_t548 - _t1817*_t545 - _t3330);
  const double _t3504 = _t1251*_t1338;
  const double _t3505 = _hc0[96]*_t111;
  const double _t3506 = _t48*(_hc0[99]*_t111*_t212*_t548 - _t3336 - _t3505*_t545);
  const double _t3507 = -_t3502 + _t3503 + _t3504 + _t3506;
  const double _t3508 = _t111*_t3360 + _t3361 - _t545*_t934;
  const double _t3509 = _t1251*_t1350 - 0.4e1 / 0.3e1*_t306*_t43*_t544 + _t3364 + _t45*(-_t111*_t3363 + _t3362);
  const double _t3510 = 0.2e1*_t489;
  const double _t3511 = _t149*_t2114;
  const double _t3512 = 0.2e1*_t457;
  const double _t3513 = _hc7[2]*_t453;
  const double _t3514 = _t1010*_t149;
  const double _t3515 = _t1791*_t3419;
  const double _t3516 = _t3374 + _t3502 - _t3503 - _t3504 - _t3506;
  const double _t3517 = (0.1e1 / 0.2e1)*_hc0[64]*_t111*_t212*_t548 - _t1610*_t3489 - _t3381;
  const double _t3518 = _t3517*_t53;
  const double _t3519 = _t45*((0.1e1 / 0.2e1)*_hc0[54]*_t111*_t212*_t548 - _t1610*_t1817 - _t3383);
  const double _t3520 = _t48*((0.1e1 / 0.2e1)*_hc0[99]*_t111*_t212*_t548 - _t1610*_t3505 - _t3387);
  const double _t3521 = _t3393 + _t3457 + _t3519 + _t3520;
  const double _t3522 = _t111*_t3394 - _t1610*_t934 + _t3292;
  const double _t3523 = _t3397 + _t3446 + _t3470 - _t3519 - _t3520;
  const double _t3524 = _hc8[127]*_t1861;
  const double _t3527 = _hc11[136]*_t3526 - _hc8[142]*_t3525 + _t111*_t3400 + _t3171 + _t3524;
  const double _t3528 = 0.2e1*_t1458;
  const double _t3529 = 0.2e1*_t503;
  const double _t3530 = _t1394*_t586;
  const double _t3531 = _t1385*_t552;
  const double _t3532 = _t3407*_t470;
  const double _t3533 = _t1398*_t267;
  const double _t3534 = _t1398*_t1799;
  const double _t3535 = _t1773*_t355;
  const double _t3536 = _t146*_t3535;
  const double _t3537 = _t1010*_t3047;
  const double _t3538 = _t146*_t3092;
  const double _t3539 = 0.4e1*_t475;
  const double _t3540 = _t3044*_t470;
  const double _t3541 = 0.2e1*_t1795;
  const double _t3542 = _t113*_t1295;
  const double _t3543 = _t1383*_t377;
  const double _t3544 = _t111*_t3441 + _t1534*_t316 + _t3447;
  const double _t3545 = _hc7[0]*((0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t116*_t14*_t145*_t15*_t29*_t544*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t14*_t145*_t15*_t29*_t40*_t544*na + (0.1e1 / 0.6e1)*_hc1[1]*_hc2[1]*_t14*_t145*_t15*_t29*_t316*_t40*_t544*na*nb + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[2]*_t111*_t1567*_t29*_t388*_t389*_t40*_t548*na*nb + (0.1e1 / 0.6e1)*_hc1[2]*_hc2[1]*_t14*_t145*_t15*_t29*_t329*_t40*_t544*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t116*_t14*_t15*_t30*_t400*_t544*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t14*_t15*_t30*_t40*_t400*_t544*na + (0.1e1 / 0.6e1)*_hc2[2]*_t116*_t30*_t388*_t389*_t548*_t559*na + (0.1e1 / 0.12e2)*_hc2[2]*_t30*_t321*_t388*_t389*_t548*_t559*na*nb + 0.8e1*_t116*_t1562*_t27*_t30*na*nb - _t1536*_t2729 - _t1539*_t3543 - _t1542*_t330*_t377 + 0.8e1*_t1562*_t27*_t30*_t40*na - _t1633*_t971 - _t1635*_t2964 - _t1635*_t3542 - _t3057*_t3189 - _t3214 - _t3459 - _t3460 - _t3462 - _t3544) + _t1002*_t570 + _t1387*_t570 + _t1758*_t360 + _t3213 + _t3544;
  const double _t3546 = 0.2e1*_t1754 + 0.2e1*_t1759 + 0.2e1*_t1760 + _t3232;
  const double _t3547 = _t111*_t3450;
  const double _t3548 = _t1621*_t316;
  const double _t3549 = _t205*_t381;
  const double _t3550 = _t279*_t3282;
  const double _t3551 = _t30*_t971;
  const double _t3552 = _t2729*_t30;
  const double _t3553 = _t3194*_t330;
  const double _t3554 = _t1295*_t484*_t581 + _t1623*_t3549 + _t1623*_t3550 - _t1633*_t2729 - _t1635*_t3543 + _t1635*_t3552 - _t1635*_t3553 - _t1695*_t971 - _t1697*_t2964 - _t1697*_t3542 + _t1697*_t3551 + _t1779*_t330 - _t3057*_t3269 + _t3345*_t484 + _t3461*_t3543 + _t3501;
  const double _t3555 = _t149*_t332;
  const double _t3556 = _t149*_t355;
  const double _t3557 = 0.2e1*_t1798;
  const double _t3558 = _hc7[2]*_t470;
  const double _t3559 = _t1002*_t585 + _t1385*_t2925 + _t1387*_t585 + _t1418*_t586 + _t1422*_t1799 + _t2163*_t355 + _t2706*_t3307 + _t3514*_t3558 + _t3557*_t489;
  const double _t3560 = _t149*_t3557 + 0.2e1*_t1796 + 0.2e1*_t1797 + 0.2e1*_t1800;
  const double _t3561 = _t1449*_t586;
  const double _t3562 = _t1385*_t590;
  const double _t3563 = _t1812*_t355;
  const double _t3564 = _t146*_t3563;
  const double _t3565 = _t1455*_t1799;
  const double _t3566 = _t146*_t3122;
  const double _t3567 = _t3086*_t470;
  const double _t3568 = _t111*_t3490;
  const double _t3569 = _t545*_t980;
  const double _t3570 = _t2667*_t556;
  const double _t3571 = _t1413*_t581;
  const double _t3572 = 0.4e1*_t489;
  const double _t3573 = _t1422*_t267;
  const double _t3574 = _t2114*_t355;
  const double _t3575 = _hc7[2]*_t487;
  const double _t3576 = _t111*_t3517;
  const double _t3577 = _t1610*_t980;
  const double _t3578 = _t1728*_t2667;
  const double _t3579 = 0.2e1*_t1854;
  const double _t3583 = 0.4e1*_t503;
  const double _t3584 = _hc8[130]*_t1878;
  const double _t3585 = _hc8[185]*_t53;
  const double _t3589 = _t1182*_t267;
  const double _t3590 = _t1773*_t233;
  const double _t3591 = (0.1e1 / 0.2e1)*_t1255;
  const double _t3592 = _t2160*_t264;
  const double _t3593 = _t141*_t2702;
  const double _t3594 = _t141*_t160;
  const double _t3595 = _hc7[1]*_t1143;
  const double _t3596 = _t146*_t160;
  const double _t3597 = _t160*_t408;
  const double _t3598 = _t1461*_t1606 + _t1479*_t586 + _t160*_t3595 + _t2600*_t3596 + _t2997*_t3596 + _t3306*_t517 + _t3309*_t3597;
  const double _t3599 = _t160*_t3306 + 0.2e1*_t1886 + 0.2e1*_t1887;
  const double _t3600 = _t141*_t163;
  const double _t3601 = _t146*_t163;
  const double _t3602 = _t163*_t408;
  const double _t3603 = _t1483*_t1606 + _t1483*_t1658 + _t1487*_t586 + _t163*_t3595 + _t2600*_t3601 + _t2997*_t3601 + _t3309*_t3602;
  const double _t3604 = _t1483*_t586 + _t163*_t3306 + 0.2e1*_t1890;
  const double _t3605 = _t150*_t160;
  const double _t3606 = _t1245*_t267;
  const double _t3607 = _t264*_t829;
  const double _t3608 = _t149*_t3607;
  const double _t3609 = 0.2e1*_t517;
  const double _t3610 = _t149*_t160;
  const double _t3611 = _hc7[2]*_t233;
  const double _t3612 = _t149*_t3611;
  const double _t3613 = _hc7[1]*_t1234;
  const double _t3614 = _t150*_t163;
  const double _t3615 = _t149*_t163;
  const double _t3616 = _t1268*_t267;
  const double _t3617 = _t1812*_t233;
  const double _t3618 = _t2177*_t264;
  const double _t3619 = _t157*_t2702;
  const double _t3620 = _t157*_t160;
  const double _t3621 = _hc8[183]*_t1905;
  const double _t3622 = _t1504*_t267;
  const double _t3623 = _hc8[127]*_t631;
  const double _t3624 = _t3623*_t53;
  const double _t3625 = _t157*_t163;
  const double _t3626 = _hc8[130]*_t619;
  const double _t3627 = _t1282*_t267;
  const double _t3628 = _t475*_t958;
  const double _t3629 = _t1773*_t299;
  const double _t3630 = _t1008*_t427;
  const double _t3631 = (0.1e1 / 0.2e1)*_t1364;
  const double _t3632 = _t2160*_t309;
  const double _t3633 = _hc8[130]*_t111;
  const double _t3634 = _t1911*_t3633;
  const double _t3635 = _hc7[1]*_t1319;
  const double _t3636 = _t2083*_t309;
  const double _t3637 = _t1492*_t1606 + _t1492*_t1658 + _t1495*_t586 + _t160*_t3472 + _t160*_t3474 + _t160*_t3475 + _t160*_t3635 + _t160*_t3636 + _t1798*_t517 + _t1799*_t517;
  const double _t3638 = _t1502*_t586 + _t1504*_t1798 + _t1504*_t1799 + _t1606*_t535 + _t163*_t3472 + _t163*_t3474 + _t163*_t3475 + _t163*_t3635 + _t163*_t3636 + _t1658*_t535;
  const double _t3639 = _t1353*_t267;
  const double _t3640 = _t309*_t829;
  const double _t3641 = _t2114*_t309;
  const double _t3642 = _t489*_t958;
  const double _t3643 = _t1008*_t457;
  const double _t3644 = _t129*_t3513;
  const double _t3645 = _t1325*_t487;
  const double _t3646 = _t149*_t3078;
  const double _t3647 = _hc7[1]*_t1344;
  const double _t3648 = _t1369*_t267;
  const double _t3649 = _t1008*_t462;
  const double _t3650 = _t1812*_t299;
  const double _t3651 = _t503*_t958;
  const double _t3652 = _t2177*_t309;
  const double _t3653 = _hc8[127]*_t1939;
  const double _t3654 = _t111*_t3621 + _t3653;
  const double _t3655 = _t1906*_t53;
  const double _t3656 = _t1394*_t267;
  const double _t3657 = _t1773*_t332;
  const double _t3658 = (0.1e1 / 0.2e1)*_t1424;
  const double _t3659 = _t2160*_t355;
  const double _t3660 = _t111*_t3626;
  const double _t3661 = _hc7[1]*_t1385;
  const double _t3662 = _t2083*_t355;
  const double _t3663 = _t1010*_t3558;
  const double _t3664 = _t1507*_t1798 + _t1507*_t1799 + _t1510*_t586 + _t160*_t3661 + _t160*_t3662 + _t160*_t3663 + _t2706*_t3596;
  const double _t3665 = _t1507*_t586 + _t160*_t3557 + 0.2e1*_t1914;
  const double _t3666 = _t1514*_t1799 + _t1529*_t586 + _t163*_t3661 + _t163*_t3662 + _t163*_t3663 + _t2706*_t3601 + _t3557*_t535;
  const double _t3667 = _t163*_t3557 + 0.2e1*_t1919 + 0.2e1*_t1920;
  const double _t3668 = _t1418*_t267;
  const double _t3669 = _t355*_t829;
  const double _t3670 = _hc7[2]*_t160;
  const double _t3671 = _t129*_t3077;
  const double _t3672 = _t149*_t3113;
  const double _t3673 = _hc7[1]*_t1414;
  const double _t3674 = 0.2e1*_t535;
  const double _t3675 = _hc7[2]*_t163;
  const double _t3676 = _t1449*_t267;
  const double _t3677 = _t1812*_t332;
  const double _t3678 = _t2177*_t355;
  const double _t3682 = _hc8[130]*_t1955;
  const double _t3686 = 0.2e1*_t642;
  const double _t3687 = _t1971*_t788;
  const double _t3688 = 0.2e1*_t267;
  const double _t3689 = _hc8[183]*_t644;
  const double _t3690 = 0.2e1*_t1985;
  const double _t3691 = _t1972*_t2445;
  const double _t3692 = _t111*_t1979;
  const double _t3693 = _hc8[5]*_t1981;
  const double _t3694 = _t1959*_t517;
  const double _t3695 = _hc8[5]*_t1769;
  const double _t3696 = _hc8[5]*_t1008;
  const double _t3697 = _hc8[127]*_t1995;
  const double _t3698 = _t111*_t3689 + _t3697;
  const double _t3699 = _t1971*_t53;
  const double _t3700 = _t1972*_t788;
  const double _t3701 = _t2000*_t535;
  const double _t3702 = _t1055*_t1979;
  const double _t3703 = _t1980*_t2780;
  const double _t3710 = _hc8[176]*_t2021;
  const double _t3711 = _hc10[161]*_t3709 - 0.3e1 / 0.8e1*_t3710;
  const double _t3712 = _hc4[12]*_hc8[130]*_t2014 - _hc8[130]*_t2011 + _hc8[130]*_t2016 - _hc8[156]*_t2010 + _hc9[146]*_t2007*_t2009 + _t3711;
  const double _t3713 = _t1594*_t2020;
  const double _t3715 = _hc10[70]*_t3714;
  const double _t3716 = (0.1e1 / 0.2e1)*_t3713 - 0.1e1 / 0.2e1*_t3715;
  const double _t3717 = _t1596*_t586;
  const double _t3718 = _t1575*_t552;
  const double _t3719 = _t1603*_t570;
  const double _t3720 = _t1658*_t550;
  const double _t3721 = _t2028*_t408;
  const double _t3722 = 0.3e1*_t576;
  const double _t3723 = 0.3e1*_t550;
  const double _t3724 = _t1606*_t550;
  const double _t3725 = _t2819*_t570;
  const double _t3726 = 0.3e1*_t2055;
  const double _t3727 = _t3419*_t551;
  const double _t3728 = _t146*_t3727;
  const double _t3729 = _t2056*_t427;
  const double _t3731 = _hc0[45]*_t3709 - _hc0[51]*_t3730 + _t139*_t3217;
  const double _t3732 = _t3731*_t53;
  const double _t3733 = _t1554*_t34;
  const double _t3734 = _t3733*_t544;
  const double _t3735 = (0.1e1 / 0.48e2)*_t3734;
  const double _t3736 = _t1565*_t2017;
  const double _t3737 = _t145*_t214;
  const double _t3738 = _t3736*_t3737;
  const double _t3739 = _t2020*_t560;
  const double _t3740 = _t3190*_t3739;
  const double _t3741 = _t2017*_t3737;
  const double _t3742 = _t3190*_t3741;
  const double _t3743 = _t1543*_t3741;
  const double _t3744 = _t1543*_t3739;
  const double _t3745 = _hc0[15]*_t3714;
  const double _t3746 = (0.1e1 / 0.2e1)*_t3745;
  const double _t3747 = _t1548*_t2817;
  const double _t3748 = _t2036*_t362;
  const double _t3749 = (0.1e1 / 0.2e1)*_t3748;
  const double _t3750 = _hc0[25]*_t3709 - _hc0[31]*_t3730 + _t139*_t3221;
  const double _t3751 = _t3750*_t45;
  const double _t3752 = _t48*(_hc0[80]*_t3709 - _hc0[86]*_t3730 + _t139*_t3222);
  const double _t3753 = _t2017*_t212*_t395;
  const double _t3755 = _hc2[4]*_t14/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t3756 = _t3754*_t3755;
  const double _t3757 = _t214*_t3714;
  const double _t3758 = _hc2[8]*_t2380*_t544/(M_PI * M_PI * M_CBRTPI);
  const double _t3759 = _t1554*_t1565*_t2516;
  const double _t3760 = _t3759*_t544;
  const double _t3761 = _t3736*na;
  const double _t3762 = _t214*_t400;
  const double _t3763 = _t3761*_t3762;
  const double _t3764 = _t1566*_t1625;
  const double _t3765 = _t2046*_t3764 + _t3272*((0.1e1 / 0.24e2)*_hc2[2]*_t2020*_t362*_t388*_t389 + (0.1e1 / 0.192e3)*_hc2[7]*_t14*_t1559*_t2020*_t28*_t32 - 0.1e1 / 0.32e2*_t3753 - 0.1e1 / 0.864e3*_t3756 - 0.1e1 / 0.12e2*_t3757 - 0.1e1 / 0.1152e4*_t3758) + _t3746 + _t3747 - _t3749 + _t3751 + _t3752 - 0.1e1 / 0.24e2*_t3760 - 0.1e1 / 0.2e1*_t3763;
  const double _t3766 = -_t3746 - _t3747 + _t3749 - _t3751 - _t3752;
  const double _t3767 = _hc7[0]*(-_t1543*_t3735 + _t1565*_t3735 - 0.1e1 / 0.8e1*_t2033 + _t3190*_t3735 - _t3732 + (0.1e1 / 0.4e1)*_t3738 - 0.1e1 / 0.8e1*_t3740 + (0.1e1 / 0.4e1)*_t3742 - 0.1e1 / 0.4e1*_t3743 + (0.1e1 / 0.8e1)*_t3744 + _t3765) + _t2039*_t269 + _t3732 + _t3766;
  const double _t3769 = _hc0[45]*_t3768;
  const double _t3771 = -_hc0[51]*_t3770 + _t139*_t3237 + _t3769;
  const double _t3772 = _t3771*_t53;
  const double _t3773 = _hc0[25]*_t3768;
  const double _t3774 = -_hc0[31]*_t3770 + _t139*_t3244 + _t3773;
  const double _t3775 = _t3774*_t45;
  const double _t3776 = _t1611*_t435;
  const double _t3777 = _hc0[80]*_t3768;
  const double _t3778 = _t48*(-_hc0[86]*_t3770 + _t139*_t3245 + _t3777);
  const double _t3779 = _t1548*_t435;
  const double _t3780 = _t2020*_t3764;
  const double _t3781 = _t3272*((0.1e1 / 0.12e2)*_hc2[2]*_t2020*_t362*_t388*_t389 + (0.1e1 / 0.96e2)*_hc2[7]*_t14*_t1559*_t2020*_t28*_t32 - _t3714*_t566 - 0.1e1 / 0.16e2*_t3753 - 0.1e1 / 0.432e3*_t3756 - 0.1e1 / 0.576e3*_t3758) + _t3745 - 0.1e1 / 0.12e2*_t3760 - _t3763 + _t3779 + (0.1e1 / 0.2e1)*_t3780;
  const double _t3782 = -_t3748 + _t3775 + _t3776 + _t3778 + _t3781;
  const double _t3783 = _t1565*_t3734;
  const double _t3784 = _t3190*_t3734;
  const double _t3785 = _t2046*_t560;
  const double _t3786 = _t1543*_t3734;
  const double _t3787 = _t1543*_t3785 - _t2048 - _t3190*_t3785 + (0.1e1 / 0.2e1)*_t3738 + (0.1e1 / 0.2e1)*_t3742 - 0.1e1 / 0.2e1*_t3743 + (0.1e1 / 0.24e2)*_t3783 + (0.1e1 / 0.24e2)*_t3784 - 0.1e1 / 0.24e2*_t3786;
  const double _t3788 = _t1658*_t575;
  const double _t3789 = _t1646*_t586;
  const double _t3790 = 0.2e1*_t552;
  const double _t3791 = _t1603*_t585;
  const double _t3792 = _t1606*_t575;
  const double _t3793 = _t146*_t457;
  const double _t3794 = _t1773*_t3793;
  const double _t3795 = _t2819*_t585;
  const double _t3796 = _t149*_t2949;
  const double _t3797 = _t1773*_t3308;
  const double _t3798 = _t149*_t3417;
  const double _t3799 = _t3307*_t3420;
  const double _t3800 = _t3748 - _t3775 - _t3776 - _t3778;
  const double _t3801 = (0.3e1 / 0.4e1)*_t3710;
  const double _t3802 = _hc10[161]*_t3768 - _t3801;
  const double _t3803 = _t3713 - _t3715;
  const double _t3804 = _t1325*_t570;
  const double _t3805 = -_t3745 - _t3779;
  const double _t3806 = _t149*_t3804 + _t1575*_t2925 + _t2061*_t457 + _t3805;
  const double _t3807 = _t108*(_t3802*_t53 + _t3803) + _t2060*_t312 + _t2060*_t314 + _t3806;
  const double _t3808 = _t2061*_t462;
  const double _t3809 = _t1575*_t590;
  const double _t3810 = _t2931*_t570;
  const double _t3811 = _t157*_t551;
  const double _t3812 = 0.2e1*_t589;
  const double _t3813 = _t1673*_t3419;
  const double _t3814 = _t108*(_t3711*_t53 + _t3716) + 0.2e1*_t146*_t3813 + _t1606*_t3812 + _t1664*_t2066 + _t2023*_t312 + _t2023*_t314 + _t2056*_t3395 + _t2068*_t408 + _t2093*_t3300 + _t3306*_t589 + _t3767;
  const double _t3818 = _hc0[45]*_t3815 - _hc0[51]*_t3816 + _hc0[54]*_t3817;
  const double _t3819 = _t3818*_t53;
  const double _t3820 = _t1262*_t2020;
  const double _t3821 = _hc0[31]*_t78;
  const double _t3822 = _t3463*_t3821;
  const double _t3823 = _hc0[25]*_t3815 - _hc0[31]*_t3816 + _hc0[34]*_t3817;
  const double _t3824 = _t3823*_t45;
  const double _t3825 = _t1251*_t1611;
  const double _t3826 = _t48*(_hc0[80]*_t3815 - _hc0[86]*_t3816 + _hc0[89]*_t3817);
  const double _t3827 = 0.2e1*_t3745;
  const double _t3828 = _t2017*_t3762;
  const double _t3829 = _t3272*((0.1e1 / 0.6e1)*_hc2[2]*_t2020*_t362*_t388*_t389 + (0.1e1 / 0.48e2)*_hc2[7]*_t14*_t1559*_t2020*_t28*_t32 - 0.1e1 / 0.8e1*_t3753 - 0.1e1 / 0.216e3*_t3756 - 0.1e1 / 0.3e1*_t3757 - 0.1e1 / 0.288e3*_t3758) - _t3357*_t3828 - 0.1e1 / 0.6e1*_t3760 + _t3780 + _t3827;
  const double _t3830 = -_t3820 + _t3822 + _t3824 + _t3825 + _t3826 + _t3829;
  const double _t3831 = -0.1e1 / 0.2e1*_t2033 + _t3738 - 0.1e1 / 0.2e1*_t3740 + _t3742 - _t3743 + (0.1e1 / 0.2e1)*_t3744 + (0.1e1 / 0.12e2)*_t3783 + (0.1e1 / 0.12e2)*_t3784 - 0.1e1 / 0.12e2*_t3786;
  const double _t3832 = (0.3e1 / 0.2e1)*_t3710;
  const double _t3833 = _hc10[161]*_t3815 - _t3832;
  const double _t3834 = _t2020*_t2816 - 0.2e1*_t3715;
  const double _t3835 = 0.2e1*_t575;
  const double _t3836 = _t2949*_t595;
  const double _t3837 = _t1773*_t453;
  const double _t3838 = _t3417*_t595;
  const double _t3839 = -_t3827;
  const double _t3840 = _t3820 - _t3822 - _t3824 - _t3825 - _t3826 + _t3839;
  const double _t3841 = _t146*_t3419;
  const double _t3842 = _hc7[2]*_t149;
  const double _t3843 = 0.2e1*_t3842;
  const double _t3844 = _t1325*_t585;
  const double _t3845 = -_t1606*_t546 + _t1606*_t593 - _t1658*_t546 + _t1658*_t593;
  const double _t3846 = _t1711*_t586 + _t1719*_t3844 + _t2082*_t269 + _t2085*_t457 + _t3368*_t408 + _t3793*_t3843 + _t3841*_t595 + _t3845;
  const double _t3849 = -_hc0[51]*_t3847 + _hc0[54]*_t3848 + _t3769;
  const double _t3850 = _t3849*_t53;
  const double _t3851 = _t3781 + _t3787;
  const double _t3852 = _t2020*_t434;
  const double _t3853 = _t3376*_t3821;
  const double _t3854 = _t1611*_t366;
  const double _t3855 = -_hc0[31]*_t3847 + _hc0[34]*_t3848 + _t3773;
  const double _t3856 = _t3855*_t45;
  const double _t3857 = _t48*(-_hc0[86]*_t3847 + _hc0[89]*_t3848 + _t3777);
  const double _t3858 = -_t3852 + _t3853 + _t3854 + _t3856 + _t3857;
  const double _t3859 = _t1734*_t586;
  const double _t3860 = _hc7[1]*_t462;
  const double _t3861 = _t3860*_t585;
  const double _t3862 = _t1812*_t3793;
  const double _t3863 = _t2931*_t585;
  const double _t3864 = _t1812*_t3308;
  const double _t3865 = _t3307*_t3487;
  const double _t3866 = _t3852 - _t3853 - _t3854 - _t3856 - _t3857;
  const double _t3867 = _t1745*_t586;
  const double _t3868 = _t1658*_t615;
  const double _t3869 = _t2097*_t408;
  const double _t3870 = _t1606*_t615;
  const double _t3871 = _t3419*_t616;
  const double _t3872 = _t146*_t3871;
  const double _t3873 = _t141*_t616;
  const double _t3874 = _hc0[54]*_t53;
  const double _t3875 = _t2105*_t3874;
  const double _t3877 = _t373*_t3876;
  const double _t3879 = _t1677*_t3878;
  const double _t3880 = _t3741*_t381;
  const double _t3881 = _t3741*_t65;
  const double _t3882 = 0.4e1*_t3748;
  const double _t3883 = 0.4e1*_t3745;
  const double _t3884 = _hc0[34]*_t3754;
  const double _t3885 = (0.4e1 / 0.3e1)*_t3884;
  const double _t3886 = _t2017*_t3377*_t5;
  const double _t3887 = _hc0[86]*_t2020*_t32;
  const double _t3888 = _t3887*_t5;
  const double _t3889 = _hc0[89]*_t1137*_t544;
  const double _t3890 = _t3889*_t437;
  const double _t3891 = _t1625*_t2020*_t3357 - _t2324*_t3275*_t3828 + _t3272*((0.1e1 / 0.3e1)*_hc2[2]*_t2020*_t362*_t388*_t389 + (0.1e1 / 0.24e2)*_hc2[7]*_t14*_t1559*_t2020*_t28*_t32 - 0.1e1 / 0.4e1*_t3753 - 0.1e1 / 0.108e3*_t3756 - 0.2e1 / 0.3e1*_t3757 - 0.1e1 / 0.144e3*_t3758) - _t3376*_t3759 - _t3882 + _t3883 + _t3885 + _t3886 - _t3888 + _t3890;
  const double _t3892 = _t2020*_t2922 - 0.4e1*_t3715;
  const double _t3893 = _t1715*_t546;
  const double _t3894 = _t2109*_t958;
  const double _t3895 = 0.3e1*_t2925;
  const double _t3896 = _t1715*_t593;
  const double _t3897 = 0.3e1*_t3368;
  const double _t3898 = _t1718*_t546;
  const double _t3899 = _t1362*_t546;
  const double _t3900 = _t1291*_t2109;
  const double _t3901 = _t2117*_t958;
  const double _t3902 = 0.3e1*_t626;
  const double _t3903 = _t1325*_t604;
  const double _t3904 = 0.3e1*_t149;
  const double _t3905 = _t1718*_t593;
  const double _t3906 = _t1362*_t593;
  const double _t3907 = 0.3e1*_t2075;
  const double _t3908 = _t150*_t3419;
  const double _t3909 = 0.3e1*_t595;
  const double _t3910 = _t2114*_t2928;
  const double _t3911 = _t1291*_t2117;
  const double _t3912 = _t3882 - _t3883 - _t3885 - _t3886 + _t3888 - _t3890;
  const double _t3913 = _t373*_t3815;
  const double _t3914 = _t3817*_t3874;
  const double _t3915 = _t1677*_t3816;
  const double _t3916 = 0.2e1*_t3748;
  const double _t3917 = (0.2e1 / 0.3e1)*_t3884;
  const double _t3918 = _t2046*_t3375;
  const double _t3919 = _t2017*_t3378;
  const double _t3920 = (0.1e1 / 0.4e1)*_t3919;
  const double _t3921 = _t368*_t3889;
  const double _t3922 = _t3829 - _t3916 + _t3917 - _t3918 + _t3920 + _t3921;
  const double _t3923 = _t1812*_t453;
  const double _t3924 = -_t1275*_t546 + _t1275*_t593 - _t1740*_t546 + _t1740*_t593 - _t1741*_t546 + _t1741*_t593;
  const double _t3925 = _t3839 + _t3916 - _t3917 + _t3918 - _t3920 - _t3921;
  const double _t3926 = _t1677*_t3770;
  const double _t3927 = _t138*_t3217*_t53;
  const double _t3928 = _t373*_t3768;
  const double _t3929 = _t3221*_t433;
  const double _t3930 = _t2020*_t364;
  const double _t3931 = _t368*_t3887;
  const double _t3932 = _t1196*_t3222;
  const double _t3933 = (0.1e1 / 0.8e1)*_t3919;
  const double _t3934 = _t3929 - _t3930 - _t3931 + _t3932 + _t3933;
  const double _t3935 = 0.2e1*_t590;
  const double _t3936 = -_t3929 + _t3930 + _t3931 - _t3932 - _t3933;
  const double _t3937 = _hc11[136]*_t2139 + _hc5[12]*_hc8[127]*_t2138 - _hc8[127]*_t2135 + _hc8[127]*_t2140 - _hc8[142]*_t2134 + _t3711;
  const double _t3938 = 0.3e1*_t615;
  const double _t3939 = 0.3e1*_t607;
  const double _t3940 = 0.3e1*_t2099;
  const double _t3941 = 0.6e1*_t2093;
  const double _t3942 = _t1764*_t586;
  const double _t3943 = _t3407*_t570;
  const double _t3944 = _t1758*_t552;
  const double _t3945 = _t1798*_t550;
  const double _t3946 = _t2028*_t470;
  const double _t3947 = _t129*_t2430;
  const double _t3948 = _t1799*_t550;
  const double _t3949 = _t3044*_t570;
  const double _t3950 = _hc7[3]*_t551;
  const double _t3951 = _t1326*_t3950;
  const double _t3952 = _t111*_t3731;
  const double _t3953 = _t2032*na;
  const double _t3954 = _t3275*_t3741;
  const double _t3955 = _t1755*_t3739;
  const double _t3956 = _t1755*_t3741;
  const double _t3957 = _t3110*_t3741;
  const double _t3958 = _t3110*_t3739;
  const double _t3959 = _hc7[0]*(_t1755*_t3735 - _t3110*_t3735 + _t3275*_t3735 + _t3765 - _t3952 - 0.1e1 / 0.8e1*_t3953 + (0.1e1 / 0.4e1)*_t3954 - 0.1e1 / 0.8e1*_t3955 + (0.1e1 / 0.4e1)*_t3956 - 0.1e1 / 0.4e1*_t3957 + (0.1e1 / 0.8e1)*_t3958) + _t2039*_t359 + _t3766 + _t3952;
  const double _t3960 = _t111*_t3771;
  const double _t3961 = _t3275*_t3734;
  const double _t3962 = _t1755*_t3734;
  const double _t3963 = _t3110*_t3734;
  const double _t3964 = -_t1755*_t3785 - _t2047*na + _t3110*_t3785 + (0.1e1 / 0.2e1)*_t3954 + (0.1e1 / 0.2e1)*_t3956 - 0.1e1 / 0.2e1*_t3957 + (0.1e1 / 0.24e2)*_t3961 + (0.1e1 / 0.24e2)*_t3962 - 0.1e1 / 0.24e2*_t3963;
  const double _t3965 = _t1798*_t575;
  const double _t3966 = _t1784*_t586;
  const double _t3967 = _t3407*_t585;
  const double _t3968 = _t1799*_t575;
  const double _t3969 = _t146*_t489;
  const double _t3970 = _t1773*_t3969;
  const double _t3971 = _t3044*_t585;
  const double _t3972 = _t149*_t3047;
  const double _t3973 = _t149*_t470;
  const double _t3974 = _t1773*_t3973;
  const double _t3975 = _t149*_t3947;
  const double _t3976 = 0.2e1*_t1326;
  const double _t3977 = _hc7[3]*_t3976;
  const double _t3978 = _hc7[2]*_t570;
  const double _t3979 = _t129*_t3978;
  const double _t3980 = _t149*_t3979 + _t1758*_t2925 + _t2061*_t489 + _t3805;
  const double _t3981 = _t108*(_t111*_t3802 + _t3803) + _t2060*_t477 + _t2060*_t479 + _t3980;
  const double _t3982 = _t1758*_t590;
  const double _t3983 = _t2061*_t503;
  const double _t3984 = _t3086*_t570;
  const double _t3985 = _hc7[3]*_t1673;
  const double _t3986 = _t108*(_t111*_t3711 + _t3716) + _t1799*_t3812 + _t1804*_t2066 + _t2023*_t477 + _t2023*_t479 + _t2056*_t3529 + _t2068*_t470 + _t2093*_t3411 + _t3557*_t589 + _t3959 + _t3976*_t3985;
  const double _t3987 = _t111*_t3818;
  const double _t3988 = -0.1e1 / 0.2e1*_t3953 + _t3954 - 0.1e1 / 0.2e1*_t3955 + _t3956 - _t3957 + (0.1e1 / 0.2e1)*_t3958 + (0.1e1 / 0.12e2)*_t3961 + (0.1e1 / 0.12e2)*_t3962 - 0.1e1 / 0.12e2*_t3963;
  const double _t3989 = _t3047*_t595;
  const double _t3990 = _t149*_t3077;
  const double _t3991 = _t3947*_t595;
  const double _t3992 = _hc7[3]*_t1791;
  const double _t3993 = _t1719*_t3992;
  const double _t3994 = _hc7[3]*_t1326;
  const double _t3995 = _hc7[2]*_t585;
  const double _t3996 = -_t1798*_t546 + _t1798*_t593 - _t1799*_t546 + _t1799*_t593;
  const double _t3997 = _t1831*_t586 + _t2082*_t359 + _t2085*_t489 + _t3368*_t470 + _t3514*_t3995 + _t3843*_t3969 + _t3994*_t595 + _t3996;
  const double _t3998 = _t111*_t3849;
  const double _t3999 = _t3781 + _t3964;
  const double _t4000 = _t1846*_t586;
  const double _t4001 = _hc7[1]*_t503;
  const double _t4002 = _t4001*_t585;
  const double _t4003 = _t1812*_t3969;
  const double _t4004 = _t3086*_t585;
  const double _t4005 = _t1812*_t3973;
  const double _t4006 = _t1865*_t586;
  const double _t4007 = _t1798*_t615;
  const double _t4008 = _t2097*_t470;
  const double _t4009 = _t1799*_t615;
  const double _t4010 = _hc7[3]*_t616;
  const double _t4011 = _t1326*_t4010;
  const double _t4012 = _hc0[54]*_t111;
  const double _t4013 = _t2105*_t4012;
  const double _t4014 = _t3876*_t467;
  const double _t4015 = _t1817*_t3878;
  const double _t4016 = _t1835*_t546;
  const double _t4017 = _t1008*_t2109;
  const double _t4018 = _t2017*_t2019;
  const double _t4019 = _t1835*_t593;
  const double _t4020 = _t1838*_t546;
  const double _t4021 = _t1839*_t546;
  const double _t4022 = _t1769*_t2109;
  const double _t4023 = _t1008*_t2117;
  const double _t4024 = _hc7[2]*_t604;
  const double _t4025 = _t1838*_t593;
  const double _t4026 = _t1839*_t593;
  const double _t4027 = _t1769*_t2117;
  const double _t4028 = _t3815*_t467;
  const double _t4029 = _t3817*_t4012;
  const double _t4030 = _t1817*_t3816;
  const double _t4031 = -_t1458*_t546 + _t1458*_t593 - _t1852*_t546 + _t1852*_t593 - _t1854*_t546 + _t1854*_t593;
  const double _t4032 = _t1817*_t3770;
  const double _t4033 = _t111*_t138*_t3217;
  const double _t4034 = _t3768*_t467;
  const double _t4036 = _hc5[5]*_t2131;
  const double _t4038 = _hc8[130]*_t2147*_t2149 - 0.1e1 / 0.4e1*_hc8[130]*_t2150*_t539;
  const double _t4039 = _hc4[11]*_t3683;
  const double _t4040 = _t1881*_t586;
  const double _t4041 = _t146*_t517;
  const double _t4042 = _t1773*_t4041;
  const double _t4043 = _t2949*_t551;
  const double _t4044 = _t1658*_t620;
  const double _t4045 = _t1773*_t3597;
  const double _t4046 = _t3417*_t551;
  const double _t4047 = _t1606*_t620;
  const double _t4048 = _t3420*_t3596;
  const double _t4049 = _hc7[1]*_t1575;
  const double _t4050 = _t160*_t3804 + _t160*_t4049 + _t2061*_t517;
  const double _t4051 = _t163*_t2083;
  const double _t4052 = _t1773*_t3602;
  const double _t4053 = _t163*_t2160;
  const double _t4054 = _t3420*_t3601;
  const double _t4055 = _t1504*_t2061 + _t163*_t3804 + _t163*_t4049;
  const double _t4056 = _hc7[1]*_t1640;
  const double _t4057 = _t2114*_t427;
  const double _t4058 = (0.1e1 / 0.2e1)*_t1715;
  const double _t4059 = _t2160*_t457;
  const double _t4060 = _t427*_t829;
  const double _t4061 = _t140*_t958;
  const double _t4062 = _t3303*_t3417;
  const double _t4063 = _t1291*_t140;
  const double _t4064 = _hc7[1]*_t517;
  const double _t4065 = _hc7[2]*_t3793;
  const double _t4066 = _t149*_t3473;
  const double _t4067 = _t3307*_t3419;
  const double _t4068 = _t160*_t3844 + _t160*_t4065 + _t160*_t4066 + _t160*_t4067 + _t3842*_t4041 + _t4064*_t585;
  const double _t4069 = _t1504*_t2084 + _t1504*_t2163 + _t163*_t3844 + _t163*_t4065 + _t163*_t4066 + _t163*_t4067;
  const double _t4070 = _t1812*_t4041;
  const double _t4071 = _t1812*_t3597;
  const double _t4072 = _t2160*_t462;
  const double _t4073 = _t2177*_t427;
  const double _t4074 = _t3487*_t3596;
  const double _t4075 = _t1673*_t2949;
  const double _t4076 = _t1673*_t3417;
  const double _t4077 = _t1812*_t3602;
  const double _t4078 = _t1658*_t632;
  const double _t4079 = _t3487*_t3601;
  const double _t4080 = _t1606*_t632;
  const double _t4081 = _t3512*_t829;
  const double _t4082 = _t1719*_t2114;
  const double _t4083 = _t1719*_t3419;
  const double _t4084 = _t1719*_t3513;
  const double _t4085 = _hc7[1]*_t1706;
  const double _t4086 = _hc7[1]*_t1731;
  const double _t4087 = _t2114*_t462;
  const double _t4088 = _t2177*_t457;
  const double _t4089 = _t462*_t829;
  const double _t4090 = _t3396*_t3417;
  const double _t4091 = _t2949*_t616;
  const double _t4092 = _t3417*_t616;
  const double _t4093 = _hc8[127]*_t2182*_t2184 - 0.1e1 / 0.4e1*_hc8[127]*_t2185*_t610;
  const double _t4094 = _t163*_t2177;
  const double _t4095 = _t3047*_t551;
  const double _t4096 = _t1798*_t620;
  const double _t4097 = _t160*_t470;
  const double _t4098 = _t1773*_t4097;
  const double _t4099 = _t3947*_t551;
  const double _t4100 = _t1799*_t620;
  const double _t4101 = _hc7[1]*_t1758;
  const double _t4102 = _t1492*_t2061 + _t160*_t3979 + _t160*_t4101;
  const double _t4103 = _t146*_t535;
  const double _t4104 = _t1773*_t4103;
  const double _t4105 = _t163*_t470;
  const double _t4106 = _t1773*_t4105;
  const double _t4107 = _t163*_t3979 + _t163*_t4101 + _t2061*_t535;
  const double _t4108 = _hc7[1]*_t1781;
  const double _t4109 = _t2114*_t475;
  const double _t4110 = _t1773*_t487;
  const double _t4111 = (0.1e1 / 0.2e1)*_t1835;
  const double _t4112 = _t2160*_t489;
  const double _t4113 = _t475*_t829;
  const double _t4114 = _t1008*_t140;
  const double _t4115 = _t3303*_t3947;
  const double _t4116 = _t140*_t1769;
  const double _t4117 = _hc7[2]*_t3969;
  const double _t4118 = _t129*_t3995;
  const double _t4119 = _t149*_t3558;
  const double _t4120 = _t1492*_t2084 + _t1492*_t2163 + _t160*_t4117 + _t160*_t4118 + _t160*_t4119 + _t3610*_t3994;
  const double _t4121 = _hc7[1]*_t535;
  const double _t4122 = _t163*_t4117 + _t163*_t4118 + _t163*_t4119 + _t3615*_t3994 + _t3842*_t4103 + _t4121*_t585;
  const double _t4123 = _t1812*_t4097;
  const double _t4124 = _t2177*_t475;
  const double _t4125 = _t2160*_t503;
  const double _t4126 = _t1673*_t3047;
  const double _t4127 = _t1673*_t3947;
  const double _t4128 = _t1942*_t586;
  const double _t4129 = _t1812*_t4103;
  const double _t4130 = _t1812*_t4105;
  const double _t4131 = _t1798*_t632;
  const double _t4132 = _t1799*_t632;
  const double _t4133 = _t3510*_t829;
  const double _t4134 = _t129*_t4024;
  const double _t4135 = _t3077*_t3842;
  const double _t4136 = _hc7[1]*_t1828;
  const double _t4137 = _hc7[1]*_t1844;
  const double _t4138 = _t2114*_t503;
  const double _t4139 = _t1812*_t487;
  const double _t4140 = _t2177*_t489;
  const double _t4141 = _t503*_t829;
  const double _t4142 = _t3396*_t3947;
  const double _t4143 = _t3047*_t616;
  const double _t4144 = _t3947*_t616;
  const double _t4145 = _hc5[11]*_t3704;
  const double _t4146 = _hc4[8]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t4147 = _t141*_t2949;
  const double _t4148 = _hc8[5]*_t2191;
  const double _t4149 = _hc4[1]*_t1961;
  const double _t4150 = _t141*_t3417;
  const double _t4151 = _t2193*_t2194;
  const double _t4152 = _t1606*_t635 + _t1658*_t635 + _t1957*_t586 + _t3473*_t640 + 0.2e1*_t3670*_t4041 + _t3841*_t640;
  const double _t4153 = _t163*_t517;
  const double _t4154 = _hc8[5]*_t1966;
  const double _t4155 = _t163*_t3417;
  const double _t4156 = _t163*_t3419;
  const double _t4157 = _t2083*_t4154 + _t2206*_t3473 + _t3596*_t4156 + _t3675*_t4041;
  const double _t4158 = _t1606*_t645 + _t1658*_t645 + _t2083*_t3700 + _t3473*_t650 + _t3699*_t586 + _t3841*_t650;
  const double _t4159 = _t457*_t829;
  const double _t4160 = _t1719*_t829;
  const double _t4161 = _t157*_t2949;
  const double _t4162 = _t157*_t3417;
  const double _t4163 = _t1466*_t1965;
  const double _t4164 = _hc8[1]*_t2215;
  const double _t4165 = _hc5[1]*_t1975;
  const double _t4166 = _hc8[127]*_t521;
  const double _t4167 = _t2217*_t2218;
  const double _t4168 = _hc5[1]*_hc8[1]*_hc8[127]*_t267;
  const double _t4169 = _t141*_t3047;
  const double _t4170 = _t1008*_t2194;
  const double _t4171 = _t141*_t3947;
  const double _t4172 = _hc4[1]*_t1965;
  const double _t4173 = _t1798*_t635 + _t1799*_t635 + _t2083*_t3693 + _t3558*_t640 + _t3692*_t586 + _t3994*_t640;
  const double _t4174 = _t160*_t535;
  const double _t4175 = _t163*_t3947;
  const double _t4176 = _t1492*_t4051 + _t2206*_t3558 + _t2206*_t3994 + _t3670*_t4103;
  const double _t4177 = _t1798*_t645 + _t1799*_t645 + _t1998*_t586 + _t3558*_t650 + 0.2e1*_t3675*_t4103 + _t3994*_t650;
  const double _t4178 = _t489*_t829;
  const double _t4179 = _t3615*_t829;
  const double _t4180 = _t163*_t535;
  const double _t4181 = _t157*_t3047;
  const double _t4182 = _t157*_t3947;
  const double _t4183 = _hc5[8]/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t4184 = _t1008*_t2218;
  const double _t4185 = 0.3e1*_t2229;
  const double _t4186 = _t2194*_t4185;
  const double _t4187 = _t2223 + _t2227 + _t2231;
  const double _t4188 = _t1959*_t829;
  const double _t4189 = _t163*_t640;
  const double _t4190 = _t2232 + _t2233;
  const double _t4191 = _t160*_t829;
  const double _t4192 = _t160*_t650;
  const double _t4193 = _t2234 + _t2235;
  const double _t4194 = 0.3e1*_t2243;
  const double _t4195 = _t2218*_t4194;
  const double _t4196 = _t2238 + _t2242 + _t2245;
  const double _t4197 = _t163*_t829;
  const double _t4203 = -0.15e2 / 0.16e2*_hc8[105]*_t212*_t4202 + _t2019*_t4201;
  const double _t4204 = _t2024*_t586;
  const double _t4205 = _t2039*_t552;
  const double _t4206 = _hc7[3]*_t2025;
  const double _t4207 = _t146*_t4206;
  const double _t4208 = _t2061*_t550;
  const double _t4209 = _t2028*_t570;
  const double _t4212 = _t2031*_t267;
  const double _t4213 = -0.3e1 / 0.4e1*_hc8[105]*_t212*_t548 + (0.3e1 / 0.4e1)*_t546;
  const double _t4214 = _t2031*_t2056;
  const double _t4215 = _t2056*_t550;
  const double _t4216 = _t142*_t4201;
  const double _t4218 = _hc0[25]*_t4217;
  const double _t4219 = (0.9e1 / 0.16e2)*_t4218;
  const double _t4220 = _t1548*_t545;
  const double _t4221 = (0.3e1 / 0.4e1)*_t4220;
  const double _t4222 = _t138*_t3750;
  const double _t4223 = (0.1e1 / 0.2e1)*_t4222;
  const double _t4224 = _t3733*_t3761;
  const double _t4225 = _t4202*_t599*na*nb;
  const double _t4226 = _t1566*_t2020*_t2966*_t3755;
  const double _t4227 = _t1566*_t3737*_t4200;
  const double _t4228 = _hc7[0]*(_t4216 - _t4219 + _t4221 - _t4223 - 0.1e1 / 0.16e2*_t4224 + (0.5e1 / 0.16e2)*_t4225 + (0.1e1 / 0.576e3)*_t4226 - 0.5e1 / 0.8e1*_t4227) - _t4216 + _t4219 - _t4221 + _t4223;
  const double _t4229 = _t2060*_t576;
  const double _t4230 = _t1611*_t545;
  const double _t4231 = (0.1e1 / 0.2e1)*_t4230;
  const double _t4232 = (0.1e1 / 0.2e1)*_t4220;
  const double _t4233 = _t139*_t3774;
  const double _t4234 = (0.9e1 / 0.8e1)*_t4218;
  const double _t4236 = _t142*_t4235;
  const double _t4237 = -0.1e1 / 0.8e1*_t4224 + (0.5e1 / 0.8e1)*_t4225 + (0.1e1 / 0.288e3)*_t4226 - 0.5e1 / 0.4e1*_t4227 + _t4236;
  const double _t4238 = -_t4234 + _t4237;
  const double _t4239 = _t2061*_t575;
  const double _t4240 = _hc7[1]*_t550;
  const double _t4241 = _t4240*_t585;
  const double _t4242 = _t2028*_t585;
  const double _t4243 = (0.3e1 / 0.2e1)*_t546;
  const double _t4244 = _t2053*_t2056;
  const double _t4245 = _t2025*_t2430;
  const double _t4246 = _t149*_t570;
  const double _t4247 = _t1773*_t4246;
  const double _t4248 = _t3307*_t3950;
  const double _t4249 = -_t4236;
  const double _t4250 = _t2039*_t2925;
  const double _t4251 = _t4234 + _t4249 + _t4250;
  const double _t4252 = 0.3e1*_t586;
  const double _t4253 = _t2019*_t4235;
  const double _t4254 = _t108*((0.15e2 / 0.8e1)*_hc8[105]*_t212*_t4202 - _t4253) - _t4232;
  const double _t4255 = _t2060*_t4252 + _t2074*_t576 + _t4254;
  const double _t4256 = _t2039*_t590;
  const double _t4257 = 0.3e1*_t575;
  const double _t4258 = _hc7[3]*_t146;
  const double _t4259 = _t3811*_t4258;
  const double _t4260 = _t2061*_t589;
  const double _t4261 = _t2067*_t570;
  const double _t4262 = -_t108*_t4203 + _t4228;
  const double _t4263 = _t2023*_t4252 + 0.3e1*_t4260 + 0.3e1*_t4261 + _t4262;
  const double _t4264 = (0.5e1 / 0.2e1)*_t4218;
  const double _t4265 = _t139*_t3823;
  const double _t4266 = _t2017*_t2079;
  const double _t4267 = (0.1e1 / 0.4e1)*_t4266;
  const double _t4269 = _t142*_t4268;
  const double _t4270 = -0.1e1 / 0.4e1*_t4224 + (0.5e1 / 0.4e1)*_t4225 + (0.1e1 / 0.144e3)*_t4226 - 0.5e1 / 0.2e1*_t4227 + _t4269;
  const double _t4271 = _t2074*_t586;
  const double _t4272 = _t2082*_t552;
  const double _t4273 = 0.4e1*_t575;
  const double _t4274 = _t2053*_t267;
  const double _t4275 = _t2430*_t551;
  const double _t4276 = _t4258*_t595;
  const double _t4277 = _t141*_t4276;
  const double _t4278 = _t1773*_t585;
  const double _t4279 = _t2019*_t4268;
  const double _t4280 = -_t2061*_t546 + _t2061*_t593;
  const double _t4281 = _t3368*_t570 - _t4269 + _t4280;
  const double _t4282 = _t108*((0.15e2 / 0.4e1)*_hc8[105]*_t212*_t4202 - _t4279) + _t2060*_t3370 + _t2060*_t597 + _t4281;
  const double _t4283 = (0.5e1 / 0.4e1)*_t4218;
  const double _t4284 = _t139*_t3855;
  const double _t4285 = (0.1e1 / 0.4e1)*_t4230;
  const double _t4286 = (0.1e1 / 0.8e1)*_t4266;
  const double _t4287 = _t4232 + _t4237;
  const double _t4288 = _t2060*_t607;
  const double _t4289 = _hc7[3]*_t150;
  const double _t4290 = _t1812*_t4246;
  const double _t4291 = _t149*_t2430;
  const double _t4292 = 0.2e1*_t3985;
  const double _t4293 = -_t2056*_t546 + _t2056*_t593;
  const double _t4294 = _t2023*_t596 + _t2023*_t626 + _t2068*_t585 + _t2085*_t589 + _t2093*_t3835 + _t2163*_t3812 + _t3307*_t4292 + _t4249 + _t4250 + _t4293;
  const double _t4295 = _t2061*_t615;
  const double _t4296 = _t2097*_t570;
  const double _t4297 = _t3873*_t4258;
  const double _t4299 = _t2019*_t4298;
  const double _t4300 = _t141*_t2430;
  const double _t4301 = _t2076*_t546;
  const double _t4302 = _t2077*_t546;
  const double _t4303 = _t2109*_t2160;
  const double _t4304 = _t1773*_t604;
  const double _t4305 = _t2076*_t593;
  const double _t4306 = _t2077*_t593;
  const double _t4307 = _t141*_t4289;
  const double _t4308 = _t2117*_t2160;
  const double _t4309 = _t142*_t4298;
  const double _t4310 = (0.15e2 / 0.2e1)*_t4218;
  const double _t4311 = 0.3e1*_t4266;
  const double _t4313 = _hc0[34]*_t4312;
  const double _t4314 = (0.1e1 / 0.2e1)*_t4313;
  const double _t4315 = _t2084*_t546;
  const double _t4316 = _t2083*_t2109;
  const double _t4317 = _t2084*_t593;
  const double _t4318 = _t2083*_t2117;
  const double _t4319 = -_t2022*_t4252 + _t2111*_t586;
  const double _t4320 = _hc7[0]*(-0.1e1 / 0.2e1*_t4224 + (0.5e1 / 0.2e1)*_t4225 + (0.1e1 / 0.72e2)*_t4226 - 0.5e1*_t4227 + _t4309 - _t4310 + _t4311 - _t4314) + _t2082*_t3895 + _t2106*_t4258 + _t3897*_t585 - _t4309 + _t4310 - _t4311 + _t4314 - 0.3e1*_t4315 - 0.3e1*_t4316 + 0.3e1*_t4317 + 0.3e1*_t4318 + _t4319;
  const double _t4321 = (0.15e2 / 0.4e1)*_t4218;
  const double _t4322 = (0.1e1 / 0.4e1)*_t4313;
  const double _t4323 = (0.3e1 / 0.2e1)*_t4266;
  const double _t4324 = _t2082*_t590;
  const double _t4325 = _t157*_t4276;
  const double _t4326 = _t1812*_t585;
  const double _t4327 = _t1673*_t2430;
  const double _t4328 = _t1673*_t4289;
  const double _t4329 = _t2093*_t593;
  const double _t4330 = _t2093*_t546;
  const double _t4331 = -_t2092*_t546 + _t2092*_t593 - _t2094*_t546 + _t2094*_t593 + _t4329 - _t4330;
  const double _t4332 = (0.1e1 / 0.2e1)*_t4266;
  const double _t4333 = (0.7e1 / 0.4e1)*_t4218;
  const double _t4334 = _t3221*_t556;
  const double _t4335 = (0.1e1 / 0.2e1)*_t4334;
  const double _t4336 = _t2084*_t615;
  const double _t4337 = _t2097*_t585;
  const double _t4338 = _t3307*_t4010;
  const double _t4339 = _t2141*_t586;
  const double _t4340 = _hc7[3]*_t2142;
  const double _t4341 = _t146*_t4340;
  const double _t4342 = _t2093*_t2145;
  const double _t4343 = _t2093*_t615;
  const double _t4345 = _t142*_t4344;
  const double _t4346 = 0.15e2*_t4218;
  const double _t4348 = _hc0[31]*_t4347;
  const double _t4349 = _hc8[105]*_t4217;
  const double _t4350 = _t2017*_t2116*_t267;
  const double _t4351 = _t267*_t4217*_t594;
  const double _t4352 = _t2104*_t829;
  const double _t4353 = ((_hc8[105]) * (_hc8[105]))*_t4312;
  const double _t4354 = 0.6e1*_t829;
  const double _t4355 = _hc8[105]*_t4312*_t594;
  const double _t4356 = 0.12e2*_t596;
  const double _t4357 = 0.6e1*_t2112;
  const double _t4358 = (0.9e1 / 0.2e1)*_t596;
  const double _t4359 = (0.3e1 / 0.2e1)*_t593;
  const double _t4360 = _t267*_t4353;
  const double _t4361 = _t157*_t2430;
  const double _t4362 = 0.3e1*_t2120;
  const double _t4363 = _t2109*_t2177;
  const double _t4364 = _t1812*_t604;
  const double _t4365 = _t157*_t4289;
  const double _t4366 = _t32*_t4350;
  const double _t4367 = (0.3e1 / 0.2e1)*_t829;
  const double _t4368 = _t2117*_t2177;
  const double _t4369 = -_t2108*_t607 + _t2111*_t607;
  const double _t4370 = (0.7e1 / 0.2e1)*_t4218;
  const double _t4371 = _t2430*_t616;
  const double _t4372 = 0.2e1*_t2120;
  const double _t4373 = (0.3e1 / 0.2e1)*_t4220;
  const double _t4374 = (0.9e1 / 0.4e1)*_t586;
  const double _t4375 = _t2142*_t2430;
  const double _t4376 = (0.9e1 / 0.4e1)*_t607;
  const double _t4381 = _hc8[5]*_t2149;
  const double _t4382 = _t2153*_t586;
  const double _t4384 = _t3596*_t3950;
  const double _t4385 = _t2056*_t620;
  const double _t4386 = _t2061*_t620;
  const double _t4387 = _t1773*_t570;
  const double _t4388 = _t160*_t4387;
  const double _t4389 = _hc7[1]*_t2039;
  const double _t4390 = _t160*_t4389;
  const double _t4391 = _t3601*_t3950;
  const double _t4392 = _t163*_t4387;
  const double _t4393 = _t163*_t4389;
  const double _t4394 = _hc7[1]*_t2050;
  const double _t4395 = _t2084*_t620;
  const double _t4396 = _t160*_t585;
  const double _t4397 = _t1773*_t4396;
  const double _t4398 = _t550*_t829;
  const double _t4399 = _t1719*_t4258;
  const double _t4400 = _t149*_t3978;
  const double _t4401 = _t160*_t4400;
  const double _t4402 = _t2060*_t642 + _t4401;
  const double _t4403 = _t163*_t585;
  const double _t4404 = _t1773*_t4403;
  const double _t4405 = _t163*_t4400;
  const double _t4406 = _t1985*_t2060 + _t4405;
  const double _t4407 = _t1812*_t570;
  const double _t4408 = _t160*_t4407;
  const double _t4409 = _t2177*_t550;
  const double _t4410 = _t2430*_t3811;
  const double _t4411 = _t2023*_t642 + _t2093*_t620 + _t2198*_t3812 + _t3596*_t4292 + _t4390;
  const double _t4412 = _t163*_t4407;
  const double _t4413 = _t2061*_t632;
  const double _t4414 = _t1985*_t2023 + _t2056*_t632 + _t3601*_t4292 + _t3812*_t4051 + _t4393;
  const double _t4415 = (0.1e1 / 0.2e1)*_t2112;
  const double _t4416 = _t4300*_t595;
  const double _t4417 = _t267*_t620;
  const double _t4418 = _t620*_t829;
  const double _t4419 = _t1728*_t594;
  const double _t4420 = _t3835*_t829;
  const double _t4421 = _t1719*_t4307;
  const double _t4422 = -_t2198*_t546 + _t2198*_t593;
  const double _t4423 = _hc7[1]*_t2082;
  const double _t4424 = _t1719*_t3995;
  const double _t4425 = _t160*_t4276 + _t160*_t4423 + _t160*_t4424;
  const double _t4426 = -_t4051*_t546 + _t4051*_t593;
  const double _t4427 = _t163*_t4276 + _t163*_t4423 + _t163*_t4424 + _t4426;
  const double _t4428 = _hc7[1]*_t2090;
  const double _t4429 = _t1812*_t4396;
  const double _t4430 = _t2177*_t575;
  const double _t4431 = _t589*_t829;
  const double _t4432 = _t160*_t4258;
  const double _t4433 = _t140*_t2083;
  const double _t4434 = _t1673*_t4291;
  const double _t4435 = _t1812*_t4403;
  const double _t4436 = _t2084*_t632;
  const double _t4437 = _t163*_t4258;
  const double _t4438 = _t3596*_t4010;
  const double _t4439 = _t2430*_t3873;
  const double _t4440 = _t2188*_t586;
  const double _t4441 = _t3601*_t4010;
  const double _t4442 = _t2093*_t632;
  const double _t4443 = _t2106*_t2430;
  const double _t4444 = _t2117*_t829;
  const double _t4445 = _t160*_t4444;
  const double _t4446 = _t2109*_t829;
  const double _t4447 = _t160*_t4446;
  const double _t4448 = _t160*_t2115;
  const double _t4449 = _t3909*_t4289;
  const double _t4450 = _t3904*_t4024;
  const double _t4451 = _hc7[1]*_t2103;
  const double _t4452 = _t163*_t4444;
  const double _t4453 = _t163*_t4446;
  const double _t4454 = _t163*_t2115;
  const double _t4455 = _t4361*_t595;
  const double _t4456 = _t1719*_t4365;
  const double _t4457 = -_t2212*_t546 + _t2212*_t593 + _t4422;
  const double _t4458 = _t632*_t829;
  const double _t4459 = _t267*_t632;
  const double _t4460 = -_t4094*_t546 + _t4094*_t593 - _t4459*_t573 + _t4459*_t606;
  const double _t4461 = _hc7[1]*_t2124;
  const double _t4462 = _t615*_t829;
  const double _t4463 = _hc8[1]*_t2184;
  const double _t4465 = _t2171*_t267;
  const double _t4466 = _hc8[5]*_t2190;
  const double _t4467 = _t267*_t637;
  const double _t4468 = _t4258*_t640;
  const double _t4469 = _t141*_t4468;
  const double _t4470 = _t2083*_t4151;
  const double _t4471 = _t2061*_t635 + _t3978*_t640;
  const double _t4472 = _t1959*_t4258;
  const double _t4473 = _t2206*_t3978;
  const double _t4474 = _t4258*_t650;
  const double _t4475 = _t141*_t4474;
  const double _t4476 = _t2061*_t645 + _t3978*_t650;
  const double _t4477 = _t149*_t4300;
  const double _t4478 = _t149*_t4468 + _t2084*_t635 + _t2163*_t635 + _t3995*_t640;
  const double _t4479 = _t2206*_t829;
  const double _t4480 = _t149*_t2206*_t4258 + _t2206*_t3995;
  const double _t4481 = _t149*_t4474 + _t2084*_t645 + _t2163*_t645 + _t3995*_t650;
  const double _t4482 = _t157*_t4468;
  const double _t4483 = _t157*_t4474;
  const double _t4484 = _hc8[1]*_t586;
  const double _t4485 = _t2083*_t4167;
  const double _t4486 = _t267*_t635;
  const double _t4487 = _t2430*_t595;
  const double _t4488 = _t1719*_t4289;
  const double _t4489 = _t267*_t645;
  const double _t4490 = _t149*_t4361;
  const double _t4491 = _hc8[1]*_t2214;
  const double _t4492 = _t267*_t647;
  const double _t4493 = _t2224*_t638;
  const double _t4494 = _t2083*_t4186 + _t2222*_t586 + _t2226*_t4258;
  const double _t4495 = _t163*_t4468 + _t4051*_t635;
  const double _t4496 = _t160*_t4474 + _t2198*_t645;
  const double _t4497 = _t2083*_t4195 + _t2237*_t586 + _t2241*_t4258;
  const double _t4498 = _t3904*_t829;
  const double _t4500 = _t2239*_t648;
  const double _t4502 = _t1*_t2430;
  const double _t4503 = _t1*_t645;
  const double d4F_dna4 = _t1*(_hc7[0]*(0.96e2*_hc1[1]*_t167*_t26*_t29*_t40*_t76*nb + 0.96e2*_hc1[1]*_t167*_t26*_t29*_t76*_t83*na*nb + 0.96e2*_hc1[1]*_t167*_t29*_t40*_t76*_t92*na*nb + 0.96e2*_hc1[1]*_t197*_t26*_t29*_t53*_t76*na*nb + 0.96e2*_hc1[1]*_t217*_t29*_t40*_t53*_t76*na*nb + 0.384e3*_hc1[1]*_t26*_t29*_t40*_t53*_t78*na*nb + 0.32e2*_hc1[1]*_t26*_t29*_t40*_t655*_t76*na*nb + 0.192e3*_hc1[1]*_t26*_t29*_t53*_t76*_t83*nb + 0.192e3*_hc1[1]*_t29*_t40*_t53*_t76*_t92*nb + 0.192e3*_hc1[1]*_t29*_t53*_t76*_t83*_t92*na*nb + 0.32e2*_hc1[2]*_t167*_t26*_t29*_t40*_t53*_t76*na*nb + 0.96e2*_hc1[2]*_t228*_t26*_t29*_t40*_t76*nb + 0.96e2*_hc1[2]*_t228*_t26*_t29*_t76*_t83*na*nb + 0.96e2*_hc1[2]*_t228*_t29*_t40*_t76*_t92*na*nb + 0.32e2*_hc1[2]*_t26*_t29*_t40*_t53*_t752*_t76*na*nb + 0.32e2*_hc1[3]*_t26*_t29*_t40*_t729*_t76*na*nb - (_t167 * _t167)*_t286 + 0.24e2*_t197*_t217*_t27*_t30*na*nb + 0.144e3*_t197*_t26*_t30*_t32*na*nb + 0.48e2*_t197*_t27*_t30*_t92*nb - _t201*_t2280 - _t202*_t2278 - _t202*_t2313 - _t205*_t2328*_t655*nb + 0.48e2*_t217*_t27*_t30*_t83*nb - _t2246*_t712 - _t2247*_t2269 - _t2247*_t766 - _t2264*_t711 - 0.96e2*_t2267 - _t2270*_t2271 - _t2272*_t2273 - _t2272*_t727 - _t2273*_t2286 - _t2274*_t2275 - _t2274*_t739 - _t2275*_t2295 - _t2277*_t735 - _t2277*_t744 - _t2278*_t230 - _t2280*_t2314 - _t2280*_t2316 - _t2283*_t325 - _t2284*(_t53 * _t53 * _t53 * _t53) - _t2285*_t711*_t883*na - _t2286*_t727 - _t2287*_t2288 - _t2289*_t655 - _t2290*_t753 - _t2290*_t754 - _t2292*_t731 - _t2293*_t2309 - _t2295*_t739 - _t2297*_t2298*_t2299 - _t2299*_t2304 - _t230*_t2313 - _t2305*_t2306 - _t2306*_t2308 - _t2309*_t2310 - _t2318*(-_t2317 + _t703) - _t2319*_t752 - _t2327*_t893 - _t2329*_t753 - _t2329*_t754 - _t2330*_t753 - _t2330*_t754 - _t2378 - _t2388 + 0.16e2*_t26*_t27*_t30*_t711*nb + 0.4e1*_t26*_t27*_t30*na*nb*(-_t2249 - _t2251 - _t2253 - _t2255 - 0.288e3*_t2256 + _t2263) + 0.288e3*_t26*_t30*_t32*_t83*nb + 0.16e2*_t27*_t30*_t40*_t765*nb + 0.16e2*_t27*_t30*_t711*_t92*na*nb + 0.16e2*_t27*_t30*_t765*_t83*na*nb + 0.288e3*_t30*_t32*_t40*_t92*nb + 0.288e3*_t30*_t32*_t83*_t92*na*nb - 0.192e3*_t715*_t718 - 0.96e2*_t724*_t746 - 0.384e3*_t770 - _t893*(-_t2320 + _t2322*_t76) - _t893*(-_t2326 - _t57)) + (_t107 * _t107 * _t107 * _t107)*_t2430 + _t108*(_hc6[126]*_t2283 + _hc8[5]*((0.6160e4 / 0.81e2)*_hc4[1]*_t1876 - _t103*(-_hc4[6]*_t2416 - _hc4[9]*_t776 - _t103*(_hc4[10]*_t2417 + _hc4[12]*_t262 - _t103*(-_hc4[13]*_t1475 - _hc4[14]*_t103) - _t1475*_t2419) - _t1475*_t2420 + (0.56e2 / 0.9e1)*_t18*_t242*_t814 + (0.80e2 / 0.9e1)*_t244*_t808*la) - _t1475*(-_hc4[2]*_t2416 - _t103*_t2420 - _t1475*(_hc4[3]*_t2417 + _hc4[7]*_t262 - _t103*_t2418 - _t1475*(-_hc4[4]*_t1475 - _hc4[8]*_t103)) + (0.56e2 / 0.9e1)*_t18*_t242*_t808 + (0.80e2 / 0.9e1)*_t244*_t805*la - _t513*_t775) - _t237*_t2392 + _t2389*_t241 - 0.440e3 / 0.9e1*_t239*_t800*la + _t2393*_t815 + (0.40e2 / 0.3e1)*_t244*_t809*la) + _hc9[35]*_t18*_t2389 - _t103*(-_hc8[55]*_t776 + _hc9[146]*_t655 - _t103*(_hc8[196]*_t228 + _t2399) + _t1176*_t782 + _t2404*_t53 + _t666*_t791) + _t104*(_t2394 + _t2395*_t788 + _t2396*_t53) + _t2351*_t824 + _t2352*_t253 - _t2353*_t260 + _t2390 - _t2392*_t257 + _t2393*_t792 + _t2397*_t2398 + 0.3e1*_t248*_t785 - _t45*(_t2406 + _t2407 + _t2408*_t53 + _t2415*_t53 - _t45*(_hc8[202]*_t228 + _t2409) + _t666*_t798) + _t53*(_hc6[182]*_t655 - _t103*_t2404 + _t104*_t2396 + _t2397 - _t2415*_t45 - _t2421 + _t2423 + _t2424*_t788 + _t53*(_hc6[203]*_t167 - _t103*_t2403 - _t2414*_t45 + _t2424 + _t2425 + _t2426 + _t2427*_t53 + _t53*(_hc6[209]*_t53 + _hc8[205]*_t104 - _t2428 - _t2429)) + _t666*_t823 + _t687*_t798 + _t782*_t791) + _t799*_t848) + 0.6e1*_t1145*_t233 + _t1256*_t843 + _t1261*_t826 + _t2378 + _t2431*_t773 + _t2432*_t826 + 0.4e1*_t2433*_t836 + 0.6e1*_t2440*_t837 + _t2453*_t956 + _t2461*_t264 + _t2461*_t843 + (_t264 * _t264)*_t267 + _t314*(-0.560e3 / 0.27e2*_hc9[35]*_t2391 + 0.4e1*_t167*_t253 + _t2443 + _t2444*_t260 + _t2445*_t787 + (0.112e3 / 0.9e1)*_t257*_t781 - _t272*_t799 + 0.2e1*_t780 + 0.2e1*_t786 - _t792*_t840 + 0.2e1*_t817 + 0.2e1*_t825) + _t956*(_t102*(-_hc9[146]*_t2455 + (0.32e2 / 0.9e1)*_t2454) + 0.2e1*_t2446 + 0.2e1*_t2448 + 0.2e1*_t2449 + 0.2e1*_t2450 + _t44*(-_hc10[161]*_t2455 - _t2456) + _t842) + _t956*(_hc9[35]*_t2393 + _t102*(-_hc9[146]*_t2458 + (0.16e2 / 0.3e1)*_t2454) + 0.3e1*_t2446 + 0.3e1*_t2448 + 0.3e1*_t2449 + 0.3e1*_t2450 + _t2457 + _t44*(-_hc10[161]*_t2458 - _t2459))) + 0.8e1*_t167*_t170 - _t2462*_t675 + (0.224e3 / 0.9e1)*_t2463 - _t2464*_t680 + (0.16e2 / 0.9e1)*_t2465 + _t2466 + 0.4e1*_t656 + 0.4e1*_t665 + 0.4e1*_t774 + 0.4e1*_t827 + 0.4e1*_t830 + 0.12e2*_t831 + 0.12e2*_t832 + 0.12e2*_t838 + 0.4e1*_t839 + 0.4e1*_t844;
  const double d4F_dna3_dnb = _t1*(_hc7[0]*(0.24e2*_hc1[1]*_t111*_t197*_t26*_t29*_t76*na*nb + 0.24e2*_hc1[1]*_t111*_t217*_t29*_t40*_t76*na*nb + 0.96e2*_hc1[1]*_t111*_t26*_t29*_t40*_t78*na*nb + 0.48e2*_hc1[1]*_t111*_t26*_t29*_t76*_t83*nb + 0.24e2*_hc1[1]*_t116*_t167*_t26*_t29*_t76*na*nb + 0.48e2*_hc1[1]*_t116*_t26*_t29*_t53*_t76*nb + 0.24e2*_hc1[1]*_t167*_t26*_t29*_t40*_t76*na + 0.24e2*_hc1[1]*_t167*_t26*_t29*_t40*_t76*nb + 0.24e2*_hc1[1]*_t167*_t26*_t29*_t76*_t83*na*nb + 0.48e2*_hc1[1]*_t167*_t29*_t40*_t76*_t92*na*nb + 0.24e2*_hc1[1]*_t197*_t26*_t29*_t53*_t76*na*nb + 0.72e2*_hc1[1]*_t217*_t29*_t40*_t53*_t76*na*nb + 0.48e2*_hc1[1]*_t26*_t276*_t29*_t53*_t76*na*nb + 0.96e2*_hc1[1]*_t26*_t29*_t34*_t40*_t7*nb + 0.96e2*_hc1[1]*_t26*_t29*_t34*_t7*_t83*na*nb + 0.48e2*_hc1[1]*_t26*_t29*_t40*_t53*_t76 + 0.288e3*_hc1[1]*_t26*_t29*_t40*_t53*_t78*na*nb + 0.8e1*_hc1[1]*_t26*_t29*_t40*_t655*_t76*na*nb + 0.24e2*_hc1[1]*_t26*_t29*_t40*_t76*_t875*na*nb + 0.48e2*_hc1[1]*_t26*_t29*_t53*_t76*_t83*na + 0.48e2*_hc1[1]*_t26*_t29*_t53*_t76*_t83*nb + 0.96e2*_hc1[1]*_t29*_t34*_t40*_t7*_t92*na*nb + 0.96e2*_hc1[1]*_t29*_t40*_t53*_t76*_t92*nb + 0.96e2*_hc1[1]*_t29*_t53*_t76*_t83*_t92*na*nb + 0.24e2*_hc1[2]*_t111*_t167*_t26*_t29*_t40*_t76*na*nb + 0.48e2*_hc1[2]*_t111*_t26*_t29*_t40*_t53*_t76*nb + 0.48e2*_hc1[2]*_t111*_t26*_t29*_t53*_t76*_t83*na*nb + 0.24e2*_hc1[2]*_t116*_t228*_t26*_t29*_t76*na*nb + 0.8e1*_hc1[2]*_t167*_t26*_t29*_t40*_t53*_t76*na*nb + 0.24e2*_hc1[2]*_t228*_t26*_t29*_t40*_t76*na + 0.24e2*_hc1[2]*_t228*_t26*_t29*_t40*_t76*nb + 0.24e2*_hc1[2]*_t228*_t26*_t29*_t76*_t83*na*nb + 0.48e2*_hc1[2]*_t228*_t29*_t40*_t76*_t92*na*nb + 0.96e2*_hc1[2]*_t26*_t29*_t34*_t40*_t53*_t7*na*nb + 0.8e1*_hc1[2]*_t26*_t29*_t40*_t53*_t752*_t76*na*nb + 0.24e2*_hc1[3]*_t228*_t26*_t29*_t40*_t76*_t891*na*nb + 0.8e1*_hc1[3]*_t26*_t29*_t40*_t729*_t76*na*nb - _t1023*_t876 - _t1026*_t2268*_t2481 - _t1030*_t746 - _t1039*_t2491 - _t111*_t167*_t2524*_t740 - _t113*_t2493 - _t113*_t2515 + 0.4e1*_t116*_t27*_t30*_t765*na*nb + 0.72e2*_t116*_t30*_t32*_t92*na*nb - _t167*_t2521 - _t167*_t2534 + 0.12e2*_t197*_t217*_t27*_t30*na*nb + 0.12e2*_t197*_t26*_t27*_t30 + 0.72e2*_t197*_t26*_t30*_t32*na*nb + 0.12e2*_t197*_t27*_t30*_t92*na + 0.12e2*_t197*_t27*_t30*_t92*nb - _t201*_t2311 - _t202*_t2514 - _t209*_t2487 - _t209*_t2512 + 0.24e2*_t217*_t27*_t30*_t83*nb - _t2247*_t718 - 0.48e2*_t2267 - _t2269*_t2482 - _t2273*_t280 - _t2284*_t729*_t891 - _t2298*_t2501 - _t230*_t2514 - _t2304*_t740 - _t2305*_t2497 - _t2305*_t741 - _t2308*_t747 - _t2311*_t2314 - _t2315*_t742 - _t2316*_t2518 - _t2318*(-_t2317 + 0.4e1*_t76) - _t2328*_t2490 - _t2388 - _t2436*_t2490 - _t2467*_t281*_t719 - _t2467*_t713 - 0.24e2*_t2468 - 0.48e2*_t2469 - 0.96e2*_t2470 - _t2478*_t711 - _t2480*_t281*_t719 - _t2480*_t713 - 0.96e2*_t2484 - 0.288e3*_t2485 - _t2486*_t2487 - _t2486*_t742 - _t2487*_t736 - _t2488*_t740 - _t2490*_t384*_t898 - _t2491*_t2513 - _t2492*_t325 - _t2494*_t53*_t876 - _t2494*_t753 - _t2494*_t754 - _t2495*_t739 - _t2495*_t746 - _t2495*_t879 - _t2496*_t741 - _t2498*_t735 - _t2498*_t744 - _t2499*_t740 - _t2503*_t2523*_t719 - _t2503*_t722 - _t2504*_t2506 - _t2507*_t2508 - _t2509*_t747 - _t2512*_t746*na - _t2512*_t894 - 0.144e3*_t2517 - _t2519*_t753 - _t2519*_t754 - _t2520*_t753 - _t2520*_t754 - _t2521*_t752 - _t2522*_t733 - _t2525*_t737 - _t2526*_t2527*_t891 - _t2529*_t2531 - _t2532*_t2533 - _t2534*_t752 - _t2556 - _t2565 + 0.4e1*_t26*_t27*_t30*_t711*na + 0.12e2*_t26*_t27*_t30*_t859*nb + 0.4e1*_t26*_t27*_t30*na*nb*(-0.120e3*_t2256 + _t2471 + _t2472 + _t2473 - 0.168e3*_t2474 - _t2475 - _t2477) + 0.144e3*_t26*_t30*_t32*_t83*nb + 0.24e2*_t27*_t276*_t30*_t92*nb + 0.4e1*_t27*_t30*_t40*_t765*na + 0.12e2*_t27*_t30*_t40*_t765*nb + 0.4e1*_t27*_t30*_t711*_t92*na*nb + 0.12e2*_t27*_t30*_t765*_t83*na*nb + 0.24e2*_t27*_t30*_t83*_t92 + 0.12e2*_t27*_t30*_t859*_t92*na*nb - _t278*_t282*_t711 - _t278*_t733 - _t280*_t727 - _t284*_t731 + 0.72e2*_t30*_t32*_t40*_t92*na + 0.216e3*_t30*_t32*_t40*_t92*nb + 0.216e3*_t30*_t32*_t83*_t92*na*nb - _t323*_t384*_t719*_t876 - _t655*_t890 - _t655*_t970 - _t691 - _t714 - _t717*_t747 - _t721 - _t723 - _t725*_t739 - _t725*_t746 - _t725*_t870 - _t725*_t879 - _t725*_t919 - _t726 - _t728 - _t732 - _t736*_t742 - _t743 - _t745*_t746 - 0.72e2*_t767 - 0.288e3*_t770) + _t1009*_t264 + _t1009*_t843 + _t108*(_hc6[126]*_t2492 - _t103*(_hc9[146]*_t875 - _t103*(_hc8[156]*_t166 + _t2572) + _t111*_t2400 + _t111*_t2401 + _t166*_t791 + _t2573*_t53) + _t104*(_t2567 + _t2568*_t53 + _t2569 + _t2571*_t53) + _t111*_t2397 - _t111*_t2421 + _t166*_t824 + _t179*_t799 + _t2390 - _t2441*_t260 + 0.2e1*_t248*_t929 + _t253*_t2546 + _t2566 + _t302*_t655 - _t306*_t777 - _t45*(_t111*_t2410 + _t166*_t798 + _t167*_t935 + _t2406 + _t2410*_t53 + _t2574 + _t2577*_t53 - _t45*(_hc8[176]*_t166 + _hc8[202]*_t285)) + _t53*(_hc6[182]*_t875 - _t103*_t2573 + _t104*_t2571 + _t111*_t2424 + _t111*_t2425 + _t166*_t823 + _t167*_t938 + _t179*_t798 + _t179*_t935 + _t2423 - _t2577*_t45 + _t53*(_hc6[203]*_t166 + _t111*_t2427 - _t111*_t2428 + _t2578*_t53 + _t2579)) + _t666*_t940 + _t782*_t933) + _t1145*_t2582 + _t1256*_t309 + _t1292*_t264 + _t1292*_t843 + _t1365*_t843 + _t233*_t2581 + _t2433*_t946 + _t2556 + _t2580*_t924 + _t2583*_t942 + _t2586*_t2587 + _t2595*_t955 + _t2596*_t2597 + _t2598*_t952 + _t2599*_t959 + _t2601*_t2602 + _t314*_t942 + _t314*(_t1051 + _t2443 + _t253*_t751 - _t272*_t937 + _t782*_t950 + _t783 - _t840*_t933 + 0.2e1*_t926 + 0.2e1*_t930 + 0.2e1*_t931 + 0.2e1*_t932 + 0.2e1*_t941) + _t359*_t773 + _t477*_t826 + _t479*_t826 + _t956*(_hc6[126]*_t2591 + 0.3e1*_t2589 + 0.3e1*_t2590 - 0.4e1*_t2592*_t891 + _t2594)) + _t170*_t2591 + (0.140e3 / 0.9e1)*_t2463 + (0.10e2 / 0.9e1)*_t2465 + _t2466 + _t2603*_t299 + _t2604*_t312 + 0.6e1*_t2605 + _t290*_t848 + _t291*_t849 + _t656 + _t665 + _t667 + _t676 + _t681 + _t845 - _t846*_t911 - _t847*_t914 + 0.3e1*_t900 + 0.3e1*_t906 + 0.3e1*_t907 + 0.3e1*_t925 + 0.3e1*_t943 + 0.3e1*_t944 + 0.3e1*_t945 + 0.3e1*_t947 + 0.3e1*_t953 + 0.3e1*_t954 + 0.3e1*_t957;
  const double d4F_dna2_dnb2 = -_hc0[35]*_t184 - _hc0[35]*_t2317 + _t1*(_hc7[0]*(0.32e2*_hc1[1]*_t111*_t116*_t26*_t29*_t76*nb + 0.32e2*_hc1[1]*_t111*_t116*_t29*_t76*_t92*na*nb + 0.16e2*_hc1[1]*_t111*_t197*_t26*_t29*_t76*na*nb + 0.48e2*_hc1[1]*_t111*_t217*_t29*_t40*_t76*na*nb + 0.32e2*_hc1[1]*_t111*_t26*_t276*_t29*_t76*na*nb + 0.32e2*_hc1[1]*_t111*_t26*_t29*_t40*_t76 + 0.192e3*_hc1[1]*_t111*_t26*_t29*_t40*_t78*na*nb + 0.32e2*_hc1[1]*_t111*_t26*_t29*_t76*_t83*na + 0.32e2*_hc1[1]*_t111*_t26*_t29*_t76*_t83*nb + 0.32e2*_hc1[1]*_t111*_t29*_t40*_t76*_t92*na + 0.64e2*_hc1[1]*_t111*_t29*_t40*_t76*_t92*nb + 0.64e2*_hc1[1]*_t111*_t29*_t76*_t83*_t92*na*nb + 0.16e2*_hc1[1]*_t116*_t167*_t26*_t29*_t76*na*nb + 0.64e2*_hc1[1]*_t116*_t26*_t29*_t34*_t7*na*nb + 0.32e2*_hc1[1]*_t116*_t26*_t29*_t53*_t76*na + 0.32e2*_hc1[1]*_t116*_t26*_t29*_t53*_t76*nb + 0.64e2*_hc1[1]*_t116*_t29*_t53*_t76*_t92*na*nb + 0.16e2*_hc1[1]*_t167*_t26*_t29*_t40*_t76*na + 0.16e2*_hc1[1]*_t167*_t29*_t40*_t76*_t92*na*nb + 0.48e2*_hc1[1]*_t217*_t29*_t40*_t53*_t76*na*nb + 0.32e2*_hc1[1]*_t26*_t276*_t29*_t53*_t76*na*nb + 0.16e2*_hc1[1]*_t26*_t29*_t316*_t40*_t76*nb + 0.16e2*_hc1[1]*_t26*_t29*_t316*_t76*_t83*na*nb + 0.16e2*_hc1[1]*_t26*_t29*_t321*_t53*_t76*na*nb + 0.64e2*_hc1[1]*_t26*_t29*_t34*_t40*_t7*na + 0.112e3*_hc1[1]*_t26*_t29*_t34*_t40*_t7*nb + 0.112e3*_hc1[1]*_t26*_t29*_t34*_t7*_t83*na*nb + 0.32e2*_hc1[1]*_t26*_t29*_t40*_t53*_t76 + 0.192e3*_hc1[1]*_t26*_t29*_t40*_t53*_t78*na*nb + 0.16e2*_hc1[1]*_t26*_t29*_t40*_t76*_t875*na*nb + 0.16e2*_hc1[1]*_t26*_t29*_t40*_t78*nb + 0.32e2*_hc1[1]*_t26*_t29*_t53*_t76*_t83*na + 0.16e2*_hc1[1]*_t26*_t29*_t78*_t83*na*nb + 0.16e2*_hc1[1]*_t29*_t316*_t40*_t76*_t92*na*nb + 0.176e3*_hc1[1]*_t29*_t34*_t40*_t7*_t92*na*nb + 0.64e2*_hc1[1]*_t29*_t40*_t53*_t76*_t92*na + 0.32e2*_hc1[1]*_t29*_t40*_t53*_t76*_t92*nb + 0.16e2*_hc1[1]*_t29*_t40*_t78*_t92*na*nb + 0.32e2*_hc1[1]*_t29*_t53*_t76*_t83*_t92*na*nb + 0.32e2*_hc1[2]*_t111*_t116*_t26*_t29*_t53*_t76*na*nb + 0.16e2*_hc1[2]*_t111*_t167*_t26*_t29*_t40*_t76*na*nb + 0.64e2*_hc1[2]*_t111*_t26*_t29*_t34*_t40*_t7*na*nb + 0.32e2*_hc1[2]*_t111*_t26*_t29*_t40*_t53*_t76*na + 0.32e2*_hc1[2]*_t111*_t26*_t29*_t40*_t53*_t76*nb + 0.32e2*_hc1[2]*_t111*_t26*_t29*_t53*_t76*_t83*na*nb + 0.64e2*_hc1[2]*_t111*_t29*_t40*_t53*_t76*_t92*na*nb + 0.16e2*_hc1[2]*_t116*_t228*_t26*_t29*_t76*na*nb + 0.16e2*_hc1[2]*_t228*_t26*_t29*_t40*_t76*na + 0.16e2*_hc1[2]*_t228*_t29*_t40*_t76*_t92*na*nb + 0.16e2*_hc1[2]*_t26*_t29*_t316*_t40*_t53*_t76*na*nb + 0.16e2*_hc1[2]*_t26*_t29*_t329*_t40*_t76*nb + 0.16e2*_hc1[2]*_t26*_t29*_t329*_t76*_t83*na*nb + 0.112e3*_hc1[2]*_t26*_t29*_t34*_t40*_t53*_t7*na*nb + 0.16e2*_hc1[2]*_t26*_t29*_t40*_t53*_t78*na*nb + 0.16e2*_hc1[2]*_t29*_t329*_t40*_t76*_t92*na*nb + 0.16e2*_hc1[3]*_t228*_t26*_t29*_t40*_t76*_t891*na*nb + 0.16e2*_hc1[3]*_t26*_t29*_t329*_t40*_t76*_t834*na*nb - 0.16e2*_t1027*_t204 - _t1027*_t217*_t871 - _t1027*_t2609 - _t1027*_t2622 - _t1027*_t2639 - _t1028*_t916*nb - _t1039*_t2613 - _t113*_t2312*_t870 + 0.8e1*_t116*_t217*_t27*_t30*na + 0.16e2*_t116*_t217*_t27*_t30*nb - _t116*_t217*_t724*_t883*na + 0.48e2*_t116*_t26*_t30*_t32*na + 0.96e2*_t116*_t26*_t30*_t32*nb + 0.8e1*_t116*_t27*_t30*_t765*na*nb + 0.16e2*_t116*_t27*_t30*_t92 + 0.144e3*_t116*_t30*_t32*_t92*na*nb - _t1293*_t2630 - _t1295*_t2613*_t898 - _t1295*_t278*_t888 - _t1310*_t217*_t2272 + 0.4e1*_t197*_t217*_t27*_t30*na*nb + 0.24e2*_t197*_t26*_t30*_t32*na*nb + 0.8e1*_t197*_t27*_t30*_t92*na - _t197*_t326 - _t199*_t2528*_t975 - _t201*_t2627 - _t202*_t26*_t968 - _t202*_t2644 - _t202*_t877 - _t204*_t2438*_t2656 - _t204*_t2619 - _t205*_t230*_t867 - _t205*_t2488 - _t205*_t2499 - _t205*_t2636*_t876 - _t206*_t2308 - _t206*_t2496 - _t206*_t26*_t962*nb - _t208*_t219*_t2511 - _t209*_t2437*_t2656 - _t209*_t2655 - _t217*_t2288 + 0.16e2*_t217*_t27*_t276*_t30*na*nb + 0.4e1*_t217*_t27*_t30*_t321*na*nb + 0.16e2*_t217*_t27*_t30*_t40 + 0.16e2*_t217*_t27*_t30*_t83*na + 0.8e1*_t217*_t27*_t30*_t83*nb - _t219*_t2623 - 0.32e2*_t225 - _t2257*_t2564*nb - _t2257*_t973 - 0.16e2*_t2267 - _t2269*_t716 - _t228*_t2284*_t329 - _t2285*_t917 - _t229*_t2653*_t894 - _t2297*_t282*_t967 - _t230*_t26*_t2629*_t282 - _t230*_t2644 - _t2303*_t59 - _t2305*_t322 - _t2307*_t2640*_t883 - _t2312*_t56*_t870 - _t2314*_t888*nb - _t2319*_t316 - _t2327*_t2652 - _t2328*_t2617 - _t2328*_t2649 - _t2436*_t2617 - 0.16e2*_t2467*_t87 - 0.48e2*_t2468 - 0.32e2*_t2469 - 0.192e3*_t2470 - _t2479*_t326 - 0.192e3*_t2484 - 0.192e3*_t2485 - _t2486*_t2655 - _t2496*_t322 - _t2502*_t2523*_t2613 - _t2513*_t2613 - _t2524*_t2653 - _t2528*_t2649*_t285*nb - _t2529*_t2638 - _t2533*_t2649 - 0.64e2*_t2557 - 0.64e2*_t2558 - _t2559*_t322 - _t2559*_t868 - _t2561*_t322 - _t2562*_t2613 - _t2563*_t2627 + 0.16e2*_t26*_t27*_t276*_t30 + 0.8e1*_t26*_t27*_t30*_t859*na + 0.8e1*_t26*_t27*_t30*_t962*nb + 0.4e1*_t26*_t27*_t30*na*nb*(-0.48e2*_t2256 - 0.11880e5*_t2262 - 0.48e2*_t2474 - _t2476) + 0.96e2*_t26*_t276*_t30*_t32*na*nb + 0.24e2*_t26*_t30*_t32*_t321*na*nb + 0.96e2*_t26*_t30*_t32*_t40 + 0.96e2*_t26*_t30*_t32*_t83*na + 0.48e2*_t26*_t30*_t32*_t83*nb - _t26*_t321*_t868 - 0.32e2*_t2607 - 0.32e2*_t2608 - _t2609*_t2642 - _t2609*_t724 - _t2610*_t2611 - _t2611*_t859*na - 0.16e2*_t2612 - _t2613*_t2625 - _t2613*_t2647 - _t2613*_t2650 - _t2613*_t296 - _t2614*_t716 - _t2615*_t867 - _t2615*_t870 - _t2616*_t875 - _t2617*_t2618 - _t2619*_t870 - _t2620*_t717 - _t2620*_t861 - _t2621*_t864 - _t2621*_t883 - _t2622*_t2642 - _t2622*_t724 - _t2623*_t2641 - _t2623*_t917*nb - _t2624*_t2646 - _t2624*_t279 - _t2624*_t384 - _t2626*_t888 - _t2627*_t881*nb - _t2628*_t2635 - _t2628*_t877 - _t2631*_t875 - _t2632*_t2633 - _t2634*_t735 - _t2634*_t744 - _t2635*_t330 - _t2636*_t2637 - _t2637*_t2654 - _t2637*_t279*_t977 - _t2639*_t724 - _t2643*_t717*na - _t2643*_t867 - _t2644*_t330 - _t2645*_t886 - _t2648*_t31*_t36*_t965 - _t2649*_t2654 - _t2651*_t893 - _t2671 - _t2672 + 0.16e2*_t27*_t276*_t30*_t92*na + 0.16e2*_t27*_t276*_t30*_t92*nb + 0.8e1*_t27*_t30*_t321*_t92*nb + 0.8e1*_t27*_t30*_t40*_t765*na + 0.8e1*_t27*_t30*_t40*_t765*nb + 0.8e1*_t27*_t30*_t765*_t83*na*nb + 0.16e2*_t27*_t30*_t83*_t92 + 0.8e1*_t27*_t30*_t859*_t92*na*nb + 0.8e1*_t27*_t30*_t92*_t962*na*nb - 0.32e2*_t294 - _t296*_t34*_t965*nb + 0.144e3*_t30*_t32*_t40*_t92*na + 0.144e3*_t30*_t32*_t40*_t92*nb + 0.144e3*_t30*_t32*_t83*_t92*na*nb - 0.64e2*_t693 - 0.16e2*_t724*_t867 - 0.48e2*_t767 - 0.192e3*_t770 - 0.64e2*_t863 - _t866 - _t873*_t969 - _t883*_t963 - _t889) + _t1002*_t2440 + _t1006*_t2453 + _t1010*_t2705 + _t1010*_t2709 + _t108*(-_t103*(-_hc9[146]*_t654 - _hc9[146]*_t77 + 0.4e1*_hc9[192]*_t111*_t7*_t76 - _t103*(_t2687 + _t2688) + _t2674*_t53) + _t104*(0.4e1*_hc8[185]*_t111*_t7*_t76 + _t2677*_t53 - _t2685 - _t2686) + _t167*_t997 + _t179*_t992 - _t2441*_t306 + _t248*_t990 - _t253*_t654 - _t253*_t77 + _t2546*_t302 + _t2566 - _t260*_t777 + _t262*_t987 + _t2691 - _t45*(-_hc10[161]*_t654 - _hc10[161]*_t77 + (0.56e2 / 0.9e1)*_hc8[176]*_t111*_t12*_t145 - _t2405 + _t2679*_t53 - _t2690 + 0.4e1*_t7*_t76*_t935) + _t53*(-_hc6[182]*_t654 - _hc6[182]*_t77 - _t103*_t2674 + _t104*_t2677 + (0.56e2 / 0.9e1)*_t12*_t145*_t935 - _t2422 - _t2680 + _t2684*_t53 + 0.4e1*_t7*_t76*_t938) + _t751*_t940) + _t1145*_t332 + _t1185*_t998 + _t1256*_t355 + _t1321*_t2693 + _t1365*_t952 + _t1387*_t233 + _t1397*_t942 + _t1429*_t942 + _t2597*_t2693 + 0.2e1*_t2601*_t946 + _t2671 + _t2692*_t837 + _t2701*_t956 + _t2702*_t357 + _t2703*_t952 + _t2704*_t960 + 0.2e1*_t2707*_t836 + _t2708*_t959 + _t314*(-_hc6[126]*_t184 - _hc6[126]*_t2317 + 0.2e1*_t104*_t990 + (0.112e3 / 0.9e1)*_t12*_t145*_t306 - _t2442 - _t2694 + 0.8e1*_t302*_t7*_t76 + 0.2e1*_t53*_t997 - _t840*_t987) + _t360*_t924 + _t948*_t985) + 0.2e1*_t1000 + 0.2e1*_t1001 + 0.2e1*_t1003 + 0.2e1*_t1004 + 0.2e1*_t1007 + _t170*_t751 + _t2431*_t299 + _t2432*_t309 + _t2466 + 0.4e1*_t2605 + _t2693*_t359 + _t2708*_t479 + _t2710*_t309 + _t2711*_t2712 + (0.56e2 / 0.3e1)*_t2713 + 0.4e1*_t2714 + (0.4e1 / 0.3e1)*_t2715 - _t272*_t911 - _t272*_t981 - _t273*_t914 - _t273*_t982 + _t689 + 0.2e1*_t900 + 0.2e1*_t906 + 0.2e1*_t907 + 0.2e1*_t925 + 0.2e1*_t943 + 0.2e1*_t944 + 0.2e1*_t945 + 0.2e1*_t947 + 0.2e1*_t953 + 0.2e1*_t954 + 0.2e1*_t957 + 0.2e1*_t979 + 0.2e1*_t986 + 0.2e1*_t999;
  const double d4F_dna_dnb3 = -_hc0[35]*_t2736 - _hc0[35]*_t652 + _t1*(_hc7[0]*(0.8e1*_hc1[1]*_t1012*_t26*_t29*_t40*_t76*na*nb + 0.48e2*_hc1[1]*_t111*_t116*_t26*_t29*_t76*na + 0.48e2*_hc1[1]*_t111*_t116*_t26*_t29*_t76*nb + 0.96e2*_hc1[1]*_t111*_t116*_t29*_t76*_t92*na*nb + 0.72e2*_hc1[1]*_t111*_t217*_t29*_t40*_t76*na*nb + 0.48e2*_hc1[1]*_t111*_t26*_t276*_t29*_t76*na*nb + 0.24e2*_hc1[1]*_t111*_t26*_t29*_t321*_t76*na*nb + 0.48e2*_hc1[1]*_t111*_t26*_t29*_t40*_t76 + 0.288e3*_hc1[1]*_t111*_t26*_t29*_t40*_t78*na*nb + 0.48e2*_hc1[1]*_t111*_t26*_t29*_t76*_t83*na + 0.96e2*_hc1[1]*_t111*_t29*_t40*_t76*_t92*na + 0.24e2*_hc1[1]*_t116*_t26*_t29*_t316*_t76*na*nb + 0.168e3*_hc1[1]*_t116*_t26*_t29*_t34*_t7*na*nb + 0.48e2*_hc1[1]*_t116*_t26*_t29*_t53*_t76*na + 0.24e2*_hc1[1]*_t116*_t26*_t29*_t78*na*nb + 0.24e2*_hc1[1]*_t217*_t29*_t40*_t53*_t76*na*nb + 0.24e2*_hc1[1]*_t26*_t29*_t316*_t40*_t76*na + 0.24e2*_hc1[1]*_t26*_t29*_t316*_t40*_t76*nb + 0.24e2*_hc1[1]*_t26*_t29*_t316*_t76*_t83*na*nb + 0.24e2*_hc1[1]*_t26*_t29*_t321*_t53*_t76*na*nb + 0.168e3*_hc1[1]*_t26*_t29*_t34*_t40*_t7*na + 0.96e2*_hc1[1]*_t26*_t29*_t40*_t53*_t78*na*nb + 0.24e2*_hc1[1]*_t26*_t29*_t40*_t78*na + 0.48e2*_hc1[1]*_t29*_t316*_t40*_t76*_t92*na*nb + 0.168e3*_hc1[1]*_t29*_t34*_t40*_t7*_t92*na*nb + 0.24e2*_hc1[1]*_t29*_t40*_t78*_t92*na*nb + 0.8e1*_hc1[2]*_t1043*_t111*_t26*_t29*_t40*_t76*na*nb + 0.48e2*_hc1[2]*_t111*_t116*_t26*_t29*_t53*_t76*na*nb + 0.8e1*_hc1[2]*_t111*_t26*_t29*_t316*_t40*_t76*na*nb + 0.168e3*_hc1[2]*_t111*_t26*_t29*_t34*_t40*_t7*na*nb + 0.48e2*_hc1[2]*_t111*_t26*_t29*_t40*_t53*_t76*na + 0.24e2*_hc1[2]*_t111*_t26*_t29*_t40*_t78*na*nb + 0.24e2*_hc1[2]*_t116*_t26*_t29*_t329*_t76*na*nb + 0.24e2*_hc1[2]*_t26*_t29*_t316*_t40*_t53*_t76*na*nb + 0.24e2*_hc1[2]*_t26*_t29*_t329*_t40*_t76*na + 0.24e2*_hc1[2]*_t26*_t29*_t329*_t40*_t76*nb + 0.24e2*_hc1[2]*_t26*_t29*_t329*_t76*_t83*na*nb + 0.48e2*_hc1[2]*_t29*_t329*_t40*_t76*_t92*na*nb + 0.8e1*_hc1[3]*_t1032*_t26*_t29*_t40*_t76*na*nb + 0.24e2*_hc1[3]*_t26*_t29*_t329*_t40*_t76*_t834*na*nb - _t1012*_t2318 - _t1012*_t966 - _t1012*_t970 - _t1018 - _t1019*_t2478 + 0.4e1*_t1019*_t26*_t27*_t30*nb + 0.4e1*_t1019*_t27*_t30*_t92*na*nb - _t1019*_t281*_t282 - _t1020*nb - _t1021 - _t1024 - _t1025 - _t1026*_t2623*na - 0.24e2*_t1028*_t2606 - _t1029 - _t1030*_t919 - _t1031 - _t1032*_t2284*_t834 - _t1033*_t284 - _t1034*_t734 - _t1035*_t2522 - _t1036 - _t1039*_t316*_t719 - _t1040*_t2533 - _t1040*_t2618 - _t1040*_t279*_t898 - _t1041*_t2302*_t377 - _t1041*_t746 - _t1041*_t870 - _t1041*_t919 - _t1042*_t2509 - _t1042*_t2559 - _t1042*_t2561 - _t1042*_t717 - _t1042*_t861 - _t1043*_t2534 - _t1043*_t2721 - _t1043*_t2731 - _t1043*_t2732 - _t113*_t2312*_t867 - _t113*_t2723 + 0.24e2*_t116*_t217*_t27*_t30*na + 0.144e3*_t116*_t26*_t30*_t32*na + 0.12e2*_t116*_t27*_t30*_t765*na*nb + 0.24e2*_t116*_t27*_t30*_t92 + 0.216e3*_t116*_t30*_t32*_t92*na*nb - _t1295*_t2491*_t977 - _t1307*_t2490*_t861 - _t209*_t330*_t719 + 0.12e2*_t217*_t27*_t30*_t321*na*nb - 0.24e2*_t2269*_t715 - _t2315*_t2512 - 0.72e2*_t2468 - 0.288e3*_t2470 - _t2482*_t2614 - 0.288e3*_t2484 - 0.96e2*_t2485 - _t2486*_t2733*_t740 - _t2491*_t2625 - _t2493*_t56 - _t2496*_t2497 - _t2501*_t2725 - _t2504*_t2727 - _t2507*_t2729 - _t2512*_t2734 - _t2514*_t330 - _t2515*_t56 - _t2518*_t2730 - _t2527*_t2733 - _t2528*_t2531*_t329 - _t2530*_t2648*_t316 - _t2532*_t2636 - _t2532*_t2654 - _t2534*_t316 - _t2565 + 0.12e2*_t26*_t27*_t30*_t321 + 0.12e2*_t26*_t27*_t30*_t962*na + 0.4e1*_t26*_t27*_t30*na*nb*(0.24e2*_t115*_t78 - _t2281*_t66 - _t2471 - _t2472 - _t2473 + _t2475 - _t2477) + 0.72e2*_t26*_t30*_t32*_t321*na*nb - 0.48e2*_t2607 - 0.96e2*_t2608 - 0.48e2*_t2612 - 0.144e3*_t2626*_t32 - _t2645*_t750 - _t2672 + 0.24e2*_t27*_t276*_t30*_t92*na + 0.12e2*_t27*_t30*_t321*_t92*na + 0.12e2*_t27*_t30*_t321*_t92*nb + 0.12e2*_t27*_t30*_t40*_t765*na + 0.4e1*_t27*_t30*_t40*_t765*nb + 0.4e1*_t27*_t30*_t765*_t83*na*nb + 0.12e2*_t27*_t30*_t92*_t962*na*nb - _t2716*_t278*_t719 - _t2716*_t713 - _t2717*_t277 - _t2717*_t283 - _t2718*_t279 - _t2718*_t384 - _t2719*_t279 - _t2719*_t384 - _t2720*_t283 - _t2721*_t316 - _t2723*_t56 - _t2724*_t739 - _t2724*_t746 - _t2724*_t919 - _t2726*_t722 - _t2731*_t316 - _t2732*_t316 - _t2739 - 0.96e2*_t296*_t34*na*nb + 0.216e3*_t30*_t32*_t40*_t92*na + 0.72e2*_t30*_t32*_t40*_t92*nb + 0.72e2*_t30*_t32*_t83*_t92*na*nb - _t740*_t878*_t969 - _t747*_t861 - _t768 - _t771 - 0.48e2*_t972) + _t1005*_t2750 + _t1009*_t2751 + _t1044*_t269 + _t1077*_t312 + _t1077*_t314 + _t108*(_hc6[126]*_t855 - _t103*(_hc9[146]*_t1012 + _t1055*_t2673 + _t111*_t2674) + _t104*(_t111*_t2677 + _t2745 + _t2746) + _t2591*_t997 + _t2691 - _t2736*_t302 + _t2744*_t53 + _t2748 - _t302*_t652) + _t1081*_t985 + _t1082*_t998 + _t1083*_t2586 + _t1087*_t1292 + _t1087*_t959 + _t1292*_t355 + _t1365*_t2751 + _t1387*_t2582 + _t2581*_t332 + _t2604*_t2756 + _t2707*_t2755 + _t2739 + _t2749*_t836 + _t2752*_t2753 + _t2754*(_t2589 + _t2590 - _t2592*_t2695 + _t2696 + _t308) + _t355*_t959 + 0.3e1*_t479*_t998) + 0.3e1*_t1000 + 0.3e1*_t1001 + 0.3e1*_t1003 + 0.3e1*_t1004 + 0.3e1*_t1007 + _t1013 + _t1014 + _t1016 + _t1089 + _t1090*_t299 + _t2604*_t477 + _t2604*_t479 + 0.6e1*_t2714 + _t2757 + _t287*_t7*_t703 + 0.3e1*_t979 + 0.3e1*_t986 + 0.3e1*_t999;
  const double d4F_dnb4 = _t1*(_hc7[0]*(0.32e2*_hc1[1]*_t1012*_t26*_t29*_t40*_t76*na*nb + 0.192e3*_hc1[1]*_t111*_t116*_t26*_t29*_t76*na + 0.192e3*_hc1[1]*_t111*_t116*_t29*_t76*_t92*na*nb + 0.96e2*_hc1[1]*_t111*_t217*_t29*_t40*_t76*na*nb + 0.96e2*_hc1[1]*_t111*_t26*_t29*_t321*_t76*na*nb + 0.384e3*_hc1[1]*_t111*_t26*_t29*_t40*_t78*na*nb + 0.192e3*_hc1[1]*_t111*_t29*_t40*_t76*_t92*na + 0.96e2*_hc1[1]*_t116*_t26*_t29*_t316*_t76*na*nb + 0.96e2*_hc1[1]*_t26*_t29*_t316*_t40*_t76*na + 0.96e2*_hc1[1]*_t29*_t316*_t40*_t76*_t92*na*nb + 0.32e2*_hc1[2]*_t1043*_t111*_t26*_t29*_t40*_t76*na*nb + 0.32e2*_hc1[2]*_t111*_t26*_t29*_t316*_t40*_t76*na*nb + 0.96e2*_hc1[2]*_t116*_t26*_t29*_t329*_t76*na*nb + 0.96e2*_hc1[2]*_t26*_t29*_t329*_t40*_t76*na + 0.96e2*_hc1[2]*_t29*_t329*_t40*_t76*_t92*na*nb + 0.32e2*_hc1[3]*_t1032*_t26*_t29*_t40*_t76*na*nb - _t1012*_t205*_t2650 - _t1012*_t2289 - _t1019*_t1028*_t883*na - _t1019*_t2264 + 0.16e2*_t1019*_t26*_t27*_t30*na + 0.16e2*_t1019*_t27*_t30*_t92*na*nb - _t1027*_t2287*_t920 - 0.48e2*_t1027*_t2722 - 0.48e2*_t1028*_t2728 - _t1033*_t2292 - _t1043*_t2762 - _t1043*_t2763 - _t1043*_t2764 - _t1043*_t286*_t316 - (_t111 * _t111 * _t111 * _t111)*_t2284 + 0.48e2*_t116*_t217*_t27*_t30*na + 0.288e3*_t116*_t26*_t30*_t32*na + 0.16e2*_t116*_t27*_t30*_t765*na*nb + 0.288e3*_t116*_t30*_t32*_t92*na*nb + 0.24e2*_t217*_t27*_t30*_t321*na*nb - _t2246*_t2728 - _t2247*_t2614 - _t2270*_t2483 - _t2276*_t2315*_t330 - _t2276*_t2625*_t316 - _t2276*_t2647*_t316 - _t2276*_t2734*_t330 - _t2280*_t2730 - _t2280*_t278*_t971 - _t2291*_t2717 - _t2291*_t2720 - _t2294*_t2729*_t969 - _t2299*_t2628*_t739 - _t2299*_t2629*_t2725 - _t2299*_t2630*_t377 - _t2312*_t2645 - _t2313*_t330 - _t2388 - 0.96e2*_t2468 - 0.384e3*_t2470 - _t2559*_t2759 - _t2561*_t2759 + 0.4e1*_t26*_t27*_t30*na*nb*(_t2249 + _t2251 + _t2253 + _t2255 + _t2263 - 0.288e3*_t2474) + 0.144e3*_t26*_t30*_t32*_t321*na*nb - 0.192e3*_t2608 - 0.96e2*_t2612 - 0.96e2*_t2640*_t861 - _t2651*_t2652 - _t2652*(_t2320 + _t2322*_t76) - _t2652*(_t2325*_t76 + _t57) + 0.48e2*_t27*_t30*_t321*_t92*na + 0.16e2*_t27*_t30*_t40*_t765*na - _t2717*_t2761 - _t2720*_t2761 - _t2758*_t967 - _t2758*_t969 - _t2760*_t325 - _t2762*_t316 - _t2763*_t316 - _t2764*_t316 - _t2767 - _t286*(_t316 * _t316) + 0.288e3*_t30*_t32*_t40*_t92*na - 0.288e3*_t32*_t887*na - _t890*(-_t2317 - _t703)) + 0.6e1*_t1002*_t2692 + _t1006*_t2701 + _t1006*(_hc11[15]*_t2771 + _t125*((0.16e2 / 0.3e1)*_hc8[25]*_t124*_t22 - 0.4e1*_t2781) + _t2594 + 0.3e1*_t2697 + 0.3e1*_t2698 + 0.3e1*_t2699 + 0.3e1*_t2700) + _t1006*(_t1086 + _t125*((0.32e2 / 0.9e1)*_hc8[25]*_t124*_t22 - 0.8e1 / 0.3e1*_t2781) + 0.2e1*_t2697 + 0.2e1*_t2698 + 0.2e1*_t2699 + 0.2e1*_t2700 + _t44*(-_t2456 - 0.8e1 / 0.3e1*_t2593) + _t841) + 0.4e1*_t1044*_t359 + _t1077*_t1429 + _t1077*_t2710 + _t108*(_hc11[15]*_t22*_t2768 + _hc6[126]*_t2760 + _hc8[1]*((0.6160e4 / 0.81e2)*_hc5[1]*_t1937 - 0.440e3 / 0.9e1*_t1058*_t338*lb + (0.40e2 / 0.3e1)*_t1067*_t343*lb + _t1073*_t2771 - _t126*(-_hc5[9]*_t1047 - _t1059*_t1434 + (0.80e2 / 0.9e1)*_t1066*_t343*lb + (0.56e2 / 0.9e1)*_t1072*_t22*_t341 - _t126*(_hc5[10]*_t2773 + _hc5[12]*_t353 - _t126*(-_hc5[13]*_t1525 - _hc5[14]*_t126) - _t1525*_t2775) - _t1525*_t2776) - _t1525*(-_t1046*_t529 - _t1059*_t2772 + (0.80e2 / 0.9e1)*_t1063*_t343*lb + (0.56e2 / 0.9e1)*_t1066*_t22*_t341 - _t126*_t2776 - _t1525*(_hc5[3]*_t2773 + _hc5[7]*_t353 - _t126*_t2774 - _t1525*(-_hc5[4]*_t1525 - _hc5[8]*_t126))) + _t2768*_t340 - _t2770*_t336) + 0.3e1*_t1053*_t347 + _t1057*_t2771 + _t111*_t2744 - _t126*(_hc11[136]*_t1012 - _hc8[25]*_t1047 + _t1015*_t996 + _t1050*_t1447 + _t111*_t2742 - _t126*(_hc8[191]*_t329 + _t2779)) + _t127*(_t1055*_t2740 + _t111*_t2741 + _t2777) + _t2390 + _t2743*_t2778 + _t2748 + _t2765*_t302 + _t2766*_t997 - _t2770*_t352) + _t1087*_t1425 + _t1087*_t2782 + (_t129 * _t129 * _t129 * _t129)*_t2430 + 0.6e1*_t1387*_t332 + _t267*(_t355 * _t355) + 0.4e1*_t2749*_t946 + _t2767 + _t2782*_t355 + _t479*(-0.560e3 / 0.27e2*_hc11[15]*_t2769 + 0.2e1*_t1048 + (0.112e3 / 0.9e1)*_t1049*_t352 + 0.2e1*_t1054 - _t1057*_t1085 + 0.2e1*_t1075 + 0.2e1*_t1076 + _t2443 + _t2444*_t306 - _t2694 + _t2780*_t994 + 0.4e1*_t302*_t316)) + 0.12e2*_t1002*_t946 + 0.4e1*_t1013 + 0.4e1*_t1014 + 0.4e1*_t1045 + 0.4e1*_t1078 + 0.4e1*_t1080 + 0.4e1*_t1084 + 0.4e1*_t1088 + _t2711*_t316 + _t2757 + 0.12e2*_t332*_t359 + 0.12e2*_t355*_t477;
  const double d4F_dna3_dgaa = _t1*(_t108*(_hc8[5]*(-_hc4[9]*_t2783 - _t103*(_hc4[10]*_t2785 + _hc4[12]*_t1150 + _hc4[9]*_t2787 - _t103*(-_hc4[12]*_t1156 - _hc4[14]*_t416 - _t1158*_t2788) - _t1156*_t814 - _t1475*_t2786) - _t1156*_t815 + (0.80e2 / 0.9e1)*_t1159*_t244*la + (0.56e2 / 0.9e1)*_t1162*_t18*_t242 + (0.28e2 / 0.9e1)*_t132*_t237*_t242 - _t135*_t2784 - _t1475*(_hc4[10]*_t1150 + _hc4[7]*_t2785 - _t103*_t2786 + _t1151*_t418 - _t1156*_t808 - _t1475*(-_hc4[11]*_t416 - _hc4[7]*_t1156 - _hc4[8]*_t1161)) - 0.220e3 / 0.27e2*_t1951*_t419) - _hc8[55]*_t2783 - _t103*(_hc8[55]*_t2787 + _t2399*_t413 - _t2797*_t53 + _t2798*_t53) - _t1156*_t792 + _t1171*_t666 + _t1177*_t782 + _t132*_t243*_t257 - _t133*_t2784 + _t2789*_t788 + _t2812 + _t415*_t655 + _t422*_t785 + _t53*(-_t103*_t2798 - _t1156*_t791 + _t1166*_t167 + _t2789 + _t2795 + _t2796*_t53 + _t2799 + _t2803 + _t53*(_hc8[185]*_t422 + _t2791*_t53 - _t2792 - _t2793 - _t2794))) + _t1182*_t2583 + _t1182*_t314 + _t1189*_t2598 + _t1192*_t2599 + _t1256*_t427 + _t141*_t2595 + _t1603*_t2596 + _t1655*_t264 + _t1655*_t843 + _t2596*_t2819 + _t2602*_t2820 + _t2815*_t427 + _t2869 + _t314*(0.2e1*_t1164 + 0.2e1*_t1172 + 0.2e1*_t1173 + 0.2e1*_t1175 - _t1177*_t840 + _t133*_t243 - _t257*_t2813 + _t2814 + _t789*_t800) + _t552*_t773 + _t576*_t826 + _t956*(0.3e1*_hc8[5]*_t422 - 0.2e1*_t101*_t133 - 0.2e1*_t1187 - _t2818 + 0.3e1*_t415*_t834)) + 0.3e1*_t1183 + 0.3e1*_t1184 + 0.3e1*_t1186 + 0.3e1*_t1190 + 0.3e1*_t1191 + _t1192*_t2871 + _t2870*_t427 + _t2875;
  const double d4F_dna3_dgab = _t1*(_hc7[0]*(0.4e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t167*_t29*_t40*_t400*na*nb + 0.8e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*nb + 0.8e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t400*_t53*_t83*na*nb + 0.48e2*_hc1[1]*_t29*_t40*_t447*_t53*_t76*na*nb + 0.4e1*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t228*_t29*_t40*_t400*na*nb + 0.12e2*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*nb + 0.12e2*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t83*na*nb + 0.2e1*_hc2[1]*_t137*_t14*_t145*_t15*_t197*_t30*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t711*na*nb - _t1216*_t2823 + 0.12e2*_t1231*_t27*_t30*_t40*nb + 0.12e2*_t1231*_t27*_t30*_t83*na*nb - _t1299*_t2824 - _t1543*_t2881 + 0.12e2*_t197*_t27*_t30*_t447*na*nb - _t198*_t2876 - _t202*_t2879 - _t202*_t2880 - _t230*_t2879 - _t230*_t2880 - _t2324*_t2829 - _t2467*_t2830 + 0.24e2*_t27*_t30*_t447*_t83*nb - _t2821*_t447 - _t2822*_t448 - _t2826*_t2877 - _t2828*_t447 - _t2878*_t735 - _t2878*_t744 - _t2882*_t655 - _t2883*_t731 - _t2884*_t753 - _t2884*_t754 - _t2901 - _t2908) + _t108*(_t1238*_t666 + _t1241*_t687 + _t138*_t2407 + _t260*_t2896 + _t2916 - _t435*_t799 - _t45*(_t138*_t2409 - _t2910*_t53 + _t2911*_t53 + _t2913) + _t53*(_t138*_t2411 - _t2911*_t45 + _t2912 - _t435*_t798 + _t53*(_hc10[208]*_t10*_t137*_t53 - _t2909))) + _t1234*_t2580 + _t1245*_t2583 + _t1245*_t314 + _t1253*_t2598 + _t1256*_t457 + _t1362*_t264 + _t1362*_t843 + _t149*_t2595 + _t149*_t2927 + _t150*_t2433 + _t1897*_t264 + _t1897*_t843 + _t1898*_t2599 + _t2587*_t2919 + _t2596*_t2926 + _t2815*_t457 + _t2866*_t453 + _t2901 + _t2917*_t457 + _t2925*_t773 + _t314*(0.2e1*_t1239 - _t1241*_t272 + 0.2e1*_t1242 - _t1251*_t260 + _t2921) + _t596*_t826 + _t626*_t826 + _t956*(0.3e1*_hc10[161]*_t10*_t137*_t834 - _t2924)) + 0.3e1*_t1199 - _t1202*_t846 + 0.3e1*_t1205 - _t1208*_t847 + 0.3e1*_t1235 + 0.3e1*_t1246 + 0.3e1*_t1247 + 0.3e1*_t1248 + 0.3e1*_t1254 + 0.3e1*_t1257 + 0.3e1*_t1258 + _t149*_t2917 - _t173*_t2923 + _t2460*_t2928 + _t2603*_t453 + _t2870*_t457 + _t2929;
  const double d4F_dna3_dgbb = _t1*(_t108*(_t1265*_t666 + _t2812 + _t461*_t655 + _t53*(_t1264*_t167 + _t2803 + _t53*(-_t2794 + _t2930*_t53))) + _t1256*_t462 + _t1268*_t2583 + _t1268*_t314 + _t1271*_t2598 + _t1275*_t2599 + _t157*_t2595 + _t1741*_t264 + _t1741*_t843 + _t2596*_t2931 + _t2602*_t2932 + _t2815*_t462 + _t2869 + _t2917*_t462 + _t314*(0.2e1*_t1266 + 0.2e1*_t1267 + _t2814) + _t590*_t773 + _t607*_t826 + _t956*(-_t2818 + 0.3e1*_t461*_t834)) + 0.3e1*_t1269 + 0.3e1*_t1270 + 0.3e1*_t1272 + 0.3e1*_t1273 + 0.3e1*_t1274 + _t1275*_t2871 + _t2870*_t462 + _t2875;
  const double d4F_dna2_dnb_dgaa = _t1*(_t1009*_t1189 + _t108*(-_t103*(_hc8[156]*_t132*_t19*_t2712 - _t111*_t2797 + _t2572*_t413) + _t111*_t2789 + _t111*_t2795 + _t111*_t2799 - _t1156*_t933 + _t1171*_t166 + _t1277*_t167 + _t2938 + _t415*_t875 + _t422*_t929 + _t53*(-_t111*_t2792 - _t111*_t2793 + _t111*_t2796 + _t1166*_t166 + _t2933*_t53 + _t2935)) + _t1182*_t477 + _t1182*_t479 + _t1185*_t1282 + _t1189*_t1292 + _t1192*_t949 + _t1255*_t475 + _t1256*_t475 + _t1259*_t475 + _t141*_t2705 + _t141*_t2944 + _t141*_t2947 + _t141*_t2948 + _t141*_t2951 + _t1655*_t952 + _t1773*_t2943 + _t2819*_t2945 + _t2939*_t299 + _t2942*_t427 + _t2946*_t427 + _t2999 + _t314*(0.2e1*_t1278 + 0.2e1*_t1279 - _t1409*_t2940 - _t2813*_t950 + _t2941 + _t415*_t751) + _t552*_t924 + _t576*_t942 + _t956*(_t415*_t891 - _t425)) + _t1193 + _t3000 + _t3002;
  const double d4F_dna2_dnb_dgab = _t1*(_hc7[0]*((0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t167*_t29*_t40*_t400*na*nb + (0.16e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t2966*_t40*_t7*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t40*_t400*_t53*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t400*_t53*_t83*na*nb + 0.16e2*_hc1[1]*_t111*_t29*_t40*_t447*_t76*na*nb + 0.32e2*_hc1[1]*_t29*_t40*_t447*_t53*_t76*na*nb + (0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t228*_t29*_t40*_t400*na*nb + 0.8e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*nb + 0.8e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t83*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t197*_t30*na + (0.4e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t276*_t30*nb + (0.4e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t83 + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t859*na*nb - _t1140*_t2508 + 0.4e1*_t116*_t1231*_t27*_t30*na*nb - _t1216*_t868 - _t1221*_t1412 - _t1221*_t2831 - _t1221*_t3011 - _t1223*_t3012 + 0.4e1*_t1231*_t27*_t30*_t40*na + 0.8e1*_t1231*_t27*_t30*_t40*nb + 0.8e1*_t1231*_t27*_t30*_t83*na*nb - _t1232 - 0.4e1 / 0.3e1*_t1297 + 0.4e1*_t197*_t27*_t30*_t447*na*nb - _t2293*_t3005 - _t2293*_t3009 - _t2310*_t3005 - _t2310*_t3009 - _t2387*_t447 - _t2508*_t376*_t484 - _t2525*_t3014 - _t2633*_t3004 + 0.8e1*_t27*_t30*_t447*_t83*nb - _t2833*_t3008 - _t2877*_t2954 - _t2877*_t2957 - _t2952*_t448 - _t2953*_t448 - 0.8e1 / 0.3e1*_t2958 - _t2961*_t3006 - _t2962*_t3007 - _t2970*_t3013 - _t2972*_t3014 - 0.8e1 / 0.3e1*_t2976 - _t3003*_t735 - _t3003*_t744 - _t3010*_t876 - _t3012*_t378 - _t3023 - _t3024 - _t3026) + _t1009*_t1253 + _t108*(_t1238*_t166 + _t1241*_t179 + _t1346*_t167 + _t1350*_t179 + _t138*_t2574 + _t2805 + _t2916 + _t3027 - _t435*_t937 - _t45*(0.2e1*_t2936 + _t3029*_t53 + _t3031) + _t53*(0.2e1*_hc10[197]*_t1348 + _t3028*_t53 + _t3030)) + _t1145*_t487 + _t1185*_t1353 + _t1234*_t359 + _t1245*_t477 + _t1245*_t479 + _t1253*_t1292 + _t1255*_t489 + _t1256*_t489 + _t1259*_t489 + _t1344*_t948 + _t1362*_t952 + _t149*_t2705 + _t149*_t2709 + _t149*_t2944 + _t149*_t2947 + _t149*_t2948 + _t149*_t2951 + _t149*_t3035 + _t150*_t2601 + _t1791*_t2997 + _t1898*_t949 + _t2925*_t924 + _t2926*_t2945 + _t2942*_t457 + _t2946*_t457 + _t2996*_t453 + _t2998*_t453 + _t3023 + _t3032*_t837 + _t3033*_t457 + _t314*(0.4e1*_hc10[161]*_t1348 + 0.2e1*_t1347 + _t3034) + _t596*_t942 + _t626*_t942 + _t956*(_hc10[161]*_t10*_t137*_t891 - _t456)) + _t1199 + _t1203 + _t1204 + _t1205 + _t1209 - _t1251*_t290 + _t1260 - _t1338*_t272 - _t1340*_t273 + _t2929 + _t3036;
  const double d4F_dna2_dnb_dgbb = _t1*(_t1009*_t1271 + _t108*(_t1265*_t166 + _t1367*_t167 + _t2938 + _t461*_t875 + _t53*(_t1264*_t166 + _t2935 + _t3037*_t53)) + _t1185*_t1369 + _t1255*_t503 + _t1256*_t503 + _t1259*_t503 + _t1268*_t477 + _t1268*_t479 + _t1271*_t1292 + _t1275*_t949 + _t157*_t2705 + _t157*_t2944 + _t157*_t2947 + _t157*_t2948 + _t157*_t2951 + _t1741*_t952 + _t1812*_t2943 + _t2931*_t2945 + _t2942*_t462 + _t2946*_t462 + _t2999 + _t3033*_t462 + _t314*(0.2e1*_t1368 + _t2941 + _t461*_t751) + _t590*_t924 + _t607*_t942 + _t956*(_t461*_t891 - _t502)) + _t1276 + _t3002 + _t3038;
  const double d4F_dna_dnb2_dgaa = _t1*(_t1006*(_t415*_t834 - _t426) + _t108*(-_t103*(_t2687*_t413 + _t2688*_t413) - _t1156*_t987 + 0.4e1*_t1277*_t7*_t76 + _t3039*_t53 - _t3042 - _t415*_t654 - _t415*_t77 + _t422*_t990) + _t1282*_t1397 + _t1282*_t1429 + _t1292*_t1398 + _t1394*_t312 + _t1394*_t314 + _t1398*_t959 + _t1402*_t949 + _t141*_t2704 + _t141*_t2752 + _t141*_t3043 + _t141*_t3046 + _t141*_t3049 + _t1425*_t427 + _t1427*_t427 + _t1603*_t332 + _t1655*_t355 + _t1793*_t949 + _t1795*_t949 + _t2703*_t475 + _t2945*_t3044 + _t3033*_t475 + _t3067 + _t552*_t985 + _t576*_t998) + _t1403 + _t3000 + _t3069;
  const double d4F_dna_dnb2_dgab = _t1*(_hc7[0]*((0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t116*_t137*_t14*_t15*_t29*_t400*na*nb + (0.8e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*na + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t1303*_t137*_t14*_t15*_t29*_t40*na*nb + (0.28e2 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t2966*_t40*_t7*na*nb + (0.4e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t316*_t40*_t400*na*nb + 0.32e2*_hc1[1]*_t111*_t29*_t40*_t447*_t76*na*nb + 0.16e2*_hc1[1]*_t29*_t40*_t447*_t53*_t76*na*nb + (0.4e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t29*_t329*_t40*_t400*na*nb + 0.8e1*_hc2[1]*_t1137*_t116*_t137*_t14*_t15*_t30*na*nb + 0.8e1*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*na + (0.4e1 / 0.3e1)*_hc2[1]*_t116*_t137*_t14*_t145*_t15*_t30 + (0.4e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t276*_t30*na + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t321*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t962*na*nb - 0.8e1 / 0.3e1*_t111*_t2975 - 0.4e1 / 0.3e1*_t1117*_t1310 - _t1121*_t2729 - _t113*_t3008*_t40 - _t1140*_t2729 + 0.8e1*_t116*_t1231*_t27*_t30*na*nb + 0.8e1*_t116*_t27*_t30*_t447*na - _t1219*_t971 + 0.8e1*_t1231*_t27*_t30*_t40*na + 0.4e1*_t1231*_t27*_t30*_t40*nb + 0.4e1*_t1231*_t27*_t30*_t83*na*nb - _t1299*_t3070 - _t1330*_t2628 - _t1330*_t330 - _t1334*_t2628 - _t1334*_t3060 - _t1334*_t3061 - _t1384*_t3012 - _t1408 - _t1410*_t55 - _t1411 - _t1412*_t3006 - _t1413*_t376*_t878 - _t2628*_t2973 + 0.4e1*_t27*_t30*_t321*_t447*na*nb - _t2831*_t3006 - _t2877*_t3055 - _t2877*_t3057 - _t2973*_t330 - _t2990*_t3007 - _t2994 - _t3013*_t3059 - _t3026 - _t3050*_t448 - _t3052*_t447 - _t3053*_t448 - _t3054*_t448 - _t3056*_t447 - _t3073) + _t1002*_t2919 + _t1006*(_hc10[161]*_t10*_t137*_t834 - _t456) + _t108*(-0.6e1*_hc10[161]*_t137*_t3063 + (0.56e2 / 0.9e1)*_t12*_t1350*_t145 + 0.4e1*_t1346*_t7*_t76 - _t1349*_t401 + (0.56e2 / 0.9e1)*_t137*_t145*_t306 - _t2914 - _t2915 - _t3074 - _t3075 + _t3076*_t53) + _t1292*_t1422 + _t1344*_t360 + _t1353*_t1397 + _t1353*_t1429 + _t1362*_t355 + _t1387*_t453 + _t1414*_t269 + _t1418*_t312 + _t1418*_t314 + _t1422*_t959 + _t1424*_t457 + _t1425*_t457 + _t1427*_t457 + _t149*_t2704 + _t149*_t2752 + _t149*_t3043 + _t149*_t3046 + _t149*_t3049 + _t149*_t3079 + _t150*_t2707 + _t1838*_t949 + _t1839*_t949 + _t1897*_t355 + _t1924*_t949 + _t1925*_t949 + _t2597*_t3077 + _t2703*_t489 + _t2925*_t985 + _t2996*_t487 + _t3033*_t489 + _t3073 + _t596*_t998 + _t626*_t998) + _t1405 + _t1406 + _t1428 + _t3036 + _t3080;
  const double d4F_dna_dnb2_dgbb = _t1*(_t1006*(-_t425 + _t461*_t834) + _t108*(0.4e1*_t1367*_t7*_t76 - _t3042 + _t3085*_t53 - _t461*_t654 - _t461*_t77) + _t1292*_t1455 + _t1369*_t1397 + _t1369*_t1429 + _t1424*_t462 + _t1425*_t462 + _t1427*_t462 + _t1449*_t312 + _t1449*_t314 + _t1455*_t959 + _t1458*_t949 + _t157*_t2704 + _t157*_t2752 + _t157*_t3043 + _t157*_t3046 + _t157*_t3049 + _t1741*_t355 + _t1852*_t949 + _t1854*_t949 + _t2703*_t503 + _t2945*_t3086 + _t3033*_t503 + _t3067 + _t590*_t985 + _t607*_t998) + _t1459 + _t3038 + _t3069;
  const double d4F_dnb3_dgaa = _t1*(_t1006*(-_t2818 + 0.3e1*_t415*_t891) + _t1044*_t552 + _t1077*_t576 + _t108*(_t1012*_t415 + _t1015*_t1277 + _t111*_t3039 + _t3087) + _t1082*_t1394 + _t1087*_t1795 + _t1394*_t479 + _t1398*_t3090 + _t1402*_t2751 + _t141*_t2750 + _t1425*_t475 + _t1795*_t355 + _t2755*_t3092 + _t3044*_t3091 + _t3088*_t475 + _t3089*_t475 + _t3105 + _t479*(0.2e1*_t1392 + 0.2e1*_t1393 + _t2941)) + 0.3e1*_t1395 + 0.3e1*_t1396 + 0.3e1*_t1399 + 0.3e1*_t1400 + 0.3e1*_t1401 + _t1402*_t3107 + _t3106*_t475 + _t3108;
  const double d4F_dnb3_dgab = _t1*(_hc7[0]*(0.8e1*_hc1[1]*_hc2[1]*_t111*_t116*_t137*_t14*_t15*_t29*_t400*na*nb + 0.8e1*_hc1[1]*_hc2[1]*_t111*_t137*_t14*_t15*_t29*_t40*_t400*na + 0.4e1*_hc1[1]*_hc2[1]*_t137*_t14*_t15*_t29*_t316*_t40*_t400*na*nb + 0.48e2*_hc1[1]*_t111*_t29*_t40*_t447*_t76*na*nb + 0.4e1*_hc1[2]*_hc2[1]*_t137*_t14*_t15*_t29*_t329*_t40*_t400*na*nb + (0.2e1 / 0.3e1)*_hc2[1]*_t1019*_t137*_t14*_t145*_t15*_t30*na*nb + 0.12e2*_hc2[1]*_t1137*_t116*_t137*_t14*_t15*_t30*na*nb + 0.12e2*_hc2[1]*_t1137*_t137*_t14*_t15*_t30*_t40*na + 0.2e1*_hc2[1]*_t137*_t14*_t145*_t15*_t30*_t321*na - _t1012*_t2882 - _t1033*_t2883 - _t1041*_t3025 - _t1042*_t1216 - _t1043*_t3111 - _t1117*_t2628*_t64 + 0.12e2*_t116*_t1231*_t27*_t30*na*nb + 0.24e2*_t116*_t27*_t30*_t447*na + 0.12e2*_t1231*_t27*_t30*_t40*na - _t1301*_t2728*_t65 - _t2323*_t3100 - _t2324*_t3098 - _t2628*_t3109*_t65 + 0.12e2*_t27*_t30*_t321*_t447*na*nb - _t2724*_t3025 - _t2877*_t3096 - _t2881*_t3110 - _t2908 - _t3093*_t447 - _t3094*_t448 - _t3095*_t86 - _t3097*_t447 - _t3099*_t64 - _t3109*_t330*_t65 - _t3111*_t316 - _t3112) + _t1006*(0.3e1*_hc10[161]*_t10*_t137*_t891 - _t2924) + _t1044*_t2925 + _t1077*_t596 + _t1077*_t626 + _t108*(_t1015*_t1346 + _t111*_t3076 + _t1350*_t687 + _t138*_t2747 + _t2896*_t306 + _t2916 - _t3074 - _t3075) + _t1081*_t1414 + _t1082*_t1418 + _t1083*_t3032 + _t1087*_t1839 + _t1087*_t1924 + _t1418*_t479 + _t1422*_t3090 + _t1425*_t489 + _t149*_t2750 + _t149*_t3114 + _t149*_t3115 + _t150*_t2749 + _t1839*_t355 + _t1924*_t355 + _t1925*_t2751 + _t3088*_t489 + _t3089*_t489 + _t3104*_t487 + _t3112 + _t479*(0.2e1*_t1416 + 0.2e1*_t1417 + _t3034)) + _t1090*_t487 + 0.3e1*_t1405 + 0.3e1*_t1406 + 0.3e1*_t1415 + 0.3e1*_t1419 + 0.3e1*_t1420 + 0.3e1*_t1421 + 0.3e1*_t1423 + 0.3e1*_t1426 + _t149*_t2754 + _t149*_t3088 + _t2756*_t2928 + _t3080 + _t3106*_t489;
  const double d4F_dnb3_dgbb = _t1*(_t1006*(0.3e1*_hc8[1]*_t500 - 0.2e1*_t124*_t153 - 0.2e1*_t1453 - _t2818 + 0.3e1*_t461*_t891) + _t1044*_t590 + _t1077*_t607 + _t108*(_hc8[1]*(-_hc5[9]*_t3116 - _t1073*_t1366 - _t126*(_hc5[10]*_t3118 + _hc5[12]*_t1430 + _hc5[9]*_t3084 - _t1072*_t1366 - _t126*(-_hc5[12]*_t1366 - _hc5[14]*_t493 - _t1437*_t3120) - _t1525*_t3119) + (0.80e2 / 0.9e1)*_t1438*_t343*lb + (0.56e2 / 0.9e1)*_t1441*_t22*_t341 + (0.28e2 / 0.9e1)*_t152*_t336*_t341 - _t1525*(_hc5[10]*_t1430 + _hc5[7]*_t3118 - _t1066*_t1366 - _t126*_t3119 + _t1431*_t496 - _t1525*(-_hc5[11]*_t493 - _hc5[7]*_t1366 - _hc5[8]*_t1440)) - 0.220e3 / 0.27e2*_t1991*_t497 - _t3117*_t495) - _hc8[25]*_t3116 + _t1012*_t461 + _t1015*_t1367 + _t1050*_t1448 + _t1053*_t500 + _t1055*_t3081 - _t1057*_t1366 + _t111*_t3085 - _t126*(_hc8[25]*_t3084 - _t111*_t3082 + _t111*_t3083 + _t155*_t2779) + _t152*_t342*_t352 - _t153*_t3117 + _t3087) + _t1082*_t1449 + _t1087*_t1854 + _t1425*_t503 + _t1449*_t479 + _t1455*_t3090 + _t1458*_t2751 + _t157*_t2750 + _t1854*_t355 + _t2755*_t3122 + _t3086*_t3091 + _t3088*_t503 + _t3089*_t503 + _t3105 + _t479*(_t1056*_t1058 - _t1085*_t1448 + 0.2e1*_t1443 + 0.2e1*_t1444 + 0.2e1*_t1445 + 0.2e1*_t1446 + _t153*_t342 + _t2941 - _t3121*_t352)) + 0.3e1*_t1450 + 0.3e1*_t1451 + 0.3e1*_t1452 + 0.3e1*_t1456 + 0.3e1*_t1457 + _t1458*_t3107 + _t3106*_t503 + _t3108;
  const double d4F_dna3_dla = _t1*(_t108*(_hc8[5]*(-_t103*(_hc4[10]*_t1472*_t18 + _hc4[7]*_t3129 - _t103*(-_hc4[11]*_t512 - _hc4[13]*_t1473 - _t813) - _t1475*_t3130 + _t811 - _t812) + (0.80e2 / 0.9e1)*_t1474*_t244*la - _t1475*(_hc4[3]*_t3129 - _t103*_t3130 + _t1472*_t1953 - _t1475*(-_hc4[4]*_t512 - _hc4[8]*_t1473 - _t804) + _t803 - _t806) + (0.56e2 / 0.9e1)*_t1476*_t18*_t242 - 0.280e3 / 0.27e2*_t1951*_t513 + (0.80e2 / 0.9e1)*_t239*_t244 - 0.440e3 / 0.27e2*_t3128*la - _t802 - _t810) + _t1467*_t666 + _t159*_t2394 + _t3125*_t788 + _t515*_t785 + _t53*(_t159*_t2395 + _t3125 + _t3126*_t53 + _t53*(_hc8[205]*_t1466 + _t3126))) + _t1256*_t517 + _t1461*_t2598 + _t1479*_t2583 + _t1479*_t314 + _t160*_t2595 + _t160*_t2927 + _t160*_t3131 + _t160*_t3132 + _t160*_t3133 + _t1968*_t264 + _t1968*_t843 + _t1969*_t2599 + _t2815*_t517 + _t2917*_t517 + _t314*(0.2e1*_t1463 + 0.2e1*_t1465 + 0.2e1*_t1468 + 0.2e1*_t1478) + _t956*(0.3e1*_t3124 + 0.3e1*_t516)) + 0.3e1*_t1460 + 0.3e1*_t1462 + 0.3e1*_t1480 + 0.3e1*_t1481 + _t160*_t2917 + _t160*_t3123 + _t2870*_t517;
  const double d4F_dna3_dlb = _t1*(_t108*(_t3135*_t666 + _t520*_t655 + _t53*(_hc8[183]*_t1484 + _t228*_t3136)) + _t1255*_t2398*_t520 + _t1256*_t1504 + _t1487*_t2583 + _t1487*_t314 + _t1504*_t2815 + _t1504*_t3123 + _t163*_t2595 + _t163*_t2927 + _t163*_t3131 + _t163*_t3132 + _t163*_t3133 + _t2599*_t3138 + _t264*_t3137 + 0.3e1*_t3134*_t956 + _t3137*_t843 + _t314*(0.2e1*_t1486 + _t520*_t666)) + 0.3e1*_t1488 + 0.3e1*_t1489 + 0.3e1*_t1490 + _t1504*_t2870 + 0.6e1*_t1504*_t314 + _t163*_t2917 + _t163*_t3123;
  const double d4F_dna2_dnb_dla = _t1*(_t1009*_t1461 + _t108*(_t111*_t3125 + _t1467*_t166 + _t159*_t2567 + _t159*_t2569 + _t515*_t929 + _t53*(_t111*_t3126 + _t159*_t2568 + _t159*_t2570)) + _t1185*_t1495 + _t1255*_t1492 + _t1256*_t1492 + _t1292*_t1461 + _t1479*_t477 + _t1479*_t479 + _t1507*_t2460 + _t160*_t2705 + _t160*_t2709 + _t160*_t2944 + _t160*_t2947 + _t160*_t2948 + _t160*_t2951 + _t160*_t3035 + _t160*_t3140 + _t160*_t3141 + _t160*_t3142 + _t1969*_t949 + _t2942*_t517 + _t2946*_t517 + _t3033*_t517 + _t3139*_t956 + _t314*(0.2e1*_t1493 + 0.2e1*_t1494 + _t523*_t751)) + _t1482 + _t3143;
  const double d4F_dna2_dnb_dlb = _t1*(_t1009*_t1483 + _t108*(_t1500*_t167 + _t166*_t3135 + _t520*_t875 + _t53*(_t1485*_t166 + _t3146*_t53)) + _t1185*_t1502 + _t1255*_t535 + _t1256*_t535 + _t1259*_t535 + _t1292*_t1483 + _t1364*_t1483 + _t1483*_t959 + _t1487*_t477 + _t1487*_t479 + _t1504*_t2942 + _t163*_t2705 + _t163*_t2709 + _t163*_t2944 + _t163*_t2947 + _t163*_t2948 + _t163*_t2951 + _t163*_t3035 + _t163*_t3140 + _t163*_t3141 + _t163*_t3142 + _t3138*_t949 + _t314*(0.2e1*_t1501 + _t520*_t751) + _t956*(_t3144 + _t532)) + _t1491 + _t3147;
  const double d4F_dna_dnb2_dla = _t1*(_t1006*(_t3124 + _t516) + _t1009*_t1507 + _t108*(_hc8[185]*_t111*_t159*_t751 - _t159*_t2685 - _t159*_t2686 + _t3148*_t53 + _t515*_t990) + _t1292*_t1507 + _t1364*_t1507 + _t1397*_t1495 + _t1424*_t517 + _t1425*_t517 + _t1427*_t517 + _t1429*_t1495 + _t1507*_t959 + _t1510*_t312 + _t1510*_t314 + _t160*_t2704 + _t160*_t2752 + _t160*_t3043 + _t160*_t3046 + _t160*_t3049 + _t160*_t3079 + _t160*_t3151 + _t160*_t3152 + _t1968*_t355 + _t1987*_t949 + _t3149*_t949 + _t3150*_t949) + _t1513 + _t3143;
  const double d4F_dna_dnb2_dlb = _t1*(_t1006*_t3134 + _t108*(0.4e1*_t1500*_t7*_t76 + _t3155*_t53 - _t520*_t654 - _t520*_t77) + _t1292*_t1514 + _t1397*_t1502 + _t1424*_t1504 + _t1425*_t1504 + _t1429*_t1502 + _t1483*_t2756 + _t1514*_t959 + _t1529*_t312 + _t1529*_t314 + _t163*_t2704 + _t163*_t2752 + _t163*_t3043 + _t163*_t3046 + _t163*_t3049 + _t163*_t3079 + _t163*_t3151 + _t163*_t3152 + _t1928*_t949 + _t1988*_t949 + _t2703*_t535 + _t3033*_t535 + _t3137*_t355 + _t3153*_t949) + _t1532 + _t3147;
  const double d4F_dnb3_dla = _t1*(_t108*(_t111*_t3148 + _t159*_t2745 + _t159*_t2746) + _t1082*_t1510 + _t1087*_t1987 + _t1424*_t2778*_t523 + _t1425*_t1492 + _t1492*_t3089 + _t1492*_t3156 + _t1510*_t479 + _t160*_t2750 + _t160*_t3114 + _t160*_t3115 + _t160*_t3157 + _t160*_t3158 + _t1987*_t355 + _t2751*_t3150 + _t2754*_t3139 + _t479*(0.2e1*_t1508 + 0.2e1*_t1509)) + _t1492*_t3106 + 0.6e1*_t1492*_t479 + 0.3e1*_t1511 + 0.3e1*_t1512 + _t160*_t2754 + _t160*_t3088 + _t160*_t3156;
  const double d4F_dnb3_dlb = _t1*(_t1006*(0.3e1*_t3144 + 0.3e1*_t532) + _t108*(_hc8[1]*(-_t1060 - _t1068 - _t126*(_hc5[10]*_t1522*_t22 + _hc5[7]*_t3160 + _t1069 - _t1070 - _t126*(-_hc5[11]*_t528 - _hc5[13]*_t1523 - _t1071) - _t1525*_t3161) + (0.80e2 / 0.9e1)*_t1524*_t343*lb - _t1525*(_hc5[3]*_t3160 + _t1061 - _t1064 - _t126*_t3161 + _t1522*_t1993 - _t1525*(-_hc5[4]*_t528 - _hc5[8]*_t1523 - _t1062)) + (0.56e2 / 0.9e1)*_t1526*_t22*_t341 - 0.280e3 / 0.27e2*_t1991*_t529 - 0.440e3 / 0.27e2*_t2772*_t3159 + (0.80e2 / 0.9e1)*_t338*_t343) + _t1015*_t1500 + _t1053*_t531 + _t1055*_t3154 + _t111*_t3155 + _t162*_t2777) + _t1082*_t1529 + _t1087*_t3153 + _t1425*_t535 + _t1514*_t3090 + _t1529*_t479 + _t163*_t2750 + _t163*_t3114 + _t163*_t3115 + _t163*_t3157 + _t163*_t3158 + _t1988*_t2751 + _t3088*_t535 + _t3089*_t535 + _t3153*_t355 + _t479*(0.2e1*_t1516 + 0.2e1*_t1517 + 0.2e1*_t1518 + 0.2e1*_t1528)) + 0.3e1*_t1515 + 0.3e1*_t1530 + 0.3e1*_t1531 + _t163*_t2754 + _t163*_t3088 + _t163*_t3156 + _t3106*_t535;
  const double d4F_dna2_dgaa2 = _t1*(_t108*(_hc8[5]*((0.10e2 / 0.9e1)*_hc4[10]*_t3127*_t538*la + (0.7e1 / 0.9e1)*_hc4[12]*_t132*_t1951 + (0.7e1 / 0.9e1)*_hc4[9]*_t538*_t800 + (0.1e1 / 0.3e1)*_t101*_t237*_t539 - _t103*((0.5e1 / 0.12e2)*_hc4[10]*_t420*_t539*la - _hc4[13]*_t3164 - _hc4[14]*_t3163 + (0.1e1 / 0.3e1)*_hc4[9]*_t101*_t539 - _t1582*_t244*_t538) - 0.10e2 / 0.9e1*_t1152*_t1154*_t539 - _t1162*_t2813 - _t1475*(-_hc4[10]*_t1583*_t244 - _hc4[11]*_t3164 - _hc4[13]*_t3163 + (0.1e1 / 0.3e1)*_hc4[6]*_t101*_t539 + (0.5e1 / 0.12e2)*_hc4[7]*_t420*_t539*la) - _t3162*_t542) + (0.7e1 / 0.9e1)*_hc8[55]*_t538*_t800 - _t103*((0.1e1 / 0.3e1)*_hc8[55]*_t101*_t539 - _t1176*_t1589) - _t1177*_t2813 + _t1591*_t167 + _t257*_t3169 - _t3162*_t540 + _t3165*_t53 + _t3177 + _t53*(_t3165 + _t3167*_t53 - _t3168 + _t3170 + _t3171)) + _t1182*_t1602 + _t1185*_t1596 + _t1189*_t3188 + _t1192*_t3187 + _t1255*_t550 + _t1256*_t550 + _t1259*_t550 + _t1603*_t3180 + _t2028*_t233 + _t2055*_t264 + _t2702*_t551 + _t2819*_t3180 + _t314*(0.2e1*_t1588 + 0.2e1*_t1592 + _t1645 + _t417*_t540 - _t423*_t538) + 0.2e1*_t3178 + 0.2e1*_t3179 + _t3181*_t427 + 0.2e1*_t3183 + 0.2e1*_t3184 + _t3185*_t551 + 0.2e1*_t3186 + _t3231 + _t550*_t956) + 0.2e1*_t1597 + 0.2e1*_t1598 + 0.2e1*_t1599 + 0.2e1*_t1600 + 0.2e1*_t1601 + 0.4e1*_t1604 + 0.4e1*_t1605 + 0.4e1*_t1607 + _t3187*_t576 + _t3233;
  const double d4F_dna2_dgaa_dgab = _t1*(_hc7[0]*(-_t3240 - _t3241 + _t3247 + _t3251 + _t3264 + _t3278 + _t3290) + _t108*(_t1642*_t167 - _t3295 + _t53*(_t3291*_t53 + _t3292)) + _t1182*_t596 + _t1182*_t626 + _t1185*_t1646 + _t1189*_t1362 + _t1189*_t1897 + _t1234*_t552 + _t1245*_t576 + _t1253*_t1655 + _t1255*_t575 + _t1256*_t575 + _t1259*_t575 + _t141*_t3302 + _t150*_t2820 + _t150*_t3182 + _t1640*_t948 + _t1773*_t3299 + _t1898*_t3300 + _t2160*_t3301 + _t2939*_t453 + _t314*(0.2e1*_t1643 + _t3296) + _t3181*_t457 + _t3185*_t3303 + _t3227 + _t3240 + _t3241 - _t3247 - _t3251 + _t3297*_t457 + _t3298*_t453 + _t3305 + _t3310 + _t575*_t956) + _t149*_t3188 + _t149*_t3297 + _t149*_t3311 + 0.2e1*_t1622 + 0.2e1*_t1641 + 0.2e1*_t1647 + 0.2e1*_t1648 + 0.2e1*_t1649 + 0.2e1*_t1650 + 0.2e1*_t1651 + 0.2e1*_t1652 + 0.2e1*_t1653 + _t3313 + _t3314;
  const double d4F_dna2_dgaa_dgbb = _t1*(_t108*(_t1662*_t167 + _t3177 + _t53*(_t3171 + _t3315*_t53)) + _t1182*_t607 + _t1185*_t1664 + _t1189*_t1741 + _t1255*_t589 + _t1256*_t589 + _t1259*_t589 + _t1268*_t576 + _t1271*_t1655 + _t1673*_t2702 + _t1673*_t3185 + _t2067*_t233 + _t2094*_t264 + _t2939*_t408 + _t314*(_t1645 + 0.2e1*_t1663) + _t3178 + _t3179 + _t3181*_t462 + _t3183 + _t3184 + _t3186 + _t3231 + _t3297*_t462 + _t3298*_t408 + _t3306*_t462 + _t3316 + _t3317 + _t3318 + _t3320 + _t3321 + _t3322*_t408 + _t3323*_t427 + _t589*_t956) + _t1608 + 0.2e1*_t1665 + 0.2e1*_t1667 + 0.2e1*_t1669 + 0.2e1*_t1670 + 0.2e1*_t1671 + 0.2e1*_t1674 + 0.2e1*_t1675 + _t1752 + _t3233;
  const double d4F_dna2_dgab2 = _t1*(_hc7[0]*(_t1221*_t1700 + _t1221*_t3262 + _t1221*_t3347 - _t1541*_t3339 - _t1569*_t3255 - _t1569*_t3259 - _t1695*_t2508 + _t1697*_t3286 + _t1702*_t3281 - _t2957*_t3338 - _t3192*_t3339 + _t3283*_t3338 - 0.4e1 / 0.3e1*_t3284 + _t3285*_t3339 - _t3328 - _t3329 + _t3331 + _t3332 + _t3333 - _t3334 + _t3337 + (0.8e1 / 0.3e1)*_t3340 + (0.8e1 / 0.3e1)*_t3341 - _t3342*_t3343 - _t3344*_t735 - _t3344*_t744 + _t3346*_t735 + _t3346*_t744 + _t3359) + _t108*(_hc8[176]*_t167*_t212*_t548 - _t1241*_t1251 + (0.4e1 / 0.3e1)*_t260*_t43*_t544 - _t3364 - _t45*(_t3362 - _t3363*_t53) + _t53*(_t3360*_t53 + _t3361 - _t545*_t797) - _t545*_t794) + _t1145*_t604 + _t1185*_t1711 + _t1234*_t3369 + _t1245*_t3370 + _t1245*_t597 + _t1253*_t1291*_t1719 + _t1253*_t1720 - _t1255*_t546 + _t1255*_t593 - _t1256*_t546 + _t1256*_t593 - _t1259*_t546 + _t1259*_t593 + _t1706*_t948 + _t1715*_t3365 + _t1898*_t3365 + _t2075*_t264 + _t233*_t3368 + _t2600*_t3371 + _t2702*_t595 + _t2997*_t3371 + _t314*(0.2e1*_hc8[176]*_t212*_t53*_t548 - 0.2e1*_t1708 - _t3367) + _t3185*_t595 + _t3328 + _t3329 - _t3331 - _t3332 - _t3333 + _t3334 - _t3337 + _t3366*_t457 + _t3372*_t3373 + _t3374 - _t546*_t956 + _t593*_t956 + _t604*_t837) - _t1185*_t546 + _t1185*_t593 - _t1261*_t546 + _t1261*_t593 + _t1362*_t3372 + 0.2e1*_t1678 - 0.2e1*_t1679 + 0.2e1*_t1707 + 0.2e1*_t1712 + 0.2e1*_t1713 + 0.2e1*_t1714 + _t1715*_t3372 + 0.2e1*_t1717 + _t3365*_t596 + _t3365*_t626 + _t3379;
  const double d4F_dna2_dgab_dgbb = _t1*(_hc7[0]*(_t3254 + _t3256 + _t3258 + _t3260 + _t3261 + _t3263 + _t3290 - _t3382 + _t3384 + _t3385 - _t3386 + _t3388 + _t3393) + _t108*((0.1e1 / 0.2e1)*_hc8[176]*_t167*_t212*_t548 - _t1610*_t794 - _t3295 + _t53*(-_t1610*_t797 + _t3292 + _t3394*_t53)) + _t1185*_t1734 + _t1234*_t590 + _t1245*_t607 + _t1253*_t1741 - _t1255*_t573 + _t1255*_t606 - _t1256*_t573 + _t1256*_t606 + _t1268*_t596 + _t1268*_t626 + _t1271*_t1362 + _t1271*_t1897 + _t150*_t2932 + _t150*_t3319 + _t157*_t3302 + _t1711*_t314 + _t1716*_t462 + _t1731*_t948 + _t1812*_t3299 + _t1898*_t3395 + _t2177*_t3301 - _t2460*_t546 + _t2460*_t593 + _t3185*_t3396 + _t3229 + _t3310 + _t3322*_t453 + _t3323*_t457 + _t3366*_t462 + _t3382 - _t3384 - _t3385 + _t3386 - _t3388 + _t3397 - _t573*_t956 + _t606*_t956) + _t149*_t3323 + _t149*_t3398 + _t149*_t3399 + _t1694 + 0.2e1*_t1732 + 0.2e1*_t1735 + 0.2e1*_t1736 + 0.2e1*_t1737 + 0.2e1*_t1738 + 0.2e1*_t1739 + _t3314;
  const double d4F_dna2_dgbb2 = _t1*(_t108*(_t167*_t1743 + _t3177 + _t53*(_t3171 + _t3400*_t53)) + _t1185*_t1745 + _t1255*_t615 + _t1256*_t615 + _t1259*_t615 + _t1268*_t1751 + _t1271*_t1740 + _t1271*_t3399 + _t1275*_t3401 + _t1658*_t3401 + _t2097*_t233 + _t2099*_t264 + _t2702*_t616 + _t2931*_t3180 + _t314*(_t1645 + 0.2e1*_t1744) + _t3185*_t616 + _t3231 + 0.2e1*_t3316 + 0.2e1*_t3317 + 0.2e1*_t3318 + 0.2e1*_t3320 + 0.2e1*_t3321 + _t615*_t956) + 0.4e1*_t1666 + 0.4e1*_t1668 + 0.4e1*_t1672 + 0.2e1*_t1746 + 0.2e1*_t1747 + 0.2e1*_t1748 + 0.2e1*_t1749 + 0.2e1*_t1750 + _t3233 + _t3401*_t607;
  const double d4F_dna_dnb_dgaa2 = _t1*(_t1009*_t550 + _t108*(_t111*_t3165 - _t111*_t3168 + _t111*_t3170 + _t1591*_t166 + _t3402*_t53 + _t3405) + _t1282*_t1602 + _t1292*_t550 + _t1364*_t550 + _t1365*_t550 + _t1596*_t477 + _t1596*_t479 + _t1654*_t3411 + _t1655*_t3411 + _t1764*_t312 + _t1764*_t314 + _t1795*_t3300 + _t2028*_t299 + _t2055*_t309 + _t2056*_t949 + _t2950*_t551 + _t3048*_t551 + _t3297*_t475 + 0.2e1*_t3406 + 0.2e1*_t3408 + 0.2e1*_t3409 + 0.2e1*_t3410 + 0.2e1*_t3412 + 0.2e1*_t3413 + 0.2e1*_t3414 + 0.2e1*_t3415 + _t3416*_t427 + _t3418*_t551 + 0.2e1*_t3421 + _t3448 + _t550*_t959) + _t1609 + _t1776 + _t3449;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_hc7[0]*(-_t3451 - _t3452 + _t3458 + _t3464) + _t1009*_t575 + _t108*(0.2e1*_t1642*_t7*_t76 + _t3465*_t53 - _t3466) + _t1192*_t489 + _t1282*_t596 + _t1282*_t626 + _t1292*_t575 + _t1344*_t552 + _t1353*_t576 + _t1362*_t475 + _t1364*_t575 + _t1365*_t575 + _t1402*_t457 + _t150*_t3467 + _t1603*_t487 + _t1640*_t359 + _t1646*_t477 + _t1646*_t479 + _t1654*_t489 + _t1655*_t489 + _t1718*_t475 + _t1773*_t3468 + _t1781*_t269 + _t1784*_t312 + _t1784*_t314 + _t1791*_t3420 + _t1795*_t457 + _t1839*_t427 + _t1897*_t475 + _t1898*_t475 + _t1924*_t427 + _t1925*_t427 + _t2160*_t3469 + _t2819*_t487 + _t2950*_t3303 + _t3044*_t453 + _t3048*_t3303 + _t3303*_t3418 + _t3407*_t453 + _t3451 + _t3452 + _t3471 + _t3476 + _t575*_t959) + _t1661 + _t1802 + _t3313;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*(_t1009*_t589 + _t108*(_t166*_t1662 + _t3405 + _t3477*_t53) + _t1192*_t503 + _t1275*_t475 + _t1282*_t607 + _t1292*_t589 + _t1364*_t589 + _t1365*_t589 + _t1369*_t576 + _t1402*_t462 + _t1458*_t427 + _t146*_t3467 + _t146*_t3483 + _t1654*_t503 + _t1655*_t503 + _t1664*_t477 + _t1664*_t479 + _t1673*_t2950 + _t1673*_t3048 + _t1673*_t3418 + _t1740*_t475 + _t1741*_t475 + _t1795*_t462 + _t1804*_t312 + _t1804*_t314 + _t1854*_t427 + _t2067*_t299 + _t2094*_t309 + _t3406 + _t3408 + _t3409 + _t3410 + _t3412 + _t3413 + _t3414 + _t3415 + _t3421 + _t3448 + _t3478 + _t3479 + _t3480 + _t3481 + _t3482 + _t3484 + _t3485 + _t3486 + _t3488 + _t589*_t959) + _t1676 + _t1816 + _t3449;
  const double d4F_dna_dnb_dgab2 = _t1*(_hc7[0]*(_t1295*_t3289 + (0.4e1 / 0.3e1)*_t1307*_t2974*_t3429*_t544 - _t1309*_t1557*_t3426*_t40 + _t1310*_t3497 - _t1695*_t2646 - _t1695*_t279 - _t1696 - _t1697*_t2834 - _t1697*_t3432 + _t1697*_t3433 + _t1697*_t3434 - _t1697*_t3436 - _t1697*_t3437 + _t1698 + _t1702*_t3440 + _t1702*_t3443 + _t1702*_t3444 + _t1703 - _t1826 + _t1827 - _t2954*_t3338 + _t2963*_t3289 - _t3055*_t3338 + _t3264 + _t3347*_t484 + _t3358 - _t3491 - _t3493 + _t3496 + _t3501 + _t3507 + _t600 - _t602) - _t1009*_t546 + _t1009*_t593 + _t108*(0.2e1*_hc8[176]*_t1567*_t548*_t7 - _t1349*_t3494 + _t3508*_t53 - _t3509) - _t1292*_t546 + _t1292*_t593 + _t1321*_t604 + _t1344*_t3369 + _t1353*_t3370 + _t1353*_t597 - _t1364*_t546 + _t1364*_t593 - _t1365*_t546 + _t1365*_t593 + _t1706*_t359 + _t1711*_t477 + _t1711*_t479 + _t1716*_t489 + _t1718*_t3510 + _t1719*_t3515 + _t1720*_t489 + _t1828*_t269 + _t1831*_t312 + _t1831*_t314 + _t1836*_t457 + _t1840*_t457 + _t1897*_t3510 + _t1898*_t3510 + _t1924*_t3512 + _t1925*_t3512 + _t2075*_t309 + _t2597*_t604 + _t2926*_t3077 + _t2950*_t595 + _t299*_t3368 + _t3048*_t595 + _t3418*_t595 + _t3491 + _t3493 - _t3496 + _t3511*_t949 + _t3513*_t3514 + _t3516 - _t546*_t959 + _t593*_t959) + _t1678 + _t1680 + _t1681 + _t1682 + _t1683 + _t1684 + _t1721 + _t1818 + _t1820 + _t1821 + _t1822 + _t1823 + _t1824 + _t1841 + _t3379;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_hc7[0]*(_t3464 - _t3492 + _t3495 - _t3518 + _t3521) - _t1009*_t573 + _t1009*_t606 + _t108*(-_hc10[161]*_t3494 + _hc8[176]*_t1567*_t548*_t7 - _t3466 + _t3522*_t53) + _t1275*_t489 - _t1292*_t573 + _t1292*_t606 + _t1344*_t590 + _t1353*_t607 + _t1362*_t503 - _t1364*_t573 + _t1364*_t606 - _t1365*_t573 + _t1365*_t606 + _t1369*_t596 + _t1369*_t626 + _t1458*_t457 + _t150*_t3483 + _t1715*_t503 + _t1718*_t503 + _t1731*_t359 + _t1734*_t477 + _t1734*_t479 + _t1740*_t489 + _t1741*_t489 + _t1791*_t3487 + _t1812*_t3468 + _t1835*_t462 + _t1839*_t462 + _t1844*_t269 + _t1846*_t312 + _t1846*_t314 + _t1854*_t457 + _t1897*_t503 + _t1898*_t503 + _t1924*_t462 + _t1925*_t462 + _t2177*_t3469 + _t2931*_t487 + _t2950*_t3396 + _t3048*_t3396 + _t3086*_t453 + _t3396*_t3418 + _t3476 + _t3492 - _t3495 + _t3518 + _t3523 - _t573*_t959 + _t606*_t959) + _t1693 + _t1742 + _t1855;
  const double d4F_dna_dnb_dgbb2 = _t1*(_t1009*_t615 + _t108*(_t166*_t1743 + _t3405 + _t3527*_t53) + _t1292*_t615 + _t1364*_t615 + _t1365*_t615 + _t1369*_t1751 + _t1741*_t3529 + _t1745*_t477 + _t1745*_t479 + _t1854*_t3395 + _t1865*_t312 + _t1865*_t314 + _t2093*_t949 + _t2097*_t299 + _t2099*_t309 + _t2950*_t616 + _t3048*_t616 + _t3323*_t503 + _t3398*_t503 + _t3418*_t616 + _t3448 + 0.2e1*_t3478 + 0.2e1*_t3479 + 0.2e1*_t3480 + 0.2e1*_t3481 + 0.2e1*_t3482 + 0.2e1*_t3484 + 0.2e1*_t3485 + 0.2e1*_t3486 + 0.2e1*_t3488 + _t3528*_t462 + _t615*_t959) + _t1753 + _t1872 + _t3449;
  const double d4F_dnb2_dgaa2 = _t1*(_t1006*_t550 + _t108*(_t111*_t3402 + _t1591*_t316 + _t3405) + _t1394*_t1602 + _t1397*_t1764 + _t1398*_t3541 + _t1402*_t3539 + _t1424*_t550 + _t1425*_t550 + _t1427*_t550 + _t2028*_t332 + _t2055*_t355 + _t3045*_t551 + 0.2e1*_t3530 + 0.2e1*_t3531 + 0.4e1*_t3532 + _t3533*_t475 + 0.2e1*_t3534 + 0.2e1*_t3536 + _t3537*_t551 + 0.2e1*_t3538 + 0.4e1*_t3540 + _t3545 + _t479*(_t1645 + 0.2e1*_t1763)) + 0.2e1*_t1765 + 0.2e1*_t1766 + 0.2e1*_t1767 + 0.2e1*_t1768 + 0.2e1*_t1770 + 0.4e1*_t1771 + 0.4e1*_t1772 + 0.4e1*_t1774 + _t3539*_t576 + _t3546;
  const double d4F_dnb2_dgaa_dgab = _t1*(_hc7[0]*(_t3458 - _t3547 - _t3548 + _t3554) + _t1006*_t575 + _t108*(_t111*_t3465 + _t1642*_t316 - _t3466) + _t1394*_t596 + _t1394*_t626 + _t1397*_t1784 + _t1398*_t1839 + _t1398*_t1924 + _t1414*_t552 + _t1418*_t576 + _t1422*_t1795 + _t1424*_t575 + _t1425*_t575 + _t1427*_t575 + _t150*_t3092 + _t150*_t3535 + _t1773*_t3555 + _t1781*_t360 + _t1925*_t3411 + _t2160*_t3556 + _t3044*_t3077 + _t3045*_t3303 + _t3077*_t3407 + _t3303*_t3537 + _t3416*_t489 + _t3471 + _t3533*_t489 + _t3547 + _t3548 + _t3559 + _t479*(0.2e1*_t1783 + _t3296)) + _t149*_t3416 + _t149*_t3541 + 0.2e1*_t1777 + 0.2e1*_t1782 + 0.2e1*_t1785 + 0.2e1*_t1786 + 0.2e1*_t1787 + 0.2e1*_t1788 + 0.2e1*_t1789 + 0.2e1*_t1790 + 0.2e1*_t1792 + 0.2e1*_t1794 + _t3313 + _t3560;
  const double d4F_dnb2_dgaa_dgbb = _t1*(_t1006*_t589 + _t108*(_t111*_t3477 + _t1662*_t316 + _t3405) + _t1394*_t607 + _t1397*_t1804 + _t1398*_t1854 + _t1424*_t589 + _t1425*_t589 + _t1427*_t589 + _t1449*_t576 + _t1455*_t1795 + _t1458*_t3411 + _t1673*_t3045 + _t1673*_t3537 + _t2067*_t332 + _t2094*_t355 + _t3416*_t503 + _t3530 + _t3531 + 0.2e1*_t3532 + _t3533*_t503 + _t3534 + _t3536 + _t3538 + 0.2e1*_t3540 + _t3545 + _t3557*_t503 + _t3561 + _t3562 + _t3564 + _t3565 + _t3566 + 0.2e1*_t3567 + _t479*(_t1645 + 0.2e1*_t1803)) + _t1775 + 0.2e1*_t1805 + 0.2e1*_t1807 + 0.2e1*_t1809 + 0.2e1*_t1810 + 0.2e1*_t1811 + 0.2e1*_t1814 + 0.2e1*_t1815 + _t1871 + _t3546;
  const double d4F_dnb2_dgab2 = _t1*(_hc7[0]*(_t1222*_t1700*_t330 + _t1383*_t3497 + _t1569*_t3500 - _t1632*_t3070 - _t1695*_t2729 - _t1697*_t3543 + _t1697*_t3552 - _t1697*_t3553 + _t1702*_t3549 + _t1702*_t3550 + _t279*_t3571 - _t2964*_t3339 - _t3057*_t3338 - _t3339*_t3542 + _t3339*_t3551 - _t3342*_t3431 + _t3359 + (0.8e1 / 0.3e1)*_t3425 + (0.8e1 / 0.3e1)*_t3435 - 0.4e1 / 0.3e1*_t3498 - 0.4e1 / 0.3e1*_t3499 + _t3507 - _t3568 + _t3569 - _t3570 + _t3571*_t40) + _t1002*_t604 - _t1006*_t546 + _t1006*_t593 + _t108*(_hc8[176]*_t212*_t316*_t548 + _t111*_t3508 - _t3509 - _t545*_t991) + _t129*_t3372*_t3575 + _t1387*_t604 + _t1397*_t1831 + _t1414*_t3369 + _t1418*_t3370 + _t1418*_t597 + _t1422*_t1719*_t1769 + _t1422*_t1840 - _t1424*_t546 + _t1424*_t593 - _t1425*_t546 + _t1425*_t593 - _t1427*_t546 + _t1427*_t593 + _t1719*_t3574 + _t1828*_t360 + _t1835*_t3572 + _t1925*_t3572 + _t2075*_t355 + _t2706*_t3371 + _t3045*_t595 + _t332*_t3368 + _t3516 + _t3537*_t595 + _t3568 - _t3569 + _t3570 + _t3573*_t489 + _t479*(0.2e1*_hc8[176]*_t111*_t212*_t548 - 0.2e1*_t1830 - _t3367)) - _t1397*_t546 + _t1397*_t593 - _t1429*_t546 + _t1429*_t593 + 0.2e1*_t1818 - 0.2e1*_t1819 + 0.2e1*_t1829 + 0.2e1*_t1832 + 0.2e1*_t1833 + 0.2e1*_t1834 + _t1835*_t3372 + 0.2e1*_t1837 + _t1839*_t3372 + _t3379 + _t3572*_t596 + _t3572*_t626;
  const double d4F_dnb2_dgab_dgbb = _t1*(_hc7[0]*(_t3521 + _t3554 - _t3576 + _t3577 - _t3578) - _t1006*_t573 + _t1006*_t606 + _t108*((0.1e1 / 0.2e1)*_hc8[176]*_t212*_t316*_t548 + _t111*_t3522 - _t1610*_t991 - _t3466) + _t1397*_t1846 + _t1414*_t590 + _t1418*_t607 + _t1422*_t1854 - _t1424*_t573 + _t1424*_t606 - _t1425*_t573 + _t1425*_t606 + _t1449*_t596 + _t1449*_t626 + _t1455*_t1839 + _t1455*_t1924 + _t1458*_t3510 + _t150*_t3122 + _t150*_t3563 + _t1812*_t3555 + _t1831*_t479 + _t1836*_t503 + _t1844*_t360 + _t1925*_t3529 + _t2177*_t3556 - _t2756*_t546 + _t2756*_t593 + _t3045*_t3396 + _t3077*_t3086 + _t3396*_t3537 + _t3523 + _t3559 + _t3573*_t503 + _t3576 - _t3577 + _t3578) + _t149*_t3528 + _t149*_t3579 + _t1825 + 0.2e1*_t1845 + 0.2e1*_t1847 + 0.2e1*_t1848 + 0.2e1*_t1849 + 0.2e1*_t1850 + 0.2e1*_t1851 + 0.2e1*_t1853 + _t3560;
  const double d4F_dnb2_dgbb2 = _t1*(_t1006*_t615 + _t108*(_hc8[1]*((0.10e2 / 0.9e1)*_hc5[10]*_t3159*_t609*lb + (0.7e1 / 0.9e1)*_hc5[12]*_t152*_t1991 + (0.7e1 / 0.9e1)*_hc5[9]*_t1058*_t609 + (0.1e1 / 0.3e1)*_t124*_t336*_t610 - _t126*((0.5e1 / 0.12e2)*_hc5[10]*_t498*_t610*lb - _hc5[13]*_t3582 - _hc5[14]*_t3581 + (0.1e1 / 0.3e1)*_hc5[9]*_t124*_t610 - _t1856*_t343*_t609) - 0.10e2 / 0.9e1*_t1432*_t1434*_t610 - _t1441*_t3121 - _t1525*(-_hc5[10]*_t3525 - _hc5[11]*_t3582 - _hc5[13]*_t3581 + (0.1e1 / 0.3e1)*_hc5[6]*_t124*_t610 + (0.5e1 / 0.12e2)*_hc5[7]*_t498*_t610*lb) - _t2143*_t3580) + (0.7e1 / 0.9e1)*_hc8[25]*_t1058*_t609 + _t111*_t3524 + _t111*_t3527 - _t126*((0.1e1 / 0.3e1)*_hc8[25]*_t124*_t610 - _t1447*_t613) - _t1448*_t3121 + _t1743*_t316 + _t3405 + _t352*_t3526 - _t3580*_t611) + _t1397*_t1865 + _t1424*_t615 + _t1425*_t615 + _t1427*_t615 + _t1449*_t1751 + _t1455*_t1852 + _t1455*_t3579 + _t1458*_t3583 + _t1798*_t3583 + _t2097*_t332 + _t2099*_t355 + _t3045*_t616 + _t3537*_t616 + _t3545 + 0.2e1*_t3561 + 0.2e1*_t3562 + 0.2e1*_t3564 + 0.2e1*_t3565 + 0.2e1*_t3566 + 0.4e1*_t3567 + _t479*(_t1645 + 0.2e1*_t1862 + 0.2e1*_t1863 + _t494*_t611 - _t501*_t609)) + 0.4e1*_t1806 + 0.4e1*_t1808 + 0.4e1*_t1813 + 0.2e1*_t1866 + 0.2e1*_t1867 + 0.2e1*_t1868 + 0.2e1*_t1869 + 0.2e1*_t1870 + _t3546 + _t3583*_t607;
  const double d4F_dna2_dgaa_dla = _t1*(_t108*(_hc8[5]*((0.14e2 / 0.9e1)*_hc4[10]*_t3127 + (0.34e2 / 0.9e1)*_hc4[6]*_t1152*_t132 + (0.20e2 / 0.9e1)*_hc4[7]*_t132*_t3586*la - _t103*(-_hc4[10]*_t3587 - _hc4[11]*_t3588 - _hc4[13]*_t1873) - _t1156*_t1476 - _t1160 - _t1475*(-_hc4[11]*_t1873 - _hc4[7]*_t3587 - _hc4[8]*_t3588)) + _t1911*_t784 + _t3584*_t53 + _t53*(_t1911*_t3585 + _t3584)) + _t1185*_t1881 + _t1189*_t1968 + _t1256*_t2168 + _t1461*_t1655 + _t1479*_t576 + _t160*_t3589 + _t160*_t3590 + _t160*_t3592 + _t160*_t3593 + _t1969*_t3300 + _t2168*_t956 + _t2460*_t620 + _t314*(0.2e1*_t1879 + _t1880) + _t3181*_t517 + _t3185*_t3594 + _t3297*_t517 + _t3591*_t620 + _t3598) + _t160*_t3188 + _t160*_t3297 + _t160*_t3311 + 0.2e1*_t1882 + 0.2e1*_t1883 + _t1884 + _t1885 + _t3599;
  const double d4F_dna2_dgaa_dlb = _t1*(_t1189*_t3137 + _t1192*_t1483 + _t1483*_t1655 + _t1487*_t576 + _t1504*_t3181 + _t163*_t3589 + _t163*_t3590 + _t163*_t3592 + _t163*_t3593 + _t3138*_t3300 + _t3185*_t3600 + _t3603) + _t1483*_t576 + _t163*_t3188 + _t163*_t3297 + _t163*_t3311 + _t3604;
  const double d4F_dna2_dgab_dla = _t1*(_t1253*_t1968 + _t1362*_t1461 + _t1461*_t1897 + _t1479*_t596 + _t1479*_t626 + _t160*_t3302 + _t160*_t3606 + _t160*_t3608 + _t160*_t3612 + _t160*_t3613 + _t1716*_t517 + _t1898*_t3609 + _t1959*_t3373 + _t1969*_t3512 + _t2600*_t3605 + _t2997*_t3605 + _t3185*_t3610 + _t3366*_t517) + _t160*_t1716 + _t160*_t1720 + _t1719*_t1968 + 0.2e1*_t1893 + 0.2e1*_t1895 + 0.2e1*_t1896 + _t1898*_t1959;
  const double d4F_dna2_dgab_dlb = _t1*(_t1253*_t3137 + _t1362*_t1483 + _t1483*_t1715 + _t1483*_t1897 + _t1483*_t1898 + _t1487*_t596 + _t1487*_t626 + _t1504*_t3366 + _t163*_t3302 + _t163*_t3606 + _t163*_t3608 + _t163*_t3612 + _t163*_t3613 + _t2000*_t3373 + _t2600*_t3614 + _t2997*_t3614 + _t3138*_t3512 + _t3185*_t3615) + _t1483*_t596 + _t1483*_t626 + _t163*_t1716 + _t163*_t1720 + _t1719*_t3137 + _t1898*_t2000 + 0.2e1*_t1900;
  const double d4F_dna2_dgbb_dla = _t1*(_t1271*_t1894 + _t1271*_t1968 + _t1461*_t1741 + _t1479*_t607 + _t160*_t3616 + _t160*_t3617 + _t160*_t3618 + _t160*_t3619 + _t1969*_t3395 + _t3185*_t3620 + _t3323*_t517 + _t3598) + _t160*_t3323 + _t160*_t3398 + _t160*_t3399 + 0.2e1*_t1902 + _t3599;
  const double d4F_dna2_dgbb_dlb = _t1*(_t108*(_t167*_t1906 + _t228*_t3621) + _t1256*_t2171 + _t1271*_t3137 + _t1271*_t3622 + _t1275*_t1483 + _t1483*_t1741 + _t1487*_t607 + _t163*_t3616 + _t163*_t3617 + _t163*_t3618 + _t163*_t3619 + _t2171*_t956 + _t2460*_t632 + _t312*_t3624 + _t3138*_t3395 + _t314*_t3624 + _t3185*_t3625 + _t3591*_t632 + _t3603) + _t1483*_t607 + _t163*_t3323 + _t163*_t3398 + _t163*_t3399 + _t1904 + _t1907 + _t3604 + _t3623*_t521;
  const double d4F_dna_dnb_dgaa_dla = _t1*(_t1009*_t2168 + _t108*(_t111*_t3584 + _t1911*_t928 + _t2712*_t3626) + _t1192*_t1492 + _t1292*_t2168 + _t1365*_t2168 + _t1402*_t517 + _t1492*_t1654 + _t1492*_t1655 + _t1495*_t576 + _t160*_t3627 + _t160*_t3628 + _t160*_t3629 + _t160*_t3630 + _t160*_t3632 + _t1795*_t517 + _t1881*_t477 + _t1881*_t479 + _t1894*_t475 + _t1968*_t475 + _t1987*_t427 + _t2168*_t959 + _t2950*_t3594 + _t3048*_t3594 + _t312*_t3634 + _t314*_t3634 + _t3418*_t3594 + _t3631*_t620 + _t3637) + _t1889 + _t1916;
  const double d4F_dna_dnb_dgaa_dlb = _t1*(_t1192*_t535 + _t1402*_t1504 + _t1502*_t576 + _t1504*_t1793 + _t1504*_t1795 + _t163*_t3627 + _t163*_t3628 + _t163*_t3629 + _t163*_t3630 + _t163*_t3632 + _t1654*_t535 + _t1655*_t535 + _t2950*_t3600 + _t3048*_t3600 + _t3137*_t475 + _t3153*_t427 + _t3418*_t3600 + _t3638) + _t1892 + _t1922;
  const double d4F_dna_dnb_dgab_dla = _t1*(_t1362*_t1492 + _t1492*_t1715 + _t1492*_t1718 + _t1492*_t1897 + _t1492*_t1898 + _t1495*_t596 + _t1495*_t626 + _t160*_t3515 + _t160*_t3639 + _t160*_t3641 + _t160*_t3642 + _t160*_t3643 + _t160*_t3644 + _t160*_t3645 + _t160*_t3646 + _t160*_t3647 + _t1835*_t517 + _t1839*_t517 + _t1894*_t489 + _t1924*_t517 + _t1925*_t517 + _t1968*_t489 + _t1987*_t457 + _t2950*_t3610 + _t3048*_t3610 + _t3418*_t3610 + _t3610*_t3640) + _t1899 + _t1926;
  const double d4F_dna_dnb_dgab_dlb = _t1*(_t1362*_t535 + _t1502*_t596 + _t1502*_t626 + _t1504*_t1835 + _t1504*_t1838 + _t1504*_t1839 + _t1504*_t1924 + _t1504*_t1925 + _t163*_t3515 + _t163*_t3639 + _t163*_t3641 + _t163*_t3642 + _t163*_t3643 + _t163*_t3644 + _t163*_t3645 + _t163*_t3646 + _t163*_t3647 + _t1715*_t535 + _t1718*_t535 + _t1897*_t535 + _t1898*_t535 + _t2950*_t3615 + _t3048*_t3615 + _t3137*_t489 + _t3153*_t457 + _t3418*_t3615 + _t3615*_t3640) + _t1901 + _t1931;
  const double d4F_dna_dnb_dgbb_dla = _t1*(_t1275*_t1492 + _t1458*_t517 + _t1492*_t1740 + _t1492*_t1741 + _t1495*_t607 + _t160*_t3648 + _t160*_t3649 + _t160*_t3650 + _t160*_t3651 + _t160*_t3652 + _t1852*_t517 + _t1854*_t517 + _t1968*_t503 + _t1987*_t462 + _t2950*_t3620 + _t3048*_t3620 + _t3418*_t3620 + _t3637) + _t1903 + _t1933;
  const double d4F_dna_dnb_dgbb_dlb = _t1*(_t1009*_t2171 + _t108*(_t2712*_t3623 + _t3654*_t53) + _t1275*_t535 + _t1292*_t2171 + _t1365*_t2171 + _t1458*_t1504 + _t1502*_t607 + _t1504*_t1852 + _t1504*_t1854 + _t163*_t3648 + _t163*_t3649 + _t163*_t3650 + _t163*_t3651 + _t163*_t3652 + _t1740*_t535 + _t1741*_t535 + _t1942*_t312 + _t1942*_t314 + _t2171*_t959 + _t2950*_t3625 + _t3048*_t3625 + _t3137*_t503 + _t3153*_t462 + _t3418*_t3625 + _t3631*_t632 + _t3638 + _t3655*_t477 + _t3655*_t479) + _t1908 + _t1948;
  const double d4F_dnb2_dgaa_dla = _t1*(_t1006*_t2168 + _t108*(_t1911*_t988 + _t1911*_t989) + _t1398*_t1987 + _t1402*_t1507 + _t1425*_t2168 + _t1492*_t3533 + _t1507*_t1795 + _t1510*_t576 + _t160*_t3656 + _t160*_t3657 + _t160*_t3659 + _t2756*_t620 + _t3045*_t3594 + _t3150*_t3411 + _t3537*_t3594 + _t3658*_t620 + _t3660*_t477 + _t3660*_t479 + _t3664) + _t1507*_t576 + _t160*_t3416 + _t160*_t3541 + 0.2e1*_t1909 + _t1910 + _t1913 + _t3626*_t524 + _t3665;
  const double d4F_dnb2_dgaa_dlb = _t1*(_t1398*_t3153 + _t1514*_t1795 + _t1529*_t576 + _t163*_t3656 + _t163*_t3657 + _t163*_t3659 + _t1988*_t3411 + _t3045*_t3600 + _t3416*_t535 + _t3533*_t535 + _t3537*_t3600 + _t3666) + _t163*_t3416 + _t163*_t3541 + 0.2e1*_t1917 + 0.2e1*_t1918 + _t3667;
  const double d4F_dnb2_dgab_dla = _t1*(_t1422*_t1987 + _t1492*_t3573 + _t1507*_t1835 + _t1507*_t1839 + _t1507*_t1924 + _t1507*_t1925 + _t1510*_t596 + _t1510*_t626 + _t160*_t3574 + _t160*_t3668 + _t160*_t3672 + _t160*_t3673 + _t2706*_t3605 + _t3045*_t3610 + _t3150*_t3510 + _t3537*_t3610 + _t3610*_t3669 + _t3670*_t3671) + _t1507*_t596 + _t1507*_t626 + _t160*_t1836 + _t160*_t1840 + _t1719*_t1987 + 0.2e1*_t1923 + _t1925*_t1959;
  const double d4F_dnb2_dgab_dlb = _t1*(_t1422*_t3153 + _t1514*_t1839 + _t1514*_t1924 + _t1529*_t596 + _t1529*_t626 + _t163*_t3574 + _t163*_t3668 + _t163*_t3672 + _t163*_t3673 + _t1836*_t535 + _t1925*_t3674 + _t1988*_t3510 + _t2706*_t3614 + _t3045*_t3615 + _t3537*_t3615 + _t3573*_t535 + _t3615*_t3669 + _t3671*_t3675) + _t163*_t1836 + _t163*_t1840 + _t1719*_t3153 + _t1925*_t2000 + 0.2e1*_t1927 + 0.2e1*_t1929 + 0.2e1*_t1930;
  const double d4F_dnb2_dgbb_dla = _t1*(_t1455*_t1987 + _t1455*_t3149 + _t1458*_t1507 + _t1507*_t1854 + _t1510*_t607 + _t160*_t3676 + _t160*_t3677 + _t160*_t3678 + _t3045*_t3620 + _t3150*_t3529 + _t3537*_t3620 + _t3664) + _t1507*_t607 + _t160*_t3528 + _t160*_t3579 + 0.2e1*_t1932 + _t3665;
  const double d4F_dnb2_dgbb_dlb = _t1*(_t1006*_t2171 + _t108*(_hc8[1]*((0.14e2 / 0.9e1)*_hc5[10]*_t3159 + (0.34e2 / 0.9e1)*_hc5[6]*_t1432*_t152 + (0.20e2 / 0.9e1)*_hc5[7]*_t152*_t3679*lb - _t126*(-_hc5[10]*_t3680 - _hc5[11]*_t3681 - _hc5[13]*_t1934) - _t1366*_t1526 - _t1439 - _t1525*(-_hc5[11]*_t1934 - _hc5[7]*_t3680 - _hc5[8]*_t3681)) + _t1052*_t1905 + _t111*_t3653 + _t111*_t3654) + _t1397*_t1942 + _t1425*_t2171 + _t1455*_t1928 + _t1455*_t3153 + _t1514*_t1854 + _t1529*_t607 + _t163*_t3676 + _t163*_t3677 + _t163*_t3678 + _t1988*_t3529 + _t2756*_t632 + _t3045*_t3625 + _t3528*_t535 + _t3537*_t3625 + _t3658*_t632 + _t3666 + _t479*(0.2e1*_t1940 + _t1941)) + _t163*_t3528 + _t163*_t3579 + 0.2e1*_t1943 + 0.2e1*_t1944 + 0.2e1*_t1945 + _t1946 + _t1947 + _t3667;
  const double d4F_dna2_dla2 = _t1*(_t108*(_hc8[5]*(_hc4[3]*_t1471*_t3683 - _t103*(-_hc4[11]*_t3685 - _hc4[7]*_t1950 - _hc4[8]*_t3684) + (0.80e2 / 0.9e1)*_t1470 - 0.10e2 / 0.3e1*_t1474*_t98 - _t1475*(-_hc4[3]*_t1950 - _hc4[4]*_t3684 - _hc4[8]*_t3685) + (0.28e2 / 0.9e1)*_t1953*_t3586) + _t3682*_t53 + _t53*(_t3585*_t634 + _t3682) + _t634*_t784) + _t1185*_t1957 + _t1255*_t635 + _t1256*_t635 + _t1259*_t635 + _t1291*_t1461*_t1959 + _t1461*_t1894 + _t1479*_t3686 + 0.4e1*_t1969*_t517 + _t2702*_t640 + _t314*(0.2e1*_t1949 + 0.2e1*_t1956) + _t3185*_t640 + _t3607*_t640 + _t3611*_t640 + _t635*_t956) + _t1185*_t635 + _t1261*_t635 + 0.4e1*_t160*_t1894 + 0.2e1*_t1958 + 0.2e1*_t1960 + 0.2e1*_t1962;
  const double d4F_dna2_dla_dlb = _t1*(_t1461*_t3137 + _t1461*_t3622 + _t1479*_t1985 + _t1483*_t1968 + _t1483*_t1969 + _t1487*_t642 + _t2206*_t2702 + _t2206*_t3185 + _t2206*_t3607 + _t2206*_t3611 + _t3138*_t3609) + _t1483*_t642 + _t1959*_t3137 + 0.2e1*_t1967 + _t1969*_t2000;
  const double d4F_dna2_dlb2 = _t1*(((_hc8[127]) * (_hc8[127]))*_t228*_t3688*_t649 + _t108*(_t167*_t1971 + _t228*_t3689) + _t1255*_t645 + _t1256*_t645 + _t1259*_t645 + _t1291*_t3691 + _t1487*_t3690 + _t2702*_t650 + _t312*_t3687 + _t314*_t3687 + _t3185*_t650 + _t3607*_t650 + _t3611*_t650 + _t3691*_t958 + _t645*_t956) + _t108*_t3687 + _t1185*_t645 + _t1261*_t645 + _t1973*_t2445 + 0.2e1*_t1974 + 0.2e1*_t1976;
  const double d4F_dna_dnb_dla2 = _t1*(_t1009*_t635 + _t108*(_t111*_t3682 + _t634*_t927 + _t634*_t928) + _t1291*_t3693 + _t1292*_t635 + _t1364*_t635 + _t1365*_t635 + _t1495*_t3686 + _t1507*_t1894 + _t1769*_t3694 + _t1957*_t477 + _t1957*_t479 + _t2950*_t640 + _t3048*_t640 + _t3078*_t640 + _t312*_t3692 + _t314*_t3692 + _t3150*_t3609 + _t3418*_t640 + _t3640*_t640 + _t3693*_t958 + _t635*_t959) + _t1963 + _t1984;
  const double d4F_dna_dnb_dla_dlb = _t1*(_t1492*_t3137 + _t1492*_t3138 + _t1495*_t1985 + _t1502*_t642 + _t1894*_t535 + _t1966*_t3695 + _t1966*_t3696 + _t1968*_t535 + _t1969*_t535 + _t1988*_t517 + _t2206*_t2950 + _t2206*_t3048 + _t2206*_t3078 + _t2206*_t3418 + _t2206*_t3640 + _t267*_t285*_t520*_t523 + _t3153*_t517) + _t1970 + _t1989;
  const double d4F_dna_dnb_dlb2 = _t1*(_t1008*_t3700 + _t1009*_t645 + _t108*(_t166*_t1971 + _t3698*_t53) + _t1291*_t3701 + _t1292*_t645 + _t1364*_t645 + _t1365*_t645 + _t1483*_t1928 + _t1502*_t3690 + _t1769*_t3700 + _t1998*_t312 + _t1998*_t314 + _t2950*_t650 + _t3048*_t650 + _t3078*_t650 + _t3138*_t3674 + _t3418*_t650 + _t3640*_t650 + _t3699*_t477 + _t3699*_t479 + _t645*_t959) + _t1977 + _t2003;
  const double d4F_dnb2_dla2 = _t1*(((_hc8[130]) * (_hc8[130]))*_t329*_t3688*_t639 + _t1006*_t635 + _t108*(_t634*_t988 + _t634*_t989) + _t1424*_t635 + _t1425*_t635 + _t1427*_t635 + _t1510*_t3686 + _t3045*_t640 + _t3113*_t640 + _t3537*_t640 + _t3669*_t640 + _t3695*_t3703 + _t3696*_t3703 + _t3702*_t477 + _t3702*_t479) + _t108*_t3702 + _t1397*_t635 + _t1429*_t635 + _t1965*_t3703 + 0.2e1*_t1982 + 0.2e1*_t1983;
  const double d4F_dnb2_dla_dlb = _t1*(_t1507*_t1928 + _t1507*_t1988 + _t1507*_t3153 + _t1510*_t1985 + _t1514*_t1987 + _t1529*_t642 + _t2206*_t3045 + _t2206*_t3113 + _t2206*_t3537 + _t2206*_t3669 + _t3150*_t3674) + _t1507*_t1985 + _t1959*_t1988 + _t1959*_t3153 + 0.2e1*_t1986;
  const double d4F_dnb2_dlb2 = _t1*(_t1006*_t645 + _t108*(_hc8[1]*(_hc5[3]*_t1521*_t3704 - 0.10e2 / 0.3e1*_t121*_t1524 - _t126*(-_hc5[11]*_t3706 - _hc5[7]*_t1990 - _hc5[8]*_t3705) + (0.80e2 / 0.9e1)*_t1520 - _t1525*(-_hc5[3]*_t1990 - _hc5[4]*_t3705 - _hc5[8]*_t3706) + (0.28e2 / 0.9e1)*_t1993*_t3679) + _t1052*_t644 + _t111*_t3697 + _t111*_t3698) + _t1397*_t1998 + _t1424*_t645 + _t1425*_t645 + _t1427*_t645 + _t1514*_t1769*_t2000 + _t1514*_t1928 + _t1529*_t3690 + 0.4e1*_t1988*_t535 + _t3045*_t650 + _t3113*_t650 + _t3537*_t650 + _t3669*_t650 + _t479*(0.2e1*_t1996 + 0.2e1*_t1997)) + _t1397*_t645 + _t1429*_t645 + 0.4e1*_t163*_t1928 + 0.2e1*_t1999 + 0.2e1*_t2001 + 0.2e1*_t2002;
  const double d4F_dna_dgaa3 = _t1*(_t108*(_hc8[5]*((0.5e1 / 0.8e1)*_hc4[10]*_t1469*_t2005*la - 0.5e1 / 0.24e2*_hc4[13]*_t3586*_t539*la - 0.1e1 / 0.6e1*_hc4[14]*_t3127*_t538 + (0.1e1 / 0.2e1)*_hc4[9]*_t2005*_t244 - 0.5e1 / 0.8e1*_t1154*_t3708 - _t2015*_t3707) + (0.1e1 / 0.2e1)*_t1187*_t2005 - _t2008*_t3707 + _t3712*_t53 + _t3716) + _t1192*_t2031 + _t1192*_t550 + _t1596*_t3722 + _t1654*_t3723 + _t1655*_t2031 + _t1655*_t550 + _t2024*_t312 + _t2024*_t314 + _t2025*_t2949 + _t2025*_t3417 + 0.3e1*_t3717 + 0.3e1*_t3718 + 0.3e1*_t3719 + 0.3e1*_t3720 + 0.3e1*_t3721 + 0.3e1*_t3724 + 0.3e1*_t3725 + _t3726*_t427 + 0.3e1*_t3728 + 0.6e1*_t3729 + _t3767) + _t2041;
  const double d4F_dna_dgaa2_dgab = _t1*(_hc7[0]*(-_t3772 + _t3782 + _t3787) + _t1192*_t2053 + _t1362*_t550 + _t150*_t3727 + _t1596*_t596 + _t1596*_t626 + _t1602*_t1646 + _t1640*_t3790 + _t1655*_t2053 + _t1715*_t550 + _t1718*_t550 + _t1897*_t550 + _t1898*_t550 + _t2028*_t453 + _t2050*_t269 + _t2055*_t457 + _t2077*_t3300 + _t2161*_t3300 + _t2163*_t3300 + _t3311*_t575 + _t3772 + 0.2e1*_t3788 + 0.2e1*_t3789 + 0.2e1*_t3791 + 0.2e1*_t3792 + 0.2e1*_t3794 + 0.2e1*_t3795 + _t3796*_t551 + 0.2e1*_t3797 + _t3798*_t551 + 0.2e1*_t3799 + _t3800 + _t3807) + _t2064;
  const double d4F_dna_dgaa2_dgbb = _t1*(_t1192*_t575 + _t1275*_t550 + _t1596*_t607 + _t1602*_t1664 + _t1655*_t575 + _t1740*_t550 + _t1741*_t550 + _t2055*_t462 + _t2094*_t3300 + _t2949*_t3811 + _t3311*_t589 + _t3417*_t3811 + _t3717 + 0.2e1*_t3718 + 0.2e1*_t3719 + _t3720 + _t3721 + _t3724 + 0.2e1*_t3725 + _t3728 + 0.2e1*_t3729 + _t3808 + _t3809 + _t3810 + _t3814) + _t2070;
  const double d4F_dna_dgaa_dgab2 = _t1*(_hc7[0]*(-_t3819 + _t3830 + _t3831) + _t108*(_t3833*_t53 + _t3834) - _t1192*_t546 + _t1192*_t593 + _t141*_t3836 + _t141*_t3838 + _t1603*_t604 + _t1640*_t3369 + _t1646*_t3370 + _t1646*_t597 - _t1654*_t546 + _t1654*_t593 - _t1655*_t546 + _t1655*_t593 + _t1706*_t552 + _t1711*_t576 + _t1716*_t575 + _t1718*_t3835 + _t1719*_t3837 + _t1720*_t575 + _t1897*_t3835 + _t1898*_t3835 + _t2074*_t312 + _t2074*_t314 + _t2075*_t427 + _t2077*_t3512 + _t2161*_t3512 + _t2819*_t604 + _t3300*_t3511 + _t3371*_t3420 + _t3819 + _t3840 + _t3846) + _t2088;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_hc7[0]*(-_t3850 + _t3851 + _t3858) - _t1192*_t573 + _t1192*_t606 + _t1275*_t575 + _t1362*_t589 + _t150*_t3813 - _t1606*_t573 + _t1606*_t606 + _t1640*_t590 + _t1646*_t607 - _t1654*_t573 + _t1654*_t606 - _t1655*_t573 + _t1655*_t606 - _t1658*_t573 + _t1658*_t606 + _t1664*_t596 + _t1664*_t626 + _t1673*_t3796 + _t1673*_t3798 + _t1715*_t589 + _t1718*_t589 + _t1731*_t552 + _t1734*_t576 + _t1740*_t575 + _t1741*_t575 + _t1897*_t589 + _t1898*_t589 + _t2067*_t453 + _t2077*_t462 + _t2090*_t269 + _t2094*_t457 + _t2120*_t427 + _t2161*_t462 + _t2163*_t427 + _t2163*_t462 + _t2178*_t427 + _t3788 + _t3789 + _t3791 + _t3792 + _t3794 + _t3795 + _t3797 + _t3799 + _t3807 + _t3850 + _t3859 + _t3861 + _t3862 + _t3863 + _t3864 + _t3865 + _t3866) + _t2095;
  const double d4F_dna_dgaa_dgbb2 = _t1*(_t1192*_t615 + _t1654*_t615 + _t1655*_t615 + _t1664*_t1751 + _t1741*_t3812 + _t1745*_t576 + _t2093*_t3395 + _t2094*_t3395 + _t2099*_t427 + _t2949*_t3873 + _t3323*_t589 + _t3398*_t589 + _t3417*_t3873 + _t3718 + _t3719 + _t3725 + 0.2e1*_t3808 + 0.2e1*_t3809 + 0.2e1*_t3810 + _t3814 + _t3867 + _t3868 + _t3869 + _t3870 + _t3872) + _t2100;
  const double d4F_dna_dgab3 = _t1*(_hc7[0]*(_t1538*_t3881 - _t2033 - _t2834*_t3881 - _t3740 + _t3744 + (0.1e1 / 0.6e1)*_t3783 + (0.1e1 / 0.6e1)*_t3784 - 0.1e1 / 0.6e1*_t3786 - _t3875 - _t3877 + _t3879 + _t3880*_t65 + _t3891) + _t108*(-_t2398*_t3710 + _t259*_t3876 + _t3892) + _t1706*_t3895 + _t1711*_t2107 + _t1711*_t3902 - _t2022*_t2583 + _t2103*_t269 + _t2106*_t2949 + _t2106*_t3417 - _t2108*_t314 + _t2111*_t312 + _t2111*_t314 + _t2113*_t457 + _t3875 + _t3877 - _t3879 - 0.3e1*_t3893 - 0.3e1*_t3894 + 0.3e1*_t3896 + _t3897*_t453 - 0.3e1*_t3898 - 0.3e1*_t3899 - 0.3e1*_t3900 + 0.3e1*_t3901 + _t3903*_t3904 + 0.3e1*_t3905 + 0.3e1*_t3906 + _t3907*_t457 + _t3908*_t3909 + _t3910*_t457 + 0.3e1*_t3911 + _t3912) + _t2119;
  const double d4F_dna_dgab2_dgbb = _t1*(_hc7[0]*(_t3831 - _t3913 - _t3914 + _t3915 + _t3922) + _t108*(_t259*_t3815 - _t3832*_t53 + _t3834) + _t157*_t3836 + _t157*_t3838 + _t1706*_t590 + _t1711*_t607 + _t1719*_t3923 + _t1731*_t3369 + _t1734*_t3370 + _t1734*_t597 + _t2072*_t312 + _t2072*_t314 - _t2073*_t312 - _t2073*_t314 + _t2075*_t462 + _t2120*_t3512 + _t2178*_t3512 + _t2931*_t604 + _t3371*_t3487 + _t3395*_t3511 + _t3846 + _t3860*_t604 - _t3893 - _t3894 + _t3896 - _t3898 - _t3899 - _t3900 + _t3901 + _t3905 + _t3906 + _t3911 + _t3913 + _t3914 - _t3915 + _t3924 + _t3925) + _t2122;
  const double d4F_dna_dgab_dgbb2 = _t1*(_hc7[0]*(_t3851 + _t3926 - _t3927 - _t3928 + _t3934) + _t108*(_t259*_t3768 - _t3801*_t53 + _t3803) + _t1362*_t615 + _t150*_t3871 + _t1715*_t615 + _t1718*_t615 + _t1731*_t3935 + _t1734*_t1751 + _t1745*_t596 + _t1745*_t626 + _t1897*_t615 + _t1898*_t615 + _t2058*_t312 + _t2058*_t314 - _t2059*_t312 - _t2059*_t314 + _t2097*_t453 + _t2099*_t457 + _t2120*_t3395 + _t2124*_t269 + _t2163*_t3395 + _t2178*_t3395 + _t3796*_t616 + _t3798*_t616 + _t3806 + _t3845 + 0.2e1*_t3859 + 0.2e1*_t3861 + 0.2e1*_t3862 + 0.2e1*_t3863 + 0.2e1*_t3864 + 0.2e1*_t3865 + _t3924 - _t3926 + _t3927 + _t3928 + _t3936) + _t2127;
  const double d4F_dna_dgbb3 = _t1*(_t108*(_t3716 + _t3937*_t53) + _t1275*_t2145 + _t1275*_t615 + _t1740*_t3938 + _t1741*_t2145 + _t1741*_t615 + _t1745*_t3939 + _t2141*_t312 + _t2141*_t314 + _t2142*_t2949 + _t2142*_t3417 + _t3767 + 0.3e1*_t3808 + 0.3e1*_t3809 + 0.3e1*_t3810 + 0.3e1*_t3867 + 0.3e1*_t3868 + 0.3e1*_t3869 + 0.3e1*_t3870 + 0.3e1*_t3872 + _t3940*_t462 + _t3941*_t462) + _t2146;
  const double d4F_dnb_dgaa3 = _t1*(_t108*(_t111*_t3712 + _t3716) + _t1402*_t2031 + _t1402*_t550 + _t1764*_t3722 + _t1795*_t2031 + _t1795*_t550 + _t2024*_t477 + _t2024*_t479 + _t2025*_t3047 + _t2025*_t3947 + 0.3e1*_t2054*_t475 + 0.6e1*_t2056*_t475 + _t3726*_t475 + 0.3e1*_t3942 + 0.3e1*_t3943 + 0.3e1*_t3944 + 0.3e1*_t3945 + 0.3e1*_t3946 + 0.3e1*_t3948 + 0.3e1*_t3949 + 0.3e1*_t3951 + _t3959) + _t2041;
  const double d4F_dnb_dgaa2_dgab = _t1*(_hc7[0]*(_t3782 - _t3960 + _t3964) + _t1402*_t2053 + _t1602*_t1784 + _t1764*_t596 + _t1764*_t626 + _t1781*_t3790 + _t1791*_t3950 + _t1795*_t2053 + _t1835*_t550 + _t1838*_t550 + _t1839*_t550 + _t1924*_t550 + _t1925*_t550 + _t2028*_t487 + _t2050*_t359 + _t2055*_t489 + _t2076*_t3411 + _t2077*_t3411 + _t2161*_t3411 + _t2163*_t3411 + _t3303*_t3977 + _t3800 + _t3960 + 0.2e1*_t3965 + 0.2e1*_t3966 + 0.2e1*_t3967 + 0.2e1*_t3968 + 0.2e1*_t3970 + 0.2e1*_t3971 + _t3972*_t551 + 0.2e1*_t3974 + _t3975*_t551 + _t3981) + _t2064;
  const double d4F_dnb_dgaa2_dgbb = _t1*(_t1402*_t575 + _t1458*_t550 + _t1602*_t1804 + _t1764*_t607 + _t1793*_t3812 + _t1795*_t575 + _t1852*_t550 + _t1854*_t550 + _t2055*_t503 + _t2056*_t3411 + _t2094*_t3411 + _t3047*_t3811 + _t3811*_t3947 + _t3942 + 0.2e1*_t3943 + 0.2e1*_t3944 + _t3945 + _t3946 + _t3948 + 0.2e1*_t3949 + _t3951 + _t3982 + _t3983 + _t3984 + _t3986) + _t2070;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_hc7[0]*(_t3830 - _t3987 + _t3988) + _t108*(_t111*_t3833 + _t3834) - _t1402*_t546 + _t1402*_t593 + _t141*_t3989 + _t141*_t3991 + _t141*_t3993 + _t1773*_t3990 + _t1781*_t3369 + _t1784*_t3370 + _t1784*_t597 - _t1793*_t546 + _t1793*_t593 - _t1795*_t546 + _t1795*_t593 + _t1828*_t552 + _t1831*_t576 + _t1836*_t575 + _t1838*_t3835 + _t1840*_t575 + _t1924*_t3835 + _t1925*_t3835 + _t2074*_t477 + _t2074*_t479 + _t2075*_t475 + _t2077*_t3510 + _t2161*_t3510 + _t3044*_t604 + _t3407*_t604 + _t3411*_t3511 + _t3840 + _t3987 + _t3997) + _t2088;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_hc7[0]*(_t3858 - _t3998 + _t3999) - _t1402*_t573 + _t1402*_t606 + _t1458*_t575 + _t1673*_t3972 + _t1673*_t3975 + _t1781*_t590 + _t1784*_t607 + _t1791*_t3985 - _t1793*_t573 + _t1793*_t606 - _t1795*_t573 + _t1795*_t606 - _t1798*_t573 + _t1798*_t606 - _t1799*_t573 + _t1799*_t606 + _t1804*_t596 + _t1804*_t626 + _t1835*_t589 + _t1838*_t589 + _t1839*_t589 + _t1844*_t552 + _t1846*_t576 + _t1852*_t575 + _t1854*_t575 + _t1924*_t589 + _t1925*_t589 + _t2067*_t487 + _t2077*_t503 + _t2090*_t359 + _t2094*_t489 + _t2120*_t475 + _t2161*_t503 + _t2163*_t475 + _t2163*_t503 + _t2178*_t475 + _t3303*_t3994 + _t3396*_t3994 + _t3866 + _t3965 + _t3966 + _t3967 + _t3968 + _t3970 + _t3971 + _t3974 + _t3981 + _t3998 + _t4000 + _t4002 + _t4003 + _t4004 + _t4005) + _t2095;
  const double d4F_dnb_dgaa_dgbb2 = _t1*(_t1402*_t615 + _t1751*_t1804 + _t1795*_t615 + _t1852*_t3812 + _t1854*_t3812 + _t1865*_t576 + _t2093*_t3529 + _t2094*_t3529 + _t2099*_t475 + _t2125*_t475 + _t3047*_t3873 + _t3528*_t589 + _t3873*_t3947 + _t3943 + _t3944 + _t3949 + 0.2e1*_t3982 + 0.2e1*_t3983 + 0.2e1*_t3984 + _t3986 + _t4006 + _t4007 + _t4008 + _t4009 + _t4011) + _t2100;
  const double d4F_dnb_dgab3 = _t1*(_hc7[0]*(-_t2964*_t3881 + _t3551*_t3881 + _t3880*_t64 + _t3891 - _t3953 - _t3955 + _t3958 + (0.1e1 / 0.6e1)*_t3961 + (0.1e1 / 0.6e1)*_t3962 - 0.1e1 / 0.6e1*_t3963 - _t4013 - _t4014 + _t4015) + _t108*(-_t2778*_t3710 + _t305*_t3876 + _t3892) - _t1082*_t2022 + _t1082*_t4018 + _t149*_t2753*_t4024 + _t1828*_t3895 + _t1831*_t2107 + _t1831*_t3902 + _t2103*_t359 + _t2106*_t3047 + _t2106*_t3947 - _t2108*_t479 + _t2111*_t479 + _t2113*_t489 + _t3897*_t487 + _t3907*_t489 + _t3909*_t3992 + _t3910*_t489 + _t3912 + _t4013 + _t4014 - _t4015 - 0.3e1*_t4016 - 0.3e1*_t4017 + 0.3e1*_t4019 - 0.3e1*_t4020 - 0.3e1*_t4021 - 0.3e1*_t4022 + 0.3e1*_t4023 + 0.3e1*_t4025 + 0.3e1*_t4026 + 0.3e1*_t4027) + _t2119;
  const double d4F_dnb_dgab2_dgbb = _t1*(_hc7[0]*(_t3922 + _t3988 - _t4028 - _t4029 + _t4030) + _t108*(-_t111*_t3832 + _t305*_t3815 + _t3834) + _t157*_t3989 + _t157*_t3991 + _t157*_t3993 + _t1812*_t3990 + _t1828*_t590 + _t1831*_t607 + _t1844*_t3369 + _t1846*_t3370 + _t1846*_t597 + _t2072*_t477 + _t2072*_t479 - _t2073*_t477 - _t2073*_t479 + _t2075*_t503 + _t2120*_t3510 + _t2178*_t3510 + _t3086*_t604 + _t3511*_t3529 + _t3925 + _t3997 + _t4001*_t604 - _t4016 - _t4017 + _t4019 - _t4020 - _t4021 - _t4022 + _t4023 + _t4025 + _t4026 + _t4027 + _t4028 + _t4029 - _t4030 + _t4031) + _t2122;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_hc7[0]*(_t3934 + _t3999 + _t4032 - _t4033 - _t4034) + _t108*(-_t111*_t3801 + _t305*_t3768 + _t3803) + _t1751*_t1846 + _t1791*_t4010 + _t1835*_t615 + _t1838*_t615 + _t1839*_t615 + _t1844*_t3935 + _t1865*_t596 + _t1865*_t626 + _t1924*_t615 + _t1925*_t615 + _t2058*_t477 + _t2058*_t479 - _t2059*_t477 - _t2059*_t479 + _t2097*_t487 + _t2099*_t489 + _t2120*_t3529 + _t2124*_t359 + _t2163*_t3529 + _t2178*_t3529 + _t3396*_t3977 + _t3936 + _t3972*_t616 + _t3975*_t616 + _t3980 + _t3996 + 0.2e1*_t4000 + 0.2e1*_t4002 + 0.2e1*_t4003 + 0.2e1*_t4004 + 0.2e1*_t4005 + _t4031 - _t4032 + _t4033 + _t4034) + _t2127;
  const double d4F_dnb_dgbb3 = _t1*(_t108*(_hc8[1]*((0.5e1 / 0.8e1)*_hc5[10]*_t1519*_t2129*lb - 0.5e1 / 0.24e2*_hc5[13]*_t3679*_t610*lb - 0.1e1 / 0.6e1*_hc5[14]*_t3159*_t609 + (0.1e1 / 0.2e1)*_hc5[9]*_t2129*_t343 - 0.5e1 / 0.8e1*_t1434*_t4037 - _t4035*_t4036) + _t111*_t3937 + (0.1e1 / 0.2e1)*_t1453*_t2129 - _t2132*_t4035 + _t3716) + _t1458*_t2145 + _t1458*_t615 + _t1852*_t3938 + _t1854*_t2145 + _t1854*_t615 + _t1865*_t3939 + _t2141*_t477 + _t2141*_t479 + _t2142*_t3047 + _t2142*_t3947 + _t3940*_t503 + _t3941*_t503 + _t3959 + 0.3e1*_t3982 + 0.3e1*_t3983 + 0.3e1*_t3984 + 0.3e1*_t4006 + 0.3e1*_t4007 + 0.3e1*_t4008 + 0.3e1*_t4009 + 0.3e1*_t4011) + _t2146;
  const double d4F_dna_dgaa2_dla = _t1*(_t108*(_hc8[5]*((0.3e1 / 0.4e1)*_hc4[6]*_t420*_t539 + (0.5e1 / 0.12e2)*_hc4[7]*_t1875*_t539*la - 0.3e1 / 0.4e1*_t1585 - _t1586*_t4039*_t538 - 0.1e1 / 0.3e1*_t2788*_t3586) + _t4038*_t53) + _t1192*_t620 + _t1596*_t642 + _t160*_t4043 + _t160*_t4046 + _t1602*_t1881 + _t1654*_t620 + _t1655*_t620 + _t1894*_t550 + _t1968*_t550 + _t1969*_t550 + _t2055*_t517 + _t2153*_t312 + _t2153*_t314 + _t2198*_t3300 + _t2200*_t3300 + 0.2e1*_t4040 + 0.2e1*_t4042 + _t4044 + 0.2e1*_t4045 + _t4047 + 0.2e1*_t4048 + _t4050) + _t2156;
  const double d4F_dna_dgaa2_dlb = _t1*(_t1483*_t2056 + _t1504*_t2054 + _t1504*_t2055 + _t1596*_t1985 + _t163*_t4043 + _t163*_t4046 + _t3137*_t550 + _t3138*_t550 + _t3300*_t4051 + _t3300*_t4053 + 0.2e1*_t4052 + 0.2e1*_t4054 + _t4055) + _t2158;
  const double d4F_dna_dgaa_dgab_dla = _t1*(_t1362*_t2168 + _t160*_t3837 + _t160*_t4056 + _t160*_t4057 + _t160*_t4059 + _t160*_t4062 + _t1646*_t642 + _t1718*_t2168 + _t1881*_t596 + _t1881*_t626 + _t1894*_t575 + _t1968*_t575 + _t1969*_t575 + _t2077*_t517 + _t2161*_t517 + _t3420*_t3605 + _t3594*_t3796 + _t3610*_t4060 + _t4058*_t620 + _t4061*_t620 + _t4063*_t620 + _t4068) + _t2165;
  const double d4F_dna_dgaa_dgab_dlb = _t1*(_t1504*_t2076 + _t1504*_t2077 + _t1504*_t2161 + _t163*_t3837 + _t163*_t4056 + _t163*_t4057 + _t163*_t4059 + _t163*_t4062 + _t1646*_t1985 + _t3137*_t575 + _t3138*_t575 + _t3420*_t3614 + _t3600*_t3796 + _t3615*_t4060 + _t4069) + _t2167;
  const double d4F_dna_dgaa_dgbb_dla = _t1*(_t1275*_t2168 + _t160*_t4072 + _t160*_t4073 + _t160*_t4075 + _t160*_t4076 + _t1664*_t642 + _t1740*_t2168 + _t1741*_t2168 + _t1881*_t607 + _t1894*_t589 + _t1968*_t589 + _t1969*_t589 + _t2094*_t517 + _t2198*_t427 + _t2198*_t462 + _t4040 + _t4042 + (0.1e1 / 0.2e1)*_t4044 + _t4045 + (0.1e1 / 0.2e1)*_t4047 + _t4048 + _t4050 + _t4070 + _t4071 + _t4074) + _t2169;
  const double d4F_dna_dgaa_dgbb_dlb = _t1*(_t1192*_t2171 + _t1504*_t2056 + _t1504*_t2092 + _t1504*_t2093 + _t1504*_t2094 + _t163*_t4072 + _t163*_t4073 + _t163*_t4075 + _t163*_t4076 + _t1654*_t2171 + _t1655*_t2171 + _t1664*_t1985 + _t3137*_t589 + _t3138*_t589 + _t3655*_t576 + _t3655*_t586 + _t4051*_t427 + _t4051*_t462 + _t4052 + _t4054 + _t4055 + _t4077 + (0.1e1 / 0.2e1)*_t4078 + _t4079 + (0.1e1 / 0.2e1)*_t4080) + _t2172;
  const double d4F_dna_dgab2_dla = _t1*(_t160*_t3836 + _t160*_t3838 + _t160*_t3903 + _t160*_t4084 + _t160*_t4085 + _t1711*_t642 - _t1894*_t546 + _t1894*_t593 - _t1968*_t546 + _t1968*_t593 - _t1969*_t546 + _t1969*_t593 + _t2075*_t517 + _t2173*_t3512 + _t3605*_t4083 + _t3610*_t4081 + _t4064*_t604 + _t4082*_t517) + _t2174;
  const double d4F_dna_dgab2_dlb = _t1*(_t1483*_t3511 + _t1504*_t2075 + _t1504*_t2112 + _t163*_t3836 + _t163*_t3838 + _t163*_t3903 + _t163*_t4084 + _t163*_t4085 + _t1711*_t1985 + _t2175*_t3512 - _t3137*_t546 + _t3137*_t593 - _t3138*_t546 + _t3138*_t593 + _t3614*_t4083 + _t3615*_t4081 - _t3622*_t546 + _t3622*_t593) + _t2176;
  const double d4F_dna_dgab_dgbb_dla = _t1*(_t160*_t3923 + _t160*_t4086 + _t160*_t4087 + _t160*_t4088 + _t160*_t4090 + _t1734*_t642 - _t1894*_t573 + _t1894*_t606 - _t1968*_t573 + _t1968*_t606 - _t1969*_t573 + _t1969*_t606 + _t2120*_t517 + _t2178*_t517 + _t3487*_t3605 + _t3610*_t4089 + _t3620*_t3796 + _t4068) + _t2179;
  const double d4F_dna_dgab_dgbb_dlb = _t1*(_t1362*_t2171 + _t1504*_t2120 + _t1504*_t2178 + _t163*_t3923 + _t163*_t4086 + _t163*_t4087 + _t163*_t4088 + _t163*_t4090 + _t1718*_t2171 + _t1734*_t1985 + _t2162*_t3624 - _t3137*_t573 + _t3137*_t606 - _t3138*_t573 + _t3138*_t606 + _t3487*_t3614 + _t3615*_t4089 - _t3622*_t573 + _t3622*_t606 + _t3625*_t3796 + _t3655*_t596 + _t4058*_t632 + _t4061*_t632 + _t4063*_t632 + _t4069) + _t2180;
  const double d4F_dna_dgbb2_dla = _t1*(_t160*_t4091 + _t160*_t4092 + _t1745*_t642 + _t1894*_t615 + _t1968*_t615 + _t1969*_t615 + _t2099*_t517 + _t2198*_t3395 + _t2212*_t3395 + _t4050 + 0.2e1*_t4070 + 0.2e1*_t4071 + 0.2e1*_t4074) + _t2181;
  const double d4F_dna_dgbb2_dlb = _t1*(_t1275*_t632 + _t1483*_t2093 + _t1504*_t2099 + _t1504*_t2125 + _t163*_t4091 + _t163*_t4092 + _t1740*_t632 + _t1741*_t632 + _t1745*_t1985 + _t2188*_t312 + _t2188*_t314 + _t3137*_t615 + _t3138*_t615 + _t3395*_t4051 + _t3395*_t4094 + _t3624*_t586 + _t3624*_t607 + _t4055 + 0.2e1*_t4077 + _t4078 + 0.2e1*_t4079 + _t4080 + _t4093*_t521) + _t2189;
  const double d4F_dnb_dgaa2_dla = _t1*(_t1402*_t620 + _t1492*_t2054 + _t1492*_t2055 + _t1507*_t2056 + _t160*_t4095 + _t160*_t4099 + _t1764*_t642 + _t1793*_t620 + _t1795*_t620 + _t1987*_t550 + _t2153*_t477 + _t2153*_t479 + _t2198*_t3411 + _t2200*_t3411 + _t3150*_t550 + _t3594*_t3977 + _t3660*_t576 + _t3660*_t586 + _t4038*_t524 + _t4096 + 0.2e1*_t4098 + _t4100 + _t4102) + _t2156;
  const double d4F_dnb_dgaa2_dlb = _t1*(_t163*_t4095 + _t163*_t4099 + _t1764*_t1985 + _t1928*_t550 + _t1988*_t550 + _t2055*_t535 + _t3153*_t550 + _t3411*_t4051 + _t3411*_t4053 + _t3600*_t3977 + 0.2e1*_t4104 + 0.2e1*_t4106 + _t4107) + _t2158;
  const double d4F_dnb_dgaa_dgab_dla = _t1*(_t1492*_t2076 + _t1492*_t2077 + _t1492*_t2161 + _t160*_t4108 + _t160*_t4109 + _t160*_t4110 + _t160*_t4112 + _t160*_t4115 + _t1784*_t642 + _t1838*_t2168 + _t1839*_t2168 + _t1987*_t575 + _t2162*_t3660 + _t3150*_t575 + _t3594*_t3972 + _t3594*_t3992 + _t3610*_t4113 + _t3634*_t596 + _t4111*_t620 + _t4114*_t620 + _t4116*_t620 + _t4120) + _t2165;
  const double d4F_dnb_dgaa_dgab_dlb = _t1*(_t163*_t4108 + _t163*_t4109 + _t163*_t4110 + _t163*_t4112 + _t163*_t4115 + _t1784*_t1985 + _t1928*_t575 + _t1988*_t575 + _t2077*_t535 + _t2161*_t535 + _t3153*_t575 + _t3600*_t3972 + _t3600*_t3992 + _t3615*_t4113 + _t4122) + _t2167;
  const double d4F_dnb_dgaa_dgbb_dla = _t1*(_t1458*_t2168 + _t1492*_t2056 + _t1492*_t2092 + _t1492*_t2093 + _t1492*_t2094 + _t160*_t4124 + _t160*_t4125 + _t160*_t4126 + _t160*_t4127 + _t1804*_t642 + _t1852*_t2168 + _t1854*_t2168 + _t1987*_t589 + _t2198*_t475 + _t2198*_t503 + _t3150*_t589 + _t3594*_t3994 + _t3620*_t3994 + _t3634*_t586 + _t3634*_t607 + (0.1e1 / 0.2e1)*_t4096 + _t4098 + (0.1e1 / 0.2e1)*_t4100 + _t4102 + _t4123) + _t2169;
  const double d4F_dnb_dgaa_dgbb_dlb = _t1*(_t1402*_t2171 + _t163*_t4124 + _t163*_t4125 + _t163*_t4126 + _t163*_t4127 + _t1793*_t2171 + _t1795*_t2171 + _t1804*_t1985 + _t1928*_t589 + _t1942*_t576 + _t1988*_t589 + _t2094*_t535 + _t3153*_t589 + _t3600*_t3994 + _t3625*_t3994 + _t4051*_t475 + _t4051*_t503 + _t4104 + _t4106 + _t4107 + _t4128 + _t4129 + _t4130 + (0.1e1 / 0.2e1)*_t4131 + (0.1e1 / 0.2e1)*_t4132) + _t2172;
  const double d4F_dnb_dgab2_dla = _t1*(_t1492*_t2075 + _t1492*_t2112 + _t1507*_t3511 + _t160*_t3989 + _t160*_t3991 + _t160*_t3993 + _t160*_t4134 + _t160*_t4135 + _t160*_t4136 + _t1831*_t642 - _t1987*_t546 + _t1987*_t593 + _t2173*_t3510 - _t3149*_t546 + _t3149*_t593 - _t3150*_t546 + _t3150*_t593 + _t3610*_t4133) + _t2174;
  const double d4F_dnb_dgab2_dlb = _t1*(_t163*_t3989 + _t163*_t3991 + _t163*_t3993 + _t163*_t4134 + _t163*_t4135 + _t163*_t4136 + _t1831*_t1985 - _t1928*_t546 + _t1928*_t593 - _t1988*_t546 + _t1988*_t593 + _t2075*_t535 + _t2175*_t3510 - _t3153*_t546 + _t3153*_t593 + _t3615*_t4133 + _t4082*_t535 + _t4121*_t604) + _t2176;
  const double d4F_dnb_dgab_dgbb_dla = _t1*(_t1492*_t2120 + _t1492*_t2178 + _t160*_t4137 + _t160*_t4138 + _t160*_t4139 + _t160*_t4140 + _t160*_t4142 + _t1846*_t642 - _t1987*_t573 + _t1987*_t606 - _t3149*_t573 + _t3149*_t606 - _t3150*_t573 + _t3150*_t606 + _t3610*_t4141 + _t3620*_t3972 + _t3620*_t3992 + _t4120) + _t2179;
  const double d4F_dnb_dgab_dgbb_dlb = _t1*(_t163*_t4137 + _t163*_t4138 + _t163*_t4139 + _t163*_t4140 + _t163*_t4142 + _t1838*_t2171 + _t1839*_t2171 + _t1846*_t1985 - _t1928*_t573 + _t1928*_t606 + _t1942*_t596 + _t1942*_t626 - _t1988*_t573 + _t1988*_t606 + _t2120*_t535 + _t2178*_t535 - _t3153*_t573 + _t3153*_t606 + _t3615*_t4141 + _t3625*_t3972 + _t3625*_t3992 + _t4111*_t632 + _t4114*_t632 + _t4116*_t632 + _t4122) + _t2180;
  const double d4F_dnb_dgbb2_dla = _t1*(_t1492*_t2099 + _t1492*_t2125 + _t1507*_t2093 + _t160*_t4143 + _t160*_t4144 + _t1865*_t642 + _t1987*_t615 + _t2198*_t3529 + _t2212*_t3529 + _t3150*_t615 + _t3620*_t3977 + _t4102 + 0.2e1*_t4123) + _t2181;
  const double d4F_dnb_dgbb2_dlb = _t1*(_t108*(_hc8[1]*((0.3e1 / 0.4e1)*_hc5[6]*_t498*_t610 + (0.5e1 / 0.12e2)*_hc5[7]*_t1936*_t610*lb - 0.3e1 / 0.4e1*_t1859 - _t1860*_t4145*_t609 - 0.1e1 / 0.3e1*_t3120*_t3679) + _t111*_t4093) + _t1458*_t632 + _t163*_t4143 + _t163*_t4144 + _t1751*_t1942 + _t1852*_t632 + _t1854*_t632 + _t1865*_t1985 + _t1928*_t615 + _t1988*_t615 + _t2099*_t535 + _t2188*_t477 + _t2188*_t479 + _t3153*_t615 + _t3529*_t4051 + _t3529*_t4094 + _t3625*_t3977 + _t4107 + 0.2e1*_t4128 + 0.2e1*_t4129 + 0.2e1*_t4130 + _t4131 + _t4132) + _t2189;
  const double d4F_dna_dgaa_dla2 = _t1*(_t108*(_hc8[5]*(-0.7e1 / 0.3e1*_t1157*_t1875 - 0.5e1 / 0.6e1*_t132*_t4146*la - 0.2e1 / 0.3e1*_t4039) + _t2191*_t508) + _t1192*_t635 + _t1291*_t4151 + _t1654*_t635 + _t1655*_t635 + _t1881*_t3686 + _t1894*_t620 + _t1957*_t576 + _t2160*_t3694 + _t2193*_t4149 + _t312*_t4148 + _t314*_t4148 + _t4060*_t640 + _t4147*_t640 + _t4150*_t640 + _t4152) + _t2197;
  const double d4F_dna_dgaa_dla_dlb = _t1*(_t1881*_t1985 + _t2160*_t4153 + _t2160*_t4154 + _t2168*_t3137 + _t2168*_t3138 + _t2168*_t3622 + _t2206*_t4060 + _t2206*_t4147 + _t3594*_t4155 + _t4157) + _t2201;
  const double d4F_dna_dgaa_dlb2 = _t1*(_t1192*_t645 + _t1654*_t645 + _t1655*_t645 + _t2160*_t3700 + _t3699*_t576 + _t4060*_t650 + _t4147*_t650 + _t4150*_t650 + _t4158) + _t2203;
  const double d4F_dna_dgab_dla2 = _t1*(_t1362*_t635 + _t160*_t4160*_t517 + _t1715*_t635 + _t1718*_t635 + _t1897*_t635 + _t1898*_t635 + _t1957*_t596 + _t1957*_t626 + _t2173*_t3609 + _t3513*_t640 + _t3796*_t640 + _t3798*_t640 + _t3908*_t640 + _t4159*_t640) + _t2205;
  const double d4F_dna_dgab_dla_dlb = _t1*(_t2114*_t4154 + _t2175*_t517 + _t2206*_t3513 + _t2206*_t3796 + _t2206*_t3798 + _t2206*_t4159 + _t2207*_t4153 + _t2207*_t4154 + _t3605*_t4156) + _t2208;
  const double d4F_dna_dgab_dlb2 = _t1*(_t1362*_t645 + _t1715*_t645 + _t1718*_t645 + _t1897*_t645 + _t1898*_t645 + _t2114*_t3700 + _t2207*_t3700 + _t3513*_t650 + _t3699*_t596 + _t3699*_t626 + _t3796*_t650 + _t3798*_t650 + _t3908*_t650 + _t4159*_t650) + _t2210;
  const double d4F_dna_dgbb_dla2 = _t1*(_t1275*_t635 + _t1740*_t635 + _t1741*_t635 + _t1957*_t607 + _t2177*_t3694 + _t4089*_t640 + _t4152 + _t4161*_t640 + _t4162*_t640) + _t2211;
  const double d4F_dna_dgbb_dla_dlb = _t1*(_t1894*_t2171 + _t1906*_t4163 + _t1968*_t2171 + _t1969*_t2171 + _t2177*_t4153 + _t2177*_t4154 + _t2206*_t4089 + _t2206*_t4161 + _t3620*_t4155 + _t4157) + _t2213;
  const double d4F_dna_dgbb_dlb2 = _t1*(_t1275*_t645 + _t1291*_t4167 + _t1740*_t645 + _t1741*_t645 + _t2177*_t3700 + _t2215*_t4166 + _t2217*_t4165 + _t2217*_t4168*_t788 + _t312*_t4164 + _t314*_t4164 + _t3699*_t607 + _t4089*_t650 + _t4158 + _t4161*_t650 + _t4162*_t650) + _t2220;
  const double d4F_dnb_dgaa_dla2 = _t1*(_hc8[130]*_t1055*_t2193*_t4172 + _t1402*_t635 + _t1769*_t4151 + _t1793*_t635 + _t1795*_t635 + _t1912*_t2191 + _t2160*_t3693 + _t2193*_t4170 + _t3692*_t576 + _t4113*_t640 + _t4148*_t477 + _t4148*_t479 + _t4169*_t640 + _t4171*_t640 + _t4173) + _t2197;
  const double d4F_dnb_dgaa_dla_dlb = _t1*(_t1492*_t4053 + _t1928*_t2168 + _t1985*_t3634 + _t1988*_t2168 + _t2160*_t4174 + _t2168*_t3153 + _t2206*_t4113 + _t2206*_t4169 + _t3594*_t4175 + _t4176) + _t2201;
  const double d4F_dnb_dgaa_dlb2 = _t1*(_t1402*_t645 + _t1793*_t645 + _t1795*_t645 + _t1998*_t576 + _t2160*_t3701 + _t4113*_t650 + _t4169*_t650 + _t4171*_t650 + _t4177) + _t2203;
  const double d4F_dnb_dgab_dla2 = _t1*(_t1835*_t635 + _t1838*_t635 + _t1839*_t635 + _t1924*_t635 + _t1925*_t635 + _t2114*_t3693 + _t2207*_t3693 + _t3575*_t640 + _t3692*_t596 + _t3692*_t626 + _t3972*_t640 + _t3975*_t640 + _t3992*_t640 + _t4178*_t640) + _t2205;
  const double d4F_dnb_dgab_dla_dlb = _t1*(_t1492*_t2175 + _t1492*_t4179 + _t2173*_t535 + _t2206*_t3575 + _t2206*_t3972 + _t2206*_t3975 + _t2206*_t3992 + _t2206*_t4178 + _t2207*_t4174) + _t2208;
  const double d4F_dnb_dgab_dlb2 = _t1*(_t1835*_t645 + _t1838*_t645 + _t1839*_t645 + _t1924*_t645 + _t1925*_t645 + _t1998*_t596 + _t1998*_t626 + _t2175*_t3674 + _t3575*_t650 + _t3972*_t650 + _t3975*_t650 + _t3992*_t650 + _t4160*_t4180 + _t4178*_t650) + _t2210;
  const double d4F_dnb_dgbb_dla2 = _t1*(_t1458*_t635 + _t1852*_t635 + _t1854*_t635 + _t2177*_t3693 + _t3692*_t607 + _t4141*_t640 + _t4173 + _t4181*_t640 + _t4182*_t640) + _t2211;
  const double d4F_dnb_dgbb_dla_dlb = _t1*(_t1492*_t4094 + _t1942*_t642 + _t1987*_t2171 + _t2171*_t3149 + _t2171*_t3150 + _t2177*_t4174 + _t2206*_t4141 + _t2206*_t4181 + _t3620*_t4175 + _t4176) + _t2213;
  const double d4F_dnb_dgbb_dlb2 = _t1*(_t108*(_hc8[1]*(-0.7e1 / 0.3e1*_t1436*_t1936 - 0.5e1 / 0.6e1*_t152*_t4183*lb - 0.2e1 / 0.3e1*_t4145) + _t2215*_t533) + _t1458*_t645 + _t1769*_t4167 + _t1852*_t645 + _t1854*_t645 + _t1928*_t632 + _t1942*_t3690 + _t1998*_t607 + _t2177*_t3701 + _t2217*_t4184 + _t4141*_t650 + _t4164*_t477 + _t4164*_t479 + _t4177 + _t4181*_t650 + _t4182*_t650) + _t2220;
  const double d4F_dna_dla3 = _t1*(_t108*(_hc8[5]*(-_hc4[4]*_t511/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t18*_t4146 - 0.5e1*_t1952) + _t2221*_t508) + _t1291*_t4186 + 0.3e1*_t1894*_t635 + 0.3e1*_t1957*_t642 + 0.3e1*_t2204*_t517 + _t2222*_t312 + _t2222*_t314 + _t2226*_t2949 + _t2226*_t3417 + _t4149*_t4185) + _t4187;
  const double d4F_dna_dla2_dlb = _t1*(_t1504*_t2204 + _t1957*_t1985 + _t2949*_t4189 + _t3137*_t635 + _t3138*_t635 + _t3417*_t4189 + _t3622*_t635 + _t4153*_t4188) + _t4190;
  const double d4F_dna_dla_dlb2 = _t1*(_t1894*_t645 + _t1968*_t645 + _t1969*_t645 + _t1971*_t4163 + _t2209*_t517 + _t2949*_t4192 + _t3417*_t4192 + _t3700*_t4191) + _t4193;
  const double d4F_dna_dlb3 = _t1*(_hc8[127]*_t2240*_t2398*_t647*_t829 + _t1291*_t4195 + _t2236*_t4166 + _t2237*_t312 + _t2237*_t314 + _t2241*_t2949 + _t2241*_t3417 + 0.6e1*_t2243*_t4168*_t53 + _t4165*_t4194) + _t4196;
  const double d4F_dnb_dla3 = _t1*(_hc8[130]*_t2225*_t2778*_t637*_t829 + _t1769*_t4186 + _t1912*_t2221 + _t2222*_t477 + _t2222*_t479 + _t2226*_t3047 + _t2226*_t3947 + 0.6e1*_t2229*_t3633*_t4172 + _t4170*_t4185) + _t4187;
  const double d4F_dnb_dla2_dlb = _t1*(_t1928*_t635 + _t1985*_t3692 + _t1988*_t635 + _t2204*_t535 + _t3047*_t4189 + _t3153*_t635 + _t3693*_t4197 + _t3947*_t4189) + _t4190;
  const double d4F_dnb_dla_dlb2 = _t1*(_t1492*_t2209 + _t1987*_t645 + _t1998*_t642 + _t3047*_t4192 + _t3149*_t645 + _t3150*_t645 + _t3947*_t4192 + _t4180*_t4188) + _t4193;
  const double d4F_dnb_dlb3 = _t1*(_t108*(_hc8[1]*(-_hc5[4]*_t527/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.5e1*_t1992 - 0.4e1 / 0.3e1*_t22*_t4183) + _t2236*_t533) + _t1769*_t4195 + 0.3e1*_t1928*_t645 + 0.3e1*_t1985*_t1998 + 0.3e1*_t2209*_t535 + _t2237*_t477 + _t2237*_t479 + _t2241*_t3047 + _t2241*_t3947 + _t4184*_t4194) + _t4196;
  const double d4F_dgaa4 = _t1*(_t108*((0.1e1 / 0.16e2)*_hc4[14]*_hc8[5]*_t1469*_t2005 - _hc4[5]*_hc8[5]*_t4199 + (0.15e2 / 0.16e2)*_hc4[9]*_hc8[5]*_t4198*_t98 + (0.15e2 / 0.16e2)*_hc8[55]*_t4198*_t98 - _hc9[35]*_t4199 - 0.3e1 / 0.8e1*_t2012*_t3708 - _t4203) + (_t141 * _t141 * _t141 * _t141)*_t2430 + _t1602*_t2024 + _t2031*_t2055 + _t2055*_t550 + _t2055*((0.3e1 / 0.4e1)*_hc4[9]*_hc8[5]*_t538*_t98 + (0.3e1 / 0.4e1)*_hc8[55]*_t538*_t98 - _t2030*_t4211 - _t4211*_t540 - _t4213) + _t267*(_t550 * _t550) + 0.4e1*_t4204 + 0.4e1*_t4205 + 0.4e1*_t4207 + 0.6e1*_t4208 + 0.6e1*_t4209 + _t4212*_t550 + 0.4e1*_t4214 + 0.4e1*_t4215 + _t4228 + _t576*(-_hc4[9]*_hc8[5]*_t4210*_t98 + _hc8[5]*_t2015*_t4211 - _t2004*_t4210 + _t2008*_t4211 + (0.1e1 / 0.4e1)*_t2012*_t2013 + _t2060));
  const double d4F_dgaa3_dgab = _t1*(_hc7[0]*(_t4231 + _t4232 - _t4233 + _t4238) + _t149*_t4245 + _t150*_t4206 + _t2024*_t596 + _t2024*_t626 + _t2031*_t2077 + _t2031*_t2161 + 0.3e1*_t2050*_t552 + _t2054*_t575 + _t2055*((0.3e1 / 0.2e1)*_hc8[105]*_t212*_t548 - _t4243) + _t2077*_t550 + _t2161*_t550 + _t2163*_t3723 + _t4212*_t575 + _t4229 - _t4231 + _t4233 + 0.3e1*_t4239 + 0.3e1*_t4241 + 0.3e1*_t4242 + 0.3e1*_t4244 + 0.3e1*_t4247 + 0.3e1*_t4248 + _t4251 + _t4255);
  const double d4F_dgaa3_dgbb = _t1*(_t157*_t4245 + _t2023*_t576 + _t2024*_t607 + _t2031*_t2094 + _t2054*_t589 - _t2055*_t4213 + _t2056*_t4257 + _t2093*_t3723 + _t2094*_t550 + _t4204 + 0.3e1*_t4205 + _t4207 + 0.3e1*_t4208 + 0.3e1*_t4209 + _t4212*_t589 + _t4214 + _t4215 + _t4229 + _t4256 + 0.3e1*_t4259 + _t4263);
  const double d4F_dgaa2_dgab2 = _t1*(_hc7[0]*(_t4230 - _t4264 - _t4265 + _t4267 + _t4270) + _t1719*_t2053*_t2160 + _t2028*_t604 + _t2050*_t3369 + _t2053*_t2078 - _t2054*_t546 + _t2054*_t593 - _t2055*_t546 + _t2055*_t593 - _t2057*_t546 + _t2057*_t593 + _t2075*_t550 + _t2084*_t4273 + _t2163*_t4273 + _t3371*_t3950 + _t3372*_t4278 + _t4082*_t550 - _t4230 + _t4240*_t604 + _t4264 + _t4265 - _t4267 + 0.2e1*_t4271 + 0.2e1*_t4272 + _t4274*_t575 + _t4275*_t595 + 0.2e1*_t4277 + _t4282 + _t576*(-_t2108 + _t2111));
  const double d4F_dgaa2_dgab_dgbb = _t1*(_hc7[0]*(-_t4283 - _t4284 + _t4285 + _t4286 + _t4287) + _t2050*_t590 + _t2053*_t2094 - _t2054*_t573 + _t2054*_t606 - _t2055*_t573 + _t2055*_t606 - _t2061*_t573 + _t2061*_t606 + _t2077*_t575 + _t2090*_t3790 + _t2120*_t550 + _t2161*_t575 + _t2163*_t550 + _t2178*_t550 + _t3811*_t4289 + _t3811*_t4291 + 0.2e1*_t4239 + _t4241 + _t4242 + _t4244 + 0.2e1*_t4247 + _t4248 + _t4255 + _t4274*_t589 + _t4283 + _t4284 - _t4285 - _t4286 + _t4288 + _t4290 + _t4294);
  const double d4F_dgaa2_dgbb2 = _t1*(_t1751*_t2023 + 0.4e1*_t2023*_t586 + _t2055*_t615 + _t2056*_t3835 + _t2057*_t615 + _t2076*_t589 + 0.4e1*_t2093*_t589 + _t2094*_t3835 + _t2099*_t550 + _t2125*_t550 + _t2126*_t550 + 0.2e1*_t4205 + _t4208 + _t4209 + _t4229 + 0.2e1*_t4256 + 0.2e1*_t4259 + 0.4e1*_t4260 + 0.4e1*_t4261 + _t4262 + _t4275*_t616 + _t4295 + _t4296 + 0.2e1*_t4297);
  const double d4F_dgaa_dgab3 = _t1*(_t108*((0.15e2 / 0.2e1)*_hc8[105]*_t212*_t4202 - _t4299) + _t2074*_t2107 + _t2074*_t3902 + _t2075*_t4257 + _t2103*_t552 + _t2106*_t4300 - _t2108*_t576 + _t2111*_t576 + _t2113*_t575 + _t3904*_t4304 + _t3909*_t4307 + _t3910*_t575 - 0.3e1*_t4301 - 0.3e1*_t4302 - 0.3e1*_t4303 + 0.3e1*_t4305 + 0.3e1*_t4306 + 0.3e1*_t4308 + _t4320);
  const double d4F_dgaa_dgab2_dgbb = _t1*(_hc7[0]*(_t4270 - _t4321 - _t4322 + _t4323) + _t1719*_t4278 + _t1719*_t4326 + _t1719*_t4328 + _t2067*_t604 + _t2072*_t576 + _t2072*_t586 - _t2073*_t576 - _t2073*_t586 + _t2074*_t607 + _t2075*_t589 + _t2085*_t575 + _t2090*_t3369 + _t2112*_t589 + _t2120*_t3835 + _t2163*_t3835 + _t2178*_t3835 + _t3511*_t3812 + _t4271 + _t4272 + _t4277 + _t4282 + _t4293 - _t4301 - _t4302 - _t4303 + _t4305 + _t4306 + _t4308 - _t4315 - _t4316 + _t4317 + _t4318 + _t4321 + _t4322 - _t4323 + _t4324 + _t4325 + _t4327*_t595 + _t4331);
  const double d4F_dgaa_dgab_dgbb2 = _t1*(_hc7[0]*(_t4287 + _t4332 - _t4333 - _t4335) + _t2058*_t576 + _t2058*_t586 - _t2059*_t576 - _t2059*_t586 + _t2060*_t2066 + _t2077*_t615 + _t2090*_t3935 + _t2099*_t575 + _t2120*_t3812 + _t2124*_t552 + _t2125*_t575 + _t2161*_t615 + _t2163*_t615 + _t2178*_t3812 + _t3873*_t4289 + _t3873*_t4291 + _t4239 + _t4247 + _t4254 + _t4280 + 0.2e1*_t4288 + 0.2e1*_t4290 + _t4294 + _t4331 - _t4332 + _t4333 + _t4335 + _t4336 + _t4337 + _t4338);
  const double d4F_dgaa_dgbb3 = _t1*(_t2023*_t3939 + _t2056*_t3938 + _t2094*_t2145 + _t2094*_t615 + 0.3e1*_t2125*_t589 + _t2141*_t576 + _t2142*_t4300 + _t3940*_t589 + _t3941*_t589 + _t4205 + 0.3e1*_t4256 + _t4263 + 0.3e1*_t4295 + 0.3e1*_t4296 + 0.3e1*_t4297 + _t4339 + _t4341 + _t4342 + _t4343);
  const double d4F_dgab4 = _t1*(((_hc10[70]) * (_hc10[70]) * (_hc10[70]) * (_hc10[70]))*_t2430*_t4312 + _hc7[0]*(-_t4224 + 0.5e1*_t4225 + (0.1e1 / 0.36e2)*_t4226 - 0.10e2*_t4227 - _t4313 + _t4345 - _t4346 + _t4348) - _t108*_t2019*_t4344 + 0.15e2*_t108*_t4349 - _t2022*_t4356 + 0.4e1*_t2103*_t2925 + _t2104*_t4289*_t544*_t74 - 0.12e2*_t2109*_t2114 + _t2114*_t2116*_t544*_t855 + _t2228*_t4353 + 0.6e1*_t3368*_t604 + _t4018*_t4356 + _t4313 - _t4345 + _t4346 - _t4347*_t4352 - _t4348 - _t4350*_t856 + 0.15e2*_t4351 + _t4354*_t4355 - _t4357*_t546 + _t4357*_t593);
  const double d4F_dgab3_dgbb = _t1*(-_t108*_t4299 + (0.15e2 / 0.2e1)*_t108*_t4349 - _t2022*_t4358 - _t2071*_t32*_t4352 + _t2103*_t590 + _t2106*_t4361 - _t2109*_t2115 - _t2112*_t4243 + _t2112*_t4359 + _t2115*_t2117 + _t3904*_t4364 + _t3909*_t4365 + _t4018*_t4358 + _t4320 + 0.6e1*_t4351 + _t4355*_t4367 + (0.3e1 / 0.2e1)*_t4360 - _t4362*_t546 + _t4362*_t593 - 0.3e1*_t4363 - 0.15e2 / 0.2e1*_t4366 + 0.3e1*_t4368 + _t4369);
  const double d4F_dgab2_dgbb2 = _t1*(_hc7[0]*(_t4220 + _t4266 + _t4270 - _t4334 - _t4370) - _t108*_t4279 + (0.15e2 / 0.4e1)*_t108*_t4349 + _t2072*_t596 - _t2073*_t596 + _t2075*_t615 - _t2085*_t546 + _t2085*_t593 + _t2097*_t604 - _t2099*_t546 + _t2099*_t593 + _t2112*_t615 + _t2124*_t3369 - _t2125*_t546 + _t2125*_t593 - _t2126*_t546 + _t2126*_t593 + _t3371*_t4010 + _t3372*_t4326 + _t4082*_t615 - _t4220 - _t4266 + _t4281 - 0.2e1*_t4316 + 0.2e1*_t4318 + _t4319 + 0.2e1*_t4324 + 0.2e1*_t4325 + _t4334 + 0.2e1*_t4351 + (0.1e1 / 0.2e1)*_t4360 - 0.2e1*_t4363 - 0.5e1 / 0.2e1*_t4366 + 0.2e1*_t4368 + _t4369 + _t4370 + _t4371*_t595 - _t4372*_t546 + _t4372*_t593);
  const double d4F_dgab_dgbb3 = _t1*(_hc7[0]*(-_t4222 + _t4238 + _t4373) - _t108*_t4253 + (0.15e2 / 0.8e1)*_t108*_t4349 + _t149*_t4375 + _t150*_t4340 - _t2022*_t4374 - _t2022*_t4376 - _t2061*_t4243 + _t2061*_t4359 - _t2099*_t4243 + _t2099*_t4359 + _t2120*_t2145 + _t2120*_t615 + 0.3e1*_t2124*_t590 - _t2125*_t4243 + _t2125*_t4359 + _t2141*_t596 + _t2141*_t626 + _t2145*_t2178 + _t2163*_t3938 + _t2178*_t615 + _t4018*_t4374 + _t4018*_t4376 + _t4222 + _t4251 + 0.3e1*_t4290 + 0.3e1*_t4329 - 0.3e1*_t4330 + 0.3e1*_t4336 + 0.3e1*_t4337 + 0.3e1*_t4338 - _t4373);
  const double d4F_dgbb4 = _t1*(_t108*(-_hc11[15]*_t4378 + (0.1e1 / 0.16e2)*_hc5[14]*_hc8[1]*_t1519*_t2129 - _hc5[5]*_hc8[1]*_t4378 + (0.15e2 / 0.16e2)*_hc5[9]*_hc8[1]*_t121*_t4377 + (0.15e2 / 0.16e2)*_hc8[25]*_t121*_t4377 - 0.3e1 / 0.8e1*_t2136*_t4037 - _t4203) + (_t157 * _t157 * _t157 * _t157)*_t2430 + _t1751*_t2141 + _t2099*_t2145 + _t2099*_t615 + _t2099*((0.3e1 / 0.4e1)*_hc5[9]*_hc8[1]*_t121*_t609 + (0.3e1 / 0.4e1)*_hc8[25]*_t121*_t609 - _t2144*_t4380 - _t4213 - _t4380*_t611) + _t2125*_t2145 + _t267*(_t615 * _t615) + _t4228 + 0.4e1*_t4256 + 0.6e1*_t4295 + 0.6e1*_t4296 + 0.4e1*_t4339 + 0.4e1*_t4341 + 0.4e1*_t4342 + 0.4e1*_t4343 + _t607*(-_hc5[9]*_hc8[1]*_t121*_t4379 + _hc8[1]*_t4036*_t4380 + _t2060 - _t2128*_t4379 + _t2132*_t4380 + (0.1e1 / 0.4e1)*_t2136*_t2137));
  const double d4F_dgaa3_dla = _t1*(_t108*((0.1e1 / 0.8e1)*_hc4[13]*_t1875*_t2151 + (0.3e1 / 0.8e1)*_hc8[5]*_t2007*_t2150 - _t2006*_t4381) + _t160*_t4245 + _t2024*_t642 + _t2031*_t2200 + _t2054*_t2168 + (0.3e1 / 0.2e1)*_t2055*_t620 + _t2153*_t576 + _t2168*_t4212 + _t2198*_t3723 + _t2200*_t550 + 0.3e1*_t4382 + 0.3e1*_t4384 + 0.3e1*_t4385 + (0.3e1 / 0.2e1)*_t4386 + 0.3e1*_t4388 + _t4390 + _t576*(-0.1e1 / 0.2e1*_t2150*_t2151 + _t4381*_t4383));
  const double d4F_dgaa3_dlb = _t1*(_t163*_t4245 + _t1985*_t2024 + _t2031*_t4053 + _t3723*_t4051 + _t4053*_t550 + 0.3e1*_t4391 + 0.3e1*_t4392 + _t4393);
  const double d4F_dgaa2_dgab_dla = _t1*(_t160*_t4394 + _t2053*_t2200 + _t2077*_t620 + _t2153*_t596 + _t2153*_t626 + _t2161*_t620 + _t2163*_t620 + _t2168*_t4274 + _t2173*_t550 + _t2198*_t3835 + _t3594*_t4399 + _t3605*_t3950 + _t3610*_t4275 + _t3610*_t4398 + _t4395 + 0.2e1*_t4397 + _t4402);
  const double d4F_dgaa2_dgab_dlb = _t1*(_t163*_t4394 + _t2053*_t4053 + _t2175*_t550 + _t3600*_t4399 + _t3614*_t3950 + _t3615*_t4275 + _t3615*_t4398 + _t3835*_t4051 + 0.2e1*_t4404 + _t4406);
  const double d4F_dgaa2_dgbb_dla = _t1*(_t160*_t4409 + _t160*_t4410 + _t2076*_t2168 + _t2094*_t620 + _t2153*_t607 + _t2198*_t550 + _t2200*_t575 + _t4382 + _t4384 + _t4385 + _t4386 + 0.2e1*_t4388 + _t4408 + _t4411);
  const double d4F_dgaa2_dgbb_dlb = _t1*(_t163*_t4409 + _t163*_t4410 + _t2054*_t2171 + _t2055*_t2171 + _t4051*_t550 + _t4053*_t575 + _t4391 + 0.2e1*_t4392 + _t4412 + (0.1e1 / 0.2e1)*_t4413 + _t4414);
  const double d4F_dgaa_dgab2_dla = _t1*(_t160*_t4304 + _t160*_t4416 + _t160*_t4421 + _t2074*_t642 + _t2173*_t3835 - _t2200*_t546 + _t2200*_t593 + _t3511*_t620 + _t3610*_t4420 + _t4415*_t620 - _t4417*_t573 + _t4417*_t606 + _t4418*_t4419 + _t4422 + _t4425);
  const double d4F_dgaa_dgab2_dlb = _t1*(_t163*_t4304 + _t163*_t4416 + _t163*_t4421 + _t1985*_t2074 + _t2175*_t3835 + _t3615*_t4420 - _t4053*_t546 + _t4053*_t593 + _t4427);
  const double d4F_dgaa_dgab_dgbb_dla = _t1*(_t140*_t2177*_t620 + _t160*_t4328 + _t160*_t4428 + _t160*_t4430 + _t160*_t4434 + _t2120*_t2168 + _t2173*_t589 - _t2198*_t573 + _t2198*_t575 + _t2198*_t606 - _t2200*_t573 + _t2200*_t606 + _t3303*_t4432 + _t3396*_t4432 + _t3610*_t4431 + (0.1e1 / 0.2e1)*_t4395 + _t4397 + _t4402 - _t4417*_t547 + (0.1e1 / 0.4e1)*_t4417*_t593 + _t4429 + _t4433*_t620);
  const double d4F_dgaa_dgab_dgbb_dlb = _t1*(_t140*_t2160*_t632 + _t163*_t4328 + _t163*_t4428 + _t163*_t4430 + _t163*_t4434 + _t2076*_t2171 + _t2077*_t2171 + _t2175*_t589 + _t3303*_t4437 + _t3396*_t4437 + _t3615*_t4431 - _t4051*_t573 + _t4051*_t575 + _t4051*_t606 - _t4053*_t573 + _t4053*_t606 + _t4404 + _t4406 + _t4433*_t632 + _t4435 + (0.1e1 / 0.2e1)*_t4436);
  const double d4F_dgaa_dgbb2_dla = _t1*(_t160*_t4439 + _t2099*_t2168 + _t2125*_t2168 + _t2198*_t615 + _t2200*_t615 + _t2212*_t3812 + (0.1e1 / 0.2e1)*_t4386 + _t4388 + 0.2e1*_t4408 + _t4411 + _t4438);
  const double d4F_dgaa_dgbb2_dlb = _t1*(_t163*_t4439 + _t2092*_t632 + _t2094*_t632 + _t2188*_t576 + _t3812*_t4094 + _t4051*_t615 + _t4053*_t615 + _t4392 + 0.2e1*_t4412 + _t4413 + _t4414 + _t4440 + _t4441 + _t4442);
  const double d4F_dgab3_dla = _t1*(_t160*_t4443 + _t160*_t4449 + _t160*_t4450 + _t160*_t4451 - _t2108*_t642 + _t2111*_t642 + 0.3e1*_t4445 - 0.3e1*_t4447 - _t4448*_t546 + _t4448*_t593);
  const double d4F_dgab3_dlb = _t1*(_t163*_t4443 + _t163*_t4449 + _t163*_t4450 + _t163*_t4451 - _t1985*_t2108 + _t1985*_t2111 + 0.3e1*_t4452 - 0.3e1*_t4453 - _t4454*_t546 + _t4454*_t593);
  const double d4F_dgab2_dgbb_dla = _t1*(_t160*_t4364 + _t160*_t4455 + _t160*_t4456 + _t2072*_t642 - _t2073*_t642 - _t2173*_t546 + _t2173*_t593 + _t4425 + _t4445 - _t4447 + _t4457);
  const double d4F_dgab2_dgbb_dlb = _t1*(_t163*_t4364 + _t163*_t4455 + _t163*_t4456 + _t1985*_t2072 - _t1985*_t2073 - _t2175*_t546 + _t2175*_t593 + _t3511*_t632 + _t4415*_t632 + _t4419*_t4458 + _t4427 + _t4452 - _t4453 + _t4460);
  const double d4F_dgab_dgbb2_dla = _t1*(_t160*_t4461 + _t2058*_t642 - _t2059*_t642 + _t2173*_t615 + _t3605*_t4010 + _t3610*_t4371 + _t3610*_t4462 + _t3620*_t4399 + _t4401 + 0.2e1*_t4429 + _t4457);
  const double d4F_dgab_dgbb2_dlb = _t1*(_t163*_t4461 + _t1985*_t2058 - _t1985*_t2059 + _t2120*_t632 + _t2163*_t632 + _t2175*_t615 + _t2178*_t632 + _t2188*_t596 + _t2188*_t626 + _t3614*_t4010 + _t3615*_t4371 + _t3615*_t4462 + _t3625*_t4399 + _t4405 + _t4426 + 0.2e1*_t4435 + _t4436 + _t4460);
  const double d4F_dgbb3_dla = _t1*(_t160*_t4375 + _t2141*_t642 + _t2145*_t2212 + _t2198*_t3938 + _t2212*_t615 + _t4390 + 0.3e1*_t4408 + 0.3e1*_t4438);
  const double d4F_dgbb3_dlb = _t1*(_t108*((0.1e1 / 0.8e1)*_hc5[13]*_t1936*_t2186 + (0.3e1 / 0.8e1)*_hc8[1]*_t2131*_t2185 - _t2130*_t4463) + _t163*_t4375 + _t1985*_t2141 + (0.3e1 / 0.2e1)*_t2099*_t632 + _t2125*_t2171 + _t2145*_t4094 + _t2145*_t4465 + _t2188*_t607 + _t3938*_t4051 + _t4094*_t615 + _t4393 + 0.3e1*_t4412 + (0.3e1 / 0.2e1)*_t4413 + 0.3e1*_t4440 + 0.3e1*_t4441 + 0.3e1*_t4442 + _t607*(-0.1e1 / 0.2e1*_t2185*_t2186 + _t4463*_t4464));
  const double d4F_dgaa2_dla2 = _t1*(((_hc4[6]) * (_hc4[6]))*_t1951*_t4383*_t4467 + _t108*(_hc4[11]*_t1951*_t2148 - _hc4[7]*_t2152*_t800) + _t2054*_t635 + _t2055*_t635 + _t2057*_t635 + _t2153*_t3686 + 0.2e1*_t2160*_t4151 + _t2204*_t550 + _t4275*_t640 + _t4466*_t576 + _t4466*_t586 + 0.2e1*_t4469 + 0.2e1*_t4470 + _t4471);
  const double d4F_dgaa2_dla_dlb = _t1*(_t1985*_t2153 + _t2206*_t4275 + _t2206*_t4398 + _t3600*_t4472 + _t4051*_t620 + _t4053*_t620 + _t4473);
  const double d4F_dgaa2_dlb2 = _t1*(_t2054*_t645 + _t2055*_t645 + _t2057*_t645 + _t2209*_t550 + _t4275*_t650 + 0.2e1*_t4475 + _t4476);
  const double d4F_dgaa_dgab_dla2 = _t1*(_t2076*_t635 + _t2077*_t635 + _t2114*_t4151 + _t2161*_t635 + _t2162*_t4466 + _t2204*_t575 + _t2207*_t4151 + _t4148*_t596 + _t4307*_t640 + _t4477*_t640 + _t4478);
  const double d4F_dgaa_dgab_dla_dlb = _t1*(_t140*_t163*_t4418 + _t2168*_t2175 + _t2206*_t4307 + _t2206*_t4477 + _t4479*_t575 + _t4480);
  const double d4F_dgaa_dgab_dlb2 = _t1*(_t2076*_t645 + _t2077*_t645 + _t2161*_t645 + _t2209*_t575 + _t4307*_t650 + _t4477*_t650 + _t4481);
  const double d4F_dgaa_dgbb_dla2 = _t1*(_t2056*_t635 + _t2092*_t635 + _t2093*_t635 + _t2094*_t635 + _t2177*_t4151 + _t2204*_t589 + _t4148*_t586 + _t4148*_t607 + _t4327*_t640 + _t4469 + _t4470 + _t4471 + _t4482);
  const double d4F_dgaa_dgbb_dla_dlb = _t1*(_t2168*_t4051 + _t2168*_t4094 + _t2171*_t2198 + _t2171*_t2200 + _t2206*_t4327 + _t2206*_t4431 + _t3594*_t4437 + _t3620*_t4437 + (0.1e1 / 0.4e1)*_t4417*_t632 + _t4473);
  const double d4F_dgaa_dgbb_dlb2 = _t1*(_t2056*_t645 + _t2092*_t645 + _t2093*_t645 + _t2094*_t645 + _t2160*_t4167 + _t2209*_t589 + _t2215*_t4484 + _t4164*_t576 + _t4327*_t650 + _t4475 + _t4476 + _t4483 + _t4485);
  const double d4F_dgab2_dla2 = _t1*(_t2075*_t635 + _t2112*_t635 - _t2204*_t546 + _t2204*_t593 + _t4024*_t640 + _t4082*_t635 - _t4486*_t546 + _t4486*_t593 + _t4487*_t640 + _t4488*_t640);
  const double d4F_dgab2_dla_dlb = _t1*(_t2206*_t4024 + _t2206*_t4487 + _t2206*_t4488 - _t4479*_t546 + _t4479*_t593);
  const double d4F_dgab2_dlb2 = _t1*(_t2075*_t645 + _t2112*_t645 - _t2209*_t546 + _t2209*_t593 + _t4024*_t650 + _t4082*_t645 + _t4487*_t650 + _t4488*_t650 - _t4489*_t546 + _t4489*_t593);
  const double d4F_dgab_dgbb_dla2 = _t1*(_t2120*_t635 + _t2178*_t635 - _t2204*_t573 + _t2204*_t606 + _t4365*_t640 + _t4478 - _t4486*_t573 + _t4486*_t606 + _t4490*_t640);
  const double d4F_dgab_dgbb_dla_dlb = _t1*(_t140*_t160*_t4458 + _t2171*_t2173 + _t2206*_t4365 + _t2206*_t4490 - _t4479*_t573 + _t4479*_t606 + _t4480);
  const double d4F_dgab_dgbb_dlb2 = _t1*(_t2114*_t4167 + _t2120*_t645 + _t2162*_t4491 + _t2178*_t645 + _t2207*_t4167 - _t2209*_t573 + _t2209*_t606 + _t4164*_t596 + _t4365*_t650 + _t4481 - _t4489*_t573 + _t4489*_t606 + _t4490*_t650);
  const double d4F_dgbb2_dla2 = _t1*(_t2099*_t635 + _t2125*_t635 + _t2126*_t635 + _t2204*_t615 + _t4371*_t640 + _t4471 + 0.2e1*_t4482);
  const double d4F_dgbb2_dla_dlb = _t1*(_t2188*_t642 + _t2198*_t632 + _t2206*_t4371 + _t2206*_t4462 + _t2212*_t632 + _t3625*_t4472 + _t4473);
  const double d4F_dgbb2_dlb2 = _t1*(((_hc5[6]) * (_hc5[6]))*_t1991*_t4464*_t4492 + _t108*(_hc5[11]*_t1991*_t2183 - _hc5[7]*_t1058*_t2187) + _t2099*_t645 + _t2125*_t645 + _t2126*_t645 + 0.2e1*_t2177*_t4167 + _t2188*_t3690 + _t2209*_t615 + _t2214*_t4484 + _t4371*_t650 + _t4476 + 0.2e1*_t4483 + 0.2e1*_t4485 + _t4491*_t607);
  const double d4F_dgaa_dla3 = _t1*((0.1e1 / 0.2e1)*_hc4[8]*_t132*_t2192*_t3127 + (0.3e1 / 0.2e1)*_t1157*_t2195*_t3127 + _t2160*_t4186 + _t2222*_t576 + _t2226*_t4300 + _t3127*_t418*_t4367*_t4493 + (0.3e1 / 0.2e1)*_t3128*_t418*_t4467 + _t4494);
  const double d4F_dgaa_dla2_dlb = _t1*(_t1985*_t4148 + _t4053*_t635 + _t4151*_t4197 + _t4189*_t4300 + _t4495);
  const double d4F_dgaa_dla_dlb2 = _t1*(_t2168*_t2209 + _t2168*_t4489 + _t2200*_t645 + _t4192*_t4300 + _t4496);
  const double d4F_dgaa_dlb3 = _t1*(_t2160*_t4195 + _t2237*_t576 + _t2241*_t4300 + _t4497);
  const double d4F_dgab_dla3 = _t1*(_t2115*_t2230 + _t2222*_t596 + _t2222*_t626 + _t2226*_t4289 + _t2226*_t4291 + _t2230*_t4498);
  const double d4F_dgab_dla2_dlb = _t1*(_t2175*_t635 + _t4179*_t635 + _t4189*_t4289 + _t4189*_t4291);
  const double d4F_dgab_dla_dlb2 = _t1*(_t2173*_t645 + _t3610*_t645*_t829 + _t4192*_t4289 + _t4192*_t4291);
  const double d4F_dgab_dlb3 = _t1*(_t2115*_t2244 + _t2237*_t596 + _t2237*_t626 + _t2241*_t4289 + _t2241*_t4291 + _t2244*_t4498);
  const double d4F_dgbb_dla3 = _t1*(_t2177*_t4186 + _t2222*_t607 + _t2226*_t4361 + _t4494);
  const double d4F_dgbb_dla2_dlb = _t1*(_t2171*_t2204 + _t4094*_t635 + _t4189*_t4361 + _t4465*_t635 + _t4495);
  const double d4F_dgbb_dla_dlb2 = _t1*(_t2212*_t645 + _t4164*_t642 + _t4167*_t4191 + _t4192*_t4361 + _t4496);
  const double d4F_dgbb_dlb3 = _t1*(_hc5[2]*_t4492*_t4499*_t496 + (0.1e1 / 0.2e1)*_hc5[8]*_t152*_t2216*_t3159 + _t1436*_t2219*_t4499 + _t2177*_t4195 + _t2237*_t607 + _t2241*_t4361 + _t3159*_t4367*_t4500*_t496 + _t4497);
  const double d4F_dla4 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*((_hc8[5]) * (_hc8[5]) * (_hc8[5]) * (_hc8[5]))*_t2430*_t4501 + ((_hc4[2]) * (_hc4[2]))*_t2228*_t4501*_t637 + _hc4[2]*_t4354*_t4493*_t4501 + 0.4e1*_hc4[3]*_t2195*_t4501 + _hc4[4]*_t2192*_t4501;
  const double d4F_dla3_dlb = _t1*_t1985*_t2222 + _t1*_t4186*_t4197 + _t163*_t2226*_t4502;
  const double d4F_dla2_dlb2 = _t1*_t2209*_t635 + _t2204*_t4503 + _t4486*_t4503 + _t4502*_t640*_t650;
  const double d4F_dla_dlb3 = _t1*_t2237*_t642 + _t1*_t4191*_t4195 + _t160*_t2241*_t4502;
  const double d4F_dlb4 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]) * (_hc5[1]))*((_hc8[1]) * (_hc8[1]) * (_hc8[1]) * (_hc8[1]))*_t2430*_t4504 + ((_hc5[2]) * (_hc5[2]))*_t2228*_t4504*_t647 + _hc5[2]*_t4354*_t4500*_t4504 + 0.4e1*_hc5[3]*_t2219*_t4504 + _hc5[4]*_t2216*_t4504;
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
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 1] += d4F_dna2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 2] += d4F_dna2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 3] += d4F_dna2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 4] += d4F_dna2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 5] += d4F_dna2_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 6] += d4F_dna_dnb_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 7] += d4F_dna_dnb_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 8] += d4F_dna_dnb_dgab_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 9] += d4F_dna_dnb_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 10] += d4F_dna_dnb_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 11] += d4F_dna_dnb_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 12] += d4F_dnb2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 13] += d4F_dnb2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 14] += d4F_dnb2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 15] += d4F_dnb2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 16] += d4F_dnb2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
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
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 1] += d4F_dna_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 2] += d4F_dna_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 3] += d4F_dna_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 4] += d4F_dna_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 5] += d4F_dna_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 6] += d4F_dna_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 7] += d4F_dna_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 8] += d4F_dna_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 9] += d4F_dna_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 10] += d4F_dna_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 11] += d4F_dna_dgbb2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 12] += d4F_dnb_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 13] += d4F_dnb_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 14] += d4F_dnb_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 15] += d4F_dnb_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 16] += d4F_dnb_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 17] += d4F_dnb_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 18] += d4F_dnb_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 19] += d4F_dnb_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 20] += d4F_dnb_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 21] += d4F_dnb_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 22] += d4F_dnb_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 1] += d4F_dna_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 2] += d4F_dna_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 3] += d4F_dna_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 4] += d4F_dna_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 5] += d4F_dna_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 6] += d4F_dna_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 7] += d4F_dna_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 8] += d4F_dna_dgbb_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 9] += d4F_dnb_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 10] += d4F_dnb_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 11] += d4F_dnb_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 12] += d4F_dnb_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 13] += d4F_dnb_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 14] += d4F_dnb_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 15] += d4F_dnb_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 16] += d4F_dnb_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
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
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 1] += d4F_dgaa3_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 2] += d4F_dgaa2_dgab_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 3] += d4F_dgaa2_dgab_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 4] += d4F_dgaa2_dgbb_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 5] += d4F_dgaa2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 6] += d4F_dgaa_dgab2_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 7] += d4F_dgaa_dgab2_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 8] += d4F_dgaa_dgab_dgbb_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 9] += d4F_dgaa_dgab_dgbb_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 10] += d4F_dgaa_dgbb2_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 11] += d4F_dgaa_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 12] += d4F_dgab3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 13] += d4F_dgab3_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 14] += d4F_dgab2_dgbb_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 15] += d4F_dgab2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 16] += d4F_dgab_dgbb2_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 17] += d4F_dgab_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 18] += d4F_dgbb3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 1] += d4F_dgaa2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 2] += d4F_dgaa2_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 3] += d4F_dgaa_dgab_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 4] += d4F_dgaa_dgab_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 5] += d4F_dgaa_dgab_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 6] += d4F_dgaa_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 7] += d4F_dgaa_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 8] += d4F_dgaa_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 9] += d4F_dgab2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 10] += d4F_dgab2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 11] += d4F_dgab2_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 12] += d4F_dgab_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 13] += d4F_dgab_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 14] += d4F_dgab_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 15] += d4F_dgbb2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 16] += d4F_dgbb2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 1] += d4F_dgaa_dla2_dlb;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 2] += d4F_dgaa_dla_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 3] += d4F_dgaa_dlb3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 4] += d4F_dgab_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 5] += d4F_dgab_dla2_dlb;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 6] += d4F_dgab_dla_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 7] += d4F_dgab_dlb3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 8] += d4F_dgbb_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 9] += d4F_dgbb_dla2_dlb;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 10] += d4F_dgbb_dla_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
#endif
#endif
}
#endif