/*
  Generated from python/lda_exc/lda_c_pw_erf.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / 0.3e1)*n;
  const double _t4 = pow(p->zeta_threshold, _t3);
  const double _t5 = pow(_t1, _t3);
  const double _t6 = z - 0.1e1;
  const double _t7 = -_t6;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = pow(_t7, _t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / 0.3e1)*_t4*log(p->zeta_threshold);
#endif

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t4, _t5) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t4, _t9);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, _t3*_t5/_t1) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t3*_t9/_t6);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t10, (0.1e1 / 0.3e1)*_t5*log(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t10, (0.1e1 / 0.3e1)*_t9*log(_t7));
  out[2] = df_dn;
#endif
}

static inline void lda_c_pw_erf_g1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / ((0.040000000000000001*_t1 + 0.43190000000000001*rs + 0.1e1)));
  const double _t3 = (0.1e1 / 0.5e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_t2/_t1;

  const double f = -_t3*(0.068010000000000001*rs - 0.3e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*(0.3e1*_t2*(0.022669999999999999*rs - 0.1e1)*(0.080000000000000002*rs + 0.43190000000000001) - 0.068010000000000001 + (0.13602*rs - 0.6e1)/rs);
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

  const double _t1 = (0.1e1 / (rs));
  const double _t2 = _t1*exp(-0.54700000000000004*rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 1.3520000000000001*rs;
#endif

  const double f = _t2*(0.67600000000000005*rs - 0.38800000000000001);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*(-_t1*(_t3 - 0.77600000000000002) + _t1*(_t3 - 0.38800000000000001) - 0.36977200000000005*rs + 0.21223600000000004);
  out[1] = df_drs;
#endif
}

static inline void lda_c_pw_erf_D3(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.31*rs;
  const double _t2 = exp(-_t1)/(rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (rs));
#endif

  const double f = _t2*(rs - 4.9500000000000002);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*(-_t1 + _t3*(0.2e1*rs - 4.9500000000000002) - _t3*(0.3e1*rs - 14.850000000000001) + 1.5345);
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.24e2*_hc0[1];
#endif

  const double f = _t1*(_hc2[0]*_t4 + 0.6e1*_hc3[0] + _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_hc1[1]*_t1 + _hc2[1]*_t4 + 0.6e1*_hc3[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc0[0]*_hc0[1]*_t11*_t3/pow(_t4, 0.5e1) + _hc8[2] - 0.1e1 / 0.2e1*_t5*p->cam_omega*(0.2e1*_hc1[2]*_t3 + 0.2e1*_hc2[2]*_t6 + 0.2e1*_hc3[2]*_t7 + 0.2e1*_hc4[2]*_t8 + 0.2e1*_hc5[2]*pow(p->cam_omega, 0.7e1) + _hc7[1]*_t12/_t1);
  out[2] = df_drs;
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
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = my_piecewise3(_t3, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = M_SQRT2*sqrt(M_PI)*na;
  const double _t9 = M_PI*na;
  double _hc0[2];
  lda_c_pw_erf_b0(p, _t2, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g0(p, _t2, _hc1);
  double _hc2[2];
  lda_c_pw_erf_g1(p, POW_1_3(0.12e2)*_t1, _hc2);
  double _hc3[2];
  lda_c_pw_erf_D3(p, _t2, _hc3);
  double _hc4[3];
  f_pw(p, _t2, 0, _hc4);
  double _hc5[2];
  lda_c_pw_erf_g0c(p, _t2, _hc5);
  double _hc6[2];
  lda_c_pw_erf_D2(p, _t2, _hc6);
  double _hc7[3];
  lda_c_pw_erf_a5(p, _t2, 0, _hc7);
  double _hc8[2];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*_t4*pow(na, 0.1e1 / 0.6e1)), _hc8);
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = 0.320e3*_hc1[0];
  const double _t8 = pow(_hc0[0], 0.6e1);
  const double _t10 = _hc5[0]*_t5*_t9;
  const double _t11 = 0.3e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = _hc4[0] - 0.1e1 / 0.480e3*(-pow(_hc0[0], 0.8e1)*_t6*_t7*pow(p->cam_omega, 0.5e1) + 0.480e3*_hc7[0]*pow(p->cam_omega, 0.8e1) + 0.480e3*_hc8[0]*(_t4 * _t4 * _t4) - _t11*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.960e3*_hc4[0] + 0.320e3*_t10 + _t11*_t9*(0.5e1*_hc2[0] + 0.10e2*_hc6[0] - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.4e1*_t7*_t8*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.9e1*_t5*(_hc2[0] + 0.2e1*_hc3[0]) + _t6) - 0.240e3*_t8*pow(p->cam_omega, 0.6e1)*(-0.8e1*_hc4[0] + _t10))/((_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t8 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t9 = my_piecewise3(_t8, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/_t10;
  const double _t12 = pow(p->cam_omega, 0.8e1);
  const double _t13 = pow(p->cam_omega, 0.5e1);
  const double _t16 = M_SQRT2;
  const double _t17 = sqrt(M_PI);
  const double _t18 = _t16*_t17;
  const double _t19 = _t18*na;
  const double _t21 = (_t9 * _t9 * _t9);
  const double _t28 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t34 = (POW_1_3(na) * POW_1_3(na));
  const double _t35 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t38 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t40 = ((p->cam_omega) * (p->cam_omega));
  const double _t45 = (0.1e1 / (na * POW_1_3(na)));
  const double _t46 = _t3*_t45;
  const double _t51 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t10;
  const double _t58 = (M_CBRTPI * M_CBRTPI)*_t1;
  const double _t63 = (0.1e1 / (na));
  double _hc0[2];
  lda_c_pw_erf_b0(p, _t6, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g0(p, _t6, _hc1);
  double _hc2[2];
  lda_c_pw_erf_g1(p, _t2*_t5*_t7, _hc2);
  double _hc3[2];
  lda_c_pw_erf_D3(p, _t6, _hc3);
  double _hc4[3];
  f_pw(p, _t6, 0, _hc4);
  double _hc5[2];
  lda_c_pw_erf_g0c(p, _t6, _hc5);
  double _hc6[2];
  lda_c_pw_erf_D2(p, _t6, _hc6);
  double _hc7[3];
  lda_c_pw_erf_a5(p, _t6, 0, _hc7);
  double _hc8[2];
  lda_c_pw_erf_Q(p, (0.1e1 / 0.2e1)*_t11*p->cam_omega/(_t9*pow(na, 0.1e1 / 0.6e1)), _hc8);
  const double _t14 = pow(_hc0[0], 0.8e1);
  const double _t15 = 0.320e3*_hc1[0];
  const double _t20 = _t13*_t14*_t15*_t19;
  const double _t22 = ((_hc0[0]) * (_hc0[0]));
  const double _t23 = M_PI*_hc5[0];
  const double _t24 = _t22*_t23*na;
  const double _t25 = -0.8e1*_hc4[0] + _t24;
  const double _t26 = pow(_hc0[0], 0.6e1);
  const double _t27 = 0.240e3*_t26*pow(p->cam_omega, 0.6e1);
  const double _t29 = _hc2[0] + 0.2e1*_hc3[0];
  const double _t30 = _t22*_t29;
  const double _t31 = 0.4e1*_t19*_t26*_t28*(_t15 + 0.9e1*_t30);
  const double _t32 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t33 = 0.3e1*_t32;
  const double _t36 = 0.5e1*_hc2[0] + 0.10e2*_hc6[0] - 0.2e1*_t34*_t35;
  const double _t37 = -0.960e3*_hc4[0] + 0.320e3*_t24 + M_PI*_t33*_t36*na;
  const double _t39 = _t33*_t38;
  const double _t41 = _t22*_t40 + 0.1e1;
  const double _t42 = (0.1e1 / (_t41 * _t41 * _t41 * _t41));
  const double _t43 = (0.1e1 / 0.480e3)*_t42;
  const double _t44 = 0.480e3*_hc7[0]*_t12 + 0.480e3*_hc8[0]*_t21 - _t20 - _t25*_t27 - _t31 - _t37*_t39;
  const double _t47 = _hc4[2]*_t46;
  const double _t48 = _hc0[1]*_t46;
  const double _t49 = 0.1920e4*_hc1[0];
  const double _t50 = _t14*_t38;
  const double _t52 = 0.320e3*_hc1[1]*_t4*_t51;
  const double _t53 = _hc0[1]*_t4;
  const double _t54 = _t51*_t53;
  const double _t55 = pow(_hc0[0], 0.5e1);
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t57 = _t4*_t56;
  const double _t59 = _hc5[1]*_t57*_t58;
  const double _t60 = _t53*_t58;
  const double _t61 = _hc5[0]*_t22*_t60;
  const double _t62 = _hc2[1]*_t7;

  const double zk = _hc4[0] - _t43*(0.480e3*_hc7[0]*_t12 + 0.480e3*_hc8[0]*_t21 - _t20 - _t25*_t27 - _t31 - _t37*_t39);
  const double dF_dna = _hc4[0] - _t43*_t44 - 0.1e1 / 0.2880e4*na*(0.8e1*_hc0[0]*_t40*_t44*_t48/pow(_t41, 0.5e1) - _t42*p->cam_omega*(-0.2560e4*pow(_hc0[0], 0.7e1)*_hc1[0]*_t38*_t54 + 0.480e3*_hc7[2]*_t46*pow(p->cam_omega, 0.7e1) + 0.240e3*_hc8[1]*_t11*(_t9 * _t9)/pow(na, 0.7e1 / 0.6e1) + 0.240e3*_t13*_t55*(0.8e1*_hc0[0]*_t47 + 0.48e2*_hc4[0]*_t48 + 0.6e1*_t23*_t56 - _t59 - 0.8e1*_t61) + _t18*_t49*_t50 + 0.3e1*_t28*_t56*(0.960e3*_hc0[0]*_hc4[2]*_t1*_t2*_t45 + 0.3840e4*_hc0[1]*_hc4[0]*_t1*_t2*_t45 + 0.1920e4*M_PI*_hc5[0]*_t56 - 0.24e2*_t32*_t36*_t60 - 0.3e1*M_PI*_t34*_t55*(0.10e2*_hc6[1]*_t3*_t63 + 0.5e1*_t2*_t62*_t63 + 0.8e1*_t35) + 0.18e2*M_PI*_t36*_t55 - 0.320e3*_t59 - 0.1920e4*_t61) + 0.4e1*_t40*_t55*(0.1920e4*_hc0[0]*_hc1[0]*_t16*_t17 - _hc0[0]*_t52 - 0.9e1*_t10*_t16*_t57*(0.2e1*_hc3[1]*_t1 + _t62) + 0.54e2*_t16*_t17*_t29*_t56 - 0.72e2*_t30*_t54 - _t49*_t54) - _t50*_t52) + 0.480e3*_t47);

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
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t7 - 0.2e1*na;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t11 = _t6/_t10;
  const double _t12 = _t7 - 0.2e1*nb;
  const double _t13 = my_piecewise3(-_t12*_t4 <= 0, _t9, _t11*(POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(-_t4*_t8 <= 0, _t9, _t11*(POW_1_3(na) * POW_1_3(na)));
  const double _t15 = na*nb;
  const double _t16 = _t15*_t4;
  const double _t17 = 0.2560e4*_t16;
  const double _t19 = M_SQRT2*sqrt(M_PI);
  const double _t22 = _t15/(_t1 * _t1);
  const double _t25 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t26 = 0.4e1*_t6/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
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
  double _hc7[2];
  lda_c_pw_erf_g0c(p, _t3, _hc7);
  double _hc8[3];
  lda_c_pw_erf_a5(p, _t3, _t5, _hc8);
  double _hc9[2];
  lda_c_pw_erf_Q(p, pow(0.3e1, 0.1e1 / 0.6e1)*_t6*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.6e1)*_t13), _hc9);
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t18 = _hc4[0]*_t17;
  const double _t20 = pow(_hc0[0], 0.6e1);
  const double _t21 = M_PI*_hc7[0]*_t14;
  const double _t23 = _hc1[0]*((_t5 + 0.1e1) * (_t5 + 0.1e1));
  const double _t24 = _hc2[0]*((0.1e1 - _t5) * (0.1e1 - _t5));
  const double _t27 = 0.3e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = _hc5[0] - 0.1e1 / 0.960e3*(-pow(_hc0[0], 0.8e1)*_t18*_t19*pow(p->cam_omega, 0.5e1) + 0.960e3*_hc8[0]*pow(p->cam_omega, 0.8e1) + 0.120e3*_hc9[0]*(_t13 * _t13 * _t13) - 0.4e1*_t19*_t20*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.9e1*_t1*_t14*(0.16e2*_hc3[0]*_t22 + _t23 + _t24) + _t18) - 0.1920e4*_t20*pow(p->cam_omega, 0.6e1)*(-0.2e1*_hc5[0] + _t16*_t21) - _t27*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.1920e4*_hc5[0] + M_PI*_t1*_t27*(0.80e2*_hc6[0]*_t22 - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t10*(my_piecewise3(-_t12*_t4 <= 0, _t25, _t26*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(-_t4*_t8 <= 0, _t25, _t26*(na * na * POW_1_3(na) * POW_1_3(na)))) + 0.5e1*_t23 + 0.5e1*_t24) + _t17*_t21))/((_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = (0.1e1 / (POW_1_3(na)));
  const double _t9 = (0.1e1 / (POW_1_3(nb)));
  const double _t10 = na - nb;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t10*_t11;
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = _t13 - 0.2e1*na;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = (POW_1_3(na) * POW_1_3(na));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = _t17/_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = _t13 - 0.2e1*nb;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = _t19*_t22;
  const double _t24 = my_piecewise3(-_t11*_t14 <= 0, _t15, _t20) + my_piecewise3(-_t11*_t21 <= 0, _t15, _t23);
  const double _t25 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t26 = pow(0.3e1, 0.1e1 / 0.6e1)*_t17*p->cam_omega/(pow(_t1, 0.1e1 / 0.6e1)*_t25);
  const double _t27 = pow(p->cam_omega, 0.8e1);
  const double _t28 = _t11*na;
  const double _t29 = _t28*nb;
  const double _t30 = 0.2560e4*_t29;
  const double _t32 = M_SQRT2;
  const double _t33 = sqrt(M_PI);
  const double _t34 = _t32*_t33;
  const double _t35 = pow(p->cam_omega, 0.5e1);
  const double _t43 = 0.1920e4*pow(p->cam_omega, 0.6e1);
  const double _t45 = (0.1e1 / (_t1 * _t1));
  const double _t46 = _t45*nb;
  const double _t47 = _t46*na;
  const double _t48 = _t12 + 0.1e1;
  const double _t49 = (_t48 * _t48);
  const double _t51 = _t12 - 0.1e1;
  const double _t52 = (_t51 * _t51);
  const double _t56 = 0.4e1*((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t59 = -_t11*_t14 <= 0;
  const double _t60 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t61 = _t17*(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t62 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t63 = 0.4e1*_t62;
  const double _t64 = -_t11*_t21 <= 0;
  const double _t65 = _t17*(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t66 = my_piecewise3(_t59, _t60, _t61*_t63) + my_piecewise3(_t64, _t60, _t63*_t65);
  const double _t67 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t68 = (M_PI * M_CBRTPI);
  const double _t69 = _t18*_t67*_t68;
  const double _t72 = 0.3e1*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t74 = ((p->cam_omega) * (p->cam_omega));
  const double _t78 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t80 = -_t10*_t11;
  const double _t81 = _t80 + 0.1e1;
  const double _t82 = _t11*_t81;
  const double _t83 = 0.6e1*_t82;
  const double _t84 = 0.960e3*_t27;
  const double _t85 = (0.2e1 / 0.3e1)*_t17/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t86 = (0.2e1 / 0.3e1)*_t19;
  const double _t87 = my_piecewise3(_t59, 0, _t86*(-_t11*_t16 + _t8)) + my_piecewise3(_t64, 0, -_t22*_t85);
  const double _t88 = my_piecewise3(_t59, _t15, _t20) + my_piecewise3(_t64, _t15, _t23);
  const double _t89 = (_t88 * _t88);
  const double _t91 = _t5*_t78;
  const double _t96 = (0.32e2 / 0.3e1)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t97 = (0.32e2 / 0.3e1)*_t17*_t62;
  const double _t98 = 0.12e2*_t69;
  const double _t100 = na*nb;
  const double _t101 = _t100/(_t1 * _t1 * _t1);
  const double _t102 = _t100*_t5/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t105 = (M_CBRTPI * M_CBRTPI)*_t3;
  const double _t108 = _t100/(_t1 * _t1 * POW_1_3(_t1));
  const double _t109 = _t105*_t108;
  const double _t117 = 0.12e2*_t82;
  const double _t119 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t25;
  const double _t121 = _t108*_t119;
  const double _t128 = _t11*nb;
  const double _t130 = 0.6e1/_t88;
  const double _t137 = (0.1e1 / 0.5760e4)*_t1;
  const double _t139 = _t80 - 0.1e1;
  const double _t140 = _t11*_t139;
  const double _t141 = 0.6e1*_t140;
  const double _t142 = my_piecewise3(_t59, 0, -_t16*_t85) + my_piecewise3(_t64, 0, _t86*(-_t11*_t22 + _t9));
  double _hc0[2];
  lda_c_pw_erf_b0(p, _t7, _hc0);
  double _hc1[2];
  lda_c_pw_erf_g1(p, _t6*_t8, _hc1);
  double _hc2[2];
  lda_c_pw_erf_g1(p, _t6*_t9, _hc2);
  double _hc3[2];
  lda_c_pw_erf_D3(p, _t7, _hc3);
  double _hc4[2];
  lda_c_pw_erf_g0(p, _t7, _hc4);
  double _hc5[3];
  f_pw(p, _t7, _t12, _hc5);
  double _hc6[2];
  lda_c_pw_erf_D2(p, _t7, _hc6);
  double _hc7[2];
  lda_c_pw_erf_g0c(p, _t7, _hc7);
  double _hc8[3];
  lda_c_pw_erf_a5(p, _t7, _t12, _hc8);
  double _hc9[2];
  lda_c_pw_erf_Q(p, _t26/_t24, _hc9);
  const double _t31 = _hc4[0]*_t30;
  const double _t36 = pow(_hc0[0], 0.8e1)*_t35;
  const double _t37 = _t31*_t34*_t36;
  const double _t38 = ((_hc0[0]) * (_hc0[0]));
  const double _t39 = M_PI*_hc7[0];
  const double _t40 = _t38*_t39;
  const double _t41 = -0.2e1*_hc5[0] + _t29*_t40;
  const double _t42 = pow(_hc0[0], 0.6e1);
  const double _t44 = _t42*_t43;
  const double _t50 = _hc1[0]*_t49;
  const double _t53 = _hc2[0]*_t52;
  const double _t54 = 0.16e2*_hc3[0]*_t47 + _t50 + _t53;
  const double _t55 = _t38*_t54;
  const double _t57 = _t34*_t42*_t56*(0.9e1*_t1*_t55 + _t31);
  const double _t58 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t70 = 0.80e2*_hc6[0]*_t47 + 0.5e1*_t50 + 0.5e1*_t53 - 0.2e1*_t66*_t69;
  const double _t71 = -0.1920e4*_hc5[0] + 0.3e1*M_PI*_t1*_t58*_t70 + _t30*_t40;
  const double _t73 = _t58*_t72;
  const double _t75 = _t38*_t74 + 0.1e1;
  const double _t76 = (0.1e1 / (_t75 * _t75 * _t75 * _t75));
  const double _t77 = (0.1e1 / 0.960e3)*_t76;
  const double _t79 = -_hc8[2]*_t3*_t4*_t78;
  const double _t90 = 0.2160e4*_hc9[0]*_t89;
  const double _t92 = _hc5[2]*_t91;
  const double _t93 = -_t92;
  const double _t94 = _hc0[0]*(_hc5[1]*_t83 + _t93);
  const double _t95 = pow(_hc0[0], 0.5e1);
  const double _t99 = _hc1[1]*_t49*_t5/(na * POW_1_3(na));
  const double _t103 = 0.960e3*_hc6[0]*_t101 + 0.80e2*_hc6[1]*_t102 + 0.8e1*_t2*_t66*_t67*_t68;
  const double _t104 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t106 = _hc0[1]*_t2;
  const double _t107 = _t104*_t39;
  const double _t110 = _hc7[1]*_t104*_t109;
  const double _t111 = 0.15360e5*_hc0[1];
  const double _t112 = _hc7[0]*_t109*_t38;
  const double _t113 = -0.7680e4*_hc0[1]*_hc5[0]*_t3*_t4*_t78 + 0.24e2*_t105*_t106*_t58*_t70 + 0.15360e5*_t107*_t47 + 0.2560e4*_t110 + _t111*_t112 - 0.18e2*M_PI*_t70*_t95;
  const double _t114 = _t104*_t72;
  const double _t115 = 0.96e2*_hc3[0];
  const double _t116 = _hc1[0]*_t48;
  const double _t118 = -0.192e3*_hc3[0]*_t101 - 0.16e2*_hc3[1]*_t102;
  const double _t120 = _hc4[0]*_t34;
  const double _t122 = 0.2560e4*_hc4[1]*_t121;
  const double _t123 = _hc4[0]*_t121;
  const double _t124 = 0.15360e5*_hc0[0]*_t120*_t47 + _hc0[0]*_t122 - 0.54e2*_t104*_t32*_t33*_t54 + 0.72e2*_t106*_t119*_t55 + _t111*_t123;
  const double _t125 = _t56*_t95;
  const double _t126 = -0.12e2*_hc0[1]*_hc5[0]*_t3*_t4*_t78 + 0.8e1*_hc0[1]*_t112 + 0.6e1*_t107*_t47 + _t110;
  const double _t127 = _t43*_t95;
  const double _t129 = _t120*_t36;
  const double _t131 = 0.120e3*_hc9[1]*_t26*_t89;
  const double _t132 = 0.15360e5*_t129;
  const double _t133 = -0.20480e5*pow(_hc0[0], 0.7e1)*_hc0[1]*_t123*_t35 - _t122*_t36 - _t132*_t47;
  const double _t134 = 0.5760e4*_hc5[1];
  const double _t135 = _hc8[0]*_t84 + 0.120e3*_hc9[0]*(_t88 * _t88 * _t88) - _t37 - _t41*_t44 - _t57 - _t71*_t73;
  const double _t136 = 0.8e1*_hc0[0]*_hc0[1]*_t135*_t74*_t91/pow(_t75, 0.5e1) + 0.960e3*_t92;
  const double _t138 = -_hc5[0] + _t135*_t77;
  const double _t143 = _hc0[0]*(_hc5[1]*_t141 + _t93);
  const double _t144 = _hc2[1]*_t5*_t52/(nb * POW_1_3(nb));

  const double zk = _hc5[0] - _t77*(0.960e3*_hc8[0]*_t27 + 0.120e3*_hc9[0]*(_t24 * _t24 * _t24) - _t37 - _t41*_t44 - _t57 - _t71*_t73);
  const double dF_dna = -_t137*(-_t134*_t82 + _t136 - _t76*(_t114*(0.15360e5*M_PI*_hc7[0]*_t104*_t11*nb + 0.3e1*M_PI*_t1*_t95*(0.60e2*_hc1[0]*_t11*_t48*_t81 + 0.60e2*_hc2[0]*_t11*_t51*_t81 + 0.480e3*_hc6[0]*_t45*nb - _t103 - _t98*(my_piecewise3(_t59, 0, _t97*(na * POW_1_3(na) * POW_1_3(na))*(0.1e1 - _t28)) + my_piecewise3(_t64, 0, -_t65*_t96)) - 0.5e1*_t99) - _t113 - 0.1920e4*_t94) + _t125*(0.15360e5*_hc0[0]*_hc4[0]*_t11*_t32*_t33*nb + 0.9e1*_t1*_t104*_t32*_t33*(_hc2[0]*_t117*_t51 + _t115*_t46 + _t116*_t117 + _t118 - _t99) - _t124) + _t127*(0.6e1*M_PI*_hc7[0]*_t104*_t11*nb - _t126 - 0.2e1*_t94) + 0.15360e5*_t128*_t129 + _t131*(_t11 + _t130*_t87) + _t133 + _t84*(-_hc8[1]*_t83 - _t79) - _t87*_t90)) - _t138;
  const double dF_dnb = -_t137*(-_t134*_t140 + _t136 - _t76*(_t114*(0.15360e5*M_PI*_hc7[0]*_t104*_t11*na + 0.3e1*M_PI*_t1*_t95*(0.60e2*_hc1[0]*_t11*_t139*_t48 + 0.60e2*_hc2[0]*_t11*_t48*_t81 + 0.480e3*_hc6[0]*_t45*na - _t103 - 0.5e1*_t144 - _t98*(my_piecewise3(_t59, 0, -_t61*_t96) + my_piecewise3(_t64, 0, _t97*(nb * POW_1_3(nb) * POW_1_3(nb))*(0.1e1 - _t128)))) - _t113 - 0.1920e4*_t143) + _t125*(0.15360e5*_hc0[0]*_hc4[0]*_t11*_t32*_t33*na + 0.9e1*_t1*_t104*_t32*_t33*(_hc2[0]*_t117*_t48 + _t115*_t45*na + 0.12e2*_t116*_t140 + _t118 - _t144) - _t124) + _t127*(0.6e1*M_PI*_hc7[0]*_t104*_t11*na - _t126 - 0.2e1*_t143) + _t131*(_t11 + _t130*_t142) + _t132*_t28 + _t133 - _t142*_t90 + _t84*(-_hc8[1]*_t141 - _t79))) - _t138;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
