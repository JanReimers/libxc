/*
  Generated from python/gga_exc/gga_c_lyp.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lyp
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
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);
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
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);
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
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);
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

static inline void f_lyp_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);
  double _hc0[10];
  lyp_t2(p, rr, z, xt, _hc0);
  double _hc1[3];
  lyp_t3(p, z, _hc1);
  double _hc2[15];
  lyp_t4(p, rr, z, xs0, xs1, _hc2);
  double _hc3[15];
  lyp_t5(p, rr, z, xs0, xs1, _hc3);
  double _hc4[10];
  lyp_t6(p, z, xs0, xs1, _hc4);
  double _hc5[3];
  lyp_omega(p, rr, _hc5);
  double _hc6[6];
  lyp_t1(p, rr, z, _hc6);
  const double _t1 = _hc0[0] + _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0];
  const double _t2 = _hc2[1] + _hc3[1] + _hc4[1];
  const double _t3 = _hc5[0]*params->a;
  const double _t4 = _hc2[3] + _hc3[3] + _hc4[3];
  const double _t5 = _hc0[3] + _hc1[1] + _hc2[6] + _hc3[6] + _hc4[6];
  const double _t6 = _hc0[6] + _hc2[10] + _hc3[10];

  const double f = params->a*(_hc5[0]*_t1 + _hc6[0]);
  const double df_dxs1 = _t2*_t3;
  const double d2f_dxs12 = _t3*(_hc2[2] + _hc3[2] + _hc4[2]);
  const double df_dxs0 = _t3*_t4;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t3*(_hc2[5] + _hc3[5] + _hc4[5]);
  const double df_dxt = _hc0[1]*_t3;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[2]*_t3;
  const double df_dz = params->a*(_hc5[0]*_t5 + _hc6[1]);
  const double d2f_dz_dxs1 = _t3*(_hc2[7] + _hc3[7] + _hc4[7]);
  const double d2f_dz_dxs0 = _t3*(_hc2[8] + _hc3[8] + _hc4[8]);
  const double d2f_dz_dxt = _hc0[4]*_t3;
  const double d2f_dz2 = params->a*(_hc5[0]*(_hc0[5] + _hc1[2] + _hc2[9] + _hc3[9] + _hc4[9]) + _hc6[2]);
  const double df_drr = params->a*(_hc5[0]*_t6 + _hc5[1]*_t1 + _hc6[3]);
  const double d2f_drr_dxs1 = params->a*(_hc5[0]*(_hc2[11] + _hc3[11]) + _hc5[1]*_t2);
  const double d2f_drr_dxs0 = params->a*(_hc5[0]*(_hc2[12] + _hc3[12]) + _hc5[1]*_t4);
  const double d2f_drr_dxt = params->a*(_hc0[1]*_hc5[1] + _hc0[7]*_hc5[0]);
  const double d2f_drr_dz = params->a*(_hc5[0]*(_hc0[8] + _hc2[13] + _hc3[13]) + _hc5[1]*_t5 + _hc6[4]);
  const double d2f_drr2 = params->a*(_hc5[0]*(_hc0[9] + _hc2[14] + _hc3[14]) + 0.2e1*_hc5[1]*_t6 + _hc5[2]*_t1 + _hc6[5]);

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

static inline void f_lyp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  double _hc0[21];
  f_lyp_rr(p, _t1*rs, z, xt, xs0, xs1, _hc0);

  const double f = _hc0[0];
  const double df_dxs1 = _hc0[1];
  const double d2f_dxs12 = _hc0[2];
  const double df_dxs0 = _hc0[3];
  const double d2f_dxs0_dxs1 = _hc0[4];
  const double d2f_dxs02 = _hc0[5];
  const double df_dxt = _hc0[6];
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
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
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = 0.5e1*_t2;
  double _hc0[3];
  lyp_delta(p, _t1, _hc0);
  double _hc1[3];
  lyp_omega(p, _t1, _hc1);
  double _hc2[6];
  lyp_t1(p, _t1, 0, _hc2);

  const double zk = params->a*((0.1e1 / 0.720e3)*_hc1[0]*(0.30e2*_t2*_t4*(0.3e1*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1) + 0.10e2*_t2*(0.7e1*_hc0[0] + 0.1e1) - _t4*_t5*(_hc0[0] - 0.45e2) - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t4 + _t5*(_hc0[0] - 0.11e2)*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) + _hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t6 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = 0.5e1*_t6;
  const double _t9 = my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = 0.3e1*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1;
  const double _t12 = _t11*_t4;
  const double _t15 = (0.1e1 / (na * POW_1_3(na)));
  const double _t17 = (0.1e1 / (na * na * na * na));
  const double _t19 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = 0.8e1*_t19;
  double _hc0[3];
  lyp_delta(p, _t1, _hc0);
  double _hc1[3];
  lyp_omega(p, _t1, _hc1);
  double _hc2[6];
  lyp_t1(p, _t1, 0, _hc2);
  const double _t2 = _hc0[0] - 0.45e2;
  const double _t5 = _t2*_t4;
  const double _t8 = 0.7e1*_hc0[0] + 0.1e1;
  const double _t10 = _t9*(_hc0[0] - 0.11e2);
  const double _t13 = _t10*_t7 + 0.30e2*_t12*_t6 - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t4 + 0.10e2*_t6*_t8;
  const double _t14 = (0.1e1 / 0.720e3)*_hc1[0]*(_t13 - _t5*_t7) + _hc2[0];
  const double _t16 = -_t2*_t4;
  const double _t18 = _hc0[1]*_t17;

  const double zk = _t14*params->a;
  const double dF_dna = params->a*(_t14 - 0.1e1 / 0.2160e4*na*(-0.5e1*_hc1[0]*gaa*(_hc0[1]*_t17*_t4 - _t10*_t20 - 0.48e2*_t11*_t19*_t4 - _t16*_t20 - _t18*_t9 - 0.14e2*_t18 - 0.16e2*_t19*_t8) + _hc1[1]*_t15*(_t13 + _t16*_t7) + 0.720e3*_hc2[3]*_t15));
  const double dF_dgaa = (0.1e1 / 0.144e3)*_hc1[0]*params->a*(0.14e2*_hc0[0] + _t10 + 0.6e1*_t12 - _t5 + 0.2e1)/(na * POW_1_3(na) * POW_1_3(na));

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
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = _t6*gaa;
  const double _t8 = 0.5e1*_t7;
  const double _t10 = my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t12 = 0.3e1*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1;
  const double _t13 = _t12*_t4;
  const double _t17 = (0.1e1 / (na * POW_1_3(na)));
  const double _t21 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = 0.8e1*_t21;
  const double _t23 = (0.1e1 / (na * na * na * na));
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = 0.88e2*_t34;
  double _hc0[3];
  lyp_delta(p, _t1, _hc0);
  double _hc1[3];
  lyp_omega(p, _t1, _hc1);
  double _hc2[6];
  lyp_t1(p, _t1, 0, _hc2);
  const double _t2 = _hc0[0] - 0.45e2;
  const double _t5 = _t2*_t4;
  const double _t9 = 0.7e1*_hc0[0] + 0.1e1;
  const double _t11 = _t10*(_hc0[0] - 0.11e2);
  const double _t14 = _t11*_t8 + 0.30e2*_t13*_t7 - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t4 + 0.10e2*_t7*_t9;
  const double _t15 = _t14 - _t5*_t8;
  const double _t16 = (0.1e1 / 0.720e3)*_hc1[0]*_t15 + _hc2[0];
  const double _t18 = _hc2[3]*_t17;
  const double _t19 = -_t2*_t4;
  const double _t20 = _hc1[1]*_t17;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _t10*_t24 + _t11*_t22 + 0.16e2*_t21*_t9 - _t24*_t4 + 0.14e2*_t24;
  const double _t26 = 0.48e2*_t12*_t21*_t4 + _t19*_t22 + _t25;
  const double _t27 = 0.5e1*_hc1[0]*gaa;
  const double _t28 = 0.14e2*_hc0[0] + _t11 + 0.6e1*_t13 - _t5 + 0.2e1;
  const double _t29 = _hc1[0]*_t28;
  const double _t30 = _hc1[0]*_t26;
  const double _t32 = _hc0[1]/pow(na, 0.5e1);
  const double _t33 = _hc0[2]/(na * na * na * na * na * POW_1_3(na));
  const double _t35 = 0.20e2*_t32;

  const double zk = _t16*params->a;
  const double dF_dna = params->a*(_t16 - 0.1e1 / 0.2160e4*na*(0.720e3*_t18 + _t20*(_t14 + _t19*_t8) + _t26*_t27));
  const double dF_dgaa = (0.1e1 / 0.144e3)*_t29*params->a/(na * POW_1_3(na) * POW_1_3(na));
  const double d2F_dna2 = (0.1e1 / 0.6480e4)*params->a*(-0.6e1*_t15*_t20 - 0.4320e4*_t18 - 0.30e2*_t30*gaa + na*(0.4e1*_hc1[1]*_t15*_t31 + _hc1[2]*_t15*_t6 + 0.2880e4*_hc2[3]*_t31 + 0.720e3*_hc2[5]*_t6 + 0.10e2*_t20*gaa*(0.48e2*_t13*_t21 - _t22*_t5 + _t25) + _t27*(_t10*_t33 + _t10*_t35 + _t11*_t36 + 0.528e3*_t13*_t34 + 0.280e3*_t32 - _t33*_t4 + 0.14e2*_t33 + 0.176e3*_t34*_t9 - _t35*_t4 - _t36*_t5)));
  const double d2F_dna_dgaa = (0.1e1 / 0.432e3)*params->a*(0.3e1*_t29*_t6 - na*(_hc1[1]*_t23*_t28 + _t30));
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
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t6 = (0.1e1 / (_t1 * _t1));
  const double _t7 = (_t3 * _t3)*_t6 - 0.1e1;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t4*(_t8 - 0.2e1*na) <= 0;
  const double _t10 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = 0.4e1*_t12*_t5;
  const double _t14 = my_piecewise3(_t9, _t10, _t11*_t13);
  const double _t15 = -_t4*(_t8 - 0.2e1*nb) <= 0;
  const double _t16 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = my_piecewise3(_t15, _t10, _t13*_t16);
  const double _t18 = gaa/_t11;
  const double _t19 = _t14*_t18;
  const double _t20 = gbb/_t16;
  const double _t21 = _t17*_t20;
  const double _t22 = M_CBRT2;
  const double _t23 = 0.5e1*_t22*_t7;
  const double _t24 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t25 = 0.8e1*_t12/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t26 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t27 = 0.4e1*_t6;
  double _hc0[3];
  lyp_delta(p, _t2, _hc0);
  double _hc1[3];
  lyp_omega(p, _t2, _hc1);
  double _hc2[6];
  lyp_t1(p, _t2, _t3*_t4, _hc2);

  const double zk = params->a*((0.1e1 / 0.2880e4)*_hc1[0]*(0.30e2*_t22*(0.3e1*_t19*my_piecewise3(_t15, _t26, _t27*(nb * nb)) - 0.8e1*_t19 + 0.3e1*_t21*my_piecewise3(_t9, _t26, _t27*(na * na)) - 0.8e1*_t21) + _t23*(_hc0[0] - 0.45e2)*(_t19 + _t21) - _t23*(_hc0[0] - 0.11e2)*(_t18*my_piecewise3(_t9, _t24, _t25*(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t20*my_piecewise3(_t15, _t24, _t25*(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) - 0.40e2*_t5*(_t7*(0.7e1*_hc0[0] - 0.47e2) - 0.48e2)*(gaa + 0.2e1*gab + gbb) + 0.432e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t7*(_t14 + _t17)) + _hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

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
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = (_t3 * _t3)*_t8 - 0.1e1;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = 0.40e2*_t12;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = -_t4*(_t14 - 0.2e1*na) <= 0;
  const double _t16 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = _t17*_t18;
  const double _t20 = 0.4e1*_t6;
  const double _t21 = my_piecewise3(_t15, _t16, _t19*_t20);
  const double _t22 = -_t4*(_t14 - 0.2e1*nb) <= 0;
  const double _t23 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = _t17*_t23;
  const double _t25 = my_piecewise3(_t22, _t16, _t20*_t24);
  const double _t26 = _t21 + _t25;
  const double _t27 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t28 = (M_PI * M_CBRTPI);
  const double _t29 = _t27*_t28*_t9;
  const double _t30 = (0.1e1 / (_t18));
  const double _t31 = _t30*gaa;
  const double _t32 = _t21*_t31;
  const double _t33 = (0.1e1 / (_t23));
  const double _t34 = _t33*gbb;
  const double _t35 = _t25*_t34;
  const double _t36 = _t32 + _t35;
  const double _t38 = M_CBRT2;
  const double _t39 = _t38*_t9;
  const double _t40 = 0.5e1*_t39;
  const double _t43 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t44 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t45 = _t17*_t44;
  const double _t46 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t47 = 0.8e1*_t46;
  const double _t48 = my_piecewise3(_t15, _t43, _t45*_t47);
  const double _t49 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t50 = _t17*_t49;
  const double _t51 = my_piecewise3(_t22, _t43, _t47*_t50);
  const double _t52 = _t31*_t48 + _t34*_t51;
  const double _t54 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t55 = (nb * nb);
  const double _t56 = 0.4e1*_t8;
  const double _t57 = my_piecewise3(_t22, _t54, _t55*_t56);
  const double _t58 = 0.3e1*_t57;
  const double _t59 = (na * na);
  const double _t60 = my_piecewise3(_t15, _t54, _t56*_t59);
  const double _t61 = 0.3e1*_t60;
  const double _t62 = 0.30e2*_t38;
  const double _t65 = (0.32e2 / 0.3e1)*_t46;
  const double _t66 = my_piecewise3(_t22, 0, -_t24*_t65);
  const double _t67 = _t34*_t66;
  const double _t68 = gaa/_t44;
  const double _t69 = _t21*_t68;
  const double _t70 = -_t4*na + 0.1e1;
  const double _t71 = (0.32e2 / 0.3e1)*_t17*_t6;
  const double _t72 = my_piecewise3(_t15, 0, _t70*_t71*(na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = _t31*_t72;
  const double _t74 = 0.8e1/(_t1 * _t1 * _t1);
  const double _t75 = 0.9e1*_t32;
  const double _t76 = 0.9e1*_t60;
  const double _t77 = 0.8e1*_t8;
  const double _t78 = 0.9e1*_t35;
  const double _t79 = 0.9e1*_t57;
  const double _t80 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t83 = _t5 - 0.1e1;
  const double _t84 = _t3*_t8;
  const double _t85 = _t83*_t84;
  const double _t87 = _t13*_t6;
  const double _t88 = (0.88e2 / 0.3e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t89 = 0.3e1*_t34;
  const double _t90 = (0.88e2 / 0.3e1)*_t46;
  const double _t91 = 0.3e1*_t31;
  const double _t93 = 0.1296e4*_t29;
  const double _t94 = 0.2592e4*_t26*_t27*_t28;
  const double _t95 = _t62*_t85;
  const double _t101 = (0.1e1 / 0.8640e4)*_t1;
  const double _t102 = my_piecewise3(_t15, 0, -_t19*_t65);
  const double _t103 = _t102*_t31;
  const double _t104 = gbb/_t49;
  const double _t105 = _t104*_t25;
  const double _t106 = -_t4*nb + 0.1e1;
  const double _t107 = my_piecewise3(_t22, 0, _t106*_t71*(nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t108 = _t107*_t34;
  const double _t109 = _t5 + 0.1e1;
  const double _t110 = _t109*_t84;
  const double _t111 = _t110*_t62;
  double _hc0[3];
  lyp_delta(p, _t2, _hc0);
  double _hc1[3];
  lyp_omega(p, _t2, _hc1);
  double _hc2[6];
  lyp_t1(p, _t2, _t5, _hc2);
  const double _t7 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t10 = _t7*_t9 - 0.48e2;
  const double _t11 = _t10*_t6;
  const double _t37 = _hc0[0] - 0.45e2;
  const double _t41 = _t37*_t40;
  const double _t42 = _hc0[0] - 0.11e2;
  const double _t53 = _t42*_t52;
  const double _t63 = -_t11*_t13 + 0.432e3*_t26*_t29 + _t36*_t41 - _t40*_t53 + _t62*(_t32*_t58 - 0.8e1*_t32 + _t35*_t61 - 0.8e1*_t35);
  const double _t64 = (0.1e1 / 0.2880e4)*_hc1[0]*_t63 + _hc2[0];
  const double _t81 = _hc0[1]*_t80*_t9;
  const double _t82 = 0.7e1*_t81;
  const double _t86 = 0.6e1*_t7;
  const double _t92 = _t40*_t42;
  const double _t96 = _t36*_t37;
  const double _t97 = 0.5e1*_t38*_t81;
  const double _t98 = 0.320e3*_t10*_t12*_t46 - _t36*_t97 + _t52*_t97;
  const double _t99 = 0.8640e4*_hc2[1]*_t4;
  const double _t100 = _hc1[1]*_t63*_t80 + 0.2880e4*_hc2[3]*_t80;
  const double _t112 = 0.8e1*_t11;
  const double _t113 = _t39*_t42;
  const double _t114 = _hc1[0]*params->a;
  const double _t115 = (0.1e1 / 0.576e3)*_t1*_t114;

  const double zk = _t64*params->a;
  const double dF_dna = params->a*(_t101*(_hc1[0]*(_t41*(0.3e1*_t67 - 0.8e1*_t69 + 0.3e1*_t73) + _t53*_t95 + _t62*(-0.24e2*_t57*_t69 + _t67*_t76 - 0.24e2*_t67 + 0.64e2*_t69 + _t73*_t79 - 0.24e2*_t73 + _t75*my_piecewise3(_t22, 0, -_t55*_t74) + _t78*my_piecewise3(_t15, 0, _t70*_t77*na)) - _t85*_t94 + _t87*(_t82 + _t85*_t86) - _t92*(-0.8e1*_t48*_t68 + _t89*my_piecewise3(_t22, 0, -_t50*_t88) + _t91*my_piecewise3(_t15, 0, _t19*_t70*_t90)) + _t93*(_t66 + _t72) - _t95*_t96 + _t98) - _t100 - _t83*_t99) + _t64);
  const double dF_dnb = params->a*(_t101*(_hc1[0]*(-_t110*_t94 + _t111*_t53 - _t111*_t96 + _t41*(_t102*_t91 - 0.8e1*_t105 + _t107*_t89) + _t62*(_t103*_t79 - 0.24e2*_t103 - 0.24e2*_t105*_t60 + 0.64e2*_t105 + _t108*_t76 - 0.24e2*_t108 + _t75*my_piecewise3(_t22, 0, _t106*_t77*nb) + _t78*my_piecewise3(_t15, 0, -_t59*_t74)) + _t87*(_t110*_t86 + _t82) - _t92*(-0.8e1*_t104*_t51 + _t89*my_piecewise3(_t22, 0, _t106*_t24*_t90) + _t91*my_piecewise3(_t15, 0, -_t45*_t88)) + _t93*(_t102 + _t107) + _t98) - _t100 - _t109*_t99) + _t64);
  const double dF_dgaa = _t115*(-_t112 - _t113*_t30*_t48 + _t21*_t30*_t37*_t38*_t9 + 0.6e1*_t21*_t30*_t38*(_t58 - 0.8e1));
  const double dF_dgab = -0.1e1 / 0.36e2*_t10*_t114/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = _t115*(-_t112 - _t113*_t33*_t51 + _t25*_t33*_t37*_t38*_t9 + 0.6e1*_t25*_t33*_t38*(_t61 - 0.8e1));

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
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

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
  const double _t7 = (0.1e1 / (_t1 * _t1));
  const double _t8 = (_t3 * _t3);
  const double _t9 = _t7*_t8;
  const double _t10 = _t9 - 0.1e1;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = 0.40e2*_t14;
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = -_t4*(_t16 - 0.2e1*na) <= 0;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = _t19*_t20;
  const double _t22 = 0.4e1*_t14;
  const double _t23 = my_piecewise3(_t17, _t18, _t21*_t22);
  const double _t24 = -_t4*(_t16 - 0.2e1*nb) <= 0;
  const double _t25 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t26 = _t19*_t25;
  const double _t27 = my_piecewise3(_t24, _t18, _t22*_t26);
  const double _t28 = _t23 + _t27;
  const double _t29 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t30 = (M_PI * M_CBRTPI);
  const double _t31 = _t29*_t30;
  const double _t32 = _t10*_t31;
  const double _t33 = M_CBRT2;
  const double _t34 = (0.1e1 / (_t20));
  const double _t35 = _t34*gaa;
  const double _t36 = _t23*_t35;
  const double _t37 = (0.1e1 / (_t25));
  const double _t38 = _t37*gbb;
  const double _t39 = _t27*_t38;
  const double _t40 = _t36 + _t39;
  const double _t41 = _t33*_t40;
  const double _t45 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t46 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t47 = _t19*_t46;
  const double _t48 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t49 = 0.8e1*_t48;
  const double _t50 = my_piecewise3(_t17, _t45, _t47*_t49);
  const double _t51 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t52 = _t19*_t51;
  const double _t53 = my_piecewise3(_t24, _t45, _t49*_t52);
  const double _t54 = _t35*_t50 + _t38*_t53;
  const double _t55 = _t33*_t54;
  const double _t59 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t60 = (nb * nb);
  const double _t61 = 0.4e1*_t7;
  const double _t62 = my_piecewise3(_t24, _t59, _t60*_t61);
  const double _t63 = 0.3e1*_t62;
  const double _t64 = (na * na);
  const double _t65 = my_piecewise3(_t17, _t59, _t61*_t64);
  const double _t66 = 0.3e1*_t65;
  const double _t67 = 0.30e2*_t33;
  const double _t70 = (0.32e2 / 0.3e1)*_t48;
  const double _t71 = my_piecewise3(_t24, 0, -_t26*_t70);
  const double _t72 = _t38*_t71;
  const double _t73 = gaa/_t46;
  const double _t74 = _t23*_t73;
  const double _t75 = _t4*na;
  const double _t76 = 0.1e1 - _t75;
  const double _t77 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t78 = _t14*_t19;
  const double _t79 = (0.32e2 / 0.3e1)*_t78;
  const double _t80 = my_piecewise3(_t17, 0, _t76*_t77*_t79);
  const double _t81 = 0.24e2*_t80;
  const double _t82 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t83 = 0.8e1*_t82;
  const double _t84 = my_piecewise3(_t24, 0, -_t60*_t83);
  const double _t85 = 0.9e1*_t84;
  const double _t86 = 0.9e1*_t65;
  const double _t87 = 0.24e2*_t62;
  const double _t88 = 0.8e1*_t7;
  const double _t89 = my_piecewise3(_t17, 0, _t76*_t88*na);
  const double _t90 = 0.9e1*_t39;
  const double _t91 = 0.9e1*_t62;
  const double _t92 = _t80*_t91;
  const double _t93 = 0.7e1*_t10;
  const double _t94 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t97 = _t5 - 0.1e1;
  const double _t98 = _t3*_t97;
  const double _t102 = _t12*_t15;
  const double _t103 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t104 = (0.88e2 / 0.3e1)*_t103;
  const double _t105 = my_piecewise3(_t24, 0, -_t104*_t52);
  const double _t106 = 0.3e1*_t38;
  const double _t107 = 0.8e1*_t50;
  const double _t108 = (0.88e2 / 0.3e1)*_t48;
  const double _t109 = my_piecewise3(_t17, 0, _t108*_t21*_t76);
  const double _t110 = 0.3e1*_t109;
  const double _t111 = _t105*_t106 - _t107*_t73 + _t110*_t35;
  const double _t113 = 0.3e1*_t80;
  const double _t114 = _t113*_t35 + 0.3e1*_t72 - 0.8e1*_t74;
  const double _t116 = _t71 + _t80;
  const double _t117 = 0.1296e4*_t32;
  const double _t118 = _t7*_t98;
  const double _t119 = _t28*_t31;
  const double _t120 = 0.2592e4*_t119;
  const double _t122 = _t118*_t67;
  const double _t125 = 0.320e3*_t12;
  const double _t136 = (0.1e1 / 0.8640e4)*_t1;
  const double _t137 = my_piecewise3(_t17, 0, -_t21*_t70);
  const double _t138 = _t137*_t35;
  const double _t139 = gbb/_t51;
  const double _t140 = _t139*_t27;
  const double _t141 = _t4*nb;
  const double _t142 = 0.1e1 - _t141;
  const double _t143 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t144 = my_piecewise3(_t24, 0, _t142*_t143*_t79);
  const double _t145 = 0.24e2*_t144;
  const double _t146 = my_piecewise3(_t17, 0, -_t64*_t83);
  const double _t147 = 0.9e1*_t146;
  const double _t148 = 0.24e2*_t65;
  const double _t149 = my_piecewise3(_t24, 0, _t142*_t88*nb);
  const double _t150 = 0.9e1*_t36;
  const double _t151 = _t144*_t86;
  const double _t152 = _t5 + 0.1e1;
  const double _t153 = _t152*_t3;
  const double _t155 = my_piecewise3(_t17, 0, -_t104*_t47);
  const double _t156 = 0.3e1*_t35;
  const double _t157 = 0.8e1*_t53;
  const double _t158 = my_piecewise3(_t24, 0, _t108*_t142*_t26);
  const double _t159 = 0.3e1*_t158;
  const double _t160 = -_t139*_t157 + _t155*_t156 + _t159*_t38;
  const double _t161 = 0.3e1*_t144;
  const double _t162 = 0.3e1*_t138 - 0.8e1*_t140 + _t161*_t38;
  const double _t163 = _t137 + _t144;
  const double _t164 = _t153*_t7;
  const double _t165 = _t164*_t67;
  const double _t168 = 0.8e1*_t14;
  const double _t170 = _t33*_t34;
  const double _t175 = _t33*_t37;
  const double _t178 = (0.352e3 / 0.9e1)*_t103;
  const double _t179 = my_piecewise3(_t24, 0, _t178*_t26);
  const double _t180 = _t179*_t38;
  const double _t181 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t182 = _t181*_t23;
  const double _t183 = _t73*_t80;
  const double _t184 = _t64*_t7;
  const double _t185 = (0.32e2 / 0.9e1)*_t78;
  const double _t186 = my_piecewise3(_t17, 0, _t185*(POW_1_3(na) * POW_1_3(na))*(0.11e2*_t184 - 0.16e2*_t75 + 0.5e1));
  const double _t187 = _t186*_t35;
  const double _t188 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t189 = 0.24e2*_t188;
  const double _t190 = 0.27e2*_t36;
  const double _t191 = 0.27e2*_t65;
  const double _t192 = 0.27e2*_t39;
  const double _t193 = 0.27e2*_t62;
  const double _t194 = 0.4e1*_t5;
  const double _t195 = 0.3e1*_t9;
  const double _t196 = _t195 + 0.1e1;
  const double _t197 = -_t194 + _t196;
  const double _t199 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t203 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t207 = 0.640e3*_t12;
  const double _t208 = (0.1232e4 / 0.9e1)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t209 = 0.9e1*_t38;
  const double _t210 = 0.11e2*_t75;
  const double _t211 = _t19*_t48;
  const double _t212 = _t211*_t77;
  const double _t213 = 0.9e1*_t35;
  const double _t214 = _t114*_t33;
  const double _t216 = 0.90e2*_t33;
  const double _t217 = _t116*_t31;
  const double _t222 = -_t97;
  const double _t223 = 0.3e1*_t4;
  const double _t225 = 0.2880e4*_t94;
  const double _t231 = 0.8640e4*_t4;
  const double _t232 = _t231*_t97;
  const double _t235 = _t137*_t73;
  const double _t236 = _t139*_t71;
  const double _t237 = my_piecewise3(_t17, 0, (0.32e2 / 0.9e1)*_t212*(_t210 - 0.8e1));
  const double _t238 = _t237*_t35;
  const double _t239 = 0.11e2*_t141;
  const double _t240 = _t143*_t211;
  const double _t241 = my_piecewise3(_t24, 0, (0.32e2 / 0.9e1)*_t240*(_t239 - 0.8e1));
  const double _t242 = _t241*_t38;
  const double _t243 = _t149*_t23;
  const double _t244 = _t27*_t89;
  const double _t245 = 0.1e1 - _t195;
  const double _t248 = 0.8e1*_t137;
  const double _t249 = 0.8e1*_t71;
  const double _t250 = 0.15e2*_t33;
  const double _t251 = (0.88e2 / 0.9e1)*_t103;
  const double _t252 = _t245*_t7;
  const double _t253 = _t216*_t252;
  const double _t255 = _t40*_t67;
  const double _t256 = _t54*_t67;
  const double _t258 = _t163*_t31;
  const double _t262 = my_piecewise3(_t17, 0, _t178*_t21);
  const double _t263 = _t262*_t35;
  const double _t264 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t265 = _t264*_t27;
  const double _t266 = _t139*_t144;
  const double _t267 = _t60*_t7;
  const double _t268 = my_piecewise3(_t24, 0, _t185*(POW_1_3(nb) * POW_1_3(nb))*(-0.16e2*_t141 + 0.11e2*_t267 + 0.5e1));
  const double _t269 = _t268*_t38;
  const double _t270 = _t194 + _t196;
  const double _t274 = (0.1e1 / (na));
  const double _t275 = _t23*_t274;
  const double _t276 = 0.6e1*_t170;
  const double _t284 = (0.1e1 / 0.1728e4)*params->a;
  const double _t287 = 0.6e1*_t7;
  const double _t291 = (0.1e1 / 0.108e3)*params->a;
  const double _t295 = _t175*_t287;
  const double _t296 = _t295*_t98;
  const double _t302 = (0.1e1 / (nb));
  const double _t303 = _t27*_t302;
  const double _t304 = _t153*_t295;
  double _hc0[3];
  lyp_delta(p, _t2, _hc0);
  double _hc1[3];
  lyp_omega(p, _t2, _hc1);
  double _hc2[6];
  lyp_t1(p, _t2, _t5, _hc2);
  const double _t6 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t11 = _t10*_t6 - 0.48e2;
  const double _t13 = _t11*_t12;
  const double _t42 = _hc0[0] - 0.45e2;
  const double _t43 = _t10*_t42;
  const double _t44 = 0.5e1*_t43;
  const double _t56 = _hc0[0] - 0.11e2;
  const double _t57 = _t10*_t56;
  const double _t58 = 0.5e1*_t57;
  const double _t68 = -_t13*_t15 + 0.432e3*_t28*_t32 + _t41*_t44 - _t55*_t58 + _t67*(_t36*_t63 - 0.8e1*_t36 + _t39*_t66 - 0.8e1*_t39);
  const double _t69 = (0.1e1 / 0.2880e4)*_hc1[0]*_t68 + _hc2[0];
  const double _t95 = _hc0[1]*_t94;
  const double _t96 = _t93*_t95;
  const double _t99 = _t6*_t7;
  const double _t100 = 0.6e1*_t99;
  const double _t101 = _t100*_t98 + _t96;
  const double _t112 = _t33*_t58;
  const double _t115 = _t33*_t44;
  const double _t121 = _t40*_t42;
  const double _t123 = _t54*_t56;
  const double _t124 = _t11*_t48;
  const double _t126 = _t10*_t95;
  const double _t127 = 0.5e1*_t126;
  const double _t128 = _t124*_t125 - _t127*_t41 + _t127*_t55;
  const double _t129 = _t101*_t102 - _t111*_t112 + _t114*_t115 + _t116*_t117 - _t118*_t120 - _t121*_t122 + _t122*_t123 + _t128 + _t67*(-_t35*_t81 + _t35*_t92 + _t36*_t85 + _t72*_t86 - 0.24e2*_t72 - _t74*_t87 + 0.64e2*_t74 + _t89*_t90);
  const double _t130 = _hc2[1]*_t4;
  const double _t131 = _t130*_t97;
  const double _t132 = _hc2[3]*_t94;
  const double _t133 = _hc1[1]*_t94;
  const double _t134 = _t133*_t68;
  const double _t135 = 0.2880e4*_t132 + _t134;
  const double _t154 = _t100*_t153 + _t96;
  const double _t166 = _t102*_t154 - _t112*_t160 + _t115*_t162 + _t117*_t163 - _t120*_t164 - _t121*_t165 + _t123*_t165 + _t128 + _t67*(_t138*_t91 - 0.24e2*_t138 - _t140*_t148 + 0.64e2*_t140 - _t145*_t38 + _t147*_t39 + _t149*_t150 + _t151*_t38);
  const double _t167 = _t130*_t152;
  const double _t169 = _t11*_t168;
  const double _t171 = _t170*_t57;
  const double _t172 = _t10*_t23*_t33*_t34*_t42 - _t169 - _t171*_t50 + 0.6e1*_t23*_t33*_t34*(_t63 - 0.8e1);
  const double _t173 = _hc1[0]*params->a;
  const double _t174 = (0.1e1 / 0.576e3)*_t1*_t173;
  const double _t176 = _t175*_t57;
  const double _t177 = _t10*_t27*_t33*_t37*_t42 - _t169 - _t176*_t53 + 0.6e1*_t27*_t33*_t37*(_t66 - 0.8e1);
  const double _t198 = 0.18e2*_t99;
  const double _t200 = _hc0[1]*_t199;
  const double _t201 = _t200*_t98;
  const double _t202 = _hc0[2]*_t14;
  const double _t204 = _hc0[1]*_t10*_t203;
  const double _t205 = _t202*_t93 + 0.28e2*_t204;
  const double _t206 = _t101*_t48;
  const double _t215 = 0.10e2*_t126;
  const double _t218 = 0.20e2*_t204;
  const double _t219 = 0.5e1*_t10*_t202;
  const double _t220 = 0.3520e4*_t103*_t13 - _t218*_t41 + _t218*_t55 - _t219*_t41 + _t219*_t55;
  const double _t221 = _hc2[5]*_t94;
  const double _t224 = _hc2[4]*_t223;
  const double _t226 = 0.51840e5*_hc2[1];
  const double _t227 = _t226*_t7;
  const double _t228 = _t129*_t133;
  const double _t229 = _hc2[4]*_t94;
  const double _t230 = _hc2[2]*_t223;
  const double _t233 = 0.4e1*_hc1[1]*_t203*_t68 + _hc1[2]*_t14*_t68 + 0.11520e5*_hc2[3]*_t203;
  const double _t234 = (0.2e1 / 0.3e1)*_t132 + (0.1e1 / 0.4320e4)*_t134;
  const double _t246 = _t153*_t200;
  const double _t247 = _t154*_t48;
  const double _t254 = _t127*_t33;
  const double _t257 = _t162*_t42;
  const double _t259 = _t133*_t166;
  const double _t260 = _t152*_t230 + _t229;
  const double _t261 = _t225*(_t152*_t224 + _t221) + _t233;
  const double _t271 = 0.3e1*_hc1[0];
  const double _t272 = _t172*_t271;
  const double _t273 = -_t133*_t172;
  const double _t277 = _t170*_t43;
  const double _t278 = _t23*_t276*_t42;
  const double _t279 = _t276*_t50*_t56;
  const double _t280 = 0.64e2*_t124;
  const double _t281 = _t101*_t168 + _t280;
  const double _t282 = _t126*_t170;
  const double _t283 = -_t23*_t282 + _t282*_t50;
  const double _t285 = _t11*_t14*_t271;
  const double _t286 = _hc1[1]*_t11*_t188;
  const double _t288 = -_t287*_t6;
  const double _t289 = -0.7e1*_t10*_t95 - 0.8e1*_t11*_t4;
  const double _t290 = _hc1[0]*_t14;
  const double _t292 = _t177*_t271;
  const double _t293 = -_t133*_t177;
  const double _t294 = _t175*_t43;
  const double _t297 = _t27*_t42;
  const double _t298 = _t53*_t56;
  const double _t299 = _t126*_t175;
  const double _t300 = -_t27*_t299 + _t299*_t53;
  const double _t301 = _t154*_t168 + _t280;

  const double zk = _t69*params->a;
  const double dF_dna = params->a*(_t136*(_hc1[0]*_t129 - 0.8640e4*_t131 - _t135) + _t69);
  const double dF_dnb = params->a*(_t136*(_hc1[0]*_t166 - _t135 - 0.8640e4*_t167) + _t69);
  const double dF_dgaa = _t172*_t174;
  const double dF_dgab = -0.1e1 / 0.36e2*_t11*_t173/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = _t174*_t177;
  const double d2F_dna2 = params->a*((0.1e1 / 0.4320e4)*_hc1[0]*_t129 + (0.1e1 / 0.25920e5)*_t1*(_hc1[0]*(0.10e2*_hc0[1]*_t10*_t111*_t33*_t94 + 0.60e2*_hc0[1]*_t199*_t3*_t33*_t40*_t97 + 0.3888e4*_t10*_t29*_t30*(_t179 + _t186) + 0.5e1*_t10*_t33*_t42*(0.9e1*_t180 + 0.88e2*_t182 - 0.48e2*_t183 + 0.9e1*_t187) - _t102*(_t197*_t198 + 0.84e2*_t201 + _t205) + 0.60e2*_t111*_t3*_t33*_t56*_t7*_t97 - _t112*(-0.48e2*_t109*_t73 + 0.88e2*_t181*_t50 + _t209*my_piecewise3(_t24, 0, _t208*_t52) + _t213*my_piecewise3(_t17, 0, (0.176e3 / 0.9e1)*_t212*(0.7e1*_t184 - _t210 + 0.4e1))) - 0.60e2*_t118*_t214*_t42 - 0.15552e5*_t118*_t217 - _t123*_t197*_t216*_t7 + 0.7776e4*_t197*_t28*_t29*_t30*_t7 + 0.90e2*_t197*_t33*_t40*_t42*_t7 - 0.60e2*_t201*_t55 - _t206*_t207 - _t214*_t215 - _t220 + 0.30e2*_t33*(_t180*_t191 - 0.72e2*_t180 + 0.264e3*_t182*_t62 - 0.704e3*_t182 - 0.144e3*_t183*_t62 + 0.384e3*_t183 + _t187*_t193 - 0.72e2*_t187 + _t190*my_piecewise3(_t24, 0, _t189*_t60) + _t192*my_piecewise3(_t17, 0, _t88*(0.3e1*_t184 - 0.4e1*_t75 + 0.1e1)) + 0.54e2*_t35*_t80*_t84 + 0.54e2*_t72*_t89 - 0.144e3*_t74*_t84)) - _t222*_t227 - _t225*(-_t221 + _t222*_t224) - 0.2e1*_t228 + _t232*(_t229 + _t230*_t97) + _t233) - 0.2e1*_t131 - _t234);
  const double d2F_dna_dnb = params->a*((0.1e1 / 0.8640e4)*_hc1[0]*_t129 + (0.1e1 / 0.8640e4)*_hc1[0]*_t166 + (0.1e1 / 0.25920e5)*_t1*(-_hc1[0]*(_t102*(-_t198*_t245 + 0.42e2*_t201 + _t205 + 0.42e2*_t246) - _t111*_t127*_t33 - _t111*_t165*_t56 + _t114*_t165*_t42 + 0.7776e4*_t118*_t258 + 0.7776e4*_t119*_t252 + _t121*_t253 - _t122*_t160*_t56 + _t122*_t257 - _t123*_t253 + _t125*_t206 + _t125*_t247 + _t127*_t214 - _t160*_t254 + _t162*_t254 + 0.7776e4*_t164*_t217 - _t201*_t255 + _t201*_t256 - _t216*(_t138*_t85 - 0.24e2*_t139*_t244 + _t144*_t209*_t89 + _t147*_t72 - _t148*_t236 + _t149*_t213*_t80 + _t150*my_piecewise3(_t24, 0, _t83*nb*(0.3e1*_t141 - 0.2e1)) - _t235*_t87 + 0.64e2*_t235 + 0.64e2*_t236 + _t238*_t91 - 0.24e2*_t238 + _t242*_t86 - 0.24e2*_t242 - 0.24e2*_t243*_t73 + _t90*my_piecewise3(_t17, 0, _t83*na*(0.3e1*_t75 - 0.2e1))) + _t220 - _t246*_t255 + _t246*_t256 - _t250*_t43*(_t106*_t241 - _t139*_t249 + _t156*_t237 - _t248*_t73) + _t250*_t57*(-0.8e1*_t105*_t139 + _t106*my_piecewise3(_t24, 0, _t251*_t26*(0.14e2*_t141 - 0.11e2)) - 0.8e1*_t155*_t73 + _t156*my_piecewise3(_t17, 0, _t21*_t251*(0.14e2*_t75 - 0.11e2))) - 0.3888e4*_t32*(_t237 + _t241)) + _t226*_t3*_t82 - _t228 + _t232*_t260 - _t259 + _t261) - _t131 - _t167 - _t234);
  const double d2F_dnb2 = params->a*((0.1e1 / 0.4320e4)*_hc1[0]*_t166 + (0.1e1 / 0.25920e5)*_t1*(_hc1[0]*(0.10e2*_hc0[1]*_t10*_t160*_t33*_t94 + 0.60e2*_hc0[1]*_t152*_t199*_t3*_t33*_t40 + 0.3888e4*_t10*_t29*_t30*(_t262 + _t268) + 0.5e1*_t10*_t33*_t42*(_t209*_t268 + _t213*_t262 + 0.88e2*_t265 - 0.48e2*_t266) - _t102*(_t198*_t270 + _t205 + 0.84e2*_t246) - _t112*(-0.48e2*_t139*_t158 + _t209*my_piecewise3(_t24, 0, (0.176e3 / 0.9e1)*_t240*(-_t239 + 0.7e1*_t267 + 0.4e1)) + _t213*my_piecewise3(_t17, 0, _t208*_t47) + 0.88e2*_t264*_t53) - _t123*_t216*_t270*_t7 + 0.60e2*_t152*_t160*_t3*_t33*_t56*_t7 - _t162*_t215*_t33 - 0.60e2*_t164*_t257*_t33 - 0.15552e5*_t164*_t258 - _t207*_t247 - _t220 - 0.60e2*_t246*_t55 + 0.7776e4*_t270*_t28*_t29*_t30*_t7 + 0.90e2*_t270*_t33*_t40*_t42*_t7 + 0.30e2*_t33*(0.54e2*_t138*_t149 - 0.144e3*_t140*_t146 + 0.54e2*_t144*_t146*_t38 + _t190*my_piecewise3(_t24, 0, _t88*(-0.4e1*_t141 + 0.3e1*_t267 + 0.1e1)) + _t191*_t269 + _t192*my_piecewise3(_t17, 0, _t189*_t64) + _t193*_t263 - 0.72e2*_t263 + 0.264e3*_t265*_t65 - 0.704e3*_t265 - 0.144e3*_t266*_t65 + 0.384e3*_t266 - 0.72e2*_t269)) + _t152*_t227 + _t152*_t231*_t260 - 0.2e1*_t259 + _t261) - 0.2e1*_t167 - _t234);
  const double d2F_dna_dgaa = _t284*(_t1*(_hc1[0]*(-_t118*_t278 + _t118*_t279 - _t171*(-_t107*_t274 + _t110) + _t276*(_t23*_t85 - _t275*_t87 + 0.64e2*_t275 - _t81 + _t92) + _t277*(_t113 - 0.8e1*_t275) + _t281 + _t283) + _t273) + _t272);
  const double d2F_dna_dgab = _t291*(_t1*(_t286 + _t290*(-_t288*(_t4*_t8 - na + nb) - _t289)) - _t285);
  const double d2F_dna_dgbb = _t284*(_t1*(_hc1[0]*(-0.3e1*_t105*_t176 + 0.18e2*_t175*(0.3e1*_t244 - _t249 + _t66*_t71) + _t281 + 0.3e1*_t294*_t71 - _t296*_t297 + _t296*_t298 + _t300) + _t293) + _t292);
  const double d2F_dnb_dgaa = _t284*(_t1*(_hc1[0]*(0.3e1*_t137*_t277 - 0.3e1*_t155*_t171 - _t164*_t278 + _t164*_t279 + 0.18e2*_t170*(_t137*_t63 + 0.3e1*_t243 - _t248) + _t283 + _t301) + _t273) + _t272);
  const double d2F_dnb_dgab = _t291*(_t1*(_t286 + _t290*(-_t153*_t288 - _t289)) - _t285);
  const double d2F_dnb_dgbb = _t284*(_t1*(_hc1[0]*(0.6e1*_t175*(-_t145 + _t147*_t27 - _t148*_t303 + _t151 + 0.64e2*_t303) - _t176*(-_t157*_t302 + _t159) + _t294*(_t161 - 0.8e1*_t303) - _t297*_t304 + _t298*_t304 + _t300 + _t301) + _t293) + _t292);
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
