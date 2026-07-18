/*
  Generated from python/gga_exc/gga_x_lsrpbe.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_lsrpbe
*/

#ifndef _GGA_X_LSRPBE_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const gga_x_lsrpbe_params *params = (const gga_x_lsrpbe_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + n_s <= 0;
  const double _t6 = params->kappa + 0.1e1;
  const double _t7 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t8 = _t1*_t7;
  const double _t9 = _t8*params->alpha;
  const double _t10 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t11 = (0.1e1 / 0.24e2)*sigma_ss;
  const double _t12 = _t10*_t11;
  const double _t13 = xc_expm1(-_t12*_t9);
  const double _t14 = (0.1e1 / ((params->kappa)));
  const double _t15 = _t8*params->mu;
  const double _t16 = xc_expm1(-_t12*_t14*_t15);
  const double _t17 = _t13*_t6 - _t16*params->kappa + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _t16 + 0.1e1;
  const double _t20 = _t13 + 0.1e1;
  const double _t21 = _t20*_t6;
  const double _t22 = _t21*_t9;
  const double _t23 = (0.1e1 / 0.24e2)*_t1*_t10*_t19*_t7*params->mu - 0.1e1 / 0.24e2*_t10*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t26 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t27 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / 0.576e3)*_t25*_t28;
  const double _t30 = ((params->alpha) * (params->alpha));
  const double _t31 = _t21*_t30;
  const double _t32 = _t14*_t19*((params->mu) * (params->mu));
  const double _t33 = _t29*_t31 - _t29*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t36 = pow(n_s, -0.8e1);
  const double _t37 = _t21*((params->alpha) * (params->alpha) * (params->alpha));
  const double _t38 = (0.1e1 / ((params->kappa) * (params->kappa)));
  const double _t39 = ((params->mu) * (params->mu) * (params->mu));
  const double _t40 = (0.1e1 / 0.2304e4)*_t19*_t35*_t36*_t38*_t39 - 0.1e1 / 0.2304e4*_t35*_t36*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t43 = _t1*_t42;
  const double _t44 = (0.1e1 / 0.55296e5)*_t43/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t45 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
  const double _t46 = _t21*_t45;
  const double _t47 = _t19*((params->mu) * (params->mu) * (params->mu) * (params->mu))/((params->kappa) * (params->kappa) * (params->kappa));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t52 = _t15*_t19;
  const double _t53 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t54 = (0.1e1 / 0.9e1)*_t53;
  const double _t55 = _t52*_t54;
  const double _t56 = _t22*_t54;
  const double _t57 = -_t55*sigma_ss + _t56*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _t28*_t31;
  const double _t60 = _t59*sigma_ss;
  const double _t61 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t62 = (0.1e1 / 0.216e3)*_t61;
  const double _t63 = _t28*_t32;
  const double _t64 = _t63*sigma_ss;
  const double _t65 = -_t55 + _t56 - _t60*_t62 + _t62*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t35/pow(n_s, 0.9e1);
  const double _t68 = (0.1e1 / 0.864e3)*_t67;
  const double _t69 = _t37*sigma_ss;
  const double _t70 = (0.1e1 / 0.108e3)*_t61;
  const double _t71 = _t19*_t38*_t39;
  const double _t72 = -_t59*_t70 + _t63*_t70 + _t68*_t69 - _t68*_t71*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = (0.1e1 / 0.288e3)*_t67;
  const double _t75 = _t43*_t46;
  const double _t76 = (0.1e1 / 0.20736e5)*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t77 = _t43*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = (0.2e1 / 0.9e1)*_t17;
  const double _t79 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t81 = (0.1e1 / 0.36e2)*_t17;
  const double _t82 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t86 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t87 = (0.11e2 / 0.27e2)*_t22*_t86;
  const double _t88 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t89 = (sigma_ss * sigma_ss);
  const double _t90 = _t63*_t88;
  const double _t91 = (0.11e2 / 0.27e2)*_t1*_t19*_t7*_t86*params->mu*sigma_ss + (0.1e1 / 0.81e2)*_t20*_t26*_t27*_t30*_t6*_t88*_t89 - _t87*sigma_ss - 0.1e1 / 0.81e2*_t89*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.1e1 / 0.36e2)*_t23;
  const double _t95 = _t37*_t89;
  const double _t96 = pow(n_s, -0.10e2);
  const double _t97 = _t35*_t96;
  const double _t98 = (0.11e2 / 0.27e2)*_t1*_t19*_t7*_t86*params->mu - _t11*_t90 + (0.1e1 / 0.324e3)*_t19*_t35*_t38*_t39*_t89*_t96 + (0.1e1 / 0.24e2)*_t20*_t26*_t27*_t30*_t6*_t88*sigma_ss - _t87 - 0.1e1 / 0.324e3*_t95*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = (0.1e1 / (M_PI));
  const double _t107 = (0.154e3 / 0.81e2)/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t108 = _t107*_t52;
  const double _t109 = _t107*_t22;
  const double _t110 = _t35/pow(n_s, 0.11e2);
  const double _t111 = (0.2e1 / 0.243e3)*_t110;
  const double _t112 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t113 = _t112*_t37;
  const double _t114 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t115 = (0.11e2 / 0.81e2)*_t114;
  const double _t116 = _t63*_t89;
  const double _t117 = -_t108*sigma_ss + _t109*sigma_ss - _t111*_t112*_t71 + _t111*_t113 + _t115*_t116 - _t115*_t59*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = (0.19e2 / 0.324e3)*_t110;
  const double _t120 = (0.341e3 / 0.972e3)*_t114;
  const double _t121 = (0.1e1 / 0.2916e4)*_t112/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t122 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t123 = pow(n_s, -0.12e2);
  const double _t124 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t125 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t126 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t18 = my_piecewise3(_t5, 0, _hc0[0]*_t17);
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t5, 0, _hc0[0]*_t23);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = my_piecewise3(_t5, 0, _hc0[0]*_t33);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = my_piecewise3(_t5, 0, _hc0[0]*_t40);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _hc0[5]*_t3;
  const double _t50 = _t48*_t49;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t58 = my_piecewise3(_t5, 0, _hc0[0]*_t57 - _t17*_t51);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = my_piecewise3(_t5, 0, _hc0[0]*_t65 - _t23*_t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = my_piecewise3(_t5, 0, _hc0[0]*_t72 - _t33*_t51);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _t49*_t79;
  const double _t83 = _hc0[9]*_t26*_t82;
  const double _t84 = _t10*_t83;
  const double _t85 = (0.1e1 / 0.3e1)*_t50;
  const double _t92 = my_piecewise3(_t5, 0, _hc0[0]*_t91 - _t57*_t85 + _t78*_t80 + _t81*_t84);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = (0.2e1 / 0.9e1)*_t80;
  const double _t99 = my_piecewise3(_t5, 0, _hc0[0]*_t98 + _t23*_t93 - _t65*_t85 + _t84*_t94);
  const double _t102 = _hc0[12]*_t101/(n_s * n_s * n_s * n_s);
  const double _t103 = _t49/(n_s * n_s * n_s * POW_1_3(n_s));
  const double _t104 = (0.14e2 / 0.27e2)*_t103;
  const double _t105 = _t54*_t83;
  const double _t106 = _hc0[5]*_t4*_t48;
  const double _t118 = my_piecewise3(_t5, 0, _hc0[0]*_t117 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t57*_t79 + (0.1e1 / 0.12e2)*_hc0[9]*_t10*_t26*_t57*_t82 - _t102*_t81 - _t104*_t17 - _t105*_t17 - _t106*_t91);
#endif

  const double f = my_piecewise3(_t5, 0, _t18*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t24*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t34*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t41*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t44*_t46 - _t44*_t47)));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t18 + _t58*n_s);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t24 + _t66*n_s);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t34 + _t73*n_s);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t41 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t37*_t74 - _t71*_t74 - _t75*_t76 + _t76*_t77) - _t40*_t51));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t58 + _t92*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, 0.2e1*_t66 + _t99*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t73 + n_s*my_piecewise3(_t5, 0, _hc0[0]*((0.1e1 / 0.7776e4)*_t1*_t100*_t20*_t42*_t45*_t6*_t89 - 0.1e1 / 0.7776e4*_t100*_t77*_t89 + (0.43e2 / 0.2592e4)*_t19*_t35*_t38*_t39*_t96*sigma_ss + (0.19e2 / 0.324e3)*_t20*_t26*_t27*_t30*_t6*_t88 - 0.19e2 / 0.324e3*_t63*_t88 - 0.43e2 / 0.2592e4*_t69*_t97) + (0.1e1 / 0.36e2)*_t33*_t84 + _t33*_t93 - _t72*_t85));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, _t118*n_s + 0.3e1*_t92);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t99 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t108 + _t109 - _t119*_t71*_t89 + _t119*_t95 - _t120*_t60 + _t120*_t64 - _t121*_t75 + _t121*_t77) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t65*_t79 + (0.1e1 / 0.12e2)*_hc0[9]*_t10*_t26*_t65*_t82 - _t102*_t94 - _t104*_t23 - _t105*_t23 - _t106*_t98));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t118 + n_s*my_piecewise3(_t5, 0, _hc0[0]*((0.2618e4 / 0.243e3)*_t1*_t122*_t19*_t7*params->mu*sigma_ss + (0.2e1 / 0.2187e4)*_t1*_t124*_t125*_t20*_t42*_t45*_t6 + (0.44e2 / 0.243e3)*_t112*_t123*_t19*_t35*_t38*_t39 - 0.44e2 / 0.243e3*_t113*_t123*_t35 - 0.979e3 / 0.729e3*_t116*_t126 - 0.2618e4 / 0.243e3*_t122*_t22*sigma_ss - 0.2e1 / 0.2187e4*_t124*_t125*_t77 + (0.979e3 / 0.729e3)*_t126*_t20*_t26*_t27*_t30*_t6*_t89) + _hc0[12]*_t101*_t78/pow(n_s, 0.5e1) + (0.1e1 / 0.216e3)*_hc0[14]*_t17*_t25*_t8 - 0.1e1 / 0.9e1*_t102*_t57 - 0.56e2 / 0.27e2*_t103*_t57 - 0.2e1 / 0.3e1*_t117*_t50 + (0.140e3 / 0.81e2)*_t17*_t49/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.40e2 / 0.81e2)*_t17*_t83*_t86 - 0.4e1 / 0.9e1*_t53*_t57*_t83 + (0.4e1 / 0.3e1)*_t80*_t91 + (0.1e1 / 0.6e1)*_t84*_t91));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_LSRPBE_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_lsrpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_lsrpbe_params *params = (const gga_x_lsrpbe_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4];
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
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgbb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[9];
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgbb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[12];
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgbb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[14];
  const double d4F_dnb4 = _hc1[14];
  const double d4F_dna3_dgaa = _hc0[13];
  const double d4F_dnb3_dgbb = _hc1[13];
  const double d4F_dna2_dgaa2 = _hc0[11];
  const double d4F_dnb2_dgbb2 = _hc1[11];
  const double d4F_dna_dgaa3 = _hc0[8];
  const double d4F_dnb_dgbb3 = _hc1[8];
  const double d4F_dgaa4 = _hc0[4];
  const double d4F_dgbb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif