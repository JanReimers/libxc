/*
  Generated from python/lda_exc/lda_xc_1d_ehwlrg.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_1d_ehwlrg
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_1d_ehwlrg_params *params = (const lda_xc_1d_ehwlrg_params *)(p->params);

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
  assert(p->params != NULL);
  const lda_xc_1d_ehwlrg_params *params = (const lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];

  const double _t1 = pow(na, params->alpha);
  const double _t2 = (na * na)*params->a3 + na*params->a2 + params->a1;

  const double zk = _t1*_t2;
  const double dF_dna = _t1*(_t2*params->alpha + _t2 + na*(0.2e1*na*params->a3 + params->a2));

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
  const lda_xc_1d_ehwlrg_params *params = (const lda_xc_1d_ehwlrg_params *)(p->params);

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
  assert(p->params != NULL);
  const lda_xc_1d_ehwlrg_params *params = (const lda_xc_1d_ehwlrg_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->alpha);
  const double _t3 = (_t1 * _t1)*params->a3 + _t1*params->a2 + params->a1;
  const double _t4 = _t2*(_t1*(0.2e1*_t1*params->a3 + params->a2) + _t3*params->alpha + _t3);

  const double zk = _t2*_t3;
  const double dF_dna = _t4;
  const double dF_dnb = _t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
