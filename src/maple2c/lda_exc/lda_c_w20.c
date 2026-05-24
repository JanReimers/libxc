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

  double _hc0[6];
  f_w20(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  f_w20(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t1;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[6];
  f_w20(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[3] + _hc0[5]*_t1*_t2*_t3)/(na * POW_1_3(na));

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

  const double _t1 = na + nb;
  double _hc0[6];
  f_w20(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[6];
  f_w20(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[3]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2/(_t1 * POW_1_3(_t1));
  const double _t8 = _t5 - 0.1e1;
  const double _t11 = (0.1e1 / 0.6e1)*_t1;
  const double _t12 = _t5 + 0.1e1;
  const double _t16 = -_t8;
  const double _t20 = 0.6e1*_t4;
  const double _t23 = _t16*_t20;
  const double _t24 = _t12*_t20;
  double _hc0[6];
  f_w20(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  const double _t7 = _hc0[3]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t7;
  const double _t15 = 0.8e1*_hc0[3]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = 0.72e2*_hc0[1];
  const double _t18 = _t17/(_t1 * _t1);
  const double _t19 = _hc0[5]*_t6;
  const double _t21 = _hc0[4]*_t20;
  const double _t22 = _hc0[4]*_t6;
  const double _t25 = _hc0[2]*_t24 + _t22;
  const double _t26 = _t15 + _t6*(_t12*_t21 + _t19);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t11*(0.6e1*_t10 + _t7);
  const double dF_dnb = _hc0[0] - _t11*(0.6e1*_t13 + _t7);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t15 + _t16*_t18 - _t23*(_hc0[2]*_t23 - _t22) + _t6*(-_t19 + _t21*(-_t3*_t4 + 0.1e1))) - 0.2e1*_t10 - _t14;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t20*_t25*_t8 + _t26 + _t17*_t3/(_t1 * _t1 * _t1)) - _t10 - _t13 - _t14;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t12*_t18 + _t24*_t25 + _t26) - 0.2e1*_t13 - _t14;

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
