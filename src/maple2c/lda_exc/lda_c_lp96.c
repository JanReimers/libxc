/*
  Generated from python/lda_exc/lda_c_lp96.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_lp96
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];


  const double zk = params->C1 + params->C2/POW_1_3(na) + params->C3/(POW_1_3(na) * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->C1 + params->C2/POW_1_3(na) + params->C3/(POW_1_3(na) * POW_1_3(na));

  const double zk = _t1;
  const double dF_dna = _t1 + na*(-0.1e1 / 0.3e1*params->C2/(na * POW_1_3(na)) - 0.2e1 / 0.3e1*params->C3/(na * POW_1_3(na) * POW_1_3(na)));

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
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->C1 + params->C2/POW_1_3(na) + params->C3/(POW_1_3(na) * POW_1_3(na));
  const double _t2 = params->C3/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = params->C2/(na * POW_1_3(na));

  const double zk = _t1;
  const double dF_dna = _t1 + na*(-0.2e1 / 0.3e1*_t2 - 0.1e1 / 0.3e1*_t3);
  const double d2F_dna2 = -0.4e1 / 0.3e1*_t2 - 0.2e1 / 0.3e1*_t3 + na*((0.4e1 / 0.9e1)*params->C2/(na * na * POW_1_3(na)) + (0.10e2 / 0.9e1)*params->C3/(na * na * POW_1_3(na) * POW_1_3(na)));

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
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->C1 + params->C2/POW_1_3(na) + params->C3/(POW_1_3(na) * POW_1_3(na));
  const double _t2 = params->C3/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = params->C2/(na * POW_1_3(na));
  const double _t4 = params->C3/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = params->C2/(na * na * POW_1_3(na));

  const double zk = _t1;
  const double dF_dna = _t1 + na*(-0.2e1 / 0.3e1*_t2 - 0.1e1 / 0.3e1*_t3);
  const double d2F_dna2 = -0.4e1 / 0.3e1*_t2 - 0.2e1 / 0.3e1*_t3 + na*((0.10e2 / 0.9e1)*_t4 + (0.4e1 / 0.9e1)*_t5);
  const double d3F_dna3 = (0.10e2 / 0.3e1)*_t4 + (0.4e1 / 0.3e1)*_t5 + na*(-0.28e2 / 0.27e2*params->C2/(na * na * na * POW_1_3(na)) - 0.80e2 / 0.27e2*params->C3/(na * na * na * POW_1_3(na) * POW_1_3(na)));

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
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->C1 + params->C2/POW_1_3(na) + params->C3/(POW_1_3(na) * POW_1_3(na));
  const double _t2 = params->C3/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = params->C2/(na * POW_1_3(na));
  const double _t4 = params->C3/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = params->C2/(na * na * POW_1_3(na));
  const double _t6 = params->C3/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = params->C2/(na * na * na * POW_1_3(na));

  const double zk = _t1;
  const double dF_dna = _t1 + na*(-0.2e1 / 0.3e1*_t2 - 0.1e1 / 0.3e1*_t3);
  const double d2F_dna2 = -0.4e1 / 0.3e1*_t2 - 0.2e1 / 0.3e1*_t3 + na*((0.10e2 / 0.9e1)*_t4 + (0.4e1 / 0.9e1)*_t5);
  const double d3F_dna3 = (0.10e2 / 0.3e1)*_t4 + (0.4e1 / 0.3e1)*_t5 + na*(-0.80e2 / 0.27e2*_t6 - 0.28e2 / 0.27e2*_t7);
  const double d4F_dna4 = -0.320e3 / 0.27e2*_t6 - 0.112e3 / 0.27e2*_t7 + na*((0.280e3 / 0.81e2)*params->C2/(na * na * na * na * POW_1_3(na)) + (0.880e3 / 0.81e2)*params->C3/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));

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
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;

  const double zk = params->C1 + params->C2/POW_1_3(_t1) + params->C3/(POW_1_3(_t1) * POW_1_3(_t1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = params->C1 + params->C2/POW_1_3(_t1) + params->C3/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = _t1*(-0.1e1 / 0.3e1*params->C2/(_t1 * POW_1_3(_t1)) - 0.2e1 / 0.3e1*params->C3/(_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + _t2;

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
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = params->C1 + params->C2/POW_1_3(_t1) + params->C3/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = params->C2/(_t1 * POW_1_3(_t1));
  const double _t4 = params->C3/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t5 = _t1*(-0.1e1 / 0.3e1*_t3 - 0.2e1 / 0.3e1*_t4) + _t2;
  const double _t6 = _t1*((0.4e1 / 0.9e1)*params->C2/(_t1 * _t1 * POW_1_3(_t1)) + (0.10e2 / 0.9e1)*params->C3/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) - 0.2e1 / 0.3e1*_t3 - 0.4e1 / 0.3e1*_t4;

  const double zk = _t2;
  const double dF_dna = _t5;
  const double dF_dnb = _t5;
  const double d2F_dna2 = _t6;
  const double d2F_dna_dnb = _t6;
  const double d2F_dnb2 = _t6;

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
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = params->C1 + params->C2/POW_1_3(_t1) + params->C3/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = params->C2/(_t1 * POW_1_3(_t1));
  const double _t4 = params->C3/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t5 = _t1*(-0.1e1 / 0.3e1*_t3 - 0.2e1 / 0.3e1*_t4) + _t2;
  const double _t6 = params->C2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t7 = params->C3/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = _t1*((0.4e1 / 0.9e1)*_t6 + (0.10e2 / 0.9e1)*_t7) - 0.2e1 / 0.3e1*_t3 - 0.4e1 / 0.3e1*_t4;
  const double _t9 = _t1*(-0.28e2 / 0.27e2*params->C2/(_t1 * _t1 * _t1 * POW_1_3(_t1)) - 0.80e2 / 0.27e2*params->C3/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.4e1 / 0.3e1)*_t6 + (0.10e2 / 0.3e1)*_t7;

  const double zk = _t2;
  const double dF_dna = _t5;
  const double dF_dnb = _t5;
  const double d2F_dna2 = _t8;
  const double d2F_dna_dnb = _t8;
  const double d2F_dnb2 = _t8;
  const double d3F_dna3 = _t9;
  const double d3F_dna2_dnb = _t9;
  const double d3F_dna_dnb2 = _t9;
  const double d3F_dnb3 = _t9;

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
  assert(p->params != NULL);
  const lda_c_lp96_params *params = (const lda_c_lp96_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = params->C1 + params->C2/POW_1_3(_t1) + params->C3/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = params->C2/(_t1 * POW_1_3(_t1));
  const double _t4 = params->C3/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t5 = _t1*(-0.1e1 / 0.3e1*_t3 - 0.2e1 / 0.3e1*_t4) + _t2;
  const double _t6 = params->C2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t7 = params->C3/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = _t1*((0.4e1 / 0.9e1)*_t6 + (0.10e2 / 0.9e1)*_t7) - 0.2e1 / 0.3e1*_t3 - 0.4e1 / 0.3e1*_t4;
  const double _t9 = params->C2/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t10 = params->C3/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t11 = _t1*(-0.80e2 / 0.27e2*_t10 - 0.28e2 / 0.27e2*_t9) + (0.4e1 / 0.3e1)*_t6 + (0.10e2 / 0.3e1)*_t7;
  const double _t12 = _t1*((0.280e3 / 0.81e2)*params->C2/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.880e3 / 0.81e2)*params->C3/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) - 0.320e3 / 0.27e2*_t10 - 0.112e3 / 0.27e2*_t9;

  const double zk = _t2;
  const double dF_dna = _t5;
  const double dF_dnb = _t5;
  const double d2F_dna2 = _t8;
  const double d2F_dna_dnb = _t8;
  const double d2F_dnb2 = _t8;
  const double d3F_dna3 = _t11;
  const double d3F_dna2_dnb = _t11;
  const double d3F_dna_dnb2 = _t11;
  const double d3F_dnb3 = _t11;
  const double d4F_dna4 = _t12;
  const double d4F_dna3_dnb = _t12;
  const double d4F_dna2_dnb2 = _t12;
  const double d4F_dna_dnb3 = _t12;
  const double d4F_dnb4 = _t12;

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
