/*
  Generated from python/lda_exc/lda_k_gds08_worker.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_gds08_worker
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void gds08_fs(const xc_func_type *p, double rs, double z, double *out) {
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double _t1 = (0.1e1 / 0.2e1)*z + 0.1e1 / 0.2e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = z + 0.1e1;
  const double _t4 = log((0.3e1 / 0.4e1)*_t2*_t3/M_PI);
  const double _t5 = _t4*params->B;
  const double _t6 = (_t4 * _t4)*params->C;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / (_t3));
  const double _t8 = _t4*params->C;
  const double _t9 = 0.2e1*_t7*_t8 + _t7*params->B;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (_t3 * _t3));
  const double _t11 = _t10*params->B;
  const double _t12 = _t10*params->C;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t14 = _t13*params->B;
  const double _t15 = _t13*params->C;
  const double _t16 = _t15*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = 0.12e2*_t15;
  const double _t18 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.6e1*params->B;
  const double _t20 = 0.12e2*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (0.1e1 / (rs));
  const double _t22 = _t21*params->B;
  const double _t23 = _t21*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = 0.6e1*_t7;
  const double _t25 = _t21*_t24*params->C;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.6e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (0.1e1 / (rs * rs));
  const double _t28 = _t27*params->B;
  const double _t29 = _t27*params->C;
  const double _t30 = _t29*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t2*params->C;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = (0.1e1 / (rs * rs * rs * rs));
  const double _t33 = _t32*params->C;
#endif

  const double f = _t1*(_t5 + _t6 + params->A);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t9 + (0.1e1 / 0.2e1)*_t5 + (0.1e1 / 0.2e1)*_t6 + (0.1e1 / 0.2e1)*params->A;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*(0.2e1*_t10*params->C - _t11 - 0.2e1*_t12*_t4) + _t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*(0.2e1*_t14 - 0.6e1*_t15 + 0.4e1*_t16) + 0.3e1*_t10*params->C - 0.3e1 / 0.2e1*_t11 - 0.3e1*_t12*_t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t1*(-_t18*_t19 - _t18*_t20*params->C + 0.22e2*_t18*params->C) + 0.4e1*_t14 + 0.8e1*_t16 - _t17;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(-0.3e1*_t22 - 0.6e1*_t23);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t1*_t25 - 0.3e1 / 0.2e1*_t22 - 0.3e1*_t23;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t12*_t21*_t26 - _t25;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_t1*_t17*_t21 + 0.9e1*_t10*_t21*params->C;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*(0.3e1*_t28 + 0.18e2*_t29 + 0.6e1*_t30);
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t1*_t24*_t29 + (0.3e1 / 0.2e1)*_t28 + 0.9e1*_t29 + 0.3e1*_t30;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_t12*_t26*_t27 + 0.6e1*_t27*_t7*params->C;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*(-_t19*_t2 - _t20*_t31 - 0.54e2*_t31);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -0.12e2*_t1*_t31*_t7 - 0.3e1*_t2*params->B - 0.6e1*_t31*_t4 - 0.27e2*_t31;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _t1*(0.18e2*_t32*params->B + 0.36e2*_t33*_t4 + 0.198e3*_t33);
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  const double _t1 = log(na);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.1e1 / 0.2e1)*(_t1 * _t1)*params->C + (0.1e1 / 0.2e1)*_t1*params->B + (0.1e1 / 0.2e1)*params->A);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = log(na);
  const double _t3 = (0.1e1 / 0.2e1)*params->B;
  const double _t4 = 0.2e1*my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*(_t2 * _t2)*params->C + _t2*_t3 + (0.1e1 / 0.2e1)*params->A);
  const double _t5 = (0.1e1 / (na));

  const double zk = _t4;
  const double dF_dna = _t4 + 0.2e1*na*my_piecewise3(_t1, 0, _t2*_t5*params->C + _t3*_t5);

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
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = log(na);
  const double _t3 = (0.1e1 / 0.2e1)*params->B;
  const double _t4 = 0.2e1*my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*(_t2 * _t2)*params->C + _t2*_t3 + (0.1e1 / 0.2e1)*params->A);
  const double _t5 = (0.1e1 / (na));
  const double _t6 = my_piecewise3(_t1, 0, _t2*_t5*params->C + _t3*_t5);
  const double _t7 = 0.2e1*na;
  const double _t8 = (0.1e1 / (na * na));

  const double zk = _t4;
  const double dF_dna = _t4 + _t6*_t7;
  const double d2F_dna2 = 0.4e1*_t6 + _t7*my_piecewise3(_t1, 0, -_t2*_t8*params->C - _t3*_t8 + _t8*params->C);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = log(na);
  const double _t3 = (0.1e1 / 0.2e1)*params->B;
  const double _t4 = 0.2e1*my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*(_t2 * _t2)*params->C + _t2*_t3 + (0.1e1 / 0.2e1)*params->A);
  const double _t5 = (0.1e1 / (na));
  const double _t6 = _t2*params->C;
  const double _t7 = my_piecewise3(_t1, 0, _t3*_t5 + _t5*_t6);
  const double _t8 = 0.2e1*na;
  const double _t9 = (0.1e1 / (na * na));
  const double _t10 = my_piecewise3(_t1, 0, -_t2*_t9*params->C - _t3*_t9 + _t9*params->C);
  const double _t11 = (0.1e1 / (na * na * na));

  const double zk = _t4;
  const double dF_dna = _t4 + _t7*_t8;
  const double d2F_dna2 = _t10*_t8 + 0.4e1*_t7;
  const double d3F_dna3 = 0.6e1*_t10 + _t8*my_piecewise3(_t1, 0, 0.2e1*_t11*_t6 + _t11*params->B - 0.3e1*_t11*params->C);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = log(na);
  const double _t3 = (0.1e1 / 0.2e1)*params->B;
  const double _t4 = 0.2e1*my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*(_t2 * _t2)*params->C + _t2*_t3 + (0.1e1 / 0.2e1)*params->A);
  const double _t5 = (0.1e1 / (na));
  const double _t6 = _t2*params->C;
  const double _t7 = my_piecewise3(_t1, 0, _t3*_t5 + _t5*_t6);
  const double _t8 = 0.2e1*na;
  const double _t9 = (0.1e1 / (na * na));
  const double _t10 = my_piecewise3(_t1, 0, -_t2*_t9*params->C - _t3*_t9 + _t9*params->C);
  const double _t11 = (0.1e1 / (na * na * na));
  const double _t12 = my_piecewise3(_t1, 0, 0.2e1*_t11*_t6 + _t11*params->B - 0.3e1*_t11*params->C);
  const double _t13 = (0.1e1 / (na * na * na * na));

  const double zk = _t4;
  const double dF_dna = _t4 + _t7*_t8;
  const double d2F_dna2 = _t10*_t8 + 0.4e1*_t7;
  const double d3F_dna3 = 0.6e1*_t10 + _t12*_t8;
  const double d4F_dna4 = 0.8e1*_t12 + _t8*my_piecewise3(_t1, 0, -0.6e1*_t13*_t6 - 0.3e1*_t13*params->B + 0.11e2*_t13*params->C);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  const double _t4 = log(_t2*(_hc0[0] + 0.1e1));
  const double _t5 = log(_t2*(_hc1[0] + 0.1e1));

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, ((0.1e1 / 0.2e1)*_hc1[0] + 0.1e1 / 0.2e1)*((_t5 * _t5)*params->C + _t5*params->B + params->A)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, ((0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1)*((_t4 * _t4)*params->C + _t4*params->B + params->A));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = _t2/(_t3 * _t3);
  const double _t18 = _t17 - _t4;
  const double _t19 = -_t18;
  const double _t24 = _t4*params->B;
  const double _t26 = 0.2e1*_t4*params->C;
  const double _t34 = _t17 + _t4;
  const double _t36 = -_t34;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[5];
  z_thr(p, -_t5, _hc1);
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = log(_t3*_t8);
  const double _t10 = (_t9 * _t9)*params->C + _t9*params->B + params->A;
  const double _t12 = (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1 / 0.2e1;
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = log(_t13*_t3);
  const double _t15 = (_t14 * _t14)*params->C + _t14*params->B + params->A;
  const double _t16 = my_piecewise3(_t11, 0, _t12*_t15) + my_piecewise3(_t6, 0, _t10*_t7);
  const double _t20 = (0.1e1 / 0.2e1)*_hc0[1]*_t10;
  const double _t21 = _hc0[1]*_t3;
  const double _t22 = _t19*_t21 + _t8;
  const double _t23 = (0.1e1 / (_t8));
  const double _t25 = _t23*_t24;
  const double _t27 = _t23*_t26*_t9;
  const double _t28 = (0.1e1 / 0.2e1)*_hc1[1]*_t15;
  const double _t29 = _hc1[1]*_t3;
  const double _t30 = _t13 + _t18*_t29;
  const double _t31 = (0.1e1 / (_t13));
  const double _t32 = _t24*_t31;
  const double _t33 = _t14*_t26*_t31;
  const double _t35 = _t13 + _t29*_t34;
  const double _t37 = _t21*_t36 + _t8;

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*(my_piecewise3(_t11, 0, _t12*(_t30*_t32 + _t30*_t33) + _t18*_t28) + my_piecewise3(_t6, 0, _t19*_t20 + _t7*(_t22*_t25 + _t22*_t27)));
  const double dF_dnb = _t16 + _t3*(my_piecewise3(_t11, 0, _t12*(_t32*_t35 + _t33*_t35) + _t28*_t34) + my_piecewise3(_t6, 0, _t20*_t36 + _t7*(_t25*_t37 + _t27*_t37)));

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
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = (0.1e1 / (_t3 * _t3));
  const double _t18 = _t17*_t2;
  const double _t19 = _t18 - _t4;
  const double _t20 = -_t19;
  const double _t23 = _t4*params->B;
  const double _t28 = _t4*params->C;
  const double _t29 = 0.2e1*_t28;
  const double _t42 = _t18 + _t4;
  const double _t47 = -_t42;
  const double _t54 = 0.2e1*_t17;
  const double _t55 = _t2/(_t3 * _t3 * _t3);
  const double _t56 = 0.2e1*_t55;
  const double _t57 = -_t54 + _t56;
  const double _t59 = (_t20 * _t20);
  const double _t70 = _t17*params->B;
  const double _t71 = _t54*params->C;
  const double _t73 = -_t57;
  const double _t75 = (_t19 * _t19);
  const double _t89 = _t19*_t42;
  const double _t90 = 0.2e1*_t18;
  const double _t93 = _t20*_t47;
  const double _t96 = (_t42 * _t42);
  const double _t97 = _t54 + _t56;
  const double _t98 = -_t97;
  const double _t100 = (_t47 * _t47);
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[5];
  z_thr(p, -_t5, _hc1);
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = log(_t3*_t8);
  const double _t10 = (_t9 * _t9)*params->C + _t9*params->B + params->A;
  const double _t12 = (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1 / 0.2e1;
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = log(_t13*_t3);
  const double _t15 = (_t14 * _t14)*params->C + _t14*params->B + params->A;
  const double _t16 = my_piecewise3(_t11, 0, _t12*_t15) + my_piecewise3(_t6, 0, _t10*_t7);
  const double _t21 = _hc0[1]*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*_t10;
  const double _t24 = (0.1e1 / (_t8));
  const double _t25 = _t21*_t3 + _t8;
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*_t9;
  const double _t30 = _t23*_t26 + _t27*_t29;
  const double _t31 = my_piecewise3(_t6, 0, _t21*_t22 + _t30*_t7);
  const double _t32 = _hc1[1]*_t19;
  const double _t33 = (0.1e1 / 0.2e1)*_t15;
  const double _t34 = _t13 + _t3*_t32;
  const double _t35 = (0.1e1 / (_t13));
  const double _t36 = _t23*_t35;
  const double _t37 = _t14*_t35;
  const double _t38 = _t29*_t37;
  const double _t39 = _t34*_t36 + _t34*_t38;
  const double _t40 = my_piecewise3(_t11, 0, _t12*_t39 + _t32*_t33);
  const double _t41 = _t31 + _t40;
  const double _t43 = _hc1[1]*_t42;
  const double _t44 = _t13 + _t3*_t43;
  const double _t45 = _t36*_t44 + _t38*_t44;
  const double _t46 = my_piecewise3(_t11, 0, _t12*_t45 + _t33*_t43);
  const double _t48 = _hc0[1]*_t47;
  const double _t49 = _t3*_t48 + _t8;
  const double _t50 = _t24*_t49;
  const double _t51 = _t23*_t24*_t49 + _t29*_t50*_t9;
  const double _t52 = my_piecewise3(_t6, 0, _t22*_t48 + _t51*_t7);
  const double _t53 = _t46 + _t52;
  const double _t58 = _hc0[1]*_t22;
  const double _t60 = _hc0[2]*_t22;
  const double _t61 = 0.2e1*_t21;
  const double _t62 = _hc0[1]*_t3;
  const double _t63 = _hc0[2]*_t3;
  const double _t64 = _t57*_t62 + _t59*_t63 + _t61;
  const double _t65 = (0.1e1 / (_t8 * _t8));
  const double _t66 = _t23*_t65;
  const double _t67 = _t25*_t66;
  const double _t68 = _t28*_t65*_t9;
  const double _t69 = _t25*_t68;
  const double _t72 = _t26*_t70 + _t27*_t71;
  const double _t74 = _hc1[1]*_t33;
  const double _t76 = _hc1[2]*_t33;
  const double _t77 = 0.2e1*_t32;
  const double _t78 = _hc1[1]*_t3;
  const double _t79 = _hc1[2]*_t3;
  const double _t80 = _t73*_t78 + _t75*_t79 + _t77;
  const double _t81 = (0.1e1 / (_t13 * _t13));
  const double _t82 = _t23*_t81;
  const double _t83 = _t34*_t82;
  const double _t84 = _t14*_t28*_t81;
  const double _t85 = _t34*_t84;
  const double _t86 = _t35*_t70;
  const double _t87 = _t37*_t71;
  const double _t88 = _t34*_t86 + _t34*_t87;
  const double _t91 = -_hc1[1]*_t90 + _t32 + _t43 + _t79*_t89;
  const double _t92 = 0.2e1*_t43;
  const double _t94 = _hc0[1]*_t90 + _t21 + _t48 + _t63*_t93;
  const double _t95 = 0.2e1*_t48;
  const double _t99 = _t78*_t98 + _t79*_t96 + _t92;
  const double _t101 = _t100*_t63 + _t62*_t97 + _t95;

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t41;
  const double dF_dnb = _t16 + _t3*_t53;
  const double d2F_dna2 = _t3*(my_piecewise3(_t11, 0, _t12*(0.2e1*_t14*_t35*_t4*_t80*params->C + 0.2e1*_t17*(_t34 * _t34)*_t81*params->C - _t32*_t83 + _t35*_t4*_t80*params->B - _t77*_t85 - _t88) + _t32*_t39 + _t73*_t74 + _t75*_t76) + my_piecewise3(_t6, 0, _t21*_t30 + _t57*_t58 + _t59*_t60 + _t7*(0.2e1*_t17*(_t25 * _t25)*_t65*params->C - _t21*_t67 + 0.2e1*_t24*_t4*_t64*_t9*params->C + _t24*_t4*_t64*params->B - _t61*_t69 - _t72))) + 0.2e1*_t31 + 0.2e1*_t40;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t11, 0, -_hc1[1]*_t15*_t55 + _t12*(0.2e1*_t14*_t35*_t4*_t91*params->C + 0.2e1*_t17*_t34*_t44*_t81*params->C + _t35*_t4*_t91*params->B - _t43*_t83 - _t85*_t92 - _t88) + (0.1e1 / 0.2e1)*_t32*_t45 + (0.1e1 / 0.2e1)*_t39*_t43 + _t76*_t89) + my_piecewise3(_t6, 0, _hc0[1]*_t10*_t55 + (0.1e1 / 0.2e1)*_t21*_t51 + (0.1e1 / 0.2e1)*_t30*_t48 + _t60*_t93 + _t7*(0.2e1*_t17*_t25*_t49*_t65*params->C + 0.2e1*_t24*_t4*_t9*_t94*params->C + _t24*_t4*_t94*params->B - _t48*_t67 - _t69*_t95 - _t72))) + _t41 + _t53;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t11, 0, _t12*(0.2e1*_t14*_t35*_t4*_t99*params->C + 0.2e1*_t17*(_t44 * _t44)*_t81*params->C + _t35*_t4*_t99*params->B - _t43*_t44*_t82 - _t44*_t84*_t92 - _t44*_t86 - _t44*_t87) + _t43*_t45 + _t74*_t98 + _t76*_t96) + my_piecewise3(_t6, 0, _t100*_t60 + _t48*_t51 + _t58*_t97 + _t7*(0.2e1*_t101*_t24*_t4*_t9*params->C + _t101*_t24*_t4*params->B + 0.2e1*_t17*(_t49 * _t49)*_t65*params->C - _t48*_t49*_t66 - _t49*_t68*_t95 - _t50*_t70 - _t50*_t71*_t9))) + 0.2e1*_t46 + 0.2e1*_t52;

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = -_t4;
  const double _t18 = (0.1e1 / (_t3 * _t3));
  const double _t19 = _t18*_t2;
  const double _t20 = _t17 + _t19;
  const double _t21 = -_t20;
  const double _t24 = _t4*params->B;
  const double _t29 = _t4*params->C;
  const double _t30 = 0.2e1*_t29;
  const double _t43 = _t19 + _t4;
  const double _t48 = -_t43;
  const double _t57 = 0.2e1*_t18;
  const double _t58 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t59 = 0.2e1*_t58;
  const double _t60 = _t2*_t59;
  const double _t61 = -_t57 + _t60;
  const double _t63 = (_t21 * _t21);
  const double _t76 = _t18*params->B;
  const double _t77 = _t57*params->C;
  const double _t81 = -_t61;
  const double _t83 = (_t20 * _t20);
  const double _t102 = _t2*_t58;
  const double _t108 = 0.2e1*_t19;
  const double _t128 = (_t43 * _t43);
  const double _t130 = _t57 + _t60;
  const double _t131 = -_t130;
  const double _t142 = (_t48 * _t48);
  const double _t155 = 0.6e1*_t58;
  const double _t156 = _t2/(_t3 * _t3 * _t3 * _t3);
  const double _t157 = 0.6e1*_t156;
  const double _t158 = -_t155 + _t157;
  const double _t159 = -_t158;
  const double _t161 = (_t21 * _t21 * _t21);
  const double _t164 = 0.4e1*_t18;
  const double _t165 = 0.4e1*_t102;
  const double _t166 = -_t164 + _t165;
  const double _t167 = -_t18*_t2;
  const double _t168 = _t167 + _t4;
  const double _t175 = _t155*params->C;
  const double _t177 = _t57*params->B;
  const double _t179 = _t164*params->C;
  const double _t188 = 0.6e1*_t18*params->C;
  const double _t190 = 0.2e1*_t24;
  const double _t199 = 0.4e1*params->C;
  const double _t200 = _t199*_t4;
  const double _t202 = _t59*params->B;
  const double _t203 = _t199*_t58;
  const double _t206 = (_t20 * _t20 * _t20);
  const double _t208 = -_t166;
  const double _t236 = _t157 - 0.2e1*_t58;
  const double _t240 = _t43*_t83;
  const double _t242 = 0.4e1*_t19;
  const double _t246 = _t59*params->C;
  const double _t250 = 0.2e1*_t156*params->B;
  const double _t255 = _t20*_t43;
  const double _t256 = _t156*_t199;
  const double _t257 = -_t236;
  const double _t259 = _t167 + _t17;
  const double _t260 = _t259*_t63;
  const double _t274 = 0.3e1*_t156;
  const double _t275 = _t128*_t20;
  const double _t283 = _t142*_t168;
  const double _t289 = _t142*_t190;
  const double _t293 = (_t43 * _t43 * _t43);
  const double _t294 = _t155 + _t157;
  const double _t295 = _t164 + _t165;
  const double _t296 = -_t295;
  const double _t302 = -_t294;
  const double _t303 = (_t48 * _t48 * _t48);
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[5];
  z_thr(p, -_t5, _hc1);
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = log(_t3*_t8);
  const double _t10 = (_t9 * _t9)*params->C + _t9*params->B + params->A;
  const double _t12 = (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1 / 0.2e1;
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = log(_t13*_t3);
  const double _t15 = (_t14 * _t14)*params->C + _t14*params->B + params->A;
  const double _t16 = my_piecewise3(_t11, 0, _t12*_t15) + my_piecewise3(_t6, 0, _t10*_t7);
  const double _t22 = _hc0[1]*_t21;
  const double _t23 = (0.1e1 / 0.2e1)*_t10;
  const double _t25 = (0.1e1 / (_t8));
  const double _t26 = _t22*_t3 + _t8;
  const double _t27 = _t25*_t26;
  const double _t28 = _t27*_t9;
  const double _t31 = _t24*_t27 + _t28*_t30;
  const double _t32 = my_piecewise3(_t6, 0, _t22*_t23 + _t31*_t7);
  const double _t33 = _hc1[1]*_t20;
  const double _t34 = (0.1e1 / 0.2e1)*_t15;
  const double _t35 = _t13 + _t3*_t33;
  const double _t36 = (0.1e1 / (_t13));
  const double _t37 = _t24*_t36;
  const double _t38 = _t14*_t36;
  const double _t39 = _t30*_t38;
  const double _t40 = _t35*_t37 + _t35*_t39;
  const double _t41 = my_piecewise3(_t11, 0, _t12*_t40 + _t33*_t34);
  const double _t42 = _t32 + _t41;
  const double _t44 = _hc1[1]*_t43;
  const double _t45 = _t13 + _t3*_t44;
  const double _t46 = _t37*_t45 + _t39*_t45;
  const double _t47 = my_piecewise3(_t11, 0, _t12*_t46 + _t34*_t44);
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = _t3*_t49 + _t8;
  const double _t51 = _t24*_t25;
  const double _t52 = _t25*_t50;
  const double _t53 = _t30*_t9;
  const double _t54 = _t50*_t51 + _t52*_t53;
  const double _t55 = my_piecewise3(_t6, 0, _t23*_t49 + _t54*_t7);
  const double _t56 = _t47 + _t55;
  const double _t62 = _hc0[1]*_t61;
  const double _t64 = _hc0[2]*_t63;
  const double _t65 = 0.2e1*_t22;
  const double _t66 = _t3*_t62;
  const double _t67 = _t3*_t64;
  const double _t68 = _t65 + _t66 + _t67;
  const double _t69 = (0.1e1 / (_t8 * _t8));
  const double _t70 = (_t26 * _t26);
  const double _t71 = _t24*_t69;
  const double _t72 = _t22*_t26;
  const double _t73 = _t26*_t69;
  const double _t74 = _t29*_t9;
  const double _t75 = _t73*_t74;
  const double _t78 = _t27*_t76 + _t28*_t77;
  const double _t79 = 0.2e1*_t18*_t69*_t70*params->C + 0.2e1*_t25*_t4*_t68*_t9*params->C + _t25*_t4*_t68*params->B - _t65*_t75 - _t71*_t72 - _t78;
  const double _t80 = my_piecewise3(_t6, 0, _t22*_t31 + _t23*_t62 + _t23*_t64 + _t7*_t79);
  const double _t82 = _hc1[1]*_t81;
  const double _t84 = _hc1[2]*_t83;
  const double _t85 = 0.2e1*_t33;
  const double _t86 = _t3*_t82;
  const double _t87 = _t3*_t84;
  const double _t88 = _t85 + _t86 + _t87;
  const double _t89 = (0.1e1 / (_t13 * _t13));
  const double _t90 = (_t35 * _t35);
  const double _t91 = _t24*_t89;
  const double _t92 = _t33*_t35;
  const double _t93 = _t35*_t89;
  const double _t94 = _t14*_t29;
  const double _t95 = _t93*_t94;
  const double _t96 = _t36*_t76;
  const double _t97 = _t38*_t77;
  const double _t98 = _t35*_t96 + _t35*_t97;
  const double _t99 = 0.2e1*_t14*_t36*_t4*_t88*params->C + 0.2e1*_t18*_t89*_t90*params->C + _t36*_t4*_t88*params->B - _t85*_t95 - _t91*_t92 - _t98;
  const double _t100 = my_piecewise3(_t11, 0, _t12*_t99 + _t33*_t40 + _t34*_t82 + _t34*_t84);
  const double _t101 = _t100 + _t80;
  const double _t103 = _hc1[1]*_t15;
  const double _t104 = _hc1[2]*_t20;
  const double _t105 = _t104*_t43;
  const double _t106 = (0.1e1 / 0.2e1)*_t46;
  const double _t107 = (0.1e1 / 0.2e1)*_t44;
  const double _t109 = _t104*_t3;
  const double _t110 = _t109*_t43;
  const double _t111 = -_hc1[1]*_t108 + _t110 + _t33 + _t44;
  const double _t112 = _t44*_t91;
  const double _t113 = 0.2e1*_t44;
  const double _t114 = 0.2e1*_t111*_t14*_t36*_t4*params->C + _t111*_t36*_t4*params->B - _t112*_t35 - _t113*_t95 + 0.2e1*_t18*_t35*_t45*_t89*params->C - _t98;
  const double _t115 = my_piecewise3(_t11, 0, -_t102*_t103 + _t105*_t34 + _t106*_t33 + _t107*_t40 + _t114*_t12);
  const double _t116 = _hc0[1]*_t10;
  const double _t117 = _hc0[2]*_t21;
  const double _t118 = _t117*_t48;
  const double _t119 = (0.1e1 / 0.2e1)*_t49;
  const double _t120 = (0.1e1 / 0.2e1)*_t54;
  const double _t121 = _t117*_t3;
  const double _t122 = _t121*_t48;
  const double _t123 = _hc0[1]*_t108 + _t122 + _t22 + _t49;
  const double _t124 = _t49*_t71;
  const double _t125 = 0.2e1*_t49;
  const double _t126 = 0.2e1*_t123*_t25*_t4*_t9*params->C + _t123*_t25*_t4*params->B - _t124*_t26 - _t125*_t75 + 0.2e1*_t18*_t26*_t50*_t69*params->C - _t78;
  const double _t127 = my_piecewise3(_t6, 0, _t102*_t116 + _t118*_t23 + _t119*_t31 + _t120*_t22 + _t126*_t7);
  const double _t129 = _hc1[2]*_t128;
  const double _t132 = _hc1[1]*_t131;
  const double _t133 = (_t45 * _t45);
  const double _t134 = _t45*_t89;
  const double _t135 = _t113*_t94;
  const double _t136 = _t129*_t3;
  const double _t137 = _t132*_t3;
  const double _t138 = _t113 + _t136 + _t137;
  const double _t139 = -_t112*_t45 + 0.2e1*_t133*_t18*_t89*params->C - _t134*_t135 + 0.2e1*_t138*_t14*_t36*_t4*params->C + _t138*_t36*_t4*params->B - _t45*_t96 - _t45*_t97;
  const double _t140 = my_piecewise3(_t11, 0, _t12*_t139 + _t129*_t34 + _t132*_t34 + _t44*_t46);
  const double _t141 = _hc0[1]*_t130;
  const double _t143 = _hc0[2]*_t142;
  const double _t144 = _t25*_t76;
  const double _t145 = (_t50 * _t50);
  const double _t146 = _t77*_t9;
  const double _t147 = _t50*_t69;
  const double _t148 = _t125*_t74;
  const double _t149 = _t141*_t3;
  const double _t150 = _t143*_t3;
  const double _t151 = _t125 + _t149 + _t150;
  const double _t152 = -_t124*_t50 - _t144*_t50 + 0.2e1*_t145*_t18*_t69*params->C - _t146*_t52 - _t147*_t148 + 0.2e1*_t151*_t25*_t4*_t9*params->C + _t151*_t25*_t4*params->B;
  const double _t153 = my_piecewise3(_t6, 0, _t141*_t23 + _t143*_t23 + _t152*_t7 + _t49*_t54);
  const double _t154 = _t140 + _t153;
  const double _t160 = (0.1e1 / 0.2e1)*_t116;
  const double _t162 = _hc0[3]*_t23;
  const double _t163 = _t117*_t23;
  const double _t169 = _hc0[1]*_t3;
  const double _t170 = _t168*_t169 + _t8;
  const double _t171 = _t25*_t53;
  const double _t172 = _t170*_t171 + _t170*_t51;
  const double _t173 = _hc0[3]*_t3;
  const double _t174 = _t121*_t166 + _t121*_t61 + _t159*_t169 + _t161*_t173 + 0.3e1*_t62 + 0.3e1*_t64;
  const double _t176 = _t69*_t70;
  const double _t178 = _t25*_t68;
  const double _t180 = _t179*_t9;
  const double _t181 = _t69*_t77;
  const double _t182 = _t181*_t26;
  const double _t183 = 0.4e1*_t22;
  const double _t184 = _t26*_t71;
  const double _t185 = _t170*_t71;
  const double _t186 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t187 = _t186*_t70;
  const double _t189 = _t69*_t72;
  const double _t191 = ((_hc0[1]) * (_hc0[1]));
  const double _t192 = _t186*_t191;
  const double _t193 = _t170*_t192;
  const double _t194 = _t193*_t63;
  const double _t195 = _t69*_t74;
  const double _t196 = _t53*_t73;
  const double _t197 = _t53*_t69;
  const double _t198 = _t170*_t197;
  const double _t201 = _t200*_t9;
  const double _t204 = _t202*_t27 + _t203*_t28;
  const double _t205 = (0.1e1 / 0.2e1)*_t103;
  const double _t207 = _hc1[3]*_t34;
  const double _t209 = _t104*_t34;
  const double _t210 = (0.3e1 / 0.2e1)*_t40;
  const double _t211 = _hc1[1]*_t3;
  const double _t212 = _hc1[3]*_t3;
  const double _t213 = _t109*_t208 + _t109*_t81 + _t158*_t211 + _t206*_t212 + 0.3e1*_t82 + 0.3e1*_t84;
  const double _t214 = _t89*_t90;
  const double _t215 = _t177*_t36;
  const double _t216 = _t179*_t38;
  const double _t217 = _t77*_t89;
  const double _t218 = _t217*_t35;
  const double _t219 = 0.4e1*_t33;
  const double _t220 = _t35*_t91;
  const double _t221 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t222 = _t221*_t90;
  const double _t223 = _t89*_t92;
  const double _t224 = ((_hc1[1]) * (_hc1[1]))*_t221;
  const double _t225 = _t190*_t224;
  const double _t226 = _t225*_t35;
  const double _t227 = _t88*_t89;
  const double _t228 = _t14*_t30;
  const double _t229 = _t228*_t93;
  const double _t230 = _t14*_t179;
  const double _t231 = _t14*_t200*_t224;
  const double _t232 = _t231*_t35;
  const double _t233 = _t202*_t36;
  const double _t234 = _t203*_t38;
  const double _t235 = _t233*_t35 + _t234*_t35;
  const double _t237 = _t15*_t60;
  const double _t238 = _hc1[2]*_t43;
  const double _t239 = _t238*_t34;
  const double _t241 = _hc1[1]*_t60;
  const double _t243 = 0.2e1*_t105;
  const double _t244 = _t238*_t3;
  const double _t245 = -_hc1[1]*_t165 - _t104*_t242 + _t211*_t236 + _t212*_t240 + _t243 + _t244*_t81 + _t82 + _t84;
  const double _t247 = _t217*_t45;
  const double _t248 = _t44*_t93;
  const double _t249 = _t111*_t91;
  const double _t251 = _hc1[1]*_t93;
  const double _t252 = _t89*_t94;
  const double _t253 = _t111*_t252;
  const double _t254 = _t14*_t44;
  const double _t258 = _t10*_t60;
  const double _t261 = _hc0[2]*_t48;
  const double _t262 = _t23*_t261;
  const double _t263 = _hc0[1]*_t60;
  const double _t264 = _t169*_t259 + _t8;
  const double _t265 = _t171*_t264 + _t264*_t51;
  const double _t266 = _hc0[1]*_t73;
  const double _t267 = 0.2e1*_t118;
  const double _t268 = _t123*_t25;
  const double _t269 = _t123*_t71;
  const double _t270 = _t123*_t195;
  const double _t271 = _t261*_t3;
  const double _t272 = _hc0[1]*_t165 + _t117*_t242 + _t169*_t257 + _t173*_t260 + _t267 + _t271*_t61 + _t62 + _t64;
  const double _t273 = 0.2e1*_t115 + 0.2e1*_t127;
  const double _t276 = (0.1e1 / 0.2e1)*_t40;
  const double _t277 = _hc1[1]*_t57 + _t109*_t131 + _t129 + _t132 + _t212*_t275 - _t238*_t242 + _t241 + _t243;
  const double _t278 = _t175*_t89;
  const double _t279 = _t35*_t45;
  const double _t280 = _t134*_t179;
  const double _t281 = _t188*_t221*_t44;
  const double _t282 = 0.4e1*_t44;
  const double _t284 = -_hc0[1]*_t57 + _t121*_t130 + _t141 + _t143 + _t173*_t283 + _t242*_t261 - _t263 + _t267;
  const double _t285 = _t177*_t25;
  const double _t286 = _t175*_t69;
  const double _t287 = _t26*_t50;
  const double _t288 = _t49*_t73;
  const double _t290 = _t186*_t188*_t49;
  const double _t291 = 0.4e1*_t49;
  const double _t292 = _t142*_t201;
  const double _t297 = (0.3e1 / 0.2e1)*_t46;
  const double _t298 = _t45*_t91;
  const double _t299 = _t128*_t45;
  const double _t300 = _t134*_t228;
  const double _t301 = 0.3e1*_t129 + _t131*_t244 + 0.3e1*_t132 + _t211*_t294 + _t212*_t293 + _t244*_t296;
  const double _t304 = _t147*_t49;
  const double _t305 = _t143*_t264;
  const double _t306 = _t192*_t264;
  const double _t307 = _t181*_t50;
  const double _t308 = _t130*_t271 + 0.3e1*_t141 + 0.3e1*_t143 + _t169*_t302 + _t173*_t303 + _t271*_t295;

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t42;
  const double dF_dnb = _t16 + _t3*_t56;
  const double d2F_dna2 = _t101*_t3 + 0.2e1*_t32 + 0.2e1*_t41;
  const double d2F_dna_dnb = _t3*(_t115 + _t127) + _t42 + _t56;
  const double d2F_dnb2 = _t154*_t3 + 0.2e1*_t47 + 0.2e1*_t55;
  const double d3F_dna3 = 0.3e1*_t100 + _t3*(my_piecewise3(_t11, 0, _t12*(-_t175*_t214 + _t177*_t223 - _t188*_t222*_t33 + _t213*_t37 + _t213*_t39 - _t215*_t88 - _t216*_t88 + _t218*_t88 + _t218*(_t219 + 0.2e1*_t86 + 0.2e1*_t87) - _t219*_t227*_t94 - _t220*_t82 - _t220*_t84 + _t223*_t230 + _t226*_t83 - _t229*_t82 - _t229*_t84 + _t232*_t83 + _t235 - _t85*_t88*_t91) + _t158*_t205 + _t206*_t207 + _t208*_t209 + _t209*_t81 + _t210*_t82 + _t210*_t84 + (0.3e1 / 0.2e1)*_t33*_t99) + my_piecewise3(_t6, 0, _t159*_t160 + _t161*_t162 + _t163*_t166 + _t163*_t61 + (0.3e1 / 0.2e1)*_t172*_t64 + (0.3e1 / 0.2e1)*_t22*_t79 + (0.3e1 / 0.2e1)*_t31*_t62 + _t7*(_t171*_t174 + _t174*_t51 - _t175*_t176 - _t177*_t178 + _t177*_t189 - _t178*_t180 + _t180*_t189 + _t182*_t68 + _t182*(_t183 + 0.2e1*_t66 + 0.2e1*_t67) - _t183*_t195*_t68 - _t184*_t62 - _t185*_t64 - _t187*_t188*_t22 + _t190*_t194 + _t194*_t201 - _t196*_t62 - _t198*_t64 + _t204 - _t65*_t68*_t71))) + 0.3e1*_t80;
  const double d3F_dna2_dnb = _t101 + _t273 + _t3*(my_piecewise3(_t11, 0, -_t104*_t237 + _t105*_t40 + _t106*_t82 + _t106*_t84 + _t107*_t99 + _t114*_t33 + _t12*(-_t105*_t220 - _t111*_t96 - _t111*_t97 - _t112*_t88 - _t135*_t227 + _t14*_t217*_t92 + _t14*_t251*_t256 - _t179*_t222*_t44 - _t203*_t214 + _t218*_t254 + _t218*(-_hc1[1]*_t242 + 0.2e1*_t110 + _t113 + _t85) - _t221*_t45*_t77*_t92 + _t223*_t76 + _t226*_t255 + _t232*_t255 + _t235 - _t243*_t95 + _t245*_t37 + _t245*_t39 - _t246*_t45*_t93 + _t247*_t88 + _t248*_t76 - _t249*_t33 + _t250*_t251 - _t253*_t85 - _t88*_t96 - _t88*_t97) + _t205*_t236 + _t207*_t240 + _t239*_t81 - _t241*_t40) + my_piecewise3(_t6, 0, _t117*_t258 + _t118*_t31 + _t119*_t79 + _t120*_t62 + _t126*_t22 + _t160*_t257 + _t162*_t260 + _t262*_t61 + _t263*_t31 + (0.1e1 / 0.2e1)*_t265*_t64 + _t7*(0.2e1*_hc0[1]*_t18*_t21*_t26*_t69*_t9*params->C + _hc0[1]*_t18*_t21*_t26*_t69*params->B + 0.2e1*_hc0[1]*_t18*_t26*_t48*_t69*_t9*params->C + _hc0[1]*_t18*_t26*_t48*_t69*params->B - _t118*_t184 - _t123*_t144 - _t124*_t68 - _t144*_t68 - _t146*_t178 - _t146*_t268 - _t148*_t68*_t69 - _t176*_t203 - _t179*_t187*_t49 + 0.2e1*_t18*_t26*_t69*params->C*(_hc0[1]*_t242 + 0.2e1*_t122 + _t125 + _t65) + 0.2e1*_t18*_t50*_t68*_t69*params->C + 0.4e1*_t186*_t191*_t21*_t26*_t4*_t48*_t9*params->C + 0.2e1*_t186*_t191*_t21*_t26*_t4*_t48*params->B - _t186*_t50*_t72*_t77 - _t22*_t269 - _t246*_t50*_t73 + 0.4e1*_t25*_t26*_t58*_t9*params->C + 0.2e1*_t25*_t26*_t58*params->B + 0.2e1*_t25*_t272*_t4*_t9*params->C + _t25*_t272*_t4*params->B - _t250*_t266 - _t256*_t266*_t9 - _t267*_t75 - _t270*_t65)));
  const double d3F_dna_dnb2 = _t154 + _t273 + _t3*(my_piecewise3(_t11, 0, _t103*_t274 + _t103*_t58 + _t105*_t46 + _t114*_t44 + _t12*(-_t111*_t215 - _t111*_t216 + _t111*_t280 - _t113*_t249 + _t128*_t226 + _t128*_t232 - _t129*_t220 - _t129*_t229 - _t132*_t220 - _t132*_t229 + _t138*_t218 + _t177*_t248 + _t230*_t248 + _t235 - _t253*_t282 + _t277*_t37 + _t277*_t39 - _t278*_t279 - _t279*_t281) + _t129*_t276 + _t131*_t209 + _t132*_t276 + (0.1e1 / 0.2e1)*_t139*_t33 + _t207*_t275 - _t237*_t238 - _t241*_t46) + my_piecewise3(_t6, 0, -_t116*_t274 - _t116*_t58 + _t118*_t54 + _t126*_t49 + _t130*_t163 + (0.1e1 / 0.2e1)*_t141*_t31 + (0.1e1 / 0.2e1)*_t143*_t172 + (0.1e1 / 0.2e1)*_t152*_t22 + _t162*_t283 + _t258*_t261 + _t263*_t54 + _t7*(_t123*_t147*_t179 - _t123*_t285 - _t125*_t269 - _t141*_t184 - _t141*_t196 - _t143*_t185 - _t143*_t198 + _t151*_t182 + _t171*_t284 + _t177*_t288 - _t180*_t268 + _t180*_t288 + _t193*_t289 + _t193*_t292 + _t204 - _t270*_t291 + _t284*_t51 - _t286*_t287 - _t287*_t290)));
  const double d3F_dnb3 = 0.3e1*_t140 + 0.3e1*_t153 + _t3*(my_piecewise3(_t11, 0, _t12*(-_t113*_t138*_t91 - _t129*_t298 - _t129*_t300 - _t132*_t298 - _t132*_t300 - _t133*_t278 - _t133*_t281 + _t134*_t177*_t44 - _t138*_t215 - _t138*_t216 + _t138*_t247 - _t138*_t252*_t282 + _t225*_t299 + _t231*_t299 + _t233*_t45 + _t234*_t45 + _t247*(0.2e1*_t136 + 0.2e1*_t137 + _t282) + _t254*_t280 + _t301*_t37 + _t301*_t39) + _t129*_t297 + _t131*_t239 + _t132*_t297 + (0.3e1 / 0.2e1)*_t139*_t44 + _t205*_t294 + _t207*_t293 + _t239*_t296) + my_piecewise3(_t6, 0, _t130*_t262 + (0.3e1 / 0.2e1)*_t141*_t54 + (0.3e1 / 0.2e1)*_t143*_t265 + (0.3e1 / 0.2e1)*_t152*_t49 + _t160*_t302 + _t162*_t303 + _t262*_t295 + _t7*(-_t125*_t151*_t71 - _t141*_t147*_t53 - _t141*_t50*_t71 - _t145*_t286 - _t145*_t290 - _t151*_t180*_t25 - _t151*_t195*_t291 - _t151*_t285 + _t151*_t307 + _t171*_t308 + _t177*_t304 + _t180*_t304 - _t197*_t305 + _t202*_t52 + _t203*_t52*_t9 + _t289*_t306 + _t292*_t306 - _t305*_t71 + _t307*(0.2e1*_t149 + 0.2e1*_t150 + _t291) + _t308*_t51)));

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_gds08_params *params = (const lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = -p->dens_threshold + na <= 0;
  const double _t11 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = -_t4;
  const double _t18 = (0.1e1 / (_t3 * _t3));
  const double _t19 = _t18*_t2;
  const double _t20 = _t17 + _t19;
  const double _t21 = -_t20;
  const double _t24 = _t4*params->B;
  const double _t29 = _t4*params->C;
  const double _t30 = 0.2e1*_t29;
  const double _t43 = _t19 + _t4;
  const double _t48 = -_t43;
  const double _t57 = 0.2e1*_t18;
  const double _t58 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t59 = 0.2e1*_t58;
  const double _t60 = _t2*_t59;
  const double _t61 = -_t57 + _t60;
  const double _t63 = (_t21 * _t21);
  const double _t77 = _t18*params->B;
  const double _t78 = _t57*params->C;
  const double _t82 = -_t61;
  const double _t84 = (_t20 * _t20);
  const double _t110 = 0.2e1*_t19;
  const double _t134 = (_t43 * _t43);
  const double _t136 = _t57 + _t60;
  const double _t137 = -_t136;
  const double _t148 = (_t48 * _t48);
  const double _t162 = 0.6e1*_t58;
  const double _t163 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t164 = 0.6e1*_t163;
  const double _t165 = _t164*_t2;
  const double _t166 = -_t162 + _t165;
  const double _t167 = -_t166;
  const double _t169 = (_t21 * _t21 * _t21);
  const double _t172 = 0.4e1*_t18;
  const double _t173 = 0.4e1*_t58;
  const double _t174 = _t173*_t2;
  const double _t175 = -_t172 + _t174;
  const double _t177 = -_t18*_t2;
  const double _t178 = _t177 + _t4;
  const double _t193 = _t162*params->C;
  const double _t195 = _t57*params->B;
  const double _t197 = _t172*params->C;
  const double _t204 = 0.6e1*_t18;
  const double _t205 = _t204*params->C;
  const double _t210 = 0.2e1*_t24;
  const double _t222 = _t59*params->B;
  const double _t223 = _t173*params->C;
  const double _t228 = (_t20 * _t20 * _t20);
  const double _t230 = -_t175;
  const double _t272 = _t165 - 0.2e1*_t58;
  const double _t277 = _t43*_t84;
  const double _t283 = 0.4e1*_t19;
  const double _t291 = _t59*params->C;
  const double _t297 = _t163*_t2;
  const double _t298 = 0.2e1*params->B;
  const double _t299 = _t297*_t298;
  const double _t304 = _t20*_t43;
  const double _t305 = 0.4e1*_t297;
  const double _t311 = -_t272;
  const double _t314 = _t17 + _t177;
  const double _t315 = _t314*_t63;
  const double _t345 = 0.3e1*_t297;
  const double _t347 = _t134*_t20;
  const double _t369 = _t148*_t178;
  const double _t391 = (_t43 * _t43 * _t43);
  const double _t393 = _t162 + _t165;
  const double _t395 = _t172 + _t174;
  const double _t396 = -_t395;
  const double _t421 = -_t393;
  const double _t423 = (_t48 * _t48 * _t48);
  const double _t451 = 0.24e2*_t163;
  const double _t452 = pow(_t3, -0.5e1);
  const double _t453 = _t2*_t452;
  const double _t454 = 0.24e2*_t453;
  const double _t455 = -_t451 + _t454;
  const double _t456 = (_t21 * _t21 * _t21 * _t21);
  const double _t458 = (_t61 * _t61);
  const double _t460 = 0.12e2*_t58;
  const double _t461 = 0.12e2*_t163;
  const double _t462 = _t2*_t461;
  const double _t463 = -_t460 + _t462;
  const double _t464 = -_t463;
  const double _t467 = 0.6e1*na - 0.6e1*nb;
  const double _t468 = -_t204 + _t467*_t58;
  const double _t471 = 0.4e1*na - 0.4e1*nb;
  const double _t472 = -_t172 + _t471*_t58;
  const double _t473 = 0.2e1*na - 0.2e1*nb;
  const double _t474 = _t473*_t58 - _t57;
  const double _t491 = _t58*params->C;
  const double _t492 = 0.8e1*_t491;
  const double _t495 = 0.10e2*_t491;
  const double _t498 = _t162*params->B;
  const double _t499 = _t204*params->B;
  const double _t500 = 0.6e1*_t24;
  const double _t503 = _t18*params->C;
  const double _t504 = 0.8e1*_t503;
  const double _t509 = 0.10e2*_t503;
  const double _t510 = _t460*params->C;
  const double _t512 = 0.12e2*_t503;
  const double _t516 = _t164*params->B;
  const double _t517 = _t461*params->C;
  const double _t519 = -_t455;
  const double _t520 = (_t20 * _t20 * _t20 * _t20);
  const double _t522 = (_t82 * _t82);
  const double _t526 = _t162*_t2;
  const double _t527 = _t204 - _t526;
  const double _t555 = _t454 - _t461;
  const double _t556 = _t2*_t58;
  const double _t560 = _t462 - 0.4e1*_t58;
  const double _t561 = -_t560;
  const double _t562 = _t169*_t314;
  const double _t564 = _t21*_t48;
  const double _t576 = _t2*_t460;
  const double _t578 = 0.6e1*_t19;
  const double _t581 = 0.8e1*_t2;
  const double _t582 = 0.8e1*_t19;
  const double _t588 = 0.4e1*params->B;
  const double _t589 = _t297*_t588;
  const double _t590 = _t173*params->B;
  const double _t591 = 0.12e2*_t453;
  const double _t602 = _t163*params->C;
  const double _t610 = -_t555;
  const double _t615 = _t228*_t43;
  const double _t637 = 0.8e1*_t453;
  const double _t647 = (_t2 * _t2);
  const double _t649 = 0.4e1/pow(_t3, 0.6e1);
  const double _t652 = _t134*_t84;
  const double _t657 = 0.8e1*_t452;
  const double _t658 = _t58*_t581;
  const double _t667 = _t473*_t58 + _t57;
  const double _t668 = _t148*_t63;
  const double _t686 = 0.3e1*_t58;
  const double _t687 = 0.9e1*_t297;
  const double _t688 = _t20*_t391;
  const double _t691 = 0.18e2*_t491;
  const double _t692 = _t391*_t500;
  const double _t697 = 0.18e2*_t503;
  const double _t699 = _t178*_t423;
  const double _t704 = _t423*_t500;
  const double _t710 = (_t43 * _t43 * _t43 * _t43);
  const double _t711 = _t451 + _t454;
  const double _t712 = -_t711;
  const double _t713 = (_t137 * _t137);
  const double _t714 = _t460 + _t462;
  const double _t715 = -_t204 - _t526;
  const double _t716 = _t137*_t396;
  const double _t725 = (_t136 * _t136);
  const double _t726 = (_t48 * _t48 * _t48 * _t48);
  const double _t727 = -_t714;
  const double _t728 = _t136*_t395;
  const double _t729 = _t172 + _t471*_t58;
  const double _t730 = _t204 + _t467*_t58;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[5];
  z_thr(p, -_t5, _hc1);
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = log(_t3*_t8);
  const double _t10 = (_t9 * _t9)*params->C + _t9*params->B + params->A;
  const double _t12 = (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1 / 0.2e1;
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = log(_t13*_t3);
  const double _t15 = (_t14 * _t14)*params->C + _t14*params->B + params->A;
  const double _t16 = my_piecewise3(_t11, 0, _t12*_t15) + my_piecewise3(_t6, 0, _t10*_t7);
  const double _t22 = _hc0[1]*_t21;
  const double _t23 = (0.1e1 / 0.2e1)*_t10;
  const double _t25 = (0.1e1 / (_t8));
  const double _t26 = _t22*_t3 + _t8;
  const double _t27 = _t25*_t26;
  const double _t28 = _t27*_t9;
  const double _t31 = _t24*_t27 + _t28*_t30;
  const double _t32 = my_piecewise3(_t6, 0, _t22*_t23 + _t31*_t7);
  const double _t33 = _hc1[1]*_t20;
  const double _t34 = (0.1e1 / 0.2e1)*_t15;
  const double _t35 = _t13 + _t3*_t33;
  const double _t36 = (0.1e1 / (_t13));
  const double _t37 = _t24*_t36;
  const double _t38 = _t14*_t30;
  const double _t39 = _t36*_t38;
  const double _t40 = _t35*_t37 + _t35*_t39;
  const double _t41 = my_piecewise3(_t11, 0, _t12*_t40 + _t33*_t34);
  const double _t42 = _t32 + _t41;
  const double _t44 = _hc1[1]*_t43;
  const double _t45 = _t13 + _t3*_t44;
  const double _t46 = _t37*_t45 + _t39*_t45;
  const double _t47 = my_piecewise3(_t11, 0, _t12*_t46 + _t34*_t44);
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = _t3*_t49 + _t8;
  const double _t51 = _t24*_t25;
  const double _t52 = _t25*_t50;
  const double _t53 = _t30*_t9;
  const double _t54 = _t50*_t51 + _t52*_t53;
  const double _t55 = my_piecewise3(_t6, 0, _t23*_t49 + _t54*_t7);
  const double _t56 = _t47 + _t55;
  const double _t62 = _hc0[1]*_t61;
  const double _t64 = _hc0[2]*_t63;
  const double _t65 = 0.2e1*_t22;
  const double _t66 = _t3*_t62;
  const double _t67 = _t3*_t64;
  const double _t68 = _t65 + _t66 + _t67;
  const double _t69 = (0.1e1 / (_t8 * _t8));
  const double _t70 = (_t26 * _t26);
  const double _t71 = -0.2e1*_t18*_t69*_t70*params->C;
  const double _t72 = _t24*_t69;
  const double _t73 = _t22*_t26;
  const double _t74 = _t26*_t69;
  const double _t75 = _t29*_t9;
  const double _t76 = _t74*_t75;
  const double _t79 = _t27*_t77 + _t28*_t78;
  const double _t80 = 0.2e1*_t25*_t4*_t68*_t9*params->C + _t25*_t4*_t68*params->B - _t65*_t76 - _t71 - _t72*_t73 - _t79;
  const double _t81 = my_piecewise3(_t6, 0, _t22*_t31 + _t23*_t62 + _t23*_t64 + _t7*_t80);
  const double _t83 = _hc1[1]*_t82;
  const double _t85 = _hc1[2]*_t84;
  const double _t86 = 0.2e1*_t33;
  const double _t87 = _t3*_t83;
  const double _t88 = _t3*_t85;
  const double _t89 = _t86 + _t87 + _t88;
  const double _t90 = (0.1e1 / (_t13 * _t13));
  const double _t91 = (_t35 * _t35);
  const double _t92 = _t24*_t90;
  const double _t93 = _t33*_t35;
  const double _t94 = _t35*_t90;
  const double _t95 = _t14*_t29;
  const double _t96 = _t94*_t95;
  const double _t97 = _t36*_t77;
  const double _t98 = _t14*_t78;
  const double _t99 = _t36*_t98;
  const double _t100 = _t35*_t97 + _t35*_t99;
  const double _t101 = -_t100 + 0.2e1*_t14*_t36*_t4*_t89*params->C + 0.2e1*_t18*_t90*_t91*params->C + _t36*_t4*_t89*params->B - _t86*_t96 - _t92*_t93;
  const double _t102 = my_piecewise3(_t11, 0, _t101*_t12 + _t33*_t40 + _t34*_t83 + _t34*_t85);
  const double _t103 = _t102 + _t81;
  const double _t104 = _hc1[1]*_t15;
  const double _t105 = _t104*_t58;
  const double _t106 = _hc1[2]*_t20;
  const double _t107 = _t106*_t43;
  const double _t108 = (0.1e1 / 0.2e1)*_t46;
  const double _t109 = (0.1e1 / 0.2e1)*_t44;
  const double _t111 = _hc1[2]*_t3;
  const double _t112 = _t111*_t20;
  const double _t113 = _t112*_t43;
  const double _t114 = -_hc1[1]*_t110 + _t113 + _t33 + _t44;
  const double _t115 = _t44*_t92;
  const double _t116 = 0.2e1*_t44;
  const double _t117 = -_t100 + 0.2e1*_t114*_t14*_t36*_t4*params->C + _t114*_t36*_t4*params->B - _t115*_t35 - _t116*_t96 + 0.2e1*_t18*_t35*_t45*_t90*params->C;
  const double _t118 = my_piecewise3(_t11, 0, -_t105*_t2 + _t107*_t34 + _t108*_t33 + _t109*_t40 + _t117*_t12);
  const double _t119 = _hc0[1]*_t10;
  const double _t120 = _t119*_t58;
  const double _t121 = _hc0[2]*_t21;
  const double _t122 = _t121*_t48;
  const double _t123 = (0.1e1 / 0.2e1)*_t49;
  const double _t124 = (0.1e1 / 0.2e1)*_t54;
  const double _t125 = _hc0[1]*_t110;
  const double _t126 = _hc0[2]*_t3;
  const double _t127 = _t126*_t21;
  const double _t128 = _t127*_t48;
  const double _t129 = _t125 + _t128 + _t22 + _t49;
  const double _t130 = _t49*_t72;
  const double _t131 = 0.2e1*_t49;
  const double _t132 = 0.2e1*_t129*_t25*_t4*_t9*params->C + _t129*_t25*_t4*params->B - _t130*_t26 - _t131*_t76 + 0.2e1*_t18*_t26*_t50*_t69*params->C - _t79;
  const double _t133 = my_piecewise3(_t6, 0, _t120*_t2 + _t122*_t23 + _t123*_t31 + _t124*_t22 + _t132*_t7);
  const double _t135 = _hc1[2]*_t134;
  const double _t138 = _hc1[1]*_t137;
  const double _t139 = (_t45 * _t45);
  const double _t140 = _t45*_t90;
  const double _t141 = _t116*_t95;
  const double _t142 = _t135*_t3;
  const double _t143 = _t138*_t3;
  const double _t144 = _t116 + _t142 + _t143;
  const double _t145 = -_t115*_t45 + 0.2e1*_t139*_t18*_t90*params->C + 0.2e1*_t14*_t144*_t36*_t4*params->C - _t140*_t141 + _t144*_t36*_t4*params->B - _t45*_t97 - _t45*_t99;
  const double _t146 = my_piecewise3(_t11, 0, _t12*_t145 + _t135*_t34 + _t138*_t34 + _t44*_t46);
  const double _t147 = _hc0[1]*_t136;
  const double _t149 = _hc0[2]*_t148;
  const double _t150 = _t25*_t77;
  const double _t151 = (_t50 * _t50);
  const double _t152 = -0.2e1*_t151*_t18*_t69*params->C;
  const double _t153 = _t78*_t9;
  const double _t154 = _t50*_t69;
  const double _t155 = _t131*_t75;
  const double _t156 = _t147*_t3;
  const double _t157 = _t149*_t3;
  const double _t158 = _t131 + _t156 + _t157;
  const double _t159 = -_t130*_t50 - _t150*_t50 - _t152 - _t153*_t52 - _t154*_t155 + 0.2e1*_t158*_t25*_t4*_t9*params->C + _t158*_t25*_t4*params->B;
  const double _t160 = my_piecewise3(_t6, 0, _t147*_t23 + _t149*_t23 + _t159*_t7 + _t49*_t54);
  const double _t161 = _t146 + _t160;
  const double _t168 = _hc0[1]*_t167;
  const double _t170 = _hc0[3]*_t169;
  const double _t171 = _t121*_t61;
  const double _t176 = _t121*_t175;
  const double _t179 = _hc0[1]*_t178;
  const double _t180 = _t179*_t3 + _t8;
  const double _t181 = _t25*_t53;
  const double _t182 = _t180*_t181 + _t180*_t51;
  const double _t183 = (0.3e1 / 0.2e1)*_t64;
  const double _t184 = (0.3e1 / 0.2e1)*_t62;
  const double _t185 = (0.3e1 / 0.2e1)*_t22;
  const double _t186 = 0.3e1*_t62;
  const double _t187 = 0.3e1*_t64;
  const double _t188 = _t168*_t3;
  const double _t189 = _t170*_t3;
  const double _t190 = _t127*_t61;
  const double _t191 = _t127*_t175;
  const double _t192 = _t186 + _t187 + _t188 + _t189 + _t190 + _t191;
  const double _t194 = _t69*_t70;
  const double _t196 = _t25*_t68;
  const double _t198 = _t69*_t78;
  const double _t199 = _t198*_t26;
  const double _t200 = 0.4e1*_t22;
  const double _t201 = _t200 + 0.2e1*_t66 + 0.2e1*_t67;
  const double _t202 = _t26*_t72;
  const double _t203 = _t180*_t72;
  const double _t206 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t207 = _t206*_t70;
  const double _t208 = _t68*_t72;
  const double _t209 = _t69*_t73;
  const double _t211 = ((_hc0[1]) * (_hc0[1]));
  const double _t212 = _t180*_t206;
  const double _t213 = _t211*_t212*_t63;
  const double _t214 = _t68*_t69;
  const double _t215 = _t214*_t75;
  const double _t216 = 0.2e1*_t62;
  const double _t217 = 0.2e1*_t64;
  const double _t218 = _t69*_t75;
  const double _t219 = _t180*_t218;
  const double _t220 = _t197*_t9;
  const double _t221 = 0.4e1*_t75;
  const double _t224 = _t222*_t27 + _t223*_t28;
  const double _t225 = _t181*_t192 + _t192*_t51 - _t193*_t194 - _t195*_t196 + _t195*_t209 - _t196*_t197*_t9 + _t199*_t201 + _t199*_t68 - _t200*_t215 - _t202*_t62 - _t203*_t64 - _t205*_t207*_t22 - _t208*_t65 + _t209*_t220 + _t210*_t213 + _t213*_t221 - _t216*_t76 - _t217*_t219 + _t224;
  const double _t226 = my_piecewise3(_t6, 0, _t168*_t23 + _t170*_t23 + _t171*_t23 + _t176*_t23 + _t182*_t183 + _t184*_t31 + _t185*_t80 + _t225*_t7);
  const double _t227 = _hc1[1]*_t166;
  const double _t229 = _hc1[3]*_t228;
  const double _t231 = _t106*_t230;
  const double _t232 = _t106*_t82;
  const double _t233 = (0.3e1 / 0.2e1)*_t40;
  const double _t234 = (0.3e1 / 0.2e1)*_t33;
  const double _t235 = 0.3e1*_t83;
  const double _t236 = 0.3e1*_t85;
  const double _t237 = _t227*_t3;
  const double _t238 = _t229*_t3;
  const double _t239 = _t112*_t230;
  const double _t240 = _t112*_t82;
  const double _t241 = _t235 + _t236 + _t237 + _t238 + _t239 + _t240;
  const double _t242 = _t90*_t91;
  const double _t243 = _t195*_t36;
  const double _t244 = _t36*_t89;
  const double _t245 = _t14*_t197;
  const double _t246 = _t78*_t90;
  const double _t247 = _t246*_t35;
  const double _t248 = 0.4e1*_t33;
  const double _t249 = _t248 + 0.2e1*_t87 + 0.2e1*_t88;
  const double _t250 = _t35*_t92;
  const double _t251 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t252 = _t251*_t91;
  const double _t253 = _t89*_t92;
  const double _t254 = _t90*_t93;
  const double _t255 = ((_hc1[1]) * (_hc1[1]));
  const double _t256 = _t255*_t84;
  const double _t257 = _t251*_t35;
  const double _t258 = _t210*_t257;
  const double _t259 = _t89*_t90;
  const double _t260 = _t259*_t95;
  const double _t261 = 0.2e1*_t83;
  const double _t262 = 0.2e1*_t85;
  const double _t263 = _t256*_t257;
  const double _t264 = 0.4e1*_t95;
  const double _t265 = _t222*_t36;
  const double _t266 = _t14*_t36;
  const double _t267 = _t223*_t35;
  const double _t268 = _t265*_t35 + _t266*_t267;
  const double _t269 = -_t193*_t242 + _t195*_t254 - _t205*_t252*_t33 + _t241*_t37 + _t241*_t39 - _t243*_t89 - _t244*_t245 + _t245*_t254 + _t247*_t249 + _t247*_t89 - _t248*_t260 - _t250*_t83 - _t250*_t85 - _t253*_t86 + _t256*_t258 - _t261*_t96 - _t262*_t96 + _t263*_t264 + _t268;
  const double _t270 = my_piecewise3(_t11, 0, _t101*_t234 + _t12*_t269 + _t227*_t34 + _t229*_t34 + _t231*_t34 + _t232*_t34 + _t233*_t83 + _t233*_t85);
  const double _t271 = _t226 + _t270;
  const double _t273 = (0.1e1 / 0.2e1)*_t104;
  const double _t274 = _t106*_t15;
  const double _t275 = _hc1[2]*_t43;
  const double _t276 = _t275*_t82;
  const double _t278 = _hc1[3]*_t277;
  const double _t279 = _hc1[1]*_t60;
  const double _t280 = _hc1[1]*_t174;
  const double _t281 = _hc1[1]*_t3;
  const double _t282 = _t272*_t281;
  const double _t284 = 0.2e1*_t107;
  const double _t285 = _t111*_t43;
  const double _t286 = _t285*_t82;
  const double _t287 = _hc1[3]*_t3;
  const double _t288 = _t277*_t287;
  const double _t289 = -_t106*_t283 - _t280 + _t282 + _t284 + _t286 + _t288 + _t83 + _t85;
  const double _t290 = _t114*_t36;
  const double _t292 = _t45*_t94;
  const double _t293 = _t246*_t45;
  const double _t294 = -_hc1[1]*_t283 + 0.2e1*_t113 + _t116 + _t86;
  const double _t295 = _t114*_t92;
  const double _t296 = _hc1[1]*_t94;
  const double _t300 = _t251*_t93;
  const double _t301 = _t45*_t78;
  const double _t302 = _t114*_t90*_t95;
  const double _t303 = _t14*_t44;
  const double _t306 = _t14*_t296;
  const double _t307 = _t306*params->C;
  const double _t308 = _t255*_t257;
  const double _t309 = -_t107*_t250 - _t114*_t97 - _t115*_t89 + _t14*_t246*_t93 - _t141*_t259 - _t197*_t252*_t44 - _t223*_t242 - _t244*_t98 + _t247*_t294 + _t247*_t303 + _t254*_t77 + _t255*_t258*_t304 + _t264*_t304*_t308 + _t268 - _t284*_t96 + _t289*_t37 + _t289*_t39 - _t290*_t98 - _t291*_t292 + _t293*_t89 - _t295*_t33 + _t296*_t299 - _t300*_t301 - _t302*_t86 + _t305*_t307 + _t44*_t77*_t94 - _t89*_t97;
  const double _t310 = my_piecewise3(_t11, 0, _t101*_t109 + _t107*_t40 + _t108*_t83 + _t108*_t85 + _t117*_t33 + _t12*_t309 + _t272*_t273 - _t274*_t60 + _t276*_t34 + _t278*_t34 - _t279*_t40);
  const double _t312 = (0.1e1 / 0.2e1)*_t119;
  const double _t313 = _t10*_t121;
  const double _t316 = _hc0[3]*_t315;
  const double _t317 = _hc0[2]*_t48;
  const double _t318 = _t317*_t61;
  const double _t319 = _hc0[1]*_t60;
  const double _t320 = _hc0[1]*_t314;
  const double _t321 = _t3*_t320 + _t8;
  const double _t322 = _t181*_t321 + _t321*_t51;
  const double _t323 = (0.1e1 / 0.2e1)*_t322;
  const double _t324 = _hc0[1]*_t74;
  const double _t325 = _t50*_t74;
  const double _t326 = _t206*_t50;
  const double _t327 = _t326*_t78;
  const double _t328 = 0.2e1*_t122;
  const double _t329 = _t129*_t25;
  const double _t330 = _t129*_t72;
  const double _t331 = _t129*_t69;
  const double _t332 = _t331*_t75;
  const double _t333 = _hc0[1]*_t283 + 0.2e1*_t128 + _t131 + _t65;
  const double _t334 = _hc0[1]*_t174;
  const double _t335 = _hc0[1]*_t3;
  const double _t336 = _t311*_t335;
  const double _t337 = _hc0[3]*_t3;
  const double _t338 = _t315*_t337;
  const double _t339 = _t126*_t48;
  const double _t340 = _t339*_t61;
  const double _t341 = _t121*_t283 + _t328 + _t334 + _t336 + _t338 + _t340 + _t62 + _t64;
  const double _t342 = 0.2e1*_hc0[1]*_t18*_t21*_t26*_t69*_t9*params->C + _hc0[1]*_t18*_t21*_t26*_t69*params->B + 0.2e1*_hc0[1]*_t18*_t26*_t48*_t69*_t9*params->C + _hc0[1]*_t18*_t26*_t48*_t69*params->B - _t122*_t202 - _t129*_t150 - _t130*_t68 - _t150*_t68 - _t153*_t196 - _t153*_t329 - _t155*_t214 + 0.2e1*_t18*_t26*_t333*_t69*params->C + 0.2e1*_t18*_t50*_t68*_t69*params->C - _t194*_t223 - _t197*_t207*_t49 + 0.4e1*_t206*_t21*_t211*_t26*_t4*_t48*_t9*params->C + 0.2e1*_t206*_t21*_t211*_t26*_t4*_t48*params->B - _t22*_t330 + 0.4e1*_t25*_t26*_t58*_t9*params->C + 0.2e1*_t25*_t26*_t58*params->B + 0.2e1*_t25*_t341*_t4*_t9*params->C + _t25*_t341*_t4*params->B - _t291*_t325 - _t299*_t324 - _t305*_t324*_t9*params->C - _t327*_t73 - _t328*_t76 - _t332*_t65;
  const double _t343 = my_piecewise3(_t6, 0, _t122*_t31 + _t123*_t80 + _t124*_t62 + _t132*_t22 + _t23*_t316 + _t23*_t318 + _t31*_t319 + _t311*_t312 + _t313*_t60 + _t323*_t64 + _t342*_t7);
  const double _t344 = 0.2e1*_t118 + 0.2e1*_t133;
  const double _t346 = _t15*_t275;
  const double _t348 = _hc1[3]*_t347;
  const double _t349 = _t106*_t137;
  const double _t350 = (0.1e1 / 0.2e1)*_t40;
  const double _t351 = (0.1e1 / 0.2e1)*_t145;
  const double _t352 = _t287*_t347;
  const double _t353 = _t112*_t137;
  const double _t354 = _hc1[1]*_t57 + _t135 + _t138 - _t275*_t283 + _t279 + _t284 + _t352 + _t353;
  const double _t355 = _t114*_t140;
  const double _t356 = _t195*_t44;
  const double _t357 = _t134*_t255;
  const double _t358 = _t205*_t44;
  const double _t359 = _t358*_t45;
  const double _t360 = 0.4e1*_t44;
  const double _t361 = 0.2e1*_t138;
  const double _t362 = 0.2e1*_t135;
  const double _t363 = _t44*_t94;
  const double _t364 = _t257*_t357;
  const double _t365 = -_t114*_t243 - _t116*_t295 - _t135*_t250 - _t138*_t250 + _t144*_t247 - _t193*_t292 + _t197*_t355 - _t245*_t290 + _t245*_t363 - _t257*_t359 + _t258*_t357 + _t264*_t364 + _t268 - _t302*_t360 + _t354*_t37 + _t354*_t39 + _t356*_t94 - _t361*_t96 - _t362*_t96;
  const double _t366 = my_piecewise3(_t11, 0, _t104*_t345 + _t105 + _t107*_t46 + _t117*_t44 + _t12*_t365 + _t135*_t350 + _t138*_t350 - _t279*_t46 + _t33*_t351 + _t34*_t348 + _t34*_t349 - _t346*_t60);
  const double _t367 = _t10*_t317;
  const double _t368 = _t121*_t136;
  const double _t370 = _hc0[3]*_t369;
  const double _t371 = (0.1e1 / 0.2e1)*_t147;
  const double _t372 = (0.1e1 / 0.2e1)*_t149;
  const double _t373 = (0.1e1 / 0.2e1)*_t159;
  const double _t374 = _t127*_t136;
  const double _t375 = _t337*_t369;
  const double _t376 = -_hc0[1]*_t57 + _t147 + _t149 + _t283*_t317 - _t319 + _t328 + _t374 + _t375;
  const double _t377 = _t195*_t25;
  const double _t378 = _t129*_t154;
  const double _t379 = _t195*_t49;
  const double _t380 = _t148*_t211;
  const double _t381 = _t210*_t380;
  const double _t382 = _t26*_t326;
  const double _t383 = _t205*_t49;
  const double _t384 = 0.4e1*_t49;
  const double _t385 = 0.2e1*_t147;
  const double _t386 = 0.2e1*_t149;
  const double _t387 = _t49*_t74;
  const double _t388 = _t212*_t380;
  const double _t389 = -_t129*_t377 - _t131*_t330 - _t147*_t202 - _t149*_t203 + _t158*_t199 + _t181*_t376 - _t193*_t325 + _t197*_t378 + _t212*_t381 - _t219*_t386 - _t220*_t329 + _t220*_t387 + _t221*_t388 + _t224 - _t332*_t384 + _t376*_t51 + _t379*_t74 - _t382*_t383 - _t385*_t76;
  const double _t390 = my_piecewise3(_t6, 0, -_t119*_t345 - _t120 + _t122*_t54 + _t132*_t49 + _t182*_t372 + _t22*_t373 + _t23*_t368 + _t23*_t370 + _t31*_t371 + _t319*_t54 + _t367*_t60 + _t389*_t7);
  const double _t392 = _hc1[3]*_t391;
  const double _t394 = _hc1[1]*_t393;
  const double _t397 = _t275*_t396;
  const double _t398 = _t137*_t275;
  const double _t399 = (0.3e1 / 0.2e1)*_t46;
  const double _t400 = (0.3e1 / 0.2e1)*_t44;
  const double _t401 = _t266*_t45;
  const double _t402 = _t139*_t251;
  const double _t403 = _t45*_t92;
  const double _t404 = _t357*_t45;
  const double _t405 = _t140*_t44;
  const double _t406 = _t140*_t95;
  const double _t407 = _t251*_t404;
  const double _t408 = _t116*_t92;
  const double _t409 = _t144*_t90;
  const double _t410 = _t360*_t95;
  const double _t411 = 0.2e1*_t142 + 0.2e1*_t143 + _t360;
  const double _t412 = 0.3e1*_t135;
  const double _t413 = 0.3e1*_t138;
  const double _t414 = _t3*_t392;
  const double _t415 = _t3*_t394;
  const double _t416 = _t285*_t396;
  const double _t417 = _t137*_t285;
  const double _t418 = _t412 + _t413 + _t414 + _t415 + _t416 + _t417;
  const double _t419 = -_t135*_t403 - _t138*_t403 - _t139*_t193*_t90 + _t140*_t356 - _t144*_t243 - _t144*_t245*_t36 + _t144*_t293 - _t144*_t408 + _t210*_t251*_t404 + _t223*_t401 + _t245*_t405 + _t264*_t407 + _t265*_t45 + _t293*_t411 - _t358*_t402 - _t361*_t406 - _t362*_t406 + _t37*_t418 + _t39*_t418 - _t409*_t410;
  const double _t420 = my_piecewise3(_t11, 0, _t12*_t419 + _t135*_t399 + _t138*_t399 + _t145*_t400 + _t34*_t392 + _t34*_t394 + _t34*_t397 + _t34*_t398);
  const double _t422 = _hc0[1]*_t421;
  const double _t424 = _hc0[3]*_t423;
  const double _t425 = _t136*_t317;
  const double _t426 = _t317*_t395;
  const double _t427 = (0.3e1 / 0.2e1)*_t147;
  const double _t428 = (0.3e1 / 0.2e1)*_t149;
  const double _t429 = (0.3e1 / 0.2e1)*_t49;
  const double _t430 = _t223*_t9;
  const double _t431 = _t147*_t72;
  const double _t432 = _t149*_t72;
  const double _t433 = _t151*_t206;
  const double _t434 = _t154*_t49;
  const double _t435 = _t218*_t386;
  const double _t436 = _t206*_t321*_t380;
  const double _t437 = _t131*_t72;
  const double _t438 = _t198*_t50;
  const double _t439 = _t158*_t69*_t75;
  const double _t440 = 0.2e1*_t156 + 0.2e1*_t157 + _t384;
  const double _t441 = 0.3e1*_t147;
  const double _t442 = 0.3e1*_t149;
  const double _t443 = _t3*_t422;
  const double _t444 = _t3*_t424;
  const double _t445 = _t136*_t339;
  const double _t446 = _t339*_t395;
  const double _t447 = _t441 + _t442 + _t443 + _t444 + _t445 + _t446;
  const double _t448 = -_t151*_t193*_t69 + _t154*_t379 - _t154*_t385*_t75 - _t158*_t220*_t25 - _t158*_t377 - _t158*_t437 + _t158*_t438 + _t181*_t447 - _t205*_t433*_t49 + _t206*_t321*_t381 + _t220*_t434 + _t221*_t436 + _t222*_t25*_t50 - _t321*_t432 - _t321*_t435 - _t384*_t439 + _t430*_t52 - _t431*_t50 + _t438*_t440 + _t447*_t51;
  const double _t449 = my_piecewise3(_t6, 0, _t159*_t429 + _t23*_t422 + _t23*_t424 + _t23*_t425 + _t23*_t426 + _t322*_t428 + _t427*_t54 + _t448*_t7);
  const double _t450 = _t420 + _t449;
  const double _t457 = _hc0[4]*_t23;
  const double _t459 = _hc0[2]*_t23;
  const double _t465 = _t121*_t23;
  const double _t466 = _t459*_t61;
  const double _t469 = _hc0[3]*_t63;
  const double _t470 = _t23*_t469;
  const double _t475 = 0.2e1*_t170;
  const double _t476 = 0.2e1*_t31;
  const double _t477 = 0.2e1*_t179;
  const double _t478 = _t335*_t474 + _t477 + _t67;
  const double _t479 = _t153*_t25;
  const double _t480 = _t150*_t180 + _t180*_t479;
  const double _t481 = -_t179*_t203 - _t219*_t477 + 0.2e1*_t25*_t4*_t478*_t9*params->C + _t25*_t4*_t478*params->B - _t480 - _t71;
  const double _t482 = _hc0[4]*_t3;
  const double _t483 = _t126*_t61;
  const double _t484 = _t337*_t63;
  const double _t485 = _t126*_t458 + 0.2e1*_t127*_t167 + _t127*_t464 + 0.4e1*_t168 + 0.4e1*_t170 + 0.4e1*_t171 + _t175*_t483 + 0.4e1*_t176 + _t335*_t455 + _t456*_t482 + _t468*_t484 + _t472*_t484 + _t474*_t484;
  const double _t486 = _t150*_t192;
  const double _t487 = 0.6e1*_t62;
  const double _t488 = 0.6e1*_t64;
  const double _t489 = _t192*_t25;
  const double _t490 = _t205*_t9;
  const double _t493 = _t68*_t74;
  const double _t494 = _t201*_t74;
  const double _t496 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t497 = _t22*_t72;
  const double _t501 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t496;
  const double _t502 = _t180*_t501;
  const double _t505 = _t207*_t504;
  const double _t506 = _t53*_t74;
  const double _t507 = 0.6e1*_t218;
  const double _t508 = _t206*_t73;
  const double _t511 = _t510*_t9;
  const double _t513 = _t512*_t9;
  const double _t514 = 0.12e2*_t75;
  const double _t515 = _t502*_t514;
  const double _t518 = _t27*_t516 + _t28*_t517;
  const double _t521 = _hc1[4]*_t34;
  const double _t523 = _hc1[2]*_t34;
  const double _t524 = _t106*_t34;
  const double _t525 = _t523*_t82;
  const double _t528 = _hc1[3]*_t84;
  const double _t529 = _t34*_t528;
  const double _t530 = 0.2e1*_t40;
  const double _t531 = _hc1[4]*_t3;
  const double _t532 = _t111*_t82;
  const double _t533 = _t287*_t84;
  const double _t534 = _t111*_t522 + 0.2e1*_t112*_t166 + _t112*_t463 + 0.4e1*_t227 + 0.4e1*_t229 + _t230*_t532 + _t230*_t533 + 0.4e1*_t231 + 0.4e1*_t232 + _t281*_t519 + _t520*_t531 + _t527*_t533 + _t533*_t82;
  const double _t535 = _t241*_t97;
  const double _t536 = 0.6e1*_t83;
  const double _t537 = 0.6e1*_t85;
  const double _t538 = _t205*_t266;
  const double _t539 = _t492*_t94;
  const double _t540 = _t495*_t94;
  const double _t541 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t542 = _t33*_t92;
  const double _t543 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t544 = _t35*_t541*_t543;
  const double _t545 = _t252*_t504;
  const double _t546 = _t38*_t94;
  const double _t547 = _t90*_t95;
  const double _t548 = 0.6e1*_t547;
  const double _t549 = _t14*_t510;
  const double _t550 = _t14*_t512;
  const double _t551 = 0.12e2*_t95;
  const double _t552 = _t544*_t551;
  const double _t553 = _t36*_t516;
  const double _t554 = _t266*_t35*_t517 + _t35*_t553;
  const double _t557 = _t10*_t556;
  const double _t558 = _hc0[2]*_t557;
  const double _t559 = 0.3e1*_t557;
  const double _t563 = _t23*_t317;
  const double _t565 = _hc0[3]*_t564;
  const double _t566 = _t23*_t565;
  const double _t567 = _hc0[1]*_t311;
  const double _t568 = (0.3e1 / 0.2e1)*_t31;
  const double _t569 = _hc0[1]*_t58;
  const double _t570 = 0.3e1*_t569;
  const double _t571 = _t2*_t570;
  const double _t572 = (0.3e1 / 0.2e1)*_t122;
  const double _t573 = _t125 + _t126*_t178*_t314 + _t179 + _t320;
  const double _t574 = 0.2e1*_t320;
  const double _t575 = 0.2e1*_t18*_t180*_t321*_t69*params->C - _t203*_t320 - _t219*_t574 + 0.2e1*_t25*_t4*_t573*_t9*params->C + _t25*_t4*_t573*params->B - _t480;
  const double _t577 = _hc0[2]*_t110;
  const double _t579 = _t337*_t564;
  const double _t580 = _t121*_t576 + _t127*_t311 + _t127*_t561 + _t167*_t339 + _t168 + _t170 + _t171 + _t175*_t577 + _t175*_t579 + _t176 + 0.3e1*_t316 + 0.3e1*_t318 + _t335*_t555 + _t469*_t578 + _t482*_t562 + 0.3e1*_t567 + _t577*_t61 + _t579*_t61;
  const double _t583 = 0.4e1*_t122;
  const double _t584 = _t154*_t68;
  const double _t585 = _t333*_t74;
  const double _t586 = _t573*_t72;
  const double _t587 = _hc0[1]*_t214;
  const double _t592 = 0.2e1*_t567;
  const double _t593 = _t180*_t206*_t321;
  const double _t594 = _t218*_t573;
  const double _t595 = _t197*_t68;
  const double _t596 = _t22*_t326;
  const double _t597 = _t206*_t26;
  const double _t598 = _t49*_t597;
  const double _t599 = _t218*_t341;
  const double _t600 = _t589*_t74;
  const double _t601 = _t500*_t502;
  const double _t603 = _t581*_t602*_t9;
  const double _t604 = _t492*_t9;
  const double _t605 = 0.2e1*_t318;
  const double _t606 = 0.2e1*_t316;
  const double _t607 = _t603*_t74;
  const double _t608 = _t211*_t564;
  const double _t609 = -0.4e1*_hc0[1]*_t129*_t18*_t21*_t69*_t9*params->C - 0.2e1*_hc0[1]*_t129*_t18*_t21*_t69*params->B - 0.4e1*_hc0[1]*_t18*_t48*_t68*_t69*_t9*params->C - 0.2e1*_hc0[1]*_t18*_t48*_t68*_t69*params->B - 0.4e1*_hc0[2]*_t18*_t21*_t26*_t48*_t69*_t9*params->C - 0.2e1*_hc0[2]*_t18*_t21*_t26*_t48*_t69*params->B + _t172*_t597*_t608*params->B + _t220*_t25*_t341 + _t341*_t377 + _t504*_t597*_t608*_t9 + _t518;
  const double _t611 = _t15*_t556;
  const double _t612 = _hc1[2]*_t611;
  const double _t613 = 0.3e1*_t611;
  const double _t614 = _t275*_t34;
  const double _t616 = _hc1[3]*_t304;
  const double _t617 = _t34*_t616;
  const double _t618 = _hc1[1]*_t272;
  const double _t619 = _hc1[1]*_t58;
  const double _t620 = 0.3e1*_t619;
  const double _t621 = _t2*_t620;
  const double _t622 = (0.3e1 / 0.2e1)*_t107;
  const double _t623 = (0.3e1 / 0.2e1)*_t117;
  const double _t624 = _hc1[2]*_t110;
  const double _t625 = _t287*_t304;
  const double _t626 = -_t106*_t576 + _t112*_t272 + _t112*_t560 + _t166*_t285 + _t227 + _t229 - _t230*_t624 + _t230*_t625 + _t231 + _t232 + 0.3e1*_t276 + 0.3e1*_t278 + _t281*_t610 - _t528*_t578 + _t531*_t615 + 0.3e1*_t618 - _t624*_t82 + _t625*_t82;
  const double _t627 = 0.4e1*_t107;
  const double _t628 = _t140*_t89;
  const double _t629 = _t267*_t90;
  const double _t630 = _t257*_t301;
  const double _t631 = 0.2e1*_t618;
  const double _t632 = _t197*_t89;
  const double _t633 = _t257*_t44;
  const double _t634 = _t251*_t45;
  const double _t635 = _t33*_t634;
  const double _t636 = _t500*_t544;
  const double _t638 = _t14*_t254;
  const double _t639 = _t308*params->B;
  const double _t640 = _t163*_t581*_t639;
  const double _t641 = 0.2e1*_t276;
  const double _t642 = 0.2e1*_t278;
  const double _t643 = _t14*_t308;
  const double _t644 = 0.16e2*_t297*_t643*params->C;
  const double _t645 = -0.4e1*_hc1[1]*_t114*_t14*_t18*_t20*_t90*params->C - 0.2e1*_hc1[1]*_t114*_t18*_t20*_t90*params->B - 0.4e1*_hc1[1]*_t14*_t18*_t43*_t89*_t90*params->C - 0.2e1*_hc1[1]*_t18*_t43*_t89*_t90*params->B - 0.4e1*_hc1[2]*_t14*_t18*_t20*_t35*_t43*_t90*params->C - 0.2e1*_hc1[2]*_t18*_t20*_t35*_t43*_t90*params->B + _t172*_t304*_t639 + _t243*_t289 + _t245*_t289*_t36 + _t304*_t504*_t643 + _t554;
  const double _t646 = -_t104*_t591;
  const double _t648 = _hc1[2]*_t647;
  const double _t650 = _hc1[3]*_t134;
  const double _t651 = _t34*_t650;
  const double _t653 = _hc1[1]*_t40;
  const double _t654 = _t106*_t174;
  const double _t655 = (0.1e1 / 0.2e1)*_t101;
  const double _t656 = _t354*_t97;
  const double _t659 = 0.2e1*_t348;
  const double _t660 = 0.2e1*_t349;
  const double _t661 = 0.2e1*_t285;
  const double _t662 = _t134*_t287;
  const double _t663 = _hc1[1]*_t173 - _hc1[1]*_t462 + _t106*_t172 + _t137*_t532 + _t137*_t533 + _t272*_t661 - _t275*_t658 + _t531*_t652 - _t582*_t616 + _t631 + _t641 + _t642 + _t648*_t657 + _t654 + _t659 + _t660 + _t662*_t82;
  const double _t664 = _t197*_t252;
  const double _t665 = _t119*_t591;
  const double _t666 = _hc0[2]*_t647;
  const double _t669 = _hc0[3]*_t148;
  const double _t670 = _t23*_t669;
  const double _t671 = _hc0[1]*_t31;
  const double _t672 = _t121*_t174;
  const double _t673 = _t321*_t72;
  const double _t674 = _t218*_t321;
  const double _t675 = _t157 + _t335*_t667 + _t574;
  const double _t676 = -_t150*_t321 - _t152 + 0.2e1*_t25*_t4*_t675*_t9*params->C + _t25*_t4*_t675*params->B - _t320*_t673 - _t321*_t479 - _t574*_t674;
  const double _t677 = _t150*_t376;
  const double _t678 = 0.2e1*_t368;
  const double _t679 = 0.2e1*_t370;
  const double _t680 = 0.2e1*_t339;
  const double _t681 = _t148*_t337;
  const double _t682 = -_hc0[1]*_t173 + _hc0[1]*_t462 - _t121*_t172 + _t136*_t483 + _t311*_t680 + _t317*_t658 + _t474*_t681 + _t482*_t668 + _t484*_t667 + _t565*_t582 + _t592 + _t605 + _t606 + _t657*_t666 - _t672 + _t678 + _t679;
  const double _t683 = _t158*_t74;
  const double _t684 = _t197*_t207;
  const double _t685 = _hc0[1]*_t331;
  const double _t689 = _t275*_t526;
  const double _t690 = -_hc1[1]*_t162 - _hc1[1]*_t165 - _hc1[2]*_t137*_t578 + _t112*_t393 + _t137*_t625 + _t204*_t275 + 0.3e1*_t348 + 0.3e1*_t349 + _t392 + _t394 + _t396*_t625 + _t397 + _t398 + _t531*_t688 - _t578*_t650 + _t689;
  const double _t693 = _t44*_t548;
  const double _t694 = 0.6e1*_t138;
  const double _t695 = 0.6e1*_t135;
  const double _t696 = _t257*_t45*_t504;
  const double _t698 = _t44*_t634;
  const double _t700 = (0.1e1 / 0.2e1)*_t31;
  const double _t701 = _t317*_t526;
  const double _t702 = _hc0[1]*_t162 + _hc0[1]*_t165 + _hc0[2]*_t136*_t578 + _t127*_t421 + _t136*_t579 - _t204*_t317 + 0.3e1*_t368 + 0.3e1*_t370 + _t395*_t579 + _t422 + _t424 + _t425 + _t426 + _t482*_t699 + _t578*_t669 - _t701;
  const double _t703 = _t25*_t490;
  const double _t705 = 0.2e1*_t424;
  const double _t706 = _t49*_t507;
  const double _t707 = 0.6e1*_t147;
  const double _t708 = 0.6e1*_t149;
  const double _t709 = _t326*_t49;
  const double _t717 = 0.2e1*_t46;
  const double _t718 = _t45*_t541*_t543;
  const double _t719 = _t402*_t504;
  const double _t720 = _t140*_t38;
  const double _t721 = _t144*_t92;
  const double _t722 = _t409*_t95;
  const double _t723 = 0.3e1*_t418;
  const double _t724 = _t111*_t713 + _t111*_t716 + _t137*_t662 + _t281*_t712 + _t285*_t714 + 0.4e1*_t392 + _t393*_t661 + 0.4e1*_t394 + _t396*_t662 + 0.4e1*_t397 + 0.4e1*_t398 + _t531*_t710 + _t662*_t715;
  const double _t731 = 0.2e1*_t54;
  const double _t732 = _t50*_t72;
  const double _t733 = _t433*_t504;
  const double _t734 = _t321*_t501;
  const double _t735 = _t154*_t53;
  const double _t736 = 0.3e1*_t447;
  const double _t737 = _t126*_t725 + _t126*_t728 + _t335*_t711 + _t339*_t727 + _t421*_t680 + 0.4e1*_t422 + 0.4e1*_t424 + 0.4e1*_t425 + 0.4e1*_t426 + _t482*_t726 + _t667*_t681 + _t681*_t729 + _t681*_t730;

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t42;
  const double dF_dnb = _t16 + _t3*_t56;
  const double d2F_dna2 = _t103*_t3 + 0.2e1*_t32 + 0.2e1*_t41;
  const double d2F_dna_dnb = _t3*(_t118 + _t133) + _t42 + _t56;
  const double d2F_dnb2 = _t161*_t3 + 0.2e1*_t47 + 0.2e1*_t55;
  const double d3F_dna3 = 0.3e1*_t102 + _t271*_t3 + 0.3e1*_t81;
  const double d3F_dna2_dnb = _t103 + _t3*(_t310 + _t343) + _t344;
  const double d3F_dna_dnb2 = _t161 + _t3*(_t366 + _t390) + _t344;
  const double d3F_dnb3 = 0.3e1*_t146 + 0.3e1*_t160 + _t3*_t450;
  const double d4F_dna4 = 0.4e1*_t226 + 0.4e1*_t270 + _t3*(my_piecewise3(_t11, 0, _t101*_t235 + _t101*_t236 + _t12*(0.12e2*_hc1[1]*_hc1[2]*_t14*_t228*_t251*_t35*_t4*params->C + 0.6e1*_hc1[1]*_hc1[2]*_t228*_t251*_t35*_t4*params->B + 0.12e2*_hc1[1]*_t14*_t18*_t20*_t89*_t90*params->C + 0.6e1*_hc1[1]*_t14*_t18*_t35*_t82*_t90*params->C + 0.6e1*_hc1[1]*_t18*_t20*_t89*_t90*params->B + 0.3e1*_hc1[1]*_t18*_t35*_t82*_t90*params->B + 0.28e2*_hc1[1]*_t20*_t251*_t58*_t91*params->C + 0.6e1*_hc1[2]*_t14*_t18*_t35*_t84*_t90*params->C + 0.3e1*_hc1[2]*_t18*_t35*_t84*_t90*params->B + 0.4e1*_t14*_t20*_t230*_t251*_t255*_t35*_t4*params->C + 0.4e1*_t14*_t20*_t251*_t255*_t35*_t4*_t82*params->C + 0.12e2*_t14*_t251*_t255*_t4*_t84*_t89*params->C + 0.2e1*_t14*_t36*_t4*_t534*params->C + 0.12e2*_t14*_t36*_t58*_t89*params->C + 0.22e2*_t163*_t90*_t91*params->C + 0.4e1*_t18*_t241*_t35*_t90*params->C + 0.2e1*_t18*_t249*_t89*_t90*params->C + 0.22e2*_t18*_t255*_t541*_t84*_t91*params->C + 0.2e1*_t18*_t35*_t90*params->C*(0.2e1*_t237 + 0.2e1*_t238 + 0.2e1*_t239 + 0.2e1*_t240 + _t536 + _t537) + 0.2e1*_t18*(_t89 * _t89)*_t90*params->C + 0.2e1*_t20*_t230*_t251*_t255*_t35*_t4*params->B + 0.2e1*_t20*_t251*_t255*_t35*_t4*_t82*params->B - _t227*_t250 - _t227*_t546 - _t228*_t500*_t544 - _t228*_t552 - _t229*_t250 - _t229*_t546 - _t231*_t250 - _t231*_t546 - _t232*_t250 - _t232*_t546 - _t235*_t253 - _t236*_t253 - _t241*_t33*_t548 - _t241*_t538 - 0.3e1*_t241*_t542 - _t249*_t300*_t509 - _t249*_t540 + 0.6e1*_t251*_t255*_t4*_t84*_t89*params->B - _t254*_t498 - _t254*_t549 - _t260*_t536 - _t260*_t537 - _t263*_t499 - _t263*_t550 - _t300*_t504*_t89 + _t36*_t4*_t534*params->B + 0.6e1*_t36*_t58*_t89*params->B - 0.3e1*_t535 - _t539*_t89 - _t545*_t83 - _t545*_t85 - _t554) + _t166*_t274 + _t227*_t530 + _t229*_t530 + _t230*_t525 + _t230*_t529 + _t231*_t530 + _t232*_t530 + _t269*_t86 + _t273*_t519 + _t463*_t524 + _t520*_t521 + _t522*_t523 + _t527*_t529 + _t529*_t82) + my_piecewise3(_t6, 0, _t167*_t313 + _t168*_t476 + _t171*_t476 + _t175*_t466 + _t176*_t476 + _t182*_t475 + _t186*_t80 + _t187*_t481 + _t225*_t65 + _t312*_t455 + _t456*_t457 + _t458*_t459 + _t464*_t465 + _t468*_t470 + _t470*_t472 + _t470*_t474 + _t7*(0.12e2*_hc0[1]*_hc0[2]*_t169*_t180*_t206*_t4*_t9*params->C + 0.6e1*_hc0[1]*_hc0[2]*_t169*_t180*_t206*_t4*params->B + 0.12e2*_hc0[1]*_t18*_t21*_t68*_t69*_t9*params->C + 0.6e1*_hc0[1]*_t18*_t21*_t68*_t69*params->B + 0.6e1*_hc0[1]*_t18*_t26*_t61*_t69*_t9*params->C + 0.3e1*_hc0[1]*_t18*_t26*_t61*_t69*params->B + 0.28e2*_hc0[1]*_t206*_t21*_t58*_t70*params->C + 0.6e1*_hc0[2]*_t18*_t180*_t63*_t69*_t9*params->C + 0.3e1*_hc0[2]*_t18*_t180*_t63*_t69*params->B + 0.22e2*_t163*_t69*_t70*params->C - _t168*_t202 - _t168*_t506 - _t169*_t500*_t502 - _t169*_t515 - _t170*_t203 - _t171*_t202 - _t171*_t506 + 0.4e1*_t175*_t206*_t21*_t211*_t26*_t4*_t9*params->C + 0.2e1*_t175*_t206*_t21*_t211*_t26*_t4*params->B - _t176*_t202 - _t176*_t506 + 0.4e1*_t18*_t192*_t26*_t69*params->C + 0.2e1*_t18*_t201*_t68*_t69*params->C + 0.22e2*_t18*_t211*_t496*_t63*_t70*params->C + 0.2e1*_t18*_t26*_t69*params->C*(0.2e1*_t188 + 0.2e1*_t189 + 0.2e1*_t190 + 0.2e1*_t191 + _t487 + _t488) + 0.2e1*_t18*(_t68 * _t68)*_t69*params->C - _t186*_t208 - _t187*_t478*_t72 - _t192*_t22*_t507 - 0.3e1*_t192*_t497 - _t201*_t508*_t509 + 0.4e1*_t206*_t21*_t211*_t26*_t4*_t61*_t9*params->C + 0.2e1*_t206*_t21*_t211*_t26*_t4*_t61*params->B + 0.12e2*_t206*_t211*_t4*_t478*_t63*_t9*params->C + 0.6e1*_t206*_t211*_t4*_t478*_t63*params->B - _t209*_t498 - _t209*_t511 - _t213*_t499 - _t213*_t513 - _t215*_t487 - _t218*_t478*_t488 - _t219*_t475 + 0.2e1*_t25*_t4*_t485*_t9*params->C + _t25*_t4*_t485*params->B + 0.12e2*_t25*_t58*_t68*_t9*params->C + 0.6e1*_t25*_t58*_t68*params->B - 0.3e1*_t486 - _t489*_t490 - _t492*_t493 - _t494*_t495 - _t504*_t508*_t68 - _t505*_t62 - _t505*_t64 - _t518)));
  const double d4F_dna3_dnb = _t271 + _t3*(my_piecewise3(_t11, 0, -_t101*_t621 + _t101*_t622 - _t106*_t40*_t526 + _t108*_t227 + _t108*_t229 + _t108*_t231 + _t108*_t232 + _t109*_t269 + _t12*(0.12e2*_hc1[1]*_hc1[2]*_t14*_t251*_t35*_t4*_t43*_t84*params->C + 0.6e1*_hc1[1]*_hc1[2]*_t251*_t35*_t4*_t43*_t84*params->B + 0.8e1*_hc1[1]*_t14*_t163*_t2*_t89*_t90*params->C + 0.4e1*_hc1[1]*_t14*_t18*_t20*_t89*_t90*params->C + 0.2e1*_hc1[1]*_t14*_t18*_t35*_t82*_t90*params->C + 0.4e1*_hc1[1]*_t163*_t2*_t89*_t90*params->B + 0.2e1*_hc1[1]*_t18*_t20*_t89*_t90*params->B + _hc1[1]*_t18*_t35*_t82*_t90*params->B + 0.12e2*_hc1[1]*_t2*_t251*_t452*_t91*params->C + 0.4e1*_hc1[1]*_t20*_t251*_t35*_t45*_t58*params->C + 0.12e2*_hc1[1]*_t20*_t251*_t58*_t91*params->C + 0.12e2*_hc1[1]*_t251*_t43*_t58*_t91*params->C + 0.8e1*_hc1[2]*_t14*_t163*_t2*_t20*_t35*_t90*params->C + 0.2e1*_hc1[2]*_t14*_t18*_t35*_t84*_t90*params->C + 0.4e1*_hc1[2]*_t163*_t2*_t20*_t35*_t90*params->B + _hc1[2]*_t18*_t35*_t84*_t90*params->B - _t107*_t205*_t252 + 0.4e1*_t114*_t14*_t251*_t255*_t4*_t84*params->C + 0.4e1*_t114*_t14*_t36*_t58*params->C + 0.2e1*_t114*_t18*_t249*_t90*params->C + 0.2e1*_t114*_t18*_t89*_t90*params->C + 0.2e1*_t114*_t251*_t255*_t4*_t84*params->B + 0.2e1*_t114*_t36*_t58*params->B - _t115*_t241 + 0.8e1*_t14*_t20*_t251*_t255*_t4*_t43*_t89*params->C + 0.4e1*_t14*_t251*_t255*_t35*_t4*_t43*_t82*params->C + 0.2e1*_t14*_t36*_t4*_t626*params->C + 0.8e1*_t14*_t36*_t58*_t89*params->C - _t141*_t241*_t90 + 0.4e1*_t163*_t35*_t45*_t90*params->C + 0.18e2*_t163*_t90*_t91*params->C + 0.18e2*_t18*_t20*_t255*_t43*_t541*_t91*params->C + 0.2e1*_t18*_t241*_t45*_t90*params->C + 0.4e1*_t18*_t255*_t35*_t45*_t541*_t84*params->C + 0.2e1*_t18*_t289*_t35*_t90*params->C + 0.2e1*_t18*_t35*_t90*params->C*(-_t106*_t582 + _t261 + _t262 + 0.2e1*_t282 + 0.2e1*_t286 + 0.2e1*_t288 - _t581*_t619 + _t627) - _t193*_t294*_t94 - _t195*_t263 - _t197*_t249*_t633 + 0.4e1*_t20*_t251*_t255*_t4*_t43*_t89*params->B - _t20*_t640 - _t20*_t644 - _t205*_t294*_t300 - _t222*_t363 - _t223*_t628 - _t241*_t99 - _t245*_t263 - _t248*_t289*_t547 - _t249*_t629 - _t250*_t276 - _t250*_t278 - _t250*_t618 + 0.2e1*_t251*_t255*_t35*_t4*_t43*_t82*params->B - _t253*_t284 - _t254*_t590 - _t260*_t627 - _t261*_t302 - _t262*_t302 - _t277*_t552 - _t277*_t636 - _t289*_t86*_t92 - _t295*_t83 - _t295*_t85 - _t296*_t453*_t588 - _t303*_t629 - _t307*_t637 + _t36*_t4*_t626*params->B + 0.4e1*_t36*_t58*_t89*params->B - _t492*_t638 - _t535 - _t629*_t89 - _t630*_t83 - _t630*_t85 - _t631*_t96 - _t632*_t633 - _t632*_t635 - _t641*_t96 - _t642*_t96 - _t645) + _t166*_t614 - _t230*_t612 + _t230*_t617 + _t233*_t276 + _t233*_t278 + _t233*_t618 + _t234*_t309 + _t272*_t524 + _t273*_t610 + _t521*_t615 + _t524*_t560 - _t528*_t613 - _t612*_t82 + _t617*_t82 + _t623*_t83 + _t623*_t85) + my_piecewise3(_t6, 0, _t121*_t31*_t526 + _t123*_t225 + _t124*_t168 + _t124*_t171 + _t124*_t176 + _t132*_t184 + _t167*_t563 + _t170*_t323 + _t175*_t558 + _t175*_t566 + (0.3e1 / 0.2e1)*_t182*_t316 + _t183*_t575 + _t185*_t342 + _t311*_t465 + _t312*_t555 + _t318*_t568 + _t457*_t562 + _t465*_t561 + _t469*_t559 + _t558*_t61 + _t566*_t61 + _t567*_t568 + _t571*_t80 + _t572*_t80 + _t7*(0.12e2*_hc0[1]*_hc0[2]*_t180*_t206*_t314*_t4*_t63*_t9*params->C + 0.6e1*_hc0[1]*_hc0[2]*_t180*_t206*_t314*_t4*_t63*params->B + 0.4e1*_hc0[1]*_t18*_t21*_t68*_t69*_t9*params->C + 0.2e1*_hc0[1]*_t18*_t21*_t68*_t69*params->B + 0.2e1*_hc0[1]*_t18*_t26*_t61*_t69*_t9*params->C + _hc0[1]*_t18*_t26*_t61*_t69*params->B + 0.8e1*_hc0[1]*_t2*_t26*_t452*_t69*_t9*params->C + 0.4e1*_hc0[1]*_t2*_t26*_t452*_t69*params->B + 0.4e1*_hc0[1]*_t206*_t21*_t26*_t50*_t58*params->C + 0.12e2*_hc0[1]*_t206*_t21*_t58*_t70*params->C + 0.12e2*_hc0[1]*_t206*_t48*_t58*_t70*params->C - _hc0[1]*_t207*_t591*params->C + 0.2e1*_hc0[2]*_t18*_t180*_t63*_t69*_t9*params->C + _hc0[2]*_t18*_t180*_t63*_t69*params->B - _t121*_t600 - _t121*_t607 - _t122*_t205*_t207 + 0.2e1*_t129*_t18*_t201*_t69*params->C + 0.2e1*_t129*_t18*_t68*_t69*params->C + 0.4e1*_t129*_t25*_t58*_t9*params->C + 0.2e1*_t129*_t25*_t58*params->B - _t130*_t192 - _t153*_t489 - _t155*_t192*_t69 + 0.16e2*_t163*_t2*_t206*_t21*_t211*_t26*_t9*params->C + 0.8e1*_t163*_t2*_t206*_t21*_t211*_t26*params->B + 0.4e1*_t163*_t26*_t50*_t69*params->C + 0.18e2*_t163*_t69*_t70*params->C + 0.4e1*_t18*_t180*_t211*_t321*_t496*_t63*params->C + 0.2e1*_t18*_t192*_t50*_t69*params->C + 0.18e2*_t18*_t21*_t211*_t48*_t496*_t70*params->C + 0.2e1*_t18*_t26*_t341*_t69*params->C + 0.2e1*_t18*_t26*_t69*params->C*(_t121*_t582 + _t216 + _t217 + 0.2e1*_t336 + 0.2e1*_t338 + 0.2e1*_t340 + _t569*_t581 + _t583) - _t193*_t585 - _t195*_t213 - _t197*_t201*_t598 - _t200*_t599 - _t202*_t318 - _t202*_t567 - _t203*_t316 - _t205*_t333*_t508 + 0.8e1*_t206*_t21*_t211*_t4*_t48*_t68*_t9*params->C + 0.4e1*_t206*_t21*_t211*_t4*_t48*_t68*params->B + 0.4e1*_t206*_t211*_t26*_t4*_t48*_t61*_t9*params->C + 0.2e1*_t206*_t211*_t26*_t4*_t48*_t61*params->B + 0.4e1*_t206*_t211*_t4*_t573*_t63*_t9*params->C + 0.2e1*_t206*_t211*_t4*_t573*_t63*params->B - _t208*_t328 - _t209*_t590 - _t209*_t604 - _t213*_t220 - _t215*_t583 - _t216*_t332 - _t217*_t594 - _t219*_t606 - _t222*_t387 - _t223*_t493 - _t223*_t494 - _t223*_t584 + 0.2e1*_t25*_t4*_t580*_t9*params->C + _t25*_t4*_t580*params->B + 0.8e1*_t25*_t58*_t68*_t9*params->C + 0.4e1*_t25*_t58*_t68*params->B - _t26*_t327*_t62 - _t315*_t515 - _t315*_t601 - _t330*_t62 - _t341*_t65*_t72 - _t387*_t430 - _t486 - _t586*_t64 - _t587*_t589 - _t587*_t603 - _t592*_t76 - _t593*_t64*_t78 - _t595*_t596 - _t595*_t598 - _t605*_t76 - _t609))) + 0.3e1*_t310 + 0.3e1*_t343;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t11, 0, -_t117*_t280 + _t117*_t284 + _t12*(0.12e2*_hc1[1]*_hc1[2]*_t134*_t14*_t20*_t251*_t35*_t4*params->C + 0.6e1*_hc1[1]*_hc1[2]*_t134*_t20*_t251*_t35*_t4*params->B + 0.8e1*_hc1[1]*_t114*_t14*_t163*_t2*_t90*params->C + 0.4e1*_hc1[1]*_t114*_t14*_t18*_t43*_t90*params->C + 0.4e1*_hc1[1]*_t114*_t163*_t2*_t90*params->B + 0.2e1*_hc1[1]*_t114*_t18*_t43*_t90*params->B + 0.2e1*_hc1[1]*_t137*_t14*_t18*_t35*_t90*params->C + _hc1[1]*_t137*_t18*_t35*_t90*params->B + 0.8e1*_hc1[1]*_t2*_t251*_t35*_t45*_t452*params->C + 0.6e1*_hc1[1]*_t20*_t251*_t35*_t45*_t58*params->C + 0.6e1*_hc1[1]*_t251*_t35*_t43*_t45*_t58*params->C + 0.16e2*_hc1[1]*_t251*_t43*_t58*_t91*params->C + 0.2e1*_hc1[2]*_t134*_t14*_t18*_t35*_t90*params->C + _hc1[2]*_t134*_t18*_t35*_t90*params->B + 0.8e1*_hc1[2]*_t14*_t163*_t2*_t35*_t43*_t90*params->C + 0.4e1*_hc1[2]*_t163*_t2*_t35*_t43*_t90*params->B - _t107*_t197*_t257*_t45 + 0.8e1*_t114*_t14*_t20*_t251*_t255*_t4*_t43*params->C + 0.8e1*_t114*_t14*_t36*_t58*params->C + 0.2e1*_t114*_t18*_t294*_t90*params->C - _t114*_t197*_t635 + 0.4e1*_t114*_t20*_t251*_t255*_t4*_t43*params->B + 0.4e1*_t114*_t36*_t58*params->B + 0.4e1*_t134*_t14*_t251*_t255*_t4*_t89*params->C + 0.12e2*_t134*_t18*_t255*_t541*_t91*params->C + 0.2e1*_t134*_t251*_t255*_t4*_t89*params->B - _t135*_t253 - _t135*_t664 + 0.4e1*_t137*_t14*_t20*_t251*_t255*_t35*_t4*params->C + 0.2e1*_t137*_t20*_t251*_t255*_t35*_t4*params->B - _t138*_t253 - _t138*_t664 + 0.2e1*_t14*_t36*_t4*_t663*params->C + 0.4e1*_t14*_t36*_t58*_t89*params->C + 0.2e1*_t144*_t18*_t89*_t90*params->C - _t144*_t291*_t94 - _t144*_t300*_t78 - _t163*_t296*_t298 + 0.10e2*_t163*_t35*_t45*_t90*params->C + 0.12e2*_t163*_t90*_t91*params->C + 0.10e2*_t18*_t20*_t255*_t35*_t43*_t45*_t541*params->C + 0.4e1*_t18*_t289*_t45*_t90*params->C + 0.2e1*_t18*_t35*_t90*params->C*(_hc1[1]*_t172 - _t275*_t582 + _t280 + 0.2e1*_t352 + 0.2e1*_t353 + _t361 + _t362 + _t627) - _t193*_t628 - _t195*_t364 - _t222*_t254 - _t223*_t355 - _t223*_t638 - _t245*_t364 - _t250*_t348 - _t250*_t349 - _t251*_t359*_t89 - _t260*_t361 - _t260*_t362 - _t284*_t295 - _t289*_t408 - _t289*_t410*_t90 - _t294*_t504*_t633 - _t294*_t539 - 0.10e2*_t296*_t453*params->B - _t302*_t627 - _t303*_t539 - 0.4e1*_t306*_t602 - 0.20e2*_t307*_t453 - _t347*_t552 - _t347*_t636 - _t354*_t542 - _t354*_t547*_t86 - _t354*_t99 + _t36*_t4*_t663*params->B + 0.2e1*_t36*_t58*_t89*params->B - _t363*_t590 - _t43*_t640 - _t43*_t644 - _t645 - _t656 - _t659*_t96 - _t660*_t96) + _t135*_t655 + _t137*_t525 + _t137*_t529 + _t138*_t655 - _t15*_t174*_t616 + _t15*_t648*_t649 + _t165*_t274 + _t165*_t653 - _t174*_t275*_t40 + _t272*_t346 + _t274*_t59 + _t276*_t46 + _t278*_t46 + _t309*_t44 + _t33*_t365 + _t348*_t40 + _t349*_t40 + _t351*_t83 + _t351*_t85 + _t46*_t618 - _t46*_t654 + _t521*_t652 + _t59*_t653 + _t646 + _t651*_t82) + my_piecewise3(_t6, 0, _t10*_t174*_t565 + _t10*_t649*_t666 + _t132*_t328 + _t132*_t334 + _t136*_t466 - _t165*_t313 - _t165*_t671 + _t174*_t31*_t317 + _t182*_t370 + _t22*_t389 + _t31*_t368 + _t311*_t367 - _t313*_t59 + _t316*_t322 + _t318*_t54 + _t342*_t49 + _t371*_t80 + _t372*_t481 + _t373*_t62 + _t457*_t668 + _t470*_t667 + _t474*_t670 + _t54*_t567 + _t54*_t672 - _t59*_t671 + (0.1e1 / 0.2e1)*_t64*_t676 + _t665 + _t7*(0.12e2*_hc0[1]*_hc0[2]*_t148*_t178*_t180*_t206*_t4*_t9*params->C + 0.6e1*_hc0[1]*_hc0[2]*_t148*_t178*_t180*_t206*_t4*params->B + 0.4e1*_hc0[1]*_t129*_t18*_t48*_t69*_t9*params->C + 0.2e1*_hc0[1]*_t129*_t18*_t48*_t69*params->B + 0.2e1*_hc0[1]*_t136*_t18*_t26*_t69*_t9*params->C + _hc0[1]*_t136*_t18*_t26*_t69*params->B + 0.4e1*_hc0[1]*_t163*_t26*_t69*_t9*params->C + 0.2e1*_hc0[1]*_t163*_t26*_t69*params->B + 0.20e2*_hc0[1]*_t2*_t26*_t452*_t69*_t9*params->C + 0.10e2*_hc0[1]*_t2*_t26*_t452*_t69*params->B + 0.6e1*_hc0[1]*_t206*_t21*_t26*_t50*_t58*params->C + 0.6e1*_hc0[1]*_t206*_t26*_t48*_t50*_t58*params->C + 0.16e2*_hc0[1]*_t206*_t48*_t58*_t70*params->C - _hc0[1]*_t382*_t637*params->C + 0.2e1*_hc0[2]*_t148*_t18*_t180*_t69*_t9*params->C + _hc0[2]*_t148*_t18*_t180*_t69*params->B - _t122*_t197*_t382 + 0.2e1*_t129*_t18*_t333*_t69*params->C - _t129*_t197*_t596 + 0.8e1*_t129*_t206*_t21*_t211*_t4*_t48*_t9*params->C + 0.4e1*_t129*_t206*_t21*_t211*_t4*_t48*params->B + 0.8e1*_t129*_t25*_t58*_t9*params->C + 0.4e1*_t129*_t25*_t58*params->B + 0.4e1*_t136*_t206*_t21*_t211*_t26*_t4*_t9*params->C + 0.2e1*_t136*_t206*_t21*_t211*_t26*_t4*params->B - _t147*_t684 + 0.12e2*_t148*_t18*_t211*_t496*_t70*params->C + 0.4e1*_t148*_t206*_t211*_t4*_t478*_t9*params->C + 0.2e1*_t148*_t206*_t211*_t4*_t478*params->B - _t149*_t684 + 0.2e1*_t158*_t18*_t68*_t69*params->C - _t158*_t508*_t78 + 0.16e2*_t163*_t2*_t206*_t211*_t26*_t48*_t9*params->C + 0.8e1*_t163*_t2*_t206*_t211*_t26*_t48*params->B + 0.10e2*_t163*_t26*_t50*_t69*params->C + 0.12e2*_t163*_t69*_t70*params->C + 0.10e2*_t18*_t21*_t211*_t26*_t48*_t496*_t50*params->C + 0.2e1*_t18*_t26*_t69*params->C*(-_hc0[1]*_t172 + _t317*_t582 - _t334 + 0.2e1*_t374 + 0.2e1*_t375 + _t385 + _t386 + _t583) + 0.4e1*_t18*_t341*_t50*_t69*params->C - _t193*_t584 - _t195*_t388 - _t202*_t368 - _t203*_t370 - _t209*_t222 - _t209*_t430 - _t215*_t385 - _t218*_t376*_t65 - _t219*_t679 - _t220*_t388 - _t223*_t378 + 0.2e1*_t25*_t4*_t682*_t9*params->C + _t25*_t4*_t682*params->B + 0.4e1*_t25*_t58*_t68*_t9*params->C + 0.2e1*_t25*_t58*_t68*params->B - _t291*_t683 - _t317*_t600 - _t317*_t607 - _t326*_t383*_t68 - _t328*_t330 - _t332*_t583 - _t333*_t504*_t598 - _t341*_t437 - _t369*_t515 - _t369*_t601 - _t376*_t479 - _t376*_t497 - _t384*_t599 - _t387*_t590 - _t387*_t604 - _t431*_t68 - _t432*_t478 - _t435*_t478 - _t492*_t585 - _t589*_t685 - _t603*_t685 - _t609 - _t677 - _t678*_t76))) + 0.2e1*_t310 + 0.2e1*_t343 + 0.2e1*_t366 + 0.2e1*_t390;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t11, 0, _hc1[1]*_t46*_t687 - _t104*_t164 + _t12*(0.12e2*_hc1[1]*_hc1[2]*_t14*_t251*_t35*_t391*_t4*params->C + 0.6e1*_hc1[1]*_hc1[2]*_t251*_t35*_t391*_t4*params->B + 0.12e2*_hc1[1]*_t114*_t14*_t18*_t43*_t90*params->C + 0.6e1*_hc1[1]*_t114*_t18*_t43*_t90*params->B + 0.6e1*_hc1[1]*_t137*_t14*_t18*_t35*_t90*params->C + 0.3e1*_hc1[1]*_t137*_t18*_t35*_t90*params->B + 0.28e2*_hc1[1]*_t251*_t35*_t43*_t45*_t58*params->C + 0.6e1*_hc1[2]*_t134*_t14*_t18*_t35*_t90*params->C + 0.3e1*_hc1[2]*_t134*_t18*_t35*_t90*params->B + 0.12e2*_t114*_t134*_t14*_t251*_t255*_t4*params->C + 0.6e1*_t114*_t134*_t251*_t255*_t4*params->B + 0.12e2*_t114*_t14*_t36*_t58*params->C + 0.6e1*_t114*_t144*_t18*_t90*params->C + 0.6e1*_t114*_t36*_t58*params->B - _t114*_t697*_t698 - 0.3e1*_t115*_t354 + 0.22e2*_t134*_t18*_t255*_t35*_t45*_t541*params->C - _t135*_t696 + 0.4e1*_t137*_t14*_t251*_t255*_t35*_t4*_t43*params->C + 0.2e1*_t137*_t251*_t255*_t35*_t4*_t43*params->B - _t138*_t696 + 0.4e1*_t14*_t251*_t255*_t35*_t396*_t4*_t43*params->C + 0.2e1*_t14*_t36*_t4*_t690*params->C - _t144*_t509*_t633 - _t144*_t540 + 0.22e2*_t163*_t35*_t45*_t90*params->C + 0.2e1*_t18*_t35*_t418*_t90*params->C + 0.6e1*_t18*_t354*_t45*_t90*params->C - _t250*_t392 - _t250*_t394 - _t250*_t397 - _t250*_t398 + 0.2e1*_t251*_t255*_t35*_t396*_t4*_t43*params->B - _t295*_t412 - _t295*_t413 - _t302*_t694 - _t302*_t695 - _t354*_t538 - _t354*_t693 - _t355*_t691 + _t36*_t4*_t690*params->B - _t363*_t498 - _t363*_t549 - _t364*_t499 - _t364*_t550 - _t391*_t552 - _t392*_t546 - _t394*_t546 - _t397*_t546 - _t398*_t546 - _t544*_t692 - _t554 - 0.3e1*_t656) + _t135*_t623 - 0.3e1*_t137*_t612 + _t137*_t617 + _t138*_t623 - _t145*_t621 + _t145*_t622 + (0.1e1 / 0.2e1)*_t33*_t419 + _t346*_t686 + _t346*_t687 + _t348*_t399 + _t349*_t399 + _t350*_t392 + _t350*_t394 + _t350*_t397 + _t350*_t398 + _t365*_t400 + _t393*_t524 + _t396*_t617 + _t46*_t620 - _t46*_t689 + _t521*_t688 - _t613*_t650 + _t646) + my_piecewise3(_t6, 0, -_hc0[1]*_t54*_t687 + _t119*_t164 + _t132*_t427 + 0.3e1*_t136*_t558 + _t136*_t566 + _t159*_t571 + _t159*_t572 + (0.1e1 / 0.2e1)*_t182*_t424 + (0.1e1 / 0.2e1)*_t22*_t448 + (0.3e1 / 0.2e1)*_t322*_t370 - _t367*_t686 - _t367*_t687 + (0.3e1 / 0.2e1)*_t368*_t54 + _t389*_t429 + _t395*_t566 + _t421*_t465 + _t422*_t700 + _t425*_t700 + _t426*_t700 + _t428*_t575 + _t457*_t699 - _t54*_t570 + _t54*_t701 + _t559*_t669 + _t665 + _t7*(0.12e2*_hc0[1]*_hc0[2]*_t180*_t206*_t4*_t423*_t9*params->C + 0.6e1*_hc0[1]*_hc0[2]*_t180*_t206*_t4*_t423*params->B + 0.12e2*_hc0[1]*_t129*_t18*_t48*_t69*_t9*params->C + 0.6e1*_hc0[1]*_t129*_t18*_t48*_t69*params->B + 0.6e1*_hc0[1]*_t136*_t18*_t26*_t69*_t9*params->C + 0.3e1*_hc0[1]*_t136*_t18*_t26*_t69*params->B + 0.28e2*_hc0[1]*_t206*_t26*_t48*_t50*_t58*params->C + 0.6e1*_hc0[2]*_t148*_t18*_t180*_t69*_t9*params->C + 0.3e1*_hc0[2]*_t148*_t18*_t180*_t69*params->B + 0.6e1*_t129*_t158*_t18*_t69*params->C + 0.12e2*_t129*_t25*_t58*_t9*params->C + 0.6e1*_t129*_t25*_t58*params->B - _t129*_t697*_t709 - 0.3e1*_t130*_t376 + 0.4e1*_t136*_t206*_t211*_t26*_t4*_t48*_t9*params->C + 0.2e1*_t136*_t206*_t211*_t26*_t4*_t48*params->B - _t147*_t382*_t504 + 0.22e2*_t148*_t18*_t180*_t211*_t321*_t496*params->C + 0.12e2*_t148*_t206*_t211*_t4*_t573*_t9*params->C + 0.6e1*_t148*_t206*_t211*_t4*_t573*params->B - _t149*_t504*_t593 - _t158*_t509*_t598 + 0.22e2*_t163*_t26*_t50*_t69*params->C + 0.2e1*_t18*_t26*_t447*_t69*params->C + 0.6e1*_t18*_t376*_t50*_t69*params->C - _t202*_t422 - _t202*_t425 - _t202*_t426 - _t203*_t424 + 0.4e1*_t206*_t211*_t26*_t395*_t4*_t48*_t9*params->C + 0.2e1*_t206*_t211*_t26*_t395*_t4*_t48*params->B - _t219*_t705 + 0.2e1*_t25*_t4*_t702*_t9*params->C + _t25*_t4*_t702*params->B - _t330*_t441 - _t332*_t707 - _t376*_t703 - _t376*_t706 - _t378*_t691 - _t387*_t498 - _t387*_t511 - _t388*_t499 - _t388*_t513 - _t422*_t506 - _t423*_t515 - _t425*_t506 - _t426*_t506 - _t442*_t586 - _t495*_t683 - _t502*_t704 - _t518 - _t594*_t708 - 0.3e1*_t677))) + 0.3e1*_t366 + 0.3e1*_t390 + _t450;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t11, 0, _t116*_t419 + _t12*(0.12e2*_hc1[1]*_hc1[2]*_t14*_t251*_t391*_t4*_t45*params->C + 0.6e1*_hc1[1]*_hc1[2]*_t251*_t391*_t4*_t45*params->B + 0.6e1*_hc1[1]*_t137*_t14*_t18*_t45*_t90*params->C + 0.3e1*_hc1[1]*_t137*_t18*_t45*_t90*params->B + 0.28e2*_hc1[1]*_t139*_t251*_t43*_t58*params->C + 0.12e2*_hc1[1]*_t14*_t144*_t18*_t43*_t90*params->C + 0.6e1*_hc1[1]*_t144*_t18*_t43*_t90*params->B + 0.6e1*_hc1[2]*_t134*_t14*_t18*_t45*_t90*params->C + 0.3e1*_hc1[2]*_t134*_t18*_t45*_t90*params->B - _t115*_t723 + 0.22e2*_t134*_t139*_t18*_t255*_t541*params->C + 0.12e2*_t134*_t14*_t144*_t251*_t255*_t4*params->C + 0.6e1*_t134*_t144*_t251*_t255*_t4*params->B - _t135*_t719 + 0.4e1*_t137*_t14*_t251*_t255*_t4*_t43*_t45*params->C + 0.2e1*_t137*_t251*_t255*_t4*_t43*_t45*params->B - _t138*_t719 + 0.22e2*_t139*_t163*_t90*params->C + 0.12e2*_t14*_t144*_t36*_t58*params->C + 0.4e1*_t14*_t251*_t255*_t396*_t4*_t43*_t45*params->C + 0.2e1*_t14*_t36*_t4*_t724*params->C - _t140*_t144*_t492 - _t140*_t411*_t495 + 0.2e1*(_t144 * _t144)*_t18*_t90*params->C + 0.2e1*_t144*_t18*_t411*_t90*params->C + 0.6e1*_t144*_t36*_t58*params->B - _t144*_t504*_t698 + 0.4e1*_t18*_t418*_t45*_t90*params->C + 0.2e1*_t18*_t45*_t90*params->C*(0.2e1*_t414 + 0.2e1*_t415 + 0.2e1*_t416 + 0.2e1*_t417 + _t694 + _t695) + 0.2e1*_t251*_t255*_t396*_t4*_t43*_t45*params->B + _t36*_t4*_t724*params->B - _t391*_t551*_t718 - _t392*_t403 - _t392*_t720 - _t394*_t403 - _t394*_t720 - _t397*_t403 - _t397*_t720 - _t398*_t403 - _t398*_t720 - _t401*_t517 - _t405*_t498 - _t405*_t549 - _t407*_t499 - _t407*_t550 - _t411*_t509*_t698 - _t412*_t721 - _t413*_t721 - _t418*_t538 - _t418*_t693 - _t45*_t553 - _t692*_t718 - _t694*_t722 - _t695*_t722 - _t723*_t97) + _t137*_t651 + _t145*_t412 + _t145*_t413 + _t273*_t712 + _t346*_t393 + _t392*_t717 + _t394*_t717 + _t396*_t651 + _t397*_t717 + _t398*_t717 + _t521*_t710 + _t523*_t713 + _t523*_t716 + _t614*_t714 + _t651*_t715) + my_piecewise3(_t6, 0, _t131*_t448 + _t159*_t441 + _t312*_t711 + _t322*_t705 + _t367*_t421 + _t422*_t731 + _t425*_t731 + _t426*_t731 + _t442*_t676 + _t457*_t726 + _t459*_t725 + _t459*_t728 + _t563*_t727 + _t667*_t670 + _t670*_t729 + _t670*_t730 + _t7*(0.12e2*_hc0[1]*_hc0[2]*_t206*_t321*_t4*_t423*_t9*params->C + 0.6e1*_hc0[1]*_hc0[2]*_t206*_t321*_t4*_t423*params->B + 0.6e1*_hc0[1]*_t136*_t18*_t50*_t69*_t9*params->C + 0.3e1*_hc0[1]*_t136*_t18*_t50*_t69*params->B + 0.28e2*_hc0[1]*_t151*_t206*_t48*_t58*params->C + 0.12e2*_hc0[1]*_t158*_t18*_t48*_t69*_t9*params->C + 0.6e1*_hc0[1]*_t158*_t18*_t48*_t69*params->B + 0.6e1*_hc0[2]*_t148*_t18*_t321*_t69*_t9*params->C + 0.3e1*_hc0[2]*_t148*_t18*_t321*_t69*params->B - _t130*_t736 + 0.4e1*_t136*_t206*_t211*_t4*_t48*_t50*_t9*params->C + 0.2e1*_t136*_t206*_t211*_t4*_t48*_t50*params->B - _t147*_t733 + 0.22e2*_t148*_t151*_t18*_t211*_t496*params->C + 0.12e2*_t148*_t206*_t211*_t4*_t675*_t9*params->C + 0.6e1*_t148*_t206*_t211*_t4*_t675*params->B - _t149*_t733 - _t150*_t736 + 0.22e2*_t151*_t163*_t69*params->C - _t154*_t158*_t492 - _t154*_t440*_t495 + 0.2e1*(_t158 * _t158)*_t18*_t69*params->C + 0.2e1*_t158*_t18*_t440*_t69*params->C + 0.12e2*_t158*_t25*_t58*_t9*params->C + 0.6e1*_t158*_t25*_t58*params->B - _t158*_t441*_t72 - _t158*_t504*_t709 + 0.4e1*_t18*_t447*_t50*_t69*params->C + 0.2e1*_t18*_t50*_t69*params->C*(0.2e1*_t443 + 0.2e1*_t444 + 0.2e1*_t445 + 0.2e1*_t446 + _t707 + _t708) + 0.4e1*_t206*_t211*_t395*_t4*_t48*_t50*_t9*params->C + 0.2e1*_t206*_t211*_t395*_t4*_t48*_t50*params->B - _t218*_t675*_t708 + 0.2e1*_t25*_t4*_t737*_t9*params->C + _t25*_t4*_t737*params->B - _t422*_t732 - _t422*_t735 - _t423*_t514*_t734 - _t424*_t673 - _t425*_t732 - _t425*_t735 - _t426*_t732 - _t426*_t735 - _t434*_t498 - _t434*_t511 - _t436*_t499 - _t436*_t513 - _t439*_t707 - _t440*_t509*_t709 - _t442*_t675*_t72 - _t447*_t703 - _t447*_t706 - _t516*_t52 - _t517*_t52*_t9 - _t674*_t705 - _t704*_t734))) + 0.4e1*_t420 + 0.4e1*_t449;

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
