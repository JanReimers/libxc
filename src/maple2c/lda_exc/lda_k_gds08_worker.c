/*
  Generated from python/lda_exc/lda_k_gds08_worker.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_gds08_worker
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

static inline void gds08_fs(const xc_func_type *p, double rs, double z, double *out) {
  lda_k_gds08_params *params = (lda_k_gds08_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = log((0.3e1 / 0.4e1)*_t1*_t2/M_PI);
  const double _t4 = _t3*params->B;
  const double _t5 = (_t3 * _t3)*params->C;
  const double _t6 = _t3*params->C;
  const double _t7 = _t6 + (0.1e1 / 0.2e1)*params->B;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7 + params->C;
  const double _t10 = (0.1e1 / (_t1 * _t1));
  const double _t11 = 0.2e1*_t6 + params->B;
  const double _t12 = (0.1e1 / (rs));
  const double _t13 = (0.3e1 / 0.2e1)*_t1;
  const double _t14 = 0.3e1*_t12;
  const double _t15 = _t14*params->C;
  const double _t16 = (0.1e1 / (rs * rs));
  const double _t17 = 0.3e1*_t16;
  const double _t18 = 0.3e1*_t2;
  const double _t19 = _t11 + 0.11e2*params->C;

  const double f = (0.1e1 / 0.2e1)*_t1*(_t4 + _t5 + params->A);
  const double df_dz = (0.1e1 / 0.2e1)*_t4 + (0.1e1 / 0.2e1)*_t5 + _t7 + (0.1e1 / 0.2e1)*params->A;
  const double d2f_dz2 = _t8*_t9;
  const double d3f_dz3 = -_t10*_t7;
  const double d4f_dz4 = (_t11 - params->C)/(_t1 * _t1 * _t1);
  const double df_drs = -_t11*_t12*_t13;
  const double d2f_drs_dz = -_t14*_t9;
  const double d3f_drs_dz2 = -_t15*_t8;
  const double d4f_drs_dz3 = _t10*_t15;
  const double d2f_drs2 = _t13*_t16*(_t11 + 0.6e1*params->C);
  const double d3f_drs2_dz = _t17*(_t7 + 0.4e1*params->C);
  const double d4f_drs2_dz2 = _t17*_t8*params->C;
  const double d3f_drs3 = -_t1*_t18*(_t11 + 0.9e1*params->C);
  const double d4f_drs3_dz = -_t18*_t19;
  const double d4f_drs4 = 0.9e1*_t1*_t19/(rs * rs * rs * rs);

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

static inline void gds08_f(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  z_thr(p, z, _hc0);
  double _hc1[15];
  gds08_fs(p, rs, _hc0[0], _hc1);
  double _hc2[5];
  z_thr(p, -z, _hc2);
  double _hc3[15];
  gds08_fs(p, rs, _hc2[0], _hc3);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;
  const double _t4 = ((_hc2[1]) * (_hc2[1]));
  const double _t5 = ((_hc0[1]) * (_hc0[1]));
  const double _t6 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t7 = 0.3e1*_hc1[2];
  const double _t8 = _hc0[1]*_hc0[2];
  const double _t9 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t10 = 0.3e1*_hc3[2];
  const double _t11 = _hc2[1]*_hc2[2];

  const double f = my_piecewise3(_t2, 0, _hc3[0]) + my_piecewise3(_t3, 0, _hc1[0]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[1]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, _hc2[2]*_hc3[1] + _hc3[2]*_t4) + my_piecewise3(_t3, 0, _hc0[2]*_hc1[1] + _hc1[2]*_t5);
  const double d3f_dz3 = my_piecewise3(_t2, 0, -_hc2[3]*_hc3[1] - _hc3[3]*_t9 - _t10*_t11) + my_piecewise3(_t3, 0, _hc0[3]*_hc1[1] + _hc1[3]*_t6 + _t7*_t8);
  const double d4f_dz4 = my_piecewise3(_t2, 0, ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4] + 0.4e1*_hc2[1]*_hc2[3]*_hc3[2] + ((_hc2[2]) * (_hc2[2]))*_t10 + 0.6e1*_hc2[2]*_hc3[3]*_t4 + _hc2[4]*_hc3[1]) + my_piecewise3(_t3, 0, ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4] + 0.4e1*_hc0[1]*_hc0[3]*_hc1[2] + ((_hc0[2]) * (_hc0[2]))*_t7 + 0.6e1*_hc0[2]*_hc1[3]*_t5 + _hc0[4]*_hc1[1]);
  const double df_drs = my_piecewise3(_t2, 0, _hc3[5]) + my_piecewise3(_t3, 0, _hc1[5]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[6]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[6]);
  const double d3f_drs_dz2 = my_piecewise3(_t2, 0, _hc2[2]*_hc3[6] + _hc3[7]*_t4) + my_piecewise3(_t3, 0, _hc0[2]*_hc1[6] + _hc1[7]*_t5);
  const double d4f_drs_dz3 = my_piecewise3(_t2, 0, -_hc2[3]*_hc3[6] - 0.3e1*_hc3[7]*_t11 - _hc3[8]*_t9) + my_piecewise3(_t3, 0, _hc0[3]*_hc1[6] + 0.3e1*_hc1[7]*_t8 + _hc1[8]*_t6);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc3[9]) + my_piecewise3(_t3, 0, _hc1[9]);
  const double d3f_drs2_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[10]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[10]);
  const double d4f_drs2_dz2 = my_piecewise3(_t2, 0, _hc2[2]*_hc3[10] + _hc3[11]*_t4) + my_piecewise3(_t3, 0, _hc0[2]*_hc1[10] + _hc1[11]*_t5);
  const double d3f_drs3 = my_piecewise3(_t2, 0, _hc3[12]) + my_piecewise3(_t3, 0, _hc1[12]);
  const double d4f_drs3_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[13]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[13]);
  const double d4f_drs4 = my_piecewise3(_t2, 0, _hc3[14]) + my_piecewise3(_t3, 0, _hc1[14]);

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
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

  double _hc0[5];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = log(_t2*na);
  const double _t4 = (0.1e1 / 0.2e1)*_t2;
  const double _t5 = my_piecewise3(_t1, 0, _t4*((_t3 * _t3)*params->C + _t3*params->B + params->A));
  const double _t6 = 0.2e1*params->C;
  const double _t7 = _t3*_t6 + params->B;
  const double _t8 = my_piecewise3(_t1, 0, _t4*_t7/na);

  const double zk = 0.2e1*_t5;
  const double dF_dna = 0.2e1*_t5 + 0.2e1*_t8*na;
  const double d2F_dna2 = 0.4e1*_t8 + 0.2e1*na*my_piecewise3(_t1, 0, -_t4*(-_t6 + _t7)/(na * na));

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = log(_t2*na);
  const double _t4 = (0.1e1 / 0.2e1)*_t2;
  const double _t5 = my_piecewise3(_t1, 0, _t4*((_t3 * _t3)*params->C + _t3*params->B + params->A));
  const double _t6 = 0.2e1*params->C;
  const double _t7 = _t3*_t6 + params->B;
  const double _t8 = my_piecewise3(_t1, 0, _t4*_t7/na);
  const double _t9 = my_piecewise3(_t1, 0, -_t4*(-_t6 + _t7)/(na * na));

  const double zk = 0.2e1*_t5;
  const double dF_dna = 0.2e1*_t5 + 0.2e1*_t8*na;
  const double d2F_dna2 = 0.4e1*_t8 + 0.2e1*_t9*na;
  const double d3F_dna3 = 0.6e1*_t9 + 0.2e1*na*my_piecewise3(_t1, 0, _t2*(_t7 - 0.3e1*params->C)/(na * na * na));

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = log(_t2*na);
  const double _t4 = (0.1e1 / 0.2e1)*_t2;
  const double _t5 = my_piecewise3(_t1, 0, _t4*((_t3 * _t3)*params->C + _t3*params->B + params->A));
  const double _t6 = 0.2e1*params->C;
  const double _t7 = _t3*_t6 + params->B;
  const double _t8 = my_piecewise3(_t1, 0, _t4*_t7/na);
  const double _t9 = my_piecewise3(_t1, 0, -_t4*(-_t6 + _t7)/(na * na));
  const double _t10 = my_piecewise3(_t1, 0, _t2*(_t7 - 0.3e1*params->C)/(na * na * na));

  const double zk = 0.2e1*_t5;
  const double dF_dna = 0.2e1*_t5 + 0.2e1*_t8*na;
  const double d2F_dna2 = 0.4e1*_t8 + 0.2e1*_t9*na;
  const double d3F_dna3 = 0.2e1*_t10*na + 0.6e1*_t9;
  const double d4F_dna4 = 0.8e1*_t10 + 0.2e1*na*my_piecewise3(_t1, 0, -_t2*(0.6e1*_t3*params->C + 0.3e1*params->B - 0.11e2*params->C)/(na * na * na * na));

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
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
  double _hc0[5];
  z_thr(p, _t4, _hc0);
  double _hc1[5];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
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
  const double _t10 = -_t1 - p->dens_threshold <= 0;
  const double _t16 = 0.2e1*params->C;
  const double _t18 = _t4 - 0.1e1;
  const double _t23 = (0.1e1 / 0.2e1)*_t3;
  const double _t31 = _t4 + 0.1e1;
  const double _t43 = (0.1e1 / (_t2 * _t2));
  const double _t44 = (0.1e1 / 0.2e1)*params->B;
  const double _t45 = (_t18 * _t18);
  const double _t62 = -_t18;
  const double _t77 = (_t31 * _t31);
  double _hc0[5];
  z_thr(p, _t4, _hc0);
  double _hc1[5];
  z_thr(p, -_t4, _hc1);
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = log(_t2*_t6);
  const double _t8 = (_t7 * _t7)*params->C + _t7*params->B + params->A;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
  const double _t11 = _hc1[0] + 0.1e1;
  const double _t12 = log(_t11*_t2);
  const double _t13 = (_t12 * _t12)*params->C + _t12*params->B + params->A;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = my_piecewise3(_t10, 0, _t11*_t14) + my_piecewise3(_t5, 0, _t6*_t9);
  const double _t17 = _t12*_t16 + params->B;
  const double _t19 = _hc1[1]*_t18;
  const double _t20 = _t11 + _t19;
  const double _t21 = _t17*_t20;
  const double _t22 = _t13*_t19;
  const double _t24 = my_piecewise3(_t10, 0, _t23*(_t21 + _t22));
  const double _t25 = _t16*_t7 + params->B;
  const double _t26 = _hc0[1]*_t18;
  const double _t27 = -_t26 + _t6;
  const double _t28 = _t26*_t8;
  const double _t29 = my_piecewise3(_t5, 0, _t23*(_t25*_t27 - _t28));
  const double _t30 = _t24 + _t29;
  const double _t32 = _hc1[1]*_t31;
  const double _t33 = _t11 + _t32;
  const double _t34 = _t17*_t33;
  const double _t35 = _t13*_t32;
  const double _t36 = my_piecewise3(_t10, 0, _t23*(_t34 + _t35));
  const double _t37 = _hc0[1]*_t31;
  const double _t38 = -_t37;
  const double _t39 = _t38 + _t6;
  const double _t40 = _t37*_t8;
  const double _t41 = my_piecewise3(_t5, 0, _t23*(_t25*_t39 - _t40));
  const double _t42 = _t36 + _t41;
  const double _t46 = _hc0[2]*_t45;
  const double _t47 = _t27*_t44;
  const double _t48 = _t7*params->C;
  const double _t49 = (0.1e1 / (_t6));
  const double _t50 = _t49*params->C;
  const double _t51 = _t26*_t49;
  const double _t52 = _t50*_t7;
  const double _t53 = _t25*_t27;
  const double _t54 = _t20*_t44;
  const double _t55 = (0.1e1 / (_t11));
  const double _t56 = _t12*params->C;
  const double _t57 = _t20*_t56;
  const double _t58 = _t19*_t55;
  const double _t59 = _t55*params->C;
  const double _t60 = _t20*_t59;
  const double _t61 = _t12*_t60;
  const double _t63 = 0.2e1*_hc1[1];
  const double _t64 = _hc1[2]*_t45 + 0.2e1*_t19 + _t62*_t63;
  const double _t65 = _t32*_t55;
  const double _t66 = _hc1[2]*_t18*_t31;
  const double _t67 = _t19 + _t32 - _t4*_t63 + _t66;
  const double _t68 = _hc0[1]*_t62;
  const double _t69 = _t6 + _t68;
  const double _t70 = _t44*_t69;
  const double _t71 = _hc0[1]*_t4;
  const double _t72 = _t37*_t49;
  const double _t73 = _t50*_t69;
  const double _t74 = _hc0[2]*_t31;
  const double _t75 = _t25*_t39;
  const double _t76 = _t38 - _t62*_t74 + _t68 + 0.2e1*_t71;
  const double _t78 = _t33*_t44;
  const double _t79 = _hc0[2]*_t77;
  const double _t80 = _t39*_t44;

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*_t30;
  const double dF_dnb = _t15 + _t2*_t42;
  const double d2F_dna2 = _t2*(my_piecewise3(_t10, 0, _t43*(_hc1[1]*_t17*_t18*_t20*_t55 + (0.1e1 / 0.2e1)*_hc1[2]*_t13*_t45 + _t12*_t64*params->C - _t19*_t61 + (_t20 * _t20)*_t55*params->C - _t22 - _t54*_t58 - _t54 - _t57 + (0.1e1 / 0.2e1)*_t64*params->B)) + my_piecewise3(_t5, 0, _t43*(_t26*_t27*_t52 + (_t27 * _t27)*_t50 - _t27*_t48 + _t28 + _t44*_t46 + _t46*_t48 + _t46*_t9 + _t47*_t51 - _t47 - _t51*_t53))) + 0.2e1*_t24 + 0.2e1*_t29;
  const double d2F_dna_dnb = _t2*(my_piecewise3(_t10, 0, _t43*(-_hc1[1]*_t13*_t4 + _t14*_t66 + (0.1e1 / 0.2e1)*_t21*_t65 - _t32*_t61 + _t33*_t60 + (0.1e1 / 0.2e1)*_t34*_t58 + _t44*_t67 - _t54*_t65 - _t54 + _t56*_t67 - _t57)) + my_piecewise3(_t5, 0, _t43*(_t18*_t74*_t9 + _t37*_t7*_t73 + _t39*_t73 + _t44*_t76 - _t48*_t69 + _t48*_t76 - 0.1e1 / 0.2e1*_t51*_t75 - 0.1e1 / 0.2e1*_t53*_t72 + _t70*_t72 - _t70 + _t71*_t8))) + _t30 + _t42;
  const double d2F_dnb2 = _t2*(my_piecewise3(_t10, 0, _t43*(_hc1[1]*_t17*_t31*_t33*_t55 + _hc1[2]*_t12*_t77*params->C + (0.1e1 / 0.2e1)*_hc1[2]*_t13*_t77 + (0.1e1 / 0.2e1)*_hc1[2]*_t77*params->B - _t12*_t32*_t33*_t59 + (_t33 * _t33)*_t55*params->C - _t33*_t56 - _t35 - _t65*_t78 - _t78)) + my_piecewise3(_t5, 0, _t43*(_t37*_t39*_t52 + (_t39 * _t39)*_t50 - _t39*_t48 + _t40 + _t44*_t79 + _t48*_t79 - _t72*_t75 + _t72*_t80 + _t79*_t9 - _t80))) + 0.2e1*_t36 + 0.2e1*_t41;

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = 0.2e1*params->C;
  const double _t20 = _t5 - 0.1e1;
  const double _t25 = (0.1e1 / 0.2e1)*_t4;
  const double _t35 = _t5 + 0.1e1;
  const double _t47 = (0.1e1 / (_t3 * _t3));
  const double _t48 = (_t20 * _t20);
  const double _t50 = (0.1e1 / 0.2e1)*params->B;
  const double _t81 = -_t20;
  const double _t121 = (_t35 * _t35);
  const double _t138 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t139 = (_t20 * _t20 * _t20);
  const double _t153 = _t139*params->B;
  const double _t155 = 0.3e1*params->C;
  const double _t186 = 0.4e1*_t5;
  const double _t187 = 0.3e1*_t5;
  const double _t188 = _t187 - 0.1e1;
  const double _t200 = 0.2e1*_t5;
  const double _t204 = _t20*_t35;
  const double _t243 = (_t35 * _t35 * _t35);
  const double _t245 = _t243*params->B;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[5];
  z_thr(p, -_t5, _hc1);
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = log(_t3*_t7);
  const double _t9 = (_t8 * _t8)*params->C + _t8*params->B + params->A;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t12 = _hc1[0] + 0.1e1;
  const double _t13 = log(_t12*_t3);
  const double _t14 = (_t13 * _t13)*params->C + _t13*params->B + params->A;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = my_piecewise3(_t11, 0, _t12*_t15) + my_piecewise3(_t6, 0, _t10*_t7);
  const double _t18 = _t13*_t17;
  const double _t19 = _t18 + params->B;
  const double _t21 = _hc1[1]*_t20;
  const double _t22 = _t12 + _t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t14*_t21;
  const double _t26 = my_piecewise3(_t11, 0, _t25*(_t23 + _t24));
  const double _t27 = _t17*_t8;
  const double _t28 = _t27 + params->B;
  const double _t29 = _hc0[1]*_t20;
  const double _t30 = -_t29;
  const double _t31 = _t30 + _t7;
  const double _t32 = _t29*_t9;
  const double _t33 = my_piecewise3(_t6, 0, _t25*(_t28*_t31 - _t32));
  const double _t34 = _t26 + _t33;
  const double _t36 = _hc1[1]*_t35;
  const double _t37 = _t12 + _t36;
  const double _t38 = _t19*_t37;
  const double _t39 = _t14*_t36;
  const double _t40 = my_piecewise3(_t11, 0, _t25*(_t38 + _t39));
  const double _t41 = _hc0[1]*_t35;
  const double _t42 = -_t41;
  const double _t43 = _t42 + _t7;
  const double _t44 = _t41*_t9;
  const double _t45 = my_piecewise3(_t6, 0, _t25*(_t28*_t43 - _t44));
  const double _t46 = _t40 + _t45;
  const double _t49 = _hc0[2]*_t48;
  const double _t51 = _t49*_t50;
  const double _t52 = _t31*params->B;
  const double _t53 = (0.1e1 / 0.2e1)*_t52;
  const double _t54 = _t8*params->C;
  const double _t55 = _t49*_t54;
  const double _t56 = (_t31 * _t31);
  const double _t57 = (0.1e1 / (_t7));
  const double _t58 = _t57*params->C;
  const double _t59 = _t56*_t58;
  const double _t60 = _t29*_t57;
  const double _t61 = _t53*_t60;
  const double _t62 = _t31*_t58;
  const double _t63 = _t62*_t8;
  const double _t64 = _t29*_t63;
  const double _t65 = _t28*_t31;
  const double _t66 = _t60*_t65;
  const double _t67 = my_piecewise3(_t6, 0, _t47*(_t10*_t49 - _t31*_t54 + _t32 + _t51 - _t53 + _t55 + _t59 + _t61 + _t64 - _t66));
  const double _t68 = _t22*params->B;
  const double _t69 = (0.1e1 / 0.2e1)*_t68;
  const double _t70 = (0.1e1 / (_t12));
  const double _t71 = (_t22 * _t22);
  const double _t72 = _t13*params->C;
  const double _t73 = _t22*_t72;
  const double _t74 = _t21*_t70;
  const double _t75 = _t69*_t74;
  const double _t76 = _t70*params->C;
  const double _t77 = _t22*_t76;
  const double _t78 = _t13*_t77;
  const double _t79 = _t21*_t78;
  const double _t80 = 0.2e1*_t21;
  const double _t82 = 0.2e1*_hc1[1];
  const double _t83 = _hc1[2]*_t48;
  const double _t84 = _t80 + _t81*_t82 + _t83;
  const double _t85 = my_piecewise3(_t11, 0, _t47*(_hc1[1]*_t19*_t20*_t22*_t70 + (0.1e1 / 0.2e1)*_hc1[2]*_t14*_t48 + _t13*_t84*params->C - _t24 - _t69 + _t70*_t71*params->C - _t73 - _t75 - _t79 + (0.1e1 / 0.2e1)*_t84*params->B));
  const double _t86 = _t67 + _t85;
  const double _t87 = _hc1[2]*_t20;
  const double _t88 = _t35*_t87;
  const double _t89 = _hc1[1]*_t14;
  const double _t90 = _t36*_t70;
  const double _t91 = (0.1e1 / 0.2e1)*_t90;
  const double _t92 = _t38*_t74;
  const double _t93 = _t5*_t82;
  const double _t94 = _t21 + _t36 + _t88 - _t93;
  const double _t95 = _t94*params->B;
  const double _t96 = (0.1e1 / 0.2e1)*_t95;
  const double _t97 = _t22*_t37;
  const double _t98 = _t76*_t97;
  const double _t99 = _t36*_t78;
  const double _t100 = -_t69*_t90 + _t72*_t94 + _t96 + _t98 - _t99;
  const double _t101 = my_piecewise3(_t11, 0, _t47*(_t100 + _t15*_t88 + _t23*_t91 - _t5*_t89 - _t69 - _t73 + (0.1e1 / 0.2e1)*_t92));
  const double _t102 = _hc0[1]*_t81;
  const double _t103 = _t102 + _t7;
  const double _t104 = _t103*params->B;
  const double _t105 = (0.1e1 / 0.2e1)*_t104;
  const double _t106 = _hc0[1]*_t9;
  const double _t107 = _t41*_t57;
  const double _t108 = _t43*_t58;
  const double _t109 = _t41*_t8;
  const double _t110 = _t109*_t58;
  const double _t111 = _hc0[2]*_t35;
  const double _t112 = _t111*_t20;
  const double _t113 = _t28*_t43;
  const double _t114 = _t113*_t60;
  const double _t115 = (0.1e1 / 0.2e1)*_t107;
  const double _t116 = 0.2e1*_hc0[1];
  const double _t117 = _t116*_t5;
  const double _t118 = _t117 + _t42;
  const double _t119 = _t102 - _t111*_t81 + _t118;
  const double _t120 = my_piecewise3(_t6, 0, _t47*(_t10*_t112 + _t103*_t108 + _t103*_t110 - _t103*_t54 + _t105*_t107 - _t105 + _t106*_t5 - 0.1e1 / 0.2e1*_t114 - _t115*_t65 + _t119*_t50 + _t119*_t54));
  const double _t122 = _t37*params->B;
  const double _t123 = (0.1e1 / 0.2e1)*_t122;
  const double _t124 = (_t37 * _t37);
  const double _t125 = _t37*_t76;
  const double _t126 = _t125*_t13;
  const double _t127 = _t126*_t36;
  const double _t128 = my_piecewise3(_t11, 0, _t47*(_hc1[1]*_t19*_t35*_t37*_t70 + _hc1[2]*_t121*_t13*params->C + (0.1e1 / 0.2e1)*_hc1[2]*_t121*_t14 + (0.1e1 / 0.2e1)*_hc1[2]*_t121*params->B - _t123*_t90 - _t123 + _t124*_t70*params->C - _t127 - _t37*_t72 - _t39));
  const double _t129 = _hc0[2]*_t121;
  const double _t130 = _t43*params->B;
  const double _t131 = (0.1e1 / 0.2e1)*_t130;
  const double _t132 = (_t43 * _t43);
  const double _t133 = _t132*_t58;
  const double _t134 = _t108*_t109;
  const double _t135 = _t107*_t113;
  const double _t136 = my_piecewise3(_t6, 0, _t47*(_t10*_t129 + _t107*_t131 + _t129*_t50 + _t129*_t54 - _t131 + _t133 + _t134 - _t135 - _t43*_t54 + _t44));
  const double _t137 = _t128 + _t136;
  const double _t140 = _hc1[3]*_t15;
  const double _t141 = _t20*(_hc1[3]*_t48 - 0.3e1*_t87);
  const double _t142 = 0.3e1*_t14;
  const double _t143 = _t18*_t22;
  const double _t144 = _t143 + _t68;
  const double _t145 = _t144 - _t18*_t83 - _t83*params->B;
  const double _t146 = _t17*_t70;
  const double _t147 = _t146*_t71;
  const double _t148 = _t143*_t74 - _t147 + _t68*_t74;
  const double _t149 = ((_hc1[1]) * (_hc1[1]));
  const double _t150 = (0.1e1 / (_t12 * _t12));
  const double _t151 = _t149*_t150;
  const double _t152 = _t151*_t68;
  const double _t154 = _hc1[1]*_hc1[2]*_t70;
  const double _t156 = _t150*_t71;
  const double _t157 = _t68*_t70;
  const double _t158 = _t70*_t83;
  const double _t159 = _t13*_t76;
  const double _t160 = _hc1[2]*_t159*_t82;
  const double _t161 = _hc0[2]*_t20;
  const double _t162 = _hc0[3]*_t48;
  const double _t163 = _t20*(-0.3e1*_t161 - _t162);
  const double _t164 = _t49*params->B;
  const double _t165 = 0.3e1*_t9;
  const double _t166 = _hc0[3]*_t10;
  const double _t167 = _t27*_t49;
  const double _t168 = _t17*_t57;
  const double _t169 = _t103*_t27;
  const double _t170 = _t102*_t57;
  const double _t171 = 0.2e1*_t29;
  const double _t172 = _hc0[2]*(_t81 * _t81) + 0.2e1*_t102 + _t171;
  const double _t173 = _hc0[1]*_t57;
  const double _t174 = _hc0[2]*_t173;
  const double _t175 = (0.1e1 / (_t7 * _t7));
  const double _t176 = ((_hc0[1]) * (_hc0[1]))*_t175;
  const double _t177 = _t176*_t52;
  const double _t178 = _t52*_t57;
  const double _t179 = _t175*_t56;
  const double _t180 = _t49*_t57;
  const double _t181 = _t58*_t8;
  const double _t182 = _hc0[2]*_t116*_t181;
  const double _t183 = _t27*_t31;
  const double _t184 = _t176*_t183;
  const double _t185 = _t183 + _t52;
  const double _t189 = _t162*_t35;
  const double _t190 = _hc0[1]*_t186 - _t116*_t188 - _t161*_t186 + _t171 - _t189 + _t49;
  const double _t191 = _t112 + _t118 + _t30;
  const double _t192 = _t191*params->B;
  const double _t193 = (0.1e1 / 0.2e1)*_t192;
  const double _t194 = _t168*_t56;
  const double _t195 = _t191*_t27;
  const double _t196 = _t168*_t31;
  const double _t197 = -0.2e1*_t31*_t8*params->C - _t31*params->B;
  const double _t198 = _t57*(-_t107*_t183 - _t107*_t52 - _t192 - _t195 - _t196*_t43 - _t197);
  const double _t199 = _t108*_t31;
  const double _t201 = _t200*_t9;
  const double _t202 = _t175*_t31*_t43;
  const double _t203 = _t57*_t65;
  const double _t205 = _t41*_t63;
  const double _t206 = _t112*_t57;
  const double _t207 = -_t112*_t9 + _t185;
  const double _t208 = -_hc1[1]*_t186 + 0.2e1*_hc1[1]*_t188 + _hc1[2]*_t48 + _hc1[3]*_t35*_t48 - _t186*_t87 - _t80;
  const double _t209 = _t50*_t83;
  const double _t210 = _t18*_t94;
  const double _t211 = _t144 - _t210 - _t95;
  const double _t212 = _t70*(_t143*_t90 - _t146*_t97 + _t211 + _t68*_t90);
  const double _t213 = _t14*_t88;
  const double _t214 = _t14*_t200;
  const double _t215 = _t150*_t97;
  const double _t216 = _t70*_t88;
  const double _t217 = _t23*_t70;
  const double _t218 = 0.2e1*_t101 + 0.2e1*_t120;
  const double _t219 = 0.2e1*_t36;
  const double _t220 = _hc1[2]*_t121;
  const double _t221 = _hc1[2]*_t35;
  const double _t222 = _hc1[3]*_t121*_t20;
  const double _t223 = -_t186*_t221 - _t219 + _t220 + _t222 + _t82 + _t93;
  const double _t224 = _t18*_t37;
  const double _t225 = _t122 - _t18*_t220 - _t220*params->B + _t224;
  const double _t226 = _t122*_t90 - _t124*_t146 + _t224*_t90 + _t225;
  const double _t227 = _t220*_t77;
  const double _t228 = _t220*_t70;
  const double _t229 = _t155*_t36;
  const double _t230 = _t121*_t151;
  const double _t231 = 0.2e1*_t41;
  const double _t232 = _hc0[3]*_t121;
  const double _t233 = _t20*_t232;
  const double _t234 = _t111*_t186 + _t116 + _t117 - _t129 - _t231 + _t233;
  const double _t235 = _t129*params->B;
  const double _t236 = _t129*_t27;
  const double _t237 = _t27*_t43;
  const double _t238 = -_t107*_t130 - _t107*_t237 - _t132*_t168 - _t235 - _t236 + 0.2e1*_t43*_t8*params->C + _t43*params->B;
  const double _t239 = _t129*_t62;
  const double _t240 = _t129*_t57;
  const double _t241 = _t121*_t176;
  const double _t242 = _t155*_t41;
  const double _t244 = _t35*(_hc1[3]*_t121 - 0.3e1*_t221);
  const double _t246 = _t108*_t129;
  const double _t247 = _t35*(-0.3e1*_t111 - _t232);

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t34;
  const double dF_dnb = _t16 + _t3*_t46;
  const double d2F_dna2 = 0.2e1*_t26 + _t3*_t86 + 0.2e1*_t33;
  const double d2F_dna_dnb = _t3*(_t101 + _t120) + _t34 + _t46;
  const double d2F_dnb2 = _t137*_t3 + 0.2e1*_t40 + 0.2e1*_t45;
  const double d3F_dna3 = _t3*(my_piecewise3(_t11, 0, _t138*(_t139*_t140 - _t139*_t160 + _t141*_t50 + _t141*_t72 - _t142*_t83 + _t143*_t151*_t48 + _t145 + _t152*_t48 - _t153*_t154 - _t155*_t156*_t21 + _t157*_t80 + (0.3e1 / 0.2e1)*_t158*_t23 - _t158*_t69 - 0.3e1*_t23*_t74 + 0.3e1*_t24 - 0.3e1*_t71*_t76 - 0.3e1 / 0.2e1*_t74*(_t145 + _t148) + 0.3e1*_t77*_t83 - _t78*_t83 + 0.4e1*_t79)) + my_piecewise3(_t6, 0, _t138*(-_t139*_t166 + _t139*_t182 + _t153*_t174 + _t155*_t179*_t29 + _t163*_t50 + _t163*_t54 - _t164 - _t165*_t49 - _t167 - _t171*_t178 + _t177*_t48 - _t180*_t53 + (0.3e1 / 0.2e1)*_t180*_t65 + _t184*_t48 + _t185 - 0.3e1*_t32 + 0.3e1*_t49*_t62 - _t49*_t63 - 0.3e1*_t59 + (0.3e1 / 0.2e1)*_t60*(-(_t103 * _t103)*_t168 + _t104*_t170 + _t104 + _t169*_t170 + _t169 - _t172*_t27 - _t172*params->B) - 0.4e1*_t64 + 0.3e1*_t66))) + 0.3e1*_t67 + 0.3e1*_t85;
  const double d3F_dna2_dnb = _t218 + _t3*(my_piecewise3(_t11, 0, _t138*(0.2e1*_hc1[1]*_t13*_t2*_t22*_t4*_t70*params->C + _hc1[1]*_t14*_t188 + _hc1[1]*_t2*_t22*_t4*_t70*params->B + _hc1[2]*_t19*_t20*_t22*_t35*_t70 + (0.1e1 / 0.2e1)*_hc1[2]*_t19*_t37*_t48*_t70 + _hc1[2]*_t37*_t48*_t70*params->C + (0.1e1 / 0.2e1)*_hc1[3]*_t14*_t35*_t48 - _t100 + 0.2e1*_t13*_t149*_t150*_t20*_t22*_t35*params->C + _t13*_t208*params->C + 0.2e1*_t13*_t22*params->C - _t147 + _t149*_t150*_t20*_t22*_t35*params->B - _t156*_t17*_t36 - _t159*_t21*_t94 - _t159*_t36*_t83 + (0.1e1 / 0.2e1)*_t208*params->B - _t209*_t90 - _t209 - _t21*_t212 - _t21*_t215*params->C - _t213 - _t214*_t87 - _t216*_t69 - _t217*_t93 + 0.2e1*_t22*_t70*_t94*params->C + _t22*params->B - _t72*_t83 - _t74*_t96 + _t75 - _t78*_t88 + _t79 - _t91*(_t144 + _t148 - _t18*_t84 - _t84*params->B) - _t92)) + my_piecewise3(_t6, 0, _t138*(-_t10*_t189 - _t106*_t188 + _t107*_t51 - _t107*_t53 + _t108*_t49 + _t110*_t49 + _t112*_t203 - _t112*_t63 + (0.1e1 / 0.2e1)*_t113*_t180 + _t114 + _t115*(-_t164 - _t167 - _t183*_t60 - _t194 - _t197 - _t52*_t60) + _t117*_t203 - _t117*_t63 - _t161*_t201 + _t17*_t179*_t41 - _t173*_t5*_t52 + _t177*_t204 + _t181*_t191*_t29 + _t184*_t204 + _t190*_t50 + _t190*_t54 + _t191*_t196 - _t191*_t54 + _t193*_t60 - _t193 - _t194 + _t198*_t29 - _t199 + _t202*_t29*params->C - _t205 - _t206*_t53 + _t207 - _t51 - _t55 - _t61 - _t64))) + _t86;
  const double d3F_dna_dnb2 = _t137 + _t218 + _t3*(my_piecewise3(_t11, 0, _t138*(_t121*_t152 - _t13*_t227 + _t143*_t230 + _t146*_t37*_t94 + _t15*_t222 + _t157*_t219 + _t187*_t89 - _t210*_t90 + _t211 - _t212*_t36 - _t213 - _t214*_t221 - _t215*_t229 + _t216*_t38 + (0.1e1 / 0.2e1)*_t217*_t220 + _t223*_t50 + _t223*_t72 - 0.1e1 / 0.2e1*_t226*_t74 + _t227 - _t228*_t69 - _t23*_t90 - _t38*_t70*_t93 + _t89 - _t90*_t95 - 0.3e1*_t98 + 0.4e1*_t99)) + my_piecewise3(_t6, 0, _t138*(-_t10*_t233 - _t106*_t187 - _t106 + _t107*_t192 + _t107*_t195 + _t107*_t65 - _t111*_t201 + _t113*_t117*_t57 + _t113*_t206 + _t121*_t177 + (0.1e1 / 0.2e1)*_t129*_t203 + _t168*_t191*_t43 - _t178*_t231 + _t183*_t241 - _t192 - _t195 + _t198*_t41 - 0.3e1*_t199 + _t202*_t242 - 0.4e1*_t205 + _t207 - _t234*_t50 - _t234*_t54 + (0.1e1 / 0.2e1)*_t238*_t60 - _t239*_t8 + _t239 - _t240*_t53)));
  const double d3F_dnb3 = 0.3e1*_t128 + 0.3e1*_t136 + _t3*(my_piecewise3(_t11, 0, _t138*(_t122*_t219*_t70 + _t122*_t230 - _t123*_t228 - _t124*_t150*_t229 - 0.3e1*_t124*_t76 + 0.3e1*_t125*_t220 - _t126*_t220 + 0.4e1*_t127 + _t140*_t243 - _t142*_t220 - _t154*_t245 - _t160*_t243 + _t224*_t230 + _t225 - 0.3e1 / 0.2e1*_t226*_t90 + (0.3e1 / 0.2e1)*_t228*_t38 + _t244*_t50 + _t244*_t72 - 0.3e1*_t38*_t90 + 0.3e1*_t39)) + my_piecewise3(_t6, 0, _t138*((0.3e1 / 0.2e1)*_t107*_t238 + (0.3e1 / 0.2e1)*_t113*_t240 - _t129*_t165 - _t130*_t231*_t57 + _t130*_t241 + _t130 - _t131*_t240 + _t132*_t175*_t242 - 0.3e1*_t133 - 0.4e1*_t134 + 0.3e1*_t135 - _t166*_t243 + _t174*_t245 + _t182*_t243 - _t235 - _t236 + _t237*_t241 + _t237 - _t246*_t8 + 0.3e1*_t246 + _t247*_t50 + _t247*_t54 - 0.3e1*_t44)));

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = 0.2e1*params->C;
  const double _t20 = _t5 - 0.1e1;
  const double _t25 = (0.1e1 / 0.2e1)*_t4;
  const double _t35 = _t5 + 0.1e1;
  const double _t47 = (0.1e1 / (_t3 * _t3));
  const double _t48 = (_t20 * _t20);
  const double _t82 = -_t20;
  const double _t132 = (_t35 * _t35);
  const double _t142 = (0.1e1 / 0.2e1)*params->B;
  const double _t153 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t154 = (_t20 * _t20 * _t20);
  const double _t180 = _t154*params->B;
  const double _t184 = 0.3e1*params->C;
  const double _t212 = (_t82 * _t82);
  const double _t249 = 0.3e1*_t5;
  const double _t250 = _t249 - 0.1e1;
  const double _t270 = 0.2e1*_t5;
  const double _t277 = _t20*_t35;
  const double _t375 = (_t35 * _t35 * _t35);
  const double _t384 = _t375*params->B;
  const double _t406 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t408 = (_t20 * _t20 * _t20 * _t20);
  const double _t411 = (0.3e1 / 0.2e1)*params->B;
  const double _t423 = _t20*params->B;
  const double _t427 = _t411*_t48;
  const double _t456 = 0.3e1*params->B;
  const double _t474 = 0.11e2*params->C;
  const double _t488 = _t270 - 0.1e1;
  const double _t489 = 0.12e2*_t488;
  const double _t491 = 0.6e1*_t5;
  const double _t509 = _t35*params->B;
  const double _t521 = _t35*_t48;
  const double _t528 = 0.9e1*params->C;
  const double _t533 = 0.4e1*_t5;
  const double _t538 = 0.8e1*_t5;
  const double _t548 = (_t82 * _t82 * _t82);
  const double _t550 = 0.6e1*_t82;
  const double _t553 = -_t250;
  const double _t557 = 0.12e2*_t5;
  const double _t589 = _t35*_t82;
  const double _t614 = (_t2 * _t2);
  const double _t615 = _t47*_t614;
  const double _t616 = 0.8e1*_t615;
  const double _t617 = _t132*_t48;
  const double _t630 = _t132*_t20;
  const double _t631 = 0.5e1*params->C;
  const double _t656 = 0.15e2*_t5;
  const double _t690 = (_t35 * _t35 * _t35 * _t35);
  const double _t693 = _t132*_t411;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[5];
  z_thr(p, -_t5, _hc1);
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = log(_t3*_t7);
  const double _t9 = (_t8 * _t8)*params->C + _t8*params->B + params->A;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t12 = _hc1[0] + 0.1e1;
  const double _t13 = log(_t12*_t3);
  const double _t14 = (_t13 * _t13)*params->C + _t13*params->B + params->A;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = my_piecewise3(_t11, 0, _t12*_t15) + my_piecewise3(_t6, 0, _t10*_t7);
  const double _t18 = _t13*_t17;
  const double _t19 = _t18 + params->B;
  const double _t21 = _hc1[1]*_t20;
  const double _t22 = _t12 + _t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t14*_t21;
  const double _t26 = my_piecewise3(_t11, 0, _t25*(_t23 + _t24));
  const double _t27 = _t17*_t8;
  const double _t28 = _t27 + params->B;
  const double _t29 = _hc0[1]*_t20;
  const double _t30 = -_t29;
  const double _t31 = _t30 + _t7;
  const double _t32 = _t29*_t9;
  const double _t33 = my_piecewise3(_t6, 0, _t25*(_t28*_t31 - _t32));
  const double _t34 = _t26 + _t33;
  const double _t36 = _hc1[1]*_t35;
  const double _t37 = _t12 + _t36;
  const double _t38 = _t19*_t37;
  const double _t39 = _t14*_t36;
  const double _t40 = my_piecewise3(_t11, 0, _t25*(_t38 + _t39));
  const double _t41 = _hc0[1]*_t35;
  const double _t42 = -_t41;
  const double _t43 = _t42 + _t7;
  const double _t44 = _t41*_t9;
  const double _t45 = my_piecewise3(_t6, 0, _t25*(_t28*_t43 - _t44));
  const double _t46 = _t40 + _t45;
  const double _t49 = _hc0[2]*_t48;
  const double _t50 = _t49*params->B;
  const double _t51 = (0.1e1 / 0.2e1)*_t50;
  const double _t52 = _t31*params->B;
  const double _t53 = (0.1e1 / 0.2e1)*_t52;
  const double _t54 = _t8*params->C;
  const double _t55 = _t49*_t54;
  const double _t56 = (_t31 * _t31);
  const double _t57 = (0.1e1 / (_t7));
  const double _t58 = _t57*params->C;
  const double _t59 = _t56*_t58;
  const double _t60 = _t31*_t54;
  const double _t61 = _t29*_t57;
  const double _t62 = _t53*_t61;
  const double _t63 = _t31*_t58;
  const double _t64 = _t63*_t8;
  const double _t65 = _t29*_t64;
  const double _t66 = _t28*_t31;
  const double _t67 = _t61*_t66;
  const double _t68 = my_piecewise3(_t6, 0, _t47*(_t10*_t49 + _t32 + _t51 - _t53 + _t55 + _t59 - _t60 + _t62 + _t65 - _t67));
  const double _t69 = _t22*params->B;
  const double _t70 = (0.1e1 / 0.2e1)*_t69;
  const double _t71 = (0.1e1 / (_t12));
  const double _t72 = (_t22 * _t22);
  const double _t73 = _t13*params->C;
  const double _t74 = _t22*_t73;
  const double _t75 = _t21*_t71;
  const double _t76 = _t70*_t75;
  const double _t77 = _t71*params->C;
  const double _t78 = _t22*_t77;
  const double _t79 = _t13*_t78;
  const double _t80 = _t21*_t79;
  const double _t81 = 0.2e1*_t21;
  const double _t83 = 0.2e1*_hc1[1];
  const double _t84 = _hc1[2]*_t48;
  const double _t85 = _t81 + _t82*_t83 + _t84;
  const double _t86 = my_piecewise3(_t11, 0, _t47*(_hc1[1]*_t19*_t20*_t22*_t71 + (0.1e1 / 0.2e1)*_hc1[2]*_t14*_t48 + _t13*_t85*params->C - _t24 - _t70 + _t71*_t72*params->C - _t74 - _t76 - _t80 + (0.1e1 / 0.2e1)*_t85*params->B));
  const double _t87 = _t68 + _t86;
  const double _t88 = _hc1[2]*_t20;
  const double _t89 = _t35*_t88;
  const double _t90 = _hc1[1]*_t14;
  const double _t91 = _t5*_t90;
  const double _t92 = _t36*_t71;
  const double _t93 = (0.1e1 / 0.2e1)*_t92;
  const double _t94 = _t38*_t75;
  const double _t95 = _t5*_t83;
  const double _t96 = _t21 + _t36 + _t89 - _t95;
  const double _t97 = _t96*params->B;
  const double _t98 = (0.1e1 / 0.2e1)*_t97;
  const double _t99 = _t73*_t96;
  const double _t100 = _t22*_t37;
  const double _t101 = _t100*_t77;
  const double _t102 = _t36*_t79;
  const double _t103 = _t101 - _t102 - _t70*_t92 + _t98 + _t99;
  const double _t104 = my_piecewise3(_t11, 0, _t47*(_t103 + _t15*_t89 + _t23*_t93 - _t70 - _t74 - _t91 + (0.1e1 / 0.2e1)*_t94));
  const double _t105 = _hc0[1]*_t82;
  const double _t106 = _t105 + _t7;
  const double _t107 = _t106*params->B;
  const double _t108 = (0.1e1 / 0.2e1)*_t107;
  const double _t109 = _t106*_t54;
  const double _t110 = _hc0[1]*_t9;
  const double _t111 = _t110*_t5;
  const double _t112 = _t41*_t57;
  const double _t113 = _t43*_t58;
  const double _t114 = _t106*_t113;
  const double _t115 = _t106*_t58;
  const double _t116 = _t41*_t8;
  const double _t117 = _t115*_t116;
  const double _t118 = _hc0[2]*_t35;
  const double _t119 = _t118*_t20;
  const double _t120 = _t28*_t43;
  const double _t121 = _t120*_t61;
  const double _t122 = (0.1e1 / 0.2e1)*_t112;
  const double _t123 = _t118*_t82;
  const double _t124 = 0.2e1*_hc0[1];
  const double _t125 = _t124*_t5;
  const double _t126 = _t125 + _t42;
  const double _t127 = _t105 - _t123 + _t126;
  const double _t128 = _t127*params->B;
  const double _t129 = (0.1e1 / 0.2e1)*_t128;
  const double _t130 = _t127*_t54;
  const double _t131 = my_piecewise3(_t6, 0, _t47*(_t10*_t119 + _t108*_t112 - _t108 - _t109 + _t111 + _t114 + _t117 - 0.1e1 / 0.2e1*_t121 - _t122*_t66 + _t129 + _t130));
  const double _t133 = _t37*params->B;
  const double _t134 = (0.1e1 / 0.2e1)*_t133;
  const double _t135 = (_t37 * _t37);
  const double _t136 = _t37*_t73;
  const double _t137 = _t37*_t77;
  const double _t138 = _t13*_t137;
  const double _t139 = _t138*_t36;
  const double _t140 = my_piecewise3(_t11, 0, _t47*(_hc1[1]*_t19*_t35*_t37*_t71 + _hc1[2]*_t13*_t132*params->C + (0.1e1 / 0.2e1)*_hc1[2]*_t132*_t14 + (0.1e1 / 0.2e1)*_hc1[2]*_t132*params->B - _t134*_t92 - _t134 + _t135*_t71*params->C - _t136 - _t139 - _t39));
  const double _t141 = _hc0[2]*_t132;
  const double _t143 = _t43*params->B;
  const double _t144 = (0.1e1 / 0.2e1)*_t143;
  const double _t145 = _t141*_t54;
  const double _t146 = (_t43 * _t43);
  const double _t147 = _t146*_t58;
  const double _t148 = _t43*_t54;
  const double _t149 = _t113*_t116;
  const double _t150 = _t112*_t120;
  const double _t151 = my_piecewise3(_t6, 0, _t47*(_t10*_t141 + _t112*_t144 + _t141*_t142 - _t144 + _t145 + _t147 - _t148 + _t149 - _t150 + _t44));
  const double _t152 = _t140 + _t151;
  const double _t155 = _hc1[3]*_t154;
  const double _t156 = 0.3e1*_t88;
  const double _t157 = _hc1[3]*_t48 - _t156;
  const double _t158 = _t157*_t20;
  const double _t159 = _t142*_t158;
  const double _t160 = 0.3e1*_t14;
  const double _t161 = _t72*_t77;
  const double _t162 = _t158*_t73;
  const double _t163 = _t84*params->B;
  const double _t164 = _t18*_t84;
  const double _t165 = _t18*_t22;
  const double _t166 = _t165 + _t69;
  const double _t167 = -_t163 - _t164 + _t166;
  const double _t168 = _t17*_t71;
  const double _t169 = _t168*_t72;
  const double _t170 = _t69*_t75;
  const double _t171 = _t165*_t75;
  const double _t172 = -_t169 + _t170 + _t171;
  const double _t173 = _t167 + _t172;
  const double _t174 = (0.3e1 / 0.2e1)*_t75;
  const double _t175 = ((_hc1[1]) * (_hc1[1]));
  const double _t176 = (0.1e1 / (_t12 * _t12));
  const double _t177 = _t175*_t176;
  const double _t178 = _t177*_t69;
  const double _t179 = _t178*_t48;
  const double _t181 = _hc1[1]*_t71;
  const double _t182 = _hc1[2]*_t181;
  const double _t183 = _t180*_t182;
  const double _t185 = _t176*_t72;
  const double _t186 = _t71*_t81;
  const double _t187 = 0.3e1*_t78;
  const double _t188 = _t71*_t84;
  const double _t189 = _t188*_t70;
  const double _t190 = _t188*_t23;
  const double _t191 = _t79*_t84;
  const double _t192 = _hc1[2]*_t154;
  const double _t193 = _t13*_t77;
  const double _t194 = _t193*_t83;
  const double _t195 = _t192*_t194;
  const double _t196 = _t177*_t48;
  const double _t197 = _t165*_t196;
  const double _t198 = my_piecewise3(_t11, 0, _t153*(_t15*_t155 + _t159 - _t160*_t84 - 0.3e1*_t161 + _t162 + _t167 - _t173*_t174 + _t179 - _t183 - _t184*_t185*_t21 + _t186*_t69 + _t187*_t84 - _t189 + (0.3e1 / 0.2e1)*_t190 - _t191 - _t195 + _t197 - 0.3e1*_t23*_t75 + 0.3e1*_t24 + 0.4e1*_t80));
  const double _t199 = _hc0[2]*_t20;
  const double _t200 = _hc0[3]*_t48;
  const double _t201 = 0.3e1*_t199 + _t200;
  const double _t202 = -_t201;
  const double _t203 = _t20*_t202;
  const double _t204 = 0.3e1*_t9;
  const double _t205 = _hc0[3]*_t154;
  const double _t206 = _t203*_t54;
  const double _t207 = _t27*_t49;
  const double _t208 = (_t106 * _t106);
  const double _t209 = _t17*_t57;
  const double _t210 = _t106*_t27;
  const double _t211 = 0.2e1*_t105;
  const double _t213 = _hc0[2]*_t212;
  const double _t214 = 0.2e1*_t29;
  const double _t215 = _t213 + _t214;
  const double _t216 = _t211 + _t215;
  const double _t217 = _t216*params->B;
  const double _t218 = _t216*_t27;
  const double _t219 = _t107*_t57;
  const double _t220 = _t105*_t219;
  const double _t221 = _t105*_t57;
  const double _t222 = _t210*_t221;
  const double _t223 = -_t217 - _t218 + _t220 + _t222;
  const double _t224 = _t107 - _t208*_t209 + _t210 + _t223;
  const double _t225 = _hc0[1]*_t57;
  const double _t226 = _hc0[2]*_t225;
  const double _t227 = ((_hc0[1]) * (_hc0[1]));
  const double _t228 = (0.1e1 / (_t7 * _t7));
  const double _t229 = _t227*_t228;
  const double _t230 = _t229*_t52;
  const double _t231 = _t230*_t48;
  const double _t232 = _t214*_t57;
  const double _t233 = _t228*_t56;
  const double _t234 = _t233*_t29;
  const double _t235 = 0.3e1*_t49;
  const double _t236 = _t49*_t57;
  const double _t237 = _t236*_t66;
  const double _t238 = _t49*_t64;
  const double _t239 = _hc0[2]*_t154;
  const double _t240 = _t58*_t8;
  const double _t241 = _t124*_t240;
  const double _t242 = _t27*_t31;
  const double _t243 = _t229*_t48;
  const double _t244 = _t242 + _t52;
  const double _t245 = my_piecewise3(_t6, 0, _t153*(-_t10*_t205 + _t142*_t203 + _t180*_t226 + _t184*_t234 - _t204*_t49 + _t206 - _t207 + (0.3e1 / 0.2e1)*_t224*_t61 + _t231 - _t232*_t52 + _t235*_t63 - _t236*_t53 + (0.3e1 / 0.2e1)*_t237 - _t238 + _t239*_t241 + _t242*_t243 + _t244 - 0.3e1*_t32 - _t50 - 0.3e1*_t59 - 0.4e1*_t65 + 0.3e1*_t67));
  const double _t246 = _t198 + _t245;
  const double _t247 = 0.4e1*_hc0[1];
  const double _t248 = _t247*_t5;
  const double _t251 = _t124*_t250;
  const double _t252 = _t199*_t5;
  const double _t253 = 0.4e1*_t252;
  const double _t254 = _t200*_t35;
  const double _t255 = _t214 + _t248 - _t251 - _t253 - _t254 + _t49;
  const double _t256 = _t119 + _t126 + _t30;
  const double _t257 = _t256*params->B;
  const double _t258 = (0.1e1 / 0.2e1)*_t257;
  const double _t259 = _t256*_t54;
  const double _t260 = _t209*_t56;
  const double _t261 = _t256*_t27;
  const double _t262 = _t209*_t31;
  const double _t263 = _t112*_t52;
  const double _t264 = -0.2e1*_t31*_t8*params->C - _t31*params->B;
  const double _t265 = _t57*(-_t112*_t242 - _t257 - _t261 - _t262*_t43 - _t263 - _t264);
  const double _t266 = _t52*_t61;
  const double _t267 = -_t207 - _t242*_t61 - _t260 - _t264 - _t266 - _t50;
  const double _t268 = _t113*_t31;
  const double _t269 = (0.1e1 / 0.2e1)*_t236;
  const double _t271 = _t270*_t9;
  const double _t272 = _t228*params->C;
  const double _t273 = _t272*_t43;
  const double _t274 = _t273*_t31;
  const double _t275 = _t57*_t66;
  const double _t276 = _t119*_t275;
  const double _t278 = _t225*_t5;
  const double _t279 = _t41*_t64;
  const double _t280 = _t53*_t57;
  const double _t281 = _t116*_t58;
  const double _t282 = _t229*_t277;
  const double _t283 = -_t119*_t9 + _t244;
  const double _t284 = my_piecewise3(_t6, 0, _t153*(-_t10*_t254 - _t110*_t250 + _t112*_t51 - _t112*_t53 + _t113*_t49 - _t119*_t280 - _t119*_t64 + _t120*_t269 + _t121 + _t122*_t267 + _t125*_t275 - _t125*_t64 + _t142*_t255 + _t17*_t233*_t41 - _t199*_t271 + _t230*_t277 + _t240*_t256*_t29 + _t242*_t282 + _t255*_t54 + _t256*_t262 + _t258*_t61 - _t258 - _t259 - _t260 + _t265*_t29 - _t268 + _t274*_t29 + _t276 - _t278*_t52 - _t279 + _t281*_t49 + _t283 - _t51 - _t55 - _t62 - _t65));
  const double _t285 = 0.4e1*_hc1[1];
  const double _t286 = _t285*_t5;
  const double _t287 = 0.4e1*_t88;
  const double _t288 = _t287*_t5;
  const double _t289 = -0.2e1*_hc1[1]*_t250 - _hc1[2]*_t48 - _hc1[3]*_t35*_t48 + _t286 + _t288 + _t81;
  const double _t290 = -_t289;
  const double _t291 = (0.1e1 / 0.2e1)*_t163;
  const double _t292 = _t100*_t168;
  const double _t293 = _t69*_t92;
  const double _t294 = _t165*_t92;
  const double _t295 = _t18*_t96;
  const double _t296 = _t166 - _t295 - _t97;
  const double _t297 = _t71*(-_t292 + _t293 + _t294 + _t296);
  const double _t298 = _t21*_t297;
  const double _t299 = _t73*_t84;
  const double _t300 = _t14*_t89;
  const double _t301 = _t185*_t36;
  const double _t302 = _t14*_t270;
  const double _t303 = _t21*_t96;
  const double _t304 = _t193*_t303;
  const double _t305 = _t176*params->C;
  const double _t306 = _t100*_t305;
  const double _t307 = _t21*_t306;
  const double _t308 = _t71*_t89;
  const double _t309 = _t23*_t71;
  const double _t310 = _t193*_t36;
  const double _t311 = my_piecewise3(_t11, 0, _t153*(0.2e1*_hc1[1]*_t13*_t2*_t22*_t4*_t71*params->C + _hc1[1]*_t14*_t250 + _hc1[1]*_t2*_t22*_t4*_t71*params->B + _hc1[2]*_t19*_t20*_t22*_t35*_t71 + (0.1e1 / 0.2e1)*_hc1[2]*_t19*_t37*_t48*_t71 + _hc1[2]*_t37*_t48*_t71*params->C + (0.1e1 / 0.2e1)*_hc1[3]*_t14*_t35*_t48 - _t103 + 0.2e1*_t13*_t175*_t176*_t20*_t22*_t35*params->C + 0.2e1*_t13*_t22*params->C + _t13*_t290*params->C - _t169 - _t17*_t301 + _t175*_t176*_t20*_t22*_t35*params->B + 0.2e1*_t22*_t71*_t96*params->C + _t22*params->B + (0.1e1 / 0.2e1)*_t290*params->B - _t291*_t92 - _t291 - _t298 - _t299 - _t300 - _t302*_t88 - _t304 - _t307 - _t308*_t70 - _t309*_t95 - _t310*_t84 - _t75*_t98 + _t76 - _t79*_t89 + _t80 - _t93*(_t166 + _t172 - _t18*_t85 - _t85*params->B) - _t94));
  const double _t312 = 0.2e1*_t104 + 0.2e1*_t131;
  const double _t313 = 0.2e1*_t36;
  const double _t314 = _hc1[2]*_t132;
  const double _t315 = _hc1[2]*_t35;
  const double _t316 = 0.4e1*_t315;
  const double _t317 = _t316*_t5;
  const double _t318 = _hc1[3]*_t132;
  const double _t319 = _t20*_t318;
  const double _t320 = -_t313 + _t314 - _t317 + _t319 + _t83 + _t95;
  const double _t321 = _t320*params->B;
  const double _t322 = (0.1e1 / 0.2e1)*_t321;
  const double _t323 = _t320*_t73;
  const double _t324 = _t297*_t36;
  const double _t325 = _t168*_t37*_t96;
  const double _t326 = _t133*_t92;
  const double _t327 = _t18*_t37;
  const double _t328 = _t314*params->B;
  const double _t329 = _t133 - _t18*_t314 + _t327 - _t328;
  const double _t330 = -_t135*_t168 + _t326 + _t327*_t92 + _t329;
  const double _t331 = _t330*_t75;
  const double _t332 = _t314*_t78;
  const double _t333 = _t132*_t178;
  const double _t334 = _t314*_t71;
  const double _t335 = _t23*_t92;
  const double _t336 = _t92*_t97;
  const double _t337 = _t313*_t71;
  const double _t338 = _t334*_t70;
  const double _t339 = _t308*_t38;
  const double _t340 = _t13*_t332;
  const double _t341 = _t176*_t184;
  const double _t342 = _t100*_t341;
  const double _t343 = _t342*_t36;
  const double _t344 = _t38*_t71;
  const double _t345 = _t295*_t92;
  const double _t346 = _t132*_t177;
  const double _t347 = _t165*_t346;
  const double _t348 = my_piecewise3(_t11, 0, _t153*(-0.3e1*_t101 + 0.4e1*_t102 + _t15*_t319 + (0.1e1 / 0.2e1)*_t23*_t334 + _t249*_t90 + _t296 - _t300 - _t302*_t315 + _t322 + _t323 - _t324 + _t325 - 0.1e1 / 0.2e1*_t331 + _t332 + _t333 - _t335 - _t336 + _t337*_t69 - _t338 + _t339 - _t340 - _t343 - _t344*_t95 - _t345 + _t347 + _t90));
  const double _t349 = _hc0[3]*_t132;
  const double _t350 = _t20*_t349;
  const double _t351 = 0.2e1*_t41;
  const double _t352 = 0.4e1*_t118;
  const double _t353 = _t352*_t5;
  const double _t354 = _t124 + _t125 - _t141 - _t351 + _t353;
  const double _t355 = _t350 + _t354;
  const double _t356 = _t141*params->B;
  const double _t357 = _t141*_t27;
  const double _t358 = _t112*_t143;
  const double _t359 = _t27*_t43;
  const double _t360 = -_t112*_t359 - _t146*_t209 - _t356 - _t357 - _t358 + 0.2e1*_t43*_t8*params->C + _t43*params->B;
  const double _t361 = _t360*_t61;
  const double _t362 = _t209*_t43;
  const double _t363 = _t112*_t66;
  const double _t364 = _t141*_t58;
  const double _t365 = _t31*_t364;
  const double _t366 = _t141*_t57;
  const double _t367 = (0.1e1 / 0.2e1)*_t366;
  const double _t368 = _t351*_t57;
  const double _t369 = _t120*_t57;
  const double _t370 = _t119*_t369;
  const double _t371 = _t132*_t229;
  const double _t372 = _t184*_t228;
  const double _t373 = _t372*_t41*_t43;
  const double _t374 = my_piecewise3(_t6, 0, _t153*(-_t10*_t350 - _t110*_t249 - _t110 + _t112*_t257 + _t112*_t261 - _t118*_t271 + _t125*_t369 + _t132*_t230 - _t142*_t355 + _t242*_t371 + _t256*_t362 - _t257 - _t261 + _t265*_t41 - 0.3e1*_t268 - 0.4e1*_t279 + _t283 + _t31*_t373 - _t355*_t54 + (0.1e1 / 0.2e1)*_t361 + _t363 - _t365*_t8 + _t365 - _t366*_t53 + _t367*_t66 - _t368*_t52 + _t370));
  const double _t376 = _hc1[3]*_t375;
  const double _t377 = 0.3e1*_t315;
  const double _t378 = _hc1[3]*_t132 - _t377;
  const double _t379 = _t35*_t378;
  const double _t380 = _t135*_t77;
  const double _t381 = _t379*_t73;
  const double _t382 = (0.3e1 / 0.2e1)*_t92;
  const double _t383 = _t133*_t346;
  const double _t385 = 0.3e1*_t137;
  const double _t386 = (0.3e1 / 0.2e1)*_t334;
  const double _t387 = _hc1[2]*_t375;
  const double _t388 = my_piecewise3(_t11, 0, _t153*(_t133*_t337 - _t134*_t334 - _t135*_t341*_t36 - _t138*_t314 + 0.4e1*_t139 + _t142*_t379 + _t15*_t376 - _t160*_t314 - _t182*_t384 - _t194*_t387 + _t314*_t385 + _t327*_t346 + _t329 - _t330*_t382 + _t38*_t386 - 0.3e1*_t38*_t92 - 0.3e1*_t380 + _t381 + _t383 + 0.3e1*_t39));
  const double _t389 = _hc0[2]*_t375;
  const double _t390 = _hc0[3]*_t375;
  const double _t391 = _t146*_t41;
  const double _t392 = 0.3e1*_t113;
  const double _t393 = _t143*_t371;
  const double _t394 = 0.4e1*_t113;
  const double _t395 = 0.3e1*_t118;
  const double _t396 = _t349 + _t395;
  const double _t397 = -_t396;
  const double _t398 = _t35*_t397;
  const double _t399 = _t113*_t141;
  const double _t400 = _t399*_t8;
  const double _t401 = (0.3e1 / 0.2e1)*_t366;
  const double _t402 = _t398*_t54;
  const double _t403 = (0.3e1 / 0.2e1)*_t112;
  const double _t404 = my_piecewise3(_t6, 0, _t153*(-_t10*_t390 - _t116*_t394 + _t120*_t401 - _t141*_t204 + _t141*_t392 + _t142*_t398 - _t143*_t368 + _t143 - _t144*_t366 - 0.3e1*_t147 + 0.3e1*_t150 + _t226*_t384 + _t241*_t389 - _t356 - _t357 + _t359*_t371 + _t359 + _t360*_t403 + _t372*_t391 + _t393 - _t400 + _t402 - 0.3e1*_t44));
  const double _t405 = _t388 + _t404;
  const double _t407 = 0.3e1*_t69;
  const double _t409 = ((_hc1[2]) * (_hc1[2]));
  const double _t410 = _t408*_t409;
  const double _t412 = _t411*_t71;
  const double _t413 = 0.6e1*_t74;
  const double _t414 = 0.3e1*_t77;
  const double _t415 = 0.6e1*_t14;
  const double _t416 = _t155*_t71;
  const double _t417 = _t22*_t305;
  const double _t418 = _hc1[1]*_t417;
  const double _t419 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t420 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t419;
  const double _t421 = _t185*params->C;
  const double _t422 = 0.4e1*_t84;
  const double _t424 = _t157*_t423;
  const double _t425 = 0.18e2*_t74;
  const double _t426 = _t413*_t420;
  const double _t428 = _t13*_t414;
  const double _t429 = _hc1[1]*_t428;
  const double _t430 = _hc1[4]*_t154;
  const double _t431 = _hc1[3]*_t48;
  const double _t432 = _t430 - 0.8e1*_t431 + 0.12e2*_t88;
  const double _t433 = 0.3e1*_t188;
  const double _t434 = 0.6e1*_t161;
  const double _t435 = 0.2e1*_t163;
  const double _t436 = 0.4e1*_t299;
  const double _t437 = 0.6e1*_t21;
  const double _t438 = _t421*_t437;
  const double _t439 = _hc1[2]*_t71;
  const double _t440 = 0.2e1*_t69;
  const double _t441 = 0.6e1*_t84;
  const double _t442 = _t441*_t78;
  const double _t443 = 0.4e1*_t74;
  const double _t444 = _t440 + _t443;
  const double _t445 = _t158*_t18 - _t165*_t188 + 0.4e1*_t170 - _t180*_t439*_t83 - _t188*_t69 - _t192*_t193*_t285 + _t196*_t440 + _t196*_t443 + _t424 - _t434 - _t435 - _t436 - _t438 + _t442 + _t444 + 0.8e1*_t80;
  const double _t446 = 0.3e1*_t52;
  const double _t447 = 0.6e1*_hc0[1];
  const double _t448 = _hc0[2]*_t57;
  const double _t449 = _t180*_t448;
  const double _t450 = ((_hc0[2]) * (_hc0[2]));
  const double _t451 = _t408*_t450;
  const double _t452 = _t411*_t57;
  const double _t453 = 0.3e1*_t58;
  const double _t454 = _t451*_t453;
  const double _t455 = _hc0[2]*_t229;
  const double _t457 = 0.6e1*_t60;
  const double _t458 = _t239*_t240;
  const double _t459 = 0.12e2*_hc0[1];
  const double _t460 = _t455*_t54;
  const double _t461 = 0.18e2*_t9;
  const double _t462 = 0.6e1*_t9;
  const double _t463 = _hc0[4]*_t10;
  const double _t464 = _t236*_t52;
  const double _t465 = _t49*_t63;
  const double _t466 = _t154*_t446;
  const double _t467 = _hc0[1]*_t228;
  const double _t468 = _hc0[1]*_t272;
  const double _t469 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t470 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t471 = _t469*_t470;
  const double _t472 = _t233*params->C;
  const double _t473 = _t227*_t470;
  const double _t475 = _t202*_t423;
  const double _t476 = _t228*_t447;
  const double _t477 = _hc0[1]*_t453*_t8;
  const double _t478 = 0.12e2*_t199;
  const double _t479 = _t20*(_hc0[4]*_t154 + 0.8e1*_t200 + _t478);
  const double _t480 = 0.6e1*_t29;
  const double _t481 = _t267*_t57;
  const double _t482 = 0.2e1*_t50;
  const double _t483 = 0.4e1*_t55;
  const double _t484 = 0.6e1*_t59;
  const double _t485 = 0.4e1*_t266;
  const double _t486 = 0.8e1*_t65;
  const double _t487 = _t236*_t242;
  const double _t490 = 0.6e1*_hc1[1];
  const double _t492 = 0.6e1*_t88;
  const double _t493 = _t35*_t430;
  const double _t494 = _t35*_t431;
  const double _t495 = -_hc1[1]*_t489 + _t155 + _t250*_t490 + _t250*_t492 - _t431*_t491 + _t437 - _t441 + _t493 - 0.3e1*_t494;
  const double _t496 = 0.6e1*_t90;
  const double _t497 = _t78*_t96;
  const double _t498 = (0.3e1 / 0.2e1)*_t297;
  const double _t499 = _t301*params->C;
  const double _t500 = _t100*_t17;
  const double _t501 = _t176*_t21;
  const double _t502 = _t163 + _t164 - _t170 - _t171 + _t295*_t75 + _t75*_t97;
  const double _t503 = _t168*_t37;
  const double _t504 = _t71*_t95;
  const double _t505 = _t163*_t92 + _t164*_t92 - _t286*_t79 + _t292 - _t293 - _t294 + _t295 - _t503*_t84 - _t504*_t69 + _t97;
  const double _t506 = 0.4e1*_t13*_t175*_t176*_t20*_t22*_t35*params->C + 0.4e1*_t13*_t22*params->C - 0.4e1*_t161 - _t165*_t308 + 0.2e1*_t175*_t176*_t20*_t22*_t35*params->B - _t18*_t289 + 0.4e1*_t22*_t71*_t96*params->C + 0.2e1*_t22*params->B - _t289*params->B - _t308*_t69 - 0.4e1*_t499 - _t500*_t501 - _t502 - _t505;
  const double _t507 = _t290*params->B;
  const double _t508 = _t181*_t69;
  const double _t510 = _t409*_t71;
  const double _t511 = _t154*_t510;
  const double _t512 = _t14*_t249;
  const double _t513 = _t181*_t249;
  const double _t514 = 0.3e1*_t181;
  const double _t515 = _t84*_t96;
  const double _t516 = 0.6e1*_t36;
  const double _t517 = _t173*_t71;
  const double _t518 = _t417*_t96;
  const double _t519 = _t309*_t89;
  const double _t520 = _t407*_t420;
  const double _t522 = _t305*_t37;
  const double _t523 = _t18*_t290;
  const double _t524 = _t250*_t83;
  const double _t525 = _t175*_t419;
  const double _t526 = _t490*_t5;
  const double _t527 = _t525*_t72;
  const double _t529 = _t157*_t35;
  const double _t530 = _t70*_t71;
  const double _t531 = _t193*_t21;
  const double _t532 = _t36*_t441;
  const double _t534 = _t178*_t533;
  const double _t535 = _t5*_t88;
  const double _t536 = _t440*_t71;
  const double _t537 = _t36*_t84;
  const double _t539 = _t177*_t538*_t74;
  const double _t540 = _t193*_t286;
  const double _t541 = _t176*_t74;
  const double _t542 = -_t407;
  const double _t543 = -_t413;
  const double _t544 = _t160*_t89 + _t542 + _t543;
  const double _t545 = _t177*_t277;
  const double _t546 = 0.4e1*_t89;
  const double _t547 = -0.4e1*_t178*_t277 + _t308*_t440 + _t415*_t535 - _t507 - _t523 - 0.8e1*_t545*_t74 + _t546*_t79;
  const double _t549 = 0.6e1*_t105;
  const double _t551 = _hc0[3]*_t548 + _t199*_t550 + _t549;
  const double _t552 = 0.3e1*_t213 + _t480 + _t551;
  const double _t554 = _hc0[3]*_t35;
  const double _t555 = _t212*_t554;
  const double _t556 = _hc0[2]*_t82;
  const double _t558 = _hc0[1]*_t489 + _hc0[3]*_t212*_t491 - _hc0[4]*_t35*_t548 - 0.6e1*_t119 - 0.6e1*_t123 - _t20*_t550*_t554 + _t447*_t553 + _t478*_t5 + _t551 + 0.6e1*_t553*_t556 - 0.3e1*_t555 + _t556*_t557;
  const double _t559 = _t127*_t27;
  const double _t560 = 0.2e1*_t52;
  const double _t561 = 0.4e1*_t60;
  const double _t562 = _t560 + _t561;
  const double _t563 = _t124*_t553;
  const double _t564 = 0.2e1*_t119;
  const double _t565 = 0.4e1*_t556;
  const double _t566 = _t5*_t565;
  const double _t567 = -0.2e1*_t123 + _t215 + _t248 - _t555 + _t563 - _t564 + _t566;
  const double _t568 = _t106*_t362;
  const double _t569 = _t216*_t362;
  const double _t570 = _t107*_t112;
  const double _t571 = _t112*_t210;
  const double _t572 = _t128 + _t559 + _t568 + _t570 + _t571;
  const double _t573 = 0.2e1*_t106*_t8*params->C + _t106*params->B - _t572;
  const double _t574 = 0.3e1*_t573;
  const double _t575 = 0.6e1*_t115;
  const double _t576 = _t567*params->B;
  const double _t577 = 0.2e1*_t107;
  const double _t578 = 0.4e1*_t109;
  const double _t579 = _t27*_t567;
  const double _t580 = _t115*_t127;
  const double _t581 = _t112*_t217;
  const double _t582 = _t208*_t272;
  const double _t583 = _t41*_t582;
  const double _t584 = _t123*_t219;
  const double _t585 = _t112*_t218;
  const double _t586 = _t106*_t43;
  const double _t587 = _t17*_t228;
  const double _t588 = _t105*_t587;
  const double _t590 = _t229*_t577;
  const double _t591 = _t123*_t57;
  const double _t592 = _t210*_t591;
  const double _t593 = _t115*_t8;
  const double _t594 = _t229*_t589;
  const double _t595 = _t125*_t219 + _t128*_t221 + 0.4e1*_t208*_t58 + _t217 + _t218 - _t220 + _t221*_t559 - _t222 + _t248*_t593 - _t569 + _t572 - _t576 - _t577 + _t578*_t594 - _t578 - _t579 - 0.4e1*_t580 - _t581 - 0.4e1*_t583 - _t584 - _t585 + _t586*_t588 + _t589*_t590 - _t592;
  const double _t596 = (0.3e1 / 0.2e1)*_t573;
  const double _t597 = _t212*_t229;
  const double _t598 = _t225*_t249;
  const double _t599 = 0.3e1*_t225;
  const double _t600 = 0.6e1*_t41;
  const double _t601 = (0.3e1 / 0.2e1)*_t119*_t57;
  const double _t602 = _t127*_t240;
  const double _t603 = _t106*_t273;
  const double _t604 = _t125*_t57;
  const double _t605 = _t43*_t588;
  const double _t606 = _t447*_t5;
  const double _t607 = _t106*_t272;
  const double _t608 = _t473*_t589;
  const double _t609 = 0.3e1*_t107;
  const double _t610 = 0.4e1*_t216;
  const double _t611 = 0.6e1*_t109;
  const double _t612 = -0.2e1*_hc0[1]*_t127*_t57*_t8*_t82*params->C - _hc0[1]*_t127*_t57*_t82*params->B - 0.6e1*_hc0[2]*_t2*_t20*_t4*_t9 + _t576 + _t579 + _t609 + _t611;
  const double _t613 = -0.12e2*_t91;
  const double _t618 = _hc1[4]*_t617;
  const double _t619 = _hc1[3]*_t277;
  const double _t620 = -_hc1[1]*_t557 + _hc1[2]*_t616 + _t250*_t285 + _t250*_t316 + _t285 + _t287 + _t288 - _t315*_t538 - _t538*_t619 - _t546 + _t618;
  const double _t621 = 0.2e1*_t97;
  const double _t622 = 0.2e1*_t14;
  const double _t623 = 0.4e1*_t99;
  const double _t624 = _t137*_t96;
  const double _t625 = _t334*_t69;
  const double _t626 = _t168*_t22;
  const double _t627 = _t310*_t96;
  const double _t628 = -0.6e1*_t101 + 0.8e1*_t102 - _t165*_t334 + _t18*_t320 + 0.4e1*_t293 - _t306*_t516 + _t314*_t626 + _t321 - _t337*_t97 + _t346*_t440 + _t346*_t443 + _t444 - _t621 - _t623 + 0.4e1*_t624 - _t625 - 0.4e1*_t627;
  const double _t629 = _t409*_t617*_t77;
  const double _t632 = _hc0[3]*_t132*_t82 - _t354;
  const double _t633 = _t142*_t632;
  const double _t634 = 0.4e1*_t123;
  const double _t635 = _t349*_t82;
  const double _t636 = _hc0[1]*_t557 + _hc0[2]*_t616 + _hc0[4]*_t132*_t212 - _t118*_t538 + _t247*_t553 - _t247 + 0.2e1*_t350 - _t352*_t553 - _t538*_t554*_t82 - _t565 - _t566 + _t634 + 0.2e1*_t635;
  const double _t637 = _t54*_t632;
  const double _t638 = -_t355;
  const double _t639 = _t141*_t262 - _t242*_t366 + 0.4e1*_t256*_t281 + _t256*_t394 + _t257*_t368 - 0.2e1*_t257 - 0.4e1*_t259 - 0.4e1*_t263 - 0.6e1*_t268 + _t27*_t638 + _t274*_t600 - 0.8e1*_t279 - _t366*_t52 + _t371*_t560 + _t371*_t561 + _t562 + _t638*params->B;
  const double _t640 = _t106*_t364;
  const double _t641 = _t107*_t371;
  const double _t642 = _t57*_t573;
  const double _t643 = 0.6e1*_t314;
  const double _t644 = 0.6e1*_hc1[1]*_t35 + 0.18e2*_hc1[2]*_t2*_t35*_t4 + 0.6e1*_hc1[2]*_t35 + _hc1[3]*_t375 + _hc1[4]*_t20*_t375 - _t318*_t491 - 0.3e1*_t319 - _t490 - _t526 - _t643;
  const double _t645 = 0.3e1*_t97;
  const double _t646 = (0.3e1 / 0.2e1)*_t321;
  const double _t647 = 0.6e1*_t99;
  const double _t648 = 0.2e1*_t133;
  const double _t649 = 0.4e1*_t136;
  const double _t650 = _t135*_t305;
  const double _t651 = -_t133*_t334 + _t137*_t643 + 0.8e1*_t139 + _t18*_t379 - _t193*_t285*_t387 - 0.4e1*_t314*_t73 + 0.4e1*_t326 - _t327*_t334 - 0.2e1*_t328 + _t346*_t648 + _t346*_t649 + _t378*_t509 - 0.6e1*_t380 - _t384*_t439*_t83 - _t516*_t650 + _t648 + _t649;
  const double _t652 = _hc1[4]*_t375;
  const double _t653 = 0.3e1*_t334;
  const double _t654 = _t375*_t420;
  const double _t655 = _t314*_t414*_t96;
  const double _t657 = _t376*_t71;
  const double _t658 = 0.4e1*_t314;
  const double _t659 = _t390*_t57;
  const double _t660 = _t389*_t467;
  const double _t661 = _t375*_t471;
  const double _t662 = _t389*_t476;
  const double _t663 = 0.18e2*_t371;
  const double _t664 = _hc0[4]*_t375;
  const double _t665 = 0.3e1*_t366;
  const double _t666 = 0.4e1*_t141;
  const double _t667 = 0.6e1*_t118;
  const double _t668 = _t132*_t473*_t474;
  const double _t669 = 0.3e1*_t128;
  const double _t670 = 0.6e1*_t130;
  const double _t671 = _t57*_t600;
  const double _t672 = 0.3e1*_t127*_t364;
  const double _t673 = 0.9e1*_t127;
  const double _t674 = _t411*_t632;
  const double _t675 = 0.6e1*_t141;
  const double _t676 = 0.18e2*_t118*_t5 + _t349*_t491 - _t390 + _t447 - _t600 + _t606 - 0.3e1*_t635 - _t664*_t82 + _t667 - _t675;
  const double _t677 = 0.2e1*_t356;
  const double _t678 = 0.2e1*_t143;
  const double _t679 = _t384*_t448;
  const double _t680 = 0.4e1*_t145;
  const double _t681 = 0.6e1*_t147;
  const double _t682 = 0.4e1*_t148;
  const double _t683 = _t240*_t389;
  const double _t684 = 0.4e1*_t358;
  const double _t685 = _t146*_t272;
  const double _t686 = _t143*_t366;
  const double _t687 = 0.8e1*_t149;
  const double _t688 = _t359*_t366;
  const double _t689 = 0.3e1*_t133;
  const double _t691 = _t409*_t690;
  const double _t692 = 0.6e1*_t136;
  const double _t694 = 0.12e2*_t315 - 0.8e1*_t318 + _t652;
  const double _t695 = 0.3e1*_t143;
  const double _t696 = _t450*_t690;
  const double _t697 = _t453*_t696;
  const double _t698 = 0.6e1*_t148;
  const double _t699 = _t35*(0.12e2*_t118 + 0.8e1*_t349 + _t664);

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t34;
  const double dF_dnb = _t16 + _t3*_t46;
  const double d2F_dna2 = 0.2e1*_t26 + _t3*_t87 + 0.2e1*_t33;
  const double d2F_dna_dnb = _t3*(_t104 + _t131) + _t34 + _t46;
  const double d2F_dnb2 = _t152*_t3 + 0.2e1*_t40 + 0.2e1*_t45;
  const double d3F_dna3 = _t246*_t3 + 0.3e1*_t68 + 0.3e1*_t86;
  const double d3F_dna2_dnb = _t3*(_t284 + _t311) + _t312 + _t87;
  const double d3F_dna_dnb2 = _t152 + _t3*(_t348 + _t374) + _t312;
  const double d3F_dnb3 = 0.3e1*_t140 + 0.3e1*_t151 + _t3*_t405;
  const double d4F_dna4 = 0.4e1*_t198 + 0.4e1*_t245 + _t3*(my_piecewise3(_t11, 0, _t406*(0.6e1*_hc1[1]*_hc1[2]*_t13*_t154*_t176*_t22*params->C + 0.12e2*_hc1[1]*_hc1[2]*_t13*_t154*_t71*params->C + 0.3e1*_hc1[1]*_hc1[2]*_t154*_t176*_t22*params->B + 0.6e1*_hc1[1]*_hc1[2]*_t154*_t71*params->B + 0.6e1*_hc1[1]*_t173*_t20*_t71 + 0.22e2*_hc1[1]*_t176*_t20*_t72*params->C + 0.12e2*_hc1[1]*_t19*_t20*_t22*_t71 + 0.2e1*_hc1[1]*_t20*_t445*_t71 + 0.6e1*_hc1[2]*_t13*_t175*_t176*_t408*params->C + 0.9e1*_hc1[2]*_t13*_t22*_t48*_t71*params->C + 0.6e1*_hc1[2]*_t13*_t48*params->C + 0.18e2*_hc1[2]*_t14*_t48 + 0.3e1*_hc1[2]*_t175*_t176*_t408*params->B + (0.9e1 / 0.2e1)*_hc1[2]*_t22*_t48*_t71*params->B + 0.3e1*_hc1[2]*_t48*params->B + 0.2e1*_hc1[3]*_t154*_t19*_t22*_t71 + (0.1e1 / 0.2e1)*_hc1[4]*_t14*_t408 + _t13*_t20*_t432*params->C - _t13*_t410*_t414 - _t154*_t407*_t420 - _t154*_t426 - _t155*_t415 - _t155*_t79 - _t157*_t181*_t427 + 0.4e1*_t157*_t20*_t22*_t71*params->C - _t157*_t429*_t48 - 0.3e1*_t162 - 0.9e1*_t170 - _t173*_t433 + 0.11e2*_t175*_t419*_t48*_t72*params->C - 0.9e1*_t179 - 0.12e2*_t190 - 0.14e2*_t192*_t418 - _t196*_t425 + (0.1e1 / 0.2e1)*_t20*_t432*params->B - 0.12e2*_t24 - _t407 + 0.3e1*_t408*_t409*_t71*params->C - _t410*_t412 - _t413 - _t416*_t70 - _t421*_t422 - 0.3e1 / 0.2e1*_t424 + 0.11e2*_t71*_t72*params->C - 0.14e2*_t78*_t84 - 0.18e2*_t80)) + my_piecewise3(_t6, 0, _t406*(-_hc0[2]*_t466*_t467 + _t142*_t479 + _t154*_t457*_t471 + _t202*_t225*_t427 + _t202*_t477*_t48 + 0.4e1*_t203*_t63 - 0.2e1*_t205*_t275 + _t205*_t280 + _t205*_t462 + _t205*_t64 - 0.3e1*_t206 - 0.9e1*_t231 - _t232*(0.4e1*_hc0[1]*_hc0[2]*_t154*_t57*_t8*params->C + 0.2e1*_hc0[1]*_hc0[2]*_t154*_t57*params->B + 0.6e1*_hc0[1]*_t20*_t228*_t56*params->C + 0.6e1*_hc0[2]*_t31*_t48*_t57*params->C - _t20*_t201*_t27 - _t201*_t423 + 0.4e1*_t227*_t228*_t31*_t48*_t8*params->C + 0.2e1*_t227*_t228*_t31*_t48*params->B + 0.4e1*_t31*_t8*params->C + 0.2e1*_t31*params->B - _t464 - _t482 - _t483 - _t484 - _t485 - _t486 - _t487) - 0.22e2*_t234*params->C - _t235*_t481 - 0.12e2*_t237 + 0.9e1*_t238 + 0.14e2*_t239*_t31*_t468 - _t239*_t476*_t60 - 0.18e2*_t243*_t60 + 0.9e1*_t266 + 0.12e2*_t32 + _t408*_t455*_t456 + 0.6e1*_t408*_t460 + _t408*_t463 - _t446 - _t447*_t449 - _t451*_t452 - _t454*_t8 + _t454 - _t457 - _t458*_t459 + _t461*_t49 + (0.9e1 / 0.2e1)*_t464 - 0.14e2*_t465 + _t466*_t471 - 0.4e1*_t472*_t49 + _t473*_t474*_t48*_t56 - 0.3e1 / 0.2e1*_t475 + _t479*_t54 - _t480*_t481 + 0.3e1*_t50 + 0.6e1*_t55 + 0.11e2*_t59 + 0.18e2*_t65 - 0.12e2*_t67)));
  const double d4F_dna3_dnb = _t246 + 0.3e1*_t284 + _t3*(my_piecewise3(_t11, 0, _t406*(_t137*_t158 + _t14*_t156*_t250 + _t142*_t495 - _t142*_t529*_t75 + _t15*_t493 + _t154*_t177*_t316*_t73 - _t159 - _t160*_t494 + 0.9e1*_t161 - _t162 + _t163*_t504 + _t173*_t513 + _t174*_t506 + _t176*_t407*_t537 + 0.2e1*_t177*_t180*_t315 - _t179 - _t18*_t35*_t511 + _t183 - _t184*_t185*_t89 + _t186*_t97 + _t187*_t290 - _t188*_t98 + _t189 + _t191 - _t192*_t522*_t83 - _t193*_t515 + _t195 + _t196*_t295 + _t196*_t97 - _t197 - _t20*_t534 - _t20*_t539 + _t23*_t250*_t514 - _t250*_t508 + _t277*_t527*_t528 + _t288*_t79 + 0.3e1*_t298 + 0.4e1*_t304 - _t306*_t84 + 0.4e1*_t307 - _t309*_t492*_t5 + (0.3e1 / 0.2e1)*_t309*_t494 + (0.1e1 / 0.2e1)*_t38*_t416 - _t38*_t433 - _t407*_t75 + _t414*_t515 - _t417*_t532 + _t421*_t516 + _t421*_t526 - _t426*_t521 - _t431*_t512 + _t435 + _t436 - _t437*_t518 - _t437*_t79 + _t438 - _t442 + _t445*_t93 + _t48*_t500*_t525 - _t488*_t496 - _t494*_t530 - _t494*_t79 + _t495*_t73 - 0.6e1*_t497 - _t498*_t84 + _t505 - _t507*_t75 - _t509*_t511 - 0.3e1 / 0.2e1*_t517*_t89 - 0.3e1*_t519 - _t520*_t521 - _t523*_t75 - _t524*_t79 - _t529*_t531 + _t532*_t541 + _t535*_t536 + _t540*_t84 + _t544 + _t547 + 0.3e1*_t94)) + my_piecewise3(_t6, 0, _t406*(0.4e1*_hc0[1]*_t106*_t2*_t4*_t57*_t8*params->C + 0.2e1*_hc0[1]*_t106*_t2*_t4*_t57*params->B + 0.2e1*_hc0[1]*_t106*_t20*_t57*_t8*params->C + _hc0[1]*_t106*_t20*_t57*params->B + 0.6e1*_hc0[1]*_t106*_t216*_t228*_t35*params->C + 0.2e1*_hc0[1]*_t106*_t228*_t43*_t82*params->C + (0.3e1 / 0.2e1)*_hc0[1]*_t20*_t57*_t595 + 0.6e1*_hc0[1]*_t208*_t228*_t82*params->C + 0.2e1*_hc0[1]*_t216*_t57*_t8*_t82*params->C + _hc0[1]*_t216*_t57*_t82*params->B - _hc0[1]*_t219*_t553 + _hc0[1]*_t35*_t552*_t57*_t8*params->C + (0.1e1 / 0.2e1)*_hc0[1]*_t35*_t552*_t57*params->B + 0.6e1*_hc0[1]*_t488*_t9 + 0.2e1*_hc0[2]*_t106*_t20*_t35*_t57*_t8*params->C + _hc0[2]*_t106*_t20*_t35*_t57*params->B + _hc0[2]*_t106*_t212*_t57*_t8*params->C + (0.1e1 / 0.2e1)*_hc0[2]*_t106*_t212*_t57*params->B + 0.3e1*_hc0[2]*_t20*_t250*_t9 + 0.3e1*_hc0[2]*_t20*_t35*_t9 + 0.3e1*_hc0[2]*_t208*_t228*_t35*_t82*params->C + 0.2e1*_hc0[2]*_t216*_t35*_t57*_t8*_t82*params->C + _hc0[2]*_t216*_t35*_t57*_t82*params->B + _hc0[3]*_t106*_t212*_t35*_t57*_t8*params->C + (0.1e1 / 0.2e1)*_hc0[3]*_t106*_t212*_t35*_t57*params->B + 0.3e1*_hc0[3]*_t2*_t4*_t48*_t9 + 0.3e1*_hc0[3]*_t35*_t48*_t9 + (0.1e1 / 0.2e1)*_hc0[4]*_t154*_t35*_t9 - 0.4e1*_t105*_t593 + 0.8e1*_t106*_t2*_t227*_t228*_t4*_t8*_t82*params->C + 0.4e1*_t106*_t2*_t227*_t228*_t4*_t82*params->B + 0.2e1*_t106*_t212*_t227*_t43*_t470*params->C + 0.6e1*_t106*_t212*_t35*_t469*_t470*_t8*params->C + 0.3e1*_t106*_t212*_t35*_t469*_t470*params->B + 0.4e1*_t106*_t227*_t228*_t35*_t8*_t82*params->C + 0.2e1*_t106*_t227*_t228*_t35*_t82*params->B + 0.3e1*_t106*_t567*_t57*params->C - _t107*_t597 - _t109*_t213*_t228*_t600 - 0.3e1*_t121 - _t122*(_t124*_t449 + _t203*_t27 + _t243*_t560 + _t243*_t561 + _t247*_t458 - _t464 + 0.6e1*_t465 + _t472*_t480 + _t475 - _t482 - _t483 - _t484 - _t485 - _t486 - _t487 + _t562) + 0.2e1*_t127*_t212*_t227*_t228*_t8*params->C + _t127*_t212*_t227*_t228*params->B + 0.3e1*_t127*_t216*_t57*params->C - _t127*_t549*_t607 - _t127*_t575 - _t128*_t61 + _t128 - _t129*_t213*_t57 - _t142*_t552 - 0.1e1 / 0.2e1*_t205*_t369 - _t208*_t528*_t608 + 0.9e1*_t208*_t57*params->C - _t210*_t597 - _t211*_t219 - _t213*_t228*_t41*_t609 - _t213*_t602 - _t213*_t603 - _t216*_t240*_t248 - _t216*_t575 - _t216*_t605 + 0.4e1*_t216*_t8*params->C + 0.2e1*_t216*params->B - 0.2e1*_t217*_t594 - _t217*_t604 - _t219*_t270*_t556 - _t221*_t576 - _t221*_t579 - _t224*_t598 - _t224*_t601 - _t235*_t369 - _t236*_t596 - _t250*_t599*_t66 - 0.6e1*_t252*_t275 - 0.3e1 / 0.2e1*_t254*_t275 - 0.3e1*_t276 - _t277*_t590 - _t282*_t578 - _t29*_t586*_t587 + _t43*_t552*_t57*params->C - _t54*_t552 - _t54*_t594*_t610 + _t558*_t8*params->C + (0.1e1 / 0.2e1)*_t558*params->B - _t559*_t61 + _t559 - _t563*_t593 - _t566*_t593 + _t568 - _t569 + _t570 + _t571 - _t574*_t61 - _t581 - _t582*_t600 - _t582*_t606 - _t584 - _t585 - _t592 - _t612))) + 0.3e1*_t311;
  const double d4F_dna2_dnb2 = 0.2e1*_t284 + _t3*(my_piecewise3(_t11, 0, _t406*(-0.10e2*_hc1[1]*_t5*_t79 + 0.4e1*_hc1[2]*_t14*_t615 + _t100*_t277*_t525*_t631 + 0.5e1*_t101 - _t13*_t629 + 0.6e1*_t132*_t527*params->C - 0.3e1*_t137*_t84 - _t14*_t319 - _t14*_t494 - _t14*_t533*_t619 - _t142*_t510*_t617 + _t142*_t620 + _t15*_t618 + _t163*_t337 + _t163*_t346 + _t164*_t346 + _t168*(_t96 * _t96) - _t17*_t176*_t303*_t37 - _t17*_t185*_t314 + _t173*_t92 - _t176*_t500*_t89 - 0.1e1 / 0.2e1*_t188*_t330 - _t21*_t314*_t417 + _t21*_t342 + _t250*_t315*_t622 + _t286*_t297 + _t286*_t306 - _t288*_t344 + _t290*_t503 - _t295*_t308 - 0.2e1*_t297*_t89 + 0.2e1*_t300 - _t308*_t97 - _t309*_t317 + _t309*_t319 + _t309*_t526 + _t309*_t83 + _t310*_t422 + _t314*_t407*_t501 + _t314*_t437*_t541 - 0.1e1 / 0.2e1*_t314*_t517 + _t315*_t5*_t536 + _t317*_t79 - _t319*_t530 - _t319*_t79 - _t320*_t531 + _t320*_t626 - _t322*_t75 - _t322 - _t323 - _t325 + _t331 - _t332 - _t333 + _t336 + _t338 - 0.2e1*_t339 + _t340 - _t341*_t37*_t537 + _t343 + _t344*_t494 + _t344*_t524 + _t345 - _t347 - _t35*_t534 - _t35*_t539 - 0.8e1*_t36*_t518 - _t407*_t92 - _t426*_t630 + _t434 - 0.8e1*_t497 + 0.12e2*_t499 - 0.5e1*_t5*_t508 + _t502 + _t504*_t97 + _t506*_t92 - _t507*_t92 - _t508 - _t516*_t79 - 0.2e1*_t519 - _t520*_t630 - _t523*_t92 + _t540*_t96 + _t542 + _t543 + _t545*_t621 + _t545*_t623 + _t547 + _t613 + _t620*_t73 + _t621 + _t622*_t88 + _t623 + _t628*_t75 + _t629 - _t79*_t83)) + my_piecewise3(_t6, 0, _t406*(0.6e1*_hc0[1]*_hc0[2]*_t106*_t132*_t228*_t8*_t82*params->C + 0.3e1*_hc0[1]*_hc0[2]*_t106*_t132*_t228*_t82*params->B + 0.8e1*_hc0[1]*_t106*_t127*_t228*_t35*params->C + 0.10e2*_hc0[1]*_t106*_t2*_t4*_t57*_t8*params->C + 0.5e1*_hc0[1]*_t106*_t2*_t4*_t57*params->B + 0.3e1*_hc0[1]*_t106*_t228*_t43*_t82*params->C + 0.6e1*_hc0[1]*_t106*_t35*_t57*_t8*params->C + 0.3e1*_hc0[1]*_t106*_t35*_t57*params->B + 0.2e1*_hc0[1]*_t106*_t57*_t8*params->C + _hc0[1]*_t106*_t57*params->B + 0.12e2*_hc0[1]*_t2*_t4*_t9 + 0.3e1*_hc0[1]*_t216*_t228*_t35*_t43*params->C + 0.2e1*_hc0[1]*_t35*_t567*_t57*_t8*params->C + _hc0[1]*_t35*_t567*_t57*params->B + _hc0[1]*_t35*_t57*_t595 + _hc0[2]*_t106*_t132*_t57*_t8*params->C + (0.1e1 / 0.2e1)*_hc0[2]*_t106*_t132*_t57*params->B + 0.4e1*_hc0[2]*_t106*_t2*_t35*_t4*_t57*_t8*params->C + 0.2e1*_hc0[2]*_t106*_t2*_t35*_t4*_t57*params->B + 0.2e1*_hc0[2]*_t106*_t228*_t35*_t43*_t82*params->C + 0.2e1*_hc0[2]*_t127*_t35*_t57*_t8*_t82*params->C + _hc0[2]*_t127*_t35*_t57*_t82*params->B + _hc0[2]*_t132*_t216*_t57*params->C + 0.2e1*_hc0[2]*_t20*_t35*_t9 + 0.2e1*_hc0[2]*_t20*_t9 + 0.2e1*_hc0[2]*_t250*_t35*_t9 + 0.4e1*_hc0[2]*_t47*_t614*_t9 + _hc0[3]*_t132*_t20*_t9 + 0.4e1*_hc0[3]*_t2*_t20*_t35*_t4*_t9 + _hc0[3]*_t35*_t48*_t9 + (0.1e1 / 0.2e1)*_hc0[4]*_t132*_t48*_t9 - _t105*_t141*_t607 - _t105*_t240*_t632 + 0.8e1*_t106*_t227*_t228*_t35*_t8*_t82*params->C + 0.4e1*_t106*_t227*_t228*_t35*_t82*params->B - _t106*_t373 + 0.5e1*_t106*_t43*_t57*params->C + 0.2e1*_t106*_t57*_t632*params->C - _t107*_t229*_t35*_t533 - _t108*_t57*_t635 - _t109*_t132*_t471*_t550 - _t109*_t229*_t35*_t538 - _t112*_t128 - _t112*_t224 - _t112*_t559 - _t124*_t275 + 0.2e1*(_t127 * _t127)*_t57*params->C - _t127*_t362 - _t127*_t605 + 0.4e1*_t127*_t8*params->C + 0.2e1*_t127*params->B - 0.2e1*_t128*_t594 - _t128*_t604 - 0.4e1*_t130*_t594 + 0.6e1*_t132*_t208*_t227*_t470*params->C + 0.2e1*_t132*_t216*_t227*_t228*_t8*params->C + _t132*_t216*_t227*_t228*params->B - _t132*_t471*_t609*_t82 - _t141*_t208*_t587 + 0.6e1*_t208*_t57*params->C - _t210*_t371 - _t216*_t364*_t8 - _t216*_t392 - _t217*_t367 - _t217*_t368 - _t221*_t633 - _t223 - _t224*_t367 - _t248*_t602 - _t248*_t603 - _t248*_t642 - _t251*_t369 - _t253*_t369 - _t254*_t369 - _t269*_t360 - _t275*_t350 - _t275*_t353 - _t275*_t564 - _t275*_t606 - _t281*_t610 - _t361 - _t369*_t564 + 0.2e1*_t43*_t567*_t57*params->C - _t564*_t642 - _t577*_t591 - 0.8e1*_t580 - 0.12e2*_t583 - _t586*_t608*_t631 - _t593*_t634 - _t593*_t635 - _t61*_t639 - _t612 - _t633 + _t636*_t8*params->C + (0.1e1 / 0.2e1)*_t636*params->B - _t637 - _t640 - _t641))) + 0.2e1*_t311 + 0.2e1*_t348 + 0.2e1*_t374;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t11, 0, _t406*(_hc1[1]*_t176*_t387*_t407 + _t100*_t132*_t474*_t525 + 0.11e2*_t101 - 0.18e2*_t102 - _t13*_t655 + _t14*_t315*_t656 + _t14*_t377 + _t142*_t644 + _t15*_t20*_t652 - _t160*_t319 + _t176*_t387*_t490*_t74 + 0.9e1*_t181*_t38*_t5 - _t23*_t653 - 0.9e1*_t293 + 0.22e2*_t306*_t36 - _t306*_t658 - 0.3e1 / 0.2e1*_t308*_t330 + (0.1e1 / 0.2e1)*_t309*_t376 - _t314*_t498 - 0.6e1*_t315*_t344*_t5 - _t318*_t512 + (0.3e1 / 0.2e1)*_t319*_t344 - _t320*_t36*_t428 + _t320*_t385 - 0.3e1*_t323 + 0.3e1*_t324 + _t330*_t513 - 0.5e1*_t332 - 0.9e1*_t333 + 0.3e1*_t335 - 0.3e1*_t339 + 0.9e1*_t340 - _t346*_t425 + _t346*_t645 + _t346*_t647 - 0.9e1*_t36*_t522*_t96 - _t376*_t79 + _t379*_t78 + _t38*_t514 + _t382*_t628 - _t386*_t97 - 0.5e1*_t387*_t418 - _t407*_t654 - _t413*_t654 - _t496 + _t516*_t71*_t97 + _t544 + _t613 - 0.9e1*_t624 + (0.9e1 / 0.2e1)*_t625 + 0.12e2*_t627 + _t644*_t73 + _t645 - _t646*_t92 - _t646 + _t647 + (0.1e1 / 0.2e1)*_t651*_t75 + _t655 - _t657*_t70)) + my_piecewise3(_t6, 0, _t406*(_t10*_t20*_t664 + 0.5e1*_t106*_t389*_t468 + _t108*_t659 - _t109*_t662 - _t109*_t663 + 0.6e1*_t110 + 0.12e2*_t111 - _t112*_t574 + _t112*_t674 - _t113*_t673 + 0.11e2*_t114 + _t115*_t398 + _t116*_t453*_t632 + 0.18e2*_t117 + _t118*_t656*_t9 + _t119*_t204 - 0.9e1*_t120*_t278 - _t120*_t599 - 0.12e2*_t127*_t281 - _t128*_t401 - _t128*_t671 + (0.9e1 / 0.2e1)*_t141*_t219 + _t142*_t676 + _t204*_t350 + _t249*_t349*_t9 + _t273*_t41*_t673 - 0.1e1 / 0.2e1*_t275*_t390 - 0.3e1 / 0.2e1*_t350*_t369 - _t360*_t598 - _t360*_t601 - 0.3e1*_t363 - _t366*_t596 - _t369*_t5*_t667 - 0.3e1*_t370 + _t371*_t669 + _t371*_t670 + _t390*_t593 + _t392*_t632 + _t395*_t9 - _t403*_t639 - 0.22e2*_t41*_t603 + _t54*_t676 + 0.9e1*_t570 + _t586*_t668 - _t603*_t666 - _t609*_t660 + _t609*_t661 - _t609 - 0.1e1 / 0.2e1*_t61*(_t113*_t675 + _t124*_t679 + _t247*_t683 + _t27*_t398 + _t371*_t678 + _t371*_t682 + _t397*_t509 + _t600*_t685 - _t677 + _t678 - _t680 - _t681 + _t682 - _t684 - _t686 - _t687 - _t688) + _t611*_t661 - _t611 - 0.3e1*_t637 + 0.9e1*_t640*_t8 - 0.5e1*_t640 - 0.9e1*_t641 - _t66*_t665 + _t669 + _t670 - _t672*_t8 + _t672 - _t674))) + 0.3e1*_t348 + 0.3e1*_t374 + _t405;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t11, 0, _t406*(0.6e1*_hc1[1]*_hc1[2]*_t13*_t176*_t37*_t375*params->C + 0.12e2*_hc1[1]*_hc1[2]*_t13*_t375*_t71*params->C + 0.3e1*_hc1[1]*_hc1[2]*_t176*_t37*_t375*params->B + 0.6e1*_hc1[1]*_hc1[2]*_t375*_t71*params->B + 0.22e2*_hc1[1]*_t135*_t176*_t35*params->C + 0.12e2*_hc1[1]*_t19*_t35*_t37*_t71 + 0.6e1*_hc1[1]*_t330*_t35*_t71 + 0.2e1*_hc1[1]*_t35*_t651*_t71 - 0.14e2*_hc1[1]*_t387*_t522 + 0.9e1*_hc1[2]*_t13*_t132*_t37*_t71*params->C + 0.6e1*_hc1[2]*_t13*_t132*params->C + 0.6e1*_hc1[2]*_t13*_t175*_t176*_t690*params->C + 0.18e2*_hc1[2]*_t132*_t14 + (0.9e1 / 0.2e1)*_hc1[2]*_t132*_t37*_t71*params->B + 0.3e1*_hc1[2]*_t132*params->B + 0.3e1*_hc1[2]*_t175*_t176*_t690*params->B + 0.2e1*_hc1[3]*_t19*_t37*_t375*_t71 + (0.1e1 / 0.2e1)*_hc1[4]*_t14*_t690 + _t13*_t35*_t694*params->C - _t13*_t414*_t691 + 0.11e2*_t132*_t135*_t175*_t419*params->C - _t132*_t378*_t429 - _t134*_t657 + 0.11e2*_t135*_t71*params->C - 0.18e2*_t136*_t346 - 0.14e2*_t137*_t314 - _t138*_t376 - 0.18e2*_t139 - _t181*_t378*_t693 - 0.9e1*_t326 - _t330*_t653 - 0.12e2*_t334*_t38 + 0.4e1*_t35*_t37*_t378*_t71*params->C + (0.1e1 / 0.2e1)*_t35*_t694*params->B - _t376*_t415 - _t379*_t411 - 0.3e1*_t381 - 0.9e1*_t383 - 0.12e2*_t39 + 0.3e1*_t409*_t690*_t71*params->C - _t412*_t691 - _t650*_t658 - _t654*_t689 - _t654*_t692 - _t689 - _t692)) + my_piecewise3(_t6, 0, _t406*(0.14e2*_hc0[1]*_t273*_t389 + _t113*_t390*_t8 - 0.12e2*_t120*_t366 + _t132*_t397*_t477 + _t141*_t461 + _t142*_t699 + _t144*_t659 + _t146*_t668 + 0.11e2*_t147 - _t148*_t662 - _t148*_t663 + 0.18e2*_t149 - 0.12e2*_t150 + _t225*_t397*_t693 - 0.22e2*_t272*_t391 + 0.3e1*_t356 + 0.9e1*_t358 - _t360*_t665 - _t360*_t671 - _t368*(0.4e1*_hc0[1]*_hc0[2]*_t375*_t57*_t8*params->C + 0.2e1*_hc0[1]*_hc0[2]*_t375*_t57*params->B + 0.6e1*_hc0[1]*_t146*_t228*_t35*params->C + 0.6e1*_hc0[2]*_t132*_t43*_t57*params->C + 0.4e1*_t132*_t227*_t228*_t43*_t8*params->C + 0.2e1*_t132*_t227*_t228*_t43*params->B - _t27*_t35*_t396 - _t396*_t509 + 0.4e1*_t43*_t8*params->C + 0.2e1*_t43*params->B - _t677 - _t680 - _t681 - _t684 - _t686 - _t687 - _t688) - 0.2e1*_t369*_t390 + _t390*_t462 - 0.9e1*_t393 + _t394*_t398 - _t398*_t411 - 0.14e2*_t399 + 0.9e1*_t400 - 0.3e1*_t402 + 0.12e2*_t44 - _t447*_t679 - _t452*_t696 + _t455*_t456*_t690 - _t459*_t683 + 0.6e1*_t460*_t690 + _t463*_t690 + _t54*_t675 + _t54*_t699 - _t660*_t695 + _t661*_t695 + _t661*_t698 - _t666*_t685 + (0.9e1 / 0.2e1)*_t686 - _t695 - _t697*_t8 + _t697 - _t698))) + 0.4e1*_t388 + 0.4e1*_t404;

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
