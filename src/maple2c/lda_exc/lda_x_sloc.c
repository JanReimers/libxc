/*
  Generated from python/lda_exc/lda_x_sloc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_sloc
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void f_sloc(const xc_func_type *p, double rs, double z, double *out) {
  lda_x_sloc_params *params = (lda_x_sloc_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = params->b + 0.1e1;
  const double _t4 = pow(p->zeta_threshold, _t3);
  const double _t5 = pow(_t1, _t3);
  const double _t6 = z - 0.1e1;
  const double _t7 = -_t6;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = pow(_t7, _t3);
  const double _t10 = my_piecewise3(_t2, _t4, _t5) + my_piecewise3(_t8, _t4, _t9);
  const double _t11 = (0.1e1 / (rs * rs * rs));
  const double _t12 = params->a*pow((0.3e1 / 0.4e1)*_t11/M_PI, params->b)/_t3;
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = _t3*_t5;
  const double _t15 = _t3*_t9;
  const double _t16 = my_piecewise3(_t2, 0, _t14/_t1) + my_piecewise3(_t8, 0, _t15/_t6);
  const double _t17 = my_piecewise3(_t2, 0, _t14*params->b/(_t1 * _t1)) + my_piecewise3(_t8, 0, _t15*params->b/(_t6 * _t6));
  const double _t18 = (_t3 * _t3);
  const double _t19 = 0.3e1*params->b;
  const double _t20 = _t19 + 0.1e1;
  const double _t21 = _t18 - _t20;
  const double _t22 = my_piecewise3(_t2, 0, _t14*_t21/(_t1 * _t1 * _t1)) + my_piecewise3(_t8, 0, _t15*_t21/(_t6 * _t6 * _t6));
  const double _t23 = -0.6e1*_t18 + (_t3 * _t3 * _t3) + 0.11e2*params->b + 0.5e1;
  const double _t24 = _t10*_t12;
  const double _t25 = (0.3e1 / 0.2e1)*params->b;
  const double _t26 = _t25/rs;
  const double _t27 = _t12*_t26;
  const double _t28 = _t20*_t25/(rs * rs);
  const double _t29 = _t12*_t28;
  const double _t30 = ((params->b) * (params->b));
  const double _t31 = _t11*_t19*((0.9e1 / 0.2e1)*_t30 + (0.9e1 / 0.2e1)*params->b + 0.1e1);

  const double f = -_t10*_t13;
  const double df_dz = -_t13*_t16;
  const double d2f_dz2 = -_t13*_t17;
  const double d3f_dz3 = -_t13*_t22;
  const double d4f_dz4 = -_t13*(my_piecewise3(_t2, 0, _t14*_t23/(_t1 * _t1 * _t1 * _t1)) + my_piecewise3(_t8, 0, _t15*_t23/(_t6 * _t6 * _t6 * _t6)));
  const double df_drs = _t24*_t26;
  const double d2f_drs_dz = _t16*_t27;
  const double d3f_drs_dz2 = _t17*_t27;
  const double d4f_drs_dz3 = _t22*_t27;
  const double d2f_drs2 = -_t24*_t28;
  const double d3f_drs2_dz = -_t16*_t29;
  const double d4f_drs2_dz2 = -_t17*_t29;
  const double d3f_drs3 = _t24*_t31;
  const double d4f_drs3_dz = _t12*_t16*_t31;
  const double d4f_drs4 = -0.9e1*_t24*params->b*(0.9e1*_t30 + (0.9e1 / 0.2e1)*((params->b) * (params->b) * (params->b)) + (0.11e2 / 0.2e1)*params->b + 0.1e1)/(rs * rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->b + 0.1e1;

  const double zk = -pow(na, params->b)*params->a*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, _t1), 0.1e1)/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->b + 0.1e1;
  const double _t2 = pow(na, params->b)*params->a*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, _t1), 0.1e1);

  const double zk = -_t2/_t1;
  const double dF_dna = -_t2;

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
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->b + 0.1e1;
  const double _t2 = params->a*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, _t1), 0.1e1);
  const double _t3 = _t2*pow(na, params->b);

  const double zk = -_t3/_t1;
  const double dF_dna = -_t3;
  const double d2F_dna2 = -_t2*pow(na, params->b - 0.1e1)*params->b;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->b + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = params->a*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, _t1), 0.1e1);
  const double _t4 = _t3*pow(na, params->b);
  const double _t5 = _t3*params->b;

  const double zk = -_t2*_t4;
  const double dF_dna = -_t4;
  const double d2F_dna2 = -_t5*pow(na, params->b - 0.1e1);
  const double d3F_dna3 = _t2*_t5*pow(na, params->b - 0.2e1)*(0.1e1 - ((params->b) * (params->b)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = params->b + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = params->a*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, _t1), 0.1e1);
  const double _t4 = _t3*pow(na, params->b);
  const double _t5 = _t3*params->b;
  const double _t6 = ((params->b) * (params->b));
  const double _t7 = _t2*_t5;

  const double zk = -_t2*_t4;
  const double dF_dna = -_t4;
  const double d2F_dna2 = -_t5*pow(na, params->b - 0.1e1);
  const double d3F_dna3 = _t7*pow(na, params->b - 0.2e1)*(0.1e1 - _t6);
  const double d4F_dna4 = _t7*pow(na, params->b - 0.3e1)*(0.2e1*_t6 - ((params->b) * (params->b) * (params->b)) + params->b - 0.2e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = params->b + 0.1e1;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = 0.2e1*na;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = pow(p->zeta_threshold, _t2);
  const double _t7 = 0.2e1*nb;

  const double zk = -0.1e1 / 0.2e1*pow(_t1, params->b)*params->a*(my_piecewise3(-_t3*(-_t4 + _t5) <= 0, _t6, pow(_t3*_t4, _t2)) + my_piecewise3(-_t3*(_t5 - _t7) <= 0, _t6, pow(_t3*_t7, _t2)))/_t2;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = params->b + 0.1e1;
  const double _t7 = pow(p->zeta_threshold, _t6);
  const double _t8 = pow(_t2*_t3, _t6);
  const double _t9 = 0.2e1*nb;
  const double _t10 = -_t2*(_t4 - _t9) <= 0;
  const double _t11 = pow(_t2*_t9, _t6);
  const double _t12 = pow(_t1, params->b)*(my_piecewise3(_t10, _t7, _t11) + my_piecewise3(_t5, _t7, _t8));
  const double _t13 = (0.1e1 / 0.2e1)*params->a/_t6;
  const double _t14 = pow(_t1, _t6);
  const double _t15 = _t2*_t6;
  const double _t16 = _t12*params->b + _t12;

  const double zk = -_t12*_t13;
  const double dF_dna = -_t13*(_t14*(my_piecewise3(_t10, 0, -_t11*_t15) + my_piecewise3(_t5, 0, -_t6*_t8*(_t2*na - 0.1e1)/na)) + _t16);
  const double dF_dnb = -_t13*(_t14*(my_piecewise3(_t10, 0, -_t11*_t6*(_t2*nb - 0.1e1)/nb) + my_piecewise3(_t5, 0, -_t15*_t8)) + _t16);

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
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->b);
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = 0.2e1*na;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = -_t3*(-_t4 + _t5) <= 0;
  const double _t7 = params->b + 0.1e1;
  const double _t8 = pow(p->zeta_threshold, _t7);
  const double _t9 = pow(_t3*_t4, _t7);
  const double _t10 = 0.2e1*nb;
  const double _t11 = -_t3*(-_t10 + _t5) <= 0;
  const double _t12 = pow(_t10*_t3, _t7);
  const double _t13 = my_piecewise3(_t11, _t8, _t12) + my_piecewise3(_t6, _t8, _t9);
  const double _t14 = _t13*_t2;
  const double _t15 = params->a/_t7;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = pow(_t1, _t7);
  const double _t18 = _t3*_t7;
  const double _t19 = _t12*_t18;
  const double _t20 = (0.1e1 / (na));
  const double _t21 = _t3*na;
  const double _t22 = _t7*(_t21 - 0.1e1);
  const double _t23 = _t20*_t22;
  const double _t24 = _t23*_t9;
  const double _t25 = my_piecewise3(_t11, 0, -_t19) + my_piecewise3(_t6, 0, -_t24);
  const double _t26 = _t14*params->b + _t14;
  const double _t27 = _t18*_t9;
  const double _t28 = (0.1e1 / (nb));
  const double _t29 = _t28*_t7*(_t3*nb - 0.1e1);
  const double _t30 = _t12*_t29;
  const double _t31 = my_piecewise3(_t11, 0, -_t30) + my_piecewise3(_t6, 0, -_t27);
  const double _t32 = _t7*(params->b + 0.2e1)/(_t1 * _t1);
  const double _t33 = (0.1e1 / 0.2e1)*_t17;
  const double _t34 = pow(_t1, params->b - 0.1e1)*_t13;
  const double _t35 = _t34*((params->b) * (params->b));
  const double _t36 = _t34*params->b;
  const double _t37 = (0.1e1 / 0.2e1)*_t35 + (0.1e1 / 0.2e1)*_t36;
  const double _t38 = _t2*_t25;
  const double _t39 = _t38*params->b + _t38;
  const double _t40 = _t29 + _t3;
  const double _t41 = _t2*_t31;
  const double _t42 = _t41*params->b + _t41;

  const double zk = -_t14*_t16;
  const double dF_dna = -_t16*(_t17*_t25 + _t26);
  const double dF_dnb = -_t16*(_t17*_t31 + _t26);
  const double d2F_dna2 = -_t15*(_t33*(my_piecewise3(_t11, 0, _t12*_t32) + my_piecewise3(_t6, 0, _t24*(_t20 + _t23 + _t3))) + _t37 + _t39);
  const double d2F_dna_dnb = -_t16*(_t17*(my_piecewise3(_t11, 0, _t19*_t40) + my_piecewise3(_t6, 0, _t20*_t27*(_t21 + _t22))) + _t35 + _t36 + _t39 + _t42);
  const double d2F_dnb2 = -_t15*(_t33*(my_piecewise3(_t11, 0, _t30*(_t28 + _t40)) + my_piecewise3(_t6, 0, _t32*_t9)) + _t37 + _t42);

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->b);
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = 0.2e1*na;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = -_t3*(-_t4 + _t5) <= 0;
  const double _t7 = params->b + 0.1e1;
  const double _t8 = pow(p->zeta_threshold, _t7);
  const double _t9 = _t3*_t4;
  const double _t10 = pow(_t9, _t7);
  const double _t11 = 0.2e1*nb;
  const double _t12 = -_t3*(-_t11 + _t5) <= 0;
  const double _t13 = pow(_t11*_t3, _t7);
  const double _t14 = my_piecewise3(_t12, _t8, _t13) + my_piecewise3(_t6, _t8, _t10);
  const double _t15 = _t14*_t2;
  const double _t16 = params->a/_t7;
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = pow(_t1, _t7);
  const double _t19 = _t3*_t7;
  const double _t20 = _t13*_t19;
  const double _t21 = (0.1e1 / (na));
  const double _t22 = _t3*na;
  const double _t23 = _t22 - 0.1e1;
  const double _t24 = _t23*_t7;
  const double _t25 = _t21*_t24;
  const double _t26 = _t10*_t25;
  const double _t27 = my_piecewise3(_t12, 0, -_t20) + my_piecewise3(_t6, 0, -_t26);
  const double _t28 = _t15*params->b + _t15;
  const double _t29 = _t10*_t19;
  const double _t30 = _t3*nb - 0.1e1;
  const double _t31 = (0.1e1 / (nb));
  const double _t32 = _t30*_t31*_t7;
  const double _t33 = _t13*_t32;
  const double _t34 = my_piecewise3(_t12, 0, -_t33) + my_piecewise3(_t6, 0, -_t29);
  const double _t35 = _t13*_t7;
  const double _t36 = (0.1e1 / (_t1 * _t1));
  const double _t37 = _t36*(params->b + 0.2e1);
  const double _t38 = my_piecewise3(_t12, 0, _t35*_t37) + my_piecewise3(_t6, 0, _t26*(_t21 + _t25 + _t3));
  const double _t39 = (0.1e1 / 0.2e1)*_t18;
  const double _t40 = ((params->b) * (params->b));
  const double _t41 = pow(_t1, params->b - 0.1e1);
  const double _t42 = _t14*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = _t42*params->b;
  const double _t45 = (0.1e1 / 0.2e1)*_t43 + (0.1e1 / 0.2e1)*_t44;
  const double _t46 = _t2*_t27;
  const double _t47 = _t46*params->b + _t46;
  const double _t48 = _t3 + _t32;
  const double _t49 = _t21*_t29;
  const double _t50 = my_piecewise3(_t12, 0, _t20*_t48) + my_piecewise3(_t6, 0, _t49*(_t22 + _t24));
  const double _t51 = _t2*_t34;
  const double _t52 = _t51*params->b + _t51;
  const double _t53 = _t10*_t7;
  const double _t54 = my_piecewise3(_t12, 0, _t33*(_t31 + _t48)) + my_piecewise3(_t6, 0, _t37*_t53);
  const double _t55 = 0.3e1*params->b;
  const double _t56 = (_t7 * _t7);
  const double _t57 = (_t55 + _t56 + 0.5e1)/(_t1 * _t1 * _t1);
  const double _t58 = (0.1e1 / (na * na));
  const double _t59 = 0.2e1*_t36;
  const double _t60 = 0.2e1*_t3;
  const double _t61 = (_t23 * _t23);
  const double _t62 = _t56*_t61;
  const double _t63 = _t2*_t38;
  const double _t64 = _t27*_t41;
  const double _t65 = _t40*_t64;
  const double _t66 = pow(_t1, params->b - 0.2e1);
  const double _t67 = _t14*_t66*((params->b) * (params->b) * (params->b));
  const double _t68 = -_t14*_t66*params->b + _t67;
  const double _t69 = -_t30;
  const double _t70 = _t9 - 0.1e1;
  const double _t71 = _t21*_t70;
  const double _t72 = (0.1e1 / 0.2e1)*_t63;
  const double _t73 = _t64*params->b;
  const double _t74 = _t34*_t41;
  const double _t75 = _t40*_t74;
  const double _t76 = _t74*params->b;
  const double _t77 = _t2*_t50;
  const double _t78 = -0.1e1 / 0.2e1*_t14*_t66*params->b + (0.1e1 / 0.2e1)*_t67 + _t77*params->b + _t77;
  const double _t79 = (0.1e1 / (nb * nb));
  const double _t80 = _t56*_t79;
  const double _t81 = _t2*_t54;
  const double _t82 = (0.1e1 / 0.2e1)*_t81;
  const double _t83 = 0.3e1*_t30;

  const double zk = -_t15*_t17;
  const double dF_dna = -_t17*(_t18*_t27 + _t28);
  const double dF_dnb = -_t17*(_t18*_t34 + _t28);
  const double d2F_dna2 = -_t16*(_t38*_t39 + _t45 + _t47);
  const double d2F_dna_dnb = -_t17*(_t18*_t50 + _t43 + _t44 + _t47 + _t52);
  const double d2F_dnb2 = -_t16*(_t39*_t54 + _t45 + _t52);
  const double d3F_dna3 = _t17*(-_t18*(my_piecewise3(_t12, 0, -_t35*_t57) + my_piecewise3(_t6, 0, _t26*(-_t21*_t60 - 0.3e1*_t24*_t58 - 0.3e1*_t25*_t3 - _t58*_t62 - 0.2e1*_t58 - _t59))) - _t55*_t63 - _t55*_t64 - 0.3e1*_t63 - 0.3e1*_t65 - _t68);
  const double d3F_dna2_dnb = _t16*(-_t39*(my_piecewise3(_t12, 0, _t35*_t36*(_t31*_t56*_t69 + _t31*_t69*_t7 - _t60*_t7 - _t60)) + my_piecewise3(_t6, 0, _t49*(_t21*_t23 + 0.2e1*_t21*_t61*_t7 - _t21*_t62 + 0.2e1*_t23*_t3 - _t24*_t3 - 0.2e1*_t24*_t71 - _t25 + _t3*_t70 - _t60*(0.3e1*_t22 - 0.2e1) - _t71))) - _t65 - _t72*params->b - _t72 - _t73 - 0.1e1 / 0.2e1*_t75 - 0.1e1 / 0.2e1*_t76 - _t78);
  const double d3F_dna_dnb2 = _t16*(-_t39*(my_piecewise3(_t12, 0, _t20*(_t3*_t31*_t69*_t7 - _t32*_t60 - _t59 - (_t69 * _t69)*_t80 + _t69*_t7*_t79)) + my_piecewise3(_t6, 0, _t21*_t36*_t53*(-_t23*_t56 + _t23*_t7 - 0.2e1*_t7*_t70 - _t9))) - 0.1e1 / 0.2e1*_t65 - 0.1e1 / 0.2e1*_t73 - _t75 - _t76 - _t78 - _t82*params->b - _t82);
  const double d3F_dnb3 = _t17*(-_t18*(my_piecewise3(_t12, 0, _t33*(-_t19*_t31*_t83 - (_t30 * _t30)*_t80 - _t31*_t60 - _t59 - _t7*_t79*_t83 - 0.2e1*_t79)) + my_piecewise3(_t6, 0, -_t53*_t57)) - _t55*_t74 - _t55*_t81 - _t68 - 0.3e1*_t75 - 0.3e1*_t81);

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_sloc_params *params;

  assert(p->params != NULL);
  params = (lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = pow(_t1, params->b);
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = 0.2e1*na;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = -_t3*(-_t4 + _t5) <= 0;
  const double _t7 = params->b + 0.1e1;
  const double _t8 = pow(p->zeta_threshold, _t7);
  const double _t9 = _t3*_t4;
  const double _t10 = pow(_t9, _t7);
  const double _t11 = 0.2e1*nb;
  const double _t12 = -_t3*(-_t11 + _t5) <= 0;
  const double _t13 = pow(_t11*_t3, _t7);
  const double _t14 = my_piecewise3(_t12, _t8, _t13) + my_piecewise3(_t6, _t8, _t10);
  const double _t15 = _t14*_t2;
  const double _t16 = params->a/_t7;
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = pow(_t1, _t7);
  const double _t19 = _t3*_t7;
  const double _t20 = _t13*_t19;
  const double _t21 = (0.1e1 / (na));
  const double _t22 = _t3*na;
  const double _t23 = _t22 - 0.1e1;
  const double _t24 = _t23*_t7;
  const double _t25 = _t21*_t24;
  const double _t26 = _t10*_t25;
  const double _t27 = my_piecewise3(_t12, 0, -_t20) + my_piecewise3(_t6, 0, -_t26);
  const double _t28 = _t15*params->b + _t15;
  const double _t29 = _t10*_t19;
  const double _t30 = _t3*nb - 0.1e1;
  const double _t31 = (0.1e1 / (nb));
  const double _t32 = _t31*_t7;
  const double _t33 = _t30*_t32;
  const double _t34 = _t13*_t33;
  const double _t35 = my_piecewise3(_t12, 0, -_t34) + my_piecewise3(_t6, 0, -_t29);
  const double _t36 = _t13*_t7;
  const double _t37 = (0.1e1 / (_t1 * _t1));
  const double _t38 = _t37*(params->b + 0.2e1);
  const double _t39 = my_piecewise3(_t12, 0, _t36*_t38) + my_piecewise3(_t6, 0, _t26*(_t21 + _t25 + _t3));
  const double _t40 = (0.1e1 / 0.2e1)*_t18;
  const double _t41 = ((params->b) * (params->b));
  const double _t42 = pow(_t1, params->b - 0.1e1);
  const double _t43 = _t14*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _t43*params->b;
  const double _t46 = (0.1e1 / 0.2e1)*_t44 + (0.1e1 / 0.2e1)*_t45;
  const double _t47 = _t2*_t27;
  const double _t48 = _t47*params->b + _t47;
  const double _t49 = _t3 + _t33;
  const double _t50 = _t21*_t29;
  const double _t51 = my_piecewise3(_t12, 0, _t20*_t49) + my_piecewise3(_t6, 0, _t50*(_t22 + _t24));
  const double _t52 = _t2*_t35;
  const double _t53 = _t52*params->b + _t52;
  const double _t54 = _t10*_t7;
  const double _t55 = my_piecewise3(_t12, 0, _t34*(_t31 + _t49)) + my_piecewise3(_t6, 0, _t38*_t54);
  const double _t56 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t57 = 0.3e1*params->b;
  const double _t58 = (_t7 * _t7);
  const double _t59 = _t56*(_t57 + _t58 + 0.5e1);
  const double _t60 = (0.1e1 / (na * na));
  const double _t61 = 0.2e1*_t60;
  const double _t62 = 0.2e1*_t37;
  const double _t63 = 0.2e1*_t3;
  const double _t64 = _t24*_t60;
  const double _t65 = (_t23 * _t23);
  const double _t66 = _t58*_t65;
  const double _t67 = _t60*_t66;
  const double _t68 = my_piecewise3(_t12, 0, -_t36*_t59) + my_piecewise3(_t6, 0, _t26*(-_t21*_t63 - 0.3e1*_t25*_t3 - _t61 - _t62 - 0.3e1*_t64 - _t67));
  const double _t69 = _t2*_t39;
  const double _t70 = _t27*_t42;
  const double _t71 = _t41*_t70;
  const double _t72 = ((params->b) * (params->b) * (params->b));
  const double _t73 = pow(_t1, params->b - 0.2e1);
  const double _t74 = _t14*_t72*_t73;
  const double _t75 = -_t14*_t73*params->b + _t74;
  const double _t76 = -_t30;
  const double _t77 = _t36*_t37;
  const double _t78 = _t9 - 0.1e1;
  const double _t79 = _t21*_t78;
  const double _t80 = 0.3e1*_t22;
  const double _t81 = _t80 - 0.2e1;
  const double _t82 = _t24*_t3;
  const double _t83 = _t21*_t66;
  const double _t84 = 0.2e1*_t79;
  const double _t85 = my_piecewise3(_t12, 0, _t77*(_t31*_t58*_t76 + _t31*_t7*_t76 - _t63*_t7 - _t63)) + my_piecewise3(_t6, 0, _t50*(_t21*_t23 + 0.2e1*_t21*_t65*_t7 + 0.2e1*_t23*_t3 - _t24*_t84 - _t25 + _t3*_t78 - _t63*_t81 - _t79 - _t82 - _t83));
  const double _t86 = (0.1e1 / 0.2e1)*_t69;
  const double _t87 = _t70*params->b;
  const double _t88 = _t35*_t42;
  const double _t89 = _t41*_t88;
  const double _t90 = _t88*params->b;
  const double _t91 = _t2*_t51;
  const double _t92 = -0.1e1 / 0.2e1*_t14*_t73*params->b + (0.1e1 / 0.2e1)*_t74 + _t91*params->b + _t91;
  const double _t93 = -_t24;
  const double _t94 = _t7*_t78;
  const double _t95 = _t23*_t58;
  const double _t96 = _t21*_t54;
  const double _t97 = _t37*_t96;
  const double _t98 = (0.1e1 / (nb * nb));
  const double _t99 = (_t76 * _t76);
  const double _t100 = _t58*_t98;
  const double _t101 = my_piecewise3(_t12, 0, _t20*(-_t100*_t99 + _t3*_t31*_t7*_t76 - _t33*_t63 - _t62 + _t7*_t76*_t98)) + my_piecewise3(_t6, 0, _t97*(-_t9 - _t93 - 0.2e1*_t94 - _t95));
  const double _t102 = _t2*_t55;
  const double _t103 = (0.1e1 / 0.2e1)*_t102;
  const double _t104 = _t30*_t7*_t98;
  const double _t105 = (_t30 * _t30);
  const double _t106 = _t100*_t105;
  const double _t107 = _t30*_t31;
  const double _t108 = _t107*_t19;
  const double _t109 = my_piecewise3(_t12, 0, _t34*(-0.3e1*_t104 - _t106 - 0.3e1*_t108 - _t31*_t63 - _t62 - 0.2e1*_t98)) + my_piecewise3(_t6, 0, -_t54*_t59);
  const double _t110 = (_t7 * _t7 * _t7);
  const double _t111 = 0.6e1*_t58;
  const double _t112 = (_t110 + _t111 + 0.11e2*params->b + 0.17e2)/(_t1 * _t1 * _t1 * _t1);
  const double _t113 = (0.1e1 / (na * na * na));
  const double _t114 = 0.6e1*_t113;
  const double _t115 = 0.6e1*_t56;
  const double _t116 = 0.6e1*_t3;
  const double _t117 = 0.6e1*_t37;
  const double _t118 = (_t23 * _t23 * _t23);
  const double _t119 = _t110*_t118;
  const double _t120 = 0.11e2*_t37;
  const double _t121 = _t60*_t65;
  const double _t122 = _t111*_t3;
  const double _t123 = _t2*_t68;
  const double _t124 = 0.2e1*_t123;
  const double _t125 = _t72*_t73;
  const double _t126 = _t125*_t27;
  const double _t127 = _t39*_t42;
  const double _t128 = _t127*_t41;
  const double _t129 = pow(_t1, params->b - 0.3e1);
  const double _t130 = _t129*_t14;
  const double _t131 = -0.1e1 / 0.2e1*_t129*_t14*_t41 - _t129*_t14*_t72 + (0.1e1 / 0.2e1)*_t130*((params->b) * (params->b) * (params->b) * (params->b)) + _t130*params->b;
  const double _t132 = 0.9e1*_t19;
  const double _t133 = 0.3e1*_t58;
  const double _t134 = 0.4e1*_t81;
  const double _t135 = 0.6e1*_t7;
  const double _t136 = _t21*_t23;
  const double _t137 = _t3*_t78;
  const double _t138 = 0.2e1*_t21;
  const double _t139 = _t134*_t3;
  const double _t140 = 0.3e1*_t67;
  const double _t141 = _t21*_t65;
  const double _t142 = 0.3e1*_t83;
  const double _t143 = (0.1e1 / 0.2e1)*_t123;
  const double _t144 = _t2*_t85;
  const double _t145 = (0.3e1 / 0.2e1)*_t144;
  const double _t146 = _t125*_t35;
  const double _t147 = _t127*params->b;
  const double _t148 = _t42*_t51;
  const double _t149 = (0.3e1 / 0.2e1)*_t148;
  const double _t150 = _t131 + _t149*_t41 + _t149*params->b;
  const double _t151 = _t101*_t2;
  const double _t152 = _t105*_t98;
  const double _t153 = _t80 - 0.1e1;
  const double _t154 = _t136*_t58;
  const double _t155 = _t138*_t7;
  const double _t156 = 0.2e1*_t7;
  const double _t157 = _t151*params->b;
  const double _t158 = _t42*_t55;
  const double _t159 = (0.1e1 / 0.2e1)*_t158;
  const double _t160 = 0.2e1*_t148;
  const double _t161 = (0.1e1 / (nb * nb * nb));
  const double _t162 = _t110*_t161;
  const double _t163 = _t19*_t98;
  const double _t164 = _t109*_t2;
  const double _t165 = (0.1e1 / 0.2e1)*_t164;
  const double _t166 = (0.3e1 / 0.2e1)*_t158;
  const double _t167 = 0.2e1*_t164;

  const double zk = -_t15*_t17;
  const double dF_dna = -_t17*(_t18*_t27 + _t28);
  const double dF_dnb = -_t17*(_t18*_t35 + _t28);
  const double d2F_dna2 = -_t16*(_t39*_t40 + _t46 + _t48);
  const double d2F_dna_dnb = -_t17*(_t18*_t51 + _t44 + _t45 + _t48 + _t53);
  const double d2F_dnb2 = -_t16*(_t40*_t55 + _t46 + _t53);
  const double d3F_dna3 = _t17*(-_t18*_t68 - _t57*_t69 - _t57*_t70 - 0.3e1*_t69 - 0.3e1*_t71 - _t75);
  const double d3F_dna2_dnb = _t16*(-_t40*_t85 - _t71 - _t86*params->b - _t86 - _t87 - 0.1e1 / 0.2e1*_t89 - 0.1e1 / 0.2e1*_t90 - _t92);
  const double d3F_dna_dnb2 = _t16*(-_t101*_t40 - _t103*params->b - _t103 - 0.1e1 / 0.2e1*_t71 - 0.1e1 / 0.2e1*_t87 - _t89 - _t90 - _t92);
  const double d3F_dnb3 = _t17*(-_t102*_t57 - 0.3e1*_t102 - _t109*_t18 - _t57*_t88 - _t75 - 0.3e1*_t89);
  const double d4F_dna4 = _t16*(-_t124*params->b - _t124 - 0.2e1*_t126 - _t127*_t57 - 0.3e1*_t128 - _t131 + 0.2e1*_t27*_t73*params->b - _t40*(my_piecewise3(_t12, 0, _t112*_t36) + my_piecewise3(_t6, 0, _t26*(_t113*_t119 + 0.11e2*_t113*_t24 + _t114*_t66 + _t114 + _t115 + _t116*_t60 + _t117*_t21 + _t120*_t25 + _t121*_t122 + 0.14e2*_t60*_t82))));
  const double d4F_dna3_dnb = _t16*(-0.3e1 / 0.2e1*_t126 - 0.3e1 / 0.2e1*_t128 - _t143*params->b - _t143 - _t145*params->b - _t145 - 0.1e1 / 0.2e1*_t146 - 0.3e1 / 0.2e1*_t147 - _t150 + (0.3e1 / 0.2e1)*_t27*_t73*params->b + (0.1e1 / 0.2e1)*_t35*_t73*params->b - _t40*(my_piecewise3(_t12, 0, _t36*_t56*(_t107*_t110 + _t107*_t133 + _t116 + _t132 + _t133*_t3 + 0.2e1*_t33)) + my_piecewise3(_t6, 0, _t50*(_t116*_t25*_t81 - _t117*_t23 + _t117*(0.4e1*_t22 - 0.3e1) - _t118*_t133*_t60 + _t119*_t60 - _t121*_t135 - _t132*_t141 - _t134*_t37 - 0.4e1*_t136*_t3 - _t137*_t138 + _t139*_t21 + _t140*_t78 + _t140 + _t142*_t3 - _t23*_t61 + _t24*_t61 + _t24*_t62 + _t25*_t63 + _t61*_t78 + 0.6e1*_t64*_t78))));
  const double d4F_dna2_dnb2 = _t16*(-_t126 - 0.1e1 / 0.2e1*_t128 - _t131 - _t144*params->b - _t144 - _t146 - 0.1e1 / 0.2e1*_t147 - _t151 - _t157 - _t159*_t41 - _t159*params->b - _t160*_t41 - _t160*params->b + _t27*_t73*params->b + _t35*_t73*params->b - _t40*(my_piecewise3(_t12, 0, _t77*(_t100*_t30 + _t104 + _t106 + 0.5e1*_t107*_t3*_t58 + 0.5e1*_t108 + _t110*_t152 + _t117*_t7 + _t117)) + my_piecewise3(_t6, 0, _t97*(_t110*_t141 + _t134*_t19 - _t137*_t156 + 0.12e2*_t137 + _t138*_t153 - _t139 - _t142 + 0.4e1*_t153*_t25 - _t153*_t63 + 0.4e1*_t154*_t78 + _t154 + _t155*_t65 + _t155*(_t78 * _t78) - 0.8e1*_t24*_t79 - _t25 + _t3*_t95 + _t7*_t84 - 0.3e1*_t82 - _t84))));
  const double d4F_dna_dnb3 = _t16*(-0.1e1 / 0.2e1*_t126 - 0.3e1 / 0.2e1*_t146 - _t150 - 0.3e1 / 0.2e1*_t151 - 0.3e1 / 0.2e1*_t157 - _t165*params->b - _t165 - _t166*_t41 - _t166*params->b + (0.1e1 / 0.2e1)*_t27*_t73*params->b + (0.3e1 / 0.2e1)*_t35*_t73*params->b - _t40*(my_piecewise3(_t12, 0, _t20*(-_t122*_t30*_t76*_t98 - _t156*_t161*_t76 + 0.3e1*_t161*_t58*_t99 - _t162*(_t76 * _t76 * _t76) - _t163*_t76 + 0.4e1*_t3*_t30*_t7*_t98 + 0.2e1*_t30*_t31*_t37*_t7 - 0.9e1*_t32*_t37*_t76 + 0.6e1*_t56)) + my_piecewise3(_t6, 0, _t56*_t96*(_t110*_t23 + _t133*_t78 + _t135*_t153 + 0.6e1*_t22 + _t93 - 0.3e1*_t94))));
  const double d4F_dnb4 = _t16*(-_t131 - 0.2e1*_t146 - 0.3e1*_t158*_t41 - _t158*_t57 - _t167*params->b - _t167 + 0.2e1*_t35*_t73*params->b - _t40*(my_piecewise3(_t12, 0, _t34*(_t105*_t111*_t161 + _t115 + _t116*_t98 + _t117*_t31 + _t120*_t33 + _t122*_t152 + 0.11e2*_t161*_t30*_t7 + 0.6e1*_t161 + _t162*(_t30 * _t30 * _t30) + 0.14e2*_t163*_t30)) + my_piecewise3(_t6, 0, _t112*_t54)));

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
