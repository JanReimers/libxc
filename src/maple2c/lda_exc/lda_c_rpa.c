/*
  Generated from python/lda_exc/lda_c_rpa.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_rpa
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

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = log((0.1e1 / 0.2e1)*_t1);

  const double zk = (0.1e1 / 0.4e1)*_t1*(0.017999999999999999*_t2 - 0.035999999999999997) + 0.031099999999999999*_t2 - 0.048000000000000001;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = log((0.1e1 / 0.2e1)*_t5);
  const double _t7 = 0.017999999999999999*_t6 - 0.035999999999999997;
  const double _t8 = _t4/(na * POW_1_3(na));

  const double zk = (0.1e1 / 0.4e1)*_t5*_t7 + 0.031099999999999999*_t6 - 0.048000000000000001;
  const double dF_dna = (0.1e1 / 0.4e1)*_t1*_t2*_t3*_t7 + 0.031099999999999996*_t6 - 0.1e1 / 0.12e2*na*(_t7*_t8 + 0.017999999999999999*_t8 + 0.1244/na) - 0.048000000000000001;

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

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na + nb));
  const double _t2 = log((0.1e1 / 0.2e1)*_t1);

  const double zk = (0.1e1 / 0.4e1)*_t1*(0.017999999999999999*_t2 - 0.035999999999999997) + 0.031099999999999999*_t2 - 0.048000000000000001;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = log((0.1e1 / 0.2e1)*_t6);
  const double _t8 = 0.017999999999999999*_t7 - 0.035999999999999997;
  const double _t9 = _t5/(_t1 * POW_1_3(_t1));
  const double _t10 = -0.1e1 / 0.12e2*_t1*(_t8*_t9 + 0.017999999999999999*_t9 + 0.1244/_t1) + (0.1e1 / 0.4e1)*_t2*_t3*_t4*_t8 + 0.031099999999999996*_t7 - 0.048000000000000001;

  const double zk = (0.1e1 / 0.4e1)*_t6*_t8 + 0.031099999999999999*_t7 - 0.048000000000000001;
  const double dF_dna = _t10;
  const double dF_dnb = _t10;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
