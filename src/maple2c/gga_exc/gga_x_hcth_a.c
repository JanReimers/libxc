/*
  Generated from python/gga_exc/gga_x_hcth_a.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_hcth_a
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

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void hcth_b88x(const xc_func_type *p, double beta, double x, double *out) {
  gga_x_hcth_a_params *params = (gga_x_hcth_a_params *)(p->params);

  const double _t1 = (x * x);
  const double _t2 = xc_asinh(x);
  const double _t3 = params->gamma*x;
  const double _t4 = _t2*_t3;
  const double _t5 = _t4*beta + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*beta;
  const double _t8 = _t1*_t7;
  const double _t9 = _t1 + 0.1e1;
  const double _t10 = pow(_t9, -0.1e1 / 0.2e1);
  const double _t11 = _t10*x + _t2;
  const double _t12 = _t11*_t3*_t7;
  const double _t13 = _t12 - 0.2e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (beta * beta);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = ((params->gamma) * (params->gamma));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = 0.2e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t10*_t8*params->gamma;
#endif
  const double _t19 = _t4*_t7;
  const double _t20 = _t19 - 0.1e1;

  const double f = _t8;
  out[0] = f;
  const double df_dx = -_t13*_t7*x;
  out[1] = df_dx;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dx2 = _t7*(_t1*(_t11 * _t11)*_t14*_t15*_t17 - 0.4e1*_t12 + _t18*(_t1/_t9 - 0.2e1) + 0.2e1);
  out[2] = d2f_dx2;
#endif
  const double df_dbeta = -_t1*_t20*_t6;
  out[3] = df_dbeta;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dbeta_dx = _t6*x*(0.2e1*_t1*_t11*_t14*_t15*_t16*_t2 - _t13 - _t18 - 0.3e1*_t19);
  out[4] = d2f_dbeta_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dbeta2 = _t17*_t2*_t20*params->gamma*(x * x * x);
  out[5] = d2f_dbeta2;
#endif
}

static inline void hcth_a_f(const xc_func_type *p, double x, double *out) {
  gga_x_hcth_a_params *params = (gga_x_hcth_a_params *)(p->params);

  double _hc0[6];
  hcth_b88x(p, params->beta, x, _hc0);
  const double _t1 = (0.2e1 / 0.3e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/M_CBRT3;

  const double f = -_hc0[0]*_t1*params->c1 - _hc0[3]*_t1*params->c2 + params->c0;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t1*(_hc0[1]*params->c1 + _hc0[4]*params->c2);
  out[1] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  hcth_a_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[2];
  hcth_a_f(p, _t1*_t4, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(na), _hc1[0], _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc2[0]);
  const double _t8 = _hc0[1]*_hc2[0];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc2[2]*_t5 + 0.8e1*_t4*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t1*_t2*_t8/_t3);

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
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[2];
  hcth_a_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[2];
  hcth_a_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  double _hc4[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc0[2];
  hcth_a_f(p, _t1*_t2, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t4/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[2];
  hcth_a_f(p, _t5*_t6, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t4/POW_1_3(nb), _hc1[0], _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc0[1]*_hc2[0];
  const double _t12 = _hc3[1]*_hc4[0];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[2]*_t3 + 0.8e1*_t1*_t11/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[0]*_hc4[2]*_t3 + 0.8e1*_t12*_t5/nb));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_t11*_t2/_t1);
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
