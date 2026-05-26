/*
  Generated from python/lda_exc/lda_xc_th_fl.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_th_fl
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

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  lda_xc_th_fl_params *params = (lda_xc_th_fl_params *)(p->params);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = z - 0.1e1;
  const double _t7 = -_t2*_t6;
  const double _t8 = (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = _t5 + _t8;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t12 = _t10*_t11*params->omega[3];
  const double _t13 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t14 = pow(_t7, 0.3e1 / 0.2e1);
  const double _t15 = _t13 + _t14;
  const double _t16 = sqrt(0.6e1);
  const double _t17 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t18 = _t16*_t17*params->omega[2];
  const double _t19 = (_t4 * POW_1_3(_t4));
  const double _t20 = (_t7 * POW_1_3(_t7));
  const double _t21 = _t19 + _t20;
  const double _t22 = M_CBRT3;
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t24 = _t22*_t23*params->omega[1];
  const double _t25 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t26 = pow(_t7, 0.7e1 / 0.6e1);
  const double _t27 = _t25 + _t26;
  const double _t28 = M_SQRT2;
  const double _t29 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t30 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t31 = _t28*_t29*_t30*params->omega[0];
  const double _t32 = M_PI*_t1;
  const double _t33 = (0.1e1 / (_t3));
  const double _t34 = _t19*_t33;
  const double _t35 = -_t6;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t2*_t35;
  const double _t38 = (_t37 * POW_1_3(_t37));
  const double _t39 = -_t34 + _t36*_t38;
  const double _t40 = 0.16e2*_t24;
  const double _t41 = _t33*_t5;
  const double _t42 = (_t37 * POW_1_3(_t37) * POW_1_3(_t37));
  const double _t43 = _t36*_t42 - _t41;
  const double _t44 = 0.10e2*_t12;
  const double _t45 = _t13*_t33;
  const double _t46 = pow(_t37, 0.3e1 / 0.2e1);
  const double _t47 = _t36*_t46 - _t45;
  const double _t48 = 0.9e1*_t18;
  const double _t49 = _t25*_t33;
  const double _t50 = pow(_t37, 0.7e1 / 0.6e1);
  const double _t51 = _t36*_t50 - _t49;
  const double _t52 = 0.14e2*_t31;
  const double _t53 = (0.1e1 / (_t3 * _t3));
  const double _t54 = (0.1e1 / (_t6 * _t6));
  const double _t55 = 0.27e2*_t18;
  const double _t56 = _t19 + _t38;
  const double _t57 = _t42 + _t5;
  const double _t58 = _t13 + _t46;
  const double _t59 = _t25 + _t50;
  const double _t60 = M_PI*(rs * rs);
  const double _t61 = (0.1e1 / (_t6));

  const double f = (0.1e1 / 0.8e1)*_t32*(_t12*_t9 + _t15*_t18 + 0.2e1*_t21*_t24 + 0.2e1*_t27*_t31);
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = 0;
  const double df_dz = -0.1e1 / 0.48e2*_t32*(_t39*_t40 + _t43*_t44 + _t47*_t48 + _t51*_t52);
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = (0.1e1 / 0.288e3)*_t32*(0.40e2*_t12*(_t5*_t53 + _t54*_t8) + 0.32e2*_t24*(_t19*_t53 + _t20*_t54) + _t52*(_t25*_t53 + _t26*_t54) + _t55*(_t13*_t53 + _t14*_t54));
  const double df_drs = (0.1e1 / 0.16e2)*_t60*(0.6e1*_t10*_t11*_t9*params->omega[3] + 0.6e1*_t15*_t16*_t17*params->omega[2] + 0.12e2*_t21*_t22*_t23*params->omega[1] + 0.12e2*_t27*_t28*_t29*_t30*params->omega[0] - _t40*_t56 - _t44*_t57 - _t48*_t58 - _t52*_t59);
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = 0;
  const double d2f_drs_dz = -0.1e1 / 0.48e2*_t60*(0.30e2*_t12*_t43 + 0.50e2*_t12*(_t41 + _t61*_t8) + (0.81e2 / 0.2e1)*_t18*(_t14*_t61 + _t45) + 0.48e2*_t24*_t39 + 0.64e2*_t24*(_t20*_t61 + _t34) + 0.42e2*_t31*_t51 + 0.49e2*_t31*(_t26*_t61 + _t49) + _t47*_t55);
  const double d2f_drs2 = (0.1e1 / 0.32e2)*M_PI*rs*(0.144e3*_t10*_t11*_t9*params->omega[3] - 0.120e3*_t12*_t57 + 0.123e3*_t15*_t16*_t17*params->omega[2] - 0.108e3*_t18*_t58 + 0.208e3*_t21*_t22*_t23*params->omega[1] - 0.192e3*_t24*_t56 + 0.174e3*_t27*_t28*_t29*_t30*params->omega[0] - 0.168e3*_t31*_t59);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRT2*params->omega[3];
  const double _t2 = M_SQRT2*params->omega[2];
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t4 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = sqrt(na);
  const double _t7 = POW_1_3(na);
  const double _t8 = 0.7e1*_t4;

  const double zk = (0.1e1 / 0.2e1)*(_t1*(na * POW_1_3(na) * POW_1_3(na)) + _t2*pow(na, 0.3e1 / 0.2e1) + _t3*(na * POW_1_3(na)) + _t4*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.5e1 / 0.6e1)*_t1*_t5 + (0.3e1 / 0.4e1)*_t2*_t6 + (0.2e1 / 0.3e1)*_t3*_t7 + (0.1e1 / 0.12e2)*_t8*pow(na, 0.1e1 / 0.6e1);
  const double d2F_dna2 = (0.5e1 / 0.9e1)*_t1/_t7 + (0.3e1 / 0.8e1)*_t2/_t6 + (0.2e1 / 0.9e1)*_t3/_t5 + (0.1e1 / 0.72e2)*_t8/pow(na, 0.5e1 / 0.6e1);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = 0.7e1*params->omega[0];
  const double _t2 = POW_1_3(na);
  const double _t3 = 0.8e1*params->omega[1];
  const double _t4 = sqrt(na);
  const double _t5 = 0.9e1*params->omega[2];
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = 0.10e2*params->omega[3];
  const double _t8 = POW_1_3(nb);
  const double _t9 = sqrt(nb);
  const double _t10 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t11 = 0.16e2*params->omega[1];
  const double _t12 = 0.27e2*params->omega[2];
  const double _t13 = 0.40e2*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);
  const double dF_dna = (0.1e1 / 0.6e1)*_t1*pow(na, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t2*_t3 + (0.1e1 / 0.6e1)*_t4*_t5 + (0.1e1 / 0.6e1)*_t6*_t7;
  const double dF_dnb = (0.1e1 / 0.6e1)*_t1*pow(nb, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t10*_t7 + (0.1e1 / 0.6e1)*_t3*_t8 + (0.1e1 / 0.6e1)*_t5*_t9;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1/pow(na, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t11/_t6 + (0.1e1 / 0.36e2)*_t12/_t4 + (0.1e1 / 0.36e2)*_t13/_t2;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1/pow(nb, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t12/_t9 + (0.1e1 / 0.36e2)*_t13/_t8 + (0.1e1 / 0.36e2)*_t11/_t10;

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
