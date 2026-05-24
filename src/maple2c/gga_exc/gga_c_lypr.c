/*
  Generated from python/gga_exc/gga_c_lypr.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lypr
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

static inline void lyp_omega(const xc_func_type *p, double rr, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);
  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->b*exp(-params->c*rr);
  const double _t4 = _t2*params->d;

  const double f = _t3;
  const double df_drr = -_t3*(_t4 + params->c);
  const double d2f_drr2 = _t3*(0.2e1*_t4*params->c + ((params->c) * (params->c)) + 0.2e1*((params->d) * (params->d))/(_t1 * _t1));

  out[0] = f;
  out[1] = df_drr;
  out[2] = d2f_drr2;
}

static inline void lyp_delta(const xc_func_type *p, double rr, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);
  const double _t1 = params->d*rr;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*params->d + params->c;
  const double _t5 = ((params->d) * (params->d))/(_t2 * _t2);

  const double f = _t4*rr;
  const double df_drr = _t4 - _t5*rr;
  const double d2f_drr2 = 0.2e1*_t5*(_t1*_t3 - 0.1e1);

  out[0] = f;
  out[1] = df_drr;
  out[2] = d2f_drr2;
}

static inline void lyp_t1(const xc_func_type *p, double rr, double z, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);
  const double _t1 = (z * z) - 0.1e1;
  const double _t2 = params->d*rr + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.2e1*_t3;
  const double _t5 = params->d/(_t2 * _t2);

  const double f = _t1*_t3;
  const double df_dz = _t4*z;
  const double d2f_dz2 = _t4;
  const double df_drr = -_t1*_t5;
  const double d2f_drr_dz = -0.2e1*_t5*z;
  const double d2f_drr2 = 0.2e1*_t1*((params->d) * (params->d))/(_t2 * _t2 * _t2);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drr;
  out[4] = d2f_drr_dz;
  out[5] = d2f_drr2;
}

static inline void lyp_t2(const xc_func_type *p, double rr, double z, double xt, double *out) {
  double _hc0[3];
  lyp_delta(p, rr, _hc0);
  const double _t1 = (xt * xt);
  const double _t2 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t3 = (z * z) - 0.1e1;
  const double _t4 = _t2*_t3 - 0.48e2;
  const double _t5 = (0.1e1 / 0.36e2)*_t1*_t2;
  const double _t6 = _hc0[1]*_t3;
  const double _t7 = (0.7e1 / 0.72e2)*_t1;

  const double f = -0.1e1 / 0.72e2*_t1*_t4;
  const double df_dxt = -0.1e1 / 0.36e2*_t4*xt;
  const double d2f_dxt2 = -0.1e1 / 0.36e2*_t4;
  const double df_dz = -_t5*z;
  const double d2f_dz_dxt = -0.1e1 / 0.18e2*_t2*xt*z;
  const double d2f_dz2 = -_t5;
  const double df_drr = -_t6*_t7;
  const double d2f_drr_dxt = -0.7e1 / 0.36e2*_t6*xt;
  const double d2f_drr_dz = -0.7e1 / 0.36e2*_hc0[1]*_t1*z;
  const double d2f_drr2 = -_hc0[2]*_t3*_t7;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drr;
  out[7] = d2f_drr_dxt;
  out[8] = d2f_drr_dz;
  out[9] = d2f_drr2;
}

static inline void lyp_t3(const xc_func_type *p, double z, double *out) {
  const double _t1 = (z * z) - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = my_piecewise3(_t3, _t4, (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t7, _t4, (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = _t5 + _t8;
  const double _t10 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t11 = my_piecewise3(_t3, 0, (0.8e1 / 0.3e1)*(_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t7, 0, -0.8e1 / 0.3e1*(_t6 * POW_1_3(_t6) * POW_1_3(_t6)));

  const double f = _t1*_t10*_t9;
  const double df_dz = _t10*(_t1*_t11 + 0.2e1*_t9*z);
  const double d2f_dz2 = _t10*(_t1*(my_piecewise3(_t3, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t7, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t6) * POW_1_3(_t6)))) + 0.4e1*_t11*z + 0.2e1*_t5 + 0.2e1*_t8);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lyp_t4(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {
  double _hc0[3];
  lyp_delta(p, rr, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = _t1*(_hc0[0] - 0.45e2);
  const double _t3 = (0.1e1 / 0.576e3)*_t2;
  const double _t4 = (z * z) - 0.1e1;
  const double _t5 = (xs0 * xs0);
  const double _t6 = z + 0.1e1;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = my_piecewise3(_t7, _t8, (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t10 = _t5*_t9;
  const double _t11 = (xs1 * xs1);
  const double _t12 = 0.1e1 - z;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, _t8, (_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t15 = _t11*_t14;
  const double _t16 = _t10 + _t15;
  const double _t17 = _t16*_t4;
  const double _t18 = (0.1e1 / 0.288e3)*_t2;
  const double _t19 = _t18*_t4;
  const double _t20 = _t14*_t19;
  const double _t21 = _t19*_t9;
  const double _t22 = 0.2e1*z;
  const double _t23 = my_piecewise3(_t7, 0, (0.8e1 / 0.3e1)*(_t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t24 = my_piecewise3(_t13, 0, -0.8e1 / 0.3e1*(_t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t25 = _t11*_t24 + _t23*_t5;
  const double _t26 = _t16*_t22 + _t25*_t4;
  const double _t27 = (0.1e1 / 0.576e3)*_t1;
  const double _t28 = _hc0[1]*_t27;
  const double _t29 = (0.1e1 / 0.288e3)*_hc0[1]*_t1*_t4;

  const double f = _t17*_t3;
  const double df_dxs1 = _t20*xs1;
  const double d2f_dxs12 = _t20;
  const double df_dxs0 = _t21*xs0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t21;
  const double df_dz = _t26*_t3;
  const double d2f_dz_dxs1 = _t18*xs1*(_t14*_t22 + _t24*_t4);
  const double d2f_dz_dxs0 = _t18*xs0*(_t22*_t9 + _t23*_t4);
  const double d2f_dz2 = _t3*(0.2e1*_t10 + 0.2e1*_t15 + 0.4e1*_t25*z + _t4*(_t11*my_piecewise3(_t13, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t12) * POW_1_3(_t12))) + _t5*my_piecewise3(_t7, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t6) * POW_1_3(_t6)))));
  const double df_drr = _t17*_t28;
  const double d2f_drr_dxs1 = _t14*_t29*xs1;
  const double d2f_drr_dxs0 = _t29*_t9*xs0;
  const double d2f_drr_dz = _t26*_t28;
  const double d2f_drr2 = _hc0[2]*_t17*_t27;

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
  out[10] = df_drr;
  out[11] = d2f_drr_dxs1;
  out[12] = d2f_drr_dxs0;
  out[13] = d2f_drr_dz;
  out[14] = d2f_drr2;
}

static inline void lyp_t5(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {
  double _hc0[3];
  lyp_delta(p, rr, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = _t1*(_hc0[0] - 0.11e2);
  const double _t3 = (0.1e1 / 0.576e3)*_t2;
  const double _t4 = (z * z) - 0.1e1;
  const double _t5 = (xs0 * xs0);
  const double _t6 = z + 0.1e1;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = my_piecewise3(_t7, _t8, (_t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t10 = _t5*_t9;
  const double _t11 = (xs1 * xs1);
  const double _t12 = 0.1e1 - z;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, _t8, (_t12 * _t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t15 = _t11*_t14;
  const double _t16 = _t10 + _t15;
  const double _t17 = _t16*_t4;
  const double _t18 = (0.1e1 / 0.288e3)*_t2;
  const double _t19 = _t18*_t4;
  const double _t20 = _t14*_t19;
  const double _t21 = _t19*_t9;
  const double _t22 = 0.2e1*z;
  const double _t23 = my_piecewise3(_t7, 0, (0.11e2 / 0.3e1)*(_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t24 = my_piecewise3(_t13, 0, -0.11e2 / 0.3e1*(_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t25 = _t11*_t24 + _t23*_t5;
  const double _t26 = _t16*_t22 + _t25*_t4;
  const double _t27 = (0.1e1 / 0.576e3)*_t1;
  const double _t28 = _hc0[1]*_t27;
  const double _t29 = (0.1e1 / 0.288e3)*_hc0[1]*_t1*_t4;

  const double f = -_t17*_t3;
  const double df_dxs1 = -_t20*xs1;
  const double d2f_dxs12 = -_t20;
  const double df_dxs0 = -_t21*xs0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t21;
  const double df_dz = -_t26*_t3;
  const double d2f_dz_dxs1 = -_t18*xs1*(_t14*_t22 + _t24*_t4);
  const double d2f_dz_dxs0 = -_t18*xs0*(_t22*_t9 + _t23*_t4);
  const double d2f_dz2 = -_t3*(0.2e1*_t10 + 0.2e1*_t15 + 0.4e1*_t25*z + _t4*(_t11*my_piecewise3(_t13, 0, (0.88e2 / 0.9e1)*(_t12 * POW_1_3(_t12) * POW_1_3(_t12))) + _t5*my_piecewise3(_t7, 0, (0.88e2 / 0.9e1)*(_t6 * POW_1_3(_t6) * POW_1_3(_t6)))));
  const double df_drr = -_t17*_t28;
  const double d2f_drr_dxs1 = -_t14*_t29*xs1;
  const double d2f_drr_dxs0 = -_t29*_t9*xs0;
  const double d2f_drr_dz = -_t26*_t28;
  const double d2f_drr2 = -_hc0[2]*_t17*_t27;

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
  out[10] = df_drr;
  out[11] = d2f_drr_dxs1;
  out[12] = d2f_drr_dxs0;
  out[13] = d2f_drr_dz;
  out[14] = d2f_drr2;
}

static inline void lyp_t6(const xc_func_type *p, double z, double xs0, double xs1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = my_piecewise3(_t2, _t3, (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t5 = (xs0 * xs0);
  const double _t6 = 0.8e1*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t9, _t3, (_t8 * _t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (xs1 * xs1);
  const double _t12 = 0.8e1*_t11;
  const double _t13 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t14 = 0.3e1*my_piecewise3(_t9, _t13, (_t7 * _t7));
  const double _t15 = _t14*_t5;
  const double _t16 = 0.3e1*my_piecewise3(_t2, _t13, (_t1 * _t1));
  const double _t17 = _t11*_t16;
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / 0.96e2)*_t18;
  const double _t20 = (0.1e1 / 0.48e2)*_t18;
  const double _t21 = _t10*_t20*(_t16 - 0.8e1);
  const double _t22 = _t20*_t4*(_t14 - 0.8e1);
  const double _t23 = my_piecewise3(_t2, 0, (0.8e1 / 0.3e1)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t24 = 0.8e1*_t23;
  const double _t25 = my_piecewise3(_t9, 0, -0.8e1 / 0.3e1*(_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t26 = 0.8e1*_t25;
  const double _t27 = my_piecewise3(_t9, 0, 0.2e1*_t7);
  const double _t28 = 0.3e1*_t4;
  const double _t29 = _t27*_t28;
  const double _t30 = _t14*_t23;
  const double _t31 = my_piecewise3(_t2, 0, 0.2e1*_t1);
  const double _t32 = 0.3e1*_t10;
  const double _t33 = _t31*_t32;
  const double _t34 = _t16*_t25;
  const double _t35 = my_piecewise3(_t2, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t36 = my_piecewise3(_t9, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t8) * POW_1_3(_t8)));

  const double f = _t19*(-_t10*_t12 + _t10*_t17 + _t15*_t4 - _t4*_t6);
  const double df_dxs1 = _t21*xs1;
  const double d2f_dxs12 = _t21;
  const double df_dxs0 = _t22*xs0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t22;
  const double df_dz = _t19*(-_t11*_t26 + _t11*_t33 + _t11*_t34 - _t24*_t5 + _t29*_t5 + _t30*_t5);
  const double d2f_dz_dxs1 = _t20*xs1*(-_t26 + _t33 + _t34);
  const double d2f_dz_dxs0 = _t20*xs0*(-_t24 + _t29 + _t30);
  const double d2f_dz2 = _t19*(0.6e1*_t11*_t25*_t31 + _t11*_t32*my_piecewise3(_t2, 0, 0.2e1) - _t12*_t36 + _t15*_t35 + _t17*_t36 + 0.6e1*_t23*_t27*_t5 + _t28*_t5*my_piecewise3(_t9, 0, 0.2e1) - _t35*_t6);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dz;
  out[7] = d2f_dz_dxs1;
  out[8] = d2f_dz_dxs0;
  out[9] = d2f_dz2;
}

static inline void lypr_eta(const xc_func_type *p, double rr, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);
  const double _t1 = ((params->m2) * (params->m2))*((params->omega) * (params->omega))*(rr * rr);
  const double _t2 = exp(-_t1)/sqrt(M_PI);
  const double _t3 = (0.4e1 / 0.3e1)*_t2*((params->m2) * (params->m2) * (params->m2))*((params->omega) * (params->omega) * (params->omega));

  const double f = -0.2e1 / 0.3e1*_t2*params->m2*params->omega;
  const double df_drr = _t3*rr;
  const double d2f_drr2 = _t3*(0.1e1 - 0.2e1*_t1);

  out[0] = f;
  out[1] = df_drr;
  out[2] = d2f_drr2;
}

static inline void lypr_t7(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = (0.1e1 / 0.192e3)*rr;
  const double _t2 = (z * z);
  const double _t3 = _t2 - 0.1e1;
  const double _t4 = (xt * xt);
  const double _t5 = z + 0.7e1;
  const double _t6 = M_CBRT2;
  const double _t7 = (xs0 * xs0);
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = my_piecewise3(_t9, _t10, (_t8 * _t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t12 = _t11*_t7;
  const double _t13 = z - 0.7e1;
  const double _t14 = (xs1 * xs1);
  const double _t15 = 0.1e1 - z;
  const double _t16 = _t15 <= p->zeta_threshold;
  const double _t17 = my_piecewise3(_t16, _t10, (_t15 * _t15 * POW_1_3(_t15) * POW_1_3(_t15)));
  const double _t18 = _t14*_t17;
  const double _t19 = _t13*_t18*_t6;
  const double _t20 = _t6*(_t12 + _t18);
  const double _t21 = _t12*_t5*_t6 - _t19 - 0.7e1*_t20 + 0.56e2*_t4;
  const double _t22 = _t21*_t3;
  const double _t23 = rr*z;
  const double _t24 = (0.1e1 / 0.96e2)*xs1;
  const double _t25 = _t3*_t6;
  const double _t26 = _t17*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = (0.1e1 / 0.96e2)*_t23;
  const double _t29 = (0.1e1 / 0.96e2)*xs0;
  const double _t30 = _t11*_t25;
  const double _t31 = _t29*_t30;
  const double _t32 = (0.7e1 / 0.12e2)*_t3;
  const double _t33 = _t32*rr;
  const double _t34 = my_piecewise3(_t9, 0, (0.8e1 / 0.3e1)*(_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t35 = 0.7e1*_t34;
  const double _t36 = _t34*_t5;
  const double _t37 = my_piecewise3(_t16, 0, -0.8e1 / 0.3e1*(_t15 * POW_1_3(_t15) * POW_1_3(_t15)));
  const double _t38 = 0.7e1*_t37;
  const double _t39 = _t13*_t37;
  const double _t40 = -_t12 + _t14*_t38 + _t14*_t39 + _t18 + _t35*_t7 - _t36*_t7;
  const double _t41 = 0.2e1*_t21*z - _t25*_t40;
  const double _t42 = 0.2e1*_t2;
  const double _t43 = _t6*rr;
  const double _t44 = _t7*my_piecewise3(_t9, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t45 = _t14*my_piecewise3(_t16, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t15) * POW_1_3(_t15)));

  const double f = _t1*_t22;
  const double df_dxs1 = -_t23*_t27;
  const double d2f_dxs12 = -_t26*_t28;
  const double df_dxs0 = _t23*_t31;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t28*_t30;
  const double df_dxt = _t33*xt;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _t33;
  const double df_dz = _t1*_t41;
  const double d2f_dz_dxs1 = -_t24*_t43*(_t17*_t42 + _t3*(_t17 + _t38 + _t39));
  const double d2f_dz_dxs0 = _t29*_t43*(_t11*_t42 + _t3*(_t11 - _t35 + _t36));
  const double d2f_dz_dxt = (0.7e1 / 0.6e1)*_t23*xt;
  const double d2f_dz2 = _t1*(0.2e1*_t11*_t5*_t6*_t7 - 0.2e1*_t19 - 0.14e2*_t20 - _t25*(_t13*_t45 + 0.2e1*_t14*_t37 - 0.2e1*_t34*_t7 - _t44*_t5 + 0.7e1*_t44 + 0.7e1*_t45) + 0.112e3*_t4 - 0.4e1*_t40*_t6*z);
  const double df_drr = (0.1e1 / 0.192e3)*_t22;
  const double d2f_drr_dxs1 = -_t27*z;
  const double d2f_drr_dxs0 = _t31*z;
  const double d2f_drr_dxt = _t32*xt;
  const double d2f_drr_dz = (0.1e1 / 0.192e3)*_t41;
  const double d2f_drr2 = 0;

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drr;
  out[16] = d2f_drr_dxs1;
  out[17] = d2f_drr_dxs0;
  out[18] = d2f_drr_dxt;
  out[19] = d2f_drr_dz;
  out[20] = d2f_drr2;
}

static inline void f_lypr_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);
  double _hc0[6];
  lyp_t1(p, rr, z, _hc0);
  double _hc1[10];
  lyp_t2(p, rr, z, xt, _hc1);
  double _hc2[3];
  lyp_t3(p, z, _hc2);
  double _hc3[15];
  lyp_t4(p, rr, z, xs0, xs1, _hc3);
  double _hc4[15];
  lyp_t5(p, rr, z, xs0, xs1, _hc4);
  double _hc5[10];
  lyp_t6(p, z, xs0, xs1, _hc5);
  double _hc6[3];
  lyp_omega(p, rr, _hc6);
  double _hc7[3];
  lypr_eta(p, rr, _hc7);
  double _hc8[21];
  lypr_t7(p, rr, z, xt, xs0, xs1, _hc8);
  const double _t1 = _hc6[0]*_hc7[0];
  const double _t2 = params->omega*rr;
  const double _t3 = erfc(_t2*params->m1);
  const double _t4 = _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0] + _hc5[0];
  const double _t5 = erfc(_t2*params->m2);
  const double _t6 = _hc6[0]*_t5;
  const double _t7 = _hc7[0]*_hc8[1];
  const double _t8 = _hc3[1] + _hc4[1] + _hc5[1];
  const double _t9 = _t5*_t8;
  const double _t10 = _hc6[0]*params->a;
  const double _t11 = _hc7[0]*_hc8[3];
  const double _t12 = _hc3[3] + _hc4[3] + _hc5[3];
  const double _t13 = _t12*_t5;
  const double _t14 = _hc7[0]*_hc8[6];
  const double _t15 = _hc1[1]*_t5;
  const double _t16 = _hc1[3] + _hc2[1] + _hc3[6] + _hc4[6] + _hc5[6];
  const double _t17 = _hc6[0]*_hc7[1];
  const double _t18 = _hc6[1]*_hc7[0];
  const double _t19 = _hc1[6] + _hc3[10] + _hc4[10];
  const double _t20 = _hc6[1]*_t5;
  const double _t21 = ((params->omega) * (params->omega))*(rr * rr);
  const double _t22 = exp(-_t21*((params->m1) * (params->m1)));
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t25 = _t24*params->omega;
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t26*params->m1;
  const double _t28 = exp(-_t21*((params->m2) * (params->m2)));
  const double _t29 = _hc6[0]*_t28*params->m2;
  const double _t30 = _t26*_t29;
  const double _t31 = 0.2e1*_hc8[15];
  const double _t32 = 0.4e1*_t25;
  const double _t33 = 0.4e1*_t24*((params->omega) * (params->omega) * (params->omega))*rr;
  const double _t34 = _t28*_t4;

  const double f = params->a*(_hc0[0]*_t3 + _hc8[0]*_t1 + _t4*_t6);
  const double df_dxs1 = _t10*(_t7 + _t9);
  const double d2f_dxs12 = _t10*(_hc7[0]*_hc8[2] + _t5*(_hc3[2] + _hc4[2] + _hc5[2]));
  const double df_dxs0 = _t10*(_t11 + _t13);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t10*(_hc7[0]*_hc8[5] + _t5*(_hc3[5] + _hc4[5] + _hc5[5]));
  const double df_dxt = _t10*(_t14 + _t15);
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _t10*(_hc1[2]*_t5 + _hc7[0]*_hc8[9]);
  const double df_dz = params->a*(_hc0[1]*_t3 + _hc8[10]*_t1 + _t16*_t6);
  const double d2f_dz_dxs1 = _t10*(_hc7[0]*_hc8[11] + _t5*(_hc3[7] + _hc4[7] + _hc5[7]));
  const double d2f_dz_dxs0 = _t10*(_hc7[0]*_hc8[12] + _t5*(_hc3[8] + _hc4[8] + _hc5[8]));
  const double d2f_dz_dxt = _t10*(_hc1[4]*_t5 + _hc7[0]*_hc8[13]);
  const double d2f_dz2 = params->a*(_hc0[2]*_t3 + _hc8[14]*_t1 + _t6*(_hc1[5] + _hc2[2] + _hc3[9] + _hc4[9] + _hc5[9]));
  const double df_drr = params->a*(_hc0[3]*_t3 + _hc8[0]*_t17 + _hc8[0]*_t18 + _hc8[15]*_t1 + _t19*_t6 + _t20*_t4 - _t23*_t27 - _t30*_t4);
  const double d2f_drr_dxs1 = params->a*(_hc6[1]*_t7 + _hc6[1]*_t9 + _hc8[1]*_t17 + _hc8[16]*_t1 - _t30*_t8 + _t6*(_hc3[11] + _hc4[11]));
  const double d2f_drr_dxs0 = params->a*(_hc6[1]*_t11 + _hc6[1]*_t13 + _hc8[17]*_t1 + _hc8[3]*_t17 - _t12*_t30 + _t6*(_hc3[12] + _hc4[12]));
  const double d2f_drr_dxt = params->a*(-_hc1[1]*_t30 + _hc1[7]*_t6 + _hc6[1]*_t14 + _hc6[1]*_t15 + _hc8[18]*_t1 + _hc8[6]*_t17);
  const double d2f_drr_dz = params->a*(-_hc0[1]*_t22*_t27 + _hc0[4]*_t3 + _hc8[10]*_t17 + _hc8[10]*_t18 + _hc8[19]*_t1 + _t16*_t20 - _t16*_t30 + _t6*(_hc1[8] + _hc3[13] + _hc4[13]));
  const double d2f_drr2 = params->a*(-_hc0[3]*_t22*_t32*params->m1 + _hc0[5]*_t3 + _hc6[0]*_hc7[2]*_hc8[0] + _hc6[0]*_t33*_t34*((params->m2) * (params->m2) * (params->m2)) + 0.2e1*_hc6[1]*_hc7[1]*_hc8[0] - _hc6[1]*_t32*_t34*params->m2 + _hc6[2]*_hc7[0]*_hc8[0] + _hc6[2]*_t4*_t5 + _t17*_t31 + _t18*_t31 + 0.2e1*_t19*_t20 - _t19*_t29*_t32 + _t23*_t33*((params->m1) * (params->m1) * (params->m1)) + _t6*(_hc1[9] + _hc3[14] + _hc4[14]));

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drr;
  out[16] = d2f_drr_dxs1;
  out[17] = d2f_drr_dxs0;
  out[18] = d2f_drr_dxt;
  out[19] = d2f_drr_dz;
  out[20] = d2f_drr2;
}

static inline void f_lypr(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  double _hc0[21];
  f_lypr_rr(p, _t1*rs, z, xt, xs0, xs1, _hc0);

  const double f = _hc0[0];
  const double df_dxs1 = _hc0[1];
  const double d2f_dxs12 = _hc0[2];
  const double df_dxs0 = _hc0[3];
  const double d2f_dxs0_dxs1 = _hc0[4];
  const double d2f_dxs02 = _hc0[5];
  const double df_dxt = _hc0[6];
  const double d2f_dxt_dxs1 = _hc0[7];
  const double d2f_dxt_dxs0 = _hc0[8];
  const double d2f_dxt2 = _hc0[9];
  const double df_dz = _hc0[10];
  const double d2f_dz_dxs1 = _hc0[11];
  const double d2f_dz_dxs0 = _hc0[12];
  const double d2f_dz_dxt = _hc0[13];
  const double d2f_dz2 = _hc0[14];
  const double df_drs = _hc0[15]*_t1;
  const double d2f_drs_dxs1 = _hc0[16]*_t1;
  const double d2f_drs_dxs0 = _hc0[17]*_t1;
  const double d2f_drs_dxt = _hc0[18]*_t1;
  const double d2f_drs_dz = _hc0[19]*_t1;
  const double d2f_drs2 = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_hc0[20];

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lypr_params *params;

  assert(p->params != NULL);
  params = (gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  double _hc0[21];
  f_lypr(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t2, _t2, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lypr_params *params;

  assert(p->params != NULL);
  params = (gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t6 = M_CBRT2;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.8e1*_t4/na;
  double _hc0[21];
  f_lypr(p, _t1*_t3, 0, _t5, _t7, _t7, _hc0);
  const double _t9 = _hc0[1]*_t6;
  const double _t10 = _hc0[3]*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t1 + _hc0[6]*_t8 + _t10*_t8 + _t8*_t9);
  const double dF_dgaa = _t3*(_hc0[6] + _t10 + _t9)/_t4;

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
  gga_c_lypr_params *params;

  assert(p->params != NULL);
  params = (gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = M_CBRT2;
  const double _t8 = _t6*_t7;
  const double _t10 = _t4/na;
  const double _t11 = 0.8e1*_t10;
  const double _t14 = (0.1e1 / (_t4));
  const double _t15 = 0.16e2*_t10;
  const double _t20 = _t1*_t2;
  const double _t24 = 0.8e1*_t8;
  const double _t26 = 0.2e1*_t14;
  const double _t29 = _t5*_t7;
  const double _t30 = 0.8e1*_t29;
  const double _t32 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t33 = (0.1e1 / (gaa));
  const double _t34 = _t29*_t33;
  double _hc0[21];
  f_lypr(p, _t1*_t3, 0, _t6, _t8, _t8, _hc0);
  const double _t9 = _hc0[15]*_t1;
  const double _t12 = _hc0[1]*_t7;
  const double _t13 = _hc0[3]*_t7;
  const double _t16 = _hc0[7]*_t7;
  const double _t17 = _hc0[8]*_t7;
  const double _t18 = _hc0[16]*_t7;
  const double _t19 = _hc0[17]*_t7;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = _hc0[4]*_t7;
  const double _t23 = _t11*_t22;
  const double _t25 = _hc0[5]*_t7;
  const double _t27 = _t5*(_hc0[9] + _t16 + _t17);
  const double _t28 = _hc0[7] + _t21 + _t22;
  const double _t31 = _hc0[8] + _t22 + _t25;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[6]*_t11 + _t11*_t12 + _t11*_t13 + _t9);
  const double dF_dgaa = _t14*_t3*(_hc0[6] + _t12 + _t13);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(_hc0[6]*_t15 + _t12*_t15 + _t13*_t15 + _t20*(_hc0[18]*_t11 + _hc0[20]*_t1 + _t11*_t18 + _t11*_t19) + _t24*(_hc0[16]*_t1 + _hc0[7]*_t11 + _t11*_t21 + _t23) + _t24*(_hc0[17]*_t1 + _hc0[8]*_t11 + _t11*_t25 + _t23) + 0.8e1*_t6*(_hc0[18]*_t1 + _hc0[9]*_t11 + _t11*_t16 + _t11*_t17) - 0.4e1*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-_hc0[6]*_t26 - _t12*_t26 - _t13*_t26 - _t14*_t20*(_hc0[18] + _t18 + _t19) - 0.8e1*_t27 - _t28*_t30 - _t30*_t31);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t2*(_hc0[6]*_t32 + _t12*_t32 + _t13*_t32 - _t27*_t33 - _t28*_t34 - _t31*_t34);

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lypr_params *params;

  assert(p->params != NULL);
  params = (gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[21];
  f_lypr(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lypr_params *params;

  assert(p->params != NULL);
  params = (gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t14 = (0.1e1 / 0.6e1)*_t1;
  const double _t17 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[21];
  f_lypr(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _hc0);
  const double _t12 = 0.6e1*_hc0[10]*_t4;
  const double _t13 = _hc0[15]*_t3*_t6 + 0.8e1*_hc0[6]*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t15 = _hc0[6]/_t7;
  const double _t16 = _t15*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t14*(0.8e1*_hc0[3]*_t8/(na * na * POW_1_3(na)) - _t12*(0.1e1 - _t5) + _t13);
  const double dF_dnb = _hc0[0] - _t14*(0.8e1*_hc0[1]*_t10/(nb * nb * POW_1_3(nb)) + _t12*(_t5 + 0.1e1) + _t13);
  const double dF_dgaa = _t17*(_hc0[3]*_t9/_t8 + _t16);
  const double dF_dgab = _t15*_t2;
  const double dF_dgbb = _t17*(_hc0[1]*_t11/_t10 + _t16);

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
  gga_c_lypr_params *params;

  assert(p->params != NULL);
  params = (gga_c_lypr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = sqrt(gaa);
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = 0.1e1 - _t7;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = 0.8e1*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = 0.8e1*_t10;
  const double _t22 = _t20*_t21;
  const double _t23 = _t4*_t8;
  const double _t26 = (0.1e1 / 0.6e1)*_t1;
  const double _t27 = _t7 + 0.1e1;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t31 = 0.8e1*_t30;
  const double _t32 = (0.1e1 / (_t11));
  const double _t33 = _t12*_t32;
  const double _t35 = (0.1e1 / (_t10));
  const double _t38 = (0.1e1 / 0.2e1)*_t1;
  const double _t39 = (0.1e1 / (_t13));
  const double _t40 = _t14*_t39;
  const double _t44 = -_t5*_t6;
  const double _t45 = 0.6e1*_t6;
  const double _t47 = _t11*_t19;
  const double _t49 = _t15*_t45;
  const double _t55 = 0.8e1*_t20;
  const double _t59 = _t13*_t31;
  const double _t61 = _t27*_t45;
  const double _t64 = _t35*_t8;
  const double _t77 = (0.4e1 / 0.3e1)*_t35;
  const double _t88 = (0.1e1 / 0.4e1)*_t1;
  const double _t89 = (0.1e1 / (_t9));
  double _hc0[21];
  f_lypr(p, _t3*_t4, _t7, _t10*_t8, _t11*_t12, _t13*_t14, _hc0);
  const double _t16 = _hc0[10]*_t6;
  const double _t17 = _hc0[3]*_t11;
  const double _t24 = _hc0[15]*_t23;
  const double _t25 = _hc0[6]*_t22 + _t24;
  const double _t28 = _t16*_t27;
  const double _t29 = _hc0[1]*_t13;
  const double _t34 = _hc0[3]*_t33;
  const double _t36 = _hc0[6]*_t35;
  const double _t37 = _t36*_t8;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = 0.72e2*_hc0[10];
  const double _t43 = _t42/(_t1 * _t1);
  const double _t46 = _hc0[14]*_t45;
  const double _t48 = _hc0[13]*_t22 + _hc0[19]*_t23;
  const double _t50 = _hc0[17]*_t23 + _hc0[8]*_t22;
  const double _t51 = _hc0[9]*_t20;
  const double _t52 = _hc0[18]*_t23 + _t21*_t51;
  const double _t53 = _hc0[18]*_t22 + _hc0[20]*_t23;
  const double _t54 = _hc0[6]*_t10;
  const double _t56 = _hc0[15]*_t4*_t55 + 0.112e3*_t54/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t57 = _t17*_t18;
  const double _t58 = (0.8e1 / 0.3e1)*_t20*_t54 + (0.1e1 / 0.3e1)*_t24;
  const double _t60 = _hc0[11]*_t59 - _t46*(_t44 - 0.1e1) + _t48;
  const double _t62 = _t22*(_hc0[13]*_t61 + _hc0[7]*_t59 + _t52) + _t23*(_hc0[16]*_t59 + _hc0[19]*_t61 + _t53) + _t56;
  const double _t63 = _t29*_t30;
  const double _t65 = _hc0[13]*_t64;
  const double _t66 = _hc0[12]*_t33 + _t65;
  const double _t67 = _hc0[8]*_t64;
  const double _t68 = _hc0[5]*_t33 + _t67;
  const double _t69 = _t36*_t55;
  const double _t70 = _hc0[8]*_t33;
  const double _t71 = _hc0[9]*_t64;
  const double _t72 = _t70 + _t71;
  const double _t73 = _hc0[18]*_t64;
  const double _t74 = _t22*_t72 + _t23*(_hc0[17]*_t33 + _t73) + _t69;
  const double _t75 = 0.6e1*_t37;
  const double _t76 = 0.6e1*_t34 + _t75;
  const double _t78 = (0.1e1 / 0.3e1)*_t36*_t6 + (0.1e1 / 0.6e1)*_t4*_t73 + (0.4e1 / 0.3e1)*_t51;
  const double _t79 = _hc0[11]*_t40 + _t65;
  const double _t80 = _hc0[4]*_t40 + _t67;
  const double _t81 = _hc0[7]*_t40 + _t71;
  const double _t82 = _t22*_t81 + _t23*(_hc0[16]*_t40 + _t73) + _t69;
  const double _t83 = 0.6e1*_t41 + _t75;
  const double _t84 = _hc0[7]*_t64;
  const double _t85 = _hc0[2]*_t40 + _t84;
  const double _t86 = _hc0[6]/pow(_t9, 0.3e1 / 0.2e1);
  const double _t87 = _t8*_t86;
  const double _t90 = _t64*_t81;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t26*(-0.6e1*_t15*_t16 + _t17*_t19 + _t25);
  const double dF_dnb = _hc0[0] - _t26*(_t25 + 0.6e1*_t28 + _t29*_t31);
  const double dF_dgaa = _t38*(_t34 + _t37);
  const double dF_dgab = _t2*_t36;
  const double dF_dgbb = _t38*(_t37 + _t41);
  const double d2F_dna2 = 0.2e1*_hc0[10]*_t15*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t15*_t43 + 0.112e3*_t17/(na * na * na * POW_1_3(na)) + _t22*(-_hc0[13]*_t49 + _hc0[8]*_t47 + _t52) + _t23*(_hc0[17]*_t47 - _hc0[19]*_t49 + _t53) + _t47*(-_hc0[12]*_t49 + _hc0[5]*_t47 + _t50) - _t49*(_hc0[12]*_t47 - _t46*(_t44 + 0.1e1) + _t48) + _t56) - 0.8e1 / 0.3e1*_t57 - _t58;
  const double d2F_dna_dnb = _hc0[10]*_t15*_t6 + (0.1e1 / 0.36e2)*_t1*(_t47*(_hc0[12]*_t61 + _hc0[4]*_t59 + _t50) - _t49*_t60 + _t62 + _t42*_t5/(_t1 * _t1 * _t1)) - _t28 - 0.4e1 / 0.3e1*_t57 - _t58 - 0.4e1 / 0.3e1*_t63;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t27*_t43 + 0.112e3*_t29/(nb * nb * nb * POW_1_3(nb)) + _t59*(_hc0[11]*_t61 + _hc0[16]*_t23 + _hc0[2]*_t59 + _hc0[7]*_t22) + _t60*_t61 + _t62) - 0.2e1*_t28 - _t58 - 0.8e1 / 0.3e1*_t63;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(_hc0[3]*_t19*_t32 + _t47*_t68 - _t49*_t66 + _t74) + (0.1e1 / 0.12e2)*_t76;
  const double d2F_dna_dgab = _t2*(_hc0[13]*_t15*_t35*_t6 - _hc0[8]*_t11*_t18*_t77 - _t78);
  const double d2F_dna_dgbb = -0.1e1 / 0.12e2*_t1*(_t47*_t80 - _t49*_t79 + _t82) + (0.1e1 / 0.12e2)*_t83;
  const double d2F_dnb_dgaa = -0.1e1 / 0.12e2*_t1*(_t59*(_hc0[4]*_t33 + _t84) + _t61*_t66 + _t74) + (0.1e1 / 0.12e2)*_t76;
  const double d2F_dnb_dgab = _t2*(-_hc0[13]*_t27*_t35*_t6 - _hc0[7]*_t13*_t30*_t77 - _t78);
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(_hc0[1]*_t31*_t39 + _t59*_t85 + _t61*_t79 + _t82) + (0.1e1 / 0.12e2)*_t83;
  const double d2F_dgaa2 = -_t88*(_hc0[3]*_t12/pow(gaa, 0.3e1 / 0.2e1) - _t33*_t68 - _t64*_t72 + _t87);
  const double d2F_dgaa_dgab = _t3*(_hc0[9]*_t8*_t89 + _t35*_t70 - _t86);
  const double d2F_dgaa_dgbb = _t88*(_t33*_t80 - _t87 + _t90);
  const double d2F_dgab2 = _t2*(_hc0[9]*_t8*_t89 - _t86);
  const double d2F_dgab_dgbb = _t3*_t35*(-_hc0[6]*_t89 + _t81);
  const double d2F_dgbb2 = -_t88*(_hc0[1]*_t14/pow(gbb, 0.3e1 / 0.2e1) - _t40*_t85 + _t87 - _t90);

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
