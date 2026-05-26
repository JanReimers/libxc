/*
  Generated from python/lda_exc/lda_c_epc17.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_epc17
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

static inline void epc17_E(const xc_func_type *p, double rho_ep, double *out) {
  lda_c_epc17_params *params = (lda_c_epc17_params *)(p->params);
  const double _t1 = sqrt(rho_ep);
  const double _t2 = -_t1*params->b + params->a + params->c*rho_ep;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*rho_ep;
  const double _t5 = -0.2e1*params->c;
  const double _t6 = params->b/_t1;
  const double _t7 = _t5 + _t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t4;

  const double f = -_t4;
  const double df_drho_ep = -_t3*(_t7*_t8 + 0.1e1);
  const double d2f_drho_ep2 = (-_t5 - 0.3e1 / 0.4e1*_t6 - (_t7 * _t7)*_t8)/(_t2 * _t2);

  out[0] = f;
  out[1] = df_drho_ep;
  out[2] = d2f_drho_ep2;
}

static inline void f_epc17(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  z_thr(p, zeta, _hc0);
  double _hc1[3];
  z_thr(p, -zeta, _hc1);
  const double _t1 = 0.1e1/((M_PI * M_PI)*pow(rs, 0.6e1));
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (M_PI));
  const double _t7 = (rs * rs * rs);
  const double _t8 = _t6/_t7;
  const double _t9 = (0.3e1 / 0.8e1)*_t8;
  const double _t10 = -_t9*(zeta - 0.1e1) <= p->dens_threshold && _t9*(zeta + 0.1e1) <= p->dens_threshold;
  const double _t12 = _hc0[1]*_t2;
  const double _t13 = -_hc1[1]*_t3 + _t12;
  const double _t16 = _t6/(rs * rs * rs * rs);
  double _hc2[3];
  epc17_E(p, (0.9e1 / 0.64e2)*_t5, _hc2);
  const double _t11 = M_PI*_hc2[0];
  const double _t14 = 0.64e2*_hc2[1];
  const double _t15 = 0.9e1*_hc2[2];
  const double _t17 = (0.9e1 / 0.8e1)*_hc2[1]*_t4;

  const double f = my_piecewise3(_t10, 0, (0.4e1 / 0.3e1)*_t11*_t7);
  const double df_dzeta = my_piecewise3(_t10, 0, (0.3e1 / 0.16e2)*_hc2[1]*_t13*_t8);
  const double d2f_dzeta2 = my_piecewise3(_t10, 0, (0.3e1 / 0.1024e4)*_t8*(_t1*(_t13 * _t13)*_t15 + _t14*(-0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_t2 + _hc1[2]*_t3)));
  const double df_drs = my_piecewise3(_t10, 0, 0.4e1*_t11*(rs * rs) - _t16*_t17);
  const double d2f_drs_dzeta = my_piecewise3(_t10, 0, (0.9e1 / 0.512e3)*_t16*(0.64e2*_hc1[1]*_hc2[1]*_t3 + 0.32e2*_hc2[1]*_t13 - _t12*_t14 - _t13*_t15*_t5));
  const double d2f_drs2 = my_piecewise3(_t10, 0, (0.243e3 / 0.256e3)*_hc2[2]*(_t2 * _t2)*(_t3 * _t3)/((M_PI * M_PI * M_PI)*pow(rs, 0.11e2)) + 0.8e1*_t11*rs + _t17*_t6/pow(rs, 0.5e1));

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  epc17_E(p, (0.1e1 / 0.4e1)*(na * na)*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1)), _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]/na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (na * na);
  const double _t2 = ((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1));
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[3];
  epc17_E(p, (0.1e1 / 0.4e1)*_t1*_t2, _hc1);
  const double _t4 = my_piecewise3(_t3, 0, _hc1[0]/na);

  const double zk = _t4;
  const double dF_dna = _t4 + na*my_piecewise3(_t3, 0, -_hc1[0]/_t1 + (0.1e1 / 0.2e1)*_hc1[1]*_t2);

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (na * na);
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (_t2 * _t2);
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (0.1e1 / (na));
  double _hc1[3];
  epc17_E(p, (0.1e1 / 0.4e1)*_t1*_t3, _hc1);
  const double _t6 = my_piecewise3(_t4, 0, _hc1[0]*_t5);
  const double _t7 = my_piecewise3(_t4, 0, -_hc1[0]/_t1 + (0.1e1 / 0.2e1)*_hc1[1]*_t3);

  const double zk = _t6;
  const double dF_dna = _t6 + _t7*na;
  const double d2F_dna2 = 0.2e1*_t7 + na*my_piecewise3(_t4, 0, 0.2e1*_hc1[0]/(na * na * na) - 0.1e1 / 0.2e1*_hc1[1]*_t3*_t5 + (0.1e1 / 0.4e1)*_hc1[2]*(_t2 * _t2 * _t2 * _t2)*na);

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_t3, _hc1);
  double _hc2[3];
  epc17_E(p, (0.1e1 / 0.4e1)*(_t1 * _t1)*(_hc0[0] + 0.1e1)*(_hc1[0] + 0.1e1), _hc2);

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold, 0, _hc2[0]*_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (_t1 * _t1);
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t12 = _t3 - 0.1e1;
  const double _t15 = _t3 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_t3, _hc1);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t11 = 0.2e1*_t7;
  const double _t13 = _hc1[1]*_t5;
  const double _t14 = _hc0[1]*_t6;
  double _hc2[3];
  epc17_E(p, (0.1e1 / 0.4e1)*_t4*_t7, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc2[0]*_t2);
  const double _t10 = _hc2[0]/_t4;

  const double zk = _t9;
  const double dF_dna = _t1*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*(_t11 + _t12*_t13 - _t12*_t14) - _t10) + _t9;
  const double dF_dnb = _t1*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*(_t11 + _t13*_t15 - _t14*_t15) - _t10) + _t9;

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
  lda_c_epc17_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc17_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (_t1 * _t1);
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t12 = _t3 - 0.1e1;
  const double _t19 = _t3 + 0.1e1;
  const double _t27 = (_t12 * _t12);
  const double _t34 = _t12*_t19;
  const double _t35 = 0.2e1*_t3;
  const double _t37 = (_t19 * _t19);
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_t3, _hc1);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = _t5*_t6;
  const double _t11 = 0.2e1*_t7;
  const double _t13 = _hc1[1]*_t5;
  const double _t14 = _t12*_t13;
  const double _t15 = _hc0[1]*_t6;
  const double _t16 = _t12*_t15;
  const double _t17 = _t11 + _t14 - _t16;
  const double _t20 = _t13*_t19;
  const double _t21 = _t15*_t19;
  const double _t22 = _t11 + _t20 - _t21;
  const double _t28 = _hc0[2]*_t6;
  const double _t29 = _hc1[2]*_t5;
  const double _t30 = 0.2e1*_hc0[1]*_hc1[1];
  const double _t31 = _t11 + 0.2e1*_t14 - 0.2e1*_t16;
  const double _t36 = 0.2e1*_t20 - 0.2e1*_t21;
  double _hc2[3];
  epc17_E(p, (0.1e1 / 0.4e1)*_t4*_t7, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc2[0]*_t2);
  const double _t10 = _hc2[0]/_t4;
  const double _t18 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t17 - _t10);
  const double _t23 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc2[1]*_t22 - _t10);
  const double _t24 = 0.2e1*_hc2[0]/(_t1 * _t1 * _t1);
  const double _t25 = (0.1e1 / 0.2e1)*_hc2[1]*_t2;
  const double _t26 = (0.1e1 / 0.16e2)*_hc2[2]*_t1;
  const double _t32 = (0.1e1 / 0.4e1)*_hc2[1];
  const double _t33 = _t2*_t32;

  const double zk = _t9;
  const double dF_dna = _t1*_t18 + _t9;
  const double dF_dnb = _t1*_t23 + _t9;
  const double d2F_dna2 = _t1*my_piecewise3(_t8, 0, (_t17 * _t17)*_t26 - _t17*_t25 + _t24 + _t33*(_t27*_t28 + _t27*_t29 - _t27*_t30 + _t31)) + 0.2e1*_t18;
  const double d2F_dna_dnb = _t1*my_piecewise3(_t8, 0, -_t17*_t2*_t32 + _t17*_t22*_t26 - _t2*_t22*_t32 + _t24 + _t33*(-_t13*_t35 + _t15*_t35 + _t28*_t34 + _t29*_t34 - _t30*_t34 + _t31 + _t36)) + _t18 + _t23;
  const double d2F_dnb2 = _t1*my_piecewise3(_t8, 0, (_t22 * _t22)*_t26 - _t22*_t25 + _t24 + _t33*(_t11 + _t28*_t37 + _t29*_t37 - _t30*_t37 + _t36)) + 0.2e1*_t23;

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
