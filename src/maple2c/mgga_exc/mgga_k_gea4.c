/*
  Generated from python/mgga_exc/mgga_k_gea4.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_gea4
*/

#ifndef _MGGA_K_GEA4_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1_n5_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - p->zeta_threshold + 0.1e1;
  const double _t2 = _t1 <= 0;
  const double _t3 = _t1 > 0;
  const double _t4 = my_piecewise3(_t3, z, p->zeta_threshold - 0.1e1);
  const double _t5 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t5 + 0.1e1;
#endif

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1, _t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*_t6*_t8/_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)*(_t6 * _t6)*_t8/(_t7 * _t7));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -0.10e2 / 0.27e2*(_t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)*(_t6 * _t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  double _hc0[5];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = -p->dens_threshold + n_s <= 0;
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = (0.5e1 / 0.54e2)*_t4/(n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t6 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.5e1 / 0.648e3)*_t7;
  const double _t9 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t10 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11/(n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t13 = (0.1e1 / 0.5184e4)*_t12;
  const double _t14 = _t13*sigma_ss;
  const double _t15 = (lapl_s * lapl_s);
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t17 = _t11*_t16;
  const double _t18 = (sigma_ss * sigma_ss);
  const double _t19 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t20 = _t11*_t19;
  const double _t21 = _hc0[0] + 0.1e1;
  const double _t22 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*_t21;
  const double _t23 = _t22*(-_t14*lapl_s + (0.1e1 / 0.5832e4)*_t15*_t17 + (0.1e1 / 0.17496e5)*_t18*_t20 + _t5*lapl_s + _t8*sigma_ss + 0.1e1);
  const double _t24 = (0.3e1 / 0.20e2)*(POW_1_3(n_s) * POW_1_3(n_s));
  const double _t25 = my_piecewise3(_t1, 0, _t23*_t24);
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = -_t14 + (0.1e1 / 0.2916e4)*_t17*lapl_s + _t5;
  const double _t27 = _t22*_t24;
  const double _t28 = my_piecewise3(_t1, 0, _t26*_t27);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = POW_1_3(0.12e2)*_t21*_t3;
  const double _t30 = my_piecewise3(_t1, 0, (0.1e1 / 0.6480e4)*_t29*_t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = -_t13*lapl_s + (0.1e1 / 0.8748e4)*_t20*sigma_ss + _t8;
  const double _t32 = my_piecewise3(_t1, 0, _t27*_t31);
  const double _t33 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _t29*_t33;
  const double _t35 = my_piecewise3(_t1, 0, -0.1e1 / 0.11520e5*_t34);
  const double _t36 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t37 = _t29*_t36;
  const double _t38 = my_piecewise3(_t1, 0, (0.1e1 / 0.19440e5)*_t37);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = (0.25e2 / 0.162e3)*_t7;
  const double _t40 = _t33*_t4;
  const double _t41 = (0.5e1 / 0.243e3)*_t40;
  const double _t42 = _t11/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t43 = (0.13e2 / 0.15552e5)*_t10*_t19*_t9*lapl_s*sigma_ss - 0.5e1 / 0.8748e4*_t12*_t15 - 0.2e1 / 0.6561e4*_t18*_t42 - _t39*lapl_s - _t41*sigma_ss;
  const double _t44 = (0.1e1 / (POW_1_3(n_s)));
  const double _t45 = (0.1e1 / 0.10e2)*_t44;
  const double _t46 = my_piecewise3(_t1, 0, _t23*_t45 + _t27*_t43);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _t22*_t45;
  const double _t48 = (0.13e2 / 0.15552e5)*_t10*_t19*_t9*sigma_ss - 0.5e1 / 0.4374e4*_t12*lapl_s - _t39;
  const double _t49 = my_piecewise3(_t1, 0, _t26*_t47 + _t27*_t48);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = my_piecewise3(_t1, 0, -0.1e1 / 0.2430e4*_t34);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _t42*sigma_ss;
  const double _t52 = (0.13e2 / 0.15552e5)*_t10*_t19*_t9*lapl_s - _t41 - 0.4e1 / 0.6561e4*_t51;
  const double _t53 = my_piecewise3(_t1, 0, _t27*_t52 + _t31*_t47);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = my_piecewise3(_t1, 0, (0.11e2 / 0.34560e5)*_t37);
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t56 = _t29*_t55;
  const double _t57 = my_piecewise3(_t1, 0, -0.7e1 / 0.29160e5*_t56);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t22*_t43;
  const double _t59 = (0.1e1 / 0.5e1)*_t44;
  const double _t60 = (0.100e3 / 0.243e3)*_t40;
  const double _t61 = _t36*_t4;
  const double _t62 = (0.55e2 / 0.729e3)*_t61;
  const double _t63 = (0.13e2 / 0.2916e4)*_t51;
  const double _t64 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t65 = _t11*_t64;
  const double _t66 = (0.65e2 / 0.26244e5)*_t15*_t20 + (0.38e2 / 0.19683e5)*_t18*_t65 + _t60*lapl_s + _t62*sigma_ss - _t63*lapl_s;
  const double _t67 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t68 = (0.1e1 / 0.30e2)*_t67;
  const double _t69 = my_piecewise3(_t1, 0, -_t23*_t68 + _t27*_t66 + _t58*_t59);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t22*_t68;
  const double _t71 = _t22*_t59;
  const double _t72 = (0.65e2 / 0.13122e5)*_t20*lapl_s + _t60 - _t63;
  const double _t73 = my_piecewise3(_t1, 0, -_t26*_t70 + _t27*_t72 + _t48*_t71);
  const double _t74 = _t42*lapl_s;
  const double _t75 = _t62 + (0.76e2 / 0.19683e5)*_t65*sigma_ss - 0.13e2 / 0.2916e4*_t74;
  const double _t76 = my_piecewise3(_t1, 0, _t27*_t75 - _t31*_t70 + _t52*_t71);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = (0.1e1 / 0.10e2)*_t67;
  const double _t79 = _t22*_t66;
  const double _t80 = (0.3e1 / 0.10e2)*_t44;
  const double _t81 = (0.1100e4 / 0.729e3)*_t61;
  const double _t82 = _t4*_t55;
  const double _t83 = (0.770e3 / 0.2187e4)*_t82;
  const double _t84 = _t11/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t85 = (0.247e3 / 0.8748e4)*_t10*_t64*_t9*lapl_s*sigma_ss - 0.260e3 / 0.19683e5*_t15*_t42 - 0.836e3 / 0.59049e5*_t18*_t84 - _t81*lapl_s - _t83*sigma_ss;
  const double _t86 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t87 = (0.2e1 / 0.45e2)*_t86;
  const double _t88 = my_piecewise3(_t1, 0, _t23*_t87 + _t27*_t85 - _t58*_t78 + _t79*_t80);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _t22*_t87;
  const double _t90 = _t22*_t78;
  const double _t91 = _t22*_t80;
  const double _t92 = _t84*sigma_ss;
#endif

  const double f = my_piecewise3(_t1, 0, _t25*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = 0;
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = 0;
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = 0;
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = 0;
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t1, 0, _t28*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = my_piecewise3(_t1, 0, _t30*n_s);
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t1, 0, _t32*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = 0;
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = 0;
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = 0;
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t1, 0, _t35*n_s);
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t1, 0, _t38*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = 0;
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = 0;
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = 0;
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = 0;
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = 0;
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t1, 0, _t25 + _t46*n_s);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = 0;
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = 0;
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = 0;
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t1, 0, _t28 + _t49*n_s);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t1, 0, _t30 + _t50*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t1, 0, _t32 + _t53*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = 0;
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = 0;
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t1, 0, _t35 + _t54*n_s);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t1, 0, _t38 + _t57*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = 0;
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = 0;
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t1, 0, 0.2e1*_t46 + _t69*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = 0;
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = 0;
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t1, 0, 0.2e1*_t49 + _t73*n_s);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t1, 0, 0.2e1*_t50 + n_s*my_piecewise3(_t1, 0, (0.11e2 / 0.7290e4)*_t37));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t1, 0, 0.2e1*_t53 + _t76*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = 0;
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t1, 0, 0.2e1*_t54 + n_s*my_piecewise3(_t1, 0, -0.77e2 / 0.51840e5*_t56));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t1, 0, 0.2e1*_t57 + n_s*my_piecewise3(_t1, 0, (0.119e3 / 0.87480e5)*_t29*_t77));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t1, 0, 0.3e1*_t69 + _t88*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = 0;
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t1, 0, 0.3e1*_t73 + n_s*my_piecewise3(_t1, 0, _t26*_t89 + _t27*((0.247e3 / 0.8748e4)*_t10*_t64*_t9*sigma_ss - 0.520e3 / 0.19683e5*_t74 - _t81) - _t48*_t90 + _t72*_t91));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t1, 0, 0.3e1*_t76 + n_s*my_piecewise3(_t1, 0, _t27*((0.247e3 / 0.8748e4)*_t10*_t64*_t9*lapl_s - _t83 - 0.1672e4 / 0.59049e5*_t92) + _t31*_t89 - _t52*_t90 + _t75*_t91));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t1, 0, 0.4e1*_t88 + n_s*my_piecewise3(_t1, 0, -0.14e2 / 0.135e3*_t16*_t23 + (0.2e1 / 0.5e1)*_t22*_t44*_t85 + _t27*((0.20900e5 / 0.177147e6)*_t11*_t18/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.4940e4 / 0.59049e5)*_t15*_t65 + (0.13090e5 / 0.6561e4)*_t4*_t77*sigma_ss + (0.15400e5 / 0.2187e4)*_t82*lapl_s - 0.2717e4 / 0.13122e5*_t92*lapl_s) + (0.8e1 / 0.45e2)*_t58*_t86 - 0.1e1 / 0.5e1*_t67*_t79));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_K_GEA4_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_k_gea4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_k_gea4.c"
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

  const double _t1 = (0.1e1 / 0.2e1)*na;
  double _hc0[70];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  double _hc1[70];
  xchan(p, _t1, 0, 0, 0, _hc1);
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc1[25];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc1[19];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc1[9];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc0[58];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc1[51];
  const double d3F_dna_dgaa_dla = (0.1e1 / 0.8e1)*_hc1[48];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc1[42];
  const double d3F_dgaa3 = 0;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dla3 = 0;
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
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dla = (0.1e1 / 0.8e1)*_hc0[67];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc1[64];
  const double d4F_dna2_dgaa_dla = (0.1e1 / 0.16e2)*_hc1[63];
  const double d4F_dna2_dla2 = (0.1e1 / 0.8e1)*_hc1[60];
  const double d4F_dna_dgaa3 = 0;
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dgaa4 = 0;
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dla4 = 0;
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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[70];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, 0, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  double _hc2[70];
  xchan(p, na, 0, 0, 0, _hc2);
  double _hc3[70];
  xchan(p, nb, 0, 0, 0, _hc3);
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dgaa2 = _hc2[25];
  const double d2F_dgbb2 = _hc3[25];
  const double d2F_dgaa_dla = _hc2[19];
  const double d2F_dgbb_dlb = _hc3[19];
  const double d2F_dla2 = _hc2[9];
  const double d2F_dlb2 = _hc3[9];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dla = _hc0[58];
  const double d3F_dnb2_dlb = _hc1[58];
  const double d3F_dna_dgaa2 = _hc2[51];
  const double d3F_dnb_dgbb2 = _hc3[51];
  const double d3F_dna_dgaa_dla = _hc2[48];
  const double d3F_dnb_dgbb_dlb = _hc3[48];
  const double d3F_dna_dla2 = _hc2[42];
  const double d3F_dnb_dlb2 = _hc3[42];
  const double d3F_dgaa3 = 0;
  const double d3F_dgbb3 = 0;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dla3 = 0;
  const double d3F_dlb3 = 0;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dla = _hc0[67];
  const double d4F_dnb3_dlb = _hc1[67];
  const double d4F_dna2_dgaa2 = _hc2[64];
  const double d4F_dnb2_dgbb2 = _hc3[64];
  const double d4F_dna2_dgaa_dla = _hc2[63];
  const double d4F_dnb2_dgbb_dlb = _hc3[63];
  const double d4F_dna2_dla2 = _hc2[60];
  const double d4F_dnb2_dlb2 = _hc3[60];
  const double d4F_dna_dgaa3 = 0;
  const double d4F_dnb_dgbb3 = 0;
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dnb_dgbb2_dlb = 0;
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dnb_dgbb_dlb2 = 0;
  const double d4F_dna_dla3 = 0;
  const double d4F_dnb_dlb3 = 0;
  const double d4F_dgaa4 = 0;
  const double d4F_dgbb4 = 0;
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgbb3_dlb = 0;
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgbb2_dlb2 = 0;
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgbb_dlb3 = 0;
  const double d4F_dla4 = 0;
  const double d4F_dlb4 = 0;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
#endif
#endif
}
#endif