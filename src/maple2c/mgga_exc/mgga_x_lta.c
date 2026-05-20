/*
  Generated from python/mgga_exc/mgga_x_lta.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_lta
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

static inline void lta_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_lta_params *params = (mgga_x_lta_params *)(p->params);
  const double t1 = (0.4e1 / 0.5e1)*params->ltafrac;
  const double t2 = pow((0.5e1 / 0.9e1)*POW_1_3(0.6e1)*t/(M_PI * M_CBRTPI), t1);

  const double f = t2;
  const double df_dt = t1*t2/t;
  const double df_du = 0;
  const double df_dx = 0;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_du;
  out[3] = df_dx;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_lta_params *params;

  assert(p->params != NULL);
  params = (mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  double _hc1[3];
  lda_x_spin(p, t1, _hc0[0], _hc1);
  double _hc2[4];
  lta_f(p, 0, 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t1, _hc3[0], _hc4);

  const double zk = my_piecewise3(1, 0, _hc2[0]*_hc4[0]) + my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_lta_params *params;

  assert(p->params != NULL);
  params = (mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double t2 = (0.1e1 / 0.2e1)*t1/POW_1_3(na);
  const double t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double t4 = t3/(na * POW_1_3(na) * POW_1_3(na));
  const double t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double t8 = (0.1e1 / (na * POW_1_3(na)));
  const double t10 = (0.1e1 / 0.6e1)*t8;
  const double t11 = na*(my_piecewise3(t5, 0, 0) + my_piecewise3(1, 0, 0));
  double _hc1[3];
  lda_x_spin(p, t2, _hc0[0], _hc1);
  double _hc2[4];
  lta_f(p, 0, 0, t4*ta, _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t2, _hc3[0], _hc4);
  const double t6 = my_piecewise3(t5, 0, _hc1[0]*_hc2[0]) + my_piecewise3(1, 0, _hc2[0]*_hc4[0]);
  const double t7 = _hc2[0]*t1;
  const double t9 = 0.10e2*_hc2[1]*t3*t8*ta;
  const double t12 = _hc2[1]*t4;

  const double zk = t6;
  const double dF_dna = na*(my_piecewise3(t5, 0, -t10*(_hc1[0]*t9 + _hc1[2]*t7)) + my_piecewise3(1, 0, -t10*(_hc4[0]*t9 + _hc4[2]*t7))) + t6;
  const double dF_dgaa = t11;
  const double dF_dla = t11;
  const double dF_dta = na*(my_piecewise3(t5, 0, _hc1[0]*t12) + my_piecewise3(1, 0, _hc4[0]*t12));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_lta_params *params;

  assert(p->params != NULL);
  params = (mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double t2 = t1/POW_1_3(na);
  const double t3 = t1/POW_1_3(nb);
  double _hc1[3];
  lda_x_spin(p, t2, _hc0[0], _hc1);
  double _hc2[4];
  lta_f(p, 0, 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t2, _hc3[0], _hc4);
  double _hc5[3];
  lda_x_spin(p, t3, _hc0[0], _hc5);
  double _hc6[4];
  lta_f(p, 0, 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc6);
  double _hc7[3];
  lda_x_spin(p, t3, _hc3[0], _hc7);

  const double zk = (na*(my_piecewise3(1, 0, _hc2[0]*_hc4[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0])) + nb*(my_piecewise3(1, 0, _hc6[0]*_hc7[0]) + my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc5[0]*_hc6[0])))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_lta_params *params;

  assert(p->params != NULL);
  params = (mgga_x_lta_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t2 = (0.1e1 / 0.2e1)*t1;
  const double t3 = t2/POW_1_3(na);
  const double t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double t5 = t2/POW_1_3(nb);
  const double t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double t7 = -p->dens_threshold + na <= 0;
  const double t9 = -p->dens_threshold + nb <= 0;
  const double t11 = (0.1e1 / (na * POW_1_3(na)));
  const double t14 = (0.1e1 / 0.6e1)*t11;
  const double t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double t18 = (0.1e1 / 0.6e1)*t15;
  const double t19 = my_piecewise3(1, 0, 0);
  const double t20 = na*(t19 + my_piecewise3(t7, 0, 0));
  const double t21 = nb*(t19 + my_piecewise3(t9, 0, 0));
  double _hc1[3];
  lda_x_spin(p, t3, _hc0[0], _hc1);
  double _hc2[4];
  lta_f(p, 0, 0, t4*ta, _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t3, _hc3[0], _hc4);
  double _hc5[3];
  lda_x_spin(p, t5, _hc0[0], _hc5);
  double _hc6[4];
  lta_f(p, 0, 0, t6*tb, _hc6);
  double _hc7[3];
  lda_x_spin(p, t5, _hc3[0], _hc7);
  const double t8 = my_piecewise3(t7, 0, _hc1[0]*_hc2[0]) + my_piecewise3(1, 0, _hc2[0]*_hc4[0]);
  const double t10 = my_piecewise3(t9, 0, _hc5[0]*_hc6[0]) + my_piecewise3(1, 0, _hc6[0]*_hc7[0]);
  const double t12 = 0.10e2*_hc2[1]*t11*ta;
  const double t13 = _hc2[0]*t1;
  const double t16 = 0.10e2*_hc6[1]*t15*tb;
  const double t17 = _hc6[0]*t1;
  const double t22 = _hc2[1]*t4;
  const double t23 = _hc6[1]*t6;

  const double zk = (na*t8 + nb*t10)/(na + nb);
  const double dF_dna = na*(my_piecewise3(t7, 0, -t14*(_hc1[0]*t12 + _hc1[2]*t13)) + my_piecewise3(1, 0, -t14*(_hc4[0]*t12 + _hc4[2]*t13))) + t8;
  const double dF_dnb = nb*(my_piecewise3(t9, 0, -t18*(_hc5[0]*t16 + _hc5[2]*t17)) + my_piecewise3(1, 0, -t18*(_hc7[0]*t16 + _hc7[2]*t17))) + t10;
  const double dF_dgaa = t20;
  const double dF_dgab = 0;
  const double dF_dgbb = t21;
  const double dF_dla = t20;
  const double dF_dlb = t21;
  const double dF_dta = na*(my_piecewise3(t7, 0, _hc1[0]*t22) + my_piecewise3(1, 0, _hc4[0]*t22));
  const double dF_dtb = nb*(my_piecewise3(t9, 0, _hc5[0]*t23) + my_piecewise3(1, 0, _hc7[0]*t23));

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
