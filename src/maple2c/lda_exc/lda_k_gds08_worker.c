/*
  Generated from python/lda_exc/lda_k_gds08_worker.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_gds08_worker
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

static inline void gds08_fs(const xc_func_type *p, double rs, double z, double *out) {
  lda_k_gds08_params *params = (lda_k_gds08_params *)(p->params);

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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.3e1 / 0.2e1*_t1*(0.2e1*_t5 + params->B)/rs;
  out[2] = df_drs;
#endif
}

static inline void gds08_f(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[3];
  gds08_fs(p, rs, _hc0[0], _hc1);
  double _hc2[2];
  z_thr(p, -z, _hc2);
  double _hc3[3];
  gds08_fs(p, rs, _hc2[0], _hc3);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc3[0]) + my_piecewise3(_t3, 0, _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[1]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc3[2]) + my_piecewise3(_t3, 0, _hc1[2]);
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = log(_t1*na);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.1e1 / 0.2e1)*_t1*((_t2 * _t2)*params->C + _t2*params->B + params->A));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = log(_t2*na);
  const double _t4 = (0.1e1 / 0.2e1)*_t2;
  const double _t5 = my_piecewise3(_t1, 0, _t4*((_t3 * _t3)*params->C + _t3*params->B + params->A));

  const double zk = 0.2e1*_t5;
  const double dF_dna = 0.2e1*_t5 + 0.2e1*na*my_piecewise3(_t1, 0, _t4*(0.2e1*_t3*params->C + params->B)/na);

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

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
