/*
  Generated from python/lda_exc/lda_xc_1d_ehwlrg.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_1d_ehwlrg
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];


  const double zk = pow(na, params->alpha)*((na * na)*params->a3 + na*params->a2 + params->a1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];

  const double _t1 = pow(na, params->alpha)*((na * na)*params->a3 + na*params->a2 + params->a1);

  const double zk = _t1;
  const double dF_dna = _t1*params->alpha + _t1 + pow(na, params->alpha + 0.1e1)*(0.2e1*na*params->a3 + params->a2);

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
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];

  const double _t1 = pow(na, params->alpha);
  const double _t2 = (na * na)*params->a3 + na*params->a2 + params->a1;
  const double _t3 = _t1*_t2;
  const double _t4 = pow(na, params->alpha + 0.1e1);
  const double _t5 = 0.2e1*params->a3;
  const double _t6 = _t5*na + params->a2;
  const double _t7 = 0.2e1*_t1*_t6;
  const double _t8 = _t2*pow(na, params->alpha - 0.1e1);

  const double zk = _t3;
  const double dF_dna = _t3*params->alpha + _t3 + _t4*_t6;
  const double d2F_dna2 = _t4*_t5 + _t7*params->alpha + _t7 + _t8*((params->alpha) * (params->alpha)) + _t8*params->alpha;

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
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];

  const double _t1 = pow(na, params->alpha);
  const double _t2 = (na * na)*params->a3 + na*params->a2 + params->a1;
  const double _t3 = _t1*_t2;
  const double _t4 = pow(na, params->alpha + 0.1e1);
  const double _t5 = 0.2e1*params->a3;
  const double _t6 = _t5*na + params->a2;
  const double _t7 = 0.2e1*_t1*_t6;
  const double _t8 = pow(na, params->alpha - 0.1e1);
  const double _t9 = _t2*_t8;
  const double _t10 = ((params->alpha) * (params->alpha));
  const double _t11 = 0.6e1*_t1*params->a3;
  const double _t12 = 0.3e1*_t6*_t8;
  const double _t13 = _t2*pow(na, params->alpha - 0.2e1);

  const double zk = _t3;
  const double dF_dna = _t3*params->alpha + _t3 + _t4*_t6;
  const double d2F_dna2 = _t10*_t9 + _t4*_t5 + _t7*params->alpha + _t7 + _t9*params->alpha;
  const double d3F_dna3 = _t10*_t12 + _t11*params->alpha + _t11 + _t12*params->alpha + _t13*((params->alpha) * (params->alpha) * (params->alpha)) - _t13*params->alpha;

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
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];

  const double _t1 = pow(na, params->alpha);
  const double _t2 = (na * na)*params->a3 + na*params->a2 + params->a1;
  const double _t3 = _t1*_t2;
  const double _t4 = pow(na, params->alpha + 0.1e1);
  const double _t5 = 0.2e1*params->a3;
  const double _t6 = _t5*na + params->a2;
  const double _t7 = 0.2e1*_t1*_t6;
  const double _t8 = pow(na, params->alpha - 0.1e1);
  const double _t9 = _t2*_t8;
  const double _t10 = ((params->alpha) * (params->alpha));
  const double _t11 = 0.6e1*_t1*params->a3;
  const double _t12 = 0.3e1*_t6*_t8;
  const double _t13 = pow(na, params->alpha - 0.2e1);
  const double _t14 = _t13*_t2;
  const double _t15 = ((params->alpha) * (params->alpha) * (params->alpha));
  const double _t16 = 0.12e2*_t8*params->a3;
  const double _t17 = 0.4e1*_t13*_t6;
  const double _t18 = _t2*pow(na, params->alpha - 0.3e1);
  const double _t19 = 0.2e1*_t18;

  const double zk = _t3;
  const double dF_dna = _t3*params->alpha + _t3 + _t4*_t6;
  const double d2F_dna2 = _t10*_t9 + _t4*_t5 + _t7*params->alpha + _t7 + _t9*params->alpha;
  const double d3F_dna3 = _t10*_t12 + _t11*params->alpha + _t11 + _t12*params->alpha + _t14*_t15 - _t14*params->alpha;
  const double d4F_dna4 = params->alpha*(_t10*_t17 - _t10*_t19 + _t15*_t18 + _t16*params->alpha + _t16 - _t17 - _t18*params->alpha + _t19);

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
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;

  const double zk = pow(_t1, params->alpha)*((_t1 * _t1)*params->a3 + _t1*params->a2 + params->a1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->alpha)*((_t1 * _t1)*params->a3 + _t1*params->a2 + params->a1);
  const double _t3 = pow(_t1, params->alpha + 0.1e1)*(0.2e1*_t1*params->a3 + params->a2) + _t2*params->alpha + _t2;

  const double zk = _t2;
  const double dF_dna = _t3;
  const double dF_dnb = _t3;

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
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->alpha);
  const double _t3 = (_t1 * _t1)*params->a3 + _t1*params->a2 + params->a1;
  const double _t4 = _t2*_t3;
  const double _t5 = pow(_t1, params->alpha + 0.1e1);
  const double _t6 = 0.2e1*params->a3;
  const double _t7 = _t1*_t6 + params->a2;
  const double _t8 = _t4*params->alpha + _t4 + _t5*_t7;
  const double _t9 = 0.2e1*_t2*_t7;
  const double _t10 = pow(_t1, params->alpha - 0.1e1)*_t3;
  const double _t11 = _t10*((params->alpha) * (params->alpha)) + _t10*params->alpha + _t5*_t6 + _t9*params->alpha + _t9;

  const double zk = _t4;
  const double dF_dna = _t8;
  const double dF_dnb = _t8;
  const double d2F_dna2 = _t11;
  const double d2F_dna_dnb = _t11;
  const double d2F_dnb2 = _t11;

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
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->alpha);
  const double _t3 = (_t1 * _t1)*params->a3 + _t1*params->a2 + params->a1;
  const double _t4 = _t2*_t3;
  const double _t5 = pow(_t1, params->alpha + 0.1e1);
  const double _t6 = 0.2e1*params->a3;
  const double _t7 = _t1*_t6 + params->a2;
  const double _t8 = _t4*params->alpha + _t4 + _t5*_t7;
  const double _t9 = 0.2e1*_t2*_t7;
  const double _t10 = pow(_t1, params->alpha - 0.1e1);
  const double _t11 = _t10*_t3;
  const double _t12 = ((params->alpha) * (params->alpha));
  const double _t13 = _t11*_t12 + _t11*params->alpha + _t5*_t6 + _t9*params->alpha + _t9;
  const double _t14 = 0.6e1*_t2*params->a3;
  const double _t15 = 0.3e1*_t10*_t7;
  const double _t16 = pow(_t1, params->alpha - 0.2e1)*_t3;
  const double _t17 = _t12*_t15 + _t14*params->alpha + _t14 + _t15*params->alpha + _t16*((params->alpha) * (params->alpha) * (params->alpha)) - _t16*params->alpha;

  const double zk = _t4;
  const double dF_dna = _t8;
  const double dF_dnb = _t8;
  const double d2F_dna2 = _t13;
  const double d2F_dna_dnb = _t13;
  const double d2F_dnb2 = _t13;
  const double d3F_dna3 = _t17;
  const double d3F_dna2_dnb = _t17;
  const double d3F_dna_dnb2 = _t17;
  const double d3F_dnb3 = _t17;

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
  lda_xc_1d_ehwlrg_params *params;

  assert(p->params != NULL);
  params = (lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->alpha);
  const double _t3 = (_t1 * _t1)*params->a3 + _t1*params->a2 + params->a1;
  const double _t4 = _t2*_t3;
  const double _t5 = pow(_t1, params->alpha + 0.1e1);
  const double _t6 = 0.2e1*params->a3;
  const double _t7 = _t1*_t6 + params->a2;
  const double _t8 = _t4*params->alpha + _t4 + _t5*_t7;
  const double _t9 = 0.2e1*_t2*_t7;
  const double _t10 = pow(_t1, params->alpha - 0.1e1);
  const double _t11 = _t10*_t3;
  const double _t12 = ((params->alpha) * (params->alpha));
  const double _t13 = _t11*_t12 + _t11*params->alpha + _t5*_t6 + _t9*params->alpha + _t9;
  const double _t14 = 0.6e1*_t2*params->a3;
  const double _t15 = 0.3e1*_t10*_t7;
  const double _t16 = pow(_t1, params->alpha - 0.2e1);
  const double _t17 = _t16*_t3;
  const double _t18 = ((params->alpha) * (params->alpha) * (params->alpha));
  const double _t19 = _t12*_t15 + _t14*params->alpha + _t14 + _t15*params->alpha + _t17*_t18 - _t17*params->alpha;
  const double _t20 = 0.12e2*_t10*params->a3;
  const double _t21 = 0.4e1*_t16*_t7;
  const double _t22 = pow(_t1, params->alpha - 0.3e1)*_t3;
  const double _t23 = 0.2e1*_t22;
  const double _t24 = params->alpha*(_t12*_t21 - _t12*_t23 + _t18*_t22 + _t20*params->alpha + _t20 - _t21 - _t22*params->alpha + _t23);

  const double zk = _t4;
  const double dF_dna = _t8;
  const double dF_dnb = _t8;
  const double d2F_dna2 = _t13;
  const double d2F_dna_dnb = _t13;
  const double d2F_dnb2 = _t13;
  const double d3F_dna3 = _t19;
  const double d3F_dna2_dnb = _t19;
  const double d3F_dna_dnb2 = _t19;
  const double d3F_dnb3 = _t19;
  const double d4F_dna4 = _t24;
  const double d4F_dna3_dnb = _t24;
  const double d4F_dna2_dnb2 = _t24;
  const double d4F_dna_dnb3 = _t24;
  const double d4F_dnb4 = _t24;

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
