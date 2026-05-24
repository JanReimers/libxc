/*
  Generated from python/gga_exc/gga_x_ft97.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_ft97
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

static inline void ft97_beta(const xc_func_type *p, double rs, double z, double xs, double *out) {
  gga_x_ft97_params *params = (gga_x_ft97_params *)(p->params);
  const double _t1 = (xs * xs);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2/(rs * rs * rs);
  const double _t4 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t4;
  const double _t6 = 0.9e1*_t1*_t5;
  const double _t7 = _t6 + 0.256e3*params->beta2;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t8*params->beta1;
  const double _t10 = 0.18e2*_t9;
  const double _t11 = M_CBRT3;
  const double _t12 = _t1*_t8;
  const double _t13 = -_t11 + 0.27e2*_t12*_t4;
  const double _t14 = _t11*_t4;
  const double _t15 = -_t13*_t14;
  const double _t16 = (xs * xs * xs * xs)/(pow(M_PI, 0.8e1)*(_t7 * _t7)*pow(rs, 0.24e2));
  const double _t17 = _t16*pow(_t2, 0.8e1);
  const double _t18 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t19 = (_t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t20 = _t11*_t12*_t18*_t19;
  const double _t21 = (0.1e1 / (_t2));
  const double _t22 = _t1*_t9;
  const double _t23 = 0.1458e4*_t16*pow(_t2, 0.7e1) - 0.81e2*_t20*_t21 + _t21*_t5;
  const double _t24 = _t9*xs;
  const double _t25 = (0.1e1 / (_t2 * _t2));
  const double _t26 = (0.1e1 / (rs));
  const double _t27 = _t22*_t26;

  const double f = _t6*_t9 + params->beta0;
  const double df_dxs = _t10*_t15*xs;
  const double d2f_dxs2 = _t10*(0.2916e4*_t17 - 0.135e3*_t20 + _t5);
  const double df_dz = 0.24e2*_t15*_t21*_t22;
  const double d2f_dz_dxs = 0.48e2*_t23*_t24;
  const double d2f_dz2 = 0.8e1*_t22*(0.11664e5*_t16*pow(_t2, 0.6e1) - 0.567e3*_t20*_t25 + 0.5e1*_t25*_t5);
  const double df_drs = 0.72e2*_t13*_t14*_t27;
  const double d2f_drs_dxs = 0.144e3*_t24*_t26*(0.81e2*_t1*_t11*_t18*_t19*_t8 - 0.1458e4*_t17 - _t5);
  const double d2f_drs_dz = -0.192e3*_t23*_t27;
  const double d2f_drs2 = 0.648e3*_t22*(0.1296e4*_t17 - 0.75e2*_t20 + _t5)/(rs * rs);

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

static inline void ft97_fx(const xc_func_type *p, double rs, double z, double xs, double *out) {
  double _hc0[10];
  ft97_beta(p, rs, z, xs, _hc0);
  const double _t1 = (xs * xs);
  const double _t2 = (0.2e1 / 0.3e1)*_hc0[0];
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = asinh(_t1);
  const double _t5 = (_t4 * _t4);
  const double _t6 = _t3*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = 0.9e1*_t7 + 0.1e1;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/(M_CBRT3*sqrt(_t8));
  const double _t10 = _hc0[1]*xs;
  const double _t11 = (0.1e1 / (_t8));
  const double _t12 = 0.3e1*_t11;
  const double _t13 = _t1*_t12;
  const double _t14 = _hc0[0]*_t4;
  const double _t15 = (xs * xs * xs * xs);
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = pow(_t16, -0.1e1 / 0.2e1);
  const double _t18 = _t1*_t17;
  const double _t19 = 0.2e1*_hc0[0]*_t18 + _t10*_t4 + _t14;
  const double _t20 = _t3*_t4;
  const double _t21 = _t19*_t20;
  const double _t22 = 0.2e1*_t9;
  const double _t23 = _t22*xs;
  const double _t24 = _hc0[2]*_t1;
  const double _t25 = (xs * xs * xs);
  const double _t26 = _hc0[1]*_t25;
  const double _t27 = _t14*_t26;
  const double _t28 = 0.6e1*_t11;
  const double _t29 = 0.12e2*_t11;
  const double _t30 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t31 = (0.1e1 / (_t8 * _t8));
  const double _t32 = 0.81e2*_t15*_t30*_t31;
  const double _t33 = _hc0[0]*_t5;
  const double _t34 = _t1*_t5;
  const double _t35 = 0.4e1*_t3;
  const double _t36 = _t12*_t7;
  const double _t37 = _t1*_t22;
  const double _t38 = _t37*(0.1e1 / 0.3e1 - _t36);
  const double _t39 = _t26*_t28*_t33;
  const double _t40 = _t29*_t7;
  const double _t41 = _t12*_t25*_t6;
  const double _t42 = _t15*_t17*_t20*_t29;
  const double _t43 = _t13*_t14;
  const double _t44 = (_t4 * _t4 * _t4);
  const double _t45 = ((_hc0[3]) * (_hc0[3]));
  const double _t46 = 0.9e1*_hc0[0]*_t11*_t34;
  const double _t47 = _t32*(_t4 * _t4 * _t4 * _t4);
  const double _t48 = _hc0[3]*_hc0[6];
  const double _t49 = ((_hc0[6]) * (_hc0[6]));

  const double f = _t1*_t2*_t9 + 0.1e1;
  const double df_dxs = _t23*((0.1e1 / 0.3e1)*_t10 - _t13*_t21 + _t2);
  const double d2f_dxs2 = _t22*(-_hc0[0]*_t13*(((_hc0[1]) * (_hc0[1]))*_t34 + 0.4e1*_t10*_t33 + _t15*_t35/_t16 + 0.8e1*_t17*_t27 + 0.10e2*_t18*_t20 + _t24*_t33 + _t6 - _t35*_t4*pow(xs, 0.6e1)/pow(_t16, 0.3e1 / 0.2e1)) - _t1*_t21*_t29 + (0.4e1 / 0.3e1)*_t10 + (_t19 * _t19)*_t32*_t5 - _t19*_t27*_t28 + _t2 + (0.1e1 / 0.3e1)*_t24);
  const double df_dz = _hc0[3]*_t38;
  const double d2f_dz_dxs = _t23*(0.81e2*_hc0[3]*_t15*_t19*_t30*_t31*_t44 - _hc0[3]*_t19*_t43 - _hc0[3]*_t39 - _hc0[3]*_t40 - _hc0[3]*_t42 + (0.2e1 / 0.3e1)*_hc0[3] - _hc0[4]*_t41 + (0.1e1 / 0.3e1)*_hc0[4]*xs);
  const double d2f_dz2 = _t37*(-_hc0[5]*_t36 + (0.1e1 / 0.3e1)*_hc0[5] - _t45*_t46 + _t45*_t47);
  const double df_drs = _hc0[6]*_t38;
  const double d2f_drs_dxs = _t23*(0.81e2*_hc0[6]*_t15*_t19*_t30*_t31*_t44 - _hc0[6]*_t19*_t43 - _hc0[6]*_t39 - _hc0[6]*_t40 - _hc0[6]*_t42 + (0.2e1 / 0.3e1)*_hc0[6] - _hc0[7]*_t41 + (0.1e1 / 0.3e1)*_hc0[7]*xs);
  const double d2f_drs_dz = _t37*(-_hc0[8]*_t36 + (0.1e1 / 0.3e1)*_hc0[8] - _t46*_t48 + _t47*_t48);
  const double d2f_drs2 = _t37*(-_hc0[9]*_t36 + (0.1e1 / 0.3e1)*_hc0[9] - _t46*_t49 + _t47*_t49);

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
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc1[10];
  ft97_fx(p, _t1, _hc0[0], M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[6];
  lda_x_spin(p, _t1, _hc0[0], _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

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
  double _hc1[10];
  ft97_fx(p, _t2, _hc0[0], _t3*_t6, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t2, _hc0[0], _hc2);
  const double _t8 = my_piecewise3(_t7, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t8;
  const double dF_dna = 0.2e1*_t8 + 0.2e1*na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*_hc2[3]*_t1 + _hc2[0]*(0.8e1*_hc1[1]*_t6/na + _hc1[6]*_t1)));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_hc1[1]*_hc2[0]*_t3*_t4/_t5);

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
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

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
  double _hc1[10];
  ft97_fx(p, _t5, _hc0[0], _t10, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t5, _hc0[0], _hc2);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t13 = _hc1[0]*_hc2[3]*_t3;
  const double _t14 = _hc1[6]*_t3;
  const double _t18 = _hc1[1]*_t17 + _t14;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t8*(_hc2[0]*_t18 + _t13));
  const double _t21 = _hc1[1]*_t20;
  const double _t22 = _hc2[0]*_t9;
  const double _t23 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t21*_t22);

  const double zk = 0.2e1*_t12;
  const double dF_dna = 0.2e1*_t12 + 0.2e1*_t19*na;
  const double dF_dgaa = _t23*_t24;
  const double d2F_dna2 = 0.4e1*_t19 + 0.2e1*na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t25*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_hc2[5]*_t1/(M_CBRTPI * M_CBRTPI) + _hc2[0]*(0.112e3*_hc1[1]*_t15*_t6*_t7 + 0.8e1*_t10*(_hc1[2]*_t17 + _hc1[7]*_t3) + 0.8e1*_t14 + _t4*(_hc1[7]*_t17 + _hc1[9]*_t3)) + 0.2e1*_hc2[3]*_t18*_t4 + 0.8e1*_t13));
  const double d2F_dna_dgaa = 0.2e1*_t23 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t25*(_hc2[0]*(0.8e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc1[2]*_t8 + _hc1[7]*_t20*_t26 + _t16*_t21) + _hc2[3]*_t21*_t26));
  const double d2F_dgaa2 = _t24*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t22*(-_hc1[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]*_t7*_t8/gaa));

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
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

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
  double _hc1[10];
  ft97_fx(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[10];
  ft97_fx(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[6];
  lda_x_spin(p, _t4, _hc3[0], _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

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
  const double _t16 = 0.6e1*_t3;
  const double _t17 = _t16*(_t4 - 0.1e1);
  const double _t23 = _t16*(_t4 + 0.1e1);
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[10];
  ft97_fx(p, _t6, _hc0[0], _t7*_t8, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t6, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t4, _hc3);
  double _hc4[10];
  ft97_fx(p, _t6, _hc3[0], _t10*_t9, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t6, _hc3[0], _hc5);
  const double _t13 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t12, 0, _hc4[0]*_hc5[0]);
  const double _t15 = -_hc5[3]*_t14;
  const double _t18 = _hc3[1]*_t17;
  const double _t19 = _hc4[6]*_t14;
  const double _t20 = _hc2[3]*_t14;
  const double _t21 = _hc0[1]*_t17;
  const double _t22 = _hc1[6]*_t14;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc3[1]*_t23;

  const double zk = _t13;
  const double dF_dna = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t21 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(0.8e1*_hc1[1]*_t7/(na * na * POW_1_3(na)) + _hc1[3]*_t21 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t18 + _t15) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[3]*_t18 - _t19)));
  const double dF_dnb = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t24 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(_hc1[3]*_t24 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t25 + _t15) - 0.1e1 / 0.6e1*_hc5[0]*(0.8e1*_hc4[1]*_t9/(nb * nb * POW_1_3(nb)) - _hc4[3]*_t25 + _t19)));
  const double dF_dgaa = _t2*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[1]*_hc2[0]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc4[1]*_hc5[0]*_t10/_t9);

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
  gga_x_ft97_params *params;

  assert(p->params != NULL);
  params = (gga_x_ft97_params *)(p->params);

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
  const double _t17 = 0.6e1*_t4;
  const double _t19 = _t5 - 0.1e1;
  const double _t30 = 0.8e1/(na * na * POW_1_3(na));
  const double _t31 = _t30*_t8;
  const double _t37 = _t5 + 0.1e1;
  const double _t45 = 0.8e1/(nb * nb * POW_1_3(nb));
  const double _t46 = _t10*_t45;
  const double _t50 = (0.1e1 / (_t8));
  const double _t54 = (0.1e1 / (_t10));
  const double _t58 = 0.8e1*_t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t60 = (0.1e1 / (_t3 * _t3));
  const double _t61 = 0.72e2*_t60;
  const double _t63 = 0.36e2*(_t19 * _t19);
  const double _t87 = 0.72e2*_t2/(_t3 * _t3 * _t3);
  const double _t90 = 0.36e2*_t37;
  const double _t93 = _t19*_t90;
  const double _t102 = 0.36e2*(_t37 * _t37);
  const double _t108 = (0.1e1 / 0.12e2)*_t9;
  const double _t109 = (0.1e1 / 0.12e2)*_t11;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[10];
  ft97_fx(p, _t7, _hc0[0], _t8*_t9, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t7, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[10];
  ft97_fx(p, _t7, _hc3[0], _t10*_t11, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t7, _hc3[0], _hc5);
  const double _t14 = my_piecewise3(_t12, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t13, 0, _hc4[0]*_hc5[0]);
  const double _t16 = -_hc5[3]*_t15;
  const double _t18 = _hc3[1]*_t17;
  const double _t20 = _hc5[1]*_t19;
  const double _t21 = _t16 + _t18*_t20;
  const double _t22 = _hc4[6]*_t15;
  const double _t23 = _hc4[3]*_t18;
  const double _t24 = _t19*_t23 - _t22;
  const double _t25 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t21 + (0.1e1 / 0.6e1)*_hc5[0]*_t24);
  const double _t26 = _hc2[3]*_t15;
  const double _t27 = _hc0[1]*_t19;
  const double _t28 = _hc2[1]*_t27;
  const double _t29 = _t17*_t28 + _t26;
  const double _t32 = _hc1[6]*_t15;
  const double _t33 = _hc1[3]*_t17;
  const double _t34 = _hc1[1]*_t31 + _t27*_t33 + _t32;
  const double _t35 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*_t29 - 0.1e1 / 0.6e1*_hc2[0]*_t34);
  const double _t36 = _t25 + _t35;
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _t17*_t38;
  const double _t40 = _hc2[1]*_t39 + _t26;
  const double _t41 = _t32 + _t33*_t38;
  const double _t42 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*_t40 - 0.1e1 / 0.6e1*_hc2[0]*_t41);
  const double _t43 = _t18*_t37;
  const double _t44 = _hc5[1]*_t43 + _t16;
  const double _t47 = _hc4[1]*_t46 + _t22 - _t23*_t37;
  const double _t48 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t44 - 0.1e1 / 0.6e1*_hc5[0]*_t47);
  const double _t49 = _t42 + _t48;
  const double _t51 = _hc1[1]*_t50;
  const double _t52 = _hc2[0]*_t9;
  const double _t53 = my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_t51*_t52);
  const double _t55 = _hc4[1]*_t54;
  const double _t56 = _hc5[0]*_t11;
  const double _t57 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t55*_t56);
  const double _t59 = _hc5[3]*_t58;
  const double _t62 = _hc3[1]*_t61;
  const double _t64 = _hc3[2]*_t60;
  const double _t65 = _t63*_t64;
  const double _t66 = -_hc5[5]*_t15;
  const double _t67 = _t18*_t19;
  const double _t68 = -_hc5[4]*_t15;
  const double _t69 = _hc4[6]*_t58;
  const double _t70 = _hc4[3]*_t62;
  const double _t71 = _hc4[9]*_t15;
  const double _t72 = _hc4[8]*_t15;
  const double _t73 = _hc2[3]*_t58;
  const double _t74 = _hc2[1]*_t60;
  const double _t75 = _hc0[2]*_t63;
  const double _t76 = _hc2[5]*_t15;
  const double _t77 = _t17*_t27;
  const double _t78 = _hc2[4]*_t15;
  const double _t79 = _hc1[6]*_t58;
  const double _t80 = _hc1[3]*_t61;
  const double _t81 = _hc1[3]*_t60;
  const double _t82 = _hc1[2]*_t30;
  const double _t83 = _hc1[7]*_t15;
  const double _t84 = _hc1[4]*_t77;
  const double _t85 = _hc1[9]*_t15;
  const double _t86 = _hc1[8]*_t15;
  const double _t88 = _hc3[1]*_t87;
  const double _t89 = _hc5[2]*_t43 + _t68;
  const double _t91 = -_t15*(_hc5[4]*_t43 + _t66) + _t59;
  const double _t92 = _hc4[4]*_t46 - _hc4[5]*_t43 + _t72;
  const double _t94 = _t15*(_hc4[7]*_t46 - _hc4[8]*_t43 + _t71) + _t69;
  const double _t95 = _hc2[2]*_t39 + _t78;
  const double _t96 = _hc0[1]*_t87;
  const double _t97 = _hc0[2]*_t93;
  const double _t98 = _t15*(_hc2[4]*_t39 + _t76) + _t73;
  const double _t99 = _hc1[4]*_t39 + _t83;
  const double _t100 = _hc1[5]*_t39 + _t86;
  const double _t101 = _t15*(_hc1[8]*_t39 + _t85) + _t79;
  const double _t103 = _hc0[2]*_t102;
  const double _t104 = _t102*_t64;
  const double _t105 = _hc4[2]*_t45;
  const double _t106 = _hc4[7]*_t15;
  const double _t107 = _hc4[4]*_t43;

  const double zk = _t14;
  const double dF_dna = _t14 + _t3*_t36;
  const double dF_dnb = _t14 + _t3*_t49;
  const double dF_dgaa = _t3*_t53;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t57;
  const double d2F_dna2 = 0.2e1*_t25 + _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_t15*(_hc2[4]*_t77 + _t76) + _t28*_t61 + _t73 + _t74*_t75 + _t77*(_hc2[2]*_t77 + _t78)) + (0.1e1 / 0.36e2)*_hc2[0]*(0.112e3*_hc1[1]*_t8/(na * na * na * POW_1_3(na)) + _t15*(_hc1[7]*_t31 + _hc1[8]*_t77 + _t85) + _t27*_t80 + _t31*(_t8*_t82 + _t83 + _t84) + _t75*_t81 + _t77*(_hc1[4]*_t31 + _hc1[5]*_t77 + _t86) + _t79) + (0.1e1 / 0.18e2)*_t29*_t34) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t65 - _t15*(_hc5[4]*_t67 + _t66) - _t20*_t62 + _t59 + _t67*(_hc5[2]*_t67 + _t68)) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[3]*_t65 - _t15*(_hc4[8]*_t67 - _t71) - _t19*_t70 + _t67*(_hc4[5]*_t67 - _t72) + _t69) + (0.1e1 / 0.18e2)*_t21*_t24)) + 0.2e1*_t35;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[1]*_t96 + _t74*_t97 + _t77*_t95 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[3]*_t96 + _t100*_t77 + _t101 + _t31*_t99 + _t81*_t97) + (0.1e1 / 0.36e2)*_t29*_t41 + (0.1e1 / 0.36e2)*_t34*_t40) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[1]*_t88 + _t20*_t64*_t90 + _t67*_t89 + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[3]*_t64*_t93 - _hc4[3]*_t88 - _t67*_t92 + _t94) - 0.1e1 / 0.36e2*_t21*_t47 + (0.1e1 / 0.36e2)*_t24*_t44)) + _t36 + _t49;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_t103*_t74 + 0.72e2*_t38*_t74 + _t39*_t95 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_t100*_t39 + _t101 + _t103*_t81 + _t38*_t80) + (0.1e1 / 0.18e2)*_t40*_t41) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t104 - _hc5[1]*_t37*_t62 + _t43*_t89 + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(0.112e3*_hc4[1]*_t10/(nb * nb * nb * POW_1_3(nb)) + _hc4[3]*_t104 - _t37*_t70 - _t43*_t92 + _t46*(_t10*_t105 + _t106 - _t107) + _t94) - 0.1e1 / 0.18e2*_t44*_t47)) + 0.2e1*_t42 + 0.2e1*_t48;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*(_hc2[0]*(_t50*_t83 + _t50*_t84 + 0.8e1*_t51/na + _t82) + _t29*_t51)) + _t53;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t13, 0, _t109*_t54*(_hc4[1]*_t21 + _hc5[0]*(_hc4[4]*_t67 - _t106))) + _t57;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*_t50*(_hc1[1]*_t40 + _hc2[0]*_t99)) + _t53;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t13, 0, _t109*(-_hc5[0]*(_t105 + _t106*_t54 - _t107*_t54 + 0.8e1*_t55/nb) + _t44*_t55)) + _t57;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t12, 0, (0.1e1 / 0.4e1)*_t52*(-_hc1[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t56*(-_hc4[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[2]*_t11/gbb));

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
