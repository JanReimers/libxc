/*
  Generated from python/gga_vxc/gga_x_lb.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_lb
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC)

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

static inline void lb_f0(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_lb_params *params = (gga_x_lb_params *)(p->params);

  const double _t1 = x < 0.300e3;
  const double _t2 = (x * x);
  const double _t3 = params->gamma*x;
  const double _t4 = xc_asinh(_t3);
  const double _t5 = 0.3e1*x;
  const double _t6 = params->beta/(_t4*_t5*params->beta + 0.1e1);
  const double _t7 = (0.1e1 / ((log(0.2e1*_t3))));
  const double _t8 = (0.1e1 / 0.3e1)*_t7;

  const double f = -my_piecewise3(_t1, _t2*_t6, _t8*x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -my_piecewise3(_t1, _t6*x*(-_t5*_t6*(_t3/sqrt(_t2*((params->gamma) * (params->gamma)) + 0.1e1) + _t4) + 0.2e1), _t8*(0.1e1 - _t7));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[3] = df_drs;
#endif
}

static inline void lb_f(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_lb_params *params = (gga_x_lb_params *)(p->params);

  double _hc0[4];
  lb_f0(p, 0, 0, x, _hc0);
  const double _t1 = M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI - _hc0[0];
  const double _t2 = M_CBRT3;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = z + 0.1e1;
  const double _t5 = POW_1_3(_t4/(rs * rs * rs));
  const double _t6 = (0.1e1 / 0.2e1)*_t2*_t3*_t5;
  const double _t7 = _t1*_t6;

  const double f = -_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.6e1*_t1*_t2*_t3*_t5/_t4;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7/rs;
  out[3] = df_drs;
#endif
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

  double _hc0[4];
  lb_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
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
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  double _hc0[4];
  lb_f(p, _t2, _t3, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[4];
  lb_f(p, _t2, -_t3, sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif
