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

  double _hc0[21];
  f_chachiyo_gga(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  double _hc0[21];
  f_chachiyo_gga(p, _t1*_t3, 0, _t4/(na * POW_1_3(na)), 0, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t1 + 0.8e1*_hc0[6]*_t4/na);
  const double dF_dgaa = _hc0[6]*_t3/_t4;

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t8 = (0.1e1 / (na));
  const double _t9 = 0.8e1*_t4*_t8;
  const double _t10 = (0.1e1 / (_t4));
  double _hc0[21];
  f_chachiyo_gga(p, _t1*_t3, 0, _t6, 0, 0, _hc0);
  const double _t7 = _hc0[15]*_t1;
  const double _t11 = _hc0[6]*_t10;
  const double _t12 = _hc0[18]*_t1;
  const double _t13 = _hc0[9]*_t5;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[6]*_t9 + _t7);
  const double dF_dgaa = _t11*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(0.16e2*_hc0[6]*_t4*_t8 + _t1*_t2*(_hc0[18]*_t9 + _hc0[20]*_t1) + 0.8e1*_t6*(_hc0[9]*_t9 + _t12) - 0.4e1*_t7);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-_t10*_t12*_t2 - 0.2e1*_t11 - 0.8e1*_t13);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t2*(_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) - _t13/gaa);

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
  double _hc0[21];
  f_chachiyo_gga(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, _hc0);

  const double zk = _hc0[0];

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
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t10 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[21];
  f_chachiyo_gga(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, 0, 0, _hc0);
  const double _t8 = 0.6e1*_hc0[10]*_t4;
  const double _t9 = _hc0[15]*_t3*_t6 + 0.8e1*_hc0[6]*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t11 = _hc0[6]*_t2/_t7;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t10*(-_t8*(0.1e1 - _t5) + _t9);
  const double dF_dnb = _hc0[0] - _t10*(_t8*(_t5 + 0.1e1) + _t9);
  const double dF_dgaa = _t12;
  const double dF_dgab = _t11;
  const double dF_dgbb = _t12;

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
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t12 = _t7 - 0.1e1;
  const double _t13 = -_t12;
  const double _t14 = 0.6e1*_t13;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = 0.8e1*_t16;
  const double _t18 = _t3*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t1;
  const double _t22 = _t7 + 0.1e1;
  const double _t24 = (0.1e1 / (_t10));
  const double _t31 = _t10*_t17;
  const double _t33 = 0.6e1*_t6;
  const double _t34 = _t12*_t33;
  const double _t41 = _t22*_t33;
  const double _t46 = (0.1e1 / 0.12e2)*_t8;
  double _hc0[21];
  f_chachiyo_gga(p, (0.1e1 / 0.2e1)*_t4, _t7, _t10*_t8, 0, 0, _hc0);
  const double _t11 = _hc0[10]*_t6;
  const double _t15 = _hc0[6]*_t10;
  const double _t19 = _hc0[15]*_t18;
  const double _t20 = _t15*_t17 + _t19;
  const double _t23 = _t11*_t22;
  const double _t25 = _hc0[6]*_t24;
  const double _t26 = _t2*_t25;
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t28 = 0.72e2*_hc0[10];
  const double _t29 = _t28/(_t1 * _t1);
  const double _t30 = _hc0[14]*_t6;
  const double _t32 = _hc0[13]*_t31 + _hc0[19]*_t18;
  const double _t35 = _hc0[18]*_t18 + _hc0[9]*_t31;
  const double _t36 = _hc0[18]*_t31 + _hc0[20]*_t18;
  const double _t37 = _hc0[15]*_t17*_t3 + 0.112e3*_t15/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t38 = _t11*_t12;
  const double _t39 = (0.8e1 / 0.3e1)*_t15*_t16 + (0.1e1 / 0.3e1)*_t19;
  const double _t40 = 0.6e1*_t22*_t30 + _t32;
  const double _t42 = _t18*(_hc0[19]*_t41 + _t36) + _t31*(_hc0[13]*_t41 + _t35) + _t37;
  const double _t43 = _hc0[9]*_t8;
  const double _t44 = _hc0[18]*_t24*_t4;
  const double _t45 = 0.2e1*_t25 + 0.8e1*_t43 + _t44;
  const double _t47 = _t46*(0.6e1*_hc0[13]*_t13*_t24 - _t45);
  const double _t48 = (0.1e1 / 0.3e1)*_t25 + (0.4e1 / 0.3e1)*_t43 + (0.1e1 / 0.6e1)*_t44;
  const double _t49 = _hc0[13]*_t22*_t24;
  const double _t50 = _t46*(-_t45 - 0.6e1*_t49);
  const double _t51 = _hc0[6]/pow(_t9, 0.3e1 / 0.2e1) - _t43/_t9;
  const double _t52 = _t2*_t51;
  const double _t53 = -0.1e1 / 0.4e1*_t52;
  const double _t54 = -_t2*_t51;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t21*(-_t11*_t14 + _t20);
  const double dF_dnb = _hc0[0] - _t21*(_t20 + 0.6e1*_t23);
  const double dF_dgaa = _t27;
  const double dF_dgab = _t26;
  const double dF_dgbb = _t27;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*(-_t13*_t29 + _t18*(_hc0[19]*_t34 + _t36) + _t31*(_hc0[13]*_t34 + _t35) + _t34*(-_t14*_t30 + _t32) + _t37) - 0.2e1*_t38 - _t39;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t34*_t40 + _t42 + _t28*_t5/(_t1 * _t1 * _t1)) - _t23 - _t38 - _t39;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t22*_t29 + _t40*_t41 + _t42) - 0.2e1*_t23 - _t39;
  const double d2F_dna_dgaa = _t47;
  const double d2F_dna_dgab = _t8*(_hc0[13]*_t13*_t24 - _t48);
  const double d2F_dna_dgbb = _t47;
  const double d2F_dnb_dgaa = _t50;
  const double d2F_dnb_dgab = _t8*(-_t48 - _t49);
  const double d2F_dnb_dgbb = _t50;
  const double d2F_dgaa2 = _t53;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t52;
  const double d2F_dgaa_dgbb = _t53;
  const double d2F_dgab2 = _t54;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t54;
  const double d2F_dgbb2 = _t53;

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
