/*
  Generated from python/lda_exc/lda_x.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x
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

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {
  lda_x_params *params = (lda_x_params *)(p->params);
  double _hc0[15];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[15];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = params->alpha*(my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]));
  const double df_dz = params->alpha*(my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]));
  const double d2f_dz2 = params->alpha*(my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]));
  const double d3f_dz3 = params->alpha*(my_piecewise3(_t2, 0, -_hc1[3]) + my_piecewise3(_t3, 0, _hc0[3]));
  const double d4f_dz4 = params->alpha*(my_piecewise3(_t2, 0, _hc1[4]) + my_piecewise3(_t3, 0, _hc0[4]));
  const double df_drs = params->alpha*(my_piecewise3(_t2, 0, _hc1[5]) + my_piecewise3(_t3, 0, _hc0[5]));
  const double d2f_drs_dz = params->alpha*(my_piecewise3(_t2, 0, -_hc1[6]) + my_piecewise3(_t3, 0, _hc0[6]));
  const double d3f_drs_dz2 = params->alpha*(my_piecewise3(_t2, 0, _hc1[7]) + my_piecewise3(_t3, 0, _hc0[7]));
  const double d4f_drs_dz3 = params->alpha*(my_piecewise3(_t2, 0, -_hc1[8]) + my_piecewise3(_t3, 0, _hc0[8]));
  const double d2f_drs2 = params->alpha*(my_piecewise3(_t2, 0, _hc1[9]) + my_piecewise3(_t3, 0, _hc0[9]));
  const double d3f_drs2_dz = params->alpha*(my_piecewise3(_t2, 0, -_hc1[10]) + my_piecewise3(_t3, 0, _hc0[10]));
  const double d4f_drs2_dz2 = params->alpha*(my_piecewise3(_t2, 0, _hc1[11]) + my_piecewise3(_t3, 0, _hc0[11]));
  const double d3f_drs3 = params->alpha*(my_piecewise3(_t2, 0, _hc1[12]) + my_piecewise3(_t3, 0, _hc0[12]));
  const double d4f_drs3_dz = params->alpha*(my_piecewise3(_t2, 0, -_hc1[13]) + my_piecewise3(_t3, 0, _hc0[13]));
  const double d4f_drs4 = params->alpha*(my_piecewise3(_t2, 0, _hc1[14]) + my_piecewise3(_t3, 0, _hc0[14]));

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];

  double _hc0[15];
  f_lda_x(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), 0.1e1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  double _hc0[15];
  f_lda_x(p, (0.1e1 / 0.2e1)*_t1, 0.1e1, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t1;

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = _t2*_t3;
  double _hc0[15];
  f_lda_x(p, (0.1e1 / 0.2e1)*_t1*_t4, 0.1e1, _hc0);
  const double _t5 = _hc0[5]*_t1;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t4*_t5;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t2*(POW_1_3(0.18e2)*_hc0[9]*_t2*_t3 - 0.2e1*_t5)/(na * POW_1_3(na));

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t6 = POW_1_3(0.18e2);
  double _hc0[15];
  f_lda_x(p, (0.1e1 / 0.2e1)*_t1*_t4, 0.1e1, _hc0);
  const double _t5 = _hc0[5]*_t1;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t4*_t5;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t2*(_hc0[9]*_t2*_t3*_t6 - 0.2e1*_t5)/(na * POW_1_3(na));
  const double d3F_dna3 = -0.1e1 / 0.18e2*_hc0[12]/(M_PI*(na * na * na)) + (0.4e1 / 0.27e2)*_hc0[5]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.18e2*_hc0[9]*_t6/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t6 = POW_1_3(0.18e2);
  double _hc0[15];
  f_lda_x(p, (0.1e1 / 0.2e1)*_t1*_t4, 0.1e1, _hc0);
  const double _t5 = _hc0[5]*_t1;
  const double _t7 = _hc0[12]/M_PI;
  const double _t8 = _hc0[9]*_t6/(M_CBRTPI * M_CBRTPI);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t4*_t5;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t2*(_hc0[9]*_t2*_t3*_t6 - 0.2e1*_t5)/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[5]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.18e2*_t7/(na * na * na) - 0.1e1 / 0.18e2*_t8/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.1e1 / 0.108e3)*_hc0[14]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t2*_t5/(na * na * na * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t7/(na * na * na * na) + (0.8e1 / 0.81e2)*_t8/(na * na * na * POW_1_3(na) * POW_1_3(na));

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc0[15];
  f_lda_x(p, _t1/POW_1_3(na), 0.1e1, _hc0);
  double _hc1[15];
  f_lda_x(p, _t1/POW_1_3(nb), 0.1e1, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(nb)));
  const double _t5 = (0.1e1 / 0.6e1)*_t2;
  double _hc0[15];
  f_lda_x(p, _t1*_t3, 0.1e1, _hc0);
  double _hc1[15];
  f_lda_x(p, _t3*_t4, 0.1e1, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - _hc0[5]*_t1*_t5;
  const double dF_dnb = _hc1[0] - _hc1[5]*_t4*_t5;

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(nb)));
  const double _t7 = (0.1e1 / 0.36e2)*_t4;
  double _hc0[15];
  f_lda_x(p, _t1*_t5, 0.1e1, _hc0);
  double _hc1[15];
  f_lda_x(p, _t5*_t6, 0.1e1, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t1*_t4;
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_hc1[5]*_t4*_t6;
  const double d2F_dna2 = _t7*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _t7*(-0.4e1*_hc1[5] + _hc1[9]*_t2*_t3*_t6)/(nb * POW_1_3(nb));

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(nb)));
  const double _t7 = (0.1e1 / 0.36e2)*_t4;
  const double _t8 = 0.3e1/M_PI;
  const double _t9 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[15];
  f_lda_x(p, _t1*_t5, 0.1e1, _hc0);
  double _hc1[15];
  f_lda_x(p, _t5*_t6, 0.1e1, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t1*_t4;
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_hc1[5]*_t4*_t6;
  const double d2F_dna2 = _t7*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _t7*(-0.4e1*_hc1[5] + _hc1[9]*_t2*_t3*_t6)/(nb * POW_1_3(nb));
  const double d3F_dna3 = -0.1e1 / 0.108e3*_hc0[12]*_t8/(na * na * na) + (0.4e1 / 0.27e2)*_hc0[5]*_t2*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.108e3*_hc0[9]*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = -0.1e1 / 0.108e3*_hc1[12]*_t8/(nb * nb * nb) + (0.4e1 / 0.27e2)*_hc1[5]*_t2*_t3/(nb * nb * POW_1_3(nb)) - 0.1e1 / 0.108e3*_hc1[9]*_t9/(nb * nb * POW_1_3(nb) * POW_1_3(nb));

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
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(nb)));
  const double _t7 = (0.1e1 / 0.36e2)*_t4;
  const double _t8 = (0.1e1 / (M_PI));
  const double _t9 = 0.3e1*_t8;
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t11 = 0.3e1*_t10;
  const double _t12 = 0.72e2*_t8;
  const double _t13 = 0.3e1*_t2/(M_PI * M_CBRTPI);
  const double _t14 = 0.224e3*_t4;
  const double _t15 = 0.32e2*_t10;
  double _hc0[15];
  f_lda_x(p, _t1*_t5, 0.1e1, _hc0);
  double _hc1[15];
  f_lda_x(p, _t5*_t6, 0.1e1, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t1*_t4;
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_hc1[5]*_t4*_t6;
  const double d2F_dna2 = _t7*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _t7*(-0.4e1*_hc1[5] + _hc1[9]*_t2*_t3*_t6)/(nb * POW_1_3(nb));
  const double d3F_dna3 = -0.1e1 / 0.108e3*_hc0[12]*_t9/(na * na * na) + (0.4e1 / 0.27e2)*_hc0[5]*_t2*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.108e3*_hc0[9]*_t11/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = -0.1e1 / 0.108e3*_hc1[12]*_t9/(nb * nb * nb) + (0.4e1 / 0.27e2)*_hc1[5]*_t2*_t3/(nb * nb * POW_1_3(nb)) - 0.1e1 / 0.108e3*_hc1[9]*_t11/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double d4F_dna4 = (0.1e1 / 0.648e3)*_hc0[12]*_t12/(na * na * na * na) + (0.1e1 / 0.648e3)*_hc0[14]*_t13/(na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.648e3*_hc0[5]*_t14/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.648e3)*_hc0[9]*_t15/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = (0.1e1 / 0.648e3)*_hc1[12]*_t12/(nb * nb * nb * nb) + (0.1e1 / 0.648e3)*_hc1[14]*_t13/(nb * nb * nb * nb * POW_1_3(nb)) - 0.1e1 / 0.648e3*_hc1[5]*_t14/(nb * nb * nb * POW_1_3(nb)) + (0.1e1 / 0.648e3)*_hc1[9]*_t15/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));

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
