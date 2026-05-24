/*
  Generated from python/lda_exc/lda_c_2d_prm.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_2d_prm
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

static inline void beta(const xc_func_type *p, double rs, double *out) {
  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = 3.9274*_t1;

  const double f = _t2/rs;
  const double df_drs = -_t2/(rs * rs);
  const double d2f_drs2 = 7.8548*_t1/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void phi(const xc_func_type *p, double rs, double *out) {
  double _hc0[3];
  beta(p, rs, _hc0);
  const double _t1 = sqrt(M_PI);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _t1 + _t2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.2e1*_t4;
  const double _t7 = ((_hc0[1]) * (_hc0[1]));

  const double f = _hc0[0]/(_hc0[0] + (0.1e1 / 0.2e1)*_t1);
  const double df_drs = _hc0[1]*_t6*(0.1e1 - _t5);
  const double d2f_drs2 = _t6*(0.8e1*_hc0[0]*_t7/(_t3 * _t3) - _hc0[2]*_t5 + _hc0[2] - 0.4e1*_t4*_t7);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void f0(const xc_func_type *p, double rs, double *out) {
  lda_c_2d_prm_params *params = (lda_c_2d_prm_params *)(p->params);
  double _hc0[3];
  phi(p, rs, _hc0);
  double _hc1[3];
  beta(p, rs, _hc1);
  const double _t1 = params->c + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc0[0] - 0.1e1;
  const double _t4 = params->c + 0.2e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = pow(_t1, -0.1e1 / 0.2e1);
  const double _t8 = sqrt(M_PI);
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_t9;
  const double _t12 = pow(_t4, -0.1e1 / 0.2e1);
  const double _t13 = _t12*_t3;
  const double _t14 = pow(_t4, -1.5);
  const double _t15 = _t14*_t8/_hc1[0];
  const double _t16 = ((_hc0[0]) * (_hc0[0]));
  const double _t17 = (0.1e1 / 0.4e1)*_t16;
  const double _t18 = _t3*_t5;
  const double _t19 = _hc0[1]*_t12;
  const double _t20 = _hc1[1]*_t8;
  const double _t21 = _t3*_t7;
  const double _t22 = (0.1e1 / 0.2e1)*_t13;
  const double _t23 = (0.1e1 / 0.2e1)*_t15;
  const double _t24 = _hc0[0]*_t23;
  const double _t25 = _t14/((_hc1[0]) * (_hc1[0]));
  const double _t26 = _t17*_t25;
  const double _t27 = ((_hc0[1]) * (_hc0[1]));
  const double _t28 = _hc0[1]*_t20;
  const double _t29 = _hc1[2]*_t8;

  const double f = _hc0[0]*_t2 + _t10*_t3 + _t11*_t13 + _t15*_t17 + _t3*_t6;
  const double df_drs = _hc0[1]*_t10 + _hc0[1]*_t18 + _hc0[1]*_t2 + _hc0[1]*_t24 + _hc0[1]*_t6 + _t11*_t19 + _t20*_t21 + _t20*_t22 - _t20*_t26;
  const double d2f_drs2 = -_hc0[0]*_t25*_t28 + _hc0[2]*_t10 + _hc0[2]*_t11*_t12 + _hc0[2]*_t18 + _hc0[2]*_t2 + _hc0[2]*_t24 + _hc0[2]*_t6 + _t19*_t20 + _t21*_t29 + _t22*_t29 + _t23*_t27 - _t26*_t29 + 0.2e1*_t27*_t5 + 0.2e1*_t28*_t7 + (0.1e1 / 0.2e1)*((_hc1[1]) * (_hc1[1]))*_t14*_t16*_t8/((_hc1[0]) * (_hc1[0]) * (_hc1[0]));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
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

  double _hc0[3];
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
  double _hc0[3];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];

  const double _t1 = sqrt(M_PI);
  const double _t2 = pow(na, -0.1e1 / 0.2e1);
  double _hc0[3];
  f0(p, _t2/_t1, _hc0);
  const double _t3 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t4 = _hc0[1]*_t1;

  const double zk = _t3;
  const double dF_dna = -0.016208011535042127*_t2*_t4 + _t3;
  const double d2F_dna2 = 0.0081040057675210633*_hc0[2]/(na * na) - 0.0081040057675210633*_t4/pow(na, 0.3e1 / 0.2e1);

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
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[3];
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
  double _hc0[3];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_2d_prm_params *params;

  assert(p->params != NULL);
  params = (lda_c_2d_prm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = sqrt(M_PI);
  const double _t2 = na + nb;
  const double _t3 = pow(_t2, -0.1e1 / 0.2e1);
  double _hc0[3];
  f0(p, _t3/_t1, _hc0);
  const double _t4 = 0.032416023070084253*M_PI*_hc0[0];
  const double _t5 = _hc0[1]*_t1;
  const double _t6 = -0.016208011535042127*_t3*_t5 + _t4;
  const double _t7 = 0.0081040057675210633*_hc0[2]/(_t2 * _t2) - 0.0081040057675210633*_t5/pow(_t2, 0.3e1 / 0.2e1);

  const double zk = _t4;
  const double dF_dna = _t6;
  const double dF_dnb = _t6;
  const double d2F_dna2 = _t7;
  const double d2F_dna_dnb = _t7;
  const double d2F_dnb2 = _t7;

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
