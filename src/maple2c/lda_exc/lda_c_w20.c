/*
  Generated from python/lda_exc/lda_c_w20.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void w20_a0(const xc_func_type *p, double z, double *out) {
  const double _t1 = z == 0;
  const double _t2 = (0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t3 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, _t2, (0.1e1 / 0.2e1)*_t2);
  const double df_dz = _t3;
  const double d2f_dz2 = _t3;
  const double d3f_dz3 = _t3;
  const double d4f_dz4 = _t3;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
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
  const double d3f_dz3 = _t5;
  const double d4f_dz4 = _t5;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void w20_b0(const xc_func_type *p, double z, double *out) {
  const double _t1 = z == 0;
  const double _t2 = -M_LN2 + 5.4092560642181748/(M_PI * M_PI);
  const double _t3 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, -0.1e1 / 0.6e1*_t2 - 0.071099999999999997, -0.1e1 / 0.6e1*_t2 - 0.049917000000000003);
  const double df_dz = _t3;
  const double d2f_dz2 = _t3;
  const double d3f_dz3 = _t3;
  const double d4f_dz4 = _t3;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void w20_b1(const xc_func_type *p, double z, double *out) {
  const double _t1 = z == 0;
  const double _t2 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, -0.01, 0);
  const double df_dz = _t2;
  const double d2f_dz2 = _t2;
  const double d3f_dz3 = _t2;
  const double d4f_dz4 = _t2;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void w20_cs(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI);

  const double f = (0.9e1 / 0.80e2)*_t3*((_t1 * POW_1_3(_t1) * POW_1_3(_t1)) + (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double df_dz = -0.3e1 / 0.16e2*_t3*(-(POW_1_3(_t1) * POW_1_3(_t1)) + (POW_1_3(_t2) * POW_1_3(_t2)));
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t3*((0.1e1 / (POW_1_3(_t2))) + (0.1e1 / (POW_1_3(_t1))));
  const double d3f_dz3 = -0.1e1 / 0.24e2*_t3*(-0.1e1/(_t2 * POW_1_3(_t2)) + (0.1e1 / (_t1 * POW_1_3(_t1))));
  const double d4f_dz4 = (0.1e1 / 0.18e2)*_t3*((0.1e1 / (_t2 * _t2 * POW_1_3(_t2))) + (0.1e1 / (_t1 * _t1 * POW_1_3(_t1))));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void w20_cx(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = -0.3e1 / 0.16e2*_t3*((_t1 * POW_1_3(_t1)) + (_t2 * POW_1_3(_t2)));
  const double df_dz = (0.1e1 / 0.4e1)*_t3*(-POW_1_3(_t1) + POW_1_3(_t2));
  const double d2f_dz2 = -0.1e1 / 0.12e2*_t3*((0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1))));
  const double d3f_dz3 = (0.1e1 / 0.18e2)*_t3*(-0.1e1/(_t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1))));
  const double d4f_dz4 = -0.5e1 / 0.54e2*_t3*((0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void w20_DF(const xc_func_type *p, double rs, double z, double cfterm, double *out) {
  double _hc0[5];
  w20_a0(p, z, _hc0);
  double _hc1[5];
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
  const double _t12 = _hc0[1]*_t7;
  const double _t13 = _t11 + _t12;
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t15 = 0.2e1*_t14;
  const double _t16 = _t15*_t6;
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = _hc0[1]*_hc1[1];
  const double _t19 = -_hc0[2]*_t9 + _hc1[0]*_t15*_t17 + _hc1[2] - _t18*_t2;
  const double _t20 = _t19*_t3;
  const double _t21 = (_t10 * _t10);
  const double _t22 = -0.2e1*_t1*_t21*_t3 + _t20;
  const double _t23 = -_hc0[2]*_t7 + 0.2e1*_t14*_t17*cfterm - _t22;
  const double _t24 = _hc0[2] - _t17*_t2;
  const double _t25 = 0.4e1*(_t10 * _t10 * _t10)*_t14*_t3;
  const double _t26 = 0.3e1*_t1;
  const double _t27 = _hc0[2]*_hc1[0];
  const double _t28 = 0.6e1*_t14;
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t31 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t32 = _t30*_t31;
  const double _t33 = 0.6e1*_t32;
  const double _t34 = _hc0[1]*_hc1[2]*_t26 + _hc0[2]*_hc1[1]*_t26 + _hc0[3]*_t9 + _hc1[0]*_t33 - _hc1[1]*_t17*_t28 - _hc1[3] - _t27*_t29;
  const double _t35 = _hc0[2]*cfterm;
  const double _t36 = -_hc0[3]*_t7 + 0.6e1*_t1*_t11*_t19 - _t25 + _t29*_t35 + _t3*_t34 - _t33*cfterm;
  const double _t37 = _hc0[1]*_t1;
  const double _t38 = 0.6e1*_hc0[2];
  const double _t39 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t40 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t41 = ((_hc0[2]) * (_hc0[2]));
  const double _t42 = 0.36e2*_t17*_t31;
  const double _t43 = 0.24e2*_t14;
  const double _t44 = _hc0[1]*_t14;
  const double _t45 = 0.8e1*_t1*_t11*_t34 - 0.6e1*_t1*(_t19 * _t19)*_t3 - 0.8e1*(_t10 * _t10 * _t10 * _t10)*_t3*_t31 + _t20*_t21*_t43 + _t3*(_hc0[2]*_t18*_t43 + 0.8e1*_hc0[3]*_hc1[0]*_t44 - 0.4e1*_hc0[3]*_hc1[1]*_t1 - _hc0[4]*_t9 + _hc1[0]*_t28*_t41 + 0.24e2*_hc1[0]*_t39*_t40 - 0.24e2*_hc1[1]*_t32 - _hc1[2]*_t1*_t38 + 0.12e2*_hc1[2]*_t14*_t17 - 0.4e1*_hc1[3]*_t37 + _hc1[4] - _t27*_t42);
  const double _t46 = _t5*rs;
  const double _t47 = (0.1e1 / 0.2500e4)*_t46;
  const double _t48 = _t1*_t47;
  const double _t49 = _t4 - 0.5000e4;
  const double _t50 = _t49*_t5;
  const double _t51 = (0.1e1 / 0.12500000e8)*_t1;
  const double _t52 = _t50*_t51;
  const double _t53 = -_t49*_t5;
  const double _t54 = _t46*(0.15000e5 - _t4);
  const double _t55 = (0.1e1 / 0.62500000000e11)*_t1;

  const double f = _t3 - _t6*_t8;
  const double df_dcfterm = -_t2*_t6;
  const double d2f_dcfterm2 = 0;
  const double d3f_dcfterm3 = 0;
  const double d4f_dcfterm4 = 0;
  const double df_dz = _t2*(-_t11 + _t13*_t6);
  const double d2f_dz_dcfterm = _hc0[1]*_t16;
  const double d3f_dz_dcfterm2 = 0;
  const double d4f_dz_dcfterm3 = 0;
  const double d2f_dz2 = _t2*(-_t22 - _t23*_t6);
  const double d3f_dz2_dcfterm = _t16*_t24;
  const double d4f_dz2_dcfterm2 = 0;
  const double d3f_dz3 = _t2*(0.6e1*_t1*_t10*_t19*_t3 - _t25 + _t3*_t34 - _t36*_t6);
  const double d4f_dz3_dcfterm = _t16*(_hc0[3] + _t28*_t30 - _t37*_t38);
  const double d4f_dz4 = _t2*(-_t45 - _t6*(0.8e1*_hc0[1]*_hc0[3]*_t14*cfterm - _hc0[4]*_t7 + 0.6e1*_t14*_t41*cfterm - _t35*_t42 + 0.24e2*_t39*_t40*cfterm - _t45));
  const double df_drs = -_t47*((0.1e1 / 0.2e1)*_t3 + _t7);
  const double d2f_drs_dcfterm = -_t48;
  const double d3f_drs_dcfterm2 = 0;
  const double d4f_drs_dcfterm3 = 0;
  const double d2f_drs_dz = _t13*_t48;
  const double d3f_drs_dz_dcfterm = _t44*_t47;
  const double d4f_drs_dz_dcfterm2 = 0;
  const double d3f_drs_dz2 = -_t23*_t48;
  const double d4f_drs_dz2_dcfterm = _t14*_t24*_t47;
  const double d4f_drs_dz3 = -_t36*_t48;
  const double d2f_drs2 = (0.1e1 / 0.25000000e8)*_t50*_t8;
  const double d3f_drs2_dcfterm = _t52;
  const double d4f_drs2_dcfterm2 = 0;
  const double d3f_drs2_dz = _t13*_t51*_t53;
  const double d4f_drs2_dz_dcfterm = (0.1e1 / 0.12500000e8)*_t44*_t53;
  const double d4f_drs2_dz2 = _t23*_t52;
  const double d3f_drs3 = (0.1e1 / 0.125000000000e12)*_t54*_t8;
  const double d4f_drs3_dcfterm = _t54*_t55;
  const double d4f_drs3_dz = -_t46*_t55*(0.15000e5*_t11 + 0.15000e5*_t12 + _t4*(-_t10*_t3 - _t12));
  const double d4f_drs4 = (0.1e1 / 0.625000000000000e15)*_t5*_t8*(-0.30000e5*_t4 + (rs * rs * rs * rs) + 0.75000000e8);

  out[0] = f;
  out[1] = df_dcfterm;
  out[2] = d2f_dcfterm2;
  out[3] = d3f_dcfterm3;
  out[4] = d4f_dcfterm4;
  out[5] = df_dz;
  out[6] = d2f_dz_dcfterm;
  out[7] = d3f_dz_dcfterm2;
  out[8] = d4f_dz_dcfterm3;
  out[9] = d2f_dz2;
  out[10] = d3f_dz2_dcfterm;
  out[11] = d4f_dz2_dcfterm2;
  out[12] = d3f_dz3;
  out[13] = d4f_dz3_dcfterm;
  out[14] = d4f_dz4;
  out[15] = df_drs;
  out[16] = d2f_drs_dcfterm;
  out[17] = d3f_drs_dcfterm2;
  out[18] = d4f_drs_dcfterm3;
  out[19] = d2f_drs_dz;
  out[20] = d3f_drs_dz_dcfterm;
  out[21] = d4f_drs_dz_dcfterm2;
  out[22] = d3f_drs_dz2;
  out[23] = d4f_drs_dz2_dcfterm;
  out[24] = d4f_drs_dz3;
  out[25] = d2f_drs2;
  out[26] = d3f_drs2_dcfterm;
  out[27] = d4f_drs2_dcfterm2;
  out[28] = d3f_drs2_dz;
  out[29] = d4f_drs2_dz_dcfterm;
  out[30] = d4f_drs2_dz2;
  out[31] = d3f_drs3;
  out[32] = d4f_drs3_dcfterm;
  out[33] = d4f_drs3_dz;
  out[34] = d4f_drs4;
}

static inline void w20_E(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  w20_a0(p, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (rs * rs);
  const double _t3 = exp(-0.1e1 / 0.10000e5*_t2);
  const double _t4 = 0.1e1 - _t3;
  const double _t5 = 3.0*_t4;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _t1*_t7;
  const double _t9 = _t4*_t6;
  const double _t10 = 18.0*_t1;
  const double _t11 = _hc0[1]*_hc0[2];
  const double _t12 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t6;
  const double _t13 = _t1*_t3;
  const double _t14 = _t13*rs;
  const double _t15 = _t3*_t6;
  const double _t16 = _t15*rs;
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = 0.0012000000000000001*_t8;
  const double _t19 = 1.2000000000000002e-7*_t2;
  const double _t20 = _t19 - 0.00060000000000000006;
  const double _t21 = 2.4000000000000004e-11*_t2 - 3.6000000000000005e-7;

  const double f = -_t1*_t5;
  const double df_dz = _hc0[1]*_t5*_t6;
  const double d2f_dz2 = _t9*(3.0*_hc0[2] - 6.0*_t8);
  const double d3f_dz3 = _t9*(3.0*_hc0[3] - _t10*_t11 + 18.0*_t12);
  const double d4f_dz4 = _t9*(-24.0*_hc0[1]*_hc0[3]*_t1 - ((_hc0[2]) * (_hc0[2]))*_t10 + 108.0*_hc0[2]*_t6*_t7 + 3.0*_hc0[4] - 72.0*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))/((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double df_drs = -0.00060000000000000006*_t14;
  const double d2f_drs_dz = 0.00060000000000000006*_t17;
  const double d3f_drs_dz2 = _t16*(0.00060000000000000006*_hc0[2] - _t18);
  const double d4f_drs_dz3 = _t16*(0.00060000000000000006*_hc0[3] - 0.0036000000000000003*_t1*_t11 + 0.0036000000000000003*_t12);
  const double d2f_drs2 = _t13*_t20;
  const double d3f_drs2_dz = -_hc0[1]*_t15*_t20;
  const double d4f_drs2_dz2 = _t15*(-_hc0[2]*_t19 + 0.00060000000000000006*_hc0[2] + 2.4000000000000003e-7*_t1*_t2*_t7 - _t18);
  const double d3f_drs3 = -_t14*_t21;
  const double d4f_drs3_dz = _t17*_t21;
  const double d4f_drs4 = _t13*(-1.4400000000000002e-10*_t2 + 4.8000000000000015e-15*(rs * rs * rs * rs) + 3.6000000000000005e-7);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void w20_G(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  w20_a1(p, z, _hc0);
  double _hc1[5];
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
  const double _t14 = _hc0[2]*_t3;
  const double _t15 = -_hc1[2] + _t14;
  const double _t16 = _hc0[3]*_t3;
  const double _t17 = -_hc1[3] + _t16;
  const double _t18 = (0.1e1 / (_t2));
  const double _t19 = _t1*_t18;
  const double _t20 = _hc0[0]*_t19;
  const double _t21 = (0.1e1 / 0.5000e4)*_t6;
  const double _t22 = -_t10 + 0.62500e5*pow(rs, 0.1e1 / 0.4e1);
  const double _t23 = (0.1e1 / 0.5000e4)*_t22;
  const double _t24 = _t5*rs;
  const double _t25 = _t24*_t9;
  const double _t26 = _t7*_t9;
  const double _t27 = _hc0[1]*_t19;
  const double _t28 = _t13*_t9;
  const double _t29 = _t23*rs;
  const double _t30 = _hc0[2]*_t19;
  const double _t31 = _t29*_t9;
  const double _t32 = (0.1e1 / 0.2500e4)*_t18;
  const double _t33 = (rs * rs * rs);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = (0.1e1 / (_t2 * _t2));
  const double _t36 = (0.1e1 / 0.25000000e8)*_t33;
  const double _t37 = (0.1e1 / 0.2500e4)*_t22*_t9;
  const double _t38 = (0.1e1 / (_t8 * _t8));
  const double _t39 = (_t22 * _t22);
  const double _t40 = _t38*_t39;
  const double _t41 = (0.1e1 / 0.12500000e8)*_t40;
  const double _t42 = _t5*_t9;
  const double _t43 = _t22*_t42;
  const double _t44 = (0.1e1 / 0.12500000e8)*_t6;
  const double _t45 = _t6*_t7;
  const double _t46 = _t45 - 0.5000e4*_t7 + 0.78125000e8/pow(rs, 0.3e1 / 0.4e1);
  const double _t47 = _t41*rs;
  const double _t48 = _t22*_t44;
  const double _t49 = pow(rs, 0.5e1);
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t52 = _hc0[0]*_t35;
  const double _t53 = (rs * rs * rs * rs);
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = 0.3e1*_t54;
  const double _t56 = (0.1e1 / (_t6));
  const double _t57 = (0.3e1 / 0.5000e4)*_t56;
  const double _t58 = (0.3e1 / 0.12500000e8)*_t6;
  const double _t59 = _t34*_t35;
  const double _t60 = _hc0[0]*_t59;
  const double _t61 = _t22*_t9;
  const double _t62 = (0.3e1 / 0.5000e4)*_t61;
  const double _t63 = (0.9e1 / 0.25000000e8)*_t22;
  const double _t64 = (0.3e1 / 0.12500000e8)*_t40;
  const double _t65 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t66 = (_t22 * _t22 * _t22);
  const double _t67 = (0.3e1 / 0.25000000e8)*_t46*_t9;
  const double _t68 = -0.15000e5*_t10 + _t33*_t7 + 0.292968750000e12/pow(rs, 0.7e1 / 0.4e1);
  const double _t69 = (0.1e1 / 0.125000000000e12)*_t68;
  const double _t70 = _t46*_t6;
  const double _t71 = (0.3e1 / 0.125000000000e12)*_t70;
  const double _t72 = _t22*_t38;
  const double _t73 = _t46*_t72;
  const double _t74 = (0.3e1 / 0.62500000000e11)*_t73;
  const double _t75 = _hc0[1]*_t35;
  const double _t76 = _t28*rs;
  const double _t77 = _hc0[0]*_t18;
  const double _t78 = _hc0[0]*_t51;
  const double _t79 = (0.1e1 / 0.625e3)*_t78;
  const double _t80 = _t33*_t5;
  const double _t81 = (0.3e1 / 0.31250000000e11)*_t77;
  const double _t82 = _t52*_t61;
  const double _t83 = _t65*_t66;
  const double _t84 = (0.3e1 / 0.15625000000e11)*_t20;
  const double _t85 = (0.3e1 / 0.15625000000e11)*_t5;
  const double _t86 = _t46*_t9;
  const double _t87 = _t42*_t68;

  const double f = -_t11*_t5;
  const double df_dz = -_t11*_t13;
  const double d2f_dz2 = -_t11*_t15;
  const double d3f_dz3 = -_t11*_t17;
  const double d4f_dz4 = -_t11*(_hc0[4]*_t3 - _hc1[4]);
  const double df_drs = _t26*(_hc1[0] + _t20 + _t21*_t5 + _t23*_t25 - _t4);
  const double d2f_drs_dz = _t26*(_hc1[1] - _t12 + _t13*_t21 + _t27 + _t28*_t29);
  const double d3f_drs_dz2 = _t26*(_hc1[2] - _t14 + _t15*_t21 + _t15*_t31 + _t30);
  const double d4f_drs_dz3 = _t26*(_hc0[3]*_t19 + _hc1[3] - _t16 + _t17*_t21 + _t17*_t31);
  const double d2f_drs2 = _t26*(-_hc0[0]*_t32 + _hc0[0]*_t34*_t35 - _t20*_t37 + (0.1e1 / 0.2500e4)*_t22*_t5*_t9 - _t24*_t41 - _t36*_t5 - _t43*_t44 + (0.1e1 / 0.25000000e8)*_t46*_t5*_t9*rs + (0.3e1 / 0.5000e4)*_t5*rs);
  const double d3f_drs2_dz = _t26*(-_hc0[1]*_t32 + _hc0[1]*_t34*_t35 + (0.1e1 / 0.2500e4)*_t13*_t22*_t9 - _t13*_t36 + (0.1e1 / 0.25000000e8)*_t13*_t46*_t9*rs - _t13*_t47 + (0.3e1 / 0.5000e4)*_t13*rs - _t27*_t37 - _t28*_t48);
  const double d4f_drs2_dz2 = _t26*(-_hc0[2]*_t32 + _hc0[2]*_t34*_t35 + (0.1e1 / 0.2500e4)*_t15*_t22*_t9 - _t15*_t36 + (0.1e1 / 0.25000000e8)*_t15*_t46*_t9*rs - _t15*_t47 - _t15*_t48*_t9 + (0.3e1 / 0.5000e4)*_t15*rs - _t30*_t37);
  const double d3f_drs3 = _t26*((0.3e1 / 0.12500000e8)*_hc0[0]*_t1*_t18*_t38*_t39 + (0.3e1 / 0.12500000e8)*_hc0[0]*_t18*_t22*_t9 + (0.3e1 / 0.25000000e8)*_hc0[0]*_t18*rs + (0.3e1 / 0.5000e4)*_hc0[0]*_t3 + 0.2e1*_hc0[0]*_t50*_t51 - 0.3e1 / 0.5000e4*_hc1[0] - _t20*_t67 - 0.3e1 / 0.5000e4*_t20 + (0.3e1 / 0.125000000000e12)*_t22*_t33*_t5*_t9 - _t24*_t74 - _t25*_t63 - _t25*_t69 + (0.3e1 / 0.62500000000e11)*_t38*_t39*_t5*_t6 - _t42*_t71 + (0.3e1 / 0.25000000e8)*_t46*_t5*_t9 + (0.1e1 / 0.125000000000e12)*_t5*_t53 - _t5*_t58 - _t5*_t64 + (0.3e1 / 0.62500000000e11)*_t5*_t65*_t66*rs - _t52*_t55 - _t52*_t57 - _t60*_t62);
  const double d4f_drs3_dz = _t26*((0.3e1 / 0.12500000e8)*_hc0[1]*_t1*_t18*_t38*_t39 + (0.3e1 / 0.12500000e8)*_hc0[1]*_t18*_t22*_t9 + (0.3e1 / 0.25000000e8)*_hc0[1]*_t18*rs + (0.3e1 / 0.5000e4)*_hc0[1]*_t3 + 0.2e1*_hc0[1]*_t50*_t51 - _hc0[1]*_t59*_t62 - 0.3e1 / 0.5000e4*_hc1[1] + (0.3e1 / 0.125000000000e12)*_t13*_t22*_t33*_t9 + (0.3e1 / 0.62500000000e11)*_t13*_t38*_t39*_t6 + (0.3e1 / 0.25000000e8)*_t13*_t46*_t9 + (0.1e1 / 0.125000000000e12)*_t13*_t53 - _t13*_t58 - _t13*_t64 + (0.3e1 / 0.62500000000e11)*_t13*_t65*_t66*rs - _t13*_t74*rs - _t27*_t67 - 0.3e1 / 0.5000e4*_t27 - _t28*_t71 - _t55*_t75 - _t57*_t75 - _t63*_t76 - _t69*_t76);
  const double d4f_drs4 = _t26*(0.6e1*_hc0[0]/((_t2 * _t2 * _t2 * _t2)*pow(rs, 0.7e1)) + (0.3e1 / 0.12500000e8)*_t1*_t52 + (0.3e1 / 0.6250000e7)*_t20*_t61 + (0.1e1 / 0.31250000000e11)*_t20*_t68*_t9 - 0.3e1 / 0.78125000000000e14*(_t22 * _t22 * _t22 * _t22)*_t24/(_t8 * _t8 * _t8 * _t8) - 0.3e1 / 0.312500000000000e15*_t24*_t38*(_t46 * _t46) + (0.9e1 / 0.156250000000000e15)*_t24*_t39*_t46*_t65 + (0.9e1 / 0.31250000000e11)*_t24*_t40 + (0.1e1 / 0.78125000000000e14)*_t24*_t68*_t72 - 0.3e1 / 0.5000000e7*_t24 - 0.9e1 / 0.62500000000e11*_t25*_t46 + (0.1e1 / 0.625000000000000e15)*_t25*(-0.30000e5*_t45 + _t53*_t7 + 0.75000000e8*_t7 + 0.2563476562500000e16/pow(rs, 0.11e2 / 0.4e1)) + (0.3e1 / 0.6250000e7)*_t40*_t60 - 0.3e1 / 0.15625000000e11*_t40*_t77 - 0.3e1 / 0.156250000000000e15*_t40*_t80 - 0.1e1 / 0.156250000000000e15*_t43*_t53 + (0.3e1 / 0.15625000000e11)*_t43*_t6 - 0.3e1 / 0.6250000e7*_t43 - 0.1e1 / 0.625000000000000e15*_t49*_t5 - 0.3e1 / 0.78125000000000e14*_t5*_t6*_t83 + (0.3e1 / 0.78125000000000e14)*_t5*_t70*_t72 + 0.12e2*_t50*_t52 - _t50*_t61*_t79 - _t54*_t79 + (0.3e1 / 0.1250e4)*_t54*_t82 + (0.3e1 / 0.6250000e7)*_t56*_t82 - 0.1e1 / 0.31250000000e11*_t6*_t77 + (0.1e1 / 0.156250000000000e15)*_t6*_t87 - 0.3e1 / 0.12500000e8*_t60*_t86 + (0.3e1 / 0.2500e4)*_t60 - _t61*_t81*rs + _t73*_t84 - _t73*_t85 + (0.3e1 / 0.6250000e7)*_t77 - 0.16e2*_t78/pow(rs, 0.6e1) + (0.3e1 / 0.312500000000000e15)*_t80*_t86 + (0.1e1 / 0.12500000000e11)*_t80 + _t81*_t86 - _t83*_t84 + _t83*_t85 - 0.1e1 / 0.31250000000e11*_t87);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void w20_ec(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  w20_cx(p, z, _hc0);
  double _hc1[35];
  w20_DF(p, rs, z, -_hc0[0] - 0.90000000000000002, _hc1);
  double _hc2[5];
  w20_cs(p, z, _hc2);
  double _hc3[35];
  w20_DF(p, rs, z, -_hc2[0], _hc3);
  double _hc4[15];
  w20_E(p, rs, z, _hc4);
  double _hc5[5];
  w20_a0(p, z, _hc5);
  double _hc6[15];
  w20_G(p, rs, z, _hc6);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = pow(rs, -0.3e1 / 0.2e1);
  const double _t4 = _hc1[0]*_t1 + _hc3[0]*_t2 + _hc4[0]*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / 0.2e1)*log(_t4);
  const double _t6 = (0.1e1 / (_t4));
  const double _t7 = _hc2[1]*_hc3[1] - _hc3[5];
  const double _t8 = _hc0[1]*_hc1[1] - _hc1[5];
  const double _t9 = -_hc4[1]*_t3 + _t1*_t8 + _t2*_t7;
  const double _t10 = -_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t13 = 0.2e1*_hc2[1];
  const double _t14 = _hc2[2]*_hc3[1] + _hc3[6]*_t13 - _hc3[9];
  const double _t15 = 0.2e1*_hc0[1];
  const double _t16 = _hc0[2]*_hc1[1] + _hc1[6]*_t15 - _hc1[9];
  const double _t17 = -_hc4[2]*_t3 + _t1*_t16 + _t14*_t2;
  const double _t18 = -_t17;
  const double _t19 = _t18*_t6;
  const double _t20 = (0.1e1 / (_t4 * _t4));
  const double _t21 = _t10*_t20;
  const double _t22 = _t12*_t9;
  const double _t23 = (0.3e1 / 0.2e1)*_hc5[1];
  const double _t24 = 0.3e1*_hc2[1];
  const double _t25 = 0.3e1*_hc2[2];
  const double _t26 = _hc2[3]*_hc3[1] + _hc3[10]*_t24 - _hc3[12] + _hc3[6]*_t25;
  const double _t27 = 0.3e1*_hc0[1];
  const double _t28 = 0.3e1*_hc0[2];
  const double _t29 = _hc0[3]*_hc1[1] + _hc1[10]*_t27 - _hc1[12] + _hc1[6]*_t28;
  const double _t30 = -_hc4[3]*_t3 + _t1*_t29 + _t2*_t26;
  const double _t31 = -_t30;
  const double _t32 = _t31*_t6;
  const double _t33 = _t21*_t9;
  const double _t34 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t35 = _hc5[0]*_t34;
  const double _t36 = (_t9 * _t9);
  const double _t37 = _t10*_t36;
  const double _t38 = _hc5[0]*_t20;
  const double _t39 = _t18*_t9;
  const double _t40 = _t17*_t21;
  const double _t41 = 0.3e1*_hc5[2];
  const double _t42 = 0.2e1*_hc5[1];
  const double _t43 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t44 = _hc5[0]*_t43;
  const double _t45 = _t44*(_t9 * _t9 * _t9);
  const double _t46 = 0.3e1*_t10;
  const double _t47 = _hc5[1]*_t34;
  const double _t48 = _hc5[1]*_t20;
  const double _t49 = _t35*_t36;
  const double _t50 = (0.3e1 / 0.2e1)*_t38;
  const double _t51 = _t17*_t35*_t9;
  const double _t52 = _hc5[0]*_t6;
  const double _t53 = 0.2e1*_t2;
  const double _t54 = 0.2e1*_t1;
  const double _t55 = (0.1e1 / (rs * rs * rs));
  const double _t56 = pow(rs, -0.5e1 / 0.2e1);
  const double _t57 = 0.3e1*_t56;
  const double _t58 = _hc1[0]*_t53 - _hc1[15]*_t54 + 0.4e1*_hc3[0]*_t55 - _hc3[15]*_t53 + _hc4[0]*_t57 - 0.2e1*_hc4[5]*_t3;
  const double _t59 = (0.1e1 / 0.4e1)*_t58;
  const double _t60 = _hc5[1]*_t6;
  const double _t61 = _hc2[1]*_hc3[16] - _hc3[19];
  const double _t62 = _hc0[1]*_hc1[16] - _hc1[19];
  const double _t63 = _hc4[1]*_t57 - 0.2e1*_hc4[6]*_t3 - 0.2e1*_t2*_t8 + _t53*_t61 + _t54*_t62 - 0.4e1*_t55*_t7;
  const double _t64 = -_t63;
  const double _t65 = (0.1e1 / 0.4e1)*_t52;
  const double _t66 = _t38*_t59;
  const double _t67 = _hc5[2]*_t6;
  const double _t68 = _t48*_t58;
  const double _t69 = _t34*_t58;
  const double _t70 = _t36*_t69;
  const double _t71 = _hc2[2]*_hc3[16] + _hc3[20]*_t13 - _hc3[22];
  const double _t72 = _hc0[2]*_hc1[16] + _hc1[20]*_t15 - _hc1[22];
  const double _t73 = _hc4[2]*_t57 - 0.2e1*_hc4[7]*_t3 - 0.4e1*_t14*_t55 - 0.2e1*_t16*_t2 + _t53*_t71 + _t54*_t72;
  const double _t74 = -_t73;
  const double _t75 = _t20*_t64;
  const double _t76 = (0.3e1 / 0.4e1)*_t64;
  const double _t77 = _t58*_t9;
  const double _t78 = (0.3e1 / 0.2e1)*_t58;
  const double _t79 = (0.3e1 / 0.4e1)*_t74;
  const double _t80 = _t17*_t38;
  const double _t81 = _t38*_t9;
  const double _t82 = (_t58 * _t58);
  const double _t83 = (0.1e1 / 0.8e1)*_t82;
  const double _t84 = 0.8e1*_t55;
  const double _t85 = 0.8e1*_t2;
  const double _t86 = 0.4e1*_t1;
  const double _t87 = (0.1e1 / (rs * rs * rs * rs));
  const double _t88 = 0.24e2*_t87;
  const double _t89 = 0.4e1*_t2;
  const double _t90 = pow(rs, -0.7e1 / 0.2e1);
  const double _t91 = 0.12e2*_t56;
  const double _t92 = _hc1[0]*_t84 - _hc1[15]*_t85 + _hc1[25]*_t86 + _hc3[0]*_t88 - 0.16e2*_hc3[15]*_t55 + _hc3[25]*_t89 + 0.15e2*_hc4[0]*_t90 - _hc4[5]*_t91 + 0.4e1*_hc4[9]*_t3;
  const double _t93 = (0.1e1 / 0.8e1)*_t52;
  const double _t94 = (0.1e1 / 0.8e1)*_t92;
  const double _t95 = _hc2[1]*_hc3[26] - _hc3[28];
  const double _t96 = _hc0[1]*_hc1[26] - _hc1[28];
  const double _t97 = -0.15e2*_hc4[1]*_t90 - 0.4e1*_hc4[10]*_t3 + _hc4[6]*_t91 - 0.8e1*_t2*_t62 - 0.16e2*_t55*_t61 + _t7*_t88 + _t8*_t84 + _t86*_t96 + _t89*_t95;
  const double _t98 = -_t97;
  const double _t99 = _t38*_t64;
  const double _t100 = (0.1e1 / 0.8e1)*_t58;
  const double _t101 = (0.1e1 / 0.4e1)*_t98;
  const double _t102 = _t100*_t38;
  const double _t103 = (0.1e1 / 0.4e1)*_t63;
  const double _t104 = (_t58 * _t58 * _t58);
  const double _t105 = (0.1e1 / 0.8e1)*_t104;
  const double _t106 = 0.48e2*_t55;
  const double _t107 = 0.8e1*_t1;
  const double _t108 = pow(rs, -0.5e1);
  const double _t109 = 0.144e3*_t87;
  const double _t110 = pow(rs, -0.9e1 / 0.2e1);
  const double _t111 = 0.105e3*_t110;
  const double _t112 = 0.36e2*_t56;
  const double _t113 = 0.48e2*_hc1[0]*_t87 - _hc1[15]*_t106 + 0.24e2*_hc1[25]*_t2 - _hc1[31]*_t107 + 0.192e3*_hc3[0]*_t108 - _hc3[15]*_t109 + _hc3[25]*_t106 - _hc3[31]*_t85 + _hc4[0]*_t111 - 0.8e1*_hc4[12]*_t3 - 0.90e2*_hc4[5]*_t90 + _hc4[9]*_t112;
  const double _t114 = (0.1e1 / 0.16e2)*_t52;
  const double _t115 = (0.3e1 / 0.16e2)*_t92;
  const double _t116 = _t38*_t58;
  const double _t117 = (0.1e1 / 0.16e2)*_t113;
  const double _t118 = _t35*_t82;
  const double _t119 = (0.3e1 / 0.8e1)*_t92;

  const double f = -_hc5[0]*_t5 + _hc6[0];
  const double df_dz = -_hc5[1]*_t5 + _hc6[1] - _t11*_t12;
  const double d2f_dz2 = -_hc5[1]*_t11 - _hc5[2]*_t5 + _hc6[2] - _t12*_t19 - _t21*_t22;
  const double d3f_dz3 = -0.3e1 / 0.2e1*_hc5[2]*_t11 - _hc5[3]*_t5 + _hc6[3] - _t12*_t32 - _t12*_t40 - _t19*_t23 - _t23*_t33 - _t35*_t37 - _t38*_t39;
  const double d4f_dz4 = -0.2e1*_hc5[3]*_t11 - _hc5[4]*_t5 + _hc6[4] - _t12*_t21*_t30 - _t12*_t6*(_hc4[4]*_t3 - _t1*(0.4e1*_hc0[1]*_hc1[13] + 0.6e1*_hc0[2]*_hc1[10] + 0.4e1*_hc0[3]*_hc1[6] + _hc0[4]*_hc1[1] - _hc1[14]) - _t2*(0.4e1*_hc2[1]*_hc3[13] + 0.6e1*_hc2[2]*_hc3[10] + 0.4e1*_hc2[3]*_hc3[6] + _hc2[4]*_hc3[1] - _hc3[14])) - _t17*_t18*_t50 - 0.3e1*_t18*_t49 - _t19*_t41 - _t31*_t50*_t9 - _t32*_t42 - _t33*_t41 - 0.4e1*_t37*_t47 - 0.4e1*_t39*_t48 - _t40*_t42 - _t45*_t46 - _t46*_t51;
  const double df_drs = _hc6[5] + _t52*_t59;
  const double d2f_drs_dz = _hc6[6] + _t59*_t60 - _t64*_t65 + _t66*_t9;
  const double d3f_drs_dz2 = _hc6[7] + _t12*_t70 + _t17*_t66 - _t22*_t75 + _t59*_t67 - 0.1e1 / 0.2e1*_t60*_t64 - _t65*_t74 + (0.1e1 / 0.2e1)*_t68*_t9;
  const double d4f_drs_dz3 = (0.3e1 / 0.4e1)*_hc5[2]*_t20*_t77 + _hc5[3]*_t59*_t6 + _hc6[8] + (0.3e1 / 0.4e1)*_t17*_t68 + _t23*_t70 - _t23*_t75*_t9 + _t30*_t66 + _t45*_t78 - 0.3e1 / 0.2e1*_t49*_t64 + _t51*_t78 - _t60*_t79 - _t65*(-_hc4[3]*_t57 + 0.2e1*_hc4[8]*_t3 + 0.2e1*_t2*_t29 + 0.4e1*_t26*_t55 - _t53*(_hc2[3]*_hc3[16] + _hc3[20]*_t25 + _hc3[23]*_t24 - _hc3[24]) - _t54*(_hc0[3]*_hc1[16] + _hc1[20]*_t28 + _hc1[23]*_t27 - _hc1[24])) - _t67*_t76 - _t76*_t80 - _t79*_t81;
  const double d2f_drs2 = _hc6[9] + _t38*_t83 - _t92*_t93;
  const double d3f_drs2_dz = (0.1e1 / 0.8e1)*_hc5[0]*_t20*_t58*_t63 + (0.1e1 / 0.4e1)*_hc5[0]*_t34*_t82*_t9 + (0.1e1 / 0.8e1)*_hc5[1]*_t20*_t82 + _hc6[10] - _t100*_t99 - _t60*_t94 - _t81*_t94 - _t93*_t98;
  const double d4f_drs2_dz2 = (0.1e1 / 0.4e1)*_hc5[0]*_t17*_t34*_t82 + (0.1e1 / 0.8e1)*_hc5[0]*_t20*_t58*_t73 + (0.1e1 / 0.2e1)*_hc5[0]*_t34*_t58*_t63*_t9 + (0.3e1 / 0.4e1)*_hc5[0]*_t36*_t43*_t82 + (0.1e1 / 0.4e1)*_hc5[1]*_t20*_t58*_t63 + (0.1e1 / 0.2e1)*_hc5[1]*_t34*_t82*_t9 + (0.1e1 / 0.8e1)*_hc5[2]*_t20*_t82 + _hc6[11] - _t101*_t60 - _t101*_t81 - _t102*_t74 - _t103*_t99 - _t22*_t64*_t69 - _t48*_t59*_t64 - 0.1e1 / 0.4e1*_t48*_t9*_t92 - 0.1e1 / 0.4e1*_t49*_t92 - _t67*_t94 - _t80*_t94 - _t93*(0.4e1*_hc4[11]*_t3 + 0.15e2*_hc4[2]*_t90 - _hc4[7]*_t91 - _t14*_t88 - _t16*_t84 + 0.8e1*_t2*_t72 + 0.16e2*_t55*_t71 - _t86*(_hc0[2]*_hc1[26] + _hc1[29]*_t15 - _hc1[30]) - _t89*(_hc2[2]*_hc3[26] + _hc3[29]*_t13 - _hc3[30]));
  const double d3f_drs3 = _hc6[12] + _t105*_t35 + _t113*_t114 - _t115*_t116;
  const double d4f_drs3_dz = _hc6[13] - _t102*_t98 + _t103*_t118 + (0.3e1 / 0.8e1)*_t104*_t44*_t9 + _t105*_t47 - _t114*(-_hc4[1]*_t111 - _hc4[10]*_t112 + 0.8e1*_hc4[13]*_t3 + 0.90e2*_hc4[6]*_t90 - _t106*_t62 - _t107*(_hc0[1]*_hc1[32] - _hc1[33]) + 0.192e3*_t108*_t7 - _t109*_t61 + 0.24e2*_t2*_t96 + 0.48e2*_t55*_t95 + 0.48e2*_t8*_t87 - _t85*(_hc2[1]*_hc3[32] - _hc3[33])) - _t115*_t68 + (0.1e1 / 0.16e2)*_t116*_t97 + _t117*_t60 + _t117*_t81 - _t119*_t35*_t77 - _t35*_t64*_t83 - _t38*_t63*_t94 + (0.1e1 / 0.16e2)*_t92*_t99;
  const double d4f_drs4 = _hc6[14] + _t102*_t113 - _t118*_t119 + (0.3e1 / 0.32e2)*_t38*(_t92 * _t92) + (0.3e1 / 0.16e2)*_t44*(_t58 * _t58 * _t58 * _t58) - 0.1e1 / 0.32e2*_t52*(0.384e3*_hc1[0]*_t108 - 0.384e3*_hc1[15]*_t87 + 0.192e3*_hc1[25]*_t55 - 0.64e2*_hc1[31]*_t2 + 0.16e2*_hc1[34]*_t1 + 0.1920e4*_hc3[0]/pow(rs, 0.6e1) - 0.1536e4*_hc3[15]*_t108 + 0.576e3*_hc3[25]*_t87 - 0.128e3*_hc3[31]*_t55 + 0.16e2*_hc3[34]*_t2 + 0.945e3*_hc4[0]/pow(rs, 0.11e2 / 0.2e1) - 0.96e2*_hc4[12]*_t56 + 0.16e2*_hc4[14]*_t3 - 0.840e3*_hc4[5]*_t110 + 0.360e3*_hc4[9]*_t90);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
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
  const double _t2 = (0.1e1 / 0.2e1)/(0.1e1 - M_CBRT2);
  const double _t3 = _t2*(_hc0[0] - _hc1[0]);
  const double _t4 = _hc2[1] - _hc3[1];
  const double _t5 = _hc2[2] + _hc3[2];
  const double _t6 = _hc2[3] - _hc3[3];
  const double _t7 = _t2*(_hc0[5] - _hc1[5]);
  const double _t8 = _t2*(_hc0[9] - _hc1[9]);
  const double _t9 = _t2*(_hc0[12] - _hc1[12]);

  const double f = _hc0[0] + _t1*_t3;
  const double df_dzeta = _t3*_t4;
  const double d2f_dzeta2 = _t3*_t5;
  const double d3f_dzeta3 = _t3*_t6;
  const double d4f_dzeta4 = _t3*(_hc2[4] + _hc3[4]);
  const double df_drs = _hc0[5] + _t1*_t7;
  const double d2f_drs_dzeta = _t4*_t7;
  const double d3f_drs_dzeta2 = _t5*_t7;
  const double d4f_drs_dzeta3 = _t6*_t7;
  const double d2f_drs2 = _hc0[9] + _t1*_t8;
  const double d3f_drs2_dzeta = _t4*_t8;
  const double d4f_drs2_dzeta2 = _t5*_t8;
  const double d3f_drs3 = _hc0[12] + _t1*_t9;
  const double d4f_drs3_dzeta = _t4*_t9;
  const double d4f_drs4 = _hc0[14] + _t1*_t2*(_hc0[14] - _hc1[14]);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = d3f_dzeta3;
  out[4] = d4f_dzeta4;
  out[5] = df_drs;
  out[6] = d2f_drs_dzeta;
  out[7] = d3f_drs_dzeta2;
  out[8] = d4f_drs_dzeta3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dzeta;
  out[11] = d4f_drs2_dzeta2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dzeta;
  out[14] = d4f_drs4;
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
  double _hc0[35];
  w20_DF(p, _t4, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t5*_t7 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t4, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t4, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t6, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[15];
  w20_G(p, _t4, 0, _hc5);
  double _hc6[35];
  w20_DF(p, _t4, 0.1e1, (0.3e1 / 0.8e1)*_t7*_t8 - 0.90000000000000002, _hc6);
  double _hc7[15];
  w20_E(p, _t4, 0.1e1, _hc7);
  double _hc8[35];
  w20_DF(p, _t4, 0.1e1, -0.9e1 / 0.20e2*_t9, _hc8);
  double _hc9[5];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[15];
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
  double _hc0[35];
  w20_DF(p, _t7, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t8 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t7, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t9, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[15];
  w20_G(p, _t7, 0, _hc5);
  double _hc6[35];
  w20_DF(p, _t7, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t11 - 0.90000000000000002, _hc6);
  double _hc7[15];
  w20_E(p, _t7, 0.1e1, _hc7);
  double _hc8[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.20e2*_t12, _hc8);
  double _hc9[5];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[15];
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
  const double _t38 = _hc0[0]*_t34 - _hc0[15]*_t33 - _hc1[5]*_t37 - _hc2[15]*_t34 + _t16*_t35 + _t19*_t36;

  const double zk = -_t29;
  const double dF_dna = -_t29 - 0.1e1 / 0.6e1*na*(_hc3[0]*_t32*_t38 + _hc5[5]*_t31 + _t24*(-_hc10[5]*_t31 + _hc3[0]*_t32*_t38 + _hc5[5]*_t3*_t30*_t5 - _hc9[0]*(_hc6[0]*_t34 - _hc6[15]*_t33 - _hc7[5]*_t37 - _hc8[15]*_t34 + _t26*_t35 + _t27*_t36)/(_t28 + 0.3e1))/_t25);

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
  double _hc0[35];
  w20_DF(p, _t7, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t8 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t7, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*M_CBRT3*_t11*_t9, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[15];
  w20_G(p, _t7, 0, _hc5);
  double _hc6[35];
  w20_DF(p, _t7, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t12 - 0.90000000000000002, _hc6);
  double _hc7[15];
  w20_E(p, _t7, 0.1e1, _hc7);
  double _hc8[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.20e2*_t13, _hc8);
  double _hc9[5];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[15];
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
  const double _t35 = _hc5[5]*_t34;
  const double _t43 = _hc0[0]*_t37 - _hc0[15]*_t36 - _hc1[5]*_t42 - _hc2[15]*_t37 + _t17*_t38 + _t20*_t39;
  const double _t44 = _t23 + 0.3e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _hc3[0]*_t45;
  const double _t47 = _t43*_t46;
  const double _t48 = _hc6[0]*_t37 - _hc6[15]*_t36 - _hc7[5]*_t42 - _hc8[15]*_t37 + _t25*_t38 + _t26*_t39;
  const double _t49 = _t27 + 0.3e1;
  const double _t50 = _hc9[0]/_t49;
  const double _t51 = _hc10[5]*_t34 - _hc3[0]*_t43*_t45 - _hc5[5]*_t3*_t33*_t5 + _t48*_t50;
  const double _t53 = _hc5[9]*_t52;
  const double _t56 = _hc5[5]*_t55;
  const double _t57 = 0.2e1*_hc3[0]*(_t43 * _t43)/(_t44 * _t44);
  const double _t67 = _t46*(-_hc0[0]*_t64 + _hc0[15]*_t59 + _hc0[25]*_t62 + _hc1[5]*_t65 + _hc1[9]*_t66 + _hc2[25]*_t60 - _t17*_t61 - _t20*_t63);

  const double zk = -_t32;
  const double dF_dna = -_t32 - 0.1e1 / 0.6e1*na*(-_t28*_t51/_t29 + _t35 + _t47);
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_t28*_t30*_t51 - 0.1e1 / 0.3e1*_t35 - 0.1e1 / 0.3e1*_t47 + (0.1e1 / 0.36e2)*na*(-_t31*(_hc10[5]*_t55 + _hc10[9]*_t52 + 0.2e1*_hc9[0]*(_t48 * _t48)/(_t49 * _t49) - _t50*(-_hc6[0]*_t64 + _hc6[15]*_t59 + _hc6[25]*_t62 + _hc7[5]*_t65 + _hc7[9]*_t66 + _hc8[25]*_t60 - _t25*_t61 - _t26*_t63) - _t53 - _t56 - _t57 + _t67) + _t53 + _t56 + _t57 - _t67);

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
  const double _t16 = sqrt(0.3e1);
  const double _t17 = sqrt(M_PI);
  const double _t18 = _t16*_t17;
  const double _t20 = sqrt(na);
  const double _t21 = 0.2e1*_t20;
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = 0.2e1*_t23;
  const double _t31 = 0.1e1 - _t8;
  const double _t32 = (0.1e1 / (_t31));
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = _t35*_t6;
  const double _t38 = 0.3e1/na;
  const double _t39 = _t14/_t23;
  const double _t40 = 0.3e1/_t20;
  const double _t41 = 0.4e1*_t2;
  const double _t42 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t43 = pow(0.3e1, 0.5e1 / 0.6e1)*_t42*_t8;
  const double _t44 = _t43/pow(na, 0.5e1 / 0.6e1);
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = _t10*_t12;
  const double _t57 = _t55*_t56;
  const double _t59 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t60 = _t59*_t6;
  const double _t61 = 0.8e1*_t60;
  const double _t67 = (0.1e1 / (na * na));
  const double _t68 = 0.12e2*_t67;
  const double _t69 = 0.6e1*_t67;
  const double _t70 = 0.9e1/pow(na, 0.3e1 / 0.2e1);
  const double _t71 = 0.3e1*_t60;
  const double _t72 = 0.8e1*_t35;
  const double _t73 = 0.4e1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t75 = 0.2e1/pow(na, 0.11e2 / 0.6e1);
  const double _t76 = pow(0.3e1, 0.1e1 / 0.6e1)*_t11/_t42;
  const double _t78 = 0.3e1/pow(na, 0.13e2 / 0.6e1);
  const double _t87 = (0.1e1 / (M_PI));
  const double _t88 = (0.1e1 / (na * na * na * na));
  const double _t89 = 0.6e1*_t87*_t88;
  const double _t90 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t91 = _t6*_t90;
  const double _t92 = 0.112e3*_t91;
  const double _t93 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = 0.24e2*_t56*_t93;
  const double _t97 = (0.1e1 / (na * na * na));
  const double _t98 = 0.120e3*_t97;
  const double _t99 = 0.72e2*_t97;
  const double _t100 = 0.6e1*_t16/(_t17*pow(na, 0.7e1 / 0.2e1));
  const double _t101 = pow(na, -0.5e1 / 0.2e1);
  const double _t102 = 0.54e2*_t91;
  const double _t103 = 0.6e1*_t91;
  const double _t104 = 0.3e1*_t10*_t12*_t93;
  const double _t105 = 0.13e2/pow(na, 0.17e2 / 0.6e1);
  const double _t106 = 0.45e2/pow(na, 0.19e2 / 0.6e1);
  double _hc0[35];
  w20_DF(p, _t7, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t8 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t7, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*M_CBRT3*_t11*_t9, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[15];
  w20_G(p, _t7, 0, _hc5);
  double _hc6[35];
  w20_DF(p, _t7, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t12 - 0.90000000000000002, _hc6);
  double _hc7[15];
  w20_E(p, _t7, 0.1e1, _hc7);
  double _hc8[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.20e2*_t13, _hc8);
  double _hc9[5];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[15];
  w20_G(p, _t7, 0.1e1, _hc10);
  const double _t19 = _hc1[0]*_t18;
  const double _t22 = _hc2[0]*_t13;
  const double _t25 = _hc0[0]*_t15 + _t19*_t21 + _t22*_t24;
  const double _t26 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t25);
  const double _t27 = _hc7[0]*_t18;
  const double _t28 = _hc8[0]*_t13;
  const double _t29 = _hc6[0]*_t15 + _t21*_t27 + _t24*_t28;
  const double _t30 = _hc4[0] - 0.1e1;
  const double _t33 = _t30*_t32;
  const double _t34 = -_hc5[0] + (0.1e1 / 0.2e1)*_t26 + (0.1e1 / 0.2e1)*_t33*(0.2e1*_hc10[0] - 0.2e1*_hc5[0] - _hc9[0]*log1p((0.1e1 / 0.3e1)*_t29) + _t26);
  const double _t37 = _hc5[5]*_t36;
  const double _t45 = _hc0[0]*_t39 - _hc0[15]*_t38 - _hc1[5]*_t44 - _hc2[15]*_t39 + _t19*_t40 + _t22*_t41;
  const double _t46 = _t25 + 0.3e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _hc3[0]*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _hc6[0]*_t39 - _hc6[15]*_t38 - _hc7[5]*_t44 - _hc8[15]*_t39 + _t27*_t40 + _t28*_t41;
  const double _t51 = _t29 + 0.3e1;
  const double _t52 = _hc9[0]/_t51;
  const double _t53 = _hc10[5]*_t36 - _hc3[0]*_t45*_t47 - _hc5[5]*_t3*_t35*_t5 + _t50*_t52;
  const double _t54 = -_t30/_t31;
  const double _t58 = _hc5[9]*_t57;
  const double _t62 = _hc5[5]*_t61;
  const double _t63 = (_t45 * _t45);
  const double _t64 = (0.1e1 / (_t46 * _t46));
  const double _t65 = _hc3[0]*_t64;
  const double _t66 = 0.2e1*_t63*_t65;
  const double _t74 = _hc1[5]*_t43;
  const double _t77 = _hc1[9]*_t76;
  const double _t79 = -_hc0[0]*_t14*_t73 + _hc0[15]*_t68 + _hc0[25]*_t71 + _hc2[25]*_t69 - _t19*_t70 - _t22*_t72 + _t74*_t75 + _t77*_t78;
  const double _t80 = _t48*_t79;
  const double _t81 = _hc9[0]/(_t51 * _t51);
  const double _t82 = 0.2e1*_t81;
  const double _t83 = _hc7[5]*_t43;
  const double _t84 = _hc7[9]*_t76;
  const double _t85 = -_hc6[0]*_t14*_t73 + _hc6[15]*_t68 + _hc6[25]*_t71 + _hc8[25]*_t69 - _t27*_t70 - _t28*_t72 + _t75*_t83 + _t78*_t84;
  const double _t86 = _t33*(_hc10[5]*_t61 + _hc10[9]*_t57 + (_t50 * _t50)*_t82 - _t52*_t85 - _t58 - _t62 - _t66 + _t80);
  const double _t95 = -_t45;
  const double _t96 = 0.8e1*_hc3[0]*(_t95 * _t95 * _t95)/(_t46 * _t46 * _t46);
  const double _t107 = 0.40e2*_hc0[0]*_t12*_t4*_t55 - _hc0[15]*_t98 - _hc0[25]*_t102 - _hc0[31]*_t104 + 0.81e2*_hc1[0]*_t101*_t16*_t17 - _hc1[12]*_t100 + 0.64e2*_hc2[0]*_t3*_t59*_t9 + 0.8e1*_hc2[15]*_t12*_t4*_t55 - _hc2[25]*_t99 - _hc2[31]*_t103 - _t105*_t74 - _t106*_t77;
  const double _t108 = -_t79;
  const double _t109 = -_t50;

  const double zk = -_t34;
  const double dF_dna = -_t34 - 0.1e1 / 0.6e1*na*(_t37 + _t49 + _t53*_t54);
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_t30*_t32*_t53 - 0.1e1 / 0.3e1*_t37 - 0.1e1 / 0.3e1*_t49 + (0.1e1 / 0.36e2)*na*(_t58 + _t62 + _t66 - _t80 - _t86);
  const double d3F_dna3 = (0.1e1 / 0.6e1)*_hc3[0]*_t63*_t64 + (0.2e1 / 0.3e1)*_hc5[5]*_t3*_t5*_t59 + (0.1e1 / 0.12e2)*_hc5[9]*_t10*_t12*_t55 - 0.1e1 / 0.12e2*_t80 - 0.1e1 / 0.12e2*_t86 - 0.1e1 / 0.216e3*na*(_hc5[12]*_t89 + _hc5[5]*_t92 + _hc5[9]*_t94 + _t107*_t48 + 0.2e1*_t108*_t45*_t65 - _t54*(-_hc10[12]*_t89 - _hc10[5]*_t92 - _hc10[9]*_t94 + _hc3[0]*_t107*_t47 + 0.2e1*_hc3[0]*_t108*_t45*_t64 + 0.4e1*_hc3[0]*_t64*_t79*_t95 + 0.6e1*_hc5[12]*_t87*_t88 + 0.112e3*_hc5[5]*_t3*_t5*_t90 + 0.24e2*_hc5[9]*_t10*_t12*_t93 + 0.8e1*_hc9[0]*(_t109 * _t109 * _t109)/(_t51 * _t51 * _t51) - 0.4e1*_t109*_t81*_t85 + _t50*_t82*_t85 - _t52*(0.40e2*_hc6[0]*_t12*_t4*_t55 - _hc6[15]*_t98 - _hc6[25]*_t102 - _hc6[31]*_t104 + 0.81e2*_hc7[0]*_t101*_t16*_t17 - _hc7[12]*_t100 + 0.64e2*_hc8[0]*_t3*_t59*_t9 + 0.8e1*_hc8[15]*_t12*_t4*_t55 - _hc8[25]*_t99 - _hc8[31]*_t103 - _t105*_t83 - _t106*_t84) - _t96) + 0.4e1*_t65*_t79*_t95 - _t96);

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
  const double _t16 = sqrt(0.3e1);
  const double _t17 = sqrt(M_PI);
  const double _t18 = _t16*_t17;
  const double _t20 = sqrt(na);
  const double _t21 = 0.2e1*_t20;
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = 0.2e1*_t23;
  const double _t31 = 0.1e1 - _t8;
  const double _t32 = (0.1e1 / (_t31));
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = _t35*_t6;
  const double _t38 = 0.3e1/na;
  const double _t39 = _t14/_t23;
  const double _t40 = 0.3e1/_t20;
  const double _t41 = 0.4e1*_t2;
  const double _t42 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t43 = pow(0.3e1, 0.5e1 / 0.6e1)*_t8;
  const double _t44 = _t42*_t43;
  const double _t45 = _t44/pow(na, 0.5e1 / 0.6e1);
  const double _t56 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = _t10*_t12;
  const double _t58 = _t56*_t57;
  const double _t60 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t61 = _t6*_t60;
  const double _t62 = 0.8e1*_t61;
  const double _t68 = (0.1e1 / (na * na));
  const double _t69 = 0.12e2*_t68;
  const double _t70 = 0.6e1*_t68;
  const double _t71 = 0.9e1/pow(na, 0.3e1 / 0.2e1);
  const double _t72 = 0.3e1*_t61;
  const double _t73 = 0.8e1*_t35;
  const double _t75 = 0.4e1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t77 = 0.2e1/pow(na, 0.11e2 / 0.6e1);
  const double _t78 = pow(0.3e1, 0.1e1 / 0.6e1)*_t11/_t42;
  const double _t80 = 0.3e1/pow(na, 0.13e2 / 0.6e1);
  const double _t91 = (0.1e1 / (na * na * na * na));
  const double _t92 = 0.6e1*_t91;
  const double _t93 = (0.1e1 / (M_PI));
  const double _t95 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t96 = _t6*_t95;
  const double _t97 = 0.112e3*_t96;
  const double _t98 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = 0.24e2*_t98;
  const double _t104 = (0.1e1 / (na * na * na));
  const double _t105 = 0.120e3*_t104;
  const double _t106 = 0.72e2*_t104;
  const double _t107 = _t16/_t17;
  const double _t109 = pow(na, -0.7e1 / 0.2e1);
  const double _t110 = 0.6e1*_t109;
  const double _t111 = pow(na, -0.5e1 / 0.2e1);
  const double _t112 = 0.54e2*_t96;
  const double _t113 = 0.6e1*_t96;
  const double _t114 = 0.3e1*_t10*_t12*_t98;
  const double _t115 = 0.13e2/pow(na, 0.17e2 / 0.6e1);
  const double _t116 = 0.45e2/pow(na, 0.19e2 / 0.6e1);
  const double _t128 = pow(na, -0.5e1);
  const double _t129 = 0.288e3*_t128;
  const double _t131 = 0.6e1*_t3/((M_PI * M_CBRTPI)*(na * na * na * na * na * POW_1_3(na)));
  const double _t133 = _t6/(na * na * na * na * POW_1_3(na));
  const double _t134 = 0.2240e4*_t133;
  const double _t136 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t137 = 0.640e3*_t136;
  const double _t142 = 0.1920e4*_t91;
  const double _t143 = 0.1248e4*_t91;
  const double _t144 = 0.18e2*_t128*_t93;
  const double _t145 = 0.216e3/pow(na, 0.9e1 / 0.2e1);
  const double _t146 = 0.1215e4*_t109;
  const double _t147 = 0.1200e4*_t133;
  const double _t148 = 0.192e3*_t133;
  const double _t149 = 0.896e3*_t95;
  const double _t150 = _t136*_t57;
  const double _t151 = 0.120e3*_t150;
  const double _t152 = 0.6e1*_t150;
  const double _t153 = 0.640e3*_t98;
  const double _t154 = 0.192e3*_t98;
  const double _t155 = 0.6e1*_t43/(pow(M_PI, 0.5e1 / 0.6e1)*pow(na, 0.29e2 / 0.6e1));
  const double _t156 = 0.140e3/pow(na, 0.23e2 / 0.6e1);
  const double _t157 = 0.894e3/pow(na, 0.25e2 / 0.6e1);
  double _hc0[35];
  w20_DF(p, _t7, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t8 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t7, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t7, 0, -0.9e1 / 0.40e2*M_CBRT3*_t11*_t9, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, 0, _hc4);
  double _hc5[15];
  w20_G(p, _t7, 0, _hc5);
  double _hc6[35];
  w20_DF(p, _t7, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t12 - 0.90000000000000002, _hc6);
  double _hc7[15];
  w20_E(p, _t7, 0.1e1, _hc7);
  double _hc8[35];
  w20_DF(p, _t7, 0.1e1, -0.9e1 / 0.20e2*_t13, _hc8);
  double _hc9[5];
  w20_a0(p, 0.1e1, _hc9);
  double _hc10[15];
  w20_G(p, _t7, 0.1e1, _hc10);
  const double _t19 = _hc1[0]*_t18;
  const double _t22 = _hc2[0]*_t13;
  const double _t25 = _hc0[0]*_t15 + _t19*_t21 + _t22*_t24;
  const double _t26 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t25);
  const double _t27 = _hc7[0]*_t18;
  const double _t28 = _hc8[0]*_t13;
  const double _t29 = _hc6[0]*_t15 + _t21*_t27 + _t24*_t28;
  const double _t30 = _hc4[0] - 0.1e1;
  const double _t33 = _t30*_t32;
  const double _t34 = -_hc5[0] + (0.1e1 / 0.2e1)*_t26 + (0.1e1 / 0.2e1)*_t33*(0.2e1*_hc10[0] - 0.2e1*_hc5[0] - _hc9[0]*log1p((0.1e1 / 0.3e1)*_t29) + _t26);
  const double _t37 = _hc5[5]*_t36;
  const double _t46 = _hc0[0]*_t39 - _hc0[15]*_t38 - _hc1[5]*_t45 - _hc2[15]*_t39 + _t19*_t40 + _t22*_t41;
  const double _t47 = _t25 + 0.3e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _hc3[0]*_t48;
  const double _t50 = _t46*_t49;
  const double _t51 = _hc6[0]*_t39 - _hc6[15]*_t38 - _hc7[5]*_t45 - _hc8[15]*_t39 + _t27*_t40 + _t28*_t41;
  const double _t52 = _t29 + 0.3e1;
  const double _t53 = _hc9[0]/_t52;
  const double _t54 = _hc10[5]*_t36 - _hc3[0]*_t46*_t48 - _hc5[5]*_t3*_t35*_t5 + _t51*_t53;
  const double _t55 = -_t30/_t31;
  const double _t59 = _hc5[9]*_t58;
  const double _t63 = _hc5[5]*_t62;
  const double _t64 = (_t46 * _t46);
  const double _t65 = (0.1e1 / (_t47 * _t47));
  const double _t66 = _hc3[0]*_t65;
  const double _t67 = 0.2e1*_t64*_t66;
  const double _t74 = _hc0[0]*_t14;
  const double _t76 = _hc1[5]*_t44;
  const double _t79 = _hc1[9]*_t78;
  const double _t81 = _hc0[15]*_t69 + _hc0[25]*_t72 + _hc2[25]*_t70 - _t19*_t71 - _t22*_t73 - _t74*_t75 + _t76*_t77 + _t79*_t80;
  const double _t82 = _t49*_t81;
  const double _t83 = (_t51 * _t51);
  const double _t84 = _hc9[0]/(_t52 * _t52);
  const double _t85 = 0.2e1*_t84;
  const double _t86 = _hc6[0]*_t14;
  const double _t87 = _hc7[5]*_t44;
  const double _t88 = _hc7[9]*_t78;
  const double _t89 = _hc6[15]*_t69 + _hc6[25]*_t72 + _hc8[25]*_t70 - _t27*_t71 - _t28*_t73 - _t75*_t86 + _t77*_t87 + _t80*_t88;
  const double _t90 = _t33*(_hc10[5]*_t62 + _hc10[9]*_t58 - _t53*_t89 - _t59 - _t63 - _t67 + _t82 + _t83*_t85);
  const double _t94 = _hc5[12]*_t93;
  const double _t100 = _hc5[9]*_t57;
  const double _t101 = -_t46;
  const double _t102 = _hc3[0]/(_t47 * _t47 * _t47);
  const double _t103 = 0.8e1*(_t101 * _t101 * _t101)*_t102;
  const double _t108 = _hc1[12]*_t107;
  const double _t117 = -0.40e2*_hc0[0]*_t12*_t4*_t56 + _hc0[15]*_t105 + _hc0[25]*_t112 + _hc0[31]*_t114 - 0.81e2*_hc1[0]*_t111*_t16*_t17 - 0.64e2*_hc2[0]*_t3*_t60*_t9 - 0.8e1*_hc2[15]*_t12*_t4*_t56 + _hc2[25]*_t106 + _hc2[31]*_t113 + _t108*_t110 + _t115*_t76 + _t116*_t79;
  const double _t118 = -_t117;
  const double _t119 = -_t81;
  const double _t120 = _t46*_t66;
  const double _t121 = _hc10[12]*_t93;
  const double _t122 = _hc10[9]*_t57;
  const double _t123 = (0.1e1 / (_t52 * _t52 * _t52));
  const double _t124 = -_t51;
  const double _t125 = _hc7[12]*_t107;
  const double _t126 = -0.40e2*_hc6[0]*_t12*_t4*_t56 + _hc6[15]*_t105 + _hc6[25]*_t112 + _hc6[31]*_t114 - 0.81e2*_hc7[0]*_t111*_t16*_t17 - 0.64e2*_hc8[0]*_t3*_t60*_t9 - 0.8e1*_hc8[15]*_t12*_t4*_t56 + _hc8[25]*_t106 + _hc8[31]*_t113 + _t110*_t125 + _t115*_t87 + _t116*_t88;
  const double _t127 = _hc10[5]*_t97 - 0.4e1*_hc3[0]*_t101*_t65*_t81 - _hc3[0]*_t118*_t48 - 0.2e1*_hc3[0]*_t119*_t46*_t65 - 0.6e1*_hc5[12]*_t91*_t93 - 0.112e3*_hc5[5]*_t3*_t5*_t95 - 0.24e2*_hc5[9]*_t10*_t12*_t98 - 0.8e1*_hc9[0]*_t123*(_t124 * _t124 * _t124) + _t103 + _t121*_t92 + _t122*_t99 + 0.4e1*_t124*_t84*_t89 - _t126*_t53 - _t51*_t85*_t89;
  const double _t130 = _t129*_t94;
  const double _t132 = _hc5[14]*_t131;
  const double _t135 = _hc5[5]*_t134;
  const double _t138 = _t100*_t137;
  const double _t139 = 0.48e2*_hc3[0]*(_t46 * _t46 * _t46 * _t46)/(_t47 * _t47 * _t47 * _t47);
  const double _t140 = 0.6e1*_t66*(_t81 * _t81);
  const double _t141 = 0.48e2*_t102*_t64*_t81;
  const double _t158 = _t49*(_hc0[15]*_t142 + _hc0[25]*_t147 + _hc0[31]*_t151 + _hc0[34]*_t144 + _hc1[14]*_t155 - _hc2[15]*_t14*_t154 + _hc2[25]*_t143 + _hc2[31]*_t148 + _hc2[34]*_t152 + _t108*_t145 - _t146*_t19 - _t149*_t22 - _t153*_t74 + _t156*_t76 + _t157*_t79);
  const double _t159 = 0.8e1*_t117*_t120;

  const double zk = -_t34;
  const double dF_dna = -_t34 - 0.1e1 / 0.6e1*na*(_t37 + _t50 + _t54*_t55);
  const double d2F_dna2 = (0.1e1 / 0.3e1)*_t30*_t32*_t54 - 0.1e1 / 0.3e1*_t37 - 0.1e1 / 0.3e1*_t50 + (0.1e1 / 0.36e2)*na*(_t59 + _t63 + _t67 - _t82 - _t90);
  const double d3F_dna3 = (0.1e1 / 0.6e1)*_hc3[0]*_t64*_t65 + (0.2e1 / 0.3e1)*_hc5[5]*_t3*_t5*_t60 + (0.1e1 / 0.12e2)*_hc5[9]*_t10*_t12*_t56 - 0.1e1 / 0.12e2*_t82 - 0.1e1 / 0.12e2*_t90 - 0.1e1 / 0.216e3*na*(_hc5[5]*_t97 + _t100*_t99 + 0.4e1*_t101*_t66*_t81 - _t103 + _t118*_t49 + 0.2e1*_t119*_t120 + _t127*_t55 + _t92*_t94);
  const double d4F_dna4 = -0.56e2 / 0.27e2*_hc5[5]*_t96 - 0.4e1 / 0.9e1*_t100*_t98 - 0.4e1 / 0.27e2*_t102*(_t46 * _t46 * _t46) + (0.1e1 / 0.54e2)*_t117*_t49 + (0.1e1 / 0.9e1)*_t120*_t81 + (0.1e1 / 0.54e2)*_t127*_t33 - 0.1e1 / 0.9e1*_t91*_t94 + (0.1e1 / 0.1296e4)*na*(_t130 + _t132 + _t135 + _t138 + _t139 + _t140 - _t141 - _t158 - _t159 - _t33*(_hc10[14]*_t131 + _hc10[5]*_t134 - 0.48e2*_hc9[0]*_t123*_t83*_t89 + 0.48e2*_hc9[0]*(_t51 * _t51 * _t51 * _t51)/(_t52 * _t52 * _t52 * _t52) + _t121*_t129 + _t122*_t137 - 0.8e1*_t126*_t51*_t84 - _t130 - _t132 - _t135 - _t138 - _t139 - _t140 + _t141 + _t158 + _t159 - _t53*(_hc6[15]*_t142 + _hc6[25]*_t147 + _hc6[31]*_t151 + _hc6[34]*_t144 + _hc7[14]*_t155 - _hc8[15]*_t14*_t154 + _hc8[25]*_t143 + _hc8[31]*_t148 + _hc8[34]*_t152 + _t125*_t145 - _t146*_t27 - _t149*_t28 - _t153*_t86 + _t156*_t87 + _t157*_t88) + 0.6e1*_t84*(_t89 * _t89)));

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
  double _hc0[35];
  w20_DF(p, _t5, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6*_t8 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t5, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t5, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t7, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, _t9, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, -_t9, _hc5);
  double _hc6[15];
  w20_G(p, _t5, 0, _hc6);
  double _hc7[35];
  w20_DF(p, _t5, 0.1e1, (0.3e1 / 0.8e1)*_t10*_t8 - 0.90000000000000002, _hc7);
  double _hc8[15];
  w20_E(p, _t5, 0.1e1, _hc8);
  double _hc9[35];
  w20_DF(p, _t5, 0.1e1, -0.9e1 / 0.20e2*_t11, _hc9);
  double _hc10[5];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[15];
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
  double _hc0[35];
  w20_DF(p, _t8, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t11*_t9 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t8, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t8, 0, -0.9e1 / 0.40e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t10, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, _t14, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, -_t14, _hc5);
  double _hc6[15];
  w20_G(p, _t8, 0, _hc6);
  double _hc7[35];
  w20_DF(p, _t8, 0.1e1, (0.3e1 / 0.8e1)*_t11*_t15 - 0.90000000000000002, _hc7);
  double _hc8[15];
  w20_E(p, _t8, 0.1e1, _hc8);
  double _hc9[35];
  w20_DF(p, _t8, 0.1e1, -0.9e1 / 0.20e2*_t16, _hc9);
  double _hc10[5];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[15];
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
  const double _t47 = _hc0[0]*_t42 - _hc0[15]*_t38 - _hc1[5]*_t45 - _hc2[15]*_t42 + _t20*_t43 + _t23*_t44;
  const double _t48 = 0.2e1*_hc3[0]*_t46*_t47 + 0.2e1*_hc6[5]*_t41 - _t29*_t37*(-_hc10[0]*(_hc7[0]*_t42 - _hc7[15]*_t38 - _hc8[5]*_t45 - _hc9[15]*_t42 + _t32*_t43 + _t33*_t44)/(_t34 + 0.3e1) - _hc11[5]*_t41 + _hc3[0]*_t46*_t47 + _hc6[5]*_t4*_t40*_t6);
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
  double _hc0[35];
  w20_DF(p, _t8, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t11*_t9 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t8, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t8, 0, -0.9e1 / 0.40e2*M_CBRT3*_t10*_t12, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, _t15, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, -_t15, _hc5);
  double _hc6[15];
  w20_G(p, _t8, 0, _hc6);
  double _hc7[35];
  w20_DF(p, _t8, 0.1e1, (0.3e1 / 0.8e1)*_t11*_t16 - 0.90000000000000002, _hc7);
  double _hc8[15];
  w20_E(p, _t8, 0.1e1, _hc8);
  double _hc9[35];
  w20_DF(p, _t8, 0.1e1, -0.9e1 / 0.20e2*_t17, _hc9);
  double _hc10[5];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[15];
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
  const double _t51 = _hc7[0]*_t45 - _hc7[15]*_t41 - _hc8[5]*_t50 - _hc9[15]*_t45 + _t30*_t46 + _t31*_t47;
  const double _t52 = _t32 + 0.3e1;
  const double _t53 = _hc10[0]/_t52;
  const double _t54 = _t27 + 0.3e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _hc0[0]*_t45 - _hc0[15]*_t41 - _hc1[5]*_t50 - _hc2[15]*_t45 + _t21*_t46 + _t24*_t47;
  const double _t57 = _hc11[5]*_t44 - _hc3[0]*_t55*_t56 - _hc6[5]*_t4*_t43*_t6 + _t51*_t53;
  const double _t58 = _hc3[0]*_t55;
  const double _t59 = _t56*_t58;
  const double _t60 = _hc6[5]*_t44;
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
  const double _t78 = _hc6[9]*_t77;
  const double _t81 = _hc3[0]*(_t56 * _t56)/(_t54 * _t54);
  const double _t90 = _t58*(-_hc0[0]*_t87 + _hc0[15]*_t82 + _hc0[25]*_t85 + _hc1[5]*_t88 + _hc1[9]*_t89 + _hc2[25]*_t83 - _t21*_t84 - _t24*_t86);
  const double _t91 = 0.16e2*_hc6[5]*_t79 + _t37*(-0.2e1*_hc10[0]*(_t51 * _t51)/(_t52 * _t52) - _hc11[5]*_t80 - _hc11[9]*_t77 + _hc6[5]*_t80 + _t53*(-_hc7[0]*_t87 + _hc7[15]*_t82 + _hc7[25]*_t85 + _hc8[5]*_t88 + _hc8[9]*_t89 + _hc9[25]*_t83 - _t30*_t84 - _t31*_t86) + _t78 + 0.2e1*_t81 - _t90) + 0.2e1*_t78 + 0.4e1*_t81 - 0.2e1*_t90;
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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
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
  const double _t20 = sqrt(0.3e1);
  const double _t21 = sqrt(M_PI);
  const double _t22 = _t20*_t21;
  const double _t24 = sqrt(_t1);
  const double _t25 = 0.2e1*_t24;
  const double _t27 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t28 = 0.2e1*_t27;
  const double _t37 = 0.1e1 - _t9;
  const double _t38 = (0.1e1 / (_t37));
  const double _t40 = -_t13*_t14;
  const double _t41 = _t15 - 0.1e1;
  const double _t43 = -0.1e1/_t37;
  const double _t44 = 0.3e1*_t14;
  const double _t46 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t47 = _t46*_t7;
  const double _t48 = _t18/_t27;
  const double _t49 = 0.3e1/_t24;
  const double _t50 = 0.4e1*_t3;
  const double _t51 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t52 = pow(0.3e1, 0.5e1 / 0.6e1)*_t51*_t9;
  const double _t53 = _t52/pow(_t1, 0.5e1 / 0.6e1);
  const double _t65 = (0.1e1 / 0.12e2)*_t1;
  const double _t67 = _t15 + 0.1e1;
  const double _t68 = (0.1e1 / (_t1 * _t1));
  const double _t69 = -_t41;
  const double _t71 = (_t41 * _t41);
  const double _t79 = _t14*_t38;
  const double _t86 = 0.12e2*_t68;
  const double _t87 = 0.6e1*_t68;
  const double _t88 = 0.9e1/pow(_t1, 0.3e1 / 0.2e1);
  const double _t89 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t90 = _t7*_t89;
  const double _t91 = 0.3e1*_t90;
  const double _t92 = 0.8e1*_t46;
  const double _t93 = 0.4e1/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t95 = 0.2e1/pow(_t1, 0.11e2 / 0.6e1);
  const double _t96 = pow(0.3e1, 0.1e1 / 0.6e1)*_t12/_t51;
  const double _t98 = 0.3e1/pow(_t1, 0.13e2 / 0.6e1);
  const double _t104 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t105 = _t11*_t16;
  const double _t106 = _t104*_t105;
  const double _t108 = 0.8e1*_t90;
  const double _t133 = (_t41 * _t41 * _t41);
  const double _t135 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t139 = (0.1e1 / (M_PI));
  const double _t140 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t141 = 0.6e1*_t139*_t140;
  const double _t143 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t144 = _t143*_t7;
  const double _t145 = 0.112e3*_t144;
  const double _t147 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t148 = 0.24e2*_t105*_t147;
  const double _t153 = 0.120e3*_t135;
  const double _t154 = 0.72e2*_t135;
  const double _t155 = 0.6e1*_t20/(pow(_t1, 0.7e1 / 0.2e1)*_t21);
  const double _t156 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t157 = 0.54e2*_t144;
  const double _t158 = 0.6e1*_t144;
  const double _t159 = 0.3e1*_t11*_t147*_t16;
  const double _t160 = 0.13e2/pow(_t1, 0.17e2 / 0.6e1);
  const double _t161 = 0.45e2/pow(_t1, 0.19e2 / 0.6e1);
  const double _t172 = 0.1e1 - 0.3e1*_t15;
  const double _t173 = 0.4e1*_t15;
  const double _t174 = 0.2e1*_t69;
  const double _t175 = _t67*_t71;
  const double _t182 = (_t67 * _t67);
  double _hc0[35];
  w20_DF(p, _t8, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t11*_t9 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t8, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t8, 0, -0.9e1 / 0.40e2*M_CBRT3*_t10*_t12, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, _t15, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, -_t15, _hc5);
  double _hc6[15];
  w20_G(p, _t8, 0, _hc6);
  double _hc7[35];
  w20_DF(p, _t8, 0.1e1, (0.3e1 / 0.8e1)*_t11*_t16 - 0.90000000000000002, _hc7);
  double _hc8[15];
  w20_E(p, _t8, 0.1e1, _hc8);
  double _hc9[35];
  w20_DF(p, _t8, 0.1e1, -0.9e1 / 0.20e2*_t17, _hc9);
  double _hc10[5];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[15];
  w20_G(p, _t8, 0.1e1, _hc11);
  const double _t23 = _hc1[0]*_t22;
  const double _t26 = _hc2[0]*_t17;
  const double _t29 = _hc0[0]*_t19 + _t23*_t25 + _t26*_t28;
  const double _t30 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t29);
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t32 = _hc8[0]*_t22;
  const double _t33 = _hc9[0]*_t17;
  const double _t34 = _hc7[0]*_t19 + _t25*_t32 + _t28*_t33;
  const double _t35 = _hc10[0]*log1p((0.1e1 / 0.3e1)*_t34) - 0.2e1*_hc11[0] + 0.2e1*_hc6[0] - _t30;
  const double _t36 = _hc4[0] + _hc5[0] - 0.2e1;
  const double _t39 = _t36*_t38;
  const double _t42 = _hc5[1]*_t41;
  const double _t45 = -_t35*_t43*_t44;
  const double _t54 = _hc7[0]*_t48 - _hc7[15]*_t44 - _hc8[5]*_t53 - _hc9[15]*_t48 + _t32*_t49 + _t33*_t50;
  const double _t55 = _t34 + 0.3e1;
  const double _t56 = _hc10[0]/_t55;
  const double _t57 = _t29 + 0.3e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _hc0[0]*_t48 - _hc0[15]*_t44 - _hc1[5]*_t53 - _hc2[15]*_t48 + _t23*_t49 + _t26*_t50;
  const double _t60 = _hc11[5]*_t47 - _hc3[0]*_t58*_t59 - _hc6[5]*_t4*_t46*_t6 + _t54*_t56;
  const double _t61 = _hc3[0]*_t58;
  const double _t62 = _t59*_t61;
  const double _t63 = _hc6[5]*_t47;
  const double _t64 = _t36*_t43*_t60 + 0.2e1*_t62 + 0.2e1*_t63;
  const double _t66 = -_hc6[0] + _t31 - 0.1e1 / 0.4e1*_t35*_t36*_t38;
  const double _t70 = 0.2e1*_hc4[1];
  const double _t72 = 0.2e1*_hc5[1];
  const double _t73 = _t68*(_hc4[2]*_t71 + _hc5[2]*_t71 - _t69*_t70 + _t69*_t72);
  const double _t74 = _t35*_t38;
  const double _t75 = 0.18e2*_t74;
  const double _t76 = -_hc4[1] + _hc5[1];
  const double _t77 = _t41*_t76;
  const double _t78 = 0.12e2*_t60;
  const double _t80 = _t78*_t79;
  const double _t81 = _hc10[0]/(_t55 * _t55);
  const double _t82 = 0.2e1*_t81;
  const double _t83 = (0.1e1 / (_t57 * _t57));
  const double _t84 = _hc3[0]*_t83;
  const double _t85 = (_t59 * _t59)*_t84;
  const double _t94 = _hc8[5]*_t52;
  const double _t97 = _hc8[9]*_t96;
  const double _t99 = -_hc7[0]*_t18*_t93 + _hc7[15]*_t86 + _hc7[25]*_t91 + _hc9[25]*_t87 - _t32*_t88 - _t33*_t92 + _t94*_t95 + _t97*_t98;
  const double _t100 = _hc1[5]*_t52;
  const double _t101 = _hc1[9]*_t96;
  const double _t102 = -_hc0[0]*_t18*_t93 + _hc0[15]*_t86 + _hc0[25]*_t91 + _hc2[25]*_t87 + _t100*_t95 + _t101*_t98 - _t23*_t88 - _t26*_t92;
  const double _t103 = _t102*_t61;
  const double _t107 = _hc6[9]*_t106;
  const double _t109 = -_hc11[5]*_t108 - _hc11[9]*_t106 + _hc6[5]*_t108 - _t103 + _t107 + _t56*_t99;
  const double _t110 = _t109 - (_t54 * _t54)*_t82 + 0.2e1*_t85;
  const double _t111 = _t110*_t39;
  const double _t112 = _hc6[5]*_t90;
  const double _t113 = -0.2e1*_t103 + 0.2e1*_t107 + _t111 + 0.16e2*_t112 + 0.4e1*_t85;
  const double _t114 = _t14*_t77;
  const double _t115 = 0.36e2*_t74;
  const double _t116 = _t39*_t78 - 0.24e2*_t62 - 0.24e2*_t63;
  const double _t117 = _hc4[2]*_t67;
  const double _t118 = _t117*_t41;
  const double _t119 = _hc5[2]*_t67;
  const double _t120 = _t119*_t41;
  const double _t121 = _t68*(_t118 + _t120 + _t15*_t70 - _t15*_t72);
  const double _t122 = _t38*_t60;
  const double _t123 = 0.6e1*_t122;
  const double _t124 = _t67*_t76;
  const double _t125 = _t124*_t14;
  const double _t126 = _t70 - _t72;
  const double _t127 = _t67*_t68*(_t117 + _t119 + _t126);
  const double _t128 = _hc4[1]*_t69;
  const double _t129 = -_t54;
  const double _t130 = -_t59;
  const double _t131 = 0.2e1*_t84;
  const double _t132 = 0.18e2*_t79*(_t109 - (_t129 * _t129)*_t82 + (_t130 * _t130)*_t131);
  const double _t134 = _hc5[2]*_t41;
  const double _t136 = 0.108e3*_t74;
  const double _t137 = _t135*_t136;
  const double _t138 = _t122*_t73;
  const double _t142 = _hc6[12]*_t141;
  const double _t146 = _hc6[5]*_t145;
  const double _t149 = _hc6[9]*_t148;
  const double _t150 = (0.1e1 / (_t55 * _t55 * _t55));
  const double _t151 = _hc3[0]/(_t57 * _t57 * _t57);
  const double _t152 = 0.8e1*_t151;
  const double _t162 = -0.40e2*_hc7[0]*_t104*_t16*_t5 + _hc7[15]*_t153 + _hc7[25]*_t157 + _hc7[31]*_t159 - 0.81e2*_hc8[0]*_t156*_t20*_t21 + _hc8[12]*_t155 - 0.64e2*_hc9[0]*_t10*_t4*_t89 - 0.8e1*_hc9[15]*_t104*_t16*_t5 + _hc9[25]*_t154 + _hc9[31]*_t158 + _t160*_t94 + _t161*_t97;
  const double _t163 = -0.40e2*_hc0[0]*_t104*_t16*_t5 + _hc0[15]*_t153 + _hc0[25]*_t157 + _hc0[31]*_t159 - 0.81e2*_hc1[0]*_t156*_t20*_t21 + _hc1[12]*_t155 - 0.64e2*_hc2[0]*_t10*_t4*_t89 - 0.8e1*_hc2[15]*_t104*_t16*_t5 + _hc2[25]*_t154 + _hc2[31]*_t158 + _t100*_t160 + _t101*_t161;
  const double _t164 = _t81*_t99;
  const double _t165 = _t102*_t84;
  const double _t166 = (_t59 * _t59 * _t59);
  const double _t167 = -0.12e2*_hc6[12]*_t139*_t140 - 0.224e3*_hc6[5]*_t144 - 0.48e2*_hc6[9]*_t105*_t147 - 0.16e2*_t151*_t166 + 0.2e1*_t163*_t61 + 0.12e2*_t165*_t59;
  const double _t168 = _t167 + _t39*(-0.8e1*_hc10[0]*(_t129 * _t129 * _t129)*_t150 + _hc11[12]*_t141 + _hc11[5]*_t145 + _hc11[9]*_t148 + _t102*_t131*_t59 + 0.4e1*_t129*_t164 + (_t130 * _t130 * _t130)*_t152 - 0.4e1*_t130*_t165 - _t142 - _t146 - _t149 - _t162*_t56 + _t163*_t61 - _t54*_t82*_t99);
  const double _t169 = 0.324e3*_t74;
  const double _t170 = _t114*_t122;
  const double _t171 = -0.36e2*_t103 + 0.36e2*_t107 + 0.18e2*_t111 + 0.288e3*_t112 + 0.72e2*_t85;
  const double _t176 = _t110*_t79;
  const double _t177 = 0.6e1*_t176;
  const double _t178 = 0.12e2*_t176;
  const double _t179 = 0.72e2*_t122;
  const double _t180 = _t121*_t179 + _t167 + _t39*(0.8e1*_hc10[0]*_t150*(_t54 * _t54 * _t54) + 0.6e1*_hc11[12]*_t139*_t140 + 0.112e3*_hc11[5]*_t143*_t4*_t6 + 0.24e2*_hc11[9]*_t11*_t147*_t16 + 0.6e1*_hc3[0]*_t102*_t59*_t83 + _hc3[0]*_t163*_t58 - _t142 - _t146 - _t149 - _t152*_t166 - _t162*_t56 - 0.6e1*_t164*_t54);
  const double _t181 = 0.216e3*_t121*_t74 + _t171;
  const double _t183 = _hc4[3]*_t182;
  const double _t184 = 0.6e1*_hc4[1];
  const double _t185 = _t122*_t127;
  const double _t186 = _t122*_t125;

  const double zk = _hc6[0] - _t31 + (0.1e1 / 0.4e1)*_t35*_t39;
  const double dF_dna = -_t65*(-_t45*(_hc4[1]*(_t40 + 0.1e1) + _t42) + _t64) - _t66;
  const double dF_dnb = -_t65*(-_t45*(_hc4[1]*(_t40 - 0.1e1) + _hc5[1]*_t67) + _t64) - _t66;
  const double d2F_dna2 = (0.1e1 / 0.72e2)*_t1*(_t113 + _t73*_t75 + _t77*_t80) + (0.1e1 / 0.72e2)*_t114*_t115 + (0.1e1 / 0.72e2)*_t116;
  const double d2F_dna_dnb = (0.1e1 / 0.72e2)*_t1*(_t113 + _t114*_t123 + _t121*_t75 + _t123*_t125) + (0.1e1 / 0.72e2)*_t114*_t75 + (0.1e1 / 0.72e2)*_t116 + (0.1e1 / 0.72e2)*_t125*_t75;
  const double d2F_dnb2 = (0.1e1 / 0.72e2)*_t1*(_t113 + _t124*_t80 + _t127*_t75) + (0.1e1 / 0.72e2)*_t115*_t125 + (0.1e1 / 0.72e2)*_t116;
  const double d3F_dna3 = -0.1e1 / 0.432e3*_t1*(-_t132*(_t128 + _t42) - _t137*(-0.6e1*_hc4[2]*(_t69 * _t69) - _hc4[3]*_t133 - 0.6e1*_hc5[1]*_t69 + _hc5[3]*_t133 + 0.6e1*_t128 + 0.6e1*_t134*_t69) - 0.108e3*_t138 - _t168) + (0.1e1 / 0.432e3)*_t169*_t73 + (0.1e1 / 0.2e1)*_t170 + (0.1e1 / 0.432e3)*_t171;
  const double d3F_dna2_dnb = (0.1e1 / 0.432e3)*_t1*(_t124*_t177 + _t137*(-_hc4[2]*_t173*_t41 - _hc4[3]*_t175 + _hc5[3]*_t175 + _t117*_t174 + _t119*_t174 - _t134*_t173 + _t172*_t70 - _t172*_t72) + 0.36e2*_t138 + _t178*_t77 + _t180) + (0.1e1 / 0.432e3)*_t125*_t179 + (0.1e1 / 0.432e3)*_t136*_t73 + (0.1e1 / 0.3e1)*_t170 + (0.1e1 / 0.432e3)*_t181;
  const double d3F_dna_dnb2 = (0.1e1 / 0.432e3)*_t1*(_t124*_t178 + _t137*(0.6e1*_hc5[1]*_t13*_t14 + _hc5[3]*_t182*_t41 - _t117*_t173 - 0.2e1*_t118 - _t119*_t173 - 0.2e1*_t120 - _t126 - _t15*_t184 - _t183*_t41) + _t177*_t77 + _t180 + 0.36e2*_t185) + (0.1e1 / 0.432e3)*_t114*_t179 + (0.1e1 / 0.432e3)*_t127*_t136 + (0.1e1 / 0.432e3)*_t181 + (0.1e1 / 0.3e1)*_t186;
  const double d3F_dnb3 = -0.1e1 / 0.432e3*_t1*(-_t124*_t132 - _t137*_t67*(0.6e1*_hc5[1] + _hc5[3]*_t182 - 0.6e1*_t117 - 0.6e1*_t119 - _t183 - _t184) - _t168 - 0.108e3*_t185) + (0.1e1 / 0.432e3)*_t127*_t169 + (0.1e1 / 0.432e3)*_t171 + (0.1e1 / 0.2e1)*_t186;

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
  const double _t20 = sqrt(0.3e1);
  const double _t21 = sqrt(M_PI);
  const double _t22 = _t20*_t21;
  const double _t24 = sqrt(_t1);
  const double _t25 = 0.2e1*_t24;
  const double _t27 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t28 = 0.2e1*_t27;
  const double _t37 = 0.1e1 - _t9;
  const double _t38 = (0.1e1 / (_t37));
  const double _t40 = -_t13*_t14;
  const double _t41 = _t15 - 0.1e1;
  const double _t43 = -0.1e1/_t37;
  const double _t44 = 0.3e1*_t14;
  const double _t46 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t47 = _t46*_t7;
  const double _t48 = _t18/_t27;
  const double _t49 = 0.3e1/_t24;
  const double _t50 = 0.4e1*_t3;
  const double _t51 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t52 = pow(0.3e1, 0.5e1 / 0.6e1)*_t9;
  const double _t53 = _t51*_t52;
  const double _t54 = _t53/pow(_t1, 0.5e1 / 0.6e1);
  const double _t66 = (0.1e1 / 0.12e2)*_t1;
  const double _t68 = _t15 + 0.1e1;
  const double _t69 = (0.1e1 / (_t1 * _t1));
  const double _t70 = -_t41;
  const double _t72 = (_t41 * _t41);
  const double _t90 = 0.12e2*_t69;
  const double _t91 = 0.6e1*_t69;
  const double _t92 = 0.9e1/pow(_t1, 0.3e1 / 0.2e1);
  const double _t93 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t94 = _t7*_t93;
  const double _t95 = 0.3e1*_t94;
  const double _t96 = 0.8e1*_t46;
  const double _t98 = 0.4e1/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t100 = 0.2e1/pow(_t1, 0.11e2 / 0.6e1);
  const double _t101 = pow(0.3e1, 0.1e1 / 0.6e1)*_t12/_t51;
  const double _t103 = 0.3e1/pow(_t1, 0.13e2 / 0.6e1);
  const double _t110 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t111 = _t11*_t16;
  const double _t112 = _t110*_t111;
  const double _t114 = 0.8e1*_t94;
  const double _t128 = 0.6e1*_t68;
  const double _t144 = (_t70 * _t70);
  const double _t146 = (_t41 * _t41 * _t41);
  const double _t147 = 0.6e1*_t70;
  const double _t151 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t155 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t156 = 0.6e1*_t155;
  const double _t157 = (0.1e1 / (M_PI));
  const double _t161 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t162 = _t161*_t7;
  const double _t163 = 0.112e3*_t162;
  const double _t165 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t166 = 0.24e2*_t165;
  const double _t175 = 0.120e3*_t151;
  const double _t176 = 0.72e2*_t151;
  const double _t177 = _t20/_t21;
  const double _t179 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t180 = 0.6e1*_t179;
  const double _t181 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t182 = 0.54e2*_t162;
  const double _t183 = 0.6e1*_t162;
  const double _t184 = 0.3e1*_t11*_t16*_t165;
  const double _t185 = 0.13e2/pow(_t1, 0.17e2 / 0.6e1);
  const double _t186 = 0.45e2/pow(_t1, 0.19e2 / 0.6e1);
  const double _t210 = 0.1e1 - 0.3e1*_t15;
  const double _t211 = 0.4e1*_t41;
  const double _t214 = 0.2e1*_t70;
  const double _t215 = _t68*_t72;
  const double _t230 = (_t68 * _t68);
  const double _t247 = (_t41 * _t41 * _t41 * _t41);
  const double _t251 = 0.12e2*_t70;
  const double _t262 = 0.1920e4*_t155;
  const double _t263 = 0.1248e4*_t155;
  const double _t264 = pow(_t1, -0.5e1);
  const double _t265 = 0.18e2*_t157*_t264;
  const double _t266 = 0.216e3/pow(_t1, 0.9e1 / 0.2e1);
  const double _t267 = 0.1215e4*_t179;
  const double _t268 = _t7/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t269 = 0.1200e4*_t268;
  const double _t270 = 0.192e3*_t268;
  const double _t271 = 0.896e3*_t161;
  const double _t272 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t273 = _t111*_t272;
  const double _t274 = 0.120e3*_t273;
  const double _t275 = 0.6e1*_t273;
  const double _t276 = 0.640e3*_t165;
  const double _t277 = 0.192e3*_t165;
  const double _t278 = 0.6e1*_t52/(pow(M_PI, 0.5e1 / 0.6e1)*pow(_t1, 0.29e2 / 0.6e1));
  const double _t279 = 0.140e3/pow(_t1, 0.23e2 / 0.6e1);
  const double _t280 = 0.894e3/pow(_t1, 0.25e2 / 0.6e1);
  const double _t282 = 0.288e3*_t264;
  const double _t284 = 0.2240e4*_t268;
  const double _t285 = 0.640e3*_t272;
  const double _t286 = _t4/((M_PI * M_CBRTPI)*(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t287 = 0.6e1*_t286;
  const double _t294 = (0.1e1 / 0.2592e4)*_t1;
  const double _t296 = 0.1e1 - 0.2e1*_t15;
  const double _t299 = _t15*_t251;
  const double _t300 = 0.6e1*_t15;
  const double _t302 = _t146*_t68;
  const double _t303 = _t41*_t68;
  const double _t319 = _t230*_t72;
  const double _t321 = (_t13 * _t13)*_t69;
  const double _t322 = 0.12e2*_t15;
  const double _t323 = 0.8e1*_t15;
  const double _t328 = (_t68 * _t68 * _t68);
  const double _t331 = 0.30e2*_t15;
  double _hc0[35];
  w20_DF(p, _t8, 0, (0.3e1 / 0.8e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t11*_t9 - 0.90000000000000002, _hc0);
  double _hc1[15];
  w20_E(p, _t8, 0, _hc1);
  double _hc2[35];
  w20_DF(p, _t8, 0, -0.9e1 / 0.40e2*M_CBRT3*_t10*_t12, _hc2);
  double _hc3[5];
  w20_a0(p, 0, _hc3);
  double _hc4[5];
  opz_pow_n_4_3(p, _t15, _hc4);
  double _hc5[5];
  opz_pow_n_4_3(p, -_t15, _hc5);
  double _hc6[15];
  w20_G(p, _t8, 0, _hc6);
  double _hc7[35];
  w20_DF(p, _t8, 0.1e1, (0.3e1 / 0.8e1)*_t11*_t16 - 0.90000000000000002, _hc7);
  double _hc8[15];
  w20_E(p, _t8, 0.1e1, _hc8);
  double _hc9[35];
  w20_DF(p, _t8, 0.1e1, -0.9e1 / 0.20e2*_t17, _hc9);
  double _hc10[5];
  w20_a0(p, 0.1e1, _hc10);
  double _hc11[15];
  w20_G(p, _t8, 0.1e1, _hc11);
  const double _t23 = _hc1[0]*_t22;
  const double _t26 = _hc2[0]*_t17;
  const double _t29 = _hc0[0]*_t19 + _t23*_t25 + _t26*_t28;
  const double _t30 = _hc3[0]*log1p((0.1e1 / 0.3e1)*_t29);
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t32 = _hc8[0]*_t22;
  const double _t33 = _hc9[0]*_t17;
  const double _t34 = _hc7[0]*_t19 + _t25*_t32 + _t28*_t33;
  const double _t35 = _hc10[0]*log1p((0.1e1 / 0.3e1)*_t34) - 0.2e1*_hc11[0] + 0.2e1*_hc6[0] - _t30;
  const double _t36 = _hc4[0] + _hc5[0] - 0.2e1;
  const double _t39 = _t36*_t38;
  const double _t42 = _hc5[1]*_t41;
  const double _t45 = -_t35*_t43*_t44;
  const double _t55 = _hc7[0]*_t48 - _hc7[15]*_t44 - _hc8[5]*_t54 - _hc9[15]*_t48 + _t32*_t49 + _t33*_t50;
  const double _t56 = _t34 + 0.3e1;
  const double _t57 = _hc10[0]/_t56;
  const double _t58 = _t29 + 0.3e1;
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _hc0[0]*_t48 - _hc0[15]*_t44 - _hc1[5]*_t54 - _hc2[15]*_t48 + _t23*_t49 + _t26*_t50;
  const double _t61 = _hc11[5]*_t47 - _hc3[0]*_t59*_t60 - _hc6[5]*_t4*_t46*_t6 + _t55*_t57;
  const double _t62 = _hc3[0]*_t59;
  const double _t63 = _t60*_t62;
  const double _t64 = _hc6[5]*_t47;
  const double _t65 = _t36*_t43*_t61 + 0.2e1*_t63 + 0.2e1*_t64;
  const double _t67 = -_hc6[0] + _t31 - 0.1e1 / 0.4e1*_t35*_t36*_t38;
  const double _t71 = 0.2e1*_hc4[1];
  const double _t73 = _hc4[2]*_t72;
  const double _t74 = 0.2e1*_hc5[1];
  const double _t75 = _hc5[2]*_t72;
  const double _t76 = _t69*(-_t70*_t71 + _t70*_t74 + _t73 + _t75);
  const double _t77 = _t35*_t38;
  const double _t78 = 0.18e2*_t77;
  const double _t79 = _t14*(-_hc4[1] + _hc5[1]);
  const double _t80 = _t41*_t79;
  const double _t81 = 0.12e2*_t61;
  const double _t82 = _t38*_t81;
  const double _t83 = (_t55 * _t55);
  const double _t84 = _hc10[0]/(_t56 * _t56);
  const double _t85 = 0.2e1*_t84;
  const double _t86 = (_t60 * _t60);
  const double _t87 = (0.1e1 / (_t58 * _t58));
  const double _t88 = _hc3[0]*_t87;
  const double _t89 = _t86*_t88;
  const double _t97 = _hc7[0]*_t18;
  const double _t99 = _hc8[5]*_t53;
  const double _t102 = _hc8[9]*_t101;
  const double _t104 = _hc7[15]*_t90 + _hc7[25]*_t95 + _hc9[25]*_t91 + _t100*_t99 + _t102*_t103 - _t32*_t92 - _t33*_t96 - _t97*_t98;
  const double _t105 = _hc0[0]*_t18;
  const double _t106 = _hc1[5]*_t53;
  const double _t107 = _hc1[9]*_t101;
  const double _t108 = _hc0[15]*_t90 + _hc0[25]*_t95 + _hc2[25]*_t91 + _t100*_t106 + _t103*_t107 - _t105*_t98 - _t23*_t92 - _t26*_t96;
  const double _t109 = _t108*_t62;
  const double _t113 = _hc6[9]*_t112;
  const double _t115 = -_hc11[5]*_t114 - _hc11[9]*_t112 + _hc6[5]*_t114 + _t104*_t57 - _t109 + _t113;
  const double _t116 = _t115 - _t83*_t85 + 0.2e1*_t89;
  const double _t117 = _t116*_t39;
  const double _t118 = _hc6[5]*_t94;
  const double _t119 = -0.2e1*_t109 + 0.2e1*_t113 + _t117 + 0.16e2*_t118 + 0.4e1*_t89;
  const double _t120 = 0.36e2*_t77;
  const double _t121 = _t39*_t81 - 0.24e2*_t63 - 0.24e2*_t64;
  const double _t122 = _hc4[2]*_t68;
  const double _t123 = _t122*_t41;
  const double _t124 = _hc5[2]*_t68;
  const double _t125 = _t124*_t41;
  const double _t126 = _t69*(_t123 + _t125 + _t15*_t71 - _t15*_t74);
  const double _t127 = _t38*_t61;
  const double _t129 = _t128*_t79;
  const double _t130 = _t127*_t80;
  const double _t131 = _t68*_t79;
  const double _t132 = _t71 - _t74;
  const double _t133 = _t69*(_t122 + _t124 + _t132);
  const double _t134 = _t133*_t68;
  const double _t135 = -_t55;
  const double _t136 = (_t135 * _t135);
  const double _t137 = -_t60;
  const double _t138 = (_t137 * _t137);
  const double _t139 = 0.2e1*_t88;
  const double _t140 = _t38*(_t115 - _t136*_t85 + _t138*_t139);
  const double _t141 = _hc4[1]*_t70;
  const double _t142 = _t14*(_t141 + _t42);
  const double _t143 = _t140*_t142;
  const double _t145 = _hc4[2]*_t144;
  const double _t148 = _hc5[2]*_t41;
  const double _t149 = -_hc4[3]*_t146 - 0.6e1*_hc5[1]*_t70 + _hc5[3]*_t146 + 0.6e1*_t141 + _t147*_t148;
  const double _t150 = -0.6e1*_t145 + _t149;
  const double _t152 = _t151*_t77;
  const double _t153 = _t150*_t152;
  const double _t154 = _t127*_t76;
  const double _t158 = _hc11[12]*_t157;
  const double _t159 = _hc6[12]*_t157;
  const double _t160 = _t156*_t159;
  const double _t164 = _hc6[5]*_t163;
  const double _t167 = _hc11[9]*_t111;
  const double _t168 = _hc6[9]*_t111;
  const double _t169 = _t166*_t168;
  const double _t170 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t171 = _hc10[0]*_t170;
  const double _t172 = 0.8e1*_t171;
  const double _t173 = _hc3[0]/(_t58 * _t58 * _t58);
  const double _t174 = 0.8e1*_t173;
  const double _t178 = _hc8[12]*_t177;
  const double _t187 = -0.40e2*_hc7[0]*_t110*_t16*_t5 + _hc7[15]*_t175 + _hc7[25]*_t182 + _hc7[31]*_t184 - 0.81e2*_hc8[0]*_t181*_t20*_t21 - 0.64e2*_hc9[0]*_t10*_t4*_t93 - 0.8e1*_hc9[15]*_t110*_t16*_t5 + _hc9[25]*_t176 + _hc9[31]*_t183 + _t102*_t186 + _t178*_t180 + _t185*_t99;
  const double _t188 = -_t187;
  const double _t189 = _hc1[12]*_t177;
  const double _t190 = -0.40e2*_hc0[0]*_t110*_t16*_t5 + _hc0[15]*_t175 + _hc0[25]*_t182 + _hc0[31]*_t184 - 0.81e2*_hc1[0]*_t181*_t20*_t21 - 0.64e2*_hc2[0]*_t10*_t4*_t93 - 0.8e1*_hc2[15]*_t110*_t16*_t5 + _hc2[25]*_t176 + _hc2[31]*_t183 + _t106*_t185 + _t107*_t186 + _t180*_t189;
  const double _t191 = -_t190;
  const double _t192 = _t108*_t88;
  const double _t193 = -_t104;
  const double _t194 = _t55*_t85;
  const double _t195 = -_t108;
  const double _t196 = _t139*_t60;
  const double _t197 = _hc11[5]*_t163 + 0.4e1*_t104*_t135*_t84 - (_t135 * _t135 * _t135)*_t172 + (_t137 * _t137 * _t137)*_t174 - 0.4e1*_t137*_t192 + _t156*_t158 - _t160 - _t164 + _t166*_t167 - _t169 + _t188*_t57 - _t191*_t62 + _t193*_t194 - _t195*_t196;
  const double _t198 = _t197*_t39;
  const double _t199 = (_t60 * _t60 * _t60);
  const double _t200 = _t173*_t199;
  const double _t201 = _t155*_t159;
  const double _t202 = _t190*_t62;
  const double _t203 = _hc6[5]*_t162;
  const double _t204 = _t165*_t168;
  const double _t205 = _t192*_t60;
  const double _t206 = -0.16e2*_t200 - 0.12e2*_t201 + 0.2e1*_t202 - 0.224e3*_t203 - 0.48e2*_t204 + 0.12e2*_t205;
  const double _t207 = _t198 + _t206;
  const double _t208 = _t76*_t77;
  const double _t209 = -0.36e2*_t109 + 0.36e2*_t113 + 0.18e2*_t117 + 0.288e3*_t118 + 0.72e2*_t89;
  const double _t212 = _hc4[2]*_t211;
  const double _t213 = _hc5[2]*_t211;
  const double _t216 = _hc5[3]*_t215;
  const double _t217 = _hc4[3]*_t215;
  const double _t218 = _t122*_t214 + _t124*_t214 - _t15*_t212 - _t15*_t213 + _t210*_t71 - _t210*_t74 + _t216 - _t217;
  const double _t219 = 0.108e3*_t152;
  const double _t220 = _t116*_t38;
  const double _t221 = _t220*_t80;
  const double _t222 = 0.6e1*_t84;
  const double _t223 = 0.8e1*_hc10[0]*_t170*(_t55 * _t55 * _t55) + 0.6e1*_hc11[12]*_t155*_t157 + 0.112e3*_hc11[5]*_t161*_t4*_t6 + 0.24e2*_hc11[9]*_t11*_t16*_t165 + 0.6e1*_hc3[0]*_t108*_t60*_t87 + _hc3[0]*_t190*_t59 - _t104*_t222*_t55 - _t160 - _t164 - _t169 - _t174*_t199 - _t187*_t57;
  const double _t224 = _t223*_t39;
  const double _t225 = _t126*_t127;
  const double _t226 = _t206 + _t224 + 0.72e2*_t225;
  const double _t227 = _t127*_t68;
  const double _t228 = _t227*_t79;
  const double _t229 = 0.216e3*_t126*_t77 + _t209;
  const double _t231 = _hc4[3]*_t230;
  const double _t232 = _t231*_t41;
  const double _t233 = 0.6e1*_hc4[1];
  const double _t234 = 0.4e1*_t122;
  const double _t235 = 0.4e1*_t124;
  const double _t236 = 0.6e1*_hc5[1]*_t13*_t14 + _hc5[3]*_t230*_t41 - 0.2e1*_t123 - 0.2e1*_t125 - _t132 - _t15*_t233 - _t15*_t234 - _t15*_t235 - _t232;
  const double _t237 = 0.12e2*_t131;
  const double _t238 = _t133*_t227;
  const double _t239 = _t134*_t77;
  const double _t240 = 0.18e2*_t131;
  const double _t241 = 0.6e1*_t122;
  const double _t242 = 0.6e1*_t124;
  const double _t243 = _t241 + _t242;
  const double _t244 = _t68*(0.6e1*_hc5[1] + _hc5[3]*_t230 - _t231 - _t233 - _t243);
  const double _t245 = 0.24e2*_t197*_t38;
  const double _t246 = 0.216e3*_t140;
  const double _t248 = 0.24e2*_hc5[1];
  const double _t249 = 0.8e1*_hc5[2];
  const double _t250 = _hc4[3]*_t72;
  const double _t252 = _hc5[3]*_t72;
  const double _t253 = 0.648e3*_t155*_t77;
  const double _t254 = _t127*_t151;
  const double _t255 = 0.864e3*_t254;
  const double _t256 = 0.48e2*_hc10[0]/(_t56 * _t56 * _t56 * _t56);
  const double _t257 = _hc3[0]/(_t58 * _t58 * _t58 * _t58);
  const double _t258 = 0.48e2*_t257;
  const double _t259 = _t108*_t173;
  const double _t260 = _t104*_t171;
  const double _t261 = 0.16e2*_t60;
  const double _t281 = _t62*(_hc0[15]*_t262 + _hc0[25]*_t269 + _hc0[31]*_t274 + _hc0[34]*_t265 + _hc1[14]*_t278 - _hc2[15]*_t18*_t277 + _hc2[25]*_t263 + _hc2[31]*_t270 + _hc2[34]*_t275 - _t105*_t276 + _t106*_t279 + _t107*_t280 + _t189*_t266 - _t23*_t267 - _t26*_t271);
  const double _t283 = (_t108 * _t108)*_t88;
  const double _t288 = -_hc11[14]*_t287 - _hc11[5]*_t284 + _hc6[14]*_t287 + _hc6[5]*_t284 - (_t104 * _t104)*_t222 - _t158*_t282 + _t159*_t282 - _t167*_t285 + _t168*_t285 - _t281 + 0.6e1*_t283 + _t57*(_hc7[15]*_t262 + _hc7[25]*_t269 + _hc7[31]*_t274 + _hc7[34]*_t265 + _hc8[14]*_t278 - _hc9[15]*_t18*_t277 + _hc9[25]*_t263 + _hc9[31]*_t270 + _hc9[34]*_t275 + _t102*_t280 + _t178*_t266 - _t267*_t32 - _t271*_t33 - _t276*_t97 + _t279*_t99);
  const double _t289 = (_t60 * _t60 * _t60 * _t60);
  const double _t290 = _t259*_t86;
  const double _t291 = _t190*_t88;
  const double _t292 = 0.12e2*_hc6[14]*_t286 + 0.4480e4*_hc6[5]*_t268 + 0.576e3*_t159*_t264 + 0.1280e4*_t168*_t272 + 0.96e2*_t257*_t289 - _t261*_t291 - 0.2e1*_t281 + 0.12e2*_t283 - 0.96e2*_t290;
  const double _t293 = _t292 + _t39*(-(_t135 * _t135 * _t135 * _t135)*_t256 + 0.16e2*_t135*_t171*_t193*_t55 + _t135*_t188*_t222 - _t136*_t172*_t193 + 0.24e2*_t136*_t260 + (_t137 * _t137 * _t137 * _t137)*_t258 - _t137*_t173*_t195*_t261 - 0.6e1*_t137*_t191*_t88 + _t138*_t174*_t195 - 0.24e2*_t138*_t259 + _t187*_t194 - _t190*_t196 + _t288);
  const double _t295 = (0.1e1 / 0.108e3)*_t198 - 0.4e1 / 0.27e2*_t200 - 0.1e1 / 0.9e1*_t201 + (0.1e1 / 0.54e2)*_t202 - 0.56e2 / 0.27e2*_t203 - 0.4e1 / 0.9e1*_t204 + (0.1e1 / 0.9e1)*_t205;
  const double _t297 = 0.12e2*_hc4[1];
  const double _t298 = 0.12e2*_hc5[1];
  const double _t301 = _hc4[2]*_t147;
  const double _t304 = _hc5[3]*_t303;
  const double _t305 = 0.108e3*_t220;
  const double _t306 = _t149 + _t301*_t41;
  const double _t307 = 0.216e3*_t254;
  const double _t308 = _t218*_t254;
  const double _t309 = _t223*_t38;
  const double _t310 = _t309*_t80;
  const double _t311 = _t292 + _t39*(0.8e1*_t187*_t55*_t84 - _t256*(_t55 * _t55 * _t55 * _t55) + _t258*_t289 + 0.48e2*_t260*_t83 + _t288 - 0.48e2*_t290 - 0.8e1*_t291*_t60);
  const double _t312 = _t126*_t305 + _t311;
  const double _t313 = 0.648e3*_t152;
  const double _t314 = _t152*_t218;
  const double _t315 = -0.384e3*_t200 - 0.288e3*_t201 + 0.48e2*_t202 - 0.5376e4*_t203 - 0.1152e4*_t204 + 0.288e3*_t205 + 0.24e2*_t224;
  const double _t316 = 0.1296e4*_t225 + _t315;
  const double _t317 = 0.36e2*_t220;
  const double _t318 = _t236*_t254;
  const double _t320 = _hc5[3]*_t230;
  const double _t324 = 0.24e2*_hc4[1];
  const double _t325 = -_t15*_t248 + _t15*_t324;
  const double _t326 = _t152*_t236;
  const double _t327 = _t131*_t220;
  const double _t329 = _hc4[4]*_t328;
  const double _t330 = _hc5[4]*_t328;

  const double zk = _hc6[0] - _t31 + (0.1e1 / 0.4e1)*_t35*_t39;
  const double dF_dna = -_t66*(-_t45*(_hc4[1]*(_t40 + 0.1e1) + _t42) + _t65) - _t67;
  const double dF_dnb = -_t66*(-_t45*(_hc4[1]*(_t40 - 0.1e1) + _hc5[1]*_t68) + _t65) - _t67;
  const double d2F_dna2 = (0.1e1 / 0.72e2)*_t1*(_t119 + _t76*_t78 + _t80*_t82) + (0.1e1 / 0.72e2)*_t120*_t80 + (0.1e1 / 0.72e2)*_t121;
  const double d2F_dna_dnb = (0.1e1 / 0.72e2)*_t1*(_t119 + _t126*_t78 + _t127*_t129 + 0.6e1*_t130) + (0.1e1 / 0.72e2)*_t121 + (0.1e1 / 0.72e2)*_t131*_t78 + (0.1e1 / 0.72e2)*_t78*_t80;
  const double d2F_dnb2 = (0.1e1 / 0.72e2)*_t1*(_t119 + _t131*_t82 + _t134*_t78) + (0.1e1 / 0.72e2)*_t120*_t131 + (0.1e1 / 0.72e2)*_t121;
  const double d3F_dna3 = -0.1e1 / 0.432e3*_t1*(-0.18e2*_t143 - 0.108e3*_t153 - 0.108e3*_t154 - _t207) + (0.1e1 / 0.2e1)*_t130 + (0.3e1 / 0.4e1)*_t208 + (0.1e1 / 0.432e3)*_t209;
  const double d3F_dna2_dnb = (0.1e1 / 0.432e3)*_t1*(_t129*_t220 + 0.36e2*_t154 + _t218*_t219 + 0.12e2*_t221 + _t226) + (0.1e1 / 0.3e1)*_t130 + (0.1e1 / 0.4e1)*_t208 + (0.1e1 / 0.6e1)*_t228 + (0.1e1 / 0.432e3)*_t229;
  const double d3F_dna_dnb2 = (0.1e1 / 0.432e3)*_t1*(_t219*_t236 + _t220*_t237 + 0.6e1*_t221 + _t226 + 0.36e2*_t238) + (0.1e1 / 0.6e1)*_t130 + (0.1e1 / 0.3e1)*_t228 + (0.1e1 / 0.432e3)*_t229 + (0.1e1 / 0.4e1)*_t239;
  const double d3F_dnb3 = -0.1e1 / 0.432e3*_t1*(-_t140*_t240 - _t207 - _t219*_t244 - 0.108e3*_t238) + (0.1e1 / 0.432e3)*_t209 + (0.1e1 / 0.2e1)*_t228 + (0.3e1 / 0.4e1)*_t239;
  const double d4F_dna4 = (0.1e1 / 0.6e1)*_t143 + _t153 + _t154 + _t294*(_t142*_t245 + _t150*_t255 + _t246*_t76 + _t253*(_hc4[4]*_t247 + _hc5[4]*_t247 - 0.24e2*_t141 + _t144*_t249 + 0.32e2*_t145 - 0.24e2*_t148*_t70 + _t248*_t70 - _t250*_t251 + _t251*_t252 + 0.4e1*_t73 + 0.4e1*_t75) + _t293) + _t295;
  const double d4F_dna3_dnb = (0.1e1 / 0.2592e4)*_t1*(_t129*_t309 - _t253*(_hc4[2]*_t299 - _hc4[3]*_t128*_t144 - _hc4[4]*_t302 + _hc5[2]*_t299 - _hc5[4]*_t302 - _t147*_t304 + 0.6e1*_t148*_t210 - _t210*_t301 + _t241*_t70 + _t242*_t70 - _t250*_t300 + _t252*_t300 + _t296*_t297 - _t296*_t298) + _t305*_t76 + _t306*_t307 + 0.648e3*_t308 + 0.18e2*_t310 + _t312) + (0.1e1 / 0.2592e4)*_t131*_t305 + (0.1e1 / 0.2e1)*_t154 + (0.1e1 / 0.8e1)*_t221 + (0.1e1 / 0.2592e4)*_t306*_t313 + (0.3e1 / 0.4e1)*_t314 + (0.1e1 / 0.2592e4)*_t316;
  const double d4F_dna2_dnb2 = (0.1e1 / 0.2592e4)*_t1*(0.144e3*_t126*_t220 + _t134*_t317 + _t237*_t309 + _t253*(0.8e1*_hc4[2]*_t321 + _hc4[2]*_t322*_t41 + _hc4[3]*_t303*_t323 + _hc4[4]*_t319 + _hc5[4]*_t319 + _t148*_t322 - _t210*_t234 - _t210*_t235 + _t212 + _t213 - _t214*_t231 + _t214*_t320 - 0.2e1*_t216 + 0.2e1*_t217 - _t234*_t70 - _t235*_t70 + _t249*_t321 - _t304*_t323 + _t325) + 0.432e3*_t308 + 0.12e2*_t310 + _t311 + _t317*_t76 + 0.432e3*_t318) + (0.1e1 / 0.6e1)*_t154 + (0.1e1 / 0.12e2)*_t221 + (0.2e1 / 0.3e1)*_t225 + (0.1e1 / 0.6e1)*_t238 + (0.1e1 / 0.2e1)*_t314 + (0.1e1 / 0.2592e4)*_t315 + (0.1e1 / 0.2e1)*_t326 + (0.1e1 / 0.12e2)*_t327;
  const double d4F_dna_dnb3 = (0.1e1 / 0.2592e4)*_t1*(_t134*_t305 + _t240*_t309 + _t244*_t307 + _t253*(_t122*_t331 + 0.6e1*_t123 + _t124*_t331 + 0.6e1*_t125 + _t231*_t300 + 0.6e1*_t232 + _t243 + _t297 - _t298 - _t300*_t320 - 0.6e1*_t320*_t41 + _t325 + _t329*_t41 + _t330*_t41) + 0.6e1*_t310 + _t312 + 0.648e3*_t318) + (0.1e1 / 0.2e1)*_t238 + (0.1e1 / 0.2592e4)*_t244*_t313 + (0.1e1 / 0.2592e4)*_t305*_t80 + (0.1e1 / 0.2592e4)*_t316 + (0.3e1 / 0.4e1)*_t326 + (0.1e1 / 0.8e1)*_t327;
  const double d4F_dnb4 = (0.1e1 / 0.6e1)*_t131*_t140 + _t152*_t244 + _t238 + _t294*(_t131*_t245 + _t134*_t246 + _t244*_t255 + _t253*_t68*(0.36e2*_t122 + 0.36e2*_t124 + 0.12e2*_t231 - _t248 - 0.12e2*_t320 + _t324 + _t329 + _t330) + _t293) + _t295;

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
