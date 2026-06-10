/*
  Generated from python/mgga_exc/mgga_x_r4scan.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_r4scan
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

static inline void mgga_alpha_reg(const xc_func_type *p, double x, double t, double eta, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.5e1*eta;
  const double _t3 = _t1*_t2 + 0.12e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = 0.40e2*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = -_t1 + 0.8e1*t;
#endif

  const double f = _t5*(-0.1e1 / 0.8e1*_t1 + t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -0.25e2*_t1*_t6/(_t3 * _t3);
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t5;
  out[2] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.10e2*_t4*x*(_t2*_t4*_t6 + 0.1e1);
  out[3] = df_dx;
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

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->k1 + x)));
  const double _t2 = _t1*x;

  const double f = _t2*params->k1 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*params->k1*(0.1e1 - _t2);
  out[1] = df_dx;
#endif
}

static inline void scan_gx(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  const double _t1 = xc_expm1(-4.9478999999999997/sqrt(_hc0[0]));

  const double f = -_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -2.4739499999999999*_hc0[1]*(_t1 + 0.1e1)/pow(_hc0[0], 0.3e1 / 0.2e1);
  out[1] = df_dx;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);

  const double _t1 = a - 0.1e1;
  const double _t2 = params->d*exp(-params->c2/_t1);

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t2*params->c2/(_t1 * _t1);
  out[1] = df_da;
#endif
}

static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);

  const double _t1 = (0.1e1 / ((a - 0.1e1)));
  const double _t2 = _t1*a;
  const double _t3 = exp(_t2*params->c1);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t3*params->c1*(_t2 - 0.1e1);
  out[1] = df_da;
#endif
}

static inline void r4scan_dFdamp(const xc_func_type *p, double p_, double a, double *out) {
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);

  const double _t1 = (a * a * a * a);
  const double _t2 = (0.1e1 / ((_t1 + 0.1e1)));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = (0.1e1 / ((params->dp4) * (params->dp4) * (params->dp4) * (params->dp4)));
  const double _t5 = (0.1e1 / ((params->da4) * (params->da4)));
  const double _t6 = a - 0.1e1;
  const double _t7 = exp(-_t4*(p_ * p_) - _t5*(_t6 * _t6));
  const double _t8 = _t7*(a * a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.4e1*_t2;
#endif

  const double f = _t3*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t7*_t9*a*(-_t1*_t3 - _t5*_t6*a + 0.1e1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = -_t4*_t8*_t9*p_;
  out[2] = df_dp_;
#endif
}

static inline void r4scan_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);

  double _hc0[2];
  mgga_p(p, x, _hc0);
  const double _t1 = 0.27123702538979005*params->eta;
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = _t2/((params->dp2) * (params->dp2) * (params->dp2) * (params->dp2));
  const double _t4 = (_t1 + 0.1205497890621289)*exp(-_t3);
  const double _t8 = 0.9e1*params->eta;
  const double _t9 = _t8 + 0.4e1;
  const double _t10 = 0.30235468026081025*params->eta - 0.040570770199022665;
  const double _t11 = _hc0[0]*_t10;
  const double _t12 = _t1 - 0.0029070010613278796;
  const double _t13 = 0.145800e6/params->k1;
  const double _t14 = 0.19710e5*params->eta - 0.73e2*((_t8 + 0.8e1) * (_t8 + 0.8e1)) + 0.17520e5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = 0.162e3*_t3*_t4 - 0.81e2*_t4 + 0.10e2;
#endif
  double _hc1[2];
  scan_h1x(p, -_hc0[0]*(_t4 - 0.10e2 / 0.81e2), _hc1);
  double _hc2[4];
  mgga_alpha_reg(p, x, t, params->eta, _hc2);
  const double _t5 = _hc2[0] > 0;
  const double _t6 = _hc2[0] > 2.5;
  const double _t7 = _hc2[0] - 0.1e1;
  const double _t15 = -4394.0398113145984*_hc0[0]*_t9 - 23727.814981098833*_hc2[0] - 0.145800e6*_t11*_t7 + _t2*(-(_t12 * _t12)*_t13 + _t14) + 8653.6856370728419*(_t7 * _t7) + 23727.814981098833;
  const double _t17 = _hc1[0] - 1.1739999999999999;
  const double _t18 = _hc2[0] <= 0;
  const double _t19 = _hc2[0] <= 2.5;
  const double _t20 = my_piecewise3(_t6, 2.5, _hc2[0]);
  const double _t21 = (_t20 * _t20);
  const double _t22 = (_t20 * _t20 * _t20);
  const double _t23 = (_t20 * _t20 * _t20 * _t20);
  const double _t24 = pow(_t20, 0.5e1);
  const double _t25 = pow(_t20, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = -0.88911099999999998*_t20 - 1.9892598031469999*_t21 + 5.8051881779599999*_t22 - 4.4399902079849998*_t23 + 1.4071736488740001*_t24 - 0.16230090325400001*_t25 - 0.66700000000000004;
#endif
  double _hc3[2];
  r2scan_f_alpha_neg(p, my_piecewise3(_t5, 0, _hc2[0]), _hc3);
  double _hc4[2];
  rscan_f_alpha_large(p, my_piecewise3(_t6, _hc2[0], 2.5), _hc4);
  double _hc5[3];
  r4scan_dFdamp(p, _hc0[0], _hc2[0], _hc5);
  double _hc6[2];
  scan_gx(p, x, _hc6);
  const double _t16 = _hc5[0]*_t15;
  const double _t26 = my_piecewise5(_t18, _hc3[0], _t19, -0.023185843322000001*pow(_t20, 0.7e1) - 0.66700000000000004*_t20 - 0.44455549999999999*_t21 - 0.66308660104899997*_t22 + 1.45129704449*_t23 - 0.88799804159700002*_t24 + 0.234528941479*_t25 + 0.1e1, _hc4[0]);
  const double _t27 = _t17*_t26;

  const double f = _hc6[0]*(_hc1[0] - 0.1e1 / 0.145800e6*_t16 - _t27);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc6[0]*(_hc2[2]*_hc5[0]*(-0.11870625016560826*_hc2[0] + _t11 + 0.28144846539948232) - 0.1e1 / 0.145800e6*_hc2[2]*_hc5[1]*_t15 - _t17*my_piecewise5(_t18, _hc3[1]*my_piecewise3(_t5, 0, _hc2[2]), _t19, _t28*my_piecewise3(_t6, 0, _hc2[2]), _hc4[1]*my_piecewise3(_t6, _hc2[2], 0)));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.145800e6)*_hc6[0]*(-0.1800e4*_hc0[1]*_hc1[1]*_t26*_t29 + 0.1800e4*_hc0[1]*_hc1[1]*_t29 + 0.2e1*_hc5[0]*(-_hc0[0]*_hc0[1]*(-(_t12 * _t12)*_t13 + _t14) + 0.72900e5*_hc0[1]*_t10*_t7 + 2197.0199056572992*_hc0[1]*_t9 + 0.72900e5*_hc2[3]*_t11 - 8653.6856370728419*_hc2[3]*_t7 + 11863.907490549416*_hc2[3]) - _t15*(_hc0[1]*_hc5[2] + _hc2[3]*_hc5[1]) - 0.145800e6*_t17*my_piecewise5(_t18, _hc3[1]*my_piecewise3(_t5, 0, _hc2[3]), _t19, _t28*my_piecewise3(_t6, 0, _hc2[3]), _hc4[1]*my_piecewise3(_t6, _hc2[3], 0))) + (0.1e1 / 0.145800e6)*_hc6[1]*(0.145800e6*_hc1[0] - _t16 - 0.145800e6*_t27);
  out[3] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[4];
  r4scan_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[4];
  r4scan_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[3]*_t3)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  r4scan_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
  r4scan_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc1[3];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[4];
  r4scan_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[4];
  r4scan_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[3]*_t4)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[3]*_t8)/nb + _hc3[2]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[3]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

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
