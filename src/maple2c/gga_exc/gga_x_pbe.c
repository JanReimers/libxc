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

  const double t1 = pbe_f(p, M_CBRT2*sqrt(sigma_0_)/(rho_0_ * POW_1_3(rho_0_)));
  const double t2 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(rho_0_));

  const double o_zk_0 = my_piecewise3(1, 0, t1*lda_x_spin(p, t2, z_thr(p, -0.1e1))) + my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0, 0, t1*lda_x_spin(p, t2, z_thr(p, 0.1e1)));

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

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = M_CBRT2;
  const double t3 = sqrt(sigma_0_);
  const double t4 = t2*t3;
  const double t5 = t1*t4;
  const double t6 = pbe_f(p, t5);
  const double t7 = POW_1_3(0.12e2)/M_CBRTPI;
  const double t8 = (0.1e1 / 0.2e1)*t7/POW_1_3(rho_0_);
  const double t9 = z_thr(p, -0.1e1);
  const double t10 = lda_x_spin(p, t8, t9);
  const double t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t12 = z_thr(p, 0.1e1);
  const double t13 = lda_x_spin(p, t8, t12);
  const double t14 = my_piecewise3(t11, 0, t13*t6) + my_piecewise3(1, 0, t10*t6);
  const double t15 = t6*t7;
  const double t16 = 0.8e1*t4/rho_0_;
  const double t17 = pbe_f_d1(p, t5);
  const double t18 = t10*t17;
  const double t19 = (0.1e1 / 0.6e1)*t1;
  const double t20 = t13*t17;
  const double t21 = (0.1e1 / 0.2e1)*t1*t2/t3;

  const double o_zk_0 = t14;
  const double o_vrho_0 = rho_0_*(my_piecewise3(t11, 0, -t19*(t15*lda_x_spin_d10(p, t8, t12) + t16*t20)) + my_piecewise3(1, 0, -t19*(t15*lda_x_spin_d10(p, t8, t9) + t16*t18))) + t14;
  const double o_vsigma_0 = rho_0_*(my_piecewise3(t11, 0, t20*t21) + my_piecewise3(1, 0, t18*t21));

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

  const double t1 = sqrt(sigma_0_);
  const double t2 = M_CBRT2;
  const double t3 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t4 = t2*t3;
  const double t5 = t1*t4;
  const double t6 = pbe_f(p, t5);
  const double t7 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t8 = (0.1e1 / (M_CBRTPI));
  const double t9 = POW_1_3(0.12e2)*t8;
  const double t10 = (0.1e1 / 0.2e1)*t7*t9;
  const double t11 = z_thr(p, -0.1e1);
  const double t12 = lda_x_spin(p, t10, t11);
  const double t13 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1);
  const double t15 = lda_x_spin(p, t10, t14);
  const double t16 = my_piecewise3(t13, 0, t15*t6) + my_piecewise3(1, 0, t12*t6);
  const double t17 = lda_x_spin_d10(p, t10, t11);
  const double t18 = t6*t9;
  const double t19 = t17*t18;
  const double t20 = pbe_f_d1(p, t5);
  const double t21 = t2*t20;
  const double t22 = t1*t21/rho_0_;
  const double t23 = 0.8e1*t22;
  const double t24 = (0.1e1 / 0.6e1)*t3;
  const double t25 = my_piecewise3(1, 0, -t24*(t12*t23 + t19));
  const double t26 = lda_x_spin_d10(p, t10, t14);
  const double t27 = t18*t26;
  const double t28 = my_piecewise3(t13, 0, -t24*(t15*t23 + t27));
  const double t29 = t12*t4;
  const double t30 = (0.1e1 / (t1));
  const double t31 = t20*t30;
  const double t32 = (0.1e1 / 0.2e1)*t31;
  const double t33 = t15*t4;
  const double t34 = my_piecewise3(t13, 0, t32*t33) + my_piecewise3(1, 0, t29*t32);
  const double t35 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t36 = pbe_f_d2(p, t5);
  const double t37 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*t36;
  const double t38 = 0.32e2*sigma_0_*t35*t37;
  const double t39 = POW_1_3(0.18e2)*t6*t7/(M_CBRTPI * M_CBRTPI);
  const double t40 = 0.56e2*t22;
  const double t41 = M_CBRT3*t8;
  const double t42 = t17*t41;
  const double t43 = 0.16e2*t1*t20*t3;
  const double t44 = (0.1e1 / 0.18e2)*t35;
  const double t45 = t26*t41;
  const double t46 = t21*t30;
  const double t47 = 0.4e1*t12;
  const double t48 = t3*t37;
  const double t49 = t31*t7;
  const double t50 = (0.1e1 / 0.6e1)*t35;
  const double t51 = 0.4e1*t15;
  const double t52 = (0.1e1 / 0.4e1)*t2*t3*t36/sigma_0_ - 0.1e1 / 0.4e1*t20/pow(sigma_0_, 0.3e1 / 0.2e1);

  const double o_zk_0 = t16;
  const double o_vrho_0 = rho_0_*(t25 + t28) + t16;
  const double o_vsigma_0 = rho_0_*t34;
  const double o_v2rho2_0 = rho_0_*(my_piecewise3(t13, 0, t44*(t15*t38 + t15*t40 + 0.4e1*t27 + t39*lda_x_spin_d20(p, t10, t14) + t43*t45)) + my_piecewise3(1, 0, t44*(t12*t38 + t12*t40 + 0.4e1*t19 + t39*lda_x_spin_d20(p, t10, t11) + t42*t43))) + 0.2e1*t25 + 0.2e1*t28;
  const double o_v2rhosigma_0 = rho_0_*(my_piecewise3(t13, 0, -t50*(t45*t49 + t46*t51 + t48*t51)) + my_piecewise3(1, 0, -t50*(t42*t49 + t46*t47 + t47*t48))) + t34;
  const double o_v2sigma2_0 = rho_0_*(my_piecewise3(t13, 0, t33*t52) + my_piecewise3(1, 0, t29*t52));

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

  const double t1 = sqrt(sigma_0_);
  const double t2 = M_CBRT2;
  const double t3 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t4 = t2*t3;
  const double t5 = t1*t4;
  const double t6 = pbe_f(p, t5);
  const double t7 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t8 = (0.1e1 / (M_CBRTPI));
  const double t9 = POW_1_3(0.12e2)*t8;
  const double t10 = (0.1e1 / 0.2e1)*t7*t9;
  const double t11 = z_thr(p, -0.1e1);
  const double t12 = lda_x_spin(p, t10, t11);
  const double t13 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1);
  const double t15 = lda_x_spin(p, t10, t14);
  const double t16 = my_piecewise3(t13, 0, t15*t6) + my_piecewise3(1, 0, t12*t6);
  const double t17 = lda_x_spin_d10(p, t10, t11);
  const double t18 = t6*t9;
  const double t19 = t17*t18;
  const double t20 = pbe_f_d1(p, t5);
  const double t21 = t2*t20;
  const double t22 = t1*t21;
  const double t23 = t22/rho_0_;
  const double t24 = 0.8e1*t23;
  const double t25 = (0.1e1 / 0.6e1)*t3;
  const double t26 = my_piecewise3(1, 0, -t25*(t12*t24 + t19));
  const double t27 = lda_x_spin_d10(p, t10, t14);
  const double t28 = t18*t27;
  const double t29 = my_piecewise3(t13, 0, -t25*(t15*t24 + t28));
  const double t30 = t12*t4;
  const double t31 = (0.1e1 / (t1));
  const double t32 = t20*t31;
  const double t33 = (0.1e1 / 0.2e1)*t32;
  const double t34 = t15*t4;
  const double t35 = my_piecewise3(t13, 0, t33*t34) + my_piecewise3(1, 0, t30*t33);
  const double t36 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t37 = 0.32e2*t36;
  const double t38 = pbe_f_d2(p, t5);
  const double t39 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double t40 = t38*t39;
  const double t41 = t12*t40;
  const double t42 = sigma_0_*t41;
  const double t43 = POW_1_3(0.18e2)*t6;
  const double t44 = t43*t7;
  const double t45 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double t46 = t45*lda_x_spin_d20(p, t10, t11);
  const double t47 = 0.56e2*t23;
  const double t48 = 0.16e2*t3;
  const double t49 = M_CBRT3;
  const double t50 = t17*t8;
  const double t51 = t49*t50;
  const double t52 = t1*t20;
  const double t53 = t51*t52;
  const double t54 = (0.1e1 / 0.18e2)*t36;
  const double t55 = my_piecewise3(1, 0, t54*(t12*t47 + 0.4e1*t19 + t37*t42 + t44*t46 + t48*t53));
  const double t56 = t15*t40;
  const double t57 = sigma_0_*t56;
  const double t58 = t45*lda_x_spin_d20(p, t10, t14);
  const double t59 = t27*t8;
  const double t60 = t49*t59;
  const double t61 = t52*t60;
  const double t62 = my_piecewise3(t13, 0, t54*(t15*t47 + 0.4e1*t28 + t37*t57 + t44*t58 + t48*t61));
  const double t63 = t21*t31;
  const double t64 = 0.4e1*t12;
  const double t65 = t3*t40;
  const double t66 = t32*t7;
  const double t67 = (0.1e1 / 0.6e1)*t36;
  const double t68 = my_piecewise3(1, 0, -t67*(t51*t66 + t63*t64 + t64*t65));
  const double t69 = 0.4e1*t15;
  const double t70 = my_piecewise3(t13, 0, -t67*(t60*t66 + t63*t69 + t65*t69));
  const double t71 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t72 = (0.1e1 / (t71));
  const double t73 = (0.1e1 / (sigma_0_));
  const double t74 = (0.1e1 / 0.4e1)*t2*t3*t38*t73 - 0.1e1 / 0.4e1*t20*t72;
  const double t75 = my_piecewise3(t13, 0, t34*t74) + my_piecewise3(1, 0, t30*t74);
  const double t76 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_));
  const double t77 = 0.3e1*t6*t76/M_PI;
  const double t78 = 0.256e3*t71/pow(rho_0_, 0.7e1);
  const double t79 = pbe_f_d3(p, t5);
  const double t80 = t12*t79;
  const double t81 = 0.672e3/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t82 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t83 = 0.28e2*t82;
  const double t84 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t85 = t43*t84;
  const double t86 = 0.12e2*t46;
  const double t87 = 0.560e3*t22/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t88 = POW_1_3(0.6e1);
  const double t89 = t50*t88;
  const double t90 = t38*t89;
  const double t91 = pow(rho_0_, -0.6e1);
  const double t92 = 0.96e2*sigma_0_*t91;
  const double t93 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t94 = 0.264e3*t93;
  const double t95 = pow(rho_0_, -0.5e1);
  const double t96 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double t97 = t52*t95*t96;
  const double t98 = t15*t79;
  const double t99 = 0.12e2*t58;
  const double t100 = t59*t88;
  const double t101 = t100*t38;
  const double t102 = 0.120e3*t93;
  const double t103 = 0.64e2*t1*t91;
  const double t104 = 0.56e2*t63*t82;
  const double t105 = 0.16e2*t95;
  const double t106 = t32*t76*t96;
  const double t107 = 0.24e2*t32*t84;
  const double t108 = 0.8e1*t31*t95;
  const double t109 = t38*t73;
  const double t110 = t109*t39*t84;
  const double t111 = t109*t76;
  const double t112 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t113 = (0.1e1 / 0.4e1)*t72*t76*t79 - 0.3e1 / 0.8e1*t112*t40/(sigma_0_ * sigma_0_) + (0.3e1 / 0.8e1)*t20*t4/pow(sigma_0_, 0.5e1 / 0.2e1);

  const double o_zk_0 = t16;
  const double o_vrho_0 = rho_0_*(t26 + t29) + t16;
  const double o_vsigma_0 = rho_0_*t35;
  const double o_v2rho2_0 = rho_0_*(t55 + t62) + 0.2e1*t26 + 0.2e1*t29;
  const double o_v2rhosigma_0 = rho_0_*(t68 + t70) + t35;
  const double o_v2sigma2_0 = rho_0_*t75;
  const double o_v3rho3_0 = rho_0_*(my_piecewise3(t13, 0, -0.1e1 / 0.54e2*t101*t92 - 0.1e1 / 0.54e2*t15*t87 - 0.1e1 / 0.54e2*t28*t83 - 0.1e1 / 0.54e2*t57*t81 - 0.1e1 / 0.54e2*t61*t94 - 0.1e1 / 0.54e2*t77*lda_x_spin_d30(p, t10, t14) - 0.1e1 / 0.54e2*t78*t98 - 0.1e1 / 0.54e2*t85*t99 - 0.1e1 / 0.54e2*t97*t99) + my_piecewise3(1, 0, -0.1e1 / 0.54e2*t12*t87 - 0.1e1 / 0.54e2*t19*t83 - 0.1e1 / 0.54e2*t42*t81 - 0.1e1 / 0.54e2*t53*t94 - 0.1e1 / 0.54e2*t77*lda_x_spin_d30(p, t10, t11) - 0.1e1 / 0.54e2*t78*t80 - 0.1e1 / 0.54e2*t85*t86 - 0.1e1 / 0.54e2*t86*t97 - 0.1e1 / 0.54e2*t90*t92)) + 0.3e1*t55 + 0.3e1*t62;
  const double o_v3rho2sigma_0 = rho_0_*(my_piecewise3(t13, 0, (0.1e1 / 0.36e2)*t101*t105 + (0.1e1 / 0.36e2)*t102*t56 + (0.1e1 / 0.36e2)*t103*t98 + (0.1e1 / 0.36e2)*t104*t15 + (0.1e1 / 0.36e2)*t106*t58 + (0.1e1 / 0.36e2)*t107*t60) + my_piecewise3(1, 0, (0.1e1 / 0.36e2)*t102*t41 + (0.1e1 / 0.36e2)*t103*t80 + (0.1e1 / 0.36e2)*t104*t12 + (0.1e1 / 0.36e2)*t105*t90 + (0.1e1 / 0.36e2)*t106*t46 + (0.1e1 / 0.36e2)*t107*t51)) + 0.2e1*t68 + 0.2e1*t70;
  const double o_v3rhosigma2_0 = rho_0_*(my_piecewise3(t13, 0, -0.1e1 / 0.12e2*t100*t111 - 0.1e1 / 0.12e2*t108*t98 - 0.1e1 / 0.12e2*t110*t69 + (0.1e1 / 0.12e2)*t112*t20*t27*t49*t72*t8 + (0.1e1 / 0.3e1)*t15*t2*t20*t36*t72) + my_piecewise3(1, 0, -0.1e1 / 0.12e2*t108*t80 - 0.1e1 / 0.12e2*t110*t64 - 0.1e1 / 0.12e2*t111*t89 + (0.1e1 / 0.12e2)*t112*t17*t20*t49*t72*t8 + (0.1e1 / 0.3e1)*t12*t2*t20*t36*t72)) + t75;
  const double o_v3sigma3_0 = rho_0_*(my_piecewise3(t13, 0, t113*t15) + my_piecewise3(1, 0, t113*t12));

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

  const double t1 = sqrt(sigma_0_);
  const double t2 = M_CBRT2;
  const double t3 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t4 = t2*t3;
  const double t5 = t1*t4;
  const double t6 = pbe_f(p, t5);
  const double t7 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t8 = POW_1_3(0.12e2);
  const double t9 = (0.1e1 / (M_CBRTPI));
  const double t10 = t8*t9;
  const double t11 = (0.1e1 / 0.2e1)*t10*t7;
  const double t12 = z_thr(p, -0.1e1);
  const double t13 = lda_x_spin(p, t11, t12);
  const double t14 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t15 = z_thr(p, 0.1e1);
  const double t16 = lda_x_spin(p, t11, t15);
  const double t17 = my_piecewise3(t14, 0, t16*t6) + my_piecewise3(1, 0, t13*t6);
  const double t18 = lda_x_spin_d10(p, t11, t12);
  const double t19 = t10*t6;
  const double t20 = t18*t19;
  const double t21 = pbe_f_d1(p, t5);
  const double t22 = t2*t21;
  const double t23 = t1*t22;
  const double t24 = t23/rho_0_;
  const double t25 = 0.8e1*t24;
  const double t26 = (0.1e1 / 0.6e1)*t3;
  const double t27 = my_piecewise3(1, 0, -t26*(t13*t25 + t20));
  const double t28 = lda_x_spin_d10(p, t11, t15);
  const double t29 = t19*t28;
  const double t30 = my_piecewise3(t14, 0, -t26*(t16*t25 + t29));
  const double t31 = t13*t4;
  const double t32 = (0.1e1 / (t1));
  const double t33 = t21*t32;
  const double t34 = (0.1e1 / 0.2e1)*t33;
  const double t35 = t16*t4;
  const double t36 = my_piecewise3(t14, 0, t34*t35) + my_piecewise3(1, 0, t31*t34);
  const double t37 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t38 = 0.32e2*t37;
  const double t39 = pbe_f_d2(p, t5);
  const double t40 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double t41 = t39*t40;
  const double t42 = t13*t41;
  const double t43 = sigma_0_*t42;
  const double t44 = POW_1_3(0.18e2)*t6;
  const double t45 = t44*t7;
  const double t46 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double t47 = t46*lda_x_spin_d20(p, t11, t12);
  const double t48 = 0.56e2*t24;
  const double t49 = 0.16e2*t3;
  const double t50 = M_CBRT3;
  const double t51 = t18*t9;
  const double t52 = t50*t51;
  const double t53 = t1*t21;
  const double t54 = t52*t53;
  const double t55 = (0.1e1 / 0.18e2)*t37;
  const double t56 = my_piecewise3(1, 0, t55*(t13*t48 + 0.4e1*t20 + t38*t43 + t45*t47 + t49*t54));
  const double t57 = t16*t41;
  const double t58 = sigma_0_*t57;
  const double t59 = t46*lda_x_spin_d20(p, t11, t15);
  const double t60 = t28*t9;
  const double t61 = t50*t60;
  const double t62 = t53*t61;
  const double t63 = my_piecewise3(t14, 0, t55*(t16*t48 + 0.4e1*t29 + t38*t58 + t45*t59 + t49*t62));
  const double t64 = t22*t32;
  const double t65 = 0.4e1*t13;
  const double t66 = t3*t41;
  const double t67 = t33*t7;
  const double t68 = (0.1e1 / 0.6e1)*t37;
  const double t69 = my_piecewise3(1, 0, -t68*(t52*t67 + t64*t65 + t65*t66));
  const double t70 = 0.4e1*t16;
  const double t71 = my_piecewise3(t14, 0, -t68*(t61*t67 + t64*t70 + t66*t70));
  const double t72 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t73 = (0.1e1 / (t72));
  const double t74 = t21*t73;
  const double t75 = (0.1e1 / (sigma_0_));
  const double t76 = (0.1e1 / 0.4e1)*t2*t3*t39*t75 - 0.1e1 / 0.4e1*t74;
  const double t77 = my_piecewise3(t14, 0, t35*t76) + my_piecewise3(1, 0, t31*t76);
  const double t78 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_));
  const double t79 = 0.3e1*t78;
  const double t80 = lda_x_spin_d30(p, t11, t12);
  const double t81 = (0.1e1 / (M_PI));
  const double t82 = t6*t81;
  const double t83 = t80*t82;
  const double t84 = pow(rho_0_, -0.7e1);
  const double t85 = 0.256e3*t84;
  const double t86 = pbe_f_d3(p, t5);
  const double t87 = t13*t86;
  const double t88 = t72*t87;
  const double t89 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t90 = 0.672e3*t89;
  const double t91 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t92 = 0.28e2*t91;
  const double t93 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t94 = 0.12e2*t93;
  const double t95 = t44*t47;
  const double t96 = 0.560e3/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t97 = t13*t23;
  const double t98 = pow(rho_0_, -0.6e1);
  const double t99 = 0.96e2*t98;
  const double t100 = POW_1_3(0.6e1);
  const double t101 = t100*t51;
  const double t102 = t101*t39;
  const double t103 = sigma_0_*t102;
  const double t104 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t105 = 0.264e3*t104;
  const double t106 = pow(rho_0_, -0.5e1);
  const double t107 = 0.12e2*t106;
  const double t108 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double t109 = t108*t53;
  const double t110 = t109*t47;
  const double t111 = my_piecewise3(1, 0, -0.1e1 / 0.54e2*t103*t99 - 0.1e1 / 0.54e2*t105*t54 - 0.1e1 / 0.54e2*t107*t110 - 0.1e1 / 0.54e2*t20*t92 - 0.1e1 / 0.54e2*t43*t90 - 0.1e1 / 0.54e2*t79*t83 - 0.1e1 / 0.54e2*t85*t88 - 0.1e1 / 0.54e2*t94*t95 - 0.1e1 / 0.54e2*t96*t97);
  const double t112 = lda_x_spin_d30(p, t11, t15);
  const double t113 = t112*t82;
  const double t114 = t16*t86;
  const double t115 = t114*t72;
  const double t116 = t44*t59;
  const double t117 = t16*t23;
  const double t118 = t100*t60;
  const double t119 = t118*t39;
  const double t120 = sigma_0_*t119;
  const double t121 = t109*t59;
  const double t122 = my_piecewise3(t14, 0, -0.1e1 / 0.54e2*t105*t62 - 0.1e1 / 0.54e2*t107*t121 - 0.1e1 / 0.54e2*t113*t79 - 0.1e1 / 0.54e2*t115*t85 - 0.1e1 / 0.54e2*t116*t94 - 0.1e1 / 0.54e2*t117*t96 - 0.1e1 / 0.54e2*t120*t99 - 0.1e1 / 0.54e2*t29*t92 - 0.1e1 / 0.54e2*t58*t90);
  const double t123 = 0.120e3*t104;
  const double t124 = 0.64e2*t98;
  const double t125 = t1*t87;
  const double t126 = 0.56e2*t91;
  const double t127 = t13*t64;
  const double t128 = 0.16e2*t106;
  const double t129 = t108*t78;
  const double t130 = t129*t33;
  const double t131 = 0.24e2*t93;
  const double t132 = t33*t52;
  const double t133 = my_piecewise3(1, 0, (0.1e1 / 0.36e2)*t102*t128 + (0.1e1 / 0.36e2)*t123*t42 + (0.1e1 / 0.36e2)*t124*t125 + (0.1e1 / 0.36e2)*t126*t127 + (0.1e1 / 0.36e2)*t130*t47 + (0.1e1 / 0.36e2)*t131*t132);
  const double t134 = t1*t114;
  const double t135 = t16*t64;
  const double t136 = t33*t61;
  const double t137 = my_piecewise3(t14, 0, (0.1e1 / 0.36e2)*t119*t128 + (0.1e1 / 0.36e2)*t123*t57 + (0.1e1 / 0.36e2)*t124*t134 + (0.1e1 / 0.36e2)*t126*t135 + (0.1e1 / 0.36e2)*t130*t59 + (0.1e1 / 0.36e2)*t131*t136);
  const double t138 = 0.8e1*t106;
  const double t139 = t32*t87;
  const double t140 = t39*t75;
  const double t141 = t140*t40;
  const double t142 = t141*t93;
  const double t143 = t140*t78;
  const double t144 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t145 = my_piecewise3(1, 0, -0.1e1 / 0.12e2*t101*t143 + (0.1e1 / 0.3e1)*t13*t2*t21*t37*t73 - 0.1e1 / 0.12e2*t138*t139 - 0.1e1 / 0.12e2*t142*t65 + (0.1e1 / 0.12e2)*t144*t18*t21*t50*t73*t9);
  const double t146 = t114*t32;
  const double t147 = my_piecewise3(t14, 0, -0.1e1 / 0.12e2*t118*t143 - 0.1e1 / 0.12e2*t138*t146 - 0.1e1 / 0.12e2*t142*t70 + (0.1e1 / 0.12e2)*t144*t21*t28*t50*t73*t9 + (0.1e1 / 0.3e1)*t16*t2*t21*t37*t73);
  const double t148 = t78*t86;
  const double t149 = t21*t4;
  const double t150 = pow(sigma_0_, -0.5e1 / 0.2e1);
  const double t151 = 0.3e1*t150;
  const double t152 = (sigma_0_ * sigma_0_);
  const double t153 = (0.1e1 / (t152));
  const double t154 = -0.3e1 / 0.8e1*t144*t153*t41 + (0.1e1 / 0.4e1)*t148*t73 + (0.1e1 / 0.8e1)*t149*t151;
  const double t155 = my_piecewise3(t14, 0, t154*t16) + my_piecewise3(1, 0, t13*t154);
  const double t156 = 0.144e3*t106;
  const double t157 = 0.21504e5/pow(rho_0_, 0.8e1);
  const double t158 = 0.27328e5/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t159 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t160 = 0.3e1*t159;
  const double t161 = t160*t6*t8/(M_PI * M_CBRTPI);
  const double t162 = 0.320e3*t104;
  const double t163 = pbe_f_d4(p, t5);
  const double t164 = t163*t2;
  const double t165 = t13*t164;
  const double t166 = 0.2048e4*t152/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t167 = 0.14560e5*t159;
  const double t168 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t169 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double t170 = t169*t39;
  const double t171 = 0.384e3*sigma_0_*t168*t170;
  const double t172 = 0.6912e4*t84;
  const double t173 = t10*t86;
  const double t174 = t173*t18;
  const double t175 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t176 = 0.1024e4*t175*t72;
  const double t177 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t178 = 0.96e2*t177*t23;
  const double t179 = t80*t81;
  const double t180 = 0.8960e4*t89;
  const double t181 = 0.720e3*t98;
  const double t182 = t16*t164;
  const double t183 = t173*t28;
  const double t184 = t112*t81;
  const double t185 = 0.1904e4*t89;
  const double t186 = 0.2112e4*t84;
  const double t187 = 0.256e3*sigma_0_*t175;
  const double t188 = t170*t177;
  const double t189 = 0.24e2*t47;
  const double t190 = 0.456e3*t98;
  const double t191 = 0.96e2*t1*t168;
  const double t192 = t160*t64;
  const double t193 = t106*t108*t33;
  const double t194 = 0.24e2*t59;
  const double t195 = 0.64e2*t168;
  const double t196 = 0.304e3*t98;
  const double t197 = t126*t2*t74;
  const double t198 = 0.56e2*t104*t141;
  const double t199 = 0.16e2*t177*t32;
  const double t200 = t131*t74;
  const double t201 = 0.2e1*t140*t159*t169;
  const double t202 = 0.24e2*t106*t140;
  const double t203 = t129*t74;
  const double t204 = 0.8e1*t177*t75;
  const double t205 = 0.12e2*t150;
  const double t206 = t205*t22*t37;
  const double t207 = t159*t73;
  const double t208 = t144*t151*t21;
  const double t209 = -0.1e1 / 0.16e2*t148*t205 + (0.1e1 / 0.8e1)*t153*t159*t163*t2 + (0.15e2 / 0.16e2)*t144*t39*t40/(sigma_0_ * sigma_0_ * sigma_0_) - 0.15e2 / 0.16e2*t149/pow(sigma_0_, 0.7e1 / 0.2e1);

  const double o_zk_0 = t17;
  const double o_vrho_0 = rho_0_*(t27 + t30) + t17;
  const double o_vsigma_0 = rho_0_*t36;
  const double o_v2rho2_0 = rho_0_*(t56 + t63) + 0.2e1*t27 + 0.2e1*t30;
  const double o_v2rhosigma_0 = rho_0_*(t69 + t71) + t36;
  const double o_v2sigma2_0 = rho_0_*t77;
  const double o_v3rho3_0 = rho_0_*(t111 + t122) + 0.3e1*t56 + 0.3e1*t63;
  const double o_v3rho2sigma_0 = rho_0_*(t133 + t137) + 0.2e1*t69 + 0.2e1*t71;
  const double o_v3rhosigma2_0 = rho_0_*(t145 + t147) + t77;
  const double o_v3sigma3_0 = rho_0_*t155;
  const double o_v4rho4_0 = rho_0_*(my_piecewise3(t14, 0, (0.1e1 / 0.324e3)*t113*t156 + (0.1e1 / 0.324e3)*t115*t157 + (0.1e1 / 0.324e3)*t116*t162 + (0.1e1 / 0.324e3)*t117*t167 + (0.1e1 / 0.324e3)*t120*t172 + (0.1e1 / 0.324e3)*t121*t181 + (0.1e1 / 0.324e3)*t158*t58 + (0.1e1 / 0.324e3)*t161*lda_x_spin_d40(p, t11, t15) + (0.1e1 / 0.324e3)*t166*t182 + (0.1e1 / 0.324e3)*t171*t59 + (0.1e1 / 0.324e3)*t176*t183 + (0.1e1 / 0.324e3)*t178*t184 + (0.1e1 / 0.324e3)*t180*t62 + (0.1e1 / 0.324e3)*t29*t96) + my_piecewise3(1, 0, (0.1e1 / 0.324e3)*t103*t172 + (0.1e1 / 0.324e3)*t110*t181 + (0.1e1 / 0.324e3)*t156*t83 + (0.1e1 / 0.324e3)*t157*t88 + (0.1e1 / 0.324e3)*t158*t43 + (0.1e1 / 0.324e3)*t161*lda_x_spin_d40(p, t11, t12) + (0.1e1 / 0.324e3)*t162*t95 + (0.1e1 / 0.324e3)*t165*t166 + (0.1e1 / 0.324e3)*t167*t97 + (0.1e1 / 0.324e3)*t171*t47 + (0.1e1 / 0.324e3)*t174*t176 + (0.1e1 / 0.324e3)*t178*t179 + (0.1e1 / 0.324e3)*t180*t54 + (0.1e1 / 0.324e3)*t20*t96)) + 0.4e1*t111 + 0.4e1*t122;
  const double o_v4rho3sigma_0 = rho_0_*(my_piecewise3(t14, 0, -0.1e1 / 0.108e3*t119*t190 - 0.1e1 / 0.108e3*t134*t186 - 0.1e1 / 0.108e3*t135*t96 - 0.1e1 / 0.108e3*t136*t162 - 0.1e1 / 0.108e3*t182*t187 - 0.1e1 / 0.108e3*t183*t191 - 0.1e1 / 0.108e3*t184*t192 - 0.1e1 / 0.108e3*t185*t57 - 0.1e1 / 0.108e3*t188*t194 - 0.1e1 / 0.108e3*t193*t194) + my_piecewise3(1, 0, -0.1e1 / 0.108e3*t102*t190 - 0.1e1 / 0.108e3*t125*t186 - 0.1e1 / 0.108e3*t127*t96 - 0.1e1 / 0.108e3*t132*t162 - 0.1e1 / 0.108e3*t165*t187 - 0.1e1 / 0.108e3*t174*t191 - 0.1e1 / 0.108e3*t179*t192 - 0.1e1 / 0.108e3*t185*t42 - 0.1e1 / 0.108e3*t188*t189 - 0.1e1 / 0.108e3*t189*t193)) + 0.3e1*t133 + 0.3e1*t137;
  const double o_v4rho2sigma2_0 = rho_0_*(my_piecewise3(t14, 0, (0.1e1 / 0.72e2)*t118*t202 + (0.1e1 / 0.72e2)*t146*t196 - 0.1e1 / 0.72e2*t16*t197 + (0.1e1 / 0.72e2)*t16*t198 + (0.1e1 / 0.72e2)*t182*t195 + (0.1e1 / 0.72e2)*t183*t199 - 0.1e1 / 0.72e2*t200*t61 + (0.1e1 / 0.72e2)*t201*t59 - 0.1e1 / 0.72e2*t203*t59) + my_piecewise3(1, 0, (0.1e1 / 0.72e2)*t101*t202 - 0.1e1 / 0.72e2*t13*t197 + (0.1e1 / 0.72e2)*t13*t198 + (0.1e1 / 0.72e2)*t139*t196 + (0.1e1 / 0.72e2)*t165*t195 + (0.1e1 / 0.72e2)*t174*t199 - 0.1e1 / 0.72e2*t200*t52 + (0.1e1 / 0.72e2)*t201*t47 - 0.1e1 / 0.72e2*t203*t47)) + 0.2e1*t145 + 0.2e1*t147;
  const double o_v4rhosigma3_0 = rho_0_*(my_piecewise3(t14, 0, (0.1e1 / 0.8e1)*t100*t153*t28*t39*t78*t9 + (0.1e1 / 0.2e1)*t153*t16*t39*t40*t93 - 0.1e1 / 0.24e2*t16*t206 - 0.1e1 / 0.24e2*t182*t204 - 0.1e1 / 0.24e2*t183*t207 - 0.1e1 / 0.24e2*t208*t61) + my_piecewise3(1, 0, (0.1e1 / 0.8e1)*t100*t153*t18*t39*t78*t9 + (0.1e1 / 0.2e1)*t13*t153*t39*t40*t93 - 0.1e1 / 0.24e2*t13*t206 - 0.1e1 / 0.24e2*t165*t204 - 0.1e1 / 0.24e2*t174*t207 - 0.1e1 / 0.24e2*t208*t52)) + t155;
  const double o_v4sigma4_0 = rho_0_*(my_piecewise3(t14, 0, t16*t209) + my_piecewise3(1, 0, t13*t209));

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

  const double t1 = pbe_f(p, sqrt(sigma_0_)/(rho_0_ * POW_1_3(rho_0_)));
  const double t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double t3 = t2/POW_1_3(rho_0_);
  const double t4 = z_thr(p, -0.1e1);
  const double t5 = z_thr(p, 0.1e1);
  const double t6 = pbe_f(p, sqrt(sigma_2_)/(rho_1_ * POW_1_3(rho_1_)));
  const double t7 = t2/POW_1_3(rho_1_);

  const double o_zk_0 = (rho_0_*(my_piecewise3(1, 0, t1*lda_x_spin(p, t3, t4)) + my_piecewise3(-p->dens_threshold + rho_0_ <= 0, 0, t1*lda_x_spin(p, t3, t5))) + rho_1_*(my_piecewise3(1, 0, t6*lda_x_spin(p, t7, t4)) + my_piecewise3(-p->dens_threshold + rho_1_ <= 0, 0, t6*lda_x_spin(p, t7, t5))))/(rho_0_ + rho_1_);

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

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t1*t2;
  const double t4 = pbe_f(p, t3);
  const double t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t6 = (0.1e1 / 0.2e1)*t5;
  const double t7 = t6/POW_1_3(rho_0_);
  const double t8 = z_thr(p, -0.1e1);
  const double t9 = lda_x_spin(p, t7, t8);
  const double t10 = -p->dens_threshold + rho_0_ <= 0;
  const double t11 = z_thr(p, 0.1e1);
  const double t12 = lda_x_spin(p, t7, t11);
  const double t13 = my_piecewise3(t10, 0, t12*t4) + my_piecewise3(1, 0, t4*t9);
  const double t14 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t15 = sqrt(sigma_2_);
  const double t16 = t14*t15;
  const double t17 = pbe_f(p, t16);
  const double t18 = t6/POW_1_3(rho_1_);
  const double t19 = lda_x_spin(p, t18, t8);
  const double t20 = -p->dens_threshold + rho_1_ <= 0;
  const double t21 = lda_x_spin(p, t18, t11);
  const double t22 = my_piecewise3(t20, 0, t17*t21) + my_piecewise3(1, 0, t17*t19);
  const double t23 = t4*t5;
  const double t24 = 0.8e1*t2/rho_0_;
  const double t25 = pbe_f_d1(p, t3);
  const double t26 = t25*t9;
  const double t27 = (0.1e1 / 0.6e1)*t1;
  const double t28 = t12*t25;
  const double t29 = t17*t5;
  const double t30 = 0.8e1*t15/rho_1_;
  const double t31 = pbe_f_d1(p, t16);
  const double t32 = t19*t31;
  const double t33 = (0.1e1 / 0.6e1)*t14;
  const double t34 = t21*t31;
  const double t35 = (0.1e1 / 0.2e1)*t1/t2;
  const double t36 = (0.1e1 / 0.2e1)*t14/t15;

  const double o_zk_0 = (rho_0_*t13 + rho_1_*t22)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(my_piecewise3(t10, 0, -t27*(t23*lda_x_spin_d10(p, t7, t11) + t24*t28)) + my_piecewise3(1, 0, -t27*(t23*lda_x_spin_d10(p, t7, t8) + t24*t26))) + t13;
  const double o_vrho_1 = rho_1_*(my_piecewise3(t20, 0, -t33*(t29*lda_x_spin_d10(p, t18, t11) + t30*t34)) + my_piecewise3(1, 0, -t33*(t29*lda_x_spin_d10(p, t18, t8) + t30*t32))) + t22;
  const double o_vsigma_0 = rho_0_*(my_piecewise3(t10, 0, t28*t35) + my_piecewise3(1, 0, t26*t35));
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*(my_piecewise3(t20, 0, t34*t36) + my_piecewise3(1, 0, t32*t36));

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

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t1*t2;
  const double t4 = pbe_f(p, t3);
  const double t5 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t7 = (0.1e1 / 0.2e1)*t6;
  const double t8 = t5*t7;
  const double t9 = z_thr(p, -0.1e1);
  const double t10 = lda_x_spin(p, t8, t9);
  const double t11 = -p->dens_threshold + rho_0_ <= 0;
  const double t12 = z_thr(p, 0.1e1);
  const double t13 = lda_x_spin(p, t8, t12);
  const double t14 = my_piecewise3(t11, 0, t13*t4) + my_piecewise3(1, 0, t10*t4);
  const double t15 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t16 = sqrt(sigma_2_);
  const double t17 = t15*t16;
  const double t18 = pbe_f(p, t17);
  const double t19 = (0.1e1 / (POW_1_3(rho_1_)));
  const double t20 = t19*t7;
  const double t21 = lda_x_spin(p, t20, t9);
  const double t22 = -p->dens_threshold + rho_1_ <= 0;
  const double t23 = lda_x_spin(p, t20, t12);
  const double t24 = my_piecewise3(t22, 0, t18*t23) + my_piecewise3(1, 0, t18*t21);
  const double t25 = lda_x_spin_d10(p, t8, t9);
  const double t26 = t4*t6;
  const double t27 = t25*t26;
  const double t28 = 0.8e1*t10;
  const double t29 = pbe_f_d1(p, t3);
  const double t30 = t2*t29/rho_0_;
  const double t31 = (0.1e1 / 0.6e1)*t1;
  const double t32 = my_piecewise3(1, 0, -t31*(t27 + t28*t30));
  const double t33 = lda_x_spin_d10(p, t8, t12);
  const double t34 = t26*t33;
  const double t35 = 0.8e1*t13;
  const double t36 = my_piecewise3(t11, 0, -t31*(t30*t35 + t34));
  const double t37 = lda_x_spin_d10(p, t20, t9);
  const double t38 = t18*t6;
  const double t39 = t37*t38;
  const double t40 = 0.8e1*t21;
  const double t41 = pbe_f_d1(p, t17);
  const double t42 = t16*t41/rho_1_;
  const double t43 = (0.1e1 / 0.6e1)*t15;
  const double t44 = my_piecewise3(1, 0, -t43*(t39 + t40*t42));
  const double t45 = lda_x_spin_d10(p, t20, t12);
  const double t46 = t38*t45;
  const double t47 = 0.8e1*t23;
  const double t48 = my_piecewise3(t22, 0, -t43*(t42*t47 + t46));
  const double t49 = t1*t10;
  const double t50 = t29/t2;
  const double t51 = (0.1e1 / 0.2e1)*t50;
  const double t52 = t1*t13;
  const double t53 = my_piecewise3(t11, 0, t51*t52) + my_piecewise3(1, 0, t49*t51);
  const double t54 = t15*t21;
  const double t55 = t41/t16;
  const double t56 = (0.1e1 / 0.2e1)*t55;
  const double t57 = t15*t23;
  const double t58 = my_piecewise3(t22, 0, t56*t57) + my_piecewise3(1, 0, t54*t56);
  const double t59 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t60 = pbe_f_d2(p, t3);
  const double t61 = 0.64e2*sigma_0_*t59*t60;
  const double t62 = 0.112e3*t30;
  const double t63 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double t64 = t4*t5*t63;
  const double t65 = t25*t6;
  const double t66 = 0.16e2*t29*t3;
  const double t67 = (0.1e1 / 0.36e2)*t59;
  const double t68 = t33*t6;
  const double t69 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t70 = pbe_f_d2(p, t17);
  const double t71 = 0.64e2*sigma_2_*t69*t70;
  const double t72 = 0.112e3*t42;
  const double t73 = t18*t19*t63;
  const double t74 = t37*t6;
  const double t75 = 0.16e2*t17*t41;
  const double t76 = (0.1e1 / 0.36e2)*t69;
  const double t77 = t45*t6;
  const double t78 = t1*t60;
  const double t79 = t5*t50;
  const double t80 = (0.1e1 / 0.12e2)*t59;
  const double t81 = t15*t70;
  const double t82 = t19*t55;
  const double t83 = (0.1e1 / 0.12e2)*t69;
  const double t84 = (0.1e1 / 0.4e1)*t1*t60/sigma_0_ - 0.1e1 / 0.4e1*t29/pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t85 = (0.1e1 / 0.4e1)*t15*t70/sigma_2_ - 0.1e1 / 0.4e1*t41/pow(sigma_2_, 0.3e1 / 0.2e1);

  const double o_zk_0 = (rho_0_*t14 + rho_1_*t24)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(t32 + t36) + t14;
  const double o_vrho_1 = rho_1_*(t44 + t48) + t24;
  const double o_vsigma_0 = rho_0_*t53;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*t58;
  const double o_v2rho2_0 = rho_0_*(my_piecewise3(t11, 0, t67*(t13*t61 + t13*t62 + 0.8e1*t34 + t64*lda_x_spin_d20(p, t8, t12) + t66*t68)) + my_piecewise3(1, 0, t67*(t10*t61 + t10*t62 + 0.8e1*t27 + t64*lda_x_spin_d20(p, t8, t9) + t65*t66))) + 0.2e1*t32 + 0.2e1*t36;
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = rho_1_*(my_piecewise3(t22, 0, t76*(t23*t71 + t23*t72 + 0.8e1*t46 + t73*lda_x_spin_d20(p, t20, t12) + t75*t77)) + my_piecewise3(1, 0, t76*(t21*t71 + t21*t72 + 0.8e1*t39 + t73*lda_x_spin_d20(p, t20, t9) + t74*t75))) + 0.2e1*t44 + 0.2e1*t48;
  const double o_v2rhosigma_0 = rho_0_*(my_piecewise3(t11, 0, -t80*(t35*t50 + t35*t78 + t68*t79)) + my_piecewise3(1, 0, -t80*(t28*t50 + t28*t78 + t65*t79))) + t53;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = 0;
  const double o_v2rhosigma_3 = 0;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = rho_1_*(my_piecewise3(t22, 0, -t83*(t47*t55 + t47*t81 + t77*t82)) + my_piecewise3(1, 0, -t83*(t40*t55 + t40*t81 + t74*t82))) + t58;
  const double o_v2sigma2_0 = rho_0_*(my_piecewise3(t11, 0, t52*t84) + my_piecewise3(1, 0, t49*t84));
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = rho_1_*(my_piecewise3(t22, 0, t57*t85) + my_piecewise3(1, 0, t54*t85));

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

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t1*t2;
  const double t4 = pbe_f(p, t3);
  const double t5 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t6 = POW_1_3(0.6e1);
  const double t7 = (0.1e1 / (M_CBRTPI));
  const double t8 = t6*t7;
  const double t9 = (0.1e1 / 0.2e1)*t8;
  const double t10 = t5*t9;
  const double t11 = z_thr(p, -0.1e1);
  const double t12 = lda_x_spin(p, t10, t11);
  const double t13 = -p->dens_threshold + rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1);
  const double t15 = lda_x_spin(p, t10, t14);
  const double t16 = my_piecewise3(t13, 0, t15*t4) + my_piecewise3(1, 0, t12*t4);
  const double t17 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t18 = sqrt(sigma_2_);
  const double t19 = t17*t18;
  const double t20 = pbe_f(p, t19);
  const double t21 = (0.1e1 / (POW_1_3(rho_1_)));
  const double t22 = t21*t9;
  const double t23 = lda_x_spin(p, t22, t11);
  const double t24 = -p->dens_threshold + rho_1_ <= 0;
  const double t25 = lda_x_spin(p, t22, t14);
  const double t26 = my_piecewise3(t24, 0, t20*t25) + my_piecewise3(1, 0, t20*t23);
  const double t27 = lda_x_spin_d10(p, t10, t11);
  const double t28 = t4*t8;
  const double t29 = t27*t28;
  const double t30 = 0.8e1*t12;
  const double t31 = pbe_f_d1(p, t3);
  const double t32 = t2*t31;
  const double t33 = t32/rho_0_;
  const double t34 = (0.1e1 / 0.6e1)*t1;
  const double t35 = my_piecewise3(1, 0, -t34*(t29 + t30*t33));
  const double t36 = lda_x_spin_d10(p, t10, t14);
  const double t37 = t28*t36;
  const double t38 = 0.8e1*t15;
  const double t39 = my_piecewise3(t13, 0, -t34*(t33*t38 + t37));
  const double t40 = lda_x_spin_d10(p, t22, t11);
  const double t41 = t20*t8;
  const double t42 = t40*t41;
  const double t43 = 0.8e1*t23;
  const double t44 = pbe_f_d1(p, t19);
  const double t45 = t18*t44;
  const double t46 = t45/rho_1_;
  const double t47 = (0.1e1 / 0.6e1)*t17;
  const double t48 = my_piecewise3(1, 0, -t47*(t42 + t43*t46));
  const double t49 = lda_x_spin_d10(p, t22, t14);
  const double t50 = t41*t49;
  const double t51 = 0.8e1*t25;
  const double t52 = my_piecewise3(t24, 0, -t47*(t46*t51 + t50));
  const double t53 = t1*t12;
  const double t54 = (0.1e1 / (t2));
  const double t55 = t31*t54;
  const double t56 = (0.1e1 / 0.2e1)*t55;
  const double t57 = t1*t15;
  const double t58 = my_piecewise3(t13, 0, t56*t57) + my_piecewise3(1, 0, t53*t56);
  const double t59 = t17*t23;
  const double t60 = (0.1e1 / (t18));
  const double t61 = t44*t60;
  const double t62 = (0.1e1 / 0.2e1)*t61;
  const double t63 = t17*t25;
  const double t64 = my_piecewise3(t24, 0, t62*t63) + my_piecewise3(1, 0, t59*t62);
  const double t65 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t66 = 0.64e2*t65;
  const double t67 = pbe_f_d2(p, t3);
  const double t68 = t12*t67;
  const double t69 = sigma_0_*t68;
  const double t70 = 0.112e3*t33;
  const double t71 = lda_x_spin_d20(p, t10, t11);
  const double t72 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double t73 = t4*t72;
  const double t74 = t5*t73;
  const double t75 = t27*t8;
  const double t76 = 0.16e2*t75;
  const double t77 = t3*t31;
  const double t78 = (0.1e1 / 0.36e2)*t65;
  const double t79 = my_piecewise3(1, 0, t78*(t12*t70 + 0.8e1*t29 + t66*t69 + t71*t74 + t76*t77));
  const double t80 = t15*t67;
  const double t81 = sigma_0_*t80;
  const double t82 = lda_x_spin_d20(p, t10, t14);
  const double t83 = t36*t8;
  const double t84 = 0.16e2*t83;
  const double t85 = my_piecewise3(t13, 0, t78*(t15*t70 + 0.8e1*t37 + t66*t81 + t74*t82 + t77*t84));
  const double t86 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t87 = 0.64e2*t86;
  const double t88 = pbe_f_d2(p, t19);
  const double t89 = t23*t88;
  const double t90 = sigma_2_*t89;
  const double t91 = 0.112e3*t46;
  const double t92 = lda_x_spin_d20(p, t22, t11);
  const double t93 = t20*t72;
  const double t94 = t21*t93;
  const double t95 = t40*t8;
  const double t96 = 0.16e2*t95;
  const double t97 = t19*t44;
  const double t98 = (0.1e1 / 0.36e2)*t86;
  const double t99 = my_piecewise3(1, 0, t98*(t23*t91 + 0.8e1*t42 + t87*t90 + t92*t94 + t96*t97));
  const double t100 = t25*t88;
  const double t101 = sigma_2_*t100;
  const double t102 = lda_x_spin_d20(p, t22, t14);
  const double t103 = t49*t8;
  const double t104 = 0.16e2*t103;
  const double t105 = my_piecewise3(t24, 0, t98*(t101*t87 + t102*t94 + t104*t97 + t25*t91 + 0.8e1*t50));
  const double t106 = t1*t67;
  const double t107 = t5*t55;
  const double t108 = (0.1e1 / 0.12e2)*t65;
  const double t109 = my_piecewise3(1, 0, -t108*(t106*t30 + t107*t75 + t30*t55));
  const double t110 = my_piecewise3(t13, 0, -t108*(t106*t38 + t107*t83 + t38*t55));
  const double t111 = t17*t88;
  const double t112 = t21*t61;
  const double t113 = (0.1e1 / 0.12e2)*t86;
  const double t114 = my_piecewise3(1, 0, -t113*(t111*t43 + t112*t95 + t43*t61));
  const double t115 = my_piecewise3(t24, 0, -t113*(t103*t112 + t111*t51 + t51*t61));
  const double t116 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t117 = (0.1e1 / (t116));
  const double t118 = (0.1e1 / (sigma_0_));
  const double t119 = (0.1e1 / 0.4e1)*t1*t118*t67 - 0.1e1 / 0.4e1*t117*t31;
  const double t120 = my_piecewise3(t13, 0, t119*t57) + my_piecewise3(1, 0, t119*t53);
  const double t121 = pow(sigma_2_, 0.3e1 / 0.2e1);
  const double t122 = (0.1e1 / (t121));
  const double t123 = (0.1e1 / (sigma_2_));
  const double t124 = -0.1e1 / 0.4e1*t122*t44 + (0.1e1 / 0.4e1)*t123*t17*t88;
  const double t125 = my_piecewise3(t24, 0, t124*t63) + my_piecewise3(1, 0, t124*t59);
  const double t126 = 0.1344e4/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t127 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_));
  const double t128 = 0.3e1/M_PI;
  const double t129 = t127*t128*t4;
  const double t130 = 0.256e3*t116/pow(rho_0_, 0.7e1);
  const double t131 = pbe_f_d3(p, t3);
  const double t132 = t12*t131;
  const double t133 = 0.1120e4*t32/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t134 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t135 = 0.56e2*t134;
  const double t136 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t137 = t136*t73;
  const double t138 = 0.12e2*t71;
  const double t139 = pow(rho_0_, -0.6e1);
  const double t140 = 0.96e2*sigma_0_*t139*t67;
  const double t141 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t142 = 0.264e3*t141*t32;
  const double t143 = pow(rho_0_, -0.5e1);
  const double t144 = t143*t32*t72;
  const double t145 = t131*t15;
  const double t146 = 0.12e2*t82;
  const double t147 = 0.1344e4/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t148 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_));
  const double t149 = t128*t148*t20;
  const double t150 = 0.256e3*t121/pow(rho_1_, 0.7e1);
  const double t151 = pbe_f_d3(p, t19);
  const double t152 = t151*t23;
  const double t153 = 0.1120e4*t45/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t154 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t155 = 0.56e2*t154;
  const double t156 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t157 = t156*t93;
  const double t158 = 0.12e2*t92;
  const double t159 = pow(rho_1_, -0.6e1);
  const double t160 = 0.96e2*sigma_2_*t159*t88;
  const double t161 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t162 = 0.264e3*t161*t45;
  const double t163 = pow(rho_1_, -0.5e1);
  const double t164 = t163*t45*t72;
  const double t165 = t151*t25;
  const double t166 = 0.12e2*t102;
  const double t167 = 0.240e3*t141;
  const double t168 = 0.64e2*t139*t2;
  const double t169 = 0.112e3*t134*t55;
  const double t170 = t143*t67;
  const double t171 = t127*t55*t72;
  const double t172 = 0.24e2*t136*t55;
  const double t173 = 0.240e3*t161;
  const double t174 = 0.64e2*t159*t18;
  const double t175 = 0.112e3*t154*t61;
  const double t176 = t163*t88;
  const double t177 = t148*t61*t72;
  const double t178 = 0.24e2*t156*t61;
  const double t179 = t131*t143*t54;
  const double t180 = t118*t67;
  const double t181 = t136*t180;
  const double t182 = t127*t180;
  const double t183 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t184 = t151*t163*t60;
  const double t185 = t123*t88;
  const double t186 = t156*t185;
  const double t187 = t148*t185;
  const double t188 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t189 = (0.1e1 / 0.8e1)*t117*t127*t131 - 0.3e1 / 0.8e1*t183*t67/(sigma_0_ * sigma_0_) + (0.3e1 / 0.8e1)*t1*t31/pow(sigma_0_, 0.5e1 / 0.2e1);
  const double t190 = (0.1e1 / 0.8e1)*t122*t148*t151 - 0.3e1 / 0.8e1*t188*t88/(sigma_2_ * sigma_2_) + (0.3e1 / 0.8e1)*t17*t44/pow(sigma_2_, 0.5e1 / 0.2e1);

  const double o_zk_0 = (rho_0_*t16 + rho_1_*t26)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(t35 + t39) + t16;
  const double o_vrho_1 = rho_1_*(t48 + t52) + t26;
  const double o_vsigma_0 = rho_0_*t58;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*t64;
  const double o_v2rho2_0 = rho_0_*(t79 + t85) + 0.2e1*t35 + 0.2e1*t39;
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = rho_1_*(t105 + t99) + 0.2e1*t48 + 0.2e1*t52;
  const double o_v2rhosigma_0 = rho_0_*(t109 + t110) + t58;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = 0;
  const double o_v2rhosigma_3 = 0;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = rho_1_*(t114 + t115) + t64;
  const double o_v2sigma2_0 = rho_0_*t120;
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = rho_1_*t125;
  const double o_v3rho3_0 = rho_0_*(my_piecewise3(t13, 0, -0.1e1 / 0.108e3*t126*t81 - 0.1e1 / 0.108e3*t129*lda_x_spin_d30(p, t10, t14) - 0.1e1 / 0.108e3*t130*t145 - 0.1e1 / 0.108e3*t133*t15 - 0.1e1 / 0.108e3*t135*t37 - 0.1e1 / 0.108e3*t137*t146 - 0.1e1 / 0.108e3*t140*t83 - 0.1e1 / 0.108e3*t142*t83 - 0.1e1 / 0.108e3*t144*t146) + my_piecewise3(1, 0, -0.1e1 / 0.108e3*t12*t133 - 0.1e1 / 0.108e3*t126*t69 - 0.1e1 / 0.108e3*t129*lda_x_spin_d30(p, t10, t11) - 0.1e1 / 0.108e3*t130*t132 - 0.1e1 / 0.108e3*t135*t29 - 0.1e1 / 0.108e3*t137*t138 - 0.1e1 / 0.108e3*t138*t144 - 0.1e1 / 0.108e3*t140*t75 - 0.1e1 / 0.108e3*t142*t75)) + 0.3e1*t79 + 0.3e1*t85;
  const double o_v3rho3_1 = 0;
  const double o_v3rho3_2 = 0;
  const double o_v3rho3_3 = rho_1_*(my_piecewise3(t24, 0, -0.1e1 / 0.108e3*t101*t147 - 0.1e1 / 0.108e3*t103*t160 - 0.1e1 / 0.108e3*t103*t162 - 0.1e1 / 0.108e3*t149*lda_x_spin_d30(p, t22, t14) - 0.1e1 / 0.108e3*t150*t165 - 0.1e1 / 0.108e3*t153*t25 - 0.1e1 / 0.108e3*t155*t50 - 0.1e1 / 0.108e3*t157*t166 - 0.1e1 / 0.108e3*t164*t166) + my_piecewise3(1, 0, -0.1e1 / 0.108e3*t147*t90 - 0.1e1 / 0.108e3*t149*lda_x_spin_d30(p, t22, t11) - 0.1e1 / 0.108e3*t150*t152 - 0.1e1 / 0.108e3*t153*t23 - 0.1e1 / 0.108e3*t155*t42 - 0.1e1 / 0.108e3*t157*t158 - 0.1e1 / 0.108e3*t158*t164 - 0.1e1 / 0.108e3*t160*t95 - 0.1e1 / 0.108e3*t162*t95)) + 0.3e1*t105 + 0.3e1*t99;
  const double o_v3rho2sigma_0 = rho_0_*(my_piecewise3(t13, 0, (0.1e1 / 0.72e2)*t145*t168 + (0.1e1 / 0.72e2)*t15*t169 + (0.1e1 / 0.72e2)*t167*t80 + (0.1e1 / 0.72e2)*t170*t84 + (0.1e1 / 0.72e2)*t171*t82 + (0.1e1 / 0.72e2)*t172*t83) + my_piecewise3(1, 0, (0.1e1 / 0.72e2)*t12*t169 + (0.1e1 / 0.72e2)*t132*t168 + (0.1e1 / 0.72e2)*t167*t68 + (0.1e1 / 0.72e2)*t170*t76 + (0.1e1 / 0.72e2)*t171*t71 + (0.1e1 / 0.72e2)*t172*t75)) + 0.2e1*t109 + 0.2e1*t110;
  const double o_v3rho2sigma_1 = 0;
  const double o_v3rho2sigma_2 = 0;
  const double o_v3rho2sigma_3 = 0;
  const double o_v3rho2sigma_4 = 0;
  const double o_v3rho2sigma_5 = 0;
  const double o_v3rho2sigma_6 = 0;
  const double o_v3rho2sigma_7 = 0;
  const double o_v3rho2sigma_8 = rho_1_*(my_piecewise3(t24, 0, (0.1e1 / 0.72e2)*t100*t173 + (0.1e1 / 0.72e2)*t102*t177 + (0.1e1 / 0.72e2)*t103*t178 + (0.1e1 / 0.72e2)*t104*t176 + (0.1e1 / 0.72e2)*t165*t174 + (0.1e1 / 0.72e2)*t175*t25) + my_piecewise3(1, 0, (0.1e1 / 0.72e2)*t152*t174 + (0.1e1 / 0.72e2)*t173*t89 + (0.1e1 / 0.72e2)*t175*t23 + (0.1e1 / 0.72e2)*t176*t96 + (0.1e1 / 0.72e2)*t177*t92 + (0.1e1 / 0.72e2)*t178*t95)) + 0.2e1*t114 + 0.2e1*t115;
  const double o_v3rhosigma2_0 = rho_0_*(my_piecewise3(t13, 0, (0.1e1 / 0.3e1)*t117*t15*t31*t65 + (0.1e1 / 0.24e2)*t117*t183*t31*t36*t6*t7 - 0.1e1 / 0.24e2*t179*t38 - 0.1e1 / 0.24e2*t181*t38 - 0.1e1 / 0.24e2*t182*t83) + my_piecewise3(1, 0, (0.1e1 / 0.3e1)*t117*t12*t31*t65 + (0.1e1 / 0.24e2)*t117*t183*t27*t31*t6*t7 - 0.1e1 / 0.24e2*t179*t30 - 0.1e1 / 0.24e2*t181*t30 - 0.1e1 / 0.24e2*t182*t75)) + t120;
  const double o_v3rhosigma2_1 = 0;
  const double o_v3rhosigma2_2 = 0;
  const double o_v3rhosigma2_3 = 0;
  const double o_v3rhosigma2_4 = 0;
  const double o_v3rhosigma2_5 = 0;
  const double o_v3rhosigma2_6 = 0;
  const double o_v3rhosigma2_7 = 0;
  const double o_v3rhosigma2_8 = 0;
  const double o_v3rhosigma2_9 = 0;
  const double o_v3rhosigma2_10 = 0;
  const double o_v3rhosigma2_11 = rho_1_*(my_piecewise3(t24, 0, -0.1e1 / 0.24e2*t103*t187 + (0.1e1 / 0.24e2)*t122*t188*t44*t49*t6*t7 + (0.1e1 / 0.3e1)*t122*t25*t44*t86 - 0.1e1 / 0.24e2*t184*t51 - 0.1e1 / 0.24e2*t186*t51) + my_piecewise3(1, 0, (0.1e1 / 0.24e2)*t122*t188*t40*t44*t6*t7 + (0.1e1 / 0.3e1)*t122*t23*t44*t86 - 0.1e1 / 0.24e2*t184*t43 - 0.1e1 / 0.24e2*t186*t43 - 0.1e1 / 0.24e2*t187*t95)) + t125;
  const double o_v3sigma3_0 = rho_0_*(my_piecewise3(t13, 0, t15*t189) + my_piecewise3(1, 0, t12*t189));
  const double o_v3sigma3_1 = 0;
  const double o_v3sigma3_2 = 0;
  const double o_v3sigma3_3 = 0;
  const double o_v3sigma3_4 = 0;
  const double o_v3sigma3_5 = 0;
  const double o_v3sigma3_6 = 0;
  const double o_v3sigma3_7 = 0;
  const double o_v3sigma3_8 = 0;
  const double o_v3sigma3_9 = rho_1_*(my_piecewise3(t24, 0, t190*t25) + my_piecewise3(1, 0, t190*t23));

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

  const double t1 = (0.1e1 / (rho_0_ * POW_1_3(rho_0_)));
  const double t2 = sqrt(sigma_0_);
  const double t3 = t1*t2;
  const double t4 = pbe_f(p, t3);
  const double t5 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t6 = POW_1_3(0.6e1);
  const double t7 = (0.1e1 / (M_CBRTPI));
  const double t8 = t6*t7;
  const double t9 = (0.1e1 / 0.2e1)*t8;
  const double t10 = t5*t9;
  const double t11 = z_thr(p, -0.1e1);
  const double t12 = lda_x_spin(p, t10, t11);
  const double t13 = -p->dens_threshold + rho_0_ <= 0;
  const double t14 = z_thr(p, 0.1e1);
  const double t15 = lda_x_spin(p, t10, t14);
  const double t16 = my_piecewise3(t13, 0, t15*t4) + my_piecewise3(1, 0, t12*t4);
  const double t17 = (0.1e1 / (rho_1_ * POW_1_3(rho_1_)));
  const double t18 = sqrt(sigma_2_);
  const double t19 = t17*t18;
  const double t20 = pbe_f(p, t19);
  const double t21 = (0.1e1 / (POW_1_3(rho_1_)));
  const double t22 = t21*t9;
  const double t23 = lda_x_spin(p, t22, t11);
  const double t24 = -p->dens_threshold + rho_1_ <= 0;
  const double t25 = lda_x_spin(p, t22, t14);
  const double t26 = my_piecewise3(t24, 0, t20*t25) + my_piecewise3(1, 0, t20*t23);
  const double t27 = lda_x_spin_d10(p, t10, t11);
  const double t28 = t4*t8;
  const double t29 = t27*t28;
  const double t30 = 0.8e1*t12;
  const double t31 = pbe_f_d1(p, t3);
  const double t32 = t2*t31;
  const double t33 = t32/rho_0_;
  const double t34 = (0.1e1 / 0.6e1)*t1;
  const double t35 = my_piecewise3(1, 0, -t34*(t29 + t30*t33));
  const double t36 = lda_x_spin_d10(p, t10, t14);
  const double t37 = t28*t36;
  const double t38 = 0.8e1*t15;
  const double t39 = my_piecewise3(t13, 0, -t34*(t33*t38 + t37));
  const double t40 = lda_x_spin_d10(p, t22, t11);
  const double t41 = t20*t8;
  const double t42 = t40*t41;
  const double t43 = 0.8e1*t23;
  const double t44 = pbe_f_d1(p, t19);
  const double t45 = t18*t44;
  const double t46 = t45/rho_1_;
  const double t47 = (0.1e1 / 0.6e1)*t17;
  const double t48 = my_piecewise3(1, 0, -t47*(t42 + t43*t46));
  const double t49 = lda_x_spin_d10(p, t22, t14);
  const double t50 = t41*t49;
  const double t51 = 0.8e1*t25;
  const double t52 = my_piecewise3(t24, 0, -t47*(t46*t51 + t50));
  const double t53 = t1*t12;
  const double t54 = (0.1e1 / (t2));
  const double t55 = t31*t54;
  const double t56 = (0.1e1 / 0.2e1)*t55;
  const double t57 = t1*t15;
  const double t58 = my_piecewise3(t13, 0, t56*t57) + my_piecewise3(1, 0, t53*t56);
  const double t59 = t17*t23;
  const double t60 = (0.1e1 / (t18));
  const double t61 = t44*t60;
  const double t62 = (0.1e1 / 0.2e1)*t61;
  const double t63 = t17*t25;
  const double t64 = my_piecewise3(t24, 0, t62*t63) + my_piecewise3(1, 0, t59*t62);
  const double t65 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t66 = 0.64e2*t65;
  const double t67 = pbe_f_d2(p, t3);
  const double t68 = t12*t67;
  const double t69 = sigma_0_*t68;
  const double t70 = 0.112e3*t33;
  const double t71 = lda_x_spin_d20(p, t10, t11);
  const double t72 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double t73 = t4*t72;
  const double t74 = t5*t73;
  const double t75 = t3*t31;
  const double t76 = t27*t8;
  const double t77 = 0.16e2*t76;
  const double t78 = (0.1e1 / 0.36e2)*t65;
  const double t79 = my_piecewise3(1, 0, t78*(t12*t70 + 0.8e1*t29 + t66*t69 + t71*t74 + t75*t77));
  const double t80 = t15*t67;
  const double t81 = sigma_0_*t80;
  const double t82 = lda_x_spin_d20(p, t10, t14);
  const double t83 = t36*t8;
  const double t84 = 0.16e2*t83;
  const double t85 = my_piecewise3(t13, 0, t78*(t15*t70 + 0.8e1*t37 + t66*t81 + t74*t82 + t75*t84));
  const double t86 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t87 = 0.64e2*t86;
  const double t88 = pbe_f_d2(p, t19);
  const double t89 = t23*t88;
  const double t90 = sigma_2_*t89;
  const double t91 = 0.112e3*t46;
  const double t92 = lda_x_spin_d20(p, t22, t11);
  const double t93 = t20*t72;
  const double t94 = t21*t93;
  const double t95 = t19*t44;
  const double t96 = t40*t8;
  const double t97 = 0.16e2*t96;
  const double t98 = (0.1e1 / 0.36e2)*t86;
  const double t99 = my_piecewise3(1, 0, t98*(t23*t91 + 0.8e1*t42 + t87*t90 + t92*t94 + t95*t97));
  const double t100 = t25*t88;
  const double t101 = sigma_2_*t100;
  const double t102 = lda_x_spin_d20(p, t22, t14);
  const double t103 = t49*t8;
  const double t104 = 0.16e2*t103;
  const double t105 = my_piecewise3(t24, 0, t98*(t101*t87 + t102*t94 + t104*t95 + t25*t91 + 0.8e1*t50));
  const double t106 = t1*t67;
  const double t107 = t5*t55;
  const double t108 = (0.1e1 / 0.12e2)*t65;
  const double t109 = my_piecewise3(1, 0, -t108*(t106*t30 + t107*t76 + t30*t55));
  const double t110 = my_piecewise3(t13, 0, -t108*(t106*t38 + t107*t83 + t38*t55));
  const double t111 = t17*t88;
  const double t112 = t21*t61;
  const double t113 = (0.1e1 / 0.12e2)*t86;
  const double t114 = my_piecewise3(1, 0, -t113*(t111*t43 + t112*t96 + t43*t61));
  const double t115 = my_piecewise3(t24, 0, -t113*(t103*t112 + t111*t51 + t51*t61));
  const double t116 = pow(sigma_0_, 0.3e1 / 0.2e1);
  const double t117 = (0.1e1 / (t116));
  const double t118 = t117*t31;
  const double t119 = (0.1e1 / (sigma_0_));
  const double t120 = (0.1e1 / 0.4e1)*t1*t119*t67 - 0.1e1 / 0.4e1*t118;
  const double t121 = my_piecewise3(t13, 0, t120*t57) + my_piecewise3(1, 0, t120*t53);
  const double t122 = pow(sigma_2_, 0.3e1 / 0.2e1);
  const double t123 = (0.1e1 / (t122));
  const double t124 = t123*t44;
  const double t125 = (0.1e1 / (sigma_2_));
  const double t126 = -0.1e1 / 0.4e1*t124 + (0.1e1 / 0.4e1)*t125*t17*t88;
  const double t127 = my_piecewise3(t24, 0, t126*t63) + my_piecewise3(1, 0, t126*t59);
  const double t128 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t129 = 0.1344e4*t128;
  const double t130 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_));
  const double t131 = (0.1e1 / (M_PI));
  const double t132 = 0.3e1*t131;
  const double t133 = t130*t132;
  const double t134 = lda_x_spin_d30(p, t10, t11);
  const double t135 = t134*t4;
  const double t136 = pow(rho_0_, -0.7e1);
  const double t137 = pbe_f_d3(p, t3);
  const double t138 = t116*t137;
  const double t139 = t136*t138;
  const double t140 = 0.256e3*t12;
  const double t141 = 0.1120e4/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t142 = t12*t32;
  const double t143 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t144 = 0.56e2*t143;
  const double t145 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t146 = 0.12e2*t145;
  const double t147 = t71*t73;
  const double t148 = pow(rho_0_, -0.6e1);
  const double t149 = 0.96e2*t148;
  const double t150 = t67*t76;
  const double t151 = sigma_0_*t150;
  const double t152 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t153 = 0.264e3*t152;
  const double t154 = t32*t76;
  const double t155 = pow(rho_0_, -0.5e1);
  const double t156 = 0.12e2*t155;
  const double t157 = t71*t72;
  const double t158 = t157*t32;
  const double t159 = my_piecewise3(1, 0, -0.1e1 / 0.108e3*t129*t69 - 0.1e1 / 0.108e3*t133*t135 - 0.1e1 / 0.108e3*t139*t140 - 0.1e1 / 0.108e3*t141*t142 - 0.1e1 / 0.108e3*t144*t29 - 0.1e1 / 0.108e3*t146*t147 - 0.1e1 / 0.108e3*t149*t151 - 0.1e1 / 0.108e3*t153*t154 - 0.1e1 / 0.108e3*t156*t158);
  const double t160 = lda_x_spin_d30(p, t10, t14);
  const double t161 = t160*t4;
  const double t162 = 0.256e3*t15;
  const double t163 = t15*t32;
  const double t164 = t73*t82;
  const double t165 = t67*t83;
  const double t166 = sigma_0_*t165;
  const double t167 = t32*t83;
  const double t168 = t72*t82;
  const double t169 = t168*t32;
  const double t170 = my_piecewise3(t13, 0, -0.1e1 / 0.108e3*t129*t81 - 0.1e1 / 0.108e3*t133*t161 - 0.1e1 / 0.108e3*t139*t162 - 0.1e1 / 0.108e3*t141*t163 - 0.1e1 / 0.108e3*t144*t37 - 0.1e1 / 0.108e3*t146*t164 - 0.1e1 / 0.108e3*t149*t166 - 0.1e1 / 0.108e3*t153*t167 - 0.1e1 / 0.108e3*t156*t169);
  const double t171 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t172 = 0.1344e4*t171;
  const double t173 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_));
  const double t174 = t132*t173;
  const double t175 = lda_x_spin_d30(p, t22, t11);
  const double t176 = t175*t20;
  const double t177 = pow(rho_1_, -0.7e1);
  const double t178 = pbe_f_d3(p, t19);
  const double t179 = t122*t178;
  const double t180 = t177*t179;
  const double t181 = 0.256e3*t23;
  const double t182 = 0.1120e4/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t183 = t23*t45;
  const double t184 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t185 = 0.56e2*t184;
  const double t186 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t187 = 0.12e2*t186;
  const double t188 = t92*t93;
  const double t189 = pow(rho_1_, -0.6e1);
  const double t190 = 0.96e2*t189;
  const double t191 = t88*t96;
  const double t192 = sigma_2_*t191;
  const double t193 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t194 = 0.264e3*t193;
  const double t195 = t45*t96;
  const double t196 = pow(rho_1_, -0.5e1);
  const double t197 = 0.12e2*t196;
  const double t198 = t72*t92;
  const double t199 = t198*t45;
  const double t200 = my_piecewise3(1, 0, -0.1e1 / 0.108e3*t172*t90 - 0.1e1 / 0.108e3*t174*t176 - 0.1e1 / 0.108e3*t180*t181 - 0.1e1 / 0.108e3*t182*t183 - 0.1e1 / 0.108e3*t185*t42 - 0.1e1 / 0.108e3*t187*t188 - 0.1e1 / 0.108e3*t190*t192 - 0.1e1 / 0.108e3*t194*t195 - 0.1e1 / 0.108e3*t197*t199);
  const double t201 = lda_x_spin_d30(p, t22, t14);
  const double t202 = t20*t201;
  const double t203 = 0.256e3*t25;
  const double t204 = t25*t45;
  const double t205 = t102*t93;
  const double t206 = t103*t88;
  const double t207 = sigma_2_*t206;
  const double t208 = t103*t45;
  const double t209 = t102*t72;
  const double t210 = t209*t45;
  const double t211 = my_piecewise3(t24, 0, -0.1e1 / 0.108e3*t101*t172 - 0.1e1 / 0.108e3*t174*t202 - 0.1e1 / 0.108e3*t180*t203 - 0.1e1 / 0.108e3*t182*t204 - 0.1e1 / 0.108e3*t185*t50 - 0.1e1 / 0.108e3*t187*t205 - 0.1e1 / 0.108e3*t190*t207 - 0.1e1 / 0.108e3*t194*t208 - 0.1e1 / 0.108e3*t197*t210);
  const double t212 = 0.240e3*t152;
  const double t213 = 0.64e2*t12;
  const double t214 = t137*t2;
  const double t215 = t148*t214;
  const double t216 = 0.112e3*t143;
  const double t217 = t12*t55;
  const double t218 = 0.16e2*t155;
  const double t219 = t130*t55;
  const double t220 = 0.24e2*t145;
  const double t221 = t220*t55;
  const double t222 = my_piecewise3(1, 0, (0.1e1 / 0.72e2)*t150*t218 + (0.1e1 / 0.72e2)*t157*t219 + (0.1e1 / 0.72e2)*t212*t68 + (0.1e1 / 0.72e2)*t213*t215 + (0.1e1 / 0.72e2)*t216*t217 + (0.1e1 / 0.72e2)*t221*t76);
  const double t223 = 0.64e2*t15;
  const double t224 = t15*t55;
  const double t225 = my_piecewise3(t13, 0, (0.1e1 / 0.72e2)*t165*t218 + (0.1e1 / 0.72e2)*t168*t219 + (0.1e1 / 0.72e2)*t212*t80 + (0.1e1 / 0.72e2)*t215*t223 + (0.1e1 / 0.72e2)*t216*t224 + (0.1e1 / 0.72e2)*t221*t83);
  const double t226 = 0.240e3*t193;
  const double t227 = 0.64e2*t23;
  const double t228 = t178*t18;
  const double t229 = t189*t228;
  const double t230 = 0.112e3*t184;
  const double t231 = t23*t61;
  const double t232 = 0.16e2*t196;
  const double t233 = t173*t61;
  const double t234 = 0.24e2*t186;
  const double t235 = t234*t61;
  const double t236 = my_piecewise3(1, 0, (0.1e1 / 0.72e2)*t191*t232 + (0.1e1 / 0.72e2)*t198*t233 + (0.1e1 / 0.72e2)*t226*t89 + (0.1e1 / 0.72e2)*t227*t229 + (0.1e1 / 0.72e2)*t230*t231 + (0.1e1 / 0.72e2)*t235*t96);
  const double t237 = 0.64e2*t25;
  const double t238 = t25*t61;
  const double t239 = my_piecewise3(t24, 0, (0.1e1 / 0.72e2)*t100*t226 + (0.1e1 / 0.72e2)*t103*t235 + (0.1e1 / 0.72e2)*t206*t232 + (0.1e1 / 0.72e2)*t209*t233 + (0.1e1 / 0.72e2)*t229*t237 + (0.1e1 / 0.72e2)*t230*t238);
  const double t240 = t137*t54;
  const double t241 = t155*t240;
  const double t242 = t145*t67;
  const double t243 = t119*t30;
  const double t244 = t119*t130;
  const double t245 = (0.1e1 / (rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));
  const double t246 = my_piecewise3(1, 0, (0.1e1 / 0.3e1)*t117*t12*t31*t65 + (0.1e1 / 0.24e2)*t117*t245*t27*t31*t6*t7 - 0.1e1 / 0.24e2*t150*t244 - 0.1e1 / 0.24e2*t241*t30 - 0.1e1 / 0.24e2*t242*t243);
  const double t247 = t119*t38;
  const double t248 = my_piecewise3(t13, 0, (0.1e1 / 0.3e1)*t117*t15*t31*t65 + (0.1e1 / 0.24e2)*t117*t245*t31*t36*t6*t7 - 0.1e1 / 0.24e2*t165*t244 - 0.1e1 / 0.24e2*t241*t38 - 0.1e1 / 0.24e2*t242*t247);
  const double t249 = t178*t60;
  const double t250 = t196*t249;
  const double t251 = t186*t88;
  const double t252 = t125*t43;
  const double t253 = t125*t173;
  const double t254 = (0.1e1 / (rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)));
  const double t255 = my_piecewise3(1, 0, (0.1e1 / 0.3e1)*t123*t23*t44*t86 + (0.1e1 / 0.24e2)*t123*t254*t40*t44*t6*t7 - 0.1e1 / 0.24e2*t191*t253 - 0.1e1 / 0.24e2*t250*t43 - 0.1e1 / 0.24e2*t251*t252);
  const double t256 = t125*t51;
  const double t257 = my_piecewise3(t24, 0, (0.1e1 / 0.3e1)*t123*t25*t44*t86 + (0.1e1 / 0.24e2)*t123*t254*t44*t49*t6*t7 - 0.1e1 / 0.24e2*t206*t253 - 0.1e1 / 0.24e2*t250*t51 - 0.1e1 / 0.24e2*t251*t256);
  const double t258 = t130*t137;
  const double t259 = (sigma_0_ * sigma_0_);
  const double t260 = (0.1e1 / (t259));
  const double t261 = t1*t31;
  const double t262 = pow(sigma_0_, -0.5e1 / 0.2e1);
  const double t263 = 0.3e1*t262;
  const double t264 = (0.1e1 / 0.8e1)*t117*t258 - 0.3e1 / 0.8e1*t245*t260*t67 + (0.1e1 / 0.8e1)*t261*t263;
  const double t265 = my_piecewise3(t13, 0, t15*t264) + my_piecewise3(1, 0, t12*t264);
  const double t266 = t173*t178;
  const double t267 = (sigma_2_ * sigma_2_);
  const double t268 = (0.1e1 / (t267));
  const double t269 = t17*t44;
  const double t270 = pow(sigma_2_, -0.5e1 / 0.2e1);
  const double t271 = 0.3e1*t270;
  const double t272 = (0.1e1 / 0.8e1)*t123*t266 - 0.3e1 / 0.8e1*t254*t268*t88 + (0.1e1 / 0.8e1)*t269*t271;
  const double t273 = my_piecewise3(t24, 0, t25*t272) + my_piecewise3(1, 0, t23*t272);
  const double t274 = 0.54656e5/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double t275 = 0.144e3*t131;
  const double t276 = t155*t275;
  const double t277 = pbe_f_d4(p, t3);
  const double t278 = 0.2048e4*t259*t277/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double t279 = 0.21504e5*t138/pow(rho_0_, 0.8e1);
  const double t280 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t281 = 0.29120e5*t280;
  const double t282 = 0.3e1*t6/(M_PI * M_CBRTPI);
  const double t283 = t280*t282*t4;
  const double t284 = 0.320e3*t152;
  const double t285 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t286 = 0.96e2*t131;
  const double t287 = t285*t286*t32;
  const double t288 = 0.6912e4*t136;
  const double t289 = t157*t67;
  const double t290 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t291 = 0.192e3*sigma_0_*t290;
  const double t292 = (0.1e1 / (rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t293 = 0.1024e4*t138*t292;
  const double t294 = 0.8960e4*t128;
  const double t295 = 0.720e3*t148;
  const double t296 = t168*t67;
  const double t297 = 0.54656e5/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double t298 = t196*t275;
  const double t299 = pbe_f_d4(p, t19);
  const double t300 = 0.2048e4*t267*t299/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));
  const double t301 = 0.21504e5*t179/pow(rho_1_, 0.8e1);
  const double t302 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t303 = 0.29120e5*t302;
  const double t304 = t20*t282*t302;
  const double t305 = 0.320e3*t193;
  const double t306 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t307 = t286*t306*t45;
  const double t308 = 0.6912e4*t177;
  const double t309 = t198*t88;
  const double t310 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t311 = 0.192e3*sigma_2_*t310;
  const double t312 = (0.1e1 / (rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)));
  const double t313 = 0.1024e4*t179*t312;
  const double t314 = 0.8960e4*t171;
  const double t315 = 0.720e3*t189;
  const double t316 = t209*t88;
  const double t317 = 0.3808e4*t128;
  const double t318 = sigma_0_*t277*t292;
  const double t319 = 0.2112e4*t136*t214;
  const double t320 = 0.456e3*t148;
  const double t321 = 0.12e2*t285;
  const double t322 = t132*t280*t55;
  const double t323 = 0.96e2*t214*t290;
  const double t324 = t284*t55;
  const double t325 = 0.24e2*t155;
  const double t326 = t325*t55;
  const double t327 = 0.3808e4*t171;
  const double t328 = sigma_2_*t299*t312;
  const double t329 = 0.2112e4*t177*t228;
  const double t330 = 0.456e3*t189;
  const double t331 = 0.12e2*t306;
  const double t332 = t132*t302*t61;
  const double t333 = 0.96e2*t228*t310;
  const double t334 = t305*t61;
  const double t335 = 0.24e2*t196;
  const double t336 = t335*t61;
  const double t337 = t277*t290;
  const double t338 = 0.304e3*t148*t240;
  const double t339 = 0.112e3*t119*t152;
  const double t340 = t118*t216;
  const double t341 = t119*t280;
  const double t342 = t240*t285;
  const double t343 = t119*t325;
  const double t344 = t118*t220;
  const double t345 = t118*t130;
  const double t346 = t299*t310;
  const double t347 = 0.304e3*t189*t249;
  const double t348 = 0.112e3*t125*t193;
  const double t349 = t124*t230;
  const double t350 = t125*t302;
  const double t351 = t249*t306;
  const double t352 = t125*t335;
  const double t353 = t124*t234;
  const double t354 = t124*t173;
  const double t355 = t277*t285;
  const double t356 = 0.24e2*t262*t31*t65;
  const double t357 = t117*t137*t280;
  const double t358 = t245*t263*t31;
  const double t359 = t299*t306;
  const double t360 = 0.24e2*t270*t44*t86;
  const double t361 = t123*t178*t302;
  const double t362 = t254*t271*t44;
  const double t363 = -0.3e1 / 0.8e1*t258*t262 + (0.1e1 / 0.16e2)*t260*t277*t280 + (0.15e2 / 0.16e2)*t245*t67/(sigma_0_ * sigma_0_ * sigma_0_) - 0.15e2 / 0.16e2*t261/pow(sigma_0_, 0.7e1 / 0.2e1);
  const double t364 = -0.3e1 / 0.8e1*t266*t270 + (0.1e1 / 0.16e2)*t268*t299*t302 + (0.15e2 / 0.16e2)*t254*t88/(sigma_2_ * sigma_2_ * sigma_2_) - 0.15e2 / 0.16e2*t269/pow(sigma_2_, 0.7e1 / 0.2e1);

  const double o_zk_0 = (rho_0_*t16 + rho_1_*t26)/(rho_0_ + rho_1_);
  const double o_vrho_0 = rho_0_*(t35 + t39) + t16;
  const double o_vrho_1 = rho_1_*(t48 + t52) + t26;
  const double o_vsigma_0 = rho_0_*t58;
  const double o_vsigma_1 = 0;
  const double o_vsigma_2 = rho_1_*t64;
  const double o_v2rho2_0 = rho_0_*(t79 + t85) + 0.2e1*t35 + 0.2e1*t39;
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = rho_1_*(t105 + t99) + 0.2e1*t48 + 0.2e1*t52;
  const double o_v2rhosigma_0 = rho_0_*(t109 + t110) + t58;
  const double o_v2rhosigma_1 = 0;
  const double o_v2rhosigma_2 = 0;
  const double o_v2rhosigma_3 = 0;
  const double o_v2rhosigma_4 = 0;
  const double o_v2rhosigma_5 = rho_1_*(t114 + t115) + t64;
  const double o_v2sigma2_0 = rho_0_*t121;
  const double o_v2sigma2_1 = 0;
  const double o_v2sigma2_2 = 0;
  const double o_v2sigma2_3 = 0;
  const double o_v2sigma2_4 = 0;
  const double o_v2sigma2_5 = rho_1_*t127;
  const double o_v3rho3_0 = rho_0_*(t159 + t170) + 0.3e1*t79 + 0.3e1*t85;
  const double o_v3rho3_1 = 0;
  const double o_v3rho3_2 = 0;
  const double o_v3rho3_3 = rho_1_*(t200 + t211) + 0.3e1*t105 + 0.3e1*t99;
  const double o_v3rho2sigma_0 = rho_0_*(t222 + t225) + 0.2e1*t109 + 0.2e1*t110;
  const double o_v3rho2sigma_1 = 0;
  const double o_v3rho2sigma_2 = 0;
  const double o_v3rho2sigma_3 = 0;
  const double o_v3rho2sigma_4 = 0;
  const double o_v3rho2sigma_5 = 0;
  const double o_v3rho2sigma_6 = 0;
  const double o_v3rho2sigma_7 = 0;
  const double o_v3rho2sigma_8 = rho_1_*(t236 + t239) + 0.2e1*t114 + 0.2e1*t115;
  const double o_v3rhosigma2_0 = rho_0_*(t246 + t248) + t121;
  const double o_v3rhosigma2_1 = 0;
  const double o_v3rhosigma2_2 = 0;
  const double o_v3rhosigma2_3 = 0;
  const double o_v3rhosigma2_4 = 0;
  const double o_v3rhosigma2_5 = 0;
  const double o_v3rhosigma2_6 = 0;
  const double o_v3rhosigma2_7 = 0;
  const double o_v3rhosigma2_8 = 0;
  const double o_v3rhosigma2_9 = 0;
  const double o_v3rhosigma2_10 = 0;
  const double o_v3rhosigma2_11 = rho_1_*(t255 + t257) + t127;
  const double o_v3sigma3_0 = rho_0_*t265;
  const double o_v3sigma3_1 = 0;
  const double o_v3sigma3_2 = 0;
  const double o_v3sigma3_3 = 0;
  const double o_v3sigma3_4 = 0;
  const double o_v3sigma3_5 = 0;
  const double o_v3sigma3_6 = 0;
  const double o_v3sigma3_7 = 0;
  const double o_v3sigma3_8 = 0;
  const double o_v3sigma3_9 = rho_1_*t273;
  const double o_v4rho4_0 = rho_0_*(my_piecewise3(t13, 0, (0.1e1 / 0.648e3)*t141*t37 + (0.1e1 / 0.648e3)*t15*t278 + (0.1e1 / 0.648e3)*t15*t279 + (0.1e1 / 0.648e3)*t160*t287 + (0.1e1 / 0.648e3)*t161*t276 + (0.1e1 / 0.648e3)*t163*t281 + (0.1e1 / 0.648e3)*t164*t284 + (0.1e1 / 0.648e3)*t166*t288 + (0.1e1 / 0.648e3)*t167*t294 + (0.1e1 / 0.648e3)*t169*t295 + (0.1e1 / 0.648e3)*t274*t81 + (0.1e1 / 0.648e3)*t283*lda_x_spin_d40(p, t10, t14) + (0.1e1 / 0.648e3)*t291*t296 + (0.1e1 / 0.648e3)*t293*t83) + my_piecewise3(1, 0, (0.1e1 / 0.648e3)*t12*t278 + (0.1e1 / 0.648e3)*t12*t279 + (0.1e1 / 0.648e3)*t134*t287 + (0.1e1 / 0.648e3)*t135*t276 + (0.1e1 / 0.648e3)*t141*t29 + (0.1e1 / 0.648e3)*t142*t281 + (0.1e1 / 0.648e3)*t147*t284 + (0.1e1 / 0.648e3)*t151*t288 + (0.1e1 / 0.648e3)*t154*t294 + (0.1e1 / 0.648e3)*t158*t295 + (0.1e1 / 0.648e3)*t274*t69 + (0.1e1 / 0.648e3)*t283*lda_x_spin_d40(p, t10, t11) + (0.1e1 / 0.648e3)*t289*t291 + (0.1e1 / 0.648e3)*t293*t76)) + 0.4e1*t159 + 0.4e1*t170;
  const double o_v4rho4_1 = 0;
  const double o_v4rho4_2 = 0;
  const double o_v4rho4_3 = 0;
  const double o_v4rho4_4 = rho_1_*(my_piecewise3(t24, 0, (0.1e1 / 0.648e3)*t101*t297 + (0.1e1 / 0.648e3)*t103*t313 + (0.1e1 / 0.648e3)*t182*t50 + (0.1e1 / 0.648e3)*t201*t307 + (0.1e1 / 0.648e3)*t202*t298 + (0.1e1 / 0.648e3)*t204*t303 + (0.1e1 / 0.648e3)*t205*t305 + (0.1e1 / 0.648e3)*t207*t308 + (0.1e1 / 0.648e3)*t208*t314 + (0.1e1 / 0.648e3)*t210*t315 + (0.1e1 / 0.648e3)*t25*t300 + (0.1e1 / 0.648e3)*t25*t301 + (0.1e1 / 0.648e3)*t304*lda_x_spin_d40(p, t22, t14) + (0.1e1 / 0.648e3)*t311*t316) + my_piecewise3(1, 0, (0.1e1 / 0.648e3)*t175*t307 + (0.1e1 / 0.648e3)*t176*t298 + (0.1e1 / 0.648e3)*t182*t42 + (0.1e1 / 0.648e3)*t183*t303 + (0.1e1 / 0.648e3)*t188*t305 + (0.1e1 / 0.648e3)*t192*t308 + (0.1e1 / 0.648e3)*t195*t314 + (0.1e1 / 0.648e3)*t199*t315 + (0.1e1 / 0.648e3)*t23*t300 + (0.1e1 / 0.648e3)*t23*t301 + (0.1e1 / 0.648e3)*t297*t90 + (0.1e1 / 0.648e3)*t304*lda_x_spin_d40(p, t22, t11) + (0.1e1 / 0.648e3)*t309*t311 + (0.1e1 / 0.648e3)*t313*t96)) + 0.4e1*t200 + 0.4e1*t211;
  const double o_v4rho3sigma_0 = rho_0_*(my_piecewise3(t13, 0, -0.1e1 / 0.216e3*t141*t224 - 0.1e1 / 0.216e3*t15*t319 - 0.1e1 / 0.216e3*t160*t322 - 0.1e1 / 0.216e3*t162*t318 - 0.1e1 / 0.216e3*t165*t320 - 0.1e1 / 0.216e3*t168*t326 - 0.1e1 / 0.216e3*t296*t321 - 0.1e1 / 0.216e3*t317*t80 - 0.1e1 / 0.216e3*t323*t83 - 0.1e1 / 0.216e3*t324*t83) + my_piecewise3(1, 0, -0.1e1 / 0.216e3*t12*t319 - 0.1e1 / 0.216e3*t134*t322 - 0.1e1 / 0.216e3*t140*t318 - 0.1e1 / 0.216e3*t141*t217 - 0.1e1 / 0.216e3*t150*t320 - 0.1e1 / 0.216e3*t157*t326 - 0.1e1 / 0.216e3*t289*t321 - 0.1e1 / 0.216e3*t317*t68 - 0.1e1 / 0.216e3*t323*t76 - 0.1e1 / 0.216e3*t324*t76)) + 0.3e1*t222 + 0.3e1*t225;
  const double o_v4rho3sigma_1 = 0;
  const double o_v4rho3sigma_2 = 0;
  const double o_v4rho3sigma_3 = 0;
  const double o_v4rho3sigma_4 = 0;
  const double o_v4rho3sigma_5 = 0;
  const double o_v4rho3sigma_6 = 0;
  const double o_v4rho3sigma_7 = 0;
  const double o_v4rho3sigma_8 = 0;
  const double o_v4rho3sigma_9 = 0;
  const double o_v4rho3sigma_10 = 0;
  const double o_v4rho3sigma_11 = rho_1_*(my_piecewise3(t24, 0, -0.1e1 / 0.216e3*t100*t327 - 0.1e1 / 0.216e3*t103*t333 - 0.1e1 / 0.216e3*t103*t334 - 0.1e1 / 0.216e3*t182*t238 - 0.1e1 / 0.216e3*t201*t332 - 0.1e1 / 0.216e3*t203*t328 - 0.1e1 / 0.216e3*t206*t330 - 0.1e1 / 0.216e3*t209*t336 - 0.1e1 / 0.216e3*t25*t329 - 0.1e1 / 0.216e3*t316*t331) + my_piecewise3(1, 0, -0.1e1 / 0.216e3*t175*t332 - 0.1e1 / 0.216e3*t181*t328 - 0.1e1 / 0.216e3*t182*t231 - 0.1e1 / 0.216e3*t191*t330 - 0.1e1 / 0.216e3*t198*t336 - 0.1e1 / 0.216e3*t23*t329 - 0.1e1 / 0.216e3*t309*t331 - 0.1e1 / 0.216e3*t327*t89 - 0.1e1 / 0.216e3*t333*t96 - 0.1e1 / 0.216e3*t334*t96)) + 0.3e1*t236 + 0.3e1*t239;
  const double o_v4rho2sigma2_0 = rho_0_*(my_piecewise3(t13, 0, (0.1e1 / 0.144e3)*t15*t338 - 0.1e1 / 0.144e3*t15*t340 + (0.1e1 / 0.144e3)*t165*t343 - 0.1e1 / 0.144e3*t168*t345 + (0.1e1 / 0.144e3)*t223*t337 + (0.1e1 / 0.144e3)*t296*t341 + (0.1e1 / 0.144e3)*t339*t80 + (0.1e1 / 0.144e3)*t342*t84 - 0.1e1 / 0.144e3*t344*t83) + my_piecewise3(1, 0, (0.1e1 / 0.144e3)*t12*t338 - 0.1e1 / 0.144e3*t12*t340 + (0.1e1 / 0.144e3)*t150*t343 - 0.1e1 / 0.144e3*t157*t345 + (0.1e1 / 0.144e3)*t213*t337 + (0.1e1 / 0.144e3)*t289*t341 + (0.1e1 / 0.144e3)*t339*t68 + (0.1e1 / 0.144e3)*t342*t77 - 0.1e1 / 0.144e3*t344*t76)) + 0.2e1*t246 + 0.2e1*t248;
  const double o_v4rho2sigma2_1 = 0;
  const double o_v4rho2sigma2_2 = 0;
  const double o_v4rho2sigma2_3 = 0;
  const double o_v4rho2sigma2_4 = 0;
  const double o_v4rho2sigma2_5 = 0;
  const double o_v4rho2sigma2_6 = 0;
  const double o_v4rho2sigma2_7 = 0;
  const double o_v4rho2sigma2_8 = 0;
  const double o_v4rho2sigma2_9 = 0;
  const double o_v4rho2sigma2_10 = 0;
  const double o_v4rho2sigma2_11 = 0;
  const double o_v4rho2sigma2_12 = 0;
  const double o_v4rho2sigma2_13 = 0;
  const double o_v4rho2sigma2_14 = 0;
  const double o_v4rho2sigma2_15 = 0;
  const double o_v4rho2sigma2_16 = 0;
  const double o_v4rho2sigma2_17 = rho_1_*(my_piecewise3(t24, 0, (0.1e1 / 0.144e3)*t100*t348 - 0.1e1 / 0.144e3*t103*t353 + (0.1e1 / 0.144e3)*t104*t351 + (0.1e1 / 0.144e3)*t206*t352 - 0.1e1 / 0.144e3*t209*t354 + (0.1e1 / 0.144e3)*t237*t346 + (0.1e1 / 0.144e3)*t25*t347 - 0.1e1 / 0.144e3*t25*t349 + (0.1e1 / 0.144e3)*t316*t350) + my_piecewise3(1, 0, (0.1e1 / 0.144e3)*t191*t352 - 0.1e1 / 0.144e3*t198*t354 + (0.1e1 / 0.144e3)*t227*t346 + (0.1e1 / 0.144e3)*t23*t347 - 0.1e1 / 0.144e3*t23*t349 + (0.1e1 / 0.144e3)*t309*t350 + (0.1e1 / 0.144e3)*t348*t89 + (0.1e1 / 0.144e3)*t351*t97 - 0.1e1 / 0.144e3*t353*t96)) + 0.2e1*t255 + 0.2e1*t257;
  const double o_v4rhosigma3_0 = rho_0_*(my_piecewise3(t13, 0, (0.1e1 / 0.16e2)*t130*t260*t36*t6*t67*t7 + (0.1e1 / 0.2e1)*t145*t15*t260*t67 - 0.1e1 / 0.48e2*t15*t356 - 0.1e1 / 0.48e2*t247*t355 - 0.1e1 / 0.48e2*t357*t83 - 0.1e1 / 0.48e2*t358*t83) + my_piecewise3(1, 0, (0.1e1 / 0.2e1)*t12*t145*t260*t67 - 0.1e1 / 0.48e2*t12*t356 + (0.1e1 / 0.16e2)*t130*t260*t27*t6*t67*t7 - 0.1e1 / 0.48e2*t243*t355 - 0.1e1 / 0.48e2*t357*t76 - 0.1e1 / 0.48e2*t358*t76)) + t265;
  const double o_v4rhosigma3_1 = 0;
  const double o_v4rhosigma3_2 = 0;
  const double o_v4rhosigma3_3 = 0;
  const double o_v4rhosigma3_4 = 0;
  const double o_v4rhosigma3_5 = 0;
  const double o_v4rhosigma3_6 = 0;
  const double o_v4rhosigma3_7 = 0;
  const double o_v4rhosigma3_8 = 0;
  const double o_v4rhosigma3_9 = 0;
  const double o_v4rhosigma3_10 = 0;
  const double o_v4rhosigma3_11 = 0;
  const double o_v4rhosigma3_12 = 0;
  const double o_v4rhosigma3_13 = 0;
  const double o_v4rhosigma3_14 = 0;
  const double o_v4rhosigma3_15 = 0;
  const double o_v4rhosigma3_16 = 0;
  const double o_v4rhosigma3_17 = 0;
  const double o_v4rhosigma3_18 = 0;
  const double o_v4rhosigma3_19 = rho_1_*(my_piecewise3(t24, 0, -0.1e1 / 0.48e2*t103*t361 - 0.1e1 / 0.48e2*t103*t362 + (0.1e1 / 0.16e2)*t173*t268*t49*t6*t7*t88 + (0.1e1 / 0.2e1)*t186*t25*t268*t88 - 0.1e1 / 0.48e2*t25*t360 - 0.1e1 / 0.48e2*t256*t359) + my_piecewise3(1, 0, (0.1e1 / 0.16e2)*t173*t268*t40*t6*t7*t88 + (0.1e1 / 0.2e1)*t186*t23*t268*t88 - 0.1e1 / 0.48e2*t23*t360 - 0.1e1 / 0.48e2*t252*t359 - 0.1e1 / 0.48e2*t361*t96 - 0.1e1 / 0.48e2*t362*t96)) + t273;
  const double o_v4sigma4_0 = rho_0_*(my_piecewise3(t13, 0, t15*t363) + my_piecewise3(1, 0, t12*t363));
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
  const double o_v4sigma4_14 = rho_1_*(my_piecewise3(t24, 0, t25*t364) + my_piecewise3(1, 0, t23*t364));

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
