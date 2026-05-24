/*
  Generated from python/lda_exc/lda_c_gombas.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_gombas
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));

  const double zk = -0.031099999999999999*log(_t1*(_t2 + 2.3900000000000001)) - 0.035700000000000003/(0.056199999999999993*_t2 + 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.056199999999999993*_t2 + 0.1e1;
  const double _t4 = _t2 + 2.3900000000000001;
  const double _t5 = 0.031099999999999999*log(_t1*_t4) + 0.035700000000000003/_t3;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (na));

  const double zk = -_t5;
  const double dF_dna = -_t5 + _t6*((0.010366666666666666*_t7 - (0.010366666666666666*_t2 + 0.024776333333333331)/_t6)/_t4 - 0.00066878*_t7/(_t3 * _t3));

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
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.056199999999999993*_t2 + 0.1e1;
  const double _t4 = _t2 + 2.3900000000000001;
  const double _t5 = 0.031099999999999999*log(_t1*_t4) + 0.035700000000000003/_t3;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t6));
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = (0.1e1 / (na * na));
  const double _t13 = -_t10*(0.0034555555555555555*_t2 + 0.0082587777777777781) + 0.0034555555555555555*_t7;

  const double zk = -_t5;
  const double dF_dna = -_t5 + _t6*(-0.00066878*_t7*_t8 + _t9*(-_t10*(0.010366666666666666*_t2 + 0.024776333333333331) + 0.010366666666666666*_t7));
  const double d2F_dna2 = -0.00133756*_t11*_t8 + _t2*_t9*(-0.020733333333333333*_t10*(_t2 + 2.3899999999999997) + 0.020733333333333333*_t7) - _t6*(-_t11*_t13/(_t4 * _t4) - 0.00089170666666666667*_t12*_t8 + _t13*_t7*_t9 + _t9*(0.0069111111111111109*_t12 - (0.0069111111111111109*_t2 + 0.016517555555555556)/(na * POW_1_3(na) * POW_1_3(na))) + 2.505695733333333e-5/((_t3 * _t3 * _t3)*(na * na * POW_1_3(na))));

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(na + nb);
  const double _t2 = (0.1e1 / (_t1));

  const double zk = -0.031099999999999999*log(_t1*(_t2 + 2.3900000000000001)) - 0.035700000000000003/(0.056199999999999993*_t2 + 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.056199999999999993*_t3 + 0.1e1;
  const double _t5 = _t3 + 2.3900000000000001;
  const double _t6 = 0.031099999999999999*log(_t2*_t5) + 0.035700000000000003/_t4;
  const double _t7 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = -_t6 + _t7*((0.010366666666666666*_t8 - (0.010366666666666666*_t3 + 0.024776333333333331)/_t7)/_t5 - 0.00066878*_t8/(_t4 * _t4));

  const double zk = -_t6;
  const double dF_dna = _t9;
  const double dF_dnb = _t9;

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
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.056199999999999993*_t3 + 0.1e1;
  const double _t5 = _t3 + 2.3900000000000001;
  const double _t6 = 0.031099999999999999*log(_t2*_t5) + 0.035700000000000003/_t4;
  const double _t7 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = (0.1e1 / (_t5));
  const double _t11 = (0.1e1 / (_t7));
  const double _t12 = -_t6 + _t7*(_t10*(-_t11*(0.010366666666666666*_t3 + 0.024776333333333331) + 0.010366666666666666*_t8) - 0.00066878*_t8*_t9);
  const double _t13 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = _t11*(0.0034555555555555555*_t3 + 0.0082587777777777781) - 0.0034555555555555555*_t8;
  const double _t16 = -_t10*_t3*(0.020733333333333333*_t11*(_t3 + 2.3899999999999997) - 0.020733333333333333*_t8) - 0.00133756*_t13*_t9 + _t7*(_t10*_t15*_t8 + _t10*(-0.0069111111111111109*_t14 + (0.0069111111111111109*_t3 + 0.016517555555555556)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1))) - _t13*_t15/(_t5 * _t5) + 0.00089170666666666667*_t14*_t9 - 2.505695733333333e-5/((_t1 * _t1 * POW_1_3(_t1))*(_t4 * _t4 * _t4)));

  const double zk = -_t6;
  const double dF_dna = _t12;
  const double dF_dnb = _t12;
  const double d2F_dna2 = _t16;
  const double d2F_dna_dnb = _t16;
  const double d2F_dnb2 = _t16;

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
