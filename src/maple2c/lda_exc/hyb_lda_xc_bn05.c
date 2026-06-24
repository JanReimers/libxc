/*
  Generated from python/lda_exc/hyb_lda_xc_bn05.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_lda_xc_bn05
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

static inline void att_yuk_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (a * a);
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.1e1 / (_t2 * _t2 * _t2));
#endif

  const double f = atan2(0.1e1, a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.1e1/_t2;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t3*a;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.8e1*_t1*_t4 + 0.2e1*_t3;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t4*a + 0.48e2*(a * a * a)/(_t2 * _t2 * _t2 * _t2);
  out[4] = d4f_da4;
#endif
}

static inline void att_yuk_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / (a * a));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = pow(a, -0.6e1);
  const double _t5 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (_t2 * _t2 * _t2));
#endif

  const double f = xc_log1p(_t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.2e1*_t3/(a * a * a);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.6e1*_t3/(a * a * a * a) - 0.4e1*_t4*_t5;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.24e2*_t3/pow(a, 0.5e1) + 0.36e2*_t5/pow(a, 0.7e1) - 0.16e2*_t6/pow(a, 0.9e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.120e3*_t3*_t4 - 0.300e3*_t5/pow(a, 0.8e1) + 0.288e3*_t6/pow(a, 0.10e2) - 0.96e2/((_t2 * _t2 * _t2 * _t2)*pow(a, 0.12e2));
  out[4] = d4f_da4;
#endif
}

static inline void att_yuk_aux3(const xc_func_type *p, double a, double *out) {


  const double f = (a * a) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0;
  out[4] = d4f_da4;
#endif
}

static inline void attenuation_yukawa0(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_yuk_aux3(p, a, _hc0);
  double _hc1[5];
  att_yuk_aux2(p, a, _hc1);
  double _hc2[5];
  att_yuk_aux1(p, a, _hc2);
  const double _t1 = _hc0[0] + 0.2e1;
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = 0.1e1 - _t2;
  const double _t4 = (0.1e1 / 0.4e1)*a;
  const double _t5 = (0.8e1 / 0.3e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[1]*_hc1[0];
  const double _t7 = _hc1[1]*_t1;
  const double _t8 = -_t6 - _t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc0[2]*_hc1[0];
  const double _t10 = _hc0[1]*_hc1[1];
  const double _t11 = _hc1[2]*_t1;
  const double _t12 = -0.2e1*_t10 - _t11 - _t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.3e1*_hc0[1]*_hc1[2] + 0.3e1*_hc0[2]*_hc1[1] + _hc1[3]*_t1;
  const double _t14 = -_t13;
#endif

  const double f = -_t5*(_hc2[0] + _t3*_t4) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_hc2[0] - 0.2e1 / 0.3e1*_t3*a - _t5*(_hc2[1] - 0.1e1 / 0.4e1*_t2 + _t4*_t8 + 0.1e1 / 0.4e1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.4e1 / 0.3e1)*_hc1[0]*_t1 - 0.16e2 / 0.3e1*_hc2[1] - _t5*(_hc2[2] + (0.1e1 / 0.4e1)*_t12*a - 0.1e1 / 0.2e1*_t6 - 0.1e1 / 0.2e1*_t7) - 0.4e1 / 0.3e1*_t8*a - 0.4e1 / 0.3e1;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.4e1*_hc0[1]*_hc1[0] + 0.4e1*_hc1[1]*_t1 - 0.8e1*_hc2[2] - 0.2e1*_t12*a - _t5*(_hc2[3] - 0.3e1 / 0.2e1*_t10 - 0.3e1 / 0.4e1*_t11 + (0.1e1 / 0.4e1)*_t14*a - 0.3e1 / 0.4e1*_t9);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.32e2 / 0.3e1*_hc2[3] + 0.16e2*_t10 + 0.8e1*_t11 - _t14*_t5 - _t5*(_hc2[4] - _t13 + (0.1e1 / 0.4e1)*a*(-0.4e1*_hc0[1]*_hc1[3] - 0.6e1*_hc0[2]*_hc1[2] - _hc1[4]*_t1)) + 0.8e1*_t9;
  out[4] = d4f_da4;
#endif
}

static inline void attenuation_yukawa(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.9199999999999999;
  const double _t2 = a >= 1.9199999999999999;
  const double _t3 = my_piecewise3(_t1, a, 1.9199999999999999);
  const double _t4 = pow(_t3, -0.34e2);
  const double _t5 = pow(_t3, -0.32e2);
  const double _t6 = pow(_t3, -0.30e2);
  const double _t7 = pow(_t3, -0.28e2);
  const double _t8 = pow(_t3, -0.26e2);
  const double _t9 = pow(_t3, -0.24e2);
  const double _t10 = pow(_t3, -0.22e2);
  const double _t11 = pow(_t3, -0.20e2);
  const double _t12 = pow(_t3, -0.18e2);
  const double _t13 = pow(_t3, -0.16e2);
  const double _t14 = pow(_t3, -0.14e2);
  const double _t15 = pow(_t3, -0.12e2);
  const double _t16 = pow(_t3, -0.10e2);
  const double _t17 = pow(_t3, -0.8e1);
  const double _t18 = pow(_t3, -0.6e1);
  const double _t19 = (_t3 * _t3 * _t3 * _t3);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (_t3 * _t3);
  const double _t22 = xc_log1p(0);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t25 = pow(_t3, -0.35e2);
  const double _t26 = pow(_t3, -0.33e2);
  const double _t27 = pow(_t3, -0.31e2);
  const double _t28 = pow(_t3, -0.29e2);
  const double _t29 = pow(_t3, -0.27e2);
  const double _t30 = pow(_t3, -0.25e2);
  const double _t31 = pow(_t3, -0.23e2);
  const double _t32 = pow(_t3, -0.21e2);
  const double _t33 = pow(_t3, -0.19e2);
  const double _t34 = pow(_t3, -0.17e2);
  const double _t35 = pow(_t3, -0.15e2);
  const double _t36 = pow(_t3, -0.13e2);
  const double _t37 = pow(_t3, -0.11e2);
  const double _t38 = pow(_t3, -0.9e1);
  const double _t39 = pow(_t3, -0.7e1);
  const double _t40 = pow(_t3, -0.5e1);
  const double _t41 = (_t3 * _t3 * _t3);
  const double _t42 = 0.4e1*_t22;
  const double _t43 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (_t24 * _t24);
  const double _t45 = pow(_t3, -0.36e2);
  const double _t46 = (0.2e1 / 0.3e1)*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (_t24 * _t24 * _t24);
  const double _t48 = 0.16e2*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = (_t24 * _t24 * _t24 * _t24);
#endif
  double _hc0[5];
  attenuation_yukawa0(p, my_piecewise3(_t1, 1.9199999999999999, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.1794e4)*_t10 - 0.1e1 / 0.1386e4*_t11 + (0.1e1 / 0.1045e4)*_t12 - 0.1e1 / 0.765e3*_t13 + (0.1e1 / 0.540e3)*_t14 - 0.1e1 / 0.364e3*_t15 + (0.1e1 / 0.231e3)*_t16 - 0.1e1 / 0.135e3*_t17 + (0.1e1 / 0.70e2)*_t18 + (0.2e1 / 0.3e1)*_t19*_t22 - 0.1e1 / 0.30e2*_t20 + 0.2e1*_t23 + (0.1e1 / 0.5985e4)*_t4 - 0.1e1 / 0.5049e4*_t5 + (0.1e1 / 0.4216e4)*_t6 - 0.1e1 / 0.3480e4*_t7 + (0.1e1 / 0.2835e4)*_t8 - 0.1e1 / 0.2275e4*_t9 + (0.1e1 / 0.9e1)/_t21, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (0.8e1 / 0.3e1)*_t22*_t24*_t41 - 0.34e2 / 0.5985e4*_t24*_t25 + (0.32e2 / 0.5049e4)*_t24*_t26 - 0.15e2 / 0.2108e4*_t24*_t27 + (0.7e1 / 0.870e3)*_t24*_t28 - 0.26e2 / 0.2835e4*_t24*_t29 + _t24*_t3*_t42 + (0.24e2 / 0.2275e4)*_t24*_t30 - 0.11e2 / 0.897e3*_t24*_t31 + (0.10e2 / 0.693e3)*_t24*_t32 - 0.18e2 / 0.1045e4*_t24*_t33 + (0.16e2 / 0.765e3)*_t24*_t34 - 0.7e1 / 0.270e3*_t24*_t35 + (0.3e1 / 0.91e2)*_t24*_t36 - 0.10e2 / 0.231e3*_t24*_t37 + (0.8e1 / 0.135e3)*_t24*_t38 - 0.3e1 / 0.35e2*_t24*_t39 + (0.2e1 / 0.15e2)*_t24*_t40 - 0.2e1 / 0.9e1*_t24/_t41, _hc0[1]*_t43);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.10e2 / 0.33e2*_t10*_t44 + (0.18e2 / 0.55e2)*_t11*_t44 - 0.16e2 / 0.45e2*_t12*_t44 + (0.7e1 / 0.18e2)*_t13*_t44 - 0.3e1 / 0.7e1*_t14*_t44 + (0.10e2 / 0.21e2)*_t15*_t44 - 0.8e1 / 0.15e2*_t16*_t44 + (0.3e1 / 0.5e1)*_t17*_t44 - _t18*_t46 + _t20*_t46 + 0.8e1*_t23*_t44 - 0.32e2 / 0.153e3*_t4*_t44 + _t42*_t44 + (0.34e2 / 0.171e3)*_t44*_t45 + (0.15e2 / 0.68e2)*_t44*_t5 - 0.7e1 / 0.30e2*_t44*_t6 + (0.26e2 / 0.105e3)*_t44*_t7 - 0.24e2 / 0.91e2*_t44*_t8 + (0.11e2 / 0.39e2)*_t44*_t9, _hc0[2]*(_t43 * _t43));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, (0.64e2 / 0.9e1)*_t25*_t47 - 0.120e3 / 0.17e2*_t26*_t47 + 0.7e1*_t27*_t47 - 0.104e3 / 0.15e2*_t28*_t47 + (0.48e2 / 0.7e1)*_t29*_t47 + _t3*_t47*_t48 - 0.88e2 / 0.13e2*_t30*_t47 + (0.20e2 / 0.3e1)*_t31*_t47 - 0.72e2 / 0.11e2*_t32*_t47 + (0.32e2 / 0.5e1)*_t33*_t47 - 0.56e2 / 0.9e1*_t34*_t47 + 0.6e1*_t35*_t47 - 0.40e2 / 0.7e1*_t36*_t47 + (0.16e2 / 0.3e1)*_t37*_t47 - 0.24e2 / 0.5e1*_t38*_t47 + 0.4e1*_t39*_t47 - 0.8e1 / 0.3e1*_t40*_t47 - 0.136e3 / 0.19e2*_t47/pow(_t3, 0.37e2), _hc0[3]*(_t43 * _t43 * _t43));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, (0.1512e4 / 0.11e2)*_t10*_t49 - 0.608e3 / 0.5e1*_t11*_t49 + (0.952e3 / 0.9e1)*_t12*_t49 - 0.90e2*_t13*_t49 + (0.520e3 / 0.7e1)*_t14*_t49 - 0.176e3 / 0.3e1*_t15*_t49 + (0.216e3 / 0.5e1)*_t16*_t49 - 0.28e2*_t17*_t49 + (0.40e2 / 0.3e1)*_t18*_t49 + (0.3960e4 / 0.17e2)*_t4*_t49 - 0.2240e4 / 0.9e1*_t45*_t49 + _t48*_t49 - 0.217e3*_t49*_t5 + (0.3016e4 / 0.15e2)*_t49*_t6 - 0.1296e4 / 0.7e1*_t49*_t7 + (0.2200e4 / 0.13e2)*_t49*_t8 - 0.460e3 / 0.3e1*_t49*_t9 + (0.5032e4 / 0.19e2)*_t49/pow(_t3, 0.38e2), _hc0[4]*(_t43 * _t43 * _t43 * _t43));
  out[4] = d4f_da4;
#endif
}

static inline void lda_x_yukawa_spin(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, POW_1_3(p->zeta_threshold), POW_1_3(_t2));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*p->cam_omega;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7*rs;
  const double _t9 = (0.1e1 / (rs));
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = M_CBRT3*_t10;
  const double _t14 = POW_1_3(0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t21 = my_piecewise3(_t3, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t22 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t27 = (_t21 * _t21);
  const double _t28 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t29 = _t27*_t28;
  const double _t30 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t31 = _t27*_t30;
  const double _t32 = (0.1e1 / (M_PI));
  const double _t33 = ((p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = my_piecewise3(_t3, 0, (0.10e2 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t43 = (_t21 * _t21 * _t21);
  const double _t46 = pow(_t4, -0.5e1);
  const double _t47 = _t43*_t46;
  const double _t48 = (0.3e1 / 0.32e2)*_t31;
  const double _t49 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t50 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = (rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = pow(_t4, -0.6e1);
  const double _t55 = _t43*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = (_t23 * _t23);
  const double _t62 = (_t21 * _t21 * _t21 * _t21);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = pow(_t4, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t21*_t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = (0.1e1 / (_t53));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t23*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = (0.1e1 / 0.32e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = (0.3e1 / 0.8e1)/_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = (0.1e1 / (rs * rs * rs * rs));
  const double _t92 = (0.9e1 / 0.8e1)*_t91;
#endif
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t6*_t8, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t12 = _hc1[0]*_t11;
  const double _t13 = _t12*_t9;
  const double _t15 = _hc0[0]*_t1*_t14;
  const double _t16 = (0.3e1 / 0.16e2)*_t15;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t11*_t16;
  const double _t18 = _t17*_t9;
  const double _t24 = _hc0[1]*_t19*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t24*p->cam_omega;
  const double _t26 = _t12*_t25;
  const double _t34 = _hc0[2]*_t32*_t33;
  const double _t35 = _t34*_t8;
  const double _t36 = _t12*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc1[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc1[2]*_t11;
  const double _t41 = (0.3e1 / 0.16e2)*_t40;
  const double _t42 = (0.3e1 / 0.8e1)*_t26;
  const double _t44 = _t25*_t29;
  const double _t45 = (0.3e1 / 0.8e1)*_t39;
  const double _t51 = _hc0[3]*_t14*_t49*_t50;
  const double _t52 = (0.1e1 / 0.96e2)*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _t12*_t21;
  const double _t57 = _t28*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t25*_t57;
  const double _t59 = _t30*_t56;
  const double _t60 = _t23*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = (0.1e1 / 0.288e3)*_hc0[4]*_t19*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t65 = _t12*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = _t12*_t68;
  const double _t70 = _t24*_t6;
  const double _t71 = (0.1e1 / 0.16e2)*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _t17*_t68;
  const double _t73 = _t71*_t9;
  const double _t74 = _t34*_t7;
  const double _t75 = (0.1e1 / 0.32e2)*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _t12*_t75;
  const double _t78 = _t39*_t74;
  const double _t79 = _t12*_t74;
  const double _t80 = _t12*_t27;
  const double _t81 = _t46*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = (0.3e1 / 0.32e2)*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.3e1 / 0.32e2)*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t46*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = _t12*_t15;
  const double _t88 = _t22*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t15*_t87;
  const double _t90 = _t88*_t9;
  const double _t93 = _t70*_t87;
  const double _t94 = _t28*_t52;
#endif

  const double f = -_t13*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.16e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t10*_t19*_t20*_t21*_t22*p->cam_omega - _hc1[1]*_t18;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.16e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t10*_t19*_t20*_t22*_t23*p->cam_omega + (0.1e1 / 0.8e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t10*_t19*_t20*_t21*_t22*p->cam_omega - _hc1[2]*_t18 - 0.1e1 / 0.8e1*_t26*_t29 - 0.1e1 / 0.32e2*_t31*_t36;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc1[3]*_t18 + (0.1e1 / 0.16e2)*_t12*_t37*_t38 + _t12*_t52*_t53*_t55 + _t21*_t38*_t41 + (0.3e1 / 0.16e2)*_t23*_t38*_t39 - 0.3e1 / 0.8e1*_t23*_t58 + _t30*_t42*_t43 - _t35*_t39*_t48 - 0.3e1 / 0.32e2*_t35*_t60 + (0.3e1 / 0.16e2)*_t36*_t47 - _t44*_t45;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.16e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t10*_t19*_t20*_t22*p->cam_omega*my_piecewise3(_t3, 0, -(0.80e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))) + (0.9e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t10*_t19*_t20*_t23*_t27*_t30*p->cam_omega + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t10*_t19*_t20*_t22*_t37*p->cam_omega + (0.3e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t10*_t19*_t20*_t30*_t43*p->cam_omega + (0.3e1 / 0.8e1)*M_CBRT3*_hc0[1]*_hc1[2]*_t10*_t19*_t20*_t22*_t23*p->cam_omega + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[3]*_t10*_t19*_t20*_t21*_t22*p->cam_omega + (0.9e1 / 0.8e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t10*_t23*_t27*_t32*_t33*_t46*_t7*rs + (0.3e1 / 0.4e1)*M_CBRT3*_hc0[2]*_hc1[1]*_t10*_t32*_t33*_t43*_t46*_t7*rs + (0.1e1 / 0.16e2)*M_CBRT3*_hc0[3]*_hc1[0]*_t10*_t14*_t23*_t27*_t49*_t50*_t53*_t54 + (0.1e1 / 0.24e2)*M_CBRT3*_hc0[3]*_hc1[1]*_t10*_t14*_t43*_t49*_t50*_t53*_t54 - _hc1[4]*_t18 - _t21*_t23*_t30*_t35*_t45 - 0.3e1 / 0.2e1*_t23*_t25*_t39*_t67 - 0.3e1 / 0.2e1*_t26*_t46*_t62 - _t28*_t42*_t61 - 0.3e1 / 0.32e2*_t30*_t36*_t61 - _t31*_t35*_t41 - 0.1e1 / 0.8e1*_t35*_t37*_t59 - 0.9e1 / 0.8e1*_t36*_t54*_t62 - 0.1e1 / 0.2e1*_t37*_t58 - 0.3e1 / 0.4e1*_t40*_t44 - 0.1e1 / 0.8e1*_t51*_t53*_t65*_t66 - _t63*_t64*_t65/pow(_t4, 0.8e1);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t13*_t71 + _t16*_t69;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t72 - _t39*_t73 + _t57*_t75;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t72 - _t40*_t73 - _t48*_t79 - _t52*_t81*rs + (0.1e1 / 0.16e2)*_t67*_t78 + _t76*_t77;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_hc1[3]*_t11*_t73 + _hc1[3]*_t72 + _t12*_t43*_t53*_t64*_t66 + (0.1e1 / 0.12e2)*_t12*_t51*_t55*rs - _t23*_t51*_t84*_t85 - _t27*_t39*_t46*_t51*_t84 + _t28*_t37*_t77 - 0.9e1 / 0.32e2*_t31*_t78 + _t40*_t67*_t83 + (0.3e1 / 0.8e1)*_t47*_t79 - 0.9e1 / 0.32e2*_t60*_t74 + _t76*_t82;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.8e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t10*_t19*_t20*_t5*_t68*p->cam_omega - _t13*_t88 - _t86*_t87;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.1e1 / 0.8e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t10*_t19*_t20*_t5*_t68*p->cam_omega + (0.1e1 / 0.96e2)*M_CBRT3*_hc0[3]*_hc1[0]*_t10*_t14*_t21*_t30*_t49*_t50 - _t39*_t89 - _t39*_t90;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = (0.1e1 / 0.8e1)*M_CBRT3*_hc0[1]*_hc1[2]*_t10*_t19*_t20*_t5*_t68*p->cam_omega + (0.1e1 / 0.96e2)*M_CBRT3*_hc0[3]*_hc1[0]*_t10*_t14*_t23*_t30*_t49*_t50 + (0.1e1 / 0.48e2)*M_CBRT3*_hc0[3]*_hc1[1]*_t10*_t14*_t21*_t30*_t49*_t50 - _t40*_t89 - _t40*_t90 - 0.1e1 / 0.24e2*_t51*_t81 - _t54*_t64*_t80*rs;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t12*_t93 - _t13*_t94 + _t22*_t69*_t83 + _t86*_t92;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _t15*_t39*_t92 + _t22*_t68*_t82 - _t39*_t9*_t94 - _t39*_t93 + _t64*_t85;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.3e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t10*_t19*_t20*_t5*_t91*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc0[3]*_hc1[0]*_t10*_t14*_t28*_t49*_t50*_t68 - _t13*_t30*_t64 - _t22*_t79*_t87 - 0.9e1 / 0.2e1*_t86/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

static inline void f_lda_x_yukawa(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lda_x_yukawa_spin(p, rs, z, _hc0);
  double _hc1[15];
  lda_x_yukawa_spin(p, rs, -z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - _hc1[1];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] + _hc1[2];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] - _hc1[3];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[4] + _hc1[4];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6] - _hc1[6];
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7] + _hc1[7];
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[8] - _hc1[8];
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10] - _hc1[10];
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[11] + _hc1[11];
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[13] - _hc1[13];
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _hc1[14];
  out[14] = d4f_drs4;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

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
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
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
#ifndef XC_DONT_COMPILE_KXC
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
#ifndef XC_DONT_COMPILE_LXC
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.026576330360000001*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864495540000003*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053152660720000001*_t121 + 3.5089341735807877*_t13*_t17*_t251 + 0.0087894947068831416*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t17*_t18*(_t100*(-0.0010029094699597564*_t118 + 0.0042065172941045705*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t331 - _t101*_t194*_t195 - _t101*_t200*_t329 + _t101*_t320 + _t102*(-0.058869851816249999*_t210 + 0.41153107896562502*_t211) + _t103*_t245 + _t109*_t214 - 0.051108136287999997*_t110*_t199 - 0.025554068143999999*_t110*_t328 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t329 + _t111*_t207*_t323 - _t111*_t333 - 0.025554068143999999*_t113*_t193 + _t113*_t321 + _t149*_t228 + _t149*_t229 - 0.017578989413766283*_t157 + _t179*(-0.0015678555730620984*_t46 - 0.0061490469369671664*_t47 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t179*(-0.00078392778653104919*_t46 - 0.0030745234684835832*_t47 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t187*_t196*_t322 - 0.051108136287999997*_t192 + _t193*_t320 + 0.3e1*_t194*_t199 - _t196*_t321 + 0.2e1*_t197*_t324 - _t197*_t330 - _t20*_t201*_t333 + _t200*_t326 + _t201*_t202*_t331*_t48 + _t201*_t327 - _t203*_t325 + _t203*(-0.016046551519356102*_t46 - 0.022434758901891044*_t47 - 0.0039735498438816684*rs - 0.019696138544256298) + _t203*(-0.0080232757596780512*_t46 - 0.011217379450945522*_t47 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t204*(-0.31397254301999999*_t69 + 0.43896648423000001*_t70 - 0.15549578335199998) - _t206*_t332 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184242060324712*rs + 0.11851004099168281) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t284 + _t285 + _t287 - _t288 - _t290 + _t292 + _t294 + _t295 + _t297 + _t298 + _t299 - _t300 - _t304 - _t306 - _t307 - _t308 + _t310 + _t311 + _t312 - _t313 - _t315 - _t317 - _t318 + _t319 + _t322*_t323*_t324 + _t324*_t325 + _t325*_t328 - _t325*_t330 + _t327*(-0.94191762905999998*_t46 - 1.31689945269*_t47 - 0.23324367502799997*rs - 1.1561449883400001) + _t59*(0.0020304097701075098*_t118 - 0.0094142250584822451*_t119) + _t64*(-9.7990973316381148e-5*_t118 + 0.0011529463006813436*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t284 - _t17*_t285 - _t17*_t287 + _t17*_t288 + _t17*_t290 - _t17*_t297 - _t17*_t298 - _t17*_t299 + _t17*_t300 + _t17*_t304 + _t17*_t306 + _t17*_t307 + _t17*_t308 - _t17*_t310 - _t17*_t311 - _t17*_t312 + _t17*_t315 + _t17*_t317 + _t17*_t318 - _t17*_t319 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t292 - _t294 - _t295 + _t313;
  out[14] = d4f_drs4;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1)*_t2/M_CBRTPI;
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*_t4*p->cam_omega, _hc1);

  const double zk = -0.3e1 / 0.4e1*M_CBRT3*_hc1[0]*_t1/M_CBRTPI + 3.4601999999999999*_hc0[0]/(-0.45000000000000001*_t3 + (0.1e1 / 0.4e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t4/(POW_1_3(na) * POW_1_3(na)) + 3.2000000000000002);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t11 = (0.1e1 / 0.4e1)/(POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t10*_t11*_t5 - 0.45000000000000001*_t4 + 3.2000000000000002;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t3/(na * POW_1_3(na));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t5*_t6*p->cam_omega, _hc1);
  const double _t8 = M_CBRT3*_hc1[0]*_t7;
  const double _t9 = (0.3e1 / 0.4e1)*_t1*_t8;

  const double zk = 3.4601999999999999*_hc0[0]*_t13 - _t9;
  const double dF_dna = 3.4601999999999999*_hc0[0]*_t13 - _t9 + na*((0.1e1 / 0.24e2)*M_CBRT3*_hc1[1]*_t5*_t6*_t7*p->cam_omega/na + 3.4601999999999999*_hc0[0]*((0.1e1 / 0.6e1)*_t10*_t5/(na * POW_1_3(na) * POW_1_3(na)) - 0.14999999999999999*_t14)/(_t12 * _t12) - 0.57669999999999999*_hc0[1]*_t13*_t14 - _t11*_t8);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t5*_t6*p->cam_omega;
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = M_CBRT3*_t8;
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t13 = _t12*_t5;
  const double _t14 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (0.1e1 / 0.4e1)*_t14;
  const double _t16 = _t13*_t15 - 0.45000000000000001*_t4 + 3.2000000000000002;
  const double _t17 = (0.1e1 / (_t16));
  const double _t19 = (0.1e1 / (na));
  const double _t20 = _t3/(na * POW_1_3(na));
  const double _t23 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.1e1 / 0.6e1)*_t12*_t23*_t5 - 0.14999999999999999*_t20;
  const double _t25 = (0.1e1 / (_t16 * _t16));
  const double _t27 = _t24*_t25;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = _t28*_t3;
  const double _t30 = _t13/(na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t7, _hc1);
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = (0.3e1 / 0.4e1)*_t1*_t10;
  const double _t18 = 3.4601999999999999*_hc0[0];
  const double _t21 = _hc0[1]*_t17;
  const double _t22 = _t20*_t21;
  const double _t26 = _hc1[1]*_t7*_t9;

  const double zk = 3.4601999999999999*_hc0[0]*_t17 - _t11;
  const double dF_dna = -_t11 + _t17*_t18 + na*((0.1e1 / 0.24e2)*M_CBRT3*_hc1[1]*_t19*_t5*_t6*_t8*p->cam_omega + 3.4601999999999999*_hc0[0]*_t24*_t25 - _t10*_t15 - 0.57669999999999999*_t22);
  const double d2F_dna2 = 6.9203999999999999*_hc0[0]*_t27 - 0.1e1 / 0.2e1*_t10*_t14 + (0.1e1 / 0.12e2)*_t19*_t26 - 1.1534*_t22 + na*(-1.1534*_hc0[1]*_t20*_t27 + 0.096116666666666656*_hc0[2]*_t17*_t30 - 0.1e1 / 0.144e3*M_CBRT3*_hc1[2]*_t28*_t9*((p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI) + (0.1e1 / 0.6e1)*_t10*_t23 + _t18*_t25*(0.19999999999999998*_t29 - 0.5e1 / 0.18e2*_t30) + 0.76893333333333325*_t21*_t29 - 0.1e1 / 0.36e2*_t26/(na * na) + _t18*_t24*((0.1e1 / 0.3e1)*_t12*_t23*_t5 - 0.29999999999999999*_t20)/(_t16 * _t16 * _t16));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t5*_t6*p->cam_omega;
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = M_CBRT3*_t8;
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t13 = _t12*_t5;
  const double _t14 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (0.1e1 / 0.4e1)*_t14;
  const double _t16 = _t13*_t15 - 0.45000000000000001*_t4 + 3.2000000000000002;
  const double _t17 = (0.1e1 / (_t16));
  const double _t19 = (0.1e1 / (na));
  const double _t20 = _t3/(na * POW_1_3(na));
  const double _t23 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.1e1 / 0.6e1)*_t12*_t23*_t5 - 0.14999999999999999*_t20;
  const double _t25 = (0.1e1 / (_t16 * _t16));
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = _t3*_t30;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = _t13*_t35;
  const double _t39 = 0.19999999999999998*_t33 - 0.5e1 / 0.18e2*_t36;
  const double _t41 = _t24*_t25;
  const double _t44 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t45 = (0.1e1 / 0.3e1)*_t12*_t23*_t5 - 0.29999999999999999*_t20;
  const double _t46 = _t44*_t45;
  const double _t49 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t51 = _t3*_t50;
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t7, _hc1);
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = (0.3e1 / 0.4e1)*_t1*_t10;
  const double _t18 = 3.4601999999999999*_hc0[0];
  const double _t21 = _hc0[1]*_t17;
  const double _t22 = _t20*_t21;
  const double _t26 = _hc1[1]*_t7*_t9;
  const double _t27 = _hc0[0]*_t25;
  const double _t28 = _t10*_t23;
  const double _t29 = _t26/(na * na);
  const double _t31 = M_CBRT3*_hc1[2]*_t9*((p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI);
  const double _t32 = _t30*_t31;
  const double _t34 = _t21*_t33;
  const double _t37 = _hc0[2]*_t17;
  const double _t38 = _t36*_t37;
  const double _t40 = _t18*_t25;
  const double _t42 = _hc0[1]*_t41;
  const double _t43 = _t20*_t42;
  const double _t47 = _t18*_t24;
  const double _t48 = _hc0[0]*_t46;
  const double _t52 = 1.7301*_hc0[1]*_t20;

  const double zk = 3.4601999999999999*_hc0[0]*_t17 - _t11;
  const double dF_dna = -_t11 + _t17*_t18 + na*((0.1e1 / 0.24e2)*M_CBRT3*_hc1[1]*_t19*_t5*_t6*_t8*p->cam_omega + 3.4601999999999999*_hc0[0]*_t24*_t25 - _t10*_t15 - 0.57669999999999999*_t22);
  const double d2F_dna2 = -0.1e1 / 0.2e1*_t10*_t14 + (0.1e1 / 0.12e2)*_t19*_t26 - 1.1534*_t22 + 6.9203999999999999*_t24*_t27 + na*((0.1e1 / 0.6e1)*_t28 - 0.1e1 / 0.36e2*_t29 - 0.1e1 / 0.144e3*_t32 + 0.76893333333333325*_t34 + 0.096116666666666656*_t38 + _t39*_t40 - 1.1534*_t43 + _t46*_t47);
  const double d3F_dna3 = 10.380599999999999*_t24*_t48 + 10.380599999999999*_t27*_t39 + (0.1e1 / 0.2e1)*_t28 - 0.1e1 / 0.12e2*_t29 - 0.1e1 / 0.48e2*_t32 + 2.3068*_t34 + 0.28835*_t38 - 3.4601999999999999*_t43 + na*(0.28835*_hc0[2]*_t36*_t41 - 0.096116666666666642*_hc0[3]*_t17/(M_PI*(na * na * na * na)) + (0.1e1 / 0.864e3)*_hc1[3]*_t49*_t9*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_PI) - 0.5e1 / 0.18e2*_t10*_t35 - 0.38446666666666657*_t13*_t37*_t49 - 1.7941777777777776*_t21*_t51 - _t24*_t46*_t52 - _t25*_t39*_t52 + (0.5e1 / 0.108e3)*_t26/(na * na * na) + (0.1e1 / 0.48e2)*_t31*_t50 + 2.3068*_t33*_t42 + 6.9203999999999999*_t39*_t48 + _t40*((0.20e2 / 0.27e2)*_t12*_t49*_t5 - 0.46666666666666667*_t51) + _t44*_t47*(0.39999999999999997*_t33 - 0.5e1 / 0.9e1*_t36) + _t45*_t47*((0.1e1 / 0.2e1)*_t12*_t23*_t5 - 0.44999999999999996*_t20)/(_t16 * _t16 * _t16 * _t16));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = _t3/M_CBRTPI;
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t6*_t7*p->cam_omega;
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = M_CBRT3*_t9;
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t14 = _t13*_t6;
  const double _t15 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (0.1e1 / 0.4e1)*_t15;
  const double _t17 = _t14*_t16 - 0.45000000000000001*_t5 + 3.2000000000000002;
  const double _t18 = (0.1e1 / (_t17));
  const double _t20 = (0.1e1 / (na));
  const double _t21 = _t4/(na * POW_1_3(na));
  const double _t24 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = (0.1e1 / 0.6e1)*_t13*_t24*_t6 - 0.14999999999999999*_t21;
  const double _t26 = (0.1e1 / (_t17 * _t17));
  const double _t29 = 6.9203999999999999*_t25;
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t33 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t36 = _t32*_t4;
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = _t14*_t38;
  const double _t42 = 0.19999999999999998*_t36 - 0.5e1 / 0.18e2*_t39;
  const double _t44 = _t25*_t26;
  const double _t47 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t48 = (0.1e1 / 0.3e1)*_t13*_t24*_t6 - 0.29999999999999999*_t21;
  const double _t49 = _t47*_t48;
  const double _t51 = 10.380599999999999*_t42;
  const double _t55 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t61 = (0.1e1 / (na * na * na * na));
  const double _t62 = (0.1e1 / (M_PI));
  const double _t65 = _t4*_t59;
  const double _t67 = _t14*_t55;
  const double _t69 = (0.20e2 / 0.27e2)*_t13*_t55*_t6 - 0.46666666666666667*_t65;
  const double _t71 = _t26*_t42;
  const double _t77 = 0.39999999999999997*_t36 - 0.5e1 / 0.9e1*_t39;
  const double _t78 = _t47*_t77;
  const double _t79 = _t25*_t49;
  const double _t80 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t81 = (0.1e1 / 0.2e1)*_t13*_t24*_t6 - 0.44999999999999996*_t21;
  const double _t82 = _t80*_t81;
  const double _t83 = _t48*_t82;
  const double _t86 = 13.8408*_t25;
  const double _t88 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t89 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t90 = pow(na, -0.5e1);
  const double _t91 = _t4*_t89;
  const double _t92 = _t14*_t88;
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t5, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t8, _hc1);
  const double _t11 = _hc1[0]*_t10;
  const double _t12 = (0.3e1 / 0.4e1)*_t1*_t11;
  const double _t19 = 3.4601999999999999*_hc0[0];
  const double _t22 = _hc0[1]*_t18;
  const double _t23 = _t21*_t22;
  const double _t27 = _hc1[1]*_t10*_t8;
  const double _t28 = _hc0[0]*_t26;
  const double _t30 = _t11*_t24;
  const double _t31 = _t27/(na * na);
  const double _t34 = M_CBRT3*_hc1[2]*_t10*_t33*((p->cam_omega) * (p->cam_omega));
  const double _t35 = _t32*_t34;
  const double _t37 = _t22*_t36;
  const double _t40 = _hc0[2]*_t18;
  const double _t41 = _t39*_t40;
  const double _t43 = _t19*_t26;
  const double _t45 = _hc0[1]*_t44;
  const double _t46 = _t21*_t45;
  const double _t50 = _t19*_t25;
  const double _t52 = _hc0[0]*_t49;
  const double _t53 = 10.380599999999999*_t52;
  const double _t54 = _t11*_t38;
  const double _t56 = _hc1[3]*_t10*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_PI);
  const double _t57 = _t55*_t56;
  const double _t58 = _t27/(na * na * na);
  const double _t60 = _t34*_t59;
  const double _t63 = _hc0[3]*_t18*_t62;
  const double _t64 = _t61*_t63;
  const double _t66 = _t22*_t65;
  const double _t68 = _t40*_t67;
  const double _t70 = _t36*_t45;
  const double _t72 = _hc0[1]*_t21;
  const double _t73 = 1.7301*_t72;
  const double _t74 = _hc0[2]*_t39;
  const double _t75 = _t44*_t74;
  const double _t76 = _t42*_t52;
  const double _t84 = 6.920399999999999*_t72;
  const double _t85 = _hc0[0]*_t78;
  const double _t87 = _hc0[0]*_t83;
  const double _t93 = 4.6135999999999999*_hc0[1]*_t36;
  const double _t94 = 2.3068*_t72;
  const double _t95 = 0.57669999999999999*_t74;
  const double _t96 = _t25*_t94;
  const double _t97 = _t48*_t50;

  const double zk = 3.4601999999999999*_hc0[0]*_t18 - _t12;
  const double dF_dna = -_t12 + _t18*_t19 + na*((0.1e1 / 0.24e2)*M_CBRT3*_hc1[1]*_t20*_t6*_t7*_t9*p->cam_omega + 3.4601999999999999*_hc0[0]*_t25*_t26 - _t11*_t16 - 0.57669999999999999*_t23);
  const double d2F_dna2 = -0.1e1 / 0.2e1*_t11*_t15 + (0.1e1 / 0.12e2)*_t20*_t27 - 1.1534*_t23 + _t28*_t29 + na*((0.1e1 / 0.6e1)*_t30 - 0.1e1 / 0.36e2*_t31 - 0.1e1 / 0.144e3*_t35 + 0.76893333333333325*_t37 + 0.096116666666666656*_t41 + _t42*_t43 - 1.1534*_t46 + _t49*_t50);
  const double d3F_dna3 = _t25*_t53 + _t28*_t51 + (0.1e1 / 0.2e1)*_t30 - 0.1e1 / 0.12e2*_t31 - 0.1e1 / 0.48e2*_t35 + 2.3068*_t37 + 0.28835*_t41 - 3.4601999999999999*_t46 + na*(_t43*_t69 + _t50*_t78 + _t50*_t83 - 0.5e1 / 0.18e2*_t54 + (0.1e1 / 0.864e3)*_t57 + (0.5e1 / 0.108e3)*_t58 + (0.1e1 / 0.48e2)*_t60 - 0.096116666666666642*_t64 - 1.7941777777777776*_t66 - 0.38446666666666657*_t68 + 2.3068*_t70 - _t71*_t73 - _t73*_t79 + 0.28835*_t75 + 6.9203999999999999*_t76);
  const double d4F_dna4 = 13.8408*_t28*_t69 - 0.10e2 / 0.9e1*_t54 + (0.1e1 / 0.216e3)*_t57 + (0.5e1 / 0.27e2)*_t58 + (0.1e1 / 0.12e2)*_t60 - 0.38446666666666662*_t64 - 7.1767111111111115*_t66 - 1.5378666666666665*_t68 + 9.2271999999999998*_t70 - _t71*_t84 + 1.1534*_t75 + 27.681599999999996*_t76 - _t79*_t84 + _t85*_t86 + _t86*_t87 + na*(_hc0[0]*_t29*_t77*_t82 - 1.5378666666666665*_hc0[2]*_t44*_t67 - 0.38446666666666662*_hc0[3]*_t44*_t61*_t62 + 0.01601944444444444*_hc0[4]*_t18*_t3*_t33/(na * na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.15552e5*_hc1[4]*_t10*_t7*_t90*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI) + (0.20e2 / 0.27e2)*_t11*_t55 + 5.9805925925925925*_t22*_t91 - _t26*_t69*_t94 - 0.10e2 / 0.81e2*_t27*_t61 - 0.25e2 / 0.324e3*_t34*_t89 + 1.7087407407407402*_t40*_t92 - 4.6135999999999999*_t42*_t49*_t72 + _t43*(1.5555555555555556*_t91 - 0.220e3 / 0.81e2*_t92) - 7.1767111111111115*_t45*_t65 + _t47*_t50*((0.40e2 / 0.27e2)*_t13*_t55*_t6 - 0.93333333333333335*_t65) + _t51*_t85 + _t51*_t87 + _t53*_t69 - 0.5e1 / 0.648e3*_t56*_t88 + 0.76893333333333314*_t63*_t90 + _t71*_t93 + _t71*_t95 - _t78*_t96 + _t79*_t93 + _t79*_t95 + _t80*_t97*(0.59999999999999987*_t36 - 0.5e1 / 0.6e1*_t39) - _t83*_t96 + _t81*_t97*((0.2e1 / 0.3e1)*_t13*_t24*_t6 - 0.59999999999999998*_t21)/pow(_t17, 0.5e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1)*_t3/M_CBRTPI;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = POW_1_3(p->zeta_threshold);
  const double _t9 = M_CBRT2*_t3;
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t3*p->cam_omega;
  const double _t12 = (0.3e1 / 0.8e1)*M_CBRT3*_t2/M_CBRTPI;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t4, _t6, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, _t11/my_piecewise3(_t5*(-_t7 + 0.2e1*na) <= 0, _t8, _t9*POW_1_3(na)), _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[5];
  attenuation_yukawa(p, _t11/my_piecewise3(_t5*(-_t7 + 0.2e1*nb) <= 0, _t8, _t9*POW_1_3(nb)), _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t6, _hc4);

  const double zk = 3.4601999999999999*_hc0[0]/(-0.45000000000000001*_t4 + 3.2000000000000002 + (0.1e1 / 0.4e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t10/(POW_1_3(_t1) * POW_1_3(_t1))) - _hc1[0]*_hc2[0]*_t12 - _hc3[0]*_hc4[0]*_t12;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = _t3*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t7*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t12 = POW_1_3(na);
  const double _t13 = M_CBRT2;
  const double _t14 = _t13*_t3;
  const double _t15 = my_piecewise3(_t10, _t11, _t12*_t14);
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t16*p->cam_omega;
  const double _t18 = _t17/_t15;
  const double _t19 = (0.1e1 / 0.6e1)*_t3;
  const double _t20 = _t7*(-_t9 + 0.2e1*nb) <= 0;
  const double _t21 = POW_1_3(nb);
  const double _t22 = my_piecewise3(_t20, _t11, _t14*_t21);
  const double _t23 = _t17/_t22;
  const double _t24 = M_CBRT3/M_CBRTPI;
  const double _t25 = (0.3e1 / 0.8e1)*_t2*_t24;
  const double _t28 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t29 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t30 = (0.1e1 / 0.4e1)*_t16*_t28*_t29 - 0.45000000000000001*_t5 + 3.2000000000000002;
  const double _t31 = (0.1e1 / (_t30));
  const double _t33 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t34 = _t33*_t4;
  const double _t36 = _t6/(_t1 * _t1);
  const double _t37 = _t36 - _t7;
  const double _t38 = -_t37;
  const double _t40 = (0.1e1 / 0.18e2)*_t33;
  const double _t41 = _t18*_t40;
  const double _t42 = (0.1e1 / 0.3e1)*_t13*_t33;
  const double _t43 = _t12*_t42;
  const double _t44 = _t17*_t19;
  const double _t45 = _t44/(_t15 * _t15);
  const double _t48 = _t23*_t40;
  const double _t49 = _t21*_t42;
  const double _t50 = _t44/(_t22 * _t22);
  const double _t52 = (0.1e1 / 0.8e1)*_t24*_t28;
  const double _t54 = _t36 + _t7;
  const double _t55 = -_t54;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5, _t8, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, _t18*_t19, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t8, _hc2);
  double _hc3[5];
  attenuation_yukawa(p, _t19*_t23, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t8, _hc4);
  const double _t26 = _hc1[0]*_hc2[0];
  const double _t27 = _hc3[0]*_hc4[0];
  const double _t32 = -3.4601999999999999*_hc0[0]*_t31 + _t25*_t26 + _t25*_t27;
  const double _t35 = -0.1e1 / 0.6e1*_hc0[5]*_t34;
  const double _t39 = _hc1[0]*_hc2[1]*_t25;
  const double _t46 = _hc1[1]*_hc2[0]*_t25;
  const double _t47 = _hc3[0]*_hc4[1]*_t25;
  const double _t51 = _hc3[1]*_hc4[0]*_t25;
  const double _t53 = -3.4601999999999999*_hc0[0]*(-0.14999999999999999*_t34 + (0.1e1 / 0.6e1)*_t16*_t29/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)))/(_t30 * _t30) + _t26*_t52 + _t27*_t52;

  const double zk = -_t32;
  const double dF_dna = _t1*(3.4601999999999999*_t31*(_hc0[1]*_t38 + _t35) - _t37*_t47 - _t38*_t39 - _t46*(-_t41 - _t45*my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)*_t13*_t3/(POW_1_3(na) * POW_1_3(na)) - _t43)) - _t51*(-_t48 - _t50*my_piecewise3(_t20, 0, -_t49)) - _t53) - _t32;
  const double dF_dnb = _t1*(3.4601999999999999*_t31*(_hc0[1]*_t55 + _t35) - _t39*_t55 - _t46*(-_t41 - _t45*my_piecewise3(_t10, 0, -_t43)) - _t47*_t54 - _t51*(-_t48 - _t50*my_piecewise3(_t20, 0, (0.1e1 / 0.3e1)*_t13*_t3/(POW_1_3(nb) * POW_1_3(nb)) - _t49)) - _t53) - _t32;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = _t3*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t7*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t12 = POW_1_3(na);
  const double _t13 = M_CBRT2;
  const double _t14 = _t13*_t3;
  const double _t15 = my_piecewise3(_t10, _t11, _t12*_t14);
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t16*p->cam_omega;
  const double _t18 = _t17/_t15;
  const double _t19 = (0.1e1 / 0.6e1)*_t3;
  const double _t20 = _t7*(-_t9 + 0.2e1*nb) <= 0;
  const double _t21 = POW_1_3(nb);
  const double _t22 = my_piecewise3(_t20, _t11, _t14*_t21);
  const double _t23 = _t17/_t22;
  const double _t24 = (0.3e1 / 0.8e1)*_t2;
  const double _t25 = (0.1e1 / (M_CBRTPI));
  const double _t26 = M_CBRT3*_t25;
  const double _t29 = _t24*_t26;
  const double _t31 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t32 = _t16*_t31;
  const double _t33 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t34 = (0.1e1 / 0.4e1)*_t33;
  const double _t35 = _t32*_t34 - 0.45000000000000001*_t5 + 3.2000000000000002;
  const double _t36 = (0.1e1 / (_t35));
  const double _t38 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t39 = _t38*_t4;
  const double _t40 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t41 = (0.1e1 / 0.6e1)*_t16*_t31*_t40 - 0.14999999999999999*_t39;
  const double _t42 = (0.1e1 / (_t35 * _t35));
  const double _t43 = (0.1e1 / 0.8e1)*_t33;
  const double _t46 = (0.1e1 / 0.6e1)*_t39;
  const double _t48 = (0.1e1 / (_t1 * _t1));
  const double _t49 = _t48*_t6;
  const double _t50 = _t49 - _t7;
  const double _t51 = -_t50;
  const double _t56 = (0.1e1 / 0.18e2)*_t38;
  const double _t57 = _t18*_t56;
  const double _t58 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t59 = _t13*_t38;
  const double _t60 = (0.1e1 / 0.3e1)*_t59;
  const double _t61 = _t12*_t60;
  const double _t62 = my_piecewise3(_t10, 0, (0.1e1 / 0.3e1)*_t13*_t3*_t58 - _t61);
  const double _t63 = (0.1e1 / (_t15 * _t15));
  const double _t64 = _t17*_t19;
  const double _t65 = _t63*_t64;
  const double _t66 = -_t57 - _t62*_t65;
  const double _t71 = _t23*_t56;
  const double _t72 = _t21*_t60;
  const double _t73 = my_piecewise3(_t20, 0, -_t72);
  const double _t74 = (0.1e1 / (_t22 * _t22));
  const double _t75 = _t64*_t74;
  const double _t76 = -_t71 - _t73*_t75;
  const double _t79 = _t49 + _t7;
  const double _t80 = -_t79;
  const double _t83 = my_piecewise3(_t10, 0, -_t61);
  const double _t84 = -_t57 - _t65*_t83;
  const double _t87 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t88 = my_piecewise3(_t20, 0, (0.1e1 / 0.3e1)*_t13*_t3*_t87 - _t72);
  const double _t89 = -_t71 - _t75*_t88;
  const double _t92 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t93 = _t4*_t92;
  const double _t95 = 0.2e1*_t48;
  const double _t96 = 0.2e1*_t6/(_t1 * _t1 * _t1);
  const double _t97 = -_t95 + _t96;
  const double _t101 = _t26*_t34;
  const double _t106 = (0.2e1 / 0.27e2)*_t92;
  const double _t107 = _t106*_t18;
  const double _t108 = (0.1e1 / 0.9e1)*_t38;
  const double _t109 = _t17*_t63;
  const double _t110 = _t109*_t62;
  const double _t111 = (0.1e1 / 0.3e1)*_t17*_t3;
  const double _t112 = _t111/(_t15 * _t15 * _t15);
  const double _t113 = (0.2e1 / 0.9e1)*_t14;
  const double _t114 = _t58*_t59;
  const double _t117 = _t106*_t23;
  const double _t118 = _t17*_t74;
  const double _t119 = _t118*_t73;
  const double _t120 = (0.4e1 / 0.9e1)*_t13*_t92;
  const double _t121 = _t120*_t21;
  const double _t122 = _t111/(_t22 * _t22 * _t22);
  const double _t124 = (0.3e1 / 0.4e1)*_t2;
  const double _t125 = _t124*_t26;
  const double _t126 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t133 = _t26*_t43;
  const double _t139 = _t109*_t83;
  const double _t140 = _t12*_t120;
  const double _t141 = _t118*_t88;
  const double _t142 = _t59*_t87;
  const double _t145 = _t95 + _t96;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5, _t8, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, _t18*_t19, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t8, _hc2);
  double _hc3[5];
  attenuation_yukawa(p, _t19*_t23, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t8, _hc4);
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = _hc2[0]*_t27;
  const double _t30 = _hc3[0]*_hc4[0];
  const double _t37 = -3.4601999999999999*_hc0[0]*_t36 + _t24*_t28 + _t29*_t30;
  const double _t44 = _t26*_t30;
  const double _t45 = -3.4601999999999999*_hc0[0]*_t41*_t42 + _t28*_t43 + _t43*_t44;
  const double _t47 = -_hc0[5]*_t46;
  const double _t52 = _hc0[1]*_t51 + _t47;
  const double _t53 = _t24*_t27;
  const double _t54 = _hc2[1]*_t51;
  const double _t55 = _hc2[0]*_t29;
  const double _t67 = _hc1[1]*_t66;
  const double _t68 = _hc3[0]*_t29;
  const double _t69 = _hc4[1]*_t50;
  const double _t70 = _hc4[0]*_t29;
  const double _t77 = _hc3[1]*_t76;
  const double _t78 = -3.4601999999999999*_t36*_t52 + _t53*_t54 + _t55*_t67 + _t68*_t69 + _t70*_t77;
  const double _t81 = _hc0[1]*_t80 + _t47;
  const double _t82 = _hc2[1]*_t53;
  const double _t85 = _hc1[1]*_t55;
  const double _t86 = _hc4[1]*_t68;
  const double _t90 = _hc3[1]*_t70;
  const double _t91 = -3.4601999999999999*_t36*_t81 + _t79*_t86 + _t80*_t82 + _t84*_t85 + _t89*_t90;
  const double _t94 = (0.2e1 / 0.9e1)*_hc0[5]*_t93;
  const double _t98 = -_hc0[9]*_t46;
  const double _t99 = -_hc0[6]*_t46;
  const double _t100 = _t27*_t54;
  const double _t102 = _hc2[0]*_t67;
  const double _t103 = _hc3[0]*_t69;
  const double _t104 = _hc4[0]*_t77;
  const double _t105 = _hc2[2]*_t53;
  const double _t115 = _hc1[2]*_t55;
  const double _t116 = _hc4[2]*_t68;
  const double _t123 = _hc3[2]*_t70;
  const double _t127 = -0.1e1 / 0.12e2*M_CBRT3*_hc1[0]*_hc2[0]*_t25*_t40 - 0.1e1 / 0.12e2*M_CBRT3*_hc3[0]*_hc4[0]*_t25*_t40 - 3.4601999999999999*_hc0[0]*_t42*(-0.5e1 / 0.18e2*_t126*_t32 + 0.19999999999999998*_t93) - 3.4601999999999999*_hc0[0]*_t41*((0.1e1 / 0.3e1)*_t16*_t31*_t40 - 0.29999999999999999*_t39)/(_t35 * _t35 * _t35);
  const double _t128 = -6.9203999999999999*_hc0[0]*_t41*_t42 + _t28*_t34 + _t34*_t44;
  const double _t129 = _hc0[2]*_t80 + _t99;
  const double _t130 = -_t46*(_hc0[6]*_t80 + _t98) + _t94;
  const double _t131 = _hc2[1]*_t27;
  const double _t132 = _t131*_t80;
  const double _t134 = _hc1[1]*_t84;
  const double _t135 = _hc2[0]*_t134;
  const double _t136 = _hc3[0]*_hc4[1]*_t79;
  const double _t137 = _hc3[1]*_t89;
  const double _t138 = _hc4[0]*_t137;
  const double _t143 = _hc2[1]*_t80;
  const double _t144 = _hc4[1]*_t79;

  const double zk = -_t37;
  const double dF_dna = _t1*(-_t45 - _t78) - _t37;
  const double dF_dnb = _t1*(-_t45 - _t91) - _t37;
  const double d2F_dna2 = _t1*(-_t100*_t34 - _t101*_t102 - _t101*_t103 - _t101*_t104 - _t105*(_t51 * _t51) - _t115*(_t66 * _t66) - _t116*(_t50 * _t50) - _t123*(_t76 * _t76) - _t125*_t54*_t67 - _t125*_t69*_t77 - _t127 + 3.4601999999999999*_t36*(_hc0[1]*_t97 - _t46*(_hc0[6]*_t51 + _t98) + _t51*(_hc0[2]*_t51 + _t99) + _t94) + 6.9203999999999999*_t41*_t42*_t52 - _t82*_t97 - _t85*(_t107 + _t108*_t110 + _t112*(_t62 * _t62) - _t65*my_piecewise3(_t10, 0, -_t113/(na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.9e1*_t114 + (0.4e1 / 0.9e1)*_t12*_t13*_t92)) + _t86*_t97 - _t90*(_t108*_t119 + _t117 + _t122*(_t73 * _t73) - _t75*my_piecewise3(_t20, 0, _t121))) - _t100*_t124 - _t102*_t125 - _t103*_t125 - _t104*_t125 - _t128 + 6.9203999999999999*_t36*_t52;
  const double d2F_dna_dnb = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t126*_t25*_t6 - _t100*_t43 - _t102*_t133 - _t103*_t133 - _t104*_t133 - _t105*_t51*_t80 - _t115*_t66*_t84 - _t116*_t50*_t79 - _t123*_t76*_t89 - 0.3e1 / 0.4e1*_t126*_t131*_t6 - _t127 - _t132*_t43 - _t133*_t135 - _t133*_t136 - _t133*_t138 - _t134*_t29*_t54 - _t137*_t29*_t69 - _t143*_t29*_t67 - _t144*_t29*_t77 + 3.4601999999999999*_t36*(_hc0[1]*_t96 + _t129*_t51 + _t130) + 3.4601999999999999*_t41*_t42*_t52 + 3.4601999999999999*_t41*_t42*_t81 - _t85*(_t107 + _t110*_t56 + _t112*_t62*_t83 + _t139*_t56 - _t65*my_piecewise3(_t10, 0, -0.1e1 / 0.9e1*_t114 + _t140)) - _t90*(_t117 + _t119*_t56 + _t122*_t73*_t88 + _t141*_t56 - _t75*my_piecewise3(_t20, 0, _t121 - 0.1e1 / 0.9e1*_t142))) - _t128 - _t78 - _t91;
  const double d2F_dnb2 = _t1*(-_t101*_t135 - _t101*_t136 - _t101*_t138 - _t105*(_t80 * _t80) - _t115*(_t84 * _t84) - _t116*(_t79 * _t79) - _t123*(_t89 * _t89) - _t125*_t134*_t143 - _t125*_t137*_t144 - _t127 - _t132*_t34 - _t145*_t82 + _t145*_t86 + 3.4601999999999999*_t36*(_hc0[1]*_t145 + _t129*_t80 + _t130) + 6.9203999999999999*_t41*_t42*_t81 - _t85*(_t107 + _t108*_t139 + _t112*(_t83 * _t83) - _t65*my_piecewise3(_t10, 0, _t140)) - _t90*(_t108*_t141 + _t117 + _t122*(_t88 * _t88) - _t75*my_piecewise3(_t20, 0, -_t113/(nb * POW_1_3(nb) * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t13*_t21*_t92 - 0.2e1 / 0.9e1*_t142))) - _t124*_t132 - _t125*_t135 - _t125*_t136 - _t125*_t138 - _t128 + 6.9203999999999999*_t36*_t81;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t9*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = POW_1_3(p->zeta_threshold);
  const double _t14 = POW_1_3(na);
  const double _t15 = M_CBRT2;
  const double _t16 = _t15*_t3;
  const double _t17 = my_piecewise3(_t12, _t13, _t14*_t16);
  const double _t18 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = _t18*_t19*p->cam_omega;
  const double _t21 = _t20/_t17;
  const double _t22 = (0.1e1 / 0.6e1)*_t3;
  const double _t23 = _t9*(-_t11 + 0.2e1*nb) <= 0;
  const double _t24 = POW_1_3(nb);
  const double _t25 = my_piecewise3(_t23, _t13, _t16*_t24);
  const double _t26 = _t20/_t25;
  const double _t27 = (0.3e1 / 0.8e1)*_t2;
  const double _t28 = (0.1e1 / (M_CBRTPI));
  const double _t29 = M_CBRT3*_t28;
  const double _t34 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t35 = _t18*_t34;
  const double _t36 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t37 = (0.1e1 / 0.4e1)*_t36;
  const double _t38 = _t35*_t37 - 0.45000000000000001*_t7 + 3.2000000000000002;
  const double _t39 = (0.1e1 / (_t38));
  const double _t41 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t42 = _t41*_t6;
  const double _t43 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t44 = (0.1e1 / 0.6e1)*_t18*_t34*_t43 - 0.14999999999999999*_t42;
  const double _t45 = (0.1e1 / (_t38 * _t38));
  const double _t46 = (0.1e1 / 0.8e1)*_t36;
  const double _t48 = (0.1e1 / 0.6e1)*_t42;
  const double _t50 = -_t9;
  const double _t51 = (0.1e1 / (_t1 * _t1));
  const double _t52 = _t51*_t8;
  const double _t53 = _t50 + _t52;
  const double _t54 = -_t53;
  const double _t58 = _t27*_t29;
  const double _t60 = (0.1e1 / 0.18e2)*_t41;
  const double _t61 = _t21*_t60;
  const double _t62 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t63 = _t15*_t41;
  const double _t64 = (0.1e1 / 0.3e1)*_t63;
  const double _t65 = _t14*_t64;
  const double _t66 = my_piecewise3(_t12, 0, (0.1e1 / 0.3e1)*_t15*_t3*_t62 - _t65);
  const double _t67 = (0.1e1 / (_t17 * _t17));
  const double _t68 = _t20*_t22;
  const double _t69 = _t67*_t68;
  const double _t70 = -_t61 - _t66*_t69;
  const double _t75 = _t26*_t60;
  const double _t76 = _t24*_t64;
  const double _t77 = my_piecewise3(_t23, 0, -_t76);
  const double _t78 = (0.1e1 / (_t25 * _t25));
  const double _t79 = _t68*_t78;
  const double _t80 = -_t75 - _t77*_t79;
  const double _t83 = _t52 + _t9;
  const double _t84 = -_t83;
  const double _t86 = my_piecewise3(_t12, 0, -_t65);
  const double _t87 = -_t61 - _t69*_t86;
  const double _t89 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t90 = my_piecewise3(_t23, 0, (0.1e1 / 0.3e1)*_t15*_t3*_t89 - _t76);
  const double _t91 = -_t75 - _t79*_t90;
  const double _t94 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t95 = _t6*_t94;
  const double _t96 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t97 = _t35*_t96;
  const double _t98 = 0.19999999999999998*_t95 - 0.5e1 / 0.18e2*_t97;
  const double _t99 = (0.1e1 / 0.3e1)*_t18*_t34*_t43 - 0.29999999999999999*_t42;
  const double _t100 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t103 = _t29*_t37;
  const double _t108 = (0.2e1 / 0.9e1)*_t95;
  const double _t110 = 0.2e1*_t51;
  const double _t111 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t112 = 0.2e1*_t111;
  const double _t113 = _t112*_t8;
  const double _t114 = -_t110 + _t113;
  const double _t121 = (_t54 * _t54);
  const double _t123 = (0.2e1 / 0.27e2)*_t94;
  const double _t124 = _t123*_t21;
  const double _t125 = (0.1e1 / 0.9e1)*_t41;
  const double _t126 = _t20*_t67;
  const double _t127 = _t126*_t66;
  const double _t128 = _t125*_t127;
  const double _t129 = _t20*_t3;
  const double _t130 = (0.1e1 / 0.3e1)*_t129;
  const double _t131 = (_t66 * _t66);
  const double _t132 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t133 = _t131*_t132;
  const double _t134 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t135 = (0.2e1 / 0.9e1)*_t16;
  const double _t136 = _t62*_t63;
  const double _t137 = my_piecewise3(_t12, 0, -_t134*_t135 - 0.2e1 / 0.9e1*_t136 + (0.4e1 / 0.9e1)*_t14*_t15*_t94);
  const double _t138 = _t124 + _t128 + _t130*_t133 - _t137*_t69;
  const double _t139 = (_t70 * _t70);
  const double _t141 = -_t114;
  const double _t143 = (_t53 * _t53);
  const double _t145 = _t123*_t26;
  const double _t146 = _t20*_t78;
  const double _t147 = _t146*_t77;
  const double _t148 = _t125*_t147;
  const double _t149 = (0.4e1 / 0.9e1)*_t94;
  const double _t150 = _t149*_t15;
  const double _t151 = _t150*_t24;
  const double _t152 = my_piecewise3(_t23, 0, _t151);
  const double _t153 = (_t77 * _t77);
  const double _t154 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t155 = _t130*_t154;
  const double _t156 = _t145 + _t148 - _t152*_t79 + _t153*_t155;
  const double _t157 = (_t80 * _t80);
  const double _t159 = (0.3e1 / 0.4e1)*_t2;
  const double _t160 = _t159*_t29;
  const double _t164 = _t160*_t53;
  const double _t172 = _t29*_t46;
  const double _t178 = (0.3e1 / 0.4e1)*_t96;
  const double _t179 = _t126*_t86;
  const double _t180 = _t14*_t15;
  const double _t181 = _t149*_t180;
  const double _t182 = my_piecewise3(_t12, 0, -0.1e1 / 0.9e1*_t136 + _t181);
  const double _t183 = _t132*_t66*_t86;
  const double _t184 = _t124 + _t127*_t60 + _t130*_t183 + _t179*_t60 - _t182*_t69;
  const double _t185 = _t146*_t90;
  const double _t186 = _t63*_t89;
  const double _t187 = my_piecewise3(_t23, 0, _t151 - 0.1e1 / 0.9e1*_t186);
  const double _t188 = _t77*_t90;
  const double _t189 = _t145 + _t147*_t60 + _t155*_t188 + _t185*_t60 - _t187*_t79;
  const double _t199 = _t58*_t83;
  const double _t205 = _t110 + _t113;
  const double _t207 = (_t84 * _t84);
  const double _t209 = _t125*_t179;
  const double _t210 = my_piecewise3(_t12, 0, _t181);
  const double _t211 = (_t86 * _t86);
  const double _t212 = _t132*_t211;
  const double _t213 = _t124 + _t130*_t212 + _t209 - _t210*_t69;
  const double _t214 = (_t87 * _t87);
  const double _t215 = -_t205;
  const double _t216 = (_t83 * _t83);
  const double _t218 = _t125*_t185;
  const double _t219 = (_t90 * _t90);
  const double _t220 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t221 = my_piecewise3(_t23, 0, -_t135*_t220 + (0.4e1 / 0.9e1)*_t15*_t24*_t94 - 0.2e1 / 0.9e1*_t186);
  const double _t222 = _t145 + _t155*_t219 + _t218 - _t221*_t79;
  const double _t223 = (_t91 * _t91);
  const double _t225 = _t160*_t83;
  const double _t228 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t229 = _t228*_t6;
  const double _t232 = 0.6e1*_t111;
  const double _t233 = 0.6e1*_t8/(_t1 * _t1 * _t1 * _t1);
  const double _t234 = -_t232 + _t233;
  const double _t235 = -_t234;
  const double _t236 = (0.4e1 / 0.9e1)*_t95;
  const double _t243 = (0.3e1 / 0.8e1)*_t36;
  const double _t247 = _t243*_t29;
  const double _t249 = (0.14e2 / 0.81e2)*_t228;
  const double _t250 = _t21*_t249;
  const double _t251 = (0.2e1 / 0.9e1)*_t94;
  const double _t252 = _t129/(_t17 * _t17 * _t17 * _t17);
  const double _t253 = _t133*_t20;
  const double _t254 = (0.1e1 / 0.3e1)*_t41;
  const double _t255 = (0.10e2 / 0.27e2)*_t16;
  const double _t256 = _t134*_t63;
  const double _t257 = (0.28e2 / 0.27e2)*_t228;
  const double _t258 = _t180*_t257;
  const double _t259 = -_t258;
  const double _t267 = _t249*_t26;
  const double _t268 = _t15*_t24*_t257;
  const double _t269 = -_t268;
  const double _t270 = _t129/(_t25 * _t25 * _t25 * _t25);
  const double _t271 = _t153*_t154;
  const double _t272 = _t20*_t254;
  const double _t276 = (0.3e1 / 0.4e1)*_t36;
  const double _t277 = _t276*_t29;
  const double _t279 = 0.4e1*_t51;
  const double _t280 = 0.4e1*_t111*_t8;
  const double _t281 = -_t279 + _t280;
  const double _t282 = (0.4e1 / 0.27e2)*_t94;
  const double _t283 = _t21*_t282;
  const double _t284 = (0.2e1 / 0.9e1)*_t41;
  const double _t285 = (0.2e1 / 0.3e1)*_t129;
  const double _t286 = _t130*_t67;
  const double _t287 = _t26*_t282;
  const double _t288 = _t130*_t78;
  const double _t289 = (0.9e1 / 0.8e1)*_t2;
  const double _t290 = _t289*_t29;
  const double _t294 = -_t51*_t8;
  const double _t295 = _t294 + _t9;
  const double _t301 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t302 = (0.5e1 / 0.36e2)*_t96;
  const double _t304 = (0.9e1 / 0.4e1)*_t2*_t29;
  const double _t306 = -0.2e1*_t111 + _t233;
  const double _t307 = -_t306;
  const double _t313 = _t15*_t94;
  const double _t314 = _t20*_t284;
  const double _t315 = -0.1e1 / 0.9e1*_t18*_t182*_t19*_t41*_t67*p->cam_omega + _t183*_t314 + _t250;
  const double _t316 = _t125*_t20;
  const double _t317 = _t154*_t188*_t314 - 0.1e1 / 0.9e1*_t18*_t187*_t19*_t41*_t78*p->cam_omega + _t267;
  const double _t318 = (0.3e1 / 0.2e1)*_t96;
  const double _t319 = _t318*_t8;
  const double _t322 = _t160*_t184;
  const double _t327 = _t294 + _t50;
  const double _t334 = _t129*_t154;
  const double _t348 = _t103*_t83;
  const double _t352 = (0.1e1 / 0.2e1)*_t36;
  const double _t353 = _t29*_t352;
  const double _t365 = _t220*_t63;
  const double _t366 = _t154*_t219;
  const double _t370 = _t232 + _t233;
  const double _t371 = -_t370;
  const double _t374 = _t279 + _t280;
  const double _t375 = _t290*_t83;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t7, _t10, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, _t21*_t22, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[5];
  attenuation_yukawa(p, _t22*_t26, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t10, _hc4);
  const double _t30 = _hc1[0]*_t29;
  const double _t31 = _hc2[0]*_t30;
  const double _t32 = _hc3[0]*_t29;
  const double _t33 = _hc4[0]*_t32;
  const double _t40 = -3.4601999999999999*_hc0[0]*_t39 + _t27*_t31 + _t27*_t33;
  const double _t47 = -3.4601999999999999*_hc0[0]*_t44*_t45 + _t31*_t46 + _t33*_t46;
  const double _t49 = -_hc0[5]*_t48;
  const double _t55 = _hc0[1]*_t54 + _t49;
  const double _t56 = _hc2[1]*_t30;
  const double _t57 = _t27*_t56;
  const double _t59 = _hc2[0]*_t58;
  const double _t71 = _hc1[1]*_t70;
  const double _t72 = _hc4[1]*_t32;
  const double _t73 = _t27*_t72;
  const double _t74 = _hc4[0]*_t58;
  const double _t81 = _hc3[1]*_t80;
  const double _t82 = -3.4601999999999999*_t39*_t55 + _t53*_t73 + _t54*_t57 + _t59*_t71 + _t74*_t81;
  const double _t85 = _hc0[1]*_t84 + _t49;
  const double _t88 = _hc1[1]*_t59;
  const double _t92 = _hc3[1]*_t74;
  const double _t93 = -3.4601999999999999*_t39*_t85 + _t57*_t84 + _t73*_t83 + _t87*_t88 + _t91*_t92;
  const double _t101 = -0.1e1 / 0.12e2*M_CBRT3*_hc1[0]*_hc2[0]*_t28*_t43 - 0.1e1 / 0.12e2*M_CBRT3*_hc3[0]*_hc4[0]*_t28*_t43 - 3.4601999999999999*_hc0[0]*_t100*_t44*_t99 - 3.4601999999999999*_hc0[0]*_t45*_t98;
  const double _t102 = _t54*_t56;
  const double _t104 = _hc2[0]*_t71;
  const double _t105 = _t53*_t72;
  const double _t106 = _hc4[0]*_t81;
  const double _t107 = _t102*_t37 + _t103*_t104 + _t103*_t106 + _t105*_t37 - 6.9203999999999999*_t44*_t45*_t55;
  const double _t109 = _hc0[5]*_t108;
  const double _t115 = -_hc0[9]*_t48;
  const double _t116 = _hc0[6]*_t54 + _t115;
  const double _t117 = -_hc0[6]*_t48;
  const double _t118 = _hc0[2]*_t54 + _t117;
  const double _t119 = _hc0[1]*_t114 + _t109 - _t116*_t48 + _t118*_t54;
  const double _t120 = _t27*_t30;
  const double _t122 = _hc2[2]*_t121;
  const double _t140 = _hc1[2]*_t59;
  const double _t142 = _t27*_t32;
  const double _t144 = _hc4[2]*_t143;
  const double _t158 = _hc3[2]*_t74;
  const double _t161 = _hc2[1]*_t54;
  const double _t162 = _t161*_t71;
  const double _t163 = _hc4[1]*_t81;
  const double _t165 = _t114*_t57 - 3.4601999999999999*_t119*_t39 + _t120*_t122 + _t138*_t88 + _t139*_t140 + _t141*_t73 + _t142*_t144 + _t156*_t92 + _t157*_t158 + _t160*_t162 + _t163*_t164;
  const double _t166 = -6.9203999999999999*_hc0[0]*_t44*_t45 + _t31*_t37 + _t33*_t37;
  const double _t167 = _hc0[2]*_t84 + _t117;
  const double _t168 = _hc0[6]*_t84 + _t115;
  const double _t169 = _t109 - _t168*_t48;
  const double _t170 = _hc0[1]*_t113 + _t167*_t54 + _t169;
  const double _t171 = _t56*_t84;
  const double _t173 = _hc1[1]*_hc2[0];
  const double _t174 = _t173*_t87;
  const double _t175 = _t72*_t83;
  const double _t176 = _hc3[1]*_hc4[0];
  const double _t177 = _t176*_t91;
  const double _t190 = _hc2[2]*_t54;
  const double _t191 = _t120*_t190;
  const double _t192 = _hc1[1]*_t87;
  const double _t193 = _t192*_t58;
  const double _t194 = _hc2[1]*_t84;
  const double _t195 = _t58*_t71;
  const double _t196 = _t140*_t70;
  const double _t197 = _hc4[2]*_t53;
  const double _t198 = _t142*_t197;
  const double _t200 = _hc4[1]*_t53;
  const double _t201 = _hc3[1]*_t91;
  const double _t202 = _t201*_t58;
  const double _t203 = _t158*_t80;
  const double _t204 = _t103*_t174 + _t103*_t177 + _t171*_t37 + _t175*_t37 - 6.9203999999999999*_t44*_t45*_t85;
  const double _t206 = _hc0[1]*_t205 + _t167*_t84 + _t169;
  const double _t208 = _hc2[2]*_t207;
  const double _t217 = _hc4[2]*_t216;
  const double _t224 = _t160*_t192;
  const double _t226 = _hc4[1]*_t201;
  const double _t227 = _t120*_t208 + _t140*_t214 + _t142*_t217 + _t158*_t223 + _t194*_t224 + _t205*_t57 - 3.4601999999999999*_t206*_t39 + _t213*_t88 + _t215*_t73 + _t222*_t92 + _t225*_t226;
  const double _t230 = (0.14e2 / 0.27e2)*_hc0[5]*_t229;
  const double _t231 = -_t230;
  const double _t237 = _hc0[9]*_t108;
  const double _t238 = -_hc0[12]*_t48;
  const double _t239 = _hc0[10]*_t48;
  const double _t240 = _hc0[7]*_t54 - _t239;
  const double _t241 = _hc0[6]*_t108;
  const double _t242 = -_hc0[7]*_t48;
  const double _t244 = _t114*_t56;
  const double _t245 = _t122*_t30;
  const double _t246 = _hc2[3]*_t120;
  const double _t248 = _t138*_t173;
  const double _t260 = _hc1[2]*_hc2[0];
  const double _t261 = _t139*_t260;
  const double _t262 = _hc1[3]*_t59;
  const double _t263 = _t141*_t72;
  const double _t264 = _t144*_t32;
  const double _t265 = _hc4[3]*_t142;
  const double _t266 = _t156*_t176;
  const double _t273 = _hc3[2]*_hc4[0];
  const double _t274 = _t157*_t273;
  const double _t275 = _hc3[3]*_t74;
  const double _t278 = _t163*_t53;
  const double _t291 = _hc1[1]*_t161;
  const double _t292 = _t290*_t71;
  const double _t293 = _hc2[1]*_t114;
  const double _t296 = _hc2[1]*_t290;
  const double _t297 = _hc1[2]*_t139;
  const double _t298 = _t200*_t290;
  const double _t299 = _hc3[1]*_t156;
  const double _t300 = _hc3[2]*_t157;
  const double _t303 = -3.4601999999999999*_hc0[0]*_t100*_t44*(0.39999999999999997*_t95 - 0.5e1 / 0.9e1*_t97) - 6.9203999999999999*_hc0[0]*_t100*_t98*_t99 - 3.4601999999999999*_hc0[0]*_t45*((0.20e2 / 0.27e2)*_t18*_t301*_t34 - 0.46666666666666667*_t229) - 3.4601999999999999*_hc0[0]*_t44*_t99*((0.1e1 / 0.2e1)*_t18*_t34*_t43 - 0.44999999999999996*_t42)/(_t38 * _t38 * _t38 * _t38) + _t302*_t31 + _t302*_t33;
  const double _t305 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[0]*_t28*_t43 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[0]*_t28*_t43 - 10.380599999999999*_hc0[0]*_t100*_t44*_t99 - 10.380599999999999*_hc0[0]*_t45*_t98;
  const double _t308 = _hc0[7]*_t84 - _t239;
  const double _t309 = _t237 - _t48*(_hc0[10]*_t84 + _t238);
  const double _t310 = _hc0[3]*_t84 + _t242;
  const double _t311 = _t241 - _t308*_t48;
  const double _t312 = _t56*_t8;
  const double _t320 = _t190*_t30;
  const double _t321 = _hc2[1]*_t29*_t319;
  const double _t323 = _hc3[1]*_hc4[1];
  const double _t324 = _t189*_t323;
  const double _t325 = _hc2[2]*_t84;
  const double _t326 = _t120*_t325;
  const double _t328 = _hc1[1]*_t194;
  const double _t329 = _t140*_t87;
  const double _t330 = _hc2[1]*_t58;
  const double _t331 = _hc4[2]*_t83;
  const double _t332 = _t142*_t331;
  const double _t333 = _hc4[1]*_t199;
  const double _t335 = _t158*_t91;
  const double _t336 = _t190*_t84;
  const double _t337 = _hc1[2]*_t160*_t70*_t87;
  const double _t338 = _t164*_t331;
  const double _t339 = _hc3[2]*_hc4[1]*_t80*_t91;
  const double _t340 = _t173*_t184;
  const double _t341 = _t176*_t189;
  const double _t342 = _t320*_t84;
  const double _t343 = _t103*_t192;
  const double _t344 = _t194*_t71;
  const double _t345 = _t260*_t87;
  const double _t346 = _t345*_t70;
  const double _t347 = _t197*_t32*_t83;
  const double _t349 = _t273*_t91;
  const double _t350 = _t349*_t80;
  const double _t351 = _t103*_t200*_t201 + _t103*_t340 + _t103*_t341 + _t103*_t344 + _t103*_t346 + _t103*_t350 + _t161*_t343 + _t163*_t348 - 6.9203999999999999*_t170*_t44*_t45 + _t303 + _t342*_t37 + _t347*_t37;
  const double _t354 = -0.3e1 / 0.2e1*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t8*_t96 + _t159*_t342 + _t159*_t347 + _t160*_t340 + _t160*_t341 + _t160*_t344 + _t160*_t346 + _t160*_t350 + _t161*_t224 + _t163*_t225 + _t164*_t226 - 6.9203999999999999*_t170*_t39 + _t305 + _t312*_t318;
  const double _t355 = _t48*(_hc0[6]*_t205 + _t308*_t84 + _t309);
  const double _t356 = _hc0[2]*_t205 + _t310*_t84 + _t311;
  const double _t357 = _t205*_t56;
  const double _t358 = _t208*_t30;
  const double _t359 = _t173*_t213;
  const double _t360 = _t214*_t260;
  const double _t361 = _t215*_t72;
  const double _t362 = _t217*_t32;
  const double _t363 = _t176*_t222;
  const double _t364 = _t223*_t273;
  const double _t367 = _hc1[2]*_t214;
  const double _t368 = _t200*_t58;
  const double _t369 = _hc3[2]*_t223;
  const double _t372 = _t192*_t194;
  const double _t373 = _t226*_t83;

  const double zk = -_t40;
  const double dF_dna = _t1*(-_t47 - _t82) - _t40;
  const double dF_dnb = _t1*(-_t47 - _t93) - _t40;
  const double d2F_dna2 = _t1*(-_t101 - _t107 - _t165) - _t102*_t159 - _t104*_t160 - _t105*_t159 - _t106*_t160 - _t166 + 6.9203999999999999*_t39*_t55;
  const double d2F_dna_dnb = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t8*_t96 - _t101 - _t102*_t46 - _t104*_t172 - _t105*_t46 - _t106*_t172 - _t161*_t193 - _t163*_t199 + 3.4601999999999999*_t170*_t39 - _t171*_t46 - _t172*_t174 - _t172*_t177 - _t175*_t46 - _t178*_t56*_t8 - _t184*_t88 - _t189*_t92 - _t191*_t84 - _t194*_t195 - _t196*_t87 - _t198*_t83 - _t200*_t202 - _t203*_t91 + 3.4601999999999999*_t44*_t45*_t55 + 3.4601999999999999*_t44*_t45*_t85) - _t166 - _t82 - _t93;
  const double d2F_dnb2 = _t1*(-_t101 - _t204 - _t227) - _t159*_t171 - _t159*_t175 - _t160*_t174 - _t160*_t177 - _t166 + 6.9203999999999999*_t39*_t85;
  const double d3F_dna3 = _t1*((0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t43*_t54 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t28*_t43*_t70 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t43*_t53 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t28*_t43*_t80 + 10.380599999999999*_t100*_t44*_t55*_t99 - _t114*_t191 + 10.380599999999999*_t119*_t44*_t45 - _t122*_t292 - _t138*_t196 - _t138*_t290*_t291 - _t141*_t163*_t290 - _t141*_t198 - _t144*_t290*_t81 - _t156*_t203 - _t162*_t277 - _t191*_t281 - _t196*(_t127*_t284 + _t133*_t285 - _t137*_t286 + _t283) + _t198*_t281 - _t203*(_t147*_t284 - _t152*_t288 + _t271*_t285 + _t287) - _t234*_t73 - _t235*_t57 - _t243*_t244 - _t243*_t245 - _t243*_t263 - _t243*_t264 - _t246*(_t54 * _t54 * _t54) - _t247*_t248 - _t247*_t261 - _t247*_t266 - _t247*_t274 - _t262*(_t70 * _t70 * _t70) - _t265*(_t53 * _t53 * _t53) - _t275*(_t80 * _t80 * _t80) - _t277*_t278 - _t292*_t293 - _t295*_t296*_t297 - _t298*_t299 - _t298*_t300 - _t303 + 3.4601999999999999*_t39*(_hc0[1]*_t235 + 0.2e1*_t114*_t118 + _t116*_t236 + _t231 - _t48*(_hc0[6]*_t114 + _t237 + _t240*_t54 - _t48*(_hc0[10]*_t54 + _t238)) + _t54*(_hc0[2]*_t114 - _t240*_t48 + _t241 + _t54*(_hc0[3]*_t54 + _t242))) + 10.380599999999999*_t45*_t55*_t98 - _t88*(-_t127*_t251 + _t132*_t137*_t18*_t19*_t3*_t66*p->cam_omega + (0.1e1 / 0.6e1)*_t137*_t18*_t19*_t41*_t67*p->cam_omega - _t250 - _t252*(_t66 * _t66 * _t66) - _t253*_t254 - _t69*my_piecewise3(_t12, 0, _t150*_t62 + _t255/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t256 + _t259)) - _t92*(-_t147*_t251 + _t152*_t154*_t18*_t19*_t3*_t77*p->cam_omega + (0.1e1 / 0.6e1)*_t152*_t18*_t19*_t41*_t78*p->cam_omega - _t267 - _t270*(_t77 * _t77 * _t77) - _t271*_t272 - _t79*my_piecewise3(_t23, 0, _t269))) - _t102*_t276 - _t104*_t277 - _t105*_t276 - _t106*_t277 + 10.380599999999999*_t119*_t39 - _t162*_t304 - _t244*_t289 - _t245*_t289 - _t248*_t290 - _t261*_t290 - _t263*_t289 - _t264*_t289 - _t266*_t290 - _t274*_t290 - _t278*_t304 - _t305 + 20.761199999999999*_t44*_t45*_t55;
  const double d3F_dna2_dnb = _t1*((0.1e1 / 0.6e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t43*_t54 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t43*_t84 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t28*_t43*_t70 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t28*_t43*_t87 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t301*_t8 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t43*_t53 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t43*_t83 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t28*_t53*_t8*_t96 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t28*_t43*_t80 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t28*_t43*_t91 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t28*_t8*_t80*_t96 - _hc4[1]*_t141*_t202 + 6.9203999999999999*_t100*_t44*_t55*_t99 + 3.4601999999999999*_t100*_t44*_t85*_t99 - _t103*_t162 - _t103*_t278 - _t114*_t326 + 3.4601999999999999*_t119*_t44*_t45 - _t121*_t246*_t327 - _t122*_t193 - _t138*_t328*_t58 - _t138*_t329 - _t139*_t262*_t87 - _t141*_t332 - _t143*_t265*_t83 - _t144*_t202 - _t156*_t335 - _t157*_t275*_t91 - _t160*_t336*_t71 - _t161*_t337 - _t164*_t324 - _t164*_t339 - _t172*_t248 - _t172*_t261 - _t172*_t266 - _t172*_t274 - _t193*_t293 - _t196*(_t128 + (0.2e1 / 0.3e1)*_t129*_t132*_t66*_t86 - _t182*_t286 + _t209 + _t283) - _t203*(_t148 - _t187*_t288 + _t218 + _t287 + (0.2e1 / 0.3e1)*_t334*_t77*_t90) - _t244*_t46 - _t245*_t46 - _t263*_t46 - _t264*_t46 - _t291*_t322 - _t297*_t327*_t330 - _t299*_t333 - _t300*_t333 - 0.1e1 / 0.2e1*_t301*_t312 - _t306*_t73 - _t307*_t57 - _t319*_t320 - _t321*_t71 - _t338*_t81 - _t351 + 3.4601999999999999*_t39*(_hc0[1]*_t307 + _t108*_t116 + _t108*_t168 + _t113*_t118 + _t114*_t167 + _t231 - _t48*(_hc0[6]*_t113 + _t308*_t54 + _t309) + _t54*(_hc0[2]*_t113 + _t310*_t54 + _t311)) + 6.9203999999999999*_t45*_t55*_t98 + 3.4601999999999999*_t45*_t85*_t98 - _t88*(-_t123*_t179 - _t125*_t253 - _t127*_t282 - _t131*_t252*_t86 + (0.1e1 / 0.3e1)*_t132*_t137*_t18*_t19*_t3*_t86*p->cam_omega + (0.2e1 / 0.3e1)*_t132*_t18*_t182*_t19*_t3*_t66*p->cam_omega + (0.1e1 / 0.18e2)*_t137*_t18*_t19*_t41*_t67*p->cam_omega - _t315 - _t69*my_piecewise3(_t12, 0, (0.2e1 / 0.27e2)*_t256 + _t259 + (0.8e1 / 0.27e2)*_t313*_t62)) - _t92*(-_t123*_t185 - _t147*_t282 + (0.1e1 / 0.3e1)*_t152*_t154*_t18*_t19*_t3*_t90*p->cam_omega + (0.1e1 / 0.18e2)*_t152*_t18*_t19*_t41*_t78*p->cam_omega - _t153*_t270*_t90 + (0.2e1 / 0.3e1)*_t154*_t18*_t187*_t19*_t3*_t77*p->cam_omega - _t271*_t316 - _t317 - _t79*my_piecewise3(_t23, 0, (0.4e1 / 0.27e2)*_t15*_t89*_t94 - _t268))) - _t102*_t352 - _t104*_t353 - _t105*_t352 - _t106*_t353 - _t165 - _t204 - _t354 + 13.8408*_t44*_t45*_t55;
  const double d3F_dna_dnb2 = _t1*((0.7e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t301*_t8 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t43*_t54 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t43*_t84 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t96 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t28*_t43*_t70 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t28*_t43*_t87 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t43*_t53 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t43*_t83 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t28*_t8*_t83*_t96 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t28*_t43*_t80 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t28*_t43*_t91 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t28*_t8*_t91*_t96 - _hc2[1]*_t195*_t205 - _hc3[1]*_t222*_t368 + 3.4601999999999999*_t100*_t44*_t55*_t99 + 6.9203999999999999*_t100*_t44*_t85*_t99 - _t160*_t189*_t349 - _t163*_t215*_t58 - _t172*_t359 - _t172*_t360 - _t172*_t363 - _t172*_t364 - _t178*_t72 - _t191*_t205 - _t192*_t321 - _t194*_t337 - _t194*_t343 - _t195*_t208 - _t196*_t213 - _t198*_t215 - _t201*_t338 - _t203*_t222 + 3.4601999999999999*_t206*_t44*_t45 - _t207*_t246*_t295 - _t213*_t291*_t58 - _t214*_t262*_t70 - _t216*_t265*_t53 - _t217*_t58*_t81 - _t223*_t275*_t80 - _t224*_t336 - _t225*_t324 - _t225*_t339 - _t226*_t348 - _t295*_t330*_t367 - _t30*_t319*_t325 - 0.7e1 / 0.4e1*_t301*_t72*_t8 - _t322*_t328 - _t322*_t345 - _t351 - _t357*_t46 - _t358*_t46 - _t361*_t46 - _t362*_t46 - _t368*_t369 + 3.4601999999999999*_t39*(-_hc0[1]*_t112 - _hc0[1]*_t233 + 0.4e1*_t111*_t167*_t8 + (0.4e1 / 0.9e1)*_t168*_t4*_t5*_t94 - _t230 - _t355 + _t356*_t54) + 3.4601999999999999*_t45*_t55*_t98 + 6.9203999999999999*_t45*_t85*_t98 - _t88*(-_t123*_t127 + (0.2e1 / 0.3e1)*_t132*_t18*_t182*_t19*_t3*_t86*p->cam_omega + (0.1e1 / 0.3e1)*_t132*_t18*_t19*_t210*_t3*_t66*p->cam_omega - _t179*_t282 + (0.1e1 / 0.18e2)*_t18*_t19*_t210*_t41*_t67*p->cam_omega - _t211*_t252*_t66 - _t212*_t316 - _t315 - _t69*my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t15*_t62*_t94 - _t258)) - _t92*(-_t123*_t147 + (0.2e1 / 0.3e1)*_t154*_t18*_t187*_t19*_t3*_t90*p->cam_omega + (0.1e1 / 0.3e1)*_t154*_t18*_t19*_t221*_t3*_t77*p->cam_omega + (0.1e1 / 0.18e2)*_t18*_t19*_t221*_t41*_t78*p->cam_omega - _t185*_t282 - _t219*_t270*_t77 - _t316*_t366 - _t317 - _t79*my_piecewise3(_t23, 0, _t269 + (0.8e1 / 0.27e2)*_t313*_t89 + (0.2e1 / 0.27e2)*_t365))) - _t107 - _t171*_t352 - _t174*_t353 - _t175*_t352 - _t177*_t353 - _t227 - _t354 + 13.8408*_t44*_t45*_t85;
  const double d3F_dnb3 = _t1*((0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t28*_t43*_t84 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t28*_t43*_t87 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t28*_t43*_t83 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t28*_t43*_t91 - _hc4[1]*_t369*_t375 + 10.380599999999999*_t100*_t44*_t85*_t99 - _t192*_t205*_t296 - _t192*_t208*_t290 - _t201*_t217*_t290 - _t205*_t326 + 10.380599999999999*_t206*_t44*_t45 - _t213*_t290*_t328 - _t213*_t329 - _t215*_t226*_t290 - _t215*_t332 - _t222*_t323*_t375 - _t222*_t335 - _t243*_t357 - _t243*_t358 - _t243*_t361 - _t243*_t362 - _t246*(_t84 * _t84 * _t84) - _t247*_t359 - _t247*_t360 - _t247*_t363 - _t247*_t364 - _t262*(_t87 * _t87 * _t87) - _t265*(_t83 * _t83 * _t83) - _t275*(_t91 * _t91 * _t91) - _t277*_t372 - _t277*_t373 - _t296*_t327*_t367 - _t303 - _t326*_t374 - _t329*(_t179*_t284 - _t210*_t286 + _t212*_t285 + _t283) + _t332*_t374 - _t335*(_t185*_t284 + (0.2e1 / 0.3e1)*_t219*_t334 - _t221*_t288 + _t287) - _t370*_t73 - _t371*_t57 + 3.4601999999999999*_t39*(_hc0[1]*_t371 + 0.2e1*_t167*_t205 + _t168*_t236 + _t231 - _t355 + _t356*_t84) + 10.380599999999999*_t45*_t85*_t98 - _t88*(_t132*_t18*_t19*_t210*_t3*_t86*p->cam_omega - _t179*_t251 + (0.1e1 / 0.6e1)*_t18*_t19*_t210*_t41*_t67*p->cam_omega - _t212*_t272 - _t250 - _t252*(_t86 * _t86 * _t86) - _t69*my_piecewise3(_t12, 0, _t259)) - _t92*(_t154*_t18*_t19*_t221*_t3*_t90*p->cam_omega + (0.1e1 / 0.6e1)*_t18*_t19*_t221*_t41*_t78*p->cam_omega - _t185*_t251 - _t267 - _t270*(_t90 * _t90 * _t90) - _t272*_t366 - _t79*my_piecewise3(_t23, 0, _t150*_t89 + _t255/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t269 + (0.2e1 / 0.9e1)*_t365))) - _t171*_t276 - _t174*_t277 - _t175*_t276 - _t177*_t277 + 10.380599999999999*_t206*_t39 - _t289*_t357 - _t289*_t358 - _t289*_t361 - _t289*_t362 - _t290*_t359 - _t290*_t360 - _t290*_t363 - _t290*_t364 - _t304*_t372 - _t304*_t373 - _t305 + 20.761199999999999*_t44*_t45*_t85;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = _t8*_t9;
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t9*(_t11 - _t12) <= 0;
  const double _t14 = POW_1_3(p->zeta_threshold);
  const double _t15 = POW_1_3(na);
  const double _t16 = M_CBRT2;
  const double _t17 = _t16*_t6;
  const double _t18 = my_piecewise3(_t13, _t14, _t15*_t17);
  const double _t19 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t21 = _t19*_t20*p->cam_omega;
  const double _t22 = _t21/_t18;
  const double _t23 = (0.1e1 / 0.6e1)*_t6;
  const double _t24 = -0.2e1*nb;
  const double _t25 = _t9*(-_t12 - _t24) <= 0;
  const double _t26 = POW_1_3(nb);
  const double _t27 = my_piecewise3(_t25, _t14, _t17*_t26);
  const double _t28 = _t21/_t27;
  const double _t29 = (0.3e1 / 0.8e1)*_t5;
  const double _t30 = (0.1e1 / (M_CBRTPI));
  const double _t31 = M_CBRT3*_t30;
  const double _t36 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t37 = _t19*_t36;
  const double _t38 = (0.1e1 / (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t39 = (0.1e1 / 0.4e1)*_t38;
  const double _t40 = -0.45000000000000001*_t3*_t6 + _t37*_t39 + 3.2000000000000002;
  const double _t41 = (0.1e1 / (_t40));
  const double _t43 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t44 = _t3*_t43;
  const double _t45 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t46 = (0.1e1 / 0.6e1)*_t19*_t36*_t45 - 0.14999999999999999*_t44;
  const double _t47 = (0.1e1 / (_t40 * _t40));
  const double _t48 = (0.1e1 / 0.8e1)*_t38;
  const double _t50 = (0.1e1 / 0.6e1)*_t44;
  const double _t52 = -_t9;
  const double _t53 = (0.1e1 / (_t4 * _t4));
  const double _t54 = _t53*_t8;
  const double _t55 = _t52 + _t54;
  const double _t56 = -_t55;
  const double _t60 = _t29*_t31;
  const double _t61 = (0.1e1 / 0.18e2)*_t43;
  const double _t62 = _t22*_t61;
  const double _t63 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t64 = _t16*_t43;
  const double _t65 = (0.1e1 / 0.3e1)*_t64;
  const double _t66 = _t15*_t65;
  const double _t67 = my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)*_t16*_t6*_t63 - _t66);
  const double _t68 = (0.1e1 / (_t18 * _t18));
  const double _t69 = _t21*_t23;
  const double _t70 = _t68*_t69;
  const double _t71 = -_t62 - _t67*_t70;
  const double _t76 = _t28*_t61;
  const double _t77 = _t26*_t65;
  const double _t78 = my_piecewise3(_t25, 0, -_t77);
  const double _t79 = (0.1e1 / (_t27 * _t27));
  const double _t80 = _t69*_t79;
  const double _t81 = -_t76 - _t78*_t80;
  const double _t85 = _t54 + _t9;
  const double _t86 = -_t85;
  const double _t88 = my_piecewise3(_t13, 0, -_t66);
  const double _t89 = -_t62 - _t70*_t88;
  const double _t91 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t92 = my_piecewise3(_t25, 0, (0.1e1 / 0.3e1)*_t16*_t6*_t91 - _t77);
  const double _t93 = -_t76 - _t80*_t92;
  const double _t95 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t96 = _t3*_t95;
  const double _t97 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t98 = _t37*_t97;
  const double _t99 = 0.19999999999999998*_t96 - 0.5e1 / 0.18e2*_t98;
  const double _t100 = (0.1e1 / 0.3e1)*_t19*_t36*_t45 - 0.29999999999999999*_t44;
  const double _t101 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t104 = _t31*_t39;
  const double _t108 = (0.2e1 / 0.9e1)*_t96;
  const double _t110 = 0.2e1*_t53;
  const double _t111 = -_t110;
  const double _t112 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t113 = 0.2e1*_t112;
  const double _t114 = _t113*_t8;
  const double _t115 = _t111 + _t114;
  const double _t122 = (_t56 * _t56);
  const double _t124 = (0.2e1 / 0.27e2)*_t95;
  const double _t125 = _t124*_t22;
  const double _t126 = (0.1e1 / 0.9e1)*_t43;
  const double _t127 = _t21*_t68;
  const double _t128 = _t127*_t67;
  const double _t129 = _t126*_t128;
  const double _t130 = (_t67 * _t67);
  const double _t131 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t132 = _t21*_t6;
  const double _t133 = _t131*_t132;
  const double _t134 = _t130*_t133;
  const double _t135 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t136 = (0.2e1 / 0.9e1)*_t17;
  const double _t137 = _t63*_t64;
  const double _t138 = my_piecewise3(_t13, 0, -_t135*_t136 - 0.2e1 / 0.9e1*_t137 + (0.4e1 / 0.9e1)*_t15*_t16*_t95);
  const double _t139 = _t125 + _t129 + (0.1e1 / 0.3e1)*_t134 - _t138*_t70;
  const double _t141 = (_t71 * _t71);
  const double _t143 = -_t115;
  const double _t145 = (_t55 * _t55);
  const double _t147 = _t124*_t28;
  const double _t148 = _t21*_t79;
  const double _t149 = _t148*_t78;
  const double _t150 = _t126*_t149;
  const double _t151 = (0.4e1 / 0.9e1)*_t95;
  const double _t152 = _t151*_t16;
  const double _t153 = _t152*_t26;
  const double _t154 = my_piecewise3(_t25, 0, _t153);
  const double _t155 = (_t78 * _t78);
  const double _t156 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t157 = _t132*_t156;
  const double _t158 = _t155*_t157;
  const double _t159 = _t147 + _t150 - _t154*_t80 + (0.1e1 / 0.3e1)*_t158;
  const double _t161 = (_t81 * _t81);
  const double _t163 = (0.3e1 / 0.4e1)*_t5;
  const double _t164 = _t163*_t31;
  const double _t178 = _t31*_t48;
  const double _t182 = (0.3e1 / 0.4e1)*_t97;
  const double _t183 = _t127*_t88;
  const double _t184 = _t15*_t16;
  const double _t185 = _t151*_t184;
  const double _t186 = my_piecewise3(_t13, 0, -0.1e1 / 0.9e1*_t137 + _t185);
  const double _t187 = _t133*_t67;
  const double _t188 = _t187*_t88;
  const double _t189 = _t125 + _t128*_t61 + _t183*_t61 - _t186*_t70 + (0.1e1 / 0.3e1)*_t188;
  const double _t191 = _t148*_t92;
  const double _t192 = _t64*_t91;
  const double _t193 = my_piecewise3(_t25, 0, _t153 - 0.1e1 / 0.9e1*_t192);
  const double _t194 = _t157*_t78;
  const double _t195 = _t194*_t92;
  const double _t196 = _t147 + _t149*_t61 + _t191*_t61 - _t193*_t80 + (0.1e1 / 0.3e1)*_t195;
  const double _t200 = _t60*_t89;
  const double _t209 = _t60*_t93;
  const double _t213 = _t110 + _t114;
  const double _t215 = (_t86 * _t86);
  const double _t217 = _t126*_t183;
  const double _t218 = my_piecewise3(_t13, 0, _t185);
  const double _t219 = (_t88 * _t88);
  const double _t220 = _t133*_t219;
  const double _t221 = _t125 + _t217 - _t218*_t70 + (0.1e1 / 0.3e1)*_t220;
  const double _t222 = (_t89 * _t89);
  const double _t224 = -_t213;
  const double _t225 = (_t85 * _t85);
  const double _t227 = _t126*_t191;
  const double _t228 = (_t92 * _t92);
  const double _t229 = _t157*_t228;
  const double _t230 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t231 = my_piecewise3(_t25, 0, -_t136*_t230 + (0.4e1 / 0.9e1)*_t16*_t26*_t95 - 0.2e1 / 0.9e1*_t192);
  const double _t232 = _t147 + _t227 + (0.1e1 / 0.3e1)*_t229 - _t231*_t80;
  const double _t233 = (_t93 * _t93);
  const double _t240 = (0.3e1 / 0.8e1)*_t38;
  const double _t243 = _t31*_t38;
  const double _t244 = (0.3e1 / 0.8e1)*_t243;
  const double _t251 = (0.3e1 / 0.4e1)*_t243;
  const double _t252 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t253 = _t252*_t3;
  const double _t254 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t255 = (0.20e2 / 0.27e2)*_t19*_t254*_t36 - 0.46666666666666667*_t253;
  const double _t256 = 0.39999999999999997*_t96 - 0.5e1 / 0.9e1*_t98;
  const double _t257 = (0.5e1 / 0.36e2)*_t97;
  const double _t258 = (0.1e1 / 0.2e1)*_t19*_t36*_t45 - 0.44999999999999996*_t44;
  const double _t259 = (0.1e1 / (_t40 * _t40 * _t40 * _t40));
  const double _t262 = (0.14e2 / 0.27e2)*_t253;
  const double _t265 = 0.6e1*_t112;
  const double _t266 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t267 = _t266*_t8;
  const double _t268 = 0.6e1*_t267;
  const double _t269 = -_t265 + _t268;
  const double _t270 = -_t269;
  const double _t271 = (0.4e1 / 0.9e1)*_t96;
  const double _t272 = 0.2e1*_t115;
  const double _t284 = (_t56 * _t56 * _t56);
  const double _t286 = (0.14e2 / 0.81e2)*_t252;
  const double _t287 = _t22*_t286;
  const double _t288 = (0.2e1 / 0.9e1)*_t95;
  const double _t289 = (_t67 * _t67 * _t67);
  const double _t290 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t291 = _t132*_t290;
  const double _t292 = _t289*_t291;
  const double _t293 = (0.1e1 / 0.3e1)*_t43;
  const double _t294 = _t131*_t21;
  const double _t295 = _t130*_t294;
  const double _t296 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t297 = (0.10e2 / 0.27e2)*_t17;
  const double _t298 = _t135*_t64;
  const double _t299 = (0.28e2 / 0.27e2)*_t252;
  const double _t300 = _t184*_t299;
  const double _t301 = -_t300;
  const double _t302 = my_piecewise3(_t13, 0, _t152*_t63 + _t296*_t297 + (0.2e1 / 0.9e1)*_t298 + _t301);
  const double _t303 = -_t128*_t288 + _t131*_t138*_t19*_t20*_t6*_t67*p->cam_omega + (0.1e1 / 0.6e1)*_t138*_t19*_t20*_t43*_t68*p->cam_omega - _t287 - _t292 - _t293*_t295 - _t302*_t70;
  const double _t304 = (_t71 * _t71 * _t71);
  const double _t306 = (_t55 * _t55 * _t55);
  const double _t308 = _t28*_t286;
  const double _t309 = _t16*_t26;
  const double _t310 = _t299*_t309;
  const double _t311 = -_t310;
  const double _t312 = my_piecewise3(_t25, 0, _t311);
  const double _t313 = (_t78 * _t78 * _t78);
  const double _t314 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t315 = _t132*_t314;
  const double _t316 = _t313*_t315;
  const double _t317 = _t156*_t21;
  const double _t318 = _t155*_t317;
  const double _t319 = -_t149*_t288 + _t154*_t156*_t19*_t20*_t6*_t78*p->cam_omega + (0.1e1 / 0.6e1)*_t154*_t19*_t20*_t43*_t79*p->cam_omega - _t293*_t318 - _t308 - _t312*_t80 - _t316;
  const double _t320 = (_t81 * _t81 * _t81);
  const double _t322 = 0.4e1*_t53;
  const double _t323 = 0.4e1*_t112*_t8;
  const double _t324 = -_t322 + _t323;
  const double _t325 = (0.4e1 / 0.27e2)*_t95;
  const double _t326 = _t22*_t325;
  const double _t327 = (0.2e1 / 0.9e1)*_t43;
  const double _t328 = (0.1e1 / 0.3e1)*_t132;
  const double _t329 = _t328*_t68;
  const double _t330 = _t128*_t327 + (0.2e1 / 0.3e1)*_t134 - _t138*_t329 + _t326;
  const double _t331 = -_t324;
  const double _t332 = _t28*_t325;
  const double _t333 = _t328*_t79;
  const double _t334 = _t149*_t327 - _t154*_t333 + (0.2e1 / 0.3e1)*_t158 + _t332;
  const double _t335 = (0.9e1 / 0.8e1)*_t5;
  const double _t336 = _t31*_t335;
  const double _t340 = _t336*_t71;
  const double _t342 = -_t53*_t8;
  const double _t343 = _t342 + _t9;
  const double _t344 = _t336*_t343;
  const double _t348 = _t336*_t81;
  const double _t350 = _t336*_t55;
  const double _t352 = (0.3e1 / 0.4e1)*_t38;
  const double _t353 = _t31*_t5;
  const double _t354 = (0.9e1 / 0.4e1)*_t353;
  const double _t356 = -0.2e1*_t112 + _t268;
  const double _t357 = -_t356;
  const double _t366 = (0.1e1 / 0.2e1)*_t254;
  const double _t367 = _t16*_t95;
  const double _t368 = my_piecewise3(_t13, 0, (0.2e1 / 0.27e2)*_t298 + _t301 + (0.8e1 / 0.27e2)*_t367*_t63);
  const double _t369 = _t128*_t325;
  const double _t370 = _t130*_t88;
  const double _t371 = _t291*_t370;
  const double _t372 = _t294*_t67;
  const double _t373 = _t372*_t88;
  const double _t374 = -0.1e1 / 0.9e1*_t186*_t19*_t20*_t43*_t68*p->cam_omega + _t287 + _t327*_t373;
  const double _t375 = -_t124*_t183 - _t126*_t295 + (0.1e1 / 0.3e1)*_t131*_t138*_t19*_t20*_t6*_t88*p->cam_omega + (0.2e1 / 0.3e1)*_t131*_t186*_t19*_t20*_t6*_t67*p->cam_omega + (0.1e1 / 0.18e2)*_t138*_t19*_t20*_t43*_t68*p->cam_omega - _t368*_t70 - _t369 - _t371 - _t374;
  const double _t376 = my_piecewise3(_t25, 0, (0.4e1 / 0.27e2)*_t16*_t91*_t95 - _t310);
  const double _t377 = _t149*_t325;
  const double _t378 = _t155*_t92;
  const double _t379 = _t315*_t378;
  const double _t380 = _t317*_t78;
  const double _t381 = _t380*_t92;
  const double _t382 = -0.1e1 / 0.9e1*_t19*_t193*_t20*_t43*_t79*p->cam_omega + _t308 + _t327*_t381;
  const double _t383 = -_t124*_t191 - _t126*_t318 + (0.1e1 / 0.3e1)*_t154*_t156*_t19*_t20*_t6*_t92*p->cam_omega + (0.1e1 / 0.18e2)*_t154*_t19*_t20*_t43*_t79*p->cam_omega + (0.2e1 / 0.3e1)*_t156*_t19*_t193*_t20*_t6*_t78*p->cam_omega - _t376*_t80 - _t377 - _t379 - _t382;
  const double _t384 = (0.3e1 / 0.2e1)*_t97;
  const double _t387 = _t31*_t384;
  const double _t391 = _t342 + _t52;
  const double _t394 = _t139*_t60;
  const double _t397 = _t129 - _t186*_t329 + (0.2e1 / 0.3e1)*_t188 + _t217 + _t326;
  const double _t402 = _t60*_t85;
  const double _t405 = _t150 - _t193*_t333 + (0.2e1 / 0.3e1)*_t195 + _t227 + _t332;
  const double _t408 = _t164*_t71;
  const double _t409 = _t56*_t86;
  const double _t412 = _t56*_t71;
  const double _t413 = _t164*_t89;
  const double _t416 = _t164*_t85;
  const double _t421 = _t164*_t93;
  const double _t425 = _t104*_t89;
  const double _t431 = _t104*_t93;
  const double _t435 = (0.1e1 / 0.2e1)*_t38;
  const double _t436 = (0.1e1 / 0.2e1)*_t243;
  const double _t450 = my_piecewise3(_t13, 0, (0.4e1 / 0.27e2)*_t16*_t63*_t95 - _t300);
  const double _t451 = _t219*_t294;
  const double _t452 = _t183*_t325;
  const double _t453 = _t219*_t291;
  const double _t454 = _t453*_t67;
  const double _t455 = -_t124*_t128 - _t126*_t451 + (0.2e1 / 0.3e1)*_t131*_t186*_t19*_t20*_t6*_t88*p->cam_omega + (0.1e1 / 0.3e1)*_t131*_t19*_t20*_t218*_t6*_t67*p->cam_omega + (0.1e1 / 0.18e2)*_t19*_t20*_t218*_t43*_t68*p->cam_omega - _t374 - _t450*_t70 - _t452 - _t454;
  const double _t456 = _t230*_t64;
  const double _t457 = my_piecewise3(_t25, 0, _t311 + (0.8e1 / 0.27e2)*_t367*_t91 + (0.2e1 / 0.27e2)*_t456);
  const double _t458 = _t228*_t317;
  const double _t459 = _t191*_t325;
  const double _t460 = _t228*_t315;
  const double _t461 = _t460*_t78;
  const double _t462 = -_t124*_t149 - _t126*_t458 + (0.2e1 / 0.3e1)*_t156*_t19*_t193*_t20*_t6*_t92*p->cam_omega + (0.1e1 / 0.3e1)*_t156*_t19*_t20*_t231*_t6*_t78*p->cam_omega + (0.1e1 / 0.18e2)*_t19*_t20*_t231*_t43*_t79*p->cam_omega - _t382 - _t457*_t80 - _t459 - _t461;
  const double _t471 = _t221*_t60;
  const double _t474 = _t60*_t71;
  const double _t479 = _t232*_t60;
  const double _t480 = _t224*_t60;
  const double _t486 = _t71*_t86;
  const double _t491 = _t265 + _t268;
  const double _t492 = -_t491;
  const double _t495 = (_t86 * _t86 * _t86);
  const double _t496 = my_piecewise3(_t13, 0, _t301);
  const double _t497 = (_t88 * _t88 * _t88);
  const double _t498 = _t291*_t497;
  const double _t499 = _t131*_t19*_t20*_t218*_t6*_t88*p->cam_omega - _t183*_t288 + (0.1e1 / 0.6e1)*_t19*_t20*_t218*_t43*_t68*p->cam_omega - _t287 - _t293*_t451 - _t496*_t70 - _t498;
  const double _t500 = (_t89 * _t89 * _t89);
  const double _t501 = (_t85 * _t85 * _t85);
  const double _t502 = (_t92 * _t92 * _t92);
  const double _t503 = _t315*_t502;
  const double _t504 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t505 = my_piecewise3(_t25, 0, _t152*_t91 + _t297*_t504 + _t311 + (0.2e1 / 0.9e1)*_t456);
  const double _t506 = _t156*_t19*_t20*_t231*_t6*_t92*p->cam_omega + (0.1e1 / 0.6e1)*_t19*_t20*_t231*_t43*_t79*p->cam_omega - _t191*_t288 - _t293*_t458 - _t308 - _t503 - _t505*_t80;
  const double _t507 = (_t93 * _t93 * _t93);
  const double _t508 = _t322 + _t323;
  const double _t509 = _t183*_t327 - _t218*_t329 + (0.2e1 / 0.3e1)*_t220 + _t326;
  const double _t510 = -_t508;
  const double _t511 = _t191*_t327 + (0.2e1 / 0.3e1)*_t229 - _t231*_t333 + _t332;
  const double _t513 = _t213*_t336;
  const double _t514 = _t336*_t89;
  const double _t517 = _t224*_t336;
  const double _t518 = _t336*_t93;
  const double _t519 = _t336*_t85;
  const double _t521 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t522 = _t3*_t521;
  const double _t524 = 0.24e2*_t266;
  const double _t525 = 0.24e2*_t8/pow(_t4, 0.5e1);
  const double _t526 = -_t524 + _t525;
  const double _t528 = (0.2e1 / 0.3e1)*_t96;
  const double _t556 = (0.140e3 / 0.243e3)*_t521;
  const double _t557 = _t22*_t556;
  const double _t558 = (0.56e2 / 0.81e2)*_t252;
  const double _t559 = (0.8e1 / 0.9e1)*_t95;
  const double _t560 = _t21*_t43;
  const double _t561 = (0.4e1 / 0.3e1)*_t560;
  const double _t562 = _t289*_t290;
  const double _t563 = 0.4e1*_t132;
  const double _t564 = _t563/pow(_t18, 0.5e1);
  const double _t565 = _t127*_t138;
  const double _t566 = _t127*_t302;
  const double _t567 = (0.80e2 / 0.81e2)*_t17;
  const double _t568 = _t296*_t64;
  const double _t569 = _t135*_t367;
  const double _t570 = _t16*_t63;
  const double _t571 = _t252*_t570;
  const double _t572 = -0.280e3 / 0.81e2*_t15*_t16*_t521;
  const double _t573 = (0.4e1 / 0.3e1)*_t43;
  const double _t574 = _t138*_t372;
  const double _t575 = _t130*_t291;
  const double _t578 = _t28*_t556;
  const double _t579 = _t148*_t154;
  const double _t580 = _t148*_t312;
  const double _t581 = (0.280e3 / 0.81e2)*_t521;
  const double _t582 = _t309*_t581;
  const double _t583 = _t313*_t314;
  const double _t584 = _t563/pow(_t27, 0.5e1);
  const double _t585 = _t154*_t380;
  const double _t586 = _t155*_t315;
  const double _t588 = (0.5e1 / 0.9e1)*_t97;
  const double _t589 = _t31*_t588;
  const double _t594 = (0.3e1 / 0.2e1)*_t243;
  const double _t595 = (0.3e1 / 0.2e1)*_t5;
  const double _t596 = _t31*_t595;
  const double _t599 = _t596*_t71;
  const double _t616 = 0.12e2*_t112;
  const double _t617 = 0.12e2*_t266;
  const double _t618 = _t617*_t8;
  const double _t619 = -_t616 + _t618;
  const double _t621 = 0.6e1*_t53;
  const double _t622 = 0.6e1*na - 0.6e1*nb;
  const double _t623 = 0.4e1*na - 0.4e1*nb;
  const double _t624 = _t11 + _t24;
  const double _t625 = -_t110 + _t112*_t624;
  const double _t626 = (0.28e2 / 0.81e2)*_t252;
  const double _t627 = _t22*_t626;
  const double _t628 = (0.2e1 / 0.3e1)*_t43;
  const double _t630 = _t22*_t288;
  const double _t632 = _t265*_t8;
  const double _t633 = _t28*_t626;
  const double _t635 = _t28*_t288;
  const double _t636 = _t139*_t354;
  const double _t638 = -_t112*_t624;
  const double _t639 = _t110 + _t638;
  const double _t640 = _t56*_t599;
  const double _t645 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t647 = (0.3e1 / 0.2e1)*_t38;
  const double _t648 = 0.3e1*_t243;
  const double _t653 = (0.9e1 / 0.2e1)*_t353;
  const double _t655 = _t525 - _t617;
  const double _t666 = _t21*_t293;
  const double _t667 = (0.1e1 / 0.6e1)*_t43;
  const double _t668 = _t127*_t368;
  const double _t669 = (0.14e2 / 0.27e2)*_t252;
  const double _t670 = _t290*_t560;
  const double _t671 = _t370*_t670;
  const double _t672 = _t133*_t186;
  const double _t673 = 0.3e1*_t186;
  const double _t674 = _t186*_t372;
  const double _t675 = _t294*_t88;
  const double _t676 = _t138*_t675;
  const double _t677 = _t133*_t88;
  const double _t678 = _t291*_t67*_t88;
  const double _t679 = 0.3e1*_t678;
  const double _t680 = _t127*_t186;
  const double _t681 = _t151*_t373 - _t288*_t680 + _t557;
  const double _t684 = _t16*_t91;
  const double _t685 = _t148*_t376;
  const double _t686 = _t314*_t560;
  const double _t687 = _t378*_t686;
  const double _t688 = _t157*_t193;
  const double _t689 = 0.3e1*_t193;
  const double _t690 = _t193*_t380;
  const double _t691 = _t317*_t92;
  const double _t692 = _t154*_t691;
  const double _t693 = _t157*_t92;
  const double _t694 = _t315*_t78*_t92;
  const double _t695 = 0.3e1*_t694;
  const double _t696 = _t148*_t193;
  const double _t697 = _t151*_t381 - _t288*_t696 + _t578;
  const double _t698 = (0.5e1 / 0.12e2)*_t97;
  const double _t699 = _t31*_t698;
  const double _t700 = _t257*_t31;
  const double _t705 = (0.3e1 / 0.2e1)*_t254;
  const double _t706 = _t705*_t8;
  const double _t711 = -0.4e1*_t112 + _t618;
  const double _t714 = _t139*_t244;
  const double _t715 = _t244*_t89;
  const double _t718 = (0.8e1 / 0.27e2)*_t95;
  const double _t719 = (0.4e1 / 0.9e1)*_t43;
  const double _t720 = -0.2e1 / 0.9e1*_t186*_t19*_t20*_t43*_t68*p->cam_omega + _t373*_t719 + _t627;
  const double _t726 = _t244*_t85;
  const double _t727 = _t244*_t93;
  const double _t731 = -0.2e1 / 0.9e1*_t19*_t193*_t20*_t43*_t79*p->cam_omega + _t381*_t719 + _t633;
  const double _t735 = (0.9e1 / 0.4e1)*_t97;
  const double _t736 = _t735*_t8;
  const double _t737 = _t31*_t735;
  const double _t738 = _t737*_t8;
  const double _t741 = _t189*_t336;
  const double _t743 = _t196*_t336;
  const double _t746 = _t251*_t89;
  const double _t749 = _t251*_t93;
  const double _t760 = _t8*_t97;
  const double _t761 = (0.9e1 / 0.2e1)*_t760;
  const double _t762 = _t31*_t761;
  const double _t764 = _t115*_t340;
  const double _t766 = _t340*_t391;
  const double _t774 = _t344*_t89;
  const double _t776 = _t159*_t350;
  const double _t777 = _t143*_t348;
  const double _t800 = 0.3e1*(_t8 * _t8)/(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t803 = _t127*_t218;
  const double _t804 = _t127*_t450;
  const double _t805 = (0.16e2 / 0.27e2)*_t95;
  const double _t806 = _t218*_t372;
  const double _t807 = _t186*_t675;
  const double _t808 = _t219*_t67*_t670;
  const double _t809 = _t148*_t231;
  const double _t810 = _t148*_t457;
  const double _t811 = _t230*_t367;
  const double _t812 = _t252*_t684;
  const double _t813 = -0.280e3 / 0.81e2*_t16*_t26*_t521;
  const double _t814 = _t228*_t686*_t78;
  const double _t815 = _t231*_t380;
  const double _t816 = _t193*_t691;
  const double _t817 = (0.5e1 / 0.18e2)*_t97;
  const double _t818 = _t31*_t817;
  const double _t819 = _t254*_t8;
  const double _t820 = _t31*_t819;
  const double _t821 = _t189*_t436;
  const double _t822 = _t196*_t436;
  const double _t825 = 0.3e1*_t760;
  const double _t826 = _t31*_t825;
  const double _t830 = _t104*_t221;
  const double _t831 = _t104*_t71;
  const double _t836 = _t104*_t85;
  const double _t837 = _t104*_t232;
  const double _t839 = _t104*_t81;
  const double _t844 = _t110 + _t112*_t624;
  const double _t846 = _t111 + _t638;
  const double _t854 = _t189*_t596;
  const double _t855 = _t196*_t596;
  const double _t857 = _t391*_t413;
  const double _t858 = _t343*_t408;
  const double _t864 = _t164*_t81;
  const double _t869 = _t243*_t89;
  const double _t870 = _t243*_t93;
  const double _t871 = _t596*_t89;
  const double _t875 = 0.2e1*_t213;
  const double _t886 = _t184*_t581;
  const double _t887 = _t290*_t497;
  const double _t888 = _t127*_t496;
  const double _t889 = _t218*_t675;
  const double _t890 = _t504*_t64;
  const double _t891 = _t314*_t502;
  const double _t892 = _t148*_t505;
  const double _t893 = _t231*_t691;
  const double _t898 = _t189*_t251;
  const double _t900 = _t221*_t244;
  const double _t902 = _t244*_t71;
  const double _t905 = _t232*_t244;
  const double _t907 = _t244*_t81;
  const double _t914 = _t189*_t354;
  const double _t915 = _t196*_t354;
  const double _t916 = _t221*_t336;
  const double _t919 = _t524 + _t525;
  const double _t929 = _t616 + _t618;
  const double _t930 = _t221*_t354;
  double _hc0[15];
  f_pw(p, _t3*_t7, _t10, _hc0);
  double _hc1[5];
  attenuation_yukawa(p, _t22*_t23, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[5];
  attenuation_yukawa(p, _t23*_t28, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, -_t10, _hc4);
  const double _t32 = _hc1[0]*_t31;
  const double _t33 = _hc2[0]*_t32;
  const double _t34 = _hc3[0]*_t31;
  const double _t35 = _hc4[0]*_t34;
  const double _t42 = -3.4601999999999999*_hc0[0]*_t41 + _t29*_t33 + _t29*_t35;
  const double _t49 = -3.4601999999999999*_hc0[0]*_t46*_t47 + _t33*_t48 + _t35*_t48;
  const double _t51 = -_hc0[5]*_t50;
  const double _t57 = _hc0[1]*_t56 + _t51;
  const double _t58 = _hc2[1]*_t32;
  const double _t59 = _t29*_t58;
  const double _t72 = _hc1[1]*_hc2[0];
  const double _t73 = _t71*_t72;
  const double _t74 = _hc4[1]*_t34;
  const double _t75 = _t29*_t74;
  const double _t82 = _hc3[1]*_hc4[0];
  const double _t83 = _t60*_t82;
  const double _t84 = -3.4601999999999999*_t41*_t57 + _t55*_t75 + _t56*_t59 + _t60*_t73 + _t81*_t83;
  const double _t87 = _hc0[1]*_t86 + _t51;
  const double _t90 = _t60*_t72;
  const double _t94 = -3.4601999999999999*_t41*_t87 + _t59*_t86 + _t75*_t85 + _t83*_t93 + _t89*_t90;
  const double _t102 = -0.1e1 / 0.12e2*M_CBRT3*_hc1[0]*_hc2[0]*_t30*_t45 - 0.1e1 / 0.12e2*M_CBRT3*_hc3[0]*_hc4[0]*_t30*_t45 - 3.4601999999999999*_hc0[0]*_t100*_t101*_t46 - 3.4601999999999999*_hc0[0]*_t47*_t99;
  const double _t103 = _t56*_t58;
  const double _t105 = _t55*_t74;
  const double _t106 = _t81*_t82;
  const double _t107 = _t103*_t39 + _t104*_t106 + _t104*_t73 + _t105*_t39 - 6.9203999999999999*_t46*_t47*_t57;
  const double _t109 = _hc0[5]*_t108;
  const double _t116 = -_hc0[9]*_t50;
  const double _t117 = _hc0[6]*_t56 + _t116;
  const double _t118 = -_hc0[6]*_t50;
  const double _t119 = _hc0[2]*_t56 + _t118;
  const double _t120 = _hc0[1]*_t115 + _t109 - _t117*_t50 + _t119*_t56;
  const double _t121 = _t29*_t32;
  const double _t123 = _hc2[2]*_t122;
  const double _t140 = _hc2[0]*_t60;
  const double _t142 = _hc1[2]*_t141;
  const double _t144 = _t29*_t34;
  const double _t146 = _hc4[2]*_t145;
  const double _t160 = _hc4[0]*_t60;
  const double _t162 = _hc3[2]*_t161;
  const double _t165 = _hc1[1]*_hc2[1];
  const double _t166 = _t165*_t56;
  const double _t167 = _t166*_t71;
  const double _t168 = _hc3[1]*_hc4[1];
  const double _t169 = _t168*_t55;
  const double _t170 = _t169*_t81;
  const double _t171 = _t115*_t59 - 3.4601999999999999*_t120*_t41 + _t121*_t123 + _t139*_t90 + _t140*_t142 + _t143*_t75 + _t144*_t146 + _t159*_t83 + _t160*_t162 + _t164*_t167 + _t164*_t170;
  const double _t172 = -6.9203999999999999*_hc0[0]*_t46*_t47 + _t33*_t39 + _t35*_t39;
  const double _t173 = _hc0[2]*_t86 + _t118;
  const double _t174 = _hc0[6]*_t86 + _t116;
  const double _t175 = _t109 - _t174*_t50;
  const double _t176 = _hc0[1]*_t114 + _t173*_t56 + _t175;
  const double _t177 = _t58*_t86;
  const double _t179 = _t72*_t89;
  const double _t180 = _t74*_t85;
  const double _t181 = _t82*_t93;
  const double _t190 = _t189*_t72;
  const double _t197 = _t196*_t82;
  const double _t198 = _hc2[2]*_t121;
  const double _t199 = _t198*_t56;
  const double _t201 = _t165*_t71;
  const double _t202 = _t201*_t86;
  const double _t203 = _hc1[2]*_t140;
  const double _t204 = _t203*_t71;
  const double _t205 = _hc4[2]*_t144;
  const double _t206 = _t205*_t55;
  const double _t207 = _t168*_t81;
  const double _t208 = _t207*_t85;
  const double _t210 = _hc3[2]*_t160;
  const double _t211 = _t210*_t81;
  const double _t212 = _t104*_t179 + _t104*_t181 + _t177*_t39 + _t180*_t39 - 6.9203999999999999*_t46*_t47*_t87;
  const double _t214 = _hc0[1]*_t213 + _t173*_t86 + _t175;
  const double _t216 = _hc2[2]*_t215;
  const double _t223 = _hc1[2]*_t222;
  const double _t226 = _hc4[2]*_t225;
  const double _t234 = _hc3[2]*_t233;
  const double _t235 = _t165*_t89;
  const double _t236 = _t235*_t86;
  const double _t237 = _t168*_t93;
  const double _t238 = _t237*_t85;
  const double _t239 = _t121*_t216 + _t140*_t223 + _t144*_t226 + _t160*_t234 + _t164*_t236 + _t164*_t238 + _t213*_t59 - 3.4601999999999999*_t214*_t41 + _t221*_t90 + _t224*_t75 + _t232*_t83;
  const double _t241 = _t115*_t58;
  const double _t242 = _t123*_t32;
  const double _t245 = _t139*_t72;
  const double _t246 = _hc2[0]*_t142;
  const double _t247 = _t143*_t74;
  const double _t248 = _t146*_t34;
  const double _t249 = _t159*_t82;
  const double _t250 = _hc4[0]*_t162;
  const double _t260 = -6.9203999999999999*_hc0[0]*_t100*_t101*_t99 - 3.4601999999999999*_hc0[0]*_t100*_t258*_t259*_t46 - 3.4601999999999999*_hc0[0]*_t101*_t256*_t46 - 3.4601999999999999*_hc0[0]*_t255*_t47 + _t257*_t33 + _t257*_t35;
  const double _t261 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t56 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t71 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t55 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t81 - 10.380599999999999*_t100*_t101*_t46*_t57 - 10.380599999999999*_t47*_t57*_t99;
  const double _t263 = _hc0[5]*_t262;
  const double _t264 = -_t263;
  const double _t273 = _hc0[9]*_t108;
  const double _t274 = -_hc0[12]*_t50;
  const double _t275 = _hc0[10]*_t56 + _t274;
  const double _t276 = _hc0[10]*_t50;
  const double _t277 = _hc0[7]*_t56 - _t276;
  const double _t278 = _hc0[6]*_t115 + _t273 - _t275*_t50 + _t277*_t56;
  const double _t279 = _hc0[6]*_t108;
  const double _t280 = -_hc0[7]*_t50;
  const double _t281 = _hc0[3]*_t56 + _t280;
  const double _t282 = _hc0[2]*_t115 - _t277*_t50 + _t279 + _t281*_t56;
  const double _t283 = _hc0[1]*_t270 + _t117*_t271 + _t119*_t272 + _t264 - _t278*_t50 + _t282*_t56;
  const double _t285 = _hc2[3]*_t121;
  const double _t305 = _hc1[3]*_t140;
  const double _t307 = _hc4[3]*_t144;
  const double _t321 = _hc3[3]*_t160;
  const double _t337 = _t139*_t166;
  const double _t338 = _t115*_t201;
  const double _t339 = _hc1[1]*_t123;
  const double _t341 = _hc2[1]*_t142;
  const double _t345 = _t159*_t169;
  const double _t346 = _t143*_t207;
  const double _t347 = _hc3[1]*_t146;
  const double _t349 = _hc4[1]*_t162;
  const double _t351 = _t115*_t199 + _t139*_t204 + _t143*_t206 + _t159*_t211 + _t199*_t324 + _t204*_t330 + _t206*_t331 + _t211*_t334 + _t269*_t75 + _t270*_t59 - 3.4601999999999999*_t283*_t41 + _t284*_t285 + _t303*_t90 + _t304*_t305 + _t306*_t307 + _t319*_t83 + _t320*_t321 + _t336*_t337 + _t336*_t338 + _t336*_t345 + _t336*_t346 + _t339*_t340 + _t341*_t344 + _t347*_t348 + _t349*_t350;
  const double _t355 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[0]*_t30*_t45 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[0]*_t30*_t45 - 10.380599999999999*_hc0[0]*_t100*_t101*_t46 - 10.380599999999999*_hc0[0]*_t47*_t99;
  const double _t358 = _hc0[7]*_t86 - _t276;
  const double _t359 = _hc0[10]*_t86 + _t274;
  const double _t360 = _t273 - _t359*_t50;
  const double _t361 = _hc0[6]*_t114 + _t358*_t56 + _t360;
  const double _t362 = _hc0[3]*_t86 + _t280;
  const double _t363 = _t279 - _t358*_t50;
  const double _t364 = _hc0[2]*_t114 + _t362*_t56 + _t363;
  const double _t365 = _hc0[1]*_t357 + _t108*_t117 + _t108*_t174 + _t114*_t119 + _t115*_t173 + _t264 - _t361*_t50 + _t364*_t56;
  const double _t385 = _hc2[2]*_t32;
  const double _t386 = _t385*_t56;
  const double _t388 = _t164*_t166;
  const double _t389 = _t164*_t169;
  const double _t390 = _t198*_t86;
  const double _t392 = _t122*_t285;
  const double _t393 = _t165*_t86;
  const double _t395 = _t115*_t235;
  const double _t396 = _t203*_t89;
  const double _t398 = _t341*_t391;
  const double _t399 = _t141*_t305;
  const double _t400 = _t205*_t85;
  const double _t401 = _t145*_t307;
  const double _t403 = _t159*_t168;
  const double _t404 = _t143*_t237;
  const double _t406 = _t210*_t93;
  const double _t407 = _t161*_t321;
  const double _t410 = _hc1[1]*_hc2[2];
  const double _t411 = _t409*_t410;
  const double _t414 = _hc1[2]*_hc2[1];
  const double _t415 = _t413*_t414;
  const double _t417 = _hc3[1]*_t81;
  const double _t418 = _hc4[2]*_t55;
  const double _t419 = _t417*_t418;
  const double _t420 = _hc4[1]*_t55;
  const double _t422 = _hc3[2]*_t81;
  const double _t423 = _t421*_t422;
  const double _t424 = _t386*_t86;
  const double _t426 = _hc1[2]*_hc2[0];
  const double _t427 = _t426*_t71;
  const double _t428 = _hc4[2]*_t34;
  const double _t429 = _t428*_t55;
  const double _t430 = _t429*_t85;
  const double _t432 = _hc3[2]*_hc4[0];
  const double _t433 = _t432*_t81;
  const double _t434 = _t104*_t190 + _t104*_t197 + _t104*_t202 + _t104*_t208 + _t166*_t425 + _t169*_t431 - 6.9203999999999999*_t176*_t46*_t47 + _t260 + _t39*_t424 + _t39*_t430 + _t425*_t427 + _t431*_t433;
  const double _t437 = -0.3e1 / 0.2e1*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t8*_t97 + _t163*_t424 + _t163*_t430 + _t164*_t190 + _t164*_t197 + _t164*_t202 + _t164*_t208 - 6.9203999999999999*_t176*_t41 + _t355 + _t384*_t58*_t8 + _t388*_t89 + _t389*_t93 + _t413*_t427 + _t421*_t433;
  const double _t438 = _hc0[6]*_t213 + _t358*_t86 + _t360;
  const double _t439 = _t438*_t50;
  const double _t440 = _hc0[2]*_t213 + _t362*_t86 + _t363;
  const double _t441 = -_hc0[1]*_t113 - _hc0[1]*_t268 + (0.4e1 / 0.9e1)*_t1*_t174*_t2*_t95 + 0.4e1*_t112*_t173*_t8 - _t263 - _t439 + _t440*_t56;
  const double _t442 = _t213*_t58;
  const double _t443 = _t216*_t32;
  const double _t444 = _t221*_t72;
  const double _t445 = _hc2[0]*_t223;
  const double _t446 = _t224*_t74;
  const double _t447 = _t226*_t34;
  const double _t448 = _t232*_t82;
  const double _t449 = _hc4[0]*_t234;
  const double _t463 = _t74*_t8;
  const double _t464 = _t385*_t86;
  const double _t465 = _t164*_t393;
  const double _t466 = _t413*_t426;
  const double _t467 = _t168*_t85;
  const double _t468 = _t164*_t467;
  const double _t469 = _t421*_t432;
  const double _t470 = _t215*_t285;
  const double _t472 = _t201*_t213;
  const double _t473 = _hc1[1]*_t216;
  const double _t475 = _hc2[1]*_t223;
  const double _t476 = _t475*_t60;
  const double _t477 = _t222*_t305;
  const double _t478 = _t225*_t307;
  const double _t481 = _hc3[1]*_t226;
  const double _t482 = _t481*_t60;
  const double _t483 = _hc4[1]*_t234;
  const double _t484 = _t483*_t60;
  const double _t485 = _t233*_t321;
  const double _t487 = _hc3[1]*_t85;
  const double _t488 = _t418*_t487;
  const double _t489 = _hc4[1]*_t85;
  const double _t490 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t86 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t89 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t85 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t93 - 10.380599999999999*_t100*_t101*_t46*_t87 - 10.380599999999999*_t47*_t87*_t99;
  const double _t493 = 0.2e1*_t173;
  const double _t494 = _hc0[1]*_t492 + _t174*_t271 + _t213*_t493 + _t264 - _t439 + _t440*_t86;
  const double _t512 = _t336*_t393;
  const double _t515 = _t391*_t475;
  const double _t516 = _t336*_t467;
  const double _t520 = _t213*_t390 + _t221*_t396 + _t221*_t512 + _t224*_t400 + _t232*_t406 + _t232*_t516 + _t235*_t513 + _t237*_t517 + _t285*_t495 + _t305*_t500 + _t307*_t501 + _t321*_t507 + _t336*_t515 + _t390*_t508 + _t396*_t509 + _t400*_t510 + _t406*_t511 - 3.4601999999999999*_t41*_t494 + _t473*_t514 + _t481*_t518 + _t483*_t519 + _t491*_t75 + _t492*_t59 + _t499*_t90 + _t506*_t83;
  const double _t523 = (0.140e3 / 0.81e2)*_hc0[5]*_t522;
  const double _t527 = _t117*_t253;
  const double _t529 = _hc0[9]*_t262;
  const double _t530 = -_t529;
  const double _t531 = _hc0[12]*_t108;
  const double _t532 = -_hc0[14]*_t50;
  const double _t533 = -_hc0[13]*_t50;
  const double _t534 = _hc0[11]*_t56 + _t533;
  const double _t535 = _hc0[10]*_t108;
  const double _t536 = _hc0[11]*_t50;
  const double _t537 = _hc0[8]*_t56 - _t536;
  const double _t538 = _hc0[7]*_t115 - _t50*_t534 + _t535 + _t537*_t56;
  const double _t539 = _hc0[6]*_t262;
  const double _t540 = -_t539;
  const double _t541 = _hc0[7]*_t108;
  const double _t542 = -_hc0[8]*_t50;
  const double _t543 = _t270*_t58;
  const double _t544 = _hc2[3]*_t32;
  const double _t545 = _t284*_t544;
  const double _t546 = _t303*_t72;
  const double _t547 = _hc1[3]*_hc2[0];
  const double _t548 = _t304*_t547;
  const double _t549 = _t269*_t74;
  const double _t550 = _hc4[3]*_t34;
  const double _t551 = _t306*_t550;
  const double _t552 = _t319*_t82;
  const double _t553 = _hc3[3]*_hc4[0];
  const double _t554 = _t320*_t553;
  const double _t555 = _hc2[4]*_t121;
  const double _t576 = _hc1[4]*_t140;
  const double _t577 = _hc4[4]*_t144;
  const double _t587 = _hc3[4]*_t160;
  const double _t590 = _t386*_t435;
  const double _t591 = _t427*_t436;
  const double _t592 = _t429*_t435;
  const double _t593 = _t433*_t436;
  const double _t597 = _t166*_t596;
  const double _t598 = _t339*_t71;
  const double _t600 = _hc1[1]*_hc2[3];
  const double _t601 = _t284*_t600;
  const double _t602 = _t341*_t343;
  const double _t603 = _hc1[3]*_hc2[1];
  const double _t604 = _t304*_t603;
  const double _t605 = _t169*_t596;
  const double _t606 = _t347*_t81;
  const double _t607 = _hc4[3]*_t306;
  const double _t608 = _t417*_t596;
  const double _t609 = _t349*_t55;
  const double _t610 = _hc3[3]*_t320;
  const double _t611 = _t420*_t596;
  const double _t612 = _t163*_t386;
  const double _t613 = _t164*_t427;
  const double _t614 = _t163*_t429;
  const double _t615 = _t164*_t433;
  const double _t620 = _t115*_t198;
  const double _t629 = _t139*_t203;
  const double _t631 = _t143*_t205;
  const double _t634 = _t159*_t210;
  const double _t637 = _t115*_t165;
  const double _t641 = _t410*_t640;
  const double _t642 = _t414*_t640;
  const double _t643 = _t418*_t608;
  const double _t644 = _t422*_t611;
  const double _t646 = -0.10e2 / 0.27e2*M_CBRT3*_hc1[0]*_hc2[0]*_t254*_t30 - 0.10e2 / 0.27e2*M_CBRT3*_hc3[0]*_hc4[0]*_t254*_t30 - 10.380599999999999*_hc0[0]*_t100*_t101*_t255 - 10.380599999999999*_hc0[0]*_t100*_t258*_t259*_t99 - 3.4601999999999999*_hc0[0]*_t100*_t258*_t46*((0.2e1 / 0.3e1)*_t19*_t36*_t45 - 0.59999999999999998*_t44)/pow(_t40, 0.5e1) - 3.4601999999999999*_hc0[0]*_t100*_t259*_t46*(0.59999999999999987*_t96 - 0.5e1 / 0.6e1*_t98) - 10.380599999999999*_hc0[0]*_t101*_t256*_t99 - 3.4601999999999999*_hc0[0]*_t101*_t46*((0.40e2 / 0.27e2)*_t19*_t254*_t36 - 0.93333333333333335*_t253) - 6.9203999999999999*_hc0[0]*_t256*_t258*_t259*_t46 - 3.4601999999999999*_hc0[0]*_t47*(-0.220e3 / 0.81e2*_t37*_t645 + 1.5555555555555556*_t522);
  const double _t649 = _t386*_t595;
  const double _t650 = _t427*_t596;
  const double _t651 = _t429*_t595;
  const double _t652 = _t433*_t596;
  const double _t654 = -27.681599999999996*_hc0[0]*_t100*_t101*_t99 - 13.8408*_hc0[0]*_t100*_t258*_t259*_t46 - 13.8408*_hc0[0]*_t101*_t256*_t46 - 13.8408*_hc0[0]*_t255*_t47 + _t33*_t588 + _t35*_t588;
  const double _t656 = _hc0[8]*_t86 - _t536;
  const double _t657 = _hc0[11]*_t86 + _t533;
  const double _t658 = -_t50*_t657 + _t535;
  const double _t659 = _hc0[7]*_t114 + _t56*_t656 + _t658;
  const double _t660 = _hc0[4]*_t86 + _t542;
  const double _t661 = -_t50*_t656 + _t541;
  const double _t662 = -_t50*(_hc0[13]*_t86 + _t532) + _t531;
  const double _t663 = _t271*_t361 + _t523;
  const double _t664 = _t357*_t58;
  const double _t665 = _t375*_t72;
  const double _t682 = _t356*_t74;
  const double _t683 = _t383*_t82;
  const double _t701 = _t386*_t48;
  const double _t702 = _t178*_t427;
  const double _t703 = _t429*_t48;
  const double _t704 = _t178*_t433;
  const double _t707 = _t182*_t385*_t8;
  const double _t708 = _t166*_t189;
  const double _t709 = _t169*_t196;
  const double _t710 = _t115*_t464;
  const double _t712 = _t122*_t544;
  const double _t713 = _t391*_t712;
  const double _t716 = _t426*_t89;
  const double _t717 = _t397*_t427;
  const double _t721 = _t189*_t203;
  const double _t722 = _t141*_t547;
  const double _t723 = _t428*_t85;
  const double _t724 = _t143*_t723;
  const double _t725 = _t145*_t550*_t85;
  const double _t728 = _hc3[1]*_t209;
  const double _t729 = _t405*_t433;
  const double _t730 = _t159*_t432;
  const double _t732 = _t196*_t210;
  const double _t733 = _t161*_t553;
  const double _t734 = _hc4[1]*_t402;
  const double _t739 = _t165*_t738;
  const double _t740 = _t166*_t336;
  const double _t742 = _t169*_t336;
  const double _t744 = _t143*_t168;
  const double _t745 = _t411*_t71;
  const double _t747 = _t414*_t746;
  const double _t748 = _t419*_t85;
  const double _t750 = _t420*_t422;
  const double _t751 = _t285*_t409;
  const double _t752 = _t410*_t56;
  const double _t753 = _t200*_t752;
  const double _t754 = _t414*_t86;
  const double _t755 = _t305*_t71*_t89;
  const double _t756 = _t307*_t55*_t85;
  const double _t757 = _t418*_t728;
  const double _t758 = _t422*_t734;
  const double _t759 = _t321*_t81*_t93;
  const double _t763 = _t410*_t762;
  const double _t765 = _t410*_t86;
  const double _t767 = _t122*_t600;
  const double _t768 = _t414*_t56;
  const double _t769 = _t414*_t89;
  const double _t770 = _hc1[2]*_t89;
  const double _t771 = _t340*_t770;
  const double _t772 = _hc2[2]*_t344*_t391;
  const double _t773 = _t141*_t603;
  const double _t775 = _hc4[2]*_t487;
  const double _t778 = _hc4[3]*_t145*_t487;
  const double _t779 = _hc3[2]*_t348;
  const double _t780 = _hc4[1]*_t93;
  const double _t781 = _hc3[2]*_t780;
  const double _t782 = _t779*_t93;
  const double _t783 = _hc4[2]*_t85;
  const double _t784 = _t350*_t783;
  const double _t785 = _hc3[3]*_t161;
  const double _t786 = -0.1e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[2]*_t30*_t45*_t56*_t86 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[0]*_t189*_t30*_t45 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t56*_t89 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t71*_t86 - 0.1e1 / 0.4e1*M_CBRT3*_hc1[2]*_hc2[0]*_t30*_t45*_t71*_t89 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t45*_t55*_t85 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[0]*_t196*_t30*_t45 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t55*_t93 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t81*_t85 - 0.1e1 / 0.4e1*M_CBRT3*_hc3[2]*_hc4[0]*_t30*_t45*_t81*_t93 - 10.380599999999999*_t100*_t101*_t176*_t46 - 10.380599999999999*_t176*_t47*_t99 + _t646;
  const double _t787 = _t58*_t8;
  const double _t788 = _t139*_t426;
  const double _t789 = _t412*_t769;
  const double _t790 = _t750*_t93;
  const double _t791 = _t190*_t243;
  const double _t792 = _t197*_t243;
  const double _t793 = _t166*_t746 + _t169*_t749 - 20.761199999999999*_t176*_t46*_t47 + _t202*_t251 + _t208*_t251 + _t352*_t424 + _t352*_t430 + _t427*_t746 + _t433*_t749 + _t654 + (0.3e1 / 0.4e1)*_t791 + (0.3e1 / 0.4e1)*_t792;
  const double _t794 = _hc0[1]*_t525;
  const double _t795 = _hc0[7]*_t213 + _t656*_t86 + _t658;
  const double _t796 = _t50*_t795;
  const double _t797 = _hc0[3]*_t213 + _t660*_t86 + _t661;
  const double _t798 = _t174*_t253;
  const double _t799 = _t50*(_hc0[10]*_t213 + _t657*_t86 + _t662);
  const double _t801 = _t455*_t72;
  const double _t802 = _t462*_t82;
  const double _t823 = _t432*_t93;
  const double _t824 = _t165*_t189;
  const double _t827 = _t213*_t386;
  const double _t828 = _t215*_t544;
  const double _t829 = _t343*_t828;
  const double _t832 = _t343*_t475;
  const double _t833 = _t222*_t547;
  const double _t834 = _t224*_t429;
  const double _t835 = _t225*_t55*_t550;
  const double _t838 = _t207*_t224;
  const double _t840 = _t483*_t55;
  const double _t841 = _t233*_t553;
  const double _t842 = _t163*_t464;
  const double _t843 = _t163*_t723;
  const double _t845 = _t165*_t213;
  const double _t847 = _t411*_t89;
  const double _t848 = _t486*_t769;
  const double _t849 = _hc3[1]*_t93;
  const double _t850 = _t418*_t849*_t85;
  const double _t851 = _t422*_t93;
  const double _t852 = _t489*_t851;
  const double _t853 = _t752*_t89;
  const double _t856 = _hc3[2]*_t93;
  const double _t859 = _t215*_t600;
  const double _t860 = _t221*_t768;
  const double _t861 = _t222*_t603;
  const double _t862 = _hc4[3]*_t225;
  const double _t863 = _t421*_t489;
  const double _t865 = _t420*_t864;
  const double _t866 = _hc3[2]*_t232;
  const double _t867 = _hc3[3]*_t233;
  const double _t868 = _t418*_t85;
  const double _t872 = _t769*_t86;
  const double _t873 = _t596*_t849;
  const double _t874 = _t489*_t596;
  const double _t876 = _hc0[2]*_t492 + _t271*_t358 + _t362*_t875 + _t540 - _t796 + _t797*_t86;
  const double _t877 = _t438*_t528 - _t50*(_hc0[6]*_t492 + _t271*_t359 + _t358*_t875 + _t530 + _t795*_t86 - _t799) + _t523 - 0.14e2 / 0.9e1*_t798;
  const double _t878 = _t492*_t58;
  const double _t879 = _t495*_t544;
  const double _t880 = _t499*_t72;
  const double _t881 = _t500*_t547;
  const double _t882 = _t491*_t74;
  const double _t883 = _t501*_t550;
  const double _t884 = _t506*_t82;
  const double _t885 = _t507*_t553;
  const double _t894 = _t464*_t48;
  const double _t895 = _t178*_t716;
  const double _t896 = _t48*_t723;
  const double _t897 = _t178*_t823;
  const double _t899 = _t196*_t467;
  const double _t901 = _t213*_t235;
  const double _t903 = _t495*_t600;
  const double _t904 = _t500*_t603;
  const double _t906 = _t224*_t237;
  const double _t908 = _hc4[3]*_t501;
  const double _t909 = _hc3[3]*_t507;
  const double _t910 = _t474*_t765;
  const double _t911 = _t402*_t417;
  const double _t912 = _hc4[2]*_t224;
  const double _t913 = _t209*_t420;
  const double _t917 = _t221*_t754;
  const double _t918 = _t350*_t849;
  const double _t920 = _t435*_t464;
  const double _t921 = _t436*_t716;
  const double _t922 = _t435*_t723;
  const double _t923 = _t436*_t823;
  const double _t924 = _t221*_t393;
  const double _t925 = _t473*_t89;
  const double _t926 = _t232*_t467;
  const double _t927 = _t481*_t93;
  const double _t928 = _t483*_t85;
  const double _t931 = _t765*_t871;
  const double _t932 = _t783*_t873;
  const double _t933 = _t856*_t874;
  const double _t934 = _t464*_t595;
  const double _t935 = _t596*_t716;
  const double _t936 = _t595*_t723;
  const double _t937 = _t596*_t823;

  const double zk = -_t42;
  const double dF_dna = _t4*(-_t49 - _t84) - _t42;
  const double dF_dnb = _t4*(-_t49 - _t94) - _t42;
  const double d2F_dna2 = -_t103*_t163 - _t105*_t163 - _t106*_t164 - _t164*_t73 - _t172 + _t4*(-_t102 - _t107 - _t171) + 6.9203999999999999*_t41*_t57;
  const double d2F_dna_dnb = -_t172 + _t4*((0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t8*_t97 - _t102 - _t103*_t48 - _t105*_t48 - _t106*_t178 - _t166*_t200 - _t169*_t209 + 3.4601999999999999*_t176*_t41 - _t177*_t48 - _t178*_t179 - _t178*_t181 - _t178*_t73 - _t180*_t48 - _t182*_t58*_t8 - _t190*_t60 - _t197*_t60 - _t199*_t86 - _t202*_t60 - _t204*_t89 - _t206*_t85 - _t208*_t60 - _t211*_t93 + 3.4601999999999999*_t46*_t47*_t57 + 3.4601999999999999*_t46*_t47*_t87) - _t84 - _t94;
  const double d2F_dnb2 = -_t163*_t177 - _t163*_t180 - _t164*_t179 - _t164*_t181 - _t172 + _t4*(-_t102 - _t212 - _t239) + 6.9203999999999999*_t41*_t87;
  const double d3F_dna3 = -_t103*_t352 - _t105*_t352 - _t106*_t251 + 10.380599999999999*_t120*_t41 - _t167*_t354 - _t170*_t354 - _t241*_t335 - _t242*_t335 - _t245*_t336 - _t246*_t336 - _t247*_t335 - _t248*_t335 - _t249*_t336 - _t250*_t336 - _t251*_t73 - _t355 + _t4*(10.380599999999999*_t120*_t46*_t47 - _t167*_t251 - _t170*_t251 - _t240*_t241 - _t240*_t242 - _t240*_t247 - _t240*_t248 - _t244*_t245 - _t244*_t246 - _t244*_t249 - _t244*_t250 - _t260 - _t261 - _t351) + 20.761199999999999*_t46*_t47*_t57;
  const double d3F_dna2_dnb = -_t103*_t435 - _t105*_t435 - _t106*_t436 - _t171 - _t212 + _t4*((0.1e1 / 0.6e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t56 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t86 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t71 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t89 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t254*_t30*_t8 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t55 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t85 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t55*_t8*_t97 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t81 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t93 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t8*_t81*_t97 + 6.9203999999999999*_t100*_t101*_t46*_t57 + 3.4601999999999999*_t100*_t101*_t46*_t87 - _t104*_t167 - _t104*_t170 - _t115*_t390 + 3.4601999999999999*_t120*_t46*_t47 - _t139*_t396 - _t143*_t400 - _t159*_t406 - _t178*_t245 - _t178*_t246 - _t178*_t249 - _t178*_t250 - _t189*_t388 - _t196*_t389 - _t200*_t339 - _t201*_t387*_t8 - _t204*_t397 - _t209*_t347 - _t211*_t405 - _t241*_t48 - _t242*_t48 - _t247*_t48 - _t248*_t48 - _t349*_t402 - _t356*_t75 - _t357*_t59 + 3.4601999999999999*_t365*_t41 - _t366*_t58*_t8 - _t375*_t90 - _t383*_t83 - _t384*_t386*_t8 - _t391*_t392 - _t393*_t394 - _t395*_t60 - _t398*_t60 - _t399*_t89 - _t401*_t85 - _t402*_t403 - _t404*_t60 - _t407*_t93 - _t408*_t411 - _t412*_t415 - _t416*_t419 - _t420*_t423 - _t434 + 6.9203999999999999*_t47*_t57*_t99 + 3.4601999999999999*_t47*_t87*_t99) - _t436*_t73 - _t437 + 13.8408*_t46*_t47*_t57;
  const double d3F_dna_dnb2 = -_t107 - _t177*_t435 - _t179*_t436 - _t180*_t435 - _t181*_t436 - _t239 + _t4*((0.7e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t254*_t30*_t8 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t56 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t86 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t97 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t71 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t89 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t55 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t85 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t8*_t85*_t97 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t81 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t93 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t8*_t93*_t97 + 3.4601999999999999*_t100*_t101*_t46*_t57 + 6.9203999999999999*_t100*_t101*_t46*_t87 - _t104*_t236 - _t104*_t238 - _t166*_t471 - _t169*_t479 - _t178*_t444 - _t178*_t445 - _t178*_t448 - _t178*_t449 - _t182*_t74 - _t189*_t465 - _t189*_t466 - _t196*_t468 - _t196*_t469 - _t199*_t213 - _t204*_t221 - _t206*_t224 - _t207*_t480 - _t211*_t232 + 3.4601999999999999*_t214*_t46*_t47 - _t235*_t387*_t8 - 0.7e1 / 0.4e1*_t254*_t463 - _t343*_t470 - _t343*_t476 - _t384*_t464*_t8 + 3.4601999999999999*_t41*_t441 - _t411*_t413 - _t415*_t486 - _t421*_t488 - _t423*_t489 - _t434 - _t442*_t48 - _t443*_t48 - _t446*_t48 - _t447*_t48 - _t455*_t90 - _t462*_t83 + 3.4601999999999999*_t47*_t57*_t99 + 6.9203999999999999*_t47*_t87*_t99 - _t472*_t60 - _t473*_t474 - _t477*_t71 - _t478*_t55 - _t482*_t81 - _t484*_t55 - _t485*_t81) - _t437 + 13.8408*_t46*_t47*_t87;
  const double d3F_dnb3 = -_t177*_t352 - _t179*_t251 - _t180*_t352 - _t181*_t251 + 10.380599999999999*_t214*_t41 - _t236*_t354 - _t238*_t354 - _t335*_t442 - _t335*_t443 - _t335*_t446 - _t335*_t447 - _t336*_t444 - _t336*_t445 - _t336*_t448 - _t336*_t449 - _t355 + _t4*(10.380599999999999*_t214*_t46*_t47 - _t236*_t251 - _t238*_t251 - _t240*_t442 - _t240*_t443 - _t240*_t446 - _t240*_t447 - _t244*_t444 - _t244*_t445 - _t244*_t448 - _t244*_t449 - _t260 - _t490 - _t520) + 20.761199999999999*_t46*_t47*_t87;
  const double d4F_dna4 = M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t56 + M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t71 + M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t55 + M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t81 + 41.522399999999998*_t100*_t101*_t46*_t57 - _t115*_t649 + 41.522399999999998*_t120*_t46*_t47 - _t139*_t650 - _t143*_t651 - _t159*_t652 - _t167*_t648 - _t170*_t648 - _t241*_t647 - _t242*_t647 - _t245*_t594 - _t246*_t594 - _t247*_t647 - _t248*_t647 - _t249*_t594 - _t250*_t594 + 13.8408*_t283*_t41 - _t324*_t649 - _t330*_t650 - _t331*_t651 - _t334*_t652 - _t337*_t653 - _t338*_t653 - _t345*_t653 - _t346*_t653 + _t4*((0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t115*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t122*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t139*_t30*_t45 + M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t56*_t71 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t141*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t143*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t145*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t159*_t30*_t45 + M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t55*_t81 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t161*_t30*_t45 + 20.761199999999999*_t100*_t101*_t120*_t46 + 27.6816*_t100*_t101*_t57*_t99 + 13.8408*_t100*_t258*_t259*_t46*_t57 + 13.8408*_t101*_t256*_t46*_t57 - _t103*_t588 - _t105*_t588 - _t106*_t589 - (_t115 * _t115)*_t198 - _t115*_t590 - _t115*_t641 + 20.761199999999999*_t120*_t47*_t99 - _t123*_t142*_t354 - (_t139 * _t139)*_t203 - _t139*_t399 - _t139*_t591 - _t139*_t642 - (_t143 * _t143)*_t205 - _t143*_t354*_t403 - _t143*_t401 - _t143*_t592 - _t143*_t643 - _t146*_t162*_t354 - (_t159 * _t159)*_t210 - _t159*_t347*_t354 - _t159*_t407 - _t159*_t593 - _t159*_t644 + _t199*_t619 - _t201*_t270*_t596 - _t204*(-_t128*_t151 + 0.2e1*_t131*_t138*_t19*_t20*_t6*_t67*p->cam_omega + (0.1e1 / 0.3e1)*_t138*_t19*_t20*_t43*_t68*p->cam_omega - 0.2e1*_t292 - _t295*_t628 - _t302*_t329 - _t627) - _t206*_t619 - _t207*_t269*_t596 - _t211*(-_t149*_t151 + 0.2e1*_t154*_t156*_t19*_t20*_t6*_t78*p->cam_omega + (0.1e1 / 0.3e1)*_t154*_t19*_t20*_t43*_t79*p->cam_omega - _t312*_t333 - 0.2e1*_t316 - _t318*_t628 - _t633) + 13.8408*_t255*_t47*_t57 - _t269*_t614 - _t270*_t612 + 13.8408*_t283*_t46*_t47 - _t303*_t597 - _t303*_t613 - _t319*_t605 - _t319*_t615 - _t324*_t590 - _t324*_t620 - _t324*_t641 - _t330*_t399 - _t330*_t591 - _t330*_t629 - _t330*_t642 - _t331*_t401 - _t331*_t592 - _t331*_t631 - _t331*_t643 - _t334*_t407 - _t334*_t593 - _t334*_t634 - _t334*_t644 - _t337*_t594 - _t338*_t594 - _t339*_t636 - _t341*_t354*_t625 - _t343*_t596*_t604 - _t345*_t594 - _t346*_t594 - _t349*_t354*_t639 - _t392*_t625 - _t392*(_t112*_t622 - _t621) - _t392*(_t112*_t623 - _t322) - _t399*(_t128*_t293 + _t134 - _t565*_t7 + _t630) - _t401*(_t621 - _t632) - _t407*(_t149*_t293 + _t158 - _t579*_t7 + _t635) + 3.4601999999999999*_t41*(_hc0[1]*_t526 + 0.3e1*_t115*_t282 + 0.3e1*_t119*_t270 + _t278*_t528 - _t50*(_hc0[6]*_t270 + _t271*_t275 + _t272*_t277 - _t50*(_hc0[10]*_t115 - _t50*(_hc0[13]*_t56 + _t532) + _t531 + _t534*_t56) + _t530 + _t538*_t56) + _t523 - 0.14e2 / 0.9e1*_t527 + _t56*(_hc0[2]*_t270 + _t271*_t277 + _t272*_t281 - _t50*_t538 + _t540 + _t56*(_hc0[3]*_t115 - _t50*_t537 + _t541 + _t56*(_hc0[4]*_t56 + _t542)))) - _t435*_t543 - _t435*_t545 - _t435*_t549 - _t435*_t551 - _t436*_t546 - _t436*_t548 - _t436*_t552 - _t436*_t554 - _t526*_t59 + _t526*_t75 - (_t55 * _t55 * _t55 * _t55)*_t577 - _t555*(_t56 * _t56 * _t56 * _t56) - _t576*(_t71 * _t71 * _t71 * _t71) - _t587*(_t81 * _t81 * _t81 * _t81) - _t589*_t73 - _t594*_t598 - _t594*_t602 - _t594*_t606 - _t594*_t609 - _t599*_t601 - _t607*_t608 - _t610*_t611 - _t636*_t637 - _t646 - _t83*(_t149*_t558 - _t151*_t579 + (_t154 * _t154)*_t157 - 0.6e1*_t154*_t586 + (0.4e1 / 0.3e1)*_t194*_t312 + _t318*_t559 + _t327*_t580 + _t561*_t583 - _t573*_t585 + _t578 + _t584*(_t78 * _t78 * _t78 * _t78) - _t80*my_piecewise3(_t25, 0, _t582)) - _t90*(_t128*_t558 + _t133*(_t138 * _t138) - 0.6e1*_t138*_t575 - _t151*_t565 + (0.4e1 / 0.3e1)*_t187*_t302 + _t295*_t559 + _t327*_t566 + _t557 + _t561*_t562 + _t564*(_t67 * _t67 * _t67 * _t67) - _t573*_t574 - _t70*my_piecewise3(_t13, 0, -_t567/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.40e2 / 0.81e2*_t568 - 0.16e2 / 0.27e2*_t569 - 0.112e3 / 0.81e2*_t571 - _t572))) + 41.522399999999998*_t47*_t57*_t99 - _t543*_t595 - _t545*_t595 - _t546*_t596 - _t548*_t596 - _t549*_t595 - _t551*_t595 - _t552*_t596 - _t554*_t596 - _t598*_t653 - _t602*_t653 - _t606*_t653 - _t609*_t653 - _t654;
  const double d4F_dna3_dnb = (0.3e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t56 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t71 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t254*_t30*_t8 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t55 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t55*_t8*_t97 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t81 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t8*_t81*_t97 + 31.141799999999996*_t100*_t101*_t46*_t57 + 20.761199999999999*_t120*_t46*_t47 - _t139*_t512 - _t167*_t594 - _t170*_t594 - _t201*_t762 - _t241*_t352 - _t242*_t352 - _t245*_t251 - _t246*_t251 - _t247*_t352 - _t248*_t352 - _t249*_t251 - _t250*_t251 - _t335*_t664 - _t335*_t682 - _t335*_t710 - _t335*_t713 - _t335*_t724 - _t335*_t725 - _t336*_t395 - _t336*_t398 - _t336*_t404 - _t336*_t665 - _t336*_t683 - _t336*_t717 - _t336*_t729 - _t339*_t514 - _t347*_t518 - _t349*_t519 - _t351 - _t354*_t708 - _t354*_t709 - _t354*_t745 - _t354*_t748 - _t354*_t789 - _t354*_t790 + 10.380599999999999*_t365*_t41 - _t386*_t761 + _t4*((0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t115*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t645*_t8 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t122*_t30*_t45 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t139*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t56*_t71 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t141*_t30*_t45 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t143*_t30*_t45 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t143*_t30*_t8*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t145*_t30*_t45 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t254*_t30*_t55*_t8 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t331*_t8*_t97 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[3]*_t145*_t30*_t8*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t159*_t30*_t45 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t159*_t30*_t8*_t97 + (0.3e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t254*_t30*_t8*_t81 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t55*_t81 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[2]*_t30*_t55*_t8*_t81*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t161*_t30*_t45 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[1]*_t161*_t30*_t8*_t97 + 10.380599999999999*_t100*_t101*_t120*_t46 + 20.761199999999999*_t100*_t101*_t57*_t99 + 6.9203999999999999*_t100*_t101*_t87*_t99 + 10.380599999999999*_t100*_t258*_t259*_t46*_t57 + 3.4601999999999999*_t100*_t258*_t259*_t46*_t87 + 10.380599999999999*_t101*_t256*_t46*_t57 + 3.4601999999999999*_t101*_t256*_t46*_t87 - _t103*_t698 - _t105*_t698 - _t106*_t699 - _t115*_t701 - _t115*_t707 - _t115*_t751 - _t115*_t753 + 10.380599999999999*_t120*_t47*_t99 - _t123*_t771 - _t139*_t336*_t411 - _t139*_t514*_t768 - _t139*_t702 - _t139*_t739 - _t139*_t755 - _t142*_t772 - _t143*_t703 - _t143*_t756 - _t143*_t757 - _t146*_t782 - _t159*_t704 - _t159*_t758 - _t159*_t759 - _t162*_t784 - _t168*_t319*_t402 - _t177*_t257 - _t178*_t546 - _t178*_t548 - _t178*_t552 - _t178*_t554 - _t179*_t700 - _t180*_t257 - _t181*_t700 - _t189*_t629 - _t196*_t634 - _t199*_t357 + _t199*_t711 - _t200*_t601 - _t201*_t31*_t706 - _t201*_t336*_t357 - _t204*_t375 - _t204*(-_t128*_t718 + (0.2e1 / 0.3e1)*_t131*_t138*_t19*_t20*_t6*_t88*p->cam_omega + (0.4e1 / 0.3e1)*_t131*_t186*_t19*_t20*_t6*_t67*p->cam_omega + (0.1e1 / 0.9e1)*_t138*_t19*_t20*_t43*_t68*p->cam_omega - _t295*_t327 - _t329*_t368 - 0.2e1*_t371 - _t452 - _t720) - _t206*_t356 - _t206*_t711 - _t207*_t336*_t356 - _t211*_t383 - _t211*(-_t149*_t718 + (0.2e1 / 0.3e1)*_t154*_t156*_t19*_t20*_t6*_t92*p->cam_omega + (0.1e1 / 0.9e1)*_t154*_t19*_t20*_t43*_t79*p->cam_omega + (0.4e1 / 0.3e1)*_t156*_t19*_t193*_t20*_t6*_t78*p->cam_omega - _t318*_t327 - _t333*_t376 - 0.2e1*_t379 - _t459 - _t731) - _t235*_t270*_t60 - _t237*_t269*_t60 - _t240*_t664 - _t240*_t682 - _t240*_t710 - _t240*_t713 - _t240*_t724 - _t240*_t725 - _t244*_t337 - _t244*_t338 - _t244*_t345 - _t244*_t346 - _t244*_t395 - _t244*_t398 - _t244*_t404 - _t244*_t598 - _t244*_t602 - _t244*_t606 - _t244*_t609 - _t244*_t665 - _t244*_t683 - _t244*_t717 - _t244*_t729 - _t251*_t708 - _t251*_t709 - _t251*_t745 - _t251*_t748 + 10.380599999999999*_t255*_t47*_t57 + 3.4601999999999999*_t255*_t47*_t87 - _t269*_t400 - _t270*_t390 + 3.4601999999999999*_t283*_t46*_t47 - _t284*_t391*_t555 - _t303*_t393*_t60 - _t303*_t396 - _t304*_t576*_t89 - _t306*_t577*_t85 - _t319*_t406 - _t320*_t587*_t93 - _t324*_t701 - _t324*_t707 - _t324*_t751 - _t324*_t753 - _t330*_t474*_t754 - _t330*_t702 - _t330*_t721 - _t330*_t755 - _t331*_t703 - _t331*_t756 - _t331*_t757 - _t334*_t704 - _t334*_t732 - _t334*_t758 - _t334*_t759 - _t339*_t715 - _t339*_t741 - _t340*_t397*_t768 - _t341*_t738 - _t347*_t727 - _t347*_t743 - _t348*_t778 - _t349*_t726 - _t350*_t780*_t785 + 10.380599999999999*_t365*_t46*_t47 - _t375*_t740 - _t383*_t742 - _t386*_t706 - _t391*_t60*_t604 - _t393*_t714 - _t394*_t414*_t486 - _t399*(_t128*_t667 + _t183*_t667 + _t188 + _t630 - _t680*_t7) - _t403*_t726 - _t405*_t420*_t779 - _t407*(_t149*_t667 + _t191*_t667 + _t195 + _t635 - _t696*_t7) + 3.4601999999999999*_t41*(_hc0[1]*_t655 + _t108*_t278 + _t114*_t282 + 0.2e1*_t119*_t357 + _t173*_t270 - _t174*_t262 + _t272*_t364 - _t50*(_hc0[6]*_t357 + _t108*_t275 + _t108*_t359 + _t114*_t277 + _t115*_t358 - _t50*(_hc0[10]*_t114 + _t56*_t657 + _t662) + _t530 + _t56*_t659) - 0.28e2 / 0.27e2*_t527 + _t56*(_hc0[2]*_t357 + _t108*_t277 + _t108*_t358 + _t114*_t281 + _t115*_t362 - _t50*_t659 + _t540 + _t56*(_hc0[3]*_t114 + _t56*_t660 + _t661)) + _t663) - _t412*_t747 - _t412*_t763 - 0.1e1 / 0.2e1*_t463*_t645 - _t48*_t543 - _t48*_t545 - _t48*_t549 - _t48*_t551 - _t59*_t655 - _t607*_t728 - _t610*_t734 - _t637*_t741 + _t655*_t75 - _t699*_t73 - _t712*_t736 - _t714*_t716 - _t715*_t722 - _t727*_t730 - _t727*_t733 - _t743*_t744 - _t749*_t750 - _t764*_t765 - _t764*_t769 - _t766*_t767 - _t773*_t774 - _t775*_t776 - _t775*_t777 - _t776*_t781 - _t777*_t781 - _t786 - _t83*(_t149*_t669 + _t151*_t318 + _t154*_t688 - _t154*_t695 + _t191*_t286 + _t194*_t376 - _t288*_t579 - _t293*_t585 - _t293*_t692 + (0.1e1 / 0.3e1)*_t312*_t693 + _t313*_t584*_t92 + _t580*_t61 + _t583*_t666 - _t586*_t689 - _t628*_t690 + _t667*_t685 + _t687 + _t697 - _t80*my_piecewise3(_t25, 0, _t582 - _t626*_t684)) - _t90*(_t128*_t669 + _t138*_t672 - _t138*_t679 + _t151*_t295 + _t183*_t286 + _t187*_t368 - _t288*_t565 + _t289*_t564*_t88 - _t293*_t574 - _t293*_t676 + (0.1e1 / 0.3e1)*_t302*_t677 + _t562*_t666 + _t566*_t61 - _t575*_t673 - _t628*_t674 + _t667*_t668 + _t671 + _t681 - _t70*my_piecewise3(_t13, 0, -_t299*_t570 - 0.10e2 / 0.81e2*_t568 - 0.8e1 / 0.27e2*_t569 - _t572))) - _t403*_t519 + 31.141799999999996*_t47*_t57*_t99 - _t490 - _t514*_t722 - _t514*_t788 - _t518*_t730 - _t518*_t733 - _t705*_t787 - _t793;
  const double d4F_dna2_dnb2 = (0.5e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t254*_t30*_t8 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t56 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t86 + (0.3e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t97 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t71 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t89 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t55 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t85 + 0.3e1*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t55*_t8*_t97 + 0.3e1*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t8*_t85*_t97 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t81 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t93 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t8*_t81*_t97 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t8*_t93*_t97 + 20.761199999999999*_t100*_t101*_t46*_t57 + 20.761199999999999*_t100*_t101*_t46*_t87 - _t104*_t245 - _t104*_t246 - _t104*_t249 - _t104*_t250 - _t104*_t444 - _t104*_t445 - _t104*_t448 - _t104*_t449 + 6.9203999999999999*_t120*_t46*_t47 - _t139*_t465 - _t139*_t466 - _t159*_t469 - _t163*_t664 - _t163*_t682 - _t163*_t710 - _t163*_t713 - _t163*_t724 - _t163*_t725 - _t163*_t829 - _t163*_t835 - _t164*_t395 - _t164*_t398 - _t164*_t404 - _t164*_t472 - _t164*_t665 - _t164*_t683 - _t164*_t801 - _t164*_t802 - _t164*_t832 - _t164*_t838 - _t164*_t840 - _t166*_t869 - _t167*_t436 - _t169*_t870 - _t170*_t436 + 27.6816*_t176*_t46*_t47 - _t189*_t597 - _t196*_t605 - _t201*_t826 - _t202*_t243 - _t208*_t243 - _t213*_t612 + 6.9203999999999999*_t214*_t46*_t47 - _t221*_t388 - _t221*_t613 - _t224*_t614 - _t232*_t389 - _t232*_t615 - _t235*_t826 - _t236*_t436 - _t238*_t436 - _t241*_t39 - _t242*_t39 - _t247*_t39 - _t248*_t39 - 0.5e1 / 0.2e1*_t254*_t463 - _t339*_t413 - _t347*_t421 - _t349*_t416 + 6.9203999999999999*_t365*_t41 - _t38*_t424 - _t38*_t430 - _t384*_t74 - _t386*_t825 - _t39*_t442 - _t39*_t443 - _t39*_t446 - _t39*_t447 - _t393*_t854 - _t397*_t613 + _t4*((0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t115*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t213*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t254*_t30 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[2]*_t122*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[2]*_t215*_t30*_t45 + (0.7e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t254*_t30*_t56*_t8 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t30*_t45*_t56*_t86 + (0.3e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t30*_t56*_t97 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t139*_t30*_t45 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t189*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[1]*_hc2[0]*_t221*_t30*_t45 + (0.7e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t254*_t30*_t71*_t8 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t56*_t71 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t56*_t89 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t71*_t86 + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t86*_t89 + (0.3e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t71*_t97 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[2]*_hc2[0]*_t141*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[2]*_hc2[0]*_t222*_t30*_t45 + (0.1e1 / 0.3e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t30*_t45*_t71*_t89 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t143*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[1]*_t224*_t30*_t45 + (0.41e2 / 0.6e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t645*_t8 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[2]*_t145*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[0]*_hc4[2]*_t225*_t30*_t45 + M_CBRT3*_hc3[0]*_hc4[2]*_t254*_t30*_t8*_t85 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t45*_t55*_t85 + 0.3e1*M_CBRT3*_hc3[0]*_hc4[3]*_t30*_t55*_t8*_t85*_t97 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t159*_t30*_t45 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t196*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[1]*_hc4[0]*_t232*_t30*_t45 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[1]*_t196*_t30*_t8*_t97 + M_CBRT3*_hc3[1]*_hc4[1]*_t254*_t30*_t8*_t93 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t55*_t81 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t55*_t93 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t81*_t85 + (0.1e1 / 0.6e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t85*_t93 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[2]*_t30*_t55*_t8*_t93*_t97 + 0.3e1*M_CBRT3*_hc3[1]*_hc4[2]*_t30*_t8*_t81*_t85*_t97 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[2]*_hc4[0]*_t161*_t30*_t45 + (0.1e1 / 0.12e2)*M_CBRT3*_hc3[2]*_hc4[0]*_t233*_t30*_t45 + (0.1e1 / 0.3e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t30*_t45*_t81*_t93 + 0.3e1*M_CBRT3*_hc3[2]*_hc4[1]*_t30*_t8*_t81*_t93*_t97 - _hc2[2]*_t409*_t599*_t770 - _hc3[2]*_t159*_t863 - _hc4[1]*_t405*_t416*_t422 + 3.4601999999999999*_t100*_t101*_t120*_t46 + 13.8408*_t100*_t101*_t176*_t46 + 3.4601999999999999*_t100*_t101*_t214*_t46 + 13.8408*_t100*_t101*_t57*_t99 + 13.8408*_t100*_t101*_t87*_t99 + 6.9203999999999999*_t100*_t258*_t259*_t46*_t57 + 6.9203999999999999*_t100*_t258*_t259*_t46*_t87 + 6.9203999999999999*_t101*_t256*_t46*_t57 + 6.9203999999999999*_t101*_t256*_t46*_t87 - _t103*_t817 - _t104*_t139*_t393 - _t104*_t395 - _t104*_t398 - _t104*_t404 - _t104*_t472 - _t104*_t665 - _t104*_t683 - _t104*_t717 - _t104*_t729 - _t104*_t801 - _t104*_t802 - _t104*_t832 - _t104*_t838 - _t104*_t840 - _t105*_t817 - _t106*_t818 - _t115*_t413*_t765 + 3.4601999999999999*_t120*_t47*_t99 - _t122*_t215*_t555 - _t123*_t223*_t60 - _t139*_t415*_t86 - _t139*_t477 - _t141*_t222*_t576 - _t142*_t216*_t60 - _t143*_t421*_t775 - _t143*_t478 - _t145*_t225*_t577 - _t146*_t234*_t60 - _t159*_t482 - _t159*_t485 - _t161*_t233*_t587 - _t162*_t226*_t60 - _t164*_t224*_t419 - _t164*_t235*_t357 - _t164*_t237*_t356 - _t164*_t417*_t55*_t862 - _t166*_t830 - _t169*_t837 + 13.8408*_t176*_t47*_t99 - _t177*_t817 - _t179*_t818 - _t180*_t817 - _t181*_t818 - _t196*_t611*_t856 - _t204*((0.4e1 / 0.3e1)*_t131*_t186*_t19*_t20*_t6*_t88*p->cam_omega + (0.2e1 / 0.3e1)*_t131*_t19*_t20*_t218*_t6*_t67*p->cam_omega - _t183*_t718 + (0.1e1 / 0.9e1)*_t19*_t20*_t218*_t43*_t68*p->cam_omega - _t327*_t451 - _t329*_t450 - _t369 - 0.2e1*_t454 - _t720) - _t207*_t387 - 0.7e1 / 0.2e1*_t207*_t820 - _t211*((0.4e1 / 0.3e1)*_t156*_t19*_t193*_t20*_t6*_t92*p->cam_omega + (0.2e1 / 0.3e1)*_t156*_t19*_t20*_t231*_t6*_t78*p->cam_omega + (0.1e1 / 0.9e1)*_t19*_t20*_t231*_t43*_t79*p->cam_omega - _t191*_t718 - _t327*_t458 - _t333*_t457 - _t377 - 0.2e1*_t461 - _t731) - _t213*_t408*_t752 - _t213*_t620 + 3.4601999999999999*_t214*_t47*_t99 - _t221*_t399 - _t221*_t629 - _t224*_t401 - _t224*_t631 - _t232*_t407 - _t232*_t634 - _t235*_t820 + 6.9203999999999999*_t255*_t47*_t57 + 6.9203999999999999*_t255*_t47*_t87 - _t339*_t425 - _t339*_t471 - _t341*_t60*_t844 - _t347*_t431 - _t347*_t479 - _t349*_t60*_t846 - _t349*_t836 - _t356*_t843 - _t357*_t842 + 6.9203999999999999*_t365*_t46*_t47 - _t366*_t74 - _t375*_t465 - _t375*_t466 - _t383*_t468 - _t383*_t469 - _t384*_t429 - _t385*_t800 - _t388*_t455 - _t389*_t462 - _t39*_t664 - _t39*_t682 - _t39*_t710 - _t39*_t713 - _t39*_t724 - _t39*_t725 - _t39*_t827 - _t39*_t829 - _t39*_t834 - _t39*_t835 - _t392*_t844 - _t393*_t821 - _t394*_t473 - _t394*_t845 - _t397*_t408*_t754 - _t397*_t413*_t547*_t71 - _t397*_t721 - _t403*_t480 - _t403*_t836 - _t405*_t421*_t553*_t81 - _t405*_t732 - _t408*_t860 - _t409*_t544*_t825 + 3.4601999999999999*_t41*(_t108*_t438 - _t113*_t119 + _t115*_t440 - _t117*_t262 - _t119*_t268 + _t323*_t364 + _t357*_t493 - _t50*(-_hc0[6]*_t113 - _hc0[6]*_t268 + (0.4e1 / 0.9e1)*_t1*_t2*_t359*_t95 + 0.4e1*_t112*_t358*_t8 - _t529 + _t56*_t795 - _t799) + _t56*(-_hc0[2]*_t113 - _hc0[2]*_t268 + (0.4e1 / 0.9e1)*_t1*_t2*_t358*_t95 + 0.4e1*_t112*_t362*_t8 - _t539 + _t56*_t797 - _t796) + _t663 + _t794 - 0.28e2 / 0.27e2*_t798) - _t410*_t486*_t826 - _t411*_t854 - _t421*_t778 - _t425*_t722 - _t425*_t788 - _t427*_t830 - _t428*_t800 - 0.7e1 / 0.2e1*_t429*_t819 - _t431*_t730 - _t431*_t733 - _t433*_t837 - _t436*_t708 - _t436*_t709 - _t436*_t745 - _t436*_t748 - _t436*_t789 - _t436*_t790 - _t436*_t847 - _t436*_t848 - _t436*_t850 - _t436*_t852 + 6.9203999999999999*_t441*_t46*_t47 - _t464*_t819 - _t467*_t822 - _t470*_t625 - _t471*_t637 - _t473*_t831 - _t476*_t625 - _t479*_t744 - _t481*_t839 - _t484*_t639 - _t488*_t855 - _t596*_t851*_t868 - 0.41e2 / 0.6e1*_t645*_t787 - _t646 - _t71*_t769*_t826 - _t716*_t821 - _t73*_t818 - _t767*_t857 - _t768*_t854*_t89 - _t773*_t857 - _t785*_t863 - _t822*_t823 - _t824*_t826 - _t826*_t853 - _t83*(-_t124*_t579 - _t124*_t809 + _t126*_t685 + _t126*_t810 + _t149*_t626 + (0.1e1 / 0.3e1)*_t154*_t157*_t231 - _t154*_t460 + _t155*_t228*_t584 + (0.2e1 / 0.3e1)*_t157*(_t193 * _t193) + _t191*_t626 - 0.4e1*_t193*_t694 + (0.2e1 / 0.3e1)*_t194*_t457 - _t231*_t586 + _t318*_t325 + _t325*_t458 - _t327*_t692 - _t327*_t815 + (0.2e1 / 0.3e1)*_t376*_t693 + _t381*_t805 + _t578 + (0.2e1 / 0.3e1)*_t687 - _t690*_t719 - _t696*_t718 - _t719*_t816 - _t80*my_piecewise3(_t25, 0, -0.8e1 / 0.81e2*_t811 - 0.56e2 / 0.81e2*_t812 - _t813) + (0.2e1 / 0.3e1)*_t814) - _t831*_t833 - _t839*_t841 - _t858*_t859 - _t858*_t861 - _t865*_t866 - _t865*_t867 - _t90*(-_t124*_t565 - _t124*_t803 + _t126*_t668 + _t126*_t804 + _t128*_t626 + _t130*_t219*_t564 + (0.1e1 / 0.3e1)*_t133*_t138*_t218 + (0.2e1 / 0.3e1)*_t133*(_t186 * _t186) - _t138*_t453 + _t183*_t626 - 0.4e1*_t186*_t678 + (0.2e1 / 0.3e1)*_t187*_t450 - _t218*_t575 + _t295*_t325 + _t325*_t451 - _t327*_t676 - _t327*_t806 + (0.2e1 / 0.3e1)*_t368*_t677 + _t373*_t805 + _t557 + (0.2e1 / 0.3e1)*_t671 - _t674*_t719 - _t680*_t718 - _t70*my_piecewise3(_t13, 0, -0.8e1 / 0.81e2*_t569 - 0.56e2 / 0.81e2*_t571 - _t572) - _t719*_t807 + (0.2e1 / 0.3e1)*_t808)) - _t403*_t416 - _t405*_t615 - _t408*_t473 - _t408*_t833 + 6.9203999999999999*_t41*_t441 - _t411*_t599 - _t411*_t871 - _t413*_t722 - _t421*_t733 - _t427*_t869 - _t433*_t870 - _t464*_t825 - _t467*_t855 + 20.761199999999999*_t47*_t57*_t99 + 20.761199999999999*_t47*_t87*_t99 - _t481*_t864 - _t599*_t872 - _t642*_t89 - _t643*_t85 - _t644*_t93 - _t654 - _t716*_t854 - _t791 - _t792 - _t823*_t855 - _t841*_t864 - _t851*_t874 - _t868*_t873;
  const double d4F_dna_dnb3 = (0.21e2 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t254*_t30*_t8 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t86 + (0.9e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t97 + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t89 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t85 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t30*_t8*_t85*_t97 + (0.3e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t93 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t8*_t93*_t97 + 31.141799999999996*_t100*_t101*_t46*_t87 - _t207*_t517 + 20.761199999999999*_t214*_t46*_t47 - _t221*_t740 - _t232*_t336*_t433 - _t232*_t742 - _t235*_t762 - _t236*_t594 - _t238*_t594 - _t251*_t444 - _t251*_t445 - _t251*_t448 - _t251*_t449 - 0.21e2 / 0.4e1*_t254*_t463 - _t261 - _t335*_t827 - _t335*_t829 - _t335*_t834 - _t335*_t835 - _t336*_t472 - _t336*_t801 - _t336*_t802 - _t340*_t473 - _t340*_t833 - _t344*_t475 - _t348*_t481 - _t348*_t841 - _t350*_t483 - _t352*_t442 - _t352*_t443 - _t352*_t446 - _t352*_t447 - _t354*_t847 - _t354*_t848 - _t354*_t850 - _t354*_t852 - _t354*_t899 - _t393*_t914 + _t4*((0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t213*_t30*_t45 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t215*_t30*_t45 + (0.21e2 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t254*_t30*_t8*_t86 + (0.9e1 / 0.4e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t30*_t86*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t221*_t30*_t45 + (0.21e2 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t254*_t30*_t8*_t89 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t86*_t89 + (0.9e1 / 0.4e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t89*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t222*_t30*_t45 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t224*_t30*_t45 + (0.15e2 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t254*_t30 + (0.25e2 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t645*_t8 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t224*_t30*_t8*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t225*_t30*_t45 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[0]*_hc4[3]*_t225*_t30*_t8*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t232*_t30*_t45 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t232*_t30*_t8*_t97 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t85*_t93 + (0.9e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[2]*_t30*_t8*_t85*_t93*_t97 + (0.1e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t233*_t30*_t45 + (0.9e1 / 0.4e1)*M_CBRT3*_hc3[2]*_hc4[1]*_t233*_t30*_t8*_t97 - _hc3[2]*_t511*_t913 - _hc4[2]*_t510*_t911 + 10.380599999999999*_t100*_t101*_t214*_t46 + 6.9203999999999999*_t100*_t101*_t57*_t99 + 20.761199999999999*_t100*_t101*_t87*_t99 + 3.4601999999999999*_t100*_t258*_t259*_t46*_t57 + 10.380599999999999*_t100*_t258*_t259*_t46*_t87 + 3.4601999999999999*_t101*_t256*_t46*_t57 + 10.380599999999999*_t101*_t256*_t46*_t87 - _t103*_t257 - _t105*_t257 - _t106*_t700 - _t166*_t499*_t60 - _t166*_t900 - _t168*_t196*_t517 - _t169*_t506*_t60 - _t169*_t905 - _t177*_t698 - _t178*_t880 - _t178*_t881 - _t178*_t884 - _t178*_t885 - _t179*_t699 - _t180*_t698 - _t181*_t699 - _t196*_t432*_t749 - _t199*_t492 - _t200*_t509*_t768 - _t200*_t860 - _t201*_t492*_t60 - _t204*_t499 - _t206*_t491 - _t207*_t491*_t60 - _t211*_t506 - _t213*_t340*_t769 - _t213*_t385*_t736 - _t213*_t751 - _t213*_t894 - _t213*_t910 + 10.380599999999999*_t214*_t47*_t99 - _t216*_t771 - _t221*_t426*_t741 - _t221*_t739 - _t221*_t755 - _t221*_t895 - _t223*_t772 - _t224*_t756 - _t224*_t779*_t780 - _t224*_t896 - _t226*_t782 - _t232*_t350*_t775 - _t232*_t432*_t743 - _t232*_t489*_t779 - _t232*_t759 - _t232*_t897 - _t234*_t784 - _t237*_t737 - 0.21e2 / 0.4e1*_t237*_t820 - _t240*_t827 - _t240*_t829 - _t240*_t834 - _t240*_t835 - _t244*_t472 - _t244*_t515 - _t244*_t801 - _t244*_t802 - _t244*_t832 - _t244*_t838 - _t244*_t840 - _t244*_t901 - _t244*_t906 - _t251*_t899 - 0.15e2 / 0.4e1*_t254*_t58 + 3.4601999999999999*_t255*_t47*_t57 + 10.380599999999999*_t255*_t47*_t87 - _t340*_t917 - _t343*_t495*_t555 - _t343*_t60*_t904 - _t348*_t489*_t867 - _t393*_t898 - _t393*_t900 + 3.4601999999999999*_t41*(_hc0[1]*_t617 - _t173*_t265 - 0.18e2*_t173*_t267 + _t440*_t632 + _t56*_t876 + _t794 + _t877) - _t411*_t746 - _t411*_t916 - _t417*_t60*_t908 - _t420*_t60*_t909 - _t422*_t489*_t749 - _t426*_t455*_t514 - _t427*_t900 - _t432*_t462*_t518 - _t433*_t905 + 10.380599999999999*_t441*_t46*_t47 - _t455*_t512 + 3.4601999999999999*_t46*_t47*_t494 - _t462*_t516 - _t467*_t905 - _t473*_t715 - _t473*_t741 - _t473*_t902 - _t474*_t903 - _t475*_t738 - _t48*_t878 - _t48*_t879 - _t48*_t882 - _t48*_t883 - _t481*_t727 - _t481*_t743 - _t481*_t907 - _t483*_t726 - _t486*_t747 - _t488*_t749 - _t489*_t856*_t915 - _t500*_t576*_t71 - _t501*_t55*_t577 - _t507*_t587*_t81 - _t508*_t751 - _t508*_t894 - _t508*_t910 - _t509*_t755 - _t509*_t895 - _t510*_t756 - _t510*_t896 - _t511*_t759 - _t511*_t897 - _t513*_t824 - _t513*_t853 - 0.25e2 / 0.4e1*_t645*_t787 - _t700*_t73 - _t716*_t898 - _t723*_t735 - 0.21e2 / 0.4e1*_t723*_t819 - _t736*_t828 - _t741*_t833 - _t743*_t841 - _t763*_t86*_t89 - _t766*_t861 - _t774*_t859 - _t786 - _t83*(_t149*_t286 + _t151*_t458 + _t191*_t669 + (0.1e1 / 0.3e1)*_t194*_t505 + _t231*_t688 - _t231*_t695 - _t288*_t809 - _t293*_t815 - _t293*_t893 + _t457*_t693 - _t460*_t689 + _t502*_t584*_t78 + _t61*_t892 - _t628*_t816 + _t666*_t891 + _t667*_t810 + _t697 - _t80*my_piecewise3(_t25, 0, -_t299*_t684 - 0.8e1 / 0.27e2*_t811 - _t813 - 0.10e2 / 0.81e2*_t890) + _t814) - _t833*_t902 - _t841*_t907 - _t862*_t918 - _t866*_t913 - _t872*_t914 - _t90*(_t128*_t286 + _t151*_t451 + _t183*_t669 + (0.1e1 / 0.3e1)*_t187*_t496 + _t218*_t672 - _t218*_t679 - _t288*_t803 - _t293*_t806 - _t293*_t889 + _t450*_t677 - _t453*_t673 + _t497*_t564*_t67 + _t61*_t888 - _t628*_t807 + _t666*_t887 + _t667*_t804 + _t681 - _t70*my_piecewise3(_t13, 0, -0.28e2 / 0.81e2*_t571 + _t886) + _t808) - _t911*_t912 - _t912*_t918) + 10.380599999999999*_t41*_t441 - _t427*_t916 - _t464*_t761 + 31.141799999999996*_t47*_t87*_t99 - _t520 - _t716*_t914 - _t735*_t74 - _t793 - _t823*_t915;
  const double d4F_dnb4 = M_CBRT3*_hc1[0]*_hc2[1]*_t30*_t45*_t86 + M_CBRT3*_hc1[1]*_hc2[0]*_t30*_t45*_t89 + M_CBRT3*_hc3[0]*_hc4[1]*_t30*_t45*_t85 + M_CBRT3*_hc3[1]*_hc4[0]*_t30*_t45*_t93 + 41.522399999999998*_t100*_t101*_t46*_t87 - _t213*_t934 + 41.522399999999998*_t214*_t46*_t47 - _t221*_t935 - _t224*_t936 - _t232*_t937 - _t236*_t648 - _t238*_t648 + _t4*((0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t213*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[0]*_hc2[2]*_t215*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t221*_t30*_t45 + M_CBRT3*_hc1[1]*_hc2[1]*_t30*_t45*_t86*_t89 + (0.1e1 / 0.2e1)*M_CBRT3*_hc1[2]*_hc2[0]*_t222*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[1]*_t224*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[0]*_hc4[2]*_t225*_t30*_t45 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[1]*_hc4[0]*_t232*_t30*_t45 + M_CBRT3*_hc3[1]*_hc4[1]*_t30*_t45*_t85*_t93 + (0.1e1 / 0.2e1)*M_CBRT3*_hc3[2]*_hc4[0]*_t233*_t30*_t45 + 20.761199999999999*_t100*_t101*_t214*_t46 + 27.6816*_t100*_t101*_t87*_t99 + 13.8408*_t100*_t258*_t259*_t46*_t87 + 13.8408*_t101*_t256*_t46*_t87 - _t168*_t224*_t232*_t354 - _t177*_t588 - _t179*_t589 - _t180*_t588 - _t181*_t589 - _t198*(_t213 * _t213) - _t198*_t213*_t508 - _t203*(_t221 * _t221) - _t203*_t221*_t509 - _t205*(_t224 * _t224) - _t205*_t224*_t510 - _t210*(_t232 * _t232) - _t210*_t232*_t511 - _t213*_t920 - _t213*_t931 + 20.761199999999999*_t214*_t47*_t99 - _t216*_t223*_t354 - _t221*_t477 - _t221*_t921 - _t224*_t478 - _t224*_t922 - _t224*_t932 - _t226*_t234*_t354 - _t232*_t354*_t481 - _t232*_t485 - _t232*_t923 - _t232*_t933 - _t235*_t492*_t596 - _t237*_t491*_t596 + 13.8408*_t255*_t47*_t87 - _t354*_t475*_t844 - _t354*_t483*_t846 + _t390*_t929 - _t391*_t596*_t904 - _t393*_t499*_t596 - _t396*(0.2e1*_t131*_t19*_t20*_t218*_t6*_t88*p->cam_omega - _t151*_t183 + (0.1e1 / 0.3e1)*_t19*_t20*_t218*_t43*_t68*p->cam_omega - _t329*_t496 - _t451*_t628 - 0.2e1*_t498 - _t627) - _t400*_t929 - _t406*(-_t151*_t191 + 0.2e1*_t156*_t19*_t20*_t231*_t6*_t92*p->cam_omega + (0.1e1 / 0.3e1)*_t19*_t20*_t231*_t43*_t79*p->cam_omega - _t333*_t505 - _t458*_t628 - 0.2e1*_t503 - _t633) + 3.4601999999999999*_t41*(_hc0[1]*_t919 + 0.3e1*_t173*_t492 + 0.3e1*_t213*_t440 + _t86*_t876 + _t877) - _t435*_t878 - _t435*_t879 - _t435*_t882 - _t435*_t883 - _t436*_t880 - _t436*_t881 - _t436*_t884 - _t436*_t885 + 13.8408*_t46*_t47*_t494 - _t466*_t499 - _t467*_t506*_t596 - _t469*_t506 - _t470*_t844 - _t470*(_t112*_t622 + _t621) - _t470*(_t112*_t623 + _t322) - _t473*_t930 - _t477*_t509 - _t477*(_t183*_t293 + _t220 + _t630 - _t7*_t803) - _t478*_t510 - _t478*(-_t621 - _t632) - _t485*_t511 - _t485*(_t191*_t293 + _t229 + _t635 - _t7*_t809) - _t491*_t843 - _t492*_t842 - _t508*_t920 - _t508*_t931 - _t509*_t754*_t871 - _t509*_t921 - _t510*_t922 - _t510*_t932 - _t511*_t923 - _t511*_t933 - _t515*_t594 - _t555*(_t86 * _t86 * _t86 * _t86) - _t576*(_t89 * _t89 * _t89 * _t89) - _t577*(_t85 * _t85 * _t85 * _t85) - _t587*(_t93 * _t93 * _t93 * _t93) - _t59*_t919 - _t594*_t901 - _t594*_t906 - _t594*_t924 - _t594*_t925 - _t594*_t926 - _t594*_t927 - _t594*_t928 - _t646 + _t75*_t919 - _t83*(-_t151*_t809 + _t157*(_t231 * _t231) + _t191*_t558 - 0.6e1*_t231*_t460 + _t327*_t892 + _t458*_t559 + (0.4e1 / 0.3e1)*_t505*_t693 + _t561*_t891 - _t573*_t893 + _t578 + _t584*(_t92 * _t92 * _t92 * _t92) - _t80*my_piecewise3(_t25, 0, -_t567/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.16e2 / 0.27e2*_t811 - 0.112e3 / 0.81e2*_t812 - _t813 - 0.40e2 / 0.81e2*_t890)) - _t845*_t930 - _t871*_t903 - _t871*_t917 - _t873*_t908 - _t874*_t909 - _t90*(_t133*(_t218 * _t218) - _t151*_t803 + _t183*_t558 - 0.6e1*_t218*_t453 + _t327*_t888 + _t451*_t559 + (0.4e1 / 0.3e1)*_t496*_t677 + _t557 + _t561*_t887 + _t564*(_t88 * _t88 * _t88 * _t88) - _t573*_t889 - _t70*my_piecewise3(_t13, 0, _t886))) + 13.8408*_t41*_t494 - _t442*_t647 - _t443*_t647 - _t444*_t594 - _t445*_t594 - _t446*_t647 - _t447*_t647 - _t448*_t594 - _t449*_t594 + 41.522399999999998*_t47*_t87*_t99 - _t508*_t934 - _t509*_t935 - _t510*_t936 - _t511*_t937 - _t515*_t653 - _t595*_t878 - _t595*_t879 - _t595*_t882 - _t595*_t883 - _t596*_t880 - _t596*_t881 - _t596*_t884 - _t596*_t885 - _t653*_t901 - _t653*_t906 - _t653*_t924 - _t653*_t925 - _t653*_t926 - _t653*_t927 - _t653*_t928 - _t654;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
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
}
#endif
