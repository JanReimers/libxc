/*
  Generated from python/lda_exc/lda_c_1d_css.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_1d_css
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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double zk = -0.1e1 / 0.4e1*_t1*(_t1*params->para[4] + 0.2e1)*xc_log1p(_t2*params->para[7] + pow(_t2, params->para[9])*params->para[8])/(_t1*params->para[1] + 0.2e1*pow(_t2, params->para[5])*params->para[2] + 0.2e1*pow(_t2, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[1];
  const double _t3 = (0.1e1 / 0.2e1)*_t1;
  const double _t4 = 0.2e1*pow(_t3, params->para[5])*params->para[2];
  const double _t5 = 0.2e1*pow(_t3, params->para[6])*params->para[3];
  const double _t6 = (0.1e1 / ((_t2 + _t4 + _t5 + 0.2e1*params->para[0])));
  const double _t7 = _t1*params->para[4];
  const double _t8 = _t7 + 0.2e1;
  const double _t9 = pow(_t3, params->para[9])*params->para[8];
  const double _t10 = xc_log1p(_t3*params->para[7] + _t9);
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t6;
  const double _t13 = (0.1e1 / 0.4e1)*_t1;
  const double _t14 = _t1*params->para[7];
  const double _t15 = 0.2e1*_t9;

  const double zk = -_t12*_t13;
  const double dF_dna = _t13*_t6*(0.2e1*_t10*(_t7 + 0.1e1) - _t11 - _t12*(_t2 + _t4*params->para[5] + _t5*params->para[6]) + _t8*(_t14 + _t15*params->para[9])/(_t14 + _t15 + 0.2e1));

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (_t2*params->para[4] + 0.2e1)*xc_log1p(_t3*params->para[7] + pow(_t3, params->para[9])*params->para[8])/(_t2*params->para[1] + 0.2e1*pow(_t3, params->para[5])*params->para[2] + 0.2e1*pow(_t3, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  const double zk = -0.1e1 / 0.4e1*_t2*(_t4 + (-_t4 + (_t2*params->ferro[4] + 0.2e1)*xc_log1p(_t3*params->ferro[7] + pow(_t3, params->ferro[9])*params->ferro[8])/(_t2*params->ferro[1] + 0.2e1*pow(_t3, params->ferro[5])*params->ferro[2] + 0.2e1*pow(_t3, params->ferro[6])*params->ferro[3] + 0.2e1*params->ferro[0]))*((na - nb) * (na - nb))/(_t1 * _t1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = (0.1e1 / 0.2e1)*_t2;
  const double _t6 = _t2*params->para[1] + 0.2e1*pow(_t5, params->para[5])*params->para[2] + 0.2e1*pow(_t5, params->para[6])*params->para[3] + 0.2e1*params->para[0];
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = pow(_t5, params->para[9])*params->para[8];
  const double _t9 = xc_log1p(_t5*params->para[7] + _t8);
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = _t2*params->ferro[4];
  const double _t13 = _t12 + 0.2e1;
  const double _t14 = _t2*params->ferro[1] + 0.2e1*pow(_t5, params->ferro[5])*params->ferro[2] + 0.2e1*pow(_t5, params->ferro[6])*params->ferro[3] + 0.2e1*params->ferro[0];
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = pow(_t5, params->ferro[9])*params->ferro[8];
  const double _t17 = xc_log1p(_t16 + _t5*params->ferro[7]);
  const double _t18 = _t15*_t17;
  const double _t19 = -_t11 + _t13*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1));
  const double _t21 = na - nb;
  const double _t22 = (_t21 * _t21);
  const double _t23 = _t20*_t22;
  const double _t24 = _t11 + _t19*_t23;
  const double _t25 = (0.1e1 / 0.4e1)*_t2;
  const double _t26 = 0.2e1*_t19*_t2*_t21;
  const double _t27 = 0.2e1*_t1;
  const double _t28 = _t13*_t2;
  const double _t29 = _t2*_t4;
  const double _t30 = -0.2e1*_t10*(_t3 + 0.1e1) - _t29*_t7*(pow(_t27, 0.1e1 - params->para[9])*params->para[8]*params->para[9] + params->para[7])/(_t2*params->para[7] + 0.2e1*_t8 + 0.2e1) + _t29*_t9*(pow(_t27, 0.1e1 - params->para[5])*params->para[2]*params->para[5] + pow(_t27, 0.1e1 - params->para[6])*params->para[3]*params->para[6] + params->para[1])/(_t6 * _t6);
  const double _t31 = -0.2e1*_t19*_t23 - _t20*_t22*(_t15*_t28*(pow(_t27, 0.1e1 - params->ferro[9])*params->ferro[8]*params->ferro[9] + params->ferro[7])/(0.2e1*_t16 + _t2*params->ferro[7] + 0.2e1) + 0.2e1*_t18*(_t12 + 0.1e1) + _t30 - _t17*_t28*(pow(_t27, 0.1e1 - params->ferro[5])*params->ferro[2]*params->ferro[5] + pow(_t27, 0.1e1 - params->ferro[6])*params->ferro[3]*params->ferro[6] + params->ferro[1])/(_t14 * _t14)) + _t24 + _t30;

  const double zk = -_t24*_t25;
  const double dF_dna = _t25*(-_t26 - _t31);
  const double dF_dnb = _t25*(_t26 - _t31);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
