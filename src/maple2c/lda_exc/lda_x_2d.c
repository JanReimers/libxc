/*
  Generated from python/lda_exc/lda_x_2d.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_2d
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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = M_SQRT2;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t6 = 0.2e1*_t1/pow(_t2, 0.3e1 / 0.2e1);

  const double zk = -0.2e1 / 0.3e1*_t1*sqrt(_t2)*(my_piecewise3(-_t3*(_t4 - 0.2e1*na) <= 0, _t5, _t6*pow(na, 0.3e1 / 0.2e1)) + my_piecewise3(-_t3*(_t4 - 0.2e1*nb) <= 0, _t5, _t6*pow(nb, 0.3e1 / 0.2e1)))/sqrt(M_PI);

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
  const double _t6 = M_SQRT2;
  const double _t7 = _t6*pow(na, 0.3e1 / 0.2e1);
  const double _t8 = pow(_t1, -0.3e1 / 0.2e1);
  const double _t9 = 0.2e1*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = _t3 - 0.2e1*nb;
  const double _t12 = _t6*pow(nb, 0.3e1 / 0.2e1);
  const double _t13 = _t12*_t9;
  const double _t14 = sqrt(_t1)*_t6/sqrt(M_PI);
  const double _t15 = -_t11*_t2 <= 0;
  const double _t16 = 0.3e1/pow(_t1, 0.5e1 / 0.2e1);
  const double _t17 = -_t2*_t4 <= 0;
  const double _t18 = 0.3e1*_t6*_t8;
  const double _t19 = (0.2e1 / 0.3e1)*_t1;
  const double _t20 = my_piecewise3(_t15, _t5, _t13) + my_piecewise3(_t17, _t5, _t10);

  const double zk = -0.2e1 / 0.3e1*_t14*(my_piecewise3(-_t11*_t2 <= 0, _t5, _t13) + my_piecewise3(-_t2*_t4 <= 0, _t5, _t10));
  const double dF_dna = -_t14*(_t19*(my_piecewise3(_t15, 0, -_t12*_t16) + my_piecewise3(_t17, 0, _t18*sqrt(na)*(-_t2*na + 0.1e1))) + _t20);
  const double dF_dnb = -_t14*(_t19*(my_piecewise3(_t15, 0, _t18*sqrt(nb)*(-_t2*nb + 0.1e1)) + my_piecewise3(_t17, 0, -_t16*_t7)) + _t20);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
