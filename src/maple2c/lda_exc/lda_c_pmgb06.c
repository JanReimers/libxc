/*
  Generated from python/lda_exc/lda_c_pmgb06.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pmgb06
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
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482236226346462*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void pmgb_g0_poly(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs * rs);
  const double _t2 = (rs * rs);
  const double _t3 = -0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(-0.3e1 + 0.6e1*M_LN2 + (M_PI * M_PI))/(M_PI * M_CBRTPI) + 11.286;

  const double f = (0.1e1 / 0.15e2)*rs*(0.027885*_t1 - 0.19155*_t2 + _t3 + 1.22895*rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.0074359999999999999*_t1 - 0.038309999999999997*_t2 + (0.1e1 / 0.15e2)*_t3 + 0.16386000000000001*rs;
  out[1] = df_drs;
#endif
}

static inline void pmgb_g0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  pmgb_g0_poly(p, rs, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*exp(-0.75239999999999996*rs);

  const double f = _t1*(_hc0[0] + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(-0.75239999999999996*_hc0[0] + _hc0[1] - 0.75239999999999996);
  out[1] = df_drs;
#endif
}

static inline void pmgb_g0_m_half(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  pmgb_g0_poly(p, rs, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = xc_expm1(-0.75239999999999996*rs);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[1]*_t2 + (0.1e1 / 0.2e1)*_hc0[1] - 0.37619999999999998*_t1*(_t2 + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void pmgb_gc0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_g0_m_half(p, rs, _hc0);

  const double f = _hc0[0] + (0.1e1 / 0.2e1)*(z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = z;
  out[1] = df_dz;
  const double df_drs = _hc0[1];
  out[2] = df_drs;
#endif
}

static inline void pmgb_phi(const xc_func_type *p, double n, double z, double *out) {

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

static inline void pmgb_Q_num(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 13.794040000000001 + (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI)/(0.1e1 - M_LN2);

  const double f = (0.1e1 / 0.4e1)*_t1*_t2 + 3.91744*(x * x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 11.752320000000001*_t1 + (0.1e1 / 0.2e1)*_t2*x + 5.84605;
  out[1] = df_dx;
#endif
}

static inline void pmgb_Q_den(const xc_func_type *p, double x, double *out) {


  const double f = 3.4485100000000002*(x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 6.8970200000000004*x + 5.84605;
  out[1] = df_dx;
#endif
}

static inline void pmgb_Q(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  pmgb_Q_den(p, x, _hc0);
  double _hc1[2];
  pmgb_Q_num(p, x, _hc1);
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

static inline void pmgb_b0(const xc_func_type *p, double rs, double *out) {


  const double f = 0.78494900000000001*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.78494900000000001;
  out[1] = df_drs;
#endif
}

static inline void pmgb_gpp1(const xc_func_type *p, double rs, double *out) {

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

static inline void pmgb_D2(const xc_func_type *p, double rs, double *out) {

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

static inline void pmgb_D3(const xc_func_type *p, double rs, double *out) {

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

static inline void pmgb_cc4(const xc_func_type *p, double rs, double z, double *out) {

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
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = M_CBRT3;
  const double _t14 = (M_CBRTPI * M_CBRTPI);
  const double _t16 = (0.3e1 / 0.20e2)/(rs * rs);
  const double _t17 = _t1 <= p->zeta_threshold;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t19 = my_piecewise3(_t17, _t18, (_t1 * _t1));
  const double _t20 = -_t7 <= p->zeta_threshold;
  const double _t21 = my_piecewise3(_t20, _t18, (_t7 * _t7));
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = (0.1e1 / 0.4e1)*_t4;
#endif
  double _hc0[2];
  pmgb_gpp1(p, _t6, _hc0);
  double _hc1[2];
  pmgb_gpp1(p, _t10, _hc1);
  double _hc2[2];
  pmgb_D2(p, rs, _hc2);
  double _hc3[3];
  pmgb_phi(p, 0.8e1, z, _hc3);
  const double _t11 = _hc2[0]*_t1;
  const double _t15 = _hc3[0]*_t12*_t13*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _hc0[1]*_t19;
  const double _t23 = _hc1[1]*_t21;
#endif

  const double f = (0.1e1 / 0.4e1)*_hc0[0]*_t19 + (0.1e1 / 0.4e1)*_hc1[0]*_t21 - _t11*_t7 - _t15*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_hc0[0]*my_piecewise3(_t17, 0, 0.2e1*_t1) + (0.1e1 / 0.4e1)*_hc1[0]*my_piecewise3(_t20, 0, 0.2e1*_t7) - _hc2[0]*_t7 - _hc3[1]*_t12*_t13*_t14*_t16 - 0.1e1 / 0.12e2*_t10*_t23*_t8 - _t11 - 0.1e1 / 0.12e2*_t2*_t22*_t6;
  out[1] = df_dz;
  const double df_drs = -_hc2[1]*_t1*_t7 + (0.3e1 / 0.10e2)*_t15/(rs * rs * rs) + _t22*_t24*_t3 + _t23*_t24*_t9;
  out[2] = df_drs;
#endif
}

static inline void pmgb_cc5(const xc_func_type *p, double rs, double z, double *out) {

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
  const double _t12 = _t1 <= p->zeta_threshold;
  const double _t13 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t14 = my_piecewise3(_t12, _t13, (_t1 * _t1));
  const double _t15 = -_t7 <= p->zeta_threshold;
  const double _t16 = my_piecewise3(_t15, _t13, (_t7 * _t7));
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.4e1)*_t4;
#endif
  double _hc0[2];
  pmgb_gpp1(p, _t6, _hc0);
  double _hc1[2];
  pmgb_gpp1(p, _t10, _hc1);
  double _hc2[2];
  pmgb_D3(p, rs, _hc2);
  const double _t11 = _hc2[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[1]*_t14;
  const double _t18 = _hc1[1]*_t16;
#endif

  const double f = (0.1e1 / 0.4e1)*_hc0[0]*_t14 + (0.1e1 / 0.4e1)*_hc1[0]*_t16 - _t11*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_hc0[0]*my_piecewise3(_t12, 0, 0.2e1*_t1) + (0.1e1 / 0.4e1)*_hc1[0]*my_piecewise3(_t15, 0, 0.2e1*_t7) - _hc2[0]*_t7 - 0.1e1 / 0.12e2*_t10*_t18*_t8 - _t11 - 0.1e1 / 0.12e2*_t17*_t2*_t6;
  out[1] = df_dz;
  const double df_drs = -_hc2[1]*_t1*_t7 + _t17*_t19*_t3 + _t18*_t19*_t9;
  out[2] = df_drs;
#endif
}

static inline void pmgb_C2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  pmgb_gc0(p, rs, z, _hc0);
  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t2;
#endif

  const double f = _t1*_t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*(_hc0[0]*_t1 + _hc0[1]*_t5 + _t3);
  out[1] = df_dz;
  const double df_drs = _t4*_t5*(-0.3e1*_hc0[0]/rs + _hc0[2]);
  out[2] = df_drs;
#endif
}

static inline void pmgb_C3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_g0(p, rs, _hc0);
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

static inline void pmgb_C4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  pmgb_cc4(p, rs, z, _hc0);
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

static inline void pmgb_C5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  pmgb_cc5(p, rs, z, _hc0);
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

static inline void pmgb_a1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_b0(p, rs, _hc0);
  double _hc1[3];
  pmgb_C5(p, rs, z, _hc1);
  double _hc2[3];
  pmgb_C3(p, rs, z, _hc2);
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

static inline void pmgb_a2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_b0(p, rs, _hc0);
  double _hc1[3];
  pmgb_C4(p, rs, z, _hc1);
  double _hc2[3];
  pmgb_C2(p, rs, z, _hc2);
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

static inline void pmgb_a3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_b0(p, rs, _hc0);
  double _hc1[3];
  pmgb_C3(p, rs, z, _hc1);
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

static inline void pmgb_a4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_b0(p, rs, _hc0);
  double _hc1[3];
  pmgb_C2(p, rs, z, _hc1);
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

static inline void pmgb_a5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_b0(p, rs, _hc0);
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

static inline void pmgb_ec_LR(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  pmgb_b0(p, rs, _hc0);
  double _hc1[3];
  pmgb_a1(p, rs, z, _hc1);
  double _hc2[3];
  pmgb_a2(p, rs, z, _hc2);
  double _hc3[3];
  pmgb_a3(p, rs, z, _hc3);
  double _hc4[3];
  pmgb_a4(p, rs, z, _hc4);
  double _hc5[3];
  pmgb_a5(p, rs, z, _hc5);
  double _hc6[3];
  pmgb_phi(p, 0.2e1, z, _hc6);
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
  pmgb_Q(p, _t2/_hc6[0], _hc7);
  const double _t11 = _hc1[0]*_t6 + _hc2[0]*_t7 + _hc3[0]*_t8 + _hc4[0]*_t9 + _hc5[0]*_t10 + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_hc7[0];

  const double f = _t11*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t5*(_hc1[1]*_t6 + _hc2[1]*_t7 + _hc3[1]*_t8 + _hc4[1]*_t9 + _hc5[1]*_t10 - _hc6[0]*_hc6[1]*_hc7[1]*_t2 + 0.3e1*_hc6[1]*_hc7[0]*_t12);
  out[1] = df_dz;
  const double df_drs = _t5*p->cam_omega*(-0.8e1*_hc0[0]*_hc0[1]*_t11*p->cam_omega/_t4 + _hc1[2]*_t3 + _hc2[2]*_t6 + _hc3[2]*_t7 + _hc4[2]*_t8 + _hc5[2]*pow(p->cam_omega, 0.7e1) + (0.1e1 / 0.2e1)*_hc7[1]*_t12/_t1);
  out[2] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.47231125997999995*_t2 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs + 0.10186556948*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279835421999999*sqrt(rs) + 0.061303398631999996*rs + 0.22308199064000001 + 0.23615562998999998/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.01328816518*_t5;
  out[1] = df_drs;
#endif
}

static inline void pmgb_gc0_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  pmgb_g0_m_half(p, rs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[1] = df_drs;
#endif
}

static inline void pmgb_a5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  pmgb_b0(p, rs, _hc0);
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
  const double _t4 = M_SQRT2*sqrt(M_PI)*na;
  const double _t6 = M_PI*na;
  double _hc0[2];
  pmgb_b0(p, _t2, _hc0);
  double _hc1[2];
  pmgb_g0(p, _t2, _hc1);
  double _hc2[2];
  pmgb_gpp1(p, POW_1_3(0.12e2)*_t1, _hc2);
  double _hc3[2];
  pmgb_D3(p, _t2, _hc3);
  double _hc4[2];
  f_pw_zeta0(p, _t2, _hc4);
  double _hc5[2];
  pmgb_gc0_z0(p, _t2, _hc5);
  double _hc6[2];
  pmgb_D2(p, _t2, _hc6);
  double _hc7[2];
  pmgb_a5_z0(p, _t2, _hc7);
  double _hc8[2];
  pmgb_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*pow(na, 0.1e1 / 0.6e1)), _hc8);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = pow(_hc0[0], 0.6e1);
  const double _t7 = _hc5[0]*_t3*_t6;
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = -((0.2e1 / 0.3e1)*pow(_hc0[0], 0.8e1)*_hc1[0]*_t4*pow(p->cam_omega, 0.5e1) - _hc7[0]*pow(p->cam_omega, 0.8e1) - _hc8[0] + (0.1e1 / 0.120e3)*_t4*_t5*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.320e3*_hc1[0] + 0.9e1*_t3*(_hc2[0] + 0.2e1*_hc3[0])) + (0.1e1 / 0.2e1)*_t5*pow(p->cam_omega, 0.6e1)*(-0.8e1*_hc4[0] + _t7) + (0.1e1 / 0.160e3)*_t8*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.960e3*_hc4[0] + 0.3e1*_t6*_t8*(0.5e1*_hc2[0] + 0.10e2*_hc6[0] - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))) + 0.320e3*_t7))/((_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t3*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t11 = ((p->cam_omega) * (p->cam_omega));
  const double _t15 = M_SQRT2;
  const double _t16 = sqrt(M_PI);
  const double _t17 = _t15*_t16;
  const double _t19 = pow(p->cam_omega, 0.5e1);
  const double _t26 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t30 = _t17*na;
  const double _t33 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t34 = (POW_1_3(na) * POW_1_3(na));
  const double _t35 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t40 = (0.1e1 / (na * POW_1_3(na)));
  const double _t41 = _t3*_t40;
  const double _t42 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t8;
  const double _t50 = (M_CBRTPI * M_CBRTPI)*_t1;
  const double _t55 = (0.1e1 / (na));
  double _hc0[2];
  pmgb_b0(p, _t6, _hc0);
  double _hc1[2];
  pmgb_g0(p, _t6, _hc1);
  double _hc2[2];
  pmgb_gpp1(p, _t2*_t5*_t7, _hc2);
  double _hc3[2];
  pmgb_D3(p, _t6, _hc3);
  double _hc4[2];
  f_pw_zeta0(p, _t6, _hc4);
  double _hc5[2];
  pmgb_gc0_z0(p, _t6, _hc5);
  double _hc6[2];
  pmgb_D2(p, _t6, _hc6);
  double _hc7[2];
  pmgb_a5_z0(p, _t6, _hc7);
  double _hc8[2];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t9*p->cam_omega/pow(na, 0.1e1 / 0.6e1), _hc8);
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = _t10*_t11 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t14 = _hc7[0]*pow(p->cam_omega, 0.8e1);
  const double _t18 = _hc1[0]*_t17;
  const double _t20 = pow(_hc0[0], 0.8e1);
  const double _t21 = _t19*_t20;
  const double _t22 = pow(_hc0[0], 0.6e1);
  const double _t23 = M_PI*_hc5[0];
  const double _t24 = _t10*_t23*na;
  const double _t25 = _t22*pow(p->cam_omega, 0.6e1)*(-0.8e1*_hc4[0] + _t24);
  const double _t27 = 0.320e3*_hc1[0];
  const double _t28 = _hc2[0] + 0.2e1*_hc3[0];
  const double _t29 = _t10*_t28;
  const double _t31 = _t22*_t26*_t30*(_t27 + 0.9e1*_t29);
  const double _t32 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t36 = 0.5e1*_hc2[0] + 0.10e2*_hc6[0] - 0.2e1*_t34*_t35;
  const double _t37 = _t32*_t33*(-0.960e3*_hc4[0] + 0.320e3*_t24 + 0.3e1*M_PI*_t32*_t36*na);
  const double _t38 = -_hc8[0] - _t14 + (0.2e1 / 0.3e1)*_t18*_t21*na + (0.1e1 / 0.2e1)*_t25 + (0.1e1 / 0.120e3)*_t31 + (0.1e1 / 0.160e3)*_t37;
  const double _t39 = _t20*_t33;
  const double _t43 = 0.320e3*_hc1[1]*_t4*_t42;
  const double _t44 = _hc0[1]*_t4;
  const double _t45 = _t42*_t44;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = pow(_hc0[0], 0.5e1);
  const double _t48 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t49 = _t4*_t48;
  const double _t51 = _hc5[1]*_t49*_t50;
  const double _t52 = _t44*_t50;
  const double _t53 = _hc5[0]*_t10*_t52;
  const double _t54 = _hc2[1]*_t7;

  const double zk = -_t13*_t38;
  const double dF_dna = -_t13*((0.1e1 / 0.360e3)*_hc0[0]*_t11*_t3*_t44*(-0.480e3*_hc8[0] - 0.480e3*_t14 + _t21*_t27*_t30 + 0.240e3*_t25 + 0.4e1*_t31 + 0.3e1*_t37)/_t12 + _t38 + (0.1e1 / 0.2880e4)*p->cam_omega*na*(-0.2560e4*pow(_hc0[0], 0.7e1)*_t33*_t46 + 0.480e3*_hc7[1]*_t41*pow(p->cam_omega, 0.7e1) + 0.240e3*_hc8[1]*_t9/pow(na, 0.7e1 / 0.6e1) + 0.4e1*_t11*_t47*(0.1920e4*_hc0[0]*_hc1[0]*_t15*_t16 - _hc0[0]*_t43 + 0.54e2*_t15*_t16*_t28*_t48 - 0.9e1*_t15*_t49*_t8*(0.2e1*_hc3[1]*_t1 + _t54) - 0.72e2*_t29*_t45 - 0.1920e4*_t46) + 0.1920e4*_t18*_t39 + 0.240e3*_t19*_t47*(0.8e1*_hc0[0]*_hc4[1]*_t41 + 0.48e2*_hc0[1]*_hc4[0]*_t41 + 0.6e1*_t23*_t48 - _t51 - 0.8e1*_t53) + 0.3e1*_t26*_t48*(0.960e3*_hc0[0]*_hc4[1]*_t1*_t2*_t40 + 0.3840e4*_hc0[1]*_hc4[0]*_t1*_t2*_t40 + 0.1920e4*M_PI*_hc5[0]*_t48 - 0.24e2*_t32*_t36*_t52 - 0.3e1*M_PI*_t34*_t47*(0.10e2*_hc6[1]*_t3*_t55 + 0.5e1*_t2*_t54*_t55 + 0.8e1*_t35) + 0.18e2*M_PI*_t36*_t47 - 0.320e3*_t51 - 0.1920e4*_t53) - _t39*_t43));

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
  const double _t9 = M_SQRT2*sqrt(M_PI);
  const double _t12 = 0.2560e4*_t8;
  const double _t13 = (0.1e1 / (_t1 * _t1));
  const double _t14 = _t13*_t7;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t17 = 0.4e1*_t13;
  double _hc0[2];
  pmgb_b0(p, _t3, _hc0);
  double _hc1[2];
  pmgb_gpp1(p, _t2/POW_1_3(na), _hc1);
  double _hc2[2];
  pmgb_gpp1(p, _t2/POW_1_3(nb), _hc2);
  double _hc3[2];
  pmgb_D3(p, _t3, _hc3);
  double _hc4[2];
  pmgb_g0(p, _t3, _hc4);
  double _hc5[3];
  f_pw(p, _t3, _t5, _hc5);
  double _hc6[2];
  pmgb_D2(p, _t3, _hc6);
  double _hc7[3];
  pmgb_phi(p, 0.8e1, _t5, _hc7);
  double _hc8[3];
  pmgb_gc0(p, _t3, _t5, _hc8);
  double _hc9[3];
  pmgb_a5(p, _t3, _t5, _hc9);
  double _hc10[3];
  pmgb_phi(p, 0.2e1, _t5, _hc10);
  double _hc11[2];
  pmgb_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*_hc10[0]*pow(_t1, 0.1e1 / 0.6e1)), _hc11);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = pow(_hc0[0], 0.6e1);
  const double _t11 = M_PI*_hc8[0]*_t6;
  const double _t18 = _hc1[0]*my_piecewise3(_t4*(-_t15 + 0.2e1*na) <= 0, _t16, _t17*(na * na));
  const double _t19 = _hc2[0]*my_piecewise3(_t4*(-_t15 + 0.2e1*nb) <= 0, _t16, _t17*(nb * nb));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = -((0.8e1 / 0.3e1)*pow(_hc0[0], 0.8e1)*_hc4[0]*_t8*_t9*pow(p->cam_omega, 0.5e1) - ((_hc10[0]) * (_hc10[0]) * (_hc10[0]))*_hc11[0] - _hc9[0]*pow(p->cam_omega, 0.8e1) + (0.1e1 / 0.240e3)*_t10*_t9*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(_hc4[0]*_t12 + 0.9e1*_t1*_t6*(0.16e2*_hc3[0]*_t14 + _t18 + _t19)) + 0.2e1*_t10*pow(p->cam_omega, 0.6e1)*(-0.2e1*_hc5[0] + _t11*_t8) + (0.1e1 / 0.320e3)*_t20*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.1920e4*_hc5[0] + 0.3e1*M_PI*_t1*_t20*(0.80e2*_hc6[0]*_t14 - 0.4e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc7[0]*(POW_1_3(_t1) * POW_1_3(_t1)) + 0.5e1*_t18 + 0.5e1*_t19) + _t11*_t12))/((_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t6*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t8*(na - nb);
  const double _t11 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/_t11;
  const double _t14 = ((p->cam_omega) * (p->cam_omega));
  const double _t18 = pow(p->cam_omega, 0.8e1);
  const double _t20 = _t8*na;
  const double _t21 = _t20*nb;
  const double _t22 = M_SQRT2*sqrt(M_PI);
  const double _t24 = pow(p->cam_omega, 0.5e1);
  const double _t28 = pow(p->cam_omega, 0.6e1);
  const double _t32 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t33 = 0.2560e4*_t21;
  const double _t35 = (0.1e1 / (_t1 * _t1));
  const double _t36 = _t35*nb;
  const double _t37 = _t36*na;
  const double _t39 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t40 = _t39 - 0.2e1*na;
  const double _t41 = -_t40*_t8 <= 0;
  const double _t42 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t43 = (na * na);
  const double _t44 = 0.4e1*_t35;
  const double _t45 = _t43*_t44;
  const double _t46 = my_piecewise3(_t41, _t42, _t45);
  const double _t48 = _t39 - 0.2e1*nb;
  const double _t49 = -_t48*_t8 <= 0;
  const double _t50 = (nb * nb);
  const double _t51 = _t44*_t50;
  const double _t52 = my_piecewise3(_t49, _t42, _t51);
  const double _t54 = 0.9e1*_t1;
  const double _t57 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t58 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t59 = (M_PI * M_CBRTPI);
  const double _t60 = _t58*_t59;
  const double _t63 = 0.3e1*_t1;
  const double _t66 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t67 = _t5*_t66;
  const double _t69 = _t9 - 0.1e1;
  const double _t70 = 0.6e1*_t69;
  const double _t71 = _t70*_t8;
  const double _t72 = 0.960e3*_t18;
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = na*nb;
  const double _t78 = _t76*_t77;
  const double _t79 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t80 = _t5*_t77*_t79;
  const double _t81 = 0.24e2*_t2;
  const double _t83 = 0.8e1*_t76;
  const double _t84 = -_t50*_t83;
  const double _t86 = 0.8e1*_t35;
  const double _t87 = _t86*na*(0.1e1 - _t20);
  const double _t97 = -_t40*_t8 <= 0;
  const double _t98 = my_piecewise3(_t97, _t42, _t45);
  const double _t100 = -_t48*_t8 <= 0;
  const double _t101 = my_piecewise3(_t100, _t42, _t51);
  const double _t106 = _t77/(_t1 * _t1 * POW_1_3(_t1));
  const double _t107 = 0.15360e5*_t106;
  const double _t117 = _t8*nb;
  const double _t118 = 0.15360e5*_t117;
  const double _t122 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t11;
  const double _t124 = _t106*_t122;
  const double _t128 = 0.4e1*_t32;
  const double _t141 = _t9 + 0.1e1;
  const double _t142 = 0.6e1*_t141;
  const double _t143 = _t142*_t8;
  const double _t145 = _t35*na;
  const double _t146 = -_t43*_t83;
  const double _t147 = _t86*nb*(0.1e1 - _t117);
  const double _t148 = (0.1e1 / (nb * POW_1_3(nb)));
  double _hc0[2];
  pmgb_b0(p, _t7, _hc0);
  double _hc1[2];
  pmgb_gpp1(p, _t6/POW_1_3(na), _hc1);
  double _hc2[2];
  pmgb_gpp1(p, _t6/POW_1_3(nb), _hc2);
  double _hc3[2];
  pmgb_D3(p, _t7, _hc3);
  double _hc4[2];
  pmgb_g0(p, _t7, _hc4);
  double _hc5[3];
  f_pw(p, _t7, _t9, _hc5);
  double _hc6[2];
  pmgb_D2(p, _t7, _hc6);
  double _hc7[3];
  pmgb_phi(p, 0.8e1, _t9, _hc7);
  double _hc8[3];
  pmgb_gc0(p, _t7, _t9, _hc8);
  double _hc9[3];
  pmgb_a5(p, _t7, _t9, _hc9);
  double _hc10[3];
  pmgb_phi(p, 0.2e1, _t9, _hc10);
  const double _t10 = (0.1e1 / ((_hc10[0])));
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t15 = _t13*_t14 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t19 = _hc9[0]*_t18;
  const double _t23 = _hc4[0]*_t22;
  const double _t25 = pow(_hc0[0], 0.8e1)*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = pow(_hc0[0], 0.6e1);
  const double _t29 = M_PI*_hc8[0];
  const double _t30 = _t13*_t29;
  const double _t31 = _t27*_t28*(-0.2e1*_hc5[0] + _t21*_t30);
  const double _t34 = _hc4[0]*_t33;
  const double _t38 = 0.16e2*_hc3[0]*_t37;
  const double _t47 = _hc1[0]*_t46;
  const double _t53 = _hc2[0]*_t52;
  const double _t55 = _t22*_t27*(_t13*_t54*(_t38 + _t47 + _t53) + _t34);
  const double _t56 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t61 = _hc7[0]*_t60;
  const double _t62 = 0.80e2*_hc6[0]*_t37 - 0.4e1*(POW_1_3(_t1) * POW_1_3(_t1))*_t61;
  const double _t64 = _t56*_t57*(-0.1920e4*_hc5[0] + _t30*_t33 + M_PI*_t56*_t63*(0.5e1*_t47 + 0.5e1*_t53 + _t62));
  const double _t68 = _hc9[2]*_t67;
  const double _t73 = _hc5[2]*_t67;
  const double _t74 = _hc5[1]*_t71 + _t73;
  const double _t75 = 0.480e3*_hc6[0];
  const double _t82 = _hc7[1]*_t60*_t81;
  const double _t85 = 0.30e2*_hc2[0];
  const double _t88 = 0.30e2*_hc1[0];
  const double _t89 = _hc1[1]*_t5/(na * POW_1_3(na));
  const double _t90 = pow(_hc0[0], 0.5e1);
  const double _t91 = M_PI*_t63*_t90;
  const double _t92 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t93 = _hc8[2]*_t67;
  const double _t94 = _hc8[1]*_t71 + _t93;
  const double _t95 = M_PI*_t92;
  const double _t96 = _t33*_t95;
  const double _t99 = _hc1[0]*_t98;
  const double _t102 = _hc2[0]*_t101;
  const double _t103 = 0.5e1*_t102 + _t62 + 0.5e1*_t99;
  const double _t104 = (M_CBRTPI * M_CBRTPI)*_hc0[1]*_t3;
  const double _t105 = _t29*_t92;
  const double _t108 = _hc8[0]*_t104*_t13;
  const double _t109 = -0.7680e4*_hc0[1]*_hc5[0]*_t3*_t4*_t66 + _t103*_t104*_t56*_t81 - 0.18e2*M_PI*_t103*_t90 + 0.15360e5*_t105*_t37 + _t107*_t108;
  const double _t110 = 0.3e1*_t57*_t92;
  const double _t111 = 0.6e1*_hc1[0];
  const double _t112 = 0.6e1*_hc2[0];
  const double _t113 = 0.96e2*_hc3[0];
  const double _t114 = -0.192e3*_hc3[0]*_t78 - 0.16e2*_hc3[1]*_t80;
  const double _t115 = _t22*_t92;
  const double _t116 = _t115*_t54;
  const double _t119 = _hc0[0]*_t23;
  const double _t120 = _t102 + _t38 + _t99;
  const double _t121 = _hc0[1]*_t2;
  const double _t123 = 0.15360e5*_t119;
  const double _t125 = 0.2560e4*_hc4[1]*_t124;
  const double _t126 = _hc0[1]*_hc4[0];
  const double _t127 = _hc0[0]*_t125 + _t107*_t122*_t126 - 0.54e2*_t115*_t120 + 0.72e2*_t120*_t121*_t122*_t13 + _t123*_t37;
  const double _t129 = _t128*_t90;
  const double _t130 = 0.6e1*_t105;
  const double _t131 = _t21*_t95;
  const double _t132 = -0.12e2*_hc0[1]*_hc5[0]*_t67 + 0.8e1*_t106*_t108 + _t130*_t37;
  const double _t133 = 0.1920e4*_t28*_t90;
  const double _t134 = ((_hc10[0]) * (_hc10[0]));
  const double _t136 = _hc10[1]*_t10;
  const double _t138 = 0.15360e5*_t26;
  const double _t139 = 0.20480e5*pow(_hc0[0], 0.7e1)*_t124*_t126*_t24 + _t125*_t25 + _t138*_t37;
  const double _t144 = _hc5[1]*_t143 + _t73;
  const double _t149 = _hc8[1]*_t143 + _t93;
  double _hc11[2];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t10*_t12/pow(_t1, 0.1e1 / 0.6e1), _hc11);
  const double _t17 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]))*_hc11[0];
  const double _t65 = -_t17 - _t19 + (0.8e1 / 0.3e1)*_t21*_t26 + 0.2e1*_t31 + (0.1e1 / 0.240e3)*_t32*_t55 + (0.1e1 / 0.320e3)*_t64;
  const double _t135 = 0.17280e5*_hc10[1]*_hc11[0]*_t134*_t8;
  const double _t137 = 0.480e3*_hc11[1]*_t12*_t134/pow(_t1, 0.7e1 / 0.6e1);
  const double _t140 = (0.1e1 / 0.720e3)*_hc0[0]*_t121*_t14*_t5*(_t128*_t55 - 0.960e3*_t17 - 0.960e3*_t19 + _t22*_t25*_t34 + 0.1920e4*_t31 + 0.3e1*_t64)/_t15 + _t65;

  const double zk = -_t16*_t65;
  const double dF_dna = _t16*((0.1e1 / 0.5760e4)*_t1*(-_t110*(0.1920e4*_hc0[0]*_t74 + 0.15360e5*M_PI*_hc8[0]*_t8*_t92*nb - _t109 - _t91*(0.960e3*_hc6[0]*_t78 + 0.80e2*_hc6[1]*_t80 + 0.16e2*_t2*_t61 - _t36*_t75 + 0.5e1*_t46*_t89 - _t69*_t82 - _t85*my_piecewise3(_t49, 0, _t84) - _t88*my_piecewise3(_t41, 0, _t87)) - _t94*_t96) - _t118*_t26 + _t129*(-_t116*(_t111*my_piecewise3(_t97, 0, _t87) + _t112*my_piecewise3(_t100, 0, _t84) + _t113*_t36 + _t114 - _t89*_t98) - _t118*_t119 + _t127) + _t133*(-0.2e1*_hc0[0]*_t74 - _t117*_t130 + _t131*_t94 + _t132) - _t135*_t69 - _t137*(-_t136*_t70 + 0.1e1) + _t139 - _t72*(_hc9[1]*_t71 + _t68)) - _t140);
  const double dF_dnb = _t16*((0.1e1 / 0.5760e4)*_t1*(-_t110*(0.1920e4*_hc0[0]*_t144 + 0.15360e5*M_PI*_hc8[0]*_t8*_t92*na - _t109 - _t149*_t96 - _t91*(0.5e1*_hc2[1]*_t148*_t3*_t4*_t52 + 0.960e3*_hc6[0]*_t76*na*nb + 0.80e2*_hc6[1]*_t3*_t4*_t79*na*nb + 0.16e2*_hc7[0]*_t2*_t58*_t59 - _t141*_t82 - _t145*_t75 - _t85*my_piecewise3(_t49, 0, _t147) - _t88*my_piecewise3(_t41, 0, _t146))) + _t129*(-_t116*(-_hc2[1]*_t101*_t148*_t5 + _t111*my_piecewise3(_t97, 0, _t146) + _t112*my_piecewise3(_t100, 0, _t147) + _t113*_t145 + _t114) - _t123*_t20 + _t127) + _t133*(-0.2e1*_hc0[0]*_t144 - _t130*_t20 + _t131*_t149 + _t132) - _t135*_t141 - _t137*(-_t136*_t142 + 0.1e1) - _t138*_t20 + _t139 - _t72*(_hc9[1]*_t143 + _t68)) - _t140);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
