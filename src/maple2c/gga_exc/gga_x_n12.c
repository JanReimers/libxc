/*
  Generated from python/gga_exc/gga_x_n12.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_n12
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

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*(0.1e1 - _t4);
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t5*mgamma*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t5;
  out[2] = df_dmgamma;
#endif
}

static inline void n12_rss(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = _t1*my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t2))));

  const double f = _t4*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*rs*my_piecewise3(_t3, 0, -(0.1e1 / 0.3e1)/(_t2 * POW_1_3(_t2)));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4;
  out[2] = df_drs;
#endif
}

static inline void n12_vx(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.13333333333333333*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t2 = _t1*rs + 0.1e1;

  const double f = (0.1e1 / (_t2));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1/(_t2 * _t2);
  out[1] = df_drs;
#endif
}

static inline void n12_ux(const xc_func_type *p, double x, double *out) {

  double _hc0[3];
  b97_u(p, 0.0040000000000000001, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
}

static inline void n12_FN12(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_n12_params *params = (gga_x_n12_params *)(p->params);

  double _hc0[2];
  n12_ux(p, x, _hc0);
  double _hc1[3];
  n12_rss(p, rs, z, _hc1);
  double _hc2[2];
  n12_vx(p, _hc1[0], _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc0[0]*params->CC[1][1] + _t1*params->CC[1][2] + _t2*params->CC[1][3] + params->CC[1][0];
  const double _t4 = ((_hc2[0]) * (_hc2[0]));
  const double _t5 = _hc0[0]*params->CC[2][1] + _t1*params->CC[2][2] + _t2*params->CC[2][3] + params->CC[2][0];
  const double _t6 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t7 = _hc0[0]*params->CC[3][1] + _t1*params->CC[3][2] + _t2*params->CC[3][3] + params->CC[3][0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc2[1]*(0.2e1*_hc2[0]*_t5 + _t3 + 0.3e1*_t4*_t7);
#endif

  const double f = _hc0[0]*params->CC[0][1] + _hc2[0]*_t3 + _t1*params->CC[0][2] + _t2*params->CC[0][3] + _t4*_t5 + _t6*_t7 + params->CC[0][0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*(_hc2[0]*(_t8*params->CC[1][2] + _t9*params->CC[1][3] + params->CC[1][1]) + _t4*(_t8*params->CC[2][2] + _t9*params->CC[2][3] + params->CC[2][1]) + _t6*(_t8*params->CC[3][2] + _t9*params->CC[3][3] + params->CC[3][1]) + _t8*params->CC[0][2] + _t9*params->CC[0][3] + params->CC[0][1]);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t10;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[2]*_t10;
  out[3] = df_drs;
#endif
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

  double _hc0[2];
  n12_ux(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  double _hc2[2];
  n12_vx(p, POW_1_3(0.12e2)*_t2*my_piecewise3(_t1 - p->zeta_threshold <= 0, (0.1e1 / (POW_1_3(p->zeta_threshold))), (0.1e1 / (POW_1_3(_t1)))), _hc2);
  double _hc3[3];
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
  double _hc0[2];
  n12_ux(p, _t1*_t4, _hc0);
  double _hc1[2];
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
  double _hc2[2];
  n12_vx(p, _t5*_t8, _hc2);
  double _hc3[3];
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
  const double dF_dna = 0.2e1*_t19 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t1*(_hc3[0]*(0.2e1*_hc2[0]*_t15*_t29 + _t13*_t29 + 0.3e1*_t14*_t17*_t29 + 0.16e2*_t20*_t22 + 0.24e2*_t20*_t23 + _t21*_t26 + _t21*_t27 + _t21*_t28 + _t21*params->CC[0][1]) + _hc3[2]*_t18*_t9));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t10, 0, _hc0[1]*_hc3[0]*_t1*_t2*(_t22 + (0.3e1 / 0.2e1)*_t23 + (0.1e1 / 0.2e1)*_t26 + (0.1e1 / 0.2e1)*_t27 + (0.1e1 / 0.2e1)*_t28 + (0.1e1 / 0.2e1)*params->CC[0][1])/_t3);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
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
  const double gbb = sigma[2];

  double _hc0[2];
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
  double _hc1[2];
  z_thr(p, _t5, _hc1);
  double _hc2[2];
  z_thr(p, _t5, _hc2);
  double _hc3[2];
  n12_vx(p, _t9*my_piecewise3(_hc1[0] + _t6 <= 0, _t7, (0.1e1 / (POW_1_3(_hc2[0] + 0.1e1)))), _hc3);
  double _hc4[3];
  lda_x_spin(p, _t10, _hc2[0], _hc4);
  double _hc5[2];
  n12_ux(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc5);
  double _hc6[2];
  z_thr(p, -_t2*_t4, _hc6);
  double _hc7[2];
  z_thr(p, -_t5, _hc7);
  double _hc8[2];
  n12_vx(p, _t9*my_piecewise3(_hc6[0] + _t6 <= 0, _t7, (0.1e1 / (POW_1_3(_hc7[0] + 0.1e1)))), _hc8);
  double _hc9[3];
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
  double _hc0[2];
  n12_ux(p, _t1*_t2, _hc0);
  double _hc1[2];
  z_thr(p, _t7, _hc1);
  double _hc2[2];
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
  double _hc3[2];
  n12_vx(p, _t12*_t17, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t19, _hc2[0], _hc4);
  double _hc5[2];
  n12_ux(p, _t20*_t21, _hc5);
  double _hc6[2];
  z_thr(p, -_t4*_t6, _hc6);
  double _hc7[2];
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
  const double _t55 = _hc4[2]*_t44;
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
  double _hc8[2];
  n12_vx(p, _t17*_t24, _hc8);
  double _hc9[3];
  lda_x_spin(p, _t19, _hc7[0], _hc9);
  const double _t38 = ((_hc8[0]) * (_hc8[0]));
  const double _t40 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t42 = _hc5[0]*params->CC[0][1] + _hc8[0]*_t37 + _t35*params->CC[0][2] + _t36*params->CC[0][3] + _t38*_t39 + _t40*_t41 + params->CC[0][0];
  const double _t43 = my_piecewise3(_t25, 0, _hc4[0]*_t33) + my_piecewise3(_t34, 0, _hc9[0]*_t42);
  const double _t45 = -_hc9[2]*_t44;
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
