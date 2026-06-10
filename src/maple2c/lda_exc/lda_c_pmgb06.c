/*
  Generated from python/lda_exc/lda_c_pmgb06.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[2] = df_drs;
#endif
}

static inline void pmgb_phi(const xc_func_type *p, double n, double z, double *out) {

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

static inline void pmgb_D2(const xc_func_type *p, double rs, double *out) {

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

static inline void pmgb_D3(const xc_func_type *p, double rs, double *out) {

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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = _hc1[1]*_t21;
#endif

  const double f = (0.1e1 / 0.4e1)*_hc0[0]*_t19 + (0.1e1 / 0.4e1)*_hc1[0]*_t21 - _t11*_t7 - _t15*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_hc0[0]*my_piecewise3(_t17, 0, 0.2e1*_t1) + (0.1e1 / 0.4e1)*_hc1[0]*my_piecewise3(_t20, 0, 0.2e1*_t7) - _hc2[0]*_t7 - _hc3[1]*_t12*_t13*_t14*_t16 - 0.1e1 / 0.12e2*_t10*_t23*_t8 - _t11 - 0.1e1 / 0.12e2*_t2*_t22*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _hc1[1]*_t16;
#endif

  const double f = (0.1e1 / 0.4e1)*_hc0[0]*_t14 + (0.1e1 / 0.4e1)*_hc1[0]*_t16 - _t11*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_hc0[0]*my_piecewise3(_t12, 0, 0.2e1*_t1) + (0.1e1 / 0.4e1)*_hc1[0]*my_piecewise3(_t15, 0, 0.2e1*_t7) - _hc2[0]*_t7 - 0.1e1 / 0.12e2*_t10*_t18*_t8 - _t11 - 0.1e1 / 0.12e2*_t17*_t2*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t5*p->cam_omega*(-0.8e1*_hc0[0]*_hc0[1]*_t11*p->cam_omega/_t4 + _hc1[2]*_t3 + _hc2[2]*_t6 + _hc3[2]*_t7 + _hc4[2]*_t8 + _hc5[2]*pow(p->cam_omega, 0.7e1) + (0.1e1 / 0.2e1)*_hc7[1]*_t12/_t1);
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
  const double _t6 = M_SQRT2*sqrt(M_PI)*na;
  const double _t8 = M_PI*na;
  double _hc0[2];
  pmgb_b0(p, _t2, _hc0);
  double _hc1[2];
  pmgb_g0(p, _t2, _hc1);
  double _hc2[2];
  pmgb_gpp1(p, POW_1_3(0.12e2)*_t1, _hc2);
  double _hc3[2];
  pmgb_D3(p, _t2, _hc3);
  double _hc4[3];
  f_pw(p, _t2, 0, _hc4);
  double _hc5[3];
  pmgb_gc0(p, _t2, 0, _hc5);
  double _hc6[2];
  pmgb_D2(p, _t2, _hc6);
  double _hc7[3];
  pmgb_a5(p, _t2, 0, _hc7);
  double _hc8[2];
  pmgb_Q(p, (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*_t4*pow(na, 0.1e1 / 0.6e1)), _hc8);
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = pow(_hc0[0], 0.6e1);
  const double _t9 = _hc5[0]*_t5*_t8;
  const double _t10 = _hc2[0]*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t11 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = -((0.2e1 / 0.3e1)*pow(_hc0[0], 0.8e1)*_hc1[0]*_t6*pow(p->cam_omega, 0.5e1) - _hc7[0]*pow(p->cam_omega, 0.8e1) - _hc8[0]*(_t4 * _t4 * _t4) + (0.1e1 / 0.160e3)*_t11*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.960e3*_hc4[0] + 0.3e1*_t11*_t8*(0.10e2*_hc6[0] + 0.5e1*_t10 - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) + 0.320e3*_t9) + (0.1e1 / 0.120e3)*_t6*_t7*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(0.320e3*_hc1[0] + 0.9e1*_t5*(0.2e1*_hc3[0] + _t10)) + (0.1e1 / 0.2e1)*_t7*pow(p->cam_omega, 0.6e1)*(-0.8e1*_hc4[0] + _t9))/((_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t5*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t13 = ((p->cam_omega) * (p->cam_omega));
  const double _t17 = pow(p->cam_omega, 0.5e1);
  const double _t19 = M_SQRT2;
  const double _t20 = sqrt(M_PI)*_t19;
  const double _t21 = _t20*na;
  const double _t28 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t30 = my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t36 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t37 = (POW_1_3(na) * POW_1_3(na));
  const double _t38 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t45 = (0.1e1 / (na * POW_1_3(na)));
  const double _t46 = _t3*_t45;
  const double _t47 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t10;
  const double _t54 = (M_CBRTPI * M_CBRTPI)*_t1;
  const double _t60 = (0.1e1 / (na));
  double _hc0[2];
  pmgb_b0(p, _t6, _hc0);
  double _hc1[2];
  pmgb_g0(p, _t6, _hc1);
  double _hc2[2];
  pmgb_gpp1(p, _t2*_t5*_t7, _hc2);
  double _hc3[2];
  pmgb_D3(p, _t6, _hc3);
  double _hc4[3];
  f_pw(p, _t6, 0, _hc4);
  double _hc5[3];
  pmgb_gc0(p, _t6, 0, _hc5);
  double _hc6[2];
  pmgb_D2(p, _t6, _hc6);
  double _hc7[3];
  pmgb_a5(p, _t6, 0, _hc7);
  double _hc8[2];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t11*p->cam_omega/(_t9*pow(na, 0.1e1 / 0.6e1)), _hc8);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = _t12*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t16 = _hc7[0]*pow(p->cam_omega, 0.8e1);
  const double _t18 = pow(_hc0[0], 0.8e1);
  const double _t22 = _t17*_t18*_t21;
  const double _t23 = _hc8[0]*(_t9 * _t9 * _t9);
  const double _t24 = pow(_hc0[0], 0.6e1);
  const double _t25 = M_PI*_hc5[0];
  const double _t26 = _t12*_t25*na;
  const double _t27 = _t24*pow(p->cam_omega, 0.6e1)*(-0.8e1*_hc4[0] + _t26);
  const double _t29 = 0.320e3*_hc1[0];
  const double _t31 = _hc2[0]*_t30;
  const double _t32 = 0.2e1*_hc3[0] + _t31;
  const double _t33 = _t12*_t32;
  const double _t34 = _t21*_t24*_t28*(_t29 + 0.9e1*_t33);
  const double _t35 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t39 = 0.10e2*_hc6[0] + 0.5e1*_t31 - 0.2e1*_t37*_t38;
  const double _t40 = _t35*_t36*(-0.960e3*_hc4[0] + 0.320e3*_t26 + 0.3e1*M_PI*_t35*_t39*na);
  const double _t41 = (0.2e1 / 0.3e1)*_hc1[0]*_t22 - _t16 - _t23 + (0.1e1 / 0.2e1)*_t27 + (0.1e1 / 0.120e3)*_t34 + (0.1e1 / 0.160e3)*_t40;
  const double _t42 = 0.1920e4*_hc1[0];
  const double _t43 = _t20*_t42;
  const double _t44 = _t18*_t36;
  const double _t48 = 0.320e3*_hc1[1]*_t47;
  const double _t49 = _hc0[1]*_t4;
  const double _t50 = _t47*_t49;
  const double _t51 = pow(_hc0[0], 0.5e1);
  const double _t52 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t53 = _t4*_t52;
  const double _t55 = _hc5[2]*_t53*_t54;
  const double _t56 = _t49*_t54;
  const double _t57 = _hc5[0]*_t12*_t56;
  const double _t58 = _hc0[0]*_t4;
  const double _t59 = _hc2[1]*_t30*_t7;

  const double zk = -_t15*_t41;
  const double dF_dna = -_t15*((0.1e1 / 0.360e3)*_hc0[1]*_t13*_t3*_t58*(-0.480e3*_t16 + _t22*_t29 - 0.480e3*_t23 + 0.240e3*_t27 + 0.4e1*_t34 + 0.3e1*_t40)/_t14 + _t41 + (0.1e1 / 0.2880e4)*p->cam_omega*na*(-0.2560e4*pow(_hc0[0], 0.7e1)*_hc1[0]*_t36*_t50 + 0.480e3*_hc7[2]*_t46*pow(p->cam_omega, 0.7e1) + 0.240e3*_hc8[1]*_t11*(_t9 * _t9)/pow(na, 0.7e1 / 0.6e1) - 0.4e1*_t13*_t51*(-_hc0[0]*_t43 + 0.9e1*_t10*_t19*_t53*(0.2e1*_hc3[1]*_t1 + _t59) - 0.54e2*_t20*_t32*_t52 + 0.72e2*_t33*_t50 + _t42*_t50 + _t48*_t58) + 0.240e3*_t17*_t51*(0.8e1*_hc0[0]*_hc4[2]*_t46 + 0.48e2*_hc0[1]*_hc4[0]*_t46 + 0.6e1*_t25*_t52 - _t55 - 0.8e1*_t57) + 0.3e1*_t28*_t52*(0.960e3*_hc0[0]*_hc4[2]*_t1*_t2*_t45 + 0.3840e4*_hc0[1]*_hc4[0]*_t1*_t2*_t45 + 0.1920e4*M_PI*_hc5[0]*_t52 - 0.24e2*_t35*_t39*_t56 - 0.3e1*M_PI*_t37*_t51*(0.10e2*_hc6[1]*_t3*_t60 + 0.5e1*_t2*_t59*_t60 + 0.8e1*_t38) + 0.18e2*M_PI*_t39*_t51 - 0.320e3*_t55 - 0.1920e4*_t57) - _t4*_t44*_t48 + _t43*_t44));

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
  const double _t17 = M_SQRT2*sqrt(M_PI);
  const double _t20 = 0.2560e4*_t16;
  const double _t21 = (0.1e1 / (_t1 * _t1));
  const double _t22 = _t15*_t21;
  const double _t23 = -_t4*_t8 <= 0;
  const double _t24 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t25 = 0.4e1*_t21;
  const double _t27 = -_t12*_t4 <= 0;
  const double _t30 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t31 = 0.4e1*_t6/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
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
  pmgb_gc0(p, _t3, _t5, _hc7);
  double _hc8[3];
  pmgb_a5(p, _t3, _t5, _hc8);
  double _hc9[2];
  pmgb_Q(p, pow(0.3e1, 0.1e1 / 0.6e1)*_t6*p->cam_omega/(pow(M_PI, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.6e1)*_t13), _hc9);
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t18 = pow(_hc0[0], 0.6e1);
  const double _t19 = M_PI*_hc7[0]*_t14;
  const double _t26 = _hc1[0]*my_piecewise3(_t23, _t24, _t25*(na * na));
  const double _t28 = _hc2[0]*my_piecewise3(_t27, _t24, _t25*(nb * nb));
  const double _t29 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double zk = -((0.8e1 / 0.3e1)*pow(_hc0[0], 0.8e1)*_hc4[0]*_t16*_t17*pow(p->cam_omega, 0.5e1) - _hc8[0]*pow(p->cam_omega, 0.8e1) - 0.1e1 / 0.8e1*_hc9[0]*(_t13 * _t13 * _t13) + (0.1e1 / 0.240e3)*_t17*_t18*((p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(_hc4[0]*_t20 + 0.9e1*_t1*_t14*(0.16e2*_hc3[0]*_t22 + _t26 + _t28)) + 0.2e1*_t18*pow(p->cam_omega, 0.6e1)*(-0.2e1*_hc5[0] + _t16*_t19) + (0.1e1 / 0.320e3)*_t29*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))*(-0.1920e4*_hc5[0] + 0.3e1*M_PI*_t1*_t29*(0.80e2*_hc6[0]*_t22 - 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t10*(my_piecewise3(_t23, _t30, _t31*(na * na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(_t27, _t30, _t31*(nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + 0.5e1*_t26 + 0.5e1*_t28) + _t19*_t20))/((_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1) * (_t14*((p->cam_omega) * (p->cam_omega)) + 0.1e1));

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
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = (0.1e1 / (POW_1_3(nb)));
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t9*(na - nb);
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t11 - 0.2e1*na;
  const double _t13 = -_t12*_t9 <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = _t16/_t17;
  const double _t19 = _t11 - 0.2e1*nb;
  const double _t20 = -_t19*_t9 <= 0;
  const double _t21 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = my_piecewise3(_t13, _t14, _t15*_t18) + my_piecewise3(_t20, _t14, _t18*_t21);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t25 = pow(0.3e1, 0.1e1 / 0.6e1)*_t16*p->cam_omega/(pow(_t1, 0.1e1 / 0.6e1)*_t24);
  const double _t27 = ((p->cam_omega) * (p->cam_omega));
  const double _t30 = pow(p->cam_omega, 0.8e1);
  const double _t32 = _t9*na;
  const double _t33 = _t32*nb;
  const double _t34 = M_SQRT2*sqrt(M_PI);
  const double _t36 = pow(p->cam_omega, 0.5e1);
  const double _t40 = pow(p->cam_omega, 0.6e1);
  const double _t45 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t46 = 0.2560e4*_t33;
  const double _t48 = (0.1e1 / (_t1 * _t1));
  const double _t49 = _t48*nb;
  const double _t50 = _t49*na;
  const double _t52 = -_t12*_t9 <= 0;
  const double _t53 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t54 = (na * na);
  const double _t55 = 0.4e1*_t48;
  const double _t56 = _t54*_t55;
  const double _t58 = -_t19*_t9 <= 0;
  const double _t59 = (nb * nb);
  const double _t60 = _t55*_t59;
  const double _t62 = 0.9e1*_t1;
  const double _t65 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t66 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t67 = _t16*(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t68 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t69 = 0.4e1*_t68;
  const double _t70 = _t16*(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t71 = my_piecewise3(_t52, _t66, _t67*_t69) + my_piecewise3(_t58, _t66, _t69*_t70);
  const double _t72 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t73 = (M_PI * M_CBRTPI);
  const double _t74 = _t17*_t72*_t73;
  const double _t76 = 0.3e1*_t1;
  const double _t79 = _t4/(_t1 * POW_1_3(_t1));
  const double _t81 = _t10 - 0.1e1;
  const double _t82 = 0.6e1*_t9;
  const double _t83 = _t81*_t82;
  const double _t84 = 0.960e3*_t30;
  const double _t86 = -_t81*_t82;
  const double _t88 = 0.1e1 - _t32;
  const double _t89 = 0.8e1*_t48;
  const double _t90 = my_piecewise3(_t13, 0, _t88*_t89*na);
  const double _t91 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t92 = 0.8e1*_t91;
  const double _t93 = my_piecewise3(_t20, 0, -_t59*_t92);
  const double _t94 = (0.32e2 / 0.3e1)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t95 = (0.32e2 / 0.3e1)*_t16*_t68;
  const double _t96 = 0.12e2*_t74;
  const double _t97 = my_piecewise3(_t13, _t53, _t56);
  const double _t99 = na*nb;
  const double _t100 = _t91*_t99;
  const double _t101 = _t4*_t99/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t108 = _t9*nb;
  const double _t109 = 0.15360e5*_t108;
  const double _t114 = my_piecewise3(_t20, _t53, _t60);
  const double _t120 = (M_CBRTPI * M_CBRTPI)*_t3;
  const double _t121 = _t99/(_t1 * _t1 * POW_1_3(_t1));
  const double _t133 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_t24;
  const double _t138 = 0.4e1*_t45;
  const double _t145 = (0.2e1 / 0.3e1)*_t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t146 = -_t145*_t21;
  const double _t147 = (0.2e1 / 0.3e1)*_t18;
  const double _t148 = _t147*(-_t15*_t9 + _t7);
  const double _t149 = (_t22 * _t22);
  const double _t151 = 0.6e1*_t23;
  const double _t156 = _t82*(_t10 + 0.1e1);
  const double _t158 = my_piecewise3(_t13, 0, -_t54*_t92);
  const double _t159 = 0.1e1 - _t108;
  const double _t160 = my_piecewise3(_t20, 0, _t159*_t89*nb);
  const double _t163 = -_t145*_t15;
  const double _t164 = _t147*(-_t21*_t9 + _t8);
  double _hc0[2];
  pmgb_b0(p, _t6, _hc0);
  double _hc1[2];
  pmgb_gpp1(p, _t5*_t7, _hc1);
  double _hc2[2];
  pmgb_gpp1(p, _t5*_t8, _hc2);
  double _hc3[2];
  pmgb_D3(p, _t6, _hc3);
  double _hc4[2];
  pmgb_g0(p, _t6, _hc4);
  double _hc5[3];
  f_pw(p, _t6, _t10, _hc5);
  double _hc6[2];
  pmgb_D2(p, _t6, _hc6);
  double _hc7[3];
  pmgb_gc0(p, _t6, _t10, _hc7);
  double _hc8[3];
  pmgb_a5(p, _t6, _t10, _hc8);
  double _hc9[2];
  pmgb_Q(p, _t23*_t25, _hc9);
  const double _t26 = ((_hc0[0]) * (_hc0[0]));
  const double _t28 = _t26*_t27 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t31 = _hc8[0]*_t30;
  const double _t35 = _hc4[0]*_t34;
  const double _t37 = pow(_hc0[0], 0.8e1)*_t36;
  const double _t38 = _t35*_t37;
  const double _t39 = pow(_hc0[0], 0.6e1);
  const double _t41 = M_PI*_hc7[0];
  const double _t42 = _t26*_t41;
  const double _t43 = _t39*_t40*(-0.2e1*_hc5[0] + _t33*_t42);
  const double _t44 = _hc9[0]*(_t22 * _t22 * _t22);
  const double _t47 = _hc4[0]*_t46;
  const double _t51 = 0.16e2*_hc3[0]*_t50;
  const double _t57 = _hc1[0]*my_piecewise3(_t52, _t53, _t56);
  const double _t61 = _hc2[0]*my_piecewise3(_t58, _t53, _t60);
  const double _t63 = _t34*_t39*(_t26*_t62*(_t51 + _t57 + _t61) + _t47);
  const double _t64 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t75 = 0.80e2*_hc6[0]*_t50 - 0.2e1*_t71*_t74;
  const double _t77 = _t64*_t65*(-0.1920e4*_hc5[0] + _t42*_t46 + M_PI*_t64*_t76*(0.5e1*_t57 + 0.5e1*_t61 + _t75));
  const double _t78 = -_t31 + (0.8e1 / 0.3e1)*_t33*_t38 + 0.2e1*_t43 - 0.1e1 / 0.8e1*_t44 + (0.1e1 / 0.240e3)*_t45*_t63 + (0.1e1 / 0.320e3)*_t77;
  const double _t80 = _hc8[2]*_t79;
  const double _t85 = _hc5[2]*_t79;
  const double _t87 = 0.1920e4*_hc0[0];
  const double _t98 = _hc1[1]*_t4*_t97/(na * POW_1_3(na));
  const double _t102 = 0.960e3*_hc6[0]*_t100 + 0.80e2*_hc6[1]*_t101 + 0.8e1*_t2*_t71*_t72*_t73;
  const double _t103 = pow(_hc0[0], 0.5e1);
  const double _t104 = M_PI*_t103;
  const double _t105 = _t104*_t76;
  const double _t106 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t107 = _t106*_t41;
  const double _t110 = _hc7[2]*_t79;
  const double _t111 = M_PI*_t106;
  const double _t112 = _t111*_t46;
  const double _t113 = _hc1[0]*_t97;
  const double _t115 = _hc2[0]*_t114;
  const double _t116 = 0.5e1*_t113 + 0.5e1*_t115 + _t75;
  const double _t117 = _hc0[1]*_hc5[0]*_t79;
  const double _t118 = 0.15360e5*_t107;
  const double _t119 = _hc0[1]*_t2;
  const double _t122 = _hc0[1]*_t121;
  const double _t123 = 0.15360e5*_t122;
  const double _t124 = _hc7[0]*_t120*_t26;
  const double _t125 = 0.18e2*_t104*_t116 - 0.24e2*_t116*_t119*_t120*_t64 + 0.7680e4*_t117 - _t118*_t50 - _t123*_t124;
  const double _t126 = 0.3e1*_t106*_t65;
  const double _t127 = 0.96e2*_hc3[0];
  const double _t128 = -0.192e3*_hc3[0]*_t100 - 0.16e2*_hc3[1]*_t101;
  const double _t129 = _t106*_t34;
  const double _t130 = _t129*_t62;
  const double _t131 = _hc0[0]*_t35;
  const double _t132 = _t113 + _t115 + _t51;
  const double _t134 = 0.15360e5*_t131;
  const double _t135 = 0.2560e4*_hc4[1]*_t121*_t133;
  const double _t136 = _hc4[0]*_t133;
  const double _t137 = _hc0[0]*_t135 + 0.72e2*_t119*_t132*_t133*_t26 + _t123*_t136 - 0.54e2*_t129*_t132 + _t134*_t50;
  const double _t139 = _t103*_t138;
  const double _t140 = 0.2e1*_hc0[0];
  const double _t141 = 0.6e1*_t107;
  const double _t142 = _t111*_t33;
  const double _t143 = -0.12e2*_t117 + 0.8e1*_t122*_t124 + _t141*_t50;
  const double _t144 = 0.1920e4*_t103*_t40;
  const double _t150 = 0.2160e4*_hc9[0]*_t149;
  const double _t152 = 0.120e3*_hc9[1]*_t149*_t25;
  const double _t153 = 0.15360e5*_t38;
  const double _t154 = 0.20480e5*pow(_hc0[0], 0.7e1)*_t122*_t136*_t36 + _t135*_t37 + _t153*_t50;
  const double _t155 = (0.1e1 / 0.720e3)*_hc0[0]*_t119*_t27*_t4*(_t138*_t63 - 0.960e3*_t31 + _t34*_t37*_t47 + 0.1920e4*_t43 - 0.120e3*_t44 + 0.3e1*_t77)/_t28 + _t78;
  const double _t157 = _hc5[1]*_t156 + _t85;
  const double _t161 = _hc2[1]*_t114*_t4/(nb * POW_1_3(nb));
  const double _t162 = _hc7[1]*_t156 + _t110;

  const double zk = -_t29*_t78;
  const double dF_dna = _t29*((0.1e1 / 0.5760e4)*_t1*(-_t109*_t38 - _t126*(_t105*(0.30e2*_hc1[0]*_t90 + 0.30e2*_hc2[0]*_t93 + 0.480e3*_hc6[0]*_t48*nb - _t102 - _t96*(my_piecewise3(_t52, 0, _t88*_t95*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(_t58, 0, -_t70*_t94)) - 0.5e1*_t98) + _t107*_t109 + _t112*(_hc7[1]*_t86 - _t110) + _t125 - _t87*(_hc5[1]*_t86 - _t85)) + _t139*(-_t109*_t131 - _t130*(0.6e1*_hc1[0]*_t90 + 0.6e1*_hc2[0]*_t93 + _t127*_t49 + _t128 - _t98) + _t137) + _t144*(-_t108*_t141 - _t140*(_hc5[1]*_t83 + _t85) + _t142*(_hc7[1]*_t83 + _t110) + _t143) + _t150*(my_piecewise3(_t13, 0, _t148) + my_piecewise3(_t20, 0, _t146)) - _t152*(_t151*(my_piecewise3(_t52, 0, _t148) + my_piecewise3(_t58, 0, _t146)) + _t9) + _t154 - _t84*(_hc8[1]*_t83 + _t80)) - _t155);
  const double dF_dnb = _t29*((0.1e1 / 0.5760e4)*_t1*(-_t126*(_t105*(0.30e2*_hc1[0]*_t158 + 0.30e2*_hc2[0]*_t160 + 0.480e3*_hc6[0]*_t48*na - _t102 - 0.5e1*_t161 - _t96*(my_piecewise3(_t52, 0, -_t67*_t94) + my_piecewise3(_t58, 0, _t159*_t95*(nb * POW_1_3(nb) * POW_1_3(nb))))) - _t112*_t162 + _t118*_t32 + _t125 + _t157*_t87) + _t139*(-_t130*(0.6e1*_hc1[0]*_t158 + 0.6e1*_hc2[0]*_t160 + _t127*_t48*na + _t128 - _t161) - _t134*_t32 + _t137) + _t144*(-_t140*_t157 - _t141*_t32 + _t142*_t162 + _t143) + _t150*(my_piecewise3(_t13, 0, _t163) + my_piecewise3(_t20, 0, _t164)) - _t152*(_t151*(my_piecewise3(_t52, 0, _t163) + my_piecewise3(_t58, 0, _t164)) + _t9) - _t153*_t32 + _t154 - _t84*(_hc8[1]*_t156 + _t80)) - _t155);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
