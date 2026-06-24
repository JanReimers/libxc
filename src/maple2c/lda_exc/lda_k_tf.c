/*
  Generated from python/lda_exc/lda_k_tf.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_tf
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void f_zeta_k(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.10e2 / 0.27e2)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.27e2)/(_t4 * POW_1_3(_t4)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.81e2)/(_t4 * _t4 * POW_1_3(_t4)));
  out[4] = d4f_dz4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];


  const double zk = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))*params->ax;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na))*params->ax;

  const double zk = (0.2e1 / 0.3e1)*_t1;
  const double dF_dna = (0.10e2 / 0.9e1)*_t1;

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
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t2 = _t1*(POW_1_3(na) * POW_1_3(na));

  const double zk = (0.2e1 / 0.3e1)*_t2;
  const double dF_dna = (0.10e2 / 0.9e1)*_t2;
  const double d2F_dna2 = (0.20e2 / 0.27e2)*_t1/POW_1_3(na);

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
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t2 = _t1*(POW_1_3(na) * POW_1_3(na));

  const double zk = (0.2e1 / 0.3e1)*_t2;
  const double dF_dna = (0.10e2 / 0.9e1)*_t2;
  const double d2F_dna2 = (0.20e2 / 0.27e2)*_t1/POW_1_3(na);
  const double d3F_dna3 = -0.20e2 / 0.81e2*_t1/(na * POW_1_3(na));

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
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t2 = _t1*(POW_1_3(na) * POW_1_3(na));

  const double zk = (0.2e1 / 0.3e1)*_t2;
  const double dF_dna = (0.10e2 / 0.9e1)*_t2;
  const double d2F_dna2 = (0.20e2 / 0.27e2)*_t1/POW_1_3(na);
  const double d3F_dna3 = -0.20e2 / 0.81e2*_t1/(na * POW_1_3(na));
  const double d4F_dna4 = (0.80e2 / 0.243e3)*_t1/(na * na * POW_1_3(na));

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
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = (0.2e1 / 0.3e1)*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1))*params->ax*((0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*na) <= 0, _t4, _t5*(na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*nb) <= 0, _t4, _t5*(nb * POW_1_3(nb) * POW_1_3(nb))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.2e1 / 0.3e1)*_t1*_t2*params->ax;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t5*(-_t6 + 0.2e1*na) <= 0;
  const double _t8 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.2e1*_t12;
  const double _t14 = _t5*(-_t6 + 0.2e1*nb) <= 0;
  const double _t15 = _t9*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (POW_1_3(_t4) * POW_1_3(_t4))*((0.1e1 / 0.2e1)*my_piecewise3(_t14, _t8, _t13*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t8, _t10*_t13));
  const double _t17 = (0.10e2 / 0.9e1)*_t1*_t16*_t2*params->ax;
  const double _t18 = (0.10e2 / 0.3e1)/(_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t19 = _t15*_t18;
  const double _t20 = _t10*_t18;
  const double _t21 = _t11*_t3;

  const double zk = _t16*_t3;
  const double dF_dna = _t17 + _t21*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, -_t19) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.10e2 / 0.3e1)*_t12*_t9*(POW_1_3(na) * POW_1_3(na)) - _t20));
  const double dF_dnb = _t17 + _t21*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.10e2 / 0.3e1)*_t12*_t9*(POW_1_3(nb) * POW_1_3(nb)) - _t19) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -_t20));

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
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (M_CBRTPI * M_CBRTPI);
  const double _t3 = (0.2e1 / 0.3e1)*_t1*_t2*params->ax;
  const double _t4 = na + nb;
  const double _t5 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (0.1e1 / (_t4));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na) <= 0;
  const double _t9 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = _t6*(-_t7 + 0.2e1*nb) <= 0;
  const double _t16 = _t10*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t9, _t14*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t11*_t14);
  const double _t18 = _t17*_t5;
  const double _t19 = _t1*_t2*params->ax;
  const double _t20 = (0.10e2 / 0.9e1)*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t23 = (0.10e2 / 0.3e1)*_t22;
  const double _t24 = _t16*_t23;
  const double _t25 = (POW_1_3(na) * POW_1_3(na));
  const double _t26 = _t11*_t23;
  const double _t27 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, -_t24) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, (0.10e2 / 0.3e1)*_t10*_t13*_t25 - _t26);
  const double _t28 = _t12*_t3;
  const double _t29 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, (0.10e2 / 0.3e1)*_t10*_t13*_t29 - _t24) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -_t26);
  const double _t31 = (0.20e2 / 0.27e2)*_t17*_t19/POW_1_3(_t4);
  const double _t32 = _t27*_t5;
  const double _t33 = (0.20e2 / 0.9e1)*_t19;
  const double _t34 = (0.80e2 / 0.9e1)/(_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t35 = _t16*_t34;
  const double _t36 = (0.20e2 / 0.9e1)*_t10*_t13;
  const double _t37 = _t10*_t22*_t25;
  const double _t38 = _t11*_t34;
  const double _t39 = _t30*_t5;
  const double _t40 = _t10*_t22*_t29;

  const double zk = _t18*_t3;
  const double dF_dna = _t21 + _t27*_t28;
  const double dF_dnb = _t21 + _t28*_t30;
  const double d2F_dna2 = _t28*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t35) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t36/POW_1_3(na) - 0.100e3 / 0.9e1*_t37 + _t38)) + _t31 + _t32*_t33;
  const double d2F_dna_dnb = _t20*_t32 + _t20*_t39 + _t28*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t35 - 0.50e2 / 0.9e1*_t40) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, -0.50e2 / 0.9e1*_t37 + _t38)) + _t31;
  const double d2F_dnb2 = _t28*((0.1e1 / 0.2e1)*my_piecewise3(_t15, 0, _t35 + _t36/POW_1_3(nb) - 0.100e3 / 0.9e1*_t40) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, 0, _t38)) + _t31 + _t33*_t39;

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
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t2 = (0.2e1 / 0.3e1)*_t1;
  const double _t3 = na + nb;
  const double _t4 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t5*(-_t6 + 0.2e1*na) <= 0;
  const double _t8 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.2e1*_t12;
  const double _t14 = _t5*(-_t6 + 0.2e1*nb) <= 0;
  const double _t15 = _t9*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t8, _t13*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t8, _t10*_t13);
  const double _t17 = _t16*_t4;
  const double _t18 = (0.10e2 / 0.9e1)*_t1;
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t21 = (0.10e2 / 0.3e1)*_t20;
  const double _t22 = _t15*_t21;
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = _t10*_t21;
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, -_t22) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.10e2 / 0.3e1)*_t12*_t23*_t9 - _t24);
  const double _t26 = _t11*_t2;
  const double _t27 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.10e2 / 0.3e1)*_t12*_t27*_t9 - _t22) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -_t24);
  const double _t29 = _t1*_t16;
  const double _t30 = (0.1e1 / (POW_1_3(_t3)));
  const double _t31 = (0.20e2 / 0.27e2)*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = _t25*_t4;
  const double _t34 = (0.20e2 / 0.9e1)*_t1;
  const double _t35 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t36 = (0.80e2 / 0.9e1)*_t35;
  const double _t37 = _t15*_t36;
  const double _t38 = _t9/POW_1_3(na);
  const double _t39 = (0.20e2 / 0.9e1)*_t12;
  const double _t40 = _t20*_t23*_t9;
  const double _t41 = _t10*_t36;
  const double _t42 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t37) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, _t38*_t39 - 0.100e3 / 0.9e1*_t40 + _t41);
  const double _t43 = _t28*_t4;
  const double _t44 = _t20*_t27*_t9;
  const double _t45 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t37 - 0.50e2 / 0.9e1*_t44) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -0.50e2 / 0.9e1*_t40 + _t41);
  const double _t46 = _t9/POW_1_3(nb);
  const double _t47 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t37 + _t39*_t46 - 0.100e3 / 0.9e1*_t44) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, _t41);
  const double _t48 = -0.20e2 / 0.81e2*_t29/(_t3 * POW_1_3(_t3));
  const double _t49 = _t25*_t30;
  const double _t50 = _t4*_t42;
  const double _t51 = (0.10e2 / 0.3e1)*_t1;
  const double _t52 = (0.880e3 / 0.27e2)/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t53 = _t15*_t52;
  const double _t54 = (0.20e2 / 0.27e2)*_t12*_t9;
  const double _t55 = _t20*_t38;
  const double _t56 = _t10*_t52;
  const double _t57 = _t1*_t31;
  const double _t58 = (0.40e2 / 0.27e2)*_t1;
  const double _t59 = _t34*_t4*_t45 + _t48;
  const double _t60 = _t20*_t46;
  const double _t61 = _t4*_t47;
  const double _t62 = _t28*_t30;

  const double zk = _t17*_t2;
  const double dF_dna = _t19 + _t25*_t26;
  const double dF_dnb = _t19 + _t26*_t28;
  const double d2F_dna2 = _t26*_t42 + _t32 + _t33*_t34;
  const double d2F_dna_dnb = _t18*_t33 + _t18*_t43 + _t26*_t45 + _t32;
  const double d2F_dnb2 = _t26*_t47 + _t32 + _t34*_t43;
  const double d3F_dna3 = _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, -_t53) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.400e3 / 0.9e1)*_t23*_t35*_t9 - _t54/(na * POW_1_3(na)) - 0.100e3 / 0.9e1*_t55 - _t56)) + _t34*_t49 + _t48 + _t50*_t51;
  const double d3F_dna2_dnb = _t18*_t50 + _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.400e3 / 0.27e2)*_t27*_t35*_t9 - _t53) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.800e3 / 0.27e2)*_t23*_t35*_t9 - 0.100e3 / 0.27e2*_t55 - _t56)) + _t28*_t57 + _t49*_t58 + _t59;
  const double d3F_dna_dnb2 = _t18*_t61 + _t25*_t57 + _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.800e3 / 0.27e2)*_t27*_t35*_t9 - _t53 - 0.100e3 / 0.27e2*_t60) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.400e3 / 0.27e2)*_t23*_t35*_t9 - _t56)) + _t58*_t62 + _t59;
  const double d3F_dnb3 = _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.400e3 / 0.9e1)*_t27*_t35*_t9 - _t53 - _t54/(nb * POW_1_3(nb)) - 0.100e3 / 0.9e1*_t60) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -_t56)) + _t34*_t62 + _t48 + _t51*_t61;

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
  const lda_k_tf_params *params = (const lda_k_tf_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*params->ax;
  const double _t2 = (0.2e1 / 0.3e1)*_t1;
  const double _t3 = na + nb;
  const double _t4 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t5*(-_t6 + 0.2e1*na) <= 0;
  const double _t8 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.2e1*_t12;
  const double _t14 = _t5*(-_t6 + 0.2e1*nb) <= 0;
  const double _t15 = _t9*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t8, _t13*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t8, _t10*_t13);
  const double _t17 = _t16*_t4;
  const double _t18 = (0.10e2 / 0.9e1)*_t1;
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t21 = (0.10e2 / 0.3e1)*_t20;
  const double _t22 = _t15*_t21;
  const double _t23 = (POW_1_3(na) * POW_1_3(na));
  const double _t24 = _t10*_t21;
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, -_t22) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.10e2 / 0.3e1)*_t12*_t23*_t9 - _t24);
  const double _t26 = _t11*_t2;
  const double _t27 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.10e2 / 0.3e1)*_t12*_t27*_t9 - _t22) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -_t24);
  const double _t29 = _t1*_t16;
  const double _t30 = (0.1e1 / (POW_1_3(_t3)));
  const double _t31 = (0.20e2 / 0.27e2)*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = _t25*_t4;
  const double _t34 = (0.20e2 / 0.9e1)*_t1;
  const double _t35 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t36 = (0.80e2 / 0.9e1)*_t35;
  const double _t37 = _t15*_t36;
  const double _t38 = _t9/POW_1_3(na);
  const double _t39 = (0.20e2 / 0.9e1)*_t12;
  const double _t40 = _t23*_t9;
  const double _t41 = _t20*_t40;
  const double _t42 = _t10*_t36;
  const double _t43 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t37) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, _t38*_t39 - 0.100e3 / 0.9e1*_t41 + _t42);
  const double _t44 = _t28*_t4;
  const double _t45 = _t27*_t9;
  const double _t46 = _t20*_t45;
  const double _t47 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t37 - 0.50e2 / 0.9e1*_t46) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -0.50e2 / 0.9e1*_t41 + _t42);
  const double _t48 = _t9/POW_1_3(nb);
  const double _t49 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t37 + _t39*_t48 - 0.100e3 / 0.9e1*_t46) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, _t42);
  const double _t50 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t51 = (0.20e2 / 0.81e2)*_t50;
  const double _t52 = -_t29*_t51;
  const double _t53 = _t25*_t30;
  const double _t54 = _t4*_t43;
  const double _t55 = (0.10e2 / 0.3e1)*_t1;
  const double _t56 = (0.1e1 / (_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t57 = (0.880e3 / 0.27e2)*_t56;
  const double _t58 = _t15*_t57;
  const double _t59 = (0.1e1 / (na * POW_1_3(na)));
  const double _t60 = _t12*_t9;
  const double _t61 = (0.20e2 / 0.27e2)*_t60;
  const double _t62 = _t20*_t38;
  const double _t63 = _t10*_t57;
  const double _t64 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, -_t58) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.400e3 / 0.9e1)*_t23*_t35*_t9 - _t59*_t61 - 0.100e3 / 0.9e1*_t62 - _t63);
  const double _t65 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.400e3 / 0.27e2)*_t27*_t35*_t9 - _t58) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.800e3 / 0.27e2)*_t23*_t35*_t9 - 0.100e3 / 0.27e2*_t62 - _t63);
  const double _t66 = _t1*_t31;
  const double _t67 = (0.40e2 / 0.27e2)*_t1;
  const double _t68 = _t34*_t47;
  const double _t69 = _t4*_t68 + _t52;
  const double _t70 = _t20*_t48;
  const double _t71 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.800e3 / 0.27e2)*_t27*_t35*_t9 - _t58 - 0.100e3 / 0.27e2*_t70) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.400e3 / 0.27e2)*_t23*_t35*_t9 - _t63);
  const double _t72 = _t4*_t49;
  const double _t73 = _t28*_t30;
  const double _t74 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t75 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, (0.400e3 / 0.9e1)*_t27*_t35*_t9 - _t58 - _t61*_t74 - 0.100e3 / 0.9e1*_t70) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -_t63);
  const double _t76 = (0.80e2 / 0.243e3)*_t29/(_t3 * _t3 * POW_1_3(_t3));
  const double _t77 = _t1*_t50;
  const double _t78 = _t25*_t77;
  const double _t79 = (0.40e2 / 0.9e1)*_t1;
  const double _t80 = _t30*_t43;
  const double _t81 = _t4*_t64;
  const double _t82 = (0.12320e5 / 0.81e2)/(_t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t83 = _t15*_t82;
  const double _t84 = (0.80e2 / 0.81e2)*_t60;
  const double _t85 = _t20*_t9;
  const double _t86 = _t59*_t85;
  const double _t87 = _t35*_t38;
  const double _t88 = _t40*_t56;
  const double _t89 = _t10*_t82;
  const double _t90 = _t1*_t51;
  const double _t91 = _t45*_t56;
  const double _t92 = _t4*_t65;
  const double _t93 = _t30*_t68 + _t76;
  const double _t94 = _t28*_t77;
  const double _t95 = _t4*_t71;
  const double _t96 = _t35*_t48;
  const double _t97 = _t74*_t85;
  const double _t98 = _t4*_t75;
  const double _t99 = _t30*_t49;

  const double zk = _t17*_t2;
  const double dF_dna = _t19 + _t25*_t26;
  const double dF_dnb = _t19 + _t26*_t28;
  const double d2F_dna2 = _t26*_t43 + _t32 + _t33*_t34;
  const double d2F_dna_dnb = _t18*_t33 + _t18*_t44 + _t26*_t47 + _t32;
  const double d2F_dnb2 = _t26*_t49 + _t32 + _t34*_t44;
  const double d3F_dna3 = _t26*_t64 + _t34*_t53 + _t52 + _t54*_t55;
  const double d3F_dna2_dnb = _t18*_t54 + _t26*_t65 + _t28*_t66 + _t53*_t67 + _t69;
  const double d3F_dna_dnb2 = _t18*_t72 + _t25*_t66 + _t26*_t71 + _t67*_t73 + _t69;
  const double d3F_dnb3 = _t26*_t75 + _t34*_t73 + _t52 + _t55*_t72;
  const double d4F_dna4 = _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t83) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, _t84/(na * na * POW_1_3(na)) + (0.400e3 / 0.81e2)*_t86 + (0.1600e4 / 0.27e2)*_t87 - 0.17600e5 / 0.81e2*_t88 + _t89)) + _t76 - 0.80e2 / 0.81e2*_t78 + _t79*_t80 + _t79*_t81;
  const double d4F_dna3_dnb = _t18*_t81 + _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t83 - 0.4400e4 / 0.81e2*_t91) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.100e3 / 0.81e2)*_t86 + (0.800e3 / 0.27e2)*_t87 - 0.4400e4 / 0.27e2*_t88 + _t89)) - _t28*_t90 + _t34*_t80 + _t55*_t92 - 0.20e2 / 0.27e2*_t78 + _t93;
  const double d4F_dna2_dnb2 = (0.80e2 / 0.27e2)*_t1*_t30*_t47 + _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t83 - 0.8800e4 / 0.81e2*_t91 + (0.800e3 / 0.81e2)*_t96) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, (0.800e3 / 0.81e2)*_t87 - 0.8800e4 / 0.81e2*_t88 + _t89)) + _t34*_t92 + _t34*_t95 + _t43*_t66 + _t49*_t66 + _t76 - 0.40e2 / 0.81e2*_t78 - 0.40e2 / 0.81e2*_t94;
  const double d4F_dna_dnb3 = _t18*_t98 - _t25*_t90 + _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t83 - 0.4400e4 / 0.27e2*_t91 + (0.800e3 / 0.27e2)*_t96 + (0.100e3 / 0.81e2)*_t97) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, -0.4400e4 / 0.81e2*_t88 + _t89)) + _t34*_t99 + _t55*_t95 + _t93 - 0.20e2 / 0.27e2*_t94;
  const double d4F_dnb4 = _t26*((0.1e1 / 0.2e1)*my_piecewise3(_t14, 0, _t83 + _t84/(nb * nb * POW_1_3(nb)) - 0.17600e5 / 0.81e2*_t91 + (0.1600e4 / 0.27e2)*_t96 + (0.400e3 / 0.81e2)*_t97) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, 0, _t89)) + _t76 + _t79*_t98 + _t79*_t99 - 0.80e2 / 0.81e2*_t94;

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
