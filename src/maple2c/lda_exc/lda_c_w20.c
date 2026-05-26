/*
  Generated from python/lda_exc/lda_c_w20.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_w20
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void w20_a0(const xc_func_type *p, double z, double *out) {
  const double _t1 = z == 0;
  const double _t2 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t3 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, _t2, (0.1e1 / 0.2e1)*_t2);
  const double df_dz = _t3;
  const double d2f_dz2 = _t3;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void w20_a1(const xc_func_type *p, double z, double *out) {
  const double _t1 = z == 0;
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t3 = 0.12e2*M_LN2;
  const double _t4 = (M_PI * M_PI);
  const double _t5 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, -0.1e1 / 0.12e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t2*(_t3 - 0.7e1 / 0.6e1*_t4 + 0.1e1), (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_t2*(-_t3 + (0.13e2 / 0.12e2)*_t4 + 0.1e1 / 0.2e1));
  const double df_dz = _t5;
  const double d2f_dz2 = _t5;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void w20_b0(const xc_func_type *p, double z, double *out) {
  const double _t1 = z == 0;
  const double _t2 = -M_LN2 + 5.4092560642181748/(M_PI * M_PI);
  const double _t3 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, -0.1e1 / 0.6e1*_t2 - 0.071099999999999997, -0.1e1 / 0.6e1*_t2 - 0.049917000000000003);
  const double df_dz = _t3;
  const double d2f_dz2 = _t3;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void w20_b1(const xc_func_type *p, double z, double *out) {
  const double _t1 = z == 0;
  const double _t2 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, -0.01, 0);
  const double df_dz = _t2;
  const double d2f_dz2 = _t2;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void w20_cs(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI);

  const double f = (0.9e1 / 0.80e2)*_t3*((_t1 * POW_1_3(_t1) * POW_1_3(_t1)) + (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double df_dz = -0.3e1 / 0.16e2*_t3*(-(POW_1_3(_t1) * POW_1_3(_t1)) + (POW_1_3(_t2) * POW_1_3(_t2)));
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t3*((0.1e1 / (POW_1_3(_t2))) + (0.1e1 / (POW_1_3(_t1))));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void w20_cx(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = -0.3e1 / 0.16e2*_t3*((_t1 * POW_1_3(_t1)) + (_t2 * POW_1_3(_t2)));
  const double df_dz = (0.1e1 / 0.4e1)*_t3*(-POW_1_3(_t1) + POW_1_3(_t2));
  const double d2f_dz2 = -0.1e1 / 0.12e2*_t3*((0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1))));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void w20_DF(const xc_func_type *p, double rs, double z, double cfterm, double *out) {
  double _hc0[3];
  w20_a0(p, z, _hc0);
  double _hc1[3];
  w20_b0(p, z, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = 0.2e1*_t1;
  const double _t3 = exp(-_hc1[0]*_t2);
  const double _t4 = (rs * rs);
  const double _t5 = exp(-0.1e1 / 0.10000e5*_t4);
  const double _t6 = 0.1e1 - _t5;
  const double _t7 = _t1*cfterm;
  const double _t8 = _t3 + 0.2e1*_t7;
  const double _t9 = _hc1[0]*_t1;
  const double _t10 = -_hc0[1]*_t9 + _hc1[1];
  const double _t11 = _t10*_t3;
  const double _t12 = _hc0[1]*_t7 + _t11;
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = -0.2e1*_t1*(_t10 * _t10)*_t3 + _t3*(-_hc0[1]*_hc1[1]*_t2 - _hc0[2]*_t9 + _hc1[0]*_t14*_t15 + _hc1[2]);
  const double _t17 = (0.1e1 / 0.2500e4)*_t5*rs;
  const double _t18 = _t1*_t17;

  const double f = _t3 - _t6*_t8;
  const double df_dcfterm = -_t2*_t6;
  const double d2f_dcfterm2 = 0;
  const double df_dz = _t2*(-_t11 + _t12*_t6);
  const double d2f_dz_dcfterm = _hc0[1]*_t14*_t6;
  const double d2f_dz2 = _t2*(-_t16 - _t6*(-_hc0[2]*_t7 + 0.2e1*_t13*_t15*cfterm - _t16));
  const double df_drs = -_t17*((0.1e1 / 0.2e1)*_t3 + _t7);
  const double d2f_drs_dcfterm = -_t18;
  const double d2f_drs_dz = _t12*_t18;
  const double d2f_drs2 = (0.1e1 / 0.25000000e8)*_t5*_t8*(_t4 - 0.5000e4);

  out[0] = f;
  out[1] = df_dcfterm;
  out[2] = d2f_dcfterm2;
  out[3] = df_dz;
  out[4] = d2f_dz_dcfterm;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dcfterm;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void w20_E(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  w20_a0(p, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (rs * rs);
  const double _t3 = exp(-0.1e1 / 0.10000e5*_t2);
  const double _t4 = 0.1e1 - _t3;
  const double _t5 = 3.0*_t4;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t7 = _hc0[1]*_t6;
  const double _t8 = _t1*_t3;
  const double _t9 = 0.00060000000000000006*rs;

  const double f = -_t1*_t5;
  const double df_dz = _t5*_t7;
  const double d2f_dz2 = _t4*_t6*(-6.0*((_hc0[1]) * (_hc0[1]))*_t1 + 3.0*_hc0[2]);
  const double df_drs = -_t8*_t9;
  const double d2f_drs_dz = _t3*_t7*_t9;
  const double d2f_drs2 = _t8*(1.2000000000000002e-7*_t2 - 0.00060000000000000006);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void w20_G(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  w20_a1(p, z, _hc0);
  double _hc1[3];
  w20_b1(p, z, _hc1);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = log(_t2);
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = -_hc1[0] + _t4;
  const double _t6 = (rs * rs);
  const double _t7 = exp(-0.1e1 / 0.10000e5*_t6);
  const double _t8 = _t7 + 0.10e2*pow(rs, 0.5e1 / 0.4e1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*rs;
  const double _t11 = _t10*_t9;
  const double _t12 = _hc0[1]*_t3;
  const double _t13 = -_hc1[1] + _t12;
  const double _t14 = (0.1e1 / (_t2));
  const double _t15 = _t1*_t14;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = (0.1e1 / 0.5000e4)*_t6;
  const double _t18 = _t5*rs;
  const double _t19 = -_t10 + 0.62500e5*pow(rs, 0.1e1 / 0.4e1);
  const double _t20 = _t19*_t9;
  const double _t21 = (0.1e1 / 0.5000e4)*_t20;
  const double _t22 = _t7*_t9;
  const double _t23 = (rs * rs * rs);

  const double f = -_t11*_t5;
  const double df_dz = -_t11*_t13;
  const double d2f_dz2 = -_t11*(_hc0[2]*_t3 - _hc1[2]);
  const double df_drs = _t22*(_hc1[0] + _t16 + _t17*_t5 + _t18*_t21 - _t4);
  const double d2f_drs_dz = _t22*(_hc0[1]*_t15 + _hc1[1] - _t12 + _t13*_t17 + _t13*_t21*rs);
  const double d2f_drs2 = _t22*(-0.1e1 / 0.2500e4*_hc0[0]*_t14 + _hc0[0]/((_t2 * _t2)*_t23) - 0.1e1 / 0.2500e4*_t16*_t20 - 0.1e1 / 0.12500000e8*_t18*(_t19 * _t19)/(_t8 * _t8) + (0.1e1 / 0.2500e4)*_t19*_t5*_t9 - 0.1e1 / 0.12500000e8*_t20*_t5*_t6 - 0.1e1 / 0.25000000e8*_t23*_t5 + (0.1e1 / 0.25000000e8)*_t5*_t9*rs*(_t6*_t7 - 0.5000e4*_t7 + 0.78125000e8/pow(rs, 0.3e1 / 0.4e1)) + (0.3e1 / 0.5000e4)*_t5*rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void w20_ec(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  w20_cx(p, z, _hc0);
  double _hc1[10];
  w20_DF(p, rs, z, -_hc0[0] - 0.90000000000000002, _hc1);
  double _hc2[3];
  w20_cs(p, z, _hc2);
  double _hc3[10];
  w20_DF(p, rs, z, -_hc2[0], _hc3);
  double _hc4[6];
  w20_E(p, rs, z, _hc4);
  double _hc5[3];
  w20_a0(p, z, _hc5);
  double _hc6[6];
  w20_G(p, rs, z, _hc6);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.3e1 / 0.2e1);
  const double _t4 = _hc1[0]*_t1 + _hc3[0]*_t2 + _hc4[0]*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / 0.2e1)*log(_t4);
  const double _t6 = (0.1e1 / (_t4));
  const double _t7 = _hc2[1]*_hc3[1] - _hc3[3];
  const double _t8 = _hc0[1]*_hc1[1] - _hc1[3];
  const double _t9 = -_hc4[1]*_t3 + _t1*_t8 + _t2*_t7;
  const double _t10 = -_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t13 = (0.1e1 / (_t4 * _t4));
  const double _t14 = 0.2e1*_t2;
  const double _t15 = 0.2e1*_t1;
  const double _t16 = (0.1e1 / (rs * rs * rs));
  const double _t17 = pow(rs, -0.5e1 / 0.2e1);
  const double _t18 = 0.3e1*_t17;
  const double _t19 = _hc1[0]*_t14 - _hc1[6]*_t15 + 0.4e1*_hc3[0]*_t16 - _hc3[6]*_t14 + _hc4[0]*_t18 - 0.2e1*_hc4[3]*_t3;
  const double _t20 = _hc5[0]*_t6;
  const double _t21 = (0.1e1 / 0.4e1)*_t20;
  const double _t22 = (0.1e1 / 0.4e1)*_t19;
  const double _t23 = _hc5[0]*_t13;

  const double f = -_hc5[0]*_t5 + _hc6[0];
  const double df_dz = -_hc5[1]*_t5 + _hc6[1] - _t11*_t12;
  const double d2f_dz2 = -_hc5[1]*_t11 - _hc5[2]*_t5 + _hc6[2] - _t10*_t12*_t13*_t9 - _t12*_t6*(_hc4[2]*_t3 - _t1*(0.2e1*_hc0[1]*_hc1[4] + _hc0[2]*_hc1[1] - _hc1[5]) - _t2*(0.2e1*_hc2[1]*_hc3[4] + _hc2[2]*_hc3[1] - _hc3[5]));
  const double df_drs = _hc6[3] + _t19*_t21;
  const double d2f_drs_dz = _hc5[1]*_t22*_t6 + _hc6[4] - _t21*(-_hc4[1]*_t18 + 0.2e1*_hc4[4]*_t3 - _t14*(_hc2[1]*_hc3[7] - _hc3[8]) - _t15*(_hc0[1]*_hc1[7] - _hc1[8]) + 0.4e1*_t16*_t7 + 0.2e1*_t2*_t8) + _t22*_t23*_t9;
  const double d2f_drs2 = _hc6[5] + (0.1e1 / 0.8e1)*(_t19 * _t19)*_t23 - 0.1e1 / 0.8e1*_t20*(0.8e1*_hc1[0]*_t16 - 0.8e1*_hc1[6]*_t2 + 0.4e1*_hc1[9]*_t1 + 0.24e2*_hc3[0]/(rs * rs * rs * rs) - 0.16e2*_hc3[6]*_t16 + 0.4e1*_hc3[9]*_t2 + 0.15e2*_hc4[0]/pow(rs, 0.7e1 / 0.2e1) - 0.12e2*_hc4[3]*_t17 + 0.4e1*_hc4[5]*_t3);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_w20(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[6];
  w20_ec(p, rs, 0, _hc0);
  double _hc1[6];
  w20_ec(p, rs, 0.1e1, _hc1);
  double _hc2[3];
  opz_pow_n_4_3(p, zeta, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, -zeta, _hc3);
  const double _t1 = _hc2[0] + _hc3[0] - 0.2e1;
  const double _t2 = (0.1e1 / 0.2e1)/(0.1e1 - M_CBRT2);
  const double _t3 = _t2*(_hc0[0] - _hc1[0]);
  const double _t4 = _hc2[1] - _hc3[1];
  const double _t5 = _t2*(_hc0[3] - _hc1[3]);

  const double f = _hc0[0] + _t1*_t3;
  const double df_dzeta = _t3*_t4;
  const double d2f_dzeta2 = _t3*(_hc2[2] + _hc3[2]);
  const double df_drs = _hc0[3] + _t1*_t5;
  const double d2f_drs_dzeta = _t4*_t5;
  const double d2f_drs2 = _hc0[5] + _t1*_t2*(_hc0[5] - _hc1[5]);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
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
  const double _t5 = M_CBRT2;
  const double _t6 = (M_CBRTPI * M_CBRTPI);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t9 = _t1*_t6;
  const double _t10 = _t2*_t3*_t8;
  const double _t11 = 0.2e1*sqrt(0.3e1)*sqrt(M_PI)*sqrt(na);
  const double _t12 = 0.2e1*_t9*(POW_1_3(na) * POW_1_3(na));
  double _hc0[10];
  w20_DF(p, _t4, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t5*_t7 - 0.90000000000000002, _hc0);
  double _hc1[6];
  w20_E(p, _t4, 0, _hc1);
  double _hc2[10];
  w20_DF(p, _t4, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t6, _hc2);
  double _hc3[3];
  w20_a0(p, 0, _hc3);
  double _hc4[3];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[6];
  w20_G(p, _t4, 0, _hc5);
  double _hc6[10];
  w20_DF(p, _t4, 0.1e1, (0.3e1 / 0.8e1)*_t7*_t8 - 0.90000000000000002, _hc6);
  double _hc7[6];
  w20_E(p, _t4, 0.1e1, _hc7);
  double _hc8[10];
  w20_DF(p, _t4, 0.1e1, -0.9e1 / 0.20e2*_t9, _hc8);
  double _hc9[3];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[6];
  w20_G(p, _t4, 0.1e1, _hc10);
  const double _t13 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_hc0[0]*_t10 + (0.1e1 / 0.3e1)*_hc1[0]*_t11 + (0.1e1 / 0.3e1)*_hc2[0]*_t12);

  const double zk = _hc5[0] - 0.1e1 / 0.2e1*_t13 - 0.1e1 / 0.2e1*(_hc4[0] - 0.1e1)*(0.2e1*_hc10[0] - 0.2e1*_hc5[0] - _hc9[0]*log1p((0.1e1 / 0.3e1)*_hc6[0]*_t10 + (0.1e1 / 0.3e1)*_hc7[0]*_t11 + (0.1e1 / 0.3e1)*_hc8[0]*_t12) + _t13)/(0.1e1 - _t5);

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
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t2*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t12 = _t3*_t9;
  const double _t13 = _t11*_t4;
  const double _t14 = _t1*_t13;
  const double _t15 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t17 = sqrt(na);
  const double _t18 = 0.2e1*_t17;
  const double _t20 = (POW_1_3(na) * POW_1_3(na));
  const double _t21 = 0.2e1*_t20;
  const double _t25 = 0.1e1 - _t8;
  const double _t30 = (0.1e1 / (na * POW_1_3(na)));
  const double _t31 = _t30*_t6;
  const double _t33 = 0.3e1/na;
  const double _t34 = _t13/_t20;
  const double _t35 = 0.3e1/_t17;
  const double _t36 = 0.4e1*_t2;
  const double _t37 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t8/pow(na, 0.5e1 / 0.6e1);
  double _hc0[10];
  w20_DF(p, _t7, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t8 - 0.90000000000000002, _hc0);
  double _hc1[6];
  w20_E(p, _t7, 0, _hc1);
  double _hc2[10];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t9, _hc2);
  double _hc3[3];
  w20_a0(p, 0, _hc3);
  double _hc4[3];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[6];
  w20_G(p, _t7, 0, _hc5);
  double _hc6[10];
  w20_DF(p, _t7, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t11 - 0.90000000000000002, _hc6);
  double _hc7[6];
  w20_E(p, _t7, 0.1e1, _hc7);
  double _hc8[10];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.20e2*_t12, _hc8);
  double _hc9[3];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[6];
  w20_G(p, _t7, 0.1e1, _hc10);
  const double _t16 = _hc1[0]*_t15;
  const double _t19 = _hc2[0]*_t12;
  const double _t22 = _hc0[0]*_t14 + _t16*_t18 + _t19*_t21;
  const double _t23 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t22);
  const double _t24 = _hc4[0] - 0.1e1;
  const double _t26 = _hc7[0]*_t15;
  const double _t27 = _hc8[0]*_t12;
  const double _t28 = _hc6[0]*_t14 + _t18*_t26 + _t21*_t27;
  const double _t29 = -_hc5[0] + (0.1e1 / 0.2e1)*_t23 + (0.1e1 / 0.2e1)*_t24*(0.2e1*_hc10[0] - 0.2e1*_hc5[0] - _hc9[0]*log1p((0.1e1 / 0.3e1)*_t28) + _t23)/_t25;
  const double _t32 = (0.1e1 / ((_t22 + 0.3e1)));
  const double _t38 = _hc0[0]*_t34 - _hc0[6]*_t33 - _hc1[3]*_t37 - _hc2[6]*_t34 + _t16*_t35 + _t19*_t36;

  const double zk = -_t29;
  const double dF_dna = -_t29 - 0.1e1 / 0.6e1*na*(_hc3[0]*_t32*_t38 + _hc5[3]*_t31 + _t24*(-_hc10[3]*_t31 + _hc3[0]*_t32*_t38 + _hc5[3]*_t3*_t30*_t5 - _hc9[0]*(_hc6[0]*_t34 - _hc6[6]*_t33 - _hc7[3]*_t37 - _hc8[6]*_t34 + _t26*_t35 + _t27*_t36)/(_t28 + 0.3e1))/_t25);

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

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t2*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t13 = _t3*_t9;
  const double _t14 = _t12*_t4;
  const double _t15 = _t1*_t14;
  const double _t16 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t18 = sqrt(na);
  const double _t19 = 0.2e1*_t18;
  const double _t21 = (POW_1_3(na) * POW_1_3(na));
  const double _t22 = 0.2e1*_t21;
  const double _t29 = 0.1e1 - _t8;
  const double _t30 = (0.1e1 / (_t29));
  const double _t33 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = _t33*_t6;
  const double _t36 = 0.3e1/na;
  const double _t37 = _t14/_t21;
  const double _t38 = 0.3e1/_t18;
  const double _t39 = 0.4e1*_t2;
  const double _t40 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t41 = pow(0.3e1, 0.5e1 / 0.6e1)*_t40*_t8;
  const double _t42 = _t41/pow(na, 0.5e1 / 0.6e1);
  const double _t52 = _t10*_t12/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t54 = _t6/(na * na * POW_1_3(na));
  const double _t55 = 0.8e1*_t54;
  const double _t58 = (0.1e1 / (na * na));
  const double _t59 = 0.12e2*_t58;
  const double _t60 = 0.6e1*_t58;
  const double _t61 = 0.9e1/pow(na, 0.3e1 / 0.2e1);
  const double _t62 = 0.3e1*_t54;
  const double _t63 = 0.8e1*_t33;
  const double _t64 = 0.4e1*_t14/(na * POW_1_3(na) * POW_1_3(na));
  const double _t65 = 0.2e1*_t41/pow(na, 0.11e2 / 0.6e1);
  const double _t66 = 0.3e1*pow(0.3e1, 0.1e1 / 0.6e1)*_t11/(_t40*pow(na, 0.13e2 / 0.6e1));
  double _hc0[10];
  w20_DF(p, _t7, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t8 - 0.90000000000000002, _hc0);
  double _hc1[6];
  w20_E(p, _t7, 0, _hc1);
  double _hc2[10];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*M_CBRT3*_t11*_t9, _hc2);
  double _hc3[3];
  w20_a0(p, 0, _hc3);
  double _hc4[3];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[6];
  w20_G(p, _t7, 0, _hc5);
  double _hc6[10];
  w20_DF(p, _t7, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t12 - 0.90000000000000002, _hc6);
  double _hc7[6];
  w20_E(p, _t7, 0.1e1, _hc7);
  double _hc8[10];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.20e2*_t13, _hc8);
  double _hc9[3];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[6];
  w20_G(p, _t7, 0.1e1, _hc10);
  const double _t17 = _hc1[0]*_t16;
  const double _t20 = _hc2[0]*_t13;
  const double _t23 = _hc0[0]*_t15 + _t17*_t19 + _t20*_t22;
  const double _t24 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t23);
  const double _t25 = _hc7[0]*_t16;
  const double _t26 = _hc8[0]*_t13;
  const double _t27 = _hc6[0]*_t15 + _t19*_t25 + _t22*_t26;
  const double _t28 = _hc4[0] - 0.1e1;
  const double _t31 = _t28*_t30;
  const double _t32 = -_hc5[0] + (0.1e1 / 0.2e1)*_t24 + (0.1e1 / 0.2e1)*_t31*(0.2e1*_hc10[0] - 0.2e1*_hc5[0] - _hc9[0]*log1p((0.1e1 / 0.3e1)*_t27) + _t24);
  const double _t35 = _hc5[3]*_t34;
  const double _t43 = _hc0[0]*_t37 - _hc0[6]*_t36 - _hc1[3]*_t42 - _hc2[6]*_t37 + _t17*_t38 + _t20*_t39;
  const double _t44 = _t23 + 0.3e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _hc3[0]*_t45;
  const double _t47 = _t43*_t46;
  const double _t48 = _hc6[0]*_t37 - _hc6[6]*_t36 - _hc7[3]*_t42 - _hc8[6]*_t37 + _t25*_t38 + _t26*_t39;
  const double _t49 = _t27 + 0.3e1;
  const double _t50 = _hc9[0]/_t49;
  const double _t51 = _hc10[3]*_t34 - _hc3[0]*_t43*_t45 - _hc5[3]*_t3*_t33*_t5 + _t48*_t50;
  const double _t53 = _hc5[5]*_t52;
  const double _t56 = _hc5[3]*_t55;
  const double _t57 = 0.2e1*_hc3[0]*(_t43 * _t43)/(_t44 * _t44);
  const double _t67 = _t46*(-_hc0[0]*_t64 + _hc0[6]*_t59 + _hc0[9]*_t62 + _hc1[3]*_t65 + _hc1[5]*_t66 + _hc2[9]*_t60 - _t17*_t61 - _t20*_t63);

  const double zk = -_t32;
  const double dF_dna = -_t32 - 0.1e1 / 0.6e1*na*(-_t28*_t51/_t29 + _t35 + _t47);
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_t28*_t30*_t51 - 0.1e1 / 0.3e1*_t35 - 0.1e1 / 0.3e1*_t47 + (0.1e1 / 0.36e2)*na*(-_t31*(_hc10[3]*_t55 + _hc10[5]*_t52 + 0.2e1*_hc9[0]*(_t48 * _t48)/(_t49 * _t49) - _t50*(-_hc6[0]*_t64 + _hc6[6]*_t59 + _hc6[9]*_t62 + _hc7[3]*_t65 + _hc7[5]*_t66 + _hc8[9]*_t60 - _t25*_t61 - _t26*_t63) - _t53 - _t56 - _t57 + _t67) + _t53 + _t56 + _t57 - _t67);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = na + nb;
  const double _t4 = POW_1_3(_t3);
  const double _t5 = (0.1e1 / 0.2e1)*_t1/(_t2*_t4);
  const double _t6 = M_CBRT2;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (na - nb)/_t3;
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t11 = _t1*_t7;
  const double _t12 = _t10*_t2*_t4;
  const double _t13 = 0.2e1*sqrt(0.3e1)*sqrt(M_PI)*sqrt(_t3);
  const double _t14 = 0.2e1*_t11*(POW_1_3(_t3) * POW_1_3(_t3));
  double _hc0[10];
  w20_DF(p, _t5, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6*_t8 - 0.90000000000000002, _hc0);
  double _hc1[6];
  w20_E(p, _t5, 0, _hc1);
  double _hc2[10];
  w20_DF(p, _t5, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t7, _hc2);
  double _hc3[3];
  w20_a0(p, 0, _hc3);
  double _hc4[3];
  opz_pow_n_4_3(p, _t9, _hc4);
  double _hc5[3];
  opz_pow_n_4_3(p, -_t9, _hc5);
  double _hc6[6];
  w20_G(p, _t5, 0, _hc6);
  double _hc7[10];
  w20_DF(p, _t5, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t8 - 0.90000000000000002, _hc7);
  double _hc8[6];
  w20_E(p, _t5, 0.1e1, _hc8);
  double _hc9[10];
  w20_DF(p, _t5, 0.1e1, -0.9e1 / 0.20e2*_t11, _hc9);
  double _hc10[3];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[6];
  w20_G(p, _t5, 0.1e1, _hc11);
  const double _t15 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_hc0[0]*_t12 + (0.1e1 / 0.3e1)*_hc1[0]*_t13 + (0.1e1 / 0.3e1)*_hc2[0]*_t14);

  const double zk = _hc6[0] - 0.1e1 / 0.2e1*_t15 + (0.1e1 / 0.4e1)*(_hc4[0] + _hc5[0] - 0.2e1)*(_hc10[0]*log1p((0.1e1 / 0.3e1)*_hc7[0]*_t12 + (0.1e1 / 0.3e1)*_hc8[0]*_t13 + (0.1e1 / 0.3e1)*_hc9[0]*_t14) - 0.2e1*_hc11[0] + 0.2e1*_hc6[0] - _t15)/(0.1e1 - _t6);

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
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t3*_t7;
  const double _t9 = M_CBRT2;
  const double _t10 = (M_CBRTPI * M_CBRTPI);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = na - nb;
  const double _t13 = (0.1e1 / (_t1));
  const double _t14 = _t12*_t13;
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = _t10*_t4;
  const double _t17 = _t15*_t5;
  const double _t18 = _t17*_t2;
  const double _t19 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t21 = sqrt(_t1);
  const double _t22 = 0.2e1*_t21;
  const double _t24 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t25 = 0.2e1*_t24;
  const double _t30 = 0.1e1 - _t9;
  const double _t31 = (0.1e1 / (_t30));
  const double _t36 = -_t12*_t13;
  const double _t37 = -0.1e1/_t30;
  const double _t38 = 0.3e1*_t13;
  const double _t40 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t41 = _t40*_t7;
  const double _t42 = _t17/_t24;
  const double _t43 = 0.3e1/_t21;
  const double _t44 = 0.4e1*_t3;
  const double _t45 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t9/pow(_t1, 0.5e1 / 0.6e1);
  const double _t49 = (0.1e1 / 0.12e2)*_t1;
  double _hc0[10];
  w20_DF(p, _t8, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t11*_t9 - 0.90000000000000002, _hc0);
  double _hc1[6];
  w20_E(p, _t8, 0, _hc1);
  double _hc2[10];
  w20_DF(p, _t8, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t10, _hc2);
  double _hc3[3];
  w20_a0(p, 0, _hc3);
  double _hc4[3];
  opz_pow_n_4_3(p, _t14, _hc4);
  double _hc5[3];
  opz_pow_n_4_3(p, -_t14, _hc5);
  double _hc6[6];
  w20_G(p, _t8, 0, _hc6);
  double _hc7[10];
  w20_DF(p, _t8, 0.1e1, (0.3e1 / 0.8e1)*_t11*_t15 - 0.90000000000000002, _hc7);
  double _hc8[6];
  w20_E(p, _t8, 0.1e1, _hc8);
  double _hc9[10];
  w20_DF(p, _t8, 0.1e1, -0.9e1 / 0.20e2*_t16, _hc9);
  double _hc10[3];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[6];
  w20_G(p, _t8, 0.1e1, _hc11);
  const double _t20 = _hc1[0]*_t19;
  const double _t23 = _hc2[0]*_t16;
  const double _t26 = _hc0[0]*_t18 + _t20*_t22 + _t23*_t25;
  const double _t27 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t26);
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t29 = _hc4[0] + _hc5[0] - 0.2e1;
  const double _t32 = _hc8[0]*_t19;
  const double _t33 = _hc9[0]*_t16;
  const double _t34 = _hc7[0]*_t18 + _t22*_t32 + _t25*_t33;
  const double _t35 = _hc10[0]*log1p((0.1e1 / 0.3e1)*_t34) - 0.2e1*_hc11[0] + 0.2e1*_hc6[0] - _t27;
  const double _t39 = -_t35*_t37*_t38;
  const double _t46 = (0.1e1 / ((_t26 + 0.3e1)));
  const double _t47 = _hc0[0]*_t42 - _hc0[6]*_t38 - _hc1[3]*_t45 - _hc2[6]*_t42 + _t20*_t43 + _t23*_t44;
  const double _t48 = 0.2e1*_hc3[0]*_t46*_t47 + 0.2e1*_hc6[3]*_t41 - _t29*_t37*(-_hc10[0]*(_hc7[0]*_t42 - _hc7[6]*_t38 - _hc8[3]*_t45 - _hc9[6]*_t42 + _t32*_t43 + _t33*_t44)/(_t34 + 0.3e1) - _hc11[3]*_t41 + _hc3[0]*_t46*_t47 + _hc6[3]*_t4*_t40*_t6);
  const double _t50 = -_hc6[0] + _t28 - 0.1e1 / 0.4e1*_t29*_t31*_t35;

  const double zk = _hc6[0] - _t28 + (0.1e1 / 0.4e1)*_t29*_t31*_t35;
  const double dF_dna = -_t49*(-_t39*(_hc4[1]*(_t36 + 0.1e1) + _hc5[1]*(_t14 - 0.1e1)) + _t48) - _t50;
  const double dF_dnb = -_t49*(-_t39*(_hc4[1]*(_t36 - 0.1e1) + _hc5[1]*(_t14 + 0.1e1)) + _t48) - _t50;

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t3*_t7;
  const double _t9 = M_CBRT2;
  const double _t10 = (M_CBRTPI * M_CBRTPI);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = na - nb;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = _t13*_t14;
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = _t10*_t4;
  const double _t18 = _t16*_t5;
  const double _t19 = _t18*_t2;
  const double _t20 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t22 = sqrt(_t1);
  const double _t23 = 0.2e1*_t22;
  const double _t25 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t26 = 0.2e1*_t25;
  const double _t35 = 0.1e1 - _t9;
  const double _t36 = (0.1e1 / (_t35));
  const double _t38 = -_t13*_t14;
  const double _t39 = _t15 - 0.1e1;
  const double _t40 = -0.1e1/_t35;
  const double _t41 = 0.3e1*_t14;
  const double _t43 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t44 = _t43*_t7;
  const double _t45 = _t18/_t25;
  const double _t46 = 0.3e1/_t22;
  const double _t47 = 0.4e1*_t3;
  const double _t48 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t49 = pow(0.3e1, 0.5e1 / 0.6e1)*_t48*_t9;
  const double _t50 = _t49/pow(_t1, 0.5e1 / 0.6e1);
  const double _t62 = (0.1e1 / 0.12e2)*_t1;
  const double _t64 = _t15 + 0.1e1;
  const double _t65 = -_t39;
  const double _t67 = (_t39 * _t39);
  const double _t69 = (0.1e1 / (_t1 * _t1));
  const double _t77 = _t11*_t16/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t79 = _t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t80 = 0.8e1*_t79;
  const double _t82 = 0.12e2*_t69;
  const double _t83 = 0.6e1*_t69;
  const double _t84 = 0.9e1/pow(_t1, 0.3e1 / 0.2e1);
  const double _t85 = 0.3e1*_t79;
  const double _t86 = 0.8e1*_t43;
  const double _t87 = 0.4e1*_t18/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t88 = 0.2e1*_t49/pow(_t1, 0.11e2 / 0.6e1);
  const double _t89 = 0.3e1*pow(0.3e1, 0.1e1 / 0.6e1)*_t12/(pow(_t1, 0.13e2 / 0.6e1)*_t48);
  double _hc0[10];
  w20_DF(p, _t8, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t11*_t9 - 0.90000000000000002, _hc0);
  double _hc1[6];
  w20_E(p, _t8, 0, _hc1);
  double _hc2[10];
  w20_DF(p, _t8, 0, -0.9e1 / 0.40e2*M_CBRT3*_t10*_t12, _hc2);
  double _hc3[3];
  w20_a0(p, 0, _hc3);
  double _hc4[3];
  opz_pow_n_4_3(p, _t15, _hc4);
  double _hc5[3];
  opz_pow_n_4_3(p, -_t15, _hc5);
  double _hc6[6];
  w20_G(p, _t8, 0, _hc6);
  double _hc7[10];
  w20_DF(p, _t8, 0.1e1, (0.3e1 / 0.8e1)*_t11*_t16 - 0.90000000000000002, _hc7);
  double _hc8[6];
  w20_E(p, _t8, 0.1e1, _hc8);
  double _hc9[10];
  w20_DF(p, _t8, 0.1e1, -0.9e1 / 0.20e2*_t17, _hc9);
  double _hc10[3];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[6];
  w20_G(p, _t8, 0.1e1, _hc11);
  const double _t21 = _hc1[0]*_t20;
  const double _t24 = _hc2[0]*_t17;
  const double _t27 = _hc0[0]*_t19 + _t21*_t23 + _t24*_t26;
  const double _t28 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t27);
  const double _t29 = (0.1e1 / 0.2e1)*_t28;
  const double _t30 = _hc8[0]*_t20;
  const double _t31 = _hc9[0]*_t17;
  const double _t32 = _hc7[0]*_t19 + _t23*_t30 + _t26*_t31;
  const double _t33 = _hc10[0]*log1p((0.1e1 / 0.3e1)*_t32) - 0.2e1*_hc11[0] + 0.2e1*_hc6[0] - _t28;
  const double _t34 = _hc4[0] + _hc5[0] - 0.2e1;
  const double _t37 = _t34*_t36;
  const double _t42 = -_t33*_t40*_t41;
  const double _t51 = _hc7[0]*_t45 - _hc7[6]*_t41 - _hc8[3]*_t50 - _hc9[6]*_t45 + _t30*_t46 + _t31*_t47;
  const double _t52 = _t32 + 0.3e1;
  const double _t53 = _hc10[0]/_t52;
  const double _t54 = _t27 + 0.3e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _hc0[0]*_t45 - _hc0[6]*_t41 - _hc1[3]*_t50 - _hc2[6]*_t45 + _t21*_t46 + _t24*_t47;
  const double _t57 = _hc11[3]*_t44 - _hc3[0]*_t55*_t56 - _hc6[3]*_t4*_t43*_t6 + _t51*_t53;
  const double _t58 = _hc3[0]*_t55;
  const double _t59 = _t56*_t58;
  const double _t60 = _hc6[3]*_t44;
  const double _t61 = _t34*_t40*_t57 + 0.2e1*_t59 + 0.2e1*_t60;
  const double _t63 = -_hc6[0] + _t29 - 0.1e1 / 0.4e1*_t33*_t34*_t36;
  const double _t66 = 0.2e1*_hc4[1];
  const double _t68 = 0.2e1*_hc5[1];
  const double _t70 = _t33*_t36;
  const double _t71 = 0.18e2*_t70;
  const double _t72 = _t69*_t71;
  const double _t73 = 0.12e2*_t57;
  const double _t74 = _t14*(-_hc4[1] + _hc5[1]);
  const double _t75 = _t39*_t74;
  const double _t76 = _t36*_t75;
  const double _t78 = _hc6[5]*_t77;
  const double _t81 = _hc3[0]*(_t56 * _t56)/(_t54 * _t54);
  const double _t90 = _t58*(-_hc0[0]*_t87 + _hc0[6]*_t82 + _hc0[9]*_t85 + _hc1[3]*_t88 + _hc1[5]*_t89 + _hc2[9]*_t83 - _t21*_t84 - _t24*_t86);
  const double _t91 = 0.16e2*_hc6[3]*_t79 + _t37*(-0.2e1*_hc10[0]*(_t51 * _t51)/(_t52 * _t52) - _hc11[3]*_t80 - _hc11[5]*_t77 + _hc6[3]*_t80 + _t53*(-_hc7[0]*_t87 + _hc7[6]*_t82 + _hc7[9]*_t85 + _hc8[3]*_t88 + _hc8[5]*_t89 + _hc9[9]*_t83 - _t30*_t84 - _t31*_t86) + _t78 + 0.2e1*_t81 - _t90) + 0.2e1*_t78 + 0.4e1*_t81 - 0.2e1*_t90;
  const double _t92 = 0.36e2*_t70;
  const double _t93 = _t37*_t73 - 0.24e2*_t59 - 0.24e2*_t60;
  const double _t94 = _hc4[2]*_t64;
  const double _t95 = _hc5[2]*_t64;
  const double _t96 = 0.6e1*_t57;
  const double _t97 = _t64*_t74;
  const double _t98 = _t36*_t97;

  const double zk = _hc6[0] - _t29 + (0.1e1 / 0.4e1)*_t33*_t37;
  const double dF_dna = -_t62*(-_t42*(_hc4[1]*(_t38 + 0.1e1) + _hc5[1]*_t39) + _t61) - _t63;
  const double dF_dnb = -_t62*(-_t42*(_hc4[1]*(_t38 - 0.1e1) + _hc5[1]*_t64) + _t61) - _t63;
  const double d2F_dna2 = (0.1e1 / 0.72e2)*_t1*(_t72*(_hc4[2]*_t67 + _hc5[2]*_t67 - _t65*_t66 + _t65*_t68) + _t73*_t76 + _t91) + (0.1e1 / 0.72e2)*_t75*_t92 + (0.1e1 / 0.72e2)*_t93;
  const double d2F_dna_dnb = (0.1e1 / 0.72e2)*_t1*(_t72*(_t15*_t66 - _t15*_t68 + _t39*_t94 + _t39*_t95) + _t76*_t96 + _t91 + _t96*_t98) + (0.1e1 / 0.72e2)*_t71*_t75 + (0.1e1 / 0.72e2)*_t71*_t97 + (0.1e1 / 0.72e2)*_t93;
  const double d2F_dnb2 = (0.1e1 / 0.72e2)*_t1*(_t64*_t72*(_t66 - _t68 + _t94 + _t95) + _t73*_t98 + _t91) + (0.1e1 / 0.72e2)*_t92*_t97 + (0.1e1 / 0.72e2)*_t93;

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
