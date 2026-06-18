/*
  Generated from python/mgga_exc/mgga_x_ft98.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_ft98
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
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void ft98_f1(const xc_func_type *p, double xi, double *out) {
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

  const double _t1 = sqrt(params->a1*xi + 0.1e1);
  const double _t2 = params->b1*xi + 0.1e1;
  const double _t3 = pow(_t2, -0.3e1 / 0.4e1);

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxi = (0.1e1 / 0.4e1)*_t3*(-0.3e1*_t1*params->b1/_t2 + 0.2e1*params->a1/_t1);
  out[1] = df_dxi;
#endif
}

static inline void ft98_q1(const xc_func_type *p, double xi, double chi, double *out) {

  const double _t1 = xi + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = chi - xi;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.2e1*_t2*_t3;
#endif

  const double f = _t2*(_t3 * _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dchi = _t4;
  out[1] = df_dchi;
  const double df_dxi = -_t4*(0.1e1 + _t3/_t1);
  out[2] = df_dxi;
#endif
}

static inline void ft98_q2_orig(const xc_func_type *p, double q3, double *out) {

  const double _t1 = sqrt((q3 * q3) + 0.1e1);
  const double _t2 = _t1 + q3;

  const double f = (0.1e1 / (_t2));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq3 = -(0.1e1 + q3/_t1)/(_t2 * _t2);
  out[1] = df_dq3;
#endif
}

static inline void ft98_q2term_smallq(const xc_func_type *p, double q3, double *out) {


  const double f = -0.5e1 / 0.128e3*pow(q3, 0.8e1) + (0.1e1 / 0.16e2)*pow(q3, 0.6e1) - 0.1e1 / 0.8e1*(q3 * q3 * q3 * q3) + (0.1e1 / 0.2e1)*(q3 * q3) - q3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq3 = -0.5e1 / 0.16e2*pow(q3, 0.7e1) + (0.3e1 / 0.8e1)*pow(q3, 0.5e1) - 0.1e1 / 0.2e1*(q3 * q3 * q3) + q3 - 0.1e1;
  out[1] = df_dq3;
#endif
}

static inline void ft98_q2term_minfty(const xc_func_type *p, double q3, double *out) {


  const double f = -0.2e1*q3 - (0.1e1 / 0.2e1)/q3 + (0.1e1 / 0.8e1)/(q3 * q3 * q3) - (0.1e1 / 0.16e2)/pow(q3, 0.5e1) + (0.5e1 / 0.128e3)/pow(q3, 0.7e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq3 = -0.2e1 + (0.1e1 / 0.2e1)/(q3 * q3) - (0.3e1 / 0.8e1)/(q3 * q3 * q3 * q3) + (0.5e1 / 0.16e2)/pow(q3, 0.6e1) - (0.35e2 / 0.128e3)/pow(q3, 0.8e1);
  out[1] = df_dq3;
#endif
}

static inline void ft98_q20(const xc_func_type *p, double q3, double *out) {

  double _hc0[2];
  ft98_q2term_minfty(p, q3, _hc0);
  double _hc1[2];
  ft98_q2term_smallq(p, q3, _hc1);
  const double _t1 = pow(XC_EPSILON, 0.1e1 / 0.4e1);
  const double _t2 = -0.1e1/_t1;
  const double _t3 = q3 > _t2;
  const double _t4 = q3 < _t2;
  const double _t5 = my_piecewise3(q3 >= 0, q3, -q3) < _t1;
  double _hc2[2];
  ft98_q2_orig(p, my_piecewise3(_t3, q3, _t2), _hc2);

  const double f = my_piecewise5(_t4, _hc0[0], _t5, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq3 = my_piecewise5(_t4, _hc0[1], _t5, _hc1[1], _hc2[1]*my_piecewise3(_t3, 0.1e1, 0));
  out[1] = df_dq3;
#endif
}

static inline void ft98_q3(const xc_func_type *p, double xi, double chi, double *out) {
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);


  const double f = -(chi * chi) - params->b2 + (xi * xi);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dchi = -0.2e1*chi;
  out[1] = df_dchi;
  const double df_dxi = 0.2e1*xi;
  out[2] = df_dxi;
#endif
}

static inline void ft98_q2(const xc_func_type *p, double xi, double chi, double *out) {
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

  double _hc0[3];
  ft98_q3(p, xi, chi, _hc0);
  double _hc1[2];
  ft98_q20(p, _hc0[0], _hc1);
  const double _t1 = params->b2 - sqrt(((params->b2) * (params->b2)) + 0.1e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc1[1]*_t1;
#endif

  const double f = -_hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dchi = -_hc0[1]*_t2;
  out[1] = df_dchi;
  const double df_dxi = -_hc0[2]*_t2;
  out[2] = df_dxi;
#endif
}

static inline void ft98_f2(const xc_func_type *p, double xi, double chi, double *out) {
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

  double _hc0[3];
  ft98_q2(p, xi, chi, _hc0);
  double _hc1[3];
  ft98_q1(p, xi, chi, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = _hc1[0]*params->a2 + 0.1e1;
  const double _t3 = 0.1e1 - M_CBRT2;
  const double _t4 = _hc0[0]*_t3 - 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4 * _t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t1*params->a2;
  const double _t7 = (0.1e1 / (_t4));
#endif

  const double f = -_t1*_t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dchi = _t5*(0.3e1*_hc0[1]*_t1*_t2*_t3*_t7 - _hc0[1]*_t2 - _hc1[1]*_t6);
  out[1] = df_dchi;
  const double df_dxi = _t5*(0.3e1*_hc0[2]*_t1*_t2*_t3*_t7 - _hc0[2]*_t2 - _hc1[2]*_t6);
  out[2] = df_dxi;
#endif
}

static inline void ft98_f0(const xc_func_type *p, double xi, double chi, double *out) {
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

  double _hc0[2];
  ft98_f1(p, xi, _hc0);
  double _hc1[3];
  ft98_f2(p, xi, chi, _hc1);
  const double _t1 = _hc0[0]*params->a;
  const double _t2 = chi - xi;
  const double _t3 = (_t2 * _t2)*params->b;
  const double _t4 = _hc1[0]*_t3 + _t1*xi + 0.1e1;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = (M_CBRT3 * M_CBRT3);
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t8 = _t5*_t6*_t7*params->b*xi;
  const double _t9 = (0.81e2 / 0.4e1)*_t8 + 0.1e1;
  const double _t10 = sqrt(_t4/_t9);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t10/_t4;
  const double _t12 = (0.1e1 / ((0.81e2*_t8 + 0.4e1)));
#endif

  const double f = _t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dchi = (0.1e1 / 0.2e1)*_t11*_t2*params->b*(0.2e1*_hc1[0] + _hc1[1]*_t2);
  out[1] = df_dchi;
  const double df_dxi = -0.2e1*_t11*_t12*_t9*(-_hc0[1]*params->a*xi + 0.2e1*_hc1[0]*_t2*params->b - _hc1[2]*_t3 - _t1 + 0.81e2*_t12*_t4*_t5*_t6*_t7*params->b);
  out[2] = df_dxi;
#endif
}

static inline void ft98_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  ft98_f0(p, (x * x), u, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
  const double df_du = _hc0[1];
  out[2] = df_du;
  const double df_dx = 0.2e1*_hc0[2]*x;
  out[3] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = (0.1e1 / (POW_1_3(n_s)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = -p->dens_threshold + n_s <= 0;
  double _hc0[4];
  ft98_f(p, _t1*_t2, _t3*lapl_s, 0, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t4*_t5, 0.1e1 - p->zeta_threshold, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = 0;
  out[1] = df_dtau_s;
  const double df_dlapl_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc0[2]*_hc1[0]*_t3));
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[3]*_hc1[0]*_t1/_t2));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t6, 0, _t7 + n_s*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc1[2]*_t5 + 0.2e1*_hc1[0]*(0.5e1*_hc0[2]*_t4*lapl_s + 0.4e1*_hc0[3]*_t2)/n_s)));
  out[4] = df_dn_s;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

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
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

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
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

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
  const mgga_x_ft98_params *params = (const mgga_x_ft98_params *)(p->params);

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
