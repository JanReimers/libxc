/*
  Generated from python/mgga_exc/mgga_x_regtpss.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_regtpss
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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;

  const double f = _t2*(t - 0.1e1 / 0.8e1*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2;
  out[1] = df_dt;
  const double df_dx = -0.5e1 / 0.36e2*_t1*x;
  out[2] = df_dx;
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

static inline void tpss_ff(const xc_func_type *p, double z, double *out) {


  const double f = 3.0;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
}

static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {


  const double f = 0.80400000000000005;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
  const double df_dx = 0;
  out[2] = df_dx;
#endif
}

static inline void tpss_z(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (0.1e1 / 0.8e1)*(x * x);

  const double f = _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t2/(t * t);
  out[1] = df_dt;
  const double df_dx = (0.1e1 / 0.4e1)*_t1*x;
  out[2] = df_dx;
#endif
}

static inline void tpss_qb(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  mgga_p(p, x, _hc0);
  double _hc1[3];
  mgga_alpha(p, x, t, _hc1);
  const double _t1 = _hc1[0] - 0.1e1;
  const double _t2 = 0.40000000000000002*_hc1[0]*_t1 + 0.1e1;
  const double _t3 = pow(_t2, -0.1e1 / 0.2e1);
  const double _t4 = 0.27e2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*(0.2e1*_hc1[0] - 0.1e1);
#endif

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + (0.1e1 / 0.60e2)*_t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.9e1 / 0.20e2)*_hc1[1]*_t3*(0.1e1 - 0.20000000000000001*_t5/_t2);
  out[1] = df_dt;
  const double df_dx = (0.2e1 / 0.3e1)*_hc0[1] + (0.1e1 / 0.60e2)*_hc1[2]*_t4 - 0.090000000000000011*_hc1[2]*_t5/pow(_t2, 0.3e1 / 0.2e1);
  out[2] = df_dx;
#endif
}

static inline void tpss_fxnum(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  tpss_qb(p, x, t, _hc0);
  double _hc1[3];
  tpss_z(p, x, t, _hc1);
  double _hc2[2];
  mgga_p(p, x, _hc2);
  double _hc3[2];
  tpss_ff(p, 0, _hc3);
  double _hc4[3];
  tpss_kappa(p, 0, 0, _hc4);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = ((_hc2[0]) * (_hc2[0]));
  const double _t3 = (0.1e1 / ((_hc4[0])));
  const double _t4 = _t1 + 0.1e1;
  const double _t5 = pow(_hc1[0], _hc3[0])/(_t4 * _t4);
  const double _t6 = 190.51519625999998*_t5 + 0.10e2;
  const double _t7 = M_SQRT2;
  const double _t8 = sqrt(0.9e1*_t1 + 0.25e2*_t2);
  const double _t9 = _t7*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.73e2 / 0.4050e4)*_t9;
  const double _t11 = _hc0[0]*_t7/_t8;
  const double _t12 = _hc2[0]*_t5*(9.4081578399999994*_hc1[0]/_t4 - 2.3520394599999999*_hc3[0]/_hc1[0]);
  const double _t13 = _hc1[0]*_hc1[2];
  const double _t14 = _hc2[0]*_hc2[1];
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - 0.73e2 / 0.4050e4*_hc0[0]*_t9 + 0.30347782360000003*((_hc2[0]) * (_hc2[0]) * (_hc2[0])) + (0.1e1 / 0.81e2)*_hc2[0]*_t6 + 0.13087206049147371*_t1 + (0.100e3 / 0.6561e4)*_t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[1] - _hc0[1]*_t10 - 0.73e2 / 0.450e3*_hc1[0]*_hc1[1]*_t11 + 0.26174412098294736*_hc1[0]*_hc1[1] - _hc1[1]*_t12;
  out[1] = df_dt;
  const double df_dx = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[2] - _hc0[2]*_t10 - _hc1[2]*_t12 + 0.91043347080000014*_hc2[1]*_t2 + (0.1e1 / 0.81e2)*_hc2[1]*_t6 - 0.73e2 / 0.4050e4*_t11*(0.9e1*_t13 + 0.25e2*_t14) + 0.26174412098294741*_t13 + (0.200e3 / 0.6561e4)*_t14*_t3;
  out[2] = df_dx;
#endif
}

static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  mgga_p(p, x, _hc0);
  const double _t1 = 1.4723106805290791*_hc0[0] + 0.1e1;

  const double f = (_t1 * _t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 2.9446213610581582*_hc0[1]*_t1;
  out[1] = df_dx;
#endif
}

static inline void tpss_fx(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  tpss_fxden(p, x, _hc0);
  double _hc1[3];
  tpss_fxnum(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t1;
  out[1] = df_dt;
  const double df_dx = _t1*(-_hc0[1]*_t2 + _hc1[2]);
  out[2] = df_dx;
#endif
}

static inline void tpss_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  tpss_fx(p, x, t, _hc0);
  double _hc1[3];
  tpss_kappa(p, 0, 0, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0] + _hc1[0])));
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc1[0]*_t1*(0.1e1 - _t2);
#endif

  const double f = _hc1[0]*_t2 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t3;
  out[1] = df_dt;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dx = _hc0[2]*_t3;
  out[3] = df_dx;
#endif
}

static inline void reg_f_a(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = 2.1756250000000001*(a * a) + 0.1e1;
  const double _t3 = pow(_t2, -0.3e1 / 0.2e1);

  const double f = -(_t1 * _t1 * _t1)*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (_t1 * _t1)*_t3*(6.5268750000000004*_t1*a/_t2 - 0.3e1);
  out[1] = df_da;
#endif
}

static inline void reg_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[4];
  tpss_f(p, x, 0, t, _hc0);
  const double _t1 = (0.1e1 / 0.8e1)*(x * x);
  const double _t3 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t4 = exp(-_t1*_t3);
  double _hc1[4];
  tpss_f(p, x, 0, _t1, _hc1);
  double _hc2[3];
  mgga_alpha(p, x, t, _hc2);
  double _hc3[2];
  reg_f_a(p, _hc2[0], _hc3);
  const double _t2 = _hc0[0] - _hc1[0];
  const double _t5 = _hc3[0]*_t4;
  const double _t6 = _t2*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc3[1]*_t2*_t4;
#endif

  const double f = _hc0[0] - _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t5 + _hc0[1] - _hc2[1]*_t7;
  out[1] = df_dt;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dx = _hc0[3] - _hc2[2]*_t7 + (0.1e1 / 0.4e1)*_t3*_t6*x + (0.1e1 / 0.4e1)*_t5*(-0.4e1*_hc0[3] + _hc1[1]*x + 0.4e1*_hc1[3]);
  out[3] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = (0.1e1 / (POW_1_3(n_s)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t4 = sqrt(sigma_ss);
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.5e1*_t1;
#endif
  double _hc0[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[4];
  reg_f(p, _t3*_t4, _t5*lapl_s, _t5*tau_s, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[0]*_t5;
#endif

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc1[1]*_t8));
  out[1] = df_dtau_s;
  const double df_dlapl_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc1[2]*_t8));
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[3]*_t3/_t4));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t6, 0, _t7 + n_s*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t3*(0.2e1*_hc0[0]*(_hc1[1]*_t9*tau_s + _hc1[2]*_t9*lapl_s + 0.4e1*_hc1[3]*_t4)/n_s + _hc0[2]*_hc1[0]*_t2)));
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

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[4];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[3];
  const double dF_dla = 0;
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

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[4];
  const double dF_dnb = _hc1[4];
  const double dF_dgaa = _hc0[3];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[3];
  const double dF_dla = 0;
  const double dF_dlb = 0;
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
