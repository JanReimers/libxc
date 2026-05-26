/*
  Generated from python/gga_exc/gga_c_chachiyo.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_chachiyo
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

static inline void e0(const xc_func_type *p, double rs, double *out) {
  gga_c_chachiyo_params *params = (gga_c_chachiyo_params *)(p->params);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = _t1*params->bp + _t2*params->cp + 0.1e1;
  const double _t4 = _t1*params->cp;
  const double _t5 = 0.2e1*_t4 + params->bp;
  const double _t6 = (0.1e1 / (_t3));
  const double _t7 = _t6*params->ap;

  const double f = params->ap*log(_t3);
  const double df_drs = -_t2*_t5*_t7;
  const double d2f_drs2 = _t7*(-_t1*(_t5 * _t5)*_t6 + 0.6e1*_t4 + 0.2e1*params->bp)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void e1(const xc_func_type *p, double rs, double *out) {
  gga_c_chachiyo_params *params = (gga_c_chachiyo_params *)(p->params);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = _t1*params->bf + _t2*params->cf + 0.1e1;
  const double _t4 = _t1*params->cf;
  const double _t5 = 0.2e1*_t4 + params->bf;
  const double _t6 = (0.1e1 / (_t3));
  const double _t7 = _t6*params->af;

  const double f = params->af*log(_t3);
  const double df_drs = -_t2*_t5*_t7;
  const double d2f_drs2 = _t7*(-_t1*(_t5 * _t5)*_t6 + 0.6e1*_t4 + 0.2e1*params->bf)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void g(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {
  double _hc0[3];
  g(p, zeta, _hc0);

  const double f = 0.2e1*(0.1e1 - ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double df_dzeta = -0.6e1*((_hc0[0]) * (_hc0[0]))*_hc0[1];
  const double d2f_dzeta2 = -0.6e1*_hc0[0]*(_hc0[0]*_hc0[2] + 0.2e1*((_hc0[1]) * (_hc0[1])));

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
}

static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  e0(p, rs, _hc0);
  double _hc1[3];
  e1(p, rs, _hc1);
  double _hc2[3];
  g_zeta(p, zeta, _hc2);
  const double _t1 = _hc0[0] - _hc1[0];
  const double _t2 = _hc0[1] - _hc1[1];

  const double f = _hc0[0] - _hc2[0]*_t1;
  const double df_dzeta = -_hc2[1]*_t1;
  const double d2f_dzeta2 = -_hc2[2]*_t1;
  const double df_drs = _hc0[1] - _hc2[0]*_t2;
  const double d2f_drs_dzeta = -_hc2[1]*_t2;
  const double d2f_drs2 = _hc0[2] - _hc2[0]*(_hc0[2] - _hc1[2]);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void cha_t(const xc_func_type *p, double rs, double xt, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = (0.1e1 / 0.16e2)*_t1/rs;

  const double f = _t2*xt;
  const double df_dxt = _t2;
  const double d2f_dxt2 = 0;
  const double df_drs = -_t3*xt;
  const double d2f_drs_dxt = -_t3;
  const double d2f_drs2 = (0.3e1 / 0.32e2)*_t1*xt/(rs * rs);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void f_chachiyo_gga(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  gga_c_chachiyo_params *params = (gga_c_chachiyo_params *)(p->params);
  double _hc0[6];
  cha_t(p, rs, xt, _hc0);
  double _hc1[6];
  f_chachiyo(p, rs, z, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / ((_hc1[0])));
  const double _t4 = _t3*params->h;
  const double _t5 = pow(_t2, _t4);
  const double _t6 = 0.2e1*params->h;
  const double _t7 = -_t3*params->h;
  const double _t8 = pow(_t2, -_t7 - 0.1e1);
  const double _t9 = _hc0[0]*_hc0[1];
  const double _t10 = _t8*_t9;
  const double _t11 = 0.2e1*_t1;
  const double _t12 = _t11*pow(_t2, -_t7 - 0.2e1);
  const double _t13 = log(_t2);
  const double _t14 = _t13*_t4;
  const double _t15 = ((params->h) * (params->h));
  const double _t16 = _t13/((_hc1[0]) * (_hc1[0]));
  const double _t17 = 0.2e1*_t16;
  const double _t18 = (0.1e1 / (_t2));
  const double _t19 = 0.2e1*_t18;
  const double _t20 = _hc0[0]*_t19;
  const double _t21 = _hc0[3]*_t20;
  const double _t22 = _t13*_t3;
  const double _t23 = _hc1[3]*_t22;
  const double _t24 = _t21 - _t23;
  const double _t25 = _hc1[3]*_t3;
  const double _t26 = _t25*_t9;
  const double _t27 = _t24*_t4;
  const double _t28 = _hc0[1]*_hc0[3];
  const double _t29 = ((_hc0[3]) * (_hc0[3]));

  const double f = _hc1[0]*_t5;
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _t10*_t6;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = ((_hc0[1]) * (_hc0[1]))*_t6*(_t12*_t4 - _t12 + _t8);
  const double df_dz = _hc1[1]*_t5*(0.1e1 - _t14);
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = -_hc1[1]*_t10*_t15*_t17;
  const double d2f_dz2 = _t5*(-_hc1[2]*_t14 + _hc1[2] + ((_hc1[1]) * (_hc1[1]))*(_t13 * _t13)*_t15/((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double df_drs = _t5*(_hc1[3] + _t24*params->h);
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _t6*(_t10*_t27 - _t18*_t5*(-_hc0[0]*_hc0[4] + _t11*_t18*_t28 + _t26 - _t28) + _t26*_t8);
  const double d2f_drs_dz = _t5*(-_hc1[1]*_hc1[3]*_t16*params->h - _hc1[1]*_t15*_t16*_t24 + _hc1[1]*_t24*_t3*params->h + _hc1[4] - _t4*(_hc1[1]*_t21 - 0.2e1*_hc1[1]*_t23 + _hc1[4]*_t13));
  const double d2f_drs2 = _t5*(0.2e1*_hc1[3]*_t27 + _hc1[5] + _t15*(_t24 * _t24)*_t3 - params->h*(0.4e1*_hc0[0]*_hc0[3]*_t18*_t25 - _hc0[5]*_t20 - ((_hc1[3]) * (_hc1[3]))*_t17 + _hc1[5]*_t22 + 0.4e1*_t1*_t29/(_t2 * _t2) - _t19*_t29));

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
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  cha_t(p, _t1, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  e0(p, _t1, _hc1);
  double _hc2[3];
  e1(p, _t1, _hc2);
  const double _t2 = _hc1[0] + 0.2e1*(_hc1[0] - _hc2[0])*(((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.1e1);

  const double zk = _t2*pow(((_hc0[0]) * (_hc0[0])) + 0.1e1, params->h/_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = 0.2e1*((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.2e1;
  const double _t13 = _t1*params->h;
  double _hc0[6];
  cha_t(p, _t4, _t5/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  e0(p, _t4, _hc1);
  double _hc2[3];
  e1(p, _t4, _hc2);
  const double _t7 = _hc1[0] + _t6*(_hc1[0] - _hc2[0]);
  const double _t8 = ((_hc0[0]) * (_hc0[0])) + 0.1e1;
  const double _t9 = (0.1e1 / (_t7));
  const double _t10 = _t9*params->h;
  const double _t11 = pow(_t8, _t10);
  const double _t12 = _hc1[1] + _t6*(_hc1[1] - _hc2[1]);

  const double zk = _t11*_t7;
  const double dF_dna = _t11*(-0.1e1 / 0.6e1*_t12*_t3 - 0.1e1 / 0.6e1*_t13*(0.2e1*_hc0[0]*(0.8e1*_hc0[1]*_t5/na + _hc0[3]*_t2)/_t8 - _t12*_t2*_t9*log(_t8)) + _t7);
  const double dF_dgaa = _hc0[0]*_hc0[1]*_t13*pow(_t8, _t10 - 0.1e1)/_t5;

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
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.1e1;
  const double _t11 = 0.2e1*_t10;
  const double _t20 = _t7/na;
  const double _t31 = (0.1e1 / 0.6e1)*_t1;
  const double _t37 = params->h/_t7;
  double _hc0[6];
  cha_t(p, _t6, _t9, _hc0);
  double _hc1[3];
  e0(p, _t6, _hc1);
  double _hc2[3];
  e1(p, _t6, _hc2);
  const double _t12 = _hc1[0] + _t11*(_hc1[0] - _hc2[0]);
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = _t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t12));
  const double _t16 = _t15*params->h;
  const double _t17 = pow(_t14, _t16);
  const double _t18 = _hc0[3]*_t4;
  const double _t19 = 0.8e1*_hc0[1];
  const double _t21 = _t18 + _t19*_t20;
  const double _t22 = (0.1e1 / (_t14));
  const double _t23 = 0.2e1*_t22;
  const double _t24 = _hc0[0]*_t23;
  const double _t25 = _hc1[1] + _t11*(_hc1[1] - _hc2[1]);
  const double _t26 = _t25*_t4;
  const double _t27 = log(_t14);
  const double _t28 = _t15*_t27;
  const double _t29 = _t21*_t24 - _t26*_t28;
  const double _t30 = _t29*params->h;
  const double _t32 = _t25*_t5;
  const double _t33 = (0.1e1 / 0.6e1)*_t32;
  const double _t34 = pow(_t14, _t16 - 0.1e1);
  const double _t35 = _hc0[0]*_t34;
  const double _t36 = _hc0[1]*_t35;
  const double _t38 = 0.8e1*_hc1[1] + _hc1[2]*_t5;
  const double _t39 = -0.8e1*_hc2[1] - _hc2[2]*_t1*_t2*_t3 + _t38;
  const double _t40 = _t1*(_t21 * _t21);
  const double _t41 = 0.8e1*_hc0[4];
  const double _t42 = _hc0[0]*_t15;
  const double _t43 = _hc0[1]*_t1;
  const double _t44 = _t21*_t43;
  const double _t45 = _hc0[1]*_t8/gaa;
  const double _t46 = _t13*pow(_t14, _t16 - 0.2e1)*_t45;

  const double zk = _t12*_t17;
  const double dF_dna = _t17*(_t12 - _t30*_t31 - _t33);
  const double dF_dgaa = _t1*_t36*_t37;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t17*_t8*(0.2e1*_t1*_t15*_t2*_t25*_t29*_t3*params->h + _t1*_t15*(_t29 * _t29)*((params->h) * (params->h)) + _t2*_t3*(_t11*_t39 + _t38) - 0.12e2*_t26 - 0.12e2*_t30 - params->h*(-0.2e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*(_t25 * _t25)*_t27/((M_CBRTPI * M_CBRTPI)*(_t12 * _t12)) + 0.4e1*_t13*_t40/(_t14 * _t14) + 0.4e1*_t21*_t22*_t32*_t42 - _t23*_t40 - _t24*(0.112e3*_hc0[1]*_t20 + 0.8e1*_t18 + _t4*_t41*_t9 + _t5*(_hc0[5]*_t4 + _t20*_t41)) + _t28*_t4*(0.2e1*_t10*_t39 + _t38)));
  const double d2F_dna_dgaa = _t37*_t8*(-_t15*_t33*_t36 - _t16*_t29*_t31*_t36 + (0.1e1 / 0.6e1)*_t17*_t22*(-_hc0[0]*(_hc0[4]*_t5 + _t19) + _t13*_t23*_t44 + _t26*_t42*_t43 - _t44) + _t36);
  const double d2F_dgaa2 = _t43*params->h*(_t16*_t46 + (0.1e1 / 0.2e1)*_t34*_t45 - 0.1e1 / 0.2e1*_t35/pow(gaa, 0.3e1 / 0.2e1) - _t46);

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
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[6];
  cha_t(p, _t2, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[3];
  e0(p, _t2, _hc1);
  double _hc2[3];
  e1(p, _t2, _hc2);
  const double _t7 = _hc1[0] + (0.1e1 / 0.4e1)*(_hc1[0] - _hc2[0])*(((my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb))))) - 0.8e1);

  const double zk = _t7*pow(((_hc0[0]) * (_hc0[0])) + 0.1e1, params->h/_t7);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t9 - 0.2e1*na;
  const double _t11 = -_t10*_t8 <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t16 = _t13*_t15;
  const double _t17 = _t9 - 0.2e1*nb;
  const double _t18 = -_t17*_t8 <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = _t15*_t19;
  const double _t21 = my_piecewise3(_t11, _t12, _t16) + my_piecewise3(_t18, _t12, _t20);
  const double _t26 = (0.2e1 / 0.3e1)*_t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t27 = (0.2e1 / 0.3e1)*_t15;
  const double _t29 = _t3*_t5;
  const double _t30 = ((my_piecewise3(-_t10*_t8 <= 0, _t12, _t16) + my_piecewise3(-_t17*_t8 <= 0, _t12, _t20)) * (my_piecewise3(-_t10*_t8 <= 0, _t12, _t16) + my_piecewise3(-_t17*_t8 <= 0, _t12, _t20)) * (my_piecewise3(-_t10*_t8 <= 0, _t12, _t16) + my_piecewise3(-_t17*_t8 <= 0, _t12, _t20))) - 0.8e1;
  const double _t33 = (0.1e1 / 0.24e2)*_t1;
  double _hc0[6];
  cha_t(p, _t4, _t5*_t6, _hc0);
  double _hc1[3];
  e0(p, _t4, _hc1);
  double _hc2[3];
  e1(p, _t4, _hc2);
  const double _t7 = _hc1[0] - _hc2[0];
  const double _t22 = _t7*((_t21 * _t21 * _t21) - 0.8e1);
  const double _t23 = _hc1[0] + (0.1e1 / 0.4e1)*_t22;
  const double _t24 = ((_hc0[0]) * (_hc0[0])) + 0.1e1;
  const double _t25 = pow(_t24, params->h/_t23);
  const double _t28 = 0.18e2*(_t21 * _t21)*_t7;
  const double _t31 = 0.4e1*_hc1[1]*_t29 + _t29*_t30*(_hc1[1] - _hc2[1]);
  const double _t32 = -_t28*(my_piecewise3(_t11, 0, _t27*(-_t13*_t8 + (0.1e1 / (POW_1_3(na))))) + my_piecewise3(_t18, 0, -_t19*_t26)) + _t31;
  const double _t34 = 0.2e1*_hc0[0];
  const double _t35 = _t34*_t5*(0.8e1*_hc0[1]*_t6*_t8 + _hc0[3]*_t3)/_t24;
  const double _t36 = 0.4e1*_hc1[0];
  const double _t37 = (0.1e1 / ((_t30*_t7 + _t36)));
  const double _t38 = _t37*log(_t24);
  const double _t39 = _t22 + _t36;
  const double _t40 = (0.1e1 / 0.6e1)*_t1*_t37*_t39*params->h;
  const double _t41 = -_t28*(my_piecewise3(_t11, 0, -_t13*_t26) + my_piecewise3(_t18, 0, _t27*(-_t19*_t8 + (0.1e1 / (POW_1_3(nb)))))) + _t31;
  const double _t42 = _hc0[1]*_t2*pow(_t24, -0.1e1 + 0.4e1*params->h/_t39)*params->h/_t6;
  const double _t43 = _hc0[0]*_t42;

  const double zk = _t23*_t25;
  const double dF_dna = _t25*(_t23 - _t32*_t33 - _t40*(-_t32*_t38 + _t35));
  const double dF_dnb = _t25*(_t23 - _t33*_t41 - _t40*(_t35 - _t38*_t41));
  const double dF_dgaa = _t43;
  const double dF_dgab = _t34*_t42;
  const double dF_dgbb = _t43;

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
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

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
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t13 = (0.1e1 / (_t1));
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t14 - 0.2e1*na;
  const double _t16 = -_t13*_t15 <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = _t18*_t20;
  const double _t22 = _t14 - 0.2e1*nb;
  const double _t23 = -_t13*_t22 <= 0;
  const double _t24 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t25 = _t20*_t24;
  const double _t26 = my_piecewise3(_t16, _t17, _t21) + my_piecewise3(_t23, _t17, _t25);
  const double _t27 = (_t26 * _t26 * _t26) - 0.8e1;
  const double _t33 = _t19*_t24;
  const double _t34 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t35 = (0.2e1 / 0.3e1)*_t34;
  const double _t36 = -_t33*_t35;
  const double _t37 = (0.1e1 / (POW_1_3(na)));
  const double _t38 = _t13*_t18;
  const double _t39 = (0.2e1 / 0.3e1)*_t20;
  const double _t40 = _t39*(_t37 - _t38);
  const double _t41 = my_piecewise3(_t16, 0, _t40) + my_piecewise3(_t23, 0, _t36);
  const double _t42 = (_t26 * _t26);
  const double _t46 = _t5*_t8;
  const double _t49 = -_t13*_t15 <= 0;
  const double _t50 = -_t13*_t22 <= 0;
  const double _t51 = my_piecewise3(_t49, _t17, _t21) + my_piecewise3(_t50, _t17, _t25);
  const double _t52 = (_t51 * _t51 * _t51) - 0.8e1;
  const double _t58 = (0.1e1 / 0.24e2)*_t1;
  const double _t64 = _t10*_t13;
  const double _t79 = _t18*_t19;
  const double _t80 = -_t35*_t79;
  const double _t81 = (0.1e1 / (POW_1_3(nb)));
  const double _t82 = _t13*_t24;
  const double _t83 = _t39*(_t81 - _t82);
  const double _t84 = my_piecewise3(_t16, 0, _t80) + my_piecewise3(_t23, 0, _t83);
  const double _t88 = _t2*params->h;
  const double _t89 = _t88/_t10;
  const double _t91 = 0.4e1*params->h;
  const double _t97 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t98 = (0.10e2 / 0.9e1)*_t97;
  const double _t99 = _t33*_t98;
  const double _t100 = 0.4e1*_t13;
  const double _t101 = (0.1e1 / (_t1 * _t1));
  const double _t102 = (0.2e1 / 0.9e1)*_t20;
  const double _t103 = _t102*(-_t100*_t37 + 0.5e1*_t101*_t18 - 0.1e1/(na * POW_1_3(na)));
  const double _t108 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t109 = _t108*_t5;
  const double _t116 = ((params->h) * (params->h));
  const double _t118 = my_piecewise3(_t49, 0, _t40) + my_piecewise3(_t50, 0, _t36);
  const double _t121 = (_t51 * _t51);
  const double _t124 = _t118*_t121;
  const double _t125 = -_t52;
  const double _t137 = _t1*_t91;
  const double _t142 = my_piecewise3(_t49, 0, _t80) + my_piecewise3(_t50, 0, _t83);
  const double _t149 = _t121*_t142;
  const double _t150 = (0.2e1 / 0.9e1)*_t19*_t34;
  const double _t151 = _t150*(-0.2e1*_t37 + 0.5e1*_t38);
  const double _t152 = _t150*(-0.2e1*_t81 + 0.5e1*_t82);
  const double _t154 = _t79*_t98;
  const double _t155 = _t102*(-_t100*_t81 + 0.5e1*_t101*_t24 - 0.1e1/(nb * POW_1_3(nb)));
  const double _t175 = (0.1e1 / (_t9));
  double _hc0[6];
  cha_t(p, _t7, _t11, _hc0);
  double _hc1[3];
  e0(p, _t7, _hc1);
  double _hc2[3];
  e1(p, _t7, _hc2);
  const double _t12 = _hc1[0] - _hc2[0];
  const double _t28 = _t12*_t27;
  const double _t29 = _hc1[0] + (0.1e1 / 0.4e1)*_t28;
  const double _t30 = ((_hc0[0]) * (_hc0[0]));
  const double _t31 = _t30 + 0.1e1;
  const double _t32 = pow(_t31, params->h/_t29);
  const double _t43 = _t12*_t42;
  const double _t44 = 0.18e2*_t43;
  const double _t45 = -_t41*_t44;
  const double _t47 = _hc1[1]*_t46;
  const double _t48 = 0.4e1*_t47;
  const double _t53 = _hc1[1] - _hc2[1];
  const double _t54 = _t46*_t53;
  const double _t55 = _t52*_t54;
  const double _t56 = _t48 + _t55;
  const double _t57 = _t45 + _t56;
  const double _t59 = (0.1e1 / (_t31));
  const double _t60 = 0.2e1*_t59;
  const double _t61 = _hc0[0]*_t60;
  const double _t62 = _hc0[3]*_t5;
  const double _t63 = 0.8e1*_hc0[1];
  const double _t65 = _t62 + _t63*_t64;
  const double _t66 = _t65*_t8;
  const double _t67 = _t61*_t66;
  const double _t68 = 0.4e1*_hc1[0];
  const double _t69 = _t12*_t52;
  const double _t70 = _t68 + _t69;
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = log(_t31);
  const double _t73 = _t71*_t72;
  const double _t74 = -_t57*_t73 + _t67;
  const double _t75 = _t28 + _t68;
  const double _t76 = _t71*_t75;
  const double _t77 = _t76*params->h;
  const double _t78 = (0.1e1 / 0.6e1)*_t77;
  const double _t85 = -_t44*_t84;
  const double _t86 = _t56 + _t85;
  const double _t87 = _t67 - _t73*_t86;
  const double _t90 = (0.1e1 / (_t75));
  const double _t92 = _t90*_t91;
  const double _t93 = pow(_t31, _t92 - 0.1e1);
  const double _t94 = _hc0[0]*_t93;
  const double _t95 = _hc0[1]*_t94;
  const double _t96 = _t89*_t95;
  const double _t104 = 0.108e3*_t43;
  const double _t105 = 0.216e3*_t12*_t26;
  const double _t106 = 0.36e2*_t54;
  const double _t107 = 0.8e1*_hc1[1] + _hc1[2]*_t6 - 0.8e1*_hc2[1] - _hc2[2]*_t6;
  const double _t110 = _t107*_t109;
  const double _t111 = 0.4e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]*_t97/(M_CBRTPI * M_CBRTPI);
  const double _t112 = 0.32e2*_hc1[1]*_t109;
  const double _t113 = _t111 + _t112;
  const double _t114 = _t110*_t27 + _t113;
  const double _t115 = 0.48e2*_t77;
  const double _t117 = (0.1e1 / (_t70 * _t70));
  const double _t119 = -_t12;
  const double _t120 = 0.216e3*_t119*_t51;
  const double _t122 = _t119*_t121;
  const double _t123 = 0.108e3*_t122;
  const double _t126 = -_t107*_t109*_t125;
  const double _t127 = _t113 + _t126;
  const double _t128 = 0.2e1*_t117*_t72;
  const double _t129 = _t57*_t71;
  const double _t130 = 0.4e1*_hc0[0]*_t59*_t66;
  const double _t131 = (_t65 * _t65)*_t97;
  const double _t132 = _t131*_t60;
  const double _t133 = 0.8e1*_hc0[4];
  const double _t134 = _t108*_t61*(0.112e3*_hc0[1]*_t64 + _t11*_t133*_t5 + _t6*(_hc0[5]*_t5 + _t133*_t64) + 0.8e1*_t62);
  const double _t135 = 0.4e1*_t131*_t30/(_t31 * _t31);
  const double _t136 = -_t132 - _t134 + _t135;
  const double _t138 = _t137*_t76;
  const double _t139 = 0.48e2*_t47;
  const double _t140 = _t139 + 0.12e2*_t55;
  const double _t141 = (0.1e1 / 0.144e3)*_t32;
  const double _t143 = -_t87;
  const double _t144 = -_t74;
  const double _t145 = 0.18e2*_t122;
  const double _t146 = -_t125*_t54 + _t48;
  const double _t147 = _t137*_t71;
  const double _t148 = 0.18e2*_t54;
  const double _t153 = _t71*_t86;
  const double _t156 = -_hc0[0]*_hc0[1]*_t13*_t93;
  const double _t157 = _hc0[1]*_t90;
  const double _t158 = _t157*_t94;
  const double _t159 = _t158*_t57;
  const double _t160 = _t27*_t54 + _t48;
  const double _t161 = _hc0[0]*_t157;
  const double _t162 = _hc0[1]*_t8;
  const double _t163 = _t162*_t65;
  const double _t164 = -_hc0[0]*_t13*(_hc0[4]*_t6 + _t63) + _t163*_t30*_t60 - _t163;
  const double _t165 = _t161*(_t160 + _t45) + _t164;
  const double _t166 = _t71*_t95*params->h;
  const double _t167 = _t166*_t74;
  const double _t168 = _t89*(-_t156 - 0.1e1 / 0.6e1*_t159 + (0.1e1 / 0.6e1)*_t165*_t32*_t59 - 0.2e1 / 0.3e1*_t167);
  const double _t169 = -0.2e1*_hc0[0]*_hc0[1]*_t13*_t93;
  const double _t170 = _t158*_t86;
  const double _t171 = _t161*(_t160 + _t85) + _t164;
  const double _t172 = _t166*_t87;
  const double _t173 = _t89*(-_t156 - 0.1e1 / 0.6e1*_t170 + (0.1e1 / 0.6e1)*_t171*_t32*_t59 - 0.2e1 / 0.3e1*_t172);
  const double _t174 = _t94/pow(_t9, 0.3e1 / 0.2e1);
  const double _t176 = _t162*_t175;
  const double _t177 = _t176*_t93;
  const double _t178 = _t30*pow(_t31, _t92 - 0.2e1);
  const double _t179 = _t176*_t178;
  const double _t180 = _hc0[1]*_t88;
  const double _t181 = _t180*(-0.1e1 / 0.2e1*_t174 + (0.1e1 / 0.2e1)*_t177 + _t179*_t92 - _t179);
  const double _t182 = _t180*(-_t174 + _t175*_t178*_t63*_t8*_t90*params->h + _t177 - 0.2e1*_t179);

  const double zk = _t29*_t32;
  const double dF_dna = _t32*(-_t1*_t74*_t78 + _t29 - _t57*_t58);
  const double dF_dnb = _t32*(-_t1*_t78*_t87 + _t29 - _t58*_t86);
  const double dF_dgaa = _t96;
  const double dF_dgab = 0.2e1*_t96;
  const double dF_dgbb = _t96;
  const double d2F_dna2 = _t141*(0.16e2*_t1*_t116*_t117*(_t74 * _t74)*_t75 + 0.8e1*_t1*_t57*_t71*_t74*params->h + _t1*(_t104*(my_piecewise3(_t16, 0, _t103) + my_piecewise3(_t23, 0, _t99)) + _t105*(_t41 * _t41) - _t106*_t41*_t42 + _t114) - _t115*_t74 + 0.216e3*_t12*_t41*_t42 - _t138*(-_t128*(_t57 * _t57) + _t129*_t130 + _t136 + _t73*(-_t106*_t124 - (_t118 * _t118)*_t120 - _t123*(my_piecewise3(_t49, 0, _t103) + my_piecewise3(_t50, 0, _t99)) + _t127)) - _t140);
  const double d2F_dna_dnb = (0.1e1 / 0.144e3)*pow(_t31, params->h/(_hc1[0] + (0.1e1 / 0.4e1)*_t69))*(0.16e2*_t1*_t116*_t143*_t144*_t71 + 0.4e1*_t1*params->h*(_t128*_t57*_t86 - _t129*_t67 + _t132 + _t134 - _t135 - _t153*_t67 + _t73*(-_t104*(my_piecewise3(_t16, 0, _t151) + my_piecewise3(_t23, 0, _t152)) - _t105*_t41*_t84 - _t110*_t52 - _t113 + 0.18e2*_t3*_t4*_t41*_t42*_t53*_t8 + 0.18e2*_t3*_t4*_t42*_t53*_t8*_t84)) - _t1*(-_t111 - _t112 + _t118*_t120*_t142 + _t123*(my_piecewise3(_t49, 0, _t151) + my_piecewise3(_t50, 0, _t152)) + _t124*_t148 - _t126 + _t148*_t149) - _t118*_t123 - _t123*_t142 + 0.12e2*_t125*_t3*_t4*_t53*_t8 - _t139 - _t143*_t147*(_t118*_t145 + _t146) + 0.24e2*_t143*params->h - _t144*_t147*(_t142*_t145 + _t146) + 0.24e2*_t144*params->h);
  const double d2F_dnb2 = _t141*(0.16e2*_t1*_t116*_t117*_t75*(_t87 * _t87) + 0.8e1*_t1*_t71*_t86*_t87*params->h + _t1*(_t104*(my_piecewise3(_t16, 0, _t154) + my_piecewise3(_t23, 0, _t155)) + _t105*(_t84 * _t84) - _t106*_t42*_t84 + _t114) - _t115*_t87 + 0.216e3*_t12*_t42*_t84 - _t138*(-_t128*(_t86 * _t86) + _t130*_t153 + _t136 + _t73*(-_t106*_t149 - _t120*(_t142 * _t142) - _t123*(my_piecewise3(_t49, 0, _t154) + my_piecewise3(_t50, 0, _t155)) + _t127)) - _t140);
  const double d2F_dna_dgaa = _t168;
  const double d2F_dna_dgab = _t89*(-0.1e1 / 0.3e1*_t159 + (0.1e1 / 0.3e1)*_t165*_t32*_t59 - 0.4e1 / 0.3e1*_t167 - _t169);
  const double d2F_dna_dgbb = _t168;
  const double d2F_dnb_dgaa = _t173;
  const double d2F_dnb_dgab = _t89*(-_t169 - 0.1e1 / 0.3e1*_t170 + (0.1e1 / 0.3e1)*_t171*_t32*_t59 - 0.4e1 / 0.3e1*_t172);
  const double d2F_dnb_dgbb = _t173;
  const double d2F_dgaa2 = _t181;
  const double d2F_dgaa_dgab = _t182;
  const double d2F_dgaa_dgbb = _t181;
  const double d2F_dgab2 = 0.2e1*_t182;
  const double d2F_dgab_dgbb = _t182;
  const double d2F_dgbb2 = _t181;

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
