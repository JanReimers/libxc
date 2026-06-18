/*
  Generated from python/mgga_exc/mgga_x_regtm.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_regtm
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

static inline void tm_p(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void tm_y(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13927823999999997*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void tm_f0(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  tm_y(p, x, _hc0);
  const double _t1 = 79.87299999999999*((_hc0[0]) * (_hc0[0])) + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.27e2)*_hc0[1]*(431.31420000000008*_hc0[0] + 0.70e2)/pow(_t1, 0.9e1 / 0.10e2);
  out[1] = df_dx;
#endif
}

static inline void tm_R(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  tm_p(p, x, _hc0);
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;

  const double f = 1.5346398666666661*_hc0[0] - 0.0065930453703703694*_t2*(x * x) - 0.5e1 / 0.9e1*_t2*(-0.043662396000000027*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 + 0.14554132000000009*t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
  out[1] = df_dt;
  const double df_dx = 1.5346398666666663*_hc0[1] - 0.013186090740740739*_t2*x;
  out[2] = df_dx;
#endif
}

static inline void tm_fx_DME(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  tm_f0(p, x, _hc0);
  double _hc1[3];
  tm_R(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = _hc1[0]*_t1;

  const double f = _t1*((0.7e1 / 0.9e1)*_t2 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.7e1 / 0.9e1)*_hc1[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[1] = df_dt;
  const double df_dx = (-0.28e2 / 0.9e1*_hc0[1]*_t2 - 0.2e1*_hc0[1] + (0.7e1 / 0.9e1)*_hc1[2]/_hc0[0])/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[2] = df_dx;
#endif
}

static inline void tm_qtilde(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  tm_p(p, x, _hc0);
  double _hc1[3];
  mgga_alpha(p, x, t, _hc1);

  const double f = (0.1e1 / 0.60e2)*(0.40e2*_hc0[0] + 0.27e2*_hc1[0] - 0.27e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.9e1 / 0.20e2)*_hc1[1];
  out[1] = df_dt;
  const double df_dx = (0.1e1 / 0.60e2)*(0.40e2*_hc0[1] + 0.27e2*_hc1[2]);
  out[2] = df_dx;
#endif
}

static inline void tm_tratio(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (0.1e1 / 0.8e1)*(x * x);
  const double _t3 = _t1*_t2;
  const double _t4 = 1.0 > _t3;

  const double f = my_piecewise3(_t4, _t3, 1.0);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t4, -_t2/(t * t), 0);
  out[1] = df_dt;
  const double df_dx = my_piecewise3(_t4, (0.1e1 / 0.4e1)*_t1*x, 0);
  out[2] = df_dx;
#endif
}

static inline void tm_fx_SC(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  tm_qtilde(p, x, t, _hc0);
  double _hc1[2];
  tm_p(p, x, _hc1);
  double _hc2[3];
  tm_tratio(p, x, t, _hc2);
  const double _t1 = _hc2[0] - 0.1e1;
  const double _t2 = _hc0[0]*_hc2[0];
  const double _t3 = 0.5e1*_hc1[0] + 0.9e1;
  const double _t4 = (0.292e3 / 0.405e3)*((_hc0[0]) * (_hc0[0])) + (0.100e3 / 0.729e3)*_hc1[0]*_t3 + (0.146e3 / 0.135e3)*_t1*_t2 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = pow(_t4, -0.9e1 / 0.10e2);
  const double _t6 = 0.3e1*_hc2[1];
  const double _t7 = _hc0[0]*_t1;
  const double _t8 = _hc2[0]*_t1;
  const double _t9 = 0.1971e4*_hc2[2];
#endif

  const double f = pow(_t4, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.73e2 / 0.2025e4)*_t5*(0.4e1*_hc0[0]*_hc0[1] + 0.3e1*_hc0[1]*_t8 + _t2*_t6 + _t6*_t7);
  out[1] = df_dt;
  const double df_dx = (0.1e1 / 0.18225e5)*_t5*(0.2628e4*_hc0[0]*_hc0[2] + 0.1971e4*_hc0[2]*_t8 + 0.1250e4*_hc1[0]*_hc1[1] + 0.250e3*_hc1[1]*_t3 + _t2*_t9 + _t7*_t9);
  out[2] = df_dx;
#endif
}

static inline void regtm_f(const xc_func_type *p, double a, double p_, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = 2.1756250000000001*(a * a) + 0.1e1;
  const double _t3 = exp(-0.3e1*p_)/pow(_t2, 0.3e1 / 0.2e1);
  const double _t4 = (_t1 * _t1 * _t1)*_t3;

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.3e1*_t4;
  out[1] = df_dp_;
  const double df_da = (_t1 * _t1)*_t3*(6.5268750000000004*_t1*a/_t2 - 0.3e1);
  out[2] = df_da;
#endif
}

static inline void regtm_zp(const xc_func_type *p, double a, double p_, double *out) {

  double _hc0[3];
  regtm_f(p, a, p_, _hc0);
  const double _t1 = _hc0[0] + p_;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*a;
  const double _t4 = (0.3e1 / 0.5e1)*_t3 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.3e1 / 0.5e1)/(_t4 * _t4);
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = _t5*a*(_hc0[1] + 0.1e1)/(_t1 * _t1);
  out[1] = df_dp_;
  const double df_da = _t2*_t5*(_hc0[2]*_t3 - 0.1e1);
  out[2] = df_da;
#endif
}

static inline void regtm_w(const xc_func_type *p, double zp, double *out) {

  const double _t1 = 0.3e1*zp + 0.1e1;
  const double _t2 = (zp * zp * zp);
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));

  const double f = _t1*_t4*(zp * zp);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzp = _t4*zp*(-0.6e1*_t1*_t2/_t3 + 0.9e1*zp + 0.2e1);
  out[1] = df_dzp;
#endif
}

static inline void tm_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[2];
  tm_p(p, x, _hc1);
  double _hc2[3];
  regtm_zp(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[2];
  regtm_w(p, _hc2[0], _hc3);

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc2[2]*_hc3[1];
  out[1] = df_dt;
  const double df_dx = _hc3[1]*(_hc0[2]*_hc2[2] + _hc1[1]*_hc2[1]);
  out[2] = df_dx;
#endif
}

static inline void regtm_one_minus_w(const xc_func_type *p, double zp, double *out) {

  const double _t1 = (zp * zp * zp);
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = zp - 0.1e1;
  const double _t5 = (zp * zp * zp * zp);
  const double _t6 = _t1 + _t5 + pow(zp, 0.5e1) - zp - 0.1e1;
  const double _t7 = _t4*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (zp * zp);
#endif

  const double f = _t3*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzp = _t3*(_t4*(0.4e1*_t1 + 0.5e1*_t5 + 0.3e1*_t8 - 0.1e1) + _t6 - 0.6e1*_t7*_t8/_t2);
  out[1] = df_dzp;
#endif
}

static inline void tm_one_minus_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[2];
  tm_p(p, x, _hc1);
  double _hc2[3];
  regtm_zp(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[2];
  regtm_one_minus_w(p, _hc2[0], _hc3);

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc2[2]*_hc3[1];
  out[1] = df_dt;
  const double df_dx = _hc3[1]*(_hc0[2]*_hc2[2] + _hc1[1]*_hc2[1]);
  out[2] = df_dx;
#endif
}

static inline void tm_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  tm_fx_DME(p, x, t, _hc0);
  double _hc1[3];
  tm_w(p, x, t, _hc1);
  double _hc2[3];
  tm_fx_SC(p, x, t, _hc2);
  double _hc3[3];
  tm_one_minus_w(p, x, t, _hc3);

  const double f = _hc0[0]*_hc1[0] + _hc2[0]*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc2[0]*_hc3[1] + _hc2[1]*_hc3[0];
  out[1] = df_dt;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dx = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc2[0]*_hc3[2] + _hc2[2]*_hc3[0];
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
  tm_f(p, _t3*_t4, 0, _t5*tau_s, _hc1);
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
