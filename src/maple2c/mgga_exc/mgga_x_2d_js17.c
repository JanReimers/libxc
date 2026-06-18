/*
  Generated from python/mgga_exc/mgga_x_2d_js17.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_js17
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

static inline void js17_ff(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 20.736000000000001*_t1 + 1.5925247999999996*(s * s * s * s) + 0.1e1;

  const double f = pow(_t2, 0.1e1 / 0.15e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = s*(0.42467327999999988*_t1 + 2.7648000000000001)/pow(_t2, 0.14e2 / 0.15e2);
  out[1] = df_ds;
#endif
}

static inline void js17_R(const xc_func_type *p, double s, double t, double *out) {

  const double _t1 = (0.1e1 / (M_PI));

  const double f = -0.1e1 / 0.4e1*_t1*(0.077200000000000046*t - 0.30880000000000019*M_PI) + 1.4043428571428571*(s * s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.019300000000000012*_t1;
  out[1] = df_dt;
  const double df_ds = 2.8086857142857142*s;
  out[2] = df_ds;
#endif
}

static inline void js17_f(const xc_func_type *p, double x, double u, double t, double *out) {

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.4e1)*_t1*x;
  double _hc0[2];
  js17_ff(p, _t2, _hc0);
  double _hc1[3];
  js17_R(p, _t2, t, _hc1);
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t5 = _hc1[0]*_t4;

  const double f = _t3*((0.2e1 / 0.5e1)*_t5 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.2e1 / 0.5e1)*_hc1[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[1] = df_dt;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dx = (0.1e1 / 0.20e2)*_t1*_t4*(-0.6e1*_hc0[1]*_t5 - 0.5e1*_hc0[1] + 0.2e1*_hc1[2]*_t3);
  out[3] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = pow(n_s, -0.3e1 / 0.2e1);
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = -p->dens_threshold + n_s <= 0;
  const double _t4 = sqrt(n_s);
  const double _t5 = M_SQRT2*my_piecewise3(0.2e1*(0.1e1 - p->zeta_threshold) <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(0.2e1 - p->zeta_threshold, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t6 = (0.2e1 / 0.3e1)*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / 0.3e1)*_t5;
#endif
  double _hc0[4];
  js17_f(p, _t1*_t2, 0, tau_s/(n_s * n_s), _hc0);
  const double _t7 = my_piecewise3(_t3, 0, -_hc0[0]*_t4*_t6);

  const double f = my_piecewise3(_t3, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc0[1]*_t1*_t6));
  out[1] = df_dtau_s;
  const double df_dlapl_s = 0;
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc0[3]*_t8/(_t2*n_s)));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t3, 0, _t7 + n_s*my_piecewise3(_t3, 0, _t8*(-_hc0[0]/_t4 + _t4*(0.4e1*_hc0[1]*tau_s/(n_s * n_s * n_s) + 0.3e1*_hc0[3]*_t2/pow(n_s, 0.5e1 / 0.2e1)))));
  out[4] = df_dn_s;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  double _hc0[5];
  xchan(p, _t1, _t2, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  double _hc1[5];
  xchan(p, _t1, _t2, 0, 0, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[4];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[3];
  const double dF_dla = 0;
  const double dF_dta = _hc1[1];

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[5];
  xchan(p, na, gaa, 0, 0, _hc2);
  double _hc3[5];
  xchan(p, nb, gbb, 0, 0, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[4];
  const double dF_dnb = _hc1[4];
  const double dF_dgaa = _hc0[3];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[3];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc2[1];
  const double dF_dtb = _hc3[1];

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
