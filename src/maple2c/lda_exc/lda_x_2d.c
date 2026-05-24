/*
  Generated from python/lda_exc/lda_x_2d.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_2d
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


  const double zk = -0.4e1 / 0.3e1*M_SQRT2*sqrt(na)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), 0.1e1)/sqrt(M_PI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_SQRT2*sqrt(na)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), 0.1e1)/sqrt(M_PI);

  const double zk = -0.4e1 / 0.3e1*_t1;
  const double dF_dna = -0.2e1*_t1;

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

  const double _t1 = sqrt(na);
  const double _t2 = M_SQRT2*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), 0.1e1)/sqrt(M_PI);
  const double _t3 = _t1*_t2;

  const double zk = -0.4e1 / 0.3e1*_t3;
  const double dF_dna = -0.2e1*_t3;
  const double d2F_dna2 = -_t2/_t1;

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t5 = _t2*(na - nb);

  const double zk = -0.2e1 / 0.3e1*M_SQRT2*sqrt(_t1)*(my_piecewise3(-_t2*(_t3 - 0.2e1*na) <= 0, _t4, pow(_t5 + 0.1e1, 0.3e1 / 0.2e1)) + my_piecewise3(-_t2*(_t3 - 0.2e1*nb) <= 0, _t4, pow(0.1e1 - _t5, 0.3e1 / 0.2e1)))/sqrt(M_PI);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t6 = _t2*(na - nb);
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = pow(_t7, 0.3e1 / 0.2e1);
  const double _t9 = _t3 - 0.2e1*nb;
  const double _t10 = _t6 - 0.1e1;
  const double _t11 = -_t10;
  const double _t12 = pow(_t11, 0.3e1 / 0.2e1);
  const double _t13 = M_SQRT2*sqrt(_t1)/sqrt(M_PI);
  const double _t14 = -_t2*_t4 <= 0;
  const double _t15 = (0.3e1 / 0.2e1)*_t2;
  const double _t16 = -_t2*_t9 <= 0;
  const double _t17 = sqrt(_t11)*_t15;
  const double _t18 = (0.2e1 / 0.3e1)*_t1;
  const double _t19 = my_piecewise3(_t14, _t5, _t8) + my_piecewise3(_t16, _t5, _t12);

  const double zk = -0.2e1 / 0.3e1*_t13*(my_piecewise3(-_t2*_t4 <= 0, _t5, _t8) + my_piecewise3(-_t2*_t9 <= 0, _t5, _t12));
  const double dF_dna = -_t13*(_t18*(my_piecewise3(_t14, 0, _t11*_t15*sqrt(_t7)) + my_piecewise3(_t16, 0, _t10*_t17)) + _t19);
  const double dF_dnb = -_t13*(_t18*(my_piecewise3(_t14, 0, -_t15*_t8) + my_piecewise3(_t16, 0, _t17*_t7)) + _t19);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t6 = _t2*(na - nb);
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = pow(_t7, 0.3e1 / 0.2e1);
  const double _t9 = _t3 - 0.2e1*nb;
  const double _t10 = _t6 - 0.1e1;
  const double _t11 = -_t10;
  const double _t12 = pow(_t11, 0.3e1 / 0.2e1);
  const double _t13 = sqrt(_t1);
  const double _t14 = M_SQRT2/sqrt(M_PI);
  const double _t15 = _t13*_t14;
  const double _t16 = -_t2*_t4 <= 0;
  const double _t17 = sqrt(_t7);
  const double _t18 = (0.3e1 / 0.2e1)*_t2;
  const double _t19 = -_t2*_t9 <= 0;
  const double _t20 = sqrt(_t11);
  const double _t21 = _t18*_t20;
  const double _t22 = my_piecewise3(_t16, 0, _t11*_t17*_t18) + my_piecewise3(_t19, 0, _t10*_t21);
  const double _t23 = (0.2e1 / 0.3e1)*_t1;
  const double _t24 = my_piecewise3(_t16, _t5, _t8) + my_piecewise3(_t19, _t5, _t12);
  const double _t25 = my_piecewise3(_t16, 0, -_t18*_t8) + my_piecewise3(_t19, 0, _t21*_t7);
  const double _t26 = (0.1e1 / 0.2e1)*_t24/_t13;
  const double _t27 = _t13*_t22;
  const double _t28 = (0.1e1 / (_t20));
  const double _t29 = (0.1e1 / (_t1 * _t1));
  const double _t30 = 0.3e1*_t29;
  const double _t31 = (0.2e1 / 0.3e1)*pow(_t1, 0.3e1 / 0.2e1);
  const double _t32 = _t13*_t25;

  const double zk = -0.2e1 / 0.3e1*_t15*(my_piecewise3(-_t2*_t4 <= 0, _t5, _t8) + my_piecewise3(-_t2*_t9 <= 0, _t5, _t12));
  const double dF_dna = -_t15*(_t22*_t23 + _t24);
  const double dF_dnb = -_t15*(_t23*_t25 + _t24);
  const double d2F_dna2 = -_t14*(_t26 + 0.2e1*_t27 + _t31*(my_piecewise3(_t16, 0, _t30*(_t10*_t17 + (0.1e1 / 0.4e1)*(_t11 * _t11)/_t17)) + my_piecewise3(_t19, 0, _t30*((0.1e1 / 0.4e1)*(_t10 * _t10)*_t28 + _t12))));
  const double d2F_dna_dnb = -_t14*(_t26 + _t27 + _t31*(my_piecewise3(_t16, 0, (0.3e1 / 0.4e1)*_t17*_t29*(0.5e1*_t6 - 0.1e1)) + my_piecewise3(_t19, 0, _t30*((0.1e1 / 0.4e1)*_t10*_t28*_t7 - _t20*_t6))) + _t32);
  const double d2F_dnb2 = -_t14*(_t26 + _t31*(my_piecewise3(_t16, 0, (0.15e2 / 0.4e1)*_t29*_t8) + my_piecewise3(_t19, 0, _t30*_t7*(-_t20 + (0.1e1 / 0.4e1)*_t28*_t7))) + 0.2e1*_t32);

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
