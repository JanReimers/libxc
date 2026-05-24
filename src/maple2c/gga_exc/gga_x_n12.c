/*
  Generated from python/gga_exc/gga_x_n12.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_n12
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

static inline void n12_rss(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = M_CBRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = _t1*my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t2))));
  const double _t5 = _t1*my_piecewise3(_t3, 0, -(0.1e1 / 0.3e1)/(_t2 * POW_1_3(_t2)));

  const double f = _t4*rs;
  const double df_dz = _t5*rs;
  const double d2f_dz2 = _t1*rs*my_piecewise3(_t3, 0, (0.4e1 / 0.9e1)/(_t2 * _t2 * POW_1_3(_t2)));
  const double df_drs = _t4;
  const double d2f_drs_dz = _t5;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void n12_vx(const xc_func_type *p, double rs, double *out) {
  const double _t1 = 0.13333333333333333*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t2 = _t1*rs + 0.1e1;

  const double f = (0.1e1 / (_t2));
  const double df_drs = -_t1/(_t2 * _t2);
  const double d2f_drs2 = 0.21333333333333332*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)/(_t2 * _t2 * _t2);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void n12_ux(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = 0.0040000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t1*_t4;

  const double f = _t2*_t4;
  const double df_dx = _t4*x*(0.0080000000000000002 - 3.1999999999999999e-5*_t5);
  const double d2f_dx2 = _t4*(-0.00015999999999999999*_t5 + 0.0080000000000000002 + 5.1200000000000003e-7*(x * x * x * x)/(_t3 * _t3));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void n12_FN12(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_n12_params *params = (gga_x_n12_params *)(p->params);
  double _hc0[3];
  n12_ux(p, x, _hc0);
  double _hc1[6];
  n12_rss(p, rs, z, _hc1);
  double _hc2[3];
  n12_vx(p, _hc1[0], _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc0[0]*params->CC[1][1] + _t1*params->CC[1][2] + _t2*params->CC[1][3] + params->CC[1][0];
  const double _t4 = ((_hc2[0]) * (_hc2[0]));
  const double _t5 = _hc0[0]*params->CC[2][1] + _t1*params->CC[2][2] + _t2*params->CC[2][3] + params->CC[2][0];
  const double _t6 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t7 = _hc0[0]*params->CC[3][1] + _t1*params->CC[3][2] + _t2*params->CC[3][3] + params->CC[3][0];
  const double _t8 = 0.2e1*_hc0[0];
  const double _t9 = _t8*params->CC[0][2];
  const double _t10 = 0.3e1*_t1;
  const double _t11 = _t10*params->CC[0][3];
  const double _t12 = _t8*params->CC[1][2];
  const double _t13 = _t10*params->CC[1][3];
  const double _t14 = _t12 + _t13 + params->CC[1][1];
  const double _t15 = _t8*params->CC[2][2];
  const double _t16 = _t10*params->CC[2][3];
  const double _t17 = _t15 + _t16 + params->CC[2][1];
  const double _t18 = _t8*params->CC[3][2];
  const double _t19 = _t10*params->CC[3][3];
  const double _t20 = _t18 + _t19 + params->CC[3][1];
  const double _t21 = ((_hc0[1]) * (_hc0[1]));
  const double _t22 = 0.2e1*_t21;
  const double _t23 = 0.6e1*_hc0[0]*_t21;
  const double _t24 = 0.2e1*_hc2[0];
  const double _t25 = _t24*_t5;
  const double _t26 = 0.3e1*_t4;
  const double _t27 = _t26*_t7;
  const double _t28 = _hc2[1]*(_t25 + _t27 + _t3);
  const double _t29 = _hc0[1]*_hc2[1]*(_t14 + _t17*_t24 + _t20*_t26);
  const double _t30 = _hc2[1]*_t3;
  const double _t31 = ((_hc1[1]) * (_hc1[1]));
  const double _t32 = _hc2[2]*_t3;
  const double _t33 = _hc1[2]*_hc2[1];
  const double _t34 = _hc2[2]*_t25;
  const double _t35 = ((_hc2[1]) * (_hc2[1]));
  const double _t36 = 0.2e1*_t35*_t5;
  const double _t37 = 0.6e1*_hc2[0]*_t35*_t7;
  const double _t38 = _hc2[2]*_t27;
  const double _t39 = _hc1[1]*_hc1[3];
  const double _t40 = _hc1[4]*_hc2[1];

  const double f = _hc0[0]*params->CC[0][1] + _hc2[0]*_t3 + _t1*params->CC[0][2] + _t2*params->CC[0][3] + _t4*_t5 + _t6*_t7 + params->CC[0][0];
  const double df_dx = _hc0[1]*(_hc2[0]*_t14 + _t11 + _t17*_t4 + _t20*_t6 + _t9 + params->CC[0][1]);
  const double d2f_dx2 = _hc0[2]*_t11 + _hc0[2]*_t9 + _hc0[2]*params->CC[0][1] + _hc2[0]*(_hc0[2]*_t12 + _hc0[2]*_t13 + _hc0[2]*params->CC[1][1] + _t22*params->CC[1][2] + _t23*params->CC[1][3]) + _t22*params->CC[0][2] + _t23*params->CC[0][3] + _t4*(_hc0[2]*_t15 + _hc0[2]*_t16 + _hc0[2]*params->CC[2][1] + _t22*params->CC[2][2] + _t23*params->CC[2][3]) + _t6*(_hc0[2]*_t18 + _hc0[2]*_t19 + _hc0[2]*params->CC[3][1] + _t22*params->CC[3][2] + _t23*params->CC[3][3]);
  const double df_dz = _hc1[1]*_t28;
  const double d2f_dz_dx = _hc1[1]*_t29;
  const double d2f_dz2 = _hc1[2]*_t30 + _t25*_t33 + _t27*_t33 + _t31*_t32 + _t31*_t34 + _t31*_t36 + _t31*_t37 + _t31*_t38;
  const double df_drs = _hc1[3]*_t28;
  const double d2f_drs_dx = _hc1[3]*_t29;
  const double d2f_drs_dz = _hc1[4]*_t30 + _t25*_t40 + _t27*_t40 + _t32*_t39 + _t34*_t39 + _t36*_t39 + _t37*_t39 + _t38*_t39;
  const double d2f_drs2 = ((_hc1[3]) * (_hc1[3]))*(_t32 + _t34 + _t36 + _t37 + _t38);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dz;
  out[4] = d2f_dz_dx;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dx;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_n12_params *params;

  assert(p->params != NULL);
  params = (gga_x_n12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc1[6];
  lda_x_spin(p, _t1, _hc0[0], _hc1);
  double _hc2[10];
  n12_FN12(p, _t1, _hc0[0], M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_n12_params *params;

  assert(p->params != NULL);
  params = (gga_x_n12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[6];
  lda_x_spin(p, _t2, _hc0[0], _hc1);
  double _hc2[10];
  n12_FN12(p, _t2, _hc0[0], _t3*_t6, _hc2);
  const double _t8 = my_piecewise3(_t7, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t8;
  const double dF_dna = 0.2e1*_t8 + 0.2e1*na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*(0.8e1*_hc2[1]*_t6/na + _hc2[6]*_t1) + _hc1[3]*_hc2[0]*_t1));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[1]*_t3*_t4/_t5);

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
  gga_x_n12_params *params;

  assert(p->params != NULL);
  params = (gga_x_n12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = M_CBRT2;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t15 = (0.1e1 / (na));
  const double _t16 = 0.8e1*_t7;
  const double _t17 = _t15*_t16*_t6;
  const double _t20 = (0.1e1 / (_t6));
  const double _t24 = 0.2e1*na;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t26 = POW_1_3(0.12e2)*_t1*_t2;
  double _hc1[6];
  lda_x_spin(p, _t5, _hc0[0], _hc1);
  double _hc2[10];
  n12_FN12(p, _t5, _hc0[0], _t10, _hc2);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t13 = _hc1[3]*_hc2[0]*_t3;
  const double _t14 = _hc2[6]*_t3;
  const double _t18 = _hc2[1]*_t17 + _t14;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t8*(_hc1[0]*_t18 + _t13));
  const double _t21 = _hc2[1]*_t20;
  const double _t22 = _hc1[0]*_t9;
  const double _t23 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t21*_t22);

  const double zk = 0.2e1*_t12;
  const double dF_dna = 0.2e1*_t12 + 0.2e1*_t19*na;
  const double dF_dgaa = _t23*_t24;
  const double d2F_dna2 = 0.4e1*_t19 + 0.2e1*na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t25*(_hc1[0]*(0.112e3*_hc2[1]*_t15*_t6*_t7 + 0.8e1*_t10*(_hc2[2]*_t17 + _hc2[7]*_t3) + 0.8e1*_t14 + _t4*(_hc2[7]*_t17 + _hc2[9]*_t3)) + 0.2e1*_hc1[3]*_t18*_t4 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_hc2[0]*_t1/(M_CBRTPI * M_CBRTPI) + 0.8e1*_t13));
  const double d2F_dna_dgaa = 0.2e1*_t23 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t25*(_hc1[0]*(0.8e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc2[2]*_t8 + _hc2[7]*_t20*_t26 + _t16*_t21) + _hc1[3]*_t21*_t26));
  const double d2F_dgaa2 = _t24*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t22*(-_hc2[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[2]*_t7*_t8/gaa));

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
  gga_x_n12_params *params;

  assert(p->params != NULL);
  params = (gga_x_n12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[10];
  n12_FN12(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[10];
  n12_FN12(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_n12_params *params;

  assert(p->params != NULL);
  params = (gga_x_n12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t12 = -_t1 - p->dens_threshold <= 0;
  const double _t14 = _t5/(_t2 * POW_1_3(_t2));
  const double _t16 = _t4 - 0.1e1;
  const double _t17 = 0.6e1*_t3;
  const double _t26 = _t4 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[10];
  n12_FN12(p, _t6, _hc0[0], _t7*_t8, _hc2);
  double _hc3[3];
  z_thr(p, -_t4, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t6, _hc3[0], _hc4);
  double _hc5[10];
  n12_FN12(p, _t6, _hc3[0], _t10*_t9, _hc5);
  const double _t13 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t12, 0, _hc4[0]*_hc5[0]);
  const double _t15 = _hc5[6]*_t14;
  const double _t18 = _hc3[1]*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = -_hc4[3]*_t14;
  const double _t21 = _hc1[3]*_t14;
  const double _t22 = _hc0[1]*_t17;
  const double _t23 = _hc1[1]*_t22;
  const double _t24 = _hc2[6]*_t14;
  const double _t25 = _hc2[3]*_t22;
  const double _t27 = _t18*_t26;

  const double zk = _t13;
  const double dF_dna = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(0.8e1*_hc2[1]*_t7/(na * na * POW_1_3(na)) + _t16*_t25 + _t24) - 0.1e1 / 0.6e1*_hc2[0]*(_t16*_t23 + _t21)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[3]*_t19 - _t15) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t19 + _t20)));
  const double dF_dnb = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_t24 + _t25*_t26) - 0.1e1 / 0.6e1*_hc2[0]*(_t21 + _t23*_t26)) + my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc4[0]*(0.8e1*_hc5[1]*_t9/(nb * nb * POW_1_3(nb)) - _hc5[3]*_t27 + _t15) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t27 + _t20)));
  const double dF_dgaa = _t2*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[1]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[1]*_t10/_t9);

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
  gga_x_n12_params *params;

  assert(p->params != NULL);
  params = (gga_x_n12_params *)(p->params);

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
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t3);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = -p->dens_threshold + na <= 0;
  const double _t13 = -_t1 - p->dens_threshold <= 0;
  const double _t15 = _t6/(_t3 * POW_1_3(_t3));
  const double _t17 = _t5 - 0.1e1;
  const double _t18 = 0.6e1*_t4;
  const double _t19 = _t17*_t18;
  const double _t28 = -_t17;
  const double _t32 = 0.8e1/(na * na * POW_1_3(na));
  const double _t33 = _t32*_t8;
  const double _t37 = _t5 + 0.1e1;
  const double _t39 = _t18*_t37;
  const double _t44 = 0.8e1/(nb * nb * POW_1_3(nb));
  const double _t45 = _t10*_t44;
  const double _t49 = (0.1e1 / (_t8));
  const double _t53 = (0.1e1 / (_t10));
  const double _t57 = 0.8e1*_t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t59 = (0.1e1 / (_t3 * _t3));
  const double _t60 = _t17*_t59;
  const double _t61 = 0.72e2*_t60;
  const double _t63 = 0.36e2*_t59;
  const double _t64 = (_t17 * _t17)*_t63;
  const double _t83 = _t2/(_t3 * _t3 * _t3);
  const double _t84 = 0.72e2*_t83;
  const double _t87 = _t17*_t37*_t63;
  const double _t99 = (_t37 * _t37)*_t63;
  const double _t101 = _t37*_t59;
  const double _t102 = 0.72e2*_t101;
  const double _t108 = (0.1e1 / 0.12e2)*_t9;
  const double _t109 = (0.1e1 / 0.12e2)*_t11;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[10];
  n12_FN12(p, _t7, _hc0[0], _t8*_t9, _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[10];
  n12_FN12(p, _t7, _hc3[0], _t10*_t11, _hc5);
  const double _t14 = my_piecewise3(_t12, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t13, 0, _hc4[0]*_hc5[0]);
  const double _t16 = _hc5[6]*_t15;
  const double _t20 = _hc3[1]*_t19;
  const double _t21 = _hc5[3]*_t20 - _t16;
  const double _t22 = -_hc4[3]*_t15;
  const double _t23 = _hc4[1]*_t20 + _t22;
  const double _t24 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t21 + (0.1e1 / 0.6e1)*_hc5[0]*_t23);
  const double _t25 = _hc1[3]*_t15;
  const double _t26 = _hc0[1]*_hc1[1];
  const double _t27 = _t19*_t26 + _t25;
  const double _t29 = _hc0[1]*_hc2[3];
  const double _t30 = _t18*_t29;
  const double _t31 = _hc2[6]*_t15;
  const double _t34 = _hc2[1]*_t33 + _t31;
  const double _t35 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*(-_t28*_t30 + _t34) - 0.1e1 / 0.6e1*_hc2[0]*_t27);
  const double _t36 = _t24 + _t35;
  const double _t38 = _t30*_t37 + _t31;
  const double _t40 = _t25 + _t26*_t39;
  const double _t41 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*_t38 - 0.1e1 / 0.6e1*_hc2[0]*_t40);
  const double _t42 = _hc3[1]*_t39;
  const double _t43 = _hc4[1]*_t42 + _t22;
  const double _t46 = _hc5[1]*_t45 - _hc5[3]*_t42 + _t16;
  const double _t47 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc4[0]*_t46 + (0.1e1 / 0.6e1)*_hc5[0]*_t43);
  const double _t48 = _t41 + _t47;
  const double _t50 = _hc2[1]*_t49;
  const double _t51 = _hc1[0]*_t9;
  const double _t52 = my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_t50*_t51);
  const double _t54 = _hc5[1]*_t53;
  const double _t55 = _hc4[0]*_t11;
  const double _t56 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t54*_t55);
  const double _t58 = _hc5[6]*_t57;
  const double _t62 = _hc3[1]*_t61;
  const double _t65 = _hc3[2]*_t64;
  const double _t66 = _hc5[9]*_t15;
  const double _t67 = _hc5[8]*_t15;
  const double _t68 = _hc4[3]*_t57;
  const double _t69 = -_hc4[5]*_t15;
  const double _t70 = -_hc4[4]*_t15;
  const double _t71 = _t17*_t30 + _t34;
  const double _t72 = _hc1[3]*_t57;
  const double _t73 = _hc0[2]*_t64;
  const double _t74 = _hc1[5]*_t15;
  const double _t75 = _hc0[1]*_t19;
  const double _t76 = _hc1[4]*_t15;
  const double _t77 = _hc2[6]*_t57;
  const double _t78 = 0.72e2*_t29;
  const double _t79 = _hc2[2]*_t32;
  const double _t80 = _hc2[7]*_t15;
  const double _t81 = _hc2[9]*_t15;
  const double _t82 = _hc2[8]*_t15;
  const double _t85 = _hc3[1]*_t84;
  const double _t86 = _hc4[2]*_t42 + _t70;
  const double _t88 = _hc3[2]*_t87;
  const double _t89 = -_t15*(_hc4[4]*_t42 + _t69) + _t68;
  const double _t90 = _hc5[4]*_t45 - _hc5[5]*_t42 + _t67;
  const double _t91 = _t15*(_hc5[7]*_t45 - _hc5[8]*_t42 + _t66) + _t58;
  const double _t92 = _hc0[1]*_t39;
  const double _t93 = _hc1[2]*_t92 + _t76;
  const double _t94 = _hc0[2]*_t87;
  const double _t95 = _t15*(_hc1[4]*_t92 + _t74) + _t72;
  const double _t96 = _hc2[4]*_t92 + _t80;
  const double _t97 = _hc2[5]*_t92 + _t82;
  const double _t98 = _t15*(_hc2[8]*_t92 + _t81) + _t77;
  const double _t100 = _hc0[2]*_t99;
  const double _t103 = _hc3[1]*_t102;
  const double _t104 = _hc3[2]*_t99;
  const double _t105 = _hc5[2]*_t44;
  const double _t106 = _hc5[7]*_t15;
  const double _t107 = _hc5[4]*_t42;

  const double zk = _t14;
  const double dF_dna = _t14 + _t3*_t36;
  const double dF_dnb = _t14 + _t3*_t48;
  const double dF_dgaa = _t3*_t52;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t56;
  const double d2F_dna2 = 0.2e1*_t24 + _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(0.112e3*_hc2[1]*_t8/(na * na * na * POW_1_3(na)) + _hc2[3]*_t73 + _t15*(_hc2[7]*_t33 + _hc2[8]*_t75 + _t81) + _t33*(_hc2[4]*_t75 + _t79*_t8 + _t80) + _t60*_t78 + _t75*(_hc2[4]*_t33 + _hc2[5]*_t75 + _t82) + _t77) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t73 + _t15*(_hc1[4]*_t75 + _t74) + _t26*_t61 + _t72 + _t75*(_hc1[2]*_t75 + _t76)) + (0.1e1 / 0.18e2)*_t27*_t71) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[3]*_t62 + _hc5[3]*_t65 - _t15*(_hc5[8]*_t20 - _t66) + _t20*(_hc5[5]*_t20 - _t67) + _t58) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t62 + _hc4[1]*_t65 - _t15*(_hc4[4]*_t20 + _t69) + _t20*(_hc4[2]*_t20 + _t70) + _t68) + (0.1e1 / 0.18e2)*_t21*_t23)) + 0.2e1*_t35;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[3]*_t94 + _t33*_t96 + _t75*_t97 + _t78*_t83 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t94 + _t26*_t84 + _t75*_t93 + _t95) + (0.1e1 / 0.36e2)*_t27*_t38 + (0.1e1 / 0.36e2)*_t40*_t71) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[3]*_t85 + _hc5[3]*_t88 - _t20*_t90 + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t85 + _hc4[1]*_t88 + _t20*_t86 + _t89) + (0.1e1 / 0.36e2)*_t21*_t43 - 0.1e1 / 0.36e2*_t23*_t46)) + _t36 + _t48;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[3]*_t100 + _t101*_t78 + _t92*_t97 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t100 + _t102*_t26 + _t92*_t93 + _t95) + (0.1e1 / 0.18e2)*_t38*_t40) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(0.112e3*_hc5[1]*_t10/(nb * nb * nb * POW_1_3(nb)) - _hc5[3]*_t103 + _hc5[3]*_t104 - _t42*_t90 + _t45*(_t10*_t105 + _t106 - _t107) + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t103 + _hc4[1]*_t104 + _t42*_t86 + _t89) - 0.1e1 / 0.18e2*_t43*_t46)) + 0.2e1*_t41 + 0.2e1*_t47;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*(_hc1[0]*(-_hc0[1]*_hc2[4]*_t18*_t28*_t49 + _t49*_t80 + 0.8e1*_t50/na + _t79) + _t27*_t50)) + _t52;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t13, 0, _t109*_t53*(_hc4[0]*(_hc5[4]*_t20 - _t106) + _hc5[1]*_t23)) + _t56;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*_t49*(_hc1[0]*_t96 + _hc2[1]*_t40)) + _t52;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t13, 0, _t109*(-_hc4[0]*(_t105 + _t106*_t53 - _t107*_t53 + 0.8e1*_t54/nb) + _hc5[1]*_t43*_t53)) + _t56;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t12, 0, (0.1e1 / 0.4e1)*_t51*(-_hc2[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[2]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t55*(-_hc5[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc5[2]*_t11/gbb));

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
