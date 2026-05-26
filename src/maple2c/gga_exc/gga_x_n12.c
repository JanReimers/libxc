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
  n12_ux(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  double _hc2[3];
  n12_vx(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1 - p->zeta_threshold <= 0, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t1)))), _hc2);
  double _hc3[6];
  lda_x_spin(p, POW_1_3(0.6e1)*_t2, _hc1[0], _hc3);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc3[0]*(_hc0[0]*params->CC[0][1] + ((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*(_hc0[0]*params->CC[3][1] + _t3*params->CC[3][2] + _t4*params->CC[3][3] + params->CC[3][0]) + ((_hc2[0]) * (_hc2[0]))*(_hc0[0]*params->CC[2][1] + _t3*params->CC[2][2] + _t4*params->CC[2][3] + params->CC[2][0]) + _hc2[0]*(_hc0[0]*params->CC[1][1] + _t3*params->CC[1][2] + _t4*params->CC[1][3] + params->CC[1][0]) + _t3*params->CC[0][2] + _t4*params->CC[0][3] + params->CC[0][0]));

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

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(0.6e1)*_t6;
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[3];
  n12_ux(p, _t1*_t4, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = POW_1_3(0.12e2)*_t6*my_piecewise3(_t7 - p->zeta_threshold <= 0, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t7))));
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _hc0[0]*params->CC[1][1] + _t11*params->CC[1][2] + _t12*params->CC[1][3] + params->CC[1][0];
  const double _t15 = _hc0[0]*params->CC[2][1] + _t11*params->CC[2][2] + _t12*params->CC[2][3] + params->CC[2][0];
  const double _t17 = _hc0[0]*params->CC[3][1] + _t11*params->CC[3][2] + _t12*params->CC[3][3] + params->CC[3][0];
  const double _t20 = _hc0[1]*_t4/na;
  const double _t21 = 0.8e1*_t20;
  const double _t22 = _hc0[0]*params->CC[0][2];
  const double _t23 = _t11*params->CC[0][3];
  const double _t24 = 0.2e1*_hc0[0];
  const double _t25 = 0.3e1*_t11;
  double _hc2[3];
  n12_vx(p, _t5*_t8, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t5*_t9, _hc1[0], _hc3);
  const double _t14 = ((_hc2[0]) * (_hc2[0]));
  const double _t16 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t18 = _hc0[0]*params->CC[0][1] + _hc2[0]*_t13 + _t11*params->CC[0][2] + _t12*params->CC[0][3] + _t14*_t15 + _t16*_t17 + params->CC[0][0];
  const double _t19 = my_piecewise3(_t10, 0, _hc3[0]*_t18);
  const double _t26 = _hc2[0]*(_t24*params->CC[1][2] + _t25*params->CC[1][3] + params->CC[1][1]);
  const double _t27 = _t14*(_t24*params->CC[2][2] + _t25*params->CC[2][3] + params->CC[2][1]);
  const double _t28 = _t16*(_t24*params->CC[3][2] + _t25*params->CC[3][3] + params->CC[3][1]);
  const double _t29 = _hc2[1]*_t8;

  const double zk = 0.2e1*_t19;
  const double dF_dna = 0.2e1*_t19 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t1*(_hc3[0]*(0.2e1*_hc2[0]*_t15*_t29 + _t13*_t29 + 0.3e1*_t14*_t17*_t29 + 0.16e2*_t20*_t22 + 0.24e2*_t20*_t23 + _t21*_t26 + _t21*_t27 + _t21*_t28 + _t21*params->CC[0][1]) + _hc3[3]*_t18*_t9));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t10, 0, _hc0[1]*_hc3[0]*_t1*_t2*(_t22 + (0.3e1 / 0.2e1)*_t23 + (0.1e1 / 0.2e1)*_t26 + (0.1e1 / 0.2e1)*_t27 + (0.1e1 / 0.2e1)*_t28 + (0.1e1 / 0.2e1)*params->CC[0][1])/_t3);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = POW_1_3(0.12e2)*_t9;
  const double _t12 = POW_1_3(0.6e1)*_t9;
  const double _t13 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t25 = _t2/na;
  const double _t26 = 0.8e1*_t25;
  const double _t60 = 0.2e1*na;
  const double _t61 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t62 = _t5/(M_CBRTPI * M_CBRTPI);
  const double _t63 = 0.2e1*_t5;
  const double _t65 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t66 = _t61*_t65*gaa;
  const double _t67 = 0.64e2*_t66;
  const double _t88 = 0.4e1*gaa;
  const double _t89 = 0.8e1*gaa;
  const double _t106 = 0.4e1*_t2;
  const double _t107 = _t3*_t65;
  const double _t109 = 0.8e1*_t107;
  const double _t120 = (0.1e1 / (gaa));
  double _hc0[3];
  n12_ux(p, _t1*_t4, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t7))));
  const double _t11 = _t10*_t8;
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = _hc0[0]*params->CC[1][1] + _t14*params->CC[1][2] + _t15*params->CC[1][3] + params->CC[1][0];
  const double _t18 = _hc0[0]*params->CC[2][1] + _t14*params->CC[2][2] + _t15*params->CC[2][3] + params->CC[2][0];
  const double _t20 = _hc0[0]*params->CC[3][1] + _t14*params->CC[3][2] + _t15*params->CC[3][3] + params->CC[3][0];
  const double _t27 = _hc0[1]*_t1;
  const double _t28 = _t27*params->CC[0][1];
  const double _t29 = _hc0[0]*params->CC[0][2];
  const double _t30 = _t25*_t27;
  const double _t31 = _t29*_t30;
  const double _t32 = _t14*params->CC[0][3];
  const double _t33 = _t30*_t32;
  const double _t34 = 0.2e1*_hc0[0];
  const double _t35 = _t34*params->CC[1][2];
  const double _t36 = 0.3e1*_t14;
  const double _t37 = _t36*params->CC[1][3];
  const double _t38 = _t35 + _t37 + params->CC[1][1];
  const double _t40 = _t26*_t27;
  const double _t41 = _t34*params->CC[2][2];
  const double _t42 = _t36*params->CC[2][3];
  const double _t43 = _t41 + _t42 + params->CC[2][1];
  const double _t45 = _t34*params->CC[3][2];
  const double _t46 = _t36*params->CC[3][3];
  const double _t47 = _t45 + _t46 + params->CC[3][1];
  const double _t51 = 0.2e1*_t18;
  const double _t57 = _hc0[1]/_t1;
  const double _t64 = _hc0[2]*params->CC[0][1];
  const double _t68 = _hc0[2]*_t29;
  const double _t69 = ((_hc0[1]) * (_hc0[1]));
  const double _t70 = _t69*params->CC[0][2];
  const double _t71 = _hc0[0]*_t69*params->CC[0][3];
  const double _t73 = POW_1_3(0.18e2)*_t62*(_t8 * _t8);
  const double _t77 = _t27*_t3;
  const double _t81 = 0.7e1*_t27;
  const double _t82 = _hc0[0]*params->CC[1][2];
  const double _t83 = 0.14e2*_t27;
  const double _t84 = _t14*params->CC[1][3];
  const double _t85 = 0.21e2*_t27;
  const double _t86 = _hc0[2]*_t4;
  const double _t87 = _t86*params->CC[1][1];
  const double _t90 = _t86*_t89;
  const double _t91 = _t4*_t69;
  const double _t92 = _t89*_t91;
  const double _t93 = _hc0[0]*_t91;
  const double _t94 = 0.24e2*_t93*gaa;
  const double _t95 = 0.12e2*_t86*gaa;
  const double _t96 = _hc0[0]*_t83;
  const double _t97 = _t14*_t85;
  const double _t98 = _t86*params->CC[2][1];
  const double _t99 = _hc0[0]*_t90;
  const double _t100 = _t14*_t95;
  const double _t101 = _t86*params->CC[3][1];
  const double _t103 = 0.2e1*_t29;
  const double _t104 = _t36*params->CC[0][3];
  const double _t105 = _t5*_t57;
  const double _t108 = _t2*_t57;
  const double _t110 = 0.12e2*_t32;
  const double _t111 = 0.2e1*_t91;
  const double _t112 = _t111*params->CC[1][2];
  const double _t113 = 0.6e1*_t93;
  const double _t114 = _t113*params->CC[1][3];
  const double _t115 = _t111*params->CC[2][2];
  const double _t116 = _t113*params->CC[2][3];
  const double _t117 = _t111*params->CC[3][2];
  const double _t118 = _t113*params->CC[3][3];
  const double _t119 = _hc0[1]/pow(gaa, 0.3e1 / 0.2e1);
  const double _t121 = _t120*_t86;
  double _hc2[3];
  n12_vx(p, _t11*_t6, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t12*_t6, _hc1[0], _hc3);
  const double _t17 = ((_hc2[0]) * (_hc2[0]));
  const double _t19 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t21 = _hc0[0]*params->CC[0][1] + _hc2[0]*_t16 + _t14*params->CC[0][2] + _t15*params->CC[0][3] + _t17*_t18 + _t19*_t20 + params->CC[0][0];
  const double _t22 = my_piecewise3(_t13, 0, _hc3[0]*_t21);
  const double _t23 = _hc3[3]*_t12;
  const double _t24 = _t21*_t23;
  const double _t39 = _hc2[0]*_t38;
  const double _t44 = _t17*_t43;
  const double _t48 = _t19*_t47;
  const double _t49 = _hc2[1]*_t11;
  const double _t50 = _t16*_t49;
  const double _t52 = _hc2[0]*_t51;
  const double _t53 = 0.3e1*_t17;
  const double _t54 = _t20*_t49;
  const double _t55 = _t26*_t28 + 0.16e2*_t31 + 0.24e2*_t33 + _t39*_t40 + _t40*_t44 + _t40*_t48 + _t49*_t52 + _t50 + _t53*_t54;
  const double _t56 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t3*(_hc3[0]*_t55 + _t24));
  const double _t58 = _hc3[0]*_t4;
  const double _t59 = my_piecewise3(_t13, 0, _t57*_t58*(_t29 + (0.3e1 / 0.2e1)*_t32 + (0.1e1 / 0.2e1)*_t39 + (0.1e1 / 0.2e1)*_t44 + (0.1e1 / 0.2e1)*_t48 + (0.1e1 / 0.2e1)*params->CC[0][1]));
  const double _t72 = 0.8e1*_hc2[0];
  const double _t74 = _hc2[2]*_t73;
  const double _t75 = M_CBRT3*_hc2[1]*_t8*_t9;
  const double _t76 = _t38*_t75;
  const double _t78 = _t75*_t77;
  const double _t79 = _hc2[0]*_t43;
  const double _t80 = ((_hc2[1]) * (_hc2[1]))*_t73;
  const double _t102 = 0.2e1*_hc3[0];

  const double zk = 0.2e1*_t22;
  const double dF_dna = 0.2e1*_t22 + 0.2e1*_t56*na;
  const double dF_dgaa = _t59*_t60;
  const double d2F_dna2 = 0.4e1*_t56 + 0.2e1*na*my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t61*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[5]*_t21*_t62 + _t102*(0.96e2*_hc0[2]*_t32*_t66 + 0.6e1*_hc2[0]*_t20*_t80 + _t16*_t74 + _t17*_t26*(_t100*params->CC[2][3] + _t81*params->CC[2][1] + _t88*_t98 + _t92*params->CC[2][2] + _t94*params->CC[2][3] + _t96*params->CC[2][2] + _t97*params->CC[2][3] + _t99*params->CC[2][2]) + 0.48e2*_t17*_t47*_t78 + 0.12e2*_t17*_t54 + _t18*_t49*_t72 + _t19*_t26*(_t100*params->CC[3][3] + _t101*_t88 + _t81*params->CC[3][1] + _t92*params->CC[3][2] + _t94*params->CC[3][3] + _t96*params->CC[3][2] + _t97*params->CC[3][3] + _t99*params->CC[3][2]) + _t20*_t53*_t74 + 0.56e2*_t25*_t28 + _t25*_t72*(_t81*params->CC[1][1] + _t82*_t83 + _t82*_t90 + _t84*_t85 + _t84*_t95 + _t87*_t88 + _t92*params->CC[1][2] + _t94*params->CC[1][3]) + 0.112e3*_t31 + 0.168e3*_t33 + 0.4e1*_t50 + _t51*_t80 + _t52*_t74 + 0.32e2*_t64*_t66 + 0.192e3*_t66*_t71 + _t67*_t68 + _t67*_t70 + 0.16e2*_t76*_t77 + 0.32e2*_t78*_t79) + _t23*_t55*_t63 + 0.8e1*_t24));
  const double d2F_dna_dgaa = 0.2e1*_t59 + 0.2e1*na*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t61*(_hc3[3]*_t10*_t105*(_t103 + _t104 + _t39 + _t44 + _t48 + params->CC[0][1]) + _t102*(_hc0[2]*_t107*_t110 + _hc2[0]*_t106*(_t112 + _t114 + _t35*_t57 + _t35*_t86 + _t37*_t57 + _t37*_t86 + _t57*params->CC[1][1] + _t87) + _t105*_t47*_t53*_t75 + _t105*_t76 + _t106*_t17*(_t115 + _t116 + _t41*_t57 + _t41*_t86 + _t42*_t57 + _t42*_t86 + _t57*params->CC[2][1] + _t98) + _t106*_t19*(_t101 + _t117 + _t118 + _t45*_t57 + _t45*_t86 + _t46*_t57 + _t46*_t86 + _t57*params->CC[3][1]) + _t106*_t57*params->CC[0][1] + 0.4e1*_t107*_t64 + 0.24e2*_t107*_t71 + _t108*_t110 + 0.8e1*_t108*_t29 + _t109*_t68 + _t109*_t70 + _t57*_t63*_t75*_t79)));
  const double d2F_dgaa2 = _t60*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t58*(_hc2[0]*(_t112*_t120 + _t114*_t120 - _t119*_t35 - _t119*_t37 - _t119*params->CC[1][1] + _t120*_t87 + _t121*_t35 + _t121*_t37) - _t103*_t119 + _t103*_t121 - _t104*_t119 + _t104*_t121 + _t111*_t120*params->CC[0][2] + _t113*_t120*params->CC[0][3] - _t119*params->CC[0][1] + _t121*params->CC[0][1] + _t17*(_t115*_t120 + _t116*_t120 - _t119*_t41 - _t119*_t42 - _t119*params->CC[2][1] + _t120*_t98 + _t121*_t41 + _t121*_t42) + _t19*(_t101*_t120 + _t117*_t120 + _t118*_t120 - _t119*_t45 - _t119*_t46 - _t119*params->CC[3][1] + _t121*_t45 + _t121*_t46)));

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

  double _hc0[3];
  n12_ux(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t7 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(_t3));
  const double _t9 = POW_1_3(0.12e2)*_t8;
  const double _t10 = POW_1_3(0.6e1)*_t8;
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  double _hc1[3];
  z_thr(p, _t5, _hc1);
  double _hc2[3];
  z_thr(p, _t5, _hc2);
  double _hc3[3];
  n12_vx(p, _t9*my_piecewise3(_hc1[0] + _t6 <= 0, _t7, (0.1e1 / (POW_1_3(_hc2[0] + 0.1e1)))), _hc3);
  double _hc4[6];
  lda_x_spin(p, _t10, _hc2[0], _hc4);
  double _hc5[3];
  n12_ux(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc5);
  double _hc6[3];
  z_thr(p, -_t2*_t4, _hc6);
  double _hc7[3];
  z_thr(p, -_t5, _hc7);
  double _hc8[3];
  n12_vx(p, _t9*my_piecewise3(_hc6[0] + _t6 <= 0, _t7, (0.1e1 / (POW_1_3(_hc7[0] + 0.1e1)))), _hc8);
  double _hc9[6];
  lda_x_spin(p, _t10, _hc7[0], _hc9);
  const double _t13 = ((_hc5[0]) * (_hc5[0]));
  const double _t14 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc9[0]*(_hc5[0]*params->CC[0][1] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*(_hc5[0]*params->CC[3][1] + _t13*params->CC[3][2] + _t14*params->CC[3][3] + params->CC[3][0]) + ((_hc8[0]) * (_hc8[0]))*(_hc5[0]*params->CC[2][1] + _t13*params->CC[2][2] + _t14*params->CC[2][3] + params->CC[2][0]) + _hc8[0]*(_hc5[0]*params->CC[1][1] + _t13*params->CC[1][2] + _t14*params->CC[1][3] + params->CC[1][0]) + _t13*params->CC[0][2] + _t14*params->CC[0][3] + params->CC[0][0])) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc4[0]*(_hc0[0]*params->CC[0][1] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*(_hc0[0]*params->CC[3][1] + _t11*params->CC[3][2] + _t12*params->CC[3][3] + params->CC[3][0]) + ((_hc3[0]) * (_hc3[0]))*(_hc0[0]*params->CC[2][1] + _t11*params->CC[2][2] + _t12*params->CC[2][3] + params->CC[2][0]) + _hc3[0]*(_hc0[0]*params->CC[1][1] + _t11*params->CC[1][2] + _t12*params->CC[1][3] + params->CC[1][0]) + _t11*params->CC[0][2] + _t12*params->CC[0][3] + params->CC[0][0]));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = -nb;
  const double _t4 = _t3 + na;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = 0.1e1 - p->zeta_threshold;
  const double _t10 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t13 = (0.1e1 / (POW_1_3(_t5)));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = POW_1_3(0.6e1)*_t15;
  const double _t19 = _t14*_t18;
  const double _t20 = sqrt(gbb);
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t25 = -p->dens_threshold + na <= 0;
  const double _t34 = -_t3 - p->dens_threshold <= 0;
  const double _t44 = _t18/(_t5 * POW_1_3(_t5));
  const double _t46 = _t6*(_t7 - 0.1e1);
  const double _t53 = _t13*_t16;
  const double _t58 = 0.8e1*params->CC[0][1];
  const double _t61 = 0.24e2*params->CC[0][3];
  const double _t74 = _t6*(_t7 + 0.1e1);
  const double _t86 = (0.1e1 / 0.2e1)*params->CC[0][1];
  const double _t87 = (0.3e1 / 0.2e1)*params->CC[0][3];
  double _hc0[3];
  n12_ux(p, _t1*_t2, _hc0);
  double _hc1[3];
  z_thr(p, _t7, _hc1);
  double _hc2[3];
  z_thr(p, _t7, _hc2);
  const double _t9 = _hc1[0] + _t8 <= 0;
  const double _t11 = _hc2[0] + 0.1e1;
  const double _t12 = my_piecewise3(_t9, _t10, (0.1e1 / (POW_1_3(_t11))));
  const double _t26 = ((_hc0[0]) * (_hc0[0]));
  const double _t27 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t28 = _hc0[0]*params->CC[1][1] + _t26*params->CC[1][2] + _t27*params->CC[1][3] + params->CC[1][0];
  const double _t30 = _hc0[0]*params->CC[2][1] + _t26*params->CC[2][2] + _t27*params->CC[2][3] + params->CC[2][0];
  const double _t32 = _hc0[0]*params->CC[3][1] + _t26*params->CC[3][2] + _t27*params->CC[3][3] + params->CC[3][0];
  const double _t56 = _hc2[1]*_t46;
  const double _t59 = _hc0[1]*_t1/(na * na * POW_1_3(na));
  const double _t60 = _hc0[0]*params->CC[0][2];
  const double _t62 = 0.2e1*_hc0[0];
  const double _t63 = 0.3e1*_t26;
  const double _t65 = 0.8e1*_t59;
  const double _t68 = -_t12*_t6;
  const double _t69 = (0.1e1 / 0.3e1)/(_t11 * POW_1_3(_t11));
  const double _t75 = _hc2[1]*_t74;
  double _hc3[3];
  n12_vx(p, _t12*_t17, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t19, _hc2[0], _hc4);
  double _hc5[3];
  n12_ux(p, _t20*_t21, _hc5);
  double _hc6[3];
  z_thr(p, -_t4*_t6, _hc6);
  double _hc7[3];
  z_thr(p, -_t7, _hc7);
  const double _t22 = _hc6[0] + _t8 <= 0;
  const double _t23 = _hc7[0] + 0.1e1;
  const double _t24 = my_piecewise3(_t22, _t10, (0.1e1 / (POW_1_3(_t23))));
  const double _t29 = ((_hc3[0]) * (_hc3[0]));
  const double _t31 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t33 = _hc0[0]*params->CC[0][1] + _hc3[0]*_t28 + _t26*params->CC[0][2] + _t27*params->CC[0][3] + _t29*_t30 + _t31*_t32 + params->CC[0][0];
  const double _t35 = ((_hc5[0]) * (_hc5[0]));
  const double _t36 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t37 = _hc5[0]*params->CC[1][1] + _t35*params->CC[1][2] + _t36*params->CC[1][3] + params->CC[1][0];
  const double _t39 = _hc5[0]*params->CC[2][1] + _t35*params->CC[2][2] + _t36*params->CC[2][3] + params->CC[2][0];
  const double _t41 = _hc5[0]*params->CC[3][1] + _t35*params->CC[3][2] + _t36*params->CC[3][3] + params->CC[3][0];
  const double _t47 = _hc7[1]*_t46;
  const double _t49 = -_t24*_t6;
  const double _t50 = (0.1e1 / 0.3e1)/(_t23 * POW_1_3(_t23));
  const double _t55 = _hc4[3]*_t44;
  const double _t57 = 0.6e1*_hc4[1];
  const double _t64 = _hc3[0]*(_t62*params->CC[1][2] + _t63*params->CC[1][3] + params->CC[1][1]);
  const double _t66 = _t29*(_t62*params->CC[2][2] + _t63*params->CC[2][3] + params->CC[2][1]);
  const double _t67 = _t31*(_t62*params->CC[3][2] + _t63*params->CC[3][3] + params->CC[3][1]);
  const double _t70 = _hc3[1]*_t53;
  const double _t71 = _t70*(_t68 + 0.3e1*my_piecewise3(_t9, 0, _t56*_t69));
  const double _t72 = 0.2e1*_hc3[0]*_t30;
  const double _t73 = 0.3e1*_t29*_t32;
  const double _t76 = _hc7[1]*_t74;
  const double _t77 = _hc5[1]*_t20/(nb * nb * POW_1_3(nb));
  const double _t78 = _hc5[0]*params->CC[0][2];
  const double _t79 = 0.2e1*_hc5[0];
  const double _t80 = 0.3e1*_t35;
  const double _t82 = 0.8e1*_t77;
  double _hc8[3];
  n12_vx(p, _t17*_t24, _hc8);
  double _hc9[6];
  lda_x_spin(p, _t19, _hc7[0], _hc9);
  const double _t38 = ((_hc8[0]) * (_hc8[0]));
  const double _t40 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t42 = _hc5[0]*params->CC[0][1] + _hc8[0]*_t37 + _t35*params->CC[0][2] + _t36*params->CC[0][3] + _t38*_t39 + _t40*_t41 + params->CC[0][0];
  const double _t43 = my_piecewise3(_t25, 0, _hc4[0]*_t33) + my_piecewise3(_t34, 0, _hc9[0]*_t42);
  const double _t45 = -_hc9[3]*_t44;
  const double _t48 = 0.6e1*_hc9[1];
  const double _t51 = 0.2e1*_hc8[0]*_t39;
  const double _t52 = 0.3e1*_t38*_t41;
  const double _t54 = _hc8[1]*_t53;
  const double _t81 = _hc8[0]*(_t79*params->CC[1][2] + _t80*params->CC[1][3] + params->CC[1][1]);
  const double _t83 = _t38*(_t79*params->CC[2][2] + _t80*params->CC[2][3] + params->CC[2][1]);
  const double _t84 = _t40*(_t79*params->CC[3][2] + _t80*params->CC[3][3] + params->CC[3][1]);
  const double _t85 = _t54*(_t49 + 0.3e1*my_piecewise3(_t22, 0, -_t50*_t76));

  const double zk = _t43;
  const double dF_dna = _t43 + _t5*(my_piecewise3(_t25, 0, -0.1e1 / 0.6e1*_hc4[0]*(_t26*_t59*_t61 - _t28*_t71 + _t58*_t59 + 0.16e2*_t59*_t60 + _t64*_t65 + _t65*_t66 + _t65*_t67 - _t71*_t72 - _t71*_t73) - 0.1e1 / 0.6e1*_t33*(_t55 + _t56*_t57)) + my_piecewise3(_t34, 0, (0.1e1 / 0.6e1)*_hc9[0]*_t54*(_t49 + 0.3e1*my_piecewise3(_t22, 0, -_t47*_t50))*(_t37 + _t51 + _t52) + (0.1e1 / 0.6e1)*_t42*(_t45 + _t47*_t48)));
  const double dF_dnb = _t43 + _t5*(my_piecewise3(_t25, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t70*(_t68 + 0.3e1*my_piecewise3(_t9, 0, _t69*_t75))*(_t28 + _t72 + _t73) - 0.1e1 / 0.6e1*_t33*(_t55 + _t57*_t75)) + my_piecewise3(_t34, 0, -0.1e1 / 0.6e1*_hc9[0]*(_t35*_t61*_t77 - _t37*_t85 - _t51*_t85 - _t52*_t85 + _t58*_t77 + 0.16e2*_t77*_t78 + _t81*_t82 + _t82*_t83 + _t82*_t84) + (0.1e1 / 0.6e1)*_t42*(_t45 + _t48*_t76)));
  const double dF_dgaa = _t5*my_piecewise3(_t25, 0, _hc0[1]*_hc4[0]*_t2*(_t26*_t87 + _t60 + (0.1e1 / 0.2e1)*_t64 + (0.1e1 / 0.2e1)*_t66 + (0.1e1 / 0.2e1)*_t67 + _t86)/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t5*my_piecewise3(_t34, 0, _hc5[1]*_hc9[0]*_t21*(_t35*_t87 + _t78 + (0.1e1 / 0.2e1)*_t81 + (0.1e1 / 0.2e1)*_t83 + (0.1e1 / 0.2e1)*_t84 + _t86)/_t20);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = -nb;
  const double _t4 = _t3 + na;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = 0.1e1 - p->zeta_threshold;
  const double _t10 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = POW_1_3(0.12e2);
  const double _t15 = (0.1e1 / (POW_1_3(_t5)));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = _t13*_t14*_t16;
  const double _t18 = POW_1_3(0.6e1)*_t13;
  const double _t19 = _t16*_t18;
  const double _t20 = sqrt(gbb);
  const double _t21 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t25 = -p->dens_threshold + na <= 0;
  const double _t34 = -_t3 - p->dens_threshold <= 0;
  const double _t44 = _t18/(_t5 * POW_1_3(_t5));
  const double _t46 = _t7 - 0.1e1;
  const double _t47 = _t46*_t6;
  const double _t52 = (0.1e1 / 0.3e1)*_t47;
  const double _t63 = _t13*_t15;
  const double _t71 = 0.8e1*params->CC[0][1];
  const double _t72 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t77 = 0.24e2*params->CC[0][3];
  const double _t112 = _t7 + 0.1e1;
  const double _t113 = _t112*_t6;
  const double _t115 = (0.1e1 / 0.3e1)*_t113;
  const double _t123 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t124 = _t123*_t71;
  const double _t153 = (0.1e1 / 0.2e1)*params->CC[0][1];
  const double _t154 = (0.3e1 / 0.2e1)*params->CC[0][3];
  const double _t161 = 0.8e1*_t18/(_t5 * _t5 * POW_1_3(_t5));
  const double _t163 = 0.72e2*_t46;
  const double _t164 = (0.1e1 / (_t5 * _t5));
  const double _t167 = 0.36e2*(_t46 * _t46);
  const double _t173 = POW_1_3(0.18e2);
  const double _t174 = _t173*_t63;
  const double _t181 = 0.4e1*_t164;
  const double _t183 = 0.6e1*_t6;
  const double _t184 = 0.3e1*_t46;
  const double _t188 = (0.1e1 / 0.9e1)*_t164;
  const double _t201 = 0.32e2*params->CC[0][1];
  const double _t202 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t204 = 0.56e2*params->CC[0][1];
  const double _t205 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t207 = 0.64e2*params->CC[0][2];
  const double _t210 = 0.192e3*params->CC[0][3];
  const double _t211 = 0.96e2*params->CC[0][3];
  const double _t213 = 0.168e3*params->CC[0][3];
  const double _t214 = 0.7e1*params->CC[1][1];
  const double _t215 = 0.14e2*params->CC[1][2];
  const double _t219 = 0.4e1*gaa;
  const double _t220 = 0.8e1*params->CC[1][2];
  const double _t223 = 0.21e2*params->CC[1][3];
  const double _t226 = 0.24e2*params->CC[1][3];
  const double _t228 = 0.12e2*params->CC[1][3];
  const double _t230 = 0.8e1*_t205;
  const double _t242 = 0.1e1/((M_CBRTPI * M_CBRTPI)*(POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t262 = 0.72e2*_t4/(_t5 * _t5 * _t5);
  const double _t263 = 0.36e2*_t112*_t46;
  const double _t289 = 0.36e2*(_t112 * _t112);
  const double _t290 = 0.72e2*_t112;
  const double _t293 = 0.3e1*_t112;
  const double _t296 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t298 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t305 = 0.4e1*gbb;
  const double _t312 = 0.8e1*_t298;
  const double _t332 = 0.16e2*params->CC[0][2];
  const double _t334 = 0.48e2*params->CC[0][3];
  const double _t335 = (0.1e1 / (na));
  const double _t337 = 0.2e1*params->CC[1][2];
  const double _t339 = 0.6e1*params->CC[1][3];
  const double _t342 = 0.8e1*_t335;
  const double _t352 = (0.1e1 / 0.12e2)*_t2;
  const double _t358 = (0.1e1 / 0.12e2)*_t21;
  const double _t362 = (0.1e1 / (nb));
  const double _t367 = 0.8e1*_t362;
  const double _t376 = (0.1e1 / (gaa));
  const double _t379 = (0.1e1 / (gbb));
  double _hc0[3];
  n12_ux(p, _t1*_t2, _hc0);
  double _hc1[3];
  z_thr(p, _t7, _hc1);
  double _hc2[3];
  z_thr(p, _t7, _hc2);
  const double _t9 = _hc1[0] + _t8 <= 0;
  const double _t11 = _hc2[0] + 0.1e1;
  const double _t12 = my_piecewise3(_t9, _t10, (0.1e1 / (POW_1_3(_t11))));
  const double _t26 = ((_hc0[0]) * (_hc0[0]));
  const double _t27 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t28 = _hc0[0]*params->CC[1][1] + _t26*params->CC[1][2] + _t27*params->CC[1][3] + params->CC[1][0];
  const double _t30 = _hc0[0]*params->CC[2][1] + _t26*params->CC[2][2] + _t27*params->CC[2][3] + params->CC[2][0];
  const double _t32 = _hc0[0]*params->CC[3][1] + _t26*params->CC[3][2] + _t27*params->CC[3][3] + params->CC[3][0];
  const double _t68 = 0.6e1*_hc2[1];
  const double _t73 = _hc0[1]*_t1;
  const double _t74 = _t72*_t73;
  const double _t75 = _hc0[0]*params->CC[0][2];
  const double _t76 = 0.16e2*_t75;
  const double _t78 = _t26*_t77;
  const double _t79 = 0.2e1*_hc0[0];
  const double _t80 = _t79*params->CC[1][2];
  const double _t81 = 0.3e1*_t26;
  const double _t82 = _t81*params->CC[1][3];
  const double _t83 = _t80 + _t82 + params->CC[1][1];
  const double _t85 = 0.8e1*_t74;
  const double _t86 = _t79*params->CC[2][2];
  const double _t87 = _t81*params->CC[2][3];
  const double _t88 = _t86 + _t87 + params->CC[2][1];
  const double _t90 = _t79*params->CC[3][2];
  const double _t91 = _t81*params->CC[3][3];
  const double _t92 = _t90 + _t91 + params->CC[3][1];
  const double _t94 = -_t12*_t6;
  const double _t95 = (0.1e1 / (_t11 * POW_1_3(_t11)));
  const double _t96 = _hc2[1]*_t95;
  const double _t97 = my_piecewise3(_t9, 0, _t52*_t96);
  const double _t98 = 0.3e1*_t97;
  const double _t99 = _t94 + _t98;
  const double _t116 = my_piecewise3(_t9, 0, _t115*_t96);
  const double _t117 = 0.3e1*_t116;
  const double _t118 = _t117 + _t94;
  const double _t155 = _hc0[1]/_t1;
  const double _t199 = _t47*_t68;
  const double _t203 = _hc0[2]*_t202;
  const double _t206 = _t205*_t73;
  const double _t208 = ((_hc0[1]) * (_hc0[1]));
  const double _t209 = _t202*_t208;
  const double _t212 = _t26*_t73;
  const double _t216 = _hc0[0]*_t73;
  const double _t217 = _hc0[2]*_t2;
  const double _t218 = _t217*params->CC[1][1];
  const double _t221 = _t217*gaa;
  const double _t222 = _hc0[0]*_t221;
  const double _t224 = _t2*_t208;
  const double _t225 = _t224*gaa;
  const double _t227 = _hc0[0]*_t225;
  const double _t229 = _t221*_t26;
  const double _t231 = 0.7e1*_t73;
  const double _t232 = 0.14e2*_t216;
  const double _t233 = _t217*params->CC[2][1];
  const double _t234 = 0.8e1*_t222;
  const double _t235 = 0.21e2*_t212;
  const double _t236 = 0.8e1*_t225;
  const double _t237 = 0.24e2*_t227;
  const double _t238 = 0.12e2*_t229;
  const double _t239 = _t217*params->CC[3][1];
  const double _t243 = _t242*(_t99 * _t99);
  const double _t247 = _t173*_t243;
  const double _t252 = _t12*_t181;
  const double _t253 = _hc2[2]*_t184;
  const double _t254 = ((_hc2[1]) * (_hc2[1]));
  const double _t255 = (0.1e1 / (_t11));
  const double _t256 = _t188*_t95;
  const double _t257 = -_t183*_t97 + _t252 + 0.9e1*my_piecewise3(_t9, 0, _t256*_t46*(-_t253 + 0.4e1*_t254*_t255*_t46 - _t68));
  const double _t260 = _t113*_t68;
  const double _t268 = _t118*_t99;
  const double _t273 = -_t117*_t6 + _t252 - _t6*_t98 + 0.9e1*my_piecewise3(_t9, 0, _t256*(-_t112*_t253 + 0.4e1*_t112*_t254*_t255*_t46 - _t68*_t7));
  const double _t291 = (_t118 * _t118);
  const double _t294 = -_t116*_t183 + _t252 + 0.9e1*my_piecewise3(_t9, 0, _t112*_t256*(-_hc2[2]*_t293 + 0.4e1*_t112*_t254*_t255 - _t68));
  const double _t328 = 0.2e1*_t75;
  const double _t329 = _t81*params->CC[0][3];
  const double _t331 = _hc0[2]*_t72;
  const double _t333 = _t208*_t72;
  const double _t336 = _t155*_t335;
  const double _t338 = _t224*_t337;
  const double _t340 = _hc0[0]*_t224;
  const double _t341 = _t339*_t340;
  const double _t343 = 0.2e1*_t224;
  const double _t344 = _t343*params->CC[2][2];
  const double _t345 = 0.6e1*_t340;
  const double _t346 = _t345*params->CC[2][3];
  const double _t347 = _t343*params->CC[3][2];
  const double _t348 = _t345*params->CC[3][3];
  const double _t375 = _hc0[1]/pow(gaa, 0.3e1 / 0.2e1);
  const double _t377 = _t217*_t376;
  double _hc3[3];
  n12_vx(p, _t12*_t17, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t19, _hc2[0], _hc4);
  double _hc5[3];
  n12_ux(p, _t20*_t21, _hc5);
  double _hc6[3];
  z_thr(p, -_t4*_t6, _hc6);
  double _hc7[3];
  z_thr(p, -_t7, _hc7);
  const double _t22 = _hc6[0] + _t8 <= 0;
  const double _t23 = _hc7[0] + 0.1e1;
  const double _t24 = my_piecewise3(_t22, _t10, (0.1e1 / (POW_1_3(_t23))));
  const double _t29 = ((_hc3[0]) * (_hc3[0]));
  const double _t31 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t33 = _hc0[0]*params->CC[0][1] + _hc3[0]*_t28 + _t26*params->CC[0][2] + _t27*params->CC[0][3] + _t29*_t30 + _t31*_t32 + params->CC[0][0];
  const double _t35 = ((_hc5[0]) * (_hc5[0]));
  const double _t36 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t37 = _hc5[0]*params->CC[1][1] + _t35*params->CC[1][2] + _t36*params->CC[1][3] + params->CC[1][0];
  const double _t39 = _hc5[0]*params->CC[2][1] + _t35*params->CC[2][2] + _t36*params->CC[2][3] + params->CC[2][0];
  const double _t41 = _hc5[0]*params->CC[3][1] + _t35*params->CC[3][2] + _t36*params->CC[3][3] + params->CC[3][0];
  const double _t48 = 0.6e1*_hc7[1];
  const double _t51 = -_t24*_t6;
  const double _t53 = (0.1e1 / (_t23 * POW_1_3(_t23)));
  const double _t54 = _hc7[1]*_t53;
  const double _t55 = my_piecewise3(_t22, 0, -_t52*_t54);
  const double _t56 = 0.3e1*_t55;
  const double _t57 = _t51 + _t56;
  const double _t67 = _hc4[3]*_t44;
  const double _t69 = _hc4[1]*_t68;
  const double _t70 = _t47*_t69 + _t67;
  const double _t84 = _hc3[0]*_t83;
  const double _t89 = _t29*_t88;
  const double _t93 = _t31*_t92;
  const double _t100 = _hc3[1]*_t14;
  const double _t101 = _t100*_t28;
  const double _t102 = _t101*_t63;
  const double _t103 = 0.2e1*_hc3[0];
  const double _t104 = _t103*_t30;
  const double _t105 = _t100*_t63;
  const double _t106 = _t105*_t99;
  const double _t107 = 0.3e1*_t29;
  const double _t108 = _t107*_t32;
  const double _t109 = -_t102*_t99 - _t104*_t106 - _t106*_t108 + _t71*_t74 + _t74*_t76 + _t74*_t78 + _t84*_t85 + _t85*_t89 + _t85*_t93;
  const double _t110 = my_piecewise3(_t25, 0, -0.1e1 / 0.6e1*_hc4[0]*_t109 - 0.1e1 / 0.6e1*_t33*_t70);
  const double _t114 = _t113*_t69 + _t67;
  const double _t119 = _t105*_t118*(_t104 + _t108 + _t28);
  const double _t120 = my_piecewise3(_t25, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t119 - 0.1e1 / 0.6e1*_t114*_t33);
  const double _t122 = _hc5[1]*_t20;
  const double _t125 = _hc5[0]*params->CC[0][2];
  const double _t126 = 0.16e2*_t125;
  const double _t127 = _t122*_t123;
  const double _t128 = _t122*_t35;
  const double _t129 = 0.2e1*_hc5[0];
  const double _t130 = _t129*params->CC[1][2];
  const double _t131 = 0.3e1*_t35;
  const double _t132 = _t131*params->CC[1][3];
  const double _t133 = _t130 + _t132 + params->CC[1][1];
  const double _t135 = 0.8e1*_t127;
  const double _t136 = _t129*params->CC[2][2];
  const double _t137 = _t131*params->CC[2][3];
  const double _t138 = _t136 + _t137 + params->CC[2][1];
  const double _t140 = _t129*params->CC[3][2];
  const double _t141 = _t131*params->CC[3][3];
  const double _t142 = _t140 + _t141 + params->CC[3][1];
  const double _t144 = my_piecewise3(_t22, 0, -_t115*_t54);
  const double _t145 = 0.3e1*_t144;
  const double _t146 = _t145 + _t51;
  const double _t156 = _hc4[0]*_t2;
  const double _t157 = my_piecewise3(_t25, 0, _t155*_t156*(_t153 + _t154*_t26 + _t75 + (0.1e1 / 0.2e1)*_t84 + (0.1e1 / 0.2e1)*_t89 + (0.1e1 / 0.2e1)*_t93));
  const double _t158 = _hc5[1]/_t20;
  const double _t170 = _t47*_t48;
  const double _t175 = _t174*(_t57 * _t57);
  const double _t179 = 0.2e1*_t39;
  const double _t182 = _t181*_t24;
  const double _t185 = _hc7[2]*_t184;
  const double _t186 = ((_hc7[1]) * (_hc7[1]))/_t23;
  const double _t187 = 0.4e1*_t186*_t46;
  const double _t189 = _t188*_t53;
  const double _t190 = _t182 - _t183*_t55 + 0.9e1*my_piecewise3(_t22, 0, _t189*_t46*(-_t185 + _t187 + _t48));
  const double _t194 = _hc4[3]*_t161;
  const double _t195 = _hc4[1]*_t164;
  const double _t196 = _hc2[1]*_t195;
  const double _t197 = _hc2[2]*_t195;
  const double _t198 = _hc4[5]*_t44;
  const double _t200 = _hc4[4]*_t44;
  const double _t240 = _hc3[2]*_t173;
  const double _t241 = _t240*_t28;
  const double _t244 = _t240*_t243;
  const double _t245 = ((_hc3[1]) * (_hc3[1]));
  const double _t246 = 0.2e1*_t245*_t30;
  const double _t248 = 0.6e1*_hc3[0]*_t245*_t32;
  const double _t249 = _hc3[0]*_t88;
  const double _t250 = _t106*_t74;
  const double _t251 = _t29*_t92;
  const double _t258 = _t105*_t257;
  const double _t259 = 0.2e1*_hc4[0];
  const double _t261 = _hc4[2]*_t260 + _t200;
  const double _t264 = _t194 + _t44*(_hc4[4]*_t260 + _t198);
  const double _t265 = _t100*_t118;
  const double _t266 = _t265*_t74;
  const double _t267 = _t241*_t63;
  const double _t269 = _t240*_t63;
  const double _t270 = _t268*_t269;
  const double _t271 = _t174*_t246;
  const double _t272 = _t174*_t248;
  const double _t274 = _t100*_t273;
  const double _t275 = _t259*_t63;
  const double _t276 = _t113*_t48;
  const double _t283 = _t146*_t174*_t57;
  const double _t287 = -_t145*_t6 + _t182 - _t56*_t6 + 0.9e1*my_piecewise3(_t22, 0, _t189*(-_t112*_t185 + _t112*_t187 + _t48*_t7));
  const double _t292 = _t269*_t291;
  const double _t295 = _t100*_t294;
  const double _t297 = _hc5[2]*_t296;
  const double _t299 = _t122*_t298;
  const double _t300 = ((_hc5[1]) * (_hc5[1]));
  const double _t301 = _t296*_t300;
  const double _t302 = _hc5[0]*_t122;
  const double _t303 = _hc5[2]*_t21;
  const double _t304 = _t303*params->CC[1][1];
  const double _t306 = _t303*gbb;
  const double _t307 = _hc5[0]*_t306;
  const double _t308 = _t21*_t300;
  const double _t309 = _t308*gbb;
  const double _t310 = _hc5[0]*_t309;
  const double _t311 = _t306*_t35;
  const double _t313 = 0.7e1*_t122;
  const double _t314 = 0.14e2*_t302;
  const double _t315 = _t303*params->CC[2][1];
  const double _t316 = 0.8e1*_t307;
  const double _t317 = 0.21e2*_t128;
  const double _t318 = 0.8e1*_t309;
  const double _t319 = 0.24e2*_t310;
  const double _t320 = 0.12e2*_t311;
  const double _t321 = _t303*params->CC[3][1];
  const double _t322 = (_t146 * _t146)*_t173*_t242;
  const double _t326 = -_t144*_t183 + _t182 + 0.9e1*my_piecewise3(_t22, 0, _t112*_t189*(-_hc7[2]*_t293 + 0.4e1*_t112*_t186 + _t48));
  const double _t330 = _t328 + _t329 + _t84 + _t89 + _t93 + params->CC[0][1];
  const double _t349 = _t105*_t155*(_t94 + 0.3e1*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)*_t46*_t6*_t96));
  const double _t350 = _t103*_t88;
  const double _t351 = _t107*_t92;
  const double _t353 = 0.2e1*_t125;
  const double _t354 = _t131*params->CC[0][3];
  const double _t359 = _hc5[2]*_t123;
  const double _t360 = _t123*_t300;
  const double _t361 = _t35*_t77;
  const double _t363 = _t158*_t362;
  const double _t364 = _t308*_t337;
  const double _t365 = _hc5[0]*_t308;
  const double _t366 = _t339*_t365;
  const double _t368 = 0.2e1*_t308;
  const double _t369 = _t368*params->CC[2][2];
  const double _t370 = 0.6e1*_t365;
  const double _t371 = _t370*params->CC[2][3];
  const double _t372 = _t368*params->CC[3][2];
  const double _t373 = _t370*params->CC[3][3];
  const double _t378 = _hc5[1]/pow(gbb, 0.3e1 / 0.2e1);
  const double _t380 = _t303*_t379;
  double _hc8[3];
  n12_vx(p, _t17*_t24, _hc8);
  double _hc9[6];
  lda_x_spin(p, _t19, _hc7[0], _hc9);
  const double _t38 = ((_hc8[0]) * (_hc8[0]));
  const double _t40 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t42 = _hc5[0]*params->CC[0][1] + _hc8[0]*_t37 + _t35*params->CC[0][2] + _t36*params->CC[0][3] + _t38*_t39 + _t40*_t41 + params->CC[0][0];
  const double _t43 = my_piecewise3(_t25, 0, _hc4[0]*_t33) + my_piecewise3(_t34, 0, _hc9[0]*_t42);
  const double _t45 = -_hc9[3]*_t44;
  const double _t49 = _hc9[1]*_t48;
  const double _t50 = _t45 + _t47*_t49;
  const double _t58 = 0.2e1*_hc8[0];
  const double _t59 = _t39*_t58;
  const double _t60 = 0.3e1*_t38;
  const double _t61 = _t41*_t60;
  const double _t62 = _hc8[1]*_t14;
  const double _t64 = _t62*_t63;
  const double _t65 = _t57*_t64*(_t37 + _t59 + _t61);
  const double _t66 = my_piecewise3(_t34, 0, (0.1e1 / 0.6e1)*_hc9[0]*_t65 + (0.1e1 / 0.6e1)*_t42*_t50);
  const double _t111 = _t110 + _t66;
  const double _t121 = _t113*_t49 + _t45;
  const double _t134 = _hc8[0]*_t133;
  const double _t139 = _t138*_t38;
  const double _t143 = _t142*_t40;
  const double _t147 = _t37*_t62;
  const double _t148 = _t147*_t63;
  const double _t149 = _t146*_t64;
  const double _t150 = _t122*_t124 + _t123*_t128*_t77 + _t126*_t127 + _t134*_t135 + _t135*_t139 + _t135*_t143 - _t146*_t148 - _t149*_t59 - _t149*_t61;
  const double _t151 = my_piecewise3(_t34, 0, -0.1e1 / 0.6e1*_hc9[0]*_t150 + (0.1e1 / 0.6e1)*_t121*_t42);
  const double _t152 = _t120 + _t151;
  const double _t159 = _hc9[0]*_t21;
  const double _t160 = my_piecewise3(_t34, 0, _t158*_t159*(_t125 + (0.1e1 / 0.2e1)*_t134 + (0.1e1 / 0.2e1)*_t139 + (0.1e1 / 0.2e1)*_t143 + _t153 + _t154*_t35));
  const double _t162 = _hc9[3]*_t161;
  const double _t165 = _hc9[1]*_t164;
  const double _t166 = _hc7[1]*_t165;
  const double _t168 = _hc7[2]*_t165;
  const double _t169 = -_hc9[5]*_t44;
  const double _t171 = -_hc9[4]*_t44;
  const double _t172 = _hc8[2]*_t37;
  const double _t176 = _hc8[2]*_t175;
  const double _t177 = ((_hc8[1]) * (_hc8[1]));
  const double _t178 = _t175*_t177;
  const double _t180 = 0.6e1*_hc8[0]*_t41;
  const double _t191 = _t190*_t62;
  const double _t192 = 0.2e1*_hc9[0];
  const double _t193 = _t192*_t63;
  const double _t277 = _hc9[2]*_t276 + _t171;
  const double _t278 = _t162 - _t44*(_hc9[4]*_t276 + _t169);
  const double _t279 = _t57*_t62;
  const double _t280 = _t127*_t279;
  const double _t281 = _hc8[0]*_t138;
  const double _t282 = _t142*_t38;
  const double _t284 = _hc8[2]*_t283;
  const double _t285 = _t177*_t179;
  const double _t286 = _t177*_t180;
  const double _t288 = _t287*_t62;
  const double _t323 = _hc8[2]*_t322;
  const double _t324 = _t133*_t149;
  const double _t325 = _t127*_t149;
  const double _t327 = _t326*_t64;
  const double _t355 = _t134 + _t139 + _t143 + _t353 + _t354 + params->CC[0][1];
  const double _t356 = _t138*_t58;
  const double _t357 = _t142*_t60;
  const double _t374 = _t149*_t158;

  const double zk = _t43;
  const double dF_dna = _t111*_t5 + _t43;
  const double dF_dnb = _t152*_t5 + _t43;
  const double dF_dgaa = _t157*_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = _t160*_t5;
  const double d2F_dna2 = 0.2e1*_t110 + _t5*(my_piecewise3(_t25, 0, (0.1e1 / 0.18e2)*_t109*_t70 + (0.1e1 / 0.36e2)*_t259*(_hc0[0]*_t209*_t210 + _hc3[0]*_t230*(_t212*_t223 + _t214*_t73 + _t215*_t216 + _t218*_t219 + _t220*_t222 + _t220*_t225 + _t226*_t227 + _t228*_t229) + _t102*_t257 + _t104*_t244 + _t104*_t258 - _t106*_t83*_t85 + _t108*_t244 + _t108*_t258 + _t201*_t203 + _t203*_t211*_t26 + 0.64e2*_t203*_t75 + _t204*_t206 + _t205*_t212*_t213 + 0.112e3*_t206*_t75 + _t207*_t209 + _t230*_t29*(_t219*_t233 + _t231*params->CC[2][1] + _t232*params->CC[2][2] + _t234*params->CC[2][2] + _t235*params->CC[2][3] + _t236*params->CC[2][2] + _t237*params->CC[2][3] + _t238*params->CC[2][3]) + _t230*_t31*(_t219*_t239 + _t231*params->CC[3][1] + _t232*params->CC[3][2] + _t234*params->CC[3][2] + _t235*params->CC[3][3] + _t236*params->CC[3][2] + _t237*params->CC[3][3] + _t238*params->CC[3][3]) + _t241*_t243 + _t246*_t247 + _t247*_t248 - 0.16e2*_t249*_t250 - 0.24e2*_t250*_t251) + (0.1e1 / 0.36e2)*_t33*(_t163*_t196 + _t167*_t197 + _t194 + _t199*(_hc4[2]*_t199 + _t200) + _t44*(_hc4[4]*_t199 + _t198))) + my_piecewise3(_t34, 0, (0.1e1 / 0.36e2)*_t193*(_t147*_t190 + _t172*_t175 + _t176*_t59 + _t176*_t61 + _t178*_t179 + _t178*_t180 + _t191*_t59 + _t191*_t61) + (0.1e1 / 0.36e2)*_t42*(_t162 - _t163*_t166 + _t167*_t168 + _t170*(_hc9[2]*_t170 + _t171) - _t44*(_hc9[4]*_t170 + _t169)) + (0.1e1 / 0.18e2)*_t50*_t65)) + 0.2e1*_t66;
  const double d2F_dna_dnb = _t111 + _t152 + _t5*(my_piecewise3(_t25, 0, (0.1e1 / 0.36e2)*_t109*_t114 - 0.1e1 / 0.36e2*_t119*_t70 + (0.1e1 / 0.36e2)*_t275*(_t101*_t273 + _t104*_t270 + _t104*_t274 + _t108*_t270 + _t108*_t274 - _t249*_t265*_t85 - 0.12e2*_t251*_t266 - 0.4e1*_t266*_t83 + _t267*_t268 + _t268*_t271 + _t268*_t272) + (0.1e1 / 0.36e2)*_t33*(_hc2[1]*_hc4[1]*_t262 + _t197*_t263 + _t199*_t261 + _t264)) + my_piecewise3(_t34, 0, (0.1e1 / 0.36e2)*_t121*_t65 - 0.1e1 / 0.36e2*_t150*_t50 + (0.1e1 / 0.36e2)*_t193*(-0.4e1*_t133*_t280 - _t135*_t279*_t281 + _t147*_t287 + _t172*_t283 - 0.12e2*_t280*_t282 + _t283*_t285 + _t283*_t286 + _t284*_t59 + _t284*_t61 + _t288*_t59 + _t288*_t61) + (0.1e1 / 0.36e2)*_t42*(-_hc7[1]*_hc9[1]*_t262 + _t168*_t263 + _t170*_t277 + _t278)));
  const double d2F_dnb2 = 0.2e1*_t120 + 0.2e1*_t151 + _t5*(my_piecewise3(_t25, 0, -0.1e1 / 0.18e2*_t114*_t119 + (0.1e1 / 0.36e2)*_t275*(_t101*_t294 + _t104*_t292 + _t104*_t295 + _t108*_t292 + _t108*_t295 + _t267*_t291 + _t271*_t291 + _t272*_t291) + (0.1e1 / 0.36e2)*_t33*(_t196*_t290 + _t197*_t289 + _t260*_t261 + _t264)) + my_piecewise3(_t34, 0, -0.1e1 / 0.18e2*_t121*_t150 + (0.1e1 / 0.36e2)*_t192*(_hc5[0]*_t210*_t301 + _hc8[0]*_t312*(_t122*_t214 + _t128*_t223 + _t215*_t302 + _t220*_t307 + _t220*_t309 + _t226*_t310 + _t228*_t311 + _t304*_t305) + 0.64e2*_t125*_t297 + 0.112e3*_t125*_t299 + _t128*_t213*_t298 - _t135*_t324 + _t148*_t326 + _t172*_t322 + _t201*_t297 + _t204*_t299 + _t207*_t301 + _t211*_t297*_t35 - 0.16e2*_t281*_t325 - 0.24e2*_t282*_t325 + _t285*_t322 + _t286*_t322 + _t312*_t38*(_t305*_t315 + _t313*params->CC[2][1] + _t314*params->CC[2][2] + _t316*params->CC[2][2] + _t317*params->CC[2][3] + _t318*params->CC[2][2] + _t319*params->CC[2][3] + _t320*params->CC[2][3]) + _t312*_t40*(_t305*_t321 + _t313*params->CC[3][1] + _t314*params->CC[3][2] + _t316*params->CC[3][2] + _t317*params->CC[3][3] + _t318*params->CC[3][2] + _t319*params->CC[3][3] + _t320*params->CC[3][3]) + _t323*_t59 + _t323*_t61 + _t327*_t59 + _t327*_t61) + (0.1e1 / 0.36e2)*_t42*(-_t166*_t290 + _t168*_t289 + _t276*_t277 + _t278)));
  const double d2F_dna_dgaa = _t157 + _t5*my_piecewise3(_t25, 0, -_t352*(_hc4[0]*(_hc0[0]*_t333*_t334 + _hc3[0]*_t342*(_t155*_t80 + _t155*_t82 + _t155*params->CC[1][1] + _t217*_t80 + _t217*_t82 + _t218 + _t338 + _t341) + _t29*_t342*(_t155*_t86 + _t155*_t87 + _t155*params->CC[2][1] + _t217*_t86 + _t217*_t87 + _t233 + _t344 + _t346) + _t31*_t342*(_t155*_t90 + _t155*_t91 + _t155*params->CC[3][1] + _t217*_t90 + _t217*_t91 + _t239 + _t347 + _t348) + _t331*_t71 + _t331*_t76 + _t331*_t78 + _t332*_t333 + _t336*_t71 + _t336*_t76 + _t336*_t78 - _t349*_t350 - _t349*_t351 - _t349*_t83) + _t155*_t330*_t70));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t160 + _t5*my_piecewise3(_t34, 0, _t158*_t358*(_hc9[0]*_t57*_t64*(_t133 + _t356 + _t357) + _t355*_t50));
  const double d2F_dnb_dgaa = _t157 + _t5*my_piecewise3(_t25, 0, _t155*_t352*(_hc4[0]*_t105*_t118*(_t350 + _t351 + _t83) - _t114*_t330));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t160 + _t5*my_piecewise3(_t34, 0, _t358*(-_hc9[0]*(_hc5[0]*_t334*_t360 + _hc5[2]*_t124 + _hc8[0]*_t367*(_t130*_t158 + _t130*_t303 + _t132*_t158 + _t132*_t303 + _t158*params->CC[1][1] + _t304 + _t364 + _t366) + _t126*_t359 + _t126*_t363 - _t158*_t324 + _t332*_t360 - _t356*_t374 - _t357*_t374 + _t359*_t361 + _t361*_t363 + _t363*_t71 + _t367*_t38*(_t136*_t158 + _t136*_t303 + _t137*_t158 + _t137*_t303 + _t158*params->CC[2][1] + _t315 + _t369 + _t371) + _t367*_t40*(_t140*_t158 + _t140*_t303 + _t141*_t158 + _t141*_t303 + _t158*params->CC[3][1] + _t321 + _t372 + _t373)) + _t121*_t158*_t355));
  const double d2F_dgaa2 = _t5*my_piecewise3(_t25, 0, (0.1e1 / 0.4e1)*_t156*(_hc3[0]*(_t218*_t376 + _t338*_t376 + _t341*_t376 - _t375*_t80 - _t375*_t82 - _t375*params->CC[1][1] + _t377*_t80 + _t377*_t82) + _t29*(_t233*_t376 + _t344*_t376 + _t346*_t376 - _t375*_t86 - _t375*_t87 - _t375*params->CC[2][1] + _t377*_t86 + _t377*_t87) + _t31*(_t239*_t376 + _t347*_t376 + _t348*_t376 - _t375*_t90 - _t375*_t91 - _t375*params->CC[3][1] + _t377*_t90 + _t377*_t91) - _t328*_t375 + _t328*_t377 - _t329*_t375 + _t329*_t377 + _t343*_t376*params->CC[0][2] + _t345*_t376*params->CC[0][3] - _t375*params->CC[0][1] + _t377*params->CC[0][1]));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t5*my_piecewise3(_t34, 0, (0.1e1 / 0.4e1)*_t159*(_hc8[0]*(-_t130*_t378 + _t130*_t380 - _t132*_t378 + _t132*_t380 + _t304*_t379 + _t364*_t379 + _t366*_t379 - _t378*params->CC[1][1]) - _t353*_t378 + _t353*_t380 - _t354*_t378 + _t354*_t380 + _t368*_t379*params->CC[0][2] + _t370*_t379*params->CC[0][3] - _t378*params->CC[0][1] + _t38*(-_t136*_t378 + _t136*_t380 - _t137*_t378 + _t137*_t380 + _t315*_t379 + _t369*_t379 + _t371*_t379 - _t378*params->CC[2][1]) + _t380*params->CC[0][1] + _t40*(-_t140*_t378 + _t140*_t380 - _t141*_t378 + _t141*_t380 + _t321*_t379 + _t372*_t379 + _t373*_t379 - _t378*params->CC[3][1])));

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
