/*
  Generated from python/mgga_exc/mgga_c_mscan.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_mscan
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

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
}

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / ((a - 0.1e1)));
  const double _t2 = _t1*a;
  const double _t3 = exp(0.64000000000000001*_t2);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.64000000000000001*_t1*_t3*(_t2 - 0.1e1);
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(XC_EPSILON);
  const double _t2 = _t1/(_t1 - 0.64000000000000001);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
  double _hc0[2];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0.1e1, 0));
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = exp(-1.5/_t1);

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(1.4285714285714286*XC_EPSILON);
  const double _t2 = (_t1 - 1.5)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
  double _hc0[2];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[2];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_da;
#endif
}

static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = z + 0.1e1;
  const double _t7 = ((_t3*_t6) * (_t3*_t6) * POW_1_3(_t3*_t6) * POW_1_3(_t3*_t6));
  const double _t8 = _t7*(xs0 * xs0);
  const double _t9 = z - 0.1e1;
  const double _t10 = ((-_t3*_t9) * (-_t3*_t9) * POW_1_3(-_t3*_t9) * POW_1_3(-_t3*_t9));
  const double _t11 = _t10*(xs1 * xs1);
  const double _t12 = _t11*_t5 - 0.4e1*_t2*_t4*(xt * xt) + _t5*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t1*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.9e1 / 0.256e3)*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.9e1 / 0.64e2)*_t1;
#endif

  const double f = -0.9e1 / 0.512e3*_t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t10*_t14*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t14*_t7*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t15*_t2*_t4*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.3e1 / 0.64e2*_t13*(_t11/_t9 + _t8/_t6);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*_t15/rs;
  out[5] = df_drs;
#endif
}

static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double t0, double t1, double *out) {

  double _hc0[6];
  mscan_sigma1(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = 0.9e1*_t3;
  const double _t5 = (0.1e1 / (rs * rs * rs));
  const double _t6 = z + 0.1e1;
  const double _t7 = ((_t5*_t6) * (_t5*_t6) * POW_1_3(_t5*_t6) * POW_1_3(_t5*_t6));
  const double _t8 = _t7*t0;
  const double _t9 = z - 0.1e1;
  const double _t10 = ((-_t5*_t9) * (-_t5*_t9) * POW_1_3(-_t5*_t9) * POW_1_3(-_t5*_t9));
  const double _t11 = -0.64e2*_hc0[0] + _t10*_t4*t1 + _t4*_t8;
  const double _t12 = POW_1_3(0.18e2);
  const double _t13 = (M_PI * M_CBRTPI);
  const double _t14 = (0.1e1 / ((_t10 + _t7)));
  const double _t15 = _t13*_t14;
  const double _t16 = _t12*_t15;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.5e1 / 0.9e1)*POW_1_3(0.6e1)*_t14/_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.320e3 / 0.243e3)*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _t7/_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = 0.3e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = -_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = t1*((_t21*_t5) * (_t21*_t5) * POW_1_3(_t21*_t5) * POW_1_3(_t21*_t5));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = M_CBRT2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = (0.40e2 / 0.243e3)*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = 0.9e1*_t1*_t2*_t25;
#endif

  const double f = (0.5e1 / 0.243e3)*_t11*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _t10*_t17;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _t17*_t7;
  out[2] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t18;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[2]*_t18;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_hc0[3]*_t18;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t24*((0.1e1 / 0.3e1)*_t1*_t11*_t14*_t23*(_t10/_t9 + _t19) + _t12*(0.8e1*_hc0[4] - _t19*_t20*t0 + _t20*_t22/_t21));
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t24*(_t1*_t11*_t23*_t25 - _t12*(0.8e1*_hc0[5] + _t22*_t26 + _t26*_t8));
  out[7] = df_drs;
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

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = (0.1e1 / 0.4e1)/sqrt(rs);
  const double _t10 = _t8*_t9;

  const double f = _t10*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t10;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t9*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.8e1*_t8*xt/pow(rs, 0.3e1 / 0.2e1);
  out[3] = df_drs;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = (0.1e1 / ((0.17780000000000001*rs + 0.1e1)));

  const double f = _t1*(0.0066724550603149224*rs + 0.06672455060314922);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(-_t1*(0.0011863625097239933*rs + 0.011863625097239932) + 0.0066724550603149224);
  out[2] = df_drs;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = 0.8e1/(_t8 * _t8 * _t8);
  const double _t10 = xc_expm1(-_hc0[0]*_t2*_t9);
  const double _t11 = _t2/_t10;
  const double _t12 = _hc1[0]*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t9*(_t10 + 0.1e1);
#endif

  const double f = _t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t13*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1])/((_t1 * _t1)*(_t10 * _t10));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*(_hc0[2]*_t12*_t13 + _hc1[2]);
  out[3] = df_drs;
#endif
}

static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_hc0[0]*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (_t3 + 0.1e1)/(_t2 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t4;
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4*t*(0.2e1*_hc0[0] + _hc0[1]*t);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t5;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t5;
  out[3] = df_drs;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  double _hc1[3];
  mbeta(p, rs, 0, _hc1);
  double _hc2[4];
  scan_e0_one_minus_g(p, rs, z, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc2[0]*_t1;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = (M_PI * M_PI)/(0.1e1 - M_LN2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc1[0]*_t5;
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*(-_hc0[1]*_t2 + _hc2[1]);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t6*(-_hc0[2]*_t2 + _hc2[2]);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t5*(-_hc0[3]*_t3 + _hc1[0]*_hc2[3] + _hc1[2]*_hc2[0]);
  out[3] = df_drs;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t9 = (_t7 * _t7 * _t7)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_hc0[0] + 0.1e1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t10*_t9;
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t11;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (_t7 * _t7)*_t8*(_hc0[2]*_t10*_t7 + 0.3e1*_t1*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5))));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t11;
  out[3] = df_drs;
#endif
}

static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[4];
  tp(p, rs, z, xt, _hc0);
  double _hc1[4];
  fH(p, rs, z, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_hc1[1] + _hc1[3];
  out[5] = df_drs;
#endif
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[6];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4] + _hc1[1];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[2];
  out[5] = df_drs;
#endif
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = (z * z);
  const double _t4 = (z * z * z * z);
  const double _t5 = pow(z, 0.6e1);
  const double _t6 = pow(z, 0.8e1);
  const double _t7 = _t3 + _t4 + _t5 + _t6 + pow(z, 0.10e2) + 0.1e1;
  const double _t8 = _t2*_t7;
  const double _t9 = 2.363*_hc0[0] + 2.363*_hc1[0] - 6.726;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t8;

  const double f = _t1*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t10*_t7 + _t1*_t2*_t9*z*(0.2e1*_t3 + 0.3e1*_t4 + 0.4e1*_t5 + 0.5e1*_t6 + 0.1e1) + 1.1815*_t1*_t8*(_hc0[1] - _hc1[1]) + _t11;
  out[1] = df_dz;
#endif
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.0035875098324000001 + 0.0012702209800000001/_t1)/(_t2 * _t2);
  out[1] = df_drs;
#endif
}

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = 0.5121034105050326*(s * s);
  const double _t2 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t1));

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*s*(_t2 + 0.1e1)/(_t1 + 0.1e1);
  out[1] = df_ds;
#endif
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[2];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[2];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.028576399999999998*_hc0[1]*_t1*_t3;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.99999999999999989*_hc0[0]*_hc1[1]*_t3*(_t1 + 0.1e1);
  out[2] = df_drs;
#endif
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[3];
  scan_H0(p, rs, s, _hc0);
  double _hc1[2];
  scan_eclda0(p, rs, _hc1);
  double _hc2[2];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*(_hc0[2] + _hc1[1]);
  out[3] = df_drs;
#endif
}

static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[6];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  double _hc1[2];
  gga_s_total(p, xt, _hc1);
  double _hc2[4];
  scan_e0(p, rs, z, _hc1[0], _hc2);
  double _hc3[8];
  mscan_alpha(p, rs, z, xt, xs0, xs1, ts0, ts1, _hc3);
  double _hc4[2];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t1 = _hc0[0] - _hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc4[1]*_t1;
#endif

  const double f = _hc0[0] - _hc4[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc3[1]*_t2;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc3[2]*_t2;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc4[0] + _hc0[1] - _hc3[3]*_t2;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[2]*_hc4[0] + _hc0[2] - _hc3[4]*_t2;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3] - _hc3[5]*_t2 - _hc4[0]*(_hc0[3] - _hc1[1]*_hc2[1]);
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4] - _hc3[6]*_t2 - _hc4[0]*(_hc0[4] - _hc2[2]);
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] - _hc3[7]*_t2 - _hc4[0]*(_hc0[5] - _hc2[3]);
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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = (_t4 * _t4 * _t4);
  const double _t6 = (0.1e1 / (_t3));
  double _hc0[3];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, 0, _hc1);
  double _hc2[2];
  gga_s_total(p, sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[3];
  scan_H0(p, _t1, _hc2[0], _hc3);
  double _hc4[2];
  scan_eclda0(p, _t1, _hc4);
  double _hc5[3];
  mbeta(p, _t1, 0, _hc5);
  double _hc6[2];
  scan_f_alpha(p, -0.5e1 / 0.36e2*M_CBRT3*(gaa - 0.8e1*na*ta)/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))), _hc6);
  const double _t7 = xc_expm1(-_hc0[0]*_t2*_t6/_t5);
  const double _t8 = _hc0[0] + _t3*_t5*xc_log1p(-_t7*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc5[0]*_t6*gaa/((_t4 * _t4)*_t7*(na * na * POW_1_3(na))))))/_t2;

  const double zk = -_hc6[0]*(_t8 + (2.363*_hc1[0] - 3.363)*(_hc3[0] + _hc4[0])) + _t8;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = gaa - 0.8e1*na*ta;
  const double _t9 = M_CBRT3;
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t14 = (M_PI * M_PI);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = 0.1e1 - M_LN2;
  const double _t17 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t18 = (_t17 * _t17 * _t17);
  const double _t19 = (0.1e1 / (_t16));
  const double _t20 = _t19/_t18;
  const double _t32 = (0.1e1 / (na));
  const double _t34 = 0.3e1*M_CBRT2*_t1;
  double _hc0[3];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, 0, _hc1);
  double _hc2[2];
  gga_s_total(p, _t6*_t7, _hc2);
  double _hc3[3];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[2];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[3];
  mbeta(p, _t5, 0, _hc5);
  double _hc6[2];
  scan_f_alpha(p, -0.5e1 / 0.36e2*_t11*_t8/(na * na * POW_1_3(na) * POW_1_3(na)), _hc6);
  const double _t12 = _hc3[0] + _hc4[0];
  const double _t13 = 2.363*_hc1[0] - 3.363;
  const double _t21 = xc_expm1(-_hc0[0]*_t14*_t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc5[0];
  const double _t24 = (M_PI * M_PI * M_CBRTPI)*_t23;
  const double _t25 = _t19*_t22*_t24*gaa/((_t17 * _t17)*(na * na * POW_1_3(na)));
  const double _t26 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*_t25));
  const double _t27 = _t21*_t26;
  const double _t28 = _hc0[0] + _t15*_t16*_t18*xc_log1p(-_t27);
  const double _t29 = _t12*_t13 + _t28;
  const double _t30 = -_hc6[0]*_t29 + _t28;
  const double _t31 = _hc0[2]*_t4;
  const double _t33 = _hc0[2]*(_t21 + 0.1e1);
  const double _t35 = (_t26 + 0.1e1)/(_t25 + 0.12e2);
  const double _t36 = _t17/(_t27 - 0.1e1);
  const double _t37 = _t15*_t36*(_t35*gaa*((M_PI * M_PI * M_PI * M_PI)*_hc5[0]*_t20*_t22*_t33*_t34 + _hc5[2]*_t14*_t34 + 0.14e2*_t24)/(na * na) + 0.4e1*(M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t26*_t33/_t17);
  const double _t38 = _hc2[1]*_hc3[1];
  const double _t39 = 0.9e1*_hc6[0];
  const double _t40 = _t23*_t3*_t32*_t35*_t36;

  const double zk = _t30;
  const double dF_dna = -0.1e1 / 0.216e3*_t1*(0.80e2*_hc6[1]*_t11*_t7*(_t12*_t13 + _t28)*(_t32*_t8 + 0.3e1*ta) + 0.36e2*_t31 - 0.9e1*_t37 - _t39*(0.4e1*_t13*(_hc3[2]*_t4 + _hc4[1]*_t4 + 0.8e1*_t32*_t38*_t6) + 0.4e1*_t31 - _t37)) + _t30;
  const double dF_dgaa = (0.1e1 / 0.36e2)*_t1*(0.5e1*_hc6[1]*_t10*_t29*_t7*_t9 - _t39*(0.2e1*_t13*_t38/_t6 - _t40) - 0.9e1*_t40);
  const double dF_dla = 0;
  const double dF_dta = -0.10e2 / 0.9e1*_hc6[1]*_t11*_t29/(POW_1_3(na) * POW_1_3(na));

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / 0.2e1)*_t1/(M_CBRTPI*POW_1_3(_t2));
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t2));
  const double _t6 = _t4*_t5;
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t13 = my_piecewise3(-_t5*(_t10 - 0.2e1*na) <= 0, _t11, _t12*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t5*(_t10 - 0.2e1*nb) <= 0, _t11, _t12*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (0.1e1 / (_t9));
  const double _t19 = (0.1e1 / (_t2 * _t2));
  double _hc0[3];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[3];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, -_t6, _hc3);
  double _hc4[2];
  gga_s_total(p, sqrt(_t7)/(_t2 * POW_1_3(_t2)), _hc4);
  double _hc5[3];
  scan_H0(p, _t3, _hc4[0], _hc5);
  double _hc6[2];
  scan_eclda0(p, _t3, _hc6);
  double _hc7[2];
  scan_f_alpha(p, (0.5e1 / 0.9e1)*_t1*(-0.1e1 / 0.4e1*gab + na*ta + nb*tb)/((M_PI * M_CBRTPI)*((na * na * POW_1_3(na) * POW_1_3(na)) + (nb * nb * POW_1_3(nb) * POW_1_3(nb)))), _hc7);
  const double _t16 = 0.8e1*_hc0[0];
  const double _t17 = xc_expm1(-_t15*_t16*_t8/_t14);
  const double _t18 = _t14*_t9*xc_log1p(-_t17*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t15*_t7/((_t13 * _t13)*_t17*(_t2 * _t2 * POW_1_3(_t2))))))/_t8;

  const double zk = _hc0[0] - 0.1e1 / 0.8e1*_hc7[0]*(_t16 + _t18 + 0.16e2*_t19*na*nb*(_hc5[0] + _hc6[0])*(2.363*_hc2[0] + 2.363*_hc3[0] - 6.726)*(_t19*(_t4 * _t4) + 0.1e1 + (_t4 * _t4 * _t4 * _t4)/(_t2 * _t2 * _t2 * _t2) + pow(_t4, 0.6e1)/pow(_t2, 0.6e1) + pow(_t4, 0.8e1)/pow(_t2, 0.8e1) + pow(_t4, 0.10e2)/pow(_t2, 0.10e2))) + (0.1e1 / 0.8e1)*_t18;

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = na*ta;
  const double _t13 = nb*tb;
  const double _t14 = (0.1e1 / ((na * na * POW_1_3(na) * POW_1_3(na)) + (nb * nb * POW_1_3(nb) * POW_1_3(nb))));
  const double _t15 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t16 = _t14*_t15*_t2;
  const double _t17 = (0.5e1 / 0.9e1)*_t16;
  const double _t21 = (0.1e1 / (_t1 * _t1));
  const double _t22 = (_t6 * _t6);
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t25 = (_t6 * _t6 * _t6 * _t6);
  const double _t26 = _t24*_t25;
  const double _t27 = pow(_t1, -0.6e1);
  const double _t28 = pow(_t6, 0.6e1);
  const double _t29 = _t27*_t28;
  const double _t30 = pow(_t1, -0.8e1);
  const double _t31 = pow(_t6, 0.8e1);
  const double _t32 = _t30*_t31;
  const double _t33 = pow(_t6, 0.10e2);
  const double _t34 = _t23 + _t26 + _t29 + _t32 + 0.1e1 + _t33/pow(_t1, 0.10e2);
  const double _t35 = _t34*nb;
  const double _t39 = 0.16e2*_t21;
  const double _t40 = 0.2e1*na;
  const double _t41 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t42 = -_t40 + _t41;
  const double _t43 = -_t42*_t7 <= 0;
  const double _t44 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t45 = (POW_1_3(na) * POW_1_3(na));
  const double _t46 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t47 = _t46/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t48 = _t45*_t47;
  const double _t49 = _t41 - 0.2e1*nb;
  const double _t50 = -_t49*_t7 <= 0;
  const double _t51 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t52 = _t47*_t51;
  const double _t53 = my_piecewise3(_t43, _t44, _t48) + my_piecewise3(_t50, _t44, _t52);
  const double _t54 = (_t53 * _t53 * _t53);
  const double _t55 = (M_PI * M_PI);
  const double _t56 = 0.1e1 - M_LN2;
  const double _t57 = (0.1e1 / (_t56));
  const double _t60 = (_t53 * _t53);
  const double _t63 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t64 = _t10*_t63;
  const double _t70 = (0.1e1 / (_t55));
  const double _t71 = _t56*_t70;
  const double _t79 = _t8 - 0.1e1;
  const double _t82 = (0.2e1 / 0.3e1)*_t46/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t83 = -_t51*_t82;
  const double _t84 = (0.2e1 / 0.3e1)*_t47;
  const double _t85 = _t84*(-_t45*_t7 + (0.1e1 / (POW_1_3(na))));
  const double _t86 = my_piecewise3(_t43, 0, _t85) + my_piecewise3(_t50, 0, _t83);
  const double _t87 = 0.2e1*_t14*(0.4e1*_t12 + 0.4e1*_t13 - gab);
  const double _t88 = -_t42*_t7 <= 0;
  const double _t89 = -_t49*_t7 <= 0;
  const double _t90 = my_piecewise3(_t88, _t44, _t48) + my_piecewise3(_t89, _t44, _t52);
  const double _t91 = (0.1e1 / (_t90 * _t90));
  const double _t93 = -_t6*_t7;
  const double _t95 = (0.1e1 / (_t90));
  const double _t96 = _t95*(my_piecewise3(_t88, 0, _t85) + my_piecewise3(_t89, 0, _t83));
  const double _t99 = 0.32e2*_t55*_t95;
  const double _t102 = (_t90 * _t90 * _t90);
  const double _t103 = (0.1e1 / (_t102));
  const double _t115 = -_t79;
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t123 = (_t6 * _t6 * _t6);
  const double _t124 = 0.2e1*_t117;
  const double _t125 = pow(_t6, 0.5e1);
  const double _t126 = 0.3e1/pow(_t1, 0.5e1);
  const double _t127 = pow(_t6, 0.7e1);
  const double _t128 = 0.4e1/pow(_t1, 0.7e1);
  const double _t129 = pow(_t6, 0.9e1);
  const double _t130 = 0.5e1/pow(_t1, 0.9e1);
  const double _t140 = (0.1e1 / 0.1728e4)*_t1;
  const double _t141 = _t8 + 0.1e1;
  const double _t142 = -_t45*_t82;
  const double _t143 = _t84*(-_t51*_t7 + (0.1e1 / (POW_1_3(nb))));
  const double _t144 = my_piecewise3(_t43, 0, _t142) + my_piecewise3(_t50, 0, _t143);
  const double _t145 = _t95*(my_piecewise3(_t88, 0, _t142) + my_piecewise3(_t89, 0, _t143));
  const double _t154 = 0.18e2*_t63;
  double _hc0[3];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[3];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _t8, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, -_t8, _hc3);
  double _hc4[2];
  gga_s_total(p, _t11*_t9, _hc4);
  double _hc5[3];
  scan_H0(p, _t5, _hc4[0], _hc5);
  double _hc6[2];
  scan_eclda0(p, _t5, _hc6);
  double _hc7[2];
  scan_f_alpha(p, _t17*(_t12 + _t13 - 0.1e1 / 0.4e1*gab), _hc7);
  const double _t18 = 0.8e1*_hc0[0];
  const double _t19 = _hc5[0] + _hc6[0];
  const double _t20 = 2.363*_hc2[0] + 2.363*_hc3[0] - 6.726;
  const double _t36 = _t20*_t35;
  const double _t37 = _t19*_t36;
  const double _t38 = _t37*na;
  const double _t58 = _t18*_t55*_t57;
  const double _t59 = xc_expm1(-_t58/_t54);
  const double _t61 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0];
  const double _t62 = (M_PI * M_PI * M_CBRTPI)*_t61;
  const double _t65 = _t62*_t64;
  const double _t66 = _t57*_t65/(_t59*_t60);
  const double _t67 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t66));
  const double _t68 = _t59*_t67;
  const double _t69 = xc_log1p(-_t68);
  const double _t72 = _t69*_t71;
  const double _t73 = _t54*_t72;
  const double _t74 = _t18 + _t38*_t39 + _t73;
  const double _t75 = _hc0[0] + (0.1e1 / 0.8e1)*_t73;
  const double _t76 = -0.1e1 / 0.8e1*_hc7[0]*_t74 + _t75;
  const double _t77 = _hc0[2]*_t4*_t9;
  const double _t78 = 0.288e3*_t77;
  const double _t80 = _hc0[1]*_t7;
  const double _t81 = 0.1728e4*_t80;
  const double _t92 = (0.1e1 / ((_t68 - 0.1e1)));
  const double _t94 = 0.6e1*_t80;
  const double _t97 = 0.18e2*_hc0[0];
  const double _t98 = _t77 - _t94*(_t93 + 0.1e1) + _t96*_t97;
  const double _t100 = _t67*_t99*(_t59 + 0.1e1);
  const double _t101 = 0.12e2*_t62;
  const double _t104 = xc_expm1(-_t103*_t58);
  const double _t105 = _t104 + 0.1e1;
  const double _t106 = _t105*_t98;
  const double _t107 = (0.1e1 / (_t104));
  const double _t108 = _t107*_t57;
  const double _t109 = 0.8e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t103*_t108*_t61;
  const double _t110 = 0.3e1*M_CBRT2*_hc1[2]*_t55*_t9 + 0.14e2*_t62*_t7;
  const double _t111 = _t64*(_t101*_t96 + _t106*_t109 + _t110);
  const double _t112 = (_t67 + 0.1e1)/(_t66 + 0.3e1);
  const double _t113 = _t107*_t112*_t59;
  const double _t114 = 0.32e2*_t77;
  const double _t116 = 0.192e3*_t80;
  const double _t118 = 0.768e3*_t117*_t38;
  const double _t119 = _t19*na;
  const double _t120 = _t119*_t35;
  const double _t121 = _hc4[1]*_hc5[1]*_t7;
  const double _t122 = 0.64e2*_t36*na*(_hc5[2]*_t4 + _hc6[1]*_t4 + 0.8e1*_t11*_t121)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t131 = 0.768e3*_t119*_t20*_t24*nb;
  const double _t132 = _t108*_t65*_t91;
  const double _t133 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t132));
  const double _t134 = _t133*_t99;
  const double _t135 = (_t133 + 0.1e1)/(_t132 + 0.3e1);
  const double _t136 = _t104*_t133;
  const double _t137 = _t136 - 0.1e1;
  const double _t138 = (0.1e1 / (_t137));
  const double _t139 = 0.9e1*_hc7[0];
  const double _t146 = _t145*_t97 + _t77 - _t94*(_t93 - 0.1e1);
  const double _t147 = _t105*_t146;
  const double _t148 = _t64*(_t101*_t145 + _t109*_t147 + _t110);
  const double _t149 = _t3*_t61;
  const double _t150 = _t112*_t138*_t149*_t53;
  const double _t151 = -_t20;
  const double _t152 = _hc7[0]*(-_t135*_t149*_t90/_t137 - 0.32e2*_t121*_t151*_t35*na/_t11);
  const double _t153 = -0.1e1 / 0.32e2*_t9*(_t150 + _t152);
  const double _t155 = _hc7[1]*_t1*_t17*(_t21*_t37*_t40 + _t75);

  const double zk = _t76;
  const double dF_dna = _t140*(0.40e2*_hc7[1]*_t14*_t15*_t2*_t74*(_t87*(na * POW_1_3(na) * POW_1_3(na)) - 0.3e1*ta) - _t139*(-_t114 + _t115*_t116 + 907.39200000000005*_t117*_t120*(_hc2[1]*_t115 + _hc3[1]*_t79) - _t118 - _t122 - _t131*_t6*(_t123*_t124 + _t125*_t126 + _t127*_t128 + _t129*_t130 - 0.2e1*_t23 - 0.3e1*_t26 - 0.4e1*_t29 - 0.5e1*_t32 + _t79) + _t138*_t54*_t70*_t91*(_t106*_t134 + _t111*_t135) + 0.384e3*_t21*_t37 + 0.72e2*_t60*_t72*_t86) + 0.9e1*_t54*_t70*_t91*_t92*(_t100*_t98 + _t111*_t113) + 0.648e3*_t56*_t60*_t69*_t70*_t86 - _t78 - _t79*_t81) + _t76;
  const double dF_dnb = _t140*(0.40e2*_hc7[1]*_t14*_t15*_t2*_t74*(_t87*(nb * POW_1_3(nb) * POW_1_3(nb)) - 0.3e1*tb) - _t139*(-_t114 - _t116*_t141 + 907.39200000000005*_t117*_t141*_t19*_t34*na*nb*(-_hc2[1] + _hc3[1]) - _t118 - _t122 - _t131*(0.2e1*_t123*_t21 + _t124*_t25 + 0.3e1*_t125*_t24 + _t126*_t28 + 0.4e1*_t127*_t27 + _t128*_t31 + 0.5e1*_t129*_t30 + _t130*_t33 + _t22*_t7 + _t6) + _t138*_t54*_t70*_t91*(_t134*_t147 + _t135*_t148) + 0.72e2*_t144*_t56*_t60*_t69*_t70 + 0.384e3*_t19*_t20*_t21*_t34*na) - _t141*_t81 + 0.648e3*_t144*_t56*_t60*_t69*_t70 + 0.9e1*_t54*_t70*_t91*_t92*(_t100*_t146 + _t113*_t148) - _t78) + _t76;
  const double dF_dgaa = _t153;
  const double dF_dgab = -0.1e1 / 0.288e3*_t1*(-0.5e1*_hc7[1]*_t16*(_t102*_t71*xc_log1p(-_t136) - _t120*_t151*_t39 + _t18) + _t150*_t154 + _t152*_t154);
  const double dF_dgbb = _t153;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_t155*na;
  const double dF_dtb = -_t155*nb;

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
