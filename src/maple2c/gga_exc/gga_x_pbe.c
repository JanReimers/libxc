/*
  Generated from python/gga_exc/gga_x_pbe.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_pbe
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

static inline void pbe_f0(const xc_func_type *p, double s, double *out) {
  gga_x_pbe_params *params = (gga_x_pbe_params *)(p->params);
  const double t1 = params->kappa + params->mu*(s * s);

  const double f = -params->kappa*(params->kappa/t1 - 0.1e1) + 0.1e1;
  const double df_ds = 0.2e1*((params->kappa) * (params->kappa))*params->mu*s/(t1 * t1);

  out[0] = f;
  out[1] = df_ds;
}

static inline void pbe_f(const xc_func_type *p, double x, double *out) {
  const double t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[2];
  pbe_f0(p, t1*x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1]*t1;

  out[0] = f;
  out[1] = df_dx;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  double _hc1[3];
  lda_x_spin(p, t1, _hc0[0], _hc1);
  double _hc2[2];
  pbe_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc2);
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
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double t2 = (0.1e1 / 0.2e1)*t1/POW_1_3(na);
  const double t3 = (0.1e1 / (na * POW_1_3(na)));
  const double t4 = M_CBRT2;
  const double t5 = sqrt(gaa);
  const double t6 = t4*t5;
  const double t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double t10 = 0.8e1*t6/na;
  const double t12 = (0.1e1 / 0.6e1)*t3;
  const double t14 = (0.1e1 / 0.2e1)*t3*t4/t5;
  double _hc1[3];
  lda_x_spin(p, t2, _hc0[0], _hc1);
  double _hc2[2];
  pbe_f(p, t3*t6, _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t2, _hc3[0], _hc4);
  const double t8 = my_piecewise3(t7, 0, _hc1[0]*_hc2[0]) + my_piecewise3(1, 0, _hc2[0]*_hc4[0]);
  const double t9 = _hc2[0]*t1;
  const double t11 = _hc2[1]*_hc4[0];
  const double t13 = _hc1[0]*_hc2[1];

  const double zk = t8;
  const double dF_dna = na*(my_piecewise3(t7, 0, -t12*(_hc1[2]*t9 + t10*t13)) + my_piecewise3(1, 0, -t12*(_hc4[2]*t9 + t10*t11))) + t8;
  const double dF_dgaa = na*(my_piecewise3(t7, 0, t13*t14) + my_piecewise3(1, 0, t11*t14));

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
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double t2 = t1/POW_1_3(na);
  const double t3 = t1/POW_1_3(nb);
  double _hc1[3];
  lda_x_spin(p, t2, _hc0[0], _hc1);
  double _hc2[2];
  pbe_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t2, _hc3[0], _hc4);
  double _hc5[3];
  lda_x_spin(p, t3, _hc0[0], _hc5);
  double _hc6[2];
  pbe_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc6);
  double _hc7[3];
  lda_x_spin(p, t3, _hc3[0], _hc7);

  const double zk = (na*(my_piecewise3(1, 0, _hc2[0]*_hc4[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0])) + nb*(my_piecewise3(1, 0, _hc6[0]*_hc7[0]) + my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc5[0]*_hc6[0])))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t2 = (0.1e1 / 0.2e1)*t1;
  const double t3 = t2/POW_1_3(na);
  const double t4 = sqrt(gaa);
  const double t5 = (0.1e1 / (na * POW_1_3(na)));
  const double t6 = t2/POW_1_3(nb);
  const double t7 = sqrt(gbb);
  const double t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double t9 = -p->dens_threshold + na <= 0;
  const double t11 = -p->dens_threshold + nb <= 0;
  const double t14 = 0.8e1*t4/na;
  const double t16 = (0.1e1 / 0.6e1)*t5;
  const double t19 = 0.8e1*t7/nb;
  const double t21 = (0.1e1 / 0.6e1)*t8;
  const double t23 = (0.1e1 / 0.2e1)*t5/t4;
  const double t24 = (0.1e1 / 0.2e1)*t8/t7;
  double _hc1[3];
  lda_x_spin(p, t3, _hc0[0], _hc1);
  double _hc2[2];
  pbe_f(p, t4*t5, _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t3, _hc3[0], _hc4);
  double _hc5[3];
  lda_x_spin(p, t6, _hc0[0], _hc5);
  double _hc6[2];
  pbe_f(p, t7*t8, _hc6);
  double _hc7[3];
  lda_x_spin(p, t6, _hc3[0], _hc7);
  const double t10 = my_piecewise3(t9, 0, _hc1[0]*_hc2[0]) + my_piecewise3(1, 0, _hc2[0]*_hc4[0]);
  const double t12 = my_piecewise3(t11, 0, _hc5[0]*_hc6[0]) + my_piecewise3(1, 0, _hc6[0]*_hc7[0]);
  const double t13 = _hc2[0]*t1;
  const double t15 = _hc2[1]*_hc4[0];
  const double t17 = _hc1[0]*_hc2[1];
  const double t18 = _hc6[0]*t1;
  const double t20 = _hc6[1]*_hc7[0];
  const double t22 = _hc5[0]*_hc6[1];

  const double zk = (na*t10 + nb*t12)/(na + nb);
  const double dF_dna = na*(my_piecewise3(t9, 0, -t16*(_hc1[2]*t13 + t14*t17)) + my_piecewise3(1, 0, -t16*(_hc4[2]*t13 + t14*t15))) + t10;
  const double dF_dnb = nb*(my_piecewise3(t11, 0, -t21*(_hc5[2]*t18 + t19*t22)) + my_piecewise3(1, 0, -t21*(_hc7[2]*t18 + t19*t20))) + t12;
  const double dF_dgaa = na*(my_piecewise3(t9, 0, t17*t23) + my_piecewise3(1, 0, t15*t23));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*(my_piecewise3(t11, 0, t22*t24) + my_piecewise3(1, 0, t20*t24));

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
