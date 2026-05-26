/*
  Generated from python/gga_exc/gga_x_kt.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_kt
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

static inline void kt_fx(const xc_func_type *p, double rs, double z, double xs, double *out) {
  gga_x_kt_params *params = (gga_x_kt_params *)(p->params);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = _t1*_t2;
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4/(rs * rs * rs);
  const double _t6 = (_t5 * POW_1_3(_t5))/(M_PI * M_CBRTPI);
  const double _t7 = _t3*_t6;
  const double _t8 = _t2*_t6;
  const double _t9 = 0.3e1*_t8 + 0.16e2*params->delta;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = M_CBRTPI*params->gamma/M_CBRT3;
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*(xs * xs);
  const double _t14 = (0.1e1 / 0.4e1)*_t11*_t7/((0.3e1 / 0.16e2)*_t8 + params->delta);
  const double _t15 = (0.1e1 / (_t4));
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = _t10*_t16;
  const double _t18 = 0.3e1*_t17*_t6 - _t3;
  const double _t19 = _t15*_t18*_t6;
  const double _t20 = _t12*xs;
  const double _t21 = (_t4 * _t4);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t1/((M_PI * M_PI * M_PI * M_PI)*(_t9 * _t9)*pow(rs, 0.12e2));
  const double _t24 = 0.216e3*_t23;
  const double _t25 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t26 = (_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = _t13*_t27;
  const double _t29 = -_t18*_t6;

  const double f = -0.2e1*_t13*_t7 + 0.1e1;
  const double df_dxs = -_t14*xs;
  const double d2f_dxs2 = -_t14;
  const double df_dz = (0.8e1 / 0.3e1)*_t13*_t19;
  const double d2f_dz_dxs = (0.16e2 / 0.3e1)*_t19*_t20;
  const double d2f_dz2 = (0.8e1 / 0.9e1)*_t13*(0.27e2*_t10*_t16*_t22*_t25*_t26 - _t21*_t24 - _t22*_t7);
  const double df_drs = 0.8e1*_t28*_t29;
  const double d2f_drs_dxs = 0.16e2*_t20*_t27*_t29;
  const double d2f_drs_dz = (0.32e2 / 0.3e1)*_t28*(-0.9e1*_t15*_t17*_t25*_t26 + _t15*_t7 + 0.54e2*_t23*(_t4 * _t4 * _t4));
  const double d2f_drs2 = 0.8e1*_t13*(0.39e2*_t10*_t16*_t25*_t26 - _t24*(_t4 * _t4 * _t4 * _t4) - 0.5e1*_t7)/(rs * rs);

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxs;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxs;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = (na * POW_1_3(na));
  const double _t2 = ((_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*(0.1e1 - 0.8e1 / 0.3e1*M_CBRTPI*_t2*gaa*params->gamma/(M_CBRT3*_t1*((POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*_t2 + 0.4e1*params->delta))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t3 = ((_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t4 = (na * POW_1_3(na));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / (M_CBRT3));
  const double _t7 = M_CBRTPI*_t3*_t5*_t6*params->gamma;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;
  const double _t9 = _t4*_t8;
  const double _t10 = (0.1e1 / ((_t9 + 0.4e1*params->delta)));
  const double _t11 = _t10*_t7*gaa;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  const double _t12 = my_piecewise3(_t2, 0, _hc1[0]*(0.1e1 - 0.8e1 / 0.3e1*_t11));

  const double zk = 0.2e1*_t12;
  const double dF_dna = 0.2e1*_t12 + 0.2e1*na*my_piecewise3(_t2, 0, (0.32e2 / 0.9e1)*M_CBRTPI*_hc1[0]*_t10*_t3*_t6*gaa*params->gamma*(_t10*_t8/na + (0.1e1 / (na * na * POW_1_3(na)))) - 0.1e1 / 0.18e2*_hc1[3]*_t1*_t5*(0.3e1 - 0.8e1*_t11));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t2, 0, -0.2e1 / 0.3e1*_hc1[0]*_t7/((0.1e1 / 0.4e1)*_t9 + params->delta));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = (_t6 * POW_1_3(_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = _t3*_t8;
  const double _t10 = _t9 + 0.4e1*params->delta;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (0.1e1 / (M_CBRT3));
  const double _t13 = M_CBRTPI*_t12*_t7*params->gamma;
  const double _t14 = _t11*_t13;
  const double _t15 = _t14*_t4*gaa;
  const double _t17 = 0.3e1 - 0.8e1*_t15;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = _t11*_t8/na + _t20;
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  const double _t16 = my_piecewise3(_t2, 0, _hc1[0]*(0.1e1 - 0.8e1 / 0.3e1*_t15));
  const double _t18 = _hc1[3]*_t1;
  const double _t19 = _t17*_t18;
  const double _t22 = my_piecewise3(_t2, 0, (0.32e2 / 0.9e1)*M_CBRTPI*_hc1[0]*_t11*_t12*_t21*_t7*gaa*params->gamma - 0.1e1 / 0.18e2*_t19*_t4);
  const double _t23 = my_piecewise3(_t2, 0, -0.2e1 / 0.3e1*_hc1[0]*_t13*_t4/((0.1e1 / 0.4e1)*_t9 + params->delta));

  const double zk = 0.2e1*_t16;
  const double dF_dna = 0.2e1*_t16 + 0.2e1*_t22*na;
  const double dF_dgaa = 0.2e1*_t23*na;
  const double d2F_dna2 = 0.4e1*_t22 + 0.2e1*na*my_piecewise3(_t2, 0, -0.32e2 / 0.27e2*M_CBRTPI*_hc1[0]*_t11*_t12*gaa*params->gamma*(0.7e1*_t11*_t5*(_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6))/(na * na) + 0.7e1*_t7/(na * na * na * POW_1_3(na)) + 0.16e2*M_CBRT2*(_t6 * _t6 * _t6 * _t6)/((_t10 * _t10)*(POW_1_3(na) * POW_1_3(na)))) + (0.1e1 / 0.108e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t17*_t24/(M_CBRTPI * M_CBRTPI) - 0.32e2 / 0.27e2*_t15*_t18*_t21 + (0.2e1 / 0.27e2)*_t19*_t20);
  const double d2F_dna_dgaa = 0.2e1*_t23 + 0.2e1*na*my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)*_t14*(0.8e1*_hc1[0]*_t21 + _t18*_t24));
  const double d2F_dgaa2 = 0;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t6 = 0.4e1*params->delta;
  const double _t7 = (_t2 * POW_1_3(_t2));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t9 = (0.4e1 / 0.3e1)*M_CBRT2*M_CBRTPI*_t7*params->gamma/M_CBRT3;
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -_t3, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t4, _hc2[0], _hc3);
  const double _t5 = ((_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t10 = ((_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1));

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc3[0]*(-_t10*_t9*gbb/((nb * nb * POW_1_3(nb) * POW_1_3(nb))*(_t10*_t8 + _t6)) + 0.1e1)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*(-_t5*_t9*gaa/((na * na * POW_1_3(na) * POW_1_3(na))*(_t5*_t8 + _t6)) + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(_t2);
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/_t5;
  const double _t8 = -p->dens_threshold + na <= 0;
  const double _t9 = M_CBRT2;
  const double _t10 = (_t2 * POW_1_3(_t2));
  const double _t11 = M_CBRTPI*params->gamma/M_CBRT3;
  const double _t12 = _t10*_t11*_t9;
  const double _t13 = (0.4e1 / 0.3e1)*_t12;
  const double _t16 = 0.4e1*params->delta;
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t10;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = _t21*gaa;
  const double _t24 = -_t1 - p->dens_threshold <= 0;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t31 = _t30*gbb;
  const double _t34 = _t6/_t10;
  const double _t36 = _t4 - 0.1e1;
  const double _t38 = 0.6e1*_t3;
  const double _t40 = 0.4e1*_t12;
  const double _t43 = 0.2e1*_t10;
  const double _t45 = 0.32e2*_t11*_t5;
  const double _t51 = 0.2e1*_t2;
  const double _t55 = _t4 + 0.1e1;
  const double _t58 = (0.1e1 / 0.3e1)*_t12;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -_t4, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t7, _hc2[0], _hc3);
  const double _t14 = _hc0[0] + 0.1e1;
  const double _t15 = (_t14 * POW_1_3(_t14));
  const double _t18 = _t15*_t17;
  const double _t19 = (0.1e1 / ((_t16 + _t18)));
  const double _t20 = _t15*_t19;
  const double _t23 = _t20*_t22;
  const double _t25 = _hc2[0] + 0.1e1;
  const double _t26 = (_t25 * POW_1_3(_t25));
  const double _t27 = _t17*_t26;
  const double _t28 = (0.1e1 / ((_t16 + _t27)));
  const double _t29 = _t26*_t28;
  const double _t32 = _t29*_t31;
  const double _t33 = my_piecewise3(_t24, 0, _hc3[0]*(-_t13*_t32 + 0.1e1)) + my_piecewise3(_t8, 0, _hc1[0]*(-_t13*_t23 + 0.1e1));
  const double _t35 = -_hc3[3]*_t34;
  const double _t37 = _hc2[1]*_t36;
  const double _t39 = _hc3[1]*_t38;
  const double _t41 = -_t32*_t40 + 0.3e1;
  const double _t42 = _t25*_t9;
  const double _t44 = _t29*_t43;
  const double _t46 = _hc3[0]*POW_1_3(_t25)*_t28*_t31*_t45;
  const double _t47 = _hc1[3]*_t34;
  const double _t48 = _hc1[1]*_t38;
  const double _t49 = -_t23*_t40 + 0.3e1;
  const double _t50 = _t14*_t9;
  const double _t52 = -_hc0[1]*_t36;
  const double _t53 = _t20*_t43;
  const double _t54 = _hc1[0]*POW_1_3(_t14)*_t19*_t22*_t45;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = _hc2[1]*_t55;

  const double zk = _t33;
  const double dF_dna = _t2*(my_piecewise3(_t24, 0, (0.1e1 / 0.18e2)*_t41*(_t35 + _t37*_t39) - 0.1e1 / 0.18e2*_t46*(_t37*_t9 + _t42 - _t44*(_t25 + _t37))) + my_piecewise3(_t8, 0, -0.1e1 / 0.18e2*_t49*(_hc0[1]*_t36*_t48 + _t47) - 0.1e1 / 0.18e2*_t54*(-_t50*_t51/na + _t50 + _t52*_t9 - _t53*(_t14 + _t52)))) + _t33;
  const double dF_dnb = _t2*(my_piecewise3(_t24, 0, (0.1e1 / 0.18e2)*_t41*(_t35 + _t39*_t57) - 0.1e1 / 0.18e2*_t46*(-_t42*_t51/nb + _t42 - _t44*(_t25 + _t57) + _t57*_t9)) + my_piecewise3(_t8, 0, -0.1e1 / 0.18e2*_t49*(_t47 + _t48*_t56) - 0.1e1 / 0.18e2*_t54*(_t50 + _t53*(_hc0[1]*_t55 - _t14) - _t56*_t9))) + _t33;
  const double dF_dgaa = _t2*my_piecewise3(_t8, 0, -_hc1[0]*_t15*_t21*_t58/((0.1e1 / 0.4e1)*_t18 + params->delta));
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t24, 0, -_hc3[0]*_t26*_t30*_t58/((0.1e1 / 0.4e1)*_t27 + params->delta));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_kt_params *params;

  assert(p->params != NULL);
  params = (gga_x_kt_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(_t3);
  const double _t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t8 = (0.1e1 / 0.2e1)*_t7/_t6;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = (_t3 * POW_1_3(_t3));
  const double _t11 = M_CBRTPI*params->gamma/M_CBRT3;
  const double _t12 = _t10*_t11;
  const double _t13 = (0.4e1 / 0.3e1)*_t12;
  const double _t14 = M_CBRT2;
  const double _t18 = 0.4e1*params->delta;
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t10*_t19;
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = -_t1 - p->dens_threshold <= 0;
  const double _t29 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t38 = _t7/_t10;
  const double _t40 = _t5 - 0.1e1;
  const double _t43 = 0.6e1*_t4;
  const double _t45 = 0.4e1*_t12;
  const double _t51 = 0.2e1*_t10;
  const double _t59 = _t11*_t6;
  const double _t60 = 0.32e2*_t59;
  const double _t70 = (0.1e1 / (na));
  const double _t71 = -_t40;
  const double _t84 = _t5 + 0.1e1;
  const double _t96 = (0.1e1 / (nb));
  const double _t105 = (0.1e1 / 0.3e1)*_t12;
  const double _t109 = 0.64e2*_t11;
  const double _t110 = _t109*_t6;
  const double _t112 = 0.8e1*_t7/(_t3 * _t3 * POW_1_3(_t3));
  const double _t114 = (_t3 * _t3);
  const double _t115 = (0.1e1 / (_t114));
  const double _t116 = 0.72e2*_t115;
  const double _t117 = (_t40 * _t40);
  const double _t123 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t124 = (0.1e1 / (_t123));
  const double _t125 = _t124*_t14;
  const double _t127 = 0.8e1*_t124;
  const double _t136 = 0.16e2*_t123;
  const double _t139 = 0.16e2*_t114*_t19;
  const double _t143 = 0.2e1*_t123;
  const double _t155 = 0.22e2*_t10;
  const double _t156 = 0.16e2*_t70;
  const double _t157 = _t156*_t6;
  const double _t160 = (_t71 * _t71);
  const double _t168 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t169 = 0.32e2*_t168;
  const double _t176 = 0.72e2/(_t3 * _t3 * _t3);
  const double _t178 = _t40*_t84;
  const double _t181 = 0.8e1*_t6;
  const double _t182 = _t181*_t96;
  const double _t183 = _t14/_t168;
  const double _t184 = 0.4e1*_t124;
  const double _t189 = 0.8e1*_t123;
  const double _t191 = 0.16e2*_t96;
  const double _t199 = _t181*_t70;
  const double _t202 = _t71*_t84;
  const double _t207 = (_t84 * _t84);
  const double _t208 = 0.2e1*_t124;
  const double _t211 = _t191*_t6;
  const double _t215 = (0.2e1 / 0.9e1)*_t59;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t8, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -_t5, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t8, _hc2[0], _hc3);
  const double _t15 = _hc0[0] + 0.1e1;
  const double _t16 = (_t15 * POW_1_3(_t15));
  const double _t17 = _t14*_t16;
  const double _t21 = _t16*_t20;
  const double _t22 = _t18 + _t21;
  const double _t23 = (0.1e1 / (_t22));
  const double _t25 = _t23*_t24;
  const double _t26 = _t25*gaa;
  const double _t27 = _t17*_t26;
  const double _t30 = _hc2[0] + 0.1e1;
  const double _t31 = (_t30 * POW_1_3(_t30));
  const double _t32 = _t20*_t31;
  const double _t33 = _t18 + _t32;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t31*_t34;
  const double _t36 = _t14*_t29*_t35*gbb;
  const double _t37 = my_piecewise3(_t28, 0, _hc3[0]*(-_t13*_t36 + 0.1e1)) + my_piecewise3(_t9, 0, _hc1[0]*(-_t13*_t27 + 0.1e1));
  const double _t39 = -_hc3[3]*_t38;
  const double _t41 = _hc2[1]*_t40;
  const double _t42 = _hc3[1]*_t41;
  const double _t44 = _t39 + _t42*_t43;
  const double _t46 = -_t36*_t45 + 0.3e1;
  const double _t47 = _t14*_t30;
  const double _t48 = _t14*_t41;
  const double _t49 = _t30 + _t41;
  const double _t50 = _t34*_t49;
  const double _t52 = _t31*_t51;
  const double _t53 = _t47 + _t48 - _t50*_t52;
  const double _t54 = POW_1_3(_t30);
  const double _t55 = _t53*_t54;
  const double _t56 = _t29*_t34;
  const double _t57 = _t56*gbb;
  const double _t58 = _hc3[0]*_t57;
  const double _t61 = _t58*_t60;
  const double _t62 = my_piecewise3(_t28, 0, (0.1e1 / 0.18e2)*_t44*_t46 - 0.1e1 / 0.18e2*_t55*_t61);
  const double _t63 = _hc1[3]*_t38;
  const double _t64 = _hc0[1]*_t40;
  const double _t65 = 0.6e1*_t64;
  const double _t66 = _hc1[1]*_t4;
  const double _t67 = _t63 + _t65*_t66;
  const double _t68 = -_t27*_t45 + 0.3e1;
  const double _t69 = _t14*_t15;
  const double _t72 = _hc0[1]*_t71;
  const double _t73 = _t14*_t72;
  const double _t74 = _t15 + _t72;
  const double _t75 = _t23*_t74;
  const double _t76 = _t16*_t51;
  const double _t77 = -0.2e1*_t3*_t69*_t70 + _t69 + _t73 - _t75*_t76;
  const double _t78 = POW_1_3(_t15);
  const double _t79 = _t77*_t78;
  const double _t80 = _hc1[0]*_t26;
  const double _t81 = _t60*_t80;
  const double _t82 = my_piecewise3(_t9, 0, -0.1e1 / 0.18e2*_t67*_t68 - 0.1e1 / 0.18e2*_t79*_t81);
  const double _t83 = _t62 + _t82;
  const double _t85 = _hc0[1]*_t84;
  const double _t86 = _t63 + 0.6e1*_t66*_t85;
  const double _t87 = _t14*_t85;
  const double _t88 = _hc0[1]*_t84 - _t15;
  const double _t89 = _t23*_t88;
  const double _t90 = _t69 + _t76*_t89 - _t87;
  const double _t91 = _t78*_t90;
  const double _t92 = my_piecewise3(_t9, 0, -0.1e1 / 0.18e2*_t68*_t86 - 0.1e1 / 0.18e2*_t81*_t91);
  const double _t93 = _hc2[1]*_t84;
  const double _t94 = _t43*_t93;
  const double _t95 = _hc3[1]*_t94 + _t39;
  const double _t97 = _t3*_t47;
  const double _t98 = _t14*_t93;
  const double _t99 = _t30 + _t93;
  const double _t100 = _t34*_t99;
  const double _t101 = -_t100*_t52 + _t47 - 0.2e1*_t96*_t97 + _t98;
  const double _t102 = _t101*_t54;
  const double _t103 = my_piecewise3(_t28, 0, -0.1e1 / 0.18e2*_t102*_t61 + (0.1e1 / 0.18e2)*_t46*_t95);
  const double _t104 = _t103 + _t92;
  const double _t106 = my_piecewise3(_t9, 0, -_hc1[0]*_t105*_t17*_t24/((0.1e1 / 0.4e1)*_t21 + params->delta));
  const double _t107 = _t14*_t31;
  const double _t108 = my_piecewise3(_t28, 0, -_hc3[0]*_t105*_t107*_t29/((0.1e1 / 0.4e1)*_t32 + params->delta));
  const double _t111 = _t55*_t57;
  const double _t113 = _hc3[3]*_t112;
  const double _t118 = _hc2[2]*_t117;
  const double _t119 = 0.36e2*_hc3[1]*_t115;
  const double _t120 = -_hc3[5]*_t38;
  const double _t121 = _t41*_t43;
  const double _t122 = -_hc3[4]*_t38;
  const double _t126 = _t125*_t31;
  const double _t128 = _t48*_t54;
  const double _t129 = 0.6e1*_hc2[1]*_t54;
  const double _t130 = _t129*_t71;
  const double _t131 = 0.3e1*_t54;
  const double _t132 = _t118*_t131;
  const double _t133 = (POW_1_3(_t30) * POW_1_3(_t30));
  const double _t134 = ((_hc2[1]) * (_hc2[1]))/_t133;
  const double _t135 = _t117*_t134;
  const double _t137 = (_t30 * POW_1_3(_t30) * POW_1_3(_t30));
  const double _t138 = _t137*_t50;
  const double _t140 = _t139*(_t30 * _t30)/(_t33 * _t33);
  const double _t141 = _t133*_t50;
  const double _t142 = _t41*_t54;
  const double _t144 = _t143*_t35;
  const double _t145 = _t109*_t58;
  const double _t146 = _t26*_t79;
  const double _t147 = _hc1[3]*_t112;
  const double _t148 = _hc1[1]*_t115;
  const double _t149 = 0.72e2*_t148;
  const double _t150 = 0.36e2*_hc0[2]*_t148;
  const double _t151 = _hc1[5]*_t38;
  const double _t152 = _t4*_t65;
  const double _t153 = _hc1[4]*_t38;
  const double _t154 = _t125*_t16;
  const double _t158 = _t65*_t78;
  const double _t159 = _t73*_t78;
  const double _t161 = 0.3e1*_hc0[2]*_t78;
  const double _t162 = _t160*_t161;
  const double _t163 = (POW_1_3(_t15) * POW_1_3(_t15));
  const double _t164 = ((_hc0[1]) * (_hc0[1]))/_t163;
  const double _t165 = _t160*_t164;
  const double _t166 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t167 = _t166*_t75;
  const double _t170 = _t139*(_t15 * _t15)/(_t22 * _t22);
  const double _t171 = _t163*_t75;
  const double _t172 = _t72*_t78;
  const double _t173 = _t143*_t16*_t23;
  const double _t174 = _t109*_t80;
  const double _t175 = _t102*_t57;
  const double _t177 = _hc3[2]*_t94 + _t122;
  const double _t179 = _hc2[2]*_t119;
  const double _t180 = _t113 - _t38*(_hc3[4]*_t94 + _t120);
  const double _t185 = _t54*_t98;
  const double _t186 = _hc2[2]*_t131;
  const double _t187 = _t178*_t186;
  const double _t188 = _t134*_t178;
  const double _t190 = _t100*_t137;
  const double _t192 = _t100*_t133;
  const double _t193 = _t54*_t93;
  const double _t194 = _t26*_t91;
  const double _t195 = _t43*_t85;
  const double _t196 = _hc1[2]*_t195 + _t153;
  const double _t197 = _hc0[1]*_t2;
  const double _t198 = _t147 + _t38*(_hc1[4]*_t195 + _t151);
  const double _t200 = 0.6e1*_t78;
  const double _t201 = _t78*_t87;
  const double _t203 = _t161*_t202;
  const double _t204 = _t164*_t202;
  const double _t205 = _t166*_t89;
  const double _t206 = _t163*_t89;
  const double _t209 = _t161*_t207;
  const double _t210 = _t164*_t207;
  const double _t212 = _t186*_t207;
  const double _t213 = _t134*_t207;
  const double _t214 = 0.8e1*_hc1[0];
  const double _t216 = _t215*_t25*_t78;
  const double _t217 = 0.8e1*_hc3[0];
  const double _t218 = _t215*_t54*_t56;

  const double zk = _t37;
  const double dF_dna = _t3*_t83 + _t37;
  const double dF_dnb = _t104*_t3 + _t37;
  const double dF_dgaa = _t106*_t3;
  const double dF_dgab = 0;
  const double dF_dgbb = _t108*_t3;
  const double d2F_dna2 = _t3*(my_piecewise3(_t28, 0, -0.1e1 / 0.108e3*_t110*_t111*_t44 - 0.1e1 / 0.108e3*_t145*(_t125*_t130 + _t125*_t132 + _t125*_t135 + _t126 + _t127*_t128 - _t136*_t138 - _t136*_t141*_t41 + _t140*(_t49 * _t49) - _t144*(_t130 + _t132 + _t135 + 0.8e1*_t142 + _t31)) + (0.1e1 / 0.108e3)*_t46*(_t113 - _t116*_t42 + _t118*_t119 + _t121*(_hc3[2]*_t121 + _t122) - _t38*(_hc3[4]*_t121 + _t120))) + my_piecewise3(_t9, 0, (0.1e1 / 0.108e3)*_t110*_t146*_t67 - 0.1e1 / 0.108e3*_t174*(_t125*_t158 + _t125*_t162 + _t125*_t165 + _t127*_t159 - _t136*_t167 - _t136*_t171*_t72 + _t154 + _t155*_t17/(na * na) - _t157*_t159 - _t157*_t17 + _t167*_t169*_t70 + _t170*(_t74 * _t74) - _t173*(_t158 + _t16 + _t162 + _t165 + 0.8e1*_t172)) + (0.1e1 / 0.108e3)*_t68*(_t117*_t150 + _t147 + _t149*_t64 + _t152*(_hc1[2]*_t152 + _t153) + _t38*(_hc1[4]*_t152 + _t151)))) + 0.2e1*_t62 + 0.2e1*_t82;
  const double d2F_dna_dnb = _t104 + _t3*(my_piecewise3(_t28, 0, -0.1e1 / 0.108e3*_t111*_t60*_t95 - 0.1e1 / 0.108e3*_t145*(-_t107*_t182 + _t125*_t187 + _t125*_t188 + _t126 - _t128*_t182 + _t128*_t184 - _t129*_t183*_t2 + _t138*_t168*_t191 - _t138*_t189 + _t140*_t49*_t99 - _t141*_t189*_t93 + _t144*(0.6e1*_hc2[1]*_t2*_t4*_t54 - 0.4e1*_t142 - _t187 - _t188 - 0.4e1*_t193 - _t31) + _t184*_t185 - _t189*_t190 - _t189*_t192*_t41) - 0.1e1 / 0.108e3*_t175*_t44*_t60 + (0.1e1 / 0.108e3)*_t46*(-_hc2[1]*_hc3[1]*_t176*_t2 + _t121*_t177 + _t178*_t179 + _t180)) + my_piecewise3(_t9, 0, (0.1e1 / 0.108e3)*_t146*_t60*_t86 - 0.1e1 / 0.108e3*_t174*(-_t125*_t203 - _t125*_t204 + _t154 - _t156*_t168*_t205 + _t159*_t184 - _t167*_t189 - _t17*_t199 - _t170*_t74*_t88 + _t171*_t189*_t85 + _t173*(-_hc0[1]*_t200*_t5 - _t16 - 0.4e1*_t172 + _t203 + _t204 + 0.4e1*_t78*_t85) + _t183*_t197*_t200 - _t184*_t201 + _t189*_t205 + _t189*_t206*_t72 + _t199*_t201) + (0.1e1 / 0.108e3)*_t194*_t60*_t67 + (0.1e1 / 0.108e3)*_t68*(_hc1[1]*_t176*_t197 + _t150*_t178 + _t152*_t196 + _t198))) + _t83;
  const double d2F_dnb2 = 0.2e1*_t103 + _t3*(my_piecewise3(_t28, 0, -0.1e1 / 0.108e3*_t110*_t175*_t95 - 0.1e1 / 0.108e3*_t145*(_t107*_t155/(nb * nb) - _t107*_t211 + _t125*_t212 + _t125*_t213 + _t126 - _t136*_t190 - _t136*_t192*_t93 + _t140*(_t99 * _t99) + _t144*(-0.2e1*_t193 - _t212 - _t213 - _t31) + _t169*_t190*_t96 + _t185*_t208 - _t185*_t211) + (0.1e1 / 0.108e3)*_t46*(-_hc3[1]*_t116*_t93 + _t177*_t94 + _t179*_t207 + _t180)) + my_piecewise3(_t9, 0, (0.1e1 / 0.108e3)*_t110*_t194*_t86 - 0.1e1 / 0.108e3*_t174*(_t125*_t209 + _t125*_t210 + _t136*_t205 - _t136*_t206*_t85 + _t154 + _t170*(_t88 * _t88) + _t173*(0.2e1*_hc0[1]*_t78*_t84 - _t16 - _t209 - _t210) - _t201*_t208) + (0.1e1 / 0.108e3)*_t68*(_t149*_t85 + _t150*_t207 + _t195*_t196 + _t198))) + 0.2e1*_t92;
  const double d2F_dna_dgaa = _t106 + _t3*my_piecewise3(_t9, 0, _t216*(_t14*_t15*_t3*_t67 - _t214*_t77));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t108 + _t3*my_piecewise3(_t28, 0, -_t218*(_t217*_t53 + _t44*_t97));
  const double d2F_dnb_dgaa = _t106 + _t3*my_piecewise3(_t9, 0, _t216*(_t14*_t15*_t3*_t86 - _t214*_t90));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t108 + _t3*my_piecewise3(_t28, 0, -_t218*(_t101*_t217 + _t95*_t97));
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif
