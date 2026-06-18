/*
  Generated from python/lda_exc/lda_x_2d.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_2d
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


  const double zk = -0.4e1 / 0.3e1*M_SQRT2*sqrt(na)/sqrt(M_PI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_SQRT2*sqrt(na)/sqrt(M_PI);

  const double zk = -0.4e1 / 0.3e1*_t1;
  const double dF_dna = -0.2e1*_t1;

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

  const double _t1 = M_SQRT2;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t6 = 0.2e1*_t1/pow(_t2, 0.3e1 / 0.2e1);

  const double zk = -0.2e1 / 0.3e1*_t1*sqrt(_t2)*(my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*pow(na, 0.3e1 / 0.2e1)) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*pow(nb, 0.3e1 / 0.2e1)))/sqrt(M_PI);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = -_t2*(_t3 - 0.2e1*na) <= 0;
  const double _t5 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t6 = M_SQRT2;
  const double _t7 = _t6*pow(na, 0.3e1 / 0.2e1);
  const double _t8 = pow(_t1, -0.3e1 / 0.2e1);
  const double _t9 = 0.2e1*_t8;
  const double _t10 = -_t2*(_t3 - 0.2e1*nb) <= 0;
  const double _t11 = _t6*pow(nb, 0.3e1 / 0.2e1);
  const double _t12 = my_piecewise3(_t10, _t5, _t11*_t9) + my_piecewise3(_t4, _t5, _t7*_t9);
  const double _t13 = sqrt(_t1)*_t6/sqrt(M_PI);
  const double _t14 = 0.3e1/pow(_t1, 0.5e1 / 0.2e1);
  const double _t15 = 0.3e1*_t6*_t8;
  const double _t16 = (0.2e1 / 0.3e1)*_t1;

  const double zk = -0.2e1 / 0.3e1*_t12*_t13;
  const double dF_dna = -_t13*(_t12 + _t16*(my_piecewise3(_t10, 0, -_t11*_t14) + my_piecewise3(_t4, 0, _t15*sqrt(na)*(-_t2*na + 0.1e1))));
  const double dF_dnb = -_t13*(_t12 + _t16*(my_piecewise3(_t10, 0, _t15*sqrt(nb)*(-_t2*nb + 0.1e1)) + my_piecewise3(_t4, 0, -_t14*_t7)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
