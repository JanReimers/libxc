/*
  Generated from python/lda_exc/lda_c_pw_erf.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pw_erf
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

static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*log(p->zeta_threshold), _t4*log(_t1));
  out[1] = df_dn;
  const double df_dz = my_piecewise3(_t2, 0, _t4*n/_t1);
  out[2] = df_dz;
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
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
  const double df_drs = -0.0010986933022051897*_t10*_t16 + _t16*_t22*(0.0021973866044103793*_t10 - _t17*(0.15698273699999998*_t25 + 0.2194783005*_t26 + 0.038873070599999997*rs + 0.19268649300000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063883732000000002*_t20 - 0.58482233974552045*_t27 + _t28) + 0.29241116987276022*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_b0(const xc_func_type *p, double rs, double *out) {


  const double f = 0.78494900000000001*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.78494900000000001;
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_Q_num(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 13.794040000000001 + (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI)/(0.1e1 - M_LN2);

  const double f = (0.1e1 / 0.4e1)*_t1*_t2 + 3.91744*(x * x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 11.752320000000001*_t1 + (0.1e1 / 0.2e1)*_t2*x + 5.84605;
  out[1] = df_dx;
#endif
}

static inline void lda_c_pw_erf_Q_den(const xc_func_type *p, double x, double *out) {


  const double f = 3.4485100000000002*(x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 6.8970200000000004*x + 5.84605;
  out[1] = df_dx;
#endif
}

static inline void lda_c_pw_erf_Q(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  lda_c_pw_erf_Q_den(p, x, _hc0);
  double _hc1[2];
  lda_c_pw_erf_Q_num(p, x, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = -_t2;
  const double _t4 = 0.2e1*(0.1e1 - M_LN2)/(M_PI * M_PI);

  const double f = -_t4*xc_log1p(_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*_t4*(-_hc0[1]*_t2 + _hc0[1] - _hc1[1])/(_t3 + 0.1e1);
  out[1] = df_dx;
#endif
}

static inline void lda_c_pw_erf_phin(const xc_func_type *p, double n, double z, double *out) {

  const double _t1 = (0.1e1 / 0.3e1)*n;
  double _hc0[3];
  opz_pow_n_gen(p, z, _t1, _hc0);
  double _hc1[3];
  opz_pow_n_gen(p, -z, _t1, _hc1);

  const double f = (0.1e1 / 0.2e1)*(_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*(_hc0[2] - _hc1[2]);
  out[1] = df_dz;
  const double df_dn = (0.1e1 / 0.6e1)*(_hc0[1] + _hc1[1]);
  out[2] = df_dn;
#endif
}

static inline void lda_c_pw_erf_g1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.022669999999999999*rs - 0.1e1;
  const double _t2 = (rs * rs);
  const double _t3 = (0.1e1 / ((0.040000000000000001*_t2 + 0.43190000000000001*rs + 0.1e1)));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)/_t2;

  const double f = -0.3e1 / 0.5e1*_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.5e1)*_t3*_t5*(0.6e1*_t1/rs + 0.3e1*_t4*(0.080000000000000002*rs + 0.43190000000000001) - 0.068010000000000001);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_g0_poly(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);

  const double f = rs*(-0.01277*_t1 + 0.001859*_t2 + 0.081930000000000003*rs + 0.0207);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.038309999999999997*_t1 + 0.0074359999999999999*_t2 + 0.16386000000000001*rs + 0.0207;
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_g0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_g0_poly(p, rs, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*exp(-0.75239999999999996*rs);

  const double f = _t1*(_hc0[0] + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(-0.75239999999999996*_hc0[0] + _hc0[1] - 0.75239999999999996);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_g0c(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_g0_poly(p, rs, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = xc_expm1(-0.75239999999999996*rs);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t2 + (0.1e1 / 0.2e1)*_hc0[1] - 0.37619999999999998*_t1*(_t2 + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_D2(const xc_func_type *p, double rs, double *out) {

  const double _t1 = exp(-0.54700000000000004*rs);
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = _t2*(0.67600000000000005*rs - 0.38800000000000001);

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t2*(_t2*(1.3520000000000001*rs - 0.38800000000000001) - 0.2e1*_t3 - 0.36977200000000005*rs + 0.21223600000000004);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_D3(const xc_func_type *p, double rs, double *out) {

  const double _t1 = rs - 4.9500000000000002;
  const double _t2 = 0.31*rs;
  const double _t3 = exp(-_t2)/(rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (rs));
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*(-0.3e1*_t1*_t4 - _t2 + _t4*(0.2e1*rs - 4.9500000000000002) + 1.5345);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_g0c(p, rs, _hc0);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (0.3e1 / 0.8e1)*(z - 0.1e1)*(z + 0.1e1);

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.4e1)*_t2*z;
  out[1] = df_dz;
  const double df_drs = _t1*_t3*(-0.3e1*_hc0[0]/rs + _hc0[1]);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_g0(p, rs, _hc0);
  const double _t1 = M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*(z - 0.1e1)*(z + 0.1e1);

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t2*z;
  out[1] = df_dz;
  const double df_drs = _t1*_t3*(-0.3e1*_hc0[0]/rs + _hc0[1]);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_c4_l(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = POW_1_3((0.1e1 / (_t1)));
  const double _t3 = M_CBRT2;
  const double _t4 = _t3*rs;
  const double _t5 = _t2*_t4;
  const double _t6 = z - 0.1e1;
  const double _t7 = POW_1_3(-0.1e1/_t6);
  const double _t8 = _t4*_t7;
  const double _t9 = (0.1e1 / 0.4e1)*(_t1 * _t1);
  const double _t10 = (0.1e1 / 0.4e1)*(_t6 * _t6);
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = M_CBRT3;
  const double _t14 = (M_CBRTPI * M_CBRTPI);
  const double _t16 = (0.3e1 / 0.20e2)/(rs * rs);
  double _hc0[2];
  lda_c_pw_erf_g1(p, _t5, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g1(p, _t8, _hc1);
  double _hc2[2];
  lda_c_pw_erf_D2(p, rs, _hc2);
  double _hc3[3];
  lda_c_pw_erf_phin(p, 0.8e1, z, _hc3);
  const double _t11 = _hc2[0]*_t1;
  const double _t15 = _hc3[0]*_t12*_t13*_t14;

  const double f = _hc0[0]*_t9 + _hc1[0]*_t10 - _t11*_t6 - _t15*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t1 - 0.1e1 / 0.12e2*_hc0[1]*_t1*_t5 + (0.1e1 / 0.2e1)*_hc1[0]*_t6 - 0.1e1 / 0.12e2*_hc1[1]*_t6*_t8 - _hc2[0]*_t6 - _hc3[1]*_t12*_t13*_t14*_t16 - _t11;
  out[1] = df_dz;
  const double df_drs = _hc0[1]*_t2*_t3*_t9 + _hc1[1]*_t10*_t3*_t7 - _hc2[1]*_t1*_t6 + (0.3e1 / 0.10e2)*_t15/(rs * rs * rs);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  lda_c_pw_erf_c4_l(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t1;
  out[1] = df_dz;
  const double df_drs = _t1*(0.3e1*_hc0[0]/rs - _hc0[2]);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_c5_l(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = POW_1_3((0.1e1 / (_t1)));
  const double _t3 = M_CBRT2;
  const double _t4 = _t3*rs;
  const double _t5 = _t2*_t4;
  const double _t6 = z - 0.1e1;
  const double _t7 = POW_1_3(-0.1e1/_t6);
  const double _t8 = _t4*_t7;
  const double _t9 = (0.1e1 / 0.4e1)*(_t1 * _t1);
  const double _t10 = (0.1e1 / 0.4e1)*(_t6 * _t6);
  double _hc0[2];
  lda_c_pw_erf_g1(p, _t5, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g1(p, _t8, _hc1);
  double _hc2[2];
  lda_c_pw_erf_D3(p, rs, _hc2);
  const double _t11 = _hc2[0]*_t1;

  const double f = _hc0[0]*_t9 + _hc1[0]*_t10 - _t11*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t1 - 0.1e1 / 0.12e2*_hc0[1]*_t1*_t5 + (0.1e1 / 0.2e1)*_hc1[0]*_t6 - 0.1e1 / 0.12e2*_hc1[1]*_t6*_t8 - _hc2[0]*_t6 - _t11;
  out[1] = df_dz;
  const double df_drs = _hc0[1]*_t2*_t3*_t9 + _hc1[1]*_t10*_t3*_t7 - _hc2[1]*_t1*_t6;
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  lda_c_pw_erf_c5_l(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.80e2)*M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t1;
  out[1] = df_dz;
  const double df_drs = _t1*(0.3e1*_hc0[0]/rs - _hc0[2]);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[3];
  lda_c_pw_erf_C5(p, rs, z, _hc1);
  double _hc2[3];
  lda_c_pw_erf_C3(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.6e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc1[0]*_t2;

  const double f = _t1*(0.4e1*_hc2[0] + _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_hc1[1]*_t2 + 0.4e1*_hc2[1]);
  out[1] = df_dz;
  const double df_drs = pow(_hc0[0], 0.5e1)*(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc1[2] + 0.4e1*_hc0[0]*_hc2[2] + 0.24e2*_hc0[1]*_hc2[0] + 0.8e1*_hc0[1]*_t3);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[3];
  lda_c_pw_erf_C4(p, rs, z, _hc1);
  double _hc2[3];
  lda_c_pw_erf_C2(p, rs, z, _hc2);
  double _hc3[3];
  f_pw(p, rs, z, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = 0.4e1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t6 = 0.24e2*_hc0[1];
#endif

  const double f = _t1*(_hc2[0]*_t4 + 0.6e1*_hc3[0] + _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_hc1[1]*_t1 + _hc2[1]*_t4 + 0.6e1*_hc3[1]);
  out[1] = df_dz;
  const double df_drs = _t5*(pow(_hc0[0], 0.5e1)*_hc1[2] + 0.6e1*_hc0[0]*_hc3[2] + 0.8e1*_hc0[1]*_t2 + _hc2[0]*_t3*_t6 + 0.4e1*_hc2[2]*_t5 + _hc3[0]*_t6);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[3];
  lda_c_pw_erf_C3(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
  const double df_drs = pow(_hc0[0], 0.7e1)*(_hc0[0]*_hc1[2] + 0.8e1*_hc0[1]*_hc1[0]);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[3];
  lda_c_pw_erf_C2(p, rs, z, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.6e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc1[0]*_t2;

  const double f = _t1*(0.4e1*_hc2[0] + _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_hc1[1]*_t2 + 0.4e1*_hc2[1]);
  out[1] = df_dz;
  const double df_drs = pow(_hc0[0], 0.5e1)*(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc1[2] + 0.4e1*_hc0[0]*_hc2[2] + 0.24e2*_hc0[1]*_hc2[0] + 0.8e1*_hc0[1]*_t3);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
  const double df_drs = pow(_hc0[0], 0.7e1)*(_hc0[0]*_hc1[2] + 0.8e1*_hc0[1]*_hc1[0]);
  out[2] = df_drs;
#endif
}

static inline void lda_c_pw_erf_f(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[3];
  lda_c_pw_erf_a1(p, rs, z, _hc1);
  double _hc2[3];
  lda_c_pw_erf_a2(p, rs, z, _hc2);
  double _hc3[3];
  lda_c_pw_erf_a3(p, rs, z, _hc3);
  double _hc4[3];
  lda_c_pw_erf_a4(p, rs, z, _hc4);
  double _hc5[3];
  lda_c_pw_erf_a5(p, rs, z, _hc5);
  double _hc6[3];
  lda_c_pw_erf_phin(p, 0.2e1, z, _hc6);
  const double _t1 = sqrt(rs);
  const double _t2 = _t1*p->cam_omega;
  const double _t3 = ((p->cam_omega) * (p->cam_omega));
  const double _t4 = ((_hc0[0]) * (_hc0[0]))*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t6 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t7 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t8 = pow(p->cam_omega, 0.5e1);
  const double _t9 = pow(p->cam_omega, 0.6e1);
  const double _t10 = pow(p->cam_omega, 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = ((_hc6[0]) * (_hc6[0]));
#endif
  double _hc7[2];
  lda_c_pw_erf_Q(p, _t2/_hc6[0], _hc7);
  double _hc8[3];
  f_pw(p, rs, z, _hc8);
  const double _t11 = _hc1[0]*_t6 + _hc2[0]*_t7 + _hc3[0]*_t8 + _hc4[0]*_t9 + _hc5[0]*_t10 + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_hc7[0];

  const double f = _hc8[0] - _t11*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc8[1] - _t5*(_hc1[1]*_t6 + _hc2[1]*_t7 + _hc3[1]*_t8 + _hc4[1]*_t9 + _hc5[1]*_t10 - _hc6[0]*_hc6[1]*_hc7[1]*_t2 + 0.3e1*_hc6[1]*_hc7[0]*_t12);
  out[1] = df_dz;
  const double df_drs = 0.8e1*_hc0[0]*_hc0[1]*_t11*_t3/pow(_t4, 0.5e1) + _hc8[2] - 0.1e1 / 0.2e1*_t5*p->cam_omega*(0.2e1*_hc1[2]*_t3 + 0.2e1*_hc2[2]*_t6 + 0.2e1*_hc3[2]*_t7 + 0.2e1*_hc4[2]*_t8 + 0.2e1*_hc5[2]*pow(p->cam_omega, 0.7e1) + _hc7[1]*_t12/_t1);
  out[2] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.4723158174*_t2 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs + 0.1018665524*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279982860000002*sqrt(rs) + 0.061303990160000002*rs + 0.2230841432 + 0.2361579087/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.0132882934*_t5;
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[2];
  f_pw_zeta0(p, rs, _hc1);

  const double f = pow(_hc0[0], 0.8e1)*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = pow(_hc0[0], 0.7e1)*(_hc0[0]*_hc1[1] + 0.8e1*_hc0[1]*_hc1[0]);
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t5 = M_SQRT2*sqrt(M_PI)*na;
  const double _t7 = M_PI*na;
  double _hc0[2];
  lda_c_pw_erf_b0(p, _t2, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g0(p, _t2, _hc1);
  double _hc2[2];
  lda_c_pw_erf_g1(p, POW_1_3(0.12e2)*_t1, _hc2);
  double _hc3[2];
  lda_c_pw_erf_D3(p, _t2, _hc3);
  double _hc4[2];
  f_pw_zeta0(p, _t2, _hc4);
  double _hc5[2];
  lda_c_pw_erf_g0c(p, _t2, _hc5);
  double _hc6[2];
  lda_c_pw_erf_D2(p, _t2, _hc6);
  double _hc7[2];
  lda_c_pw_erf_a5_z0(p, _t2, _hc7);
  double _hc8[2];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*pow(na, 0.1e1 / 0.6e1)), _hc8);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = 0.320e3*_hc1[0];
  const double _t6 = pow(_hc0[0], 0.6e1);
  const double _t8 = _hc5[0]*_t3*_t7;
  const double _t9 = 0.3e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = _hc4[0] + (0.1e1 / 0.480e3)*(pow(_hc0[0], 0.8e1)*_t4*_t5*pow(p->cam_omega, 0.5e1) - 0.480e3*_hc7[0]*pow(p->cam_omega, 0.8e1) - 0.480e3*_hc8[0] + 0.4e1*_t5*_t6*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.9e1*_t3*(_hc2[0] + 0.2e1*_hc3[0]) + _t4) + 0.240e3*_t6*pow(p->cam_omega, 0.6e1)*(-0.8e1*_hc4[0] + _t8) + _t9*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.960e3*_hc4[0] + _t7*_t9*(0.5e1*_hc2[0] + 0.10e2*_hc6[0] - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))) + 0.320e3*_t8))/((_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = POW_1_3(0.12e2);
  const double _t8 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/_t8;
  const double _t12 = pow(p->cam_omega, 0.5e1);
  const double _t15 = M_SQRT2;
  const double _t16 = sqrt(M_PI)*_t15;
  const double _t17 = _t16*na;
  const double _t25 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t31 = (POW_1_3(na) * POW_1_3(na));
  const double _t32 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t36 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t39 = ((p->cam_omega) * (p->cam_omega));
  const double _t43 = _t3/(na * POW_1_3(na));
  const double _t49 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t8;
  const double _t58 = (M_CBRTPI * M_CBRTPI);
  const double _t61 = _t1*_t58;
  const double _t63 = (0.1e1 / (na));
  double _hc0[2];
  lda_c_pw_erf_b0(p, _t6, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g0(p, _t6, _hc1);
  double _hc2[2];
  lda_c_pw_erf_g1(p, _t2*_t5*_t7, _hc2);
  double _hc3[2];
  lda_c_pw_erf_D3(p, _t6, _hc3);
  double _hc4[2];
  f_pw_zeta0(p, _t6, _hc4);
  double _hc5[2];
  lda_c_pw_erf_g0c(p, _t6, _hc5);
  double _hc6[2];
  lda_c_pw_erf_D2(p, _t6, _hc6);
  double _hc7[2];
  lda_c_pw_erf_a5_z0(p, _t6, _hc7);
  double _hc8[2];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*_t9*p->cam_omega/pow(na, 0.1e1 / 0.6e1), _hc8);
  const double _t10 = 0.480e3*_hc8[0];
  const double _t11 = 0.480e3*_hc7[0]*pow(p->cam_omega, 0.8e1);
  const double _t13 = pow(_hc0[0], 0.8e1);
  const double _t14 = 0.320e3*_hc1[0];
  const double _t18 = _t12*_t13*_t14*_t17;
  const double _t19 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = M_PI*_hc5[0];
  const double _t21 = _t19*_t20*na;
  const double _t22 = -0.8e1*_hc4[0] + _t21;
  const double _t23 = pow(_hc0[0], 0.6e1);
  const double _t24 = 0.240e3*_t23*pow(p->cam_omega, 0.6e1);
  const double _t26 = _hc2[0] + 0.2e1*_hc3[0];
  const double _t27 = _t19*_t26;
  const double _t28 = 0.4e1*_t17*_t23*_t25*(_t14 + 0.9e1*_t27);
  const double _t29 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t30 = 0.3e1*_t29;
  const double _t33 = 0.5e1*_hc2[0] + 0.10e2*_hc6[0] - 0.2e1*_t31*_t32;
  const double _t34 = M_PI*_t33;
  const double _t35 = -0.960e3*_hc4[0] + 0.320e3*_t21 + _t30*_t34*na;
  const double _t37 = _t30*_t36;
  const double _t38 = -_t10 - _t11 + _t18 + _t22*_t24 + _t28 + _t35*_t37;
  const double _t40 = _t19*_t39 + 0.1e1;
  const double _t41 = (0.1e1 / (_t40 * _t40 * _t40 * _t40));
  const double _t42 = (0.1e1 / 0.480e3)*_t41;
  const double _t44 = _hc4[1]*_t43;
  const double _t45 = _hc0[1]*_t43;
  const double _t46 = 0.1920e4*_hc1[0];
  const double _t47 = _t16*_t46;
  const double _t48 = _t13*_t36;
  const double _t50 = 0.320e3*_hc1[1]*_t4*_t49;
  const double _t51 = _hc0[1]*_t4;
  const double _t52 = _t49*_t51;
  const double _t53 = pow(_hc0[0], 0.5e1);
  const double _t54 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t55 = _t20*_t54;
  const double _t56 = _hc0[0]*_t44;
  const double _t57 = _hc4[0]*_t45;
  const double _t59 = _hc2[1]*_t7;
  const double _t60 = _t4*_t54;
  const double _t62 = _t51*_t61;

  const double zk = _hc4[0] + _t38*_t42;
  const double dF_dna = _hc4[0] + _t38*_t42 - 0.1e1 / 0.2880e4*na*(0.8e1*_hc0[0]*_t39*_t45*(_t10 + _t11 - _t18 - _t22*_t24 - _t28 - _t35*_t37)/pow(_t40, 0.5e1) + _t41*p->cam_omega*(0.2560e4*pow(_hc0[0], 0.7e1)*_hc1[0]*_t36*_t52 - 0.480e3*_hc7[1]*_t43*pow(p->cam_omega, 0.7e1) - 0.240e3*_hc8[1]*_t9/pow(na, 0.7e1 / 0.6e1) + 0.240e3*_t12*_t53*(0.8e1*_hc0[1]*_hc5[0]*_t1*_t19*_t4*_t58 + _hc5[1]*_t1*_t4*_t54*_t58 - 0.6e1*_t55 - 0.8e1*_t56 - 0.48e2*_t57) + 0.3e1*_t25*_t54*(0.1920e4*_hc5[0]*_t19*_t62 + 0.320e3*_hc5[1]*_t60*_t61 + 0.24e2*_t29*_t33*_t62 + 0.3e1*M_PI*_t31*_t53*(0.10e2*_hc6[1]*_t3*_t63 + 0.5e1*_t2*_t59*_t63 + 0.8e1*_t32) - 0.18e2*_t34*_t53 - 0.1920e4*_t55 - 0.960e3*_t56 - 0.3840e4*_t57) + 0.4e1*_t39*_t53*(-_hc0[0]*_t47 + _hc0[0]*_t50 + 0.9e1*_t15*_t60*_t8*(0.2e1*_hc3[1]*_t1 + _t59) - 0.54e2*_t16*_t26*_t54 + 0.72e2*_t27*_t52 + _t46*_t52) - _t47*_t48 + _t48*_t50) + 0.480e3*_t44);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t7 = na*nb;
  const double _t8 = _t4*_t7;
  const double _t9 = 0.2560e4*_t8;
  const double _t11 = M_SQRT2*sqrt(M_PI);
  const double _t14 = _t7/(_t1 * _t1);
  double _hc0[2];
  lda_c_pw_erf_b0(p, _t3, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g1(p, _t2/POW_1_3(na), _hc1);
  double _hc2[2];
  lda_c_pw_erf_g1(p, _t2/POW_1_3(nb), _hc2);
  double _hc3[2];
  lda_c_pw_erf_D3(p, _t3, _hc3);
  double _hc4[2];
  lda_c_pw_erf_g0(p, _t3, _hc4);
  double _hc5[3];
  f_pw(p, _t3, _t5, _hc5);
  double _hc6[2];
  lda_c_pw_erf_D2(p, _t3, _hc6);
  double _hc7[3];
  lda_c_pw_erf_phin(p, 0.8e1, _t5, _hc7);
  double _hc8[2];
  lda_c_pw_erf_g0c(p, _t3, _hc8);
  double _hc9[3];
  lda_c_pw_erf_a5(p, _t3, _t5, _hc9);
  double _hc10[3];
  lda_c_pw_erf_phin(p, 0.2e1, _t5, _hc10);
  double _hc11[2];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*_hc10[0]*pow(_t1, 0.1e1 / 0.6e1)), _hc11);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = _hc4[0]*_t9;
  const double _t12 = pow(_hc0[0], 0.6e1);
  const double _t13 = M_PI*_hc8[0]*_t6;
  const double _t15 = _hc1[0]*((_t5 + 0.1e1) * (_t5 + 0.1e1));
  const double _t16 = _hc2[0]*((0.1e1 - _t5) * (0.1e1 - _t5));
  const double _t17 = 0.3e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = _hc5[0] + (0.1e1 / 0.960e3)*(pow(_hc0[0], 0.8e1)*_t10*_t11*pow(p->cam_omega, 0.5e1) - 0.960e3*((_hc10[0]) * (_hc10[0]) * (_hc10[0]))*_hc11[0] - 0.960e3*_hc9[0]*pow(p->cam_omega, 0.8e1) + 0.4e1*_t11*_t12*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.9e1*_t1*_t6*(0.16e2*_hc3[0]*_t14 + _t15 + _t16) + _t10) + 0.1920e4*_t12*pow(p->cam_omega, 0.6e1)*(-0.2e1*_hc5[0] + _t13*_t8) + _t17*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.1920e4*_hc5[0] + M_PI*_t1*_t17*(0.80e2*_hc6[0]*_t14 - 0.4e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc7[0]*(POW_1_3(_t1) * POW_1_3(_t1)) + 0.5e1*_t15 + 0.5e1*_t16) + _t13*_t9))/((_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = _t3/M_CBRTPI;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t7*(na - nb);
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/_t10;
  const double _t13 = 0.960e3*pow(p->cam_omega, 0.8e1);
  const double _t15 = na*nb;
  const double _t16 = _t15*_t7;
  const double _t17 = 0.2560e4*_t16;
  const double _t19 = M_SQRT2*sqrt(M_PI);
  const double _t20 = pow(p->cam_omega, 0.5e1);
  const double _t28 = 0.1920e4*pow(p->cam_omega, 0.6e1);
  const double _t30 = 0.9e1*_t1;
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = _t31*nb;
  const double _t33 = _t32*na;
  const double _t34 = _t8 + 0.1e1;
  const double _t35 = (_t34 * _t34);
  const double _t37 = _t8 - 0.1e1;
  const double _t38 = -_t37;
  const double _t39 = (_t38 * _t38);
  const double _t43 = 0.4e1*((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t46 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t47 = (M_PI * M_CBRTPI);
  const double _t48 = _t46*_t47;
  const double _t52 = 0.3e1*_t1;
  const double _t54 = 0.3e1*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t57 = ((p->cam_omega) * (p->cam_omega));
  const double _t61 = _t4/(_t1 * POW_1_3(_t1));
  const double _t63 = 0.6e1*_t38;
  const double _t64 = _t63*_t7;
  const double _t67 = 0.15360e5*_t7;
  const double _t68 = _t67*nb;
  const double _t69 = 0.15360e5*_t33;
  const double _t73 = (M_CBRTPI * M_CBRTPI);
  const double _t74 = _t3*_t73;
  const double _t75 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t76 = _t15*_t75;
  const double _t78 = 0.15360e5*_t76;
  const double _t85 = 0.24e2*_t2;
  const double _t87 = _t15/(_t1 * _t1 * _t1);
  const double _t88 = _t15*_t4/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t94 = _t38*_t7;
  const double _t95 = 0.12e2*_t94;
  const double _t100 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t10;
  const double _t118 = (0.1e1 / 0.5760e4)*_t1;
  const double _t120 = 0.6e1*_t34;
  const double _t121 = _t67*na;
  double _hc0[2];
  lda_c_pw_erf_b0(p, _t6, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g1(p, _t5/POW_1_3(na), _hc1);
  double _hc2[2];
  lda_c_pw_erf_g1(p, _t5/POW_1_3(nb), _hc2);
  double _hc3[2];
  lda_c_pw_erf_D3(p, _t6, _hc3);
  double _hc4[2];
  lda_c_pw_erf_g0(p, _t6, _hc4);
  double _hc5[3];
  f_pw(p, _t6, _t8, _hc5);
  double _hc6[2];
  lda_c_pw_erf_D2(p, _t6, _hc6);
  double _hc7[3];
  lda_c_pw_erf_phin(p, 0.8e1, _t8, _hc7);
  double _hc8[2];
  lda_c_pw_erf_g0c(p, _t6, _hc8);
  double _hc9[3];
  lda_c_pw_erf_a5(p, _t6, _t8, _hc9);
  double _hc10[3];
  lda_c_pw_erf_phin(p, 0.2e1, _t8, _hc10);
  const double _t9 = (0.1e1 / ((_hc10[0])));
  const double _t14 = _hc9[0]*_t13;
  const double _t18 = _hc4[0]*_t17;
  const double _t21 = pow(_hc0[0], 0.8e1)*_t20;
  const double _t22 = _t18*_t19*_t21;
  const double _t23 = ((_hc0[0]) * (_hc0[0]));
  const double _t24 = M_PI*_hc8[0];
  const double _t25 = _t23*_t24;
  const double _t26 = -0.2e1*_hc5[0] + _t16*_t25;
  const double _t27 = pow(_hc0[0], 0.6e1);
  const double _t29 = _t27*_t28;
  const double _t36 = _hc1[0]*_t35;
  const double _t40 = _hc2[0]*_t39;
  const double _t41 = 0.16e2*_hc3[0]*_t33 + _t36 + _t40;
  const double _t42 = _t23*_t41;
  const double _t44 = _t19*_t27*_t43*(_t18 + _t30*_t42);
  const double _t45 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t49 = _hc7[0]*_t48;
  const double _t50 = 0.80e2*_hc6[0]*_t33 - 0.4e1*(POW_1_3(_t1) * POW_1_3(_t1))*_t49 + 0.5e1*_t36 + 0.5e1*_t40;
  const double _t51 = M_PI*_t50;
  const double _t53 = -0.1920e4*_hc5[0] + _t17*_t25 + _t45*_t51*_t52;
  const double _t55 = _t45*_t54;
  const double _t58 = _t23*_t57 + 0.1e1;
  const double _t59 = (0.1e1 / (_t58 * _t58 * _t58 * _t58));
  const double _t60 = (0.1e1 / 0.960e3)*_t59;
  const double _t62 = _hc9[2]*_t61;
  const double _t65 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t66 = _t24*_t65;
  const double _t70 = _hc0[1]*_t61;
  const double _t71 = _hc5[0]*_t70;
  const double _t72 = 0.7680e4*_t71;
  const double _t77 = _hc8[1]*_t65*_t74*_t76;
  const double _t79 = _hc0[1]*_t74;
  const double _t80 = _hc8[0]*_t23*_t79;
  const double _t81 = _hc5[2]*_t61;
  const double _t82 = _hc0[0]*(_hc5[1]*_t64 - _t81);
  const double _t83 = pow(_hc0[0], 0.5e1);
  const double _t84 = 0.18e2*_t51*_t83;
  const double _t86 = _hc1[1]*_t35*_t4/(na * POW_1_3(na));
  const double _t89 = 0.960e3*_hc6[0]*_t87 + 0.80e2*_hc6[1]*_t88 + 0.16e2*_t2*_t49;
  const double _t90 = M_PI*_t52*_t83;
  const double _t91 = _t54*_t65;
  const double _t92 = 0.192e3*_hc3[0]*_t87;
  const double _t93 = 0.16e2*_hc3[1]*_t88;
  const double _t96 = _t19*_t65;
  const double _t97 = _t30*_t96;
  const double _t98 = _hc4[0]*_t19;
  const double _t99 = _hc0[0]*_t98;
  const double _t101 = _hc0[1]*_t100;
  const double _t102 = 0.2560e4*_hc4[1]*_t100*_t76;
  const double _t103 = _hc4[0]*_t101;
  const double _t104 = _hc0[0]*_t102 + 0.72e2*_t101*_t2*_t42 + _t103*_t78 - 0.54e2*_t41*_t96 + _t69*_t99;
  const double _t105 = _t43*_t83;
  const double _t106 = 0.6e1*_t66;
  const double _t107 = _t106*_t7;
  const double _t108 = _t106*_t33 - 0.12e2*_t71 + 0.8e1*_t76*_t80 + _t77;
  const double _t109 = _t28*_t83;
  const double _t110 = ((_hc10[0]) * (_hc10[0]));
  const double _t112 = _t21*_t98;
  const double _t114 = 0.20480e5*pow(_hc0[0], 0.7e1)*_t103*_t20*_t76 + _t102*_t21 + _t112*_t69;
  const double _t115 = _hc5[1]*_t7;
  const double _t116 = 0.5760e4*_t115;
  const double _t122 = _hc0[0]*(_t115*_t120 + _t81);
  const double _t123 = _t36*_t7;
  const double _t124 = _hc2[1]*_t39*_t4/(nb * POW_1_3(nb));
  double _hc11[2];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*_t11*_t9/pow(_t1, 0.1e1 / 0.6e1), _hc11);
  const double _t12 = 0.960e3*((_hc10[0]) * (_hc10[0]) * (_hc10[0]))*_hc11[0];
  const double _t56 = -_t12 - _t14 + _t22 + _t26*_t29 + _t44 + _t53*_t55;
  const double _t111 = 0.17280e5*_hc10[1]*_hc11[0]*_t110;
  const double _t113 = 0.480e3*_hc11[1]*_t11*_t110/pow(_t1, 0.7e1 / 0.6e1);
  const double _t117 = 0.8e1*_hc0[0]*_t57*_t70*(_t12 + _t14 - _t22 - _t26*_t29 - _t44 - _t53*_t55)/pow(_t58, 0.5e1) + 0.960e3*_t81;
  const double _t119 = -_hc5[0] - _t56*_t60;

  const double zk = _hc5[0] + _t56*_t60;
  const double dF_dna = -_t118*(-_t116*_t38 + _t117 + _t59*(_t105*(_t104 - _t68*_t99 - _t97*(_hc1[0]*_t34*_t95 + _hc2[0]*_t37*_t95 + 0.96e2*_hc3[0]*_t32 - _t86 - _t92 - _t93)) + _t109*(-_t107*nb + _t108 + 0.2e1*_t82) + _t111*_t94 - _t112*_t68 - _t113*(_hc10[1]*_t63*_t9 + 0.1e1) + _t114 + _t13*(_hc9[1]*_t64 - _t62) + _t91*(_t45*_t50*_t79*_t85 - _t66*_t68 + _t66*_t69 - _t72 + 0.2560e4*_t77 + _t78*_t80 + 0.1920e4*_t82 - _t84 - _t90*(0.60e2*_hc1[0]*_t34*_t38*_t7 + 0.60e2*_hc2[0]*_t37*_t38*_t7 + 0.480e3*_hc6[0]*_t31*nb - _hc7[1]*_t38*_t48*_t85 - 0.5e1*_t86 - _t89)))) - _t119;
  const double dF_dnb = -_t118*(_t116*_t34 + _t117 + _t59*(_t105*(_t104 - _t121*_t99 - _t97*(0.12e2*_hc2[0]*_t34*_t38*_t7 + 0.96e2*_hc3[0]*_t31*na - 0.12e2*_t123 - _t124 - _t92 - _t93)) + _t109*(-_t107*na + _t108 - 0.2e1*_t122) - _t111*_t34*_t7 - _t112*_t121 + _t113*(0.6e1*_hc10[1]*_t34*_t9 - 0.1e1) + _t114 - _t13*(_hc9[1]*_t120*_t7 + _t62) + _t91*(0.15360e5*_hc0[1]*_hc8[0]*_t23*_t3*_t73*_t75*na*nb + 0.24e2*_hc0[1]*_t2*_t3*_t45*_t50*_t73 + 0.15360e5*M_PI*_hc8[0]*_t31*_t65*na*nb + 0.2560e4*_hc8[1]*_t3*_t65*_t73*_t75*na*nb - _t121*_t66 - 0.1920e4*_t122 - _t72 - _t84 - _t90*(0.60e2*_hc2[0]*_t34*_t38*_t7 + 0.480e3*_hc6[0]*_t31*na + 0.24e2*_hc7[1]*_t2*_t34*_t46*_t47 - 0.60e2*_t123 - 0.5e1*_t124 - _t89)))) - _t119;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
