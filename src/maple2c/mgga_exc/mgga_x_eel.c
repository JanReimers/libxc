/*
  Generated from python/mgga_exc/mgga_x_eel.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_eel
*/

#ifndef _MGGA_X_EEL_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void eel_G(const xc_func_type *p, double x, double *out) {
  const mgga_x_eel_params *params = (const mgga_x_eel_params *)(p->params);

  const double _t1 = params->x0 < x;
  const double _t2 = -params->x0 + x;
  const double _t3 = _t2 > 0;
  const double _t4 = my_piecewise3(_t3, _t2, 0);
  const double _t5 = xc_expm1(-params->c/pow(_t4, 0.1e1 / 0.4e1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t5 + 0.1e1;
  const double _t8 = _t7*params->c;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (_t6 * _t6);
  const double _t10 = ((params->c) * (params->c));
  const double _t11 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = (_t6 * _t6 * _t6);
  const double _t13 = ((params->c) * (params->c) * (params->c));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (_t6 * _t6 * _t6 * _t6);
#endif

  const double f = 1.1739999999999999*my_piecewise3(_t1, -_t5, 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 1.1739999999999999*my_piecewise3(_t1, -0.1e1 / 0.4e1*_t6*_t8/pow(_t4, 0.5e1 / 0.4e1), 0);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 1.1739999999999999*my_piecewise3(_t1, -0.1e1 / 0.16e2*_t11*_t9/pow(_t4, 0.5e1 / 0.2e1) + (0.5e1 / 0.16e2)*_t7*_t9*params->c/pow(_t4, 0.9e1 / 0.4e1), 0);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 1.1739999999999999*my_piecewise3(_t1, (0.15e2 / 0.64e2)*_t10*_t12*_t7/pow(_t4, 0.7e1 / 0.2e1) - 0.1e1 / 0.64e2*_t12*_t13*_t7/pow(_t4, 0.15e2 / 0.4e1) - 0.45e2 / 0.64e2*_t12*_t8/pow(_t4, 0.13e2 / 0.4e1), 0);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 1.1739999999999999*my_piecewise3(_t1, -0.255e3 / 0.256e3*_t11*_t14/pow(_t4, 0.9e1 / 0.2e1) + (0.15e2 / 0.128e3)*_t13*_t14*_t7/pow(_t4, 0.19e2 / 0.4e1) - 0.1e1 / 0.256e3*_t14*_t7*((params->c) * (params->c) * (params->c) * (params->c))/pow(_t4, 0.5e1) + (0.585e3 / 0.256e3)*_t14*_t7*params->c/pow(_t4, 0.17e2 / 0.4e1), 0);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void eel_k(const xc_func_type *p, double a0, double *out) {

  const double _t1 = (0.1e1 / (a0));
  const double _t2 = tanh(_t1);
  const double _t3 = (0.3e1 / 0.5e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (_t2 * _t2);
  const double _t6 = 0.1e1 - _t5;
  const double _t7 = -0.3e1 / 0.5e1*_t1*_t6 + _t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (0.1e1 / (a0 * a0 * a0));
  const double _t13 = _t2*_t6;
  const double _t14 = _t12*_t13;
  const double _t15 = (_t7 * _t7);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = pow(a0, -0.5e1);
  const double _t20 = (_t6 * _t6);
  const double _t21 = (0.1e1 / (a0 * a0 * a0 * a0));
  const double _t24 = (_t7 * _t7 * _t7);
  const double _t25 = 1.0439999999999996*_t24;
  const double _t29 = _t14*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = pow(a0, -0.6e1);
  const double _t31 = _t20*_t30;
  const double _t32 = pow(a0, -0.7e1);
  const double _t33 = (_t7 * _t7 * _t7 * _t7);
  const double _t35 = _t1*((0.3e1 / 0.5e1)*_t5 - 0.3e1 / 0.5e1);
  const double _t36 = _t14*_t15;
#endif
  double _hc0[5];
  eel_G(p, _t3*a0, _hc0);
  const double _t4 = _hc0[0] - 1.1739999999999999;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (_t4 * _t4));
  const double _t9 = 0.17399999999999993*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = 0.2087999999999999*_t10;
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t18 = _t16*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _t10*_t13;
  const double _t23 = _t10*_t6;
  const double _t26 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t27 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t26;
  const double _t28 = _hc0[2]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _t17*_t33;
#endif

  const double f = -0.17399999999999993/_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da0 = _hc0[1]*_t7*_t9;
  out[1] = df_da0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da02 = 0.17399999999999993*_hc0[2]*_t15*_t8 - _t11*_t14 - 0.34799999999999986*_t15*_t18;
  out[2] = d2f_da02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da03 = -_hc0[1]*_hc0[2]*_t17*_t25 + _hc0[3]*_t24*_t9 + _t11*_t19*_t20 + 1.2527999999999995*_t18*_t29 - 0.4175999999999998*_t19*_t23*_t5 + 0.62639999999999973*_t21*_t22 + _t25*_t27 - 0.62639999999999973*_t28*_t29;
  out[3] = d3f_da03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da04 = -4.1759999999999984*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t33/pow(_t4, 0.5e1) + 7.5167999999999973*_hc0[1]*_hc0[2]*_t12*_t15*_t17*_t2*_t6 - 1.3919999999999995*_hc0[1]*_hc0[3]*_t34 + 1.6703999999999992*_hc0[1]*_t2*_t20*_t32*_t8 + 3.3407999999999989*_hc0[1]*_t30*_t5*_t6*_t8 - 1.0439999999999996*((_hc0[2]) * (_hc0[2]))*_t34 + 6.2639999999999976*_hc0[2]*_t16*_t26*_t33 + 0.83519999999999961*_hc0[2]*_t19*_t20*_t8*(_t3 + _t35) + 2.5055999999999989*_hc0[2]*_t2*_t21*_t6*_t7*_t8 + 0.75167999999999968*_hc0[2]*_t20*_t30*_t5*_t8 - 1.2527999999999995*_hc0[3]*_t36*_t8 + 0.17399999999999993*_hc0[4]*_t33*_t8 - 1.6703999999999994*_t10*_t31 - 5.0111999999999979*_t13*_t18*_t21*_t7 + _t16*_t17*_t19*_t20*(-1.0022399999999996*_t2 - 1.6703999999999992*_t35) + 3.3407999999999984*_t16*_t17*_t19*_t5*_t6*_t7 - 1.5033599999999994*_t18*_t31*_t5 - 2.5055999999999989*_t19*_t22 - 1.6703999999999992*_t19*_t28*_t5*_t6*_t7 - 0.83519999999999961*(_t2 * _t2 * _t2)*_t23*_t32 - 7.5167999999999964*_t27*_t36;
  out[4] = d4f_da04;
#endif
}

GPU_DEVICE_FUNCTION static inline void eel_atilde(const xc_func_type *p, double a, double *out) {
  const mgga_x_eel_params *params = (const mgga_x_eel_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->a0)));
  const double _t2 = tanh(_t1*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (_t2 * _t2);
  const double _t4 = 0.1e1 - _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / ((params->a0) * (params->a0)));
  const double _t6 = (_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = (0.1e1 / ((params->a0) * (params->a0) * (params->a0)));
#endif

  const double f = _t2*params->a0;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t4;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -0.2e1*_t1*_t2*_t4;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.4e1*_t3*_t4*_t5 - 0.2e1*_t5*_t6;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.8e1*(_t2 * _t2 * _t2)*_t4*_t7 + 0.16e2*_t2*_t6*_t7;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_eel_params *params = (const mgga_x_eel_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t2 = _t1*sigma_ss;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.24e2)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t9 = (0.5e1 / 0.9e1)*_t5;
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = _t10*_t3;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t24 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t25 = _t23*_t24;
  const double _t31 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = pow(n_s, -0.5e1);
  const double _t35 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t42 = (0.2e1 / 0.9e1)*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t47 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t48 = _t3*_t47;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t1*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t77 = _t48*_t75;
  const double _t78 = (0.25e2 / 0.324e3)*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t82 = _t25*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t98 = _t48*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = pow(n_s, -0.8e1);
  const double _t102 = _t101*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t110 = _t48/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t116 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t117 = _t116*_t5;
  const double _t118 = (0.1e1 / 0.9e1)*_t117;
  const double _t119 = _t118*sigma_ss;
  const double _t121 = (0.5e1 / 0.3e1)*_t1;
  const double _t122 = (0.1e1 / 0.3e1)*_t116*sigma_ss - _t121*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t134 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t146 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = (0.25e2 / 0.243e3)*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = pow(n_s, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t190 = (0.2e1 / 0.9e1)*_t189;
  const double _t192 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t196 = _t134*sigma_ss;
  const double _t197 = _t196*_t5;
  const double _t198 = (0.11e2 / 0.27e2)*_t197;
  const double _t199 = (0.11e2 / 0.9e1)*_t196;
  const double _t200 = _t116*tau_s;
  const double _t201 = -_t199 + (0.40e2 / 0.9e1)*_t200;
  const double _t203 = (_t122 * _t122);
  const double _t207 = (sigma_ss * sigma_ss);
  const double _t208 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t222 = (0.50e2 / 0.81e2)*_t8;
  const double _t227 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t234 = _t134*_t5;
  const double _t235 = (0.11e2 / 0.27e2)*_t234;
  const double _t256 = (0.1e1 / (M_PI));
  const double _t258 = (0.14e2 / 0.27e2)*_t22;
  const double _t262 = _t227*sigma_ss;
  const double _t263 = (0.154e3 / 0.81e2)*_t5;
  const double _t264 = _t262*_t263;
  const double _t265 = (_t122 * _t122 * _t122);
  const double _t267 = _t134*tau_s;
  const double _t268 = (0.154e3 / 0.27e2)*_t227*sigma_ss - 0.440e3 / 0.27e2*_t267;
  const double _t270 = -0.22e2 / 0.9e1*_t196 + (0.80e2 / 0.9e1)*_t200;
  const double _t274 = (sigma_ss * sigma_ss * sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _t227*_t263;
  const double _t285 = _t46*sigma_ss;
  const double _t286 = (0.2618e4 / 0.243e3)*_t285*_t5;
#endif
  double _hc0[5];
  eel_G(p, _t7, _hc0);
  double _hc1[5];
  eel_atilde(p, _t9*(-0.1e1 / 0.8e1*_t2 + _t8*tau_s), _hc1);
  double _hc2[5];
  eel_G(p, (0.3e1 / 0.5e1)*_hc1[0] + _t7, _hc2);
  double _hc3[5];
  eel_k(p, params->a0, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t12/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc4);
  const double _t14 = _hc0[0] + _hc3[0]*(-_hc0[0] + _hc2[0]);
  const double _t15 = my_piecewise3(_t13, 0, _hc4[0]*_t14);
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc3[0]*_hc4[0];
  const double _t17 = _hc2[1]*_t16;
  const double _t18 = _hc1[1]*_t5;
  const double _t19 = (0.1e1 / 0.3e1)*_t18;
  const double _t20 = _t19*_t8;
  const double _t21 = my_piecewise3(_t13, 0, _t17*_t20);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc1[2]*_t25;
  const double _t27 = (0.5e1 / 0.27e2)*_t26;
  const double _t28 = _t22*_t27;
  const double _t29 = ((_hc1[1]) * (_hc1[1]));
  const double _t30 = (0.1e1 / 0.9e1)*_t29;
  const double _t32 = _t30*_t31;
  const double _t33 = my_piecewise3(_t13, 0, _hc2[2]*_t16*_t32 + _t17*_t28);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc1[3]*_t35;
  const double _t37 = (0.50e2 / 0.81e2)*_t34*_t36;
  const double _t38 = _hc1[1]*_hc2[2];
  const double _t39 = _t35*_t38;
  const double _t40 = (0.10e2 / 0.9e1)*_hc1[2]*_t34;
  const double _t41 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t43 = _t35*_t41*_t42;
  const double _t44 = _hc2[3]*_t16;
  const double _t45 = my_piecewise3(_t13, 0, _t16*_t39*_t40 + _t17*_t37 + _t43*_t44);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _hc1[4]*_t48;
  const double _t50 = (0.250e3 / 0.729e3)*_t49;
  const double _t51 = _hc1[3]*_t38;
  const double _t52 = _t48*_t51;
  const double _t53 = _t16*_t46;
  const double _t54 = ((_hc1[2]) * (_hc1[2]))*_hc2[2];
  const double _t55 = _t48*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _hc0[1]*_t56;
  const double _t58 = -_hc1[1]*_t56 + (0.1e1 / 0.24e2)*_t1*_t3*_t4;
  const double _t59 = _hc3[0]*(_hc2[1]*_t58 - _t57) + _t57;
  const double _t60 = my_piecewise3(_t13, 0, _hc4[0]*_t59);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _t26*_t61;
  const double _t63 = (0.5e1 / 0.216e3)*_t62;
  const double _t64 = _hc2[2]*_t58;
  const double _t65 = -_hc2[1]*_t63 + _t20*_t64;
  const double _t66 = my_piecewise3(_t13, 0, _t16*_t65);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t36*_t67;
  const double _t69 = (0.25e2 / 0.324e3)*_t68;
  const double _t70 = _hc1[2]*_t67;
  const double _t71 = (0.5e1 / 0.54e2)*_t70;
  const double _t72 = _hc2[3]*_t58;
  const double _t73 = -_hc2[1]*_t69 + _t28*_t64 + _t32*_t72 - _t39*_t71;
  const double _t74 = my_piecewise3(_t13, 0, _t16*_t73);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _hc2[1]*_t49;
  const double _t79 = _hc2[3]*_t29;
  const double _t80 = _hc1[2]*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = (0.1e1 / 0.576e3)*_hc0[2]*_t82;
  const double _t84 = _hc1[2]*_t82;
  const double _t85 = (0.5e1 / 0.1728e4)*_t84;
  const double _t86 = (_t58 * _t58);
  const double _t87 = _hc3[0]*(_hc2[1]*_t85 + _hc2[2]*_t86 - _t83) + _t83;
  const double _t88 = my_piecewise3(_t13, 0, _hc4[0]*_t87);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t36*_t89;
  const double _t91 = (0.25e2 / 0.2592e4)*_t90;
  const double _t92 = (0.5e1 / 0.864e3)*_hc1[2]*_t89;
  const double _t93 = (0.5e1 / 0.108e3)*_t62;
  const double _t94 = _hc2[3]*_t86;
  const double _t95 = _hc2[1]*_t91 + _t20*_t94 + _t39*_t92 - _t64*_t93;
  const double _t96 = my_piecewise3(_t13, 0, _t16*_t95);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _hc1[1]*_t35;
  const double _t100 = _hc2[4]*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = (0.1e1 / 0.2304e4)*_hc0[3]*_t102;
  const double _t104 = _hc1[3]*_t102;
  const double _t105 = (0.25e2 / 0.20736e5)*_t104;
  const double _t106 = (_t58 * _t58 * _t58);
  const double _t107 = _hc3[0]*((0.5e1 / 0.576e3)*_hc1[2]*_hc2[2]*_t23*_t24*_t58*_t81 - _hc2[1]*_t105 + _hc2[3]*_t106 - _t103) + _t103;
  const double _t108 = my_piecewise3(_t13, 0, _hc4[0]*_t107);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = (0.1e1 / 0.55296e5)*_hc0[4]*_t110;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = _hc4[5]*_t11;
  const double _t114 = _t112*_t113;
  const double _t115 = (0.1e1 / 0.6e1)*_t114;
  const double _t120 = _hc0[1]*_t119;
  const double _t123 = -_t119 + _t122*_t19;
  const double _t124 = _hc3[0]*(_hc2[1]*_t123 + _t120) - _t120;
  const double _t125 = my_piecewise3(_t13, 0, _hc4[0]*_t124 - _t115*_t14);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = _hc2[1]*_hc3[0];
  const double _t127 = _hc1[1]*_t126;
  const double _t128 = (0.1e1 / 0.18e2)*_t127;
  const double _t129 = _hc4[5]*_t23/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t130 = -_hc1[1]*_t1*_t9 + (0.5e1 / 0.27e2)*_hc1[2]*_t122*_t23*_t24*_t8;
  const double _t131 = _hc2[2]*_t123;
  const double _t132 = _hc2[1]*_t130 + _t131*_t20;
  const double _t133 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]*_t132 - _t128*_t129/(n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _hc4[5]/(M_PI * M_PI * M_PI);
  const double _t136 = _t134*_t135;
  const double _t137 = (0.5e1 / 0.27e2)*_hc1[2];
  const double _t138 = _hc2[2]*_hc3[0];
  const double _t139 = (0.50e2 / 0.81e2)*_hc1[3]*_t122*_t22*_t35 - 0.50e2 / 0.81e2*_t62;
  const double _t140 = _hc2[3]*_t123;
  const double _t141 = _hc2[2]*_t130;
  const double _t142 = (0.2e1 / 0.3e1)*_t18;
  const double _t143 = _t142*_t8;
  const double _t144 = _hc2[1]*_t139 + _t131*_t28 + _t140*_t32 + _t141*_t143;
  const double _t145 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]*_t144 - _t126*_t136*_t137 - _t136*_t138*_t30);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = _t126*_t3;
  const double _t149 = _hc4[5]/(M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t150 = _hc3[0]*_t146*_t149*_t3;
  const double _t151 = _t140*_t99;
  const double _t152 = _hc2[4]*_t123;
  const double _t153 = _hc2[2]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = _t122*_t26;
  const double _t155 = _t1*_t154;
  const double _t156 = (0.1e1 / 0.9e1)*_hc1[1]*_t116*_t3*_t4 - _t118 - 0.5e1 / 0.216e3*_t155;
  const double _t157 = _hc0[2]*_t25;
  const double _t158 = _t146*_t157;
  const double _t159 = _hc0[1]*_t118 + (0.1e1 / 0.216e3)*_t158*sigma_ss;
  const double _t160 = _hc3[0]*(_hc2[1]*_t156 + _t123*_t64 + _t159) - _t159;
  const double _t161 = my_piecewise3(_t13, 0, _hc4[0]*_t160 - _t115*_t59);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _hc3[0]*_t115;
  const double _t163 = _t122*_t36;
  const double _t164 = _t163*_t61;
  const double _t165 = -0.25e2 / 0.324e3*_t164 + (0.65e2 / 0.648e3)*_t84;
  const double _t166 = _hc2[2]*_t156;
  const double _t167 = _t123*_t72;
  const double _t168 = _hc2[1]*_t165 + _t130*_t64 - _t131*_t63 + _t166*_t20 + _t167*_t20;
  const double _t169 = my_piecewise3(_t13, 0, _t16*_t168 - _t162*_t65);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _t122*_t49;
  const double _t171 = _t142*_t153;
  const double _t172 = _hc2[3]*_t32;
  const double _t173 = _t143*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = _t146*_t26;
  const double _t175 = (0.25e2 / 0.2592e4)*_hc1[3]*_t122*_t35*_t81 - 0.5e1 / 0.324e3*_t174;
  const double _t176 = 0.2e1*_t64;
  const double _t178 = _hc0[3]*_t35;
  const double _t179 = _t177*_t178;
  const double _t180 = (0.1e1 / 0.108e3)*_t158 + (0.1e1 / 0.864e3)*_t179*sigma_ss;
  const double _t181 = _hc3[0]*(_hc2[1]*_t175 + _t123*_t94 + _t131*_t85 + _t156*_t176 + _t180) - _t180;
  const double _t182 = my_piecewise3(_t13, 0, _hc4[0]*_t181 - _t115*_t87);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = _t153*_t19;
  const double _t184 = (0.25e2 / 0.2592e4)*_t36;
  const double _t185 = (0.5e1 / 0.576e3)*_t84;
  const double _t186 = _hc0[4]*_t48;
  const double _t187 = (0.1e1 / 0.288e3)*_t179 + (0.1e1 / 0.20736e5)*_t186*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t188 = _t113*_t14;
  const double _t191 = (0.1e1 / 0.36e2)*_t14;
  const double _t193 = _hc4[9]*_t192*_t23;
  const double _t194 = _t1*_t193;
  const double _t195 = (0.1e1 / 0.3e1)*_t114;
  const double _t202 = _t18*_t201;
  const double _t204 = _t203*_t26;
  const double _t205 = _t198 + (0.1e1 / 0.3e1)*_t202 + (0.5e1 / 0.27e2)*_t204;
  const double _t206 = (_t123 * _t123);
  const double _t209 = _t157*_t208;
  const double _t210 = _hc0[1]*_t198 + (0.1e1 / 0.81e2)*_t207*_t209;
  const double _t211 = _hc3[0]*(_hc2[1]*_t205 + _hc2[2]*_t206 - _t210) + _t210;
  const double _t212 = my_piecewise3(_t13, 0, _hc4[0]*_t211 - _t124*_t195 + _t188*_t190 + _t191*_t194);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t213 = _hc4[9]/(M_PI * M_PI);
  const double _t215 = _t127*_t129;
  const double _t216 = _hc3[0]*_t195;
  const double _t217 = _hc2[3]*_t206;
  const double _t218 = _hc2[2]*_t205;
  const double _t219 = (0.10e2 / 0.27e2)*_hc1[2]*_t122*_t23*_t24*_t8 - 0.10e2 / 0.9e1*_t1*_t18;
  const double _t220 = _hc1[1]*_t117;
  const double _t221 = _t203*_t36;
  const double _t223 = _t27*_t8;
  const double _t224 = -0.50e2 / 0.81e2*_t155 + _t201*_t223 + (0.40e2 / 0.27e2)*_t220 + _t221*_t222;
  const double _t225 = _hc2[1]*_t224 + _t131*_t219 + _t20*_t217 + _t20*_t218;
  const double _t226 = my_piecewise3(_t13, 0, _t128*_t213*_t61 - _t132*_t216 + _t16*_t225 + (0.2e1 / 0.27e2)*_t214*_t215);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t228 = _t135*_t227;
  const double _t229 = _t138*_t29;
  const double _t230 = _hc4[9]/(M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t231 = _t201*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _t113*_t190;
  const double _t233 = (0.1e1 / 0.36e2)*_t59;
  const double _t236 = _hc0[1]*_t235;
  const double _t237 = _t178/pow(n_s, 0.10e2);
  const double _t238 = (0.1e1 / 0.324e3)*_t207*_t237;
  const double _t239 = (0.1e1 / 0.24e2)*_t209*sigma_ss;
  const double _t240 = (0.2e1 / 0.9e1)*_hc1[1]*_t116*_t3*_t4 - 0.2e1 / 0.9e1*_t117 - 0.5e1 / 0.108e3*_t155;
  const double _t241 = _t1*_t221;
  const double _t242 = _t1*_t26;
  const double _t243 = _t201*_t242;
  const double _t244 = -_hc1[1]*_t235 + (0.10e2 / 0.81e2)*_hc1[2]*_t116*_t122*_t23*_t24 + (0.11e2 / 0.27e2)*_t134*_t3*_t4 - 0.25e2 / 0.324e3*_t241 - 0.5e1 / 0.216e3*_t243;
  const double _t245 = _hc3[0]*(_hc2[1]*_t244 + _t131*_t240 + _t205*_t64 + _t217*_t58 - _t236 - _t238 - _t239) + _t236 + _t238 + _t239;
  const double _t246 = my_piecewise3(_t13, 0, _hc4[0]*_t245 - _t160*_t195 + _t194*_t233 + _t232*_t59);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t247 = _hc3[0]*_t65;
  const double _t248 = (0.1e1 / 0.36e2)*_t194;
  const double _t249 = _hc2[4]*_t58;
  const double _t250 = _t203*_t49;
  const double _t251 = _t20*_t205;
  const double _t252 = _t140*_t20;
  const double _t253 = (0.43e2 / 0.2592e4)*_t237*sigma_ss;
  const double _t254 = (0.19e2 / 0.324e3)*_t209;
  const double _t255 = (0.1e1 / 0.7776e4)*_t186*_t207/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = _hc4[12]*_t214*_t256;
  const double _t259 = _t116*_t193;
  const double _t260 = (0.1e1 / 0.9e1)*_t259;
  const double _t261 = _hc4[5]*_t112*_t12;
  const double _t266 = _t265*_t36;
  const double _t269 = _t122*_t27;
  const double _t271 = _t19*_t268 + _t201*_t269 - _t264 + (0.50e2 / 0.81e2)*_t266 + _t269*_t270;
  const double _t272 = (_t123 * _t123 * _t123);
  const double _t273 = (0.22e2 / 0.27e2)*_t197 + (0.2e1 / 0.3e1)*_t202 + (0.10e2 / 0.27e2)*_t204;
  const double _t275 = _t178/pow(n_s, 0.11e2);
  const double _t276 = _t157/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t277 = _hc0[1]*_t264 + (0.11e2 / 0.81e2)*_t207*_t276 + (0.2e1 / 0.243e3)*_t274*_t275;
  const double _t278 = _hc3[0]*(_hc2[1]*_t271 + _hc2[3]*_t272 + _t131*_t205 + _t131*_t273 + _t277) - _t277;
  const double _t279 = my_piecewise3(_t13, 0, _hc4[0]*_t278 + (0.2e1 / 0.3e1)*_hc4[5]*_t10*_t124*_t189*_t3 + (0.1e1 / 0.12e2)*_hc4[9]*_t1*_t124*_t192*_t23 - _t14*_t260 - _t188*_t258 - _t191*_t257 - _t211*_t261);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t280 = _t163*_t222;
  const double _t282 = (0.25e2 / 0.324e3)*_t1*_t163;
  const double _t283 = _hc0[1]*_t281 + (0.1e1 / 0.2916e4)*_t186*_t274/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.19e2 / 0.324e3)*_t207*_t275 + (0.341e3 / 0.972e3)*_t276*sigma_ss;
  const double _t284 = (0.44e2 / 0.243e3)*_t178*_t274/pow(n_s, 0.12e2);
  const double _t287 = _hc0[1]*_t286;
  const double _t288 = (0.2e1 / 0.2187e4)*_t186*(sigma_ss * sigma_ss * sigma_ss * sigma_ss)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t289 = (0.979e3 / 0.729e3)*_t157*_t207/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t290 = (0.10e2 / 0.27e2)*_t154;
  const double _t291 = (0.50e2 / 0.81e2)*_t221;
#endif

  const double f = my_piecewise3(_t13, 0, _t15*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t13, 0, _t21*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t13, 0, _t33*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t13, 0, _t45*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t13, 0, n_s*my_piecewise3(_t13, 0, (0.2e1 / 0.27e2)*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[4]*_t48*_t53 + (0.20e2 / 0.27e2)*_hc1[2]*_t29*_t44*_t46*_t48 + _t17*_t46*_t50 + (0.200e3 / 0.243e3)*_t52*_t53 + (0.50e2 / 0.81e2)*_t53*_t55));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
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
  const double d2f_dlapl_s2 = 0;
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
  const double df_dsigma_ss = my_piecewise3(_t13, 0, _t60*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t13, 0, _t66*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t13, 0, _t74*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t13, 0, n_s*my_piecewise3(_t13, 0, _t16*((0.10e2 / 0.9e1)*_hc1[1]*_hc1[2]*_hc2[3]*_t34*_t35*_t58 + (0.50e2 / 0.81e2)*_hc1[3]*_hc2[2]*_t34*_t35*_t58 + (0.2e1 / 0.9e1)*_hc2[4]*_t34*_t35*_t41*_t58 - _t51*_t78 - _t54*_t78 - 0.125e3 / 0.2916e4*_t75*_t76 - 0.5e1 / 0.108e3*_t77*_t80)));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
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
  const double d2f_dsigma_ss2 = my_piecewise3(_t13, 0, _t88*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t13, 0, _t96*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t13, 0, n_s*my_piecewise3(_t13, 0, _t16*(_t100*_t32 + _t28*_t94 + (0.25e2 / 0.3888e4)*_t51*_t98 + (0.25e2 / 0.2592e4)*_t55*_t97 - 0.25e2 / 0.162e3*_t64*_t68 - 0.5e1 / 0.27e2*_t70*_t72*_t99 + (0.125e3 / 0.23328e5)*_t76*_t97 + (0.5e1 / 0.2592e4)*_t80*_t98)));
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
  const double d3f_dsigma_ss3 = my_piecewise3(_t13, 0, _t108*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t13, 0, n_s*my_piecewise3(_t13, 0, _t16*((0.5e1 / 0.288e3)*_hc1[1]*_hc1[2]*_hc2[3]*_t35*_t58*_t89 + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[4]*_t106*_t3*_t4*_t8 + (0.25e2 / 0.864e3)*_hc1[3]*_hc2[2]*_t35*_t58*_t89 - 0.25e2 / 0.62208e5*_t109*_t52 - 0.25e2 / 0.20736e5*_t109*_t55 - 0.125e3 / 0.186624e6*_t109*_t76 - 0.5e1 / 0.72e2*_t62*_t94)));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t13, 0, n_s*my_piecewise3(_t13, 0, _hc4[0]*(_hc3[0]*((0.125e3 / 0.1492992e7)*_hc1[4]*_hc2[1]*_t110 + _hc2[4]*(_t58 * _t58 * _t58 * _t58) - 0.25e2 / 0.5184e4*_t104*_t64 + (0.25e2 / 0.165888e6)*_t110*_t54 - _t111 + (0.5e1 / 0.288e3)*_t84*_t94) + _t111)));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t13, 0, _t125*n_s + _t15);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t13, 0, _t133*n_s + _t21);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t13, 0, _t145*n_s + _t33);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t13, 0, _t45 + n_s*my_piecewise3(_t13, 0, -_hc1[3]*_t147*_t148*_t149 - 0.1e1 / 0.27e2*_hc2[3]*_t150*_t41 + _hc3[0]*_hc4[0]*(_hc2[1]*((0.250e3 / 0.729e3)*_hc1[4]*_t122*_t3*_t34*_t47 - 0.250e3 / 0.81e2*_t68) + (0.1e1 / 0.3e1)*_t130*_t31*_t79 + _t131*_t37 + _t139*_t153*_t18 + (0.5e1 / 0.9e1)*_t141*_t22*_t26 + _t151*_t40 + _t152*_t43) - _t137*_t150*_t38));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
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
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t13, 0, _t161*n_s + _t60);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t13, 0, _t169*n_s + _t66);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t13, 0, _t74 + n_s*my_piecewise3(_t13, 0, _t16*(_hc2[1]*(-0.125e3 / 0.2916e4*_t170*_t67 + (0.25e2 / 0.54e2)*_t90) + _t130*_t173 - _t131*_t69 + _t139*_t64 - _t141*_t93 - _t151*_t71 + _t152*_t32*_t58 + _t156*_t172 + _t165*_t171 + _t166*_t28 + _t167*_t28) - _t162*_t73));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t13, 0, _t182*n_s + _t88);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t13, 0, _t96 + n_s*my_piecewise3(_t13, 0, _t16*(_hc2[1]*((0.125e3 / 0.23328e5)*_hc1[4]*_t122*_t3*_t47*_t89 - 0.175e3 / 0.2592e4*_t104) + _t130*_t94 + _t131*_t91 + _t141*_t85 + _t151*_t92 + _t152*_t20*_t86 + _t156*_t173 + _t165*_t176 - _t166*_t93 - _t167*_t93 + _t175*_t183) - _t162*_t95));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t13, 0, _t108 + n_s*my_piecewise3(_t13, 0, _hc4[0]*(_hc3[0]*(_hc2[1]*(-0.125e3 / 0.186624e6*_t101*_t170 + _t177*_t184) - _t105*_t131 + _t106*_t152 + 0.3e1*_t156*_t94 + _t166*_t185 + _t167*_t185 + 0.3e1*_t175*_t64 + _t187) - _t187) - _t107*_t115));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t13, 0, 0.2e1*_t125 + _t212*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t13, 0, 0.2e1*_t133 + _t226*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t13, 0, 0.2e1*_t145 + n_s*my_piecewise3(_t13, 0, (0.20e2 / 0.81e2)*_hc1[2]*_t126*_t228 - _t144*_t216 + (0.5e1 / 0.162e3)*_t148*_t230*_t70 + _t16*(_hc2[1]*(-0.1000e4 / 0.243e3*_t164 + _t203*_t22*_t50 + (0.50e2 / 0.81e2)*_t22*_t231 + (0.650e3 / 0.243e3)*_t84) + _hc2[4]*_t206*_t32 + _t131*((0.100e3 / 0.81e2)*_hc1[3]*_t122*_t22*_t35 - 0.100e3 / 0.81e2*_t62) + _t140*_t143*_t219 + _t141*_t219 + _t171*_t224 + _t172*_t205 + _t217*_t28 + _t218*_t28) + (0.4e1 / 0.27e2)*_t228*_t229 + (0.1e1 / 0.54e2)*_t229*_t230*_t3*_t67));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t13, 0, 0.2e1*_t161 + _t246*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t13, 0, 0.2e1*_t169 + n_s*my_piecewise3(_t13, 0, _t16*(_hc2[1]*((0.325e3 / 0.486e3)*_hc1[3]*_t122*_t35*_t81 - 0.130e3 / 0.243e3*_t174 - 0.25e2 / 0.324e3*_t231*_t61 - 0.125e3 / 0.2916e4*_t250*_t61) + _t131*(-0.25e2 / 0.162e3*_t164 + (0.65e2 / 0.324e3)*_t84) + _t141*_t240 + _t167*_t219 + _t183*_t244 + _t20*_t206*_t249 - _t217*_t63 - _t218*_t63 + _t224*_t64 + _t240*_t252 + _t251*_t72) - _t168*_t216 + _t232*_t247 + _t247*_t248));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t13, 0, 0.2e1*_t182 + n_s*my_piecewise3(_t13, 0, _hc4[0]*(_hc3[0]*(_hc2[1]*(-_t147*_t163 + _t184*_t201*_t81 + (0.95e2 / 0.972e3)*_t208*_t26 + (0.125e3 / 0.23328e5)*_t250*_t81) + _t100*_t206 + _t131*((0.25e2 / 0.1296e4)*_hc1[3]*_t122*_t35*_t81 - 0.5e1 / 0.162e3*_t174) + _t166*_t240 + 0.2e1*_t167*_t240 + _t176*_t244 + _t205*_t94 + _t217*_t85 + _t218*_t85 - _t253 - _t254 - _t255) + _t253 + _t254 + _t255) - _t181*_t195 + _t232*_t87 + _t248*_t87));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t13, 0, 0.3e1*_t212 + _t279*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t13, 0, 0.3e1*_t226 + n_s*my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]*(_hc2[1]*(-0.440e3 / 0.81e2*_hc1[1]*_t234 + (0.200e3 / 0.81e2)*_t116*_t154 + _t201*_t280 + _t223*_t268 - 0.250e3 / 0.81e2*_t241 - 0.25e2 / 0.81e2*_t242*_t270 - 0.25e2 / 0.81e2*_t243 + _t265*_t50*_t8 + _t270*_t280) + _hc2[4]*_t20*_t272 + _t131*_t224 + _t131*(-0.100e3 / 0.81e2*_t155 + (0.10e2 / 0.27e2)*_t201*_t26*_t8 + (0.80e2 / 0.27e2)*_t220 + (0.100e3 / 0.81e2)*_t221*_t8) + _t140*_t251 + _t141*_t205 + _t141*_t273 + _t183*_t271 + _t217*((0.5e1 / 0.9e1)*_hc1[2]*_t122*_t23*_t24*_t8 - _t121*_t18) + _t252*_t273) + (0.2e1 / 0.3e1)*_hc3[0]*_hc4[5]*_t10*_t132*_t189*_t3 + (0.1e1 / 0.12e2)*_hc3[0]*_hc4[9]*_t1*_t132*_t192*_t23 - _hc3[0]*_t225*_t261 - 0.1e1 / 0.108e3*_hc4[12]*_t127*_t227*_t3/(M_PI * M_PI * M_CBRTPI) - 0.2e1 / 0.9e1*_t127*_t213*_t81 - 0.14e2 / 0.81e2*_t215*_t34));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t13, 0, 0.3e1*_t246 + n_s*my_piecewise3(_t13, 0, _hc4[0]*(_hc3[0]*(_hc2[1]*((0.154e3 / 0.81e2)*_hc1[1]*_t227*_t3*_t4 + (0.5e1 / 0.81e2)*_hc1[2]*_t116*_t201*_t23*_t24 + (0.5e1 / 0.81e2)*_hc1[2]*_t116*_t23*_t24*_t270 + (0.50e2 / 0.81e2)*_hc1[3]*_t116*_t203*_t35 - 0.125e3 / 0.2916e4*_t1*_t265*_t49 - 0.55e2 / 0.81e2*_t134*_t154 - _t201*_t282 - 0.5e1 / 0.216e3*_t242*_t268 - _t270*_t282 - _t281) + _t131*_t244 + _t131*(-0.22e2 / 0.27e2*_hc1[1]*_t234 + (0.20e2 / 0.81e2)*_hc1[2]*_t116*_t122*_t23*_t24 + (0.22e2 / 0.27e2)*_t134*_t3*_t4 - 0.25e2 / 0.162e3*_t241 - 0.5e1 / 0.108e3*_t243) + _t166*_t205 + _t166*_t273 + _t167*_t205 + _t167*_t273 + _t217*((0.1e1 / 0.3e1)*_hc1[1]*_t116*_t3*_t4 - 0.1e1 / 0.3e1*_t116*_t5 - 0.5e1 / 0.72e2*_t155) + _t249*_t272 + _t271*_t64 + _t283) - _t283) + (0.2e1 / 0.3e1)*_hc4[5]*_t10*_t160*_t189*_t3 + (0.1e1 / 0.12e2)*_hc4[9]*_t1*_t160*_t192*_t23 - _t113*_t258*_t59 - _t233*_t257 - _t245*_t261 - _t260*_t59));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t13, 0, 0.4e1*_t279 + n_s*my_piecewise3(_t13, 0, _hc4[0]*(_hc3[0]*(_hc2[1]*((_t122 * _t122 * _t122 * _t122)*_t50 + _t19*((0.6160e4 / 0.81e2)*_t227*tau_s - 0.2618e4 / 0.81e2*_t285) + (_t201 * _t201)*_t27 + _t201*_t27*_t270 + _t201*_t291 + _t268*_t290 + _t269*((0.308e3 / 0.27e2)*_t227*sigma_ss - 0.880e3 / 0.27e2*_t267) + _t270*_t291 + _t286 + _t291*(-0.11e2 / 0.3e1*_t196 + (0.40e2 / 0.3e1)*_t200)) + _hc2[2]*(_t205 * _t205) + _hc2[4]*(_t123 * _t123 * _t123 * _t123) + 0.2e1*_t131*_t271 + _t131*(_t142*_t268 + _t201*_t290 - 0.308e3 / 0.81e2*_t262*_t5 + (0.100e3 / 0.81e2)*_t266 + _t270*_t290) + _t205*_t217 + _t217*_t273 + _t217*(_t199*_t5 + _t202 + (0.5e1 / 0.9e1)*_t204) + _t218*_t273 - _t284 - _t287 - _t288 - _t289) + _t284 + _t287 + _t288 + _t289) + _hc4[12]*_t14*_t256*_t42 + (0.1e1 / 0.216e3)*_hc4[14]*_t14*_t5*_t81 - 0.56e2 / 0.27e2*_t113*_t124*_t22 + (0.4e1 / 0.3e1)*_t113*_t189*_t211 - 0.2e1 / 0.3e1*_t114*_t278 - 0.1e1 / 0.9e1*_t124*_t257 - 0.4e1 / 0.9e1*_t124*_t259 + (0.40e2 / 0.81e2)*_t134*_t14*_t193 + (0.140e3 / 0.81e2)*_t188*_t61 + (0.1e1 / 0.6e1)*_t194*_t211));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_EEL_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_eel.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_eel_params *params = (const mgga_x_eel_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc0[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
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
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc0[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc0[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc0[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dta = _hc0[56];
  const double d3F_dnb2_dtb = _hc1[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dta = _hc0[66];
  const double d4F_dnb3_dtb = _hc1[66];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dta = _hc0[62];
  const double d4F_dnb2_dgbb_dtb = _hc1[62];
  const double d4F_dna2_dta2 = _hc0[57];
  const double d4F_dnb2_dtb2 = _hc1[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif