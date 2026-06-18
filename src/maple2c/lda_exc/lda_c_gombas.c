/*
  Generated from python/lda_exc/lda_c_gombas.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_gombas
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);

  const double zk = -0.031099999999999999*xc_log1p(2.3899999999999997*_t1) - 0.035700000000000003/(0.1e1 + 0.056199999999999993/_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 2.3899999999999997*_t1;
  const double _t3 = 0.1e1 + 0.056199999999999993/_t1;
  const double _t4 = 0.031099999999999999*xc_log1p(_t2) + 0.035700000000000003/_t3;

  const double zk = -_t4;
  const double dF_dna = -_t1*(0.024776333333333327/(_t2 + 0.1e1) + 0.00066878/((_t3 * _t3)*(POW_1_3(na) * POW_1_3(na)))) - _t4;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(na + nb);

  const double zk = -0.031099999999999999*xc_log1p(2.3899999999999997*_t1) - 0.035700000000000003/(0.1e1 + 0.056199999999999993/_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 2.3899999999999997*_t2;
  const double _t4 = 0.1e1 + 0.056199999999999993/_t2;
  const double _t5 = 0.031099999999999999*xc_log1p(_t3) + 0.035700000000000003/_t4;
  const double _t6 = -_t2*(0.024776333333333327/(_t3 + 0.1e1) + 0.00066878/((POW_1_3(_t1) * POW_1_3(_t1))*(_t4 * _t4))) - _t5;

  const double zk = -_t5;
  const double dF_dna = _t6;
  const double dF_dnb = _t6;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
