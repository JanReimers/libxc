/*
  Generated from python/lda_exc/lda_x_1d_exponential.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_1d_exponential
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

static inline void x1d_inter(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = xc_E1_scaled(_t1);
  const double _t3 = _t2 - 0.1e1/_t1;
  const double _t4 = _t3*x;

  const double f = _t2;
  const double df_dx = 0.2e1*_t4;
  const double d2f_dx2 = 0.2e1*_t3 + 0.4e1*x*(_t4 + (0.1e1 / (x * x * x)));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void x1d_R(const xc_func_type *p, double rs, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);
  const double _t1 = M_PI*params->beta;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double f = _t2/rs;
  const double df_drs = -_t2/(rs * rs);
  const double d2f_drs2 = _t1/(rs * rs * rs);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void x1d_fs(const xc_func_type *p, double rs, double z, double *out) {
  lda_x_1d_exponential_params *params = (lda_x_1d_exponential_params *)(p->params);
  double _hc0[3];
  x1d_R(p, rs, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = xc_integrate(func1, NULL, 1e-20, _t2);
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = xc_integrate(func2, NULL, 1e-20, _t2);
  const double _t6 = _t4*_t5;
  const double _t7 = 0.1e1/(M_PI*params->beta);
  const double _t8 = 0.25*_t7;
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  double _hc1[3];
  x1d_inter(p, _t2, _hc1);
  const double _t9 = _hc1[0]*_t8;

  const double f = -_t8*(_t1*_t3 - _t6);
  const double df_dz = -_t3*_t8;
  const double d2f_dz2 = -_hc0[0]*_t9;
  const double df_drs = -_hc0[1]*_t10*_t5*_t8;
  const double d2f_drs_dz = -_hc0[1]*_t1*_t9;
  const double d2f_drs2 = _t4*_t7*(-0.25*_hc0[2]*_t6 - 0.25*_hc1[0]*(_t1 * _t1)*_t11 + 0.5*_t10*_t11*_t5);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void x1d_f(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[6];
  x1d_fs(p, rs, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[6];
  x1d_fs(p, rs, _hc2[0], _hc3);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / 0.4e1)/rs;
  const double _t3 = _t1 <= p->zeta_threshold || _t1*_t2 <= p->dens_threshold;
  const double _t4 = z - 0.1e1;
  const double _t5 = -_t4 <= p->zeta_threshold || -_t2*_t4 <= p->dens_threshold;

  const double f = my_piecewise3(_t3, 0, _hc1[0]) + my_piecewise3(_t5, 0, _hc3[0]);
  const double df_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[1]);
  const double d2f_dz2 = my_piecewise3(_t3, 0, ((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1]) + my_piecewise3(_t5, 0, ((_hc2[1]) * (_hc2[1]))*_hc3[2] + _hc2[2]*_hc3[1]);
  const double df_drs = my_piecewise3(_t3, 0, _hc1[3]) + my_piecewise3(_t5, 0, _hc3[3]);
  const double d2f_drs_dz = my_piecewise3(_t3, 0, _hc0[1]*_hc1[4]) + my_piecewise3(_t5, 0, -_hc2[1]*_hc3[4]);
  const double d2f_drs2 = my_piecewise3(_t3, 0, _hc1[5]) + my_piecewise3(_t5, 0, _hc3[5]);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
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

  double _hc0[3];
  x1d_R(p, (0.1e1 / 0.2e1)/na, _hc0);
  double _hc1[3];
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

  double _hc0[3];
  x1d_R(p, (0.1e1 / 0.2e1)/na, _hc0);
  double _hc1[3];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_x_1d_exponential_params *params;

  assert(p->params != NULL);
  params = (lda_x_1d_exponential_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t4 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t8 = 0.1e1/(M_PI*params->beta);
  double _hc0[3];
  x1d_R(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _hc0[0]*_t2;
  const double _t5 = (0.1e1 / ((_hc0[0])));
  const double _t6 = xc_integrate(func2, NULL, 1e-20, _t3);
  const double _t7 = _t5*_t6;
  const double _t9 = my_piecewise3(_t4, 0, -0.25*_t8*(_t2*xc_integrate(func1, NULL, 1e-20, _t3) - _t7));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = my_piecewise3(_t4, 0, 0.125*_hc0[1]*_t10*_t6*_t8/(na * na));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  double _hc2[3];
  x1d_inter(p, _t3, _hc2);

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t11*na + 0.2e1*_t9;
  const double d2F_dna2 = 0.4e1*_t11 + 0.2e1*na*my_piecewise3(_t4, 0, _t5*_t8*(-0.25*_hc0[1]*_t7 - 0.0625*_hc0[2]*_t1*_t7 - 0.0625*_hc2[0]*_t1*_t12*(_t2 * _t2) + 0.125*_t1*_t10*_t12*_t6)/(na * na * na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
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
  double _hc0[3];
  x1d_R(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  double _hc1[3];
  z_thr(p, _t2, _hc1);
  double _hc2[3];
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
  double _hc0[3];
  x1d_R(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, _t4, _hc1);
  double _hc2[3];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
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
  const double _t9 = 0.2e1*_t2;
  const double _t10 = na <= p->dens_threshold || _t9*na <= p->zeta_threshold;
  const double _t14 = 0.25/(M_PI*params->beta);
  const double _t15 = nb <= p->dens_threshold || _t9*nb <= p->zeta_threshold;
  const double _t23 = _t4 - 0.1e1;
  const double _t26 = _t14*_t2;
  const double _t34 = _t4 + 0.1e1;
  const double _t40 = (_t23 * _t23);
  const double _t52 = (0.1e1 / (_t1 * _t1));
  const double _t56 = _t14*_t52;
  const double _t66 = _t23*_t34;
  const double _t69 = 0.2e1*_t4;
  const double _t73 = (_t34 * _t34);
  double _hc0[3];
  x1d_R(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, _t4, _hc1);
  double _hc2[3];
  z_thr(p, -_t4, _hc2);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = _hc2[0] + 0.1e1;
  const double _t8 = _hc0[0]*_t7;
  const double _t11 = xc_integrate(func1, NULL, 1e-20, _t6);
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = xc_integrate(func2, NULL, 1e-20, _t6);
  const double _t16 = xc_integrate(func1, NULL, 1e-20, _t8);
  const double _t17 = xc_integrate(func2, NULL, 1e-20, _t8);
  const double _t18 = my_piecewise3(_t10, 0, -_t14*(_t11*_t5 - _t12*_t13)) + my_piecewise3(_t15, 0, -_t14*(-_t12*_t17 + _t16*_t7));
  const double _t19 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t20 = _t13*_t19;
  const double _t21 = _hc0[1]*_t3;
  const double _t22 = _t20*_t21;
  const double _t24 = _hc1[1]*_t11;
  const double _t25 = _t23*_t24;
  const double _t27 = my_piecewise3(_t10, 0, _t26*(_t22 + _t25));
  const double _t28 = _t17*_t19;
  const double _t29 = -_t21*_t28;
  const double _t30 = _hc2[1]*_t16;
  const double _t31 = _t23*_t30;
  const double _t32 = my_piecewise3(_t15, 0, -_t26*(_t29 + _t31));
  const double _t33 = _t27 + _t32;
  const double _t35 = _t24*_t34;
  const double _t36 = my_piecewise3(_t10, 0, _t26*(_t22 + _t35));
  const double _t37 = _t30*_t34;
  const double _t38 = my_piecewise3(_t15, 0, -_t26*(_t29 + _t37));
  const double _t39 = _t36 + _t38;
  const double _t41 = _hc1[2]*_t11;
  const double _t42 = _hc0[1]*_t2;
  const double _t43 = _t42*_t5;
  const double _t44 = 0.2e1*_hc0[0];
  const double _t45 = _hc1[1]*_t23;
  const double _t46 = _t43 + _t44*_t45;
  const double _t49 = (0.1e1 / 0.4e1)*_t12;
  const double _t51 = _t19*_t42;
  const double _t53 = (0.1e1 / 0.2e1)*((_hc0[1]) * (_hc0[1]))*_t52/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t54 = (0.1e1 / 0.4e1)*_hc0[2]*_t52;
  const double _t55 = _t13*_t51 - _t13*_t53 + _t20*_t54;
  const double _t57 = _hc2[2]*_t16;
  const double _t58 = _t42*_t7;
  const double _t59 = -_t58;
  const double _t60 = _hc2[1]*_t44;
  const double _t62 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t63 = _t23*_t62;
  const double _t64 = _t49*_t58;
  const double _t65 = _t17*_t51 - _t17*_t53 + _t28*_t54;
  const double _t67 = _hc1[1]*_t34;
  const double _t68 = _t43 + _t44*_t67;
  double _hc3[3];
  x1d_inter(p, _t6, _hc3);
  double _hc4[3];
  x1d_inter(p, _t8, _hc4);
  const double _t47 = (0.1e1 / 0.2e1)*_hc3[0];
  const double _t48 = _t45*_t47;
  const double _t50 = _hc3[0]*_t43*_t49;
  const double _t61 = _hc4[0]*(_t23*_t60 + _t59);
  const double _t70 = _t50*_t68 + _t55;
  const double _t71 = _hc4[0]*(_t34*_t60 + _t59);
  const double _t72 = -_t64*_t71 + _t65;

  const double zk = _t18;
  const double dF_dna = _t1*_t33 + _t18;
  const double dF_dnb = _t1*_t39 + _t18;
  const double d2F_dna2 = _t1*(my_piecewise3(_t10, 0, -_t56*(0.2e1*_t25 + _t40*_t41 + _t46*_t48 + _t46*_t50 + _t55)) + my_piecewise3(_t15, 0, -_t56*(-0.2e1*_t31 + _t40*_t57 + _t61*_t63 - _t61*_t64 + _t65))) + 0.2e1*_t27 + 0.2e1*_t32;
  const double d2F_dna_dnb = _t1*(my_piecewise3(_t10, 0, -_t56*(_t24*_t69 + _t41*_t66 + _t48*_t68 + _t70)) + my_piecewise3(_t15, 0, -_t56*(-_t30*_t69 + _t57*_t66 + _t63*_t71 + _t72))) + _t33 + _t39;
  const double d2F_dnb2 = _t1*(my_piecewise3(_t10, 0, -_t56*(0.2e1*_t35 + _t41*_t73 + _t47*_t67*_t68 + _t70)) + my_piecewise3(_t15, 0, -_t56*(_t34*_t62*_t71 - 0.2e1*_t37 + _t57*_t73 + _t72))) + 0.2e1*_t36 + 0.2e1*_t38;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif
