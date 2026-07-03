/*
  Generated from python/gga_exc/gga_x_kt.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_kt
*/

#ifndef _GGA_X_KT_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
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

GPU_DEVICE_FUNCTION static inline void kt_fx(const xc_func_type *p, double rs, double z, double xs, double *out) {
  const gga_x_kt_params *params = (const gga_x_kt_params *)(p->params);

  const double _t1 = (xs * xs);
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t3 = M_CBRT3;
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = z + 0.1e1;
  const double _t6 = _t4*_t5;
  const double _t7 = (_t6 * POW_1_3(_t6));
  const double _t8 = _t3*_t7;
  const double _t9 = _t2*_t8;
  const double _t10 = (0.3e1 / 0.16e2)*_t9 + params->delta;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (M_CBRT3));
  const double _t14 = M_CBRTPI*_t13*params->gamma;
  const double _t15 = _t12*_t14;
  const double _t16 = _t11*_t15*_t9;
  const double _t17 = _t1*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / 0.4e1)*_t16;
  const double _t19 = (0.1e1 / (_t5));
  const double _t20 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t21 = (0.1e1 / (_t10 * _t10));
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t23 = (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t24 = _t14*_t22*_t23;
  const double _t25 = _t20*_t21*_t24;
  const double _t26 = _t19*_t25;
  const double _t27 = _t1*_t26;
  const double _t28 = _t17*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = (0.1e1 / 0.16e2)*_t26;
  const double _t30 = _t16*_t19;
  const double _t31 = (0.1e1 / 0.3e1)*_t30;
  const double _t32 = (_t5 * _t5);
  const double _t33 = pow(rs, -0.12e2);
  const double _t34 = _t15*_t33;
  const double _t35 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t36 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t32*_t38;
  const double _t40 = (0.1e1 / (_t32));
  const double _t41 = _t17*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = (0.3e1 / 0.32e2)*_t39;
  const double _t43 = (0.1e1 / 0.9e1)*_t16*_t40;
  const double _t44 = _t1*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = (_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = (0.1e1 / (_t45));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _t1*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t46*_t47;
  const double _t49 = (0.9e1 / 0.256e3)*_t1;
  const double _t50 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t51 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t52 = _t50*_t51*_t8;
  const double _t53 = _t34*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _t5*xs;
  const double _t55 = _t25*xs;
  const double _t56 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t57 = pow(_t10, -0.5e1);
  const double _t58 = _t24*_t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = (0.1e1 / (_t59));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = (0.3e1 / 0.16e2)*_t25*_t61;
  const double _t63 = pow(rs, -0.13e2);
  const double _t64 = _t15*_t37;
  const double _t65 = _t45*_t63*_t64;
  const double _t66 = _t16*_t61;
  const double _t67 = _t1*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = (0.9e1 / 0.32e2)*_t65;
  const double _t69 = (0.3e1 / 0.4e1)*_t26*_t61;
  const double _t70 = (0.4e1 / 0.3e1)*_t19;
  const double _t71 = _t40*_t61;
  const double _t72 = _t1*_t32;
  const double _t73 = _t15*_t52;
  const double _t74 = (0.27e2 / 0.256e3)*_t63*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t63*_t73;
  const double _t76 = 0.2e1*z + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = pow(rs, -0.14e2);
  const double _t78 = _t64*_t77;
  const double _t79 = _t59*_t78;
  const double _t80 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = (0.27e2 / 0.32e2)*_t79;
  const double _t82 = 0.5e1*_t16*_t80;
  const double _t83 = _t45*_t78;
  const double _t84 = (0.81e2 / 0.256e3)*_t77;
  const double _t85 = _t45*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _t80*xs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = pow(rs, -0.15e2);
  const double _t88 = _t1*_t87;
  const double _t89 = _t59*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _t45*_t88;
  const double _t91 = pow(rs, -0.16e2);
  const double _t92 = _t1*_t91;
  const double _t93 = (0.1e1 / (rs * rs * rs * rs));
#endif

  const double f = 0.1e1 - 0.1e1 / 0.8e1*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -_t18*xs;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = -_t18;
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
  const double df_dz = (0.1e1 / 0.32e2)*_t27 - 0.1e1 / 0.6e1*_t28;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs = _t29*xs - _t31*xs;
  out[6] = d2f_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs2 = _t29 - _t31;
  out[7] = d3f_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs3 = 0;
  out[8] = d4f_dz_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.3e1 / 0.32e2)*M_CBRTPI*_t1*_t13*_t20*_t21*_t22*_t23*_t40*params->gamma - 0.3e1 / 0.64e2*_t1*_t39 - 0.1e1 / 0.18e2*_t41;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs = (0.3e1 / 0.16e2)*M_CBRTPI*_t13*_t20*_t21*_t22*_t23*_t40*params->gamma*xs - _t42*xs - _t43*xs;
  out[10] = d3f_dz2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs2 = (0.3e1 / 0.16e2)*M_CBRTPI*_t13*_t20*_t21*_t22*_t23*_t40*params->gamma - _t42 - _t43;
  out[11] = d4f_dz2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.27e2)*_t17*_t46 - 0.15e2 / 0.64e2*_t44*_t5 + (0.11e2 / 0.144e3)*_t48 + _t49*_t5*_t53;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs = (0.2e1 / 0.27e2)*_t16*_t46*xs - 0.15e2 / 0.32e2*_t38*_t54 + (0.11e2 / 0.72e2)*_t46*_t55 + (0.9e1 / 0.128e3)*_t53*_t54;
  out[13] = d4f_dz3_dxs;
  const double d4f_dz4 = (0.33e2 / 0.128e3)*M_CBRTPI*_t1*_t12*_t13*_t3*_t33*_t50*_t51*_t7*params->gamma - 0.5e1 / 0.81e2*_t17*_t60 - _t33*_t49*_t58 - 0.67e2 / 0.192e3*_t44 - 0.5e1 / 0.144e3*_t47*_t60;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*M_CBRTPI*_t1*_t11*_t12*_t13*_t2*_t3*_t61*_t7*params->gamma - 0.3e1 / 0.32e2*_t47*_t61;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs = M_CBRTPI*_t11*_t12*_t13*_t2*_t3*_t61*_t7*params->gamma*xs - _t62*xs;
  out[16] = d2f_drs_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs2 = M_CBRTPI*_t11*_t12*_t13*_t2*_t3*_t61*_t7*params->gamma - _t62;
  out[17] = d3f_drs_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs3 = 0;
  out[18] = d4f_drs_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.9e1 / 0.64e2)*_t1*_t65 + (0.2e1 / 0.3e1)*_t19*_t67 - 0.3e1 / 0.8e1*_t27*_t61;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs = _t66*_t70*xs + _t68*xs - _t69*xs;
  out[20] = d3f_drs_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs2 = _t66*_t70 + _t68 - _t69;
  out[21] = d4f_drs_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.2e1 / 0.9e1)*M_CBRTPI*_t1*_t11*_t12*_t13*_t2*_t3*_t40*_t61*_t7*params->gamma + (0.63e2 / 0.64e2)*M_CBRTPI*_t1*_t12*_t13*_t32*_t35*_t36*_t63*params->gamma - 0.19e2 / 0.24e2*_t47*_t71 - _t72*_t74;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs = (0.4e1 / 0.9e1)*M_CBRTPI*_t11*_t12*_t13*_t2*_t3*_t40*_t61*_t7*params->gamma*xs + (0.63e2 / 0.32e2)*M_CBRTPI*_t12*_t13*_t32*_t35*_t36*_t63*params->gamma*xs - 0.27e2 / 0.128e3*_t32*_t75*xs - 0.19e2 / 0.12e2*_t55*_t71;
  out[23] = d4f_drs_dz2_dxs;
  const double d4f_drs_dz3 = (0.37e2 / 0.16e2)*M_CBRTPI*_t1*_t12*_t13*_t35*_t36*_t5*_t63*params->gamma + (0.27e2 / 0.64e2)*M_CBRTPI*_t1*_t12*_t13*_t35*_t36*_t63*_t76*params->gamma + (0.27e2 / 0.256e3)*M_CBRTPI*_t1*_t13*_t22*_t23*_t5*_t56*_t57*_t63*params->gamma - 0.225e3 / 0.256e3*_t1*_t5*_t75 - _t1*_t74*_t76 - 0.4e1 / 0.27e2*_t46*_t67 - 0.7e1 / 0.12e2*_t48*_t61;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.39e2 / 0.32e2)*M_CBRTPI*_t1*_t13*_t20*_t21*_t22*_t23*_t80*params->gamma - 0.27e2 / 0.64e2*_t1*_t79 - 0.5e1 / 0.2e1*_t17*_t80;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs = (0.39e2 / 0.16e2)*M_CBRTPI*_t13*_t20*_t21*_t22*_t23*_t80*params->gamma*xs - _t81*xs - _t82*xs;
  out[26] = d3f_drs2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs2 = (0.39e2 / 0.16e2)*M_CBRTPI*_t13*_t20*_t21*_t22*_t23*_t80*params->gamma - _t81 - _t82;
  out[27] = d4f_drs2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -0.225e3 / 0.64e2*_t1*_t83 + _t1*_t84*_t85 + (0.31e2 / 0.8e1)*_t27*_t80 - 0.10e2 / 0.3e1*_t28*_t80;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs = (0.31e2 / 0.4e1)*_t26*_t86 - 0.20e2 / 0.3e1*_t30*_t86 + (0.81e2 / 0.128e3)*_t77*_t85*xs - 0.225e3 / 0.32e2*_t83*xs;
  out[29] = d4f_drs2_dz_dxs;
  const double d4f_drs2_dz2 = (0.513e3 / 0.128e3)*M_CBRTPI*_t1*_t12*_t13*_t3*_t32*_t50*_t51*_t7*_t77*params->gamma + (0.175e3 / 0.24e2)*M_CBRTPI*_t1*_t13*_t20*_t21*_t22*_t23*_t40*_t80*params->gamma - 0.10e2 / 0.9e1*_t41*_t80 - _t58*_t72*_t84 - 0.1047e4 / 0.64e2*_t72*_t78;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.15e2*M_CBRTPI*_t1*_t11*_t12*_t13*_t2*_t3*_t4*_t7*params->gamma + (0.729e3 / 0.64e2)*M_CBRTPI*_t1*_t12*_t13*_t35*_t36*_t59*_t87*params->gamma - 0.225e3 / 0.16e2*_t4*_t47 - 0.243e3 / 0.256e3*_t88*_t89;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs = 0.30e2*M_CBRTPI*_t11*_t12*_t13*_t2*_t3*_t4*_t7*params->gamma*xs + (0.729e3 / 0.32e2)*M_CBRTPI*_t12*_t13*_t35*_t36*_t59*_t87*params->gamma*xs - 0.225e3 / 0.8e1*_t4*_t55 - 0.243e3 / 0.128e3*_t87*_t89*xs;
  out[32] = d4f_drs3_dxs;
  const double d4f_drs3_dz = -0.165e3 / 0.4e1*_t27*_t4 + 0.20e2*_t28*_t4 + (0.243e3 / 0.256e3)*_t58*_t90 + (0.2133e4 / 0.32e2)*_t64*_t90 - 0.3483e4 / 0.256e3*_t73*_t90;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.5589e4 / 0.128e3)*M_CBRTPI*_t1*_t12*_t13*_t3*_t50*_t51*_t59*_t7*_t91*params->gamma + (0.2655e4 / 0.16e2)*M_CBRTPI*_t1*_t13*_t20*_t21*_t22*_t23*_t93*params->gamma - 0.105e3*_t17*_t93 - 0.729e3 / 0.256e3*_t58*_t59*_t92 - 0.14985e5 / 0.64e2*_t59*_t64*_t92;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;

  const double f = -_t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.8e1*_t1/(rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.8e1)*_t1/(rs * rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t1/pow(rs, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_KT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_kt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_kt_params *params = (const gga_x_kt_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = (na * POW_1_3(na));
  const double _t9 = (0.1e1 / 0.4e1)*_t7*_t8 + params->delta;
  const double _t10 = M_CBRTPI*params->gamma/M_CBRT3;
  const double _t11 = _t10/_t9;
  const double _t12 = _t11*gaa;
  const double _t13 = (0.1e1 / (_t8));
  const double _t14 = (0.2e1 / 0.3e1)*_t13;
  const double _t15 = -_t12*_t14 + 0.1e1;
  double _hc0[5];
  lda_x_spin_z0(p, _t1*_t5, _hc0);
  const double _t16 = 0.2e1*my_piecewise3(_t6, 0, _hc0[0]*_t15);
  const double zk = _t16;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = (0.8e1 / 0.9e1)*_t11*_t19;
  const double _t21 = _t10*_t7;
  const double _t22 = _t21/(_t9 * _t9);
  const double _t23 = (0.2e1 / 0.9e1)*_t22/na;
  const double _t24 = _t20*gaa + _t23*gaa;
  const double _t26 = 0.2e1*na;
  const double _t17 = _hc0[1]*_t4;
  const double _t18 = _t13*_t17;
  const double _t25 = my_piecewise3(_t6, 0, _hc0[0]*_t24 - 0.1e1 / 0.6e1*_t15*_t18);
  const double _t27 = 0.2e1*my_piecewise3(_t6, 0, -_hc0[0]*_t11*_t14);
  const double dF_dna = _t16 + _t25*_t26;
  const double dF_dgaa = _t27*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t28 = (0.2e1 / 0.9e1)*_t15;
  const double _t30 = (0.1e1 / 0.36e2)*_t15;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t33 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t37 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t38 = (0.56e2 / 0.27e2)*_t11*_t37;
  const double _t39 = M_CBRT2*_t10/(_t9 * _t9 * _t9);
  const double _t40 = (0.8e1 / 0.27e2)*_t39/(POW_1_3(na) * POW_1_3(na));
  const double _t41 = (0.14e2 / 0.27e2)*_t22/(na * na);
  const double _t42 = -_t38*gaa - _t40*gaa - _t41*gaa;
  const double _t45 = _t20 + _t23;
  const double _t29 = _t17*_t19;
  const double _t34 = _hc0[2]*_t32*_t33;
  const double _t35 = _t31*_t34;
  const double _t36 = (0.1e1 / 0.3e1)*_t18;
  const double _t43 = my_piecewise3(_t6, 0, _hc0[0]*_t42 - _t24*_t36 + _t28*_t29 + _t30*_t35);
  const double _t44 = _t11*_t17;
  const double _t46 = my_piecewise3(_t6, 0, _hc0[0]*_t45 + (0.1e1 / 0.9e1)*_t31*_t44);
  const double d2F_dna2 = 0.4e1*_t25 + _t26*_t43;
  const double d2F_dna_dgaa = _t26*_t46 + _t27;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
#endif
#if _KMAX >= 3
  const double _t47 = (0.1e1 / (na * na * na * na));
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t55 = (0.560e3 / 0.81e2)*_t11*_t54;
  const double _t56 = _t10/(_t9 * _t9 * _t9 * _t9);
  const double _t57 = (0.16e2 / 0.27e2)*_t1*_t56;
  const double _t58 = (0.8e1 / 0.9e1)*_t39/(na * POW_1_3(na) * POW_1_3(na));
  const double _t59 = (0.140e3 / 0.81e2)*_t22/(na * na * na);
  const double _t60 = _t55*gaa + _t57*gaa + _t58*gaa + _t59*gaa;
  const double _t62 = (0.1e1 / 0.54e2)*_t11;
  const double _t63 = -_t38 - _t40 - _t41;
  const double _t48 = _hc0[3]/M_PI;
  const double _t49 = _t47*_t48;
  const double _t50 = _t17*_t37;
  const double _t52 = _t34*_t51;
  const double _t53 = _hc0[1]*_t13*_t5;
  const double _t61 = my_piecewise3(_t6, 0, _hc0[0]*_t60 + (0.2e1 / 0.3e1)*_hc0[1]*_t19*_t2*_t24*_t3 + (0.1e1 / 0.12e2)*_hc0[2]*_t24*_t31*_t32*_t33 - 0.14e2 / 0.27e2*_t15*_t50 - 0.1e1 / 0.9e1*_t15*_t52 - _t30*_t49 - _t42*_t53);
  const double _t64 = my_piecewise3(_t6, 0, _hc0[0]*_t63 - _t34*_t47*_t62 - _t36*_t45 - 0.4e1 / 0.27e2*_t44*_t51);
  const double d3F_dna3 = _t26*_t61 + 0.6e1*_t43;
  const double d3F_dna2_dgaa = _t26*_t64 + 0.4e1*_t46;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
#endif
#if _KMAX >= 4
  const double _t65 = pow(na, -0.5e1);
  const double _t66 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t67 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d4F_dna4 = _t26*my_piecewise3(_t6, 0, _hc0[0]*(-0.7280e4 / 0.243e3*_t12*_t66 - 0.160e3 / 0.81e2*_t13*_t56*gaa - 0.64e2 / 0.81e2*_t21*gaa/pow(_t9, 0.5e1) - 0.1820e4 / 0.243e3*_t22*_t47*gaa - 0.920e3 / 0.243e3*_t31*_t39*gaa) + (0.1e1 / 0.216e3)*_hc0[4]*_t15*_t2*_t66/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_t15*_t17*_t54 + (0.40e2 / 0.81e2)*_t15*_t34*_t67 - 0.2e1 / 0.3e1*_t18*_t60 - 0.1e1 / 0.9e1*_t24*_t49 - 0.56e2 / 0.27e2*_t24*_t50 - 0.4e1 / 0.9e1*_t24*_t52 + _t28*_t48*_t65 + (0.4e1 / 0.3e1)*_t29*_t42 + (0.1e1 / 0.6e1)*_t35*_t42) + 0.8e1*_t61;
  const double d4F_dna3_dgaa = _t26*my_piecewise3(_t6, 0, _hc0[0]*(_t55 + _t57 + _t58 + _t59) + (0.2e1 / 0.27e2)*_t11*_t34*_t65 + (0.2e1 / 0.3e1)*_t29*_t45 + (0.1e1 / 0.12e2)*_t35*_t45 + (0.28e2 / 0.81e2)*_t44*_t67 + _t48*_t62*_t66 - _t53*_t63) + 0.6e1*_t64;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(_t3);
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9/_t6;
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (_t3 * POW_1_3(_t3));
  const double _t18 = (0.1e1 / 0.4e1)*_t17;
  const double _t23 = M_CBRT2;
  const double _t24 = (0.1e1 / (M_CBRT3));
  const double _t25 = M_CBRTPI*_t24*params->gamma;
  const double _t26 = _t23*_t25;
  const double _t27 = _t17*_t26;
  const double _t28 = (0.1e1 / 0.3e1)*_t27;
  const double _t31 = -_t1 - p->dens_threshold <= 0;
  const double _t32 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t10, _hc0[0], _hc1);
  double _hc2[5];
  z_thr(p, -_t5, _hc2);
  double _hc3[15];
  lda_x_spin(p, _t10, _hc2[0], _hc3);
  const double _t12 = _hc0[0] + 0.1e1;
  const double _t13 = (_t12 * POW_1_3(_t12));
  const double _t16 = _t13*_t15;
  const double _t19 = _t16*_t18 + params->delta;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t14*_t20;
  const double _t22 = _t13*_t21;
  const double _t29 = _t22*_t28;
  const double _t30 = -_t29*gaa + 0.1e1;
  const double _t33 = _hc2[0] + 0.1e1;
  const double _t34 = (_t33 * POW_1_3(_t33));
  const double _t35 = _t15*_t34;
  const double _t36 = _t18*_t35 + params->delta;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = _t34*_t37;
  const double _t39 = _t32*_t38;
  const double _t40 = _t28*_t39;
  const double _t41 = -_t40*gbb + 0.1e1;
  const double _t42 = my_piecewise3(_t11, 0, _hc1[0]*_t30) + my_piecewise3(_t31, 0, _hc3[0]*_t41);
  const double zk = _t42;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t43 = (0.1e1 / (_t17));
  const double _t44 = _t43*_t9;
  const double _t45 = (0.1e1 / 0.6e1)*_t44;
  const double _t47 = -_t4;
  const double _t48 = (0.1e1 / (_t3 * _t3));
  const double _t49 = _t2*_t48;
  const double _t50 = _t47 + _t49;
  const double _t53 = _t26*_t6;
  const double _t54 = (0.4e1 / 0.9e1)*_t53;
  const double _t62 = (0.4e1 / 0.9e1)*_t27;
  const double _t64 = _t15*_t6;
  const double _t67 = _t15*_t17;
  const double _t79 = -_t50;
  const double _t82 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = _t4 + _t49;
  const double _t104 = -_t103;
  const double _t118 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t46 = -_hc3[5]*_t45;
  const double _t51 = _hc2[1]*_hc3[1];
  const double _t52 = _t46 + _t50*_t51;
  const double _t55 = _t39*_t54;
  const double _t56 = _t55*gbb;
  const double _t57 = POW_1_3(_t33);
  const double _t58 = _hc2[1]*_t50;
  const double _t59 = _t57*_t58;
  const double _t60 = _t32*_t37;
  const double _t61 = _t59*_t60;
  const double _t63 = _t61*_t62;
  const double _t65 = _t34*_t64;
  const double _t66 = (0.1e1 / 0.3e1)*_t65;
  const double _t68 = _t57*_t67;
  const double _t69 = _t58*_t68;
  const double _t70 = -_t66 - 0.1e1 / 0.3e1*_t69;
  const double _t71 = _t32*_t70;
  const double _t72 = (0.1e1 / (_t36 * _t36));
  const double _t73 = _t34*_t72;
  const double _t74 = _t28*_t73;
  const double _t75 = _t71*_t74;
  const double _t76 = -_t56 - _t63*gbb - _t75*gbb;
  const double _t77 = my_piecewise3(_t31, 0, _hc3[0]*_t76 + _t41*_t52);
  const double _t78 = -_hc1[5]*_t45;
  const double _t80 = _hc0[1]*_hc1[1];
  const double _t81 = _t78 + _t79*_t80;
  const double _t83 = _t22*_t54;
  const double _t84 = _t83*gaa;
  const double _t85 = POW_1_3(_t12);
  const double _t86 = _hc0[1]*_t79;
  const double _t87 = _t85*_t86;
  const double _t88 = (0.4e1 / 0.9e1)*_t87;
  const double _t89 = _t21*_t27;
  const double _t90 = _t88*_t89;
  const double _t91 = _t13*_t64;
  const double _t92 = (0.1e1 / 0.3e1)*_t91;
  const double _t93 = _t67*_t87;
  const double _t94 = -_t92 - 0.1e1 / 0.3e1*_t93;
  const double _t95 = _t14*_t94;
  const double _t96 = (0.1e1 / (_t19 * _t19));
  const double _t97 = _t13*_t96;
  const double _t98 = _t28*_t97;
  const double _t99 = _t95*_t98;
  const double _t100 = (0.8e1 / 0.9e1)*M_CBRTPI*_t13*_t17*_t20*_t23*_t24*_t82*gaa*params->gamma - _t84 - _t90*gaa - _t99*gaa;
  const double _t101 = my_piecewise3(_t11, 0, _hc1[0]*_t100 + _t30*_t81);
  const double _t102 = _t101 + _t77;
  const double _t105 = _t104*_t80 + _t78;
  const double _t106 = _hc0[1]*_t104;
  const double _t107 = _t106*_t85;
  const double _t108 = (0.4e1 / 0.9e1)*_t89;
  const double _t109 = _t107*_t108;
  const double _t110 = _t67*_t85;
  const double _t111 = _t106*_t110;
  const double _t112 = -0.1e1 / 0.3e1*_t111 - _t92;
  const double _t113 = _t14*_t98;
  const double _t114 = _t112*_t113;
  const double _t115 = -_t109*gaa - _t114*gaa - _t84;
  const double _t116 = my_piecewise3(_t11, 0, _hc1[0]*_t115 + _t105*_t30);
  const double _t117 = _t103*_t51 + _t46;
  const double _t119 = _hc2[1]*_t103;
  const double _t120 = _t119*_t57;
  const double _t121 = _t60*_t62;
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t68;
  const double _t124 = -0.1e1 / 0.3e1*_t123 - _t66;
  const double _t125 = _t32*_t74;
  const double _t126 = _t124*_t125;
  const double _t127 = (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t37*gbb*params->gamma - _t122*gbb - _t126*gbb - _t56;
  const double _t128 = my_piecewise3(_t31, 0, _hc3[0]*_t127 + _t117*_t41);
  const double _t129 = _t116 + _t128;
  const double _t130 = my_piecewise3(_t11, 0, -_hc1[0]*_t29);
  const double _t131 = my_piecewise3(_t31, 0, -_hc3[0]*_t40);
  const double dF_dna = _t102*_t3 + _t42;
  const double dF_dnb = _t129*_t3 + _t42;
  const double dF_dgaa = _t130*_t3;
  const double dF_dgbb = _t131*_t3;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t132 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t133 = (0.2e1 / 0.9e1)*_t132;
  const double _t134 = _t133*_t9;
  const double _t136 = 0.2e1*_t48;
  const double _t137 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t138 = 0.2e1*_t137;
  const double _t139 = _t138*_t2;
  const double _t140 = -_t136 + _t139;
  const double _t141 = -_t140;
  const double _t142 = (_t50 * _t50);
  const double _t150 = (0.1e1 / (POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t151 = (0.4e1 / 0.27e2)*_t150;
  const double _t155 = (0.32e2 / 0.27e2)*_t53;
  const double _t167 = (0.4e1 / 0.27e2)*_t27;
  const double _t169 = (0.8e1 / 0.9e1)*_t53;
  const double _t173 = (0.8e1 / 0.9e1)*_t27;
  const double _t183 = (0.1e1 / 0.9e1)*_t150;
  const double _t185 = (0.8e1 / 0.9e1)*_t64;
  const double _t189 = (0.1e1 / 0.9e1)*_t67;
  const double _t197 = (_t79 * _t79);
  const double _t205 = (0.88e2 / 0.27e2)*_t27;
  const double _t206 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t233 = _t173*gaa;
  const double _t258 = (0.1e1 / (_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t259 = (0.16e2 / 0.27e2)*_t53;
  const double _t267 = _t103*_t50;
  const double _t284 = (0.4e1 / 0.9e1)*_t64;
  const double _t295 = _t258*_t26;
  const double _t296 = (0.8e1 / 0.9e1)*_t295;
  const double _t319 = _t27*gaa;
  const double _t327 = _t15*_t258;
  const double _t328 = (0.2e1 / 0.3e1)*_t327;
  const double _t334 = _t136 + _t139;
  const double _t335 = (_t104 * _t104);
  const double _t361 = -_t334;
  const double _t362 = (_t103 * _t103);
  const double _t365 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t135 = _hc3[5]*_t134;
  const double _t143 = _hc2[2]*_hc3[1];
  const double _t144 = -_hc3[9]*_t45;
  const double _t145 = _hc3[6]*_t58 + _t144;
  const double _t146 = -_hc3[6]*_t45;
  const double _t147 = _hc3[2]*_t58 + _t146;
  const double _t148 = _t135 + _t141*_t51 + _t142*_t143 - _t145*_t45 + _t147*_t58;
  const double _t149 = 0.2e1*_t52;
  const double _t152 = _t26*_t39;
  const double _t153 = _t151*_t152;
  const double _t154 = _t153*gbb;
  const double _t156 = _t155*_t61;
  const double _t157 = _hc2[1]*_t141;
  const double _t158 = _t121*_t57;
  const double _t159 = _t157*_t158;
  const double _t160 = _hc2[2]*_t142;
  const double _t161 = _t158*_t160;
  const double _t162 = ((_hc2[1]) * (_hc2[1]));
  const double _t163 = (0.1e1 / (POW_1_3(_t33) * POW_1_3(_t33)));
  const double _t164 = _t162*_t163;
  const double _t165 = _t142*_t164;
  const double _t166 = _t165*_t60;
  const double _t168 = _t166*_t167;
  const double _t170 = _t71*_t73;
  const double _t171 = _t169*_t170;
  const double _t172 = _t71*_t72;
  const double _t174 = _t173*_t59;
  const double _t175 = _t172*_t174;
  const double _t176 = (0.2e1 / 0.3e1)*_t65;
  const double _t177 = -_t176 - 0.2e1 / 0.3e1*_t69;
  const double _t178 = _t177*_t71;
  const double _t179 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t180 = _t179*_t34;
  const double _t181 = _t180*_t28;
  const double _t182 = _t178*_t181;
  const double _t184 = _t183*_t35;
  const double _t186 = _t185*_t59;
  const double _t187 = _t157*_t68;
  const double _t188 = _t160*_t68;
  const double _t190 = _t164*_t189;
  const double _t191 = -_t142*_t190 - _t184 - _t186 - 0.1e1 / 0.3e1*_t187 - 0.1e1 / 0.3e1*_t188;
  const double _t192 = _t125*_t191;
  const double _t193 = -_t154 - _t156*gbb - _t159*gbb - _t161*gbb - _t168*gbb - _t171*gbb - _t175*gbb - _t182*gbb - _t192*gbb;
  const double _t194 = my_piecewise3(_t31, 0, _hc3[0]*_t193 + _t148*_t41 + _t149*_t76);
  const double _t195 = _hc1[5]*_t9;
  const double _t196 = _t133*_t195;
  const double _t198 = _hc0[2]*_hc1[1];
  const double _t199 = -_hc1[9]*_t45;
  const double _t200 = _hc1[6]*_t86 + _t199;
  const double _t201 = -_hc1[6]*_t45;
  const double _t202 = _hc1[2]*_t86 + _t201;
  const double _t203 = _t140*_t80 + _t196 + _t197*_t198 - _t200*_t45 + _t202*_t86;
  const double _t204 = 0.2e1*_t81;
  const double _t207 = _t13*_t20;
  const double _t208 = _t206*_t207;
  const double _t209 = _t205*_t208;
  const double _t210 = _t22*_t26;
  const double _t211 = _t151*_t210;
  const double _t212 = _t211*gaa;
  const double _t213 = _t21*_t87;
  const double _t214 = _t155*_t213;
  const double _t215 = _hc0[2]*_t197;
  const double _t216 = (0.4e1 / 0.9e1)*_t215;
  const double _t217 = _t21*_t25;
  const double _t218 = POW_1_3(0.2e1*_hc0[0] + 0.2e1);
  const double _t219 = _t17*_t218;
  const double _t220 = _t217*_t219;
  const double _t221 = _t216*_t220;
  const double _t222 = _hc0[1]*_t140;
  const double _t223 = _t222*_t85;
  const double _t224 = _t108*_t223;
  const double _t225 = ((_hc0[1]) * (_hc0[1]));
  const double _t226 = (0.1e1 / (POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t227 = _t225*_t226;
  const double _t228 = _t197*_t227;
  const double _t229 = (0.4e1 / 0.27e2)*_t89;
  const double _t230 = _t228*_t229;
  const double _t231 = _t95*_t97;
  const double _t232 = _t169*_t231;
  const double _t234 = _t95*_t96;
  const double _t235 = _t234*_t87;
  const double _t236 = (0.2e1 / 0.3e1)*_t91;
  const double _t237 = -_t236 - 0.2e1 / 0.3e1*_t93;
  const double _t238 = _t237*_t95;
  const double _t239 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t240 = _t13*_t239;
  const double _t241 = _t240*_t28;
  const double _t242 = _t238*_t241;
  const double _t243 = _t110*_t222;
  const double _t244 = _t185*_t87;
  const double _t245 = _t16*_t183;
  const double _t246 = _t110*_t215;
  const double _t247 = _t189*_t228 + _t245 + (0.1e1 / 0.3e1)*_t246;
  const double _t248 = -0.1e1 / 0.3e1*_t243 - _t244 - _t247;
  const double _t249 = _t113*_t248;
  const double _t250 = (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t79*_t82*_t85*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t82*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t13*_t20*_t23*_t24*_t6*_t82*gaa*params->gamma - _t209*gaa - _t212 - _t214*gaa - _t221*gaa - _t224*gaa - _t230*gaa - _t232*gaa - _t233*_t235 - _t242*gaa - _t249*gaa;
  const double _t251 = my_piecewise3(_t11, 0, _hc1[0]*_t250 + _t100*_t204 + _t203*_t30);
  const double _t252 = _t194 + _t251;
  const double _t253 = _hc3[2]*_t119 + _t146;
  const double _t254 = _t143*_t50;
  const double _t255 = _hc3[6]*_t119 + _t144;
  const double _t256 = _t135 - _t255*_t45;
  const double _t257 = _t103*_t254 - _t139*_t51 + _t253*_t58 + _t256;
  const double _t260 = _t120*_t60;
  const double _t261 = _t259*_t260;
  const double _t262 = _t259*_t61;
  const double _t263 = _hc2[2]*_t50;
  const double _t264 = _t103*_t263;
  const double _t265 = _t264*_t57;
  const double _t266 = _t121*_t265;
  const double _t268 = _t164*_t267;
  const double _t269 = _t60*gbb;
  const double _t270 = _t167*_t269;
  const double _t271 = _t124*_t73;
  const double _t272 = _t271*_t32;
  const double _t273 = _t272*_t54;
  const double _t274 = _t170*_t54;
  const double _t275 = _t124*_t32;
  const double _t276 = _t275*_t72;
  const double _t277 = _t276*_t59;
  const double _t278 = _t277*_t62;
  const double _t279 = _t172*_t62;
  const double _t280 = _t120*_t279;
  const double _t281 = -0.2e1 / 0.3e1*_t123 - _t176;
  const double _t282 = _t181*_t281;
  const double _t283 = _t282*_t71;
  const double _t285 = (0.1e1 / 0.3e1)*_t68;
  const double _t286 = (0.2e1 / 0.3e1)*_hc2[1]*_t15*_t2*_t258*_t57 - _t120*_t284 - _t184 - _t190*_t267 - _t264*_t285 - _t284*_t59;
  const double _t287 = _t125*_t286;
  const double _t288 = (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t37*_t50*_t57*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t23*_t24*_t34*_t37*_t6*gbb*params->gamma - _t154 - _t261*gbb - _t262*gbb - _t266*gbb - _t268*_t270 - _t273*gbb - _t274*gbb - _t278*gbb - _t280*gbb - _t283*gbb - _t287*gbb;
  const double _t289 = my_piecewise3(_t31, 0, _hc3[0]*_t288 + _t117*_t76 + _t127*_t52 + _t257*_t41);
  const double _t290 = _hc1[2]*_t106 + _t201;
  const double _t291 = _t198*_t79;
  const double _t292 = _hc1[6]*_t106 + _t199;
  const double _t293 = _t196 - _t292*_t45;
  const double _t294 = _t104*_t291 + _t139*_t80 + _t290*_t86 + _t293;
  const double _t297 = _hc0[1]*_t85;
  const double _t298 = _t2*_t297;
  const double _t299 = _t21*_t298;
  const double _t300 = _t296*_t299;
  const double _t301 = _t213*_t259;
  const double _t302 = _t107*_t21;
  const double _t303 = _t259*_t302;
  const double _t304 = _hc0[2]*_t79;
  const double _t305 = _t104*_t304;
  const double _t306 = _t305*_t85;
  const double _t307 = _t108*_t306;
  const double _t308 = _t227*_t79;
  const double _t309 = _t104*_t308;
  const double _t310 = _t229*_t309;
  const double _t311 = _t231*_t54;
  const double _t312 = _t14*_t97;
  const double _t313 = _t112*_t312;
  const double _t314 = _t313*_t54;
  const double _t315 = _t107*_t234;
  const double _t316 = _t315*_t62;
  const double _t317 = _t14*_t96;
  const double _t318 = _t112*_t317;
  const double _t320 = _t319*_t88;
  const double _t321 = -0.2e1 / 0.3e1*_t111 - _t236;
  const double _t322 = _t241*_t321;
  const double _t323 = _t322*_t95;
  const double _t324 = (0.1e1 / 0.3e1)*_t110;
  const double _t325 = _t189*_t227;
  const double _t326 = _t325*_t79;
  const double _t329 = _t2*_t297*_t328 + _t245;
  const double _t330 = -_t104*_t326 - _t107*_t284 - _t284*_t87 - _t305*_t324 - _t329;
  const double _t331 = _t113*_t330;
  const double _t332 = (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t17*_t20*_t23*_t24*_t82*_t85*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t112*_t13*_t17*_t23*_t24*_t82*_t96*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t13*_t20*_t23*_t24*_t6*_t82*gaa*params->gamma - _t212 - _t300*gaa - _t301*gaa - _t303*gaa - _t307*gaa - _t310*gaa - _t311*gaa - _t314*gaa - _t316*gaa - _t318*_t320 - _t323*gaa - _t331*gaa;
  const double _t333 = my_piecewise3(_t11, 0, _hc1[0]*_t332 + _t100*_t105 + _t115*_t81 + _t294*_t30);
  const double _t336 = _t106*_t290 + _t198*_t335 + _t293 + _t334*_t80;
  const double _t337 = 0.2e1*_t105;
  const double _t338 = _t155*_t302;
  const double _t339 = _hc0[1]*_t334;
  const double _t340 = _t339*_t85;
  const double _t341 = _t108*_t340;
  const double _t342 = _hc0[2]*_t335;
  const double _t343 = (0.4e1 / 0.9e1)*_t220;
  const double _t344 = _t342*_t343;
  const double _t345 = _t227*_t335;
  const double _t346 = _t229*_t345;
  const double _t347 = _t169*_t313;
  const double _t348 = _t107*_t317;
  const double _t349 = _t112*gaa;
  const double _t350 = _t173*_t349;
  const double _t351 = _t14*_t322;
  const double _t352 = _t112*_t351;
  const double _t353 = _t110*_t339;
  const double _t354 = _t107*_t185;
  const double _t355 = _t110*_t342;
  const double _t356 = _t189*_t345 + _t245 + (0.1e1 / 0.3e1)*_t355;
  const double _t357 = -0.1e1 / 0.3e1*_t353 - _t354 - _t356;
  const double _t358 = _t113*_t357;
  const double _t359 = -_t212 - _t338*gaa - _t341*gaa - _t344*gaa - _t346*gaa - _t347*gaa - _t348*_t350 - _t352*gaa - _t358*gaa;
  const double _t360 = my_piecewise3(_t11, 0, _hc1[0]*_t359 + _t115*_t337 + _t30*_t336);
  const double _t363 = _t119*_t253 + _t143*_t362 + _t256 + _t361*_t51;
  const double _t364 = 0.2e1*_t117;
  const double _t366 = _t365*_t38;
  const double _t367 = _t205*_t366;
  const double _t368 = _t155*_t260;
  const double _t369 = _hc2[2]*_t362;
  const double _t370 = _t158*_t369;
  const double _t371 = _hc2[1]*_t361;
  const double _t372 = _t158*_t371;
  const double _t373 = _t164*_t362;
  const double _t374 = _t373*_t60;
  const double _t375 = _t167*_t374;
  const double _t376 = _t169*_t272;
  const double _t377 = _t120*_t276;
  const double _t378 = _t173*_t377;
  const double _t379 = _t282*_t32;
  const double _t380 = _t124*_t379;
  const double _t381 = _t120*_t185;
  const double _t382 = _t369*_t68;
  const double _t383 = _t371*_t68;
  const double _t384 = -_t184 - _t190*_t362 - _t381 - 0.1e1 / 0.3e1*_t382 - 0.1e1 / 0.3e1*_t383;
  const double _t385 = _t125*_t384;
  const double _t386 = (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t124*_t17*_t23*_t24*_t34*_t72*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t118*_t23*_t24*_t34*_t37*_t6*gbb*params->gamma - _t154 - _t367*gbb - _t368*gbb - _t370*gbb - _t372*gbb - _t375*gbb - _t376*gbb - _t378*gbb - _t380*gbb - _t385*gbb;
  const double _t387 = my_piecewise3(_t31, 0, _hc3[0]*_t386 + _t127*_t364 + _t363*_t41);
  const double _t388 = _t360 + _t387;
  const double _t389 = (0.8e1 / 0.9e1)*M_CBRTPI*_t13*_t17*_t20*_t23*_t24*_t82*params->gamma - _t83 - _t90 - _t99;
  const double _t390 = my_piecewise3(_t11, 0, _hc1[0]*_t389 - _t29*_t81);
  const double _t391 = -_t55 - _t63 - _t75;
  const double _t392 = my_piecewise3(_t31, 0, _hc3[0]*_t391 - _t40*_t52);
  const double _t393 = -_t109 - _t114 - _t83;
  const double _t394 = my_piecewise3(_t11, 0, _hc1[0]*_t393 - _t105*_t29);
  const double _t395 = (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t37*params->gamma - _t122 - _t126 - _t55;
  const double _t396 = my_piecewise3(_t31, 0, _hc3[0]*_t395 - _t117*_t40);
  const double d2F_dna2 = 0.2e1*_t101 + _t252*_t3 + 0.2e1*_t77;
  const double d2F_dna_dnb = _t102 + _t129 + _t3*(_t289 + _t333);
  const double d2F_dnb2 = 0.2e1*_t116 + 0.2e1*_t128 + _t3*_t388;
  const double d2F_dna_dgaa = _t130 + _t3*_t390;
  const double d2F_dna_dgbb = _t131 + _t3*_t392;
  const double d2F_dnb_dgaa = _t130 + _t3*_t394;
  const double d2F_dnb_dgbb = _t131 + _t3*_t396;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
#endif
#if _KMAX >= 3
  const double _t398 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3)));
  const double _t399 = (0.14e2 / 0.27e2)*_t398;
  const double _t400 = _t399*_t9;
  const double _t402 = 0.6e1*_t137;
  const double _t403 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t404 = _t2*_t403;
  const double _t405 = 0.6e1*_t404;
  const double _t406 = -_t402 + _t405;
  const double _t407 = (_t50 * _t50 * _t50);
  const double _t409 = 0.4e1*_t48;
  const double _t410 = 0.4e1*_t137;
  const double _t411 = _t2*_t410;
  const double _t412 = -_t409 + _t411;
  const double _t413 = -_t412;
  const double _t414 = (0.4e1 / 0.9e1)*_t132;
  const double _t415 = _t414*_t9;
  const double _t430 = _t150*_t26;
  const double _t431 = _t430*gbb;
  const double _t434 = (0.16e2 / 0.9e1)*_t53;
  const double _t454 = (0.4e1 / 0.9e1)*_t430;
  const double _t456 = _t53*gbb;
  const double _t457 = (0.32e2 / 0.9e1)*_t456;
  const double _t459 = _t27*gbb;
  const double _t460 = (0.4e1 / 0.3e1)*_t459;
  const double _t464 = (0.4e1 / 0.3e1)*_t53;
  const double _t487 = (0.2e1 / 0.9e1)*_t150;
  const double _t489 = (0.16e2 / 0.9e1)*_t64;
  const double _t490 = (0.2e1 / 0.9e1)*_t67;
  const double _t495 = _t15*_t150;
  const double _t497 = (0.4e1 / 0.3e1)*_t64;
  const double _t499 = (0.1e1 / 0.3e1)*_t67;
  const double _t510 = -_t406;
  const double _t511 = (_t79 * _t79 * _t79);
  const double _t514 = -_t2*_t48;
  const double _t515 = _t4 + _t514;
  const double _t533 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t539 = (0.352e3 / 0.27e2)*_t319;
  const double _t540 = _t430*gaa;
  const double _t541 = (0.16e2 / 0.27e2)*_t540;
  const double _t544 = _t53*gaa;
  const double _t545 = (0.16e2 / 0.9e1)*_t544;
  const double _t557 = 0.2e1*na;
  const double _t558 = 0.2e1*nb;
  const double _t559 = POW_1_3(_t557 + _t558);
  const double _t571 = (0.88e2 / 0.9e1)*_t27;
  const double _t583 = (0.32e2 / 0.9e1)*_t544;
  const double _t620 = -0.2e1*_t137 + _t405;
  const double _t633 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t636 = (0.4e1 / 0.27e2)*_t495;
  const double _t637 = (0.4e1 / 0.27e2)*_t64;
  const double _t645 = (0.8e1 / 0.27e2)*_t64;
  const double _t650 = _t151*_t26;
  const double _t652 = (0.8e1 / 0.27e2)*_t430;
  const double _t663 = (0.16e2 / 0.81e2)*_t456;
  const double _t709 = -_t620;
  const double _t710 = _t47 + _t514;
  const double _t726 = (0.8e1 / 0.27e2)*_t495;
  const double _t728 = _t15*_t633;
  const double _t730 = (0.2e1 / 0.27e2)*_t4;
  const double _t731 = (0.2e1 / 0.27e2)*_t514;
  const double _t732 = _t104*_t140;
  const double _t734 = _t197*_t710;
  const double _t736 = (0.4e1 / 0.3e1)*_t327;
  const double _t737 = (0.4e1 / 0.9e1)*_t327;
  const double _t766 = _t54*gaa;
  const double _t769 = (0.16e2 / 0.81e2)*_t540;
  const double _t770 = (0.32e2 / 0.81e2)*_t540;
  const double _t771 = _t26*_t633;
  const double _t772 = (0.64e2 / 0.27e2)*_t771;
  const double _t791 = _t295*gaa;
  const double _t799 = _t62*gaa;
  const double _t823 = _t335*_t515;
  const double _t835 = _t2*_t737;
  const double _t869 = _t2*_t791;
  const double _t881 = _t362*_t50;
  const double _t891 = (0.2e1 / 0.9e1)*_t2;
  const double _t901 = _t295*gbb;
  const double _t902 = (0.8e1 / 0.9e1)*_t901;
  const double _t914 = (0.8e1 / 0.27e2)*_t771;
  const double _t951 = _t402 + _t405;
  const double _t952 = -_t951;
  const double _t953 = (_t104 * _t104 * _t104);
  const double _t956 = _t409 + _t411;
  const double _t984 = (0.4e1 / 0.9e1)*_t495;
  const double _t993 = (_t103 * _t103 * _t103);
  const double _t994 = -_t956;
  const double _t997 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t999 = (0.352e3 / 0.27e2)*_t27;
  const double _t397 = 0.3e1*_t76;
  const double _t401 = -_hc3[5]*_t400;
  const double _t408 = _hc2[3]*_hc3[1];
  const double _t416 = 0.2e1*_t147;
  const double _t417 = _hc3[9]*_t134;
  const double _t418 = -_hc3[12]*_t45;
  const double _t419 = _hc3[10]*_t58 + _t418;
  const double _t420 = -_hc3[10]*_t45;
  const double _t421 = _hc3[7]*_t58 + _t420;
  const double _t422 = _hc3[6]*_t157 + _hc3[6]*_t160 + _t417 - _t419*_t45 + _t421*_t58;
  const double _t423 = _hc3[6]*_t134;
  const double _t424 = -_hc3[7]*_t45;
  const double _t425 = _hc3[3]*_t58 + _t424;
  const double _t426 = _hc3[2]*_t157 + _hc3[2]*_t160 - _t421*_t45 + _t423 + _t425*_t58;
  const double _t427 = _t141*_t254 + _t145*_t415 + _t157*_t416 + _t160*_t416 + _t254*_t413 + _t401 + _t406*_t51 + _t407*_t408 - _t422*_t45 + _t426*_t58;
  const double _t428 = 0.3e1*_t52;
  const double _t429 = -0.8e1 / 0.81e2*M_CBRTPI*_t23*_t24*_t258*_t32*_t34*_t37*gbb*params->gamma;
  const double _t432 = _t431*_t61;
  const double _t433 = _t157*_t57;
  const double _t435 = _t269*_t434;
  const double _t436 = _hc2[1]*_t406;
  const double _t437 = _t158*_t436;
  const double _t438 = _t160*_t57;
  const double _t439 = _hc2[3]*_t407;
  const double _t440 = _t158*_t439;
  const double _t441 = _hc2[1]*_hc2[2];
  const double _t442 = _t163*_t441;
  const double _t443 = _t407*_t442;
  const double _t444 = _t121*_t443;
  const double _t445 = _t166*_t259;
  const double _t446 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t447 = (0.1e1 / (_t33 * POW_1_3(_t33) * POW_1_3(_t33)));
  const double _t448 = _t263*_t57;
  const double _t449 = _t121*_t448;
  const double _t450 = _t413*_t449;
  const double _t451 = _t141*_t449;
  const double _t452 = _t164*_t50;
  const double _t453 = _t270*_t452;
  const double _t455 = _t170*_t454;
  const double _t458 = _t172*_t59;
  const double _t461 = _t172*_t433;
  const double _t462 = _t172*_t438;
  const double _t463 = _t165*_t279;
  const double _t465 = _t178*_t180;
  const double _t466 = _t464*_t465;
  const double _t467 = _t27*_t59;
  const double _t468 = (0.4e1 / 0.3e1)*_t467;
  const double _t469 = _t178*_t179;
  const double _t470 = _t468*_t469;
  const double _t471 = -_t65 - _t69;
  const double _t472 = (0.1e1 / (_t36 * _t36 * _t36 * _t36));
  const double _t473 = _t34*_t472;
  const double _t474 = _t471*_t473;
  const double _t475 = _t178*_t28;
  const double _t476 = _t474*_t475;
  const double _t477 = _t32*_t73;
  const double _t478 = _t191*_t477;
  const double _t479 = _t464*_t478;
  const double _t480 = _t191*gbb;
  const double _t481 = _t32*_t480;
  const double _t482 = _t481*_t72;
  const double _t483 = _t177*_t32;
  const double _t484 = _t180*_t27;
  const double _t485 = _t483*_t484;
  const double _t486 = (0.2e1 / 0.3e1)*_t485;
  const double _t488 = _t35*_t487;
  const double _t491 = -_t165*_t490 - 0.2e1 / 0.3e1*_t187 - 0.2e1 / 0.3e1*_t188 - _t488 - _t489*_t59;
  const double _t492 = _t181*_t71;
  const double _t493 = _t491*_t492;
  const double _t494 = -0.2e1 / 0.27e2*_t15*_t258*_t34;
  const double _t496 = _t495*_t59;
  const double _t498 = _t497*_t57;
  const double _t500 = _t163*_t499;
  const double _t501 = _t441*_t500;
  const double _t502 = _t263*_t285;
  const double _t503 = _t190*_t50;
  const double _t504 = -_t141*_t502 - _t141*_t503 + (0.2e1 / 0.27e2)*_t15*_t17*_t407*_t446*_t447 - _t157*_t498 - _t160*_t498 - _t165*_t284 - _t285*_t436 - _t285*_t439 - _t407*_t501 - _t413*_t502 - _t413*_t503 - _t494 - 0.4e1 / 0.9e1*_t496;
  const double _t505 = _t125*_t504;
  const double _t506 = (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t37*_t407*_t446*_t447*gbb*params->gamma - _t141*_t453 - _t413*_t453 - _t429 - 0.16e2 / 0.27e2*_t432 - _t433*_t435 - _t435*_t438 - _t437*gbb - _t440*gbb - _t444*gbb - _t445*gbb - _t450*gbb - _t451*gbb - _t455*gbb - _t457*_t458 - _t460*_t461 - _t460*_t462 - _t463*gbb - _t466*gbb - _t468*_t482 - _t470*gbb - _t476*gbb - _t479*gbb - _t480*_t486 - _t493*gbb - _t505*gbb;
  const double _t507 = my_piecewise3(_t31, 0, _hc3[0]*_t506 + _t148*_t397 + _t193*_t428 + _t41*_t427);
  const double _t508 = 0.3e1*_t100;
  const double _t509 = -_t195*_t399;
  const double _t512 = _hc0[3]*_hc1[1];
  const double _t513 = _t200*_t9;
  const double _t516 = _hc0[1]*_hc1[2];
  const double _t517 = _t201 + _t515*_t516;
  const double _t518 = 0.2e1*_t215;
  const double _t519 = 0.2e1*_t222;
  const double _t520 = _hc1[9]*_t134;
  const double _t521 = -_hc1[12]*_t45;
  const double _t522 = _hc1[10]*_t86 + _t521;
  const double _t523 = -_hc1[10]*_t45;
  const double _t524 = _hc1[7]*_t86 + _t523;
  const double _t525 = _hc1[6]*_t215 + _hc1[6]*_t222 - _t45*_t522 + _t520 + _t524*_t86;
  const double _t526 = -_hc1[7]*_t45;
  const double _t527 = _hc1[3]*_t86 + _t526;
  const double _t528 = _hc1[6]*_t134;
  const double _t529 = _hc1[2]*_t215 + _t528;
  const double _t530 = _t140*_t516 - _t45*_t524 + _t527*_t86 + _t529;
  const double _t531 = _t140*_t291 + _t202*_t519 + _t291*_t412 + _t414*_t513 - _t45*_t525 + _t509 + _t510*_t80 + _t511*_t512 + _t517*_t518 + _t530*_t86;
  const double _t532 = 0.3e1*_t81;
  const double _t534 = _t208*_t53;
  const double _t535 = (0.352e3 / 0.27e2)*_t534;
  const double _t536 = -0.8e1 / 0.81e2*M_CBRTPI*_t13*_t14*_t20*_t23*_t24*_t258*gaa*params->gamma;
  const double _t537 = _t20*_t206;
  const double _t538 = _t537*_t87;
  const double _t542 = _hc0[3]*_t511;
  const double _t543 = _t343*_t542;
  const double _t546 = _t21*_t545;
  const double _t547 = _t21*_t297;
  const double _t548 = _t547*gaa;
  const double _t549 = _t548*_t62;
  const double _t550 = _t215*_t85;
  const double _t551 = _hc0[1]*_t226;
  const double _t552 = _hc0[2]*_t551;
  const double _t553 = _t511*_t552;
  const double _t554 = _t108*_t553;
  const double _t555 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t556 = (0.1e1 / (_t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t560 = _t217*_t559;
  const double _t561 = _t228*_t560;
  const double _t562 = (0.16e2 / 0.27e2)*_t561;
  const double _t563 = _t304*_t85;
  const double _t564 = _t108*_t563;
  const double _t565 = _t140*_t564;
  const double _t566 = _t412*_t564;
  const double _t567 = _t140*_t308;
  const double _t568 = _t229*_t567;
  const double _t569 = _t308*_t412;
  const double _t570 = _t229*_t569;
  const double _t572 = _t206*_t97;
  const double _t573 = _t572*_t94;
  const double _t574 = _t571*_t573;
  const double _t575 = _t231*_t454;
  const double _t576 = _t219*_t25;
  const double _t577 = _t215*_t576;
  const double _t578 = _t577*gaa;
  const double _t579 = _hc0[1]*_t515;
  const double _t580 = -_t324*_t579 - _t92;
  const double _t581 = _t317*_t580;
  const double _t582 = (0.4e1 / 0.3e1)*_t581;
  const double _t584 = _t223*_t319;
  const double _t585 = (0.4e1 / 0.3e1)*_t584;
  const double _t586 = _t581*gaa;
  const double _t587 = _t228*_t62;
  const double _t588 = _t238*_t240;
  const double _t589 = _t464*_t588;
  const double _t590 = (0.4e1 / 0.3e1)*_t319*_t87;
  const double _t591 = _t238*_t239;
  const double _t592 = -_t91 - _t93;
  const double _t593 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t594 = _t13*_t593;
  const double _t595 = _t592*_t594;
  const double _t596 = _t238*_t28;
  const double _t597 = _t595*_t596;
  const double _t598 = _t248*_t312;
  const double _t599 = _t464*_t598;
  const double _t600 = _t317*_t87;
  const double _t601 = _t248*_t319;
  const double _t602 = (0.4e1 / 0.3e1)*_t601;
  const double _t603 = _t14*_t240;
  const double _t604 = _t237*_t603;
  const double _t605 = (0.2e1 / 0.3e1)*_t604;
  const double _t606 = _t16*_t487;
  const double _t607 = -_t228*_t490 - 0.2e1 / 0.3e1*_t243 - 0.2e1 / 0.3e1*_t246 - _t489*_t87 - _t606;
  const double _t608 = _t241*_t95;
  const double _t609 = _t607*_t608;
  const double _t610 = -0.2e1 / 0.27e2*_t13*_t15*_t258;
  const double _t611 = _hc0[1]*_t324;
  const double _t612 = _t499*_t552;
  const double _t613 = _t304*_t324;
  const double _t614 = -_t140*_t326 - _t140*_t613 + (0.2e1 / 0.27e2)*_t15*_t17*_t511*_t555*_t556 - _t223*_t497 - _t228*_t284 - _t324*_t542 - _t326*_t412 - _t412*_t613 - _t495*_t88 - _t497*_t550 - _t510*_t611 - _t511*_t612 - _t610;
  const double _t615 = _t113*_t614;
  const double _t616 = (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t140*_t17*_t20*_t23*_t24*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t17*_t23*_t24*_t79*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t20*_t23*_t24*_t6*_t79*_t82*_t85*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[2]*_t17*_t197*_t20*_t218*_t24*_t82*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t13*_t150*_t20*_t23*_t24*_t82*gaa*params->gamma + (0.1232e4 / 0.81e2)*M_CBRTPI*_t13*_t17*_t20*_t23*_t24*_t533*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t237*_t239*_t24*_t82*_t94*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t248*_t82*_t96*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t13*_t23*_t24*_t6*_t82*_t94*_t96*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t20*_t23*_t24*_t511*_t555*_t556*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t17*_t197*_t20*_t225*_t226*_t23*_t24*_t82*gaa*params->gamma - _t213*_t541 - _t223*_t546 - _t234*_t585 - _t235*_t583 - _t510*_t549 - _t535*gaa - _t536 - _t538*_t539 - _t543*gaa - _t546*_t550 - _t554*gaa - _t562*gaa - _t565*gaa - _t566*gaa - _t568*gaa - _t570*gaa - _t574*gaa - _t575*gaa - _t578*_t582 - _t586*_t587 - _t589*gaa - _t590*_t591 - _t597*gaa - _t599*gaa - _t600*_t602 - _t601*_t605 - _t609*gaa - _t615*gaa;
  const double _t617 = my_piecewise3(_t11, 0, _hc1[0]*_t616 + _t203*_t508 + _t250*_t532 + _t30*_t531);
  const double _t618 = _t507 + _t617;
  const double _t619 = 0.2e1*_t257;
  const double _t621 = _t103*_t143;
  const double _t622 = _t142*_t408;
  const double _t623 = _hc2[1]*_t139;
  const double _t624 = _hc3[7]*_t119 + _t420;
  const double _t625 = _hc3[10]*_t119 + _t418;
  const double _t626 = _t417 - _t45*_t625;
  const double _t627 = _hc3[6]*_t264 - _hc3[6]*_t623 + _t58*_t624 + _t626;
  const double _t628 = _hc3[3]*_t119 + _t424;
  const double _t629 = _hc3[2]*_t103;
  const double _t630 = _t423 - _t45*_t624;
  const double _t631 = -_hc3[2]*_t623 + _t263*_t629 + _t58*_t628 + _t630;
  const double _t632 = _t103*_t622 + _t134*_t145 + _t134*_t255 + _t141*_t621 + _t147*_t264 - _t147*_t623 + _t157*_t253 + _t160*_t253 - _t254*_t411 + _t401 - _t45*_t627 + _t51*_t620 + _t58*_t631;
  const double _t634 = _hc2[1]*_t620;
  const double _t635 = _t284*_t57;
  const double _t638 = (0.8e1 / 0.27e2)*_t496;
  const double _t639 = _hc2[2]*_t141;
  const double _t640 = _t103*_t285;
  const double _t641 = _hc2[3]*_t142;
  const double _t642 = _t103*_t190;
  const double _t643 = _t160*_t500;
  const double _t644 = _t185*_t57;
  const double _t646 = _t264*_t644 + _t268*_t645 + _t494;
  const double _t647 = (0.16e2 / 0.9e1)*_hc2[1]*_t15*_t2*_t57*_t633 + (0.4e1 / 0.3e1)*_hc2[2]*_t15*_t2*_t258*_t50*_t57 + (0.2e1 / 0.27e2)*_t103*_t142*_t15*_t17*_t446*_t447 - _t119*_t643 - _t120*_t636 - _t141*_t642 + (0.4e1 / 0.9e1)*_t15*_t162*_t163*_t2*_t258*_t50 - _t157*_t635 - _t160*_t635 - _t165*_t637 - _t285*_t634 - _t638 - _t639*_t640 - _t640*_t641 - _t646;
  const double _t648 = _t125*_t647;
  const double _t649 = _t478*_t54;
  const double _t651 = _t272*_t650;
  const double _t653 = _t170*_t652;
  const double _t654 = _t286*gbb;
  const double _t655 = _t181*_t483;
  const double _t656 = (0.2e1 / 0.3e1)*_t68;
  const double _t657 = (0.4e1 / 0.3e1)*_hc2[1]*_t15*_t2*_t258*_t57 - _t186 - _t264*_t656 - _t268*_t490 - _t381 - _t488;
  const double _t658 = _t492*_t657;
  const double _t659 = _t158*_t634;
  const double _t660 = _t465*_t54;
  const double _t661 = _t259*_t269;
  const double _t662 = _t260*_t431;
  const double _t664 = -_t123 - _t65;
  const double _t665 = _t473*_t475;
  const double _t666 = _t664*_t665;
  const double _t667 = _t120*_t62;
  const double _t668 = _t276*_t62;
  const double _t669 = _t433*_t668;
  const double _t670 = _t438*_t668;
  const double _t671 = _t57*_t639;
  const double _t672 = _t121*_t671;
  const double _t673 = _t103*_t672;
  const double _t674 = _t158*_t641;
  const double _t675 = _t103*_t674;
  const double _t676 = _t165*_t276;
  const double _t677 = _t167*_t676;
  const double _t678 = _t103*_t164;
  const double _t679 = _t141*_t678;
  const double _t680 = _t32*_t654;
  const double _t681 = _t680*_t72;
  const double _t682 = _t155*_t458;
  const double _t683 = _t119*_t163;
  const double _t684 = _t160*_t683;
  const double _t685 = _t121*gbb;
  const double _t686 = _t469*_t667;
  const double _t687 = _t281*_t71;
  const double _t688 = _t687*gbb;
  const double _t689 = _t179*_t688;
  const double _t690 = _t172*gbb;
  const double _t691 = _t173*_t265;
  const double _t692 = _t172*_t459;
  const double _t693 = (0.8e1 / 0.27e2)*_t268;
  const double _t694 = _t286*_t477;
  const double _t695 = _t169*_t694;
  const double _t696 = _t180*_t281;
  const double _t697 = _t696*_t71;
  const double _t698 = _t169*_t697;
  const double _t699 = _t120*_t172;
  const double _t700 = _t155*_t699;
  const double _t701 = _t155*_t277;
  const double _t702 = _t155*_t269;
  const double _t703 = _t269*_t53;
  const double _t704 = (0.32e2 / 0.81e2)*_t703;
  const double _t705 = -0.256e3 / 0.81e2*M_CBRTPI*_hc2[1]*_t118*_t23*_t24*_t37*_t50*_t57*_t6*gbb*params->gamma - 0.64e2 / 0.27e2*M_CBRTPI*_t118*_t23*_t24*_t34*_t6*_t70*_t72*gbb*params->gamma + _t265*_t702 + _t268*_t704 + _t429 + _t695*gbb + _t698*gbb + _t700*gbb + _t701*gbb;
  const double _t706 = (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t141*_t17*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t50*_t57*_t70*_t72*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t258*_t32*_t57*_t70*_t72*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t32*_t37*_t57*_t633*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t142*_t17*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t2*_t23*_t24*_t258*_t32*_t37*_t50*_t57*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t103*_t142*_t17*_t23*_t24*_t32*_t37*_t446*_t447*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t118*_t142*_t162*_t163*_t17*_t23*_t24*_t37*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t37*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t177*_t179*_t23*_t24*_t34*_t70*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t191*_t23*_t24*_t34*_t72*gbb*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t37*_t50*gbb*params->gamma - _t166*_t663 - _t174*_t681 - _t174*_t689 - _t270*_t679 - _t379*_t480 - 0.32e2 / 0.81e2*_t432 - _t433*_t661 - _t438*_t661 - _t482*_t667 - _t648*gbb - _t649*gbb - _t651*gbb - _t653*gbb - _t654*_t655 - _t658*gbb - _t659*gbb - _t660*gbb - 0.16e2 / 0.81e2*_t662 - _t666*gbb - _t669*gbb - _t670*gbb - _t673*gbb - _t675*gbb - _t677*gbb - _t682*gbb - _t684*_t685 - _t686*gbb - _t690*_t691 - _t692*_t693 - _t705;
  const double _t707 = my_piecewise3(_t31, 0, _hc3[0]*_t706 + _t117*_t193 + _t127*_t148 + _t149*_t288 + _t41*_t632 + _t619*_t76);
  const double _t708 = 0.2e1*_t294;
  const double _t711 = _t197*_t512;
  const double _t712 = _t104*_t198;
  const double _t713 = _hc0[1]*_t202;
  const double _t714 = _t201 + _t516*_t710;
  const double _t715 = _hc1[7]*_t106 + _t523;
  const double _t716 = _hc0[1]*_hc1[6];
  const double _t717 = _hc1[10]*_t106 + _t521;
  const double _t718 = -_t45*_t717 + _t520;
  const double _t719 = _hc1[6]*_t305 + _t139*_t716 + _t715*_t86 + _t718;
  const double _t720 = _hc1[3]*_t106 + _t526;
  const double _t721 = _t139*_t516;
  const double _t722 = -_t45*_t715 + _t528;
  const double _t723 = _hc1[2]*_t305 + _t720*_t86 + _t721 + _t722;
  const double _t724 = _t134*_t200 + _t134*_t292 + _t139*_t713 + _t140*_t712 + _t202*_t305 + _t215*_t714 + _t222*_t290 + _t291*_t411 - _t45*_t719 + _t509 + _t709*_t80 + _t710*_t711 + _t723*_t86;
  const double _t725 = (0.352e3 / 0.81e2)*_t534;
  const double _t727 = _t726*_t87;
  const double _t729 = (0.16e2 / 0.9e1)*_t297;
  const double _t733 = _hc0[2]*_t324;
  const double _t735 = _hc0[3]*_t324;
  const double _t738 = _t226*_t499;
  const double _t739 = _hc0[1]*_t710;
  const double _t740 = _t215*_t739;
  const double _t741 = _t185*_t85;
  const double _t742 = _t305*_t741 + _t309*_t645 + _t610;
  const double _t743 = -_t107*_t636 + _t15*_t17*_t197*_t555*_t556*(-_t730 + _t731) - _t2*_t308*_t737 - _t2*_t563*_t736 - _t2*_t728*_t729 - _t223*_t284 - _t228*_t637 - _t284*_t550 - _t325*_t732 - _t611*_t709 - _t727 - _t732*_t733 - _t734*_t735 - _t738*_t740 - _t742;
  const double _t744 = _t113*_t743;
  const double _t745 = _t54*_t598;
  const double _t746 = _t313*_t650;
  const double _t747 = _t231*_t652;
  const double _t748 = (0.16e2 / 0.81e2)*_t561;
  const double _t749 = _t112*_t572;
  const double _t750 = _t205*_t749;
  const double _t751 = _t14*_t241;
  const double _t752 = _t237*_t330;
  const double _t753 = _t751*_t752;
  const double _t754 = _t248*_t351;
  const double _t755 = (0.2e1 / 0.3e1)*_t110;
  const double _t756 = -_t2*_t297*_t736 - _t244 - _t305*_t755 - _t309*_t490 - _t354 - _t606;
  const double _t757 = _t608*_t756;
  const double _t758 = _t297*_t709;
  const double _t759 = _t108*_t758;
  const double _t760 = _t576*gaa;
  const double _t761 = -_t324*_t739 - _t92;
  const double _t762 = _t317*_t761;
  const double _t763 = _t216*_t762;
  const double _t764 = _hc0[3]*_t734;
  const double _t765 = _t343*gaa;
  const double _t767 = _t21*gaa;
  const double _t768 = _t259*_t767;
  const double _t773 = _t299*_t772;
  const double _t774 = (0.352e3 / 0.81e2)*_t537;
  const double _t775 = _t107*_t774;
  const double _t776 = -_t111 - _t91;
  const double _t777 = _t594*_t776;
  const double _t778 = _t596*_t777;
  const double _t779 = _t248*gaa;
  const double _t780 = _t348*_t62;
  const double _t781 = _t223*_t62;
  const double _t782 = _t317*_t349;
  const double _t783 = _hc0[2]*_t85;
  const double _t784 = _t108*_t783;
  const double _t785 = _t732*_t784;
  const double _t786 = _t762*gaa;
  const double _t787 = _t167*_t228;
  const double _t788 = _t227*_t732;
  const double _t789 = _t229*_t788;
  const double _t790 = _t330*_t600;
  const double _t792 = _t234*_t729;
  const double _t793 = _t21*_t791;
  const double _t794 = (0.16e2 / 0.9e1)*_t563;
  const double _t795 = (0.16e2 / 0.27e2)*_t308;
  const double _t796 = _t155*_t235;
  const double _t797 = _t226*_t740;
  const double _t798 = _t108*gaa;
  const double _t800 = _t107*_t591;
  const double _t801 = _t239*_t95;
  const double _t802 = _t321*_t801;
  const double _t803 = _t802*_t87;
  const double _t804 = _t234*_t306;
  const double _t805 = _t309*_t319;
  const double _t806 = (0.8e1 / 0.27e2)*_t805;
  const double _t807 = _t312*_t330;
  const double _t808 = _t169*_t807;
  const double _t809 = _t240*_t95;
  const double _t810 = _t169*_t321;
  const double _t811 = _t809*_t810;
  const double _t812 = _t155*_t349;
  const double _t813 = _t155*_t315;
  const double _t814 = _t155*_t767;
  const double _t815 = _t21*_t544;
  const double _t816 = (0.32e2 / 0.81e2)*_t815;
  const double _t817 = -0.256e3 / 0.81e2*M_CBRTPI*_hc0[1]*_t104*_t20*_t23*_t24*_t6*_t82*_t85*gaa*params->gamma - 0.64e2 / 0.27e2*M_CBRTPI*_t112*_t13*_t23*_t24*_t6*_t82*_t96*gaa*params->gamma + _t306*_t814 + _t309*_t816 + _t536 + _t600*_t812 + _t808*gaa + _t811*gaa + _t813*gaa;
  const double _t818 = (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t17*_t23*_t24*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t112*_t17*_t23*_t24*_t79*_t82*_t85*_t96*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t2*_t20*_t23*_t24*_t258*_t82*_t85*gaa*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t20*_t23*_t24*_t6*_t79*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t104*_t17*_t20*_t23*_t24*_t79*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t104*_t17*_t20*_t225*_t226*_t23*_t24*_t79*_t82*gaa*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t13*_t150*_t20*_t23*_t24*_t82*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t321*_t82*_t94*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t330*_t82*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t13*_t23*_t24*_t6*_t82*_t94*_t96*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t197*_t20*_t23*_t24*_t555*_t556*_t710*gaa*params->gamma - _t2*_t791*_t792 - _t2*_t793*_t794 - _t2*_t793*_t795 - _t213*_t770 - _t223*_t768 - _t233*_t790 - _t233*_t803 - _t233*_t804 - _t234*_t806 - _t302*_t769 - _t319*_t775 - _t550*_t768 - _t588*_t766 - _t725*gaa - _t744*gaa - _t745*gaa - _t746*gaa - _t747*gaa - _t748*gaa - _t750*gaa - _t753*gaa - _t754*gaa - _t757*gaa - _t759*gaa - _t760*_t763 - _t764*_t765 - _t773*gaa - _t778*gaa - _t779*_t780 - _t781*_t782 - _t785*gaa - _t786*_t787 - _t789*gaa - _t796*gaa - _t797*_t798 - _t799*_t800 - _t817;
  const double _t819 = my_piecewise3(_t11, 0, _hc1[0]*_t818 + _t100*_t708 + _t105*_t250 + _t115*_t203 + _t204*_t332 + _t30*_t724);
  const double _t820 = 0.2e1*_t289 + 0.2e1*_t333;
  const double _t821 = _hc1[2]*_t342;
  const double _t822 = _t106*_t720 + _t334*_t516 + _t722 + _t821;
  const double _t824 = 0.2e1*_t305;
  const double _t825 = _hc0[1]*_t290;
  const double _t826 = _hc1[6]*_t342 + _t106*_t715 + _t334*_t716 + _t718;
  const double _t827 = _t292*_t415 - _t45*_t826 + _t509;
  const double _t828 = -_t138*_t80 + _t290*_t824 + _t291*_t334 - _t405*_t80 + _t411*_t712 + _t411*_t825 + _t512*_t823 + _t822*_t86 + _t827;
  const double _t829 = _t284*_t85;
  const double _t830 = _t107*_t726;
  const double _t831 = _hc0[3]*_t823;
  const double _t832 = _t104*_t783;
  const double _t833 = _t2*_t832;
  const double _t834 = _t104*_t227;
  const double _t836 = _t342*_t579;
  const double _t837 = (0.2e1 / 0.9e1)*_hc0[1]*_t15*_t2*_t633*_t85 + (0.2e1 / 0.3e1)*_hc0[1]*_t15*_t258*_t85 + _t15*_t17*_t335*_t555*_t556*(_t730 + _t731) - _t324*_t831 - _t326*_t334 - _t334*_t613 - _t339*_t829 - _t342*_t829 - _t345*_t637 - _t636*_t87 - _t736*_t833 - _t738*_t836 - _t742 - _t830 - _t834*_t835;
  const double _t838 = _t113*_t837;
  const double _t839 = _t312*_t357;
  const double _t840 = _t54*_t839;
  const double _t841 = _t231*_t650;
  const double _t842 = _t313*_t652;
  const double _t843 = _t345*_t560;
  const double _t844 = (0.16e2 / 0.81e2)*_t843;
  const double _t845 = -_t107*_t489 - _t345*_t490 - 0.2e1 / 0.3e1*_t353 - 0.2e1 / 0.3e1*_t355 - _t606;
  const double _t846 = _t608*_t845;
  const double _t847 = _t319*_t603;
  const double _t848 = _t321*_t847;
  const double _t849 = (0.2e1 / 0.3e1)*_t848;
  const double _t850 = _t342*_t576;
  const double _t851 = _t850*gaa;
  const double _t852 = (0.4e1 / 0.9e1)*_t581;
  const double _t853 = _t321*_t603;
  const double _t854 = _t112*_t853;
  const double _t855 = _t342*_t85;
  const double _t856 = _t28*_t95;
  const double _t857 = _t321*_t777;
  const double _t858 = _t856*_t857;
  const double _t859 = _t319*_t357;
  const double _t860 = _t317*_t859;
  const double _t861 = _t234*_t340;
  const double _t862 = _t62*_t861;
  const double _t863 = _t334*_t564;
  const double _t864 = _t167*_t345;
  const double _t865 = _t308*_t334;
  const double _t866 = _t229*_t865;
  const double _t867 = _t330*_t348;
  const double _t868 = _t318*_t729;
  const double _t870 = (0.16e2 / 0.27e2)*_t834;
  const double _t871 = _t2*_t793;
  const double _t872 = _t226*_t836;
  const double _t873 = _t14*_t321;
  const double _t874 = _t239*_t873;
  const double _t875 = _t112*_t874;
  const double _t876 = _t107*_t802;
  const double _t877 = _t317*_t350;
  const double _t878 = (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t112*_t17*_t23*_t24*_t82*_t85*_t96*gaa*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_hc0[1]*_t14*_t2*_t20*_t23*_t24*_t633*_t85*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc0[1]*_t14*_t20*_t23*_t24*_t258*_t85*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t334*_t82*_t85*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t17*_t20*_t218*_t24*_t335*_t82*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t112*_t13*_t17*_t23*_t239*_t24*_t321*_t82*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t13*_t150*_t20*_t23*_t24*_t82*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t357*_t82*_t96*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t20*_t23*_t24*_t335*_t515*_t555*_t556*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t17*_t20*_t225*_t226*_t23*_t24*_t335*_t82*gaa*params->gamma - _t213*_t769 - _t233*_t867 - _t233*_t876 - _t302*_t770 - _t306*_t877 - _t318*_t806 - _t320*_t875 - _t330*_t849 - _t340*_t768 - _t348*_t812 - _t586*_t864 - _t765*_t831 - _t766*_t854 - _t768*_t855 - 0.16e2 / 0.9e1*_t793*_t833 - _t798*_t872 - _t817 - _t838*gaa - _t840*gaa - _t841*gaa - _t842*gaa - _t844*gaa - _t846*gaa - _t851*_t852 - _t858*gaa - _t860*_t88 - _t862*gaa - _t863*gaa - _t866*gaa - _t868*_t869 - _t870*_t871;
  const double _t879 = my_piecewise3(_t11, 0, _hc1[0]*_t878 + _t100*_t336 + _t115*_t708 + _t30*_t828 + _t332*_t337 + _t359*_t81);
  const double _t880 = _hc3[2]*_t369 + _hc3[2]*_t371 + _t119*_t628 + _t630;
  const double _t882 = _hc2[1]*_t253;
  const double _t883 = 0.2e1*_t253;
  const double _t884 = _hc3[6]*_t369 + _hc3[6]*_t371 + _t119*_t624 + _t626;
  const double _t885 = _t255*_t415 + _t401 - _t45*_t884;
  const double _t886 = _t138*_t51 + _t254*_t361 + _t264*_t883 + _t405*_t51 + _t408*_t881 - _t411*_t621 - _t411*_t882 + _t58*_t880 + _t885;
  const double _t887 = _t366*_t53;
  const double _t888 = (0.352e3 / 0.81e2)*_t887;
  const double _t889 = _hc2[1]*_t57;
  const double _t890 = _t728*_t889;
  const double _t892 = _t120*_t726;
  const double _t893 = _hc2[3]*_t881;
  const double _t894 = _t369*_t58;
  const double _t895 = (0.4e1 / 0.3e1)*_hc2[2]*_t103*_t15*_t2*_t258*_t57 + (0.4e1 / 0.9e1)*_t103*_t15*_t162*_t163*_t2*_t258 + (0.2e1 / 0.27e2)*_t15*_t17*_t362*_t446*_t447*_t50 - _t285*_t893 - _t328*_t889 - _t361*_t502 - _t361*_t503 - _t369*_t635 - _t371*_t635 - _t373*_t637 - 0.4e1 / 0.27e2*_t496 - _t500*_t894 - _t646 - _t890*_t891 - _t892;
  const double _t896 = _t125*_t895;
  const double _t897 = _t384*_t477;
  const double _t898 = _t54*_t897;
  const double _t899 = _t170*_t650;
  const double _t900 = _t60*_t889;
  const double _t903 = _t272*_t652;
  const double _t904 = _t365*_t70*_t73;
  const double _t905 = _t205*_t904;
  const double _t906 = -_t120*_t489 - _t373*_t490 - 0.2e1 / 0.3e1*_t382 - 0.2e1 / 0.3e1*_t383 - _t488;
  const double _t907 = _t492*_t906;
  const double _t908 = _t32*_t484;
  const double _t909 = _t281*_t908;
  const double _t910 = (0.2e1 / 0.3e1)*_t909;
  const double _t911 = _t275*_t696;
  const double _t912 = _t54*_t911;
  const double _t913 = _t2*_t889;
  const double _t915 = _t60*_t913*_t914;
  const double _t916 = _t371*_t57;
  const double _t917 = _t369*_t57;
  const double _t918 = _t118*_t37;
  const double _t919 = _t901*_t918;
  const double _t920 = (0.128e3 / 0.27e2)*_t913;
  const double _t921 = _t365*_t37;
  const double _t922 = (0.352e3 / 0.81e2)*_t921;
  const double _t923 = _t467*_t922;
  const double _t924 = _t281*_t664;
  const double _t925 = _t473*_t924;
  const double _t926 = _t28*_t925;
  const double _t927 = _t71*_t926;
  const double _t928 = _t59*_t62;
  const double _t929 = _t384*gbb;
  const double _t930 = _t32*_t72;
  const double _t931 = _t929*_t930;
  const double _t932 = _t279*_t916;
  const double _t933 = _t279*_t917;
  const double _t934 = _t361*_t449;
  const double _t935 = _t158*_t893;
  const double _t936 = _t172*_t373;
  const double _t937 = _t167*_t936;
  const double _t938 = _t361*_t452;
  const double _t939 = _t120*_t173;
  const double _t940 = _t155*_t377;
  const double _t941 = _t163*_t894;
  const double _t942 = _t275*gbb;
  const double _t943 = _t281*_t942;
  const double _t944 = _t179*_t928;
  const double _t945 = _t276*gbb;
  const double _t946 = _t173*_t945;
  const double _t947 = _t276*_t459;
  const double _t948 = (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t23*_t24*_t57*_t70*_t72*gbb*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t23*_t24*_t37*_t57*_t6*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t124*_t17*_t23*_t24*_t50*_t57*_t72*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t124*_t2*_t23*_t24*_t258*_t32*_t57*_t72*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t17*_t23*_t24*_t37*_t50*_t57*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t103*_t2*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t103*_t118*_t162*_t163*_t17*_t23*_t24*_t37*_t50*gbb*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_t103*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t37*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t118*_t124*_t23*_t24*_t34*_t6*_t72*gbb*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t37*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t179*_t23*_t24*_t281*_t34*_t70*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t286*_t34*_t72*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t362*_t37*_t446*_t447*_t50*gbb*params->gamma - _t265*_t946 - _t270*_t938 - _t374*_t663 - 0.16e2 / 0.81e2*_t432 - _t654*_t910 - _t661*_t916 - _t661*_t917 - 0.32e2 / 0.81e2*_t662 - _t681*_t939 - _t685*_t941 - _t689*_t939 - _t693*_t947 - _t705 - _t888*gbb - _t896*gbb - _t898*gbb - _t899*gbb - _t900*_t902 - _t903*gbb - _t905*gbb - _t907*gbb - _t912*gbb - _t915*gbb - _t919*_t920 - _t923*gbb - _t927*gbb - _t928*_t931 - _t932*gbb - _t933*gbb - _t934*gbb - _t935*gbb - _t937*gbb - _t940*gbb - _t943*_t944;
  const double _t949 = my_piecewise3(_t31, 0, _hc3[0]*_t948 + _t127*_t619 + _t288*_t364 + _t363*_t76 + _t386*_t52 + _t41*_t886);
  const double _t950 = 0.3e1*_t115;
  const double _t954 = 0.2e1*_t825;
  const double _t955 = 0.2e1*_t342;
  const double _t957 = _t106*_t822 + _t334*_t712 + _t334*_t954 + _t512*_t953 + _t712*_t956 + _t714*_t955 + _t80*_t952 + _t827;
  const double _t958 = 0.3e1*_t105;
  const double _t959 = _hc0[3]*_t953;
  const double _t960 = _t343*_t959;
  const double _t961 = _t552*_t953;
  const double _t962 = _t108*_t961;
  const double _t963 = (0.16e2 / 0.27e2)*_t843;
  const double _t964 = _t108*_t832;
  const double _t965 = _t334*_t964;
  const double _t966 = _t956*_t964;
  const double _t967 = _t229*_t834;
  const double _t968 = _t334*_t967;
  const double _t969 = _t956*_t967;
  const double _t970 = _t313*_t454;
  const double _t971 = (0.4e1 / 0.3e1)*_t762;
  const double _t972 = _t107*_t318;
  const double _t973 = _t319*_t340;
  const double _t974 = (0.4e1 / 0.3e1)*_t973;
  const double _t975 = _t345*_t62;
  const double _t976 = _t464*_t853;
  const double _t977 = _t107*_t319;
  const double _t978 = _t112*_t977;
  const double _t979 = _t777*_t873;
  const double _t980 = _t28*_t979;
  const double _t981 = _t464*_t839;
  const double _t982 = (0.4e1 / 0.3e1)*_t348;
  const double _t983 = _t751*_t845;
  const double _t985 = _t497*_t85;
  const double _t986 = _t104*_t733;
  const double _t987 = _t104*_t325;
  const double _t988 = -_t107*_t984 + (0.2e1 / 0.27e2)*_t15*_t17*_t555*_t556*_t953 - _t284*_t345 - _t324*_t959 - _t334*_t986 - _t334*_t987 - _t339*_t985 - _t342*_t985 - _t610 - _t611*_t952 - _t612*_t953 - _t956*_t986 - _t956*_t987;
  const double _t989 = _t113*_t988;
  const double _t990 = (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t20*_t23*_t24*_t555*_t556*_t953*gaa*params->gamma - _t302*_t541 - _t318*_t974 - _t340*_t546 - _t349*_t976 - _t349*_t980 - _t349*_t983 - _t357*_t849 - _t536 - _t546*_t855 - _t549*_t952 - _t583*_t972 - _t786*_t975 - _t851*_t971 - _t859*_t982 - 0.4e1 / 0.3e1*_t874*_t978 - _t960*gaa - _t962*gaa - _t963*gaa - _t965*gaa - _t966*gaa - _t968*gaa - _t969*gaa - _t970*gaa - _t981*gaa - _t989*gaa;
  const double _t991 = my_piecewise3(_t11, 0, _hc1[0]*_t990 + _t30*_t957 + _t336*_t950 + _t359*_t958);
  const double _t992 = 0.3e1*_t127;
  const double _t995 = _t119*_t880 + _t361*_t621 + _t369*_t883 + _t371*_t883 + _t408*_t993 + _t51*_t951 + _t621*_t994 + _t885;
  const double _t996 = 0.3e1*_t117;
  const double _t998 = (0.352e3 / 0.27e2)*_t887;
  const double _t1000 = _t120*_t921;
  const double _t1001 = _t1000*_t999;
  const double _t1002 = _hc2[3]*_t993;
  const double _t1003 = _t1002*_t158;
  const double _t1004 = _hc2[1]*_t951;
  const double _t1005 = _t1004*_t158;
  const double _t1006 = _t442*_t993;
  const double _t1007 = _t1006*_t121;
  const double _t1008 = _t259*_t374;
  const double _t1009 = _hc2[2]*_t103;
  const double _t1010 = _t1009*_t57;
  const double _t1011 = _t1010*_t121;
  const double _t1012 = _t1011*_t994;
  const double _t1013 = _t1011*_t361;
  const double _t1014 = _t270*_t678;
  const double _t1015 = _t271*_t365;
  const double _t1016 = _t1015*_t571;
  const double _t1017 = _t272*_t454;
  const double _t1018 = _t276*_t460;
  const double _t1019 = _t373*_t668;
  const double _t1020 = _t464*_t911;
  const double _t1021 = _t275*_t281;
  const double _t1022 = _t1021*_t179;
  const double _t1023 = _t120*_t460;
  const double _t1024 = _t464*_t897;
  const double _t1025 = _t120*_t72;
  const double _t1026 = _t27*_t929;
  const double _t1027 = _t1026*_t32;
  const double _t1028 = (0.4e1 / 0.3e1)*_t1027;
  const double _t1029 = _t181*_t906;
  const double _t1030 = _t1029*_t275;
  const double _t1031 = _t1009*_t285;
  const double _t1032 = -_t1002*_t285 - _t1004*_t285 - _t1031*_t361 - _t1031*_t994 - _t120*_t984 + (0.2e1 / 0.27e2)*_t15*_t17*_t446*_t447*_t993 - _t284*_t373 - _t361*_t642 - _t369*_t498 - _t371*_t498 - _t494 - _t501*_t993 - _t642*_t994;
  const double _t1033 = _t1032*_t125;
  const double _t1034 = (0.64e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t103*_t118*_t124*_t17*_t23*_t24*_t57*_t72*gbb*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t23*_t24*_t37*_t57*_t6*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t361*_t37*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t118*_t17*_t23*_t24*_t362*_t37*_t57*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t118*_t124*_t17*_t179*_t23*_t24*_t281*_t34*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t118*_t124*_t23*_t24*_t34*_t6*_t72*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t37*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t162*_t163*_t17*_t23*_t24*_t362*_t37*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t384*_t72*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t37*_t446*_t447*_t993*gbb*params->gamma + (0.1232e4 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t34*_t37*_t997*gbb*params->gamma - _t1001*gbb - _t1003*gbb - _t1005*gbb - _t1007*gbb - _t1008*gbb - _t1012*gbb - _t1013*gbb - _t1014*_t361 - _t1014*_t994 - _t1016*gbb - _t1017*gbb - _t1018*_t916 - _t1018*_t917 - _t1019*gbb - _t1020*gbb - _t1022*_t1023 - _t1024*gbb - _t1025*_t1028 - _t1030*gbb - _t1033*gbb - _t377*_t457 - _t429 - _t435*_t916 - _t435*_t917 - 0.16e2 / 0.27e2*_t662 - _t910*_t929 - _t926*_t942 - _t998*gbb;
  const double _t1035 = my_piecewise3(_t31, 0, _hc3[0]*_t1034 + _t363*_t992 + _t386*_t996 + _t41*_t995);
  const double _t1036 = _t1035 + _t991;
  const double _t1037 = _t173*_t87;
  const double _t1038 = (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t79*_t82*_t85*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t82*_t94*_t96*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t13*_t20*_t23*_t24*_t6*_t82*params->gamma - _t1037*_t234 - _t209 - _t211 - _t214 - _t221 - _t224 - _t230 - _t232 - _t242 - _t249;
  const double _t1039 = my_piecewise3(_t11, 0, _hc1[0]*_t1038 - _t203*_t29 + _t204*_t389);
  const double _t1040 = -_t153 - _t156 - _t159 - _t161 - _t168 - _t171 - _t175 - _t182 - _t192;
  const double _t1041 = my_piecewise3(_t31, 0, _hc3[0]*_t1040 - _t148*_t40 + _t149*_t391);
  const double _t1042 = _t27*_t88;
  const double _t1043 = (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t17*_t20*_t23*_t24*_t82*_t85*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t112*_t13*_t17*_t23*_t24*_t82*_t96*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t13*_t20*_t23*_t24*_t6*_t82*params->gamma - _t1042*_t318 - _t211 - _t300 - _t301 - _t303 - _t307 - _t310 - _t311 - _t314 - _t316 - _t323 - _t331;
  const double _t1044 = my_piecewise3(_t11, 0, _hc1[0]*_t1043 + _t105*_t389 - _t29*_t294 + _t393*_t81);
  const double _t1045 = _t167*_t60;
  const double _t1046 = (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t37*_t50*_t57*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t258*_t32*_t37*_t57*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t70*_t72*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t23*_t24*_t34*_t37*_t6*params->gamma - _t1045*_t268 - _t153 - _t261 - _t262 - _t266 - _t273 - _t274 - _t278 - _t280 - _t283 - _t287;
  const double _t1047 = my_piecewise3(_t31, 0, _hc3[0]*_t1046 + _t117*_t391 - _t257*_t40 + _t395*_t52);
  const double _t1048 = _t112*_t173;
  const double _t1049 = -_t1048*_t348 - _t211 - _t338 - _t341 - _t344 - _t346 - _t347 - _t352 - _t358;
  const double _t1050 = my_piecewise3(_t11, 0, _hc1[0]*_t1049 - _t29*_t336 + _t337*_t393);
  const double _t1051 = (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t23*_t24*_t37*_t57*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t124*_t17*_t23*_t24*_t34*_t72*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t118*_t23*_t24*_t34*_t37*_t6*params->gamma - _t153 - _t367 - _t368 - _t370 - _t372 - _t375 - _t376 - _t378 - _t380 - _t385;
  const double _t1052 = my_piecewise3(_t31, 0, _hc3[0]*_t1051 - _t363*_t40 + _t364*_t395);
  const double d3F_dna3 = 0.3e1*_t194 + 0.3e1*_t251 + _t3*_t618;
  const double d3F_dna2_dnb = _t252 + _t3*(_t707 + _t819) + _t820;
  const double d3F_dna_dnb2 = _t3*(_t879 + _t949) + _t388 + _t820;
  const double d3F_dnb3 = _t1036*_t3 + 0.3e1*_t360 + 0.3e1*_t387;
  const double d3F_dna2_dgaa = _t1039*_t3 + 0.2e1*_t390;
  const double d3F_dna2_dgbb = _t1041*_t3 + 0.2e1*_t392;
  const double d3F_dna_dnb_dgaa = _t1044*_t3 + _t390 + _t394;
  const double d3F_dna_dnb_dgbb = _t1047*_t3 + _t392 + _t396;
  const double d3F_dnb2_dgaa = _t1050*_t3 + 0.2e1*_t394;
  const double d3F_dnb2_dgbb = _t1052*_t3 + 0.2e1*_t396;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
#endif
#if _KMAX >= 4
  const double _t1053 = (0.140e3 / 0.81e2)/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t1055 = 0.24e2*_t403;
  const double _t1056 = 0.24e2*_t2/pow(_t3, 0.5e1);
  const double _t1057 = -_t1055 + _t1056;
  const double _t1058 = -_t1057;
  const double _t1059 = (_t50 * _t50 * _t50 * _t50);
  const double _t1061 = (_t141 * _t141);
  const double _t1062 = 0.12e2*_t137;
  const double _t1063 = 0.12e2*_t403;
  const double _t1064 = _t1063*_t2;
  const double _t1065 = -_t1062 + _t1064;
  const double _t1067 = 0.6e1*_t48;
  const double _t1068 = _t2*_t402;
  const double _t1069 = _t1067 - _t1068;
  const double _t1070 = (0.14e2 / 0.9e1)*_t398;
  const double _t1074 = (0.2e1 / 0.3e1)*_t132*_t9;
  const double _t1092 = (0.40e2 / 0.243e3)*_t633;
  const double _t1095 = (0.32e2 / 0.27e2)*_t430;
  const double _t1097 = (0.64e2 / 0.27e2)*_t53;
  const double _t1105 = _t1059*gbb;
  const double _t1121 = _t413*gbb;
  const double _t1132 = (0.64e2 / 0.9e1)*_t53;
  const double _t1133 = _t1132*gbb;
  const double _t1134 = (0.16e2 / 0.9e1)*_t27;
  const double _t1140 = (0.8e1 / 0.9e1)*_t430;
  const double _t1143 = (0.8e1 / 0.3e1)*_t27;
  const double _t1171 = (0.2e1 / 0.3e1)*_t27;
  const double _t1172 = (0.1e1 / 0.3e1)*_t150;
  const double _t1174 = (0.8e1 / 0.3e1)*_t64;
  const double _t1182 = (0.2e1 / 0.3e1)*_t67;
  const double _t1186 = (0.10e2 / 0.81e2)*_t633;
  const double _t1188 = (0.8e1 / 0.9e1)*_t495;
  const double _t1194 = _t1059*_t67;
  const double _t1199 = (0.16e2 / 0.27e2)*_t64;
  const double _t1206 = (_t79 * _t79 * _t79 * _t79);
  const double _t1208 = (_t140 * _t140);
  const double _t1209 = -_t1065;
  const double _t1211 = 0.6e1*na - 0.6e1*nb;
  const double _t1212 = -_t1067 + _t1211*_t137;
  const double _t1213 = 0.4e1*na - 0.4e1*nb;
  const double _t1214 = _t1213*_t137 - _t409;
  const double _t1215 = _t557 - _t558;
  const double _t1216 = _t1215*_t137 - _t136;
  const double _t1236 = (0.20944e5 / 0.243e3)*_t27;
  const double _t1237 = (0.704e3 / 0.81e2)*_t430;
  const double _t1239 = (0.256e3 / 0.243e3)*gaa;
  const double _t1244 = (0.32e2 / 0.27e2)*gaa;
  const double _t1249 = _t1244*_t430;
  const double _t1253 = _t1097*gaa;
  const double _t1256 = (0.16e2 / 0.27e2)*gaa;
  const double _t1262 = _t1206*gaa;
  const double _t1267 = _t1208*gaa;
  const double _t1283 = _t140*_t412;
  const double _t1284 = _t1283*gaa;
  const double _t1291 = (0.64e2 / 0.27e2)*_t540;
  const double _t1292 = _t1132*gaa;
  const double _t1295 = _t25*_t559;
  const double _t1297 = _t1134*gaa;
  const double _t1303 = (0.8e1 / 0.9e1)*_t540;
  const double _t1308 = _t1143*gaa;
  const double _t1329 = (0.2e1 / 0.3e1)*_t319;
  const double _t1346 = _t1206*_t67;
  const double _t1354 = (0.4e1 / 0.9e1)*_t48;
  const double _t1355 = (0.8e1 / 0.27e2)*_t48;
  const double _t1356 = (0.4e1 / 0.27e2)*_t48;
  const double _t1357 = (0.2e1 / 0.27e2)*_t1215*_t137 - _t1356;
  const double _t1361 = _t1056 - _t1063;
  const double _t1362 = -_t1361;
  const double _t1370 = _t1064 - 0.4e1*_t137;
  const double _t1372 = _t103*_t407;
  const double _t1374 = (0.28e2 / 0.27e2)*_t398;
  const double _t1379 = 0.8e1*_t137*_t2;
  const double _t1390 = _t141*_t267;
  const double _t1392 = (0.4e1 / 0.9e1)*_t67;
  const double _t1397 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t1410 = (0.16e2 / 0.27e2)*_t430;
  const double _t1419 = (0.4e1 / 0.3e1)*_t27;
  const double _t1421 = _t464*gbb;
  const double _t1425 = _t1372*gbb;
  const double _t1428 = _t434*gbb;
  const double _t1433 = _t259*gbb;
  const double _t1437 = (0.16e2 / 0.81e2)*_t53;
  const double _t1441 = (0.32e2 / 0.27e2)*_t431;
  const double _t1467 = _t454*gbb;
  const double _t1468 = (0.16e2 / 0.27e2)*_t431;
  const double _t1470 = (0.16e2 / 0.81e2)*_t430;
  const double _t1485 = 0.2e1*_t709;
  const double _t1486 = _t515*_t710;
  const double _t1489 = -_t1370;
  const double _t1491 = _t511*_t710;
  const double _t1493 = 0.2e1*_t732;
  const double _t1495 = 0.2e1*_t734;
  const double _t1501 = _t104*_t412;
  const double _t1506 = (0.4e1 / 0.9e1)*na - 0.4e1 / 0.9e1*nb;
  const double _t1507 = (0.8e1 / 0.27e2)*_t4;
  const double _t1508 = (0.8e1 / 0.27e2)*_t514;
  const double _t1509 = (0.10e2 / 0.81e2)*_t4;
  const double _t1510 = (0.10e2 / 0.81e2)*_t514;
  const double _t1511 = (0.1e1 / 0.3e1)*_t4;
  const double _t1512 = (0.1e1 / 0.3e1)*_t514;
  const double _t1513 = 0.2e1*_t327;
  const double _t1514 = _t1513*_t2;
  const double _t1516 = _t2*_t328;
  const double _t1518 = _t327*_t891;
  const double _t1523 = _t2*_t728;
  const double _t1524 = _t2*_t327;
  const double _t1531 = (0.8e1 / 0.9e1)*_t15;
  const double _t1537 = _t454*gaa;
  const double _t1541 = (0.16e2 / 0.27e2)*_t495;
  const double _t1543 = (0.32e2 / 0.9e1)*_t2;
  const double _t1544 = (0.4e1 / 0.27e2)*_t4;
  const double _t1545 = (0.4e1 / 0.27e2)*_t514;
  const double _t1546 = (0.8e1 / 0.3e1)*_t1524;
  const double _t1547 = (0.8e1 / 0.9e1)*_t1524;
  const double _t1552 = _t464*gaa;
  const double _t1555 = (0.8e1 / 0.3e1)*_t2;
  const double _t1557 = _t169*gaa;
  const double _t1571 = _t510*gaa;
  const double _t1574 = _t1491*gaa;
  const double _t1606 = _t155*gaa;
  const double _t1630 = _t142*_t362;
  const double _t1633 = (_t2 * _t2);
  const double _t1634 = 0.8e1*_t1633/pow(_t3, 0.6e1);
  const double _t1635 = _t1374*_t9;
  const double _t1641 = _t1633/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t1645 = (0.16e2 / 0.9e1)*_t901;
  const double _t1656 = _t141*_t362;
  const double _t1657 = _t361*gbb;
  const double _t1658 = _t1630*gbb;
  const double _t1665 = _t771*gbb;
  const double _t1667 = (0.64e2 / 0.81e2)*_t431;
  const double _t1669 = _t365*gbb;
  const double _t1672 = (0.32e2 / 0.81e2)*_t456;
  const double _t1678 = _t205*_t365;
  const double _t1689 = _t169*gbb;
  const double _t1707 = (0.4e1 / 0.9e1)*_t2;
  const double _t1708 = _t15*_t1641;
  const double _t1709 = _t1531*_t1641;
  const double _t1711 = (0.4e1 / 0.81e2)*_t495;
  const double _t1714 = (0.16e2 / 0.81e2)*_t495;
  const double _t1725 = _t1215*_t137;
  const double _t1726 = _t136 + _t1725;
  const double _t1729 = _t197*_t335;
  const double _t1734 = _t1641*_t26;
  const double _t1737 = (0.16e2 / 0.243e3)*_t540;
  const double _t1739 = (0.64e2 / 0.81e2)*_t540;
  const double _t1743 = _t140*_t334;
  const double _t1752 = _t1729*gaa;
  const double _t1757 = _t1543*_t791;
  const double _t1758 = _t2*_t295;
  const double _t1759 = _t1244*_t1758;
  const double _t1762 = _t650*gaa;
  const double _t1797 = (0.16e2 / 0.81e2)*_t4;
  const double _t1798 = (0.16e2 / 0.81e2)*_t514;
  const double _t1800 = _t1729*_t67;
  const double _t1801 = _t1356 + (0.2e1 / 0.27e2)*_t1725;
  const double _t1805 = _t515*_t953;
  const double _t1806 = 0.18e2*_t404;
  const double _t1808 = 0.3e1*_t334;
  const double _t1812 = _t1062*_t2;
  const double _t1813 = _t1070*_t9;
  const double _t1835 = _t1805*gaa;
  const double _t1851 = _t50*_t993;
  const double _t1876 = _t1851*gbb;
  const double _t1893 = _t1055 + _t1056;
  const double _t1894 = (_t334 * _t334);
  const double _t1895 = (_t104 * _t104 * _t104 * _t104);
  const double _t1896 = _t1062 + _t1064;
  const double _t1897 = -_t1896;
  const double _t1898 = _t1213*_t137;
  const double _t1899 = _t1898 + _t409;
  const double _t1900 = _t1211*_t137;
  const double _t1901 = _t1067 + _t1900;
  const double _t1902 = _t1894*gaa;
  const double _t1903 = _t1895*gaa;
  const double _t1905 = _t1897*gaa;
  const double _t1914 = _t1895*_t67;
  const double _t1916 = _t334*_t956;
  const double _t1918 = -_t1893;
  const double _t1919 = (_t361 * _t361);
  const double _t1920 = (_t103 * _t103 * _t103 * _t103);
  const double _t1921 = -_t1067 - _t1068;
  const double _t1926 = _t1920*gbb;
  const double _t1944 = _t361*_t994;
  const double _t1949 = (0.32e2 / 0.9e1)*_t53;
  const double _t1958 = (0.32e2 / 0.81e2)*_t430;
  const double _t1960 = (0.8e1 / 0.27e2)*_t27;
  const double _t1962 = (0.32e2 / 0.81e2)*_t53;
  const double _t1054 = _hc3[5]*_t1053*_t9;
  const double _t1060 = _hc2[4]*_hc3[1];
  const double _t1066 = _t141*_t143;
  const double _t1071 = _t145*_t9;
  const double _t1072 = 0.3e1*_t147;
  const double _t1073 = _t1072*_t263;
  const double _t1075 = 0.3e1*_t426;
  const double _t1076 = -_hc3[9]*_t400;
  const double _t1077 = _hc3[6]*_t263;
  const double _t1078 = 0.2e1*_t421;
  const double _t1079 = _hc3[12]*_t134;
  const double _t1080 = -_hc3[14]*_t45;
  const double _t1081 = -_hc3[13]*_t45;
  const double _t1082 = _hc3[11]*_t58 + _t1081;
  const double _t1083 = _hc3[10]*_t134;
  const double _t1084 = -_hc3[11]*_t45;
  const double _t1085 = _hc3[8]*_t58 + _t1084;
  const double _t1086 = _hc3[7]*_t157 + _hc3[7]*_t160 - _t1082*_t45 + _t1083 + _t1085*_t58;
  const double _t1087 = -_hc3[6]*_t400;
  const double _t1088 = _hc3[2]*_t263;
  const double _t1089 = 0.2e1*_t425;
  const double _t1090 = _hc3[7]*_t134;
  const double _t1091 = -_hc3[8]*_t45;
  const double _t1093 = _t1092*_t152*gbb;
  const double _t1094 = _t269*_t433;
  const double _t1096 = _t436*_t57;
  const double _t1098 = _t1097*_t269;
  const double _t1099 = _t900*gbb;
  const double _t1100 = _t1099*_t62;
  const double _t1101 = _t1061*_t269;
  const double _t1102 = (0.4e1 / 0.9e1)*_hc2[2]*_t17*_t25*POW_1_3(0.2e1*_hc2[0] + 0.2e1);
  const double _t1103 = _t269*_t438;
  const double _t1104 = _t439*_t57;
  const double _t1106 = _hc2[4]*_t158;
  const double _t1107 = _hc2[1]*_t163;
  const double _t1108 = _hc2[3]*_t1107;
  const double _t1109 = _t269*_t27;
  const double _t1110 = _t1059*_t1109;
  const double _t1111 = _t166*_t431;
  const double _t1112 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))/(_t33 * _t33 * POW_1_3(_t33) * POW_1_3(_t33));
  const double _t1113 = (0.40e2 / 0.243e3)*_t1112;
  const double _t1114 = ((_hc2[2]) * (_hc2[2]));
  const double _t1115 = _t121*_t163;
  const double _t1116 = _t1114*_t1115;
  const double _t1117 = _t164*_t167;
  const double _t1118 = _t1098*_t448;
  const double _t1119 = _t269*_t448;
  const double _t1120 = _t449*gbb;
  const double _t1122 = (0.64e2 / 0.81e2)*_t703;
  const double _t1123 = _t413*_t452;
  const double _t1124 = _t141*_t452;
  const double _t1125 = (0.8e1 / 0.27e2)*_t1109;
  const double _t1126 = _t674*gbb;
  const double _t1127 = _t1107*_t160;
  const double _t1128 = _t1121*_t121;
  const double _t1129 = _t1115*gbb;
  const double _t1130 = _t1129*_t157;
  const double _t1131 = _t431*_t458;
  const double _t1135 = _t1134*_t690;
  const double _t1136 = _t165*_t690;
  const double _t1137 = _t1135*_t448;
  const double _t1138 = (0.16e2 / 0.27e2)*_t452;
  const double _t1139 = _t1138*_t692;
  const double _t1141 = _t465*gbb;
  const double _t1142 = _t469*_t59;
  const double _t1144 = _t1143*_t469;
  const double _t1145 = _t165*_t173;
  const double _t1146 = _t469*gbb;
  const double _t1147 = _t474*gbb;
  const double _t1148 = _t1147*_t178;
  const double _t1149 = _t478*gbb;
  const double _t1150 = _t1134*_t59;
  const double _t1151 = _t471*gbb;
  const double _t1152 = _t178*_t472;
  const double _t1153 = _t1151*_t1152;
  const double _t1154 = _t59*_t72;
  const double _t1155 = _t1154*_t481;
  const double _t1156 = _t1143*_t482;
  const double _t1157 = (0.4e1 / 0.3e1)*_t65;
  const double _t1158 = _t34/pow(_t36, 0.5e1);
  const double _t1159 = _t1158*_t475;
  const double _t1160 = _t1151*_t1159;
  const double _t1161 = (0.32e2 / 0.9e1)*_t480;
  const double _t1162 = _t180*_t483;
  const double _t1163 = _t180*gbb;
  const double _t1164 = _t1163*_t71;
  const double _t1165 = _t1164*_t491;
  const double _t1166 = _t491*_t71;
  const double _t1167 = _t179*gbb;
  const double _t1168 = _t1166*_t1167;
  const double _t1169 = _t480*_t483;
  const double _t1170 = _t27*_t473;
  const double _t1173 = _t1172*_t35;
  const double _t1175 = _t665*gbb;
  const double _t1176 = _t480*_t908;
  const double _t1177 = _t504*gbb;
  const double _t1178 = _t1177*_t477;
  const double _t1179 = _t1177*_t930;
  const double _t1180 = -0.4e1 / 0.27e2*_t15*_t258*_t34;
  const double _t1181 = _t1174*_t57;
  const double _t1183 = _t263*_t656;
  const double _t1184 = _t452*_t490;
  const double _t1185 = _t492*gbb;
  const double _t1187 = _t1186*_t35;
  const double _t1189 = _t1188*_t57;
  const double _t1190 = _t489*_t57;
  const double _t1191 = _hc2[1]*_t285;
  const double _t1192 = _hc2[4]*_t285;
  const double _t1193 = _hc2[2]*_t285;
  const double _t1195 = (0.10e2 / 0.81e2)*_t1112;
  const double _t1196 = _t1114*_t500;
  const double _t1197 = _t1190*_t263;
  const double _t1198 = _t285*_t413;
  const double _t1200 = _t1199*_t452;
  const double _t1201 = _t285*_t641;
  const double _t1202 = _t141*_t190;
  const double _t1203 = _hc2[1]*_t643;
  const double _t1204 = _t125*gbb;
  const double _t1205 = _t1053*_t195;
  const double _t1207 = _hc0[4]*_hc1[1];
  const double _t1210 = _t140*_t198;
  const double _t1217 = _t202*_t304;
  const double _t1218 = 0.3e1*_t1217;
  const double _t1219 = _hc1[3]*_t579 + _t526;
  const double _t1220 = -0.1e1 / 0.36e2*_hc1[10]*_t43*_t7*_t8;
  const double _t1221 = _hc1[7]*_t579;
  const double _t1222 = -_hc1[9]*_t400;
  const double _t1223 = _hc1[6]*_t304;
  const double _t1224 = _hc1[12]*_t134;
  const double _t1225 = -_hc1[14]*_t45;
  const double _t1226 = -_hc1[13]*_t45;
  const double _t1227 = _hc1[11]*_t86 + _t1226;
  const double _t1228 = _hc1[10]*_t134;
  const double _t1229 = -_hc1[11]*_t45;
  const double _t1230 = _hc1[8]*_t86 + _t1229;
  const double _t1231 = _hc1[7]*_t215 + _hc1[7]*_t222 - _t1227*_t45 + _t1228 + _t1230*_t86;
  const double _t1232 = -_hc1[6]*_t400;
  const double _t1233 = _hc1[2]*_t304;
  const double _t1234 = _hc1[7]*_t134;
  const double _t1235 = -_hc1[8]*_t45;
  const double _t1238 = _t208*gaa;
  const double _t1240 = _t207*_t295*_t82;
  const double _t1241 = _t1092*_t210*gaa;
  const double _t1242 = _t538*_t544;
  const double _t1243 = (0.704e3 / 0.27e2)*_t537;
  const double _t1245 = _t217*_t218;
  const double _t1246 = _t1245*_t150;
  const double _t1247 = _t1246*_t215;
  const double _t1248 = _hc0[4]*_t765;
  const double _t1250 = _t21*_t223;
  const double _t1251 = _t510*_t548;
  const double _t1252 = _t542*_t85;
  const double _t1254 = _t1253*_t21;
  const double _t1255 = _hc0[3]*_t551;
  const double _t1257 = _t1256*_t89;
  const double _t1258 = _t319*_t537;
  const double _t1259 = _t21*_t228;
  const double _t1260 = _t555*_t556;
  const double _t1261 = _t20*_t82;
  const double _t1263 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t1264 = (0.1e1 / (_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t1265 = _t1263*_t1264;
  const double _t1266 = (0.40e2 / 0.243e3)*_t1265*_t89;
  const double _t1268 = ((_hc0[2]) * (_hc0[2]));
  const double _t1269 = _t1268*_t226;
  const double _t1270 = _t108*_t1269;
  const double _t1271 = _t560*gaa;
  const double _t1272 = _t1271*_t553;
  const double _t1273 = _t227*_t229;
  const double _t1274 = _t1254*_t563;
  const double _t1275 = _t564*gaa;
  const double _t1276 = _t173*_t767;
  const double _t1277 = _hc0[3]*_t197;
  const double _t1278 = _t1277*_t765;
  const double _t1279 = (0.64e2 / 0.81e2)*_t815;
  const double _t1280 = _t308*gaa;
  const double _t1281 = _t1280*_t229;
  const double _t1282 = (0.8e1 / 0.27e2)*_t89;
  const double _t1285 = _t216*_t551*_t89*gaa;
  const double _t1286 = _t544*_t573;
  const double _t1287 = _t542*_t576;
  const double _t1288 = _t319*_t94;
  const double _t1289 = _t206*_t96;
  const double _t1290 = _t1289*_t87;
  const double _t1293 = _t550*_t581;
  const double _t1294 = _t223*_t234;
  const double _t1296 = _t1295*_t228;
  const double _t1298 = _t234*_t563;
  const double _t1299 = _t1297*_t1298;
  const double _t1300 = _t234*_t319;
  const double _t1301 = (0.16e2 / 0.27e2)*_t1300;
  const double _t1302 = _t206*_t240;
  const double _t1304 = -_t236 - _t579*_t755;
  const double _t1305 = _t14*_t239;
  const double _t1306 = _t1305*_t578*_t580;
  const double _t1307 = _t591*_t87;
  const double _t1309 = _t228*_t233;
  const double _t1310 = _t1304*_t1305*_t580;
  const double _t1311 = _t238*_t595;
  const double _t1312 = _t238*_t593;
  const double _t1313 = _t1312*_t592;
  const double _t1314 = _t248*_t600;
  const double _t1315 = -_t1216*_t611 - _t247 - _t579*_t741;
  const double _t1316 = _t317*_t578;
  const double _t1317 = _t223*_t317;
  const double _t1318 = _t1315*_t317;
  const double _t1319 = (0.4e1 / 0.3e1)*_t91;
  const double _t1320 = _t13/pow(_t19, 0.5e1);
  const double _t1321 = _t1320*gaa;
  const double _t1322 = _t1321*_t596;
  const double _t1323 = _t1322*_t592;
  const double _t1324 = _t248*_t604;
  const double _t1325 = _t607*_t809;
  const double _t1326 = _t14*_t237*_t601;
  const double _t1327 = _t607*gaa;
  const double _t1328 = _t1327*_t801;
  const double _t1330 = _t1329*_t95;
  const double _t1331 = _t1172*_t16;
  const double _t1332 = _t594*gaa;
  const double _t1333 = _t1332*_t596;
  const double _t1334 = _t601*_t603;
  const double _t1335 = _t312*_t614;
  const double _t1336 = _t614*gaa;
  const double _t1337 = -0.4e1 / 0.27e2*_t13*_t15*_t258;
  const double _t1338 = _hc0[1]*_t755;
  const double _t1339 = (0.2e1 / 0.3e1)*_t552;
  const double _t1340 = _t304*_t755;
  const double _t1341 = _t608*gaa;
  const double _t1342 = _t1186*_t16;
  const double _t1343 = _t64*_t729;
  const double _t1344 = _t489*_t85;
  const double _t1345 = _hc0[4]*_t324;
  const double _t1347 = (0.10e2 / 0.81e2)*_t1265;
  const double _t1348 = (0.1e1 / 0.3e1)*_t1269;
  const double _t1349 = _t1344*_t304;
  const double _t1350 = _t308*_t490;
  const double _t1351 = _t197*_t735;
  const double _t1352 = _t499*_t551;
  const double _t1353 = _t1352*_t215;
  const double _t1358 = _t113*gaa;
  const double _t1359 = 0.3e1*_t257;
  const double _t1360 = 0.3e1*_t288;
  const double _t1363 = _hc3[8]*_t119 + _t1084;
  const double _t1364 = _hc3[11]*_t119 + _t1081;
  const double _t1365 = _t1083 - _t1364*_t45;
  const double _t1366 = _hc3[7]*_t264 - _hc3[7]*_t623 + _t1363*_t58 + _t1365;
  const double _t1367 = _hc3[4]*_t119 + _t1091;
  const double _t1368 = _t1090 - _t1363*_t45;
  const double _t1369 = 0.2e1*_t631;
  const double _t1371 = _t253*_t263;
  const double _t1373 = _t103*_t416;
  const double _t1375 = _hc3[6]*_t103;
  const double _t1376 = _t1079 - _t45*(_hc3[13]*_t119 + _t1080);
  const double _t1377 = _t267*_t408;
  const double _t1378 = _t147*_t263;
  const double _t1380 = _t1054 + _t415*_t627;
  const double _t1381 = _t118*_t38*_t901;
  const double _t1382 = _t57*_t984;
  const double _t1383 = _t103*_t498;
  const double _t1384 = _t263*_t635;
  const double _t1385 = _t446*_t447;
  const double _t1386 = _t1385*_t142;
  const double _t1387 = _t452*_t637;
  const double _t1388 = _t1195*_t67;
  const double _t1389 = _hc2[3]*_t285;
  const double _t1391 = _hc2[3]*_t267;
  const double _t1393 = _t439*_t683;
  const double _t1394 = _t500*_t58;
  const double _t1395 = _t103*_t639;
  const double _t1396 = _t1009*_t1394;
  const double _t1398 = -0.8e1 / 0.9e1*_hc2[1]*_t1397*_t15*_t2*_t57 + _t1187 + _t1382*_t264 + _t268*_t636;
  const double _t1399 = _t477*gbb;
  const double _t1400 = _t1399*_t647;
  const double _t1401 = _t103*_t656;
  const double _t1402 = _t1180 + _t1190*_t264 + _t1199*_t268;
  const double _t1403 = _t647*gbb;
  const double _t1404 = (0.2e1 / 0.3e1)*_t657;
  const double _t1405 = _t32*_t696;
  const double _t1406 = _t1162*_t654;
  const double _t1407 = _t1164*_t657;
  const double _t1408 = _t169*_t480;
  const double _t1409 = _t57*_t634;
  const double _t1411 = _t918*gbb;
  const double _t1412 = _t1411*_t27;
  const double _t1413 = _t473*_t664;
  const double _t1414 = _t483*_t654;
  const double _t1415 = _t657*_t71;
  const double _t1416 = _t1171*_t1413;
  const double _t1417 = _t1403*_t930;
  const double _t1418 = _t172*_t460;
  const double _t1420 = _t1419*_t681;
  const double _t1422 = _t1413*_t178;
  const double _t1423 = _t668*gbb;
  const double _t1424 = _t1011*gbb;
  const double _t1426 = _t62*_t681;
  const double _t1427 = _t1025*_t481;
  const double _t1429 = _t1428*_t276;
  const double _t1430 = _t103*_t435;
  const double _t1431 = _t57*_t641;
  const double _t1432 = _t448*_t661;
  const double _t1434 = _t60*_t901;
  const double _t1435 = _t1434*_t2;
  const double _t1436 = (0.16e2 / 0.27e2)*_t1435;
  const double _t1438 = _t1437*_t269;
  const double _t1439 = _t286*_t930;
  const double _t1440 = _t1439*_t457;
  const double _t1442 = _t1109*_t1113;
  const double _t1443 = -_t1157 - 0.4e1 / 0.3e1*_t123;
  const double _t1444 = _t179*_t468;
  const double _t1445 = _t281*_t481;
  const double _t1446 = _t1167*_t1415;
  const double _t1447 = _t179*_t687;
  const double _t1448 = _t1447*_t460;
  const double _t1449 = _t103*_t1418;
  const double _t1450 = _t158*gbb;
  const double _t1451 = _hc2[3]*_t1450;
  const double _t1452 = _t1391*_t57;
  const double _t1453 = _t62*_t689;
  const double _t1454 = _t482*_t62;
  const double _t1455 = _t279*gbb;
  const double _t1456 = _t167*_t945;
  const double _t1457 = _t179*_t939;
  const double _t1458 = (0.16e2 / 0.27e2)*_t1109;
  const double _t1459 = _t1447*_t457;
  const double _t1460 = _t265*_t457;
  const double _t1461 = _t155*_t690;
  const double _t1462 = _t1152*_t664*gbb;
  const double _t1463 = _t265*_t460;
  const double _t1464 = _t163*_t58;
  const double _t1465 = _t1009*_t1464;
  const double _t1466 = _t694*gbb;
  const double _t1469 = _t1410*_t269;
  const double _t1471 = _t1470*_t269;
  const double _t1472 = -0.128e3 / 0.81e2*M_CBRTPI*_hc2[1]*_t118*_t150*_t23*_t24*_t37*_t50*_t57*gbb*params->gamma - 0.32e2 / 0.27e2*M_CBRTPI*_hc2[1]*_t1397*_t2*_t23*_t24*_t32*_t37*_t57*gbb*params->gamma - 0.32e2 / 0.27e2*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t70*_t72*gbb*params->gamma + _t1093 + _t1466*_t454 + _t1467*_t697 + _t1468*_t277 + _t1468*_t699 + _t1469*_t265 + _t1471*_t268;
  const double _t1473 = 0.3e1*_t294;
  const double _t1474 = 0.3e1*_t332;
  const double _t1475 = _hc0[3]*_hc1[2];
  const double _t1476 = _hc0[2]*_hc1[2];
  const double _t1477 = _hc0[1]*_t139;
  const double _t1478 = _hc1[3]*_t739 + _t526;
  const double _t1479 = _hc1[8]*_t106 + _t1229;
  const double _t1480 = _hc1[11]*_t106 + _t1226;
  const double _t1481 = _t1228 - _t1480*_t45;
  const double _t1482 = _hc1[7]*_t1477 + _hc1[7]*_t305 + _t1479*_t86 + _t1481;
  const double _t1483 = _hc1[4]*_t106 + _t1235;
  const double _t1484 = _t1234 - _t1479*_t45;
  const double _t1487 = _hc1[7]*_t739;
  const double _t1488 = _t44*(-_t1220 - 0.1e1 / 0.6e1*_t1487) + _t528;
  const double _t1490 = _t290*_t304;
  const double _t1492 = _hc0[2]*_t202;
  const double _t1494 = _hc0[3]*_t517;
  const double _t1496 = _hc0[3]*_hc1[6];
  const double _t1497 = _hc0[2]*_hc1[6];
  const double _t1498 = _t1487 + _t523;
  const double _t1499 = _t1224 - _t45*(_hc1[13]*_t106 + _t1225);
  const double _t1500 = _t512*_t79;
  const double _t1502 = _t1205 + _t415*_t719;
  const double _t1503 = _t1240*gaa;
  const double _t1504 = _t1238*_t430;
  const double _t1505 = _t284*_t297;
  const double _t1515 = _t1514*_t85;
  const double _t1517 = _t1516*_t783;
  const double _t1519 = _t227*_t412;
  const double _t1520 = _t140*_t227;
  const double _t1521 = _hc0[2]*_t732;
  const double _t1522 = _t304*_t829;
  const double _t1525 = _t1524*_t551;
  const double _t1526 = _t735*_t79;
  const double _t1527 = _t1392*_t226;
  const double _t1528 = _t542*_t739;
  const double _t1529 = _t738*_t86;
  const double _t1530 = _hc0[2]*_t1501;
  const double _t1532 = _t1397*_t298;
  const double _t1533 = _t85*_t984;
  const double _t1534 = _t1342 + _t1531*_t1532 + _t1533*_t305 + _t309*_t636;
  const double _t1535 = _t743*gaa;
  const double _t1536 = _t1535*_t312;
  const double _t1538 = _t1247*gaa;
  const double _t1539 = _t572*gaa;
  const double _t1540 = _t544*_t749;
  const double _t1542 = _t297*_t728;
  const double _t1548 = _t1199*_t309 + _t1337 + _t1344*_t305;
  const double _t1549 = (0.2e1 / 0.3e1)*_t756;
  const double _t1550 = -_t1486*_t325 - _t1486*_t733 - _t329 - _t579*_t829 - _t739*_t829;
  const double _t1551 = (0.4e1 / 0.3e1)*_t1550;
  const double _t1553 = _t330*_t604;
  const double _t1554 = _t756*_t809;
  const double _t1556 = _t1245*_t1555*_t258*gaa;
  const double _t1558 = _t1256*_t1296;
  const double _t1559 = _t1302*_t321;
  const double _t1560 = _t298*_t791;
  const double _t1561 = _t107*_t537*_t544;
  const double _t1562 = _t595*gaa;
  const double _t1563 = _t14*_t752;
  const double _t1564 = _t317*_t330;
  const double _t1565 = (0.4e1 / 0.3e1)*_t234;
  const double _t1566 = -_t236 - _t739*_t755;
  const double _t1567 = (0.4e1 / 0.3e1)*_t1566;
  const double _t1568 = _t760*_t764;
  const double _t1569 = _t238*_t777;
  const double _t1570 = _t62*_t782;
  const double _t1572 = _t587*gaa;
  const double _t1573 = _t1550*_t317;
  const double _t1575 = (0.8e1 / 0.3e1)*_t1560;
  const double _t1576 = _t767*_t783;
  const double _t1577 = _t1576*_t2*_t296;
  const double _t1578 = (0.8e1 / 0.27e2)*_t871;
  const double _t1579 = (0.16e2 / 0.9e1)*_t1271;
  const double _t1580 = _t545*_t762;
  const double _t1581 = _t732*_t783;
  const double _t1582 = _t764*_t85;
  const double _t1583 = _t563*_t768;
  const double _t1584 = (0.16e2 / 0.81e2)*_t815;
  const double _t1585 = _t298*_t771;
  const double _t1586 = _t767*_t771;
  const double _t1587 = _t1261*_t319;
  const double _t1588 = _t1260*_t1587;
  const double _t1589 = -0.4e1 / 0.3e1*_t111 - _t1319;
  const double _t1590 = _t87*_t874;
  const double _t1591 = _t756*_t801;
  const double _t1592 = _t306*_t317;
  const double _t1593 = _t1570*_t563;
  const double _t1594 = _hc0[3]*_t79*_t85;
  const double _t1595 = _t1594*_t798;
  const double _t1596 = _t1305*_t1566;
  const double _t1597 = _t1596*_t580;
  const double _t1598 = _t317*_t779;
  const double _t1599 = _t309*_t62;
  const double _t1600 = _t234*_t799;
  const double _t1601 = _t167*_t782;
  const double _t1602 = _t1555*_t551*_t793;
  const double _t1603 = _t107*_t233;
  const double _t1604 = _t1305*_t1603;
  const double _t1605 = _t1257*_t226;
  const double _t1607 = _t234*_t309;
  const double _t1608 = _t1312*_t776;
  const double _t1609 = (0.4e1 / 0.3e1)*_t306;
  const double _t1610 = _t1609*_t319;
  const double _t1611 = _t226*_t86;
  const double _t1612 = _t1611*_t798;
  const double _t1613 = _t321*_t809;
  const double _t1614 = _t1532*_t26;
  const double _t1615 = _t1244*_t21;
  const double _t1616 = _t318*_t87;
  const double _t1617 = _t21*_t306;
  const double _t1618 = _t21*_t309;
  const double _t1619 = -0.128e3 / 0.81e2*M_CBRTPI*_hc0[1]*_t104*_t150*_t20*_t23*_t24*_t82*_t85*gaa*params->gamma - 0.32e2 / 0.27e2*M_CBRTPI*_t112*_t13*_t150*_t23*_t24*_t82*_t96*gaa*params->gamma + _t1241 + _t1537*_t1613 + _t1537*_t807 + _t1614*_t1615 + _t1616*_t541 + _t1617*_t541 + _t1618*_t769 + _t315*_t541;
  const double _t1620 = -_t1056*_t51;
  const double _t1621 = _hc3[3]*_t369 + _hc3[3]*_t371 + _t119*_t1367 + _t1368;
  const double _t1622 = _hc2[1]*_t138;
  const double _t1623 = _hc2[1]*_t411;
  const double _t1624 = 0.2e1*_t628;
  const double _t1625 = _hc2[1]*_t405;
  const double _t1626 = _hc2[2]*_t629;
  const double _t1627 = _hc3[7]*_t369 + _hc3[7]*_t371 + _t119*_t1363 + _t1365;
  const double _t1628 = _t1087 - _t1627*_t45 + _t415*_t624;
  const double _t1629 = _t362*_t408;
  const double _t1631 = 0.2e1*_t621;
  const double _t1632 = _t103*_t883;
  const double _t1636 = 0.2e1*_t624;
  const double _t1637 = _hc2[2]*_t1375;
  const double _t1638 = _t1076 + _t415*_t625 - _t45*(_hc3[10]*_t369 + _hc3[10]*_t371 + _t119*_t1364 + _t1376);
  const double _t1639 = _t366*gbb;
  const double _t1640 = _t1639*_t430;
  const double _t1642 = _hc2[2]*_t57;
  const double _t1643 = _t26*_t269;
  const double _t1644 = _t456*_t59*_t921;
  const double _t1646 = _t459*_t922;
  const double _t1647 = _t374*_t431;
  const double _t1648 = _t459*_t921;
  const double _t1649 = _t2*_t919;
  const double _t1650 = _t269*_t430;
  const double _t1651 = _t103*_t702;
  const double _t1652 = _t1010*_t173*_t269;
  const double _t1653 = _t57*_t893;
  const double _t1654 = _t1125*_t678;
  const double _t1655 = _t361*_t448;
  const double _t1659 = _t1107*_t641;
  const double _t1660 = _t164*_t270*_t361;
  const double _t1661 = _t1129*_t371;
  const double _t1662 = _t1385*_t267;
  const double _t1663 = _t456*_t904;
  const double _t1664 = _t901*_t913;
  const double _t1666 = _t377*_t431;
  const double _t1668 = _t155*_t945;
  const double _t1670 = _t1669*_t70;
  const double _t1671 = _t467*_t72;
  const double _t1673 = _t1097*_t945;
  const double _t1674 = _t103*_t946;
  const double _t1675 = (0.64e2 / 0.81e2)*_t268*_t456;
  const double _t1676 = _t173*_t690;
  const double _t1677 = _t911*gbb;
  const double _t1679 = _t179*_t943;
  const double _t1680 = _t1097*_t689;
  const double _t1681 = _t1679*_t62;
  const double _t1682 = _t165*_t167;
  const double _t1683 = _t917*gbb;
  const double _t1684 = _t469*_t62;
  const double _t1685 = _t916*gbb;
  const double _t1686 = _t167*_t373;
  const double _t1687 = _t265*gbb;
  const double _t1688 = (0.16e2 / 0.27e2)*_t268;
  const double _t1690 = _t71*_t925;
  const double _t1691 = _t897*gbb;
  const double _t1692 = _t71*_t924;
  const double _t1693 = _t1692*_t472;
  const double _t1694 = _t59*_t931;
  const double _t1695 = _t62*_t931;
  const double _t1696 = _t1443*gbb;
  const double _t1697 = _t1164*_t906;
  const double _t1698 = _t71*_t906;
  const double _t1699 = _t1097*_t680;
  const double _t1700 = -_t1173 - _t1174*_t120 - _t373*_t499 - _t382 - _t383;
  const double _t1701 = _t179*_t281;
  const double _t1702 = _t1701*_t680;
  const double _t1703 = _t1416*gbb;
  const double _t1704 = _t1399*_t895;
  const double _t1705 = _t895*gbb;
  const double _t1706 = _t1705*_t930;
  const double _t1710 = _t57*_t636;
  const double _t1712 = _t103*_t644;
  const double _t1713 = _t1009*_t656;
  const double _t1715 = _t490*_t678;
  const double _t1716 = _t263*_t361;
  const double _t1717 = _t285*_t361;
  const double _t1718 = _t369*_t500;
  const double _t1719 = _t1056*_t80;
  const double _t1720 = _hc1[3]*_t339 + _hc1[3]*_t342 + _t106*_t1483 + _t1484;
  const double _t1721 = _hc0[1]*_t411;
  const double _t1722 = _t104*_t1476;
  const double _t1723 = _hc1[7]*_t339 + _hc1[7]*_t342 + _t106*_t1479 + _t1481;
  const double _t1724 = _t1232 - _t1723*_t45 + _t415*_t715;
  const double _t1727 = _t1478*_t739 + _t1488 + _t1726*_t516 + _t821;
  const double _t1728 = _t335*_t512;
  const double _t1730 = _hc0[2]*_t290;
  const double _t1731 = _t104*_t1497;
  const double _t1732 = _t1222 + _t415*_t717 - _t45*(_hc1[10]*_t339 + _hc1[10]*_t342 + _t106*_t1480 + _t1499);
  const double _t1733 = _t104*_t1500;
  const double _t1735 = _t21*_t340;
  const double _t1736 = _t1246*_t342;
  const double _t1738 = _t21*_t345;
  const double _t1740 = _t334*_t563;
  const double _t1741 = _t831*_t85;
  const double _t1742 = _t1276*_t832;
  const double _t1744 = _t1244*_t560;
  const double _t1745 = _hc0[3]*_t335;
  const double _t1746 = _t1745*_t765;
  const double _t1747 = _t834*gaa;
  const double _t1748 = _t1282*_t1747;
  const double _t1749 = _t229*gaa;
  const double _t1750 = _t104*_t1594;
  const double _t1751 = _t1543*_t793;
  const double _t1753 = _t342*_t551*_t798;
  const double _t1754 = _hc0[2]*_t104;
  const double _t1755 = _t1611*_t1754;
  const double _t1756 = _t1295*_t345;
  const double _t1760 = _t760*_t831;
  const double _t1761 = (0.64e2 / 0.81e2)*_t309*_t544;
  const double _t1763 = (0.32e2 / 0.9e1)*_t1560;
  const double _t1764 = _t1305*_t580*_t851;
  const double _t1765 = _t340*_t62;
  const double _t1766 = _t216*_t760;
  const double _t1767 = _t1596*_t761;
  const double _t1768 = _t864*gaa;
  const double _t1769 = _t349*_t873;
  const double _t1770 = _t1769*_t239;
  const double _t1771 = _t787*gaa;
  const double _t1772 = _t1297*_t306;
  const double _t1773 = _t777*_t95;
  const double _t1774 = _t233*_t87;
  const double _t1775 = _t593*_t776;
  const double _t1776 = _t1775*_t321*_t95;
  const double _t1777 = _t317*_t851;
  const double _t1778 = _t357*gaa;
  const double _t1779 = _t317*(-_t1726*_t611 - _t356 - _t739*_t741);
  const double _t1780 = _t1778*_t317;
  const double _t1781 = _t1589*_t776;
  const double _t1782 = _t603*_t810;
  const double _t1783 = _t809*_t845;
  const double _t1784 = _t801*_t845;
  const double _t1785 = _t319*_t330;
  const double _t1786 = _t309*_t317;
  const double _t1787 = -_t107*_t1174 - _t1331 - _t345*_t499 - _t353 - _t355;
  const double _t1788 = _t330*_t853;
  const double _t1789 = _t1329*_t777;
  const double _t1790 = _t837*gaa;
  const double _t1791 = _t1790*_t312;
  const double _t1792 = (0.8e1 / 0.3e1)*_t783;
  const double _t1793 = _t636*_t85;
  const double _t1794 = _t304*_t334;
  const double _t1795 = _t1754*_t755;
  const double _t1796 = _t490*_t834;
  const double _t1799 = _t335*_t735;
  const double _t1802 = _t1352*_t342;
  const double _t1803 = 0.2e1*_t339;
  const double _t1804 = _hc1[2]*_t959 + _t106*_t1720 + _t1478*_t955 + _t1722*_t334 + _t1722*_t956 + _t1724 + _t1803*_t720 + _t516*_t952;
  const double _t1807 = 0.3e1*_t822;
  const double _t1809 = 0.3e1*_t714;
  const double _t1810 = _t198*_t334;
  const double _t1811 = _t104*_t1730;
  const double _t1814 = _t1074*_t826 + _t1205 - _t1813*_t292 - _t45*(_hc1[6]*_t959 + _t106*_t1723 + _t1498*_t955 + _t1731*_t334 + _t1731*_t956 + _t1732 + _t1803*_t715 + _t716*_t952);
  const double _t1815 = _t334*_t783;
  const double _t1816 = _t227*_t334;
  const double _t1817 = _t1754*_t829;
  const double _t1818 = _t637*_t834;
  const double _t1819 = _t104*_t1526;
  const double _t1820 = _t579*_t959;
  const double _t1821 = _t1529*_t1754;
  const double _t1822 = _t312*_t988;
  const double _t1823 = _t845*_t847;
  const double _t1824 = _t1174*_t85;
  const double _t1825 = -_t107*_t1188 - _t1337 - _t1338*_t952 - _t1339*_t67*_t953 + (0.4e1 / 0.27e2)*_t15*_t17*_t555*_t556*_t953 - _t1795*_t334 - _t1795*_t956 - _t1796*_t334 - _t1796*_t956 - _t1824*_t339 - _t1824*_t342 - _t185*_t345 - _t755*_t959;
  const double _t1826 = _t760*_t959;
  const double _t1827 = _t112*_t766;
  const double _t1828 = _t603*_t845;
  const double _t1829 = _t1271*_t961;
  const double _t1830 = _t548*_t952;
  const double _t1831 = _t85*_t959;
  const double _t1832 = _t1256*_t1756;
  const double _t1833 = _t321*_t856;
  const double _t1834 = _t975*gaa;
  const double _t1836 = _t317*_t357;
  const double _t1837 = _t348*_t357;
  const double _t1838 = _t318*_t340;
  const double _t1839 = _t768*_t832;
  const double _t1840 = _t1584*_t834;
  const double _t1841 = (0.4e1 / 0.3e1)*_t977;
  const double _t1842 = _t318*_t319;
  const double _t1843 = _t112*_t845;
  const double _t1844 = _t1600*_t832;
  const double _t1845 = _t334*_t798;
  const double _t1846 = _t798*_t956;
  const double _t1847 = _t167*_t1747*_t234;
  const double _t1848 = _t107*_t874;
  const double _t1849 = _t112*_t545;
  const double _t1850 = _hc3[2]*_t1002 + _hc3[2]*_t1004 + _t119*_t1621 + _t1624*_t369 + _t1624*_t371 + _t1626*_t361 + _t1626*_t994 + _t1628;
  const double _t1852 = 0.3e1*_t880;
  const double _t1853 = 0.3e1*_t253;
  const double _t1854 = _t143*_t361;
  const double _t1855 = _t1054 + _t1074*_t884 - _t1813*_t255 - _t45*(_hc3[6]*_t1002 + _hc3[6]*_t1004 + _t119*_t1627 + _t1636*_t369 + _t1636*_t371 + _t1637*_t361 + _t1637*_t994 + _t1638);
  const double _t1856 = _t1009*_t2*_t57;
  const double _t1857 = _t1009*_t635;
  const double _t1858 = _t1385*_t362;
  const double _t1859 = _t637*_t678;
  const double _t1860 = _t1002*_t1464;
  const double _t1861 = _t1032*_t1399;
  const double _t1862 = _t365*_t73;
  const double _t1863 = _t1015*_t456;
  const double _t1864 = _t906*_t908;
  const double _t1865 = -_t1002*_t656 - _t1004*_t656 - _t1006*_t1182 - _t1180 - _t1181*_t369 - _t1181*_t371 - _t1188*_t120 + (0.4e1 / 0.27e2)*_t15*_t17*_t446*_t447*_t993 - _t1713*_t361 - _t1713*_t994 - _t1715*_t361 - _t1715*_t994 - _t185*_t373;
  const double _t1866 = _t275*_t54;
  const double _t1867 = _t1163*_t906;
  const double _t1868 = _t57*_t661;
  const double _t1869 = _t1000*_t456;
  const double _t1870 = _t1700*_t28*_t473;
  const double _t1871 = _t120*_t1419;
  const double _t1872 = _t1032*gbb;
  const double _t1873 = _t1872*_t930;
  const double _t1874 = _t1004*_t57;
  const double _t1875 = _t1002*_t57;
  const double _t1877 = _t925*gbb;
  const double _t1878 = _t120*_t931;
  const double _t1879 = _t434*_t690;
  const double _t1880 = _t1010*_t661;
  const double _t1881 = _t1438*_t678;
  const double _t1882 = _t124*_t1669;
  const double _t1883 = _t1158*_t28;
  const double _t1884 = _t906*_t942;
  const double _t1885 = _t1010*_t994;
  const double _t1886 = _t685*_t994;
  const double _t1887 = _t121*_t1657;
  const double _t1888 = _t167*_t690;
  const double _t1889 = _t275*_t434;
  const double _t1890 = _t1889*_t281;
  const double _t1891 = _t924*_t942;
  const double _t1892 = _t1891*_t472;
  const double _t1904 = _t1254*_t832;
  const double _t1906 = _t1134*_t782*_t832;
  const double _t1907 = _t1842*_t870;
  const double _t1908 = (0.8e1 / 0.3e1)*_t851;
  const double _t1909 = _t107*_t875;
  const double _t1910 = _t233*_t345;
  const double _t1911 = _t107*_t1134;
  const double _t1912 = _t1769*_t28;
  const double _t1913 = _t1188*_t85;
  const double _t1915 = _t1344*_t1754;
  const double _t1917 = _t1199*_t834;
  const double _t1922 = _t1009*_t1853;
  const double _t1923 = (0.704e3 / 0.27e2)*_t1648;
  const double _t1924 = _t1095*_t269;
  const double _t1925 = _t1098*_t57;
  const double _t1927 = _t1108*_t1920;
  const double _t1928 = _t1919*_t269;
  const double _t1929 = _t1010*_t1098;
  const double _t1930 = _t1122*_t678;
  const double _t1931 = _hc2[3]*_t362;
  const double _t1932 = _t1450*_t1931;
  const double _t1933 = _t1107*_t369;
  const double _t1934 = _t1133*_t276;
  const double _t1935 = _t1134*_t945;
  const double _t1936 = (0.16e2 / 0.27e2)*_t678*_t947;
  const double _t1937 = _t1143*_t1679;
  const double _t1938 = _t173*_t373;
  const double _t1939 = _t1134*_t120;
  const double _t1940 = _t1143*_t384*_t930;
  const double _t1941 = _t1009*_t1190;
  const double _t1942 = _t1199*_t678;
  const double _t1943 = _t1389*_t362;
  const double _t1945 = _hc2[1]*_t1718;
  const double _t1946 = -0.8e1 / 0.81e2*M_CBRTPI*_t13*_t14*_t20*_t23*_t24*_t258*params->gamma;
  const double _t1947 = _t21*_t434;
  const double _t1948 = _t547*_t62;
  const double _t1950 = -0.8e1 / 0.81e2*M_CBRTPI*_t23*_t24*_t258*_t32*_t34*_t37*params->gamma;
  const double _t1951 = _t57*_t60;
  const double _t1952 = _t1951*_t434;
  const double _t1953 = _t1045*_t452;
  const double _t1954 = _t1419*_t172;
  const double _t1955 = _t191*_t930;
  const double _t1956 = 0.2e1*_t1044;
  const double _t1957 = _t21*_t259;
  const double _t1959 = _t1758*_t21;
  const double _t1961 = _t155*_t318;
  const double _t1963 = -0.256e3 / 0.81e2*M_CBRTPI*_hc0[1]*_t104*_t20*_t23*_t24*_t6*_t82*_t85*params->gamma - 0.64e2 / 0.27e2*M_CBRTPI*_t112*_t13*_t23*_t24*_t6*_t82*_t96*params->gamma + _t155*_t1617 + _t1618*_t1962 + _t1946 + _t1961*_t87 + _t808 + _t811 + _t813;
  const double _t1964 = 0.2e1*_t1047;
  const double _t1965 = _t1951*_t259;
  const double _t1966 = _t1960*_t268;
  const double _t1967 = -0.256e3 / 0.81e2*M_CBRTPI*_hc2[1]*_t118*_t23*_t24*_t37*_t50*_t57*_t6*params->gamma - 0.64e2 / 0.27e2*M_CBRTPI*_t118*_t23*_t24*_t34*_t6*_t70*_t72*params->gamma + _t155*_t265*_t60 + _t1950 + _t1962*_t268*_t60 + _t695 + _t698 + _t700 + _t701;
  const double _t1968 = _t1171*_t853;
  const double _t1969 = _t384*_t930;
  const double _t1970 = _t1045*_t678;
  const double _t1971 = _t1419*_t276;
  const double d4F_dna4 = _t3*(my_piecewise3(_t11, 0, _hc1[0]*((0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_hc0[2]*_t17*_t20*_t226*_t23*_t24*_t511*_t82*gaa*params->gamma + (0.128e3 / 0.243e3)*M_CBRTPI*_hc0[1]*_t14*_t20*_t23*_t24*_t258*_t79*_t85*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc0[1]*_t140*_t17*_t23*_t24*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.512e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t140*_t20*_t23*_t24*_t6*_t82*_t85*gaa*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t150*_t20*_t23*_t24*_t79*_t82*_t85*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t510*_t82*_t85*gaa*params->gamma + (0.19712e5 / 0.243e3)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t533*_t79*_t85*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc0[1]*_t17*_t23*_t237*_t239*_t24*_t79*_t82*_t85*_t94*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc0[1]*_t17*_t23*_t24*_t248*_t79*_t82*_t85*_t96*gaa*params->gamma + (0.1024e4 / 0.27e2)*M_CBRTPI*_hc0[1]*_t23*_t24*_t6*_t79*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t1206*_t14*_t17*_t20*_t225*_t23*_t24*_t556*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t140*_t17*_t20*_t23*_t24*_t79*_t82*_t85*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc0[2]*_t17*_t197*_t218*_t24*_t580*_t82*_t96*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t17*_t20*_t23*_t24*_t412*_t79*_t82*_t85*gaa*params->gamma + (0.512e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t197*_t20*_t23*_t24*_t6*_t82*_t85*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[3]*_t17*_t20*_t218*_t24*_t511*_t82*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t1212*_t14*_t17*_t197*_t20*_t23*_t24*_t555*_t556*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t1214*_t14*_t17*_t197*_t20*_t23*_t24*_t555*_t556*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t1216*_t14*_t17*_t197*_t20*_t23*_t24*_t555*_t556*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t13*_t14*_t23*_t24*_t258*_t94*_t96*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t13*_t150*_t23*_t24*_t82*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t237*_t239*_t24*_t248*_t82*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t237*_t24*_t592*_t593*_t82*_t94*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t607*_t82*_t94*gaa*params->gamma + (0.4928e4 / 0.81e2)*M_CBRTPI*_t13*_t17*_t23*_t24*_t533*_t94*_t96*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t614*_t82*_t96*gaa*params->gamma + (0.19712e5 / 0.243e3)*M_CBRTPI*_t13*_t20*_t23*_t24*_t533*_t6*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_t13*_t23*_t237*_t239*_t24*_t6*_t82*_t94*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_t13*_t23*_t24*_t248*_t6*_t82*_t96*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t14*_t17*_t23*_t24*_t511*_t555*_t556*_t580*_t96*gaa*params->gamma + (0.128e3 / 0.243e3)*M_CBRTPI*_t14*_t20*_t24*_t511*_t555*_t556*_t559*gaa*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t140*_t17*_t20*_t225*_t226*_t23*_t24*_t79*_t82*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t17*_t197*_t225*_t226*_t23*_t24*_t580*_t82*_t96*gaa*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t17*_t20*_t225*_t226*_t23*_t24*_t412*_t79*_t82*gaa*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_t197*_t20*_t225*_t226*_t24*_t559*_t82*gaa*params->gamma - _t1057*_t549 - _t1097*_t1251 - _t1134*_t1328*_t87 - _t1134*_t1336*_t600 - _t1134*_t553*_t586 - _t1143*_t1317*_t779 - _t1206*_t1248 - _t1206*_t1255*_t1257 - _t1209*_t1275 - _t1209*_t1281 - _t1212*_t1278 - _t1212*_t1285 - _t1214*_t1278 - _t1214*_t1285 - _t1216*_t1278 - _t1216*_t1285 - _t1236*_t207*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t1237*_t1238 - _t1239*_t1240 - _t1239*_t1260*_t1261*_t27*_t511 - _t1241 - 0.5632e4 / 0.81e2*_t1242 - _t1243*_t578 - _t1243*_t584 - _t1244*_t1247 - _t1249*_t1250 - _t1252*_t1254 - 0.704e3 / 0.81e2*_t1258*_t228 - _t1259*_t770 - _t1262*_t1266 - _t1262*_t1270 - _t1267*_t1273 - _t1267*_t784 - 0.64e2 / 0.27e2*_t1272 - _t1273*_t1284 - _t1274*_t140 - _t1274*_t412 - _t1276*_t510*_t563 - _t1279*_t567 - _t1279*_t569 - _t1280*_t1282*_t510 - _t1284*_t784 - 0.1408e4 / 0.27e2*_t1286 - 0.16e2 / 0.9e1*_t1287*_t586 - 0.1408e4 / 0.27e2*_t1288*_t1290 - 0.176e3 / 0.9e1*_t1288*_t1302*_t237 - _t1291*_t235 - _t1292*_t1293 - _t1292*_t1294 - _t1292*_t1307 - _t1292*_t1314 - 0.64e2 / 0.27e2*_t1296*_t586 - _t1297*_t1313*_t87 - _t1299*_t140 - _t1299*_t412 - _t1301*_t567 - _t1301*_t569 - _t1303*_t588 - _t1303*_t598 - 0.8e1 / 0.3e1*_t1304*_t1306 - _t1308*_t223*_t591 - _t1309*_t1310 - _t1309*_t1318 - _t1311*_t545 - 0.8e1 / 0.3e1*_t1315*_t1316 - _t1323*(-_t1319 - 0.4e1 / 0.3e1*_t93) - _t1324*_t583 - _t1325*_t545 - 0.32e2 / 0.9e1*_t1326*_t239*_t87 - _t1326*_t595 - _t1330*_t595*_t607 - _t1333*(-_t1174*_t87 - _t1331 - _t228*_t499 - _t243 - _t246) - _t1334*_t607 - _t1335*_t545 - _t1341*(-_t1174*_t223 - _t1174*_t550 - _t1188*_t87 - _t1337 - _t1338*_t510 - _t1339*_t511*_t67 - _t1340*_t140 - _t1340*_t412 + (0.4e1 / 0.27e2)*_t15*_t17*_t511*_t555*_t556 - _t185*_t228 - _t490*_t567 - _t490*_t569 - _t542*_t755) - _t1358*((0.32e2 / 0.81e2)*_hc0[1]*_t15*_t258*_t79*_t85 + (0.4e1 / 0.9e1)*_hc0[2]*_t1206*_t15*_t17*_t225*_t556 - _t1057*_t611 - _t1188*_t223 - _t1188*_t550 - _t1199*_t567 - _t1199*_t569 - _t1206*_t1345 - _t1208*_t325 - _t1208*_t733 - _t1209*_t326 - _t1209*_t613 - _t1212*_t1351 - _t1212*_t1353 - _t1214*_t1351 - _t1214*_t1353 - _t1216*_t1351 - _t1216*_t1353 - 0.4e1 / 0.9e1*_t1255*_t1346 - _t1283*_t325 - _t1283*_t733 - _t1340*_t510 - _t1342 - _t1343*_t510 - _t1344*_t542 - _t1346*_t1347 - _t1346*_t1348 - _t1349*_t140 - _t1349*_t412 - _t1350*_t510 + _t1357*_t15*_t17*_t197*_t555*_t556 + _t15*_t17*_t197*_t555*_t556*((0.2e1 / 0.27e2)*_t1211*_t137 - _t1354) + _t15*_t17*_t197*_t555*_t556*((0.2e1 / 0.27e2)*_t1213*_t137 - _t1355) + (0.32e2 / 0.81e2)*_t15*_t511*_t555*_t556*_t6 - _t228*_t726 - _t489*_t553) - _t319*_t510*_t792 - _t319*_t604*_t614 - 0.176e3 / 0.9e1*_t572*_t601) + 0.4e1*_t100*_t531 + 0.6e1*_t203*_t250 + _t30*(_t1057*_t80 - _t1070*_t513 + _t1074*_t525 + _t1205 + _t1206*_t1207 + _t1208*_t198 + _t1209*_t291 + _t1210*_t412 + _t1212*_t711 + _t1214*_t711 + _t1216*_t711 + _t1218*_t140 + _t1218*_t412 + 0.3e1*_t215*(_t1216*_t516 + _t1219*_t579 + _t44*(-_t1220 - 0.1e1 / 0.6e1*_t1221) + _t529) + 0.3e1*_t222*_t530 + 0.2e1*_t291*_t510 - _t45*(_hc1[6]*_t542 + _t1222 + _t1223*_t140 + _t1223*_t412 + _t1231*_t86 + _t415*_t522 - _t45*(_hc1[10]*_t215 + _hc1[10]*_t222 + _t1224 + _t1227*_t86 - _t45*(_hc1[13]*_t86 + _t1225)) + _t510*_t716 + _t518*(_t1221 + _t523) + _t519*_t524) + 0.3e1*_t510*_t713 + 0.3e1*_t517*_t542 + _t86*(_hc1[2]*_t542 + _t1219*_t518 - _t1231*_t45 + _t1232 + _t1233*_t140 + _t1233*_t412 + _t415*_t524 + _t510*_t516 + _t519*_t527 + _t86*(_hc1[3]*_t215 + _hc1[3]*_t222 - _t1230*_t45 + _t1234 + _t86*(_hc1[4]*_t86 + _t1235)))) + 0.4e1*_t616*_t81) + my_piecewise3(_t31, 0, _hc3[0]*((0.128e3 / 0.243e3)*M_CBRTPI*_hc2[1]*_t23*_t24*_t258*_t32*_t37*_t50*_t57*gbb*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t1059*_t162*_t17*_t23*_t24*_t32*_t37*_t447*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t1069*_t142*_t17*_t23*_t24*_t32*_t37*_t446*_t447*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t141*_t142*_t17*_t23*_t24*_t32*_t37*_t446*_t447*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t142*_t17*_t23*_t24*_t32*_t37*_t413*_t446*_t447*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t407*_t446*_t447*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t23*_t24*_t258*_t32*_t34*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.243e3)*M_CBRTPI*_t23*_t24*_t32*_t37*_t407*_t446*_t447*_t6*gbb*params->gamma - _t1058*_t1100 - _t1065*_t1120 - _t1065*_t453 - _t1069*_t1126 - _t1069*_t1127*_t685 - _t1093 - _t1094*_t1095 - _t1095*_t1103 - _t1096*_t1098 - _t1096*_t1135 - _t1097*_t1136 - _t1098*_t1104 - _t1098*_t443 - _t1101*_t1102 - _t1101*_t1117 - _t1104*_t1135 - _t1105*_t1106 - _t1105*_t1116 - 0.16e2 / 0.27e2*_t1108*_t1110 - _t1110*_t1113 - 0.32e2 / 0.81e2*_t1111 - _t1117*_t141*_t269*_t413 - _t1118*_t141 - _t1118*_t413 - _t1119*_t173*_t406 - _t1121*_t672 - _t1121*_t674 - _t1122*_t1123 - _t1122*_t1124 - _t1125*_t406*_t452 - _t1126*_t141 - _t1127*_t1128 - _t1130*_t160 - 0.64e2 / 0.27e2*_t1131 - _t1132*_t1155 - _t1133*_t1142 - _t1133*_t461 - _t1133*_t462 - _t1135*_t443 - _t1137*_t141 - _t1137*_t413 - _t1139*_t141 - _t1139*_t413 - _t1140*_t1141 - _t1140*_t1149 - _t1144*_t433*gbb - _t1144*_t438*gbb - _t1145*_t1146 - _t1145*_t482 - _t1147*_t1166*_t1171 - _t1148*_t434 - _t1150*_t1153 - _t1150*_t1168 - _t1150*_t1179 - _t1156*_t433 - _t1156*_t438 - _t1160*(-_t1157 - 0.4e1 / 0.3e1*_t69) - _t1161*_t1162*_t53 - _t1161*_t179*_t467*_t483 - _t1165*_t434 - _t1169*_t1170*_t471 - _t1175*(-_t1173 - _t1174*_t59 - _t165*_t499 - _t187 - _t188) - _t1176*_t491 - _t1177*_t485 - _t1178*_t434 - _t1185*(-_t1180 - _t1181*_t157 - _t1181*_t160 - _t1182*_t443 - _t1183*_t141 - _t1183*_t413 - _t1184*_t141 - _t1184*_t413 + (0.4e1 / 0.27e2)*_t15*_t17*_t407*_t446*_t447 - _t165*_t185 - _t436*_t656 - _t439*_t656 - 0.8e1 / 0.9e1*_t496) - _t1204*((0.32e2 / 0.81e2)*_hc2[1]*_t15*_t258*_t50*_t57 + (0.4e1 / 0.9e1)*_hc2[2]*_t1059*_t15*_t162*_t17*_t447 - _t1058*_t1191 - _t1059*_t1192 - _t1059*_t1196 - _t1061*_t1193 - _t1061*_t190 - _t1065*_t502 - _t1065*_t503 - _t1069*_t1201 - _t1069*_t1203 + (0.2e1 / 0.27e2)*_t1069*_t142*_t15*_t17*_t446*_t447 - 0.4e1 / 0.9e1*_t1108*_t1194 - _t1183*_t406 - _t1184*_t406 - _t1187 - _t1189*_t157 - _t1189*_t160 - _t1190*_t436 - _t1190*_t439 - _t1194*_t1195 - _t1197*_t141 - _t1197*_t413 - _t1198*_t639 - _t1198*_t641 - _t1200*_t141 - _t1200*_t413 - _t1201*_t141 - _t1202*_t413 - _t1203*_t413 + (0.2e1 / 0.27e2)*_t141*_t142*_t15*_t17*_t446*_t447 + (0.2e1 / 0.27e2)*_t142*_t15*_t17*_t413*_t446*_t447 + (0.32e2 / 0.81e2)*_t15*_t407*_t446*_t447*_t6 - _t157*_t643 - _t165*_t726 - _t443*_t489)) + 0.6e1*_t148*_t193 + _t41*(_t1054 + _t1058*_t51 + _t1059*_t1060 + _t1061*_t143 + _t1065*_t254 + _t1066*_t413 + _t1069*_t622 - _t1070*_t1071 + _t1072*_t436 + _t1072*_t439 + _t1073*_t141 + _t1073*_t413 + _t1074*_t422 + _t1075*_t157 + _t1075*_t160 + _t141*_t622 + 0.2e1*_t254*_t406 + _t413*_t622 - _t45*(_hc3[6]*_t436 + _hc3[6]*_t439 + _t1076 + _t1077*_t141 + _t1077*_t413 + _t1078*_t157 + _t1078*_t160 + _t1086*_t58 + _t415*_t419 - _t45*(_hc3[10]*_t157 + _hc3[10]*_t160 + _t1079 + _t1082*_t58 - _t45*(_hc3[13]*_t58 + _t1080))) + _t58*(_hc3[2]*_t436 + _hc3[2]*_t439 - _t1086*_t45 + _t1087 + _t1088*_t141 + _t1088*_t413 + _t1089*_t157 + _t1089*_t160 + _t415*_t421 + _t58*(_hc3[3]*_t157 + _hc3[3]*_t160 - _t1085*_t45 + _t1090 + _t58*(_hc3[4]*_t58 + _t1091)))) + 0.4e1*_t427*_t76 + 0.4e1*_t506*_t52)) + 0.4e1*_t507 + 0.4e1*_t617;
  const double d4F_dna3_dnb = _t3*(my_piecewise3(_t11, 0, _hc1[0]*((0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_hc0[2]*_t17*_t197*_t20*_t226*_t23*_t24*_t710*_t82*gaa*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_hc0[1]*_t104*_t14*_t20*_t23*_t24*_t258*_t85*gaa*params->gamma + (0.4928e4 / 0.243e3)*M_CBRTPI*_hc0[1]*_t104*_t17*_t20*_t23*_t24*_t533*_t85*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t104*_t17*_t23*_t237*_t239*_t24*_t82*_t85*_t94*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t104*_t17*_t23*_t24*_t248*_t82*_t85*_t96*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t23*_t24*_t6*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t112*_t140*_t17*_t23*_t24*_t82*_t85*_t96*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t112*_t23*_t24*_t6*_t79*_t82*_t85*_t96*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_hc0[1]*_t14*_t20*_t23*_t24*_t258*_t79*_t85*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t140*_t20*_t23*_t24*_t6*_t82*_t85*gaa*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t150*_t20*_t23*_t24*_t79*_t82*_t85*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t709*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t17*_t23*_t239*_t24*_t321*_t79*_t82*_t85*_t94*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t17*_t23*_t24*_t330*_t79*_t82*_t85*_t96*gaa*params->gamma + (0.512e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t2*_t20*_t23*_t24*_t633*_t82*_t85*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc0[1]*_t2*_t23*_t24*_t258*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t23*_t24*_t6*_t79*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[2]*_t104*_t140*_t17*_t20*_t23*_t24*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc0[2]*_t104*_t17*_t23*_t24*_t79*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t104*_t20*_t23*_t24*_t6*_t79*_t82*_t85*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t14*_t17*_t20*_t225*_t23*_t24*_t511*_t556*_t710*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[2]*_t17*_t197*_t218*_t24*_t761*_t82*_t96*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t197*_t20*_t23*_t24*_t6*_t82*_t85*gaa*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc0[2]*_t2*_t20*_t23*_t24*_t258*_t79*_t82*_t85*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[3]*_t17*_t197*_t20*_t218*_t24*_t710*_t82*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t104*_t14*_t140*_t17*_t20*_t23*_t24*_t555*_t556*_t79*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t104*_t14*_t17*_t20*_t23*_t24*_t412*_t555*_t556*_t79*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t104*_t140*_t17*_t20*_t225*_t226*_t23*_t24*_t82*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t104*_t17*_t225*_t226*_t23*_t24*_t79*_t82*_t94*_t96*gaa*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_t104*_t20*_t225*_t226*_t23*_t24*_t6*_t79*_t82*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t112*_t13*_t14*_t23*_t24*_t258*_t96*gaa*params->gamma + (0.1232e4 / 0.81e2)*M_CBRTPI*_t112*_t13*_t17*_t23*_t24*_t533*_t96*gaa*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t13*_t14*_t23*_t24*_t258*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t13*_t150*_t23*_t24*_t82*_t94*_t96*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t237*_t239*_t24*_t330*_t82*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t237*_t24*_t593*_t776*_t82*_t94*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t248*_t321*_t82*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t756*_t82*_t94*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t743*_t82*_t96*gaa*params->gamma + (0.4928e4 / 0.243e3)*M_CBRTPI*_t13*_t20*_t23*_t24*_t533*_t6*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t13*_t23*_t237*_t239*_t24*_t6*_t82*_t94*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t13*_t23*_t239*_t24*_t321*_t6*_t82*_t94*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t13*_t23*_t24*_t248*_t6*_t82*_t96*gaa*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t13*_t23*_t24*_t330*_t6*_t82*_t96*gaa*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t14*_t17*_t197*_t23*_t24*_t555*_t556*_t580*_t710*_t96*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t23*_t24*_t511*_t555*_t556*_t761*_t96*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_t14*_t197*_t2*_t20*_t23*_t24*_t258*_t555*_t556*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t14*_t197*_t20*_t24*_t555*_t556*_t559*_t710*gaa*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_t14*_t20*_t24*_t511*_t555*_t556*_t559*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t17*_t197*_t225*_t226*_t23*_t24*_t761*_t82*_t96*gaa*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t197*_t20*_t225*_t226*_t24*_t559*_t82*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t2*_t20*_t225*_t226*_t23*_t24*_t258*_t79*_t82*gaa*params->gamma - 0.352e3 / 0.27e2*_t107*_t1288*_t1289 - _t107*_t1313*_t799 - _t107*_t1328*_t62 - _t112*_t1290*_t539 - 0.1408e4 / 0.81e2*_t1242 - _t1243*_t1560 - _t1248*_t1491 - _t1249*_t235 - _t1250*_t541 - _t1251*_t259 - _t1252*_t768 - _t1259*_t769 - _t1266*_t1574 - _t1270*_t1574 - 0.16e2 / 0.27e2*_t1272 - _t1275*_t1489 - _t1275*_t709 - _t1277*_t1556 - _t1281*_t1489 - _t1281*_t709 - 0.352e3 / 0.27e2*_t1286 - 0.4e1 / 0.9e1*_t1287*_t786 - _t1293*_t545 - _t1294*_t545 - 0.16e2 / 0.3e1*_t1298*_t869 - _t1305*_t590*_t752 - _t1306*_t1567 - _t1307*_t545 - _t1311*_t766 - _t1314*_t545 - _t1316*_t1551 - _t1323*_t1589 - _t1324*_t1557 - _t1325*_t766 - 0.2e1 / 0.3e1*_t1326*_t777 - _t1327*_t330*_t751 - _t1327*_t777*_t856 - _t1333*(-_t107*_t497 - _t110*_t305 - _t1331 - _t1513*_t298 - _t309*_t499 - _t497*_t87) - _t1334*_t1549 - _t1335*_t766 - _t1336*_t351 - _t1336*_t780 - _t1341*(-_t1182*_t797 - _t1338*_t709 + _t15*_t17*_t197*_t555*_t556*(-_t1544 + _t1545) - _t1521*_t755 - _t1541*_t87 - _t1542*_t1543 - _t1546*_t563 - _t1547*_t308 - _t1548 - _t185*_t223 - _t185*_t550 - _t228*_t645 - _t490*_t788 - _t755*_t764 - _t830) - _t1358*((0.8e1 / 0.81e2)*_hc0[1]*_t104*_t15*_t258*_t85 + (0.8e1 / 0.27e2)*_hc0[1]*_t15*_t258*_t79*_t85 + (0.4e1 / 0.9e1)*_hc0[2]*_t15*_t17*_t225*_t511*_t556*_t710 + (0.2e1 / 0.27e2)*_t104*_t140*_t15*_t17*_t555*_t556*_t79 + (0.2e1 / 0.27e2)*_t104*_t15*_t17*_t412*_t555*_t556*_t79 + _t1263*_t1264*_t15*_t17*_t511*(_t1509 - _t1510) + _t1268*_t15*_t17*_t226*_t511*(_t1511 - _t1512) - _t1277*_t1515 - _t1345*_t1491 - _t1361*_t611 - _t140*_t1517 - _t140*_t1522 - _t1489*_t326 - _t1489*_t613 + _t15*_t1506*_t197*_t258*_t555*_t556 + _t15*_t197*_t555*_t556*_t6*(-_t1507 + _t1508) + (0.8e1 / 0.81e2)*_t15*_t511*_t555*_t556*_t6 - _t1501*_t1526 - _t1505*_t510 - _t1517*_t412 - _t1518*_t1519 - _t1518*_t1520 - _t1521*_t1529 - _t1521*_t985 - _t1522*_t412 - 0.16e2 / 0.9e1*_t1523*_t308 - 0.16e2 / 0.3e1*_t1523*_t563 - _t1525*_t518 - _t1526*_t732 - _t1527*_t1528 - _t1529*_t1530 - _t1534 - _t223*_t984 - _t228*_t636 - _t284*_t553 - _t284*_t788 - _t326*_t709 - _t497*_t758 - _t497*_t797 - _t510*_t986 - _t510*_t987 - _t542*_t829 - _t550*_t984 - _t567*_t637 - _t569*_t637 - _t613*_t709 - _t764*_t985) - _t1361*_t549 - _t140*_t1577 - _t140*_t1583 - _t140*_t1593 - _t1501*_t1595 - 0.64e2 / 0.81e2*_t1503 - 0.352e3 / 0.81e2*_t1504 - _t1519*_t1578 - _t1520*_t1578 - _t1521*_t1612 - _t1528*_t1605 - _t1530*_t1612 - _t1536*_t464 - _t1537*_t588 - _t1537*_t598 - 0.16e2 / 0.27e2*_t1538 - _t1539*_t330*_t571 - 0.352e3 / 0.27e2*_t1540 - _t1552*_t1553 - _t1552*_t1554 - _t1552*_t1569 - _t1558*_t581 - _t1558*_t762 - _t1559*_t571*_t94*gaa - 0.1408e4 / 0.81e2*_t1561 - _t1562*_t1563*_t28 - _t1562*_t756*_t856 - _t1564*_t585 - _t1565*_t1581*_t319 - _t1565*_t319*_t758 - _t1568*_t582 - _t1570*_t297*_t510 - _t1571*_t964 - _t1571*_t967 - _t1572*_t1573 - _t1572*_t1597 - _t1575*_t248*_t317 - _t1575*_t591 - _t1577*_t412 - _t1579*_t797 - _t1580*_t550 - _t1581*_t546 - _t1582*_t546 - _t1583*_t412 - _t1584*_t567 - _t1584*_t569 - 0.64e2 / 0.9e1*_t1585*_t234*gaa - 0.64e2 / 0.9e1*_t1586*_t2*_t563 - 0.64e2 / 0.81e2*_t1588*_t734 - _t1590*_t602 - _t1591*_t590 - _t1592*_t602 - _t1593*_t412 - _t1595*_t732 - _t1598*_t1599 - _t1600*_t788 - _t1601*_t567 - _t1601*_t569 - _t1602*_t215 - _t1604*_t237*_t248 - _t1606*_t1607 - _t1608*_t590 - _t1610*_t591 - _t1619 - _t2*_t308*_t767*_t772 - _t223*_t318*_t545 - 0.16e2 / 0.9e1*_t234*_t308*_t869 - _t248*_t348*_t545 - _t306*_t537*_t539 - _t309*_t591*_t799 - _t317*_t590*_t743 - _t319*_t582*_t797 - _t319*_t605*_t743 - _t545*_t800 - _t553*_t62*_t786 - _t583*_t790 - _t583*_t803 - _t583*_t804 - _t585*_t802 - _t709*_t729*_t815 - _t768*_t788 - _t774*_t805 - _t779*_t976) + _t105*_t616 + _t115*_t531 + _t1473*_t250 + _t1474*_t203 + _t30*(_t1068*_t711 + _t1207*_t1491 + _t1210*_t139 + _t1217*_t1379 + _t134*_t525 + _t1361*_t80 - _t1374*_t513 + _t139*_t198*_t412 + _t140*_t1490 + _t1477*_t530 + _t1485*_t713 + _t1489*_t291 + _t1490*_t412 + _t1492*_t1493 + _t1494*_t1495 + _t1500*_t1501 + _t1500*_t732 + _t1502 + _t291*_t709 - _t292*_t400 + _t305*_t530 - _t45*(_t1222 + _t1223*_t411 + _t134*_t522 + _t134*_t717 + _t1477*_t524 + _t1482*_t86 + _t1496*_t734 + _t1497*_t732 + _t1498*_t215 + _t222*_t715 + _t305*_t524 - _t45*(_hc1[10]*_t1477 + _hc1[10]*_t305 + _t1480*_t86 + _t1499) + _t709*_t716) + _t510*_t712 + _t510*_t825 + _t518*(_t1476*_t1486 + _t1478*_t579 + _t1488 + _t721) + _t519*_t723 + _t542*_t714 + _t86*(_t1232 + _t1233*_t411 + _t134*_t524 + _t134*_t715 + _t1475*_t734 + _t1476*_t732 + _t1477*_t527 + _t1478*_t215 - _t1482*_t45 + _t222*_t720 + _t305*_t527 + _t516*_t709 + _t86*(_hc1[3]*_t1477 + _hc1[3]*_t305 + _t1483*_t86 + _t1484))) + _t508*_t724 + _t532*_t818) + my_piecewise3(_t31, 0, _hc3[0]*((0.32e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_hc2[2]*_t118*_t163*_t17*_t23*_t24*_t37*_t407*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[1]*_hc2[2]*_t142*_t163*_t2*_t23*_t24*_t258*_t32*_t37*gbb*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_hc2[1]*_t103*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t141*_t17*_t23*_t24*_t57*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t141*_t23*_t24*_t37*_t57*_t6*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t17*_t177*_t179*_t23*_t24*_t50*_t57*_t70*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t17*_t191*_t23*_t24*_t50*_t57*_t72*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t37*_t406*_t57*gbb*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t23*_t24*_t50*_t57*_t6*_t70*_t72*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[1]*_t177*_t179*_t2*_t23*_t24*_t258*_t32*_t57*_t70*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[1]*_t191*_t2*_t23*_t24*_t258*_t32*_t57*_t72*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t32*_t57*_t633*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_hc2[1]*_t23*_t24*_t258*_t32*_t37*_t50*_t57*gbb*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t162*_t17*_t23*_t24*_t32*_t37*_t407*_t447*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t141*_t17*_t23*_t24*_t37*_t50*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t118*_t142*_t17*_t23*_t24*_t57*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t142*_t23*_t24*_t37*_t57*_t6*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t17*_t23*_t24*_t37*_t413*_t50*_t57*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc2[2]*_t141*_t2*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc2[2]*_t2*_t23*_t24*_t258*_t32*_t37*_t413*_t57*gbb*params->gamma + (0.16e2 / 0.3e1)*M_CBRTPI*_hc2[2]*_t2*_t23*_t24*_t258*_t32*_t50*_t57*_t70*_t72*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t2*_t23*_t24*_t32*_t37*_t50*_t57*_t633*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[3]*_t118*_t17*_t23*_t24*_t37*_t407*_t57*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[3]*_t142*_t2*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t103*_t141*_t17*_t23*_t24*_t32*_t37*_t446*_t447*_t50*gbb*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t103*_t142*_t17*_t23*_t24*_t32*_t446*_t447*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t103*_t142*_t23*_t24*_t32*_t37*_t446*_t447*_t6*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t103*_t17*_t23*_t24*_t32*_t37*_t413*_t446*_t447*_t50*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t118*_t141*_t162*_t163*_t17*_t23*_t24*_t37*_t50*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t142*_t162*_t163*_t17*_t23*_t24*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t118*_t142*_t162*_t163*_t23*_t24*_t37*_t6*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t118*_t162*_t163*_t17*_t23*_t24*_t37*_t413*_t50*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t177*_t179*_t191*_t23*_t24*_t34*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t177*_t23*_t24*_t34*_t471*_t472*_t70*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t179*_t23*_t24*_t34*_t491*_t70*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t504*_t72*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t118*_t177*_t179*_t23*_t24*_t34*_t6*_t70*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t118*_t191*_t23*_t24*_t34*_t6*_t72*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t124*_t17*_t23*_t24*_t32*_t407*_t446*_t447*_t72*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t124*_t23*_t24*_t258*_t32*_t34*_t72*gbb*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t141*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t37*gbb*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t37*_t413*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t50*_t70*_t72*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t162*_t163*_t2*_t23*_t24*_t32*_t37*_t50*_t633*gbb*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t23*_t24*_t258*_t32*_t34*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_t23*_t24*_t32*_t37*_t407*_t446*_t447*_t6*gbb*params->gamma - _t1014*_t406 - _t1094*_t1410 - _t1096*_t1423 - _t1096*_t661 - _t1100*_t1362 - _t1103*_t1410 - _t1104*_t1423 - _t1104*_t661 - _t1106*_t1425 - 0.16e2 / 0.81e2*_t1111 - _t1116*_t1425 - _t1120*_t1370 - _t1120*_t620 - _t1121*_t448*_t668 - _t1123*_t1438 - _t1123*_t1456 - _t1124*_t1438 - _t1124*_t1456 - _t1128*_t1452 - _t1128*_t1465 - _t1136*_t259 - _t1141*_t454 - _t1142*_t1428 - _t1146*_t268*_t62 - _t1147*_t1415*_t28 - _t1148*_t54 - _t1149*_t454 - _t1153*_t667 - _t1155*_t434 - _t1160*_t1443 - _t1162*_t1408 - _t1165*_t54 - _t1166*_t1413*_t28*gbb - _t1168*_t667 - _t1169*_t1416 - _t1169*_t1457 - _t1175*(0.2e1*_hc2[1]*_t15*_t2*_t258*_t57 - _t1173 - _t120*_t497 - _t264*_t68 - _t268*_t499 - _t497*_t59) - _t1176*_t1404 - _t1177*_t379 - _t1178*_t54 - _t1179*_t667 - _t1185*((0.32e2 / 0.9e1)*_hc2[1]*_t15*_t2*_t57*_t633 + (0.8e1 / 0.3e1)*_hc2[2]*_t15*_t2*_t258*_t50*_t57 + (0.4e1 / 0.27e2)*_t103*_t142*_t15*_t17*_t446*_t447 - _t1182*_t684 - _t1401*_t639 - _t1401*_t641 - _t1402 + (0.8e1 / 0.9e1)*_t15*_t162*_t163*_t2*_t258*_t50 - _t157*_t644 - _t160*_t644 - _t165*_t645 - _t490*_t679 - 0.16e2 / 0.27e2*_t496 - _t634*_t656 - _t892) - _t120*_t1428*_t469 - _t1204*(0.2e1*_hc2[1]*_hc2[2]*_t142*_t15*_t163*_t2*_t258 + (0.8e1 / 0.81e2)*_hc2[1]*_t103*_t15*_t258*_t57 + (0.8e1 / 0.27e2)*_hc2[1]*_t15*_t258*_t50*_t57 + (0.4e1 / 0.9e1)*_hc2[2]*_t103*_t15*_t162*_t17*_t407*_t447 + (0.2e1 / 0.3e1)*_hc2[2]*_t141*_t15*_t2*_t258*_t57 + (0.2e1 / 0.3e1)*_hc2[2]*_t15*_t2*_t258*_t413*_t57 + (0.16e2 / 0.3e1)*_hc2[2]*_t15*_t2*_t50*_t57*_t633 + 0.2e1*_hc2[3]*_t142*_t15*_t2*_t258*_t57 + (0.2e1 / 0.27e2)*_t103*_t141*_t15*_t17*_t446*_t447*_t50 + (0.8e1 / 0.27e2)*_t103*_t142*_t15*_t446*_t447*_t6 + (0.2e1 / 0.27e2)*_t103*_t15*_t17*_t413*_t446*_t447*_t50 - _t1031*_t406 - _t1191*_t1362 - _t1192*_t1372 - _t1196*_t1372 - _t1198*_t1391 - _t1370*_t502 - _t1370*_t503 - _t1372*_t1388 - _t1382*_t157 - _t1382*_t160 - _t1383*_t639 - _t1383*_t641 - _t1384*_t141 - _t1384*_t413 - _t1386*_t835 - _t1387*_t141 - _t1387*_t413 - _t1389*_t1390 - _t1392*_t1393 - _t1394*_t1395 - _t1396*_t413 - _t1398 + (0.2e1 / 0.9e1)*_t141*_t15*_t162*_t163*_t2*_t258 + (0.2e1 / 0.9e1)*_t15*_t162*_t163*_t2*_t258*_t413 + (0.16e2 / 0.9e1)*_t15*_t162*_t163*_t2*_t50*_t633 + (0.8e1 / 0.81e2)*_t15*_t407*_t446*_t447*_t6 - _t165*_t636 - _t284*_t443 - _t284*_t679 - _t406*_t642 - _t436*_t635 - _t439*_t635 - _t497*_t684 - _t498*_t634 - _t502*_t620 - _t503*_t620) - _t1370*_t453 - _t1372*_t1442 - 0.64e2 / 0.243e3*_t1381 - 0.64e2 / 0.243e3*_t1385*_t1412*_t407 - _t1386*_t1436 - _t1390*_t1451 - _t1393*_t1458 - _t1395*_t1464*_t685 - _t1400*_t464 - _t1403*_t486 - _t1405*_t464*_t480 - _t1406*_t464 - _t1407*_t464 - _t1409*_t1418 - _t1409*_t435 - _t141*_t1423*_t448 - _t141*_t1432 - _t1414*_t1444 - _t1414*_t28*_t474 - _t1417*_t468 - _t1418*_t684 - _t1419*_t265*_t482 - _t1420*_t433 - _t1420*_t438 - _t1421*_t1422 - _t1423*_t443 - _t1424*_t406 - _t1426*_t165 - _t1427*_t434 - _t1428*_t461 - _t1428*_t462 - _t1429*_t433 - _t1429*_t438 - _t1430*_t1431 - _t1430*_t671 - _t1431*_t1449 - _t1432*_t413 - _t1433*_t676 - _t1440*_t59 - _t1441*_t458 - _t1444*_t1445 - _t1446*_t468 - _t1448*_t433 - _t1448*_t438 - _t1449*_t671 - _t1453*_t165 - _t1454*_t268 - _t1455*_t679 - _t1459*_t59 - _t1460*_t172 - _t1461*_t268 - _t1462*_t468 - _t1463*_t469 - _t1472 - _t181*_t491*_t680 - _t435*_t684 - _t443*_t661 - _t453*_t620 - _t661*_t679) + _t117*_t506 + _t127*_t427 + _t1359*_t193 + _t1360*_t148 + _t397*_t632 + _t41*(_t1060*_t1372 - _t1066*_t139 - _t1068*_t622 - _t1071*_t1374 + _t134*_t422 + _t1362*_t51 + _t1369*_t157 + _t1369*_t160 + _t1370*_t254 + _t1371*_t141 + _t1371*_t413 + _t1373*_t639 + _t1373*_t641 + _t1377*_t141 + _t1377*_t413 - _t1378*_t1379 + _t1380 - _t139*_t143*_t413 + _t253*_t436 + _t253*_t439 + _t254*_t620 - _t255*_t400 + _t264*_t426 + _t406*_t621 + _t416*_t634 - _t426*_t623 - _t45*(_hc3[6]*_t634 + _t1076 - _t1077*_t411 + _t134*_t419 + _t134*_t625 + _t1366*_t58 + _t1375*_t639 + _t1375*_t641 + _t157*_t624 + _t160*_t624 + _t264*_t421 - _t421*_t623 - _t45*(_hc3[10]*_t264 - _hc3[10]*_t623 + _t1364*_t58 + _t1376)) + _t58*(_hc3[2]*_t634 + _t1087 - _t1088*_t411 + _t134*_t421 + _t134*_t624 - _t1366*_t45 + _t157*_t628 + _t160*_t628 + _t264*_t425 - _t425*_t623 + _t58*(_hc3[3]*_t264 - _hc3[3]*_t623 + _t1367*_t58 + _t1368) + _t629*_t639 + _t629*_t641)) + _t428*_t706)) + _t618 + 0.3e1*_t707 + 0.3e1*_t819;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t11, 0, _hc1[0]*((0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_hc0[2]*_t17*_t20*_t226*_t23*_t24*_t335*_t515*_t82*gaa*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t104*_t112*_t23*_t24*_t6*_t82*_t85*_t96*gaa*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_hc0[1]*_t104*_t14*_t20*_t23*_t24*_t258*_t85*gaa*params->gamma + (0.512e3 / 0.243e3)*M_CBRTPI*_hc0[1]*_t104*_t150*_t20*_t23*_t24*_t82*_t85*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t17*_t23*_t239*_t24*_t321*_t82*_t85*_t94*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t17*_t23*_t24*_t330*_t82*_t85*_t96*gaa*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t104*_t23*_t24*_t6*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t112*_t17*_t23*_t239*_t24*_t321*_t79*_t82*_t85*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t112*_t2*_t23*_t24*_t258*_t82*_t85*_t96*gaa*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t112*_t23*_t24*_t6*_t79*_t82*_t85*_t96*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t14*_t2*_t23*_t24*_t633*_t85*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_hc0[1]*_t14*_t20*_t23*_t24*_t258*_t79*_t85*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t14*_t20*_t23*_t24*_t633*_t85*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t14*_t23*_t24*_t258*_t85*_t94*_t96*gaa*params->gamma + (0.256e3 / 0.243e3)*M_CBRTPI*_hc0[1]*_t150*_t20*_t23*_t24*_t79*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t23*_t24*_t334*_t82*_t85*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t23*_t24*_t357*_t79*_t82*_t85*_t96*gaa*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t20*_t23*_t24*_t334*_t6*_t82*_t85*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t104*_t112*_t17*_t23*_t24*_t79*_t82*_t85*_t96*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t104*_t2*_t20*_t23*_t24*_t258*_t82*_t85*gaa*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc0[2]*_t104*_t20*_t23*_t24*_t6*_t79*_t82*_t85*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t14*_t17*_t197*_t20*_t225*_t23*_t24*_t335*_t556*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t14*_t2*_t20*_t23*_t24*_t633*_t79*_t85*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc0[2]*_t14*_t20*_t23*_t24*_t258*_t79*_t85*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t17*_t20*_t23*_t24*_t334*_t79*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t17*_t218*_t24*_t335*_t580*_t82*_t96*gaa*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc0[2]*_t20*_t23*_t24*_t335*_t6*_t82*_t85*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[3]*_t17*_t20*_t218*_t24*_t335*_t515*_t82*gaa*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t104*_t112*_t17*_t225*_t226*_t23*_t24*_t79*_t82*_t96*gaa*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t104*_t14*_t2*_t20*_t23*_t24*_t258*_t555*_t556*_t79*gaa*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_t104*_t2*_t20*_t225*_t226*_t23*_t24*_t258*_t82*gaa*params->gamma + (0.512e3 / 0.243e3)*M_CBRTPI*_t104*_t20*_t225*_t226*_t23*_t24*_t6*_t79*_t82*gaa*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t112*_t13*_t14*_t23*_t24*_t258*_t96*gaa*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t112*_t13*_t150*_t23*_t24*_t82*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t112*_t13*_t23*_t239*_t24*_t321*_t6*_t82*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t1216*_t14*_t17*_t20*_t23*_t24*_t335*_t555*_t556*gaa*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t13*_t14*_t23*_t24*_t258*_t94*_t96*gaa*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t13*_t150*_t23*_t24*_t82*_t94*_t96*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t321*_t330*_t82*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t82*_t845*_t94*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t321*_t593*_t776*_t82*_t94*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t82*_t837*_t96*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t13*_t23*_t239*_t24*_t321*_t6*_t82*_t94*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t13*_t23*_t24*_t330*_t6*_t82*_t96*gaa*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t13*_t23*_t24*_t357*_t6*_t82*_t96*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t1726*_t197*_t20*_t23*_t24*_t555*_t556*gaa*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t14*_t17*_t197*_t23*_t24*_t555*_t556*_t710*_t761*_t96*gaa*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t14*_t17*_t23*_t24*_t335*_t515*_t555*_t556*_t580*_t96*gaa*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_t14*_t197*_t20*_t24*_t555*_t556*_t559*_t710*gaa*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t14*_t2*_t20*_t225*_t226*_t23*_t24*_t633*_t79*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_t14*_t20*_t225*_t226*_t23*_t24*_t258*_t79*gaa*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_t14*_t20*_t24*_t335*_t515*_t555*_t556*_t559*gaa*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t17*_t20*_t225*_t226*_t23*_t24*_t334*_t79*_t82*gaa*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t17*_t225*_t226*_t23*_t24*_t335*_t580*_t82*_t96*gaa*params->gamma + (0.256e3 / 0.243e3)*M_CBRTPI*_t20*_t225*_t226*_t24*_t335*_t559*_t82*gaa*params->gamma - _t1037*_t1790*_t317 - _t1097*_t306*_t782 - _t1216*_t1746 - _t1216*_t1753 - _t1241 - _t1248*_t1729 - _t1250*_t769 - _t1253*_t790 - _t1253*_t803 - _t1253*_t804 - _t1253*_t867 - _t1253*_t876 - _t1255*_t1257*_t1729 - 0.352e3 / 0.243e3*_t1258*_t345 - _t1259*_t1737 - 0.128e3 / 0.81e2*_t1261*_t1585*gaa - 0.128e3 / 0.27e2*_t1261*_t297*_t791 - _t1266*_t1752 - _t1270*_t1752 - _t1278*_t1726 - _t1285*_t1726 - 0.704e3 / 0.81e2*_t1289*_t978 - 0.32e2 / 0.81e2*_t1296*_t786 - _t1297*_t1590*_t330 - 0.8e1 / 0.27e2*_t1300*_t865 - 0.4e1 / 0.9e1*_t1304*_t1764 - _t1310*_t1768 - 0.4e1 / 0.9e1*_t1315*_t1777 - _t1317*_t812 - _t1318*_t1768 - _t1322*_t1781 - _t1333*_t1787 - _t1341*((0.4e1 / 0.9e1)*_hc0[1]*_t15*_t2*_t633*_t85 + (0.4e1 / 0.3e1)*_hc0[1]*_t15*_t258*_t85 - _t104*_t1524*_t1792 - _t107*_t1541 - _t1182*_t872 - _t1340*_t334 - _t1350*_t334 + _t15*_t17*_t335*_t555*_t556*(_t1544 + _t1545) - _t1547*_t834 - _t1548 - _t339*_t741 - _t342*_t741 - _t345*_t645 - _t727 - _t755*_t831) - _t1358*((0.16e2 / 0.81e2)*_hc0[1]*_t104*_t15*_t258*_t85 + (0.16e2 / 0.81e2)*_hc0[1]*_t15*_t258*_t79*_t85 + (0.16e2 / 0.9e1)*_hc0[1]*_t15*_t633*_t85 + (0.4e1 / 0.9e1)*_hc0[2]*_t15*_t17*_t197*_t225*_t335*_t556 + (0.4e1 / 0.9e1)*_hc0[2]*_t15*_t2*_t633*_t79*_t85 + (0.4e1 / 0.3e1)*_hc0[2]*_t15*_t258*_t79*_t85 + (0.16e2 / 0.27e2)*_t104*_t15*_t2*_t258*_t555*_t556*_t79 - _t1216*_t1799 - _t1216*_t1802 - 0.4e1 / 0.9e1*_t1255*_t1800 - _t1342 - _t1345*_t1729 - _t1347*_t1800 - _t1348*_t1800 - _t1351*_t1726 - _t1353*_t1726 + _t1357*_t15*_t17*_t335*_t555*_t556 - 0.104e3 / 0.27e2*_t15*_t1532 + _t15*_t17*_t1801*_t197*_t555*_t556 + _t15*_t197*_t555*_t556*_t6*(-_t1797 + _t1798) + (0.4e1 / 0.27e2)*_t15*_t2*_t225*_t226*_t633*_t79 + (0.4e1 / 0.9e1)*_t15*_t225*_t226*_t258*_t79 + _t15*_t335*_t555*_t556*_t6*(_t1797 + _t1798) - _t1521*_t741 - 0.32e2 / 0.27e2*_t1523*_t834 - _t1541*_t306 - _t1543*_t728*_t832 - _t1546*_t1750 - _t1546*_t1755 - _t1708*_t1792 - _t1709*_t227 - _t1711*_t228 - _t1711*_t345 - _t1714*_t309 - _t1743*_t325 - _t1743*_t733 - _t1793*_t339 - _t1793*_t342 - _t1794*_t741 - _t1795*_t709 - _t1796*_t709 - _t185*_t758 - _t185*_t797 - _t185*_t872 - _t223*_t636 - _t550*_t636 - _t645*_t788 - _t645*_t865 - _t741*_t764 - _t741*_t831) - 0.128e3 / 0.243e3*_t1503 - 0.352e3 / 0.243e3*_t1504 - _t1520*_t1749*_t334 - _t1535*_t173*_t348 - _t1536*_t169 - 0.16e2 / 0.81e2*_t1538 - _t1539*_t205*_t357 - 0.704e3 / 0.81e2*_t1540 - _t1549*_t1773*_t319 - _t1549*_t330*_t847 - _t155*_t1576*_t732 - _t155*_t1778*_t600 - _t155*_t348*_t779 - _t155*_t550*_t786 - _t155*_t586*_t855 - _t1553*_t1557 - _t1554*_t1557 - _t1557*_t1569 - _t1557*_t1783 - _t1559*_t205*_t349 - 0.2816e4 / 0.243e3*_t1561 - _t1563*_t1789 - _t1564*_t1763 - _t1564*_t1772 - 0.8e1 / 0.9e1*_t1568*_t762 - 0.32e2 / 0.9e1*_t1576*_t1734 - _t1581*_t877 - _t1582*_t814 - 0.128e3 / 0.27e2*_t1585*_t782 - 0.128e3 / 0.81e2*_t1586*_t2*_t834 - 0.128e3 / 0.27e2*_t1586*_t833 - 0.128e3 / 0.243e3*_t1588*_t823 - _t1590*_t812 - _t1591*_t1603 - _t1598*_t1765 - _t1603*_t1608 - _t1603*_t248*_t874 - _t1604*_t752 - _t1606*_t800 - _t1606*_t861 - _t1613*_t541 - 0.416e3 / 0.81e2*_t1614*_t767 - _t1615*_t1734*_t227 - _t1616*_t1739 - _t1617*_t1739 - 0.64e2 / 0.243e3*_t1618*_t540 - _t169*_t1791 - _t1735*_t769 - 0.16e2 / 0.81e2*_t1736*gaa - _t1737*_t1738 - _t1739*_t315 - _t1740*_t233*_t234 - _t1740*_t814 - _t1741*_t814 - _t1742*_t709 - _t1743*_t784*gaa - _t1744*_t797 - _t1744*_t872 - _t1748*_t709 - _t1750*_t1751 - _t1751*_t1755 - 0.32e2 / 0.81e2*_t1756*_t586 - _t1757*_t234*_t832 - _t1757*_t318*_t563 - _t1759*_t234*_t834 - _t1759*_t308*_t318 - 0.8e1 / 0.9e1*_t1760*_t581 - _t1761*_t234 - _t1761*_t318 - _t1762*_t588 - _t1762*_t598 - _t1762*_t839 - _t1763*_t802 - _t1765*_t591*gaa - _t1766*_t1767 - _t1766*_t1779 - _t1767*_t1771 - _t1770*_t781 - _t1771*_t1779 - _t1772*_t802 - _t1773*_t810*gaa - _t1774*_t1776 - _t1774*_t1784 - _t1780*_t781 - _t1782*_t779 - 0.16e2 / 0.27e2*_t1785*_t1786 - _t1788*_t545 - _t1790*_t237*_t751 - _t233*_t581*_t872 - _t233*_t762*_t797 - _t235*_t770 - 0.8e1 / 0.27e2*_t318*_t319*_t788 - _t349*_t650*_t853 - _t541*_t807 - _t743*_t849 - _t758*_t814 - _t758*_t877 - _t770*_t972 - _t774*_t851 - _t774*_t973 - _t779*_t980 - _t779*_t983 - _t788*_t816 - 0.16e2 / 0.27e2*_t802*_t805 - _t816*_t865) + 0.2e1*_t100*_t828 + 0.2e1*_t115*_t724 + _t203*_t359 + _t204*_t878 + _t250*_t336 + 0.4e1*_t294*_t332 + _t30*(_hc0[3]*_t1495*_t714 + _t104*_t1492*_t411 - _t1064*_t291 + _t1207*_t1729 + _t1210*_t334 + _t1216*_t1728 + _t1217*_t334 + _t134*_t826 + _t1379*_t1490 + _t1379*_t1733 - _t138*_t713 + _t1485*_t712 + _t1493*_t1730 + _t1494*_t823 + _t1502 + _t1634*_t198 - _t1635*_t292 + _t1719 + _t1721*_t723 + _t1726*_t711 + _t1727*_t215 + _t222*_t822 - _t291*_t410 - _t399*_t513 - _t405*_t713 - _t45*(_t1223*_t334 - _t138*_t716 + _t1496*_t823 + _t1721*_t715 + _t1723*_t86 + _t1731*_t411 + _t1732 - _t405*_t716 + _t715*_t824) + _t709*_t954 + _t723*_t824 + _t86*(_t1233*_t334 - _t138*_t516 + _t1475*_t823 + _t1720*_t86 + _t1721*_t720 + _t1722*_t411 + _t1724 - _t405*_t516 + _t720*_t824)) + _t337*_t818) + my_piecewise3(_t31, 0, _hc3[0]*((0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_hc2[2]*_t103*_t118*_t142*_t163*_t17*_t23*_t24*_t37*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_hc2[2]*_t103*_t163*_t2*_t23*_t24*_t258*_t32*_t37*_t50*gbb*params->gamma + (0.256e3 / 0.243e3)*M_CBRTPI*_hc2[1]*_t103*_t118*_t150*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t177*_t179*_t23*_t24*_t57*_t70*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t191*_t23*_t24*_t57*_t72*gbb*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t23*_t24*_t57*_t6*_t70*_t72*gbb*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_hc2[1]*_t103*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t124*_t141*_t17*_t23*_t24*_t57*_t72*gbb*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t118*_t124*_t23*_t24*_t50*_t57*_t6*_t72*gbb*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t118*_t141*_t23*_t24*_t37*_t57*_t6*gbb*params->gamma + (0.512e3 / 0.243e3)*M_CBRTPI*_hc2[1]*_t118*_t150*_t23*_t24*_t37*_t50*_t57*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t179*_t23*_t24*_t281*_t50*_t57*_t70*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t286*_t50*_t57*_t72*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t37*_t57*_t620*gbb*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t118*_t23*_t24*_t50*_t57*_t6*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t124*_t2*_t23*_t24*_t32*_t57*_t633*_t72*gbb*params->gamma + (0.416e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t1397*_t2*_t23*_t24*_t32*_t37*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t179*_t2*_t23*_t24*_t258*_t281*_t32*_t57*_t70*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t258*_t286*_t32*_t57*_t72*gbb*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_hc2[1]*_t23*_t24*_t258*_t32*_t37*_t50*_t57*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t141*_t17*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t17*_t23*_t24*_t50*_t57*_t70*_t72*gbb*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t23*_t24*_t37*_t50*_t57*_t6*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t103*_t2*_t23*_t24*_t258*_t32*_t57*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t2*_t23*_t24*_t32*_t37*_t57*_t633*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t124*_t142*_t17*_t23*_t24*_t57*_t72*gbb*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc2[2]*_t118*_t142*_t23*_t24*_t37*_t57*_t6*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t124*_t2*_t23*_t24*_t258*_t32*_t50*_t57*_t72*gbb*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t142*_t162*_t17*_t23*_t24*_t32*_t362*_t37*_t447*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[3]*_t103*_t118*_t142*_t17*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[3]*_t103*_t2*_t23*_t24*_t258*_t32*_t37*_t50*_t57*gbb*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t103*_t118*_t141*_t162*_t163*_t17*_t23*_t24*_t37*gbb*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t103*_t118*_t162*_t163*_t17*_t23*_t24*_t50*_t70*_t72*gbb*params->gamma + (0.512e3 / 0.243e3)*M_CBRTPI*_t103*_t118*_t162*_t163*_t23*_t24*_t37*_t50*_t6*gbb*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t103*_t124*_t142*_t17*_t23*_t24*_t32*_t446*_t447*_t72*gbb*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_t103*_t142*_t23*_t24*_t32*_t37*_t446*_t447*_t6*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t103*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t103*_t162*_t163*_t2*_t23*_t24*_t32*_t37*_t633*gbb*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t118*_t124*_t142*_t162*_t163*_t17*_t23*_t24*_t72*gbb*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t118*_t124*_t150*_t23*_t24*_t34*_t72*gbb*params->gamma + (0.256e3 / 0.243e3)*M_CBRTPI*_t118*_t142*_t162*_t163*_t23*_t24*_t37*_t6*gbb*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t70*_t72*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t177*_t179*_t23*_t24*_t286*_t34*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t177*_t23*_t24*_t34*_t472*_t664*_t70*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t179*_t191*_t23*_t24*_t281*_t34*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t179*_t23*_t24*_t34*_t657*_t70*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t647*_t72*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t118*_t177*_t179*_t23*_t24*_t34*_t6*_t70*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t118*_t179*_t23*_t24*_t281*_t34*_t6*_t70*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t118*_t191*_t23*_t24*_t34*_t6*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t118*_t23*_t24*_t286*_t34*_t6*_t72*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t124*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t50*_t72*gbb*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t124*_t23*_t24*_t258*_t32*_t34*_t72*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t141*_t17*_t23*_t24*_t32*_t362*_t37*_t446*_t447*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t142*_t17*_t23*_t24*_t32*_t361*_t37*_t446*_t447*gbb*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t362*_t446*_t447*_t50*_t70*_t72*gbb*params->gamma + (0.16e2 / 0.81e2)*M_CBRTPI*_t23*_t24*_t258*_t32*_t34*_t70*_t72*gbb*params->gamma + (0.64e2 / 0.243e3)*M_CBRTPI*_t23*_t24*_t32*_t362*_t37*_t446*_t447*_t50*_t6*gbb*params->gamma - _t1025*_t1699 - _t1029*_t481 - 0.128e3 / 0.243e3*_t103*_t1386*_t1412 - _t1093 - _t1094*_t1470 - _t1097*_t265*_t690 - _t1099*_t772 - _t1103*_t1470 - _t1106*_t1658 - 0.16e2 / 0.243e3*_t1111 - _t1116*_t1658 - 0.16e2 / 0.27e2*_t1119*_t2*_t771 - _t1126*_t361 - _t1130*_t369 - 0.32e2 / 0.81e2*_t1131 - _t1134*_t1447*_t1687 - _t1134*_t265*_t681 - _t1138*_t1434 - _t1141*_t650 - _t1146*_t120*_t155 - _t1146*_t1686 - _t1149*_t650 - _t1150*_t1702 - _t1154*_t1699 - _t1159*_t1696*_t664 - _t1167*_t1698*_t174 - _t1175*_t1700 - 0.256e3 / 0.27e2*_t118*_t1664*_t70*_t72 - _t1185*((0.8e1 / 0.3e1)*_hc2[2]*_t103*_t15*_t2*_t258*_t57 + (0.8e1 / 0.9e1)*_t103*_t15*_t162*_t163*_t2*_t258 - _t1182*_t941 - _t1183*_t361 - _t1184*_t361 - _t120*_t1541 - _t1402 + (0.4e1 / 0.27e2)*_t15*_t17*_t362*_t446*_t447*_t50 - _t1707*_t890 - _t369*_t644 - _t371*_t644 - _t373*_t645 - _t638 - _t656*_t893 - _t736*_t889) - _t120*_t1680 - _t1204*((0.8e1 / 0.3e1)*_hc2[1]*_hc2[2]*_t103*_t15*_t163*_t2*_t258*_t50 + (0.16e2 / 0.81e2)*_hc2[1]*_t103*_t15*_t258*_t57 + (0.104e3 / 0.27e2)*_hc2[1]*_t1397*_t15*_t2*_t57 + (0.16e2 / 0.81e2)*_hc2[1]*_t15*_t258*_t50*_t57 + (0.32e2 / 0.9e1)*_hc2[2]*_t103*_t15*_t2*_t57*_t633 + (0.4e1 / 0.9e1)*_hc2[2]*_t142*_t15*_t162*_t17*_t362*_t447 + (0.8e1 / 0.3e1)*_hc2[3]*_t103*_t15*_t2*_t258*_t50*_t57 + (0.16e2 / 0.81e2)*_t103*_t142*_t15*_t446*_t447*_t6 + (0.32e2 / 0.27e2)*_t103*_t15*_t162*_t163*_t2*_t633 - _t1187 - _t1192*_t1630 - _t1196*_t1630 - _t1201*_t361 - _t1202*_t361 - _t1388*_t1630 - _t1389*_t1656 - _t1392*_t1659*_t362 + (0.2e1 / 0.27e2)*_t141*_t15*_t17*_t362*_t446*_t447 + (0.2e1 / 0.27e2)*_t142*_t15*_t17*_t361*_t446*_t447 + (0.16e2 / 0.81e2)*_t15*_t362*_t446*_t447*_t50*_t6 - 0.4e1 / 0.27e2*_t1523*_t452 - 0.16e2 / 0.27e2*_t1524*_t1662 - _t1541*_t265 - _t157*_t1710 - _t157*_t1718 - _t160*_t1710 - _t164*_t1709 - _t164*_t50*_t737 - 0.8e1 / 0.3e1*_t1642*_t1708 - _t165*_t1711 - _t1707*_t448*_t728 - _t1710*_t369 - _t1710*_t371 - _t1711*_t373 - _t1712*_t639 - _t1712*_t641 - _t1713*_t620 - _t1714*_t268 - _t1715*_t620 - _t1716*_t644 - _t1717*_t639 - _t185*_t684 - _t185*_t941 - _t263*_t57*_t736 - _t371*_t643 - _t634*_t644 - _t644*_t893 - _t645*_t679 - _t645*_t938 - 0.16e2 / 0.9e1*_t890) - 0.128e3 / 0.243e3*_t1381 - _t1400*_t169 - _t1403*_t910 - _t1404*_t654*_t908 - _t1405*_t1408 - _t1405*_t434*_t654 - _t1406*_t169 - _t1407*_t169 - _t1409*_t702 - _t1409*_t946 - _t141*_t1660 - _t1410*_t1466 - 0.1024e4 / 0.81e2*_t1411*_t771*_t913 - _t1414*_t1416 - _t1414*_t1457 - _t1415*_t1703 - _t1417*_t939 - _t1422*_t1689 - _t1427*_t155 - _t1431*_t1651 - _t1431*_t1674 - 0.64e2 / 0.81e2*_t1435*_t1662 - _t1442*_t1630 - _t1445*_t1457 - _t1446*_t939 - _t1447*_t1688*_t459 - _t1451*_t1656 - _t1454*_t916 - _t1454*_t917 - _t1458*_t1659*_t362 - _t1461*_t916 - _t1461*_t917 - _t1462*_t939 - _t1468*_t697 - _t1471*_t916 - _t1471*_t917 - _t155*_t1679*_t59 - _t155*_t1694 - _t160*_t1661 - 0.32e2 / 0.27e2*_t164*_t1641*_t1643 - 0.352e3 / 0.243e3*_t1640 - 0.32e2 / 0.9e1*_t1641*_t1642*_t1643 - 0.2816e4 / 0.243e3*_t1644 - _t1645*_t172*_t889 - _t1645*_t448*_t60 - _t1646*_t433 - _t1646*_t438 - 0.16e2 / 0.243e3*_t1647 - 0.352e3 / 0.243e3*_t1648*_t165 - 0.256e3 / 0.27e2*_t1649*_t448 - 0.256e3 / 0.81e2*_t1649*_t452 - 0.64e2 / 0.81e2*_t1650*_t265 - 0.64e2 / 0.243e3*_t1650*_t268 - _t1651*_t671 - _t1652*_t620 - _t1653*_t1676 - _t1653*_t702 - _t1654*_t620 - _t1655*_t1676 - _t1655*_t702 - _t1657*_t672 - 0.704e3 / 0.81e2*_t1663 - 0.16e2 / 0.27e2*_t1665*_t172*_t913 - 0.32e2 / 0.81e2*_t1666 - _t1667*_t277 - _t1667*_t699 - _t1668*_t433 - _t1668*_t438 - 0.704e3 / 0.81e2*_t1670*_t1671 - _t1672*_t676 - _t1672*_t936 - _t1673*_t265 - _t1674*_t671 - _t1675*_t172 - _t1675*_t276 - _t1676*_t941 - _t1677*_t650 - _t1678*_t177*_t180*_t70*gbb - _t1678*_t480*_t73 - _t1679*_t1682 - _t1680*_t59 - _t1681*_t433 - _t1681*_t438 - _t1682*_t931 - _t1683*_t1684 - _t1684*_t1685 - _t1686*_t482 - _t1688*_t27*_t681 - _t1689*_t1690 - _t169*_t1697 - _t169*_t1704 - _t1691*_t650 - _t1693*_t174*gbb - _t1695*_t433 - _t1695*_t438 - _t1705*_t655 - _t1706*_t174 - 0.16e2 / 0.81e2*_t2*_t269*_t452*_t771 - _t481*_t926 - _t679*_t704 - 0.8e1 / 0.27e2*_t679*_t947 - _t684*_t702 - _t684*_t946 - 0.8e1 / 0.27e2*_t692*_t938 - _t702*_t941 - _t704*_t938) + 0.2e1*_t127*_t632 + _t148*_t386 + _t149*_t948 + _t193*_t363 + 0.4e1*_t257*_t288 + _t364*_t706 + _t41*(-_t1009*_t147*_t411 + _t1060*_t1630 + _t1064*_t254 + _t1066*_t361 + _t134*_t884 + _t1369*_t264 - _t1371*_t1379 - _t1377*_t1379 + _t1378*_t361 + _t1380 + _t141*_t1629 + _t143*_t1634 - _t145*_t400 + _t147*_t1622 + _t147*_t1625 + _t147*_t893 + _t157*_t880 + _t160*_t880 + _t1620 - _t1623*_t631 + _t1631*_t620 + _t1632*_t639 + _t1632*_t641 - _t1635*_t255 + _t254*_t410 + _t361*_t622 - _t45*(_hc3[6]*_t1622 + _hc3[6]*_t1625 + _hc3[6]*_t893 + _t1077*_t361 - _t1623*_t624 + _t1627*_t58 + _t1636*_t264 - _t1637*_t411 + _t1638) + _t58*(_hc3[2]*_t1622 + _hc3[2]*_t1625 + _hc3[2]*_t893 + _t1088*_t361 + _t1621*_t58 - _t1623*_t628 + _t1624*_t264 - _t1626*_t411 + _t1628) + _t634*_t883) + 0.2e1*_t76*_t886)) + 0.2e1*_t707 + 0.2e1*_t819 + 0.2e1*_t879 + 0.2e1*_t949;
  const double d4F_dna_dnb3 = _t1036 + _t3*(my_piecewise3(_t11, 0, _hc1[0]*((0.32e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_hc0[2]*_t17*_t20*_t226*_t23*_t24*_t82*_t953*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t104*_t112*_t17*_t23*_t239*_t24*_t321*_t82*_t85*gaa*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t112*_t23*_t24*_t6*_t82*_t85*_t96*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_hc0[1]*_t104*_t14*_t20*_t23*_t24*_t258*_t85*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t104*_t17*_t23*_t24*_t357*_t82*_t85*_t96*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc0[1]*_t112*_t14*_t2*_t23*_t24*_t633*_t85*_t96*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc0[1]*_t112*_t14*_t23*_t24*_t258*_t85*_t96*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t112*_t17*_t23*_t24*_t334*_t82*_t85*_t96*gaa*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_hc0[1]*_t14*_t20*_t23*_t24*_t258*_t79*_t85*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t82*_t85*_t952*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t20*_t23*_t24*_t334*_t6*_t82*_t85*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc0[2]*_t104*_t14*_t2*_t20*_t23*_t24*_t633*_t85*gaa*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc0[2]*_t104*_t14*_t20*_t23*_t24*_t258*_t85*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t104*_t17*_t20*_t23*_t24*_t334*_t82*_t85*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t104*_t17*_t20*_t23*_t24*_t82*_t85*_t956*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t14*_t17*_t20*_t225*_t23*_t24*_t515*_t556*_t953*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[2]*_t17*_t218*_t24*_t335*_t761*_t82*_t96*gaa*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[2]*_t20*_t23*_t24*_t335*_t6*_t82*_t85*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[3]*_t17*_t20*_t218*_t24*_t82*_t953*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t104*_t14*_t17*_t20*_t23*_t24*_t334*_t555*_t556*_t79*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t104*_t14*_t17*_t20*_t23*_t24*_t555*_t556*_t79*_t956*gaa*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t104*_t14*_t2*_t20*_t225*_t226*_t23*_t24*_t633*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t104*_t14*_t20*_t225*_t226*_t23*_t24*_t258*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t104*_t17*_t20*_t225*_t226*_t23*_t24*_t334*_t82*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t104*_t17*_t20*_t225*_t226*_t23*_t24*_t82*_t956*gaa*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t112*_t13*_t14*_t23*_t24*_t258*_t96*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t112*_t13*_t17*_t23*_t239*_t24*_t82*_t845*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t112*_t13*_t17*_t23*_t24*_t321*_t593*_t776*_t82*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t112*_t13*_t23*_t239*_t24*_t321*_t6*_t82*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t13*_t14*_t23*_t24*_t258*_t94*_t96*gaa*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t321*_t357*_t82*gaa*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t82*_t96*_t988*gaa*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t13*_t23*_t24*_t357*_t6*_t82*_t96*gaa*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t14*_t17*_t23*_t24*_t335*_t515*_t555*_t556*_t761*_t96*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t23*_t24*_t555*_t556*_t580*_t953*_t96*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_t14*_t2*_t20*_t23*_t24*_t258*_t335*_t555*_t556*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t14*_t20*_t24*_t335*_t515*_t555*_t556*_t559*gaa*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_t14*_t20*_t24*_t555*_t556*_t559*_t953*gaa*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t17*_t225*_t226*_t23*_t24*_t335*_t761*_t82*_t96*gaa*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t20*_t225*_t226*_t24*_t335*_t559*_t82*gaa*params->gamma - _t112*_t1775*_t320*_t873 - _t1248*_t1805 - _t1249*_t972 - _t1256*_t1736 - 0.64e2 / 0.243e3*_t1260*_t1587*_t953 - _t1266*_t1835 - _t1270*_t1835 - _t1275*_t952 - _t1281*_t952 - _t1305*_t1843*_t320 - _t1308*_t1848*_t330 - _t1321*_t1781*_t1833 - _t1330*_t777*_t845 - _t1332*_t1787*_t1833 - _t1341*_t1825 - _t1358*((0.8e1 / 0.27e2)*_hc0[1]*_t104*_t15*_t258*_t85 + (0.8e1 / 0.81e2)*_hc0[1]*_t15*_t258*_t79*_t85 + (0.2e1 / 0.3e1)*_hc0[2]*_t104*_t15*_t2*_t633*_t85 + 0.2e1*_hc0[2]*_t104*_t15*_t258*_t85 + (0.4e1 / 0.9e1)*_hc0[2]*_t15*_t17*_t225*_t515*_t556*_t953 + (0.2e1 / 0.27e2)*_t104*_t15*_t17*_t334*_t555*_t556*_t79 + (0.2e1 / 0.27e2)*_t104*_t15*_t17*_t555*_t556*_t79*_t956 + (0.2e1 / 0.9e1)*_t104*_t15*_t2*_t225*_t226*_t633 + (0.2e1 / 0.3e1)*_t104*_t15*_t225*_t226*_t258 + _t1263*_t1264*_t15*_t17*_t953*(-_t1509 - _t1510) + _t1268*_t15*_t17*_t226*_t953*(-_t1511 - _t1512) - _t1345*_t1805 + _t15*_t1506*_t258*_t335*_t555*_t556 + _t15*_t335*_t555*_t556*_t6*(_t1507 + _t1508) + (0.8e1 / 0.81e2)*_t15*_t555*_t556*_t6*_t953 - _t1505*_t952 - _t1514*_t1815 - _t1515*_t1745 - _t1516*_t1816 - _t1525*_t955 - _t1527*_t1820 - _t1533*_t339 - _t1533*_t342 - _t1534 - 0.4e1 / 0.3e1*_t1542 - _t1794*_t985 - _t1817*_t334 - _t1817*_t956 - _t1818*_t334 - _t1818*_t956 - _t1819*_t334 - _t1819*_t956 - _t1821*_t334 - _t1821*_t956 - _t284*_t865 - _t284*_t961 - _t326*_t952 - _t345*_t636 - _t497*_t872 - _t613*_t952 - _t829*_t959 - _t831*_t985) - 0.64e2 / 0.243e3*_t1503 - _t1537*_t839 - _t1537*_t854 - _t1551*_t1777 - _t1552*_t1783 - _t1552*_t857*_t95 - _t1556*_t1745 - _t1564*_t974 - _t1567*_t1764 - _t1570*_t865 - _t1573*_t1834 - _t1575*_t1836 - _t1575*_t875 - _t1579*_t872 - _t1580*_t855 - _t1586*_t729 - _t1590*_t1849 - _t1590*_t233*_t357 - _t1597*_t1834 - _t1599*_t1770 - _t1599*_t1780 - _t1600*_t297*_t952 - _t1602*_t342 - _t1605*_t1820 - _t1609*_t860 - _t1610*_t875 - _t1619 - _t1735*_t541 - _t1738*_t769 - 0.4e1 / 0.3e1*_t1740*_t1842 - _t1740*_t546 - _t1741*_t546 - _t1750*_t1845 - _t1750*_t1846 - _t1755*_t1845 - _t1755*_t1846 - _t1760*_t971 - _t1776*_t1841 - _t1778*_t1782 - _t1784*_t1841 - _t1785*_t979 - _t1786*_t812 - 0.8e1 / 0.3e1*_t1788*_t544 - _t1791*_t464 - _t1792*_t2*_t334*_t793 - _t1816*_t2*_t296*_t767 - _t1822*_t766 - _t1823*_t330 - _t1826*_t852 - _t1827*_t1828 - _t1827*_t979 - 0.16e2 / 0.27e2*_t1829 - _t1830*_t259 - _t1831*_t768 - _t1832*_t581 - _t1832*_t762 - _t1837*_t545 - _t1838*_t545 - _t1839*_t334 - _t1839*_t956 - _t1840*_t334 - _t1840*_t956 - _t1844*_t334 - _t1844*_t956 - _t1847*_t334 - _t1847*_t956 - _t1848*_t1849 - _t306*_t318*_t583 - _t317*_t320*_t988 - 0.16e2 / 0.3e1*_t318*_t791*_t833 - 0.16e2 / 0.9e1*_t318*_t834*_t869 - _t319*_t837*_t982 - _t319*_t872*_t971 - _t357*_t545*_t600 - _t545*_t581*_t855 - _t545*_t861 - _t583*_t867 - _t583*_t876 - _t586*_t62*_t961 - _t768*_t865 - _t802*_t974 - _t837*_t848) + _t100*_t957 + _t1473*_t359 + _t1474*_t336 + _t30*(_hc0[1]*_t1068*_t822 + _t1063*_t80 + _t1068*_t1728 + _t1068*_t1810 + _t1207*_t1805 + _t1490*_t1808 + _t1719 + _t1733*_t334 + _t1733*_t956 + _t1804*_t86 - _t1806*_t712 - _t1806*_t825 + _t1807*_t305 + _t1809*_t831 + _t1811*_t1812 + _t1814 + _t291*_t952 - _t402*_t712 - _t402*_t825) + _t81*_t990 + _t828*_t950 + _t878*_t958) + my_piecewise3(_t31, 0, _hc3[0]*((0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_hc2[2]*_t118*_t163*_t17*_t23*_t24*_t362*_t37*_t50*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[1]*_hc2[2]*_t163*_t2*_t23*_t24*_t258*_t32*_t362*_t37*gbb*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t124*_t23*_t24*_t57*_t6*_t72*gbb*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t150*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t179*_t23*_t24*_t281*_t57*_t70*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t23*_t24*_t286*_t57*_t72*gbb*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t23*_t24*_t57*_t6*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_hc2[1]*_t103*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t124*_t17*_t179*_t23*_t24*_t281*_t50*_t57*gbb*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t124*_t23*_t24*_t50*_t57*_t6*_t72*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t361*_t57*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t384*_t50*_t57*_t72*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t2*_t23*_t24*_t37*_t57*_t633*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t23*_t24*_t258*_t37*_t57*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t23*_t24*_t361*_t37*_t57*_t6*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[1]*_t124*_t179*_t2*_t23*_t24*_t258*_t281*_t32*_t57*gbb*params->gamma + (0.4928e4 / 0.243e3)*M_CBRTPI*_hc2[1]*_t17*_t23*_t24*_t37*_t50*_t57*_t997*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t258*_t32*_t384*_t57*_t72*gbb*params->gamma + (0.704e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t258*_t365*_t37*_t57*gbb*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_hc2[1]*_t23*_t24*_t258*_t32*_t37*_t50*_t57*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t23*_t24*_t32*_t37*_t57*_t633*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t103*_t118*_t124*_t17*_t23*_t24*_t50*_t57*_t72*gbb*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t23*_t24*_t37*_t50*_t57*_t6*gbb*params->gamma + (0.16e2 / 0.3e1)*M_CBRTPI*_hc2[2]*_t103*_t124*_t2*_t23*_t24*_t258*_t32*_t57*_t72*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t118*_t17*_t23*_t24*_t361*_t37*_t50*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t118*_t17*_t23*_t24*_t362*_t57*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t23*_t24*_t362*_t37*_t57*_t6*gbb*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t162*_t17*_t23*_t24*_t32*_t37*_t447*_t50*_t993*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[2]*_t2*_t23*_t24*_t258*_t32*_t361*_t37*_t57*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[3]*_t118*_t17*_t23*_t24*_t362*_t37*_t50*_t57*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_hc2[3]*_t2*_t23*_t24*_t258*_t32*_t362*_t37*_t57*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t103*_t118*_t124*_t162*_t163*_t17*_t23*_t24*_t50*_t72*gbb*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_t103*_t118*_t162*_t163*_t23*_t24*_t37*_t50*_t6*gbb*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t103*_t124*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t72*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t103*_t17*_t23*_t24*_t32*_t361*_t37*_t446*_t447*_t50*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t103*_t17*_t23*_t24*_t32*_t37*_t446*_t447*_t50*_t994*gbb*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t118*_t124*_t150*_t23*_t24*_t34*_t72*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t118*_t124*_t179*_t23*_t24*_t281*_t34*_t6*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t162*_t163*_t17*_t23*_t24*_t361*_t37*_t50*gbb*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t162*_t163*_t17*_t23*_t24*_t362*_t70*_t72*gbb*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t118*_t162*_t163*_t23*_t24*_t362*_t37*_t6*gbb*params->gamma + (0.16e2 / 0.3e1)*M_CBRTPI*_t118*_t17*_t179*_t23*_t24*_t281*_t286*_t34*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t118*_t17*_t179*_t23*_t24*_t34*_t70*_t906*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t281*_t34*_t472*_t664*_t70*gbb*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t72*_t895*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t118*_t179*_t23*_t24*_t281*_t34*_t6*_t70*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t118*_t23*_t24*_t286*_t34*_t6*_t72*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t118*_t23*_t24*_t34*_t384*_t6*_t72*gbb*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t124*_t17*_t23*_t24*_t32*_t362*_t446*_t447*_t50*_t72*gbb*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_t124*_t23*_t24*_t258*_t32*_t34*_t72*gbb*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t361*_t37*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t446*_t447*_t70*_t72*_t993*gbb*params->gamma + (0.1232e4 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t34*_t70*_t72*_t997*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t23*_t24*_t258*_t32*_t34*_t70*_t72*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t23*_t24*_t32*_t362*_t37*_t446*_t447*_t50*_t6*gbb*params->gamma + (0.32e2 / 0.243e3)*M_CBRTPI*_t23*_t24*_t32*_t37*_t446*_t447*_t6*_t993*gbb*params->gamma + (0.4928e4 / 0.243e3)*M_CBRTPI*_t23*_t24*_t34*_t37*_t6*_t997*gbb*params->gamma - _t1002*_t1868 - _t1004*_t1868 - _t1006*_t1455 - _t1006*_t661 - 0.8e1 / 0.3e1*_t1010*_t1434 - _t1010*_t1657*_t279 - _t1018*_t1653 - _t1018*_t1655 - _t1018*_t941 - _t1022*_t1463 - _t1023*_t1693 - _t1023*_t1698*_t179 - _t1025*_t1670*_t999 - _t1028*_t265*_t72 - _t1106*_t1876 - _t1116*_t1876 - _t1120*_t951 - _t1143*_t120*_t1702 - _t1167*_t120*_t1890 - _t1167*_t1890*_t59 - _t1170*_t680*_t924 - 0.128e3 / 0.9e1*_t118*_t124*_t1664*_t72 - _t1185*_t1865 - _t120*_t1440 - _t120*_t1459 - _t1204*(0.2e1*_hc2[1]*_hc2[2]*_t15*_t163*_t2*_t258*_t362 + (0.8e1 / 0.27e2)*_hc2[1]*_t103*_t15*_t258*_t57 + (0.8e1 / 0.81e2)*_hc2[1]*_t15*_t258*_t50*_t57 + (0.4e1 / 0.3e1)*_hc2[1]*_t15*_t57*_t633 + (0.4e1 / 0.9e1)*_hc2[2]*_t15*_t162*_t17*_t447*_t50*_t993 + 0.2e1*_hc2[2]*_t15*_t2*_t258*_t361*_t57 + 0.2e1*_hc2[3]*_t15*_t2*_t258*_t362*_t57 - _t1002*_t635 - _t1004*_t635 - _t1006*_t284 - _t1009*_t1513*_t57 + (0.2e1 / 0.27e2)*_t103*_t15*_t17*_t361*_t446*_t447*_t50 + (0.2e1 / 0.27e2)*_t103*_t15*_t17*_t446*_t447*_t50*_t994 - _t1192*_t1851 - _t1196*_t1851 - _t1382*_t369 - _t1382*_t371 - _t1388*_t1851 - _t1389*_t267*_t994 - _t1391*_t1717 - _t1392*_t1860 - _t1396*_t361 - _t1396*_t994 - _t1398 + (0.2e1 / 0.3e1)*_t15*_t162*_t163*_t2*_t258*_t361 + (0.8e1 / 0.27e2)*_t15*_t362*_t446*_t447*_t50*_t6 + (0.8e1 / 0.81e2)*_t15*_t446*_t447*_t6*_t993 - _t1716*_t498 - 0.2e1 / 0.3e1*_t1856*_t728 - _t1857*_t361 - _t1857*_t994 - _t1858*_t835 - _t1859*_t361 - _t1859*_t994 - _t284*_t938 - _t328*_t678 - _t373*_t636 - _t497*_t941 - _t498*_t893 - _t502*_t951 - _t503*_t951 - _t678*_t728*_t891) - 0.64e2 / 0.81e2*_t1381 - 0.64e2 / 0.81e2*_t1385*_t1412*_t881 - _t1405*_t169*_t929 - 0.8e1 / 0.3e1*_t1405*_t286*_t456 - _t1420*_t916 - _t1420*_t917 - _t1421*_t1690 - _t1423*_t938 - _t1426*_t373 - _t1429*_t916 - _t1429*_t917 - _t1433*_t276*_t373 - _t1433*_t936 - _t1436*_t1858 - _t1441*_t377 - _t1442*_t1851 - _t1448*_t916 - _t1448*_t917 - _t1452*_t1886 - _t1452*_t1887 - _t1453*_t373 - _t1455*_t1874 - _t1455*_t1875 - _t1455*_t1885 - _t1458*_t1860 - _t1460*_t276 - _t1465*_t1886 - _t1465*_t1887 - _t1467*_t911 - _t1469*_t916 - _t1469*_t917 - _t1472 - 0.352e3 / 0.81e2*_t1640 - 0.1408e4 / 0.81e2*_t1644 - _t1646*_t268 - 0.16e2 / 0.81e2*_t1647 - 0.128e3 / 0.27e2*_t1649*_t678 - _t1653*_t435 - _t1655*_t435 - 0.352e3 / 0.27e2*_t1663 - 0.8e1 / 0.9e1*_t1665*_t276*_t913 - _t1668*_t268 - _t1670*_t571*_t696 - 0.352e3 / 0.27e2*_t1671*_t1882 - _t1681*_t268 - _t1687*_t921*_t999 - _t1691*_t454 - _t1692*_t1696*_t1883 - _t1694*_t434 - _t1695*_t268 - _t1697*_t464 - _t1698*_t1703 - _t1701*_t174*_t32*_t929 - _t1704*_t464 - _t1705*_t909 - _t1706*_t1871 - 0.8e1 / 0.9e1*_t1856*_t269*_t771 - 0.128e3 / 0.9e1*_t1856*_t919 - _t1861*_t54 - _t1862*_t571*_t654 - 0.352e3 / 0.27e2*_t1863 - _t1864*_t654 - _t1866*_t1867 - _t1866*_t1877 - 0.1408e4 / 0.81e2*_t1869 - _t1870*_t688 - _t1873*_t928 - _t1878*_t434 - _t1879*_t916 - _t1879*_t917 - _t1880*_t361 - _t1880*_t994 - _t1881*_t361 - _t1881*_t994 - _t1884*_t944 - _t1888*_t361*_t678 - _t1888*_t678*_t994 - _t1892*_t928 - _t2*_t269*_t678*_t914 - 0.8e1 / 0.3e1*_t276*_t889*_t901 - _t435*_t941 - _t453*_t951 - _t60*_t678*_t902 - _t661*_t938) + _t1034*_t52 + _t1359*_t386 + _t1360*_t363 + _t41*(-_hc2[1]*_t1068*_t880 - _t1009*_t1812*_t253 + _t1060*_t1851 - _t1063*_t51 - _t1068*_t1629 - _t1068*_t1854 + 0.3e1*_t1371*_t361 + _t1377*_t361 + _t1377*_t994 + _t1620 + _t1806*_t621 + _t1806*_t882 + _t1850*_t58 + _t1852*_t264 + _t1853*_t893 + _t1855 + _t254*_t951 + _t402*_t621 + _t402*_t882) + _t76*_t995 + _t886*_t992 + _t948*_t996)) + 0.3e1*_t879 + 0.3e1*_t949;
  const double d4F_dnb4 = 0.4e1*_t1035 + _t3*(my_piecewise3(_t11, 0, _hc1[0]*((0.128e3 / 0.243e3)*M_CBRTPI*_hc0[1]*_t104*_t14*_t20*_t23*_t24*_t258*_t85*gaa*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t14*_t17*_t1895*_t20*_t225*_t23*_t24*_t556*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t112*_t13*_t14*_t23*_t24*_t258*_t96*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t1726*_t20*_t23*_t24*_t335*_t555*_t556*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t1899*_t20*_t23*_t24*_t335*_t555*_t556*gaa*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t1901*_t20*_t23*_t24*_t335*_t555*_t556*gaa*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t14*_t17*_t23*_t24*_t555*_t556*_t761*_t953*_t96*gaa*params->gamma + (0.128e3 / 0.243e3)*M_CBRTPI*_t14*_t20*_t24*_t555*_t556*_t559*_t953*gaa*params->gamma - _t1097*_t1830 - _t1134*_t786*_t961 - _t1143*_t1770*_t340 - _t1241 - _t1244*_t1736 - _t1248*_t1895 - _t1249*_t1735 - _t1254*_t1831 - _t1255*_t1257*_t1895 - _t1266*_t1903 - _t1270*_t1903 - _t1273*_t1902 - _t1279*_t334*_t834 - _t1279*_t834*_t956 - _t1291*_t972 - _t1292*_t1837 - _t1292*_t1838 - _t1292*_t1909 - _t1292*_t762*_t855 - _t1297*_t348*_t988 - _t1303*_t839 - _t1303*_t854 - _t1305*_t1911*_t349*_t845 - _t1308*_t1836*_t340 - _t1320*_t1781*_t1912 - _t1358*((0.32e2 / 0.81e2)*_hc0[1]*_t104*_t15*_t258*_t85 + (0.4e1 / 0.9e1)*_hc0[2]*_t15*_t17*_t1895*_t225*_t556 - 0.4e1 / 0.9e1*_t1255*_t1914 - _t1342 - _t1343*_t952 - _t1344*_t959 - _t1345*_t1895 - _t1347*_t1914 - _t1348*_t1914 + _t15*_t17*_t1801*_t335*_t555*_t556 + _t15*_t17*_t335*_t555*_t556*(_t1354 + (0.2e1 / 0.27e2)*_t1900) + _t15*_t17*_t335*_t555*_t556*(_t1355 + (0.2e1 / 0.27e2)*_t1898) + (0.32e2 / 0.81e2)*_t15*_t555*_t556*_t6*_t953 - _t1726*_t1799 - _t1726*_t1802 - _t1795*_t952 - _t1796*_t952 - _t1799*_t1899 - _t1799*_t1901 - _t1802*_t1899 - _t1802*_t1901 - _t1893*_t611 - _t1894*_t325 - _t1894*_t733 - _t1897*_t986 - _t1897*_t987 - _t1913*_t339 - _t1913*_t342 - _t1915*_t334 - _t1915*_t956 - _t1916*_t325 - _t1916*_t733 - _t1917*_t334 - _t1917*_t956 - _t345*_t726 - _t489*_t961) - _t14*_t1789*_t1843 - _t1726*_t1746 - _t1726*_t1753 - _t1738*_t770 - _t1742*_t952 - _t1746*_t1899 - _t1746*_t1901 - _t1748*_t952 - _t1749*_t1816*_t956 - _t1753*_t1899 - _t1753*_t1901 - 0.64e2 / 0.27e2*_t1756*_t786 - _t1767*_t1908 - _t1767*_t1910 - _t1769*_t1775*_t1911 - _t1779*_t1908 - _t1779*_t1910 - _t1787*_t1912*_t594 - _t1815*_t1846 - _t1822*_t545 - _t1823*_t357 - _t1825*_t349*_t751 - 0.16e2 / 0.9e1*_t1826*_t762 - _t1828*_t1849 - 0.64e2 / 0.27e2*_t1829 - _t1849*_t979 - _t1893*_t549 - _t1902*_t784 - _t1904*_t334 - _t1904*_t956 - _t1905*_t964 - _t1905*_t967 - _t1906*_t334 - _t1906*_t956 - _t1907*_t334 - _t1907*_t956 - _t319*_t868*_t952 - _t357*_t583*_t853 - 0.32e2 / 0.9e1*_t357*_t874*_t977 - _t848*_t988 - _t859*_t979) + 0.4e1*_t105*_t990 + 0.4e1*_t115*_t957 + _t30*(_t106*_t1804 + _t1207*_t1895 + _t1726*_t1728 + 0.3e1*_t1727*_t342 + _t1728*_t1899 + _t1728*_t1901 + _t1807*_t339 + _t1808*_t1811 + _t1809*_t959 + _t1810*_t956 + 0.3e1*_t1811*_t956 + _t1814 + _t1893*_t80 + _t1894*_t198 + _t1897*_t712 + 0.2e1*_t712*_t952 + 0.3e1*_t825*_t952) + 0.6e1*_t336*_t359) + my_piecewise3(_t31, 0, _hc3[0]*((0.128e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_hc2[2]*_t118*_t163*_t17*_t23*_t24*_t37*_t993*gbb*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc2[1]*_t103*_t118*_t124*_t17*_t179*_t23*_t24*_t281*_t57*gbb*params->gamma + (0.1024e4 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t124*_t23*_t24*_t57*_t6*_t72*gbb*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t150*_t23*_t24*_t37*_t57*gbb*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t23*_t24*_t384*_t57*_t72*gbb*params->gamma + (0.19712e5 / 0.243e3)*M_CBRTPI*_hc2[1]*_t103*_t17*_t23*_t24*_t37*_t57*_t997*gbb*params->gamma + (0.128e3 / 0.243e3)*M_CBRTPI*_hc2[1]*_t103*_t23*_t24*_t258*_t32*_t37*_t57*gbb*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t124*_t17*_t23*_t24*_t361*_t57*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t37*_t57*_t951*gbb*params->gamma + (0.512e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t23*_t24*_t361*_t37*_t57*_t6*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t17*_t23*_t24*_t361*_t37*_t57*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t17*_t23*_t24*_t37*_t57*_t994*gbb*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_hc2[2]*_t118*_t124*_t17*_t23*_t24*_t362*_t57*_t72*gbb*params->gamma + (0.512e3 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t23*_t24*_t362*_t37*_t57*_t6*gbb*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t162*_t17*_t1920*_t23*_t24*_t32*_t37*_t447*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc2[3]*_t118*_t17*_t23*_t24*_t37*_t57*_t993*gbb*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t103*_t118*_t162*_t163*_t17*_t23*_t24*_t361*_t37*gbb*params->gamma + (0.128e3 / 0.81e2)*M_CBRTPI*_t103*_t118*_t162*_t163*_t17*_t23*_t24*_t37*_t994*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t1032*_t118*_t17*_t23*_t24*_t34*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t118*_t124*_t150*_t23*_t24*_t34*_t72*gbb*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_t118*_t124*_t162*_t163*_t17*_t23*_t24*_t362*_t72*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t118*_t124*_t17*_t179*_t23*_t24*_t34*_t906*gbb*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_t118*_t124*_t17*_t23*_t24*_t281*_t34*_t472*_t664*gbb*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_t118*_t124*_t179*_t23*_t24*_t281*_t34*_t6*gbb*params->gamma + (0.512e3 / 0.81e2)*M_CBRTPI*_t118*_t162*_t163*_t23*_t24*_t362*_t37*_t6*gbb*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t179*_t23*_t24*_t281*_t34*_t384*gbb*params->gamma + (0.128e3 / 0.9e1)*M_CBRTPI*_t118*_t23*_t24*_t34*_t384*_t6*_t72*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t124*_t17*_t23*_t24*_t32*_t446*_t447*_t72*_t993*gbb*params->gamma + (0.4928e4 / 0.81e2)*M_CBRTPI*_t124*_t17*_t23*_t24*_t34*_t72*_t997*gbb*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t124*_t23*_t24*_t258*_t32*_t34*_t72*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t1921*_t23*_t24*_t32*_t362*_t37*_t446*_t447*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t361*_t362*_t37*_t446*_t447*gbb*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t362*_t37*_t446*_t447*_t994*gbb*params->gamma + (0.128e3 / 0.243e3)*M_CBRTPI*_t23*_t24*_t32*_t37*_t446*_t447*_t6*_t993*gbb*params->gamma + (0.19712e5 / 0.243e3)*M_CBRTPI*_t23*_t24*_t34*_t37*_t6*_t997*gbb*params->gamma - _t1002*_t1925 - _t1004*_t1925 - _t1006*_t1098 - _t1006*_t1935 - _t1010*_t1935*_t361 - _t1014*_t1896 - _t1022*_t1133*_t120 - 0.1408e4 / 0.27e2*_t1025*_t124*_t365*_t459 - 0.176e3 / 0.9e1*_t1026*_t1862 - 0.32e2 / 0.9e1*_t1027*_t120*_t1701 - _t1027*_t925 - _t1093 - _t1100*_t1918 - _t1102*_t1928 - _t1106*_t1926 - _t1116*_t1926 - _t1117*_t1928 - _t1132*_t1878 - _t1140*_t1677 - _t1140*_t1691 - _t1204*((0.32e2 / 0.81e2)*_hc2[1]*_t103*_t15*_t258*_t57 + (0.4e1 / 0.9e1)*_hc2[2]*_t15*_t162*_t17*_t1920*_t447 - _t1002*_t1190 - _t1004*_t1190 - _t1006*_t489 - _t1031*_t1896 - _t1187 - _t1189*_t369 - _t1189*_t371 - _t1191*_t1918 - _t1192*_t1920 - _t1193*_t1919 - _t1193*_t1944 - _t1196*_t1920 - _t1388*_t1920 - _t1392*_t1927 + (0.2e1 / 0.27e2)*_t15*_t17*_t1921*_t362*_t446*_t447 + (0.2e1 / 0.27e2)*_t15*_t17*_t361*_t362*_t446*_t447 + (0.2e1 / 0.27e2)*_t15*_t17*_t362*_t446*_t447*_t994 + (0.32e2 / 0.81e2)*_t15*_t446*_t447*_t6*_t993 - _t1713*_t951 - _t1715*_t951 - _t1717*_t1931 - _t1718*_t371 - _t1896*_t642 - _t190*_t1919 - _t190*_t1944 - _t1921*_t1943 - _t1921*_t1945 - _t1941*_t361 - _t1941*_t994 - _t1942*_t361 - _t1942*_t994 - _t1943*_t994 - _t1945*_t994 - _t373*_t726) - _t1236*_t38*gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t1237*_t1639 - 0.256e3 / 0.243e3*_t1381 - 0.256e3 / 0.243e3*_t1385*_t1412*_t993 - _t1405*_t384*_t457 - _t1416*_t1884 - _t1424*_t1896 - _t1442*_t1920 - _t1443*_t1883*_t1891 - _t1458*_t1927 - _t158*_t1657*_t1931 - _t1642*_t1886*_t361 - 0.32e2 / 0.81e2*_t1647 - 0.704e3 / 0.81e2*_t1648*_t373 - _t1652*_t951 - _t1654*_t951 - _t1660*_t994 - _t1661*_t369 - 0.64e2 / 0.27e2*_t1666 - _t1673*_t373 - _t1679*_t1938 - _t1683*_t1940 - _t1685*_t1940 - _t179*_t1884*_t1939 - _t181*_t1865*_t942 - _t1861*_t434 - 0.1408e4 / 0.27e2*_t1863 - _t1864*_t929 - _t1867*_t1889 - 0.5632e4 / 0.81e2*_t1869 - _t1870*_t943 - _t1872*_t909 - _t1873*_t1939 - _t1874*_t1935 - _t1875*_t1935 - _t1877*_t1889 - 0.176e3 / 0.9e1*_t1882*_t281*_t484 - _t1885*_t1935 - _t1886*_t1933 - _t1892*_t1939 - _t1921*_t1932 - _t1921*_t1933*_t685 - _t1923*_t916 - _t1923*_t917 - _t1924*_t916 - _t1924*_t917 - _t1929*_t361 - _t1929*_t994 - _t1930*_t361 - _t1930*_t994 - _t1932*_t994 - _t1934*_t916 - _t1934*_t917 - _t1936*_t361 - _t1936*_t994 - _t1937*_t916 - _t1937*_t917 - _t1938*_t931) + 0.4e1*_t1034*_t117 + 0.4e1*_t127*_t995 + 0.6e1*_t363*_t386 + _t41*(_t1002*_t1853 + _t1004*_t1853 + _t1060*_t1920 + _t119*_t1850 + _t143*_t1919 + _t1629*_t1921 + _t1629*_t361 + _t1629*_t994 + _t1631*_t951 + _t1852*_t369 + _t1852*_t371 + _t1854*_t994 + _t1855 + _t1896*_t621 + _t1918*_t51 + _t1922*_t361 + _t1922*_t994))) + 0.4e1*_t991;
  const double d4F_dna3_dgaa = 0.3e1*_t1039 + _t3*my_piecewise3(_t11, 0, _hc1[0]*((0.32e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t140*_t17*_t20*_t23*_t24*_t82*_t85*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_hc0[1]*_t17*_t23*_t24*_t79*_t82*_t85*_t94*_t96*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t20*_t23*_t24*_t6*_t79*_t82*_t85*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc0[2]*_t17*_t197*_t20*_t218*_t24*_t82*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t13*_t150*_t20*_t23*_t24*_t82*params->gamma + (0.1232e4 / 0.81e2)*M_CBRTPI*_t13*_t17*_t20*_t23*_t24*_t533*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t237*_t239*_t24*_t82*_t94*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t248*_t82*_t96*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t13*_t23*_t24*_t6*_t82*_t94*_t96*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t20*_t23*_t24*_t511*_t555*_t556*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t17*_t197*_t20*_t225*_t226*_t23*_t24*_t82*params->gamma - _t1171*_t1324 - _t1294*_t1419 - _t1307*_t1419 - _t1314*_t1419 - _t1410*_t213 - _t1946 - _t1947*_t223 - _t1947*_t550 - _t1948*_t510 - _t1949*_t235 - _t535 - _t538*_t999 - _t543 - _t554 - _t562 - _t565 - _t566 - _t568 - _t570 - _t574 - _t575 - _t577*_t582 - _t581*_t587 - _t589 - _t597 - _t599 - _t609 - _t615) + _t1038*_t532 + 0.3e1*_t203*_t389 - _t29*_t531);
  const double d4F_dna3_dgbb = 0.3e1*_t1041 + _t3*my_piecewise3(_t31, 0, _hc3[0]*((0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t37*_t407*_t446*_t447*params->gamma - _t141*_t1953 - _t1410*_t61 - _t157*_t1952 - _t160*_t1952 - _t191*_t486 - _t1949*_t458 - _t1950 - _t1953*_t413 - _t1954*_t433 - _t1954*_t438 - _t1955*_t468 - _t437 - _t440 - _t444 - _t445 - _t450 - _t451 - _t455 - _t463 - _t466 - _t470 - _t476 - _t479 - _t493 - _t505) + _t1040*_t428 + 0.3e1*_t148*_t391 - _t40*_t427);
  const double d4F_dna2_dnb_dgaa = _t1039 + _t1956 + _t3*my_piecewise3(_t11, 0, _hc1[0]*((0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t17*_t23*_t24*_t82*_t85*_t94*_t96*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t112*_t17*_t23*_t24*_t79*_t82*_t85*_t96*params->gamma + (0.128e3 / 0.27e2)*M_CBRTPI*_hc0[1]*_t2*_t20*_t23*_t24*_t258*_t82*_t85*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc0[1]*_t20*_t23*_t24*_t6*_t79*_t82*_t85*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t104*_t17*_t20*_t23*_t24*_t79*_t82*_t85*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t104*_t17*_t20*_t225*_t226*_t23*_t24*_t79*_t82*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t13*_t150*_t20*_t23*_t24*_t82*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t239*_t24*_t321*_t82*_t94*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t330*_t82*_t96*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t13*_t23*_t24*_t6*_t82*_t94*_t96*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t197*_t20*_t23*_t24*_t555*_t556*_t710*params->gamma - _t1037*_t1564 - _t1037*_t802 - _t108*_t797 - _t1470*_t302 - _t1607*_t1960 - _t173*_t804 - _t1758*_t792 - _t1957*_t223 - _t1957*_t550 - _t1958*_t213 - _t1959*_t794 - _t1959*_t795 - _t1963 - _t248*_t780 - _t27*_t775 - _t318*_t781 - _t343*_t764 - _t54*_t588 - _t576*_t763 - _t62*_t800 - _t725 - _t744 - _t745 - _t746 - _t747 - _t748 - _t750 - _t753 - _t754 - _t757 - _t759 - _t762*_t787 - _t773 - _t778 - _t785 - _t789 - _t796) + _t1038*_t105 + _t1043*_t204 + _t203*_t393 - _t29*_t724 + _t389*_t708);
  const double d4F_dna2_dnb_dgbb = _t1041 + _t1964 + _t3*my_piecewise3(_t31, 0, _hc3[0]*((0.32e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t141*_t17*_t23*_t24*_t37*_t57*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t50*_t57*_t70*_t72*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t258*_t32*_t57*_t70*_t72*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t2*_t23*_t24*_t32*_t37*_t57*_t633*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t118*_t142*_t17*_t23*_t24*_t37*_t57*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t2*_t23*_t24*_t258*_t32*_t37*_t50*_t57*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t103*_t142*_t17*_t23*_t24*_t32*_t37*_t446*_t447*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t118*_t142*_t162*_t163*_t17*_t23*_t24*_t37*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t37*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t177*_t179*_t23*_t24*_t34*_t70*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t118*_t17*_t191*_t23*_t24*_t34*_t72*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t37*_t50*params->gamma - _t1045*_t679 - _t121*_t684 - _t1437*_t166 - _t1439*_t174 - _t1447*_t174 - _t1470*_t260 - _t157*_t1965 - _t160*_t1965 - _t172*_t1966 - _t172*_t691 - _t191*_t379 - _t1955*_t667 - _t1958*_t61 - _t1967 - _t286*_t655 - _t648 - _t649 - _t651 - _t653 - _t658 - _t659 - _t660 - _t666 - _t669 - _t670 - _t673 - _t675 - _t677 - _t682 - _t686) + _t1040*_t117 + _t1046*_t149 + _t148*_t395 + _t391*_t619 - _t40*_t632);
  const double d4F_dna_dnb2_dgaa = _t1050 + _t1956 + _t3*my_piecewise3(_t11, 0, _hc1[0]*((0.64e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t104*_t112*_t17*_t23*_t24*_t82*_t85*_t96*params->gamma + (0.8e1 / 0.27e2)*M_CBRTPI*_hc0[1]*_t14*_t2*_t20*_t23*_t24*_t633*_t85*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_hc0[1]*_t14*_t20*_t23*_t24*_t258*_t85*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[1]*_t17*_t20*_t23*_t24*_t334*_t82*_t85*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_hc0[2]*_t17*_t20*_t218*_t24*_t335*_t82*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t112*_t13*_t17*_t23*_t239*_t24*_t321*_t82*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t13*_t150*_t20*_t23*_t24*_t82*params->gamma + (0.8e1 / 0.9e1)*M_CBRTPI*_t13*_t17*_t23*_t24*_t357*_t82*_t96*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t20*_t23*_t24*_t335*_t515*_t555*_t556*params->gamma + (0.32e2 / 0.81e2)*M_CBRTPI*_t17*_t20*_t225*_t226*_t23*_t24*_t335*_t82*params->gamma - _t1042*_t1836 - _t1042*_t875 - _t1048*_t1592 - _t107*_t1961 - _t108*_t872 - _t1470*_t213 - _t173*_t867 - _t173*_t876 - _t1758*_t868 - _t1957*_t340 - _t1957*_t855 - _t1958*_t302 - _t1959*_t870 - _t1960*_t309*_t318 - _t1963 - _t1968*_t330 - 0.16e2 / 0.9e1*_t21*_t295*_t833 - _t343*_t831 - _t54*_t854 - _t581*_t864 - _t838 - _t840 - _t841 - _t842 - _t844 - _t846 - _t850*_t852 - _t858 - _t862 - _t863 - _t866) + _t1043*_t337 + _t1049*_t81 - _t29*_t828 + _t336*_t389 + _t393*_t708);
  const double d4F_dna_dnb2_dgbb = _t1052 + _t1964 + _t3*my_piecewise3(_t31, 0, _hc3[0]*((0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t17*_t23*_t24*_t57*_t70*_t72*params->gamma + (0.256e3 / 0.81e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t23*_t24*_t37*_t57*_t6*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[1]*_t118*_t124*_t17*_t23*_t24*_t50*_t57*_t72*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t124*_t2*_t23*_t24*_t258*_t32*_t57*_t72*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_hc2[2]*_t103*_t118*_t17*_t23*_t24*_t37*_t50*_t57*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t103*_t2*_t23*_t24*_t258*_t32*_t37*_t57*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t103*_t118*_t162*_t163*_t17*_t23*_t24*_t37*_t50*params->gamma + (0.16e2 / 0.27e2)*M_CBRTPI*_t103*_t162*_t163*_t2*_t23*_t24*_t258*_t32*_t37*params->gamma + (0.64e2 / 0.27e2)*M_CBRTPI*_t118*_t124*_t23*_t24*_t34*_t6*_t72*params->gamma + (0.64e2 / 0.81e2)*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t37*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t179*_t23*_t24*_t281*_t34*_t70*params->gamma + (0.16e2 / 0.9e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t286*_t34*_t72*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t362*_t37*_t446*_t447*_t50*params->gamma - _t1021*_t944 - _t1045*_t938 - _t121*_t941 - _t1437*_t374 - _t1439*_t939 - _t1447*_t939 - _t1470*_t61 - _t1958*_t260 - _t1965*_t369 - _t1965*_t371 - _t1966*_t276 - _t1967 - _t1969*_t928 - _t276*_t691 - _t286*_t910 - _t295*_t918*_t920 - _t296*_t900 - _t888 - _t896 - _t898 - _t899 - _t903 - _t905 - _t907 - _t912 - _t915 - _t923 - _t927 - _t932 - _t933 - _t934 - _t935 - _t937 - _t940) + _t1046*_t364 + _t1051*_t52 + _t363*_t391 + _t395*_t619 - _t40*_t886);
  const double d4F_dnb3_dgaa = 0.3e1*_t1050 + _t3*my_piecewise3(_t11, 0, _hc1[0]*((0.8e1 / 0.81e2)*M_CBRTPI*_t14*_t17*_t20*_t23*_t24*_t555*_t556*_t953*params->gamma - _t112*_t980 - _t112*_t983 - _t1410*_t302 - _t1419*_t1837 - _t1419*_t1838 - _t1419*_t1909 - _t1946 - _t1947*_t340 - _t1947*_t855 - _t1948*_t952 - _t1949*_t972 - _t1968*_t357 - _t464*_t854 - _t762*_t975 - _t850*_t971 - _t960 - _t962 - _t963 - _t965 - _t966 - _t968 - _t969 - _t970 - _t981 - _t989) + _t1049*_t958 - _t29*_t957 + 0.3e1*_t336*_t393);
  const double d4F_dnb3_dgbb = 0.3e1*_t1052 + _t3*my_piecewise3(_t31, 0, _hc3[0]*((0.64e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t103*_t118*_t124*_t17*_t23*_t24*_t57*_t72*params->gamma + (0.256e3 / 0.27e2)*M_CBRTPI*_hc2[1]*_t103*_t118*_t23*_t24*_t37*_t57*_t6*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[1]*_t118*_t17*_t23*_t24*_t361*_t37*_t57*params->gamma + (0.32e2 / 0.9e1)*M_CBRTPI*_hc2[2]*_t118*_t17*_t23*_t24*_t362*_t37*_t57*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t118*_t124*_t17*_t179*_t23*_t24*_t281*_t34*params->gamma + (0.64e2 / 0.9e1)*M_CBRTPI*_t118*_t124*_t23*_t24*_t34*_t6*_t72*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t150*_t23*_t24*_t34*_t37*params->gamma + (0.32e2 / 0.27e2)*M_CBRTPI*_t118*_t162*_t163*_t17*_t23*_t24*_t362*_t37*params->gamma + (0.8e1 / 0.3e1)*M_CBRTPI*_t118*_t17*_t23*_t24*_t34*_t384*_t72*params->gamma + (0.8e1 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t32*_t37*_t446*_t447*_t993*params->gamma + (0.1232e4 / 0.81e2)*M_CBRTPI*_t17*_t23*_t24*_t34*_t37*_t997*params->gamma - _t1001 - _t1003 - _t1005 - _t1007 - _t1008 - _t1012 - _t1013 - _t1016 - _t1017 - _t1019 - _t1020 - _t1022*_t1871 - _t1024 - _t1030 - _t1033 - _t1410*_t260 - _t1871*_t1969 - _t1949*_t377 - _t1950 - _t1952*_t369 - _t1952*_t371 - _t1970*_t361 - _t1970*_t994 - _t1971*_t916 - _t1971*_t917 - _t275*_t926 - _t384*_t910 - _t998) + _t1051*_t996 + 0.3e1*_t363*_t395 - _t40*_t995);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
#endif
#endif
}
#endif