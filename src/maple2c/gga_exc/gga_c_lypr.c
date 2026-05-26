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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->omega;
  const double _t3 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t5 = my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t6 = 0.5e1*_t3;
  double _hc0[6];
  lyp_t1(p, _t1, 0, _hc0);
  double _hc1[3];
  lyp_delta(p, _t1, _hc1);
  double _hc2[3];
  lyp_omega(p, _t1, _hc2);
  double _hc3[3];
  lypr_eta(p, _t1, _hc3);

  const double zk = params->a*(_hc0[0]*erfc(_t2*params->m1) - 0.7e1 / 0.24e2*_hc2[0]*_hc3[0]*gaa/(na * na * na) + (0.1e1 / 0.720e3)*_hc2[0]*(0.30e2*_t3*_t5*(0.3e1*my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1) + 0.10e2*_t3*(0.7e1*_hc1[0] + 0.1e1) - _t5*_t6*(_hc1[0] - 0.45e2) - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t5 + _t6*(_hc1[0] - 0.11e2)*my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))*erfc(_t2*params->m2));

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = _t1*params->omega;
  const double _t5 = erfc(_t4*params->m1);
  const double _t6 = erfc(_t4*params->m2);
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = _t8*gaa;
  const double _t10 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t11 = my_piecewise3(_t10, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t13 = 0.5e1*_t9;
  const double _t14 = my_piecewise3(_t10, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t16 = _t11*(0.3e1*my_piecewise3(_t10, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1);
  const double _t20 = (0.1e1 / (na * na * na * na));
  const double _t21 = 0.210e3/(na * na * na * na * POW_1_3(na));
  const double _t22 = (0.1e1 / (na * POW_1_3(na)));
  const double _t23 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t24 = _t22*params->omega/sqrt(M_PI);
  const double _t26 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = 0.8e1*_t26;
  double _hc0[6];
  lyp_t1(p, _t1, 0, _hc0);
  double _hc1[3];
  lyp_delta(p, _t1, _hc1);
  double _hc2[3];
  lyp_omega(p, _t1, _hc2);
  double _hc3[3];
  lypr_eta(p, _t1, _hc3);
  const double _t2 = _hc3[0]/(na * na * na);
  const double _t3 = _hc2[0]*gaa;
  const double _t7 = 0.7e1*_hc1[0] + 0.1e1;
  const double _t12 = _t11*(_hc1[0] - 0.45e2);
  const double _t15 = _t14*(_hc1[0] - 0.11e2);
  const double _t17 = -0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t11 - _t12*_t13 + _t13*_t15 + 0.30e2*_t16*_t9 + 0.10e2*_t7*_t9;
  const double _t18 = _t17*_t6;
  const double _t19 = _hc0[0]*_t5 + (0.1e1 / 0.720e3)*_hc2[0]*_t18 - 0.7e1 / 0.24e2*_t2*_t3;
  const double _t25 = _hc1[1]*_t20;

  const double zk = _t19*params->a;
  const double dF_dna = params->a*(_t19 + (0.1e1 / 0.2160e4)*na*(0.1440e4*_hc0[0]*_t24*params->m1*exp(-_t23*((params->m1) * (params->m1))) - 0.720e3*_hc0[3]*_t22*_t5 + 0.2e1*_hc2[0]*_t17*_t24*params->m2*exp(-_t23*((params->m2) * (params->m2))) + _hc2[1]*_hc3[0]*_t21*gaa - _hc2[1]*_t18*_t22 + 0.1890e4*_hc3[0]*_t20*_t3 + _hc3[1]*_t21*_t3 - 0.5e1*_t3*_t6*(-_t11*_t25 - _t12*_t27 + _t14*_t25 + _t15*_t27 + 0.48e2*_t16*_t26 + 0.14e2*_t25 + 0.16e2*_t26*_t7)));
  const double dF_dgaa = -0.1e1 / 0.144e3*_hc2[0]*na*params->a*(0.42e2*_t2 - _t6*_t8*(0.14e2*_hc1[0] - _t12 + _t15 + 0.6e1*_t16 + 0.2e1));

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * na * na));
  const double _t5 = _t1*params->omega;
  const double _t6 = erfc(_t5*params->m1);
  const double _t8 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t9 = my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t11*gaa;
  const double _t13 = 0.5e1*_t12;
  const double _t15 = my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t17 = 0.3e1*my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1;
  const double _t18 = _t17*_t9;
  const double _t21 = erfc(_t5*params->m2);
  const double _t24 = (0.1e1 / (na * na * na * na));
  const double _t27 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t30 = 0.210e3*gaa;
  const double _t33 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t37 = exp(-_t36*((params->m1) * (params->m1)));
  const double _t39 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t40 = _t39*params->omega;
  const double _t41 = _t40*params->m1;
  const double _t47 = exp(-_t36*((params->m2) * (params->m2)));
  const double _t49 = _t40*params->m2;
  const double _t52 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t53 = 0.8e1*_t52;
  const double _t57 = 0.5e1*gaa;
  const double _t60 = _t11*_t21;
  const double _t62 = 0.1260e4*gaa;
  const double _t65 = pow(na, -0.5e1);
  const double _t66 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t67 = 0.4620e4*_t66;
  const double _t68 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t71 = _t2*_t39*((params->omega) * (params->omega) * (params->omega));
  const double _t77 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t79 = 0.88e2*_t77;
  double _hc0[6];
  lyp_t1(p, _t1, 0, _hc0);
  double _hc1[3];
  lyp_delta(p, _t1, _hc1);
  double _hc2[3];
  lyp_omega(p, _t1, _hc2);
  double _hc3[3];
  lypr_eta(p, _t1, _hc3);
  const double _t3 = _hc2[0]*_hc3[0];
  const double _t4 = _t3*gaa;
  const double _t7 = _hc1[0] - 0.45e2;
  const double _t10 = _t7*_t9;
  const double _t14 = 0.7e1*_hc1[0] + 0.1e1;
  const double _t16 = _t15*(_hc1[0] - 0.11e2);
  const double _t19 = 0.10e2*_t12*_t14 + 0.30e2*_t12*_t18 + _t13*_t16 - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t9;
  const double _t20 = -_t10*_t13 + _t19;
  const double _t22 = _hc2[0]*_t21;
  const double _t23 = _hc0[0]*_t6 - 0.7e1 / 0.24e2*_t2*_t4 + (0.1e1 / 0.720e3)*_t20*_t22;
  const double _t25 = _t24*_t3;
  const double _t26 = _t25*gaa;
  const double _t28 = _hc2[0]*_hc3[1];
  const double _t29 = _t27*_t28;
  const double _t31 = _hc2[1]*_t27;
  const double _t32 = _hc3[0]*_t30;
  const double _t34 = _hc0[3]*_t6;
  const double _t35 = _t33*_t34;
  const double _t38 = _hc0[0]*_t37;
  const double _t42 = _t38*_t41;
  const double _t43 = _t33*_t42;
  const double _t44 = _hc2[1]*_t21;
  const double _t45 = _t20*_t33;
  const double _t46 = _t44*_t45;
  const double _t48 = _hc2[0]*_t47;
  const double _t50 = _t48*_t49;
  const double _t51 = _t45*_t50;
  const double _t54 = _hc1[1]*_t24;
  const double _t55 = 0.16e2*_t14*_t52 + _t15*_t54 + _t16*_t53 - _t54*_t9 + 0.14e2*_t54;
  const double _t56 = _t22*(-_t10*_t53 + 0.48e2*_t18*_t52 + _t55);
  const double _t58 = 0.42e2*_hc3[0];
  const double _t59 = 0.14e2*_hc1[0] - _t10 + _t16 + 0.6e1*_t18 + 0.2e1;
  const double _t61 = _hc2[0]*(_t2*_t58 - _t59*_t60);
  const double _t63 = -_t7*_t9;
  const double _t64 = 0.48e2*_t17*_t52*_t9 + _t53*_t63 + _t55;
  const double _t69 = _hc2[1]*gaa;
  const double _t72 = _t13*_t63 + _t19;
  const double _t73 = 0.4e1*_t72;
  const double _t74 = -_t33*_t64*gaa;
  const double _t75 = _hc1[1]*_t65;
  const double _t76 = _hc1[2]*_t66;
  const double _t78 = 0.20e2*_t75;
  const double _t80 = _t24*_t59;

  const double zk = _t23*params->a;
  const double dF_dna = params->a*(_t23 + (0.1e1 / 0.2160e4)*na*(0.1890e4*_t26 + _t29*_t30 + _t31*_t32 - 0.720e3*_t35 + 0.1440e4*_t43 - _t46 + 0.2e1*_t51 - _t56*_t57));
  const double dF_dgaa = -0.1e1 / 0.144e3*_t61*na*params->a;
  const double d2F_dna2 = (0.1e1 / 0.6480e4)*params->a*(_hc3[0]*_t31*_t62 - 0.30e2*_t22*_t64*gaa + 0.11340e5*_t26 + _t29*_t62 - 0.4320e4*_t35 + 0.8640e4*_t43 - 0.6e1*_t46 + 0.12e2*_t51 - na*(0.2880e4*_hc0[3]*_t11*_t37*_t41 - 0.720e3*_hc0[5]*_t11*_t6 + _hc2[0]*_hc3[2]*_t30*_t68 + _hc2[1]*_t11*_t47*_t49*_t73 + _hc2[2]*_t32*_t68 - _hc2[2]*_t60*_t72 + _hc3[0]*_t67*_t69 + 0.420e3*_hc3[1]*_t68*_t69 - _t22*_t57*(0.176e3*_t14*_t77 + _t15*_t76 + _t15*_t78 + _t16*_t79 + 0.528e3*_t18*_t77 + _t63*_t79 + 0.280e3*_t75 - _t76*_t9 + 0.14e2*_t76 - _t78*_t9) + _t28*_t67*gaa - 0.2880e4*_t34*_t70 - 0.2880e4*_t38*_t71*((params->m1) * (params->m1) * (params->m1)) + 0.22680e5*_t4*_t65 + 0.5760e4*_t42*_t70 - _t44*_t70*_t73 + 0.10e2*_t44*_t74 - _t48*_t71*_t73*((params->m2) * (params->m2) * (params->m2)) + 0.8e1*_t50*_t70*_t72 - 0.20e2*_t50*_t74));
  const double d2F_dna_dgaa = (0.1e1 / 0.432e3)*params->a*(-0.3e1*_t61 + na*(0.378e3*_t25 + 0.42e2*_t29 + _t31*_t58 - _t44*_t80 + 0.2e1*_t50*_t80 - _t56));
  const double d2F_dgaa2 = 0;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*params->omega;
  const double _t7 = (0.1e1 / (_t1 * _t1));
  const double _t8 = (_t3 * _t3)*_t7 - 0.1e1;
  const double _t9 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t10 = _t9*(gaa + 0.2e1*gab + gbb);
  const double _t11 = M_CBRT2;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = -_t4*(_t12 - 0.2e1*na) <= 0;
  const double _t14 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = 0.4e1*_t16*_t9;
  const double _t18 = my_piecewise3(_t13, _t14, _t15*_t17);
  const double _t19 = gaa/_t15;
  const double _t20 = _t18*_t19;
  const double _t21 = -_t4*(_t12 - 0.2e1*nb) <= 0;
  const double _t22 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = my_piecewise3(_t21, _t14, _t17*_t22);
  const double _t24 = gbb/_t22;
  const double _t25 = _t23*_t24;
  const double _t26 = _t11*(_t20 + _t25);
  const double _t27 = 0.5e1*_t8;
  const double _t28 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t29 = 0.8e1*_t16/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t30 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t31 = 0.4e1*_t7;
  double _hc0[6];
  lyp_t1(p, _t2, _t5, _hc0);
  double _hc1[3];
  lyp_delta(p, _t2, _hc1);
  double _hc2[3];
  lyp_omega(p, _t2, _hc2);
  double _hc3[3];
  lypr_eta(p, _t2, _hc3);

  const double zk = params->a*(_hc0[0]*erfc(_t6*params->m1) + (0.1e1 / 0.192e3)*_hc2[0]*_hc3[0]*_t2*_t8*(0.56e2*_t10 + _t11*_t20*(_t5 + 0.7e1) - _t11*_t25*(_t5 - 0.7e1) - 0.7e1*_t26) + (0.1e1 / 0.2880e4)*_hc2[0]*(-0.40e2*_t10*(_t8*(0.7e1*_hc1[0] - 0.47e2) - 0.48e2) - _t11*_t27*(_hc1[0] - 0.11e2)*(_t19*my_piecewise3(_t13, _t28, _t29*(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t24*my_piecewise3(_t21, _t28, _t29*(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + 0.30e2*_t11*(0.3e1*_t20*my_piecewise3(_t21, _t30, _t31*(nb * nb)) - 0.8e1*_t20 + 0.3e1*_t25*my_piecewise3(_t13, _t30, _t31*(na * na)) - 0.8e1*_t25) + _t26*_t27*(_hc1[0] - 0.45e2) + 0.432e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t8*(_t18 + _t23))*erfc(_t6*params->m2));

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
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*params->omega;
  const double _t7 = erfc(_t6*params->m1);
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = (_t3 * _t3)*_t8 - 0.1e1;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = 0.56e2*_t13;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = -_t4*(_t15 - 0.2e1*na) <= 0;
  const double _t17 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = _t18*_t19;
  const double _t21 = 0.4e1*_t13;
  const double _t22 = my_piecewise3(_t16, _t17, _t20*_t21);
  const double _t23 = (0.1e1 / (_t19));
  const double _t24 = _t23*gaa;
  const double _t25 = _t22*_t24;
  const double _t26 = M_CBRT2;
  const double _t27 = _t5 + 0.7e1;
  const double _t28 = _t26*_t27;
  const double _t29 = -_t4*(_t15 - 0.2e1*nb) <= 0;
  const double _t30 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t31 = _t18*_t30;
  const double _t32 = my_piecewise3(_t29, _t17, _t21*_t31);
  const double _t33 = (0.1e1 / (_t30));
  const double _t34 = _t33*gbb;
  const double _t35 = _t32*_t34;
  const double _t36 = _t5 - 0.7e1;
  const double _t37 = _t26*_t36;
  const double _t38 = _t25 + _t35;
  const double _t39 = 0.7e1*_t26;
  const double _t40 = _t12*_t14 + _t25*_t28 - _t35*_t37 - _t38*_t39;
  const double _t44 = 0.40e2*_t12;
  const double _t45 = _t22 + _t32;
  const double _t46 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t47 = (M_PI * M_CBRTPI);
  const double _t48 = _t46*_t47*_t9;
  const double _t50 = _t26*_t9;
  const double _t51 = 0.5e1*_t50;
  const double _t54 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t55 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t56 = _t18*_t55;
  const double _t57 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t58 = 0.8e1*_t57;
  const double _t59 = my_piecewise3(_t16, _t54, _t56*_t58);
  const double _t60 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t61 = _t18*_t60;
  const double _t62 = my_piecewise3(_t29, _t54, _t58*_t61);
  const double _t63 = _t24*_t59 + _t34*_t62;
  const double _t65 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t66 = (nb * nb);
  const double _t67 = 0.4e1*_t8;
  const double _t68 = my_piecewise3(_t29, _t65, _t66*_t67);
  const double _t69 = 0.3e1*_t68;
  const double _t70 = (na * na);
  const double _t71 = my_piecewise3(_t16, _t65, _t67*_t70);
  const double _t72 = 0.3e1*_t71;
  const double _t73 = 0.30e2*_t26;
  const double _t75 = erfc(_t6*params->m2);
  const double _t77 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t79 = _t5 - 0.1e1;
  const double _t80 = 0.3e1*_t4;
  const double _t82 = 0.2880e4*_t7;
  const double _t83 = (0.32e2 / 0.3e1)*_t57;
  const double _t84 = my_piecewise3(_t29, 0, -_t31*_t83);
  const double _t85 = _t34*_t84;
  const double _t86 = gaa/_t55;
  const double _t87 = _t22*_t86;
  const double _t88 = -_t4*na + 0.1e1;
  const double _t89 = (0.32e2 / 0.3e1)*_t13*_t18;
  const double _t90 = my_piecewise3(_t16, 0, _t88*_t89*(na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = _t24*_t90;
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t93 = 0.8e1*_t92;
  const double _t94 = 0.9e1*_t25;
  const double _t95 = 0.9e1*_t71;
  const double _t96 = 0.8e1*_t8;
  const double _t97 = 0.9e1*_t35;
  const double _t98 = 0.9e1*_t68;
  const double _t99 = _t77*_t9;
  const double _t102 = _t3*_t79;
  const double _t103 = _t102*_t8;
  const double _t105 = _t13*_t44;
  const double _t106 = (0.88e2 / 0.3e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t107 = 0.3e1*_t34;
  const double _t108 = (0.88e2 / 0.3e1)*_t57;
  const double _t109 = 0.3e1*_t24;
  const double _t111 = 0.3e1*_t85;
  const double _t112 = 0.8e1*_t87;
  const double _t113 = _t111 - _t112 + 0.3e1*_t91;
  const double _t114 = 0.1296e4*_t48;
  const double _t115 = 0.2592e4*_t45*_t46*_t47;
  const double _t116 = _t103*_t73;
  const double _t118 = _t12*_t57;
  const double _t121 = 0.448e3*_t118;
  const double _t122 = _t26*_t80;
  const double _t125 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t126 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t127 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t129 = (0.1e1 / 0.8640e4)*_t1;
  const double _t130 = _t5 + 0.1e1;
  const double _t131 = my_piecewise3(_t16, 0, -_t20*_t83);
  const double _t132 = _t131*_t24;
  const double _t133 = (0.1e1 / (_t60));
  const double _t134 = _t133*gbb;
  const double _t135 = _t134*_t32;
  const double _t136 = -_t4*nb + 0.1e1;
  const double _t137 = my_piecewise3(_t29, 0, _t136*_t89*(nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t138 = _t137*_t34;
  const double _t139 = _t130*_t3;
  const double _t140 = _t139*_t8;
  const double _t141 = _t107*_t137;
  const double _t142 = _t109*_t131 - 0.8e1*_t135 + _t141;
  const double _t143 = _t140*_t73;
  const double _t144 = _t22*_t23;
  const double _t150 = _t32*_t33;
  double _hc0[6];
  lyp_t1(p, _t2, _t5, _hc0);
  double _hc1[3];
  lyp_delta(p, _t2, _hc1);
  double _hc2[3];
  lyp_omega(p, _t2, _hc2);
  double _hc3[3];
  lypr_eta(p, _t2, _hc3);
  const double _t10 = _hc3[0]*_t9;
  const double _t11 = _t10*_t2;
  const double _t41 = _hc2[0]*_t40;
  const double _t42 = 0.7e1*_hc1[0] - 0.47e2;
  const double _t43 = _t42*_t9 - 0.48e2;
  const double _t49 = _hc1[0] - 0.45e2;
  const double _t52 = _t49*_t51;
  const double _t53 = _hc1[0] - 0.11e2;
  const double _t64 = _t53*_t63;
  const double _t74 = -_t13*_t43*_t44 + _t38*_t52 + 0.432e3*_t45*_t48 - _t51*_t64 + _t73*(_t25*_t69 - 0.8e1*_t25 + _t35*_t72 - 0.8e1*_t35);
  const double _t76 = _hc0[0]*_t7 + (0.1e1 / 0.2880e4)*_hc2[0]*_t74*_t75 + (0.1e1 / 0.192e3)*_t11*_t41;
  const double _t78 = _hc0[3]*_t77;
  const double _t81 = _hc0[1]*_t80;
  const double _t100 = _hc1[1]*_t99;
  const double _t101 = 0.7e1*_t100;
  const double _t104 = 0.6e1*_t42;
  const double _t110 = _t51*_t53;
  const double _t117 = _t38*_t49;
  const double _t119 = 0.5e1*_t100*_t26;
  const double _t120 = 0.320e3*_t118*_t43 - _t119*_t38 + _t119*_t63;
  const double _t123 = 0.90e2*_hc3[0]*_t41/(_t1 * _t1 * POW_1_3(_t1));
  const double _t124 = 0.15e2*_t41;
  const double _t128 = -0.5760e4*_hc0[0]*_t126*_t77*params->m1*params->omega*exp(-_t127*((params->m1) * (params->m1))) - 0.2e1*_hc2[0]*_t126*_t74*_t77*params->m2*params->omega*exp(-_t127*((params->m2) * (params->m2))) + 0.15e2*_hc2[1]*_t10*_t125*_t40 + _hc2[1]*_t74*_t75*_t77 + _hc3[0]*_t124*_t99 + _hc3[1]*_t124*_t125*_t9;
  const double _t145 = 0.3e1*_t11;
  const double _t146 = 0.8e1*_t13*(_t42*_t9 - 0.48e2);
  const double _t147 = _t50*_t53;
  const double _t148 = _hc2[0]*_t1*params->a;
  const double _t149 = (0.1e1 / 0.576e3)*_t148;

  const double zk = _t76*params->a;
  const double dF_dna = params->a*(_t129*(0.15e2*_hc2[0]*_hc3[0]*_t2*_t9*(-_t111*_t37 - _t112*_t28 - _t113*_t39 - _t121 - _t122*_t25*_t79 + 0.3e1*_t23*_t26*_t27*_t90*gaa + 0.3e1*_t26*_t32*_t33*_t4*_t79*gbb) + _hc2[0]*_t75*(-_t103*_t115 + _t105*(_t101 + _t103*_t104) - _t110*(_t107*my_piecewise3(_t29, 0, -_t106*_t61) + _t109*my_piecewise3(_t16, 0, _t108*_t20*_t88) - 0.8e1*_t59*_t86) + _t113*_t52 + _t114*(_t84 + _t90) - _t116*_t117 + _t116*_t64 + _t120 + _t73*(-0.24e2*_t68*_t87 + _t85*_t95 - 0.24e2*_t85 + 0.64e2*_t87 + _t91*_t98 - 0.24e2*_t91 + _t94*my_piecewise3(_t29, 0, -_t66*_t93) + _t97*my_piecewise3(_t16, 0, _t88*_t96*na))) - _t102*_t123 - _t128 - _t82*(_t78 + _t79*_t81)) + _t76);
  const double dF_dnb = params->a*(_t129*(0.15e2*_hc2[0]*_hc3[0]*_t2*_t9*(-_t121 - _t122*_t130*_t25 + 0.3e1*_t130*_t26*_t32*_t33*_t4*gbb + 0.3e1*_t131*_t23*_t26*_t27*gaa + 0.8e1*_t133*_t26*_t32*_t36*gbb - _t141*_t37 - _t142*_t39) + _hc2[0]*_t75*(_t105*(_t101 + _t104*_t140) - _t110*(_t107*my_piecewise3(_t29, 0, _t108*_t136*_t31) + _t109*my_piecewise3(_t16, 0, -_t106*_t56) - 0.8e1*_t134*_t62) + _t114*(_t131 + _t137) - _t115*_t140 - _t117*_t143 + _t120 + _t142*_t52 + _t143*_t64 + _t73*(_t132*_t98 - 0.24e2*_t132 - 0.24e2*_t135*_t71 + 0.64e2*_t135 + _t138*_t95 - 0.24e2*_t138 + _t94*my_piecewise3(_t29, 0, _t136*_t96*nb) + _t97*my_piecewise3(_t16, 0, -_t70*_t93))) - _t123*_t139 - _t128 - _t82*(_t130*_t81 + _t78)) + _t76);
  const double dF_dgaa = _t149*(_t145*(_t14 + _t144*_t28 - _t144*_t39) + _t75*(-_t146 - _t147*_t23*_t59 + _t22*_t23*_t26*_t49*_t9 + 0.6e1*_t22*_t23*_t26*(_t69 - 0.8e1)));
  const double dF_dgab = -0.1e1 / 0.36e2*_t148*(-0.21e2*_t10*_t92 + _t13*_t43*_t75);
  const double dF_dgbb = _t149*(_t145*(_t14 - _t150*_t26*_t36 - _t150*_t39) + _t75*(-_t146 - _t147*_t33*_t62 + _t26*_t32*_t33*_t49*_t9 + 0.6e1*_t26*_t32*_t33*(_t72 - 0.8e1)));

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
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*params->omega;
  const double _t7 = erfc(_t6*params->m1);
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t10 = 0.56e2*_t9;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t11 - 0.2e1*na;
  const double _t13 = -_t12*_t4 <= 0;
  const double _t14 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = _t15*_t16;
  const double _t18 = 0.4e1*_t9;
  const double _t19 = _t17*_t18;
  const double _t20 = my_piecewise3(_t13, _t14, _t19);
  const double _t21 = (0.1e1 / (_t16));
  const double _t22 = _t21*gaa;
  const double _t23 = _t20*_t22;
  const double _t24 = M_CBRT2;
  const double _t25 = _t5 + 0.7e1;
  const double _t26 = _t24*_t25;
  const double _t27 = _t11 - 0.2e1*nb;
  const double _t28 = -_t27*_t4 <= 0;
  const double _t29 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = _t15*_t29;
  const double _t31 = _t18*_t30;
  const double _t32 = my_piecewise3(_t28, _t14, _t31);
  const double _t33 = (0.1e1 / (_t29));
  const double _t34 = _t33*gbb;
  const double _t35 = _t32*_t34;
  const double _t36 = _t5 - 0.7e1;
  const double _t37 = _t24*_t36;
  const double _t38 = _t23 + _t35;
  const double _t39 = 0.7e1*_t24;
  const double _t40 = _t10*_t8 + _t23*_t26 - _t35*_t37 - _t38*_t39;
  const double _t41 = (0.1e1 / (_t1 * _t1));
  const double _t42 = (_t3 * _t3);
  const double _t43 = _t41*_t42;
  const double _t44 = _t43 - 0.1e1;
  const double _t50 = 0.40e2*_t8;
  const double _t51 = _t20 + _t32;
  const double _t52 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t53 = (M_PI * M_CBRTPI);
  const double _t54 = _t52*_t53;
  const double _t55 = _t44*_t54;
  const double _t57 = _t24*_t44;
  const double _t58 = 0.5e1*_t57;
  const double _t61 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t62 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t63 = _t15*_t62;
  const double _t64 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t65 = 0.8e1*_t64;
  const double _t66 = my_piecewise3(_t13, _t61, _t63*_t65);
  const double _t67 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t68 = _t15*_t67;
  const double _t69 = my_piecewise3(_t28, _t61, _t65*_t68);
  const double _t70 = _t22*_t66 + _t34*_t69;
  const double _t72 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t73 = (nb * nb);
  const double _t74 = 0.4e1*_t41;
  const double _t75 = my_piecewise3(_t28, _t72, _t73*_t74);
  const double _t76 = 0.3e1*_t75;
  const double _t77 = (na * na);
  const double _t78 = my_piecewise3(_t13, _t72, _t74*_t77);
  const double _t79 = 0.3e1*_t78;
  const double _t80 = 0.30e2*_t24;
  const double _t82 = erfc(_t6*params->m2);
  const double _t85 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t87 = _t5 - 0.1e1;
  const double _t88 = 0.3e1*_t4;
  const double _t91 = 0.2880e4*_t7;
  const double _t92 = (0.32e2 / 0.3e1)*_t64;
  const double _t93 = -_t30*_t92;
  const double _t94 = my_piecewise3(_t28, 0, _t93);
  const double _t95 = _t34*_t94;
  const double _t96 = (0.1e1 / (_t62));
  const double _t97 = _t96*gaa;
  const double _t98 = _t20*_t97;
  const double _t99 = _t4*na;
  const double _t100 = 0.1e1 - _t99;
  const double _t101 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t102 = _t15*_t9;
  const double _t103 = (0.32e2 / 0.3e1)*_t102;
  const double _t104 = _t100*_t101*_t103;
  const double _t105 = my_piecewise3(_t13, 0, _t104);
  const double _t106 = 0.24e2*_t105;
  const double _t107 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t108 = 0.8e1*_t107;
  const double _t109 = my_piecewise3(_t28, 0, -_t108*_t73);
  const double _t110 = 0.9e1*_t109;
  const double _t111 = 0.9e1*_t78;
  const double _t112 = 0.24e2*_t75;
  const double _t113 = 0.8e1*_t41;
  const double _t114 = my_piecewise3(_t13, 0, _t100*_t113*na);
  const double _t115 = 0.9e1*_t35;
  const double _t116 = 0.9e1*_t75;
  const double _t117 = _t105*_t116;
  const double _t118 = 0.7e1*_t44;
  const double _t121 = _t3*_t87;
  const double _t122 = 0.6e1*_t41;
  const double _t125 = _t50*_t9;
  const double _t126 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t127 = (0.88e2 / 0.3e1)*_t126;
  const double _t128 = my_piecewise3(_t28, 0, -_t127*_t68);
  const double _t129 = 0.3e1*_t34;
  const double _t130 = 0.8e1*_t97;
  const double _t131 = (0.88e2 / 0.3e1)*_t64;
  const double _t132 = my_piecewise3(_t13, 0, _t100*_t131*_t17);
  const double _t133 = 0.3e1*_t132;
  const double _t134 = _t128*_t129 - _t130*_t66 + _t133*_t22;
  const double _t136 = 0.3e1*_t95;
  const double _t137 = 0.8e1*_t98;
  const double _t138 = 0.3e1*_t105;
  const double _t139 = _t136 - _t137 + _t138*_t22;
  const double _t140 = _t105 + _t94;
  const double _t141 = 0.1296e4*_t55;
  const double _t142 = _t121*_t41;
  const double _t143 = _t51*_t54;
  const double _t144 = 0.2592e4*_t143;
  const double _t146 = _t142*_t80;
  const double _t148 = 0.320e3*_t8;
  const double _t152 = 0.448e3*_t64;
  const double _t153 = _t152*_t8;
  const double _t154 = _t87*_t88;
  const double _t155 = 0.3e1*_t105*_t21*_t24*_t25*gaa - _t136*_t37 - _t137*_t26 - _t139*_t39 - _t153 - _t154*_t23*_t24 + 0.3e1*_t24*_t32*_t33*_t4*_t87*gbb;
  const double _t156 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t157 = _t156*_t40;
  const double _t164 = 0.15e2*_t40;
  const double _t169 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t170 = _t164*_t169;
  const double _t172 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t173 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t174 = exp(-_t173*((params->m1) * (params->m1)));
  const double _t175 = exp(-_t173*((params->m2) * (params->m2)));
  const double _t177 = (0.1e1 / 0.8640e4)*_t1;
  const double _t178 = _t5 + 0.1e1;
  const double _t180 = -_t17*_t92;
  const double _t181 = my_piecewise3(_t13, 0, _t180);
  const double _t182 = _t181*_t22;
  const double _t183 = (0.1e1 / (_t67));
  const double _t184 = _t183*gbb;
  const double _t185 = _t184*_t32;
  const double _t186 = _t4*nb;
  const double _t187 = 0.1e1 - _t186;
  const double _t188 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t189 = _t103*_t187*_t188;
  const double _t190 = my_piecewise3(_t28, 0, _t189);
  const double _t191 = 0.24e2*_t190;
  const double _t192 = my_piecewise3(_t13, 0, -_t108*_t77);
  const double _t193 = 0.9e1*_t192;
  const double _t194 = 0.24e2*_t78;
  const double _t195 = my_piecewise3(_t28, 0, _t113*_t187*nb);
  const double _t196 = 0.9e1*_t23;
  const double _t197 = _t111*_t190;
  const double _t198 = _t178*_t3;
  const double _t200 = my_piecewise3(_t13, 0, -_t127*_t63);
  const double _t201 = 0.3e1*_t22;
  const double _t202 = 0.8e1*_t184;
  const double _t203 = my_piecewise3(_t28, 0, _t131*_t187*_t30);
  const double _t204 = 0.3e1*_t203;
  const double _t205 = _t200*_t201 - _t202*_t69 + _t204*_t34;
  const double _t206 = 0.3e1*_t190;
  const double _t207 = _t206*_t34;
  const double _t208 = 0.3e1*_t182 - 0.8e1*_t185 + _t207;
  const double _t209 = _t181 + _t190;
  const double _t210 = _t198*_t41;
  const double _t211 = _t210*_t80;
  const double _t213 = _t178*_t88;
  const double _t214 = -_t153 + 0.3e1*_t178*_t24*_t32*_t33*_t4*gbb + 0.3e1*_t181*_t21*_t24*_t25*gaa + 0.8e1*_t183*_t24*_t32*_t36*gbb - _t207*_t37 - _t208*_t39 - _t213*_t23*_t24;
  const double _t215 = _t20*_t21;
  const double _t216 = _t10 + _t215*_t26 - _t215*_t39;
  const double _t219 = -_t44;
  const double _t220 = 0.8e1*_t9;
  const double _t222 = _t21*_t24;
  const double _t232 = _t32*_t33;
  const double _t233 = -_t36;
  const double _t234 = _t232*_t24;
  const double _t235 = _t10 - _t232*_t39 + _t233*_t234;
  const double _t236 = _t24*_t33;
  const double _t241 = 0.4e1*_t156;
  const double _t243 = -_t87;
  const double _t244 = 0.18e2*_t41;
  const double _t247 = -_t3*_t4;
  const double _t250 = _t243*_t88;
  const double _t251 = (0.352e3 / 0.9e1)*_t126;
  const double _t252 = my_piecewise3(_t28, 0, _t251*_t30);
  const double _t253 = _t252*_t34;
  const double _t254 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t255 = _t20*_t254;
  const double _t256 = _t105*_t97;
  const double _t257 = _t41*_t77;
  const double _t258 = (0.32e2 / 0.9e1)*_t102;
  const double _t259 = my_piecewise3(_t13, 0, _t258*(POW_1_3(na) * POW_1_3(na))*(0.11e2*_t257 - 0.16e2*_t99 + 0.5e1));
  const double _t260 = _t22*_t259;
  const double _t261 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t262 = 0.24e2*_t261;
  const double _t263 = 0.27e2*_t23;
  const double _t264 = 0.27e2*_t78;
  const double _t265 = _t105*_t22;
  const double _t266 = 0.27e2*_t35;
  const double _t267 = 0.27e2*_t75;
  const double _t268 = 0.4e1*_t5;
  const double _t269 = 0.3e1*_t43;
  const double _t270 = _t269 + 0.1e1;
  const double _t271 = -_t268 + _t270;
  const double _t273 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t280 = 0.640e3*_t8;
  const double _t281 = 0.9e1*_t253;
  const double _t282 = 0.88e2*_t255;
  const double _t283 = 0.48e2*_t256;
  const double _t284 = 0.9e1*_t260;
  const double _t285 = _t281 + _t282 - _t283 + _t284;
  const double _t286 = (0.1232e4 / 0.9e1)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t287 = 0.9e1*_t34;
  const double _t288 = 0.11e2*_t99;
  const double _t289 = _t15*_t64;
  const double _t290 = _t101*_t289;
  const double _t291 = 0.9e1*_t22;
  const double _t294 = 0.90e2*_t24;
  const double _t295 = _t24*_t70;
  const double _t297 = 0.60e2*_t24;
  const double _t298 = _t140*_t54;
  const double _t299 = _t126*_t8;
  const double _t305 = 0.30e2*_t155;
  const double _t306 = _t169*_t305;
  const double _t307 = 0.4928e4*_t299;
  const double _t308 = _t24*_t87;
  const double _t309 = _t308*_t4;
  const double _t310 = 0.18e2*_t309;
  const double _t311 = _t244*_t308;
  const double _t314 = _t172*params->omega;
  const double _t315 = _t314*_t85;
  const double _t316 = _t174*_t315*params->m1;
  const double _t320 = _t155*_t156;
  const double _t321 = _t273*_t40;
  const double _t322 = _t121*_t64;
  const double _t323 = 0.180e3*_t322;
  const double _t330 = _t315*params->m2;
  const double _t332 = _t107*_t164;
  const double _t334 = 0.90e2*_t40;
  const double _t335 = _t334*_t9;
  const double _t337 = _t156*_t314;
  const double _t338 = _t107*_t172*((params->omega) * (params->omega) * (params->omega));
  const double _t343 = _t169*_t334;
  const double _t345 = (0.1e1 / 0.25920e5)*params->a;
  const double _t347 = 0.18e2*_t3;
  const double _t348 = _t107*_t347;
  const double _t350 = _t181*_t97;
  const double _t351 = _t184*_t94;
  const double _t352 = my_piecewise3(_t13, 0, (0.32e2 / 0.9e1)*_t290*(_t288 - 0.8e1));
  const double _t353 = _t22*_t352;
  const double _t354 = 0.11e2*_t186;
  const double _t355 = _t188*_t289;
  const double _t356 = my_piecewise3(_t28, 0, (0.32e2 / 0.9e1)*_t355*(_t354 - 0.8e1));
  const double _t357 = _t34*_t356;
  const double _t358 = _t195*_t20;
  const double _t359 = _t114*_t32;
  const double _t360 = _t105*_t291;
  const double _t361 = _t190*_t287;
  const double _t362 = _t269 - 0.1e1;
  const double _t363 = -_t362;
  const double _t366 = 0.8e1*_t181;
  const double _t367 = 0.8e1*_t94;
  const double _t368 = _t129*_t356 - _t184*_t367 + _t201*_t352 - _t366*_t97;
  const double _t369 = (0.88e2 / 0.9e1)*_t126;
  const double _t370 = _t363*_t41;
  const double _t371 = _t294*_t370;
  const double _t372 = _t38*_t80;
  const double _t373 = _t70*_t80;
  const double _t375 = _t209*_t54;
  const double _t378 = 0.15e2*_t169;
  const double _t381 = _t24*_t348;
  const double _t382 = _t178*_t24;
  const double _t383 = _t382*_t4;
  const double _t384 = 0.21e2*_t24;
  const double _t387 = _t156*_t214;
  const double _t388 = _t273*_t334;
  const double _t390 = _t198*_t64;
  const double _t395 = my_piecewise3(_t13, 0, _t17*_t251);
  const double _t396 = _t22*_t395;
  const double _t397 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t398 = _t32*_t397;
  const double _t399 = _t184*_t190;
  const double _t400 = _t41*_t73;
  const double _t401 = my_piecewise3(_t28, 0, _t258*(POW_1_3(nb) * POW_1_3(nb))*(-0.16e2*_t186 + 0.11e2*_t400 + 0.5e1));
  const double _t402 = _t34*_t401;
  const double _t403 = _t268 + _t270;
  const double _t404 = 0.88e2*_t398;
  const double _t405 = _t287*_t401;
  const double _t406 = _t291*_t395 - 0.48e2*_t399 + _t404 + _t405;
  const double _t407 = 0.30e2*_t214;
  const double _t408 = _t169*_t407;
  const double _t410 = 0.180e3*_t390;
  const double _t413 = (0.1e1 / (na));
  const double _t414 = _t20*_t413;
  const double _t417 = 0.8e1*_t413;
  const double _t418 = _t215*_t24;
  const double _t419 = _t121*_t122;
  const double _t421 = _t222*_t66;
  const double _t430 = -_t12*_t4 <= 0;
  const double _t431 = my_piecewise3(_t430, _t14, _t19);
  const double _t441 = (0.1e1 / 0.1728e4)*params->a;
  const double _t445 = 0.126e3/pow(_t1, 0.5e1);
  const double _t447 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t449 = (0.1e1 / 0.108e3)*params->a;
  const double _t451 = 0.3e1*_t236;
  const double _t452 = _t236*_t69;
  const double _t454 = -_t27*_t4 <= 0;
  const double _t455 = my_piecewise3(_t454, 0, _t93);
  const double _t456 = my_piecewise3(_t454, _t14, _t31);
  const double _t459 = _t122*_t198;
  const double _t464 = _t21*my_piecewise3(_t430, 0, _t180);
  const double _t466 = (0.1e1 / (nb));
  const double _t467 = _t32*_t466;
  const double _t468 = 0.8e1*_t466;
  double _hc0[6];
  lyp_t1(p, _t2, _t5, _hc0);
  double _hc1[3];
  lyp_delta(p, _t2, _hc1);
  double _hc2[3];
  lyp_omega(p, _t2, _hc2);
  double _hc3[3];
  lypr_eta(p, _t2, _hc3);
  const double _t45 = _hc3[0]*_t44;
  const double _t46 = _t2*_t45;
  const double _t47 = _hc2[0]*_t46;
  const double _t48 = 0.7e1*_hc1[0] - 0.47e2;
  const double _t49 = _t44*_t48 - 0.48e2;
  const double _t56 = _hc1[0] - 0.45e2;
  const double _t59 = _t56*_t58;
  const double _t60 = _hc1[0] - 0.11e2;
  const double _t71 = _t60*_t70;
  const double _t81 = _t38*_t59 - _t49*_t50*_t9 + 0.432e3*_t51*_t55 - _t58*_t71 + _t80*(_t23*_t76 - 0.8e1*_t23 + _t35*_t79 - 0.8e1*_t35);
  const double _t83 = _hc2[0]*_t82;
  const double _t84 = _hc0[0]*_t7 + (0.1e1 / 0.192e3)*_t40*_t47 + (0.1e1 / 0.2880e4)*_t81*_t83;
  const double _t86 = _hc0[3]*_t85;
  const double _t89 = _hc0[1]*_t88;
  const double _t90 = _t86 + _t87*_t89;
  const double _t119 = _hc1[1]*_t85;
  const double _t120 = _t118*_t119;
  const double _t123 = _t122*_t48;
  const double _t124 = _t120 + _t121*_t123;
  const double _t135 = _t58*_t60;
  const double _t145 = _t38*_t56;
  const double _t147 = _t49*_t64;
  const double _t149 = _t119*_t58;
  const double _t150 = _t147*_t148 - _t149*_t38 + _t149*_t70;
  const double _t151 = _t124*_t125 - _t134*_t135 + _t139*_t59 + _t140*_t141 - _t142*_t144 - _t145*_t146 + _t146*_t71 + _t150 + _t80*(-_t106*_t22 + _t110*_t23 + _t111*_t95 - _t112*_t98 + _t114*_t115 + _t117*_t22 - 0.24e2*_t95 + 0.64e2*_t98);
  const double _t158 = _hc2[0]*_hc3[0];
  const double _t159 = _t157*_t158;
  const double _t160 = 0.90e2*_t159;
  const double _t161 = _t81*_t82;
  const double _t162 = _hc2[1]*_t85;
  const double _t163 = _t161*_t162;
  const double _t165 = _hc2[0]*_t45;
  const double _t166 = _t165*_t85;
  const double _t167 = _hc2[0]*_t44;
  const double _t168 = _hc3[1]*_t167;
  const double _t171 = _hc2[1]*_t45;
  const double _t176 = -0.5760e4*_hc0[0]*_t172*_t174*_t85*params->m1*params->omega - 0.2e1*_hc2[0]*_t172*_t175*_t81*_t85*params->m2*params->omega + _t163 + _t164*_t166 + _t168*_t170 + _t170*_t171;
  const double _t179 = _t178*_t89 + _t86;
  const double _t199 = _t120 + _t123*_t198;
  const double _t212 = _t125*_t199 - _t135*_t205 + _t141*_t209 - _t144*_t210 - _t145*_t211 + _t150 + _t208*_t59 + _t211*_t71 + _t80*(_t116*_t182 - 0.24e2*_t182 - _t185*_t194 + 0.64e2*_t185 - _t191*_t34 + _t193*_t35 + _t195*_t196 + _t197*_t34);
  const double _t217 = 0.3e1*_t46;
  const double _t218 = -_t48;
  const double _t221 = _t220*(_t218*_t219 - 0.48e2);
  const double _t223 = _t44*_t60;
  const double _t224 = _t222*_t223;
  const double _t225 = _t20*_t21*_t24*_t44*_t56 + 0.6e1*_t20*_t21*_t24*(_t76 - 0.8e1) - _t221 - _t224*_t66;
  const double _t226 = _t225*_t82;
  const double _t227 = _t216*_t217 + _t226;
  const double _t228 = _hc2[0]*_t1*params->a;
  const double _t229 = (0.1e1 / 0.576e3)*_t228;
  const double _t230 = 0.21e2*_t45;
  const double _t231 = -_t107*_t230 + _t49*_t82*_t9;
  const double _t237 = _t223*_t236;
  const double _t238 = -_t221 - _t237*_t69 + _t24*_t32*_t33*_t44*_t56 + 0.6e1*_t24*_t32*_t33*(_t79 - 0.8e1);
  const double _t239 = _t238*_t82;
  const double _t240 = _t217*_t235 + _t239;
  const double _t242 = _hc0[3]*_t241;
  const double _t245 = _hc0[1]*_t244;
  const double _t246 = _hc0[5]*_t85;
  const double _t248 = _hc0[4]*_t88;
  const double _t249 = _hc0[4]*_t85;
  const double _t272 = _t244*_t48;
  const double _t274 = _hc1[1]*_t273;
  const double _t275 = _t121*_t274;
  const double _t276 = _hc1[2]*_t9;
  const double _t277 = _hc1[1]*_t156*_t44;
  const double _t278 = _t118*_t276 + 0.28e2*_t277;
  const double _t279 = _t124*_t64;
  const double _t292 = _t119*_t57;
  const double _t293 = 0.10e2*_t292;
  const double _t296 = _t139*_t56;
  const double _t300 = 0.20e2*_t277;
  const double _t301 = _t276*_t58;
  const double _t302 = -_t24*_t300*_t38 + _t295*_t300 + 0.3520e4*_t299*_t49 - _t301*_t38 + _t301*_t70;
  const double _t303 = _t162*_t82;
  const double _t304 = _t151*_t303;
  const double _t312 = 0.15e2*_t47;
  const double _t313 = 0.270e3*_t159;
  const double _t317 = _t316*_t90;
  const double _t318 = _t121*_t158;
  const double _t319 = 0.180e3*_t318;
  const double _t324 = _hc2[0]*_hc3[1];
  const double _t325 = _t324*_t40;
  const double _t326 = _hc2[1]*_t40;
  const double _t327 = _hc3[0]*_t326;
  const double _t328 = _hc2[0]*_t175;
  const double _t329 = 0.4e1*_t328;
  const double _t331 = _t151*_t330;
  const double _t333 = _hc3[1]*_t44;
  const double _t336 = _hc0[0]*_t174;
  const double _t339 = _t175*_t81*params->m2;
  const double _t340 = -0.8e1*_hc2[0]*_t337*_t339 + _hc2[1]*_t161*_t241 - _hc2[1]*_t18*_t314*_t339 + _hc2[2]*_t161*_t9 + _hc2[2]*_t332*_t45 + _hc3[2]*_t167*_t332 + 0.30e2*_t107*_t326*_t333 + 0.60e2*_t157*_t165 + _t168*_t335 + _t171*_t335 + _t329*_t338*_t81*((params->m2) * (params->m2) * (params->m2)) - 0.23040e5*_t336*_t337*params->m1 + 0.11520e5*_t336*_t338*((params->m1) * (params->m1) * (params->m1));
  const double _t341 = _t7*_t90;
  const double _t342 = 0.540e3*_t159;
  const double _t344 = -0.34560e5*_hc0[0]*_t172*_t174*_t85*params->m1*params->omega - 0.12e2*_hc2[0]*_t172*_t175*_t81*_t85*params->m2*params->omega + 0.6e1*_t163 + _t166*_t334 + _t168*_t343 + _t171*_t343;
  const double _t346 = _hc0[2]*_t213 + _t249;
  const double _t349 = _t242 + _t85*(_t178*_t248 + _t246);
  const double _t364 = _t198*_t274;
  const double _t365 = _t199*_t64;
  const double _t374 = _t208*_t56;
  const double _t376 = _t212*_t303;
  const double _t377 = 0.15e2*_t166;
  const double _t379 = _t168*_t378;
  const double _t380 = _t171*_t378;
  const double _t385 = _t179*_t316;
  const double _t386 = _t158*_t198;
  const double _t389 = _t324*_t334;
  const double _t391 = 0.90e2*_t327;
  const double _t392 = 0.2e1*_t328;
  const double _t393 = _t212*_t330;
  const double _t394 = _t179*_t7;
  const double _t409 = 0.180e3*_t386;
  const double _t411 = 0.3e1*_hc2[0];
  const double _t412 = _t227*_t411;
  const double _t415 = _t44*_t56;
  const double _t416 = _t222*_t415;
  const double _t420 = _t419*_t56;
  const double _t422 = _t419*_t60;
  const double _t423 = 0.7e1*_t119*_t219;
  const double _t424 = _t122*_t218;
  const double _t425 = _t423 + _t424*(_t4*_t42 - na + nb);
  const double _t426 = 0.64e2*_t147;
  const double _t427 = -_t220*_t425 + _t426;
  const double _t428 = _t119*_t44;
  const double _t429 = -_t215*_t292 + _t421*_t428;
  const double _t432 = _t411*_t46;
  const double _t433 = _t156*_t158*_t347;
  const double _t434 = _t433*_t87;
  const double _t435 = _t216*_t411;
  const double _t436 = _t45*_t85;
  const double _t437 = _t169*_t333;
  const double _t438 = 0.3e1*_t169*_t171;
  const double _t439 = _t330*_t392;
  const double _t440 = _t162*_t226 + _t216*_t438 - _t225*_t439 + _t435*_t436 + _t435*_t437;
  const double _t442 = _t231*_t411;
  const double _t443 = -0.8e1*_t4*_t49;
  const double _t444 = _t83*_t9;
  const double _t446 = _t261*_t49;
  const double _t448 = _hc2[1]*_t230*_t447 - _hc2[1]*_t446*_t82 + 0.189e3*_t165*_t261 + 0.21e2*_t168*_t447 + _t314*_t392*_t446*params->m2;
  const double _t450 = _t240*_t411;
  const double _t453 = -_t234*_t428 + _t428*_t452;
  const double _t457 = _t235*_t411;
  const double _t458 = _t162*_t239 + _t235*_t438 - _t238*_t439 + _t436*_t457 + _t437*_t457;
  const double _t460 = _t459*_t56;
  const double _t461 = _t459*_t60;
  const double _t462 = _t198*_t424 + _t423;
  const double _t463 = -_t220*_t462 + _t426;
  const double _t465 = _t178*_t433;

  const double zk = _t84*params->a;
  const double dF_dna = params->a*(_t177*(0.15e2*_hc2[0]*_hc3[0]*_t155*_t2*_t44 + _hc2[0]*_t151*_t82 - _t121*_t160 - _t176 - _t90*_t91) + _t84);
  const double dF_dnb = params->a*(_t177*(0.15e2*_hc2[0]*_hc3[0]*_t2*_t214*_t44 + _hc2[0]*_t212*_t82 - _t160*_t198 - _t176 - _t179*_t91) + _t84);
  const double dF_dgaa = _t227*_t229;
  const double dF_dgab = -0.1e1 / 0.36e2*_t228*_t231;
  const double dF_dgbb = _t229*_t240;
  const double d2F_dna2 = _t345*(0.90e2*_hc2[0]*_hc3[0]*_t155*_t2*_t44 + 0.6e1*_hc2[0]*_t151*_t82 + _t1*(-_t166*_t305 - _t168*_t306 - _t171*_t306 + _t271*_t313 - 0.2e1*_t304 + _t312*(_t23*_t311 + _t26*_t282 - _t26*_t283 + _t26*_t284 - _t265*_t310 - _t281*_t37 - _t285*_t39 + _t307 + 0.48e2*_t309*_t98 + _t310*_t95 - _t311*_t35) - 0.11520e5*_t317 - _t319*_t320 + _t319*_t321 + _t323*_t325 + _t323*_t327 + _t329*_t331 + _t340 + _t83*(0.10e2*_hc1[1]*_t134*_t24*_t44*_t85 + 0.60e2*_hc1[1]*_t24*_t273*_t3*_t38*_t87 - _t125*(_t271*_t272 + 0.84e2*_t275 + _t278) + 0.60e2*_t134*_t24*_t3*_t41*_t60*_t87 - _t135*(-0.48e2*_t132*_t97 + 0.88e2*_t254*_t66 + _t287*my_piecewise3(_t28, 0, _t286*_t68) + _t291*my_piecewise3(_t13, 0, (0.176e3 / 0.9e1)*_t290*(0.7e1*_t257 - _t288 + 0.4e1))) - _t139*_t293 - _t142*_t296*_t297 - 0.15552e5*_t142*_t298 + 0.90e2*_t24*_t271*_t38*_t41*_t56 + 0.5e1*_t24*_t285*_t44*_t56 + 0.30e2*_t24*(0.54e2*_t109*_t265 - 0.144e3*_t109*_t98 + 0.54e2*_t114*_t95 + _t253*_t264 - 0.72e2*_t253 + 0.264e3*_t255*_t75 - 0.704e3*_t255 - 0.144e3*_t256*_t75 + 0.384e3*_t256 + _t260*_t267 - 0.72e2*_t260 + _t263*my_piecewise3(_t28, 0, _t262*_t73) + _t266*my_piecewise3(_t13, 0, _t113*(0.3e1*_t257 - 0.4e1*_t99 + 0.1e1))) - _t271*_t294*_t41*_t71 + 0.7776e4*_t271*_t41*_t51*_t52*_t53 - 0.60e2*_t275*_t295 - _t279*_t280 - _t302 + 0.3888e4*_t44*_t52*_t53*(_t252 + _t259)) - _t91*(-_t242 + _t243*_t245 - _t250*(_hc0[2]*_t250 - _t249) + _t85*(-_t246 + _t248*(_t247 + 0.1e1)))) - _t121*_t342 - 0.17280e5*_t341 - _t344);
  const double d2F_dna_dnb = _t345*(0.45e2*_hc2[0]*_hc3[0]*_t155*_t2*_t44 + 0.45e2*_hc2[0]*_hc3[0]*_t2*_t214*_t44 + 0.3e1*_hc2[0]*_t151*_t82 + 0.3e1*_hc2[0]*_t212*_t82 + _t1*(-_t155*_t377 - _t155*_t379 - _t155*_t380 - _t214*_t377 - _t214*_t379 - _t214*_t380 - _t304 + _t312*(-0.9e1*_t182*_t309 - 0.24e2*_t185*_t309 + _t23*_t381 + _t26*_t291*_t352 - 0.24e2*_t26*_t350 - _t287*_t356*_t37 + _t307 + _t309*_t361 - _t35*_t381 + 0.24e2*_t351*_t37 - _t360*_t383 - _t368*_t384 + 0.9e1*_t383*_t95 + 0.24e2*_t383*_t98) + _t313*_t362 - 0.5760e4*_t317 - 0.90e2*_t318*_t387 + _t318*_t388 - 0.90e2*_t320*_t386 + _t322*_t389 + _t322*_t391 + _t331*_t392 + _t340 - _t376 - 0.5760e4*_t385 + _t386*_t388 + _t389*_t390 + _t390*_t391 + _t392*_t393 - _t83*(_t125*(-_t272*_t363 + 0.42e2*_t275 + _t278 + 0.42e2*_t364) - _t134*_t149 - _t134*_t211*_t60 + _t139*_t149 + 0.7776e4*_t142*_t375 + 0.7776e4*_t143*_t370 + _t145*_t371 - _t146*_t205*_t60 + _t146*_t374 + _t148*_t279 + _t148*_t365 - _t149*_t205 + _t149*_t208 + 0.7776e4*_t210*_t298 + _t211*_t296 - _t275*_t372 + _t275*_t373 - _t294*(_t110*_t182 + _t111*_t357 - _t112*_t350 + _t114*_t361 + _t115*my_piecewise3(_t13, 0, _t108*na*(0.3e1*_t99 - 0.2e1)) + _t116*_t353 - 0.24e2*_t184*_t359 + _t193*_t95 - _t194*_t351 + _t195*_t360 + _t196*my_piecewise3(_t28, 0, _t108*nb*(0.3e1*_t186 - 0.2e1)) + 0.64e2*_t350 + 0.64e2*_t351 - 0.24e2*_t353 - 0.24e2*_t357 - 0.24e2*_t358*_t97) + _t302 - _t364*_t372 + _t364*_t373 - 0.15e2*_t368*_t56*_t57 - _t371*_t71 - 0.3888e4*_t55*(_t352 + _t356) + 0.15e2*_t57*_t60*(-_t128*_t202 + _t129*my_piecewise3(_t28, 0, _t30*_t369*(0.14e2*_t186 - 0.11e2)) - _t130*_t200 + _t201*my_piecewise3(_t13, 0, _t17*_t369*(0.14e2*_t99 - 0.11e2)))) + _t91*(_hc0[1]*_t348 + _t154*_t346 + _t349)) - _t121*_t313 - _t198*_t313 - 0.8640e4*_t341 - _t344 - 0.8640e4*_t394);
  const double d2F_dnb2 = _t345*(0.90e2*_hc2[0]*_hc3[0]*_t2*_t214*_t44 + 0.6e1*_hc2[0]*_t212*_t82 + _t1*(-_t166*_t407 - _t168*_t408 - _t171*_t408 + _t312*(0.4928e4*_t126*_t8 + 0.18e2*_t178*_t190*_t24*_t33*_t4*gbb + 0.18e2*_t178*_t20*_t21*_t24*_t41*gaa - 0.18e2*_t182*_t383 + 0.48e2*_t183*_t190*_t24*_t36*gbb - 0.48e2*_t185*_t383 + 0.9e1*_t21*_t24*_t25*_t395*gaa - _t244*_t35*_t382 - _t37*_t404 - _t37*_t405 - _t39*_t406) + _t313*_t403 + _t321*_t409 + _t325*_t410 + _t327*_t410 + _t329*_t393 + _t340 - 0.2e1*_t376 - 0.11520e5*_t385 - _t387*_t409 + _t83*(0.60e2*_hc1[1]*_t178*_t24*_t273*_t3*_t38 + 0.10e2*_hc1[1]*_t205*_t24*_t44*_t85 - _t125*(_t272*_t403 + _t278 + 0.84e2*_t364) - _t135*(-0.48e2*_t184*_t203 + _t287*my_piecewise3(_t28, 0, (0.176e3 / 0.9e1)*_t355*(-_t354 + 0.7e1*_t400 + 0.4e1)) + _t291*my_piecewise3(_t13, 0, _t286*_t63) + 0.88e2*_t397*_t69) + 0.60e2*_t178*_t205*_t24*_t3*_t41*_t60 - _t208*_t293 - _t210*_t297*_t374 - 0.15552e5*_t210*_t375 + 0.90e2*_t24*_t38*_t403*_t41*_t56 + 0.5e1*_t24*_t406*_t44*_t56 + 0.30e2*_t24*(0.54e2*_t182*_t195 - 0.144e3*_t185*_t192 + 0.54e2*_t190*_t192*_t34 + _t263*my_piecewise3(_t28, 0, _t113*(-0.4e1*_t186 + 0.3e1*_t400 + 0.1e1)) + _t264*_t402 + _t266*my_piecewise3(_t13, 0, _t262*_t77) + _t267*_t396 - 0.72e2*_t396 + 0.264e3*_t398*_t78 - 0.704e3*_t398 - 0.144e3*_t399*_t78 + 0.384e3*_t399 - 0.72e2*_t402) - _t280*_t365 - _t294*_t403*_t41*_t71 - 0.60e2*_t295*_t364 - _t302 + 0.7776e4*_t403*_t41*_t51*_t52*_t53 + 0.3888e4*_t44*_t52*_t53*(_t395 + _t401)) + _t91*(_t178*_t245 + _t213*_t346 + _t349)) - _t198*_t342 - _t344 - 0.17280e5*_t394);
  const double d2F_dna_dgaa = _t441*(-_t1*(_t216*_t434 - _t432*(0.3e1*_t105*_t21*_t24*_t25 - _t152 + 0.3e1*_t20*_t21*_t24*_t243*_t4 - 0.8e1*_t20*_t26*_t96 - _t21*_t39*(-_t417*_t431 + 0.3e1*my_piecewise3(_t430, 0, _t104))) + _t440 - _t83*(0.6e1*_t222*(-_t106 + _t110*_t20 - _t112*_t414 + _t117 + 0.64e2*_t414) - _t224*(_t133 - _t417*_t66) + _t416*(_t138 - 0.8e1*_t414) - _t418*_t420 + _t421*_t422 + _t427 + _t429)) + _t412);
  const double d2F_dna_dgab = -_t449*(_t1*(_t318*_t445 - _t444*(-_t425 - _t443) + _t448) + _t442);
  const double d2F_dna_dgbb = _t441*(-_t1*(_t235*_t434 + _t432*(_t152 - _t154*_t236*_t456 + _t33*_t384*_t455 - _t451*_t455*(_t247 + 0.7e1)) + _t458 - _t83*(-0.3e1*_t128*_t237 - _t234*_t420 + 0.18e2*_t236*(0.3e1*_t359 - _t367 + _t79*_t94) + _t415*_t451*_t94 + _t422*_t452 + _t427 + _t453)) + _t450);
  const double d2F_dnb_dgaa = _t441*(-_t1*(_t216*_t465 + _t432*(_t152 - _t222*_t431*_t88*(_t247 - 0.1e1) - 0.3e1*_t26*_t464 + _t384*_t464) + _t440 - _t83*(0.3e1*_t181*_t416 - 0.3e1*_t200*_t224 + 0.18e2*_t222*(_t181*_t76 + 0.3e1*_t358 - _t366) - _t418*_t460 + _t421*_t461 + _t429 + _t463)) + _t412);
  const double d2F_dnb_dgab = -_t449*(_t1*(_t386*_t445 - _t444*(-_t443 - _t462) + _t448) + _t442);
  const double d2F_dnb_dgbb = _t441*(-_t1*(_t235*_t465 - _t432*(-_t152 + 0.3e1*_t178*_t24*_t32*_t33*_t4 - 0.8e1*_t183*_t233*_t24*_t32 + 0.3e1*_t190*_t233*_t24*_t33 - _t33*_t39*(-_t456*_t468 + 0.3e1*my_piecewise3(_t454, 0, _t189))) + _t458 - _t83*(-_t234*_t460 + _t236*_t415*(_t206 - 0.8e1*_t467) + 0.6e1*_t236*(-_t191 + _t193*_t32 - _t194*_t467 + _t197 + 0.64e2*_t467) - _t237*(_t204 - _t468*_t69) + _t452*_t461 + _t453 + _t463)) + _t450);
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;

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
