/*
  Generated from python/gga_vxc/gga_x_lb.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_lb
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void lb_f0(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_lb_params *params = (gga_x_lb_params *)(p->params);
  const double _t1 = x < 0.300e3;
  const double _t2 = (x * x);
  const double _t3 = params->gamma*x;
  const double _t4 = asinh(_t3);
  const double _t5 = 0.3e1*x;
  const double _t6 = _t4*_t5*params->beta + 0.1e1;
  const double _t7 = params->beta/_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = log(0.2e1*_t3);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (0.1e1 / 0.3e1)*_t10;
  const double _t12 = _t2*((params->gamma) * (params->gamma));
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = pow(_t13, -0.1e1 / 0.2e1);
  const double _t15 = _t14*_t3 + _t4;
  const double _t16 = _t7*x;

  const double f = -my_piecewise3(_t1, _t8, _t11*x);
  const double df_dx = -my_piecewise3(_t1, _t16*(-_t15*_t5*_t7 + 0.2e1), _t11*(0.1e1 - _t10));
  const double d2f_dx2 = -my_piecewise3(_t1, _t7*(0.3e1*_t14*_t8*params->gamma*(_t12/_t13 - 0.2e1) + 0.18e2*(_t15 * _t15)*_t2*((params->beta) * (params->beta))/(_t6 * _t6) - 0.12e2*_t15*_t16 + 0.2e1), (0.1e1 / 0.3e1)*(0.2e1*_t10 - 0.1e1)/((_t9 * _t9)*x));
  const double df_dz = 0;
  const double d2f_dz_dx = 0;
  const double d2f_dz2 = 0;
  const double df_drs = 0;
  const double d2f_drs_dx = 0;
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dz;
  out[4] = d2f_dz_dx;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dx;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void lb_f(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_lb_params *params = (gga_x_lb_params *)(p->params);
  double _hc0[10];
  lb_f0(p, 0, 0, x, _hc0);
  const double _t1 = M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI - _hc0[0];
  const double _t2 = z + 0.1e1;
  const double _t3 = M_CBRT3*POW_1_3(_t2/(rs * rs * rs))/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc0[1]*_t4;
  const double _t7 = _t1*_t3;
  const double _t8 = (0.1e1 / 0.6e1)/_t2;
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (rs));

  const double f = -_t5;
  const double df_dx = _t6;
  const double d2f_dx2 = _hc0[2]*_t4;
  const double df_dz = -_t9;
  const double d2f_dz_dx = _hc0[1]*_t3*_t8;
  const double d2f_dz2 = (0.1e1 / 0.9e1)*_t7/(_t2 * _t2);
  const double df_drs = _t10*_t5;
  const double d2f_drs_dx = -_t10*_t6;
  const double d2f_drs_dz = _t10*_t9;
  const double d2f_drs2 = -_t7/(rs * rs);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dz;
  out[4] = d2f_dz_dx;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dx;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[10];
  lb_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  double _hc0[10];
  lb_f(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), 0, _t2*_t5, _hc0);

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = -0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[1]*_t5/na + _hc0[6]*_t1);
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[1]*_t2*_t3/_t4;

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  double _hc0[10];
  lb_f(p, _t2, _t3, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[10];
  lb_f(p, _t2, -_t3, sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t12 = _t5 + 0.1e1;
  double _hc0[10];
  lb_f(p, _t3, _t5, _t6*_t7, _hc0);
  double _hc1[10];
  lb_f(p, _t3, -_t5, _t8*_t9, _hc1);
  const double _t11 = _hc0[6]*_t10;

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];
  const double v2rho2_0 = -0.4e1 / 0.3e1*_hc0[1]*_t6/(na * na * POW_1_3(na)) + _hc0[3]*_t4*(0.1e1 - _t5) - _t11;
  const double v2rho2_1 = -_hc0[3]*_t12*_t4 - _t11;
  const double v2rho2_2 = -0.4e1 / 0.3e1*_hc1[1]*_t8/(nb * nb * POW_1_3(nb)) + _hc1[3]*_t12*_t4 - _hc1[6]*_t10;
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[1]*_t7/_t6;
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_hc1[1]*_t9/_t8;

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
}
#endif
