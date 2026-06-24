/*
  Generated from python/gga_exc/hyb_gga_xc_wb97.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_wb97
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

static inline void z_thr(const xc_func_type *p, double z, double *out) {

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

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (mgamma * mgamma);
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = (x * x * x);
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (x * x * x * x);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t12 = (mgamma * mgamma * mgamma);
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.24e2*_t6;
  const double _t15 = _t14*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = pow(x, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t18 = (mgamma * mgamma * mgamma * mgamma);
  const double _t19 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = pow(x, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = pow(_t3, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*mgamma;
  const double _t24 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.24e2*_t17;
  const double _t26 = pow(x, 0.7e1);
  const double _t27 = _t17*_t5;
  const double _t28 = pow(x, 0.8e1);
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t4*mgamma*x - 0.2e1*_t5*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.10e2*_t1*_t5*_t6 + 0.8e1*_t10*_t13 + _t9*mgamma;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.72e2*_t11*_t12*_t7 - _t15*x - 0.48e2*_t16*_t19;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.312e3*_t1*_t13 - 0.672e3*_t10*_t19 - _t15 + 0.384e3*_t20*_t21*pow(mgamma, 0.5e1);
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t4 - _t22*mgamma;
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = -_t23*_t8 + 0.4e1*_t24*_t5 + _t9*x;
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = 0.44e2*_t10*_t11*_t5 - _t12*_t20*_t25 - 0.22e2*_t2*_t6 + 0.2e1*_t4;
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = 0.264e3*_t11*_t5*_t7 - 0.408e3*_t12*_t16*_t17 + 0.192e3*_t18*_t21*_t26 - 0.48e2*_t6*mgamma*x;
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = 0.2e1*_t11*_t20*mgamma - 0.2e1*_t22;
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = 0.20e2*_t11*_t16*mgamma - 0.12e2*_t26*_t27 - 0.8e1*_t8;
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = -_t1*_t14 + 0.132e3*_t10*_t11*mgamma + 0.96e2*_t12*_t21*_t28 - 0.204e3*_t20*_t27;
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = 0.6e1*_t11*_t20 - _t17*_t23*_t28;
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = -0.84e2*_t17*_t26*mgamma + 0.48e2*_t21*_t5*pow(x, 0.9e1) + 0.36e2*_t24;
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = 0.24e2*_t21*mgamma*pow(x, 0.10e2) - _t25*_t28;
  out[14] = d4f_dmgamma4;
#endif
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/pow(a, 0.5e1);
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t2;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t2/(a * a * a) - 0.1e1 / 0.2e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t2/(a * a * a * a) + (0.7e1 / 0.2e1)*_t2/pow(a, 0.6e1) - 0.1e1 / 0.4e1*_t2/pow(a, 0.8e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t2/pow(a, 0.7e1) + (0.15e2 / 0.4e1)*_t2/pow(a, 0.9e1) - 0.1e1 / 0.8e1*_t2/pow(a, 0.11e2) + 0.24e2*_t3;
  out[4] = d4f_da4;
#endif
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(a, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.9e1 / 0.4e1)*_t2;
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*_t3 - 0.3e1 / 0.2e1*_t2/(a * a * a * a);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.6e1*_t2/pow(a, 0.5e1) + (0.1e1 / 0.8e1)*_t2/pow(a, 0.9e1) - _t4/pow(a, 0.7e1);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.30e2*_t2*_t3 + (0.75e2 / 0.4e1)*_t2/pow(a, 0.8e1) + (0.1e1 / 0.16e2)*_t2/pow(a, 0.12e2) - _t4/pow(a, 0.10e2);
  out[4] = d4f_da4;
#endif
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*(a * a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.4e1*_hc0[0];
#endif

  const double f = _hc0[0]*_t1 + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_t1 + _t2*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.8e1*_hc0[1]*a + _hc0[2]*_t1 + _t2;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.12e2*_hc0[1] + 0.12e2*_hc0[2]*a + _hc0[3]*_t1;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.24e2*_hc0[2] + 0.16e2*_hc0[3]*a + _hc0[4]*_t1;
  out[4] = d4f_da4;
#endif
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux3(p, a, _hc0);
  double _hc1[5];
  att_erf_aux2(p, a, _hc1);
  double _hc2[5];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = a*(-_hc0[0] + _hc1[0]);
  const double _t2 = (0.8e1 / 0.3e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = a*(-_hc0[1] + _hc1[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = a*(-_hc0[2] + _hc1[2]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = a*(-_hc0[3] + _hc1[3]);
#endif

  const double f = -_t2*(_hc2[0] + 0.2e1*_t1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_hc2[0] - 0.16e2 / 0.3e1*_t1 - _t2*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] + 0.2e1*_t3);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] - _t2*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] + 0.2e1*_t4) - 0.32e2 / 0.3e1*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.32e2*_hc0[1] - 0.32e2*_hc1[1] - 0.8e1*_hc2[2] - _t2*(-0.6e1*_hc0[2] + 0.6e1*_hc1[2] + _hc2[3] + 0.2e1*_t5) - 0.16e2*_t4;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.64e2*_hc0[2] - 0.64e2*_hc1[2] - 0.32e2 / 0.3e1*_hc2[3] - _t2*(-0.8e1*_hc0[3] + 0.8e1*_hc1[3] + _hc2[4] + 0.2e1*a*(-_hc0[4] + _hc1[4])) - 0.64e2 / 0.3e1*_t5;
  out[4] = d4f_da4;
#endif
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = _t3*_t5;
  const double _t7 = (_t4 * _t4 * _t4 * _t4);
  const double _t8 = 0.1e1 / 0.44590694400e11 - 0.19e2 / 0.8918138880e10*_t3;
  const double _t9 = pow(_t4, -0.14e2);
  const double _t10 = 0.1e1 / 0.28385280e8 - 0.1e1 / 0.516096e6*_t3;
  const double _t11 = pow(_t4, -0.10e2);
  const double _t12 = 0.1e1 / 0.26880e5 - 0.11e2 / 0.11520e5*_t3;
  const double _t13 = pow(_t4, -0.6e1);
  const double _t14 = 0.1e1 / 0.36e2 - 0.7e1 / 0.36e2*_t3;
  const double _t15 = (0.17e2 / 0.247726080e9)*_t3 - 0.1e1 / 0.1073479680e10;
  const double _t16 = pow(_t4, -0.12e2);
  const double _t17 = (0.13e2 / 0.276480e6)*_t3 - 0.1e1 / 0.829440e6;
  const double _t18 = pow(_t4, -0.8e1);
  const double _t19 = (0.1e1 / 0.64e2)*_t3 - 0.1e1 / 0.960e3;
  const double _t20 = (0.1e1 / (_t7));
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t22 = 0.16e2*_t3;
  const double _t23 = (_t4 * _t4 * _t4);
  const double _t24 = pow(_t4, -0.15e2);
  const double _t25 = pow(_t4, -0.11e2);
  const double _t26 = pow(_t4, -0.7e1);
  const double _t27 = pow(_t4, -0.13e2);
  const double _t28 = pow(_t4, -0.9e1);
  const double _t29 = pow(_t4, -0.5e1);
  const double _t30 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (_t21 * _t21);
  const double _t32 = pow(_t4, -0.16e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = (_t21 * _t21 * _t21);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = (_t21 * _t21 * _t21 * _t21);
#endif
  double _hc0[5];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, _t10*_t11 + _t12*_t13 + _t14/_t5 + _t15*_t16 + _t17*_t18 + _t19*_t20 + (0.32e2 / 0.3e1)*_t3*_t7 + (0.5e1 / 0.3e1)*_t3 - 0.8e1*_t6 + _t8*_t9, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.10e2*_t10*_t21*_t25 - 0.6e1*_t12*_t21*_t26 - 0.2e1*_t14*_t21/_t23 - 0.12e2*_t15*_t21*_t27 - 0.8e1*_t17*_t21*_t28 - 0.4e1*_t19*_t21*_t29 - _t21*_t22*_t4 + (0.128e3 / 0.3e1)*_t21*_t23*_t3 - 0.14e2*_t21*_t24*_t8, _hc0[1]*_t30);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, 0.110e3*_t10*_t16*_t31 + 0.72e2*_t11*_t17*_t31 + 0.42e2*_t12*_t18*_t31 + 0.20e2*_t13*_t19*_t31 + 0.6e1*_t14*_t20*_t31 + 0.156e3*_t15*_t31*_t9 - _t22*_t31 + 0.210e3*_t31*_t32*_t8 + 0.128e3*_t31*_t6, _hc0[2]*(_t30 * _t30));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, -0.1320e4*_t10*_t27*_t33 - 0.336e3*_t12*_t28*_t33 - 0.24e2*_t14*_t29*_t33 - 0.2184e4*_t15*_t24*_t33 - 0.720e3*_t17*_t25*_t33 - 0.120e3*_t19*_t26*_t33 + 0.256e3*_t3*_t33*_t4 - 0.3360e4*_t33*_t8/pow(_t4, 0.17e2), _hc0[3]*(_t30 * _t30 * _t30));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, 0.17160e5*_t10*_t34*_t9 + 0.3024e4*_t11*_t12*_t34 + 0.120e3*_t13*_t14*_t34 + 0.32760e5*_t15*_t32*_t34 + 0.7920e4*_t16*_t17*_t34 + 0.840e3*_t18*_t19*_t34 + 0.256e3*_t3*_t34 + 0.57120e5*_t34*_t8/pow(_t4, 0.18e2), _hc0[4]*(_t30 * _t30 * _t30 * _t30));
  out[4] = d4f_da4;
#endif
}

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {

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
  attenuation_erf(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t6*_t8, _hc0);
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063883732000000002*rs + 0.03109;
  const double _t20 = -_t19;
  const double _t21 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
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
  const double _t45 = 0.0021973866044103793*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698273699999998*_t46 - 0.2194783005*_t47 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.04459485186*_t46 - 0.17489865899999998*_t47 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279982860000002*_t46 - 0.2361579087*_t47 - 0.061303990160000002*rs - 0.2230841432;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.0132882934*_t8;
  const double _t62 = 0.58482233974552045*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063883732000000002*_t23 - _t45 - _t61;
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
  const double _t71 = -0.07639991430000001*_t69 + 0.11807895435*_t70 - 0.061303990160000002;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947732088207587*_t52;
  const double _t81 = -0.02229742593*_t69 + 0.087449329499999992*_t70 - 0.033551767079999996;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559965720000004*_t46 - 0.4723158174*_t47 - 0.12260798032*rs - 0.4461682864;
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
  const double _t96 = -0.089189703719999999*_t46 - 0.34979731799999997*_t47 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078491368499999992*_t69 + 0.10973915025*_t70 - 0.038873070599999997;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31396547399999997*_t46 - 0.438956601*_t47 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020057286198268969*_t46 + 0.0028042185857914933*_t47 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608979078130226*_t46 - 0.0062762711590720255*_t47 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t64*(0.00019598426020565857*_t46 + 0.00076863994083187757*_t47 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199957150000005*_t118 - 0.17711843152500001*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864880200000001*_t78;
  const double _t124 = 0.0265765868*rs + 0.124364;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.006592159813231138*_t81;
  const double _t131 = 0.039864880200000001*_t83*_t87;
  const double _t132 = -0.15279982860000002*_t69 + 0.2361579087*_t70 - 0.12260798032;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148712965*_t118 - 0.13117399424999998*_t119;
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
  const double _t147 = -0.61119931440000008*_t46 - 0.94463163480000001*_t47 - 0.24521596064000001*rs - 0.89233657280000001;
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
  const double _t158 = 1.1696446794910409*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.006592159813231138*_t98;
  const double _t161 = -0.04459485186*_t69 + 0.17489865899999998*_t70 - 0.067103534159999992;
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
  const double _t173 = -0.45839948580000006*_t46 - 0.70847372610000003*_t47 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837940744*_t46 - 0.69959463599999994*_t47 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378455557999999*_t46 - 0.52469597699999992*_t47 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039245684249999996*_t118 - 0.16460872537499999*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698273699999998*_t69 + 0.2194783005*_t70 - 0.077746141199999994;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62793094799999993*_t46 - 0.877913202*_t47 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47094821099999995*_t46 - 0.65843490149999995*_t47 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015042964648701725*_t69 - 0.0021031639393436202*_t70 + 0.00074500704726824379) + _t102*_t187 + 0.019165119600000002*_t108 - 0.019165119600000002*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947732088207587*rs - 0.039503579405130412) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.0127767464*rs - 0.062179999999999999) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.0030456734308597672*_t69 + 0.0047072033693040189*_t70 - 0.0024438762235103788) + _t64*(0.00014698819515424394*_t69 - 0.00057647995562390821*_t70 + 0.00022117861060766742) + 0.006592159813231138*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299935725000008*_t210 + 0.44279607881250005*_t211);
  const double _t213 = 0.1063063472*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053153173599999999*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053153173599999999*_t133;
  const double _t222 = 0.1063063472*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.07639991430000001*_t118 - 0.35423686305000002*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032487183262504181*_t46 + 0.050210169272576204*_t47 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t229 = 0.01624359163125209*_t46 + 0.025105084636288102*_t47 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016723069447499999*_t210 + 0.32793498562499995*_t211);
  const double _t235 = -0.22919974290000003*_t69 + 0.35423686305000002*_t70 - 0.18391197048000002;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559965720000004*_t69 + 0.4723158174*_t70 - 0.24521596064000001);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679897160000012*_t46 - 1.4169474522000001*_t47 - 0.36782394096000004*rs - 1.3385048592);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087895464176415174*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017579092835283035*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670192365612*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.02229742593*_t118 - 0.26234798849999996*_t119;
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
  const double _t280 = 0.0087895464176415174*_t17*_t179;
  const double _t281 = -0.066892277789999996*_t69 + 0.26234798849999996*_t70 - 0.10065530123999999;
  const double _t282 = _t156*_t158*_t91;
  const double _t283 = _t281*_t282;
  const double _t284 = _t161*_t282;
  const double _t285 = _t282*_t81;
  const double _t286 = _t180*(-0.089189703719999999*_t69 + 0.34979731799999997*_t70 - 0.13420706831999998);
  const double _t287 = _t158*_t161;
  const double _t288 = _t179*_t287;
  const double _t289 = _t127*_t77*(-0.76399914300000016*_t46 - 1.1807895435*_t47 - 0.3065199508*rs - 1.115420716);
  const double _t290 = _t274*_t289;
  const double _t291 = _t289*_t84;
  const double _t292 = _t173*_t84;
  const double _t293 = _t127*_t292*_t77;
  const double _t294 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t295 = _t294*(-0.26756911115999998*_t46 - 1.0493919539999998*_t47 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t296 = _t177*_t294;
  const double _t297 = _t294*_t96;
  const double _t298 = 0.0087895464176415174*_t185;
  const double _t299 = _t287*_t52;
  const double _t300 = _t178*_t90;
  const double _t301 = _t177*_t299*_t300;
  const double _t302 = _t258*_t300*_t97;
  const double _t303 = _t300*_t81;
  const double _t304 = _t163*_t177*_t303;
  const double _t305 = _t158*_t303*_t97;
  const double _t306 = _t14*_t55*_t97;
  const double _t307 = _t281*_t306*_t89;
  const double _t308 = _t184*_t299;
  const double _t309 = _t184*_t261*_t96;
  const double _t310 = _t147*_t148*_t292*_t86;
  const double _t311 = _t14*_t155*_t92*(-0.22297425930000001*_t46 - 0.87449329499999995*_t47 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t312 = _t177*_t311;
  const double _t313 = _t311*_t96;
  const double _t314 = _t14*_t155*_t183*_t92*_t96;
  const double _t315 = _t177*_t178*_t183*_t306;
  const double _t316 = 0.025553492800000001*_t196;
  const double _t317 = _t20*(0.078491368499999992*_t118 - 0.32921745074999997*_t119);
  const double _t318 = 0.2e1*_t20;
  const double _t319 = -0.23547410549999997*_t69 + 0.32921745074999997*_t70 - 0.11661921179999998;
  const double _t320 = _t106*_t191;
  const double _t321 = 0.2e1*_t194;
  const double _t322 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t323 = _t318*_t322;
  const double _t324 = _t205*_t207;
  const double _t325 = _t105*_t202*_t48;
  const double _t326 = _t201*_t325;
  const double _t327 = _t206*_t51;
  const double _t328 = _t107*_t190;
  const double _t329 = _t328*(-0.78491368499999992*_t46 - 1.0973915025000001*_t47 - 0.19436535299999999*rs - 0.96343246500000013);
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
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.0265765868*_t60 + _t73 + _t79*_t80 + _t88;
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
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.006592159813231138*_hc0[0] - 0.006592159813231138*_hc1[0] + 0.013184319626462276) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864880200000001*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.006592159813231138*_hc0[1] + 0.006592159813231138*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053153173599999999*_t121 + 3.5089340384731225*_t13*_t17*_t251 + 0.0087895464176415174*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017579092835283035*_hc0[0] + 0.017579092835283035*_hc1[0] - 0.035158185670566069) + _t17*_t18*(_t100*(-0.0010028643099134484*_t118 + 0.0042063278786872394*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t327 - _t101*_t194*_t195 - _t101*_t200*_t325 + _t101*_t316 + _t102*(-0.058868526374999994*_t210 + 0.41152181343749994*_t211) + _t103*_t245 + _t109*_t214 - 0.051106985600000002*_t110*_t199 - 0.025553492800000001*_t110*_t324 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t325 + _t111*_t207*_t319 - _t111*_t329 - 0.025553492800000001*_t113*_t193 + _t113*_t317 + _t149*_t228 + _t149*_t229 - 0.017579092835283035*_t157 + _t179*(-0.0015678740816452686*_t46 - 0.0061491195266550206*_t47 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t179*(-0.00078393704082263429*_t46 - 0.0030745597633275103*_t47 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t187*_t196*_t318 - 0.051106985600000002*_t192 + _t193*_t316 + 0.3e1*_t194*_t199 - _t196*_t317 + 0.2e1*_t197*_t320 - _t197*_t326 - _t20*_t201*_t329 + _t200*_t322 + _t201*_t202*_t327*_t48 + _t201*_t323 - _t203*_t321 + _t203*(-0.016045828958615175*_t46 - 0.022433748686331946*_t47 - 0.0039733709187639663*rs - 0.019695251646131003) + _t203*(-0.0080229144793075875*_t46 - 0.011216874343165973*_t47 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t204*(-0.31396547399999997*_t69 + 0.438956601*_t70 - 0.15549228239999999) - _t206*_t328 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184319626462274*rs + 0.11851073821539124) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t283 + _t284 + _t285 - _t286 - _t288 + _t290 + _t291 + _t293 + _t295 + _t296 + _t297 - _t298 - _t301 - _t302 - _t304 - _t305 + _t307 + _t308 + _t309 - _t310 - _t312 - _t313 - _t314 + _t315 + _t318*_t319*_t320 + _t320*_t321 + _t321*_t324 - _t321*_t326 + _t323*(-0.9418964219999999*_t46 - 1.3168698029999999*_t47 - 0.23323842359999997*rs - 1.156118958) + _t59*(0.0020304489539065113*_t118 - 0.0094144067386080377*_t119) + _t64*(-9.7992130102829287e-5*_t118 + 0.0011529599112478164*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t283 - _t17*_t284 - _t17*_t285 + _t17*_t286 + _t17*_t288 - _t17*_t295 - _t17*_t296 - _t17*_t297 + _t17*_t298 + _t17*_t301 + _t17*_t302 + _t17*_t304 + _t17*_t305 - _t17*_t307 - _t17*_t308 - _t17*_t309 + _t17*_t312 + _t17*_t313 + _t17*_t314 - _t17*_t315 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t290 - _t291 - _t293 + _t310;
  out[14] = d4f_drs4;
#endif
}

static inline void wb97_fx(const xc_func_type *p, double xs, double *out) {
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  double _hc0[15];
  b97_u(p, 0.0040000000000000001, xs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.2e1*params->c_x[2];
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = _hc0[1]*params->c_x[3];
  const double _t6 = 0.3e1*_t1;
  const double _t7 = _hc0[1]*params->c_x[4];
  const double _t8 = 0.4e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = 0.6e1*params->c_x[3];
  const double _t11 = _hc0[0]*_t9;
  const double _t12 = _t6*params->c_x[3];
  const double _t13 = _t8*params->c_x[4];
  const double _t14 = _t1*params->c_x[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.6e1*params->c_x[2];
  const double _t16 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t17 = 0.18e2*_hc0[0];
  const double _t18 = 0.24e2*params->c_x[4];
  const double _t19 = 0.36e2*_hc0[2];
  const double _t20 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = ((_hc0[2]) * (_hc0[2]));
#endif

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c_x[4] + _hc0[0]*params->c_x[1] + _t1*params->c_x[2] + _t2*params->c_x[3] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*_t4 + _hc0[1]*params->c_x[1] + _t5*_t6 + _t7*_t8;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = _hc0[2]*_t12 + _hc0[2]*_t13 + _hc0[2]*_t4 + _hc0[2]*params->c_x[1] + _t10*_t11 + 0.12e2*_t14*_t9 + _t3*_t9;
  out[2] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = _hc0[0]*_t16*_t18 + _hc0[1]*_hc0[2]*_t15 + _hc0[2]*_t17*_t5 + _hc0[3]*_t12 + _hc0[3]*_t13 + _hc0[3]*_t4 + _hc0[3]*params->c_x[1] + _t10*_t16 + _t19*_t20;
  out[3] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs4 = 0.24e2*_hc0[0]*_hc0[3]*_t5 + ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18 + 0.8e1*_hc0[1]*_hc0[3]*params->c_x[2] + 0.144e3*_hc0[2]*_t11*params->c_x[4] + 0.48e2*_hc0[3]*_t20 + _hc0[4]*_t12 + _hc0[4]*_t13 + _hc0[4]*_t4 + _hc0[4]*params->c_x[1] + 0.36e2*_t14*_t21 + _t15*_t21 + _t17*_t21*params->c_x[3] + _t19*_t9*params->c_x[3];
  out[4] = d4f_dxs4;
#endif
}

static inline void wb97_x_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  double _hc0[15];
  lda_x_erf_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[5];
  wb97_fx(p, xs0, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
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
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[1]);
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
  const double d2f_dxs02 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[2]);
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
  const double d3f_dxs03 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[3]);
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[4]);
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, 0, _hc0[5]*_hc1[0]);
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[1]);
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[2]);
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[3]);
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[0]);
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[1]);
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[2]);
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, 0, _hc0[12]*_hc1[0]);
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = my_piecewise3(_t1, 0, _hc0[12]*_hc1[1]);
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = my_piecewise3(_t1, 0, _hc0[14]*_hc1[0]);
  out[34] = d4f_drs4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(n_s);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = pow(sigma_ss, -0.3e1 / 0.2e1);
  const double _t12 = (0.1e1 / 0.4e1)*_t11;
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t15 = (0.1e1 / (sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t17 = (0.3e1 / 0.8e1)*_t16;
  const double _t18 = (0.1e1 / (sigma_ss * sigma_ss));
  const double _t19 = (0.1e1 / 0.4e1)*_t14;
  const double _t20 = _t18*_t19;
  const double _t21 = _t15*_t19;
  const double _t22 = _t12*_t5;
  const double _t25 = (0.1e1 / 0.2e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t17*_t5;
  const double _t29 = _t25*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t33 = (0.4e1 / 0.3e1)*_t6;
  const double _t35 = (0.1e1 / 0.6e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = (0.1e1 / 0.2e1)*_t5;
  const double _t37 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t38 = (0.2e1 / 0.3e1)*_t37;
  const double _t40 = (0.2e1 / 0.3e1)*_t31;
  const double _t41 = _t4*_t8;
  const double _t43 = (0.1e1 / 0.12e2)*_t14;
  const double _t46 = _t35*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _t31*_t33;
  const double _t50 = (0.8e1 / 0.3e1)*_t6;
  const double _t51 = (0.1e1 / 0.3e1)*_t5;
  const double _t52 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t54 = (0.28e2 / 0.9e1)*_t6;
  const double _t55 = (0.2e1 / 0.9e1)*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.4e1 / 0.3e1)*_t31;
  const double _t60 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t61 = (0.14e2 / 0.9e1)*_t60;
  const double _t62 = (0.14e2 / 0.9e1)*_t52;
  const double _t63 = (0.1e1 / 0.9e1)*_t37;
  const double _t64 = _t40*_t8;
  const double _t66 = _t41*_t43;
  const double _t70 = (0.28e2 / 0.3e1)*_t6;
  const double _t71 = 0.4e1*_t31;
  const double _t73 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t74 = _t6*_t73;
  const double _t75 = (0.280e3 / 0.27e2)*_t74;
  const double _t76 = (0.14e2 / 0.27e2)*_t52;
  const double _t77 = _t52*_t54;
  const double _t78 = _t4*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t62*_t8;
  const double _t85 = _t41*_t63;
  const double _t88 = _t4*_t76;
#endif
  double _hc0[35];
  wb97_x_z1(p, _t1*_t4, _t5*_t6, 0, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[5]*_t5;
  const double _t13 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[12]*_t21 - _hc0[9]*_t22;
  const double _t24 = _t23*_t5;
  const double _t26 = -_hc0[9]*_t20 + _t10*_t17 + _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = -_hc0[12]*_t22 + (0.1e1 / 0.4e1)*_hc0[14]*_t14*_t15;
  const double _t30 = -_hc0[12]*_t20 + _hc0[9]*_t27 + _t28*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[5]*_t31;
  const double _t34 = _hc0[15]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc0[9]*_t38;
  const double _t42 = _hc0[19]*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t23*_t31;
  const double _t45 = -_hc0[19]*_t22 + (0.1e1 / 0.4e1)*_hc0[22]*_t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = -_hc0[22]*_t22 + (0.1e1 / 0.4e1)*_hc0[24]*_t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _hc0[5]*_t52;
  const double _t56 = -_hc0[19]*_t46 - _hc0[9]*_t48;
  const double _t57 = -_hc0[19]*_t48 - _hc0[25]*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.4e1 / 0.3e1)*_hc0[9]*_t37;
  const double _t65 = _hc0[12]*_t38;
  const double _t67 = -_hc0[22]*_t66 - _hc0[9]*_t64 - _t65;
  const double _t68 = _hc0[22]*_t38;
  const double _t69 = -_hc0[19]*_t64 - _hc0[28]*_t66 - _t68;
  const double _t72 = _t4*_t57;
  const double _t79 = -_hc0[12]*_t48 - _hc0[22]*_t46;
  const double _t80 = -_hc0[22]*_t48 - _hc0[28]*_t46;
  const double _t81 = _hc0[19]*_t78 + _hc0[9]*_t77 - _t46*_t80 - _t48*_t79;
  const double _t82 = -_hc0[28]*_t48 - _hc0[31]*_t46;
  const double _t83 = _hc0[19]*_t77 + _hc0[25]*_t78 - _t46*_t82 - _t48*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = -_hc0[22]*_t64 - _hc0[24]*_t38 - _hc0[30]*_t66;
  const double _t87 = _t4*_t83;
  const double _t89 = -_hc0[24]*_t48 - _hc0[30]*_t46;
  const double _t90 = -_hc0[30]*_t48 - _hc0[33]*_t46;
  const double _t91 = _hc0[22]*_t77 + _hc0[28]*_t78 - _t46*_t90 - _t48*_t89;
#endif

  const double f = my_piecewise3(_t7, 0, _hc0[0]*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t7, 0, _t1*_t9);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t7, 0, n_s*((0.1e1 / 0.4e1)*_hc0[9]*_t14*_t15 - _t13));
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t7, 0, _t26*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t7, 0, n_s*((0.9e1 / 0.16e2)*_hc0[9]*_t14/(sigma_ss * sigma_ss * sigma_ss) - 0.15e2 / 0.16e2*_t10/pow(sigma_ss, 0.7e1 / 0.2e1) - 0.3e1 / 0.4e1*_t11*_t24 + (0.1e1 / 0.2e1)*_t30*_t5*_t8));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t7, 0, _hc0[0] + n_s*(-_t32*_t33 - _t34*_t35));
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t7, 0, _t36*_t9 + n_s*(-_t39 - _t40*_t9 - _t42*_t43));
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t7, 0, _hc0[9]*_t21 - _t13 + n_s*((0.1e1 / 0.3e1)*_hc0[5]*_t11*_t31 - _t15*_t39 - _t33*_t44 - _t45*_t46));
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t7, 0, _t26 + n_s*((0.1e1 / 0.2e1)*_hc0[9]*_t18*_t37 - 0.1e1 / 0.2e1*_t16*_t32 - _t30*_t48 - _t44*_t47 - _t46*(_hc0[19]*_t27 - _hc0[22]*_t20 + _t29*_t49)));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t7, 0, -_t32*_t50 - _t34*_t51 + n_s*(_t34*_t55 - _t46*_t57 - _t48*_t56 + _t53*_t54));
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t14*_t42 - _t58 - _t59*_t9 + n_s*(_hc0[9]*_t61 + _t42*_t63 - _t46*_t69 - _t48*_t67 - _t56*_t64 + _t62*_t9));
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t7, 0, (0.2e1 / 0.3e1)*_hc0[5]*_t11*_t31 - _t15*_t58 - _t4*_t45*_t51 - _t44*_t50 + n_s*((0.14e2 / 0.9e1)*_hc0[9]*_t15*_t60 + (0.1e1 / 0.3e1)*_t11*_t31*_t56 - 0.7e1 / 0.9e1*_t11*_t53 + (0.2e1 / 0.9e1)*_t2*_t3*_t31*_t45 + (0.28e2 / 0.9e1)*_t23*_t52*_t6 - _t46*((0.1e1 / 0.3e1)*_hc0[19]*_t11*_t31 - _t15*_t68 - _t46*(-_hc0[28]*_t22 + (0.1e1 / 0.4e1)*_hc0[30]*_t14*_t15) - _t48*_t49) - _t48*((0.1e1 / 0.3e1)*_hc0[9]*_t11*_t31 - _t15*_t65 - _t28*_t48 - _t46*_t49) - _t59*_t67*_t8));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t7, 0, _t34*_t40 - _t36*_t72 + _t53*_t70 - _t56*_t6*_t71 + n_s*(-_hc0[5]*_t75 + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t57 - _t34*_t76 - _t46*_t83 - _t48*_t81 + (0.56e2 / 0.9e1)*_t52*_t56*_t6));
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t7, 0, (0.14e2 / 0.3e1)*_hc0[9]*_t60 - _t31*_t47*_t56 - _t36*_t4*_t69 + (0.1e1 / 0.3e1)*_t37*_t42 + (0.14e2 / 0.3e1)*_t52*_t9 - _t6*_t67*_t71 + n_s*(-0.140e3 / 0.27e2*_hc0[9]/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t69 - 0.7e1 / 0.27e2*_t42*_t60 - _t46*(_hc0[19]*_t84 + _hc0[22]*_t61 + _hc0[28]*_t85 - _t46*(-_hc0[28]*_t64 - _hc0[30]*_t38 - _hc0[33]*_t66) - _t48*_t86 - _t64*_t80) - _t48*(_hc0[12]*_t61 + _hc0[22]*_t85 + _hc0[9]*_t84 - _t46*_t86 - _t48*(-_hc0[12]*_t64 - _hc0[14]*_t38 - _hc0[24]*_t66) - _t64*_t79) + (0.28e2 / 0.9e1)*_t52*_t56*_t8 + (0.56e2 / 0.9e1)*_t52*_t6*_t67 - _t64*_t81 - 0.140e3 / 0.27e2*_t73*_t9));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t7, 0, -0.1120e4 / 0.27e2*_hc0[5]*_t74 + (0.16e2 / 0.9e1)*_t2*_t3*_t31*_t57 - 0.16e2 / 0.3e1*_t31*_t6*_t81 - 0.56e2 / 0.27e2*_t34*_t52 - 0.2e1 / 0.3e1*_t5*_t87 + (0.224e3 / 0.9e1)*_t52*_t56*_t6 + n_s*((0.3640e4 / 0.81e2)*_hc0[5]*_t6/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.140e3 / 0.81e2)*_t34*_t73 + _t40*_t87 - _t46*(-_hc0[19]*_t75 - _hc0[25]*_t88 + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t82 - _t46*(_hc0[28]*_t77 + _hc0[31]*_t78 - _t46*(-_hc0[33]*_t48 - _hc0[34]*_t46) - _t48*_t90) - _t48*_t91 + (0.56e2 / 0.9e1)*_t52*_t6*_t80) - _t48*(-_hc0[19]*_t88 - _hc0[9]*_t75 + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t80 - _t46*_t91 - _t48*(_hc0[12]*_t77 + _hc0[22]*_t78 - _t46*_t89 - _t48*(-_hc0[14]*_t48 - _hc0[24]*_t46)) + (0.56e2 / 0.9e1)*_t52*_t6*_t79) + _t52*_t70*_t81 - 0.280e3 / 0.9e1*_t56*_t74 - _t62*_t72));
  out[14] = d4f_dn_s4;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
  const double _t20 = 0.0063883732000000002*rs + 0.03109;
  const double _t21 = -_t20;
  const double _t22 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973866044103793*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698273699999998*_t26 - 0.2194783005*_t27 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.04459485186*_t26 - 0.17489865899999998*_t27 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279982860000002*_t26 - 0.2361579087*_t27 - 0.061303990160000002*rs - 0.2230841432;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.0132882934*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.07639991430000001*_t44 + 0.11807895435*_t45 - 0.061303990160000002;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559965720000004*_t26 - 0.4723158174*_t27 - 0.12260798032*rs - 0.4461682864;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.02229742593*_t44 + 0.087449329499999992*_t45 - 0.033551767079999996;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189703719999999*_t26 - 0.34979731799999997*_t27 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078491368499999992*_t44 + 0.10973915025*_t45 - 0.038873070599999997;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31396547399999997*_t26 - 0.438956601*_t27 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199957150000005*_t87 - 0.17711843152500001*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864880200000001*_t52;
  const double _t92 = 0.0265765868*rs + 0.124364;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864880200000001*_t53*_t57;
  const double _t99 = -0.15279982860000002*_t44 + 0.2361579087*_t45 - 0.12260798032;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119931440000008*_t26 - 0.94463163480000001*_t27 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148712965*_t87 - 0.13117399424999998*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696446794910409*_t13;
  const double _t125 = _t124*_t19;
  const double _t126 = -0.45839948580000006*_t26 - 0.70847372610000003*_t27 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t127 = _t126*_t53;
  const double _t128 = _t127*_t56;
  const double _t129 = _t128*_t82;
  const double _t130 = 0.006592159813231138*_t71;
  const double _t131 = -0.04459485186*_t44 + 0.17489865899999998*_t45 - 0.067103534159999992;
  const double _t132 = _t62*_t63;
  const double _t133 = _t14*_t32;
  const double _t134 = _t132*_t133;
  const double _t135 = _t131*_t134;
  const double _t136 = _t132*_t60;
  const double _t137 = _t133*_t136;
  const double _t138 = _t131*_t68;
  const double _t139 = _t133*_t138;
  const double _t140 = _t68*_t69;
  const double _t141 = _t140*_t60;
  const double _t142 = _t124*_t141;
  const double _t143 = -0.17837940744*_t26 - 0.69959463599999994*_t27 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t144 = pow(_t10, -0.5e1);
  const double _t145 = _t144*_t65;
  const double _t146 = _t14*_t145;
  const double _t147 = _t143*_t146;
  const double _t148 = _t146*_t69;
  const double _t149 = -0.13378455557999999*_t26 - 0.52469597699999992*_t27 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t150 = _t149*_t35*_t62;
  const double _t151 = _t150*_t70;
  const double _t152 = 0.039245684249999996*_t87 - 0.16460872537499999*_t88;
  const double _t153 = (_t28 * _t28 * _t28);
  const double _t154 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t155 = pow(_t22, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = -0.15698273699999998*_t44 + 0.2194783005*_t45 - 0.077746141199999994;
  const double _t159 = _t158*_t21;
  const double _t160 = _t77*_t78;
  const double _t161 = _t160*_t28;
  const double _t162 = _t21*_t74;
  const double _t163 = _t31*_t85;
  const double _t164 = _t163*_t74;
  const double _t165 = 0.2e1*_t84;
  const double _t166 = -0.62793094799999993*_t26 - 0.877913202*_t27 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t167 = pow(_t22, -0.5e1);
  const double _t168 = _t167*_t80;
  const double _t169 = _t168*_t21;
  const double _t170 = -0.47094821099999995*_t26 - 0.65843490149999995*_t27 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t171 = _t170*_t84;
  const double _t172 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = pow(rs, -2.5);
  const double _t174 = pow(rs, -0.7e1 / 0.2e1);
  const double _t175 = _t40*(-0.057299935725000008*_t173 + 0.44279607881250005*_t174);
  const double _t176 = 0.1063063472*_t97;
  const double _t177 = (_t46 * _t46)*_t49;
  const double _t178 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t179 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t180 = 0.053153173599999999*_t48;
  const double _t181 = _t103*_t180;
  const double _t182 = _t102*_t46;
  const double _t183 = _t180*_t182;
  const double _t184 = 0.053153173599999999*_t100;
  const double _t185 = 0.1063063472*_t108*_t53;
  const double _t186 = _t105*_t49*_t99;
  const double _t187 = _t2*_t99;
  const double _t188 = 0.3e1*_t108*_t187;
  const double _t189 = 0.07639991430000001*_t87 - 0.35423686305000002*_t88;
  const double _t190 = _t189*_t2*_t57;
  const double _t191 = 0.032487183262504181*_t26 + 0.050210169272576204*_t27 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t192 = 0.01624359163125209*_t26 + 0.025105084636288102*_t27 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t193 = _t102*_t82;
  const double _t194 = 0.2e1*_t193*_t89;
  const double _t195 = _t189*_t193;
  const double _t196 = 0.3e1*_t107*_t54*_t89;
  const double _t197 = -0.22919974290000003*_t44 + 0.35423686305000002*_t45 - 0.18391197048000002;
  const double _t198 = 0.2e1*_t2;
  const double _t199 = _t50*_t96;
  const double _t200 = _t198*_t199;
  const double _t201 = _t197*_t200;
  const double _t202 = 0.2e1*_t187*_t199;
  const double _t203 = _t200*_t46;
  const double _t204 = _t114*(-0.30559965720000004*_t44 + 0.4723158174*_t45 - 0.24521596064000001);
  const double _t205 = 0.2e1*_t99;
  const double _t206 = _t114*_t205;
  const double _t207 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t208 = _t198*_t207;
  const double _t209 = _t208*(-0.91679897160000012*_t26 - 1.4169474522000001*_t27 - 0.36782394096000004*rs - 1.3385048592);
  const double _t210 = _t111*_t208;
  const double _t211 = _t109*_t207;
  const double _t212 = _t43*(-0.016723069447499999*_t173 + 0.32793498562499995*_t174);
  const double _t213 = _t132*(_t60 * _t60);
  const double _t214 = _t128*_t180;
  const double _t215 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t216 = _t56*_t82;
  const double _t217 = _t197*_t216*_t53;
  const double _t218 = _t103*_t112;
  const double _t219 = _t111*_t198*_t218;
  const double _t220 = _t218*_t54;
  const double _t221 = _t111*_t2;
  const double _t222 = _t112*_t182;
  const double _t223 = _t221*_t222;
  const double _t224 = _t109*_t222;
  const double _t225 = _t126*_t205*_t216;
  const double _t226 = 0.3e1*_t105*_t127*_t38;
  const double _t227 = 0.0087895464176415174*_t32;
  const double _t228 = _t131*_t227;
  const double _t229 = _t132*_t228;
  const double _t230 = _t136*_t227;
  const double _t231 = _t228*_t68;
  const double _t232 = 0.017579092835283035*_t141;
  const double _t233 = _t131*_t14;
  const double _t234 = _t136*_t233;
  const double _t235 = 1.7544670192365612*_t13;
  const double _t236 = _t235*_t60;
  const double _t237 = _t138*_t236;
  const double _t238 = _t51*_t95*(-0.76399914300000016*_t26 - 1.1807895435*_t27 - 0.3065199508*rs - 1.115420716);
  const double _t239 = _t221*_t238;
  const double _t240 = _t238*_t54;
  const double _t241 = _t126*_t54;
  const double _t242 = _t241*_t51*_t95;
  const double _t243 = _t117*_t124*_t132*_t32;
  const double _t244 = 0.02229742593*_t87 - 0.26234798849999996*_t88;
  const double _t245 = _t134*_t244;
  const double _t246 = _t117*_t140*_t235;
  const double _t247 = _t133*_t244*_t68;
  const double _t248 = 0.0087895464176415174*_t145*_t19;
  const double _t249 = -0.066892277789999996*_t44 + 0.26234798849999996*_t45 - 0.10065530123999999;
  const double _t250 = _t122*_t124*_t64;
  const double _t251 = _t249*_t250;
  const double _t252 = _t131*_t250;
  const double _t253 = _t250*_t60;
  const double _t254 = _t146*(-0.089189703719999999*_t44 + 0.34979731799999997*_t45 - 0.13420706831999998);
  const double _t255 = _t124*_t131;
  const double _t256 = _t145*_t255;
  const double _t257 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t258 = _t257*(-0.26756911115999998*_t26 - 1.0493919539999998*_t27 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t259 = _t143*_t257;
  const double _t260 = _t257*_t69;
  const double _t261 = _t111*_t112*_t241*_t56;
  const double _t262 = 0.0087895464176415174*_t151;
  const double _t263 = _t255*_t32;
  const double _t264 = _t144*_t63;
  const double _t265 = _t143*_t263*_t264;
  const double _t266 = _t233*_t264*_t70;
  const double _t267 = _t264*_t60;
  const double _t268 = _t133*_t143*_t267;
  const double _t269 = _t267*_t70;
  const double _t270 = _t249*_t62;
  const double _t271 = _t35*_t70;
  const double _t272 = _t271*_t67;
  const double _t273 = _t150*_t263;
  const double _t274 = _t150*_t236*_t69;
  const double _t275 = _t121*_t65*(-0.22297425930000001*_t26 - 0.87449329499999995*_t27 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t276 = _t275*_t67;
  const double _t277 = _t121*_t149*_t65*_t69;
  const double _t278 = _t143*_t144*_t149;
  const double _t279 = 0.025553492800000001*_t161;
  const double _t280 = _t21*(0.078491368499999992*_t87 - 0.32921745074999997*_t88);
  const double _t281 = 0.2e1*_t21;
  const double _t282 = -0.23547410549999997*_t44 + 0.32921745074999997*_t45 - 0.11661921179999998;
  const double _t283 = _t156*_t79;
  const double _t284 = 0.2e1*_t159;
  const double _t285 = _t153*_t154/pow(_t22, 0.7e1);
  const double _t286 = _t281*_t285;
  const double _t287 = _t170*_t172;
  const double _t288 = _t14*_t271;
  const double _t289 = _t167*_t28*_t78;
  const double _t290 = _t166*_t289;
  const double _t291 = _t171*_t31;
  const double _t292 = _t14*_t275;
  const double _t293 = _t155*_t80;
  const double _t294 = _t293*(-0.78491368499999992*_t26 - 1.0973915025000001*_t27 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482233974552045*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063883732000000002*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608979078130226*_t26 - 0.0062762711590720255*_t27 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t42*(0.00019598426020565857*_t26 + 0.00076863994083187757*_t27 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020057286198268969*_t26 + 0.0028042185857914933*_t27 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t74*_t75 + _t84*_t86) + 0.0043947732088207587*_t32*_t59 - 0.0265765868*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t125 + _t129 + _t130*_t19 + _t135*_t19 + _t137*_t19 - _t139*_t19 - _t142*_t19 + _t147*_t19 + _t148*_t19 - _t151*_t67 + _t17*_t66*(-0.013184319626462276*_t16 - 0.006592159813231138*_t18 + 0.013184319626462276) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947732088207587*rs - 0.039503579405130412) - _t129 - _t130 - _t135 - _t137 + _t139 + _t14*_t151 + _t142 - _t147 - _t148 + _t152*_t75 + _t157*(-0.0127767464*rs - 0.062179999999999999) - _t159*_t161 + _t159*_t86 - _t161*_t162 + _t164*_t165 - _t166*_t169 - _t168*_t84 + _t171*_t172 + _t39*(-0.0030456734308597672*_t44 + 0.0047072033693040189*_t45 - 0.0024438762235103788) + _t42*(0.00014698819515424394*_t44 - 0.00057647995562390821*_t45 + 0.00022117861060766742) + 0.006592159813231138*_t66 + _t73*(0.0015042964648701725*_t44 - 0.0021031639393436202*_t45 + 0.00074500704726824379) + 0.019165119600000002*_t81 - 0.019165119600000002*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864880200000001*_t39*_t46 + 0.006592159813231138*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t177*_t48 - _t113*_t191 - _t113*_t192 + 0.0087895464176415174*_t117*_t59 + _t123*_t17*(0.035158185670566069*_t16 + 0.017579092835283035*_t18 - 0.035158185670566069) + _t125*_t269 + 3.5089340384731225*_t13*_t19*_t215 - _t143*_t248 + _t143*_t276 + _t175 - _t176 + _t178*_t179 + _t181 + _t183 - _t184 - _t185 - _t186 + _t188 - _t19*_t212 - _t19*_t229 - _t19*_t230 + _t19*_t231 + _t19*_t232 + _t19*_t234 - _t19*_t237 + _t19*_t243 + _t19*_t245 - _t19*_t246 - _t19*_t247 - _t19*_t251 - _t19*_t252 - _t19*_t253 + _t19*_t254 + _t19*_t256 - _t19*_t258 - _t19*_t259 - _t19*_t260 + _t19*_t262 + _t19*_t265 + _t19*_t266 + _t19*_t268 - _t19*_t273 - _t19*_t274 + _t19*(_t113*_t191 + _t113*_t192 - 0.017579092835283035*_t123 - _t124*_t269 - _t14*_t277 - _t143*_t292 + _t145*(-0.0015678740816452686*_t26 - 0.0061491195266550206*_t27 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t145*(-0.00078393704082263429*_t26 - 0.0030745597633275103*_t27 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t152*_t161*_t281 + 0.3e1*_t152*_t163*_t84 - 0.051106985600000002*_t157 + _t158*_t279 - _t158*_t289*_t84 - 0.025553492800000001*_t158*_t86 - _t159*_t160*_t74 + 0.3e1*_t159*_t164 + _t160*_t20*(_t74 * _t74) - _t161*_t280 + 0.2e1*_t162*_t283 - _t162*_t290 - 0.051106985600000002*_t164*_t83 + _t165*_t285 - _t165*_t289*_t74 + _t166*_t167*_t28*_t291 - _t166*_t21*_t294 + _t166*_t286 - _t168*_t284 + _t168*(-0.016045828958615175*_t26 - 0.022433748686331946*_t27 - 0.0039733709187639663*rs - 0.019695251646131003) + _t168*(-0.0080229144793075875*_t26 - 0.011216874343165973*_t27 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t169*(-0.31396547399999997*_t44 + 0.438956601*_t45 - 0.15549228239999999) - _t171*_t293 + _t172*_t282*_t84 - _t175 + _t176 + _t177*_t82 - _t178*_t179 - _t181 - _t183 + _t184 + _t185 + _t186 - _t188 - _t190 + _t194 + _t195 - _t196 - _t201 - _t202 - _t203 + _t204 + _t206 - _t209 - _t210 - _t211 + _t212 + _t213*_t76 + _t214 + _t215*(0.013184319626462274*rs + 0.11851073821539124) - _t217 + _t219 + _t220 + _t223 + _t224 - _t225 - _t226 + _t229 + _t230 - _t231 - _t232 - _t234 + _t237 + _t239 + _t240 + _t242 - _t243 - _t245 + _t246 + _t247 + _t251 + _t252 + _t253 - _t254 - _t256 + _t258 + _t259 + _t260 - _t261 - _t262 - _t265 - _t266 - _t268 + _t270*_t288 + _t273 + _t274 + _t278*_t288 + _t279*_t74 + _t280*_t86 + _t281*_t282*_t283 + _t283*_t284 + _t284*_t287 - _t284*_t290 + _t286*(-0.9418964219999999*_t26 - 1.3168698029999999*_t27 - 0.23323842359999997*rs - 1.156118958) - 0.025553492800000001*_t287*_t83 + 0.3e1*_t291*_t74*_t77 - _t292*_t69 - _t294*_t84 + _t39*(0.0020304489539065113*_t87 - 0.0094144067386080377*_t88) + _t42*(-9.7992130102829287e-5*_t87 + 0.0011529599112478164*_t88) + _t73*(-0.0010028643099134484*_t87 + 0.0042063278786872394*_t88) + _t75*(-0.058868526374999994*_t173 + 0.41152181343749994*_t174) + (_t28 * _t28 * _t28 * _t28)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) + _t190 - _t194 - _t195 + _t196 + _t201 + _t202 + _t203 - _t204 - _t206 + _t209 + _t210 + _t211 + _t213*_t67 - _t214 + _t217 - _t219 - _t220 - _t223 - _t224 + _t225 + _t226 - _t239 - _t240 - _t242 - _t248*_t69 + _t261 - _t270*_t272 - _t272*_t278 + _t276*_t69 + _t277*_t67 - 0.053153173599999999*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279982860000002*_t8 - 0.2361579087*_t9 - 0.061303990160000002*rs - 0.2230841432;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.07639991430000001*_t15 + 0.11807895435*_t16 - 0.061303990160000002;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559965720000004*_t8 - 0.4723158174*_t9 - 0.12260798032*rs - 0.4461682864;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199957150000005*_t28 - 0.17711843152500001*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279982860000002*_t15 + 0.2361579087*_t16 - 0.12260798032;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119931440000008*_t8 - 0.94463163480000001*_t9 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839948580000006*_t8 - 0.70847372610000003*_t9 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053153173599999999*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.07639991430000001*_t28 - 0.35423686305000002*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919974290000003*_t15 + 0.35423686305000002*_t16 - 0.18391197048000002;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = _t2*_t22*_t34*(-0.76399914300000016*_t8 - 1.1807895435*_t9 - 0.3065199508*rs - 1.115420716);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.0132882934*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.0265765868*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864880200000001*_t18 + _t2*_t31 + 0.039864880200000001*_t23 + _t24*_t39 - 0.039864880200000001*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.0265765868*rs - 0.124364) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079729760400000002*rs + 0.37309199999999998)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299935725000008*pow(rs, -2.5) + 0.44279607881250005/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t25*_t34*_t49 + _t24*_t53 + _t25*_t58 - _t25*_t64 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053153173599999999*_t31 - 0.1063063472*_t36 - 0.053153173599999999*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.1063063472*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 - _t45*_t64 + _t47*(-0.032487183262504181*_t8 - 0.050210169272576204*_t9 - 0.013034006525388686*rs - 0.047430520763667439) + _t47*(-0.01624359163125209*_t8 - 0.025105084636288102*_t9 - 0.0065170032626943432*rs - 0.023715260381833719) - _t48*(-0.30559965720000004*_t15 + 0.4723158174*_t16 - 0.24521596064000001) + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679897160000012*_t8 - 1.4169474522000001*_t9 - 0.36782394096000004*rs - 1.3385048592);
  out[4] = d4f_drs4;
#endif
}

static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0060000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.00086399999999999997*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.012*_t4*x - 7.2000000000000002e-5*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.00035999999999999997*_t1*_t6 + 0.012*_t4 + 1.728e-6*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -6.220800000000001e-8*_t10*pow(x, 0.5e1) + 1.5551999999999999e-5*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 6.7391999999999994e-5*_t1*_t8 - 8.7091200000000012e-7*_t10*_t7 - _t9 + 2.9859840000000005e-9*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.20000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.96000000000000019*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.40000000000000002*_t4*x - 0.080000000000000016*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.40000000000000008*_t1*_t6 + 0.40000000000000002*_t4 + 0.064000000000000015*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.076800000000000035*_t10*pow(x, 0.5e1) + 0.57600000000000007*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 2.4960000000000004*_t1*_t8 - 1.0752000000000004*_t10*_t7 - _t9 + 0.12288000000000006*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t2, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, POW_1_3(0.6e1)*_t2, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t3, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t3, _hc4);
  const double _t4 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]);

  const double zk = (0.2e1*_hc0[0] + na*(_t4*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[3] + ((_hc4[0]) * (_hc4[0]))*params->c_ss[2] + _hc4[0]*params->c_ss[1] + params->c_ss[0]) + (_hc2[0] - _t4)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[3] + ((_hc3[0]) * (_hc3[0]))*params->c_ab[2] + _hc3[0]*params->c_ab[1] + params->c_ab[0])))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t14 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t22 = _t9/(na * na * POW_1_3(na));
  const double _t23 = (0.4e1 / 0.3e1)*_t22;
  const double _t34 = _t6*_t7/_t8;
  const double _t35 = (0.1e1 / 0.2e1)*_t34;
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, _t3*_t4, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, _t4*_t5, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t10, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t10, _hc4);
  const double _t11 = ((_hc4[0]) * (_hc4[0]));
  const double _t12 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t13 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t11*params->c_ss[2] + _t12*params->c_ss[3] + params->c_ss[0];
  const double _t15 = 0.2e1*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t16 = _hc2[0] - _t15;
  const double _t17 = ((_hc3[0]) * (_hc3[0]));
  const double _t18 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t17*params->c_ab[2] + _t18*params->c_ab[3] + params->c_ab[0];
  const double _t20 = _t13*_t15 + _t16*_t19;
  const double _t21 = 0.2e1*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_hc1[1]*_t3*_t6);
  const double _t24 = _hc4[1]*params->c_ss[1];
  const double _t25 = _hc4[0]*params->c_ss[2];
  const double _t26 = _hc4[1]*_t22;
  const double _t27 = _t11*params->c_ss[3];
  const double _t28 = _t12*params->c_ss[4];
  const double _t29 = _hc3[1]*params->c_ab[1];
  const double _t30 = _hc3[0]*params->c_ab[2];
  const double _t31 = _hc3[1]*_t22;
  const double _t32 = _t17*params->c_ab[3];
  const double _t33 = _t18*params->c_ab[4];
  const double _t36 = _hc4[1]*_t34;
  const double _t37 = _hc3[1]*_t34;

  const double zk = (0.2e1*_hc0[0] + _t20*na)/na;
  const double dF_dna = _hc0[5] + _t20 + na*(_t13*_t21 + _t15*(-_t23*_t24 - 0.8e1 / 0.3e1*_t25*_t26 - 0.4e1*_t26*_t27 - 0.16e2 / 0.3e1*_t26*_t28) + _t16*(-_t23*_t29 - 0.8e1 / 0.3e1*_t30*_t31 - 0.4e1*_t31*_t32 - 0.16e2 / 0.3e1*_t31*_t33) + _t19*(-0.1e1 / 0.6e1*_hc2[1]*_t5*_t6 - _t21));
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + na*(_t15*(_t24*_t35 + _t25*_t36 + (0.3e1 / 0.2e1)*_t27*_t36 + 0.2e1*_t28*_t36) + _t16*(_t29*_t35 + _t30*_t37 + (0.3e1 / 0.2e1)*_t32*_t37 + 0.2e1*_t33*_t37));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t14 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = _t28*_t9;
  const double _t30 = (0.4e1 / 0.3e1)*_t29;
  const double _t34 = 0.4e1*params->c_ss[3];
  const double _t37 = (0.16e2 / 0.3e1)*_t29;
  const double _t42 = 0.4e1*params->c_ab[3];
  const double _t47 = _t7/_t8;
  const double _t48 = _t47*_t6;
  const double _t49 = (0.1e1 / 0.2e1)*_t48;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = (0.1e1 / 0.36e2)*_t58/(M_CBRTPI * M_CBRTPI);
  const double _t61 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t62 = (0.16e2 / 0.9e1)*_t61;
  const double _t63 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t66 = _t61*_t63;
  const double _t67 = (0.32e2 / 0.9e1)*_t66;
  const double _t69 = _t9/(na * na * na * POW_1_3(na));
  const double _t70 = (0.28e2 / 0.9e1)*_t69;
  const double _t76 = (0.16e2 / 0.3e1)*_t66;
  const double _t79 = (0.64e2 / 0.9e1)*_t66;
  const double _t80 = (0.112e3 / 0.9e1)*_t69;
  const double _t93 = _t63/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t94 = (0.2e1 / 0.3e1)*_t93;
  const double _t95 = (0.4e1 / 0.3e1)*_t93;
  const double _t96 = _t28*_t47;
  const double _t97 = (0.2e1 / 0.3e1)*_t96;
  const double _t104 = (0.4e1 / 0.3e1)*params->c_ab[2];
  const double _t110 = _t6*_t7/pow(gaa, 0.3e1 / 0.2e1);
  const double _t111 = (0.1e1 / 0.4e1)*_t110;
  const double _t112 = _t58/gaa;
  const double _t113 = (0.1e1 / 0.4e1)*_t112;
  const double _t115 = _t112*_t63;
  const double _t116 = (0.1e1 / 0.2e1)*_t115;
  const double _t118 = (0.3e1 / 0.4e1)*_t115;
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, _t3*_t4, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, _t4*_t5, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t10, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t10, _hc4);
  const double _t11 = ((_hc4[0]) * (_hc4[0]));
  const double _t12 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t13 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t11*params->c_ss[2] + _t12*params->c_ss[3] + params->c_ss[0];
  const double _t15 = my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t16 = 0.2e1*_t15;
  const double _t17 = _hc2[0] - _t16;
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t20 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t18*params->c_ab[2] + _t19*params->c_ab[3] + params->c_ab[0];
  const double _t21 = _t13*_t16 + _t17*_t20;
  const double _t22 = _hc1[1]*_t3;
  const double _t23 = my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_t22*_t6);
  const double _t24 = 0.2e1*_t23;
  const double _t25 = _hc2[1]*_t5;
  const double _t26 = -_t24 - 0.1e1 / 0.6e1*_t25*_t6;
  const double _t27 = _t20*_t26;
  const double _t31 = _hc4[1]*params->c_ss[1];
  const double _t32 = _hc4[0]*params->c_ss[2];
  const double _t33 = _hc4[1]*_t29;
  const double _t35 = _t12*params->c_ss[4];
  const double _t36 = _hc4[1]*_t35;
  const double _t38 = -_t11*_t33*_t34 - _t30*_t31 - 0.8e1 / 0.3e1*_t32*_t33 - _t36*_t37;
  const double _t39 = _hc3[1]*params->c_ab[1];
  const double _t40 = _hc3[0]*params->c_ab[2];
  const double _t41 = _hc3[1]*_t29;
  const double _t43 = _t19*params->c_ab[4];
  const double _t44 = _hc3[1]*_t43;
  const double _t45 = -_t18*_t41*_t42 - _t30*_t39 - _t37*_t44 - 0.8e1 / 0.3e1*_t40*_t41;
  const double _t46 = _t17*_t45;
  const double _t50 = _hc4[1]*_t48;
  const double _t51 = _t11*params->c_ss[3];
  const double _t52 = _t31*_t49 + _t32*_t50 + 0.2e1*_t35*_t50 + (0.3e1 / 0.2e1)*_t50*_t51;
  const double _t53 = _hc3[1]*_t48;
  const double _t54 = _t18*params->c_ab[3];
  const double _t55 = _t39*_t49 + _t40*_t53 + 0.2e1*_t43*_t53 + (0.3e1 / 0.2e1)*_t53*_t54;
  const double _t56 = _t16*_t52 + _t17*_t55;
  const double _t57 = 0.4e1*_t38;
  const double _t60 = 0.2e1*my_piecewise3(_t14, 0, POW_1_3(0.18e2)*_hc1[2]*_t59 + (0.1e1 / 0.9e1)*_t22*_t28);
  const double _t64 = _hc4[2]*params->c_ss[1];
  const double _t65 = _t63*_t64;
  const double _t68 = _hc4[2]*_t32;
  const double _t71 = ((_hc4[1]) * (_hc4[1]));
  const double _t72 = _t71*params->c_ss[2];
  const double _t73 = _hc4[1]*_t69;
  const double _t74 = _t66*_t71;
  const double _t75 = _hc4[0]*params->c_ss[3];
  const double _t77 = _hc4[2]*_t51;
  const double _t78 = _hc4[2]*_t35;
  const double _t81 = _t11*params->c_ss[4];
  const double _t82 = _hc3[2]*params->c_ab[1];
  const double _t83 = _t63*_t82;
  const double _t84 = _hc3[2]*_t40;
  const double _t85 = ((_hc3[1]) * (_hc3[1]));
  const double _t86 = _t85*params->c_ab[2];
  const double _t87 = _hc3[1]*_t69;
  const double _t88 = _t66*_t85;
  const double _t89 = _hc3[0]*params->c_ab[3];
  const double _t90 = _hc3[2]*_t54;
  const double _t91 = _hc3[2]*_t43;
  const double _t92 = _t18*params->c_ab[4];
  const double _t98 = _t71*_t93;
  const double _t99 = _hc4[2]*_t93;
  const double _t100 = 0.2e1*_t51;
  const double _t101 = (0.8e1 / 0.3e1)*_t35;
  const double _t102 = _hc4[1]*_t96;
  const double _t103 = _hc3[2]*_t93;
  const double _t105 = _hc3[0]*_t104;
  const double _t106 = _t85*_t93;
  const double _t107 = 0.2e1*_t54;
  const double _t108 = (0.8e1 / 0.3e1)*_t43;
  const double _t109 = _hc3[1]*_t96;
  const double _t114 = _hc4[1]*_t110;
  const double _t117 = _t115*_t71;
  const double _t119 = _hc3[1]*_t110;
  const double _t120 = _t115*_t85;

  const double zk = (0.2e1*_hc0[0] + _t21*na)/na;
  const double dF_dna = _hc0[5] + _t21 + na*(_t13*_t24 + _t16*_t38 + _t27 + _t46);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t56*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] + 0.4e1*_t13*_t23 + _t15*_t57 + 0.2e1*_t27 + 0.2e1*_t46 + na*(_t13*_t60 + _t16*(_t31*_t70 + (0.56e2 / 0.9e1)*_t32*_t73 + _t36*_t80 + (0.28e2 / 0.3e1)*_t51*_t73 + _t62*_t65 + _t67*_t68 + _t67*_t72 + (0.32e2 / 0.3e1)*_t74*_t75 + (0.64e2 / 0.3e1)*_t74*_t81 + _t76*_t77 + _t78*_t79) + _t17*(_t39*_t70 + (0.56e2 / 0.9e1)*_t40*_t87 + _t44*_t80 + (0.28e2 / 0.3e1)*_t54*_t87 + _t62*_t83 + _t67*_t84 + _t67*_t86 + _t76*_t90 + _t79*_t91 + (0.32e2 / 0.3e1)*_t88*_t89 + (0.64e2 / 0.3e1)*_t88*_t92) + _t20*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t59 + (0.2e1 / 0.9e1)*_t25*_t28 - _t60) + _t23*_t57 + 0.2e1*_t26*_t45);
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] + _t56 + na*(_t16*(-_hc4[0]*_t34*_t98 - _t100*_t102 - _t100*_t99 - _t101*_t102 - _t101*_t99 - 0.4e1 / 0.3e1*_t102*_t32 - _t31*_t97 - _t64*_t94 - _t68*_t95 - _t72*_t95 - 0.8e1*_t81*_t98) + _t17*(-_hc3[0]*_t106*_t42 - _t103*_t105 - _t103*_t107 - _t103*_t108 - _t104*_t106 - _t105*_t109 - 0.8e1*_t106*_t92 - _t107*_t109 - _t108*_t109 - _t39*_t97 - _t82*_t94) + _t24*_t52 + _t26*_t55);
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + na*(_t16*(-_t110*_t36 - _t111*_t31 + _t113*_t65 - 0.1e1 / 0.2e1*_t114*_t32 - 0.3e1 / 0.4e1*_t114*_t51 + _t115*_t78 + _t116*_t68 + _t116*_t72 + (0.3e1 / 0.2e1)*_t117*_t75 + 0.3e1*_t117*_t81 + _t118*_t77) + _t17*(-_t110*_t44 - _t111*_t39 + _t113*_t83 + _t115*_t91 + _t116*_t84 + _t116*_t86 + _t118*_t90 - 0.1e1 / 0.2e1*_t119*_t40 - 0.3e1 / 0.4e1*_t119*_t54 + (0.3e1 / 0.2e1)*_t120*_t89 + 0.3e1*_t120*_t92));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t14 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = _t28*_t9;
  const double _t30 = (0.4e1 / 0.3e1)*_t29;
  const double _t32 = (0.8e1 / 0.3e1)*_t29;
  const double _t37 = 0.4e1*_t29;
  const double _t40 = (0.16e2 / 0.3e1)*_t29;
  const double _t51 = (0.1e1 / (_t8));
  const double _t52 = _t51*_t7;
  const double _t53 = _t52*_t6;
  const double _t54 = (0.1e1 / 0.2e1)*_t53;
  const double _t61 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t62 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = (0.1e1 / 0.36e2)*_t61*_t62;
  const double _t72 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t73 = _t72/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = _t73*gaa;
  const double _t75 = (0.16e2 / 0.9e1)*_t74;
  const double _t76 = (0.32e2 / 0.9e1)*_t74;
  const double _t78 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t79 = (0.28e2 / 0.9e1)*_t78;
  const double _t83 = _t78*_t9;
  const double _t84 = (0.56e2 / 0.9e1)*_t83;
  const double _t88 = (0.16e2 / 0.3e1)*_t74;
  const double _t90 = (0.64e2 / 0.9e1)*_t74;
  const double _t91 = (0.28e2 / 0.3e1)*_t83;
  const double _t92 = (0.112e3 / 0.9e1)*_t83;
  const double _t109 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t110 = _t109*_t72;
  const double _t111 = (0.2e1 / 0.3e1)*_t110;
  const double _t112 = (0.4e1 / 0.3e1)*_t110;
  const double _t113 = (0.2e1 / 0.3e1)*_t28;
  const double _t121 = _t28*_t52;
  const double _t126 = (0.4e1 / 0.3e1)*params->c_ab[2];
  const double _t137 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t138 = (0.1e1 / (_t137));
  const double _t139 = _t138*_t6*_t7;
  const double _t140 = (0.1e1 / 0.4e1)*_t139;
  const double _t141 = (0.1e1 / (gaa));
  const double _t142 = _t141*_t62;
  const double _t143 = _t142*_t72;
  const double _t144 = (0.1e1 / 0.4e1)*_t143;
  const double _t146 = (0.1e1 / 0.2e1)*_t142;
  const double _t147 = _t146*_t72;
  const double _t149 = (0.3e1 / 0.4e1)*_t139;
  const double _t151 = (0.3e1 / 0.4e1)*_t143;
  const double _t159 = (0.1e1 / (na * na * na * na));
  const double _t160 = (0.1e1 / 0.36e2)*_t159/M_PI;
  const double _t161 = (0.1e1 / 0.9e1)*_t109*_t61;
  const double _t163 = _t137/pow(na, 0.7e1);
  const double _t164 = (0.128e3 / 0.27e2)*_t163;
  const double _t166 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t167 = (0.112e3 / 0.9e1)*_t166;
  const double _t170 = (0.256e3 / 0.9e1)*_t163;
  const double _t175 = (0.224e3 / 0.9e1)*_t166;
  const double _t176 = _t175*_t72;
  const double _t177 = (0.256e3 / 0.3e1)*_t163;
  const double _t179 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t180 = (0.280e3 / 0.27e2)*_t179;
  const double _t182 = _t179*_t9;
  const double _t183 = (0.560e3 / 0.27e2)*_t182;
  const double _t184 = _t166*_t72;
  const double _t186 = (0.112e3 / 0.3e1)*_t184;
  const double _t187 = (0.448e3 / 0.9e1)*_t184;
  const double _t188 = (0.512e3 / 0.3e1)*_t163;
  const double _t190 = (0.280e3 / 0.9e1)*_t182;
  const double _t191 = (0.1120e4 / 0.27e2)*_t182;
  const double _t205 = (0.10e2 / 0.3e1)*_t73;
  const double _t206 = _t8/pow(na, 0.6e1);
  const double _t207 = (0.16e2 / 0.9e1)*_t206;
  const double _t208 = (0.20e2 / 0.3e1)*_t73;
  const double _t210 = (0.32e2 / 0.3e1)*_t206;
  const double _t211 = 0.32e2*_t206;
  const double _t212 = (0.14e2 / 0.9e1)*_t78;
  const double _t214 = 0.10e2*_t73;
  const double _t215 = (0.40e2 / 0.3e1)*_t73;
  const double _t216 = _t52*_t79;
  const double _t217 = 0.64e2*_t206;
  const double _t218 = _t52*_t78;
  const double _t219 = (0.14e2 / 0.3e1)*_t218;
  const double _t220 = (0.56e2 / 0.9e1)*_t218;
  const double _t224 = _t51/pow(na, 0.5e1);
  const double _t225 = (0.2e1 / 0.3e1)*_t224;
  const double _t227 = 0.4e1*_t224;
  const double _t228 = 0.12e2*_t224;
  const double _t229 = (0.1e1 / 0.3e1)*_t110*_t141;
  const double _t230 = 0.16e2*_t224;
  const double _t231 = _t111*_t141;
  const double _t232 = 0.24e2*_t224;
  const double _t233 = 0.2e1*_t141;
  const double _t234 = _t112*_t141;
  const double _t235 = 0.4e1*_t141;
  const double _t238 = _t138*_t159;
  const double _t239 = (0.1e1 / 0.4e1)*_t238;
  const double _t241 = (0.3e1 / 0.2e1)*_t238;
  const double _t242 = (0.9e1 / 0.2e1)*_t238;
  const double _t243 = _t6*_t7/pow(gaa, 0.5e1 / 0.2e1);
  const double _t244 = (0.3e1 / 0.8e1)*_t243;
  const double _t245 = _t62/(gaa * gaa);
  const double _t246 = (0.3e1 / 0.8e1)*_t245;
  const double _t247 = 0.6e1*_t238;
  const double _t248 = (0.3e1 / 0.4e1)*_t243;
  const double _t249 = (0.3e1 / 0.4e1)*_t245;
  const double _t250 = _t249*_t72;
  const double _t251 = 0.9e1*_t238;
  const double _t252 = (0.9e1 / 0.8e1)*_t243;
  const double _t253 = (0.3e1 / 0.2e1)*_t243;
  const double _t254 = _t245*_t72;
  const double _t256 = (0.9e1 / 0.8e1)*_t254;
  const double _t257 = (0.3e1 / 0.2e1)*_t254;
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, _t3*_t4, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, _t4*_t5, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t10, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t10, _hc4);
  const double _t11 = ((_hc4[0]) * (_hc4[0]));
  const double _t12 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t13 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t11*params->c_ss[2] + _t12*params->c_ss[3] + params->c_ss[0];
  const double _t15 = my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t16 = 0.2e1*_t15;
  const double _t17 = _hc2[0] - _t16;
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t20 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t18*params->c_ab[2] + _t19*params->c_ab[3] + params->c_ab[0];
  const double _t21 = _t13*_t16 + _t17*_t20;
  const double _t22 = _hc1[1]*_t3;
  const double _t23 = my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_t22*_t6);
  const double _t24 = 0.2e1*_t23;
  const double _t25 = _hc2[1]*_t5;
  const double _t26 = -_t24 - 0.1e1 / 0.6e1*_t25*_t6;
  const double _t27 = _t20*_t26;
  const double _t31 = _hc4[1]*params->c_ss[1];
  const double _t33 = _hc4[0]*params->c_ss[2];
  const double _t34 = _hc4[1]*_t33;
  const double _t35 = _t11*params->c_ss[3];
  const double _t36 = _hc4[1]*_t35;
  const double _t38 = _t12*params->c_ss[4];
  const double _t39 = _hc4[1]*_t38;
  const double _t41 = -_t30*_t31 - _t32*_t34 - _t36*_t37 - _t39*_t40;
  const double _t42 = _hc3[1]*params->c_ab[1];
  const double _t43 = _hc3[1]*params->c_ab[2];
  const double _t44 = _hc3[0]*_t43;
  const double _t45 = _t18*params->c_ab[3];
  const double _t46 = _hc3[1]*_t45;
  const double _t47 = _t19*params->c_ab[4];
  const double _t48 = _hc3[1]*_t47;
  const double _t49 = -_t30*_t42 - _t32*_t44 - _t37*_t46 - _t40*_t48;
  const double _t50 = _t17*_t49;
  const double _t55 = _hc4[1]*_t53;
  const double _t56 = _t31*_t54 + _t33*_t55 + (0.3e1 / 0.2e1)*_t35*_t55 + 0.2e1*_t38*_t55;
  const double _t57 = _t42*_t54 + _t44*_t53 + (0.3e1 / 0.2e1)*_t46*_t53 + 0.2e1*_t48*_t53;
  const double _t58 = _t16*_t56 + _t17*_t57;
  const double _t59 = 0.4e1*_t23;
  const double _t60 = 0.4e1*_t41;
  const double _t64 = POW_1_3(0.18e2)*_hc1[2];
  const double _t65 = my_piecewise3(_t14, 0, (0.1e1 / 0.9e1)*_t22*_t28 + _t63*_t64);
  const double _t66 = 0.2e1*_t65;
  const double _t67 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2];
  const double _t68 = (0.2e1 / 0.9e1)*_t25*_t28 + _t63*_t67 - _t66;
  const double _t69 = _t20*_t68;
  const double _t70 = _t26*_t49;
  const double _t71 = _hc4[2]*params->c_ss[1];
  const double _t77 = _hc4[2]*_t33;
  const double _t80 = _t31*_t9;
  const double _t81 = ((_hc4[1]) * (_hc4[1]));
  const double _t82 = _t81*params->c_ss[2];
  const double _t85 = _hc4[0]*params->c_ss[3];
  const double _t86 = _t74*_t81;
  const double _t87 = _hc4[2]*_t35;
  const double _t89 = _hc4[2]*_t38;
  const double _t93 = _t11*params->c_ss[4];
  const double _t94 = _t34*_t84 + _t36*_t91 + _t39*_t92 + _t71*_t75 + _t76*_t77 + _t76*_t82 + _t79*_t80 + (0.32e2 / 0.3e1)*_t85*_t86 + (0.64e2 / 0.3e1)*_t86*_t93 + _t87*_t88 + _t89*_t90;
  const double _t95 = _hc3[2]*params->c_ab[1];
  const double _t96 = _hc3[0]*params->c_ab[2];
  const double _t97 = _hc3[2]*_t96;
  const double _t98 = _t42*_t9;
  const double _t99 = ((_hc3[1]) * (_hc3[1]));
  const double _t100 = _t99*params->c_ab[2];
  const double _t101 = _hc3[0]*params->c_ab[3];
  const double _t102 = _t74*_t99;
  const double _t103 = _hc3[2]*_t45;
  const double _t104 = _hc3[2]*_t47;
  const double _t105 = _t18*params->c_ab[4];
  const double _t106 = _t100*_t76 + (0.32e2 / 0.3e1)*_t101*_t102 + (0.64e2 / 0.3e1)*_t102*_t105 + _t103*_t88 + _t104*_t90 + _t44*_t84 + _t46*_t91 + _t48*_t92 + _t75*_t95 + _t76*_t97 + _t79*_t98;
  const double _t107 = _t106*_t17;
  const double _t108 = _t26*_t57;
  const double _t114 = _t31*_t52;
  const double _t115 = _t110*_t81;
  const double _t116 = _t115*_t85;
  const double _t117 = _hc4[2]*_t110;
  const double _t118 = 0.2e1*_t35;
  const double _t119 = (0.8e1 / 0.3e1)*_t38;
  const double _t120 = (0.4e1 / 0.3e1)*_t33;
  const double _t122 = _hc4[1]*_t121;
  const double _t123 = _t115*_t93;
  const double _t124 = -_t111*_t71 - _t112*_t77 - _t112*_t82 - _t113*_t114 - 0.4e1*_t116 - _t117*_t118 - _t117*_t119 - _t118*_t122 - _t119*_t122 - _t120*_t122 - 0.8e1*_t123;
  const double _t125 = _hc3[2]*_t110;
  const double _t127 = _hc3[0]*_t126;
  const double _t128 = _t110*_t99;
  const double _t129 = _t42*_t52;
  const double _t130 = _t101*_t128;
  const double _t131 = 0.2e1*_t45;
  const double _t132 = (0.8e1 / 0.3e1)*_t47;
  const double _t133 = _hc3[1]*_t121;
  const double _t134 = _t105*_t128;
  const double _t135 = -_t111*_t95 - _t113*_t129 - _t125*_t127 - _t125*_t131 - _t125*_t132 - _t126*_t128 - _t127*_t133 - 0.4e1*_t130 - _t131*_t133 - _t132*_t133 - 0.8e1*_t134;
  const double _t136 = _t135*_t17;
  const double _t145 = (0.1e1 / 0.2e1)*_t33;
  const double _t148 = _t72*_t82;
  const double _t150 = _t143*_t81;
  const double _t152 = -_hc4[1]*_t139*_t145 - _t139*_t39 - _t140*_t31 + _t143*_t89 + _t144*_t71 + _t146*_t148 + _t147*_t77 - _t149*_t36 + (0.3e1 / 0.2e1)*_t150*_t85 + 0.3e1*_t150*_t93 + _t151*_t87;
  const double _t153 = _t100*_t72;
  const double _t154 = _t143*_t99;
  const double _t155 = (0.3e1 / 0.2e1)*_t101*_t154 + _t103*_t151 + _t104*_t143 + 0.3e1*_t105*_t154 - 0.1e1 / 0.2e1*_t139*_t44 - _t139*_t48 - _t140*_t42 + _t144*_t95 + _t146*_t153 + _t147*_t97 - _t149*_t46;
  const double _t156 = _t152*_t16 + _t155*_t17;
  const double _t157 = 0.6e1*_t65;
  const double _t158 = 0.6e1*_t94;
  const double _t162 = 0.2e1*my_piecewise3(_t14, 0, -_hc1[3]*_t160 - _t161*_t64 - 0.7e1 / 0.27e2*_t22*_t78);
  const double _t165 = _hc4[3]*params->c_ss[1];
  const double _t168 = _t71*_t72;
  const double _t169 = _hc4[3]*_t163;
  const double _t171 = _hc4[1]*_hc4[2];
  const double _t172 = _t171*params->c_ss[2];
  const double _t173 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t174 = _t173*params->c_ss[3];
  const double _t178 = _t171*_t85;
  const double _t181 = _hc4[0]*_t173*params->c_ss[4];
  const double _t185 = _t184*_t81;
  const double _t189 = _t171*_t93;
  const double _t192 = _hc3[3]*params->c_ab[1];
  const double _t193 = _t72*_t95;
  const double _t194 = _hc3[0]*_t163;
  const double _t195 = _hc3[3]*params->c_ab[2];
  const double _t196 = _hc3[2]*_t43;
  const double _t197 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t198 = _t197*params->c_ab[3];
  const double _t199 = _hc3[1]*_hc3[2];
  const double _t200 = _t101*_t199;
  const double _t201 = _t197*params->c_ab[4];
  const double _t202 = _hc3[3]*_t163;
  const double _t203 = _t184*_t99;
  const double _t204 = _t105*_t199;
  const double _t209 = _hc4[3]*_t206;
  const double _t213 = _t73*_t81;
  const double _t221 = _hc3[0]*_t206;
  const double _t222 = _t73*_t99;
  const double _t223 = _hc3[3]*_t206;
  const double _t226 = _hc4[3]*_t224;
  const double _t236 = _hc3[3]*_t224;
  const double _t237 = _hc3[0]*_t201;
  const double _t240 = _hc4[3]*_t238;
  const double _t255 = _t254*_t81;
  const double _t258 = _hc3[3]*_t238;
  const double _t259 = _t254*_t99;

  const double zk = (0.2e1*_hc0[0] + _t21*na)/na;
  const double dF_dna = _hc0[5] + _t21 + na*(_t13*_t24 + _t16*_t41 + _t27 + _t50);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t58*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] + _t13*_t59 + _t15*_t60 + 0.2e1*_t27 + 0.2e1*_t50 + na*(_t107 + _t13*_t66 + _t16*_t94 + _t23*_t60 + _t69 + 0.2e1*_t70);
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] + _t58 + na*(_t108 + _t124*_t16 + _t136 + _t24*_t56);
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + _t156*na;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12] + 0.3e1*_t107 + _t13*_t157 + _t15*_t158 + 0.12e2*_t23*_t41 + 0.3e1*_t69 + 0.6e1*_t70 + na*(0.3e1*_t106*_t26 + _t13*_t162 + _t157*_t41 + _t158*_t23 + _t16*(-_t148*_t175 - 0.1024e4 / 0.9e1*_t163*_t181 - _t164*_t165 - _t167*_t168 - 0.256e3 / 0.27e2*_t169*_t33 - 0.128e3 / 0.9e1*_t169*_t35 - 0.512e3 / 0.27e2*_t169*_t38 - _t170*_t172 - _t170*_t174 - _t176*_t77 - _t177*_t178 - _t180*_t80 - _t183*_t34 - 0.224e3 / 0.3e1*_t185*_t85 - 0.448e3 / 0.3e1*_t185*_t93 - _t186*_t87 - _t187*_t89 - _t188*_t189 - _t190*_t36 - _t191*_t39) + _t17*(-0.224e3 / 0.3e1*_t101*_t203 - _t103*_t186 - _t104*_t187 - 0.448e3 / 0.3e1*_t105*_t203 - _t153*_t175 - _t164*_t192 - _t167*_t193 - _t170*_t196 - _t170*_t198 - _t176*_t97 - _t177*_t200 - _t180*_t98 - _t183*_t44 - _t188*_t204 - _t190*_t46 - _t191*_t48 - 0.256e3 / 0.27e2*_t194*_t195 - 0.1024e4 / 0.9e1*_t194*_t201 - 0.128e3 / 0.9e1*_t202*_t45 - 0.512e3 / 0.27e2*_t202*_t47) + _t20*(-_hc2[3]*_t160 - _t161*_t67 - _t162 - 0.14e2 / 0.27e2*_t25*_t78) + 0.3e1*_t49*_t68);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10] + 0.2e1*_t108 + 0.4e1*_t124*_t15 + 0.2e1*_t136 + _t56*_t59 + na*(_t124*_t59 + 0.2e1*_t135*_t26 + _t16*(_t114*_t212 + _t165*_t207 + _t172*_t210 + _t174*_t210 + _t178*_t211 + (0.128e3 / 0.3e1)*_t181*_t206 + _t189*_t217 + _t205*_t71 + _t208*_t77 + _t208*_t82 + (0.32e2 / 0.9e1)*_t209*_t33 + (0.16e2 / 0.3e1)*_t209*_t35 + (0.64e2 / 0.9e1)*_t209*_t38 + 0.20e2*_t213*_t85 + 0.40e2*_t213*_t93 + _t214*_t87 + _t215*_t89 + _t216*_t34 + _t219*_t36 + _t220*_t39) + _t17*(_t100*_t208 + 0.20e2*_t101*_t222 + _t103*_t214 + _t104*_t215 + 0.40e2*_t105*_t222 + _t129*_t212 + _t192*_t207 + (0.32e2 / 0.9e1)*_t195*_t221 + _t196*_t210 + _t198*_t210 + _t200*_t211 + (0.128e3 / 0.3e1)*_t201*_t221 + _t204*_t217 + _t205*_t95 + _t208*_t97 + _t216*_t44 + _t219*_t46 + _t220*_t48 + (0.16e2 / 0.3e1)*_t223*_t45 + (0.64e2 / 0.9e1)*_t223*_t47) + _t56*_t66 + _t57*_t68);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7] + _t156 + na*(_t152*_t24 + _t155*_t26 + _t16*((0.2e1 / 0.3e1)*_hc4[0]*_hc4[1]*_t138*_t28*_t7*params->c_ss[2] + _hc4[1]*_t11*_t138*_t28*_t7*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc4[1]*_t12*_t138*_t28*_t7*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc4[1]*_t138*_t28*_t7*params->c_ss[1] - _t116*_t233 - _t117*_t141*_t35 - _t118*_t226 - _t119*_t226 - _t120*_t226 - _t123*_t235 - _t165*_t225 - _t172*_t227 - _t174*_t227 - _t178*_t228 - _t181*_t230 - _t189*_t232 - _t229*_t71 - _t231*_t77 - _t231*_t82 - _t234*_t89) + _t17*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t138*_t28*_t7*params->c_ab[2] + _hc3[1]*_t138*_t18*_t28*_t7*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t138*_t19*_t28*_t7*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t138*_t28*_t7*params->c_ab[1] - _t104*_t234 - _t125*_t141*_t45 - _t127*_t236 - 0.2e1 / 0.3e1*_t128*_t141*params->c_ab[2] - _t130*_t233 - _t131*_t236 - _t132*_t236 - _t134*_t235 - _t192*_t225 - _t196*_t227 - _t198*_t227 - _t200*_t228 - _t204*_t232 - _t229*_t95 - _t230*_t237 - _t231*_t97));
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3] + na*(_t16*(_t145*_t240 - _t148*_t249 + _t165*_t239 - _t168*_t246 + _t172*_t241 + _t174*_t241 + _t178*_t242 + _t181*_t247 + _t189*_t251 + (0.3e1 / 0.4e1)*_t240*_t35 + _t240*_t38 + _t244*_t31 + _t248*_t34 - _t250*_t77 + _t252*_t36 + _t253*_t39 - 0.9e1 / 0.4e1*_t255*_t85 - 0.9e1 / 0.2e1*_t255*_t93 - _t256*_t87 - _t257*_t89) + _t17*(-0.9e1 / 0.4e1*_t101*_t259 - _t103*_t256 - _t104*_t257 - 0.9e1 / 0.2e1*_t105*_t259 - _t153*_t249 + _t192*_t239 - _t193*_t246 + _t196*_t241 + _t198*_t241 + _t200*_t242 + _t204*_t251 + _t237*_t247 + _t244*_t42 + _t248*_t44 - _t250*_t97 + _t252*_t46 + _t253*_t48 + (0.3e1 / 0.4e1)*_t258*_t45 + _t258*_t47 + (0.1e1 / 0.2e1)*_t258*_t96));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = POW_1_3(0.12e2);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = _t3*_t6;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = M_CBRT2;
  const double _t10 = sqrt(gaa);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t16 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = _t11*_t30;
  const double _t32 = (0.4e1 / 0.3e1)*_t31;
  const double _t36 = (0.8e1 / 0.3e1)*_t31;
  const double _t39 = 0.4e1*_t31;
  const double _t42 = (0.16e2 / 0.3e1)*_t31;
  const double _t53 = (0.1e1 / (_t10));
  const double _t54 = _t53*_t9;
  const double _t55 = _t54*_t8;
  const double _t66 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t67 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = (0.1e1 / 0.36e2)*_t66*_t67;
  const double _t77 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t78 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t79 = _t77*_t78;
  const double _t80 = _t79*gaa;
  const double _t81 = (0.16e2 / 0.9e1)*_t80;
  const double _t82 = (0.32e2 / 0.9e1)*_t80;
  const double _t84 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t85 = (0.28e2 / 0.9e1)*_t84;
  const double _t89 = _t11*_t84;
  const double _t90 = (0.56e2 / 0.9e1)*_t89;
  const double _t94 = (0.16e2 / 0.3e1)*_t80;
  const double _t96 = (0.64e2 / 0.9e1)*_t80;
  const double _t97 = (0.28e2 / 0.3e1)*_t89;
  const double _t98 = (0.112e3 / 0.9e1)*_t89;
  const double _t115 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t116 = _t115*_t77;
  const double _t117 = (0.2e1 / 0.3e1)*_t116;
  const double _t118 = (0.4e1 / 0.3e1)*_t116;
  const double _t119 = (0.2e1 / 0.3e1)*_t30;
  const double _t127 = _t30*_t54;
  const double _t132 = (0.4e1 / 0.3e1)*params->c_ab[2];
  const double _t143 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t144 = (0.1e1 / (_t143));
  const double _t145 = _t144*_t9;
  const double _t146 = _t145*_t8;
  const double _t147 = (0.1e1 / 0.4e1)*_t146;
  const double _t148 = (0.1e1 / (gaa));
  const double _t149 = _t67*_t77;
  const double _t150 = _t148*_t149;
  const double _t151 = (0.1e1 / 0.4e1)*_t150;
  const double _t153 = (0.1e1 / 0.2e1)*_t149;
  const double _t154 = _t148*_t153;
  const double _t156 = (0.3e1 / 0.4e1)*_t146;
  const double _t158 = (0.3e1 / 0.4e1)*_t150;
  const double _t167 = (0.1e1 / (M_PI));
  const double _t169 = (0.1e1 / (na * na * na * na));
  const double _t170 = (0.1e1 / 0.36e2)*_t169;
  const double _t172 = (0.1e1 / 0.9e1)*_t115;
  const double _t181 = pow(na, -0.7e1);
  const double _t182 = _t143*_t181;
  const double _t183 = (0.128e3 / 0.27e2)*_t182;
  const double _t185 = _t77/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t186 = _t185*gaa;
  const double _t187 = (0.112e3 / 0.9e1)*_t186;
  const double _t189 = (0.256e3 / 0.9e1)*_t182;
  const double _t194 = (0.224e3 / 0.9e1)*_t186;
  const double _t195 = (0.256e3 / 0.3e1)*_t182;
  const double _t198 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t199 = (0.280e3 / 0.27e2)*_t198;
  const double _t202 = _t11*_t198;
  const double _t203 = (0.560e3 / 0.27e2)*_t202;
  const double _t205 = (0.112e3 / 0.3e1)*_t186;
  const double _t206 = (0.448e3 / 0.9e1)*_t186;
  const double _t207 = (0.512e3 / 0.3e1)*_t182;
  const double _t209 = (0.280e3 / 0.9e1)*_t202;
  const double _t210 = (0.1120e4 / 0.27e2)*_t202;
  const double _t229 = (0.10e2 / 0.3e1)*_t79;
  const double _t230 = pow(na, -0.6e1);
  const double _t231 = _t10*_t230;
  const double _t232 = (0.16e2 / 0.9e1)*_t231;
  const double _t233 = (0.20e2 / 0.3e1)*_t79;
  const double _t235 = (0.32e2 / 0.3e1)*_t231;
  const double _t236 = 0.32e2*_t231;
  const double _t237 = (0.14e2 / 0.9e1)*_t84;
  const double _t240 = 0.10e2*_t79;
  const double _t241 = (0.40e2 / 0.3e1)*_t79;
  const double _t242 = _t54*_t85;
  const double _t243 = 0.64e2*_t231;
  const double _t245 = _t54*_t84;
  const double _t246 = (0.14e2 / 0.3e1)*_t245;
  const double _t247 = (0.56e2 / 0.9e1)*_t245;
  const double _t257 = pow(na, -0.5e1);
  const double _t258 = _t257*_t53;
  const double _t259 = (0.2e1 / 0.3e1)*_t258;
  const double _t261 = 0.4e1*_t258;
  const double _t262 = 0.12e2*_t258;
  const double _t263 = (0.1e1 / 0.3e1)*_t116;
  const double _t265 = 0.16e2*_t258;
  const double _t266 = _t117*_t148;
  const double _t267 = 0.24e2*_t258;
  const double _t269 = 0.2e1*_t148;
  const double _t270 = _t118*_t148;
  const double _t271 = 0.4e1*_t148;
  const double _t276 = (0.2e1 / 0.3e1)*_t148;
  const double _t280 = _t144*_t169;
  const double _t281 = (0.1e1 / 0.4e1)*_t280;
  const double _t283 = (0.3e1 / 0.2e1)*_t280;
  const double _t284 = (0.9e1 / 0.2e1)*_t280;
  const double _t285 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t286 = _t285*_t9;
  const double _t287 = (0.3e1 / 0.8e1)*_t286;
  const double _t289 = (gaa * gaa);
  const double _t290 = (0.1e1 / (_t289));
  const double _t291 = _t149*_t290;
  const double _t292 = (0.3e1 / 0.8e1)*_t291;
  const double _t293 = 0.6e1*_t280;
  const double _t294 = _t286*_t8;
  const double _t295 = (0.3e1 / 0.4e1)*_t294;
  const double _t296 = (0.3e1 / 0.4e1)*_t291;
  const double _t297 = 0.9e1*_t280;
  const double _t298 = (0.9e1 / 0.8e1)*_t294;
  const double _t299 = (0.3e1 / 0.2e1)*_t294;
  const double _t301 = (0.9e1 / 0.8e1)*_t291;
  const double _t302 = (0.3e1 / 0.2e1)*_t291;
  const double _t313 = (0.2e1 / 0.9e1)*_t257;
  const double _t314 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t315 = (0.1e1 / 0.216e3)*_t314/(M_PI * M_CBRTPI);
  const double _t316 = (0.40e2 / 0.81e2)*_t78;
  const double _t318 = _t143/pow(na, 0.8e1);
  const double _t319 = (0.1792e4 / 0.27e2)*_t318;
  const double _t320 = _t77*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t321 = (0.6832e4 / 0.81e2)*_t320;
  const double _t322 = (0.3584e4 / 0.27e2)*_t318;
  const double _t324 = (0.3584e4 / 0.9e1)*_t318;
  const double _t325 = (0.13664e5 / 0.81e2)*_t320;
  const double _t326 = (0.3584e4 / 0.3e1)*_t318;
  const double _t327 = (0.3640e4 / 0.81e2)*_t314;
  const double _t328 = _t289/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t329 = (0.512e3 / 0.81e2)*_t328;
  const double _t332 = (0.14336e5 / 0.9e1)*_t318;
  const double _t334 = _t11*_t314;
  const double _t335 = (0.7280e4 / 0.81e2)*_t334;
  const double _t336 = _t328*_t9;
  const double _t339 = (0.4096e4 / 0.81e2)*_t336;
  const double _t341 = (0.6832e4 / 0.27e2)*_t320;
  const double _t342 = (0.27328e5 / 0.81e2)*_t320;
  const double _t343 = (0.7168e4 / 0.3e1)*_t318;
  const double _t345 = (0.4096e4 / 0.27e2)*_t336;
  const double _t348 = (0.1024e4 / 0.27e2)*_t336;
  const double _t352 = (0.3640e4 / 0.27e2)*_t334;
  const double _t353 = (0.14560e5 / 0.81e2)*_t334;
  const double _t356 = (0.2048e4 / 0.9e1)*_t336;
  const double _t358 = (0.8192e4 / 0.9e1)*_t336;
  const double _t360 = (0.8192e4 / 0.27e2)*_t336;
  const double _t380 = (0.476e3 / 0.27e2)*_t185;
  const double _t381 = _t10*_t181;
  const double _t382 = (0.176e3 / 0.9e1)*_t381;
  const double _t383 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t384 = (0.64e2 / 0.27e2)*_t383;
  const double _t385 = (0.952e3 / 0.27e2)*_t185;
  const double _t386 = (0.352e3 / 0.9e1)*_t381;
  const double _t387 = (0.352e3 / 0.3e1)*_t381;
  const double _t388 = _t383*_t9;
  const double _t390 = (0.512e3 / 0.27e2)*_t388;
  const double _t391 = 0.352e3*_t381;
  const double _t392 = (0.140e3 / 0.27e2)*_t198;
  const double _t393 = (0.512e3 / 0.9e1)*_t383;
  const double _t395 = (0.128e3 / 0.9e1)*_t383;
  const double _t398 = (0.476e3 / 0.9e1)*_t185;
  const double _t399 = (0.1904e4 / 0.27e2)*_t185;
  const double _t400 = (0.1408e4 / 0.3e1)*_t381;
  const double _t402 = _t393*_t9;
  const double _t403 = _t199*_t54;
  const double _t404 = (0.128e3 / 0.3e1)*_t388;
  const double _t405 = (0.256e3 / 0.3e1)*_t388;
  const double _t406 = 0.704e3*_t381;
  const double _t407 = (0.1024e4 / 0.3e1)*_t388;
  const double _t408 = (0.1024e4 / 0.9e1)*_t388;
  const double _t409 = _t198*_t54;
  const double _t410 = (0.140e3 / 0.9e1)*_t409;
  const double _t411 = (0.560e3 / 0.27e2)*_t409;
  const double _t419 = _t9/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t420 = (0.8e1 / 0.9e1)*_t419;
  const double _t421 = _t230*_t53;
  const double _t422 = (0.38e2 / 0.9e1)*_t421;
  const double _t424 = (0.64e2 / 0.9e1)*_t419;
  const double _t425 = (0.76e2 / 0.9e1)*_t421;
  const double _t426 = (0.76e2 / 0.3e1)*_t421;
  const double _t427 = (0.64e2 / 0.3e1)*_t419;
  const double _t428 = (0.16e2 / 0.3e1)*_t419;
  const double _t429 = 0.76e2*_t421;
  const double _t430 = _t145*_t84;
  const double _t431 = (0.7e1 / 0.9e1)*_t430;
  const double _t432 = 0.32e2*_t419;
  const double _t433 = (0.7e1 / 0.9e1)*_t79;
  const double _t434 = (0.304e3 / 0.3e1)*_t421;
  const double _t436 = _t145*_t237;
  const double _t437 = 0.128e3*_t419;
  const double _t438 = (0.128e3 / 0.3e1)*_t419;
  const double _t439 = (0.14e2 / 0.9e1)*_t79;
  const double _t440 = _t148*_t439;
  const double _t441 = 0.152e3*_t421;
  const double _t442 = (0.7e1 / 0.3e1)*_t430;
  const double _t443 = _t145*_t85;
  const double _t444 = (0.14e2 / 0.3e1)*_t148;
  const double _t445 = _t148*_t79;
  const double _t446 = (0.7e1 / 0.3e1)*_t445;
  const double _t447 = (0.28e2 / 0.9e1)*_t445;
  const double _t448 = (0.28e2 / 0.3e1)*_t148;
  const double _t452 = _t286*_t30;
  const double _t453 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t454 = _t148*_t453;
  const double _t455 = (0.1e1 / 0.3e1)*_t454;
  const double _t456 = _t453*_t9;
  const double _t458 = _t454*_t9;
  const double _t459 = (0.8e1 / 0.3e1)*_t458;
  const double _t460 = 0.8e1*_t454;
  const double _t461 = 0.2e1*_t454;
  const double _t462 = _t460*_t9;
  const double _t463 = 0.6e1*_t458;
  const double _t464 = (0.4e1 / 0.3e1)*_t458;
  const double _t466 = 0.12e2*_t458;
  const double _t467 = 0.48e2*_t458;
  const double _t468 = 0.16e2*_t458;
  const double _t471 = _t169*_t285;
  const double _t472 = (0.3e1 / 0.4e1)*_t471;
  const double _t473 = (0.3e1 / 0.2e1)*_t471;
  const double _t474 = (0.9e1 / 0.2e1)*_t471;
  const double _t475 = (0.27e2 / 0.2e1)*_t471;
  const double _t476 = _t9/pow(gaa, 0.7e1 / 0.2e1);
  const double _t477 = (0.15e2 / 0.16e2)*_t476;
  const double _t478 = _t290*_t314;
  const double _t479 = (0.1e1 / 0.8e1)*_t478;
  const double _t480 = _t149/(gaa * gaa * gaa);
  const double _t481 = (0.15e2 / 0.16e2)*_t480;
  const double _t482 = 0.18e2*_t471;
  const double _t484 = _t478*_t9;
  const double _t485 = _t476*_t8;
  const double _t486 = (0.15e2 / 0.8e1)*_t485;
  const double _t488 = (0.15e2 / 0.8e1)*_t480;
  const double _t489 = 0.27e2*_t471;
  const double _t490 = 0.3e1*_t478;
  const double _t491 = (0.3e1 / 0.4e1)*_t478;
  const double _t492 = _t490*_t9;
  const double _t493 = (0.45e2 / 0.16e2)*_t485;
  const double _t494 = (0.15e2 / 0.4e1)*_t485;
  const double _t495 = (0.1e1 / 0.2e1)*_t290*_t314*_t9;
  const double _t496 = (0.9e1 / 0.2e1)*_t484;
  const double _t498 = (0.45e2 / 0.16e2)*_t480;
  const double _t499 = (0.15e2 / 0.4e1)*_t480;
  const double _t500 = 0.18e2*_t484;
  const double _t501 = 0.6e1*_t484;
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, _t4*_t5, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, _t5*_t7, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t12, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t12, _hc4);
  const double _t13 = ((_hc4[0]) * (_hc4[0]));
  const double _t14 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t15 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t13*params->c_ss[2] + _t14*params->c_ss[3] + params->c_ss[0];
  const double _t17 = my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _hc2[0] - _t18;
  const double _t20 = ((_hc3[0]) * (_hc3[0]));
  const double _t21 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t22 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t20*params->c_ab[2] + _t21*params->c_ab[3] + params->c_ab[0];
  const double _t23 = _t15*_t18 + _t19*_t22;
  const double _t24 = _hc1[1]*_t4;
  const double _t25 = my_piecewise3(_t16, 0, -0.1e1 / 0.12e2*_t24*_t8);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _hc2[1]*_t7;
  const double _t28 = -_t26 - 0.1e1 / 0.6e1*_t27*_t8;
  const double _t29 = _t22*_t28;
  const double _t33 = _hc4[1]*params->c_ss[1];
  const double _t34 = _hc4[0]*params->c_ss[2];
  const double _t35 = _hc4[1]*_t34;
  const double _t37 = _t13*params->c_ss[3];
  const double _t38 = _hc4[1]*_t37;
  const double _t40 = _t14*params->c_ss[4];
  const double _t41 = _hc4[1]*_t40;
  const double _t43 = -_t32*_t33 - _t35*_t36 - _t38*_t39 - _t41*_t42;
  const double _t44 = _hc3[1]*params->c_ab[1];
  const double _t45 = _hc3[1]*params->c_ab[2];
  const double _t46 = _hc3[0]*_t45;
  const double _t47 = _t20*params->c_ab[3];
  const double _t48 = _hc3[1]*_t47;
  const double _t49 = _t21*params->c_ab[4];
  const double _t50 = _hc3[1]*_t49;
  const double _t51 = -_t32*_t44 - _t36*_t46 - _t39*_t48 - _t42*_t50;
  const double _t52 = _t19*_t51;
  const double _t56 = (0.1e1 / 0.2e1)*_t33;
  const double _t57 = _hc4[1]*_t55;
  const double _t58 = _t34*_t57 + (0.3e1 / 0.2e1)*_t37*_t57 + 0.2e1*_t40*_t57 + _t55*_t56;
  const double _t59 = (0.1e1 / 0.2e1)*_t44;
  const double _t60 = (0.3e1 / 0.2e1)*_t48;
  const double _t61 = 0.2e1*_t50;
  const double _t62 = _t46*_t55 + _t55*_t59 + _t55*_t60 + _t55*_t61;
  const double _t63 = _t18*_t58 + _t19*_t62;
  const double _t64 = 0.4e1*_t25;
  const double _t65 = 0.4e1*_t43;
  const double _t69 = POW_1_3(0.18e2)*_hc1[2];
  const double _t70 = my_piecewise3(_t16, 0, (0.1e1 / 0.9e1)*_t24*_t30 + _t68*_t69);
  const double _t71 = 0.2e1*_t70;
  const double _t72 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2];
  const double _t73 = (0.2e1 / 0.9e1)*_t27*_t30 + _t68*_t72 - _t71;
  const double _t74 = _t22*_t73;
  const double _t75 = _t28*_t51;
  const double _t76 = _hc4[2]*params->c_ss[1];
  const double _t83 = _hc4[2]*_t34;
  const double _t86 = _t11*_t33;
  const double _t87 = ((_hc4[1]) * (_hc4[1]));
  const double _t88 = _t87*params->c_ss[2];
  const double _t91 = _hc4[0]*params->c_ss[3];
  const double _t92 = _t80*_t87;
  const double _t93 = _hc4[2]*_t37;
  const double _t95 = _hc4[2]*_t40;
  const double _t99 = _t13*params->c_ss[4];
  const double _t100 = _t35*_t90 + _t38*_t97 + _t41*_t98 + _t76*_t81 + _t82*_t83 + _t82*_t88 + _t85*_t86 + (0.32e2 / 0.3e1)*_t91*_t92 + (0.64e2 / 0.3e1)*_t92*_t99 + _t93*_t94 + _t95*_t96;
  const double _t101 = _hc3[2]*params->c_ab[1];
  const double _t102 = _hc3[0]*params->c_ab[2];
  const double _t103 = _hc3[2]*_t102;
  const double _t104 = _t11*_t44;
  const double _t105 = ((_hc3[1]) * (_hc3[1]));
  const double _t106 = _t105*params->c_ab[2];
  const double _t107 = _hc3[0]*params->c_ab[3];
  const double _t108 = _t105*_t80;
  const double _t109 = _hc3[2]*_t47;
  const double _t110 = _hc3[2]*_t49;
  const double _t111 = _t20*params->c_ab[4];
  const double _t112 = _t101*_t81 + _t103*_t82 + _t104*_t85 + _t106*_t82 + (0.32e2 / 0.3e1)*_t107*_t108 + (0.64e2 / 0.3e1)*_t108*_t111 + _t109*_t94 + _t110*_t96 + _t46*_t90 + _t48*_t97 + _t50*_t98;
  const double _t113 = _t112*_t19;
  const double _t114 = _t28*_t62;
  const double _t120 = _t33*_t54;
  const double _t121 = _t116*_t87;
  const double _t122 = _t121*_t91;
  const double _t123 = _hc4[2]*_t116;
  const double _t124 = 0.2e1*_t37;
  const double _t125 = (0.8e1 / 0.3e1)*_t40;
  const double _t126 = (0.4e1 / 0.3e1)*_t34;
  const double _t128 = _hc4[1]*_t127;
  const double _t129 = _t121*_t99;
  const double _t130 = -_t117*_t76 - _t118*_t83 - _t118*_t88 - _t119*_t120 - 0.4e1*_t122 - _t123*_t124 - _t123*_t125 - _t124*_t128 - _t125*_t128 - _t126*_t128 - 0.8e1*_t129;
  const double _t131 = _hc3[2]*_t116;
  const double _t133 = _hc3[0]*_t132;
  const double _t134 = _t105*_t116;
  const double _t135 = _t44*_t54;
  const double _t136 = _t107*_t134;
  const double _t137 = 0.2e1*_t47;
  const double _t138 = (0.8e1 / 0.3e1)*_t49;
  const double _t139 = _hc3[1]*_t127;
  const double _t140 = _t111*_t134;
  const double _t141 = -_t101*_t117 - _t119*_t135 - _t131*_t133 - _t131*_t137 - _t131*_t138 - _t132*_t134 - _t133*_t139 - 0.4e1*_t136 - _t137*_t139 - _t138*_t139 - 0.8e1*_t140;
  const double _t142 = _t141*_t19;
  const double _t152 = (0.1e1 / 0.2e1)*_t34;
  const double _t155 = _t148*_t88;
  const double _t157 = _t150*_t87;
  const double _t159 = -_hc4[1]*_t146*_t152 - _t146*_t41 - _t147*_t33 + _t150*_t95 + _t151*_t76 + _t153*_t155 + _t154*_t83 - _t156*_t38 + (0.3e1 / 0.2e1)*_t157*_t91 + 0.3e1*_t157*_t99 + _t158*_t93;
  const double _t160 = _t106*_t148;
  const double _t161 = _t105*_t150;
  const double _t162 = _t101*_t151 + _t103*_t154 + (0.3e1 / 0.2e1)*_t107*_t161 + _t109*_t158 + _t110*_t150 + 0.3e1*_t111*_t161 - 0.1e1 / 0.2e1*_t146*_t46 - _t146*_t50 - _t147*_t44 + _t153*_t160 - _t156*_t48;
  const double _t163 = _t159*_t18 + _t162*_t19;
  const double _t164 = 0.6e1*_t70;
  const double _t165 = 0.12e2*_t25;
  const double _t166 = 0.6e1*_t100;
  const double _t168 = _hc1[3]*_t167;
  const double _t171 = _t66*_t69;
  const double _t173 = my_piecewise3(_t16, 0, -_t168*_t170 - _t171*_t172 - 0.7e1 / 0.27e2*_t24*_t84);
  const double _t174 = 0.2e1*_t173;
  const double _t175 = _hc2[3]*_t167;
  const double _t176 = _t66*_t72;
  const double _t177 = -_t170*_t175 - _t172*_t176 - _t174 - 0.14e2 / 0.27e2*_t27*_t84;
  const double _t178 = _t177*_t22;
  const double _t179 = _t51*_t73;
  const double _t180 = _t112*_t28;
  const double _t184 = _hc4[3]*params->c_ss[1];
  const double _t188 = _hc4[3]*_t182;
  const double _t190 = _hc4[1]*params->c_ss[2];
  const double _t191 = _hc4[2]*_t190;
  const double _t192 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t193 = _t192*params->c_ss[3];
  const double _t196 = _hc4[1]*_hc4[2];
  const double _t197 = _t196*_t91;
  const double _t200 = _hc4[0]*params->c_ss[4];
  const double _t201 = _t192*_t200;
  const double _t204 = _t186*_t87;
  const double _t208 = _t196*_t99;
  const double _t211 = -0.1024e4 / 0.9e1*_t182*_t201 - _t183*_t184 - _t187*_t76 - 0.256e3 / 0.27e2*_t188*_t34 - 0.128e3 / 0.9e1*_t188*_t37 - 0.512e3 / 0.27e2*_t188*_t40 - _t189*_t191 - _t189*_t193 - _t194*_t83 - _t194*_t88 - _t195*_t197 - _t199*_t86 - _t203*_t35 - 0.224e3 / 0.3e1*_t204*_t91 - 0.448e3 / 0.3e1*_t204*_t99 - _t205*_t93 - _t206*_t95 - _t207*_t208 - _t209*_t38 - _t210*_t41;
  const double _t212 = _hc3[3]*params->c_ab[1];
  const double _t213 = _hc3[0]*_t182;
  const double _t214 = _hc3[3]*params->c_ab[2];
  const double _t215 = _hc3[2]*_t45;
  const double _t216 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t217 = _t216*params->c_ab[3];
  const double _t218 = _hc3[1]*_hc3[2];
  const double _t219 = _t107*_t218;
  const double _t220 = _t216*params->c_ab[4];
  const double _t221 = _hc3[3]*_t182;
  const double _t222 = _t105*_t186;
  const double _t223 = _t111*_t218;
  const double _t224 = -_t101*_t187 - _t103*_t194 - _t104*_t199 - _t106*_t194 - 0.224e3 / 0.3e1*_t107*_t222 - _t109*_t205 - _t110*_t206 - 0.448e3 / 0.3e1*_t111*_t222 - _t183*_t212 - _t189*_t215 - _t189*_t217 - _t195*_t219 - _t203*_t46 - _t207*_t223 - _t209*_t48 - _t210*_t50 - 0.256e3 / 0.27e2*_t213*_t214 - 0.1024e4 / 0.9e1*_t213*_t220 - 0.128e3 / 0.9e1*_t221*_t47 - 0.512e3 / 0.27e2*_t221*_t49;
  const double _t225 = _t19*_t224;
  const double _t226 = 0.4e1*_t17;
  const double _t227 = _t62*_t73;
  const double _t228 = _t141*_t28;
  const double _t234 = _hc4[3]*_t231;
  const double _t238 = _t79*_t87;
  const double _t239 = _t238*_t91;
  const double _t244 = _t238*_t99;
  const double _t248 = _t120*_t237 + _t184*_t232 + _t191*_t235 + _t193*_t235 + _t197*_t236 + (0.128e3 / 0.3e1)*_t201*_t231 + _t208*_t243 + _t229*_t76 + _t233*_t83 + _t233*_t88 + (0.32e2 / 0.9e1)*_t234*_t34 + (0.16e2 / 0.3e1)*_t234*_t37 + (0.64e2 / 0.9e1)*_t234*_t40 + 0.20e2*_t239 + _t240*_t93 + _t241*_t95 + _t242*_t35 + 0.40e2*_t244 + _t246*_t38 + _t247*_t41;
  const double _t249 = _hc3[0]*_t231;
  const double _t250 = _t105*_t79;
  const double _t251 = _t107*_t250;
  const double _t252 = _hc3[3]*_t231;
  const double _t253 = _t111*_t250;
  const double _t254 = _t101*_t229 + _t103*_t233 + _t106*_t233 + _t109*_t240 + _t110*_t241 + _t135*_t237 + _t212*_t232 + (0.32e2 / 0.9e1)*_t214*_t249 + _t215*_t235 + _t217*_t235 + _t219*_t236 + (0.128e3 / 0.3e1)*_t220*_t249 + _t223*_t243 + _t242*_t46 + _t246*_t48 + _t247*_t50 + 0.20e2*_t251 + (0.16e2 / 0.3e1)*_t252*_t47 + (0.64e2 / 0.9e1)*_t252*_t49 + 0.40e2*_t253;
  const double _t255 = _t19*_t254;
  const double _t256 = _t162*_t28;
  const double _t260 = _hc4[3]*_t258;
  const double _t264 = _t148*_t76;
  const double _t268 = _t148*_t37;
  const double _t272 = (0.2e1 / 0.3e1)*_hc4[0]*_hc4[1]*_t144*_t30*_t9*params->c_ss[2] + _hc4[1]*_t13*_t144*_t30*_t9*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc4[1]*_t14*_t144*_t30*_t9*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc4[1]*_t144*_t30*_t9*params->c_ss[1] - _t117*_t155 - _t122*_t269 - _t123*_t268 - _t124*_t260 - _t125*_t260 - _t126*_t260 - _t129*_t271 - _t184*_t259 - _t191*_t261 - _t193*_t261 - _t197*_t262 - _t201*_t265 - _t208*_t267 - _t263*_t264 - _t266*_t83 - _t270*_t95;
  const double _t273 = _hc3[3]*_t258;
  const double _t274 = _t101*_t148;
  const double _t275 = _hc3[0]*_t220;
  const double _t277 = _t148*_t47;
  const double _t278 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t144*_t30*_t9*params->c_ab[2] + _hc3[1]*_t144*_t20*_t30*_t9*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t144*_t21*_t30*_t9*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t144*_t30*_t9*params->c_ab[1] - _t103*_t266 - _t110*_t270 - _t131*_t277 - _t133*_t273 - _t134*_t276*params->c_ab[2] - _t136*_t269 - _t137*_t273 - _t138*_t273 - _t140*_t271 - _t212*_t259 - _t215*_t261 - _t217*_t261 - _t219*_t262 - _t223*_t267 - _t263*_t274 - _t265*_t275;
  const double _t279 = _t19*_t278;
  const double _t282 = _hc4[3]*_t280;
  const double _t288 = _t33*_t8;
  const double _t300 = _t291*_t87;
  const double _t303 = -0.3e1 / 0.4e1*_t149*_t290*_t88 + _t152*_t282 + _t184*_t281 + _t191*_t283 + _t193*_t283 + _t197*_t284 + _t201*_t293 + _t208*_t297 + (0.3e1 / 0.4e1)*_t282*_t37 + _t282*_t40 + _t287*_t288 - _t292*_t76 + _t295*_t35 - _t296*_t83 + _t298*_t38 + _t299*_t41 - 0.9e1 / 0.4e1*_t300*_t91 - 0.9e1 / 0.2e1*_t300*_t99 - _t301*_t93 - _t302*_t95;
  const double _t304 = _hc3[3]*_t280;
  const double _t305 = _t44*_t8;
  const double _t306 = _t105*_t291;
  const double _t307 = (0.9e1 / 0.4e1)*_t107;
  const double _t308 = (0.9e1 / 0.2e1)*_t111;
  const double _t309 = -_t101*_t292 + (0.1e1 / 0.2e1)*_t102*_t304 - _t103*_t296 - _t106*_t296 - _t109*_t301 - _t110*_t302 + _t212*_t281 + _t215*_t283 + _t217*_t283 + _t219*_t284 + _t223*_t297 + _t275*_t293 + _t287*_t305 + _t295*_t46 + _t298*_t48 + _t299*_t50 + (0.3e1 / 0.4e1)*_t304*_t47 + _t304*_t49 - _t306*_t307 - _t306*_t308;
  const double _t310 = _t18*_t303 + _t19*_t309;
  const double _t311 = 0.8e1*_t173;
  const double _t312 = 0.8e1*_t211;
  const double _t317 = 0.2e1*my_piecewise3(_t16, 0, _hc1[4]*_t2*_t315 + _t168*_t313 + _t171*_t316 + (0.70e2 / 0.81e2)*_t198*_t24);
  const double _t323 = _hc4[3]*_t34;
  const double _t330 = _hc4[4]*params->c_ss[1];
  const double _t331 = _t330*_t9;
  const double _t333 = _hc4[3]*_t318;
  const double _t337 = _hc4[4]*_t336;
  const double _t338 = _hc4[3]*_t190;
  const double _t340 = _t320*_t87;
  const double _t344 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*params->c_ss[4];
  const double _t346 = ((_hc4[2]) * (_hc4[2]));
  const double _t347 = _t346*params->c_ss[2];
  const double _t349 = _hc4[1]*_hc4[3];
  const double _t350 = _t349*_t91;
  const double _t351 = _t346*_t91;
  const double _t354 = _hc4[2]*_t87;
  const double _t355 = _t354*params->c_ss[3];
  const double _t357 = _t200*_t354;
  const double _t359 = _t349*_t99;
  const double _t361 = _t346*_t99;
  const double _t362 = _hc3[0]*_t214;
  const double _t363 = _hc3[4]*params->c_ab[1];
  const double _t364 = _t363*_t9;
  const double _t365 = _hc3[3]*_t318;
  const double _t366 = _hc3[4]*_t336;
  const double _t367 = _hc3[3]*_t45;
  const double _t368 = _t105*_t320;
  const double _t369 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*params->c_ab[4];
  const double _t370 = ((_hc3[2]) * (_hc3[2]));
  const double _t371 = _t370*params->c_ab[2];
  const double _t372 = _hc3[1]*_hc3[3];
  const double _t373 = _t107*_t372;
  const double _t374 = _t336*_t370;
  const double _t375 = _hc3[2]*_t105;
  const double _t376 = _t375*params->c_ab[3];
  const double _t377 = _hc3[0]*_t375*params->c_ab[4];
  const double _t378 = _t111*_t372;
  const double _t379 = 0.6e1*_t248;
  const double _t389 = _hc4[4]*_t388;
  const double _t394 = _t344*_t9;
  const double _t396 = _t347*_t9;
  const double _t397 = _t185*_t87;
  const double _t401 = _hc4[3]*_t381;
  const double _t412 = _hc3[4]*_t388;
  const double _t413 = _t369*_t9;
  const double _t414 = _t371*_t9;
  const double _t415 = _t105*_t185;
  const double _t416 = _hc3[3]*_t381;
  const double _t417 = _t107*_t370;
  const double _t418 = _t111*_t370;
  const double _t423 = _hc4[4]*_t419;
  const double _t435 = _hc4[3]*_t421;
  const double _t449 = _hc3[4]*_t419;
  const double _t450 = _t370*_t419;
  const double _t451 = _hc3[3]*_t421;
  const double _t457 = _hc4[4]*_t456;
  const double _t465 = _hc4[4]*_t40;
  const double _t469 = _hc3[4]*_t456;
  const double _t470 = _hc3[4]*_t49;
  const double _t483 = _hc4[3]*_t471;
  const double _t487 = _hc4[4]*_t484;
  const double _t497 = _t480*_t87;
  const double _t502 = _hc3[3]*_t471;
  const double _t503 = _hc3[4]*_t484;
  const double _t504 = _t370*_t484;
  const double _t505 = _t105*_t480;

  const double zk = (0.2e1*_hc0[0] + _t23*na)/na;
  const double dF_dna = _hc0[5] + _t23 + na*(_t15*_t26 + _t18*_t43 + _t29 + _t52);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t63*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] + _t15*_t64 + _t17*_t65 + 0.2e1*_t29 + 0.2e1*_t52 + na*(_t100*_t18 + _t113 + _t15*_t71 + _t25*_t65 + _t74 + 0.2e1*_t75);
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] + _t63 + na*(_t114 + _t130*_t18 + _t142 + _t26*_t58);
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + _t163*na;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12] + 0.3e1*_t113 + _t15*_t164 + _t165*_t43 + _t166*_t17 + 0.3e1*_t74 + 0.6e1*_t75 + na*(_t15*_t174 + _t164*_t43 + _t166*_t25 + _t178 + 0.3e1*_t179 + _t18*_t211 + 0.3e1*_t180 + _t225);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10] + 0.2e1*_t114 + _t130*_t226 + 0.2e1*_t142 + _t58*_t64 + na*(_t130*_t64 + _t18*_t248 + _t227 + 0.2e1*_t228 + _t255 + _t58*_t71);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7] + _t163 + na*(_t159*_t26 + _t18*_t272 + _t256 + _t279);
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3] + _t310*na;
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14] + 0.24e2*_t100*_t25 + _t15*_t311 + _t17*_t312 + 0.4e1*_t178 + 0.12e2*_t179 + 0.12e2*_t180 + 0.4e1*_t225 + 0.24e2*_t43*_t70 + na*(0.12e2*_t100*_t70 + 0.6e1*_t112*_t73 + _t15*_t317 + 0.4e1*_t177*_t51 + _t18*(_t184*_t319 + _t191*_t324 + _t193*_t324 + _t197*_t326 + _t201*_t332 + _t208*_t343 + _t321*_t76 + _t322*_t323 + _t325*_t83 + _t325*_t88 + _t327*_t86 + _t329*_t331 + (0.1792e4 / 0.9e1)*_t333*_t37 + (0.7168e4 / 0.27e2)*_t333*_t40 + _t335*_t35 + (0.1024e4 / 0.9e1)*_t336*_t351 + (0.1024e4 / 0.81e2)*_t337*_t34 + (0.512e3 / 0.27e2)*_t337*_t37 + (0.2048e4 / 0.81e2)*_t337*_t40 + _t338*_t339 + (0.13664e5 / 0.27e2)*_t340*_t91 + (0.27328e5 / 0.27e2)*_t340*_t99 + _t341*_t93 + _t342*_t95 + _t344*_t345 + _t345*_t350 + _t347*_t348 + _t352*_t38 + _t353*_t41 + _t355*_t356 + _t356*_t361 + _t357*_t358 + _t359*_t360) + _t19*(_t101*_t321 + (0.1024e4 / 0.81e2)*_t102*_t366 + _t103*_t325 + _t104*_t327 + _t106*_t325 + (0.13664e5 / 0.27e2)*_t107*_t368 + (0.1024e4 / 0.9e1)*_t107*_t374 + _t109*_t341 + _t110*_t342 + (0.27328e5 / 0.27e2)*_t111*_t368 + (0.2048e4 / 0.9e1)*_t111*_t374 + _t212*_t319 + _t215*_t324 + _t217*_t324 + _t219*_t326 + _t223*_t343 + _t275*_t332 + _t322*_t362 + _t329*_t364 + _t335*_t46 + _t339*_t367 + _t345*_t369 + _t345*_t373 + _t348*_t371 + _t352*_t48 + _t353*_t50 + _t356*_t376 + _t358*_t377 + _t360*_t378 + (0.1792e4 / 0.9e1)*_t365*_t47 + (0.7168e4 / 0.27e2)*_t365*_t49 + (0.512e3 / 0.27e2)*_t366*_t47 + (0.2048e4 / 0.81e2)*_t366*_t49) + _t22*(_hc2[4]*_t315*_t6 + _t175*_t313 + _t176*_t316 + (0.140e3 / 0.81e2)*_t198*_t27 - _t317) + 0.4e1*_t224*_t28 + _t25*_t312 + _t311*_t43);
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13] + _t130*_t165 + _t164*_t58 + _t17*_t379 + 0.3e1*_t227 + 0.6e1*_t228 + 0.3e1*_t255 + na*(_t130*_t164 + 0.3e1*_t141*_t73 + _t174*_t58 + _t177*_t62 + _t18*(-_t120*_t392 - _t184*_t382 - _t191*_t387 - _t193*_t387 - _t197*_t391 - _t201*_t400 - _t208*_t406 - _t323*_t386 - _t331*_t384 - _t338*_t390 - 0.128e3 / 0.27e2*_t34*_t389 - _t35*_t403 - _t350*_t402 - _t351*_t404 - _t355*_t405 - _t357*_t407 - _t359*_t408 - _t361*_t405 - 0.64e2 / 0.9e1*_t37*_t389 - 0.176e3 / 0.3e1*_t37*_t401 - _t38*_t410 - _t380*_t76 - _t385*_t83 - _t385*_t88 - 0.256e3 / 0.27e2*_t389*_t40 - _t393*_t394 - _t395*_t396 - 0.952e3 / 0.9e1*_t397*_t91 - 0.1904e4 / 0.9e1*_t397*_t99 - _t398*_t93 - _t399*_t95 - 0.704e3 / 0.9e1*_t40*_t401 - _t41*_t411) + _t19*(-_t101*_t380 - 0.128e3 / 0.27e2*_t102*_t412 - _t103*_t385 - _t106*_t385 - 0.952e3 / 0.9e1*_t107*_t415 - _t109*_t398 - _t110*_t399 - 0.1904e4 / 0.9e1*_t111*_t415 - _t135*_t392 - _t212*_t382 - _t215*_t387 - _t217*_t387 - _t219*_t391 - _t223*_t406 - _t275*_t400 - _t362*_t386 - _t364*_t384 - _t367*_t390 - _t373*_t402 - _t376*_t405 - _t377*_t407 - _t378*_t408 - _t393*_t413 - _t395*_t414 - _t403*_t46 - _t404*_t417 - _t405*_t418 - _t410*_t48 - _t411*_t50 - 0.64e2 / 0.9e1*_t412*_t47 - 0.256e3 / 0.27e2*_t412*_t49 - 0.176e3 / 0.3e1*_t416*_t47 - 0.704e3 / 0.9e1*_t416*_t49) + _t25*_t379 + 0.3e1*_t254*_t28);
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11] + _t159*_t64 + _t226*_t272 + 0.2e1*_t256 + 0.2e1*_t279 + na*(_t159*_t71 + _t162*_t73 + _t18*(_t155*_t439 + _t184*_t422 + _t191*_t426 + _t193*_t426 + _t197*_t429 + _t201*_t434 + _t208*_t441 + _t239*_t444 + _t244*_t448 + _t264*_t433 + _t323*_t425 - _t33*_t431 + _t330*_t420 + _t338*_t424 + (0.16e2 / 0.9e1)*_t34*_t423 + _t344*_t427 + _t347*_t428 - _t35*_t436 + _t350*_t427 + 0.16e2*_t351*_t419 + _t355*_t432 + _t357*_t437 + _t359*_t438 + _t361*_t432 + (0.8e1 / 0.3e1)*_t37*_t423 + (0.38e2 / 0.3e1)*_t37*_t435 - _t38*_t442 + (0.32e2 / 0.9e1)*_t40*_t423 + (0.152e3 / 0.9e1)*_t40*_t435 - _t41*_t443 + _t440*_t83 + _t446*_t93 + _t447*_t95) + _t19*((0.16e2 / 0.9e1)*_t102*_t449 + _t103*_t440 + 0.16e2*_t107*_t450 + _t109*_t446 + _t110*_t447 + 0.32e2*_t111*_t450 + _t160*_t439 + _t212*_t422 + _t215*_t426 + _t217*_t426 + _t219*_t429 + _t223*_t441 + _t251*_t444 + _t253*_t448 + _t274*_t433 + _t275*_t434 + _t362*_t425 + _t363*_t420 + _t367*_t424 + _t369*_t427 + _t371*_t428 + _t373*_t427 + _t376*_t432 + _t377*_t437 + _t378*_t438 - _t431*_t44 - _t436*_t46 - _t442*_t48 - _t443*_t50 + (0.8e1 / 0.3e1)*_t449*_t47 + (0.32e2 / 0.9e1)*_t449*_t49 + (0.38e2 / 0.3e1)*_t451*_t47 + (0.152e3 / 0.9e1)*_t451*_t49) + _t272*_t64 + 0.2e1*_t278*_t28);
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8] + _t310 + na*(_t18*(_hc4[0]*_hc4[2]*_t115*_t290*_t77*params->c_ss[2] + 0.3e1*_hc4[0]*_t115*_t290*_t77*_t87*params->c_ss[3] + (0.3e1 / 0.2e1)*_hc4[2]*_t115*_t13*_t290*_t77*params->c_ss[3] + 0.2e1*_hc4[2]*_t115*_t14*_t290*_t77*params->c_ss[4] + (0.1e1 / 0.2e1)*_hc4[2]*_t115*_t290*_t77*params->c_ss[1] + 0.6e1*_t115*_t13*_t290*_t77*_t87*params->c_ss[4] + _t115*_t290*_t77*_t87*params->c_ss[2] - _t268*_t457 - _t276*_t34*_t457 - _t331*_t455 - _t338*_t459 - _t35*_t452 - _t350*_t462 - _t351*_t463 - _t355*_t466 - _t357*_t467 - _t359*_t468 - _t361*_t466 - 0.3e1 / 0.2e1*_t38*_t452 - _t394*_t460 - _t396*_t461 - 0.2e1*_t41*_t452 - _t452*_t56 - _t464*_t465) + _t19*(_hc3[0]*_hc3[2]*_t115*_t290*_t77*params->c_ab[2] + 0.3e1*_hc3[0]*_t105*_t115*_t290*_t77*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t115*_t20*_t290*_t77*params->c_ab[3] + 0.2e1*_hc3[2]*_t115*_t21*_t290*_t77*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t115*_t290*_t77*params->c_ab[1] - _t102*_t276*_t469 + 0.6e1*_t105*_t115*_t20*_t290*_t77*params->c_ab[4] + _t105*_t115*_t290*_t77*params->c_ab[2] - _t277*_t469 - _t364*_t455 - _t367*_t459 - _t373*_t462 - _t376*_t466 - _t377*_t467 - _t378*_t468 - _t413*_t460 - _t414*_t461 - _t417*_t463 - _t418*_t466 - _t452*_t46 - _t452*_t59 - _t452*_t60 - _t452*_t61 - _t464*_t470) + _t26*_t303 + _t28*_t309);
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4] + na*(_t18*(-_t184*_t472 - _t191*_t474 - _t193*_t474 - _t197*_t475 - _t201*_t482 - _t208*_t489 - _t288*_t477 - _t323*_t473 + _t331*_t479 + _t338*_t484 + (0.1e1 / 0.4e1)*_t34*_t487 - _t35*_t486 + _t350*_t492 + (0.9e1 / 0.4e1)*_t351*_t484 + _t355*_t496 + _t357*_t500 + _t359*_t501 + _t361*_t496 - 0.9e1 / 0.4e1*_t37*_t483 + (0.3e1 / 0.8e1)*_t37*_t487 - _t38*_t493 + _t394*_t490 + _t396*_t491 - 0.3e1*_t40*_t483 - _t41*_t494 + _t465*_t495 + _t481*_t76 + _t488*_t83 + _t488*_t88 + (0.45e2 / 0.8e1)*_t497*_t91 + (0.45e2 / 0.4e1)*_t497*_t99 + _t498*_t93 + _t499*_t95) + _t19*(_t101*_t481 + (0.1e1 / 0.4e1)*_t102*_t503 + _t103*_t488 + _t106*_t488 + (0.45e2 / 0.8e1)*_t107*_t505 + _t109*_t498 + _t110*_t499 + (0.45e2 / 0.4e1)*_t111*_t505 - _t212*_t472 - _t215*_t474 - _t217*_t474 - _t219*_t475 - _t223*_t489 - _t275*_t482 - _t305*_t477 + _t307*_t504 + _t308*_t504 - _t362*_t473 + _t364*_t479 + _t367*_t484 + _t373*_t492 + _t376*_t496 + _t377*_t500 + _t378*_t501 + _t413*_t490 + _t414*_t491 - _t46*_t486 - 0.9e1 / 0.4e1*_t47*_t502 + (0.3e1 / 0.8e1)*_t47*_t503 + _t470*_t495 - _t48*_t493 - 0.3e1*_t49*_t502 - _t494*_t50));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = POW_1_3(_t1);
  const double _t7 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t6;
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t6);
  const double _t9 = POW_1_3(0.12e2)*_t8;
  const double _t10 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t11 = 0.2e1*_t2*na;
  const double _t13 = 0.2e1*_t2*nb;
  double _hc0[15];
  f_pw(p, _t9*my_piecewise3(_t4, _t5, _t7/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t9*my_piecewise3(_t10, _t5, _t7/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, POW_1_3(0.6e1)*_t8, _t2*(na - nb), _hc2);
  double _hc3[15];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc3);
  double _hc4[15];
  b97_u(p, 0.20000000000000001, sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[15];
  b97_u(p, 0.20000000000000001, sqrt(gbb)/(nb * POW_1_3(nb)), _hc5);
  double _hc6[15];
  xchan(p, na, gaa, _hc6);
  double _hc7[15];
  xchan(p, nb, gbb, _hc7);
  const double _t12 = my_piecewise3(_t11 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t4, p->zeta_threshold, _t11));
  const double _t14 = my_piecewise3(_t13 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t10, p->zeta_threshold, _t13));

  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*(_t12*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[3] + ((_hc4[0]) * (_hc4[0]))*params->c_ss[2] + _hc4[0]*params->c_ss[1] + params->c_ss[0]) + _t14*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[3] + ((_hc5[0]) * (_hc5[0]))*params->c_ss[2] + _hc5[0]*params->c_ss[1] + params->c_ss[0]) + (_hc2[0] - _t12 - _t14)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[3] + ((_hc3[0]) * (_hc3[0]))*params->c_ab[2] + _hc3[0]*params->c_ab[1] + params->c_ab[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = (0.1e1 / 0.2e1)/_t8;
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = POW_1_3(0.12e2)*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t17 = (0.1e1 / (POW_1_3(nb)));
  const double _t18 = my_piecewise3(_t16, _t5, _t10*_t17);
  const double _t19 = POW_1_3(0.6e1)*_t13;
  const double _t20 = na - nb;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t23 = sqrt(_t21*gaa + _t22*gbb);
  const double _t24 = M_SQRT2;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double _t26 = sqrt(gaa);
  const double _t27 = (0.1e1 / (na * POW_1_3(na)));
  const double _t28 = sqrt(gbb);
  const double _t29 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t33 = 0.2e1*na;
  const double _t34 = _t2*_t33;
  const double _t35 = _t34 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t36 = my_piecewise3(_t4, p->zeta_threshold, _t34);
  const double _t42 = 0.2e1*nb;
  const double _t43 = _t2*_t42;
  const double _t44 = _t43 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t45 = my_piecewise3(_t16, p->zeta_threshold, _t43);
  const double _t53 = (0.4e1 / 0.3e1)*params->c_ss[1];
  const double _t56 = 0.4e1*params->c_ss[3];
  const double _t57 = (0.16e2 / 0.3e1)*params->c_ss[4];
  const double _t58 = (0.1e1 / (_t1 * _t1));
  const double _t59 = _t42*_t58;
  const double _t60 = (0.1e1 / 0.6e1)*_t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t61 = _t17*_t60;
  const double _t62 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t63 = _t14*_t62;
  const double _t64 = -_t18*_t63;
  const double _t70 = gaa/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t78 = -0.2e1*_t2;
  const double _t79 = _t33*_t58;
  const double _t80 = -_t11*_t63;
  const double _t81 = (0.1e1 / 0.6e1)*_t9;
  const double _t82 = _t6*_t60;
  const double _t86 = _t20*_t58;
  const double _t90 = gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t93 = (0.1e1 / 0.2e1)*params->c_ss[1];
  const double _t95 = (0.3e1 / 0.2e1)*params->c_ss[3];
  const double _t96 = 0.2e1*params->c_ss[4];
  const double _t98 = (0.1e1 / 0.4e1)*params->c_ab[1];
  double _hc0[15];
  f_pw(p, _t11*_t15, 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t15*_t18, 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, _t12*_t19, _t2*_t20, _hc2);
  double _hc3[15];
  b97_u(p, 0.0060000000000000001, _t23*_t25, _hc3);
  double _hc4[15];
  b97_u(p, 0.20000000000000001, _t26*_t27, _hc4);
  double _hc5[15];
  b97_u(p, 0.20000000000000001, _t28*_t29, _hc5);
  double _hc6[15];
  xchan(p, na, gaa, _hc6);
  double _hc7[15];
  xchan(p, nb, gbb, _hc7);
  const double _t30 = ((_hc4[0]) * (_hc4[0]));
  const double _t31 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t32 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t30*params->c_ss[2] + _t31*params->c_ss[3] + params->c_ss[0];
  const double _t37 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t38 = my_piecewise3(_t35, 0, _t36*_t37);
  const double _t39 = ((_hc5[0]) * (_hc5[0]));
  const double _t40 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t41 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + _hc5[0]*params->c_ss[1] + _t39*params->c_ss[2] + _t40*params->c_ss[3] + params->c_ss[0];
  const double _t46 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t47 = my_piecewise3(_t44, 0, _t45*_t46);
  const double _t48 = ((_hc3[0]) * (_hc3[0]));
  const double _t49 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t50 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t48*params->c_ab[2] + _t49*params->c_ab[3] + params->c_ab[0];
  const double _t51 = _hc2[0] - _t38 - _t47;
  const double _t52 = _t32*_t38 + _t41*_t47 + _t50*_t51;
  const double _t54 = _hc4[1]*_t26/(na * na * POW_1_3(na));
  const double _t55 = _hc4[0]*params->c_ss[2];
  const double _t65 = (0.1e1 / 0.2e1)*_hc1[5]*_t45;
  const double _t66 = my_piecewise3(_t44, 0, _t46*my_piecewise3(_t16, 0, -_t59) + _t65*(_t15*my_piecewise3(_t16, 0, _t61) + _t64));
  const double _t67 = _hc3[1]/_t23;
  const double _t68 = _t24*_t67;
  const double _t69 = (0.2e1 / 0.3e1)*_t68*params->c_ab[1];
  const double _t71 = _t68*_t70;
  const double _t72 = _hc3[0]*params->c_ab[2];
  const double _t73 = (0.4e1 / 0.3e1)*_t72;
  const double _t74 = _t48*params->c_ab[3];
  const double _t75 = 0.2e1*_t74;
  const double _t76 = _t49*params->c_ab[4];
  const double _t77 = (0.8e1 / 0.3e1)*_t76;
  const double _t83 = (0.1e1 / 0.2e1)*_hc0[5]*_t36;
  const double _t84 = my_piecewise3(_t35, 0, _t37*my_piecewise3(_t4, 0, -_t78 - _t79) + _t83*(_t15*my_piecewise3(_t4, 0, -_t27*_t81 + _t82) + _t80));
  const double _t85 = _hc2[5]*_t19*_t62;
  const double _t87 = _hc5[1]*_t28/(nb * nb * POW_1_3(nb));
  const double _t88 = _hc5[0]*params->c_ss[2];
  const double _t89 = my_piecewise3(_t35, 0, _t37*my_piecewise3(_t4, 0, -_t79) + _t83*(_t15*my_piecewise3(_t4, 0, _t82) + _t80));
  const double _t91 = _t68*_t90;
  const double _t92 = my_piecewise3(_t44, 0, _t46*my_piecewise3(_t16, 0, -_t59 - _t78) + _t65*(_t15*my_piecewise3(_t16, 0, -_t29*_t81 + _t61) + _t64));
  const double _t94 = _hc4[1]*_t27/_t26;
  const double _t97 = _t21*_t68;
  const double _t99 = _t25*_t67*_t72;
  const double _t100 = (0.3e1 / 0.4e1)*_t74;
  const double _t101 = _hc5[1]*_t29/_t28;
  const double _t102 = _t22*_t68;

  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*_t52);
  const double dF_dna = _hc6[5] + _t1*(_t32*_t84 + _t38*(-_t30*_t54*_t56 - _t31*_t54*_t57 - _t53*_t54 - 0.8e1 / 0.3e1*_t54*_t55) + _t41*_t66 + _t50*(_hc2[1]*(_t2 - _t86) - _t66 - _t84 - _t85) + _t51*(-_t69*_t70 - _t71*_t73 - _t71*_t75 - _t71*_t77)) + _t52;
  const double dF_dnb = _hc7[5] + _t1*(_t32*_t89 + _t41*_t92 + _t47*(-_t39*_t56*_t87 - _t40*_t57*_t87 - _t53*_t87 - 0.8e1 / 0.3e1*_t87*_t88) + _t50*(_hc2[1]*(-_t2 - _t86) - _t85 - _t89 - _t92) + _t51*(-_t69*_t90 - _t73*_t91 - _t75*_t91 - _t77*_t91)) + _t52;
  const double dF_dgaa = _hc6[1] + _t1*(_t38*(_t30*_t94*_t95 + _t31*_t94*_t96 + _t55*_t94 + _t93*_t94) + _t51*(_t100*_t97 + _t21*_t99 + _t76*_t97 + _t97*_t98));
  const double dF_dgab = 0;
  const double dF_dgbb = _hc7[1] + _t1*(_t47*(_t101*_t39*_t95 + _t101*_t40*_t96 + _t101*_t88 + _t101*_t93) + _t51*(_t100*_t102 + _t102*_t76 + _t102*_t98 + _t22*_t99));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = (0.1e1 / 0.2e1)/_t8;
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = POW_1_3(0.12e2)*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t17 = (0.1e1 / (POW_1_3(nb)));
  const double _t18 = my_piecewise3(_t16, _t5, _t10*_t17);
  const double _t19 = POW_1_3(0.6e1)*_t13;
  const double _t20 = na - nb;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t23 = _t21*gaa + _t22*gbb;
  const double _t24 = sqrt(_t23);
  const double _t25 = M_SQRT2;
  const double _t26 = (0.1e1 / 0.2e1)*_t25;
  const double _t27 = sqrt(gaa);
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t29 = sqrt(gbb);
  const double _t30 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t34 = 0.2e1*na;
  const double _t35 = _t2*_t34;
  const double _t36 = _t35 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t37 = my_piecewise3(_t4, p->zeta_threshold, _t35);
  const double _t43 = 0.2e1*nb;
  const double _t44 = _t2*_t43;
  const double _t45 = _t44 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t46 = my_piecewise3(_t16, p->zeta_threshold, _t44);
  const double _t54 = (0.4e1 / 0.3e1)*params->c_ss[1];
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = 0.4e1*params->c_ss[3];
  const double _t63 = (0.1e1 / (_t1 * _t1));
  const double _t64 = _t43*_t63;
  const double _t65 = my_piecewise3(_t16, 0, -_t64);
  const double _t66 = _t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t67 = (0.1e1 / 0.6e1)*_t66;
  const double _t68 = _t17*_t67;
  const double _t69 = my_piecewise3(_t16, 0, _t68);
  const double _t70 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t71 = (0.1e1 / 0.6e1)*_t70;
  const double _t72 = _t14*_t18;
  const double _t73 = -_t71*_t72;
  const double _t74 = _t15*_t69 + _t73;
  const double _t76 = (0.1e1 / 0.2e1)*_t46;
  const double _t82 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t83 = (0.2e1 / 0.3e1)*_t82;
  const double _t97 = -0.2e1*_t2;
  const double _t98 = _t34*_t63;
  const double _t99 = my_piecewise3(_t4, 0, -_t97 - _t98);
  const double _t100 = _t11*_t14;
  const double _t101 = -_t100*_t71;
  const double _t102 = (0.1e1 / 0.6e1)*_t9;
  const double _t103 = _t6*_t67;
  const double _t104 = my_piecewise3(_t4, 0, -_t102*_t28 + _t103);
  const double _t105 = _t101 + _t104*_t15;
  const double _t107 = (0.1e1 / 0.2e1)*_t37;
  const double _t110 = _t19*_t71;
  const double _t112 = _t20*_t63;
  const double _t113 = -_t112 + _t2;
  const double _t117 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t124 = my_piecewise3(_t4, 0, -_t98);
  const double _t125 = my_piecewise3(_t4, 0, _t103);
  const double _t126 = _t101 + _t125*_t15;
  const double _t130 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t132 = _t130*gbb;
  const double _t136 = my_piecewise3(_t16, 0, -_t64 - _t97);
  const double _t137 = my_piecewise3(_t16, 0, -_t102*_t30 + _t68);
  const double _t138 = _t137*_t15 + _t73;
  const double _t142 = -_t112 - _t2;
  const double _t146 = (0.1e1 / 0.2e1)*params->c_ss[1];
  const double _t147 = (0.1e1 / (_t27));
  const double _t150 = (0.3e1 / 0.2e1)*params->c_ss[3];
  const double _t153 = (0.1e1 / 0.4e1)*params->c_ab[1];
  const double _t164 = (0.16e2 / 0.9e1)*params->c_ss[1];
  const double _t165 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t167 = (0.28e2 / 0.9e1)*params->c_ss[1];
  const double _t169 = (0.32e2 / 0.9e1)*params->c_ss[2];
  const double _t172 = (0.32e2 / 0.3e1)*params->c_ss[3];
  const double _t174 = (0.64e2 / 0.3e1)*params->c_ss[4];
  const double _t175 = (gaa * gaa)/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t176 = (0.1e1 / (_t23));
  const double _t181 = _t175*_t176;
  const double _t183 = (0.16e2 / 0.9e1)*params->c_ab[2];
  const double _t189 = pow(_t23, -0.3e1 / 0.2e1);
  const double _t203 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t204 = 0.4e1*_t203;
  const double _t205 = _t204*nb;
  const double _t207 = (0.1e1 / 0.3e1)*_t70;
  const double _t208 = _t14*_t69;
  const double _t209 = (0.1e1 / 0.9e1)*_t7/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t210 = _t17*_t209;
  const double _t211 = (0.2e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1));
  const double _t212 = _t211*_t72;
  const double _t215 = -0.4e1*_t63;
  const double _t216 = _t204*na;
  const double _t218 = _t100*_t211;
  const double _t219 = _t104*_t14;
  const double _t220 = _t28*_t66;
  const double _t221 = _t209*_t6;
  const double _t225 = 0.2e1*_t63;
  const double _t226 = -_t225;
  const double _t227 = 0.2e1*_t20*_t203;
  const double _t230 = _t132*_t82*gaa;
  const double _t239 = _t14*_t71;
  const double _t241 = _t30*_t66;
  const double _t245 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t251 = (gbb * gbb)/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t252 = _t183*_t251;
  const double _t257 = _t14*_t207;
  const double _t260 = (0.2e1 / 0.3e1)*params->c_ss[1];
  const double _t262 = (0.4e1 / 0.3e1)*params->c_ss[2];
  const double _t265 = 0.2e1*params->c_ss[3];
  const double _t267 = (0.8e1 / 0.3e1)*params->c_ss[4];
  const double _t270 = 0.8e1*params->c_ss[4];
  const double _t271 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t272 = _t271*gaa;
  const double _t275 = (0.2e1 / 0.3e1)*params->c_ab[2];
  const double _t281 = _t22*gaa;
  const double _t282 = _t281*_t82;
  const double _t286 = _t132*_t21;
  const double _t295 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t296 = _t295*gbb;
  const double _t299 = (0.1e1 / 0.4e1)*params->c_ss[1];
  const double _t301 = _t21/gaa;
  const double _t304 = (0.1e1 / 0.2e1)*params->c_ss[2];
  const double _t307 = 0.3e1*params->c_ss[4];
  const double _t308 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t309 = _t176*_t308;
  const double _t312 = (0.1e1 / 0.4e1)*params->c_ab[2];
  const double _t322 = _t21*_t22;
  const double _t323 = _t176*_t322;
  const double _t329 = _t22/gbb;
  const double _t334 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t335 = _t176*_t334;
  double _hc0[15];
  f_pw(p, _t11*_t15, 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t15*_t18, 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, _t12*_t19, _t2*_t20, _hc2);
  double _hc3[15];
  b97_u(p, 0.0060000000000000001, _t24*_t26, _hc3);
  double _hc4[15];
  b97_u(p, 0.20000000000000001, _t27*_t28, _hc4);
  double _hc5[15];
  b97_u(p, 0.20000000000000001, _t29*_t30, _hc5);
  double _hc6[15];
  xchan(p, na, gaa, _hc6);
  double _hc7[15];
  xchan(p, nb, gbb, _hc7);
  const double _t31 = ((_hc4[0]) * (_hc4[0]));
  const double _t32 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t33 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t31*params->c_ss[2] + _t32*params->c_ss[3] + params->c_ss[0];
  const double _t38 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t39 = my_piecewise3(_t36, 0, _t37*_t38);
  const double _t40 = ((_hc5[0]) * (_hc5[0]));
  const double _t41 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t42 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + _hc5[0]*params->c_ss[1] + _t40*params->c_ss[2] + _t41*params->c_ss[3] + params->c_ss[0];
  const double _t47 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t48 = my_piecewise3(_t45, 0, _t46*_t47);
  const double _t49 = ((_hc3[0]) * (_hc3[0]));
  const double _t50 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t51 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t49*params->c_ab[2] + _t50*params->c_ab[3] + params->c_ab[0];
  const double _t52 = _hc2[0] - _t39 - _t48;
  const double _t53 = _t33*_t39 + _t42*_t48 + _t51*_t52;
  const double _t56 = _hc4[1]*_t55;
  const double _t57 = _t27*_t56;
  const double _t58 = _hc4[0]*params->c_ss[2];
  const double _t60 = _t32*params->c_ss[4];
  const double _t61 = -_t31*_t57*_t59 - _t54*_t57 - 0.8e1 / 0.3e1*_t57*_t58 - 0.16e2 / 0.3e1*_t57*_t60;
  const double _t62 = _t39*_t61;
  const double _t75 = _hc1[5]*_t74;
  const double _t77 = my_piecewise3(_t45, 0, _t47*_t65 + _t75*_t76);
  const double _t78 = _t42*_t77;
  const double _t79 = _hc3[1]/_t24;
  const double _t80 = _t25*_t79;
  const double _t81 = _t80*params->c_ab[1];
  const double _t84 = _t81*_t83;
  const double _t85 = _t80*_t82;
  const double _t86 = _hc3[0]*params->c_ab[2];
  const double _t87 = (0.4e1 / 0.3e1)*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = _t49*params->c_ab[3];
  const double _t90 = 0.2e1*_t89;
  const double _t91 = _t85*_t90;
  const double _t92 = _t50*params->c_ab[4];
  const double _t93 = (0.8e1 / 0.3e1)*_t92;
  const double _t94 = _t85*_t93;
  const double _t95 = -_t84*gaa - _t88*gaa - _t91*gaa - _t94*gaa;
  const double _t96 = _t52*_t95;
  const double _t106 = _hc0[5]*_t105;
  const double _t108 = my_piecewise3(_t36, 0, _t106*_t107 + _t38*_t99);
  const double _t109 = _t108*_t33;
  const double _t111 = _hc2[5]*_t110;
  const double _t114 = _hc2[1]*_t113 - _t108 - _t111 - _t77;
  const double _t115 = _t114*_t51;
  const double _t116 = _t109 + _t115 + _t62 + _t78 + _t96;
  const double _t118 = _hc5[1]*_t29;
  const double _t119 = _t117*_t118;
  const double _t120 = _hc5[0]*params->c_ss[2];
  const double _t121 = _t41*params->c_ss[4];
  const double _t122 = -0.8e1 / 0.3e1*_t119*_t120 - 0.16e2 / 0.3e1*_t119*_t121 - _t119*_t40*_t59 - _t119*_t54;
  const double _t123 = _t122*_t48;
  const double _t127 = _hc0[5]*_t126;
  const double _t128 = my_piecewise3(_t36, 0, _t107*_t127 + _t124*_t38);
  const double _t129 = _t128*_t33;
  const double _t131 = (0.2e1 / 0.3e1)*_t130*_t81;
  const double _t133 = _t132*_t80;
  const double _t134 = -_t131*gbb - _t133*_t87 - _t133*_t90 - _t133*_t93;
  const double _t135 = _t134*_t52;
  const double _t139 = _hc1[5]*_t138;
  const double _t140 = my_piecewise3(_t45, 0, _t136*_t47 + _t139*_t76);
  const double _t141 = _t140*_t42;
  const double _t143 = _hc2[1]*_t142 - _t111 - _t128 - _t140;
  const double _t144 = _t143*_t51;
  const double _t145 = _t123 + _t129 + _t135 + _t141 + _t144;
  const double _t148 = _hc4[1]*_t28;
  const double _t149 = _t147*_t148;
  const double _t151 = _t146*_t149 + _t149*_t150*_t31 + _t149*_t58 + 0.2e1*_t149*_t60;
  const double _t152 = _t21*_t80;
  const double _t154 = _t26*_t79*_t86;
  const double _t155 = (0.3e1 / 0.4e1)*_t89;
  const double _t156 = _t152*_t153 + _t152*_t155 + _t152*_t92 + _t154*_t21;
  const double _t157 = _t151*_t39 + _t156*_t52;
  const double _t158 = _hc5[1]/_t29;
  const double _t159 = _t158*_t30;
  const double _t160 = _t120*_t159 + 0.2e1*_t121*_t159 + _t146*_t159 + _t150*_t159*_t40;
  const double _t161 = _t22*_t80;
  const double _t162 = _t153*_t161 + _t154*_t22 + _t155*_t161 + _t161*_t92;
  const double _t163 = _t160*_t48 + _t162*_t52;
  const double _t166 = _hc4[2]*_t165;
  const double _t168 = _hc4[1]*_t27/(na * na * na * POW_1_3(na));
  const double _t170 = ((_hc4[1]) * (_hc4[1]));
  const double _t171 = _t165*_t170;
  const double _t173 = _t31*params->c_ss[3];
  const double _t177 = _hc3[2]*params->c_ab[1];
  const double _t178 = _t176*_t177;
  const double _t179 = (0.8e1 / 0.9e1)*_t178;
  const double _t180 = (0.22e2 / 0.9e1)*_t81;
  const double _t182 = _hc3[2]*_t181;
  const double _t184 = _hc3[0]*_t183;
  const double _t185 = ((_hc3[1]) * (_hc3[1]));
  const double _t186 = _t181*_t185;
  const double _t187 = _t165*_t80;
  const double _t188 = (0.44e2 / 0.9e1)*_t86;
  const double _t190 = _hc3[1]*_t189;
  const double _t191 = _t190*_t25;
  const double _t192 = _t191*params->c_ab[1];
  const double _t193 = (0.8e1 / 0.9e1)*_t192;
  const double _t194 = _hc3[0]*params->c_ab[3];
  const double _t195 = (0.16e2 / 0.3e1)*_t194;
  const double _t196 = (0.8e1 / 0.3e1)*_t89;
  const double _t197 = (0.32e2 / 0.9e1)*_t92;
  const double _t198 = _t175*_t191;
  const double _t199 = (0.22e2 / 0.3e1)*_t89;
  const double _t200 = (0.88e2 / 0.9e1)*_t92;
  const double _t201 = _t49*params->c_ab[4];
  const double _t202 = (0.32e2 / 0.3e1)*_t201;
  const double _t206 = _hc1[9]*_t76;
  const double _t213 = _hc1[5]*_t76;
  const double _t214 = my_piecewise3(_t45, 0, _t206*(_t74 * _t74) + _t213*(_t15*my_piecewise3(_t16, 0, -_t210) - _t207*_t208 + _t212) + _t47*my_piecewise3(_t16, 0, _t205) + _t65*_t75);
  const double _t217 = _hc0[9]*_t107;
  const double _t222 = _hc0[5]*_t107;
  const double _t223 = my_piecewise3(_t36, 0, (_t105 * _t105)*_t217 + _t106*_t99 + _t222*(_t15*my_piecewise3(_t4, 0, -0.1e1 / 0.9e1*_t220 - _t221 + (0.2e1 / 0.9e1)*_t55*_t7*_t8) - _t207*_t219 + _t218) + _t38*my_piecewise3(_t4, 0, _t215 + _t216));
  const double _t224 = _hc2[5]*_t19*_t211;
  const double _t228 = -_hc2[9]*_t110;
  const double _t229 = -_hc2[6]*_t110;
  const double _t231 = _hc3[2]*_t176;
  const double _t232 = _t230*_t231;
  const double _t233 = _t176*_t185;
  const double _t234 = _t230*_t233;
  const double _t235 = _t231*_t89;
  const double _t236 = (0.8e1 / 0.3e1)*_t235;
  const double _t237 = _t191*_t230;
  const double _t238 = _t191*_t196;
  const double _t240 = my_piecewise3(_t36, 0, _t105*_t126*_t217 + (0.1e1 / 0.2e1)*_t106*_t124 + (0.1e1 / 0.2e1)*_t127*_t99 + _t222*(-_t125*_t239 + _t15*my_piecewise3(_t4, 0, -0.1e1 / 0.18e2*_t220 - _t221) + _t218 - _t219*_t71) + _t38*my_piecewise3(_t4, 0, _t216 + _t226));
  const double _t242 = my_piecewise3(_t45, 0, (0.1e1 / 0.2e1)*_t136*_t75 + _t138*_t206*_t74 + (0.1e1 / 0.2e1)*_t139*_t65 + _t213*(-_t137*_t239 + _t15*my_piecewise3(_t16, 0, -_t210 - 0.1e1 / 0.18e2*_t241) - _t208*_t71 + _t212) + _t47*my_piecewise3(_t16, 0, _t205 + _t226));
  const double _t243 = _hc2[2]*_t142 + _t229;
  const double _t244 = -_t110*(_hc2[6]*_t142 + _t228) + _t224;
  const double _t246 = _hc5[2]*_t245;
  const double _t247 = _t118/(nb * nb * nb * POW_1_3(nb));
  const double _t248 = ((_hc5[1]) * (_hc5[1]));
  const double _t249 = _t245*_t248;
  const double _t250 = _t40*params->c_ss[3];
  const double _t253 = _hc3[0]*_t231;
  const double _t254 = _t245*_t80;
  const double _t255 = _t233*_t251;
  const double _t256 = _t197*_t251;
  const double _t258 = my_piecewise3(_t36, 0, _t124*_t127 + (_t126 * _t126)*_t217 + _t222*(-_t125*_t257 + _t15*my_piecewise3(_t4, 0, -_t221) + _t218) + _t38*my_piecewise3(_t4, 0, _t216));
  const double _t259 = my_piecewise3(_t45, 0, _t136*_t139 + (_t138 * _t138)*_t206 + _t213*(-_t137*_t257 + _t15*my_piecewise3(_t16, 0, (0.2e1 / 0.9e1)*_t117*_t7*_t8 - _t210 - 0.1e1 / 0.9e1*_t241) + _t212) + _t47*my_piecewise3(_t16, 0, _t205 + _t215));
  const double _t261 = _hc4[2]*_t82;
  const double _t263 = _hc4[0]*_t262;
  const double _t264 = _t170*_t82;
  const double _t266 = _t265*_t31;
  const double _t268 = _t267*_t32;
  const double _t269 = _t147*_t56;
  const double _t273 = (0.1e1 / 0.3e1)*_t178;
  const double _t274 = _t231*_t272;
  const double _t276 = _t233*_t275;
  const double _t277 = _t233*_t272;
  const double _t278 = 0.2e1*_t194;
  const double _t279 = (0.4e1 / 0.3e1)*_t92;
  const double _t280 = 0.4e1*_t201;
  const double _t283 = _t233*_t281;
  const double _t284 = _t283*_t82;
  const double _t285 = _t231*_t279;
  const double _t287 = _t253*_t275;
  const double _t288 = _t233*_t286;
  const double _t289 = _hc5[2]*_t130;
  const double _t290 = _hc5[0]*_t262;
  const double _t291 = _t130*_t248;
  const double _t292 = _t265*_t40;
  const double _t293 = _t267*_t41;
  const double _t294 = _t117*_t158;
  const double _t297 = _t130*_t80;
  const double _t298 = _t233*_t296;
  const double _t300 = _t148/pow(gaa, 0.3e1 / 0.2e1);
  const double _t302 = _hc4[2]*_t301;
  const double _t303 = (0.1e1 / 0.2e1)*_t58;
  const double _t305 = _t170*_t301;
  const double _t306 = (0.3e1 / 0.4e1)*_t173;
  const double _t310 = (0.1e1 / 0.8e1)*_t177;
  const double _t311 = _hc3[2]*_t309;
  const double _t313 = _hc3[0]*_t312;
  const double _t314 = _t185*_t309;
  const double _t315 = (0.1e1 / 0.8e1)*_t192;
  const double _t316 = (0.3e1 / 0.4e1)*_t194;
  const double _t317 = (0.3e1 / 0.8e1)*_t89;
  const double _t318 = (0.1e1 / 0.2e1)*_t92;
  const double _t319 = _t191*_t308;
  const double _t320 = (0.3e1 / 0.2e1)*_t201;
  const double _t321 = _t190*_t26*_t92;
  const double _t324 = _t231*_t322;
  const double _t325 = _t185*_t312;
  const double _t326 = _t233*_t322;
  const double _t327 = _t191*_t322;
  const double _t328 = _hc5[1]*_t30/pow(gbb, 0.3e1 / 0.2e1);
  const double _t330 = _hc5[2]*_t329;
  const double _t331 = (0.1e1 / 0.2e1)*_t120;
  const double _t332 = _t248*_t329;
  const double _t333 = (0.3e1 / 0.4e1)*_t250;
  const double _t336 = _hc3[2]*_t335;
  const double _t337 = _t185*_t335;
  const double _t338 = _t191*_t334;

  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*_t53);
  const double dF_dna = _hc6[5] + _t1*_t116 + _t53;
  const double dF_dnb = _hc7[5] + _t1*_t145 + _t53;
  const double dF_dgaa = _hc6[1] + _t1*_t157;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc7[1] + _t1*_t163;
  const double d2F_dna2 = _hc6[9] + _t1*(0.2e1*_t108*_t61 + 0.2e1*_t114*_t95 + _t214*_t42 + _t223*_t33 + _t39*(_hc4[0]*_t171*_t172 + _t164*_t166 + (0.16e2 / 0.3e1)*_t166*_t173 + (0.32e2 / 0.9e1)*_t166*_t58 + (0.64e2 / 0.9e1)*_t166*_t60 + _t167*_t168 + (0.28e2 / 0.3e1)*_t168*_t173 + (0.56e2 / 0.9e1)*_t168*_t58 + (0.112e3 / 0.9e1)*_t168*_t60 + _t169*_t171 + _t171*_t174*_t31) + _t51*(_hc2[1]*(_t226 + _t227) - _t110*(_hc2[6]*_t113 + _t228) + _t113*(_hc2[2]*_t113 + _t229) - _t214 - _t223 + _t224) + _t52*(_t165*_t180 + _t175*_t179 - _t175*_t193 + _t182*_t184 + _t182*_t196 + _t182*_t197 + _t183*_t186 - _t184*_t198 + _t186*_t195 + _t186*_t202 + _t187*_t188 + _t187*_t199 + _t187*_t200 - _t196*_t198 - _t197*_t198)) + 0.2e1*_t109 + 0.2e1*_t115 + 0.2e1*_t62 + 0.2e1*_t78 + 0.2e1*_t96;
  const double d2F_dna_dnb = _t1*(_t114*_t134 + _t122*_t77 + _t128*_t61 + _t143*_t95 + _t240*_t33 + _t242*_t42 + _t51*(_hc2[1]*_t227 + _t113*_t243 - _t240 - _t242 + _t244) + _t52*(_t179*_t230 + _t183*_t234 + _t184*_t232 - _t184*_t237 - _t193*_t230 + _t195*_t234 + _t197*_t232 - _t197*_t237 + _t202*_t234 + _t230*_t236 - _t230*_t238)) + _t116 + _t145;
  const double d2F_dnb2 = _hc7[9] + _t1*(0.2e1*_t122*_t140 + 0.2e1*_t134*_t143 + _t258*_t33 + _t259*_t42 + _t48*(_hc5[0]*_t172*_t249 + (0.32e2 / 0.9e1)*_t120*_t246 + (0.56e2 / 0.9e1)*_t120*_t247 + (0.64e2 / 0.9e1)*_t121*_t246 + (0.112e3 / 0.9e1)*_t121*_t247 + _t164*_t246 + _t167*_t247 + _t169*_t249 + _t174*_t249*_t40 + (0.16e2 / 0.3e1)*_t246*_t250 + (0.28e2 / 0.3e1)*_t247*_t250) + _t51*(_hc2[1]*(_t225 + _t227) + _t142*_t243 + _t244 - _t258 - _t259) + _t52*(-_hc3[0]*_t191*_t252 + _t179*_t251 + _t180*_t245 + _t188*_t254 - _t191*_t256 - _t193*_t251 + _t195*_t255 + _t199*_t254 + _t200*_t254 + _t202*_t255 + _t231*_t256 + _t233*_t252 + _t236*_t251 - _t238*_t251 + _t252*_t253)) + 0.2e1*_t123 + 0.2e1*_t129 + 0.2e1*_t135 + 0.2e1*_t141 + 0.2e1*_t144;
  const double d2F_dna_dgaa = _hc6[6] + _t1*(_t108*_t151 + _t114*_t156 + _t39*(-_hc4[0]*_t264*_t59 - _t260*_t261 - _t260*_t269 - _t261*_t263 - _t261*_t266 - _t261*_t268 - _t262*_t264 - _t263*_t269 - _t264*_t270*_t31 - _t266*_t269 - _t268*_t269) + _t52*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t189*_t25*_t271*gaa*params->c_ab[2] - _hc3[0]*_t274*_t275 + _hc3[1]*_t189*_t25*_t271*_t49*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t189*_t25*_t271*_t50*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t189*_t25*_t271*gaa*params->c_ab[1] - _t272*_t273 - _t272*_t276 - _t274*_t279 - _t274*_t89 - _t277*_t278 - _t277*_t280 - _t84 - _t88 - _t91 - _t94)) + _t157;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*(_t114*_t162 + _t160*_t77 + _t52*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t189*_t22*_t25*_t82*gaa*params->c_ab[2] + _hc3[1]*_t189*_t22*_t25*_t49*_t82*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t189*_t22*_t25*_t50*_t82*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t189*_t22*_t25*_t82*gaa*params->c_ab[1] - _t231*_t281*_t83*_t86 - _t235*_t282 - _t273*_t282 - _t278*_t284 - _t280*_t284 - _t282*_t285 - _t283*_t83*params->c_ab[2])) + _t163;
  const double d2F_dnb_dgaa = _t1*(_t128*_t151 + _t143*_t156 + _t52*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t130*_t189*_t21*_t25*gbb*params->c_ab[2] + _hc3[1]*_t130*_t189*_t21*_t25*_t49*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t130*_t189*_t21*_t25*_t50*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t130*_t189*_t21*_t25*gbb*params->c_ab[1] - _t235*_t286 - _t273*_t286 - _t276*_t286 - _t278*_t288 - _t280*_t288 - _t285*_t286 - _t286*_t287)) + _t157;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc7[6] + _t1*(_t140*_t160 + _t143*_t162 + _t48*(-_hc5[0]*_t291*_t59 - _t260*_t289 - _t260*_t294 - _t262*_t291 - _t270*_t291*_t40 - _t289*_t290 - _t289*_t292 - _t289*_t293 - _t290*_t294 - _t292*_t294 - _t293*_t294) + _t52*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t189*_t25*_t295*gbb*params->c_ab[2] + _hc3[1]*_t189*_t25*_t295*_t49*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t189*_t25*_t295*_t50*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t189*_t25*_t295*gbb*params->c_ab[1] - _t131 - _t235*_t296 - _t273*_t296 - _t276*_t296 - _t278*_t298 - _t280*_t298 - _t285*_t296 - _t287*_t296 - _t297*_t87 - _t297*_t90 - _t297*_t93)) + _t163;
  const double d2F_dgaa2 = _hc6[2] + _t1*(_t39*(_hc4[0]*_t150*_t305 - _t299*_t300 + _t299*_t302 - _t300*_t303 - _t300*_t306 - _t300*_t60 + _t302*_t303 + _t302*_t306 + _t302*_t60 + _t304*_t305 + _t305*_t307*_t31) + _t52*(-_t308*_t315 - _t308*_t321 + _t309*_t310 + _t311*_t313 + _t311*_t317 + _t311*_t318 + _t312*_t314 - _t313*_t319 + _t314*_t316 + _t314*_t320 - _t317*_t319));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t52*((0.3e1 / 0.8e1)*_t235*_t322 + _t310*_t323 + _t313*_t324 - _t313*_t327 - _t315*_t322 + _t316*_t326 - _t317*_t327 + _t318*_t324 + _t320*_t326 - _t321*_t322 + _t323*_t325);
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc7[2] + _t1*(_t48*(_hc5[0]*_t150*_t332 - _t121*_t328 + _t121*_t330 - _t299*_t328 + _t299*_t330 + _t304*_t332 + _t307*_t332*_t40 - _t328*_t331 - _t328*_t333 + _t330*_t331 + _t330*_t333) + _t52*(_t310*_t335 + _t313*_t336 - _t313*_t338 - _t315*_t334 + _t316*_t337 + _t317*_t336 - _t317*_t338 + _t318*_t336 + _t320*_t337 - _t321*_t334 + _t325*_t335));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = POW_1_3(0.12e2);
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = _t13/_t8;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = _t12*_t15;
  const double _t17 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t18 = (0.1e1 / (POW_1_3(nb)));
  const double _t19 = my_piecewise3(_t17, _t5, _t10*_t18);
  const double _t20 = POW_1_3(0.6e1);
  const double _t21 = na - nb;
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = _t22*gaa + _t23*gbb;
  const double _t25 = sqrt(_t24);
  const double _t26 = M_SQRT2;
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t28 = sqrt(gaa);
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t30 = sqrt(gbb);
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t35 = 0.2e1*na;
  const double _t36 = _t2*_t35;
  const double _t37 = _t36 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t38 = my_piecewise3(_t4, p->zeta_threshold, _t36);
  const double _t44 = 0.2e1*nb;
  const double _t45 = _t2*_t44;
  const double _t46 = _t45 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t47 = my_piecewise3(_t17, p->zeta_threshold, _t45);
  const double _t55 = (0.4e1 / 0.3e1)*params->c_ss[1];
  const double _t56 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t60 = 0.4e1*params->c_ss[3];
  const double _t64 = (0.1e1 / (_t1 * _t1));
  const double _t65 = _t44*_t64;
  const double _t66 = my_piecewise3(_t17, 0, -_t65);
  const double _t67 = _t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t68 = (0.1e1 / 0.6e1)*_t67;
  const double _t69 = _t18*_t68;
  const double _t70 = my_piecewise3(_t17, 0, _t69);
  const double _t71 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t72 = (0.1e1 / 0.6e1)*_t71;
  const double _t73 = _t12*_t13;
  const double _t74 = _t19*_t73;
  const double _t75 = -_t72*_t74;
  const double _t76 = _t16*_t70 + _t75;
  const double _t78 = (0.1e1 / 0.2e1)*_t47;
  const double _t81 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t82 = _t26*params->c_ab[1];
  const double _t101 = -0.2e1*_t2;
  const double _t102 = _t35*_t64;
  const double _t103 = my_piecewise3(_t4, 0, -_t101 - _t102);
  const double _t104 = _t11*_t73;
  const double _t105 = -_t104*_t72;
  const double _t106 = (0.1e1 / 0.6e1)*_t9;
  const double _t107 = _t6*_t68;
  const double _t108 = my_piecewise3(_t4, 0, -_t106*_t29 + _t107);
  const double _t109 = _t105 + _t108*_t16;
  const double _t111 = (0.1e1 / 0.2e1)*_t38;
  const double _t114 = _t13*_t20;
  const double _t115 = _t114*_t72;
  const double _t117 = _t21*_t64;
  const double _t118 = -_t117 + _t2;
  const double _t122 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t129 = my_piecewise3(_t4, 0, -_t102);
  const double _t130 = my_piecewise3(_t4, 0, _t107);
  const double _t131 = _t105 + _t130*_t16;
  const double _t135 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t144 = my_piecewise3(_t17, 0, -_t101 - _t65);
  const double _t145 = my_piecewise3(_t17, 0, -_t106*_t31 + _t69);
  const double _t146 = _t145*_t16 + _t75;
  const double _t150 = -_t117 - _t2;
  const double _t154 = (0.1e1 / 0.2e1)*params->c_ss[1];
  const double _t155 = (0.1e1 / (_t28));
  const double _t160 = (0.1e1 / 0.4e1)*_t22;
  const double _t167 = (0.1e1 / (_t30));
  const double _t172 = (0.1e1 / 0.4e1)*_t23;
  const double _t176 = (0.16e2 / 0.9e1)*params->c_ss[1];
  const double _t177 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t180 = (0.28e2 / 0.9e1)*params->c_ss[1];
  const double _t181 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t184 = (0.32e2 / 0.9e1)*params->c_ss[2];
  const double _t188 = (0.32e2 / 0.3e1)*params->c_ss[3];
  const double _t189 = (0.16e2 / 0.3e1)*params->c_ss[3];
  const double _t190 = (0.64e2 / 0.3e1)*params->c_ss[4];
  const double _t194 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t195 = (0.1e1 / (_t24));
  const double _t196 = (gaa * gaa);
  const double _t197 = _t195*_t196;
  const double _t198 = _t194*_t197;
  const double _t212 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t213 = _t212*_t82;
  const double _t216 = _t194*_t196;
  const double _t224 = _t212*_t26;
  const double _t241 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t242 = 0.4e1*_t241;
  const double _t243 = _t242*nb;
  const double _t244 = my_piecewise3(_t17, 0, _t243);
  const double _t245 = (_t76 * _t76);
  const double _t247 = (0.1e1 / 0.3e1)*_t71;
  const double _t248 = _t70*_t73;
  const double _t249 = -_t247*_t248;
  const double _t250 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t251 = (0.1e1 / 0.9e1)*_t250;
  const double _t252 = _t251*_t7;
  const double _t253 = _t18*_t252;
  const double _t254 = my_piecewise3(_t17, 0, -_t253);
  const double _t255 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t256 = (0.2e1 / 0.9e1)*_t255;
  const double _t257 = _t256*_t74;
  const double _t258 = _t16*_t254 + _t249 + _t257;
  const double _t263 = -0.4e1*_t64;
  const double _t264 = _t242*na;
  const double _t265 = my_piecewise3(_t4, 0, _t263 + _t264);
  const double _t266 = (_t109 * _t109);
  const double _t268 = _t104*_t256;
  const double _t269 = _t108*_t73;
  const double _t270 = -_t247*_t269;
  const double _t271 = _t29*_t67;
  const double _t272 = _t6*_t7;
  const double _t273 = _t251*_t272;
  const double _t274 = my_piecewise3(_t4, 0, -0.1e1 / 0.9e1*_t271 - _t273 + (0.2e1 / 0.9e1)*_t56*_t7*_t8);
  const double _t275 = _t16*_t274 + _t268 + _t270;
  const double _t279 = _t114*_t256;
  const double _t281 = 0.2e1*_t64;
  const double _t282 = -_t281;
  const double _t283 = 0.2e1*_t241;
  const double _t284 = _t21*_t283;
  const double _t285 = _t282 + _t284;
  const double _t295 = _t195*gbb;
  const double _t296 = _t135*_t81;
  const double _t297 = _t295*_t296;
  const double _t302 = _t296*gaa;
  const double _t317 = my_piecewise3(_t4, 0, _t264 + _t282);
  const double _t319 = (0.1e1 / 0.2e1)*_t129;
  const double _t320 = _t109*_t131;
  const double _t321 = _t72*_t73;
  const double _t322 = my_piecewise3(_t4, 0, -0.1e1 / 0.18e2*_t271 - _t273);
  const double _t323 = -_t130*_t321 + _t16*_t322 + _t268 - _t269*_t72;
  const double _t327 = my_piecewise3(_t17, 0, _t243 + _t282);
  const double _t328 = (0.1e1 / 0.2e1)*_t144;
  const double _t330 = _t146*_t76;
  const double _t331 = _t31*_t67;
  const double _t332 = my_piecewise3(_t17, 0, -_t253 - 0.1e1 / 0.18e2*_t331);
  const double _t333 = -_t145*_t321 + _t16*_t332 - _t248*_t72 + _t257;
  const double _t342 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t345 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t353 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t354 = (gbb * gbb);
  const double _t355 = _t195*_t354;
  const double _t356 = _t353*_t355;
  const double _t361 = _t353*_t354;
  const double _t367 = my_piecewise3(_t4, 0, _t264);
  const double _t368 = (_t131 * _t131);
  const double _t369 = _t247*_t73;
  const double _t370 = -_t130*_t369;
  const double _t371 = my_piecewise3(_t4, 0, -_t273);
  const double _t372 = _t16*_t371 + _t268 + _t370;
  const double _t376 = my_piecewise3(_t17, 0, _t243 + _t263);
  const double _t377 = (_t146 * _t146);
  const double _t378 = -_t145*_t369;
  const double _t379 = my_piecewise3(_t17, 0, (0.2e1 / 0.9e1)*_t122*_t7*_t8 - _t253 - 0.1e1 / 0.9e1*_t331);
  const double _t380 = _t16*_t379 + _t257 + _t378;
  const double _t383 = _t281 + _t284;
  const double _t387 = (0.2e1 / 0.3e1)*params->c_ss[1];
  const double _t389 = (0.4e1 / 0.3e1)*params->c_ss[2];
  const double _t393 = 0.2e1*params->c_ss[3];
  const double _t395 = (0.8e1 / 0.3e1)*params->c_ss[4];
  const double _t398 = 0.8e1*params->c_ss[4];
  const double _t403 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t404 = _t195*_t403;
  const double _t405 = _t404*gaa;
  const double _t418 = _t195*_t23;
  const double _t419 = _t418*_t81;
  const double _t433 = _t135*_t22;
  const double _t434 = _t295*_t433;
  const double _t451 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t452 = _t195*_t451;
  const double _t453 = _t452*gbb;
  const double _t459 = (0.1e1 / 0.4e1)*params->c_ss[1];
  const double _t460 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t461 = (0.1e1 / (_t460));
  const double _t463 = (0.1e1 / (gaa));
  const double _t464 = _t22*_t463;
  const double _t467 = (0.1e1 / 0.2e1)*params->c_ss[2];
  const double _t469 = (0.3e1 / 0.2e1)*params->c_ss[3];
  const double _t471 = 0.3e1*params->c_ss[4];
  const double _t473 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t474 = _t195*_t473;
  const double _t480 = (0.1e1 / 0.8e1)*_t213;
  const double _t488 = _t212*_t27;
  const double _t492 = _t22*_t418;
  const double _t496 = _t22*_t23;
  const double _t504 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t505 = (0.1e1 / (_t504));
  const double _t508 = (0.1e1 / (gbb));
  const double _t509 = _t23*_t508;
  const double _t515 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t516 = _t195*_t515;
  const double _t522 = (0.112e3 / 0.9e1)*params->c_ss[1];
  const double _t523 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t525 = (0.280e3 / 0.27e2)*params->c_ss[1];
  const double _t527 = (0.224e3 / 0.9e1)*params->c_ss[2];
  const double _t529 = (0.64e2 / 0.27e2)*params->c_ss[1];
  const double _t530 = _t460/pow(na, 0.7e1);
  const double _t532 = (0.224e3 / 0.3e1)*params->c_ss[3];
  const double _t533 = (0.128e3 / 0.9e1)*params->c_ss[2];
  const double _t536 = (0.128e3 / 0.9e1)*params->c_ss[3];
  const double _t539 = (0.128e3 / 0.3e1)*params->c_ss[3];
  const double _t540 = (0.512e3 / 0.9e1)*params->c_ss[4];
  const double _t541 = (0.448e3 / 0.3e1)*params->c_ss[4];
  const double _t542 = (0.256e3 / 0.3e1)*params->c_ss[4];
  const double _t543 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t544 = _t197*_t543;
  const double _t546 = (gaa * gaa * gaa);
  const double _t547 = pow(na, -0.11e2);
  const double _t548 = (0.1e1 / (_t24 * _t24));
  const double _t554 = pow(_t24, -0.5e1 / 0.2e1);
  const double _t557 = _t546*_t547;
  const double _t558 = (0.32e2 / 0.9e1)*_t557;
  const double _t582 = (0.128e3 / 0.9e1)*_t557;
  const double _t588 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t589 = 0.12e2*_t588;
  const double _t590 = _t589*nb;
  const double _t592 = (0.3e1 / 0.2e1)*_t66;
  const double _t595 = (0.2e1 / 0.3e1)*_t248;
  const double _t596 = _t71*_t73;
  const double _t597 = (0.1e1 / 0.2e1)*_t596;
  const double _t598 = (0.5e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t599 = _t18*_t598*_t7;
  const double _t600 = (0.14e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t601 = -_t600*_t74;
  const double _t602 = _t12*_t14;
  const double _t603 = (0.4e1 / 0.9e1)*_t255;
  const double _t604 = _t603*_t74;
  const double _t607 = -0.12e2*_t241;
  const double _t608 = _t589*na;
  const double _t610 = (0.3e1 / 0.2e1)*_t103;
  const double _t613 = -_t104*_t600;
  const double _t614 = (0.2e1 / 0.3e1)*_t269;
  const double _t615 = (0.14e2 / 0.27e2)*_t9;
  const double _t616 = _t56*_t67;
  const double _t617 = _t272*_t598;
  const double _t618 = _t104*_t603;
  const double _t623 = 0.6e1*_t241;
  const double _t624 = 0.6e1*_t21*_t588;
  const double _t625 = _t114*_t603;
  const double _t633 = _t135*_t295;
  const double _t636 = _t177*gaa;
  const double _t637 = _t633*_t636;
  const double _t643 = _t135*_t216*gbb;
  const double _t644 = (0.32e2 / 0.9e1)*_t643;
  const double _t649 = (0.128e3 / 0.9e1)*_t643;
  const double _t651 = -0.4e1*_t241;
  const double _t654 = _t250*_t7;
  const double _t655 = _t31*_t654;
  const double _t656 = _t256*_t73;
  const double _t657 = -_t332*_t369 + _t601;
  const double _t659 = -0.8e1*_t241;
  const double _t662 = _t29*_t654;
  const double _t663 = -_t322*_t369 + _t613;
  const double _t670 = _t295*_t342;
  const double _t671 = _t670*_t81;
  const double _t672 = _t671*gaa;
  const double _t673 = _t81*gaa;
  const double _t674 = _t361*_t673;
  const double _t675 = (0.32e2 / 0.9e1)*_t674;
  const double _t679 = (0.128e3 / 0.9e1)*_t674;
  const double _t682 = _t603*_t73;
  const double _t686 = _t122*_t67;
  const double _t690 = gbb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t694 = _t504/pow(nb, 0.7e1);
  const double _t699 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t700 = _t355*_t699;
  const double _t701 = (gbb * gbb * gbb);
  const double _t702 = pow(nb, -0.11e2);
  const double _t704 = _t701*_t702;
  const double _t705 = (0.32e2 / 0.9e1)*_t704;
  const double _t709 = (0.128e3 / 0.9e1)*_t704;
  const double _t710 = (0.2e1 / 0.3e1)*_t130;
  const double _t711 = _t255*_t73;
  const double _t713 = (0.2e1 / 0.3e1)*_t145;
  const double _t715 = (0.10e2 / 0.3e1)*params->c_ss[1];
  const double _t716 = (0.20e2 / 0.3e1)*params->c_ss[2];
  const double _t717 = 0.20e2*params->c_ss[3];
  const double _t718 = 0.10e2*params->c_ss[3];
  const double _t719 = (0.14e2 / 0.9e1)*params->c_ss[1];
  const double _t722 = (0.8e1 / 0.9e1)*params->c_ss[1];
  const double _t723 = pow(na, -0.6e1);
  const double _t724 = _t28*_t723;
  const double _t726 = (0.16e2 / 0.3e1)*params->c_ss[2];
  const double _t728 = 0.40e2*params->c_ss[4];
  const double _t730 = 0.16e2*params->c_ss[3];
  const double _t731 = 0.32e2*params->c_ss[4];
  const double _t732 = _t194*_t195;
  const double _t733 = _t732*gaa;
  const double _t736 = _t196/pow(na, 0.10e2);
  const double _t740 = _t194*gaa;
  const double _t750 = (0.4e1 / 0.3e1)*_t736;
  const double _t752 = _t548*_t736;
  const double _t768 = (0.16e2 / 0.3e1)*_t736;
  const double _t773 = _t177*_t418;
  const double _t774 = (0.22e2 / 0.9e1)*_t636;
  const double _t776 = _t773*gaa;
  const double _t777 = _t216*_t23;
  const double _t779 = _t23*_t636;
  const double _t783 = (0.4e1 / 0.3e1)*_t777;
  const double _t784 = _t548*_t777;
  const double _t791 = (0.16e2 / 0.3e1)*_t777;
  const double _t792 = _t403*gaa;
  const double _t793 = _t135*_t792;
  const double _t794 = _t793*gbb;
  const double _t796 = _t296*gbb;
  const double _t797 = (0.4e1 / 0.3e1)*_t794;
  const double _t798 = _t548*_t794;
  const double _t801 = _t135*gbb;
  const double _t805 = (0.16e2 / 0.3e1)*_t794;
  const double _t807 = _t195*_t302;
  const double _t809 = _t451*gbb;
  const double _t810 = _t673*_t809;
  const double _t811 = (0.4e1 / 0.3e1)*_t810;
  const double _t812 = _t548*_t810;
  const double _t816 = (0.16e2 / 0.3e1)*_t810;
  const double _t817 = _t22*_t670;
  const double _t818 = _t22*_t361;
  const double _t819 = _t22*_t342*gbb;
  const double _t820 = (0.4e1 / 0.3e1)*_t818;
  const double _t821 = _t548*_t818;
  const double _t825 = (0.16e2 / 0.3e1)*_t818;
  const double _t827 = pow(nb, -0.6e1);
  const double _t828 = _t30*_t827;
  const double _t832 = _t295*_t353;
  const double _t833 = _t354/pow(nb, 0.10e2);
  const double _t834 = _t353*gbb;
  const double _t835 = (0.4e1 / 0.3e1)*_t833;
  const double _t836 = _t548*_t833;
  const double _t840 = (0.16e2 / 0.3e1)*_t833;
  const double _t841 = (0.1e1 / 0.3e1)*params->c_ss[1];
  const double _t843 = pow(na, -0.5e1);
  const double _t844 = _t155*_t843;
  const double _t847 = 0.2e1*params->c_ss[2];
  const double _t849 = (0.2e1 / 0.3e1)*params->c_ss[2];
  const double _t851 = 0.6e1*params->c_ss[3];
  const double _t853 = 0.12e2*params->c_ss[4];
  const double _t854 = 0.4e1*params->c_ss[4];
  const double _t857 = pow(na, -0.9e1);
  const double _t862 = _t857*gaa;
  const double _t864 = _t27*params->c_ab[1];
  const double _t879 = _t23*_t403*gaa;
  const double _t885 = _t515*_t81*gaa;
  const double _t891 = _t135*_t473;
  const double _t892 = _t891*gbb;
  const double _t896 = _t195*_t433;
  const double _t898 = _t22*_t451;
  const double _t899 = _t898*gbb;
  const double _t903 = pow(nb, -0.5e1);
  const double _t904 = _t167*_t903;
  const double _t911 = pow(nb, -0.9e1);
  const double _t913 = _t911*gbb;
  const double _t917 = (0.3e1 / 0.8e1)*params->c_ss[1];
  const double _t919 = _t22/_t196;
  const double _t921 = (0.1e1 / 0.8e1)*params->c_ss[1];
  const double _t922 = _t461/(na * na * na * na);
  const double _t925 = (0.3e1 / 0.4e1)*params->c_ss[2];
  const double _t928 = (0.3e1 / 0.4e1)*params->c_ss[3];
  const double _t930 = (0.9e1 / 0.4e1)*params->c_ss[3];
  const double _t934 = (0.9e1 / 0.2e1)*params->c_ss[4];
  const double _t936 = pow(na, -0.8e1);
  const double _t937 = (0.3e1 / 0.16e2)*_t936;
  const double _t941 = _t548*_t936;
  const double _t944 = (0.3e1 / 0.4e1)*_t936;
  const double _t949 = _t224*_t937;
  const double _t958 = _t23*_t473;
  const double _t960 = _t548*_t958;
  const double _t968 = _t22*_t515;
  const double _t969 = (0.3e1 / 0.16e2)*_t968;
  const double _t970 = _t548*_t968;
  const double _t975 = _t23/_t354;
  const double _t977 = (0.1e1 / (nb * nb * nb * nb));
  const double _t978 = _t505*_t977;
  const double _t988 = pow(nb, -0.8e1);
  const double _t989 = (0.3e1 / 0.16e2)*_t988;
  const double _t990 = _t548*_t988;
  const double _t994 = (0.3e1 / 0.4e1)*_t988;
  double _hc0[15];
  f_pw(p, _t11*_t16, 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t16*_t19, 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, _t15*_t20, _t2*_t21, _hc2);
  double _hc3[15];
  b97_u(p, 0.0060000000000000001, _t25*_t27, _hc3);
  double _hc4[15];
  b97_u(p, 0.20000000000000001, _t28*_t29, _hc4);
  double _hc5[15];
  b97_u(p, 0.20000000000000001, _t30*_t31, _hc5);
  double _hc6[15];
  xchan(p, na, gaa, _hc6);
  double _hc7[15];
  xchan(p, nb, gbb, _hc7);
  const double _t32 = ((_hc4[0]) * (_hc4[0]));
  const double _t33 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t34 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t32*params->c_ss[2] + _t33*params->c_ss[3] + params->c_ss[0];
  const double _t39 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t40 = my_piecewise3(_t37, 0, _t38*_t39);
  const double _t41 = ((_hc5[0]) * (_hc5[0]));
  const double _t42 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t43 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + _hc5[0]*params->c_ss[1] + _t41*params->c_ss[2] + _t42*params->c_ss[3] + params->c_ss[0];
  const double _t48 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t49 = my_piecewise3(_t46, 0, _t47*_t48);
  const double _t50 = ((_hc3[0]) * (_hc3[0]));
  const double _t51 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t52 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t50*params->c_ab[2] + _t51*params->c_ab[3] + params->c_ab[0];
  const double _t53 = _hc2[0] - _t40 - _t49;
  const double _t54 = _t34*_t40 + _t43*_t49 + _t52*_t53;
  const double _t57 = _hc4[1]*_t56;
  const double _t58 = _t28*_t57;
  const double _t59 = _hc4[0]*params->c_ss[2];
  const double _t61 = _t33*params->c_ss[4];
  const double _t62 = -_t32*_t58*_t60 - _t55*_t58 - 0.8e1 / 0.3e1*_t58*_t59 - 0.16e2 / 0.3e1*_t58*_t61;
  const double _t63 = _t40*_t62;
  const double _t77 = _hc1[5]*_t76;
  const double _t79 = my_piecewise3(_t46, 0, _t48*_t66 + _t77*_t78);
  const double _t80 = _t43*_t79;
  const double _t83 = _hc3[1]/_t25;
  const double _t84 = _t82*_t83;
  const double _t85 = (0.2e1 / 0.3e1)*_t84;
  const double _t86 = _t81*_t85;
  const double _t87 = _hc3[0]*params->c_ab[2];
  const double _t88 = (0.4e1 / 0.3e1)*_t87;
  const double _t89 = _t81*_t83;
  const double _t90 = _t26*_t89;
  const double _t91 = _t88*_t90;
  const double _t92 = _t50*params->c_ab[3];
  const double _t93 = 0.2e1*_t92;
  const double _t94 = _t90*_t93;
  const double _t95 = _t51*params->c_ab[4];
  const double _t96 = _t26*_t95;
  const double _t97 = (0.8e1 / 0.3e1)*_t96;
  const double _t98 = _t89*_t97;
  const double _t99 = -_t86*gaa - _t91*gaa - _t94*gaa - _t98*gaa;
  const double _t100 = _t53*_t99;
  const double _t110 = _hc0[5]*_t109;
  const double _t112 = my_piecewise3(_t37, 0, _t103*_t39 + _t110*_t111);
  const double _t113 = _t112*_t34;
  const double _t116 = _hc2[5]*_t115;
  const double _t119 = _hc2[1]*_t118 - _t112 - _t116 - _t79;
  const double _t120 = _t119*_t52;
  const double _t121 = _t100 + _t113 + _t120 + _t63 + _t80;
  const double _t123 = _hc5[1]*_t30;
  const double _t124 = _t122*_t123;
  const double _t125 = _hc5[0]*params->c_ss[2];
  const double _t126 = _t42*params->c_ss[4];
  const double _t127 = -0.8e1 / 0.3e1*_t124*_t125 - 0.16e2 / 0.3e1*_t124*_t126 - _t124*_t41*_t60 - _t124*_t55;
  const double _t128 = _t127*_t49;
  const double _t132 = _hc0[5]*_t131;
  const double _t133 = my_piecewise3(_t37, 0, _t111*_t132 + _t129*_t39);
  const double _t134 = _t133*_t34;
  const double _t136 = _t135*_t85;
  const double _t137 = _t135*_t83;
  const double _t138 = _t137*_t26;
  const double _t139 = _t138*_t88;
  const double _t140 = _t138*_t93;
  const double _t141 = _t137*_t97;
  const double _t142 = -_t136*gbb - _t139*gbb - _t140*gbb - _t141*gbb;
  const double _t143 = _t142*_t53;
  const double _t147 = _hc1[5]*_t146;
  const double _t148 = my_piecewise3(_t46, 0, _t144*_t48 + _t147*_t78);
  const double _t149 = _t148*_t43;
  const double _t151 = _hc2[1]*_t150 - _t116 - _t133 - _t148;
  const double _t152 = _t151*_t52;
  const double _t153 = _t128 + _t134 + _t143 + _t149 + _t152;
  const double _t156 = _hc4[1]*_t29;
  const double _t157 = _t155*_t156;
  const double _t158 = _t32*params->c_ss[3];
  const double _t159 = _t154*_t157 + (0.3e1 / 0.2e1)*_t157*_t158 + _t157*_t59 + 0.2e1*_t157*_t61;
  const double _t161 = _t22*_t83;
  const double _t162 = _t27*_t87;
  const double _t163 = _t161*_t26;
  const double _t164 = (0.3e1 / 0.4e1)*_t92;
  const double _t165 = _t160*_t84 + _t161*_t162 + _t163*_t164 + _t163*_t95;
  const double _t166 = _t159*_t40 + _t165*_t53;
  const double _t168 = _hc5[1]*_t167;
  const double _t169 = _t168*_t31;
  const double _t170 = _t41*params->c_ss[3];
  const double _t171 = _t125*_t169 + 0.2e1*_t126*_t169 + _t154*_t169 + (0.3e1 / 0.2e1)*_t169*_t170;
  const double _t173 = _t23*_t83;
  const double _t174 = _t162*_t173 + _t164*_t173*_t26 + _t172*_t84 + _t173*_t96;
  const double _t175 = _t171*_t49 + _t174*_t53;
  const double _t178 = _hc4[2]*_t177;
  const double _t179 = _t178*gaa;
  const double _t182 = _hc4[1]*_t28;
  const double _t183 = _t181*_t182;
  const double _t185 = ((_hc4[1]) * (_hc4[1]));
  const double _t186 = _t177*_t185;
  const double _t187 = _t186*gaa;
  const double _t191 = _hc4[0]*_t187*_t188 + (0.28e2 / 0.3e1)*_t158*_t183 + _t176*_t179 + _t179*_t189*_t32 + (0.32e2 / 0.9e1)*_t179*_t59 + (0.64e2 / 0.9e1)*_t179*_t61 + _t180*_t183 + (0.56e2 / 0.9e1)*_t183*_t59 + (0.112e3 / 0.9e1)*_t183*_t61 + _t184*_t187 + _t187*_t190*_t32;
  const double _t192 = _t191*_t40;
  const double _t193 = _t112*_t62;
  const double _t199 = _hc3[2]*params->c_ab[1];
  const double _t200 = (0.8e1 / 0.9e1)*_t199;
  const double _t201 = (0.22e2 / 0.9e1)*_t84;
  const double _t202 = _t177*_t201;
  const double _t203 = _hc3[2]*_t198;
  const double _t204 = (0.16e2 / 0.9e1)*_t87;
  const double _t205 = ((_hc3[1]) * (_hc3[1]));
  const double _t206 = _t205*params->c_ab[2];
  const double _t207 = (0.16e2 / 0.9e1)*_t206;
  const double _t208 = _t177*_t83;
  const double _t209 = _t26*_t87;
  const double _t210 = (0.44e2 / 0.9e1)*_t209;
  const double _t211 = _t208*_t210;
  const double _t214 = _hc3[1]*_t213;
  const double _t215 = (0.8e1 / 0.9e1)*_t214;
  const double _t217 = _hc3[0]*params->c_ab[3];
  const double _t218 = _t205*_t217;
  const double _t219 = (0.16e2 / 0.3e1)*_t218;
  const double _t220 = _hc3[2]*_t92;
  const double _t221 = (0.8e1 / 0.3e1)*_t220;
  const double _t222 = (0.32e2 / 0.9e1)*_t95;
  const double _t223 = _hc3[1]*_t216;
  const double _t225 = _t204*_t224;
  const double _t226 = _t26*_t92;
  const double _t227 = (0.22e2 / 0.3e1)*_t226;
  const double _t228 = _t208*_t227;
  const double _t229 = (0.88e2 / 0.9e1)*_t96;
  const double _t230 = _t208*_t229;
  const double _t231 = _t50*params->c_ab[4];
  const double _t232 = _t205*_t231;
  const double _t233 = (0.32e2 / 0.3e1)*_t232;
  const double _t234 = _t224*_t92;
  const double _t235 = _hc3[1]*_t234;
  const double _t236 = (0.8e1 / 0.3e1)*_t235;
  const double _t237 = _t212*_t96;
  const double _t238 = (0.32e2 / 0.9e1)*_t237;
  const double _t239 = _t198*_t200 + _t198*_t207 + _t198*_t219 + _t198*_t221 + _t198*_t233 + _t202*gaa + _t203*_t204 + _t203*_t222 + _t211*gaa - _t215*_t216 - _t216*_t236 - _t223*_t225 - _t223*_t238 + _t228*gaa + _t230*gaa;
  const double _t240 = _t239*_t53;
  const double _t246 = _hc1[9]*_t78;
  const double _t259 = _hc1[5]*_t78;
  const double _t260 = my_piecewise3(_t46, 0, _t244*_t48 + _t245*_t246 + _t258*_t259 + _t66*_t77);
  const double _t261 = _t260*_t43;
  const double _t262 = _t119*_t99;
  const double _t267 = _hc0[9]*_t111;
  const double _t276 = _hc0[5]*_t111;
  const double _t277 = my_piecewise3(_t37, 0, _t103*_t110 + _t265*_t39 + _t266*_t267 + _t275*_t276);
  const double _t278 = _t277*_t34;
  const double _t280 = _hc2[5]*_t279;
  const double _t286 = -_hc2[9]*_t115;
  const double _t287 = _hc2[6]*_t118 + _t286;
  const double _t288 = -_hc2[6]*_t115;
  const double _t289 = _hc2[2]*_t118 + _t288;
  const double _t290 = _hc2[1]*_t285 - _t115*_t287 + _t118*_t289 - _t260 - _t277 + _t280;
  const double _t291 = _t290*_t52;
  const double _t292 = _t192 + 0.2e1*_t193 + _t240 + _t261 + 0.2e1*_t262 + _t278 + _t291;
  const double _t293 = _t133*_t62;
  const double _t294 = _t127*_t79;
  const double _t298 = _t200*_t297;
  const double _t299 = _hc3[2]*_t297;
  const double _t300 = _t204*_t299;
  const double _t301 = _t207*_t297;
  const double _t303 = _t215*gbb;
  const double _t304 = _t219*_t297;
  const double _t305 = _t221*_t297;
  const double _t306 = _t222*_t299;
  const double _t307 = _hc3[1]*_t225;
  const double _t308 = _t302*_t307;
  const double _t309 = _t233*_t297;
  const double _t310 = _t236*_t302;
  const double _t311 = _hc3[1]*_t238;
  const double _t312 = _t302*_t311;
  const double _t313 = _t298*gaa + _t300*gaa + _t301*gaa - _t302*_t303 + _t304*gaa + _t305*gaa + _t306*gaa - _t308*gbb + _t309*gaa - _t310*gbb - _t312*gbb;
  const double _t314 = _t313*_t53;
  const double _t315 = _t119*_t142;
  const double _t316 = _t151*_t99;
  const double _t318 = (0.1e1 / 0.2e1)*_t132;
  const double _t324 = _hc0[5]*_t323;
  const double _t325 = my_piecewise3(_t37, 0, _t103*_t318 + _t110*_t319 + _t111*_t324 + _t267*_t320 + _t317*_t39);
  const double _t326 = _t325*_t34;
  const double _t329 = (0.1e1 / 0.2e1)*_t147;
  const double _t334 = _hc1[5]*_t333;
  const double _t335 = my_piecewise3(_t46, 0, _t246*_t330 + _t327*_t48 + _t328*_t77 + _t329*_t66 + _t334*_t78);
  const double _t336 = _t335*_t43;
  const double _t337 = _hc2[2]*_t150 + _t288;
  const double _t338 = _hc2[6]*_t150 + _t286;
  const double _t339 = -_t115*_t338 + _t280;
  const double _t340 = _hc2[1]*_t284 + _t118*_t337 - _t325 - _t335 + _t339;
  const double _t341 = _t340*_t52;
  const double _t343 = _hc5[2]*_t342;
  const double _t344 = _t343*gbb;
  const double _t346 = _t123*_t345;
  const double _t347 = ((_hc5[1]) * (_hc5[1]));
  const double _t348 = _t342*_t347;
  const double _t349 = _t348*gbb;
  const double _t350 = _hc5[0]*_t188*_t349 + (0.32e2 / 0.9e1)*_t125*_t344 + (0.56e2 / 0.9e1)*_t125*_t346 + (0.64e2 / 0.9e1)*_t126*_t344 + (0.112e3 / 0.9e1)*_t126*_t346 + (0.28e2 / 0.3e1)*_t170*_t346 + _t176*_t344 + _t180*_t346 + _t184*_t349 + _t189*_t344*_t41 + _t190*_t349*_t41;
  const double _t351 = _t350*_t49;
  const double _t352 = 0.2e1*_t127;
  const double _t357 = _t201*_t342;
  const double _t358 = _hc3[2]*_t356;
  const double _t359 = _t342*_t83;
  const double _t360 = _t210*_t359;
  const double _t362 = _hc3[1]*_t361;
  const double _t363 = _t227*_t359;
  const double _t364 = _t229*_t359;
  const double _t365 = _t200*_t356 + _t204*_t358 + _t207*_t356 - _t215*_t361 + _t219*_t356 + _t221*_t356 + _t222*_t358 - _t225*_t362 + _t233*_t356 - _t236*_t361 - _t238*_t362 + _t357*gbb + _t360*gbb + _t363*gbb + _t364*gbb;
  const double _t366 = _t365*_t53;
  const double _t373 = my_piecewise3(_t37, 0, _t129*_t132 + _t267*_t368 + _t276*_t372 + _t367*_t39);
  const double _t374 = _t34*_t373;
  const double _t375 = 0.2e1*_t151;
  const double _t381 = my_piecewise3(_t46, 0, _t144*_t147 + _t246*_t377 + _t259*_t380 + _t376*_t48);
  const double _t382 = _t381*_t43;
  const double _t384 = _hc2[1]*_t383 + _t150*_t337 + _t339 - _t373 - _t381;
  const double _t385 = _t384*_t52;
  const double _t386 = _t142*_t375 + _t148*_t352 + _t351 + _t366 + _t374 + _t382 + _t385;
  const double _t388 = _hc4[2]*_t81;
  const double _t390 = _hc4[0]*_t389;
  const double _t391 = _t185*_t81;
  const double _t392 = _hc4[0]*_t391;
  const double _t394 = _t32*_t388;
  const double _t396 = _t33*_t395;
  const double _t397 = _t155*_t57;
  const double _t399 = _t32*_t391;
  const double _t400 = -_t32*_t393*_t397 - _t387*_t388 - _t387*_t397 - _t388*_t390 - _t388*_t396 - _t389*_t391 - _t390*_t397 - _t392*_t60 - _t393*_t394 - _t396*_t397 - _t398*_t399;
  const double _t401 = _t40*_t400;
  const double _t402 = _t112*_t159;
  const double _t406 = (0.1e1 / 0.3e1)*_t199;
  const double _t407 = _hc3[2]*_t405;
  const double _t408 = (0.2e1 / 0.3e1)*_t87;
  const double _t409 = (0.2e1 / 0.3e1)*_t206;
  const double _t410 = 0.2e1*_t218;
  const double _t411 = (0.4e1 / 0.3e1)*_t95;
  const double _t412 = 0.4e1*_t232;
  const double _t413 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t212*_t26*_t403*gaa*params->c_ab[2] + _hc3[1]*_t212*_t26*_t403*_t50*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t403*_t51*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t403*gaa*params->c_ab[1] - _t405*_t406 - _t405*_t409 - _t405*_t410 - _t405*_t412 - _t407*_t408 - _t407*_t411 - _t407*_t92 - _t86 - _t91 - _t94 - _t98;
  const double _t414 = _t413*_t53;
  const double _t415 = _t119*_t165;
  const double _t416 = _t401 + _t402 + _t414 + _t415;
  const double _t417 = _t171*_t79;
  const double _t420 = _t406*_t419;
  const double _t421 = _hc3[2]*_t419;
  const double _t422 = _t408*_t421;
  const double _t423 = _t409*_t419;
  const double _t424 = _t220*_t419;
  const double _t425 = _t410*_t419;
  const double _t426 = _t411*_t421;
  const double _t427 = _t412*_t419;
  const double _t428 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t212*_t23*_t26*_t81*gaa*params->c_ab[2] + _hc3[1]*_t212*_t23*_t26*_t50*_t81*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t212*_t23*_t26*_t51*_t81*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t212*_t23*_t26*_t81*gaa*params->c_ab[1] - _t420*gaa - _t422*gaa - _t423*gaa - _t424*gaa - _t425*gaa - _t426*gaa - _t427*gaa;
  const double _t429 = _t428*_t53;
  const double _t430 = _t119*_t174;
  const double _t431 = _t417 + _t429 + _t430;
  const double _t432 = _t133*_t159;
  const double _t435 = _hc3[2]*_t434;
  const double _t436 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t135*_t212*_t22*_t26*gbb*params->c_ab[2] + _hc3[1]*_t135*_t212*_t22*_t26*_t50*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t135*_t212*_t22*_t26*_t51*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t135*_t212*_t22*_t26*gbb*params->c_ab[1] - _t220*_t434 - _t406*_t434 - _t408*_t435 - _t409*_t434 - _t410*_t434 - _t411*_t435 - _t412*_t434;
  const double _t437 = _t436*_t53;
  const double _t438 = _t151*_t165;
  const double _t439 = _t432 + _t437 + _t438;
  const double _t440 = _hc5[2]*_t135;
  const double _t441 = _hc5[0]*_t389;
  const double _t442 = _t135*_t347;
  const double _t443 = _hc5[0]*_t442;
  const double _t444 = _t41*_t440;
  const double _t445 = _t395*_t42;
  const double _t446 = _t122*_t168;
  const double _t447 = _t41*_t442;
  const double _t448 = -_t387*_t440 - _t387*_t446 - _t389*_t442 - _t393*_t41*_t446 - _t393*_t444 - _t398*_t447 - _t440*_t441 - _t440*_t445 - _t441*_t446 - _t443*_t60 - _t445*_t446;
  const double _t449 = _t448*_t49;
  const double _t450 = _t148*_t171;
  const double _t454 = _hc3[2]*_t453;
  const double _t455 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t212*_t26*_t451*gbb*params->c_ab[2] + _hc3[1]*_t212*_t26*_t451*_t50*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t451*_t51*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t451*gbb*params->c_ab[1] - _t136 - _t139 - _t140 - _t141 - _t220*_t453 - _t406*_t453 - _t408*_t454 - _t409*_t453 - _t410*_t453 - _t411*_t454 - _t412*_t453;
  const double _t456 = _t455*_t53;
  const double _t457 = _t151*_t174;
  const double _t458 = _t449 + _t450 + _t456 + _t457;
  const double _t462 = _t156*_t461;
  const double _t465 = _hc4[2]*_t464;
  const double _t466 = (0.1e1 / 0.2e1)*_t59;
  const double _t468 = _t185*_t464;
  const double _t470 = (0.3e1 / 0.4e1)*_t158;
  const double _t472 = _hc4[0]*_t468*_t469 + _t32*_t468*_t471 - _t459*_t462 + _t459*_t465 - _t462*_t466 - _t462*_t470 - _t462*_t61 + _t465*_t466 + _t465*_t470 + _t465*_t61 + _t467*_t468;
  const double _t475 = (0.1e1 / 0.8e1)*_t199;
  const double _t476 = _hc3[2]*_t474;
  const double _t477 = (0.1e1 / 0.4e1)*_t87;
  const double _t478 = (0.1e1 / 0.4e1)*_t206;
  const double _t479 = _hc3[1]*_t473;
  const double _t481 = _t205*_t474;
  const double _t482 = (0.3e1 / 0.4e1)*_t217;
  const double _t483 = (0.3e1 / 0.8e1)*_t220;
  const double _t484 = (0.1e1 / 0.2e1)*_t95;
  const double _t485 = _t224*_t477;
  const double _t486 = (0.3e1 / 0.2e1)*_t231;
  const double _t487 = (0.3e1 / 0.8e1)*_t479;
  const double _t489 = _t488*_t95;
  const double _t490 = -_t234*_t487 + _t474*_t475 + _t474*_t478 + _t474*_t483 + _t476*_t477 + _t476*_t484 - _t479*_t480 - _t479*_t485 - _t479*_t489 + _t481*_t482 + _t481*_t486;
  const double _t491 = _t40*_t472 + _t490*_t53;
  const double _t493 = _hc3[2]*_t87;
  const double _t494 = _t418*_t493;
  const double _t495 = _hc3[1]*_t480;
  const double _t497 = _t205*_t492;
  const double _t498 = _t224*_t87;
  const double _t499 = _hc3[1]*_t498;
  const double _t500 = _t23*_t499;
  const double _t501 = (0.3e1 / 0.8e1)*_t235;
  const double _t502 = -_hc3[1]*_t489*_t496 + _hc3[2]*_t484*_t492 + _t160*_t494 - _t160*_t500 + _t475*_t492 + _t478*_t492 + _t482*_t497 + _t483*_t492 + _t486*_t497 - _t495*_t496 - _t496*_t501;
  const double _t503 = _t502*_t53;
  const double _t506 = _hc5[1]*_t505;
  const double _t507 = _t31*_t506;
  const double _t510 = _hc5[2]*_t509;
  const double _t511 = (0.1e1 / 0.2e1)*_t125;
  const double _t512 = _t347*_t509;
  const double _t513 = (0.3e1 / 0.4e1)*_t170;
  const double _t514 = _hc5[0]*_t469*_t512 - _t126*_t507 + _t126*_t510 + _t41*_t471*_t512 - _t459*_t507 + _t459*_t510 + _t467*_t512 - _t507*_t511 - _t507*_t513 + _t510*_t511 + _t510*_t513;
  const double _t517 = _hc3[2]*_t516;
  const double _t518 = _t205*_t516;
  const double _t519 = _hc3[1]*_t515;
  const double _t520 = _t475*_t516 + _t477*_t517 + _t478*_t516 + _t482*_t518 + _t483*_t516 + _t484*_t517 - _t485*_t519 + _t486*_t518 - _t489*_t519 - _t495*_t515 - _t501*_t515;
  const double _t521 = _t49*_t514 + _t520*_t53;
  const double _t524 = _hc4[2]*_t523;
  const double _t526 = _t182/(na * na * na * na * POW_1_3(na));
  const double _t528 = _t185*_t523;
  const double _t531 = _hc4[3]*_t530;
  const double _t534 = _hc4[1]*_hc4[2];
  const double _t535 = _t530*_t534;
  const double _t537 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t538 = _t530*_t537;
  const double _t545 = (0.88e2 / 0.9e1)*_t199;
  const double _t549 = (0.308e3 / 0.27e2)*_t84;
  const double _t550 = (0.176e3 / 0.9e1)*_t493;
  const double _t551 = (0.176e3 / 0.9e1)*_t206;
  const double _t552 = _t523*_t83;
  const double _t553 = (0.616e3 / 0.27e2)*_t209;
  const double _t555 = _hc3[1]*_t554;
  const double _t556 = _t555*_t82;
  const double _t559 = _hc3[3]*_t213;
  const double _t560 = (0.16e2 / 0.27e2)*_t559;
  const double _t561 = (0.176e3 / 0.3e1)*_t218;
  const double _t562 = (0.88e2 / 0.3e1)*_t220;
  const double _t563 = _hc3[2]*_t95;
  const double _t564 = (0.352e3 / 0.9e1)*_t563;
  const double _t565 = _t555*_t557;
  const double _t566 = (0.64e2 / 0.9e1)*_t209;
  const double _t567 = _hc3[3]*_t557;
  const double _t568 = (0.32e2 / 0.27e2)*_t498;
  const double _t569 = (0.308e3 / 0.9e1)*_t226;
  const double _t570 = (0.1232e4 / 0.27e2)*_t96;
  const double _t571 = _hc3[1]*_hc3[2];
  const double _t572 = _t571*params->c_ab[2];
  const double _t573 = _t224*_t572;
  const double _t574 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t575 = _t574*params->c_ab[3];
  const double _t576 = _t224*_t575;
  const double _t577 = (0.352e3 / 0.3e1)*_t232;
  const double _t578 = _t224*_t571;
  const double _t579 = _t557*_t578;
  const double _t580 = (0.32e2 / 0.3e1)*_t217;
  const double _t581 = _hc3[0]*_t224*_t574*params->c_ab[4];
  const double _t583 = (0.32e2 / 0.3e1)*_t226;
  const double _t584 = (0.16e2 / 0.9e1)*_t234;
  const double _t585 = _t555*_t96;
  const double _t586 = (0.64e2 / 0.27e2)*_t237;
  const double _t587 = (0.64e2 / 0.3e1)*_t231;
  const double _t591 = _hc1[12]*_t78;
  const double _t593 = _hc1[9]*_t245;
  const double _t594 = _hc1[5]*_t258;
  const double _t605 = _t246*_t76;
  const double _t606 = my_piecewise3(_t46, 0, (0.3e1 / 0.2e1)*_t244*_t77 + _t258*_t605 + _t259*(_t16*my_piecewise3(_t17, 0, _t599) - _t254*_t597 + _t255*_t595 + _t601) + _t48*my_piecewise3(_t17, 0, -_t590) + _t591*(_t76 * _t76 * _t76) + _t592*_t593 + _t592*_t594 + _t605*(_t254*_t602 - _t595*_t71 + _t604));
  const double _t609 = _hc0[12]*_t111;
  const double _t611 = _hc0[9]*_t266;
  const double _t612 = _hc0[5]*_t275;
  const double _t619 = _t109*_t267;
  const double _t620 = my_piecewise3(_t37, 0, (_t109 * _t109 * _t109)*_t609 + (0.3e1 / 0.2e1)*_t110*_t265 + _t275*_t619 + _t276*(_t16*my_piecewise3(_t4, 0, -_t181*_t615 + _t252*_t29 + (0.2e1 / 0.9e1)*_t616 + _t617) + _t255*_t614 - _t274*_t597 + _t613) + _t39*my_piecewise3(_t4, 0, -_t607 - _t608) + _t610*_t611 + _t610*_t612 + _t619*(_t274*_t602 - _t614*_t71 + _t618));
  const double _t621 = _hc2[5]*_t114*_t600;
  const double _t622 = -_t621;
  const double _t626 = _hc2[9]*_t279;
  const double _t627 = -_hc2[12]*_t115;
  const double _t628 = _hc2[10]*_t115;
  const double _t629 = _hc2[7]*_t118 - _t628;
  const double _t630 = _hc2[6]*_t279;
  const double _t631 = -_hc2[7]*_t115;
  const double _t632 = 0.2e1*_t119;
  const double _t634 = _t199*gaa;
  const double _t635 = (0.88e2 / 0.27e2)*_t634;
  const double _t638 = (0.176e3 / 0.27e2)*_t493;
  const double _t639 = (0.176e3 / 0.27e2)*_t206;
  const double _t640 = (0.176e3 / 0.9e1)*_t218;
  const double _t641 = (0.88e2 / 0.9e1)*_t220;
  const double _t642 = (0.352e3 / 0.27e2)*_t563;
  const double _t645 = (0.352e3 / 0.9e1)*_t232;
  const double _t646 = _t555*_t643;
  const double _t647 = _hc3[3]*_t643;
  const double _t648 = _t578*_t643;
  const double _t650 = 0.2e1*_t340;
  const double _t652 = _hc1[9]*_t66;
  const double _t653 = _t146*_t246;
  const double _t658 = my_piecewise3(_t46, 0, _t146*_t245*_t591 + _t244*_t329 + _t258*_t653 + _t259*(_t145*_t656 + _t16*my_piecewise3(_t17, 0, _t599 + (0.1e1 / 0.27e2)*_t655) + _t248*_t603 - _t254*_t321 + _t657) + _t327*_t77 + _t328*_t593 + _t328*_t594 + _t330*_t652 + _t334*_t66 + _t48*my_piecewise3(_t17, 0, -_t590 - _t651) + _t605*(_t249 + _t332*_t602 + _t378 + _t604));
  const double _t660 = _hc0[9]*_t103;
  const double _t661 = _t131*_t267;
  const double _t664 = my_piecewise3(_t37, 0, _t103*_t324 + _t110*_t317 + _t131*_t266*_t609 + _t265*_t318 + _t275*_t661 + _t276*(_t130*_t656 + _t16*my_piecewise3(_t4, 0, (0.2e1 / 0.27e2)*_t616 + _t617 + (0.2e1 / 0.27e2)*_t662) + _t269*_t603 - _t274*_t321 + _t663) + _t319*_t611 + _t319*_t612 + _t320*_t660 + _t39*my_piecewise3(_t4, 0, -_t608 - _t659) + _t619*(_t270 + _t322*_t602 + _t370 + _t618));
  const double _t665 = _hc2[7]*_t150 - _t628;
  const double _t666 = -_t115*(_hc2[10]*_t150 + _t627) + _t626;
  const double _t667 = _hc2[3]*_t150 + _t631;
  const double _t668 = -_t115*_t665 + _t630;
  const double _t669 = 0.2e1*_t293 + 0.2e1*_t294 + 0.2e1*_t314 + 0.2e1*_t315 + 0.2e1*_t316 + 0.2e1*_t326 + 0.2e1*_t336 + 0.2e1*_t341;
  const double _t676 = _t555*_t674;
  const double _t677 = _hc3[3]*_t674;
  const double _t678 = _t578*_t674;
  const double _t680 = _hc0[5]*_t372;
  const double _t681 = _hc0[9]*_t129;
  const double _t683 = my_piecewise3(_t37, 0, _hc0[9]*_t131*_t323*_t38 + (0.1e1 / 0.2e1)*_t103*_t680 + _t109*_t368*_t609 + (0.1e1 / 0.2e1)*_t110*_t367 + _t129*_t324 + _t132*_t317 + _t276*(_t130*_t682 + _t16*my_piecewise3(_t4, 0, _t617 + (0.1e1 / 0.27e2)*_t662) + _t256*_t269 - _t321*_t371 + _t663) + _t320*_t681 + (0.1e1 / 0.2e1)*_t368*_t660 + _t372*_t619 + _t39*my_piecewise3(_t4, 0, -_t608 - _t651));
  const double _t684 = _hc1[5]*_t380;
  const double _t685 = _hc1[9]*_t144;
  const double _t687 = my_piecewise3(_t46, 0, _hc1[9]*_t146*_t333*_t47 + _t144*_t334 + _t147*_t327 + _t259*(_t145*_t682 + _t16*my_piecewise3(_t17, 0, _t599 + (0.2e1 / 0.27e2)*_t655 + (0.2e1 / 0.27e2)*_t686) + _t248*_t256 - _t321*_t379 + _t657) + _t330*_t685 + (0.1e1 / 0.2e1)*_t376*_t77 + _t377*_t591*_t76 + (0.1e1 / 0.2e1)*_t377*_t652 + _t380*_t605 + _t48*my_piecewise3(_t17, 0, -_t590 - _t659) + (0.1e1 / 0.2e1)*_t66*_t684);
  const double _t688 = _t115*(_hc2[6]*_t383 + _t150*_t665 + _t666);
  const double _t689 = _hc2[2]*_t383 + _t150*_t667 + _t668;
  const double _t691 = _hc5[2]*_t690;
  const double _t692 = _t123/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t693 = _t347*_t690;
  const double _t695 = _hc5[3]*_t694;
  const double _t696 = _hc5[1]*_hc5[2]*_t694;
  const double _t697 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]));
  const double _t698 = _t694*_t697;
  const double _t703 = _t690*_t83;
  const double _t706 = _t555*_t704;
  const double _t707 = _hc3[3]*_t704;
  const double _t708 = _t578*_t704;
  const double _t712 = my_piecewise3(_t37, 0, (0.3e1 / 0.2e1)*_t129*_t680 + (_t131 * _t131 * _t131)*_t609 + (0.3e1 / 0.2e1)*_t132*_t367 + _t276*(_t16*my_piecewise3(_t4, 0, _t617) - _t371*_t597 + _t613 + _t710*_t711) + (0.3e1 / 0.2e1)*_t368*_t681 + _t372*_t661 + _t39*my_piecewise3(_t4, 0, -_t608) + _t661*(_t371*_t602 - _t596*_t710 + _t618));
  const double _t714 = my_piecewise3(_t46, 0, (0.3e1 / 0.2e1)*_t144*_t684 + (_t146 * _t146 * _t146)*_t591 + (0.3e1 / 0.2e1)*_t147*_t376 + _t259*(_t16*my_piecewise3(_t17, 0, _t252*_t31 - _t345*_t615 + _t599 + (0.2e1 / 0.9e1)*_t686) - _t379*_t597 + _t601 + _t711*_t713) + (0.3e1 / 0.2e1)*_t377*_t685 + _t380*_t653 + _t48*my_piecewise3(_t17, 0, -_t590 - _t607) + _t653*(_t379*_t602 - _t596*_t713 + _t604));
  const double _t720 = _hc4[1]*_t155;
  const double _t721 = _t181*_t720;
  const double _t725 = _hc4[3]*_t724;
  const double _t727 = _hc4[2]*_t182*_t723;
  const double _t729 = _t537*_t724;
  const double _t734 = 0.6e1*_t493;
  const double _t735 = 0.6e1*_t206;
  const double _t737 = _t199*_t548;
  const double _t738 = (0.4e1 / 0.3e1)*_t737;
  const double _t739 = 0.3e1*_t214;
  const double _t741 = 0.18e2*_t218;
  const double _t742 = _hc3[2]*_t548;
  const double _t743 = _t742*_t87;
  const double _t744 = (0.8e1 / 0.3e1)*_t743;
  const double _t745 = 0.9e1*_t220;
  const double _t746 = 0.12e2*_t563;
  const double _t747 = _t206*_t548;
  const double _t748 = (0.8e1 / 0.3e1)*_t747;
  const double _t749 = 0.6e1*_t499;
  const double _t751 = (0.2e1 / 0.9e1)*_t559;
  const double _t753 = 0.8e1*_t218;
  const double _t754 = 0.36e2*_t232;
  const double _t755 = 0.4e1*_t220;
  const double _t756 = _t742*_t95;
  const double _t757 = (0.16e2 / 0.3e1)*_t756;
  const double _t758 = _t555*_t736;
  const double _t759 = (0.8e1 / 0.3e1)*_t209;
  const double _t760 = _hc3[3]*_t736;
  const double _t761 = (0.4e1 / 0.9e1)*_t498;
  const double _t762 = 0.9e1*_t235;
  const double _t763 = _hc3[1]*_t237;
  const double _t764 = 0.12e2*_t763;
  const double _t765 = 0.16e2*_t232;
  const double _t766 = 0.4e1*_t217;
  const double _t767 = _t578*_t736;
  const double _t769 = 0.4e1*_t226;
  const double _t770 = (0.2e1 / 0.3e1)*_t234;
  const double _t771 = (0.8e1 / 0.9e1)*_t237;
  const double _t772 = 0.8e1*_t231;
  const double _t775 = (0.22e2 / 0.9e1)*_t206;
  const double _t778 = (0.11e2 / 0.9e1)*_t214;
  const double _t780 = (0.22e2 / 0.3e1)*_t218;
  const double _t781 = (0.11e2 / 0.3e1)*_t220;
  const double _t782 = (0.44e2 / 0.9e1)*_t563;
  const double _t785 = (0.44e2 / 0.3e1)*_t232;
  const double _t786 = _t555*_t777;
  const double _t787 = _hc3[3]*_t777;
  const double _t788 = (0.11e2 / 0.3e1)*_t235;
  const double _t789 = (0.44e2 / 0.9e1)*_t763;
  const double _t790 = _t578*_t777;
  const double _t795 = (0.8e1 / 0.3e1)*_t747*gbb;
  const double _t799 = _t555*_t794;
  const double _t800 = _hc3[3]*_t794;
  const double _t802 = _hc3[2]*_t224;
  const double _t803 = _t801*_t802;
  const double _t804 = _hc3[1]*_t792*_t803;
  const double _t806 = _hc3[3]*_t234;
  const double _t808 = _hc3[2]*_t807;
  const double _t813 = _t555*_t810;
  const double _t814 = _hc3[3]*_t810;
  const double _t815 = _t578*_t810;
  const double _t822 = _t555*_t818;
  const double _t823 = _hc3[3]*_t818;
  const double _t824 = _t578*_t818;
  const double _t826 = _t168*_t345;
  const double _t829 = _hc5[3]*_t828;
  const double _t830 = _hc5[2]*_t123*_t827;
  const double _t831 = _t697*_t828;
  const double _t837 = _t555*_t833;
  const double _t838 = _hc3[3]*_t833;
  const double _t839 = _t578*_t833;
  const double _t842 = _t388*_t463;
  const double _t845 = _hc4[3]*_t844;
  const double _t846 = (0.2e1 / 0.3e1)*_t59;
  const double _t848 = _hc4[2]*_t720*_t843;
  const double _t850 = _t537*_t844;
  const double _t852 = (0.4e1 / 0.3e1)*_t61;
  const double _t855 = (0.2e1 / 0.3e1)*_t199;
  const double _t856 = _hc3[2]*_t404;
  const double _t858 = (0.4e1 / 0.3e1)*_t206;
  const double _t859 = _t205*_t404;
  const double _t860 = 0.2e1*_t220;
  const double _t861 = (0.8e1 / 0.3e1)*_t95;
  const double _t863 = _t555*_t862;
  const double _t865 = (0.1e1 / 0.12e2)*_t559;
  const double _t866 = _t862*_t87;
  const double _t867 = (0.1e1 / 0.6e1)*_hc3[3];
  const double _t868 = _t488*_t572;
  const double _t869 = _t488*_t575;
  const double _t870 = _t578*_t862;
  const double _t871 = (0.3e1 / 0.2e1)*_t217;
  const double _t872 = 0.2e1*_t581;
  const double _t873 = (0.3e1 / 0.2e1)*_t226;
  const double _t874 = _hc3[3]*_t862;
  const double _t875 = (0.1e1 / 0.4e1)*_t234;
  const double _t876 = 0.2e1*_t96;
  const double _t877 = (0.1e1 / 0.3e1)*_t237;
  const double _t878 = 0.3e1*_t231;
  const double _t880 = _t555*_t879;
  const double _t881 = _t498*_t867;
  const double _t882 = _t578*_t879;
  const double _t883 = 0.2e1*_t585;
  const double _t884 = _hc3[3]*_t877;
  const double _t886 = _t555*_t885;
  const double _t887 = _t578*_t885;
  const double _t888 = _hc3[3]*_t875;
  const double _t889 = _t479*_t554;
  const double _t890 = _t801*_t889;
  const double _t893 = _t479*params->c_ab[2];
  const double _t894 = _t479*_t803;
  const double _t895 = (0.1e1 / 0.3e1)*_hc3[3]*_t237*gbb;
  const double _t897 = _hc3[2]*_t896;
  const double _t900 = _t555*_t899;
  const double _t901 = _t578*_t899;
  const double _t902 = _t440*_t508;
  const double _t905 = _hc5[3]*_t904;
  const double _t906 = (0.2e1 / 0.3e1)*_t125;
  const double _t907 = _hc5[2]*_t168*_t903;
  const double _t908 = _t697*_t904;
  const double _t909 = (0.4e1 / 0.3e1)*_t126;
  const double _t910 = _hc3[2]*_t452;
  const double _t912 = _t205*_t452;
  const double _t914 = _t555*_t913;
  const double _t915 = _t578*_t913;
  const double _t916 = _hc3[3]*_t913;
  const double _t918 = _t156/pow(gaa, 0.5e1 / 0.2e1);
  const double _t920 = _hc4[2]*_t919;
  const double _t923 = _hc4[3]*_t922;
  const double _t924 = (0.3e1 / 0.4e1)*_t59;
  const double _t926 = _t534*_t922;
  const double _t927 = _t185*_t919;
  const double _t929 = _t537*_t922;
  const double _t931 = _hc4[0]*_t930;
  const double _t932 = (0.9e1 / 0.8e1)*_t158;
  const double _t933 = (0.3e1 / 0.2e1)*_t61;
  const double _t935 = _t32*_t934;
  const double _t938 = (0.3e1 / 0.8e1)*_t743;
  const double _t939 = (0.3e1 / 0.8e1)*_t747;
  const double _t940 = (0.1e1 / 0.32e2)*_t559;
  const double _t942 = (0.9e1 / 0.8e1)*_t218;
  const double _t943 = (0.9e1 / 0.16e2)*_t220;
  const double _t945 = _t555*_t936;
  const double _t946 = (0.3e1 / 0.8e1)*_t209;
  const double _t947 = _hc3[3]*_t936;
  const double _t948 = (0.1e1 / 0.16e2)*_t498;
  const double _t950 = (0.9e1 / 0.4e1)*_t232;
  const double _t951 = _t578*_t936;
  const double _t952 = (0.9e1 / 0.16e2)*_t217;
  const double _t953 = (0.9e1 / 0.16e2)*_t226;
  const double _t954 = (0.3e1 / 0.32e2)*_t234;
  const double _t955 = (0.1e1 / 0.8e1)*_t237;
  const double _t956 = (0.9e1 / 0.8e1)*_t231;
  const double _t957 = (0.3e1 / 0.16e2)*_t737;
  const double _t959 = _t23*_t889;
  const double _t961 = (0.3e1 / 0.4e1)*_t756;
  const double _t962 = _hc3[3]*_t958;
  const double _t963 = _t23*_t802;
  const double _t964 = (0.3e1 / 0.16e2)*_t576;
  const double _t965 = _t479*_t963;
  const double _t966 = (0.3e1 / 0.4e1)*_t581;
  const double _t967 = _t1*_t53;
  const double _t971 = _t555*_t968;
  const double _t972 = _hc3[3]*_t968;
  const double _t973 = _t578*_t968;
  const double _t974 = _hc5[1]*_t31/pow(gbb, 0.5e1 / 0.2e1);
  const double _t976 = _hc5[2]*_t975;
  const double _t979 = _hc5[3]*_t978;
  const double _t980 = (0.3e1 / 0.4e1)*_t125;
  const double _t981 = _hc5[2]*_t506*_t977;
  const double _t982 = _t347*_t975;
  const double _t983 = _t697*_t978;
  const double _t984 = _hc5[0]*_t930;
  const double _t985 = (0.9e1 / 0.8e1)*_t170;
  const double _t986 = (0.3e1 / 0.2e1)*_t126;
  const double _t987 = _t41*_t934;
  const double _t991 = _t555*_t988;
  const double _t992 = _hc3[3]*_t988;
  const double _t993 = _t578*_t988;

  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*_t54);
  const double dF_dna = _hc6[5] + _t1*_t121 + _t54;
  const double dF_dnb = _hc7[5] + _t1*_t153 + _t54;
  const double dF_dgaa = _hc6[1] + _t1*_t166;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc7[1] + _t1*_t175;
  const double d2F_dna2 = _hc6[9] + _t1*_t292 + 0.2e1*_t100 + 0.2e1*_t113 + 0.2e1*_t120 + 0.2e1*_t63 + 0.2e1*_t80;
  const double d2F_dna_dnb = _t1*(_t293 + _t294 + _t314 + _t315 + _t316 + _t326 + _t336 + _t341) + _t121 + _t153;
  const double d2F_dnb2 = _hc7[9] + _t1*_t386 + 0.2e1*_t128 + 0.2e1*_t134 + 0.2e1*_t143 + 0.2e1*_t149 + 0.2e1*_t152;
  const double d2F_dna_dgaa = _hc6[6] + _t1*_t416 + _t166;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*_t431 + _t175;
  const double d2F_dnb_dgaa = _t1*_t439 + _t166;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc7[6] + _t1*_t458 + _t175;
  const double d2F_dgaa2 = _hc6[2] + _t1*_t491;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t503;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc7[2] + _t1*_t521;
  const double d3F_dna3 = _hc6[12] + _t1*(0.3e1*_t112*_t191 + 0.3e1*_t119*_t239 + 0.3e1*_t277*_t62 + 0.3e1*_t290*_t99 + _t34*_t620 + _t40*(-_hc4[0]*_t528*_t532 - _hc4[0]*_t535*_t539 - _hc4[0]*_t538*_t540 - 0.112e3 / 0.3e1*_t158*_t524 - 0.280e3 / 0.9e1*_t158*_t526 - 0.64e2 / 0.9e1*_t158*_t531 - _t32*_t528*_t541 - _t32*_t535*_t542 - _t522*_t524 - 0.224e3 / 0.9e1*_t524*_t59 - 0.448e3 / 0.9e1*_t524*_t61 - _t525*_t526 - 0.560e3 / 0.27e2*_t526*_t59 - 0.1120e4 / 0.27e2*_t526*_t61 - _t527*_t528 - _t529*_t531 - 0.128e3 / 0.27e2*_t531*_t59 - 0.256e3 / 0.27e2*_t531*_t61 - _t533*_t535 - _t536*_t538) + _t43*_t606 + _t52*(_hc2[1]*(_t623 - _t624) - _t115*(_hc2[6]*_t285 - _t115*(_hc2[10]*_t118 + _t627) + _t118*_t629 + _t626) + _t118*(_hc2[2]*_t285 - _t115*_t629 + _t118*(_hc2[3]*_t118 + _t631) + _t630) + 0.2e1*_t285*_t289 + _t287*_t625 - _t606 - _t620 + _t622) + _t53*((0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t196*_t212*_t26*_t543*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t546*_t547*_t548*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t205*_t546*_t547*_t548*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[1]*_t196*_t212*_t26*_t50*_t543*params->c_ab[3] + (0.352e3 / 0.9e1)*_hc3[1]*_t196*_t212*_t26*_t51*_t543*params->c_ab[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t196*_t212*_t26*_t543*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t50*_t546*_t547*_t548*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t51*_t546*_t547*_t548*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t546*_t547*_t548*params->c_ab[1] + (0.128e3 / 0.3e1)*_t205*_t50*_t546*_t547*_t548*params->c_ab[4] + (0.64e2 / 0.9e1)*_t205*_t546*_t547*_t548*params->c_ab[2] - _t523*_t549 - _t544*_t545 - _t544*_t550 - _t544*_t551 - _t544*_t561 - _t544*_t562 - _t544*_t564 - _t544*_t577 - _t552*_t553 - _t552*_t569 - _t552*_t570 - _t556*_t558 - _t557*_t560 - _t558*_t573 - _t558*_t576 - _t565*_t566 - _t565*_t583 - _t567*_t568 - _t567*_t584 - _t567*_t586 - _t579*_t580 - _t579*_t587 - _t581*_t582 - _t582*_t585)) + 0.3e1*_t192 + 0.6e1*_t193 + 0.3e1*_t240 + 0.3e1*_t261 + 0.6e1*_t262 + 0.3e1*_t278 + 0.3e1*_t291;
  const double d3F_dna2_dnb = _t1*(_t127*_t260 + _t133*_t191 + _t142*_t290 + _t151*_t239 + _t313*_t632 + 0.2e1*_t325*_t62 + _t34*_t664 + _t43*_t658 + _t52*(_hc2[1]*(0.2e1*_t241 - _t624) - _t115*(_hc2[6]*_t284 + _t118*_t665 + _t666) + _t118*(_hc2[2]*_t284 + _t118*_t667 + _t668) + _t279*_t287 + _t279*_t338 + _t284*_t289 + _t285*_t337 + _t622 - _t658 - _t664) + _t53*((0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t135*_t177*_t212*_t26*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t135*_t194*_t196*_t548*gbb*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t135*_t194*_t196*_t205*_t548*gbb*params->c_ab[3] + (0.88e2 / 0.9e1)*_hc3[1]*_t135*_t177*_t212*_t26*_t50*gaa*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t135*_t177*_t212*_t26*_t51*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t135*_t177*_t212*_t26*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t135*_t194*_t196*_t50*_t548*gbb*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t135*_t194*_t196*_t51*_t548*gbb*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t135*_t194*_t196*_t548*gbb*params->c_ab[1] + (0.128e3 / 0.3e1)*_t135*_t194*_t196*_t205*_t50*_t548*gbb*params->c_ab[4] + (0.64e2 / 0.9e1)*_t135*_t194*_t196*_t205*_t548*gbb*params->c_ab[2] - _t177*_t633*_t635 - _t556*_t644 - _t560*_t643 - _t566*_t646 - _t568*_t647 - _t573*_t644 - _t576*_t644 - _t580*_t648 - _t581*_t649 - _t583*_t646 - _t584*_t647 - _t585*_t649 - _t586*_t647 - _t587*_t648 - _t637*_t638 - _t637*_t639 - _t637*_t640 - _t637*_t641 - _t637*_t642 - _t637*_t645) + _t650*_t99) + _t292 + _t669;
  const double d3F_dna_dnb2 = _t1*(_t119*_t365 + _t142*_t650 + _t313*_t375 + _t335*_t352 + _t34*_t683 + _t350*_t79 + _t373*_t62 + _t384*_t99 + _t43*_t687 + _t52*(-_hc2[1]*_t283 - _hc2[1]*_t624 + _t118*_t689 + (0.4e1 / 0.9e1)*_t13*_t20*_t255*_t338 + 0.4e1*_t21*_t241*_t337 - _t621 - _t683 - _t687 - _t688) + _t53*((0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t212*_t26*_t342*_t81*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t353*_t354*_t548*_t81*gaa*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t205*_t353*_t354*_t548*_t81*gaa*params->c_ab[3] + (0.88e2 / 0.9e1)*_hc3[1]*_t212*_t26*_t342*_t50*_t81*gaa*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t212*_t26*_t342*_t51*_t81*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t212*_t26*_t342*_t81*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t353*_t354*_t50*_t548*_t81*gaa*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t353*_t354*_t51*_t548*_t81*gaa*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t353*_t354*_t548*_t81*gaa*params->c_ab[1] + (0.128e3 / 0.3e1)*_t205*_t353*_t354*_t50*_t548*_t81*gaa*params->c_ab[4] + (0.64e2 / 0.9e1)*_t205*_t353*_t354*_t548*_t81*gaa*params->c_ab[2] - _t556*_t675 - _t560*_t674 - _t566*_t676 - _t568*_t677 - _t573*_t675 - _t576*_t675 - _t580*_t678 - _t581*_t679 - _t583*_t676 - _t584*_t677 - _t585*_t679 - _t586*_t677 - _t587*_t678 - _t635*_t671 - _t638*_t672 - _t639*_t672 - _t640*_t672 - _t641*_t672 - _t642*_t672 - _t645*_t672)) + _t386 + _t669;
  const double d3F_dnb3 = _hc7[12] + _t1*(0.3e1*_t127*_t381 + 0.3e1*_t142*_t384 + 0.3e1*_t148*_t350 + 0.3e1*_t151*_t365 + _t34*_t712 + _t43*_t714 + _t49*(-_hc5[0]*_t532*_t693 - _hc5[0]*_t539*_t696 - _hc5[0]*_t540*_t698 - 0.224e3 / 0.9e1*_t125*_t691 - 0.560e3 / 0.27e2*_t125*_t692 - 0.128e3 / 0.27e2*_t125*_t695 - 0.448e3 / 0.9e1*_t126*_t691 - 0.1120e4 / 0.27e2*_t126*_t692 - 0.256e3 / 0.27e2*_t126*_t695 - 0.112e3 / 0.3e1*_t170*_t691 - 0.280e3 / 0.9e1*_t170*_t692 - 0.64e2 / 0.9e1*_t170*_t695 - _t41*_t541*_t693 - _t41*_t542*_t696 - _t522*_t691 - _t525*_t692 - _t527*_t693 - _t529*_t695 - _t533*_t696 - _t536*_t698) + _t52*(_hc2[1]*(-_t623 - _t624) + _t150*_t689 + 0.2e1*_t337*_t383 + _t338*_t625 + _t622 - _t688 - _t712 - _t714) + _t53*((0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t212*_t26*_t354*_t699*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t548*_t701*_t702*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t205*_t548*_t701*_t702*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[1]*_t212*_t26*_t354*_t50*_t699*params->c_ab[3] + (0.352e3 / 0.9e1)*_hc3[1]*_t212*_t26*_t354*_t51*_t699*params->c_ab[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t212*_t26*_t354*_t699*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t50*_t548*_t701*_t702*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t51*_t548*_t701*_t702*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t548*_t701*_t702*params->c_ab[1] + (0.128e3 / 0.3e1)*_t205*_t50*_t548*_t701*_t702*params->c_ab[4] + (0.64e2 / 0.9e1)*_t205*_t548*_t701*_t702*params->c_ab[2] - _t545*_t700 - _t549*_t690 - _t550*_t700 - _t551*_t700 - _t553*_t703 - _t556*_t705 - _t560*_t704 - _t561*_t700 - _t562*_t700 - _t564*_t700 - _t566*_t706 - _t568*_t707 - _t569*_t703 - _t570*_t703 - _t573*_t705 - _t576*_t705 - _t577*_t700 - _t580*_t708 - _t581*_t709 - _t583*_t706 - _t584*_t707 - _t585*_t709 - _t586*_t707 - _t587*_t708)) + 0.6e1*_t127*_t148 + 0.6e1*_t142*_t151 + 0.3e1*_t351 + 0.3e1*_t366 + 0.3e1*_t374 + 0.3e1*_t382 + 0.3e1*_t385;
  const double d3F_dna2_dgaa = _hc6[10] + _t1*(0.2e1*_t112*_t400 + _t159*_t277 + _t165*_t290 + _t40*(_hc4[0]*_t178*_t716 + _hc4[0]*_t186*_t717 + _hc4[0]*_t190*_t729 + _hc4[0]*_t727*_t730 + (0.14e2 / 0.3e1)*_t158*_t721 + (0.8e1 / 0.3e1)*_t158*_t725 + _t178*_t32*_t718 + (0.40e2 / 0.3e1)*_t178*_t61 + _t178*_t715 + _t186*_t32*_t728 + _t186*_t716 + _t189*_t729 + _t32*_t727*_t731 + (0.28e2 / 0.9e1)*_t59*_t721 + (0.16e2 / 0.9e1)*_t59*_t725 + (0.56e2 / 0.9e1)*_t61*_t721 + (0.32e2 / 0.9e1)*_t61*_t725 + _t719*_t721 + _t722*_t725 + _t726*_t727) + _t413*_t632 + _t53*(_t202 + _t211 + _t228 + _t230 + _t556*_t750 + _t573*_t750 + _t576*_t750 + _t581*_t768 + _t585*_t768 + 0.3e1*_t634*_t732 + _t733*_t734 + _t733*_t735 + _t733*_t741 + _t733*_t745 + _t733*_t746 + _t733*_t754 - _t736*_t738 - _t736*_t744 - _t736*_t748 + _t736*_t751 - _t736*_t757 - _t739*_t740 - _t740*_t749 - _t740*_t762 - _t740*_t764 - _t752*_t753 - _t752*_t755 - _t752*_t765 + _t758*_t759 + _t758*_t769 + _t760*_t761 + _t760*_t770 + _t760*_t771 + _t766*_t767 + _t767*_t772)) + 0.2e1*_t401 + 0.2e1*_t402 + 0.2e1*_t414 + 0.2e1*_t415;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t1*(_t171*_t260 + _t174*_t290 + _t428*_t632 + _t53*(_t494*_t774 - _t500*_t774 + _t556*_t783 + _t573*_t783 + _t576*_t783 + _t581*_t791 + _t585*_t791 + (0.11e2 / 0.9e1)*_t634*_t773 - _t738*_t777 - _t744*_t777 - _t748*_t777 + _t751*_t777 - _t753*_t784 - _t755*_t784 - _t757*_t777 + _t759*_t786 + _t761*_t787 - _t765*_t784 + _t766*_t790 + _t769*_t786 + _t770*_t787 + _t771*_t787 + _t772*_t790 + _t775*_t776 + _t776*_t780 + _t776*_t781 + _t776*_t782 + _t776*_t785 - _t778*_t779 - _t779*_t788 - _t779*_t789)) + 0.2e1*_t417 + 0.2e1*_t429 + 0.2e1*_t430;
  const double d3F_dna_dnb_dgaa = _t1*(_t119*_t436 + _t133*_t400 + _t151*_t413 + _t159*_t325 + _t165*_t340 + _t53*(-_t236*_t796 - _t296*_t303 + _t298 + _t300 + _t301 + _t304 + _t305 + _t306 - _t307*_t796 + _t309 - _t311*_t796 + (0.2e1 / 0.3e1)*_t403*_t801*_t806*gaa + _t556*_t797 + _t576*_t797 + _t581*_t805 + _t585*_t805 - _t738*_t794 - _t744*_t794 + _t751*_t794 - _t753*_t798 - _t755*_t798 - _t757*_t794 + _t759*_t799 + _t761*_t800 - _t765*_t798 + _t766*_t804 + _t769*_t799 + _t771*_t800 + _t772*_t804 - _t793*_t795 + (0.4e1 / 0.3e1)*_t804*params->c_ab[2])) + _t416 + _t439;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t1*(_t119*_t455 + _t151*_t428 + _t171*_t335 + _t174*_t340 + _t448*_t79 + _t53*(_t200*_t807 + _t204*_t808 + _t207*_t807 - _t215*_t302 + _t219*_t807 + _t221*_t807 + _t222*_t808 + _t233*_t807 - _t308 - _t310 - _t312 - _t451*_t673*_t795 + _t556*_t811 + _t573*_t811 + _t576*_t811 + _t581*_t816 + _t585*_t816 - _t738*_t810 - _t744*_t810 + _t751*_t810 - _t753*_t812 - _t755*_t812 - _t757*_t810 + _t759*_t813 + _t761*_t814 - _t765*_t812 + _t766*_t815 + _t769*_t813 + _t770*_t814 + _t771*_t814 + _t772*_t815)) + _t431 + _t458;
  const double d3F_dnb2_dgaa = _t1*(_t159*_t373 + _t165*_t384 + _t375*_t436 + _t53*((0.11e2 / 0.9e1)*_t199*_t817 + (0.22e2 / 0.9e1)*_t493*_t817 - 0.22e2 / 0.9e1*_t499*_t819 + _t556*_t820 + _t573*_t820 + _t576*_t820 + _t581*_t825 + _t585*_t825 - _t738*_t818 - _t744*_t818 - _t748*_t818 + _t751*_t818 - _t753*_t821 - _t755*_t821 - _t757*_t818 + _t759*_t822 + _t761*_t823 - _t765*_t821 + _t766*_t824 + _t769*_t822 + _t770*_t823 + _t771*_t823 + _t772*_t824 + _t775*_t817 - _t778*_t819 + _t780*_t817 + _t781*_t817 + _t782*_t817 + _t785*_t817 - _t788*_t819 - _t789*_t819)) + 0.2e1*_t432 + 0.2e1*_t437 + 0.2e1*_t438;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc7[10] + _t1*(0.2e1*_t148*_t448 + _t171*_t381 + _t174*_t384 + _t375*_t455 + _t49*(_hc5[0]*_t190*_t831 + _hc5[0]*_t343*_t716 + _hc5[0]*_t348*_t717 + _hc5[0]*_t730*_t830 + (0.28e2 / 0.9e1)*_t125*_t826 + (0.16e2 / 0.9e1)*_t125*_t829 + (0.40e2 / 0.3e1)*_t126*_t343 + (0.56e2 / 0.9e1)*_t126*_t826 + (0.32e2 / 0.9e1)*_t126*_t829 + (0.14e2 / 0.3e1)*_t170*_t826 + (0.8e1 / 0.3e1)*_t170*_t829 + _t189*_t831 + _t343*_t41*_t718 + _t343*_t715 + _t348*_t41*_t728 + _t348*_t716 + _t41*_t731*_t830 + _t719*_t826 + _t722*_t829 + _t726*_t830) + _t53*(0.3e1*_t199*_t832 + _t357 + _t360 + _t363 + _t364 + _t556*_t835 + _t573*_t835 + _t576*_t835 + _t581*_t840 + _t585*_t840 + _t734*_t832 + _t735*_t832 - _t738*_t833 - _t739*_t834 + _t741*_t832 - _t744*_t833 + _t745*_t832 + _t746*_t832 - _t748*_t833 - _t749*_t834 + _t751*_t833 - _t753*_t836 + _t754*_t832 - _t755*_t836 - _t757*_t833 + _t759*_t837 + _t761*_t838 - _t762*_t834 - _t764*_t834 - _t765*_t836 + _t766*_t839 + _t769*_t837 + _t770*_t838 + _t771*_t838 + _t772*_t839)) + 0.2e1*_t449 + 0.2e1*_t450 + 0.2e1*_t456 + 0.2e1*_t457;
  const double d3F_dna_dgaa2 = _hc6[7] + _t1*(_t112*_t472 + _t119*_t490 + _t40*((0.2e1 / 0.3e1)*_hc4[0]*_hc4[1]*_t461*_t56*params->c_ss[2] - _hc4[0]*_t398*_t850 - _hc4[0]*_t848*_t851 + _hc4[1]*_t32*_t461*_t56*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc4[1]*_t33*_t461*_t56*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc4[1]*_t461*_t56*params->c_ss[1] - _t158*_t845 - _t32*_t848*_t853 - _t391*_t463*_t849 - _t392*_t393*_t463 - _t393*_t850 - _t394*_t463*params->c_ss[3] - _t399*_t463*_t854 - _t841*_t842 - _t841*_t845 - _t842*_t846 - _t842*_t852 - _t845*_t846 - _t845*_t852 - _t847*_t848) + _t53*((0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t212*_t26*_t403*params->c_ab[2] + _hc3[0]*_hc3[2]*_t548*_t857*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t205*_t548*_t857*gaa*params->c_ab[3] + 0.2e1*_hc3[1]*_t212*_t26*_t403*_t50*params->c_ab[3] + (0.8e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t403*_t51*params->c_ab[4] + (0.2e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t403*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t50*_t548*_t857*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t51*_t548*_t857*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t548*_t857*gaa*params->c_ab[1] + 0.6e1*_t205*_t50*_t548*_t857*gaa*params->c_ab[4] + _t205*_t548*_t857*gaa*params->c_ab[2] - _t224*_t866*_t867 - _t26*_t555*_t866 - _t404*_t855 - _t404*_t858 - _t404*_t860 - _t766*_t859 - _t772*_t859 - _t856*_t861 - _t856*_t88 - _t862*_t865 - _t862*_t868 - _t862*_t869 - _t862*_t872 - _t863*_t864 - _t863*_t873 - _t863*_t876 - _t870*_t871 - _t870*_t878 - _t874*_t875 - _t874*_t877)) + _t491;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = _t1*(_t119*_t502 + _t53*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t212*_t23*_t26*_t81*params->c_ab[2] + _hc3[0]*_hc3[2]*_t23*_t403*_t548*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t205*_t23*_t403*_t548*gaa*params->c_ab[3] + _hc3[1]*_t212*_t23*_t26*_t50*_t81*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t212*_t23*_t26*_t51*_t81*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t212*_t23*_t26*_t81*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t23*_t403*_t50*_t548*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t23*_t403*_t51*_t548*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t23*_t403*_t548*gaa*params->c_ab[1] - _t172*_t792*_t806 + 0.6e1*_t205*_t23*_t403*_t50*_t548*gaa*params->c_ab[4] + _t205*_t23*_t403*_t548*gaa*params->c_ab[2] - _t209*_t880 - _t420 - _t422 - _t423 - _t424 - _t425 - _t426 - _t427 - _t864*_t880 - _t865*_t879 - _t868*_t879 - _t869*_t879 - _t871*_t882 - _t872*_t879 - _t873*_t880 - _t878*_t882 - _t879*_t881 - _t879*_t883 - _t879*_t884)) + _t503;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t1*(_t119*_t520 + _t514*_t79 + _t53*(_hc3[0]*_hc3[2]*_t515*_t548*_t81*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t205*_t515*_t548*_t81*gaa*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t50*_t515*_t548*_t81*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t51*_t515*_t548*_t81*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t515*_t548*_t81*gaa*params->c_ab[1] + 0.6e1*_t205*_t50*_t515*_t548*_t81*gaa*params->c_ab[4] + _t205*_t515*_t548*_t81*gaa*params->c_ab[2] - _t209*_t886 - _t864*_t886 - _t865*_t885 - _t868*_t885 - _t869*_t885 - _t871*_t887 - _t872*_t885 - _t873*_t886 - _t878*_t887 - _t881*_t885 - _t883*_t885 - _t884*_t885 - _t885*_t888)) + _t521;
  const double d3F_dnb_dgaa2 = _t1*(_t133*_t472 + _t151*_t490 + _t53*(_hc3[0]*_hc3[2]*_t135*_t473*_t548*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t135*_t205*_t473*_t548*gbb*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t135*_t473*_t50*_t548*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t135*_t473*_t51*_t548*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t135*_t473*_t548*gbb*params->c_ab[1] - _hc3[2]*_t488*_t801*_t893 + 0.6e1*_t135*_t205*_t473*_t50*_t548*gbb*params->c_ab[4] + _t135*_t205*_t473*_t548*gbb*params->c_ab[2] - _t209*_t890 - _t864*_t890 - _t865*_t892 - _t869*_t892 - _t871*_t894 - _t872*_t892 - _t873*_t890 - _t876*_t890 - _t878*_t894 - _t881*_t892 - _t888*_t892 - _t891*_t895)) + _t491;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = _t1*(_t151*_t502 + _t53*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t135*_t212*_t22*_t26*params->c_ab[2] + _hc3[0]*_hc3[2]*_t22*_t451*_t548*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t205*_t22*_t451*_t548*gbb*params->c_ab[3] + _hc3[1]*_t135*_t212*_t22*_t26*_t50*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t135*_t212*_t22*_t26*_t51*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t135*_t212*_t22*_t26*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t22*_t451*_t50*_t548*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t22*_t451*_t51*_t548*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t22*_t451*_t548*gbb*params->c_ab[1] - _t160*_t806*_t809 + 0.6e1*_t205*_t22*_t451*_t50*_t548*gbb*params->c_ab[4] + _t205*_t22*_t451*_t548*gbb*params->c_ab[2] - _t209*_t900 - _t220*_t896 - _t406*_t896 - _t408*_t897 - _t409*_t896 - _t410*_t896 - _t411*_t897 - _t412*_t896 - _t864*_t900 - _t865*_t899 - _t868*_t899 - _t869*_t899 - _t871*_t901 - _t872*_t899 - _t873*_t900 - _t878*_t901 - _t881*_t899 - _t883*_t899 - _t895*_t898)) + _t503;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc7[7] + _t1*(_t148*_t514 + _t151*_t520 + _t49*((0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t122*_t505*params->c_ss[2] - _hc5[0]*_t398*_t908 - _hc5[0]*_t851*_t907 + _hc5[1]*_t122*_t41*_t505*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc5[1]*_t122*_t42*_t505*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc5[1]*_t122*_t505*params->c_ss[1] - _t170*_t905 - _t393*_t443*_t508 - _t393*_t908 - _t41*_t853*_t907 - _t442*_t508*_t849 - _t444*_t508*params->c_ss[3] - _t447*_t508*_t854 - _t841*_t902 - _t841*_t905 - _t847*_t907 - _t902*_t906 - _t902*_t909 - _t905*_t906 - _t905*_t909) + _t53*((0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t212*_t26*_t451*params->c_ab[2] + _hc3[0]*_hc3[2]*_t548*_t911*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t205*_t548*_t911*gbb*params->c_ab[3] + 0.2e1*_hc3[1]*_t212*_t26*_t451*_t50*params->c_ab[3] + (0.8e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t451*_t51*params->c_ab[4] + (0.2e1 / 0.3e1)*_hc3[1]*_t212*_t26*_t451*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t50*_t548*_t911*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t51*_t548*_t911*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t548*_t911*gbb*params->c_ab[1] + 0.6e1*_t205*_t50*_t548*_t911*gbb*params->c_ab[4] + _t205*_t548*_t911*gbb*params->c_ab[2] - _t209*_t914 - _t452*_t855 - _t452*_t858 - _t452*_t860 - _t766*_t912 - _t772*_t912 - _t861*_t910 - _t864*_t914 - _t865*_t913 - _t868*_t913 - _t869*_t913 - _t871*_t915 - _t872*_t913 - _t873*_t914 - _t875*_t916 - _t876*_t914 - _t877*_t916 - _t878*_t915 - _t88*_t910 - _t881*_t913)) + _t521;
  const double d3F_dgaa3 = _hc6[3] + _t1*(_t40*(_hc4[0]*_t471*_t929 + (0.3e1 / 0.8e1)*_t158*_t923 + (0.1e1 / 0.4e1)*_t59*_t923 + (0.1e1 / 0.2e1)*_t61*_t923 + _t917*_t918 - _t917*_t920 + _t918*_t924 + _t918*_t932 + _t918*_t933 - _t920*_t924 - _t920*_t932 - _t920*_t933 + _t921*_t923 + _t925*_t926 - _t925*_t927 + _t926*_t931 + _t926*_t935 - _t927*_t931 - _t927*_t935 + _t928*_t929) + _t53*(_t556*_t937 + _t572*_t949 + _t575*_t949 + _t581*_t944 + _t585*_t944 - _t737*_t937 - _t756*_t944 - _t936*_t938 - _t936*_t939 + _t936*_t940 - _t941*_t942 - _t941*_t943 - _t941*_t950 + _t945*_t946 + _t945*_t953 + _t947*_t948 + _t947*_t954 + _t947*_t955 + _t951*_t952 + _t951*_t956));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = _t967*(_t209*_t23*_t487*_t554 + (0.3e1 / 0.16e2)*_t82*_t959 + (0.3e1 / 0.16e2)*_t893*_t963 - _t938*_t958 - _t939*_t958 + _t940*_t958 - _t942*_t960 - _t943*_t960 + _t948*_t962 - _t950*_t960 + _t952*_t965 + _t953*_t959 + _t954*_t962 + _t955*_t962 + _t956*_t965 - _t957*_t958 - _t958*_t961 + _t958*_t964 + _t958*_t966 + (0.3e1 / 0.4e1)*_t959*_t96);
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = _t967*(_t556*_t969 + _t573*_t969 + (0.3e1 / 0.4e1)*_t585*_t968 - _t938*_t968 - _t939*_t968 + _t940*_t968 - _t942*_t970 - _t943*_t970 + _t946*_t971 + _t948*_t972 - _t950*_t970 + _t952*_t973 + _t953*_t971 + _t954*_t972 + _t955*_t972 + _t956*_t973 - _t957*_t968 - _t961*_t968 + _t964*_t968 + _t966*_t968);
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc7[3] + _t1*(_t49*(_hc5[0]*_t471*_t983 + (0.1e1 / 0.4e1)*_t125*_t979 + (0.1e1 / 0.2e1)*_t126*_t979 + (0.3e1 / 0.8e1)*_t170*_t979 + _t917*_t974 - _t917*_t976 + _t921*_t979 + _t925*_t981 - _t925*_t982 + _t928*_t983 + _t974*_t980 + _t974*_t985 + _t974*_t986 - _t976*_t980 - _t976*_t985 - _t976*_t986 + _t981*_t984 + _t981*_t987 - _t982*_t984 - _t982*_t987) + _t53*(_t556*_t989 + _t573*_t989 + _t576*_t989 + _t581*_t994 + _t585*_t994 - _t938*_t988 - _t939*_t988 + _t940*_t988 - _t942*_t990 - _t943*_t990 + _t946*_t991 + _t948*_t992 - _t950*_t990 + _t952*_t993 + _t953*_t991 + _t954*_t992 + _t955*_t992 + _t956*_t993 - _t957*_t988 - _t961*_t988));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = POW_1_3(0.12e2);
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = _t13/_t8;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = _t12*_t15;
  const double _t17 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t18 = (0.1e1 / (POW_1_3(nb)));
  const double _t19 = my_piecewise3(_t17, _t5, _t10*_t18);
  const double _t20 = POW_1_3(0.6e1);
  const double _t21 = na - nb;
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = _t22*gaa + _t23*gbb;
  const double _t25 = sqrt(_t24);
  const double _t26 = M_SQRT2;
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t28 = sqrt(gaa);
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t30 = sqrt(gbb);
  const double _t31 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t35 = 0.2e1*na;
  const double _t36 = _t2*_t35;
  const double _t37 = _t36 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t38 = my_piecewise3(_t4, p->zeta_threshold, _t36);
  const double _t44 = 0.2e1*nb;
  const double _t45 = _t2*_t44;
  const double _t46 = _t45 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t47 = my_piecewise3(_t17, p->zeta_threshold, _t45);
  const double _t55 = (0.4e1 / 0.3e1)*params->c_ss[1];
  const double _t56 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = (0.8e1 / 0.3e1)*params->c_ss[2];
  const double _t60 = 0.4e1*params->c_ss[3];
  const double _t64 = (0.1e1 / (_t1 * _t1));
  const double _t65 = _t44*_t64;
  const double _t66 = my_piecewise3(_t17, 0, -_t65);
  const double _t67 = _t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t68 = (0.1e1 / 0.6e1)*_t67;
  const double _t69 = _t18*_t68;
  const double _t70 = my_piecewise3(_t17, 0, _t69);
  const double _t71 = _t13/(_t1 * POW_1_3(_t1));
  const double _t72 = _t12*_t71;
  const double _t73 = (0.1e1 / 0.6e1)*_t72;
  const double _t74 = -_t19*_t73;
  const double _t75 = _t16*_t70 + _t74;
  const double _t77 = (0.1e1 / 0.2e1)*_t47;
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = _t26*params->c_ab[1];
  const double _t101 = -0.2e1*_t2;
  const double _t102 = _t35*_t64;
  const double _t103 = my_piecewise3(_t4, 0, -_t101 - _t102);
  const double _t104 = -_t11*_t73;
  const double _t105 = (0.1e1 / 0.6e1)*_t9;
  const double _t106 = _t6*_t68;
  const double _t107 = _t12*my_piecewise3(_t4, 0, -_t105*_t29 + _t106);
  const double _t108 = _t104 + _t107*_t15;
  const double _t110 = (0.1e1 / 0.2e1)*_t38;
  const double _t114 = (0.1e1 / 0.6e1)*_t71;
  const double _t116 = _t21*_t64;
  const double _t117 = -_t116 + _t2;
  const double _t121 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t127 = my_piecewise3(_t4, 0, -_t102);
  const double _t128 = my_piecewise3(_t4, 0, _t106);
  const double _t129 = _t104 + _t128*_t16;
  const double _t133 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t141 = my_piecewise3(_t17, 0, -_t101 - _t65);
  const double _t142 = my_piecewise3(_t17, 0, -_t105*_t31 + _t69);
  const double _t143 = _t142*_t16 + _t74;
  const double _t147 = -_t116 - _t2;
  const double _t151 = (0.1e1 / 0.2e1)*params->c_ss[1];
  const double _t152 = (0.1e1 / (_t28));
  const double _t160 = (0.1e1 / 0.4e1)*_t22;
  const double _t166 = (0.1e1 / (_t30));
  const double _t174 = (0.1e1 / 0.4e1)*_t23;
  const double _t178 = (0.16e2 / 0.9e1)*params->c_ss[1];
  const double _t179 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t182 = (0.28e2 / 0.9e1)*params->c_ss[1];
  const double _t183 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t186 = (0.32e2 / 0.9e1)*params->c_ss[2];
  const double _t190 = (0.32e2 / 0.3e1)*params->c_ss[3];
  const double _t192 = (0.16e2 / 0.3e1)*params->c_ss[3];
  const double _t193 = (0.64e2 / 0.3e1)*params->c_ss[4];
  const double _t198 = (gaa * gaa);
  const double _t199 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t200 = (0.1e1 / (_t24));
  const double _t201 = _t199*_t200;
  const double _t202 = _t198*_t201;
  const double _t216 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t217 = _t216*_t81;
  const double _t220 = _t198*_t199;
  const double _t228 = _t216*_t26;
  const double _t245 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t246 = 0.4e1*_t245;
  const double _t247 = _t246*nb;
  const double _t248 = my_piecewise3(_t17, 0, _t247);
  const double _t249 = (_t75 * _t75);
  const double _t251 = _t70*_t72;
  const double _t252 = -0.1e1 / 0.3e1*_t251;
  const double _t253 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t254 = (0.1e1 / 0.9e1)*_t253;
  const double _t255 = _t254*_t7;
  const double _t256 = _t18*_t255;
  const double _t257 = my_piecewise3(_t17, 0, -_t256);
  const double _t258 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t259 = _t13*_t258;
  const double _t260 = (0.2e1 / 0.9e1)*_t259;
  const double _t261 = _t12*_t19;
  const double _t262 = _t260*_t261;
  const double _t263 = _t16*_t257 + _t252 + _t262;
  const double _t268 = -0.4e1*_t64;
  const double _t269 = _t246*na;
  const double _t270 = my_piecewise3(_t4, 0, _t268 + _t269);
  const double _t271 = (_t108 * _t108);
  const double _t273 = _t11*_t12;
  const double _t274 = _t260*_t273;
  const double _t275 = _t107*_t71;
  const double _t276 = -0.1e1 / 0.3e1*_t275;
  const double _t277 = _t29*_t67;
  const double _t278 = _t6*_t7;
  const double _t279 = _t254*_t278;
  const double _t280 = my_piecewise3(_t4, 0, -0.1e1 / 0.9e1*_t277 - _t279 + (0.2e1 / 0.9e1)*_t56*_t7*_t8);
  const double _t281 = _t16*_t280 + _t274 + _t276;
  const double _t286 = 0.2e1*_t64;
  const double _t287 = -_t286;
  const double _t288 = 0.2e1*_t245;
  const double _t289 = _t21*_t288;
  const double _t290 = _t287 + _t289;
  const double _t291 = _t114*_t20;
  const double _t301 = _t133*_t200;
  const double _t302 = _t301*_t80;
  const double _t309 = _t133*_t80;
  const double _t331 = my_piecewise3(_t4, 0, _t269 + _t287);
  const double _t333 = (0.1e1 / 0.2e1)*_t127;
  const double _t334 = _t108*_t129;
  const double _t335 = _t128*_t72;
  const double _t336 = my_piecewise3(_t4, 0, -0.1e1 / 0.18e2*_t277 - _t279);
  const double _t337 = _t16*_t336 + _t274 - 0.1e1 / 0.6e1*_t275 - 0.1e1 / 0.6e1*_t335;
  const double _t341 = my_piecewise3(_t17, 0, _t247 + _t287);
  const double _t342 = (0.1e1 / 0.2e1)*_t141;
  const double _t344 = _t143*_t75;
  const double _t345 = _t142*_t72;
  const double _t346 = _t31*_t67;
  const double _t347 = my_piecewise3(_t17, 0, -_t256 - 0.1e1 / 0.18e2*_t346);
  const double _t348 = _t16*_t347 - 0.1e1 / 0.6e1*_t251 + _t262 - 0.1e1 / 0.6e1*_t345;
  const double _t357 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t360 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t370 = (gbb * gbb);
  const double _t371 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t372 = _t200*_t371;
  const double _t373 = _t370*_t372;
  const double _t377 = _t370*_t371;
  const double _t383 = my_piecewise3(_t4, 0, _t269);
  const double _t384 = (_t129 * _t129);
  const double _t385 = -0.1e1 / 0.3e1*_t335;
  const double _t386 = my_piecewise3(_t4, 0, -_t279);
  const double _t387 = _t16*_t386 + _t274 + _t385;
  const double _t391 = my_piecewise3(_t17, 0, _t247 + _t268);
  const double _t392 = (_t143 * _t143);
  const double _t393 = -0.1e1 / 0.3e1*_t345;
  const double _t394 = my_piecewise3(_t17, 0, (0.2e1 / 0.9e1)*_t121*_t7*_t8 - _t256 - 0.1e1 / 0.9e1*_t346);
  const double _t395 = _t16*_t394 + _t262 + _t393;
  const double _t398 = _t286 + _t289;
  const double _t402 = (0.2e1 / 0.3e1)*params->c_ss[1];
  const double _t404 = (0.4e1 / 0.3e1)*params->c_ss[2];
  const double _t408 = 0.2e1*params->c_ss[3];
  const double _t410 = (0.8e1 / 0.3e1)*params->c_ss[4];
  const double _t413 = 0.8e1*params->c_ss[4];
  const double _t418 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t419 = _t200*_t418;
  const double _t420 = _t419*gaa;
  const double _t432 = _t200*_t23;
  const double _t433 = _t432*_t80;
  const double _t449 = _t22*_t301;
  const double _t473 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t474 = _t200*_t473;
  const double _t475 = _t474*gbb;
  const double _t481 = (0.1e1 / 0.4e1)*params->c_ss[1];
  const double _t482 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t483 = (0.1e1 / (_t482));
  const double _t485 = (0.1e1 / (gaa));
  const double _t488 = _t485*params->c_ss[2];
  const double _t489 = (0.1e1 / 0.2e1)*_t488;
  const double _t491 = _t485*params->c_ss[3];
  const double _t494 = 0.3e1*params->c_ss[4];
  const double _t497 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t498 = _t200*_t497;
  const double _t504 = _t217*_t497;
  const double _t518 = _t22*_t432;
  const double _t521 = _t22*_t23;
  const double _t526 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t527 = (0.1e1 / (_t526));
  const double _t530 = (0.1e1 / (gbb));
  const double _t533 = _t530*params->c_ss[2];
  const double _t534 = (0.1e1 / 0.2e1)*_t533;
  const double _t536 = _t530*params->c_ss[3];
  const double _t541 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t542 = _t200*_t541;
  const double _t547 = (0.112e3 / 0.9e1)*params->c_ss[1];
  const double _t548 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t551 = (0.280e3 / 0.27e2)*params->c_ss[1];
  const double _t552 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t554 = (0.224e3 / 0.9e1)*params->c_ss[2];
  const double _t557 = (0.64e2 / 0.27e2)*params->c_ss[1];
  const double _t558 = pow(na, -0.7e1);
  const double _t559 = _t482*_t558;
  const double _t561 = (0.224e3 / 0.3e1)*params->c_ss[3];
  const double _t562 = (0.128e3 / 0.9e1)*params->c_ss[2];
  const double _t565 = (0.128e3 / 0.9e1)*params->c_ss[3];
  const double _t569 = (0.512e3 / 0.9e1)*params->c_ss[4];
  const double _t570 = (0.448e3 / 0.3e1)*params->c_ss[4];
  const double _t578 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t579 = _t198*_t578;
  const double _t580 = (0.88e2 / 0.9e1)*_t579;
  const double _t581 = (gaa * gaa * gaa);
  const double _t582 = pow(na, -0.11e2);
  const double _t583 = (0.1e1 / (_t24 * _t24));
  const double _t586 = _t200*_t579;
  const double _t593 = pow(_t24, -0.5e1 / 0.2e1);
  const double _t596 = _t581*_t582;
  const double _t597 = (0.32e2 / 0.9e1)*_t596;
  const double _t626 = (0.128e3 / 0.9e1)*_t596;
  const double _t640 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t641 = 0.12e2*_t640;
  const double _t642 = _t641*nb;
  const double _t643 = my_piecewise3(_t17, 0, -_t642);
  const double _t645 = (_t75 * _t75 * _t75);
  const double _t650 = (0.3e1 / 0.2e1)*_t263;
  const double _t651 = (0.2e1 / 0.3e1)*_t259;
  const double _t652 = _t12*_t70;
  const double _t653 = _t257*_t72;
  const double _t654 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t655 = (0.5e1 / 0.27e2)*_t654;
  const double _t656 = _t18*_t7;
  const double _t657 = _t655*_t656;
  const double _t658 = my_piecewise3(_t17, 0, _t657);
  const double _t659 = _t13/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t660 = (0.14e2 / 0.27e2)*_t659;
  const double _t661 = -_t261*_t660;
  const double _t662 = _t16*_t658 + _t651*_t652 - 0.1e1 / 0.2e1*_t653 + _t661;
  const double _t663 = _t12*_t14;
  const double _t664 = _t257*_t663;
  const double _t665 = (0.4e1 / 0.9e1)*_t259;
  const double _t666 = _t261*_t665;
  const double _t667 = -0.2e1 / 0.3e1*_t251 + _t664 + _t666;
  const double _t671 = -0.12e2*_t245;
  const double _t672 = _t641*na;
  const double _t673 = my_piecewise3(_t4, 0, -_t671 - _t672);
  const double _t674 = (_t108 * _t108 * _t108);
  const double _t680 = (0.3e1 / 0.2e1)*_t281;
  const double _t681 = -_t273*_t660;
  const double _t682 = _t280*_t72;
  const double _t683 = (0.14e2 / 0.27e2)*_t9;
  const double _t684 = _t56*_t67;
  const double _t685 = _t278*_t655;
  const double _t686 = my_piecewise3(_t4, 0, -_t183*_t683 + _t255*_t29 + (0.2e1 / 0.9e1)*_t684 + _t685);
  const double _t687 = _t107*_t651 + _t16*_t686 + _t681 - 0.1e1 / 0.2e1*_t682;
  const double _t688 = _t273*_t665;
  const double _t689 = _t280*_t663;
  const double _t690 = -0.2e1 / 0.3e1*_t275 + _t688 + _t689;
  const double _t696 = 0.6e1*_t245;
  const double _t697 = _t21*_t640;
  const double _t698 = 0.6e1*_t697;
  const double _t699 = _t696 - _t698;
  const double _t700 = _t20*_t665;
  const double _t701 = 0.2e1*_t290;
  const double _t702 = _t20*_t260;
  const double _t721 = _t133*_t179;
  const double _t722 = _t721*gbb;
  const double _t726 = _t179*gaa;
  const double _t727 = _t301*gbb;
  const double _t728 = _t726*_t727;
  const double _t734 = _t133*_t220;
  const double _t735 = (0.32e2 / 0.9e1)*_t734;
  const double _t744 = (0.128e3 / 0.9e1)*_t734;
  const double _t756 = -0.4e1*_t245;
  const double _t757 = my_piecewise3(_t17, 0, -_t642 - _t756);
  const double _t761 = _t143*_t249;
  const double _t762 = _t143*_t263;
  const double _t763 = _t347*_t663;
  const double _t764 = _t252 + _t393 + _t666 + _t763;
  const double _t765 = _t75*_t764;
  const double _t766 = _t253*_t7;
  const double _t767 = _t31*_t766;
  const double _t768 = my_piecewise3(_t17, 0, _t657 + (0.1e1 / 0.27e2)*_t767);
  const double _t769 = _t12*_t260;
  const double _t770 = _t652*_t665;
  const double _t771 = (0.1e1 / 0.3e1)*_t72;
  const double _t772 = -_t347*_t771 + _t661;
  const double _t773 = _t142*_t769 + _t16*_t768 - 0.1e1 / 0.6e1*_t653 + _t770 + _t772;
  const double _t776 = -0.8e1*_t245;
  const double _t777 = my_piecewise3(_t4, 0, -_t672 - _t776);
  const double _t780 = _t129*_t271;
  const double _t782 = _t129*_t281;
  const double _t783 = _t336*_t663;
  const double _t784 = _t276 + _t385 + _t688 + _t783;
  const double _t785 = _t108*_t784;
  const double _t786 = _t29*_t766;
  const double _t787 = my_piecewise3(_t4, 0, (0.2e1 / 0.27e2)*_t684 + _t685 + (0.2e1 / 0.27e2)*_t786);
  const double _t788 = _t107*_t665;
  const double _t789 = -_t336*_t771 + _t681;
  const double _t790 = _t128*_t769 + _t16*_t787 - 0.1e1 / 0.6e1*_t682 + _t788 + _t789;
  const double _t793 = 0.2e1*_t245 - _t698;
  const double _t807 = _t357*_t80;
  const double _t808 = _t807*gbb;
  const double _t814 = _t200*_t808;
  const double _t818 = _t377*_t80;
  const double _t819 = (0.32e2 / 0.9e1)*_t818;
  const double _t828 = (0.128e3 / 0.9e1)*_t818;
  const double _t838 = my_piecewise3(_t4, 0, -_t672 - _t756);
  const double _t839 = (0.1e1 / 0.2e1)*_t384;
  const double _t840 = (0.1e1 / 0.2e1)*_t383;
  const double _t841 = (0.1e1 / 0.2e1)*_t387;
  const double _t843 = _t108*_t384;
  const double _t844 = _t108*_t387;
  const double _t846 = _t129*_t337;
  const double _t847 = my_piecewise3(_t4, 0, _t685 + (0.1e1 / 0.27e2)*_t786);
  const double _t848 = _t386*_t72;
  const double _t849 = _t12*_t665;
  const double _t850 = _t128*_t849;
  const double _t851 = _t107*_t260 + _t16*_t847 + _t789 - 0.1e1 / 0.6e1*_t848 + _t850;
  const double _t854 = my_piecewise3(_t17, 0, -_t642 - _t776);
  const double _t855 = (0.1e1 / 0.2e1)*_t391;
  const double _t856 = (0.1e1 / 0.2e1)*_t392;
  const double _t857 = (0.1e1 / 0.2e1)*_t395;
  const double _t858 = _t392*_t75;
  const double _t860 = _t395*_t75;
  const double _t862 = _t143*_t348;
  const double _t863 = _t121*_t67;
  const double _t864 = my_piecewise3(_t17, 0, _t657 + (0.2e1 / 0.27e2)*_t767 + (0.2e1 / 0.27e2)*_t863);
  const double _t865 = _t394*_t72;
  const double _t866 = _t142*_t849;
  const double _t867 = _t16*_t864 + _t260*_t652 + _t772 - 0.1e1 / 0.6e1*_t865 + _t866;
  const double _t877 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t880 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t884 = pow(nb, -0.7e1);
  const double _t885 = _t526*_t884;
  const double _t898 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t899 = _t370*_t898;
  const double _t900 = (0.88e2 / 0.9e1)*_t899;
  const double _t901 = (gbb * gbb * gbb);
  const double _t902 = pow(nb, -0.11e2);
  const double _t904 = _t200*_t899;
  const double _t905 = _t877*gbb;
  const double _t907 = _t901*_t902;
  const double _t908 = (0.32e2 / 0.9e1)*_t907;
  const double _t909 = (0.128e3 / 0.9e1)*_t907;
  const double _t913 = my_piecewise3(_t4, 0, -_t672);
  const double _t915 = (_t129 * _t129 * _t129);
  const double _t916 = (0.3e1 / 0.2e1)*_t384;
  const double _t917 = (0.3e1 / 0.2e1)*_t387;
  const double _t918 = _t12*_t651;
  const double _t919 = my_piecewise3(_t4, 0, _t685);
  const double _t920 = _t128*_t918 + _t16*_t919 + _t681 - 0.1e1 / 0.2e1*_t848;
  const double _t921 = _t386*_t663;
  const double _t922 = -0.2e1 / 0.3e1*_t335 + _t688 + _t921;
  const double _t926 = my_piecewise3(_t17, 0, -_t642 - _t671);
  const double _t927 = (_t143 * _t143 * _t143);
  const double _t929 = (0.3e1 / 0.2e1)*_t392;
  const double _t930 = (0.3e1 / 0.2e1)*_t395;
  const double _t931 = my_piecewise3(_t17, 0, _t255*_t31 - _t360*_t683 + _t657 + (0.2e1 / 0.9e1)*_t863);
  const double _t932 = _t142*_t918 + _t16*_t931 + _t661 - 0.1e1 / 0.2e1*_t865;
  const double _t933 = _t394*_t663;
  const double _t934 = -0.2e1 / 0.3e1*_t345 + _t666 + _t933;
  const double _t938 = -_t696 - _t698;
  const double _t943 = (0.10e2 / 0.3e1)*params->c_ss[1];
  const double _t944 = (0.20e2 / 0.3e1)*params->c_ss[2];
  const double _t946 = 0.20e2*params->c_ss[3];
  const double _t948 = 0.10e2*params->c_ss[3];
  const double _t951 = (0.14e2 / 0.9e1)*params->c_ss[1];
  const double _t954 = (0.8e1 / 0.9e1)*params->c_ss[1];
  const double _t955 = pow(na, -0.6e1);
  const double _t956 = _t28*_t955;
  const double _t958 = (0.16e2 / 0.3e1)*params->c_ss[2];
  const double _t961 = 0.40e2*params->c_ss[4];
  const double _t964 = 0.16e2*params->c_ss[3];
  const double _t969 = _t201*gaa;
  const double _t973 = pow(na, -0.10e2);
  const double _t974 = _t198*_t973;
  const double _t978 = _t199*gaa;
  const double _t987 = (0.4e1 / 0.3e1)*_t974;
  const double _t995 = _t583*params->c_ab[4];
  const double _t1007 = (0.16e2 / 0.3e1)*_t974;
  const double _t1017 = _t179*_t432;
  const double _t1019 = (0.22e2 / 0.9e1)*_t1017;
  const double _t1022 = _t220*_t23;
  const double _t1023 = (0.11e2 / 0.9e1)*_t179;
  const double _t1032 = (0.4e1 / 0.3e1)*_t1022;
  const double _t1037 = _t23*_t726;
  const double _t1040 = (0.16e2 / 0.3e1)*_t1022;
  const double _t1049 = _t418*gaa;
  const double _t1050 = _t1049*_t133;
  const double _t1074 = _t133*gbb;
  const double _t1075 = (0.2e1 / 0.3e1)*_t418*gaa;
  const double _t1089 = _t473*gbb;
  const double _t1090 = _t1089*_t80;
  const double _t1115 = _t22*_t357;
  const double _t1116 = (0.11e2 / 0.9e1)*_t1115;
  const double _t1118 = (0.22e2 / 0.9e1)*_t1115;
  const double _t1121 = _t22*_t377;
  const double _t1123 = _t1115*_t200;
  const double _t1128 = (0.4e1 / 0.3e1)*_t1121;
  const double _t1134 = (0.16e2 / 0.3e1)*_t1121;
  const double _t1144 = pow(nb, -0.6e1);
  const double _t1145 = _t1144*_t30;
  const double _t1155 = _t372*gbb;
  const double _t1156 = pow(nb, -0.10e2);
  const double _t1157 = _t1156*_t370;
  const double _t1158 = _t371*gbb;
  const double _t1159 = (0.4e1 / 0.3e1)*_t1157;
  const double _t1162 = (0.16e2 / 0.3e1)*_t1157;
  const double _t1167 = (0.1e1 / 0.3e1)*params->c_ss[1];
  const double _t1169 = pow(na, -0.5e1);
  const double _t1170 = _t1169*_t152;
  const double _t1173 = 0.2e1*params->c_ss[2];
  const double _t1176 = (0.2e1 / 0.3e1)*_t485;
  const double _t1179 = 0.4e1*params->c_ss[4];
  const double _t1186 = pow(na, -0.9e1);
  const double _t1191 = _t1186*gaa;
  const double _t1192 = _t1191*_t593;
  const double _t1197 = _t216*_t27;
  const double _t1213 = _t23*_t418;
  const double _t1214 = _t1213*gaa;
  const double _t1221 = _t541*_t80;
  const double _t1240 = _t133*_t497;
  const double _t1252 = (0.1e1 / 0.3e1)*gbb;
  const double _t1260 = _t22*_t473;
  const double _t1261 = _t1260*gbb;
  const double _t1266 = pow(nb, -0.5e1);
  const double _t1267 = _t1266*_t166;
  const double _t1272 = (0.2e1 / 0.3e1)*_t530;
  const double _t1280 = pow(nb, -0.9e1);
  const double _t1282 = _t1280*gbb;
  const double _t1283 = _t1282*_t593;
  const double _t1287 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1288 = (0.3e1 / 0.8e1)*params->c_ss[1];
  const double _t1289 = _t1287*_t1288;
  const double _t1290 = (0.1e1 / (_t198));
  const double _t1292 = (0.1e1 / 0.8e1)*params->c_ss[1];
  const double _t1293 = (0.1e1 / (na * na * na * na));
  const double _t1294 = _t1293*_t483;
  const double _t1298 = (0.3e1 / 0.4e1)*params->c_ss[2];
  const double _t1301 = (0.3e1 / 0.4e1)*params->c_ss[3];
  const double _t1303 = (0.9e1 / 0.4e1)*params->c_ss[3];
  const double _t1307 = (0.9e1 / 0.2e1)*params->c_ss[4];
  const double _t1310 = pow(na, -0.8e1);
  const double _t1311 = (0.3e1 / 0.16e2)*_t1310;
  const double _t1314 = _t1311*_t593;
  const double _t1315 = (0.1e1 / 0.32e2)*_t1310;
  const double _t1318 = (0.9e1 / 0.16e2)*_t1310;
  const double _t1319 = (0.3e1 / 0.4e1)*_t1310;
  const double _t1321 = _t1310*_t228;
  const double _t1323 = _t1311*_t228;
  const double _t1333 = _t23*_t497;
  const double _t1334 = (0.3e1 / 0.16e2)*_t1333;
  const double _t1339 = _t1333*_t228;
  const double _t1342 = (0.3e1 / 0.4e1)*_t1333;
  const double _t1343 = (0.9e1 / 0.16e2)*_t26;
  const double _t1348 = _t22*_t541;
  const double _t1349 = (0.3e1 / 0.16e2)*_t1348;
  const double _t1352 = _t1348*_t228;
  const double _t1353 = (0.3e1 / 0.4e1)*_t1348;
  const double _t1356 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1359 = (0.1e1 / (_t370));
  const double _t1361 = (0.1e1 / (nb * nb * nb * nb));
  const double _t1362 = _t1361*_t527;
  const double _t1374 = pow(nb, -0.8e1);
  const double _t1375 = (0.3e1 / 0.16e2)*_t1374;
  const double _t1377 = _t1374*_t228;
  const double _t1378 = (0.3e1 / 0.4e1)*_t1374;
  const double _t1381 = (0.6832e4 / 0.81e2)*params->c_ss[1];
  const double _t1382 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1384 = (0.3640e4 / 0.81e2)*params->c_ss[1];
  const double _t1386 = (0.13664e5 / 0.81e2)*params->c_ss[2];
  const double _t1388 = (0.896e3 / 0.27e2)*params->c_ss[1];
  const double _t1389 = _t1310*_t482;
  const double _t1391 = (0.256e3 / 0.81e2)*params->c_ss[1];
  const double _t1392 = _t198/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1394 = (0.1792e4 / 0.9e1)*params->c_ss[2];
  const double _t1396 = (0.2048e4 / 0.81e2)*params->c_ss[2];
  const double _t1399 = (0.1792e4 / 0.9e1)*params->c_ss[3];
  const double _t1402 = (0.2048e4 / 0.27e2)*params->c_ss[4];
  const double _t1403 = (0.512e3 / 0.27e2)*params->c_ss[2];
  const double _t1406 = (0.7168e4 / 0.9e1)*params->c_ss[4];
  const double _t1407 = (0.1024e4 / 0.9e1)*params->c_ss[3];
  const double _t1413 = _t581/pow(na, 0.12e2);
  const double _t1415 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t1416 = (gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1417 = _t1415*_t1416;
  const double _t1423 = _t1392*_t200;
  const double _t1427 = _t1416*_t583;
  const double _t1441 = (0.128e3 / 0.27e2)*_t1416;
  const double _t1446 = (0.512e3 / 0.27e2)*_t1416;
  const double _t1448 = (0.704e3 / 0.9e1)*_t1413;
  const double _t1449 = pow(_t24, -0.7e1 / 0.2e1);
  const double _t1460 = (0.128e3 / 0.9e1)*_t1416;
  const double _t1471 = (0.256e3 / 0.9e1)*_t1416;
  const double _t1477 = _t1416*_t1449;
  const double _t1488 = (0.1024e4 / 0.9e1)*_t1416;
  const double _t1491 = _t26*_t593;
  const double _t1502 = (0.2816e4 / 0.9e1)*_t1413;
  const double _t1516 = pow(_t1, -0.5e1);
  const double _t1517 = 0.48e2*_t1516;
  const double _t1518 = _t1517*nb;
  const double _t1521 = 0.3e1*_t248;
  const double _t1523 = (0.56e2 / 0.27e2)*_t659;
  const double _t1524 = (0.4e1 / 0.3e1)*_t259;
  const double _t1525 = _t12*_t1524;
  const double _t1526 = (0.2e1 / 0.3e1)*_t72;
  const double _t1527 = (0.40e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1528 = _t1527*_t656;
  const double _t1529 = (0.140e3 / 0.81e2)*_t13/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1530 = _t1529*_t261;
  const double _t1531 = _t667*_t75;
  const double _t1533 = _t263*_t75;
  const double _t1535 = _t261*_t651;
  const double _t1536 = (0.28e2 / 0.27e2)*_t659;
  const double _t1537 = -_t1536*_t261;
  const double _t1540 = -0.48e2*_t640;
  const double _t1541 = _t1517*na;
  const double _t1544 = 0.3e1*_t270;
  const double _t1547 = _t273*_t651;
  const double _t1548 = _t108*_t690;
  const double _t1550 = _t108*_t281;
  const double _t1552 = _t1529*_t273;
  const double _t1553 = _t183*_t67;
  const double _t1554 = _t56*_t766;
  const double _t1555 = _t29*_t7;
  const double _t1556 = _t1555*_t654;
  const double _t1557 = _t1527*_t278;
  const double _t1558 = -_t1536*_t273;
  const double _t1561 = 0.24e2*_t640;
  const double _t1562 = -_t1561;
  const double _t1563 = 0.24e2*_t1516*_t21;
  const double _t1564 = (0.14e2 / 0.9e1)*_t659;
  const double _t1566 = _t20*_t651;
  const double _t1567 = _t20*_t660;
  const double _t1585 = _t548*gaa;
  const double _t1586 = _t133*_t1585;
  const double _t1587 = (0.1232e4 / 0.81e2)*_t1586;
  const double _t1588 = _t1585*_t727;
  const double _t1590 = (0.2464e4 / 0.81e2)*_t1586;
  const double _t1593 = (0.352e3 / 0.9e1)*_t579;
  const double _t1594 = _t133*_t596;
  const double _t1595 = _t1594*gbb;
  const double _t1596 = _t1415*_t1595;
  const double _t1599 = (0.704e3 / 0.9e1)*_t579;
  const double _t1602 = _t1595*_t583;
  const double _t1609 = (0.512e3 / 0.27e2)*_t1595;
  const double _t1610 = _t1074*_t1593;
  const double _t1611 = _t1074*_t579;
  const double _t1615 = _t1074*_t626;
  const double _t1619 = (0.256e3 / 0.9e1)*_t1595;
  const double _t1621 = _t1449*_t1595;
  const double _t1623 = _t1586*gbb;
  const double _t1626 = (0.1024e4 / 0.9e1)*_t1595;
  const double _t1630 = (0.1408e4 / 0.9e1)*_t1611;
  const double _t1636 = -_t641;
  const double _t1639 = (0.3e1 / 0.2e1)*_t344;
  const double _t1646 = (0.8e1 / 0.9e1)*_t259;
  const double _t1647 = -_t1526*_t347 + _t1537;
  const double _t1648 = _t31*_t7;
  const double _t1649 = _t1648*_t654;
  const double _t1650 = _t12*_t660;
  const double _t1651 = (0.1e1 / 0.2e1)*_t72;
  const double _t1652 = _t1530 + _t347*_t918;
  const double _t1654 = -0.36e2*_t640;
  const double _t1657 = (0.3e1 / 0.2e1)*_t334;
  const double _t1664 = -_t1526*_t336 + _t1558;
  const double _t1665 = _t1552 + _t336*_t918;
  const double _t1680 = _t357*_t726;
  const double _t1681 = (0.968e3 / 0.81e2)*_t1680;
  const double _t1682 = (0.1936e4 / 0.81e2)*_t1680;
  const double _t1683 = _t1682*gbb;
  const double _t1685 = _t179*_t377;
  const double _t1686 = (0.352e3 / 0.27e2)*_t1685;
  const double _t1687 = _t220*_t357;
  const double _t1688 = (0.352e3 / 0.27e2)*_t1687;
  const double _t1689 = _t1680*gbb;
  const double _t1690 = _t1689*_t200;
  const double _t1692 = (0.704e3 / 0.27e2)*_t1685;
  const double _t1693 = (0.704e3 / 0.27e2)*_t1687;
  const double _t1695 = _t220*_t377;
  const double _t1696 = _t1415*_t1695;
  const double _t1697 = _t1686*gaa;
  const double _t1698 = _t1688*gbb;
  const double _t1699 = _t1685*gaa;
  const double _t1701 = _t1687*gbb;
  const double _t1703 = _t1695*_t583;
  const double _t1709 = (0.512e3 / 0.27e2)*_t1695;
  const double _t1710 = (0.128e3 / 0.9e1)*_t1695;
  const double _t1712 = (0.256e3 / 0.9e1)*_t1695;
  const double _t1714 = _t1449*_t1695;
  const double _t1720 = (0.1024e4 / 0.9e1)*_t1695;
  const double _t1724 = 0.2e1*_t331;
  const double _t1727 = _t12*_t128;
  const double _t1729 = _t12*_t1646;
  const double _t1731 = 0.2e1*_t341;
  const double _t1736 = _t12*_t142;
  const double _t1737 = _t121*_t766;
  const double _t1745 = _t80*gaa;
  const double _t1746 = _t1745*_t905;
  const double _t1747 = (0.1232e4 / 0.81e2)*_t1746;
  const double _t1748 = (0.2464e4 / 0.81e2)*_t1746;
  const double _t1750 = (0.352e3 / 0.9e1)*_t899;
  const double _t1751 = _t1745*_t907;
  const double _t1752 = _t1415*_t1751;
  const double _t1753 = _t1746*_t200;
  const double _t1754 = (0.704e3 / 0.9e1)*_t899;
  const double _t1756 = _t1751*_t583;
  const double _t1758 = (0.512e3 / 0.27e2)*_t1751;
  const double _t1759 = _t1745*_t1750;
  const double _t1760 = _t1745*_t899;
  const double _t1761 = _t1745*_t909;
  const double _t1762 = (0.256e3 / 0.9e1)*_t1751;
  const double _t1764 = _t1449*_t1751;
  const double _t1765 = (0.1024e4 / 0.9e1)*_t1751;
  const double _t1767 = (0.1408e4 / 0.9e1)*_t1760;
  const double _t1768 = (0.3e1 / 0.2e1)*_t851;
  const double _t1770 = (0.3e1 / 0.2e1)*_t867;
  const double _t1771 = _t360*_t67;
  const double _t1773 = 0.2e1*_t398;
  const double _t1776 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1780 = _t1374*_t526;
  const double _t1782 = _t370/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1794 = _t901/pow(nb, 0.12e2);
  const double _t1795 = (gbb * gbb * gbb * gbb)/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1796 = _t1415*_t1795;
  const double _t1797 = _t1782*_t200;
  const double _t1798 = _t1795*_t583;
  const double _t1799 = (0.128e3 / 0.27e2)*_t1795;
  const double _t1801 = (0.512e3 / 0.27e2)*_t1795;
  const double _t1802 = (0.704e3 / 0.9e1)*_t1794;
  const double _t1803 = (0.128e3 / 0.9e1)*_t1795;
  const double _t1804 = (0.256e3 / 0.9e1)*_t1795;
  const double _t1805 = _t1449*_t1795;
  const double _t1806 = (0.1024e4 / 0.9e1)*_t1795;
  const double _t1808 = (0.2816e4 / 0.9e1)*_t1794;
  const double _t1809 = 0.3e1*_t383;
  const double _t1812 = 0.3e1*_t391;
  const double _t1815 = (0.476e3 / 0.27e2)*params->c_ss[1];
  const double _t1816 = (0.952e3 / 0.27e2)*params->c_ss[2];
  const double _t1817 = (0.32e2 / 0.27e2)*params->c_ss[1];
  const double _t1818 = _t578*gaa;
  const double _t1820 = (0.256e3 / 0.27e2)*params->c_ss[2];
  const double _t1822 = (0.952e3 / 0.9e1)*params->c_ss[3];
  const double _t1823 = (0.140e3 / 0.27e2)*params->c_ss[1];
  const double _t1825 = (0.256e3 / 0.9e1)*params->c_ss[4];
  const double _t1826 = (0.64e2 / 0.9e1)*params->c_ss[2];
  const double _t1828 = (0.88e2 / 0.9e1)*params->c_ss[1];
  const double _t1829 = _t28*_t558;
  const double _t1831 = (0.176e3 / 0.3e1)*params->c_ss[2];
  const double _t1833 = (0.128e3 / 0.3e1)*params->c_ss[3];
  const double _t1835 = (0.1904e4 / 0.9e1)*params->c_ss[4];
  const double _t1836 = (0.176e3 / 0.3e1)*params->c_ss[3];
  const double _t1838 = (0.704e3 / 0.3e1)*params->c_ss[4];
  const double _t1841 = _t1818*_t200;
  const double _t1845 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1846 = _t1845*_t581;
  const double _t1849 = _t1415*_t1846;
  const double _t1851 = _t1846*_t583;
  const double _t1860 = _t198*_t582;
  const double _t1861 = (0.76e2 / 0.3e1)*_t1860;
  const double _t1870 = (0.32e2 / 0.3e1)*_t1846;
  const double _t1876 = (0.304e3 / 0.3e1)*_t1860;
  const double _t1881 = _t1585*_t432;
  const double _t1883 = _t23*_t596;
  const double _t1885 = _t1415*_t1883;
  const double _t1886 = _t1883*_t583;
  const double _t1891 = _t23*_t579;
  const double _t1892 = (0.44e2 / 0.3e1)*_t1891;
  const double _t1895 = (0.32e2 / 0.3e1)*_t1883;
  const double _t1900 = (0.176e3 / 0.3e1)*_t1891;
  const double _t1904 = _t179*_t727;
  const double _t1905 = _t1074*_t974;
  const double _t1906 = 0.12e2*_t1074*_t978;
  const double _t1907 = _t1074*_t978;
  const double _t1909 = _t1415*_t1905;
  const double _t1910 = _t1905*_t583;
  const double _t1912 = 0.24e2*_t1074;
  const double _t1914 = (0.32e2 / 0.3e1)*_t1905;
  const double _t1916 = 0.48e2*_t1907;
  const double _t1922 = _t721*gaa;
  const double _t1923 = _t301*_t726;
  const double _t1924 = _t1089*_t220;
  const double _t1925 = _t1089*_t726;
  const double _t1926 = (0.44e2 / 0.9e1)*_t1925;
  const double _t1928 = _t1415*_t1924;
  const double _t1929 = _t1924*_t583;
  const double _t1931 = (0.32e2 / 0.3e1)*_t1924;
  const double _t1933 = (0.176e3 / 0.9e1)*_t1925;
  const double _t1938 = _t1049*_t377;
  const double _t1939 = _t1049*_t357;
  const double _t1940 = (0.44e2 / 0.9e1)*_t1939*gbb;
  const double _t1941 = _t1939*gbb;
  const double _t1942 = _t1415*_t1938;
  const double _t1943 = _t1938*_t583;
  const double _t1946 = (0.32e2 / 0.3e1)*_t1938;
  const double _t1947 = (0.176e3 / 0.9e1)*_t1941;
  const double _t1949 = _t807*gaa;
  const double _t1950 = _t1949*_t200;
  const double _t1951 = _t1157*_t1745;
  const double _t1952 = 0.12e2*_t1158*_t1745;
  const double _t1953 = _t1158*_t1745;
  const double _t1954 = _t1415*_t1951;
  const double _t1955 = _t1951*_t583;
  const double _t1956 = (0.32e2 / 0.3e1)*_t1951;
  const double _t1957 = 0.48e2*_t1953;
  const double _t1959 = _t22*_t905;
  const double _t1960 = (0.308e3 / 0.27e2)*_t1959;
  const double _t1961 = _t22*_t907;
  const double _t1962 = _t1959*_t200;
  const double _t1963 = _t1415*_t1961;
  const double _t1964 = _t1961*_t583;
  const double _t1965 = _t22*_t899;
  const double _t1966 = (0.44e2 / 0.3e1)*_t1965;
  const double _t1967 = (0.32e2 / 0.3e1)*_t1961;
  const double _t1968 = (0.176e3 / 0.3e1)*_t1965;
  const double _t1969 = _t898*gbb;
  const double _t1974 = _t30*_t884;
  const double _t1979 = _t1969*_t200;
  const double _t1980 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1981 = _t1980*_t901;
  const double _t1983 = _t1415*_t1981;
  const double _t1984 = _t1981*_t583;
  const double _t1985 = _t370*_t902;
  const double _t1986 = (0.76e2 / 0.3e1)*_t1985;
  const double _t1987 = (0.32e2 / 0.3e1)*_t1981;
  const double _t1988 = (0.304e3 / 0.3e1)*_t1985;
  const double _t1989 = (0.4e1 / 0.9e1)*params->c_ss[1];
  const double _t1992 = (0.32e2 / 0.3e1)*params->c_ss[4];
  const double _t1994 = 0.8e1*params->c_ss[3];
  const double _t1995 = (0.7e1 / 0.9e1)*params->c_ss[1];
  const double _t1998 = (0.19e2 / 0.9e1)*params->c_ss[1];
  const double _t1999 = _t152*_t955;
  const double _t2001 = (0.14e2 / 0.9e1)*_t488;
  const double _t2002 = (0.38e2 / 0.3e1)*params->c_ss[2];
  const double _t2004 = 0.16e2*params->c_ss[4];
  const double _t2005 = (0.38e2 / 0.3e1)*params->c_ss[3];
  const double _t2007 = (0.28e2 / 0.3e1)*params->c_ss[4];
  const double _t2011 = _t973*gaa;
  const double _t2013 = (0.43e2 / 0.3e1)*_t973;
  const double _t2019 = _t198/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2023 = (0.43e2 / 0.6e1)*_t2011;
  const double _t2026 = _t1415*_t2019;
  const double _t2028 = _t2019*_t583;
  const double _t2050 = 0.4e1*_t2019;
  const double _t2052 = _t1449*_t2019;
  const double _t2054 = (0.86e2 / 0.3e1)*_t2011;
  const double _t2059 = 0.16e2*_t2019;
  const double _t2069 = _t23*_t978;
  const double _t2070 = 0.9e1*_t23;
  const double _t2071 = _t2070*_t978;
  const double _t2072 = _t23*_t974;
  const double _t2073 = (0.9e1 / 0.2e1)*_t2069;
  const double _t2076 = _t1415*_t2072;
  const double _t2077 = _t2072*_t583;
  const double _t2081 = _t179*_t23;
  const double _t2084 = 0.4e1*_t2072;
  const double _t2086 = _t1449*_t2072;
  const double _t2087 = 0.18e2*_t2069;
  const double _t2091 = 0.16e2*_t2072;
  const double _t2094 = _t179*_t541;
  const double _t2095 = (0.11e2 / 0.6e1)*_t2094;
  const double _t2096 = (0.11e2 / 0.3e1)*_t2094;
  const double _t2097 = _t220*_t541;
  const double _t2098 = _t2095*gaa;
  const double _t2099 = _t2094*gaa;
  const double _t2101 = _t1415*_t2097;
  const double _t2102 = _t2097*_t583;
  const double _t2107 = 0.4e1*_t2097;
  const double _t2109 = _t1449*_t2097;
  const double _t2110 = (0.22e2 / 0.3e1)*_t2099;
  const double _t2114 = _t541*gaa;
  const double _t2115 = 0.16e2*_t2097;
  const double _t2118 = (0.8e1 / 0.3e1)*_t418;
  const double _t2119 = (0.16e2 / 0.3e1)*_t418;
  const double _t2120 = _t1074*_t1191;
  const double _t2121 = _t1191*_t583;
  const double _t2123 = _t1415*_t2120;
  const double _t2124 = _t1074*_t2121;
  const double _t2125 = _t1074*_t2118;
  const double _t2126 = _t1074*_t418;
  const double _t2132 = (0.2e1 / 0.3e1)*_t1074;
  const double _t2135 = 0.4e1*_t1074;
  const double _t2138 = _t1449*_t2120;
  const double _t2139 = _t1074*_t1192;
  const double _t2141 = _t1192*_t2135;
  const double _t2144 = (0.32e2 / 0.3e1)*_t2126;
  const double _t2156 = _t1049*_t1089;
  const double _t2157 = _t1415*_t2156;
  const double _t2158 = _t2156*_t583;
  const double _t2159 = (0.8e1 / 0.3e1)*_t473;
  const double _t2160 = _t1075*_t1089;
  const double _t2161 = _t1252*_t583;
  const double _t2162 = 0.4e1*_t2156;
  const double _t2163 = _t1449*_t2156;
  const double _t2166 = (0.16e2 / 0.3e1)*_t473;
  const double _t2167 = _t1282*_t1745;
  const double _t2168 = _t1415*_t2167;
  const double _t2169 = _t2167*_t583;
  const double _t2170 = _t1745*_t2159;
  const double _t2171 = _t1745*_t473;
  const double _t2173 = _t1449*_t2167;
  const double _t2174 = _t1283*_t1745;
  const double _t2176 = 0.4e1*_t2174;
  const double _t2177 = (0.32e2 / 0.3e1)*_t2171;
  const double _t2178 = _t357*_t497;
  const double _t2179 = (0.11e2 / 0.6e1)*_t2178;
  const double _t2180 = (0.11e2 / 0.3e1)*_t2178;
  const double _t2181 = _t377*_t497;
  const double _t2182 = _t2179*gbb;
  const double _t2183 = _t2178*gbb;
  const double _t2184 = _t1415*_t2181;
  const double _t2185 = _t2181*_t583;
  const double _t2186 = 0.4e1*_t2181;
  const double _t2187 = _t1449*_t2181;
  const double _t2188 = (0.22e2 / 0.3e1)*_t2183;
  const double _t2190 = 0.16e2*_t2181;
  const double _t2192 = _t1158*_t22;
  const double _t2193 = 0.9e1*_t22;
  const double _t2194 = _t1158*_t2193;
  const double _t2195 = _t1157*_t22;
  const double _t2196 = (0.9e1 / 0.2e1)*_t2192;
  const double _t2197 = _t1415*_t2195;
  const double _t2198 = _t2195*_t583;
  const double _t2199 = 0.4e1*_t2195;
  const double _t2200 = _t1449*_t2195;
  const double _t2201 = 0.18e2*_t2192;
  const double _t2203 = 0.16e2*_t2195;
  const double _t2210 = _t1144*_t166;
  const double _t2212 = (0.14e2 / 0.9e1)*_t533;
  const double _t2215 = _t1156*gbb;
  const double _t2216 = (0.43e2 / 0.3e1)*_t1156;
  const double _t2218 = _t370/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2219 = (0.43e2 / 0.6e1)*_t2215;
  const double _t2220 = _t1415*_t2218;
  const double _t2221 = _t2218*_t583;
  const double _t2222 = 0.4e1*_t2218;
  const double _t2223 = _t1449*_t2218;
  const double _t2224 = (0.86e2 / 0.3e1)*_t2215;
  const double _t2226 = 0.16e2*_t2218;
  const double _t2229 = (0.1e1 / 0.6e1)*params->c_ss[1];
  const double _t2230 = _t418*_t485;
  const double _t2235 = 0.6e1*_t418;
  const double _t2236 = 0.6e1*params->c_ss[4];
  const double _t2237 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2238 = _t2237*gaa;
  const double _t2241 = _t1415*_t2238;
  const double _t2243 = _t2238*_t583;
  const double _t2246 = (0.3e1 / 0.2e1)*_t1186;
  const double _t2261 = 0.6e1*_t1186;
  const double _t2267 = _t1191*_t23;
  const double _t2268 = _t1415*_t2267;
  const double _t2269 = _t2121*_t23;
  const double _t2274 = 0.4e1*_t1213;
  const double _t2280 = _t418*_t541;
  const double _t2281 = _t2280*gaa;
  const double _t2283 = _t1415*_t2281;
  const double _t2284 = _t2281*_t583;
  const double _t2287 = _t1374*_t80;
  const double _t2288 = _t2287*gaa;
  const double _t2289 = _t1415*_t2288;
  const double _t2290 = _t2288*_t583;
  const double _t2295 = (0.3e1 / 0.2e1)*_t583*params->c_ab[3];
  const double _t2298 = _t1310*_t133;
  const double _t2299 = _t2298*gbb;
  const double _t2300 = _t1415*_t2299;
  const double _t2301 = _t2299*_t583;
  const double _t2306 = _t473*_t497;
  const double _t2307 = _t2306*gbb;
  const double _t2308 = _t1415*_t2307;
  const double _t2309 = _t2307*_t583;
  const double _t2311 = _t1282*_t22;
  const double _t2312 = _t1415*_t2311;
  const double _t2313 = _t2311*_t583;
  const double _t2314 = 0.4e1*_t1260;
  const double _t2316 = _t473*_t530;
  const double _t2321 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2322 = _t2321*gbb;
  const double _t2323 = _t1415*_t2322;
  const double _t2324 = _t2322*_t583;
  const double _t2325 = (0.3e1 / 0.2e1)*_t1280;
  const double _t2328 = 0.6e1*_t1280;
  const double _t2329 = (0.15e2 / 0.16e2)*params->c_ss[1];
  const double _t2331 = (0.1e1 / (_t581));
  const double _t2333 = (0.1e1 / 0.16e2)*params->c_ss[1];
  const double _t2334 = _t1290*_t497;
  const double _t2337 = _t1287*_t1293;
  const double _t2339 = (0.9e1 / 0.4e1)*params->c_ss[2];
  const double _t2341 = (0.1e1 / 0.2e1)*params->c_ss[2];
  const double _t2343 = (0.15e2 / 0.8e1)*params->c_ss[2];
  const double _t2346 = (0.3e1 / 0.2e1)*params->c_ss[4];
  const double _t2347 = (0.3e1 / 0.8e1)*params->c_ss[2];
  const double _t2353 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2354 = _t1415*_t2353;
  const double _t2356 = _t2353*_t583;
  const double _t2368 = _t2353*_t593;
  const double _t2378 = _t1449*_t2353;
  const double _t2388 = _t2368*_t26;
  const double _t2398 = _t1310*_t23;
  const double _t2399 = _t1415*_t2398;
  const double _t2401 = _t23*_t583;
  const double _t2402 = _t2398*_t583;
  const double _t2404 = (0.3e1 / 0.8e1)*_t2398;
  const double _t2411 = _t1449*_t2398;
  const double _t2412 = _t1318*_t23;
  const double _t2420 = _t497*_t541;
  const double _t2421 = _t1415*_t2420;
  const double _t2422 = _t2420*_t583;
  const double _t2424 = (0.3e1 / 0.8e1)*_t2420;
  const double _t2426 = _t1449*_t2420;
  const double _t2430 = _t1374*_t22;
  const double _t2431 = _t1415*_t2430;
  const double _t2432 = _t2430*_t583;
  const double _t2433 = (0.3e1 / 0.8e1)*_t2430;
  const double _t2435 = _t1449*_t2430;
  const double _t2438 = (0.1e1 / (_t901));
  const double _t2440 = _t1356*_t1361;
  const double _t2442 = _t1359*_t541;
  const double _t2454 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2455 = _t1415*_t2454;
  const double _t2456 = _t2454*_t583;
  const double _t2459 = _t2454*_t593;
  const double _t2461 = _t1449*_t2454;
  const double _t2463 = _t2459*_t26;
  double _hc0[15];
  f_pw(p, _t11*_t16, 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t16*_t19, 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, _t15*_t20, _t2*_t21, _hc2);
  double _hc3[15];
  b97_u(p, 0.0060000000000000001, _t25*_t27, _hc3);
  double _hc4[15];
  b97_u(p, 0.20000000000000001, _t28*_t29, _hc4);
  double _hc5[15];
  b97_u(p, 0.20000000000000001, _t30*_t31, _hc5);
  double _hc6[15];
  xchan(p, na, gaa, _hc6);
  double _hc7[15];
  xchan(p, nb, gbb, _hc7);
  const double _t32 = ((_hc4[0]) * (_hc4[0]));
  const double _t33 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t34 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t32*params->c_ss[2] + _t33*params->c_ss[3] + params->c_ss[0];
  const double _t39 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t40 = my_piecewise3(_t37, 0, _t38*_t39);
  const double _t41 = ((_hc5[0]) * (_hc5[0]));
  const double _t42 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t43 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + _hc5[0]*params->c_ss[1] + _t41*params->c_ss[2] + _t42*params->c_ss[3] + params->c_ss[0];
  const double _t48 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t49 = my_piecewise3(_t46, 0, _t47*_t48);
  const double _t50 = ((_hc3[0]) * (_hc3[0]));
  const double _t51 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t52 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t50*params->c_ab[2] + _t51*params->c_ab[3] + params->c_ab[0];
  const double _t53 = _hc2[0] - _t40 - _t49;
  const double _t54 = _t34*_t40 + _t43*_t49 + _t52*_t53;
  const double _t57 = _hc4[1]*_t56;
  const double _t58 = _t28*_t57;
  const double _t61 = _t33*params->c_ss[4];
  const double _t62 = -_hc4[0]*_t58*_t59 - _t32*_t58*_t60 - _t55*_t58 - 0.16e2 / 0.3e1*_t58*_t61;
  const double _t63 = _t40*_t62;
  const double _t76 = _hc1[5]*_t75;
  const double _t78 = my_piecewise3(_t46, 0, _t48*_t66 + _t76*_t77);
  const double _t79 = _t43*_t78;
  const double _t82 = _hc3[1]/_t25;
  const double _t83 = _t81*_t82;
  const double _t84 = (0.2e1 / 0.3e1)*_t83;
  const double _t85 = _t80*_t84;
  const double _t86 = _t80*_t82;
  const double _t87 = _hc3[0]*params->c_ab[2];
  const double _t88 = (0.4e1 / 0.3e1)*_t87;
  const double _t89 = _t26*_t88;
  const double _t90 = _t86*_t89;
  const double _t91 = _t50*params->c_ab[3];
  const double _t92 = _t26*_t91;
  const double _t93 = 0.2e1*_t92;
  const double _t94 = _t86*_t93;
  const double _t95 = _t51*params->c_ab[4];
  const double _t96 = _t26*_t95;
  const double _t97 = (0.8e1 / 0.3e1)*_t96;
  const double _t98 = _t86*_t97;
  const double _t99 = -_t85*gaa - _t90*gaa - _t94*gaa - _t98*gaa;
  const double _t100 = _t53*_t99;
  const double _t109 = _hc0[5]*_t108;
  const double _t111 = my_piecewise3(_t37, 0, _t103*_t39 + _t109*_t110);
  const double _t112 = _t111*_t34;
  const double _t113 = _hc2[5]*_t20;
  const double _t115 = _t113*_t114;
  const double _t118 = _hc2[1]*_t117 - _t111 - _t115 - _t78;
  const double _t119 = _t118*_t52;
  const double _t120 = _t100 + _t112 + _t119 + _t63 + _t79;
  const double _t122 = _hc5[1]*_t30;
  const double _t123 = _t121*_t122;
  const double _t124 = _t42*params->c_ss[4];
  const double _t125 = -_hc5[0]*_t123*_t59 - 0.16e2 / 0.3e1*_t123*_t124 - _t123*_t41*_t60 - _t123*_t55;
  const double _t126 = _t125*_t49;
  const double _t130 = _hc0[5]*_t129;
  const double _t131 = my_piecewise3(_t37, 0, _t110*_t130 + _t127*_t39);
  const double _t132 = _t131*_t34;
  const double _t134 = _t133*_t84;
  const double _t135 = _t133*_t82;
  const double _t136 = _t135*_t89;
  const double _t137 = _t135*_t93;
  const double _t138 = _t135*_t97;
  const double _t139 = -_t134*gbb - _t136*gbb - _t137*gbb - _t138*gbb;
  const double _t140 = _t139*_t53;
  const double _t144 = _hc1[5]*_t143;
  const double _t145 = my_piecewise3(_t46, 0, _t141*_t48 + _t144*_t77);
  const double _t146 = _t145*_t43;
  const double _t148 = _hc2[1]*_t147 - _t115 - _t131 - _t145;
  const double _t149 = _t148*_t52;
  const double _t150 = _t126 + _t132 + _t140 + _t146 + _t149;
  const double _t153 = _hc4[1]*_t29;
  const double _t154 = _t152*_t153;
  const double _t155 = _hc4[0]*params->c_ss[2];
  const double _t156 = _t32*params->c_ss[3];
  const double _t157 = (0.3e1 / 0.2e1)*_t156;
  const double _t158 = 0.2e1*_t61;
  const double _t159 = _t151*_t154 + _t154*_t155 + _t154*_t157 + _t154*_t158;
  const double _t161 = _t22*_t82;
  const double _t162 = _t27*_t87;
  const double _t163 = (0.3e1 / 0.4e1)*_t92;
  const double _t164 = _t160*_t83 + _t161*_t162 + _t161*_t163 + _t161*_t96;
  const double _t165 = _t159*_t40 + _t164*_t53;
  const double _t167 = _hc5[1]*_t166;
  const double _t168 = _t167*_t31;
  const double _t169 = _hc5[0]*params->c_ss[2];
  const double _t170 = _t41*params->c_ss[3];
  const double _t171 = (0.3e1 / 0.2e1)*_t170;
  const double _t172 = 0.2e1*_t124;
  const double _t173 = _t151*_t168 + _t168*_t169 + _t168*_t171 + _t168*_t172;
  const double _t175 = _t23*_t82;
  const double _t176 = _t162*_t175 + _t163*_t175 + _t174*_t83 + _t175*_t96;
  const double _t177 = _t173*_t49 + _t176*_t53;
  const double _t180 = _hc4[2]*_t179;
  const double _t181 = _t180*gaa;
  const double _t184 = _hc4[1]*_t28;
  const double _t185 = _t183*_t184;
  const double _t187 = ((_hc4[1]) * (_hc4[1]));
  const double _t188 = _t179*_t187;
  const double _t189 = _t188*gaa;
  const double _t191 = _hc4[0]*_t190;
  const double _t194 = _t193*_t32;
  const double _t195 = (0.32e2 / 0.9e1)*_t155*_t181 + (0.56e2 / 0.9e1)*_t155*_t185 + (0.28e2 / 0.3e1)*_t156*_t185 + _t178*_t181 + _t181*_t192*_t32 + (0.64e2 / 0.9e1)*_t181*_t61 + _t182*_t185 + (0.112e3 / 0.9e1)*_t185*_t61 + _t186*_t189 + _t189*_t191 + _t189*_t194;
  const double _t196 = _t195*_t40;
  const double _t197 = _t111*_t62;
  const double _t203 = _hc3[2]*params->c_ab[1];
  const double _t204 = (0.8e1 / 0.9e1)*_t203;
  const double _t205 = (0.22e2 / 0.9e1)*_t83;
  const double _t206 = _t179*_t205;
  const double _t207 = _hc3[2]*_t87;
  const double _t208 = (0.16e2 / 0.9e1)*_t207;
  const double _t209 = ((_hc3[1]) * (_hc3[1]));
  const double _t210 = _t209*params->c_ab[2];
  const double _t211 = (0.16e2 / 0.9e1)*_t210;
  const double _t212 = _t179*_t82;
  const double _t213 = _t26*_t87;
  const double _t214 = (0.44e2 / 0.9e1)*_t213;
  const double _t215 = _t212*_t214;
  const double _t218 = _hc3[1]*_t217;
  const double _t219 = (0.8e1 / 0.9e1)*_t218;
  const double _t221 = _t202*_t209;
  const double _t222 = _hc3[0]*params->c_ab[3];
  const double _t223 = (0.16e2 / 0.3e1)*_t222;
  const double _t224 = _hc3[2]*_t91;
  const double _t225 = (0.8e1 / 0.3e1)*_t224;
  const double _t226 = _hc3[2]*_t95;
  const double _t227 = (0.32e2 / 0.9e1)*_t226;
  const double _t229 = _hc3[1]*_t228;
  const double _t230 = _t229*_t87;
  const double _t231 = (0.16e2 / 0.9e1)*_t230;
  const double _t232 = (0.22e2 / 0.3e1)*_t92;
  const double _t233 = _t212*_t232;
  const double _t234 = (0.88e2 / 0.9e1)*_t96;
  const double _t235 = _t212*_t234;
  const double _t236 = _t50*params->c_ab[4];
  const double _t237 = (0.32e2 / 0.3e1)*_t236;
  const double _t238 = _t229*_t91;
  const double _t239 = (0.8e1 / 0.3e1)*_t238;
  const double _t240 = _t216*_t96;
  const double _t241 = _hc3[1]*_t240;
  const double _t242 = (0.32e2 / 0.9e1)*_t241;
  const double _t243 = _t202*_t204 + _t202*_t208 + _t202*_t211 + _t202*_t225 + _t202*_t227 + _t206*gaa + _t215*gaa - _t219*_t220 - _t220*_t231 - _t220*_t239 - _t220*_t242 + _t221*_t223 + _t221*_t237 + _t233*gaa + _t235*gaa;
  const double _t244 = _t243*_t53;
  const double _t250 = _hc1[9]*_t77;
  const double _t264 = _hc1[5]*_t77;
  const double _t265 = my_piecewise3(_t46, 0, _t248*_t48 + _t249*_t250 + _t263*_t264 + _t66*_t76);
  const double _t266 = _t265*_t43;
  const double _t267 = _t118*_t99;
  const double _t272 = _hc0[9]*_t110;
  const double _t282 = _hc0[5]*_t110;
  const double _t283 = my_piecewise3(_t37, 0, _t103*_t109 + _t270*_t39 + _t271*_t272 + _t281*_t282);
  const double _t284 = _t283*_t34;
  const double _t285 = _t113*_t260;
  const double _t292 = -_hc2[9]*_t291;
  const double _t293 = _hc2[6]*_t117 + _t292;
  const double _t294 = -_hc2[6]*_t291;
  const double _t295 = _hc2[2]*_t117 + _t294;
  const double _t296 = _hc2[1]*_t290 + _t117*_t295 - _t265 - _t283 + _t285 - _t291*_t293;
  const double _t297 = _t296*_t52;
  const double _t298 = _t196 + 0.2e1*_t197 + _t244 + _t266 + 0.2e1*_t267 + _t284 + _t297;
  const double _t299 = _t131*_t62;
  const double _t300 = _t125*_t78;
  const double _t303 = _t204*_t302;
  const double _t304 = _t303*gbb;
  const double _t305 = _t208*_t302;
  const double _t306 = _t305*gbb;
  const double _t307 = _t211*_t302;
  const double _t308 = _t307*gbb;
  const double _t310 = _t219*_t309;
  const double _t311 = _t310*gbb;
  const double _t312 = _t209*_t302;
  const double _t313 = _t223*_t312;
  const double _t314 = _t313*gbb;
  const double _t315 = _t225*_t302;
  const double _t316 = _t315*gbb;
  const double _t317 = _t227*_t302;
  const double _t318 = _t317*gbb;
  const double _t319 = _t231*_t309;
  const double _t320 = _t319*gbb;
  const double _t321 = _t237*_t312;
  const double _t322 = _t321*gbb;
  const double _t323 = _t239*_t309;
  const double _t324 = _t323*gbb;
  const double _t325 = _t242*_t309;
  const double _t326 = _t325*gbb;
  const double _t327 = _t304*gaa + _t306*gaa + _t308*gaa - _t311*gaa + _t314*gaa + _t316*gaa + _t318*gaa - _t320*gaa + _t322*gaa - _t324*gaa - _t326*gaa;
  const double _t328 = _t327*_t53;
  const double _t329 = _t118*_t139;
  const double _t330 = _t148*_t99;
  const double _t332 = (0.1e1 / 0.2e1)*_t130;
  const double _t338 = _hc0[5]*_t337;
  const double _t339 = my_piecewise3(_t37, 0, _t103*_t332 + _t109*_t333 + _t110*_t338 + _t272*_t334 + _t331*_t39);
  const double _t340 = _t339*_t34;
  const double _t343 = (0.1e1 / 0.2e1)*_t144;
  const double _t349 = _hc1[5]*_t348;
  const double _t350 = my_piecewise3(_t46, 0, _t250*_t344 + _t341*_t48 + _t342*_t76 + _t343*_t66 + _t349*_t77);
  const double _t351 = _t350*_t43;
  const double _t352 = _hc2[2]*_t147 + _t294;
  const double _t353 = _hc2[6]*_t147 + _t292;
  const double _t354 = _t285 - _t291*_t353;
  const double _t355 = _hc2[1]*_t289 + _t117*_t352 - _t339 - _t350 + _t354;
  const double _t356 = _t355*_t52;
  const double _t358 = _hc5[2]*_t357;
  const double _t359 = _t358*gbb;
  const double _t361 = _t122*_t360;
  const double _t362 = ((_hc5[1]) * (_hc5[1]));
  const double _t363 = _t357*_t362;
  const double _t364 = _t363*gbb;
  const double _t365 = _hc5[0]*_t190;
  const double _t366 = _t193*_t41;
  const double _t367 = (0.64e2 / 0.9e1)*_t124*_t359 + (0.112e3 / 0.9e1)*_t124*_t361 + (0.32e2 / 0.9e1)*_t169*_t359 + (0.56e2 / 0.9e1)*_t169*_t361 + (0.28e2 / 0.3e1)*_t170*_t361 + _t178*_t359 + _t182*_t361 + _t186*_t364 + _t192*_t359*_t41 + _t364*_t365 + _t364*_t366;
  const double _t368 = _t367*_t49;
  const double _t369 = 0.2e1*_t125;
  const double _t374 = _t205*_t357;
  const double _t375 = _t357*_t82;
  const double _t376 = _t214*_t375;
  const double _t378 = _t209*_t373;
  const double _t379 = _t232*_t375;
  const double _t380 = _t234*_t375;
  const double _t381 = _t204*_t373 + _t208*_t373 + _t211*_t373 - _t219*_t377 + _t223*_t378 + _t225*_t373 + _t227*_t373 - _t231*_t377 + _t237*_t378 - _t239*_t377 - _t242*_t377 + _t374*gbb + _t376*gbb + _t379*gbb + _t380*gbb;
  const double _t382 = _t381*_t53;
  const double _t388 = my_piecewise3(_t37, 0, _t127*_t130 + _t272*_t384 + _t282*_t387 + _t383*_t39);
  const double _t389 = _t34*_t388;
  const double _t390 = 0.2e1*_t148;
  const double _t396 = my_piecewise3(_t46, 0, _t141*_t144 + _t250*_t392 + _t264*_t395 + _t391*_t48);
  const double _t397 = _t396*_t43;
  const double _t399 = _hc2[1]*_t398 + _t147*_t352 + _t354 - _t388 - _t396;
  const double _t400 = _t399*_t52;
  const double _t401 = _t139*_t390 + _t145*_t369 + _t368 + _t382 + _t389 + _t397 + _t400;
  const double _t403 = _hc4[2]*_t80;
  const double _t405 = _hc4[0]*_t404;
  const double _t406 = _t187*_t80;
  const double _t407 = _hc4[0]*_t406;
  const double _t409 = _t32*_t403;
  const double _t411 = _t33*_t410;
  const double _t412 = _t152*_t57;
  const double _t414 = _t32*_t406;
  const double _t415 = -_t32*_t408*_t412 - _t402*_t403 - _t402*_t412 - _t403*_t405 - _t403*_t411 - _t404*_t406 - _t405*_t412 - _t407*_t60 - _t408*_t409 - _t411*_t412 - _t413*_t414;
  const double _t416 = _t40*_t415;
  const double _t417 = _t111*_t159;
  const double _t421 = (0.1e1 / 0.3e1)*_t203;
  const double _t422 = _hc3[2]*_t420;
  const double _t423 = (0.2e1 / 0.3e1)*_t210;
  const double _t424 = _t209*_t420;
  const double _t425 = 0.2e1*_t222;
  const double _t426 = 0.4e1*_t236;
  const double _t427 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t216*_t26*_t418*gaa*params->c_ab[2] + _hc3[1]*_t216*_t26*_t418*_t50*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t418*_t51*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t418*gaa*params->c_ab[1] - _t420*_t421 - _t420*_t423 - 0.2e1 / 0.3e1*_t422*_t87 - _t422*_t91 - 0.4e1 / 0.3e1*_t422*_t95 - _t424*_t425 - _t424*_t426 - _t85 - _t90 - _t94 - _t98;
  const double _t428 = _t427*_t53;
  const double _t429 = _t118*_t164;
  const double _t430 = _t416 + _t417 + _t428 + _t429;
  const double _t431 = _t173*_t78;
  const double _t434 = _t421*_t433;
  const double _t435 = (0.2e1 / 0.3e1)*_t207;
  const double _t436 = _t433*_t435;
  const double _t437 = _t423*_t433;
  const double _t438 = _t224*_t433;
  const double _t439 = _t209*_t433;
  const double _t440 = _t425*_t439;
  const double _t441 = (0.4e1 / 0.3e1)*_t226;
  const double _t442 = _t433*_t441;
  const double _t443 = _t426*_t439;
  const double _t444 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t216*_t23*_t26*_t80*gaa*params->c_ab[2] + _hc3[1]*_t216*_t23*_t26*_t50*_t80*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t216*_t23*_t26*_t51*_t80*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t216*_t23*_t26*_t80*gaa*params->c_ab[1] - _t434*gaa - _t436*gaa - _t437*gaa - _t438*gaa - _t440*gaa - _t442*gaa - _t443*gaa;
  const double _t445 = _t444*_t53;
  const double _t446 = _t118*_t176;
  const double _t447 = _t431 + _t445 + _t446;
  const double _t448 = _t131*_t159;
  const double _t450 = _t421*_t449;
  const double _t451 = _t435*_t449;
  const double _t452 = _t423*_t449;
  const double _t453 = _t224*_t449;
  const double _t454 = _t209*_t449;
  const double _t455 = _t425*_t454;
  const double _t456 = _t441*_t449;
  const double _t457 = _t426*_t454;
  const double _t458 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t133*_t216*_t22*_t26*gbb*params->c_ab[2] + _hc3[1]*_t133*_t216*_t22*_t26*_t50*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t133*_t216*_t22*_t26*_t51*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t133*_t216*_t22*_t26*gbb*params->c_ab[1] - _t450*gbb - _t451*gbb - _t452*gbb - _t453*gbb - _t455*gbb - _t456*gbb - _t457*gbb;
  const double _t459 = _t458*_t53;
  const double _t460 = _t148*_t164;
  const double _t461 = _t448 + _t459 + _t460;
  const double _t462 = _hc5[2]*_t133;
  const double _t463 = _hc5[0]*_t404;
  const double _t464 = _t133*_t362;
  const double _t465 = _hc5[0]*_t464;
  const double _t466 = _t41*_t462;
  const double _t467 = _t410*_t42;
  const double _t468 = _t121*_t167;
  const double _t469 = _t41*_t464;
  const double _t470 = -_t402*_t462 - _t402*_t468 - _t404*_t464 - _t408*_t41*_t468 - _t408*_t466 - _t413*_t469 - _t462*_t463 - _t462*_t467 - _t463*_t468 - _t465*_t60 - _t467*_t468;
  const double _t471 = _t470*_t49;
  const double _t472 = _t145*_t173;
  const double _t476 = _t209*_t475;
  const double _t477 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t216*_t26*_t473*gbb*params->c_ab[2] + _hc3[1]*_t216*_t26*_t473*_t50*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t473*_t51*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t473*gbb*params->c_ab[1] - _t134 - _t136 - _t137 - _t138 - _t224*_t475 - _t421*_t475 - _t423*_t475 - _t425*_t476 - _t426*_t476 - _t435*_t475 - _t441*_t475;
  const double _t478 = _t477*_t53;
  const double _t479 = _t148*_t176;
  const double _t480 = _t471 + _t472 + _t478 + _t479;
  const double _t484 = _t153*_t483;
  const double _t486 = _hc4[2]*_t22;
  const double _t487 = _t485*_t486;
  const double _t490 = _t187*_t22;
  const double _t492 = _hc4[0]*_t491;
  const double _t493 = (0.3e1 / 0.4e1)*_t156;
  const double _t495 = _t32*_t485;
  const double _t496 = _hc4[0]*_t486*_t489 - 0.1e1 / 0.2e1*_t155*_t484 - _t481*_t484 + _t481*_t487 - _t484*_t493 - _t484*_t61 + _t487*_t493 + _t487*_t61 + _t489*_t490 + (0.3e1 / 0.2e1)*_t490*_t492 + _t490*_t494*_t495;
  const double _t499 = (0.1e1 / 0.8e1)*_t203;
  const double _t500 = _hc3[2]*_t498;
  const double _t501 = (0.1e1 / 0.4e1)*_t87;
  const double _t502 = (0.1e1 / 0.4e1)*_t210;
  const double _t503 = (0.1e1 / 0.8e1)*_hc3[1];
  const double _t505 = _t209*_t498;
  const double _t506 = (0.3e1 / 0.4e1)*_t222;
  const double _t507 = (0.3e1 / 0.8e1)*_t224;
  const double _t508 = (0.1e1 / 0.2e1)*_t95;
  const double _t509 = _t229*_t501;
  const double _t510 = (0.3e1 / 0.2e1)*_t50;
  const double _t511 = _t510*params->c_ab[4];
  const double _t512 = (0.3e1 / 0.8e1)*_t238;
  const double _t513 = _hc3[1]*_t27;
  const double _t514 = _t216*_t513;
  const double _t515 = _t514*_t95;
  const double _t516 = -_t497*_t509 - _t497*_t512 - _t497*_t515 + _t498*_t499 + _t498*_t502 + _t498*_t507 + _t500*_t501 + _t500*_t508 - _t503*_t504 + _t505*_t506 + _t505*_t511;
  const double _t517 = _t40*_t496 + _t516*_t53;
  const double _t519 = _t207*_t432;
  const double _t520 = _t217*_t503;
  const double _t522 = _t209*_t518;
  const double _t523 = _t23*_t230;
  const double _t524 = _hc3[2]*_t508*_t518 + _t160*_t519 - _t160*_t523 + _t499*_t518 + _t502*_t518 + _t506*_t522 + _t507*_t518 + _t511*_t522 - _t512*_t521 - _t515*_t521 - _t520*_t521;
  const double _t525 = _t524*_t53;
  const double _t528 = _hc5[1]*_t527;
  const double _t529 = _t31*_t528;
  const double _t531 = _hc5[2]*_t23;
  const double _t532 = _t530*_t531;
  const double _t535 = _t23*_t362;
  const double _t537 = _hc5[0]*_t536;
  const double _t538 = (0.3e1 / 0.4e1)*_t170;
  const double _t539 = _t41*_t530;
  const double _t540 = _hc5[0]*_t531*_t534 - _t124*_t529 + _t124*_t532 - 0.1e1 / 0.2e1*_t169*_t529 - _t481*_t529 + _t481*_t532 + _t494*_t535*_t539 - _t529*_t538 + _t532*_t538 + _t534*_t535 + (0.3e1 / 0.2e1)*_t535*_t537;
  const double _t543 = _hc3[2]*_t542;
  const double _t544 = _t209*_t542;
  const double _t545 = _t499*_t542 + _t501*_t543 + _t502*_t542 + _t506*_t544 + _t507*_t542 + _t508*_t543 - _t509*_t541 + _t511*_t544 - _t512*_t541 - _t515*_t541 - _t520*_t541;
  const double _t546 = _t49*_t540 + _t53*_t545;
  const double _t549 = _hc4[2]*_t548;
  const double _t550 = _t549*gaa;
  const double _t553 = _t184*_t552;
  const double _t555 = _t187*_t548;
  const double _t556 = _t555*gaa;
  const double _t560 = _hc4[3]*_t559;
  const double _t563 = _hc4[1]*_hc4[2];
  const double _t564 = _t559*_t563;
  const double _t566 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t567 = _t559*_t566;
  const double _t568 = _hc4[0]*params->c_ss[3];
  const double _t571 = _t32*params->c_ss[4];
  const double _t572 = -_hc4[0]*_t556*_t561 - _hc4[0]*_t567*_t569 - 0.224e3 / 0.9e1*_t155*_t550 - 0.560e3 / 0.27e2*_t155*_t553 - 0.128e3 / 0.27e2*_t155*_t560 - 0.112e3 / 0.3e1*_t156*_t550 - 0.280e3 / 0.9e1*_t156*_t553 - 0.64e2 / 0.9e1*_t156*_t560 - _t32*_t556*_t570 - _t547*_t550 - 0.448e3 / 0.9e1*_t550*_t61 - _t551*_t553 - 0.1120e4 / 0.27e2*_t553*_t61 - _t554*_t556 - _t557*_t560 - 0.256e3 / 0.27e2*_t560*_t61 - _t562*_t564 - 0.128e3 / 0.3e1*_t564*_t568 - 0.256e3 / 0.3e1*_t564*_t571 - _t565*_t567;
  const double _t573 = _t40*_t572;
  const double _t574 = _t111*_t195;
  const double _t575 = _t283*_t62;
  const double _t576 = _t118*_t243;
  const double _t577 = _t200*_t203;
  const double _t584 = (0.308e3 / 0.27e2)*_t83;
  const double _t585 = _t548*_t584;
  const double _t587 = (0.176e3 / 0.9e1)*_t207;
  const double _t588 = _t200*_t210;
  const double _t589 = (0.176e3 / 0.9e1)*_t588;
  const double _t590 = _t548*_t82;
  const double _t591 = (0.616e3 / 0.27e2)*_t213;
  const double _t592 = _t590*_t591;
  const double _t594 = _hc3[1]*_t81;
  const double _t595 = _t593*_t594;
  const double _t598 = _hc3[3]*_t217;
  const double _t599 = (0.16e2 / 0.27e2)*_t598;
  const double _t600 = _t209*_t222;
  const double _t601 = (0.176e3 / 0.3e1)*_t600;
  const double _t602 = (0.88e2 / 0.3e1)*_t224;
  const double _t603 = (0.352e3 / 0.9e1)*_t226;
  const double _t604 = _hc3[1]*_t213;
  const double _t605 = _t593*_t604;
  const double _t606 = (0.64e2 / 0.9e1)*_t605;
  const double _t607 = _hc3[3]*_t87;
  const double _t608 = _t228*_t607;
  const double _t609 = (0.32e2 / 0.27e2)*_t608;
  const double _t610 = (0.308e3 / 0.9e1)*_t92;
  const double _t611 = _t590*_t610;
  const double _t612 = (0.1232e4 / 0.27e2)*_t96;
  const double _t613 = _t590*_t612;
  const double _t614 = _hc3[2]*params->c_ab[2];
  const double _t615 = _t229*_t614;
  const double _t616 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t617 = _t616*params->c_ab[3];
  const double _t618 = _t228*_t617;
  const double _t619 = _t209*_t236;
  const double _t620 = (0.352e3 / 0.3e1)*_t619;
  const double _t621 = _hc3[2]*_t229;
  const double _t622 = _t222*_t621;
  const double _t623 = (0.32e2 / 0.3e1)*_t622;
  const double _t624 = _hc3[0]*_t616*params->c_ab[4];
  const double _t625 = _t228*_t624;
  const double _t627 = _hc3[1]*_t593;
  const double _t628 = _t627*_t92;
  const double _t629 = (0.32e2 / 0.3e1)*_t628;
  const double _t630 = _t228*_t91;
  const double _t631 = _hc3[3]*_t630;
  const double _t632 = _t627*_t96;
  const double _t633 = _hc3[3]*_t240;
  const double _t634 = (0.64e2 / 0.27e2)*_t633;
  const double _t635 = _t236*_t621;
  const double _t636 = (0.64e2 / 0.3e1)*_t635;
  const double _t637 = (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t198*_t216*_t26*_t578*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t581*_t582*_t583*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t209*_t581*_t582*_t583*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[1]*_t198*_t216*_t26*_t50*_t578*params->c_ab[3] + (0.352e3 / 0.9e1)*_hc3[1]*_t198*_t216*_t26*_t51*_t578*params->c_ab[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t198*_t216*_t26*_t578*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t50*_t581*_t582*_t583*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t51*_t581*_t582*_t583*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t581*_t582*_t583*params->c_ab[1] + (0.128e3 / 0.3e1)*_t209*_t50*_t581*_t582*_t583*params->c_ab[4] + (0.64e2 / 0.9e1)*_t209*_t581*_t582*_t583*params->c_ab[2] - _t577*_t580 - _t579*_t589 - _t585*gaa - _t586*_t587 - _t586*_t601 - _t586*_t602 - _t586*_t603 - _t586*_t620 - _t592*gaa - _t595*_t597 - _t596*_t599 - _t596*_t606 - _t596*_t609 - _t596*_t623 - _t596*_t629 - 0.16e2 / 0.9e1*_t596*_t631 - _t596*_t634 - _t596*_t636 - _t597*_t615 - _t597*_t618 - _t611*gaa - _t613*gaa - _t625*_t626 - _t626*_t632;
  const double _t638 = _t53*_t637;
  const double _t639 = _t296*_t99;
  const double _t644 = (0.3e1 / 0.2e1)*_t76;
  const double _t646 = _hc1[12]*_t77;
  const double _t647 = _hc1[9]*_t249;
  const double _t648 = (0.3e1 / 0.2e1)*_t647;
  const double _t649 = _hc1[5]*_t66;
  const double _t668 = _t250*_t75;
  const double _t669 = my_piecewise3(_t46, 0, _t248*_t644 + _t263*_t668 + _t264*_t662 + _t48*_t643 + _t645*_t646 + _t648*_t66 + _t649*_t650 + _t667*_t668);
  const double _t670 = _t43*_t669;
  const double _t675 = _hc0[12]*_t110;
  const double _t676 = (0.3e1 / 0.2e1)*_t109;
  const double _t677 = _hc0[9]*_t271;
  const double _t678 = (0.3e1 / 0.2e1)*_t677;
  const double _t679 = _hc0[5]*_t103;
  const double _t691 = _t108*_t272;
  const double _t692 = my_piecewise3(_t37, 0, _t103*_t678 + _t270*_t676 + _t281*_t691 + _t282*_t687 + _t39*_t673 + _t674*_t675 + _t679*_t680 + _t690*_t691);
  const double _t693 = _t34*_t692;
  const double _t694 = _t113*_t660;
  const double _t695 = -_t694;
  const double _t703 = _hc2[9]*_t702;
  const double _t704 = -_hc2[12]*_t291;
  const double _t705 = _hc2[10]*_t117 + _t704;
  const double _t706 = _hc2[10]*_t291;
  const double _t707 = _hc2[7]*_t117 - _t706;
  const double _t708 = _hc2[6]*_t290 + _t117*_t707 - _t291*_t705 + _t703;
  const double _t709 = _hc2[6]*_t702;
  const double _t710 = -_hc2[7]*_t291;
  const double _t711 = _hc2[3]*_t117 + _t710;
  const double _t712 = _hc2[2]*_t290 + _t117*_t711 - _t291*_t707 + _t709;
  const double _t713 = _hc2[1]*_t699 + _t117*_t712 - _t291*_t708 + _t293*_t700 + _t295*_t701 - _t669 - _t692 + _t695;
  const double _t714 = _t52*_t713;
  const double _t715 = _t573 + 0.3e1*_t574 + 0.3e1*_t575 + 0.3e1*_t576 + _t638 + 0.3e1*_t639 + _t670 + _t693 + _t714;
  const double _t716 = _t131*_t195;
  const double _t717 = _t125*_t265;
  const double _t718 = 0.2e1*_t118;
  const double _t719 = _t148*_t243;
  const double _t720 = _t339*_t62;
  const double _t723 = (0.88e2 / 0.27e2)*_t577;
  const double _t724 = _t722*_t723;
  const double _t725 = (0.176e3 / 0.27e2)*_t207;
  const double _t729 = (0.176e3 / 0.27e2)*_t588;
  const double _t730 = _t722*_t729;
  const double _t731 = (0.176e3 / 0.9e1)*_t600;
  const double _t732 = (0.88e2 / 0.9e1)*_t224;
  const double _t733 = (0.352e3 / 0.27e2)*_t226;
  const double _t736 = _t595*_t735;
  const double _t737 = _t599*_t734;
  const double _t738 = (0.352e3 / 0.9e1)*_t619;
  const double _t739 = _t606*_t734;
  const double _t740 = _t609*_t734;
  const double _t741 = _t615*_t735;
  const double _t742 = _t618*_t735;
  const double _t743 = _t623*_t734;
  const double _t745 = _t625*_t744;
  const double _t746 = _t629*_t734;
  const double _t747 = (0.16e2 / 0.9e1)*_t631;
  const double _t748 = _t734*_t747;
  const double _t749 = _t632*_t744;
  const double _t750 = _t634*_t734;
  const double _t751 = _t636*_t734;
  const double _t752 = (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t133*_t179*_t216*_t26*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t133*_t198*_t199*_t583*gbb*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t133*_t198*_t199*_t209*_t583*gbb*params->c_ab[3] + (0.88e2 / 0.9e1)*_hc3[1]*_t133*_t179*_t216*_t26*_t50*gaa*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t133*_t179*_t216*_t26*_t51*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t133*_t179*_t216*_t26*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t133*_t198*_t199*_t50*_t583*gbb*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t133*_t198*_t199*_t51*_t583*gbb*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t133*_t198*_t199*_t583*gbb*params->c_ab[1] + (0.128e3 / 0.3e1)*_t133*_t198*_t199*_t209*_t50*_t583*gbb*params->c_ab[4] + (0.64e2 / 0.9e1)*_t133*_t198*_t199*_t209*_t583*gbb*params->c_ab[2] - _t724*gaa - _t725*_t728 - _t728*_t731 - _t728*_t732 - _t728*_t733 - _t728*_t738 - _t730*gaa - _t736*gbb - _t737*gbb - _t739*gbb - _t740*gbb - _t741*gbb - _t742*gbb - _t743*gbb - _t745*gbb - _t746*gbb - _t748*gbb - _t749*gbb - _t750*gbb - _t751*gbb;
  const double _t753 = _t53*_t752;
  const double _t754 = _t139*_t296;
  const double _t755 = 0.2e1*_t355;
  const double _t758 = _hc1[5]*_t141;
  const double _t759 = (0.1e1 / 0.2e1)*_t758;
  const double _t760 = _hc1[9]*_t66;
  const double _t774 = my_piecewise3(_t46, 0, _t248*_t343 + _t250*_t762 + _t250*_t765 + _t263*_t759 + _t264*_t773 + _t341*_t76 + _t342*_t647 + _t344*_t760 + _t349*_t66 + _t48*_t757 + _t646*_t761);
  const double _t775 = _t43*_t774;
  const double _t778 = _hc0[5]*_t127;
  const double _t779 = (0.1e1 / 0.2e1)*_t778;
  const double _t781 = _hc0[9]*_t103;
  const double _t791 = my_piecewise3(_t37, 0, _t103*_t338 + _t109*_t331 + _t270*_t332 + _t272*_t782 + _t272*_t785 + _t281*_t779 + _t282*_t790 + _t333*_t677 + _t334*_t781 + _t39*_t777 + _t675*_t780);
  const double _t792 = _t34*_t791;
  const double _t794 = _hc2[7]*_t147 - _t706;
  const double _t795 = _hc2[10]*_t147 + _t704;
  const double _t796 = -_t291*_t795 + _t703;
  const double _t797 = _hc2[6]*_t289 + _t117*_t794 + _t796;
  const double _t798 = _hc2[3]*_t147 + _t710;
  const double _t799 = -_t291*_t794 + _t709;
  const double _t800 = _hc2[2]*_t289 + _t117*_t798 + _t799;
  const double _t801 = _hc2[1]*_t793 + _t117*_t800 + _t289*_t295 + _t290*_t352 - _t291*_t797 + _t293*_t702 + _t353*_t702 + _t695 - _t774 - _t791;
  const double _t802 = _t52*_t801;
  const double _t803 = 0.2e1*_t299 + 0.2e1*_t300 + 0.2e1*_t328 + 0.2e1*_t329 + 0.2e1*_t330 + 0.2e1*_t340 + 0.2e1*_t351 + 0.2e1*_t356;
  const double _t804 = _t367*_t78;
  const double _t805 = _t388*_t62;
  const double _t806 = _t118*_t381;
  const double _t809 = _t723*_t808;
  const double _t810 = _t200*_t207;
  const double _t811 = (0.176e3 / 0.27e2)*_t810;
  const double _t812 = _t808*_t811;
  const double _t813 = _t729*_t808;
  const double _t815 = _t731*_t814;
  const double _t816 = _t732*_t814;
  const double _t817 = _t733*_t814;
  const double _t820 = _t595*_t819;
  const double _t821 = _t599*_t818;
  const double _t822 = _t738*_t814;
  const double _t823 = _t606*_t818;
  const double _t824 = _t609*_t818;
  const double _t825 = _t615*_t819;
  const double _t826 = _t618*_t819;
  const double _t827 = _t623*_t818;
  const double _t829 = _t625*_t828;
  const double _t830 = _t629*_t818;
  const double _t831 = _t747*_t818;
  const double _t832 = _t632*_t828;
  const double _t833 = _t634*_t818;
  const double _t834 = _t636*_t818;
  const double _t835 = (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t216*_t26*_t357*_t80*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t370*_t371*_t583*_t80*gaa*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t209*_t370*_t371*_t583*_t80*gaa*params->c_ab[3] + (0.88e2 / 0.9e1)*_hc3[1]*_t216*_t26*_t357*_t50*_t80*gaa*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t216*_t26*_t357*_t51*_t80*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t216*_t26*_t357*_t80*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t370*_t371*_t50*_t583*_t80*gaa*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t370*_t371*_t51*_t583*_t80*gaa*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t370*_t371*_t583*_t80*gaa*params->c_ab[1] + (0.128e3 / 0.3e1)*_t209*_t370*_t371*_t50*_t583*_t80*gaa*params->c_ab[4] + (0.64e2 / 0.9e1)*_t209*_t370*_t371*_t583*_t80*gaa*params->c_ab[2] - _t809*gaa - _t812*gaa - _t813*gaa - _t815*gaa - _t816*gaa - _t817*gaa - _t820*gaa - _t821*gaa - _t822*gaa - _t823*gaa - _t824*gaa - _t825*gaa - _t826*gaa - _t827*gaa - _t829*gaa - _t830*gaa - _t831*gaa - _t832*gaa - _t833*gaa - _t834*gaa;
  const double _t836 = _t53*_t835;
  const double _t837 = _t399*_t99;
  const double _t842 = _hc0[9]*_t127;
  const double _t845 = _hc0[9]*_t38;
  const double _t852 = my_piecewise3(_t37, 0, _t109*_t840 + _t127*_t338 + _t130*_t331 + _t272*_t844 + _t282*_t851 + _t334*_t842 + _t39*_t838 + _t675*_t843 + _t679*_t841 + _t781*_t839 + _t845*_t846);
  const double _t853 = _t34*_t852;
  const double _t859 = _hc1[9]*_t141;
  const double _t861 = _hc1[9]*_t47;
  const double _t868 = my_piecewise3(_t46, 0, _t141*_t349 + _t144*_t341 + _t250*_t860 + _t264*_t867 + _t344*_t859 + _t48*_t854 + _t646*_t858 + _t649*_t857 + _t76*_t855 + _t760*_t856 + _t861*_t862);
  const double _t869 = _t43*_t868;
  const double _t870 = _hc2[6]*_t398 + _t147*_t794 + _t796;
  const double _t871 = _t291*_t870;
  const double _t872 = _hc2[2]*_t398 + _t147*_t798 + _t799;
  const double _t873 = -_hc2[1]*_t288 - _hc2[1]*_t698 + _t117*_t872 + (0.4e1 / 0.9e1)*_t13*_t20*_t258*_t353 + 0.4e1*_t21*_t245*_t352 - _t694 - _t852 - _t868 - _t871;
  const double _t874 = _t52*_t873;
  const double _t875 = 0.6e1*_t125;
  const double _t876 = 0.6e1*_t148;
  const double _t878 = _hc5[2]*_t877;
  const double _t879 = _t878*gbb;
  const double _t881 = _t122*_t880;
  const double _t882 = _t362*_t877;
  const double _t883 = _t882*gbb;
  const double _t886 = _hc5[3]*_t885;
  const double _t887 = _hc5[1]*_hc5[2];
  const double _t888 = _t885*_t887;
  const double _t889 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]));
  const double _t890 = _t885*_t889;
  const double _t891 = _hc5[0]*params->c_ss[3];
  const double _t892 = _t41*params->c_ss[4];
  const double _t893 = -_hc5[0]*_t561*_t883 - _hc5[0]*_t569*_t890 - 0.448e3 / 0.9e1*_t124*_t879 - 0.1120e4 / 0.27e2*_t124*_t881 - 0.256e3 / 0.27e2*_t124*_t886 - 0.224e3 / 0.9e1*_t169*_t879 - 0.560e3 / 0.27e2*_t169*_t881 - 0.128e3 / 0.27e2*_t169*_t886 - 0.112e3 / 0.3e1*_t170*_t879 - 0.280e3 / 0.9e1*_t170*_t881 - 0.64e2 / 0.9e1*_t170*_t886 - _t41*_t570*_t883 - _t547*_t879 - _t551*_t881 - _t554*_t883 - _t557*_t886 - _t562*_t888 - _t565*_t890 - 0.128e3 / 0.3e1*_t888*_t891 - 0.256e3 / 0.3e1*_t888*_t892;
  const double _t894 = _t49*_t893;
  const double _t895 = 0.3e1*_t367;
  const double _t896 = 0.3e1*_t125;
  const double _t897 = 0.3e1*_t148;
  const double _t903 = _t584*_t877;
  const double _t906 = _t82*_t905;
  const double _t910 = (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t216*_t26*_t370*_t898*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t583*_t901*_t902*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t209*_t583*_t901*_t902*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[1]*_t216*_t26*_t370*_t50*_t898*params->c_ab[3] + (0.352e3 / 0.9e1)*_hc3[1]*_t216*_t26*_t370*_t51*_t898*params->c_ab[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t216*_t26*_t370*_t898*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t50*_t583*_t901*_t902*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t51*_t583*_t901*_t902*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t583*_t901*_t902*params->c_ab[1] + (0.128e3 / 0.3e1)*_t209*_t50*_t583*_t901*_t902*params->c_ab[4] + (0.64e2 / 0.9e1)*_t209*_t583*_t901*_t902*params->c_ab[2] - _t577*_t900 - _t587*_t904 - _t589*_t899 - _t591*_t906 - _t595*_t908 - _t599*_t907 - _t601*_t904 - _t602*_t904 - _t603*_t904 - _t606*_t907 - _t609*_t907 - _t610*_t906 - _t612*_t906 - _t615*_t908 - _t618*_t908 - _t620*_t904 - _t623*_t907 - _t625*_t909 - _t629*_t907 - _t632*_t909 - _t634*_t907 - _t636*_t907 - _t747*_t907 - _t903*gbb;
  const double _t911 = _t53*_t910;
  const double _t912 = 0.3e1*_t139;
  const double _t914 = (0.3e1 / 0.2e1)*_t130;
  const double _t923 = _t129*_t272;
  const double _t924 = my_piecewise3(_t37, 0, _t282*_t920 + _t383*_t914 + _t387*_t923 + _t39*_t913 + _t675*_t915 + _t778*_t917 + _t842*_t916 + _t922*_t923);
  const double _t925 = _t34*_t924;
  const double _t928 = (0.3e1 / 0.2e1)*_t144;
  const double _t935 = _t143*_t250;
  const double _t936 = my_piecewise3(_t46, 0, _t264*_t932 + _t391*_t928 + _t395*_t935 + _t48*_t926 + _t646*_t927 + _t758*_t930 + _t859*_t929 + _t934*_t935);
  const double _t937 = _t43*_t936;
  const double _t939 = 0.2e1*_t352;
  const double _t940 = _hc2[1]*_t938 + _t147*_t872 + _t353*_t700 + _t398*_t939 + _t695 - _t871 - _t924 - _t936;
  const double _t941 = _t52*_t940;
  const double _t942 = _t145*_t895 + _t381*_t897 + _t396*_t896 + _t399*_t912 + _t894 + _t911 + _t925 + _t937 + _t941;
  const double _t945 = _hc4[0]*_t180;
  const double _t947 = _hc4[0]*_t188;
  const double _t949 = _t180*_t32;
  const double _t950 = _t180*_t61;
  const double _t952 = _hc4[1]*_t152;
  const double _t953 = _t183*_t952;
  const double _t957 = _hc4[3]*_t956;
  const double _t959 = _hc4[2]*_t184;
  const double _t960 = _t955*_t959;
  const double _t962 = _t188*_t32;
  const double _t963 = _t566*_t956;
  const double _t965 = _hc4[0]*_t193*_t963 + _hc4[0]*_t960*_t964 + (0.28e2 / 0.9e1)*_t155*_t953 + (0.16e2 / 0.9e1)*_t155*_t957 + (0.14e2 / 0.3e1)*_t156*_t953 + (0.8e1 / 0.3e1)*_t156*_t957 + _t180*_t943 + _t188*_t944 + _t192*_t963 + 0.32e2*_t571*_t960 + (0.56e2 / 0.9e1)*_t61*_t953 + (0.32e2 / 0.9e1)*_t61*_t957 + _t944*_t945 + _t946*_t947 + _t948*_t949 + (0.40e2 / 0.3e1)*_t950 + _t951*_t953 + _t954*_t957 + _t958*_t960 + _t961*_t962;
  const double _t966 = _t40*_t965;
  const double _t967 = _t111*_t415;
  const double _t968 = _t159*_t283;
  const double _t970 = 0.3e1*_t203;
  const double _t971 = 0.6e1*_t207;
  const double _t972 = 0.6e1*_t210;
  const double _t975 = _t203*_t583;
  const double _t976 = (0.4e1 / 0.3e1)*_t975;
  const double _t977 = 0.3e1*_t218;
  const double _t979 = 0.18e2*_t600;
  const double _t980 = _t207*_t583;
  const double _t981 = (0.8e1 / 0.3e1)*_t980;
  const double _t982 = 0.9e1*_t224;
  const double _t983 = 0.12e2*_t226;
  const double _t984 = _t210*_t583;
  const double _t985 = (0.8e1 / 0.3e1)*_t984;
  const double _t986 = 0.6e1*_t230;
  const double _t988 = (0.2e1 / 0.9e1)*_t598;
  const double _t989 = _t209*_t974;
  const double _t990 = _t222*_t583;
  const double _t991 = 0.8e1*_t990;
  const double _t992 = 0.36e2*_t619;
  const double _t993 = _t224*_t583;
  const double _t994 = 0.4e1*_t993;
  const double _t996 = _t51*_t995;
  const double _t997 = _hc3[2]*_t996;
  const double _t998 = (0.16e2 / 0.3e1)*_t997;
  const double _t999 = (0.8e1 / 0.3e1)*_t605;
  const double _t1000 = (0.4e1 / 0.9e1)*_t608;
  const double _t1001 = 0.9e1*_t238;
  const double _t1002 = 0.12e2*_t241;
  const double _t1003 = _t50*_t995;
  const double _t1004 = 0.16e2*_t1003;
  const double _t1005 = 0.4e1*_t222;
  const double _t1006 = _t621*_t974;
  const double _t1008 = 0.4e1*_t628;
  const double _t1009 = (0.2e1 / 0.3e1)*_t631;
  const double _t1010 = (0.8e1 / 0.9e1)*_t633;
  const double _t1011 = 0.8e1*_t236;
  const double _t1012 = _t1000*_t974 - _t1001*_t978 - _t1002*_t978 - _t1004*_t989 + _t1005*_t1006 + _t1006*_t1011 + _t1007*_t625 + _t1007*_t632 + _t1008*_t974 + _t1009*_t974 + _t1010*_t974 + _t206 + _t215 + _t233 + _t235 + _t595*_t987 + _t615*_t987 + _t618*_t987 + _t969*_t970 + _t969*_t971 + _t969*_t972 + _t969*_t979 + _t969*_t982 + _t969*_t983 + _t969*_t992 - _t974*_t976 - _t974*_t981 - _t974*_t985 + _t974*_t988 - _t974*_t994 - _t974*_t998 + _t974*_t999 - _t977*_t978 - _t978*_t986 - _t989*_t991;
  const double _t1013 = _t1012*_t53;
  const double _t1014 = _t164*_t296;
  const double _t1015 = _t1013 + _t1014 + _t427*_t718 + _t966 + 0.2e1*_t967 + _t968;
  const double _t1016 = _t173*_t265;
  const double _t1018 = (0.11e2 / 0.9e1)*_t1017*_t203;
  const double _t1020 = _t1019*_t207;
  const double _t1021 = _t1019*_t210;
  const double _t1024 = _t1023*_t218*_t23;
  const double _t1025 = (0.22e2 / 0.3e1)*_t600;
  const double _t1026 = _t1017*_t1025;
  const double _t1027 = (0.11e2 / 0.3e1)*_t224;
  const double _t1028 = _t1017*_t1027;
  const double _t1029 = (0.44e2 / 0.9e1)*_t226;
  const double _t1030 = _t1017*_t1029;
  const double _t1031 = (0.22e2 / 0.9e1)*_t523;
  const double _t1033 = _t1022*_t209;
  const double _t1034 = (0.44e2 / 0.3e1)*_t619;
  const double _t1035 = _t1017*_t1034;
  const double _t1036 = (0.11e2 / 0.3e1)*_t238;
  const double _t1038 = (0.44e2 / 0.9e1)*_t241;
  const double _t1039 = _t1022*_t621;
  const double _t1041 = _t1000*_t1022 - _t1004*_t1033 + _t1005*_t1039 + _t1008*_t1022 + _t1009*_t1022 + _t1010*_t1022 + _t1011*_t1039 + _t1018*gaa + _t1020*gaa + _t1021*gaa - _t1022*_t976 - _t1022*_t981 - _t1022*_t985 + _t1022*_t988 - _t1022*_t994 - _t1022*_t998 + _t1022*_t999 - _t1024*gaa + _t1026*gaa + _t1028*gaa + _t1030*gaa - _t1031*_t726 + _t1032*_t595 + _t1032*_t615 + _t1032*_t618 - _t1033*_t991 + _t1035*gaa - _t1036*_t1037 - _t1037*_t1038 + _t1040*_t625 + _t1040*_t632;
  const double _t1042 = _t1041*_t53;
  const double _t1043 = _t176*_t296;
  const double _t1044 = _t1016 + _t1042 + _t1043 + _t444*_t718;
  const double _t1045 = _t131*_t415;
  const double _t1046 = _t118*_t458;
  const double _t1047 = _t148*_t427;
  const double _t1048 = _t159*_t339;
  const double _t1051 = _t1050*_t976;
  const double _t1052 = _t1050*_t981;
  const double _t1053 = _t1050*_t985;
  const double _t1054 = (0.4e1 / 0.3e1)*_t595;
  const double _t1055 = _t1050*_t1054;
  const double _t1056 = _t1050*_t988;
  const double _t1057 = _t209*_t991;
  const double _t1058 = _t1050*_t1057;
  const double _t1059 = _t1050*_t994;
  const double _t1060 = _t1050*_t998;
  const double _t1061 = _t1050*_t999;
  const double _t1062 = _t1000*_t1050;
  const double _t1063 = (0.4e1 / 0.3e1)*_t615;
  const double _t1064 = _t1050*_t1063;
  const double _t1065 = (0.4e1 / 0.3e1)*_t618;
  const double _t1066 = _t1050*_t1065;
  const double _t1067 = _t1004*_t209;
  const double _t1068 = _t1050*_t1067;
  const double _t1069 = _t1005*_t621;
  const double _t1070 = _t1050*_t1069;
  const double _t1071 = (0.16e2 / 0.3e1)*_t625;
  const double _t1072 = _t1050*_t1071;
  const double _t1073 = _t1008*_t1050;
  const double _t1076 = _t1075*_t631;
  const double _t1077 = (0.16e2 / 0.3e1)*_t632;
  const double _t1078 = _t1050*_t1077;
  const double _t1079 = _t1010*_t1050;
  const double _t1080 = _t1011*_t621;
  const double _t1081 = _t1050*_t1080;
  const double _t1082 = -_t1051*gbb - _t1052*gbb - _t1053*gbb + _t1055*gbb + _t1056*gbb - _t1058*gbb - _t1059*gbb - _t1060*gbb + _t1061*gbb + _t1062*gbb + _t1064*gbb + _t1066*gbb - _t1068*gbb + _t1070*gbb + _t1072*gbb + _t1073*gbb + _t1074*_t1076 + _t1078*gbb + _t1079*gbb + _t1081*gbb + _t304 + _t306 + _t308 - _t311 + _t314 + _t316 + _t318 - _t320 + _t322 - _t324 - _t326;
  const double _t1083 = _t1082*_t53;
  const double _t1084 = _t164*_t355;
  const double _t1085 = _t470*_t78;
  const double _t1086 = _t148*_t444;
  const double _t1087 = _t118*_t477;
  const double _t1088 = _t173*_t350;
  const double _t1091 = _t1090*_t976;
  const double _t1092 = _t1090*_t981;
  const double _t1093 = _t1090*_t985;
  const double _t1094 = _t1054*_t1090;
  const double _t1095 = _t1090*_t988;
  const double _t1096 = _t1057*_t1090;
  const double _t1097 = _t1090*_t994;
  const double _t1098 = _t1090*_t998;
  const double _t1099 = _t1090*_t999;
  const double _t1100 = _t1000*_t1090;
  const double _t1101 = _t1063*_t1090;
  const double _t1102 = _t1065*_t1090;
  const double _t1103 = _t1067*_t1090;
  const double _t1104 = _t1069*_t1090;
  const double _t1105 = _t1071*_t1090;
  const double _t1106 = _t1008*_t1090;
  const double _t1107 = _t1009*_t1090;
  const double _t1108 = _t1077*_t1090;
  const double _t1109 = _t1010*_t1090;
  const double _t1110 = _t1080*_t1090;
  const double _t1111 = -_t1091*gaa - _t1092*gaa - _t1093*gaa + _t1094*gaa + _t1095*gaa - _t1096*gaa - _t1097*gaa - _t1098*gaa + _t1099*gaa + _t1100*gaa + _t1101*gaa + _t1102*gaa - _t1103*gaa + _t1104*gaa + _t1105*gaa + _t1106*gaa + _t1107*gaa + _t1108*gaa + _t1109*gaa + _t1110*gaa + _t303*gaa + _t305*gaa + _t307*gaa - _t310*gaa + _t313*gaa + _t315*gaa + _t317*gaa - _t319*gaa + _t321*gaa - _t323*gaa - _t325*gaa;
  const double _t1112 = _t1111*_t53;
  const double _t1113 = _t176*_t355;
  const double _t1114 = _t159*_t388;
  const double _t1117 = _t1116*_t577;
  const double _t1119 = _t1118*_t810;
  const double _t1120 = _t1118*_t588;
  const double _t1122 = _t1116*_t218;
  const double _t1124 = _t1025*_t1123;
  const double _t1125 = _t1027*_t1123;
  const double _t1126 = _t1029*_t1123;
  const double _t1127 = _t1118*_t230;
  const double _t1129 = _t1121*_t209;
  const double _t1130 = _t1034*_t1123;
  const double _t1131 = _t1036*_t1115;
  const double _t1132 = _t1038*_t1115;
  const double _t1133 = _t1121*_t621;
  const double _t1135 = _t1000*_t1121 - _t1004*_t1129 + _t1005*_t1133 + _t1008*_t1121 + _t1009*_t1121 + _t1010*_t1121 + _t1011*_t1133 + _t1117*gbb + _t1119*gbb + _t1120*gbb - _t1121*_t976 - _t1121*_t981 - _t1121*_t985 + _t1121*_t988 - _t1121*_t994 - _t1121*_t998 + _t1121*_t999 - _t1122*gbb + _t1124*gbb + _t1125*gbb + _t1126*gbb - _t1127*gbb + _t1128*_t595 + _t1128*_t615 + _t1128*_t618 - _t1129*_t991 + _t1130*gbb - _t1131*gbb - _t1132*gbb + _t1134*_t625 + _t1134*_t632;
  const double _t1136 = _t1135*_t53;
  const double _t1137 = _t164*_t399;
  const double _t1138 = _t1114 + _t1136 + _t1137 + _t390*_t458;
  const double _t1139 = _hc5[0]*_t358;
  const double _t1140 = _hc5[0]*_t363;
  const double _t1141 = _t358*_t41;
  const double _t1142 = _t124*_t358;
  const double _t1143 = _t167*_t360;
  const double _t1146 = _hc5[3]*_t1145;
  const double _t1147 = _hc5[2]*_t122;
  const double _t1148 = _t1144*_t1147;
  const double _t1149 = _t363*_t41;
  const double _t1150 = _t1145*_t889;
  const double _t1151 = _hc5[0]*_t1148*_t964 + _hc5[0]*_t1150*_t193 + _t1139*_t944 + _t1140*_t946 + _t1141*_t948 + (0.40e2 / 0.3e1)*_t1142 + (0.56e2 / 0.9e1)*_t1143*_t124 + (0.28e2 / 0.9e1)*_t1143*_t169 + (0.14e2 / 0.3e1)*_t1143*_t170 + _t1143*_t951 + (0.32e2 / 0.9e1)*_t1146*_t124 + (0.16e2 / 0.9e1)*_t1146*_t169 + (0.8e1 / 0.3e1)*_t1146*_t170 + _t1146*_t954 + 0.32e2*_t1148*_t892 + _t1148*_t958 + _t1149*_t961 + _t1150*_t192 + _t358*_t943 + _t363*_t944;
  const double _t1152 = _t1151*_t49;
  const double _t1153 = 0.2e1*_t470;
  const double _t1154 = _t173*_t396;
  const double _t1160 = _t1157*_t209;
  const double _t1161 = _t1157*_t621;
  const double _t1163 = _t1000*_t1157 - _t1001*_t1158 - _t1002*_t1158 - _t1004*_t1160 + _t1005*_t1161 + _t1008*_t1157 + _t1009*_t1157 + _t1010*_t1157 + _t1011*_t1161 + _t1155*_t970 + _t1155*_t971 + _t1155*_t972 + _t1155*_t979 + _t1155*_t982 + _t1155*_t983 + _t1155*_t992 - _t1157*_t976 - _t1157*_t981 - _t1157*_t985 + _t1157*_t988 - _t1157*_t994 - _t1157*_t998 + _t1157*_t999 - _t1158*_t977 - _t1158*_t986 + _t1159*_t595 + _t1159*_t615 + _t1159*_t618 - _t1160*_t991 + _t1162*_t625 + _t1162*_t632 + _t374 + _t376 + _t379 + _t380;
  const double _t1164 = _t1163*_t53;
  const double _t1165 = _t176*_t399;
  const double _t1166 = _t1152 + _t1153*_t145 + _t1154 + _t1164 + _t1165 + _t390*_t477;
  const double _t1168 = _t403*_t485;
  const double _t1171 = _hc4[3]*_t1170;
  const double _t1172 = _hc4[0]*_t488;
  const double _t1174 = _hc4[2]*_t952;
  const double _t1175 = _t1169*_t1174;
  const double _t1177 = _t1170*_t566;
  const double _t1178 = (0.4e1 / 0.3e1)*_t61;
  const double _t1180 = (0.2e1 / 0.3e1)*_hc4[0]*_hc4[1]*_t483*_t56*params->c_ss[2] - _hc4[0]*_t1177*_t413 + _hc4[1]*_t32*_t483*_t56*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc4[1]*_t33*_t483*_t56*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc4[1]*_t483*_t56*params->c_ss[1] - _t1167*_t1168 - _t1167*_t1171 - _t1168*_t1178 - _t1171*_t1178 - 0.2e1 / 0.3e1*_t1171*_t155 - _t1171*_t156 - 0.2e1 / 0.3e1*_t1172*_t403 - _t1173*_t1175 - 0.6e1*_t1175*_t568 - 0.12e2*_t1175*_t571 - _t1176*_t406*params->c_ss[2] - _t1177*_t408 - _t1179*_t414*_t485 - _t407*_t408*_t485 - _t409*_t491;
  const double _t1181 = _t1180*_t40;
  const double _t1182 = _t111*_t496;
  const double _t1183 = _t118*_t516;
  const double _t1184 = (0.2e1 / 0.3e1)*_t203;
  const double _t1185 = _hc3[2]*_t419;
  const double _t1187 = (0.4e1 / 0.3e1)*_t210;
  const double _t1188 = _t209*_t419;
  const double _t1189 = 0.2e1*_t224;
  const double _t1190 = (0.8e1 / 0.3e1)*_t95;
  const double _t1193 = _t513*params->c_ab[1];
  const double _t1194 = (0.1e1 / 0.12e2)*_t598;
  const double _t1195 = (0.1e1 / 0.6e1)*_t608;
  const double _t1196 = _t514*_t614;
  const double _t1198 = _t1197*_t617;
  const double _t1199 = (0.3e1 / 0.2e1)*_t622;
  const double _t1200 = 0.2e1*_t625;
  const double _t1201 = _hc3[1]*_t92;
  const double _t1202 = (0.3e1 / 0.2e1)*_t1201;
  const double _t1203 = (0.1e1 / 0.4e1)*_t631;
  const double _t1204 = _hc3[1]*_t96;
  const double _t1205 = 0.2e1*_t1204;
  const double _t1206 = (0.1e1 / 0.3e1)*_t633;
  const double _t1207 = 0.3e1*_t635;
  const double _t1208 = (0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t216*_t26*_t418*params->c_ab[2] + _hc3[0]*_hc3[2]*_t1186*_t583*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t1186*_t209*_t583*gaa*params->c_ab[3] + 0.2e1*_hc3[1]*_t216*_t26*_t418*_t50*params->c_ab[3] + (0.8e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t418*_t51*params->c_ab[4] + (0.2e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t418*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t1186*_t50*_t583*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t1186*_t51*_t583*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t1186*_t583*gaa*params->c_ab[1] - _t1005*_t1188 - _t1011*_t1188 - _t1184*_t419 - _t1185*_t1190 - _t1185*_t88 + 0.6e1*_t1186*_t209*_t50*_t583*gaa*params->c_ab[4] + _t1186*_t209*_t583*gaa*params->c_ab[2] - _t1187*_t419 - _t1189*_t419 - _t1191*_t1194 - _t1191*_t1195 - _t1191*_t1196 - _t1191*_t1198 - _t1191*_t1199 - _t1191*_t1200 - _t1191*_t1203 - _t1191*_t1206 - _t1191*_t1207 - _t1192*_t1193 - _t1192*_t1202 - _t1192*_t1205 - _t1192*_t604;
  const double _t1209 = _t1208*_t53;
  const double _t1210 = _t1181 + _t1182 + _t1183 + _t1209;
  const double _t1211 = _t118*_t524;
  const double _t1212 = _t1193*_t593;
  const double _t1215 = (0.3e1 / 0.2e1)*_t628;
  const double _t1216 = 0.2e1*_t632;
  const double _t1217 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t216*_t23*_t26*_t80*params->c_ab[2] + _hc3[0]*_hc3[2]*_t23*_t418*_t583*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t209*_t23*_t418*_t583*gaa*params->c_ab[3] + _hc3[1]*_t216*_t23*_t26*_t50*_t80*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t216*_t23*_t26*_t51*_t80*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t216*_t23*_t26*_t80*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t23*_t418*_t50*_t583*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t23*_t418*_t51*_t583*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t23*_t418*_t583*gaa*params->c_ab[1] - _t1194*_t1214 - _t1195*_t1214 - _t1196*_t1214 - _t1198*_t1214 - _t1199*_t1214 - _t1200*_t1214 - _t1203*_t1214 - _t1206*_t1214 - _t1207*_t1214 - _t1212*_t1214 - _t1214*_t1215 - _t1214*_t1216 - _t1214*_t605 + 0.6e1*_t209*_t23*_t418*_t50*_t583*gaa*params->c_ab[4] + _t209*_t23*_t418*_t583*gaa*params->c_ab[2] - _t434 - _t436 - _t437 - _t438 - _t440 - _t442 - _t443;
  const double _t1218 = _t1217*_t53;
  const double _t1219 = _t1211 + _t1218;
  const double _t1220 = _t540*_t78;
  const double _t1222 = _t1212*_t1221;
  const double _t1223 = _t1194*_t1221;
  const double _t1224 = _t1221*_t605;
  const double _t1225 = _t1195*_t1221;
  const double _t1226 = _t1196*_t1221;
  const double _t1227 = _t1198*_t1221;
  const double _t1228 = _t1199*_t1221;
  const double _t1229 = _t1200*_t1221;
  const double _t1230 = _t1215*_t1221;
  const double _t1231 = _t1203*_t1221;
  const double _t1232 = _t1216*_t1221;
  const double _t1233 = _t1206*_t1221;
  const double _t1234 = _t1207*_t1221;
  const double _t1235 = _hc3[0]*_hc3[2]*_t541*_t583*_t80*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t209*_t541*_t583*_t80*gaa*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t50*_t541*_t583*_t80*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t51*_t541*_t583*_t80*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t541*_t583*_t80*gaa*params->c_ab[1] - _t1222*gaa - _t1223*gaa - _t1224*gaa - _t1225*gaa - _t1226*gaa - _t1227*gaa - _t1228*gaa - _t1229*gaa - _t1230*gaa - _t1231*gaa - _t1232*gaa - _t1233*gaa - _t1234*gaa + 0.6e1*_t209*_t50*_t541*_t583*_t80*gaa*params->c_ab[4] + _t209*_t541*_t583*_t80*gaa*params->c_ab[2];
  const double _t1236 = _t1235*_t53;
  const double _t1237 = _t118*_t545;
  const double _t1238 = _t1220 + _t1236 + _t1237;
  const double _t1239 = _t131*_t496;
  const double _t1241 = _t1212*_t1240;
  const double _t1242 = _t1194*_t1240;
  const double _t1243 = _t1240*_t605;
  const double _t1244 = _t1195*_t1240;
  const double _t1245 = _t1196*_t1240;
  const double _t1246 = _t1198*_t1240;
  const double _t1247 = _t1199*_t1240;
  const double _t1248 = _t1200*_t1240;
  const double _t1249 = _t1215*_t1240;
  const double _t1250 = _t1203*_t1240;
  const double _t1251 = _t1216*_t1240;
  const double _t1253 = _t1252*_t633;
  const double _t1254 = _t1207*_t1240;
  const double _t1255 = _hc3[0]*_hc3[2]*_t133*_t497*_t583*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t133*_t209*_t497*_t583*gbb*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t133*_t497*_t50*_t583*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t133*_t497*_t51*_t583*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t133*_t497*_t583*gbb*params->c_ab[1] - _t1240*_t1253 - _t1241*gbb - _t1242*gbb - _t1243*gbb - _t1244*gbb - _t1245*gbb - _t1246*gbb - _t1247*gbb - _t1248*gbb - _t1249*gbb - _t1250*gbb - _t1251*gbb - _t1254*gbb + 0.6e1*_t133*_t209*_t497*_t50*_t583*gbb*params->c_ab[4] + _t133*_t209*_t497*_t583*gbb*params->c_ab[2];
  const double _t1256 = _t1255*_t53;
  const double _t1257 = _t148*_t516;
  const double _t1258 = _t1239 + _t1256 + _t1257;
  const double _t1259 = _t148*_t524;
  const double _t1262 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t133*_t216*_t22*_t26*params->c_ab[2] + _hc3[0]*_hc3[2]*_t22*_t473*_t583*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t209*_t22*_t473*_t583*gbb*params->c_ab[3] + _hc3[1]*_t133*_t216*_t22*_t26*_t50*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t133*_t216*_t22*_t26*_t51*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t133*_t216*_t22*_t26*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t22*_t473*_t50*_t583*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t22*_t473*_t51*_t583*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t22*_t473*_t583*gbb*params->c_ab[1] - _t1194*_t1261 - _t1195*_t1261 - _t1196*_t1261 - _t1198*_t1261 - _t1199*_t1261 - _t1200*_t1261 - _t1203*_t1261 - _t1207*_t1261 - _t1212*_t1261 - _t1215*_t1261 - _t1216*_t1261 - _t1253*_t1260 - _t1261*_t605 + 0.6e1*_t209*_t22*_t473*_t50*_t583*gbb*params->c_ab[4] + _t209*_t22*_t473*_t583*gbb*params->c_ab[2] - _t450 - _t451 - _t452 - _t453 - _t455 - _t456 - _t457;
  const double _t1263 = _t1262*_t53;
  const double _t1264 = _t1259 + _t1263;
  const double _t1265 = _t462*_t530;
  const double _t1268 = _hc5[3]*_t1267;
  const double _t1269 = _hc5[0]*_t533;
  const double _t1270 = _hc5[2]*_t167;
  const double _t1271 = _t1266*_t1270;
  const double _t1273 = _t1267*_t889;
  const double _t1274 = (0.4e1 / 0.3e1)*_t124;
  const double _t1275 = (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t121*_t527*params->c_ss[2] - _hc5[0]*_t1273*_t413 + _hc5[1]*_t121*_t41*_t527*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc5[1]*_t121*_t42*_t527*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc5[1]*_t121*_t527*params->c_ss[1] - _t1167*_t1265 - _t1167*_t1268 - _t1173*_t1271 - _t1179*_t469*_t530 - _t1265*_t1274 - _t1268*_t1274 - 0.2e1 / 0.3e1*_t1268*_t169 - _t1268*_t170 - 0.2e1 / 0.3e1*_t1269*_t462 - 0.6e1*_t1271*_t891 - 0.12e2*_t1271*_t892 - _t1272*_t464*params->c_ss[2] - _t1273*_t408 - _t408*_t465*_t530 - _t466*_t536;
  const double _t1276 = _t1275*_t49;
  const double _t1277 = _t145*_t540;
  const double _t1278 = _t148*_t545;
  const double _t1279 = _hc3[2]*_t474;
  const double _t1281 = _t209*_t474;
  const double _t1284 = (0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t216*_t26*_t473*params->c_ab[2] + _hc3[0]*_hc3[2]*_t1280*_t583*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t1280*_t209*_t583*gbb*params->c_ab[3] + 0.2e1*_hc3[1]*_t216*_t26*_t473*_t50*params->c_ab[3] + (0.8e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t473*_t51*params->c_ab[4] + (0.2e1 / 0.3e1)*_hc3[1]*_t216*_t26*_t473*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t1280*_t50*_t583*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t1280*_t51*_t583*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t1280*_t583*gbb*params->c_ab[1] - _t1005*_t1281 - _t1011*_t1281 - _t1184*_t474 - _t1187*_t474 - _t1189*_t474 - _t1190*_t1279 - _t1193*_t1283 - _t1194*_t1282 - _t1195*_t1282 - _t1196*_t1282 - _t1198*_t1282 - _t1199*_t1282 - _t1200*_t1282 - _t1202*_t1283 - _t1203*_t1282 - _t1205*_t1283 - _t1206*_t1282 - _t1279*_t88 + 0.6e1*_t1280*_t209*_t50*_t583*gbb*params->c_ab[4] + _t1280*_t209*_t583*gbb*params->c_ab[2] - 0.3e1*_t1282*_t635 - _t1283*_t604;
  const double _t1285 = _t1284*_t53;
  const double _t1286 = _t1276 + _t1277 + _t1278 + _t1285;
  const double _t1291 = _t1290*_t486;
  const double _t1295 = _hc4[3]*_t1294;
  const double _t1296 = (0.3e1 / 0.4e1)*_t155;
  const double _t1297 = _t1287*_t153;
  const double _t1299 = _t1294*_t563;
  const double _t1300 = _t1290*_t490;
  const double _t1302 = _t1294*_t566;
  const double _t1304 = _hc4[0]*_t1303;
  const double _t1305 = (0.9e1 / 0.8e1)*_t156;
  const double _t1306 = (0.3e1 / 0.2e1)*_t61;
  const double _t1308 = _t1307*_t32;
  const double _t1309 = _hc4[0]*_t1302*_t494 - _t1288*_t1291 + _t1289*_t153 - _t1291*_t1296 - _t1291*_t1305 - _t1291*_t1306 + _t1292*_t1295 + (0.1e1 / 0.4e1)*_t1295*_t155 + (0.3e1 / 0.8e1)*_t1295*_t156 + (0.1e1 / 0.2e1)*_t1295*_t61 + _t1296*_t1297 + _t1297*_t1305 + _t1297*_t1306 + _t1298*_t1299 - _t1298*_t1300 + _t1299*_t1304 + _t1299*_t1308 - _t1300*_t1304 - _t1300*_t1308 + _t1301*_t1302;
  const double _t1312 = (0.3e1 / 0.8e1)*_t980;
  const double _t1313 = (0.3e1 / 0.8e1)*_t984;
  const double _t1316 = _t1310*_t209;
  const double _t1317 = (0.9e1 / 0.8e1)*_t990;
  const double _t1320 = (0.3e1 / 0.8e1)*_t605;
  const double _t1322 = (0.1e1 / 0.16e2)*_t607;
  const double _t1324 = _hc3[1]*_t614;
  const double _t1325 = (0.9e1 / 0.4e1)*_t1003;
  const double _t1326 = (0.3e1 / 0.32e2)*_hc3[3];
  const double _t1327 = _t1326*_t91;
  const double _t1328 = (0.1e1 / 0.8e1)*_t633;
  const double _t1329 = (0.9e1 / 0.8e1)*_t635;
  const double _t1330 = -_t1310*_t1312 - _t1310*_t1313 + _t1310*_t1320 + _t1310*_t1328 + _t1310*_t1329 - _t1311*_t975 + _t1314*_t594 + _t1315*_t598 - _t1316*_t1317 - _t1316*_t1325 + _t1318*_t622 + _t1318*_t628 - _t1318*_t993 + _t1319*_t625 + _t1319*_t632 - _t1319*_t997 + _t1321*_t1322 + _t1321*_t1327 + _t1323*_t1324 + _t1323*_t617;
  const double _t1331 = _t1309*_t40 + _t1330*_t53;
  const double _t1332 = (0.3e1 / 0.16e2)*_t975;
  const double _t1335 = _hc3[3]*_t23;
  const double _t1336 = _t1333*_t209;
  const double _t1337 = (0.9e1 / 0.16e2)*_t993;
  const double _t1338 = (0.3e1 / 0.4e1)*_t997;
  const double _t1340 = (0.9e1 / 0.16e2)*_hc3[2];
  const double _t1341 = _t1340*_t222*_t229;
  const double _t1344 = _t1343*_t627;
  const double _t1345 = _t1344*_t91;
  const double _t1346 = -_t1312*_t1333 - _t1313*_t1333 - _t1317*_t1336 + _t1320*_t1333 + _t1322*_t1339 - _t1325*_t1336 + _t1327*_t1339 + _t1328*_t1333 + _t1329*_t1333 - _t1332*_t1333 - _t1333*_t1337 - _t1333*_t1338 + _t1333*_t1341 + _t1333*_t1345 + _t1334*_t595 + _t1334*_t615 + _t1334*_t618 + (0.1e1 / 0.32e2)*_t1335*_t504 + _t1342*_t625 + _t1342*_t632;
  const double _t1347 = _t1346*_t53;
  const double _t1350 = (0.1e1 / 0.32e2)*_t598;
  const double _t1351 = _t1348*_t209;
  const double _t1354 = -_t1312*_t1348 - _t1313*_t1348 - _t1317*_t1351 + _t1320*_t1348 + _t1322*_t1352 - _t1325*_t1351 + _t1327*_t1352 + _t1328*_t1348 + _t1329*_t1348 - _t1332*_t1348 - _t1337*_t1348 - _t1338*_t1348 + _t1341*_t1348 + _t1345*_t1348 + _t1348*_t1350 + _t1349*_t595 + _t1349*_t615 + _t1349*_t618 + _t1353*_t625 + _t1353*_t632;
  const double _t1355 = _t1354*_t53;
  const double _t1357 = _hc5[1]*_t1356;
  const double _t1358 = _t1357*_t31;
  const double _t1360 = _t1359*_t531;
  const double _t1363 = _hc5[3]*_t1362;
  const double _t1364 = (0.3e1 / 0.4e1)*_t169;
  const double _t1365 = _hc5[2]*_t1361;
  const double _t1366 = _t1365*_t528;
  const double _t1367 = _t1359*_t535;
  const double _t1368 = _t1362*_t889;
  const double _t1369 = _hc5[0]*_t1303;
  const double _t1370 = (0.9e1 / 0.8e1)*_t170;
  const double _t1371 = (0.3e1 / 0.2e1)*_t124;
  const double _t1372 = _t1307*_t41;
  const double _t1373 = _hc5[0]*_t1368*_t494 + (0.1e1 / 0.2e1)*_t124*_t1363 + _t1288*_t1358 - _t1288*_t1360 + _t1292*_t1363 + _t1298*_t1366 - _t1298*_t1367 + _t1301*_t1368 + _t1358*_t1364 + _t1358*_t1370 + _t1358*_t1371 - _t1360*_t1364 - _t1360*_t1370 - _t1360*_t1371 + (0.1e1 / 0.4e1)*_t1363*_t169 + (0.3e1 / 0.8e1)*_t1363*_t170 + _t1366*_t1369 + _t1366*_t1372 - _t1367*_t1369 - _t1367*_t1372;
  const double _t1376 = _t1374*_t209;
  const double _t1379 = -_t1312*_t1374 - _t1313*_t1374 - _t1317*_t1376 + _t1320*_t1374 + _t1322*_t1377 - _t1325*_t1376 + _t1327*_t1377 + _t1328*_t1374 + _t1329*_t1374 - _t1332*_t1374 - _t1337*_t1374 - _t1338*_t1374 + _t1341*_t1374 + _t1345*_t1374 + _t1350*_t1374 + _t1375*_t595 + _t1375*_t615 + _t1375*_t618 + _t1378*_t625 + _t1378*_t632;
  const double _t1380 = _t1373*_t49 + _t1379*_t53;
  const double _t1383 = _hc4[2]*_t1382;
  const double _t1385 = _t184*_t497;
  const double _t1387 = _t1382*_t187;
  const double _t1390 = _hc4[3]*_t1389;
  const double _t1393 = _hc4[4]*_t1392;
  const double _t1395 = _t1389*_t563;
  const double _t1397 = _hc4[1]*_hc4[3];
  const double _t1398 = _t1392*_t1397;
  const double _t1400 = _t1389*_t566;
  const double _t1401 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t1404 = ((_hc4[2]) * (_hc4[2]));
  const double _t1405 = _t1392*_t1404;
  const double _t1408 = _hc4[2]*_t187;
  const double _t1409 = _t1392*_t1408;
  const double _t1410 = _hc4[0]*params->c_ss[4];
  const double _t1411 = 0.4e1*_t118;
  const double _t1412 = (0.7832e4 / 0.81e2)*_t577;
  const double _t1414 = (0.704e3 / 0.9e1)*_t975;
  const double _t1418 = (0.640e3 / 0.27e2)*_t203;
  const double _t1419 = _hc3[4]*params->c_ab[1];
  const double _t1420 = _t1419*_t583;
  const double _t1421 = (0.64e2 / 0.81e2)*_t1420;
  const double _t1422 = (0.5236e4 / 0.81e2)*_t83;
  const double _t1424 = (0.15664e5 / 0.81e2)*_t207;
  const double _t1425 = (0.1408e4 / 0.9e1)*_t980;
  const double _t1426 = (0.1280e4 / 0.27e2)*_t207;
  const double _t1428 = _hc3[4]*_t87;
  const double _t1429 = (0.128e3 / 0.81e2)*_t1428;
  const double _t1430 = _hc3[3]*params->c_ab[2];
  const double _t1431 = _hc3[1]*_t1430;
  const double _t1432 = (0.512e3 / 0.81e2)*_t1431;
  const double _t1433 = (0.15664e5 / 0.81e2)*_t588;
  const double _t1434 = (0.1408e4 / 0.9e1)*_t984;
  const double _t1435 = (0.1280e4 / 0.27e2)*_t210;
  const double _t1436 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t995;
  const double _t1437 = (0.512e3 / 0.27e2)*_t1436;
  const double _t1438 = ((_hc3[2]) * (_hc3[2]));
  const double _t1439 = _t1438*params->c_ab[2];
  const double _t1440 = _t1439*_t583;
  const double _t1442 = _t1382*_t82;
  const double _t1443 = (0.10472e5 / 0.81e2)*_t213;
  const double _t1444 = _hc3[1]*_hc3[3];
  const double _t1445 = _t1444*_t990;
  const double _t1447 = (0.7832e4 / 0.81e2)*_t218;
  const double _t1450 = _t1449*_t594;
  const double _t1451 = (0.640e3 / 0.27e2)*_t1450;
  const double _t1452 = (0.352e3 / 0.27e2)*_t598;
  const double _t1453 = _hc3[3]*_t593;
  const double _t1454 = _t1453*_t81;
  const double _t1455 = (0.15664e5 / 0.27e2)*_t600;
  const double _t1456 = _t209*_t990;
  const double _t1457 = (0.1408e4 / 0.3e1)*_t1456;
  const double _t1458 = (0.1280e4 / 0.9e1)*_t600;
  const double _t1459 = _t1438*_t990;
  const double _t1461 = (0.7832e4 / 0.27e2)*_t224;
  const double _t1462 = (0.704e3 / 0.3e1)*_t993;
  const double _t1463 = (0.640e3 / 0.9e1)*_t224;
  const double _t1464 = _hc3[4]*_t91;
  const double _t1465 = (0.64e2 / 0.27e2)*_t1464;
  const double _t1466 = (0.31328e5 / 0.81e2)*_t226;
  const double _t1467 = (0.2816e4 / 0.9e1)*_t997;
  const double _t1468 = (0.2560e4 / 0.27e2)*_t226;
  const double _t1469 = _hc3[4]*_t996;
  const double _t1470 = (0.256e3 / 0.81e2)*_t1469;
  const double _t1472 = _hc3[2]*_t209;
  const double _t1473 = _t1472*params->c_ab[3];
  const double _t1474 = _t1473*_t583;
  const double _t1475 = (0.15664e5 / 0.81e2)*_t230;
  const double _t1476 = (0.1408e4 / 0.9e1)*_t605;
  const double _t1478 = (0.1280e4 / 0.27e2)*_t604;
  const double _t1479 = (0.704e3 / 0.27e2)*_t608;
  const double _t1480 = _t1453*_t213;
  const double _t1481 = (0.256e3 / 0.27e2)*_t1480;
  const double _t1482 = (0.5236e4 / 0.27e2)*_t92;
  const double _t1483 = (0.20944e5 / 0.81e2)*_t96;
  const double _t1484 = _t26*_t627;
  const double _t1485 = _t1484*_t614;
  const double _t1486 = _hc3[0]*_t995;
  const double _t1487 = _t1472*_t1486;
  const double _t1489 = _t1003*_t1444;
  const double _t1490 = (0.1024e4 / 0.27e2)*_t1489;
  const double _t1492 = _t1491*_t617;
  const double _t1493 = (0.31328e5 / 0.27e2)*_t619;
  const double _t1494 = _t1003*_t209;
  const double _t1495 = (0.2816e4 / 0.3e1)*_t1494;
  const double _t1496 = (0.2560e4 / 0.9e1)*_t619;
  const double _t1497 = _t1003*_t1438;
  const double _t1498 = (0.704e3 / 0.3e1)*_t622;
  const double _t1499 = _hc3[2]*_t1484;
  const double _t1500 = _t1416*_t1499;
  const double _t1501 = (0.256e3 / 0.3e1)*_t222;
  const double _t1503 = _t1491*_t624;
  const double _t1504 = (0.7832e4 / 0.27e2)*_t238;
  const double _t1505 = (0.704e3 / 0.3e1)*_t628;
  const double _t1506 = (0.640e3 / 0.9e1)*_t1201;
  const double _t1507 = (0.352e3 / 0.9e1)*_t631;
  const double _t1508 = _t1453*_t92;
  const double _t1509 = (0.31328e5 / 0.81e2)*_t241;
  const double _t1510 = (0.2560e4 / 0.27e2)*_t1204;
  const double _t1511 = (0.1408e4 / 0.27e2)*_t633;
  const double _t1512 = _t1453*_t96;
  const double _t1513 = (0.1408e4 / 0.3e1)*_t635;
  const double _t1514 = (0.512e3 / 0.3e1)*_t236;
  const double _t1515 = 0.4e1*_t99;
  const double _t1519 = _hc1[12]*_t645;
  const double _t1520 = _hc1[14]*_t77;
  const double _t1522 = _hc1[5]*_t263;
  const double _t1532 = 0.2e1*_t760;
  const double _t1534 = _t249*_t646;
  const double _t1538 = _t250*_t667;
  const double _t1539 = my_piecewise3(_t46, 0, 0.2e1*_t1519*_t66 + _t1520*(_t75 * _t75 * _t75 * _t75) + _t1521*_t1522 + _t1521*_t647 + _t1531*_t1532 + _t1532*_t1533 + _t1534*_t263 + _t1534*_t667 + _t1534*(_t1535 - _t251 + (0.3e1 / 0.2e1)*_t664) + _t1538*_t263 + _t250*(_t263 * _t263) + _t264*(-_t1523*_t652 + _t1525*_t257 - _t1526*_t658 + _t1530 + _t16*my_piecewise3(_t17, 0, -_t1528)) + _t48*my_piecewise3(_t17, 0, _t1518) + 0.2e1*_t643*_t76 + 0.2e1*_t649*_t662 + _t662*_t75*_t861 + _t668*(_t1524*_t652 + _t1537 - _t653 + _t658*_t663));
  const double _t1542 = _hc0[14]*_t110;
  const double _t1543 = _hc0[12]*_t674;
  const double _t1545 = _hc0[5]*_t281;
  const double _t1546 = _t271*_t675;
  const double _t1549 = 0.2e1*_t781;
  const double _t1551 = _t272*_t690;
  const double _t1559 = my_piecewise3(_t37, 0, 0.2e1*_t103*_t1543 + (_t108 * _t108 * _t108 * _t108)*_t1542 + _t108*_t687*_t845 + 0.2e1*_t109*_t673 + _t1544*_t1545 + _t1544*_t677 + _t1546*_t281 + _t1546*_t690 + _t1546*(_t1547 - _t275 + (0.3e1 / 0.2e1)*_t689) + _t1548*_t1549 + _t1549*_t1550 + _t1551*_t281 + _t272*(_t281 * _t281) + _t282*(-_t107*_t1523 + _t1525*_t280 - _t1526*_t686 + _t1552 + _t16*my_piecewise3(_t4, 0, -0.56e2 / 0.81e2*_t1553 - 0.8e1 / 0.27e2*_t1554 - 0.20e2 / 0.81e2*_t1556 - _t1557 + (0.140e3 / 0.81e2)*_t552*_t7*_t8)) + _t39*my_piecewise3(_t4, 0, _t1540 + _t1541) + 0.2e1*_t679*_t687 + _t691*(_t107*_t1524 + _t1558 + _t663*_t686 - _t682));
  const double _t1560 = _t113*_t1529;
  const double _t1565 = _t20*_t293;
  const double _t1568 = _hc2[9]*_t1567;
  const double _t1569 = -_t1568;
  const double _t1570 = _hc2[12]*_t702;
  const double _t1571 = -_hc2[14]*_t291;
  const double _t1572 = -_hc2[13]*_t291;
  const double _t1573 = _hc2[11]*_t117 + _t1572;
  const double _t1574 = _hc2[10]*_t702;
  const double _t1575 = _hc2[11]*_t291;
  const double _t1576 = _hc2[8]*_t117 - _t1575;
  const double _t1577 = _hc2[7]*_t290 + _t117*_t1576 - _t1573*_t291 + _t1574;
  const double _t1578 = _hc2[6]*_t1567;
  const double _t1579 = -_t1578;
  const double _t1580 = _hc2[7]*_t702;
  const double _t1581 = -_hc2[8]*_t291;
  const double _t1582 = 0.3e1*_t118;
  const double _t1583 = 0.3e1*_t327;
  const double _t1584 = _t577*gbb;
  const double _t1589 = _t588*gbb;
  const double _t1591 = _t975*gbb;
  const double _t1592 = _t133*_t1591;
  const double _t1597 = _t218*gbb;
  const double _t1598 = (0.2464e4 / 0.27e2)*_t600;
  const double _t1600 = _t980*gbb;
  const double _t1601 = _t133*_t1600;
  const double _t1603 = (0.1232e4 / 0.27e2)*_t224;
  const double _t1604 = (0.4928e4 / 0.81e2)*_t226;
  const double _t1605 = _t984*gbb;
  const double _t1606 = _t133*_t1605;
  const double _t1607 = _t1436*gbb;
  const double _t1608 = (0.128e3 / 0.27e2)*_t1440;
  const double _t1612 = (0.176e3 / 0.27e2)*_t598;
  const double _t1613 = (0.128e3 / 0.27e2)*_t1454;
  const double _t1614 = (0.704e3 / 0.3e1)*_t1456;
  const double _t1616 = (0.4928e4 / 0.27e2)*_t619;
  const double _t1617 = (0.352e3 / 0.3e1)*_t993;
  const double _t1618 = (0.1408e4 / 0.9e1)*_t997;
  const double _t1620 = _t1074*_t605;
  const double _t1622 = (0.352e3 / 0.27e2)*_t608;
  const double _t1624 = (0.1232e4 / 0.27e2)*_t238;
  const double _t1625 = (0.4928e4 / 0.81e2)*_t241;
  const double _t1627 = (0.1408e4 / 0.3e1)*_t1494;
  const double _t1628 = (0.352e3 / 0.3e1)*_t622;
  const double _t1629 = _t1499*_t1595;
  const double _t1631 = (0.352e3 / 0.3e1)*_t628;
  const double _t1632 = (0.176e3 / 0.9e1)*_t631;
  const double _t1633 = (0.704e3 / 0.27e2)*_t633;
  const double _t1634 = (0.704e3 / 0.3e1)*_t635;
  const double _t1635 = 0.3e1*_t355;
  const double _t1637 = _hc1[5]*_t341;
  const double _t1638 = _hc1[9]*_t248;
  const double _t1640 = _hc1[12]*_t66;
  const double _t1641 = (0.3e1 / 0.2e1)*_t349;
  const double _t1642 = _hc1[9]*_t342;
  const double _t1643 = _t143*_t760;
  const double _t1644 = _t344*_t646;
  const double _t1645 = _t250*_t263;
  const double _t1653 = my_piecewise3(_t46, 0, _t143*_t1520*_t645 + _t1519*_t342 + _t1531*_t1642 + _t1533*_t1642 + _t1534*(_t1535 - 0.1e1 / 0.2e1*_t251 - 0.1e1 / 0.2e1*_t345 + (0.3e1 / 0.2e1)*_t763) + _t1538*_t348 + _t1637*_t650 + _t1638*_t1639 + (0.3e1 / 0.2e1)*_t1640*_t761 + _t1641*_t248 + _t1643*_t650 + _t1644*_t263 + _t1644*_t667 + _t1645*_t348 + _t264*(-_t142*_t1650 - _t1564*_t652 + _t16*my_piecewise3(_t17, 0, -_t1528 - 0.5e1 / 0.81e2*_t1649) - _t1651*_t768 + _t1652 + _t257*_t918 - _t658*_t73) + _t341*_t648 + _t343*_t643 + _t48*my_piecewise3(_t17, 0, _t1518 + _t1636) + _t644*_t757 + (0.3e1 / 0.2e1)*_t649*_t773 + _t662*_t759 + _t662*_t935 + _t668*_t773 + _t668*(_t1646*_t652 + _t1647 - 0.1e1 / 0.3e1*_t653 + _t663*_t768 + _t866) + (0.3e1 / 0.2e1)*_t760*_t765);
  const double _t1655 = _hc0[5]*_t331;
  const double _t1656 = _hc0[9]*_t270;
  const double _t1658 = _hc0[12]*_t103;
  const double _t1659 = (0.3e1 / 0.2e1)*_t338;
  const double _t1660 = _t129*_t781;
  const double _t1661 = _hc0[9]*_t333;
  const double _t1662 = _t334*_t675;
  const double _t1663 = _t272*_t281;
  const double _t1666 = my_piecewise3(_t37, 0, _t129*_t1542*_t674 + _t1543*_t333 + _t1546*(_t1547 - 0.1e1 / 0.2e1*_t275 - 0.1e1 / 0.2e1*_t335 + (0.3e1 / 0.2e1)*_t783) + _t1548*_t1661 + _t1550*_t1661 + _t1551*_t337 + _t1655*_t680 + _t1656*_t1657 + (0.3e1 / 0.2e1)*_t1658*_t780 + _t1659*_t270 + _t1660*_t680 + _t1662*_t281 + _t1662*_t690 + _t1663*_t337 + _t282*(-_t107*_t1564 - _t128*_t1650 + _t16*my_piecewise3(_t4, 0, -0.14e2 / 0.81e2*_t1553 - 0.4e1 / 0.27e2*_t1554 - _t1555*_t655 - _t1557) - _t1651*_t787 + _t1665 + _t280*_t918 - _t686*_t73) + _t331*_t678 + _t332*_t673 + _t39*my_piecewise3(_t4, 0, _t1541 + _t1654) + _t676*_t777 + (0.3e1 / 0.2e1)*_t679*_t790 + _t687*_t779 + _t687*_t923 + _t691*_t790 + _t691*(_t107*_t1646 + _t1664 + _t663*_t787 - 0.1e1 / 0.3e1*_t682 + _t850) + (0.3e1 / 0.2e1)*_t781*_t785);
  const double _t1667 = _hc2[8]*_t147 - _t1575;
  const double _t1668 = _hc2[11]*_t147 + _t1572;
  const double _t1669 = _t1574 - _t1668*_t291;
  const double _t1670 = _hc2[7]*_t289 + _t117*_t1667 + _t1669;
  const double _t1671 = _hc2[4]*_t147 + _t1581;
  const double _t1672 = _t1580 - _t1667*_t291;
  const double _t1673 = _t1570 - _t291*(_hc2[13]*_t147 + _t1571);
  const double _t1674 = _t1560 + _t700*_t797;
  const double _t1675 = 0.6e1*_t118;
  const double _t1676 = 0.6e1*_t355;
  const double _t1677 = 0.4e1*_t327;
  const double _t1678 = 0.4e1*_t125;
  const double _t1679 = 0.4e1*_t139;
  const double _t1684 = _t975*gaa;
  const double _t1691 = _t980*gaa;
  const double _t1694 = _t984*gaa;
  const double _t1700 = (0.176e3 / 0.81e2)*_t598;
  const double _t1702 = (0.704e3 / 0.9e1)*_t1456;
  const double _t1704 = (0.352e3 / 0.9e1)*_t993;
  const double _t1705 = (0.1408e4 / 0.27e2)*_t997;
  const double _t1706 = _t605*gaa;
  const double _t1707 = _t605*gbb;
  const double _t1708 = (0.352e3 / 0.81e2)*_t608;
  const double _t1711 = (0.1408e4 / 0.9e1)*_t1494;
  const double _t1713 = (0.352e3 / 0.9e1)*_t622;
  const double _t1715 = (0.1408e4 / 0.27e2)*_t625;
  const double _t1716 = (0.352e3 / 0.9e1)*_t628;
  const double _t1717 = (0.176e3 / 0.27e2)*_t631;
  const double _t1718 = (0.1408e4 / 0.27e2)*_t632;
  const double _t1719 = (0.704e3 / 0.81e2)*_t633;
  const double _t1721 = _t1499*_t1695;
  const double _t1722 = (0.704e3 / 0.9e1)*_t635;
  const double _t1723 = _hc0[12]*_t127;
  const double _t1725 = _t384*_t675;
  const double _t1726 = _hc0[12]*_t38;
  const double _t1728 = _t129*_t845;
  const double _t1730 = my_piecewise3(_t37, 0, _hc0[5]*_t270*_t841 + _hc0[9]*_t1724*_t334 + _t109*_t838 + _t130*_t777 + _t1542*_t271*_t384 + _t1545*_t840 + _t1546*_t387 + _t1549*_t846 + _t1656*_t839 + _t1658*_t843 + _t1663*_t387 + _t1723*_t780 + _t1724*_t338 + _t1725*_t281 + _t1726*_t334*_t784 + _t1728*_t790 + _t272*_t337*_t784 + _t282*(-_t107*_t1536 - _t1536*_t1727 + _t1552 + _t16*my_piecewise3(_t4, 0, -0.4e1 / 0.81e2*_t1554 - 0.10e2 / 0.81e2*_t1556 - _t1557) + _t1729*_t336 + _t280*_t769 + _t386*_t769 - _t771*_t787 - _t771*_t847) + _t39*my_piecewise3(_t4, 0, _t1541 + _t1562) + _t677*_t840 + _t679*_t851 + _t691*(_t1646*_t1727 + _t1664 + _t663*_t847 + _t788 - 0.1e1 / 0.3e1*_t848) + _t778*_t790 + _t781*_t844 + _t782*_t842 + _t785*_t842);
  const double _t1732 = _hc1[12]*_t141;
  const double _t1733 = _t392*_t646;
  const double _t1734 = _hc1[12]*_t47;
  const double _t1735 = _t143*_t861;
  const double _t1738 = my_piecewise3(_t46, 0, _hc1[5]*_t248*_t857 + _hc1[9]*_t1731*_t344 + _t144*_t757 + _t1520*_t249*_t392 + _t1522*_t855 + _t1532*_t862 + _t1534*_t395 + _t1638*_t856 + _t1640*_t858 + _t1645*_t395 + _t1731*_t349 + _t1732*_t761 + _t1733*_t263 + _t1734*_t344*_t764 + _t1735*_t773 + _t250*_t348*_t764 + _t264*(_t1530 - _t1536*_t1736 - _t1536*_t652 + _t16*my_piecewise3(_t17, 0, -_t1528 - 0.10e2 / 0.81e2*_t1649 - 0.4e1 / 0.81e2*_t1737) + _t1729*_t347 + _t257*_t769 + _t394*_t769 - _t768*_t771 - _t771*_t864) + _t48*my_piecewise3(_t17, 0, _t1518 + _t1562) + _t647*_t855 + _t649*_t867 + _t668*(_t142*_t1729 + _t1647 + _t663*_t864 + _t770 - 0.1e1 / 0.3e1*_t865) + _t758*_t773 + _t76*_t854 + _t760*_t860 + _t762*_t859 + _t765*_t859);
  const double _t1739 = _hc2[1]*_t1563;
  const double _t1740 = _hc2[7]*_t398 + _t147*_t1667 + _t1669;
  const double _t1741 = _t1740*_t291;
  const double _t1742 = _hc2[3]*_t398 + _t147*_t1671 + _t1672;
  const double _t1743 = _t20*_t353;
  const double _t1744 = _t291*(_hc2[10]*_t398 + _t147*_t1668 + _t1673);
  const double _t1749 = _t1684*_t80;
  const double _t1755 = _t1691*_t80;
  const double _t1757 = _t1694*_t80;
  const double _t1763 = _t1745*_t605;
  const double _t1766 = _t1499*_t1751;
  const double _t1769 = my_piecewise3(_t37, 0, _hc0[9]*_t1657*_t383 + _hc0[9]*_t331*_t916 + _t108*_t1542*_t915 + _t108*_t1723*_t916 + _t108*_t842*_t917 + (0.1e1 / 0.2e1)*_t109*_t913 + _t1655*_t917 + (0.1e1 / 0.2e1)*_t1658*_t915 + _t1659*_t383 + _t1660*_t841 + (0.1e1 / 0.2e1)*_t1660*_t922 + _t1662*_t387 + _t1662*_t922 + _t1726*_t337*_t916 + _t1728*_t1768 + _t1768*_t778 + _t282*(-_t107*_t660 - _t1564*_t1727 + _t16*my_piecewise3(_t4, 0, -0.5e1 / 0.81e2*_t1556 - _t1557) - _t1651*_t847 + _t1665 + _t386*_t918 - _t73*_t919) + _t337*_t845*_t917 + _t39*my_piecewise3(_t4, 0, _t1541 + _t1636) + (0.1e1 / 0.2e1)*_t679*_t920 + _t691*_t920 + _t838*_t914 + 0.3e1*_t842*_t846);
  const double _t1772 = my_piecewise3(_t46, 0, _hc1[9]*_t1639*_t391 + _hc1[9]*_t341*_t929 + _t1520*_t75*_t927 + _t1637*_t930 + (0.1e1 / 0.2e1)*_t1640*_t927 + _t1641*_t391 + _t1643*_t857 + (0.1e1 / 0.2e1)*_t1643*_t934 + _t1644*_t395 + _t1644*_t934 + _t1732*_t75*_t929 + _t1734*_t348*_t929 + _t1735*_t1770 + _t1770*_t758 + _t264*(-_t1564*_t1736 + _t16*my_piecewise3(_t17, 0, -_t1528 - _t1648*_t655 - 0.4e1 / 0.27e2*_t1737 - 0.14e2 / 0.81e2*_t1771) - _t1651*_t864 + _t1652 + _t394*_t918 - _t652*_t660 - _t73*_t931) + _t348*_t861*_t930 + _t48*my_piecewise3(_t17, 0, _t1518 + _t1654) + (0.1e1 / 0.2e1)*_t649*_t932 + _t668*_t932 + _t75*_t859*_t930 + (0.1e1 / 0.2e1)*_t76*_t926 + _t854*_t928 + 0.3e1*_t859*_t862);
  const double _t1774 = _hc2[2]*_t938 + _t147*_t1742 + _t1579 - _t1741 + _t1773*_t798 + _t700*_t794;
  const double _t1775 = _t1560 - _t1564*_t1743 + _t1566*_t870 - _t291*(_hc2[6]*_t938 + _t147*_t1740 + _t1569 - _t1744 + _t1773*_t794 + _t700*_t795);
  const double _t1777 = _hc5[2]*_t1776;
  const double _t1778 = _t122*_t541;
  const double _t1779 = _t1776*_t362;
  const double _t1781 = _hc5[3]*_t1780;
  const double _t1783 = _hc5[4]*_t1782;
  const double _t1784 = _t1780*_t887;
  const double _t1785 = _hc5[1]*_hc5[3];
  const double _t1786 = _t1782*_t1785;
  const double _t1787 = _t1780*_t889;
  const double _t1788 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]) * (_hc5[1]));
  const double _t1789 = ((_hc5[2]) * (_hc5[2]));
  const double _t1790 = _t1782*_t1789;
  const double _t1791 = _hc5[2]*_t362;
  const double _t1792 = _t1782*_t1791;
  const double _t1793 = _hc5[0]*params->c_ss[4];
  const double _t1800 = _t1776*_t82;
  const double _t1807 = _t1499*_t1795;
  const double _t1810 = 0.2e1*_t129*_t842;
  const double _t1811 = my_piecewise3(_t37, 0, _hc0[5]*_t1809*_t387 + _hc0[9]*_t1809*_t384 + (_t129 * _t129 * _t129 * _t129)*_t1542 + 0.2e1*_t130*_t913 + 0.2e1*_t1723*_t915 + _t1725*_t387 + _t1725*_t922 + _t1725*(_t1547 - _t335 + (0.3e1 / 0.2e1)*_t921) + _t1728*_t920 + _t1810*_t387 + _t1810*_t922 + _t272*(_t387 * _t387) + _t272*_t387*_t922 + _t282*(-_t1523*_t1727 + _t1525*_t386 - _t1526*_t919 + _t1552 + _t16*my_piecewise3(_t4, 0, -_t1557)) + _t39*my_piecewise3(_t4, 0, _t1541) + 0.2e1*_t778*_t920 + _t923*(_t128*_t1525 + _t1558 + _t663*_t919 - _t848));
  const double _t1813 = 0.2e1*_t143*_t859;
  const double _t1814 = my_piecewise3(_t46, 0, _hc1[5]*_t1812*_t395 + _hc1[9]*_t1812*_t392 + (_t143 * _t143 * _t143 * _t143)*_t1520 + 0.2e1*_t144*_t926 + 0.2e1*_t1732*_t927 + _t1733*_t395 + _t1733*_t934 + _t1733*(_t1535 - _t345 + (0.3e1 / 0.2e1)*_t933) + _t1735*_t932 + _t1813*_t395 + _t1813*_t934 + _t250*(_t395 * _t395) + _t250*_t395*_t934 + _t264*(-_t1523*_t1736 + _t1525*_t394 - _t1526*_t931 + _t1530 + _t16*my_piecewise3(_t17, 0, -_t1528 - 0.20e2 / 0.81e2*_t1649 - 0.8e1 / 0.27e2*_t1737 - 0.56e2 / 0.81e2*_t1771 + (0.140e3 / 0.81e2)*_t7*_t8*_t880)) + _t48*my_piecewise3(_t17, 0, _t1518 + _t1540) + 0.2e1*_t758*_t932 + _t935*(_t142*_t1525 + _t1537 + _t663*_t931 - _t865));
  const double _t1819 = _hc4[4]*_t1818;
  const double _t1821 = _t1397*_t1818;
  const double _t1824 = _t552*_t952;
  const double _t1827 = _t1404*_t1818;
  const double _t1830 = _hc4[3]*_t1829;
  const double _t1832 = _t558*_t959;
  const double _t1834 = _t1408*_t1818;
  const double _t1837 = _t1829*_t566;
  const double _t1839 = 0.3e1*_t296;
  const double _t1840 = (0.682e3 / 0.27e2)*_t577;
  const double _t1842 = (0.1364e4 / 0.27e2)*_t207;
  const double _t1843 = (0.1364e4 / 0.27e2)*_t588;
  const double _t1844 = _t1415*_t203;
  const double _t1847 = (0.8e1 / 0.27e2)*_t1420;
  const double _t1848 = (0.1364e4 / 0.9e1)*_t600;
  const double _t1850 = (0.160e3 / 0.9e1)*_t207;
  const double _t1852 = (0.16e2 / 0.27e2)*_t1428;
  const double _t1853 = (0.682e3 / 0.9e1)*_t224;
  const double _t1854 = (0.2728e4 / 0.27e2)*_t226;
  const double _t1855 = (0.64e2 / 0.27e2)*_t1431;
  const double _t1856 = _t1415*_t210;
  const double _t1857 = (0.160e3 / 0.9e1)*_t1856;
  const double _t1858 = (0.64e2 / 0.9e1)*_t1436;
  const double _t1859 = (0.16e2 / 0.9e1)*_t1440;
  const double _t1862 = (0.38e2 / 0.9e1)*_t598;
  const double _t1863 = (0.160e3 / 0.3e1)*_t600;
  const double _t1864 = (0.16e2 / 0.3e1)*_t1459;
  const double _t1865 = (0.2728e4 / 0.9e1)*_t619;
  const double _t1866 = (0.80e2 / 0.3e1)*_t224;
  const double _t1867 = (0.8e1 / 0.9e1)*_t1464;
  const double _t1868 = (0.320e3 / 0.9e1)*_t226;
  const double _t1869 = (0.32e2 / 0.27e2)*_t1469;
  const double _t1871 = (0.152e3 / 0.3e1)*_t605;
  const double _t1872 = (0.76e2 / 0.9e1)*_t608;
  const double _t1873 = (0.128e3 / 0.9e1)*_t1489;
  const double _t1874 = (0.320e3 / 0.3e1)*_t619;
  const double _t1875 = 0.76e2*_t622;
  const double _t1877 = 0.76e2*_t628;
  const double _t1878 = (0.38e2 / 0.3e1)*_t631;
  const double _t1879 = (0.152e3 / 0.9e1)*_t633;
  const double _t1880 = 0.152e3*_t635;
  const double _t1882 = (0.80e2 / 0.9e1)*_t1844;
  const double _t1884 = (0.308e3 / 0.9e1)*_t600;
  const double _t1887 = (0.154e3 / 0.9e1)*_t224;
  const double _t1888 = (0.616e3 / 0.27e2)*_t226;
  const double _t1889 = _hc3[1]*_t1335;
  const double _t1890 = _t1889*_t990;
  const double _t1893 = (0.22e2 / 0.9e1)*_t598;
  const double _t1894 = (0.616e3 / 0.9e1)*_t619;
  const double _t1896 = (0.88e2 / 0.3e1)*_t605;
  const double _t1897 = (0.44e2 / 0.9e1)*_t608;
  const double _t1898 = _t1003*_t1889;
  const double _t1899 = 0.44e2*_t622;
  const double _t1901 = 0.44e2*_t628;
  const double _t1902 = _t1335*_t630;
  const double _t1903 = 0.88e2*_t635;
  const double _t1908 = 0.2e1*_t598;
  const double _t1911 = (0.64e2 / 0.9e1)*_t1607;
  const double _t1913 = 0.4e1*_t608;
  const double _t1915 = 0.36e2*_t622;
  const double _t1917 = 0.36e2*_t628;
  const double _t1918 = 0.6e1*_t631;
  const double _t1919 = 0.8e1*_t633;
  const double _t1920 = 0.72e2*_t635;
  const double _t1921 = 0.2e1*_t1045 + 0.2e1*_t1046 + 0.2e1*_t1047 + 0.2e1*_t1048 + 0.2e1*_t1083 + 0.2e1*_t1084;
  const double _t1927 = (0.22e2 / 0.27e2)*_t598;
  const double _t1930 = (0.44e2 / 0.27e2)*_t608;
  const double _t1932 = (0.44e2 / 0.3e1)*_t622;
  const double _t1934 = (0.44e2 / 0.3e1)*_t628;
  const double _t1935 = (0.88e2 / 0.27e2)*_t633;
  const double _t1936 = (0.88e2 / 0.3e1)*_t635;
  const double _t1937 = 0.2e1*_t1085 + 0.2e1*_t1086 + 0.2e1*_t1087 + 0.2e1*_t1088 + 0.2e1*_t1112 + 0.2e1*_t1113;
  const double _t1944 = _t1049*_t91;
  const double _t1945 = _hc3[4]*_t1944;
  const double _t1948 = _hc3[3]*_t357*gbb;
  const double _t1958 = 0.3e1*_t399;
  const double _t1970 = _hc5[4]*_t1969;
  const double _t1971 = _t1785*_t1969;
  const double _t1972 = _t167*_t880;
  const double _t1973 = _t1789*_t1969;
  const double _t1975 = _hc5[3]*_t1974;
  const double _t1976 = _t1147*_t884;
  const double _t1977 = _t1791*_t1969;
  const double _t1978 = _t1974*_t889;
  const double _t1982 = _t82*_t877;
  const double _t1990 = _hc4[4]*_t199;
  const double _t1991 = _t1397*_t199;
  const double _t1993 = _t1404*_t199;
  const double _t1996 = _hc4[1]*_t183*_t483;
  const double _t1997 = _t1408*_t199;
  const double _t2000 = _hc4[3]*_t1999;
  const double _t2003 = _t1174*_t955;
  const double _t2006 = _t1999*_t566;
  const double _t2008 = (0.38e2 / 0.9e1)*_t203;
  const double _t2009 = (0.76e2 / 0.9e1)*_t207;
  const double _t2010 = (0.43e2 / 0.6e1)*_t975;
  const double _t2012 = (0.76e2 / 0.9e1)*_t210;
  const double _t2014 = (0.38e2 / 0.9e1)*_t218;
  const double _t2015 = _t201*_t209;
  const double _t2016 = (0.76e2 / 0.3e1)*_t222;
  const double _t2017 = (0.38e2 / 0.3e1)*_t224;
  const double _t2018 = (0.152e3 / 0.9e1)*_t226;
  const double _t2020 = (0.10e2 / 0.3e1)*_t1844;
  const double _t2021 = (0.1e1 / 0.9e1)*_t1420;
  const double _t2022 = (0.76e2 / 0.9e1)*_t230;
  const double _t2024 = (0.43e2 / 0.36e2)*_t598;
  const double _t2025 = 0.43e2*_t1456;
  const double _t2027 = (0.20e2 / 0.3e1)*_t207;
  const double _t2029 = (0.2e1 / 0.9e1)*_t1428;
  const double _t2030 = (0.43e2 / 0.2e1)*_t993;
  const double _t2031 = (0.86e2 / 0.3e1)*_t997;
  const double _t2032 = (0.8e1 / 0.9e1)*_t1431;
  const double _t2033 = (0.152e3 / 0.3e1)*_t236;
  const double _t2034 = (0.20e2 / 0.3e1)*_t1856;
  const double _t2035 = (0.8e1 / 0.3e1)*_t1436;
  const double _t2036 = (0.2e1 / 0.3e1)*_t1440;
  const double _t2037 = (0.43e2 / 0.18e2)*_t608;
  const double _t2038 = (0.8e1 / 0.3e1)*_t1445;
  const double _t2039 = (0.38e2 / 0.3e1)*_t238;
  const double _t2040 = (0.152e3 / 0.9e1)*_t241;
  const double _t2041 = (0.10e2 / 0.3e1)*_t1450;
  const double _t2042 = (0.2e1 / 0.3e1)*_t1454;
  const double _t2043 = 0.20e2*_t600;
  const double _t2044 = 0.2e1*_t1459;
  const double _t2045 = 0.86e2*_t1494;
  const double _t2046 = 0.10e2*_t224;
  const double _t2047 = (0.1e1 / 0.3e1)*_t1464;
  const double _t2048 = (0.40e2 / 0.3e1)*_t226;
  const double _t2049 = (0.4e1 / 0.9e1)*_t1469;
  const double _t2051 = (0.43e2 / 0.2e1)*_t622;
  const double _t2053 = (0.20e2 / 0.3e1)*_t604;
  const double _t2055 = _t1453*_t2019;
  const double _t2056 = (0.43e2 / 0.2e1)*_t628;
  const double _t2057 = (0.43e2 / 0.12e2)*_t631;
  const double _t2058 = (0.43e2 / 0.9e1)*_t633;
  const double _t2060 = (0.16e2 / 0.3e1)*_t1489;
  const double _t2061 = 0.40e2*_t619;
  const double _t2062 = _t1499*_t2019;
  const double _t2063 = 0.12e2*_t222;
  const double _t2064 = 0.43e2*_t635;
  const double _t2065 = 0.10e2*_t1201;
  const double _t2066 = (0.40e2 / 0.3e1)*_t1204;
  const double _t2067 = 0.24e2*_t236;
  const double _t2068 = (0.9e1 / 0.2e1)*_t975;
  const double _t2074 = (0.3e1 / 0.4e1)*_t598;
  const double _t2075 = 0.27e2*_t1456;
  const double _t2078 = (0.27e2 / 0.2e1)*_t993;
  const double _t2079 = 0.18e2*_t997;
  const double _t2080 = (0.3e1 / 0.2e1)*_t608;
  const double _t2082 = _t1335*_t593;
  const double _t2083 = 0.54e2*_t1494;
  const double _t2085 = (0.27e2 / 0.2e1)*_t622;
  const double _t2088 = _t2082*_t974;
  const double _t2089 = (0.27e2 / 0.2e1)*_t628;
  const double _t2090 = 0.3e1*_t633;
  const double _t2092 = _t1499*_t2072;
  const double _t2093 = 0.27e2*_t635;
  const double _t2100 = 0.11e2*_t1456;
  const double _t2103 = (0.11e2 / 0.2e1)*_t993;
  const double _t2104 = (0.22e2 / 0.3e1)*_t997;
  const double _t2105 = (0.11e2 / 0.18e2)*_t608;
  const double _t2106 = 0.22e2*_t1494;
  const double _t2108 = (0.11e2 / 0.2e1)*_t622;
  const double _t2111 = _t1453*_t2097;
  const double _t2112 = (0.11e2 / 0.2e1)*_t628;
  const double _t2113 = (0.11e2 / 0.12e2)*_t631;
  const double _t2116 = _t1499*_t2097;
  const double _t2117 = 0.11e2*_t635;
  const double _t2122 = _t1419*_t2121;
  const double _t2127 = (0.4e1 / 0.9e1)*_t598;
  const double _t2128 = 0.16e2*_t1456;
  const double _t2129 = 0.8e1*_t993;
  const double _t2130 = (0.32e2 / 0.3e1)*_t997;
  const double _t2131 = _t1439*_t2121;
  const double _t2133 = (0.8e1 / 0.9e1)*_t608;
  const double _t2134 = _hc3[3]*_t81;
  const double _t2136 = 0.32e2*_t1494;
  const double _t2137 = 0.8e1*_t622;
  const double _t2140 = _hc3[3]*_t2139;
  const double _t2142 = _t1324*_t26;
  const double _t2143 = 0.16e2*_t1487;
  const double _t2145 = 0.8e1*_t628;
  const double _t2146 = (0.4e1 / 0.3e1)*_t631;
  const double _t2147 = (0.16e2 / 0.9e1)*_t633;
  const double _t2148 = _t26*_t617;
  const double _t2149 = 0.4e1*_t1497;
  const double _t2150 = _hc3[1]*_t222;
  const double _t2151 = _hc3[2]*_t26;
  const double _t2152 = 0.12e2*_t2150*_t2151;
  const double _t2153 = 0.16e2*_t26*_t624;
  const double _t2154 = 0.16e2*_t635;
  const double _t2155 = _hc3[1]*_t2151;
  const double _t2164 = _t1453*_t2156;
  const double _t2165 = _t1499*_t2156;
  const double _t2172 = _t1280*_t1607;
  const double _t2175 = _hc3[3]*_t2174;
  const double _t2189 = _t1453*_t2181;
  const double _t2191 = _t1499*_t2181;
  const double _t2202 = _t1453*_t2195;
  const double _t2204 = _t1499*_t2195;
  const double _t2205 = _hc5[4]*_t371;
  const double _t2206 = _t1785*_t371;
  const double _t2207 = _t1789*_t371;
  const double _t2208 = _t360*_t528;
  const double _t2209 = _t1791*_t371;
  const double _t2211 = _hc5[3]*_t2210;
  const double _t2213 = _t1144*_t1270;
  const double _t2214 = _t2210*_t889;
  const double _t2217 = _t209*_t372;
  const double _t2225 = _t1453*_t2218;
  const double _t2227 = _t1499*_t2218;
  const double _t2228 = _t1287*_t57;
  const double _t2231 = _hc4[4]*_t2230;
  const double _t2232 = _t1404*_t418;
  const double _t2233 = _hc4[4]*_t418;
  const double _t2234 = _t1397*_t2230;
  const double _t2239 = (0.5e1 / 0.4e1)*_t1844;
  const double _t2240 = (0.1e1 / 0.24e2)*_t1420;
  const double _t2242 = (0.5e1 / 0.2e1)*_t207;
  const double _t2244 = (0.1e1 / 0.12e2)*_t1428;
  const double _t2245 = (0.1e1 / 0.3e1)*_t1431;
  const double _t2247 = (0.1e1 / 0.4e1)*_t598;
  const double _t2248 = (0.5e1 / 0.2e1)*_t1856;
  const double _t2249 = (0.1e1 / 0.4e1)*_t1440;
  const double _t2250 = _hc3[3]*_t1186;
  const double _t2251 = _t162*_t216;
  const double _t2252 = (0.15e2 / 0.2e1)*_t600;
  const double _t2253 = _t1438*_t2238;
  const double _t2254 = _t506*_t583;
  const double _t2255 = (0.15e2 / 0.4e1)*_t224;
  const double _t2256 = (0.1e1 / 0.8e1)*_t1464;
  const double _t2257 = 0.5e1*_t226;
  const double _t2258 = (0.1e1 / 0.6e1)*_t1469;
  const double _t2259 = (0.9e1 / 0.2e1)*_t622;
  const double _t2260 = 0.2e1*_t1489;
  const double _t2262 = (0.9e1 / 0.2e1)*_t628;
  const double _t2263 = (0.3e1 / 0.4e1)*_t630;
  const double _t2264 = 0.15e2*_t619;
  const double _t2265 = _t510*_t995;
  const double _t2266 = 0.9e1*_t635;
  const double _t2270 = (0.1e1 / 0.6e1)*_t598;
  const double _t2271 = 0.2e1*_t605;
  const double _t2272 = (0.1e1 / 0.3e1)*_t608;
  const double _t2273 = 0.3e1*_t622;
  const double _t2275 = 0.3e1*_t628;
  const double _t2276 = _hc3[3]*_t1197*_t91;
  const double _t2277 = (0.2e1 / 0.3e1)*_t633;
  const double _t2278 = _t1438*_t2265;
  const double _t2279 = 0.6e1*_t635;
  const double _t2282 = _t1436*gaa;
  const double _t2285 = _t1438*_t2254;
  const double _t2286 = (0.3e1 / 0.2e1)*_t1474;
  const double _t2291 = _t1376*_t1745;
  const double _t2292 = _t1415*_t2291;
  const double _t2293 = (0.15e2 / 0.2e1)*_t222;
  const double _t2294 = _hc3[2]*_t2291;
  const double _t2296 = 0.6e1*_t1486;
  const double _t2297 = 0.15e2*_t236;
  const double _t2302 = _t1431*_t2161;
  const double _t2303 = _t1074*_t1316;
  const double _t2304 = _t1415*_t2303;
  const double _t2305 = _hc3[2]*_t2303;
  const double _t2310 = 0.6e1*_t1487;
  const double _t2315 = _t121*_t1357;
  const double _t2317 = _hc5[4]*_t2316;
  const double _t2318 = _t1789*_t473;
  const double _t2319 = _hc5[4]*_t473;
  const double _t2320 = _t1785*_t2316;
  const double _t2326 = _hc3[3]*_t1280;
  const double _t2327 = _t1438*_t2322;
  const double _t2330 = _t153/pow(gaa, 0.7e1 / 0.2e1);
  const double _t2332 = _t2331*_t486;
  const double _t2335 = _hc4[4]*_t2334;
  const double _t2336 = (0.15e2 / 0.8e1)*_t155;
  const double _t2338 = _hc4[3]*_t2337;
  const double _t2340 = _t2337*_t563;
  const double _t2342 = _t1397*_t2334;
  const double _t2344 = _t2331*_t490;
  const double _t2345 = _t2337*_t566;
  const double _t2348 = _t1404*_t2334;
  const double _t2349 = 0.9e1*_t1410;
  const double _t2350 = (0.45e2 / 0.16e2)*_t156;
  const double _t2351 = (0.15e2 / 0.4e1)*_t61;
  const double _t2352 = _t1408*_t2334;
  const double _t2355 = (0.15e2 / 0.32e2)*_t203;
  const double _t2357 = (0.1e1 / 0.64e2)*_t1419;
  const double _t2358 = (0.15e2 / 0.16e2)*_t207;
  const double _t2359 = _hc3[4]*_t2356;
  const double _t2360 = (0.1e1 / 0.32e2)*_t87;
  const double _t2361 = _t1430*_t503;
  const double _t2362 = (0.15e2 / 0.16e2)*_t210;
  const double _t2363 = (0.3e1 / 0.8e1)*_t1436;
  const double _t2364 = (0.3e1 / 0.32e2)*_t1439;
  const double _t2365 = _t222*_t2356;
  const double _t2366 = (0.3e1 / 0.8e1)*_t1444;
  const double _t2367 = (0.15e2 / 0.32e2)*_t1450;
  const double _t2369 = _t1326*_t81;
  const double _t2370 = _t209*_t2354;
  const double _t2371 = (0.45e2 / 0.16e2)*_t222;
  const double _t2372 = (0.9e1 / 0.32e2)*_t1438;
  const double _t2373 = (0.45e2 / 0.32e2)*_t224;
  const double _t2374 = (0.3e1 / 0.64e2)*_t91;
  const double _t2375 = (0.15e2 / 0.8e1)*_t226;
  const double _t2376 = (0.1e1 / 0.16e2)*_t1469;
  const double _t2377 = (0.9e1 / 0.16e2)*_t1473;
  const double _t2379 = (0.15e2 / 0.16e2)*_t604;
  const double _t2380 = _hc3[3]*_t2368;
  const double _t2381 = (0.3e1 / 0.16e2)*_t213;
  const double _t2382 = _t1324*_t1343;
  const double _t2383 = (0.9e1 / 0.4e1)*_t1487;
  const double _t2384 = (0.3e1 / 0.4e1)*_t1489;
  const double _t2385 = _t1343*_t617;
  const double _t2386 = (0.45e2 / 0.8e1)*_t236;
  const double _t2387 = (0.9e1 / 0.16e2)*_t1497;
  const double _t2389 = _hc3[2]*_t2388;
  const double _t2390 = (0.27e2 / 0.16e2)*_t2150;
  const double _t2391 = (0.9e1 / 0.4e1)*_t624;
  const double _t2392 = (0.45e2 / 0.32e2)*_t1201;
  const double _t2393 = (0.9e1 / 0.32e2)*_t92;
  const double _t2394 = (0.15e2 / 0.8e1)*_t1204;
  const double _t2395 = (0.3e1 / 0.8e1)*_t96;
  const double _t2396 = (0.27e2 / 0.8e1)*_t236;
  const double _t2397 = _hc3[1]*_t2396;
  const double _t2400 = _t2357*_t583;
  const double _t2403 = _t2364*_t583;
  const double _t2405 = _t2369*_t593;
  const double _t2406 = _t1316*_t23;
  const double _t2407 = _t1415*_t2371;
  const double _t2408 = _t2372*_t990;
  const double _t2409 = _hc3[4]*_t2374;
  const double _t2410 = _t1340*params->c_ab[3];
  const double _t2413 = (0.9e1 / 0.4e1)*_hc3[2]*_t1486;
  const double _t2414 = _t1415*_t2386;
  const double _t2415 = _t1499*_t2398;
  const double _t2416 = (0.27e2 / 0.16e2)*_t222;
  const double _t2417 = _t1491*_t2391;
  const double _t2418 = _t1453*_t2393;
  const double _t2419 = _t1*_t53;
  const double _t2423 = _hc3[4]*_t2360;
  const double _t2425 = _t209*_t2421;
  const double _t2427 = _t1344*_t614;
  const double _t2428 = _t2385*_t593;
  const double _t2429 = _t1499*_t2420;
  const double _t2434 = _t1376*_t22;
  const double _t2436 = _t1499*_t2430;
  const double _t2437 = _hc5[1]*_t31/pow(gbb, 0.7e1 / 0.2e1);
  const double _t2439 = _t2438*_t531;
  const double _t2441 = _hc5[3]*_t2440;
  const double _t2443 = _hc5[4]*_t2442;
  const double _t2444 = (0.15e2 / 0.8e1)*_t169;
  const double _t2445 = _t1357*_t1365;
  const double _t2446 = _t1785*_t2442;
  const double _t2447 = _t2438*_t535;
  const double _t2448 = _t2440*_t889;
  const double _t2449 = _t1789*_t2442;
  const double _t2450 = 0.9e1*_t1793;
  const double _t2451 = (0.45e2 / 0.16e2)*_t170;
  const double _t2452 = (0.15e2 / 0.4e1)*_t124;
  const double _t2453 = _t1791*_t2442;
  const double _t2457 = _hc3[4]*_t2456;
  const double _t2458 = _t222*_t2456;
  const double _t2460 = _t209*_t2455;
  const double _t2462 = _hc3[3]*_t2459;
  const double _t2464 = _hc3[2]*_t2463;

  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*_t54);
  const double dF_dna = _hc6[5] + _t1*_t120 + _t54;
  const double dF_dnb = _hc7[5] + _t1*_t150 + _t54;
  const double dF_dgaa = _hc6[1] + _t1*_t165;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc7[1] + _t1*_t177;
  const double d2F_dna2 = _hc6[9] + _t1*_t298 + 0.2e1*_t100 + 0.2e1*_t112 + 0.2e1*_t119 + 0.2e1*_t63 + 0.2e1*_t79;
  const double d2F_dna_dnb = _t1*(_t299 + _t300 + _t328 + _t329 + _t330 + _t340 + _t351 + _t356) + _t120 + _t150;
  const double d2F_dnb2 = _hc7[9] + _t1*_t401 + 0.2e1*_t126 + 0.2e1*_t132 + 0.2e1*_t140 + 0.2e1*_t146 + 0.2e1*_t149;
  const double d2F_dna_dgaa = _hc6[6] + _t1*_t430 + _t165;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*_t447 + _t177;
  const double d2F_dnb_dgaa = _t1*_t461 + _t165;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc7[6] + _t1*_t480 + _t177;
  const double d2F_dgaa2 = _hc6[2] + _t1*_t517;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t1*_t525;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc7[2] + _t1*_t546;
  const double d3F_dna3 = _hc6[12] + _t1*_t715 + 0.3e1*_t196 + 0.6e1*_t197 + 0.3e1*_t244 + 0.3e1*_t266 + 0.6e1*_t267 + 0.3e1*_t284 + 0.3e1*_t297;
  const double d3F_dna2_dnb = _t1*(_t327*_t718 + _t716 + _t717 + _t719 + 0.2e1*_t720 + _t753 + _t754 + _t755*_t99 + _t775 + _t792 + _t802) + _t298 + _t803;
  const double d3F_dna_dnb2 = _t1*(_t139*_t755 + _t327*_t390 + _t350*_t369 + _t804 + _t805 + _t806 + _t836 + _t837 + _t853 + _t869 + _t874) + _t401 + _t803;
  const double d3F_dnb3 = _hc7[12] + _t1*_t942 + _t139*_t876 + _t145*_t875 + 0.3e1*_t368 + 0.3e1*_t382 + 0.3e1*_t389 + 0.3e1*_t397 + 0.3e1*_t400;
  const double d3F_dna2_dgaa = _hc6[10] + _t1*_t1015 + 0.2e1*_t416 + 0.2e1*_t417 + 0.2e1*_t428 + 0.2e1*_t429;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t1*_t1044 + 0.2e1*_t431 + 0.2e1*_t445 + 0.2e1*_t446;
  const double d3F_dna_dnb_dgaa = _t1*(_t1045 + _t1046 + _t1047 + _t1048 + _t1083 + _t1084) + _t430 + _t461;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t1*(_t1085 + _t1086 + _t1087 + _t1088 + _t1112 + _t1113) + _t447 + _t480;
  const double d3F_dnb2_dgaa = _t1*_t1138 + 0.2e1*_t448 + 0.2e1*_t459 + 0.2e1*_t460;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc7[10] + _t1*_t1166 + 0.2e1*_t471 + 0.2e1*_t472 + 0.2e1*_t478 + 0.2e1*_t479;
  const double d3F_dna_dgaa2 = _hc6[7] + _t1*_t1210 + _t517;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = _t1*_t1219 + _t525;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t1*_t1238 + _t546;
  const double d3F_dnb_dgaa2 = _t1*_t1258 + _t517;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = _t1*_t1264 + _t525;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc7[7] + _t1*_t1286 + _t546;
  const double d3F_dgaa3 = _hc6[3] + _t1*_t1331;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = _t1*_t1347;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = _t1*_t1355;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc7[3] + _t1*_t1380;
  const double d4F_dna4 = _hc6[14] + _t1*(0.4e1*_t111*_t572 + _t1411*_t637 + _t1515*_t713 + _t1539*_t43 + _t1559*_t34 + 0.6e1*_t195*_t283 + 0.6e1*_t243*_t296 + _t40*(_hc4[0]*_t1400*_t1406 + _t1381*_t1383 + (0.13664e5 / 0.81e2)*_t1383*_t155 + (0.6832e4 / 0.27e2)*_t1383*_t156 + (0.27328e5 / 0.81e2)*_t1383*_t61 + _t1384*_t1385 + (0.7280e4 / 0.81e2)*_t1385*_t155 + (0.3640e4 / 0.27e2)*_t1385*_t156 + (0.14560e5 / 0.81e2)*_t1385*_t61 + _t1386*_t1387 + (0.13664e5 / 0.27e2)*_t1387*_t568 + (0.27328e5 / 0.27e2)*_t1387*_t571 + _t1388*_t1390 + (0.1792e4 / 0.27e2)*_t1390*_t155 + (0.896e3 / 0.9e1)*_t1390*_t156 + (0.3584e4 / 0.27e2)*_t1390*_t61 + _t1391*_t1393 + _t1392*_t1401*_t1402 + (0.512e3 / 0.81e2)*_t1393*_t155 + (0.256e3 / 0.27e2)*_t1393*_t156 + (0.1024e4 / 0.81e2)*_t1393*_t61 + _t1394*_t1395 + (0.1792e4 / 0.3e1)*_t1395*_t568 + (0.3584e4 / 0.3e1)*_t1395*_t571 + _t1396*_t1398 + (0.2048e4 / 0.27e2)*_t1398*_t568 + (0.4096e4 / 0.27e2)*_t1398*_t571 + _t1399*_t1400 + _t1403*_t1405 + (0.512e3 / 0.9e1)*_t1405*_t568 + (0.1024e4 / 0.9e1)*_t1405*_t571 + _t1407*_t1409 + (0.4096e4 / 0.9e1)*_t1409*_t1410) + _t52*(_hc2[1]*(_t1562 + _t1563) + _t117*(_hc2[2]*_t699 + _t117*(_hc2[3]*_t290 + _t117*(_hc2[4]*_t117 + _t1581) - _t1576*_t291 + _t1580) - _t1577*_t291 + _t1579 + _t700*_t707 + _t701*_t711) - _t1539 - _t1559 + _t1560 - _t1564*_t1565 + _t1566*_t708 + 0.3e1*_t290*_t712 - _t291*(_hc2[6]*_t699 + _t117*_t1577 + _t1569 - _t291*(_hc2[10]*_t290 + _t117*_t1573 + _t1570 - _t291*(_hc2[13]*_t117 + _t1571)) + _t700*_t705 + _t701*_t707) + 0.3e1*_t295*_t699) + _t53*(_t1382*_t1422 + _t1392*_t1412 + _t1392*_t1433 - _t1392*_t1447 - _t1392*_t1475 - _t1392*_t1504 - _t1392*_t1509 - _t1413*_t1414 - _t1413*_t1425 - _t1413*_t1434 + _t1413*_t1452 - _t1413*_t1457 - _t1413*_t1462 - _t1413*_t1467 + _t1413*_t1476 + _t1413*_t1479 - _t1413*_t1495 + _t1413*_t1498 + _t1413*_t1505 + _t1413*_t1507 + _t1413*_t1511 + _t1413*_t1513 + _t1416*_t1421 + _t1416*_t1437 - _t1416*_t1451 + _t1416*_t1470 - _t1416*_t1481 + _t1416*_t1490 + _t1417*_t1418 + _t1417*_t1426 + _t1417*_t1435 + _t1417*_t1458 + _t1417*_t1463 + _t1417*_t1468 + _t1417*_t1496 + _t1423*_t1424 + _t1423*_t1455 + _t1423*_t1461 + _t1423*_t1466 + _t1423*_t1493 + _t1427*_t1429 + _t1427*_t1432 + _t1427*_t1465 + _t1440*_t1441 - _t1441*_t1454 + _t1442*_t1443 + _t1442*_t1482 + _t1442*_t1483 + _t1445*_t1446 - _t1446*_t1512 + _t1448*_t595 + _t1448*_t615 + _t1448*_t618 + _t1459*_t1460 - _t1460*_t1508 + _t1471*_t1474 - _t1471*_t1485 - _t1471*_t1492 + _t1471*_t1497 - _t1477*_t1478 - _t1477*_t1506 - _t1477*_t1510 + _t1487*_t1488 - _t1488*_t1503 - _t1500*_t1501 - _t1500*_t1514 + _t1502*_t625 + _t1502*_t632) + 0.4e1*_t62*_t692) + 0.4e1*_t573 + 0.12e2*_t574 + 0.12e2*_t575 + 0.12e2*_t576 + 0.4e1*_t638 + 0.12e2*_t639 + 0.4e1*_t670 + 0.4e1*_t693 + 0.4e1*_t714;
  const double d4F_dna3_dnb = _t1*(_t125*_t669 + _t131*_t572 + _t139*_t713 + _t148*_t637 + _t1582*_t752 + _t1583*_t296 + _t1635*_t243 + _t1653*_t43 + _t1666*_t34 + 0.3e1*_t195*_t339 + _t52*(_hc2[1]*(_t1563 + _t1636) + _t117*(_hc2[2]*_t793 + _t117*(_hc2[3]*_t289 + _t117*_t1671 + _t1672) + _t1579 - _t1670*_t291 + _t289*_t711 + _t290*_t798 + _t702*_t707 + _t702*_t794) - _t1536*_t1565 - _t1567*_t353 - _t1653 - _t1666 + _t1674 + _t289*_t712 - _t291*(_hc2[6]*_t793 + _t117*_t1670 + _t1569 + _t289*_t707 + _t290*_t794 - _t291*(_hc2[10]*_t289 + _t117*_t1668 + _t1673) + _t702*_t705 + _t702*_t795) + 0.2e1*_t295*_t793 + _t352*_t699 + _t701*_t800 + _t702*_t708) + _t53*(_t1418*_t1596 + _t1421*_t1595 + _t1426*_t1596 + _t1429*_t1602 + _t1432*_t1602 + _t1435*_t1596 + _t1445*_t1609 - _t1451*_t1595 + _t1458*_t1596 + _t1459*_t1615 + _t1463*_t1596 + _t1465*_t1602 + _t1468*_t1596 + _t1470*_t1595 + _t1474*_t1619 - _t1478*_t1621 - _t1481*_t1595 - _t1485*_t1619 + _t1487*_t1626 + _t1490*_t1595 - _t1492*_t1619 + _t1496*_t1596 + _t1497*_t1619 - _t1501*_t1629 - _t1503*_t1626 - _t1506*_t1621 - _t1508*_t1615 - _t1510*_t1621 - _t1512*_t1609 - _t1514*_t1629 + _t1584*_t1587 - _t1587*_t1597 + _t1588*_t1598 + _t1588*_t1603 + _t1588*_t1604 + _t1588*_t1616 + (0.2464e4 / 0.81e2)*_t1588*_t207 + _t1589*_t1590 - _t1590*_t230*gbb - _t1592*_t1593 + (0.512e3 / 0.27e2)*_t1594*_t1607 + _t1595*_t1608 - _t1595*_t1613 - _t1599*_t1601 - _t1599*_t1606 + _t1599*_t1620 + _t1610*_t595 + _t1610*_t615 + _t1610*_t618 + _t1611*_t1612 - _t1611*_t1614 - _t1611*_t1617 - _t1611*_t1618 + _t1611*_t1622 - _t1611*_t1627 + _t1611*_t1628 + _t1611*_t1631 + _t1611*_t1632 + _t1611*_t1633 + _t1611*_t1634 - _t1623*_t1624 - _t1623*_t1625 + _t1630*_t625 + _t1630*_t632) + 0.3e1*_t62*_t791 + 0.3e1*_t801*_t99) + _t1675*_t327 + _t1676*_t99 + _t715 + 0.3e1*_t716 + 0.3e1*_t717 + 0.3e1*_t719 + 0.6e1*_t720 + 0.3e1*_t753 + 0.3e1*_t754 + 0.3e1*_t775 + 0.3e1*_t792 + 0.3e1*_t802;
  const double d4F_dna2_dnb2 = _t1*(0.2e1*_t139*_t801 + _t1677*_t355 + _t1730*_t34 + _t1738*_t43 + _t195*_t388 + _t243*_t399 + _t265*_t367 + _t296*_t381 + _t369*_t774 + _t390*_t752 + _t52*(_t117*(-_hc2[2]*_t288 - _hc2[2]*_t698 + _t117*_t1742 + (0.4e1 / 0.9e1)*_t13*_t20*_t258*_t794 - _t1578 - _t1741 + 0.4e1*_t21*_t245*_t798) - _t1536*_t1743 - _t1567*_t293 + _t1674 - _t1730 - _t1738 + _t1739 + _t21*_t246*_t800 - _t288*_t295 + _t290*_t872 - _t291*(-_hc2[6]*_t288 - _hc2[6]*_t698 + _t117*_t1740 + (0.4e1 / 0.9e1)*_t13*_t20*_t258*_t795 - _t1568 - _t1744 + 0.4e1*_t21*_t245*_t794) - _t295*_t698 + _t702*_t870 + _t793*_t939) + _t53*(_t1418*_t1696 + _t1421*_t1695 + _t1426*_t1696 + _t1429*_t1703 + _t1432*_t1703 + _t1435*_t1696 + _t1437*_t1695 + _t1445*_t1709 - _t1451*_t1695 + _t1458*_t1696 + _t1459*_t1710 + _t1463*_t1696 + _t1465*_t1703 + _t1468*_t1696 + _t1470*_t1695 + _t1474*_t1712 - _t1478*_t1714 - _t1481*_t1695 - _t1485*_t1712 + _t1487*_t1720 + _t1490*_t1695 - _t1492*_t1712 + _t1496*_t1696 + _t1497*_t1712 - _t1501*_t1721 - _t1503*_t1720 - _t1506*_t1714 - _t1508*_t1710 - _t1510*_t1714 - _t1512*_t1709 - _t1514*_t1721 + _t1584*_t1681 + _t1589*_t1682 - _t1591*_t1688 - _t1597*_t1681 - _t1600*_t1693 - _t1605*_t1693 + _t1608*_t1695 - _t1613*_t1695 - _t1683*_t230 + _t1683*_t810 - _t1684*_t1686 - 0.968e3 / 0.27e2*_t1689*_t238 - 0.3872e4 / 0.81e2*_t1689*_t241 + (0.968e3 / 0.27e2)*_t1690*_t224 + (0.3872e4 / 0.81e2)*_t1690*_t226 + (0.1936e4 / 0.27e2)*_t1690*_t600 + (0.3872e4 / 0.27e2)*_t1690*_t619 - _t1691*_t1692 - _t1692*_t1694 + _t1692*_t1706 + _t1693*_t1707 + _t1697*_t595 + _t1697*_t615 + _t1697*_t618 + _t1698*_t595 + _t1698*_t615 + _t1698*_t618 + _t1699*_t1700 - _t1699*_t1702 - _t1699*_t1704 - _t1699*_t1705 + _t1699*_t1708 - _t1699*_t1711 + _t1699*_t1713 + _t1699*_t1715 + _t1699*_t1716 + _t1699*_t1717 + _t1699*_t1718 + _t1699*_t1719 + _t1699*_t1722 + _t1700*_t1701 - _t1701*_t1702 - _t1701*_t1704 - _t1701*_t1705 + _t1701*_t1708 - _t1701*_t1711 + _t1701*_t1713 + _t1701*_t1715 + _t1701*_t1716 + _t1701*_t1717 + _t1701*_t1718 + _t1701*_t1719 + _t1701*_t1722) + 0.2e1*_t62*_t852 + _t718*_t835 + 0.2e1*_t873*_t99) + _t1411*_t327 + _t148*_t1677 + _t1515*_t355 + _t1678*_t350 + _t1679*_t355 + 0.2e1*_t716 + 0.2e1*_t717 + 0.2e1*_t719 + 0.4e1*_t720 + 0.2e1*_t753 + 0.2e1*_t754 + 0.2e1*_t775 + 0.2e1*_t792 + 0.2e1*_t802 + 0.2e1*_t804 + 0.2e1*_t805 + 0.2e1*_t806 + 0.2e1*_t836 + 0.2e1*_t837 + 0.2e1*_t853 + 0.2e1*_t869 + 0.2e1*_t874;
  const double d4F_dna_dnb3 = _t1*(_t118*_t910 + _t1583*_t399 + _t1635*_t381 + _t1769*_t34 + _t1772*_t43 + _t350*_t895 + _t52*(_hc2[1]*_t641 + _t117*_t1774 + _t1739 - _t1769 - _t1772 + _t1775 + _t21*_t696*_t872 - _t352*_t696 - 0.18e2*_t352*_t697) + _t53*(_t1418*_t1752 + _t1421*_t1751 + _t1426*_t1752 + _t1429*_t1756 + _t1432*_t1756 + _t1435*_t1752 + _t1437*_t1751 + _t1445*_t1758 - _t1451*_t1751 + _t1458*_t1752 + _t1459*_t1761 + _t1463*_t1752 + _t1465*_t1756 + _t1468*_t1752 + _t1470*_t1751 + _t1474*_t1762 - _t1478*_t1764 - _t1481*_t1751 - _t1485*_t1762 + _t1487*_t1765 + _t1490*_t1751 - _t1492*_t1762 + _t1496*_t1752 + _t1497*_t1762 - _t1501*_t1766 - _t1503*_t1765 - _t1506*_t1764 - _t1508*_t1761 - _t1510*_t1764 - _t1512*_t1758 - _t1514*_t1766 + _t1598*_t1753 + _t1603*_t1753 + _t1604*_t1753 + _t1608*_t1751 + _t1612*_t1760 - _t1613*_t1751 - _t1614*_t1760 + _t1616*_t1753 - _t1617*_t1760 - _t1618*_t1760 + _t1622*_t1760 - _t1624*_t1746 - _t1625*_t1746 - _t1627*_t1760 + _t1628*_t1760 + _t1631*_t1760 + _t1632*_t1760 + _t1633*_t1760 + _t1634*_t1760 - _t1747*_t218 + _t1747*_t577 - _t1748*_t230 + _t1748*_t588 + _t1748*_t810 - _t1749*_t1750 - _t1754*_t1755 - _t1754*_t1757 + _t1754*_t1763 + _t1759*_t595 + _t1759*_t615 + _t1759*_t618 + _t1767*_t625 + _t1767*_t632) + _t62*_t924 + _t78*_t893 + _t835*_t897 + _t868*_t896 + _t873*_t912 + _t940*_t99) + _t139*_t1676 + _t327*_t876 + _t350*_t875 + 0.3e1*_t804 + 0.3e1*_t805 + 0.3e1*_t806 + 0.3e1*_t836 + 0.3e1*_t837 + 0.3e1*_t853 + 0.3e1*_t869 + 0.3e1*_t874 + _t942;
  const double d4F_dnb4 = _hc7[14] + _t1*(0.4e1*_t145*_t893 + 0.4e1*_t148*_t910 + _t1678*_t936 + _t1679*_t940 + _t1811*_t34 + _t1814*_t43 + 0.6e1*_t367*_t396 + 0.6e1*_t381*_t399 + _t49*(_hc5[0]*_t1406*_t1787 + (0.27328e5 / 0.81e2)*_t124*_t1777 + (0.14560e5 / 0.81e2)*_t124*_t1778 + (0.3584e4 / 0.27e2)*_t124*_t1781 + (0.1024e4 / 0.81e2)*_t124*_t1783 + _t1381*_t1777 + _t1384*_t1778 + _t1386*_t1779 + _t1388*_t1781 + _t1391*_t1783 + _t1394*_t1784 + _t1396*_t1786 + _t1399*_t1787 + _t1402*_t1782*_t1788 + _t1403*_t1790 + _t1407*_t1792 + (0.13664e5 / 0.81e2)*_t169*_t1777 + (0.7280e4 / 0.81e2)*_t169*_t1778 + (0.1792e4 / 0.27e2)*_t169*_t1781 + (0.512e3 / 0.81e2)*_t169*_t1783 + (0.6832e4 / 0.27e2)*_t170*_t1777 + (0.3640e4 / 0.27e2)*_t170*_t1778 + (0.896e3 / 0.9e1)*_t170*_t1781 + (0.256e3 / 0.27e2)*_t170*_t1783 + (0.13664e5 / 0.27e2)*_t1779*_t891 + (0.27328e5 / 0.27e2)*_t1779*_t892 + (0.1792e4 / 0.3e1)*_t1784*_t891 + (0.3584e4 / 0.3e1)*_t1784*_t892 + (0.2048e4 / 0.27e2)*_t1786*_t891 + (0.4096e4 / 0.27e2)*_t1786*_t892 + (0.512e3 / 0.9e1)*_t1790*_t891 + (0.1024e4 / 0.9e1)*_t1790*_t892 + (0.4096e4 / 0.9e1)*_t1792*_t1793) + _t52*(_hc2[1]*(_t1561 + _t1563) + _t147*_t1774 + _t1775 - _t1811 - _t1814 + 0.3e1*_t352*_t938 + 0.3e1*_t398*_t872) + _t53*(_t1412*_t1782 - _t1414*_t1794 + _t1418*_t1796 + _t1421*_t1795 + _t1422*_t1776 + _t1424*_t1797 - _t1425*_t1794 + _t1426*_t1796 + _t1429*_t1798 + _t1432*_t1798 + _t1433*_t1782 - _t1434*_t1794 + _t1435*_t1796 + _t1437*_t1795 + _t1440*_t1799 + _t1443*_t1800 + _t1445*_t1801 - _t1447*_t1782 - _t1451*_t1795 + _t1452*_t1794 - _t1454*_t1799 + _t1455*_t1797 - _t1457*_t1794 + _t1458*_t1796 + _t1459*_t1803 + _t1461*_t1797 - _t1462*_t1794 + _t1463*_t1796 + _t1465*_t1798 + _t1466*_t1797 - _t1467*_t1794 + _t1468*_t1796 + _t1470*_t1795 + _t1474*_t1804 - _t1475*_t1782 + _t1476*_t1794 - _t1478*_t1805 + _t1479*_t1794 - _t1481*_t1795 + _t1482*_t1800 + _t1483*_t1800 - _t1485*_t1804 + _t1487*_t1806 + _t1490*_t1795 - _t1492*_t1804 + _t1493*_t1797 - _t1495*_t1794 + _t1496*_t1796 + _t1497*_t1804 + _t1498*_t1794 - _t1501*_t1807 - _t1503*_t1806 - _t1504*_t1782 + _t1505*_t1794 - _t1506*_t1805 + _t1507*_t1794 - _t1508*_t1803 - _t1509*_t1782 - _t1510*_t1805 + _t1511*_t1794 - _t1512*_t1801 + _t1513*_t1794 - _t1514*_t1807 + _t1802*_t595 + _t1802*_t615 + _t1802*_t618 + _t1808*_t625 + _t1808*_t632)) + 0.12e2*_t125*_t396 + 0.12e2*_t139*_t399 + 0.12e2*_t145*_t367 + 0.12e2*_t148*_t381 + 0.4e1*_t894 + 0.4e1*_t911 + 0.4e1*_t925 + 0.4e1*_t937 + 0.4e1*_t941;
  const double d4F_dna3_dgaa = _hc6[13] + _t1*(_t1012*_t1582 + 0.3e1*_t111*_t965 + _t159*_t692 + _t164*_t713 + _t1839*_t427 + 0.3e1*_t283*_t415 + _t40*(-_hc4[0]*_t1816*_t549 - _hc4[0]*_t1822*_t555 - _hc4[0]*_t1837*_t1838 - _t1401*_t1818*_t1825 - 0.512e3 / 0.3e1*_t1410*_t1834 - 0.64e2 / 0.27e2*_t155*_t1819 - 0.280e3 / 0.27e2*_t155*_t1824 - 0.176e3 / 0.9e1*_t155*_t1830 - 0.32e2 / 0.9e1*_t156*_t1819 - 0.140e3 / 0.9e1*_t156*_t1824 - 0.88e2 / 0.3e1*_t156*_t1830 - 0.476e3 / 0.9e1*_t156*_t549 - _t1815*_t549 - _t1816*_t555 - _t1817*_t1819 - 0.128e3 / 0.27e2*_t1819*_t61 - _t1820*_t1821 - _t1821*_t32*_t569 - 0.256e3 / 0.9e1*_t1821*_t568 - _t1823*_t1824 - 0.560e3 / 0.27e2*_t1824*_t61 - _t1826*_t1827 - 0.64e2 / 0.3e1*_t1827*_t568 - 0.128e3 / 0.3e1*_t1827*_t571 - _t1828*_t1830 - 0.352e3 / 0.9e1*_t1830*_t61 - _t1831*_t1832 - 0.176e3*_t1832*_t568 - 0.352e3*_t1832*_t571 - _t1833*_t1834 - _t1835*_t32*_t555 - _t1836*_t1837 - 0.1904e4 / 0.27e2*_t549*_t61) + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1845*_t26*_t581*_t593*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1449*_t1845*_t26*_t581*params->c_ab[2] + (0.1364e4 / 0.27e2)*_hc3[0]*_hc3[1]*_t216*_t26*_t578*gaa*params->c_ab[2] + (0.152e3 / 0.3e1)*_hc3[0]*_hc3[2]*_t198*_t582*_t583*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1845*_t26*_t581*_t593*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t1845*_t26*_t581*_t593*_t616*params->c_ab[4] + 0.152e3*_hc3[0]*_t198*_t209*_t582*_t583*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t1845*_t26*_t50*_t581*_t593*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1845*_t26*_t581*_t593*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1449*_t1845*_t26*_t50*_t581*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1449*_t1845*_t26*_t51*_t581*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1449*_t1845*_t26*_t581*params->c_ab[1] + (0.682e3 / 0.9e1)*_hc3[1]*_t216*_t26*_t50*_t578*gaa*params->c_ab[3] + (0.2728e4 / 0.27e2)*_hc3[1]*_t216*_t26*_t51*_t578*gaa*params->c_ab[4] + (0.682e3 / 0.27e2)*_hc3[1]*_t216*_t26*_t578*gaa*params->c_ab[1] + 0.76e2*_hc3[2]*_t198*_t50*_t582*_t583*params->c_ab[3] + (0.304e3 / 0.3e1)*_hc3[2]*_t198*_t51*_t582*_t583*params->c_ab[4] + (0.76e2 / 0.3e1)*_hc3[2]*_t198*_t582*_t583*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1845*_t26*_t50*_t581*_t593*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t1845*_t26*_t51*_t581*_t593*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t1845*_t26*_t581*_t593*params->c_ab[1] - 0.64e2 / 0.9e1*_t1445*_t1846 - _t1474*_t1870 - 0.128e3 / 0.3e1*_t1487*_t1846 - _t1497*_t1870 - _t1818*_t1840 - _t1818*_t1843 - _t1841*_t1842 - _t1841*_t1848 - _t1841*_t1853 - _t1841*_t1854 - _t1841*_t1865 - 0.80e2 / 0.9e1*_t1844*_t1846 + (0.32e2 / 0.3e1)*_t1845*_t26*_t581*_t593*_t616*params->c_ab[3] - _t1846*_t1847 - _t1846*_t1857 - _t1846*_t1858 - _t1846*_t1859 - _t1846*_t1864 - _t1846*_t1869 - _t1846*_t1873 - _t1849*_t1850 - _t1849*_t1863 - _t1849*_t1866 - _t1849*_t1868 - _t1849*_t1874 - _t1851*_t1852 - _t1851*_t1855 - _t1851*_t1867 - _t1860*_t1862 - _t1860*_t1871 - _t1860*_t1872 - _t1860*_t1875 - _t1860*_t1877 - _t1860*_t1878 - _t1860*_t1879 - _t1860*_t1880 - _t1861*_t595 - _t1861*_t615 - _t1861*_t618 - _t1876*_t625 - _t1876*_t632 + 0.304e3*_t198*_t209*_t50*_t582*_t583*params->c_ab[4] + (0.152e3 / 0.3e1)*_t198*_t209*_t582*_t583*params->c_ab[2] - _t585 - _t592 - _t611 - _t613)) + 0.3e1*_t1013 + 0.3e1*_t1014 + _t1675*_t427 + 0.3e1*_t966 + 0.6e1*_t967 + 0.3e1*_t968;
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = _t1*(_t1041*_t1582 + _t173*_t669 + _t176*_t713 + _t1839*_t444 + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t23*_t26*_t581*_t582*_t593*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1449*_t23*_t26*_t581*_t582*params->c_ab[2] + (0.308e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t216*_t23*_t26*_t548*gaa*params->c_ab[2] + (0.88e2 / 0.3e1)*_hc3[0]*_hc3[2]*_t198*_t23*_t578*_t583*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t23*_t26*_t581*_t582*_t593*params->c_ab[2] + 0.88e2*_hc3[0]*_t198*_t209*_t23*_t578*_t583*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t23*_t26*_t581*_t582*_t593*_t616*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t23*_t26*_t50*_t581*_t582*_t593*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t23*_t26*_t581*_t582*_t593*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1449*_t23*_t26*_t50*_t581*_t582*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1449*_t23*_t26*_t51*_t581*_t582*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1449*_t23*_t26*_t581*_t582*params->c_ab[1] + (0.154e3 / 0.9e1)*_hc3[1]*_t216*_t23*_t26*_t50*_t548*gaa*params->c_ab[3] + (0.616e3 / 0.27e2)*_hc3[1]*_t216*_t23*_t26*_t51*_t548*gaa*params->c_ab[4] + (0.154e3 / 0.27e2)*_hc3[1]*_t216*_t23*_t26*_t548*gaa*params->c_ab[1] + 0.44e2*_hc3[2]*_t198*_t23*_t50*_t578*_t583*params->c_ab[3] + (0.176e3 / 0.3e1)*_hc3[2]*_t198*_t23*_t51*_t578*_t583*params->c_ab[4] + (0.44e2 / 0.3e1)*_hc3[2]*_t198*_t23*_t578*_t583*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t23*_t26*_t50*_t581*_t582*_t593*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t23*_t26*_t51*_t581*_t582*_t593*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t23*_t26*_t581*_t582*_t593*params->c_ab[1] - _t1474*_t1895 - 0.128e3 / 0.3e1*_t1487*_t1883 - _t1497*_t1895 - 0.308e3 / 0.27e2*_t1585*_t519 - _t1847*_t1883 - _t1850*_t1885 - _t1852*_t1886 - _t1855*_t1886 - _t1857*_t1883 - _t1858*_t1883 - _t1859*_t1883 - _t1863*_t1885 - _t1864*_t1883 - _t1866*_t1885 - _t1867*_t1886 - _t1868*_t1885 - _t1869*_t1883 - _t1874*_t1885 - _t1881*_t1884 - _t1881*_t1887 - _t1881*_t1888 - _t1881*_t1894 - 0.154e3 / 0.27e2*_t1881*_t203 - 0.308e3 / 0.27e2*_t1881*_t210 - _t1882*_t1883 - 0.64e2 / 0.9e1*_t1890*_t596 - _t1891*_t1893 - _t1891*_t1896 - _t1891*_t1897 - _t1891*_t1899 - _t1891*_t1901 - _t1891*_t1903 - _t1892*_t595 - _t1892*_t615 - _t1892*_t618 - _t1898*_t626 - _t1900*_t625 - _t1900*_t632 - 0.22e2 / 0.3e1*_t1902*_t579 + 0.176e3*_t198*_t209*_t23*_t50*_t578*_t583*params->c_ab[4] + (0.88e2 / 0.3e1)*_t198*_t209*_t23*_t578*_t583*params->c_ab[2] + (0.32e2 / 0.3e1)*_t23*_t26*_t581*_t582*_t593*_t616*params->c_ab[3] - _t23*_t580*_t633)) + 0.3e1*_t1016 + 0.3e1*_t1042 + 0.3e1*_t1043 + _t1675*_t444;
  const double d4F_dna2_dnb_dgaa = _t1*(_t1012*_t148 + _t1082*_t718 + _t131*_t965 + _t159*_t791 + _t164*_t801 + _t296*_t458 + 0.2e1*_t339*_t415 + _t427*_t755 + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t133*_t198*_t26*_t593*_t973*gbb*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t133*_t1449*_t198*_t26*_t973*gbb*params->c_ab[2] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t133*_t179*_t216*_t26*gbb*params->c_ab[2] + 0.24e2*_hc3[0]*_hc3[2]*_t133*_t199*_t583*gaa*gbb*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t133*_t198*_t26*_t593*_t973*gbb*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t133*_t198*_t26*_t593*_t616*_t973*gbb*params->c_ab[4] + 0.72e2*_hc3[0]*_t133*_t199*_t209*_t583*gaa*gbb*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t133*_t198*_t26*_t50*_t593*_t973*gbb*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t133*_t198*_t26*_t593*_t973*gbb*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t133*_t1449*_t198*_t26*_t50*_t973*gbb*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t133*_t1449*_t198*_t26*_t51*_t973*gbb*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t133*_t1449*_t198*_t26*_t973*gbb*params->c_ab[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t133*_t179*_t216*_t26*_t50*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t133*_t179*_t216*_t26*_t51*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t133*_t179*_t216*_t26*gbb*params->c_ab[1] + 0.36e2*_hc3[2]*_t133*_t199*_t50*_t583*gaa*gbb*params->c_ab[3] + 0.48e2*_hc3[2]*_t133*_t199*_t51*_t583*gaa*gbb*params->c_ab[4] + 0.12e2*_hc3[2]*_t133*_t199*_t583*gaa*gbb*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t133*_t198*_t26*_t50*_t593*_t973*gbb*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t133*_t198*_t26*_t51*_t593*_t973*gbb*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t133*_t198*_t26*_t593*_t973*gbb*params->c_ab[1] - _t133*_t1911*_t974 + (0.32e2 / 0.3e1)*_t133*_t198*_t26*_t593*_t616*_t973*gbb*params->c_ab[3] + 0.144e3*_t133*_t199*_t209*_t50*_t583*gaa*gbb*params->c_ab[4] + 0.24e2*_t133*_t199*_t209*_t583*gaa*gbb*params->c_ab[2] - 0.64e2 / 0.9e1*_t1445*_t1905 - _t1474*_t1914 - 0.128e3 / 0.3e1*_t1487*_t1905 - _t1497*_t1914 - _t1847*_t1905 - _t1850*_t1909 - _t1852*_t1910 - _t1855*_t1910 - _t1857*_t1905 - _t1859*_t1905 - _t1863*_t1909 - _t1864*_t1905 - _t1866*_t1909 - _t1867*_t1910 - _t1868*_t1909 - _t1869*_t1905 - _t1873*_t1905 - _t1874*_t1909 - _t1882*_t1905 - _t1904*_t725 - _t1904*_t731 - _t1904*_t732 - _t1904*_t733 - _t1904*_t738 - _t1906*_t595 - _t1906*_t615 - _t1906*_t618 - _t1907*_t1908 - _t1907*_t1913 - _t1907*_t1915 - _t1907*_t1917 - _t1907*_t1918 - _t1907*_t1919 - _t1907*_t1920 - _t1912*_t605*_t978 - _t1916*_t625 - _t1916*_t632 - _t724 - _t730)) + _t1015 + _t1921;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = _t1*(_t1041*_t148 + _t1111*_t718 + _t173*_t774 + _t176*_t801 + _t265*_t470 + _t296*_t477 + _t444*_t755 + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t198*_t199*_t26*_t473*_t593*gbb*params->c_ab[3] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t133*_t179*_t216*_t26*gaa*params->c_ab[2] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1449*_t198*_t199*_t26*_t473*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t133*_t198*_t199*_t583*params->c_ab[2] + (0.88e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t179*_t473*_t583*gaa*gbb*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t198*_t199*_t26*_t473*_t593*gbb*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t133*_t198*_t199*_t209*_t583*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[0]*_t179*_t209*_t473*_t583*gaa*gbb*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t198*_t199*_t26*_t473*_t593*_t616*gbb*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t198*_t199*_t26*_t473*_t50*_t593*gbb*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t198*_t199*_t26*_t473*_t593*gbb*params->c_ab[2] + (0.88e2 / 0.9e1)*_hc3[1]*_t133*_t179*_t216*_t26*_t50*gaa*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t133*_t179*_t216*_t26*_t51*gaa*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t133*_t179*_t216*_t26*gaa*params->c_ab[1] + (0.80e2 / 0.3e1)*_hc3[1]*_t1449*_t198*_t199*_t26*_t473*_t50*gbb*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1449*_t198*_t199*_t26*_t473*_t51*gbb*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1449*_t198*_t199*_t26*_t473*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t133*_t198*_t199*_t50*_t583*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t133*_t198*_t199*_t51*_t583*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t133*_t198*_t199*_t583*params->c_ab[1] + (0.44e2 / 0.3e1)*_hc3[2]*_t179*_t473*_t50*_t583*gaa*gbb*params->c_ab[3] + (0.176e3 / 0.9e1)*_hc3[2]*_t179*_t473*_t51*_t583*gaa*gbb*params->c_ab[4] + (0.44e2 / 0.9e1)*_hc3[2]*_t179*_t473*_t583*gaa*gbb*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t198*_t199*_t26*_t473*_t50*_t593*gbb*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t198*_t199*_t26*_t473*_t51*_t593*gbb*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t198*_t199*_t26*_t473*_t593*gbb*params->c_ab[1] + (0.128e3 / 0.3e1)*_t133*_t198*_t199*_t209*_t50*_t583*params->c_ab[4] + (0.64e2 / 0.9e1)*_t133*_t198*_t199*_t209*_t583*params->c_ab[2] - 0.64e2 / 0.9e1*_t1445*_t1924 - _t1474*_t1931 - 0.128e3 / 0.3e1*_t1487*_t1924 - _t1497*_t1931 + (0.176e3 / 0.3e1)*_t179*_t209*_t473*_t50*_t583*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.9e1)*_t179*_t209*_t473*_t583*gaa*gbb*params->c_ab[2] - _t1847*_t1924 - _t1850*_t1928 - _t1852*_t1929 - _t1855*_t1929 - _t1857*_t1924 - _t1859*_t1924 - _t1863*_t1928 - _t1864*_t1924 - _t1866*_t1928 - _t1867*_t1929 - _t1868*_t1928 - _t1869*_t1924 - _t1873*_t1924 - _t1874*_t1928 - _t1882*_t1924 - _t1911*_t220*_t473 - _t1922*_t723 - _t1922*_t729 - _t1923*_t725 - _t1923*_t731 - _t1923*_t732 - _t1923*_t733 - _t1923*_t738 - _t1925*_t1927 - _t1925*_t1930 - _t1925*_t1932 - _t1925*_t1934 - _t1925*_t1935 - _t1925*_t1936 - 0.88e2 / 0.9e1*_t1925*_t605 - 0.22e2 / 0.9e1*_t1925*_t631 - _t1926*_t595 - _t1926*_t615 - _t1926*_t618 - _t1933*_t625 - _t1933*_t632 + (0.32e2 / 0.3e1)*_t198*_t199*_t26*_t473*_t593*_t616*gbb*params->c_ab[3] - _t736 - _t737 - _t739 - _t740 - _t741 - _t742 - _t743 - _t745 - _t746 - _t748 - _t749 - _t750 - _t751)) + _t1044 + _t1937;
  const double d4F_dna_dnb2_dgaa = _t1*(_t1082*_t390 + _t1135*_t118 + _t159*_t852 + _t164*_t873 + _t388*_t415 + _t399*_t427 + _t458*_t755 + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t26*_t370*_t371*_t418*_t593*gaa*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1449*_t26*_t370*_t371*_t418*gaa*params->c_ab[2] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t216*_t26*_t357*_t80*gbb*params->c_ab[2] + (0.88e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t357*_t418*_t583*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t370*_t371*_t583*_t80*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t26*_t370*_t371*_t418*_t593*gaa*params->c_ab[2] + (0.88e2 / 0.3e1)*_hc3[0]*_t209*_t357*_t418*_t583*gaa*gbb*params->c_ab[3] + (0.64e2 / 0.3e1)*_hc3[0]*_t209*_t370*_t371*_t583*_t80*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t26*_t370*_t371*_t418*_t593*_t616*gaa*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t26*_t370*_t371*_t418*_t50*_t593*gaa*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t26*_t370*_t371*_t418*_t593*gaa*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1449*_t26*_t370*_t371*_t418*_t50*gaa*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1449*_t26*_t370*_t371*_t418*_t51*gaa*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1449*_t26*_t370*_t371*_t418*gaa*params->c_ab[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t216*_t26*_t357*_t50*_t80*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t216*_t26*_t357*_t51*_t80*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t216*_t26*_t357*_t80*gbb*params->c_ab[1] + (0.44e2 / 0.3e1)*_hc3[2]*_t357*_t418*_t50*_t583*gaa*gbb*params->c_ab[3] + (0.176e3 / 0.9e1)*_hc3[2]*_t357*_t418*_t51*_t583*gaa*gbb*params->c_ab[4] + (0.44e2 / 0.9e1)*_hc3[2]*_t357*_t418*_t583*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t370*_t371*_t50*_t583*_t80*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t370*_t371*_t51*_t583*_t80*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t370*_t371*_t583*_t80*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t26*_t370*_t371*_t418*_t50*_t593*gaa*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t26*_t370*_t371*_t418*_t51*_t593*gaa*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t26*_t370*_t371*_t418*_t593*gaa*params->c_ab[1] - 0.64e2 / 0.9e1*_t1445*_t1938 - _t1474*_t1946 - 0.128e3 / 0.3e1*_t1487*_t1938 - _t1497*_t1946 - 0.88e2 / 0.9e1*_t1707*_t1939 - _t1847*_t1938 - _t1850*_t1942 - _t1852*_t1943 - _t1855*_t1943 - _t1857*_t1938 - _t1858*_t1938 - _t1859*_t1938 - _t1863*_t1942 - _t1864*_t1938 - _t1866*_t1942 - _t1868*_t1942 - _t1869*_t1938 - _t1873*_t1938 - _t1874*_t1942 - _t1882*_t1938 - _t1927*_t1941 - _t1930*_t1941 - _t1932*_t1941 - _t1934*_t1941 - _t1935*_t1941 - _t1936*_t1941 - _t1940*_t595 - _t1940*_t615 - _t1940*_t618 - 0.22e2 / 0.9e1*_t1944*_t1948*_t228 - 0.8e1 / 0.9e1*_t1945*_t377*_t583 - _t1947*_t625 - _t1947*_t632 + (0.176e3 / 0.3e1)*_t209*_t357*_t418*_t50*_t583*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.9e1)*_t209*_t357*_t418*_t583*gaa*gbb*params->c_ab[2] + (0.128e3 / 0.3e1)*_t209*_t370*_t371*_t50*_t583*_t80*params->c_ab[4] + (0.64e2 / 0.9e1)*_t209*_t370*_t371*_t583*_t80*params->c_ab[2] + (0.32e2 / 0.3e1)*_t26*_t370*_t371*_t418*_t593*_t616*gaa*params->c_ab[3] - _t809 - _t812 - _t813 - _t815 - _t816 - _t817 - _t820 - _t821 - _t822 - _t823 - _t824 - _t825 - _t826 - _t827 - _t829 - _t830 - _t831 - _t832 - _t833 - _t834)) + _t1138 + _t1921;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = _t1*(_t1111*_t390 + _t1151*_t78 + _t1153*_t350 + _t1163*_t118 + _t173*_t868 + _t176*_t873 + _t399*_t444 + _t477*_t755 + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1156*_t26*_t370*_t593*_t80*gaa*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1156*_t1449*_t26*_t370*_t80*gaa*params->c_ab[2] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t216*_t26*_t357*_t80*gaa*params->c_ab[2] + 0.24e2*_hc3[0]*_hc3[2]*_t371*_t583*_t80*gaa*gbb*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1156*_t26*_t370*_t593*_t80*gaa*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t1156*_t26*_t370*_t593*_t616*_t80*gaa*params->c_ab[4] + 0.72e2*_hc3[0]*_t209*_t371*_t583*_t80*gaa*gbb*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t1156*_t26*_t370*_t50*_t593*_t80*gaa*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1156*_t26*_t370*_t593*_t80*gaa*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1156*_t1449*_t26*_t370*_t50*_t80*gaa*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1156*_t1449*_t26*_t370*_t51*_t80*gaa*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1156*_t1449*_t26*_t370*_t80*gaa*params->c_ab[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t216*_t26*_t357*_t50*_t80*gaa*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t216*_t26*_t357*_t51*_t80*gaa*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t216*_t26*_t357*_t80*gaa*params->c_ab[1] + 0.36e2*_hc3[2]*_t371*_t50*_t583*_t80*gaa*gbb*params->c_ab[3] + 0.48e2*_hc3[2]*_t371*_t51*_t583*_t80*gaa*gbb*params->c_ab[4] + 0.12e2*_hc3[2]*_t371*_t583*_t80*gaa*gbb*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1156*_t26*_t370*_t50*_t593*_t80*gaa*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t1156*_t26*_t370*_t51*_t593*_t80*gaa*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t1156*_t26*_t370*_t593*_t80*gaa*params->c_ab[1] + (0.32e2 / 0.3e1)*_t1156*_t26*_t370*_t593*_t616*_t80*gaa*params->c_ab[3] - 0.24e2*_t1158*_t1763 - 0.64e2 / 0.9e1*_t1445*_t1951 - _t1474*_t1956 - 0.128e3 / 0.3e1*_t1487*_t1951 - _t1497*_t1956 - _t1847*_t1951 - _t1850*_t1954 - _t1852*_t1955 - _t1855*_t1955 - _t1857*_t1951 - _t1858*_t1951 - _t1859*_t1951 - _t1863*_t1954 - _t1864*_t1951 - _t1866*_t1954 - _t1867*_t1955 - _t1868*_t1954 - _t1869*_t1951 - _t1873*_t1951 - _t1874*_t1954 - _t1882*_t1951 - _t1908*_t1953 - _t1913*_t1953 - _t1915*_t1953 - _t1917*_t1953 - _t1918*_t1953 - _t1919*_t1953 - _t1920*_t1953 - _t1949*_t723 - _t1949*_t729 - _t1949*_t811 - _t1950*_t731 - _t1950*_t732 - _t1950*_t733 - _t1950*_t738 - _t1952*_t595 - _t1952*_t615 - _t1952*_t618 - _t1957*_t625 - _t1957*_t632 + 0.144e3*_t209*_t371*_t50*_t583*_t80*gaa*gbb*params->c_ab[4] + 0.24e2*_t209*_t371*_t583*_t80*gaa*gbb*params->c_ab[2])) + _t1166 + _t1937;
  const double d4F_dnb3_dgaa = _t1*(_t1135*_t897 + _t159*_t924 + _t164*_t940 + _t1958*_t458 + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t22*_t26*_t593*_t901*_t902*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1449*_t22*_t26*_t901*_t902*params->c_ab[2] + (0.308e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t216*_t22*_t26*_t877*gbb*params->c_ab[2] + (0.88e2 / 0.3e1)*_hc3[0]*_hc3[2]*_t22*_t370*_t583*_t898*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t22*_t26*_t593*_t901*_t902*params->c_ab[2] + 0.88e2*_hc3[0]*_t209*_t22*_t370*_t583*_t898*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t22*_t26*_t593*_t616*_t901*_t902*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t22*_t26*_t50*_t593*_t901*_t902*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t22*_t26*_t593*_t901*_t902*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1449*_t22*_t26*_t50*_t901*_t902*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1449*_t22*_t26*_t51*_t901*_t902*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1449*_t22*_t26*_t901*_t902*params->c_ab[1] + (0.154e3 / 0.9e1)*_hc3[1]*_t216*_t22*_t26*_t50*_t877*gbb*params->c_ab[3] + (0.616e3 / 0.27e2)*_hc3[1]*_t216*_t22*_t26*_t51*_t877*gbb*params->c_ab[4] + (0.154e3 / 0.27e2)*_hc3[1]*_t216*_t22*_t26*_t877*gbb*params->c_ab[1] + 0.44e2*_hc3[2]*_t22*_t370*_t50*_t583*_t898*params->c_ab[3] + (0.176e3 / 0.3e1)*_hc3[2]*_t22*_t370*_t51*_t583*_t898*params->c_ab[4] + (0.44e2 / 0.3e1)*_hc3[2]*_t22*_t370*_t583*_t898*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t22*_t26*_t50*_t593*_t901*_t902*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t22*_t26*_t51*_t593*_t901*_t902*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t22*_t26*_t593*_t901*_t902*params->c_ab[1] - 0.64e2 / 0.9e1*_t1445*_t1961 - _t1474*_t1967 - 0.128e3 / 0.3e1*_t1487*_t1961 - _t1497*_t1967 - _t1847*_t1961 - _t1850*_t1963 - _t1852*_t1964 - _t1855*_t1964 - _t1857*_t1961 - _t1858*_t1961 - _t1859*_t1961 - _t1863*_t1963 - _t1864*_t1961 - _t1866*_t1963 - _t1867*_t1964 - _t1868*_t1963 - _t1869*_t1961 - _t1873*_t1961 - _t1874*_t1963 - _t1882*_t1961 - _t1884*_t1962 - _t1887*_t1962 - _t1888*_t1962 - _t1893*_t1965 - _t1894*_t1962 - _t1896*_t1965 - _t1897*_t1965 - _t1899*_t1965 - _t1901*_t1965 - _t1903*_t1965 - 0.154e3 / 0.27e2*_t1959*_t577 - _t1960*_t588 - _t1960*_t810 - 0.22e2 / 0.3e1*_t1965*_t631 - _t1966*_t595 - _t1966*_t615 - _t1966*_t618 - _t1968*_t625 - _t1968*_t632 + 0.176e3*_t209*_t22*_t370*_t50*_t583*_t898*params->c_ab[4] + (0.88e2 / 0.3e1)*_t209*_t22*_t370*_t583*_t898*params->c_ab[2] + (0.32e2 / 0.3e1)*_t22*_t26*_t593*_t616*_t901*_t902*params->c_ab[3] - _t22*_t633*_t900)) + 0.3e1*_t1114 + 0.3e1*_t1136 + 0.3e1*_t1137 + _t458*_t876;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = _hc7[13] + _t1*(0.3e1*_t1151*_t145 + _t1163*_t897 + _t173*_t936 + _t176*_t940 + _t1958*_t477 + 0.3e1*_t396*_t470 + _t49*(-_hc5[0]*_t1816*_t878 - _hc5[0]*_t1822*_t882 - _hc5[0]*_t1838*_t1978 - 0.128e3 / 0.27e2*_t124*_t1970 - 0.560e3 / 0.27e2*_t124*_t1972 - 0.352e3 / 0.9e1*_t124*_t1975 - 0.1904e4 / 0.27e2*_t124*_t878 - 0.64e2 / 0.27e2*_t169*_t1970 - 0.280e3 / 0.27e2*_t169*_t1972 - 0.176e3 / 0.9e1*_t169*_t1975 - 0.32e2 / 0.9e1*_t170*_t1970 - 0.140e3 / 0.9e1*_t170*_t1972 - 0.88e2 / 0.3e1*_t170*_t1975 - 0.476e3 / 0.9e1*_t170*_t878 - _t1788*_t1825*_t1969 - 0.512e3 / 0.3e1*_t1793*_t1977 - _t1815*_t878 - _t1816*_t882 - _t1817*_t1970 - _t1820*_t1971 - _t1823*_t1972 - _t1826*_t1973 - _t1828*_t1975 - _t1831*_t1976 - _t1833*_t1977 - _t1835*_t41*_t882 - _t1836*_t1978 - _t1971*_t41*_t569 - 0.256e3 / 0.9e1*_t1971*_t891 - 0.64e2 / 0.3e1*_t1973*_t891 - 0.128e3 / 0.3e1*_t1973*_t892 - 0.176e3*_t1976*_t891 - 0.352e3*_t1976*_t892) + _t53*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1980*_t26*_t593*_t901*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1449*_t1980*_t26*_t901*params->c_ab[2] + (0.1364e4 / 0.27e2)*_hc3[0]*_hc3[1]*_t216*_t26*_t898*gbb*params->c_ab[2] + (0.152e3 / 0.3e1)*_hc3[0]*_hc3[2]*_t370*_t583*_t902*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1980*_t26*_t593*_t901*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t1980*_t26*_t593*_t616*_t901*params->c_ab[4] + 0.152e3*_hc3[0]*_t209*_t370*_t583*_t902*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t1980*_t26*_t50*_t593*_t901*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1980*_t26*_t593*_t901*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1449*_t1980*_t26*_t50*_t901*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1449*_t1980*_t26*_t51*_t901*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1449*_t1980*_t26*_t901*params->c_ab[1] + (0.682e3 / 0.9e1)*_hc3[1]*_t216*_t26*_t50*_t898*gbb*params->c_ab[3] + (0.2728e4 / 0.27e2)*_hc3[1]*_t216*_t26*_t51*_t898*gbb*params->c_ab[4] + (0.682e3 / 0.27e2)*_hc3[1]*_t216*_t26*_t898*gbb*params->c_ab[1] + 0.76e2*_hc3[2]*_t370*_t50*_t583*_t902*params->c_ab[3] + (0.304e3 / 0.3e1)*_hc3[2]*_t370*_t51*_t583*_t902*params->c_ab[4] + (0.76e2 / 0.3e1)*_hc3[2]*_t370*_t583*_t902*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1980*_t26*_t50*_t593*_t901*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t1980*_t26*_t51*_t593*_t901*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t1980*_t26*_t593*_t901*params->c_ab[1] - 0.64e2 / 0.9e1*_t1445*_t1981 - _t1474*_t1987 - 0.128e3 / 0.3e1*_t1487*_t1981 - _t1497*_t1987 - _t1840*_t1969 - _t1842*_t1979 - _t1843*_t1969 - _t1847*_t1981 - _t1848*_t1979 - _t1850*_t1983 - _t1852*_t1984 - _t1853*_t1979 - _t1854*_t1979 - _t1855*_t1984 - _t1857*_t1981 - _t1858*_t1981 - _t1859*_t1981 - _t1862*_t1985 - _t1863*_t1983 - _t1864*_t1981 - _t1865*_t1979 - _t1866*_t1983 - _t1867*_t1984 - _t1868*_t1983 - _t1869*_t1981 - _t1871*_t1985 - _t1872*_t1985 - _t1873*_t1981 - _t1874*_t1983 - _t1875*_t1985 - _t1877*_t1985 - _t1878*_t1985 - _t1879*_t1985 - _t1880*_t1985 - _t1882*_t1981 + (0.32e2 / 0.3e1)*_t1980*_t26*_t593*_t616*_t901*params->c_ab[3] - _t1982*_t591 - _t1982*_t610 - _t1982*_t612 - _t1986*_t595 - _t1986*_t615 - _t1986*_t618 - _t1988*_t625 - _t1988*_t632 + 0.304e3*_t209*_t370*_t50*_t583*_t902*params->c_ab[4] + (0.152e3 / 0.3e1)*_t209*_t370*_t583*_t902*params->c_ab[2] - _t903)) + 0.3e1*_t1152 + 0.3e1*_t1154 + 0.3e1*_t1164 + 0.3e1*_t1165 + 0.6e1*_t145*_t470 + _t477*_t876;
  const double d4F_dna2_dgaa2 = _hc6[11] + _t1*(0.2e1*_t111*_t1180 + _t1208*_t718 + _t283*_t496 + _t296*_t516 + _t40*(_hc4[0]*_t1993*_t1994 + _t1401*_t199*_t1992 + 0.64e2*_t1410*_t1997 + (0.152e3 / 0.3e1)*_t1410*_t2006 + (0.8e1 / 0.9e1)*_t155*_t1990 - 0.14e2 / 0.9e1*_t155*_t1996 + (0.38e2 / 0.9e1)*_t155*_t2000 + (0.4e1 / 0.3e1)*_t156*_t1990 - 0.7e1 / 0.3e1*_t156*_t1996 + (0.19e2 / 0.3e1)*_t156*_t2000 + _t180*_t1995*_t485 + _t186*_t1991 + _t188*_t2001 + _t191*_t1991 + _t194*_t1991 + _t1989*_t1990 + (0.16e2 / 0.9e1)*_t1990*_t61 + _t1993*_t2004*_t32 + _t1993*_t59 - _t1995*_t1996 - 0.28e2 / 0.9e1*_t1996*_t61 + _t1997*_t964 + _t1998*_t2000 + (0.76e2 / 0.9e1)*_t2000*_t61 + _t2001*_t945 + _t2002*_t2003 + 0.38e2*_t2003*_t568 + 0.76e2*_t2003*_t571 + _t2005*_t2006 + _t2007*_t485*_t962 + (0.28e2 / 0.9e1)*_t485*_t950 + (0.14e2 / 0.3e1)*_t491*_t947 + (0.7e1 / 0.3e1)*_t491*_t949) + _t53*(_t1474*_t2050 - _t1485*_t2050 + _t1487*_t2059 - _t1492*_t2050 + _t1497*_t2050 - _t1503*_t2059 - _t1691*_t2013 - _t1694*_t2013 + _t1706*_t2013 - _t199*_t2014 - _t199*_t2022 - _t199*_t2039 - _t199*_t2040 + _t2008*_t201 + _t2009*_t201 + _t201*_t2012 + _t201*_t2017 + _t201*_t2018 - _t2010*_t2011 + _t2011*_t2024 - _t2011*_t2025 - _t2011*_t2030 - _t2011*_t2031 + _t2011*_t2037 - _t2011*_t2045 + _t2011*_t2051 + _t2011*_t2056 + _t2011*_t2057 + _t2011*_t2058 + _t2011*_t2064 + _t2015*_t2016 + _t2015*_t2033 + _t2019*_t2020 + _t2019*_t2021 + _t2019*_t2034 + _t2019*_t2035 + _t2019*_t2036 + _t2019*_t2038 - _t2019*_t2041 - _t2019*_t2042 + _t2019*_t2044 + _t2019*_t2049 + _t2019*_t2060 + _t2023*_t595 + _t2023*_t615 + _t2023*_t618 + _t2026*_t2027 + _t2026*_t2043 + _t2026*_t2046 + _t2026*_t2048 + _t2026*_t2061 + _t2028*_t2029 + _t2028*_t2032 + _t2028*_t2047 - _t2052*_t2053 - _t2052*_t2065 - _t2052*_t2066 + _t2054*_t625 + _t2054*_t632 - _t2055*_t89 - _t2055*_t93 - _t2055*_t97 - _t2062*_t2063 - _t2062*_t2067)) + 0.2e1*_t1181 + 0.2e1*_t1182 + 0.2e1*_t1183 + 0.2e1*_t1209;
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = _t1*(_t1217*_t718 + _t296*_t524 + _t53*(_t1007*_t1898 + _t1018 + _t1020 + _t1021 - _t1024 + _t1026 + _t1028 + _t1030 - _t1031*_t179 + _t1035 - _t1036*_t2081 - _t1038*_t2081 + _t1474*_t2084 - _t1485*_t2084 + _t1487*_t2091 - _t1492*_t2084 + _t1497*_t2084 - _t1503*_t2091 - _t1694*_t199*_t2070 + (0.8e1 / 0.3e1)*_t1890*_t974 + (0.9e1 / 0.4e1)*_t1902*_t978 + _t2020*_t2072 + _t2021*_t2072 + _t2027*_t2076 + _t2029*_t2077 + _t2032*_t2077 + _t2034*_t2072 + _t2035*_t2072 + _t2036*_t2072 - _t2041*_t2072 + _t2043*_t2076 + _t2044*_t2072 + _t2046*_t2076 + _t2047*_t2077 + _t2048*_t2076 + _t2049*_t2072 - _t2053*_t2086 + _t2061*_t2076 - _t2063*_t2092 - _t2065*_t2086 - _t2066*_t2086 - _t2067*_t2092 - _t2068*_t2069 + _t2069*_t2074 - _t2069*_t2075 - _t2069*_t2078 - _t2069*_t2079 + _t2069*_t2080 - _t2069*_t2083 + _t2069*_t2085 + _t2069*_t2089 + _t2069*_t2090 + _t2069*_t2093 + _t2071*_t605 - _t2071*_t980 + _t2073*_t595 + _t2073*_t615 + _t2073*_t618 - 0.2e1 / 0.3e1*_t2082*_t81*_t974 + _t2087*_t625 + _t2087*_t632 - _t2088*_t89 - _t2088*_t93 - _t2088*_t97)) + 0.2e1*_t1211 + 0.2e1*_t1218;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = _t1*(_t1235*_t718 + _t265*_t540 + _t296*_t545 + _t53*(_t1023*_t2114*_t633 + _t1474*_t2107 - _t1485*_t2107 + _t1487*_t2115 - _t1492*_t2107 + _t1497*_t2107 - _t1503*_t2115 - _t1684*_t2095 - _t1691*_t2096 - _t1694*_t2096 + _t1706*_t2096 + _t2020*_t2097 + _t2021*_t2097 + _t2027*_t2101 + _t2029*_t2102 + _t2032*_t2102 + _t2034*_t2097 + _t2035*_t2097 + _t2036*_t2097 + _t2038*_t2097 - _t2041*_t2097 - _t2042*_t2097 + _t2043*_t2101 + _t2044*_t2097 + _t2046*_t2101 + _t2047*_t2102 + _t2048*_t2101 + _t2049*_t2097 - _t2053*_t2109 + _t2060*_t2097 + _t2061*_t2101 - _t2063*_t2116 - _t2065*_t2109 - _t2066*_t2109 - _t2067*_t2116 + _t2098*_t595 + _t2098*_t615 + _t2098*_t618 - _t2099*_t2100 - _t2099*_t2103 - _t2099*_t2104 + _t2099*_t2105 - _t2099*_t2106 + _t2099*_t2108 + _t2099*_t2112 + _t2099*_t2113 + _t2099*_t2117 + (0.11e2 / 0.36e2)*_t2099*_t598 + _t2110*_t625 + _t2110*_t632 - _t2111*_t89 - _t2111*_t93 - _t2111*_t97)) + 0.2e1*_t1220 + 0.2e1*_t1236 + 0.2e1*_t1237;
  const double d4F_dna_dnb_dgaa2 = _t1*(_t118*_t1255 + _t1180*_t131 + _t1208*_t148 + _t339*_t496 + _t355*_t516 + _t53*((0.1e1 / 0.9e1)*_t1074*_t2122 + (0.8e1 / 0.3e1)*_t1191*_t133*_t1607 - _t1192*_t1912*_t2155*_t236 - _t1192*_t2132*_t2134 + _t1252*_t133*_t1464*_t2121 + _t1438*_t2124*_t425 + (0.8e1 / 0.3e1)*_t1444*_t2124*_t222 + _t1473*_t2121*_t2135 - _t1592*_t2118 - _t1601*_t2119 - _t1606*_t2119 + _t1620*_t2119 + _t2020*_t2120 + _t2027*_t2123 + _t2029*_t2124 + _t2032*_t2124 + _t2034*_t2120 - _t2041*_t2120 + _t2043*_t2123 + _t2046*_t2123 + _t2048*_t2123 + _t2049*_t2120 - _t2053*_t2138 + _t2060*_t2120 + _t2061*_t2123 - _t2065*_t2138 - _t2066*_t2138 + _t2120*_t2143 + _t2120*_t2149 + _t2125*_t595 + _t2125*_t615 + _t2125*_t618 + _t2126*_t2127 - _t2126*_t2128 - _t2126*_t2129 - _t2126*_t2130 + _t2126*_t2133 - _t2126*_t2136 + _t2126*_t2137 + _t2126*_t2145 + _t2126*_t2146 + _t2126*_t2147 + _t2126*_t2154 + _t2131*_t2132 - _t2139*_t2152 - _t2139*_t2153 - _t2140*_t89 - _t2140*_t93 - _t2140*_t97 - _t2141*_t2142 - _t2141*_t2148 + _t2144*_t625 + _t2144*_t632)) + _t1210 + _t1258;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*(_t118*_t1262 + _t1217*_t148 + _t355*_t524 + _t53*(_t1049*_t1607*_t2159 - _t1051 - _t1052 - _t1053 + _t1055 + _t1056 - _t1058 - _t1059 - _t1060 + _t1061 + _t1062 + _t1064 + _t1066 - _t1068 + _t1070 + _t1072 + _t1073 + _t1076*_t133 + _t1078 + _t1079 + _t1081 - _t1091 - _t1092 - _t1093 + _t1094 + _t1095 - _t1096 - _t1097 - _t1098 + _t1099 + _t1100 + _t1101 + _t1102 - _t1103 + _t1104 + _t1105 + _t1106 + _t1107 + _t1108 + _t1109 + _t1110 + _t1440*_t2160 - _t1454*_t2160 + _t1474*_t2162 - _t1485*_t2162 - _t1492*_t2162 - 0.16e2*_t1503*_t2156 + _t1945*_t2161*_t473 + _t2020*_t2156 + _t2021*_t2156 + _t2027*_t2157 + _t2029*_t2158 + _t2032*_t2158 + _t2034*_t2156 + _t2038*_t2156 - _t2041*_t2156 + _t2043*_t2157 + _t2044*_t2156 + _t2046*_t2157 + _t2048*_t2157 + _t2049*_t2156 - _t2053*_t2163 + _t2060*_t2156 + _t2061*_t2157 - _t2063*_t2165 - _t2065*_t2163 - _t2066*_t2163 - _t2067*_t2165 + _t2143*_t2156 + _t2149*_t2156 - _t2164*_t89 - _t2164*_t93 - _t2164*_t97 + _t303 + _t305 + _t307 - _t310 + _t313 + _t315 + _t317 - _t319 + _t321 - _t323 - _t325)) + _t1219 + _t1264;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = _t1*(_t118*_t1284 + _t1235*_t148 + _t1275*_t78 + _t350*_t540 + _t355*_t545 + _t53*(-0.2e1 / 0.3e1*_t1283*_t1745*_t2134 + 0.4e1*_t1474*_t2167 + (0.8e1 / 0.3e1)*_t1745*_t2172 - _t1749*_t2159 - _t1755*_t2166 - _t1757*_t2166 + _t1763*_t2166 + _t2020*_t2167 + _t2021*_t2167 + _t2027*_t2168 + _t2029*_t2169 + _t2032*_t2169 + _t2034*_t2167 + _t2036*_t2167 + _t2038*_t2167 - _t2041*_t2167 + _t2043*_t2168 + _t2044*_t2167 + _t2046*_t2168 + _t2047*_t2169 + _t2048*_t2168 + _t2049*_t2167 - _t2053*_t2173 + _t2060*_t2167 + _t2061*_t2168 - _t2065*_t2173 - _t2066*_t2173 - _t2067*_t2155*_t2174 + _t2127*_t2171 - _t2128*_t2171 - _t2129*_t2171 - _t2130*_t2171 + _t2133*_t2171 - _t2136*_t2171 + _t2137*_t2171 - _t2142*_t2176 + _t2143*_t2167 + _t2145*_t2171 + _t2146*_t2171 + _t2147*_t2171 - _t2148*_t2176 + _t2149*_t2167 - _t2152*_t2174 - _t2153*_t2174 + _t2154*_t2171 + _t2170*_t595 + _t2170*_t615 + _t2170*_t618 - _t2175*_t89 - _t2175*_t93 - _t2175*_t97 + _t2177*_t625 + _t2177*_t632)) + _t1238 + _t1286;
  const double d4F_dnb2_dgaa2 = _t1*(_t1255*_t390 + _t388*_t496 + _t399*_t516 + _t53*(_t1474*_t2186 - _t1485*_t2186 + _t1487*_t2190 - _t1492*_t2186 + _t1497*_t2186 - _t1503*_t2190 - _t1591*_t2179 - _t1600*_t2180 - _t1605*_t2180 + _t1707*_t2180 + (0.11e2 / 0.36e2)*_t1948*_t504 + _t2020*_t2181 + _t2021*_t2181 + _t2027*_t2184 + _t2029*_t2185 + _t2032*_t2185 + _t2034*_t2181 + _t2035*_t2181 + _t2036*_t2181 + _t2038*_t2181 - _t2041*_t2181 - _t2042*_t2181 + _t2043*_t2184 + _t2044*_t2181 + _t2046*_t2184 + _t2047*_t2185 + _t2048*_t2184 + _t2049*_t2181 - _t2053*_t2187 + _t2060*_t2181 + _t2061*_t2184 - _t2063*_t2191 - _t2065*_t2187 - _t2066*_t2187 - _t2067*_t2191 - _t2100*_t2183 - _t2103*_t2183 - _t2104*_t2183 + _t2105*_t2183 - _t2106*_t2183 + _t2108*_t2183 + _t2112*_t2183 + _t2113*_t2183 + _t2117*_t2183 + _t2182*_t595 + _t2182*_t615 + _t2182*_t618 + (0.11e2 / 0.9e1)*_t2183*_t633 + _t2188*_t625 + _t2188*_t632 - _t2189*_t89 - _t2189*_t93 - _t2189*_t97)) + 0.2e1*_t1239 + 0.2e1*_t1256 + 0.2e1*_t1257;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = _t1*(_t1262*_t390 + _t399*_t524 + _t53*(_t1117 + _t1119 + _t1120 - _t1122 + _t1124 + _t1125 + _t1126 - _t1127 + _t1130 - _t1131 - _t1132 + _t1474*_t2199 - _t1485*_t2199 + _t1487*_t2203 - _t1492*_t2199 + _t1497*_t2199 - _t1503*_t2203 - _t1605*_t2193*_t371 + _t2020*_t2195 + _t2021*_t2195 + _t2027*_t2197 + _t2029*_t2198 + _t2032*_t2198 + _t2034*_t2195 + _t2035*_t2195 + _t2036*_t2195 + _t2038*_t2195 - _t2041*_t2195 - _t2042*_t2195 + _t2043*_t2197 + _t2044*_t2195 + _t2046*_t2197 + _t2047*_t2198 + _t2048*_t2197 + _t2049*_t2195 - _t2053*_t2200 + _t2060*_t2195 + _t2061*_t2197 - _t2063*_t2204 - _t2065*_t2200 - _t2066*_t2200 - _t2067*_t2204 - _t2068*_t2192 + _t2074*_t2192 - _t2075*_t2192 - _t2078*_t2192 - _t2079*_t2192 + _t2080*_t2192 - _t2083*_t2192 + _t2085*_t2192 + _t2089*_t2192 + _t2090*_t2192 + _t2093*_t2192 + (0.9e1 / 0.4e1)*_t2192*_t631 + _t2194*_t605 - _t2194*_t980 + _t2196*_t595 + _t2196*_t615 + _t2196*_t618 + _t2201*_t625 + _t2201*_t632 - _t2202*_t89 - _t2202*_t93 - _t2202*_t97)) + 0.2e1*_t1259 + 0.2e1*_t1263;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = _hc7[11] + _t1*(0.2e1*_t1275*_t145 + _t1284*_t390 + _t396*_t540 + _t399*_t545 + _t49*(_hc5[0]*_t1994*_t2207 + _t1139*_t2212 + (0.14e2 / 0.3e1)*_t1140*_t536 + (0.7e1 / 0.3e1)*_t1141*_t536 + (0.28e2 / 0.9e1)*_t1142*_t530 + _t1149*_t2007*_t530 + (0.16e2 / 0.9e1)*_t124*_t2205 - 0.28e2 / 0.9e1*_t124*_t2208 + (0.76e2 / 0.9e1)*_t124*_t2211 + (0.8e1 / 0.9e1)*_t169*_t2205 - 0.14e2 / 0.9e1*_t169*_t2208 + (0.38e2 / 0.9e1)*_t169*_t2211 + (0.4e1 / 0.3e1)*_t170*_t2205 - 0.7e1 / 0.3e1*_t170*_t2208 + (0.19e2 / 0.3e1)*_t170*_t2211 + _t1788*_t1992*_t371 + 0.64e2*_t1793*_t2209 + (0.152e3 / 0.3e1)*_t1793*_t2214 + _t186*_t2206 + _t1989*_t2205 - _t1995*_t2208 + _t1995*_t358*_t530 + _t1998*_t2211 + _t2002*_t2213 + _t2004*_t2207*_t41 + _t2005*_t2214 + _t2206*_t365 + _t2206*_t366 + _t2207*_t59 + _t2209*_t964 + _t2212*_t363 + 0.38e2*_t2213*_t891 + 0.76e2*_t2213*_t892) + _t53*(_t1474*_t2222 - _t1485*_t2222 + _t1487*_t2226 - _t1492*_t2222 + _t1497*_t2222 - _t1503*_t2226 - _t1600*_t2216 - _t1605*_t2216 + _t1707*_t2216 + _t2008*_t372 + _t2009*_t372 - _t2010*_t2215 + _t2012*_t372 - _t2014*_t371 + _t2016*_t2217 + _t2017*_t372 + _t2018*_t372 + _t2020*_t2218 + _t2021*_t2218 - _t2022*_t371 + _t2024*_t2215 - _t2025*_t2215 + _t2027*_t2220 + _t2029*_t2221 - _t2030*_t2215 - _t2031*_t2215 + _t2032*_t2221 + _t2033*_t2217 + _t2034*_t2218 + _t2035*_t2218 + _t2036*_t2218 + _t2037*_t2215 + _t2038*_t2218 - _t2039*_t371 - _t2040*_t371 - _t2041*_t2218 - _t2042*_t2218 + _t2043*_t2220 + _t2044*_t2218 - _t2045*_t2215 + _t2046*_t2220 + _t2047*_t2221 + _t2048*_t2220 + _t2049*_t2218 + _t2051*_t2215 - _t2053*_t2223 + _t2056*_t2215 + _t2057*_t2215 + _t2058*_t2215 + _t2060*_t2218 + _t2061*_t2220 - _t2063*_t2227 + _t2064*_t2215 - _t2065*_t2223 - _t2066*_t2223 - _t2067*_t2227 + _t2219*_t595 + _t2219*_t615 + _t2219*_t618 + _t2224*_t625 + _t2224*_t632 - _t2225*_t89 - _t2225*_t93 - _t2225*_t97)) + 0.2e1*_t1276 + 0.2e1*_t1277 + 0.2e1*_t1278 + 0.2e1*_t1285;
  const double d4F_dna_dgaa3 = _hc6[8] + _t1*(_t111*_t1309 + _t118*_t1330 + _t40*(_hc4[0]*_hc4[2]*_t1290*_t80*params->c_ss[2] + 0.3e1*_hc4[0]*_t1290*_t187*_t80*params->c_ss[3] - _hc4[0]*_t2234*_t60 + (0.3e1 / 0.2e1)*_hc4[2]*_t1290*_t32*_t80*params->c_ss[3] + 0.2e1*_hc4[2]*_t1290*_t33*_t80*params->c_ss[4] + (0.1e1 / 0.2e1)*_hc4[2]*_t1290*_t80*params->c_ss[1] - 0.1e1 / 0.3e1*_t1172*_t2233 - _t1176*_t2233*_t61 - _t1179*_t1401*_t2230 + 0.6e1*_t1290*_t187*_t32*_t80*params->c_ss[4] + _t1290*_t187*_t80*params->c_ss[2] - 0.24e2*_t1408*_t1410*_t2230 - _t1408*_t2235*_t491 - _t151*_t2228 - _t155*_t2228 - 0.1e1 / 0.2e1*_t156*_t2231 - _t157*_t2228 - _t158*_t2228 - _t2229*_t2231 - _t2232*_t2236*_t495 - _t2232*_t488 - 0.3e1*_t2232*_t492 - _t2234*_t32*_t413 - _t2234*_t404) + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t2237*_t26*_t593*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1449*_t2237*_t26*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_hc3[2]*_t1186*_t583*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t2237*_t26*_t593*gaa*params->c_ab[2] + 0.9e1*_hc3[0]*_t1186*_t209*_t583*params->c_ab[3] + 0.6e1*_hc3[0]*_t2237*_t26*_t593*_t616*gaa*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t2237*_t26*_t50*_t593*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t2237*_t26*_t593*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1449*_t2237*_t26*_t50*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1449*_t2237*_t26*_t51*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1449*_t2237*_t26*gaa*params->c_ab[1] + (0.9e1 / 0.2e1)*_hc3[2]*_t1186*_t50*_t583*params->c_ab[3] + 0.6e1*_hc3[2]*_t1186*_t51*_t583*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[2]*_t1186*_t583*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t2237*_t26*_t50*_t593*gaa*params->c_ab[3] + _hc3[3]*_t2237*_t26*_t51*_t593*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t2237*_t26*_t593*gaa*params->c_ab[1] + 0.18e2*_t1186*_t209*_t50*_t583*params->c_ab[4] + 0.3e1*_t1186*_t209*_t583*params->c_ab[2] - _t1186*_t2247 - _t1186*_t2259 - _t1186*_t2262 - _t1186*_t2266 - 0.3e1*_t1186*_t605 - _t1436*_t2238 - _t1445*_t2238 - 0.3e1 / 0.2e1*_t1474*_t2238 - 0.6e1*_t1487*_t2238 + (0.3e1 / 0.2e1)*_t2237*_t26*_t593*_t616*gaa*params->c_ab[3] - _t2238*_t2239 - _t2238*_t2240 - _t2238*_t2248 - _t2238*_t2249 - _t2238*_t2258 - _t2238*_t2260 - _t2241*_t2242 - _t2241*_t2252 - _t2241*_t2255 - _t2241*_t2257 - _t2241*_t2264 - _t2243*_t2244 - _t2243*_t2245 - _t2243*_t2256 - _t2246*_t595 - _t2246*_t615 - _t2246*_t618 - _t2250*_t2251 - _t2250*_t2263 - _t2250*_t240 - _t2253*_t2254 - _t2253*_t2265 - _t2261*_t625 - _t2261*_t632)) + _t1331;
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = _t1*(_t118*_t1346 + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1186*_t23*_t26*_t593*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1186*_t1449*_t23*_t26*gaa*params->c_ab[2] + 0.2e1*_hc3[0]*_hc3[2]*_t23*_t418*_t583*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1186*_t23*_t26*_t593*gaa*params->c_ab[2] + 0.6e1*_hc3[0]*_t1186*_t23*_t26*_t593*_t616*gaa*params->c_ab[4] + 0.6e1*_hc3[0]*_t209*_t23*_t418*_t583*params->c_ab[3] + 0.9e1*_hc3[1]*_hc3[2]*_t1186*_t23*_t26*_t50*_t593*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1186*_t23*_t26*_t593*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1186*_t1449*_t23*_t26*_t50*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1186*_t1449*_t23*_t26*_t51*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1186*_t1449*_t23*_t26*gaa*params->c_ab[1] + 0.3e1*_hc3[2]*_t23*_t418*_t50*_t583*params->c_ab[3] + 0.4e1*_hc3[2]*_t23*_t418*_t51*_t583*params->c_ab[4] + _hc3[2]*_t23*_t418*_t583*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1186*_t23*_t26*_t50*_t593*gaa*params->c_ab[3] + _hc3[3]*_t1186*_t23*_t26*_t51*_t593*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1186*_t23*_t26*_t593*gaa*params->c_ab[1] + (0.3e1 / 0.2e1)*_t1186*_t23*_t26*_t593*_t616*gaa*params->c_ab[3] - _t1213*_t2270 - _t1213*_t2271 - _t1213*_t2272 - _t1213*_t2273 - _t1213*_t2275 - _t1213*_t2276 - _t1213*_t2277 - _t1213*_t2279 - _t1213*_t595 - _t1213*_t615 - _t1213*_t618 - _t1335*_t2121*_t2150 - _t1436*_t2267 - _t1438*_t2269*_t506 - 0.3e1 / 0.2e1*_t1473*_t2121*_t23 - 0.6e1*_t1487*_t2267 - _t174*_t2131 + 0.12e2*_t209*_t23*_t418*_t50*_t583*params->c_ab[4] + 0.2e1*_t209*_t23*_t418*_t583*params->c_ab[2] - 0.1e1 / 0.24e2*_t2122*_t23 - _t2239*_t2267 - _t2242*_t2268 - _t2244*_t2269 - _t2245*_t2269 - _t2248*_t2267 - _t2252*_t2268 - _t2255*_t2268 - _t2256*_t2269 - _t2257*_t2268 - _t2258*_t2267 - _t2260*_t2267 - _t2264*_t2268 - _t2267*_t2278 - _t2274*_t625 - _t2274*_t632)) + _t1347;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = _t1*(_t118*_t1354 + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t26*_t418*_t541*_t593*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1449*_t26*_t418*_t541*gaa*params->c_ab[2] + _hc3[0]*_hc3[2]*_t541*_t583*_t80*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t26*_t418*_t541*_t593*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t209*_t541*_t583*_t80*params->c_ab[3] + 0.6e1*_hc3[0]*_t26*_t418*_t541*_t593*_t616*gaa*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t26*_t418*_t50*_t541*_t593*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t26*_t418*_t541*_t593*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1449*_t26*_t418*_t50*_t541*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1449*_t26*_t418*_t51*_t541*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1449*_t26*_t418*_t541*gaa*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t50*_t541*_t583*_t80*params->c_ab[3] + 0.2e1*_hc3[2]*_t51*_t541*_t583*_t80*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t541*_t583*_t80*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t26*_t418*_t50*_t541*_t593*gaa*params->c_ab[3] + _hc3[3]*_t26*_t418*_t51*_t541*_t593*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t26*_t418*_t541*_t593*gaa*params->c_ab[1] - _t1222 - _t1223 - _t1224 - _t1225 - _t1226 - _t1227 - _t1228 - _t1229 - _t1230 - _t1231 - _t1232 - _t1233 - _t1234 - _t1445*_t2281 - _t1487*_t2114*_t2235 + 0.6e1*_t209*_t50*_t541*_t583*_t80*params->c_ab[4] + _t209*_t541*_t583*_t80*params->c_ab[2] - _t2239*_t2281 - _t2240*_t2281 - _t2242*_t2283 - _t2244*_t2284 - _t2245*_t2284 - _t2248*_t2281 - _t2249*_t2281 - _t2252*_t2283 - _t2255*_t2283 - _t2256*_t2284 - _t2257*_t2283 - _t2258*_t2281 - _t2260*_t2281 - _t2264*_t2283 - _t2278*_t2281 - _t2280*_t2282 - _t2281*_t2285 - _t2281*_t2286 + (0.3e1 / 0.2e1)*_t26*_t418*_t541*_t593*_t616*gaa*params->c_ab[3])) + _t1355;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = _t1*(_t118*_t1379 + _t1373*_t78 + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1374*_t26*_t593*_t80*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1374*_t1449*_t26*_t80*gaa*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1374*_t26*_t593*_t80*gaa*params->c_ab[2] + 0.6e1*_hc3[0]*_t1374*_t26*_t593*_t616*_t80*gaa*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t1374*_t26*_t50*_t593*_t80*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1374*_t26*_t593*_t80*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1374*_t1449*_t26*_t50*_t80*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1374*_t1449*_t26*_t51*_t80*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1374*_t1449*_t26*_t80*gaa*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1374*_t26*_t50*_t593*_t80*gaa*params->c_ab[3] + _hc3[3]*_t1374*_t26*_t51*_t593*_t80*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1374*_t26*_t593*_t80*gaa*params->c_ab[1] + (0.3e1 / 0.2e1)*_t1374*_t26*_t593*_t616*_t80*gaa*params->c_ab[3] - _t1445*_t2288 - _t2239*_t2288 - _t2240*_t2288 - _t2242*_t2289 - _t2244*_t2290 - _t2245*_t2290 - _t2248*_t2288 - _t2249*_t2288 - _t2255*_t2289 - _t2256*_t2290 - _t2257*_t2289 - _t2258*_t2288 - _t2260*_t2288 - _t2278*_t2288 - _t2282*_t2287 - _t2285*_t2288 - _t2292*_t2293 - _t2292*_t2297 - _t2294*_t2295 - _t2294*_t2296)) + _t1380;
  const double d4F_dnb_dgaa3 = _t1*(_t1309*_t131 + _t1330*_t148 + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1310*_t133*_t26*_t593*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1310*_t133*_t1449*_t26*gbb*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1310*_t133*_t26*_t593*gbb*params->c_ab[2] + 0.6e1*_hc3[0]*_t1310*_t133*_t26*_t593*_t616*gbb*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t1310*_t133*_t26*_t50*_t593*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1310*_t133*_t26*_t593*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1310*_t133*_t1449*_t26*_t50*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1310*_t133*_t1449*_t26*_t51*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1310*_t133*_t1449*_t26*gbb*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1310*_t133*_t26*_t50*_t593*gbb*params->c_ab[3] + _hc3[3]*_t1310*_t133*_t26*_t51*_t593*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1310*_t133*_t26*_t593*gbb*params->c_ab[1] + (0.3e1 / 0.2e1)*_t1310*_t133*_t26*_t593*_t616*gbb*params->c_ab[3] - _t1445*_t2299 - _t1607*_t2298 - _t2239*_t2299 - _t2240*_t2299 - _t2242*_t2300 - _t2244*_t2301 - _t2248*_t2299 - _t2249*_t2299 - _t2255*_t2300 - _t2256*_t2301 - _t2257*_t2300 - _t2258*_t2299 - _t2260*_t2299 - _t2278*_t2299 - _t2285*_t2299 - _t2293*_t2304 - _t2295*_t2305 - _t2296*_t2305 - _t2297*_t2304 - _t2298*_t2302)) + _t1331;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = _t1*(_t1346*_t148 + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t26*_t473*_t497*_t593*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1449*_t26*_t473*_t497*gbb*params->c_ab[2] + _hc3[0]*_hc3[2]*_t133*_t497*_t583*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t26*_t473*_t497*_t593*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t133*_t209*_t497*_t583*params->c_ab[3] + 0.6e1*_hc3[0]*_t26*_t473*_t497*_t593*_t616*gbb*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t26*_t473*_t497*_t50*_t593*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t26*_t473*_t497*_t593*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1449*_t26*_t473*_t497*_t50*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1449*_t26*_t473*_t497*_t51*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1449*_t26*_t473*_t497*gbb*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t133*_t497*_t50*_t583*params->c_ab[3] + 0.2e1*_hc3[2]*_t133*_t497*_t51*_t583*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t133*_t497*_t583*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t26*_t473*_t497*_t50*_t593*gbb*params->c_ab[3] + _hc3[3]*_t26*_t473*_t497*_t51*_t593*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t26*_t473*_t497*_t593*gbb*params->c_ab[1] - _t1206*_t1240 - _t1241 - _t1242 - _t1243 - _t1244 - _t1245 - _t1246 - _t1247 - _t1248 - _t1249 - _t1250 - _t1251 - _t1254 + 0.6e1*_t133*_t209*_t497*_t50*_t583*params->c_ab[4] + _t133*_t209*_t497*_t583*params->c_ab[2] - _t1445*_t2307 - _t1607*_t2306 - _t2239*_t2307 - _t2240*_t2307 - _t2242*_t2308 - _t2244*_t2309 - _t2248*_t2307 - _t2249*_t2307 - _t2252*_t2308 - _t2255*_t2308 - _t2256*_t2309 - _t2257*_t2308 - _t2258*_t2307 - _t2260*_t2307 - _t2264*_t2308 - _t2278*_t2307 - _t2285*_t2307 - _t2286*_t2307 - _t2302*_t2306 - _t2307*_t2310 + (0.3e1 / 0.2e1)*_t26*_t473*_t497*_t593*_t616*gbb*params->c_ab[3])) + _t1347;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = _t1*(_t1354*_t148 + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1280*_t22*_t26*_t593*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1280*_t1449*_t22*_t26*gbb*params->c_ab[2] + 0.2e1*_hc3[0]*_hc3[2]*_t22*_t473*_t583*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1280*_t22*_t26*_t593*gbb*params->c_ab[2] + 0.6e1*_hc3[0]*_t1280*_t22*_t26*_t593*_t616*gbb*params->c_ab[4] + 0.6e1*_hc3[0]*_t209*_t22*_t473*_t583*params->c_ab[3] + 0.9e1*_hc3[1]*_hc3[2]*_t1280*_t22*_t26*_t50*_t593*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1280*_t22*_t26*_t593*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1280*_t1449*_t22*_t26*_t50*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1280*_t1449*_t22*_t26*_t51*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1280*_t1449*_t22*_t26*gbb*params->c_ab[1] + 0.3e1*_hc3[2]*_t22*_t473*_t50*_t583*params->c_ab[3] + 0.4e1*_hc3[2]*_t22*_t473*_t51*_t583*params->c_ab[4] + _hc3[2]*_t22*_t473*_t583*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1280*_t22*_t26*_t50*_t593*gbb*params->c_ab[3] + _hc3[3]*_t1280*_t22*_t26*_t51*_t593*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1280*_t22*_t26*_t593*gbb*params->c_ab[1] - _t1260*_t2270 - _t1260*_t2271 - _t1260*_t2272 - _t1260*_t2273 - _t1260*_t2275 - _t1260*_t2276 - _t1260*_t2277 - _t1260*_t2279 - _t1260*_t595 - _t1260*_t615 - _t1260*_t618 + (0.3e1 / 0.2e1)*_t1280*_t22*_t26*_t593*_t616*gbb*params->c_ab[3] - _t1282*_t1440*_t160 - _t1445*_t2311 + 0.12e2*_t209*_t22*_t473*_t50*_t583*params->c_ab[4] + 0.2e1*_t209*_t22*_t473*_t583*params->c_ab[2] - _t2172*_t22 - _t2239*_t2311 - _t2240*_t2311 - _t2242*_t2312 - _t2244*_t2313 - _t2245*_t2313 - _t2248*_t2311 - _t2252*_t2312 - _t2255*_t2312 - _t2256*_t2313 - _t2257*_t2312 - _t2258*_t2311 - _t2260*_t2311 - _t2264*_t2312 - _t2278*_t2311 - _t2285*_t2311 - _t2286*_t2311 - _t2310*_t2311 - _t2314*_t625 - _t2314*_t632)) + _t1355;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _hc7[8] + _t1*(_t1373*_t145 + _t1379*_t148 + _t49*(_hc5[0]*_hc5[2]*_t133*_t1359*params->c_ss[2] + 0.3e1*_hc5[0]*_t133*_t1359*_t362*params->c_ss[3] - _hc5[0]*_t2320*_t60 + (0.3e1 / 0.2e1)*_hc5[2]*_t133*_t1359*_t41*params->c_ss[3] + 0.2e1*_hc5[2]*_t133*_t1359*_t42*params->c_ss[4] + (0.1e1 / 0.2e1)*_hc5[2]*_t133*_t1359*params->c_ss[1] - _t1179*_t1788*_t2316 - _t124*_t1272*_t2319 - 0.1e1 / 0.3e1*_t1269*_t2319 + 0.6e1*_t133*_t1359*_t362*_t41*params->c_ss[4] + _t133*_t1359*_t362*params->c_ss[2] - _t151*_t2315 - _t169*_t2315 - 0.1e1 / 0.2e1*_t170*_t2317 - _t171*_t2315 - _t172*_t2315 - 0.24e2*_t1791*_t1793*_t2316 - 0.6e1*_t1791*_t473*_t536 - _t2229*_t2317 - _t2236*_t2318*_t539 - _t2318*_t533 - 0.3e1*_t2318*_t537 - _t2320*_t404 - _t2320*_t41*_t413) + _t53*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t2321*_t26*_t593*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1449*_t2321*_t26*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_hc3[2]*_t1280*_t583*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t2321*_t26*_t593*gbb*params->c_ab[2] + 0.9e1*_hc3[0]*_t1280*_t209*_t583*params->c_ab[3] + 0.6e1*_hc3[0]*_t2321*_t26*_t593*_t616*gbb*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t2321*_t26*_t50*_t593*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t2321*_t26*_t593*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1449*_t2321*_t26*_t50*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1449*_t2321*_t26*_t51*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1449*_t2321*_t26*gbb*params->c_ab[1] + (0.9e1 / 0.2e1)*_hc3[2]*_t1280*_t50*_t583*params->c_ab[3] + 0.6e1*_hc3[2]*_t1280*_t51*_t583*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[2]*_t1280*_t583*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t2321*_t26*_t50*_t593*gbb*params->c_ab[3] + _hc3[3]*_t2321*_t26*_t51*_t593*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t2321*_t26*_t593*gbb*params->c_ab[1] + 0.18e2*_t1280*_t209*_t50*_t583*params->c_ab[4] + 0.3e1*_t1280*_t209*_t583*params->c_ab[2] - _t1280*_t2247 - _t1280*_t2259 - _t1280*_t2262 - _t1280*_t2266 - 0.3e1*_t1280*_t605 - _t1280*_t633 - _t1445*_t2322 - 0.3e1 / 0.2e1*_t1474*_t2322 - 0.6e1*_t1487*_t2322 - _t1607*_t2321 - _t2239*_t2322 - _t2240*_t2322 - _t2242*_t2323 - _t2244*_t2324 - _t2245*_t2324 - _t2248*_t2322 - _t2249*_t2322 - _t2251*_t2326 - _t2252*_t2323 - _t2254*_t2327 - _t2255*_t2323 - _t2256*_t2324 - _t2257*_t2323 - _t2258*_t2322 - _t2260*_t2322 - _t2263*_t2326 - _t2264*_t2323 - _t2265*_t2327 + (0.3e1 / 0.2e1)*_t2321*_t26*_t593*_t616*gbb*params->c_ab[3] - _t2325*_t595 - _t2325*_t615 - _t2325*_t618 - _t2328*_t625 - _t2328*_t632)) + _t1380;
  const double d4F_dgaa4 = _hc6[4] + _t1*(_t40*(-_hc4[3]*_t1289*_t1293 - _t1296*_t2338 - _t1303*_t2345 + _t1303*_t2352 - _t1305*_t2338 - _t1306*_t2338 + _t1401*_t2334*_t2346 + (0.1e1 / 0.8e1)*_t155*_t2335 + (0.3e1 / 0.16e2)*_t156*_t2335 - _t2329*_t2330 + _t2329*_t2332 - _t2330*_t2336 - _t2330*_t2350 - _t2330*_t2351 + _t2332*_t2336 + _t2332*_t2350 + _t2332*_t2351 + _t2333*_t2335 + (0.1e1 / 0.4e1)*_t2335*_t61 - _t2339*_t2340 - 0.27e2 / 0.4e1*_t2340*_t568 - 0.27e2 / 0.2e1*_t2340*_t571 + _t2341*_t2342 + _t2342*_t32*_t494 + (0.3e1 / 0.2e1)*_t2342*_t568 + _t2343*_t2344 + (0.45e2 / 0.8e1)*_t2344*_t568 + (0.45e2 / 0.4e1)*_t2344*_t571 - _t2345*_t2349 + _t2347*_t2348 + (0.9e1 / 0.8e1)*_t2348*_t568 + (0.9e1 / 0.4e1)*_t2348*_t571 + _t2349*_t2352) + _t53*(_t2353*_t2363 - _t2353*_t2367 + _t2353*_t2376 + _t2353*_t2383 + _t2353*_t2384 + _t2353*_t2387 + _t2354*_t2355 + _t2354*_t2358 + _t2354*_t2362 + _t2354*_t2373 + _t2354*_t2375 + _t2356*_t2357 + _t2356*_t2361 + _t2356*_t2364 + _t2356*_t2377 + _t2359*_t2360 + _t2359*_t2374 + _t2365*_t2366 + _t2365*_t2372 - _t2368*_t2369 - _t2368*_t2382 - _t2368*_t2385 + _t2370*_t2371 + _t2370*_t2386 - _t2378*_t2379 - _t2378*_t2392 - _t2378*_t2394 - _t2380*_t2381 - _t2380*_t2393 - _t2380*_t2395 - _t2388*_t2391 - _t2389*_t2390 - _t2389*_t2397));
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = _t2419*(-_t1314*_t1335*_t213 + _t1315*_t1428*_t2401 + _t1316*_t2401*_t2410 + _t1319*_t1898 + _t1445*_t2404 - _t1485*_t2412 - _t1492*_t2412 + _t1497*_t2412 - _t1512*_t2404 + _t2355*_t2399 + _t2358*_t2399 + _t2361*_t2402 + _t2362*_t2399 + _t2363*_t2398 - _t2367*_t2398 + _t2373*_t2399 + _t2375*_t2399 + _t2376*_t2398 - _t2379*_t2411 - _t2392*_t2411 - _t2394*_t2411 - _t2396*_t2415 + _t2398*_t2400 + _t2398*_t2403 - _t2398*_t2405 + _t2398*_t2408 - _t2398*_t2417 - _t2398*_t2418 + _t2402*_t2409 + _t2406*_t2407 + _t2406*_t2413 + _t2406*_t2414 - _t2415*_t2416);
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = _t2419*(_t1445*_t2424 - _t1453*_t2381*_t2420 - _t1512*_t2424 + _t2355*_t2421 + _t2358*_t2421 + _t2361*_t2422 + _t2362*_t2421 + _t2363*_t2420 - _t2367*_t2420 + _t2371*_t2425 + _t2373*_t2421 + _t2375*_t2421 + _t2376*_t2420 + _t2377*_t2422 - _t2379*_t2426 + _t2383*_t2420 + _t2384*_t2420 + _t2386*_t2425 + _t2387*_t2420 - _t2392*_t2426 - _t2394*_t2426 - _t2396*_t2429 + _t2400*_t2420 + _t2403*_t2420 - _t2405*_t2420 + _t2408*_t2420 + _t2409*_t2422 - _t2416*_t2429 - _t2417*_t2420 - _t2418*_t2420 - _t2420*_t2427 - _t2420*_t2428 + _t2422*_t2423);
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = _t2419*(-_t1375*_t1480*_t22 + _t1445*_t2433 - _t1512*_t2433 + _t2355*_t2431 + _t2358*_t2431 + _t2361*_t2432 + _t2362*_t2431 + _t2363*_t2430 - _t2367*_t2430 + _t2373*_t2431 + _t2375*_t2431 + _t2376*_t2430 - _t2379*_t2435 + _t2384*_t2430 + _t2387*_t2430 - _t2392*_t2435 - _t2394*_t2435 - _t2396*_t2436 + _t2400*_t2430 + _t2403*_t2430 - _t2405*_t2430 + _t2407*_t2434 + _t2408*_t2430 + _t2409*_t2432 + _t2410*_t2434*_t583 + _t2413*_t2434 + _t2414*_t2434 - _t2416*_t2436 - _t2417*_t2430 - _t2418*_t2430 + _t2423*_t2432 - _t2427*_t2430 - _t2428*_t2430);
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = _hc7[4] + _t1*(_t49*((0.1e1 / 0.4e1)*_t124*_t2443 - _t1288*_t2441 - _t1303*_t2448 + _t1303*_t2453 - _t1364*_t2441 - _t1370*_t2441 - _t1371*_t2441 + (0.1e1 / 0.8e1)*_t169*_t2443 + (0.3e1 / 0.16e2)*_t170*_t2443 + _t1788*_t2346*_t2442 - _t2329*_t2437 + _t2329*_t2439 + _t2333*_t2443 - _t2339*_t2445 + _t2341*_t2446 + _t2343*_t2447 + _t2347*_t2449 - _t2437*_t2444 - _t2437*_t2451 - _t2437*_t2452 + _t2439*_t2444 + _t2439*_t2451 + _t2439*_t2452 - 0.27e2 / 0.4e1*_t2445*_t891 - 0.27e2 / 0.2e1*_t2445*_t892 + _t2446*_t41*_t494 + (0.3e1 / 0.2e1)*_t2446*_t891 + (0.45e2 / 0.8e1)*_t2447*_t891 + (0.45e2 / 0.4e1)*_t2447*_t892 - _t2448*_t2450 + (0.9e1 / 0.8e1)*_t2449*_t891 + (0.9e1 / 0.4e1)*_t2449*_t892 + _t2450*_t2453) + _t53*(_t2355*_t2455 + _t2357*_t2456 + _t2358*_t2455 + _t2360*_t2457 + _t2361*_t2456 + _t2362*_t2455 + _t2363*_t2454 + _t2364*_t2456 + _t2366*_t2458 - _t2367*_t2454 - _t2369*_t2459 + _t2371*_t2460 + _t2372*_t2458 + _t2373*_t2455 + _t2374*_t2457 + _t2375*_t2455 + _t2376*_t2454 + _t2377*_t2456 - _t2379*_t2461 - _t2381*_t2462 - _t2382*_t2459 + _t2383*_t2454 + _t2384*_t2454 - _t2385*_t2459 + _t2386*_t2460 + _t2387*_t2454 - _t2390*_t2464 - _t2391*_t2463 - _t2392*_t2461 - _t2393*_t2462 - _t2394*_t2461 - _t2395*_t2462 - _t2397*_t2464));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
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
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
