/*
  Generated from python/gga_vxc/gga_x_lb.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_lb
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void lb_f0(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_lb_params *params = (gga_x_lb_params *)(p->params);
  const double _t1 = x < 0.300e3;
  const double _t2 = (x * x);
  const double _t3 = params->gamma*x;
  const double _t4 = asinh(_t3);
  const double _t5 = 0.3e1*x;
  const double _t6 = _t4*_t5*params->beta + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t7*params->beta;
  const double _t9 = _t2*_t8;
  const double _t10 = log(0.2e1*_t3);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (0.1e1 / 0.3e1)*_t11;
  const double _t13 = _t2*((params->gamma) * (params->gamma));
  const double _t14 = _t13 + 0.1e1;
  const double _t15 = pow(_t14, -0.1e1 / 0.2e1);
  const double _t16 = _t15*_t3;
  const double _t17 = _t16 + _t4;
  const double _t18 = _t17*_t8;
  const double _t19 = _t8*x;
  const double _t20 = (_t17 * _t17);
  const double _t21 = ((params->beta) * (params->beta))/(_t6 * _t6);
  const double _t22 = _t2*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = _t13/_t14;
  const double _t25 = _t24 - 0.2e1;
  const double _t26 = _t15*_t25*params->gamma;
  const double _t27 = _t26*_t9;
  const double _t28 = (0.1e1 / (_t10 * _t10));
  const double _t29 = (x * x * x);
  const double _t30 = ((params->gamma) * (params->gamma) * (params->gamma))/pow(_t14, 0.3e1 / 0.2e1);
  const double _t31 = _t30*(0.3e1*_t24 - 0.4e1);
  const double _t32 = _t29*_t31;
  const double _t33 = (_t17 * _t17 * _t17);
  const double _t34 = 0.3e1*_t21;
  const double _t35 = 0.2e1*_t28;
  const double _t36 = 0.1e1 / 0.3e1 - _t35;

  const double f = -my_piecewise3(_t1, _t9, _t12*x);
  const double df_dx = -my_piecewise3(_t1, _t19*(-_t18*_t5 + 0.2e1), _t12*(0.1e1 - _t11));
  const double d2f_dx2 = -my_piecewise3(_t1, _t8*(-0.12e2*_t17*_t19 + 0.18e2*_t23 + 0.3e1*_t27 + 0.2e1), (0.1e1 / 0.3e1)*_t28*(0.2e1*_t11 - 0.1e1)/x);
  const double d3f_dx3 = -my_piecewise3(_t1, _t34*(0.6e1*_t15*_t25*params->gamma*x - 0.6e1*_t16 - 0.18e2*_t17*_t27 + 0.36e2*_t20*_t7*params->beta*x - 0.54e2*_t22*_t33 - _t32 - 0.6e1*_t4), _t28*_t36/_t2);
  const double d4f_dx4 = -my_piecewise3(_t1, _t34*(-0.144e3*_t16*_t18*_t25 + 0.648e3*(_t17 * _t17 * _t17 * _t17)*_t2*((params->beta) * (params->beta) * (params->beta))/(_t6 * _t6 * _t6) + 0.24e2*_t18*_t32 + _t2*_t30*(-0.21e2*_t24 + 0.4e1 + 0.15e2*((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma))*(x * x * x * x)/(_t14 * _t14)) - 0.8e1*_t2*_t31 + 0.72e2*_t20*_t8 - 0.432e3*_t21*_t33*x + 0.324e3*_t23*_t26 + 0.18e2*_t24*(_t25 * _t25)*_t8 + 0.12e2*_t26), _t35*(-_t12 - _t36 + 0.4e1/(_t10 * _t10 * _t10))/_t29);
  const double df_dz = 0;
  const double d2f_dz_dx = 0;
  const double d3f_dz_dx2 = 0;
  const double d4f_dz_dx3 = 0;
  const double d2f_dz2 = 0;
  const double d3f_dz2_dx = 0;
  const double d4f_dz2_dx2 = 0;
  const double d3f_dz3 = 0;
  const double d4f_dz3_dx = 0;
  const double d4f_dz4 = 0;
  const double df_drs = 0;
  const double d2f_drs_dx = 0;
  const double d3f_drs_dx2 = 0;
  const double d4f_drs_dx3 = 0;
  const double d2f_drs_dz = 0;
  const double d3f_drs_dz_dx = 0;
  const double d4f_drs_dz_dx2 = 0;
  const double d3f_drs_dz2 = 0;
  const double d4f_drs_dz2_dx = 0;
  const double d4f_drs_dz3 = 0;
  const double d2f_drs2 = 0;
  const double d3f_drs2_dx = 0;
  const double d4f_drs2_dx2 = 0;
  const double d3f_drs2_dz = 0;
  const double d4f_drs2_dz_dx = 0;
  const double d4f_drs2_dz2 = 0;
  const double d3f_drs3 = 0;
  const double d4f_drs3_dx = 0;
  const double d4f_drs3_dz = 0;
  const double d4f_drs4 = 0;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
  out[5] = df_dz;
  out[6] = d2f_dz_dx;
  out[7] = d3f_dz_dx2;
  out[8] = d4f_dz_dx3;
  out[9] = d2f_dz2;
  out[10] = d3f_dz2_dx;
  out[11] = d4f_dz2_dx2;
  out[12] = d3f_dz3;
  out[13] = d4f_dz3_dx;
  out[14] = d4f_dz4;
  out[15] = df_drs;
  out[16] = d2f_drs_dx;
  out[17] = d3f_drs_dx2;
  out[18] = d4f_drs_dx3;
  out[19] = d2f_drs_dz;
  out[20] = d3f_drs_dz_dx;
  out[21] = d4f_drs_dz_dx2;
  out[22] = d3f_drs_dz2;
  out[23] = d4f_drs_dz2_dx;
  out[24] = d4f_drs_dz3;
  out[25] = d2f_drs2;
  out[26] = d3f_drs2_dx;
  out[27] = d4f_drs2_dx2;
  out[28] = d3f_drs2_dz;
  out[29] = d4f_drs2_dz_dx;
  out[30] = d4f_drs2_dz2;
  out[31] = d3f_drs3;
  out[32] = d4f_drs3_dx;
  out[33] = d4f_drs3_dz;
  out[34] = d4f_drs4;
}

static inline void lb_f(const xc_func_type *p, double rs, double z, double x, double *out) {
  gga_x_lb_params *params = (gga_x_lb_params *)(p->params);
  double _hc0[35];
  lb_f0(p, 0, 0, x, _hc0);
  const double _t1 = M_CBRT2*M_CBRT3*params->alpha/M_CBRTPI - _hc0[0];
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = z + 0.1e1;
  const double _t4 = M_CBRT3*POW_1_3(_t2*_t3)/M_CBRTPI;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = _hc0[1]*_t5;
  const double _t8 = _hc0[2]*_t5;
  const double _t9 = _hc0[3]*_t5;
  const double _t10 = _t1*_t4;
  const double _t11 = (0.1e1 / (_t3));
  const double _t12 = (0.1e1 / 0.6e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = _t12*_t4;
  const double _t15 = _hc0[1]*_t14;
  const double _t16 = _hc0[2]*_t14;
  const double _t17 = (0.1e1 / (_t3 * _t3));
  const double _t18 = (0.1e1 / 0.9e1)*_t17;
  const double _t19 = _t10*_t18;
  const double _t20 = _t18*_t4;
  const double _t21 = _hc0[1]*_t20;
  const double _t22 = (0.5e1 / 0.27e2)/(_t3 * _t3 * _t3);
  const double _t23 = _t10*_t22;
  const double _t24 = _hc0[1]*_t4;
  const double _t25 = (0.1e1 / (rs));
  const double _t26 = _t4/(rs * rs);
  const double _t27 = _t1*_t26;
  const double _t28 = _hc0[1]*_t26;
  const double _t29 = (0.1e1 / 0.3e1)*_t11;
  const double _t30 = 0.3e1*_t2;

  const double f = -_t6;
  const double df_dx = _t7;
  const double d2f_dx2 = _t8;
  const double d3f_dx3 = _t9;
  const double d4f_dx4 = _hc0[4]*_t5;
  const double df_dz = -_t13;
  const double d2f_dz_dx = _t15;
  const double d3f_dz_dx2 = _t16;
  const double d4f_dz_dx3 = _hc0[3]*_t14;
  const double d2f_dz2 = _t19;
  const double d3f_dz2_dx = -_t21;
  const double d4f_dz2_dx2 = -_hc0[2]*_t20;
  const double d3f_dz3 = -_t23;
  const double d4f_dz3_dx = _t22*_t24;
  const double d4f_dz4 = (0.40e2 / 0.81e2)*_t10/(_t3 * _t3 * _t3 * _t3);
  const double df_drs = _t25*_t6;
  const double d2f_drs_dx = -_t25*_t7;
  const double d3f_drs_dx2 = -_t25*_t8;
  const double d4f_drs_dx3 = -_t25*_t9;
  const double d2f_drs_dz = _t13*_t25;
  const double d3f_drs_dz_dx = -_t15*_t25;
  const double d4f_drs_dz_dx2 = -_t16*_t25;
  const double d3f_drs_dz2 = -_t19*_t25;
  const double d4f_drs_dz2_dx = _t21*_t25;
  const double d4f_drs_dz3 = _t23*_t25;
  const double d2f_drs2 = -_t27;
  const double d3f_drs2_dx = _t28;
  const double d4f_drs2_dx2 = _hc0[2]*_t26;
  const double d3f_drs2_dz = -_t27*_t29;
  const double d4f_drs2_dz_dx = _t28*_t29;
  const double d4f_drs2_dz2 = (0.2e1 / 0.9e1)*_t17*_t27;
  const double d3f_drs3 = _t10*_t30;
  const double d4f_drs3_dx = -_t24*_t30;
  const double d4f_drs3_dz = _t10*_t11*_t2;
  const double d4f_drs4 = -0.12e2*_t10/(rs * rs * rs * rs);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
  out[5] = df_dz;
  out[6] = d2f_dz_dx;
  out[7] = d3f_dz_dx2;
  out[8] = d4f_dz_dx3;
  out[9] = d2f_dz2;
  out[10] = d3f_dz2_dx;
  out[11] = d4f_dz2_dx2;
  out[12] = d3f_dz3;
  out[13] = d4f_dz3_dx;
  out[14] = d4f_dz4;
  out[15] = df_drs;
  out[16] = d2f_drs_dx;
  out[17] = d3f_drs_dx2;
  out[18] = d4f_drs_dx3;
  out[19] = d2f_drs_dz;
  out[20] = d3f_drs_dz_dx;
  out[21] = d4f_drs_dz_dx2;
  out[22] = d3f_drs_dz2;
  out[23] = d4f_drs_dz2_dx;
  out[24] = d4f_drs_dz3;
  out[25] = d2f_drs2;
  out[26] = d3f_drs2_dx;
  out[27] = d4f_drs2_dx2;
  out[28] = d3f_drs2_dz;
  out[29] = d4f_drs2_dz_dx;
  out[30] = d4f_drs2_dz2;
  out[31] = d3f_drs3;
  out[32] = d4f_drs3_dx;
  out[33] = d4f_drs3_dz;
  out[34] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[35];
  lb_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  double _hc0[35];
  lb_f(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), 0, _t2*_t5, _hc0);

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = -0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[1]*_t5/na + _hc0[15]*_t1);
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[1]*_t2*_t3/_t4;

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t11 = (0.1e1 / (na));
  const double _t12 = 0.8e1*_t6;
  const double _t13 = _t11*_t12*_t5;
  const double _t14 = (0.1e1 / (_t5));
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[35];
  lb_f(p, (0.1e1 / 0.2e1)*_t4, 0, _t9, _hc0);
  const double _t10 = _hc0[15]*_t3;
  const double _t15 = _hc0[1]*_t14;

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = -0.1e1 / 0.6e1*_t7*(_hc0[1]*_t13 + _t10);
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_t15*_t8;
  const double v3rho3_0 = (0.1e1 / 0.36e2)*_t16*(0.112e3*_hc0[1]*_t11*_t5*_t6 + 0.8e1*_t10 + _t4*(_hc0[16]*_t13 + _hc0[25]*_t3) + 0.8e1*_t9*(_hc0[16]*_t3 + _hc0[2]*_t13));
  const double v3rho2sigma_0 = -0.1e1 / 0.12e2*_t16*(POW_1_3(0.12e2)*_hc0[16]*_t1*_t14*_t2 + 0.8e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2]*_t7 + _t12*_t15);
  const double v3rhosigma2_0 = (0.1e1 / 0.4e1)*_t8*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t6*_t7/gaa);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t11 = 0.8e1*_t6;
  const double _t12 = _t5/na;
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (_t5));
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = 0.112e3*_t6;
  const double _t18 = _t12*_t17;
  const double _t23 = 0.8e1*_t9;
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = POW_1_3(0.12e2);
  const double _t28 = _t1*_t14;
  const double _t30 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t31 = (0.1e1 / (gaa));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = _t11*_t14;
  const double _t35 = 0.8e1*_t24*_t7;
  const double _t36 = _t2*_t27*_t28;
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t38 = 0.2e1/(na * na * na * na);
  double _hc0[35];
  lb_f(p, (0.1e1 / 0.2e1)*_t4, 0, _t9, _hc0);
  const double _t10 = _hc0[15]*_t3;
  const double _t15 = _hc0[1]*_t14;
  const double _t19 = _hc0[25]*_t3;
  const double _t20 = _t4*(_hc0[16]*_t13 + _t19);
  const double _t21 = _hc0[16]*_t3;
  const double _t22 = _hc0[2]*_t13 + _t21;
  const double _t25 = _hc0[2]*_t24;
  const double _t26 = _t25*_t7;
  const double _t29 = _hc0[16]*_t2*_t27*_t28;
  const double _t33 = _hc0[17]*_t13 + _hc0[26]*_t3;

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = -0.1e1 / 0.6e1*_t7*(_hc0[1]*_t13 + _t10);
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_t15*_t8;
  const double v3rho3_0 = (0.1e1 / 0.36e2)*_t16*(_hc0[1]*_t18 + 0.8e1*_t10 + _t20 + _t22*_t23);
  const double v3rho2sigma_0 = -0.1e1 / 0.12e2*_t16*(_t11*_t15 + 0.8e1*_t26 + _t29);
  const double v3rhosigma2_0 = (0.1e1 / 0.4e1)*_t8*(-_hc0[1]*_t30 + _hc0[2]*_t31*_t6*_t7);
  const double v4rho4_0 = -0.1e1 / 0.216e3*_t32*(0.2240e4*_hc0[1]*_t12*_t6 + 0.112e3*_t10 + 0.16e2*_t20 + 0.224e3*_t22*_t9 + _t23*(_hc0[2]*_t18 + 0.8e1*_t21 + _t23*(_hc0[17]*_t3 + _hc0[3]*_t13) + _t33*_t4) + _t4*(_hc0[16]*_t18 + 0.8e1*_t19 + _t23*_t33 + _t4*(_hc0[26]*_t13 + _hc0[31]*_t3)));
  const double v4rho3sigma_0 = (0.1e1 / 0.72e2)*_t32*(_t1*_t22*_t34 + _t15*_t17 + _t23*(_hc0[17]*_t36 + _hc0[2]*_t34 + _hc0[3]*_t35) + 0.112e3*_t26 + 0.8e1*_t29 + _t4*(_hc0[16]*_t34 + _hc0[17]*_t35 + _hc0[26]*_t36));
  const double v4rho2sigma2_0 = (0.1e1 / 0.3e1)*_hc0[1]*_t16*_t30*_t6 + (0.1e1 / 0.24e2)*_hc0[16]*_t2*_t27*_t30*_t37 - 0.1e1 / 0.24e2*M_CBRT3*_hc0[17]*_t2*_t31*_t38 - 0.2e1 / 0.3e1*_hc0[3]*_t14/pow(na, 0.5e1) - 0.1e1 / 0.3e1*_t25*_t31/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double v4rhosigma3_0 = (0.3e1 / 0.8e1)*_hc0[1]*_t8/pow(gaa, 0.5e1 / 0.2e1) + (0.1e1 / 0.8e1)*_hc0[3]*_t30*_t38 - 0.3e1 / 0.8e1*_t25*_t37/(gaa * gaa);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += v4rho3sigma_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += v4rho2sigma2_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += v4rhosigma3_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  double _hc0[35];
  lb_f(p, _t2, _t3, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[35];
  lb_f(p, _t2, -_t3, sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t12 = _t5 + 0.1e1;
  double _hc0[35];
  lb_f(p, _t3, _t5, _t6*_t7, _hc0);
  double _hc1[35];
  lb_f(p, _t3, -_t5, _t8*_t9, _hc1);
  const double _t11 = _hc0[15]*_t10;

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];
  const double v2rho2_0 = -0.4e1 / 0.3e1*_hc0[1]*_t6/(na * na * POW_1_3(na)) + _hc0[5]*_t4*(0.1e1 - _t5) - _t11;
  const double v2rho2_1 = -_hc0[5]*_t12*_t4 - _t11;
  const double v2rho2_2 = -0.4e1 / 0.3e1*_hc1[1]*_t8/(nb * nb * POW_1_3(nb)) - _hc1[15]*_t10 + _hc1[5]*_t12*_t4;
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[1]*_t7/_t6;
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_hc1[1]*_t9/_t8;

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t12 = _t11*_t7;
  const double _t13 = _t2/(_t1 * POW_1_3(_t1));
  const double _t14 = (0.1e1 / 0.6e1)*_t13;
  const double _t16 = _t6 - 0.1e1;
  const double _t17 = -_t16;
  const double _t18 = _t6 + 0.1e1;
  const double _t19 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t20 = _t19*_t9;
  const double _t21 = (0.1e1 / (_t7));
  const double _t23 = (0.1e1 / (_t9));
  const double _t25 = (0.2e1 / 0.9e1)*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t30 = 0.8e1*_t11;
  const double _t33 = 0.6e1*_t5;
  const double _t34 = _t16*_t33;
  const double _t35 = (0.2e1 / 0.9e1)*_t12;
  const double _t36 = _t30*_t7;
  const double _t38 = (0.1e1 / 0.36e2)*_t13;
  const double _t40 = (0.1e1 / 0.6e1)*_t16*_t5;
  const double _t41 = _t18*_t5;
  const double _t42 = 0.6e1*_t41;
  const double _t46 = (0.1e1 / 0.6e1)*_t41;
  const double _t47 = 0.8e1*_t19;
  const double _t50 = _t47*_t9;
  const double _t51 = (0.1e1 / 0.12e2)*_t8;
  double _hc0[35];
  lb_f(p, _t3, _t6, _t7*_t8, _hc0);
  double _hc1[35];
  lb_f(p, _t3, -_t6, _t10*_t9, _hc1);
  const double _t15 = _hc0[15]*_t14;
  const double _t22 = _hc0[1]*_t21;
  const double _t24 = _hc1[1]*_t23;
  const double _t26 = _hc0[15]*_t25;
  const double _t28 = 0.2e1*_hc0[5];
  const double _t29 = _t27*_t28;
  const double _t31 = _hc0[2]*_t30;
  const double _t32 = _hc0[16]*_t13;
  const double _t37 = _hc0[25]*_t13;
  const double _t39 = _hc0[19]*_t13;
  const double _t43 = _hc0[9]*_t42 + _t39;
  const double _t44 = _hc0[6]*_t42 + _t32;
  const double _t45 = _t26 + _t38*(_hc0[19]*_t42 + _t37);
  const double _t48 = _hc1[2]*_t47;
  const double _t49 = _hc1[16]*_t13;

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];
  const double v2rho2_0 = -0.4e1 / 0.3e1*_hc0[1]*_t12 + _hc0[5]*_t17*_t5 - _t15;
  const double v2rho2_1 = -_hc0[5]*_t18*_t5 - _t15;
  const double v2rho2_2 = -0.4e1 / 0.3e1*_hc1[1]*_t20 - _hc1[15]*_t14 + _hc1[5]*_t18*_t5;
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_t22*_t8;
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_t10*_t24;
  const double v3rho3_0 = (0.28e2 / 0.9e1)*_hc0[1]*_t7/(na * na * na * POW_1_3(na)) - _t17*_t29 + _t26 + _t35*(_hc0[6]*_t34 + _t31*_t7 + _t32) + _t38*(_hc0[16]*_t36 + _hc0[19]*_t34 + _t37) + _t40*(_hc0[6]*_t36 - _hc0[9]*_t17*_t33 + _t39);
  const double v3rho3_1 = _t35*_t44 + _t40*_t43 + _t45 + _t28*_t4/(_t1 * _t1 * _t1);
  const double v3rho3_2 = _t18*_t29 + _t43*_t46 + _t45;
  const double v3rho3_3 = (0.28e2 / 0.9e1)*_hc1[1]*_t9/(nb * nb * nb * POW_1_3(nb)) + _hc1[15]*_t25 - 0.2e1*_hc1[5]*_t18*_t27 + (0.2e1 / 0.9e1)*_t20*(-_hc1[6]*_t42 + _t48*_t9 + _t49) + _t38*(_hc1[16]*_t50 - _hc1[19]*_t42 + _hc1[25]*_t13) - _t46*(_hc1[19]*_t13 + _hc1[6]*_t50 - _hc1[9]*_t42);
  const double v3rho2sigma_0 = _t51*(0.6e1*_hc0[6]*_t17*_t21*_t5 - _t21*_t32 - 0.8e1*_t22/na - _t31);
  const double v3rho2sigma_1 = 0;
  const double v3rho2sigma_2 = 0;
  const double v3rho2sigma_3 = -_t21*_t44*_t51;
  const double v3rho2sigma_4 = 0;
  const double v3rho2sigma_5 = 0;
  const double v3rho2sigma_6 = 0;
  const double v3rho2sigma_7 = 0;
  const double v3rho2sigma_8 = (0.1e1 / 0.12e2)*_t10*(0.6e1*_hc1[6]*_t18*_t23*_t5 - _t23*_t49 - 0.8e1*_t24/nb - _t48);
  const double v3rhosigma2_0 = (0.1e1 / 0.4e1)*_t8*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t8/gaa);
  const double v3rhosigma2_1 = 0;
  const double v3rhosigma2_2 = 0;
  const double v3rhosigma2_3 = 0;
  const double v3rhosigma2_4 = 0;
  const double v3rhosigma2_5 = 0;
  const double v3rhosigma2_6 = 0;
  const double v3rhosigma2_7 = 0;
  const double v3rhosigma2_8 = 0;
  const double v3rhosigma2_9 = 0;
  const double v3rhosigma2_10 = 0;
  const double v3rhosigma2_11 = (0.1e1 / 0.4e1)*_t10*(-_hc1[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc1[2]*_t10/gbb);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += v3rhosigma2_11;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_lb_params *params;

  assert(p->params != NULL);
  params = (gga_x_lb_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t14 = _t13*_t9;
  const double _t15 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t16 = _t15*_t4;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t19 = _t8 - 0.1e1;
  const double _t20 = -_t19;
  const double _t21 = _t8 + 0.1e1;
  const double _t22 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t23 = _t11*_t22;
  const double _t24 = (0.1e1 / (_t9));
  const double _t25 = _t10*_t24;
  const double _t26 = (0.1e1 / (_t11));
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t30 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t31 = _t30*_t4;
  const double _t32 = (0.2e1 / 0.9e1)*_t31;
  const double _t35 = (0.1e1 / (_t1 * _t1));
  const double _t36 = _t20*_t35;
  const double _t37 = 0.6e1*_t7;
  const double _t38 = _t19*_t37;
  const double _t40 = 0.8e1*_t13;
  const double _t44 = (0.2e1 / 0.9e1)*_t14;
  const double _t46 = _t40*_t9;
  const double _t48 = (0.1e1 / 0.36e2)*_t16;
  const double _t49 = _t20*_t37;
  const double _t52 = _t19*_t7;
  const double _t53 = (0.1e1 / 0.6e1)*_t52;
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t56 = _t21*_t7;
  const double _t57 = 0.6e1*_t56;
  const double _t63 = _t21*_t35;
  const double _t64 = (0.1e1 / 0.6e1)*_t56;
  const double _t65 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t67 = 0.8e1*_t22;
  const double _t72 = _t11*_t67;
  const double _t75 = _t24/na;
  const double _t76 = 0.8e1*_t75;
  const double _t77 = (0.1e1 / 0.12e2)*_t10;
  const double _t78 = (0.1e1 / (nb));
  const double _t79 = 0.8e1*_t78;
  const double _t80 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t81 = (0.1e1 / (gaa));
  const double _t82 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t83 = (0.1e1 / (gbb));
  const double _t84 = (0.14e2 / 0.27e2)*_t4/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t86 = -_t6*_t7;
  const double _t87 = _t86 + 0.1e1;
  const double _t88 = _t37*_t87;
  const double _t89 = _t28*_t9;
  const double _t93 = 0.8e1*_t31;
  const double _t96 = _t19*_t35;
  const double _t105 = (0.1e1 / 0.27e2)*_t14;
  const double _t106 = 0.112e3*_t89;
  const double _t111 = (0.1e1 / 0.216e3)*_t16;
  const double _t116 = _t86 - 0.1e1;
  const double _t117 = _t116*_t37;
  const double _t119 = _t54*_t6;
  const double _t133 = _t11*_t65;
  const double _t135 = 0.72e2*_t116*_t35;
  const double _t146 = 0.112e3*_t133;
  const double _t151 = (0.1e1 / 0.9e1)*_t75;
  const double _t152 = _t24*_t38;
  const double _t153 = (0.1e1 / 0.9e1)*_t13;
  const double _t154 = (0.1e1 / 0.72e2)*_t16;
  const double _t155 = (0.1e1 / 0.12e2)*_t52;
  const double _t159 = (0.1e1 / 0.12e2)*_t56;
  const double _t160 = (0.1e1 / 0.9e1)*_t26;
  const double _t161 = _t26*_t79;
  const double _t162 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t163 = _t10*_t81;
  const double _t164 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[35];
  lb_f(p, _t5, _t8, _t10*_t9, _hc0);
  double _hc1[35];
  lb_f(p, _t5, -_t8, _t11*_t12, _hc1);
  const double _t18 = _hc0[15]*_t17;
  const double _t27 = _hc1[1]*_t26;
  const double _t29 = _hc0[1]*_t9;
  const double _t33 = _hc0[15]*_t32;
  const double _t34 = 0.2e1*_hc0[5];
  const double _t39 = _hc0[16]*_t16;
  const double _t41 = _hc0[2]*_t40;
  const double _t42 = _t39 + _t41*_t9;
  const double _t43 = _hc0[6]*_t38 + _t42;
  const double _t45 = _hc0[25]*_t16;
  const double _t47 = _hc0[16]*_t46 + _t45;
  const double _t50 = _hc0[19]*_t16;
  const double _t51 = _hc0[6]*_t46 + _t50;
  const double _t55 = _t34*_t54;
  const double _t58 = _hc0[9]*_t57 + _t50;
  const double _t59 = _hc0[6]*_t57;
  const double _t60 = _t39 + _t59;
  const double _t61 = _hc0[19]*_t57 + _t45;
  const double _t62 = _t33 + _t48*_t61;
  const double _t66 = _hc1[1]*_t11;
  const double _t68 = _hc1[2]*_t67;
  const double _t69 = _hc1[16]*_t16;
  const double _t70 = _hc1[6]*_t57;
  const double _t71 = _t11*_t68 + _t69 - _t70;
  const double _t73 = _hc1[16]*_t72 - _hc1[19]*_t57 + _hc1[25]*_t16;
  const double _t74 = _hc1[19]*_t16 + _hc1[6]*_t72 - _hc1[9]*_t57;
  const double _t85 = _hc0[15]*_t84;
  const double _t90 = _t31*(-_hc0[19]*_t88 + _t47);
  const double _t91 = -_hc0[9]*_t88 + _t51;
  const double _t92 = _hc0[2]*_t28;
  const double _t94 = _hc0[16]*_t93;
  const double _t95 = 0.72e2*_hc0[6];
  const double _t97 = _hc0[3]*_t40;
  const double _t98 = _hc0[17]*_t16;
  const double _t99 = _hc0[17]*_t40;
  const double _t100 = _hc0[26]*_t16;
  const double _t101 = -_hc0[20]*_t88 + _t100 + _t9*_t99;
  const double _t102 = _hc0[20]*_t16;
  const double _t103 = _hc0[7]*_t40;
  const double _t104 = _t102 + _t103*_t9;
  const double _t107 = _hc0[25]*_t93;
  const double _t108 = 0.72e2*_hc0[19];
  const double _t109 = _hc0[28]*_t16;
  const double _t110 = _hc0[20]*_t46 + _t109;
  const double _t112 = _hc0[19]*_t93;
  const double _t113 = 0.72e2*_hc0[9];
  const double _t114 = _hc0[10]*_t49;
  const double _t115 = _hc0[22]*_t16;
  const double _t118 = _t31*_t61;
  const double _t120 = -_hc0[9]*_t117 + _t50;
  const double _t121 = _hc0[10]*_t117 - _t102;
  const double _t122 = -_hc0[20]*_t117 + _hc0[26]*_t15*_t2*_t3;
  const double _t123 = _t122*_t16 + _t94;
  const double _t124 = _hc0[22]*_t117 - _t109;
  const double _t125 = _t107 + _t16*(-_hc0[28]*_t117 + _hc0[31]*_t15*_t2*_t3);
  const double _t126 = _t124*_t16;
  const double _t127 = _hc0[12]*_t57 + _t115;
  const double _t128 = 0.6e1*_hc0[5];
  const double _t129 = _t112 + _t113*_t63 - _t126 + _t127*_t57;
  const double _t130 = _hc0[6]*_t63;
  const double _t131 = (0.2e1 / 0.3e1)*_t120;
  const double _t132 = _t111*(_t108*_t63 + _t117*_t124 + _t125) + (0.2e1 / 0.27e2)*_t118 + _t85;
  const double _t134 = _hc1[2]*_t65;
  const double _t136 = _hc1[3]*_t67;
  const double _t137 = _hc1[17]*_t16;
  const double _t138 = _hc1[7]*_t57;
  const double _t139 = _hc1[17]*_t67;
  const double _t140 = _hc1[26]*_t16;
  const double _t141 = _hc1[20]*_t57;
  const double _t142 = _t11*_t139 + _t140 - _t141;
  const double _t143 = _hc1[7]*_t67;
  const double _t144 = _hc1[20]*_t16;
  const double _t145 = -0.6e1*_hc1[10]*_t21*_t7 + _t11*_t143 + _t144;
  const double _t147 = _hc1[20]*_t72 - _hc1[22]*_t57 + _hc1[28]*_t16;
  const double _t148 = (0.1e1 / 0.9e1)*_hc0[16]*_t31;
  const double _t149 = _t148*_t24;
  const double _t150 = _hc0[6]*_t24;
  const double _t156 = _hc0[7]*_t57;
  const double _t157 = _t154*(_hc0[20]*_t57 + _t100);
  const double _t158 = _hc0[10]*_t57 + _t102;

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];
  const double v2rho2_0 = -0.4e1 / 0.3e1*_hc0[1]*_t14 + _hc0[5]*_t20*_t7 - _t18;
  const double v2rho2_1 = -_hc0[5]*_t21*_t7 - _t18;
  const double v2rho2_2 = -0.4e1 / 0.3e1*_hc1[1]*_t23 - _hc1[15]*_t17 + _hc1[5]*_t21*_t7;
  const double v2rhosigma_0 = (0.1e1 / 0.2e1)*_hc0[1]*_t25;
  const double v2rhosigma_1 = 0;
  const double v2rhosigma_2 = 0;
  const double v2rhosigma_3 = 0;
  const double v2rhosigma_4 = 0;
  const double v2rhosigma_5 = (0.1e1 / 0.2e1)*_t12*_t27;
  const double v3rho3_0 = (0.28e2 / 0.9e1)*_t28*_t29 + _t33 - _t34*_t36 + _t43*_t44 + _t48*(_hc0[19]*_t38 + _t47) + _t53*(-_hc0[9]*_t49 + _t51);
  const double v3rho3_1 = _t44*_t60 + _t53*_t58 + _t55*_t6 + _t62;
  const double v3rho3_2 = _t34*_t63 + _t58*_t64 + _t62;
  const double v3rho3_3 = _hc1[15]*_t32 - 0.2e1*_hc1[5]*_t63 + (0.2e1 / 0.9e1)*_t23*_t71 + _t48*_t73 - _t64*_t74 + (0.28e2 / 0.9e1)*_t65*_t66;
  const double v3rho2sigma_0 = _t77*(-_hc0[1]*_t76 + 0.6e1*_hc0[6]*_t20*_t24*_t7 - _t24*_t39 - _t41);
  const double v3rho2sigma_1 = 0;
  const double v3rho2sigma_2 = 0;
  const double v3rho2sigma_3 = -_t24*_t60*_t77;
  const double v3rho2sigma_4 = 0;
  const double v3rho2sigma_5 = 0;
  const double v3rho2sigma_6 = 0;
  const double v3rho2sigma_7 = 0;
  const double v3rho2sigma_8 = (0.1e1 / 0.12e2)*_t12*(0.6e1*_hc1[6]*_t21*_t26*_t7 - _t26*_t69 - _t27*_t79 - _t68);
  const double v3rhosigma2_0 = (0.1e1 / 0.4e1)*_t10*(-_hc0[1]*_t80 + _hc0[2]*_t10*_t81);
  const double v3rhosigma2_1 = 0;
  const double v3rhosigma2_2 = 0;
  const double v3rhosigma2_3 = 0;
  const double v3rhosigma2_4 = 0;
  const double v3rhosigma2_5 = 0;
  const double v3rhosigma2_6 = 0;
  const double v3rhosigma2_7 = 0;
  const double v3rhosigma2_8 = 0;
  const double v3rhosigma2_9 = 0;
  const double v3rhosigma2_10 = 0;
  const double v3rhosigma2_11 = (0.1e1 / 0.4e1)*_t12*(-_hc1[1]*_t82 + _hc1[2]*_t12*_t83);
  const double v4rho4_0 = 0.6e1*_hc0[5]*_t20*_t54 - _t105*(_t101*_t16 + _t46*(-_hc0[7]*_t88 + _t9*_t97 + _t98) + _t88*(0.6e1*_hc0[10]*_t7*_t87 - _t104) + 0.112e3*_t9*_t92 + _t94 + _t95*_t96) - _t111*(_hc0[16]*_t106 + _t101*_t46 + _t107 + _t108*_t96 + _t16*(_hc0[26]*_t46 - _hc0[28]*_t88 + _hc0[31]*_t16) + _t88*(0.6e1*_hc0[22]*_t7*_t87 - _t110)) + (0.2e1 / 0.3e1)*_t20*_t35*_t91 + (0.1e1 / 0.36e2)*_t20*_t7*(_hc0[6]*_t106 + _t112 - _t113*_t36 + _t16*(-_hc0[22]*_t49 + _t110) + _t46*(_t104 - _t114) - _t49*(_hc0[10]*_t46 - _hc0[12]*_t88 + _t115)) - 0.280e3 / 0.27e2*_t29/(na * na * na * na * POW_1_3(na)) - _t85 - 0.28e2 / 0.27e2*_t89*(-_hc0[6]*_t88 + _t42) - 0.2e1 / 0.27e2*_t90;
  const double v4rho4_1 = 0.2e1*_hc0[5]*_t54*(0.1e1 - 0.3e1*_t8) - _t105*(_t119*_t95 + _t121*_t88 + _t123 + _t46*(-_hc0[7]*_t117 + _t98)) - _t111*(_t108*_t119 + _t122*_t46 + _t124*_t88 + _t125) - 0.1e1 / 0.27e2*_t118 - 0.1e1 / 0.3e1*_t119*_t91 + (0.1e1 / 0.3e1)*_t120*_t20*_t35 + (0.1e1 / 0.36e2)*_t20*_t7*(0.8e1*_hc0[19]*_t2*_t3*_t30 + 0.72e2*_hc0[9]*_t54*_t6 - _t121*_t46 - _t126 - _t127*_t49) - _t85 - 0.14e2 / 0.27e2*_t89*(-_hc0[6]*_t117 + _t39) - 0.1e1 / 0.27e2*_t90;
  const double v4rho4_2 = -_t105*(_t117*_t121 + _t123 + 0.72e2*_t130) - _t119*_t131 + (0.1e1 / 0.36e2)*_t129*_t20*_t7 - _t132 - _t55 - _t128*_t6/(_t1 * _t1 * _t1 * _t1);
  const double v4rho4_3 = -_t128*_t21*_t54 - 0.1e1 / 0.36e2*_t129*_t56 - _t131*_t63 - _t132;
  const double v4rho4_4 = -_hc1[15]*_t84 + 0.6e1*_hc1[5]*_t21*_t54 - _t111*(_hc1[16]*_t146 + _hc1[19]*_t135 + _hc1[25]*_t93 + _t142*_t72 - _t147*_t57 + _t16*(_hc1[26]*_t72 - _hc1[28]*_t57 + _hc1[31]*_t16)) - 0.28e2 / 0.27e2*_t133*_t71 + (0.2e1 / 0.3e1)*_t21*_t35*_t74 + (0.1e1 / 0.36e2)*_t21*_t7*(_hc1[19]*_t93 + _hc1[6]*_t146 - 0.72e2*_hc1[9]*_t63 + _t145*_t72 + _t147*_t16 - _t57*(_hc1[10]*_t72 - _hc1[12]*_t57 + _hc1[22]*_t16)) - 0.1e1 / 0.27e2*_t23*(_hc1[16]*_t93 + _hc1[6]*_t135 + 0.112e3*_t11*_t134 + _t142*_t16 - _t145*_t57 + _t72*(_t11*_t136 + _t137 - _t138)) - 0.2e1 / 0.27e2*_t31*_t73 - 0.280e3 / 0.27e2*_t66/(nb * nb * nb * nb * POW_1_3(nb));
  const double v4rho3sigma_0 = _t10*((0.14e2 / 0.9e1)*_hc0[1]*_t24/(na * na) + _t149 - _t150*_t36 + _t151*_t43 + _t153*_t9*(_hc0[2]*_t76 + _hc0[7]*_t152 + _t24*_t98 + _t97) + _t154*(_hc0[16]*_t76 + _hc0[20]*_t152 + _t100*_t24 + _t99) + _t155*(_hc0[6]*_t76 + _t102*_t24 + _t103 - _t114*_t24) + (0.14e2 / 0.9e1)*_t92);
  const double v4rho3sigma_1 = 0;
  const double v4rho3sigma_2 = 0;
  const double v4rho3sigma_3 = _t10*(_t119*_t150 + _t149 + _t151*_t60 + _t153*(_t156 + _t98) + _t155*_t158*_t24 + _t157*_t24);
  const double v4rho3sigma_4 = 0;
  const double v4rho3sigma_5 = 0;
  const double v4rho3sigma_6 = _t25*(_t130 + _t148 + _t157 + _t158*_t159);
  const double v4rho3sigma_7 = 0;
  const double v4rho3sigma_8 = 0;
  const double v4rho3sigma_9 = 0;
  const double v4rho3sigma_10 = 0;
  const double v4rho3sigma_11 = _t12*(_hc1[16]*_t160*_t31 - _hc1[6]*_t26*_t63 + (0.14e2 / 0.9e1)*_t134 + _t154*(_hc1[16]*_t161 + _t139 + _t140*_t26 - _t141*_t26) - _t159*(-_hc1[10]*_t26*_t57 + _hc1[6]*_t161 + _t143 + _t144*_t26) + _t160*_t71*_t78 + (0.1e1 / 0.9e1)*_t23*(_hc1[2]*_t161 + _t136 + _t137*_t26 - _t138*_t26) + (0.14e2 / 0.9e1)*_t27/(nb * nb));
  const double v4rho2sigma2_0 = (0.1e1 / 0.3e1)*_hc0[1]*_t13*_t80 + (0.1e1 / 0.24e2)*_hc0[16]*_t10*_t15*_t2*_t3*_t80 - 0.1e1 / 0.3e1*_hc0[2]*_t81/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.3e1*_hc0[3]*_t24/pow(na, 0.5e1) - 0.1e1 / 0.24e2*_hc0[6]*_t10*_t49*_t80 + (0.1e1 / 0.4e1)*_hc0[7]*_t162*_t20*_t7*_t81 - 0.1e1 / 0.24e2*_t162*_t81*_t98;
  const double v4rho2sigma2_1 = 0;
  const double v4rho2sigma2_2 = 0;
  const double v4rho2sigma2_3 = 0;
  const double v4rho2sigma2_4 = 0;
  const double v4rho2sigma2_5 = 0;
  const double v4rho2sigma2_6 = (0.1e1 / 0.24e2)*_t10*(-_t156*_t163 - _t163*_t98 + _t39*_t80 + _t59*_t80);
  const double v4rho2sigma2_7 = 0;
  const double v4rho2sigma2_8 = 0;
  const double v4rho2sigma2_9 = 0;
  const double v4rho2sigma2_10 = 0;
  const double v4rho2sigma2_11 = 0;
  const double v4rho2sigma2_12 = 0;
  const double v4rho2sigma2_13 = 0;
  const double v4rho2sigma2_14 = 0;
  const double v4rho2sigma2_15 = 0;
  const double v4rho2sigma2_16 = 0;
  const double v4rho2sigma2_17 = (0.1e1 / 0.3e1)*_hc1[1]*_t22*_t82 + (0.1e1 / 0.24e2)*_hc1[16]*_t12*_t15*_t2*_t3*_t82 - 0.1e1 / 0.3e1*_hc1[2]*_t83/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.1e1 / 0.3e1*_hc1[3]*_t26/pow(nb, 0.5e1) + (0.1e1 / 0.4e1)*_hc1[7]*_t164*_t21*_t7*_t83 - 0.1e1 / 0.24e2*_t12*_t70*_t82 - 0.1e1 / 0.24e2*_t137*_t164*_t83;
  const double v4rhosigma3_0 = (0.3e1 / 0.8e1)*_hc0[1]*_t10/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc0[2]*_t162/(gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[3]*_t80/(na * na * na * na);
  const double v4rhosigma3_1 = 0;
  const double v4rhosigma3_2 = 0;
  const double v4rhosigma3_3 = 0;
  const double v4rhosigma3_4 = 0;
  const double v4rhosigma3_5 = 0;
  const double v4rhosigma3_6 = 0;
  const double v4rhosigma3_7 = 0;
  const double v4rhosigma3_8 = 0;
  const double v4rhosigma3_9 = 0;
  const double v4rhosigma3_10 = 0;
  const double v4rhosigma3_11 = 0;
  const double v4rhosigma3_12 = 0;
  const double v4rhosigma3_13 = 0;
  const double v4rhosigma3_14 = 0;
  const double v4rhosigma3_15 = 0;
  const double v4rhosigma3_16 = 0;
  const double v4rhosigma3_17 = 0;
  const double v4rhosigma3_18 = 0;
  const double v4rhosigma3_19 = (0.3e1 / 0.8e1)*_hc1[1]*_t12/pow(gbb, 0.5e1 / 0.2e1) - 0.3e1 / 0.8e1*_hc1[2]*_t164/(gbb * gbb) + (0.1e1 / 0.8e1)*_hc1[3]*_t82/(nb * nb * nb * nb);

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += v2rhosigma_0;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += v2rhosigma_1;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += v2rhosigma_2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += v2rhosigma_3;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += v2rhosigma_4;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += v2rhosigma_5;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += v3rho2sigma_0;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += v3rho2sigma_1;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += v3rho2sigma_2;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += v3rho2sigma_3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += v3rho2sigma_4;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += v3rho2sigma_5;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += v3rho2sigma_6;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += v3rho2sigma_7;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += v3rho2sigma_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += v3rhosigma2_0;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += v3rhosigma2_1;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += v3rhosigma2_2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += v3rhosigma2_3;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += v3rhosigma2_4;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += v3rhosigma2_5;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += v3rhosigma2_6;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += v3rhosigma2_7;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += v3rhosigma2_8;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += v3rhosigma2_9;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += v3rhosigma2_10;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += v3rhosigma2_11;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += v4rho4_1;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += v4rho4_2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += v4rho4_3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += v4rho4_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += v4rho3sigma_0;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += v4rho3sigma_1;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += v4rho3sigma_2;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += v4rho3sigma_3;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += v4rho3sigma_4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += v4rho3sigma_5;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += v4rho3sigma_6;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += v4rho3sigma_7;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += v4rho3sigma_8;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += v4rho3sigma_9;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += v4rho3sigma_10;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += v4rho3sigma_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += v4rho2sigma2_0;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += v4rho2sigma2_1;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += v4rho2sigma2_2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += v4rho2sigma2_3;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += v4rho2sigma2_4;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += v4rho2sigma2_5;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += v4rho2sigma2_6;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += v4rho2sigma2_7;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += v4rho2sigma2_8;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += v4rho2sigma2_9;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += v4rho2sigma2_10;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += v4rho2sigma2_11;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += v4rho2sigma2_12;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += v4rho2sigma2_13;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += v4rho2sigma2_14;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += v4rho2sigma2_15;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += v4rho2sigma2_16;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += v4rho2sigma2_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += v4rhosigma3_0;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += v4rhosigma3_1;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += v4rhosigma3_2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += v4rhosigma3_3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += v4rhosigma3_4;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += v4rhosigma3_5;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += v4rhosigma3_6;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += v4rhosigma3_7;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += v4rhosigma3_8;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += v4rhosigma3_9;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += v4rhosigma3_10;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += v4rhosigma3_11;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += v4rhosigma3_12;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += v4rhosigma3_13;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += v4rhosigma3_14;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += v4rhosigma3_15;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += v4rhosigma3_16;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += v4rhosigma3_17;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += v4rhosigma3_18;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += v4rhosigma3_19;
}
#endif
