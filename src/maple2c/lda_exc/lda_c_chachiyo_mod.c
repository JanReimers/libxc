/*
  Generated from python/lda_exc/lda_c_chachiyo_mod.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_chachiyo_mod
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

static inline void e0(const xc_func_type *p, double rs, double *out) {
  lda_c_chachiyo_mod_params *params = (lda_c_chachiyo_mod_params *)(p->params);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = (0.1e1 / (rs * rs));
  const double _t3 = _t1*params->bp + _t2*params->cp + 0.1e1;
  const double _t4 = _t1*params->cp;
  const double _t5 = 0.2e1*_t4 + params->bp;
  const double _t6 = (0.1e1 / (_t3));
  const double _t7 = _t6*params->ap;

  const double f = params->ap*log(_t3);
  const double df_drs = -_t2*_t5*_t7;
  const double d2f_drs2 = _t7*(-_t1*(_t5 * _t5)*_t6 + 0.6e1*_t4 + 0.2e1*params->bp)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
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

  const double f = params->af*log(_t3);
  const double df_drs = -_t2*_t5*_t7;
  const double d2f_drs2 = _t7*(-_t1*(_t5 * _t5)*_t6 + 0.6e1*_t4 + 0.2e1*params->bf)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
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

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {
  double _hc0[3];
  g(p, zeta, _hc0);

  const double f = 0.2e1*(0.1e1 - ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double df_dzeta = -0.6e1*((_hc0[0]) * (_hc0[0]))*_hc0[1];
  const double d2f_dzeta2 = -0.6e1*_hc0[0]*(_hc0[0]*_hc0[2] + 0.2e1*((_hc0[1]) * (_hc0[1])));

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
}

static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  e0(p, rs, _hc0);
  double _hc1[3];
  e1(p, rs, _hc1);
  double _hc2[3];
  g_zeta(p, zeta, _hc2);
  const double _t1 = _hc0[0] - _hc1[0];
  const double _t2 = _hc0[1] - _hc1[1];

  const double f = _hc0[0] - _hc2[0]*_t1;
  const double df_dzeta = -_hc2[1]*_t1;
  const double d2f_dzeta2 = -_hc2[2]*_t1;
  const double df_drs = _hc0[1] - _hc2[0]*_t2;
  const double d2f_drs_dzeta = -_hc2[1]*_t2;
  const double d2f_drs2 = _hc0[2] - _hc2[0]*(_hc0[2] - _hc1[2]);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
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
  double _hc0[3];
  e0(p, _t1, _hc0);
  double _hc1[3];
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
  double _hc0[3];
  e0(p, _t2, _hc0);
  double _hc1[3];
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
  double _hc0[3];
  e0(p, _t6, _hc0);
  double _hc1[3];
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
  double _hc0[3];
  e0(p, _t2, _hc0);
  double _hc1[3];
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
  double _hc0[3];
  e0(p, _t3, _hc0);
  double _hc1[3];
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
  double _hc0[3];
  e0(p, _t4, _hc0);
  double _hc1[3];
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
