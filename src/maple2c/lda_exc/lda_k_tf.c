/*
  Generated from python/lda_exc/lda_k_tf.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_tf
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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

static inline void f_zeta_k(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  f_zeta_k(p, 0, _hc0);

  const double zk = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_hc0[0]*(POW_1_3(na) * POW_1_3(na))*params->ax;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  f_zeta_k(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_hc0[0]*(POW_1_3(na) * POW_1_3(na))*params->ax;

  const double zk = (0.2e1 / 0.3e1)*_t1;
  const double dF_dna = (0.10e2 / 0.9e1)*_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  f_zeta_k(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_hc0[0]*params->ax;
  const double _t2 = _t1*(POW_1_3(na) * POW_1_3(na));

  const double zk = (0.2e1 / 0.3e1)*_t2;
  const double dF_dna = (0.10e2 / 0.9e1)*_t2;
  const double d2F_dna2 = (0.20e2 / 0.27e2)*_t1/POW_1_3(na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[3];
  f_zeta_k(p, (na - nb)/_t1, _hc0);

  const double zk = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_hc0[0]*(POW_1_3(_t1) * POW_1_3(_t1))*params->ax;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (na - nb)/_t1;
  const double _t3 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1))*params->ax;
  const double _t6 = (0.2e1 / 0.9e1)*_t3;
  double _hc0[3];
  f_zeta_k(p, _t2, _hc0);
  const double _t4 = 0.5e1*_hc0[0];
  const double _t5 = 0.3e1*_hc0[1];

  const double zk = (0.2e1 / 0.3e1)*_hc0[0]*_t3;
  const double dF_dna = _t6*(_t4 - _t5*(_t2 - 0.1e1));
  const double dF_dnb = _t6*(_t4 - _t5*(_t2 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (na - nb)/_t1;
  const double _t3 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t4 = (POW_1_3(_t1) * POW_1_3(_t1))*_t3;
  const double _t6 = _t2 - 0.1e1;
  const double _t8 = (0.2e1 / 0.9e1)*_t4;
  const double _t9 = _t2 + 0.1e1;
  const double _t14 = (0.2e1 / 0.27e2)*_t3/POW_1_3(_t1);
  double _hc0[3];
  f_zeta_k(p, _t2, _hc0);
  const double _t5 = 0.5e1*_hc0[0];
  const double _t7 = 0.3e1*_hc0[1];
  const double _t10 = 0.10e2*_hc0[0];
  const double _t11 = _hc0[1]*_t6;
  const double _t12 = 0.18e2*_hc0[1];
  const double _t13 = 0.9e1*_hc0[2];
  const double _t15 = _hc0[1]*_t9;

  const double zk = (0.2e1 / 0.3e1)*_hc0[0]*_t4;
  const double dF_dna = _t8*(_t5 - _t6*_t7);
  const double dF_dnb = _t8*(_t5 - _t7*_t9);
  const double d2F_dna2 = _t14*(_t10 - 0.30e2*_t11 + _t12*_t6 + _t13*(_t6 * _t6));
  const double d2F_dna_dnb = _t14*(_t10 - 0.15e2*_t11 + _t12*_t2 + _t13*_t6*_t9 - 0.15e2*_t15);
  const double d2F_dnb2 = _t14*(_t10 + _t13*(_t9 * _t9) - 0.12e2*_t15);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif
