/*
  Generated from python/mgga_exc/mgga_x_rlda.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rlda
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

static inline void rlda_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_rlda_params *params = (mgga_x_rlda_params *)(p->params);
  const double _t1 = 0.2e1*t - 0.1e1 / 0.4e1*u;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_PI*M_CBRTPI*params->prefactor/M_CBRT3;
  const double _t3 = (0.5e1 / 0.2e1)*_t2;
  const double _t4 = _t2/(_t1 * _t1);
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t6 = _t2*_t5;

  const double f = _t3/_t1;
  const double df_dt = -0.5e1*_t4;
  const double d2f_dt2 = 0.20e2*_t6;
  const double df_du = (0.5e1 / 0.8e1)*_t4;
  const double d2f_du_dt = -_t3*_t5;
  const double d2f_du2 = (0.5e1 / 0.16e2)*_t6;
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
  mgga_x_rlda_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rlda_params *)(p->params);

  const double na = rho[0];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc2[10];
  rlda_f(p, 0, _t1*la, _t1*ta, _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_rlda_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rlda_params *)(p->params);

  const double na = rho[0];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = _t2/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  rlda_f(p, 0, _t3*la, _t3*ta, _hc2);
  const double _t5 = my_piecewise3(_t4, 0, _hc1[0]*_hc2[0]);
  const double _t7 = _hc1[0]*_t3;

  const double zk = _t5;
  const double dF_dna = _t5 + na*my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_t6*(0.10e2*_hc1[0]*_t2*_t6*(_hc2[1]*ta + _hc2[3]*la) + _hc1[3]*_hc2[0]*_t1));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, 0);
  const double dF_dla = na*my_piecewise3(_t4, 0, _hc2[3]*_t7);
  const double dF_dta = na*my_piecewise3(_t4, 0, _hc2[1]*_t7);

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
  mgga_x_rlda_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rlda_params *)(p->params);

  const double na = rho[0];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = _t3*_t4;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t14 = my_piecewise3(_t6, 0, 0);
  const double _t15 = _t14*na;
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t21 = M_CBRT2;
  const double _t22 = 0.4e1*_t21;
  const double _t25 = 0.5e1*_t4;
  const double _t30 = 0.2e1*_t4;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  rlda_f(p, 0, _t5*la, _t5*ta, _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc1[0]*_hc2[0]);
  const double _t9 = _hc1[3]*_hc2[0]*_t2;
  const double _t10 = _hc2[1]*ta;
  const double _t11 = _hc2[3]*la;
  const double _t12 = _t10 + _t11;
  const double _t13 = my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t8*(0.10e2*_hc1[0]*_t12*_t3*_t8 + _t9));
  const double _t16 = _hc1[0]*_t5;
  const double _t17 = my_piecewise3(_t6, 0, _hc2[3]*_t16);
  const double _t18 = my_piecewise3(_t6, 0, _hc2[1]*_t16);
  const double _t20 = POW_1_3(0.6e1)*_hc1[3]*_t1;
  const double _t23 = _hc2[4]*ta;
  const double _t24 = _hc2[5]*la;
  const double _t26 = _hc2[2]*ta;
  const double _t27 = _hc2[4]*la;
  const double _t28 = _hc1[0]*_t21;
  const double _t29 = _t20/(na * na * na);
  const double _t31 = 0.5e1*_t19*_t28;
  const double _t32 = 0.2e1*_t28/(na * na * na * POW_1_3(na));

  const double zk = _t7;
  const double dF_dna = _t13*na + _t7;
  const double dF_dgaa = _t15;
  const double dF_dla = _t17*na;
  const double dF_dta = _t18*na;
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise3(_t6, 0, (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc1[5]*_hc2[0]*_t19/(M_CBRTPI * M_CBRTPI) + (0.10e2 / 0.9e1)*_t12*_t20/(na * na * na * na) + (0.10e2 / 0.9e1)*_t28*(_t10*_t22 + _t11*_t22 + _t25*la*(_t23 + _t24) + _t25*ta*(_t26 + _t27))/(na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t9/(na * na * POW_1_3(na)));
  const double d2F_dna_dgaa = _t14*(na + 0.1e1);
  const double d2F_dna_dla = _t17 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.3e1*_hc2[3]*_t29 - 0.1e1 / 0.3e1*_t31*(_hc2[3]*_t21 + _t23*_t30 + _t24*_t30));
  const double d2F_dna_dta = _t18 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.3e1*_hc2[1]*_t29 - 0.1e1 / 0.3e1*_t31*(_hc2[1]*_t21 + _t26*_t30 + _t27*_t30));
  const double d2F_dgaa2 = _t15;
  const double d2F_dgaa_dla = _t15;
  const double d2F_dgaa_dta = _t15;
  const double d2F_dla2 = na*my_piecewise3(_t6, 0, _hc2[5]*_t32);
  const double d2F_dla_dta = na*my_piecewise3(_t6, 0, _hc2[4]*_t32);
  const double d2F_dta2 = na*my_piecewise3(_t6, 0, _hc2[2]*_t32);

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
  mgga_x_rlda_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rlda_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double gbb = (sigma != NULL) ? sigma[2] : 0.0;
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc1[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  rlda_f(p, 0, _t2*la, _t2*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[10];
  rlda_f(p, 0, _t3*lb, _t3*tb, _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_rlda_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rlda_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double gbb = (sigma != NULL) ? sigma[2] : 0.0;
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t7 = -p->dens_threshold + nb <= 0;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  double _hc1[6];
  lda_x_spin(p, _t2/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  rlda_f(p, 0, _t3*la, _t3*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t2/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[10];
  rlda_f(p, 0, _t4*lb, _t4*tb, _hc4);
  const double _t6 = my_piecewise3(_t5, 0, _hc1[0]*_hc2[0]);
  const double _t8 = my_piecewise3(_t7, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc1[0]*_t3;
  const double _t12 = _hc3[0]*_t4;

  const double zk = (_t6*na + _t8*nb)/(na + nb);
  const double dF_dna = _t6 + na*my_piecewise3(_t5, 0, -0.1e1 / 0.6e1*_t9*(0.10e2*_hc1[0]*_t9*(_hc2[1]*ta + _hc2[3]*la) + _hc1[3]*_hc2[0]*_t1));
  const double dF_dnb = _t8 + nb*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t10*(0.10e2*_hc3[0]*_t10*(_hc4[1]*tb + _hc4[3]*lb) + _hc3[3]*_hc4[0]*_t1));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, 0);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t7, 0, 0);
  const double dF_dla = na*my_piecewise3(_t5, 0, _hc2[3]*_t11);
  const double dF_dlb = nb*my_piecewise3(_t7, 0, _hc4[3]*_t12);
  const double dF_dta = na*my_piecewise3(_t5, 0, _hc2[1]*_t11);
  const double dF_dtb = nb*my_piecewise3(_t7, 0, _hc4[1]*_t12);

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
  mgga_x_rlda_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rlda_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = (sigma != NULL) ? sigma[0] : 0.0;
  const double gbb = (sigma != NULL) ? sigma[2] : 0.0;
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _t3*la;
  const double _t5 = _t3*ta;
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t7 = _t6*lb;
  const double _t8 = _t6*tb;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t13 = (0.1e1 / (na * POW_1_3(na)));
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t29 = my_piecewise3(_t9, 0, 0);
  const double _t30 = _t29*na;
  const double _t31 = my_piecewise3(_t11, 0, 0);
  const double _t32 = _t31*nb;
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t41 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc1[6];
  lda_x_spin(p, _t2/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  rlda_f(p, 0, _t4, _t5, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t2/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[10];
  rlda_f(p, 0, _t7, _t8, _hc4);
  const double _t10 = my_piecewise3(_t9, 0, _hc1[0]*_hc2[0]);
  const double _t12 = my_piecewise3(_t11, 0, _hc3[0]*_hc4[0]);
  const double _t14 = _hc1[3]*_t1;
  const double _t15 = _hc2[0]*_t14;
  const double _t16 = _hc2[1]*ta;
  const double _t17 = _hc2[3]*la;
  const double _t18 = _t16 + _t17;
  const double _t19 = 0.10e2*_hc1[0];
  const double _t20 = my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t13*(_t13*_t18*_t19 + _t15));
  const double _t22 = _hc3[3]*_t1;
  const double _t23 = _hc4[0]*_t22;
  const double _t24 = _hc4[1]*tb;
  const double _t25 = _hc4[3]*lb;
  const double _t26 = _t24 + _t25;
  const double _t27 = 0.10e2*_hc3[0];
  const double _t28 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t21*(_t21*_t26*_t27 + _t23));
  const double _t33 = _hc1[0]*_t3;
  const double _t34 = my_piecewise3(_t9, 0, _hc2[3]*_t33);
  const double _t35 = _hc3[0]*_t6;
  const double _t36 = my_piecewise3(_t11, 0, _hc4[3]*_t35);
  const double _t37 = my_piecewise3(_t9, 0, _hc2[1]*_t33);
  const double _t38 = my_piecewise3(_t11, 0, _hc4[1]*_t35);
  const double _t42 = _t14/(na * na * na);
  const double _t43 = _t19*_t39;
  const double _t44 = _t22/(nb * nb * nb);
  const double _t45 = _t27*_t41;
  const double _t46 = _hc1[0]/(na * na * na * POW_1_3(na));
  const double _t47 = _hc3[0]/(nb * nb * nb * POW_1_3(nb));

  const double zk = (_t10*na + _t12*nb)/(na + nb);
  const double dF_dna = _t10 + _t20*na;
  const double dF_dnb = _t12 + _t28*nb;
  const double dF_dgaa = _t30;
  const double dF_dgab = 0;
  const double dF_dgbb = _t32;
  const double dF_dla = _t34*na;
  const double dF_dlb = _t36*nb;
  const double dF_dta = _t37*na;
  const double dF_dtb = _t38*nb;
  const double d2F_dna2 = 0.2e1*_t20 + na*my_piecewise3(_t9, 0, (0.5e1 / 0.9e1)*_hc1[0]*(0.8e1*_t16 + 0.8e1*_t17 + 0.5e1*_t4*(_hc2[4]*ta + _hc2[5]*la) + 0.5e1*_t5*(_hc2[2]*ta + _hc2[4]*la))/(na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.36e2)*_hc1[5]*_hc2[0]*_t39*_t40 + (0.5e1 / 0.9e1)*_t14*_t18/(na * na * na * na) + (0.2e1 / 0.9e1)*_t15/(na * na * POW_1_3(na)));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t28 + nb*my_piecewise3(_t11, 0, (0.5e1 / 0.9e1)*_hc3[0]*(0.8e1*_t24 + 0.8e1*_t25 + 0.5e1*_t7*(_hc4[4]*tb + _hc4[5]*lb) + 0.5e1*_t8*(_hc4[2]*tb + _hc4[4]*lb))/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.36e2)*_hc3[5]*_hc4[0]*_t40*_t41 + (0.5e1 / 0.9e1)*_t22*_t26/(nb * nb * nb * nb) + (0.2e1 / 0.9e1)*_t23/(nb * nb * POW_1_3(nb)));
  const double d2F_dna_dgaa = _t29*(na + 0.1e1);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t31*(nb + 0.1e1);
  const double d2F_dna_dla = _t34 + na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_hc2[3]*_t42 - 0.1e1 / 0.6e1*_t43*(_hc2[3] + _hc2[4]*_t5 + _hc2[5]*_t4));
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t36 + nb*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc4[3]*_t44 - 0.1e1 / 0.6e1*_t45*(_hc4[3] + _hc4[4]*_t8 + _hc4[5]*_t7));
  const double d2F_dna_dta = _t37 + na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_hc2[1]*_t42 - 0.1e1 / 0.6e1*_t43*(_hc2[1] + _hc2[2]*_t5 + _hc2[4]*_t4));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t38 + nb*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc4[1]*_t44 - 0.1e1 / 0.6e1*_t45*(_hc4[1] + _hc4[2]*_t8 + _hc4[4]*_t7));
  const double d2F_dgaa2 = _t30;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t32;
  const double d2F_dgaa_dla = _t30;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t32;
  const double d2F_dgaa_dta = _t30;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t32;
  const double d2F_dla2 = na*my_piecewise3(_t9, 0, _hc2[5]*_t46);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = nb*my_piecewise3(_t11, 0, _hc4[5]*_t47);
  const double d2F_dla_dta = na*my_piecewise3(_t9, 0, _hc2[4]*_t46);
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = nb*my_piecewise3(_t11, 0, _hc4[4]*_t47);
  const double d2F_dta2 = na*my_piecewise3(_t9, 0, _hc2[2]*_t46);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t11, 0, _hc4[2]*_t47);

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
