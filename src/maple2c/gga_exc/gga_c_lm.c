/*
  Generated from python/gga_exc/gga_c_lm.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lm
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

static inline void hl_f(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = (0.1e1 / (rs));
  const double _t4 = 0.30e2*_t3 + 0.1e1;
  const double _t5 = log(_t4);
  const double _t6 = _t5*(_t2 + 0.27000e5);
  const double _t7 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t8 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t9 = 75.0*_t3 + 0.1e1;
  const double _t10 = log(_t9);
  const double _t11 = _t8*(0.69503999999999999*_t1 + 342.89999999999998*_t10*(2.3703703703703707e-6*_t2 + 0.1e1) - 0.0252*_t6 - 9.0540000000000003*rs + 112.5);
  const double _t12 = _hc0[1] - _hc1[1];
  const double _t13 = (0.1e1 / 0.54000e5)*_t11;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = (0.1e1 / (_t9));
  const double _t16 = (0.1e1 / (_t4));
  const double _t17 = 2.8000000000000003e-6*_t1*_t5 - _t14*_t16*(2.8e-5*_t2 + 0.75600000000000001);
  const double _t18 = (0.1e1 / 0.2e1)*_t8*(-9.0311111111111121e-8*_t1*_t10 + _t14*_t15*(2.2577777777777782e-6*_t2 + 0.95250000000000001) + _t17 - 5.148444444444444e-5*rs + 0.00033533333333333332);
  const double _t19 = 5.6000000000000006e-6*_t5*rs;
  const double _t20 = 0.00016800000000000002*_t16;
  const double _t21 = (0.1e1 / (_t2));
  const double _t22 = _t16*_t21*(5.5999999999999999e-5*_t2 + 1.512);
  const double _t23 = (0.1e1 / (rs * rs * rs * rs));
  const double _t24 = _t23*(0.00083999999999999993*_t2 + 22.68)/(_t4 * _t4);

  const double f = 2.8e-5*_t1 + (0.1e1 / 0.54000e5)*_t11*_t7 - 9.3333333333333333e-7*_t6 - 0.00041999999999999996*rs + 0.0083999999999999995;
  const double df_dzeta = _t12*_t13;
  const double d2f_dzeta2 = _t13*(_hc0[2] + _hc1[2]);
  const double df_drs = -_t17 - _t18*_t7 + 5.5999999999999999e-5*rs - 0.00042000000000000002;
  const double d2f_drs_dzeta = -_t12*_t18;
  const double d2f_drs2 = -_t19 + _t20 - _t22 + _t24 - 0.1e1 / 0.2e1*_t7*_t8*(-1.8062222222222224e-7*_t10*rs - _t15*_t21*(4.5155555555555565e-6*_t2 + 1.905) + 1.354666666666667e-5*_t15 + _t19 - _t20 + _t22 + _t23*(0.00016933333333333335*_t2 + 71.4375)/(_t9 * _t9) - _t24 - 5.148444444444444e-5) + 5.5999999999999999e-5;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void lm_d(const xc_func_type *p, double z, double *out) {
  const double _t1 = M_SQRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (_t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = sqrt(_t7);
  const double _t9 = my_piecewise3(_t3, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -0.5e1 / 0.3e1*(POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t10 = _t1/_t8;

  const double f = (0.1e1 / 0.2e1)*_t1*_t8;
  const double df_dz = (0.1e1 / 0.4e1)*_t10*_t9;
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t10*(0.2e1*my_piecewise3(_t3, 0, (0.10e2 / 0.9e1)/POW_1_3(_t2)) + 0.2e1*my_piecewise3(_t6, 0, (0.10e2 / 0.9e1)/POW_1_3(_t5)) - (_t9 * _t9)/_t7);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lm_t1(const xc_func_type *p, double z, double xs0, double xs1, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t3 = M_CBRT2;
  const double _t4 = (0.7e1 / 0.36e2)*_t3;
  const double _t5 = (0.7e1 / 0.18e2)*_t3;
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = _hc0[0]*_t5;

  const double f = -_t4*(_hc0[0]*_t1 + _hc1[0]*_t2);
  const double df_dxs1 = -_t6*xs1;
  const double d2f_dxs12 = -_t6;
  const double df_dxs0 = -_t7*xs0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t7;
  const double df_dz = -_t4*(_hc0[1]*_t1 - _hc1[1]*_t2);
  const double d2f_dz_dxs1 = _hc1[1]*_t5*xs1;
  const double d2f_dz_dxs0 = -_hc0[1]*_t5*xs0;
  const double d2f_dz2 = -_t4*(_hc0[2]*_t1 + _hc1[2]*_t2);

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

static inline void lm_t2(const xc_func_type *p, double rs, double z, double xt, double *out) {
  gga_c_lm_params *params = (gga_c_lm_params *)(p->params);
  double _hc0[3];
  lm_d(p, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = params->lm_f*xt;
  const double _t3 = sqrt(0.3e1);
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = pow(_t4, 0.1e1 / 0.6e1);
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = exp(-0.1e1 / 0.2e1*_t7);
  const double _t9 = _t1*_t8;
  const double _t10 = (xt * xt);
  const double _t11 = 0.2e1*_t10;
  const double _t12 = _t7 - 0.4e1;
  const double _t13 = POW_1_3(_t4);
  const double _t14 = M_CBRT2;
  const double _t15 = _t10*_t14;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t17 = _hc0[1]*_t16*_t8;
  const double _t18 = (0.1e1 / (rs));
  const double _t19 = _t9*params->lm_f;
  const double _t20 = _t18*_t19;
  const double _t21 = (xt * xt * xt);
  const double _t22 = (0.1e1 / 0.2e1)*_t21*_t6;
  const double _t23 = _t13*_t2 - _t14*_t3*_t5;

  const double f = _t11*_t9;
  const double df_dxt = -_t12*_t9*xt;
  const double d2f_dxt2 = _t9*(0.3e1*_t13*_t15*((params->lm_f) * (params->lm_f)) - 0.4e1*_t7 + 0.4e1);
  const double df_dz = -_t11*_t17;
  const double d2f_dz_dxt = _t12*_t17*xt;
  const double d2f_dz2 = _t11*_t16*_t8*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t1 - _hc0[2]);
  const double df_drs = _t20*_t22;
  const double d2f_drs_dxt = -0.3e1 / 0.2e1*_t15*_t20*_t23;
  const double d2f_drs_dz = -_t17*_t18*_t22*params->lm_f;
  const double d2f_drs2 = (0.3e1 / 0.4e1)*_t14*_t19*_t21*_t23/(rs * rs);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lm_params *params;

  assert(p->params != NULL);
  params = (gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2*_t1/(na * POW_1_3(na));
  const double _t3 = POW_1_3(na);
  double _hc0[10];
  lm_t1(p, 0, _t2, _t2, _hc0);
  double _hc1[6];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t3), 0, _hc1);

  const double zk = _hc1[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*(_hc0[0] + 0.2e1*gaa*exp(-M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*_t1*params->lm_f/pow(na, 0.7e1 / 0.6e1))/((na * na * POW_1_3(na) * POW_1_3(na))*sqrt(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))))/(M_PI * M_CBRTPI * M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lm_params *params;

  assert(p->params != NULL);
  params = (gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(na);
  const double _t10 = M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*params->lm_f;
  const double _t11 = _t1*_t10;
  const double _t12 = exp(-_t11/pow(na, 0.7e1 / 0.6e1))/sqrt(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1));
  const double _t13 = _t12/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = _t15/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t18 = _t15/(M_PI * M_CBRTPI);
  const double _t19 = 0.4e1*_t1*_t2/(na * na * POW_1_3(na));
  const double _t20 = _t5/_t1;
  double _hc0[10];
  lm_t1(p, 0, _t6, _t6, _hc0);
  double _hc1[6];
  hl_f(p, (0.1e1 / 0.2e1)*_t7*_t8/_t9, 0, _hc1);
  const double _t14 = _hc0[0] + 0.2e1*_t13*gaa;
  const double _t17 = _hc1[0] + (0.1e1 / 0.144e3)*_t14*_t16*_t9;

  const double zk = _t17;
  const double dF_dna = _t17 - 0.1e1 / 0.432e3*_t8*na*(0.72e2*_hc1[3]*_t4*_t7 - _t14*_t18/(POW_1_3(na) * POW_1_3(na)) + _t18*_t9*(_hc0[1]*_t19 + _hc0[3]*_t19 - 0.7e1*_t10*_t12*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.29e2 / 0.6e1) + 0.16e2*_t12*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dgaa = (0.1e1 / 0.288e3)*_t16*_t3*(_hc0[1]*_t20 + _hc0[3]*_t20 - 0.2e1*_t11*_t12/pow(na, 0.23e2 / 0.6e1) + 0.4e1*_t13);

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
  gga_c_lm_params *params;

  assert(p->params != NULL);
  params = (gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = M_CBRTPI;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = POW_1_3(na);
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*params->lm_f;
  const double _t13 = _t1*_t12;
  const double _t14 = exp(-_t13/pow(na, 0.7e1 / 0.6e1))/sqrt(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1));
  const double _t15 = _t11*_t14;
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = _t17/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t22 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t24 = _t17*_t23;
  const double _t26 = _t1*_t2;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = 0.4e1*_t28;
  const double _t31 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = _t14*_t31;
  const double _t33 = _t14/pow(na, 0.29e2 / 0.6e1);
  const double _t34 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t35 = _t12*_t34;
  const double _t37 = _t10*_t24;
  const double _t39 = (0.1e1 / (_t1));
  const double _t40 = _t39*_t5;
  const double _t41 = pow(na, -0.23e2 / 0.6e1);
  const double _t42 = 0.2e1*_t14;
  const double _t44 = _t18*_t3;
  const double _t45 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t47 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t48 = 0.32e2*_t47;
  const double _t50 = 0.56e2/(na * na * na * POW_1_3(na));
  const double _t51 = _t17*_t8*((params->lm_f) * (params->lm_f));
  const double _t52 = _t14*_t51;
  const double _t53 = 0.4e1*_t31;
  const double _t54 = _t2*_t29*_t39;
  const double _t55 = _t5/_t34;
  const double _t56 = _t11/gaa;
  double _hc0[10];
  lm_t1(p, 0, _t6, _t6, _hc0);
  double _hc1[6];
  hl_f(p, (0.1e1 / 0.2e1)*_t7*_t9/_t10, 0, _hc1);
  const double _t16 = _hc0[0] + 0.2e1*_t15*gaa;
  const double _t19 = _hc1[0] + (0.1e1 / 0.144e3)*_t10*_t16*_t18;
  const double _t20 = _hc1[3]*_t7;
  const double _t21 = _t20*_t4;
  const double _t25 = _t16*_t24;
  const double _t27 = _hc0[1]*_t26;
  const double _t30 = _hc0[3]*_t26;
  const double _t36 = _t27*_t29 + _t29*_t30 + 0.16e2*_t32*gaa - 0.7e1*_t33*_t35;
  const double _t38 = _t36*_t37;
  const double _t43 = _hc0[1]*_t40 + _hc0[3]*_t40 - _t13*_t41*_t42 + 0.4e1*_t15;
  const double _t46 = _hc0[2]*_t45;
  const double _t49 = _hc0[5]*_t45;

  const double zk = _t19;
  const double dF_dna = _t19 - 0.1e1 / 0.432e3*_t9*na*(0.72e2*_t21 - _t22*_t25 + _t38);
  const double dF_dgaa = (0.1e1 / 0.288e3)*_t43*_t44;
  const double d2F_dna2 = (0.1e1 / 0.2592e4)*_t9*(0.12e2*_t16*_t17*_t22*_t23 - 0.864e3*_t21 - 0.12e2*_t38 + na*(0.72e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t11*_t9 + 0.576e3*_t20*_t28 - 0.4e1*_t22*_t24*_t36 - 0.4e1*_t25/(na * POW_1_3(na) * POW_1_3(na)) + _t37*(-0.315e3*_t14*_t35/pow(na, 0.35e2 / 0.6e1) + 0.352e3*_t14*_t47 + _t27*_t50 + _t30*_t50 + _t46*_t48 + _t48*_t49 + 0.49e2*_t52*(gaa * gaa)/pow(na, 0.7e1))));
  const double d2F_dna_dgaa = (0.1e1 / 0.864e3)*_t18*(0.3e1*_t10*_t43 - na*(_t10*(_hc0[1]*_t54 + _hc0[3]*_t54 - 0.37e2*_t13*_t33 + 0.32e2*_t32 + _t46*_t53 + _t49*_t53 + 0.7e1*_t52*gaa/pow(na, 0.6e1)) - _t22*_t43));
  const double d2F_dgaa2 = -0.1e1 / 0.576e3*_t44*(_hc0[1]*_t55 + _hc0[3]*_t55 + 0.6e1*_t12*_t14*_t39*_t41 - _t42*_t51/pow(na, 0.5e1) - _t46*_t56 - _t49*_t56);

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
  gga_c_lm_params *params;

  assert(p->params != NULL);
  params = (gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = POW_1_3(_t1);
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[10];
  lm_t1(p, _t3, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);
  double _hc1[6];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t4), _t3, _hc1);

  const double zk = _hc1[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t4*(_hc0[0] + 0.2e1*M_SQRT2*_t5*exp(-M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t5)*params->lm_f/pow(_t1, 0.7e1 / 0.6e1))/((_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*sqrt(my_piecewise3(-_t2*(_t6 - 0.2e1*na) <= 0, _t7, _t8*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t2*(_t6 - 0.2e1*nb) <= 0, _t7, _t8*(nb * POW_1_3(nb) * POW_1_3(nb))))))/(M_PI * M_CBRTPI * M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lm_params *params;

  assert(p->params != NULL);
  params = (gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = sqrt(gbb);
  const double _t7 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = M_SQRT2;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t14 - 0.2e1*na;
  const double _t16 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = _t17*(na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t20 = 0.2e1*_t19;
  const double _t21 = _t14 - 0.2e1*nb;
  const double _t22 = _t17*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = my_piecewise3(-_t15*_t2 <= 0, _t16, _t18*_t20) + my_piecewise3(-_t2*_t21 <= 0, _t16, _t20*_t22);
  const double _t24 = M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*params->lm_f;
  const double _t25 = sqrt(_t12)*_t24;
  const double _t26 = exp(-_t25/pow(_t1, 0.7e1 / 0.6e1));
  const double _t27 = _t13*_t26/sqrt(_t23);
  const double _t28 = _t12*_t27;
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t32 = _t30*_t31;
  const double _t34 = _t3 - 0.1e1;
  const double _t37 = -_t2*_t21 <= 0;
  const double _t38 = (0.10e2 / 0.3e1)*_t10;
  const double _t39 = -_t15*_t2 <= 0;
  const double _t40 = (0.10e2 / 0.3e1)*_t17*_t19;
  const double _t41 = 0.3e1*_t10*_t12*_t13*_t26/pow(_t23, 0.3e1 / 0.2e1);
  const double _t42 = 0.16e2*_t28/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) - 0.7e1*pow(_t12, 0.3e1 / 0.2e1)*_t24*_t27/pow(_t1, 0.29e2 / 0.6e1);
  const double _t43 = _t32*_t8;
  const double _t44 = (_t1 * POW_1_3(_t1));
  const double _t46 = (0.1e1 / 0.432e3)*_t1;
  const double _t47 = _t3 + 0.1e1;
  const double _t48 = _t25/pow(_t1, 0.23e2 / 0.6e1);
  const double _t49 = 0.4e1*_t10*_t27 - 0.2e1*_t27*_t48;
  const double _t50 = _t32*_t44;
  const double _t51 = (0.1e1 / 0.288e3)*_t50;
  double _hc0[10];
  lm_t1(p, _t3, _t4*_t5, _t6*_t7, _hc0);
  double _hc1[6];
  hl_f(p, (0.1e1 / 0.2e1)*_t9/_t8, _t3, _hc1);
  const double _t29 = _hc0[0] + _t11*_t28;
  const double _t33 = _hc1[0] + (0.1e1 / 0.144e3)*_t29*_t32*_t8;
  const double _t35 = 0.432e3*_hc1[1]*_t2;
  const double _t36 = 0.3e1*_hc0[6]*_t2;
  const double _t45 = 0.72e2*_hc1[3]*_t9/_t44 - _t29*_t30*_t31/(POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = _t33;
  const double dF_dna = _t33 + _t46*(-_t34*_t35 - _t43*(0.4e1*_hc0[3]*_t4/(na * na * POW_1_3(na)) + _t34*_t36 + _t41*(my_piecewise3(_t37, 0, -_t22*_t38) + my_piecewise3(_t39, 0, _t40*(POW_1_3(na) * POW_1_3(na))*(-_t2*na + 0.1e1))) + _t42) - _t45);
  const double dF_dnb = _t33 + _t46*(-_t35*_t47 - _t43*(0.4e1*_hc0[1]*_t6/(nb * nb * POW_1_3(nb)) + _t36*_t47 + _t41*(my_piecewise3(_t37, 0, _t40*(POW_1_3(nb) * POW_1_3(nb))*(-_t2*nb + 0.1e1)) + my_piecewise3(_t39, 0, -_t18*_t38)) + _t42) - _t45);
  const double dF_dgaa = _t51*(_hc0[3]*_t5/_t4 + _t49);
  const double dF_dgab = -0.1e1 / 0.72e2*_t27*_t50*(-_t11 + _t48);
  const double dF_dgbb = _t51*(_hc0[1]*_t7/_t6 + _t49);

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
  gga_c_lm_params *params;

  assert(p->params != NULL);
  params = (gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = POW_1_3(_t2);
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = M_CBRTPI;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t15 = 0.2e1*_t14;
  const double _t16 = gaa + 0.2e1*gab + gbb;
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t17 - 0.2e1*na;
  const double _t19 = -_t18*_t3 <= 0;
  const double _t20 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t22 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _t17 - 0.2e1*nb;
  const double _t28 = -_t27*_t3 <= 0;
  const double _t29 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = _t22*_t29;
  const double _t31 = _t25*_t30;
  const double _t32 = my_piecewise3(_t19, _t20, _t26) + my_piecewise3(_t28, _t20, _t31);
  const double _t33 = pow(_t32, -0.1e1 / 0.2e1);
  const double _t34 = M_SQRT2;
  const double _t35 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t36 = sqrt(_t16);
  const double _t37 = M_CBRT3;
  const double _t38 = _t37*params->lm_f;
  const double _t39 = _t36*_t38;
  const double _t40 = _t35*_t39;
  const double _t41 = exp(-_t40/pow(_t2, 0.7e1 / 0.6e1));
  const double _t42 = _t34*_t41;
  const double _t43 = _t33*_t42;
  const double _t44 = _t16*_t43;
  const double _t46 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t47 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t48 = _t46*_t47;
  const double _t51 = _t4 - 0.1e1;
  const double _t54 = -_t51;
  const double _t56 = 0.3e1*_t3;
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t58 = _t5*_t57;
  const double _t59 = 0.4e1*_t58;
  const double _t60 = -_t27*_t3 <= 0;
  const double _t61 = (0.10e2 / 0.3e1)*_t14;
  const double _t62 = -_t30*_t61;
  const double _t63 = -_t18*_t3 <= 0;
  const double _t64 = (POW_1_3(na) * POW_1_3(na));
  const double _t65 = _t3*na;
  const double _t66 = _t22*_t24;
  const double _t67 = (0.10e2 / 0.3e1)*_t66;
  const double _t68 = _t64*_t67*(0.1e1 - _t65);
  const double _t69 = my_piecewise3(_t60, 0, _t62) + my_piecewise3(_t63, 0, _t68);
  const double _t70 = pow(_t32, -0.3e1 / 0.2e1);
  const double _t71 = _t42*_t70;
  const double _t72 = _t14*_t16;
  const double _t73 = _t71*_t72;
  const double _t74 = 0.3e1*_t73;
  const double _t75 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t76 = pow(_t2, -0.29e2 / 0.6e1);
  const double _t77 = pow(_t16, 0.3e1 / 0.2e1);
  const double _t78 = _t38*_t43;
  const double _t79 = _t35*_t77*_t78;
  const double _t80 = 0.16e2*_t44*_t75 - 0.7e1*_t76*_t79;
  const double _t82 = _t48*_t9;
  const double _t84 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t85 = (_t2 * POW_1_3(_t2));
  const double _t86 = _t13/_t85;
  const double _t87 = 0.72e2*_t86;
  const double _t89 = (0.1e1 / 0.432e3)*_t2;
  const double _t90 = _t4 + 0.1e1;
  const double _t92 = _t56*_t90;
  const double _t93 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t94 = _t7*_t93;
  const double _t95 = 0.4e1*_t94;
  const double _t96 = -_t23*_t61;
  const double _t97 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t98 = _t3*nb;
  const double _t99 = _t67*_t97*(0.1e1 - _t98);
  const double _t100 = my_piecewise3(_t60, 0, _t99) + my_piecewise3(_t63, 0, _t96);
  const double _t103 = (0.1e1 / (_t5));
  const double _t105 = pow(_t2, -0.23e2 / 0.6e1);
  const double _t106 = _t105*_t35;
  const double _t107 = _t106*_t39;
  const double _t108 = 0.2e1*_t43;
  const double _t109 = -_t107*_t108 + 0.4e1*_t14*_t43;
  const double _t111 = _t48*_t85;
  const double _t112 = (0.1e1 / 0.288e3)*_t111;
  const double _t113 = _t107 - _t15;
  const double _t114 = (0.1e1 / (_t7));
  const double _t117 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t118 = (0.1e1 / (_t2 * _t2));
  const double _t122 = 0.6e1*_t3;
  const double _t125 = _t3*_t51;
  const double _t126 = 0.6e1*_t125;
  const double _t129 = 0.4e1*_t84;
  const double _t130 = 0.36e2*_t118;
  const double _t133 = (0.80e2 / 0.9e1)*_t75;
  const double _t134 = 0.5e1*_t3;
  const double _t135 = 0.4e1*_t118;
  const double _t136 = (0.20e2 / 0.9e1)*_t66;
  const double _t137 = 0.18e2*_t73;
  const double _t138 = my_piecewise3(_t19, 0, _t68) + my_piecewise3(_t28, 0, _t62);
  const double _t139 = 0.27e2*_t42*_t72/pow(_t32, 0.5e1 / 0.2e1);
  const double _t140 = _t138*_t71;
  const double _t141 = _t16*_t75;
  const double _t142 = _t140*_t141;
  const double _t143 = _t35*_t38*_t76*_t77;
  const double _t144 = _t140*_t143;
  const double _t145 = _t46*((params->lm_f) * (params->lm_f));
  const double _t146 = _t11*_t145;
  const double _t147 = 0.49e2*_t146*(_t16 * _t16)*_t43/pow(_t2, 0.7e1) + 0.352e3*_t44/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) - 0.315e3*_t79/pow(_t2, 0.35e2 / 0.6e1);
  const double _t149 = _t122*_t90;
  const double _t151 = _t1/(_t2 * _t2 * _t2);
  const double _t153 = _t3*_t90;
  const double _t154 = (0.10e2 / 0.9e1)*_t14*_t22;
  const double _t155 = my_piecewise3(_t19, 0, _t96) + my_piecewise3(_t28, 0, _t99);
  const double _t156 = _t155*_t71;
  const double _t157 = _t141*_t156;
  const double _t158 = _t143*_t156;
  const double _t159 = 0.2e1*_t84;
  const double _t163 = 0.3e1*_t9;
  const double _t166 = -_t1*_t3;
  const double _t167 = _t103*_t6;
  const double _t168 = 0.6e1*_t14;
  const double _t169 = _t168*_t42;
  const double _t170 = my_piecewise3(_t60, _t20, _t31) + my_piecewise3(_t63, _t20, _t26);
  const double _t171 = pow(_t170, -0.3e1 / 0.2e1);
  const double _t172 = _t171*_t69;
  const double _t173 = 0.3e1*_t106;
  const double _t174 = _t173*_t39;
  const double _t175 = 0.32e2*_t75;
  const double _t176 = pow(_t170, -0.1e1 / 0.2e1);
  const double _t177 = _t176*_t42;
  const double _t178 = 0.7e1*_t146/pow(_t2, 0.6e1);
  const double _t179 = _t16*_t178;
  const double _t180 = _t175*_t177 + _t177*_t179 - 0.37e2*_t177*_t40*_t76;
  const double _t181 = (0.1e1 / 0.864e3)*_t48;
  const double _t182 = _t113*_t176;
  const double _t183 = 0.6e1*_t182*_t9;
  const double _t184 = -_t159*_t182;
  const double _t185 = (0.1e1 / (_t32));
  const double _t186 = _t175 + _t179 - 0.37e2*_t35*_t36*_t37*_t76*params->lm_f;
  const double _t187 = _t33*_t9;
  const double _t188 = (0.1e1 / 0.432e3)*_t42*_t48;
  const double _t192 = _t169*_t70;
  const double _t193 = _t175*_t43 + _t178*_t44 - 0.37e2*_t33*_t34*_t35*_t36*_t37*_t41*_t76*params->lm_f;
  const double _t194 = _t100*_t168;
  const double _t195 = _t171*_t42;
  const double _t196 = _t11/pow(_t2, 0.5e1);
  const double _t197 = (0.1e1 / (_t36));
  const double _t198 = 0.6e1*_t106*_t197*_t78 - _t108*_t145*_t196;
  const double _t199 = (0.1e1 / 0.576e3)*_t111;
  const double _t200 = _t43*_t47*_t85*params->lm_f*(-_t173*_t197 + _t196*_t38);
  const double _t201 = (0.1e1 / 0.48e2)*_t200;
  double _hc0[10];
  lm_t1(p, _t4, _t5*_t6, _t7*_t8, _hc0);
  double _hc1[6];
  hl_f(p, (0.1e1 / 0.2e1)*_t13/_t9, _t4, _hc1);
  const double _t45 = _hc0[0] + _t15*_t44;
  const double _t49 = _t45*_t48;
  const double _t50 = _hc1[0] + (0.1e1 / 0.144e3)*_t49*_t9;
  const double _t52 = _hc1[1]*_t3;
  const double _t53 = _t51*_t52;
  const double _t55 = _hc0[6]*_t54;
  const double _t81 = _hc0[3]*_t59 - _t55*_t56 + _t69*_t74 + _t80;
  const double _t83 = _t81*_t82;
  const double _t88 = _hc1[3]*_t87 - _t45*_t46*_t47*_t84;
  const double _t91 = _t52*_t90;
  const double _t101 = _hc0[1]*_t95 + _hc0[6]*_t92 + _t100*_t74 + _t80;
  const double _t102 = _t101*_t82;
  const double _t104 = _hc0[3]*_t6;
  const double _t110 = _t103*_t104 + _t109;
  const double _t115 = _hc0[1]*_t8;
  const double _t116 = _t109 + _t114*_t115;
  const double _t119 = 0.5184e4*_hc1[1];
  const double _t120 = _t118*_t119;
  const double _t121 = _hc1[5]*_t86;
  const double _t123 = _hc1[4]*_t122;
  const double _t124 = _hc1[4]*_t86;
  const double _t127 = 0.4e1*_t24*_t49;
  const double _t128 = _t48*_t81;
  const double _t131 = 0.4e1*_hc0[5];
  const double _t132 = _hc0[8]*_t56;
  const double _t148 = (0.1e1 / 0.3e1)*_hc1[3]*_t86 - 0.1e1 / 0.216e3*_t45*_t46*_t47*_t84;
  const double _t150 = _hc1[2]*_t149 + _t124;
  const double _t152 = _hc0[7]*_t95 + _hc0[9]*_t92;
  const double _t160 = _t101*_t48;
  const double _t161 = 0.576e3*_hc1[3]*_t117*_t13 - _t127 + _t87*(_t121 + _t123*_t90);
  const double _t162 = 0.4e1*_hc0[2];
  const double _t164 = _t110*_t163;
  const double _t165 = _t110*_t84;
  const double _t189 = _t116*_t163;
  const double _t190 = _t116*_t84;
  const double _t191 = _hc0[7]*_t114*_t56*_t8;

  const double zk = _t50;
  const double dF_dna = _t50 + _t89*(-0.432e3*_t53 - _t83 - _t88);
  const double dF_dnb = _t50 + _t89*(-_t102 - _t88 - 0.432e3*_t91);
  const double dF_dgaa = _t110*_t112;
  const double dF_dgab = -0.1e1 / 0.72e2*_t111*_t113*_t43;
  const double dF_dgbb = _t112*_t116;
  const double d2F_dna2 = -_t148 + (0.1e1 / 0.2592e4)*_t2*(0.576e3*_hc1[3]*_t10*_t117*_t12 - _t120*_t54 - _t127 - _t128*_t129 + 0.432e3*_t3*_t51*(_hc1[2]*_t126 + _t124) + _t46*_t47*_t9*(0.56e2*_hc0[3]*_t5/(na * na * na * POW_1_3(na)) + _t126*(_hc0[8]*_t59 - _hc0[9]*_t54*_t56) - _t130*_t55 - _t137*(my_piecewise3(_t19, 0, _t136*(-_t134*_t64 + _t135*_t21 + (0.1e1 / (POW_1_3(na))))) + my_piecewise3(_t28, 0, _t133*_t30)) + (_t138 * _t138)*_t139 + 0.96e2*_t142 - 0.42e2*_t144 + _t147 + 0.8e1*_t58*(_t131*_t58 + _t132*_t51)) - _t87*(-_t121 + _t123*_t54)) - 0.2e1*_t53 - 0.1e1 / 0.216e3*_t83;
  const double d2F_dna_dnb = -0.1e1 / 0.432e3*_t102 - _t148 + (0.1e1 / 0.2592e4)*_t2*(_t119*_t151 + 0.432e3*_t125*_t150 - _t128*_t159 - _t159*_t160 + _t161 + _t82*(0.36e2*_hc0[6]*_t151 + 0.24e2*_hc0[8]*_t153*_t58 + _t126*_t152 - _t137*(my_piecewise3(_t19, 0, _t154*_t64*(0.8e1*_t65 - 0.5e1)) + my_piecewise3(_t28, 0, _t154*_t97*(0.8e1*_t98 - 0.5e1))) + _t138*_t139*_t155 + 0.48e2*_t142 - 0.21e2*_t144 + _t147 + 0.48e2*_t157 - 0.21e2*_t158)) - _t53 - 0.1e1 / 0.432e3*_t83 - _t91;
  const double d2F_dnb2 = -0.1e1 / 0.216e3*_t102 - _t148 + (0.1e1 / 0.2592e4)*_t2*(_t120*_t90 - _t129*_t160 + 0.432e3*_t150*_t153 + _t161 + _t82*(0.56e2*_hc0[1]*_t7/(nb * nb * nb * POW_1_3(nb)) + _hc0[6]*_t130*_t90 - _t137*(my_piecewise3(_t19, 0, _t133*_t23) + my_piecewise3(_t28, 0, _t136*(-_t134*_t97 + _t135*_t29 + (0.1e1 / (POW_1_3(nb)))))) + _t139*(_t155 * _t155) + _t147 + _t149*_t152 + 0.96e2*_t157 - 0.42e2*_t158 + 0.8e1*_t94*(_hc0[7]*_t92 + _t162*_t94))) - 0.2e1*_t91;
  const double d2F_dna_dgaa = _t181*(_t164 - _t2*(-_t165 + _t9*(0.4e1*_hc0[3]*_t103*_t57 + _t131/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t132*_t167*(_t166 + 0.1e1) + _t169*_t172 - _t172*_t174*_t42 + _t180)));
  const double d2F_dna_dgab = _t188*(-_t183 + _t2*(_t184 + _t187*(0.3e1*_t105*_t185*_t35*_t36*_t37*_t69*params->lm_f - _t168*_t185*_t69 - _t186)));
  const double d2F_dna_dgbb = _t181*(_t189 + _t2*(_t190 + _t9*(0.3e1*_t105*_t138*_t34*_t35*_t36*_t37*_t41*_t70*params->lm_f - _t138*_t192 - _t191*_t51 - _t193)));
  const double d2F_dnb_dgaa = _t181*(_t164 + _t2*(_t165 + _t9*(-_hc0[8]*_t167*_t92 + 0.3e1*_t105*_t155*_t34*_t35*_t36*_t37*_t41*_t70*params->lm_f - _t155*_t192 - _t193)));
  const double d2F_dnb_dgab = _t188*(-_t183 + _t2*(_t184 + _t187*(0.3e1*_t100*_t105*_t185*_t35*_t36*_t37*params->lm_f - _t185*_t194 - _t186)));
  const double d2F_dnb_dgbb = _t181*(_t189 - _t2*(-_t190 + _t9*(0.4e1*_hc0[1]*_t114*_t93 - _t100*_t174*_t195 + _t162/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t180 - _t191*(_t166 - 0.1e1) + _t194*_t195)));
  const double d2F_dgaa2 = -_t199*(-_hc0[5]/(gaa*(na * na * POW_1_3(na) * POW_1_3(na))) + _t104/pow(gaa, 0.3e1 / 0.2e1) + _t198);
  const double d2F_dgaa_dgab = _t201;
  const double d2F_dgaa_dgbb = (0.1e1 / 0.96e2)*_t200;
  const double d2F_dgab2 = (0.1e1 / 0.24e2)*_t200;
  const double d2F_dgab_dgbb = _t201;
  const double d2F_dgbb2 = -_t199*(-_hc0[2]/(gbb*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t115/pow(gbb, 0.3e1 / 0.2e1) + _t198);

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
