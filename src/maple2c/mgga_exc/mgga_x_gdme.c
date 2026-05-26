/*
  Generated from python/mgga_exc/mgga_x_gdme.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_gdme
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

static inline void gdme_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_gdme_params *params = (mgga_x_gdme_params *)(p->params);
  const double _t1 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t2 = ((params->a) * (params->a));
  const double _t3 = M_CBRTPI/M_CBRT3;
  const double _t4 = (0.2e1 / 0.27e2)*_t3;
  const double _t5 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*params->BB/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);

  const double f = M_CBRT3*_t1*_t4*(-0.1e1 / 0.2e1*POW_1_3(0.6e1)*_t1*params->BB*(0.4e1*t - u*(0.2e1*_t2 - 0.2e1*params->a + 0.1e1)) + 0.6e1*params->AA + (0.18e2 / 0.5e1)*params->BB);
  const double df_dt = -0.4e1 / 0.27e2*_t3*_t5;
  const double d2f_dt2 = 0;
  const double df_du = _t4*_t5*(_t2 - params->a + 0.1e1 / 0.2e1);
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = 0;
  const double d2f_dx_dt = 0;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = 0;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_gdme_params *params;

  assert(p->params != NULL);
  params = (mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[10];
  gdme_f(p, 0, _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_gdme_params *params;

  assert(p->params != NULL);
  params = (mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _t1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[10];
  gdme_f(p, 0, _t2*la, _t2*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc1[0], _hc2);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]*_hc2[0]);
  const double _t7 = _hc2[0]*_t2;

  const double zk = _t5;
  const double dF_dna = _t5 + na*my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_t6*(_hc0[0]*_hc2[3]*_t3 + 0.10e2*_hc2[0]*_t1*_t6*(_hc0[1]*ta + _hc0[3]*la)));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, 0);
  const double dF_dla = na*my_piecewise3(_t4, 0, _hc0[3]*_t7);
  const double dF_dta = na*my_piecewise3(_t4, 0, _hc0[1]*_t7);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_gdme_params *params;

  assert(p->params != NULL);
  params = (mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _t1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.12e2)*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = my_piecewise3(_t5, 0, 0);
  const double _t14 = _t13*na;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[10];
  gdme_f(p, 0, _t2*la, _t2*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(na), _hc1[0], _hc2);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]*_hc2[0]);
  const double _t8 = _hc0[0]*_hc2[3]*_t4;
  const double _t9 = _hc0[1]*ta + _hc0[3]*la;
  const double _t10 = _hc2[0]*_t1;
  const double _t11 = _t10*_t9;
  const double _t12 = my_piecewise3(_t5, 0, -0.1e1 / 0.6e1*_t7*(0.10e2*_t11*_t7 + _t8));
  const double _t15 = _hc2[0]*_t2;
  const double _t16 = my_piecewise3(_t5, 0, _hc0[3]*_t15);
  const double _t17 = my_piecewise3(_t5, 0, _hc0[1]*_t15);
  const double _t19 = POW_1_3(0.6e1)*_hc2[3]*_t3;
  const double _t20 = (0.5e1 / 0.3e1)*_t10*_t18 + (0.1e1 / 0.3e1)*_t19/(na * na * na);

  const double zk = _t6;
  const double dF_dna = _t12*na + _t6;
  const double dF_dgaa = _t14;
  const double dF_dla = _t16*na;
  const double dF_dta = _t17*na;
  const double d2F_dna2 = 0.2e1*_t12 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc0[0]*_hc2[5]*_t18/(M_CBRTPI * M_CBRTPI) + (0.40e2 / 0.9e1)*_t11/(na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.10e2 / 0.9e1)*_t19*_t9/(na * na * na * na) + (0.2e1 / 0.9e1)*_t8/(na * na * POW_1_3(na)));
  const double d2F_dna_dgaa = _t13*(na + 0.1e1);
  const double d2F_dna_dla = _t16 + na*my_piecewise3(_t5, 0, -_hc0[3]*_t20);
  const double d2F_dna_dta = _t17 + na*my_piecewise3(_t5, 0, -_hc0[1]*_t20);
  const double d2F_dgaa2 = _t14;
  const double d2F_dgaa_dla = _t14;
  const double d2F_dgaa_dta = _t14;
  const double d2F_dla2 = _t14;
  const double d2F_dla_dta = _t14;
  const double d2F_dta2 = _t14;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_gdme_params *params;

  assert(p->params != NULL);
  params = (mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double gbb = (sigma != NULL) ? sigma[2] : 0.0;
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[10];
  gdme_f(p, 0, _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t2/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[10];
  gdme_f(p, 0, _t3*lb, _t3*tb, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t2/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_gdme_params *params;

  assert(p->params != NULL);
  params = (mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double gbb = (sigma != NULL) ? sigma[2] : 0.0;
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t7 = -p->dens_threshold + nb <= 0;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  double _hc0[10];
  gdme_f(p, 0, _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t3/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[10];
  gdme_f(p, 0, _t4*lb, _t4*tb, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t3/POW_1_3(nb), _hc1[0], _hc4);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]*_hc2[0]);
  const double _t8 = my_piecewise3(_t7, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc2[0]*_t1;
  const double _t12 = _hc4[0]*_t4;

  const double zk = (_t6*na + _t8*nb)/(na + nb);
  const double dF_dna = _t6 + na*my_piecewise3(_t5, 0, -0.1e1 / 0.6e1*_t9*(_hc0[0]*_hc2[3]*_t2 + 0.10e2*_hc2[0]*_t9*(_hc0[1]*ta + _hc0[3]*la)));
  const double dF_dnb = _t8 + nb*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t10*(_hc3[0]*_hc4[3]*_t2 + 0.10e2*_hc4[0]*_t10*(_hc3[1]*tb + _hc3[3]*lb)));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, 0);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t7, 0, 0);
  const double dF_dla = na*my_piecewise3(_t5, 0, _hc0[3]*_t11);
  const double dF_dlb = nb*my_piecewise3(_t7, 0, _hc3[3]*_t12);
  const double dF_dta = na*my_piecewise3(_t5, 0, _hc0[1]*_t11);
  const double dF_dtb = nb*my_piecewise3(_t7, 0, _hc3[1]*_t12);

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_gdme_params *params;

  assert(p->params != NULL);
  params = (mgga_x_gdme_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double gbb = (sigma != NULL) ? sigma[2] : 0.0;
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t7 = -p->dens_threshold + nb <= 0;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t21 = my_piecewise3(_t5, 0, 0);
  const double _t22 = _t21*na;
  const double _t23 = my_piecewise3(_t7, 0, 0);
  const double _t24 = _t23*nb;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[10];
  gdme_f(p, 0, _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t3/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[10];
  gdme_f(p, 0, _t4*lb, _t4*tb, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t3/POW_1_3(nb), _hc1[0], _hc4);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]*_hc2[0]);
  const double _t8 = my_piecewise3(_t7, 0, _hc3[0]*_hc4[0]);
  const double _t10 = _hc2[3]*_t2;
  const double _t11 = _hc0[0]*_t10;
  const double _t12 = _hc0[1]*ta + _hc0[3]*la;
  const double _t13 = 0.10e2*_hc2[0];
  const double _t14 = my_piecewise3(_t5, 0, -0.1e1 / 0.6e1*_t9*(_t11 + _t12*_t13*_t9));
  const double _t16 = _hc4[3]*_t2;
  const double _t17 = _hc3[0]*_t16;
  const double _t18 = _hc3[1]*tb + _hc3[3]*lb;
  const double _t19 = 0.10e2*_hc4[0];
  const double _t20 = my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t15*(_t15*_t18*_t19 + _t17));
  const double _t25 = _hc2[0]*_t1;
  const double _t26 = my_piecewise3(_t5, 0, _hc0[3]*_t25);
  const double _t27 = _hc4[0]*_t4;
  const double _t28 = my_piecewise3(_t7, 0, _hc3[3]*_t27);
  const double _t29 = my_piecewise3(_t5, 0, _hc0[1]*_t25);
  const double _t30 = my_piecewise3(_t7, 0, _hc3[1]*_t27);
  const double _t34 = (0.1e1 / 0.6e1)*_t10/(na * na * na) + (0.1e1 / 0.6e1)*_t13*_t31;
  const double _t35 = (0.1e1 / 0.6e1)*_t16/(nb * nb * nb) + (0.1e1 / 0.6e1)*_t19*_t33;

  const double zk = (_t6*na + _t8*nb)/(na + nb);
  const double dF_dna = _t14*na + _t6;
  const double dF_dnb = _t20*nb + _t8;
  const double dF_dgaa = _t22;
  const double dF_dgab = 0;
  const double dF_dgbb = _t24;
  const double dF_dla = _t26*na;
  const double dF_dlb = _t28*nb;
  const double dF_dta = _t29*na;
  const double dF_dtb = _t30*nb;
  const double d2F_dna2 = 0.2e1*_t14 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.36e2)*_hc0[0]*_hc2[5]*_t31*_t32 + (0.40e2 / 0.9e1)*_hc2[0]*_t12/(na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.5e1 / 0.9e1)*_t10*_t12/(na * na * na * na) + (0.2e1 / 0.9e1)*_t11/(na * na * POW_1_3(na)));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t20 + nb*my_piecewise3(_t7, 0, (0.1e1 / 0.36e2)*_hc3[0]*_hc4[5]*_t32*_t33 + (0.40e2 / 0.9e1)*_hc4[0]*_t18/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.5e1 / 0.9e1)*_t16*_t18/(nb * nb * nb * nb) + (0.2e1 / 0.9e1)*_t17/(nb * nb * POW_1_3(nb)));
  const double d2F_dna_dgaa = _t21*(na + 0.1e1);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t23*(nb + 0.1e1);
  const double d2F_dna_dla = _t26 + na*my_piecewise3(_t5, 0, -_hc0[3]*_t34);
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t28 + nb*my_piecewise3(_t7, 0, -_hc3[3]*_t35);
  const double d2F_dna_dta = _t29 + na*my_piecewise3(_t5, 0, -_hc0[1]*_t34);
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t30 + nb*my_piecewise3(_t7, 0, -_hc3[1]*_t35);
  const double d2F_dgaa2 = _t22;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t24;
  const double d2F_dgaa_dla = _t22;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t24;
  const double d2F_dgaa_dta = _t22;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t24;
  const double d2F_dla2 = _t22;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t24;
  const double d2F_dla_dta = _t22;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t24;
  const double d2F_dta2 = _t22;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t24;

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
