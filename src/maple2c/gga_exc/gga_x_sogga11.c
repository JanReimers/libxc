/*
  Generated from python/gga_exc/gga_x_sogga11.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_sogga11
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void sogga11_f0(const xc_func_type *p, double x, double *out) {
  gga_x_sogga11_params *params = (gga_x_sogga11_params *)(p->params);
  const double _t1 = POW_1_3(0.6e1)*params->mu/((M_PI * M_CBRTPI)*params->kappa);
  const double _t2 = _t1*(x * x);
  const double _t3 = _t2 + 0.24e2;
  const double _t4 = (0.1e1 / (_t3));

  const double f = 0.1e1 - 0.24e2*_t4;
  const double df_dx = (0.1e1 / 0.12e2)*_t1*x/((0.1e1 / 0.24e2)*_t2 + 0.1e1 * (0.1e1 / 0.24e2)*_t2 + 0.1e1);
  const double d2f_dx2 = 0.48e2*_t1*(-0.4e1*_t2*_t4 + 0.1e1)/(_t3 * _t3);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void sogga11_f1(const xc_func_type *p, double x, double *out) {
  gga_x_sogga11_params *params = (gga_x_sogga11_params *)(p->params);
  const double _t1 = POW_1_3(0.6e1)*params->mu/((M_PI * M_CBRTPI)*params->kappa);
  const double _t2 = _t1*(x * x);
  const double _t3 = exp(-0.1e1 / 0.24e2*_t2);
  const double _t4 = _t1*_t3;

  const double f = 0.1e1 - _t3;
  const double df_dx = (0.1e1 / 0.12e2)*_t4*x;
  const double d2f_dx2 = (0.1e1 / 0.144e3)*_t4*(0.12e2 - _t2);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void sogga11_f(const xc_func_type *p, double x, double *out) {
  gga_x_sogga11_params *params = (gga_x_sogga11_params *)(p->params);
  double _hc0[3];
  sogga11_f0(p, x, _hc0);
  double _hc1[3];
  sogga11_f1(p, x, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc1[0]) * (_hc1[0]));
  const double _t5 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t6 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t7 = 0.2e1*params->a[2];
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = 0.2e1*params->b[2];
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = 0.3e1*_t1*params->a[3];
  const double _t12 = 0.4e1*_t2*params->a[4];
  const double _t13 = 0.5e1*_t3*params->a[5];
  const double _t14 = 0.3e1*_t4*params->b[3];
  const double _t15 = 0.4e1*_t5*params->b[4];
  const double _t16 = 0.5e1*_t6*params->b[5];
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = ((_hc1[1]) * (_hc1[1]));

  const double f = pow(_hc0[0], 0.5e1)*params->a[5] + _hc0[0]*params->a[1] + pow(_hc1[0], 0.5e1)*params->b[5] + _hc1[0]*params->b[1] + _t1*params->a[2] + _t2*params->a[3] + _t3*params->a[4] + _t4*params->b[2] + _t5*params->b[3] + _t6*params->b[4] + params->a[0] + params->b[0];
  const double df_dx = _hc0[1]*_t11 + _hc0[1]*_t12 + _hc0[1]*_t13 + _hc0[1]*_t8 + _hc0[1]*params->a[1] + _hc1[1]*_t10 + _hc1[1]*_t14 + _hc1[1]*_t15 + _hc1[1]*_t16 + _hc1[1]*params->b[1];
  const double d2f_dx2 = 0.6e1*_hc0[0]*_t17*params->a[3] + _hc0[2]*_t11 + _hc0[2]*_t12 + _hc0[2]*_t13 + _hc0[2]*_t8 + _hc0[2]*params->a[1] + 0.6e1*_hc1[0]*_t18*params->b[3] + _hc1[2]*_t10 + _hc1[2]*_t14 + _hc1[2]*_t15 + _hc1[2]*_t16 + _hc1[2]*params->b[1] + 0.12e2*_t1*_t17*params->a[4] + 0.20e2*_t17*_t2*params->a[5] + _t17*_t7 + 0.12e2*_t18*_t4*params->b[4] + 0.20e2*_t18*_t5*params->b[5] + _t18*_t9;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_x_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[3];
  sogga11_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_x_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[3];
  sogga11_f(p, _t2*_t5, _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc1[0]*_hc2[0]);
  const double _t8 = _hc1[0]*_hc2[1];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t2*(_hc1[3]*_hc2[0]*_t1 + 0.8e1*_t5*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t2*_t3*_t8/_t4);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_x_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t3, _hc0[0], _hc1);
  double _hc2[3];
  sogga11_f(p, _t4*_t7, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);
  const double _t10 = _hc1[3]*_hc2[0]*_t3;
  const double _t11 = _hc2[1]*_t4;
  const double _t12 = _hc1[0]*_t11*_t5/na;
  const double _t13 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t6*(_t10 + 0.8e1*_t12));
  const double _t14 = _hc2[1]/_t4;
  const double _t15 = _hc1[0]*_t7;
  const double _t16 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t14*_t15);
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc2[2];
  const double _t19 = M_CBRT3*_hc1[3]*_t2;
  const double _t20 = 0.4e1*_hc1[0];

  const double zk = _t9;
  const double dF_dna = _t13*na + _t9;
  const double dF_dgaa = _t16*na;
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t17*(0.32e2*_hc1[0]*_t17*_t18*gaa + POW_1_3(0.18e2)*_hc1[5]*_hc2[0]*_t1/(M_CBRTPI * M_CBRTPI) + 0.4e1*_t10 + 0.16e2*_t11*_t19*_t6 + 0.56e2*_t12));
  const double d2F_dna_dgaa = _t16 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t17*(_t1*_t14*_t19 + _t14*_t20*_t5 + _t18*_t20*_t6));
  const double d2F_dgaa2 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t15*(-_hc2[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[2]*_t5*_t6/gaa));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_x_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[3];
  sogga11_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[6];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[3];
  sogga11_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_x_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc1[6];
  lda_x_spin(p, _t2/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[3];
  sogga11_f(p, _t3*_t4, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t2/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[3];
  sogga11_f(p, _t5*_t6, _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc1[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc1[0]*_hc2[1];
  const double _t12 = _hc3[0]*_hc4[1];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t4*(_hc1[3]*_hc2[0]*_t1 + 0.8e1*_t11*_t3/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[3]*_hc4[0]*_t1 + 0.8e1*_t12*_t5/nb));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_t11*_t4/_t3);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t12*_t6/_t5);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_x_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = _t8*_t9;
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[3];
  sogga11_f(p, _t6, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[3];
  sogga11_f(p, _t10, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc1[3]*_t2;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = 0.8e1*_hc1[0];
  const double _t18 = _hc2[1]*_t4/na;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(_t16 + _t17*_t18));
  const double _t20 = _hc3[3]*_t2;
  const double _t21 = _hc4[0]*_t20;
  const double _t22 = 0.8e1*_hc3[0];
  const double _t23 = _hc4[1]*_t8/nb;
  const double _t24 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(_t21 + _t22*_t23));
  const double _t25 = _hc2[1]/_t4;
  const double _t26 = _hc1[0]*_t5;
  const double _t27 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t25*_t26);
  const double _t28 = _hc4[1]/_t8;
  const double _t29 = _hc3[0]*_t9;
  const double _t30 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t28*_t29);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t19*na;
  const double dF_dnb = _t14 + _t24*nb;
  const double dF_dgaa = _t27*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t30*nb;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t31*(0.64e2*_hc1[0]*_hc2[2]*_t31*gaa + 0.112e3*_hc1[0]*_t18 + _hc1[5]*_hc2[0]*_t1*_t32 + 0.16e2*_hc2[1]*_t15*_t6 + 0.8e1*_t16));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t24 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t33*(0.64e2*_hc3[0]*_hc4[2]*_t33*gbb + 0.112e3*_hc3[0]*_t23 + _hc3[5]*_hc4[0]*_t32*_t7 + 0.16e2*_hc4[1]*_t10*_t20 + 0.8e1*_t21));
  const double d2F_dna_dgaa = _t27 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t31*(_hc2[2]*_t17*_t5 + _t1*_t15*_t25 + _t17*_t25));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t30 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t33*(_hc4[2]*_t22*_t9 + _t20*_t28*_t7 + _t22*_t28));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t26*(-_hc2[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[2]*_t5/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t29*(-_hc4[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[2]*_t9/gbb));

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif
