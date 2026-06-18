/*
  Generated from python/gga_exc/gga_c_pbe_erf_gws.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_erf_gws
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

static inline void pbe_c_erf_gws_beta(const xc_func_type *p, double rs, double z, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[3];
  lda_c_pw_erf_f(p, rs, z, _hc1);
  const double _t1 = _hc1[0]/_hc0[0];
  const double _t2 = pow(_t1, params->a_c)*params->beta;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2*params->a_c/_hc1[0];
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*(-_hc0[1]*_t1 + _hc1[1]);
  out[1] = df_dz;
  const double df_drs = _t3*(-_hc0[2]*_t1 + _hc1[2]);
  out[2] = df_drs;
#endif
}

static inline void pbe_c_erf_gws_A(const xc_func_type *p, double rs, double z, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[3];
  lda_c_pw_erf_f(p, rs, z, _hc0);
  double _hc1[3];
  pbe_c_erf_gws_beta(p, rs, z, _hc1);
  const double _t1 = (0.1e1 / ((params->gamma)));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = 0.8e1/(_t7 * _t7 * _t7);
  const double _t9 = xc_expm1(-_hc0[0]*_t1*_t8);
  const double _t10 = _t1/_t9;
  const double _t11 = _hc1[0]*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t11*_t8*(_t9 + 0.1e1);
#endif

  const double f = _t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*(_hc1[1] + _t12*(-0.3e1*_hc0[0]*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/_t7 + _hc0[1]));
  out[1] = df_dz;
  const double df_drs = _t10*(_hc0[2]*_t12 + _hc1[2]);
  out[2] = df_drs;
#endif
}

static inline void pbe_c_erf_gws_H(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[3];
  pbe_c_erf_gws_A(p, rs, z, _hc0);
  double _hc1[3];
  pbe_c_erf_gws_beta(p, rs, z, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc0[0]*_t1;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / ((((_hc0[0]) * (_hc0[0]))*(t * t * t * t) + _t4)));
  const double _t6 = _t4*_t5;
  const double _t7 = _t2*_t6/params->gamma;
  const double _t8 = params->gamma*xc_log1p(_t7);
  const double _t9 = z + 0.1e1;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = 0.1e1 - z;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t10, _t11, (POW_1_3(_t9) * POW_1_3(_t9))) + my_piecewise3(_t13, _t11, (POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t15 = (_t14 * _t14 * _t14);
  const double _t16 = (0.1e1 / 0.8e1)*_t15;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = 0.2e1*_t3 + 0.1e1;
  const double _t18 = _t17*_t6;
  const double _t19 = _t5/(_t7 + 0.1e1);
  const double _t20 = _hc0[1]*_t2;
  const double _t21 = _t1*_t19;
  const double _t22 = _hc0[2]*_t2;
#endif

  const double f = _t16*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.1e1 / 0.4e1)*_hc1[0]*_t15*_t19*t*(_t17 - _t18*_t3);
  out[1] = df_dt;
  const double df_dz = (0.1e1 / 0.8e1)*(_t14 * _t14)*(_t14*_t21*(_hc1[1]*_t4 - _t18*_t20 + _t20) + 0.3e1*_t8*(my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)/POW_1_3(_t9)) + my_piecewise3(_t13, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t12))));
  out[2] = df_dz;
  const double df_drs = _t16*_t21*(_hc1[2]*_t4 - _t18*_t22 + _t22);
  out[3] = df_drs;
#endif
}

static inline void lda_c_pw_erf_c5_l_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_CBRT2;
  double _hc0[2];
  lda_c_pw_erf_g1(p, _t1*rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_D3(p, rs, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t1 + _hc1[1];
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_c5_l_z0(p, rs, _hc0);
  const double _t1 = (0.9e1 / 0.80e2)*M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.3e1*_hc0[0]/rs - _hc0[1]);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C3_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_g0(p, rs, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*M_SQRT2/(sqrt(M_PI)*(rs * rs * rs));

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.3e1*_hc0[0]/rs - _hc0[1]);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_C5_z0(p, rs, _hc1);
  double _hc2[2];
  lda_c_pw_erf_C3_z0(p, rs, _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]))*_hc1[0];

  const double f = pow(_hc0[0], 0.6e1)*(0.4e1*_hc2[0] + _t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = pow(_hc0[0], 0.5e1)*(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc1[1] + 0.4e1*_hc0[0]*_hc2[1] + 0.24e2*_hc0[1]*_hc2[0] + 0.8e1*_hc0[1]*_t1);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_c4_l_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI);
  double _hc0[2];
  lda_c_pw_erf_g1(p, _t1*rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_D2(p, rs, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _hc1[0] - 0.3e1 / 0.20e2*_t2/(rs * rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t1 + _hc1[1] + (0.3e1 / 0.10e2)*_t2/(rs * rs * rs);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C4_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_c4_l_z0(p, rs, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.3e1*_hc0[0]/rs - _hc0[1]);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_C2_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_g0c(p, rs, _hc0);
  const double _t1 = (0.3e1 / 0.8e1)/(rs * rs * rs);

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.3e1*_hc0[0]/rs - _hc0[1]);
  out[1] = df_drs;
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

static inline void lda_c_pw_erf_a2_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_C4_z0(p, rs, _hc1);
  double _hc2[2];
  lda_c_pw_erf_C2_z0(p, rs, _hc2);
  double _hc3[2];
  f_pw_zeta0(p, rs, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = ((_hc0[0]) * (_hc0[0]))*_hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = 0.24e2*_hc0[1];
#endif

  const double f = _t1*(0.6e1*_hc3[0] + _t2 + 0.4e1*_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*(pow(_hc0[0], 0.5e1)*_hc1[1] + 0.6e1*_hc0[0]*_hc3[1] + 0.8e1*_hc0[1]*_t2 + 0.4e1*_hc2[1]*_t4 + _hc3[0]*_t5 + _t3*_t5);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a3_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_C3_z0(p, rs, _hc1);

  const double f = pow(_hc0[0], 0.8e1)*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = pow(_hc0[0], 0.7e1)*(_hc0[0]*_hc1[1] + 0.8e1*_hc0[1]*_hc1[0]);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_a4_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_C2_z0(p, rs, _hc1);
  double _hc2[2];
  f_pw_zeta0(p, rs, _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]))*_hc1[0];

  const double f = pow(_hc0[0], 0.6e1)*(0.4e1*_hc2[0] + _t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = pow(_hc0[0], 0.5e1)*(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_hc1[1] + 0.4e1*_hc0[0]*_hc2[1] + 0.24e2*_hc0[1]*_hc2[0] + 0.8e1*_hc0[1]*_t1);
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

static inline void lda_c_pw_erf_f_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lda_c_pw_erf_b0(p, rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_a1_z0(p, rs, _hc1);
  double _hc2[2];
  lda_c_pw_erf_a2_z0(p, rs, _hc2);
  double _hc3[2];
  lda_c_pw_erf_a3_z0(p, rs, _hc3);
  double _hc4[2];
  lda_c_pw_erf_a4_z0(p, rs, _hc4);
  double _hc5[2];
  lda_c_pw_erf_a5_z0(p, rs, _hc5);
  const double _t1 = sqrt(rs);
  const double _t2 = ((p->cam_omega) * (p->cam_omega));
  const double _t3 = ((_hc0[0]) * (_hc0[0]))*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t5 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t6 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t7 = pow(p->cam_omega, 0.5e1);
  double _hc6[2];
  lda_c_pw_erf_Q(p, _t1*p->cam_omega, _hc6);
  double _hc7[2];
  f_pw_zeta0(p, rs, _hc7);
  const double _t8 = _hc1[0]*_t5 + _hc2[0]*_t6 + _hc3[0]*_t7 + _hc4[0]*pow(p->cam_omega, 0.6e1) + _hc5[0]*pow(p->cam_omega, 0.8e1) + _hc6[0];

  const double f = _hc7[0] - _t4*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc0[0]*_hc0[1]*_t2*_t8/pow(_t3, 0.5e1) + _hc7[1] - 0.1e1 / 0.2e1*_t4*p->cam_omega*(0.2e1*_hc1[1]*_t2 + 0.2e1*_hc2[1]*_t5 + 0.2e1*_hc3[1]*_t6 + 0.2e1*_hc4[1]*_t7 + 0.2e1*_hc5[1]*pow(p->cam_omega, 0.7e1) + _hc6[1]/_t1);
  out[1] = df_drs;
#endif
}

static inline void pbe_c_erf_gws_beta_z0(const xc_func_type *p, double rs, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[2];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[2];
  lda_c_pw_erf_f_z0(p, rs, _hc1);
  const double _t1 = _hc1[0]/_hc0[0];
  const double _t2 = pow(_t1, params->a_c)*params->beta;

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*params->a_c*(-_hc0[1]*_t1 + _hc1[1])/_hc1[0];
  out[1] = df_drs;
#endif
}

static inline void pbe_c_erf_gws_A_z0(const xc_func_type *p, double rs, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[2];
  lda_c_pw_erf_f_z0(p, rs, _hc0);
  double _hc1[2];
  pbe_c_erf_gws_beta_z0(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((params->gamma)));
  const double _t2 = xc_expm1(-_hc0[0]*_t1);
  const double _t3 = _t1/_t2;
  const double _t4 = _hc1[0]*_t3;

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*(_hc0[1]*_t4*(_t2 + 0.1e1) + _hc1[1]);
  out[1] = df_drs;
#endif
}

static inline void pbe_c_erf_gws_H_z0(const xc_func_type *p, double rs, double t, double *out) {
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  double _hc0[2];
  pbe_c_erf_gws_A_z0(p, rs, _hc0);
  double _hc1[2];
  pbe_c_erf_gws_beta_z0(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc0[0]*_t1;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / ((((_hc0[0]) * (_hc0[0]))*(t * t * t * t) + _t4)));
  const double _t6 = _t4*_t5;
  const double _t7 = _t2*_t6/params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_t3 + 0.1e1;
  const double _t9 = _t6*_t8;
  const double _t10 = _t5/(_t7 + 0.1e1);
  const double _t11 = _hc0[1]*_t2;
#endif

  const double f = params->gamma*xc_log1p(_t7);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.2e1*_hc1[0]*_t10*t*(-_t3*_t9 + _t8);
  out[1] = df_dt;
  const double df_drs = _t1*_t10*(_hc1[1]*_t4 - _t11*_t9 + _t11);
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[2];
  lda_c_pw_erf_f_z0(p, _t1, _hc0);
  double _hc1[3];
  pbe_c_erf_gws_H_z0(p, _t1, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/pow(na, 0.7e1 / 0.6e1), _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = sqrt(gaa);
  const double _t4 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1);
  const double _t5 = _t3*_t4;
  const double _t7 = 0.12e2*_t1/(na * POW_1_3(na));
  double _hc0[2];
  lda_c_pw_erf_f_z0(p, _t2, _hc0);
  double _hc1[3];
  pbe_c_erf_gws_H_z0(p, _t2, (0.1e1 / 0.12e2)*_t5/pow(na, 0.7e1 / 0.6e1), _hc1);
  const double _t6 = _hc0[0] + _hc1[0];

  const double zk = _t6;
  const double dF_dna = _t6 - 0.1e1 / 0.72e2*na*(_hc0[1]*_t7 + 0.7e1*_hc1[1]*_t5/pow(na, 0.13e2 / 0.6e1) + _hc1[2]*_t7);
  const double dF_dgaa = (0.1e1 / 0.24e2)*_hc1[1]*_t4/(_t3*pow(na, 0.1e1 / 0.6e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[3];
  lda_c_pw_erf_f(p, _t2, _t4, _hc0);
  double _hc1[4];
  pbe_c_erf_gws_H(p, _t2, _t4, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*(my_piecewise3(-_t3*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb))))), _hc1);

  const double zk = _hc0[0] + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_erf_gws_params *params = (const gga_c_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t6 - 0.2e1*na;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = _t6 - 0.2e1*nb;
  const double _t13 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = (0.1e1 / ((my_piecewise3(-_t12*_t4 <= 0, _t8, _t11*_t13) + my_piecewise3(-_t4*_t7 <= 0, _t8, _t11*_t9))));
  const double _t15 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t14;
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t17 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t18 = _t17/pow(_t1, 0.7e1 / 0.6e1);
  const double _t20 = 0.36e2*_t4;
  const double _t21 = _t20*(_t5 - 0.1e1);
  const double _t22 = 0.7e1*_t4;
  const double _t23 = -_t12*_t4 <= 0;
  const double _t24 = (0.2e1 / 0.3e1)*_t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t25 = -_t4*_t7 <= 0;
  const double _t26 = (0.2e1 / 0.3e1)*_t11;
  const double _t27 = 0.6e1*_t14;
  const double _t30 = 0.6e1*_t2/(_t1 * POW_1_3(_t1));
  const double _t32 = (0.1e1 / 0.36e2)*_t1;
  const double _t33 = _t20*(_t5 + 0.1e1);
  const double _t34 = 0.1e1/(pow(_t1, 0.1e1 / 0.6e1)*_t17);
  double _hc0[3];
  lda_c_pw_erf_f(p, _t3, _t5, _hc0);
  double _hc1[4];
  pbe_c_erf_gws_H(p, _t3, _t5, _t16*_t18, _hc1);
  const double _t19 = _hc0[0] + _hc1[0];
  const double _t28 = _hc1[1]*_t15;
  const double _t29 = _t18*_t28;
  const double _t31 = _hc0[2]*_t30 + _hc1[3]*_t30;
  const double _t35 = (0.1e1 / 0.12e2)*_t28*_t34;

  const double zk = _t19;
  const double dF_dna = _t19 - _t32*(_hc0[1]*_t21 + _hc1[2]*_t21 + _t29*(_t22 + _t27*(my_piecewise3(_t23, 0, -_t13*_t24) + my_piecewise3(_t25, 0, _t26*(-_t4*_t9 + (0.1e1 / (POW_1_3(na))))))) + _t31);
  const double dF_dnb = _t19 - _t32*(_hc0[1]*_t33 + _hc1[2]*_t33 + _t29*(_t22 + _t27*(my_piecewise3(_t23, 0, _t26*(-_t13*_t4 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t25, 0, -_t24*_t9))) + _t31);
  const double dF_dgaa = _t35;
  const double dF_dgab = _hc1[1]*_t16*_t34;
  const double dF_dgbb = _t35;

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
