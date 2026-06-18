/*
  Generated from python/mgga_exc/mgga_x_2d_prhg07.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_prhg07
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

static inline void prhg07_C(const xc_func_type *p, double x, double u, double t, double *out) {


  const double f = -t + (0.1e1 / 0.4e1)*u + (0.1e1 / 0.8e1)*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.1e1;
  out[1] = df_dt;
  const double df_du = 0.1e1 / 0.4e1;
  out[2] = df_du;
  const double df_dx = (0.1e1 / 0.4e1)*x;
  out[3] = df_dx;
#endif
}

static inline void prhg07_y(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (M_PI));
  const double _t2 = _t1*x;
  const double _t3 = _t2 > -0.99999999989999999;
  const double _t4 = my_piecewise3(_t3, _t2, -0.99999999989999999);
  const double _t5 = LambertW(_t4*exp(-0.1e1));
  const double _t6 = _t5 + 0.1e1;

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t5*my_piecewise3(_t3, _t1, 0)/(_t4*_t6);
  out[1] = df_dx;
#endif
}

static inline void prhg07_v(const xc_func_type *p, double y, double *out) {

  const double _t1 = pow(M_PI, 0.3e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.2e1)*y;

  const double f = (0.3e1 / 0.8e1)*_t1*xc_bessel_I0(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = (0.3e1 / 0.16e2)*_t1*xc_bessel_I1(_t2);
  out[1] = df_dy;
#endif
}

static inline void prhg07_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[4];
  prhg07_C(p, x, u, t, _hc0);
  double _hc1[2];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[2];
  prhg07_v(p, _hc1[0], _hc2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / 0.2e1)*_hc1[1]*_hc2[1];
#endif

  const double f = (0.1e1 / 0.2e1)*_hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t1;
  out[1] = df_dt;
  const double df_du = _hc0[2]*_t1;
  out[2] = df_du;
  const double df_dx = _hc0[3]*_t1;
  out[3] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = pow(n_s, -0.3e1 / 0.2e1);
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * n_s));
  const double _t4 = -p->dens_threshold + n_s <= 0;
  const double _t5 = sqrt(n_s);
  const double _t6 = M_SQRT2*my_piecewise3(0.2e1*(0.1e1 - p->zeta_threshold) <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(0.2e1 - p->zeta_threshold, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t7 = (0.2e1 / 0.3e1)*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t1*_t7;
  const double _t10 = (0.1e1 / 0.3e1)*_t6;
  const double _t11 = 0.4e1/(n_s * n_s * n_s);
#endif
  double _hc0[4];
  prhg07_f(p, _t1*_t2, _t3*lapl_s, _t3*tau_s, _hc0);
  const double _t8 = my_piecewise3(_t4, 0, -_hc0[0]*_t5*_t7);

  const double f = my_piecewise3(_t4, 0, _t8*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, -_hc0[1]*_t9));
  out[1] = df_dtau_s;
  const double df_dlapl_s = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, -_hc0[2]*_t9));
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, -_hc0[3]*_t10/(_t2*n_s)));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t4, 0, _t8 + n_s*my_piecewise3(_t4, 0, _t10*(-_hc0[0]/_t5 + _t5*(_hc0[1]*_t11*tau_s + _hc0[2]*_t11*lapl_s + 0.3e1*_hc0[3]*_t2/pow(n_s, 0.5e1 / 0.2e1)))));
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[4];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[3];
  const double dF_dla = _hc0[2];
  const double dF_dta = _hc0[1];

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, la, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, lb, tb, _hc1);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, la, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, lb, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[4];
  const double dF_dnb = _hc1[4];
  const double dF_dgaa = _hc0[3];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[3];
  const double dF_dla = _hc0[2];
  const double dF_dlb = _hc1[2];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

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
