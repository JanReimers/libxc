/*
  Generated from python/gga_exc/gga_k_llp.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_llp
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

static inline void llp_f(const xc_func_type *p, double x, double *out) {
  gga_k_llp_params *params = (gga_k_llp_params *)(p->params);
  const double t1 = (x * x);
  const double t2 = asinh(x);
  const double t3 = params->beta*x;
  const double t4 = params->gamma*t3;
  const double t5 = (0.1e1 / ((t2*t4 + 1.0)));
  const double t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*t5/M_CBRT3;

  const double f = (0.2e1 / 0.3e1)*params->beta*t1*t6 + 1.0;
  const double df_dx = (0.2e1 / 0.3e1)*t3*t6*(-t4*t5*(t2 + x/sqrt(t1 + 0.1e1)) + 0.2e1);

  out[0] = f;
  out[1] = df_dx;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_llp_params *params;

  assert(p->params != NULL);
  params = (gga_k_llp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double t1 = M_CBRT2;
  const double t3 = -p->zeta_threshold;
  const double t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  double _hc0[2];
  llp_f(p, sqrt(gaa)*t1/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
  z_thr(p, -0.1e1, _hc2);
  const double t2 = (0.3e1 / 0.40e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc0[0]*(POW_1_3(na) * POW_1_3(na))*t1;
  const double t4 = _hc2[0] + 0.1e1;
  const double t6 = _hc1[0] + 0.1e1;

  const double zk = my_piecewise3(1, 0, t2*my_piecewise3(t3 + t4 <= 0, t5, (t4 * POW_1_3(t4) * POW_1_3(t4)))) + my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, t2*my_piecewise3(t3 + t6 <= 0, t5, (t6 * POW_1_3(t6) * POW_1_3(t6))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_llp_params *params;

  assert(p->params != NULL);
  params = (gga_k_llp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double t1 = M_CBRT2;
  const double t2 = sqrt(gaa);
  const double t3 = t2/(na * POW_1_3(na));
  const double t4 = (M_PI * M_CBRTPI);
  const double t5 = (POW_1_3(na) * POW_1_3(na));
  const double t8 = -p->zeta_threshold;
  const double t10 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t12 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double t16 = (0.1e1 / 0.20e2)*t4/POW_1_3(na);
  double _hc0[2];
  llp_f(p, t1*t3, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
  z_thr(p, -0.1e1, _hc2);
  const double t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc0[0]*t1;
  const double t7 = (0.3e1 / 0.40e2)*t4*t5*t6;
  const double t9 = _hc2[0] + 0.1e1;
  const double t11 = my_piecewise3(t8 + t9 <= 0, t10, (t9 * POW_1_3(t9) * POW_1_3(t9)));
  const double t13 = _hc1[0] + 0.1e1;
  const double t14 = my_piecewise3(t13 + t8 <= 0, t10, (t13 * POW_1_3(t13) * POW_1_3(t13)));
  const double t15 = my_piecewise3(t12, 0, t14*t7) + my_piecewise3(1, 0, t11*t7);
  const double t17 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[1];
  const double t18 = 0.2e1*t17*t3;
  const double t19 = (0.3e1 / 0.80e2)*t17*t4/(t2*t5);

  const double zk = t15;
  const double dF_dna = na*(my_piecewise3(t12, 0, t16*(-t14*t18 + t14*t6)) + my_piecewise3(1, 0, t16*(-t11*t18 + t11*t6))) + t15;
  const double dF_dgaa = na*(my_piecewise3(t12, 0, t14*t19) + my_piecewise3(1, 0, t11*t19));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_llp_params *params;

  assert(p->params != NULL);
  params = (gga_k_llp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[2];
  llp_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
  z_thr(p, -0.1e1, _hc2);
  double _hc3[2];
  llp_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  const double t1 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double t2 = _hc0[0]*(POW_1_3(na) * POW_1_3(na))*t1;
  const double t3 = -p->zeta_threshold;
  const double t4 = _hc2[0] + 0.1e1;
  const double t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t6 = my_piecewise3(t3 + t4 <= 0, t5, (t4 * POW_1_3(t4) * POW_1_3(t4)));
  const double t7 = _hc1[0] + 0.1e1;
  const double t8 = my_piecewise3(t3 + t7 <= 0, t5, (t7 * POW_1_3(t7) * POW_1_3(t7)));
  const double t9 = _hc3[0]*(POW_1_3(nb) * POW_1_3(nb))*t1;

  const double zk = (na*(my_piecewise3(1, 0, t2*t6) + my_piecewise3(-p->dens_threshold + na <= 0, 0, t2*t8)) + nb*(my_piecewise3(1, 0, t6*t9) + my_piecewise3(-p->dens_threshold + nb <= 0, 0, t8*t9)))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_k_llp_params *params;

  assert(p->params != NULL);
  params = (gga_k_llp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double t1 = sqrt(gaa);
  const double t2 = t1/(na * POW_1_3(na));
  const double t3 = sqrt(gbb);
  const double t4 = t3/(nb * POW_1_3(nb));
  const double t5 = (POW_1_3(na) * POW_1_3(na));
  const double t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double t7 = (0.3e1 / 0.20e2)*t6;
  const double t9 = -p->zeta_threshold;
  const double t11 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t13 = -p->dens_threshold + na <= 0;
  const double t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double t19 = -p->dens_threshold + nb <= 0;
  const double t21 = (0.1e1 / 0.10e2)*t6;
  const double t22 = t21/POW_1_3(na);
  const double t24 = t21/POW_1_3(nb);
  const double t26 = (0.3e1 / 0.40e2)*t6;
  double _hc0[2];
  llp_f(p, t2, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
  z_thr(p, -0.1e1, _hc2);
  double _hc3[2];
  llp_f(p, t4, _hc3);
  const double t8 = _hc0[0]*t5*t7;
  const double t10 = _hc2[0] + 0.1e1;
  const double t12 = my_piecewise3(t10 + t9 <= 0, t11, (t10 * POW_1_3(t10) * POW_1_3(t10)));
  const double t14 = _hc1[0] + 0.1e1;
  const double t15 = my_piecewise3(t14 + t9 <= 0, t11, (t14 * POW_1_3(t14) * POW_1_3(t14)));
  const double t16 = my_piecewise3(t13, 0, t15*t8) + my_piecewise3(1, 0, t12*t8);
  const double t18 = _hc3[0]*t17*t7;
  const double t20 = my_piecewise3(t19, 0, t15*t18) + my_piecewise3(1, 0, t12*t18);
  const double t23 = 0.2e1*_hc0[1]*t2;
  const double t25 = 0.2e1*_hc3[1]*t4;
  const double t27 = _hc0[1]*t26/(t1*t5);
  const double t28 = _hc3[1]*t26/(t17*t3);

  const double zk = (na*t16 + nb*t20)/(na + nb);
  const double dF_dna = na*(my_piecewise3(t13, 0, t22*(_hc0[0]*t15 - t15*t23)) + my_piecewise3(1, 0, t22*(_hc0[0]*t12 - t12*t23))) + t16;
  const double dF_dnb = nb*(my_piecewise3(t19, 0, t24*(_hc3[0]*t15 - t15*t25)) + my_piecewise3(1, 0, t24*(_hc3[0]*t12 - t12*t25))) + t20;
  const double dF_dgaa = na*(my_piecewise3(t13, 0, t15*t27) + my_piecewise3(1, 0, t12*t27));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*(my_piecewise3(t19, 0, t15*t28) + my_piecewise3(1, 0, t12*t28));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif
