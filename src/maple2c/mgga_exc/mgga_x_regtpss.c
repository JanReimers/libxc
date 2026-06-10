/*
  Generated from python/mgga_exc/mgga_x_regtpss.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  const double _t4 = pow(_hc1[0], _hc3[0]);
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 190.51519625999998*_t4*_t6 + 0.10e2;
  const double _t8 = M_SQRT2;
  const double _t9 = sqrt(0.9e1*_t1 + 0.25e2*_t2);
  const double _t10 = _t8*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.73e2 / 0.4050e4)*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc0[0]*_t8/_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc2[0]*_t6*(9.4081578399999994*pow(_hc1[0], _hc3[0] + 0.1e1)/_t5 - 2.3520394599999999*_hc3[0]*_t4/_hc1[0]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc1[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc2[0]*_hc2[1];
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - 0.73e2 / 0.4050e4*_hc0[0]*_t10 + 0.30347782360000003*((_hc2[0]) * (_hc2[0]) * (_hc2[0])) + (0.1e1 / 0.81e2)*_hc2[0]*_t7 + 0.13087206049147371*_t1 + (0.100e3 / 0.6561e4)*_t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[1] - _hc0[1]*_t11 - 0.73e2 / 0.450e3*_hc1[0]*_hc1[1]*_t12 + 0.26174412098294736*_hc1[0]*_hc1[1] - _hc1[1]*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[2] - _hc0[2]*_t11 - _hc1[2]*_t13 + 0.91043347080000014*_hc2[1]*_t2 + (0.1e1 / 0.81e2)*_hc2[1]*_t7 - 0.73e2 / 0.4050e4*_t12*(0.9e1*_t14 + 0.25e2*_t15) + 0.26174412098294741*_t14 + (0.200e3 / 0.6561e4)*_t15*_t3;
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[3] - _hc2[2]*_t7 + (0.1e1 / 0.4e1)*_t3*_t6*x + (0.1e1 / 0.4e1)*_t5*(-0.4e1*_hc0[3] + _hc1[1]*x + 0.4e1*_hc1[3]);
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
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc2[4];
  reg_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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
  reg_f(p, _t3*_t6, _t7*la, _t7*ta, _hc2);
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
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  reg_f(p, sqrt(gaa)/(na * POW_1_3(na)), _t2*la, _t2*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
  reg_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t3*lb, _t3*tb, _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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
  reg_f(p, _t4*_t5, _t6*la, _t6*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[4];
  reg_f(p, _t8*_t9, _t10*lb, _t10*tb, _hc4);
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
