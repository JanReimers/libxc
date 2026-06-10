/*
  Generated from python/mgga_exc/mgga_c_kcisk.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_kcisk
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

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
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241116987276022*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063883732000000002*rs + 0.03109;
  const double _t18 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482233974552045*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986933022051897*_t10*_t16 + _t16*_t22*(0.0021973866044103793*_t10 - _t17*(0.15698273699999998*_t25 + 0.2194783005*_t26 + 0.038873070599999997*rs + 0.19268649300000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063883732000000002*_t20 - 0.58482233974552045*_t27 + _t28) + 0.29241116987276022*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void kcis_G(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(POW_1_3((0.1e1 / (rs * rs * rs))) * POW_1_3((0.1e1 / (rs * rs * rs))))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = _t1*(xt * xt);

  const double f = (0.1e1 / 0.32e2)*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = (0.1e1 / 0.16e2)*_t1*xt;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.16e2*_t2/rs;
  out[2] = df_drs;
#endif
}

static inline void kcis_t(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.16e2*_t1*xt/pow(rs, 0.3e1 / 0.2e1);
  out[2] = df_drs;
#endif
}

static inline void kcisk_gamma0(const xc_func_type *p, double rs, double *out) {

  double _hc0[3];
  f_pw(p, M_CBRT2*rs, 0, _hc0);
  const double _t1 = POW_1_3(0.12e2)*_hc0[0];
  const double _t2 = 0.1e1/((M_PI * M_CBRTPI)*POW_1_3((0.1e1 / (rs * rs * rs))));
  const double _t3 = (0.20e2 / 0.9e1)*_t1*_t2 + 0.066725000000000007;
  const double _t4 = 0 > _t3;

  const double f = my_piecewise3(_t4, 0, _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t4, 0, (0.20e2 / 0.9e1)*_t2*(0.2e1*M_CBRT3*_hc0[2] + _t1/rs));
  out[1] = df_drs;
#endif
}

static inline void kcis_gga0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[3];
  kcis_t(p, rs, xt, _hc0);
  double _hc1[3];
  f_pw(p, rs, 0, _hc1);
  double _hc2[2];
  kcisk_gamma0(p, rs, _hc2);
  const double _t1 = _hc1[0] >= 0;
  const double _t2 = (0.1e1 / ((my_piecewise3(_t1, _hc1[0], -_hc1[0]))));
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = 5.1813471502590671*((_hc0[0]) * (_hc0[0]))*_t3;
  const double _t5 = 0.193*xc_log1p(_t4) + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _hc1[0]*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[0]/(_t4 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = -_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 5.1813471502590671*_hc0[0];
#endif

  const double f = _t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -2.0*_hc0[1]*_hc1[0]*_t3*_t8/(_t5 * _t5);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t6*(-0.193*_t2*_t7*_t8*(10.362694300518134*_hc0[2]*_hc2[0] + _hc2[1]*_t10 - _t10*_t3*my_piecewise3(_t1, _hc1[2], _t9)) - _t9);
  out[2] = df_drs;
#endif
}

static inline void kcisk_gamma1(const xc_func_type *p, double rs, double *out) {

  double _hc0[3];
  f_pw(p, rs, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/((M_PI * M_CBRTPI)*POW_1_3((0.1e1 / (rs * rs * rs))));
  const double _t2 = (0.20e2 / 0.9e1)*_hc0[0]*_t1 + 0.066725000000000007;
  const double _t3 = 0 > _t2;

  const double f = my_piecewise3(_t3, 0, _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t3, 0, (0.20e2 / 0.9e1)*_t1*(_hc0[0]/rs + _hc0[2]));
  out[1] = df_drs;
#endif
}

static inline void kcis_gga1(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[3];
  kcis_t(p, rs, xt, _hc0);
  double _hc1[3];
  f_pw(p, rs, 0.1e1, _hc1);
  double _hc2[2];
  kcisk_gamma1(p, rs, _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _hc1[0] >= 0;
  const double _t3 = (0.1e1 / ((my_piecewise3(_t2, _hc1[0], -_hc1[0]))));
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = 2.5906735751295336*((_hc0[0]) * (_hc0[0]))*_t5;
  const double _t7 = 0.193*xc_log1p(_t6) + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _hc1[0]*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[0]/(_t6 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = -_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = 2.5906735751295336*_hc0[0];
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -1.0*_hc0[1]*_hc1[0]*_t10*_t5/(_t7 * _t7);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t8*(-0.193*_t1*_t10*_t3*_t9*(5.1813471502590671*_hc0[2]*_hc2[0] + _hc2[1]*_t12 - _t12*_t4*my_piecewise3(_t2, _hc1[2], _t11)) - _t11);
  out[2] = df_drs;
#endif
}

static inline void kcis_eps_0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[3];
  f_pw(p, rs, 0, _hc0);
  double _hc1[3];
  kcis_G(p, rs, xt, _hc1);
  double _hc2[3];
  kcis_gga0(p, rs, xt, _hc2);
  const double _t1 = sqrt(rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t1*(0.079280000000000003*_t1 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = M_CBRT3;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = _t5*_t6*_t7;
  const double _t9 = _t4*_t8;
  const double _t10 = 0.2e1*((_hc0[0]) * (_hc0[0])) - 0.0048165448499999999*_t2*_t9;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _hc1[0]*_t11;
  const double _t13 = (0.1e1 / (_t3 * _t3));
  const double _t14 = (rs * rs);
  const double _t15 = (rs * rs * rs);
  const double _t16 = (rs * rs * rs * rs);
  const double _t17 = 0.001268*_t14 - 0.0001136*_t15 + 3.8410000000000002e-6*_t16 - 0.0070260000000000001*rs + 0.02504;
  const double _t18 = _hc0[0]*_t17 + 0.0049064417999999995*_t13;
  const double _t19 = _t8*rs;
  const double _t20 = 0.048622499999999999*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = -_hc2[0] + _t12*_t21;
  const double _t23 = ((_hc1[0]) * (_hc1[0]));
  const double _t24 = _t11*_t15*_t18*_t23;
  const double _t25 = _hc0[0]*_t4;
  const double _t26 = pow(rs, 0.3e1 / 0.2e1);
  const double _t27 = 0.099059999999999995*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = (0.1e1 / ((_hc1[0]*_t11*(_t17*_t20 + _t28) - _t24 - 0.1e1)));
  const double _t30 = _t22*_t29;
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t19*(6.1653329999999997e-5*_t14 - 5.5235159999999993e-6*_t15 + 1.8675902250000001e-7*_t16 - 0.00034162168499999999*rs + 0.0012175074) + _t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _t12*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = 0.014719325399999999*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = 0.0063400000000000001*_t14 - 0.00068159999999999998*_t15 + 2.6887000000000002e-5*_t16 - 0.028104000000000001*rs + 0.075119999999999992;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = _hc0[2]*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t1*(0.00038898270590399998*_t2 + 0.00048603212470799991) + _t2*(0.00038898270590399998*_t1 + 0.00024301606235399995*rs + 0.0052952282482319991);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 0.4e1*_hc0[0]*_hc0[2] + _t13*_t2*_t8*(_t1*(0.00019092783785400002*_t2 + 0.00023856346642049997) + _t2*(0.00019092783785400002*_t1 + 0.00011928173321024999*rs + 0.002599103931957)) + 0.002408272425*_t9/_t26;
#endif

  const double f = _t30;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t29*(_hc1[1]*_t11*_t21 + _hc1[1]*_t11*_t30*(0.2e1*_hc1[0]*_t15*_t18 - _t31) - _hc2[1]);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t29*(-_hc1[0]*_t21*_t38/(_t10 * _t10) + 0.048622499999999999*_hc1[2]*_t11*_t18*_t5*_t6*_t7*rs - _hc2[2] + _t11*_t22*_t29*(0.2e1*_hc1[0]*_hc1[2]*_t15*_t18 + _hc1[0]*_t11*_t31*_t38 - _hc1[0]*(-_hc0[0]*_t13*_t27*(_t1*(0.039640000000000002*_t2 + 0.049529999999999998) + _t2*(0.039640000000000002*_t1 + 0.024764999999999999*rs + 0.53961999999999999)) + _hc0[2]*_t27*_t4 + 0.14859*_t1*_t25 - _t8*(0.00012330665999999999*_t14 - 1.1047031999999999e-5*_t15 + 3.7351804500000003e-7*_t16 - 0.00068324336999999998*rs + 0.0024350147999999999) + _t8*(0.00030826665000000002*_t14 - 3.3141095999999996e-5*_t15 + 1.3073131575000001e-6*_t16 - 0.00136648674*rs + 0.0036525221999999997)) - _hc1[2]*_t31 - _t14*_t23*(-_hc0[0]*_t34 - _t17*_t35 - _t33 + _t36*_t37*rs) - _t24*_t38) - 0.097244999999999998*_t18*_t32 - 0.048622499999999999*_t32*(-_hc0[0]*_t34 - _t17*_t35 - _t33 + _t36*_t37*rs));
  out[2] = df_drs;
#endif
}

static inline void kcis_eps_1(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[3];
  f_pw(p, rs, 0, _hc0);
  double _hc1[3];
  kcis_G(p, rs, xt, _hc1);
  double _hc2[3];
  kcis_gga1(p, rs, xt, _hc2);
  const double _t1 = sqrt(rs);
  const double _t2 = _t1*(0.079280000000000003*_t1 + 0.049529999999999998*rs + 1.07924) + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (rs * rs);
  const double _t5 = (rs * rs * rs);
  const double _t6 = (rs * rs * rs * rs);
  const double _t7 = 0.001268*_t4 - 0.0001136*_t5 + 3.8410000000000002e-6*_t6 - 0.0070260000000000001*rs + 0.02504;
  const double _t8 = _hc0[0]*_t7 + 0.0049064417999999995*_t3;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = M_CBRT3;
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = _t10*_t11*_t9;
  const double _t13 = _t12*rs;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = (0.1e1 / (_t2));
  const double _t16 = _t12*_t15;
  const double _t17 = 0.2e1*((_hc0[0]) * (_hc0[0])) - 0.0048165448499999999*_t14*_t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = 0.034035749999999997*_t18;
  const double _t20 = _t13*_t19*_t8;
  const double _t21 = _hc1[0]*_t20 - _hc2[0];
  const double _t22 = ((_hc1[0]) * (_hc1[0]));
  const double _t23 = 2.5899999999999999*_t18*_t22*_t5*_t8;
  const double _t24 = pow(rs, 0.3e1 / 0.2e1);
  const double _t25 = _hc0[0]*_t15;
  const double _t26 = _t24*_t25;
  const double _t27 = 0.099059999999999995*_t26;
  const double _t28 = (0.1e1 / ((1.5*_hc1[0]*_t18*(0.048622499999999999*_t13*_t7 + _t27) - _t23 - 0.1e1)));
  const double _t29 = _t21*_t28;
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _t13*(6.1653329999999997e-5*_t4 - 5.5235159999999993e-6*_t5 + 1.8675902250000001e-7*_t6 - 0.00034162168499999999*rs + 0.0012175074);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc1[0]*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = 0.0063400000000000001*_t4 - 0.00068159999999999998*_t5 + 2.6887000000000002e-5*_t6 - 0.028104000000000001*rs + 0.075119999999999992;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[2]*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = _t1*(0.00038898270590399998*_t14 + 0.00048603212470799991) + _t14*(0.00038898270590399998*_t1 + 0.00024301606235399995*rs + 0.0052952282482319991);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = 0.4e1*_hc0[0]*_hc0[2] + _t12*_t14*_t3*(_t1*(0.00019092783785400002*_t14 + 0.00023856346642049997) + _t14*(0.00019092783785400002*_t1 + 0.00011928173321024999*rs + 0.002599103931957)) + 0.002408272425*_t16/_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t27 + _t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 0.099059999999999995*_t24;
#endif

  const double f = _t29;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t28*(_hc1[1]*_t18*_t29*(5.1799999999999997*_hc1[0]*_t5*_t8 - 0.14859*_t26 - 1.5*_t30) + _hc1[1]*_t20 - _hc2[1]);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t28*(-0.034035749999999997*_hc1[0]*_t13*_t36*_t8/(_t17 * _t17) + 0.034035749999999997*_hc1[2]*_t10*_t11*_t18*_t8*_t9*rs - _hc2[2] + _t18*_t21*_t28*(5.1799999999999997*_hc1[0]*_hc1[2]*_t5*_t8 + 1.5*_hc1[0]*_t18*_t36*_t37 - 1.5*_hc1[0]*(-_hc0[0]*_t3*_t38*(_t1*(0.039640000000000002*_t14 + 0.049529999999999998) + _t14*(0.039640000000000002*_t1 + 0.024764999999999999*rs + 0.53961999999999999)) + _hc0[2]*_t15*_t38 + 0.14859*_t1*_t25 - _t12*(0.00012330665999999999*_t4 - 1.1047031999999999e-5*_t5 + 3.7351804500000003e-7*_t6 - 0.00068324336999999998*rs + 0.0024350147999999999) + _t12*(0.00030826665000000002*_t4 - 3.3141095999999996e-5*_t5 + 1.3073131575000001e-6*_t6 - 0.00136648674*rs + 0.0036525221999999997)) - 1.5*_hc1[2]*_t37 - _t22*_t4*(-2.5899999999999999*_hc0[0]*_t32 - 0.038123052785999992*_t3 - 2.5899999999999999*_t33*_t7 + 2.5899999999999999*_t34*_t35*rs) - _t23*_t36) - 0.068071499999999993*_t18*_t31*_t8 - _t19*_t31*(-_hc0[0]*_t32 - 0.014719325399999999*_t3 - _t33*_t7 + _t34*_t35*rs));
  out[2] = df_drs;
#endif
}

static inline void gap_f(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[3];
  kcis_eps_0(p, rs, xt, _hc0);
  double _hc1[3];
  kcis_eps_1(p, rs, xt, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, z, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, -z, _hc3);
  const double _t1 = _hc0[0] - _hc1[0];
  const double _t2 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2*(_hc2[0] + _hc3[0] - 0.2e1);

  const double f = _hc0[0] + _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1] + _t3*(_hc0[1] - _hc1[1]);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_t1*_t2*(_hc2[1] - _hc3[1]);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2] + _t3*(_hc0[2] - _hc1[2]);
  out[3] = df_drs;
#endif
}

static inline void kcis_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(-_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / (ts0));
  const double _t12 = _t1 <= p->zeta_threshold;
  const double _t13 = my_piecewise3(_t12, p->zeta_threshold, _t1);
  const double _t14 = (0.1e1 / 0.16e2)*_t11*_t13;
  const double _t15 = (xs0 * xs0);
  const double _t17 = (0.1e1 / (ts1));
  const double _t18 = -_t7;
  const double _t19 = _t18 <= p->zeta_threshold;
  const double _t20 = my_piecewise3(_t19, p->zeta_threshold, _t18);
  const double _t21 = (0.1e1 / 0.16e2)*_t17*_t20;
  const double _t22 = (xs1 * xs1);
  double _hc0[4];
  gap_f(p, _t6, 0.1e1, xs0, _hc0);
  double _hc1[4];
  gap_f(p, _t10, -0.1e1, xs1, _hc1);
  double _hc2[4];
  gap_f(p, rs, z, xt, _hc2);
  const double _t16 = _hc0[0]*_t15;
  const double _t23 = _hc1[0]*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = (0.1e1 / 0.16e2)*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = (0.1e1 / 0.16e2)*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[3]*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _hc1[3]*_t22;
#endif

  const double f = _hc2[0] - _t14*_t16 - _t21*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t20*_t24/(ts1 * ts1);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t13*_t25/(ts0 * ts0);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t21*xs1*(0.2e1*_hc1[0] + _hc1[1]*xs1);
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t14*xs0*(0.2e1*_hc0[0] + _hc0[1]*xs0);
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[1];
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[2] + (0.1e1 / 0.48e2)*_t10*_t17*_t20*_t27*_t8 + (0.1e1 / 0.48e2)*_t11*_t13*_t2*_t26*_t6 - _t11*_t25*my_piecewise3(_t12, 0, 0.1e1) - _t17*_t24*my_piecewise3(_t19, 0, -0.1e1);
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[3] - _t14*_t26*_t3*_t4 - _t21*_t27*_t4*_t9;
  out[7] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = M_CBRT2*_t3;
  const double _t5 = (0.1e1 / 0.16e2)*gaa*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1)/(na*ta);
  double _hc0[4];
  gap_f(p, _t2, 0.1e1, _t4, _hc0);
  double _hc1[4];
  gap_f(p, _t2, -0.1e1, _t4, _hc1);
  double _hc2[4];
  gap_f(p, POW_1_3(0.6e1)*_t1, 0, _t3, _hc2);

  const double zk = -_hc0[0]*_t5 - _hc1[0]*_t5 + _hc2[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t4 = _t2*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = (0.1e1 / (na));
  const double _t13 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);
  const double _t14 = _t13/ta;
  const double _t15 = _t14*gaa;
  const double _t16 = (0.1e1 / 0.16e2)*_t15;
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = 0.6e1*_t15/(na * na);
  const double _t22 = 0.8e1*_t11*_t6;
  const double _t23 = _t15*_t19;
  const double _t25 = 0.2e1*_t14;
  const double _t26 = _t14*_t19*_t6;
  double _hc0[4];
  gap_f(p, _t4, 0.1e1, _t9, _hc0);
  double _hc1[4];
  gap_f(p, _t4, -0.1e1, _t9, _hc1);
  double _hc2[4];
  gap_f(p, _t1*_t10*_t3, 0, _t8, _hc2);
  const double _t12 = _hc0[0]*_t11;
  const double _t17 = _hc1[0]*_t11;
  const double _t18 = -_hc2[0] + _t12*_t16 + _t16*_t17;
  const double _t21 = _hc0[1]*_t5;
  const double _t24 = _hc1[1]*_t5;

  const double zk = -_t18;
  const double dF_dna = -_t18 - 0.1e1 / 0.96e2*na*(-_hc0[0]*_t20 - _hc1[0]*_t20 + 0.128e3*_hc2[1]*_t19*_t6 + 0.16e2*_hc2[3]*_t1*_t10*_t7 - _t23*(_hc0[3]*_t2 + _t21*_t22) - _t23*(_hc1[3]*_t2 + _t22*_t24));
  const double dF_dgaa = -0.1e1 / 0.32e2*na*(-0.16e2*_hc2[1]*_t7/_t6 + _t12*_t25 + _t17*_t25 + _t21*_t26 + _t24*_t26);
  const double dF_dla = 0;
  const double dF_dta = (0.1e1 / 0.16e2)*_t13*gaa*(_hc0[0] + _hc1[0])/(ta * ta);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.2e1*na;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = 0.2e1*nb;
  double _hc0[4];
  gap_f(p, _t1/POW_1_3(na), 0.1e1, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[4];
  gap_f(p, _t1/POW_1_3(nb), -0.1e1, sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);
  double _hc2[4];
  gap_f(p, _t1/POW_1_3(_t2), _t3*(na - nb), sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), _hc2);

  const double zk = -0.1e1 / 0.16e2*_hc0[0]*gaa*my_piecewise3(-_t3*(-_t4 + _t5) <= 0, p->zeta_threshold, _t3*_t4)/(na*ta) - 0.1e1 / 0.16e2*_hc1[0]*gbb*my_piecewise3(-_t3*(_t5 - _t6) <= 0, p->zeta_threshold, _t3*_t6)/(nb*tb) + _hc2[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = sqrt(gaa);
  const double _t4 = sqrt(gbb);
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (POW_1_3(_t5)));
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t5));
  const double _t9 = (0.1e1 / (_t5 * POW_1_3(_t5)));
  const double _t10 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = -_t11 + _t12;
  const double _t14 = _t11*_t8;
  const double _t15 = my_piecewise3(-_t13*_t8 <= 0, p->zeta_threshold, _t14);
  const double _t16 = (0.1e1 / (na));
  const double _t17 = (0.1e1 / (ta));
  const double _t21 = (0.1e1 / 0.16e2)*gaa;
  const double _t22 = 0.2e1*nb;
  const double _t23 = _t12 - _t22;
  const double _t24 = _t22*_t8;
  const double _t25 = my_piecewise3(-_t23*_t8 <= 0, p->zeta_threshold, _t24);
  const double _t26 = (0.1e1 / (nb));
  const double _t27 = (0.1e1 / (tb));
  const double _t31 = (0.1e1 / 0.16e2)*gbb;
  const double _t33 = -_t7*_t8;
  const double _t36 = _t17/(na * na * POW_1_3(na));
  const double _t37 = -_t13*_t8 <= 0;
  const double _t38 = gaa*my_piecewise3(_t37, p->zeta_threshold, _t14);
  const double _t39 = 0.2e1*_t8;
  const double _t41 = -_t23*_t8 <= 0;
  const double _t42 = (0.1e1 / (_t5 * _t5));
  const double _t44 = 0.16e2*_t9;
  const double _t46 = (0.1e1 / 0.96e2)*_t5;
  const double _t48 = _t27/(nb * nb * POW_1_3(nb));
  const double _t49 = gbb*my_piecewise3(_t41, p->zeta_threshold, _t24);
  const double _t52 = (0.1e1 / 0.32e2)*_t5;
  double _hc0[4];
  gap_f(p, _t2/POW_1_3(na), 0.1e1, _t3/(na * POW_1_3(na)), _hc0);
  double _hc1[4];
  gap_f(p, _t2/POW_1_3(nb), -0.1e1, _t4/(nb * POW_1_3(nb)), _hc1);
  double _hc2[4];
  gap_f(p, _t2*_t6, _t7*_t8, _t10*_t9, _hc2);
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = _t15*_t19;
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t25*_t29;
  const double _t32 = -_hc2[0] + _t20*_t21 + _t30*_t31;
  const double _t34 = 0.96e2*_hc2[2]*_t8;
  const double _t35 = _hc0[1]*_t3;
  const double _t40 = 0.6e1*_t19*gaa;
  const double _t43 = 0.6e1*_t29*gbb;
  const double _t45 = 0.128e3*_hc2[1]*_t10/(_t5 * _t5 * POW_1_3(_t5)) + _hc2[3]*_t1*_t44;
  const double _t47 = _hc1[1]*_t4;
  const double _t50 = _hc2[1]/_t10;
  const double _t51 = -_t44*_t50;

  const double zk = -_t32;
  const double dF_dna = -_t32 - _t46*(-0.6e1*_t18*_t38/(na * na) - _t34*(_t33 + 0.1e1) - _t36*_t38*(_hc0[3]*_t1 + 0.8e1*_t16*_t35) + _t40*my_piecewise3(_t37, 0, _t39*(-_t8*na + 0.1e1)) + _t43*my_piecewise3(_t41, 0, -_t22*_t42) + _t45);
  const double dF_dnb = -_t32 - _t46*(-0.6e1*_t28*_t49/(nb * nb) - _t34*(_t33 - 0.1e1) + _t40*my_piecewise3(_t37, 0, -_t11*_t42) + _t43*my_piecewise3(_t41, 0, _t39*(-_t8*nb + 0.1e1)) + _t45 - _t48*_t49*(_hc1[3]*_t1 + 0.8e1*_t26*_t47));
  const double dF_dgaa = -_t52*(_t15*_t35*_t36 + 0.2e1*_t20 + _t51);
  const double dF_dgab = _t50*_t6;
  const double dF_dgbb = -_t52*(_t25*_t47*_t48 + 0.2e1*_t30 + _t51);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[0]*_t15*_t16*_t21*_t5/(ta * ta);
  const double dF_dtb = _hc1[0]*_t25*_t26*_t31*_t5/(tb * tb);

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
