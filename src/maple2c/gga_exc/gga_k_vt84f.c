/*
  Generated from python/gga_exc/gga_k_vt84f.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_vt84f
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

static inline void vt84f_f0_orig(const xc_func_type *p, double s, double *out) {
  gga_k_vt84f_params *params = (gga_k_vt84f_params *)(p->params);
  const double _t1 = (s * s);
  const double _t2 = 0.1e1 - 0.1e1/_t1;
  const double _t3 = (s * s * s * s);
  const double _t4 = _t3*params->alpha;
  const double _t5 = exp(-_t4);
  const double _t6 = 0.1e1 - _t5;
  const double _t7 = _t1*params->mu;
  const double _t8 = _t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t1*params->alpha;
  const double _t11 = exp(-_t10);
  const double _t12 = _t11*_t9;
  const double _t13 = (s * s * s);
  const double _t14 = _t5*params->alpha;
  const double _t15 = _t12*params->mu;
  const double _t16 = (0.1e1 / (_t8 * _t8));
  const double _t17 = ((params->mu) * (params->mu));
  const double _t18 = _t11*_t16*_t17;
  const double _t19 = ((params->alpha) * (params->alpha));

  const double f = (0.5e1 / 0.3e1)*_t1 - _t12*_t7 - _t2*_t6 + 0.1e1;
  const double df_ds = -0.4e1*_t13*_t14*_t2 + 0.2e1*_t13*_t15*params->alpha + 0.2e1*_t13*_t18 - 0.2e1*_t15*s + (0.10e2 / 0.3e1)*s - 0.2e1*_t6/_t13;
  const double d2f_ds2 = 0.10e2*_t1*_t11*_t16*_t17 + 0.10e2*_t1*_t11*_t9*params->alpha*params->mu - 0.12e2*_t10*_t2*_t5 - 0.8e1*_t11*_t3*((params->mu) * (params->mu) * (params->mu))/(_t8 * _t8 * _t8) - 0.16e2*_t14 - 0.4e1*_t15*_t19*_t3 - 0.2e1*_t15 - 0.8e1*_t18*_t4 + 0.16e2*_t19*_t2*_t5*pow(s, 0.6e1) + 0.10e2 / 0.3e1 + 0.6e1*_t6/_t3;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void vt84f_f0_series(const xc_func_type *p, double s, double *out) {
  gga_k_vt84f_params *params = (gga_k_vt84f_params *)(p->params);
  const double _t1 = (s * s);
  const double _t2 = (s * s * s * s);
  const double _t3 = ((params->mu) * (params->mu));
  const double _t4 = _t3 + params->alpha*params->mu - params->alpha;
  const double _t5 = pow(s, 0.6e1);
  const double _t6 = ((params->alpha) * (params->alpha));
  const double _t7 = ((params->mu) * (params->mu) * (params->mu));
  const double _t8 = 0.2e1*params->alpha;
  const double _t9 = _t3*_t8 + _t6*params->mu + _t6 + 0.2e1*_t7;
  const double _t10 = 0.3e1*_t6;
  const double _t11 = _t10*_t3 + _t10 + 0.6e1*_t7*params->alpha + ((params->alpha) * (params->alpha) * (params->alpha))*params->mu + 0.6e1*((params->mu) * (params->mu) * (params->mu) * (params->mu));
  const double _t12 = _t2*_t9;
  const double _t13 = _t1*_t4;
  const double _t14 = _t11*_t5;
  const double _t15 = _t8 - 0.2e1*params->mu + 0.10e2 / 0.3e1;

  const double f = (0.1e1 / 0.3e1)*_t1*(0.3e1*params->alpha - 0.3e1*params->mu + 0.5e1) + (0.1e1 / 0.6e1)*_t11*pow(s, 0.8e1) + _t2*_t4 - 0.1e1 / 0.2e1*_t5*_t9 + 0.1e1;
  const double df_ds = s*(-0.3e1*_t12 + 0.4e1*_t13 + (0.4e1 / 0.3e1)*_t14 + _t15);
  const double d2f_ds2 = -0.15e2*_t12 + 0.12e2*_t13 + (0.28e2 / 0.3e1)*_t14 + _t15;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void vt84f_f0(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  vt84f_f0_series(p, s, _hc0);
  const double _t1 = sqrt(DBL_EPSILON);
  const double _t2 = s > _t1;
  const double _t3 = s <= _t1;
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
  double _hc1[3];
  vt84f_f0_orig(p, my_piecewise3(_t2, s, _t1), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  const double df_ds = my_piecewise3(_t3, _hc0[1], _hc1[1]*_t4);
  const double d2f_ds2 = my_piecewise3(_t3, _hc0[2], _hc1[1]*my_piecewise3(_t2, 0, 0) + _hc1[2]*(_t4 * _t4));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void vt84f_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  vt84f_f0(p, _t1*x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1]*_t1;
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = _hc0[0] + 0.1e1;
  double _hc1[3];
  vt84f_f(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.40e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc1[0]*_t1*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t2 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = _t2/(na * POW_1_3(na));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = (M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  double _hc1[3];
  vt84f_f(p, _t1*_t3, _hc1);
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0]*_t1;
  const double _t9 = my_piecewise3(_t4, 0, (0.3e1 / 0.40e2)*_t5*_t6*_t8);
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[1];

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t4, 0, (0.1e1 / 0.20e2)*_t8*(-0.2e1*_t10*_t3 + _t6)/POW_1_3(na));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_t10*_t8/(_t2*_t5));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (M_PI * M_CBRTPI)*my_piecewise3(_t10 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t16 = (0.1e1 / (_t6));
  double _hc1[3];
  vt84f_f(p, _t1*_t4, _hc1);
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t2*_t8;
  const double _t12 = my_piecewise3(_t5, 0, (0.3e1 / 0.40e2)*_t11*_t6*_t9);
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[1];
  const double _t14 = _t1*_t13;
  const double _t15 = my_piecewise3(_t5, 0, (0.1e1 / 0.20e2)*_t11*(-0.2e1*_t14*_t3 + _t9)/POW_1_3(na));
  const double _t17 = _t13/_t1;
  const double _t18 = my_piecewise3(_t5, 0, (0.3e1 / 0.80e2)*_t11*_t16*_t17);
  const double _t19 = _hc1[2]*_t7;

  const double zk = _t12;
  const double dF_dna = _t12 + _t15*na;
  const double dF_dgaa = _t18*na;
  const double d2F_dna2 = 0.2e1*_t15 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.60e2)*_t11*(0.6e1*_t14/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.16e2*_t19*gaa/(na * na * na * na) - _t4*_t8));
  const double d2F_dna_dgaa = _t18 + na*my_piecewise3(_t5, 0, -0.1e1 / 0.40e2*_t11*(_t17/(na * POW_1_3(na) * POW_1_3(na)) + 0.4e1*_t19/(na * na * na)));
  const double d2F_dgaa2 = na*my_piecewise3(_t5, 0, (0.3e1 / 0.160e3)*_t11*(0.2e1*_hc1[2]*_t7/(gaa*(na * na)) - _t13*_t16/pow(gaa, 0.3e1 / 0.2e1)));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  vt84f_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[3];
  vt84f_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc2);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_t2*(POW_1_3(na) * POW_1_3(na))) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc2[0]*_t2*(POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = _t1/(na * POW_1_3(na));
  const double _t3 = sqrt(gbb);
  const double _t4 = _t3/(nb * POW_1_3(nb));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = (0.3e1 / 0.20e2)*_t8;
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = (0.1e1 / 0.10e2)*_t8;
  const double _t15 = (0.3e1 / 0.40e2)*_t8;
  double _hc1[3];
  vt84f_f(p, _t2, _hc1);
  double _hc2[3];
  vt84f_f(p, _t4, _hc2);
  const double _t10 = my_piecewise3(_t5, 0, _hc1[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, _hc2[0]*_t12*_t9);

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + na*my_piecewise3(_t5, 0, _t14*(_hc1[0] - 0.2e1*_hc1[1]*_t2)/POW_1_3(na));
  const double dF_dnb = _t13 + nb*my_piecewise3(_t11, 0, _t14*(_hc2[0] - 0.2e1*_hc2[1]*_t4)/POW_1_3(nb));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _hc1[1]*_t15/(_t1*_t6));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t11, 0, _hc2[1]*_t15/(_t12*_t3));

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
  gga_k_vt84f_params *params;

  assert(p->params != NULL);
  params = (gga_k_vt84f_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gbb);
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t6 = _t4*_t5;
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t9 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t11 = (0.3e1 / 0.20e2)*_t10;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t14 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.10e2)*_t10;
  const double _t19 = (0.1e1 / (_t8));
  const double _t21 = (0.3e1 / 0.40e2)*_t10;
  const double _t23 = (0.1e1 / (_t14));
  const double _t26 = (0.1e1 / 0.30e2)*_t10;
  const double _t27 = (0.1e1 / 0.20e2)*_t10;
  const double _t28 = (0.3e1 / 0.80e2)*_t10;
  double _hc1[3];
  vt84f_f(p, _t3, _hc1);
  double _hc2[3];
  vt84f_f(p, _t6, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, _hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, _hc2[0]*_t11*_t14);
  const double _t17 = my_piecewise3(_t7, 0, _t16*(_hc1[0] - 0.2e1*_hc1[1]*_t3)/POW_1_3(na));
  const double _t18 = my_piecewise3(_t13, 0, _t16*(_hc2[0] - 0.2e1*_hc2[1]*_t6)/POW_1_3(nb));
  const double _t20 = _hc1[1]/_t1;
  const double _t22 = my_piecewise3(_t7, 0, _t19*_t20*_t21);
  const double _t24 = _hc2[1]/_t4;
  const double _t25 = my_piecewise3(_t13, 0, _t21*_t23*_t24);

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + _t17*na;
  const double dF_dnb = _t15 + _t18*nb;
  const double dF_dgaa = _t22*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t25*nb;
  const double d2F_dna2 = 0.2e1*_t17 + na*my_piecewise3(_t7, 0, _t26*(-_hc1[0]*_t2 + 0.6e1*_hc1[1]*_t1/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc1[2]*gaa/(na * na * na * na)));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t18 + nb*my_piecewise3(_t13, 0, _t26*(-_hc2[0]*_t5 + 0.6e1*_hc2[1]*_t4/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc2[2]*gbb/(nb * nb * nb * nb)));
  const double d2F_dna_dgaa = _t22 + na*my_piecewise3(_t7, 0, -_t27*(0.2e1*_hc1[2]/(na * na * na) + _t20/(na * POW_1_3(na) * POW_1_3(na))));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t25 + nb*my_piecewise3(_t13, 0, -_t27*(0.2e1*_hc2[2]/(nb * nb * nb) + _t24/(nb * POW_1_3(nb) * POW_1_3(nb))));
  const double d2F_dgaa2 = na*my_piecewise3(_t7, 0, _t28*(-_hc1[1]*_t19/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]/(gaa*(na * na))));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, _t28*(-_hc2[1]*_t23/pow(gbb, 0.3e1 / 0.2e1) + _hc2[2]/(gbb*(nb * nb))));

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
