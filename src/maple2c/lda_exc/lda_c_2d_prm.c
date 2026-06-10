/*
  Generated from python/lda_exc/lda_c_2d_prm.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_2d_prm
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

static inline void beta(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 3.9274/sqrt(M_PI);

  const double f = _t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1/(rs * rs);
  out[1] = df_drs;
#endif
}

static inline void phi_m1(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  beta(p, rs, _hc0);
  const double _t1 = sqrt(M_PI);
  const double _t2 = 0.2e1*_hc0[0] + _t1;

  const double f = -_t1/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.2e1*_hc0[1]*_t1/(_t2 * _t2);
  out[1] = df_drs;
#endif
}

static inline void phi(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  phi_m1(p, rs, _hc0);

  const double f = _hc0[0] + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[1] = df_drs;
#endif
}

static inline void f0(const xc_func_type *p, double rs, double *out) {
  lda_c_2d_prm_params *params = (lda_c_2d_prm_params *)(p->params);

  double _hc0[2];
  phi(p, rs, _hc0);
  double _hc1[2];
  phi_m1(p, rs, _hc1);
  double _hc2[2];
  beta(p, rs, _hc2);
  const double _t1 = params->c + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = params->c + 0.2e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = pow(_t1, -0.1e1 / 0.2e1);
  const double _t7 = sqrt(M_PI);
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = (0.1e1 / 0.2e1)/sqrt(_t3);
  const double _t11 = _t10*_t8;
  const double _t12 = pow(_t3, -1.5);
  const double _t13 = _t12*_t7/_hc2[0];
  const double _t14 = (0.1e1 / 0.4e1)*((_hc0[0]) * (_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc1[1]*_hc2[0]*_t7;
#endif

  const double f = _hc0[0]*_t2 + _hc1[0]*_t5 + _hc2[0]*_t11 + _hc2[0]*_t9 + _t13*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_hc0[0]*_hc0[1]*_t13 + _hc0[1]*_hc1[0]*_t4 + _hc0[1]*_t2 + _hc1[1]*_t5 + _hc2[1]*_t11 + _hc2[1]*_t9 + _t10*_t15 + _t15*_t6 - _hc2[1]*_t12*_t14*_t7/((_hc2[0]) * (_hc2[0]));
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  f0(p, 0.1e1/(sqrt(M_PI)*sqrt(na)), _hc0);

  const double zk = 0.032416023070084253*M_PI*_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  const double _t1 = sqrt(M_PI);
  const double _t2 = pow(na, -0.1e1 / 0.2e1);
  double _hc0[2];
  f0(p, _t2/_t1, _hc0);
  const double _t3 = 0.032416023070084253*M_PI*_hc0[0];

  const double zk = _t3;
  const double dF_dna = -0.016208011535042127*_hc0[1]*_t1*_t2 + _t3;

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[2];
  f0(p, 0.1e1/(sqrt(M_PI)*sqrt(na + nb)), _hc0);

  const double zk = 0.032416023070084253*M_PI*_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = sqrt(M_PI);
  const double _t2 = pow(na + nb, -0.1e1 / 0.2e1);
  double _hc0[2];
  f0(p, _t2/_t1, _hc0);
  const double _t3 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t4 = -0.016208011535042127*_hc0[1]*_t1*_t2 + _t3;

  const double zk = _t3;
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
