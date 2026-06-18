/*
  Generated from python/lda_exc/lda_x.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x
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

static inline void lda_x_spin_z1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.12e2)*M_CBRT3/(M_CBRTPI*M_CBRTPI);

  const double f = -_t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1/(rs * rs);
  out[1] = df_drs;
#endif
}

static inline void lda_x_spin_zm1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*((p->zeta_threshold) * POW_1_3(p->zeta_threshold))/(M_CBRTPI*M_CBRTPI);

  const double f = -_t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1/(rs * rs);
  out[1] = df_drs;
#endif
}

static inline void f_lda_x_z1(const xc_func_type *p, double rs, double *out) {
  const lda_x_params *params = (const lda_x_params *)(p->params);

  double _hc0[2];
  lda_x_spin_z1(p, rs, _hc0);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = params->alpha*my_piecewise3(_t1, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = params->alpha*my_piecewise3(_t1, 0, _hc0[1]);
  out[1] = df_drs;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double *out) {
  const lda_x_params *params = (const lda_x_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(n_s));
  const double _t2 = -p->dens_threshold + n_s <= 0;
  double _hc0[2];
  f_lda_x_z1(p, (0.1e1 / 0.2e1)*_t1, _hc0);

  const double f = my_piecewise3(_t2, 0, _hc0[0]*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t2, 0, _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t1);
  out[1] = df_dn_s;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_x_params *params = (const lda_x_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  xchan(p, (0.1e1 / 0.2e1)*na, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_x_params *params = (const lda_x_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  xchan(p, (0.1e1 / 0.2e1)*na, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[1];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_x_params *params = (const lda_x_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[2];
  xchan(p, na, _hc0);
  double _hc1[2];
  xchan(p, nb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_x_params *params = (const lda_x_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[2];
  xchan(p, na, _hc0);
  double _hc1[2];
  xchan(p, nb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[1];
  const double dF_dnb = _hc1[1];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
