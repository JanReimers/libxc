/*
  Generated from python/gga_exc/gga_x_s12.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_s12
*/

#ifndef _GGA_X_S12_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void s12g_f_inner_pf(const xc_func_type *p, double x2, double *out) {
  const gga_x_s12_params *params = (const gga_x_s12_params *)(p->params);

  const double _t1 = params->E*x2;
  const double _t2 = params->C*x2 + params->D*(x2 * x2);
  const double _t3 = _t1 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*params->B;
  const double _t8 = _t4*_t7;
  const double _t9 = _t2*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = params->D*x2;
  const double _t11 = 0.2e1*_t10 + params->C;
  const double _t12 = _t11*_t8;
  const double _t13 = (0.1e1 / (_t3 * _t3));
  const double _t14 = ((params->E) * (params->E));
  const double _t15 = _t13*_t14;
  const double _t16 = _t2*_t7;
  const double _t17 = _t16*x2;
  const double _t18 = -_t11;
  const double _t19 = _t18*_t2;
  const double _t20 = (0.1e1 / (_t5 * _t5));
  const double _t21 = _t20*params->B;
  const double _t22 = _t21*_t4;
  const double _t23 = _t1*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _t8*params->D;
  const double _t25 = 0.2e1*params->E;
  const double _t26 = 0.2e1*_t15;
  const double _t27 = _t11*_t7*x2;
  const double _t28 = _t2*params->D;
  const double _t29 = 0.2e1*_t23;
  const double _t30 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t31 = ((params->E) * (params->E) * (params->E));
  const double _t32 = _t30*_t31;
  const double _t33 = _t11*_t18;
  const double _t34 = _t19*_t21*x2;
  const double _t35 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t36 = -0.4e1*_t10 - 0.2e1*params->C;
  const double _t37 = _t35*_t36*params->B;
  const double _t38 = _t19*_t4;
  const double _t39 = _t1*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 0.6e1*params->E;
  const double _t41 = 0.6e1*_t10;
  const double _t42 = _t15*_t7;
  const double _t43 = 0.6e1*_t11;
  const double _t44 = _t23*params->D;
  const double _t45 = _t43*x2;
  const double _t46 = 0.6e1*_t32;
  const double _t47 = ((params->E) * (params->E) * (params->E) * (params->E))/(_t3 * _t3 * _t3 * _t3);
  const double _t48 = _t15*_t21;
  const double _t49 = _t22*params->E;
  const double _t50 = 0.6e1*_t19;
  const double _t51 = _t37*_t4;
  const double _t52 = _t1*_t51;
  const double _t53 = _t35*params->B;
  const double _t54 = _t39*params->D;
  const double _t55 = 0.3e1*_t37;
  const double _t56 = _t1*_t4;
  const double _t57 = _t33*_t56;
  const double _t58 = _t38*params->E;
  const double _t59 = _t15*_t19;
  const double _t60 = _t59*x2;
  const double _t61 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t62 = -_t41 - 0.3e1*params->C;
  const double _t63 = _t61*_t62*params->B;
  const double _t64 = _t36*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = 0.24e2*params->D;
  const double _t66 = ((params->D) * (params->D));
  const double _t67 = 0.24e2*_t47;
  const double _t68 = 0.24e2*_t48;
  const double _t69 = 0.16e2*params->D;
  const double _t70 = _t53*_t69;
  const double _t71 = 0.12e2*_t37;
#endif

  const double f = _t1*_t9 + params->A;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t1*_t12 - _t15*_t17 + _t19*_t23 + _t9*params->E;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0.2e1*_t1*_t24 + _t12*_t25 - _t16*_t26 + 0.2e1*_t17*_t32 + _t19*_t22*_t25 - _t26*_t27 - _t26*_t34 - _t28*_t29 + _t29*_t33 + _t37*_t39;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _t16*_t46 - 0.6e1*_t17*_t47 + _t18*_t43*_t49 + 0.6e1*_t18*_t44 - _t18*_t45*_t48 + _t2*_t41*_t48 - _t22*_t28*_t40 + _t24*_t40 - 0.4e1*_t28*_t52 + _t32*_t45*_t7 + _t34*_t46 + _t39*_t64 - _t41*_t42 - _t42*_t43 - _t43*_t44 - _t48*_t50 - 0.4e1*_t53*_t54 + _t55*_t57 + _t55*_t58 - _t55*_t60;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = -_t10*_t18*_t68 - 0.24e2*_t10*_t2*_t21*_t32 + 0.24e2*_t11*_t13*_t14*_t20*params->B*params->D*x2 + 0.24e2*_t11*_t18*_t20*_t30*_t31*params->B*x2 + 0.12e2*_t11*_t18*_t35*_t36*_t4*params->B*params->E + 0.4e1*_t11*_t18*_t36*_t4*_t61*_t62*params->B*params->E*x2 + 0.24e2*_t11*_t30*_t31*_t6*params->B - _t11*_t49*_t65 - _t11*_t52*_t69 + 0.16e2*_t13*_t14*_t18*_t2*_t35*params->B*params->D*x2 + 0.24e2*_t13*_t14*_t2*_t20*params->B*params->D + 0.16e2*_t13*_t14*_t2*_t35*_t36*params->B*params->D*x2 - _t15*_t33*_t71*x2 - _t16*_t67 + 0.24e2*_t18*_t2*_t20*_t30*_t31*params->B + 0.12e2*_t18*_t2*_t30*_t31*_t35*_t36*params->B*x2 + 0.4e1*_t18*_t2*_t36*_t4*_t61*_t62*params->B*params->E + _t18*_t2*_t36*_t4*_t62*params->B*params->E*x2*(-0.8e1*_t10 - 0.4e1*params->C)/pow(_t5, 0.5e1) + 0.24e2*_t18*_t20*_t4*params->B*params->D*params->E + 0.12e2*_t18*_t35*_t36*_t4*params->B*params->D*params->E*x2 + 0.24e2*_t2*_t35*_t4*_t66*params->B*params->E*x2 + 0.24e2*_t2*_t6*params->B*pow(params->E, 0.5e1)*x2/pow(_t3, 0.5e1) - 0.24e2*_t23*_t66 - _t27*_t67 - 0.16e2*_t28*_t51*params->E - 0.6e1*_t28*_t56*_t64 + 0.24e2*_t30*_t31*_t6*params->B*params->D*x2 - _t33*_t68 - _t34*_t67 - _t36*_t50*_t56*_t61*params->B*params->D - _t42*_t65 - 0.8e1*_t54*_t63 - _t57*_t70 - _t58*_t70 - _t59*_t71 - 0.4e1*_t60*_t64;
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void s12g_f_pf(const xc_func_type *p, double x2, double *out) {
  const gga_x_s12_params *params = (const gga_x_s12_params *)(p->params);

  double _hc0[5];
  s12g_f_inner_pf(p, x2, _hc0);

  const double f = _hc0[0]*params->bx;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc0[1]*params->bx;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc0[2]*params->bx;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc0[3]*params->bx;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = _hc0[4]*params->bx;
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const gga_x_s12_params *params = (const gga_x_s12_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = pow(n_s, -0.8e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t22 = (0.8e1 / 0.3e1)*sigma_ss;
  const double _t23 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = pow(n_s, -0.9e1);
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t32 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t34 = (sigma_ss * sigma_ss);
  const double _t35 = (0.64e2 / 0.9e1)*_t34;
  const double _t39 = pow(n_s, -0.5e1);
  const double _t42 = (0.8e1 / 0.9e1)*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = pow(n_s, -0.10e2);
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t57 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t58 = (0.512e3 / 0.27e2)*_t57;
  const double _t64 = (0.2e1 / 0.9e1)*sigma_ss;
  const double _t66 = (0.32e2 / 0.9e1)*_t34;
#endif
  double _hc0[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[5];
  s12g_f_pf(p, _t3*sigma_ss, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[0]*_hc1[1];
  const double _t7 = my_piecewise3(_t4, 0, _t3*_t6);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc0[0]*_hc1[2];
  const double _t10 = my_piecewise3(_t4, 0, _t8*_t9);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _hc0[0]*_hc1[3];
  const double _t13 = my_piecewise3(_t4, 0, _t11*_t12);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[0]*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.8e1 / 0.3e1)*_t15*_t6;
  const double _t17 = _hc0[5]*_t2;
  const double _t18 = (0.1e1 / 0.6e1)*_t17;
  const double _t19 = my_piecewise3(_t4, 0, -_hc1[0]*_t18/(n_s * POW_1_3(n_s)) - _t16*sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t20*_t9;
  const double _t24 = my_piecewise3(_t4, 0, -_hc1[1]*_t18*_t23 - _t16 - _t21*_t22);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _t12*_t25;
  const double _t28 = my_piecewise3(_t4, 0, -_hc1[2]*_t18*_t27 - 0.16e2 / 0.3e1*_t21 - _t22*_t26);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.88e2 / 0.9e1)*_t30*_t6;
  const double _t33 = _t32*_t9;
  const double _t36 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t37 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t38 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[9]/(M_CBRTPI * M_CBRTPI);
  const double _t40 = _hc1[1]*_t17;
  const double _t41 = _t39*_t40;
  const double _t43 = my_piecewise3(_t4, 0, _t17*_t36/(n_s * n_s * POW_1_3(n_s)) + _t3*_t37*_t38 + _t31*sigma_ss + _t33*_t35 + _t41*_t42);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t12*_t44;
  const double _t46 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t48 = _hc1[2]*_t17;
  const double _t49 = _t47*_t48;
  const double _t50 = my_piecewise3(_t4, 0, _t31 + 0.24e2*_t33*sigma_ss + _t35*_t45 + _t38*_t46*_t8 + (0.10e2 / 0.9e1)*_t41 + _t42*_t49);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc1[2]*_t38;
  const double _t52 = _hc1[3]*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = (0.1232e4 / 0.27e2)*_t6/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t54 = _hc0[12]/M_PI;
  const double _t55 = _t9/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t56 = _t12/pow(n_s, 0.11e2);
  const double _t59 = _hc1[0]*_t17;
  const double _t60 = _hc1[0]*_t38;
  const double _t61 = _t40/pow(n_s, 0.6e1);
  const double _t62 = _hc1[1]*_t38;
  const double _t63 = _t20*_t62;
  const double _t65 = _t48/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t67 = my_piecewise3(_t4, 0, -0.1e1 / 0.9e1*_t15*_t60 - _t23*_t37*_t54 - 0.704e3 / 0.9e1*_t34*_t55 - _t53*sigma_ss - _t56*_t58 - 0.14e2 / 0.27e2*_t59/(n_s * n_s * n_s * POW_1_3(n_s)) - 0.20e2 / 0.3e1*_t61*sigma_ss - _t63*_t64 - _t65*_t66);
#endif

  const double f = my_piecewise3(_t4, 0, _t5*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t4, 0, _t7*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t4, 0, _t10*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t4, 0, _t13*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t14/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t4, 0, _t19*n_s + _t5);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t4, 0, _t24*n_s + _t7);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t4, 0, _t10 + _t28*n_s);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t4, 0, _t13 + n_s*my_piecewise3(_t4, 0, -_hc1[3]*_t18*_t29 - _t14*_t22/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - 0.8e1*_t26));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t4, 0, 0.2e1*_t19 + _t43*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t4, 0, 0.2e1*_t24 + _t50*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t4, 0, 0.2e1*_t28 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.36e2)*_t11*_t51 + _t14*_t35/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.304e3 / 0.9e1)*_t33 + _t42*_t52/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.344e3 / 0.9e1)*_t45*sigma_ss + 0.2e1*_t49));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t4, 0, 0.3e1*_t43 + _t67*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t4, 0, 0.3e1*_t50 + n_s*my_piecewise3(_t4, 0, -_t14*_t58/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t25*_t51*_t64 - _t27*_t46*_t54 - 0.1216e4 / 0.9e1*_t34*_t56 - _t52*_t66/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t53 - 0.5456e4 / 0.27e2*_t55*sigma_ss - 0.194e3 / 0.27e2*_t61 - 0.1e1 / 0.3e1*_t63 - 0.124e3 / 0.9e1*_t65*sigma_ss));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t4, 0, 0.4e1*_t67 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t8/(M_PI * M_CBRTPI) + (0.8e1 / 0.27e2)*_hc1[1]*_t47*_t54*sigma_ss + (0.11264e5 / 0.27e2)*_t12*_t57/pow(n_s, 0.12e2) + (0.4096e4 / 0.81e2)*_t14*(sigma_ss * sigma_ss * sigma_ss * sigma_ss)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.20944e5 / 0.81e2)*_t27*_t6*sigma_ss + (0.62656e5 / 0.81e2)*_t29*_t34*_t9 + (0.40e2 / 0.81e2)*_t30*_t60 + (0.76e2 / 0.27e2)*_t32*_t62*sigma_ss + (0.32e2 / 0.27e2)*_t34*_t44*_t51 + (0.1664e4 / 0.27e2)*_t34*_t48/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + _t36*_t39*_t54 + (0.3968e4 / 0.81e2)*_t40*sigma_ss/pow(n_s, 0.7e1) + (0.1024e4 / 0.81e2)*_t52*_t57/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.140e3 / 0.81e2)*_t59/(n_s * n_s * n_s * n_s * POW_1_3(n_s))));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_S12_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_s12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_s12_params *params = (const gga_x_s12_params *)(p->params);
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