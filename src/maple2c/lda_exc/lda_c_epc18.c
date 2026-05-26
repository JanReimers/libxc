/*
  Generated from python/lda_exc/lda_c_epc18.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_epc18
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

static inline void epc18_beta(const xc_func_type *p, double rho_e, double rho_p, double *out) {

  const double f = POW_1_3(rho_e) + POW_1_3(rho_p);
  const double df_drho_p = (0.1e1 / 0.3e1)/(POW_1_3(rho_p) * POW_1_3(rho_p));
  const double d2f_drho_p2 = -(0.2e1 / 0.9e1)/(rho_p * POW_1_3(rho_p) * POW_1_3(rho_p));
  const double df_drho_e = (0.1e1 / 0.3e1)/(POW_1_3(rho_e) * POW_1_3(rho_e));
  const double d2f_drho_e_drho_p = 0;
  const double d2f_drho_e2 = -(0.2e1 / 0.9e1)/(rho_e * POW_1_3(rho_e) * POW_1_3(rho_e));

  out[0] = f;
  out[1] = df_drho_p;
  out[2] = d2f_drho_p2;
  out[3] = df_drho_e;
  out[4] = d2f_drho_e_drho_p;
  out[5] = d2f_drho_e2;
}

static inline void epc18_E(const xc_func_type *p, double rho_e, double rho_p, double *out) {
  lda_c_epc18_params *params = (lda_c_epc18_params *)(p->params);
  double _hc0[6];
  epc18_beta(p, rho_e, rho_p, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.6e1)*params->c - _t1*params->b + params->a;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*rho_e;
  const double _t5 = _t4*rho_p;
  const double _t6 = _t3*rho_p;
  const double _t7 = -params->b;
  const double _t8 = _t1*params->c;
  const double _t9 = _t7 + 0.2e1*_t8;
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = 0.3e1*((_hc0[0]) * (_hc0[0]));
  const double _t12 = _t10*_t11*_t6 - 0.1e1;
  const double _t13 = 0.2e1*_hc0[0];
  const double _t14 = _hc0[0]*params->b;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = 0.2e1*params->b;
  const double _t17 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t18 = 0.2e1*_t17*params->c;
  const double _t19 = 0.10e2*_t8;
  const double _t20 = (_t9 * _t9);
  const double _t21 = 0.6e1*_t1*_t20;
  const double _t22 = (0.1e1 / (_t2 * _t2));
  const double _t23 = _t22*rho_e;
  const double _t24 = 0.3e1*_hc0[0];
  const double _t25 = _hc0[3]*_t9;
  const double _t26 = _t11*_t25*_t4;
  const double _t27 = _hc0[1]*_hc0[3];
  const double _t28 = ((_hc0[3]) * (_hc0[3]));

  const double f = -_t5;
  const double df_drho_p = _t12*_t4;
  const double d2f_drho_p2 = _t23*_t24*(_t10*_t13 - _t15*_t21*_t6 + rho_p*(-_hc0[2]*_t14 + _hc0[2]*_t18 - _t15*_t16 + _t15*_t19));
  const double df_drho_e = _t6*(_t26 - 0.1e1);
  const double d2f_drho_e_drho_p = _t3*(0.6e1*_hc0[0]*_t27*_t5*(_t7 + 0.5e1*_t8) + _t12 - 0.18e2*_t17*_t20*_t23*_t27*rho_p + _t26);
  const double d2f_drho_e2 = _t22*_t24*rho_p*(_t13*_t25 - _t21*_t28*_t4 + rho_e*(-_hc0[5]*_t14 + _hc0[5]*_t18 - _t16*_t28 + _t19*_t28));

  out[0] = f;
  out[1] = df_drho_p;
  out[2] = d2f_drho_p2;
  out[3] = df_drho_e;
  out[4] = d2f_drho_e_drho_p;
  out[5] = d2f_drho_e2;
}

static inline void f_epc18(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  z_thr(p, zeta, _hc0);
  double _hc1[3];
  z_thr(p, -zeta, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (rs * rs * rs);
  const double _t3 = 0.1e1/(M_PI*_t2);
  const double _t4 = (0.3e1 / 0.8e1)*_t3;
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = -_t4*(zeta - 0.1e1) <= p->dens_threshold && _t4*(zeta + 0.1e1) <= p->dens_threshold;
  const double _t8 = 0.3e1*_t3;
  const double _t11 = (rs * rs);
  const double _t12 = (0.1e1 / (rs));
  const double _t16 = (0.1e1 / (_t11));
  const double _t17 = 0.9e1*_t3;
  double _hc2[6];
  epc18_E(p, _t1*_t4, _t4*_t5, _hc2);
  const double _t7 = M_PI*_hc2[0];
  const double _t9 = _t8*(_hc0[1]*_hc2[5] - _hc1[1]*_hc2[4]);
  const double _t10 = _t8*(_hc0[1]*_hc2[4] - _hc1[1]*_hc2[2]);
  const double _t13 = _hc2[1]*_t5;
  const double _t14 = _hc2[3]*_t1;
  const double _t15 = _t13 + _t14;

  const double f = my_piecewise3(_t6, 0, (0.4e1 / 0.3e1)*_t2*_t7);
  const double df_dzeta = my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*(_hc0[1]*_hc2[3] - _hc1[1]*_hc2[1]));
  const double d2f_dzeta2 = my_piecewise3(_t6, 0, (0.1e1 / 0.16e2)*_hc0[1]*_t9 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[3] - 0.1e1 / 0.16e2*_hc1[1]*_t10 + (0.1e1 / 0.2e1)*_hc1[2]*_hc2[1]);
  const double df_drs = my_piecewise3(_t6, 0, 0.4e1*_t11*_t7 - 0.3e1 / 0.2e1*_t12*_t15);
  const double d2f_drs_dzeta = my_piecewise3(_t6, 0, (0.3e1 / 0.16e2)*_t12*(-_t1*_t9 - _t10*_t5));
  const double d2f_drs2 = my_piecewise3(_t6, 0, -0.9e1*_t15*_t16 + (0.3e1 / 0.16e2)*_t16*(_t1*_t17*(_hc2[4]*_t5 + _hc2[5]*_t1) + 0.32e2*_t13 + 0.32e2*_t14 + _t17*_t5*(_hc2[2]*_t5 + _hc2[4]*_t1)) + 0.8e1*_t7*rs);

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*na*(_hc0[0] + 0.1e1);
  double _hc1[6];
  epc18_E(p, _t1, _t1, _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]/na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)*_t1*na;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (na));
  double _hc1[6];
  epc18_E(p, _t2, _t2, _hc1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = my_piecewise3(_t3, 0, _t5);

  const double zk = _t6;
  const double dF_dna = _t6 + na*my_piecewise3(_t3, 0, _t4*((0.1e1 / 0.2e1)*_t1*(_hc1[1] + _hc1[3]) - _t5));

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)*_t1*na;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (na));
  double _hc1[6];
  epc18_E(p, _t2, _t2, _hc1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = my_piecewise3(_t3, 0, _t5);
  const double _t7 = _hc1[1] + _hc1[3];
  const double _t8 = my_piecewise3(_t3, 0, _t4*((0.1e1 / 0.2e1)*_t1*_t7 - _t5));

  const double zk = _t6;
  const double dF_dna = _t6 + _t8*na;
  const double d2F_dna2 = 0.2e1*_t8 + na*my_piecewise3(_t3, 0, _t4*(0.2e1*_hc1[0]/(na * na) + (0.1e1 / 0.4e1)*(_t1 * _t1)*(_hc1[2] + 0.2e1*_hc1[4] + _hc1[5]) - _t1*_t4*_t7));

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_t3, _hc1);
  double _hc2[6];
  epc18_E(p, _t4*(_hc0[0] + 0.1e1), _t4*(_hc1[0] + 0.1e1), _hc2);

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold, 0, _hc2[0]*_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t5 = (0.1e1 / 0.2e1)*_t1;
  const double _t7 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t11 = _t3 - 0.1e1;
  const double _t14 = _t3 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  double _hc2[6];
  epc18_E(p, _t4*_t5, _t5*_t6, _hc2);
  const double _t8 = _hc2[0]*_t2;
  const double _t9 = my_piecewise3(_t7, 0, _t8);
  const double _t10 = -_t8;
  const double _t12 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t13 = (0.1e1 / 0.2e1)*_hc2[3];

  const double zk = _t9;
  const double dF_dna = _t1*my_piecewise3(_t7, 0, _t2*(_t10 + _t12*(_hc1[1]*_t11 + _t6) + _t13*(-_hc0[1]*_t11 + _t4))) + _t9;
  const double dF_dnb = _t1*my_piecewise3(_t7, 0, _t2*(_t10 + _t12*(_hc1[1]*_t14 + _t6) + _t13*(-_hc0[1]*_t14 + _t4))) + _t9;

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t5 = (0.1e1 / 0.2e1)*_t1;
  const double _t7 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t11 = _t3 - 0.1e1;
  const double _t19 = _t3 + 0.1e1;
  const double _t28 = (_t11 * _t11);
  const double _t29 = (0.1e1 / 0.2e1)*_t2;
  const double _t40 = 0.2e1*_t3;
  const double _t41 = _t11*_t19;
  const double _t42 = (_t19 * _t19);
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t12 = _hc1[1]*_t11;
  const double _t13 = _t12 + _t6;
  const double _t15 = -_hc0[1]*_t11;
  const double _t16 = _t15 + _t4;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = _t20 + _t6;
  const double _t23 = -_hc0[1]*_t19;
  const double _t24 = _t23 + _t4;
  const double _t35 = (0.1e1 / 0.4e1)*_t13;
  const double _t36 = (0.1e1 / 0.4e1)*_t16;
  double _hc2[6];
  epc18_E(p, _t4*_t5, _t5*_t6, _hc2);
  const double _t8 = _hc2[0]*_t2;
  const double _t9 = my_piecewise3(_t7, 0, _t8);
  const double _t10 = -_t8;
  const double _t14 = _hc2[1]*_t13;
  const double _t17 = _hc2[3]*_t16;
  const double _t18 = my_piecewise3(_t7, 0, _t2*(_t10 + (0.1e1 / 0.2e1)*_t14 + (0.1e1 / 0.2e1)*_t17));
  const double _t22 = _hc2[1]*_t21;
  const double _t25 = _hc2[3]*_t24;
  const double _t26 = my_piecewise3(_t7, 0, _t2*(_t10 + (0.1e1 / 0.2e1)*_t22 + (0.1e1 / 0.2e1)*_t25));
  const double _t27 = 0.2e1*_hc2[0]/(_t1 * _t1);
  const double _t30 = _hc2[3]*_t29;
  const double _t31 = _hc0[2]*_t30;
  const double _t32 = _hc2[1]*_t29;
  const double _t33 = _hc1[2]*_t32;
  const double _t34 = _t2*(_t14 + _t17);
  const double _t37 = _t2*(_t22 + _t25);
  const double _t38 = _hc2[2]*_t21 + _hc2[4]*_t24;
  const double _t39 = _hc2[4]*_t21 + _hc2[5]*_t24;

  const double zk = _t9;
  const double dF_dna = _t1*_t18 + _t9;
  const double dF_dnb = _t1*_t26 + _t9;
  const double d2F_dna2 = _t1*my_piecewise3(_t7, 0, _t2*(_t27 + _t28*_t31 + _t28*_t33 - _t34 + _t35*(_hc2[2]*_t13 + _hc2[4]*_t16) + _t36*(_hc2[4]*_t13 + _hc2[5]*_t16))) + 0.2e1*_t18;
  const double d2F_dna_dnb = _t1*my_piecewise3(_t7, 0, _t2*(_t27 + _t30*(_hc0[1]*_t40 + _hc0[2]*_t41 + _t15 + _t23) + _t32*(-_hc1[1]*_t40 + _hc1[2]*_t41 + _t12 + _t20) - 0.1e1 / 0.2e1*_t34 + _t35*_t38 + _t36*_t39 - 0.1e1 / 0.2e1*_t37)) + _t18 + _t26;
  const double d2F_dnb2 = _t1*my_piecewise3(_t7, 0, _t2*((0.1e1 / 0.4e1)*_t21*_t38 + (0.1e1 / 0.4e1)*_t24*_t39 + _t27 + _t31*_t42 + _t33*_t42 - _t37)) + 0.2e1*_t26;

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
