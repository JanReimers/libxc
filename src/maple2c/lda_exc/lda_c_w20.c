/*
  Generated from python/lda_exc/lda_c_w20.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_w20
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

static inline void w20_a0(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 - M_LN2)/(M_PI * M_PI);

  const double f = my_piecewise3(z == 0, _t1, (0.1e1 / 0.2e1)*_t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
}

static inline void w20_a1(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t2 = 0.12e2*M_LN2;
  const double _t3 = (M_PI * M_PI);

  const double f = my_piecewise3(z == 0, -0.1e1 / 0.12e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t1*(_t2 - 0.7e1 / 0.6e1*_t3 + 0.1e1), (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_t1*(-_t2 + (0.13e2 / 0.12e2)*_t3 + 0.1e1 / 0.2e1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
}

static inline void w20_b0(const xc_func_type *p, double z, double *out) {

  const double _t1 = -M_LN2 + 5.4092560642181748/(M_PI * M_PI);

  const double f = my_piecewise3(z == 0, -0.1e1 / 0.6e1*_t1 - 0.071099999999999997, -0.1e1 / 0.6e1*_t1 - 0.049917000000000003);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
}

static inline void w20_b1(const xc_func_type *p, double z, double *out) {


  const double f = my_piecewise3(z == 0, -0.01, 0);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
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
}

static inline void w20_cx(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = (0.3e1 / 0.16e2)*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = -_t1*(_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*(_hc0[1] - _hc1[1]);
  out[1] = df_dz;
#endif
}

static inline void w20_DF(const xc_func_type *p, double rs, double z, double cfterm, double *out) {

  double _hc0[2];
  w20_a0(p, z, _hc0);
  double _hc1[2];
  w20_b0(p, z, _hc1);
  const double _t1 = (0.1e1 / 0.10000e5)*(rs * rs);
  const double _t2 = xc_expm1(-_t1);
  const double _t3 = 0.2e1/_hc0[0];
  const double _t4 = _t2*_t3;
  const double _t5 = _hc1[0]*_t3 + _t1;

  const double f = _t4*cfterm + exp(-_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dcfterm = _t4;
  out[1] = df_dcfterm;
  const double df_dz = 0;
  out[2] = df_dz;
  const double df_drs = -0.1e1 / 0.5000e4*rs*(_t3*cfterm*(_t2 + 0.1e1) + exp(-_t5));
  out[3] = df_drs;
#endif
}

static inline void w20_E(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  w20_a0(p, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = xc_expm1(-0.1e1 / 0.10000e5*(rs * rs));

  const double f = 3.0*_t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
  const double df_drs = -0.00060000000000000006*_t1*rs*(_t2 + 0.1e1);
  out[2] = df_drs;
#endif
}

static inline void w20_G(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  w20_a1(p, z, _hc0);
  double _hc1[2];
  w20_b1(p, z, _hc1);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = _hc0[0]*xc_log1p(_t1);
  const double _t3 = -_hc1[0] + _t2;
  const double _t4 = (rs * rs);
  const double _t5 = exp(-0.1e1 / 0.10000e5*_t4);
  const double _t6 = (0.1e1 / ((_t5 + 0.10e2*pow(rs, 0.5e1 / 0.4e1))));
  const double _t7 = _t5*rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / 0.5000e4)*_t3;
#endif

  const double f = -_t3*_t6*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
  const double df_drs = _t5*_t6*(_hc0[0]*_t1/(_t1 + 0.1e1) + _hc1[0] - _t2 + _t4*_t8 + _t6*_t8*rs*(-_t7 + 0.62500e5*pow(rs, 0.1e1 / 0.4e1)));
  out[2] = df_drs;
#endif
}

static inline void w20_ec(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  w20_a0(p, z, _hc0);
  double _hc1[2];
  w20_cx(p, z, _hc1);
  double _hc2[4];
  w20_DF(p, rs, z, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[2];
  w20_cs(p, z, _hc3);
  double _hc4[4];
  w20_DF(p, rs, z, -_hc3[0], _hc4);
  double _hc5[3];
  w20_E(p, rs, z, _hc5);
  double _hc6[3];
  w20_G(p, rs, z, _hc6);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.3e1 / 0.2e1);
  const double _t4 = _hc2[0]*_t1 + _hc4[0]*_t2 + _hc5[0]*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / ((_t4 + 0.1e1)));
  const double _t7 = 0.2e1*_t2;
#endif

  const double f = _hc6[0] - _t5*xc_log1p(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc6[1] - _t5*_t6*(_hc5[1]*_t3 - _t1*(_hc1[1]*_hc2[1] - _hc2[2]) - _t2*(_hc3[1]*_hc4[1] - _hc4[2]));
  out[1] = df_dz;
  const double df_drs = (0.1e1 / 0.4e1)*_hc0[0]*_t6*(_hc2[0]*_t7 - 0.2e1*_hc2[3]*_t1 + 0.4e1*_hc4[0]/(rs * rs * rs) - _hc4[3]*_t7 + 0.3e1*_hc5[0]/pow(rs, 0.5e1 / 0.2e1) - 0.2e1*_hc5[2]*_t3) + _hc6[2];
  out[2] = df_drs;
#endif
}

static inline void f_w20(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[3];
  w20_ec(p, rs, 0, _hc0);
  double _hc1[3];
  w20_ec(p, rs, 0.1e1, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, zeta, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, -zeta, _hc3);
  const double _t1 = _hc2[0] + _hc3[0] - 0.2e1;
  const double _t2 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2*(_hc0[0] - _hc1[0]);

  const double f = _hc0[0] + _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t3*(_hc2[1] - _hc3[1]);
  out[1] = df_dzeta;
  const double df_drs = _hc0[2] + (0.1e1 / 0.2e1)*_t1*_t2*(_hc0[2] - _hc1[2]);
  out[2] = df_drs;
#endif
}

static inline void w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / 0.10000e5)*(rs * rs);
  const double _t2 = -M_LN2;
  const double _t3 = (M_PI * M_PI);
  const double _t4 = _t3/(_t2 + 0.1e1);
  const double _t5 = exp(-_t1 - 0.1e1 / 0.3e1*_t4*(-_t2 - 0.42659999999999998 - 5.4092560642181748/_t3));
  const double _t6 = xc_expm1(-_t1);
  const double _t7 = _t4*(-0.3e1*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI) + 7.2000000000000002);

  const double f = _t5 - 0.1e1 / 0.4e1*_t6*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.20000e5)*rs*(-0.4e1*_t5 + _t7*(_t6 + 0.1e1));
  out[1] = df_drs;
#endif
}

static inline void w20_E_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = xc_expm1(-0.1e1 / 0.10000e5*(rs * rs));
  const double _t2 = (M_PI * M_PI)/(0.1e1 - M_LN2);

  const double f = 3.0*_t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.00060000000000000006*_t2*rs*(_t1 + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / 0.10000e5)*(rs * rs);
  const double _t2 = xc_expm1(-_t1);
  const double _t3 = -M_LN2;
  const double _t4 = (0.1e1 / ((_t3 + 0.1e1)));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t4;
  const double _t6 = (M_PI * M_PI);
  const double _t7 = exp(-_t1 - 0.1e1 / 0.3e1*_t4*_t6*(-_t3 - 0.42659999999999998 - 5.4092560642181748/_t6));

  const double f = -0.9e1 / 0.20e2*_t2*_t5 + _t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.100000e6)*rs*(0.9e1*_t5*(_t2 + 0.1e1) - 0.20e2*_t7);
  out[1] = df_drs;
#endif
}

static inline void w20_G_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = exp(-0.1e1 / 0.10000e5*_t1);
  const double _t3 = _t2*rs;
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(-0.7e1*(M_PI * M_PI) + 0.6e1 + 0.72e2*M_LN2)/(M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t6 = _t5*xc_log1p(_t4);
  const double _t7 = 0.71999999999999997 - _t6;
  const double _t8 = (0.1e1 / ((_t2 + 0.10e2*pow(rs, 0.5e1 / 0.4e1))));
  const double _t9 = _t7*_t8;

  const double f = -0.1e1 / 0.72e2*_t3*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.360000e6)*_t2*_t8*(_t1*_t7 - 0.5000e4*_t4*_t5/(_t4 + 0.1e1) + 0.5000e4*_t6 + _t9*rs*(-_t3 + 0.62500e5*pow(rs, 0.1e1 / 0.4e1)) - 3600.0);
  out[1] = df_drs;
#endif
}

static inline void w20_DF_z1(const xc_func_type *p, double rs, double cfterm, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / 0.10000e5)*_t1;
  const double _t3 = xc_expm1(-_t2);
  const double _t4 = (M_PI * M_PI);
  const double _t5 = -M_LN2;
  const double _t6 = (0.1e1 / ((_t5 + 0.1e1)));
  const double _t7 = _t4*_t6;
  const double _t8 = 0.4e1*_t7;
  const double _t9 = _t3*_t8;
  const double _t10 = _t5 + 0.29950200000000005 + 5.4092560642181748/_t4;

  const double f = _t9*cfterm + exp(-0.1e1 / 0.10000e5*_t1 + (0.2e1 / 0.3e1)*_t10*_t4*_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dcfterm = _t9;
  out[1] = df_dcfterm;
  const double df_drs = -0.1e1 / 0.5000e4*rs*(_t8*cfterm*(_t3 + 0.1e1) + exp((0.2e1 / 0.3e1)*_t10*_t7 - _t2));
  out[2] = df_drs;
#endif
}

static inline void w20_E_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = xc_expm1(-0.1e1 / 0.10000e5*(rs * rs));
  const double _t2 = (M_PI * M_PI)/(0.1e1 - M_LN2);

  const double f = 6.0*_t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0012000000000000001*_t2*rs*(_t1 + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void w20_G_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = M_LN2;
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (rs * rs);
  const double _t4 = exp(-0.1e1 / 0.10000e5*_t3);
  const double _t5 = _t4*rs;
  const double _t6 = (0.1e1 / (rs));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = (0.1e1 / ((_t4 + 0.10e2*pow(rs, 0.5e1 / 0.4e1))));
  const double _t9 = _t7*_t8;
  const double _t10 = POW_1_3(0.6e1)/(M_PI * M_PI * M_PI * M_CBRTPI);

  const double f = -0.1e1 / 0.24e2*_t10*_t5*_t9*(-0.12e2*_t1 + (0.13e2 / 0.12e2)*_t2 + 0.1e1 / 0.2e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.1440000e7)*_t10*_t4*_t8*(-0.144e3*_t1 + 0.13e2*_t2 + 0.6e1)*(_t3*_t7 + 0.5000e4*_t6/(_t6 + 0.1e1) - 0.5000e4*_t7 + _t9*rs*(-_t5 + 0.62500e5*pow(rs, 0.1e1 / 0.4e1)));
  out[1] = df_drs;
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
  double _hc0[2];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, _t4, _hc0);
  double _hc1[2];
  w20_E_z0(p, _t4, _hc1);
  double _hc2[2];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, _t4, _hc2);
  double _hc3[2];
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

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = _t3/_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t5;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t4;
  const double _t9 = sqrt(na);
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t16 = (0.1e1 / (_t11));
  double _hc0[2];
  w20_DF_z0_cftermm0p9___3_2___1_3__3___2_3___8_pi___2_3__(p, _t6, _hc0);
  double _hc1[2];
  w20_E_z0(p, _t6, _hc1);
  double _hc2[2];
  w20_DF_z0_cftermm9_2___2_3__3___1_3__pi___2_3__40(p, _t6, _hc2);
  double _hc3[2];
  w20_G_z0(p, _t6, _hc3);
  const double _t8 = _hc0[0]*_t7;
  const double _t10 = sqrt(0.3e1)*sqrt(M_PI)*_hc1[0];
  const double _t12 = (M_CBRTPI * M_CBRTPI)*_hc2[0]*_t3;
  const double _t13 = _t1*_t8 + 0.2e1*_t10*_t9 + 0.2e1*_t11*_t12;
  const double _t15 = (0.1e1 / 0.2e1)*_t14*xc_log1p((0.1e1 / 0.3e1)*_t13);

  const double zk = _hc3[0] - _t15;
  const double dF_dna = _hc3[0] - _t15 - 0.1e1 / 0.6e1*na*(_hc3[1]*_t5/(na * POW_1_3(na)) + _t14*(-0.3e1*_hc0[1]/na - M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_hc1[1]/pow(na, 0.5e1 / 0.6e1) - _hc2[1]*_t16*_t7 + 0.3e1*_t10/_t9 + 0.4e1*_t12*_t2 + _t16*_t8)/(_t13 + 0.3e1));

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

  double _hc0[2];
  w20_a0(p, 0, _hc0);
  double _hc1[2];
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
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t2*_t4;
  const double _t11 = 0.2e1*sqrt(0.3e1)*sqrt(M_PI)*sqrt(_t3);
  const double _t12 = 0.2e1*_t1*(POW_1_3(_t3) * POW_1_3(_t3))*_t7;
  double _hc2[4];
  w20_DF(p, _t5, 0, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[3];
  w20_E(p, _t5, 0, _hc3);
  double _hc4[4];
  w20_DF(p, _t5, 0, -0.9e1 / 0.40e2*_t8, _hc4);
  double _hc5[2];
  opz_pow_n_4_3(p, _t9, _hc5);
  double _hc6[2];
  opz_pow_n_4_3(p, -_t9, _hc6);
  double _hc7[3];
  w20_G(p, _t5, 0, _hc7);
  double _hc8[2];
  w20_a0(p, 0.1e1, _hc8);
  double _hc9[2];
  w20_cx(p, 0.1e1, _hc9);
  double _hc10[4];
  w20_DF(p, _t5, 0.1e1, -_hc9[0] - 0.90000000000000002, _hc10);
  double _hc11[3];
  w20_E(p, _t5, 0.1e1, _hc11);
  double _hc12[4];
  w20_DF(p, _t5, 0.1e1, -0.9e1 / 0.80e2*_t8*(0.2e1*_t6 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold))), _hc12);
  double _hc13[3];
  w20_G(p, _t5, 0.1e1, _hc13);
  const double _t13 = _hc0[0]*xc_log1p((0.1e1 / 0.3e1)*_hc2[0]*_t10 + (0.1e1 / 0.3e1)*_hc3[0]*_t11 + (0.1e1 / 0.3e1)*_hc4[0]*_t12);

  const double zk = _hc7[0] - 0.1e1 / 0.2e1*_t13 - 0.1e1 / 0.4e1*(_hc5[0] + _hc6[0] - 0.2e1)*(0.2e1*_hc13[0] - 0.2e1*_hc7[0] - _hc8[0]*xc_log1p((0.1e1 / 0.3e1)*_hc10[0]*_t10 + (0.1e1 / 0.3e1)*_hc11[0]*_t11 + (0.1e1 / 0.3e1)*_hc12[0]*_t12) + _t13)/(0.1e1 - M_CBRT2);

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

  double _hc0[2];
  w20_a0(p, 0, _hc0);
  double _hc1[2];
  w20_cx(p, 0, _hc1);
  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t3*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = M_CBRT3*_t8*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = _t11*_t12;
  const double _t14 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t5;
  const double _t15 = _t14*_t2;
  const double _t16 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t18 = sqrt(_t1);
  const double _t19 = 0.2e1*_t18;
  const double _t20 = _t4*_t9;
  const double _t22 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t23 = 0.2e1*_t22;
  const double _t27 = M_CBRT2;
  const double _t28 = 0.1e1 - _t27;
  const double _t34 = -_t11*_t12;
  const double _t35 = -0.1e1/_t28;
  const double _t36 = 0.3e1*_t12;
  const double _t38 = _t6/(_t1 * POW_1_3(_t1));
  const double _t40 = _t14/_t22;
  const double _t41 = 0.3e1/_t18;
  const double _t42 = 0.4e1*_t3;
  const double _t43 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t27/pow(_t1, 0.5e1 / 0.6e1);
  const double _t46 = (0.1e1 / 0.12e2)*_t1;
  double _hc2[4];
  w20_DF(p, _t7, 0, -_hc1[0] - 0.90000000000000002, _hc2);
  double _hc3[3];
  w20_E(p, _t7, 0, _hc3);
  double _hc4[4];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*_t10, _hc4);
  double _hc5[2];
  opz_pow_n_4_3(p, _t13, _hc5);
  double _hc6[2];
  opz_pow_n_4_3(p, -_t13, _hc6);
  double _hc7[3];
  w20_G(p, _t7, 0, _hc7);
  double _hc8[2];
  w20_a0(p, 0.1e1, _hc8);
  double _hc9[2];
  w20_cx(p, 0.1e1, _hc9);
  double _hc10[4];
  w20_DF(p, _t7, 0.1e1, -_hc9[0] - 0.90000000000000002, _hc10);
  double _hc11[3];
  w20_E(p, _t7, 0.1e1, _hc11);
  double _hc12[4];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.80e2*_t10*(0.2e1*_t8 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold))), _hc12);
  double _hc13[3];
  w20_G(p, _t7, 0.1e1, _hc13);
  const double _t17 = _hc3[0]*_t16;
  const double _t21 = _hc4[0]*_t20;
  const double _t24 = _hc2[0]*_t15 + _t17*_t19 + _t21*_t23;
  const double _t25 = _hc0[0]*xc_log1p((0.1e1 / 0.3e1)*_t24);
  const double _t26 = _hc5[0] + _hc6[0] - 0.2e1;
  const double _t29 = _hc11[0]*_t16;
  const double _t30 = _hc12[0]*_t20;
  const double _t31 = _hc10[0]*_t15 + _t19*_t29 + _t23*_t30;
  const double _t32 = 0.2e1*_hc13[0] - 0.2e1*_hc7[0] - _hc8[0]*xc_log1p((0.1e1 / 0.3e1)*_t31) + _t25;
  const double _t33 = -_hc7[0] + (0.1e1 / 0.2e1)*_t25 + (0.1e1 / 0.4e1)*_t26*_t32/_t28;
  const double _t37 = _t32*_t35*_t36;
  const double _t39 = _hc7[2]*_t38;
  const double _t44 = _hc0[0]*(_hc2[0]*_t40 - _hc2[3]*_t36 - _hc3[2]*_t43 - _hc4[3]*_t40 + _t17*_t41 + _t21*_t42)/(_t24 + 0.3e1);
  const double _t45 = -_t26*_t35*(-_hc13[2]*_t38 - _hc8[0]*(_hc10[0]*_t40 - _hc10[3]*_t36 - _hc11[2]*_t43 - _hc12[3]*_t40 + _t29*_t41 + _t30*_t42)/(_t31 + 0.3e1) + _t39 + _t44) + 0.2e1*_t39 + 0.2e1*_t44;

  const double zk = -_t33;
  const double dF_dna = -_t33 - _t46*(-_t37*(_hc5[1]*(_t34 + 0.1e1) + _hc6[1]*(_t13 - 0.1e1)) + _t45);
  const double dF_dnb = -_t33 - _t46*(-_t37*(_hc5[1]*(_t34 - 0.1e1) + _hc6[1]*(_t13 + 0.1e1)) + _t45);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
