/*
  Generated from python/gga_exc/gga_c_ccdf.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_ccdf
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

static inline void f_ccdf(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  gga_c_ccdf_params *params = (gga_c_ccdf_params *)(p->params);
  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t3;
  const double _t5 = _t4*params->c2;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / 0.3e1)*_t6;
  const double _t8 = _t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = _t10/_t11;
  const double _t13 = (0.1e1 / 0.6e1)*_t12;
  const double _t14 = params->c4*(-_t13*xt + params->c5);
  const double _t15 = exp(_t14);
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = params->c1*(_t17*params->c3 - 0.1e1);
  const double _t19 = (0.1e1 / (_t16 * _t16));
  const double _t20 = _t15*_t19*params->c1*params->c3;
  const double _t21 = _t20*params->c4;
  const double _t22 = (M_PI * M_CBRTPI);
  const double _t23 = _t6 + 0.3e1;
  const double _t24 = _t20/_t23;
  const double _t25 = ((params->c4) * (params->c4));
  const double _t26 = _t15*_t17;
  const double _t27 = 0.1e1 - 0.2e1*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = _t19*exp(0.2e1*_t14);
  const double _t30 = -0.6e1*_t15*_t17 + 0.6e1*_t29 + 0.1e1;
  const double _t31 = (0.1e1 / 0.8e1)*((params->c4) * (params->c4) * (params->c4));
  const double _t32 = (0.1e1 / (_t8 * _t8));
  const double _t33 = (0.1e1 / (rs));
  const double _t34 = _t18*_t33;
  const double _t35 = _t3*_t33*params->c2;
  const double _t36 = _t20/(_t23 * _t23);
  const double _t37 = ((params->c2) * (params->c2))/((POW_1_3(_t2) * POW_1_3(_t2))*(rs * rs));
  const double _t38 = _t37/(_t8 * _t8 * _t8);
  const double _t39 = M_CBRT2;
  const double _t40 = ((params->c2) * (params->c2) * (params->c2))/(_t8 * _t8 * _t8 * _t8);

  const double f = -_t18*_t9;
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double d3f_dxs13 = 0;
  const double d4f_dxs14 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d3f_dxs0_dxs12 = 0;
  const double d4f_dxs0_dxs13 = 0;
  const double d2f_dxs02 = 0;
  const double d3f_dxs02_dxs1 = 0;
  const double d4f_dxs02_dxs12 = 0;
  const double d3f_dxs03 = 0;
  const double d4f_dxs03_dxs1 = 0;
  const double d4f_dxs04 = 0;
  const double df_dxt = -_t13*_t21*_t9;
  const double d2f_dxt_dxs1 = 0;
  const double d3f_dxt_dxs12 = 0;
  const double d4f_dxt_dxs13 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d3f_dxt_dxs0_dxs1 = 0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  const double d3f_dxt_dxs02 = 0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  const double d4f_dxt_dxs03 = 0;
  const double d2f_dxt2 = (0.1e1 / 0.4e1)*M_CBRT3*_t24*_t28/_t22;
  const double d3f_dxt2_dxs1 = 0;
  const double d4f_dxt2_dxs12 = 0;
  const double d3f_dxt2_dxs0 = 0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  const double d4f_dxt2_dxs02 = 0;
  const double d3f_dxt3 = -_t24*_t30*_t31/(M_PI * M_PI);
  const double d4f_dxt3_dxs1 = 0;
  const double d4f_dxt3_dxs0 = 0;
  const double d4f_dxt4 = (0.1e1 / 0.48e2)*_t10*_t24*((params->c4) * (params->c4) * (params->c4) * (params->c4))*(-0.14e2*_t26 + 0.36e2*_t29 + 0.1e1 - 0.24e2*exp(0.3e1*_t14)/(_t16 * _t16 * _t16))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double df_dz = 0;
  const double d2f_dz_dxs1 = 0;
  const double d3f_dz_dxs12 = 0;
  const double d4f_dz_dxs13 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d3f_dz_dxs0_dxs1 = 0;
  const double d4f_dz_dxs0_dxs12 = 0;
  const double d3f_dz_dxs02 = 0;
  const double d4f_dz_dxs02_dxs1 = 0;
  const double d4f_dz_dxs03 = 0;
  const double d2f_dz_dxt = 0;
  const double d3f_dz_dxt_dxs1 = 0;
  const double d4f_dz_dxt_dxs12 = 0;
  const double d3f_dz_dxt_dxs0 = 0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  const double d4f_dz_dxt_dxs02 = 0;
  const double d3f_dz_dxt2 = 0;
  const double d4f_dz_dxt2_dxs1 = 0;
  const double d4f_dz_dxt2_dxs0 = 0;
  const double d4f_dz_dxt3 = 0;
  const double d2f_dz2 = 0;
  const double d3f_dz2_dxs1 = 0;
  const double d4f_dz2_dxs12 = 0;
  const double d3f_dz2_dxs0 = 0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  const double d4f_dz2_dxs02 = 0;
  const double d3f_dz2_dxt = 0;
  const double d4f_dz2_dxt_dxs1 = 0;
  const double d4f_dz2_dxt_dxs0 = 0;
  const double d4f_dz2_dxt2 = 0;
  const double d3f_dz3 = 0;
  const double d4f_dz3_dxs1 = 0;
  const double d4f_dz3_dxs0 = 0;
  const double d4f_dz3_dxt = 0;
  const double d4f_dz4 = 0;
  const double df_drs = _t32*_t34*_t7;
  const double d2f_drs_dxs1 = 0;
  const double d3f_drs_dxs12 = 0;
  const double d4f_drs_dxs13 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d3f_drs_dxs0_dxs1 = 0;
  const double d4f_drs_dxs0_dxs12 = 0;
  const double d3f_drs_dxs02 = 0;
  const double d4f_drs_dxs02_dxs1 = 0;
  const double d4f_drs_dxs03 = 0;
  const double d2f_drs_dxt = (0.1e1 / 0.6e1)*POW_1_3(0.12e2)*_t21*_t32*_t35/_t1;
  const double d3f_drs_dxt_dxs1 = 0;
  const double d4f_drs_dxt_dxs12 = 0;
  const double d3f_drs_dxt_dxs0 = 0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  const double d4f_drs_dxt_dxs02 = 0;
  const double d3f_drs_dxt2 = -0.3e1 / 0.4e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t25*_t27*_t35*_t36/M_PI;
  const double d4f_drs_dxt2_dxs1 = 0;
  const double d4f_drs_dxt2_dxs0 = 0;
  const double d4f_drs_dxt3 = _t30*_t31*_t33*_t36*_t5/(M_PI * M_CBRTPI * M_CBRTPI);
  const double d2f_drs_dz = 0;
  const double d3f_drs_dz_dxs1 = 0;
  const double d4f_drs_dz_dxs12 = 0;
  const double d3f_drs_dz_dxs0 = 0;
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  const double d4f_drs_dz_dxs02 = 0;
  const double d3f_drs_dz_dxt = 0;
  const double d4f_drs_dz_dxt_dxs1 = 0;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  const double d4f_drs_dz_dxt2 = 0;
  const double d3f_drs_dz2 = 0;
  const double d4f_drs_dz2_dxs1 = 0;
  const double d4f_drs_dz2_dxs0 = 0;
  const double d4f_drs_dz2_dxt = 0;
  const double d4f_drs_dz3 = 0;
  const double d2f_drs2 = -0.4e1 / 0.3e1*POW_1_3(0.6e1)*_t11*_t18*_t38;
  const double d3f_drs2_dxs1 = 0;
  const double d4f_drs2_dxs12 = 0;
  const double d3f_drs2_dxs0 = 0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  const double d4f_drs2_dxs02 = 0;
  const double d3f_drs2_dxt = -0.2e1 / 0.3e1*_t21*_t38*_t39;
  const double d4f_drs2_dxt_dxs1 = 0;
  const double d4f_drs2_dxt_dxs0 = 0;
  const double d4f_drs2_dxt2 = 0.3e1*_t12*_t20*_t28*_t37*_t39/(_t23 * _t23 * _t23);
  const double d3f_drs2_dz = 0;
  const double d4f_drs2_dz_dxs1 = 0;
  const double d4f_drs2_dz_dxs0 = 0;
  const double d4f_drs2_dz_dxt = 0;
  const double d4f_drs2_dz2 = 0;
  const double d3f_drs3 = 0.8e1*M_PI*_t18*_t40;
  const double d4f_drs3_dxs1 = 0;
  const double d4f_drs3_dxs0 = 0;
  const double d4f_drs3_dxt = (0.4e1 / 0.3e1)*_t1*_t10*_t21*_t40;
  const double d4f_drs3_dz = 0;
  const double d4f_drs4 = -0.32e2 / 0.3e1*_t22*_t34*_t4*((params->c2) * (params->c2) * (params->c2) * (params->c2))/pow(_t8, 0.5e1);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = d3f_dxs13;
  out[4] = d4f_dxs14;
  out[5] = df_dxs0;
  out[6] = d2f_dxs0_dxs1;
  out[7] = d3f_dxs0_dxs12;
  out[8] = d4f_dxs0_dxs13;
  out[9] = d2f_dxs02;
  out[10] = d3f_dxs02_dxs1;
  out[11] = d4f_dxs02_dxs12;
  out[12] = d3f_dxs03;
  out[13] = d4f_dxs03_dxs1;
  out[14] = d4f_dxs04;
  out[15] = df_dxt;
  out[16] = d2f_dxt_dxs1;
  out[17] = d3f_dxt_dxs12;
  out[18] = d4f_dxt_dxs13;
  out[19] = d2f_dxt_dxs0;
  out[20] = d3f_dxt_dxs0_dxs1;
  out[21] = d4f_dxt_dxs0_dxs12;
  out[22] = d3f_dxt_dxs02;
  out[23] = d4f_dxt_dxs02_dxs1;
  out[24] = d4f_dxt_dxs03;
  out[25] = d2f_dxt2;
  out[26] = d3f_dxt2_dxs1;
  out[27] = d4f_dxt2_dxs12;
  out[28] = d3f_dxt2_dxs0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  out[30] = d4f_dxt2_dxs02;
  out[31] = d3f_dxt3;
  out[32] = d4f_dxt3_dxs1;
  out[33] = d4f_dxt3_dxs0;
  out[34] = d4f_dxt4;
  out[35] = df_dz;
  out[36] = d2f_dz_dxs1;
  out[37] = d3f_dz_dxs12;
  out[38] = d4f_dz_dxs13;
  out[39] = d2f_dz_dxs0;
  out[40] = d3f_dz_dxs0_dxs1;
  out[41] = d4f_dz_dxs0_dxs12;
  out[42] = d3f_dz_dxs02;
  out[43] = d4f_dz_dxs02_dxs1;
  out[44] = d4f_dz_dxs03;
  out[45] = d2f_dz_dxt;
  out[46] = d3f_dz_dxt_dxs1;
  out[47] = d4f_dz_dxt_dxs12;
  out[48] = d3f_dz_dxt_dxs0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  out[50] = d4f_dz_dxt_dxs02;
  out[51] = d3f_dz_dxt2;
  out[52] = d4f_dz_dxt2_dxs1;
  out[53] = d4f_dz_dxt2_dxs0;
  out[54] = d4f_dz_dxt3;
  out[55] = d2f_dz2;
  out[56] = d3f_dz2_dxs1;
  out[57] = d4f_dz2_dxs12;
  out[58] = d3f_dz2_dxs0;
  out[59] = d4f_dz2_dxs0_dxs1;
  out[60] = d4f_dz2_dxs02;
  out[61] = d3f_dz2_dxt;
  out[62] = d4f_dz2_dxt_dxs1;
  out[63] = d4f_dz2_dxt_dxs0;
  out[64] = d4f_dz2_dxt2;
  out[65] = d3f_dz3;
  out[66] = d4f_dz3_dxs1;
  out[67] = d4f_dz3_dxs0;
  out[68] = d4f_dz3_dxt;
  out[69] = d4f_dz4;
  out[70] = df_drs;
  out[71] = d2f_drs_dxs1;
  out[72] = d3f_drs_dxs12;
  out[73] = d4f_drs_dxs13;
  out[74] = d2f_drs_dxs0;
  out[75] = d3f_drs_dxs0_dxs1;
  out[76] = d4f_drs_dxs0_dxs12;
  out[77] = d3f_drs_dxs02;
  out[78] = d4f_drs_dxs02_dxs1;
  out[79] = d4f_drs_dxs03;
  out[80] = d2f_drs_dxt;
  out[81] = d3f_drs_dxt_dxs1;
  out[82] = d4f_drs_dxt_dxs12;
  out[83] = d3f_drs_dxt_dxs0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  out[85] = d4f_drs_dxt_dxs02;
  out[86] = d3f_drs_dxt2;
  out[87] = d4f_drs_dxt2_dxs1;
  out[88] = d4f_drs_dxt2_dxs0;
  out[89] = d4f_drs_dxt3;
  out[90] = d2f_drs_dz;
  out[91] = d3f_drs_dz_dxs1;
  out[92] = d4f_drs_dz_dxs12;
  out[93] = d3f_drs_dz_dxs0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  out[95] = d4f_drs_dz_dxs02;
  out[96] = d3f_drs_dz_dxt;
  out[97] = d4f_drs_dz_dxt_dxs1;
  out[98] = d4f_drs_dz_dxt_dxs0;
  out[99] = d4f_drs_dz_dxt2;
  out[100] = d3f_drs_dz2;
  out[101] = d4f_drs_dz2_dxs1;
  out[102] = d4f_drs_dz2_dxs0;
  out[103] = d4f_drs_dz2_dxt;
  out[104] = d4f_drs_dz3;
  out[105] = d2f_drs2;
  out[106] = d3f_drs2_dxs1;
  out[107] = d4f_drs2_dxs12;
  out[108] = d3f_drs2_dxs0;
  out[109] = d4f_drs2_dxs0_dxs1;
  out[110] = d4f_drs2_dxs02;
  out[111] = d3f_drs2_dxt;
  out[112] = d4f_drs2_dxt_dxs1;
  out[113] = d4f_drs2_dxt_dxs0;
  out[114] = d4f_drs2_dxt2;
  out[115] = d3f_drs2_dz;
  out[116] = d4f_drs2_dz_dxs1;
  out[117] = d4f_drs2_dz_dxs0;
  out[118] = d4f_drs2_dz_dxt;
  out[119] = d4f_drs2_dz2;
  out[120] = d3f_drs3;
  out[121] = d4f_drs3_dxs1;
  out[122] = d4f_drs3_dxs0;
  out[123] = d4f_drs3_dxt;
  out[124] = d4f_drs3_dz;
  out[125] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  double _hc0[126];
  f_ccdf(p, _t1*_t3, 0, _t4/(na * POW_1_3(na)), 0, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[15]*_t4/na + _hc0[70]*_t1);
  const double dF_dgaa = _hc0[15]*_t3/_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t8 = (0.1e1 / (na));
  const double _t9 = 0.8e1*_t4*_t8;
  const double _t10 = (0.1e1 / (_t4));
  double _hc0[126];
  f_ccdf(p, _t1*_t3, 0, _t6, 0, 0, _hc0);
  const double _t7 = _hc0[70]*_t1;
  const double _t11 = _hc0[15]*_t10;
  const double _t12 = _hc0[80]*_t1;
  const double _t13 = _hc0[25]*_t5;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t9 + _t7);
  const double dF_dgaa = _t11*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(0.16e2*_hc0[15]*_t4*_t8 + _t1*_t2*(_hc0[105]*_t1 + _hc0[80]*_t9) + 0.8e1*_t6*(_hc0[25]*_t9 + _t12) - 0.4e1*_t7);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-_t10*_t12*_t2 - 0.2e1*_t11 - 0.8e1*_t13);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t2*(_hc0[15]/pow(gaa, 0.3e1 / 0.2e1) - _t13/gaa);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t10 = _t6/na;
  const double _t11 = 0.8e1*_t10;
  const double _t12 = (0.1e1 / (_t6));
  const double _t20 = _t3*_t4;
  const double _t22 = _t12*_t4;
  const double _t24 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t26 = (0.1e1 / (gaa));
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = 0.112e3*_t10;
  const double _t31 = 0.8e1*_t8;
  const double _t34 = 0.8e1*_t12;
  const double _t35 = 0.8e1*_t7;
  const double _t36 = _t26*_t7;
  double _hc0[126];
  f_ccdf(p, _t3*_t5, 0, _t8, 0, 0, _hc0);
  const double _t9 = _hc0[70]*_t3;
  const double _t13 = _hc0[15]*_t12;
  const double _t14 = _hc0[15]*_t10;
  const double _t15 = _hc0[80]*_t3;
  const double _t16 = _hc0[25]*_t11 + _t15;
  const double _t17 = _t16*_t8;
  const double _t18 = _hc0[105]*_t3;
  const double _t19 = _hc0[80]*_t11 + _t18;
  const double _t21 = _hc0[25]*_t7;
  const double _t23 = _t15*_t22;
  const double _t25 = _hc0[15]*_t24;
  const double _t27 = _t21*_t26;
  const double _t30 = _hc0[86]*_t3;
  const double _t32 = _hc0[111]*_t3;
  const double _t33 = _hc0[86]*_t11 + _t32;
  const double _t37 = _hc0[25]*_t24 - _hc0[31]*_t36;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t4*(_hc0[15]*_t11 + _t9);
  const double dF_dgaa = _t13*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t7*(0.16e2*_t14 + 0.8e1*_t17 + _t19*_t20 - 0.4e1*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t7*(-0.2e1*_t13 - 0.8e1*_t21 - _t23);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t4*(_t25 - _t27);
  const double d3F_dna3 = (0.1e1 / 0.216e3)*_t28*(0.32e2*_hc0[70]*_t1*_t2 + 0.2e1*_t1*_t19*_t2*_t4 - 0.224e3*_t14 - 0.80e2*_t17 - _t20*(_hc0[80]*_t29 + 0.8e1*_t18 + _t20*(_hc0[111]*_t11 + _hc0[120]*_t3) + _t31*_t33) - _t31*(_hc0[25]*_t29 + 0.8e1*_t15 + _t20*_t33 + _t31*(_hc0[31]*_t11 + _t30)));
  const double d3F_dna2_dgaa = (0.1e1 / 0.72e2)*_t28*(0.16e2*_t13 + _t16*_t34*_t4 + _t20*(_hc0[80]*_t34 + _hc0[86]*_t35 + _t22*_t32) + 0.16e2*_t21 - 0.4e1*_t23 + _t31*(_hc0[25]*_t34 + _hc0[31]*_t35 + _t22*_t30));
  const double d3F_dna_dgaa2 = (0.1e1 / 0.24e2)*_t7*(_t20*(_hc0[80]*_t24 - _hc0[86]*_t36) + 0.2e1*_t25 - 0.10e2*_t27 + _t31*_t37);
  const double d3F_dgaa3 = -0.1e1 / 0.8e1*_t4*(-0.3e1*_hc0[15]/pow(gaa, 0.5e1 / 0.2e1) + _t12*_t37*_t7 + 0.2e1*_t21/(gaa * gaa));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t10 = _t6/na;
  const double _t11 = 0.8e1*_t10;
  const double _t12 = (0.1e1 / (_t6));
  const double _t20 = _t3*_t4;
  const double _t23 = _t12*_t4;
  const double _t25 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t27 = (0.1e1 / (gaa));
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t30 = 0.112e3*_t10;
  const double _t33 = 0.8e1*_t8;
  const double _t40 = 0.8e1*_t12;
  const double _t42 = 0.8e1*_t7;
  const double _t46 = _t27*_t7;
  const double _t50 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t52 = (0.1e1 / (gaa * gaa));
  const double _t53 = 0.2e1*_t52;
  const double _t54 = _t12*_t7;
  const double _t56 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t57 = 0.2240e4*_t10;
  const double _t58 = 0.224e3*_t8;
  const double _t65 = _t4*_t40;
  const double _t66 = 0.112e3*_t12;
  const double _t67 = 0.112e3*_t7;
  const double _t71 = 0.3e1*_t50;
  const double _t72 = _t53*_t7;
  double _hc0[126];
  f_ccdf(p, _t3*_t5, 0, _t8, 0, 0, _hc0);
  const double _t9 = _hc0[70]*_t3;
  const double _t13 = _hc0[15]*_t12;
  const double _t14 = _hc0[15]*_t10;
  const double _t15 = _hc0[80]*_t3;
  const double _t16 = _hc0[25]*_t11 + _t15;
  const double _t17 = _t16*_t8;
  const double _t18 = _hc0[105]*_t3;
  const double _t19 = _hc0[80]*_t11 + _t18;
  const double _t21 = _t19*_t20;
  const double _t22 = _hc0[25]*_t7;
  const double _t24 = _t15*_t23;
  const double _t26 = _hc0[15]*_t25;
  const double _t28 = _t22*_t27;
  const double _t31 = _hc0[86]*_t3;
  const double _t32 = _hc0[31]*_t11 + _t31;
  const double _t34 = _hc0[111]*_t3;
  const double _t35 = _hc0[86]*_t11 + _t34;
  const double _t36 = _t20*_t35;
  const double _t37 = _hc0[25]*_t30 + 0.8e1*_t15 + _t32*_t33 + _t36;
  const double _t38 = _hc0[120]*_t3;
  const double _t39 = _t20*(_hc0[111]*_t11 + _t38);
  const double _t41 = _t16*_t4;
  const double _t43 = _hc0[25]*_t40 + _hc0[31]*_t42 + _t23*_t31;
  const double _t44 = _hc0[80]*_t40 + _hc0[86]*_t42 + _t23*_t34;
  const double _t45 = _hc0[25]*_t25;
  const double _t47 = -_hc0[31]*_t46 + _t45;
  const double _t48 = _hc0[80]*_t25;
  const double _t49 = _t20*(-_hc0[86]*_t46 + _t48);
  const double _t51 = _hc0[15]*_t50;
  const double _t55 = _t47*_t54;
  const double _t59 = _hc0[89]*_t3;
  const double _t60 = _hc0[114]*_t3;
  const double _t61 = _hc0[89]*_t11 + _t60;
  const double _t62 = _hc0[123]*_t3;
  const double _t63 = _hc0[114]*_t11 + _t62;
  const double _t64 = _hc0[86]*_t30 + _t20*_t63 + _t33*_t61 + 0.8e1*_t34;
  const double _t68 = _hc0[86]*_t40 + _hc0[89]*_t42 + _t23*_t60;
  const double _t69 = _hc0[31]*_t25 - _hc0[34]*_t46;
  const double _t70 = _hc0[86]*_t25 - _hc0[89]*_t46;
  const double _t73 = -_hc0[25]*_t71 + _hc0[31]*_t72 + _t54*_t69;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t4*(_hc0[15]*_t11 + _t9);
  const double dF_dgaa = _t13*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t7*(0.16e2*_t14 + 0.8e1*_t17 + _t21 - 0.4e1*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t7*(-0.2e1*_t13 - 0.8e1*_t22 - _t24);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t4*(_t26 - _t28);
  const double d3F_dna3 = (0.1e1 / 0.216e3)*_t29*(0.32e2*_hc0[70]*_t1*_t2 + 0.2e1*_t1*_t19*_t2*_t4 - 0.224e3*_t14 - 0.80e2*_t17 - _t20*(_hc0[80]*_t30 + 0.8e1*_t18 + _t33*_t35 + _t39) - _t33*_t37);
  const double d3F_dna2_dgaa = (0.1e1 / 0.72e2)*_t29*(0.16e2*_t13 + _t20*_t44 + 0.16e2*_t22 - 0.4e1*_t24 + _t33*_t43 + _t40*_t41);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.24e2)*_t7*(0.2e1*_t26 - 0.10e2*_t28 + _t33*_t47 + _t49);
  const double d3F_dgaa3 = -0.1e1 / 0.8e1*_t4*(_t22*_t53 - 0.3e1*_t51 + _t55);
  const double d4F_dna4 = (0.1e1 / 0.1296e4)*_t56*(0.4480e4*_t14 + 0.1344e4*_t17 + _t20*(_hc0[80]*_t57 + 0.112e3*_t18 + _t20*(_hc0[111]*_t30 + _t20*(_hc0[123]*_t11 + _hc0[125]*_t3) + _t33*_t63 + 0.8e1*_t38) + _t33*_t64 + _t35*_t58 + 0.16e2*_t39) - 0.48e2*_t21 + _t33*(_hc0[25]*_t57 + 0.112e3*_t15 + _t20*_t64 + _t32*_t58 + _t33*(_hc0[31]*_t30 + _t20*_t61 + 0.8e1*_t31 + _t33*(_hc0[34]*_t11 + _t59)) + 0.16e2*_t36) + 0.144e3*_t37*_t8 - 0.448e3*_t9);
  const double d4F_dna3_dgaa = (0.1e1 / 0.432e3)*_t56*(0.32e2*_hc0[80]*_t1*_t12*_t2*_t4 + 0.2e1*_t1*_t2*_t4*_t44 - 0.80e2*_t12*_t41 - 0.224e3*_t13 - _t20*(_hc0[80]*_t66 + _hc0[86]*_t67 + _t20*(_hc0[111]*_t40 + _hc0[114]*_t42 + _t23*_t62) + _t33*_t68 + _t34*_t65 + _t35*_t65) - 0.224e3*_t22 - _t33*(_hc0[25]*_t66 + _hc0[31]*_t67 + _t20*_t68 + _t31*_t65 + _t32*_t65 + _t33*(_hc0[31]*_t40 + _hc0[34]*_t42 + _t23*_t59)) - _t37*_t65 - 0.80e2*_t43*_t8);
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.144e3)*_t29*(_t20*(0.16e2*_hc0[86]*_t27*_t7 - _t20*(_hc0[111]*_t25 - _hc0[114]*_t46) - _t33*_t70 - 0.8e1*_t48) - 0.8e1*_t25*_t41 - 0.16e2*_t26 + 0.32e2*_t28 + _t33*(0.16e2*_hc0[31]*_t27*_t7 - _t20*_t70 - _t33*_t69 - 0.8e1*_t45) + 0.16e2*_t43*_t54 - 0.16e2*_t47*_t8 + 0.4e1*_t49);
  const double d4F_dna_dgaa3 = (0.1e1 / 0.48e2)*_t7*(_t20*(-_hc0[80]*_t71 + _hc0[86]*_t72 + _t54*_t70) + 0.12e2*_t22*_t52 + _t33*_t73 - 0.6e1*_t51 + 0.18e2*_t55);
  const double d4F_dgaa4 = (0.1e1 / 0.16e2)*_t4*(-0.15e2*_hc0[15]/pow(gaa, 0.7e1 / 0.2e1) + 0.9e1*_hc0[25]*_t7/(gaa * gaa * gaa) + 0.3e1*_t25*_t47*_t7 - _t54*_t73);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), 0, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = sqrt(gaa + 0.2e1*gab + gbb);
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*_t2*_t3, 0, _t4/(_t1 * POW_1_3(_t1)), 0, 0, _hc0);
  const double _t5 = _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[15]*_t4/_t1 + _hc0[70]*_t3);
  const double _t6 = _hc0[15]*_t2/_t4;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _t5;
  const double dF_dnb = _t5;
  const double dF_dgaa = _t7;
  const double dF_dgab = _t6;
  const double dF_dgbb = _t7;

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t5*_t7;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = 0.8e1*_t10*_t7;
  const double _t13 = (0.1e1 / (_t7));
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*_t4, 0, _t8, 0, 0, _hc0);
  const double _t9 = _hc0[70]*_t3;
  const double _t12 = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t11 + _t9);
  const double _t14 = _hc0[15]*_t13;
  const double _t15 = _t14*_t2;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = _hc0[80]*_t3;
  const double _t18 = (0.1e1 / 0.36e2)*_t5*(0.16e2*_hc0[15]*_t10*_t7 + _t4*(_hc0[105]*_t3 + _hc0[80]*_t11) + 0.8e1*_t8*(_hc0[25]*_t11 + _t17) - 0.4e1*_t9);
  const double _t19 = _hc0[25]*_t5;
  const double _t20 = _t5*(-_t13*_t17*_t2 - 0.2e1*_t14 - 0.8e1*_t19);
  const double _t21 = (0.1e1 / 0.12e2)*_t20;
  const double _t22 = (0.1e1 / 0.6e1)*_t20;
  const double _t23 = _hc0[15]/pow(_t6, 0.3e1 / 0.2e1) - _t19/_t6;
  const double _t24 = _t2*_t23;
  const double _t25 = -0.1e1 / 0.4e1*_t24;
  const double _t26 = -_t2*_t23;

  const double zk = _hc0[0];
  const double dF_dna = _t12;
  const double dF_dnb = _t12;
  const double dF_dgaa = _t16;
  const double dF_dgab = _t15;
  const double dF_dgbb = _t16;
  const double d2F_dna2 = _t18;
  const double d2F_dna_dnb = _t18;
  const double d2F_dnb2 = _t18;
  const double d2F_dna_dgaa = _t21;
  const double d2F_dna_dgab = _t22;
  const double d2F_dna_dgbb = _t21;
  const double d2F_dnb_dgaa = _t21;
  const double d2F_dnb_dgab = _t22;
  const double d2F_dnb_dgbb = _t21;
  const double d2F_dgaa2 = _t25;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t24;
  const double d2F_dgaa_dgbb = _t25;
  const double d2F_dgab2 = _t26;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t26;
  const double d2F_dgbb2 = _t25;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t7*_t9;
  const double _t12 = _t9/_t1;
  const double _t13 = 0.8e1*_t12;
  const double _t15 = (0.1e1 / (_t9));
  const double _t27 = _t15*_t2;
  const double _t32 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t34 = (0.1e1 / (_t8));
  const double _t40 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t41 = 0.112e3*_t12;
  const double _t44 = 0.8e1*_t10;
  const double _t47 = 0.8e1*_t15;
  const double _t48 = 0.8e1*_t7;
  const double _t53 = _t34*_t7;
  const double _t59 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t65 = (0.1e1 / (_t8 * _t8));
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*_t6, 0, _t10, 0, 0, _hc0);
  const double _t11 = _hc0[70]*_t5;
  const double _t14 = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t13 + _t11);
  const double _t16 = _hc0[15]*_t15;
  const double _t17 = _t16*_t2;
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = _hc0[15]*_t12;
  const double _t20 = _hc0[105]*_t5;
  const double _t21 = _hc0[80]*_t13 + _t20;
  const double _t22 = _hc0[80]*_t5;
  const double _t23 = _hc0[25]*_t13 + _t22;
  const double _t24 = _t10*_t23;
  const double _t25 = (0.1e1 / 0.36e2)*_t7*(-0.4e1*_t11 + 0.16e2*_t19 + _t21*_t6 + 0.8e1*_t24);
  const double _t26 = _hc0[25]*_t7;
  const double _t28 = _t22*_t27;
  const double _t29 = _t7*(-0.2e1*_t16 - 0.8e1*_t26 - _t28);
  const double _t30 = (0.1e1 / 0.12e2)*_t29;
  const double _t31 = (0.1e1 / 0.6e1)*_t29;
  const double _t33 = _hc0[15]*_t32;
  const double _t35 = _t26*_t34;
  const double _t36 = _t33 - _t35;
  const double _t37 = _t2*_t36;
  const double _t38 = -0.1e1 / 0.4e1*_t37;
  const double _t39 = -_t2*_t36;
  const double _t42 = _hc0[111]*_t5;
  const double _t43 = _hc0[86]*_t13 + _t42;
  const double _t45 = _hc0[86]*_t5;
  const double _t46 = (0.1e1 / 0.216e3)*_t40*(0.32e2*_hc0[70]*_t3*_t4 - 0.224e3*_t19 + 0.2e1*_t2*_t21*_t3*_t4 - 0.80e2*_t24 - _t44*(_hc0[25]*_t41 + 0.8e1*_t22 + _t43*_t6 + _t44*(_hc0[31]*_t13 + _t45)) - _t6*(_hc0[80]*_t41 + 0.8e1*_t20 + _t43*_t44 + _t6*(_hc0[111]*_t13 + _hc0[120]*_t5)));
  const double _t49 = _t40*(0.16e2*_t16 + _t2*_t23*_t47 + 0.16e2*_t26 - 0.4e1*_t28 + _t44*(_hc0[25]*_t47 + _hc0[31]*_t48 + _t27*_t45) + _t6*(_hc0[80]*_t47 + _hc0[86]*_t48 + _t27*_t42));
  const double _t50 = (0.1e1 / 0.72e2)*_t49;
  const double _t51 = (0.1e1 / 0.36e2)*_t49;
  const double _t52 = _hc0[80]*_t32;
  const double _t54 = _hc0[25]*_t32 - _hc0[31]*_t53;
  const double _t55 = _t7*(0.2e1*_t33 - 0.10e2*_t35 + _t44*_t54 + _t6*(-_hc0[86]*_t53 + _t52));
  const double _t56 = (0.1e1 / 0.24e2)*_t55;
  const double _t57 = (0.1e1 / 0.12e2)*_t55;
  const double _t58 = _t33*_t7;
  const double _t61 = _t1*(0.8e1*_hc0[25]*_t34/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + _hc0[31]*_t47/pow(_t1, 0.5e1) - 0.8e1*_t33*_t40 + _t34*_t45*_t60 - _t5*_t52*_t59);
  const double _t62 = _hc0[25]*_t34*_t59 - _t58 - 0.1e1 / 0.6e1*_t61;
  const double _t63 = (0.1e1 / 0.2e1)*_hc0[25]*_t34*_t59 - 0.1e1 / 0.2e1*_t58 - 0.1e1 / 0.12e2*_t61;
  const double _t64 = 0.3e1*_hc0[15]/pow(_t8, 0.5e1 / 0.2e1);
  const double _t66 = _t15*_t54*_t7 + 0.2e1*_t26*_t65 - _t64;
  const double _t67 = _t2*_t66;
  const double _t68 = -0.1e1 / 0.8e1*_t67;
  const double _t69 = _hc0[31]*_t32;
  const double _t70 = 0.3e1*_hc0[25]*_t65;
  const double _t71 = _t1*(-_t59*_t70 + _t60*_t69 + _t64*_t7);
  const double _t72 = _t2*_t64 + _t69/(_t1 * _t1 * _t1) - _t70/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = _hc0[0];
  const double dF_dna = _t14;
  const double dF_dnb = _t14;
  const double dF_dgaa = _t18;
  const double dF_dgab = _t17;
  const double dF_dgbb = _t18;
  const double d2F_dna2 = _t25;
  const double d2F_dna_dnb = _t25;
  const double d2F_dnb2 = _t25;
  const double d2F_dna_dgaa = _t30;
  const double d2F_dna_dgab = _t31;
  const double d2F_dna_dgbb = _t30;
  const double d2F_dnb_dgaa = _t30;
  const double d2F_dnb_dgab = _t31;
  const double d2F_dnb_dgbb = _t30;
  const double d2F_dgaa2 = _t38;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t37;
  const double d2F_dgaa_dgbb = _t38;
  const double d2F_dgab2 = _t39;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t39;
  const double d2F_dgbb2 = _t38;
  const double d3F_dna3 = _t46;
  const double d3F_dna2_dnb = _t46;
  const double d3F_dna_dnb2 = _t46;
  const double d3F_dnb3 = _t46;
  const double d3F_dna2_dgaa = _t50;
  const double d3F_dna2_dgab = _t51;
  const double d3F_dna2_dgbb = _t50;
  const double d3F_dna_dnb_dgaa = _t50;
  const double d3F_dna_dnb_dgab = _t51;
  const double d3F_dna_dnb_dgbb = _t50;
  const double d3F_dnb2_dgaa = _t50;
  const double d3F_dnb2_dgab = _t51;
  const double d3F_dnb2_dgbb = _t50;
  const double d3F_dna_dgaa2 = _t56;
  const double d3F_dna_dgaa_dgab = _t57;
  const double d3F_dna_dgaa_dgbb = _t56;
  const double d3F_dna_dgab2 = _t62;
  const double d3F_dna_dgab_dgbb = _t63;
  const double d3F_dna_dgbb2 = _t56;
  const double d3F_dnb_dgaa2 = _t56;
  const double d3F_dnb_dgaa_dgab = _t57;
  const double d3F_dnb_dgaa_dgbb = _t56;
  const double d3F_dnb_dgab2 = _t62;
  const double d3F_dnb_dgab_dgbb = _t63;
  const double d3F_dnb_dgbb2 = _t56;
  const double d3F_dgaa3 = _t68;
  const double d3F_dgaa2_dgab = -0.1e1 / 0.4e1*_t67;
  const double d3F_dgaa2_dgbb = _t68;
  const double d3F_dgaa_dgab2 = (0.1e1 / 0.2e1)*_t71;
  const double d3F_dgaa_dgab_dgbb = (0.1e1 / 0.4e1)*_t71;
  const double d3F_dgaa_dgbb2 = _t68;
  const double d3F_dgab3 = _t72;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t72;
  const double d3F_dgab_dgbb2 = -0.1e1 / 0.4e1*_t2*_t66;
  const double d3F_dgbb3 = _t68;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_ccdf_params *params;

  assert(p->params != NULL);
  params = (gga_c_ccdf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t7*_t9;
  const double _t12 = _t9/_t1;
  const double _t13 = 0.8e1*_t12;
  const double _t15 = (0.1e1 / (_t9));
  const double _t28 = _t15*_t2;
  const double _t33 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t35 = (0.1e1 / (_t8));
  const double _t41 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t42 = 0.112e3*_t12;
  const double _t47 = 0.8e1*_t10;
  const double _t53 = 0.8e1*_t15;
  const double _t55 = 0.8e1*_t7;
  const double _t62 = _t35*_t7;
  const double _t70 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t71 = 0.8e1*_t41;
  const double _t73 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t74 = 0.8e1*_t73;
  const double _t75 = pow(_t1, -0.5e1);
  const double _t77 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t78 = _t35*_t77;
  const double _t80 = _t5*_t70;
  const double _t85 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t88 = (0.1e1 / (_t8 * _t8));
  const double _t89 = 0.2e1*_t88;
  const double _t90 = _t15*_t7;
  const double _t101 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t102 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t104 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t105 = 0.2240e4*_t12;
  const double _t106 = 0.224e3*_t10;
  const double _t115 = _t2*_t53;
  const double _t116 = 0.112e3*_t7;
  const double _t117 = 0.112e3*_t15;
  const double _t134 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t135 = _t35*_t74;
  const double _t136 = _t53*_t75;
  const double _t137 = _t5*_t7;
  const double _t138 = _t71*_t9;
  const double _t142 = 0.3e1*_t85;
  const double _t144 = _t7*_t89;
  const double _t151 = _t33*_t77;
  const double _t152 = 0.3e1*_t88;
  const double _t153 = _t152*_t70;
  const double _t161 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t171 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t186 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  double _hc0[126];
  f_ccdf(p, (0.1e1 / 0.2e1)*_t6, 0, _t10, 0, 0, _hc0);
  const double _t11 = _hc0[70]*_t5;
  const double _t14 = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t13 + _t11);
  const double _t16 = _hc0[15]*_t15;
  const double _t17 = _t16*_t2;
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = _hc0[15]*_t12;
  const double _t20 = _hc0[105]*_t5;
  const double _t21 = _hc0[80]*_t13 + _t20;
  const double _t22 = _t21*_t6;
  const double _t23 = _hc0[80]*_t5;
  const double _t24 = _hc0[25]*_t13 + _t23;
  const double _t25 = _t10*_t24;
  const double _t26 = (0.1e1 / 0.36e2)*_t7*(-0.4e1*_t11 + 0.16e2*_t19 + _t22 + 0.8e1*_t25);
  const double _t27 = _hc0[25]*_t7;
  const double _t29 = _t23*_t28;
  const double _t30 = _t7*(-0.2e1*_t16 - 0.8e1*_t27 - _t29);
  const double _t31 = (0.1e1 / 0.12e2)*_t30;
  const double _t32 = (0.1e1 / 0.6e1)*_t30;
  const double _t34 = _hc0[15]*_t33;
  const double _t36 = _t27*_t35;
  const double _t37 = _t34 - _t36;
  const double _t38 = _t2*_t37;
  const double _t39 = -0.1e1 / 0.4e1*_t38;
  const double _t40 = -_t2*_t37;
  const double _t43 = _hc0[120]*_t5;
  const double _t44 = _t6*(_hc0[111]*_t13 + _t43);
  const double _t45 = _hc0[111]*_t5;
  const double _t46 = _hc0[86]*_t13 + _t45;
  const double _t48 = _t46*_t6;
  const double _t49 = _hc0[86]*_t5;
  const double _t50 = _hc0[31]*_t13 + _t49;
  const double _t51 = _hc0[25]*_t42 + 0.8e1*_t23 + _t47*_t50 + _t48;
  const double _t52 = (0.1e1 / 0.216e3)*_t41*(0.32e2*_hc0[70]*_t3*_t4 - 0.224e3*_t19 + 0.2e1*_t2*_t21*_t3*_t4 - 0.80e2*_t25 - _t47*_t51 - _t6*(_hc0[80]*_t42 + 0.8e1*_t20 + _t44 + _t46*_t47));
  const double _t54 = _t2*_t24;
  const double _t56 = _hc0[80]*_t53 + _hc0[86]*_t55 + _t28*_t45;
  const double _t57 = _hc0[25]*_t53 + _hc0[31]*_t55 + _t28*_t49;
  const double _t58 = _t41*(0.16e2*_t16 + 0.16e2*_t27 - 0.4e1*_t29 + _t47*_t57 + _t53*_t54 + _t56*_t6);
  const double _t59 = (0.1e1 / 0.72e2)*_t58;
  const double _t60 = (0.1e1 / 0.36e2)*_t58;
  const double _t61 = _hc0[80]*_t33;
  const double _t63 = _t6*(-_hc0[86]*_t62 + _t61);
  const double _t64 = _hc0[25]*_t33;
  const double _t65 = -_hc0[31]*_t62 + _t64;
  const double _t66 = _t7*(0.2e1*_t34 - 0.10e2*_t36 + _t47*_t65 + _t63);
  const double _t67 = (0.1e1 / 0.24e2)*_t66;
  const double _t68 = (0.1e1 / 0.12e2)*_t66;
  const double _t69 = _t34*_t7;
  const double _t72 = _hc0[25]*_t35;
  const double _t76 = _hc0[31]*_t53;
  const double _t79 = _t49*_t78;
  const double _t81 = _t61*_t80;
  const double _t82 = _t1*(-_t34*_t71 + _t72*_t74 + _t75*_t76 + _t79 - _t81);
  const double _t83 = _hc0[25]*_t35*_t70 - _t69 - 0.1e1 / 0.6e1*_t82;
  const double _t84 = (0.1e1 / 0.2e1)*_hc0[25]*_t35*_t70 - 0.1e1 / 0.2e1*_t69 - 0.1e1 / 0.12e2*_t82;
  const double _t86 = _hc0[15]*_t85;
  const double _t87 = 0.3e1*_t86;
  const double _t91 = _t65*_t90;
  const double _t92 = _t27*_t89 - _t87 + _t91;
  const double _t93 = _t2*_t92;
  const double _t94 = -0.1e1 / 0.8e1*_t93;
  const double _t95 = _hc0[31]*_t33;
  const double _t96 = _t77*_t95;
  const double _t97 = _hc0[25]*_t88;
  const double _t98 = 0.3e1*_t97;
  const double _t99 = _t7*_t87 - _t70*_t98 + _t96;
  const double _t100 = _t1*_t99;
  const double _t103 = _t101*_t95 - _t102*_t98 + _t2*_t87;
  const double _t107 = _hc0[123]*_t5;
  const double _t108 = _hc0[114]*_t13 + _t107;
  const double _t109 = _hc0[114]*_t5;
  const double _t110 = _hc0[89]*_t13 + _t109;
  const double _t111 = _hc0[86]*_t42 + _t108*_t6 + _t110*_t47 + 0.8e1*_t45;
  const double _t112 = 0.8e1*_t49;
  const double _t113 = _hc0[89]*_t5;
  const double _t114 = (0.1e1 / 0.1296e4)*_t104*(0.144e3*_t10*_t51 - 0.448e3*_t11 + 0.4480e4*_t19 - 0.48e2*_t22 + 0.1344e4*_t25 + _t47*(_hc0[25]*_t105 + _t106*_t50 + _t111*_t6 + 0.112e3*_t23 + _t47*(_hc0[31]*_t42 + _t110*_t6 + _t112 + _t47*(_hc0[34]*_t13 + _t113)) + 0.16e2*_t48) + _t6*(_hc0[80]*_t105 + _t106*_t46 + _t111*_t47 + 0.112e3*_t20 + 0.16e2*_t44 + _t6*(_hc0[111]*_t42 + _t108*_t47 + 0.8e1*_t43 + _t6*(_hc0[123]*_t13 + _hc0[125]*_t5))));
  const double _t118 = _hc0[86]*_t53 + _hc0[89]*_t55 + _t109*_t28;
  const double _t119 = _t104*(0.32e2*_hc0[80]*_t15*_t2*_t3*_t4 - 0.80e2*_t10*_t57 - _t115*_t51 - 0.80e2*_t15*_t54 - 0.224e3*_t16 + 0.2e1*_t2*_t3*_t4*_t56 - 0.224e3*_t27 - _t47*(_hc0[25]*_t117 + _hc0[31]*_t116 + _t115*_t49 + _t115*_t50 + _t118*_t6 + _t47*(_hc0[34]*_t55 + _t113*_t28 + _t76)) - _t6*(_hc0[80]*_t117 + _hc0[86]*_t116 + _t115*_t45 + _t115*_t46 + _t118*_t47 + _t6*(_hc0[111]*_t53 + _hc0[114]*_t55 + _t107*_t28)));
  const double _t120 = (0.1e1 / 0.432e3)*_t119;
  const double _t121 = (0.1e1 / 0.216e3)*_t119;
  const double _t122 = 0.16e2*_t65;
  const double _t123 = 0.16e2*_t57;
  const double _t124 = 0.8e1*_t61;
  const double _t125 = _hc0[111]*_t33;
  const double _t126 = _hc0[86]*_t33;
  const double _t127 = -_hc0[89]*_t62 + _t126;
  const double _t128 = 0.8e1*_t64;
  const double _t129 = -_hc0[34]*_t62 + _t95;
  const double _t130 = 0.8e1*_t129;
  const double _t131 = _t41*(-_t10*_t122 + _t123*_t90 - 0.8e1*_t33*_t54 - 0.16e2*_t34 + 0.32e2*_t36 + _t47*(0.16e2*_hc0[31]*_t35*_t7 - _t10*_t130 - _t127*_t6 - _t128) + _t6*(0.16e2*_hc0[86]*_t35*_t7 - _t124 - _t127*_t47 - _t6*(-_hc0[114]*_t62 + _t125)) + 0.4e1*_t63);
  const double _t132 = (0.1e1 / 0.144e3)*_t131;
  const double _t133 = (0.1e1 / 0.72e2)*_t131;
  const double _t139 = -0.96e2*_hc0[31]*_t15*_t75 + _t1*(_hc0[31]*_t117/pow(_t1, 0.6e1) - 0.112e3*_t104*_t34 + _t112*_t35*_t75 + _t123*_t134*_t15 - _t124*_t5*_t73 + 0.112e3*_t134*_t72 + _t137*(_hc0[86]*_t135 + _hc0[89]*_t136 + _t109*_t78 - _t124*_t41 - _t125*_t80) + _t138*(_hc0[31]*_t135 + _hc0[34]*_t136 + _t113*_t78 - _t126*_t80 - _t128*_t41) - _t24*_t33*_t74) + 0.96e2*_t34*_t41 - 0.96e2*_t72*_t73 - 0.12e2*_t79 + 0.12e2*_t81;
  const double _t140 = (0.1e1 / 0.36e2)*_t139;
  const double _t141 = (0.1e1 / 0.72e2)*_t139;
  const double _t143 = _hc0[80]*_t142;
  const double _t145 = -_hc0[25]*_t142 + _hc0[31]*_t144 + _t129*_t90;
  const double _t146 = _t7*(_t145*_t47 + 0.12e2*_t27*_t88 + _t6*(_hc0[86]*_t144 + _t127*_t90 - _t143) - 0.6e1*_t86 + 0.18e2*_t91);
  const double _t147 = (0.1e1 / 0.48e2)*_t146;
  const double _t148 = (0.1e1 / 0.24e2)*_t146;
  const double _t149 = 0.24e2*_t41*_t86;
  const double _t150 = _t73*_t97;
  const double _t154 = -_hc0[31]*_t153 + _hc0[34]*_t151 + _t142*_t27;
  const double _t155 = _t70*_t97;
  const double _t156 = 0.18e2*_t7*_t86;
  const double _t157 = -0.18e2*_t155 + _t156 + 0.6e1*_t96;
  const double _t158 = -_t1*(-_t122*_t15*_t73 + _t137*(-_hc0[86]*_t153 + _hc0[89]*_t151 + _t143*_t7) + _t138*_t154 + _t149 - 0.32e2*_t150 + 0.8e1*_t75*_t95) + _t157;
  const double _t159 = (0.1e1 / 0.12e2)*_t158;
  const double _t160 = (0.1e1 / 0.24e2)*_t158;
  const double _t162 = _t142*_t23*_t70;
  const double _t163 = _t49*_t77;
  const double _t164 = _t1*(0.8e1*_hc0[34]*_t35/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + _t113*_t161*_t33 + _t149 - 0.24e2*_t150 - _t152*_t163 + _t162);
  const double _t165 = -0.1e1 / 0.6e1*_t164 + _t99;
  const double _t166 = (0.1e1 / 0.12e2)*_t157 - 0.1e1 / 0.12e2*_t164;
  const double _t167 = _t65*_t70;
  const double _t168 = (0.1e1 / 0.24e2)*_t1*(_t127*_t15*_t5*_t77 + _t130*_t75 - _t149 + 0.16e2*_t150 - _t162 + _t163*_t89 + _t53*_t65*_t73) - 0.1e1 / 0.4e1*_t15*_t167 - 0.1e1 / 0.2e1*_t155 + (0.1e1 / 0.24e2)*_t156;
  const double _t169 = _hc0[15]/pow(_t8, 0.7e1 / 0.2e1);
  const double _t170 = 0.15e2*_t169;
  const double _t172 = _t2*(0.9e1*_hc0[25]*_t171*_t7 - _t145*_t90 - _t170 + 0.3e1*_t33*_t65*_t7);
  const double _t173 = (0.1e1 / 0.16e2)*_t172;
  const double _t174 = (0.1e1 / 0.8e1)*_t172;
  const double _t175 = _t170*_t7;
  const double _t176 = _hc0[25]*_t171*_t70;
  const double _t177 = _hc0[31]*_t85;
  const double _t178 = _t177*_t77;
  const double _t179 = _t167*_t33;
  const double _t180 = _t1*(_t154*_t90 - _t175 + 0.10e2*_t176 - _t178 + 0.2e1*_t179);
  const double _t181 = (0.15e2 / 0.2e1)*_t169;
  const double _t182 = _hc0[31]*_t142;
  const double _t183 = _hc0[34]*_t161*_t88;
  const double _t184 = _t129*_t35;
  const double _t185 = _t101*_t177;

  const double zk = _hc0[0];
  const double dF_dna = _t14;
  const double dF_dnb = _t14;
  const double dF_dgaa = _t18;
  const double dF_dgab = _t17;
  const double dF_dgbb = _t18;
  const double d2F_dna2 = _t26;
  const double d2F_dna_dnb = _t26;
  const double d2F_dnb2 = _t26;
  const double d2F_dna_dgaa = _t31;
  const double d2F_dna_dgab = _t32;
  const double d2F_dna_dgbb = _t31;
  const double d2F_dnb_dgaa = _t31;
  const double d2F_dnb_dgab = _t32;
  const double d2F_dnb_dgbb = _t31;
  const double d2F_dgaa2 = _t39;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t38;
  const double d2F_dgaa_dgbb = _t39;
  const double d2F_dgab2 = _t40;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t40;
  const double d2F_dgbb2 = _t39;
  const double d3F_dna3 = _t52;
  const double d3F_dna2_dnb = _t52;
  const double d3F_dna_dnb2 = _t52;
  const double d3F_dnb3 = _t52;
  const double d3F_dna2_dgaa = _t59;
  const double d3F_dna2_dgab = _t60;
  const double d3F_dna2_dgbb = _t59;
  const double d3F_dna_dnb_dgaa = _t59;
  const double d3F_dna_dnb_dgab = _t60;
  const double d3F_dna_dnb_dgbb = _t59;
  const double d3F_dnb2_dgaa = _t59;
  const double d3F_dnb2_dgab = _t60;
  const double d3F_dnb2_dgbb = _t59;
  const double d3F_dna_dgaa2 = _t67;
  const double d3F_dna_dgaa_dgab = _t68;
  const double d3F_dna_dgaa_dgbb = _t67;
  const double d3F_dna_dgab2 = _t83;
  const double d3F_dna_dgab_dgbb = _t84;
  const double d3F_dna_dgbb2 = _t67;
  const double d3F_dnb_dgaa2 = _t67;
  const double d3F_dnb_dgaa_dgab = _t68;
  const double d3F_dnb_dgaa_dgbb = _t67;
  const double d3F_dnb_dgab2 = _t83;
  const double d3F_dnb_dgab_dgbb = _t84;
  const double d3F_dnb_dgbb2 = _t67;
  const double d3F_dgaa3 = _t94;
  const double d3F_dgaa2_dgab = -0.1e1 / 0.4e1*_t93;
  const double d3F_dgaa2_dgbb = _t94;
  const double d3F_dgaa_dgab2 = (0.1e1 / 0.2e1)*_t100;
  const double d3F_dgaa_dgab_dgbb = (0.1e1 / 0.4e1)*_t100;
  const double d3F_dgaa_dgbb2 = _t94;
  const double d3F_dgab3 = _t103;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t103;
  const double d3F_dgab_dgbb2 = -0.1e1 / 0.4e1*_t2*_t92;
  const double d3F_dgbb3 = _t94;
  const double d4F_dna4 = _t114;
  const double d4F_dna3_dnb = _t114;
  const double d4F_dna2_dnb2 = _t114;
  const double d4F_dna_dnb3 = _t114;
  const double d4F_dnb4 = _t114;
  const double d4F_dna3_dgaa = _t120;
  const double d4F_dna3_dgab = _t121;
  const double d4F_dna3_dgbb = _t120;
  const double d4F_dna2_dnb_dgaa = _t120;
  const double d4F_dna2_dnb_dgab = _t121;
  const double d4F_dna2_dnb_dgbb = _t120;
  const double d4F_dna_dnb2_dgaa = _t120;
  const double d4F_dna_dnb2_dgab = _t121;
  const double d4F_dna_dnb2_dgbb = _t120;
  const double d4F_dnb3_dgaa = _t120;
  const double d4F_dnb3_dgab = _t121;
  const double d4F_dnb3_dgbb = _t120;
  const double d4F_dna2_dgaa2 = _t132;
  const double d4F_dna2_dgaa_dgab = _t133;
  const double d4F_dna2_dgaa_dgbb = _t132;
  const double d4F_dna2_dgab2 = _t140;
  const double d4F_dna2_dgab_dgbb = _t141;
  const double d4F_dna2_dgbb2 = _t132;
  const double d4F_dna_dnb_dgaa2 = _t132;
  const double d4F_dna_dnb_dgaa_dgab = _t133;
  const double d4F_dna_dnb_dgaa_dgbb = _t132;
  const double d4F_dna_dnb_dgab2 = _t140;
  const double d4F_dna_dnb_dgab_dgbb = _t141;
  const double d4F_dna_dnb_dgbb2 = _t132;
  const double d4F_dnb2_dgaa2 = _t132;
  const double d4F_dnb2_dgaa_dgab = _t133;
  const double d4F_dnb2_dgaa_dgbb = _t132;
  const double d4F_dnb2_dgab2 = _t140;
  const double d4F_dnb2_dgab_dgbb = _t141;
  const double d4F_dnb2_dgbb2 = _t132;
  const double d4F_dna_dgaa3 = _t147;
  const double d4F_dna_dgaa2_dgab = _t148;
  const double d4F_dna_dgaa2_dgbb = _t147;
  const double d4F_dna_dgaa_dgab2 = _t159;
  const double d4F_dna_dgaa_dgab_dgbb = _t160;
  const double d4F_dna_dgaa_dgbb2 = _t147;
  const double d4F_dna_dgab3 = _t165;
  const double d4F_dna_dgab2_dgbb = _t166;
  const double d4F_dna_dgab_dgbb2 = _t168;
  const double d4F_dna_dgbb3 = _t147;
  const double d4F_dnb_dgaa3 = _t147;
  const double d4F_dnb_dgaa2_dgab = _t148;
  const double d4F_dnb_dgaa2_dgbb = _t147;
  const double d4F_dnb_dgaa_dgab2 = _t159;
  const double d4F_dnb_dgaa_dgab_dgbb = _t160;
  const double d4F_dnb_dgaa_dgbb2 = _t147;
  const double d4F_dnb_dgab3 = _t165;
  const double d4F_dnb_dgab2_dgbb = _t166;
  const double d4F_dnb_dgab_dgbb2 = _t168;
  const double d4F_dnb_dgbb3 = _t147;
  const double d4F_dgaa4 = _t173;
  const double d4F_dgaa3_dgab = _t174;
  const double d4F_dgaa3_dgbb = _t173;
  const double d4F_dgaa2_dgab2 = (0.1e1 / 0.4e1)*_t180;
  const double d4F_dgaa2_dgab_dgbb = (0.1e1 / 0.8e1)*_t180;
  const double d4F_dgaa2_dgbb2 = _t173;
  const double d4F_dgaa_dgab3 = -_t1*(-0.15e2 / 0.2e1*_t176 + _t181*_t7 + _t182*_t77 - 0.1e1 / 0.2e1*_t183);
  const double d4F_dgaa_dgab2_dgbb = -0.1e1 / 0.4e1*_t1*(_t175 - 0.15e2*_t176 + 0.6e1*_t178 - _t183);
  const double d4F_dgaa_dgab_dgbb2 = -0.1e1 / 0.8e1*_t1*(_t175 - 0.14e2*_t176 + 0.4e1*_t178 - _t179 + _t184*_t77);
  const double d4F_dgaa_dgbb3 = _t173;
  const double d4F_dgab4 = 0.15e2*_hc0[25]*_t102*_t171 + _hc0[34]*_t186*_t88 - _t170*_t2 - 0.6e1*_t185;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc0[25]*_t102*_t171 + (0.1e1 / 0.2e1)*_hc0[34]*_t186*_t88 - _t101*_t182 - _t181*_t2;
  const double d4F_dgab2_dgbb2 = (0.7e1 / 0.2e1)*_hc0[25]*_t102*_t171 - 0.1e1 / 0.4e1*_t101*_t184 + (0.1e1 / 0.4e1)*_t102*_t33*_t65 - 0.15e2 / 0.4e1*_t169*_t2 - _t185;
  const double d4F_dgab_dgbb3 = _t174;
  const double d4F_dgbb4 = _t173;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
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
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
