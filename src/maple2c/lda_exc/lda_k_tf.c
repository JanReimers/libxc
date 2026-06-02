/*
  Generated from python/lda_exc/lda_k_tf.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_tf
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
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
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.10e2 / 0.27e2)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.27e2)/(_t4 * POW_1_3(_t4)));
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.81e2)/(_t4 * _t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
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


  const double zk = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))*params->ax*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);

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

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))*params->ax*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);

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

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t2 = _t1*(POW_1_3(na) * POW_1_3(na));

  const double zk = (0.2e1 / 0.3e1)*_t2;
  const double dF_dna = (0.10e2 / 0.9e1)*_t2;
  const double d2F_dna2 = (0.20e2 / 0.27e2)*_t1/POW_1_3(na);
  const double d3F_dna3 = -0.20e2 / 0.81e2*_t1/(na * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t2 = _t1*(POW_1_3(na) * POW_1_3(na));

  const double zk = (0.2e1 / 0.3e1)*_t2;
  const double dF_dna = (0.10e2 / 0.9e1)*_t2;
  const double d2F_dna2 = (0.20e2 / 0.27e2)*_t1/POW_1_3(na);
  const double d3F_dna3 = -0.20e2 / 0.81e2*_t1/(na * POW_1_3(na));
  const double d4F_dna4 = (0.80e2 / 0.243e3)*_t1/(na * na * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = (0.1e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1))*params->ax*(my_piecewise3(-_t2*(_t3 - 0.2e1*na) <= 0, _t4, _t5*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t2*(_t3 - 0.2e1*nb) <= 0, _t4, _t5*(nb * POW_1_3(nb) * POW_1_3(nb))));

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t9 = 0.2e1*_t8;
  const double _t10 = my_piecewise3(_t4, _t5, _t7*_t9);
  const double _t11 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t12 = _t6*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = my_piecewise3(_t11, _t5, _t12*_t9);
  const double _t14 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1))*params->ax;
  const double _t15 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t16 = (0.10e2 / 0.3e1)*_t6*_t8;
  const double _t17 = 0.3e1*_t1;
  const double _t18 = 0.5e1*_t10 + 0.5e1*_t13;
  const double _t19 = (0.1e1 / 0.9e1)*_t14;

  const double zk = (0.1e1 / 0.3e1)*_t14*(_t10 + _t13);
  const double dF_dna = _t19*(_t17*(my_piecewise3(_t11, 0, -_t12*_t15) + my_piecewise3(_t4, 0, _t16*(POW_1_3(na) * POW_1_3(na))*(-_t2*na + 0.1e1))) + _t18);
  const double dF_dnb = _t19*(_t17*(my_piecewise3(_t11, 0, _t16*(POW_1_3(nb) * POW_1_3(nb))*(-_t2*nb + 0.1e1)) + my_piecewise3(_t4, 0, -_t15*_t7)) + _t18);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t6*_t7;
  const double _t9 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = my_piecewise3(_t4, _t5, _t11*_t8);
  const double _t13 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t14 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = _t14*_t7;
  const double _t16 = my_piecewise3(_t13, _t5, _t11*_t15);
  const double _t17 = _t12 + _t16;
  const double _t18 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = (0.10e2 / 0.3e1)*_t21;
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = _t2*na;
  const double _t25 = _t10*_t7;
  const double _t26 = (0.10e2 / 0.3e1)*_t25;
  const double _t27 = my_piecewise3(_t13, 0, -_t15*_t22) + my_piecewise3(_t4, 0, _t23*_t26*(0.1e1 - _t24));
  const double _t28 = 0.3e1*_t1;
  const double _t29 = 0.5e1*_t12 + 0.5e1*_t16;
  const double _t30 = (0.1e1 / 0.9e1)*_t20;
  const double _t31 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t32 = _t2*nb;
  const double _t33 = my_piecewise3(_t13, 0, _t26*_t31*(0.1e1 - _t32)) + my_piecewise3(_t4, 0, -_t22*_t8);
  const double _t34 = 0.10e2*_t17/POW_1_3(_t1);
  const double _t35 = _t18*_t27;
  const double _t36 = (0.80e2 / 0.9e1)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t37 = 0.5e1*_t2;
  const double _t38 = 0.4e1/(_t1 * _t1);
  const double _t39 = (0.20e2 / 0.9e1)*_t25;
  const double _t40 = 0.9e1*_t9;
  const double _t41 = (0.1e1 / 0.27e2)*_t19;
  const double _t42 = _t18*_t33;
  const double _t43 = (0.10e2 / 0.9e1)*_t21*_t7;

  const double zk = (0.1e1 / 0.3e1)*_t17*_t20;
  const double dF_dna = _t30*(_t27*_t28 + _t29);
  const double dF_dnb = _t30*(_t28*_t33 + _t29);
  const double d2F_dna2 = _t41*(_t34 + 0.30e2*_t35 + _t40*(my_piecewise3(_t13, 0, _t15*_t36) + my_piecewise3(_t4, 0, _t39*(-_t23*_t37 + _t38*_t6 + (0.1e1 / (POW_1_3(na)))))));
  const double d2F_dna_dnb = _t41*(_t34 + 0.15e2*_t35 + _t40*(my_piecewise3(_t13, 0, _t31*_t43*(0.8e1*_t32 - 0.5e1)) + my_piecewise3(_t4, 0, _t23*_t43*(0.8e1*_t24 - 0.5e1))) + 0.15e2*_t42);
  const double d2F_dnb2 = _t41*(_t34 + _t40*(my_piecewise3(_t13, 0, _t39*(_t14*_t38 - _t31*_t37 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t4, 0, _t36*_t8)) + 0.30e2*_t42);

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t6*_t7;
  const double _t9 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = my_piecewise3(_t4, _t5, _t11*_t8);
  const double _t13 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t14 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = _t14*_t7;
  const double _t16 = my_piecewise3(_t13, _t5, _t11*_t15);
  const double _t17 = _t12 + _t16;
  const double _t18 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = (0.10e2 / 0.3e1)*_t21;
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = _t2*na;
  const double _t25 = _t10*_t7;
  const double _t26 = (0.10e2 / 0.3e1)*_t25;
  const double _t27 = my_piecewise3(_t13, 0, -_t15*_t22) + my_piecewise3(_t4, 0, _t23*_t26*(0.1e1 - _t24));
  const double _t28 = 0.3e1*_t1;
  const double _t29 = 0.5e1*_t12 + 0.5e1*_t16;
  const double _t30 = (0.1e1 / 0.9e1)*_t20;
  const double _t31 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t32 = _t2*nb;
  const double _t33 = my_piecewise3(_t13, 0, _t26*_t31*(0.1e1 - _t32)) + my_piecewise3(_t4, 0, -_t22*_t8);
  const double _t34 = (0.1e1 / (POW_1_3(_t1)));
  const double _t35 = 0.10e2*_t17;
  const double _t36 = _t34*_t35;
  const double _t37 = _t18*_t27;
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = (0.80e2 / 0.9e1)*_t38;
  const double _t40 = (0.1e1 / (POW_1_3(na)));
  const double _t41 = 0.5e1*_t2;
  const double _t42 = (0.1e1 / (_t1 * _t1));
  const double _t43 = 0.4e1*_t42;
  const double _t44 = (0.20e2 / 0.9e1)*_t25;
  const double _t45 = my_piecewise3(_t13, 0, _t15*_t39) + my_piecewise3(_t4, 0, _t44*(-_t23*_t41 + _t40 + _t43*_t6));
  const double _t46 = 0.9e1*_t9;
  const double _t47 = (0.1e1 / 0.27e2)*_t19;
  const double _t48 = _t18*_t33;
  const double _t49 = _t21*_t7;
  const double _t50 = (0.10e2 / 0.9e1)*_t49;
  const double _t51 = my_piecewise3(_t13, 0, _t31*_t50*(0.8e1*_t32 - 0.5e1)) + my_piecewise3(_t4, 0, _t23*_t50*(0.8e1*_t24 - 0.5e1));
  const double _t52 = (0.1e1 / (POW_1_3(nb)));
  const double _t53 = my_piecewise3(_t13, 0, _t44*(_t14*_t43 - _t31*_t41 + _t52)) + my_piecewise3(_t4, 0, _t39*_t8);
  const double _t54 = -_t35/(_t1 * POW_1_3(_t1));
  const double _t55 = _t27*_t34;
  const double _t56 = _t18*_t45;
  const double _t57 = (0.880e3 / 0.27e2)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t58 = 0.15e2*_t2;
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t60 = 0.44e2*_t6;
  const double _t61 = (0.20e2 / 0.27e2)*_t25;
  const double _t62 = 0.27e2*_t9;
  const double _t63 = (0.1e1 / 0.81e2)*_t19;
  const double _t64 = (0.80e2 / 0.27e2)*_t38*_t7;
  const double _t65 = (0.20e2 / 0.27e2)*_t49;
  const double _t66 = _t33*_t34;
  const double _t67 = 0.90e2*_t18*_t51 + _t54;
  const double _t68 = 0.44e2*_t14;
  const double _t69 = _t18*_t53;

  const double zk = (0.1e1 / 0.3e1)*_t17*_t20;
  const double dF_dna = _t30*(_t27*_t28 + _t29);
  const double dF_dnb = _t30*(_t28*_t33 + _t29);
  const double d2F_dna2 = _t47*(_t36 + 0.30e2*_t37 + _t45*_t46);
  const double d2F_dna_dnb = _t47*(_t36 + 0.15e2*_t37 + _t46*_t51 + 0.15e2*_t48);
  const double d2F_dnb2 = _t47*(_t36 + _t46*_t53 + 0.30e2*_t48);
  const double d3F_dna3 = _t63*(_t54 + 0.90e2*_t55 + 0.135e3*_t56 + _t62*(my_piecewise3(_t13, 0, -_t15*_t57) + my_piecewise3(_t4, 0, _t61*(0.60e2*_t23*_t42 - _t40*_t58 - _t59*_t60 - 0.1e1/(na * POW_1_3(na))))));
  const double d3F_dna2_dnb = _t63*(0.60e2*_t55 + 0.45e2*_t56 + _t62*(my_piecewise3(_t13, 0, _t31*_t64*(0.5e1 - 0.11e2*_t32)) + my_piecewise3(_t4, 0, _t65*(0.40e2*_t2*_t23 - 0.5e1*_t40 - _t42*_t60))) + 0.30e2*_t66 + _t67);
  const double d3F_dna_dnb2 = _t63*(0.30e2*_t55 + _t62*(my_piecewise3(_t13, 0, _t65*(0.40e2*_t2*_t31 - _t42*_t68 - 0.5e1*_t52)) + my_piecewise3(_t4, 0, _t23*_t64*(0.5e1 - 0.11e2*_t24))) + 0.60e2*_t66 + _t67 + 0.45e2*_t69);
  const double d3F_dnb3 = _t63*(_t54 + _t62*(my_piecewise3(_t13, 0, _t61*(0.60e2*_t31*_t42 - _t52*_t58 - _t59*_t68 - 0.1e1/(nb * POW_1_3(nb)))) + my_piecewise3(_t4, 0, -_t57*_t8)) + 0.90e2*_t66 + 0.135e3*_t69);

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_tf_params *params;

  assert(p->params != NULL);
  params = (lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t6*_t7;
  const double _t9 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = my_piecewise3(_t4, _t5, _t11*_t8);
  const double _t13 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t14 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = _t14*_t7;
  const double _t16 = my_piecewise3(_t13, _t5, _t11*_t15);
  const double _t17 = _t12 + _t16;
  const double _t18 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t19 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = (0.10e2 / 0.3e1)*_t21;
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = _t2*na;
  const double _t25 = _t10*_t7;
  const double _t26 = (0.10e2 / 0.3e1)*_t25;
  const double _t27 = my_piecewise3(_t13, 0, -_t15*_t22) + my_piecewise3(_t4, 0, _t23*_t26*(0.1e1 - _t24));
  const double _t28 = 0.3e1*_t1;
  const double _t29 = 0.5e1*_t12 + 0.5e1*_t16;
  const double _t30 = (0.1e1 / 0.9e1)*_t20;
  const double _t31 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t32 = _t2*nb;
  const double _t33 = my_piecewise3(_t13, 0, _t26*_t31*(0.1e1 - _t32)) + my_piecewise3(_t4, 0, -_t22*_t8);
  const double _t34 = (0.1e1 / (POW_1_3(_t1)));
  const double _t35 = 0.10e2*_t17;
  const double _t36 = _t34*_t35;
  const double _t37 = _t18*_t27;
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = (0.80e2 / 0.9e1)*_t38;
  const double _t40 = (0.1e1 / (POW_1_3(na)));
  const double _t41 = 0.5e1*_t2;
  const double _t42 = (0.1e1 / (_t1 * _t1));
  const double _t43 = 0.4e1*_t42;
  const double _t44 = (0.20e2 / 0.9e1)*_t25;
  const double _t45 = my_piecewise3(_t13, 0, _t15*_t39) + my_piecewise3(_t4, 0, _t44*(-_t23*_t41 + _t40 + _t43*_t6));
  const double _t46 = 0.9e1*_t9;
  const double _t47 = (0.1e1 / 0.27e2)*_t19;
  const double _t48 = _t18*_t33;
  const double _t49 = _t21*_t7;
  const double _t50 = (0.10e2 / 0.9e1)*_t49;
  const double _t51 = my_piecewise3(_t13, 0, _t31*_t50*(0.8e1*_t32 - 0.5e1)) + my_piecewise3(_t4, 0, _t23*_t50*(0.8e1*_t24 - 0.5e1));
  const double _t52 = (0.1e1 / (POW_1_3(nb)));
  const double _t53 = my_piecewise3(_t13, 0, _t44*(_t14*_t43 - _t31*_t41 + _t52)) + my_piecewise3(_t4, 0, _t39*_t8);
  const double _t54 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t55 = -_t35*_t54;
  const double _t56 = _t27*_t34;
  const double _t57 = _t18*_t45;
  const double _t58 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t59 = (0.880e3 / 0.27e2)*_t58;
  const double _t60 = (0.1e1 / (na * POW_1_3(na)));
  const double _t61 = 0.15e2*_t2;
  const double _t62 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t63 = 0.44e2*_t6;
  const double _t64 = (0.20e2 / 0.27e2)*_t25;
  const double _t65 = my_piecewise3(_t13, 0, -_t15*_t59) + my_piecewise3(_t4, 0, _t64*(0.60e2*_t23*_t42 - _t40*_t61 - _t60 - _t62*_t63));
  const double _t66 = 0.27e2*_t9;
  const double _t67 = (0.1e1 / 0.81e2)*_t19;
  const double _t68 = _t38*_t7;
  const double _t69 = (0.80e2 / 0.27e2)*_t68;
  const double _t70 = 0.5e1*_t40;
  const double _t71 = (0.20e2 / 0.27e2)*_t49;
  const double _t72 = my_piecewise3(_t13, 0, _t31*_t69*(0.5e1 - 0.11e2*_t32)) + my_piecewise3(_t4, 0, _t71*(0.40e2*_t2*_t23 - _t42*_t63 - _t70));
  const double _t73 = _t33*_t34;
  const double _t74 = 0.90e2*_t18*_t51 + _t55;
  const double _t75 = 0.5e1*_t52;
  const double _t76 = 0.44e2*_t14;
  const double _t77 = my_piecewise3(_t13, 0, _t71*(0.40e2*_t2*_t31 - _t42*_t76 - _t75)) + my_piecewise3(_t4, 0, _t23*_t69*(0.5e1 - 0.11e2*_t24));
  const double _t78 = _t18*_t53;
  const double _t79 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t80 = my_piecewise3(_t13, 0, _t64*(0.60e2*_t31*_t42 - _t52*_t61 - _t62*_t76 - _t79)) + my_piecewise3(_t4, 0, -_t59*_t8);
  const double _t81 = 0.40e2*_t17/(_t1 * _t1 * POW_1_3(_t1));
  const double _t82 = _t27*_t54;
  const double _t83 = _t34*_t45;
  const double _t84 = _t18*_t65;
  const double _t85 = (0.12320e5 / 0.81e2)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t86 = 0.5e1*_t60;
  const double _t87 = 0.60e2*_t42;
  const double _t88 = 0.220e3*_t62;
  const double _t89 = 0.154e3/(_t1 * _t1 * _t1 * _t1);
  const double _t90 = (0.80e2 / 0.81e2)*_t25;
  const double _t91 = 0.81e2*_t9;
  const double _t92 = (0.1e1 / 0.243e3)*_t19;
  const double _t93 = _t33*_t54;
  const double _t94 = (0.880e3 / 0.81e2)*_t58*_t7;
  const double _t95 = 0.120e3*_t2;
  const double _t96 = 0.660e3*_t42;
  const double _t97 = 0.616e3*_t62;
  const double _t98 = (0.20e2 / 0.81e2)*_t49;
  const double _t99 = _t18*_t72;
  const double _t100 = _t34*_t51;
  const double _t101 = 0.270e3*_t100 + _t81;
  const double _t102 = _t34*_t53;
  const double _t103 = _t18*_t77;
  const double _t104 = 0.55e2*_t2;
  const double _t105 = 0.77e2*_t42;
  const double _t106 = (0.160e3 / 0.81e2)*_t68;
  const double _t107 = 0.5e1*_t79;
  const double _t108 = _t18*_t80;

  const double zk = (0.1e1 / 0.3e1)*_t17*_t20;
  const double dF_dna = _t30*(_t27*_t28 + _t29);
  const double dF_dnb = _t30*(_t28*_t33 + _t29);
  const double d2F_dna2 = _t47*(_t36 + 0.30e2*_t37 + _t45*_t46);
  const double d2F_dna_dnb = _t47*(_t36 + 0.15e2*_t37 + _t46*_t51 + 0.15e2*_t48);
  const double d2F_dnb2 = _t47*(_t36 + _t46*_t53 + 0.30e2*_t48);
  const double d3F_dna3 = _t67*(_t55 + 0.90e2*_t56 + 0.135e3*_t57 + _t65*_t66);
  const double d3F_dna2_dnb = _t67*(0.60e2*_t56 + 0.45e2*_t57 + _t66*_t72 + 0.30e2*_t73 + _t74);
  const double d3F_dna_dnb2 = _t67*(0.30e2*_t56 + _t66*_t77 + 0.60e2*_t73 + _t74 + 0.45e2*_t78);
  const double d3F_dnb3 = _t67*(_t55 + _t66*_t80 + 0.90e2*_t73 + 0.135e3*_t78);
  const double d4F_dna4 = _t92*(_t81 - 0.120e3*_t82 + 0.540e3*_t83 + 0.540e3*_t84 + _t91*(my_piecewise3(_t13, 0, _t15*_t85) + my_piecewise3(_t4, 0, _t90*(_t2*_t86 - _t23*_t88 + _t40*_t87 + _t6*_t89 + (0.1e1 / (na * na * POW_1_3(na)))))));
  const double d4F_dna3_dnb = _t92*(_t101 - 0.90e2*_t82 + 0.270e3*_t83 + 0.135e3*_t84 + _t91*(my_piecewise3(_t13, 0, _t31*_t94*(0.14e2*_t32 - 0.5e1)) + my_piecewise3(_t4, 0, _t98*(-_t23*_t96 + _t40*_t95 + _t6*_t97 + _t86))) - 0.30e2*_t93 + 0.405e3*_t99);
  const double d4F_dna2_dnb2 = _t92*(0.360e3*_t100 + 0.90e2*_t102 + 0.270e3*_t103 + _t81 - 0.60e2*_t82 + 0.90e2*_t83 + _t91*(my_piecewise3(_t13, 0, _t106*(-_t104*_t31 + _t105*_t14 + _t75)) + my_piecewise3(_t4, 0, _t106*(-_t104*_t23 + _t105*_t6 + _t70))) - 0.60e2*_t93 + 0.270e3*_t99);
  const double d4F_dna_dnb3 = _t92*(_t101 + 0.270e3*_t102 + 0.405e3*_t103 + 0.135e3*_t108 - 0.30e2*_t82 + _t91*(my_piecewise3(_t13, 0, _t98*(_t107 + _t14*_t97 - _t31*_t96 + _t52*_t95)) + my_piecewise3(_t4, 0, _t23*_t94*(0.14e2*_t24 - 0.5e1))) - 0.90e2*_t93);
  const double d4F_dnb4 = _t92*(0.540e3*_t102 + 0.540e3*_t108 + _t81 + _t91*(my_piecewise3(_t13, 0, _t90*(_t107*_t2 + _t14*_t89 - _t31*_t88 + _t52*_t87 + (0.1e1 / (nb * nb * POW_1_3(nb))))) + my_piecewise3(_t4, 0, _t8*_t85)) - 0.120e3*_t93);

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
