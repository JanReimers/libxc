/*
  Generated from python/gga_exc/gga_x_pbe_erf_gws.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_pbe_erf_gws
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

static inline void pbe_x_erf_gws_c1_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);

  const double f = 0.22e2*_t1 + 0.144e3*(x * x * x * x) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.576e3*(x * x * x) + 0.44e2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.1728e4*_t1 + 0.44e2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.3456e4*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.3456e4;
  out[4] = d4f_dx4;
#endif
}

static inline void pbe_x_erf_gws_c2_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.72e2*_t1 - 0.7e1;

  const double f = 0.2e1*_t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.4e1*_t2*x + 0.288e3*(x * x * x);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.1728e4*_t1 - 0.28e2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.3456e4*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.3456e4;
  out[4] = d4f_dx4;
#endif
}

static inline void pbe_x_erf_gws_c3_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x * x * x);
  const double _t2 = (x * x);
  const double _t3 = 0.2e1*_t2 - 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (x * x * x);
#endif

  const double f = -0.864e3*_t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.3456e4*_t3*_t4 - 0.3456e4*pow(x, 0.5e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.31104e5*_t1 - 0.10368e5*_t2*_t3;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.20736e5*_t3*x - 0.165888e6*_t4;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.20736e5 - 0.622080e6*_t2;
  out[4] = d4f_dx4;
#endif
}

static inline void pbe_x_erf_gws_c4_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (x * x * x * x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t3);
  const double _t5 = 0.8e1*_t4;
  const double _t6 = -0.24e2*_t1 + 0.32e2*_t2 + _t5*x - 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (x * x * x);
  const double _t8 = exp(-(0.1e1 / 0.4e1)/_t1);
  const double _t9 = _t3*_t8;
  const double _t10 = _t5 + 0.128e3*_t7 - 0.8e1*_t9 - 0.48e2*x;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t8/_t2;
  const double _t12 = 0.384e3*_t1 - 0.4e1*_t11 - 0.48e2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.16e2*_t8/pow(x, 0.5e1) - 0.2e1*_t8/pow(x, 0.7e1) + 0.768e3*x;
#endif

  const double f = _t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*_t10 + 0.2e1*_t6*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t1*_t12 - 0.48e2*_t1 + 0.4e1*_t10*x + 0.64e2*_t2 + 0.16e2*_t4*x - 0.6e1;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t1*_t13 + 0.6e1*_t12*x + 0.48e2*_t4 + 0.768e3*_t7 - 0.48e2*_t9 - 0.288e3*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t1*(-0.80e2*_t8/pow(x, 0.6e1) + 0.22e2*_t8/pow(x, 0.8e1) - _t8/pow(x, 0.10e2) + 0.768e3) + 0.4608e4*_t1 - 0.48e2*_t11 + 0.8e1*_t13*x - 0.576e3;
  out[4] = d4f_dx4;
#endif
}

static inline void invexp_b(const xc_func_type *p, double mu_t, double *out) {

  const double _t1 = 0.4e1*(mu_t * mu_t);
  const double _t2 = -0.1e1/log(XC_EPSILON);
  const double _t3 = _t1 <= _t2;
  const double _t4 = _t2 > _t1;
  const double _t5 = my_piecewise3(_t4, _t2, _t1);
  const double _t6 = exp(-0.1e1/_t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t4, 0, 0.8e1*mu_t);
  const double _t8 = _t6/(_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = my_piecewise3(_t4, 0, 0.8e1);
  const double _t10 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t11 = _t6*(_t7 * _t7);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (_t5 * _t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = pow(_t5, -0.6e1);
  const double _t15 = _t6*(_t7 * _t7 * _t7);
  const double _t16 = pow(_t5, -0.5e1);
  const double _t17 = 0.6e1*_t15;
  const double _t18 = 0.3e1*_t10;
  const double _t19 = _t6*_t7*_t9;
  const double _t20 = 0.6e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _t6*(_t9 * _t9);
  const double _t22 = _t6*(_t7 * _t7 * _t7 * _t7);
  const double _t23 = _t11*_t9;
#endif

  const double f = my_piecewise3(_t3, 0, _t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = my_piecewise3(_t3, 0, _t7*_t8);
  out[1] = df_dmu_t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmu_t2 = my_piecewise3(_t3, 0, -0.2e1*_t11*_t13 + _t12 + _t8*_t9);
  out[2] = d2f_dmu_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmu_t3 = my_piecewise3(_t3, 0, _t10*_t17 + _t14*_t15 - _t16*_t17 + _t18*_t19 - _t19*_t20);
  out[3] = d3f_dmu_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmu_t4 = my_piecewise3(_t3, 0, 0.36e2*_t12*_t9 + 0.36e2*_t14*_t22 + 0.6e1*_t14*_t23 - 0.24e2*_t16*_t22 - 0.36e2*_t16*_t23 + _t18*_t21 - _t20*_t21 - 0.12e2*_t22/pow(_t5, 0.7e1) + _t22/pow(_t5, 0.8e1));
  out[4] = d4f_dmu_t4;
#endif
}

static inline void pbe_x_erf_gws_bb(const xc_func_type *p, double mu_t, double ie, double *out) {

  double _hc0[5];
  pbe_x_erf_gws_c4_b(p, mu_t, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_c3_b(p, mu_t, _hc1);
  double _hc2[5];
  pbe_x_erf_gws_c1_b(p, mu_t, _hc2);
  double _hc3[5];
  pbe_x_erf_gws_c2_b(p, mu_t, _hc3);
  const double _t1 = -_hc2[0]*ie + _hc3[0];
  const double _t2 = 0.54e2*_hc0[0] + _hc1[0]*ie;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
  const double _t5 = _t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc1[0]*_t4;
  const double _t7 = 0.2e1*_t6;
  const double _t8 = ((_hc1[0]) * (_hc1[0]));
  const double _t9 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t10 = _t8*_t9;
  const double _t11 = 0.2e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 0.6e1*_t10;
  const double _t13 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t14 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t15 = _t13*_t14;
  const double _t16 = 0.6e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t1/pow(_t2, 0.5e1);
  const double _t18 = 0.24e2*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = -_hc2[1]*ie + _hc3[1];
  const double _t20 = _hc1[1]*ie;
  const double _t21 = -0.54e2*_hc0[1] - _t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc2[0]*_t4;
  const double _t23 = _hc1[0]*_t21;
  const double _t24 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.2e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc1[1]*_t26;
  const double _t28 = 0.4e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc2[0]*_t9;
  const double _t31 = 0.4e1*_t23;
  const double _t32 = 0.6e1*_t21;
  const double _t33 = _t1*_t14;
  const double _t34 = _t33*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _hc1[1]*_t30;
  const double _t36 = _hc2[0]*_t14;
  const double _t37 = _t21*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = -_hc2[2]*ie + _hc3[2];
  const double _t39 = _hc1[2]*ie;
  const double _t40 = -0.54e2*_hc0[2] - _t39;
  const double _t41 = _t21*_t4;
  const double _t42 = -0.108e3*_hc0[1] - 0.2e1*_t20;
  const double _t43 = _t21*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t19*_t4;
  const double _t45 = _t19*_t9;
  const double _t46 = _t24*_t40;
  const double _t47 = _t21*_t24;
  const double _t48 = _t33*_t43;
  const double _t49 = 0.3e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc1[1]*_t4;
  const double _t51 = _hc1[0]*_t45;
  const double _t52 = 0.4e1*_t26;
  const double _t53 = _t23*_t9;
  const double _t54 = _t30*_t42;
  const double _t55 = _hc1[1]*_t42;
  const double _t56 = 0.6e1*_hc1[0];
  const double _t57 = _t14*_t19;
  const double _t58 = 0.6e1*_t40;
  const double _t59 = _t36*_t43;
  const double _t60 = _t17*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = -_hc2[3]*ie + _hc3[3];
  const double _t62 = _hc1[3]*ie;
  const double _t63 = -0.54e2*_hc0[3] - _t62;
  const double _t64 = 0.3e1*_t38;
  const double _t65 = 0.3e1*_t44;
  const double _t66 = -0.108e3*_hc0[2] - 0.2e1*_t39;
  const double _t67 = _t21*_t66;
  const double _t68 = 0.3e1*_t45;
  const double _t69 = -0.162e3*_hc0[1] - 0.3e1*_t20;
  const double _t70 = _t33*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _t4*_t40;
  const double _t72 = 0.3e1*_hc2[1];
  const double _t73 = 0.6e1*_t38;
  const double _t74 = _t43*_t9;
  const double _t75 = _t43*_t57;
  const double _t76 = _t11*_t14*_t69;
  const double _t77 = _t60*_t69;
  const double _t78 = _t40*_t42;
  const double _t79 = 0.3e1*_t26;
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_die = -_hc1[0]*_t5 - _hc2[0]*_t3;
  out[1] = df_die;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_die2 = _hc2[0]*_t7 + _t10*_t11;
  out[2] = d2f_die2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_die3 = -_hc2[0]*_t12 - _t1*_t16;
  out[3] = d3f_die3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_die4 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t18 + 0.24e2*_hc2[0]*_t15;
  out[4] = d4f_die4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = _t19*_t3 + _t21*_t5;
  out[5] = df_dmu_t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmu_t_die = -_hc1[1]*_t5 - _hc2[1]*_t3 - _t19*_t6 - _t21*_t22 - _t23*_t24;
  out[6] = d2f_dmu_t_die;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmu_t_die2 = _hc2[1]*_t7 + _t10*_t29 + _t22*_t25 + _t27*_t28 + _t30*_t31 + _t32*_t34;
  out[7] = d3f_dmu_t_die2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmu_t_die3 = -0.12e2*_hc1[0]*_t35 - 0.18e2*_hc1[1]*_t34 - _hc2[1]*_t12 - _t13*_t18*_t21 - _t16*_t19 - 0.18e2*_t36*_t37;
  out[8] = d4f_dmu_t_die3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmu_t2 = _t26*_t43 + _t29*_t41 + _t3*_t38 + _t40*_t5;
  out[9] = d2f_dmu_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmu_t2_die = -_hc1[0]*_t46 - _hc1[1]*_t47 - _hc1[2]*_t5 - 0.2e1*_hc2[1]*_t41 - _hc2[2]*_t3 - _t22*_t40 - _t25*_t44 - _t27*_t42 - _t30*_t43 - _t31*_t45 - _t38*_t6 - _t48*_t49;
  out[10] = d3f_dmu_t2_die;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmu_t2_die2 = _hc1[0]*_hc1[2]*_t52 + ((_hc1[1]) * (_hc1[1]))*_t52 + 0.12e2*_hc1[1]*_t23*_t33 + 0.8e1*_hc1[1]*_t51 + 0.2e1*_hc1[2]*_t22 + 0.4e1*_hc2[1]*_t50 + 0.8e1*_hc2[1]*_t53 + _hc2[2]*_t7 + 0.2e1*_t10*_t38 + 0.4e1*_t21*_t35 + _t25*_t54 + _t28*_t30*_t40 + _t33*_t55*_t56 + _t34*_t58 + 0.12e2*_t37*_t57 + _t56*_t59 + 0.12e2*_t60*_t8;
  out[11] = d4f_dmu_t2_die2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmu_t3 = _t26*_t67 + _t3*_t61 + _t40*_t65 + _t41*_t64 + _t42*_t46 + _t43*_t68 + _t43*_t70 + _t5*_t63;
  out[12] = d3f_dmu_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmu_t3_die = -_hc1[0]*_t24*_t63 - _hc1[0]*_t33*_t42*_t58 - 0.9e1*_hc1[0]*_t75 - _hc1[1]*_t21*_t76 - _hc1[1]*_t32*_t45 - 0.3e1*_hc1[1]*_t48 - _hc1[2]*_t24*_t42 - _hc1[2]*_t47 - _hc1[2]*_t65 - _hc1[3]*_t5 - 0.3e1*_hc2[2]*_t41 - _hc2[3]*_t3 - _t22*_t63 - 0.4e1*_t27*_t40 - _t27*_t66 - _t28*_t77 - _t30*_t67 - _t33*_t49*_t67 - 0.2e1*_t40*_t54 - _t50*_t64 - _t51*_t58 - _t53*_t73 - _t55*_t68 - _t55*_t70 - _t59*_t69 - _t6*_t61 - _t71*_t72 - _t72*_t74;
  out[13] = d4f_dmu_t3_die;
  const double d4f_dmu_t4 = _t21*_t26*(-0.108e3*_hc0[3] - 0.2e1*_t62) + _t3*(-_hc2[4]*ie + _hc3[4]) + _t40*_t66*_t79 + 0.4e1*_t41*_t61 + _t42*_t63*_t79 + 0.4e1*_t44*_t63 + 0.4e1*_t45*_t67 + 0.8e1*_t45*_t78 + _t48*(-0.162e3*_hc0[2] - 0.3e1*_t39) + _t5*(-0.54e2*_hc0[4] - _hc1[4]*ie) + _t67*_t76 + 0.4e1*_t69*_t75 + 0.3e1*_t70*_t78 + _t71*_t73 + _t73*_t74 + _t77*(-0.216e3*_hc0[1] - 0.4e1*_t20);
  out[14] = d4f_dmu_t4;
#endif
}

static inline void pbe_x_erf_gws_b(const xc_func_type *p, double mu_t, double *out) {

  double _hc0[5];
  invexp_b(p, mu_t, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_bb(p, mu_t, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = _hc0[1]*_hc1[2] + _hc1[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = _hc0[1]*_hc1[7] + _hc1[10];
  const double _t3 = 0.2e1*_hc0[2];
  const double _t4 = _hc0[1]*_hc1[3] + _hc1[7];
  const double _t5 = _hc0[1]*_t4 + _hc0[2]*_hc1[2] + _t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t6 = _hc0[1]*_hc1[11] + _hc1[13];
  const double _t7 = _hc0[1]*_hc1[8] + _hc1[11];
  const double _t8 = _hc0[1]*_t7 + _hc0[2]*_hc1[7] + _t6;
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = _hc0[1]*_hc1[1] + _hc1[5];
  out[1] = df_dmu_t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmu_t2 = _hc0[1]*_hc1[6] + _hc0[1]*_t1 + _hc0[2]*_hc1[1] + _hc1[9];
  out[2] = d2f_dmu_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmu_t3 = _hc0[1]*_hc1[10] + _hc0[1]*_t2 + _hc0[1]*_t5 + _hc0[2]*_hc1[6] + _hc0[3]*_hc1[1] + _hc1[12] + _t1*_t3;
  out[3] = d3f_dmu_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmu_t4 = _hc0[1]*_hc1[13] + _hc0[1]*_t6 + _hc0[1]*_t8 + _hc0[1]*(_hc0[1]*(_hc0[1]*(_hc0[1]*_hc1[4] + _hc1[8]) + _hc0[2]*_hc1[3] + _t7) + _hc0[3]*_hc1[2] + _t3*_t4 + _t8) + _hc0[2]*_hc1[10] + 0.3e1*_hc0[2]*_t5 + _hc0[3]*_hc1[6] + 0.3e1*_hc0[3]*_t1 + _hc0[4]*_hc1[1] + _hc1[14] + _t2*_t3;
  out[4] = d4f_dmu_t4;
#endif
}

static inline void pbe_x_erf_gws_kappa_fx(const xc_func_type *p, double rs, double z, double *out) {
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);


  const double f = params->kappa;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

static inline void pbe_x_erf_gws_b_asymp(const xc_func_type *p, double a, double *out) {

  const double _t1 = pow(a, -0.16e2);
  const double _t2 = pow(a, -0.14e2);
  const double _t3 = pow(a, -0.12e2);
  const double _t4 = pow(a, -0.10e2);
  const double _t5 = pow(a, -0.8e1);
  const double _t6 = pow(a, -0.6e1);
  const double _t7 = (0.1e1 / (a * a * a * a));
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = pow(a, -0.17e2);
  const double _t9 = pow(a, -0.15e2);
  const double _t10 = pow(a, -0.13e2);
  const double _t11 = pow(a, -0.11e2);
  const double _t12 = pow(a, -0.9e1);
  const double _t13 = pow(a, -0.7e1);
  const double _t14 = pow(a, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = pow(a, -0.18e2);
#endif

  const double f = (0.623087515283e12 / 0.305948098151055360000000e24)*_t1 - 0.14180177569e11 / 0.74987278958592000000e20*_t2 + (0.128912159e9 / 0.14878428364800000e17)*_t3 - 0.11410897e8 / 0.42918543360000e14*_t4 + (0.12791e5 / 0.2322432000e10)*_t5 - 0.23e2 / 0.358400e6*_t6 - 0.1e1 / 0.17280e5*_t7 + (0.1e1 / 0.72e2)/(a * a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.128912159e9 / 0.1239869030400000e16*_t10 + (0.11410897e8 / 0.4291854336000e13)*_t11 - 0.12791e5 / 0.290304000e9*_t12 + (0.69e2 / 0.179200e6)*_t13 + (0.1e1 / 0.4320e4)*_t14 - 0.623087515283e12 / 0.19121756134440960000000e23*_t8 + (0.14180177569e11 / 0.5356234211328000000e19)*_t9 - (0.1e1 / 0.36e2)/(a * a * a);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -0.14180177569e11 / 0.357082280755200000e18*_t1 + (0.623087515283e12 / 0.1124809184378880000000e22)*_t15 + (0.128912159e9 / 0.95374540800000e14)*_t2 - 0.11410897e8 / 0.390168576000e12*_t3 + (0.12791e5 / 0.32256000e8)*_t4 - 0.69e2 / 0.25600e5*_t5 - 0.1e1 / 0.864e3*_t6 + (0.1e1 / 0.12e2)*_t7;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = (0.11410897e8 / 0.32514048000e11)*_t10 - 0.12791e5 / 0.3225600e7*_t11 + (0.69e2 / 0.3200e4)*_t12 + (0.1e1 / 0.144e3)*_t13 - 0.1e1 / 0.3e1*_t14 + (0.14180177569e11 / 0.22317642547200000e17)*_t8 - 0.128912159e9 / 0.6812467200000e13*_t9 - (0.623087515283e12 / 0.62489399132160000000e20)/pow(a, 0.19e2);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = (0.128912159e9 / 0.454164480000e12)*_t1 - 0.241063018673e12 / 0.22317642547200000e17*_t15 - 0.148341661e9 / 0.32514048000e11*_t2 + (0.140701e6 / 0.3225600e7)*_t3 - 0.621e3 / 0.3200e4*_t4 - 0.7e1 / 0.144e3*_t5 + (0.5e1 / 0.3e1)*_t6 + (0.11838662790377e14 / 0.62489399132160000000e20)/pow(a, 0.20e2);
  out[4] = d4f_da4;
#endif
}

static inline void pbe_x_erf_gws_b_smooth(const xc_func_type *p, double mu_t, double *out) {

  const double _t1 = mu_t > 0.2e1;
  const double _t2 = mu_t >= 0.2e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t4 = my_piecewise3(_t1, 0, 0.1e1);
#endif
  double _hc0[5];
  pbe_x_erf_gws_b_asymp(p, my_piecewise3(_t1, mu_t, 0.2e1), _hc0);
  double _hc1[5];
  pbe_x_erf_gws_b(p, my_piecewise3(_t1, 0.2e1, mu_t), _hc1);

  const double f = my_piecewise3(_t2, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = my_piecewise3(_t2, _hc0[1]*_t3, _hc1[1]*_t4);
  out[1] = df_dmu_t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmu_t2 = my_piecewise3(_t2, _hc0[2]*(_t3 * _t3), _hc1[2]*(_t4 * _t4));
  out[2] = d2f_dmu_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmu_t3 = my_piecewise3(_t2, _hc0[3]*(_t3 * _t3 * _t3), _hc1[3]*(_t4 * _t4 * _t4));
  out[3] = d3f_dmu_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmu_t4 = my_piecewise3(_t2, _hc0[4]*(_t3 * _t3 * _t3 * _t3), _hc1[4]*(_t4 * _t4 * _t4 * _t4));
  out[4] = d4f_dmu_t4;
#endif
}

static inline void pbe_x_erf_gws_b_mod(const xc_func_type *p, double mu_t, double *out) {
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  double _hc0[5];
  pbe_x_erf_gws_b_smooth(p, mu_t, _hc0);
  const double _t1 = (mu_t * mu_t);
  const double _t2 = exp(-_t1*params->ax);
  const double _t3 = _t2*params->b_PBE;
  const double _t4 = (0.81e2 / 0.7e1)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*params->ax;
  const double _t6 = (0.162e3 / 0.7e1)*_hc0[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc0[1]*_t5;
  const double _t8 = ((params->ax) * (params->ax));
  const double _t9 = _hc0[0]*_t3;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[2]*_t5;
  const double _t12 = (mu_t * mu_t * mu_t);
  const double _t13 = ((params->ax) * (params->ax) * (params->ax));
  const double _t14 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = _hc0[1]*_t3;
#endif

  const double f = _hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = (0.81e2 / 0.7e1)*_hc0[1]*_t2*params->b_PBE - _t6*mu_t;
  out[1] = df_dmu_t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmu_t2 = _hc0[2]*_t4 + (0.324e3 / 0.7e1)*_t1*_t10 - _t6 - 0.324e3 / 0.7e1*_t7*mu_t;
  out[2] = d2f_dmu_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmu_t3 = (0.972e3 / 0.7e1)*_hc0[0]*_t2*_t8*mu_t*params->b_PBE + (0.972e3 / 0.7e1)*_hc0[1]*_t1*_t2*_t8*params->b_PBE + (0.81e2 / 0.7e1)*_hc0[3]*_t2*params->b_PBE - 0.486e3 / 0.7e1*_t11*mu_t - 0.648e3 / 0.7e1*_t12*_t14 - 0.486e3 / 0.7e1*_t7;
  out[3] = d3f_dmu_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmu_t4 = (0.1944e4 / 0.7e1)*_hc0[2]*_t1*_t3*_t8 - 0.648e3 / 0.7e1*_hc0[3]*_t5*mu_t + _hc0[4]*_t4 - 0.3888e4 / 0.7e1*_t1*_t14 + (0.972e3 / 0.7e1)*_t10 - 0.972e3 / 0.7e1*_t11 - 0.2592e4 / 0.7e1*_t12*_t13*_t15 + (0.3888e4 / 0.7e1)*_t15*_t8*mu_t + (0.1296e4 / 0.7e1)*_t9*(mu_t * mu_t * mu_t * mu_t)*((params->ax) * (params->ax) * (params->ax) * (params->ax));
  out[4] = d4f_dmu_t4;
#endif
}

static inline void nu_2(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = POW_1_3(0.12e2);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t4*_t5*p->cam_omega;
  const double _t7 = (0.1e1 / 0.6e1)*_t6;
  const double _t8 = _t7/_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t10 = _t7/(_t3 * _t3);
  const double _t11 = _t10*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = _t10*_t12;
  const double _t14 = (_t9 * _t9);
  const double _t15 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = my_piecewise3(_t2, 0, (0.10e2 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = _t10*_t16;
  const double _t18 = _t6/(_t3 * _t3 * _t3 * _t3);
  const double _t19 = _t18*(_t9 * _t9 * _t9);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t15*_t6*rs;
#endif

  const double f = _t8*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t11*rs;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t13*rs + (0.1e1 / 0.3e1)*_t14*_t15*_t4*_t5*p->cam_omega*rs;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t12*_t15*_t4*_t5*_t9*p->cam_omega*rs - _t17*rs - _t19*rs;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_t10*rs*my_piecewise3(_t2, 0, -(0.80e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (_t12 * _t12)*_t20 - 0.6e1*_t12*_t14*_t18*rs + (0.4e1 / 0.3e1)*_t16*_t20*_t9 + 0.4e1*_t6*(_t9 * _t9 * _t9 * _t9)*rs/pow(_t3, 0.5e1);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t11;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t13 + (0.1e1 / 0.3e1)*_t14*_t15*_t4*_t5*p->cam_omega;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _t12*_t15*_t4*_t5*_t9*p->cam_omega - _t17 - _t19;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

static inline void pbe_x_erf_gws_Fx(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  nu_2(p, rs, z, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_b_mod(p, _hc0[0], _hc1);
  double _hc2[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc2);
  const double _t1 = (s * s);
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc2[0] + _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = ((_hc2[0]) * (_hc2[0]));
  const double _t6 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc1[0]) * (_hc1[0]));
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t10 = 0.8e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.24e2*_t9;
  const double _t12 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (s * s * s);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t15 = _t13*_t14;
  const double _t16 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (s * s * s * s);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = pow(_t3, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _hc1[1]*_t1;
  const double _t20 = _t19*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc2[0]*_t9;
  const double _t22 = _hc0[1]*_hc1[1];
  const double _t23 = _t21*_t22;
  const double _t24 = 0.4e1*_hc1[0]*_t13;
  const double _t25 = _hc2[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.2e1*_hc1[1];
  const double _t27 = _t25*_t26;
  const double _t28 = 0.20e2*_t2;
  const double _t29 = 0.24e2*_hc2[0];
  const double _t30 = _t29*_t7;
  const double _t31 = _t14*_t17;
  const double _t32 = _t30*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.48e2*_hc1[0]*s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = pow(s, 0.5e1);
  const double _t35 = _hc2[0]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = 0.192e3*_t16*_t18*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = ((_hc1[1]) * (_hc1[1]));
  const double _t39 = _t37*_t38;
  const double _t40 = _t17*_t21;
  const double _t41 = 0.2e1*_t40;
  const double _t42 = _hc0[2]*_hc1[1];
  const double _t43 = _t1*_t42;
  const double _t44 = _hc1[2]*_t37;
  const double _t45 = _t1*_t44;
  const double _t46 = -_t43 - _t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc2[0]*_t39;
  const double _t48 = _t10*_t13;
  const double _t49 = 0.12e2*_t14;
  const double _t50 = 0.2e1*_t42;
  const double _t51 = 0.2e1*_t44;
  const double _t52 = -_t50*s - _t51*s;
  const double _t53 = _t21*_t46;
  const double _t54 = 0.4e1*s;
  const double _t55 = _hc1[0]*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t1*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = pow(s, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = 0.96e2*_t18*_t7;
  const double _t59 = _t1*_t14*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t61 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t62 = _t60*_t61;
  const double _t63 = 0.6e1*_t14;
  const double _t64 = _hc2[0]*_t57;
  const double _t65 = _t63*_t64;
  const double _t66 = _t19*_t21;
  const double _t67 = -0.2e1*_t43 - 0.2e1*_t45;
  const double _t68 = _hc0[1]*_t67;
  const double _t69 = 0.4e1*_hc0[1];
  const double _t70 = _t19*_t69;
  const double _t71 = _hc0[3]*_t19;
  const double _t72 = _hc1[3]*_t60;
  const double _t73 = _t1*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _hc1[2]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.3e1*_t74;
  const double _t76 = _hc0[1]*_hc0[2];
  const double _t77 = -_t71 - _t73 - _t75*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = 0.36e2*_t14*_t35;
  const double _t79 = _hc1[0]*_hc2[0];
  const double _t80 = 0.48e2*_t18*_t79*pow(s, 0.7e1);
  const double _t81 = -_t42*_t54 - _t44*_t54;
  const double _t82 = _t66*_t69;
  const double _t83 = _t26*s;
  const double _t84 = 0.6e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = 0.2e1*s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _t21*_t83;
  const double _t87 = _hc2[0]*_t10;
  const double _t88 = _t22*_t87*s;
  const double _t89 = 0.6e1*_t79;
  const double _t90 = _hc1[0]*_t15*_t22*_t29;
  const double _t91 = _t21*_t55;
  const double _t92 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t93 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t18*_t29*pow(s, 0.8e1);
  const double _t94 = _t31*_t47;
  const double _t95 = -0.6e1*_t43 - 0.6e1*_t45;
  const double _t96 = _t17*_t63;
  const double _t97 = _t67*_t96;
  const double _t98 = 0.18e2*_t94;
  const double _t99 = -0.2e1*_t71 - 0.2e1*_t73 - _t74*_t84;
  const double _t100 = 0.3e1*_t67;
  const double _t101 = _hc1[4]*_t1;
  const double _t102 = _t69*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc1[3]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _t103*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = _hc0[5]*_hc1[1];
  const double _t106 = _t21*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t105*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t108 = _hc0[1]*_hc0[5];
  const double _t109 = _t108*_t38;
  const double _t110 = _hc0[6]*_t19;
  const double _t111 = _t108*_t74;
  const double _t112 = -_t110 - _t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc2[0]*_t109;
  const double _t114 = _hc1[0]*_t35*_t49;
  const double _t115 = _hc0[6]*_t26;
  const double _t116 = _hc1[2]*_t108;
  const double _t117 = -_t115*s - _t116*_t85;
  const double _t118 = _t112*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _t58*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _hc0[5]*_t37;
  const double _t121 = _t120*_t61;
  const double _t122 = _hc0[5]*_t66;
  const double _t123 = _hc0[7]*_t19;
  const double _t124 = _hc0[5]*_t74;
  const double _t125 = _hc0[2]*_t124;
  const double _t126 = 0.2e1*_t74;
  const double _t127 = _t103*_t120;
  const double _t128 = -_hc0[1]*_hc0[6]*_t126 - _t123 - _t125 - _t127;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _t105*_t15;
  const double _t130 = _t129*_t89;
  const double _t131 = _hc0[6]*_t54;
  const double _t132 = _hc1[2]*_t131;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = _hc1[2]*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t134 = _hc1[3]*_t85;
  const double _t135 = _hc0[5]*_t60;
  const double _t136 = _t113*_t31;
  const double _t137 = _t103*_t108;
  const double _t138 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t139 = ((_hc0[5]) * (_hc0[5]));
  const double _t140 = _t139*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _hc1[2]*_t139;
  const double _t142 = _hc2[0]*_t140;
  const double _t143 = _hc0[1]*_t139;
  const double _t144 = _t26*_t40;
  const double _t145 = _t143*_t61;
  const double _t146 = 0.2e1*_t124;
  const double _t147 = _t103*_t139;
  const double _t148 = _hc0[1]*_t147;
  const double _t149 = -_hc0[6]*_t146 - _t148;
  const double _t150 = -0.2e1*_t110 - 0.2e1*_t111;
  const double _t151 = 0.2e1*_t118;
  const double _t152 = _hc1[1]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t153 = _t143*_t152;
  const double _t154 = 0.12e2*_t112;
  const double _t155 = _t139*_t37;
  const double _t156 = _t142*_t31;
  const double _t157 = 0.4e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t159 = 0.6e1*_t40;
  const double _t160 = _t152*_t158;
  const double _t161 = _t158*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = _hc0[1]*_t158;
  const double _t163 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _hc2[0]*(-_hc2[0]/_t3 + 0.1e1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2e1*_hc1[0]*_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.2e1*_hc1[0]*_t4*_t5 - _t1*_t10*_t8;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_t12*s + 0.48e2*_t15*_t16*_t5;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.384e3*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t17*_t18*_t5 + 0.288e3*_t1*_t14*_t16*_t5 - _t12;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc2[0]*(0.2e1*_hc0[1]*_hc1[1]*_hc2[0]*_t4*s - _t23*_t24);
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc2[0]*(_hc0[1]*_t27 + _t22*_t32 - _t23*_t28);
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _hc2[0]*(0.216e3*_hc0[1]*_hc1[1]*_hc2[0]*_t13*_t14*_t7 - _t22*_t36 - _t23*_t33);
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[0]*(-_t25*_t46 - _t39*_t41);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc2[0]*(_hc1[0]*_t34*_t47*_t49 - _t25*_t52 - _t47*_t48 + _t53*_t55);
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc2[0]*(0.108e3*_hc1[0]*_hc2[0]*_t14*_t17*_t37*_t38 + 0.4e1*_hc1[0]*_hc2[0]*_t46*_t9 + 0.8e1*_hc1[0]*_hc2[0]*_t52*_t9*s - _t25*(-_t50 - _t51) - _t46*_t59 - _t47*_t56 - _t47*_t57*_t58);
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[0]*(-_t25*_t77 + _t53*_t70 + _t62*_t65 + _t66*_t68);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc2[0]*(_hc0[1]*_t66*_t81 - _hc1[1]*_t15*_t68*_t89 - _t25*(-_hc0[3]*_t83 - _hc1[2]*_t84*s - _t72*_t85) + _t46*_t88 - _t46*_t90 + _t52*_t82 + _t62*_t78 - _t62*_t80 + _t68*_t86 + _t77*_t91);
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc2[0]*(0.6e1*_hc0[1]*_hc1[1]*_hc2[0]*_t1*_t77*_t9 + _hc0[1]*_hc1[1]*_hc2[0]*_t1*_t9*_t99 - _t100*_t53 - _t25*(-((_hc0[2]) * (_hc0[2]))*_t75 - 0.6e1*_hc0[2]*_t104 - _hc0[3]*_t102 - _hc0[4]*_t19 - _t101*_t92) - _t46*_t98 - _t47*_t97 - _t92*_t93 - _t94*_t95);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t20;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc2[0]*(0.2e1*_hc0[5]*_hc1[1]*_hc2[0]*_t4*s - _t105*_t106);
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc2[0]*(_hc0[5]*_t27 + _t105*_t32 - _t107*_t28);
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc2[0]*(0.216e3*_hc0[5]*_hc1[1]*_hc2[0]*_t13*_t14*_t7 - _t105*_t36 - _t107*_t33);
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[0]*(-_t109*_t41 - _t112*_t25);
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc2[0]*(_t109*_t114 - _t113*_t48 - _t117*_t25 + _t118*_t55);
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _hc2[0]*(0.108e3*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t14*_t17*_t38 + 0.4e1*_hc1[0]*_hc2[0]*_t112*_t9 + 0.8e1*_hc1[0]*_hc2[0]*_t117*_t9*s - _t109*_t119 - _t112*_t59 - _t113*_t56 - _t25*(-_t115 - 0.2e1*_t116));
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[0]*(_t118*_t70 + _t121*_t65 + _t122*_t67 - _t128*_t25);
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc2[0]*(_hc0[5]*_t21*_t67*_t83 + _t112*_t88 - _t112*_t90 + _t117*_t82 + _t121*_t78 - _t121*_t80 + _t122*_t81 + _t128*_t91 - _t130*_t67 - _t25*(-_hc0[1]*_t132 - _hc0[2]*_hc0[5]*_t133 - _hc0[7]*_t83 - _t120*_t134));
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc2[0]*(0.6e1*_hc0[1]*_hc1[1]*_hc2[0]*_t1*_t128*_t9 + _hc0[5]*_hc1[1]*_hc2[0]*_t1*_t9*_t99 - _t100*_t118 - _t112*_t98 - _t113*_t97 - _t135*_t93 - _t136*_t95 - _t25*(-_hc0[1]*_hc0[7]*_t75 - _hc0[2]*_hc0[6]*_t75 - 0.3e1*_hc0[2]*_t137 - _hc0[3]*_t124 - _hc0[8]*_t19 - _t101*_t135 - _t104*_t138));
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*(_hc1[2]*_hc2[0]*_t1*_t139*_t4 - _t140*_t41);
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc2[0]*(-_t106*_t141 + _t114*_t140 + _t133*_t139*_t25 - _t142*_t48);
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc2[0]*(0.108e3*_hc1[0]*_hc2[0]*_t139*_t14*_t17*_t38 + 0.24e2*_hc1[2]*_hc2[0]*_t139*_t14*_t17*_t7 + 0.2e1*_hc1[2]*_hc2[0]*_t139*_t4 - _t119*_t140 - _t141*_t21*_t28 - _t142*_t56);
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[0]*(_hc0[5]*_t151*_t19 - _hc1[2]*_t143*_t144 + _t122*_t150 + _t145*_t65 - _t149*_t25);
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc2[0]*(_hc0[5]*_t150*_t86 - _hc2[0]*_t153*_t48 + _t105*_t118*_t54 + _t114*_t153 + 0.2e1*_t117*_t122 + _t122*(-_hc1[1]*_t131 - _t116*_t54) - _t129*_t154*_t79 - _t130*_t150 + _t145*_t78 - _t145*_t80 + _t149*_t91 - _t25*(-_hc0[5]*_t132 - _t134*_t143));
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc2[0]*(0.4e1*_hc0[1]*_hc1[1]*_hc2[0]*_t1*_t149*_t9 + 0.2e1*_hc0[5]*_hc1[1]*_hc2[0]*_t1*_t128*_t9 + _hc0[5]*_hc1[1]*_hc2[0]*_t1*_t9*(-_hc0[6]*_t102 - 0.2e1*_t123 - 0.2e1*_t125 - 0.2e1*_t127) + _hc1[2]*_hc2[0]*_t1*_t139*_t67*_t9 + 0.6e1*_hc1[2]*_hc2[0]*_t139*_t14*_t37*_t38*_t57 - _t113*_t150*_t96 - _t136*_t154 - _t150*_t151 - _t155*_t93 - _t156*_t95 - _t25*(-_hc0[2]*_t147 - ((_hc0[6]) * (_hc0[6]))*_t126 - _hc0[7]*_t146 - _t101*_t155 - _t137*_t157));
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[0]*(_t103*_t158*_t25 - _t159*_t160 + _t161*_t65);
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc2[0]*(0.36e2*_hc1[0]*_hc1[1]*_hc1[2]*_hc2[0]*_t14*_t158*_t34 + 0.2e1*_hc1[3]*_hc2[0]*_t158*_t4*s - _hc1[3]*_t106*_t158 - _hc2[0]*_t11*_t13*_t160 + 0.36e2*_hc2[0]*_t14*_t158*_t34*_t61 - _t161*_t80);
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc2[0]*(0.18e2*_hc0[1]*_hc1[2]*_hc2[0]*_t14*_t158*_t38*_t57 + 0.4e1*_hc0[5]*_hc1[1]*_hc2[0]*_t1*_t149*_t9 + _hc0[5]*_hc1[1]*_hc2[0]*_t1*_t9*(-_t124*_t157 - 0.2e1*_t148) + 0.2e1*_hc1[2]*_hc2[0]*_t1*_t112*_t139*_t9 + 0.2e1*_hc1[2]*_hc2[0]*_t1*_t139*_t150*_t9 - _hc1[3]*_t144*_t162 - _t112*_t142*_t96 - 0.3e1*_t150*_t156 - 0.2e1*_t156*(-_t108*_t75 - 0.3e1*_t110) - _t162*_t93 - _t25*(-_t101*_t162 - _t138*_t147));
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[0]*(-_hc1[1]*_hc1[3]*_t163*_t17*_t87 - ((_hc1[2]) * (_hc1[2]))*_t159*_t163 + 0.36e2*_hc1[2]*_hc2[0]*_t14*_t163*_t38*_t57 + _hc1[4]*_hc2[0]*_t1*_t163*_t4 - _t163*_t93);
  out[34] = d4f_drs4;
#endif
}

static inline void f_pbe_x_erf_gws_spin(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[15];
  lda_x_erf_spin(p, rs, z, _hc0);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = _t1/(M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.1e1 / 0.12e2)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t6 = (0.1e1 / 0.24e2)*_t5;
  const double _t7 = _hc0[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (M_PI * M_PI));
  const double _t9 = (0.1e1 / 0.48e2)*_hc0[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[1]*_t2;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.1e1 / 0.12e2)*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.3e1*_hc0[1];
  const double _t18 = 0.3e1*_hc0[2];
  const double _t21 = _hc0[5]*_t3;
  const double _t22 = 0.2e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t24 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t28 = 0.3e1*_hc0[5];
#endif
  double _hc1[35];
  pbe_x_erf_gws_Fx(p, rs, z, _t3*xs, _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc1[2]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = (0.1e1 / 0.48e2)*_hc1[3]*_t8;
  const double _t19 = _hc1[6]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc1[16]*_t3;
  const double _t26 = _hc1[16]*_t2;
  const double _t29 = 0.3e1*_hc1[15];
#endif

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc1[1]*_t4;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = _hc1[2]*_t7;
  out[2] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = _hc1[3]*_t9;
  out[3] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs4 = (0.1e1 / 0.576e3)*_hc0[0]*_hc1[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  out[4] = d4f_dxs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_hc1[5] + _hc0[1]*_hc1[0];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs = _hc0[1]*_t10 + _hc1[6]*_t4;
  out[6] = d2f_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs2 = _hc0[1]*_t11 + _hc1[7]*_t7;
  out[7] = d3f_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs3 = _hc0[1]*_t12 + _hc1[8]*_t9;
  out[8] = d4f_dz_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_hc1[9] + _hc0[2]*_hc1[0] + _hc1[5]*_t13;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs = _hc0[2]*_t10 + _hc1[10]*_t4 + _hc1[6]*_t15;
  out[10] = d3f_dz2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs2 = _hc0[1]*_hc1[7]*_t16 + _hc0[2]*_t11 + _hc1[11]*_t7;
  out[11] = d4f_dz2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[0]*_hc1[12] + _hc0[3]*_hc1[0] + _hc1[5]*_t18 + _hc1[9]*_t17;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs = (0.1e1 / 0.4e1)*_hc0[2]*_t19 + _hc0[3]*_t10 + (0.1e1 / 0.4e1)*_hc1[10]*_t14 + _hc1[13]*_t4;
  out[13] = d4f_dz3_dxs;
  const double d4f_dz4 = _hc0[0]*_hc1[14] + 0.4e1*_hc0[1]*_hc1[12] + 0.6e1*_hc0[2]*_hc1[9] + 0.4e1*_hc0[3]*_hc1[5] + _hc0[4]*_hc1[0];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[15] + _hc0[5]*_hc1[0];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs = _hc0[5]*_t10 + _hc1[16]*_t4;
  out[16] = d2f_drs_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs2 = _hc0[5]*_t11 + _hc1[17]*_t7;
  out[17] = d3f_drs_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs3 = _hc0[5]*_t12 + _hc1[18]*_t9;
  out[18] = d4f_drs_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[0]*_hc1[19] + _hc0[1]*_hc1[15] + _hc0[5]*_hc1[5] + _hc0[6]*_hc1[0];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs = _hc0[1]*_t20 + _hc0[6]*_t10 + _hc1[20]*_t4 + _hc1[6]*_t21;
  out[20] = d3f_drs_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs2 = _hc0[1]*_hc1[17]*_t6 + _hc0[5]*_hc1[7]*_t6 + _hc0[6]*_t11 + _hc1[21]*_t7;
  out[21] = d4f_drs_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[0]*_hc1[22] + _hc0[2]*_hc1[15] + _hc0[5]*_hc1[9] + _hc0[7]*_hc1[0] + _hc1[19]*_t13 + _hc1[5]*_t22;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs = _hc0[2]*_t20 + _hc0[7]*_t10 + _hc1[10]*_t21 + _hc1[20]*_t15 + _hc1[23]*_t4 + _t19*_t23;
  out[23] = d4f_drs_dz2_dxs;
  const double d4f_drs_dz3 = _hc0[0]*_hc1[24] + _hc0[3]*_hc1[15] + _hc0[5]*_hc1[12] + 0.3e1*_hc0[7]*_hc1[5] + _hc0[8]*_hc1[0] + _hc1[19]*_t18 + _hc1[22]*_t17 + _hc1[9]*_t24;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_hc1[25] + _hc0[9]*_hc1[0] + _hc1[15]*_t25;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs = _hc0[9]*_t10 + _hc1[26]*_t4 + _t26*_t27;
  out[26] = d3f_drs2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs2 = _hc0[5]*_hc1[17]*_t16 + _hc0[9]*_t11 + _hc1[27]*_t7;
  out[27] = d4f_drs2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[0]*_hc1[28] + _hc0[1]*_hc1[25] + _hc0[10]*_hc1[0] + _hc0[9]*_hc1[5] + _hc1[15]*_t22 + _hc1[19]*_t25;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs = _hc0[1]*_hc1[26]*_t3 + _hc0[10]*_t10 + _hc0[9]*_hc1[6]*_t3 + _hc1[20]*_t2*_t27 + _hc1[29]*_t4 + _t23*_t26;
  out[29] = d4f_drs2_dz_dxs;
  const double d4f_drs2_dz2 = _hc0[0]*_hc1[30] + 0.2e1*_hc0[10]*_hc1[5] + _hc0[11]*_hc1[0] + _hc0[2]*_hc1[25] + 0.4e1*_hc0[6]*_hc1[19] + 0.2e1*_hc0[7]*_hc1[15] + _hc0[9]*_hc1[9] + _hc1[22]*_t25 + _hc1[28]*_t13;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_hc1[31] + _hc0[12]*_hc1[0] + _hc0[9]*_t29 + _hc1[25]*_t28;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs = _hc0[12]*_t10 + (0.1e1 / 0.4e1)*_hc0[5]*_hc1[26]*_t2 + (0.1e1 / 0.4e1)*_hc0[9]*_t26 + _hc1[32]*_t4;
  out[32] = d4f_drs3_dxs;
  const double d4f_drs3_dz = _hc0[0]*_hc1[33] + _hc0[1]*_hc1[31] + _hc0[10]*_t29 + _hc0[12]*_hc1[5] + _hc0[13]*_hc1[0] + 0.3e1*_hc0[9]*_hc1[19] + _hc1[25]*_t24 + _hc1[28]*_t28;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[0]*_hc1[34] + 0.4e1*_hc0[12]*_hc1[15] + _hc0[14]*_hc1[0] + 0.4e1*_hc0[5]*_hc1[31] + 0.6e1*_hc0[9]*_hc1[25];
  out[34] = d4f_drs4;
#endif
}

static inline void rs_a(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = M_CBRT2/POW_1_3(_t1/(rs * rs * rs));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.3e1)/_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.4e1 / 0.9e1)/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.28e2 / 0.27e2)/(_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t2/rs;
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t2*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t2*_t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t2*_t5;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.280e3 / 0.81e2)*_t2/(_t1 * _t1 * _t1 * _t1);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t3*_t6;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t4*_t6;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_t5*_t6;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

static inline void rs_b(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = 0.1e1 - z;
  const double _t2 = M_CBRT2/POW_1_3(_t1/(rs * rs * rs));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.3e1)/_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.4e1 / 0.9e1)/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.28e2 / 0.27e2)/(_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t2/rs;
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t2*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t2*_t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t2*_t5;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.280e3 / 0.81e2)*_t2/(_t1 * _t1 * _t1 * _t1);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t6;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t3*_t6;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t4*_t6;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _t5*_t6;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

static inline void pbe_x_erf_gws_kappa_fx_z1(const xc_func_type *p, double rs, double *out) {
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);


  const double f = params->kappa;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0;
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*POW_1_3(na));
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t1, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_kappa_fx_z1(p, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t1, _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -0.3e1 / 0.8e1*M_CBRT3*_hc2[0]*(na * POW_1_3(na))*(_hc1[0]*(-_hc1[0]/((0.1e1 / 0.12e2)*M_CBRT3*_hc0[0]*gaa/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + _hc1[0]) + 0.1e1) + 0.1e1)/M_CBRTPI)/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.1e1 / 0.6e1)*_t2/_t1;
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t11 = (na * POW_1_3(na));
  const double _t12 = (0.3e1 / 0.8e1)*_t11;
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t3, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_kappa_fx_z1(p, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t3, _hc2);
  const double _t6 = M_CBRT3*_hc0[0]/(M_PI * M_CBRTPI);
  const double _t7 = _t6*gaa;
  const double _t8 = _hc1[0] + (0.1e1 / 0.12e2)*_t7/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = M_CBRT3*_t5*(_hc1[0]*(-_hc1[0]/_t8 + 0.1e1) + 0.1e1);
  const double _t10 = _hc2[0]*_t9;
  const double _t13 = M_CBRT3*((_hc1[0]) * (_hc1[0]))*_hc2[0]*_t5/(_t8 * _t8);

  const double zk = 0.2e1*my_piecewise3(_t4, 0, -_t10*_t12)/na;
  const double dF_dna = 0.2e1*my_piecewise3(_t4, 0, (0.1e1 / 0.48e2)*_hc2[1]*_t2*_t9 - 0.1e1 / 0.2e1*_t1*_t10 + _t12*_t13*((0.1e1 / 0.72e2)*_hc0[1]*p->cam_omega*gaa/((M_PI * M_PI)*(na * na * na * na)) + (0.2e1 / 0.9e1)*_t7/(na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dgaa = 0.2e1*my_piecewise3(_t4, 0, -0.1e1 / 0.32e2*_t13*_t6/_t11);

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
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / 0.6e1)*_t4/_t1;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t14 = (0.1e1 / (M_CBRTPI));
  const double _t15 = M_CBRT3*_t14;
  const double _t18 = (na * POW_1_3(na));
  const double _t19 = (0.3e1 / 0.8e1)*_t18;
  const double _t23 = (0.1e1 / (na * na * na * na));
  const double _t24 = (0.1e1 / (M_PI * M_PI));
  const double _t35 = (0.1e1 / (_t18));
  const double _t37 = ((p->cam_omega) * (p->cam_omega));
  const double _t38 = _t2/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t5, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_kappa_fx_z1(p, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t5, _hc2);
  const double _t10 = _hc0[0]*_t9;
  const double _t11 = _t10*gaa;
  const double _t12 = _hc1[0] + (0.1e1 / 0.12e2)*_t11*_t8;
  const double _t13 = _hc1[0]*(-_hc1[0]/_t12 + 0.1e1) + 0.1e1;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _t13*_t16;
  const double _t20 = _t13*_t15;
  const double _t21 = _hc2[1]*_t4;
  const double _t22 = _t16*_t19;
  const double _t25 = _hc0[1]*_t24*p->cam_omega;
  const double _t26 = _t23*_t25;
  const double _t27 = (0.1e1 / 0.72e2)*_t26;
  const double _t28 = _t10/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t29 = (0.2e1 / 0.9e1)*_t28;
  const double _t30 = _t27*gaa + _t29*gaa;
  const double _t31 = (0.1e1 / (_t12 * _t12));
  const double _t32 = ((_hc1[0]) * (_hc1[0]));
  const double _t33 = _t31*_t32;
  const double _t34 = _t30*_t33;
  const double _t36 = _t10*_t16*_t33;
  const double _t39 = _hc1[0]*_t31;
  const double _t40 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t41 = _hc1[0]*_t30*_t40;
  const double _t42 = _hc1[0]*_t22;

  const double zk = 0.2e1*_t6*my_piecewise3(_t7, 0, -_t17*_t19);
  const double dF_dna = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.2e1*_t1*_t17 + (0.1e1 / 0.48e2)*_t20*_t21 + _t22*_t34);
  const double dF_dgaa = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.32e2*_t35*_t36);
  const double d2F_dna2 = 0.2e1*my_piecewise3(_t7, 0, M_CBRT3*_hc2[0]*_t1*_t14*_t30*_t31*_t32 + (0.1e1 / 0.36e2)*M_CBRT3*_hc2[1]*_t13*_t14*_t2*_t3*_t6*p->cam_omega - 0.1e1 / 0.288e3*_hc2[2]*_t20*_t35*_t37*_t9 - 0.1e1 / 0.24e2*_t15*_t21*_t34 - 0.1e1 / 0.6e1*_t17/(POW_1_3(na) * POW_1_3(na)) - _t42*(-_t39*(-0.1e1 / 0.1296e4*_hc0[2]*_t37*_t38*gaa/(na * na * na * na * na * POW_1_3(na)) - 0.22e2 / 0.27e2*_t11/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.5e1 / 0.54e2*_t25*gaa/pow(na, 0.5e1)) - _t41*((0.1e1 / 0.36e2)*_t26*gaa + (0.4e1 / 0.9e1)*_t28*gaa)));
  const double d2F_dna_dgaa = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.192e3)*M_CBRT3*_hc0[0]*_hc2[1]*_t14*_t24*_t31*_t32*_t8*p->cam_omega - 0.1e1 / 0.24e2*_t36/(na * na * POW_1_3(na)) - _t42*((0.1e1 / 0.6e1)*_t10*_t41*_t8 - _t39*(_t27 + _t29)));
  const double d2F_dgaa2 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.192e3)*((_hc0[0]) * (_hc0[0]))*_t16*_t23*_t32*_t38*_t40);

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
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / 0.6e1)*_t4/_t1;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = M_CBRT3;
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = M_CBRT3*_t16;
  const double _t20 = (na * POW_1_3(na));
  const double _t21 = (0.3e1 / 0.8e1)*_t20;
  const double _t25 = (0.1e1 / (na * na * na * na));
  const double _t26 = (0.1e1 / (M_PI * M_PI));
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = (0.1e1 / (_t20));
  const double _t41 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t42 = ((p->cam_omega) * (p->cam_omega));
  const double _t49 = pow(na, -0.5e1);
  const double _t54 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t55 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t56 = _t2*_t55;
  const double _t57 = _t54*_t56;
  const double _t75 = _t25*_t56;
  const double _t78 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t79 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = _t9/(M_PI * M_PI * M_PI * M_CBRTPI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t5, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_kappa_fx_z1(p, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t5, _hc2);
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _t12*gaa;
  const double _t14 = _hc1[0] + (0.1e1 / 0.12e2)*_t13*_t8;
  const double _t15 = _hc1[0]*(-_hc1[0]/_t14 + 0.1e1) + 0.1e1;
  const double _t18 = _hc2[0]*_t17;
  const double _t19 = _t15*_t18;
  const double _t22 = _t15*_t17;
  const double _t23 = _hc2[1]*_t4;
  const double _t24 = _t22*_t23;
  const double _t27 = _hc0[1]*_t26*p->cam_omega;
  const double _t28 = _t25*_t27;
  const double _t29 = (0.1e1 / 0.72e2)*_t28;
  const double _t31 = _hc0[0]*_t11*_t30;
  const double _t32 = (0.2e1 / 0.9e1)*_t31;
  const double _t33 = _t29*gaa + _t32*gaa;
  const double _t34 = (0.1e1 / (_t14 * _t14));
  const double _t35 = ((_hc1[0]) * (_hc1[0]));
  const double _t36 = _t18*_t35;
  const double _t37 = _t34*_t36;
  const double _t38 = _t33*_t37;
  const double _t40 = _t12*_t37;
  const double _t43 = _hc2[2]*_t42;
  const double _t44 = _t11*_t39*_t43;
  const double _t45 = _t17*_t23;
  const double _t46 = _t34*_t35;
  const double _t47 = _t33*_t46;
  const double _t48 = _t45*_t47;
  const double _t50 = _t27*_t49;
  const double _t51 = (0.5e1 / 0.54e2)*_t50;
  const double _t52 = _t12/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t53 = (0.22e2 / 0.27e2)*_t52;
  const double _t58 = _hc0[2]*_t42;
  const double _t59 = _t57*_t58;
  const double _t60 = (0.1e1 / 0.1296e4)*_t59;
  const double _t61 = -_t51*gaa - _t53*gaa - _t60*gaa;
  const double _t62 = _hc1[0]*_t34;
  const double _t63 = (0.1e1 / 0.36e2)*_t28;
  const double _t64 = (0.4e1 / 0.9e1)*_t31;
  const double _t65 = _t63*gaa + _t64*gaa;
  const double _t66 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t67 = _hc1[0]*_t66;
  const double _t68 = _t33*_t67;
  const double _t69 = -_t61*_t62 - _t65*_t68;
  const double _t70 = _hc1[0]*_t18;
  const double _t71 = _t69*_t70;
  const double _t72 = _t29 + _t32;
  const double _t73 = (0.1e1 / 0.6e1)*_t12*_t68*_t8 - _t62*_t72;
  const double _t74 = _t70*_t73;
  const double _t76 = ((_hc0[0]) * (_hc0[0]));
  const double _t77 = _t66*_t76;
  const double _t81 = _t65*_t67;
  const double _t82 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t83 = _hc1[0]*_t33*_t82;
  const double _t84 = _t21*_t70;

  const double zk = 0.2e1*_t6*my_piecewise3(_t7, 0, -_t19*_t21);
  const double dF_dna = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.2e1*_t1*_t19 + _t21*_t38 + (0.1e1 / 0.48e2)*_t24);
  const double dF_dgaa = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.32e2*_t39*_t40);
  const double d2F_dna2 = 0.2e1*my_piecewise3(_t7, 0, M_CBRT3*_hc2[0]*_t1*_t16*_t33*_t34*_t35 + (0.1e1 / 0.36e2)*M_CBRT3*_hc2[1]*_t15*_t16*_t2*_t3*_t6*p->cam_omega - 0.1e1 / 0.6e1*_t19*_t41 - _t21*_t71 - 0.1e1 / 0.288e3*_t22*_t44 - 0.1e1 / 0.24e2*_t48);
  const double d2F_dna_dgaa = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.192e3)*M_CBRT3*_hc0[0]*_hc2[1]*_t16*_t26*_t34*_t35*_t8*p->cam_omega - _t21*_t74 - 0.1e1 / 0.24e2*_t40/(na * na * POW_1_3(na)));
  const double d2F_dgaa2 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.192e3)*_t36*_t75*_t77);
  const double d3F_dna3 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.16e2)*_hc1[0]*_t45*_t69 + (0.1e1 / 0.1728e4)*_hc2[3]*_t22*_t26*_t78*_t8 - 0.3e1 / 0.2e1*_t1*_t71 + (0.1e1 / 0.96e2)*_t17*_t44*_t47 + (0.1e1 / 0.9e1)*_t19/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.54e2*_t24/(na * na) + (0.1e1 / 0.2e1)*_t38*_t41 - 0.1e1 / 0.12e2*_t48*_t6 - _t84*(-0.2e1*_t61*_t81 - _t62*((0.1e1 / 0.7776e4)*_hc0[3]*_t78*_t79*_t80*gaa + (0.308e3 / 0.81e2)*_t13/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.97e2 / 0.162e3)*_t27*gaa/pow(na, 0.6e1) + (0.1e1 / 0.108e3)*_t56*_t58*gaa/(na * na * na * na * na * na * POW_1_3(na))) - _t65*_t83*((0.1e1 / 0.24e2)*_t28*gaa + (0.2e1 / 0.3e1)*_t31*gaa) - _t68*(-0.5e1 / 0.27e2*_t50*gaa - 0.44e2 / 0.27e2*_t52*gaa - 0.1e1 / 0.648e3*_t59*gaa)));
  const double d3F_dna2_dgaa = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.144e3)*M_CBRT3*_hc0[0]*_hc2[1]*_t16*_t26*_t30*_t34*_t35*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t16*_t2*_t3*_t73*p->cam_omega - 0.1e1 / 0.3456e4*_hc0[0]*_t17*_t43*_t46*_t75 - _t1*_t74 - 0.1e1 / 0.72e2*_t40/(na * na * na * POW_1_3(na)) - _t84*((0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_t10*_t33*_t65*_t8*_t82*_t9 + (0.1e1 / 0.6e1)*_hc0[0]*_hc1[0]*_t10*_t61*_t66*_t8*_t9 - _t62*(-_t51 - _t53 - _t60) - _t68*(_t63 + _t64) - _t72*_t81));
  const double d3F_dna_dgaa2 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.144e3)*M_CBRT3*_hc2[0]*_t16*_t2*_t35*_t49*_t55*_t66*_t76 - 0.1e1 / 0.1152e4*_hc2[1]*_t17*_t35*_t54*_t77*_t80*p->cam_omega - _t84*((0.1e1 / 0.3e1)*_hc0[0]*_hc1[0]*_t10*_t66*_t72*_t8*_t9 - 0.1e1 / 0.24e2*_t57*_t76*_t83));
  const double d3F_dgaa3 = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.256e3*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t36*_t79*_t82/(M_PI * M_PI * M_PI * M_PI));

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
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / 0.6e1)*_t4/_t1;
  const double _t6 = (0.1e1 / (na));
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = M_CBRT3;
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = M_CBRT3*_t16;
  const double _t20 = (na * POW_1_3(na));
  const double _t21 = (0.3e1 / 0.8e1)*_t20;
  const double _t25 = (0.1e1 / (na * na * na * na));
  const double _t26 = (0.1e1 / (M_PI * M_PI));
  const double _t27 = _t26*p->cam_omega;
  const double _t31 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = (0.1e1 / (_t20));
  const double _t42 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t43 = ((p->cam_omega) * (p->cam_omega));
  const double _t49 = pow(na, -0.5e1);
  const double _t52 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t56 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t57 = _t3*_t56;
  const double _t58 = _t55*_t57;
  const double _t76 = _t25*_t57;
  const double _t80 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t83 = (0.1e1 / (na * na));
  const double _t84 = (0.1e1 / 0.2e1)*_t42;
  const double _t91 = pow(na, -0.6e1);
  const double _t96 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t97 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t98 = _t9*_t97;
  const double _t102 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t121 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t132 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t133 = _t132*_t96;
  const double _t136 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t137 = pow(na, -0.8e1);
  const double _t138 = _t132*_t137;
  const double _t139 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t5, _hc0);
  double _hc1[5];
  pbe_x_erf_gws_kappa_fx_z1(p, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t5, _hc2);
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _t12*gaa;
  const double _t14 = _hc1[0] + (0.1e1 / 0.12e2)*_t13*_t8;
  const double _t15 = _hc1[0]*(-_hc1[0]/_t14 + 0.1e1) + 0.1e1;
  const double _t18 = _hc2[0]*_t17;
  const double _t19 = _t15*_t18;
  const double _t22 = _t15*_t17;
  const double _t23 = _hc2[1]*_t4;
  const double _t24 = _t22*_t23;
  const double _t28 = _hc0[1]*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = (0.1e1 / 0.72e2)*_t29;
  const double _t32 = _hc0[0]*_t11*_t31;
  const double _t33 = (0.2e1 / 0.9e1)*_t32;
  const double _t34 = _t30*gaa + _t33*gaa;
  const double _t35 = (0.1e1 / (_t14 * _t14));
  const double _t36 = ((_hc1[0]) * (_hc1[0]));
  const double _t37 = _t18*_t36;
  const double _t38 = _t35*_t37;
  const double _t39 = _t34*_t38;
  const double _t41 = _t12*_t38;
  const double _t44 = _hc2[2]*_t43;
  const double _t45 = _t17*_t23;
  const double _t46 = _t35*_t36;
  const double _t47 = _t34*_t46;
  const double _t48 = _t45*_t47;
  const double _t50 = _t28*_t49;
  const double _t51 = (0.5e1 / 0.54e2)*_t50;
  const double _t53 = _t12*_t52;
  const double _t54 = (0.22e2 / 0.27e2)*_t53;
  const double _t59 = _hc0[2]*_t43;
  const double _t60 = _t58*_t59;
  const double _t61 = (0.1e1 / 0.1296e4)*_t60;
  const double _t62 = -_t51*gaa - _t54*gaa - _t61*gaa;
  const double _t63 = _hc1[0]*_t35;
  const double _t64 = (0.1e1 / 0.36e2)*_t29;
  const double _t65 = (0.4e1 / 0.9e1)*_t32;
  const double _t66 = _t64*gaa + _t65*gaa;
  const double _t67 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t68 = _hc1[0]*_t67;
  const double _t69 = _t34*_t68;
  const double _t70 = -_t62*_t63 - _t66*_t69;
  const double _t71 = _hc1[0]*_t18;
  const double _t72 = _t70*_t71;
  const double _t73 = _t30 + _t33;
  const double _t74 = (0.1e1 / 0.6e1)*_t12*_t69*_t8 - _t63*_t73;
  const double _t75 = _t21*_t71;
  const double _t77 = ((_hc0[0]) * (_hc0[0]));
  const double _t78 = _t67*_t77;
  const double _t79 = _t37*_t78;
  const double _t82 = _hc2[3]*_t22*_t26*_t81;
  const double _t85 = _t17*_t44;
  const double _t86 = _t11*_t40*_t85;
  const double _t87 = (0.1e1 / 0.96e2)*_t86;
  const double _t88 = _t1*_t71;
  const double _t89 = (0.3e1 / 0.2e1)*_t88;
  const double _t90 = _hc1[0]*_t45;
  const double _t92 = _t28*_t91;
  const double _t93 = (0.97e2 / 0.162e3)*_t92;
  const double _t94 = _t12/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t95 = (0.308e3 / 0.81e2)*_t94;
  const double _t99 = _hc0[3]*_t81*_t98;
  const double _t100 = _t96*_t99;
  const double _t101 = (0.1e1 / 0.7776e4)*_t100;
  const double _t103 = _t57*_t59;
  const double _t104 = _t102*_t103;
  const double _t105 = (0.1e1 / 0.108e3)*_t104;
  const double _t106 = _t101*gaa + _t105*gaa + _t93*gaa + _t95*gaa;
  const double _t107 = (0.5e1 / 0.27e2)*_t50;
  const double _t108 = (0.44e2 / 0.27e2)*_t53;
  const double _t109 = (0.1e1 / 0.648e3)*_t60;
  const double _t110 = -_t107*gaa - _t108*gaa - _t109*gaa;
  const double _t111 = _t66*_t68;
  const double _t112 = 0.2e1*_t62;
  const double _t113 = (0.1e1 / 0.24e2)*_t29;
  const double _t114 = (0.2e1 / 0.3e1)*_t32;
  const double _t115 = _t113*gaa + _t114*gaa;
  const double _t116 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t117 = _hc1[0]*_t34;
  const double _t118 = _t116*_t117;
  const double _t119 = _t118*_t66;
  const double _t120 = -_t106*_t63 - _t110*_t69 - _t111*_t112 - _t115*_t119;
  const double _t122 = _hc0[0]*_t46;
  const double _t123 = -_t51 - _t54 - _t61;
  const double _t124 = _t68*_t73;
  const double _t125 = _t64 + _t65;
  const double _t126 = (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_t10*_t116*_t34*_t66*_t8*_t9 + (0.1e1 / 0.6e1)*_hc0[0]*_hc1[0]*_t10*_t62*_t67*_t8*_t9 - _t123*_t63 - _t124*_t66 - _t125*_t69;
  const double _t127 = _t36*_t78;
  const double _t128 = _hc2[1]*_t127*_t17*_t98*p->cam_omega;
  const double _t129 = _t58*_t77;
  const double _t130 = (0.1e1 / 0.24e2)*_t129;
  const double _t131 = (0.1e1 / 0.3e1)*_hc0[0]*_hc1[0]*_t10*_t67*_t73*_t8*_t9 - _t118*_t130;
  const double _t134 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t135 = _t116*_t134*_t37;
  const double _t140 = 0.3e1*_t62;
  const double _t141 = _t115*_t118;
  const double _t142 = _t115*_t66;
  const double _t143 = _hc1[0]*_t116;
  const double _t144 = pow(_t14, -0.5e1);
  const double _t145 = _t117*_t144;
  const double _t146 = _t143*_t73;

  const double zk = 0.2e1*_t6*my_piecewise3(_t7, 0, -_t19*_t21);
  const double dF_dna = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.2e1*_t1*_t19 + _t21*_t39 + (0.1e1 / 0.48e2)*_t24);
  const double dF_dgaa = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.32e2*_t40*_t41);
  const double d2F_dna2 = 0.2e1*my_piecewise3(_t7, 0, M_CBRT3*_hc2[0]*_t1*_t16*_t34*_t35*_t36 + (0.1e1 / 0.36e2)*M_CBRT3*_hc2[1]*_t15*_t16*_t2*_t3*_t6*p->cam_omega - 0.1e1 / 0.288e3*_t11*_t22*_t40*_t44 - 0.1e1 / 0.6e1*_t19*_t42 - _t21*_t72 - 0.1e1 / 0.24e2*_t48);
  const double d2F_dna_dgaa = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.192e3)*M_CBRT3*_hc0[0]*_hc2[1]*_t16*_t26*_t35*_t36*_t8*p->cam_omega - 0.1e1 / 0.24e2*_t41/(na * na * POW_1_3(na)) - _t74*_t75);
  const double d2F_dgaa2 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.192e3)*_t76*_t79);
  const double d3F_dna3 = 0.2e1*my_piecewise3(_t7, 0, -_t120*_t75 + (0.1e1 / 0.9e1)*_t19*_t80 - 0.1e1 / 0.54e2*_t24*_t83 + _t39*_t84 + _t47*_t87 - 0.1e1 / 0.12e2*_t48*_t6 - _t70*_t89 + (0.1e1 / 0.16e2)*_t70*_t90 + (0.1e1 / 0.1728e4)*_t8*_t82);
  const double d3F_dna2_dgaa = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.144e3)*M_CBRT3*_hc0[0]*_hc2[1]*_t16*_t26*_t31*_t35*_t36*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t16*_t2*_t3*_t74*p->cam_omega - 0.1e1 / 0.72e2*_t121*_t41 - 0.1e1 / 0.3456e4*_t122*_t76*_t85 - _t126*_t75 - _t74*_t88);
  const double d3F_dna_dgaa2 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.144e3)*M_CBRT3*_hc2[0]*_t16*_t3*_t36*_t49*_t56*_t67*_t77 - 0.1e1 / 0.1152e4*_t128*_t55 - _t131*_t75);
  const double d3F_dgaa3 = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.256e3*_t133*_t135);
  const double d4F_dna4 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t120*_t16*_t2*_t3*p->cam_omega + (0.1e1 / 0.6e1)*M_CBRT3*_hc1[0]*_hc2[1]*_t16*_t2*_t3*_t6*_t70*p->cam_omega + (0.5e1 / 0.162e3)*M_CBRT3*_hc2[1]*_t15*_t16*_t2*_t3*p->cam_omega/(na * na * na) + (0.2e1 / 0.27e2)*M_CBRT3*_hc2[1]*_t16*_t2*_t3*_t34*_t35*_t36*_t83*p->cam_omega + (0.1e1 / 0.324e3)*M_CBRT3*_hc2[2]*_t10*_t121*_t15*_t16*_t43*_t9 - 0.1e1 / 0.48e2*_hc1[0]*_t70*_t86 - 0.1e1 / 0.432e3*_hc2[3]*_t17*_t26*_t47*_t8*_t81 - 0.1e1 / 0.31104e5*_hc2[4]*_t136*_t22*_t76 - 0.2e1*_t120*_t88 - 0.5e1 / 0.27e2*_t19*_t8 - 0.1e1 / 0.648e3*_t31*_t82 - 0.4e1 / 0.9e1*_t39*_t80 - _t42*_t72 - _t75*(-0.3e1*_t106*_t111 - _t110*_t140*_t68 - 0.2e1*_t110*_t141 - _t119*(-0.5e1 / 0.18e2*_t50*gaa - 0.22e2 / 0.9e1*_t53*gaa - 0.1e1 / 0.432e3*_t60*gaa) - _t140*_t142*_t143 - _t142*_t145*((0.1e1 / 0.18e2)*_t29*gaa + (0.8e1 / 0.9e1)*_t32*gaa) - _t63*(-0.1e1 / 0.46656e5*_hc0[4]*_t136*_t138*gaa - 0.67e2 / 0.729e3*_t103*gaa/(na * na * na * na * na * na * na * POW_1_3(na)) - 0.5236e4 / 0.243e3*_t13*_t96 - 0.7e1 / 0.2916e4*_t139*_t99*gaa - 0.1027e4 / 0.243e3*_t28*gaa/pow(na, 0.7e1)) - _t69*((0.1e1 / 0.3888e4)*_t100*gaa + (0.1e1 / 0.54e2)*_t104*gaa + (0.97e2 / 0.81e2)*_t92*gaa + (0.616e3 / 0.81e2)*_t94*gaa)));
  const double d4F_dna3_dgaa = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.108e3)*M_CBRT3*_hc0[0]*_hc2[0]*_t10*_t16*_t35*_t36*_t9/(na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.20736e5)*M_CBRT3*_hc0[0]*_hc2[3]*_t16*_t35*_t36*_t55*_t81*_t9*_t97 + (0.1e1 / 0.16e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t126*_t16*_t2*_t3*p->cam_omega + (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_t16*_t2*_t3*_t6*_t74*p->cam_omega - _hc1[0]*_t74*_t87 - 0.1e1 / 0.216e3*_hc2[1]*_t122*_t17*_t27*_t52 - _t126*_t89 - _t71*_t74*_t84 - _t75*((0.1e1 / 0.6e1)*_hc0[0]*_hc1[0]*_t10*_t106*_t67*_t8*_t9 + (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_t10*_t110*_t116*_t34*_t8*_t9 + (0.1e1 / 0.3e1)*_hc0[0]*_hc1[0]*_t10*_t115*_t144*_t34*_t66*_t8*_t9 + (0.1e1 / 0.2e1)*_hc0[0]*_hc1[0]*_t10*_t116*_t62*_t66*_t8*_t9 - _t110*_t124 - 0.2e1*_t111*_t123 - _t112*_t125*_t68 - _t119*(_t113 + _t114) - _t125*_t141 - _t142*_t146 - _t63*(_t101 + _t105 + _t93 + _t95) - _t69*(-_t107 - _t108 - _t109)));
  const double d4F_dna2_dgaa2 = 0.2e1*my_piecewise3(_t7, 0, -0.1e1 / 0.864e3*_t102*_t128 + (0.1e1 / 0.6912e4)*_t127*_t133*_t85 - _t131*_t88 + (0.1e1 / 0.24e2)*_t131*_t90 + (0.1e1 / 0.432e3)*_t57*_t79*_t91 - _t75*((0.1e1 / 0.2e1)*_hc0[0]*_hc1[0]*_t10*_t116*_t125*_t34*_t8*_t9 + (0.1e1 / 0.2e1)*_hc0[0]*_hc1[0]*_t10*_t116*_t66*_t73*_t8*_t9 + (0.1e1 / 0.3e1)*_hc0[0]*_hc1[0]*_t10*_t123*_t67*_t8*_t9 - 0.2e1*_t124*_t125 - 0.1e1 / 0.12e2*_t129*_t145*_t66 - _t130*_t143*_t62));
  const double d4F_dna_dgaa3 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.4608e4)*M_CBRT3*_hc2[1]*_t116*_t134*_t137*_t16*_t3*_t36*p->cam_omega/(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI) - 0.1e1 / 0.192e3*_t132*_t135*_t139 - _t75*(-0.1e1 / 0.8e1*_t129*_t146 + (0.1e1 / 0.24e2)*_t134*_t138*_t145));
  const double d4F_dgaa4 = 0.2e1*my_piecewise3(_t7, 0, (0.1e1 / 0.768e3)*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t144*_t37*_t9/((M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*(na * na * na * na * na * na * na * na * na * POW_1_3(na))));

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
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = _t1/POW_1_3(nb);
  const double _t4 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t2, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t2, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t3, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t3, _hc5);
  const double _t5 = (0.3e1 / 0.8e1)*M_CBRT3*_hc3[0]/M_CBRTPI;

  const double zk = (my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc2[0]*_t5*(na * POW_1_3(na))*(_hc1[0]*(-_hc1[0]/(_hc0[0]*_t4*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + _hc1[0]) + 0.1e1) + 0.1e1)) + my_piecewise3(-p->dens_threshold + nb <= 0, 0, -_hc5[0]*_t5*(nb * POW_1_3(nb))*(_hc1[0]*(-_hc1[0]/(_hc1[0] + _hc4[0]*_t4*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.1e1) + 0.1e1)))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.1e1 / 0.12e2)*_t2;
  const double _t4 = _t3/_t1;
  const double _t5 = POW_1_3(nb);
  const double _t6 = _t3/_t5;
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t9 = (0.1e1 / 0.24e2)*_t8;
  const double _t14 = (na * POW_1_3(na));
  const double _t18 = -p->dens_threshold + nb <= 0;
  const double _t23 = (nb * POW_1_3(nb));
  const double _t27 = (0.1e1 / 0.144e3)*p->cam_omega/(M_PI * M_PI);
  const double _t28 = (0.1e1 / 0.9e1)*_t8;
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t4, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t4, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t6, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t6, _hc5);
  const double _t10 = _hc0[0]*gaa;
  const double _t11 = _hc1[0] + _t10*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _hc1[0]*(-_hc1[0]/_t11 + 0.1e1) + 0.1e1;
  const double _t13 = _hc2[0]*_t12;
  const double _t15 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t16 = (0.3e1 / 0.8e1)*_t15;
  const double _t17 = _t14*_t16;
  const double _t19 = _hc4[0]*gbb;
  const double _t20 = _hc1[0] + _t19*_t9/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = _hc1[0]*(-_hc1[0]/_t20 + 0.1e1) + 0.1e1;
  const double _t22 = _hc5[0]*_t21;
  const double _t24 = _t16*_t23;
  const double _t25 = (0.1e1 / 0.2e1)*_t15;
  const double _t26 = (0.1e1 / 0.96e2)*_t15*_t2;
  const double _t29 = ((_hc1[0]) * (_hc1[0]));
  const double _t30 = _hc2[0]*_t29/(_t11 * _t11);
  const double _t31 = _hc5[0]*_t29/(_t20 * _t20);
  const double _t32 = (0.1e1 / 0.64e2)*_t15*_t8;

  const double zk = (my_piecewise3(_t18, 0, -_t22*_t24) + my_piecewise3(_t7, 0, -_t13*_t17))/(na + nb);
  const double dF_dna = my_piecewise3(_t7, 0, _hc2[1]*_t12*_t26 - _t1*_t13*_t25 + _t17*_t30*(_hc0[1]*_t27*gaa/(na * na * na * na) + _t10*_t28/(na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dnb = my_piecewise3(_t18, 0, _hc5[1]*_t21*_t26 - _t22*_t25*_t5 + _t24*_t31*(_hc4[1]*_t27*gbb/(nb * nb * nb * nb) + _t19*_t28/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))));
  const double dF_dgaa = my_piecewise3(_t7, 0, -_hc0[0]*_t30*_t32/_t14);
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t18, 0, -_hc4[0]*_t31*_t32/_t23);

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
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / 0.12e2)*_t4;
  const double _t6 = _t5/_t1;
  const double _t7 = POW_1_3(nb);
  const double _t8 = _t5/_t7;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t11 = (0.1e1 / 0.24e2)*_t10;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (na * POW_1_3(na));
  const double _t18 = (0.1e1 / (M_CBRTPI));
  const double _t22 = -p->dens_threshold + nb <= 0;
  const double _t23 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t28 = (nb * POW_1_3(nb));
  const double _t36 = (0.1e1 / (M_PI * M_PI));
  const double _t37 = _t36*p->cam_omega;
  const double _t38 = (0.1e1 / 0.144e3)*_t37;
  const double _t39 = (0.1e1 / (na * na * na * na));
  const double _t42 = (0.1e1 / 0.9e1)*_t10;
  const double _t51 = (0.1e1 / (nb * nb * nb * nb));
  const double _t58 = _t10/_t17;
  const double _t62 = _t10/_t28;
  const double _t66 = ((p->cam_omega) * (p->cam_omega));
  const double _t67 = (0.1e1 / 0.576e3)*_t66;
  const double _t69 = _t37*gaa;
  const double _t70 = _t10*gaa;
  const double _t71 = _t2/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t72 = (0.1e1 / 0.5184e4)*_t66*_t71;
  const double _t77 = _t37*gbb;
  const double _t82 = (0.1e1 / 0.48e2)*_t10;
  const double _t83 = (0.1e1 / 0.12e2)*_t10;
  const double _t84 = (0.1e1 / 0.768e3)*_t71;
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t6, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t8, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t8, _hc5);
  const double _t13 = _hc0[0]*_t12;
  const double _t14 = _hc1[0] + _t11*_t13*gaa;
  const double _t15 = _hc1[0]*(-_hc1[0]/_t14 + 0.1e1) + 0.1e1;
  const double _t16 = _hc2[0]*_t15;
  const double _t19 = M_CBRT3*_hc3[0]*_t18;
  const double _t20 = (0.3e1 / 0.8e1)*_t19;
  const double _t21 = _t17*_t20;
  const double _t24 = _hc4[0]*gbb;
  const double _t25 = _hc1[0] + _t11*_t23*_t24;
  const double _t26 = _hc1[0]*(-_hc1[0]/_t25 + 0.1e1) + 0.1e1;
  const double _t27 = _hc5[0]*_t26;
  const double _t29 = _t20*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t19;
  const double _t31 = _t15*_t19;
  const double _t32 = _hc2[1]*_t4;
  const double _t33 = ((_hc1[0]) * (_hc1[0]));
  const double _t34 = _hc2[0]*_t21;
  const double _t35 = (0.1e1 / (_t14 * _t14));
  const double _t40 = _hc0[1]*_t39;
  const double _t41 = _t38*_t40;
  const double _t43 = _hc0[0]/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t44 = _t42*_t43;
  const double _t45 = _t41*gaa + _t44*gaa;
  const double _t46 = _t35*_t45;
  const double _t47 = _t19*_t26;
  const double _t48 = _hc5[1]*_t4;
  const double _t49 = _hc5[0]*_t29;
  const double _t50 = (0.1e1 / (_t25 * _t25));
  const double _t52 = _hc4[1]*_t51;
  const double _t53 = _t38*_t52;
  const double _t54 = _hc4[0]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t55 = _t42*_t54;
  const double _t56 = _t53*gbb + _t55*gbb;
  const double _t57 = _t50*_t56;
  const double _t59 = _t19*_t33;
  const double _t60 = _hc2[0]*_t59;
  const double _t61 = _hc0[0]*_t35*_t60;
  const double _t63 = _hc5[0]*_t59;
  const double _t64 = _hc4[0]*_t50*_t63;
  const double _t65 = (0.1e1 / 0.6e1)*_t19;
  const double _t68 = (0.1e1 / 0.48e2)*_t59;
  const double _t73 = _hc1[0]*_t35;
  const double _t74 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t75 = _hc1[0]*_t45*_t74;
  const double _t76 = _hc1[0]*_t34;
  const double _t78 = _hc1[0]*_t50;
  const double _t79 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t80 = _hc1[0]*_t56*_t79;
  const double _t81 = _hc1[0]*_t49;

  const double zk = (my_piecewise3(_t22, 0, -_t27*_t29) + my_piecewise3(_t9, 0, -_t16*_t21))/(na + nb);
  const double dF_dna = my_piecewise3(_t9, 0, -_t1*_t16*_t30 + (0.1e1 / 0.96e2)*_t31*_t32 + _t33*_t34*_t46);
  const double dF_dnb = my_piecewise3(_t22, 0, -_t27*_t30*_t7 + _t33*_t49*_t57 + (0.1e1 / 0.96e2)*_t47*_t48);
  const double dF_dgaa = my_piecewise3(_t9, 0, -0.1e1 / 0.64e2*_t58*_t61);
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t22, 0, -0.1e1 / 0.64e2*_t62*_t64);
  const double d2F_dna2 = my_piecewise3(_t9, 0, M_CBRT3*_hc2[0]*_hc3[0]*_t1*_t18*_t33*_t35*_t45 + (0.1e1 / 0.72e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t15*_t18*_t2*_t3*p->cam_omega/na - _hc2[2]*_t31*_t58*_t67 - _t16*_t65/(POW_1_3(na) * POW_1_3(na)) - _t32*_t46*_t68 - _t76*(-_t73*(-0.11e2 / 0.27e2*_hc0[0]*_t70/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.5e1 / 0.108e3*_hc0[1]*_t69/pow(na, 0.5e1) - _hc0[2]*_t72*gaa/(na * na * na * na * na * POW_1_3(na))) - _t75*((0.1e1 / 0.72e2)*_t40*_t69 + (0.2e1 / 0.9e1)*_t43*_t70)));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = my_piecewise3(_t22, 0, M_CBRT3*_hc3[0]*_hc5[0]*_t18*_t33*_t50*_t56*_t7 + (0.1e1 / 0.72e2)*M_CBRT3*_hc3[0]*_hc5[1]*_t18*_t2*_t26*_t3*p->cam_omega/nb - _hc5[2]*_t47*_t62*_t67 - _t27*_t65/(POW_1_3(nb) * POW_1_3(nb)) - _t48*_t57*_t68 - _t81*(-_t78*(-0.5e1 / 0.108e3*_hc4[1]*_t77/pow(nb, 0.5e1) - _hc4[2]*_t72*gbb/(nb * nb * nb * nb * nb * POW_1_3(nb)) - 0.11e2 / 0.27e2*_t10*_t24/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - _t80*((0.2e1 / 0.9e1)*_t10*_t54*gbb + (0.1e1 / 0.72e2)*_t52*_t77)));
  const double d2F_dna_dgaa = my_piecewise3(_t9, 0, (0.1e1 / 0.384e3)*M_CBRT3*_hc0[0]*_hc2[1]*_hc3[0]*_t12*_t18*_t33*_t35*_t36*p->cam_omega - _t61*_t82/(na * na * POW_1_3(na)) - _t76*(_t13*_t75*_t83 - _t73*(_t41 + _t44)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = my_piecewise3(_t22, 0, (0.1e1 / 0.384e3)*M_CBRT3*_hc3[0]*_hc4[0]*_hc5[1]*_t18*_t23*_t33*_t36*_t50*p->cam_omega - _t64*_t82/(nb * nb * POW_1_3(nb)) - _t81*(_hc4[0]*_t23*_t80*_t83 - _t78*(_t53 + _t55)));
  const double d2F_dgaa2 = my_piecewise3(_t9, 0, ((_hc0[0]) * (_hc0[0]))*_t39*_t60*_t74*_t84);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = my_piecewise3(_t22, 0, ((_hc4[0]) * (_hc4[0]))*_t51*_t63*_t79*_t84);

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
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / 0.12e2)*_t4;
  const double _t6 = _t5/_t1;
  const double _t7 = POW_1_3(nb);
  const double _t8 = _t5/_t7;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.24e2)*_t12;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (na * POW_1_3(na));
  const double _t20 = (0.1e1 / (M_CBRTPI));
  const double _t24 = -p->dens_threshold + nb <= 0;
  const double _t25 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = (nb * POW_1_3(nb));
  const double _t39 = (0.1e1 / (M_PI * M_PI));
  const double _t40 = _t39*p->cam_omega;
  const double _t41 = (0.1e1 / 0.144e3)*_t40;
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t45 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = (0.1e1 / 0.9e1)*_t12;
  const double _t57 = (0.1e1 / (nb * nb * nb * nb));
  const double _t60 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t66 = _t12/_t19;
  const double _t71 = _t12/_t30;
  const double _t75 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t77 = (0.1e1 / (na));
  const double _t78 = ((p->cam_omega) * (p->cam_omega));
  const double _t79 = (0.1e1 / 0.576e3)*_t78;
  const double _t82 = (0.5e1 / 0.108e3)*_t40;
  const double _t83 = pow(na, -0.5e1);
  const double _t86 = (0.11e2 / 0.27e2)*_t12;
  const double _t89 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t90 = _t2*_t89;
  const double _t91 = _t78*_t90;
  const double _t92 = (0.1e1 / 0.5184e4)*_t91;
  const double _t93 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t98 = (0.1e1 / 0.72e2)*_t40;
  const double _t100 = (0.2e1 / 0.9e1)*_t12;
  const double _t108 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t109 = (0.1e1 / (nb));
  const double _t112 = pow(nb, -0.5e1);
  const double _t117 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t130 = (0.1e1 / 0.48e2)*_t12;
  const double _t132 = (0.1e1 / 0.12e2)*_t12;
  const double _t136 = (0.1e1 / 0.768e3)*_t90;
  const double _t140 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t141 = (0.1e1 / 0.3456e4)*_t140*_t39;
  const double _t142 = (0.1e1 / 0.192e3)*_t78;
  const double _t147 = _t40*gaa;
  const double _t148 = _t12*gaa;
  const double _t149 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t150 = _t10/(M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t151 = (0.1e1 / 0.31104e5)*_t140*_t150;
  const double _t152 = _t91*gaa;
  const double _t157 = _t40*gbb;
  const double _t158 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t159 = _t91*gbb;
  const double _t160 = _t12*gbb;
  const double _t164 = (0.1e1 / 0.144e3)*_t12;
  const double _t168 = (0.1e1 / 0.96e2)*_t90;
  const double _t170 = (0.1e1 / 0.1024e4)/(M_PI * M_PI * M_PI * M_PI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t6, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t8, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t8, _hc5);
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = _hc1[0] + _t13*_t15*gaa;
  const double _t17 = _hc1[0]*(-_hc1[0]/_t16 + 0.1e1) + 0.1e1;
  const double _t18 = _hc2[0]*_t17;
  const double _t21 = M_CBRT3*_hc3[0]*_t20;
  const double _t22 = (0.3e1 / 0.8e1)*_t21;
  const double _t23 = _t19*_t22;
  const double _t26 = _hc4[0]*gbb;
  const double _t27 = _hc1[0] + _t13*_t25*_t26;
  const double _t28 = _hc1[0]*(-_hc1[0]/_t27 + 0.1e1) + 0.1e1;
  const double _t29 = _hc5[0]*_t28;
  const double _t31 = _t22*_t30;
  const double _t32 = (0.1e1 / 0.2e1)*_t21;
  const double _t33 = _t17*_t21;
  const double _t34 = _hc2[1]*_t4;
  const double _t35 = _t33*_t34;
  const double _t36 = _hc2[0]*_t23;
  const double _t37 = ((_hc1[0]) * (_hc1[0]));
  const double _t38 = (0.1e1 / (_t16 * _t16));
  const double _t43 = _hc0[1]*_t42;
  const double _t44 = _t41*_t43;
  const double _t46 = _hc0[0]*_t45;
  const double _t48 = _t46*_t47;
  const double _t49 = _t44*gaa + _t48*gaa;
  const double _t50 = _t38*_t49;
  const double _t51 = _t37*_t50;
  const double _t52 = _t21*_t28;
  const double _t53 = _hc5[1]*_t4;
  const double _t54 = _t52*_t53;
  const double _t55 = _hc5[0]*_t31;
  const double _t56 = (0.1e1 / (_t27 * _t27));
  const double _t58 = _hc4[1]*_t57;
  const double _t59 = _t41*_t58;
  const double _t61 = _hc4[0]*_t60;
  const double _t62 = _t47*_t61;
  const double _t63 = _t59*gbb + _t62*gbb;
  const double _t64 = _t56*_t63;
  const double _t65 = _t37*_t64;
  const double _t67 = _t21*_t37;
  const double _t68 = _hc2[0]*_t67;
  const double _t69 = _hc0[0]*_t38;
  const double _t70 = _t68*_t69;
  const double _t72 = _hc5[0]*_t67;
  const double _t73 = _hc4[0]*_t56;
  const double _t74 = _t72*_t73;
  const double _t76 = (0.1e1 / 0.6e1)*_t21;
  const double _t80 = _hc2[2]*_t66;
  const double _t81 = _t50*_t67;
  const double _t84 = _hc0[1]*_t83;
  const double _t85 = _t82*_t84;
  const double _t87 = _hc0[0]/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t88 = _t86*_t87;
  const double _t94 = _hc0[2]*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = -_t85*gaa - _t88*gaa - _t95*gaa;
  const double _t97 = _hc1[0]*_t38;
  const double _t99 = _t43*_t98;
  const double _t101 = _t100*_t46;
  const double _t102 = _t101*gaa + _t99*gaa;
  const double _t103 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t104 = _hc1[0]*_t103;
  const double _t105 = _t104*_t49;
  const double _t106 = -_t102*_t105 - _t96*_t97;
  const double _t107 = _hc1[0]*_t36;
  const double _t110 = _hc5[2]*_t71;
  const double _t111 = _t64*_t67;
  const double _t113 = _hc4[1]*_t112;
  const double _t114 = _t113*_t82;
  const double _t115 = _hc4[0]/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t116 = _t115*_t86;
  const double _t118 = _hc4[2]*_t117;
  const double _t119 = _t118*_t92;
  const double _t120 = -_t114*gbb - _t116*gbb - _t119*gbb;
  const double _t121 = _hc1[0]*_t56;
  const double _t122 = _t58*_t98;
  const double _t123 = _t100*_t61;
  const double _t124 = _t122*gbb + _t123*gbb;
  const double _t125 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t126 = _hc1[0]*_t125;
  const double _t127 = _t126*_t63;
  const double _t128 = -_t120*_t121 - _t124*_t127;
  const double _t129 = _hc1[0]*_t55;
  const double _t131 = _t44 + _t48;
  const double _t133 = _t105*_t132*_t15 - _t131*_t97;
  const double _t134 = _t59 + _t62;
  const double _t135 = _hc4[0]*_t127*_t132*_t25 - _t121*_t134;
  const double _t137 = ((_hc0[0]) * (_hc0[0]));
  const double _t138 = ((_hc4[0]) * (_hc4[0]));
  const double _t139 = (0.1e1 / 0.9e1)*_t21;
  const double _t143 = _hc2[0]*_t1;
  const double _t144 = _hc1[0]*_t21;
  const double _t145 = (0.3e1 / 0.2e1)*_t144;
  const double _t146 = (0.1e1 / 0.32e2)*_t144;
  const double _t153 = _t102*_t104;
  const double _t154 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t155 = _hc1[0]*_t154*_t49;
  const double _t156 = _hc5[0]*_t7;
  const double _t161 = _t124*_t126;
  const double _t162 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t163 = _hc1[0]*_t162*_t63;
  const double _t165 = (0.1e1 / 0.13824e5)*_t67*_t91;
  const double _t166 = _t137*_t93;
  const double _t167 = (0.1e1 / 0.4608e4)*_t150*_t67*p->cam_omega;
  const double _t169 = _t117*_t138;

  const double zk = (my_piecewise3(_t24, 0, -_t29*_t31) + my_piecewise3(_t9, 0, -_t18*_t23))/(na + nb);
  const double dF_dna = my_piecewise3(_t9, 0, -_t1*_t18*_t32 + (0.1e1 / 0.96e2)*_t35 + _t36*_t51);
  const double dF_dnb = my_piecewise3(_t24, 0, -_t29*_t32*_t7 + (0.1e1 / 0.96e2)*_t54 + _t55*_t65);
  const double dF_dgaa = my_piecewise3(_t9, 0, -0.1e1 / 0.64e2*_t66*_t70);
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t24, 0, -0.1e1 / 0.64e2*_t71*_t74);
  const double d2F_dna2 = my_piecewise3(_t9, 0, M_CBRT3*_hc2[0]*_hc3[0]*_t1*_t20*_t37*_t38*_t49 + (0.1e1 / 0.72e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t17*_t2*_t20*_t3*_t77*p->cam_omega - _t106*_t107 - _t18*_t75*_t76 - _t33*_t79*_t80 - 0.1e1 / 0.48e2*_t34*_t81);
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = my_piecewise3(_t24, 0, M_CBRT3*_hc3[0]*_hc5[0]*_t20*_t37*_t56*_t63*_t7 + (0.1e1 / 0.72e2)*M_CBRT3*_hc3[0]*_hc5[1]*_t109*_t2*_t20*_t28*_t3*p->cam_omega - _t108*_t29*_t76 - _t110*_t52*_t79 - 0.1e1 / 0.48e2*_t111*_t53 - _t128*_t129);
  const double d2F_dna_dgaa = my_piecewise3(_t9, 0, (0.1e1 / 0.384e3)*M_CBRT3*_hc0[0]*_hc2[1]*_hc3[0]*_t14*_t20*_t37*_t38*_t39*p->cam_omega - _t107*_t133 - _t130*_t70/(na * na * POW_1_3(na)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = my_piecewise3(_t24, 0, (0.1e1 / 0.384e3)*M_CBRT3*_hc3[0]*_hc4[0]*_hc5[1]*_t20*_t25*_t37*_t39*_t56*p->cam_omega - _t129*_t135 - _t130*_t74/(nb * nb * POW_1_3(nb)));
  const double d2F_dgaa2 = my_piecewise3(_t9, 0, _t103*_t136*_t137*_t42*_t68);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = my_piecewise3(_t24, 0, _t125*_t136*_t138*_t57*_t72);
  const double d3F_dna3 = my_piecewise3(_t9, 0, _hc2[0]*_t32*_t51*_t75 + _hc2[3]*_t14*_t141*_t33 - _t106*_t143*_t145 + _t106*_t146*_t34 - _t107*(-_t102*_t155*((0.1e1 / 0.48e2)*_t147*_t43 + (0.1e1 / 0.3e1)*_t148*_t46) - _t105*(-0.5e1 / 0.54e2*_t147*_t84 - 0.22e2 / 0.27e2*_t148*_t87 - 0.1e1 / 0.2592e4*_t152*_t94) - 0.2e1*_t153*_t96 - _t97*((0.154e3 / 0.81e2)*_hc0[0]*_t148/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.97e2 / 0.324e3)*_hc0[1]*_t147/pow(na, 0.6e1) + (0.1e1 / 0.432e3)*_hc0[2]*_t152/(na * na * na * na * na * na * POW_1_3(na)) + _hc0[3]*_t149*_t151*gaa)) + _t139*_t18/(na * POW_1_3(na) * POW_1_3(na)) + _t142*_t80*_t81 - 0.1e1 / 0.24e2*_t34*_t77*_t81 - 0.1e1 / 0.108e3*_t35/(na * na));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = my_piecewise3(_t24, 0, _hc5[0]*_t108*_t32*_t65 + _hc5[3]*_t141*_t25*_t52 - 0.1e1 / 0.24e2*_t109*_t111*_t53 + _t110*_t111*_t142 - _t128*_t145*_t156 + _t128*_t146*_t53 - _t129*(-0.2e1*_t120*_t161 - _t121*((0.97e2 / 0.324e3)*_hc4[1]*_t157/pow(nb, 0.6e1) + (0.1e1 / 0.432e3)*_hc4[2]*_t159/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + _hc4[3]*_t151*_t158*gbb + (0.154e3 / 0.81e2)*_t12*_t26/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - _t124*_t163*((0.1e1 / 0.48e2)*_t157*_t58 + (0.1e1 / 0.3e1)*_t160*_t61) - _t127*(-0.5e1 / 0.54e2*_t113*_t157 - 0.22e2 / 0.27e2*_t115*_t160 - 0.1e1 / 0.2592e4*_t118*_t159)) + _t139*_t29/(nb * POW_1_3(nb) * POW_1_3(nb)) - 0.1e1 / 0.108e3*_t54/(nb * nb));
  const double d3F_dna2_dgaa = my_piecewise3(_t9, 0, (0.1e1 / 0.288e3)*M_CBRT3*_hc0[0]*_hc2[1]*_hc3[0]*_t20*_t37*_t38*_t39*_t45*p->cam_omega + (0.1e1 / 0.48e2)*M_CBRT3*_hc1[0]*_hc2[1]*_hc3[0]*_t133*_t2*_t20*_t3*p->cam_omega - _hc2[2]*_t165*_t42*_t69 - _t107*((0.1e1 / 0.8e1)*_hc0[0]*_hc1[0]*_t10*_t102*_t11*_t14*_t154*_t49 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[0]*_t10*_t103*_t11*_t14*_t96 - _t105*(_t101 + _t99) - _t131*_t153 - _t97*(-_t85 - _t88 - _t95)) - _t133*_t143*_t144 - _t164*_t70/(na * na * na * POW_1_3(na)));
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = my_piecewise3(_t24, 0, (0.1e1 / 0.48e2)*M_CBRT3*_hc1[0]*_hc3[0]*_hc5[1]*_t135*_t2*_t20*_t3*p->cam_omega + (0.1e1 / 0.288e3)*M_CBRT3*_hc3[0]*_hc4[0]*_hc5[1]*_t20*_t37*_t39*_t56*_t60*p->cam_omega - _hc5[2]*_t165*_t57*_t73 - _t129*((0.1e1 / 0.12e2)*_hc1[0]*_hc4[0]*_t10*_t11*_t120*_t125*_t25 + (0.1e1 / 0.8e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t124*_t162*_t25*_t63 - _t121*(-_t114 - _t116 - _t119) - _t127*(_t122 + _t123) - _t134*_t161) - _t135*_t144*_t156 - _t164*_t74/(nb * nb * nb * POW_1_3(nb)));
  const double d3F_dna_dgaa2 = my_piecewise3(_t9, 0, (0.1e1 / 0.576e3)*M_CBRT3*_hc2[0]*_hc3[0]*_t103*_t137*_t2*_t20*_t37*_t83*_t89 - _hc2[1]*_t103*_t166*_t167 - _t107*((0.1e1 / 0.6e1)*_hc0[0]*_hc1[0]*_t10*_t103*_t11*_t131*_t14 - _t155*_t166*_t168));
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = my_piecewise3(_t24, 0, (0.1e1 / 0.576e3)*M_CBRT3*_hc3[0]*_hc5[0]*_t112*_t125*_t138*_t2*_t20*_t37*_t89 - _hc5[1]*_t125*_t167*_t169 - _t129*((0.1e1 / 0.6e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t125*_t134*_t25 - _t163*_t168*_t169));
  const double d3F_dgaa3 = my_piecewise3(_t9, 0, -((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t149*_t154*_t170*_t68);
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = my_piecewise3(_t24, 0, -((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t158*_t162*_t170*_t72);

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
  const gga_x_pbe_erf_gws_params *params = (const gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t4 = _t2*_t3*p->cam_omega;
  const double _t5 = (0.1e1 / 0.12e2)*_t4;
  const double _t6 = _t5/_t1;
  const double _t7 = POW_1_3(nb);
  const double _t8 = _t5/_t7;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.24e2)*_t12;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (na * POW_1_3(na));
  const double _t20 = (0.1e1 / (M_CBRTPI));
  const double _t24 = -p->dens_threshold + nb <= 0;
  const double _t25 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = (nb * POW_1_3(nb));
  const double _t38 = (0.1e1 / (M_PI * M_PI));
  const double _t39 = _t38*p->cam_omega;
  const double _t40 = (0.1e1 / 0.144e3)*_t39;
  const double _t41 = (0.1e1 / (na * na * na * na));
  const double _t44 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (0.1e1 / 0.9e1)*_t12;
  const double _t55 = (0.1e1 / (nb * nb * nb * nb));
  const double _t58 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t64 = (0.1e1 / (_t19));
  const double _t65 = (0.1e1 / 0.64e2)*_t12;
  const double _t70 = (0.1e1 / (_t30));
  const double _t74 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t76 = (0.1e1 / (na));
  const double _t77 = ((p->cam_omega) * (p->cam_omega));
  const double _t78 = _t12*_t77;
  const double _t79 = (0.1e1 / 0.576e3)*_t78;
  const double _t82 = (0.5e1 / 0.108e3)*_t39;
  const double _t83 = pow(na, -0.5e1);
  const double _t86 = (0.11e2 / 0.27e2)*_t12;
  const double _t89 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t90 = _t3*_t89;
  const double _t91 = _t77*_t90;
  const double _t92 = (0.1e1 / 0.5184e4)*_t91;
  const double _t93 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t98 = (0.1e1 / 0.72e2)*_t39;
  const double _t100 = (0.2e1 / 0.9e1)*_t12;
  const double _t109 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t110 = (0.1e1 / (nb));
  const double _t112 = pow(nb, -0.5e1);
  const double _t117 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t131 = (0.1e1 / 0.48e2)*_t12;
  const double _t133 = (0.1e1 / 0.12e2)*_t12;
  const double _t137 = _t41*_t90;
  const double _t141 = _t55*_t90;
  const double _t145 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t147 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t148 = _t147*_t38;
  const double _t149 = (0.1e1 / 0.3456e4)*_t148;
  const double _t151 = (0.1e1 / (na * na));
  const double _t156 = (0.1e1 / 0.192e3)*_t78;
  const double _t162 = (0.97e2 / 0.324e3)*_t39;
  const double _t163 = pow(na, -0.6e1);
  const double _t166 = (0.154e3 / 0.81e2)*_t12;
  const double _t169 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t170 = _t10*_t169;
  const double _t171 = _t147*_t170;
  const double _t172 = (0.1e1 / 0.31104e5)*_t171;
  const double _t173 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t176 = (0.1e1 / 0.432e3)*_t91;
  const double _t177 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t181 = (0.5e1 / 0.54e2)*_t39;
  const double _t183 = (0.22e2 / 0.27e2)*_t12;
  const double _t185 = (0.1e1 / 0.2592e4)*_t91;
  const double _t190 = (0.1e1 / 0.48e2)*_t39;
  const double _t192 = (0.1e1 / 0.3e1)*_t12;
  const double _t200 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t202 = (0.1e1 / (nb * nb));
  const double _t209 = pow(nb, -0.6e1);
  const double _t214 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t217 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t235 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t236 = (0.1e1 / 0.144e3)*_t12;
  const double _t238 = (0.1e1 / 0.13824e5)*_t91;
  const double _t243 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t251 = _t170*p->cam_omega;
  const double _t252 = (0.1e1 / 0.4608e4)*_t251;
  const double _t253 = (0.1e1 / 0.96e2)*_t90;
  const double _t260 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t261 = (0.1e1 / 0.1024e4)*_t260;
  const double _t267 = (0.1e1 / 0.1296e4)*_t148;
  const double _t268 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t269 = (0.1e1 / 0.124416e6)*_t268;
  const double _t270 = (0.1e1 / 0.864e3)*_t148;
  const double _t271 = (0.1e1 / 0.96e2)*_t78;
  const double _t272 = _t39*gaa;
  const double _t273 = _t12*gaa;
  const double _t274 = pow(na, -0.8e1);
  const double _t275 = _t260*_t274;
  const double _t276 = (0.1e1 / 0.186624e6)*_t268;
  const double _t277 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t278 = _t171*gaa;
  const double _t279 = _t91*gaa;
  const double _t286 = _t39*gbb;
  const double _t287 = pow(nb, -0.8e1);
  const double _t288 = _t260*_t287;
  const double _t289 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t290 = _t171*gbb;
  const double _t291 = _t91*gbb;
  const double _t292 = _t12*gbb;
  const double _t303 = (0.1e1 / 0.1728e4)*_t90;
  const double _t304 = (0.1e1 / 0.27648e5)*_t260*_t77;
  const double _t305 = (0.1e1 / 0.3456e4)*_t251;
  const double _t307 = (0.1e1 / 0.48e2)*_t90;
  const double _t308 = (0.1e1 / 0.768e3)*_t260;
  const double _t309 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t310 = (0.1e1 / 0.32e2)*_t90;
  const double _t311 = (0.1e1 / 0.6144e4)*_t10/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  double _hc0[5];
  pbe_x_erf_gws_b_mod(p, _t6, _hc0);
  double _hc1[15];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[5];
  attenuation_erf(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[5];
  pbe_x_erf_gws_b_mod(p, _t8, _hc4);
  double _hc5[5];
  attenuation_erf(p, _t8, _hc5);
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = _hc1[0] + _t13*_t15*gaa;
  const double _t17 = _hc1[0]*(-_hc1[0]/_t16 + 0.1e1) + 0.1e1;
  const double _t18 = _hc2[0]*_t17;
  const double _t21 = M_CBRT3*_hc3[0]*_t20;
  const double _t22 = (0.3e1 / 0.8e1)*_t21;
  const double _t23 = _t19*_t22;
  const double _t26 = _hc4[0]*gbb;
  const double _t27 = _hc1[0] + _t13*_t25*_t26;
  const double _t28 = _hc1[0]*(-_hc1[0]/_t27 + 0.1e1) + 0.1e1;
  const double _t29 = _hc5[0]*_t28;
  const double _t31 = _t22*_t30;
  const double _t32 = (0.1e1 / 0.2e1)*_t21;
  const double _t33 = _t17*_t21;
  const double _t34 = _hc2[1]*_t4;
  const double _t35 = _t33*_t34;
  const double _t36 = ((_hc1[0]) * (_hc1[0]));
  const double _t37 = (0.1e1 / (_t16 * _t16));
  const double _t42 = _hc0[1]*_t41;
  const double _t43 = _t40*_t42;
  const double _t45 = _hc0[0]*_t44;
  const double _t47 = _t45*_t46;
  const double _t48 = _t43*gaa + _t47*gaa;
  const double _t49 = _t37*_t48;
  const double _t50 = _hc2[0]*_t36*_t49;
  const double _t51 = _t21*_t28;
  const double _t52 = _hc5[1]*_t4;
  const double _t53 = _t51*_t52;
  const double _t54 = (0.1e1 / (_t27 * _t27));
  const double _t56 = _hc4[1]*_t55;
  const double _t57 = _t40*_t56;
  const double _t59 = _hc4[0]*_t58;
  const double _t60 = _t46*_t59;
  const double _t61 = _t57*gbb + _t60*gbb;
  const double _t62 = _t54*_t61;
  const double _t63 = _hc5[0]*_t36*_t62;
  const double _t66 = _t21*_t36;
  const double _t67 = _hc2[0]*_t66;
  const double _t68 = _hc0[0]*_t37;
  const double _t69 = _t67*_t68;
  const double _t71 = _hc5[0]*_t66;
  const double _t72 = _hc4[0]*_t54;
  const double _t73 = _t71*_t72;
  const double _t75 = (0.1e1 / 0.6e1)*_t21;
  const double _t80 = (0.1e1 / 0.48e2)*_t66;
  const double _t81 = _t34*_t49;
  const double _t84 = _hc0[1]*_t83;
  const double _t85 = _t82*_t84;
  const double _t87 = _hc0[0]/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t88 = _t86*_t87;
  const double _t94 = _hc0[2]*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = -_t85*gaa - _t88*gaa - _t95*gaa;
  const double _t97 = _hc1[0]*_t37;
  const double _t99 = _t42*_t98;
  const double _t101 = _t100*_t45;
  const double _t102 = _t101*gaa + _t99*gaa;
  const double _t103 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t104 = _hc1[0]*_t103;
  const double _t105 = _t104*_t48;
  const double _t106 = -_t102*_t105 - _t96*_t97;
  const double _t107 = _hc1[0]*_hc2[0];
  const double _t108 = _t107*_t23;
  const double _t111 = _t52*_t62;
  const double _t113 = _hc4[1]*_t112;
  const double _t114 = _t113*_t82;
  const double _t115 = _hc4[0]/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t116 = _t115*_t86;
  const double _t118 = _hc4[2]*_t117;
  const double _t119 = _t118*_t92;
  const double _t120 = -_t114*gbb - _t116*gbb - _t119*gbb;
  const double _t121 = _hc1[0]*_t54;
  const double _t122 = _t56*_t98;
  const double _t123 = _t100*_t59;
  const double _t124 = _t122*gbb + _t123*gbb;
  const double _t125 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t126 = _hc1[0]*_t125;
  const double _t127 = _t126*_t61;
  const double _t128 = -_t120*_t121 - _t124*_t127;
  const double _t129 = _hc1[0]*_hc5[0];
  const double _t130 = _t129*_t31;
  const double _t132 = _t43 + _t47;
  const double _t134 = _t105*_t133*_t15 - _t132*_t97;
  const double _t135 = _t57 + _t60;
  const double _t136 = _hc4[0]*_t127*_t133*_t25 - _t121*_t135;
  const double _t138 = ((_hc0[0]) * (_hc0[0]));
  const double _t139 = _t103*_t138;
  const double _t140 = _t139*_t67;
  const double _t142 = ((_hc4[0]) * (_hc4[0]));
  const double _t143 = _t125*_t142;
  const double _t144 = _t143*_t71;
  const double _t146 = (0.1e1 / 0.9e1)*_t21;
  const double _t150 = _hc2[3]*_t33;
  const double _t152 = _t32*_t74;
  const double _t153 = (0.1e1 / 0.24e2)*_t66;
  const double _t154 = _hc2[2]*_t64;
  const double _t155 = _t49*_t66;
  const double _t157 = _hc1[0]*_t21;
  const double _t158 = _hc2[0]*_t157;
  const double _t159 = _t1*_t158;
  const double _t160 = (0.3e1 / 0.2e1)*_t159;
  const double _t161 = (0.1e1 / 0.32e2)*_t157;
  const double _t164 = _hc0[1]*_t163;
  const double _t165 = _t162*_t164;
  const double _t167 = _hc0[0]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t168 = _t166*_t167;
  const double _t174 = _hc0[3]*_t173;
  const double _t175 = _t172*_t174;
  const double _t178 = _hc0[2]*_t177;
  const double _t179 = _t176*_t178;
  const double _t180 = _t165*gaa + _t168*gaa + _t175*gaa + _t179*gaa;
  const double _t182 = _t181*_t84;
  const double _t184 = _t183*_t87;
  const double _t186 = _t185*_t94;
  const double _t187 = -_t182*gaa - _t184*gaa - _t186*gaa;
  const double _t188 = _t102*_t104;
  const double _t189 = 0.2e1*_t96;
  const double _t191 = _t190*_t42;
  const double _t193 = _t192*_t45;
  const double _t194 = _t191*gaa + _t193*gaa;
  const double _t195 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t196 = _hc1[0]*_t48;
  const double _t197 = _t195*_t196;
  const double _t198 = _t102*_t197;
  const double _t199 = -_t105*_t187 - _t180*_t97 - _t188*_t189 - _t194*_t198;
  const double _t201 = _hc5[3]*_t51;
  const double _t203 = _t109*_t32;
  const double _t204 = _hc5[2]*_t70;
  const double _t205 = _t62*_t66;
  const double _t206 = _hc5[0]*_t157;
  const double _t207 = _t206*_t7;
  const double _t208 = (0.3e1 / 0.2e1)*_t207;
  const double _t210 = _hc4[1]*_t209;
  const double _t211 = _t162*_t210;
  const double _t212 = _hc4[0]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t213 = _t166*_t212;
  const double _t215 = _hc4[3]*_t214;
  const double _t216 = _t172*_t215;
  const double _t218 = _hc4[2]*_t217;
  const double _t219 = _t176*_t218;
  const double _t220 = _t211*gbb + _t213*gbb + _t216*gbb + _t219*gbb;
  const double _t221 = _t113*_t181;
  const double _t222 = _t115*_t183;
  const double _t223 = _t118*_t185;
  const double _t224 = -_t221*gbb - _t222*gbb - _t223*gbb;
  const double _t225 = _t124*_t126;
  const double _t226 = 0.2e1*_t120;
  const double _t227 = _t190*_t56;
  const double _t228 = _t192*_t59;
  const double _t229 = _t227*gbb + _t228*gbb;
  const double _t230 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t231 = _hc1[0]*_t61;
  const double _t232 = _t230*_t231;
  const double _t233 = _t124*_t232;
  const double _t234 = -_t121*_t220 - _t127*_t224 - _t225*_t226 - _t229*_t233;
  const double _t237 = _hc2[2]*_t66;
  const double _t239 = -_t85 - _t88 - _t95;
  const double _t240 = _t104*_t132;
  const double _t241 = _t101 + _t99;
  const double _t242 = (0.1e1 / 0.8e1)*_hc0[0]*_hc1[0]*_t10*_t102*_t11*_t14*_t195*_t48 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[0]*_t10*_t103*_t11*_t14*_t96 - _t102*_t240 - _t105*_t241 - _t239*_t97;
  const double _t244 = _hc5[2]*_t66;
  const double _t245 = -_t114 - _t116 - _t119;
  const double _t246 = _t126*_t135;
  const double _t247 = _t122 + _t123;
  const double _t248 = (0.1e1 / 0.12e2)*_hc1[0]*_hc4[0]*_t10*_t11*_t120*_t125*_t25 + (0.1e1 / 0.8e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t124*_t230*_t25*_t61 - _t121*_t245 - _t124*_t246 - _t127*_t247;
  const double _t249 = _t138*_t93;
  const double _t250 = _hc2[1]*_t66;
  const double _t254 = _t249*_t253;
  const double _t255 = (0.1e1 / 0.6e1)*_hc0[0]*_hc1[0]*_t10*_t103*_t11*_t132*_t14 - _t197*_t254;
  const double _t256 = _t117*_t142;
  const double _t257 = _hc5[1]*_t66;
  const double _t258 = _t253*_t256;
  const double _t259 = (0.1e1 / 0.6e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t125*_t135*_t25 - _t232*_t258;
  const double _t262 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t263 = _t195*_t262*_t67;
  const double _t264 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t265 = _t230*_t264*_t71;
  const double _t266 = (0.5e1 / 0.27e2)*_t21;
  const double _t280 = 0.3e1*_t96;
  const double _t281 = _t194*_t197;
  const double _t282 = _t102*_t194;
  const double _t283 = _hc1[0]*_t195;
  const double _t284 = pow(_t16, -0.5e1);
  const double _t285 = _t196*_t284;
  const double _t293 = 0.3e1*_t120;
  const double _t294 = _t229*_t232;
  const double _t295 = _t124*_t229;
  const double _t296 = _hc1[0]*_t230;
  const double _t297 = pow(_t27, -0.5e1);
  const double _t298 = _t231*_t297;
  const double _t299 = (0.1e1 / 0.432e3)*_t39*_t66;
  const double _t300 = _t156*_t157;
  const double _t301 = _t132*_t283;
  const double _t302 = _t135*_t296;
  const double _t306 = (0.1e1 / 0.48e2)*_t157;

  const double zk = (my_piecewise3(_t24, 0, -_t29*_t31) + my_piecewise3(_t9, 0, -_t18*_t23))/(na + nb);
  const double dF_dna = my_piecewise3(_t9, 0, -_t1*_t18*_t32 + _t23*_t50 + (0.1e1 / 0.96e2)*_t35);
  const double dF_dnb = my_piecewise3(_t24, 0, -_t29*_t32*_t7 + _t31*_t63 + (0.1e1 / 0.96e2)*_t53);
  const double dF_dgaa = my_piecewise3(_t9, 0, -_t64*_t65*_t69);
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t24, 0, -_t65*_t70*_t73);
  const double d2F_dna2 = my_piecewise3(_t9, 0, M_CBRT3*_hc2[0]*_hc3[0]*_t1*_t20*_t36*_t37*_t48 + (0.1e1 / 0.72e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t17*_t2*_t20*_t3*_t76*p->cam_omega - _hc2[2]*_t33*_t64*_t79 - _t106*_t108 - _t18*_t74*_t75 - _t80*_t81);
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = my_piecewise3(_t24, 0, M_CBRT3*_hc3[0]*_hc5[0]*_t20*_t36*_t54*_t61*_t7 + (0.1e1 / 0.72e2)*M_CBRT3*_hc3[0]*_hc5[1]*_t110*_t2*_t20*_t28*_t3*p->cam_omega - _hc5[2]*_t51*_t70*_t79 - _t109*_t29*_t75 - _t111*_t80 - _t128*_t130);
  const double d2F_dna_dgaa = my_piecewise3(_t9, 0, (0.1e1 / 0.384e3)*M_CBRT3*_hc0[0]*_hc2[1]*_hc3[0]*_t14*_t20*_t36*_t37*_t38*p->cam_omega - _t108*_t134 - _t131*_t69/(na * na * POW_1_3(na)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = my_piecewise3(_t24, 0, (0.1e1 / 0.384e3)*M_CBRT3*_hc3[0]*_hc4[0]*_hc5[1]*_t20*_t25*_t36*_t38*_t54*p->cam_omega - _t130*_t136 - _t131*_t73/(nb * nb * POW_1_3(nb)));
  const double d2F_dgaa2 = my_piecewise3(_t9, 0, (0.1e1 / 0.768e3)*_t137*_t140);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = my_piecewise3(_t24, 0, (0.1e1 / 0.768e3)*_t141*_t144);
  const double d3F_dna3 = my_piecewise3(_t9, 0, -_t106*_t160 + _t106*_t161*_t34 - _t108*_t199 + _t14*_t149*_t150 + _t145*_t146*_t18 - 0.1e1 / 0.108e3*_t151*_t35 + _t152*_t50 - _t153*_t76*_t81 + _t154*_t155*_t156);
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = my_piecewise3(_t24, 0, -_t110*_t111*_t153 + _t128*_t161*_t52 - _t128*_t208 - _t130*_t234 + _t146*_t200*_t29 + _t149*_t201*_t25 + _t156*_t204*_t205 - 0.1e1 / 0.108e3*_t202*_t53 + _t203*_t63);
  const double d3F_dna2_dgaa = my_piecewise3(_t9, 0, (0.1e1 / 0.288e3)*M_CBRT3*_hc0[0]*_hc2[1]*_hc3[0]*_t20*_t36*_t37*_t38*_t44*p->cam_omega + (0.1e1 / 0.48e2)*M_CBRT3*_hc1[0]*_hc2[1]*_hc3[0]*_t134*_t2*_t20*_t3*p->cam_omega - _t108*_t242 - _t134*_t159 - _t235*_t236*_t69 - _t237*_t238*_t41*_t68);
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = my_piecewise3(_t24, 0, (0.1e1 / 0.48e2)*M_CBRT3*_hc1[0]*_hc3[0]*_hc5[1]*_t136*_t2*_t20*_t3*p->cam_omega + (0.1e1 / 0.288e3)*M_CBRT3*_hc3[0]*_hc4[0]*_hc5[1]*_t20*_t36*_t38*_t54*_t58*p->cam_omega - _t130*_t248 - _t136*_t207 - _t236*_t243*_t73 - _t238*_t244*_t55*_t72);
  const double d3F_dna_dgaa2 = my_piecewise3(_t9, 0, (0.1e1 / 0.576e3)*M_CBRT3*_hc2[0]*_hc3[0]*_t103*_t138*_t20*_t3*_t36*_t83*_t89 - _t103*_t249*_t250*_t252 - _t108*_t255);
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = my_piecewise3(_t24, 0, (0.1e1 / 0.576e3)*M_CBRT3*_hc3[0]*_hc5[0]*_t112*_t125*_t142*_t20*_t3*_t36*_t89 - _t125*_t252*_t256*_t257 - _t130*_t259);
  const double d3F_dgaa3 = my_piecewise3(_t9, 0, -_t173*_t261*_t263);
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = my_piecewise3(_t24, 0, -_t214*_t261*_t265);
  const double d4F_dna4 = my_piecewise3(_t9, 0, (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc2[1]*_hc3[0]*_t106*_t2*_t20*_t3*_t76*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[0]*_hc2[1]*_hc3[0]*_t199*_t2*_t20*_t3*p->cam_omega + (0.1e1 / 0.27e2)*M_CBRT3*_hc2[1]*_hc3[0]*_t151*_t2*_t20*_t3*_t36*_t37*_t48*p->cam_omega + (0.5e1 / 0.324e3)*M_CBRT3*_hc2[1]*_hc3[0]*_t17*_t2*_t20*_t3*p->cam_omega/(na * na * na) + (0.1e1 / 0.648e3)*M_CBRT3*_hc2[2]*_hc3[0]*_t10*_t11*_t17*_t20*_t235*_t77 - _hc2[3]*_t14*_t155*_t270 - _hc2[4]*_t137*_t269*_t33 - _t106*_t154*_t157*_t271 - _t106*_t158*_t74 - _t108*(-_t104*_t187*_t280 - _t105*((0.97e2 / 0.162e3)*_t164*_t272 + (0.308e3 / 0.81e2)*_t167*_t273 + (0.1e1 / 0.15552e5)*_t174*_t278 + (0.1e1 / 0.216e3)*_t178*_t279) - 0.3e1*_t180*_t188 - 0.2e1*_t187*_t281 - _t198*(-0.5e1 / 0.36e2*_t272*_t84 - 0.11e2 / 0.9e1*_t273*_t87 - 0.1e1 / 0.1728e4*_t279*_t94) - _t280*_t282*_t283 - _t282*_t285*((0.1e1 / 0.36e2)*_t272*_t42 + (0.4e1 / 0.9e1)*_t273*_t45) - _t97*(-0.2618e4 / 0.243e3*_hc0[0]*_t173*_t273 - 0.1027e4 / 0.486e3*_hc0[1]*_t272/pow(na, 0.7e1) - 0.67e2 / 0.2916e4*_hc0[2]*_t279/(na * na * na * na * na * na * na * POW_1_3(na)) - 0.7e1 / 0.11664e5*_hc0[3]*_t277*_t278 - _hc0[4]*_t275*_t276*gaa)) - _t14*_t18*_t266 - 0.4e1 / 0.9e1*_t145*_t49*_t67 - _t150*_t267*_t44 - 0.2e1*_t159*_t199);
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = my_piecewise3(_t24, 0, (0.1e1 / 0.12e2)*M_CBRT3*_hc1[0]*_hc3[0]*_hc5[1]*_t110*_t128*_t2*_t20*_t3*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[0]*_hc3[0]*_hc5[1]*_t2*_t20*_t234*_t3*p->cam_omega + (0.1e1 / 0.27e2)*M_CBRT3*_hc3[0]*_hc5[1]*_t2*_t20*_t202*_t3*_t36*_t54*_t61*p->cam_omega + (0.5e1 / 0.324e3)*M_CBRT3*_hc3[0]*_hc5[1]*_t2*_t20*_t28*_t3*p->cam_omega/(nb * nb * nb) + (0.1e1 / 0.648e3)*M_CBRT3*_hc3[0]*_hc5[2]*_t10*_t11*_t20*_t243*_t28*_t77 - _hc5[3]*_t205*_t25*_t270 - _hc5[4]*_t141*_t269*_t51 - _t109*_t128*_t206 - _t128*_t157*_t204*_t271 - _t130*(-_t121*(-0.1027e4 / 0.486e3*_hc4[1]*_t286/pow(nb, 0.7e1) - 0.67e2 / 0.2916e4*_hc4[2]*_t291/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 0.7e1 / 0.11664e5*_hc4[3]*_t289*_t290 - _hc4[4]*_t276*_t288*gbb - 0.2618e4 / 0.243e3*_t12*_t214*_t26) - _t126*_t224*_t293 - _t127*((0.97e2 / 0.162e3)*_t210*_t286 + (0.308e3 / 0.81e2)*_t212*_t292 + (0.1e1 / 0.15552e5)*_t215*_t290 + (0.1e1 / 0.216e3)*_t218*_t291) - 0.3e1*_t220*_t225 - 0.2e1*_t224*_t294 - _t233*(-0.5e1 / 0.36e2*_t113*_t286 - 0.11e2 / 0.9e1*_t115*_t292 - 0.1e1 / 0.1728e4*_t118*_t291) - _t293*_t295*_t296 - _t295*_t298*((0.1e1 / 0.36e2)*_t286*_t56 + (0.4e1 / 0.9e1)*_t292*_t59)) - 0.4e1 / 0.9e1*_t200*_t62*_t71 - _t201*_t267*_t58 - 0.2e1*_t207*_t234 - _t25*_t266*_t29);
  const double d4F_dna3_dgaa = my_piecewise3(_t9, 0, (0.1e1 / 0.216e3)*M_CBRT3*_hc0[0]*_hc2[0]*_hc3[0]*_t10*_t11*_t20*_t36*_t37/(na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.82944e5)*M_CBRT3*_hc0[0]*_hc2[3]*_hc3[0]*_t10*_t147*_t169*_t20*_t36*_t37*_t93 + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[0]*_hc2[1]*_hc3[0]*_t134*_t2*_t20*_t3*_t76*p->cam_omega + (0.1e1 / 0.32e2)*M_CBRT3*_hc1[0]*_hc2[1]*_hc3[0]*_t2*_t20*_t242*_t3*p->cam_omega - _hc2[1]*_t299*_t37*_t87 - _t107*_t134*_t152 - _t108*((0.1e1 / 0.6e1)*_hc0[0]*_hc1[0]*_t10*_t102*_t11*_t14*_t194*_t284*_t48 + (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_t10*_t102*_t11*_t14*_t195*_t96 + (0.1e1 / 0.12e2)*_hc0[0]*_hc1[0]*_t10*_t103*_t11*_t14*_t180 + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[0]*_t10*_t11*_t14*_t187*_t195*_t48 - _t104*_t189*_t241 - _t105*(-_t182 - _t184 - _t186) - _t187*_t240 - 0.2e1*_t188*_t239 - _t198*(_t191 + _t193) - _t241*_t281 - _t282*_t301 - _t97*(_t165 + _t168 + _t175 + _t179)) - _t134*_t154*_t300 - _t160*_t242);
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0;
  const double d4F_dna2_dnb_dgaa = 0;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = 0;
  const double d4F_dna_dnb2_dgaa = 0;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = 0;
  const double d4F_dnb3_dgaa = 0;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = my_piecewise3(_t24, 0, (0.1e1 / 0.24e2)*M_CBRT3*_hc1[0]*_hc3[0]*_hc5[1]*_t110*_t136*_t2*_t20*_t3*p->cam_omega + (0.1e1 / 0.32e2)*M_CBRT3*_hc1[0]*_hc3[0]*_hc5[1]*_t2*_t20*_t248*_t3*p->cam_omega + (0.1e1 / 0.216e3)*M_CBRT3*_hc3[0]*_hc4[0]*_hc5[0]*_t10*_t11*_t20*_t36*_t54/(nb * nb * nb * nb * POW_1_3(nb)) + (0.1e1 / 0.82944e5)*M_CBRT3*_hc3[0]*_hc4[0]*_hc5[3]*_t10*_t117*_t147*_t169*_t20*_t36*_t54 - _hc5[1]*_t115*_t299*_t54 - _t129*_t136*_t203 - _t130*((0.1e1 / 0.4e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t120*_t124*_t230*_t25 + (0.1e1 / 0.6e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t124*_t229*_t25*_t297*_t61 + (0.1e1 / 0.12e2)*_hc1[0]*_hc4[0]*_t10*_t11*_t125*_t220*_t25 + (0.1e1 / 0.8e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t224*_t230*_t25*_t61 - _t121*(_t211 + _t213 + _t216 + _t219) - _t126*_t226*_t247 - _t127*(-_t221 - _t222 - _t223) - _t224*_t246 - 0.2e1*_t225*_t245 - _t233*(_t227 + _t228) - _t247*_t294 - _t295*_t302) - _t136*_t204*_t300 - _t208*_t248);
  const double d4F_dna2_dgaa2 = my_piecewise3(_t9, 0, -_t108*((0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_t10*_t102*_t11*_t132*_t14*_t195 + (0.1e1 / 0.6e1)*_hc0[0]*_hc1[0]*_t10*_t103*_t11*_t14*_t239 + (0.1e1 / 0.4e1)*_hc0[0]*_hc1[0]*_t10*_t11*_t14*_t195*_t241*_t48 - _t102*_t249*_t285*_t307 - 0.2e1*_t240*_t241 - _t254*_t283*_t96) + _t139*_t173*_t237*_t304 - _t139*_t177*_t250*_t305 + _t140*_t163*_t303 - _t159*_t255 + _t255*_t306*_t34);
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = my_piecewise3(_t24, 0, -_t130*((0.1e1 / 0.4e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t124*_t135*_t230*_t25 + (0.1e1 / 0.6e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t125*_t245*_t25 + (0.1e1 / 0.4e1)*_hc1[0]*_hc4[0]*_t10*_t11*_t230*_t247*_t25*_t61 - _t120*_t258*_t296 - _t124*_t256*_t298*_t307 - 0.2e1*_t246*_t247) + _t143*_t214*_t244*_t304 - _t143*_t217*_t257*_t305 + _t144*_t209*_t303 - _t207*_t259 + _t259*_t306*_t52);
  const double d4F_dna_dgaa3 = my_piecewise3(_t9, 0, (0.1e1 / 0.36864e5)*M_CBRT3*_hc2[1]*_hc3[0]*_t195*_t20*_t262*_t274*_t3*_t309*_t36*p->cam_omega - _t108*(-_t249*_t301*_t310 + (0.1e1 / 0.96e2)*_t262*_t275*_t285) - _t263*_t277*_t308);
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = my_piecewise3(_t24, 0, (0.1e1 / 0.36864e5)*M_CBRT3*_hc3[0]*_hc5[1]*_t20*_t230*_t264*_t287*_t3*_t309*_t36*p->cam_omega - _t130*(-_t256*_t302*_t310 + (0.1e1 / 0.96e2)*_t264*_t288*_t298) - _t265*_t289*_t308);
  const double d4F_dgaa4 = my_piecewise3(_t9, 0, ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t284*_t311*_t67/(na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = my_piecewise3(_t24, 0, ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t297*_t311*_t71/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));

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
