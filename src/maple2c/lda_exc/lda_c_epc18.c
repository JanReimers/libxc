/*
  Generated from python/lda_exc/lda_c_epc18.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_epc18
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
}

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

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void epc18_beta(const xc_func_type *p, double rho_e, double rho_p, double *out) {


  const double f = POW_1_3(rho_e) + POW_1_3(rho_p);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drho_p = (0.1e1 / 0.3e1)/(POW_1_3(rho_p) * POW_1_3(rho_p));
  out[1] = df_drho_p;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drho_e = (0.1e1 / 0.3e1)/(POW_1_3(rho_e) * POW_1_3(rho_e));
  out[2] = df_drho_e;
#endif
}

static inline void epc18_E(const xc_func_type *p, double rho_e, double rho_p, double *out) {
  lda_c_epc18_params *params = (lda_c_epc18_params *)(p->params);

  double _hc0[3];
  epc18_beta(p, rho_e, rho_p, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / ((pow(_hc0[0], 0.6e1)*params->c - _t1*params->b + params->a)));
  const double _t3 = _t2*rho_e;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2*rho_p;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.3e1*((_hc0[0]) * (_hc0[0]))*(0.2e1*_t1*params->c - params->b);
#endif

  const double f = -_t3*rho_p;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drho_p = _t3*(_hc0[1]*_t4*_t5 - 0.1e1);
  out[1] = df_drho_p;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drho_e = _t4*(_hc0[2]*_t3*_t5 - 0.1e1);
  out[2] = df_drho_e;
#endif
}

static inline void f_epc18(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  z_thr(p, zeta, _hc0);
  double _hc1[2];
  z_thr(p, -zeta, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (rs * rs * rs);
  const double _t3 = (0.3e1 / 0.8e1)/(M_PI*_t2);
  const double _t4 = _hc1[0] + 0.1e1;
  const double _t5 = -_t3*(zeta - 0.1e1) <= p->dens_threshold && _t3*(zeta + 0.1e1) <= p->dens_threshold;
  double _hc2[3];
  epc18_E(p, _t1*_t3, _t3*_t4, _hc2);
  const double _t6 = M_PI*_hc2[0];

  const double f = my_piecewise3(_t5, 0, (0.4e1 / 0.3e1)*_t2*_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = my_piecewise3(_t5, 0, (0.1e1 / 0.2e1)*(_hc0[1]*_hc2[2] - _hc1[1]*_hc2[1]));
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t5, 0, 0.4e1*_t6*(rs * rs) - 0.3e1 / 0.2e1*(_hc2[1]*_t4 + _hc2[2]*_t1)/rs);
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*na*(_hc0[0] + 0.1e1);
  double _hc1[3];
  epc18_E(p, _t1, _t1, _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]/na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)*_t1*na;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (na));
  double _hc1[3];
  epc18_E(p, _t2, _t2, _hc1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = my_piecewise3(_t3, 0, _t5);

  const double zk = _t6;
  const double dF_dna = _t6 + na*my_piecewise3(_t3, 0, _t4*((0.1e1 / 0.2e1)*_t1*(_hc1[1] + _hc1[2]) - _t5));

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, -_t3, _hc1);
  double _hc2[3];
  epc18_E(p, _t4*(_hc0[0] + 0.1e1), _t4*(_hc1[0] + 0.1e1), _hc2);

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold, 0, _hc2[0]*_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t5 = (0.1e1 / 0.2e1)*_t1;
  const double _t7 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t11 = _t3 - 0.1e1;
  const double _t14 = _t3 + 0.1e1;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  double _hc2[3];
  epc18_E(p, _t4*_t5, _t5*_t6, _hc2);
  const double _t8 = _hc2[0]*_t2;
  const double _t9 = my_piecewise3(_t7, 0, _t8);
  const double _t10 = -_t8;
  const double _t12 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t13 = (0.1e1 / 0.2e1)*_hc2[2];

  const double zk = _t9;
  const double dF_dna = _t1*my_piecewise3(_t7, 0, _t2*(_t10 + _t12*(_hc1[1]*_t11 + _t6) + _t13*(-_hc0[1]*_t11 + _t4))) + _t9;
  const double dF_dnb = _t1*my_piecewise3(_t7, 0, _t2*(_t10 + _t12*(_hc1[1]*_t14 + _t6) + _t13*(-_hc0[1]*_t14 + _t4))) + _t9;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
