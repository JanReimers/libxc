/*
  Generated from python/lda_exc/lda_x_1d_exponential.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_1d_exponential
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void x1d_inter(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = xc_E1_scaled(_t1);
  const double _t3 = _t2 - 0.1e1/_t1;
  const double _t4 = _t3*x;

  const double f = _t2;
  const double df_dx = 0.2e1*_t4;
  const double d2f_dx2 = 0.2e1*_t3 + 0.4e1*x*(_t4 + (0.1e1 / (x * x * x)));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void x1d_R(const xc_func_type *p, double rs, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);
  const double _t1 = M_PI*params->beta;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double f = _t2/rs;
  const double df_drs = -_t2/(rs * rs);
  const double d2f_drs2 = _t1/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void x1d_fs(const xc_func_type *p, double rs, double z, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);
  double _hc0[3];
  x1d_R(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = xc_integrate(func1, NULL, 1e-20, _t2);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = xc_integrate(func2, NULL, 1e-20, _t2);
  const double _t6 = _t4*_t5;
  const double _t7 = 0.1e1/(M_PI*params->beta);
  const double _t8 = 0.25*_t7;
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  double _hc1[3];
  x1d_inter(p, _t2, _hc1);
  const double _t9 = _hc1[0]*_t8;

  const double f = -_t8*(_t1*_t3 - _t6);
  const double df_dz = -_t3*_t8;
  const double d2f_dz2 = -_hc0[0]*_t9;
  const double df_drs = -_hc0[1]*_t10*_t5*_t8;
  const double d2f_drs_dz = -_hc0[1]*_t1*_t9;
  const double d2f_drs2 = _t4*_t7*(-0.25*_hc0[2]*_t6 - 0.25*_hc1[0]*(_t1 * _t1)*_t11 + 0.5*_t10*_t11*_t5);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void x1d_f(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[6];
  x1d_fs(p, rs, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[6];
  x1d_fs(p, rs, _hc2[0], _hc3);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / 0.4e1)/rs;
  const double _t3 = _t1 <= p->zeta_threshold || _t1*_t2 <= p->dens_threshold;
  const double _t4 = z - 0.1e1;
  const double _t5 = -_t4 <= p->zeta_threshold || -_t2*_t4 <= p->dens_threshold;

  const double f = my_piecewise3(_t3, 0, _hc1[0]) + my_piecewise3(_t5, 0, _hc3[0]);
  const double df_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[1]);
  const double d2f_dz2 = my_piecewise3(_t3, 0, ((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1]) + my_piecewise3(_t5, 0, ((_hc2[1]) * (_hc2[1]))*_hc3[2] + _hc2[2]*_hc3[1]);
  const double df_drs = my_piecewise3(_t3, 0, _hc1[3]) + my_piecewise3(_t5, 0, _hc3[3]);
  const double d2f_drs_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[4]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[4]);
  const double d2f_drs2 = my_piecewise3(_t3, 0, _hc1[5]) + my_piecewise3(_t5, 0, _hc3[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  double _hc0[6];
  x1d_f(p, (0.1e1 / 0.2e1)/na, 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)/na;
  double _hc0[6];
  x1d_f(p, _t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _hc0[3]*_t1;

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)/na;
  double _hc0[6];
  x1d_f(p, _t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _hc0[3]*_t1;
  const double d2F_dna2 = (0.1e1 / 0.4e1)*_hc0[5]/(na * na * na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / ((na + nb)));
  double _hc0[6];
  x1d_f(p, (0.1e1 / 0.2e1)*_t1, _t1*(na - nb), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / ((na + nb)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = _t1*(na - nb);
  double _hc0[6];
  x1d_f(p, _t2, _t3, _hc0);
  const double _t4 = -_hc0[0] + _hc0[3]*_t2;

  const double zk = _hc0[0];
  const double dF_dna = -_hc0[1]*(_t3 - 0.1e1) - _t4;
  const double dF_dnb = -_hc0[1]*(_t3 + 0.1e1) - _t4;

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / ((na + nb)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = na - nb;
  const double _t4 = _t1*_t3;
  const double _t5 = _t4 - 0.1e1;
  const double _t8 = _t4 + 0.1e1;
  const double _t10 = -_t5;
  const double _t11 = 0.2e1*_t10;
  const double _t14 = (0.1e1 / 0.4e1)*_t1;
  const double _t17 = 0.2e1*_t8;
  double _hc0[6];
  x1d_f(p, _t2, _t4, _hc0);
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = -_hc0[0] + _hc0[3]*_t2;
  const double _t9 = _hc0[1]*_t8;
  const double _t12 = _hc0[5]*_t1;
  const double _t13 = 0.2e1*_hc0[4];
  const double _t15 = _hc0[4]*_t1;
  const double _t16 = _t1*(_t12 + _t13*_t8);
  const double _t18 = _hc0[2]*_t17 + _t15;

  const double zk = _hc0[0];
  const double dF_dna = -_t6 - _t7;
  const double dF_dnb = -_t7 - _t9;
  const double d2F_dna2 = -_t1*(_hc0[1]*_t11 - 0.1e1 / 0.2e1*_t10*(_hc0[2]*_t11 - _t15) + _t14*(-_t12 + _t13*(-_t1*_t3 + 0.1e1)) + 0.2e1*_t6);
  const double d2F_dna_dnb = _t1*(0.2e1*_hc0[1]*_t4 + (0.1e1 / 0.4e1)*_t16 + (0.1e1 / 0.2e1)*_t18*_t5 - _t6 - _t9);
  const double d2F_dnb2 = _t14*(_t16 + _t17*_t18);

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
