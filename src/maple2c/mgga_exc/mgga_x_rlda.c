/*
  Generated from python/mgga_exc/mgga_x_rlda.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rlda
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

static inline void rlda_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_rlda_params *params = (mgga_x_rlda_params *)(p->params);

  const double _t1 = 0.2e1*t - 0.1e1 / 0.4e1*u;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_PI*M_CBRTPI*params->prefactor/M_CBRT3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2/(_t1 * _t1);
#endif

  const double f = (0.5e1 / 0.2e1)*_t2/_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.5e1*_t3;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = (0.5e1 / 0.8e1)*_t3;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0;
  out[3] = df_dx;
#endif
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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc2[4];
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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = _t2/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  rlda_f(p, 0, _t3*la, _t3*ta, _hc2);
  const double _t5 = my_piecewise3(_t4, 0, _hc1[0]*_hc2[0]);
  const double _t7 = _hc1[0]*_t3;

  const double zk = _t5;
  const double dF_dna = _t5 + na*my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_t6*(0.10e2*_hc1[0]*_t2*_t6*(_hc2[1]*ta + _hc2[2]*la) + _hc1[2]*_hc2[0]*_t1));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, 0);
  const double dF_dla = na*my_piecewise3(_t4, 0, _hc2[2]*_t7);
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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  rlda_f(p, 0, _t2*la, _t2*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t7 = -p->dens_threshold + nb <= 0;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  double _hc1[3];
  lda_x_spin(p, _t2/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  rlda_f(p, 0, _t3*la, _t3*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t2/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
  rlda_f(p, 0, _t4*lb, _t4*tb, _hc4);
  const double _t6 = my_piecewise3(_t5, 0, _hc1[0]*_hc2[0]);
  const double _t8 = my_piecewise3(_t7, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc1[0]*_t3;
  const double _t12 = _hc3[0]*_t4;

  const double zk = (_t6*na + _t8*nb)/(na + nb);
  const double dF_dna = _t6 + na*my_piecewise3(_t5, 0, -0.1e1 / 0.6e1*_t9*(0.10e2*_hc1[0]*_t9*(_hc2[1]*ta + _hc2[2]*la) + _hc1[2]*_hc2[0]*_t1));
  const double dF_dnb = _t8 + nb*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t10*(0.10e2*_hc3[0]*_t10*(_hc4[1]*tb + _hc4[2]*lb) + _hc3[2]*_hc4[0]*_t1));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, 0);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t7, 0, 0);
  const double dF_dla = na*my_piecewise3(_t5, 0, _hc2[2]*_t11);
  const double dF_dlb = nb*my_piecewise3(_t7, 0, _hc4[2]*_t12);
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
