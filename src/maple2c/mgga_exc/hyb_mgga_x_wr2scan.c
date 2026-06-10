/*
  Generated from python/mgga_exc/hyb_mgga_x_wr2scan.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_wr2scan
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
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);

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
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);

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
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);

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

static inline void r2scan_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);

  double _hc0[2];
  mgga_p(p, x, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]))/((params->dp2) * (params->dp2) * (params->dp2) * (params->dp2));
  const double _t2 = (0.27123702538979005*params->eta + 0.1205497890621289)*exp(-_t1);
  double _hc1[2];
  scan_h1x(p, -_hc0[0]*(_t2 - 0.10e2 / 0.81e2), _hc1);
  double _hc2[4];
  mgga_alpha_reg(p, x, t, params->eta, _hc2);
  const double _t3 = _hc2[0] > 0;
  const double _t4 = _hc2[0] > 2.5;
  const double _t5 = _hc1[0] - 1.1739999999999999;
  const double _t6 = _hc2[0] <= 0;
  const double _t7 = _hc2[0] <= 2.5;
  const double _t8 = my_piecewise3(_t4, 2.5, _hc2[0]);
  const double _t9 = (_t8 * _t8);
  const double _t10 = (_t8 * _t8 * _t8);
  const double _t11 = (_t8 * _t8 * _t8 * _t8);
  const double _t12 = pow(_t8, 0.5e1);
  const double _t13 = pow(_t8, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = 5.8051881779599999*_t10 - 4.4399902079849998*_t11 + 1.4071736488740001*_t12 - 0.16230090325400001*_t13 - 0.88911099999999998*_t8 - 1.9892598031469999*_t9 - 0.66700000000000004;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[1]*_hc1[1]*(0.162e3*_t1*_t2 - 0.81e2*_t2 + 0.10e2);
#endif
  double _hc3[2];
  r2scan_f_alpha_neg(p, my_piecewise3(_t3, 0, _hc2[0]), _hc3);
  double _hc4[2];
  rscan_f_alpha_large(p, my_piecewise3(_t4, _hc2[0], 2.5), _hc4);
  double _hc5[2];
  scan_gx(p, x, _hc5);
  const double _t14 = my_piecewise5(_t6, _hc3[0], _t7, -0.66308660104899997*_t10 + 1.45129704449*_t11 - 0.88799804159700002*_t12 + 0.234528941479*_t13 - 0.023185843322000001*pow(_t8, 0.7e1) - 0.66700000000000004*_t8 - 0.44455549999999999*_t9 + 0.1e1, _hc4[0]);
  const double _t15 = _hc1[0] - _t14*_t5;

  const double f = _hc5[0]*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc5[0]*_t5*my_piecewise5(_t6, _hc3[1]*my_piecewise3(_t3, 0, _hc2[2]), _t7, _t16*my_piecewise3(_t4, 0, _hc2[2]), _hc4[1]*my_piecewise3(_t4, _hc2[2], 0));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.1e1 / 0.81e2*_hc5[0]*(_t14*_t17 - _t17 + 0.81e2*_t5*my_piecewise5(_t6, _hc3[1]*my_piecewise3(_t3, 0, _hc2[3]), _t7, _t16*my_piecewise3(_t4, 0, _hc2[3]), _hc4[1]*my_piecewise3(_t4, _hc2[3], 0))) + _hc5[1]*_t15;
  out[3] = df_dx;
#endif
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*exp(-0.1e1 / 0.4e1*_t1);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*(_t1 + 0.1e1)/(a * a * a);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*_hc0[0];

  const double f = _t1*(a * a) + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a*(_hc0[1]*a + _t1);
  out[1] = df_da;
#endif
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux3(p, a, _hc0);
  double _hc1[2];
  att_erf_aux2(p, a, _hc1);
  double _hc2[2];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*(_hc0[1] - _hc1[1]));
  out[1] = df_da;
#endif
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4 * _t4);
  const double _t7 = 0.7e1*_t3 - 0.1e1;
  const double _t8 = 0.15e2*_t3 - 0.1e1;
  const double _t9 = 0.39e2*_t3 - 0.1e1;
  const double _t10 = 0.55e2*_t3 - 0.1e1;
  const double _t11 = 0.77e2*_t3 - 0.3e1;
  const double _t12 = 0.95e2*_t3 - 0.1e1;
  const double _t13 = 0.221e3*_t3 - 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (_t4 * _t4 * _t4);
#endif
  double _hc0[2];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, -0.1e1 / 0.28385280e8*_t10/pow(_t4, 0.10e2) - 0.1e1 / 0.80640e5*_t11/pow(_t4, 0.6e1) - 0.1e1 / 0.44590694400e11*_t12/pow(_t4, 0.14e2) + (0.1e1 / 0.3220439040e10)*_t13/pow(_t4, 0.12e2) - 0.8e1*_t3*_t5 + (0.32e2 / 0.3e1)*_t3*_t6 + (0.5e1 / 0.3e1)*_t3 + (0.1e1 / 0.960e3)*_t8/_t6 - 0.1e1 / 0.36e2*_t7/_t5 + (0.1e1 / 0.829440e6)*_t9/pow(_t4, 0.8e1), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, ((0.1e1 / 0.2838528e7)*_t10/pow(_t4, 0.11e2) + (0.1e1 / 0.13440e5)*_t11/pow(_t4, 0.7e1) + (0.1e1 / 0.3185049600e10)*_t12/pow(_t4, 0.15e2) - 0.1e1 / 0.268369920e9*_t13/pow(_t4, 0.13e2) + (0.128e3 / 0.3e1)*_t14*_t3 - 0.16e2*_t3*_t4 - 0.1e1 / 0.240e3*_t8/pow(_t4, 0.5e1) - 0.1e1 / 0.103680e6*_t9/pow(_t4, 0.9e1) + (0.1e1 / 0.18e2)*_t7/_t14)*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void wr2scan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t5, POW_1_3(p->zeta_threshold), POW_1_3(_t4));
  const double _t7 = (0.1e1 / 0.6e1)*_t1*_t2*_t3*p->cam_omega/_t6;
  const double _t8 = p->cam_alpha + p->cam_beta - 1.0;
  double _hc0[2];
  attenuation_erf(p, _t7*rs, _hc0);
  double _hc1[4];
  r2scan_f(p, x, 0, t, _hc1);
  const double _t9 = _hc0[0]*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[1]*_hc1[0]*_t8;
#endif

  const double f = -_hc1[0]*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc1[1]*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc1[3]*_t9;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.6e1)*_t1*_t10*_t2*_t3*p->cam_omega*rs*my_piecewise3(_t5, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t4) * POW_1_3(_t4)))/(_t6 * _t6);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t10*_t7;
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _hc0[0] + 0.1e1;
  double _hc1[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t2 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t2))), _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t1/M_CBRTPI, _hc0[0], _hc2);
  double _hc3[4];
  r2scan_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc3);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -_hc1[0]*_hc2[0]*_hc3[0]*(p->cam_alpha + p->cam_beta - 1.0));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t2 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t2)));
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t12 = p->cam_alpha + p->cam_beta - 1.0;
  const double _t16 = 0.2e1*na;
  double _hc1[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t1*_t3, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t4, _hc0[0], _hc2);
  double _hc3[4];
  r2scan_f(p, _t5*_t8, 0, _t9*ta, _hc3);
  const double _t11 = _hc1[0]*_hc3[0];
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = my_piecewise3(_t10, 0, -_t11*_t13);
  const double _t15 = _hc1[0]*_t13;

  const double zk = 0.2e1*_t14;
  const double dF_dna = 0.2e1*_t14 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.18e2)*_t12*_t7*(0.6e1*_hc1[0]*_hc2[0]*_t6*(0.5e1*_hc3[1]*_t1*_t6*ta + 0.4e1*_hc3[3]*_t5)/na + _hc1[1]*_hc2[0]*_hc3[0]*_t3 + 0.3e1*_hc2[2]*_t11*_t4));
  const double dF_dgaa = _t16*my_piecewise3(_t10, 0, -0.1e1 / 0.2e1*_hc3[3]*_t15*_t8/_t5);
  const double dF_dla = _t16*my_piecewise3(_t10, 0, 0);
  const double dF_dta = _t16*my_piecewise3(_t10, 0, -_hc3[1]*_t15*_t9);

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
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t7 = POW_1_3(p->zeta_threshold);
  const double _t8 = (0.1e1 / (POW_1_3(_t3)));
  const double _t9 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t8*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t10 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t8/M_CBRTPI;
  const double _t11 = p->cam_alpha + p->cam_beta - 1.0;
  double _hc0[2];
  z_thr(p, _t5, _hc0);
  double _hc1[2];
  z_thr(p, _t5, _hc1);
  double _hc2[2];
  attenuation_erf(p, _t9/my_piecewise3(_hc0[0] + _t6 <= 0, _t7, POW_1_3(_hc1[0] + 0.1e1)), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t10, _hc1[0], _hc3);
  double _hc4[4];
  r2scan_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc4);
  double _hc5[2];
  z_thr(p, -_t2*_t4, _hc5);
  double _hc6[2];
  z_thr(p, -_t5, _hc6);
  double _hc7[2];
  attenuation_erf(p, _t9/my_piecewise3(_hc5[0] + _t6 <= 0, _t7, POW_1_3(_hc6[0] + 0.1e1)), _hc7);
  double _hc8[3];
  lda_x_spin(p, _t10, _hc6[0], _hc8);
  double _hc9[4];
  r2scan_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc9);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, -_hc7[0]*_hc8[0]*_hc9[0]*_t11) + my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc2[0]*_hc3[0]*_hc4[0]*_t11);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t8 = POW_1_3(p->zeta_threshold);
  const double _t11 = (0.1e1 / (POW_1_3(_t3)));
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = _t11*_t12*_t13*p->cam_omega;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t16 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t17 = (0.1e1 / 0.2e1)*_t11*_t16;
  const double _t18 = sqrt(gaa);
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  const double _t20 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = sqrt(gbb);
  const double _t25 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t26 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t27 = -p->dens_threshold + na <= 0;
  const double _t28 = p->cam_alpha + p->cam_beta - 1.0;
  const double _t31 = -_t1 - p->dens_threshold <= 0;
  const double _t35 = _t16/(_t3 * POW_1_3(_t3));
  const double _t37 = _t4*(_t5 - 0.1e1);
  const double _t43 = (0.1e1 / 0.18e2)*p->cam_alpha + (0.1e1 / 0.18e2)*p->cam_beta - 0.055555555555555552;
  const double _t51 = _t4*(_t5 + 0.1e1);
  double _hc0[2];
  z_thr(p, _t5, _hc0);
  double _hc1[2];
  z_thr(p, _t5, _hc1);
  const double _t7 = _hc0[0] + _t6 <= 0;
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t10 = (0.1e1 / ((my_piecewise3(_t7, _t8, POW_1_3(_t9)))));
  const double _t45 = _hc1[1]*_t37;
  const double _t48 = (0.1e1 / 0.3e1)/(POW_1_3(_t9) * POW_1_3(_t9));
  const double _t49 = 0.3e1*_t10;
  const double _t52 = _hc1[1]*_t51;
  double _hc2[2];
  attenuation_erf(p, _t10*_t15, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t17, _hc1[0], _hc3);
  double _hc4[4];
  r2scan_f(p, _t18*_t19, 0, _t20*ta, _hc4);
  double _hc5[2];
  z_thr(p, -_t2*_t4, _hc5);
  double _hc6[2];
  z_thr(p, -_t5, _hc6);
  const double _t21 = _hc5[0] + _t6 <= 0;
  const double _t22 = _hc6[0] + 0.1e1;
  const double _t23 = (0.1e1 / ((my_piecewise3(_t21, _t8, POW_1_3(_t22)))));
  const double _t29 = _hc4[0]*_t28;
  const double _t30 = _hc2[0]*_hc3[0];
  const double _t38 = _hc6[1]*_t37;
  const double _t41 = (0.1e1 / 0.3e1)/(POW_1_3(_t22) * POW_1_3(_t22));
  const double _t42 = 0.3e1*_t23;
  const double _t44 = _hc3[2]*_t35;
  const double _t46 = 0.6e1*_hc3[1];
  const double _t47 = 0.3e1*_hc2[0];
  const double _t50 = _hc2[1]*_hc3[0]*_t10*_t14;
  const double _t53 = _hc6[1]*_t51;
  const double _t54 = _t28*_t30;
  double _hc7[2];
  attenuation_erf(p, _t15*_t23, _hc7);
  double _hc8[3];
  lda_x_spin(p, _t17, _hc6[0], _hc8);
  double _hc9[4];
  r2scan_f(p, _t24*_t25, 0, _t26*tb, _hc9);
  const double _t32 = _hc9[0]*_t28;
  const double _t33 = _hc7[0]*_hc8[0];
  const double _t34 = my_piecewise3(_t27, 0, -_t29*_t30) + my_piecewise3(_t31, 0, -_t32*_t33);
  const double _t36 = -_hc8[2]*_t35;
  const double _t39 = 0.6e1*_hc8[1];
  const double _t40 = 0.3e1*_hc7[0];
  const double _t55 = _t28*_t33;

  const double zk = _t34;
  const double dF_dna = _t3*(my_piecewise3(_t27, 0, _t43*(_hc4[0]*_t47*(_t44 + _t45*_t46) + _hc4[0]*_t50*(_t4 + _t49*my_piecewise3(_t7, 0, -_t45*_t48)) + 0.6e1*_t30*(0.5e1*_hc4[1]*ta/POW_1_3(na) + 0.4e1*_hc4[3]*_t18)/(na * na * POW_1_3(na)))) + my_piecewise3(_t31, 0, (0.1e1 / 0.18e2)*_t32*(_hc7[1]*_hc8[0]*_t11*_t12*_t13*_t23*p->cam_omega*(_t4 + _t42*my_piecewise3(_t21, 0, _t38*_t41)) - _t40*(_t36 + _t38*_t39)))) + _t34;
  const double dF_dnb = _t3*(my_piecewise3(_t27, 0, (0.1e1 / 0.18e2)*_t29*(_t47*(_t44 + _t46*_t52) + _t50*(_t4 + _t49*my_piecewise3(_t7, 0, -_t48*_t52)))) + my_piecewise3(_t31, 0, _t43*(_hc7[1]*_hc8[0]*_hc9[0]*_t14*_t23*(_t4 + _t42*my_piecewise3(_t21, 0, _t41*_t53)) - _hc9[0]*_t40*(_t36 + _t39*_t53) + 0.6e1*_t33*(0.5e1*_hc9[1]*tb/POW_1_3(nb) + 0.4e1*_hc9[3]*_t24)/(nb * nb * POW_1_3(nb))))) + _t34;
  const double dF_dgaa = _t3*my_piecewise3(_t27, 0, -0.1e1 / 0.2e1*_hc4[3]*_t19*_t54/_t18);
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*my_piecewise3(_t31, 0, -0.1e1 / 0.2e1*_hc9[3]*_t25*_t55/_t24);
  const double dF_dla = _t3*my_piecewise3(_t27, 0, 0);
  const double dF_dlb = _t3*my_piecewise3(_t31, 0, 0);
  const double dF_dta = _t3*my_piecewise3(_t27, 0, -_hc4[1]*_t20*_t54);
  const double dF_dtb = _t3*my_piecewise3(_t31, 0, -_hc9[1]*_t26*_t55);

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
