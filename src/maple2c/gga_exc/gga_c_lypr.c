/*
  Generated from python/gga_exc/gga_c_lypr.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lypr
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

static inline void lyp_omega(const xc_func_type *p, double rr, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->d*rr + 0.1e1)));
  const double _t2 = _t1*params->b*exp(-params->c*rr);

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t2*(_t1*params->d + params->c);
  out[1] = df_drr;
#endif
}

static inline void lyp_delta(const xc_func_type *p, double rr, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);

  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = params->c + params->d/_t1;

  const double f = _t2*rr;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t2 - ((params->d) * (params->d))*rr/(_t1 * _t1);
  out[1] = df_drr;
#endif
}

static inline void lyp_t1(const xc_func_type *p, double rr, double z, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);

  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (z - 0.1e1)*(z + 0.1e1);

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.2e1*_t2*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t3*params->d/(_t1 * _t1);
  out[2] = df_drr;
#endif
}

static inline void lyp_t2(const xc_func_type *p, double rr, double z, double xt, double *out) {

  double _hc0[2];
  lyp_delta(p, rr, _hc0);
  const double _t1 = (xt * xt);
  const double _t2 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t3 = (z - 0.1e1)*(z + 0.1e1);
  const double _t4 = _t2*_t3 - 0.48e2;

  const double f = -0.1e1 / 0.72e2*_t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.1e1 / 0.36e2*_t4*xt;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.36e2*_t1*_t2*z;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -0.7e1 / 0.72e2*_hc0[1]*_t1*_t3;
  out[3] = df_drr;
#endif
}

static inline void lyp_t3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = -_t1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t2*_t7;
  const double _t9 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);

  const double f = _t1*_t8*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t9*(_t1*_t2*(my_piecewise3(_t3, 0, (0.8e1 / 0.3e1)*(_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -0.8e1 / 0.3e1*(_t5 * POW_1_3(_t5) * POW_1_3(_t5)))) + _t1*_t7 + _t8);
  out[1] = df_dz;
#endif
}

static inline void lyp_t4(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  lyp_delta(p, rr, _hc0);
  const double _t1 = _hc0[0] - 0.45e2;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / 0.576e3)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = z - 0.1e1;
  const double _t6 = z + 0.1e1;
  const double _t7 = (xs0 * xs0);
  const double _t8 = _t6 <= p->zeta_threshold;
  const double _t9 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = my_piecewise3(_t8, _t9, (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t11 = (xs1 * xs1);
  const double _t12 = -_t5;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, _t9, (_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t15 = _t10*_t7 + _t11*_t14;
  const double _t16 = _t15*_t6;
  const double _t17 = _t16*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.288e3)*_t1*_t18*_t2;
#endif

  const double f = _t17*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t14*_t19*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t10*_t19*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*(_t15*_t5 + _t16 + _t18*(_t11*my_piecewise3(_t13, 0, -0.8e1 / 0.3e1*(_t12 * POW_1_3(_t12) * POW_1_3(_t12))) + _t7*my_piecewise3(_t8, 0, (0.8e1 / 0.3e1)*(_t6 * POW_1_3(_t6) * POW_1_3(_t6)))));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _hc0[1]*_t17*_t3;
  out[4] = df_drr;
#endif
}

static inline void lyp_t5(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  lyp_delta(p, rr, _hc0);
  const double _t1 = _hc0[0] - 0.11e2;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / 0.576e3)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = z - 0.1e1;
  const double _t6 = z + 0.1e1;
  const double _t7 = (xs0 * xs0);
  const double _t8 = _t6 <= p->zeta_threshold;
  const double _t9 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = my_piecewise3(_t8, _t9, (_t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t11 = (xs1 * xs1);
  const double _t12 = -_t5;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, _t9, (_t12 * _t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t15 = _t10*_t7 + _t11*_t14;
  const double _t16 = _t15*_t6;
  const double _t17 = _t16*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.288e3)*_t1*_t18*_t2;
#endif

  const double f = -_t17*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t14*_t19*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t10*_t19*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t4*(_t15*_t5 + _t16 + _t18*(_t11*my_piecewise3(_t13, 0, -0.11e2 / 0.3e1*(_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12))) + _t7*my_piecewise3(_t8, 0, (0.11e2 / 0.3e1)*(_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)))));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_hc0[1]*_t17*_t3;
  out[4] = df_drr;
#endif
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
  const double _t17 = _t10*_t11;
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / 0.96e2)*_t18;
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.48e2)*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = my_piecewise3(_t2, 0, (0.8e1 / 0.3e1)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = my_piecewise3(_t9, 0, -0.8e1 / 0.3e1*(_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
#endif

  const double f = _t19*(-_t10*_t12 + _t15*_t4 + _t16*_t17 - _t4*_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t10*_t20*xs1*(_t16 - 0.8e1);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t20*_t4*xs0*(_t14 - 0.8e1);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t19*(_t11*_t16*_t22 - _t12*_t22 + _t15*_t21 + 0.3e1*_t17*my_piecewise3(_t2, 0, 0.2e1*_t1) - _t21*_t6 + 0.3e1*_t4*_t5*my_piecewise3(_t9, 0, 0.2e1*_t7));
  out[3] = df_dz;
#endif
}

static inline void lypr_eta(const xc_func_type *p, double rr, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);

  const double _t1 = exp(-((params->m2) * (params->m2))*((params->omega) * (params->omega))*(rr * rr))/sqrt(M_PI);

  const double f = -0.2e1 / 0.3e1*_t1*params->m2*params->omega;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = (0.4e1 / 0.3e1)*_t1*((params->m2) * (params->m2) * (params->m2))*((params->omega) * (params->omega) * (params->omega))*rr;
  out[1] = df_drr;
#endif
}

static inline void lypr_t7(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (0.1e1 / 0.192e3)*rr;
  const double _t2 = z - 0.1e1;
  const double _t3 = z + 0.1e1;
  const double _t4 = M_CBRT2;
  const double _t5 = z + 0.7e1;
  const double _t6 = (xs0 * xs0);
  const double _t7 = _t3 <= p->zeta_threshold;
  const double _t8 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = my_piecewise3(_t7, _t8, (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t10 = _t6*_t9;
  const double _t11 = z - 0.7e1;
  const double _t12 = (xs1 * xs1);
  const double _t13 = -_t2;
  const double _t14 = _t13 <= p->zeta_threshold;
  const double _t15 = my_piecewise3(_t14, _t8, (_t13 * _t13 * POW_1_3(_t13) * POW_1_3(_t13)));
  const double _t16 = _t12*_t15;
  const double _t17 = _t10*_t4*_t5 - _t11*_t16*_t4 - 0.7e1*_t4*(_t10 + _t16) + 0.56e2*(xt * xt);
  const double _t18 = _t17*_t3;
  const double _t19 = _t18*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _t20*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.1e1 / 0.96e2)*_t21*rr*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = my_piecewise3(_t7, 0, (0.8e1 / 0.3e1)*(_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _t12*my_piecewise3(_t14, 0, -0.8e1 / 0.3e1*(_t13 * POW_1_3(_t13) * POW_1_3(_t13)));
#endif

  const double f = _t1*_t19;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t15*_t22*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t22*_t9*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = (0.7e1 / 0.12e2)*_t20*rr*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_t17*_t2 + _t18 + _t21*(-_t11*_t24 - _t16 + _t23*_t5*_t6 - 0.7e1*_t23*_t6 - 0.7e1*_t24 + _t6*_t9));
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = (0.1e1 / 0.192e3)*_t19;
  out[5] = df_drr;
#endif
}

static inline void f_lypr_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  gga_c_lypr_params *params = (gga_c_lypr_params *)(p->params);

  double _hc0[3];
  lyp_t1(p, rr, z, _hc0);
  double _hc1[4];
  lyp_t2(p, rr, z, xt, _hc1);
  double _hc2[2];
  lyp_t3(p, z, _hc2);
  double _hc3[5];
  lyp_t4(p, rr, z, xs0, xs1, _hc3);
  double _hc4[5];
  lyp_t5(p, rr, z, xs0, xs1, _hc4);
  double _hc5[4];
  lyp_t6(p, z, xs0, xs1, _hc5);
  double _hc6[2];
  lyp_omega(p, rr, _hc6);
  double _hc7[2];
  lypr_eta(p, rr, _hc7);
  double _hc8[6];
  lypr_t7(p, rr, z, xt, xs0, xs1, _hc8);
  const double _t1 = _hc6[0]*_hc7[0];
  const double _t2 = params->omega*rr;
  const double _t3 = erfc(_t2*params->m1);
  const double _t4 = _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0] + _hc5[0];
  const double _t5 = erfc(_t2*params->m2);
  const double _t6 = _hc6[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc6[0]*params->a;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = ((params->omega) * (params->omega))*(rr * rr);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.2e1*params->omega/sqrt(M_PI);
#endif

  const double f = params->a*(_hc0[0]*_t3 + _hc8[0]*_t1 + _t4*_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t7*(_hc7[0]*_hc8[1] + _t5*(_hc3[1] + _hc4[1] + _hc5[1]));
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t7*(_hc7[0]*_hc8[2] + _t5*(_hc3[2] + _hc4[2] + _hc5[2]));
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t7*(_hc1[1]*_t5 + _hc7[0]*_hc8[3]);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = params->a*(_hc0[1]*_t3 + _hc8[4]*_t1 + _t6*(_hc1[2] + _hc2[1] + _hc3[3] + _hc4[3] + _hc5[3]));
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = params->a*(-_hc0[0]*_t9*params->m1*exp(-_t8*((params->m1) * (params->m1))) + _hc0[2]*_t3 + _hc6[0]*_hc7[1]*_hc8[0] - _hc6[0]*_t4*_t9*params->m2*exp(-_t8*((params->m2) * (params->m2))) + _hc6[1]*_hc7[0]*_hc8[0] + _hc6[1]*_t4*_t5 + _hc8[5]*_t1 + _t6*(_hc1[3] + _hc3[4] + _hc4[4]));
  out[5] = df_drr;
#endif
}

static inline void f_lypr(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  double _hc0[6];
  f_lypr_rr(p, _t1*rs, z, xt, xs0, xs1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2];
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t1;
  out[5] = df_drs;
#endif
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
  double _hc0[2];
  lyp_delta(p, _t1, _hc0);
  double _hc1[2];
  lyp_omega(p, _t1, _hc1);
  double _hc2[2];
  lypr_eta(p, _t1, _hc2);

  const double zk = -params->a*((0.7e1 / 0.24e2)*_hc1[0]*_hc2[0]*gaa/(na * na * na) - 0.1e1 / 0.720e3*_hc1[0]*(0.30e2*_t3*_t5*(0.3e1*my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1) + 0.10e2*_t3*(0.7e1*_hc0[0] + 0.1e1) - _t5*_t6*(_hc0[0] - 0.45e2) - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t5 + _t6*(_hc0[0] - 0.11e2)*my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))*erfc(_t2*params->m2) + erfc(_t2*params->m1)/(_t1*params->d + 0.1e1));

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
  const double _t6 = _t1*params->d + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = erfc(_t4*params->m2);
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = _t10*gaa;
  const double _t12 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t13 = my_piecewise3(_t12, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t15 = 0.5e1*_t11;
  const double _t16 = my_piecewise3(_t12, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t18 = _t13*(0.3e1*my_piecewise3(_t12, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1);
  const double _t22 = (0.1e1 / (na * na * na * na));
  const double _t23 = 0.210e3/(na * na * na * na * POW_1_3(na));
  const double _t24 = (0.1e1 / (na * POW_1_3(na)));
  const double _t25 = ((params->omega) * (params->omega))/(POW_1_3(na) * POW_1_3(na));
  const double _t26 = _t24*params->omega/sqrt(M_PI);
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = 0.8e1*_t28;
  double _hc0[2];
  lyp_delta(p, _t1, _hc0);
  double _hc1[2];
  lyp_omega(p, _t1, _hc1);
  double _hc2[2];
  lypr_eta(p, _t1, _hc2);
  const double _t2 = _hc2[0]/(na * na * na);
  const double _t3 = _hc1[0]*gaa;
  const double _t9 = 0.7e1*_hc0[0] + 0.1e1;
  const double _t14 = _t13*(_hc0[0] - 0.45e2);
  const double _t17 = _t16*(_hc0[0] - 0.11e2);
  const double _t19 = 0.30e2*_t11*_t18 + 0.10e2*_t11*_t9 - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t13 - _t14*_t15 + _t15*_t17;
  const double _t20 = _t19*_t8;
  const double _t21 = -0.1e1 / 0.720e3*_hc1[0]*_t20 + (0.7e1 / 0.24e2)*_t2*_t3 + _t5*_t7;
  const double _t27 = _hc0[1]*_t22;

  const double zk = -_t21*params->a;
  const double dF_dna = params->a*(-_t21 + (0.1e1 / 0.2160e4)*na*(0.2e1*_hc1[0]*_t19*_t26*params->m2*exp(-_t25*((params->m2) * (params->m2))) + _hc1[1]*_hc2[0]*_t23*gaa - _hc1[1]*_t20*_t24 + 0.1890e4*_hc2[0]*_t22*_t3 + _hc2[1]*_t23*_t3 - 0.720e3*_t24*_t5*params->d/(_t6 * _t6) - 0.1440e4*_t26*_t7*params->m1*exp(-_t25*((params->m1) * (params->m1))) - 0.5e1*_t3*_t8*(-_t13*_t27 - _t14*_t29 + _t16*_t27 + _t17*_t29 + 0.48e2*_t18*_t28 + 0.14e2*_t27 + 0.16e2*_t28*_t9)));
  const double dF_dgaa = -0.1e1 / 0.144e3*_hc1[0]*na*params->a*(-_t10*_t8*(0.14e2*_hc0[0] - _t14 + _t17 + 0.6e1*_t18 + 0.2e1) + 0.42e2*_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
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
  const double _t3 = _t2*params->omega;
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = 0.4e1*_t4;
  const double _t6 = na*nb;
  const double _t7 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t8 = _t7*(gaa + 0.2e1*gab + gbb);
  const double _t9 = M_CBRT2;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*(na - nb);
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t12 - 0.2e1*na;
  const double _t14 = -_t10*_t13 <= 0;
  const double _t15 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = 0.4e1*_t17*_t7;
  const double _t19 = _t16*_t18;
  const double _t20 = my_piecewise3(_t14, _t15, _t19);
  const double _t21 = gaa/_t16;
  const double _t22 = _t20*_t21;
  const double _t23 = _t12 - 0.2e1*nb;
  const double _t24 = -_t10*_t23 <= 0;
  const double _t25 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t26 = _t18*_t25;
  const double _t27 = my_piecewise3(_t24, _t15, _t26);
  const double _t28 = gbb/_t25;
  const double _t29 = _t27*_t28;
  const double _t30 = _t4*_t6;
  const double _t31 = 0.10e2*_t30*_t9;
  const double _t32 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t33 = 0.8e1*_t17/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t34 = ((p->zeta_threshold) * (p->zeta_threshold));
  double _hc0[2];
  lyp_delta(p, _t2, _hc0);
  double _hc1[2];
  lyp_omega(p, _t2, _hc1);
  double _hc2[2];
  lypr_eta(p, _t2, _hc2);

  const double zk = -params->a*((0.1e1 / 0.48e2)*_hc1[0]*_hc2[0]*_t6*(_t22*_t9*(_t11 + 0.7e1) + _t29*_t9*(0.7e1 - _t11) + 0.56e2*_t8 - 0.7e1*_t9*(_t21*my_piecewise3(-_t10*_t13 <= 0, _t15, _t19) + _t28*my_piecewise3(-_t10*_t23 <= 0, _t15, _t26)))/(_t1 * _t1 * POW_1_3(_t1)) - 0.1e1 / 0.1440e4*_hc1[0]*(-0.864e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t30*(_t20 + _t27) - _t31*(_hc0[0] - 0.45e2)*(_t22 + _t29) + _t31*(_hc0[0] - 0.11e2)*(_t21*my_piecewise3(_t14, _t32, _t33*(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t28*my_piecewise3(_t24, _t32, _t33*(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + 0.80e2*_t8*(_t30*(0.7e1*_hc0[0] - 0.47e2) + 0.12e2) + 0.15e2*_t9*(0.3e1*_t22*my_piecewise3(_t24, _t34, _t5*(nb * nb)) - 0.8e1*_t22 + 0.3e1*_t29*my_piecewise3(_t14, _t34, _t5*(na * na)) - 0.8e1*_t29))*erfc(_t3*params->m2) + _t5*_t6*erfc(_t3*params->m1)/(_t2*params->d + 0.1e1));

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
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = na*nb;
  const double _t6 = _t2*params->d + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t2*params->omega;
  const double _t9 = erfc(_t8*params->m1);
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t5;
  const double _t12 = _t11*_t4;
  const double _t13 = (0.1e1 / (_t1));
  const double _t14 = 0.2e1*na;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = -_t14 + _t15;
  const double _t17 = -_t13*_t16 <= 0;
  const double _t18 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = _t19*_t20;
  const double _t22 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t23 = 0.4e1*_t22;
  const double _t24 = _t21*_t23;
  const double _t25 = my_piecewise3(_t17, _t18, _t24);
  const double _t26 = (0.1e1 / (_t20));
  const double _t27 = _t26*gaa;
  const double _t28 = _t25*_t27;
  const double _t29 = M_CBRT2;
  const double _t30 = na - nb;
  const double _t31 = _t13*_t30;
  const double _t32 = _t29*(_t31 + 0.7e1);
  const double _t33 = 0.2e1*nb;
  const double _t34 = _t15 - _t33;
  const double _t35 = -_t13*_t34 <= 0;
  const double _t36 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = _t19*_t36;
  const double _t38 = _t23*_t37;
  const double _t39 = my_piecewise3(_t35, _t18, _t38);
  const double _t40 = (0.1e1 / (_t36));
  const double _t41 = _t40*gbb;
  const double _t42 = _t39*_t41;
  const double _t43 = _t29*(0.7e1 - _t31);
  const double _t44 = -_t13*_t16 <= 0;
  const double _t45 = my_piecewise3(_t44, _t18, _t24);
  const double _t46 = _t27*_t45;
  const double _t47 = -_t13*_t34 <= 0;
  const double _t48 = my_piecewise3(_t47, _t18, _t38);
  const double _t49 = _t41*_t48;
  const double _t50 = _t46 + _t49;
  const double _t51 = 0.7e1*_t29;
  const double _t52 = gaa + 0.2e1*gab + gbb;
  const double _t53 = 0.56e2*_t22;
  const double _t54 = -_t50*_t51 + _t52*_t53;
  const double _t56 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t60 = _t3*na;
  const double _t61 = _t60*nb;
  const double _t63 = 0.80e2*_t52;
  const double _t64 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t65 = 0.864e3*_t61*_t64;
  const double _t67 = 0.10e2*_t29;
  const double _t68 = _t61*_t67;
  const double _t69 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t70 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t71 = _t19*_t70;
  const double _t72 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t73 = 0.8e1*_t72;
  const double _t74 = _t71*_t73;
  const double _t75 = my_piecewise3(_t17, _t69, _t74);
  const double _t76 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t77 = _t19*_t76;
  const double _t78 = _t73*_t77;
  const double _t79 = my_piecewise3(_t35, _t69, _t78);
  const double _t82 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t83 = (nb * nb);
  const double _t84 = _t4*_t83;
  const double _t85 = 0.3e1*my_piecewise3(_t35, _t82, _t84);
  const double _t86 = (na * na);
  const double _t87 = _t4*_t86;
  const double _t88 = 0.3e1*my_piecewise3(_t17, _t82, _t87);
  const double _t89 = 0.15e2*_t29;
  const double _t90 = erfc(_t8*params->m2);
  const double _t93 = (0.32e2 / 0.3e1)*_t72;
  const double _t94 = my_piecewise3(_t47, 0, -_t37*_t93);
  const double _t95 = _t41*_t94;
  const double _t96 = gaa/_t70;
  const double _t97 = _t45*_t96;
  const double _t98 = -_t13*na + 0.1e1;
  const double _t99 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t100 = (0.32e2 / 0.3e1)*_t19*_t22;
  const double _t101 = my_piecewise3(_t44, 0, _t100*_t98*_t99);
  const double _t102 = _t101*_t27;
  const double _t103 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t104 = 0.8e1*_t103;
  const double _t105 = 0.9e1*_t46;
  const double _t106 = my_piecewise3(_t44, _t82, _t87);
  const double _t107 = 0.9e1*_t106;
  const double _t108 = my_piecewise3(_t47, _t82, _t84);
  const double _t109 = 0.9e1*_t49;
  const double _t110 = 0.9e1*_t108;
  const double _t111 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t118 = _t22*_t63;
  const double _t119 = _t3*nb;
  const double _t120 = _t45 + _t48;
  const double _t121 = 0.2592e4*_t64;
  const double _t122 = _t120*_t121;
  const double _t123 = 0.30e2*_t29;
  const double _t124 = _t119*_t123;
  const double _t125 = my_piecewise3(_t44, _t69, _t74);
  const double _t126 = my_piecewise3(_t47, _t69, _t78);
  const double _t127 = _t125*_t27 + _t126*_t41;
  const double _t131 = _t121*_t61;
  const double _t132 = (0.88e2 / 0.3e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t133 = 0.3e1*_t41;
  const double _t134 = (0.88e2 / 0.3e1)*_t72;
  const double _t135 = 0.3e1*_t27;
  const double _t136 = 0.3e1*_t95;
  const double _t137 = 0.8e1*_t97;
  const double _t138 = 0.3e1*_t102;
  const double _t139 = _t136 - _t137 + _t138;
  const double _t142 = _t52*_t72;
  const double _t143 = _t103*_t5;
  const double _t144 = 0.60e2*_t143*_t29;
  const double _t147 = 0.17280e5*_t10;
  const double _t148 = -_t13*_t30;
  const double _t149 = _t29*(_t148 + 0.7e1);
  const double _t150 = _t149*_t49 + _t32*_t46 + _t54;
  const double _t153 = -0.448e3*_t142;
  const double _t154 = 0.3e1*_t46;
  const double _t155 = _t13*_t29;
  const double _t156 = _t154*_t155;
  const double _t157 = 0.3e1*_t49;
  const double _t158 = _t155*_t157;
  const double _t164 = 0.30e2*_t72;
  const double _t165 = _t111*_t5;
  const double _t166 = ((params->omega) * (params->omega))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t167 = params->omega/sqrt(M_PI);
  const double _t169 = (0.1e1 / 0.4320e4)*_t1;
  const double _t171 = my_piecewise3(_t44, 0, -_t21*_t93);
  const double _t172 = _t171*_t27;
  const double _t173 = gbb/_t76;
  const double _t174 = _t173*_t48;
  const double _t175 = -_t13*nb + 0.1e1;
  const double _t176 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t177 = my_piecewise3(_t47, 0, _t100*_t175*_t176);
  const double _t178 = _t177*_t41;
  const double _t179 = _t123*_t60;
  const double _t180 = _t135*_t171;
  const double _t181 = 0.8e1*_t174;
  const double _t182 = _t133*_t177;
  const double _t183 = _t180 - _t181 + _t182;
  const double _t184 = _t25*_t26;
  const double _t188 = (0.1e1 / (_t99));
  const double _t191 = _t39*_t40;
  const double _t192 = (0.1e1 / (_t176));
  double _hc0[2];
  lyp_delta(p, _t2, _hc0);
  double _hc1[2];
  lyp_omega(p, _t2, _hc1);
  double _hc2[2];
  lypr_eta(p, _t2, _hc2);
  const double _t55 = _hc2[0]*_t5;
  const double _t57 = _hc1[0]*_t56;
  const double _t58 = _t55*_t57;
  const double _t59 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t62 = _t22*(_t59*_t61 + 0.12e2);
  const double _t66 = _hc0[0] - 0.45e2;
  const double _t80 = _hc0[0] - 0.11e2;
  const double _t81 = _t68*_t80;
  const double _t91 = _hc1[0]*_t90;
  const double _t92 = (0.1e1 / 0.1440e4)*_t91;
  const double _t112 = _hc0[1]*_t111;
  const double _t113 = 0.7e1*_t112;
  const double _t114 = -_t59;
  const double _t115 = _t114*_t3;
  const double _t116 = 0.3e1*_t115;
  const double _t117 = 0.6e1*_t103*_t114;
  const double _t128 = _t127*_t80;
  const double _t129 = -_t66;
  const double _t130 = _t129*_t50;
  const double _t140 = _t129*_t68;
  const double _t141 = _t115*_t5 - 0.12e2;
  const double _t145 = _t112*_t5*_t67;
  const double _t146 = 0.5184e4*_t120*_t143*_t64 - _t127*_t145 - _t128*_t144 - _t130*_t144 + 0.640e3*_t141*_t142 + _t145*_t50;
  const double _t151 = _t150*_t57;
  const double _t152 = 0.90e2*_hc2[0]*_t151;
  const double _t159 = 0.30e2*_t58;
  const double _t160 = _t141*_t22;
  const double _t161 = -_t120*_t65 + _t128*_t68 + _t130*_t68 - _t160*_t63 + _t89*(_t106*_t157 + _t108*_t154 - 0.8e1*_t46 - 0.8e1*_t49);
  const double _t162 = _t161/(_t1 * POW_1_3(_t1));
  const double _t163 = _hc1[0]*_t150;
  const double _t168 = -0.2e1*_hc1[0]*_t162*_t167*params->m2*exp(-_t166*((params->m2) * (params->m2))) - _hc1[1]*_t150*_t164*_t55 + _hc1[1]*_t162*_t90 - _hc2[1]*_t163*_t164*_t5 - 0.34560e5*_t103*_t11 - 0.210e3*_t111*_t163*_t55 + 0.11520e5*_t165*_t167*_t7*params->m1*exp(-_t166*((params->m1) * (params->m1))) + 0.5760e4*_t165*_t9*params->d/(_t6 * _t6);
  const double _t170 = _t12 + (0.1e1 / 0.48e2)*_t151*_t55 - _t161*_t92;
  const double _t185 = 0.6e1*_t55*_t56;
  const double _t186 = 0.16e2*_t160;
  const double _t187 = _t29*_t3*_t66;
  const double _t189 = _hc1[0]*_t1*params->a;
  const double _t190 = (0.1e1 / 0.288e3)*_t189;

  const double zk = -params->a*(_t12 + (0.1e1 / 0.48e2)*_t58*(_t28*_t32 + _t42*_t43 + _t54) - _t92*(_t62*_t63 - _t65*(_t25 + _t39) - _t66*_t68*(_t28 + _t42) + _t81*(_t27*_t75 + _t41*_t79) + _t89*(_t28*_t85 - 0.8e1*_t28 + _t42*_t88 - 0.8e1*_t42)));
  const double dF_dna = -params->a*(_t169*(_t119*_t147 + _t152*nb + _t159*(_t136*_t149 - _t137*_t32 + _t138*_t32 - _t139*_t51 + _t153 + _t156*(_t148 + 0.1e1) + _t158*(_t31 - 0.1e1)) + _t168 - _t91*(-_t118*nb*(_t113*na + _t116 - _t117*na) - _t119*_t122 + _t124*_t128 + _t124*_t130 - _t131*(_t101 + _t94) + _t139*_t140 + _t146 + _t81*(-0.8e1*_t125*_t96 + _t133*my_piecewise3(_t47, 0, -_t132*_t77) + _t135*my_piecewise3(_t44, 0, _t134*_t21*_t98)) + _t89*(_t102*_t110 - 0.24e2*_t102 + _t105*my_piecewise3(_t47, 0, -_t104*_t83) + _t107*_t95 - 0.24e2*_t108*_t97 + _t109*my_piecewise3(_t44, 0, 0.8e1*_t60*_t98) - 0.24e2*_t95 + 0.64e2*_t97))) + _t170);
  const double dF_dnb = -params->a*(_t169*(_t147*_t60 + _t152*na + _t159*(-_t149*_t181 + _t149*_t182 + _t153 + _t156*(_t148 - 0.1e1) + _t158*(_t31 + 0.1e1) + _t180*_t32 - _t183*_t51) + _t168 - _t91*(-_t118*na*(_t113*nb + _t116 - _t117*nb) - _t122*_t60 + _t128*_t179 + _t130*_t179 - _t131*(_t171 + _t177) + _t140*_t183 + _t146 + _t81*(-0.8e1*_t126*_t173 + _t133*my_piecewise3(_t47, 0, _t134*_t175*_t37) + _t135*my_piecewise3(_t44, 0, -_t132*_t71)) + _t89*(_t105*my_piecewise3(_t47, 0, 0.8e1*_t119*_t175) - 0.24e2*_t106*_t174 + _t107*_t178 + _t109*my_piecewise3(_t44, 0, -_t104*_t86) + _t110*_t172 - 0.24e2*_t172 + 0.64e2*_t174 - 0.24e2*_t178))) + _t170);
  const double dF_dgaa = -_t190*(_t185*(_t184*_t32 - _t184*_t51 + _t53) - _t90*(-_t186 - _t187*_t188*_t25*_t33 + 0.2e1*_t188*_t29*_t3*_t75*_t80*nb + 0.3e1*_t25*_t26*_t29*(_t85 - 0.8e1)));
  const double dF_dgab = -0.1e1 / 0.9e1*_t189*(-_t62*_t90 + 0.21e2*_t55/pow(_t1, 0.5e1));
  const double dF_dgbb = -_t190*(_t185*(_t191*_t43 - _t191*_t51 + _t53) - _t90*(-_t14*_t187*_t192*_t39 - _t186 + 0.2e1*_t192*_t29*_t3*_t79*_t80*na + 0.3e1*_t29*_t39*_t40*(_t88 - 0.8e1)));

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
