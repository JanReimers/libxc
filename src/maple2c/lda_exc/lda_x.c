/*
  Generated from python/lda_exc/lda_x.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];


  const double o_zk_0 = (0.2e1*params->alpha)*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0, 0, lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(rho_0_)), 0));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];

  const double t1 = 0.2e1*params->alpha;
  const double t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t4 = (0.1e1 / 0.2e1)*t3/POW_1_3(rho_0_);
  const double t5 = my_piecewise3(t2, 0, lda_x_spin(p, t4, 0));

  const double o_zk_0 = t1*t5;
  const double o_vrho_0 = t1*(rho_0_*my_piecewise3(t2, 0, -0.1e1 / 0.6e1*t3*lda_x_spin_d10(p, t4, 0)/(rho_0_ * POW_1_3(rho_0_))) + t5);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];

  const double t1 = 0.2e1*params->alpha;
  const double t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t4 = t3/POW_1_3(rho_0_);
  const double t5 = (0.1e1 / 0.2e1)*t4;
  const double t6 = my_piecewise3(t2, 0, lda_x_spin(p, t5, 0));
  const double t7 = lda_x_spin_d10(p, t5, 0);
  const double t8 = my_piecewise3(t2, 0, -0.1e1 / 0.6e1*t3*t7/(rho_0_ * POW_1_3(rho_0_)));

  const double o_zk_0 = t1*t6;
  const double o_vrho_0 = t1*(rho_0_*t8 + t6);
  const double o_v2rho2_0 = t1*(rho_0_*my_piecewise3(t2, 0, (0.1e1 / 0.36e2)*t3*(t4*lda_x_spin_d20(p, t5, 0) + 0.8e1*t7)/(rho_0_ * rho_0_ * POW_1_3(rho_0_))) + 0.2e1*t8);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];

  const double t1 = 0.2e1*params->alpha;
  const double t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t4 = t3/POW_1_3(rho_0_);
  const double t5 = (0.1e1 / 0.2e1)*t4;
  const double t6 = my_piecewise3(t2, 0, lda_x_spin(p, t5, 0));
  const double t7 = lda_x_spin_d10(p, t5, 0);
  const double t8 = t3*t7;
  const double t9 = my_piecewise3(t2, 0, -0.1e1 / 0.6e1*t8/(rho_0_ * POW_1_3(rho_0_)));
  const double t10 = lda_x_spin_d20(p, t5, 0);
  const double t11 = my_piecewise3(t2, 0, (0.1e1 / 0.36e2)*t3*(t10*t4 + 0.8e1*t7)/(rho_0_ * rho_0_ * POW_1_3(rho_0_)));

  const double o_zk_0 = t1*t6;
  const double o_vrho_0 = t1*(rho_0_*t9 + t6);
  const double o_v2rho2_0 = t1*(rho_0_*t11 + 0.2e1*t9);
  const double o_v3rho3_0 = t1*(rho_0_*my_piecewise3(t2, 0, -0.1e1 / 0.36e2*lda_x_spin_d30(p, t5, 0)/(M_PI*(rho_0_ * rho_0_ * rho_0_ * rho_0_)) - 0.14e2 / 0.27e2*t8/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.1e1 / 0.9e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*t10/((M_CBRTPI * M_CBRTPI)*(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)))) + 0.3e1*t11);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];

  const double t1 = 0.2e1*params->alpha;
  const double t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*rho_0_ <= 0;
  const double t3 = POW_1_3(0.6e1);
  const double t4 = t3/M_CBRTPI;
  const double t5 = t4/POW_1_3(rho_0_);
  const double t6 = (0.1e1 / 0.2e1)*t5;
  const double t7 = my_piecewise3(t2, 0, lda_x_spin(p, t6, 0));
  const double t8 = lda_x_spin_d10(p, t6, 0);
  const double t9 = t4*t8;
  const double t10 = my_piecewise3(t2, 0, -0.1e1 / 0.6e1*t9/(rho_0_ * POW_1_3(rho_0_)));
  const double t11 = lda_x_spin_d20(p, t6, 0);
  const double t12 = my_piecewise3(t2, 0, (0.1e1 / 0.36e2)*t4*(t11*t5 + 0.8e1*t8)/(rho_0_ * rho_0_ * POW_1_3(rho_0_)));
  const double t13 = lda_x_spin_d30(p, t6, 0)/M_PI;
  const double t14 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*t11/(M_CBRTPI * M_CBRTPI);
  const double t15 = my_piecewise3(t2, 0, -0.1e1 / 0.36e2*t13/(rho_0_ * rho_0_ * rho_0_ * rho_0_) - 0.14e2 / 0.27e2*t9/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.1e1 / 0.9e1*t14/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));

  const double o_zk_0 = t1*t7;
  const double o_vrho_0 = t1*(rho_0_*t10 + t7);
  const double o_v2rho2_0 = t1*(rho_0_*t12 + 0.2e1*t10);
  const double o_v3rho3_0 = t1*(rho_0_*t15 + 0.3e1*t12);
  const double o_v4rho4_0 = t1*(rho_0_*my_piecewise3(t2, 0, (0.2e1 / 0.9e1)*t13/pow(rho_0_, 0.5e1) + (0.140e3 / 0.81e2)*t9/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) + (0.40e2 / 0.81e2)*t14/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)) + (0.1e1 / 0.216e3)*t3*lda_x_spin_d40(p, t6, 0)/((M_PI * M_CBRTPI)*(rho_0_ * rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)))) + 0.4e1*t15);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += o_v4rho4_0;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];

  const double t1 = rho_0_ + rho_1_;
  const double t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(t1));
  const double t3 = -rho_1_;
  const double t4 = (rho_0_ + t3)/t1;

  const double o_zk_0 = params->alpha*(my_piecewise3(-p->dens_threshold + rho_0_ <= 0, 0, lda_x_spin(p, t2, t4)) + my_piecewise3(-p->dens_threshold - t3 <= 0, 0, lda_x_spin(p, t2, -t4)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = rho_0_ + rho_1_;
  const double t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t4 = (0.1e1 / 0.2e1)*t3/POW_1_3(t2);
  const double t5 = -rho_1_;
  const double t6 = (0.1e1 / (t2));
  const double t7 = t6*(rho_0_ + t5);
  const double t8 = -p->dens_threshold - t5 <= 0;
  const double t9 = -t7;
  const double t10 = my_piecewise3(t1, 0, lda_x_spin(p, t4, t7)) + my_piecewise3(t8, 0, lda_x_spin(p, t4, t9));
  const double t11 = (0.1e1 / 0.6e1)*t3/(t2 * POW_1_3(t2));
  const double t12 = t11*lda_x_spin_d10(p, t4, t7);
  const double t13 = lda_x_spin_d01(p, t4, t7);
  const double t14 = t6*(t7 - 0.1e1);
  const double t15 = -t11*lda_x_spin_d10(p, t4, t9);
  const double t16 = lda_x_spin_d01(p, t4, t9);
  const double t17 = t6*(t7 + 0.1e1);

  const double o_zk_0 = params->alpha*t10;
  const double o_vrho_0 = params->alpha*(t10 + t2*(my_piecewise3(t1, 0, -t12 - t13*t14) + my_piecewise3(t8, 0, t14*t16 + t15)));
  const double o_vrho_1 = params->alpha*(t10 + t2*(my_piecewise3(t1, 0, -t12 - t13*t17) + my_piecewise3(t8, 0, t15 + t16*t17)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = rho_0_ + rho_1_;
  const double t3 = POW_1_3(0.6e1);
  const double t4 = (0.1e1 / (M_CBRTPI));
  const double t5 = t3*t4;
  const double t6 = (0.1e1 / 0.2e1)*t5/POW_1_3(t2);
  const double t7 = -rho_1_;
  const double t8 = rho_0_ + t7;
  const double t9 = (0.1e1 / (t2));
  const double t10 = t8*t9;
  const double t11 = -p->dens_threshold - t7 <= 0;
  const double t12 = -t10;
  const double t13 = my_piecewise3(t1, 0, lda_x_spin(p, t6, t10)) + my_piecewise3(t11, 0, lda_x_spin(p, t6, t12));
  const double t14 = lda_x_spin_d10(p, t6, t10);
  const double t15 = t5/(t2 * POW_1_3(t2));
  const double t16 = (0.1e1 / 0.6e1)*t15;
  const double t17 = t14*t16;
  const double t18 = lda_x_spin_d01(p, t6, t10);
  const double t19 = t10 - 0.1e1;
  const double t20 = t19*t9;
  const double t21 = my_piecewise3(t1, 0, -t17 - t18*t20);
  const double t22 = lda_x_spin_d10(p, t6, t12);
  const double t23 = -t16*t22;
  const double t24 = lda_x_spin_d01(p, t6, t12);
  const double t25 = my_piecewise3(t11, 0, t20*t24 + t23);
  const double t26 = t21 + t25;
  const double t27 = t10 + 0.1e1;
  const double t28 = t27*t9;
  const double t29 = my_piecewise3(t1, 0, -t17 - t18*t28);
  const double t30 = my_piecewise3(t11, 0, t23 + t24*t28);
  const double t31 = t29 + t30;
  const double t32 = (0.1e1 / (t2 * t2 * POW_1_3(t2)));
  const double t33 = (0.2e1 / 0.9e1)*t32*t5;
  const double t34 = t14*t33;
  const double t35 = 0.2e1*t18;
  const double t36 = (0.1e1 / (t2 * t2));
  const double t37 = t19*t36;
  const double t38 = t15*lda_x_spin_d20(p, t6, t10);
  const double t39 = lda_x_spin_d11(p, t6, t10);
  const double t40 = 0.6e1*t20;
  const double t41 = (0.1e1 / 0.36e2)*t15;
  const double t42 = t15*t39;
  const double t43 = lda_x_spin_d02(p, t6, t10);
  const double t44 = (0.1e1 / 0.6e1)*t20;
  const double t45 = t22*t33;
  const double t46 = 0.2e1*t24;
  const double t47 = -t15*lda_x_spin_d20(p, t6, t12);
  const double t48 = lda_x_spin_d11(p, t6, t12);
  const double t49 = -t15*t48;
  const double t50 = lda_x_spin_d02(p, t6, t12);
  const double t51 = t8/(t2 * t2 * t2);
  const double t52 = 0.6e1*t28;
  const double t53 = t42 + t43*t52;
  const double t54 = t34 + t41*(t38 + t39*t52);
  const double t55 = t41*(t47 + t48*t52);
  const double t56 = t49 + t50*t52;
  const double t57 = t27*t36;
  const double t58 = (0.1e1 / 0.6e1)*t28;

  const double o_zk_0 = params->alpha*t13;
  const double o_vrho_0 = params->alpha*(t13 + t2*t26);
  const double o_vrho_1 = params->alpha*(t13 + t2*t31);
  const double o_v2rho2_0 = params->alpha*(t2*(my_piecewise3(t1, 0, t34 + t35*t37 + t41*(t38 + t39*t40) + t44*(t40*t43 + t42)) + my_piecewise3(t11, 0, -t37*t46 - t41*(t40*t48 + t47) + t44*(t40*t50 + t49) + t45)) + 0.2e1*t21 + 0.2e1*t25);
  const double o_v2rho2_1 = params->alpha*(t2*(my_piecewise3(t1, 0, t35*t51 + t44*t53 + t54) + my_piecewise3(t11, 0, (0.1e1 / 0.6e1)*t19*t56*t9 + (0.2e1 / 0.9e1)*t22*t3*t32*t4 - t46*t51 - t55)) + t26 + t31);
  const double o_v2rho2_2 = params->alpha*(t2*(my_piecewise3(t1, 0, t35*t57 + t53*t58 + t54) + my_piecewise3(t11, 0, t45 - t46*t57 - t55 + t56*t58)) + 0.2e1*t29 + 0.2e1*t30);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = rho_0_ + rho_1_;
  const double t3 = POW_1_3(0.6e1);
  const double t4 = (0.1e1 / (M_CBRTPI));
  const double t5 = t3*t4;
  const double t6 = (0.1e1 / 0.2e1)*t5/POW_1_3(t2);
  const double t7 = -rho_1_;
  const double t8 = rho_0_ + t7;
  const double t9 = (0.1e1 / (t2));
  const double t10 = t8*t9;
  const double t11 = -p->dens_threshold - t7 <= 0;
  const double t12 = -t10;
  const double t13 = my_piecewise3(t1, 0, lda_x_spin(p, t6, t10)) + my_piecewise3(t11, 0, lda_x_spin(p, t6, t12));
  const double t14 = lda_x_spin_d10(p, t6, t10);
  const double t15 = (0.1e1 / (t2 * POW_1_3(t2)));
  const double t16 = t15*t5;
  const double t17 = (0.1e1 / 0.6e1)*t16;
  const double t18 = t14*t17;
  const double t19 = lda_x_spin_d01(p, t6, t10);
  const double t20 = t10 - 0.1e1;
  const double t21 = t20*t9;
  const double t22 = my_piecewise3(t1, 0, -t18 - t19*t21);
  const double t23 = lda_x_spin_d10(p, t6, t12);
  const double t24 = -t17*t23;
  const double t25 = lda_x_spin_d01(p, t6, t12);
  const double t26 = my_piecewise3(t11, 0, t21*t25 + t24);
  const double t27 = t22 + t26;
  const double t28 = t10 + 0.1e1;
  const double t29 = t28*t9;
  const double t30 = my_piecewise3(t1, 0, -t18 - t19*t29);
  const double t31 = my_piecewise3(t11, 0, t24 + t25*t29);
  const double t32 = t30 + t31;
  const double t33 = (0.1e1 / (t2 * t2 * POW_1_3(t2)));
  const double t34 = t33*t5;
  const double t35 = (0.2e1 / 0.9e1)*t34;
  const double t36 = t14*t35;
  const double t37 = (0.1e1 / (t2 * t2));
  const double t38 = 0.2e1*t37;
  const double t39 = t19*t20;
  const double t40 = lda_x_spin_d20(p, t6, t10);
  const double t41 = t16*t40;
  const double t42 = lda_x_spin_d11(p, t6, t10);
  const double t43 = 0.6e1*t21;
  const double t44 = t41 + t42*t43;
  const double t45 = (0.1e1 / 0.36e2)*t16;
  const double t46 = t16*t42;
  const double t47 = lda_x_spin_d02(p, t6, t10);
  const double t48 = t43*t47 + t46;
  const double t49 = (0.1e1 / 0.6e1)*t21;
  const double t50 = my_piecewise3(t1, 0, t36 + t38*t39 + t44*t45 + t48*t49);
  const double t51 = t23*t35;
  const double t52 = t25*t38;
  const double t53 = lda_x_spin_d20(p, t6, t12);
  const double t54 = -t16*t53;
  const double t55 = lda_x_spin_d11(p, t6, t12);
  const double t56 = t43*t55 + t54;
  const double t57 = -t16*t55;
  const double t58 = lda_x_spin_d02(p, t6, t12);
  const double t59 = t43*t58 + t57;
  const double t60 = my_piecewise3(t11, 0, -t20*t52 - t45*t56 + t49*t59 + t51);
  const double t61 = t50 + t60;
  const double t62 = (0.1e1 / (t2 * t2 * t2));
  const double t63 = 0.2e1*t62;
  const double t64 = t19*t63;
  const double t65 = 0.6e1*t29;
  const double t66 = t46 + t47*t65;
  const double t67 = t41 + t42*t65;
  const double t68 = t36 + t45*t67;
  const double t69 = my_piecewise3(t1, 0, t49*t66 + t64*t8 + t68);
  const double t70 = t25*t63;
  const double t71 = t54 + t55*t65;
  const double t72 = t45*t71;
  const double t73 = t57 + t58*t65;
  const double t74 = my_piecewise3(t11, 0, (0.1e1 / 0.6e1)*t20*t73*t9 + (0.2e1 / 0.9e1)*t23*t3*t33*t4 - t70*t8 - t72);
  const double t75 = t19*t28;
  const double t76 = (0.1e1 / 0.6e1)*t29;
  const double t77 = my_piecewise3(t1, 0, t38*t75 + t66*t76 + t68);
  const double t78 = my_piecewise3(t11, 0, -t28*t52 + t51 - t72 + t73*t76);
  const double t79 = t77 + t78;
  const double t80 = (0.14e2 / 0.27e2)*t5/(t2 * t2 * t2 * POW_1_3(t2));
  const double t81 = t14*t80;
  const double t82 = 0.6e1*t62;
  const double t83 = (0.2e1 / 0.27e2)*t34;
  const double t84 = t20*t37;
  const double t85 = (0.2e1 / 0.3e1)*t84;
  const double t86 = 0.8e1*t34;
  const double t87 = t40*t86;
  const double t88 = t16*lda_x_spin_d30(p, t6, t10);
  const double t89 = lda_x_spin_d21(p, t6, t10);
  const double t90 = t16*t89;
  const double t91 = lda_x_spin_d12(p, t6, t10);
  const double t92 = t43*t91 + t90;
  const double t93 = (0.1e1 / 0.216e3)*t16;
  const double t94 = t42*t86;
  const double t95 = 0.72e2*t47;
  const double t96 = t16*t91;
  const double t97 = lda_x_spin_d03(p, t6, t10);
  const double t98 = (0.1e1 / 0.36e2)*t21;
  const double t99 = t23*t80;
  const double t100 = t53*t86;
  const double t101 = -t16*lda_x_spin_d30(p, t6, t12);
  const double t102 = lda_x_spin_d21(p, t6, t12);
  const double t103 = -t102*t16;
  const double t104 = lda_x_spin_d12(p, t6, t12);
  const double t105 = t103 + t104*t43;
  const double t106 = t55*t86;
  const double t107 = -t104*t16;
  const double t108 = lda_x_spin_d03(p, t6, t12);
  const double t109 = 0.3e1*t10 - 0.1e1;
  const double t110 = t62*t8;
  const double t111 = (0.1e1 / 0.3e1)*t110;
  const double t112 = (0.1e1 / 0.27e2)*t34;
  const double t113 = (0.1e1 / 0.3e1)*t84;
  const double t114 = t65*t91 + t90;
  const double t115 = 0.72e2*t110;
  const double t116 = t16*(t65*t89 + t88) + t87;
  const double t117 = t65*t97 + t96;
  const double t118 = t114*t16 + t94;
  const double t119 = t101 + t102*t65;
  const double t120 = t103 + t104*t65;
  const double t121 = t107 + t108*t65;
  const double t122 = 0.2e1*t69 + 0.2e1*t74;
  const double t123 = 0.6e1*t8/(t2 * t2 * t2 * t2);
  const double t124 = t28*t37;
  const double t125 = t117*t65 + t118 + t124*t95;
  const double t126 = (0.2e1 / 0.3e1)*t110;
  const double t127 = t67*t83 + t81 + t93*(t114*t65 + t116 + 0.72e2*t124*t42);
  const double t128 = -t100 + t119*t15*t3*t4 - t120*t65 + 0.72e2*t28*t37*t55;
  const double t129 = -t106 + t120*t15*t3*t4 - t121*t65 + 0.72e2*t28*t37*t58;
  const double t130 = (0.1e1 / 0.36e2)*t29;
  const double t131 = (0.2e1 / 0.3e1)*t124;

  const double o_zk_0 = params->alpha*t13;
  const double o_vrho_0 = params->alpha*(t13 + t2*t27);
  const double o_vrho_1 = params->alpha*(t13 + t2*t32);
  const double o_v2rho2_0 = params->alpha*(t2*t61 + 0.2e1*t22 + 0.2e1*t26);
  const double o_v2rho2_1 = params->alpha*(t2*(t69 + t74) + t27 + t32);
  const double o_v2rho2_2 = params->alpha*(t2*t79 + 0.2e1*t30 + 0.2e1*t31);
  const double o_v3rho3_0 = params->alpha*(t2*(my_piecewise3(t1, 0, -t39*t82 - t44*t83 - t48*t85 - t81 - t93*(t16*(t43*t89 + t88) + 0.72e2*t42*t84 + t43*t92 + t87) - t98*(t16*t92 + t43*(t43*t97 + t96) + t84*t95 + t94)) + my_piecewise3(t11, 0, (0.1e1 / 0.216e3)*t15*t3*t4*(-t100 - t105*t43 + t15*t3*t4*(t101 + t102*t43) + 0.72e2*t20*t37*t55) + 0.6e1*t20*t25*t62 + (0.2e1 / 0.27e2)*t3*t33*t4*t56 - t59*t85 - t98*(t105*t15*t3*t4 - t106 + 0.72e2*t20*t37*t58 - t43*(t107 + t108*t43)) - t99)) + 0.3e1*t50 + 0.3e1*t60);
  const double o_v3rho3_1 = params->alpha*(t122 + t2*(my_piecewise3(t1, 0, -t109*t64 - t111*t48 - t112*t44 - t112*t67 - t113*t66 - t81 - t93*(t114*t43 + t115*t42 + t116) - t98*(t110*t95 + t117*t43 + t118)) + my_piecewise3(t11, 0, 0.2e1*t109*t25*t62 - t111*t59 - t113*t73 + (0.1e1 / 0.216e3)*t15*t3*t4*(-t100 + t115*t55 + t119*t16 - t120*t43) + (0.1e1 / 0.27e2)*t3*t33*t4*t56 + (0.1e1 / 0.27e2)*t3*t33*t4*t71 - t98*(-t106 + t115*t58 + t120*t16 - t121*t43) - t99)) + t61);
  const double o_v3rho3_2 = params->alpha*(t122 + t2*(my_piecewise3(t1, 0, -t123*t19 - t125*t98 - t126*t66 - t127 - t64) + my_piecewise3(t11, 0, t123*t25 - t126*t73 + t128*t93 - t129*t98 + t70 + t71*t83 - t99)) + t79);
  const double o_v3rho3_3 = params->alpha*(t2*(my_piecewise3(t1, 0, -t125*t130 - t127 - t131*t66 - t75*t82) + my_piecewise3(t11, 0, (0.1e1 / 0.216e3)*t128*t15*t3*t4 - t129*t130 - t131*t73 + 0.6e1*t25*t28*t62 + (0.2e1 / 0.27e2)*t3*t33*t4*t71 - t99)) + 0.3e1*t77 + 0.3e1*t78);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += o_v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += o_v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += o_v3rho3_3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_params *params;

  assert(p->params != NULL);
  params = (lda_x_params *)(p->params);

  const double rho_0_ = rho[0];
  const double rho_1_ = rho[1];

  const double t1 = -p->dens_threshold + rho_0_ <= 0;
  const double t2 = rho_0_ + rho_1_;
  const double t3 = POW_1_3(0.6e1);
  const double t4 = (0.1e1 / (M_CBRTPI));
  const double t5 = t3*t4;
  const double t6 = (0.1e1 / 0.2e1)*t5/POW_1_3(t2);
  const double t7 = -rho_1_;
  const double t8 = rho_0_ + t7;
  const double t9 = (0.1e1 / (t2));
  const double t10 = t8*t9;
  const double t11 = -p->dens_threshold - t7 <= 0;
  const double t12 = -t10;
  const double t13 = my_piecewise3(t1, 0, lda_x_spin(p, t6, t10)) + my_piecewise3(t11, 0, lda_x_spin(p, t6, t12));
  const double t14 = lda_x_spin_d10(p, t6, t10);
  const double t15 = (0.1e1 / (t2 * POW_1_3(t2)));
  const double t16 = t15*t5;
  const double t17 = (0.1e1 / 0.6e1)*t16;
  const double t18 = t14*t17;
  const double t19 = lda_x_spin_d01(p, t6, t10);
  const double t20 = t10 - 0.1e1;
  const double t21 = t20*t9;
  const double t22 = my_piecewise3(t1, 0, -t18 - t19*t21);
  const double t23 = lda_x_spin_d10(p, t6, t12);
  const double t24 = -t17*t23;
  const double t25 = lda_x_spin_d01(p, t6, t12);
  const double t26 = my_piecewise3(t11, 0, t21*t25 + t24);
  const double t27 = t22 + t26;
  const double t28 = t10 + 0.1e1;
  const double t29 = t28*t9;
  const double t30 = my_piecewise3(t1, 0, -t18 - t19*t29);
  const double t31 = my_piecewise3(t11, 0, t24 + t25*t29);
  const double t32 = t30 + t31;
  const double t33 = (0.1e1 / (t2 * t2 * POW_1_3(t2)));
  const double t34 = t33*t5;
  const double t35 = (0.2e1 / 0.9e1)*t34;
  const double t36 = t14*t35;
  const double t37 = (0.1e1 / (t2 * t2));
  const double t38 = 0.2e1*t37;
  const double t39 = t19*t20;
  const double t40 = lda_x_spin_d20(p, t6, t10);
  const double t41 = t16*t40;
  const double t42 = lda_x_spin_d11(p, t6, t10);
  const double t43 = 0.6e1*t21;
  const double t44 = t41 + t42*t43;
  const double t45 = (0.1e1 / 0.36e2)*t16;
  const double t46 = t16*t42;
  const double t47 = lda_x_spin_d02(p, t6, t10);
  const double t48 = t43*t47 + t46;
  const double t49 = (0.1e1 / 0.6e1)*t21;
  const double t50 = my_piecewise3(t1, 0, t36 + t38*t39 + t44*t45 + t48*t49);
  const double t51 = t23*t35;
  const double t52 = t25*t38;
  const double t53 = lda_x_spin_d20(p, t6, t12);
  const double t54 = -t16*t53;
  const double t55 = lda_x_spin_d11(p, t6, t12);
  const double t56 = t43*t55 + t54;
  const double t57 = -t16*t55;
  const double t58 = lda_x_spin_d02(p, t6, t12);
  const double t59 = t43*t58 + t57;
  const double t60 = my_piecewise3(t11, 0, -t20*t52 - t45*t56 + t49*t59 + t51);
  const double t61 = t50 + t60;
  const double t62 = (0.1e1 / (t2 * t2 * t2));
  const double t63 = 0.2e1*t62;
  const double t64 = t19*t63;
  const double t65 = 0.6e1*t29;
  const double t66 = t46 + t47*t65;
  const double t67 = t41 + t42*t65;
  const double t68 = t36 + t45*t67;
  const double t69 = my_piecewise3(t1, 0, t49*t66 + t64*t8 + t68);
  const double t70 = t25*t63;
  const double t71 = t54 + t55*t65;
  const double t72 = t45*t71;
  const double t73 = t57 + t58*t65;
  const double t74 = my_piecewise3(t11, 0, (0.1e1 / 0.6e1)*t20*t73*t9 + (0.2e1 / 0.9e1)*t23*t3*t33*t4 - t70*t8 - t72);
  const double t75 = t19*t28;
  const double t76 = (0.1e1 / 0.6e1)*t29;
  const double t77 = my_piecewise3(t1, 0, t38*t75 + t66*t76 + t68);
  const double t78 = my_piecewise3(t11, 0, -t28*t52 + t51 - t72 + t73*t76);
  const double t79 = t77 + t78;
  const double t80 = t5/(t2 * t2 * t2 * POW_1_3(t2));
  const double t81 = (0.14e2 / 0.27e2)*t80;
  const double t82 = t14*t81;
  const double t83 = 0.6e1*t62;
  const double t84 = (0.2e1 / 0.27e2)*t34;
  const double t85 = t20*t37;
  const double t86 = (0.2e1 / 0.3e1)*t85;
  const double t87 = 0.8e1*t34;
  const double t88 = t40*t87;
  const double t89 = 0.72e2*t85;
  const double t90 = lda_x_spin_d30(p, t6, t10);
  const double t91 = t16*t90;
  const double t92 = lda_x_spin_d21(p, t6, t10);
  const double t93 = t43*t92 + t91;
  const double t94 = t16*t92;
  const double t95 = lda_x_spin_d12(p, t6, t10);
  const double t96 = t43*t95 + t94;
  const double t97 = t16*t93 + t42*t89 + t43*t96 + t88;
  const double t98 = (0.1e1 / 0.216e3)*t16;
  const double t99 = t42*t87;
  const double t100 = 0.72e2*t47;
  const double t101 = t16*t95;
  const double t102 = lda_x_spin_d03(p, t6, t10);
  const double t103 = t101 + t102*t43;
  const double t104 = t100*t85 + t103*t43 + t16*t96 + t99;
  const double t105 = (0.1e1 / 0.36e2)*t21;
  const double t106 = my_piecewise3(t1, 0, -t104*t105 - t39*t83 - t44*t84 - t48*t86 - t82 - t97*t98);
  const double t107 = t23*t81;
  const double t108 = t53*t87;
  const double t109 = lda_x_spin_d30(p, t6, t12);
  const double t110 = -t109*t16;
  const double t111 = lda_x_spin_d21(p, t6, t12);
  const double t112 = t110 + t111*t43;
  const double t113 = -t111*t16;
  const double t114 = lda_x_spin_d12(p, t6, t12);
  const double t115 = t113 + t114*t43;
  const double t116 = t108 - t112*t15*t3*t4 + t115*t43 - 0.72e2*t20*t37*t55;
  const double t117 = t55*t87;
  const double t118 = -t114*t16;
  const double t119 = lda_x_spin_d03(p, t6, t12);
  const double t120 = t118 + t119*t43;
  const double t121 = -t115*t15*t3*t4 + t117 + t120*t43 - 0.72e2*t20*t37*t58;
  const double t122 = my_piecewise3(t11, 0, t105*t121 - t107 - 0.1e1 / 0.216e3*t116*t15*t3*t4 + 0.6e1*t20*t25*t62 + (0.2e1 / 0.27e2)*t3*t33*t4*t56 - t59*t86);
  const double t123 = t106 + t122;
  const double t124 = 0.3e1*t10 - 0.1e1;
  const double t125 = (0.1e1 / 0.3e1)*t62;
  const double t126 = t125*t48;
  const double t127 = (0.1e1 / 0.27e2)*t34;
  const double t128 = (0.1e1 / 0.3e1)*t85;
  const double t129 = t65*t95 + t94;
  const double t130 = t62*t8;
  const double t131 = 0.72e2*t130;
  const double t132 = t65*t92 + t91;
  const double t133 = t132*t16 + t88;
  const double t134 = t129*t43 + t131*t42 + t133;
  const double t135 = t101 + t102*t65;
  const double t136 = t129*t16 + t99;
  const double t137 = t100*t130 + t135*t43 + t136;
  const double t138 = my_piecewise3(t1, 0, -t105*t137 - t124*t64 - t126*t8 - t127*t44 - t127*t67 - t128*t66 - t134*t98 - t82);
  const double t139 = t125*t59;
  const double t140 = t110 + t111*t65;
  const double t141 = t113 + t114*t65;
  const double t142 = -t108 + t131*t55 + t140*t16 - t141*t43;
  const double t143 = t118 + t119*t65;
  const double t144 = -t117 + t131*t58 + t141*t16 - t143*t43;
  const double t145 = my_piecewise3(t11, 0, -t105*t144 - t107 + 0.2e1*t124*t25*t62 - t128*t73 - t139*t8 + (0.1e1 / 0.216e3)*t142*t15*t3*t4 + (0.1e1 / 0.27e2)*t3*t33*t4*t56 + (0.1e1 / 0.27e2)*t3*t33*t4*t71);
  const double t146 = 0.2e1*t69 + 0.2e1*t74;
  const double t147 = (0.1e1 / (t2 * t2 * t2 * t2));
  const double t148 = t147*t8;
  const double t149 = 0.6e1*t148;
  const double t150 = t28*t37;
  const double t151 = t100*t150 + t135*t65 + t136;
  const double t152 = t62*t66;
  const double t153 = (0.2e1 / 0.3e1)*t8;
  const double t154 = 0.72e2*t150;
  const double t155 = t129*t65 + t133 + t154*t42;
  const double t156 = t155*t98 + t67*t84 + t82;
  const double t157 = my_piecewise3(t1, 0, -t105*t151 - t149*t19 - t152*t153 - t156 - t64);
  const double t158 = t62*t73;
  const double t159 = t108 - t140*t15*t3*t4 + t141*t65 - 0.72e2*t28*t37*t55;
  const double t160 = -t159;
  const double t161 = t117 - t141*t15*t3*t4 + t143*t65 - 0.72e2*t28*t37*t58;
  const double t162 = -t161;
  const double t163 = my_piecewise3(t11, 0, -t105*t162 - t107 + t149*t25 - t153*t158 + t160*t98 + t70 + t71*t84);
  const double t164 = (0.1e1 / 0.36e2)*t29;
  const double t165 = (0.2e1 / 0.3e1)*t150;
  const double t166 = my_piecewise3(t1, 0, -t151*t164 - t156 - t165*t66 - t75*t83);
  const double t167 = my_piecewise3(t11, 0, -t107 + (0.1e1 / 0.216e3)*t15*t160*t3*t4 - t162*t164 - t165*t73 + 0.6e1*t25*t28*t62 + (0.2e1 / 0.27e2)*t3*t33*t4*t71);
  const double t168 = t166 + t167;
  const double t169 = (0.1e1 / (t2 * t2 * t2 * t2 * POW_1_3(t2)));
  const double t170 = (0.140e3 / 0.81e2)*t169*t5;
  const double t171 = t14*t170;
  const double t172 = 0.24e2*t147;
  const double t173 = (0.7e1 / 0.27e2)*t80;
  const double t174 = t20*t62;
  const double t175 = 0.3e1*t174;
  const double t176 = (0.1e1 / 0.54e2)*t34;
  const double t177 = (0.1e1 / 0.6e1)*t85;
  const double t178 = 0.112e3*t80;
  const double t179 = t178*t40;
  const double t180 = 0.1296e4*t174;
  const double t181 = 0.16e2*t34;
  const double t182 = 0.144e3*t85;
  const double t183 = t87*t90;
  const double t184 = t16*lda_x_spin_d40(p, t6, t10);
  const double t185 = lda_x_spin_d31(p, t6, t10);
  const double t186 = t16*t185;
  const double t187 = lda_x_spin_d22(p, t6, t10);
  const double t188 = t186 + t187*t43;
  const double t189 = t87*t92;
  const double t190 = t16*t187;
  const double t191 = lda_x_spin_d13(p, t6, t10);
  const double t192 = t190 + t191*t43;
  const double t193 = t16*t188 + t189 + t192*t43 + t89*t95;
  const double t194 = (0.1e1 / 0.1296e4)*t16;
  const double t195 = t178*t42;
  const double t196 = t87*t95;
  const double t197 = t16*t191;
  const double t198 = lda_x_spin_d04(p, t6, t10);
  const double t199 = (0.1e1 / 0.216e3)*t21;
  const double t200 = t170*t23;
  const double t201 = t172*t25;
  const double t202 = t178*t53;
  const double t203 = -t202;
  const double t204 = t109*t87;
  const double t205 = -t16*lda_x_spin_d40(p, t6, t12);
  const double t206 = lda_x_spin_d31(p, t6, t12);
  const double t207 = -t16*t206;
  const double t208 = lda_x_spin_d22(p, t6, t12);
  const double t209 = t207 + t208*t43;
  const double t210 = t111*t87;
  const double t211 = -t16*t208;
  const double t212 = lda_x_spin_d13(p, t6, t12);
  const double t213 = t211 + t212*t43;
  const double t214 = -t114*t89 - t16*t209 + t210 + t213*t43;
  const double t215 = t178*t55;
  const double t216 = -t215;
  const double t217 = t114*t87;
  const double t218 = -t16*t212;
  const double t219 = lda_x_spin_d04(p, t6, t12);
  const double t220 = 0.2e1*t10 - 0.1e1;
  const double t221 = 0.12e2*t147;
  const double t222 = t19*t221;
  const double t223 = (0.1e1 / 0.18e2)*t130;
  const double t224 = 0.432e3*t62;
  const double t225 = t224*t47;
  const double t226 = t190 + t191*t65;
  const double t227 = t186 + t187*t65;
  const double t228 = t16*t227 + t189;
  const double t229 = t131*t95 + t226*t43 + t228;
  const double t230 = t197 + t198*t65;
  const double t231 = t16*t226 + t196;
  const double t232 = (0.2e1 / 0.3e1)*t124;
  const double t233 = (0.1e1 / 0.162e3)*t34;
  const double t234 = t224*t42;
  const double t235 = t16*(t184 + t185*t65) + t183;
  const double t236 = (0.7e1 / 0.81e2)*t80;
  const double t237 = (0.14e2 / 0.81e2)*t80;
  const double t238 = (0.1e1 / 0.81e2)*t34;
  const double t239 = t134*t238 + t171;
  const double t240 = -0.140e3 / 0.81e2*t169*t23*t3*t4;
  const double t241 = t221*t25;
  const double t242 = t142*t238;
  const double t243 = t205 + t206*t65;
  const double t244 = t207 + t208*t65;
  const double t245 = t211 + t212*t65;
  const double t246 = t114*t131 + t16*t244 - t210 - t245*t43;
  const double t247 = t218 + t219*t65;
  const double t248 = 0.24e2*t8/pow(t2, 0.5e1);
  const double t249 = t19*t248;
  const double t250 = (0.1e1 / 0.9e1)*t130;
  const double t251 = (0.1e1 / 0.18e2)*t85;
  const double t252 = t102*t154 + t230*t65 + t231;
  const double t253 = 0.144e3*t130;
  const double t254 = 0.1296e4*t148;
  const double t255 = t154*t95 + t226*t65 + t228;
  const double t256 = t129*t181 + t16*t255 + t195;
  const double t257 = t132*t181 + t16*(t154*t92 + t227*t65 + t235) + t179;
  const double t258 = t248*t25;
  const double t259 = -0.72e2*t114*t28*t37 - t15*t244*t3*t4 + t210 + t245*t65;
  const double t260 = -t259;
  const double t261 = -0.72e2*t111*t28*t37 - t15*t243*t3*t4 + t204 + t244*t65;
  const double t262 = t140*t181 + t203;
  const double t263 = -0.72e2*t119*t28*t37 - t15*t245*t3*t4 + t217 + t247*t65;
  const double t264 = t141*t181 + t216;
  const double t265 = (0.1e1 / 0.6e1)*t130;
  const double t266 = 0.144e3*t150;
  const double t267 = 0.1296e4*t28*t62;
  const double t268 = t135*t266 + t252*t65 + t256 + t267*t47;
  const double t269 = t155*t176 + t171 + t173*t67 + t194*(t129*t266 + t255*t65 + t257 + t267*t42);
  const double t270 = t173*t71;
  const double t271 = t194*(-t141*t266 - t16*t261 + t259*t65 + t262 + t267*t55);
  const double t272 = -t143*t266 - t16*t259 + t263*t65 + t264 + t267*t58;
  const double t273 = 0.3e1*t28;
  const double t274 = (0.1e1 / 0.6e1)*t150;
  const double t275 = (0.1e1 / 0.216e3)*t29;

  const double o_zk_0 = params->alpha*t13;
  const double o_vrho_0 = params->alpha*(t13 + t2*t27);
  const double o_vrho_1 = params->alpha*(t13 + t2*t32);
  const double o_v2rho2_0 = params->alpha*(t2*t61 + 0.2e1*t22 + 0.2e1*t26);
  const double o_v2rho2_1 = params->alpha*(t2*(t69 + t74) + t27 + t32);
  const double o_v2rho2_2 = params->alpha*(t2*t79 + 0.2e1*t30 + 0.2e1*t31);
  const double o_v3rho3_0 = params->alpha*(t123*t2 + 0.3e1*t50 + 0.3e1*t60);
  const double o_v3rho3_1 = params->alpha*(t146 + t2*(t138 + t145) + t61);
  const double o_v3rho3_2 = params->alpha*(t146 + t2*(t157 + t163) + t79);
  const double o_v3rho3_3 = params->alpha*(t168*t2 + 0.3e1*t77 + 0.3e1*t78);
  const double o_v4rho4_0 = params->alpha*(0.4e1*t106 + 0.4e1*t122 + t2*(my_piecewise3(t1, 0, t104*t177 + t171 + t172*t39 + t173*t44 + t175*t48 + t176*t97 + t194*(t16*(t16*(t184 + t185*t43) + t183 + t188*t43 + t89*t92) + t179 + t180*t42 + t181*t93 + t182*t96 + t193*t43) + t199*(t103*t182 + t16*t193 + t180*t47 + t181*t96 + t195 + t43*(t102*t89 + t16*t192 + t196 + t43*(t197 + t198*t43)))) + my_piecewise3(t11, 0, t116*t176 - t121*t177 - t173*t56 + t175*t59 - t194*(t112*t181 - t115*t182 - t16*(-t111*t89 - t16*(t205 + t206*t43) + t204 + t209*t43) + t180*t55 + t203 + t214*t43) + t199*(t115*t181 - t120*t182 - t16*t214 + t180*t58 + t216 + t43*(-t119*t89 - t16*t213 + t217 + t43*(t218 + t219*t43))) - t20*t201 + t200)));
  const double o_v4rho4_1 = params->alpha*(t123 + 0.3e1*t138 + 0.3e1*t145 + t2*(my_piecewise3(t1, 0, t104*t223 + (0.1e1 / 0.9e1)*t137*t85 + t152*t20 + t194*(t124*t234 + t129*t89 + t131*t96 + t132*t87 + t16*(t131*t92 + t227*t43 + t235) + t179 + t229*t43 + t87*t93) + t199*(t103*t131 + t124*t225 + t129*t87 + t135*t89 + t16*t229 + t195 + t43*(t102*t131 + t230*t43 + t231) + t87*t96) + t220*t222 + t232*t48*t62 + t233*t97 + t236*t67 + t237*t44 + t239) + my_piecewise3(t11, 0, (0.1e1 / 0.162e3)*t116*t3*t33*t4 - t121*t223 + (0.2e1 / 0.3e1)*t124*t59*t62 + (0.1e1 / 0.9e1)*t144*t20*t37 - t194*(0.8e1*t112*t3*t33*t4 - t115*t131 + 0.432e3*t124*t55*t62 + 0.8e1*t140*t3*t33*t4 - t141*t89 + t15*t3*t4*(t111*t131 + t16*t243 - t204 - t244*t43) - t202 - t246*t43) + t20*t62*t73 + (0.1e1 / 0.216e3)*t20*t9*(0.8e1*t115*t3*t33*t4 - t120*t131 + 0.432e3*t124*t58*t62 + 0.8e1*t141*t3*t33*t4 - t143*t89 + t15*t246*t3*t4 - t215 - t43*(t119*t131 + t16*t245 - t217 - t247*t43)) - t220*t241 - t236*t71 - t237*t56 - t240 - t242)));
  const double o_v4rho4_2 = params->alpha*(0.2e1*t138 + 0.2e1*t145 + 0.2e1*t157 + 0.2e1*t163 + t2*(my_piecewise3(t1, 0, t126 + t137*t250 + t148*t48 + t151*t251 + t152*t232 + t155*t233 + t194*(t129*t253 + t234 + t254*t42 + t255*t43 + t257) + t199*(t135*t253 + t225 + t252*t43 + t254*t47 + t256) + t236*t44 + t237*t67 + t239 + t249) + my_piecewise3(t11, 0, t139 + t144*t250 + t148*t59 + t158*t232 - t160*t233 + t162*t251 - t194*(-t141*t253 - t16*t261 + t224*t55 + t254*t55 - t260*t43 + t262) + t199*(-t143*t253 + t16*t260 + t224*t58 + t254*t58 + t263*t43 + t264) + t200 - t236*t56 - t237*t71 - t242 - t258)));
  const double o_v4rho4_3 = params->alpha*(0.3e1*t157 + 0.3e1*t163 + t168 + t2*(my_piecewise3(t1, 0, 0.3e1*t148*t66 + t151*t265 + t152 + t199*t268 + t222 + t249 + t269) + my_piecewise3(t11, 0, 0.3e1*t147*t73*t8 + (0.1e1 / 0.54e2)*t159*t3*t33*t4 - t161*t265 + (0.1e1 / 0.216e3)*t20*t272*t9 - t240 - t241 - t258 - t270 - t271 + t62*t73)));
  const double o_v4rho4_4 = params->alpha*(0.4e1*t166 + 0.4e1*t167 + t2*(my_piecewise3(t1, 0, t151*t274 + t152*t273 + t172*t75 + t268*t275 + t269) + my_piecewise3(t11, 0, t158*t273 + t159*t176 - t161*t274 + t200 - t201*t28 - t270 - t271 + t272*t275)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += o_zk_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += o_vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += o_vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += o_v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += o_v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += o_v2rho2_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += o_v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += o_v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += o_v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += o_v3rho3_3;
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
}
#endif
