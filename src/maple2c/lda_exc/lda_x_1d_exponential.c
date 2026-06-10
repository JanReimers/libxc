/*
  Generated from python/lda_exc/lda_x_1d_exponential.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_1d_exponential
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

static inline void x1d_inter(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = xc_E1_scaled(_t1);

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*x*(_t2 - 0.1e1/_t1);
  out[1] = df_dx;
#endif
}

static inline void x1d_R(const xc_func_type *p, double rs, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);

  const double _t1 = (0.1e1 / 0.2e1)*M_PI*params->beta;

  const double f = _t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1/(rs * rs);
  out[1] = df_drs;
#endif
}

static inline void x1d_fs(const xc_func_type *p, double rs, double z, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);

  double _hc0[2];
  x1d_R(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = xc_integrate(func1, NULL, 1e-20, _t2);
  const double _t4 = xc_integrate(func2, NULL, 1e-20, _t2);
  const double _t5 = 0.25/(M_PI*params->beta);

  const double f = -_t5*(_t1*_t3 - _t4/_hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t3*_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t4*_t5/((_hc0[0]) * (_hc0[0]));
  out[2] = df_drs;
#endif
}

static inline void x1d_f(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[3];
  x1d_fs(p, rs, _hc0[0], _hc1);
  double _hc2[2];
  z_thr(p, -z, _hc2);
  double _hc3[3];
  x1d_fs(p, rs, _hc2[0], _hc3);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / 0.4e1)/rs;
  const double _t3 = _t1 <= p->zeta_threshold || _t1*_t2 <= p->dens_threshold;
  const double _t4 = z - 0.1e1;
  const double _t5 = -_t4 <= p->zeta_threshold || -_t2*_t4 <= p->dens_threshold;

  const double f = my_piecewise3(_t3, 0, _hc1[0]) + my_piecewise3(_t5, 0, _hc3[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t3, 0, _hc1[2]) + my_piecewise3(_t5, 0, _hc3[2]);
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  x1d_R(p, (0.1e1 / 0.2e1)/na, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = _hc0[0]*_t1;

  const double zk = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, -0.25*(_t1*xc_integrate(func1, NULL, 1e-20, _t2) - xc_integrate(func2, NULL, 1e-20, _t2)/_hc0[0])/(M_PI*params->beta));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  x1d_R(p, (0.1e1 / 0.2e1)/na, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t1 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_integrate(func2, NULL, 1e-20, _t3);
  const double _t5 = 0.1e1/(M_PI*params->beta);
  const double _t6 = my_piecewise3(_t1, 0, -0.25*_t5*(_t2*xc_integrate(func1, NULL, 1e-20, _t3) - _t4/_hc0[0]));

  const double zk = 0.2e1*_t6;
  const double dF_dna = 0.2e1*_t6 + 0.2e1*na*my_piecewise3(_t1, 0, 0.125*_hc0[1]*_t4*_t5/(((_hc0[0]) * (_hc0[0]))*(na * na)));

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
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.1e1 / ((na + nb)));
  const double _t2 = _t1*(na - nb);
  const double _t3 = 0.2e1*_t1;
  const double _t7 = 0.25/(M_PI*params->beta);
  double _hc0[2];
  x1d_R(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  double _hc1[2];
  z_thr(p, _t2, _hc1);
  double _hc2[2];
  z_thr(p, -_t2, _hc2);
  const double _t4 = _hc1[0] + 0.1e1;
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = _hc0[0]*_t8;

  const double zk = my_piecewise3(na <= p->dens_threshold || _t3*na <= p->zeta_threshold, 0, -_t7*(_t4*xc_integrate(func1, NULL, 1e-20, _t5) - _t6*xc_integrate(func2, NULL, 1e-20, _t5))) + my_piecewise3(nb <= p->dens_threshold || _t3*nb <= p->zeta_threshold, 0, -_t7*(-_t6*xc_integrate(func2, NULL, 1e-20, _t9) + _t8*xc_integrate(func1, NULL, 1e-20, _t9)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t2*(na - nb);
  const double _t5 = 0.2e1*_t2;
  const double _t6 = na <= p->dens_threshold || _t5*na <= p->zeta_threshold;
  const double _t12 = 0.25/(M_PI*params->beta);
  const double _t13 = nb <= p->dens_threshold || _t5*nb <= p->zeta_threshold;
  const double _t21 = _t4 - 0.1e1;
  const double _t23 = _t12*_t2;
  const double _t26 = _t4 + 0.1e1;
  double _hc0[2];
  x1d_R(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, _t4, _hc1);
  double _hc2[2];
  z_thr(p, -_t4, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = xc_integrate(func1, NULL, 1e-20, _t8);
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = xc_integrate(func2, NULL, 1e-20, _t8);
  const double _t14 = _hc2[0] + 0.1e1;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = xc_integrate(func1, NULL, 1e-20, _t15);
  const double _t17 = xc_integrate(func2, NULL, 1e-20, _t15);
  const double _t18 = my_piecewise3(_t13, 0, -_t12*(-_t10*_t17 + _t14*_t16)) + my_piecewise3(_t6, 0, -_t12*(-_t10*_t11 + _t7*_t9));
  const double _t19 = _hc0[1]*_t3/((_hc0[0]) * (_hc0[0]));
  const double _t20 = _t11*_t19;
  const double _t22 = _hc1[1]*_t9;
  const double _t24 = -_t17*_t19;
  const double _t25 = _hc2[1]*_t16;

  const double zk = _t18;
  const double dF_dna = _t1*(my_piecewise3(_t13, 0, -_t23*(_t21*_t25 + _t24)) + my_piecewise3(_t6, 0, _t23*(_t20 + _t21*_t22))) + _t18;
  const double dF_dnb = _t1*(my_piecewise3(_t13, 0, -_t23*(_t24 + _t25*_t26)) + my_piecewise3(_t6, 0, _t23*(_t20 + _t22*_t26))) + _t18;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
