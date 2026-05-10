/*
  Generated from python/gga_exc/gga_x_pbe.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_pbe
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline double opz_pow_n_4_3(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), ((z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double opz_pow_n_4_3_d1(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, (0.4e1 / 0.3e1)*POW_1_3(z + 0.1e1));
}

static inline double opz_pow_n_4_3_d2(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, (0.4e1 / 0.9e1)/(POW_1_3(z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double opz_pow_n_4_3_d3(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, -(0.8e1 / 0.27e2)/((z + 0.1e1) * POW_1_3(z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double opz_pow_n_4_3_d4(const xc_func_type *p, double z) {
  return my_piecewise3(z + 0.1e1 <= p->zeta_threshold, 0, (0.40e2 / 0.81e2)/((z + 0.1e1) * (z + 0.1e1) * POW_1_3(z + 0.1e1) * POW_1_3(z + 0.1e1)));
}

static inline double z_thr(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, p->zeta_threshold - 0.1e1, 0.1e1 - z <= p->zeta_threshold, 0.1e1 - p->zeta_threshold, z);
}

static inline double z_thr_d1(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0.1e1);
}

static inline double z_thr_d2(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0);
}

static inline double z_thr_d3(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0);
}

static inline double z_thr_d4(const xc_func_type *p, double z) {
  return my_piecewise5(z + 0.1e1 <= p->zeta_threshold, 0, 0.1e1 - z <= p->zeta_threshold, 0, 0);
}

static inline double lda_x_spin(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d01(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d02(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d2(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d03(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d3(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d04(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.16e2*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d4(p, z)/(M_CBRTPI*M_CBRTPI*rs);
}

static inline double lda_x_spin_d10(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d11(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d12(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d2(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d13(const xc_func_type *p, double rs, double z) {
  return (0.3e1 / 0.16e2)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs));
}

static inline double lda_x_spin_d20(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.8e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs));
}

static inline double lda_x_spin_d21(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.8e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs));
}

static inline double lda_x_spin_d22(const xc_func_type *p, double rs, double z) {
  return -0.3e1 / 0.8e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d2(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs));
}

static inline double lda_x_spin_d30(const xc_func_type *p, double rs, double z) {
  return (0.9e1 / 0.8e1)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs * rs));
}

static inline double lda_x_spin_d31(const xc_func_type *p, double rs, double z) {
  return (0.9e1 / 0.8e1)*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3_d1(p, z)/(M_CBRTPI*M_CBRTPI*(rs * rs * rs * rs));
}

static inline double lda_x_spin_d40(const xc_func_type *p, double rs, double z) {
  return -0.9e1 / 0.2e1*POW_1_3(0.6e1)*M_CBRT3*opz_pow_n_4_3(p, z)/(M_CBRTPI*M_CBRTPI*pow(rs, 0.5e1));
}

static inline double pbe_f0(const xc_func_type *p, double s) {
  gga_x_pbe_params *params = (gga_x_pbe_params *)(p->params);
  return params->kappa*(-params->kappa/(params->kappa + params->mu*(s * s)) + 0.1e1) + 0.1e1;
}

static inline double pbe_f0_d1(const xc_func_type *p, double s) {
  gga_x_pbe_params *params = (gga_x_pbe_params *)(p->params);
  return 0.2e1*((params->kappa) * (params->kappa))*params->mu*s/((params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)));
}

static inline double pbe_f0_d2(const xc_func_type *p, double s) {
  gga_x_pbe_params *params = (gga_x_pbe_params *)(p->params);
  return -0.8e1*((params->kappa) * (params->kappa))*((params->mu) * (params->mu))*(s * s)/((params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s))) + 0.2e1*((params->kappa) * (params->kappa))*params->mu/((params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)));
}

static inline double pbe_f0_d3(const xc_func_type *p, double s) {
  gga_x_pbe_params *params = (gga_x_pbe_params *)(p->params);
  return 0.48e2*((params->kappa) * (params->kappa))*((params->mu) * (params->mu) * (params->mu))*(s * s * s)/((params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s))) - 0.24e2*((params->kappa) * (params->kappa))*((params->mu) * (params->mu))*s/((params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)));
}

static inline double pbe_f0_d4(const xc_func_type *p, double s) {
  gga_x_pbe_params *params = (gga_x_pbe_params *)(p->params);
  return -0.384e3*((params->kappa) * (params->kappa))*((params->mu) * (params->mu) * (params->mu) * (params->mu))*(s * s * s * s)/pow(params->kappa + params->mu*(s * s), 0.5e1) + 0.288e3*((params->kappa) * (params->kappa))*((params->mu) * (params->mu) * (params->mu))*(s * s)/((params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s))) - 0.24e2*((params->kappa) * (params->kappa))*((params->mu) * (params->mu))/((params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)) * (params->kappa + params->mu*(s * s)));
}

static inline double pbe_f(const xc_func_type *p, double x) {
  return pbe_f0(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI));
}

static inline double pbe_f_d1(const xc_func_type *p, double x) {
  return (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*pbe_f0_d1(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_CBRTPI * M_CBRTPI);
}

static inline double pbe_f_d2(const xc_func_type *p, double x) {
  return (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*pbe_f0_d2(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_PI * M_CBRTPI);
}

static inline double pbe_f_d3(const xc_func_type *p, double x) {
  return (0.1e1 / 0.48e2)*pbe_f0_d3(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_PI * M_PI);
}

static inline double pbe_f_d4(const xc_func_type *p, double x) {
  return (0.1e1 / 0.576e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*pbe_f0_d4(p, (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*x/(M_CBRTPI * M_CBRTPI))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];


  const double o_zk_0 = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0, 0, lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(rho_0_)), z_thr(p, 0))*pbe_f(p, M_CBRT2*sqrt(sigma_0_)/(rho_0_ * POW_1_3(rho_0_))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t2 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t3 = M_CBRT2;
  const double t4 = sqrt(sigma_0_);
  const double t5 = t3*t4;
  const double t6 = t2*t5;
  const double t7 = pbe_f(p, t6);
  const double t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t9 = (0.1e1 / 0.2e1)*t8/POW_1_3(rho_0_);
  const double t10 = z_thr(p, 0);
  const double t11 = lda_x_spin(p, t9, t10);
  const double t12 = my_piecewise3(t1, 0, t11*t7);
  const double t13 = t11*pbe_f_d1(p, t6);

  const double o_zk_0 = 0.2e1*t12;
  const double o_vrho_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t2*(t7*t8*lda_x_spin_d10(p, t9, t10) + 0.8e1*t13*t5/rho_0_)) + 0.2e1*t12;
  const double o_vsigma_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, (0.1e1 / 0.2e1)*t13*t2*t3/t4);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t2 = sqrt(sigma_0_);
  const double t3 = M_CBRT2;
  const double t4 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t5 = t3*t4;
  const double t6 = t2*t5;
  const double t7 = pbe_f(p, t6);
  const double t8 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t9 = (0.1e1 / (M_CBRTPI));
  const double t10 = POW_1_3(0.6e1)*t9;
  const double t11 = (0.1e1 / 0.2e1)*t10*t8;
  const double t12 = z_thr(p, 0);
  const double t13 = lda_x_spin(p, t11, t12);
  const double t14 = my_piecewise3(t1, 0, t13*t7);
  const double t15 = lda_x_spin_d10(p, t11, t12);
  const double t16 = t10*t15*t7;
  const double t17 = 0.8e1*t13;
  const double t18 = t17*t3;
  const double t19 = pbe_f_d1(p, t6);
  const double t20 = t19*t2;
  const double t21 = t20/rho_0_;
  const double t22 = my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t4*(t16 + t18*t21));
  const double t23 = 0.2e1*rho_0_;
  const double t24 = t19/t2;
  const double t25 = t13*t5;
  const double t26 = my_piecewise3(t1, 0, (0.1e1 / 0.2e1)*t24*t25);
  const double t27 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t28 = pbe_f_d2(p, t6);
  const double t29 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*t28;
  const double t30 = POW_1_3(0.12e2)*t15*t9;

  const double o_zk_0 = 0.2e1*t14;
  const double o_vrho_0 = 0.2e1*rho_0_*t22 + 0.2e1*t14;
  const double o_vsigma_0 = t23*t26;
  const double o_v2rho2_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t27*(0.64e2*sigma_0_*t13*t27*t29 + 0.112e3*t13*t21*t3 + 0.8e1*t16 + 0.16e2*t20*t30*t4 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*t7*t8*lda_x_spin_d20(p, t11, t12)/(M_CBRTPI * M_CBRTPI))) + 0.4e1*t22;
  const double o_v2rhosigma_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, -0.1e1 / 0.12e2*t27*(t17*t29*t4 + t18*t24 + t24*t30*t8)) + 0.2e1*t26;
  const double o_v2sigma2_0 = t23*my_piecewise3(t1, 0, (0.1e1 / 0.4e1)*t25*(t28*t3*t4/sigma_0_ - t19/pow(sigma_0_, 0.3e1 / 0.2e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t2 = sqrt(sigma_0_);
  const double t3 = M_CBRT2;
  const double t4 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t5 = t3*t4;
  const double t6 = t2*t5;
  const double t7 = pbe_f(p, t6);
  const double t8 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t9 = (0.1e1 / (M_CBRTPI));
  const double t10 = POW_1_3(0.6e1)*t9;
  const double t11 = (0.1e1 / 0.2e1)*t10*t8;
  const double t12 = z_thr(p, 0);
  const double t13 = lda_x_spin(p, t11, t12);
  const double t14 = my_piecewise3(t1, 0, t13*t7);
  const double t15 = lda_x_spin_d10(p, t11, t12);
  const double t16 = t10*t15*t7;
  const double t17 = 0.8e1*t13;
  const double t18 = t17*t3;
  const double t19 = pbe_f_d1(p, t6);
  const double t20 = t19*t2;
  const double t21 = t20/rho_0_;
  const double t22 = my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t4*(t16 + t18*t21));
  const double t23 = 0.2e1*rho_0_;
  const double t24 = (0.1e1 / (t2));
  const double t25 = t19*t24;
  const double t26 = t13*t5;
  const double t27 = my_piecewise3(t1, 0, (0.1e1 / 0.2e1)*t25*t26);
  const double t28 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t29 = pbe_f_d2(p, t6);
  const double t30 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double t31 = t29*t30;
  const double t32 = t13*t31;
  const double t33 = sigma_0_*t32;
  const double t34 = lda_x_spin_d20(p, t11, t12)/(M_CBRTPI * M_CBRTPI);
  const double t35 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*t34*t7;
  const double t36 = t13*t3;
  const double t37 = POW_1_3(0.12e2);
  const double t38 = t15*t9;
  const double t39 = t37*t38;
  const double t40 = t20*t39;
  const double t41 = my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t28*(0.8e1*t16 + 0.112e3*t21*t36 + 0.64e2*t28*t33 + t35*t8 + 0.16e2*t4*t40));
  const double t42 = t25*t39;
  const double t43 = my_piecewise3(t1, 0, -0.1e1 / 0.12e2*t28*(t17*t31*t4 + t18*t25 + t42*t8));
  const double t44 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t45 = (0.1e1 / (t44));
  const double t46 = (0.1e1 / (sigma_0_));
  const double t47 = my_piecewise3(t1, 0, (0.1e1 / 0.4e1)*t26*(-t19*t45 + t29*t3*t4*t46));
  const double t48 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_));
  const double t49 = pbe_f_d3(p, t6);
  const double t50 = t13*t49;
  const double t51 = 0.56e2/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t52 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t53 = 0.12e2*t52;
  const double t54 = pow(rho_0_, -0.6e1);
  const double t55 = M_CBRT3*t38;
  const double t56 = t29*t55;
  const double t57 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t58 = pow(rho_0_, -0.5e1);
  const double t59 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*t34;
  const double t60 = 0.16e2*t58;
  const double t61 = t29*t46;
  const double t62 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t63 = 0.2e1*t48;

  const double o_zk_0 = 0.2e1*t14;
  const double o_vrho_0 = 0.2e1*rho_0_*t22 + 0.2e1*t14;
  const double o_vsigma_0 = t23*t27;
  const double o_v2rho2_0 = 0.2e1*rho_0_*t41 + 0.4e1*t22;
  const double o_v2rhosigma_0 = 0.2e1*rho_0_*t43 + 0.2e1*t27;
  const double o_v2sigma2_0 = t23*t47;
  const double o_v3rho3_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, -0.16e2 / 0.9e1*sigma_0_*t54*t56 - 0.1e1 / 0.108e3*t16*t51 - 0.2e1 / 0.9e1*t20*t58*t59 - 0.1e1 / 0.108e3*t35*t53 - 0.22e2 / 0.9e1*t40*t57 - 0.1e1 / 0.36e2*t48*t7*lda_x_spin_d30(p, t11, t12)/M_PI - 0.128e3 / 0.27e2*t44*t50/pow(rho_0_, 0.7e1) - 0.280e3 / 0.27e2*t20*t36/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.112e3 / 0.9e1*t33/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_))) + 0.6e1*t41;
  const double o_v3rho2sigma_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, (0.16e2 / 0.9e1)*t2*t50*t54 + (0.1e1 / 0.36e2)*t25*t36*t51 + (0.1e1 / 0.36e2)*t25*t48*t59 + (0.10e2 / 0.3e1)*t32*t57 + (0.1e1 / 0.36e2)*t42*t53 + (0.1e1 / 0.36e2)*t56*t60) + 0.4e1*t43;
  const double o_v3rhosigma2_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, (0.1e1 / 0.3e1)*t13*t19*t28*t3*t45 + (0.1e1 / 0.24e2)*t15*t19*t37*t45*t62*t9 - 0.1e1 / 0.24e2*t17*t30*t52*t61 - 0.1e1 / 0.24e2*t24*t50*t60 - 0.1e1 / 0.24e2*t55*t61*t63) + 0.2e1*t47;
  const double o_v3sigma3_0 = t23*my_piecewise3(t1, 0, (0.1e1 / 0.8e1)*t13*(t45*t49*t63 - 0.3e1*t31*t62/(sigma_0_ * sigma_0_) + 0.3e1*t19*t5/pow(sigma_0_, 0.5e1 / 0.2e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double sigma_0_ = sigma[0];

  const double t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t2 = sqrt(sigma_0_);
  const double t3 = M_CBRT2;
  const double t4 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t5 = t3*t4;
  const double t6 = t2*t5;
  const double t7 = pbe_f(p, t6);
  const double t8 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t9 = POW_1_3(0.6e1);
  const double t10 = (0.1e1 / (M_CBRTPI));
  const double t11 = t10*t9;
  const double t12 = (0.1e1 / 0.2e1)*t11*t8;
  const double t13 = z_thr(p, 0);
  const double t14 = lda_x_spin(p, t12, t13);
  const double t15 = my_piecewise3(t1, 0, t14*t7);
  const double t16 = lda_x_spin_d10(p, t12, t13);
  const double t17 = t11*t16;
  const double t18 = t17*t7;
  const double t19 = 0.8e1*t14;
  const double t20 = t19*t3;
  const double t21 = pbe_f_d1(p, t6);
  const double t22 = t2*t21;
  const double t23 = t22/rho_0_;
  const double t24 = my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t4*(t18 + t20*t23));
  const double t25 = 0.2e1*rho_0_;
  const double t26 = (0.1e1 / (t2));
  const double t27 = t21*t26;
  const double t28 = t14*t5;
  const double t29 = my_piecewise3(t1, 0, (0.1e1 / 0.2e1)*t27*t28);
  const double t30 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t31 = pbe_f_d2(p, t6);
  const double t32 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double t33 = t31*t32;
  const double t34 = t14*t33;
  const double t35 = sigma_0_*t34;
  const double t36 = lda_x_spin_d20(p, t12, t13)/(M_CBRTPI * M_CBRTPI);
  const double t37 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*t36*t7;
  const double t38 = t14*t3;
  const double t39 = POW_1_3(0.12e2);
  const double t40 = t10*t16;
  const double t41 = t39*t40;
  const double t42 = t22*t41;
  const double t43 = my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t30*(0.8e1*t18 + 0.112e3*t23*t38 + 0.64e2*t30*t35 + t37*t8 + 0.16e2*t4*t42));
  const double t44 = t27*t41;
  const double t45 = my_piecewise3(t1, 0, -0.1e1 / 0.12e2*t30*(t19*t33*t4 + t20*t27 + t44*t8));
  const double t46 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t47 = (0.1e1 / (t46));
  const double t48 = t21*t47;
  const double t49 = (0.1e1 / (sigma_0_));
  const double t50 = my_piecewise3(t1, 0, (0.1e1 / 0.4e1)*t28*(t3*t31*t4*t49 - t48));
  const double t51 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_));
  const double t52 = 0.3e1*t7;
  const double t53 = lda_x_spin_d30(p, t12, t13)/M_PI;
  const double t54 = pow(rho_0_, -0.7e1);
  const double t55 = pbe_f_d3(p, t6);
  const double t56 = t14*t55;
  const double t57 = t46*t56;
  const double t58 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t59 = t34*t58;
  const double t60 = 0.1120e4/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t61 = t22*t38;
  const double t62 = 0.56e2/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t63 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t64 = 0.12e2*t63;
  const double t65 = pow(rho_0_, -0.6e1);
  const double t66 = M_CBRT3;
  const double t67 = t40*t66;
  const double t68 = t31*t67;
  const double t69 = t65*t68;
  const double t70 = 0.192e3*sigma_0_;
  const double t71 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t72 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*t36;
  const double t73 = t22*t72;
  const double t74 = pow(rho_0_, -0.5e1);
  const double t75 = 0.24e2*t74;
  const double t76 = my_piecewise3(t1, 0, -0.112e3 / 0.9e1*sigma_0_*t59 - 0.1e1 / 0.108e3*t18*t62 - 0.1e1 / 0.108e3*t37*t64 - 0.22e2 / 0.9e1*t42*t71 - 0.1e1 / 0.108e3*t51*t52*t53 - 0.128e3 / 0.27e2*t54*t57 - 0.1e1 / 0.108e3*t60*t61 - 0.1e1 / 0.108e3*t69*t70 - 0.1e1 / 0.108e3*t73*t75);
  const double t77 = t2*t56;
  const double t78 = t27*t38;
  const double t79 = 0.16e2*t74;
  const double t80 = t51*t72;
  const double t81 = my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t27*t80 + (0.10e2 / 0.3e1)*t34*t71 + (0.1e1 / 0.36e2)*t44*t64 + (0.1e1 / 0.36e2)*t62*t78 + (0.16e2 / 0.9e1)*t65*t77 + (0.1e1 / 0.36e2)*t68*t79);
  const double t82 = t26*t56;
  const double t83 = t31*t49;
  const double t84 = t32*t83;
  const double t85 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t86 = t67*t83;
  const double t87 = my_piecewise3(t1, 0, (0.1e1 / 0.24e2)*t10*t16*t21*t39*t47*t85 + (0.1e1 / 0.3e1)*t14*t21*t3*t30*t47 - 0.1e1 / 0.24e2*t19*t63*t84 - 0.1e1 / 0.12e2*t51*t86 - 0.1e1 / 0.24e2*t79*t82);
  const double t88 = t51*t55;
  const double t89 = 0.2e1*t47;
  const double t90 = t21*t5;
  const double t91 = pow(sigma_0_, -0.5e1 / 0.2e1);
  const double t92 = 0.3e1*t91;
  const double t93 = (sigma_0_ * sigma_0_);
  const double t94 = (0.1e1 / (t93));
  const double t95 = my_piecewise3(t1, 0, (0.1e1 / 0.8e1)*t14*(-0.3e1*t33*t85*t94 + t88*t89 + t90*t92));
  const double t96 = pbe_f_d4(p, t6);
  const double t97 = t14*t3*t96;
  const double t98 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t99 = 0.320e3*t71;
  const double t100 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t101 = t100*t31*t70;
  const double t102 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t103 = t3*t53;
  const double t104 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t105 = t17*t55;
  const double t106 = t3*t72;
  const double t107 = 0.16e2*t102;

  const double o_zk_0 = 0.2e1*t15;
  const double o_vrho_0 = 0.2e1*rho_0_*t24 + 0.2e1*t15;
  const double o_vsigma_0 = t25*t29;
  const double o_v2rho2_0 = 0.2e1*rho_0_*t43 + 0.4e1*t24;
  const double o_v2rhosigma_0 = 0.2e1*rho_0_*t45 + 0.2e1*t29;
  const double o_v2sigma2_0 = t25*t50;
  const double o_v3rho3_0 = 0.2e1*rho_0_*t76 + 0.6e1*t43;
  const double o_v3rho2sigma_0 = 0.2e1*rho_0_*t81 + 0.4e1*t45;
  const double o_v3rhosigma2_0 = 0.2e1*rho_0_*t87 + 0.2e1*t50;
  const double o_v3sigma3_0 = t25*t95;
  const double o_v4rho4_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, (0.64e2 / 0.3e1)*sigma_0_*t54*t68 + (0.1e1 / 0.648e3)*t101*t106 + (0.1e1 / 0.648e3)*POW_1_3(0.18e2)*t101*t36 + (0.4e1 / 0.27e2)*t102*t103*t22 + (0.256e3 / 0.81e2)*t104*t105*t46 + (0.1e1 / 0.648e3)*t18*t60 + (0.1e1 / 0.648e3)*t37*t99 + (0.1120e4 / 0.81e2)*t42*t58 + (0.1e1 / 0.648e3)*t52*t9*t98*lda_x_spin_d40(p, t12, t13)/(M_PI * M_CBRTPI) + (0.2e1 / 0.9e1)*t53*t7*t74 + (0.3640e4 / 0.81e2)*t61*t98 + (0.20e2 / 0.9e1)*t65*t73 + (0.1792e4 / 0.27e2)*t57/pow(rho_0_, 0.8e1) + (0.6832e4 / 0.81e2)*t35/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)) + (0.512e3 / 0.81e2)*t93*t97/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_))) + 0.8e1*t76;
  const double o_v4rho3sigma_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, -0.64e2 / 0.27e2*sigma_0_*t104*t97 - 0.8e1 / 0.9e1*t100*t105*t2 - 0.1e1 / 0.9e1*t102*t106*t31 - 0.1e1 / 0.72e2*t103*t27*t98 - 0.2e1 / 0.9e1*t27*t72*t74 - 0.1e1 / 0.216e3*t44*t99 - 0.176e3 / 0.9e1*t54*t77 - 0.476e3 / 0.27e2*t59 - 0.1e1 / 0.216e3*t60*t78 - 0.38e2 / 0.9e1*t69) + 0.6e1*t81;
  const double o_v4rho2sigma2_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, (0.8e1 / 0.9e1)*t100*t97 + (0.1e1 / 0.72e2)*t105*t107*t26 + (0.1e1 / 0.72e2)*t106*t83*t98 + (0.7e1 / 0.9e1)*t14*t71*t84 - 0.1e1 / 0.72e2*t38*t48*t62 - 0.1e1 / 0.72e2*t41*t48*t64 - 0.1e1 / 0.72e2*t48*t80 + (0.38e2 / 0.9e1)*t65*t82 + (0.1e1 / 0.72e2)*t75*t86) + 0.4e1*t87;
  const double o_v4rhosigma3_0 = 0.2e1*rho_0_*my_piecewise3(t1, 0, (0.1e1 / 0.8e1)*t10*t16*t31*t51*t66*t94 - 0.1e1 / 0.48e2*t105*t89*t98 - 0.1e1 / 0.48e2*t107*t49*t97 + (0.1e1 / 0.2e1)*t14*t31*t32*t63*t94 - 0.1e1 / 0.2e1*t21*t30*t38*t91 - 0.1e1 / 0.48e2*t21*t41*t85*t92) + 0.2e1*t95;
  const double o_v4sigma4_0 = t25*my_piecewise3(t1, 0, (0.1e1 / 0.16e2)*t14*(0.2e1*t3*t94*t96*t98 - 0.12e2*t88*t91 + 0.15e2*t31*t32*t85/(sigma_0_ * sigma_0_ * sigma_0_) - 0.15e2*t90/pow(sigma_0_, 0.7e1 / 0.2e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += o_v4rho4_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += o_v4rho3sigma_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += o_v4rho2sigma2_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += o_v4rhosigma3_0;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += o_v4sigma4_0;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = rho_0_ + rho_1_;
  const double t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(t1));
  const double t3 = -rho_1_;
  const double t4 = (rho_0_ + t3)/t1;

  const double o_zk_0 = my_piecewise3(-p->dens_threshold + rho_0_ <= 0, 0, lda_x_spin(p, t2, z_thr(p, t4))*pbe_f(p, sqrt(sigma_0_)/(rho_0_ * POW_1_3(rho_0_)))) + my_piecewise3(-p->dens_threshold - t3 <= 0, 0, lda_x_spin(p, t2, z_thr(p, -t4))*pbe_f(p, sqrt(sigma_2_)/(rho_1_ * POW_1_3(rho_1_))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t3 = sqrt(sigma_0_);
  const double t4 = t2*t3;
  const double t5 = pbe_f(p, t4);
  const double t6 = rho_0_ + rho_1_;
  const double t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t8 = (0.1e1 / 0.2e1)*t7/POW_1_3(t6);
  const double t9 = -rho_1_;
  const double t10 = (0.1e1 / (t6));
  const double t11 = t10*(rho_0_ + t9);
  const double t12 = z_thr(p, t11);
  const double t13 = lda_x_spin(p, t8, t12);
  const double t14 = -p->dens_threshold - t9 <= 0;
  const double t15 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t16 = sqrt(sigma_2_);
  const double t17 = t15*t16;
  const double t18 = pbe_f(p, t17);
  const double t19 = -t11;
  const double t20 = z_thr(p, t19);
  const double t21 = lda_x_spin(p, t8, t20);
  const double t22 = my_piecewise3(t1, 0, t13*t5) + my_piecewise3(t14, 0, t18*t21);
  const double t23 = t7/(t6 * POW_1_3(t6));
  const double t24 = t23*lda_x_spin_d10(p, t8, t20);
  const double t25 = t10*(t11 - 0.1e1);
  const double t26 = lda_x_spin_d01(p, t8, t20)*z_thr_d1(p, t19);
  const double t27 = t13*pbe_f_d1(p, t4);
  const double t28 = t23*lda_x_spin_d10(p, t8, t12);
  const double t29 = lda_x_spin_d01(p, t8, t12)*z_thr_d1(p, t11);
  const double t30 = t10*(t11 + 0.1e1);
  const double t31 = t21*pbe_f_d1(p, t17);

  const double o_zk_0 = t22;
  const double o_vrho_0 = t22 + t6*(my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t5*(0.6e1*t25*t29 + t28) - 0.4e1 / 0.3e1*t27*t3/(rho_0_ * rho_0_ * POW_1_3(rho_0_))) + my_piecewise3(t14, 0, t18*(-0.1e1 / 0.6e1*t24 + t25*t26)));
  const double o_vrho_1 = t22 + t6*(my_piecewise3(t1, 0, -t5*((0.1e1 / 0.6e1)*t28 + t29*t30)) + my_piecewise3(t14, 0, (0.1e1 / 0.6e1)*t18*(-t24 + 0.6e1*t26*t30) - 0.4e1 / 0.3e1*t16*t31/(rho_1_ * rho_1_ * POW_1_3(rho_1_))));
  const double o_vsigma_0 = t6*my_piecewise3(t1, 0, (0.1e1 / 0.2e1)*t2*t27/t3);
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = t6*my_piecewise3(t14, 0, (0.1e1 / 0.2e1)*t15*t31/t16);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t3 = sqrt(sigma_0_);
  const double t4 = t2*t3;
  const double t5 = pbe_f(p, t4);
  const double t6 = rho_0_ + rho_1_;
  const double t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t8 = (0.1e1 / 0.2e1)*t7/POW_1_3(t6);
  const double t9 = -rho_1_;
  const double t10 = rho_0_ + t9;
  const double t11 = (0.1e1 / (t6));
  const double t12 = t10*t11;
  const double t13 = z_thr(p, t12);
  const double t14 = lda_x_spin(p, t8, t13);
  const double t15 = -p->dens_threshold - t9 <= 0;
  const double t16 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t17 = sqrt(sigma_2_);
  const double t18 = t16*t17;
  const double t19 = pbe_f(p, t18);
  const double t20 = -t12;
  const double t21 = z_thr(p, t20);
  const double t22 = lda_x_spin(p, t8, t21);
  const double t23 = my_piecewise3(t1, 0, t14*t5) + my_piecewise3(t15, 0, t19*t22);
  const double t24 = lda_x_spin_d10(p, t8, t21);
  const double t25 = t7/(t6 * POW_1_3(t6));
  const double t26 = t24*t25;
  const double t27 = t12 - 0.1e1;
  const double t28 = t11*t27;
  const double t29 = lda_x_spin_d01(p, t8, t21);
  const double t30 = z_thr_d1(p, t20);
  const double t31 = t29*t30;
  const double t32 = t28*t31;
  const double t33 = -0.1e1 / 0.6e1*t26 + t32;
  const double t34 = my_piecewise3(t15, 0, t19*t33);
  const double t35 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t36 = t14*t35;
  const double t37 = pbe_f_d1(p, t4);
  const double t38 = t3*t37;
  const double t39 = 0.8e1*t38;
  const double t40 = lda_x_spin_d10(p, t8, t13);
  const double t41 = t25*t40;
  const double t42 = lda_x_spin_d01(p, t8, t13);
  const double t43 = z_thr_d1(p, t12);
  const double t44 = t42*t43;
  const double t45 = 0.6e1*t28;
  const double t46 = t41 + t44*t45;
  const double t47 = my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t36*t39 - 0.1e1 / 0.6e1*t46*t5);
  const double t48 = t34 + t47;
  const double t49 = t12 + 0.1e1;
  const double t50 = t11*t49;
  const double t51 = t44*t50;
  const double t52 = (0.1e1 / 0.6e1)*t41 + t51;
  const double t53 = my_piecewise3(t1, 0, -t5*t52);
  const double t54 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t55 = t22*t54;
  const double t56 = pbe_f_d1(p, t18);
  const double t57 = t17*t56;
  const double t58 = 0.8e1*t57;
  const double t59 = -t26;
  const double t60 = 0.6e1*t50;
  const double t61 = t31*t60 + t59;
  const double t62 = my_piecewise3(t15, 0, (0.1e1 / 0.6e1)*t19*t61 - 0.1e1 / 0.6e1*t55*t58);
  const double t63 = t53 + t62;
  const double t64 = t14*t2;
  const double t65 = (0.1e1 / (t3));
  const double t66 = (0.1e1 / 0.2e1)*t65;
  const double t67 = t37*t66;
  const double t68 = my_piecewise3(t1, 0, t64*t67);
  const double t69 = t16*t22;
  const double t70 = (0.1e1 / (t17));
  const double t71 = (0.1e1 / 0.2e1)*t56*t70;
  const double t72 = my_piecewise3(t15, 0, t69*t71);
  const double t73 = t7/(t6 * t6 * POW_1_3(t6));
  const double t74 = (0.2e1 / 0.9e1)*t73;
  const double t75 = (0.1e1 / (t6 * t6));
  const double t76 = t27*t75;
  const double t77 = (t27 * t27)*t75;
  const double t78 = t29*z_thr_d2(p, t20);
  const double t79 = -t25*lda_x_spin_d20(p, t8, t21);
  const double t80 = lda_x_spin_d11(p, t8, t21);
  const double t81 = t30*t45;
  const double t82 = -t25*t80;
  const double t83 = lda_x_spin_d02(p, t8, t21);
  const double t84 = pbe_f_d2(p, t4);
  const double t85 = t37*t46;
  const double t86 = 0.8e1*t73;
  const double t87 = t40*t86;
  const double t88 = 0.72e2*t44;
  const double t89 = t42*z_thr_d2(p, t12);
  const double t90 = 0.36e2*t89;
  const double t91 = t25*lda_x_spin_d20(p, t8, t13);
  const double t92 = lda_x_spin_d11(p, t8, t13);
  const double t93 = t43*t45;
  const double t94 = t25*t92;
  const double t95 = lda_x_spin_d02(p, t8, t13);
  const double t96 = t10/(t6 * t6 * t6);
  const double t97 = t49*t76;
  const double t98 = t43*t60;
  const double t99 = t25*(t91 + t92*t98);
  const double t100 = t94 + t95*t98;
  const double t101 = 0.72e2*t31;
  const double t102 = t30*t60;
  const double t103 = t102*t83 + t82;
  const double t104 = 0.36e2*t78;
  const double t105 = t24*t86 - t25*(t102*t80 + t79);
  const double t106 = t49*t75;
  const double t107 = (t49 * t49)*t75;
  const double t108 = pbe_f_d2(p, t18);

  const double o_zk_0 = t23;
  const double o_vrho_0 = t23 + t48*t6;
  const double o_vrho_1 = t23 + t6*t63;
  const double o_vsigma_0 = t6*t68;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = t6*t72;
  const double o_v2rho2_0 = 0.2e1*t34 + 0.2e1*t47 + t6*(my_piecewise3(t1, 0, (0.4e1 / 0.9e1)*t3*t35*t85 + (0.1e1 / 0.36e2)*t5*(t25*(t91 + t92*t93) + t76*t88 + t77*t90 + t87 + t93*(t93*t95 + t94)) + (0.28e2 / 0.9e1)*t14*t38/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) + (0.16e2 / 0.9e1)*sigma_0_*t14*t84/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_))) + my_piecewise3(t15, 0, t19*(t24*t74 - 0.1e1 / 0.36e2*t25*(t79 + t80*t81) + (0.1e1 / 0.6e1)*t28*t30*(t81*t83 + t82) - 0.2e1*t31*t76 + t77*t78)));
  const double o_v2rho2_1 = t48 + t6*(my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t35*t39*(t41 + 0.6e1*t51) + (0.1e1 / 0.36e2)*t5*(t100*t93 + t87 + t88*t96 + t90*t97 + t99)) + my_piecewise3(t15, 0, (0.1e1 / 0.36e2)*t19*(-t101*t96 + t103*t81 + t104*t97 + t105) - 0.1e1 / 0.36e2*t54*t58*(0.6e1*t32 + t59))) + t63;
  const double o_v2rho2_2 = 0.2e1*t53 + t6*(my_piecewise3(t1, 0, t5*((0.1e1 / 0.6e1)*t100*t43*t50 + 0.2e1*t106*t44 + t107*t89 + t40*t74 + (0.1e1 / 0.36e2)*t99)) + my_piecewise3(t15, 0, -0.4e1 / 0.9e1*t17*t54*t56*t61 + (0.1e1 / 0.36e2)*t19*(-t101*t106 + t102*t103 + t104*t107 + t105) + (0.28e2 / 0.9e1)*t22*t57/(rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)) + (0.16e2 / 0.9e1)*sigma_2_*t108*t22/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)))) + 0.2e1*t62;
  const double o_v2rhosigma_0 = t6*my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t2*(0.4e1*t36*t84 + t66*t85 + 0.4e1*t14*t37*t65/rho_0_)) + t68;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = t6*my_piecewise3(t15, 0, t16*t33*t71) + t72;
  const double o_v2rhosigma_3 = t6*my_piecewise3(t1, 0, -t2*t52*t67) + t68;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = t6*my_piecewise3(t15, 0, (0.1e1 / 0.6e1)*t16*(-0.4e1*t108*t55 + (0.1e1 / 0.2e1)*t56*t61*t70 - 0.4e1*t22*t56*t70/rho_1_)) + t72;
  const double o_v2sigma2_0 = t6*my_piecewise3(t1, 0, (0.1e1 / 0.4e1)*t64*(t2*t84/sigma_0_ - t37/pow(sigma_0_, 0.3e1 / 0.2e1)));
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = t6*my_piecewise3(t15, 0, (0.1e1 / 0.4e1)*t69*(t108*t16/sigma_2_ - t56/pow(sigma_2_, 0.3e1 / 0.2e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += o_v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += o_v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += o_v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += o_v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += o_v2rhosigma_5;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += o_v2sigma2_1;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += o_v2sigma2_2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += o_v2sigma2_3;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += o_v2sigma2_4;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += o_v2sigma2_5;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t3 = sqrt(sigma_0_);
  const double t4 = t2*t3;
  const double t5 = pbe_f(p, t4);
  const double t6 = rho_0_ + rho_1_;
  const double t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t8 = (0.1e1 / 0.2e1)*t7/POW_1_3(t6);
  const double t9 = -rho_1_;
  const double t10 = rho_0_ + t9;
  const double t11 = (0.1e1 / (t6));
  const double t12 = t10*t11;
  const double t13 = z_thr(p, t12);
  const double t14 = lda_x_spin(p, t8, t13);
  const double t15 = -p->dens_threshold - t9 <= 0;
  const double t16 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t17 = sqrt(sigma_2_);
  const double t18 = t16*t17;
  const double t19 = pbe_f(p, t18);
  const double t20 = -t12;
  const double t21 = z_thr(p, t20);
  const double t22 = lda_x_spin(p, t8, t21);
  const double t23 = my_piecewise3(t1, 0, t14*t5) + my_piecewise3(t15, 0, t19*t22);
  const double t24 = lda_x_spin_d10(p, t8, t21);
  const double t25 = t7/(t6 * POW_1_3(t6));
  const double t26 = t24*t25;
  const double t27 = lda_x_spin_d01(p, t8, t21);
  const double t28 = z_thr_d1(p, t20);
  const double t29 = t27*t28;
  const double t30 = t12 - 0.1e1;
  const double t31 = t11*t30;
  const double t32 = t29*t31;
  const double t33 = -0.1e1 / 0.6e1*t26 + t32;
  const double t34 = my_piecewise3(t15, 0, t19*t33);
  const double t35 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t36 = t14*t35;
  const double t37 = pbe_f_d1(p, t4);
  const double t38 = t3*t37;
  const double t39 = lda_x_spin_d10(p, t8, t13);
  const double t40 = t25*t39;
  const double t41 = lda_x_spin_d01(p, t8, t13);
  const double t42 = z_thr_d1(p, t12);
  const double t43 = t41*t42;
  const double t44 = 0.6e1*t31;
  const double t45 = t40 + t43*t44;
  const double t46 = my_piecewise3(t1, 0, -0.4e1 / 0.3e1*t36*t38 - 0.1e1 / 0.6e1*t45*t5);
  const double t47 = t34 + t46;
  const double t48 = t12 + 0.1e1;
  const double t49 = t11*t48;
  const double t50 = t43*t49;
  const double t51 = (0.1e1 / 0.6e1)*t40 + t50;
  const double t52 = my_piecewise3(t1, 0, -t5*t51);
  const double t53 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t54 = pbe_f_d1(p, t18);
  const double t55 = t17*t54;
  const double t56 = t53*t55;
  const double t57 = 0.8e1*t56;
  const double t58 = -t26;
  const double t59 = 0.6e1*t49;
  const double t60 = t29*t59 + t58;
  const double t61 = my_piecewise3(t15, 0, (0.1e1 / 0.6e1)*t19*t60 - 0.1e1 / 0.6e1*t22*t57);
  const double t62 = t52 + t61;
  const double t63 = (0.1e1 / (t3));
  const double t64 = t37*t63;
  const double t65 = (0.1e1 / 0.2e1)*t64;
  const double t66 = t14*t2;
  const double t67 = my_piecewise3(t1, 0, t65*t66);
  const double t68 = (0.1e1 / (t17));
  const double t69 = t54*t68;
  const double t70 = (0.1e1 / 0.2e1)*t16*t69;
  const double t71 = my_piecewise3(t15, 0, t22*t70);
  const double t72 = t7/(t6 * t6 * POW_1_3(t6));
  const double t73 = (0.2e1 / 0.9e1)*t72;
  const double t74 = (0.1e1 / (t6 * t6));
  const double t75 = t30*t74;
  const double t76 = t29*t75;
  const double t77 = (t30 * t30);
  const double t78 = t74*t77;
  const double t79 = z_thr_d2(p, t20);
  const double t80 = t27*t79;
  const double t81 = t78*t80;
  const double t82 = lda_x_spin_d20(p, t8, t21);
  const double t83 = -t25*t82;
  const double t84 = lda_x_spin_d11(p, t8, t21);
  const double t85 = t28*t44;
  const double t86 = t83 + t84*t85;
  const double t87 = t25*t86;
  const double t88 = -t25*t84;
  const double t89 = lda_x_spin_d02(p, t8, t21);
  const double t90 = t85*t89 + t88;
  const double t91 = t28*t90;
  const double t92 = t24*t73 + (0.1e1 / 0.6e1)*t31*t91 - 0.2e1*t76 + t81 - 0.1e1 / 0.36e2*t87;
  const double t93 = my_piecewise3(t15, 0, t19*t92);
  const double t94 = pbe_f_d2(p, t4);
  const double t95 = t94/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t96 = t14*t95;
  const double t97 = 0.64e2*sigma_0_;
  const double t98 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t99 = t38*t98;
  const double t100 = 0.112e3*t99;
  const double t101 = t35*t38;
  const double t102 = 0.16e2*t101;
  const double t103 = 0.8e1*t72;
  const double t104 = t103*t39;
  const double t105 = 0.72e2*t43;
  const double t106 = z_thr_d2(p, t12);
  const double t107 = t106*t41;
  const double t108 = 0.36e2*t78;
  const double t109 = lda_x_spin_d20(p, t8, t13);
  const double t110 = t109*t25;
  const double t111 = lda_x_spin_d11(p, t8, t13);
  const double t112 = t42*t44;
  const double t113 = t110 + t111*t112;
  const double t114 = t111*t25;
  const double t115 = lda_x_spin_d02(p, t8, t13);
  const double t116 = t112*t115 + t114;
  const double t117 = t104 + t105*t75 + t107*t108 + t112*t116 + t113*t25;
  const double t118 = my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t100*t14 + (0.1e1 / 0.36e2)*t102*t45 + (0.1e1 / 0.36e2)*t117*t5 + (0.1e1 / 0.36e2)*t96*t97);
  const double t119 = t118 + t93;
  const double t120 = t40 + 0.6e1*t50;
  const double t121 = 0.8e1*t35;
  const double t122 = t120*t121;
  const double t123 = t42*t59;
  const double t124 = t114 + t115*t123;
  const double t125 = (0.1e1 / (t6 * t6 * t6));
  const double t126 = t10*t125;
  const double t127 = t107*t48;
  const double t128 = 0.36e2*t75;
  const double t129 = t110 + t111*t123;
  const double t130 = t129*t25;
  const double t131 = t104 + t130;
  const double t132 = t105*t126 + t112*t124 + t127*t128 + t131;
  const double t133 = my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t122*t38 + (0.1e1 / 0.36e2)*t132*t5);
  const double t134 = 0.6e1*t32 + t58;
  const double t135 = 0.8e1*t134;
  const double t136 = 0.72e2*t29;
  const double t137 = t28*t59;
  const double t138 = t137*t89 + t88;
  const double t139 = t128*t48;
  const double t140 = t137*t84 + t83;
  const double t141 = t103*t24;
  const double t142 = -t140*t25 + t141;
  const double t143 = -t126*t136 + t138*t85 + t139*t80 + t142;
  const double t144 = my_piecewise3(t15, 0, -0.1e1 / 0.36e2*t135*t56 + (0.1e1 / 0.36e2)*t143*t19);
  const double t145 = t48*t74;
  const double t146 = (t48 * t48);
  const double t147 = t146*t74;
  const double t148 = t107*t147;
  const double t149 = t124*t42;
  const double t150 = (0.1e1 / 0.36e2)*t130 + 0.2e1*t145*t43 + t148 + (0.1e1 / 0.6e1)*t149*t49 + t39*t73;
  const double t151 = my_piecewise3(t1, 0, t150*t5);
  const double t152 = pbe_f_d2(p, t18);
  const double t153 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t154 = t152*t153;
  const double t155 = t154*t22;
  const double t156 = 0.64e2*sigma_2_;
  const double t157 = t22*t55;
  const double t158 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t159 = 0.112e3*t158;
  const double t160 = 0.16e2*t56;
  const double t161 = 0.36e2*t147;
  const double t162 = -t136*t145 + t137*t138 + t142 + t161*t80;
  const double t163 = my_piecewise3(t15, 0, (0.1e1 / 0.36e2)*t155*t156 + (0.1e1 / 0.36e2)*t157*t159 - 0.1e1 / 0.36e2*t160*t60 + (0.1e1 / 0.36e2)*t162*t19);
  const double t164 = t151 + t163;
  const double t165 = 0.4e1*t94;
  const double t166 = (0.1e1 / (rho_0_));
  const double t167 = 0.4e1*t64;
  const double t168 = my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t2*(t14*t166*t167 + t165*t36 + t45*t65));
  const double t169 = my_piecewise3(t15, 0, t33*t70);
  const double t170 = t2*t65;
  const double t171 = my_piecewise3(t1, 0, -t170*t51);
  const double t172 = t152*t53;
  const double t173 = 0.4e1*t22;
  const double t174 = t69/rho_1_;
  const double t175 = my_piecewise3(t15, 0, (0.1e1 / 0.6e1)*t16*(-t172*t173 - t173*t174 + (0.1e1 / 0.2e1)*t54*t60*t68));
  const double t176 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t177 = (0.1e1 / (t176));
  const double t178 = (0.1e1 / (sigma_0_));
  const double t179 = t177*t37 - t178*t2*t94;
  const double t180 = my_piecewise3(t1, 0, -0.1e1 / 0.4e1*t179*t66);
  const double t181 = pow(sigma_2_, 0.3e1 / 0.2e1);
  const double t182 = (0.1e1 / (t181));
  const double t183 = t182*t54;
  const double t184 = (0.1e1 / (sigma_2_));
  const double t185 = t16*(t152*t16*t184 - t183);
  const double t186 = my_piecewise3(t15, 0, (0.1e1 / 0.4e1)*t185*t22);
  const double t187 = t7/(t6 * t6 * t6 * POW_1_3(t6));
  const double t188 = (0.14e2 / 0.27e2)*t187;
  const double t189 = 0.6e1*t125;
  const double t190 = t125*(t30 * t30 * t30);
  const double t191 = t27*z_thr_d3(p, t20);
  const double t192 = (0.2e1 / 0.27e2)*t72;
  const double t193 = t79*t90;
  const double t194 = t103*t82;
  const double t195 = 0.72e2*t75;
  const double t196 = t195*t28;
  const double t197 = t108*t79;
  const double t198 = -t25*lda_x_spin_d30(p, t8, t21);
  const double t199 = lda_x_spin_d21(p, t8, t21);
  const double t200 = -t199*t25;
  const double t201 = lda_x_spin_d12(p, t8, t21);
  const double t202 = t200 + t201*t85;
  const double t203 = t103*t84;
  const double t204 = -t201*t25;
  const double t205 = lda_x_spin_d03(p, t8, t21);
  const double t206 = pbe_f_d3(p, t4);
  const double t207 = t14*t206;
  const double t208 = 0.112e3*t187;
  const double t209 = t208*t39;
  const double t210 = 0.1296e4*t125;
  const double t211 = t41*z_thr_d3(p, t12);
  const double t212 = 0.216e3*t211;
  const double t213 = 0.16e2*t72;
  const double t214 = t42*t75;
  const double t215 = 0.72e2*t116;
  const double t216 = t103*t109;
  const double t217 = 0.72e2*t214;
  const double t218 = t106*t108;
  const double t219 = t25*lda_x_spin_d30(p, t8, t13);
  const double t220 = lda_x_spin_d21(p, t8, t13);
  const double t221 = t220*t25;
  const double t222 = lda_x_spin_d12(p, t8, t13);
  const double t223 = t112*t222 + t221;
  const double t224 = t103*t111;
  const double t225 = t222*t25;
  const double t226 = lda_x_spin_d03(p, t8, t13);
  const double t227 = -t208*t24;
  const double t228 = 0.3e1*t12 - 0.1e1;
  const double t229 = 0.432e3*t125;
  const double t230 = t229*t29;
  const double t231 = t10/(t6 * t6 * t6 * t6);
  const double t232 = 0.864e3*t231;
  const double t233 = t232*t30;
  const double t234 = t229*t30;
  const double t235 = t48*t80;
  const double t236 = -t234*t235;
  const double t237 = t48*t77;
  const double t238 = 0.216e3*t191;
  const double t239 = t125*t238;
  const double t240 = 0.72e2*t126;
  const double t241 = t240*t28;
  const double t242 = t137*t201 + t200;
  const double t243 = t139*t79;
  const double t244 = t194 - t25*(t137*t199 + t198);
  const double t245 = t137*t205 + t204;
  const double t246 = t203 - t242*t25;
  const double t247 = t123*t222 + t221;
  const double t248 = t126*t42;
  const double t249 = 0.72e2*t248;
  const double t250 = t106*t139;
  const double t251 = t216 + t25*(t123*t220 + t219);
  const double t252 = t123*t226 + t225;
  const double t253 = t224 + t247*t25;
  const double t254 = t229*t43;
  const double t255 = t125*t212;
  const double t256 = t127*t234 + t209;
  const double t257 = 0.2e1*t133 + 0.2e1*t144;
  const double t258 = t106*t161;
  const double t259 = 0.72e2*t145;
  const double t260 = t259*t42;
  const double t261 = t25*(t111*t258 + t111*t260 + t123*t247 + t251);
  const double t262 = t115*t258 + t115*t260 + t123*t252 + t253;
  const double t263 = 0.144e3*t126;
  const double t264 = 0.1296e4*t231;
  const double t265 = t106*t124;
  const double t266 = t195*t48;
  const double t267 = t146*t30;
  const double t268 = t138*t28;
  const double t269 = t259*t28;
  const double t270 = t161*t79;
  const double t271 = t137*t245 + t246 - t269*t89 + t270*t89;
  const double t272 = t138*t79;
  const double t273 = t140*t213 + t227 - t25*(t137*t242 + t244 - t269*t84 + t270*t84);
  const double t274 = t125*(t48 * t48 * t48);
  const double t275 = pbe_f_d3(p, t18);
  const double t276 = t22*t275;
  const double t277 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t278 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t279 = t178*t94;
  const double t280 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t281 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));

  const double o_zk_0 = t23;
  const double o_vrho_0 = t23 + t47*t6;
  const double o_vrho_1 = t23 + t6*t62;
  const double o_vsigma_0 = t6*t67;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = t6*t71;
  const double o_v2rho2_0 = t119*t6 + 0.2e1*t34 + 0.2e1*t46;
  const double o_v2rho2_1 = t47 + t6*(t133 + t144) + t62;
  const double o_v2rho2_2 = t164*t6 + 0.2e1*t52 + 0.2e1*t61;
  const double o_v2rhosigma_0 = t168*t6 + t67;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = t169*t6 + t71;
  const double o_v2rhosigma_3 = t171*t6 + t67;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = t175*t6 + t71;
  const double o_v2sigma2_0 = t180*t6;
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = t186*t6;
  const double o_v3rho3_0 = 0.3e1*t118 + t6*(my_piecewise3(t1, 0, -0.8e1 / 0.9e1*sigma_0_*t45*t95 - 0.1e1 / 0.9e1*t101*t117 - 0.14e2 / 0.9e1*t45*t99 - 0.1e1 / 0.216e3*t5*(t106*t215*t78 + t107*t210*t77 + t112*(t112*(t112*t226 + t225) + t115*t217 + t115*t218 + t223*t25 + t224) + t113*t213 + 0.144e3*t116*t214 + t190*t212 + t209 + t210*t30*t43 + t25*(t111*t217 + t111*t218 + t112*t223 + t216 + t25*(t112*t220 + t219))) - 0.64e2 / 0.27e2*t176*t207/pow(rho_0_, 0.7e1) - 0.280e3 / 0.27e2*t14*t38/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.112e3 / 0.9e1*sigma_0_*t14*t94/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_))) + my_piecewise3(t15, 0, t19*(-t188*t24 + t189*t29*t30 - t189*t77*t80 + t190*t191 + t192*t86 + (0.1e1 / 0.3e1)*t193*t78 - 0.1e1 / 0.216e3*t25*(t194 - t196*t84 + t197*t84 + t202*t85 - t25*(t198 + t199*t85)) + (0.1e1 / 0.36e2)*t28*t31*(-t196*t89 + t197*t89 - t202*t25 + t203 + t85*(t204 + t205*t85)) - 0.2e1 / 0.3e1*t75*t91))) + 0.3e1*t93;
  const double o_v3rho3_1 = t119 + t257 + t6*(my_piecewise3(t1, 0, -0.1e1 / 0.216e3*t100*t120 - 0.1e1 / 0.216e3*t102*t132 - 0.1e1 / 0.216e3*t120*t95*t97 - 0.1e1 / 0.216e3*t5*(t103*t113 + t103*t129 + t107*t233 + t112*(t112*t252 + t115*t249 + t115*t250 + t253) + t116*t250 + t124*t218 + t149*t195 + t215*t248 + t228*t254 + t237*t255 + t25*(t111*t249 + t111*t250 + t112*t247 + t251) + t256)) + my_piecewise3(t15, 0, (0.1e1 / 0.216e3)*t19*(t103*t140 + t103*t86 - t138*t196 + t138*t197 + t139*t193 + t227 + t228*t230 - t233*t80 + t236 + t237*t239 - t240*t91 - t25*(-t241*t84 + t242*t85 + t243*t84 + t244) + t85*(-t241*t89 + t243*t89 + t245*t85 + t246)) - 0.1e1 / 0.216e3*t57*(t141 - 0.72e2*t76 + 0.36e2*t81 + t85*t90 - t87)));
  const double o_v3rho3_2 = t164 + t257 + t6*(my_piecewise3(t1, 0, -0.1e1 / 0.216e3*t121*t38*(t105*t145 + t123*t124 + t131 + 0.36e2*t148) - 0.1e1 / 0.216e3*t5*(t112*t262 + t127*t232 + t129*t213 + t149*t263 + t254 + t255*t267 + t256 + t261 + t264*t43 + t265*t266)) + my_piecewise3(t15, 0, (0.1e1 / 0.216e3)*t134*t154*t156 + (0.1e1 / 0.216e3)*t134*t159*t55 - 0.1e1 / 0.216e3*t143*t160 + (0.1e1 / 0.216e3)*t19*(t230 - t232*t235 + t236 + t239*t267 - t263*t268 + t264*t29 + t266*t272 + t271*t85 + t273)));
  const double o_v3rho3_3 = 0.3e1*t151 + 0.3e1*t163 + t6*(my_piecewise3(t1, 0, -t5*(t107*t146*t189 + t129*t192 + (0.2e1 / 0.3e1)*t145*t149 + (0.1e1 / 0.3e1)*t147*t265 + t188*t39 + t189*t43*t48 + t211*t274 + (0.1e1 / 0.216e3)*t261 + (0.1e1 / 0.36e2)*t262*t42*t49)) + my_piecewise3(t15, 0, (0.8e1 / 0.9e1)*sigma_2_*t152*t153*t60 + (0.14e2 / 0.9e1)*t158*t17*t54*t60 - 0.1e1 / 0.9e1*t162*t56 + (0.1e1 / 0.216e3)*t19*(t137*t271 - 0.144e3*t145*t268 - t146*t210*t80 + 0.72e2*t147*t272 + t210*t29*t48 + t238*t274 + t273) - 0.64e2 / 0.27e2*t181*t276/pow(rho_1_, 0.7e1) - 0.280e3 / 0.27e2*t157/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)) - 0.112e3 / 0.9e1*sigma_2_*t152*t22/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_))));
  const double o_v3rho2sigma_0 = 0.2e1*t168 + t6*my_piecewise3(t1, 0, (0.1e1 / 0.72e2)*t117*t2*t64 + (0.14e2 / 0.9e1)*t14*t64*t98 + (0.1e1 / 0.18e2)*t165*t277*t45 + (0.1e1 / 0.18e2)*t167*t35*t45 + (0.10e2 / 0.3e1)*t96 + (0.8e1 / 0.9e1)*t207*t3/pow(rho_0_, 0.6e1));
  const double o_v3rho2sigma_1 = 0;
  const double o_v3rho2sigma_2 = 0.2e1*t169 + t6*my_piecewise3(t15, 0, t70*t92);
  const double o_v3rho2sigma_3 = t168 + t171 + t6*my_piecewise3(t1, 0, (0.1e1 / 0.72e2)*t2*(0.8e1*t120*t166*t64 + t122*t94 + t132*t64));
  const double o_v3rho2sigma_4 = 0;
  const double o_v3rho2sigma_5 = t169 + t175 + t6*my_piecewise3(t15, 0, (0.1e1 / 0.72e2)*t16*(-t135*t172 - t135*t174 + t143*t54*t68));
  const double o_v3rho2sigma_6 = 0.2e1*t171 + t6*my_piecewise3(t1, 0, t150*t170);
  const double o_v3rho2sigma_7 = 0;
  const double o_v3rho2sigma_8 = 0.2e1*t175 + t6*my_piecewise3(t15, 0, -0.2e1 / 0.9e1*t152*t278*t60 + (0.10e2 / 0.3e1)*t155 + (0.14e2 / 0.9e1)*t158*t22*t69 + (0.1e1 / 0.72e2)*t16*t162*t69 - 0.2e1 / 0.9e1*t53*t60*t69 + (0.8e1 / 0.9e1)*t17*t276/pow(rho_1_, 0.6e1));
  const double o_v3rhosigma2_0 = t180 + t6*my_piecewise3(t1, 0, (0.1e1 / 0.3e1)*t14*t177*t35*t37 - 0.1e1 / 0.3e1*t14*t277*t279 + (0.1e1 / 0.24e2)*t177*t2*t37*t45 - 0.1e1 / 0.24e2*t279*t280*t45 - 0.1e1 / 0.3e1*t207*t63/pow(rho_0_, 0.5e1));
  const double o_v3rhosigma2_1 = 0;
  const double o_v3rhosigma2_2 = 0;
  const double o_v3rhosigma2_3 = 0;
  const double o_v3rhosigma2_4 = 0;
  const double o_v3rhosigma2_5 = t186 + t6*my_piecewise3(t15, 0, (0.1e1 / 0.24e2)*t134*t185);
  const double o_v3rhosigma2_6 = t180 + t6*my_piecewise3(t1, 0, (0.1e1 / 0.24e2)*t120*t179*t2);
  const double o_v3rhosigma2_7 = 0;
  const double o_v3rhosigma2_8 = 0;
  const double o_v3rhosigma2_9 = 0;
  const double o_v3rhosigma2_10 = 0;
  const double o_v3rhosigma2_11 = t186 + t6*my_piecewise3(t15, 0, -0.1e1 / 0.12e2*t152*t173*t184*t278 + (0.1e1 / 0.24e2)*t152*t184*t281*t60 - 0.1e1 / 0.24e2*t16*t183*t60 + (0.1e1 / 0.3e1)*t182*t22*t53*t54 - 0.1e1 / 0.12e2*t173*t275*t68/pow(rho_1_, 0.5e1));
  const double o_v3sigma3_0 = t6*my_piecewise3(t1, 0, (0.1e1 / 0.8e1)*t14*(-0.3e1*t280*t94/(sigma_0_ * sigma_0_) + 0.3e1*t2*t37/pow(sigma_0_, 0.5e1 / 0.2e1) + t177*t206/(rho_0_ * rho_0_ * rho_0_ * rho_0_)));
  const double o_v3sigma3_1 = 0;
  const double o_v3sigma3_2 = 0;
  const double o_v3sigma3_3 = 0;
  const double o_v3sigma3_4 = 0;
  const double o_v3sigma3_5 = 0;
  const double o_v3sigma3_6 = 0;
  const double o_v3sigma3_7 = 0;
  const double o_v3sigma3_8 = 0;
  const double o_v3sigma3_9 = t6*my_piecewise3(t15, 0, (0.1e1 / 0.8e1)*t22*(-0.3e1*t152*t281/(sigma_2_ * sigma_2_) + 0.3e1*t16*t54/pow(sigma_2_, 0.5e1 / 0.2e1) + t182*t275/(rho_1_ * rho_1_ * rho_1_ * rho_1_)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += o_v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += o_v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += o_v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += o_v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += o_v2rhosigma_5;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += o_v2sigma2_1;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += o_v2sigma2_2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += o_v2sigma2_3;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += o_v2sigma2_4;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += o_v2sigma2_5;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += o_v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += o_v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += o_v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += o_v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += o_v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += o_v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += o_v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += o_v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += o_v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += o_v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += o_v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += o_v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += o_v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += o_v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += o_v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += o_v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += o_v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += o_v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += o_v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += o_v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += o_v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += o_v3rhosigma2_11;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += o_v3sigma3_1;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += o_v3sigma3_2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += o_v3sigma3_3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += o_v3sigma3_4;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += o_v3sigma3_5;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += o_v3sigma3_6;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += o_v3sigma3_7;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += o_v3sigma3_8;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += o_v3sigma3_9;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];
  const double sigma_0_ = sigma[0];
  const double sigma_1_ = sigma[1];
  const double sigma_2_ = sigma[2];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t3 = sqrt(sigma_0_);
  const double t4 = t2*t3;
  const double t5 = pbe_f(p, t4);
  const double t6 = rho_0_ + rho_1_;
  const double t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t8 = (0.1e1 / 0.2e1)*t7/POW_1_3(t6);
  const double t9 = -rho_1_;
  const double t10 = rho_0_ + t9;
  const double t11 = (0.1e1 / (t6));
  const double t12 = t10*t11;
  const double t13 = z_thr(p, t12);
  const double t14 = lda_x_spin(p, t8, t13);
  const double t15 = -p->dens_threshold - t9 <= 0;
  const double t16 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t17 = sqrt(sigma_2_);
  const double t18 = t16*t17;
  const double t19 = pbe_f(p, t18);
  const double t20 = -t12;
  const double t21 = z_thr(p, t20);
  const double t22 = lda_x_spin(p, t8, t21);
  const double t23 = my_piecewise3(t1, 0, t14*t5) + my_piecewise3(t15, 0, t19*t22);
  const double t24 = lda_x_spin_d10(p, t8, t21);
  const double t25 = t7/(t6 * POW_1_3(t6));
  const double t26 = t24*t25;
  const double t27 = lda_x_spin_d01(p, t8, t21);
  const double t28 = z_thr_d1(p, t20);
  const double t29 = t27*t28;
  const double t30 = t12 - 0.1e1;
  const double t31 = t11*t30;
  const double t32 = t29*t31;
  const double t33 = -0.1e1 / 0.6e1*t26 + t32;
  const double t34 = my_piecewise3(t15, 0, t19*t33);
  const double t35 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t36 = t14*t35;
  const double t37 = pbe_f_d1(p, t4);
  const double t38 = t3*t37;
  const double t39 = lda_x_spin_d10(p, t8, t13);
  const double t40 = t25*t39;
  const double t41 = lda_x_spin_d01(p, t8, t13);
  const double t42 = z_thr_d1(p, t12);
  const double t43 = t41*t42;
  const double t44 = 0.6e1*t31;
  const double t45 = t40 + t43*t44;
  const double t46 = my_piecewise3(t1, 0, -0.4e1 / 0.3e1*t36*t38 - 0.1e1 / 0.6e1*t45*t5);
  const double t47 = t34 + t46;
  const double t48 = t12 + 0.1e1;
  const double t49 = t11*t48;
  const double t50 = t43*t49;
  const double t51 = (0.1e1 / 0.6e1)*t40 + t50;
  const double t52 = my_piecewise3(t1, 0, -t5*t51);
  const double t53 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t54 = 0.8e1*t53;
  const double t55 = pbe_f_d1(p, t18);
  const double t56 = t17*t55;
  const double t57 = t22*t56;
  const double t58 = -t26;
  const double t59 = 0.6e1*t49;
  const double t60 = t29*t59 + t58;
  const double t61 = my_piecewise3(t15, 0, (0.1e1 / 0.6e1)*t19*t60 - 0.1e1 / 0.6e1*t54*t57);
  const double t62 = t52 + t61;
  const double t63 = (0.1e1 / (t3));
  const double t64 = t37*t63;
  const double t65 = (0.1e1 / 0.2e1)*t64;
  const double t66 = t2*t65;
  const double t67 = my_piecewise3(t1, 0, t14*t66);
  const double t68 = (0.1e1 / (t17));
  const double t69 = t55*t68;
  const double t70 = (0.1e1 / 0.2e1)*t16*t69;
  const double t71 = my_piecewise3(t15, 0, t22*t70);
  const double t72 = t7/(t6 * t6 * POW_1_3(t6));
  const double t73 = (0.2e1 / 0.9e1)*t72;
  const double t74 = (0.1e1 / (t6 * t6));
  const double t75 = t30*t74;
  const double t76 = t29*t75;
  const double t77 = (t30 * t30);
  const double t78 = t74*t77;
  const double t79 = z_thr_d2(p, t20);
  const double t80 = t27*t79;
  const double t81 = t78*t80;
  const double t82 = lda_x_spin_d20(p, t8, t21);
  const double t83 = -t25*t82;
  const double t84 = lda_x_spin_d11(p, t8, t21);
  const double t85 = t28*t44;
  const double t86 = t83 + t84*t85;
  const double t87 = t25*t86;
  const double t88 = -t25*t84;
  const double t89 = lda_x_spin_d02(p, t8, t21);
  const double t90 = t85*t89 + t88;
  const double t91 = t28*t90;
  const double t92 = t24*t73 + (0.1e1 / 0.6e1)*t31*t91 - 0.2e1*t76 + t81 - 0.1e1 / 0.36e2*t87;
  const double t93 = my_piecewise3(t15, 0, t19*t92);
  const double t94 = pbe_f_d2(p, t4);
  const double t95 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t96 = t94*t95;
  const double t97 = t14*t96;
  const double t98 = 0.64e2*sigma_0_;
  const double t99 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t100 = t38*t99;
  const double t101 = 0.112e3*t100;
  const double t102 = t35*t38;
  const double t103 = 0.16e2*t102;
  const double t104 = 0.8e1*t72;
  const double t105 = t104*t39;
  const double t106 = 0.72e2*t43;
  const double t107 = z_thr_d2(p, t12);
  const double t108 = t107*t41;
  const double t109 = 0.36e2*t78;
  const double t110 = lda_x_spin_d20(p, t8, t13);
  const double t111 = t110*t25;
  const double t112 = lda_x_spin_d11(p, t8, t13);
  const double t113 = t42*t44;
  const double t114 = t111 + t112*t113;
  const double t115 = t112*t25;
  const double t116 = lda_x_spin_d02(p, t8, t13);
  const double t117 = t113*t116 + t115;
  const double t118 = t105 + t106*t75 + t108*t109 + t113*t117 + t114*t25;
  const double t119 = my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t101*t14 + (0.1e1 / 0.36e2)*t103*t45 + (0.1e1 / 0.36e2)*t118*t5 + (0.1e1 / 0.36e2)*t97*t98);
  const double t120 = t119 + t93;
  const double t121 = 0.8e1*t35;
  const double t122 = t40 + 0.6e1*t50;
  const double t123 = t122*t38;
  const double t124 = t42*t59;
  const double t125 = t115 + t116*t124;
  const double t126 = t125*t42;
  const double t127 = (0.1e1 / (t6 * t6 * t6));
  const double t128 = t10*t127;
  const double t129 = t108*t48;
  const double t130 = 0.36e2*t75;
  const double t131 = t111 + t112*t124;
  const double t132 = t131*t25;
  const double t133 = t105 + t132;
  const double t134 = t106*t128 + t126*t44 + t129*t130 + t133;
  const double t135 = my_piecewise3(t1, 0, (0.1e1 / 0.36e2)*t121*t123 + (0.1e1 / 0.36e2)*t134*t5);
  const double t136 = 0.6e1*t32 + t58;
  const double t137 = t54*t56;
  const double t138 = 0.72e2*t29;
  const double t139 = t28*t59;
  const double t140 = t139*t89 + t88;
  const double t141 = t140*t28;
  const double t142 = t130*t48;
  const double t143 = t139*t84 + t83;
  const double t144 = t104*t24;
  const double t145 = -t143*t25 + t144;
  const double t146 = -t128*t138 + t141*t44 + t142*t80 + t145;
  const double t147 = my_piecewise3(t15, 0, -0.1e1 / 0.36e2*t136*t137 + (0.1e1 / 0.36e2)*t146*t19);
  const double t148 = t48*t74;
  const double t149 = (t48 * t48);
  const double t150 = t149*t74;
  const double t151 = t108*t150;
  const double t152 = (0.1e1 / 0.6e1)*t126*t49 + (0.1e1 / 0.36e2)*t132 + 0.2e1*t148*t43 + t151 + t39*t73;
  const double t153 = my_piecewise3(t1, 0, t152*t5);
  const double t154 = pbe_f_d2(p, t18);
  const double t155 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t156 = t154*t155;
  const double t157 = t156*t22;
  const double t158 = 0.64e2*sigma_2_;
  const double t159 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t160 = 0.112e3*t159;
  const double t161 = t53*t56;
  const double t162 = 0.16e2*t161;
  const double t163 = 0.36e2*t150;
  const double t164 = -t138*t148 + t141*t59 + t145 + t163*t80;
  const double t165 = my_piecewise3(t15, 0, (0.1e1 / 0.36e2)*t157*t158 + (0.1e1 / 0.36e2)*t160*t57 - 0.1e1 / 0.36e2*t162*t60 + (0.1e1 / 0.36e2)*t164*t19);
  const double t166 = t153 + t165;
  const double t167 = 0.4e1*t94;
  const double t168 = (0.1e1 / (rho_0_));
  const double t169 = 0.4e1*t64;
  const double t170 = my_piecewise3(t1, 0, -0.1e1 / 0.6e1*t2*(t14*t168*t169 + t167*t36 + t45*t65));
  const double t171 = my_piecewise3(t15, 0, t33*t70);
  const double t172 = my_piecewise3(t1, 0, -t51*t66);
  const double t173 = t154*t53;
  const double t174 = 0.4e1*t22;
  const double t175 = t69/rho_1_;
  const double t176 = my_piecewise3(t15, 0, (0.1e1 / 0.6e1)*t16*(-t173*t174 - t174*t175 + (0.1e1 / 0.2e1)*t55*t60*t68));
  const double t177 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t178 = (0.1e1 / (t177));
  const double t179 = t178*t37;
  const double t180 = (0.1e1 / (sigma_0_));
  const double t181 = t179 - t180*t2*t94;
  const double t182 = -t181*t2;
  const double t183 = my_piecewise3(t1, 0, (0.1e1 / 0.4e1)*t14*t182);
  const double t184 = pow(sigma_2_, 0.3e1 / 0.2e1);
  const double t185 = (0.1e1 / (t184));
  const double t186 = t185*t55;
  const double t187 = (0.1e1 / (sigma_2_));
  const double t188 = t16*(t154*t16*t187 - t186);
  const double t189 = my_piecewise3(t15, 0, (0.1e1 / 0.4e1)*t188*t22);
  const double t190 = t7/(t6 * t6 * t6 * POW_1_3(t6));
  const double t191 = (0.14e2 / 0.27e2)*t190;
  const double t192 = 0.6e1*t127;
  const double t193 = t29*t30;
  const double t194 = (t30 * t30 * t30);
  const double t195 = t127*t194;
  const double t196 = z_thr_d3(p, t20);
  const double t197 = t196*t27;
  const double t198 = t195*t197;
  const double t199 = t77*t80;
  const double t200 = (0.2e1 / 0.27e2)*t72;
  const double t201 = t75*t91;
  const double t202 = t79*t90;
  const double t203 = t202*t78;
  const double t204 = t104*t82;
  const double t205 = 0.72e2*t75;
  const double t206 = t28*t84;
  const double t207 = t109*t79;
  const double t208 = lda_x_spin_d30(p, t8, t21);
  const double t209 = -t208*t25;
  const double t210 = lda_x_spin_d21(p, t8, t21);
  const double t211 = t209 + t210*t85;
  const double t212 = -t210*t25;
  const double t213 = lda_x_spin_d12(p, t8, t21);
  const double t214 = t212 + t213*t85;
  const double t215 = t204 - t205*t206 + t207*t84 - t211*t25 + t214*t85;
  const double t216 = t215*t25;
  const double t217 = t104*t84;
  const double t218 = t28*t89;
  const double t219 = -t213*t25;
  const double t220 = lda_x_spin_d03(p, t8, t21);
  const double t221 = t219 + t220*t85;
  const double t222 = -t205*t218 + t207*t89 - t214*t25 + t217 + t221*t85;
  const double t223 = t222*t28;
  const double t224 = -t191*t24 + t192*t193 - t192*t199 + t198 + t200*t86 - 0.2e1 / 0.3e1*t201 + (0.1e1 / 0.3e1)*t203 - 0.1e1 / 0.216e3*t216 + (0.1e1 / 0.36e2)*t223*t31;
  const double t225 = my_piecewise3(t15, 0, t19*t224);
  const double t226 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t227 = t226*t94;
  const double t228 = t14*t227;
  const double t229 = 0.2688e4*sigma_0_;
  const double t230 = pbe_f_d3(p, t4);
  const double t231 = t14*t230;
  const double t232 = pow(rho_0_, -0.7e1);
  const double t233 = t177*t232;
  const double t234 = 0.512e3*t233;
  const double t235 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t236 = t235*t38;
  const double t237 = 0.2240e4*t14;
  const double t238 = t45*t96;
  const double t239 = 0.192e3*sigma_0_;
  const double t240 = 0.336e3*t100;
  const double t241 = 0.24e2*t118;
  const double t242 = 0.112e3*t190;
  const double t243 = t242*t39;
  const double t244 = 0.1296e4*t127;
  const double t245 = t244*t30;
  const double t246 = t244*t77;
  const double t247 = z_thr_d3(p, t12);
  const double t248 = t247*t41;
  const double t249 = 0.216e3*t195;
  const double t250 = 0.16e2*t72;
  const double t251 = t42*t75;
  const double t252 = 0.144e3*t251;
  const double t253 = 0.72e2*t117;
  const double t254 = t107*t78;
  const double t255 = t104*t110;
  const double t256 = 0.72e2*t251;
  const double t257 = t107*t109;
  const double t258 = lda_x_spin_d30(p, t8, t13);
  const double t259 = t25*t258;
  const double t260 = lda_x_spin_d21(p, t8, t13);
  const double t261 = t113*t260 + t259;
  const double t262 = t25*t260;
  const double t263 = lda_x_spin_d12(p, t8, t13);
  const double t264 = t113*t263 + t262;
  const double t265 = t112*t256 + t112*t257 + t113*t264 + t25*t261 + t255;
  const double t266 = t104*t112;
  const double t267 = t25*t263;
  const double t268 = lda_x_spin_d03(p, t8, t13);
  const double t269 = t113*t268 + t267;
  const double t270 = t113*t269 + t116*t256 + t116*t257 + t25*t264 + t266;
  const double t271 = t108*t246 + t113*t270 + t114*t250 + t117*t252 + t243 + t245*t43 + t248*t249 + t25*t265 + t253*t254;
  const double t272 = my_piecewise3(t1, 0, -0.1e1 / 0.216e3*t102*t241 - 0.1e1 / 0.216e3*t228*t229 - 0.1e1 / 0.216e3*t231*t234 - 0.1e1 / 0.216e3*t236*t237 - 0.1e1 / 0.216e3*t238*t239 - 0.1e1 / 0.216e3*t240*t45 - 0.1e1 / 0.216e3*t271*t5);
  const double t273 = t225 + t272;
  const double t274 = t144 - 0.72e2*t76 + 0.36e2*t81 + t85*t90 - t87;
  const double t275 = -t24*t242;
  const double t276 = 0.3e1*t12 - 0.1e1;
  const double t277 = 0.432e3*t127;
  const double t278 = t277*t29;
  const double t279 = (0.1e1 / (t6 * t6 * t6 * t6));
  const double t280 = t279*t80;
  const double t281 = 0.864e3*t10;
  const double t282 = t280*t281;
  const double t283 = t277*t30;
  const double t284 = t283*t48;
  const double t285 = -t284*t80;
  const double t286 = t127*t77;
  const double t287 = t286*t48;
  const double t288 = 0.216e3*t197;
  const double t289 = 0.72e2*t128;
  const double t290 = t139*t213 + t212;
  const double t291 = t142*t79;
  const double t292 = t139*t210 + t209;
  const double t293 = t204 - t25*t292;
  const double t294 = -t206*t289 + t290*t85 + t291*t84 + t293;
  const double t295 = t139*t220 + t219;
  const double t296 = t217 - t25*t290;
  const double t297 = -t218*t289 + t291*t89 + t295*t85 + t296;
  const double t298 = t104*t143 + t104*t86 + t140*t207 - t141*t205 + t142*t202 - t25*t294 + t275 + t276*t278 - t282*t30 + t285 + t287*t288 - t289*t91 + t297*t85;
  const double t299 = my_piecewise3(t15, 0, -0.1e1 / 0.216e3*t137*t274 + (0.1e1 / 0.216e3)*t19*t298);
  const double t300 = t122*t96;
  const double t301 = t277*t43;
  const double t302 = t108*t279;
  const double t303 = t30*t302;
  const double t304 = t129*t283;
  const double t305 = 0.216e3*t248;
  const double t306 = t128*t42;
  const double t307 = t107*t117;
  const double t308 = t124*t263 + t262;
  const double t309 = 0.72e2*t306;
  const double t310 = t107*t142;
  const double t311 = t124*t260 + t259;
  const double t312 = t25*t311 + t255;
  const double t313 = t112*t309 + t112*t310 + t113*t308 + t312;
  const double t314 = t124*t268 + t267;
  const double t315 = t25*t308 + t266;
  const double t316 = t113*t314 + t116*t309 + t116*t310 + t315;
  const double t317 = t104*t114 + t104*t131 + t113*t316 + t125*t257 + t126*t205 + t142*t307 + t243 + t25*t313 + t253*t306 + t276*t301 + t281*t303 + t287*t305 + t304;
  const double t318 = my_piecewise3(t1, 0, -0.1e1 / 0.216e3*t101*t122 - 0.1e1 / 0.216e3*t103*t134 - 0.1e1 / 0.216e3*t300*t98 - 0.1e1 / 0.216e3*t317*t5);
  const double t319 = 0.2e1*t135 + 0.2e1*t147;
  const double t320 = t106*t148 + t126*t59 + t133 + 0.36e2*t151;
  const double t321 = t121*t320;
  const double t322 = t107*t163;
  const double t323 = 0.72e2*t148;
  const double t324 = t116*t42;
  const double t325 = t116*t322 + t124*t314 + t315 + t323*t324;
  const double t326 = 0.144e3*t128;
  const double t327 = t279*t43;
  const double t328 = 0.1296e4*t10;
  const double t329 = t107*t125;
  const double t330 = t205*t48;
  const double t331 = t127*t30;
  const double t332 = t149*t331;
  const double t333 = t302*t48;
  const double t334 = t112*t42;
  const double t335 = t112*t322 + t124*t308 + t312 + t323*t334;
  const double t336 = t25*t335;
  const double t337 = t131*t250 + t243 + t336;
  const double t338 = t113*t325 + t126*t326 + t281*t333 + t301 + t304 + t305*t332 + t327*t328 + t329*t330 + t337;
  const double t339 = my_piecewise3(t1, 0, -0.1e1 / 0.216e3*t321*t38 - 0.1e1 / 0.216e3*t338*t5);
  const double t340 = t136*t156;
  const double t341 = t160*t56;
  const double t342 = t163*t79;
  const double t343 = t139*t295 - t218*t323 + t296 + t342*t89;
  const double t344 = t279*t328;
  const double t345 = t140*t79;
  const double t346 = t139*t290 - t206*t323 + t293 + t342*t84;
  const double t347 = t143*t250 - t25*t346 + t275;
  const double t348 = -t141*t326 + t278 - t282*t48 + t285 + t288*t332 + t29*t344 + t330*t345 + t343*t85 + t347;
  const double t349 = my_piecewise3(t15, 0, (0.1e1 / 0.216e3)*t136*t341 - 0.1e1 / 0.216e3*t146*t162 + (0.1e1 / 0.216e3)*t158*t340 + (0.1e1 / 0.216e3)*t19*t348);
  const double t350 = t43*t48;
  const double t351 = (t48 * t48 * t48);
  const double t352 = t127*t351;
  const double t353 = t248*t352;
  const double t354 = t108*t149;
  const double t355 = t126*t148;
  const double t356 = t150*t329;
  const double t357 = t325*t42;
  const double t358 = t131*t200 + t191*t39 + t192*t350 + t192*t354 + (0.1e1 / 0.216e3)*t336 + t353 + (0.2e1 / 0.3e1)*t355 + (0.1e1 / 0.3e1)*t356 + (0.1e1 / 0.36e2)*t357*t49;
  const double t359 = my_piecewise3(t1, 0, -t358*t5);
  const double t360 = t154/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t361 = t22*t360;
  const double t362 = 0.2688e4*sigma_2_;
  const double t363 = 0.512e3*t22;
  const double t364 = pbe_f_d3(p, t18);
  const double t365 = pow(rho_1_, -0.7e1);
  const double t366 = t184*t364*t365;
  const double t367 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t368 = 0.2240e4*t367;
  const double t369 = 0.24e2*t164;
  const double t370 = t149*t244;
  const double t371 = 0.144e3*t148;
  const double t372 = 0.72e2*t79;
  const double t373 = t150*t372;
  const double t374 = 0.216e3*t352;
  const double t375 = t244*t48;
  const double t376 = t139*t343 + t140*t373 - t141*t371 + t197*t374 + t29*t375 + t347 - t370*t80;
  const double t377 = my_piecewise3(t15, 0, (0.8e1 / 0.9e1)*sigma_2_*t154*t155*t60 + (0.14e2 / 0.9e1)*t159*t17*t55*t60 - 0.1e1 / 0.216e3*t161*t369 + (0.1e1 / 0.216e3)*t19*t376 - 0.1e1 / 0.216e3*t361*t362 - 0.1e1 / 0.216e3*t363*t366 - 0.1e1 / 0.216e3*t368*t57);
  const double t378 = t359 + t377;
  const double t379 = 0.16e2*t14;
  const double t380 = pow(rho_0_, -0.6e1);
  const double t381 = t230*t3*t380;
  const double t382 = t64*t99;
  const double t383 = 0.28e2*t14;
  const double t384 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t385 = t384*t45;
  const double t386 = t35*t45;
  const double t387 = t2*t64;
  const double t388 = (0.1e1 / 0.4e1)*t118;
  const double t389 = my_piecewise3(t1, 0, (0.1e1 / 0.18e2)*t167*t385 + (0.1e1 / 0.18e2)*t169*t386 + (0.1e1 / 0.18e2)*t379*t381 + (0.1e1 / 0.18e2)*t382*t383 + (0.1e1 / 0.18e2)*t387*t388 + (0.10e2 / 0.3e1)*t97);
  const double t390 = my_piecewise3(t15, 0, t70*t92);
  const double t391 = t122*t94;
  const double t392 = 0.8e1*t122;
  const double t393 = t168*t64;
  const double t394 = t134*t64;
  const double t395 = my_piecewise3(t1, 0, (0.1e1 / 0.72e2)*t2*(t121*t391 + t392*t393 + t394));
  const double t396 = 0.8e1*t173;
  const double t397 = 0.8e1*t175;
  const double t398 = my_piecewise3(t15, 0, (0.1e1 / 0.72e2)*t16*(-t136*t396 - t136*t397 + t146*t55*t68));
  const double t399 = my_piecewise3(t1, 0, t152*t66);
  const double t400 = 0.16e2*t22;
  const double t401 = pow(rho_1_, -0.6e1);
  const double t402 = t17*t364;
  const double t403 = t401*t402;
  const double t404 = t159*t69;
  const double t405 = 0.28e2*t22;
  const double t406 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t407 = t154*t406;
  const double t408 = 0.4e1*t60;
  const double t409 = t53*t69;
  const double t410 = t16*t69;
  const double t411 = (0.1e1 / 0.4e1)*t164;
  const double t412 = my_piecewise3(t15, 0, (0.10e2 / 0.3e1)*t157 + (0.1e1 / 0.18e2)*t400*t403 + (0.1e1 / 0.18e2)*t404*t405 - 0.1e1 / 0.18e2*t407*t408 - 0.1e1 / 0.18e2*t408*t409 + (0.1e1 / 0.18e2)*t410*t411);
  const double t413 = t231*t63;
  const double t414 = pow(rho_0_, -0.5e1);
  const double t415 = 0.4e1*t414;
  const double t416 = t180*t94;
  const double t417 = 0.4e1*t416;
  const double t418 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t419 = t416*t418;
  const double t420 = (0.1e1 / 0.2e1)*t45;
  const double t421 = my_piecewise3(t1, 0, (0.1e1 / 0.3e1)*t14*t178*t35*t37 - 0.1e1 / 0.12e2*t14*t384*t417 + (0.1e1 / 0.24e2)*t178*t2*t37*t45 - 0.1e1 / 0.12e2*t413*t415 - 0.1e1 / 0.12e2*t419*t420);
  const double t422 = my_piecewise3(t15, 0, (0.1e1 / 0.24e2)*t136*t188);
  const double t423 = (0.1e1 / 0.24e2)*t2;
  const double t424 = my_piecewise3(t1, 0, t122*t181*t423);
  const double t425 = t364*t68;
  const double t426 = t425/pow(rho_1_, 0.5e1);
  const double t427 = t154*t187;
  const double t428 = t406*t427;
  const double t429 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t430 = t16*t186;
  const double t431 = (0.1e1 / 0.2e1)*t60;
  const double t432 = my_piecewise3(t15, 0, (0.1e1 / 0.24e2)*t154*t187*t429*t60 - 0.1e1 / 0.12e2*t174*t426 - 0.1e1 / 0.12e2*t174*t428 + (0.1e1 / 0.3e1)*t185*t22*t53*t55 - 0.1e1 / 0.12e2*t430*t431);
  const double t433 = t230/(rho_0_ * rho_0_ * rho_0_ * rho_0_);
  const double t434 = t178*t433;
  const double t435 = (sigma_0_ * sigma_0_);
  const double t436 = (0.1e1 / (t435));
  const double t437 = pow(sigma_0_, -0.5e1 / 0.2e1);
  const double t438 = t2*t37;
  const double t439 = t437*t438;
  const double t440 = -0.3e1*t418*t436*t94 + t434 + 0.3e1*t439;
  const double t441 = my_piecewise3(t1, 0, (0.1e1 / 0.8e1)*t14*t440);
  const double t442 = t364/(rho_1_ * rho_1_ * rho_1_ * rho_1_);
  const double t443 = t185*t442;
  const double t444 = (sigma_2_ * sigma_2_);
  const double t445 = (0.1e1 / (t444));
  const double t446 = t154*t429*t445;
  const double t447 = pow(sigma_2_, -0.5e1 / 0.2e1);
  const double t448 = t16*t55;
  const double t449 = t447*t448;
  const double t450 = (0.1e1 / 0.8e1)*t443 - 0.3e1 / 0.8e1*t446 + (0.3e1 / 0.8e1)*t449;
  const double t451 = my_piecewise3(t15, 0, t22*t450);
  const double t452 = t7/(t6 * t6 * t6 * t6 * POW_1_3(t6));
  const double t453 = (0.140e3 / 0.81e2)*t452;
  const double t454 = t279*(t30 * t30 * t30 * t30);
  const double t455 = t27*z_thr_d4(p, t20);
  const double t456 = 0.36e2*t279;
  const double t457 = 0.12e2*t279;
  const double t458 = t190*t86;
  const double t459 = t196*t90;
  const double t460 = (0.1e1 / 0.54e2)*t72;
  const double t461 = t222*t79;
  const double t462 = -t242*t82;
  const double t463 = t246*t79;
  const double t464 = t196*t249;
  const double t465 = t214*t28;
  const double t466 = 0.144e3*t75;
  const double t467 = t372*t78;
  const double t468 = t104*t208;
  const double t469 = t205*t28;
  const double t470 = -t25*lda_x_spin_d40(p, t8, t21);
  const double t471 = lda_x_spin_d31(p, t8, t21);
  const double t472 = -t25*t471;
  const double t473 = lda_x_spin_d22(p, t8, t21);
  const double t474 = t472 + t473*t85;
  const double t475 = t104*t210;
  const double t476 = -t25*t473;
  const double t477 = lda_x_spin_d13(p, t8, t21);
  const double t478 = t476 + t477*t85;
  const double t479 = t207*t213 - t213*t469 - t25*t474 + t475 + t478*t85;
  const double t480 = -t242*t84;
  const double t481 = t28*t466;
  const double t482 = t104*t213;
  const double t483 = -t25*t477;
  const double t484 = lda_x_spin_d04(p, t8, t21);
  const double t485 = pbe_f_d4(p, t4);
  const double t486 = t14*t485;
  const double t487 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t488 = t230*t45;
  const double t489 = 0.2240e4*t452;
  const double t490 = t39*t489;
  const double t491 = 0.15552e5*t279;
  const double t492 = t41*z_thr_d4(p, t12);
  const double t493 = 0.1296e4*t492;
  const double t494 = t114*t190;
  const double t495 = t117*t42;
  const double t496 = t117*t247;
  const double t497 = 0.24e2*t72;
  const double t498 = t110*t242;
  const double t499 = t107*t246;
  const double t500 = t247*t249;
  const double t501 = 0.72e2*t254;
  const double t502 = t104*t258;
  const double t503 = t25*lda_x_spin_d40(p, t8, t13);
  const double t504 = lda_x_spin_d31(p, t8, t13);
  const double t505 = t25*t504;
  const double t506 = lda_x_spin_d22(p, t8, t13);
  const double t507 = t113*t506 + t505;
  const double t508 = t104*t260;
  const double t509 = t25*t506;
  const double t510 = lda_x_spin_d13(p, t8, t13);
  const double t511 = t113*t510 + t509;
  const double t512 = t113*t511 + t25*t507 + t256*t263 + t257*t263 + t508;
  const double t513 = t112*t242;
  const double t514 = t104*t263;
  const double t515 = t25*t510;
  const double t516 = lda_x_spin_d04(p, t8, t13);
  const double t517 = 0.7776e4*t48;
  const double t518 = t280*t517;
  const double t519 = t30*t518;
  const double t520 = t277*t28;
  const double t521 = t520*t84;
  const double t522 = t10*t279;
  const double t523 = t30*t522;
  const double t524 = 0.864e3*t523;
  const double t525 = t79*t84;
  const double t526 = -t284*t525;
  const double t527 = 0.216e3*t287;
  const double t528 = t196*t527;
  const double t529 = t28*t289;
  const double t530 = t139*t473 + t472;
  const double t531 = -t25*(t139*t471 + t470) + t468;
  const double t532 = t139*t477 + t476;
  const double t533 = -t25*t530 + t475;
  const double t534 = t213*t291 - t213*t529 + t532*t85 + t533;
  const double t535 = 0.2e1*t12 - 0.1e1;
  const double t536 = t29*t491;
  const double t537 = t520*t89;
  const double t538 = t79*t89;
  const double t539 = -t284*t538;
  const double t540 = t139*t484 + t483;
  const double t541 = -t25*t532 + t482;
  const double t542 = 0.864e3*t127*t276;
  const double t543 = t141*t244;
  const double t544 = t10/pow(t6, 0.5e1);
  const double t545 = 0.7776e4*t544;
  const double t546 = t197*t77;
  const double t547 = t279*t517;
  const double t548 = 0.1728e4*t523;
  const double t549 = 0.864e3*t48;
  const double t550 = t331*t549;
  const double t551 = t277*t48*t77;
  const double t552 = 0.1296e4*t455;
  const double t553 = t279*t48;
  const double t554 = t194*t553;
  const double t555 = 0.7776e4*t276;
  const double t556 = t24*t489;
  const double t557 = t30*t544;
  const double t558 = 0.15552e5*t557;
  const double t559 = t250*t294 + t556 + t558*t80;
  const double t560 = t277*t42;
  const double t561 = t112*t560;
  const double t562 = t107*t112;
  const double t563 = t284*t562;
  const double t564 = t247*t527;
  const double t565 = t124*t506 + t505;
  const double t566 = t25*(t124*t504 + t503) + t502;
  const double t567 = t124*t510 + t509;
  const double t568 = t25*t565 + t508;
  const double t569 = t113*t567 + t263*t309 + t263*t310 + t568;
  const double t570 = t116*t560;
  const double t571 = t107*t116;
  const double t572 = t284*t571;
  const double t573 = t124*t516 + t515;
  const double t574 = t25*t567 + t514;
  const double t575 = t126*t244;
  const double t576 = t43*t491;
  const double t577 = t248*t77;
  const double t578 = t302*t517;
  const double t579 = t30*t578 + t490;
  const double t580 = t108*t558 + t250*t313;
  const double t581 = 0.31104e5*t544;
  const double t582 = t43*t581;
  const double t583 = t323*t42;
  const double t584 = t124*t567 + t263*t322 + t263*t583 + t568;
  const double t585 = 0.144e3*t306;
  const double t586 = t107*t330;
  const double t587 = 0.216e3*t332;
  const double t588 = t247*t587;
  const double t589 = t522*t549;
  const double t590 = t25*(t124*t565 + t260*t322 + t260*t583 + t566) + t250*t311 + t498;
  const double t591 = t124*t573 + t268*t322 + t268*t583 + t574;
  const double t592 = t25*t584 + t250*t308 + t513;
  const double t593 = 0.224e3*t190;
  const double t594 = 0.5184e4*t30;
  const double t595 = t302*t594;
  const double t596 = 0.10368e5*(t10 * t10)/pow(t6, 0.6e1);
  const double t597 = t125*t247;
  const double t598 = t149*t279;
  const double t599 = t598*t77;
  const double t600 = t30*t598;
  const double t601 = 0.2592e4*t600;
  const double t602 = 0.2592e4*t553;
  const double t603 = 0.5184e4*t276;
  const double t604 = 0.10368e5*t48*t557;
  const double t605 = -t29*t581;
  const double t606 = t28*t326;
  const double t607 = t28*t323;
  const double t608 = t139*t532 + t213*t342 - t213*t607 + t533;
  const double t609 = t330*t79;
  const double t610 = t196*t587;
  const double t611 = -t25*(t139*t530 + t210*t342 - t210*t607 + t531) + t250*t292 + t462;
  const double t612 = t139*t540 + t220*t342 - t220*t607 + t541;
  const double t613 = -t25*t608 + t250*t290 + t480;
  const double t614 = t280*t594;
  const double t615 = t140*t196;
  const double t616 = t107*t150;
  const double t617 = 0.72e2*t616;
  const double t618 = t371*t42;
  const double t619 = t247*t374;
  const double t620 = t107*t370;
  const double t621 = t25*(t112*t619 + t112*t620 + t124*t584 + t308*t617 + t308*t618 + t334*t375 + t590);
  const double t622 = t116*t619 + t116*t620 + t124*t591 + t314*t617 + t314*t618 + t324*t375 + t592;
  const double t623 = 0.336e3*t190;
  const double t624 = 0.3888e4*t522;
  const double t625 = t48*t75;
  const double t626 = t279*t30*t351;
  const double t627 = t329*t48;
  const double t628 = 0.2592e4*t522;
  const double t629 = t149*t545;
  const double t630 = 0.7776e4*t600;
  const double t631 = 0.38880e5*t544;
  const double t632 = 0.216e3*t28*t343;
  const double t633 = t370*t79;
  const double t634 = t28*t371;
  const double t635 = t196*t374;
  const double t636 = t139*t612 + t218*t375 + t295*t373 - t295*t634 + t613 - t633*t89 + t635*t89;
  const double t637 = t345*t48;
  const double t638 = 0.108e3*t343*t79;
  const double t639 = 0.648e3*t615;
  const double t640 = -t143*t623 - t25*(t139*t608 + t206*t375 + t290*t373 - t290*t634 + t611 - t633*t84 + t635*t84) + t346*t497 + t556;
  const double t641 = t279*(t48 * t48 * t48 * t48);
  const double t642 = 0.3e1*t127;
  const double t643 = pbe_f_d4(p, t18);
  const double t644 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t645 = 0.3888e4*t127;
  const double t646 = t384*t94;
  const double t647 = 0.2e1*t395;
  const double t648 = 0.2e1*t398;
  const double t649 = t179*t2;
  const double t650 = 0.8e1*t136;
  const double t651 = 0.12e2*t22;
  const double t652 = (0.3e1 / 0.2e1)*t60;

  const double o_zk_0 = t23;
  const double o_vrho_0 = t23 + t47*t6;
  const double o_vrho_1 = t23 + t6*t62;
  const double o_vsigma_0 = t6*t67;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = t6*t71;
  const double o_v2rho2_0 = t120*t6 + 0.2e1*t34 + 0.2e1*t46;
  const double o_v2rho2_1 = t47 + t6*(t135 + t147) + t62;
  const double o_v2rho2_2 = t166*t6 + 0.2e1*t52 + 0.2e1*t61;
  const double o_v2rhosigma_0 = t170*t6 + t67;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = t171*t6 + t71;
  const double o_v2rhosigma_3 = t172*t6 + t67;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = t176*t6 + t71;
  const double o_v2sigma2_0 = t183*t6;
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = t189*t6;
  const double o_v3rho3_0 = 0.3e1*t119 + t273*t6 + 0.3e1*t93;
  const double o_v3rho3_1 = t120 + t319 + t6*(t299 + t318);
  const double o_v3rho3_2 = t166 + t319 + t6*(t339 + t349);
  const double o_v3rho3_3 = 0.3e1*t153 + 0.3e1*t165 + t378*t6;
  const double o_v3rho2sigma_0 = 0.2e1*t170 + t389*t6;
  const double o_v3rho2sigma_1 = 0;
  const double o_v3rho2sigma_2 = 0.2e1*t171 + t390*t6;
  const double o_v3rho2sigma_3 = t170 + t172 + t395*t6;
  const double o_v3rho2sigma_4 = 0;
  const double o_v3rho2sigma_5 = t171 + t176 + t398*t6;
  const double o_v3rho2sigma_6 = 0.2e1*t172 + t399*t6;
  const double o_v3rho2sigma_7 = 0;
  const double o_v3rho2sigma_8 = 0.2e1*t176 + t412*t6;
  const double o_v3rhosigma2_0 = t183 + t421*t6;
  const double o_v3rhosigma2_1 = 0;
  const double o_v3rhosigma2_2 = 0;
  const double o_v3rhosigma2_3 = 0;
  const double o_v3rhosigma2_4 = 0;
  const double o_v3rhosigma2_5 = t189 + t422*t6;
  const double o_v3rhosigma2_6 = t183 + t424*t6;
  const double o_v3rhosigma2_7 = 0;
  const double o_v3rhosigma2_8 = 0;
  const double o_v3rhosigma2_9 = 0;
  const double o_v3rhosigma2_10 = 0;
  const double o_v3rhosigma2_11 = t189 + t432*t6;
  const double o_v3sigma3_0 = t441*t6;
  const double o_v3sigma3_1 = 0;
  const double o_v3sigma3_2 = 0;
  const double o_v3sigma3_3 = 0;
  const double o_v3sigma3_4 = 0;
  const double o_v3sigma3_5 = 0;
  const double o_v3sigma3_6 = 0;
  const double o_v3sigma3_7 = 0;
  const double o_v3sigma3_8 = 0;
  const double o_v3sigma3_9 = t451*t6;
  const double o_v4rho4_0 = 0.4e1*t225 + 0.4e1*t272 + t6*(my_piecewise3(t1, 0, (0.8e1 / 0.27e2)*sigma_0_*t118*t96 + (0.224e3 / 0.27e2)*sigma_0_*t227*t45 + (0.14e2 / 0.27e2)*t100*t118 + (0.2e1 / 0.81e2)*t102*t271 + (0.3640e4 / 0.81e2)*t14*t38*t487 + (0.128e3 / 0.81e2)*t233*t488 + (0.560e3 / 0.81e2)*t236*t45 + (0.1e1 / 0.1296e4)*t5*(t113*(t113*(t113*(t113*t516 + t515) + t25*t511 + t256*t268 + t257*t268 + t514) + t116*t499 + t116*t500 + t245*t324 + t25*t512 + t250*t264 + t252*t269 + t269*t501 + t513) + t194*t248*t491 + 0.648e3*t195*t496 + t25*(t112*t499 + t112*t500 + t113*t512 + t245*t334 + t25*(t113*t507 + t25*(t113*t504 + t503) + t256*t260 + t257*t260 + t502) + t250*t261 + t252*t264 + t264*t501 + t498) + 0.216e3*t251*t270 + 0.108e3*t254*t270 + t265*t497 + 0.3888e4*t286*t307 + 0.31104e5*t30*t327 + 0.46656e5*t302*t77 + 0.3888e4*t331*t495 + t454*t493 + t490 + 0.336e3*t494) + (0.896e3 / 0.27e2)*t177*t231/pow(rho_0_, 0.8e1) + (0.6832e4 / 0.81e2)*sigma_0_*t14*t94/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)) + (0.256e3 / 0.81e2)*t435*t486/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_))) + my_piecewise3(t15, 0, t19*(-0.24e2*t193*t279 - t194*t197*t457 + (0.1e1 / 0.2e1)*t195*t459 + t199*t456 - 0.3e1*t202*t286 + t215*t460 - 0.1e1 / 0.6e1*t223*t75 + t24*t453 - 0.1e1 / 0.1296e4*t25*(t206*t245 + t211*t250 + t214*t467 - t25*(t207*t210 - t210*t469 - t25*(t470 + t471*t85) + t468 + t474*t85) + t462 - t463*t84 + t464*t84 - t465*t466 + t479*t85) + (0.1e1 / 0.216e3)*t28*t31*(t214*t250 + t218*t245 + t221*t467 - t221*t481 - t25*t479 - t463*t89 + t464*t89 + t480 + t85*(t207*t220 - t220*t469 - t25*t478 + t482 + t85*(t483 + t484*t85))) + 0.3e1*t331*t91 + t454*t455 - 0.7e1 / 0.27e2*t458 + (0.1e1 / 0.12e2)*t461*t78)));
  const double o_v4rho4_1 = t273 + 0.3e1*t299 + 0.3e1*t318 + t6*(my_piecewise3(t1, 0, (0.1e1 / 0.54e2)*t102*t317 + (0.1e1 / 0.1296e4)*t122*t230*t234 + (0.140e3 / 0.81e2)*t123*t235 + (0.1e1 / 0.1296e4)*t134*t239*t96 + (0.1e1 / 0.1296e4)*t134*t240 + (0.1e1 / 0.1296e4)*t226*t229*t391 + (0.1e1 / 0.1296e4)*t5*(t104*t265 + t113*(t104*t264 + t104*t308 + t113*(t113*t573 + t268*t309 + t268*t310 + t574) + t116*t564 + t25*t569 + t256*t314 + t257*t314 + t269*t309 + t269*t310 + t276*t570 + t513 + t524*t571 + t572) + t125*t500 + t131*t242 + t246*t329 + t25*(t104*t261 + t104*t311 + t112*t564 + t113*t569 + t25*(t113*t565 + t260*t309 + t260*t310 + t566) + t256*t308 + t257*t308 + t264*t309 + t264*t310 + t276*t561 + t498 + t524*t562 + t563) + t252*t316 + t270*t309 + t270*t310 + t30*t575 + t303*t555 + t307*t548 + t307*t550 + t316*t501 + t493*t554 + 0.224e3*t494 + t495*t542 + t496*t551 + t535*t576 + t545*t577 + t547*t577 + t579 + t580)) + my_piecewise3(t15, 0, -0.1e1 / 0.1296e4*t137*(0.216e3*t198 - 0.144e3*t201 + 0.72e2*t203 - t216 + t222*t85 + t245*t29 - t246*t80 + t250*t86 + t275) + (0.1e1 / 0.1296e4)*t19*(t104*t215 - t140*t463 + t140*t464 + t142*t461 - t143*t242 - t202*t548 - t202*t550 - t223*t289 - t25*(t104*t211 + t104*t292 + t207*t290 + t214*t291 - t25*(t210*t291 - t210*t529 + t530*t85 + t531) + t276*t521 - t289*t465 - t290*t469 + t462 - t524*t525 + t526 + t528*t84 + t534*t85) + t280*t30*t555 + t297*t467 - t297*t481 + t30*t543 - 0.224e3*t458 + t459*t551 + t519 - t535*t536 + t542*t91 - t545*t546 - t546*t547 + t552*t554 + t559 + t85*(t104*t214 + t104*t290 + t207*t295 + t221*t291 - t221*t529 - t25*t534 + t276*t537 - t295*t469 + t480 - t524*t538 + t528*t89 + t539 + t85*(t220*t291 - t220*t529 + t540*t85 + t541)))));
  const double o_v4rho4_2 = 0.2e1*t299 + 0.2e1*t318 + 0.2e1*t339 + 0.2e1*t349 + t6*(my_piecewise3(t1, 0, (0.1e1 / 0.1296e4)*t101*t320 + (0.1e1 / 0.1296e4)*t103*t338 + (0.1e1 / 0.1296e4)*t320*t96*t98 + (0.1e1 / 0.1296e4)*t5*(t104*t335 + t108*t596 + t113*(t113*t591 + t116*t588 + t314*t585 + t314*t586 + t324*t344 + t570 + t571*t589 + t572 + t592) + t114*t242 + t117*t560 + t126*t542 + t131*t593 + t248*t601 + t248*t604 + t25*(t112*t588 + t113*t584 + t308*t585 + t308*t586 + t334*t344 + t561 + t562*t589 + t563 + t590) + t256*t325 + t257*t325 + t284*t307 + t307*t589 + t316*t585 + t316*t586 + t329*t548 + t329*t550 + t333*t603 + t344*t495 + t48*t595 + t490 + t493*t599 + t496*t587 + t551*t597 + t577*t602 + t580 + t582 + t595)) + my_piecewise3(t15, 0, (0.1e1 / 0.1296e4)*t156*t158*t274 - 0.1e1 / 0.1296e4*t162*t298 + (0.1e1 / 0.1296e4)*t19*(t104*t346 + t141*t542 - t143*t593 - t197*t601 - t197*t604 - t202*t284 - t202*t589 + t207*t343 - t242*t86 - t25*(t206*t344 - t290*t606 + t290*t609 + t521 - t525*t589 + t526 + t608*t85 + t610*t84 + t611) + t280*t48*t603 - t297*t606 + t297*t609 - t343*t469 + t344*t91 - t345*t548 - t345*t550 + t459*t587 + t48*t614 + t520*t90 - t546*t602 + t551*t615 + t552*t599 + t559 + t596*t80 + t605 + t614 + t85*(t218*t344 - t295*t606 + t295*t609 + t537 - t538*t589 + t539 + t610*t89 + t612*t85 + t613)) + (0.1e1 / 0.1296e4)*t274*t341));
  const double o_v4rho4_3 = 0.3e1*t339 + 0.3e1*t349 + t378 + t6*(my_piecewise3(t1, 0, (0.1e1 / 0.1296e4)*t121*t38*(t124*t325 + t244*t350 + t244*t354 + t337 + 0.216e3*t353 + 0.144e3*t355 + 0.72e2*t356) + (0.1e1 / 0.1296e4)*t5*(0.108e3*t107*t325*t625 + t113*t622 + t126*t624 + t129*t631 + t131*t623 + t245*t627 + t248*t629 + t248*t630 + 0.216e3*t306*t325 + 0.648e3*t332*t597 + t335*t497 + t493*t626 + t575 + t576 + t578 + t579 + t582 + t621 + t627*t628)) + my_piecewise3(t15, 0, (0.4e1 / 0.27e2)*sigma_2_*t146*t154*t155 - 0.1e1 / 0.1296e4*t136*t360*t362 - 0.32e2 / 0.81e2*t136*t366 - 0.1e1 / 0.1296e4*t136*t368*t56 + (0.7e1 / 0.27e2)*t146*t159*t17*t55 - 0.1e1 / 0.54e2*t161*t348 + (0.1e1 / 0.1296e4)*t19*(-t128*t632 + t141*t624 - t197*t629 - t197*t630 - t245*t637 + t332*t639 + t48*t631*t80 + t518 + t519 - t536 + t543 + t552*t626 + t605 + t625*t638 - t628*t637 + t636*t85 + t640)));
  const double o_v4rho4_4 = 0.4e1*t359 + 0.4e1*t377 + t6*(my_piecewise3(t1, 0, t5*(t126*t48*t642 + (0.7e1 / 0.27e2)*t131*t190 + (0.1e1 / 0.6e1)*t148*t357 + t149*t329*t642 + t248*t351*t457 + (0.1e1 / 0.12e2)*t325*t616 + 0.24e2*t327*t48 + t335*t460 + (0.1e1 / 0.2e1)*t352*t597 + t354*t456 + t39*t453 + (0.1e1 / 0.216e3)*t42*t49*t622 + t492*t641 + (0.1e1 / 0.1296e4)*t621)) + my_piecewise3(t15, 0, (0.8e1 / 0.27e2)*sigma_2_*t156*t164 - 0.224e3 / 0.27e2*sigma_2_*t360*t60 + (0.14e2 / 0.27e2)*t159*t164*t56 - 0.2e1 / 0.81e2*t161*t376 + (0.1e1 / 0.1296e4)*t19*(t139*t636 + t141*t48*t645 - t148*t632 + 0.46656e5*t149*t280 - t149*t345*t645 + t150*t638 - t197*t351*t491 - 0.31104e5*t29*t553 + t352*t639 + t552*t641 + t640) - 0.128e3 / 0.81e2*t366*t60 - 0.560e3 / 0.81e2*t367*t56*t60 + (0.3640e4 / 0.81e2)*t57*t644 + (0.896e3 / 0.27e2)*t184*t22*t364/pow(rho_1_, 0.8e1) + (0.6832e4 / 0.81e2)*sigma_2_*t154*t22/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)) + (0.256e3 / 0.81e2)*t22*t444*t643/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_))));
  const double o_v4rho3sigma_0 = 0.3e1*t389 + t6*my_piecewise3(t1, 0, -0.476e3 / 0.27e2*t228 - 0.88e2 / 0.9e1*t231*t232*t3 - 0.1e1 / 0.432e3*t235*t237*t64 - 0.5e1 / 0.3e1*t238 - 0.1e1 / 0.432e3*t241*t35*t64 - 0.1e1 / 0.432e3*t241*t646 - 0.1e1 / 0.432e3*t271*t387 - 0.4e1 / 0.9e1*t381*t45 - 0.7e1 / 0.9e1*t382*t45 - 0.32e2 / 0.27e2*sigma_0_*t486/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double o_v4rho3sigma_1 = 0;
  const double o_v4rho3sigma_2 = 0.3e1*t390 + t6*my_piecewise3(t15, 0, t224*t70);
  const double o_v4rho3sigma_3 = t389 + t6*my_piecewise3(t1, 0, -0.4e1 / 0.27e2*t122*t381 - 0.7e1 / 0.27e2*t122*t382 - 0.1e1 / 0.27e2*t134*t646 - 0.5e1 / 0.9e1*t300 - 0.1e1 / 0.18e2*t317*t423*t64 - 0.1e1 / 0.27e2*t35*t394) + t647;
  const double o_v4rho3sigma_4 = 0;
  const double o_v4rho3sigma_5 = t390 + t6*my_piecewise3(t15, 0, (0.1e1 / 0.432e3)*t16*(-t274*t396 - t274*t397 + t298*t55*t68)) + t648;
  const double o_v4rho3sigma_6 = t399 + t6*my_piecewise3(t1, 0, -0.1e1 / 0.432e3*t2*(0.8e1*t320*t393 + t321*t94 + t338*t64)) + t647;
  const double o_v4rho3sigma_7 = 0;
  const double o_v4rho3sigma_8 = t412 + t6*my_piecewise3(t15, 0, (0.4e1 / 0.27e2)*t136*t403 + (0.7e1 / 0.27e2)*t136*t404 - 0.1e1 / 0.27e2*t146*t407 - 0.1e1 / 0.27e2*t146*t53*t69 + (0.5e1 / 0.9e1)*t340 + (0.1e1 / 0.432e3)*t348*t410) + t648;
  const double o_v4rho3sigma_9 = 0.3e1*t399 + t6*my_piecewise3(t1, 0, -t358*t66);
  const double o_v4rho3sigma_10 = 0;
  const double o_v4rho3sigma_11 = 0.3e1*t412 + t6*my_piecewise3(t15, 0, (0.5e1 / 0.3e1)*t154*t155*t60 + (0.7e1 / 0.9e1)*t159*t55*t60*t68 + (0.1e1 / 0.432e3)*t16*t376*t55*t68 + (0.4e1 / 0.9e1)*t17*t364*t401*t60 - 0.88e2 / 0.9e1*t22*t365*t402 - 0.1e1 / 0.432e3*t22*t368*t69 - 0.476e3 / 0.27e2*t361 - 0.1e1 / 0.432e3*t369*t407 - 0.1e1 / 0.432e3*t369*t409 - 0.1e1 / 0.432e3*sigma_2_*t363*t643/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double o_v4rho2sigma2_0 = 0.2e1*t421 + t6*my_piecewise3(t1, 0, -0.1e1 / 0.36e2*t179*t383*t99 - 0.1e1 / 0.9e1*t179*t386 + (0.19e2 / 0.9e1)*t380*t413 + (0.1e1 / 0.36e2)*t383*t416*t95 + (0.1e1 / 0.36e2)*t385*t417 + (0.1e1 / 0.36e2)*t388*t419 - 0.1e1 / 0.36e2*t388*t649 + (0.1e1 / 0.36e2)*t415*t488*t63 + (0.1e1 / 0.36e2)*t379*t485/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double o_v4rho2sigma2_1 = 0;
  const double o_v4rho2sigma2_2 = 0;
  const double o_v4rho2sigma2_3 = 0;
  const double o_v4rho2sigma2_4 = 0;
  const double o_v4rho2sigma2_5 = 0.2e1*t422 + t6*my_piecewise3(t15, 0, (0.1e1 / 0.144e3)*t188*t274);
  const double o_v4rho2sigma2_6 = t421 + t424 + t6*my_piecewise3(t1, 0, -0.1e1 / 0.144e3*t121*t122*t179 + (0.1e1 / 0.144e3)*t134*t419 - 0.1e1 / 0.144e3*t134*t649 + (0.1e1 / 0.144e3)*t230*t392*t414*t63 + (0.1e1 / 0.144e3)*t384*t392*t416);
  const double o_v4rho2sigma2_7 = 0;
  const double o_v4rho2sigma2_8 = 0;
  const double o_v4rho2sigma2_9 = 0;
  const double o_v4rho2sigma2_10 = 0;
  const double o_v4rho2sigma2_11 = t422 + t432 + t6*my_piecewise3(t15, 0, (0.1e1 / 0.18e2)*t136*t185*t53*t55 + (0.1e1 / 0.144e3)*t146*t154*t187*t429 - 0.1e1 / 0.144e3*t146*t430 - 0.1e1 / 0.144e3*t426*t650 - 0.1e1 / 0.144e3*t428*t650);
  const double o_v4rho2sigma2_12 = 0.2e1*t424 + t6*my_piecewise3(t1, 0, (0.1e1 / 0.144e3)*t182*t320);
  const double o_v4rho2sigma2_13 = 0;
  const double o_v4rho2sigma2_14 = 0;
  const double o_v4rho2sigma2_15 = 0;
  const double o_v4rho2sigma2_16 = 0;
  const double o_v4rho2sigma2_17 = 0.2e1*t432 + t6*my_piecewise3(t15, 0, (0.1e1 / 0.36e2)*t155*t405*t427 - 0.1e1 / 0.36e2*t159*t186*t405 + (0.1e1 / 0.36e2)*t186*t408*t53 + (0.19e2 / 0.9e1)*t22*t401*t425 - 0.1e1 / 0.36e2*t408*t426 - 0.1e1 / 0.36e2*t408*t428 + (0.1e1 / 0.36e2)*t411*t427*t429 - 0.1e1 / 0.36e2*t411*t430 + (0.1e1 / 0.36e2)*t400*t643/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double o_v4rhosigma3_0 = t441 + t6*my_piecewise3(t1, 0, (0.1e1 / 0.2e1)*t14*t384*t436*t94 - 0.1e1 / 0.2e1*t36*t37*t437 + (0.1e1 / 0.16e2)*t418*t436*t45*t94 - 0.1e1 / 0.24e2*t420*t434 - 0.1e1 / 0.16e2*t439*t45 - 0.1e1 / 0.6e1*t180*t486/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double o_v4rhosigma3_1 = 0;
  const double o_v4rhosigma3_2 = 0;
  const double o_v4rhosigma3_3 = 0;
  const double o_v4rhosigma3_4 = 0;
  const double o_v4rhosigma3_5 = 0;
  const double o_v4rhosigma3_6 = 0;
  const double o_v4rhosigma3_7 = 0;
  const double o_v4rhosigma3_8 = 0;
  const double o_v4rhosigma3_9 = t451 + t6*my_piecewise3(t15, 0, t33*t450);
  const double o_v4rhosigma3_10 = t441 + t6*my_piecewise3(t1, 0, -0.1e1 / 0.8e1*t440*t51);
  const double o_v4rhosigma3_11 = 0;
  const double o_v4rhosigma3_12 = 0;
  const double o_v4rhosigma3_13 = 0;
  const double o_v4rhosigma3_14 = 0;
  const double o_v4rhosigma3_15 = 0;
  const double o_v4rhosigma3_16 = 0;
  const double o_v4rhosigma3_17 = 0;
  const double o_v4rhosigma3_18 = 0;
  const double o_v4rhosigma3_19 = t451 + t6*my_piecewise3(t15, 0, (0.1e1 / 0.24e2)*t407*t445*t651 + (0.1e1 / 0.24e2)*t431*t443 - 0.1e1 / 0.24e2*t446*t652 - 0.1e1 / 0.24e2*t447*t53*t55*t651 + (0.1e1 / 0.24e2)*t449*t652 - 0.1e1 / 0.24e2*t174*t187*t643/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double o_v4sigma4_0 = t6*my_piecewise3(t1, 0, (0.1e1 / 0.16e2)*t14*(-0.6e1*t433*t437 + t436*t485*t487 + 0.15e2*t418*t94/(sigma_0_ * sigma_0_ * sigma_0_) - 0.15e2*t438/pow(sigma_0_, 0.7e1 / 0.2e1)));
  const double o_v4sigma4_1 = 0;
  const double o_v4sigma4_2 = 0;
  const double o_v4sigma4_3 = 0;
  const double o_v4sigma4_4 = 0;
  const double o_v4sigma4_5 = 0;
  const double o_v4sigma4_6 = 0;
  const double o_v4sigma4_7 = 0;
  const double o_v4sigma4_8 = 0;
  const double o_v4sigma4_9 = 0;
  const double o_v4sigma4_10 = 0;
  const double o_v4sigma4_11 = 0;
  const double o_v4sigma4_12 = 0;
  const double o_v4sigma4_13 = 0;
  const double o_v4sigma4_14 = t6*my_piecewise3(t15, 0, (0.1e1 / 0.16e2)*t22*(-0.6e1*t442*t447 + t445*t643*t644 + 0.15e2*t154*t429/(sigma_2_ * sigma_2_ * sigma_2_) - 0.15e2*t448/pow(sigma_2_, 0.7e1 / 0.2e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += o_vsigma_0;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += o_vsigma_1;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += o_vsigma_2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += o_v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += o_v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += o_v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += o_v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += o_v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += o_v2rhosigma_5;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += o_v2sigma2_0;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += o_v2sigma2_1;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += o_v2sigma2_2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += o_v2sigma2_3;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += o_v2sigma2_4;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += o_v2sigma2_5;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += o_v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += o_v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += o_v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += o_v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += o_v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += o_v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += o_v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += o_v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += o_v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += o_v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += o_v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += o_v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += o_v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += o_v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += o_v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += o_v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += o_v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += o_v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += o_v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += o_v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += o_v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += o_v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += o_v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += o_v3rhosigma2_11;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += o_v3sigma3_0;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += o_v3sigma3_1;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += o_v3sigma3_2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += o_v3sigma3_3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += o_v3sigma3_4;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += o_v3sigma3_5;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += o_v3sigma3_6;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += o_v3sigma3_7;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += o_v3sigma3_8;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += o_v3sigma3_9;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += o_v4rho4_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += o_v4rho4_1;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += o_v4rho4_2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += o_v4rho4_3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += o_v4rho4_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += o_v4rho3sigma_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += o_v4rho3sigma_1;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += o_v4rho3sigma_2;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += o_v4rho3sigma_3;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += o_v4rho3sigma_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += o_v4rho3sigma_5;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += o_v4rho3sigma_6;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += o_v4rho3sigma_7;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += o_v4rho3sigma_8;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += o_v4rho3sigma_9;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += o_v4rho3sigma_10;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += o_v4rho3sigma_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += o_v4rho2sigma2_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += o_v4rho2sigma2_1;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += o_v4rho2sigma2_2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += o_v4rho2sigma2_3;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += o_v4rho2sigma2_4;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += o_v4rho2sigma2_5;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += o_v4rho2sigma2_6;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += o_v4rho2sigma2_7;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += o_v4rho2sigma2_8;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += o_v4rho2sigma2_9;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += o_v4rho2sigma2_10;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += o_v4rho2sigma2_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += o_v4rho2sigma2_12;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += o_v4rho2sigma2_13;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += o_v4rho2sigma2_14;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += o_v4rho2sigma2_15;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += o_v4rho2sigma2_16;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += o_v4rho2sigma2_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += o_v4rhosigma3_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += o_v4rhosigma3_1;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += o_v4rhosigma3_2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += o_v4rhosigma3_3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += o_v4rhosigma3_4;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += o_v4rhosigma3_5;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += o_v4rhosigma3_6;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += o_v4rhosigma3_7;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += o_v4rhosigma3_8;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += o_v4rhosigma3_9;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += o_v4rhosigma3_10;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += o_v4rhosigma3_11;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += o_v4rhosigma3_12;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += o_v4rhosigma3_13;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += o_v4rhosigma3_14;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += o_v4rhosigma3_15;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += o_v4rhosigma3_16;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += o_v4rhosigma3_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += o_v4rhosigma3_18;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += o_v4rhosigma3_19;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += o_v4sigma4_0;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += o_v4sigma4_1;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += o_v4sigma4_2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += o_v4sigma4_3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += o_v4sigma4_4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += o_v4sigma4_5;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += o_v4sigma4_6;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += o_v4sigma4_7;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += o_v4sigma4_8;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += o_v4sigma4_9;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += o_v4sigma4_10;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += o_v4sigma4_11;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += o_v4sigma4_12;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += o_v4sigma4_13;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += o_v4sigma4_14;
}
#endif
