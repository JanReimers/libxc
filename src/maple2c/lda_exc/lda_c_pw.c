/*
  Generated from python/lda_exc/lda_c_pw.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pw
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double t1 = z + 0.1e1;
  const double t2 = t1 <= p->zeta_threshold;

  const double f = my_piecewise3(t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (t1 * POW_1_3(t1)));
  const double df_dz = my_piecewise3(t2, 0, (0.4e1 / 0.3e1)*POW_1_3(t1));

  out[0] = f;
  out[1] = df_dz;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double t1 = z + 0.1e1 <= p->zeta_threshold;
  const double t2 = p->zeta_threshold - 0.1e1;
  const double t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(t1, t2, t3, -t2, z);
  const double df_dz = my_piecewise5(t1, 0, t3, 0, 0.1e1);

  out[0] = f;
  out[1] = df_dz;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double t1 = POW_1_3(0.6e1);
  const double t2 = (0.1e1 / (M_CBRTPI));
  const double t3 = (0.1e1 / (M_CBRTPI));
  const double t4 = (0.3e1 / 0.16e2)*M_CBRT3*t1*t2*t3/rs;

  const double f = -_hc0[0]*t4;
  const double df_dz = -_hc0[1]*t4;
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*t1*t2*t3/(rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = df_drs;
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  lda_c_pw_params *params = (lda_c_pw_params *)(p->params);
  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double t1 = params->alpha1[0]*rs + 0.1e1;
  const double t2 = pow(rs, 1.5);
  const double t3 = sqrt(rs);
  const double t4 = params->pp[0] + 0.1e1;
  const double t5 = params->beta4[0]*pow(rs, t4);
  const double t6 = params->beta1[0]*t3 + params->beta2[0]*rs + params->beta3[0]*t2 + t5;
  const double t7 = 0.1e1/(params->a[0]*t6);
  const double t8 = params->a[0]*log((0.1e1 / 0.2e1)*t7 + 0.1e1);
  const double t9 = t1*t8;
  const double t10 = (0.1e1 / ((params->fz20)));
  const double t11 = t10*(params->alpha1[2]*rs + 0.1e1);
  const double t12 = params->pp[2] + 0.1e1;
  const double t13 = params->beta4[2]*pow(rs, t12);
  const double t14 = params->beta1[2]*t3 + params->beta2[2]*rs + params->beta3[2]*t2 + t13;
  const double t15 = 0.1e1/(params->a[2]*t14);
  const double t16 = log((0.1e1 / 0.2e1)*t15 + 0.1e1);
  const double t17 = params->a[2]*t16;
  const double t18 = t11*t17;
  const double t19 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double t20 = _hc0[0] + _hc1[0] - 0.2e1;
  const double t21 = t19*t20;
  const double t22 = (zeta * zeta * zeta * zeta);
  const double t23 = params->alpha1[1]*rs + 0.1e1;
  const double t24 = params->pp[1] + 0.1e1;
  const double t25 = params->beta4[1]*pow(rs, t24);
  const double t26 = params->beta1[1]*t3 + params->beta2[1]*rs + params->beta3[1]*t2 + t25;
  const double t27 = 0.1e1/(params->a[1]*t26);
  const double t28 = log((0.1e1 / 0.2e1)*t27 + 0.1e1);
  const double t29 = params->a[1]*t23*t28 + t18 - t9;
  const double t30 = _hc0[1] - _hc1[1];
  const double t31 = 0.2e1*params->alpha1[0]*t8;
  const double t32 = (0.1e1 / (t6 * t6));
  const double t33 = (0.1e1 / (t3));
  const double t34 = 3.0*sqrt(rs);
  const double t35 = 0.2e1/rs;
  const double t36 = params->beta1[0]*t33 + 0.2e1*params->beta2[0] + params->beta3[0]*t34 + t35*t4*t5;
  const double t37 = (0.1e1 / ((t7 + 0.2e1)));
  const double t38 = t11*(params->beta1[2]*t33 + 0.2e1*params->beta2[2] + params->beta3[2]*t34 + t12*t13*t35)/((t14 * t14)*(t15 + 0.2e1));
  const double t39 = (0.1e1 / 0.2e1)*t21;

  const double f = -t18*t21 + t19*t20*t22*t29 - 0.2e1*t9;
  const double df_dzeta = t19*(-t18*t30 + 0.4e1*t20*t29*(zeta * zeta * zeta) + t22*t29*t30);
  const double df_drs = -params->alpha1[2]*t10*t17*t21 + t1*t32*t36*t37 + t22*t39*(0.2e1*params->a[1]*params->alpha1[1]*t28 + 0.2e1*params->a[2]*params->alpha1[2]*t10*t16 + t1*t32*t36*t37 - t23*(params->beta1[1]*t33 + 0.2e1*params->beta2[1] + params->beta3[1]*t34 + t24*t25*t35)/((t26 * t26)*(t27 + 0.2e1)) - t31 - t38) - t31 + t38*t39;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = df_drs;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[2]*t1;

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
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double t1 = na + nb;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(t1)), (na - nb)/t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double t1 = na + nb;
  const double t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t3 = (0.1e1 / (t1));
  const double t4 = t3*(na - nb);
  const double t7 = (0.1e1 / 0.6e1)*t1;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*t2/POW_1_3(t1), t4, _hc0);
  const double t5 = _hc0[2]*t2/(t1 * POW_1_3(t1));
  const double t6 = 0.6e1*_hc0[1]*t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - t7*(t5 + t6*(t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - t7*(t5 + t6*(t4 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
