/*
  Generated from python/lda_exc/lda_xc_th_fl.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_th_fl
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

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  lda_xc_th_fl_params *params = (lda_xc_th_fl_params *)(p->params);

  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = z - 0.1e1;
  const double _t7 = -_t2*_t6;
  const double _t8 = _t5 + (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9*params->omega[3];
  const double _t12 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t13 = _t12 + pow(_t7, 0.3e1 / 0.2e1);
  const double _t14 = sqrt(0.6e1);
  const double _t15 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t16 = _t14*_t15*params->omega[2];
  const double _t17 = (_t4 * POW_1_3(_t4));
  const double _t18 = _t17 + (_t7 * POW_1_3(_t7));
  const double _t19 = M_CBRT3;
  const double _t20 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t21 = _t19*_t20*params->omega[1];
  const double _t22 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t23 = _t22 + pow(_t7, 0.7e1 / 0.6e1);
  const double _t24 = M_SQRT2;
  const double _t25 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t26 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t27 = _t24*_t25*_t26*params->omega[0];
  const double _t28 = M_PI*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = -_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (_t30));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _t2*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = (_t32 * POW_1_3(_t32));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = 0.16e2*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = (_t32 * POW_1_3(_t32) * POW_1_3(_t32));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = 0.10e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = pow(_t32, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 0.9e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = pow(_t32, 0.7e1 / 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = 0.14e2*_t27;
#endif

  const double f = (0.1e1 / 0.8e1)*_t28*(_t11*_t8 + _t13*_t16 + 0.2e1*_t18*_t21 + 0.2e1*_t23*_t27);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.48e2*_t28*(_t34*(-_t17*_t29 + _t31*_t33) + _t36*(-_t29*_t5 + _t31*_t35) + _t38*(-_t12*_t29 + _t31*_t37) + _t40*(-_t22*_t29 + _t31*_t39));
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.16e2)*M_PI*(rs * rs)*(0.6e1*_t10*_t8*_t9*params->omega[3] + 0.6e1*_t13*_t14*_t15*params->omega[2] + 0.12e2*_t18*_t19*_t20*params->omega[1] + 0.12e2*_t23*_t24*_t25*_t26*params->omega[0] - _t34*(_t17 + _t33) - _t36*(_t35 + _t5) - _t38*(_t12 + _t37) - _t40*(_t22 + _t39));
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];


  const double zk = (0.1e1 / 0.2e1)*(pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + M_CBRT2*(na * POW_1_3(na) * POW_1_3(na))*params->omega[3] + (POW_1_3(0.2e1) * POW_1_3(0.2e1))*(na * POW_1_3(na))*params->omega[1] + M_SQRT2*pow(na, 0.3e1 / 0.2e1)*params->omega[2])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRT2*params->omega[3];
  const double _t2 = M_SQRT2*params->omega[2];
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t4 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];

  const double zk = (0.1e1 / 0.2e1)*(_t1*(na * POW_1_3(na) * POW_1_3(na)) + _t2*pow(na, 0.3e1 / 0.2e1) + _t3*(na * POW_1_3(na)) + _t4*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.5e1 / 0.6e1)*_t1*(POW_1_3(na) * POW_1_3(na)) + (0.3e1 / 0.4e1)*_t2*sqrt(na) + (0.2e1 / 0.3e1)*_t3*POW_1_3(na) + (0.7e1 / 0.12e2)*_t4*pow(na, 0.1e1 / 0.6e1);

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
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];


  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = 0.7e1*params->omega[0];
  const double _t2 = 0.8e1*params->omega[1];
  const double _t3 = 0.9e1*params->omega[2];
  const double _t4 = 0.10e2*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);
  const double dF_dna = (0.1e1 / 0.6e1)*_t1*pow(na, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t2*POW_1_3(na) + (0.1e1 / 0.6e1)*_t3*sqrt(na) + (0.1e1 / 0.6e1)*_t4*(POW_1_3(na) * POW_1_3(na));
  const double dF_dnb = (0.1e1 / 0.6e1)*_t1*pow(nb, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t2*POW_1_3(nb) + (0.1e1 / 0.6e1)*_t3*sqrt(nb) + (0.1e1 / 0.6e1)*_t4*(POW_1_3(nb) * POW_1_3(nb));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
