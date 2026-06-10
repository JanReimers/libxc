/*
  Generated from python/mgga_exc/mgga_x_mbr.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mbr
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

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.2e1 / 0.3e1*x;
  const double _t2 = (x * x);
  const double _t3 = x - 0.2e1;
  const double _t4 = exp(_t1)/(_t3 * _t3);

  const double f = -0.2e1*_t4*(_t1 + (0.1e1 / 0.3e1)*_t2 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.4e1 / 0.9e1)*_t4*(_t2 - 0.5e1*x + 0.6e1 + 0.3e1*(_t2 - 0.2e1*x + 0.3e1)/_t3);
  out[1] = df_dx;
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
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);

  double _hc0[2];
  tm_p(p, x, _hc0);
  const double _t1 = ((0.2e1*params->lambda - 0.1e1) * (0.2e1*params->lambda - 0.1e1));

  const double f = _hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t1;
  out[1] = df_dx;
#endif
}

static inline void tm_f0_squared_m1(const xc_func_type *p, double x, double *out) {
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);

  double _hc0[2];
  tm_y(p, x, _hc0);
  const double _t1 = _hc0[0]*params->beta;
  const double _t2 = xc_expm1((0.1e1 / 0.5e1)*xc_log1p(_hc0[0]*(_t1 + 0.700e3 / 0.27e2)));

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.5e1)*_hc0[1]*(_t1 + 0.350e3 / 0.27e2)*(_t2 + 0.1e1)/(((_hc0[0]) * (_hc0[0]))*params->beta + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1);
  out[1] = df_dx;
#endif
}

static inline void mbr_D(const xc_func_type *p, double ts, double xs, double *out) {
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);

  const double _t1 = ((0.2e1*params->lambda - 0.1e1) * (0.2e1*params->lambda - 0.1e1));

  const double f = -0.1e1 / 0.4e1*_t1*(xs * xs) + 0.2e1*ts;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -0.1e1 / 0.2e1*_t1*xs;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = 0.2e1;
  out[2] = df_dts;
#endif
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);

  double _hc0[3];
  mbr_D(p, t, x, _hc0);
  double _hc1[2];
  tm_f0_squared_m1(p, x, _hc1);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = 0.2e1*params->lambda;
  const double _t4 = ((params->lambda) * (params->lambda));
  const double _t5 = -_t3 + 0.2e1*_t4 + 0.1e1;

  const double f = -0.1e1 / 0.3e1*_hc0[0]*params->gamma + (0.1e1 / 0.5e1)*_hc1[0]*_t1*_t2 - 0.1e1 / 0.360e3*_t5*(0.108e3*_t1*_t2 - 0.360e3*t + 0.5e1*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.1e1 / 0.3e1*_hc0[2]*params->gamma - _t3 + 0.2e1*_t4 + 0.1e1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.1e1 / 0.3e1*_hc0[1]*params->gamma + (0.1e1 / 0.5e1)*_hc1[1]*_t1*_t2 - 0.1e1 / 0.36e2*_t5*x;
  out[3] = df_dx;
#endif
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {

  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;
  const double _t2 = Q > 0;

  const double f = my_piecewise3(_t1, my_piecewise3(_t2, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = my_piecewise3(_t1, my_piecewise3(_t2, 0, 0), 0.1e1);
  out[1] = df_dQ;
#endif
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (x));
  const double _t2 = x + 0.2e1;
  const double _t3 = xc_expm1(-x);
  const double _t4 = _t1*_t2*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI*exp((0.1e1 / 0.3e1)*x)/M_CBRT3;

  const double f = (0.2e1 / 0.3e1)*_t5*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.9e1)*_t6*(0.3e1*_t1*(-_t2*(_t3 + 0.1e1) + _t3 - _t4) + _t5);
  out[1] = df_dx;
#endif
}

static inline void br89_mx(const xc_func_type *p, double Q, double *out) {

  const double _t1 = xc_mgga_x_br89_get_x(Q);
#ifndef XC_DONT_COMPILE_VXC
  double _hc0[2];
  br89_aux_dfdx(p, _t1, _hc0);
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = -0.2e1 / 0.3e1*(M_CBRTPI * M_CBRTPI)/((Q * Q)*_hc0[0]);
  out[1] = df_dQ;
#endif
}

static inline void br89_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[4];
  br89_Q(p, x, 0, t, _hc0);
  double _hc1[2];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[2];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[2];
  br89_v(p, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / 0.2e1)*_hc1[1]*_hc2[1]*_hc3[1];
#endif

  const double f = -0.1e1 / 0.2e1*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[3]*_t1;
  out[3] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[4];
  br89_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = 0.2e1*na;
  double _hc0[4];
  br89_f(p, _t1*_t4, _t5*la, _t5*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t6*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t9 + 0.2e1*na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_hc0[0]*_hc2[2]*_t7 + 0.2e1*_hc2[0]*_t2*(0.5e1*_hc0[1]*_t2*_t6*ta + 0.4e1*_hc0[3]*_t1)/na));
  const double dF_dgaa = _t10*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[3]*_hc2[0]*_t4/_t1);
  const double dF_dla = _t10*my_piecewise3(_t8, 0, 0);
  const double dF_dta = _t10*my_piecewise3(_t8, 0, _hc0[1]*_hc2[0]*_t5);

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
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = -nb;
  const double _t3 = na + nb;
  const double _t4 = (_t2 + na)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t3));
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[4];
  br89_f(p, sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[2];
  z_thr(p, _t4, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t5, _hc1[0], _hc2);
  double _hc3[4];
  br89_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t6*lb, _t6*tb, _hc3);
  double _hc4[2];
  z_thr(p, -_t4, _hc4);
  double _hc5[3];
  lda_x_spin(p, _t5, _hc4[0], _hc5);

  const double zk = my_piecewise3(-_t2 - p->dens_threshold <= 0, 0, _hc3[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = -nb;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*(_t4 + na);
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = (0.1e1 / 0.2e1)*_t8/POW_1_3(_t5);
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t4 - p->dens_threshold <= 0;
  const double _t16 = _t8/(_t5 * POW_1_3(_t5));
  const double _t18 = _t6*(_t7 - 0.1e1);
  const double _t22 = _t6*(_t7 + 0.1e1);
  double _hc0[4];
  br89_f(p, _t1*_t2, _t3*la, _t3*ta, _hc0);
  double _hc1[2];
  z_thr(p, _t7, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t9, _hc1[0], _hc2);
  double _hc3[4];
  br89_f(p, _t10*_t11, _t12*lb, _t12*tb, _hc3);
  double _hc4[2];
  z_thr(p, -_t7, _hc4);
  double _hc5[3];
  lda_x_spin(p, _t9, _hc4[0], _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc3[0]*_hc5[0]);
  const double _t17 = _hc5[2]*_t16;
  const double _t19 = _hc4[1]*_hc5[1];
  const double _t20 = _hc2[2]*_t16;
  const double _t21 = _hc1[1]*_hc2[1];

  const double zk = _t15;
  const double dF_dna = _t15 + _t5*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc0[0]*(0.6e1*_t18*_t21 + _t20) - 0.1e1 / 0.3e1*_hc2[0]*(0.5e1*_hc0[1]*ta/POW_1_3(na) + 0.4e1*_hc0[3]*_t1)/(na * na * POW_1_3(na))) + my_piecewise3(_t14, 0, _hc3[0]*(-0.1e1 / 0.6e1*_t17 + _t18*_t19)));
  const double dF_dnb = _t15 + _t5*(my_piecewise3(_t13, 0, -_hc0[0]*((0.1e1 / 0.6e1)*_t20 + _t21*_t22)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc3[0]*(-_t17 + 0.6e1*_t19*_t22) - 0.1e1 / 0.3e1*_hc5[0]*(0.5e1*_hc3[1]*tb/POW_1_3(nb) + 0.4e1*_hc3[3]*_t10)/(nb * nb * POW_1_3(nb))));
  const double dF_dgaa = _t5*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[3]*_hc2[0]*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t5*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc3[3]*_hc5[0]*_t11/_t10);
  const double dF_dla = _t5*my_piecewise3(_t13, 0, 0);
  const double dF_dlb = _t5*my_piecewise3(_t14, 0, 0);
  const double dF_dta = _t5*my_piecewise3(_t13, 0, _hc0[1]*_hc2[0]*_t3);
  const double dF_dtb = _t5*my_piecewise3(_t14, 0, _hc3[1]*_hc5[0]*_t12);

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
