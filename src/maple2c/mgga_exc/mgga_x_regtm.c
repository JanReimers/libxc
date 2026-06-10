/*
  Generated from python/mgga_exc/mgga_x_regtm.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = (0.5e1 / 0.72e2)*_t1*(0.8e1*t - (x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.5e1 / 0.9e1)*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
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

  const double f = 1.5346398666666663*_hc0[0] - 0.0065930453703703694*_t2*(x * x) - _t2*(-0.024256886666666682*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 + 0.080856288888888933*t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.3e1*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc2[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.1971e4*_hc2[2];
#endif

  const double f = pow(_t4, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.73e2 / 0.2025e4)*_t5*(0.4e1*_hc0[0]*_hc0[1] + 0.3e1*_hc0[1]*_t8 + _t2*_t6 + _t6*_t7);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc2[0]*_hc3[2] + _hc2[2]*_hc3[0];
  out[3] = df_dx;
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

  double _hc0[2];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[4];
  tm_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = 0.2e1*na;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[4];
  tm_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t9 + 0.2e1*na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[3]*_t3)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dgaa = _t10*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t6/_t3);
  const double dF_dla = _t10*my_piecewise3(_t8, 0, 0);
  const double dF_dta = _t10*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[4];
  tm_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -_t3, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[4];
  tm_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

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

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t1 - p->dens_threshold <= 0;
  const double _t16 = _t5/(_t2 * POW_1_3(_t2));
  const double _t18 = _t3*(_t4 - 0.1e1);
  const double _t22 = _t3*(_t4 + 0.1e1);
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[4];
  tm_f(p, _t7*_t8, 0, _t9*ta, _hc2);
  double _hc3[2];
  z_thr(p, -_t4, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t6, _hc3[0], _hc4);
  double _hc5[4];
  tm_f(p, _t10*_t11, 0, _t12*tb, _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc4[0]*_hc5[0]);
  const double _t17 = _hc4[2]*_t16;
  const double _t19 = _hc3[1]*_hc4[1];
  const double _t20 = _hc1[2]*_t16;
  const double _t21 = _hc0[1]*_hc1[1];

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.3e1*_hc1[0]*(0.5e1*_hc2[1]*ta/POW_1_3(na) + 0.4e1*_hc2[3]*_t7)/(na * na * POW_1_3(na)) - 0.1e1 / 0.6e1*_hc2[0]*(0.6e1*_t18*_t21 + _t20)) + my_piecewise3(_t14, 0, _hc5[0]*(-0.1e1 / 0.6e1*_t17 + _t18*_t19)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -_hc2[0]*((0.1e1 / 0.6e1)*_t20 + _t21*_t22)) + my_piecewise3(_t14, 0, -0.1e1 / 0.3e1*_hc4[0]*(0.5e1*_hc5[1]*tb/POW_1_3(nb) + 0.4e1*_hc5[3]*_t10)/(nb * nb * POW_1_3(nb)) + (0.1e1 / 0.6e1)*_hc5[0]*(-_t17 + 0.6e1*_t19*_t22)));
  const double dF_dgaa = _t2*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[3]*_t11/_t10);
  const double dF_dla = _t2*my_piecewise3(_t13, 0, 0);
  const double dF_dlb = _t2*my_piecewise3(_t14, 0, 0);
  const double dF_dta = _t2*my_piecewise3(_t13, 0, _hc1[0]*_hc2[1]*_t9);
  const double dF_dtb = _t2*my_piecewise3(_t14, 0, _hc4[0]*_hc5[1]*_t12);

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
