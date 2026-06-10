/*
  Generated from python/mgga_exc/mgga_k_lk.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_lk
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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void mgga_p(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void mgga_q(const xc_func_type *p, double u, double *out) {

  const double _t1 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = _t1*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t1;
  out[1] = df_du;
#endif
}

static inline void lk_delta(const xc_func_type *p, double p_, double q, double *out) {

  const double _t1 = 0.27e2*q;

  const double f = -0.1e1 / 0.243e3*_t1*p_ + (0.8e1 / 0.243e3)*(p_ * p_) + (0.8e1 / 0.81e2)*(q * q);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = (0.1e1 / 0.81e2)*(-0.9e1*p_ + 0.16e2*q);
  out[1] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = -0.1e1 / 0.243e3*_t1 + (0.16e2 / 0.243e3)*p_;
  out[2] = df_dp_;
#endif
}

static inline void lk_f0(const xc_func_type *p, double x1, double x2, double *out) {
  mgga_k_lk_params *params = (mgga_k_lk_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->kappa + x1)));
  const double _t2 = _t1*x1;
  const double _t3 = (0.1e1 / ((params->kappa + x2)));
  const double _t4 = _t3*x2;

  const double f = params->kappa*(_t2 + _t4) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = -_t3*params->kappa*(_t4 - 0.1e1);
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx1 = -_t1*params->kappa*(_t2 - 0.1e1);
  out[2] = df_dx1;
#endif
}

static inline void lk_x1(const xc_func_type *p, double p_, double q, double *out) {
  mgga_k_lk_params *params = (mgga_k_lk_params *)(p->params);

  double _hc0[3];
  lk_delta(p, p_, q, _hc0);
  const double _t1 = (0.1e1 / ((params->kappa)));

  const double f = _hc0[0] + (0.25e2 / 0.729e3)*_t1*(p_ * p_) + (0.5e1 / 0.27e2)*p_;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = _hc0[1];
  out[1] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = _hc0[2] + (0.50e2 / 0.729e3)*_t1*p_ + 0.5e1 / 0.27e2;
  out[2] = df_dp_;
#endif
}

static inline void lk_x2(const xc_func_type *p, double p_, double q, double *out) {
  mgga_k_lk_params *params = (mgga_k_lk_params *)(p->params);

  double _hc0[3];
  lk_delta(p, p_, q, _hc0);
  const double _t1 = (0.1e1 / ((params->kappa)));
  const double _t2 = 0.25e2*_t1*(p_ * p_);
  const double _t3 = _t1*p_;

  const double f = (0.5e1 / 0.19683e5)*_t3*(0.1458e4*_hc0[0] + _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = (0.10e2 / 0.27e2)*_hc0[1]*_t3;
  out[1] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = (0.5e1 / 0.6561e4)*_t1*(0.486e3*_hc0[0] + 0.486e3*_hc0[2]*p_ + _t2);
  out[2] = df_dp_;
#endif
}

static inline void lk_f(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[2];
  mgga_p(p, x, _hc0);
  double _hc1[2];
  mgga_q(p, u, _hc1);
  double _hc2[3];
  lk_x1(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[3];
  lk_x2(p, _hc0[0], _hc1[0], _hc3);
  double _hc4[3];
  lk_f0(p, _hc2[0], _hc3[0], _hc4);

  const double f = _hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*(_hc2[1]*_hc4[2] + _hc3[1]*_hc4[1]);
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*(_hc2[2]*_hc4[2] + _hc3[2]*_hc4[1]);
  out[2] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_lk_params *params;

  assert(p->params != NULL);
  params = (mgga_k_lk_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];

  const double _t1 = M_CBRT2;
  double _hc0[3];
  lk_f(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.40e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc0[0]*_t1*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t2 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_lk_params *params;

  assert(p->params != NULL);
  params = (mgga_k_lk_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  double _hc0[3];
  lk_f(p, _t1*_t2*_t3, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t7 = _hc0[0]*_t1*_t6;
  const double _t8 = _hc1[0] + 0.1e1;
  const double _t9 = (M_PI * M_CBRTPI)*my_piecewise3(_t8 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t10 = my_piecewise3(_t4, 0, (0.3e1 / 0.40e2)*_t5*_t7*_t9);

  const double zk = _t10;
  const double dF_dna = _t10 + na*my_piecewise3(_t4, 0, (0.1e1 / 0.40e2)*_t11*_t9*(-_t12*_t3*(0.5e1*_hc0[1]*_t1*_t11*la + 0.4e1*_hc0[2]*_t2) + 0.2e1*_t7));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_hc0[2]*_t12*_t9/(_t2*_t5));
  const double dF_dla = na*my_piecewise3(_t4, 0, (0.3e1 / 0.20e2)*_hc0[1]*_t6*_t9/na);
  const double dF_dta = 0;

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
  mgga_k_lk_params *params;

  assert(p->params != NULL);
  params = (mgga_k_lk_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];

  double _hc0[3];
  lk_f(p, sqrt(gaa)/(na * POW_1_3(na)), la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lk_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc2);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_t2*(POW_1_3(na) * POW_1_3(na))) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc2[0]*_t2*(POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_lk_params *params;

  assert(p->params != NULL);
  params = (mgga_k_lk_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = sqrt(gbb);
  const double _t4 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = (0.1e1 / (POW_1_3(na)));
  const double _t16 = (0.1e1 / (POW_1_3(nb)));
  double _hc0[3];
  lk_f(p, _t1*_t2, la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lk_f(p, _t3*_t4, lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = (0.3e1 / 0.20e2)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, _hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, _hc2[0]*_t12*_t9);
  const double _t15 = (0.1e1 / 0.20e2)*_t8;
  const double _t17 = (0.3e1 / 0.40e2)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + na*my_piecewise3(_t5, 0, _t14*_t15*(0.2e1*_hc0[0] - _t2*(0.5e1*_hc0[1]*_t14*la + 0.4e1*_hc0[2]*_t1)));
  const double dF_dnb = _t13 + nb*my_piecewise3(_t11, 0, _t15*_t16*(0.2e1*_hc2[0] - _t4*(0.5e1*_hc2[1]*_t16*lb + 0.4e1*_hc2[2]*_t3)));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _hc0[2]*_t17/(_t1*_t6));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t11, 0, _hc2[2]*_t17/(_t12*_t3));
  const double dF_dla = na*my_piecewise3(_t5, 0, _hc0[1]*_t9/na);
  const double dF_dlb = nb*my_piecewise3(_t11, 0, _hc2[1]*_t9/nb);
  const double dF_dta = 0;
  const double dF_dtb = 0;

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
