/*
  Generated from python/mgga_exc/mgga_x_rscan.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rscan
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
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->k1 + x)));
  const double _t2 = _t1*x;

  const double f = _t2*params->k1 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*params->k1*(0.1e1 - _t2);
  out[1] = df_dx;
#endif
}

static inline void scan_y(const xc_func_type *p, double x, double a, double *out) {
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);

  double _hc0[2];
  mgga_p(p, x, _hc0);
  const double _t1 = a - 0.1e1;
  const double _t2 = (_t1 * _t1);
  const double _t3 = exp(-0.1e1 / 0.2e1*_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = 0.35e2*_hc0[0] - 0.27e2*_t4;
  const double _t6 = 0.5913e4 - 0.800e3/params->k1;
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = exp((0.1e1 / 0.6480e4)*_t7);
  const double _t9 = ((_hc0[0]) * (_hc0[0]))*_t8;

  const double f = (0.10e2 / 0.81e2)*_hc0[0] + (0.73e2 / 0.3645000e7)*(_t5 * _t5) - 0.1e1 / 0.52488e5*_t6*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.73e2 / 0.67500e5)*_t3*_t5*(_t2 - 0.1e1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.8503056000e10)*_hc0[1]*(0.417221280e9*_hc0[0] - 0.321856416e9*_t4 - 0.25e2*(_t6 * _t6)*_t9 - 0.324000e6*_t7*_t8 + 0.1049760000e10);
  out[2] = df_dx;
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

static inline void np53(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*((_t1/(rs * rs * rs)) * POW_1_3(_t1/(rs * rs * rs)) * POW_1_3(_t1/(rs * rs * rs)))/(M_PI * M_CBRTPI * M_CBRTPI);

  const double f = (0.3e1 / 0.32e2)*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.5e1 / 0.32e2)*_t2/_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.15e2 / 0.32e2*_t2/rs;
  out[2] = df_drs;
#endif
}

static inline void rscan_alpha0(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);

  double _hc0[3];
  np53(p, rs, z, _hc0);
  const double _t1 = t - 0.1e1 / 0.8e1*(x * x);
  const double _t2 = _t1 > 0;
  const double _t3 = my_piecewise3(_t2, _t1, 0);
  const double _t4 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI)*_hc0[0];
  const double _t5 = (0.1e1 / ((_t4 + 0.5e1*params->taur)));
  const double _t6 = 0.10e2*_hc0[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 0.10e2*_t3*_t5*(-_t4*_t5 + 0.1e1);
#endif

  const double f = _t3*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*my_piecewise3(_t2, 0.1e1, 0);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t6*my_piecewise3(_t2, -0.1e1 / 0.4e1*x, 0);
  out[2] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t7;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2]*_t7;
  out[4] = df_drs;
#endif
}

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);

  double _hc0[5];
  rscan_alpha0(p, rs, z, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / ((_t1 + params->alphar)));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3*(0.3e1 - 0.2e1*_t3);
#endif

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2]*_t4;
  out[2] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[3]*_t4;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t4;
  out[4] = df_drs;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);

  const double _t1 = a - 0.1e1;
  const double _t2 = params->d*exp(-params->c2/_t1);

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t2*params->c2/(_t1 * _t1);
  out[1] = df_da;
#endif
}

static inline void rscan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[5];
  rscan_alpha(p, rs, z, x, t, _hc0);
  const double _t1 = _hc0[0] > 2.5;
  const double _t2 = _hc0[0] <= 2.5;
  const double _t3 = my_piecewise3(_t1, 2.5, _hc0[0]);
  const double _t4 = (_t3 * _t3);
  const double _t5 = (_t3 * _t3 * _t3);
  const double _t6 = (_t3 * _t3 * _t3 * _t3);
  const double _t7 = pow(_t3, 0.5e1);
  const double _t8 = pow(_t3, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = -0.88911099999999998*_t3 - 1.9892598031469999*_t4 + 5.8051881779599999*_t5 - 4.4399902079849998*_t6 + 1.4071736488740001*_t7 - 0.16230090325400001*_t8 - 0.66700000000000004;
#endif
  double _hc1[2];
  rscan_f_alpha_large(p, my_piecewise3(_t1, _hc0[0], 2.5), _hc1);
  double _hc2[3];
  scan_y(p, x, _hc0[0], _hc2);
  double _hc3[2];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[2];
  scan_gx(p, x, _hc4);
  const double _t9 = my_piecewise3(_t2, -0.023185843322000001*pow(_t3, 0.7e1) - 0.66700000000000004*_t3 - 0.44455549999999999*_t4 - 0.66308660104899997*_t5 + 1.45129704449*_t6 - 0.88799804159700002*_t7 + 0.234528941479*_t8 + 0.1e1, _hc1[0]);
  const double _t10 = _t9 - 0.1e1;
  const double _t11 = _hc3[0]*_t10 - 1.1739999999999999*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t2, _t12*my_piecewise3(_t1, 0, _hc0[1]), _hc1[1]*my_piecewise3(_t1, _hc0[1], 0));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc3[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc2[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = my_piecewise3(_t2, _t12*my_piecewise3(_t1, 0, _hc0[2]), _hc1[1]*my_piecewise3(_t1, _hc0[2], 0));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = my_piecewise3(_t2, _t12*my_piecewise3(_t1, 0, _hc0[3]), _hc1[1]*my_piecewise3(_t1, _hc0[3], 0));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t2, _t12*my_piecewise3(_t1, 0, _hc0[4]), _hc1[1]*my_piecewise3(_t1, _hc0[4], 0));
#endif

  const double f = -_hc4[0]*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc4[0]*(_hc0[1]*_t15 + _hc3[0]*_t13 - 1.1739999999999999*_t13);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc4[0]*(_hc3[0]*_t16 + _t14*(_hc0[2]*_hc2[1] + _hc2[2]) - 1.1739999999999999*_t16) - _hc4[1]*_t11;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc4[0]*(_hc0[3]*_t15 + _hc3[0]*_t17 - 1.1739999999999999*_t17);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc4[0]*(_hc0[4]*_t15 + _hc3[0]*_t18 - 1.1739999999999999*_t18);
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc1[3];
  lda_x_spin(p, _t1, _hc0[0], _hc1);
  double _hc2[6];
  rscan_f(p, _t1, _hc0[0], M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t11 = 0.2e1*na;
  double _hc1[3];
  lda_x_spin(p, _t2, _hc0[0], _hc1);
  double _hc2[6];
  rscan_f(p, _t2, _hc0[0], _t3*_t6, 0, _t8*ta, _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*(0.10e2*_hc2[1]*_t3*_t7*ta + 0.8e1*_hc2[3]*_t6/na + _hc2[5]*_t1) + _hc1[2]*_hc2[0]*_t1));
  const double dF_dgaa = _t11*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t3*_t4/_t5);
  const double dF_dla = _t11*my_piecewise3(_t9, 0, 0);
  const double dF_dta = _t11*my_piecewise3(_t9, 0, _hc1[0]*_hc2[1]*_t8);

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
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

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
  double _hc2[6];
  rscan_f(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -_t3, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[6];
  rscan_f(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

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
  const double _t18 = _t4 - 0.1e1;
  const double _t19 = 0.6e1*_t3;
  const double _t28 = _t4 + 0.1e1;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[6];
  rscan_f(p, _t6, _hc0[0], _t7*_t8, 0, _t9*ta, _hc2);
  double _hc3[2];
  z_thr(p, -_t4, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t6, _hc3[0], _hc4);
  double _hc5[6];
  rscan_f(p, _t6, _hc3[0], _t10*_t11, 0, _t12*tb, _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc4[0]*_hc5[0]);
  const double _t17 = _hc5[5]*_t16;
  const double _t20 = _hc3[1]*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = -_hc4[2]*_t16;
  const double _t23 = _hc1[2]*_t16;
  const double _t24 = _hc0[1]*_t19;
  const double _t25 = _hc1[1]*_t24;
  const double _t26 = _hc2[5]*_t16;
  const double _t27 = _hc2[4]*_t24;
  const double _t29 = _t20*_t28;

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(0.10e2*_hc2[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc2[3]*_t7/(na * na * POW_1_3(na)) + _t18*_t27 + _t26) - 0.1e1 / 0.6e1*_hc2[0]*(_t18*_t25 + _t23)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[4]*_t21 - _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t21 + _t22)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(_t26 + _t27*_t28) - 0.1e1 / 0.6e1*_hc2[0]*(_t23 + _t25*_t28)) + my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc4[0]*(0.10e2*_hc5[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc5[3]*_t10/(nb * nb * POW_1_3(nb)) - _hc5[4]*_t29 + _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t29 + _t22)));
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
