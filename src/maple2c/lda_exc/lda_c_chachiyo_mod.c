/*
  Generated from python/lda_exc/lda_c_chachiyo_mod.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_chachiyo_mod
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

static inline void e0(const xc_func_type *p, double rs, double *out) {
  lda_c_chachiyo_mod_params *params = (lda_c_chachiyo_mod_params *)(p->params);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = _t1*params->bp + _t2*params->cp + 0.1e1;
  const double _t4 = _t1*params->cp;
  const double _t5 = 0.2e1*_t4 + params->bp;
  const double _t6 = (0.1e1 / (_t3));
  const double _t7 = _t6*params->ap;
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = (_t5 * _t5);
  const double _t10 = _t1*_t6;
  const double _t11 = _t2/(_t3 * _t3);
  const double _t12 = 0.3e1*_t4 + params->bp;

  const double f = params->ap*log(_t3);
  const double df_drs = -_t2*_t5*_t7;
  const double d2f_drs2 = _t7*_t8*(-_t10*_t9 + 0.6e1*_t4 + 0.2e1*params->bp);
  const double d3f_drs3 = 0.2e1*_t7*(0.3e1*_t1*_t12*_t5*_t6 - _t11*(_t5 * _t5 * _t5) - 0.12e2*_t4 - 0.3e1*params->bp)/(rs * rs * rs * rs);
  const double d4f_drs4 = 0.6e1*_t7*(-0.2e1*_t10*(_t12 * _t12) - 0.4e1*_t10*_t5*(0.4e1*_t4 + params->bp) + 0.4e1*_t11*_t12*_t9 + 0.20e2*_t4 + 0.4e1*params->bp - (_t5 * _t5 * _t5 * _t5)*_t8/(_t3 * _t3 * _t3))/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
  out[4] = d4f_drs4;
}

static inline void e1(const xc_func_type *p, double rs, double *out) {
  lda_c_chachiyo_mod_params *params = (lda_c_chachiyo_mod_params *)(p->params);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = _t1*params->bf + _t2*params->cf + 0.1e1;
  const double _t4 = _t1*params->cf;
  const double _t5 = 0.2e1*_t4 + params->bf;
  const double _t6 = (0.1e1 / (_t3));
  const double _t7 = _t6*params->af;
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = (_t5 * _t5);
  const double _t10 = _t1*_t6;
  const double _t11 = _t2/(_t3 * _t3);
  const double _t12 = 0.3e1*_t4 + params->bf;

  const double f = params->af*log(_t3);
  const double df_drs = -_t2*_t5*_t7;
  const double d2f_drs2 = _t7*_t8*(-_t10*_t9 + 0.6e1*_t4 + 0.2e1*params->bf);
  const double d3f_drs3 = 0.2e1*_t7*(0.3e1*_t1*_t12*_t5*_t6 - _t11*(_t5 * _t5 * _t5) - 0.12e2*_t4 - 0.3e1*params->bf)/(rs * rs * rs * rs);
  const double d4f_drs4 = 0.6e1*_t7*(-0.2e1*_t10*(_t12 * _t12) - 0.4e1*_t10*_t5*(0.4e1*_t4 + params->bf) + 0.4e1*_t11*_t12*_t9 + 0.20e2*_t4 + 0.4e1*params->bf - (_t5 * _t5 * _t5 * _t5)*_t8/(_t3 * _t3 * _t3))/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = d3f_drs3;
  out[4] = d4f_drs4;
}

static inline void g(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {
  double _hc0[5];
  g(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = 0.6e1*_hc0[1];
  const double _t3 = _hc0[0]*_hc0[2];
  const double _t4 = ((_hc0[1]) * (_hc0[1]));
  const double _t5 = 0.6e1*_hc0[0];

  const double f = 0.2e1*(0.1e1 - ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double df_dzeta = -_t1*_t2;
  const double d2f_dzeta2 = -_t5*(_t3 + 0.2e1*_t4);
  const double d3f_dzeta3 = -0.12e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1])) - 0.6e1*_hc0[3]*_t1 - 0.6e1*_t2*_t3;
  const double d4f_dzeta4 = -0.48e2*_hc0[0]*_hc0[1]*_hc0[3] - 0.6e1*((_hc0[2]) * (_hc0[2]))*_t5 - 0.72e2*_hc0[2]*_t4 - 0.6e1*_hc0[4]*_t1;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = d3f_dzeta3;
  out[4] = d4f_dzeta4;
}

static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[5];
  e0(p, rs, _hc0);
  double _hc1[5];
  e1(p, rs, _hc1);
  double _hc2[5];
  g_zeta(p, zeta, _hc2);
  const double _t1 = _hc0[0] - _hc1[0];
  const double _t2 = _hc0[1] - _hc1[1];
  const double _t3 = _hc0[2] - _hc1[2];
  const double _t4 = _hc0[3] - _hc1[3];

  const double f = _hc0[0] - _hc2[0]*_t1;
  const double df_dzeta = -_hc2[1]*_t1;
  const double d2f_dzeta2 = -_hc2[2]*_t1;
  const double d3f_dzeta3 = -_hc2[3]*_t1;
  const double d4f_dzeta4 = -_hc2[4]*_t1;
  const double df_drs = _hc0[1] - _hc2[0]*_t2;
  const double d2f_drs_dzeta = -_hc2[1]*_t2;
  const double d3f_drs_dzeta2 = -_hc2[2]*_t2;
  const double d4f_drs_dzeta3 = -_hc2[3]*_t2;
  const double d2f_drs2 = _hc0[2] - _hc2[0]*_t3;
  const double d3f_drs2_dzeta = -_hc2[1]*_t3;
  const double d4f_drs2_dzeta2 = -_hc2[2]*_t3;
  const double d3f_drs3 = _hc0[3] - _hc2[0]*_t4;
  const double d4f_drs3_dzeta = -_hc2[1]*_t4;
  const double d4f_drs4 = _hc0[4] - _hc2[0]*(_hc0[4] - _hc1[4]);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = d3f_dzeta3;
  out[4] = d4f_dzeta4;
  out[5] = df_drs;
  out[6] = d2f_drs_dzeta;
  out[7] = d3f_drs_dzeta2;
  out[8] = d4f_drs_dzeta3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dzeta;
  out[11] = d4f_drs2_dzeta2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dzeta;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[5];
  e0(p, _t1, _hc0);
  double _hc1[5];
  e1(p, _t1, _hc1);

  const double zk = _hc0[0] + 0.2e1*(_hc0[0] - _hc1[0])*(((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = 0.2e1*((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.2e1;
  double _hc0[5];
  e0(p, _t2, _hc0);
  double _hc1[5];
  e1(p, _t2, _hc1);
  const double _t4 = _hc0[0] + _t3*(_hc0[0] - _hc1[0]);

  const double zk = _t4;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_hc0[1] + _t3*(_hc0[1] - _hc1[1])) + _t4;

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
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.1e1;
  const double _t8 = 0.2e1*_t7;
  double _hc0[5];
  e0(p, _t6, _hc0);
  double _hc1[5];
  e1(p, _t6, _hc1);
  const double _t9 = _hc0[0] + _t8*(_hc0[0] - _hc1[0]);
  const double _t10 = _hc0[1] - _hc1[1];

  const double zk = _t9;
  const double dF_dna = -0.1e1 / 0.6e1*_t5*(_hc0[1] + _t10*_t8) + _t9;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[1] + _hc0[2]*_t1*_t2*_t3 - 0.24e2*_t10*_t7 + 0.2e1*_t7*(0.8e1*_hc0[1] + _hc0[2]*_t5 - 0.8e1*_hc1[1] - _hc1[2]*_t5))/(na * POW_1_3(na));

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
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.1e1;
  const double _t8 = 0.2e1*_t7;
  const double _t12 = _t4/(na * na * POW_1_3(na));
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t14 = 0.3e1/(M_PI*(na * na * na * na));
  const double _t15 = 0.56e2*_t4/(na * na * na * POW_1_3(na));
  const double _t16 = 0.12e2*_t13/(na * na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[5];
  e0(p, _t6, _hc0);
  double _hc1[5];
  e1(p, _t6, _hc1);
  const double _t9 = _hc0[0] + _t8*(_hc0[0] - _hc1[0]);
  const double _t10 = _hc0[1] - _hc1[1];
  const double _t11 = 0.8e1*_hc0[1] + _hc0[2]*_t5 - 0.8e1*_hc1[1] - _hc1[2]*_t5;
  const double _t17 = _hc0[1]*_t15 + _hc0[2]*_t16 + _hc0[3]*_t14;

  const double zk = _t9;
  const double dF_dna = -0.1e1 / 0.6e1*_t5*(_hc0[1] + _t10*_t8) + _t9;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[1] + _hc0[2]*_t1*_t2*_t3 - 0.24e2*_t10*_t7 + 0.2e1*_t11*_t7)/(na * POW_1_3(na));
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t12 + (0.1e1 / 0.12e2)*_hc0[2]*_t13/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.6e1)*_t11*_t12*_t7 - 0.1e1 / 0.108e3*na*(_t17 + _t8*(-_hc1[1]*_t15 - _hc1[2]*_t16 - _hc1[3]*_t14 + _t17));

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
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))) - 0.1e1;
  const double _t8 = 0.2e1*_t7;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t14 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t16 = (0.1e1 / (M_PI));
  const double _t18 = (0.1e1 / (na * na * na * na));
  const double _t19 = 0.3e1*_t18;
  const double _t21 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t22 = 0.56e2*_t21;
  const double _t24 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = 0.12e2*_t24;
  const double _t29 = 0.144e3/pow(na, 0.5e1);
  const double _t30 = 0.1120e4/(na * na * na * na * POW_1_3(na));
  const double _t31 = 0.320e3/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t32 = 0.3e1*_t2/((M_PI * M_CBRTPI)*(na * na * na * na * na * POW_1_3(na)));
  double _hc0[5];
  e0(p, _t6, _hc0);
  double _hc1[5];
  e1(p, _t6, _hc1);
  const double _t9 = _hc0[0] + _t8*(_hc0[0] - _hc1[0]);
  const double _t10 = _hc0[1] - _hc1[1];
  const double _t11 = 0.8e1*_hc0[1] + _hc0[2]*_t5 - 0.8e1*_hc1[1] - _hc1[2]*_t5;
  const double _t13 = _hc0[1]*_t4;
  const double _t15 = _hc0[2]*_t14;
  const double _t17 = _hc1[3]*_t16;
  const double _t20 = _hc1[1]*_t4;
  const double _t23 = _hc1[2]*_t14;
  const double _t26 = _hc0[3]*_t16;
  const double _t27 = _t13*_t22 + _t15*_t25 + _t19*_t26;
  const double _t28 = -_t17*_t19 - _t20*_t22 - _t23*_t25 + _t27;
  const double _t33 = _hc0[4]*_t32 + _t13*_t30 + _t15*_t31 + _t26*_t29;

  const double zk = _t9;
  const double dF_dna = -0.1e1 / 0.6e1*_t5*(_hc0[1] + _t10*_t8) + _t9;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[1] + _hc0[2]*_t1*_t2*_t3 - 0.24e2*_t10*_t7 + 0.2e1*_t11*_t7)/(na * POW_1_3(na));
  const double d3F_dna3 = (0.1e1 / 0.6e1)*_t11*_t12*_t4*_t7 + (0.2e1 / 0.3e1)*_t12*_t13 + (0.1e1 / 0.12e2)*_t15/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.108e3*na*(_t27 + _t28*_t8);
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t13*_t21 - 0.4e1 / 0.9e1*_t15*_t24 - 0.1e1 / 0.9e1*_t18*_t26 - 0.2e1 / 0.27e2*_t28*_t7 + (0.1e1 / 0.648e3)*na*(_t33 + _t8*(-_hc1[4]*_t32 - _t17*_t29 - _t20*_t30 - _t23*_t31 + _t33));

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
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[5];
  e0(p, _t2, _hc0);
  double _hc1[5];
  e1(p, _t2, _hc1);

  const double zk = _hc0[0] + (0.1e1 / 0.4e1)*(_hc0[0] - _hc1[0])*(((my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb))))) - 0.8e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t6 - 0.2e1*na;
  const double _t8 = -_t5*_t7 <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t13 = _t10*_t12;
  const double _t14 = _t6 - 0.2e1*nb;
  const double _t15 = -_t14*_t5 <= 0;
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = _t12*_t16;
  const double _t18 = my_piecewise3(_t15, _t9, _t17) + my_piecewise3(_t8, _t9, _t13);
  const double _t20 = (0.2e1 / 0.3e1)*_t11/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = (0.2e1 / 0.3e1)*_t12;
  const double _t23 = _t2/(_t1 * POW_1_3(_t1));
  const double _t25 = (0.1e1 / 0.24e2)*_t1;
  double _hc0[5];
  e0(p, _t3, _hc0);
  double _hc1[5];
  e1(p, _t3, _hc1);
  const double _t4 = _hc0[0] - _hc1[0];
  const double _t19 = _hc0[0] + (0.1e1 / 0.4e1)*_t4*((_t18 * _t18 * _t18) - 0.8e1);
  const double _t22 = 0.18e2*(_t18 * _t18)*_t4;
  const double _t24 = 0.4e1*_hc0[1]*_t23 + _t23*(_hc0[1] - _hc1[1])*(((my_piecewise3(-_t14*_t5 <= 0, _t9, _t17) + my_piecewise3(-_t5*_t7 <= 0, _t9, _t13)) * (my_piecewise3(-_t14*_t5 <= 0, _t9, _t17) + my_piecewise3(-_t5*_t7 <= 0, _t9, _t13)) * (my_piecewise3(-_t14*_t5 <= 0, _t9, _t17) + my_piecewise3(-_t5*_t7 <= 0, _t9, _t13))) - 0.8e1);

  const double zk = _t19;
  const double dF_dna = _t19 - _t25*(-_t22*(my_piecewise3(_t15, 0, -_t16*_t20) + my_piecewise3(_t8, 0, _t21*(-_t10*_t5 + (0.1e1 / (POW_1_3(na)))))) + _t24);
  const double dF_dnb = _t19 - _t25*(-_t22*(my_piecewise3(_t15, 0, _t21*(-_t16*_t5 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t8, 0, -_t10*_t20)) + _t24);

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
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t7 - 0.2e1*na;
  const double _t9 = -_t6*_t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = _t11*_t13;
  const double _t15 = _t7 - 0.2e1*nb;
  const double _t16 = -_t15*_t6 <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = _t13*_t17;
  const double _t19 = my_piecewise3(_t16, _t10, _t18) + my_piecewise3(_t9, _t10, _t14);
  const double _t21 = _t12*_t17;
  const double _t22 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t23 = (0.2e1 / 0.3e1)*_t22;
  const double _t24 = -_t21*_t23;
  const double _t25 = (0.1e1 / (POW_1_3(na)));
  const double _t26 = _t11*_t6;
  const double _t27 = (0.2e1 / 0.3e1)*_t13;
  const double _t28 = _t27*(_t25 - _t26);
  const double _t29 = my_piecewise3(_t16, 0, _t24) + my_piecewise3(_t9, 0, _t28);
  const double _t30 = (_t19 * _t19);
  const double _t33 = _t2/(_t1 * POW_1_3(_t1));
  const double _t35 = -_t6*_t8 <= 0;
  const double _t36 = -_t15*_t6 <= 0;
  const double _t37 = my_piecewise3(_t35, _t10, _t14) + my_piecewise3(_t36, _t10, _t18);
  const double _t38 = (_t37 * _t37 * _t37) - 0.8e1;
  const double _t42 = (0.1e1 / 0.24e2)*_t1;
  const double _t43 = _t11*_t12;
  const double _t44 = -_t23*_t43;
  const double _t45 = (0.1e1 / (POW_1_3(nb)));
  const double _t46 = _t17*_t6;
  const double _t47 = _t27*(_t45 - _t46);
  const double _t48 = my_piecewise3(_t16, 0, _t47) + my_piecewise3(_t9, 0, _t44);
  const double _t49 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t50 = (0.10e2 / 0.9e1)*_t49;
  const double _t51 = 0.4e1*_t6;
  const double _t52 = (0.1e1 / (_t1 * _t1));
  const double _t53 = (0.2e1 / 0.9e1)*_t13;
  const double _t58 = _t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t65 = my_piecewise3(_t35, 0, _t44) + my_piecewise3(_t36, 0, _t47);
  const double _t66 = (_t37 * _t37);
  const double _t68 = my_piecewise3(_t35, 0, _t28) + my_piecewise3(_t36, 0, _t24);
  const double _t70 = (0.2e1 / 0.9e1)*_t12*_t22;
  double _hc0[5];
  e0(p, _t4, _hc0);
  double _hc1[5];
  e1(p, _t4, _hc1);
  const double _t5 = _hc0[0] - _hc1[0];
  const double _t20 = _hc0[0] + (0.1e1 / 0.4e1)*_t5*((_t19 * _t19 * _t19) - 0.8e1);
  const double _t31 = _t30*_t5;
  const double _t32 = 0.18e2*_t31;
  const double _t34 = _hc0[1]*_t33;
  const double _t39 = _t33*(_hc0[1] - _hc1[1]);
  const double _t40 = _t38*_t39;
  const double _t41 = 0.4e1*_t34 + _t40;
  const double _t54 = 0.108e3*_t31;
  const double _t55 = 0.216e3*_t19*_t5;
  const double _t56 = 0.36e2*_t30*_t39;
  const double _t57 = 0.4e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]*_t49/(M_CBRTPI * M_CBRTPI);
  const double _t59 = 0.32e2*_hc0[1]*_t58;
  const double _t60 = 0.8e1*_hc0[1] + _hc0[2]*_t3 - 0.8e1*_hc1[1] - _hc1[2]*_t3;
  const double _t61 = _t38*_t58*_t60 + _t57 + _t59;
  const double _t62 = -0.54e2*_t29*_t30*_t5;
  const double _t63 = 0.12e2*_t34 + 0.3e1*_t40;
  const double _t64 = -0.54e2*_t30*_t48*_t5;
  const double _t67 = 0.18e2*_t39*_t66;
  const double _t69 = -_t5;

  const double zk = _t20;
  const double dF_dna = _t20 - _t42*(-_t29*_t32 + _t41);
  const double dF_dnb = _t20 - _t42*(-_t32*_t48 + _t41);
  const double d2F_dna2 = (0.1e1 / 0.144e3)*_t1*((_t29 * _t29)*_t55 - _t29*_t56 + _t54*(my_piecewise3(_t16, 0, _t21*_t50) + my_piecewise3(_t9, 0, _t53*(0.5e1*_t11*_t52 - _t25*_t51 - 0.1e1/(na * POW_1_3(na))))) + _t61) - 0.1e1 / 0.36e2*_t62 - 0.1e1 / 0.36e2*_t63;
  const double d2F_dna_dnb = -0.1e1 / 0.144e3*_t1*(0.216e3*_t37*_t65*_t68*_t69 - _t38*_t58*_t60 - _t57 - _t59 + _t65*_t67 + 0.108e3*_t66*_t69*(my_piecewise3(_t35, 0, _t70*(-0.2e1*_t25 + 0.5e1*_t26)) + my_piecewise3(_t36, 0, _t70*(-0.2e1*_t45 + 0.5e1*_t46))) + _t67*_t68) - 0.1e1 / 0.3e1*_t34 - 0.1e1 / 0.12e2*_t40 - 0.1e1 / 0.72e2*_t62 - 0.1e1 / 0.72e2*_t64;
  const double d2F_dnb2 = (0.1e1 / 0.144e3)*_t1*((_t48 * _t48)*_t55 - _t48*_t56 + _t54*(my_piecewise3(_t16, 0, _t53*(0.5e1*_t17*_t52 - _t45*_t51 - 0.1e1/(nb * POW_1_3(nb)))) + my_piecewise3(_t9, 0, _t43*_t50)) + _t61) - 0.1e1 / 0.36e2*_t63 - 0.1e1 / 0.36e2*_t64;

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
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t7 - 0.2e1*na;
  const double _t9 = -_t6*_t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = _t11*_t13;
  const double _t15 = _t7 - 0.2e1*nb;
  const double _t16 = -_t15*_t6 <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = _t13*_t17;
  const double _t19 = my_piecewise3(_t16, _t10, _t18) + my_piecewise3(_t9, _t10, _t14);
  const double _t20 = (_t19 * _t19 * _t19) - 0.8e1;
  const double _t22 = _t12*_t17;
  const double _t23 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t24 = (0.2e1 / 0.3e1)*_t23;
  const double _t25 = -_t22*_t24;
  const double _t26 = (0.1e1 / (POW_1_3(na)));
  const double _t27 = -_t26;
  const double _t28 = _t11*_t6;
  const double _t29 = (0.2e1 / 0.3e1)*_t13;
  const double _t30 = _t29*(-_t27 - _t28);
  const double _t31 = my_piecewise3(_t16, 0, _t25) + my_piecewise3(_t9, 0, _t30);
  const double _t32 = (_t19 * _t19);
  const double _t35 = _t2/(_t1 * POW_1_3(_t1));
  const double _t37 = -_t6*_t8 <= 0;
  const double _t38 = -_t15*_t6 <= 0;
  const double _t39 = my_piecewise3(_t37, _t10, _t14) + my_piecewise3(_t38, _t10, _t18);
  const double _t40 = (_t39 * _t39 * _t39) - 0.8e1;
  const double _t44 = (0.1e1 / 0.24e2)*_t1;
  const double _t45 = _t11*_t12;
  const double _t46 = -_t24*_t45;
  const double _t47 = (0.1e1 / (POW_1_3(nb)));
  const double _t48 = -_t47;
  const double _t49 = _t17*_t6;
  const double _t50 = _t29*(-_t48 - _t49);
  const double _t51 = my_piecewise3(_t16, 0, _t50) + my_piecewise3(_t9, 0, _t46);
  const double _t52 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = (0.10e2 / 0.9e1)*_t52;
  const double _t54 = _t22*_t53;
  const double _t55 = (0.1e1 / (na * POW_1_3(na)));
  const double _t56 = 0.4e1*_t6;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t58 = (0.2e1 / 0.9e1)*_t13;
  const double _t59 = _t58*(0.5e1*_t11*_t57 - _t26*_t56 - _t55);
  const double _t60 = my_piecewise3(_t16, 0, _t54) + my_piecewise3(_t9, 0, _t59);
  const double _t62 = (_t31 * _t31);
  const double _t65 = _t31*_t32;
  const double _t67 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t71 = _t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t81 = -_t40;
  const double _t83 = (_t39 * _t39);
  const double _t84 = my_piecewise3(_t37, 0, _t46) + my_piecewise3(_t38, 0, _t50);
  const double _t85 = _t83*_t84;
  const double _t87 = my_piecewise3(_t37, 0, _t30) + my_piecewise3(_t38, 0, _t25);
  const double _t88 = _t83*_t87;
  const double _t91 = _t12*_t23;
  const double _t92 = (0.2e1 / 0.9e1)*_t91;
  const double _t93 = _t92*(-0.2e1*_t26 + 0.5e1*_t28);
  const double _t94 = _t92*(-0.2e1*_t47 + 0.5e1*_t49);
  const double _t95 = my_piecewise3(_t37, 0, _t93) + my_piecewise3(_t38, 0, _t94);
  const double _t96 = 0.108e3*_t95;
  const double _t98 = 0.216e3*_t84;
  const double _t99 = _t45*_t53;
  const double _t100 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t101 = _t58*(-_t100 + 0.5e1*_t17*_t57 - _t47*_t56);
  const double _t102 = my_piecewise3(_t16, 0, _t101) + my_piecewise3(_t9, 0, _t99);
  const double _t103 = (_t51 * _t51);
  const double _t104 = _t32*_t51;
  const double _t106 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t107 = (0.80e2 / 0.27e2)*_t106;
  const double _t108 = 0.3e1*_t6;
  const double _t109 = 0.15e2*_t57;
  const double _t110 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t111 = 0.20e2*_t11;
  const double _t112 = (0.4e1 / 0.27e2)*_t13;
  const double _t119 = 0.1e1/(M_PI*(_t1 * _t1 * _t1 * _t1));
  const double _t120 = 0.3e1*_t119;
  const double _t121 = _t2/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t122 = 0.56e2*_t121;
  const double _t123 = 0.12e2*_t106;
  const double _t130 = (0.20e2 / 0.27e2)*_t12*_t52;
  const double _t131 = 0.10e2*_t6;
  const double _t132 = (0.4e1 / 0.27e2)*_t91;
  const double _t134 = (_t87 * _t87);
  const double _t137 = my_piecewise3(_t37, 0, _t59) + my_piecewise3(_t38, 0, _t54);
  const double _t138 = 0.1296e4*_t95;
  const double _t146 = (0.1e1 / 0.432e3)*_t1;
  const double _t150 = 0.20e2*_t17;
  const double _t151 = (_t84 * _t84);
  const double _t153 = my_piecewise3(_t37, 0, _t99) + my_piecewise3(_t38, 0, _t101);
  double _hc0[5];
  e0(p, _t4, _hc0);
  double _hc1[5];
  e1(p, _t4, _hc1);
  const double _t5 = _hc0[0] - _hc1[0];
  const double _t21 = _hc0[0] + (0.1e1 / 0.4e1)*_t20*_t5;
  const double _t33 = _t32*_t5;
  const double _t34 = 0.18e2*_t33;
  const double _t36 = _hc0[1]*_t35;
  const double _t41 = _t35*(_hc0[1] - _hc1[1]);
  const double _t42 = _t40*_t41;
  const double _t43 = 0.4e1*_t36 + _t42;
  const double _t61 = 0.108e3*_t33;
  const double _t63 = _t19*_t5;
  const double _t64 = 0.216e3*_t63;
  const double _t66 = 0.36e2*_t41;
  const double _t68 = _hc0[2]*_t67;
  const double _t69 = _t52*_t68;
  const double _t70 = 0.4e1*_t69;
  const double _t72 = _hc0[1]*_t71;
  const double _t73 = 0.32e2*_t72;
  const double _t74 = 0.8e1*_hc0[1] + _hc0[2]*_t3 - 0.8e1*_hc1[1] - _hc1[2]*_t3;
  const double _t75 = _t71*_t74;
  const double _t76 = _t40*_t75;
  const double _t77 = _t70 + _t73 + _t76;
  const double _t78 = -0.54e2*_t31*_t32*_t5;
  const double _t79 = 0.12e2*_t36 + 0.3e1*_t42;
  const double _t80 = -0.54e2*_t32*_t5*_t51;
  const double _t82 = -_t71*_t74;
  const double _t86 = 0.18e2*_t41;
  const double _t89 = -_t5;
  const double _t90 = _t83*_t89;
  const double _t97 = _t39*_t87*_t89;
  const double _t105 = 0.648e3*_t5;
  const double _t113 = 0.324e3*_t33;
  const double _t114 = _t31*_t63;
  const double _t115 = 0.27e2*_t75;
  const double _t116 = 0.162e3*_t32*_t41;
  const double _t117 = 0.324e3*_t41;
  const double _t118 = _t117*_t19;
  const double _t124 = _hc0[1]*_t122 + _hc0[3]*_t120 - _hc1[1]*_t122 - _hc1[2]*_t123*_t67 - _hc1[3]*_t120 + _t123*_t68;
  const double _t125 = 0.224e3*_hc0[1]*_t121 + 0.12e2*_hc0[3]*_t119 + 0.48e2*_t106*_t68;
  const double _t126 = _t124*_t40 + _t125;
  const double _t127 = _t33*_t60;
  const double _t128 = _t62*_t63;
  const double _t129 = 0.9e1*_t20*_t75 + 0.36e2*_t69 + 0.288e3*_t72;
  const double _t133 = 0.324e3*_t90;
  const double _t135 = 0.648e3*_t89;
  const double _t136 = _t135*_t84;
  const double _t139 = 0.9e1*_t82;
  const double _t140 = 0.18e2*_t82;
  const double _t141 = _t41*_t83;
  const double _t142 = 0.54e2*_t141;
  const double _t143 = _t39*_t41;
  const double _t144 = 0.108e3*_t143;
  const double _t145 = -_t124*_t81 + _t125 + _t141*_t96 + _t143*_t87*_t98;
  const double _t147 = (0.1e1 / 0.2e1)*_t41;
  const double _t148 = (0.1e1 / 0.4e1)*_t41;
  const double _t149 = 0.3e1*_t114*_t51 + (0.3e1 / 0.2e1)*_t33*(my_piecewise3(_t16, 0, _t94) + my_piecewise3(_t9, 0, _t93)) + (0.1e1 / 0.12e2)*_t69 + (0.2e1 / 0.3e1)*_t72 + (0.1e1 / 0.48e2)*_t76;
  const double _t152 = _t135*_t87;
  const double _t154 = _t103*_t63;
  const double _t155 = _t102*_t33;

  const double zk = _t21;
  const double dF_dna = _t21 - _t44*(-_t31*_t34 + _t43);
  const double dF_dnb = _t21 - _t44*(-_t34*_t51 + _t43);
  const double d2F_dna2 = (0.1e1 / 0.144e3)*_t1*(_t60*_t61 + _t62*_t64 - _t65*_t66 + _t77) - 0.1e1 / 0.36e2*_t78 - 0.1e1 / 0.36e2*_t79;
  const double d2F_dna_dnb = -0.1e1 / 0.144e3*_t1*(-_t70 - _t73 - _t81*_t82 + _t85*_t86 + _t86*_t88 + _t90*_t96 + _t97*_t98) - 0.1e1 / 0.3e1*_t36 - 0.1e1 / 0.12e2*_t42 - 0.1e1 / 0.72e2*_t78 - 0.1e1 / 0.72e2*_t80;
  const double d2F_dnb2 = (0.1e1 / 0.144e3)*_t1*(_t102*_t61 + _t103*_t64 - _t104*_t66 + _t77) - 0.1e1 / 0.36e2*_t79 - 0.1e1 / 0.36e2*_t80;
  const double d3F_dna3 = -0.1e1 / 0.432e3*_t1*(-_t105*(_t31 * _t31 * _t31) - _t113*(my_piecewise3(_t16, 0, -_t107*_t22) + my_piecewise3(_t9, 0, _t112*(_t108*_t55 + _t109*_t26 - _t110*_t111 + 0.2e1/(na * na * POW_1_3(na))))) - 0.1944e4*_t114*_t60 - _t115*_t65 + _t116*_t60 + _t118*_t62 + _t126) - 0.1e1 / 0.432e3*_t117*_t65 + (0.9e1 / 0.4e1)*_t127 + (0.9e1 / 0.2e1)*_t128 + (0.1e1 / 0.432e3)*_t129;
  const double d3F_dna2_dnb = -_t104*_t148 + (0.3e1 / 0.4e1)*_t127 + (0.3e1 / 0.2e1)*_t128 - _t146*(_t133*(my_piecewise3(_t37, 0, _t132*(-_t111*_t57 + _t131*_t26 + _t55)) + my_piecewise3(_t38, 0, _t130*(-_t48 - 0.4e1*_t49))) + _t134*_t136 + _t134*_t144 + _t136*_t137*_t39 + _t137*_t142 + _t138*_t97 + _t139*_t85 + _t140*_t88 + _t145) - _t147*_t65 + _t149;
  const double d3F_dna_dnb2 = -_t104*_t147 - _t146*(_t133*(my_piecewise3(_t37, 0, _t130*(-_t27 - 0.4e1*_t28)) + my_piecewise3(_t38, 0, _t132*(_t100 + _t131*_t47 - _t150*_t57))) + _t138*_t39*_t84*_t89 + _t139*_t88 + _t140*_t85 + _t142*_t153 + _t144*_t151 + _t145 + _t151*_t152 + _t152*_t153*_t39) - _t148*_t65 + _t149 + (0.3e1 / 0.2e1)*_t154 + (0.3e1 / 0.4e1)*_t155;
  const double d3F_dnb3 = -0.1e1 / 0.432e3*_t1*(_t102*_t116 - 0.1944e4*_t102*_t51*_t63 + _t103*_t118 - _t104*_t115 - _t105*(_t51 * _t51 * _t51) - _t113*(my_piecewise3(_t16, 0, _t112*(_t100*_t108 + _t109*_t47 - _t110*_t150 + 0.2e1/(nb * nb * POW_1_3(nb)))) + my_piecewise3(_t9, 0, -_t107*_t45)) + _t126) - 0.1e1 / 0.432e3*_t104*_t117 + (0.1e1 / 0.432e3)*_t129 + (0.9e1 / 0.2e1)*_t154 + (0.9e1 / 0.4e1)*_t155;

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
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t4/POW_1_3(_t1);
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t9 - 0.2e1*na;
  const double _t11 = -_t10*_t8 <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t16 = _t13*_t15;
  const double _t17 = _t9 - 0.2e1*nb;
  const double _t18 = -_t17*_t8 <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = _t15*_t19;
  const double _t21 = my_piecewise3(_t11, _t12, _t16) + my_piecewise3(_t18, _t12, _t20);
  const double _t22 = (_t21 * _t21 * _t21) - 0.8e1;
  const double _t24 = _t14*_t19;
  const double _t25 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t27 = -_t24*_t26;
  const double _t28 = (0.1e1 / (POW_1_3(na)));
  const double _t29 = -_t28;
  const double _t30 = _t13*_t8;
  const double _t31 = (0.2e1 / 0.3e1)*_t15;
  const double _t32 = _t31*(-_t29 - _t30);
  const double _t33 = my_piecewise3(_t11, 0, _t32) + my_piecewise3(_t18, 0, _t27);
  const double _t34 = (_t21 * _t21);
  const double _t37 = _t4/(_t1 * POW_1_3(_t1));
  const double _t39 = -_t10*_t8 <= 0;
  const double _t40 = -_t17*_t8 <= 0;
  const double _t41 = my_piecewise3(_t39, _t12, _t16) + my_piecewise3(_t40, _t12, _t20);
  const double _t42 = (_t41 * _t41 * _t41) - 0.8e1;
  const double _t46 = (0.1e1 / 0.24e2)*_t1;
  const double _t47 = _t13*_t14;
  const double _t48 = -_t26*_t47;
  const double _t49 = (0.1e1 / (POW_1_3(nb)));
  const double _t50 = -_t49;
  const double _t51 = _t19*_t8;
  const double _t52 = _t31*(-_t50 - _t51);
  const double _t53 = my_piecewise3(_t11, 0, _t48) + my_piecewise3(_t18, 0, _t52);
  const double _t54 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t55 = (0.10e2 / 0.9e1)*_t54;
  const double _t56 = _t24*_t55;
  const double _t57 = (0.1e1 / (na * POW_1_3(na)));
  const double _t58 = 0.4e1*_t8;
  const double _t59 = (0.1e1 / (_t1 * _t1));
  const double _t60 = (0.2e1 / 0.9e1)*_t15;
  const double _t61 = _t60*(0.5e1*_t13*_t59 - _t28*_t58 - _t57);
  const double _t62 = my_piecewise3(_t11, 0, _t61) + my_piecewise3(_t18, 0, _t56);
  const double _t64 = (_t33 * _t33);
  const double _t69 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t70 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t71 = _t69*_t70;
  const double _t75 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t76 = _t4*_t75;
  const double _t86 = -_t42;
  const double _t88 = (_t41 * _t41);
  const double _t89 = my_piecewise3(_t39, 0, _t48) + my_piecewise3(_t40, 0, _t52);
  const double _t90 = _t88*_t89;
  const double _t92 = my_piecewise3(_t39, 0, _t32) + my_piecewise3(_t40, 0, _t27);
  const double _t93 = _t88*_t92;
  const double _t96 = -0.2e1*_t28;
  const double _t97 = _t14*_t25;
  const double _t98 = (0.2e1 / 0.9e1)*_t97;
  const double _t99 = _t98*(0.5e1*_t30 + _t96);
  const double _t100 = -0.2e1*_t49;
  const double _t101 = _t98*(_t100 + 0.5e1*_t51);
  const double _t102 = my_piecewise3(_t39, 0, _t99) + my_piecewise3(_t40, 0, _t101);
  const double _t103 = 0.108e3*_t102;
  const double _t106 = 0.216e3*_t89;
  const double _t107 = _t47*_t55;
  const double _t108 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t109 = _t60*(-_t108 + 0.5e1*_t19*_t59 - _t49*_t58);
  const double _t110 = my_piecewise3(_t11, 0, _t107) + my_piecewise3(_t18, 0, _t109);
  const double _t111 = (_t53 * _t53);
  const double _t112 = (_t33 * _t33 * _t33);
  const double _t114 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t115 = (0.80e2 / 0.27e2)*_t114;
  const double _t116 = -_t115*_t24;
  const double _t117 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t118 = 0.3e1*_t8;
  const double _t119 = 0.15e2*_t59;
  const double _t120 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t121 = 0.20e2*_t13;
  const double _t122 = (0.4e1 / 0.27e2)*_t15;
  const double _t123 = _t122*(0.2e1*_t117 + _t118*_t57 + _t119*_t28 - _t120*_t121);
  const double _t124 = my_piecewise3(_t11, 0, _t123) + my_piecewise3(_t18, 0, _t116);
  const double _t131 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t132 = (0.1e1 / (M_PI));
  const double _t133 = _t131*_t132;
  const double _t134 = 0.3e1*_t133;
  const double _t135 = _t4/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t136 = 0.56e2*_t135;
  const double _t137 = 0.12e2*_t114;
  const double _t149 = _t14*_t54;
  const double _t150 = (0.20e2 / 0.27e2)*_t149;
  const double _t151 = _t150*(-_t50 - 0.4e1*_t51);
  const double _t152 = 0.10e2*_t8;
  const double _t153 = (0.4e1 / 0.27e2)*_t97;
  const double _t154 = _t153*(-_t121*_t59 + _t152*_t28 + _t57);
  const double _t155 = my_piecewise3(_t39, 0, _t154) + my_piecewise3(_t40, 0, _t151);
  const double _t158 = (_t92 * _t92);
  const double _t159 = _t158*_t89;
  const double _t160 = my_piecewise3(_t39, 0, _t61) + my_piecewise3(_t40, 0, _t56);
  const double _t161 = _t160*_t89;
  const double _t162 = _t161*_t41;
  const double _t163 = 0.1296e4*_t102;
  const double _t168 = _t158*_t41;
  const double _t173 = (0.1e1 / 0.432e3)*_t1;
  const double _t175 = my_piecewise3(_t11, 0, _t99) + my_piecewise3(_t18, 0, _t101);
  const double _t177 = _t150*(-_t29 - 0.4e1*_t30);
  const double _t178 = 0.20e2*_t19;
  const double _t179 = _t153*(_t108 + _t152*_t49 - _t178*_t59);
  const double _t180 = my_piecewise3(_t39, 0, _t177) + my_piecewise3(_t40, 0, _t179);
  const double _t181 = (_t89 * _t89);
  const double _t183 = my_piecewise3(_t39, 0, _t107) + my_piecewise3(_t40, 0, _t109);
  const double _t184 = _t183*_t41;
  const double _t186 = _t181*_t41;
  const double _t189 = (_t53 * _t53 * _t53);
  const double _t190 = -_t115*_t47;
  const double _t191 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t192 = _t122*(_t108*_t118 + _t119*_t49 - _t120*_t178 + 0.2e1*_t191);
  const double _t193 = my_piecewise3(_t11, 0, _t190) + my_piecewise3(_t18, 0, _t192);
  const double _t196 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t197 = (0.880e3 / 0.81e2)*_t196;
  const double _t198 = 0.8e1*_t8;
  const double _t199 = 0.80e2*_t120;
  const double _t200 = (0.8e1 / 0.81e2)*_t15;
  const double _t205 = my_piecewise3(_t39, 0, _t123) + my_piecewise3(_t40, 0, _t116);
  const double _t212 = pow(_t1, -0.5e1);
  const double _t213 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t214 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t215 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t217 = (0.1e1 / 0.2592e4)*_t1;
  const double _t223 = (0.80e2 / 0.81e2)*_t114*_t14;
  const double _t224 = 0.15e2*_t8;
  const double _t225 = 0.120e3*_t59;
  const double _t226 = (0.4e1 / 0.81e2)*_t97;
  const double _t236 = _t89*_t92;
  const double _t239 = my_piecewise3(_t11, 0, _t154) + my_piecewise3(_t18, 0, _t151);
  const double _t243 = 0.16e2*_t8;
  const double _t244 = (0.20e2 / 0.81e2)*_t149;
  const double _t255 = my_piecewise3(_t11, 0, _t177) + my_piecewise3(_t18, 0, _t179);
  const double _t258 = my_piecewise3(_t39, 0, _t190) + my_piecewise3(_t40, 0, _t192);
  double _hc0[5];
  e0(p, _t6, _hc0);
  double _hc1[5];
  e1(p, _t6, _hc1);
  const double _t7 = _hc0[0] - _hc1[0];
  const double _t23 = _hc0[0] + (0.1e1 / 0.4e1)*_t22*_t7;
  const double _t35 = _t34*_t7;
  const double _t36 = 0.18e2*_t35;
  const double _t38 = _hc0[1]*_t37;
  const double _t43 = _t37*(_hc0[1] - _hc1[1]);
  const double _t44 = _t42*_t43;
  const double _t45 = 0.4e1*_t38 + _t44;
  const double _t63 = 0.108e3*_t35;
  const double _t65 = _t21*_t7;
  const double _t66 = 0.216e3*_t65;
  const double _t67 = _t34*_t43;
  const double _t68 = 0.36e2*_t67;
  const double _t72 = _hc0[2]*_t71;
  const double _t73 = _t54*_t72;
  const double _t74 = 0.4e1*_t73;
  const double _t77 = _hc0[1]*_t76;
  const double _t78 = 0.32e2*_t77;
  const double _t79 = 0.8e1*_hc0[1] + _hc0[2]*_t5 - 0.8e1*_hc1[1] - _hc1[2]*_t5;
  const double _t80 = _t76*_t79;
  const double _t81 = _t42*_t80;
  const double _t82 = _t74 + _t78 + _t81;
  const double _t83 = -0.54e2*_t33*_t34*_t7;
  const double _t84 = 0.12e2*_t38 + 0.3e1*_t44;
  const double _t85 = -0.54e2*_t34*_t53*_t7;
  const double _t87 = -_t76*_t79;
  const double _t91 = 0.18e2*_t43;
  const double _t94 = -_t7;
  const double _t95 = _t88*_t94;
  const double _t104 = _t41*_t94;
  const double _t105 = _t104*_t92;
  const double _t113 = 0.648e3*_t7;
  const double _t125 = 0.324e3*_t35;
  const double _t126 = _t33*_t65;
  const double _t127 = 0.27e2*_t34*_t80;
  const double _t128 = 0.162e3*_t67;
  const double _t129 = 0.324e3*_t43;
  const double _t130 = _t129*_t21;
  const double _t138 = _hc0[1]*_t136 + _hc0[3]*_t134 - _hc1[1]*_t136 - _hc1[2]*_t137*_t71 - _hc1[3]*_t134 + _t137*_t72;
  const double _t139 = _t138*_t42;
  const double _t140 = _hc0[3]*_t133;
  const double _t141 = _t114*_t72;
  const double _t142 = _hc0[1]*_t135;
  const double _t143 = 0.12e2*_t140 + 0.48e2*_t141 + 0.224e3*_t142;
  const double _t144 = _t139 + _t143;
  const double _t145 = _t35*_t62;
  const double _t146 = _t64*_t65;
  const double _t147 = _t33*_t67;
  const double _t148 = 0.9e1*_t22*_t80 + 0.36e2*_t73 + 0.288e3*_t77;
  const double _t156 = 0.324e3*_t95;
  const double _t157 = 0.648e3*_t94;
  const double _t164 = 0.9e1*_t87;
  const double _t165 = 0.18e2*_t87;
  const double _t166 = _t43*_t88;
  const double _t167 = 0.54e2*_t166;
  const double _t169 = 0.108e3*_t43;
  const double _t170 = _t43*_t92;
  const double _t171 = _t170*_t41;
  const double _t172 = _t103*_t166 + _t106*_t171 - _t138*_t86 + _t143;
  const double _t174 = _t53*_t67;
  const double _t176 = 0.3e1*_t126*_t53 + (0.3e1 / 0.2e1)*_t175*_t35 + (0.1e1 / 0.12e2)*_t73 + (0.2e1 / 0.3e1)*_t77 + (0.1e1 / 0.48e2)*_t81;
  const double _t182 = _t157*_t92;
  const double _t185 = _t104*_t89;
  const double _t187 = _t111*_t65;
  const double _t188 = _t110*_t35;
  const double _t194 = _t138*_t88;
  const double _t195 = _t194*_t92;
  const double _t201 = 0.1944e4*_t95;
  const double _t202 = 0.11664e5*_t94;
  const double _t203 = _t202*_t41;
  const double _t204 = _t160*_t94;
  const double _t206 = _t43*(_t92 * _t92 * _t92);
  const double _t207 = _t87*_t88;
  const double _t208 = _t160*_t207;
  const double _t209 = _t168*_t87;
  const double _t210 = 0.1296e4*_t166;
  const double _t211 = _t160*_t171;
  const double _t216 = -0.4480e4*_hc0[1]*_t215*_t4 - 0.576e3*_hc0[3]*_t132*_t212 - 0.12e2*_hc0[4]*_t2*_t213*_t214 - 0.1280e4*_t196*_t72 - _t86*(-0.1120e4*_hc0[1]*_t215*_t4 - 0.144e3*_hc0[3]*_t132*_t212 - 0.3e1*_hc0[4]*_t2*_t213*_t214 + 0.1120e4*_hc1[1]*_t2*_t215*_t3 + 0.320e3*_hc1[2]*_t196*_t69*_t70 + 0.144e3*_hc1[3]*_t132*_t212 + 0.3e1*_hc1[4]*_t2*_t213*_t214 - 0.320e3*_t196*_t72);
  const double _t218 = _t21*_t43;
  const double _t219 = _t218*_t64;
  const double _t220 = _t62*_t67;
  const double _t221 = (0.1e1 / 0.108e3)*_t139 + (0.1e1 / 0.9e1)*_t140 + (0.4e1 / 0.9e1)*_t141 + (0.56e2 / 0.27e2)*_t142;
  const double _t222 = _t194*_t89;
  const double _t227 = _t102*_t202;
  const double _t228 = _t202*_t92;
  const double _t229 = _t102*_t203;
  const double _t230 = _t129*_t88;
  const double _t231 = _t155*_t166;
  const double _t232 = _t159*_t43;
  const double _t233 = _t162*_t43;
  const double _t234 = _t102*_t171;
  const double _t235 = _t102*_t207;
  const double _t237 = _t236*_t41*_t87;
  const double _t238 = _t216 + 0.162e3*_t235 + 0.324e3*_t237;
  const double _t240 = _t175*_t67;
  const double _t241 = _t218*_t33*_t53;
  const double _t242 = _t221 + (0.3e1 / 0.4e1)*_t240 + (0.3e1 / 0.2e1)*_t241;
  const double _t245 = 0.3888e4*_t204;
  const double _t246 = _t183*_t94;
  const double _t247 = 0.7776e4*_t104;
  const double _t248 = _t183*_t207;
  const double _t249 = _t186*_t87;
  const double _t250 = _t166*_t180;
  const double _t251 = _t170*_t181;
  const double _t252 = _t170*_t184;
  const double _t253 = _t43*_t89;
  const double _t254 = _t102*_t253*_t41;
  const double _t256 = _t111*_t218;
  const double _t257 = _t110*_t67;
  const double _t259 = _t43*(_t89 * _t89 * _t89);
  const double _t260 = _t184*_t253;

  const double zk = _t23;
  const double dF_dna = _t23 - _t46*(-_t33*_t36 + _t45);
  const double dF_dnb = _t23 - _t46*(-_t36*_t53 + _t45);
  const double d2F_dna2 = (0.1e1 / 0.144e3)*_t1*(-_t33*_t68 + _t62*_t63 + _t64*_t66 + _t82) - 0.1e1 / 0.36e2*_t83 - 0.1e1 / 0.36e2*_t84;
  const double d2F_dna_dnb = -0.1e1 / 0.144e3*_t1*(_t103*_t95 + _t105*_t106 - _t74 - _t78 - _t86*_t87 + _t90*_t91 + _t91*_t93) - 0.1e1 / 0.3e1*_t38 - 0.1e1 / 0.12e2*_t44 - 0.1e1 / 0.72e2*_t83 - 0.1e1 / 0.72e2*_t85;
  const double d2F_dnb2 = (0.1e1 / 0.144e3)*_t1*(_t110*_t63 + _t111*_t66 - _t53*_t68 + _t82) - 0.1e1 / 0.36e2*_t84 - 0.1e1 / 0.36e2*_t85;
  const double d3F_dna3 = -0.1e1 / 0.432e3*_t1*(-_t112*_t113 - _t124*_t125 - 0.1944e4*_t126*_t62 - _t127*_t33 + _t128*_t62 + _t130*_t64 + _t144) + (0.9e1 / 0.4e1)*_t145 + (0.9e1 / 0.2e1)*_t146 - 0.3e1 / 0.4e1*_t147 + (0.1e1 / 0.432e3)*_t148;
  const double d3F_dna2_dnb = (0.3e1 / 0.4e1)*_t145 + (0.3e1 / 0.2e1)*_t146 - 0.1e1 / 0.2e1*_t147 - _t173*(_t105*_t163 + _t155*_t156 + _t157*_t159 + _t157*_t162 + _t160*_t167 + _t164*_t90 + _t165*_t93 + _t168*_t169 + _t172) - 0.1e1 / 0.4e1*_t174 + _t176;
  const double d3F_dna_dnb2 = -0.1e1 / 0.4e1*_t147 - _t173*(_t156*_t180 + _t163*_t185 + _t164*_t93 + _t165*_t90 + _t167*_t183 + _t169*_t186 + _t172 + _t181*_t182 + _t182*_t184) - 0.1e1 / 0.2e1*_t174 + _t176 + (0.3e1 / 0.2e1)*_t187 + (0.3e1 / 0.4e1)*_t188;
  const double d3F_dnb3 = -0.1e1 / 0.432e3*_t1*(_t110*_t128 - 0.1944e4*_t110*_t53*_t65 + _t111*_t130 - _t113*_t189 - _t125*_t193 - _t127*_t53 + _t144) + (0.1e1 / 0.432e3)*_t148 - 0.3e1 / 0.4e1*_t174 + (0.9e1 / 0.2e1)*_t187 + (0.9e1 / 0.4e1)*_t188;
  const double d4F_dna4 = 0.6e1*_t112*_t7 + 0.3e1*_t124*_t34*_t7 + (0.1e1 / 0.4e1)*_t2*_t3*_t33*_t34*_t75*_t79 + 0.18e2*_t21*_t33*_t62*_t7 - _t217*(0.15552e5*_t105*_t205 + 0.23328e5*_t158*_t204 + (_t160 * _t160)*_t203 + 0.72e2*_t195 + _t201*(my_piecewise3(_t39, 0, _t200*(-_t117*_t198 - _t119*_t57 + 0.110e3*_t13*_t131 - _t199*_t28 - 0.7e1/(na * na * na * POW_1_3(na)))) + my_piecewise3(_t40, 0, _t197*_t24)) + _t205*_t210 + 0.2592e4*_t206 + 0.324e3*_t208 + 0.648e3*_t209 + 0.7776e4*_t211 + _t216) - 0.3e1*_t219 - 0.3e1 / 0.2e1*_t220 - _t221;
  const double d4F_dna3_dnb = (0.3e1 / 0.2e1)*_t112*_t7 + (0.3e1 / 0.4e1)*_t124*_t34*_t7 + 0.9e1*_t175*_t21*_t33*_t7 + (0.3e1 / 0.16e2)*_t2*_t3*_t33*_t34*_t75*_t79 + (0.1e1 / 0.16e2)*_t2*_t3*_t34*_t53*_t75*_t79 + (0.9e1 / 0.2e1)*_t21*_t33*_t62*_t7 + (0.9e1 / 0.2e1)*_t21*_t53*_t62*_t7 - _t217*(_t155*_t203*_t92 + _t158*_t227 + _t160*_t229 + _t161*_t228 + 0.3888e4*_t185*_t205 + 0.54e2*_t195 + _t201*(my_piecewise3(_t39, 0, _t226*(-0.4e1*_t117 + 0.220e3*_t120*_t13 - _t224*_t57 - _t225*_t28)) + my_piecewise3(_t40, 0, _t223*(_t100 + 0.11e2*_t51))) + _t205*_t230 + 0.648e3*_t206 + 0.162e3*_t208 + 0.324e3*_t209 + 0.1944e4*_t211 + 0.18e2*_t222 + 0.972e3*_t231 + 0.1944e4*_t232 + 0.1944e4*_t233 + 0.3888e4*_t234 + _t238) - 0.3e1 / 0.2e1*_t219 - 0.3e1 / 0.4e1*_t220 + (0.9e1 / 0.4e1)*_t239*_t34*_t7 - _t242 + (0.9e1 / 0.2e1)*_t53*_t64*_t7;
  const double d4F_dna2_dnb2 = 0.3e1*_t110*_t21*_t33*_t7 + 0.3e1*_t111*_t33*_t7 + 0.6e1*_t175*_t21*_t33*_t7 + 0.6e1*_t175*_t21*_t53*_t7 + (0.1e1 / 0.8e1)*_t2*_t3*_t33*_t34*_t75*_t79 + (0.1e1 / 0.8e1)*_t2*_t3*_t34*_t53*_t75*_t79 + 0.3e1*_t21*_t53*_t62*_t7 - _t217*((_t102 * _t102)*_t247 + 0.15552e5*_t102*_t236*_t94 + _t155*_t247*_t89 + 0.3888e4*_t158*_t246 + _t180*_t247*_t92 + _t181*_t245 + _t184*_t245 + 0.36e2*_t195 + _t201*(my_piecewise3(_t39, 0, _t244*(0.44e2*_t13*_t59 - _t243*_t28 - _t57)) + my_piecewise3(_t40, 0, _t244*(-_t108 + 0.44e2*_t19*_t59 - _t243*_t49))) + 0.54e2*_t208 + 0.108e3*_t209 + _t216 + 0.36e2*_t222 + 0.648e3*_t231 + 0.1296e4*_t232 + 0.1296e4*_t233 + 0.2592e4*_t234 + 0.216e3*_t235 + 0.432e3*_t237 + 0.54e2*_t248 + 0.108e3*_t249 + 0.648e3*_t250 + 0.1296e4*_t251 + 0.1296e4*_t252 + 0.2592e4*_t254) - 0.1e1 / 0.2e1*_t219 - 0.1e1 / 0.4e1*_t220 - _t221 + (0.3e1 / 0.2e1)*_t239*_t34*_t7 - _t240 - 0.2e1*_t241 + (0.3e1 / 0.2e1)*_t255*_t34*_t7 - 0.1e1 / 0.2e1*_t256 - 0.1e1 / 0.4e1*_t257 + 0.3e1*_t53*_t64*_t7;
  const double d4F_dna_dnb3 = (0.9e1 / 0.2e1)*_t110*_t21*_t33*_t7 + (0.9e1 / 0.2e1)*_t110*_t21*_t53*_t7 + (0.9e1 / 0.2e1)*_t111*_t33*_t7 + 0.9e1*_t175*_t21*_t53*_t7 + (0.3e1 / 0.2e1)*_t189*_t7 + (0.3e1 / 0.4e1)*_t193*_t34*_t7 + (0.1e1 / 0.16e2)*_t2*_t3*_t33*_t34*_t75*_t79 + (0.3e1 / 0.16e2)*_t2*_t3*_t34*_t53*_t75*_t79 - _t217*(0.3888e4*_t105*_t258 + _t180*_t203*_t89 + _t181*_t227 + _t183*_t228*_t89 + _t183*_t229 + 0.18e2*_t195 + _t201*(my_piecewise3(_t39, 0, _t223*(0.11e2*_t30 + _t96)) + my_piecewise3(_t40, 0, _t226*(-_t108*_t224 + 0.220e3*_t120*_t19 - 0.4e1*_t191 - _t225*_t49))) + 0.54e2*_t222 + _t230*_t258 + _t238 + 0.162e3*_t248 + 0.324e3*_t249 + 0.972e3*_t250 + 0.1944e4*_t251 + 0.1944e4*_t252 + 0.3888e4*_t254 + 0.648e3*_t259 + 0.1944e4*_t260) - _t242 + (0.9e1 / 0.4e1)*_t255*_t34*_t7 - 0.3e1 / 0.2e1*_t256 - 0.3e1 / 0.4e1*_t257;
  const double d4F_dnb4 = 0.18e2*_t110*_t21*_t53*_t7 + 0.6e1*_t189*_t7 + 0.3e1*_t193*_t34*_t7 + (0.1e1 / 0.4e1)*_t2*_t3*_t34*_t53*_t75*_t79 - _t217*(0.23328e5*_t181*_t246 + (_t183 * _t183)*_t203 + 0.15552e5*_t185*_t258 + _t201*(my_piecewise3(_t39, 0, _t197*_t47) + my_piecewise3(_t40, 0, _t200*(-_t108*_t119 + 0.110e3*_t131*_t19 - _t191*_t198 - _t199*_t49 - 0.7e1/(nb * nb * nb * POW_1_3(nb))))) + _t210*_t258 + _t216 + 0.72e2*_t222 + 0.324e3*_t248 + 0.648e3*_t249 + 0.2592e4*_t259 + 0.7776e4*_t260) - _t221 - 0.3e1*_t256 - 0.3e1 / 0.2e1*_t257;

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
