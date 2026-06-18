/*
  Generated from python/lda_exc/lda_c_1d_css.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_1d_css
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
  const lda_c_1d_css_params *params = (const lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double zk = -0.1e1 / 0.4e1*_t1*(_t1*params->para[4] + 0.2e1)*xc_log1p(_t2*params->para[7] + pow(_t2, params->para[9])*params->para[8])/(_t1*params->para[1] + 0.2e1*pow(_t2, params->para[5])*params->para[2] + 0.2e1*pow(_t2, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_1d_css_params *params = (const lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[1];
  const double _t3 = (0.1e1 / 0.2e1)*_t1;
  const double _t4 = 0.2e1*pow(_t3, params->para[5])*params->para[2];
  const double _t5 = 0.2e1*pow(_t3, params->para[6])*params->para[3];
  const double _t6 = (0.1e1 / ((_t2 + _t4 + _t5 + 0.2e1*params->para[0])));
  const double _t7 = _t1*params->para[4];
  const double _t8 = _t7 + 0.2e1;
  const double _t9 = pow(_t3, params->para[9])*params->para[8];
  const double _t10 = xc_log1p(_t3*params->para[7] + _t9);
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t6;
  const double _t13 = (0.1e1 / 0.4e1)*_t1;
  const double _t14 = _t1*params->para[7];
  const double _t15 = 0.2e1*_t9;

  const double zk = -_t12*_t13;
  const double dF_dna = _t13*_t6*(0.2e1*_t10*(_t7 + 0.1e1) - _t11 - _t12*(_t2 + _t4*params->para[5] + _t5*params->para[6]) + _t8*(_t14 + _t15*params->para[9])/(_t14 + _t15 + 0.2e1));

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
  const lda_c_1d_css_params *params = (const lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (_t2*params->para[4] + 0.2e1)*xc_log1p(_t3*params->para[7] + pow(_t3, params->para[9])*params->para[8])/(_t2*params->para[1] + 0.2e1*pow(_t3, params->para[5])*params->para[2] + 0.2e1*pow(_t3, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  const double zk = -0.1e1 / 0.4e1*_t2*(_t4 + (-_t4 + (_t2*params->ferro[4] + 0.2e1)*xc_log1p(_t3*params->ferro[7] + pow(_t3, params->ferro[9])*params->ferro[8])/(_t2*params->ferro[1] + 0.2e1*pow(_t3, params->ferro[5])*params->ferro[2] + 0.2e1*pow(_t3, params->ferro[6])*params->ferro[3] + 0.2e1*params->ferro[0]))*((na - nb) * (na - nb))/(_t1 * _t1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_1d_css_params *params = (const lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = _t2*params->para[1];
  const double _t6 = (0.1e1 / 0.2e1)*_t2;
  const double _t7 = 0.2e1*pow(_t6, params->para[5])*params->para[2];
  const double _t8 = 0.2e1*pow(_t6, params->para[6])*params->para[3];
  const double _t9 = _t5 + _t7 + _t8 + 0.2e1*params->para[0];
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = pow(_t6, params->para[9])*params->para[8];
  const double _t12 = xc_log1p(_t11 + _t6*params->para[7]);
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t4;
  const double _t15 = _t2*params->ferro[4];
  const double _t16 = _t15 + 0.2e1;
  const double _t17 = _t2*params->ferro[1];
  const double _t18 = 0.2e1*pow(_t6, params->ferro[5])*params->ferro[2];
  const double _t19 = 0.2e1*pow(_t6, params->ferro[6])*params->ferro[3];
  const double _t20 = _t17 + _t18 + _t19 + 0.2e1*params->ferro[0];
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = pow(_t6, params->ferro[9])*params->ferro[8];
  const double _t23 = xc_log1p(_t22 + _t6*params->ferro[7]);
  const double _t24 = _t21*_t23;
  const double _t25 = -_t14;
  const double _t26 = _t16*_t24 + _t25;
  const double _t27 = na - nb;
  const double _t28 = (_t27 * _t27)/(_t1 * _t1);
  const double _t29 = _t26*_t28;
  const double _t30 = (0.1e1 / 0.4e1)*_t2;
  const double _t31 = 0.2e1*_t2*_t26*_t27;
  const double _t32 = 0.2e1*_t13*(_t3 + 0.1e1);
  const double _t33 = _t2*params->ferro[7];
  const double _t34 = 0.2e1*_t22;
  const double _t35 = _t2*params->para[7];
  const double _t36 = 0.2e1*_t11;
  const double _t37 = _t10*_t4*(_t35 + _t36*params->para[9])/(_t35 + _t36 + 0.2e1);
  const double _t38 = _t12*_t4*(_t5 + _t7*params->para[5] + _t8*params->para[6])/(_t9 * _t9);
  const double _t39 = _t25 + _t28*(_t16*_t21*(_t33 + _t34*params->ferro[9])/(_t33 + _t34 + 0.2e1) - _t16*_t23*(_t17 + _t18*params->ferro[5] + _t19*params->ferro[6])/(_t20 * _t20) + 0.2e1*_t24*(_t15 + 0.1e1) - _t32 - _t37 + _t38) + _t29 + _t32 + _t37 - _t38;

  const double zk = -_t30*(_t14 + _t29);
  const double dF_dna = _t30*(-_t31 + _t39);
  const double dF_dnb = _t30*(_t31 + _t39);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
