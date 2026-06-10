/*
  Generated from python/lda_exc/lda_c_hl.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_hl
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

static inline void hl_f(const xc_func_type *p, double rs, double zeta, double *out) {
  lda_c_hl_params *params = (lda_c_hl_params *)(p->params);

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = (0.1e1 / ((params->hl_r[0])));
  const double _t2 = 0.3e1*rs;
  const double _t3 = (0.1e1 / ((params->hl_r[0]) * (params->hl_r[0])));
  const double _t4 = (rs * rs);
  const double _t5 = 0.6e1*_t4;
  const double _t6 = (0.1e1 / (rs));
  const double _t7 = _t6*params->hl_r[0];
  const double _t8 = xc_log1p(_t7);
  const double _t9 = (0.1e1 / ((params->hl_r[0]) * (params->hl_r[0]) * (params->hl_r[0])));
  const double _t10 = (rs * rs * rs);
  const double _t11 = _t10*_t9 + 0.1e1;
  const double _t12 = params->hl_c[0]*(_t1*_t2 + 0.6e1*_t11*_t8 - _t3*_t5 - 0.2e1);
  const double _t13 = (0.1e1 / ((params->hl_r[1])));
  const double _t14 = (0.1e1 / ((params->hl_r[1]) * (params->hl_r[1])));
  const double _t15 = _t6*params->hl_r[1];
  const double _t16 = xc_log1p(_t15);
  const double _t17 = (0.1e1 / ((params->hl_r[1]) * (params->hl_r[1]) * (params->hl_r[1])));
  const double _t18 = _t10*_t17 + 0.1e1;
  const double _t19 = _t12 - params->hl_c[1]*(_t13*_t2 - _t14*_t5 + 0.6e1*_t16*_t18 - 0.2e1);
  const double _t20 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t21 = _t20*(_hc0[0] + _hc1[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = 0.4e1*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = 0.2e1/_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = params->hl_c[0]*(-_t1 + _t11*_t23*params->hl_r[0]/(_t7 + 0.1e1) + _t22*_t3 - _t5*_t8*_t9);
#endif

  const double f = -0.1e1 / 0.6e1*_t12 - 0.1e1 / 0.12e2*_t19*_t21;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -0.1e1 / 0.12e2*_t19*_t20*(_hc0[1] - _hc1[1]);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.4e1*_t21*(-_t24 + params->hl_c[1]*(-_t13 + _t14*_t22 - _t16*_t17*_t5 + _t18*_t23*params->hl_r[1]/(_t15 + 0.1e1))) + (0.1e1 / 0.2e1)*_t24;
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[3];
  hl_f(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[2]*_t1;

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
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[3];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_hl_params *params;

  assert(p->params != NULL);
  params = (lda_c_hl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[3];
  hl_f(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[2]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
