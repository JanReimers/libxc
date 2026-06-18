/*
  Generated from python/mgga_exc/mgga_x_mggac.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mggac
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

static inline void mgga_alpha_safe(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (0.1e1 / 0.8e1)*(x * x);
  const double _t3 = -_t1*_t2 + 0.1e1;
  const double _t4 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t5 = _t3 > _t4;
  const double _t6 = my_piecewise3(_t5, _t3, _t4);
  const double _t7 = (0.5e1 / 0.9e1)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t8 = _t7*t;

  const double f = _t6*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t7*(_t6 + t*my_piecewise3(_t5, _t2/(t * t), 0));
  out[1] = df_dt;
  const double df_dx = _t8*my_piecewise3(_t5, -0.1e1 / 0.4e1*_t1*x, 0);
  out[2] = df_dx;
#endif
}

static inline void mbrxc_aux_dfdx(const xc_func_type *p, double x, double *out) {

  const double _t1 = x + 0.1e1;
  const double _t2 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = (x * x) - 0.3e1*x + 0.6e1;
  const double _t4 = x - 0.3e1;
  const double _t5 = exp(-0.2e1 / 0.3e1*x)/(_t4 * _t4);

  const double f = -0.2e1 / 0.3e1*_t2*_t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.9e1)*_t5*(0.2e1*_t2*_t3 + 0.6e1*_t2*_t3/_t4 - 0.3e1*_t2*(0.2e1*x - 0.3e1) - 0.2e1*_t3/POW_1_3(_t1));
  out[1] = df_dx;
#endif
}

static inline void mbrxc_Q(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_alpha_safe(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / ((2.0*_hc0[0] + 3.7649699999999999*_t1 + 3.7120000000000002)));
  const double _t3 = _t2*(0.10000000000000001*_hc0[0] - 11.29491*_t1 + 0.1e1);
  const double _t4 = (0.4e1 / 0.3e1)*M_CBRT2*(M_CBRTPI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t2*_t4*(22.58982*_hc0[0] + _t3*(7.5299399999999999*_hc0[0] + 2.0) - 0.10000000000000001);
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t5;
  out[1] = df_dt;
  const double df_dx = -_hc0[2]*_t5;
  out[2] = df_dx;
#endif
}

static inline void mbrxc_v0(const xc_func_type *p, double x, double *out) {

  const double _t1 = xc_expm1(-x);
  const double _t2 = (x * x) + 0.5e1*x + 0.8e1;
  const double _t3 = _t1*_t2 + x*(x + 0.5e1);
  const double _t4 = (0.1e1 / (x));
  const double _t5 = _t3*_t4;
  const double _t6 = x + 0.1e1;
  const double _t7 = M_CBRT2*M_CBRTPI*M_CBRTPI*exp((0.1e1 / 0.3e1)*x)/(M_CBRT3*POW_1_3(_t6));

  const double f = (0.1e1 / 0.3e1)*_t5*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.9e1)*_t4*_t7*(0.3e1*_t1*(0.2e1*x + 0.5e1) - 0.3e1*_t2*(_t1 + 0.1e1) + _t3 - _t3/_t6 - 0.3e1*_t5 + 0.6e1*x + 0.15e2);
  out[1] = df_dx;
#endif
}

static inline void mbrxc_v_smallq(const xc_func_type *p, double x, double *out) {

  const double _t1 = xc_expm1(0);
  const double _t2 = (x * x);
  const double _t3 = 0.11e2*_t1 + 0.3e1;
  const double _t4 = (x * x * x);
  const double _t5 = 0.10e2*_t1 + 0.3e1;
  const double _t6 = (x * x * x * x);
  const double _t7 = 0.131e3*_t1 + 0.39e2;
  const double _t8 = pow(x, 0.5e1);
  const double _t9 = 0.232e3*_t1 + 0.67e2;
  const double _t10 = 0.2201e4*_t1 + 0.624e3;
  const double _t11 = M_CBRT2*M_CBRTPI*M_CBRTPI/M_CBRT3;

  const double f = _t11*((0.4e1 / 0.9e1)*_t1*x - _t1 + (0.8e1 / 0.3e1)*_t1/x - 0.1e1 / 0.8505e4*_t10*pow(x, 0.6e1) - 0.1e1 / 0.27e2*_t2*_t3 + (0.1e1 / 0.27e2)*_t4*_t5 - 0.1e1 / 0.405e3*_t6*_t7 + (0.1e1 / 0.810e3)*_t8*_t9 - 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.5670e4)*_t11*(0.2520e4*_t1 - 0.15120e5*_t1/_t2 - 0.4e1*_t10*_t8 + 0.630e3*_t2*_t5 - 0.420e3*_t3*x - 0.56e2*_t4*_t7 + 0.35e2*_t6*_t9);
  out[1] = df_dx;
#endif
}

static inline void mbrxc_v(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  mbrxc_v_smallq(p, x, _hc0);
  const double _t1 = sqrt(XC_EPSILON);
  const double _t2 = x > _t1;
  const double _t3 = x < _t1;
  double _hc1[2];
  mbrxc_v0(p, my_piecewise3(_t2, x, _t1), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t3, _hc0[1], _hc1[1]*my_piecewise3(_t2, 0.1e1, 0));
  out[1] = df_dx;
#endif
}

static inline void mbrxc_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  mbrxc_Q(p, x, t, _hc0);
  const double _t1 = xc_mgga_x_mbrxc_get_x(_hc0[0]);
  double _hc1[2];
  mbrxc_v(p, _t1, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  double _hc2[2];
  mbrxc_aux_dfdx(p, _t1, _hc2);
  const double _t2 = (0.2e1 / 0.3e1)*M_CBRT2*(M_CBRTPI * M_CBRTPI)*_hc1[1]/(((_hc0[0]) * (_hc0[0]))*_hc2[0]);
#endif

  const double f = -0.1e1 / 0.2e1*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t2;
  out[1] = df_dt;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dx = _hc0[2]*_t2;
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
  double _hc0[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[4];
  mbrxc_f(p, _t3*_t4, 0, _t5*tau_s, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc0[0]*_hc1[1]*_t5));
  out[1] = df_dtau_s;
  const double df_dlapl_s = 0;
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[3]*_t3/_t4));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t6, 0, _t7 + n_s*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t3*(0.2e1*_hc0[0]*(0.5e1*_hc1[1]*_t1*tau_s + 0.4e1*_hc1[3]*_t4)/n_s + _hc0[2]*_hc1[0]*_t2)));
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
