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

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  const double _t3 = POW_1_3(na);
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t3);
  double _hc0[10];
  lm_t1(p, 0, _t2, _t2, _hc0);
  double _hc1[10];
  lm_t2(p, _t4, 0, _t1, _hc1);
  double _hc2[6];
  hl_f(p, _t4, 0, _hc2);

  const double zk = _hc2[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*(_hc0[0] + _hc1[0])/(M_PI * M_CBRTPI * M_CBRTPI);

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

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = POW_1_3(na);
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9/_t6;
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = _t12/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t15 = _t12/(M_PI * M_CBRTPI);
  const double _t16 = (0.1e1 / (na));
  const double _t17 = 0.8e1*_t16*_t2;
  double _hc0[10];
  lm_t1(p, 0, _t5, _t5, _hc0);
  double _hc1[10];
  lm_t2(p, _t10, 0, _t4, _hc1);
  double _hc2[6];
  hl_f(p, _t10, 0, _hc2);
  const double _t11 = _hc0[0] + _hc1[0];
  const double _t14 = _hc2[0] + (0.1e1 / 0.144e3)*_t11*_t13*_t6;
  const double _t18 = _hc0[1]*_t1;
  const double _t19 = _hc0[3]*_t1;

  const double zk = _t14;
  const double dF_dna = _t14 - 0.1e1 / 0.864e3*_t8*na*(0.144e3*_hc2[3]*_t3*_t7 - 0.2e1*_t11*_t15/(POW_1_3(na) * POW_1_3(na)) + _t15*_t16*(_hc1[1]*_t17 + _hc1[6]*_t9 + _t17*_t18 + _t17*_t19));
  const double dF_dgaa = (0.1e1 / 0.288e3)*_t13*(_hc1[1] + _t18 + _t19)/_t2;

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

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = POW_1_3(na);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = _t14/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t19 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t20 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t21 = _t14*_t20;
  const double _t23 = (0.1e1 / (na));
  const double _t25 = _t2*_t23;
  const double _t26 = 0.8e1*_t25;
  const double _t31 = (0.1e1 / (_t2));
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na));
  const double _t35 = 0.112e3*_t25;
  const double _t36 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t37 = 0.64e2*_t33*_t36*gaa;
  const double _t39 = 0.8e1*_t31;
  const double _t41 = _t3*_t36;
  const double _t42 = 0.8e1*_t41;
  const double _t43 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t44 = (0.1e1 / (gaa));
  const double _t45 = _t41*_t44;
  double _hc0[10];
  lm_t1(p, 0, _t5, _t5, _hc0);
  double _hc1[10];
  lm_t2(p, _t12, 0, _t4, _hc1);
  double _hc2[6];
  hl_f(p, _t12, 0, _hc2);
  const double _t13 = _hc0[0] + _hc1[0];
  const double _t16 = _hc2[0] + (0.1e1 / 0.144e3)*_t13*_t15*_t6;
  const double _t17 = _hc2[3]*_t8;
  const double _t18 = _t17*_t3;
  const double _t22 = _t13*_t21;
  const double _t24 = _hc1[6]*_t10;
  const double _t27 = _hc0[1]*_t1;
  const double _t28 = _hc0[3]*_t1;
  const double _t29 = _t21*(_hc1[1]*_t26 + _t24 + _t26*_t27 + _t26*_t28);
  const double _t30 = _t23*_t29;
  const double _t32 = _hc1[1] + _t27 + _t28;
  const double _t38 = _hc1[7]*_t10;
  const double _t40 = _hc1[2]*_t3;

  const double zk = _t16;
  const double dF_dna = _t16 - 0.1e1 / 0.864e3*_t9*na*(0.144e3*_t18 - 0.2e1*_t19*_t22 + _t30);
  const double dF_dgaa = (0.1e1 / 0.288e3)*_t15*_t31*_t32;
  const double d2F_dna2 = (0.1e1 / 0.5184e4)*_t9*(0.24e2*_t13*_t14*_t19*_t20 - 0.1728e4*_t18 - 0.12e2*_t30 + na*(0.144e3*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[5]*_t9/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1152e4*_t17*_t33 + _t21*_t34*(_hc0[2]*_t37 + _hc0[5]*_t37 + _hc1[1]*_t35 + _t11*(_hc1[7]*_t26 + _hc1[9]*_t10) + 0.8e1*_t24 + _t27*_t35 + _t28*_t35 + 0.8e1*_t4*(_hc1[2]*_t26 + _t38)) - 0.8e1*_t22/(na * POW_1_3(na) * POW_1_3(na)) - 0.4e1*_t29*_t34));
  const double d2F_dna_dgaa = (0.1e1 / 0.1728e4)*_t15*_t23*(-_hc0[2]*_t42 - _hc0[5]*_t42 - _hc1[1]*_t39 - _t27*_t39 - _t28*_t39 + 0.8e1*_t31*_t32 - _t31*_t38*_t7 - 0.8e1*_t40);
  const double d2F_dgaa2 = -0.1e1 / 0.576e3*_t15*(-_hc0[2]*_t45 - _hc0[5]*_t45 + _hc1[1]*_t43 + _t27*_t43 + _t28*_t43 - _t40*_t44);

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
  const double _t2 = (na - nb)/_t1;
  const double _t3 = POW_1_3(_t1);
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t3);
  double _hc0[10];
  lm_t1(p, _t2, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);
  double _hc1[10];
  lm_t2(p, _t4, _t2, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc1);
  double _hc2[6];
  hl_f(p, _t4, _t2, _hc2);

  const double zk = _hc2[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*(_hc0[0] + _hc1[0])/(M_PI * M_CBRTPI * M_CBRTPI);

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
  const double _t10 = (0.1e1 / 0.2e1)*_t9/_t8;
  const double _t11 = (_t1 * POW_1_3(_t1));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = _t17*_t8;
  const double _t20 = _t3 - 0.1e1;
  const double _t22 = 0.6e1*_t2;
  const double _t23 = -_t20*_t22;
  const double _t24 = _t12*_t9;
  const double _t27 = (0.1e1 / 0.864e3)*_t1;
  const double _t28 = _t3 + 0.1e1;
  const double _t29 = _t22*_t28;
  const double _t32 = (0.1e1 / 0.288e3)*_t11*_t17;
  double _hc0[10];
  lm_t1(p, _t3, _t4*_t5, _t6*_t7, _hc0);
  double _hc1[10];
  lm_t2(p, _t10, _t3, _t12*_t13, _hc1);
  double _hc2[6];
  hl_f(p, _t10, _t3, _hc2);
  const double _t14 = _hc0[0] + _hc1[0];
  const double _t19 = _hc2[0] + (0.1e1 / 0.144e3)*_t14*_t18;
  const double _t21 = 0.864e3*_hc2[1]*_t2;
  const double _t25 = 0.8e1*_hc1[1]*_t13/(_t1 * _t1 * POW_1_3(_t1)) + _hc1[6]*_t24;
  const double _t26 = 0.144e3*_hc2[3]*_t24 - 0.2e1*_t14*_t15*_t16/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t30 = _hc1[1]/_t13;
  const double _t31 = _t12*_t30;

  const double zk = _t19;
  const double dF_dna = _t19 + _t27*(-_t18*(0.8e1*_hc0[3]*_t4/(na * na * POW_1_3(na)) - _hc0[6]*_t23 - _hc1[3]*_t23 + _t25) - _t20*_t21 - _t26);
  const double dF_dnb = _t19 + _t27*(-_t18*(0.8e1*_hc0[1]*_t6/(nb * nb * POW_1_3(nb)) + _hc0[6]*_t29 + _hc1[3]*_t29 + _t25) - _t21*_t28 - _t26);
  const double dF_dgaa = _t32*(_hc0[3]*_t5/_t4 + _t31);
  const double dF_dgab = (0.1e1 / 0.144e3)*_t17*_t30;
  const double dF_dgbb = _t32*(_hc0[1]*_t7/_t6 + _t31);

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
  const double _t10 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t11 = _t10/_t9;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = (_t2 * POW_1_3(_t2));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = sqrt(_t15);
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t19 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t20 = _t18*_t19;
  const double _t21 = _t20*_t9;
  const double _t23 = _t4 - 0.1e1;
  const double _t26 = 0.6e1*_t3;
  const double _t27 = -_t23;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = _t30*_t5;
  const double _t33 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t34 = _t16*_t33;
  const double _t35 = 0.8e1*_t34;
  const double _t36 = _t10*_t14;
  const double _t41 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t42 = 0.144e3*_t36;
  const double _t44 = (0.1e1 / 0.864e3)*_t2;
  const double _t45 = _t4 + 0.1e1;
  const double _t48 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t49 = _t48*_t7;
  const double _t53 = (0.1e1 / (_t5));
  const double _t55 = (0.1e1 / (_t16));
  const double _t59 = _t13*_t20;
  const double _t60 = (0.1e1 / 0.288e3)*_t59;
  const double _t61 = (0.1e1 / (_t7));
  const double _t66 = (0.1e1 / (_t2 * _t2));
  const double _t67 = _t27*_t66;
  const double _t70 = -_t1*_t3;
  const double _t71 = _t70 + 0.1e1;
  const double _t72 = _t26*_t71;
  const double _t74 = _t26*_t27;
  const double _t75 = _t27*_t3;
  const double _t76 = 0.4e1*_t20*_t41;
  const double _t77 = 0.72e2*_t66;
  const double _t79 = 0.4e1*_t31;
  const double _t80 = 0.3e1*_t3;
  const double _t86 = 0.8e1*_t33;
  const double _t89 = _t23*_t3;
  const double _t90 = _t26*_t45;
  const double _t92 = _t1/(_t2 * _t2 * _t2);
  const double _t94 = 0.4e1*_t49;
  const double _t96 = _t3*_t45;
  const double _t98 = 0.2e1*_t41;
  const double _t99 = _t20*_t98;
  const double _t101 = _t45*_t77;
  const double _t102 = 0.6e1*_t9;
  const double _t108 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t112 = (0.1e1 / 0.1728e4)*_t20;
  const double _t114 = (0.1e1 / 0.864e3)*_t20*_t3;
  const double _t118 = _t70 - 0.1e1;
  const double _t119 = _t118*_t26;
  const double _t124 = (0.1e1 / 0.576e3)*_t59;
  double _hc0[10];
  lm_t1(p, _t4, _t5*_t6, _t7*_t8, _hc0);
  double _hc1[10];
  lm_t2(p, _t12, _t4, _t14*_t16, _hc1);
  double _hc2[6];
  hl_f(p, _t12, _t4, _hc2);
  const double _t17 = _hc0[0] + _hc1[0];
  const double _t22 = _hc2[0] + (0.1e1 / 0.144e3)*_t17*_t21;
  const double _t24 = _hc2[1]*_t3;
  const double _t25 = _t23*_t24;
  const double _t28 = _hc0[6]*_t27;
  const double _t29 = _hc1[3]*_t26;
  const double _t32 = 0.8e1*_hc0[3];
  const double _t37 = _hc1[1]*_t35 + _hc1[6]*_t36;
  const double _t38 = _t31*_t32 + _t37;
  const double _t39 = -_t26*_t28 - _t27*_t29 + _t38;
  const double _t40 = _t21*_t39;
  const double _t43 = _hc2[3]*_t42 - 0.2e1*_t17*_t18*_t19*_t41;
  const double _t46 = _t24*_t45;
  const double _t47 = _hc0[6]*_t26;
  const double _t50 = 0.8e1*_hc0[1];
  const double _t51 = _t29*_t45 + _t37 + _t45*_t47 + _t49*_t50;
  const double _t52 = _t21*_t51;
  const double _t54 = _hc0[3]*_t6;
  const double _t56 = _hc1[1]*_t55;
  const double _t57 = _t14*_t56;
  const double _t58 = _t53*_t54 + _t57;
  const double _t62 = _hc0[1]*_t8;
  const double _t63 = _t57 + _t61*_t62;
  const double _t64 = 0.1152e4*_hc2[3]*_t10*_t33;
  const double _t65 = 0.8e1*_t17*_t20/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t68 = 0.10368e5*_hc2[1];
  const double _t69 = _hc2[5]*_t36;
  const double _t73 = _hc2[4]*_t36;
  const double _t78 = 0.72e2*_hc1[3];
  const double _t81 = _hc0[9]*_t80;
  const double _t82 = _hc1[4]*_t35 + _hc1[8]*_t36;
  const double _t83 = 0.8e1*_hc1[2];
  const double _t84 = _hc1[7]*_t36 + _t34*_t83;
  const double _t85 = _hc1[7]*_t35 + _hc1[9]*_t36;
  const double _t87 = 0.112e3*_hc1[1]*_t16/(_t2 * _t2 * _t2 * POW_1_3(_t2)) + _hc1[6]*_t10*_t86;
  const double _t88 = (0.1e1 / 0.3e1)*_hc2[3]*_t36 - 0.1e1 / 0.216e3*_t17*_t18*_t19*_t41;
  const double _t91 = 0.864e3*_hc2[2]*_t90 + 0.864e3*_t73;
  const double _t93 = _hc1[5]*_t90 + _t82;
  const double _t95 = 0.12e2*_hc0[7]*_t94 + 0.12e2*_t45*_t81;
  const double _t97 = _t35*(_hc1[4]*_t90 + _t84) + _t36*(_hc1[8]*_t90 + _t85) + _t87;
  const double _t100 = _t42*(_hc2[4]*_t90 + _t69) + _t64 - _t65;
  const double _t103 = _t102*_t58;
  const double _t104 = -_t58*_t98;
  const double _t105 = _hc0[8]*_t53*_t6;
  const double _t106 = 0.6e1*_hc1[4]*_t55;
  const double _t107 = _t106*_t33;
  const double _t109 = _hc1[7]*_t55;
  const double _t110 = _t10*_t108*_t109 + _t56*_t86 + _t83/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t111 = -_t107*_t71 + _t110;
  const double _t113 = _t109*_t11 + _t14*_t83;
  const double _t115 = _t102*_t63;
  const double _t116 = -_t63*_t98;
  const double _t117 = _hc0[7]*_t61*_t8;
  const double _t120 = -_t107*_t118 + _t110;
  const double _t121 = _hc1[1]/pow(_t15, 0.3e1 / 0.2e1);
  const double _t122 = _hc1[2]/_t15;
  const double _t123 = -_t108*_t122 + _t121*_t14;
  const double _t125 = _t121 - _t122*_t14;
  const double _t126 = _t125*_t20;
  const double _t127 = -_t125*_t20;

  const double zk = _t22;
  const double dF_dna = _t22 + _t44*(-0.864e3*_t25 - _t40 - _t43);
  const double dF_dnb = _t22 + _t44*(-_t43 - 0.864e3*_t46 - _t52);
  const double dF_dgaa = _t58*_t60;
  const double dF_dgab = (0.1e1 / 0.144e3)*_t20*_t56;
  const double dF_dgbb = _t60*_t63;
  const double d2F_dna2 = -0.1e1 / 0.5184e4*_t2*(-_t21*(0.112e3*_hc0[3]*_t5/(na * na * na * POW_1_3(na)) - _t28*_t77 + 0.16e2*_t31*(_hc0[5]*_t79 - 0.3e1*_hc0[8]*_t75) + _t35*(-_hc1[4]*_t74 + _t84) + _t36*(-_hc1[8]*_t74 + _t85) - _t67*_t78 - _t74*(-_hc1[5]*_t72 + _t82) - 0.12e2*_t75*(_hc0[8]*_t79 - _t71*_t81) + _t87) + _t42*(_hc2[4]*_t72 - _t69) - _t64 + _t65 + _t67*_t68 - 0.864e3*_t75*(_hc2[2]*_t74 - _t73) + _t76*(-_t29*_t71 + _t38 - _t47*_t71)) - 0.2e1*_t25 - 0.1e1 / 0.432e3*_t40 - _t88;
  const double d2F_dna_dnb = (0.1e1 / 0.5184e4)*_t2*(_t100 + _t21*(0.72e2*_hc0[6]*_t92 + 0.48e2*_hc0[8]*_t31*_t96 + _t23*_t26*_t93 + _t78*_t92 + _t89*_t95 + _t97) - _t39*_t99 - _t51*_t99 + _t68*_t92 + _t89*_t91) - _t25 - 0.1e1 / 0.864e3*_t40 - _t46 - 0.1e1 / 0.864e3*_t52 - _t88;
  const double d2F_dnb2 = (0.1e1 / 0.5184e4)*_t2*(_t100 + _t21*(0.112e3*_hc0[1]*_t7/(nb * nb * nb * POW_1_3(nb)) + _hc0[6]*_t101 + _hc1[3]*_t101 + 0.16e2*_t49*(_hc0[2]*_t94 + _hc0[7]*_t45*_t80) + _t90*_t93 + _t95*_t96 + _t97) + _t45*_t66*_t68 - _t51*_t76 + _t91*_t96) - 0.2e1*_t46 - 0.1e1 / 0.432e3*_t52 - _t88;
  const double d2F_dna_dgaa = _t112*(_t103 - _t2*(_t104 + _t9*(0.8e1*_hc0[5]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t105*_t72 + _t111 + _t30*_t32*_t53)));
  const double d2F_dna_dgab = _t114*(0.6e1*_hc1[4]*_t27*_t55 - _t113);
  const double d2F_dna_dgbb = _t112*(_t115 - _t2*(_t116 + _t9*(_t111 - _t117*_t72)));
  const double d2F_dnb_dgaa = _t112*(_t103 - _t2*(_t104 + _t9*(-_t105*_t119 + _t120)));
  const double d2F_dnb_dgab = _t114*(-_t106*_t45 - _t113);
  const double d2F_dnb_dgbb = _t112*(_t115 - _t2*(_t116 + _t9*(0.8e1*_hc0[2]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t117*_t119 + _t120 + _t48*_t50*_t61)));
  const double d2F_dgaa2 = -_t124*(-_hc0[5]/(gaa*(na * na * POW_1_3(na) * POW_1_3(na))) + _t123 + _t54/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dgab = -0.1e1 / 0.288e3*_t126;
  const double d2F_dgaa_dgbb = -0.1e1 / 0.576e3*_t126;
  const double d2F_dgab2 = (0.1e1 / 0.144e3)*_t127;
  const double d2F_dgab_dgbb = (0.1e1 / 0.288e3)*_t127;
  const double d2F_dgbb2 = -_t124*(-_hc0[2]/(gbb*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t123 + _t62/pow(gbb, 0.3e1 / 0.2e1));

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
