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
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = gaa*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t2 = _t1*params->beta1/(_t1 + 0.4e1*params->beta2) + params->beta0;
  const double _t3 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t3;

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*(0.1e1 + (0.4e1 / 0.3e1)*M_CBRT2*M_CBRTPI*_t2*_t3/(M_CBRT3*sqrt(0.9e1*(_t2 * _t2)*_t4*((asinh(_t4)) * (asinh(_t4))) + 0.1e1))));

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
  const double _t2 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _t3*gaa;
  const double _t5 = M_CBRT2;
  const double _t6 = gaa*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t7 = _t6/(_t6 + 0.4e1*params->beta2);
  const double _t8 = _t7*params->beta1;
  const double _t9 = _t8 + params->beta0;
  const double _t10 = (0.1e1 / (M_CBRT3));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t4;
  const double _t12 = asinh(_t11);
  const double _t13 = (_t9 * _t9);
  const double _t14 = 0.9e1*_t13;
  const double _t15 = _t11*(_t12 * _t12)*_t14 + 0.1e1;
  const double _t16 = pow(_t15, -0.1e1 / 0.2e1);
  const double _t17 = M_CBRTPI*_t10*_t16;
  const double _t18 = _t17*_t5*_t9;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t12*_t5;
  const double _t22 = 0.2e1*_t5;
  const double _t23 = _t20/sqrt(_t22*(gaa * gaa)/(na * na * na * na * na * POW_1_3(na)) + 0.1e1);
  const double _t24 = _t21*_t4/_t15;
  const double _t25 = (0.2e1 / 0.3e1)*_t8;
  const double _t26 = _t7 - 0.1e1;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  const double _t19 = my_piecewise3(_t2, 0, _hc1[0]*((0.4e1 / 0.3e1)*_t18*_t4 + 0.1e1));

  const double zk = 0.2e1*_t19;
  const double dF_dna = 0.2e1*_t19 + 0.2e1*na*my_piecewise3(_t2, 0, (0.1e1 / 0.18e2)*(0.32e2*M_CBRTPI*_hc1[0]*_t10*_t16*_t5*_t9*gaa*(_t14*_t24*(_t21 + _t23) - 0.2e1)/(na * na * POW_1_3(na)) - _hc1[3]*_t1*(_t18*_t20 + 0.3e1))/(na * POW_1_3(na)));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t2, 0, -_hc1[0]*_t17*_t22*_t3*(0.3e1*_t13*_t24*(-0.2e1*_t21*_t26*_t8 + _t21*_t9 + _t23*_t9) + _t25*_t26 - _t25 - 0.2e1 / 0.3e1*params->beta0));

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
  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (M_CBRT3));
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = (_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = _t6*gaa;
  const double _t8 = _t7 + 0.4e1*params->beta2;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*params->beta1;
  const double _t12 = _t11 + params->beta0;
  const double _t13 = (_t12 * _t12);
  const double _t14 = 0.9e1*_t13;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*gaa;
  const double _t18 = _t15*_t17;
  const double _t19 = asinh(_t18);
  const double _t20 = (_t19 * _t19);
  const double _t21 = _t18*_t20;
  const double _t22 = _t14*_t21 + 0.1e1;
  const double _t23 = pow(_t22, -0.1e1 / 0.2e1);
  const double _t24 = M_CBRTPI*_t23*_t4;
  const double _t25 = M_CBRT2;
  const double _t26 = _t17*_t25;
  const double _t27 = _t12*_t24*_t26;
  const double _t29 = 0.4e1*_t27 + 0.3e1;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = _t19*_t25;
  const double _t33 = _t17*_t32;
  const double _t34 = (gaa * gaa);
  const double _t35 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t36 = 0.2e1*_t25;
  const double _t37 = _t34*_t35*_t36 + 0.1e1;
  const double _t38 = pow(_t37, -0.1e1 / 0.2e1);
  const double _t39 = 0.4e1*_t38;
  const double _t40 = _t17*_t39;
  const double _t41 = _t32 + _t40;
  const double _t42 = (0.1e1 / (_t22));
  const double _t43 = _t14*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _t33*_t44 - 0.2e1;
  const double _t47 = (0.2e1 / 0.3e1)*_t11;
  const double _t48 = _t10 - 0.1e1;
  const double _t49 = -_t48;
  const double _t50 = 0.2e1*_t11;
  const double _t51 = _t12*_t32;
  const double _t52 = _t12*_t40 + _t51;
  const double _t53 = _t32*_t49*_t50 + _t52;
  const double _t54 = _t33*_t53;
  const double _t57 = 0.2e1*na;
  const double _t59 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t61 = pow(na, -0.10e2);
  const double _t62 = _t20/(_t22 * _t22);
  const double _t63 = (_t12 * _t12 * _t12 * _t12)*_t34*_t62;
  const double _t64 = _t15*_t20;
  const double _t65 = (0.1e1 / (_t37));
  const double _t66 = _t34*_t65;
  const double _t67 = _t38*gaa;
  const double _t68 = _t15*_t19;
  const double _t69 = _t68/pow(_t37, 0.3e1 / 0.2e1);
  const double _t70 = _t69*(gaa * gaa * gaa);
  const double _t71 = _t48*_t50;
  const double _t72 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = _t12*_t72;
  const double _t74 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t75 = (_t12 * _t12 * _t12);
  const double _t76 = _t34*_t48*_t6*_t74*_t9*params->beta1;
  const double _t77 = -_t32*_t71 + _t52;
  const double _t78 = pow(na, -0.9e1);
  const double _t79 = 0.8e1*_t12;
  const double _t80 = 0.8e1*_t38;
  const double _t81 = (0.1e1 / (_t8 * _t8));
  const double _t82 = (_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5));
  const double _t83 = _t81*(pow(_t5, 0.8e1)*_t9*gaa - _t82);
  const double _t84 = gaa/pow(na, 0.8e1);
  const double _t85 = 0.4e1*_t13;
  const double _t86 = 0.2e1*_t12*params->beta1;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0[0], _hc1);
  const double _t28 = my_piecewise3(_t3, 0, _hc1[0]*((0.4e1 / 0.3e1)*_t27 + 0.1e1));
  const double _t30 = _hc1[3]*_t2*_t29;
  const double _t46 = my_piecewise3(_t3, 0, (0.1e1 / 0.18e2)*(0.32e2*M_CBRTPI*_hc1[0]*_t12*_t23*_t25*_t31*_t4*_t45*gaa - _t30)/(na * POW_1_3(na)));
  const double _t55 = _hc1[0]*_t24;
  const double _t56 = my_piecewise3(_t3, 0, -_t16*_t36*_t55*(0.3e1*_t13*_t42*_t54 + _t47*_t48 - _t47 - 0.2e1 / 0.3e1*params->beta0));
  const double _t58 = POW_1_3(0.12e2)*_hc1[3]*_t1;

  const double zk = 0.2e1*_t28;
  const double dF_dna = 0.2e1*_t28 + 0.2e1*_t46*na;
  const double dF_dgaa = _t56*_t57;
  const double d2F_dna2 = 0.4e1*_t46 + 0.2e1*na*my_piecewise3(_t3, 0, (0.1e1 / 0.108e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_t16*_t29/(M_CBRTPI * M_CBRTPI) - 0.16e2 / 0.27e2*_t12*_t24*_t45*_t58*gaa/pow(na, 0.5e1) - 0.16e2 / 0.27e2*_t12*_t55*gaa*(0.144e3*_t13*_t15*_t19*_t41*_t42*_t60*gaa + 0.9e1*_t13*_t16*_t25*_t42*gaa*(0.108e3*_t32*_t60*_t67 + 0.11e2*_t59*_t64 + 0.64e2*_t61*_t66 - 0.64e2*_t70/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) - 0.22e2*_t25*_t59 - 0.1944e4*(_t41 * _t41)*_t61*_t63) + (0.2e1 / 0.27e2)*_t30*_t31);
  const double d2F_dna_dgaa = 0.2e1*_t56 + 0.2e1*na*my_piecewise3(_t3, 0, (0.1e1 / 0.9e1)*_t24*(0.16e2*_hc1[0]*(0.9e1*_t13*_t15*_t19*_t42*_t74*_t77*gaa + 0.9e1*_t15*_t19*_t41*_t42*_t74*_t75*gaa + 0.2e1*_t25*_t48*_t6*_t72*_t9*gaa*params->beta1 - _t26*_t43*(_t32*_t76*_t80 - 0.12e2*_t51*_t67*_t74 + _t64*_t71*_t72 - _t64*_t73 - _t66*_t78*_t79 + _t70*_t79/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) - _t36*_t73 - 0.243e3*_t41*_t63*_t77*_t78 - _t44*_t68*_t76) + _t58*(_t43*_t54 - _t50 + _t71 - 0.2e1*params->beta0)/(na * na * na * na)));
  const double d2F_dgaa2 = _t57*my_piecewise3(_t3, 0, -0.2e1*_t55*(-0.6e1*_t11*_t12*_t35*_t42*_t48*_t53*_t68 + 0.6e1*_t12*_t16*_t25*_t42*gaa*(_t11*_t35*_t49*_t51*_t80 + _t13*_t32*_t35*_t39 + _t16*_t49*_t6*_t64*_t86*_t9 + _t21*(_t49 * _t49)*_t81*_t82*((params->beta1) * (params->beta1)) + _t21*_t83*_t86 - _t34*_t69*_t85/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t65*_t84*_t85) + 0.6e1*_t13*_t15*_t19*_t35*_t42*_t53 + (0.4e1 / 0.3e1)*_t16*_t25*_t48*_t6*_t9*params->beta1 - 0.4e1 / 0.3e1*_t26*_t83*params->beta1 - 0.81e2*(_t53 * _t53)*_t62*_t75*_t84));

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
  const double _t5 = 0.8e1*params->beta2;
  const double _t6 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_CBRT2*(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t10 = (0.2e1 / 0.3e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/M_CBRT3;
  const double _t11 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -_t3, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t4, _hc2[0], _hc3);
  const double _t8 = _t6*_t7*((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t9 = _t8*params->beta1/(_t5 + _t8) + params->beta0;
  const double _t12 = _t11*_t7*((_hc2[0] + 0.1e1) * (_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1));
  const double _t13 = _t12*params->beta1/(_t12 + _t5) + params->beta0;

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc3[0]*(_t10*_t11*_t13/sqrt(0.9e1*_t11*(_t13 * _t13)*((asinh(_t11)) * (asinh(_t11))) + 0.1e1) + 0.1e1)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*(_t10*_t6*_t9/sqrt(0.9e1*_t6*(_t9 * _t9)*((asinh(_t6)) * (asinh(_t6))) + 0.1e1) + 0.1e1));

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
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = 0.8e1*params->beta2;
  const double _t9 = M_CBRT2;
  const double _t10 = (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t11 = _t10*_t9;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = _t13*gaa;
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = (0.2e1 / 0.3e1)*_t21;
  const double _t26 = asinh(_t14);
  const double _t27 = 0.9e1*(_t26 * _t26);
  const double _t30 = (0.1e1 / (M_CBRT3));
  const double _t31 = M_CBRTPI*_t30;
  const double _t34 = -_t1 - p->dens_threshold <= 0;
  const double _t36 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t37 = _t36*gbb;
  const double _t47 = asinh(_t37);
  const double _t48 = 0.9e1*(_t47 * _t47);
  const double _t53 = _t5/(_t2 * POW_1_3(_t2));
  const double _t55 = _t4 - 0.1e1;
  const double _t57 = 0.6e1*_t3;
  const double _t59 = 0.2e1*_t21;
  const double _t62 = (gbb * gbb);
  const double _t63 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t69 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t70 = 0.64e2*_t69;
  const double _t76 = 0.4e1*_t69;
  const double _t82 = 0.2e1*_t26;
  const double _t83 = _t69*_t9;
  const double _t84 = (gaa * gaa);
  const double _t85 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t87 = _t4 + 0.1e1;
  const double _t94 = 0.2e1*_t47;
  const double _t98 = (0.4e1 / 0.3e1)*_t10;
  const double _t99 = 0.3e1*_t21;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -_t4, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t6, _hc2[0], _hc3);
  const double _t12 = _hc0[0] + 0.1e1;
  const double _t15 = (_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12))*_t14;
  const double _t16 = _t11*_t15;
  const double _t17 = (0.1e1 / ((_t16 + _t8)));
  const double _t18 = _t16*_t17;
  const double _t19 = _t18*params->beta1;
  const double _t20 = _t19 + params->beta0;
  const double _t23 = _t20*_t22;
  const double _t24 = (_t20 * _t20);
  const double _t25 = _t14*_t24;
  const double _t28 = _t25*_t27 + 0.1e1;
  const double _t29 = pow(_t28, -0.1e1 / 0.2e1);
  const double _t32 = _t29*_t31;
  const double _t33 = _t14*_t32;
  const double _t35 = _hc2[0] + 0.1e1;
  const double _t38 = (_t35 * _t35 * POW_1_3(_t35) * POW_1_3(_t35))*_t37;
  const double _t39 = _t11*_t38;
  const double _t40 = (0.1e1 / ((_t39 + _t8)));
  const double _t41 = _t39*_t40;
  const double _t42 = _t41*params->beta1;
  const double _t43 = _t42 + params->beta0;
  const double _t44 = _t22*_t43;
  const double _t45 = (_t43 * _t43);
  const double _t46 = _t37*_t45;
  const double _t49 = _t46*_t48 + 0.1e1;
  const double _t50 = _t31/sqrt(_t49);
  const double _t51 = _t37*_t50;
  const double _t52 = my_piecewise3(_t34, 0, _hc3[0]*(_t44*_t51 + 0.1e1)) + my_piecewise3(_t7, 0, _hc1[0]*(_t23*_t33 + 0.1e1));
  const double _t54 = -_hc3[3]*_t53;
  const double _t56 = _hc2[1]*_t55;
  const double _t58 = _hc3[1]*_t57;
  const double _t60 = _t43*_t59;
  const double _t61 = _t51*_t60 + 0.3e1;
  const double _t64 = (0.1e1 / (_t49));
  const double _t65 = _t35 + _t56;
  const double _t66 = _hc3[0]*_t50;
  const double _t67 = _t40*params->beta1;
  const double _t68 = (_t35 * POW_1_3(_t35) * POW_1_3(_t35))*_t67;
  const double _t71 = _hc1[3]*_t53;
  const double _t72 = _hc0[1]*_t55;
  const double _t73 = _hc1[1]*_t57;
  const double _t74 = _t20*_t59;
  const double _t75 = _t33*_t74 + 0.3e1;
  const double _t77 = _t12*_t2/na;
  const double _t78 = _t17*params->beta1;
  const double _t79 = (_t12 * POW_1_3(_t12) * POW_1_3(_t12))*_t78;
  const double _t80 = _t79*gaa*(-_hc0[0] + _t18*(-_hc0[1]*_t55 + _t12 - _t77) + _t72 + _t77 - 0.1e1)/(na * POW_1_3(na) * POW_1_3(na));
  const double _t81 = (0.1e1 / (_t28));
  const double _t86 = 0.2e1*_t14*_t20/sqrt(_t84*_t85 + 0.1e1) + _t20*_t26;
  const double _t88 = _hc0[1]*_t87;
  const double _t89 = _t12 - _t88;
  const double _t90 = _hc1[0]*_t32;
  const double _t91 = _hc2[1]*_t87;
  const double _t92 = -_t2*_t35/nb + _t35 + _t91;
  const double _t93 = _t68*gbb*(-_t41*_t92 + _t92)/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t95 = 0.2e1*_t37*_t43/sqrt(_t62*_t63 + 0.1e1) + _t43*_t47;
  const double _t96 = _t46*_t47*_t64;
  const double _t97 = _t18 - 0.1e1;
  const double _t100 = _t41 - 0.1e1;

  const double zk = _t52;
  const double dF_dna = _t2*(my_piecewise3(_t34, 0, (0.1e1 / 0.18e2)*_t61*(_t54 + _t56*_t58) - 0.1e1 / 0.18e2*_t62*_t66*_t68*_t70*(-_t41*_t65 + _t65)*(_t45*_t48*_t64*gbb/pow(nb, 0.8e1) - _t63)) + my_piecewise3(_t7, 0, (0.8e1 / 0.9e1)*M_CBRTPI*_hc1[0]*_t29*_t30*gaa*(0.9e1*_t13*_t21*_t24*_t26*_t81*gaa*(_t80*_t82*_t83 + _t86) - _t74 - _t76*_t80)/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.18e2*_t75*(_t71 + _t72*_t73))) + _t52;
  const double dF_dnb = _t2*(my_piecewise3(_t34, 0, (0.1e1 / 0.18e2)*_t61*(_t54 + _t58*_t91) + (0.8e1 / 0.9e1)*_t66*gbb*(0.9e1*_t21*_t96*(-_t83*_t93*_t94 + _t95) - _t60 + _t76*_t93)/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(_t7, 0, -0.1e1 / 0.18e2*_t70*_t79*_t84*_t90*(-_t18*_t89 + _t89)*(_t24*_t27*_t81*gaa/pow(na, 0.8e1) - _t85) - 0.1e1 / 0.18e2*_t75*(_t71 + _t73*_t88))) + _t52;
  const double dF_dgaa = _t2*my_piecewise3(_t7, 0, -_t13*_t90*(_t15*_t78*_t97*_t98 - _t23 + _t25*_t26*_t81*_t99*(-_t19*_t82*_t97 + _t86)));
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t34, 0, -_t36*_t66*(_t100*_t38*_t67*_t98 - _t44 + _t96*_t99*(-_t100*_t42*_t94 + _t95)));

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
  const double _t6 = (0.1e1 / (POW_1_3(_t3)));
  const double _t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t8 = (0.1e1 / 0.2e1)*_t6*_t7;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = 0.8e1*params->beta2;
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t11*gaa;
  const double _t13 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t14 = M_CBRT2;
  const double _t25 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t29 = asinh(_t12);
  const double _t30 = (_t29 * _t29);
  const double _t35 = (0.1e1 / (M_CBRT3));
  const double _t36 = M_CBRTPI*_t35;
  const double _t39 = -_t1 - p->dens_threshold <= 0;
  const double _t40 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t41 = _t40*gbb;
  const double _t54 = asinh(_t41);
  const double _t55 = (_t54 * _t54);
  const double _t63 = _t7/(_t3 * POW_1_3(_t3));
  const double _t65 = _t5 - 0.1e1;
  const double _t67 = 0.6e1*_t4;
  const double _t70 = 0.2e1*_t25;
  const double _t74 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t75 = _t74*params->beta1;
  const double _t76 = 0.64e2*_t75;
  const double _t77 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t78 = pow(nb, -0.8e1);
  const double _t79 = _t78*gbb;
  const double _t86 = (gbb * gbb);
  const double _t97 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = 0.4e1*_t75;
  const double _t100 = (0.1e1 / (na));
  const double _t101 = _t100*_t3;
  const double _t103 = -_t65;
  const double _t113 = 0.2e1*_t74;
  const double _t114 = _t113*params->beta1;
  const double _t116 = (gaa * gaa);
  const double _t117 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t118 = _t116*_t117 + 0.1e1;
  const double _t119 = pow(_t118, -0.1e1 / 0.2e1);
  const double _t120 = 0.2e1*_t119;
  const double _t127 = _t5 + 0.1e1;
  const double _t137 = pow(na, -0.8e1);
  const double _t138 = _t137*gaa;
  const double _t146 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t149 = (0.1e1 / (nb));
  const double _t150 = _t149*_t3;
  const double _t158 = _t77*_t86 + 0.1e1;
  const double _t159 = pow(_t158, -0.1e1 / 0.2e1);
  const double _t160 = 0.2e1*_t159;
  const double _t164 = 0.9e1*_t25;
  const double _t172 = _t13*params->beta1;
  const double _t173 = (0.4e1 / 0.3e1)*_t172;
  const double _t181 = _t12*_t25;
  const double _t193 = _t25*_t41;
  const double _t196 = 0.8e1*_t7/(_t3 * _t3 * POW_1_3(_t3));
  const double _t198 = (_t3 * _t3);
  const double _t199 = (0.1e1 / (_t198));
  const double _t200 = 0.72e2*_t199;
  const double _t202 = (_t65 * _t65);
  const double _t204 = 0.36e2*_t199;
  const double _t210 = (_t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t212 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t213 = (gbb * gbb * gbb);
  const double _t215 = _t210*params->beta1;
  const double _t216 = 0.3888e4*_t215;
  const double _t218 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t219 = 0.5e1*_t218;
  const double _t222 = _t14*_t218;
  const double _t231 = _t210*_t25;
  const double _t232 = 0.16e2*_t231;
  const double _t237 = 0.32e2*pow(_t3, 0.6e1);
  const double _t239 = _t78*_t86;
  const double _t251 = 0.64e2*params->beta1;
  const double _t259 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t260 = 0.22e2*_t25;
  const double _t261 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t263 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t264 = 0.144e3*_t25;
  const double _t267 = pow(na, -0.10e2);
  const double _t268 = 0.972e3*_t25;
  const double _t273 = pow(na, -0.9e1);
  const double _t279 = _t116*_t137;
  const double _t290 = 0.11e2*_t198;
  const double _t301 = (_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t302 = _t25*_t301;
  const double _t307 = 0.16e2*_t97;
  const double _t308 = 0.11e2*_t259;
  const double _t315 = _t14*_t74;
  const double _t318 = _t70*params->beta1;
  const double _t322 = (gaa * gaa * gaa);
  const double _t327 = ((params->beta1) * (params->beta1));
  const double _t329 = 0.32e2*params->beta1;
  const double _t334 = _t119*_t273;
  const double _t337 = (_t103 * _t103);
  const double _t340 = 0.2e1*params->beta1;
  const double _t341 = _t30*_t340;
  const double _t345 = 0.72e2/(_t3 * _t3 * _t3);
  const double _t348 = _t127*_t65;
  const double _t351 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t352 = 0.16e2*_t74;
  const double _t353 = pow(nb, -0.9e1);
  const double _t354 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t355 = _t14*_t215;
  const double _t356 = _t212*_t86;
  const double _t361 = 0.8e1*_t74;
  const double _t363 = _t2*_t6;
  const double _t365 = _t14*_t361;
  const double _t367 = 0.8e1*_t218;
  const double _t369 = _t218*_t348;
  const double _t374 = 0.8e1*_t231;
  const double _t378 = _t149*_t361;
  const double _t380 = _t13*_t25;
  const double _t382 = _t25*_t40;
  const double _t392 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t393 = _t116*_t392;
  const double _t395 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t396 = (_t29 * _t29 * _t29);
  const double _t397 = _t361*_t97;
  const double _t406 = _t100*_t361;
  const double _t411 = _t12*_t164;
  const double _t413 = (_t127 * _t127);
  const double _t418 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t420 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t423 = pow(nb, -0.10e2);
  const double _t427 = 0.11e2*_t418;
  const double _t436 = _t327*_t55;
  const double _t442 = _t340*_t55;
  const double _t446 = 0.4e1*_t172;
  const double _t448 = 0.4e1*_t25;
  const double _t452 = (_t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t453 = _t25*_t452;
  const double _t456 = pow(_t3, 0.7e1);
  const double _t458 = _t301*_t70;
  const double _t465 = _t448*params->beta1;
  const double _t468 = 0.36e2*_t172;
  const double _t469 = 0.243e3*_t25;
  const double _t471 = 0.4e1*params->beta1;
  const double _t473 = _t14*params->beta1;
  const double _t475 = 0.18e2*_t25;
  const double _t476 = (0.1e1 / 0.18e2)*_t36;
  const double _t479 = _t113*_t77;
  const double _t488 = _t301*_t473;
  const double _t503 = (0.8e1 / 0.3e1)*_t172;
  const double _t505 = (0.4e1 / 0.3e1)*params->beta1;
  const double _t506 = 0.2e1*pow(_t3, 0.8e1);
  const double _t509 = 0.6e1*_t25;
  const double _t511 = (0.81e2 / 0.2e1)*_t25;
  const double _t512 = _t138*_t30;
  const double _t513 = 0.12e2*_t172;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t8, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -_t5, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t8, _hc2[0], _hc3);
  const double _t15 = _hc0[0] + 0.1e1;
  const double _t16 = (_t15 * _t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t17 = _t14*_t16;
  const double _t18 = _t13*_t17;
  const double _t19 = _t12*_t18;
  const double _t20 = _t10 + _t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t19*_t21;
  const double _t23 = _t22*params->beta1;
  const double _t24 = _t23 + params->beta0;
  const double _t27 = _t24*_t26;
  const double _t28 = (_t24 * _t24);
  const double _t31 = _t28*_t30;
  const double _t32 = 0.9e1*_t31;
  const double _t33 = _t12*_t32 + 0.1e1;
  const double _t34 = pow(_t33, -0.1e1 / 0.2e1);
  const double _t37 = _t34*_t36;
  const double _t38 = _t12*_t37;
  const double _t42 = _hc2[0] + 0.1e1;
  const double _t43 = (_t42 * _t42 * POW_1_3(_t42) * POW_1_3(_t42));
  const double _t44 = _t14*_t43;
  const double _t45 = _t13*_t44;
  const double _t46 = _t41*_t45;
  const double _t47 = _t10 + _t46;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t46*_t48;
  const double _t50 = _t49*params->beta1;
  const double _t51 = _t50 + params->beta0;
  const double _t52 = _t26*_t51;
  const double _t53 = (_t51 * _t51);
  const double _t56 = _t53*_t55;
  const double _t57 = 0.9e1*_t56;
  const double _t58 = _t41*_t57 + 0.1e1;
  const double _t59 = pow(_t58, -0.1e1 / 0.2e1);
  const double _t60 = _t36*_t59;
  const double _t61 = _t41*_t60;
  const double _t62 = my_piecewise3(_t39, 0, _hc3[0]*(_t52*_t61 + 0.1e1)) + my_piecewise3(_t9, 0, _hc1[0]*(_t27*_t38 + 0.1e1));
  const double _t64 = -_hc3[3]*_t63;
  const double _t66 = _hc2[1]*_t65;
  const double _t68 = _hc3[1]*_t67;
  const double _t69 = _t64 + _t66*_t68;
  const double _t71 = _t51*_t70;
  const double _t72 = _t61*_t71 + 0.3e1;
  const double _t73 = _hc3[0]*_t60;
  const double _t80 = (0.1e1 / (_t58));
  const double _t81 = _t57*_t80;
  const double _t82 = (_t42 * POW_1_3(_t42) * POW_1_3(_t42));
  const double _t83 = _t42 + _t66;
  const double _t84 = -_t49*_t83 + _t83;
  const double _t85 = _t82*_t84;
  const double _t87 = _t48*_t86;
  const double _t88 = _t85*_t87*(-_t77 + _t79*_t81);
  const double _t89 = _t76*_t88;
  const double _t90 = my_piecewise3(_t39, 0, (0.1e1 / 0.18e2)*_t69*_t72 - 0.1e1 / 0.18e2*_t73*_t89);
  const double _t91 = _hc1[3]*_t63;
  const double _t92 = _hc0[1]*_t65;
  const double _t93 = _hc1[1]*_t92;
  const double _t94 = _t67*_t93 + _t91;
  const double _t95 = _t24*_t70;
  const double _t96 = _t38*_t95 + 0.3e1;
  const double _t98 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t102 = _t101*_t15;
  const double _t104 = _hc0[1]*_t103;
  const double _t105 = -_t102 + _t15;
  const double _t106 = _t104 + _t105;
  const double _t107 = -_hc0[0] + _t102 + _t106*_t22 + _t92 - 0.1e1;
  const double _t108 = _t21*gaa;
  const double _t109 = _t107*_t108;
  const double _t110 = _t109/(na * POW_1_3(na) * POW_1_3(na));
  const double _t111 = (0.1e1 / (_t33));
  const double _t112 = _t14*_t98;
  const double _t115 = _t24*_t29;
  const double _t121 = _t12*_t24;
  const double _t122 = _t115 + _t120*_t121;
  const double _t123 = _t110*_t112*_t114*_t29 + _t122;
  const double _t124 = 0.9e1*_t11*_t111*_t123*_t25*_t28*_t29*gaa - _t110*_t98*_t99 - _t95;
  const double _t125 = my_piecewise3(_t9, 0, (0.8e1 / 0.9e1)*M_CBRTPI*_hc1[0]*_t124*_t34*_t35*_t97*gaa - 0.1e1 / 0.18e2*_t94*_t96);
  const double _t126 = _t125 + _t90;
  const double _t128 = _hc0[1]*_t127;
  const double _t129 = _t128*_t67;
  const double _t130 = _hc1[1]*_t129 + _t91;
  const double _t131 = -_t128 + _t15;
  const double _t132 = -_t131;
  const double _t133 = _t131 + _t132*_t22;
  const double _t134 = _hc1[0]*_t37;
  const double _t135 = _t116*_t21;
  const double _t136 = _t134*_t135;
  const double _t139 = _t111*_t32;
  const double _t140 = -_t117 + _t138*_t139;
  const double _t141 = _t140*_t76*_t98;
  const double _t142 = my_piecewise3(_t9, 0, -0.1e1 / 0.18e2*_t130*_t96 - 0.1e1 / 0.18e2*_t133*_t136*_t141);
  const double _t143 = _hc2[1]*_t127;
  const double _t144 = _t143*_t68 + _t64;
  const double _t145 = _t73*gbb;
  const double _t147 = -_t71;
  const double _t148 = _t48*gbb;
  const double _t151 = _t150*_t42;
  const double _t152 = _t143 - _t151 + _t42;
  const double _t153 = -_t152*_t49 + _t152;
  const double _t154 = _t153*_t82;
  const double _t155 = _t148*_t154;
  const double _t156 = _t155/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t157 = _t51*_t54;
  const double _t161 = _t41*_t51;
  const double _t162 = _t157 + _t160*_t161;
  const double _t163 = -_t114*_t14*_t156*_t54 + _t162;
  const double _t165 = _t53*_t54;
  const double _t166 = _t165*_t80;
  const double _t167 = _t164*_t166*_t41;
  const double _t168 = _t146*(_t147 + _t156*_t99 + _t163*_t167);
  const double _t169 = 0.16e2*_t168;
  const double _t170 = my_piecewise3(_t39, 0, (0.1e1 / 0.18e2)*_t144*_t72 + (0.1e1 / 0.18e2)*_t145*_t169);
  const double _t171 = _t142 + _t170;
  const double _t174 = _t12*_t21;
  const double _t175 = _t22 - 0.1e1;
  const double _t176 = _t16*_t175;
  const double _t177 = _t174*_t176;
  const double _t178 = -_t175;
  const double _t179 = 0.2e1*_t23*_t29;
  const double _t180 = _t122 + _t178*_t179;
  const double _t182 = _t28*_t29;
  const double _t183 = _t111*_t182;
  const double _t184 = _t11*_t134;
  const double _t185 = my_piecewise3(_t9, 0, -_t184*(_t173*_t177 + 0.3e1*_t180*_t181*_t183 - _t27));
  const double _t186 = _t41*_t48;
  const double _t187 = _t49 - 0.1e1;
  const double _t188 = _t187*_t43;
  const double _t189 = _t186*_t188;
  const double _t190 = -_t187;
  const double _t191 = 0.2e1*_t50*_t54;
  const double _t192 = _t162 + _t190*_t191;
  const double _t194 = _t40*_t73;
  const double _t195 = my_piecewise3(_t39, 0, -_t194*(0.3e1*_t166*_t192*_t193 + _t173*_t189 - _t52));
  const double _t197 = _hc3[3]*_t196;
  const double _t201 = _hc3[1]*_t200;
  const double _t203 = _hc2[2]*_t202;
  const double _t205 = _hc3[1]*_t204;
  const double _t206 = -_hc3[5]*_t63;
  const double _t207 = _t66*_t67;
  const double _t208 = -_hc3[4]*_t63;
  const double _t209 = (_t42 * _t42 * _t42 * POW_1_3(_t42));
  const double _t211 = (_t84 * _t84);
  const double _t214 = (_t51 * _t51 * _t51)/(_t58 * _t58);
  const double _t217 = _t209*_t48;
  const double _t220 = _t219*_t40*_t44;
  const double _t221 = _t40*_t82;
  const double _t223 = _t221*_t222;
  const double _t224 = 0.16e2*_t66;
  const double _t225 = 0.6e1*_hc2[1];
  const double _t226 = 0.3e1*_t223;
  const double _t227 = 0.5e1*((_hc2[1]) * (_hc2[1]));
  const double _t228 = _t202*_t227;
  const double _t229 = _t40*(POW_1_3(_t42) * POW_1_3(_t42));
  const double _t230 = _t222*_t229;
  const double _t233 = _t148*_t77;
  const double _t234 = (_t42 * _t42 * _t42 * _t42 * POW_1_3(_t42));
  const double _t235 = _t234*_t83;
  const double _t236 = _t233*_t235;
  const double _t238 = (0.1e1 / (_t47 * _t47));
  const double _t240 = _t238*_t239;
  const double _t241 = _t237*_t240*pow(_t42, 0.6e1);
  const double _t242 = _t209*_t231;
  const double _t243 = _t233*_t242;
  const double _t244 = _t243*_t83;
  const double _t245 = (_t42 * _t42);
  const double _t246 = 0.5e1*_t245;
  const double _t247 = _t42*_t66;
  const double _t248 = _t225*_t42;
  const double _t249 = 0.3e1*_t42;
  const double _t250 = _t103*_t223*_t225 + _t203*_t226 + _t220 + _t223*_t224 - _t224*_t244 + _t228*_t230 - _t232*_t236 + _t241*(_t83 * _t83) - _t243*(_t103*_t248 + _t203*_t249 + _t228 + _t246 + 0.16e2*_t247);
  const double _t252 = _t251*_t87;
  const double _t253 = _hc1[3]*_t196;
  const double _t254 = _hc0[2]*_hc1[1]*_t204;
  const double _t255 = _hc1[5]*_t63;
  const double _t256 = _t67*_t92;
  const double _t257 = _hc1[4]*_t63;
  const double _t258 = _t37*gaa;
  const double _t262 = _t261*_t98;
  const double _t265 = _t182*gaa;
  const double _t266 = _t111*_t123;
  const double _t269 = (0.1e1 / (_t33 * _t33));
  const double _t270 = (_t24 * _t24 * _t24);
  const double _t271 = _t269*_t270;
  const double _t272 = _t116*_t271*_t30;
  const double _t274 = _t115*_t266;
  const double _t275 = _t273*_t274;
  const double _t276 = _t135*_t75*_t98;
  const double _t277 = _t105 - _t92;
  const double _t278 = (0.1e1 / (_t20 * _t20));
  const double _t280 = _t278*_t279;
  const double _t281 = pow(_t15, 0.6e1)*_t237*_t280;
  const double _t282 = 0.5e1*((_hc0[1]) * (_hc0[1]));
  const double _t283 = _t202*_t282;
  const double _t284 = _t15*_t92;
  const double _t285 = 0.3e1*_hc0[2];
  const double _t286 = _t15*_t285;
  const double _t287 = 0.16e2*_t92;
  const double _t288 = (_t15 * _t15);
  const double _t289 = 0.5e1*_t288;
  const double _t291 = -0.16e2*_t101*_t288 + _t288*_t290/(na * na) + _t289;
  const double _t292 = (_t15 * _t15 * _t15 * POW_1_3(_t15));
  const double _t293 = _t108*_t117;
  const double _t294 = _t292*_t293;
  const double _t295 = _t231*_t294;
  const double _t296 = _t231*_t293;
  const double _t297 = (_t15 * _t15 * _t15 * _t15 * POW_1_3(_t15));
  const double _t298 = 0.16e2*_t297;
  const double _t299 = _t277*_t298;
  const double _t300 = _t108*_t261;
  const double _t303 = _t300*_t302;
  const double _t304 = _t287*_t295;
  const double _t305 = _t11*_t17*_t219;
  const double _t306 = _t17*_t74;
  const double _t309 = _t11*_t98;
  const double _t310 = _t222*_t309;
  const double _t311 = 0.10e2*_t310;
  const double _t312 = _t285*_t310;
  const double _t313 = _t11*(POW_1_3(_t15) * POW_1_3(_t15));
  const double _t314 = _t222*_t313;
  const double _t316 = _t315*_t98;
  const double _t317 = _t18*_t308 + _t202*_t312 + _t283*_t314 + _t305 - _t306*_t307 + _t307*_t316*_t92 - _t311*_t92;
  const double _t319 = _t28/_t118;
  const double _t320 = _t116*_t319;
  const double _t321 = _t119*_t265;
  const double _t323 = _t182/pow(_t118, 0.3e1 / 0.2e1);
  const double _t324 = _t322*_t323;
  const double _t325 = -_t107;
  const double _t326 = _t292*_t30;
  const double _t328 = _t280*_t327;
  const double _t330 = _t108*_t329;
  const double _t331 = _t30*_t325;
  const double _t332 = _t24*_t331;
  const double _t333 = _t135*_t251;
  const double _t335 = _t115*_t334;
  const double _t336 = _t316*_t325;
  const double _t338 = 0.16e2*_t104;
  const double _t339 = _t106*_t298;
  const double _t342 = _t121*_t341;
  const double _t343 = _t21*_t342;
  const double _t344 = _t111*_t121;
  const double _t346 = _t143*_t67;
  const double _t347 = _hc3[2]*_t346 + _t208;
  const double _t349 = _t197 - _t63*(_hc3[4]*_t346 + _t206);
  const double _t350 = _t60*gbb;
  const double _t357 = _t51*_t55;
  const double _t358 = _t356*_t357*_t80*_t84;
  const double _t359 = _t74*_t85;
  const double _t360 = _t214*(_t54 * _t54 * _t54);
  const double _t362 = _t146*_t44;
  const double _t364 = _t14*_t221;
  const double _t366 = _t146*_t82;
  const double _t368 = _t364*_t367;
  const double _t370 = _hc2[2]*_t369;
  const double _t371 = _t227*_t369;
  const double _t372 = _t148*_t302;
  const double _t373 = _t351*_t372;
  const double _t375 = _t152*_t234;
  const double _t376 = _t233*_t375;
  const double _t377 = _t152*_t243;
  const double _t379 = _t143*_t42;
  const double _t381 = -_t14*_t229*_t371 + 0.8e1*_t143*_t244 - _t143*_t368 - _t152*_t241*_t83 + _t209*_t233*_t380*(_t218*_t246 - _t245*_t378 + _t247*_t367 - _t247*_t378 - _t248*_t363 + _t249*_t370 + _t367*_t379 + _t371) - _t220 + _t225*_t363*_t364 - 0.8e1*_t235*_t373 + _t236*_t374 + _t361*_t362 - 0.3e1*_t364*_t370 + _t365*_t366*_t66 - _t368*_t66 + _t374*_t376 + 0.8e1*_t377*_t66;
  const double _t383 = _hc1[2]*_t129 + _t257;
  const double _t384 = _hc0[1]*_t2;
  const double _t385 = _t253 + _t63*(_hc1[4]*_t129 + _t255);
  const double _t386 = -_t11*_t13*_t131*_t14*_t16*_t21*gaa + _t131;
  const double _t387 = -_t386;
  const double _t388 = 0.144e3*_t111;
  const double _t389 = _t74*_t98;
  const double _t390 = _t273*_t387*_t389*gaa;
  const double _t391 = _t24*_t387;
  const double _t394 = _t21*_t393;
  const double _t398 = 0.6e1*_t384*_t6;
  const double _t399 = _t14*_t309;
  const double _t400 = _t367*_t399;
  const double _t401 = _t282*_t369;
  const double _t402 = 0.8e1*_t131;
  const double _t403 = _t296*_t297;
  const double _t404 = 0.8e1*_t277;
  const double _t405 = _t128*_t295;
  const double _t407 = _t128*_t15;
  const double _t408 = _t112*_t128*_t397 - _t128*_t400 + _t131*_t277*_t281 + _t14*_t313*_t401 - _t17*_t397 + _t285*_t369*_t399 - _t294*_t380*(_t15*_t398 + _t218*_t289 - _t284*_t367 + _t286*_t369 - _t288*_t406 - _t367*_t407 + _t401 + _t406*_t407) + _t295*_t402*_t92 + _t297*_t303*_t402 + _t305 + _t398*_t399 - _t400*_t92 - _t402*_t403 - _t403*_t404 + _t404*_t405;
  const double _t409 = _t138*_t21;
  const double _t410 = _t409*params->beta1;
  const double _t412 = _t111*_t115;
  const double _t414 = (_t133 * _t133);
  const double _t415 = _t282*_t413;
  const double _t416 = -_t128*_t311 + (_t132 * _t132)*_t281 + _t132*_t296*_t298 - 0.16e2*_t132*_t405 + _t295*(0.10e2*_hc0[1]*_t127*_t15 - _t286*_t413 - _t289 - _t415) + _t305 + _t312*_t413 + _t314*_t415;
  const double _t417 = _hc2[2]*_t413;
  const double _t419 = _t148*_t351;
  const double _t421 = _t165*gbb;
  const double _t422 = _t163*_t80;
  const double _t424 = _t214*_t55;
  const double _t425 = _t424*_t86;
  const double _t426 = _t154*_t157*_t75;
  const double _t428 = _t227*_t413;
  const double _t429 = 0.16e2*_t143;
  const double _t430 = -_t14*_t143*_t352*_t366 + 0.10e2*_t143*_t223 + (_t152 * _t152)*_t241 + _t220 + _t226*_t417 + _t230*_t428 - _t232*_t376 - _t243*(-0.16e2*_t150*_t245 - _t151*_t429 + _t245*_t290/(nb * nb) + _t246 + _t249*_t417 + 0.10e2*_t379 + _t428) - _t352*_t362 + 0.16e2*_t373*_t375 - _t377*_t429 + _t427*_t45;
  const double _t431 = _t53/_t158;
  const double _t432 = _t431*_t86;
  const double _t433 = _t159*_t421;
  const double _t434 = _t165/pow(_t158, 0.3e1 / 0.2e1);
  const double _t435 = _t213*_t434;
  const double _t437 = _t240*_t436;
  const double _t438 = _t148*_t329;
  const double _t439 = _t154*_t315;
  const double _t440 = _t157*_t353;
  const double _t441 = _t159*_t440;
  const double _t443 = _t161*_t442;
  const double _t444 = _t443*_t48;
  const double _t445 = _t161*_t80;
  const double _t447 = _t177*_t446 + _t180*_t183*_t411 - _t95;
  const double _t449 = _t117*_t98;
  const double _t450 = _t122 - _t175*_t179;
  const double _t451 = (_t15 * _t15 * _t15 * _t15 * _t15 * POW_1_3(_t15));
  const double _t454 = _t451*_t453;
  const double _t455 = _t309*_t315;
  const double _t457 = 0.4e1*pow(_t15, 0.7e1)*_t280*_t456;
  const double _t459 = _t297*_t458;
  const double _t460 = _t293*_t459;
  const double _t461 = _t293*_t302;
  const double _t462 = _t297*_t461;
  const double _t463 = _t11*_t306 - _t451*_t461;
  const double _t464 = _t106*_t457 - _t106*_t460 - _t18*_t97 + _t300*_t454 - _t455*_t92 + _t462*_t92 + _t463;
  const double _t466 = _t175*_t21;
  const double _t467 = _t116*_t466;
  const double _t470 = _t18*_t24*_t341;
  const double _t472 = _t113*_t449;
  const double _t474 = _t115*_t119;
  const double _t477 = _t34*_t476;
  const double _t478 = _t147 + _t167*_t192 + _t189*_t446;
  const double _t480 = _t359*_t80;
  const double _t481 = _t356*_t359;
  const double _t482 = pow(_t42, 0.7e1);
  const double _t483 = _t234*_t372*_t77;
  const double _t484 = (_t42 * _t42 * _t42 * _t42 * _t42 * POW_1_3(_t42));
  const double _t485 = _t484*_t77;
  const double _t486 = -_t14*_t40*_t43*_t74 + _t372*_t485;
  const double _t487 = _hc2[1]*_t14*_t40*_t65*_t74*_t82 - _t236*_t458 + 0.4e1*_t238*_t456*_t482*_t78*_t83*_t86 - _t483*_t66 - _t486;
  const double _t489 = _t476*_t59;
  const double _t490 = _t133*_t389;
  const double _t491 = _t138*_t490;
  const double _t492 = 0.36e2*_t111;
  const double _t493 = _t393*_t490;
  const double _t494 = -_t128*_t455 + _t128*_t462 - _t132*_t457 + _t132*_t460 + _t463;
  const double _t495 = _t162 - _t187*_t191;
  const double _t496 = -_hc2[1]*_t127*_t14*_t40*_t74*_t82 + _t143*_t483 + _t146*_t45 - 0.4e1*_t152*_t238*_t456*_t482*_t78*_t86 - _t25*_t351*_t452*_t48*_t484*gbb + _t376*_t458 + _t486;
  const double _t497 = _t495*_t80;
  const double _t498 = _t239*_t48;
  const double _t499 = _t187*_t45;
  const double _t500 = _t442*_t499*_t51;
  const double _t501 = _t471*_t499;
  const double _t502 = _t157*_t159;
  const double _t504 = _t117*_t466;
  const double _t507 = _t278*(-_t117*_t454 + pow(_t15, 0.8e1)*_t409*_t506);
  const double _t508 = _t117*_t182;
  const double _t510 = _t111*_t450;
  const double _t514 = _t48*_t77;
  const double _t515 = _t48*_t79;
  const double _t516 = _t238*(pow(_t42, 0.8e1)*_t506*_t515 - _t453*_t485);
  const double _t517 = _t165*_t77;

  const double zk = _t62;
  const double dF_dna = _t126*_t3 + _t62;
  const double dF_dnb = _t171*_t3 + _t62;
  const double dF_dgaa = _t185*_t3;
  const double dF_dgab = 0;
  const double dF_dgbb = _t195*_t3;
  const double d2F_dna2 = 0.2e1*_t125 + _t3*(my_piecewise3(_t39, 0, -0.1e1 / 0.108e3*_t14*_t194*_t252*(0.9e1*_t14*_t250*_t40*_t53*_t55*_t80*gbb - _t14*_t250 + 0.432e3*_t209*_t210*_t211*_t48*_t51*_t55*_t78*_t80*_t86*params->beta1 - _t211*_t212*_t213*_t214*_t216*_t217*(_t54 * _t54 * _t54 * _t54)) - 0.32e2 / 0.27e2*_t60*_t69*_t75*_t88 + (0.1e1 / 0.108e3)*_t72*(_t197 - _t201*_t66 + _t203*_t205 + _t207*(_hc3[2]*_t207 + _t208) - _t63*(_hc3[4]*_t207 + _t206))) + my_piecewise3(_t9, 0, -0.8e1 / 0.27e2*_t124*_t258*_t94*_t97 + (0.8e1 / 0.27e2)*_t134*gaa*(-0.288e3*_t107*_t275*_t276 + _t109*_t262*_t76 + (_t123 * _t123)*_t267*_t268*_t272 - _t164*_t344*(_t232*(_t325 * _t325)*_t326*_t328 - _t262*_t315*_t330*_t332 + 0.54e2*_t263*_t321 + 0.16e2*_t267*_t320 + _t308*_t31 - 0.16e2*_t324/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t333*_t335*_t336 + _t343*((_t106 * _t106)*_t281 + _t106*_t304 - _t295*(-_t102*_t338 + _t15*_t338 + _t282*_t337 + 0.6e1*_t284 + _t286*_t337 + _t291) - _t296*_t339 + _t303*_t339 + _t317)) + _t174*_t318*((_t277 * _t277)*_t281 + _t277*_t304 - _t295*(_t102*_t287 + _t202*_t286 + _t283 - 0.10e2*_t284 + _t291) - _t296*_t299 + _t299*_t303 + _t317) + _t24*_t259*_t260 - _t263*_t264*_t265*_t266) + (0.1e1 / 0.108e3)*_t96*(_t200*_t93 + _t202*_t254 + _t253 + _t256*(_hc1[2]*_t256 + _t257) + _t63*(_hc1[4]*_t256 + _t255)))) + 0.2e1*_t90;
  const double d2F_dna_dnb = _t126 + _t171 + _t3*(my_piecewise3(_t39, 0, -0.1e1 / 0.108e3*_t144*_t60*_t89 + (0.1e1 / 0.108e3)*_t169*_t350*_t69 + (0.1e1 / 0.108e3)*_t252*_t73*(-0.288e3*_t153*_t217*_t355*_t358 + 0.288e3*_t159*_t354*_t53*_t54*_t74*_t80*_t82*_t84*_t86 + 0.72e2*_t163*_t353*_t51*_t54*_t74*_t80*_t82*_t84*gbb - 0.1944e4*_t163*_t354*_t359*_t360*_t86 + 0.9e1*_t25*_t381*_t53*_t55*_t77*_t80*gbb - _t351*_t352*_t85 + 0.288e3*_t353*_t53*_t55*_t74*_t80*_t82*_t84*gbb - _t381*_t382) + (0.1e1 / 0.108e3)*_t72*(-_hc2[1]*_hc3[1]*_t2*_t345 + _hc2[2]*_t205*_t348 + _t207*_t347 + _t349)) + my_piecewise3(_t9, 0, -0.1e1 / 0.108e3*_t124*_t130*_t258*_t307 + (0.1e1 / 0.108e3)*_t135*_t141*_t37*_t386*_t94 + (0.1e1 / 0.108e3)*_t136*_t251*(-_t107*_t326*_t355*_t388*_t391*_t394 + _t11*_t25*_t408 + 0.1944e4*_t116*_t123*_t269*_t270*_t387*_t395*_t396*_t74*_t98 + 0.16e2*_t261*_t387*_t74*_t98 - 0.72e2*_t274*_t390 - _t31*_t388*_t390 - _t411*_t412*(_t107*_t29*_t292*_t374*_t387*_t410 + _t11*_t115*_t408 + _t112*_t334*_t352*_t391*gaa + _t115*_t262*_t365*_t387)) + (0.1e1 / 0.108e3)*_t96*(_hc1[1]*_t345*_t384 + _t254*_t348 + _t256*_t383 + _t385)));
  const double d2F_dnb2 = 0.2e1*_t142 + 0.2e1*_t170 + _t3*(my_piecewise3(_t39, 0, (0.8e1 / 0.27e2)*_t144*_t168*_t350 + (0.8e1 / 0.27e2)*_t145*(-_t154*_t419*_t76 + (_t163 * _t163)*_t268*_t423*_t425 - _t164*_t445*(0.16e2*(_t153 * _t153)*_t242*_t437 - _t252*_t439*_t441 - _t351*_t357*_t438*_t439 + 0.54e2*_t420*_t433 + 0.16e2*_t423*_t432 + _t427*_t56 + _t430*_t444 - 0.16e2*_t435/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t186*_t318*_t430 + _t260*_t418*_t51 - _t264*_t420*_t421*_t422 + 0.288e3*_t353*_t422*_t426*_t87) + (0.1e1 / 0.108e3)*_t72*(-_t143*_t201 + _t205*_t417 + _t346*_t347 + _t349)) + my_piecewise3(_t9, 0, (0.32e2 / 0.27e2)*_t130*_t133*_t140*_t276*_t37 - 0.1e1 / 0.108e3*_t14*_t184*_t333*(0.9e1*_t11*_t111*_t14*_t28*_t30*_t416*gaa + 0.432e3*_t111*_t116*_t137*_t21*_t210*_t24*_t292*_t30*_t414*params->beta1 - _t14*_t416 - _t21*_t216*_t271*(_t29 * _t29 * _t29 * _t29)*_t292*_t322*_t392*_t414) + (0.1e1 / 0.108e3)*_t96*(_hc1[1]*_t128*_t200 + _t129*_t383 + _t254*_t413 + _t385)));
  const double d2F_dna_dgaa = _t185 + _t3*my_piecewise3(_t9, 0, _t477*(0.8e1*_hc1[0]*(0.36e2*_t107*_t111*_t116*_t137*_t21*_t24*_t29*_t450*_t74*_t98*params->beta1 - _t109*_t361*_t449*params->beta1 + 0.18e2*_t111*_t123*_t25*_t261*_t28*_t29*gaa + 0.18e2*_t111*_t25*_t261*_t28*_t29*_t450*gaa - _t123*_t272*_t273*_t450*_t469 + 0.8e1*_t13*_t16*_t175*_t21*_t261*gaa*params->beta1 - _t16*_t275*_t467*_t468 + _t174*_t464*_t465 - _t24*_t448*_t97 - _t344*_t475*(_t108*_t332*_t472*_t473 + _t175*_t300*_t470 - _t175*_t328*_t331*_t459 + _t18*_t335*_t467*_t471 + _t21*_t279*_t336*_t471*_t474 - 0.6e1*_t261*_t321 - 0.2e1*_t273*_t320 - _t31*_t97 + 0.2e1*_t324*_t395 + _t343*_t464)) + _t11*_t447*_t94));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t195 + _t3*my_piecewise3(_t39, 0, _t489*(-_hc3[0]*_t438*(0.9e1*_t157*_t192*_t480*_t79 + 0.36e2*_t159*_t166*_t481 + 0.36e2*_t190*_t234*_t358*_t48*_t488 - 0.243e3*_t192*_t360*_t481 + _t25*_t487*_t77*_t81*gbb - _t382*_t487 - _t479*_t85 + 0.36e2*_t480*_t56*_t79) - _t40*_t478*_t69));
  const double d2F_dnb_dgaa = _t185 + _t3*my_piecewise3(_t9, 0, -_t477*(_hc1[0]*_t330*(-_t11*_t25*_t494 + _t117*_t139*_t25*_t494*gaa + 0.36e2*_t119*_t183*_t493 + _t133*_t178*_t24*_t297*_t30*_t394*_t488*_t492 - _t133*_t472 - 0.243e3*_t180*_t271*_t396*_t493 + 0.9e1*_t180*_t412*_t491 + _t31*_t491*_t492) - _t11*_t130*_t447));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t195 + _t3*my_piecewise3(_t39, 0, _t489*(0.8e1*_hc3[0]*(0.8e1*_t13*_t187*_t351*_t43*_t48*gbb*params->beta1 - _t146*_t448*_t51 + 0.8e1*_t153*_t48*_t74*_t77*_t82*gbb*params->beta1 + 0.18e2*_t163*_t25*_t351*_t53*_t54*_t80*gbb - _t163*_t353*_t425*_t469*_t495 - _t186*_t465*_t496 - _t188*_t422*_t440*_t468*_t87 + 0.18e2*_t25*_t351*_t495*_t53*_t54*_t80*gbb - 0.36e2*_t426*_t497*_t498 - _t445*_t475*(-_t146*_t56 - _t153*_t187*_t234*_t437*_t458 + _t155*_t357*_t473*_t479 - 0.6e1*_t351*_t433 - 0.2e1*_t353*_t432 + 0.2e1*_t354*_t435 + _t419*_t500 + _t439*_t471*_t498*_t502 + _t441*_t501*_t87 - _t444*_t496)) - _t144*_t40*_t478));
  const double d2F_dgaa2 = _t3*my_piecewise3(_t9, 0, _t134*(_t115*_t176*_t409*_t510*_t513 - _t16*_t503*_t504 + _t181*_t505*_t507 + _t271*(_t450 * _t450)*_t511*_t512 - _t344*_t509*(_t120*_t508 + _t138*_t319 + (_t175 * _t175)*_t278*_t327*_t454*_t512 - 0.4e1*_t175*_t18*_t410*_t474 - _t323*_t393 + _t342*_t507 - _t470*_t504) - _t508*_t509*_t510));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t39, 0, _t73*(_t157*_t188*_t497*_t513*_t515 - _t188*_t503*_t514 + _t193*_t505*_t516 + _t424*(_t495 * _t495)*_t511*_t79 - _t445*_t509*(_t160*_t517 + (_t187 * _t187)*_t238*_t436*_t453*_t484*_t79 - _t356*_t434 + _t431*_t79 + _t443*_t516 - _t500*_t514 - _t501*_t502*_t515) - _t497*_t509*_t517));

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
