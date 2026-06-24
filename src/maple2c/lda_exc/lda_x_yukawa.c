/*
  Generated from python/lda_exc/lda_x_yukawa.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_yukawa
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*_t1), _hc0);

  const double zk = -0.3e1 / 0.4e1*M_CBRT3*_hc0[0]*_t1/M_CBRTPI;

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
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = (0.1e1 / (M_CBRTPI));
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t3*p->cam_omega/_t1, _hc0);
  const double _t5 = M_CBRT3*_hc0[0]*_t1*_t4;

  const double zk = -0.3e1 / 0.4e1*_t5;
  const double dF_dna = (0.1e1 / 0.24e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t4*p->cam_omega - _t5;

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
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = M_CBRT3*_t4;
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t3*p->cam_omega/_t1, _hc0);
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = _t1*_t6;

  const double zk = -0.3e1 / 0.4e1*_t7;
  const double dF_dna = (0.1e1 / 0.24e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t4*p->cam_omega - _t7;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t4*p->cam_omega/na - 0.1e1 / 0.144e3*M_CBRT3*_hc0[2]*_t5*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(na * POW_1_3(na))) - 0.1e1 / 0.3e1*_t6/(POW_1_3(na) * POW_1_3(na));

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
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = M_CBRT3*_t5;
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t4/_t1, _hc0);
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = _t1*_t7;

  const double zk = -0.3e1 / 0.4e1*_t8;
  const double dF_dna = (0.1e1 / 0.24e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*p->cam_omega - _t8;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*p->cam_omega/na - 0.1e1 / 0.144e3*M_CBRT3*_hc0[2]*_t6*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(na * POW_1_3(na))) - 0.1e1 / 0.3e1*_t7/(POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = -0.1e1 / 0.27e2*_hc0[1]*_t4*_t6/(na * na) + (0.1e1 / 0.864e3)*_hc0[3]*_t6*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI)*(na * na * POW_1_3(na) * POW_1_3(na))) + (0.2e1 / 0.9e1)*_t7/(na * POW_1_3(na) * POW_1_3(na));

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
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = M_CBRT3*_t5;
  const double _t9 = M_CBRT3;
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = ((p->cam_omega) * (p->cam_omega));
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t4/_t1, _hc0);
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = _t1*_t7;
  const double _t13 = _hc0[3]*_t6*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_PI);

  const double zk = -0.3e1 / 0.4e1*_t8;
  const double dF_dna = (0.1e1 / 0.24e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*p->cam_omega - _t8;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*p->cam_omega/na - 0.1e1 / 0.144e3*_hc0[2]*_t10*_t11*_t6*_t9/(na * POW_1_3(na)) - 0.1e1 / 0.3e1*_t7/(POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = -0.1e1 / 0.27e2*_hc0[1]*_t4*_t6/(na * na) + (0.1e1 / 0.864e3)*_t12*_t13 + (0.2e1 / 0.9e1)*_t7/(na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.5e1 / 0.81e2)*M_CBRT3*_hc0[1]*_t2*_t3*_t5*p->cam_omega/(na * na * na) + (0.1e1 / 0.162e3)*M_CBRT3*_hc0[2]*_t10*_t11*_t5*_t9/(na * na * na * POW_1_3(na)) - 0.1e1 / 0.15552e5*_hc0[4]*_t2*_t6*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(na * na * na * na)) - 0.10e2 / 0.27e2*_t12*_t7 - 0.1e1 / 0.324e3*_t13/(na * na * na * POW_1_3(na) * POW_1_3(na));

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = POW_1_3(p->zeta_threshold);
  const double _t5 = POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = M_CBRT2*_t6;
  const double _t8 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t9 = _t2*(na - nb);
  const double _t10 = (0.3e1 / 0.8e1)*M_CBRT3*_t5/M_CBRTPI;
  double _hc0[5];
  attenuation_yukawa(p, _t8/my_piecewise3(_t2*(-_t3 + 0.2e1*na) <= 0, _t4, _t7*POW_1_3(na)), _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, _t9, _hc1);
  double _hc2[5];
  attenuation_yukawa(p, _t8/my_piecewise3(_t2*(-_t3 + 0.2e1*nb) <= 0, _t4, _t7*POW_1_3(nb)), _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t9, _hc3);

  const double zk = -_hc0[0]*_hc1[0]*_t10 - _hc2[0]*_hc3[0]*_t10;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = POW_1_3(p->zeta_threshold);
  const double _t6 = POW_1_3(na);
  const double _t7 = M_CBRT2;
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t13 = _t12/_t11;
  const double _t14 = (0.1e1 / 0.6e1)*_t9;
  const double _t15 = na - nb;
  const double _t16 = _t15*_t2;
  const double _t17 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t18 = POW_1_3(nb);
  const double _t19 = my_piecewise3(_t17, _t5, _t10*_t18);
  const double _t20 = _t12/_t19;
  const double _t21 = M_CBRT3/M_CBRTPI;
  const double _t22 = (0.3e1 / 0.8e1)*_t21*_t8;
  const double _t26 = _t15/(_t1 * _t1);
  const double _t27 = -_t2 + _t26;
  const double _t29 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t30 = (0.1e1 / 0.18e2)*_t29;
  const double _t31 = _t13*_t30;
  const double _t32 = (0.1e1 / 0.3e1)*_t29*_t7;
  const double _t33 = _t32*_t6;
  const double _t34 = _t12*_t14;
  const double _t35 = _t34/(_t11 * _t11);
  const double _t38 = _t20*_t30;
  const double _t39 = _t18*_t32;
  const double _t40 = _t34/(_t19 * _t19);
  const double _t42 = (0.1e1 / 0.8e1)*_t21/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t44 = _t2 + _t26;
  double _hc0[5];
  attenuation_yukawa(p, _t13*_t14, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, _t16, _hc1);
  double _hc2[5];
  attenuation_yukawa(p, _t14*_t20, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t16, _hc3);
  const double _t23 = _hc0[0]*_hc1[0];
  const double _t24 = _hc2[0]*_hc3[0];
  const double _t25 = _t22*_t23 + _t22*_t24;
  const double _t28 = _hc0[0]*_hc1[1]*_t22;
  const double _t36 = _hc0[1]*_hc1[0]*_t22;
  const double _t37 = _hc2[0]*_hc3[1]*_t22;
  const double _t41 = _hc2[1]*_hc3[0]*_t22;
  const double _t43 = _t23*_t42 + _t24*_t42;

  const double zk = -_t25;
  const double dF_dna = _t1*(_t27*_t28 - _t27*_t37 - _t36*(-_t31 - _t35*my_piecewise3(_t4, 0, -_t33 + (0.1e1 / 0.3e1)*_t7*_t9/(POW_1_3(na) * POW_1_3(na)))) - _t41*(-_t38 - _t40*my_piecewise3(_t17, 0, -_t39)) - _t43) - _t25;
  const double dF_dnb = _t1*(_t28*_t44 - _t36*(-_t31 - _t35*my_piecewise3(_t4, 0, -_t33)) - _t37*_t44 - _t41*(-_t38 - _t40*my_piecewise3(_t17, 0, -_t39 + (0.1e1 / 0.3e1)*_t7*_t9/(POW_1_3(nb) * POW_1_3(nb)))) - _t43) - _t25;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = POW_1_3(p->zeta_threshold);
  const double _t6 = POW_1_3(na);
  const double _t7 = M_CBRT2;
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t13 = _t12/_t11;
  const double _t14 = (0.1e1 / 0.6e1)*_t9;
  const double _t15 = na - nb;
  const double _t16 = _t15*_t2;
  const double _t17 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t18 = POW_1_3(nb);
  const double _t19 = my_piecewise3(_t17, _t5, _t10*_t18);
  const double _t20 = _t12/_t19;
  const double _t21 = (0.3e1 / 0.8e1)*_t8;
  const double _t22 = (0.1e1 / (M_CBRTPI));
  const double _t23 = M_CBRT3*_t22;
  const double _t26 = _t21*_t23;
  const double _t29 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t30 = (0.1e1 / 0.8e1)*_t29;
  const double _t34 = (0.1e1 / (_t1 * _t1));
  const double _t35 = _t15*_t34;
  const double _t36 = -_t2 + _t35;
  const double _t37 = -_t36;
  const double _t40 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t41 = (0.1e1 / 0.18e2)*_t40;
  const double _t42 = _t13*_t41;
  const double _t43 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t44 = _t40*_t7;
  const double _t45 = (0.1e1 / 0.3e1)*_t44;
  const double _t46 = _t45*_t6;
  const double _t47 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)*_t43*_t7*_t9 - _t46);
  const double _t48 = (0.1e1 / (_t11 * _t11));
  const double _t49 = _t12*_t14;
  const double _t50 = _t48*_t49;
  const double _t51 = -_t42 - _t47*_t50;
  const double _t56 = _t20*_t41;
  const double _t57 = _t18*_t45;
  const double _t58 = my_piecewise3(_t17, 0, -_t57);
  const double _t59 = (0.1e1 / (_t19 * _t19));
  const double _t60 = _t49*_t59;
  const double _t61 = -_t56 - _t58*_t60;
  const double _t64 = _t2 + _t35;
  const double _t65 = -_t64;
  const double _t67 = my_piecewise3(_t4, 0, -_t46);
  const double _t68 = -_t42 - _t50*_t67;
  const double _t71 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t72 = my_piecewise3(_t17, 0, -_t57 + (0.1e1 / 0.3e1)*_t7*_t71*_t9);
  const double _t73 = -_t56 - _t60*_t72;
  const double _t76 = (0.1e1 / 0.4e1)*_t29;
  const double _t78 = _t23*_t76;
  const double _t82 = 0.2e1*_t34;
  const double _t83 = 0.2e1*_t15/(_t1 * _t1 * _t1);
  const double _t84 = -_t82 + _t83;
  const double _t86 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t87 = (0.2e1 / 0.27e2)*_t86;
  const double _t88 = _t13*_t87;
  const double _t89 = (0.1e1 / 0.9e1)*_t40;
  const double _t90 = _t12*_t48;
  const double _t91 = _t47*_t90;
  const double _t92 = (0.1e1 / 0.3e1)*_t12*_t9;
  const double _t93 = _t92/(_t11 * _t11 * _t11);
  const double _t94 = (0.2e1 / 0.9e1)*_t10;
  const double _t95 = _t43*_t44;
  const double _t98 = _t20*_t87;
  const double _t99 = _t12*_t59;
  const double _t100 = _t58*_t99;
  const double _t101 = (0.4e1 / 0.9e1)*_t7*_t86;
  const double _t102 = _t101*_t18;
  const double _t103 = _t92/(_t19 * _t19 * _t19);
  const double _t105 = (0.3e1 / 0.4e1)*_t8;
  const double _t106 = _t105*_t23;
  const double _t107 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t110 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t113 = _t23*_t30;
  const double _t119 = _t67*_t90;
  const double _t120 = _t101*_t6;
  const double _t121 = _t72*_t99;
  const double _t122 = _t44*_t71;
  const double _t125 = _t82 + _t83;
  double _hc0[5];
  attenuation_yukawa(p, _t13*_t14, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, _t16, _hc1);
  double _hc2[5];
  attenuation_yukawa(p, _t14*_t20, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t16, _hc3);
  const double _t24 = _hc0[0]*_t23;
  const double _t25 = _hc1[0]*_t24;
  const double _t27 = _hc2[0]*_hc3[0];
  const double _t28 = _t21*_t25 + _t26*_t27;
  const double _t31 = _t23*_t27;
  const double _t32 = _t25*_t30 + _t30*_t31;
  const double _t33 = _t21*_t24;
  const double _t38 = _hc1[1]*_t37;
  const double _t39 = _hc1[0]*_t26;
  const double _t52 = _hc0[1]*_t51;
  const double _t53 = _hc2[0]*_t26;
  const double _t54 = _hc3[1]*_t36;
  const double _t55 = _hc3[0]*_t26;
  const double _t62 = _hc2[1]*_t61;
  const double _t63 = _t33*_t38 + _t39*_t52 + _t53*_t54 + _t55*_t62;
  const double _t66 = _hc1[1]*_t33;
  const double _t69 = _hc0[1]*_t39;
  const double _t70 = _hc3[1]*_t53;
  const double _t74 = _hc2[1]*_t55;
  const double _t75 = _t64*_t70 + _t65*_t66 + _t68*_t69 + _t73*_t74;
  const double _t77 = _t24*_t38;
  const double _t79 = _hc1[0]*_t52;
  const double _t80 = _hc2[0]*_t54;
  const double _t81 = _hc3[0]*_t62;
  const double _t85 = _hc1[2]*_t33;
  const double _t96 = _hc0[2]*_t39;
  const double _t97 = _hc3[2]*_t53;
  const double _t104 = _hc2[2]*_t55;
  const double _t108 = -0.1e1 / 0.12e2*M_CBRT3*_hc0[0]*_hc1[0]*_t107*_t22 - 0.1e1 / 0.12e2*M_CBRT3*_hc2[0]*_hc3[0]*_t107*_t22;
  const double _t109 = _t25*_t76 + _t31*_t76;
  const double _t111 = _hc1[1]*_t24;
  const double _t112 = _t111*_t65;
  const double _t114 = _hc0[1]*_t68;
  const double _t115 = _hc1[0]*_t114;
  const double _t116 = _hc2[0]*_hc3[1]*_t64;
  const double _t117 = _hc2[1]*_t73;
  const double _t118 = _hc3[0]*_t117;
  const double _t123 = _hc1[1]*_t65;
  const double _t124 = _hc3[1]*_t64;

  const double zk = -_t28;
  const double dF_dna = _t1*(-_t32 - _t63) - _t28;
  const double dF_dnb = _t1*(-_t32 - _t75) - _t28;
  const double d2F_dna2 = _t1*(-_t104*(_t61 * _t61) - _t106*_t38*_t52 - _t106*_t54*_t62 - _t108 - (_t36 * _t36)*_t97 - (_t37 * _t37)*_t85 - (_t51 * _t51)*_t96 - _t66*_t84 - _t69*((_t47 * _t47)*_t93 - _t50*my_piecewise3(_t4, 0, (0.4e1 / 0.9e1)*_t6*_t7*_t86 - _t94/(na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.9e1*_t95) + _t88 + _t89*_t91) + _t70*_t84 - _t74*(_t100*_t89 + _t103*(_t58 * _t58) - _t60*my_piecewise3(_t17, 0, _t102) + _t98) - _t76*_t77 - _t78*_t79 - _t78*_t80 - _t78*_t81) - _t105*_t77 - _t106*_t79 - _t106*_t80 - _t106*_t81 - _t109;
  const double d2F_dna_dnb = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t110*_t15*_t22 - _t104*_t61*_t73 - _t108 - 0.3e1 / 0.4e1*_t110*_t111*_t15 - _t112*_t30 - _t113*_t115 - _t113*_t116 - _t113*_t118 - _t113*_t79 - _t113*_t80 - _t113*_t81 - _t114*_t26*_t38 - _t117*_t26*_t54 - _t123*_t26*_t52 - _t124*_t26*_t62 - _t30*_t77 - _t36*_t64*_t97 - _t37*_t65*_t85 - _t51*_t68*_t96 - _t69*(_t119*_t41 + _t41*_t91 + _t47*_t67*_t93 - _t50*my_piecewise3(_t4, 0, _t120 - 0.1e1 / 0.9e1*_t95) + _t88) - _t74*(_t100*_t41 + _t103*_t58*_t72 + _t121*_t41 - _t60*my_piecewise3(_t17, 0, _t102 - 0.1e1 / 0.9e1*_t122) + _t98)) - _t109 - _t63 - _t75;
  const double d2F_dnb2 = _t1*(-_t104*(_t73 * _t73) - _t106*_t114*_t123 - _t106*_t117*_t124 - _t108 - _t112*_t76 - _t115*_t78 - _t116*_t78 - _t118*_t78 - _t125*_t66 + _t125*_t70 - (_t64 * _t64)*_t97 - (_t65 * _t65)*_t85 - (_t68 * _t68)*_t96 - _t69*(_t119*_t89 - _t50*my_piecewise3(_t4, 0, _t120) + (_t67 * _t67)*_t93 + _t88) - _t74*(_t103*(_t72 * _t72) + _t121*_t89 - _t60*my_piecewise3(_t17, 0, -0.2e1 / 0.9e1*_t122 + (0.4e1 / 0.9e1)*_t18*_t7*_t86 - _t94/(nb * POW_1_3(nb) * POW_1_3(nb))) + _t98)) - _t105*_t112 - _t106*_t115 - _t106*_t116 - _t106*_t118 - _t109;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = POW_1_3(p->zeta_threshold);
  const double _t6 = POW_1_3(na);
  const double _t7 = M_CBRT2;
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = _t12*_t13*p->cam_omega;
  const double _t15 = _t14/_t11;
  const double _t16 = (0.1e1 / 0.6e1)*_t9;
  const double _t17 = na - nb;
  const double _t18 = _t17*_t2;
  const double _t19 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t20 = POW_1_3(nb);
  const double _t21 = my_piecewise3(_t19, _t5, _t10*_t20);
  const double _t22 = _t14/_t21;
  const double _t23 = (0.3e1 / 0.8e1)*_t8;
  const double _t24 = (0.1e1 / (M_CBRTPI));
  const double _t25 = M_CBRT3*_t24;
  const double _t31 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t32 = (0.1e1 / 0.8e1)*_t31;
  const double _t34 = -_t2;
  const double _t35 = (0.1e1 / (_t1 * _t1));
  const double _t36 = _t17*_t35;
  const double _t37 = _t34 + _t36;
  const double _t38 = -_t37;
  const double _t41 = _t23*_t25;
  const double _t43 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t44 = (0.1e1 / 0.18e2)*_t43;
  const double _t45 = _t15*_t44;
  const double _t46 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t47 = _t43*_t7;
  const double _t48 = (0.1e1 / 0.3e1)*_t47;
  const double _t49 = _t48*_t6;
  const double _t50 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)*_t46*_t7*_t9 - _t49);
  const double _t51 = (0.1e1 / (_t11 * _t11));
  const double _t52 = _t14*_t16;
  const double _t53 = _t51*_t52;
  const double _t54 = -_t45 - _t50*_t53;
  const double _t59 = _t22*_t44;
  const double _t60 = _t20*_t48;
  const double _t61 = my_piecewise3(_t19, 0, -_t60);
  const double _t62 = (0.1e1 / (_t21 * _t21));
  const double _t63 = _t52*_t62;
  const double _t64 = -_t59 - _t61*_t63;
  const double _t67 = _t2 + _t36;
  const double _t68 = -_t67;
  const double _t69 = my_piecewise3(_t4, 0, -_t49);
  const double _t70 = -_t45 - _t53*_t69;
  const double _t72 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t73 = my_piecewise3(_t19, 0, -_t60 + (0.1e1 / 0.3e1)*_t7*_t72*_t9);
  const double _t74 = -_t59 - _t63*_t73;
  const double _t77 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t79 = (0.1e1 / 0.4e1)*_t31;
  const double _t81 = _t25*_t79;
  const double _t86 = 0.2e1*_t35;
  const double _t87 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t88 = 0.2e1*_t17*_t87;
  const double _t89 = -_t86 + _t88;
  const double _t91 = (_t38 * _t38);
  const double _t93 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t94 = (0.2e1 / 0.27e2)*_t93;
  const double _t95 = _t15*_t94;
  const double _t96 = (0.1e1 / 0.9e1)*_t43;
  const double _t97 = _t14*_t51;
  const double _t98 = _t50*_t97;
  const double _t99 = _t96*_t98;
  const double _t100 = _t14*_t9;
  const double _t101 = (0.1e1 / 0.3e1)*_t100;
  const double _t102 = (_t50 * _t50);
  const double _t103 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t104 = _t102*_t103;
  const double _t105 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t106 = (0.2e1 / 0.9e1)*_t10;
  const double _t107 = _t46*_t47;
  const double _t108 = my_piecewise3(_t4, 0, -_t105*_t106 - 0.2e1 / 0.9e1*_t107 + (0.4e1 / 0.9e1)*_t6*_t7*_t93);
  const double _t109 = _t101*_t104 - _t108*_t53 + _t95 + _t99;
  const double _t110 = (_t54 * _t54);
  const double _t112 = -_t89;
  const double _t114 = (_t37 * _t37);
  const double _t116 = _t22*_t94;
  const double _t117 = _t14*_t62;
  const double _t118 = _t117*_t61;
  const double _t119 = _t118*_t96;
  const double _t120 = (0.4e1 / 0.9e1)*_t93;
  const double _t121 = _t120*_t7;
  const double _t122 = _t121*_t20;
  const double _t123 = my_piecewise3(_t19, 0, _t122);
  const double _t124 = (_t61 * _t61);
  const double _t125 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t126 = _t101*_t125;
  const double _t127 = _t116 + _t119 - _t123*_t63 + _t124*_t126;
  const double _t128 = (_t64 * _t64);
  const double _t130 = (0.3e1 / 0.4e1)*_t8;
  const double _t131 = _t130*_t25;
  const double _t135 = _t131*_t37;
  const double _t138 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t140 = _t25*_t32;
  const double _t146 = (0.3e1 / 0.4e1)*_t138;
  const double _t147 = _t69*_t97;
  const double _t148 = _t6*_t7;
  const double _t149 = _t120*_t148;
  const double _t150 = my_piecewise3(_t4, 0, -0.1e1 / 0.9e1*_t107 + _t149);
  const double _t151 = _t103*_t50*_t69;
  const double _t152 = _t101*_t151 + _t147*_t44 - _t150*_t53 + _t44*_t98 + _t95;
  const double _t153 = _t117*_t73;
  const double _t154 = _t47*_t72;
  const double _t155 = my_piecewise3(_t19, 0, _t122 - 0.1e1 / 0.9e1*_t154);
  const double _t156 = _t61*_t73;
  const double _t157 = _t116 + _t118*_t44 + _t126*_t156 + _t153*_t44 - _t155*_t63;
  const double _t167 = _t41*_t67;
  const double _t173 = _t86 + _t88;
  const double _t174 = (_t68 * _t68);
  const double _t176 = _t147*_t96;
  const double _t177 = my_piecewise3(_t4, 0, _t149);
  const double _t178 = (_t69 * _t69);
  const double _t179 = _t103*_t178;
  const double _t180 = _t101*_t179 + _t176 - _t177*_t53 + _t95;
  const double _t181 = (_t70 * _t70);
  const double _t182 = -_t173;
  const double _t183 = (_t67 * _t67);
  const double _t185 = _t153*_t96;
  const double _t186 = (_t73 * _t73);
  const double _t187 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t188 = my_piecewise3(_t19, 0, -_t106*_t187 - 0.2e1 / 0.9e1*_t154 + (0.4e1 / 0.9e1)*_t20*_t7*_t93);
  const double _t189 = _t116 + _t126*_t186 + _t185 - _t188*_t63;
  const double _t190 = (_t74 * _t74);
  const double _t192 = _t131*_t67;
  const double _t195 = (0.3e1 / 0.8e1)*_t31;
  const double _t197 = 0.6e1*_t87;
  const double _t198 = 0.6e1*_t17/(_t1 * _t1 * _t1 * _t1);
  const double _t199 = -_t197 + _t198;
  const double _t202 = _t195*_t25;
  const double _t204 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t205 = (0.14e2 / 0.81e2)*_t204;
  const double _t206 = _t15*_t205;
  const double _t207 = (0.2e1 / 0.9e1)*_t93;
  const double _t208 = _t100/(_t11 * _t11 * _t11 * _t11);
  const double _t209 = _t104*_t14;
  const double _t210 = (0.1e1 / 0.3e1)*_t43;
  const double _t211 = (0.10e2 / 0.27e2)*_t10;
  const double _t212 = _t105*_t47;
  const double _t213 = (0.28e2 / 0.27e2)*_t204;
  const double _t214 = _t148*_t213;
  const double _t215 = -_t214;
  const double _t223 = _t205*_t22;
  const double _t224 = _t20*_t213*_t7;
  const double _t225 = -_t224;
  const double _t226 = _t100/(_t21 * _t21 * _t21 * _t21);
  const double _t227 = _t124*_t125;
  const double _t228 = _t14*_t210;
  const double _t232 = (0.3e1 / 0.4e1)*_t31;
  const double _t233 = _t232*_t25;
  const double _t235 = 0.4e1*_t35;
  const double _t236 = 0.4e1*_t17*_t87;
  const double _t237 = -_t235 + _t236;
  const double _t238 = (0.4e1 / 0.27e2)*_t93;
  const double _t239 = _t15*_t238;
  const double _t240 = (0.2e1 / 0.9e1)*_t43;
  const double _t241 = (0.2e1 / 0.3e1)*_t100;
  const double _t242 = _t101*_t51;
  const double _t243 = _t22*_t238;
  const double _t244 = _t101*_t62;
  const double _t245 = (0.9e1 / 0.8e1)*_t8;
  const double _t246 = _t245*_t25;
  const double _t250 = -_t17*_t35;
  const double _t251 = _t2 + _t250;
  const double _t257 = (0.5e1 / 0.36e2)*_t138;
  const double _t259 = (0.9e1 / 0.4e1)*_t25*_t8;
  const double _t261 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t263 = _t198 - 0.2e1*_t87;
  const double _t264 = _t7*_t93;
  const double _t265 = _t14*_t240;
  const double _t266 = -0.1e1 / 0.9e1*_t12*_t13*_t150*_t43*_t51*p->cam_omega + _t151*_t265 + _t206;
  const double _t267 = _t14*_t96;
  const double _t268 = -0.1e1 / 0.9e1*_t12*_t13*_t155*_t43*_t62*p->cam_omega + _t125*_t156*_t265 + _t223;
  const double _t269 = (0.3e1 / 0.2e1)*_t138;
  const double _t270 = _t17*_t269;
  const double _t273 = _t131*_t152;
  const double _t278 = _t250 + _t34;
  const double _t285 = _t100*_t125;
  const double _t299 = _t67*_t81;
  const double _t303 = (0.1e1 / 0.2e1)*_t31;
  const double _t304 = _t25*_t303;
  const double _t314 = _t187*_t47;
  const double _t315 = _t125*_t186;
  const double _t319 = _t197 + _t198;
  const double _t322 = _t235 + _t236;
  const double _t323 = _t246*_t67;
  double _hc0[5];
  attenuation_yukawa(p, _t15*_t16, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, _t18, _hc1);
  double _hc2[5];
  attenuation_yukawa(p, _t16*_t22, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t18, _hc3);
  const double _t26 = _hc0[0]*_t25;
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = _hc2[0]*_t25;
  const double _t29 = _hc3[0]*_t28;
  const double _t30 = _t23*_t27 + _t23*_t29;
  const double _t33 = _t27*_t32 + _t29*_t32;
  const double _t39 = _hc1[1]*_t26;
  const double _t40 = _t23*_t39;
  const double _t42 = _hc1[0]*_t41;
  const double _t55 = _hc0[1]*_t54;
  const double _t56 = _hc3[1]*_t28;
  const double _t57 = _t23*_t56;
  const double _t58 = _hc3[0]*_t41;
  const double _t65 = _hc2[1]*_t64;
  const double _t66 = _t37*_t57 + _t38*_t40 + _t42*_t55 + _t58*_t65;
  const double _t71 = _hc0[1]*_t42;
  const double _t75 = _hc2[1]*_t58;
  const double _t76 = _t40*_t68 + _t57*_t67 + _t70*_t71 + _t74*_t75;
  const double _t78 = -0.1e1 / 0.12e2*M_CBRT3*_hc0[0]*_hc1[0]*_t24*_t77 - 0.1e1 / 0.12e2*M_CBRT3*_hc2[0]*_hc3[0]*_t24*_t77;
  const double _t80 = _t38*_t39;
  const double _t82 = _hc1[0]*_t55;
  const double _t83 = _t37*_t56;
  const double _t84 = _hc3[0]*_t65;
  const double _t85 = _t79*_t80 + _t79*_t83 + _t81*_t82 + _t81*_t84;
  const double _t90 = _t23*_t26;
  const double _t92 = _hc1[2]*_t91;
  const double _t111 = _hc0[2]*_t42;
  const double _t113 = _t23*_t28;
  const double _t115 = _hc3[2]*_t114;
  const double _t129 = _hc2[2]*_t58;
  const double _t132 = _hc1[1]*_t38;
  const double _t133 = _t132*_t55;
  const double _t134 = _hc3[1]*_t65;
  const double _t136 = _t109*_t71 + _t110*_t111 + _t112*_t57 + _t113*_t115 + _t127*_t75 + _t128*_t129 + _t131*_t133 + _t134*_t135 + _t40*_t89 + _t90*_t92;
  const double _t137 = _t27*_t79 + _t29*_t79;
  const double _t139 = _t39*_t68;
  const double _t141 = _hc0[1]*_hc1[0];
  const double _t142 = _t141*_t70;
  const double _t143 = _t56*_t67;
  const double _t144 = _hc2[1]*_hc3[0];
  const double _t145 = _t144*_t74;
  const double _t158 = _hc1[2]*_t38;
  const double _t159 = _t158*_t90;
  const double _t160 = _hc0[1]*_t70;
  const double _t161 = _t160*_t41;
  const double _t162 = _hc1[1]*_t68;
  const double _t163 = _t41*_t55;
  const double _t164 = _t111*_t54;
  const double _t165 = _hc3[2]*_t37;
  const double _t166 = _t113*_t165;
  const double _t168 = _hc3[1]*_t37;
  const double _t169 = _hc2[1]*_t74;
  const double _t170 = _t169*_t41;
  const double _t171 = _t129*_t64;
  const double _t172 = _t139*_t79 + _t142*_t81 + _t143*_t79 + _t145*_t81;
  const double _t175 = _hc1[2]*_t174;
  const double _t184 = _hc3[2]*_t183;
  const double _t191 = _t131*_t160;
  const double _t193 = _hc3[1]*_t169;
  const double _t194 = _t111*_t181 + _t113*_t184 + _t129*_t190 + _t162*_t191 + _t173*_t40 + _t175*_t90 + _t180*_t71 + _t182*_t57 + _t189*_t75 + _t192*_t193;
  const double _t196 = _t39*_t89;
  const double _t200 = _t26*_t92;
  const double _t201 = _hc1[3]*_t90;
  const double _t203 = _t109*_t141;
  const double _t216 = _hc0[2]*_hc1[0];
  const double _t217 = _t110*_t216;
  const double _t218 = _hc0[3]*_t42;
  const double _t219 = _t112*_t56;
  const double _t220 = _t115*_t28;
  const double _t221 = _hc3[3]*_t113;
  const double _t222 = _t127*_t144;
  const double _t229 = _hc2[2]*_hc3[0];
  const double _t230 = _t128*_t229;
  const double _t231 = _hc2[3]*_t58;
  const double _t234 = _t134*_t37;
  const double _t247 = _hc0[1]*_t132;
  const double _t248 = _t246*_t55;
  const double _t249 = _hc1[1]*_t89;
  const double _t252 = _hc1[1]*_t246;
  const double _t253 = _hc0[2]*_t110;
  const double _t254 = _t168*_t246;
  const double _t255 = _hc2[1]*_t127;
  const double _t256 = _hc2[2]*_t128;
  const double _t258 = _t257*_t27 + _t257*_t29;
  const double _t260 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[0]*_t24*_t77 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[0]*_t24*_t77;
  const double _t262 = _t17*_t39;
  const double _t271 = _t158*_t26;
  const double _t272 = _hc1[1]*_t25*_t270;
  const double _t274 = _hc2[1]*_hc3[1];
  const double _t275 = _t157*_t274;
  const double _t276 = _hc1[2]*_t68;
  const double _t277 = _t276*_t90;
  const double _t279 = _hc0[1]*_t162;
  const double _t280 = _t111*_t70;
  const double _t281 = _hc1[1]*_t41;
  const double _t282 = _hc3[2]*_t67;
  const double _t283 = _t113*_t282;
  const double _t284 = _hc3[1]*_t167;
  const double _t286 = _t129*_t74;
  const double _t287 = _t158*_t68;
  const double _t288 = _hc0[2]*_t131*_t54*_t70;
  const double _t289 = _t135*_t282;
  const double _t290 = _hc2[2]*_hc3[1]*_t64*_t74;
  const double _t291 = _t141*_t152;
  const double _t292 = _t144*_t157;
  const double _t293 = _t271*_t68;
  const double _t294 = _t160*_t81;
  const double _t295 = _t162*_t55;
  const double _t296 = _t216*_t70;
  const double _t297 = _t296*_t54;
  const double _t298 = _t165*_t28*_t67;
  const double _t300 = _t229*_t74;
  const double _t301 = _t300*_t64;
  const double _t302 = _t132*_t294 + _t134*_t299 + _t168*_t169*_t81 + _t258 + _t291*_t81 + _t292*_t81 + _t293*_t79 + _t295*_t81 + _t297*_t81 + _t298*_t79 + _t301*_t81;
  const double _t305 = -0.3e1 / 0.2e1*M_CBRT3*_hc2[0]*_hc3[1]*_t138*_t17*_t24 + _t130*_t293 + _t130*_t298 + _t131*_t291 + _t131*_t292 + _t131*_t295 + _t131*_t297 + _t131*_t301 + _t132*_t191 + _t134*_t192 + _t135*_t193 + _t260 + _t262*_t269;
  const double _t306 = _t173*_t39;
  const double _t307 = _t175*_t26;
  const double _t308 = _t141*_t180;
  const double _t309 = _t181*_t216;
  const double _t310 = _t182*_t56;
  const double _t311 = _t184*_t28;
  const double _t312 = _t144*_t189;
  const double _t313 = _t190*_t229;
  const double _t316 = _hc0[2]*_t181;
  const double _t317 = _t168*_t41;
  const double _t318 = _hc2[2]*_t190;
  const double _t320 = _t160*_t162;
  const double _t321 = _t193*_t67;

  const double zk = -_t30;
  const double dF_dna = _t1*(-_t33 - _t66) - _t30;
  const double dF_dnb = _t1*(-_t33 - _t76) - _t30;
  const double d2F_dna2 = _t1*(-_t136 - _t78 - _t85) - _t130*_t80 - _t130*_t83 - _t131*_t82 - _t131*_t84 - _t137;
  const double d2F_dna_dnb = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t138*_t17*_t24 - _t132*_t161 - _t134*_t167 - _t139*_t32 - _t140*_t142 - _t140*_t145 - _t140*_t82 - _t140*_t84 - _t143*_t32 - _t146*_t17*_t39 - _t152*_t71 - _t157*_t75 - _t159*_t68 - _t162*_t163 - _t164*_t70 - _t166*_t67 - _t168*_t170 - _t171*_t74 - _t32*_t80 - _t32*_t83 - _t78) - _t137 - _t66 - _t76;
  const double d2F_dnb2 = _t1*(-_t172 - _t194 - _t78) - _t130*_t139 - _t130*_t143 - _t131*_t142 - _t131*_t145 - _t137;
  const double d3F_dna3 = _t1*((0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t24*_t38*_t77 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t24*_t54*_t77 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t24*_t37*_t77 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t24*_t64*_t77 - _t109*_t164 - _t109*_t246*_t247 - _t112*_t134*_t246 - _t112*_t166 - _t115*_t246*_t65 - _t127*_t171 - _t133*_t233 - _t159*_t237 - _t159*_t89 - _t164*(_t104*_t241 - _t108*_t242 + _t239 + _t240*_t98) + _t166*_t237 - _t171*(_t118*_t240 - _t123*_t244 + _t227*_t241 + _t243) - _t195*_t196 - _t195*_t200 - _t195*_t219 - _t195*_t220 + _t199*_t40 - _t199*_t57 - _t201*(_t38 * _t38 * _t38) - _t202*_t203 - _t202*_t217 - _t202*_t222 - _t202*_t230 - _t218*(_t54 * _t54 * _t54) - _t221*(_t37 * _t37 * _t37) - _t231*(_t64 * _t64 * _t64) - _t233*_t234 - _t248*_t249 - _t248*_t92 - _t251*_t252*_t253 - _t254*_t255 - _t254*_t256 - _t258 - _t71*(_t103*_t108*_t12*_t13*_t50*_t9*p->cam_omega + (0.1e1 / 0.6e1)*_t108*_t12*_t13*_t43*_t51*p->cam_omega - _t206 - _t207*_t98 - _t208*(_t50 * _t50 * _t50) - _t209*_t210 - _t53*my_piecewise3(_t4, 0, _t121*_t46 + _t211/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t212 + _t215)) - _t75*(-_t118*_t207 + _t12*_t123*_t125*_t13*_t61*_t9*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t123*_t13*_t43*_t62*p->cam_omega - _t223 - _t226*(_t61 * _t61 * _t61) - _t227*_t228 - _t63*my_piecewise3(_t19, 0, _t225))) - _t133*_t259 - _t196*_t245 - _t200*_t245 - _t203*_t246 - _t217*_t246 - _t219*_t245 - _t220*_t245 - _t222*_t246 - _t230*_t246 - _t232*_t80 - _t232*_t83 - _t233*_t82 - _t233*_t84 - _t234*_t259 - _t260;
  const double d3F_dna2_dnb = _t1*((0.1e1 / 0.6e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t24*_t38*_t77 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t24*_t68*_t77 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t24*_t54*_t77 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t24*_t70*_t77 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t17*_t24*_t261 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t24*_t37*_t77 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t24*_t67*_t77 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t138*_t17*_t24*_t37 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t24*_t64*_t77 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t24*_t74*_t77 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t138*_t17*_t24*_t64 - _hc3[1]*_t112*_t170 - _t109*_t279*_t41 - _t109*_t280 - _t110*_t218*_t70 - _t112*_t283 - _t114*_t221*_t67 - _t115*_t170 - _t127*_t286 - _t128*_t231*_t74 - _t131*_t287*_t55 - _t132*_t288 - _t133*_t81 - _t135*_t275 - _t135*_t290 - _t140*_t203 - _t140*_t217 - _t140*_t222 - _t140*_t230 - _t161*_t249 - _t161*_t92 - _t164*((0.2e1 / 0.3e1)*_t100*_t103*_t50*_t69 - _t150*_t242 + _t176 + _t239 + _t99) - _t171*(_t119 - _t155*_t244 + _t185 + _t243 + (0.2e1 / 0.3e1)*_t285*_t61*_t73) - _t196*_t32 - _t200*_t32 - _t201*_t278*_t91 - _t219*_t32 - _t220*_t32 - _t234*_t81 - _t247*_t273 - _t253*_t278*_t281 - _t255*_t284 - _t256*_t284 - 0.1e1 / 0.2e1*_t261*_t262 + _t263*_t40 - _t263*_t57 - _t270*_t271 - _t272*_t55 - _t277*_t89 - _t289*_t65 - _t302 - _t71*(-_t102*_t208*_t69 + (0.1e1 / 0.3e1)*_t103*_t108*_t12*_t13*_t69*_t9*p->cam_omega + (0.2e1 / 0.3e1)*_t103*_t12*_t13*_t150*_t50*_t9*p->cam_omega + (0.1e1 / 0.18e2)*_t108*_t12*_t13*_t43*_t51*p->cam_omega - _t147*_t94 - _t209*_t96 - _t238*_t98 - _t266 - _t53*my_piecewise3(_t4, 0, (0.2e1 / 0.27e2)*_t212 + _t215 + (0.8e1 / 0.27e2)*_t264*_t46)) - _t75*(-_t118*_t238 + (0.1e1 / 0.3e1)*_t12*_t123*_t125*_t13*_t73*_t9*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t123*_t13*_t43*_t62*p->cam_omega + (0.2e1 / 0.3e1)*_t12*_t125*_t13*_t155*_t61*_t9*p->cam_omega - _t124*_t226*_t73 - _t153*_t94 - _t227*_t267 - _t268 - _t63*my_piecewise3(_t19, 0, -_t224 + (0.4e1 / 0.27e2)*_t7*_t72*_t93))) - _t136 - _t172 - _t303*_t80 - _t303*_t83 - _t304*_t82 - _t304*_t84 - _t305;
  const double d3F_dna_dnb2 = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t138*_t24 + (0.7e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t17*_t24*_t261 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t24*_t38*_t77 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t24*_t68*_t77 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t24*_t54*_t77 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t24*_t70*_t77 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t24*_t37*_t77 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t24*_t67*_t77 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t138*_t17*_t24*_t67 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t24*_t64*_t77 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t24*_t74*_t77 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t138*_t17*_t24*_t74 - _hc1[1]*_t163*_t173 - _hc2[1]*_t189*_t317 - _t131*_t157*_t300 - _t134*_t182*_t41 - _t140*_t308 - _t140*_t309 - _t140*_t312 - _t140*_t313 - _t146*_t56 - _t159*_t173 - _t160*_t272 - _t162*_t288 - _t162*_t294 - _t163*_t175 - _t164*_t180 - _t166*_t182 - _t169*_t289 - 0.7e1 / 0.4e1*_t17*_t261*_t56 - _t171*_t189 - _t174*_t201*_t251 - _t180*_t247*_t41 - _t181*_t218*_t54 - _t183*_t221*_t37 - _t184*_t41*_t65 - _t190*_t231*_t64 - _t191*_t287 - _t192*_t275 - _t192*_t290 - _t193*_t299 - _t251*_t281*_t316 - _t26*_t270*_t276 - _t273*_t279 - _t273*_t296 - _t302 - _t306*_t32 - _t307*_t32 - _t310*_t32 - _t311*_t32 - _t317*_t318 - _t71*((0.2e1 / 0.3e1)*_t103*_t12*_t13*_t150*_t69*_t9*p->cam_omega + (0.1e1 / 0.3e1)*_t103*_t12*_t13*_t177*_t50*_t9*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t177*_t43*_t51*p->cam_omega - _t147*_t238 - _t178*_t208*_t50 - _t179*_t267 - _t266 - _t53*my_piecewise3(_t4, 0, -_t214 + (0.4e1 / 0.27e2)*_t46*_t7*_t93) - _t94*_t98) - _t75*(-_t118*_t94 + (0.2e1 / 0.3e1)*_t12*_t125*_t13*_t155*_t73*_t9*p->cam_omega + (0.1e1 / 0.3e1)*_t12*_t125*_t13*_t188*_t61*_t9*p->cam_omega + (0.1e1 / 0.18e2)*_t12*_t13*_t188*_t43*_t62*p->cam_omega - _t153*_t238 - _t186*_t226*_t61 - _t267*_t315 - _t268 - _t63*my_piecewise3(_t19, 0, _t225 + (0.8e1 / 0.27e2)*_t264*_t72 + (0.2e1 / 0.27e2)*_t314))) - _t139*_t303 - _t142*_t304 - _t143*_t303 - _t145*_t304 - _t194 - _t305 - _t85;
  const double d3F_dnb3 = _t1*((0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t24*_t68*_t77 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t24*_t70*_t77 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t24*_t67*_t77 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t24*_t74*_t77 - _hc3[1]*_t318*_t323 - _t160*_t173*_t252 - _t160*_t175*_t246 - _t169*_t184*_t246 - _t173*_t277 - _t180*_t246*_t279 - _t180*_t280 - _t182*_t193*_t246 - _t182*_t283 - _t189*_t274*_t323 - _t189*_t286 - _t195*_t306 - _t195*_t307 - _t195*_t310 - _t195*_t311 - _t201*(_t68 * _t68 * _t68) - _t202*_t308 - _t202*_t309 - _t202*_t312 - _t202*_t313 - _t218*(_t70 * _t70 * _t70) - _t221*(_t67 * _t67 * _t67) - _t231*(_t74 * _t74 * _t74) - _t233*_t320 - _t233*_t321 - _t252*_t278*_t316 - _t258 - _t277*_t322 - _t280*(_t147*_t240 - _t177*_t242 + _t179*_t241 + _t239) + _t283*_t322 - _t286*(_t153*_t240 + (0.2e1 / 0.3e1)*_t186*_t285 - _t188*_t244 + _t243) + _t319*_t40 - _t319*_t57 - _t71*(_t103*_t12*_t13*_t177*_t69*_t9*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t177*_t43*_t51*p->cam_omega - _t147*_t207 - _t179*_t228 - _t206 - _t208*(_t69 * _t69 * _t69) - _t53*my_piecewise3(_t4, 0, _t215)) - _t75*(_t12*_t125*_t13*_t188*_t73*_t9*p->cam_omega + (0.1e1 / 0.6e1)*_t12*_t13*_t188*_t43*_t62*p->cam_omega - _t153*_t207 - _t223 - _t226*(_t73 * _t73 * _t73) - _t228*_t315 - _t63*my_piecewise3(_t19, 0, _t121*_t72 + _t211/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t225 + (0.2e1 / 0.9e1)*_t314))) - _t139*_t232 - _t142*_t233 - _t143*_t232 - _t145*_t233 - _t245*_t306 - _t245*_t307 - _t245*_t310 - _t245*_t311 - _t246*_t308 - _t246*_t309 - _t246*_t312 - _t246*_t313 - _t259*_t320 - _t259*_t321 - _t260;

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t2*(_t3 - _t4) <= 0;
  const double _t6 = POW_1_3(p->zeta_threshold);
  const double _t7 = POW_1_3(na);
  const double _t8 = M_CBRT2;
  const double _t9 = POW_1_3(_t1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = my_piecewise3(_t5, _t6, _t11*_t7);
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t14 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t15 = _t13*_t14*p->cam_omega;
  const double _t16 = _t15/_t12;
  const double _t17 = (0.1e1 / 0.6e1)*_t10;
  const double _t18 = na - nb;
  const double _t19 = _t18*_t2;
  const double _t20 = -0.2e1*nb;
  const double _t21 = _t2*(-_t20 - _t4) <= 0;
  const double _t22 = POW_1_3(nb);
  const double _t23 = my_piecewise3(_t21, _t6, _t11*_t22);
  const double _t24 = _t15/_t23;
  const double _t25 = (0.3e1 / 0.8e1)*_t9;
  const double _t26 = (0.1e1 / (M_CBRTPI));
  const double _t27 = M_CBRT3*_t26;
  const double _t33 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t34 = (0.1e1 / 0.8e1)*_t33;
  const double _t36 = -_t2;
  const double _t37 = (0.1e1 / (_t1 * _t1));
  const double _t38 = _t18*_t37;
  const double _t39 = _t36 + _t38;
  const double _t40 = -_t39;
  const double _t43 = _t25*_t27;
  const double _t44 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t45 = (0.1e1 / 0.18e2)*_t44;
  const double _t46 = _t16*_t45;
  const double _t47 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t48 = _t44*_t8;
  const double _t49 = (0.1e1 / 0.3e1)*_t48;
  const double _t50 = _t49*_t7;
  const double _t51 = my_piecewise3(_t5, 0, (0.1e1 / 0.3e1)*_t10*_t47*_t8 - _t50);
  const double _t52 = (0.1e1 / (_t12 * _t12));
  const double _t53 = _t15*_t17;
  const double _t54 = _t52*_t53;
  const double _t55 = -_t46 - _t51*_t54;
  const double _t60 = _t24*_t45;
  const double _t61 = _t22*_t49;
  const double _t62 = my_piecewise3(_t21, 0, -_t61);
  const double _t63 = (0.1e1 / (_t23 * _t23));
  const double _t64 = _t53*_t63;
  const double _t65 = -_t60 - _t62*_t64;
  const double _t69 = _t2 + _t38;
  const double _t70 = -_t69;
  const double _t71 = my_piecewise3(_t5, 0, -_t50);
  const double _t72 = -_t46 - _t54*_t71;
  const double _t74 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t75 = my_piecewise3(_t21, 0, (0.1e1 / 0.3e1)*_t10*_t74*_t8 - _t61);
  const double _t76 = -_t60 - _t64*_t75;
  const double _t78 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t80 = (0.1e1 / 0.4e1)*_t33;
  const double _t82 = _t27*_t80;
  const double _t86 = 0.2e1*_t37;
  const double _t87 = -_t86;
  const double _t88 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t89 = 0.2e1*_t18*_t88;
  const double _t90 = _t87 + _t89;
  const double _t92 = (_t40 * _t40);
  const double _t94 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t95 = (0.2e1 / 0.27e2)*_t94;
  const double _t96 = _t16*_t95;
  const double _t97 = (0.1e1 / 0.9e1)*_t44;
  const double _t98 = _t15*_t52;
  const double _t99 = _t51*_t98;
  const double _t100 = _t97*_t99;
  const double _t101 = (_t51 * _t51);
  const double _t102 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t103 = _t10*_t15;
  const double _t104 = _t102*_t103;
  const double _t105 = _t101*_t104;
  const double _t106 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t107 = (0.2e1 / 0.9e1)*_t11;
  const double _t108 = _t47*_t48;
  const double _t109 = my_piecewise3(_t5, 0, -_t106*_t107 - 0.2e1 / 0.9e1*_t108 + (0.4e1 / 0.9e1)*_t7*_t8*_t94);
  const double _t110 = _t100 + (0.1e1 / 0.3e1)*_t105 - _t109*_t54 + _t96;
  const double _t112 = (_t55 * _t55);
  const double _t114 = -_t90;
  const double _t116 = (_t39 * _t39);
  const double _t118 = _t24*_t95;
  const double _t119 = _t15*_t63;
  const double _t120 = _t119*_t62;
  const double _t121 = _t120*_t97;
  const double _t122 = (0.4e1 / 0.9e1)*_t94;
  const double _t123 = _t122*_t8;
  const double _t124 = _t123*_t22;
  const double _t125 = my_piecewise3(_t21, 0, _t124);
  const double _t126 = (_t62 * _t62);
  const double _t127 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t128 = _t103*_t127;
  const double _t129 = _t126*_t128;
  const double _t130 = _t118 + _t121 - _t125*_t64 + (0.1e1 / 0.3e1)*_t129;
  const double _t132 = (_t65 * _t65);
  const double _t134 = (0.3e1 / 0.4e1)*_t9;
  const double _t135 = _t134*_t27;
  const double _t144 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t146 = _t27*_t34;
  const double _t150 = (0.3e1 / 0.4e1)*_t144;
  const double _t151 = _t71*_t98;
  const double _t152 = _t7*_t8;
  const double _t153 = _t122*_t152;
  const double _t154 = my_piecewise3(_t5, 0, -0.1e1 / 0.9e1*_t108 + _t153);
  const double _t155 = _t104*_t51;
  const double _t156 = _t155*_t71;
  const double _t157 = _t151*_t45 - _t154*_t54 + (0.1e1 / 0.3e1)*_t156 + _t45*_t99 + _t96;
  const double _t159 = _t119*_t75;
  const double _t160 = _t48*_t74;
  const double _t161 = my_piecewise3(_t21, 0, _t124 - 0.1e1 / 0.9e1*_t160);
  const double _t162 = _t128*_t62;
  const double _t163 = _t162*_t75;
  const double _t164 = _t118 + _t120*_t45 + _t159*_t45 - _t161*_t64 + (0.1e1 / 0.3e1)*_t163;
  const double _t168 = _t43*_t72;
  const double _t177 = _t43*_t76;
  const double _t181 = _t86 + _t89;
  const double _t182 = (_t70 * _t70);
  const double _t184 = _t151*_t97;
  const double _t185 = my_piecewise3(_t5, 0, _t153);
  const double _t186 = (_t71 * _t71);
  const double _t187 = _t104*_t186;
  const double _t188 = _t184 - _t185*_t54 + (0.1e1 / 0.3e1)*_t187 + _t96;
  const double _t189 = (_t72 * _t72);
  const double _t191 = -_t181;
  const double _t192 = (_t69 * _t69);
  const double _t194 = _t159*_t97;
  const double _t195 = (_t75 * _t75);
  const double _t196 = _t128*_t195;
  const double _t197 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t198 = my_piecewise3(_t21, 0, -_t107*_t197 - 0.2e1 / 0.9e1*_t160 + (0.4e1 / 0.9e1)*_t22*_t8*_t94);
  const double _t199 = _t118 + _t194 + (0.1e1 / 0.3e1)*_t196 - _t198*_t64;
  const double _t200 = (_t76 * _t76);
  const double _t207 = (0.3e1 / 0.8e1)*_t33;
  const double _t210 = _t27*_t33;
  const double _t211 = (0.3e1 / 0.8e1)*_t210;
  const double _t218 = (0.3e1 / 0.4e1)*_t210;
  const double _t219 = (0.5e1 / 0.36e2)*_t144;
  const double _t222 = 0.6e1*_t88;
  const double _t223 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t224 = 0.6e1*_t18*_t223;
  const double _t225 = -_t222 + _t224;
  const double _t226 = -_t225;
  const double _t227 = (_t40 * _t40 * _t40);
  const double _t229 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t230 = (0.14e2 / 0.81e2)*_t229;
  const double _t231 = _t16*_t230;
  const double _t232 = (0.2e1 / 0.9e1)*_t94;
  const double _t233 = (_t51 * _t51 * _t51);
  const double _t234 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t235 = _t103*_t234;
  const double _t236 = _t233*_t235;
  const double _t237 = (0.1e1 / 0.3e1)*_t44;
  const double _t238 = _t102*_t15;
  const double _t239 = _t101*_t238;
  const double _t240 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t241 = (0.10e2 / 0.27e2)*_t11;
  const double _t242 = _t106*_t48;
  const double _t243 = (0.28e2 / 0.27e2)*_t229;
  const double _t244 = _t152*_t243;
  const double _t245 = -_t244;
  const double _t246 = my_piecewise3(_t5, 0, _t123*_t47 + _t240*_t241 + (0.2e1 / 0.9e1)*_t242 + _t245);
  const double _t247 = _t10*_t102*_t109*_t13*_t14*_t51*p->cam_omega + (0.1e1 / 0.6e1)*_t109*_t13*_t14*_t44*_t52*p->cam_omega - _t231 - _t232*_t99 - _t236 - _t237*_t239 - _t246*_t54;
  const double _t248 = (_t55 * _t55 * _t55);
  const double _t250 = (_t39 * _t39 * _t39);
  const double _t252 = _t230*_t24;
  const double _t253 = _t22*_t8;
  const double _t254 = _t243*_t253;
  const double _t255 = -_t254;
  const double _t256 = my_piecewise3(_t21, 0, _t255);
  const double _t257 = (_t62 * _t62 * _t62);
  const double _t258 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t259 = _t103*_t258;
  const double _t260 = _t257*_t259;
  const double _t261 = _t127*_t15;
  const double _t262 = _t126*_t261;
  const double _t263 = _t10*_t125*_t127*_t13*_t14*_t62*p->cam_omega - _t120*_t232 + (0.1e1 / 0.6e1)*_t125*_t13*_t14*_t44*_t63*p->cam_omega - _t237*_t262 - _t252 - _t256*_t64 - _t260;
  const double _t264 = (_t65 * _t65 * _t65);
  const double _t266 = 0.4e1*_t37;
  const double _t267 = 0.4e1*_t18*_t88;
  const double _t268 = -_t266 + _t267;
  const double _t269 = (0.4e1 / 0.27e2)*_t94;
  const double _t270 = _t16*_t269;
  const double _t271 = (0.2e1 / 0.9e1)*_t44;
  const double _t272 = (0.1e1 / 0.3e1)*_t103;
  const double _t273 = _t272*_t52;
  const double _t274 = (0.2e1 / 0.3e1)*_t105 - _t109*_t273 + _t270 + _t271*_t99;
  const double _t275 = -_t268;
  const double _t276 = _t24*_t269;
  const double _t277 = _t272*_t63;
  const double _t278 = _t120*_t271 - _t125*_t277 + (0.2e1 / 0.3e1)*_t129 + _t276;
  const double _t279 = (0.9e1 / 0.8e1)*_t9;
  const double _t280 = _t27*_t279;
  const double _t284 = _t280*_t55;
  const double _t286 = -_t18*_t37;
  const double _t287 = _t2 + _t286;
  const double _t288 = _t280*_t287;
  const double _t292 = _t280*_t65;
  const double _t294 = _t280*_t39;
  const double _t296 = (0.3e1 / 0.4e1)*_t33;
  const double _t297 = _t27*_t9;
  const double _t298 = (0.9e1 / 0.4e1)*_t297;
  const double _t300 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t301 = (0.1e1 / 0.2e1)*_t300;
  const double _t302 = _t224 - 0.2e1*_t88;
  const double _t303 = -_t302;
  const double _t304 = _t8*_t94;
  const double _t305 = my_piecewise3(_t5, 0, (0.2e1 / 0.27e2)*_t242 + _t245 + (0.8e1 / 0.27e2)*_t304*_t47);
  const double _t306 = _t269*_t99;
  const double _t307 = _t101*_t71;
  const double _t308 = _t235*_t307;
  const double _t309 = _t238*_t51;
  const double _t310 = _t309*_t71;
  const double _t311 = -0.1e1 / 0.9e1*_t13*_t14*_t154*_t44*_t52*p->cam_omega + _t231 + _t271*_t310;
  const double _t312 = (0.1e1 / 0.3e1)*_t10*_t102*_t109*_t13*_t14*_t71*p->cam_omega + (0.2e1 / 0.3e1)*_t10*_t102*_t13*_t14*_t154*_t51*p->cam_omega + (0.1e1 / 0.18e2)*_t109*_t13*_t14*_t44*_t52*p->cam_omega - _t151*_t95 - _t239*_t97 - _t305*_t54 - _t306 - _t308 - _t311;
  const double _t313 = my_piecewise3(_t21, 0, -_t254 + (0.4e1 / 0.27e2)*_t74*_t8*_t94);
  const double _t314 = _t120*_t269;
  const double _t315 = _t126*_t75;
  const double _t316 = _t259*_t315;
  const double _t317 = _t261*_t62;
  const double _t318 = _t317*_t75;
  const double _t319 = -0.1e1 / 0.9e1*_t13*_t14*_t161*_t44*_t63*p->cam_omega + _t252 + _t271*_t318;
  const double _t320 = (0.1e1 / 0.3e1)*_t10*_t125*_t127*_t13*_t14*_t75*p->cam_omega + (0.2e1 / 0.3e1)*_t10*_t127*_t13*_t14*_t161*_t62*p->cam_omega + (0.1e1 / 0.18e2)*_t125*_t13*_t14*_t44*_t63*p->cam_omega - _t159*_t95 - _t262*_t97 - _t313*_t64 - _t314 - _t316 - _t319;
  const double _t321 = (0.3e1 / 0.2e1)*_t144;
  const double _t324 = _t27*_t321;
  const double _t328 = _t286 + _t36;
  const double _t331 = _t110*_t43;
  const double _t334 = _t100 - _t154*_t273 + (0.2e1 / 0.3e1)*_t156 + _t184 + _t270;
  const double _t339 = _t43*_t69;
  const double _t342 = _t121 - _t161*_t277 + (0.2e1 / 0.3e1)*_t163 + _t194 + _t276;
  const double _t345 = _t135*_t55;
  const double _t346 = _t40*_t70;
  const double _t349 = _t40*_t55;
  const double _t350 = _t135*_t72;
  const double _t353 = _t135*_t69;
  const double _t358 = _t135*_t76;
  const double _t362 = _t72*_t82;
  const double _t368 = _t76*_t82;
  const double _t372 = (0.1e1 / 0.2e1)*_t33;
  const double _t373 = (0.1e1 / 0.2e1)*_t210;
  const double _t383 = my_piecewise3(_t5, 0, -_t244 + (0.4e1 / 0.27e2)*_t47*_t8*_t94);
  const double _t384 = _t186*_t238;
  const double _t385 = _t151*_t269;
  const double _t386 = _t186*_t235;
  const double _t387 = _t386*_t51;
  const double _t388 = (0.2e1 / 0.3e1)*_t10*_t102*_t13*_t14*_t154*_t71*p->cam_omega + (0.1e1 / 0.3e1)*_t10*_t102*_t13*_t14*_t185*_t51*p->cam_omega + (0.1e1 / 0.18e2)*_t13*_t14*_t185*_t44*_t52*p->cam_omega - _t311 - _t383*_t54 - _t384*_t97 - _t385 - _t387 - _t95*_t99;
  const double _t389 = _t197*_t48;
  const double _t390 = my_piecewise3(_t21, 0, _t255 + (0.8e1 / 0.27e2)*_t304*_t74 + (0.2e1 / 0.27e2)*_t389);
  const double _t391 = _t195*_t261;
  const double _t392 = _t159*_t269;
  const double _t393 = _t195*_t259;
  const double _t394 = _t393*_t62;
  const double _t395 = (0.2e1 / 0.3e1)*_t10*_t127*_t13*_t14*_t161*_t75*p->cam_omega + (0.1e1 / 0.3e1)*_t10*_t127*_t13*_t14*_t198*_t62*p->cam_omega - _t120*_t95 + (0.1e1 / 0.18e2)*_t13*_t14*_t198*_t44*_t63*p->cam_omega - _t319 - _t390*_t64 - _t391*_t97 - _t392 - _t394;
  const double _t404 = _t188*_t43;
  const double _t407 = _t43*_t55;
  const double _t412 = _t199*_t43;
  const double _t413 = _t191*_t43;
  const double _t419 = _t55*_t70;
  const double _t424 = _t222 + _t224;
  const double _t425 = -_t424;
  const double _t426 = (_t70 * _t70 * _t70);
  const double _t427 = my_piecewise3(_t5, 0, _t245);
  const double _t428 = (_t71 * _t71 * _t71);
  const double _t429 = _t235*_t428;
  const double _t430 = _t10*_t102*_t13*_t14*_t185*_t71*p->cam_omega + (0.1e1 / 0.6e1)*_t13*_t14*_t185*_t44*_t52*p->cam_omega - _t151*_t232 - _t231 - _t237*_t384 - _t427*_t54 - _t429;
  const double _t431 = (_t72 * _t72 * _t72);
  const double _t432 = (_t69 * _t69 * _t69);
  const double _t433 = (_t75 * _t75 * _t75);
  const double _t434 = _t259*_t433;
  const double _t435 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t436 = my_piecewise3(_t21, 0, _t123*_t74 + _t241*_t435 + _t255 + (0.2e1 / 0.9e1)*_t389);
  const double _t437 = _t10*_t127*_t13*_t14*_t198*_t75*p->cam_omega + (0.1e1 / 0.6e1)*_t13*_t14*_t198*_t44*_t63*p->cam_omega - _t159*_t232 - _t237*_t391 - _t252 - _t434 - _t436*_t64;
  const double _t438 = (_t76 * _t76 * _t76);
  const double _t439 = _t266 + _t267;
  const double _t440 = _t151*_t271 - _t185*_t273 + (0.2e1 / 0.3e1)*_t187 + _t270;
  const double _t441 = -_t439;
  const double _t442 = _t159*_t271 + (0.2e1 / 0.3e1)*_t196 - _t198*_t277 + _t276;
  const double _t444 = _t181*_t280;
  const double _t445 = _t280*_t72;
  const double _t448 = _t191*_t280;
  const double _t449 = _t280*_t76;
  const double _t450 = _t280*_t69;
  const double _t464 = 0.24e2*_t223;
  const double _t465 = 0.24e2*_t18/pow(_t1, 0.5e1);
  const double _t466 = -_t464 + _t465;
  const double _t468 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t469 = (0.140e3 / 0.243e3)*_t468;
  const double _t470 = _t16*_t469;
  const double _t471 = (0.56e2 / 0.81e2)*_t229;
  const double _t472 = (0.8e1 / 0.9e1)*_t94;
  const double _t473 = _t15*_t44;
  const double _t474 = (0.4e1 / 0.3e1)*_t473;
  const double _t475 = _t233*_t234;
  const double _t476 = 0.4e1*_t103;
  const double _t477 = _t476/pow(_t12, 0.5e1);
  const double _t478 = _t109*_t98;
  const double _t479 = _t246*_t98;
  const double _t480 = (0.80e2 / 0.81e2)*_t11;
  const double _t481 = _t240*_t48;
  const double _t482 = _t106*_t304;
  const double _t483 = _t47*_t8;
  const double _t484 = _t229*_t483;
  const double _t485 = -0.280e3 / 0.81e2*_t468*_t7*_t8;
  const double _t486 = (0.4e1 / 0.3e1)*_t44;
  const double _t487 = _t109*_t309;
  const double _t488 = _t101*_t235;
  const double _t491 = _t24*_t469;
  const double _t492 = _t119*_t125;
  const double _t493 = _t119*_t256;
  const double _t494 = (0.280e3 / 0.81e2)*_t468;
  const double _t495 = _t253*_t494;
  const double _t496 = _t257*_t258;
  const double _t497 = _t476/pow(_t23, 0.5e1);
  const double _t498 = _t125*_t317;
  const double _t499 = _t126*_t259;
  const double _t501 = (0.5e1 / 0.9e1)*_t144;
  const double _t502 = _t27*_t501;
  const double _t507 = (0.3e1 / 0.2e1)*_t210;
  const double _t508 = (0.3e1 / 0.2e1)*_t9;
  const double _t509 = _t27*_t508;
  const double _t512 = _t509*_t55;
  const double _t529 = 0.12e2*_t88;
  const double _t530 = 0.12e2*_t223;
  const double _t531 = _t18*_t530;
  const double _t532 = -_t529 + _t531;
  const double _t534 = 0.6e1*_t37;
  const double _t535 = 0.6e1*na - 0.6e1*nb;
  const double _t536 = 0.4e1*na - 0.4e1*nb;
  const double _t537 = _t20 + _t3;
  const double _t538 = _t537*_t88 - _t86;
  const double _t539 = (0.28e2 / 0.81e2)*_t229;
  const double _t540 = _t16*_t539;
  const double _t541 = (0.2e1 / 0.3e1)*_t44;
  const double _t543 = _t16*_t232;
  const double _t544 = (0.1e1 / 0.2e1)*_t103;
  const double _t545 = _t52*_t544;
  const double _t547 = _t18*_t222;
  const double _t548 = _t24*_t539;
  const double _t550 = _t232*_t24;
  const double _t551 = _t544*_t63;
  const double _t552 = _t110*_t298;
  const double _t554 = -_t537*_t88;
  const double _t555 = _t554 + _t86;
  const double _t556 = _t40*_t512;
  const double _t562 = (0.3e1 / 0.2e1)*_t33;
  const double _t563 = 0.3e1*_t210;
  const double _t568 = (0.9e1 / 0.2e1)*_t297;
  const double _t570 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t572 = _t465 - _t530;
  const double _t574 = _t15*_t237;
  const double _t575 = (0.1e1 / 0.6e1)*_t44;
  const double _t576 = _t305*_t98;
  const double _t577 = (0.14e2 / 0.27e2)*_t229;
  const double _t578 = _t234*_t473;
  const double _t579 = _t307*_t578;
  const double _t580 = _t104*_t154;
  const double _t581 = 0.3e1*_t154;
  const double _t582 = _t154*_t309;
  const double _t583 = _t238*_t71;
  const double _t584 = _t109*_t583;
  const double _t585 = _t104*_t71;
  const double _t586 = _t235*_t51*_t71;
  const double _t587 = 0.3e1*_t586;
  const double _t588 = _t154*_t98;
  const double _t589 = _t122*_t310 - _t232*_t588 + _t470;
  const double _t592 = _t74*_t8;
  const double _t593 = _t119*_t313;
  const double _t594 = _t258*_t473;
  const double _t595 = _t315*_t594;
  const double _t596 = _t128*_t161;
  const double _t597 = 0.3e1*_t161;
  const double _t598 = _t161*_t317;
  const double _t599 = _t261*_t75;
  const double _t600 = _t125*_t599;
  const double _t601 = _t128*_t75;
  const double _t602 = _t259*_t62*_t75;
  const double _t603 = 0.3e1*_t602;
  const double _t604 = _t119*_t161;
  const double _t605 = _t122*_t318 - _t232*_t604 + _t491;
  const double _t606 = (0.5e1 / 0.12e2)*_t144;
  const double _t607 = _t27*_t606;
  const double _t608 = _t219*_t27;
  const double _t613 = (0.3e1 / 0.2e1)*_t300;
  const double _t614 = _t18*_t613;
  const double _t619 = _t531 - 0.4e1*_t88;
  const double _t622 = _t110*_t211;
  const double _t623 = _t211*_t72;
  const double _t626 = (0.8e1 / 0.27e2)*_t94;
  const double _t627 = (0.4e1 / 0.9e1)*_t44;
  const double _t628 = -0.2e1 / 0.9e1*_t13*_t14*_t154*_t44*_t52*p->cam_omega + _t310*_t627 + _t540;
  const double _t634 = _t211*_t69;
  const double _t635 = _t211*_t76;
  const double _t639 = -0.2e1 / 0.9e1*_t13*_t14*_t161*_t44*_t63*p->cam_omega + _t318*_t627 + _t548;
  const double _t643 = (0.9e1 / 0.4e1)*_t144;
  const double _t644 = _t18*_t643;
  const double _t645 = _t27*_t643;
  const double _t646 = _t18*_t645;
  const double _t649 = _t157*_t280;
  const double _t651 = _t164*_t280;
  const double _t654 = _t218*_t72;
  const double _t657 = _t218*_t76;
  const double _t668 = _t144*_t18;
  const double _t669 = (0.9e1 / 0.2e1)*_t668;
  const double _t670 = _t27*_t669;
  const double _t672 = _t284*_t90;
  const double _t674 = _t284*_t328;
  const double _t682 = _t288*_t72;
  const double _t684 = _t130*_t294;
  const double _t685 = _t114*_t292;
  const double _t702 = 0.3e1*(_t18 * _t18)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t705 = _t185*_t98;
  const double _t706 = _t383*_t98;
  const double _t707 = (0.16e2 / 0.27e2)*_t94;
  const double _t708 = _t185*_t309;
  const double _t709 = _t154*_t583;
  const double _t710 = _t186*_t51*_t578;
  const double _t711 = _t119*_t198;
  const double _t712 = _t119*_t390;
  const double _t713 = _t197*_t304;
  const double _t714 = _t229*_t592;
  const double _t715 = -0.280e3 / 0.81e2*_t22*_t468*_t8;
  const double _t716 = _t195*_t594*_t62;
  const double _t717 = _t198*_t317;
  const double _t718 = _t161*_t599;
  const double _t719 = (0.5e1 / 0.18e2)*_t144;
  const double _t720 = _t27*_t719;
  const double _t721 = _t18*_t300;
  const double _t722 = _t27*_t721;
  const double _t723 = _t157*_t373;
  const double _t724 = _t164*_t373;
  const double _t727 = 0.3e1*_t668;
  const double _t728 = _t27*_t727;
  const double _t732 = _t188*_t82;
  const double _t733 = _t55*_t82;
  const double _t738 = _t69*_t82;
  const double _t739 = _t199*_t82;
  const double _t741 = _t65*_t82;
  const double _t746 = _t537*_t88 + _t86;
  const double _t748 = _t554 + _t87;
  const double _t756 = _t157*_t509;
  const double _t757 = _t164*_t509;
  const double _t759 = _t328*_t350;
  const double _t760 = _t287*_t345;
  const double _t766 = _t135*_t65;
  const double _t771 = _t210*_t72;
  const double _t772 = _t210*_t76;
  const double _t773 = _t509*_t72;
  const double _t785 = _t152*_t494;
  const double _t786 = _t234*_t428;
  const double _t787 = _t427*_t98;
  const double _t788 = _t185*_t583;
  const double _t789 = _t435*_t48;
  const double _t790 = _t258*_t433;
  const double _t791 = _t119*_t436;
  const double _t792 = _t198*_t599;
  const double _t797 = _t157*_t218;
  const double _t799 = _t188*_t211;
  const double _t801 = _t211*_t55;
  const double _t804 = _t199*_t211;
  const double _t806 = _t211*_t65;
  const double _t813 = _t157*_t298;
  const double _t814 = _t164*_t298;
  const double _t815 = _t188*_t280;
  const double _t818 = _t464 + _t465;
  const double _t828 = _t529 + _t531;
  const double _t829 = _t188*_t298;
  double _hc0[5];
  attenuation_yukawa(p, _t16*_t17, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, _t19, _hc1);
  double _hc2[5];
  attenuation_yukawa(p, _t17*_t24, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t19, _hc3);
  const double _t28 = _hc0[0]*_t27;
  const double _t29 = _hc1[0]*_t28;
  const double _t30 = _hc2[0]*_t27;
  const double _t31 = _hc3[0]*_t30;
  const double _t32 = _t25*_t29 + _t25*_t31;
  const double _t35 = _t29*_t34 + _t31*_t34;
  const double _t41 = _hc1[1]*_t28;
  const double _t42 = _t25*_t41;
  const double _t56 = _hc0[1]*_hc1[0];
  const double _t57 = _t55*_t56;
  const double _t58 = _hc3[1]*_t30;
  const double _t59 = _t25*_t58;
  const double _t66 = _hc2[1]*_hc3[0];
  const double _t67 = _t43*_t66;
  const double _t68 = _t39*_t59 + _t40*_t42 + _t43*_t57 + _t65*_t67;
  const double _t73 = _t43*_t56;
  const double _t77 = _t42*_t70 + _t59*_t69 + _t67*_t76 + _t72*_t73;
  const double _t79 = -0.1e1 / 0.12e2*M_CBRT3*_hc0[0]*_hc1[0]*_t26*_t78 - 0.1e1 / 0.12e2*M_CBRT3*_hc2[0]*_hc3[0]*_t26*_t78;
  const double _t81 = _t40*_t41;
  const double _t83 = _t39*_t58;
  const double _t84 = _t65*_t66;
  const double _t85 = _t57*_t82 + _t80*_t81 + _t80*_t83 + _t82*_t84;
  const double _t91 = _t25*_t28;
  const double _t93 = _hc1[2]*_t92;
  const double _t111 = _hc1[0]*_t43;
  const double _t113 = _hc0[2]*_t112;
  const double _t115 = _t25*_t30;
  const double _t117 = _hc3[2]*_t116;
  const double _t131 = _hc3[0]*_t43;
  const double _t133 = _hc2[2]*_t132;
  const double _t136 = _hc0[1]*_hc1[1];
  const double _t137 = _t136*_t40;
  const double _t138 = _t137*_t55;
  const double _t139 = _hc2[1]*_hc3[1];
  const double _t140 = _t139*_t39;
  const double _t141 = _t140*_t65;
  const double _t142 = _t110*_t73 + _t111*_t113 + _t114*_t59 + _t115*_t117 + _t130*_t67 + _t131*_t133 + _t135*_t138 + _t135*_t141 + _t42*_t90 + _t91*_t93;
  const double _t143 = _t29*_t80 + _t31*_t80;
  const double _t145 = _t41*_t70;
  const double _t147 = _t56*_t72;
  const double _t148 = _t58*_t69;
  const double _t149 = _t66*_t76;
  const double _t158 = _t157*_t56;
  const double _t165 = _t164*_t66;
  const double _t166 = _hc1[2]*_t91;
  const double _t167 = _t166*_t40;
  const double _t169 = _t136*_t55;
  const double _t170 = _t169*_t70;
  const double _t171 = _hc0[2]*_t111;
  const double _t172 = _t171*_t55;
  const double _t173 = _hc3[2]*_t115;
  const double _t174 = _t173*_t39;
  const double _t175 = _t139*_t65;
  const double _t176 = _t175*_t69;
  const double _t178 = _hc2[2]*_t131;
  const double _t179 = _t178*_t65;
  const double _t180 = _t145*_t80 + _t147*_t82 + _t148*_t80 + _t149*_t82;
  const double _t183 = _hc1[2]*_t182;
  const double _t190 = _hc0[2]*_t189;
  const double _t193 = _hc3[2]*_t192;
  const double _t201 = _hc2[2]*_t200;
  const double _t202 = _t136*_t72;
  const double _t203 = _t202*_t70;
  const double _t204 = _t139*_t76;
  const double _t205 = _t204*_t69;
  const double _t206 = _t111*_t190 + _t115*_t193 + _t131*_t201 + _t135*_t203 + _t135*_t205 + _t181*_t42 + _t183*_t91 + _t188*_t73 + _t191*_t59 + _t199*_t67;
  const double _t208 = _t41*_t90;
  const double _t209 = _t28*_t93;
  const double _t212 = _t110*_t56;
  const double _t213 = _hc1[0]*_t113;
  const double _t214 = _t114*_t58;
  const double _t215 = _t117*_t30;
  const double _t216 = _t130*_t66;
  const double _t217 = _hc3[0]*_t133;
  const double _t220 = _t219*_t29 + _t219*_t31;
  const double _t221 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t40*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t55*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t39*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t65*_t78;
  const double _t228 = _hc1[3]*_t91;
  const double _t249 = _hc0[3]*_t111;
  const double _t251 = _hc3[3]*_t115;
  const double _t265 = _hc2[3]*_t131;
  const double _t281 = _t110*_t137;
  const double _t282 = _t169*_t90;
  const double _t283 = _hc0[1]*_t93;
  const double _t285 = _hc1[1]*_t113;
  const double _t289 = _t130*_t140;
  const double _t290 = _t114*_t175;
  const double _t291 = _hc2[1]*_t117;
  const double _t293 = _hc3[1]*_t133;
  const double _t295 = _t110*_t172 + _t114*_t174 + _t130*_t179 + _t167*_t268 + _t167*_t90 + _t172*_t274 + _t174*_t275 + _t179*_t278 + _t225*_t59 + _t226*_t42 + _t227*_t228 + _t247*_t73 + _t248*_t249 + _t250*_t251 + _t263*_t67 + _t264*_t265 + _t280*_t281 + _t280*_t282 + _t280*_t289 + _t280*_t290 + _t283*_t284 + _t285*_t288 + _t291*_t292 + _t293*_t294;
  const double _t299 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[0]*_t26*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[0]*_t26*_t78;
  const double _t322 = _hc1[2]*_t28;
  const double _t323 = _t322*_t40;
  const double _t325 = _t135*_t137;
  const double _t326 = _t135*_t140;
  const double _t327 = _t166*_t70;
  const double _t329 = _t228*_t92;
  const double _t330 = _t136*_t70;
  const double _t332 = _t202*_t90;
  const double _t333 = _t171*_t72;
  const double _t335 = _t285*_t328;
  const double _t336 = _t112*_t249;
  const double _t337 = _t173*_t69;
  const double _t338 = _t116*_t251;
  const double _t340 = _t130*_t139;
  const double _t341 = _t114*_t204;
  const double _t343 = _t178*_t76;
  const double _t344 = _t132*_t265;
  const double _t347 = _hc0[1]*_hc1[2];
  const double _t348 = _t346*_t347;
  const double _t351 = _hc0[2]*_hc1[1];
  const double _t352 = _t350*_t351;
  const double _t354 = _hc2[1]*_t65;
  const double _t355 = _hc3[2]*_t39;
  const double _t356 = _t354*_t355;
  const double _t357 = _hc3[1]*_t39;
  const double _t359 = _hc2[2]*_t65;
  const double _t360 = _t358*_t359;
  const double _t361 = _t323*_t70;
  const double _t363 = _hc0[2]*_hc1[0];
  const double _t364 = _t363*_t55;
  const double _t365 = _hc3[2]*_t30;
  const double _t366 = _t365*_t39;
  const double _t367 = _t366*_t69;
  const double _t369 = _hc2[2]*_hc3[0];
  const double _t370 = _t369*_t65;
  const double _t371 = _t137*_t362 + _t140*_t368 + _t158*_t82 + _t165*_t82 + _t170*_t82 + _t176*_t82 + _t220 + _t361*_t80 + _t362*_t364 + _t367*_t80 + _t368*_t370;
  const double _t374 = -0.3e1 / 0.2e1*M_CBRT3*_hc2[0]*_hc3[1]*_t144*_t18*_t26 + _t134*_t361 + _t134*_t367 + _t135*_t158 + _t135*_t165 + _t135*_t170 + _t135*_t176 + _t18*_t321*_t41 + _t299 + _t325*_t72 + _t326*_t76 + _t350*_t364 + _t358*_t370;
  const double _t375 = _t181*_t41;
  const double _t376 = _t183*_t28;
  const double _t377 = _t188*_t56;
  const double _t378 = _hc1[0]*_t190;
  const double _t379 = _t191*_t58;
  const double _t380 = _t193*_t30;
  const double _t381 = _t199*_t66;
  const double _t382 = _hc3[0]*_t201;
  const double _t396 = _t18*_t58;
  const double _t397 = _t322*_t70;
  const double _t398 = _t135*_t330;
  const double _t399 = _t350*_t363;
  const double _t400 = _t139*_t69;
  const double _t401 = _t135*_t400;
  const double _t402 = _t358*_t369;
  const double _t403 = _t182*_t228;
  const double _t405 = _t169*_t181;
  const double _t406 = _hc0[1]*_t183;
  const double _t408 = _hc1[1]*_t190;
  const double _t409 = _t408*_t43;
  const double _t410 = _t189*_t249;
  const double _t411 = _t192*_t251;
  const double _t414 = _hc2[1]*_t193;
  const double _t415 = _t414*_t43;
  const double _t416 = _hc3[1]*_t201;
  const double _t417 = _t416*_t43;
  const double _t418 = _t200*_t265;
  const double _t420 = _hc2[1]*_t69;
  const double _t421 = _t355*_t420;
  const double _t422 = _hc3[1]*_t69;
  const double _t423 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t70*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t72*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t69*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t76*_t78;
  const double _t443 = _t280*_t330;
  const double _t446 = _t328*_t408;
  const double _t447 = _t280*_t400;
  const double _t451 = _t181*_t327 + _t188*_t333 + _t188*_t443 + _t191*_t337 + _t199*_t343 + _t199*_t447 + _t202*_t444 + _t204*_t448 + _t228*_t426 + _t249*_t431 + _t251*_t432 + _t265*_t438 + _t280*_t446 + _t327*_t439 + _t333*_t440 + _t337*_t441 + _t343*_t442 + _t406*_t445 + _t414*_t449 + _t416*_t450 + _t42*_t425 + _t424*_t59 + _t430*_t73 + _t437*_t67;
  const double _t452 = _t226*_t41;
  const double _t453 = _hc1[3]*_t28;
  const double _t454 = _t227*_t453;
  const double _t455 = _t247*_t56;
  const double _t456 = _hc0[3]*_hc1[0];
  const double _t457 = _t248*_t456;
  const double _t458 = _t225*_t58;
  const double _t459 = _hc3[3]*_t30;
  const double _t460 = _t250*_t459;
  const double _t461 = _t263*_t66;
  const double _t462 = _hc2[3]*_hc3[0];
  const double _t463 = _t264*_t462;
  const double _t467 = _hc1[4]*_t91;
  const double _t489 = _hc0[4]*_t111;
  const double _t490 = _hc3[4]*_t115;
  const double _t500 = _hc2[4]*_t131;
  const double _t503 = _t323*_t372;
  const double _t504 = _t364*_t373;
  const double _t505 = _t366*_t372;
  const double _t506 = _t370*_t373;
  const double _t510 = _t137*_t509;
  const double _t511 = _t283*_t55;
  const double _t513 = _hc0[1]*_hc1[3];
  const double _t514 = _t227*_t513;
  const double _t515 = _t285*_t287;
  const double _t516 = _hc0[3]*_hc1[1];
  const double _t517 = _t248*_t516;
  const double _t518 = _t140*_t509;
  const double _t519 = _t291*_t65;
  const double _t520 = _hc3[3]*_t250;
  const double _t521 = _t354*_t509;
  const double _t522 = _t293*_t39;
  const double _t523 = _hc2[3]*_t264;
  const double _t524 = _t357*_t509;
  const double _t525 = _t134*_t323;
  const double _t526 = _t135*_t364;
  const double _t527 = _t134*_t366;
  const double _t528 = _t135*_t370;
  const double _t533 = _t166*_t90;
  const double _t542 = _t110*_t171;
  const double _t546 = _t114*_t173;
  const double _t549 = _t130*_t178;
  const double _t553 = _t136*_t90;
  const double _t557 = _t347*_t556;
  const double _t558 = _t351*_t556;
  const double _t559 = _t355*_t521;
  const double _t560 = _t359*_t524;
  const double _t561 = -0.10e2 / 0.27e2*M_CBRT3*_hc0[0]*_hc1[0]*_t26*_t300 - 0.10e2 / 0.27e2*M_CBRT3*_hc2[0]*_hc3[0]*_t26*_t300;
  const double _t564 = _t323*_t508;
  const double _t565 = _t364*_t509;
  const double _t566 = _t366*_t508;
  const double _t567 = _t370*_t509;
  const double _t569 = _t29*_t501 + _t31*_t501;
  const double _t571 = _t303*_t41;
  const double _t573 = _t312*_t56;
  const double _t590 = _t302*_t58;
  const double _t591 = _t320*_t66;
  const double _t609 = _t323*_t34;
  const double _t610 = _t146*_t364;
  const double _t611 = _t34*_t366;
  const double _t612 = _t146*_t370;
  const double _t615 = _t150*_t18*_t322;
  const double _t616 = _t137*_t157;
  const double _t617 = _t140*_t164;
  const double _t618 = _t397*_t90;
  const double _t620 = _t453*_t92;
  const double _t621 = _t328*_t620;
  const double _t624 = _t363*_t72;
  const double _t625 = _t334*_t364;
  const double _t629 = _t157*_t171;
  const double _t630 = _t112*_t456;
  const double _t631 = _t365*_t69;
  const double _t632 = _t114*_t631;
  const double _t633 = _t116*_t459*_t69;
  const double _t636 = _hc2[1]*_t177;
  const double _t637 = _t342*_t370;
  const double _t638 = _t130*_t369;
  const double _t640 = _t164*_t178;
  const double _t641 = _t132*_t462;
  const double _t642 = _hc3[1]*_t339;
  const double _t647 = _t136*_t646;
  const double _t648 = _t137*_t280;
  const double _t650 = _t140*_t280;
  const double _t652 = _t114*_t139;
  const double _t653 = _t348*_t55;
  const double _t655 = _t351*_t654;
  const double _t656 = _t356*_t69;
  const double _t658 = _t357*_t359;
  const double _t659 = _t228*_t346;
  const double _t660 = _t347*_t40;
  const double _t661 = _t168*_t660;
  const double _t662 = _t351*_t70;
  const double _t663 = _t249*_t55*_t72;
  const double _t664 = _t251*_t39*_t69;
  const double _t665 = _t355*_t636;
  const double _t666 = _t359*_t642;
  const double _t667 = _t265*_t65*_t76;
  const double _t671 = _t347*_t670;
  const double _t673 = _t347*_t70;
  const double _t675 = _t513*_t92;
  const double _t676 = _t351*_t40;
  const double _t677 = _t351*_t72;
  const double _t678 = _hc0[2]*_t72;
  const double _t679 = _t284*_t678;
  const double _t680 = _hc1[2]*_t288*_t328;
  const double _t681 = _t112*_t516;
  const double _t683 = _hc3[2]*_t420;
  const double _t686 = _hc3[3]*_t116*_t420;
  const double _t687 = _hc2[2]*_t292;
  const double _t688 = _hc3[1]*_t76;
  const double _t689 = _hc2[2]*_t688;
  const double _t690 = _t687*_t76;
  const double _t691 = _hc3[2]*_t69;
  const double _t692 = _t294*_t691;
  const double _t693 = _hc2[3]*_t132;
  const double _t694 = -0.1e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[2]*_t26*_t40*_t70*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[0]*_t157*_t26*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t40*_t72*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t55*_t70*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc0[2]*_hc1[0]*_t26*_t55*_t72*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[0]*_hc3[2]*_t26*_t39*_t69*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[0]*_t164*_t26*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t39*_t76*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t65*_t69*_t78 - 0.1e1 / 0.4e1*M_CBRT3*_hc2[2]*_hc3[0]*_t26*_t65*_t76*_t78 + _t561;
  const double _t695 = _t18*_t41;
  const double _t696 = _t110*_t363;
  const double _t697 = _t349*_t677;
  const double _t698 = _t658*_t76;
  const double _t699 = _t158*_t210;
  const double _t700 = _t165*_t210;
  const double _t701 = _t137*_t654 + _t140*_t657 + _t170*_t218 + _t176*_t218 + _t296*_t361 + _t296*_t367 + _t364*_t654 + _t370*_t657 + _t569 + (0.3e1 / 0.4e1)*_t699 + (0.3e1 / 0.4e1)*_t700;
  const double _t703 = _t388*_t56;
  const double _t704 = _t395*_t66;
  const double _t725 = _t369*_t76;
  const double _t726 = _t136*_t157;
  const double _t729 = _t181*_t323;
  const double _t730 = _t182*_t453;
  const double _t731 = _t287*_t730;
  const double _t734 = _t287*_t408;
  const double _t735 = _t189*_t456;
  const double _t736 = _t191*_t366;
  const double _t737 = _t192*_t39*_t459;
  const double _t740 = _t175*_t191;
  const double _t742 = _t39*_t416;
  const double _t743 = _t200*_t462;
  const double _t744 = _t134*_t397;
  const double _t745 = _t134*_t631;
  const double _t747 = _t136*_t181;
  const double _t749 = _t348*_t72;
  const double _t750 = _t419*_t677;
  const double _t751 = _hc2[1]*_t76;
  const double _t752 = _t355*_t69*_t751;
  const double _t753 = _t359*_t76;
  const double _t754 = _t422*_t753;
  const double _t755 = _t660*_t72;
  const double _t758 = _hc2[2]*_t76;
  const double _t761 = _t182*_t513;
  const double _t762 = _t188*_t676;
  const double _t763 = _t189*_t516;
  const double _t764 = _hc3[3]*_t192;
  const double _t765 = _t358*_t422;
  const double _t767 = _t357*_t766;
  const double _t768 = _hc2[2]*_t199;
  const double _t769 = _hc2[3]*_t200;
  const double _t770 = _t355*_t69;
  const double _t774 = _t677*_t70;
  const double _t775 = _t509*_t751;
  const double _t776 = _t422*_t509;
  const double _t777 = _t41*_t425;
  const double _t778 = _t426*_t453;
  const double _t779 = _t430*_t56;
  const double _t780 = _t431*_t456;
  const double _t781 = _t424*_t58;
  const double _t782 = _t432*_t459;
  const double _t783 = _t437*_t66;
  const double _t784 = _t438*_t462;
  const double _t793 = _t34*_t397;
  const double _t794 = _t146*_t624;
  const double _t795 = _t34*_t631;
  const double _t796 = _t146*_t725;
  const double _t798 = _t164*_t400;
  const double _t800 = _t181*_t202;
  const double _t802 = _t426*_t513;
  const double _t803 = _t431*_t516;
  const double _t805 = _t191*_t204;
  const double _t807 = _hc3[3]*_t432;
  const double _t808 = _hc2[3]*_t438;
  const double _t809 = _t407*_t673;
  const double _t810 = _t339*_t354;
  const double _t811 = _hc3[2]*_t191;
  const double _t812 = _t177*_t357;
  const double _t816 = _t188*_t662;
  const double _t817 = _t294*_t751;
  const double _t819 = _t372*_t397;
  const double _t820 = _t373*_t624;
  const double _t821 = _t372*_t631;
  const double _t822 = _t373*_t725;
  const double _t823 = _t188*_t330;
  const double _t824 = _t406*_t72;
  const double _t825 = _t199*_t400;
  const double _t826 = _t414*_t76;
  const double _t827 = _t416*_t69;
  const double _t830 = _t673*_t773;
  const double _t831 = _t691*_t775;
  const double _t832 = _t758*_t776;
  const double _t833 = _t397*_t508;
  const double _t834 = _t509*_t624;
  const double _t835 = _t508*_t631;
  const double _t836 = _t509*_t725;

  const double zk = -_t32;
  const double dF_dna = _t1*(-_t35 - _t68) - _t32;
  const double dF_dnb = _t1*(-_t35 - _t77) - _t32;
  const double d2F_dna2 = _t1*(-_t142 - _t79 - _t85) - _t134*_t81 - _t134*_t83 - _t135*_t57 - _t135*_t84 - _t143;
  const double d2F_dna_dnb = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t144*_t18*_t26 - _t137*_t168 - _t140*_t177 - _t145*_t34 - _t146*_t147 - _t146*_t149 - _t146*_t57 - _t146*_t84 - _t148*_t34 - _t150*_t18*_t41 - _t158*_t43 - _t165*_t43 - _t167*_t70 - _t170*_t43 - _t172*_t72 - _t174*_t69 - _t176*_t43 - _t179*_t76 - _t34*_t81 - _t34*_t83 - _t79) - _t143 - _t68 - _t77;
  const double d2F_dnb2 = _t1*(-_t180 - _t206 - _t79) - _t134*_t145 - _t134*_t148 - _t135*_t147 - _t135*_t149 - _t143;
  const double d3F_dna3 = _t1*(-_t138*_t218 - _t141*_t218 - _t207*_t208 - _t207*_t209 - _t207*_t214 - _t207*_t215 - _t211*_t212 - _t211*_t213 - _t211*_t216 - _t211*_t217 - _t220 - _t221 - _t295) - _t138*_t298 - _t141*_t298 - _t208*_t279 - _t209*_t279 - _t212*_t280 - _t213*_t280 - _t214*_t279 - _t215*_t279 - _t216*_t280 - _t217*_t280 - _t218*_t57 - _t218*_t84 - _t296*_t81 - _t296*_t83 - _t299;
  const double d3F_dna2_dnb = _t1*((0.1e1 / 0.6e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t40*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t70*_t78 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t55*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t72*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t18*_t26*_t300 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t39*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t69*_t78 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t26*_t39 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t65*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t76*_t78 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t18*_t26*_t65 - _t110*_t333 - _t114*_t337 - _t130*_t343 - _t138*_t82 - _t141*_t82 - _t146*_t212 - _t146*_t213 - _t146*_t216 - _t146*_t217 - _t157*_t325 - _t164*_t326 - _t168*_t283 - _t169*_t18*_t324 - _t172*_t334 - _t177*_t291 - _t179*_t342 - _t18*_t301*_t41 - _t18*_t321*_t323 - _t208*_t34 - _t209*_t34 - _t214*_t34 - _t215*_t34 - _t293*_t339 - _t302*_t59 - _t303*_t42 - _t312*_t73 - _t320*_t67 - _t327*_t90 - _t328*_t329 - _t330*_t331 - _t332*_t43 - _t335*_t43 - _t336*_t72 - _t338*_t69 - _t339*_t340 - _t341*_t43 - _t344*_t76 - _t345*_t348 - _t349*_t352 - _t353*_t356 - _t357*_t360 - _t371) - _t142 - _t180 - _t372*_t81 - _t372*_t83 - _t373*_t57 - _t373*_t84 - _t374;
  const double d3F_dna_dnb2 = _t1*((0.3e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t144*_t26 + (0.7e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t18*_t26*_t300 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t40*_t78 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t70*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t55*_t78 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t72*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t39*_t78 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t69*_t78 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t26*_t69 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t65*_t78 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t76*_t78 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t18*_t26*_t76 - _t137*_t404 - _t140*_t412 - _t146*_t377 - _t146*_t378 - _t146*_t381 - _t146*_t382 - _t150*_t58 - _t157*_t398 - _t157*_t399 - _t164*_t401 - _t164*_t402 - _t167*_t181 - _t172*_t188 - _t174*_t191 - _t175*_t413 - _t179*_t199 - _t18*_t202*_t324 - _t18*_t321*_t397 - _t203*_t82 - _t205*_t82 - _t287*_t403 - _t287*_t409 - 0.7e1 / 0.4e1*_t300*_t396 - _t34*_t375 - _t34*_t376 - _t34*_t379 - _t34*_t380 - _t348*_t350 - _t352*_t419 - _t358*_t421 - _t360*_t422 - _t371 - _t388*_t73 - _t39*_t411 - _t39*_t417 - _t395*_t67 - _t405*_t43 - _t406*_t407 - _t410*_t55 - _t415*_t65 - _t418*_t65) - _t145*_t372 - _t147*_t373 - _t148*_t372 - _t149*_t373 - _t206 - _t374 - _t85;
  const double d3F_dnb3 = _t1*(-_t203*_t218 - _t205*_t218 - _t207*_t375 - _t207*_t376 - _t207*_t379 - _t207*_t380 - _t211*_t377 - _t211*_t378 - _t211*_t381 - _t211*_t382 - _t220 - _t423 - _t451) - _t145*_t296 - _t147*_t218 - _t148*_t296 - _t149*_t218 - _t203*_t298 - _t205*_t298 - _t279*_t375 - _t279*_t376 - _t279*_t379 - _t279*_t380 - _t280*_t377 - _t280*_t378 - _t280*_t381 - _t280*_t382 - _t299;
  const double d4F_dna4 = M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t40*_t78 + M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t55*_t78 + M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t39*_t78 + M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t65*_t78 + _t1*((0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t78*_t90 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t26*_t78*_t92 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t110*_t26*_t78 + M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t40*_t55*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t112*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t114*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t116*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t130*_t26*_t78 + M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t39*_t65*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t132*_t26*_t78 - (_t110 * _t110)*_t171 - _t110*_t336 - _t110*_t504 - _t110*_t558 - _t113*_t298*_t93 - (_t114 * _t114)*_t173 - _t114*_t298*_t340 - _t114*_t338 - _t114*_t505 - _t114*_t559 - _t117*_t133*_t298 - (_t130 * _t130)*_t178 - _t130*_t291*_t298 - _t130*_t344 - _t130*_t506 - _t130*_t560 - _t166*(_t90 * _t90) + _t167*_t532 - _t169*_t226*_t509 - _t172*(0.2e1*_t10*_t102*_t109*_t13*_t14*_t51*p->cam_omega + (0.1e1 / 0.3e1)*_t109*_t13*_t14*_t44*_t52*p->cam_omega - _t122*_t99 - 0.2e1*_t236 - _t239*_t541 - _t246*_t273 - _t540) - _t174*_t532 - _t175*_t225*_t509 - _t179*(0.2e1*_t10*_t125*_t127*_t13*_t14*_t62*p->cam_omega - _t120*_t122 + (0.1e1 / 0.3e1)*_t125*_t13*_t14*_t44*_t63*p->cam_omega - _t256*_t277 - 0.2e1*_t260 - _t262*_t541 - _t548) - _t225*_t527 - _t226*_t525 - _t247*_t510 - _t247*_t526 - _t263*_t518 - _t263*_t528 - _t268*_t503 - _t268*_t533 - _t268*_t557 - _t274*_t336 - _t274*_t504 - _t274*_t542 - _t274*_t558 - _t275*_t338 - _t275*_t505 - _t275*_t546 - _t275*_t559 - _t278*_t344 - _t278*_t506 - _t278*_t549 - _t278*_t560 - _t281*_t507 - _t282*_t507 - _t283*_t552 - _t285*_t298*_t538 - _t287*_t509*_t517 - _t289*_t507 - _t290*_t507 - _t293*_t298*_t555 - _t329*_t538 - _t329*(-_t266 + _t536*_t88) - _t329*(-_t534 + _t535*_t88) - _t336*(_t105 - _t109*_t545 + _t237*_t99 + _t543) - _t338*(_t534 - _t547) - _t344*(_t120*_t237 - _t125*_t551 + _t129 + _t550) - _t372*_t452 - _t372*_t454 - _t372*_t458 - _t372*_t460 - _t373*_t455 - _t373*_t457 - _t373*_t461 - _t373*_t463 - (_t39 * _t39 * _t39 * _t39)*_t490 - (_t40 * _t40 * _t40 * _t40)*_t467 - _t42*_t466 + _t466*_t59 - _t489*(_t55 * _t55 * _t55 * _t55) - _t500*(_t65 * _t65 * _t65 * _t65) - _t501*_t81 - _t501*_t83 - _t502*_t57 - _t502*_t84 - _t503*_t90 - _t507*_t511 - _t507*_t515 - _t507*_t519 - _t507*_t522 - _t512*_t514 - _t520*_t521 - _t523*_t524 - _t552*_t553 - _t557*_t90 - _t561 - _t67*(_t120*_t471 - _t122*_t492 + (_t125 * _t125)*_t128 - 0.6e1*_t125*_t499 + (0.4e1 / 0.3e1)*_t162*_t256 + _t262*_t472 + _t271*_t493 + _t474*_t496 - _t486*_t498 + _t491 + _t497*(_t62 * _t62 * _t62 * _t62) - _t64*my_piecewise3(_t21, 0, _t495)) - _t73*(_t104*(_t109 * _t109) - 0.6e1*_t109*_t488 - _t122*_t478 + (0.4e1 / 0.3e1)*_t155*_t246 + _t239*_t472 + _t271*_t479 + _t470 + _t471*_t99 + _t474*_t475 + _t477*(_t51 * _t51 * _t51 * _t51) - _t486*_t487 - _t54*my_piecewise3(_t5, 0, -_t480/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.40e2 / 0.81e2*_t481 - 0.16e2 / 0.27e2*_t482 - 0.112e3 / 0.81e2*_t484 - _t485))) - _t110*_t565 - _t114*_t566 - _t130*_t567 - _t138*_t563 - _t141*_t563 - _t208*_t562 - _t209*_t562 - _t212*_t507 - _t213*_t507 - _t214*_t562 - _t215*_t562 - _t216*_t507 - _t217*_t507 - _t268*_t564 - _t274*_t565 - _t275*_t566 - _t278*_t567 - _t281*_t568 - _t282*_t568 - _t289*_t568 - _t290*_t568 - _t452*_t508 - _t454*_t508 - _t455*_t509 - _t457*_t509 - _t458*_t508 - _t460*_t508 - _t461*_t509 - _t463*_t509 - _t511*_t568 - _t515*_t568 - _t519*_t568 - _t522*_t568 - _t564*_t90 - _t569;
  const double d4F_dna3_dnb = (0.3e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t40*_t78 + (0.3e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t55*_t78 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t18*_t26*_t300 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t39*_t78 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t26*_t39 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t65*_t78 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t18*_t26*_t65 + _t1*((0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t18*_t26*_t570 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t78*_t90 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t26*_t78*_t92 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t110*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t40*_t55*_t78 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t112*_t26*_t78 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t114*_t26*_t78 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t114*_t144*_t18*_t26 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t116*_t26*_t78 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t26*_t275 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t18*_t26*_t300*_t39 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[3]*_t116*_t144*_t18*_t26 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t130*_t26*_t78 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t130*_t144*_t18*_t26 + (0.3e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t18*_t26*_t300*_t65 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t39*_t65*_t78 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[2]*_t144*_t18*_t26*_t39*_t65 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t132*_t26*_t78 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[1]*_t132*_t144*_t18*_t26 - _t110*_t280*_t348 - _t110*_t445*_t676 - _t110*_t610 - _t110*_t647 - _t110*_t663 - _t113*_t680 - _t114*_t611 - _t114*_t664 - _t114*_t665 - _t117*_t690 - _t130*_t612 - _t130*_t666 - _t130*_t667 - _t133*_t692 - _t139*_t263*_t339 - _t145*_t219 - _t146*_t455 - _t146*_t457 - _t146*_t461 - _t146*_t463 - _t147*_t608 - _t148*_t219 - _t149*_t608 - _t157*_t542 - _t164*_t549 - _t167*_t303 + _t167*_t619 - _t168*_t514 - _t169*_t27*_t614 - _t169*_t280*_t303 - _t172*_t312 - _t172*((0.2e1 / 0.3e1)*_t10*_t102*_t109*_t13*_t14*_t71*p->cam_omega + (0.4e1 / 0.3e1)*_t10*_t102*_t13*_t14*_t154*_t51*p->cam_omega + (0.1e1 / 0.9e1)*_t109*_t13*_t14*_t44*_t52*p->cam_omega - _t239*_t271 - _t273*_t305 - 0.2e1*_t308 - _t385 - _t626*_t99 - _t628) - _t174*_t302 - _t174*_t619 - _t175*_t280*_t302 - _t179*_t320 - _t179*((0.2e1 / 0.3e1)*_t10*_t125*_t127*_t13*_t14*_t75*p->cam_omega + (0.4e1 / 0.3e1)*_t10*_t127*_t13*_t14*_t161*_t62*p->cam_omega - _t120*_t626 + (0.1e1 / 0.9e1)*_t125*_t13*_t14*_t44*_t63*p->cam_omega - _t262*_t271 - _t277*_t313 - 0.2e1*_t316 - _t392 - _t639) - _t202*_t226*_t43 - _t204*_t225*_t43 - _t207*_t571 - _t207*_t590 - _t207*_t618 - _t207*_t621 - _t207*_t632 - _t207*_t633 - _t211*_t281 - _t211*_t282 - _t211*_t289 - _t211*_t290 - _t211*_t332 - _t211*_t335 - _t211*_t341 - _t211*_t511 - _t211*_t515 - _t211*_t519 - _t211*_t522 - _t211*_t573 - _t211*_t591 - _t211*_t625 - _t211*_t637 - _t218*_t616 - _t218*_t617 - _t218*_t653 - _t218*_t656 - _t225*_t337 - _t226*_t327 - _t227*_t328*_t467 - _t247*_t330*_t43 - _t247*_t333 - _t248*_t489*_t72 - _t250*_t490*_t69 - _t263*_t343 - _t264*_t500*_t76 - _t268*_t609 - _t268*_t615 - _t268*_t659 - _t268*_t661 - _t274*_t407*_t662 - _t274*_t610 - _t274*_t629 - _t274*_t663 - _t275*_t611 - _t275*_t664 - _t275*_t665 - _t278*_t612 - _t278*_t640 - _t278*_t666 - _t278*_t667 - _t283*_t623 - _t283*_t649 - _t284*_t334*_t676 - _t285*_t646 - _t291*_t635 - _t291*_t651 - _t292*_t686 - _t293*_t634 - _t294*_t688*_t693 - _t312*_t648 - _t320*_t650 - _t323*_t614 - _t328*_t43*_t517 - _t330*_t622 - _t331*_t351*_t419 - _t336*(_t151*_t575 - _t154*_t545 + _t156 + _t543 + _t575*_t99) - _t34*_t452 - _t34*_t454 - _t34*_t458 - _t34*_t460 - _t340*_t634 - _t342*_t357*_t687 - _t344*(_t120*_t575 + _t159*_t575 - _t161*_t551 + _t163 + _t550) - _t349*_t655 - _t349*_t671 - 0.1e1 / 0.2e1*_t396*_t570 - _t42*_t572 - _t520*_t636 - _t523*_t642 - _t553*_t649 - _t57*_t607 + _t572*_t59 - _t606*_t81 - _t606*_t83 - _t607*_t84 - _t609*_t90 - _t615*_t90 - _t620*_t644 - _t622*_t624 - _t623*_t630 - _t635*_t638 - _t635*_t641 - _t651*_t652 - _t657*_t658 - _t659*_t90 - _t661*_t90 - _t67*(_t120*_t577 + _t122*_t262 + _t125*_t596 - _t125*_t603 + _t159*_t230 + _t162*_t313 - _t232*_t492 - _t237*_t498 - _t237*_t600 + (0.1e1 / 0.3e1)*_t256*_t601 + _t257*_t497*_t75 + _t45*_t493 + _t496*_t574 - _t499*_t597 - _t541*_t598 + _t575*_t593 + _t595 + _t605 - _t64*my_piecewise3(_t21, 0, _t495 - _t539*_t592)) - _t672*_t673 - _t672*_t677 - _t674*_t675 - _t679*_t93 - _t681*_t682 - _t683*_t684 - _t683*_t685 - _t684*_t689 - _t685*_t689 - _t694 - _t73*(_t109*_t580 - _t109*_t587 + _t122*_t239 + _t151*_t230 + _t155*_t305 - _t232*_t478 + _t233*_t477*_t71 - _t237*_t487 - _t237*_t584 + (0.1e1 / 0.3e1)*_t246*_t585 + _t45*_t479 + _t475*_t574 - _t488*_t581 - _t54*my_piecewise3(_t5, 0, -_t243*_t483 - 0.10e2 / 0.81e2*_t481 - 0.8e1 / 0.27e2*_t482 - _t485) - _t541*_t582 + _t575*_t576 + _t577*_t99 + _t579 + _t589)) - _t110*_t443 - _t138*_t507 - _t141*_t507 - _t169*_t670 - _t208*_t296 - _t209*_t296 - _t212*_t218 - _t213*_t218 - _t214*_t296 - _t215*_t296 - _t216*_t218 - _t217*_t218 - _t279*_t571 - _t279*_t590 - _t279*_t618 - _t279*_t621 - _t279*_t632 - _t279*_t633 - _t280*_t332 - _t280*_t335 - _t280*_t341 - _t280*_t573 - _t280*_t591 - _t280*_t625 - _t280*_t637 - _t283*_t445 - _t291*_t449 - _t293*_t450 - _t295 - _t298*_t616 - _t298*_t617 - _t298*_t653 - _t298*_t656 - _t298*_t697 - _t298*_t698 - _t323*_t669 - _t340*_t450 - _t423 - _t445*_t630 - _t445*_t696 - _t449*_t638 - _t449*_t641 - _t613*_t695 - _t701;
  const double d4F_dna2_dnb2 = (0.3e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t144*_t26 + (0.5e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t18*_t26*_t300 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t40*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t70*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t55*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t72*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t39*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t69*_t78 + 0.3e1*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t26*_t39 + 0.3e1*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t26*_t69 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t65*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t76*_t78 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t18*_t26*_t65 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t18*_t26*_t76 + _t1*((0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t181*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t300 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t78*_t90 + (0.3e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t144*_t26*_t40 + (0.7e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t18*_t26*_t300*_t40 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[2]*_t182*_t26*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t26*_t40*_t70*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*_hc1[2]*_t26*_t78*_t92 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t110*_t26*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t157*_t26*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[1]*_hc1[0]*_t188*_t26*_t78 + (0.3e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t144*_t26*_t55 + (0.7e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t18*_t26*_t300*_t55 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t40*_t55*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t40*_t72*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t55*_t70*_t78 + (0.1e1 / 0.6e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t70*_t72*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[2]*_hc1[0]*_t112*_t26*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc0[2]*_hc1[0]*_t189*_t26*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t26*_t55*_t72*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t114*_t26*_t78 + (0.41e2 / 0.6e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t18*_t26*_t570 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[1]*_t191*_t26*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[2]*_t116*_t26*_t78 + M_CBRT3*_hc2[0]*_hc3[2]*_t18*_t26*_t300*_t69 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[0]*_hc3[2]*_t192*_t26*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t26*_t39*_t69*_t78 + 0.3e1*M_CBRT3*_hc2[0]*_hc3[3]*_t144*_t18*_t26*_t39*_t69 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t130*_t26*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t164*_t26*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t199*_t26*_t78 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t164*_t18*_t26 + M_CBRT3*_hc2[1]*_hc3[1]*_t18*_t26*_t300*_t76 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t39*_t65*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t39*_t76*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t65*_t69*_t78 + (0.1e1 / 0.6e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t69*_t76*_t78 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[2]*_t144*_t18*_t26*_t39*_t76 + 0.3e1*M_CBRT3*_hc2[1]*_hc3[2]*_t144*_t18*_t26*_t65*_t69 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[2]*_hc3[0]*_t132*_t26*_t78 + (0.1e1 / 0.12e2)*M_CBRT3*_hc2[2]*_hc3[0]*_t200*_t26*_t78 + (0.1e1 / 0.3e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t26*_t65*_t76*_t78 + 0.3e1*M_CBRT3*_hc2[2]*_hc3[1]*_t144*_t18*_t26*_t65*_t76 - _hc1[2]*_t346*_t512*_t678 - _hc2[2]*_t130*_t765 - _hc3[1]*_t342*_t353*_t359 - _t110*_t330*_t82 - _t110*_t352*_t70 - _t110*_t410 - _t112*_t189*_t489 - _t113*_t183*_t43 - _t114*_t358*_t683 - _t114*_t411 - _t116*_t192*_t490 - _t117*_t201*_t43 - _t130*_t415 - _t130*_t418 - _t132*_t200*_t500 - _t133*_t193*_t43 - _t135*_t191*_t356 - _t135*_t202*_t303 - _t135*_t204*_t302 - _t135*_t354*_t39*_t764 - _t137*_t732 - _t140*_t739 - _t145*_t719 - _t147*_t720 - _t148*_t719 - _t149*_t720 - _t164*_t524*_t758 - _t172*((0.4e1 / 0.3e1)*_t10*_t102*_t13*_t14*_t154*_t71*p->cam_omega + (0.2e1 / 0.3e1)*_t10*_t102*_t13*_t14*_t185*_t51*p->cam_omega + (0.1e1 / 0.9e1)*_t13*_t14*_t185*_t44*_t52*p->cam_omega - _t151*_t626 - _t271*_t384 - _t273*_t383 - _t306 - 0.2e1*_t387 - _t628) - _t175*_t324 - 0.7e1 / 0.2e1*_t175*_t722 - _t179*((0.4e1 / 0.3e1)*_t10*_t127*_t13*_t14*_t161*_t75*p->cam_omega + (0.2e1 / 0.3e1)*_t10*_t127*_t13*_t14*_t198*_t62*p->cam_omega + (0.1e1 / 0.9e1)*_t13*_t14*_t198*_t44*_t63*p->cam_omega - _t159*_t626 - _t271*_t391 - _t277*_t390 - _t314 - 0.2e1*_t394 - _t639) - _t181*_t345*_t660 - _t181*_t533 - _t182*_t467*_t92 - _t188*_t336 - _t188*_t542 - _t190*_t43*_t93 - _t191*_t338 - _t191*_t546 - _t199*_t344 - _t199*_t549 - _t202*_t722 - _t283*_t362 - _t283*_t404 - _t285*_t43*_t746 - _t291*_t368 - _t291*_t412 - _t293*_t43*_t748 - _t293*_t738 - _t301*_t58 - _t302*_t745 - _t303*_t744 - _t312*_t398 - _t312*_t399 - _t320*_t401 - _t320*_t402 - _t321*_t366 - _t322*_t702 - _t325*_t388 - _t326*_t395 - _t329*_t746 - _t330*_t723 - _t331*_t406 - _t331*_t747 - _t332*_t82 - _t334*_t345*_t662 - _t334*_t350*_t456*_t55 - _t334*_t629 - _t335*_t82 - _t340*_t413 - _t340*_t738 - _t341*_t82 - _t342*_t358*_t462*_t65 - _t342*_t640 - _t345*_t762 - _t346*_t453*_t727 - _t347*_t419*_t728 - _t348*_t756 - _t350*_t673*_t90 - _t358*_t686 - _t362*_t630 - _t362*_t696 - _t364*_t732 - _t365*_t702 - 0.7e1 / 0.2e1*_t366*_t721 - _t368*_t638 - _t368*_t641 - _t370*_t739 - _t373*_t616 - _t373*_t617 - _t373*_t653 - _t373*_t656 - _t373*_t697 - _t373*_t698 - _t373*_t749 - _t373*_t750 - _t373*_t752 - _t373*_t754 - _t397*_t721 - _t400*_t724 - _t403*_t538 - _t404*_t553 - _t405*_t82 - _t406*_t733 - _t409*_t538 - _t412*_t652 - _t414*_t741 - _t417*_t555 - _t421*_t757 - _t509*_t753*_t770 - _t55*_t677*_t728 - _t561 - _t57*_t720 - 0.41e2 / 0.6e1*_t570*_t695 - _t571*_t80 - _t573*_t82 - _t590*_t80 - _t591*_t82 - _t618*_t80 - _t621*_t80 - _t624*_t723 - _t625*_t82 - _t632*_t80 - _t633*_t80 - _t637*_t82 - _t67*(_t120*_t539 + (0.1e1 / 0.3e1)*_t125*_t128*_t198 - _t125*_t393 + _t126*_t195*_t497 + (0.2e1 / 0.3e1)*_t128*(_t161 * _t161) + _t159*_t539 - 0.4e1*_t161*_t602 + (0.2e1 / 0.3e1)*_t162*_t390 - _t198*_t499 + _t262*_t269 + _t269*_t391 - _t271*_t600 - _t271*_t717 + (0.2e1 / 0.3e1)*_t313*_t601 + _t318*_t707 + _t491 - _t492*_t95 + _t593*_t97 + (0.2e1 / 0.3e1)*_t595 - _t598*_t627 - _t604*_t626 - _t627*_t718 - _t64*my_piecewise3(_t21, 0, -0.8e1 / 0.81e2*_t713 - 0.56e2 / 0.81e2*_t714 - _t715) - _t711*_t95 + _t712*_t97 + (0.2e1 / 0.3e1)*_t716) - _t675*_t759 - _t676*_t72*_t756 - _t681*_t759 - _t693*_t765 - _t703*_t82 - _t704*_t82 - _t719*_t81 - _t719*_t83 - _t720*_t84 - _t724*_t725 - _t726*_t728 - _t728*_t755 - _t729*_t80 - _t73*(_t101*_t186*_t477 + (0.1e1 / 0.3e1)*_t104*_t109*_t185 + (0.2e1 / 0.3e1)*_t104*(_t154 * _t154) - _t109*_t386 + _t151*_t539 - 0.4e1*_t154*_t586 + (0.2e1 / 0.3e1)*_t155*_t383 - _t185*_t488 + _t239*_t269 + _t269*_t384 - _t271*_t584 - _t271*_t708 + (0.2e1 / 0.3e1)*_t305*_t585 + _t310*_t707 + _t470 - _t478*_t95 + _t539*_t99 - _t54*my_piecewise3(_t5, 0, -0.8e1 / 0.81e2*_t482 - 0.56e2 / 0.81e2*_t484 - _t485) + _t576*_t97 + (0.2e1 / 0.3e1)*_t579 - _t582*_t627 - _t588*_t626 - _t627*_t709 - _t705*_t95 + _t706*_t97 + (0.2e1 / 0.3e1)*_t710) - _t731*_t80 - _t733*_t735 - _t734*_t82 - _t736*_t80 - _t737*_t80 - _t740*_t82 - _t741*_t743 - _t742*_t82 - _t760*_t761 - _t760*_t763 - _t767*_t768 - _t767*_t769) - _t110*_t398 - _t110*_t399 - _t130*_t402 - _t134*_t571 - _t134*_t590 - _t134*_t618 - _t134*_t621 - _t134*_t632 - _t134*_t633 - _t134*_t731 - _t134*_t737 - _t135*_t332 - _t135*_t335 - _t135*_t341 - _t135*_t405 - _t135*_t573 - _t135*_t591 - _t135*_t703 - _t135*_t704 - _t135*_t734 - _t135*_t740 - _t135*_t742 - _t137*_t771 - _t138*_t373 - _t140*_t772 - _t141*_t373 - _t157*_t510 - _t164*_t518 - _t169*_t728 - _t170*_t210 - _t176*_t210 - _t181*_t525 - _t188*_t325 - _t188*_t526 - _t191*_t527 - _t199*_t326 - _t199*_t528 - _t202*_t728 - _t203*_t373 - _t205*_t373 - _t208*_t80 - _t209*_t80 - _t212*_t82 - _t213*_t82 - _t214*_t80 - _t215*_t80 - _t216*_t82 - _t217*_t82 - _t283*_t350 - _t291*_t358 - _t293*_t353 - 0.5e1 / 0.2e1*_t300*_t396 - _t321*_t58 - _t323*_t727 - _t33*_t361 - _t33*_t367 - _t330*_t756 - _t334*_t526 - _t340*_t353 - _t342*_t528 - _t345*_t406 - _t345*_t735 - _t348*_t512 - _t348*_t773 - _t350*_t630 - _t358*_t641 - _t364*_t771 - _t370*_t772 - _t375*_t80 - _t376*_t80 - _t377*_t82 - _t378*_t82 - _t379*_t80 - _t380*_t80 - _t381*_t82 - _t382*_t82 - _t397*_t727 - _t400*_t757 - _t414*_t766 - _t512*_t774 - _t558*_t72 - _t559*_t69 - _t560*_t76 - _t569 - _t624*_t756 - _t699 - _t700 - _t725*_t757 - _t743*_t766 - _t753*_t776 - _t770*_t775;
  const double d4F_dna_dnb3 = (0.9e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t144*_t26 + (0.21e2 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t18*_t26*_t300 + (0.3e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t70*_t78 + (0.3e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t72*_t78 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t69*_t78 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t26*_t69 + (0.3e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t76*_t78 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t18*_t26*_t76 + _t1*((0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t181*_t26*_t78 + (0.9e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t144*_t26*_t70 + (0.21e2 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t18*_t26*_t300*_t70 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t182*_t26*_t78 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t188*_t26*_t78 + (0.9e1 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t144*_t26*_t72 + (0.21e2 / 0.4e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t18*_t26*_t300*_t72 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t70*_t72*_t78 + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t189*_t26*_t78 + (0.25e2 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t18*_t26*_t570 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t191*_t26*_t78 + (0.15e2 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t300 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t144*_t18*_t191*_t26 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t192*_t26*_t78 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[0]*_hc3[3]*_t144*_t18*_t192*_t26 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t199*_t26*_t78 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t144*_t18*_t199*_t26 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t69*_t76*_t78 + (0.9e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[2]*_t144*_t18*_t26*_t69*_t76 + (0.1e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t200*_t26*_t78 + (0.9e1 / 0.4e1)*M_CBRT3*_hc2[2]*_hc3[1]*_t144*_t18*_t200*_t26 - _hc2[2]*_t442*_t812 - _hc3[2]*_t441*_t810 - _t137*_t43*_t430 - _t137*_t799 - _t139*_t164*_t448 - _t140*_t43*_t437 - _t140*_t804 - _t145*_t606 - _t146*_t779 - _t146*_t780 - _t146*_t783 - _t146*_t784 - _t147*_t607 - _t148*_t606 - _t149*_t607 - _t164*_t369*_t657 - _t167*_t425 - _t168*_t440*_t676 - _t168*_t762 - _t169*_t425*_t43 - _t172*_t430 - _t174*_t424 - _t175*_t424*_t43 - _t179*_t437 - _t181*_t284*_t677 - _t181*_t322*_t644 - _t181*_t659 - _t181*_t793 - _t181*_t809 - _t183*_t679 - _t188*_t363*_t649 - _t188*_t647 - _t188*_t663 - _t188*_t794 - _t190*_t680 - _t191*_t664 - _t191*_t687*_t688 - _t191*_t795 - _t193*_t690 - _t199*_t294*_t683 - _t199*_t369*_t651 - _t199*_t422*_t687 - _t199*_t667 - _t199*_t796 - _t201*_t692 - _t204*_t645 - 0.21e2 / 0.4e1*_t204*_t722 - _t207*_t729 - _t207*_t731 - _t207*_t736 - _t207*_t737 - _t211*_t405 - _t211*_t446 - _t211*_t703 - _t211*_t704 - _t211*_t734 - _t211*_t740 - _t211*_t742 - _t211*_t800 - _t211*_t805 - _t218*_t798 - _t219*_t81 - _t219*_t83 - _t284*_t816 - _t287*_t426*_t467 - _t287*_t43*_t803 - _t292*_t422*_t769 - 0.15e2 / 0.4e1*_t300*_t41 - _t330*_t797 - _t330*_t799 - _t34*_t777 - _t34*_t778 - _t34*_t781 - _t34*_t782 - _t348*_t654 - _t348*_t815 - _t354*_t43*_t807 - _t357*_t43*_t808 - _t359*_t422*_t657 - _t363*_t388*_t445 - _t364*_t799 - _t369*_t395*_t449 - _t370*_t804 - _t388*_t443 - _t39*_t432*_t490 - _t395*_t447 - _t400*_t804 - _t406*_t623 - _t406*_t649 - _t406*_t801 - _t407*_t802 - _t408*_t646 - _t414*_t635 - _t414*_t651 - _t414*_t806 - _t416*_t634 - _t419*_t655 - _t421*_t657 - _t422*_t758*_t814 - _t431*_t489*_t55 - _t438*_t500*_t65 - _t439*_t659 - _t439*_t793 - _t439*_t809 - _t440*_t663 - _t440*_t794 - _t441*_t664 - _t441*_t795 - _t442*_t667 - _t442*_t796 - _t444*_t726 - _t444*_t755 - _t57*_t608 - 0.25e2 / 0.4e1*_t570*_t695 - _t608*_t84 - _t624*_t797 - _t631*_t643 - 0.21e2 / 0.4e1*_t631*_t721 - _t644*_t730 - _t649*_t735 - _t651*_t743 - _t67*(_t120*_t230 + _t122*_t391 + _t159*_t577 + (0.1e1 / 0.3e1)*_t162*_t436 + _t198*_t596 - _t198*_t603 - _t232*_t711 - _t237*_t717 - _t237*_t792 + _t390*_t601 - _t393*_t597 + _t433*_t497*_t62 + _t45*_t791 - _t541*_t718 + _t574*_t790 + _t575*_t712 + _t605 - _t64*my_piecewise3(_t21, 0, -_t243*_t592 - 0.8e1 / 0.27e2*_t713 - _t715 - 0.10e2 / 0.81e2*_t789) + _t716) - _t671*_t70*_t72 - _t674*_t763 - _t682*_t761 - _t694 - _t73*(_t122*_t384 + _t151*_t577 + (0.1e1 / 0.3e1)*_t155*_t427 + _t185*_t580 - _t185*_t587 + _t230*_t99 - _t232*_t705 - _t237*_t708 - _t237*_t788 + _t383*_t585 - _t386*_t581 + _t428*_t477*_t51 + _t45*_t787 - _t54*my_piecewise3(_t5, 0, -0.28e2 / 0.81e2*_t484 + _t785) - _t541*_t709 + _t574*_t786 + _t575*_t706 + _t589 + _t710) - _t735*_t801 - _t743*_t806 - _t764*_t817 - _t768*_t812 - _t774*_t813 - _t810*_t811 - _t811*_t817) - _t175*_t448 - _t188*_t648 - _t199*_t280*_t370 - _t199*_t650 - _t202*_t670 - _t203*_t507 - _t205*_t507 - _t218*_t377 - _t218*_t378 - _t218*_t381 - _t218*_t382 - _t221 - _t279*_t729 - _t279*_t731 - _t279*_t736 - _t279*_t737 - _t280*_t405 - _t280*_t703 - _t280*_t704 - _t284*_t406 - _t284*_t735 - _t288*_t408 - _t292*_t414 - _t292*_t743 - _t294*_t416 - _t296*_t375 - _t296*_t376 - _t296*_t379 - _t296*_t380 - _t298*_t749 - _t298*_t750 - _t298*_t752 - _t298*_t754 - _t298*_t798 - 0.21e2 / 0.4e1*_t300*_t396 - _t330*_t813 - _t364*_t815 - _t397*_t669 - _t451 - _t58*_t643 - _t624*_t813 - _t701 - _t725*_t814;
  const double d4F_dnb4 = M_CBRT3*_hc0[0]*_hc1[1]*_t26*_t70*_t78 + M_CBRT3*_hc0[1]*_hc1[0]*_t26*_t72*_t78 + M_CBRT3*_hc2[0]*_hc3[1]*_t26*_t69*_t78 + M_CBRT3*_hc2[1]*_hc3[0]*_t26*_t76*_t78 + _t1*((0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[1]*_t181*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[0]*_hc1[2]*_t182*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[1]*_hc1[0]*_t188*_t26*_t78 + M_CBRT3*_hc0[1]*_hc1[1]*_t26*_t70*_t72*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc0[2]*_hc1[0]*_t189*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[1]*_t191*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[0]*_hc3[2]*_t192*_t26*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[1]*_hc3[0]*_t199*_t26*_t78 + M_CBRT3*_hc2[1]*_hc3[1]*_t26*_t69*_t76*_t78 + (0.1e1 / 0.2e1)*M_CBRT3*_hc2[2]*_hc3[0]*_t200*_t26*_t78 - _t139*_t191*_t199*_t298 - _t145*_t501 - _t147*_t502 - _t148*_t501 - _t149*_t502 - _t166*(_t181 * _t181) - _t166*_t181*_t439 - _t171*(_t188 * _t188) - _t171*_t188*_t440 - _t173*(_t191 * _t191) - _t173*_t191*_t441 - _t178*(_t199 * _t199) - _t178*_t199*_t442 - _t181*_t819 - _t181*_t830 - _t183*_t190*_t298 - _t188*_t410 - _t188*_t820 - _t191*_t411 - _t191*_t821 - _t191*_t831 - _t193*_t201*_t298 - _t199*_t298*_t414 - _t199*_t418 - _t199*_t822 - _t199*_t832 - _t202*_t425*_t509 - _t204*_t424*_t509 - _t298*_t408*_t746 - _t298*_t416*_t748 + _t327*_t828 - _t328*_t509*_t803 - _t330*_t430*_t509 - _t333*(0.2e1*_t10*_t102*_t13*_t14*_t185*_t71*p->cam_omega - _t122*_t151 + (0.1e1 / 0.3e1)*_t13*_t14*_t185*_t44*_t52*p->cam_omega - _t273*_t427 - _t384*_t541 - 0.2e1*_t429 - _t540) - _t337*_t828 - _t343*(0.2e1*_t10*_t127*_t13*_t14*_t198*_t75*p->cam_omega - _t122*_t159 + (0.1e1 / 0.3e1)*_t13*_t14*_t198*_t44*_t63*p->cam_omega - _t277*_t436 - _t391*_t541 - 0.2e1*_t434 - _t548) - _t372*_t777 - _t372*_t778 - _t372*_t781 - _t372*_t782 - _t373*_t779 - _t373*_t780 - _t373*_t783 - _t373*_t784 - _t399*_t430 - _t400*_t437*_t509 - _t402*_t437 - _t403*_t746 - _t403*(_t266 + _t536*_t88) - _t403*(_t534 + _t535*_t88) - _t406*_t829 - _t410*_t440 - _t410*(_t151*_t237 - _t185*_t545 + _t187 + _t543) - _t411*_t441 - _t411*(-_t534 - _t547) - _t418*_t442 - _t418*(_t159*_t237 + _t196 - _t198*_t551 + _t550) - _t42*_t818 - _t424*_t745 - _t425*_t744 - _t439*_t819 - _t439*_t830 - _t440*_t662*_t773 - _t440*_t820 - _t441*_t821 - _t441*_t831 - _t442*_t822 - _t442*_t832 - _t446*_t507 - _t467*(_t70 * _t70 * _t70 * _t70) - _t489*(_t72 * _t72 * _t72 * _t72) - _t490*(_t69 * _t69 * _t69 * _t69) - _t500*(_t76 * _t76 * _t76 * _t76) - _t507*_t800 - _t507*_t805 - _t507*_t823 - _t507*_t824 - _t507*_t825 - _t507*_t826 - _t507*_t827 - _t561 + _t59*_t818 - _t67*(-_t122*_t711 + _t128*(_t198 * _t198) + _t159*_t471 - 0.6e1*_t198*_t393 + _t271*_t791 + _t391*_t472 + (0.4e1 / 0.3e1)*_t436*_t601 + _t474*_t790 - _t486*_t792 + _t491 + _t497*(_t75 * _t75 * _t75 * _t75) - _t64*my_piecewise3(_t21, 0, -_t480/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.16e2 / 0.27e2*_t713 - 0.112e3 / 0.81e2*_t714 - _t715 - 0.40e2 / 0.81e2*_t789)) - _t73*(_t104*(_t185 * _t185) - _t122*_t705 + _t151*_t471 - 0.6e1*_t185*_t386 + _t271*_t787 + _t384*_t472 + (0.4e1 / 0.3e1)*_t427*_t585 + _t470 + _t474*_t786 + _t477*(_t71 * _t71 * _t71 * _t71) - _t486*_t788 - _t54*my_piecewise3(_t5, 0, _t785)) - _t747*_t829 - _t773*_t802 - _t773*_t816 - _t775*_t807 - _t776*_t808) - _t181*_t833 - _t188*_t834 - _t191*_t835 - _t199*_t836 - _t203*_t563 - _t205*_t563 - _t375*_t562 - _t376*_t562 - _t377*_t507 - _t378*_t507 - _t379*_t562 - _t380*_t562 - _t381*_t507 - _t382*_t507 - _t439*_t833 - _t440*_t834 - _t441*_t835 - _t442*_t836 - _t446*_t568 - _t508*_t777 - _t508*_t778 - _t508*_t781 - _t508*_t782 - _t509*_t779 - _t509*_t780 - _t509*_t783 - _t509*_t784 - _t568*_t800 - _t568*_t805 - _t568*_t823 - _t568*_t824 - _t568*_t825 - _t568*_t826 - _t568*_t827 - _t569;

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
