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

static inline double f_lda_x(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin(p, rs, z));
}

static inline double f_lda_x_d01(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, -lda_x_spin_d01(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d01(p, rs, z));
}

static inline double f_lda_x_d02(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d02(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d02(p, rs, z));
}

static inline double f_lda_x_d03(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, -lda_x_spin_d03(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d03(p, rs, z));
}

static inline double f_lda_x_d04(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d04(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d04(p, rs, z));
}

static inline double f_lda_x_d10(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d10(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d10(p, rs, z));
}

static inline double f_lda_x_d11(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, -lda_x_spin_d11(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d11(p, rs, z));
}

static inline double f_lda_x_d12(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d12(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d12(p, rs, z));
}

static inline double f_lda_x_d13(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, -lda_x_spin_d13(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d13(p, rs, z));
}

static inline double f_lda_x_d20(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d20(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d20(p, rs, z));
}

static inline double f_lda_x_d21(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, -lda_x_spin_d21(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d21(p, rs, z));
}

static inline double f_lda_x_d22(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d22(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d22(p, rs, z));
}

static inline double f_lda_x_d30(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d30(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d30(p, rs, z));
}

static inline double f_lda_x_d31(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, -lda_x_spin_d31(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d31(p, rs, z));
}

static inline double f_lda_x_d40(const xc_func_type *p, double rs, double z) {
  lda_x_params *params = (lda_x_params *)(p->params);
  return params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(0.1e1 - z)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d40(p, rs, -z)) + params->alpha*my_piecewise3((0.3e1 / 0.8e1)*(z + 0.1e1)/(M_PI*(rs * rs * rs)) <= p->dens_threshold, 0, lda_x_spin_d40(p, rs, z));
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


  const double o_zk_0 = f_lda_x(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(rho_0_)), 0.1e1);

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

  const double t1 = POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(rho_0_));
  const double t2 = (0.1e1 / 0.2e1)*t1;
  const double t3 = f_lda_x(p, t2, 0.1e1);

  const double o_zk_0 = t3;
  const double o_vrho_0 = -0.1e1 / 0.6e1*t1*f_lda_x_d10(p, t2, 0.1e1) + t3;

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

  const double t1 = POW_1_3(0.12e2);
  const double t2 = (0.1e1 / (M_CBRTPI));
  const double t3 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t4 = t2*t3;
  const double t5 = (0.1e1 / 0.2e1)*t1*t4;
  const double t6 = f_lda_x(p, t5, 0.1e1);
  const double t7 = t1*f_lda_x_d10(p, t5, 0.1e1);

  const double o_zk_0 = t6;
  const double o_vrho_0 = -0.1e1 / 0.6e1*t4*t7 + t6;
  const double o_v2rho2_0 = (0.1e1 / 0.18e2)*t2*(POW_1_3(0.18e2)*t2*t3*f_lda_x_d20(p, t5, 0.1e1) - 0.2e1*t7)/(rho_0_ * POW_1_3(rho_0_));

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

  const double t1 = POW_1_3(0.12e2);
  const double t2 = (0.1e1 / (M_CBRTPI));
  const double t3 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t4 = t2*t3;
  const double t5 = (0.1e1 / 0.2e1)*t1*t4;
  const double t6 = f_lda_x(p, t5, 0.1e1);
  const double t7 = f_lda_x_d10(p, t5, 0.1e1);
  const double t8 = t1*t7;
  const double t9 = POW_1_3(0.18e2);
  const double t10 = f_lda_x_d20(p, t5, 0.1e1);

  const double o_zk_0 = t6;
  const double o_vrho_0 = -0.1e1 / 0.6e1*t4*t8 + t6;
  const double o_v2rho2_0 = (0.1e1 / 0.18e2)*t2*(t10*t2*t3*t9 - 0.2e1*t8)/(rho_0_ * POW_1_3(rho_0_));
  const double o_v3rho3_0 = -0.1e1 / 0.18e2*f_lda_x_d30(p, t5, 0.1e1)/(M_PI*(rho_0_ * rho_0_ * rho_0_)) + (0.4e1 / 0.27e2)*t1*t2*t7/(rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.1e1 / 0.18e2*t10*t9/((M_CBRTPI * M_CBRTPI)*(rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)));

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

  const double t1 = POW_1_3(0.12e2);
  const double t2 = (0.1e1 / (M_CBRTPI));
  const double t3 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t4 = t2*t3;
  const double t5 = (0.1e1 / 0.2e1)*t1*t4;
  const double t6 = f_lda_x(p, t5, 0.1e1);
  const double t7 = f_lda_x_d10(p, t5, 0.1e1);
  const double t8 = t1*t7;
  const double t9 = POW_1_3(0.18e2);
  const double t10 = f_lda_x_d20(p, t5, 0.1e1);
  const double t11 = f_lda_x_d30(p, t5, 0.1e1)/M_PI;
  const double t12 = t10*t9/(M_CBRTPI * M_CBRTPI);

  const double o_zk_0 = t6;
  const double o_vrho_0 = -0.1e1 / 0.6e1*t4*t8 + t6;
  const double o_v2rho2_0 = (0.1e1 / 0.18e2)*t2*(t10*t2*t3*t9 - 0.2e1*t8)/(rho_0_ * POW_1_3(rho_0_));
  const double o_v3rho3_0 = -0.1e1 / 0.18e2*t11/(rho_0_ * rho_0_ * rho_0_) + (0.4e1 / 0.27e2)*t1*t2*t7/(rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.1e1 / 0.18e2*t12/(rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double o_v4rho4_0 = (0.2e1 / 0.9e1)*t11/(rho_0_ * rho_0_ * rho_0_ * rho_0_) - 0.28e2 / 0.81e2*t2*t8/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) + (0.8e1 / 0.81e2)*t12/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)) + (0.1e1 / 0.108e3)*t1*f_lda_x_d40(p, t5, 0.1e1)/((M_PI * M_CBRTPI)*(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)));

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

  const double t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;

  const double o_zk_0 = (rho_0_*f_lda_x(p, t1/POW_1_3(rho_0_), 0.1e1) + rho_1_*f_lda_x(p, t1/POW_1_3(rho_1_), 0.1e1))/(rho_0_ + rho_1_);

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

  const double t1 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t3 = (0.1e1 / 0.2e1)*t2;
  const double t4 = t1*t3;
  const double t5 = f_lda_x(p, t4, 0.1e1);
  const double t6 = (0.1e1 / (POW_1_3(rho_1_)));
  const double t7 = t3*t6;
  const double t8 = f_lda_x(p, t7, 0.1e1);
  const double t9 = (0.1e1 / 0.6e1)*t2;

  const double o_zk_0 = (rho_0_*t5 + rho_1_*t8)/(rho_0_ + rho_1_);
  const double o_vrho_0 = -t1*t9*f_lda_x_d10(p, t4, 0.1e1) + t5;
  const double o_vrho_1 = -t6*t9*f_lda_x_d10(p, t7, 0.1e1) + t8;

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

  const double t1 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t2 = POW_1_3(0.6e1);
  const double t3 = (0.1e1 / (M_CBRTPI));
  const double t4 = t2*t3;
  const double t5 = (0.1e1 / 0.2e1)*t4;
  const double t6 = t1*t5;
  const double t7 = f_lda_x(p, t6, 0.1e1);
  const double t8 = (0.1e1 / (POW_1_3(rho_1_)));
  const double t9 = t5*t8;
  const double t10 = f_lda_x(p, t9, 0.1e1);
  const double t11 = f_lda_x_d10(p, t6, 0.1e1);
  const double t12 = f_lda_x_d10(p, t9, 0.1e1);
  const double t13 = (0.1e1 / 0.36e2)*t4;

  const double o_zk_0 = (rho_0_*t7 + rho_1_*t10)/(rho_0_ + rho_1_);
  const double o_vrho_0 = -0.1e1 / 0.6e1*t1*t11*t4 + t7;
  const double o_vrho_1 = t10 - 0.1e1 / 0.6e1*t12*t4*t8;
  const double o_v2rho2_0 = t13*(t1*t2*t3*f_lda_x_d20(p, t6, 0.1e1) - 0.4e1*t11)/(rho_0_ * POW_1_3(rho_0_));
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = t13*(-0.4e1*t12 + t2*t3*t8*f_lda_x_d20(p, t9, 0.1e1))/(rho_1_ * POW_1_3(rho_1_));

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

  const double t1 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t2 = POW_1_3(0.6e1);
  const double t3 = (0.1e1 / (M_CBRTPI));
  const double t4 = t2*t3;
  const double t5 = (0.1e1 / 0.2e1)*t4;
  const double t6 = t1*t5;
  const double t7 = f_lda_x(p, t6, 0.1e1);
  const double t8 = (0.1e1 / (POW_1_3(rho_1_)));
  const double t9 = t5*t8;
  const double t10 = f_lda_x(p, t9, 0.1e1);
  const double t11 = f_lda_x_d10(p, t6, 0.1e1);
  const double t12 = f_lda_x_d10(p, t9, 0.1e1);
  const double t13 = f_lda_x_d20(p, t6, 0.1e1);
  const double t14 = (0.1e1 / 0.36e2)*t4;
  const double t15 = f_lda_x_d20(p, t9, 0.1e1);
  const double t16 = 0.3e1/M_PI;
  const double t17 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double o_zk_0 = (rho_0_*t7 + rho_1_*t10)/(rho_0_ + rho_1_);
  const double o_vrho_0 = -0.1e1 / 0.6e1*t1*t11*t4 + t7;
  const double o_vrho_1 = t10 - 0.1e1 / 0.6e1*t12*t4*t8;
  const double o_v2rho2_0 = t14*(t1*t13*t2*t3 - 0.4e1*t11)/(rho_0_ * POW_1_3(rho_0_));
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = t14*(-0.4e1*t12 + t15*t2*t3*t8)/(rho_1_ * POW_1_3(rho_1_));
  const double o_v3rho3_0 = -0.1e1 / 0.108e3*t16*f_lda_x_d30(p, t6, 0.1e1)/(rho_0_ * rho_0_ * rho_0_) + (0.4e1 / 0.27e2)*t11*t2*t3/(rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.1e1 / 0.108e3*t13*t17/(rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double o_v3rho3_1 = 0;
  const double o_v3rho3_2 = 0;
  const double o_v3rho3_3 = -0.1e1 / 0.108e3*t16*f_lda_x_d30(p, t9, 0.1e1)/(rho_1_ * rho_1_ * rho_1_) + (0.4e1 / 0.27e2)*t12*t2*t3/(rho_1_ * rho_1_ * POW_1_3(rho_1_)) - 0.1e1 / 0.108e3*t15*t17/(rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));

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

  const double t1 = (0.1e1 / (POW_1_3(rho_0_)));
  const double t2 = POW_1_3(0.6e1);
  const double t3 = (0.1e1 / (M_CBRTPI));
  const double t4 = t2*t3;
  const double t5 = (0.1e1 / 0.2e1)*t4;
  const double t6 = t1*t5;
  const double t7 = f_lda_x(p, t6, 0.1e1);
  const double t8 = (0.1e1 / (POW_1_3(rho_1_)));
  const double t9 = t5*t8;
  const double t10 = f_lda_x(p, t9, 0.1e1);
  const double t11 = f_lda_x_d10(p, t6, 0.1e1);
  const double t12 = f_lda_x_d10(p, t9, 0.1e1);
  const double t13 = f_lda_x_d20(p, t6, 0.1e1);
  const double t14 = (0.1e1 / 0.36e2)*t4;
  const double t15 = f_lda_x_d20(p, t9, 0.1e1);
  const double t16 = f_lda_x_d30(p, t6, 0.1e1);
  const double t17 = (0.1e1 / (M_PI));
  const double t18 = 0.3e1*t17;
  const double t19 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double t20 = 0.3e1*t19;
  const double t21 = f_lda_x_d30(p, t9, 0.1e1);
  const double t22 = 0.72e2*t17;
  const double t23 = 0.3e1*t2/(M_PI * M_CBRTPI);
  const double t24 = 0.224e3*t4;
  const double t25 = 0.32e2*t19;

  const double o_zk_0 = (rho_0_*t7 + rho_1_*t10)/(rho_0_ + rho_1_);
  const double o_vrho_0 = -0.1e1 / 0.6e1*t1*t11*t4 + t7;
  const double o_vrho_1 = t10 - 0.1e1 / 0.6e1*t12*t4*t8;
  const double o_v2rho2_0 = t14*(t1*t13*t2*t3 - 0.4e1*t11)/(rho_0_ * POW_1_3(rho_0_));
  const double o_v2rho2_1 = 0;
  const double o_v2rho2_2 = t14*(-0.4e1*t12 + t15*t2*t3*t8)/(rho_1_ * POW_1_3(rho_1_));
  const double o_v3rho3_0 = -0.1e1 / 0.108e3*t16*t18/(rho_0_ * rho_0_ * rho_0_) + (0.4e1 / 0.27e2)*t11*t2*t3/(rho_0_ * rho_0_ * POW_1_3(rho_0_)) - 0.1e1 / 0.108e3*t13*t20/(rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_));
  const double o_v3rho3_1 = 0;
  const double o_v3rho3_2 = 0;
  const double o_v3rho3_3 = -0.1e1 / 0.108e3*t18*t21/(rho_1_ * rho_1_ * rho_1_) + (0.4e1 / 0.27e2)*t12*t2*t3/(rho_1_ * rho_1_ * POW_1_3(rho_1_)) - 0.1e1 / 0.108e3*t15*t20/(rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_));
  const double o_v4rho4_0 = (0.1e1 / 0.648e3)*t16*t22/(rho_0_ * rho_0_ * rho_0_ * rho_0_) - 0.1e1 / 0.648e3*t11*t24/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_)) + (0.1e1 / 0.648e3)*t13*t25/(rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_) * POW_1_3(rho_0_)) + (0.1e1 / 0.648e3)*t23*f_lda_x_d40(p, t6, 0.1e1)/(rho_0_ * rho_0_ * rho_0_ * rho_0_ * POW_1_3(rho_0_));
  const double o_v4rho4_1 = 0;
  const double o_v4rho4_2 = 0;
  const double o_v4rho4_3 = 0;
  const double o_v4rho4_4 = (0.1e1 / 0.648e3)*t21*t22/(rho_1_ * rho_1_ * rho_1_ * rho_1_) - 0.1e1 / 0.648e3*t12*t24/(rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_)) + (0.1e1 / 0.648e3)*t15*t25/(rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_) * POW_1_3(rho_1_)) + (0.1e1 / 0.648e3)*t23*f_lda_x_d40(p, t9, 0.1e1)/(rho_1_ * rho_1_ * rho_1_ * rho_1_ * POW_1_3(rho_1_));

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
