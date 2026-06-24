/*
  Generated from python/lda_exc/lda_x_sloc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_sloc
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(p->zeta_threshold);
  const double _t6 = log(_t1);
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t4*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t4*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = _t14*_t4;
  const double _t16 = _t15*n;
  const double _t17 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t14*_t7;
  const double _t19 = _t18*n;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t22 = _t21*_t4;
  const double _t23 = 0.2e1*_t22;
  const double _t24 = (n * n * n);
  const double _t25 = 0.3e1*_t17;
  const double _t26 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = 0.6e1*n;
  const double _t28 = _t21*_t7;
  const double _t29 = _t4/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*_t5, _t7);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t2, _t3*(_t5 * _t5), _t8);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5), _t9);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5 * _t5), _t4*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, _t11*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t2, 0, _t11 + _t12*n);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t12 + _t13*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t2, 0, _t10*_t9*n + 0.3e1*_t13);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, _t15*_t17 - _t16);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t2, 0, -_t15 + 0.2e1*_t16 + _t17*_t18 - _t19);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t15 + _t17*_t20 - 0.2e1*_t18 + 0.4e1*_t19 - _t20*n);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, _t22*_t24 + _t23*n - _t26);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t2, 0, -_t22*_t27 + _t23 + _t24*_t28 - _t25*_t28 + _t26 + 0.2e1*_t28*n);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t2, 0, 0.11e2*_t17*_t29 - 0.6e1*_t24*_t29 - _t27*_t29 + _t29*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

static inline void f_sloc(const xc_func_type *p, double rs, double z, double *out) {
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double _t1 = params->b + 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = params->a*pow((0.3e1 / 0.4e1)*_t2/M_PI, params->b)/(0.2e1*params->b + 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.3e1*params->b;
  const double _t9 = _t8/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (rs * rs));
  const double _t12 = ((params->b) * (params->b));
  const double _t13 = 0.9e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.6e1*params->b;
  const double _t19 = ((params->b) * (params->b) * (params->b));
#endif
  double _hc0[15];
  opz_pow_n_gen(p, z, _t1, _hc0);
  double _hc1[15];
  opz_pow_n_gen(p, -z, _t1, _hc1);
  const double _t4 = _t3*(_hc0[0] + _hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*(_hc0[5] - _hc1[5]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _t3*(_hc0[9] + _hc1[9]);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t3*(_hc0[12] - _hc1[12]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t10*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t10*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t2*_t4;
  const double _t18 = 0.27e2*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t2*_t5;
  const double _t21 = 0.27e2*_t20;
  const double _t22 = _t4/(rs * rs * rs * rs);
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t6;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t7;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_t3*(_hc0[14] + _hc1[14]);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*_t9;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t5*_t9;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t6*_t9;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _t7*_t9;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t11*_t13 - _t11*_t8;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t13*_t14 - _t14*_t8;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_t13*_t15 - _t15*_t8;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t12*_t18 + _t16*_t17 + _t18*_t19;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _t12*_t21 + _t17*_t20 + _t19*_t21;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.99e2*_t12*_t22 - 0.162e3*_t19*_t22 - 0.81e2*_t22*((params->b) * (params->b) * (params->b) * (params->b)) - 0.18e2*_t22*params->b;
  out[14] = d4f_drs4;
#endif
}

static inline void opz_pow_n_gen_z0(const xc_func_type *p, double n, double *out) {


  const double f = 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = 0;
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = 0;
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = 0;
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = 0;
  out[4] = d4f_dn4;
#endif
}

static inline void f_sloc_z0(const xc_func_type *p, double rs, double *out) {
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  double _hc0[5];
  opz_pow_n_gen_z0(p, 0, _hc0);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = _hc0[0]*params->a*pow((0.3e1 / 0.4e1)*_t1/M_PI, params->b)/(0.2e1*params->b + 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2*params->b;
  const double _t4 = 0.6e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (rs * rs));
  const double _t6 = _t2*((params->b) * (params->b));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.54e2*_t1;
  const double _t8 = _t2*((params->b) * (params->b) * (params->b));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = (0.1e1 / (rs * rs * rs * rs));
#endif

  const double f = -0.2e1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4/rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t4*_t5 - 0.18e2*_t5*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.12e2*_t1*_t3 + _t6*_t7 + _t7*_t8;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.162e3*_t2*_t9*((params->b) * (params->b) * (params->b) * (params->b)) - 0.36e2*_t3*_t9 - 0.198e3*_t6*_t9 - 0.324e3*_t8*_t9;
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  f_sloc_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[5];
  f_sloc_z0(p, (0.1e1 / 0.2e1)*_t1, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t1;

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
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  double _hc0[5];
  f_sloc_z0(p, (0.1e1 / 0.2e1)*_t2, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t2;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t1/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));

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
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_sloc_z0(p, (0.1e1 / 0.2e1)*_t4, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t3/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*_hc0[2]*_t5*_t6/(na * POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[2]*_t5*_t6/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[3]/(M_PI*(na * na * na));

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
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_sloc_z0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double _t5 = _hc0[1]*_t3;
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));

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
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[15];
  f_sloc(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t6 = _t3/(_t1 * _t1);
  double _hc0[15];
  f_sloc(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t3*_t4, _hc0);
  const double _t5 = -0.1e1 / 0.6e1*_hc0[5]*_t2/(_t1 * POW_1_3(_t1));

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc0[1]*(_t4 - _t6) + _t5);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[1]*(-_t4 - _t6) + _t5);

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
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = (0.1e1 / 0.6e1)*_t6;
  const double _t9 = (0.1e1 / (_t1 * _t1));
  const double _t10 = _t3*_t9;
  const double _t11 = -_t10 + _t4;
  const double _t13 = -_t10 - _t4;
  const double _t17 = 0.2e1*_t9;
  const double _t18 = 0.2e1*_t3/(_t1 * _t1 * _t1);
  const double _t19 = _t2*_t7;
  double _hc0[15];
  f_sloc(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t3*_t4, _hc0);
  const double _t5 = _hc0[5]*_t2;
  const double _t8 = -_t5*_t7;
  const double _t12 = _hc0[1]*_t11;
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = -0.1e1 / 0.3e1*_t5*_t6;
  const double _t16 = (0.2e1 / 0.9e1)*_t5/(_t1 * _t1 * POW_1_3(_t1));
  const double _t20 = -_hc0[9]*_t19;
  const double _t21 = -_hc0[6]*_t19;
  const double _t22 = _hc0[2]*_t13 + _t21;
  const double _t23 = _t16 - _t19*(_hc0[6]*_t13 + _t20);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_t12 + _t8);
  const double dF_dnb = _hc0[0] + _t1*(_t14 + _t8);
  const double d2F_dna2 = _t1*(_hc0[1]*(-_t17 + _t18) + _t11*(_hc0[2]*_t11 + _t21) + _t16 - _t19*(_hc0[6]*_t11 + _t20)) + 0.2e1*_t12 + _t15;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t18 + _t11*_t22 + _t23) + _t12 + _t14 + _t15;
  const double d2F_dnb2 = _t1*(_hc0[1]*(_t17 + _t18) + _t13*_t22 + _t23) + 0.2e1*_t14 + _t15;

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
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t6;
  const double _t14 = -_t13 + _t7;
  const double _t16 = -_t13 - _t7;
  const double _t18 = (0.1e1 / 0.3e1)*_t9;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.2e1 / 0.9e1)*_t20;
  const double _t23 = 0.2e1*_t12;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t25*_t6;
  const double _t27 = -_t23 + _t26;
  const double _t29 = _t10*_t4;
  const double _t40 = _t23 + _t26;
  const double _t45 = _t5*_t9;
  const double _t48 = 0.6e1*_t24;
  const double _t49 = 0.6e1*_t6/(_t1 * _t1 * _t1 * _t1);
  const double _t50 = (0.4e1 / 0.9e1)*_t20*_t4;
  const double _t51 = _t21*_t4;
  double _hc0[15];
  f_sloc(p, _t5/POW_1_3(_t1), _t6*_t7, _hc0);
  const double _t8 = _hc0[5]*_t4;
  const double _t11 = -_t10*_t8;
  const double _t15 = _hc0[1]*_t14;
  const double _t17 = _hc0[1]*_t16;
  const double _t19 = -_t18*_t8;
  const double _t22 = _t21*_t8;
  const double _t28 = _hc0[1]*_t27;
  const double _t30 = -_hc0[6]*_t29;
  const double _t31 = _hc0[2]*_t14 + _t30;
  const double _t32 = _t14*_t31;
  const double _t33 = -_hc0[9]*_t29;
  const double _t34 = _hc0[6]*_t14 + _t33;
  const double _t35 = _t28 - _t29*_t34 + _t32;
  const double _t36 = _hc0[2]*_t16 + _t30;
  const double _t37 = _t14*_t36;
  const double _t38 = _hc0[6]*_t16 + _t33;
  const double _t39 = _t22 - _t29*_t38;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t16*_t36;
  const double _t43 = _t41 + _t42;
  const double _t44 = (0.2e1 / 0.3e1)*_t20*_t8;
  const double _t46 = (0.14e2 / 0.27e2)*_t8/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t47 = -_t46;
  const double _t52 = _hc0[9]*_t51;
  const double _t53 = -_hc0[12]*_t29;
  const double _t54 = _hc0[10]*_t29;
  const double _t55 = _hc0[7]*_t14 - _t54;
  const double _t56 = _hc0[6]*_t51;
  const double _t57 = -_hc0[7]*_t29;
  const double _t58 = _hc0[7]*_t16 - _t54;
  const double _t59 = -_t29*(_hc0[10]*_t16 + _t53) + _t52;
  const double _t60 = _hc0[3]*_t16 + _t57;
  const double _t61 = -_t29*_t58 + _t56;
  const double _t62 = 0.4e1*_hc0[1]*_t24*_t6 + 0.2e1*_t37;
  const double _t63 = _t29*(_hc0[6]*_t40 + _t16*_t58 + _t59);
  const double _t64 = _hc0[2]*_t40 + _t16*_t60 + _t61;
  const double _t65 = -_t38*_t45 + _t44;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_t11 + _t15);
  const double dF_dnb = _hc0[0] + _t1*(_t11 + _t17);
  const double d2F_dna2 = _t1*(_t22 + _t35) + 0.2e1*_t15 + _t19;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t26 + _t37 + _t39) + _t15 + _t17 + _t19;
  const double d2F_dnb2 = _t1*(_t39 + _t43) + 0.2e1*_t17 + _t19;
  const double d3F_dna3 = _t1*(_hc0[1]*(_t48 - _t49) + _t14*(_hc0[2]*_t27 + _t14*(_hc0[3]*_t14 + _t57) - _t29*_t55 + _t56) + 0.2e1*_t27*_t31 - _t29*(_hc0[6]*_t27 + _t14*_t55 - _t29*(_hc0[10]*_t14 + _t53) + _t52) + _t34*_t50 + _t47) + 0.3e1*_t28 + 0.3e1*_t32 - _t34*_t45 + _t44;
  const double d3F_dna2_dnb = _t1*(_hc0[1]*(0.2e1*_t24 - _t49) + _t14*(_hc0[2]*_t26 + _t14*_t60 + _t61) + _t26*_t31 + _t27*_t36 - _t29*(_hc0[6]*_t26 + _t14*_t58 + _t59) + _t34*_t51 + _t38*_t51 + _t47) - _t18*_t38*_t4 + _t35 + _t44 + _t62;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t25 - _hc0[1]*_t49 + _t14*_t64 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t38 + 0.4e1*_t24*_t36*_t6 - _t46 - _t63) + _t43 + _t62 + _t65;
  const double d3F_dnb3 = _t1*(_hc0[1]*(-_t48 - _t49) + _t16*_t64 + 0.2e1*_t36*_t40 + _t38*_t50 + _t47 - _t63) + 0.3e1*_t41 + 0.3e1*_t42 + _t65;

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
  const lda_x_sloc_params *params = (const lda_x_sloc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t6;
  const double _t14 = -_t13 + _t7;
  const double _t16 = -_t13 - _t7;
  const double _t18 = (0.1e1 / 0.3e1)*_t9;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.2e1 / 0.9e1)*_t20;
  const double _t23 = 0.2e1*_t12;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t25*_t6;
  const double _t27 = -_t23 + _t26;
  const double _t29 = _t10*_t4;
  const double _t40 = _t23 + _t26;
  const double _t44 = (0.2e1 / 0.3e1)*_t20;
  const double _t46 = _t5*_t9;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t48 = (0.14e2 / 0.27e2)*_t47;
  const double _t52 = (0.4e1 / 0.9e1)*_t20;
  const double _t54 = 0.6e1*_t24;
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t56 = _t55*_t6;
  const double _t57 = 0.6e1*_t56;
  const double _t58 = _t54 - _t57;
  const double _t60 = _t21*_t4;
  const double _t68 = 0.2e1*_t27;
  const double _t74 = 0.2e1*_t24 - _t57;
  const double _t86 = 0.4e1*_t24;
  const double _t93 = -_t54 - _t57;
  const double _t101 = (0.2e1 / 0.3e1)*_t9;
  const double _t103 = 0.24e2*_t55;
  const double _t104 = 0.24e2*_t6/pow(_t1, 0.5e1);
  const double _t106 = _t4*_t48;
  const double _t109 = _t4*_t52;
  const double _t122 = 0.12e2*_t55;
  const double _t131 = _t54*_t6;
  const double _t133 = _t6*_t86;
  const double _t135 = _t24*_t6;
  const double _t137 = _t18*_t4;
  const double _t145 = 0.2e1*_t40;
  const double _t147 = 0.18e2*_t56;
  double _hc0[15];
  f_sloc(p, _t5/POW_1_3(_t1), _t6*_t7, _hc0);
  const double _t8 = _hc0[5]*_t4;
  const double _t11 = -_t10*_t8;
  const double _t15 = _hc0[1]*_t14;
  const double _t17 = _hc0[1]*_t16;
  const double _t19 = -_t18*_t8;
  const double _t22 = _t21*_t8;
  const double _t28 = _hc0[1]*_t27;
  const double _t30 = -_hc0[6]*_t29;
  const double _t31 = _hc0[2]*_t14 + _t30;
  const double _t32 = _t14*_t31;
  const double _t33 = -_hc0[9]*_t29;
  const double _t34 = _hc0[6]*_t14 + _t33;
  const double _t35 = _t28 - _t29*_t34 + _t32;
  const double _t36 = _hc0[2]*_t16 + _t30;
  const double _t37 = _t14*_t36;
  const double _t38 = _hc0[6]*_t16 + _t33;
  const double _t39 = _t22 - _t29*_t38;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t16*_t36;
  const double _t43 = _t41 + _t42;
  const double _t45 = _t44*_t8;
  const double _t49 = _t48*_t8;
  const double _t50 = -_t49;
  const double _t51 = _t34*_t4;
  const double _t53 = _t51*_t52;
  const double _t59 = _hc0[1]*_t58;
  const double _t61 = _hc0[6]*_t60;
  const double _t62 = _hc0[10]*_t29;
  const double _t63 = _hc0[7]*_t14 - _t62;
  const double _t64 = -_hc0[7]*_t29;
  const double _t65 = _hc0[3]*_t14 + _t64;
  const double _t66 = _hc0[2]*_t27 + _t14*_t65 - _t29*_t63 + _t61;
  const double _t67 = _t14*_t66;
  const double _t69 = _hc0[9]*_t60;
  const double _t70 = -_hc0[12]*_t29;
  const double _t71 = _hc0[10]*_t14 + _t70;
  const double _t72 = _hc0[6]*_t27 + _t14*_t63 - _t29*_t71 + _t69;
  const double _t73 = -_t29*_t72 + _t31*_t68 + _t59 + _t67;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = _t27*_t36;
  const double _t77 = _hc0[7]*_t16 - _t62;
  const double _t78 = _hc0[10]*_t16 + _t70;
  const double _t79 = -_t29*_t78 + _t69;
  const double _t80 = _hc0[6]*_t26 + _t14*_t77 + _t79;
  const double _t81 = _hc0[3]*_t16 + _t64;
  const double _t82 = -_t29*_t77 + _t61;
  const double _t83 = _hc0[2]*_t26 + _t14*_t81 + _t82;
  const double _t84 = _t14*_t83;
  const double _t85 = _t38*_t4;
  const double _t87 = _hc0[1]*_t86;
  const double _t88 = 0.2e1*_t37 + _t6*_t87;
  const double _t89 = _hc0[6]*_t40 + _t16*_t77 + _t79;
  const double _t90 = _t29*_t89;
  const double _t91 = _hc0[2]*_t40 + _t16*_t81 + _t82;
  const double _t92 = -_t38*_t46 + _t45;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t16*_t91;
  const double _t96 = 0.2e1*_t36;
  const double _t97 = _t40*_t96 + _t94 + _t95;
  const double _t98 = -0.56e2 / 0.27e2*_t47*_t8;
  const double _t99 = _t20*_t51;
  const double _t100 = _t4*_t72;
  const double _t102 = (0.140e3 / 0.81e2)*_t8/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t105 = _t47*_t51;
  const double _t107 = _hc0[9]*_t106;
  const double _t108 = -_t107;
  const double _t110 = _hc0[12]*_t60;
  const double _t111 = -_hc0[14]*_t29;
  const double _t112 = -_hc0[13]*_t29;
  const double _t113 = _hc0[11]*_t14 + _t112;
  const double _t114 = _hc0[10]*_t60;
  const double _t115 = _hc0[11]*_t29;
  const double _t116 = _hc0[8]*_t14 - _t115;
  const double _t117 = _hc0[7]*_t27 - _t113*_t29 + _t114 + _t116*_t14;
  const double _t118 = _hc0[6]*_t106;
  const double _t119 = -_t118;
  const double _t120 = _hc0[7]*_t60;
  const double _t121 = -_hc0[8]*_t29;
  const double _t123 = _hc0[8]*_t16 - _t115;
  const double _t124 = _hc0[11]*_t16 + _t112;
  const double _t125 = _t114 - _t124*_t29;
  const double _t126 = _hc0[7]*_t26 + _t123*_t14 + _t125;
  const double _t127 = _hc0[4]*_t16 + _t121;
  const double _t128 = _t120 - _t123*_t29;
  const double _t129 = _t110 - _t29*(_hc0[13]*_t16 + _t111);
  const double _t130 = _t102 + _t109*_t80;
  const double _t132 = _hc0[1]*_t122;
  const double _t134 = 0.8e1*_t36;
  const double _t136 = _t20*_t85;
  const double _t138 = _t14*_t91;
  const double _t139 = _hc0[1]*_t104;
  const double _t140 = _hc0[7]*_t40 + _t123*_t16 + _t125;
  const double _t141 = _t140*_t29;
  const double _t142 = _hc0[3]*_t40 + _t127*_t16 + _t128;
  const double _t143 = _t47*_t85;
  const double _t144 = _t29*(_hc0[10]*_t40 + _t124*_t16 + _t129);
  const double _t146 = _hc0[2]*_t93 + _t109*_t77 + _t119 - _t141 + _t142*_t16 + _t145*_t81;
  const double _t148 = _t4*_t89;
  const double _t149 = _t102 - 0.14e2 / 0.9e1*_t143 + _t148*_t44 - _t29*(_hc0[6]*_t93 + _t108 + _t109*_t78 + _t140*_t16 - _t144 + _t145*_t77);
  const double _t150 = -_t101*_t148 + (0.16e2 / 0.9e1)*_t136 + _t98;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_t11 + _t15);
  const double dF_dnb = _hc0[0] + _t1*(_t11 + _t17);
  const double d2F_dna2 = _t1*(_t22 + _t35) + 0.2e1*_t15 + _t19;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t26 + _t37 + _t39) + _t15 + _t17 + _t19;
  const double d2F_dnb2 = _t1*(_t39 + _t43) + 0.2e1*_t17 + _t19;
  const double d3F_dna3 = _t1*(_t50 + _t53 + _t73) + 0.3e1*_t28 + 0.3e1*_t32 - _t34*_t46 + _t45;
  const double d3F_dna2_dnb = _t1*(_t26*_t31 - _t29*_t80 + _t34*_t60 + _t38*_t60 + _t50 + _t75 + _t76 + _t84) - _t18*_t85 + _t35 + _t45 + _t88;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t25 - _hc0[1]*_t57 + _t14*_t91 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t38 + 0.4e1*_t24*_t36*_t6 - _t49 - _t90) + _t43 + _t88 + _t92;
  const double d3F_dnb3 = _t1*(_t50 + _t52*_t85 - _t90 + _t97) + 0.3e1*_t41 + 0.3e1*_t42 + _t92;
  const double d4F_dna4 = _t1*(_hc0[1]*(-_t103 + _t104) + _t100*_t44 + _t102 - 0.14e2 / 0.9e1*_t105 + _t14*(_hc0[2]*_t58 + _t109*_t63 - _t117*_t29 + _t119 + _t14*(_hc0[3]*_t27 - _t116*_t29 + _t120 + _t14*(_hc0[4]*_t14 + _t121)) + _t65*_t68) + 0.3e1*_t27*_t66 - _t29*(_hc0[6]*_t58 + _t108 + _t109*_t71 + _t117*_t14 - _t29*(_hc0[10]*_t27 + _t110 + _t113*_t14 - _t29*(_hc0[13]*_t14 + _t111)) + _t63*_t68) + 0.3e1*_t31*_t58) - _t100*_t101 + 0.8e1*_t27*_t31 + 0.4e1*_t59 + 0.4e1*_t67 + _t98 + (0.16e2 / 0.9e1)*_t99;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*(_t104 - _t122) - 0.28e2 / 0.27e2*_t105 + _t130 + _t14*(_hc0[2]*_t74 + _t119 - _t126*_t29 + _t14*(_hc0[3]*_t26 + _t127*_t14 + _t128) + _t26*_t65 + _t27*_t81 + _t60*_t63 + _t60*_t77) + _t26*_t66 - _t29*(_hc0[6]*_t74 + _t108 + _t126*_t14 + _t26*_t63 + _t27*_t77 - _t29*(_hc0[10]*_t26 + _t124*_t14 + _t129) + _t60*_t71 + _t60*_t78) + 0.2e1*_t31*_t74 + _t36*_t58 - _t48*_t85 + _t60*_t72 + _t68*_t83) + _t131*_t31 + _t44*_t85 - _t46*_t80 + _t73 + 0.3e1*_t75 + 0.3e1*_t76 + 0.3e1*_t84 + _t98 + (0.10e2 / 0.9e1)*_t99;
  const double d4F_dna2_dnb2 = _t1*(_t130 + _t133*_t83 + _t139 + _t14*(-_hc0[2]*_t25 - _hc0[2]*_t57 - _t118 + _t14*_t142 - _t141 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t77 + 0.4e1*_t24*_t6*_t81) - 0.28e2 / 0.27e2*_t143 - _t25*_t31 + _t27*_t91 - _t29*(-_hc0[6]*_t25 - _hc0[6]*_t57 - _t107 + _t14*_t140 - _t144 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t78 + 0.4e1*_t24*_t6*_t77) - _t31*_t57 - _t48*_t51 + _t60*_t89 + _t74*_t96) - _t132*_t6 + _t133*_t31 + _t134*_t135 + (0.4e1 / 0.3e1)*_t136 - _t137*_t80 - _t137*_t89 + 0.2e1*_t138 + _t53 + 0.2e1*_t75 + 0.2e1*_t76 + 0.2e1*_t84 - _t87 + _t98;
  const double d4F_dna_dnb3 = -_hc0[1]*_t147 - _hc0[1]*_t54 + _t1*(_t131*_t91 + _t132 + _t139 + _t14*_t146 - _t147*_t36 + _t149 - _t36*_t54) + 0.12e2*_t135*_t36 + 0.3e1*_t138 + _t150 + _t97;
  const double d4F_dnb4 = _t1*(_hc0[1]*(_t103 + _t104) + _t146*_t16 + _t149 + 0.3e1*_t36*_t93 + 0.3e1*_t40*_t91) + _t134*_t40 + _t150 + 0.4e1*_t94 + 0.4e1*_t95;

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
