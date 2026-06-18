/*
  Generated from python/mgga_exc/mgga_k_csk_loc.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_csk_loc
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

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

static inline void csk_z(const xc_func_type *p, double p_, double q, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);


  const double f = (0.1e1 / 0.3e1)*p_*(0.3e1*params->csk_cp - 0.5e1) + params->csk_cq*q;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = params->csk_cq;
  out[1] = df_dq;
  const double df_dp_ = params->csk_cp - 0.5e1 / 0.3e1;
  out[2] = df_dp_;
#endif
}

static inline void csk_I_negz(const xc_func_type *p, double z, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = z >= 0;
  const double _t2 = my_piecewise3(_t1, z, -z);
  const double _t3 = xc_expm1(-pow(_t2, -params->csk_a));
  const double _t4 = pow(-_t3, (0.1e1 / ((params->csk_a))));

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = pow(_t2, -params->csk_a - 0.1e1)*_t4*(_t3 + 0.1e1)*my_piecewise3(_t1, 0.1e1, -0.1e1)/_t3;
  out[1] = df_dz;
#endif
}

static inline void csk_I(const xc_func_type *p, double z, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->csk_a)));
  const double _t2 = -pow(-log(XC_EPSILON), -_t1);
  const double _t3 = z > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = -pow(-log(0.1e1 - XC_EPSILON), -_t1);
  const double _t6 = _t4 > _t5;
  const double _t7 = z < _t5;
  double _hc0[2];
  csk_I_negz(p, my_piecewise3(_t6, _t4, _t5), _hc0);

  const double f = my_piecewise5(_t7, 0, _t3, 0.1e1, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t7, 0, _t3, 0, _hc0[1]*my_piecewise3(_t6, my_piecewise3(_t3, 0, 0.1e1), 0));
  out[1] = df_dz;
#endif
}

static inline void csk_f0(const xc_func_type *p, double p_, double q, double z, double *out) {

  double _hc0[2];
  csk_I(p, z, _hc0);

  const double f = _hc0[0]*z + (0.5e1 / 0.3e1)*p_ + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0] + _hc0[1]*z;
  out[1] = df_dz;
  const double df_dq = 0;
  out[2] = df_dq;
  const double df_dp_ = 0.5e1 / 0.3e1;
  out[3] = df_dp_;
#endif
}

static inline void csk_f(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[2];
  mgga_p(p, x, _hc0);
  double _hc1[2];
  mgga_q(p, u, _hc1);
  double _hc2[3];
  csk_z(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[4];
  csk_f0(p, _hc0[0], 0, _hc2[0], _hc3);

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*_hc2[1]*_hc3[1];
  out[1] = df_du;
  const double df_dx = _hc0[1]*(_hc2[2]*_hc3[1] + _hc3[3]);
  out[2] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = -p->dens_threshold + n_s <= 0;
  const double _t4 = (POW_1_3(n_s) * POW_1_3(n_s));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(0.2e1*(0.1e1 - p->zeta_threshold) <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), ((0.2e1 - p->zeta_threshold) * POW_1_3(0.2e1 - p->zeta_threshold) * POW_1_3(0.2e1 - p->zeta_threshold)));
  const double _t6 = (0.3e1 / 0.20e2)*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (POW_1_3(n_s)));
#endif
  double _hc0[3];
  csk_f(p, _t1*_t2, lapl_s/(n_s * POW_1_3(n_s) * POW_1_3(n_s)), _hc0);
  const double _t7 = my_piecewise3(_t3, 0, _hc0[0]*_t4*_t6);

  const double f = my_piecewise3(_t3, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = 0;
  out[1] = df_dtau_s;
  const double df_dlapl_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, _hc0[1]*_t6/n_s));
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, (0.3e1 / 0.40e2)*_hc0[2]*_t5/(_t2*_t4)));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t3, 0, _t7 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.20e2)*_t5*_t8*(0.2e1*_hc0[0] - _t1*(0.5e1*_hc0[1]*_t8*lapl_s + 0.4e1*_hc0[2]*_t2))));
  out[4] = df_dn_s;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[4];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[3];
  const double dF_dla = _hc0[2];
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
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[5];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, lb, 0, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[5];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, lb, 0, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[4];
  const double dF_dnb = _hc1[4];
  const double dF_dgaa = _hc0[3];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[3];
  const double dF_dla = _hc0[2];
  const double dF_dlb = _hc1[2];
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
