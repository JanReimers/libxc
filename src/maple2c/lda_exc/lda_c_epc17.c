/*
  Generated from python/lda_exc/lda_c_epc17.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_epc17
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

static inline void epc17_E(const xc_func_type *p, double rho_ep, double *out) {
  const lda_c_epc17_params *params = (const lda_c_epc17_params *)(p->params);

  const double _t1 = sqrt(rho_ep);
  const double _t2 = (0.1e1 / ((-_t1*params->b + params->a + params->c*rho_ep)));
  const double _t3 = _t2*rho_ep;

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drho_ep = -_t2*((0.1e1 / 0.2e1)*_t3*(-0.2e1*params->c + params->b/_t1) + 0.1e1);
  out[1] = df_drho_ep;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_epc17_params *params = (const lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  epc17_E(p, (0.1e1 / 0.4e1)*(na * na), _hc0);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]/na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_epc17_params *params = (const lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (na * na);
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[2];
  epc17_E(p, (0.1e1 / 0.4e1)*_t1, _hc0);
  const double _t3 = my_piecewise3(_t2, 0, _hc0[0]/na);

  const double zk = _t3;
  const double dF_dna = _t3 + na*my_piecewise3(_t2, 0, -_hc0[0]/_t1 + (0.1e1 / 0.2e1)*_hc0[1]);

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
  const lda_c_epc17_params *params = (const lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, -_t3, _hc1);
  double _hc2[2];
  epc17_E(p, (0.1e1 / 0.4e1)*(_t1 * _t1)*(_hc0[0] + 0.1e1)*(_hc1[0] + 0.1e1), _hc2);

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold, 0, _hc2[0]*_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_epc17_params *params = (const lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (_t1 * _t1);
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t12 = _t3 - 0.1e1;
  const double _t15 = _t3 + 0.1e1;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, -_t3, _hc1);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t11 = 0.2e1*_t7;
  const double _t13 = _hc1[1]*_t5;
  const double _t14 = _hc0[1]*_t6;
  double _hc2[2];
  epc17_E(p, (0.1e1 / 0.4e1)*_t4*_t7, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc2[0]*_t2);
  const double _t10 = _hc2[0]/_t4;

  const double zk = _t9;
  const double dF_dna = _t1*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*(_t11 + _t12*_t13 - _t12*_t14) - _t10) + _t9;
  const double dF_dnb = _t1*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*(_t11 + _t13*_t15 - _t14*_t15) - _t10) + _t9;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
