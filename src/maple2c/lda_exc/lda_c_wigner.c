/*
  Generated from python/lda_exc/lda_c_wigner.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_wigner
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];


  const double zk = params->a/(params->b + (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (0.1e1 / ((_t1 + 0.2e1*params->b)));

  const double zk = params->a/((0.1e1 / 0.2e1)*_t1 + params->b);
  const double dF_dna = 0.2e1*_t2*params->a*((0.1e1 / 0.3e1)*_t1*_t2 + 0.1e1);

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
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = _t2 + 0.2e1*params->b;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;

  const double zk = params->a/((0.1e1 / 0.2e1)*_t2 + params->b);
  const double dF_dna = 0.2e1*_t4*params->a*((0.1e1 / 0.3e1)*_t5 + 0.1e1);
  const double d2F_dna2 = (0.4e1 / 0.9e1)*_t1*params->a*(_t5 + 0.1e1)/((_t3 * _t3)*(na * POW_1_3(na)));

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
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = _t2 + 0.2e1*params->b;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = _t6*params->a;

  const double zk = params->a/((0.1e1 / 0.2e1)*_t2 + params->b);
  const double dF_dna = 0.2e1*_t4*params->a*((0.1e1 / 0.3e1)*_t5 + 0.1e1);
  const double d2F_dna2 = (0.4e1 / 0.9e1)*_t1*_t7*(_t5 + 0.1e1)/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_t7*(-0.4e1*_t1/(na * na * POW_1_3(na)) - 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t4/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + 0.18e2*_t6/(M_PI*(na * na * na)));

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
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(na);
  const double _t4 = _t3 + 0.2e1*params->b;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / (_t4 * _t4));
  const double _t8 = _t7*params->a;
  const double _t9 = (0.1e1 / (M_PI));
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t5/(M_CBRTPI * M_CBRTPI);

  const double zk = params->a/((0.1e1 / 0.2e1)*_t3 + params->b);
  const double dF_dna = 0.2e1*_t5*params->a*((0.1e1 / 0.3e1)*_t6 + 0.1e1);
  const double d2F_dna2 = (0.4e1 / 0.9e1)*_t2*_t8*(_t6 + 0.1e1)/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_t8*(-0.3e1*_t10/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1*_t2/(na * na * POW_1_3(na)) + 0.18e2*_t7*_t9/(na * na * na));
  const double d4F_dna4 = (0.16e2 / 0.81e2)*_t8*(0.18e2*_t1/((M_PI * M_CBRTPI)*(_t4 * _t4 * _t4)*(na * na * na * na * POW_1_3(na))) + 0.4e1*_t10/(na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.7e1*_t2/(na * na * na * POW_1_3(na)) - 0.54e2*_t7*_t9/(na * na * na * na));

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
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;

  const double zk = -params->a*(-0.1e1 + ((na - nb) * (na - nb))/(_t1 * _t1))/(params->b + (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = na - nb;
  const double _t3 = -0.1e1 + (_t2 * _t2)/(_t1 * _t1);
  const double _t4 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / ((_t4 + 0.2e1*params->b)));
  const double _t8 = (0.1e1 / 0.3e1)*_t3*_t4*_t7 + _t3;
  const double _t9 = 0.2e1*_t7*params->a;

  const double zk = -_t3*params->a/((0.1e1 / 0.2e1)*_t4 + params->b);
  const double dF_dna = _t9*(0.2e1*_t2*_t5*(_t6 - 0.1e1) - _t8);
  const double dF_dnb = _t9*(0.2e1*_t2*_t5*(_t6 + 0.1e1) - _t8);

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
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = na - nb;
  const double _t4 = _t2*(_t3 * _t3);
  const double _t5 = _t4 - 0.1e1;
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = _t8/POW_1_3(_t1);
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t3;
  const double _t12 = _t11 - 0.1e1;
  const double _t13 = _t9 + 0.2e1*params->b;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t14*_t5;
  const double _t16 = (0.1e1 / 0.3e1)*_t15*_t9 + _t5;
  const double _t17 = _t14*params->a;
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _t11 + 0.1e1;
  const double _t20 = 0.3e1*_t4;
  const double _t21 = _t20 + 0.1e1;
  const double _t22 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t23 = (0.1e1 / 0.9e1)*_t15*_t8/(_t1 * POW_1_3(_t1));
  const double _t24 = (0.1e1 / 0.9e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t5/((M_CBRTPI * M_CBRTPI)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t13 * _t13));
  const double _t25 = _t23 + _t24;
  const double _t26 = 0.4e1*_t17;
  const double _t27 = _t2*_t3;
  const double _t28 = _t14*_t22*_t3*_t8;

  const double zk = -_t5*params->a/((0.1e1 / 0.2e1)*_t9 + params->b);
  const double dF_dna = _t18*(0.2e1*_t10*_t12*_t3 - _t16);
  const double dF_dnb = _t18*(0.2e1*_t10*_t19*_t3 - _t16);
  const double d2F_dna2 = _t26*(-_t10*(-0.4e1*_t11 + _t21) + (0.2e1 / 0.3e1)*_t12*_t14*_t22*_t3*_t6*_t7 + 0.2e1*_t12*_t2*_t3 - _t25);
  const double d2F_dna_dnb = _t26*(-_t10*(_t20 - 0.1e1) + _t12*_t27 + (0.1e1 / 0.3e1)*_t12*_t28 + _t19*_t27 + (0.1e1 / 0.3e1)*_t19*_t28 - _t23 - _t24);
  const double d2F_dnb2 = _t26*(-_t10*(0.4e1*_t10*_t3 + _t21) + (0.2e1 / 0.3e1)*_t14*_t19*_t22*_t3*_t6*_t7 + 0.2e1*_t19*_t2*_t3 - _t25);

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
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = na - nb;
  const double _t4 = (_t3 * _t3);
  const double _t5 = _t2*_t4;
  const double _t6 = _t5 - 0.1e1;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t9/POW_1_3(_t1);
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t11*_t3;
  const double _t13 = _t12 - 0.1e1;
  const double _t14 = _t10 + 0.2e1*params->b;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / 0.3e1)*_t10*_t15*_t6 + _t6;
  const double _t17 = _t15*params->a;
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _t12 + 0.1e1;
  const double _t20 = 0.4e1*_t12;
  const double _t21 = 0.3e1*_t5;
  const double _t22 = _t21 + 0.1e1;
  const double _t23 = -_t20 + _t22;
  const double _t24 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t25 = _t15*_t9;
  const double _t26 = (0.1e1 / 0.9e1)*_t6;
  const double _t27 = _t25*_t26/(_t1 * POW_1_3(_t1));
  const double _t28 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(_t14 * _t14));
  const double _t29 = _t26*_t28;
  const double _t30 = _t29/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t31 = _t27 + _t30;
  const double _t32 = 0.4e1*_t17;
  const double _t33 = _t21 - 0.1e1;
  const double _t34 = _t2*_t3;
  const double _t35 = _t13*_t3;
  const double _t36 = _t24*_t25;
  const double _t37 = (0.1e1 / 0.3e1)*_t36;
  const double _t38 = _t19*_t3;
  const double _t39 = _t2*_t23;
  const double _t40 = 0.3e1*_t12;
  const double _t41 = 0.2e1*_t5 + 0.1e1;
  const double _t42 = 0.6e1*_t2;
  const double _t43 = _t23*_t36;
  const double _t44 = (0.2e1 / 0.3e1)*_t35;
  const double _t45 = _t25/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t46 = _t28/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t47 = (0.4e1 / 0.27e2)*_t36*_t6 - 0.2e1 / 0.3e1*_t6/(M_PI*(_t1 * _t1 * _t1)*(_t14 * _t14 * _t14)) + _t29/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t48 = 0.2e1*_t2;
  const double _t49 = (0.2e1 / 0.9e1)*_t38;
  const double _t50 = (0.4e1 / 0.9e1)*_t35;
  const double _t51 = -0.2e1 / 0.3e1*_t33*_t36 - _t33*_t48 + _t47;
  const double _t52 = _t20 + _t22;
  const double _t53 = _t2*_t52;
  const double _t54 = _t36*_t52;
  const double _t55 = (0.2e1 / 0.9e1)*_t35;
  const double _t56 = (0.4e1 / 0.9e1)*_t38;
  const double _t57 = (0.2e1 / 0.3e1)*_t38;

  const double zk = -_t6*params->a/((0.1e1 / 0.2e1)*_t10 + params->b);
  const double dF_dna = _t18*(0.2e1*_t11*_t13*_t3 - _t16);
  const double dF_dnb = _t18*(0.2e1*_t11*_t19*_t3 - _t16);
  const double d2F_dna2 = _t32*(-_t11*_t23 + (0.2e1 / 0.3e1)*_t13*_t15*_t24*_t3*_t7*_t8 + 0.2e1*_t13*_t2*_t3 - _t31);
  const double d2F_dna_dnb = _t32*(-_t11*_t33 + _t13*_t34 + _t19*_t34 - _t27 - _t30 + _t35*_t37 + _t37*_t38);
  const double d2F_dnb2 = _t32*(-_t11*(0.4e1*_t11*_t3 + _t22) + (0.2e1 / 0.3e1)*_t15*_t19*_t24*_t3*_t7*_t8 + 0.2e1*_t19*_t2*_t3 - _t31);
  const double d3F_dna3 = _t32*(-0.3e1*_t39 + _t42*(-_t40 + _t41) - _t43 + _t44*_t45 + _t44*_t46 + _t47);
  const double d3F_dna2_dnb = _t32*(-_t39 - 0.1e1 / 0.3e1*_t43 + _t45*_t49 + _t45*_t50 + _t46*_t49 + _t46*_t50 + _t48*(0.6e1*_t2*_t4 - _t40 - 0.1e1) + _t51);
  const double d3F_dna_dnb2 = _t32*(_t45*_t55 + _t45*_t56 + _t46*_t55 + _t46*_t56 + _t48*(_t40 + 0.6e1*_t5 - 0.1e1) + _t51 - _t53 - 0.1e1 / 0.3e1*_t54);
  const double d3F_dnb3 = _t32*(_t42*(_t40 + _t41) + _t45*_t57 + _t46*_t57 + _t47 - 0.3e1*_t53 - _t54);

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
  lda_c_wigner_params *params;

  assert(p->params != NULL);
  params = (lda_c_wigner_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = na - nb;
  const double _t4 = (_t3 * _t3);
  const double _t5 = _t2*_t4;
  const double _t6 = _t5 - 0.1e1;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t9/POW_1_3(_t1);
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t11*_t3;
  const double _t13 = _t12 - 0.1e1;
  const double _t14 = _t10 + 0.2e1*params->b;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / 0.3e1)*_t10*_t15*_t6 + _t6;
  const double _t17 = _t15*params->a;
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _t12 + 0.1e1;
  const double _t20 = 0.4e1*_t12;
  const double _t21 = 0.3e1*_t5;
  const double _t22 = _t21 + 0.1e1;
  const double _t23 = -_t20 + _t22;
  const double _t24 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t25 = _t15*_t9;
  const double _t26 = (0.1e1 / 0.9e1)*_t6;
  const double _t27 = _t25*_t26/(_t1 * POW_1_3(_t1));
  const double _t28 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t29 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t30 = (0.1e1 / (_t14 * _t14));
  const double _t31 = _t28*_t29*_t30;
  const double _t32 = _t26*_t31;
  const double _t33 = _t32/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t34 = _t27 + _t33;
  const double _t35 = 0.4e1*_t17;
  const double _t36 = _t21 - 0.1e1;
  const double _t37 = _t2*_t3;
  const double _t38 = _t13*_t3;
  const double _t39 = _t24*_t25;
  const double _t40 = (0.1e1 / 0.3e1)*_t39;
  const double _t41 = _t19*_t3;
  const double _t42 = -_t11*_t3;
  const double _t43 = _t22 - 0.4e1*_t42;
  const double _t44 = _t2*_t23;
  const double _t45 = 0.3e1*_t12;
  const double _t46 = 0.2e1*_t5 + 0.1e1;
  const double _t47 = -_t45 + _t46;
  const double _t48 = 0.6e1*_t2;
  const double _t49 = _t23*_t39;
  const double _t50 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t51 = _t25*_t50;
  const double _t52 = (0.2e1 / 0.3e1)*_t38;
  const double _t53 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t54 = _t31*_t53;
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t56 = (0.1e1 / (M_PI));
  const double _t57 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t58 = (0.4e1 / 0.27e2)*_t39*_t6 - 0.2e1 / 0.3e1*_t55*_t56*_t57*_t6 + _t32/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t59 = 0.6e1*_t2*_t4 - _t45 - 0.1e1;
  const double _t60 = 0.2e1*_t2;
  const double _t61 = (0.2e1 / 0.9e1)*_t41;
  const double _t62 = (0.4e1 / 0.9e1)*_t38;
  const double _t63 = -0.2e1 / 0.3e1*_t36*_t39 - _t36*_t60 + _t58;
  const double _t64 = _t20 + _t22;
  const double _t65 = _t2*_t64;
  const double _t66 = _t45 + 0.6e1*_t5 - 0.1e1;
  const double _t67 = _t39*_t64;
  const double _t68 = (0.2e1 / 0.9e1)*_t38;
  const double _t69 = (0.4e1 / 0.9e1)*_t41;
  const double _t70 = _t45 + _t46;
  const double _t71 = (0.2e1 / 0.3e1)*_t41;
  const double _t72 = 0.5e1*_t5;
  const double _t73 = _t72 + 0.3e1;
  const double _t74 = 0.3e1*_t55;
  const double _t75 = (0.1e1 / 0.3e1)*_t23;
  const double _t76 = _t51*_t75 + _t54*_t75;
  const double _t77 = pow(_t1, -0.5e1);
  const double _t78 = _t31/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t79 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t80 = _t25*_t79;
  const double _t81 = (0.8e1 / 0.27e2)*_t80;
  const double _t82 = -0.4e1 / 0.3e1*_t13*_t3*_t56*_t57*_t77 + _t38*_t81 + _t68*_t78;
  const double _t83 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t84 = _t6*_t7*_t79/((M_PI * M_CBRTPI)*(_t14 * _t14 * _t14 * _t14));
  const double _t85 = _t54*_t6;
  const double _t86 = _t51*_t6;
  const double _t87 = -0.2e1 / 0.3e1*_t56*_t57*_t6*_t83 + (0.2e1 / 0.9e1)*_t84 + (0.4e1 / 0.81e2)*_t85 + (0.7e1 / 0.81e2)*_t86;
  const double _t88 = 0.16e2*_t17;
  const double _t89 = 0.5e1*_t12;
  const double _t90 = 0.6e1*_t3*_t83;
  const double _t91 = (0.1e1 / 0.3e1)*_t78;
  const double _t92 = (0.1e1 / 0.9e1)*_t78;
  const double _t93 = (0.4e1 / 0.27e2)*_t80;
  const double _t94 = (0.1e1 / 0.3e1)*_t36;
  const double _t95 = -0.4e1 / 0.3e1*_t56*_t57*_t6*_t83 + (0.4e1 / 0.9e1)*_t84 + (0.8e1 / 0.81e2)*_t85 + (0.14e2 / 0.81e2)*_t86;
  const double _t96 = _t51*_t94 + _t54*_t94 + _t95;
  const double _t97 = 0.8e1*_t17;
  const double _t98 = -_t36;
  const double _t99 = (0.1e1 / 0.9e1)*_t51;
  const double _t100 = (0.1e1 / 0.9e1)*_t54;
  const double _t101 = -0.4e1 / 0.3e1*_t19*_t3*_t56*_t57*_t77 + _t41*_t81 + _t61*_t78;
  const double _t102 = (0.1e1 / 0.3e1)*_t64;
  const double _t103 = (0.1e1 / 0.3e1)*_t43;

  const double zk = -_t6*params->a/((0.1e1 / 0.2e1)*_t10 + params->b);
  const double dF_dna = _t18*(0.2e1*_t11*_t13*_t3 - _t16);
  const double dF_dnb = _t18*(0.2e1*_t11*_t19*_t3 - _t16);
  const double d2F_dna2 = _t35*(-_t11*_t23 + (0.2e1 / 0.3e1)*_t13*_t15*_t24*_t3*_t7*_t8 + 0.2e1*_t13*_t2*_t3 - _t34);
  const double d2F_dna_dnb = _t35*(-_t11*_t36 + _t13*_t37 + _t19*_t37 - _t27 - _t33 + _t38*_t40 + _t40*_t41);
  const double d2F_dnb2 = _t35*(-_t11*_t43 + (0.2e1 / 0.3e1)*_t15*_t19*_t24*_t3*_t7*_t8 + 0.2e1*_t19*_t2*_t3 - _t34);
  const double d3F_dna3 = _t35*(-0.3e1*_t44 + _t47*_t48 - _t49 + _t51*_t52 + _t52*_t54 + _t58);
  const double d3F_dna2_dnb = _t35*(-_t44 - 0.1e1 / 0.3e1*_t49 + _t51*_t61 + _t51*_t62 + _t54*_t61 + _t54*_t62 + _t59*_t60 + _t63);
  const double d3F_dna_dnb2 = _t35*(_t51*_t68 + _t51*_t69 + _t54*_t68 + _t54*_t69 + _t60*_t66 + _t63 - _t65 - 0.1e1 / 0.3e1*_t67);
  const double d3F_dnb3 = _t35*(_t48*_t70 + _t51*_t71 + _t54*_t71 + _t58 - 0.3e1*_t65 - _t67);
  const double d4F_dna4 = _t88*(0.2e1*_t15*_t47*_t50*_t7*_t8 + 0.6e1*_t47*_t55 - _t74*(-0.8e1*_t12 + _t73) - _t76 - _t82 - _t87);
  const double d4F_dna3_dnb = _t97*(0.2e1*_t13*_t3*_t56*_t57*_t77 + _t15*_t47*_t50*_t7*_t8 + _t15*_t50*_t59*_t7*_t8 + (0.2e1 / 0.3e1)*_t19*_t3*_t56*_t57*_t77 - _t38*_t91 - _t41*_t92 - _t41*_t93 + 0.3e1*_t47*_t55 + 0.3e1*_t55*_t59 - _t62*_t80 - _t76 - _t90*(_t89 - 0.4e1) - _t96);
  const double d4F_dna2_dnb2 = _t97*(-_t100*_t23 - _t100*_t43 - _t101 + (0.2e1 / 0.3e1)*_t15*_t50*_t59*_t7*_t8 + (0.2e1 / 0.3e1)*_t15*_t50*_t66*_t7*_t8 + (0.4e1 / 0.9e1)*_t15*_t50*_t7*_t8*_t98 - _t23*_t99 + (0.4e1 / 0.9e1)*_t28*_t29*_t30*_t53*_t98 - _t43*_t99 + 0.2e1*_t55*_t59 + 0.2e1*_t55*_t66 + 0.6e1*_t55*(0.1e1 - _t72) - _t82 - _t95);
  const double d4F_dna_dnb3 = _t97*(-_t102*_t51 - _t102*_t54 + (0.2e1 / 0.3e1)*_t13*_t3*_t56*_t57*_t77 + _t15*_t50*_t66*_t7*_t8 + _t15*_t50*_t7*_t70*_t8 + 0.2e1*_t19*_t3*_t56*_t57*_t77 - _t38*_t92 - _t38*_t93 - _t41*_t91 + 0.3e1*_t55*_t66 + 0.3e1*_t55*_t70 - _t69*_t80 - _t90*(_t89 + 0.4e1) - _t96);
  const double d4F_dnb4 = _t88*(-_t101 - _t103*_t51 - _t103*_t54 + 0.2e1*_t15*_t50*_t7*_t70*_t8 + 0.6e1*_t55*_t70 - _t74*(-0.8e1*_t42 + _t73) - _t87);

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
