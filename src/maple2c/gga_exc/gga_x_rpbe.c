/*
  Generated from python/gga_exc/gga_x_rpbe.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_rpbe
*/

#ifndef _GGA_X_RPBE_KERNEL_BODY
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
  const gga_x_rpbe_params *params = (const gga_x_rpbe_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = -p->dens_threshold + n_s <= 0;
  const double _t4 = (0.1e1 / ((params->rpbe_kappa)));
  const double _t5 = _t1/(M_PI * M_CBRTPI);
  const double _t6 = _t5*sigma_ss;
  const double _t7 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t8 = (0.1e1 / 0.24e2)*_t7;
  const double _t9 = xc_expm1(-_t4*_t6*_t8*params->rpbe_mu);
  const double _t10 = -_t9*params->rpbe_kappa + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t9 + 0.1e1;
  const double _t13 = _t12*params->rpbe_mu;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t18 = ((params->rpbe_mu) * (params->rpbe_mu));
  const double _t19 = _t18*_t4;
  const double _t20 = (0.1e1 / 0.576e3)*_t19;
  const double _t21 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t22 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(n_s, -0.8e1);
  const double _t27 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t28 = (0.1e1 / ((params->rpbe_kappa) * (params->rpbe_kappa)));
  const double _t29 = ((params->rpbe_mu) * (params->rpbe_mu) * (params->rpbe_mu));
  const double _t30 = _t28*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t34 = (0.1e1 / ((params->rpbe_kappa) * (params->rpbe_kappa) * (params->rpbe_kappa)));
  const double _t35 = ((params->rpbe_mu) * (params->rpbe_mu) * (params->rpbe_mu) * (params->rpbe_mu));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = (0.1e1 / 0.9e1)/(n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t43 = (0.1e1 / 0.144e3)*_t13;
  const double _t45 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t48 = (0.1e1 / (M_PI * M_PI * M_PI));
  const double _t51 = pow(n_s, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t56 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t59 = (0.11e2 / 0.27e2)*_t58;
  const double _t60 = pow(n_s, -0.5e1);
  const double _t63 = (0.2e1 / 0.9e1)*_t10;
  const double _t64 = (0.1e1 / 0.36e2)*_t10;
  const double _t66 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t68 = (sigma_ss * sigma_ss);
  const double _t69 = (0.1e1 / 0.81e2)*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t75 = pow(n_s, -0.10e2);
  const double _t76 = _t66*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.154e3 / 0.81e2)/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t86 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t88 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t89 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
  double _hc0[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t11 = my_piecewise3(_t3, 0, _hc0[0]*_t10);
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = _t14*_t5;
  const double _t16 = my_piecewise3(_t3, 0, _t15*_t8);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc0[0]*_t12;
  const double _t24 = _t21*_t22*_t23;
  const double _t25 = my_piecewise3(_t3, 0, -_t17*_t20*_t24);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t23*_t27*_t30;
  const double _t32 = my_piecewise3(_t3, 0, (0.1e1 / 0.2304e4)*_t26*_t31);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t1*_t23*_t33*_t34*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = _t14*_t6;
  const double _t39 = _hc0[5]*_t2;
  const double _t40 = _t10*_t39;
  const double _t41 = my_piecewise3(_t3, 0, -_t37*_t38 - 0.1e1 / 0.6e1*_t40/(n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc0[5]*_t21/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t46 = my_piecewise3(_t3, 0, (0.1e1 / 0.216e3)*_hc0[0]*_t12*_t18*_t21*_t22*_t4*_t45*sigma_ss - _t15*_t37 - _t42*_t43*_t44);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[5]*_t12;
  const double _t50 = _t48*_t49;
  const double _t52 = _t31*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t19*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = my_piecewise3(_t3, 0, _t20*_t47*_t50 + (0.1e1 / 0.108e3)*_t45*_t53 - 0.1e1 / 0.864e3*_t52*sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t1*_t30*_t49*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t13*_t44;
  const double _t62 = _t60*_t61;
  const double _t65 = _hc0[9]*_t21/(M_CBRTPI * M_CBRTPI);
  const double _t67 = _t53*_t66;
  const double _t70 = my_piecewise3(_t3, 0, _t38*_t59 + _t39*_t63/(n_s * n_s * POW_1_3(n_s)) + (0.1e1 / 0.27e2)*_t62*sigma_ss + _t64*_t65*_t7 - _t67*_t69);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc0[9]/(M_PI * M_PI);
  const double _t73 = _t19*_t50;
  const double _t74 = _t72*_t73;
  const double _t77 = my_piecewise3(_t3, 0, _t15*_t59 + _t17*_t43*_t71 + (0.1e1 / 0.324e3)*_t31*_t68*_t75 - 0.1e1 / 0.24e2*_t53*_t76 + (0.5e1 / 0.108e3)*_t62 - 0.1e1 / 0.108e3*_t74*sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _hc0[9]*_t1*_t12*_t19*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _t13*_t71;
  const double _t81 = _t45*_t80;
  const double _t82 = _hc0[12]/M_PI;
  const double _t84 = _t61/pow(n_s, 0.6e1);
  const double _t85 = _t10*_t65;
  const double _t87 = _t31/pow(n_s, 0.11e2);
  const double _t90 = my_piecewise3(_t3, 0, (0.11e2 / 0.81e2)*_hc0[0]*_t12*_t18*_t21*_t22*_t4*_t68*_t89 + (0.1e1 / 0.27e2)*_hc0[5]*_t12*_t18*_t4*_t48*_t68*_t88 - _t37*_t85 - _t38*_t83 - 0.14e2 / 0.27e2*_t40/(n_s * n_s * n_s * POW_1_3(n_s)) - _t42*_t64*_t82 - 0.1e1 / 0.18e2*_t81*sigma_ss - 0.5e1 / 0.18e2*_t84*sigma_ss - 0.2e1 / 0.243e3*_t86*_t87);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _hc0[12]*_t1*_t13/(M_PI * M_PI * M_CBRTPI);
#endif

  const double f = my_piecewise3(_t3, 0, _t11*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t3, 0, _t16*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t3, 0, _t25*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t3, 0, _t32*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -0.1e1 / 0.55296e5*_t36/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t3, 0, _t11 + _t41*n_s);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t3, 0, _t16 + _t46*n_s);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t3, 0, _t25 + _t54*n_s);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t3, 0, _t32 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.20736e5)*_hc0[0]*_t1*_t12*_t33*_t34*_t35*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - 0.1e1 / 0.288e3*_t52 - 0.1e1 / 0.13824e5*_t55*_t57));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t3, 0, 0.2e1*_t41 + _t70*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t3, 0, 0.2e1*_t46 + _t77*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t3, 0, 0.2e1*_t54 + n_s*my_piecewise3(_t3, 0, (0.43e2 / 0.2592e4)*_hc0[0]*_t12*_t27*_t28*_t29*_t75*sigma_ss + (0.1e1 / 0.2592e4)*_hc0[5]*_t1*_t12*_t28*_t29*_t56*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.1e1 / 0.3456e4*_t26*_t79 - 0.1e1 / 0.7776e4*_t36*_t68/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - 0.19e2 / 0.324e3*_t67 - 0.1e1 / 0.48e2*_t74));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t3, 0, 0.3e1*_t70 + _t90*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t3, 0, 0.3e1*_t77 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.2916e4)*_hc0[0]*_t1*_t12*_t33*_t34*_t35*_t86/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.341e3 / 0.972e3)*_hc0[0]*_t12*_t18*_t21*_t22*_t4*_t89*sigma_ss + (0.31e2 / 0.216e3)*_hc0[5]*_t12*_t18*_t4*_t48*_t88*sigma_ss + (0.1e1 / 0.432e3)*_hc0[9]*_t1*_t12*_t18*_t4*_t51*_t78*sigma_ss - _t15*_t83 - 0.1e1 / 0.864e3*_t47*_t91 - 0.1e1 / 0.648e3*_t57*_t68/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.19e2 / 0.324e3*_t68*_t87 - 0.1e1 / 0.12e2*_t81 - 0.97e2 / 0.324e3*_t84));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t3, 0, 0.4e1*_t90 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.216e3)*_hc0[14]*_t10*_t17*_t5 + (0.44e2 / 0.243e3)*_t31*_t86/pow(n_s, 0.12e2) - 0.2e1 / 0.2187e4*_t36*(sigma_ss * sigma_ss * sigma_ss * sigma_ss)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.2618e4 / 0.243e3)*_t38*_t47 + (0.140e3 / 0.81e2)*_t40/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.979e3 / 0.729e3*_t53*_t55*_t68 + (0.4e1 / 0.729e3)*_t57*_t86/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.40e2 / 0.81e2)*_t58*_t85 + _t60*_t63*_t82 + (0.496e3 / 0.243e3)*_t61*sigma_ss/pow(n_s, 0.7e1) - 0.52e2 / 0.81e2*_t68*_t73/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t69*_t75*_t79 + (0.1e1 / 0.81e2)*_t72*_t91*sigma_ss + (0.19e2 / 0.27e2)*_t76*_t80));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_RPBE_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_rpbe.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_rpbe_params *params = (const gga_x_rpbe_params *)(p->params);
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