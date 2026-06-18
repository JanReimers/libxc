/*
  Generated from python/lda_exc/lda_k_gds08_worker.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_gds08_worker
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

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

static inline void gds08_fs(const xc_func_type *p, double rs, double z, double *out) {
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double _t1 = z + 0.1e1;
  const double _t2 = log((0.3e1 / 0.4e1)*_t1/(M_PI*(rs * rs * rs)));
  const double _t3 = _t2*params->B;
  const double _t4 = (_t2 * _t2)*params->C;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t2*params->C;
#endif

  const double f = (0.1e1 / 0.2e1)*_t1*(_t3 + _t4 + params->A);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_t3 + (0.1e1 / 0.2e1)*_t4 + _t5 + (0.1e1 / 0.2e1)*params->A + (0.1e1 / 0.2e1)*params->B;
  out[1] = df_dz;
  const double df_drs = -0.3e1 / 0.2e1*_t1*(0.2e1*_t5 + params->B)/rs;
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  const double _t1 = log(na);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.1e1 / 0.2e1)*(_t1 * _t1)*params->C + (0.1e1 / 0.2e1)*_t1*params->B + (0.1e1 / 0.2e1)*params->A);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = log(na);
  const double _t3 = my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*(_t2 * _t2)*params->C + (0.1e1 / 0.2e1)*_t2*params->B + (0.1e1 / 0.2e1)*params->A);

  const double zk = 0.2e1*_t3;
  const double dF_dna = 0.2e1*_t3 + 0.2e1*na*my_piecewise3(_t1, 0, (_t2*params->C + (0.1e1 / 0.2e1)*params->B)/na);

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
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = log(_t2*_t4);
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = log(_t2*_t6);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, (0.1e1 / 0.2e1)*_t6*((_t7 * _t7)*params->C + _t7*params->B + params->A)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, (0.1e1 / 0.2e1)*_t4*((_t5 * _t5)*params->C + _t5*params->B + params->A));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t9 = -_t1 - p->dens_threshold <= 0;
  const double _t14 = 0.2e1*params->C;
  const double _t16 = _t4 - 0.1e1;
  const double _t18 = (0.1e1 / 0.2e1)*_t3;
  const double _t21 = _t4 + 0.1e1;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  z_thr(p, -_t4, _hc1);
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = log(_t2*_t6);
  const double _t8 = (_t7 * _t7)*params->C + _t7*params->B + params->A;
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t11 = log(_t10*_t2);
  const double _t12 = (_t11 * _t11)*params->C + _t11*params->B + params->A;
  const double _t13 = my_piecewise3(_t5, 0, (0.1e1 / 0.2e1)*_t6*_t8) + my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t10*_t12);
  const double _t15 = _t11*_t14 + params->B;
  const double _t17 = _hc1[1]*_t16;
  const double _t19 = _t14*_t7 + params->B;
  const double _t20 = _hc0[1]*_t16;
  const double _t22 = _hc1[1]*_t21;
  const double _t23 = _hc0[1]*_t21;

  const double zk = _t13;
  const double dF_dna = _t13 + _t2*(my_piecewise3(_t5, 0, _t18*(_t19*(-_t20 + _t6) - _t20*_t8)) + my_piecewise3(_t9, 0, _t18*(_t12*_t17 + _t15*(_t10 + _t17))));
  const double dF_dnb = _t13 + _t2*(my_piecewise3(_t5, 0, _t18*(_t19*(-_t23 + _t6) - _t23*_t8)) + my_piecewise3(_t9, 0, _t18*(_t12*_t22 + _t15*(_t10 + _t22))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
