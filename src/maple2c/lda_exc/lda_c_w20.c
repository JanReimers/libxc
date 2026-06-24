/*
  Generated from python/lda_exc/lda_c_w20.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_w20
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

static inline void w20_a0(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 - M_LN2)/(M_PI * M_PI);

  const double f = my_piecewise3(z == 0, _t1, (0.1e1 / 0.2e1)*_t1);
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
}

static inline void w20_a1(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t2 = 0.12e2*M_LN2;
  const double _t3 = (M_PI * M_PI);

  const double f = my_piecewise3(z == 0, (0.1e1 / 0.12e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t1*(-_t2 + (0.7e1 / 0.6e1)*_t3 - 0.1e1), (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_t1*(-_t2 + (0.13e2 / 0.12e2)*_t3 + 0.1e1 / 0.2e1));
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
}

static inline void w20_b0(const xc_func_type *p, double z, double *out) {

  const double _t1 = -0.1e1 / 0.6e1*M_LN2 + 0.90154267736969573/(M_PI * M_PI);

  const double f = my_piecewise3(z == 0, -_t1 - 0.071099999999999997, -_t1 - 0.049917000000000003);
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
}

static inline void w20_b1(const xc_func_type *p, double z, double *out) {


  const double f = my_piecewise3(z == 0, -0.01, 0);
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
}

static inline void w20_cs(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.9e1 / 0.80e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI);

  const double f = _t6*(my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4))));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t6*(my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4))));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t6*(my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t6*(my_piecewise3(_t2, 0, -(0.10e2 / 0.27e2)/(_t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, (0.10e2 / 0.27e2)/(_t4 * POW_1_3(_t4))));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t6*(my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, (0.40e2 / 0.81e2)/(_t4 * _t4 * POW_1_3(_t4))));
  out[4] = d4f_dz4;
#endif
}

static inline void w20_cx(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = (0.3e1 / 0.16e2)*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = -_t1*(_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*(_hc0[1] - _hc1[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t1*(_hc0[2] + _hc1[2]);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t1*(_hc0[3] - _hc1[3]);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_t1*(_hc0[4] + _hc1[4]);
  out[4] = d4f_dz4;
#endif
}

static inline void w20_DF(const xc_func_type *p, double rs, double z, double cfterm, double *out) {

  double _hc0[5];
  w20_a0(p, z, _hc0);
  double _hc1[5];
  w20_b0(p, z, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = xc_expm1(-_t2);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = exp(-_hc1[0]*_t5 - _t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t3 + 0.1e1;
  const double _t9 = _t4*_t8;
  const double _t10 = (0.1e1 / 0.2500e4)*_t9;
  const double _t11 = _t10*rs;
  const double _t12 = (0.1e1 / 0.5000e4)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t1*_t9;
  const double _t14 = (0.1e1 / 0.12500000e8)*_t13;
  const double _t15 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = (rs * rs * rs);
  const double _t17 = (0.1e1 / 0.62500000000e11)*_t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = (rs * rs * rs * rs);
#endif

  const double f = _t6*cfterm + _t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dcfterm = _t6;
  out[1] = df_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dcfterm2 = 0;
  out[2] = d2f_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dcfterm3 = 0;
  out[3] = d3f_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dcfterm4 = 0;
  out[4] = d4f_dcfterm4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dcfterm = 0;
  out[6] = d2f_dz_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dcfterm2 = 0;
  out[7] = d3f_dz_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dcfterm3 = 0;
  out[8] = d4f_dz_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dcfterm = 0;
  out[10] = d3f_dz2_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dcfterm2 = 0;
  out[11] = d4f_dz2_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dcfterm = 0;
  out[13] = d4f_dz3_dcfterm;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*cfterm - _t12*rs;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dcfterm = -_t11;
  out[16] = d2f_drs_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dcfterm2 = 0;
  out[17] = d3f_drs_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dcfterm3 = 0;
  out[18] = d4f_drs_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dcfterm = 0;
  out[20] = d3f_drs_dz_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dcfterm2 = 0;
  out[21] = d4f_drs_dz_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dcfterm = 0;
  out[23] = d4f_drs_dz2_dcfterm;
  const double d4f_drs_dz3 = 0;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t10*cfterm - _t12 + _t14*cfterm + (0.1e1 / 0.25000000e8)*_t15;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dcfterm = -_t10 + _t14;
  out[26] = d3f_drs2_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dcfterm2 = 0;
  out[27] = d4f_drs2_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dcfterm = 0;
  out[29] = d4f_drs2_dz_dcfterm;
  const double d4f_drs2_dz2 = 0;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.1e1 / 0.125000000000e12*_t16*_t7 - _t17*cfterm + (0.3e1 / 0.12500000e8)*_t4*_t8*cfterm*rs + (0.3e1 / 0.25000000e8)*_t7*rs;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dcfterm = -_t17 + (0.3e1 / 0.12500000e8)*_t4*_t8*rs;
  out[32] = d4f_drs3_dcfterm;
  const double d4f_drs3_dz = 0;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -0.3e1 / 0.31250000000e11*_t13*cfterm - 0.3e1 / 0.62500000000e11*_t15 + (0.1e1 / 0.625000000000000e15)*_t18*_t7 + (0.1e1 / 0.312500000000000e15)*_t18*_t9*cfterm + (0.3e1 / 0.25000000e8)*_t7 + (0.3e1 / 0.12500000e8)*_t9*cfterm;
  out[34] = d4f_drs4;
#endif
}

static inline void w20_E(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  w20_a0(p, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (rs * rs);
  const double _t3 = xc_expm1(-0.1e1 / 0.10000e5*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = _t1*_t4;
  const double _t6 = 0.00060000000000000006*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t2*_t5;
#endif

  const double f = 3.0*_t1*_t3;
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
  const double df_drs = -_t6*rs;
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
  const double d2f_drs2 = -_t6 + 1.2000000000000002e-7*_t7;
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
  const double d3f_drs3 = 3.6000000000000005e-7*_t1*_t4*rs - 2.4000000000000004e-11*_t5*(rs * rs * rs);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 4.8000000000000015e-15*_t5*(rs * rs * rs * rs) + 3.6000000000000005e-7*_t5 - 1.4400000000000002e-10*_t7;
  out[14] = d4f_drs4;
#endif
}

static inline void w20_G(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  w20_a1(p, z, _hc0);
  double _hc1[5];
  w20_b1(p, z, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = exp(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = _t2 + 0.10e2*pow(rs, 0.5e1 / 0.4e1);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (rs));
  const double _t6 = -_hc0[0]*xc_log1p(_t5) + _hc1[0];
  const double _t7 = _t4*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = _t8*rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t5 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _hc0[0]*_t4;
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*_t2;
  const double _t15 = _t2*rs;
  const double _t16 = pow(rs, 0.1e1 / 0.4e1);
  const double _t17 = -0.25e2 / 0.2e1*_t16 + (0.1e1 / 0.5000e4)*_t2*rs;
  const double _t18 = (0.1e1 / (_t3 * _t3));
  const double _t19 = _t18*_t6;
  const double _t20 = _t17*_t19;
  const double _t21 = _t15*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / 0.2500e4)*_t2;
  const double _t23 = (0.3e1 / 0.5000e4)*_t2;
  const double _t24 = (rs * rs * rs);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (0.1e1 / (_t10 * _t10));
  const double _t27 = _t12*_t2;
  const double _t28 = _t26*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = _t24*_t8;
  const double _t31 = _t2*_t20;
  const double _t32 = _hc0[0]*_t18;
  const double _t33 = _t11*_t32;
  const double _t34 = _t17*_t2;
  const double _t35 = _t33*_t34;
  const double _t36 = _t35*_t5;
  const double _t37 = pow(rs, -0.3e1 / 0.4e1);
  const double _t38 = _t1*_t2;
  const double _t39 = (0.1e1 / 0.5000e4)*_t2 - 0.25e2 / 0.8e1*_t37 - 0.1e1 / 0.25000000e8*_t38;
  const double _t40 = _t19*_t39;
  const double _t41 = _t15*_t40;
  const double _t42 = _t15*_t17;
  const double _t43 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t44 = -0.25e2*_t16 + (0.1e1 / 0.2500e4)*_t2*rs;
  const double _t45 = _t43*_t44;
  const double _t46 = _t45*_t6;
  const double _t47 = _t42*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (0.3e1 / 0.25000000e8)*_t2;
  const double _t49 = _t48*rs;
  const double _t50 = pow(rs, 0.5e1);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t53 = _t27*_t52;
  const double _t54 = (rs * rs * rs * rs);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t26/_t1;
  const double _t57 = 0.3e1*_t2;
  const double _t58 = _t17*_t57;
  const double _t59 = _t26*_t32;
  const double _t60 = _t25*_t59;
  const double _t61 = pow(rs, -0.7e1 / 0.4e1);
  const double _t62 = _t2*_t24;
  const double _t63 = -_t49 + (0.75e2 / 0.32e2)*_t61 + (0.1e1 / 0.125000000000e12)*_t62;
  const double _t64 = _t19*_t63;
  const double _t65 = _t33*_t5;
  const double _t66 = _t1*_t23;
  const double _t67 = _hc0[0]*_t11;
  const double _t68 = _t45*_t67;
  const double _t69 = _t5*_t68;
  const double _t70 = _t17*_t46;
  const double _t71 = _t42*_t6;
  const double _t72 = (0.1e1 / 0.2500e4)*_t2 - 0.25e2 / 0.4e1*_t37 - 0.1e1 / 0.12500000e8*_t38;
  const double _t73 = _t43*_t72;
  const double _t74 = _t15*_t46;
  const double _t75 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t76 = -0.75e2 / 0.2e1*_t16 + (0.3e1 / 0.5000e4)*_t2*rs;
  const double _t77 = _t44*_t75*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _t32*_t34;
  const double _t79 = _t2*_t54;
  const double _t80 = _t2*_t39;
  const double _t81 = 0.4e1*_t2;
  const double _t82 = (0.3e1 / 0.12500000e8)*_t62;
  const double _t83 = (0.1e1 / 0.1250e4)*_t38;
  const double _t84 = 0.8e1*_t80;
  const double _t85 = _t6*_t73;
  const double _t86 = _t17*_t81;
  const double _t87 = _t5*_t67*_t86;
  const double _t88 = _t17*_t83;
  const double _t89 = _t6*_t77;
  const double _t90 = 0.3e1*_t15*_t39;
  const double _t91 = _t71*_t75;
#endif

  const double f = _t9;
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
  const double df_drs = -0.1e1 / 0.5000e4*_t1*_t2*_t7 + _t14*_t5 + _t21 + _t8;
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
  const double d2f_drs2 = -_t1*_t20*_t22 - _t13*_t22 - _t23*_t7*rs + _t29 + (0.1e1 / 0.25000000e8)*_t30 + 0.2e1*_t31 + 0.2e1*_t36 + _t41 + _t47;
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
  const double d3f_drs3 = (0.3e1 / 0.12500000e8)*_t1*_t8 - _t12*_t23*_t56 - _t13*_t23*_t5 + _t13*_t49 + _t15*_t64 + _t20*_t24*_t48 - 0.9e1 / 0.5000e4*_t21 - _t23*_t7 - 0.3e1*_t28*_t55 - 0.3e1 / 0.2500e4*_t35 + _t39*_t57*_t65 + 0.2e1*_t39*_t74 + _t40*_t57 - _t40*_t66 + _t46*_t58 + 0.2e1*_t51*_t53 - 0.1e1 / 0.125000000000e12*_t54*_t8 + _t58*_t60 + _t58*_t69 - _t66*_t70 + _t71*_t73 + _t71*_t77;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.6e1*_hc0[0]*_t25*_t26*_t34*_t45 - 0.1e1 / 0.31250000000e11*_t13*_t38 + (0.3e1 / 0.6250000e7)*_t14 + _t15*_t19*((0.3e1 / 0.62500000000e11)*_t1*_t2 - _t48 - 0.1e1 / 0.625000000000000e15*_t79 - (0.525e3 / 0.128e3)/pow(rs, 0.11e2 / 0.4e1)) + (0.3e1 / 0.3125000e7)*_t20*_t38 - 0.1e1 / 0.31250000000e11*_t20*_t79 + (0.3e1 / 0.12500000e8)*_t28*_t5 + 0.12e2*_t28*_t51 + (0.3e1 / 0.2500e4)*_t29 - 0.1e1 / 0.12500000000e11*_t30 - 0.3e1 / 0.1250e4*_t31 + (0.3e1 / 0.6250000e7)*_t33*_t42 - 0.3e1 / 0.1250e4*_t33*_t80 - 0.12e2*_t34*_t55*_t59 - 0.3e1 / 0.1250e4*_t34*_t68 - 0.3e1 / 0.1250e4*_t36 - 0.1e1 / 0.625e3*_t38*_t39*_t46 + _t40*_t82 - 0.9e1 / 0.2500e4*_t41 + _t43*_t71*(-0.3e1 / 0.12500000e8*_t15 + (0.75e2 / 0.16e2)*_t61 + (0.1e1 / 0.62500000000e11)*_t62) + _t44*_t91*(-_t1*_t48 + (0.3e1 / 0.5000e4)*_t2 - 0.75e2 / 0.8e1*_t37) + _t46*_t84 - 0.9e1 / 0.2500e4*_t47 + (0.1e1 / 0.625000000000000e15)*_t50*_t8 + 0.8e1*_t51*_t52*_t78 - 0.1e1 / 0.625e3*_t53*_t55 - 0.16e2*_t53/pow(rs, 0.6e1) - 0.3e1 / 0.1250e4*_t56*_t78 + 0.6e1*_t60*_t80 + _t63*_t65*_t81 + 0.3e1*_t63*_t74 + _t64*_t81 - _t64*_t83 + _t69*_t84 + _t70*_t82 + 0.2e1*_t72*_t76*_t91 + _t73*_t87 + _t77*_t87 + _t85*_t86 - _t85*_t88 + _t85*_t90 + _t86*_t89 - _t88*_t89 + _t89*_t90 + (0.3e1 / 0.5000000e7)*_t9 + _t44*_t71*_t76*(-0.50e2*_t16 + (0.1e1 / 0.1250e4)*_t2*rs)/pow(_t3, 0.5e1) + 0.6e1*_t27/((_t10 * _t10 * _t10 * _t10)*pow(rs, 0.7e1));
  out[14] = d4f_drs4;
#endif
}

static inline void w20_ec(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  w20_a0(p, z, _hc0);
  double _hc1[5];
  w20_cx(p, z, _hc1);
  double _hc2[35];
  w20_DF(p, rs, z, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[5];
  w20_cs(p, z, _hc3);
  double _hc4[35];
  w20_DF(p, rs, z, -_hc3[0], _hc4);
  double _hc5[15];
  w20_E(p, rs, z, _hc5);
  double _hc6[15];
  w20_G(p, rs, z, _hc6);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.3e1 / 0.2e1);
  const double _t4 = _hc2[0]*_t1 + _hc4[0]*_t2 + _hc5[0]*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc5[1]*_t3;
  const double _t7 = -_hc3[1]*_hc4[1] + _hc4[5];
  const double _t8 = _t2*_t7;
  const double _t9 = -_hc1[1]*_hc2[1] + _hc2[5];
  const double _t10 = _t1*_t9;
  const double _t11 = _t10 + _t6 + _t8;
  const double _t12 = _t4 + 0.1e1;
  const double _t13 = _t5/_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc5[2]*_t3;
  const double _t15 = 0.2e1*_hc3[1];
  const double _t16 = -_hc3[2]*_hc4[1] - _hc4[6]*_t15 + _hc4[9];
  const double _t17 = _t16*_t2;
  const double _t18 = 0.2e1*_hc1[1];
  const double _t19 = -_hc1[2]*_hc2[1] - _hc2[6]*_t18 + _hc2[9];
  const double _t20 = _t1*_t19;
  const double _t21 = _t14 + _t17 + _t20;
  const double _t22 = -_t11;
  const double _t23 = (0.1e1 / (_t12 * _t12));
  const double _t24 = _t23*_t5;
  const double _t25 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.3e1*_hc3[1];
  const double _t27 = 0.3e1*_hc3[2];
  const double _t28 = -_hc3[3]*_hc4[1] - _hc4[10]*_t26 + _hc4[12] - _hc4[6]*_t27;
  const double _t29 = 0.3e1*_hc1[1];
  const double _t30 = 0.3e1*_hc1[2];
  const double _t31 = -_hc1[3]*_hc2[1] - _hc2[10]*_t29 + _hc2[12] - _hc2[6]*_t30;
  const double _t32 = _hc5[3]*_t3 + _t1*_t31 + _t2*_t28;
  const double _t33 = _hc0[0]*_t23;
  const double _t34 = _t22*_t33;
  const double _t35 = -_t21;
  const double _t36 = -0.2e1*_t10 - 0.2e1*_t6 - 0.2e1*_t8;
  const double _t37 = _t11*_t36;
  const double _t38 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t39 = _t38*_t5;
  const double _t40 = _t22*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = (0.3e1 / 0.2e1)*_t34;
  const double _t42 = -_t32;
  const double _t43 = (0.3e1 / 0.2e1)*_t33;
  const double _t44 = _t35*_t43;
  const double _t45 = _hc0[0]*_t38;
  const double _t46 = _t35*_t45;
  const double _t47 = _t36*_t45;
  const double _t48 = (0.3e1 / 0.2e1)*_t22*_t47;
  const double _t49 = -0.2e1*_t14 - 0.2e1*_t17 - 0.2e1*_t20;
  const double _t50 = _t40*_t49;
  const double _t51 = _t5/(_t12 * _t12 * _t12 * _t12);
  const double _t52 = _t51*(-0.3e1*_t10 - 0.3e1*_t6 - 0.3e1*_t8);
  const double _t53 = _t22*_t52;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = _hc2[0]*_t2;
  const double _t55 = (0.1e1 / (rs * rs * rs));
  const double _t56 = 0.2e1*_t55;
  const double _t57 = pow(rs, -0.5e1 / 0.2e1);
  const double _t58 = (0.3e1 / 0.2e1)*_t57;
  const double _t59 = -_hc2[15]*_t1 + _hc4[0]*_t56 - _hc4[15]*_t2 + _hc5[0]*_t58 - _hc5[5]*_t3 + _t54;
  const double _t60 = -_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t2*_t9;
  const double _t62 = -_hc3[1]*_hc4[16] + _hc4[19];
  const double _t63 = -_hc1[1]*_hc2[16] + _hc2[19];
  const double _t64 = _hc5[1]*_t58 - _hc5[6]*_t3 - _t1*_t63 - _t2*_t62 + _t56*_t7 + _t61;
  const double _t65 = -_t64;
  const double _t66 = _t24*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = -_hc3[2]*_hc4[16] - _hc4[20]*_t15 + _hc4[22];
  const double _t68 = -_hc1[2]*_hc2[16] - _hc2[20]*_t18 + _hc2[22];
  const double _t69 = _hc5[2]*_t58 - _hc5[7]*_t3 - _t1*_t68 + _t16*_t56 + _t19*_t2 - _t2*_t67;
  const double _t70 = -_t69;
  const double _t71 = _t36*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc2[25]*_t1;
  const double _t73 = _hc4[25]*_t2;
  const double _t74 = _hc5[9]*_t3;
  const double _t75 = 0.2e1*_t2;
  const double _t76 = (0.1e1 / (rs * rs * rs * rs));
  const double _t77 = 0.6e1*_t76;
  const double _t78 = 0.4e1*_t55;
  const double _t79 = pow(rs, -0.7e1 / 0.2e1);
  const double _t80 = (0.15e2 / 0.4e1)*_t79;
  const double _t81 = 0.3e1*_t57;
  const double _t82 = _hc2[0]*_t56 - _hc2[15]*_t75 + _hc4[0]*_t77 - _hc4[15]*_t78 + _hc5[0]*_t80 - _hc5[5]*_t81 + _t72 + _t73 + _t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t24*_t82;
  const double _t84 = -_hc3[1]*_hc4[26] + _hc4[28];
  const double _t85 = -_hc1[1]*_hc2[26] + _hc2[28];
  const double _t86 = _hc5[1]*_t80 + _hc5[10]*_t3 - _hc5[6]*_t81 + _t1*_t85 + _t2*_t84 + _t56*_t9 - _t62*_t78 - _t63*_t75 + _t7*_t77;
  const double _t87 = _t24*_t59;
  const double _t88 = _t39*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _t60*_t88;
  const double _t90 = _t33*_t64;
  const double _t91 = _t59*_t65;
  const double _t92 = _t52*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = 0.3e1*_t2;
  const double _t94 = pow(rs, -0.5e1);
  const double _t95 = 0.24e2*_t94;
  const double _t96 = 0.6e1*_t55;
  const double _t97 = pow(rs, -0.9e1 / 0.2e1);
  const double _t98 = (0.105e3 / 0.8e1)*_t97;
  const double _t99 = (0.9e1 / 0.2e1)*_t57;
  const double _t100 = _hc2[0]*_t77 - 0.6e1*_hc2[15]*_t55 + _hc2[25]*_t93 - _hc2[31]*_t1 + _hc4[0]*_t95 - 0.18e2*_hc4[15]*_t76 + _hc4[25]*_t96 - _hc4[31]*_t2 + _hc5[0]*_t98 - _hc5[12]*_t3 - 0.45e2 / 0.4e1*_hc5[5]*_t79 + _hc5[9]*_t99;
  const double _t101 = -_t100;
  const double _t102 = _t33*_t59;
  const double _t103 = -_t82;
  const double _t104 = _hc2[15]*_t1;
  const double _t105 = _hc4[15]*_t2;
  const double _t106 = _hc5[5]*_t3;
  const double _t107 = _hc4[0]*_t78 + _hc5[0]*_t81 - 0.2e1*_t104 - 0.2e1*_t105 - 0.2e1*_t106 + 0.2e1*_t54;
  const double _t108 = _t107*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t59*_t82;
#endif

  const double f = _hc6[0] - _t5*xc_log1p(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc6[1] - _t11*_t13;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc6[2] - _t13*_t21 - _t22*_t25;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc6[3] - _t13*_t32 - _t21*_t34 - _t25*_t35 - _t37*_t40;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc6[4] - _t11*_t50 - _t13*(_hc5[4]*_t3 + _t1*(-0.4e1*_hc1[1]*_hc2[13] - 0.6e1*_hc1[2]*_hc2[10] - 0.4e1*_hc1[3]*_hc2[6] - _hc1[4]*_hc2[1] + _hc2[14]) + _t2*(-0.4e1*_hc3[1]*_hc4[13] - 0.6e1*_hc3[2]*_hc4[10] - 0.4e1*_hc3[3]*_hc4[6] - _hc3[4]*_hc4[1] + _hc4[14])) - _t21*_t44 - _t21*_t48 - _t25*_t42 - _t32*_t41 - _t37*_t46 - _t37*_t53;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc6[5] - _t13*_t60;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc6[6] - _t13*_t65 - _t22*_t66;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc6[7] - _t13*_t70 - _t34*_t65 - _t35*_t66 - _t40*_t71;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc6[8] - _t13*(-_hc5[3]*_t58 + _hc5[8]*_t3 + _t1*(-_hc1[3]*_hc2[16] - _hc2[20]*_t30 - _hc2[23]*_t29 + _hc2[24]) - _t2*_t31 + _t2*(-_hc3[3]*_hc4[16] - _hc4[20]*_t27 - _hc4[23]*_t26 + _hc4[24]) - _t28*_t56) - _t41*_t70 - _t42*_t66 - _t44*_t65 - _t46*_t71 - _t48*_t65 - _t50*_t60 - _t53*_t71;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc6[9] - _t13*_t82 - _t59*_t66;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc6[10] - _t13*_t86 - _t22*_t83 - _t64*_t66 - _t65*_t87 - _t71*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc6[11] - _t13*(_hc5[11]*_t3 + _hc5[2]*_t80 - _hc5[7]*_t81 + _t1*(-_hc1[2]*_hc2[26] - _hc2[29]*_t18 + _hc2[30]) + _t16*_t77 + _t19*_t56 + _t2*(-_hc3[2]*_hc4[26] - _hc4[29]*_t15 + _hc4[30]) - _t67*_t78 - _t68*_t75) - _t34*_t86 - _t35*_t83 - _t36*_t40*_t82 - _t45*_t64*_t71 - _t47*_t91 - _t49*_t89 - _t65*_t90 - _t66*_t69 - _t70*_t87 - _t71*_t92;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc6[12] - _t101*_t13 - _t102*_t82 - _t103*_t66 - _t108*_t88;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc6[13] - _t101*_t22*_t24 - _t102*_t86 - _t103*_t24*_t65 - _t103*_t39*_t71 - _t107*_t39*_t91 - _t108*_t39*_t64 - _t108*_t92 - _t109*_t47 - _t13*(-_hc5[1]*_t98 - _hc5[10]*_t99 + _hc5[13]*_t3 + (0.45e2 / 0.4e1)*_hc5[6]*_t79 + _t1*(-_hc1[1]*_hc2[32] + _hc2[33]) + _t2*(-_hc3[1]*_hc4[32] + _hc4[33]) + 0.6e1*_t55*_t63 + 0.18e2*_t62*_t76 - _t7*_t95 - _t77*_t9 - _t84*_t96 - _t85*_t93) + _t66*_t86 - _t82*_t90 - _t89*(_hc5[1]*_t81 - 0.2e1*_hc5[6]*_t3 - 0.2e1*_t1*_t63 - 0.2e1*_t2*_t62 + 0.2e1*_t61 + _t7*_t78);
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc6[14] - _t100*_t66 - 0.3e1 / 0.2e1*_t101*_t102 - _t103*_t108*_t45 - _t103*_t43*_t82 - 0.3e1 / 0.2e1*_t107*_t109*_t45 - _t108*_t51*_t59*(_hc4[0]*_t96 + _hc5[0]*_t99 - 0.3e1*_t104 - 0.3e1*_t105 - 0.3e1*_t106 + 0.3e1*_t54) - _t13*(_hc2[0]*_t95 - 0.24e2*_hc2[15]*_t76 + 0.12e2*_hc2[25]*_t55 - 0.4e1*_hc2[31]*_t2 + _hc2[34]*_t1 + 0.120e3*_hc4[0]/pow(rs, 0.6e1) - 0.96e2*_hc4[15]*_t94 + 0.36e2*_hc4[25]*_t76 - 0.8e1*_hc4[31]*_t55 + _hc4[34]*_t2 + (0.945e3 / 0.16e2)*_hc5[0]/pow(rs, 0.11e2 / 0.2e1) - 0.6e1*_hc5[12]*_t57 + _hc5[14]*_t3 - 0.105e3 / 0.2e1*_hc5[5]*_t97 + (0.45e2 / 0.2e1)*_hc5[9]*_t79) - _t89*(-_hc2[0]*_t78 + 0.4e1*_hc2[15]*_t2 - 0.12e2*_hc4[0]*_t76 + 0.8e1*_hc4[15]*_t55 - 0.15e2 / 0.2e1*_hc5[0]*_t79 + 0.6e1*_hc5[5]*_t57 - 0.2e1*_t72 - 0.2e1*_t73 - 0.2e1*_t74);
  out[14] = d4f_drs4;
#endif
}

static inline void f_w20(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[15];
  w20_ec(p, rs, 0, _hc0);
  double _hc1[15];
  w20_ec(p, rs, 0.1e1, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, zeta, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -zeta, _hc3);
  const double _t1 = _hc2[0] + _hc3[0] - 0.2e1;
  const double _t2 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t3 = _t2*(-_hc0[0] + _hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc2[1] - _hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc2[2] + _hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc2[3] - _hc3[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t2*(-_hc0[5] + _hc1[5]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t2*(-_hc0[9] + _hc1[9]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t2*(-_hc0[12] + _hc1[12]);
#endif

  const double f = _hc0[0] + _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t3*_t4;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _t3*_t5;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _t3*_t6;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _t3*(_hc2[4] + _hc3[4]);
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _t1*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t4*_t7;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t5*_t7;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t6*_t7;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _t1*_t8;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t4*_t8;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t5*_t8;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _t1*_t9;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t4*_t9;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _hc0[14] + _t1*_t2*(-_hc0[14] + _hc1[14]);
  out[14] = d4f_drs4;
#endif
}

static inline void w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = M_LN2;
  const double _t4 = (M_PI * M_PI);
  const double _t5 = (0.1e1 / ((0.1e1 - _t3)));
  const double _t6 = _t4*_t5;
  const double _t7 = 0.2e1*_t6;
  const double _t8 = exp(-_t2 - _t7*((0.1e1 / 0.6e1)*_t3 - 0.071099999999999997 - 0.90154267736969573/_t4));
  const double _t9 = -0.90000000000000002 + (0.3e1 / 0.8e1)*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t10 = xc_expm1(-_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.5000e4)*_t8;
  const double _t12 = _t10 + 0.1e1;
  const double _t13 = _t12*_t6*_t9;
  const double _t14 = (0.1e1 / 0.2500e4)*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t1*_t8;
  const double _t16 = _t1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = (rs * rs * rs * rs);
#endif

  const double f = _t10*_t7*_t9 + _t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*rs - _t14*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t11 - _t14 + (0.1e1 / 0.25000000e8)*_t15 + (0.1e1 / 0.12500000e8)*_t16;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.12500000e8)*_t12*_t4*_t5*_t9*rs - 0.1e1 / 0.62500000000e11*_t13*_t17 - 0.1e1 / 0.125000000000e12*_t17*_t8 + (0.3e1 / 0.25000000e8)*_t8*rs;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.1e1 / 0.312500000000000e15)*_t13*_t18 + (0.3e1 / 0.12500000e8)*_t13 - 0.3e1 / 0.62500000000e11*_t15 - 0.3e1 / 0.31250000000e11*_t16 + (0.1e1 / 0.625000000000000e15)*_t18*_t8 + (0.3e1 / 0.25000000e8)*_t8;
  out[4] = d4f_drs4;
#endif
}

static inline void w20_E_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = xc_expm1(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = (M_PI * M_PI);
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t5 = _t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t2 + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.00060000000000000006*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t1*_t7;
#endif

  const double f = 3.0*_t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t8*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t8 + 1.2000000000000002e-7*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 3.6000000000000005e-7*_t3*_t4*_t6*rs - 2.4000000000000004e-11*_t7*(rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 4.8000000000000015e-15*_t7*(rs * rs * rs * rs) + 3.6000000000000005e-7*_t7 - 1.4400000000000002e-10*_t9;
  out[4] = d4f_drs4;
#endif
}

static inline void w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = xc_expm1(-_t2);
  const double _t4 = M_LN2;
  const double _t5 = (0.1e1 / ((0.1e1 - _t4)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = M_CBRT3;
  const double _t8 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t9 = _t5*_t6*_t7*_t8;
  const double _t10 = (M_PI * M_PI);
  const double _t11 = exp(-0.2e1*_t10*_t5*((0.1e1 / 0.6e1)*_t4 - 0.071099999999999997 - 0.90154267736969573/_t10) - _t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t3 + 0.1e1;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.5000e4)*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.27e2 / 0.500000000e9)*_t13;
  const double _t16 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = (rs * rs * rs * rs);
#endif

  const double f = _t11 - 0.9e1 / 0.20e2*_t3*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.9e1 / 0.100000e6)*_t13*rs - _t14*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.25000000e8)*_t1*_t11 - 0.9e1 / 0.500000000e9*_t1*_t13 + (0.9e1 / 0.100000e6)*_t12*_t5*_t6*_t7*_t8 - _t14;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.1e1 / 0.125000000000e12*_t11*_t16 + (0.3e1 / 0.25000000e8)*_t11*rs + (0.9e1 / 0.2500000000000e13)*_t13*_t16 - _t15*rs;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.3e1 / 0.62500000000e11*_t1*_t11 + (0.27e2 / 0.1250000000000e13)*_t1*_t12*_t5*_t6*_t7*_t8 + (0.1e1 / 0.625000000000000e15)*_t11*_t17 + (0.3e1 / 0.25000000e8)*_t11 - 0.9e1 / 0.12500000000000000e17*_t13*_t17 - _t15;
  out[4] = d4f_drs4;
#endif
}

static inline void w20_G_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = exp(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = _t2 + 0.10e2*pow(rs, 0.5e1 / 0.4e1);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (rs));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(-0.12e2*M_LN2 - 0.1e1 + (0.7e1 / 0.6e1)*(M_PI * M_PI))/(M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t7 = (0.1e1 / 0.12e2)*_t6;
  const double _t8 = -_t7*xc_log1p(_t5) - 0.01;
  const double _t9 = _t4*_t8;
  const double _t10 = _t2*_t9;
  const double _t11 = _t10*rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t5 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t2*_t4;
  const double _t15 = (0.1e1 / 0.5000e4)*_t2;
  const double _t16 = _t2*rs;
  const double _t17 = pow(rs, 0.1e1 / 0.4e1);
  const double _t18 = -0.25e2 / 0.2e1*_t17 + (0.1e1 / 0.5000e4)*_t2*rs;
  const double _t19 = (0.1e1 / (_t3 * _t3));
  const double _t20 = _t19*_t8;
  const double _t21 = _t18*_t20;
  const double _t22 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _t13*_t6;
  const double _t24 = _t14*_t23;
  const double _t25 = (0.3e1 / 0.5000e4)*_t2;
  const double _t26 = (rs * rs * rs);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (0.1e1 / (_t12 * _t12));
  const double _t29 = _t14*_t28;
  const double _t30 = _t27*_t29;
  const double _t31 = _t10*_t26;
  const double _t32 = _t2*_t21;
  const double _t33 = _t19*_t23;
  const double _t34 = _t18*_t2;
  const double _t35 = _t33*_t34;
  const double _t36 = pow(rs, -0.3e1 / 0.4e1);
  const double _t37 = _t1*_t2;
  const double _t38 = (0.1e1 / 0.5000e4)*_t2 - 0.25e2 / 0.8e1*_t36 - 0.1e1 / 0.25000000e8*_t37;
  const double _t39 = _t20*_t38;
  const double _t40 = _t16*_t39;
  const double _t41 = _t16*_t18;
  const double _t42 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t43 = -0.25e2*_t17 + (0.1e1 / 0.2500e4)*_t2*rs;
  const double _t44 = _t42*_t43;
  const double _t45 = _t44*_t8;
  const double _t46 = _t41*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t23*_t4;
  const double _t48 = pow(rs, 0.5e1);
  const double _t49 = _t6/_t48;
  const double _t50 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t51 = _t14*_t50;
  const double _t52 = (rs * rs * rs * rs);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t29*_t6;
  const double _t55 = (0.1e1 / (_t1));
  const double _t56 = _t19*_t28;
  const double _t57 = _t56*_t6;
  const double _t58 = _t34*_t57;
  const double _t59 = (0.3e1 / 0.25000000e8)*_t2;
  const double _t60 = 0.3e1*_t2;
  const double _t61 = pow(rs, -0.7e1 / 0.4e1);
  const double _t62 = _t2*_t26;
  const double _t63 = -_t59*rs + (0.75e2 / 0.32e2)*_t61 + (0.1e1 / 0.125000000000e12)*_t62;
  const double _t64 = _t20*_t63;
  const double _t65 = _t33*_t38;
  const double _t66 = _t2*_t5;
  const double _t67 = _t1*_t25;
  const double _t68 = _t18*_t45;
  const double _t69 = _t23*_t44;
  const double _t70 = _t34*_t5;
  const double _t71 = _t41*_t8;
  const double _t72 = (0.1e1 / 0.2500e4)*_t2 - 0.25e2 / 0.4e1*_t36 - 0.1e1 / 0.12500000e8*_t37;
  const double _t73 = _t42*_t72;
  const double _t74 = _t38*_t45;
  const double _t75 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t76 = -0.75e2 / 0.2e1*_t17 + (0.3e1 / 0.5000e4)*_t2*rs;
  const double _t77 = _t43*_t75*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = (0.1e1 / 0.2e1)*_t6;
  const double _t79 = _t51*_t6;
  const double _t80 = _t15*_t18;
  const double _t81 = _t2*_t52;
  const double _t82 = 0.4e1*_t2;
  const double _t83 = _t27*_t78;
  const double _t84 = (0.3e1 / 0.12500000e8)*_t62;
  const double _t85 = (0.1e1 / 0.1250e4)*_t37;
  const double _t86 = _t73*_t8;
  const double _t87 = _t18*_t82;
  const double _t88 = 0.3e1*_t16;
  const double _t89 = (0.1e1 / 0.3e1)*_t23*_t70;
  const double _t90 = _t18*_t85;
  const double _t91 = _t77*_t8;
  const double _t92 = _t38*_t88;
  const double _t93 = _t71*_t75;
#endif

  const double f = _t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t15*_t9 + _t10 + _t13*_t14*_t5*_t7 + _t22;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.1e1 / 0.2500e4*_t1*_t2*_t21 - 0.1e1 / 0.30000e5*_t24 - _t25*_t9*rs + _t30*_t7 + (0.1e1 / 0.25000000e8)*_t31 + 0.2e1*_t32 + (0.1e1 / 0.6e1)*_t35*_t5 + _t40 + _t46;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.12500000e8)*_t1*_t10 - 0.1e1 / 0.125000000000e12*_t10*_t52 + (0.1e1 / 0.100000000e9)*_t16*_t47 + _t16*_t64 + 0.2e1*_t16*_t74 + _t21*_t26*_t59 - 0.9e1 / 0.5000e4*_t22 - 0.1e1 / 0.20000e5*_t24*_t5 - _t25*_t9 + (0.1e1 / 0.4e1)*_t27*_t58 - 0.1e1 / 0.10000e5*_t35 + _t39*_t60 - _t39*_t67 + (0.1e1 / 0.6e1)*_t49*_t51 - 0.1e1 / 0.4e1*_t53*_t54 - 0.1e1 / 0.20000e5*_t54*_t55 + _t60*_t68 + (0.1e1 / 0.4e1)*_t65*_t66 - _t67*_t68 + (0.1e1 / 0.4e1)*_t69*_t70 + _t71*_t73 + _t71*_t77;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.1e1 / 0.625000000000000e15)*_t10*_t48 + (0.3e1 / 0.5000000e7)*_t11 - _t15*_t65 + _t16*_t20*((0.3e1 / 0.62500000000e11)*_t1*_t2 - _t59 - 0.1e1 / 0.625000000000000e15*_t81 - (0.525e3 / 0.128e3)/pow(rs, 0.11e2 / 0.4e1)) + (0.2e1 / 0.3e1)*_t19*_t34*_t49*_t50 + _t2*_t38*_t56*_t83 + 0.8e1*_t2*_t74 + (0.3e1 / 0.3125000e7)*_t21*_t37 - 0.1e1 / 0.31250000000e11*_t21*_t81 + (0.1e1 / 0.25000000e8)*_t24 + _t28*_t34*_t44*_t83 + _t29*_t49 + (0.1e1 / 0.10000e5)*_t30*_t6 - 0.1e1 / 0.12500000000e11*_t31 - 0.3e1 / 0.1250e4*_t32 + (0.1e1 / 0.25000000e8)*_t33*_t41 - _t33*_t5*_t80 + (0.1e1 / 0.3e1)*_t33*_t63*_t66 - 0.1e1 / 0.375000000000e12*_t37*_t47 - 0.1e1 / 0.625e3*_t37*_t74 + (0.2e1 / 0.3e1)*_t38*_t66*_t69 + _t39*_t84 - 0.9e1 / 0.2500e4*_t40 + _t42*_t71*(-0.3e1 / 0.12500000e8*_t16 + (0.75e2 / 0.16e2)*_t61 + (0.1e1 / 0.62500000000e11)*_t62) + _t43*_t93*(-_t1*_t59 + (0.3e1 / 0.5000e4)*_t2 - 0.75e2 / 0.8e1*_t36) + _t45*_t63*_t88 - 0.9e1 / 0.2500e4*_t46 + (0.1e1 / 0.50000000e8)*_t5*_t54 - _t53*_t58 - 0.1e1 / 0.7500e4*_t53*_t79 - _t55*_t57*_t80 + _t64*_t82 - _t64*_t85 + _t68*_t84 - _t69*_t80 + 0.2e1*_t72*_t76*_t93 + _t73*_t89 + _t77*_t89 - 0.4e1 / 0.3e1*_t79/pow(rs, 0.6e1) + _t86*_t87 - _t86*_t90 + _t86*_t92 + _t87*_t91 - _t90*_t91 + _t91*_t92 + _t43*_t71*_t76*(-0.50e2*_t17 + (0.1e1 / 0.1250e4)*_t2*rs)/pow(_t3, 0.5e1) + _t14*_t78/((_t12 * _t12 * _t12 * _t12)*pow(rs, 0.7e1));
  out[4] = d4f_drs4;
#endif
}

static inline void w20_DF_z1(const xc_func_type *p, double rs, double cfterm, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = xc_expm1(-_t2);
  const double _t4 = (M_PI * M_PI);
  const double _t5 = M_LN2;
  const double _t6 = (0.1e1 / ((0.1e1 - _t5)));
  const double _t7 = _t4*_t6;
  const double _t8 = 0.4e1*_t7;
  const double _t9 = _t3*_t8;
  const double _t10 = exp(-_t2 - _t8*((0.1e1 / 0.6e1)*_t5 - 0.049917000000000003 - 0.90154267736969573/_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t3 + 0.1e1;
  const double _t12 = _t11*_t7;
  const double _t13 = (0.1e1 / 0.1250e4)*_t12;
  const double _t14 = _t13*rs;
  const double _t15 = (0.1e1 / 0.5000e4)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _t1*_t12;
  const double _t17 = (0.1e1 / 0.6250000e7)*_t16;
  const double _t18 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = (rs * rs * rs);
  const double _t20 = (0.1e1 / 0.31250000000e11)*_t12*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = (rs * rs * rs * rs);
#endif

  const double f = _t10 + _t9*cfterm;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dcfterm = _t9;
  out[1] = df_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dcfterm2 = 0;
  out[2] = d2f_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dcfterm3 = 0;
  out[3] = d3f_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dcfterm4 = 0;
  out[4] = d4f_dcfterm4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*cfterm - _t15*rs;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dcfterm = -_t14;
  out[6] = d2f_drs_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dcfterm2 = 0;
  out[7] = d3f_drs_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dcfterm3 = 0;
  out[8] = d4f_drs_dcfterm3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t13*cfterm - _t15 + _t17*cfterm + (0.1e1 / 0.25000000e8)*_t18;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dcfterm = -_t13 + _t17;
  out[10] = d3f_drs2_dcfterm;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dcfterm2 = 0;
  out[11] = d4f_drs2_dcfterm2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.1e1 / 0.125000000000e12*_t10*_t19 + (0.3e1 / 0.25000000e8)*_t10*rs + (0.3e1 / 0.6250000e7)*_t11*_t4*_t6*cfterm*rs - _t20*cfterm;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dcfterm = (0.3e1 / 0.6250000e7)*_t11*_t4*_t6*rs - _t20;
  out[13] = d4f_drs3_dcfterm;
  const double d4f_drs4 = (0.1e1 / 0.625000000000000e15)*_t10*_t21 + (0.3e1 / 0.25000000e8)*_t10 + (0.1e1 / 0.156250000000000e15)*_t12*_t21*cfterm + (0.3e1 / 0.6250000e7)*_t12*cfterm - 0.3e1 / 0.15625000000e11*_t16*cfterm - 0.3e1 / 0.62500000000e11*_t18;
  out[14] = d4f_drs4;
#endif
}

static inline void w20_E_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = xc_expm1(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = (M_PI * M_PI);
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t5 = _t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t2 + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.0012000000000000001*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t1*_t7;
#endif

  const double f = 6.0*_t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t8*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t8 + 2.4000000000000003e-7*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 7.2000000000000009e-7*_t3*_t4*_t6*rs - 4.8000000000000009e-11*_t7*(rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 9.600000000000003e-15*_t7*(rs * rs * rs * rs) + 7.2000000000000009e-7*_t7 - 2.8800000000000004e-10*_t9;
  out[4] = d4f_drs4;
#endif
}

static inline void w20_G_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / (rs));
  const double _t2 = xc_log1p(_t1);
  const double _t3 = (0.1e1 / 0.24e2)*_t2;
  const double _t4 = (rs * rs);
  const double _t5 = exp(-0.1e1 / 0.10000e5*_t4);
  const double _t6 = _t5*rs;
  const double _t7 = _t5 + 0.10e2*pow(rs, 0.5e1 / 0.4e1);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t11 = -0.12e2*M_LN2 + 0.1e1 / 0.2e1 + (0.13e2 / 0.12e2)*(M_PI * M_PI);
  const double _t12 = _t10*_t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t14 = _t13*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t12*_t5;
  const double _t16 = _t15*_t8;
  const double _t17 = _t4*_t5;
  const double _t18 = _t13*_t2;
  const double _t19 = _t17*_t18;
  const double _t20 = _t1 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t16*_t21;
  const double _t23 = _t1*_t22;
  const double _t24 = pow(rs, 0.1e1 / 0.4e1);
  const double _t25 = -0.25e2 / 0.2e1*_t24 + (0.1e1 / 0.5000e4)*_t5*rs;
  const double _t26 = (0.1e1 / (_t7 * _t7));
  const double _t27 = _t12*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t3*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = (rs * rs * rs);
  const double _t31 = _t30*_t5;
  const double _t32 = (0.1e1 / (_t30));
  const double _t33 = (0.1e1 / (_t20 * _t20));
  const double _t34 = (0.1e1 / 0.12e2)*_t2;
  const double _t35 = _t15*_t26;
  const double _t36 = _t25*_t35;
  const double _t37 = pow(rs, -0.3e1 / 0.4e1);
  const double _t38 = (0.1e1 / 0.25000000e8)*_t17;
  const double _t39 = -0.25e2 / 0.8e1*_t37 - _t38 + (0.1e1 / 0.5000e4)*_t5;
  const double _t40 = _t27*_t29;
  const double _t41 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t42 = -0.25e2*_t24 + (0.1e1 / 0.2500e4)*_t5*rs;
  const double _t43 = _t41*_t42;
  const double _t44 = _t25*_t43;
  const double _t45 = _t12*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = (rs * rs * rs * rs);
  const double _t47 = pow(rs, 0.5e1);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t50 = (0.1e1 / (_t46));
  const double _t51 = _t16*_t33;
  const double _t52 = (0.1e1 / (_t4));
  const double _t53 = _t21*_t36;
  const double _t54 = _t2*_t28;
  const double _t55 = _t2*_t35;
  const double _t56 = (0.1e1 / 0.8e1)*_t39;
  const double _t57 = pow(rs, -0.7e1 / 0.4e1);
  const double _t58 = (0.3e1 / 0.25000000e8)*_t5;
  const double _t59 = (0.1e1 / 0.125000000000e12)*_t31 + (0.75e2 / 0.32e2)*_t57 - _t58*rs;
  const double _t60 = _t15*_t2;
  const double _t61 = _t39*_t43;
  const double _t62 = _t12*_t6;
  const double _t63 = _t34*_t62;
  const double _t64 = -0.1e1 / 0.12500000e8*_t17 - 0.25e2 / 0.4e1*_t37 + (0.1e1 / 0.2500e4)*_t5;
  const double _t65 = _t41*_t64;
  const double _t66 = _t25*_t45;
  const double _t67 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t68 = -0.75e2 / 0.2e1*_t24 + (0.3e1 / 0.5000e4)*_t5*rs;
  const double _t69 = _t67*_t68;
  const double _t70 = _t42*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _t16*_t49;
  const double _t72 = (0.1e1 / 0.100000000e9)*_t31;
  const double _t73 = (0.1e1 / 0.6e1)*_t25*_t60;
  const double _t74 = _t56*_t62;
  const double _t75 = _t42*_t66;
#endif

  const double f = -_t14*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t16*_t3 + (0.1e1 / 0.120000e6)*_t19 + (0.1e1 / 0.24e2)*_t23 - _t28*_t29;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.12e2)*_t1*_t10*_t11*_t21*_t25*_t26*_t5*_t9 + (0.1e1 / 0.60000e5)*_t10*_t11*_t2*_t25*_t26*_t4*_t5*_t9 + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t5*_t8*_t9*rs + (0.1e1 / 0.24e2)*_t10*_t11*_t32*_t33*_t5*_t8*_t9 - 0.1e1 / 0.600000000e9*_t18*_t31 - 0.1e1 / 0.60000e5*_t22 - _t34*_t36 - _t39*_t40 - _t44*_t45;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.1e1 / 0.8e1)*_t1*_t10*_t11*_t21*_t25*_t41*_t42*_t5*_t9 + (0.1e1 / 0.8e1)*_t1*_t10*_t11*_t21*_t26*_t39*_t5*_t9 + (0.3e1 / 0.40000e5)*_t10*_t11*_t2*_t25*_t26*_t5*_t9*rs + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t25*_t4*_t41*_t42*_t5*_t9 + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t26*_t39*_t4*_t5*_t9 + (0.1e1 / 0.3000000000000e13)*_t10*_t11*_t2*_t46*_t5*_t8*_t9 + (0.1e1 / 0.40000e5)*_t10*_t11*_t2*_t5*_t8*_t9 + (0.1e1 / 0.200000000e9)*_t10*_t11*_t21*_t5*_t8*_t9*rs + (0.1e1 / 0.8e1)*_t10*_t11*_t25*_t26*_t32*_t33*_t5*_t9 + (0.1e1 / 0.12e2)*_t10*_t11*_t48*_t49*_t5*_t8*_t9 - 0.1e1 / 0.100000000e9*_t19 - 0.1e1 / 0.40000e5*_t23 - 0.1e1 / 0.200000000e9*_t31*_t54 - _t40*_t59 - 0.1e1 / 0.8e1*_t44*_t60 - 0.1e1 / 0.8e1*_t50*_t51 - 0.1e1 / 0.40000e5*_t51*_t52 - 0.1e1 / 0.20000e5*_t53 - _t55*_t56 - _t61*_t63 - _t65*_t66 - _t66*_t70;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = (0.1e1 / 0.6e1)*_t1*_t10*_t11*_t21*_t25*_t41*_t5*_t64*_t9 + (0.1e1 / 0.6e1)*_t1*_t10*_t11*_t21*_t25*_t42*_t5*_t67*_t68*_t9 + (0.1e1 / 0.6e1)*_t1*_t10*_t11*_t21*_t26*_t5*_t59*_t9 + (0.1e1 / 0.3e1)*_t1*_t10*_t11*_t21*_t39*_t41*_t42*_t5*_t9 + (0.1e1 / 0.100000000e9)*_t1*_t10*_t11*_t33*_t5*_t8*_t9 - 0.1e1 / 0.10000e5*_t1*_t53 + (0.1e1 / 0.750000000000e12)*_t10*_t11*_t2*_t25*_t26*_t46*_t5*_t9 + (0.1e1 / 0.10000e5)*_t10*_t11*_t2*_t25*_t26*_t5*_t9 + (0.1e1 / 0.30000e5)*_t10*_t11*_t2*_t25*_t4*_t41*_t5*_t64*_t9 + (0.1e1 / 0.30000e5)*_t10*_t11*_t2*_t25*_t4*_t42*_t5*_t67*_t68*_t9 + (0.3e1 / 0.20000e5)*_t10*_t11*_t2*_t25*_t41*_t42*_t5*_t9*rs + (0.3e1 / 0.20000e5)*_t10*_t11*_t2*_t26*_t39*_t5*_t9*rs + (0.1e1 / 0.30000e5)*_t10*_t11*_t2*_t26*_t4*_t5*_t59*_t9 + (0.1e1 / 0.300000000000e12)*_t10*_t11*_t2*_t30*_t5*_t8*_t9 + (0.1e1 / 0.15000e5)*_t10*_t11*_t2*_t39*_t4*_t41*_t42*_t5*_t9 + (0.1e1 / 0.50000000e8)*_t10*_t11*_t21*_t25*_t26*_t5*_t9*rs + (0.1e1 / 0.50000000e8)*_t10*_t11*_t21*_t5*_t8*_t9 + (0.1e1 / 0.3e1)*_t10*_t11*_t25*_t26*_t48*_t49*_t5*_t9 + (0.1e1 / 0.4e1)*_t10*_t11*_t25*_t32*_t33*_t41*_t42*_t5*_t9 + (0.1e1 / 0.4e1)*_t10*_t11*_t26*_t32*_t33*_t39*_t5*_t9 + (0.1e1 / 0.20000e5)*_t10*_t11*_t32*_t33*_t5*_t8*_t9 + (0.1e1 / 0.2e1)*_t10*_t11*_t33*_t48*_t5*_t8*_t9 + (0.1e1 / 0.4e1)*_t10*_t11*_t5*_t8*_t9/((_t20 * _t20 * _t20 * _t20)*pow(rs, 0.7e1)) - _t12*_t2*_t44*_t72 - 0.1e1 / 0.750000000000e12*_t13*_t17*_t21 - 0.1e1 / 0.40000000e8*_t14*_t2 - 0.1e1 / 0.10000e5*_t15*_t21*_t44 - 0.1e1 / 0.15000000000000000e17*_t16*_t2*_t47 - _t2*_t27*_t39*_t72 - 0.1e1 / 0.8e1*_t2*_t43*_t59*_t62 - _t2*_t65*_t74 - _t2*_t70*_t74 - 0.1e1 / 0.10000e5*_t21*_t35*_t39 - _t25*_t63*_t64*_t69 - 0.1e1 / 0.2e1*_t33*_t36*_t50 - 0.1e1 / 0.10000e5*_t33*_t36*_t52 - _t38*_t54 - _t40*((0.3e1 / 0.62500000000e11)*_t4*_t5 - 0.1e1 / 0.625000000000000e15*_t46*_t5 - _t58 - (0.525e3 / 0.128e3)/pow(rs, 0.11e2 / 0.4e1)) - _t41*_t66*((0.1e1 / 0.62500000000e11)*_t31 + (0.75e2 / 0.16e2)*_t57 - 0.3e1 / 0.12500000e8*_t6) - 0.1e1 / 0.15000e5*_t50*_t71 - 0.1e1 / 0.6e1*_t55*_t59 - 0.1e1 / 0.3e1*_t60*_t61 - _t65*_t73 - _t67*_t75*(-0.75e2 / 0.8e1*_t37 - _t4*_t58 + (0.3e1 / 0.5000e4)*_t5) - _t68*_t75*(-0.50e2*_t24 + (0.1e1 / 0.1250e4)*_t5*rs)/pow(_t7, 0.5e1) - _t70*_t73 - 0.2e1 / 0.3e1*_t71/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(na);
  const double _t4 = (0.1e1 / 0.2e1)*_t1/(_t2*_t3);
  double _hc0[5];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, _t4, _hc0);
  double _hc1[5];
  w20_E_z0(p, _t4, _hc1);
  double _hc2[5];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, _t4, _hc2);
  double _hc3[5];
  w20_G_z0(p, _t4, _hc3);

  const double zk = _hc3[0] - 0.1e1 / 0.2e1*(0.1e1 - M_LN2)*xc_log1p((0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_t2*_t3 + (0.2e1 / 0.3e1)*sqrt(0.3e1)*sqrt(M_PI)*_hc1[0]*sqrt(na) + (0.2e1 / 0.3e1)*(M_CBRTPI * M_CBRTPI)*_hc2[0]*_t1*(POW_1_3(na) * POW_1_3(na)))/(M_PI * M_PI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t5;
  const double _t7 = sqrt(na);
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1;
  const double _t14 = (0.1e1 / 0.2e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t16 = (0.1e1 / 0.9e1)/_t9;
  double _hc0[5];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, _t6, _hc0);
  double _hc1[5];
  w20_E_z0(p, _t6, _hc1);
  double _hc2[5];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, _t6, _hc2);
  double _hc3[5];
  w20_G_z0(p, _t6, _hc3);
  const double _t8 = sqrt(0.3e1)*sqrt(M_PI)*_hc1[0];
  const double _t10 = (M_CBRTPI * M_CBRTPI)*_hc2[0];
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = (0.2e1 / 0.3e1)*_t10*_t3*_t9 + (0.1e1 / 0.3e1)*_t12*_t4 + (0.2e1 / 0.3e1)*_t7*_t8;
  const double _t15 = _hc3[0] - _t14*xc_log1p(_t13);

  const double zk = _t15;
  const double dF_dna = _t15 + na*(-0.1e1 / 0.6e1*_hc3[1]*_t2*_t3/(na * POW_1_3(na)) - _t14*(-0.1e1 / 0.3e1*_hc0[1]/na - 0.1e1 / 0.9e1*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_hc1[1]/pow(na, 0.5e1 / 0.6e1) - _hc2[1]*_t11*_t16 + (0.4e1 / 0.9e1)*_t10*_t5 + _t12*_t16 + (0.1e1 / 0.3e1)*_t8/_t7)/(_t13 + 0.1e1));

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

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t5;
  const double _t7 = sqrt(na);
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = (M_CBRTPI * M_CBRTPI);
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t14 = _t1*_t13;
  const double _t17 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t20 = (0.1e1 / (na * POW_1_3(na)));
  const double _t21 = _t2*_t3;
  const double _t26 = (0.1e1 / 0.9e1)/_t9;
  const double _t27 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na));
  double _hc0[5];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, _t6, _hc0);
  double _hc1[5];
  w20_E_z0(p, _t6, _hc1);
  double _hc2[5];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, _t6, _hc2);
  double _hc3[5];
  w20_G_z0(p, _t6, _hc3);
  const double _t8 = sqrt(0.3e1)*sqrt(M_PI)*_hc1[0];
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = _t11*_t3;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = (0.2e1 / 0.3e1)*_t12*_t9 + (0.1e1 / 0.3e1)*_t15*_t4 + (0.2e1 / 0.3e1)*_t7*_t8;
  const double _t19 = _hc3[0] - _t18*xc_log1p(_t16);
  const double _t22 = _hc3[1]*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = _t16 + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t28 = M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*_hc1[1]*_t27;
  const double _t29 = -0.1e1 / 0.3e1*_hc0[1]/na - _hc2[1]*_t14*_t26 + (0.4e1 / 0.9e1)*_t11*_t5 + _t15*_t26 - 0.1e1 / 0.9e1*_t28/pow(na, 0.5e1 / 0.6e1) + (0.1e1 / 0.3e1)*_t8/_t7;
  const double _t30 = _t25*_t29;

  const double zk = _t19;
  const double dF_dna = _t19 + na*(-_t18*_t30 - 0.1e1 / 0.6e1*_t23);
  const double d2F_dna2 = -_t17*_t30 - 0.1e1 / 0.3e1*_t23 + na*((0.1e1 / 0.36e2)*_hc3[2]*_t13/(_t10*(na * na * POW_1_3(na) * POW_1_3(na))) - _t18*_t25*((0.2e1 / 0.9e1)*_hc0[1]*_t32 + (0.1e1 / 0.18e2)*_hc0[2]*_t21*_t31 + (0.1e1 / 0.18e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[2]/(_t27*pow(na, 0.13e2 / 0.6e1)) + (0.1e1 / 0.9e1)*_hc2[2]*_t32 - 0.4e1 / 0.27e2*_t12*_t20 - 0.2e1 / 0.27e2*_t15/(na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.27e2)*_t28/pow(na, 0.11e2 / 0.6e1) - 0.1e1 / 0.6e1*_t8/pow(na, 0.3e1 / 0.2e1)) + _t18*(_t29 * _t29)/(_t24 * _t24) + (0.2e1 / 0.9e1)*_t22*_t31);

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

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t5;
  const double _t7 = sqrt(na);
  const double _t8 = sqrt(0.3e1);
  const double _t9 = sqrt(M_PI);
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (M_CBRTPI * M_CBRTPI);
  const double _t15 = (0.2e1 / 0.3e1)*_t3;
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = _t1*_t16;
  const double _t20 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t23 = _t3/(na * POW_1_3(na));
  const double _t28 = (0.1e1 / (na));
  const double _t29 = (0.1e1 / (_t7));
  const double _t31 = (0.1e1 / (_t12));
  const double _t32 = (0.1e1 / 0.9e1)*_t31;
  const double _t33 = pow(na, -0.5e1 / 0.6e1);
  const double _t34 = M_CBRT2;
  const double _t35 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t36 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = _t3*_t40;
  const double _t42 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = _t16/_t13;
  const double _t46 = (0.1e1 / (na * na));
  const double _t56 = _t3/(na * na * na * POW_1_3(na));
  const double _t57 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = (0.1e1 / (na * na * na));
  double _hc0[5];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, _t6, _hc0);
  double _hc1[5];
  w20_E_z0(p, _t6, _hc1);
  double _hc2[5];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, _t6, _hc2);
  double _hc3[5];
  w20_G_z0(p, _t6, _hc3);
  const double _t10 = _hc1[0]*_t8*_t9;
  const double _t11 = (0.2e1 / 0.3e1)*_t10;
  const double _t14 = _hc2[0]*_t13;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = _t11*_t7 + _t12*_t14*_t15 + (0.1e1 / 0.3e1)*_t18*_t4;
  const double _t22 = _hc3[0] - _t21*xc_log1p(_t19);
  const double _t24 = _hc3[1]*_t2;
  const double _t25 = _t23*_t24;
  const double _t26 = _t19 + 0.1e1;
  const double _t27 = (0.1e1 / (_t26));
  const double _t30 = _t14*_t5;
  const double _t37 = _hc1[1]*_t34*_t35*_t36;
  const double _t38 = -0.1e1 / 0.3e1*_hc0[1]*_t28 - _hc2[1]*_t17*_t32 + (0.1e1 / 0.3e1)*_t10*_t29 + _t18*_t32 + (0.4e1 / 0.9e1)*_t30 - 0.1e1 / 0.9e1*_t33*_t37;
  const double _t39 = _t27*_t38;
  const double _t44 = _hc3[2]*_t43;
  const double _t45 = _t42*_t44;
  const double _t47 = _hc0[2]*_t2;
  const double _t48 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[2]/_t36;
  const double _t49 = (0.2e1 / 0.9e1)*_hc0[1]*_t46 + (0.1e1 / 0.9e1)*_hc2[2]*_t46 - 0.1e1 / 0.6e1*_t10/pow(na, 0.3e1 / 0.2e1) - 0.4e1 / 0.27e2*_t14*_t23 - 0.2e1 / 0.27e2*_t18/(na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.27e2)*_t37/pow(na, 0.11e2 / 0.6e1) + (0.1e1 / 0.18e2)*_t41*_t47 + (0.1e1 / 0.18e2)*_t48/pow(na, 0.13e2 / 0.6e1);
  const double _t50 = _t21*_t27;
  const double _t51 = (0.1e1 / (_t26 * _t26));
  const double _t52 = -_t38;
  const double _t53 = _t51*_t52;
  const double _t54 = _t21*_t38;
  const double _t55 = _t20*_t49;

  const double zk = _t22;
  const double dF_dna = _t22 + na*(-_t21*_t39 - 0.1e1 / 0.6e1*_t25);
  const double d2F_dna2 = -_t20*_t39 - 0.1e1 / 0.3e1*_t25 + na*((0.2e1 / 0.9e1)*_t24*_t41 + (0.1e1 / 0.36e2)*_t45 - _t49*_t50 - _t53*_t54);
  const double d3F_dna3 = _t15*_t24*_t40 - 0.3e1 / 0.2e1*_t20*_t38*_t53 - 0.3e1 / 0.2e1*_t27*_t55 + (0.1e1 / 0.12e2)*_t45 + na*(-0.1e1 / 0.36e2*_hc3[3]/(M_PI*(na * na * na * na)) - 0.14e2 / 0.27e2*_t24*_t56 - 0.1e1 / 0.9e1*_t44*_t57 + _t49*_t51*_t54 - _t50*((0.10e2 / 0.81e2)*_hc0[0]*_t1*_t16*_t42 - 0.10e2 / 0.27e2*_hc0[1]*_t58 - 0.1e1 / 0.108e3*_hc0[3]*_t43*_t57 + (0.1e1 / 0.4e1)*_hc1[0]*_t8*_t9/pow(na, 0.5e1 / 0.2e1) - 0.1e1 / 0.54e2*_hc1[3]*_t8/(_t9*pow(na, 0.7e1 / 0.2e1)) + (0.16e2 / 0.81e2)*_hc2[0]*_t13*_t3*_t40 + (0.2e1 / 0.81e2)*_hc2[1]*_t1*_t16*_t42 - 0.2e1 / 0.9e1*_hc2[2]*_t58 - 0.1e1 / 0.54e2*_hc2[3]*_t2*_t56 - 0.13e2 / 0.324e3*_t37/pow(na, 0.17e2 / 0.6e1) - 0.1e1 / 0.6e1*_t47*_t56 - 0.5e1 / 0.36e2*_t48/pow(na, 0.19e2 / 0.6e1)) - _t53*_t55 - _t52*_t54*((0.2e1 / 0.3e1)*_hc0[1]*_t28 + (0.2e1 / 0.9e1)*_hc1[1]*_t33*_t34*_t35*_t36 + (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t16*_t31 - _t11*_t29 - 0.2e1 / 0.9e1*_t18*_t31 - 0.8e1 / 0.9e1*_t30)/(_t26 * _t26 * _t26));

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

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = POW_1_3(na);
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t5;
  const double _t7 = sqrt(na);
  const double _t8 = sqrt(0.3e1);
  const double _t9 = sqrt(M_PI);
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (M_CBRTPI * M_CBRTPI);
  const double _t14 = (0.2e1 / 0.3e1)*_t3;
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = _t1*_t15;
  const double _t20 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t23 = (0.1e1 / (na * POW_1_3(na)));
  const double _t24 = _t23*_t3;
  const double _t29 = (0.1e1 / (na));
  const double _t32 = (0.1e1 / (_t11));
  const double _t33 = (0.1e1 / 0.9e1)*_t32;
  const double _t35 = pow(na, -0.5e1 / 0.6e1);
  const double _t36 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t37 = M_CBRT2;
  const double _t38 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t39 = _t37*_t38;
  const double _t43 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t44 = _t3*_t43;
  const double _t45 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (0.1e1 / (_t12));
  const double _t47 = _t15*_t46;
  const double _t50 = (0.1e1 / (na * na));
  const double _t53 = pow(na, -0.3e1 / 0.2e1);
  const double _t56 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * na));
  const double _t71 = (0.1e1 / (M_PI));
  const double _t73 = _t3/(na * na * na * POW_1_3(na));
  const double _t75 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = (0.1e1 / (na * na * na));
  const double _t78 = pow(na, -0.7e1 / 0.2e1);
  const double _t93 = pow(na, -0.5e1);
  const double _t94 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t95 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t96 = _t3*_t94;
  double _hc0[5];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, _t6, _hc0);
  double _hc1[5];
  w20_E_z0(p, _t6, _hc1);
  double _hc2[5];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, _t6, _hc2);
  double _hc3[5];
  w20_G_z0(p, _t6, _hc3);
  const double _t10 = _hc1[0]*_t8*_t9;
  const double _t13 = _hc2[0]*_t12;
  const double _t17 = _hc0[0]*_t16;
  const double _t18 = (0.1e1 / 0.3e1)*_t17;
  const double _t19 = (0.2e1 / 0.3e1)*_t10*_t7 + _t11*_t13*_t14 + _t18*_t4;
  const double _t22 = _hc3[0] - _t21*xc_log1p(_t19);
  const double _t25 = _hc3[1]*_t2;
  const double _t26 = _t24*_t25;
  const double _t27 = _t19 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t30 = _t10/_t7;
  const double _t31 = _t13*_t5;
  const double _t34 = _hc2[1]*_t16;
  const double _t40 = _hc1[1]*_t36*_t39;
  const double _t41 = -0.1e1 / 0.3e1*_hc0[1]*_t29 + _t17*_t33 + (0.1e1 / 0.3e1)*_t30 + (0.4e1 / 0.9e1)*_t31 - _t33*_t34 - 0.1e1 / 0.9e1*_t35*_t40;
  const double _t42 = _t28*_t41;
  const double _t48 = _hc3[2]*_t47;
  const double _t49 = _t45*_t48;
  const double _t51 = _hc0[1]*_t50;
  const double _t52 = _hc2[2]*_t50;
  const double _t54 = _hc0[2]*_t2;
  const double _t55 = _t44*_t54;
  const double _t57 = _t40/pow(na, 0.11e2 / 0.6e1);
  const double _t58 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[2]/_t36;
  const double _t59 = _t58/pow(na, 0.13e2 / 0.6e1);
  const double _t60 = -0.1e1 / 0.6e1*_t10*_t53 - 0.4e1 / 0.27e2*_t13*_t24 - 0.2e1 / 0.27e2*_t17*_t56 + (0.2e1 / 0.9e1)*_t51 + (0.1e1 / 0.9e1)*_t52 + (0.1e1 / 0.18e2)*_t55 + (0.1e1 / 0.27e2)*_t57 + (0.1e1 / 0.18e2)*_t59;
  const double _t61 = _t21*_t28;
  const double _t62 = (0.1e1 / (_t27 * _t27));
  const double _t63 = -_t41;
  const double _t64 = _t62*_t63;
  const double _t65 = _t21*_t41;
  const double _t66 = _t20*_t60;
  const double _t67 = (0.3e1 / 0.2e1)*_t66;
  const double _t68 = (0.3e1 / 0.2e1)*_t64;
  const double _t69 = _t20*_t41;
  const double _t72 = _hc3[3]*_t70*_t71;
  const double _t74 = _t25*_t73;
  const double _t76 = _t48*_t75;
  const double _t79 = _hc1[3]*_t8/_t9;
  const double _t80 = _hc2[3]*_t2;
  const double _t81 = _hc0[3]*_t47;
  const double _t82 = -0.10e2 / 0.81e2*_hc0[0]*_t1*_t15*_t45 + (0.10e2 / 0.27e2)*_hc0[1]*_t77 - 0.1e1 / 0.4e1*_hc1[0]*_t8*_t9/pow(na, 0.5e1 / 0.2e1) - 0.16e2 / 0.81e2*_hc2[0]*_t12*_t3*_t43 - 0.2e1 / 0.81e2*_hc2[1]*_t1*_t15*_t45 + (0.2e1 / 0.9e1)*_hc2[2]*_t77 + (0.13e2 / 0.324e3)*_t40/pow(na, 0.17e2 / 0.6e1) + (0.1e1 / 0.6e1)*_t54*_t73 + (0.5e1 / 0.36e2)*_t58/pow(na, 0.19e2 / 0.6e1) + (0.1e1 / 0.54e2)*_t73*_t80 + (0.1e1 / 0.108e3)*_t75*_t81 + (0.1e1 / 0.54e2)*_t78*_t79;
  const double _t83 = -_t82;
  const double _t84 = _t64*_t66;
  const double _t85 = -_t60;
  const double _t86 = _t62*_t85;
  const double _t87 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t88 = (0.2e1 / 0.3e1)*_hc0[1]*_t29 + (0.2e1 / 0.9e1)*_hc1[1]*_t35*_t36*_t37*_t38 + (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t15*_t32 - 0.2e1 / 0.9e1*_t17*_t32 - 0.2e1 / 0.3e1*_t30 - 0.8e1 / 0.9e1*_t31;
  const double _t89 = _t87*_t88;
  const double _t90 = _t63*_t89;
  const double _t91 = _t20*_t83;
  const double _t92 = _t69*_t89;
  const double _t97 = _t63*_t65;

  const double zk = _t22;
  const double dF_dna = _t22 + na*(-_t21*_t42 - 0.1e1 / 0.6e1*_t26);
  const double d2F_dna2 = -_t20*_t42 - 0.1e1 / 0.3e1*_t26 + na*((0.2e1 / 0.9e1)*_t25*_t44 + (0.1e1 / 0.36e2)*_t49 - _t60*_t61 - _t64*_t65);
  const double d3F_dna3 = _t14*_t25*_t43 - _t28*_t67 + (0.1e1 / 0.12e2)*_t49 - _t68*_t69 + na*(-_t61*_t83 - _t65*_t86 - _t65*_t90 - 0.1e1 / 0.36e2*_t72 - 0.14e2 / 0.27e2*_t74 - 0.1e1 / 0.9e1*_t76 - _t84);
  const double d4F_dna4 = -0.2e1*_t28*_t91 - 0.2e1*_t63*_t92 - 0.2e1*_t69*_t86 - 0.1e1 / 0.9e1*_t72 - 0.56e2 / 0.27e2*_t74 - 0.4e1 / 0.9e1*_t76 - 0.4e1*_t84 + na*((0.140e3 / 0.81e2)*_hc3[1]*_t2*_t3*_t94 + (0.40e2 / 0.81e2)*_hc3[2]*_t15*_t46*_t95 + (0.2e1 / 0.9e1)*_hc3[3]*_t71*_t93 + (0.1e1 / 0.216e3)*_hc3[4]*_t3/((M_PI * M_CBRTPI)*(na * na * na * na * na * POW_1_3(na))) - _t61*((0.80e2 / 0.81e2)*_hc0[1]*_t70 + (0.1e1 / 0.108e3)*_hc0[4]*_t71*_t93 + (0.1e1 / 0.324e3)*_hc1[4]*_t39/(pow(M_PI, 0.5e1 / 0.6e1)*pow(na, 0.29e2 / 0.6e1)) + (0.52e2 / 0.81e2)*_hc2[2]*_t70 + (0.1e1 / 0.324e3)*_hc2[4]*_t47*_t95 - 0.5e1 / 0.8e1*_t10*_t78 - 0.112e3 / 0.243e3*_t13*_t73 - 0.80e2 / 0.243e3*_t17*_t75 - 0.8e1 / 0.81e2*_t34*_t75 + (0.35e2 / 0.486e3)*_t40/pow(na, 0.23e2 / 0.6e1) + (0.50e2 / 0.81e2)*_t54*_t96 + (0.149e3 / 0.324e3)*_t58/pow(na, 0.25e2 / 0.6e1) + (0.1e1 / 0.9e1)*_t79/pow(na, 0.9e1 / 0.2e1) + (0.8e1 / 0.81e2)*_t80*_t96 + (0.5e1 / 0.81e2)*_t81*_t95) - _t62*_t65*_t82 - _t67*_t86 - _t67*_t90 - _t68*_t91 - _t85*_t92 - _t87*_t97*((0.4e1 / 0.27e2)*_hc0[0]*_t1*_t15*_t56 + (0.1e1 / 0.3e1)*_hc1[0]*_t53*_t8*_t9 + (0.8e1 / 0.27e2)*_hc2[0]*_t12*_t23*_t3 - 0.4e1 / 0.9e1*_t51 - 0.2e1 / 0.9e1*_t52 - 0.1e1 / 0.9e1*_t55 - 0.2e1 / 0.27e2*_t57 - 0.1e1 / 0.9e1*_t59) - _t88*_t97*(_hc0[1]*_t29 + (0.1e1 / 0.3e1)*_hc1[1]*_t35*_t36*_t37*_t38 + (0.1e1 / 0.3e1)*_hc2[1]*_t1*_t15*_t32 - _t18*_t32 - _t30 - 0.4e1 / 0.3e1*_t31)/(_t27 * _t27 * _t27 * _t27));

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

  double _hc0[5];
  w20_a0(p, 0, _hc0);
  double _hc1[5];
  w20_cx(p, 0, _hc1);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = na + nb;
  const double _t4 = POW_1_3(_t3);
  const double _t5 = (0.1e1 / 0.2e1)*_t1/(_t2*_t4);
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = M_CBRT3*_t6*_t7;
  const double _t9 = (na - nb)/_t3;
  const double _t10 = (0.2e1 / 0.3e1)*sqrt(0.3e1)*sqrt(M_PI)*sqrt(_t3);
  const double _t11 = (0.2e1 / 0.3e1)*_t1*(POW_1_3(_t3) * POW_1_3(_t3))*_t7;
  const double _t12 = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t2*_t4;
  double _hc2[35];
  w20_DF(p, _t5, 0, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[15];
  w20_E(p, _t5, 0, _hc3);
  double _hc4[35];
  w20_DF(p, _t5, 0, -0.9e1 / 0.40e2*_t8, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, _t9, _hc5);
  double _hc6[5];
  opz_pow_n_4_3(p, -_t9, _hc6);
  double _hc7[15];
  w20_G(p, _t5, 0, _hc7);
  double _hc8[5];
  w20_a0(p, 0.1e1, _hc8);
  double _hc9[5];
  w20_cx(p, 0.1e1, _hc9);
  double _hc10[35];
  w20_DF(p, _t5, 0.1e1, -_hc9[0] - 0.90000000000000002, _hc10);
  double _hc11[15];
  w20_E(p, _t5, 0.1e1, _hc11);
  double _hc12[35];
  w20_DF(p, _t5, 0.1e1, -0.9e1 / 0.80e2*_t8*(0.2e1*_t6 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold))), _hc12);
  double _hc13[15];
  w20_G(p, _t5, 0.1e1, _hc13);
  const double _t13 = (0.1e1 / 0.2e1)*_hc0[0]*xc_log1p(_hc2[0]*_t12 + _hc3[0]*_t10 + _hc4[0]*_t11);

  const double zk = _hc7[0] - _t13 + (_hc5[0] + _hc6[0] - 0.2e1)*(_hc13[0] - _hc7[0] - 0.1e1 / 0.2e1*_hc8[0]*xc_log1p(_hc10[0]*_t12 + _hc11[0]*_t10 + _hc12[0]*_t11) + _t13)/(-0.2e1 + 0.2e1*M_CBRT2);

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

  double _hc0[5];
  w20_a0(p, 0, _hc0);
  double _hc1[5];
  w20_cx(p, 0, _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t2*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = M_CBRT3*_t8*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t4));
  const double _t13 = _t11*_t12;
  const double _t14 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t16 = sqrt(_t4);
  const double _t17 = (0.2e1 / 0.3e1)*_t16;
  const double _t19 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t20 = (0.2e1 / 0.3e1)*_t19*_t3;
  const double _t21 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1;
  const double _t23 = (0.1e1 / 0.3e1)*_t5;
  const double _t25 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t28 = M_CBRT2;
  const double _t29 = (0.1e1 / ((0.2e1*_t28 - 0.2e1)));
  const double _t37 = (0.1e1 / (_t4 * _t4));
  const double _t38 = -_t11*_t37;
  const double _t39 = -_t12;
  const double _t40 = _t11*_t37;
  const double _t41 = (0.1e1 / 0.3e1)*_t12;
  const double _t42 = (0.1e1 / 0.3e1)/_t16;
  const double _t43 = (0.4e1 / 0.9e1)*_t6;
  const double _t44 = (0.1e1 / 0.9e1)/_t19;
  const double _t45 = _t21*_t44;
  const double _t46 = (0.1e1 / 0.9e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t28/pow(_t4, 0.5e1 / 0.6e1);
  const double _t47 = (0.1e1 / 0.6e1)*_t2*_t3/(_t4 * POW_1_3(_t4));
  double _hc2[35];
  w20_DF(p, _t7, 0, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[15];
  w20_E(p, _t7, 0, _hc3);
  double _hc4[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*_t10, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, _t13, _hc5);
  double _hc6[5];
  opz_pow_n_4_3(p, -_t13, _hc6);
  double _hc7[15];
  w20_G(p, _t7, 0, _hc7);
  double _hc8[5];
  w20_a0(p, 0.1e1, _hc8);
  double _hc9[5];
  w20_cx(p, 0.1e1, _hc9);
  double _hc10[35];
  w20_DF(p, _t7, 0.1e1, -_hc9[0] - 0.90000000000000002, _hc10);
  double _hc11[15];
  w20_E(p, _t7, 0.1e1, _hc11);
  double _hc12[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.80e2*_t10*(0.2e1*_t8 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold))), _hc12);
  double _hc13[15];
  w20_G(p, _t7, 0.1e1, _hc13);
  const double _t15 = _hc3[0]*_t14;
  const double _t18 = _hc4[0]*_t9;
  const double _t22 = _hc2[0]*_t21;
  const double _t24 = _t15*_t17 + _t18*_t20 + _t22*_t23;
  const double _t26 = _t25*xc_log1p(_t24);
  const double _t27 = _hc5[0] + _hc6[0] - 0.2e1;
  const double _t30 = _hc11[0]*_t14;
  const double _t31 = _hc12[0]*_t9;
  const double _t32 = _hc10[0]*_t21;
  const double _t33 = _t17*_t30 + _t20*_t31 + _t23*_t32;
  const double _t34 = (0.1e1 / 0.2e1)*_hc8[0];
  const double _t35 = _hc13[0] - _hc7[0] + _t26 - _t34*xc_log1p(_t33);
  const double _t36 = _hc7[0] - _t26 + _t27*_t29*_t35;
  const double _t48 = _hc7[5]*_t47 + _t25*(-_hc2[15]*_t41 - _hc3[5]*_t46 - _hc4[15]*_t45 + _t15*_t42 + _t18*_t43 + _t22*_t44)/(_t24 + 0.1e1);
  const double _t49 = -_t27*_t29*(-_hc13[5]*_t47 - _t34*(-_hc10[15]*_t41 - _hc11[5]*_t46 - _hc12[15]*_t45 + _t30*_t42 + _t31*_t43 + _t32*_t44)/(_t33 + 0.1e1) + _t48) + _t48;

  const double zk = _t36;
  const double dF_dna = _t36 + _t4*(_t29*_t35*(_hc5[1]*(_t12 + _t38) + _hc6[1]*(_t39 + _t40)) - _t49);
  const double dF_dnb = _t36 + _t4*(_t29*_t35*(_hc5[1]*(_t38 + _t39) + _hc6[1]*(_t12 + _t40)) - _t49);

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

  double _hc0[5];
  w20_a0(p, 0, _hc0);
  double _hc1[5];
  w20_cx(p, 0, _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t2*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = M_CBRT3*_t8*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t4));
  const double _t13 = _t11*_t12;
  const double _t14 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t16 = sqrt(_t4);
  const double _t17 = (0.2e1 / 0.3e1)*_t16;
  const double _t20 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t21 = (0.2e1 / 0.3e1)*_t20;
  const double _t22 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t23 = _t1*_t22;
  const double _t25 = (0.1e1 / 0.3e1)*_t5;
  const double _t27 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t30 = M_CBRT2;
  const double _t31 = (0.1e1 / ((0.2e1*_t30 - 0.2e1)));
  const double _t41 = (0.1e1 / (_t4 * _t4));
  const double _t42 = -_t11*_t41;
  const double _t43 = _t12 + _t42;
  const double _t44 = -_t12;
  const double _t45 = _t11*_t41;
  const double _t46 = _t44 + _t45;
  const double _t48 = (0.1e1 / 0.3e1)*_t12;
  const double _t49 = (0.1e1 / 0.3e1)/_t16;
  const double _t50 = (0.4e1 / 0.9e1)*_t6;
  const double _t51 = (0.1e1 / 0.9e1)/_t20;
  const double _t52 = _t23*_t51;
  const double _t53 = (0.1e1 / 0.9e1)/pow(_t4, 0.5e1 / 0.6e1);
  const double _t54 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t55 = pow(0.3e1, 0.5e1 / 0.6e1)*_t30*_t54;
  const double _t60 = _t2*_t3;
  const double _t62 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t63 = (0.1e1 / 0.6e1)*_t62;
  const double _t73 = _t12 + _t45;
  const double _t74 = _t42 + _t44;
  const double _t76 = 0.2e1*_t41;
  const double _t77 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t78 = 0.2e1*na - 0.2e1*nb;
  const double _t79 = -_t77*_t78;
  const double _t82 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t83 = (0.2e1 / 0.9e1)*_t82;
  const double _t85 = (0.1e1 / 0.36e2)*_t22/((_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4))*_t9);
  const double _t89 = (0.2e1 / 0.9e1)*_t41;
  const double _t90 = (0.1e1 / 0.9e1)*_t41;
  const double _t91 = (0.1e1 / 0.6e1)/pow(_t4, 0.3e1 / 0.2e1);
  const double _t92 = (0.1e1 / 0.18e2)*_t60*_t82;
  const double _t93 = (0.4e1 / 0.27e2)*_t62;
  const double _t94 = (0.2e1 / 0.27e2)/(_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t95 = (0.1e1 / 0.27e2)/pow(_t4, 0.11e2 / 0.6e1);
  const double _t96 = (0.1e1 / 0.18e2)*pow(0.3e1, 0.1e1 / 0.6e1)*_t8/(pow(_t4, 0.13e2 / 0.6e1)*_t54);
  const double _t103 = 0.2e1*_t11*_t77;
  double _hc2[35];
  w20_DF(p, _t7, 0, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[15];
  w20_E(p, _t7, 0, _hc3);
  double _hc4[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*_t10, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, _t13, _hc5);
  double _hc6[5];
  opz_pow_n_4_3(p, -_t13, _hc6);
  double _hc7[15];
  w20_G(p, _t7, 0, _hc7);
  double _hc8[5];
  w20_a0(p, 0.1e1, _hc8);
  double _hc9[5];
  w20_cx(p, 0.1e1, _hc9);
  double _hc10[35];
  w20_DF(p, _t7, 0.1e1, -_hc9[0] - 0.90000000000000002, _hc10);
  double _hc11[15];
  w20_E(p, _t7, 0.1e1, _hc11);
  double _hc12[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.80e2*_t10*(0.2e1*_t8 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold))), _hc12);
  double _hc13[15];
  w20_G(p, _t7, 0.1e1, _hc13);
  const double _t15 = _hc3[0]*_t14;
  const double _t18 = _hc4[0]*_t9;
  const double _t19 = _t18*_t3;
  const double _t24 = _hc2[0]*_t23;
  const double _t26 = _t15*_t17 + _t19*_t21 + _t24*_t25;
  const double _t28 = _t27*xc_log1p(_t26);
  const double _t29 = _hc5[0] + _hc6[0] - 0.2e1;
  const double _t32 = _hc11[0]*_t14;
  const double _t33 = _hc12[0]*_t9;
  const double _t34 = _t3*_t33;
  const double _t35 = _hc10[0]*_t23;
  const double _t36 = _t17*_t32 + _t21*_t34 + _t25*_t35;
  const double _t37 = (0.1e1 / 0.2e1)*_hc8[0];
  const double _t38 = _hc13[0] - _hc7[0] + _t28 - _t37*xc_log1p(_t36);
  const double _t39 = _t31*_t38;
  const double _t40 = _hc7[0] - _t28 + _t29*_t39;
  const double _t47 = _hc5[1]*_t43 + _hc6[1]*_t46;
  const double _t56 = _hc11[5]*_t55;
  const double _t57 = -_hc10[15]*_t48 - _hc12[15]*_t52 + _t32*_t49 + _t33*_t50 + _t35*_t51 - _t53*_t56;
  const double _t58 = _t36 + 0.1e1;
  const double _t59 = _t37/_t58;
  const double _t61 = _hc13[5]*_t60;
  const double _t64 = _t26 + 0.1e1;
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = _hc3[5]*_t55;
  const double _t67 = -_hc2[15]*_t48 - _hc4[15]*_t52 + _t15*_t49 + _t18*_t50 + _t24*_t51 - _t53*_t66;
  const double _t68 = _t65*_t67;
  const double _t69 = _hc7[5]*_t60;
  const double _t70 = _t27*_t68 + _t63*_t69;
  const double _t71 = -_t57*_t59 - _t61*_t63 + _t70;
  const double _t72 = -_t29*_t31*_t71 + _t70;
  const double _t75 = _hc5[1]*_t74 + _hc6[1]*_t73;
  const double _t80 = _t31*_t71;
  const double _t81 = _t47*_t80;
  const double _t84 = _t69*_t83;
  const double _t86 = _hc7[9]*_t85;
  const double _t87 = -_t67;
  const double _t88 = _t27/(_t64 * _t64);
  const double _t97 = _t27*_t65*(_hc2[15]*_t89 + _hc2[25]*_t92 + _hc3[9]*_t96 + _hc4[25]*_t90 - _t15*_t91 - _t19*_t93 - _t24*_t94 + _t66*_t95);
  const double _t98 = _t29*_t31;
  const double _t99 = -_t67*_t87*_t88 + _t84 + _t86 - _t97 + _t98*(_hc13[9]*_t85 + _t37*(_t57 * _t57)/(_t58 * _t58) - _t59*(_hc10[15]*_t89 + _hc10[25]*_t92 + _hc11[9]*_t96 + _hc12[25]*_t90 - _t32*_t91 - _t34*_t93 - _t35*_t94 + _t56*_t95) + _t61*_t83 - _t84 - _t86 - (_t87 * _t87)*_t88 + _t97);
  const double _t100 = _t39*_t47;
  const double _t101 = -_hc0[0]*_t68 - 0.1e1 / 0.3e1*_t62*_t69 + 0.2e1*_t71*_t98;
  const double _t102 = _t75*_t80;
  const double _t104 = _t39*_t75;

  const double zk = _t40;
  const double dF_dna = _t4*(_t31*_t38*_t47 - _t72) + _t40;
  const double dF_dnb = _t4*(_t31*_t38*_t75 - _t72) + _t40;
  const double d2F_dna2 = 0.2e1*_t100 + _t101 + _t4*(_t39*(_hc5[1]*(-_t76 + _t77*_t78) + _hc5[2]*(_t46 * _t46) + _hc6[1]*(_t76 + _t79) + _hc6[2]*(_t46 * _t46)) + 0.2e1*_t81 + _t99);
  const double d2F_dna_dnb = _t100 + _t101 + _t104 + _t4*(_t102 + _t39*(_hc5[1]*_t103 + _hc5[2]*_t43*_t74 - _hc6[1]*_t103 + _hc6[2]*_t46*_t73) + _t81 + _t99);
  const double d2F_dnb2 = _t101 + 0.2e1*_t104 + _t4*(0.2e1*_t102 + _t39*(_hc5[1]*(_t76 + _t77*_t78) + _hc5[2]*(_t73 * _t73) + _hc6[1]*(-_t76 + _t79) + _hc6[2]*(_t73 * _t73)) + _t99);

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

  double _hc0[5];
  w20_a0(p, 0, _hc0);
  double _hc1[5];
  w20_cx(p, 0, _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t2*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = M_CBRT3*_t8*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t4));
  const double _t13 = _t11*_t12;
  const double _t14 = sqrt(0.3e1);
  const double _t15 = sqrt(M_PI);
  const double _t16 = _t14*_t15;
  const double _t18 = sqrt(_t4);
  const double _t19 = (0.2e1 / 0.3e1)*_t18;
  const double _t21 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t22 = (0.2e1 / 0.3e1)*_t3;
  const double _t23 = _t21*_t22;
  const double _t24 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t25 = _t1*_t24;
  const double _t27 = (0.1e1 / 0.3e1)*_t5;
  const double _t29 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t32 = M_CBRT2;
  const double _t33 = (0.1e1 / ((0.2e1*_t32 - 0.2e1)));
  const double _t42 = (0.1e1 / (_t4 * _t4));
  const double _t43 = -_t11*_t42;
  const double _t44 = _t12 + _t43;
  const double _t45 = -_t12;
  const double _t46 = _t11*_t42;
  const double _t47 = _t45 + _t46;
  const double _t49 = (0.1e1 / 0.3e1)*_t12;
  const double _t50 = (0.1e1 / (_t18));
  const double _t51 = (0.1e1 / 0.3e1)*_t50;
  const double _t52 = (0.4e1 / 0.9e1)*_t6;
  const double _t53 = (0.1e1 / (_t21));
  const double _t54 = (0.1e1 / 0.9e1)*_t53;
  const double _t55 = pow(_t4, -0.5e1 / 0.6e1);
  const double _t56 = (0.1e1 / 0.9e1)*_t55;
  const double _t57 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t58 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t59 = _t32*_t57*_t58;
  const double _t65 = _t3/(_t4 * POW_1_3(_t4));
  const double _t66 = (0.1e1 / 0.6e1)*_t65;
  const double _t76 = _t12 + _t46;
  const double _t77 = _t43 + _t45;
  const double _t79 = -_t47;
  const double _t80 = (_t79 * _t79);
  const double _t81 = 0.2e1*_t42;
  const double _t82 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t83 = 0.2e1*na - 0.2e1*nb;
  const double _t84 = -_t81 + _t82*_t83;
  const double _t85 = -_t82*_t83;
  const double _t86 = _t81 + _t85;
  const double _t87 = (_t47 * _t47);
  const double _t93 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t94 = _t3*_t93;
  const double _t95 = (0.2e1 / 0.9e1)*_t94;
  const double _t97 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t98 = (0.1e1 / 0.36e2)*_t97;
  const double _t99 = _t24/_t9;
  const double _t110 = (0.2e1 / 0.9e1)*_t42;
  const double _t111 = (0.1e1 / 0.9e1)*_t42;
  const double _t112 = (0.1e1 / 0.6e1)/pow(_t4, 0.3e1 / 0.2e1);
  const double _t114 = (0.1e1 / 0.18e2)*_t94;
  const double _t115 = (0.4e1 / 0.27e2)*_t65;
  const double _t116 = (0.2e1 / 0.27e2)/(_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t117 = (0.1e1 / 0.27e2)/pow(_t4, 0.11e2 / 0.6e1);
  const double _t118 = pow(0.3e1, 0.1e1 / 0.6e1)*_t8/_t58;
  const double _t120 = (0.1e1 / 0.18e2)/pow(_t4, 0.13e2 / 0.6e1);
  const double _t135 = 0.2e1*_t82;
  const double _t143 = (_t76 * _t76);
  const double _t144 = _t81 + _t82*_t83;
  const double _t145 = -_t81 + _t85;
  const double _t146 = -_t76;
  const double _t147 = (_t146 * _t146);
  const double _t151 = 0.6e1*_t82;
  const double _t152 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t153 = 0.6e1*na - 0.6e1*nb;
  const double _t154 = -_t152*_t153;
  const double _t155 = -_t152*_t153;
  const double _t156 = 0.4e1*_t42;
  const double _t157 = 0.4e1*na - 0.4e1*nb;
  const double _t158 = -_t157*_t82;
  const double _t159 = (0.10e2 / 0.27e2)*_t82;
  const double _t160 = (0.2e1 / 0.9e1)*_t82;
  const double _t161 = (0.1e1 / 0.54e2)*_t14/(_t15*pow(_t4, 0.7e1 / 0.2e1));
  const double _t162 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t163 = _t3/(_t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t164 = (0.1e1 / 0.6e1)*_t163;
  const double _t165 = (0.1e1 / 0.54e2)*_t163*_t2;
  const double _t166 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t167 = (0.1e1 / 0.108e3)*_t166*_t99;
  const double _t168 = (0.13e2 / 0.324e3)/pow(_t4, 0.17e2 / 0.6e1);
  const double _t169 = (0.5e1 / 0.36e2)/pow(_t4, 0.19e2 / 0.6e1);
  const double _t170 = (0.1e1 / 0.36e2)*_t152/M_PI;
  const double _t171 = (0.2e1 / 0.3e1)*_t50;
  const double _t172 = (0.8e1 / 0.9e1)*_t6;
  const double _t173 = (0.2e1 / 0.9e1)*_t53;
  const double _t174 = (0.14e2 / 0.27e2)*_t163;
  const double _t176 = (0.1e1 / 0.9e1)*_t166;
  const double _t182 = 0.4e1*_t11*_t82;
  const double _t187 = 0.6e1*_t11*_t152;
  double _hc2[35];
  w20_DF(p, _t7, 0, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[15];
  w20_E(p, _t7, 0, _hc3);
  double _hc4[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*_t10, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, _t13, _hc5);
  double _hc6[5];
  opz_pow_n_4_3(p, -_t13, _hc6);
  double _hc7[15];
  w20_G(p, _t7, 0, _hc7);
  double _hc8[5];
  w20_a0(p, 0.1e1, _hc8);
  double _hc9[5];
  w20_cx(p, 0.1e1, _hc9);
  double _hc10[35];
  w20_DF(p, _t7, 0.1e1, -_hc9[0] - 0.90000000000000002, _hc10);
  double _hc11[15];
  w20_E(p, _t7, 0.1e1, _hc11);
  double _hc12[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.80e2*_t10*(0.2e1*_t8 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold))), _hc12);
  double _hc13[15];
  w20_G(p, _t7, 0.1e1, _hc13);
  const double _t17 = _hc3[0]*_t16;
  const double _t20 = _hc4[0]*_t9;
  const double _t26 = _hc2[0]*_t25;
  const double _t28 = _t17*_t19 + _t20*_t23 + _t26*_t27;
  const double _t30 = _t29*xc_log1p(_t28);
  const double _t31 = _hc5[0] + _hc6[0] - 0.2e1;
  const double _t34 = _hc11[0]*_t16;
  const double _t35 = _hc12[0]*_t9;
  const double _t36 = _hc10[0]*_t25;
  const double _t37 = _t19*_t34 + _t23*_t35 + _t27*_t36;
  const double _t38 = (0.1e1 / 0.2e1)*_hc8[0];
  const double _t39 = _hc13[0] - _hc7[0] + _t30 - _t38*xc_log1p(_t37);
  const double _t40 = _t33*_t39;
  const double _t41 = _hc7[0] - _t30 + _t31*_t40;
  const double _t48 = _hc5[1]*_t44 + _hc6[1]*_t47;
  const double _t60 = _hc11[5]*_t59;
  const double _t61 = -_hc10[15]*_t49 - _hc12[15]*_t25*_t54 + _t34*_t51 + _t35*_t52 + _t36*_t54 - _t56*_t60;
  const double _t62 = _t37 + 0.1e1;
  const double _t63 = _t38/_t62;
  const double _t64 = _hc13[5]*_t2;
  const double _t67 = _t28 + 0.1e1;
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _hc3[5]*_t59;
  const double _t70 = -_hc2[15]*_t49 - _hc4[15]*_t25*_t54 + _t17*_t51 + _t20*_t52 + _t26*_t54 - _t56*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _hc7[5]*_t2;
  const double _t73 = _t29*_t71 + _t66*_t72;
  const double _t74 = -_t61*_t63 - _t64*_t66 + _t73;
  const double _t75 = -_t31*_t33*_t74 + _t73;
  const double _t78 = _hc5[1]*_t77 + _hc6[1]*_t76;
  const double _t88 = _hc5[1]*_t84 + _hc5[2]*_t80 + _hc6[1]*_t86 + _hc6[2]*_t87;
  const double _t89 = _t40*_t88;
  const double _t90 = _t33*_t74;
  const double _t91 = _t48*_t90;
  const double _t92 = 0.2e1*_t91;
  const double _t96 = _t72*_t95;
  const double _t100 = _hc13[9]*_t99;
  const double _t101 = _hc7[9]*_t99;
  const double _t102 = _t101*_t98;
  const double _t103 = -_t70;
  const double _t104 = (_t103 * _t103);
  const double _t105 = (0.1e1 / (_t67 * _t67));
  const double _t106 = _t105*_t29;
  const double _t107 = (0.1e1 / (_t62 * _t62));
  const double _t108 = -_t61;
  const double _t109 = (_t108 * _t108)*_t38;
  const double _t113 = _hc2[25]*_t2;
  const double _t119 = _hc3[9]*_t118;
  const double _t121 = _hc2[15]*_t110 + _hc4[25]*_t111 - _t112*_t17 + _t113*_t114 - _t115*_t20 - _t116*_t26 + _t117*_t69 + _t119*_t120;
  const double _t122 = _t29*_t68;
  const double _t123 = _t121*_t122;
  const double _t124 = _hc10[25]*_t2;
  const double _t125 = _hc11[9]*_t118;
  const double _t126 = _hc10[15]*_t110 + _hc12[25]*_t111 - _t112*_t34 + _t114*_t124 - _t115*_t35 - _t116*_t36 + _t117*_t60 + _t120*_t125;
  const double _t127 = _t100*_t98 - _t102 - _t104*_t106 + _t107*_t109 + _t123 - _t126*_t63 + _t64*_t95 - _t96;
  const double _t128 = _t31*_t33;
  const double _t129 = _t127*_t128;
  const double _t130 = _t106*_t70;
  const double _t131 = _t102 - _t103*_t130 - _t123 + _t129 + _t96;
  const double _t132 = _t40*_t48;
  const double _t133 = -_hc0[0]*_t71 + 0.2e1*_t128*_t74 - 0.1e1 / 0.3e1*_t65*_t72;
  const double _t134 = _t78*_t90;
  const double _t136 = _hc5[1]*_t135;
  const double _t137 = _hc6[1]*_t135;
  const double _t138 = _hc5[2]*_t44;
  const double _t139 = _hc6[2]*_t47;
  const double _t140 = _t11*_t136 - _t11*_t137 + _t138*_t77 + _t139*_t76;
  const double _t141 = _t140*_t40;
  const double _t142 = _t40*_t78;
  const double _t148 = _hc5[1]*_t144 + _hc5[2]*_t147 + _hc6[1]*_t145 + _hc6[2]*_t143;
  const double _t149 = _t148*_t40;
  const double _t150 = 0.2e1*_t134;
  const double _t175 = _t29*((0.2e1 / 0.3e1)*_hc2[15]*_t12 + (0.2e1 / 0.9e1)*_hc3[5]*_t32*_t55*_t57*_t58 + (0.2e1 / 0.9e1)*_hc4[15]*_t1*_t24*_t53 - _t17*_t171 - _t172*_t20 - _t173*_t26)/(_t67 * _t67 * _t67);
  const double _t177 = _hc0[0]*_t121;
  const double _t178 = _t103*_t105;
  const double _t179 = _hc7[12]*_t170 + _t101*_t176 - _t121*_t130 + _t122*((0.10e2 / 0.81e2)*_hc2[0]*_t1*_t24*_t97 - _hc2[15]*_t159 - _hc2[31]*_t167 + (0.1e1 / 0.4e1)*_hc3[0]*_t14*_t15*_t162 - _hc3[12]*_t161 + (0.16e2 / 0.81e2)*_hc4[0]*_t3*_t9*_t93 + (0.2e1 / 0.81e2)*_hc4[15]*_t1*_t24*_t97 - _hc4[25]*_t160 - _hc4[31]*_t165 - _t113*_t164 - _t119*_t169 - _t168*_t69) + _t174*_t72 + _t177*_t178;
  const double _t180 = _t103*_t175*_t70 + _t179 - _t31*_t33*(-_hc13[12]*_t170 - _hc8[0]*_t107*_t108*_t126 - _t100*_t176 - _t104*_t175 + _t107*_t126*_t38*_t61 + _t109*((0.2e1 / 0.3e1)*_hc10[15]*_t12 + (0.2e1 / 0.9e1)*_hc11[5]*_t32*_t55*_t57*_t58 + (0.2e1 / 0.9e1)*_hc12[15]*_t1*_t24*_t53 - _t171*_t34 - _t172*_t35 - _t173*_t36)/(_t62 * _t62 * _t62) - _t174*_t64 + _t179 - _t63*((0.10e2 / 0.81e2)*_hc10[0]*_t1*_t24*_t97 - _hc10[15]*_t159 - _hc10[31]*_t167 + (0.1e1 / 0.4e1)*_hc11[0]*_t14*_t15*_t162 - _hc11[12]*_t161 + (0.16e2 / 0.81e2)*_hc12[0]*_t3*_t9*_t93 + (0.2e1 / 0.81e2)*_hc12[15]*_t1*_t24*_t97 - _hc12[25]*_t160 - _hc12[31]*_t165 - _t124*_t164 - _t125*_t169 - _t168*_t60));
  const double _t181 = -0.3e1 / 0.2e1*_hc0[0]*_t178*_t70 + (0.1e1 / 0.12e2)*_t101*_t97 + 0.3e1*_t129 - 0.3e1 / 0.2e1*_t177*_t68 + _t22*_t72*_t93;
  const double _t183 = _hc6[2]*_t76;
  const double _t184 = _hc5[2]*_t77;
  const double _t185 = -0.2e1*_t140*_t33*_t74 + _t180;
  const double _t186 = 0.2e1*_t141 + _t181;

  const double zk = _t41;
  const double dF_dna = _t4*(_t33*_t39*_t48 - _t75) + _t41;
  const double dF_dnb = _t4*(_t33*_t39*_t78 - _t75) + _t41;
  const double d2F_dna2 = 0.2e1*_t132 + _t133 + _t4*(_t131 + _t89 + _t92);
  const double d2F_dna_dnb = _t132 + _t133 + _t142 + _t4*(_t131 + _t134 + _t141 + _t91);
  const double d2F_dnb2 = _t133 + 0.2e1*_t142 + _t4*(_t131 + _t149 + _t150);
  const double d3F_dna3 = _t181 + _t4*(0.3e1*_t127*_t33*_t48 - _t180 + _t33*_t39*(_hc5[1]*(_t151 + _t154) + _hc5[3]*(_t79 * _t79 * _t79) + _hc6[1]*(-_t151 - _t155) + _hc6[3]*(_t47 * _t47 * _t47) + _t138*_t84 + _t138*(-_t156 + _t157*_t82) + _t139*_t86 + _t139*(_t156 + _t158)) + 0.3e1*_t33*_t74*_t88) + 0.3e1*_t89 + 0.6e1*_t91;
  const double d3F_dna2_dnb = _t150 + _t186 + _t4*(0.2e1*_t127*_t33*_t48 + _t127*_t33*_t78 - _t185 + _t33*_t39*(_hc5[1]*(_t135 + _t154) + _hc5[3]*_t77*_t80 + _hc6[1]*(-_t135 - _t155) + _hc6[3]*_t76*_t87 + _t138*_t182 - _t139*_t182 + _t183*_t86 + _t184*_t84) + _t33*_t74*_t88) + _t89 + 0.4e1*_t91;
  const double d3F_dna_dnb2 = 0.4e1*_t134 + _t149 + _t186 + _t4*(_t127*_t33*_t48 + 0.2e1*_t127*_t33*_t78 + _t148*_t33*_t74 - _t185 + _t33*_t39*(-_hc5[1]*_t187 + _hc5[3]*_t147*_t44 + _hc6[1]*_t187 + _hc6[3]*_t143*_t47 - _t136 + _t137 + _t138*_t144 + _t139*_t145 - _t182*_t183 + _t182*_t184)) + _t92;
  const double d3F_dnb3 = 0.6e1*_t134 + 0.3e1*_t149 + _t181 + _t4*(0.3e1*_t127*_t33*_t78 + 0.3e1*_t148*_t33*_t74 - _t180 + _t33*_t39*(_hc5[1]*(-_t151 + _t154) + _hc5[3]*(_t146 * _t146 * _t146) + _hc6[1]*(_t151 + _t152*_t153) + _hc6[3]*(_t76 * _t76 * _t76) + _t144*_t184 + _t145*_t183 + _t183*(-_t156 + _t158) + _t184*(_t156 + _t157*_t82)));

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

  double _hc0[5];
  w20_a0(p, 0, _hc0);
  double _hc1[5];
  w20_cx(p, 0, _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t3/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t2*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = M_CBRT3*_t8*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t4));
  const double _t13 = _t11*_t12;
  const double _t14 = sqrt(0.3e1);
  const double _t15 = sqrt(M_PI);
  const double _t16 = _t14*_t15;
  const double _t18 = sqrt(_t4);
  const double _t19 = (0.2e1 / 0.3e1)*_t18;
  const double _t21 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t22 = (0.2e1 / 0.3e1)*_t3;
  const double _t23 = _t21*_t22;
  const double _t24 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t25 = _t1*_t24;
  const double _t27 = (0.1e1 / 0.3e1)*_t5;
  const double _t29 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t32 = M_CBRT2;
  const double _t33 = (0.1e1 / ((0.2e1*_t32 - 0.2e1)));
  const double _t42 = (0.1e1 / (_t4 * _t4));
  const double _t43 = -_t11*_t42;
  const double _t44 = _t12 + _t43;
  const double _t45 = -_t12;
  const double _t46 = _t11*_t42;
  const double _t47 = _t45 + _t46;
  const double _t49 = _t16/_t18;
  const double _t51 = (0.4e1 / 0.9e1)*_t6;
  const double _t52 = (0.1e1 / (_t21));
  const double _t53 = (0.1e1 / 0.9e1)*_t52;
  const double _t55 = pow(_t4, -0.5e1 / 0.6e1);
  const double _t56 = (0.1e1 / 0.9e1)*_t55;
  const double _t57 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t58 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t59 = _t32*_t58;
  const double _t60 = _t57*_t59;
  const double _t66 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t67 = _t3*_t66;
  const double _t68 = (0.1e1 / 0.6e1)*_t67;
  const double _t80 = _t12 + _t46;
  const double _t81 = _t43 + _t45;
  const double _t83 = -_t47;
  const double _t84 = (_t83 * _t83);
  const double _t85 = 0.2e1*_t42;
  const double _t86 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t87 = 0.2e1*na - 0.2e1*nb;
  const double _t88 = -_t85 + _t86*_t87;
  const double _t89 = -_t86*_t87;
  const double _t90 = _t85 + _t89;
  const double _t91 = (_t47 * _t47);
  const double _t97 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t98 = _t3*_t97;
  const double _t99 = (0.2e1 / 0.9e1)*_t98;
  const double _t101 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t102 = (0.1e1 / 0.36e2)*_t101;
  const double _t103 = _t24/_t9;
  const double _t114 = (0.2e1 / 0.9e1)*_t42;
  const double _t115 = (0.1e1 / 0.9e1)*_t42;
  const double _t116 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t117 = (0.1e1 / 0.6e1)*_t116;
  const double _t119 = (0.1e1 / 0.18e2)*_t98;
  const double _t120 = (0.4e1 / 0.27e2)*_t67;
  const double _t121 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t122 = (0.2e1 / 0.27e2)*_t121;
  const double _t123 = pow(_t4, -0.11e2 / 0.6e1);
  const double _t124 = (0.1e1 / 0.27e2)*_t123;
  const double _t125 = pow(0.3e1, 0.1e1 / 0.6e1)*_t8/_t57;
  const double _t127 = pow(_t4, -0.13e2 / 0.6e1);
  const double _t128 = (0.1e1 / 0.18e2)*_t127;
  const double _t143 = 0.2e1*_t86;
  const double _t151 = (_t80 * _t80);
  const double _t152 = _t85 + _t86*_t87;
  const double _t153 = -_t85;
  const double _t154 = _t153 + _t89;
  const double _t155 = -_t80;
  const double _t156 = (_t155 * _t155);
  const double _t160 = (_t83 * _t83 * _t83);
  const double _t161 = 0.6e1*_t86;
  const double _t162 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t163 = 0.6e1*na - 0.6e1*nb;
  const double _t164 = -_t163;
  const double _t165 = _t162*_t164;
  const double _t166 = _t161 + _t165;
  const double _t167 = -_t162*_t163;
  const double _t168 = -_t161 - _t167;
  const double _t169 = (_t47 * _t47 * _t47);
  const double _t170 = 0.4e1*_t42;
  const double _t171 = 0.4e1*na - 0.4e1*nb;
  const double _t172 = -_t170 + _t171*_t86;
  const double _t173 = -_t171*_t86;
  const double _t174 = _t170 + _t173;
  const double _t176 = (0.10e2 / 0.27e2)*_t86;
  const double _t177 = (0.2e1 / 0.9e1)*_t86;
  const double _t178 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t179 = (0.1e1 / 0.54e2)*_t178;
  const double _t180 = _t14/_t15;
  const double _t182 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t183 = _t3/(_t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t184 = (0.1e1 / 0.6e1)*_t183;
  const double _t185 = (0.1e1 / 0.54e2)*_t183;
  const double _t187 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t188 = (0.1e1 / 0.108e3)*_t187;
  const double _t190 = (0.13e2 / 0.324e3)/pow(_t4, 0.17e2 / 0.6e1);
  const double _t191 = (0.5e1 / 0.36e2)/pow(_t4, 0.19e2 / 0.6e1);
  const double _t194 = (0.1e1 / (M_PI));
  const double _t196 = (0.1e1 / 0.36e2)*_t162;
  const double _t197 = (0.8e1 / 0.9e1)*_t6;
  const double _t198 = (0.2e1 / 0.9e1)*_t52;
  const double _t204 = (0.14e2 / 0.27e2)*_t183;
  const double _t211 = (0.1e1 / 0.9e1)*_t187;
  const double _t228 = (0.3e1 / 0.2e1)*_hc0[0];
  const double _t231 = _t143 + _t165;
  const double _t232 = -_t143 - _t167;
  const double _t233 = 0.4e1*_t86;
  const double _t244 = 0.6e1*_t162;
  const double _t246 = _t11*_t233;
  const double _t250 = (_t80 * _t80 * _t80);
  const double _t251 = -_t161 + _t165;
  const double _t252 = _t161 + _t162*_t163;
  const double _t253 = (_t155 * _t155 * _t155);
  const double _t254 = -_t170 + _t173;
  const double _t255 = _t170 + _t171*_t86;
  const double _t257 = 0.24e2*_t162;
  const double _t258 = pow(_t4, -0.5e1);
  const double _t259 = 0.24e2*na - 0.24e2*nb;
  const double _t260 = -_t258*_t259;
  const double _t261 = -_t258*_t259;
  const double _t262 = _t11*_t143;
  const double _t263 = _t153 + _t262;
  const double _t264 = 0.12e2*_t86;
  const double _t265 = 0.12e2*na - 0.12e2*nb;
  const double _t266 = -_t162*_t265;
  const double _t267 = -_t162*_t265;
  const double _t268 = 0.6e1*_t42;
  const double _t271 = _t164*_t86;
  const double _t277 = (0.2e1 / 0.9e1)*_t258;
  const double _t279 = (0.1e1 / 0.216e3)*_t3/((M_PI * M_CBRTPI)*(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t281 = _t3/(_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t282 = (0.140e3 / 0.81e2)*_t281;
  const double _t284 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t285 = (0.40e2 / 0.81e2)*_t284;
  const double _t287 = (0.4e1 / 0.9e1)*_t42;
  const double _t288 = (0.1e1 / 0.9e1)*_t98;
  const double _t289 = (0.2e1 / 0.27e2)*_t123;
  const double _t290 = (0.1e1 / 0.9e1)*_t127;
  const double _t292 = (0.80e2 / 0.81e2)*_t162;
  const double _t293 = (0.52e2 / 0.81e2)*_t162;
  const double _t294 = (0.1e1 / 0.108e3)*_t194*_t258;
  const double _t295 = (0.1e1 / 0.9e1)/pow(_t4, 0.9e1 / 0.2e1);
  const double _t296 = (0.5e1 / 0.8e1)*_t178;
  const double _t297 = (0.50e2 / 0.81e2)*_t281;
  const double _t298 = (0.8e1 / 0.81e2)*_t281;
  const double _t299 = (0.112e3 / 0.243e3)*_t183;
  const double _t300 = (0.5e1 / 0.81e2)*_t284;
  const double _t301 = (0.1e1 / 0.324e3)*_t103*_t284;
  const double _t302 = (0.80e2 / 0.243e3)*_t187;
  const double _t303 = (0.8e1 / 0.81e2)*_t187;
  const double _t304 = (0.1e1 / 0.324e3)*_t59/(pow(M_PI, 0.5e1 / 0.6e1)*pow(_t4, 0.29e2 / 0.6e1));
  const double _t305 = (0.35e2 / 0.486e3)/pow(_t4, 0.23e2 / 0.6e1);
  const double _t306 = (0.149e3 / 0.324e3)/pow(_t4, 0.25e2 / 0.6e1);
  const double _t310 = (0.4e1 / 0.3e1)*_t6;
  const double _t311 = (0.1e1 / 0.3e1)*_t52;
  const double _t319 = 0.2e1*_hc0[0];
  const double _t329 = 0.12e2*_t162;
  const double _t330 = _t11*_t161;
  const double _t345 = 0.8e1*(_t11 * _t11)/pow(_t4, 0.6e1);
  const double _t346 = _t11*_t329;
  const double _t347 = 0.8e1*_t11*_t86;
  const double _t348 = 0.24e2*_t258;
  const double _t354 = 0.18e2*_t11*_t162;
  const double _t358 = _t262 + _t85;
  double _hc2[35];
  w20_DF(p, _t7, 0, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[15];
  w20_E(p, _t7, 0, _hc3);
  double _hc4[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*_t10, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, _t13, _hc5);
  double _hc6[5];
  opz_pow_n_4_3(p, -_t13, _hc6);
  double _hc7[15];
  w20_G(p, _t7, 0, _hc7);
  double _hc8[5];
  w20_a0(p, 0.1e1, _hc8);
  double _hc9[5];
  w20_cx(p, 0.1e1, _hc9);
  double _hc10[35];
  w20_DF(p, _t7, 0.1e1, -_hc9[0] - 0.90000000000000002, _hc10);
  double _hc11[15];
  w20_E(p, _t7, 0.1e1, _hc11);
  double _hc12[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.80e2*_t10*(0.2e1*_t8 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold))), _hc12);
  double _hc13[15];
  w20_G(p, _t7, 0.1e1, _hc13);
  const double _t17 = _hc3[0]*_t16;
  const double _t20 = _hc4[0]*_t9;
  const double _t26 = _hc2[0]*_t25;
  const double _t28 = _t17*_t19 + _t20*_t23 + _t26*_t27;
  const double _t30 = _t29*xc_log1p(_t28);
  const double _t31 = _hc5[0] + _hc6[0] - 0.2e1;
  const double _t34 = _hc11[0]*_t16;
  const double _t35 = _hc12[0]*_t9;
  const double _t36 = _hc10[0]*_t25;
  const double _t37 = _t19*_t34 + _t23*_t35 + _t27*_t36;
  const double _t38 = (0.1e1 / 0.2e1)*_hc8[0];
  const double _t39 = _hc13[0] - _hc7[0] + _t30 - _t38*xc_log1p(_t37);
  const double _t40 = _t33*_t39;
  const double _t41 = _hc7[0] - _t30 + _t31*_t40;
  const double _t48 = _hc5[1]*_t44 + _hc6[1]*_t47;
  const double _t50 = _hc11[0]*_t49;
  const double _t54 = _hc12[15]*_t25;
  const double _t61 = _hc11[5]*_t60;
  const double _t62 = -0.1e1 / 0.3e1*_hc10[15]*_t12 + _t35*_t51 + _t36*_t53 + (0.1e1 / 0.3e1)*_t50 - _t53*_t54 - _t56*_t61;
  const double _t63 = _t37 + 0.1e1;
  const double _t64 = _t38/_t63;
  const double _t65 = _hc13[5]*_t2;
  const double _t69 = _t28 + 0.1e1;
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _hc3[0]*_t49;
  const double _t72 = _hc4[15]*_t25;
  const double _t73 = _hc3[5]*_t60;
  const double _t74 = -0.1e1 / 0.3e1*_hc2[15]*_t12 + _t20*_t51 + _t26*_t53 - _t53*_t72 - _t56*_t73 + (0.1e1 / 0.3e1)*_t71;
  const double _t75 = _t70*_t74;
  const double _t76 = _hc7[5]*_t2;
  const double _t77 = _t29*_t75 + _t68*_t76;
  const double _t78 = -_t62*_t64 - _t65*_t68 + _t77;
  const double _t79 = -_t31*_t33*_t78 + _t77;
  const double _t82 = _hc5[1]*_t81 + _hc6[1]*_t80;
  const double _t92 = _hc5[1]*_t88 + _hc5[2]*_t84 + _hc6[1]*_t90 + _hc6[2]*_t91;
  const double _t93 = _t40*_t92;
  const double _t94 = _t33*_t78;
  const double _t95 = _t48*_t94;
  const double _t96 = 0.2e1*_t95;
  const double _t100 = _t76*_t99;
  const double _t104 = _hc13[9]*_t103;
  const double _t105 = _hc7[9]*_t103;
  const double _t106 = _t102*_t105;
  const double _t107 = -_t74;
  const double _t108 = (_t107 * _t107);
  const double _t109 = (0.1e1 / (_t69 * _t69));
  const double _t110 = _t109*_t29;
  const double _t111 = (0.1e1 / (_t63 * _t63));
  const double _t112 = -_t62;
  const double _t113 = (_t112 * _t112)*_t38;
  const double _t118 = _hc2[25]*_t2;
  const double _t126 = _hc3[9]*_t125;
  const double _t129 = _hc2[15]*_t114 + _hc4[25]*_t115 - _t117*_t17 + _t118*_t119 - _t120*_t20 - _t122*_t26 + _t124*_t73 + _t126*_t128;
  const double _t130 = _t29*_t70;
  const double _t131 = _t129*_t130;
  const double _t132 = _hc10[25]*_t2;
  const double _t133 = _hc11[9]*_t125;
  const double _t134 = _hc10[15]*_t114 + _hc12[25]*_t115 - _t117*_t34 + _t119*_t132 - _t120*_t35 - _t122*_t36 + _t124*_t61 + _t128*_t133;
  const double _t135 = -_t100 + _t102*_t104 - _t106 - _t108*_t110 + _t111*_t113 + _t131 - _t134*_t64 + _t65*_t99;
  const double _t136 = _t31*_t33;
  const double _t137 = _t135*_t136;
  const double _t138 = _t110*_t74;
  const double _t139 = _t100 + _t106 - _t107*_t138 - _t131 + _t137;
  const double _t140 = _t40*_t48;
  const double _t141 = -_hc0[0]*_t75 + 0.2e1*_t136*_t78 - 0.1e1 / 0.3e1*_t67*_t76;
  const double _t142 = _t82*_t94;
  const double _t144 = _hc5[1]*_t143;
  const double _t145 = _hc6[1]*_t143;
  const double _t146 = _hc5[2]*_t44;
  const double _t147 = _hc6[2]*_t47;
  const double _t148 = _t11*_t144 - _t11*_t145 + _t146*_t81 + _t147*_t80;
  const double _t149 = _t148*_t40;
  const double _t150 = _t40*_t82;
  const double _t157 = _hc5[1]*_t152 + _hc5[2]*_t156 + _hc6[1]*_t154 + _hc6[2]*_t151;
  const double _t158 = _t157*_t40;
  const double _t159 = 0.2e1*_t142;
  const double _t175 = _hc5[1]*_t166 + _hc5[3]*_t160 + _hc6[1]*_t168 + _hc6[3]*_t169 + _t146*_t172 + _t146*_t88 + _t147*_t174 + _t147*_t90;
  const double _t181 = _hc11[12]*_t180;
  const double _t186 = _hc12[31]*_t2;
  const double _t189 = _hc10[31]*_t103;
  const double _t192 = -0.10e2 / 0.81e2*_hc10[0]*_t1*_t101*_t24 + _hc10[15]*_t176 - 0.1e1 / 0.4e1*_hc11[0]*_t14*_t15*_t182 - 0.16e2 / 0.81e2*_hc12[0]*_t3*_t9*_t97 - 0.2e1 / 0.81e2*_hc12[15]*_t1*_t101*_t24 + _hc12[25]*_t177 + _t132*_t184 + _t133*_t191 + _t179*_t181 + _t185*_t186 + _t188*_t189 + _t190*_t61;
  const double _t193 = -_t192;
  const double _t195 = _hc13[12]*_t194;
  const double _t199 = (0.2e1 / 0.3e1)*_hc10[15]*_t12 + (0.2e1 / 0.9e1)*_hc11[5]*_t32*_t55*_t57*_t58 + (0.2e1 / 0.9e1)*_hc12[15]*_t1*_t24*_t52 - _t197*_t35 - _t198*_t36 - 0.2e1 / 0.3e1*_t50;
  const double _t200 = (0.1e1 / (_t63 * _t63 * _t63));
  const double _t201 = _t113*_t200;
  const double _t202 = _hc8[0]*_t111;
  const double _t203 = _t112*_t202;
  const double _t205 = (0.1e1 / (_t69 * _t69 * _t69));
  const double _t206 = (0.2e1 / 0.3e1)*_hc2[15]*_t12 + (0.2e1 / 0.9e1)*_hc3[5]*_t32*_t55*_t57*_t58 + (0.2e1 / 0.9e1)*_hc4[15]*_t1*_t24*_t52 - _t197*_t20 - _t198*_t26 - 0.2e1 / 0.3e1*_t71;
  const double _t207 = _t205*_t206;
  const double _t208 = _t108*_t29;
  const double _t209 = -_t134*_t62;
  const double _t210 = _t111*_t38;
  const double _t212 = _hc3[12]*_t180;
  const double _t213 = _hc4[31]*_t2;
  const double _t214 = _hc2[31]*_t103;
  const double _t215 = -0.10e2 / 0.81e2*_hc2[0]*_t1*_t101*_t24 + _hc2[15]*_t176 - 0.1e1 / 0.4e1*_hc3[0]*_t14*_t15*_t182 - 0.16e2 / 0.81e2*_hc4[0]*_t3*_t9*_t97 - 0.2e1 / 0.81e2*_hc4[15]*_t1*_t101*_t24 + _hc4[25]*_t177 + _t118*_t184 + _t126*_t191 + _t179*_t212 + _t185*_t213 + _t188*_t214 + _t190*_t73;
  const double _t216 = -_t215;
  const double _t217 = _hc7[12]*_t194;
  const double _t218 = _hc0[0]*_t129;
  const double _t219 = _t107*_t109;
  const double _t220 = _t218*_t219;
  const double _t221 = -_t129;
  const double _t222 = _t105*_t211 + _t130*_t216 + _t138*_t221 + _t196*_t217 + _t204*_t76 + _t220;
  const double _t223 = -_t104*_t211 - _t134*_t203 - _t193*_t64 - _t195*_t196 + _t199*_t201 - _t204*_t65 - _t207*_t208 - _t209*_t210 + _t222;
  const double _t224 = _t107*_t207;
  const double _t225 = _t29*_t74;
  const double _t226 = _t222 - _t223*_t31*_t33 + _t224*_t225;
  const double _t227 = (0.3e1 / 0.2e1)*_t218;
  const double _t229 = _t219*_t228;
  const double _t230 = (0.1e1 / 0.12e2)*_t101*_t105 + 0.3e1*_t137 + _t22*_t76*_t97 - _t227*_t70 - _t229*_t74;
  const double _t234 = _t146*_t233;
  const double _t235 = _t147*_t233;
  const double _t236 = _hc6[2]*_t80;
  const double _t237 = _hc6[3]*_t91;
  const double _t238 = _hc5[3]*_t84;
  const double _t239 = _hc5[2]*_t81;
  const double _t240 = _hc5[1]*_t231 + _hc6[1]*_t232 + _t11*_t234 - _t11*_t235 + _t236*_t90 + _t237*_t80 + _t238*_t81 + _t239*_t88;
  const double _t241 = -0.2e1*_t148*_t33*_t78 + _t226;
  const double _t242 = 0.2e1*_t149 + _t230;
  const double _t243 = _hc5[1]*_t11;
  const double _t245 = _hc6[1]*_t11;
  const double _t247 = _hc6[3]*_t151;
  const double _t248 = _hc5[3]*_t156;
  const double _t249 = -_t144 + _t145 + _t146*_t152 + _t147*_t154 - _t236*_t246 + _t239*_t246 - _t243*_t244 + _t244*_t245 + _t247*_t47 + _t248*_t44;
  const double _t256 = _hc5[1]*_t251 + _hc5[3]*_t253 + _hc6[1]*_t252 + _hc6[3]*_t250 + _t152*_t239 + _t154*_t236 + _t236*_t254 + _t239*_t255;
  const double _t269 = _hc5[2]*_t88;
  const double _t270 = _hc6[2]*_t90;
  const double _t272 = _t223*_t33;
  const double _t273 = _t272*_t48;
  const double _t274 = _t175*_t94;
  const double _t275 = _t135*_t33;
  const double _t276 = _t275*_t92;
  const double _t278 = _t217*_t277;
  const double _t280 = _hc7[14]*_t279;
  const double _t283 = _t282*_t76;
  const double _t286 = _t105*_t285;
  const double _t291 = _t205*((0.4e1 / 0.27e2)*_hc2[0]*_t1*_t121*_t24 - _hc2[15]*_t287 + (0.1e1 / 0.3e1)*_hc3[0]*_t116*_t14*_t15 + (0.8e1 / 0.27e2)*_hc4[0]*_t3*_t66*_t9 - _hc4[25]*_t114 - _t118*_t288 - _t126*_t290 - _t289*_t73);
  const double _t307 = _t130*(_hc2[15]*_t292 + _hc2[34]*_t294 + _hc3[14]*_t304 + _hc4[25]*_t293 + _hc4[34]*_t301 + _t118*_t297 + _t126*_t306 - _t17*_t296 - _t20*_t299 + _t212*_t295 + _t213*_t298 + _t214*_t300 - _t26*_t302 - _t303*_t72 + _t305*_t73);
  const double _t308 = _t216*_t229;
  const double _t309 = _t138*_t215;
  const double _t312 = _t206*(_hc2[15]*_t12 + (0.1e1 / 0.3e1)*_hc3[5]*_t32*_t55*_t57*_t58 + (0.1e1 / 0.3e1)*_hc4[15]*_t1*_t24*_t52 - _t20*_t310 - _t26*_t311 - _t71)/(_t69 * _t69 * _t69 * _t69);
  const double _t313 = _t221*_t74;
  const double _t314 = _hc0[0]*_t207*_t313;
  const double _t315 = _t224*_t227;
  const double _t316 = _hc8[0]*_t199*_t200;
  const double _t317 = _t107*_t225;
  const double _t318 = -_t109*_t221*_t227 + _t136*(_hc13[14]*_t279 + _t104*_t285 - _t109*(_t129 * _t129)*_t228 - 0.3e1 / 0.2e1*_t112*_t134*_t316 + _t113*_t199*(_hc10[15]*_t12 + (0.1e1 / 0.3e1)*_hc11[5]*_t32*_t55*_t57*_t58 + (0.1e1 / 0.3e1)*_hc12[15]*_t1*_t24*_t52 - _t310*_t35 - _t311*_t36 - _t50)/(_t63 * _t63 * _t63 * _t63) + (0.3e1 / 0.2e1)*(_t134 * _t134)*_t202 - _t192*_t210*_t62 - 0.3e1 / 0.2e1*_t193*_t203 + _t195*_t277 + _t201*((0.4e1 / 0.27e2)*_hc10[0]*_t1*_t121*_t24 - _hc10[15]*_t287 + (0.1e1 / 0.3e1)*_hc11[0]*_t116*_t14*_t15 + (0.8e1 / 0.27e2)*_hc12[0]*_t3*_t66*_t9 - _hc12[25]*_t114 - _t132*_t288 - _t133*_t290 - _t289*_t61) - _t208*_t291 - _t208*_t312 - _t209*_t316 - _t278 - _t280 + _t282*_t65 - _t283 - _t286 + _t307 + _t308 + _t309 + _t314 + _t315 - _t64*(_hc10[15]*_t292 + _hc10[34]*_t294 + _hc11[14]*_t304 + _hc12[25]*_t293 + _hc12[34]*_t301 + _t132*_t297 + _t133*_t306 + _t181*_t295 + _t186*_t298 + _t189*_t300 - _t296*_t34 - _t299*_t35 - _t302*_t36 - _t303*_t54 + _t305*_t61)) + _t278 + _t280 + _t283 + _t286 - _t291*_t317 - _t307 - _t308 - _t309 - _t312*_t317 - _t314 - _t315;
  const double _t320 = _t216*_t319*_t70;
  const double _t321 = (0.1e1 / 0.9e1)*_t162*_t217;
  const double _t322 = _t109*_t313*_t319;
  const double _t323 = 0.4e1*_t220;
  const double _t324 = (0.4e1 / 0.9e1)*_t105*_t187;
  const double _t325 = (0.56e2 / 0.27e2)*_t183*_t76;
  const double _t326 = _t224*_t319*_t74;
  const double _t327 = -0.4e1*_t223*_t31*_t33 + _t320 + _t321 + _t322 + _t323 + _t324 + _t325 + _t326;
  const double _t328 = _t272*_t82;
  const double _t331 = _hc5[3]*_t44*_t81;
  const double _t332 = _hc6[3]*_t47*_t80;
  const double _t333 = _t240*_t94;
  const double _t334 = _t148*_t275;
  const double _t335 = _t318 + 0.3e1*_t334;
  const double _t336 = _t275*_t82;
  const double _t337 = _t240*_t40;
  const double _t338 = _t92*_t94;
  const double _t339 = _t275*_t48;
  const double _t340 = _t148*_t94;
  const double _t341 = 0.4e1*_t136*_t223 - _t320 - _t321 - _t322 - _t323 - _t324 - _t325 - _t326;
  const double _t342 = 0.6e1*_t340 + _t341;
  const double _t343 = 0.2e1*_t239;
  const double _t344 = 0.2e1*_t236;
  const double _t349 = _t243*_t348 - _t245*_t348;
  const double _t350 = _t157*_t275;
  const double _t351 = _t249*_t94;
  const double _t352 = _t249*_t40;
  const double _t353 = _t157*_t94;
  const double _t355 = _hc6[2]*_t154;
  const double _t356 = _hc5[2]*_t152;
  const double _t357 = _t256*_t94;

  const double zk = _t41;
  const double dF_dna = _t4*(_t33*_t39*_t48 - _t79) + _t41;
  const double dF_dnb = _t4*(_t33*_t39*_t82 - _t79) + _t41;
  const double d2F_dna2 = 0.2e1*_t140 + _t141 + _t4*(_t139 + _t93 + _t96);
  const double d2F_dna_dnb = _t140 + _t141 + _t150 + _t4*(_t139 + _t142 + _t149 + _t95);
  const double d2F_dnb2 = _t141 + 0.2e1*_t150 + _t4*(_t139 + _t158 + _t159);
  const double d3F_dna3 = _t230 + _t4*(0.3e1*_t135*_t33*_t48 + _t175*_t33*_t39 - _t226 + 0.3e1*_t33*_t78*_t92) + 0.3e1*_t93 + 0.6e1*_t95;
  const double d3F_dna2_dnb = _t159 + _t242 + _t4*(0.2e1*_t135*_t33*_t48 + _t135*_t33*_t82 + _t240*_t33*_t39 - _t241 + _t33*_t78*_t92) + _t93 + 0.4e1*_t95;
  const double d3F_dna_dnb2 = 0.4e1*_t142 + _t158 + _t242 + _t4*(_t135*_t33*_t48 + 0.2e1*_t135*_t33*_t82 + _t157*_t33*_t78 - _t241 + _t249*_t33*_t39) + _t96;
  const double d3F_dnb3 = 0.6e1*_t142 + 0.3e1*_t158 + _t230 + _t4*(0.3e1*_t135*_t33*_t82 + 0.3e1*_t157*_t33*_t78 - _t226 + _t256*_t33*_t39);
  const double d4F_dna4 = 0.12e2*_t135*_t33*_t48 + 0.4e1*_t175*_t33*_t39 - _t327 + 0.12e2*_t33*_t78*_t92 + _t4*(0.4e1*_t273 + 0.4e1*_t274 + 0.6e1*_t276 + _t318 + _t40*(_hc5[1]*(-_t257 - _t260) + _hc5[2]*(_t263 * _t263) + _hc5[4]*(_t83 * _t83 * _t83 * _t83) + _hc6[1]*(_t257 + _t261) + _hc6[2]*(_t263 * _t263) + _hc6[4]*(_t47 * _t47 * _t47 * _t47) + 0.2e1*_t146*_t166 + _t146*(_t264 + _t266) + 0.2e1*_t147*_t168 + _t147*(-_t264 - _t267) + _t172*_t238 + _t172*_t269 + _t174*_t237 + _t174*_t270 + _t237*_t90 + _t237*(_t268 + _t271) + _t238*_t88 + _t238*(_t163*_t86 - _t268)));
  const double d4F_dna3_dnb = _t175*_t40 + 0.3e1*_t336 + 0.3e1*_t337 + 0.6e1*_t338 + 0.9e1*_t339 + _t342 + _t4*(0.3e1*_t273 + _t274 + 0.3e1*_t276 + _t328 + 0.3e1*_t333 + _t335 + _t40*(_hc5[1]*(-_t260 - _t329) + _hc5[2]*_t172*_t262 + _hc5[4]*_t160*_t81 + _hc6[1]*(_t261 + _t329) - _hc6[2]*_t174*_t262 + _hc6[4]*_t169*_t80 + _t146*_t231 + _t146*(_t233 + _t266) + _t147*_t232 + _t147*(-_t233 - _t267) + _t166*_t239 + _t168*_t236 + _t172*_t331 + _t174*_t332 - _t237*_t330 + _t238*_t330 + _t262*_t269 - _t262*_t270 + _t331*_t88 + _t332*_t90));
  const double d4F_dna2_dnb2 = 0.6e1*_t336 + 0.2e1*_t337 + 0.2e1*_t338 + 0.6e1*_t339 + 0.8e1*_t340 + _t341 + 0.2e1*_t352 + 0.2e1*_t353 + _t4*(0.2e1*_t273 + _t276 + _t318 + 0.2e1*_t328 + 0.2e1*_t333 + 0.4e1*_t334 + _t350 + 0.2e1*_t351 + _t40*(_hc5[2]*_t345 + _hc5[4]*_t156*_t84 + _hc6[2]*_t345 + _hc6[4]*_t151*_t91 - _t146*_t346 + _t147*_t346 + _t152*_t238 + _t152*_t269 + _t154*_t237 + _t154*_t270 + _t231*_t343 + _t232*_t344 - _t234 + _t235 + _t247*_t90 + _t248*_t88 + _t331*_t347 - _t332*_t347 + _t349));
  const double d4F_dna_dnb3 = _t256*_t40 + 0.9e1*_t336 + 0.3e1*_t339 + _t342 + 0.3e1*_t352 + 0.6e1*_t353 + _t4*(_t273 + 0.3e1*_t328 + _t335 + 0.3e1*_t350 + 0.3e1*_t351 + _t357 + _t40*(_hc5[1]*_t329 + _hc5[4]*_t253*_t44 - _hc6[1]*_t329 + _hc6[4]*_t250*_t47 + _t146*_t251 + _t147*_t252 + _t152*_t331 + _t154*_t332 + _t161*_t236 - _t161*_t239 + _t236*_t354 - _t239*_t354 - _t247*_t330 + _t248*_t330 + _t254*_t332 + _t255*_t331 - _t330*_t355 + _t330*_t356 + _t349));
  const double d4F_dnb4 = 0.12e2*_t135*_t33*_t82 + 0.12e2*_t157*_t33*_t78 + 0.4e1*_t256*_t33*_t39 - _t327 + _t4*(_t318 + 0.4e1*_t328 + 0.6e1*_t350 + 0.4e1*_t357 + _t40*(_hc5[1]*(_t257 + _t258*_t259) + _hc5[2]*(_t358 * _t358) + _hc5[4]*(_t155 * _t155 * _t155 * _t155) + _hc6[1]*(-_t257 + _t261) + _hc6[2]*(_t358 * _t358) + _hc6[4]*(_t80 * _t80 * _t80 * _t80) + _t152*_t248 + _t154*_t247 + _t236*(_t162*_t265 + _t264) + _t239*(-_t264 + _t266) + _t247*_t254 + _t247*(-_t268 + _t271) + _t248*_t255 + _t248*(_t163*_t86 + _t268) + _t251*_t343 + _t252*_t344 + _t254*_t355 + _t255*_t356));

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
