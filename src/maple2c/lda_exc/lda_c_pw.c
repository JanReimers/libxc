/*
  Generated from python/lda_exc/lda_c_pw.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pw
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = params->alpha1[0]*rs + 0.1e1;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = params->pp[0] + 0.1e1;
  const double _t5 = params->beta4[0]*pow(rs, _t4);
  const double _t6 = _t2*params->beta3[0] + _t3*params->beta1[0] + _t5 + params->beta2[0]*rs;
  const double _t7 = 0.1e1/(_t6*params->a[0]);
  const double _t8 = params->a[0]*xc_log1p((0.1e1 / 0.2e1)*_t7);
  const double _t9 = _t1*_t8;
  const double _t10 = (0.1e1 / ((params->fz20)));
  const double _t11 = _t10*(params->alpha1[2]*rs + 0.1e1);
  const double _t12 = params->pp[2] + 0.1e1;
  const double _t13 = _t2*params->beta3[2] + _t3*params->beta1[2] + params->beta2[2]*rs + params->beta4[2]*pow(rs, _t12);
  const double _t14 = 0.1e1/(_t13*params->a[2]);
  const double _t15 = xc_log1p((0.1e1 / 0.2e1)*_t14);
  const double _t16 = _t15*params->a[2];
  const double _t17 = _t11*_t16;
  const double _t18 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t19 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t20 = _t18*_t19;
  const double _t21 = (zeta * zeta * zeta * zeta);
  const double _t22 = params->alpha1[1]*rs + 0.1e1;
  const double _t23 = params->pp[1] + 0.1e1;
  const double _t24 = _t2*params->beta3[1] + _t3*params->beta1[1] + params->beta2[1]*rs + params->beta4[1]*pow(rs, _t23);
  const double _t25 = 0.1e1/(_t24*params->a[1]);
  const double _t26 = xc_log1p((0.1e1 / 0.2e1)*_t25);
  const double _t27 = _t17 + _t22*_t26*params->a[1] - _t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _hc0[1] - _hc1[1];
  const double _t29 = 0.2e1*_t8*params->alpha1[0];
  const double _t30 = 0.2e1*_t4;
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 3.0*sqrt(rs);
  const double _t33 = _t31*params->beta1[0] + _t32*params->beta3[0] + 0.2e1*params->beta2[0];
  const double _t34 = (0.1e1 / ((_t7 + 0.2e1)));
  const double _t35 = (0.1e1 / (_t6 * _t6));
  const double _t36 = _t11*(0.2e1*_t12*params->beta4[2]*pow(rs, params->pp[2]) + _t31*params->beta1[2] + _t32*params->beta3[2] + 0.2e1*params->beta2[2])/((_t13 * _t13)*(_t14 + 0.2e1));
  const double _t37 = (0.1e1 / 0.2e1)*_t20;
#endif

  const double f = -_t17*_t20 + _t18*_t19*_t21*_t27 - 0.2e1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t18*(-_t17*_t28 + 0.4e1*_t19*_t27*(zeta * zeta * zeta) + _t21*_t27*_t28);
  out[1] = df_dzeta;
  const double df_drs = _t1*_t34*_t35*(_t30*_t5/rs + _t33) - _t10*_t16*_t20*params->alpha1[2] + _t21*_t37*(_t1*_t34*_t35*(_t30*params->beta4[0]*pow(rs, params->pp[0]) + _t33) + 0.2e1*_t10*_t15*params->a[2]*params->alpha1[2] - _t22*(0.2e1*_t23*params->beta4[1]*pow(rs, params->pp[1]) + _t31*params->beta1[1] + _t32*params->beta3[1] + 0.2e1*params->beta2[1])/((_t24 * _t24)*(_t25 + 0.2e1)) + 0.2e1*_t26*params->a[1]*params->alpha1[1] - _t29 - _t36) - _t29 + _t36*_t37;
  out[2] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double _t1 = params->alpha1[0]*rs + 0.1e1;
  const double _t2 = sqrt(rs);
  const double _t3 = params->pp[0] + 0.1e1;
  const double _t4 = params->beta4[0]*pow(rs, _t3);
  const double _t5 = _t2*params->beta1[0] + _t4 + params->beta2[0]*rs + params->beta3[0]*pow(rs, 1.5);
  const double _t6 = 0.1e1/(_t5*params->a[0]);
  const double _t7 = 0.2e1*params->a[0]*xc_log1p((0.1e1 / 0.2e1)*_t6);

  const double f = -_t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.2e1*_t3*_t4/rs + 0.2e1*params->beta2[0] + 3.0*params->beta3[0]*sqrt(rs) + params->beta1[0]/_t2)/((_t5 * _t5)*(_t6 + 0.2e1)) - _t7*params->alpha1[0];
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[2];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t1, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t1;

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
  assert(p->params != NULL);
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[2]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
