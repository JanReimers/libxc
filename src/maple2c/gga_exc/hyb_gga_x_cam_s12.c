/*
  Generated from python/gga_exc/hyb_gga_x_cam_s12.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_x_cam_s12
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

static inline void s12g_f_inner(const xc_func_type *p, double x, double *out) {
  hyb_gga_x_cam_s12_params *params = (hyb_gga_x_cam_s12_params *)(p->params);

  const double _t1 = (x * x * x * x);
  const double _t2 = (x * x);
  const double _t3 = _t2*params->E;
  const double _t4 = (0.1e1 / ((_t3 + 0.1e1)));
  const double _t5 = _t2*params->D;
  const double _t6 = _t5 + params->C;
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / ((_t1*params->D + _t2*params->C + 0.1e1)));
  const double _t9 = _t8*params->B*params->E;

  const double f = _t1*_t7*_t9 + params->A;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t4*_t9*(x * x * x)*(-_t2*_t6*_t8*(0.2e1*_t5 + params->C) - _t3*_t7 + 0.3e1*_t5 + 0.2e1*params->C);
  out[1] = df_dx;
#endif
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*exp(-0.1e1 / 0.4e1*_t1);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*(_t1 + 0.1e1)/(a * a * a);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*_hc0[0];

  const double f = _t1*(a * a) + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a*(_hc0[1]*a + _t1);
  out[1] = df_da;
#endif
}

static inline void one_minus_attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux3(p, a, _hc0);
  double _hc1[2];
  att_erf_aux2(p, a, _hc1);
  double _hc2[2];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _t1*(_hc0[0] - _hc1[0]);

  const double f = (0.8e1 / 0.3e1)*a*(_hc2[0] - _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.8e1 / 0.3e1)*_hc2[0] - 0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(0.2e1*_hc0[0] - 0.2e1*_hc1[0] - _hc2[1] + _t1*(_hc0[1] - _hc1[1]));
  out[1] = df_da;
#endif
}

static inline void one_minus_attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4 * _t4);
  const double _t7 = 0.7e1*_t3 - 0.1e1;
  const double _t8 = 0.15e2*_t3 - 0.1e1;
  const double _t9 = 0.39e2*_t3 - 0.1e1;
  const double _t10 = 0.55e2*_t3 - 0.1e1;
  const double _t11 = 0.77e2*_t3 - 0.3e1;
  const double _t12 = 0.95e2*_t3 - 0.1e1;
  const double _t13 = 0.221e3*_t3 - 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (_t4 * _t4 * _t4);
#endif
  double _hc0[2];
  one_minus_attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.28385280e8)*_t10/pow(_t4, 0.10e2) + (0.1e1 / 0.80640e5)*_t11/pow(_t4, 0.6e1) + (0.1e1 / 0.44590694400e11)*_t12/pow(_t4, 0.14e2) - 0.1e1 / 0.3220439040e10*_t13/pow(_t4, 0.12e2) + 0.8e1*_t3*_t5 - 0.32e2 / 0.3e1*_t3*_t6 - 0.5e1 / 0.3e1*_t3 + 0.1e1 - 0.1e1 / 0.960e3*_t8/_t6 + (0.1e1 / 0.36e2)*_t7/_t5 - 0.1e1 / 0.829440e6*_t9/pow(_t4, 0.8e1), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (-0.1e1 / 0.2838528e7*_t10/pow(_t4, 0.11e2) - 0.1e1 / 0.13440e5*_t11/pow(_t4, 0.7e1) - 0.1e1 / 0.3185049600e10*_t12/pow(_t4, 0.15e2) + (0.1e1 / 0.268369920e9)*_t13/pow(_t4, 0.13e2) - 0.128e3 / 0.3e1*_t14*_t3 + 0.16e2*_t3*_t4 + (0.1e1 / 0.240e3)*_t8/pow(_t4, 0.5e1) + (0.1e1 / 0.103680e6)*_t9/pow(_t4, 0.9e1) - 0.1e1 / 0.18e2*_t7/_t14)*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void ityh_enhancement(const xc_func_type *p, double xs, double *out) {

  double _hc0[2];
  s12g_f_inner(p, xs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1];
  out[1] = df_dxs;
#endif
}

static inline void ityh_one_minus_attenuation(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  one_minus_attenuation_erf(p, a, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1];
  out[1] = df_da;
#endif
}

static inline void ityh_k_GGA(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[2];
  ityh_enhancement(p, xs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = z + 0.1e1;
  const double _t3 = M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(M_CBRTPI)*sqrt(_t1)*POW_1_3(_t2/(rs * rs * rs))/sqrt(M_CBRT3);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -0.1e1 / 0.4e1*_hc0[1]*_t1*_t3;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.6e1)*_t3/_t2;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t4/rs;
  out[3] = df_drs;
#endif
}

static inline void ityh_aa(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[4];
  ityh_k_GGA(p, rs, z, xs, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*p->cam_omega;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1/((_hc0[0]) * (_hc0[0]));
#endif

  const double f = _t1/_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -_hc0[1]*_t2;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[2]*_t2;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[3]*_t2;
  out[3] = df_drs;
#endif
}

static inline void ityh_one_minus_f_aa(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[4];
  ityh_aa(p, rs, z, xs, _hc0);
  double _hc1[2];
  ityh_one_minus_attenuation(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*_hc1[1];
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_hc1[1];
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_hc1[1];
  out[3] = df_drs;
#endif
}

static inline void cam_s12_f(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[4];
  ityh_one_minus_f_aa(p, rs, z, xs, _hc0);
  double _hc1[2];
  ityh_enhancement(p, xs, _hc1);
  const double _t1 = _hc0[0]*p->cam_beta - p->cam_alpha - p->cam_beta + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc1[0]*p->cam_beta;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*_t2 + _hc1[1]*_t1;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t2;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t2;
  out[3] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_x_cam_s12_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_x_cam_s12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  ityh_enhancement(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  double _hc2[2];
  ityh_one_minus_attenuation(p, (0.1e1 / 0.6e1)*sqrt(0.3e1)*sqrt(M_CBRT3)*_t1*p->cam_omega/(sqrt(M_PI)*sqrt(M_CBRTPI)*POW_1_3(_hc1[0] + 0.1e1)*sqrt((0.1e1 / ((_hc0[0]))))), _hc2);
  double _hc3[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t1/M_CBRTPI, _hc1[0], _hc3);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc3[0]*(_hc2[0]*p->cam_beta - p->cam_alpha - p->cam_beta + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_x_cam_s12_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_x_cam_s12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[2];
  ityh_enhancement(p, _t5, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = sqrt(0.3e1)*sqrt(M_CBRT3)*p->cam_omega/(sqrt(M_PI)*sqrt(M_CBRTPI)*sqrt(_t7)*POW_1_3(_hc1[0] + 0.1e1));
  const double _t9 = _t6*_t8;
  double _hc2[2];
  ityh_one_minus_attenuation(p, (0.1e1 / 0.6e1)*_t9, _hc2);
  double _hc3[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t10*_t6, _hc1[0], _hc3);
  const double _t12 = _hc2[0]*p->cam_beta;
  const double _t13 = _t12 - p->cam_alpha - p->cam_beta + 0.1e1;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = my_piecewise3(_t11, 0, _hc3[0]*_t14);
  const double _t16 = _hc0[1]*_hc3[0];
  const double _t17 = _hc2[1]*p->cam_beta;

  const double zk = 0.2e1*_t15;
  const double dF_dna = 0.2e1*_t15 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.18e2*_t1*(_hc0[0]*_hc3[0]*_t17*_t8*(0.2e1*_hc0[1]*_t5*_t7 + 0.1e1) + 0.3e1*_hc3[2]*_t10*_t14 + 0.24e2*_t13*_t16*_t4/na));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t11, 0, (0.1e1 / 0.24e2)*_t1*_t16*_t2*(0.12e2*_t12 + _t17*_t9 - 0.12e2*p->cam_alpha - 0.12e2*p->cam_beta + 0.12e2)/_t3);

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
  hyb_gga_x_cam_s12_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_x_cam_s12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[2];
  ityh_enhancement(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / (POW_1_3(_t2)));
  const double _t5 = (0.1e1 / 0.6e1)*sqrt(0.3e1)*sqrt(M_CBRT3)*_t4*p->cam_omega/(sqrt(M_PI)*sqrt(M_CBRTPI));
  const double _t6 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t4/M_CBRTPI;
  const double _t7 = -p->cam_alpha - p->cam_beta + 0.1e1;
  double _hc1[2];
  z_thr(p, _t3, _hc1);
  double _hc2[2];
  ityh_one_minus_attenuation(p, _t5/(POW_1_3(_hc1[0] + 0.1e1)*sqrt((0.1e1 / ((_hc0[0]))))), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t6, _hc1[0], _hc3);
  double _hc4[2];
  ityh_enhancement(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[2];
  z_thr(p, -_t3, _hc5);
  double _hc6[2];
  ityh_one_minus_attenuation(p, _t5/(POW_1_3(_hc5[0] + 0.1e1)*sqrt((0.1e1 / ((_hc4[0]))))), _hc6);
  double _hc7[3];
  lda_x_spin(p, _t6, _hc5[0], _hc7);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc7[0]*(_hc6[0]*p->cam_beta + _t7)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc3[0]*(_hc2[0]*p->cam_beta + _t7));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_x_cam_s12_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_x_cam_s12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = -nb;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*(_t3 + na);
  const double _t7 = (0.1e1 / (POW_1_3(_t4)));
  const double _t8 = sqrt(0.3e1)*sqrt(M_CBRT3)*p->cam_omega/(sqrt(M_PI)*sqrt(M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t14 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t15 = (0.1e1 / 0.2e1)*_t14*_t7;
  const double _t16 = sqrt(gbb);
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t21 = -p->dens_threshold + na <= 0;
  const double _t23 = -p->cam_alpha - p->cam_beta + 0.1e1;
  const double _t26 = -_t3 - p->dens_threshold <= 0;
  const double _t30 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t31 = _t14*_t30;
  const double _t33 = _t6 - 0.1e1;
  const double _t34 = 0.6e1*_t33*_t5;
  const double _t38 = _t30*_t8*p->cam_beta;
  const double _t43 = _t9*p->cam_beta;
  const double _t46 = _t6 + 0.1e1;
  const double _t47 = _t46*_t5;
  const double _t48 = 0.6e1*_t47;
  const double _t51 = -0.12e2*p->cam_alpha - 0.12e2*p->cam_beta + 0.12e2;
  double _hc0[2];
  ityh_enhancement(p, _t1*_t2, _hc0);
  double _hc1[2];
  z_thr(p, _t6, _hc1);
  const double _t11 = (0.1e1 / ((_hc0[0])));
  const double _t12 = _hc1[0] + 0.1e1;
  const double _t13 = 0.1e1/(sqrt(_t11)*POW_1_3(_t12));
  const double _t39 = _hc0[1]*_t1/(na * na * POW_1_3(na));
  const double _t42 = _hc1[1]/_t12;
  double _hc2[2];
  ityh_one_minus_attenuation(p, _t10*_t13, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t15, _hc1[0], _hc3);
  double _hc4[2];
  ityh_enhancement(p, _t16*_t17, _hc4);
  double _hc5[2];
  z_thr(p, -_t6, _hc5);
  const double _t18 = (0.1e1 / ((_hc4[0])));
  const double _t19 = _hc5[0] + 0.1e1;
  const double _t20 = 0.1e1/(sqrt(_t18)*POW_1_3(_t19));
  const double _t22 = _hc2[0]*p->cam_beta;
  const double _t24 = _t22 + _t23;
  const double _t25 = _hc0[0]*_t24;
  const double _t36 = _hc5[1]/_t19;
  const double _t40 = _hc3[2]*_t31;
  const double _t41 = _hc1[1]*_hc3[1];
  const double _t44 = _hc2[1]*_t13;
  const double _t45 = _t43*_t44;
  const double _t49 = _hc4[1]*_t16/(nb * nb * POW_1_3(nb));
  double _hc6[2];
  ityh_one_minus_attenuation(p, _t10*_t20, _hc6);
  double _hc7[3];
  lda_x_spin(p, _t15, _hc5[0], _hc7);
  const double _t27 = _hc6[0]*p->cam_beta;
  const double _t28 = _t23 + _t27;
  const double _t29 = my_piecewise3(_t21, 0, _hc3[0]*_t25) + my_piecewise3(_t26, 0, _hc4[0]*_hc7[0]*_t28);
  const double _t32 = -_hc7[2]*_t31;
  const double _t35 = _hc5[1]*_hc7[1];
  const double _t37 = _hc6[1]*_t20;
  const double _t50 = _t37*_t43;

  const double zk = _t29;
  const double dF_dna = _t29 + _t4*(my_piecewise3(_t21, 0, -0.1e1 / 0.18e2*_hc0[0]*_hc3[0]*_t45*(0.2e1*_t11*_t39 - _t33*_t42*_t5 + _t5) - 0.4e1 / 0.3e1*_hc3[0]*_t24*_t39 - 0.1e1 / 0.6e1*_t25*(_t34*_t41 + _t40)) + my_piecewise3(_t26, 0, (0.1e1 / 0.18e2)*_hc4[0]*(-_hc7[0]*_t37*_t38*(_t33*_t36 + 0.1e1) + 0.3e1*_t28*(_t32 + _t34*_t35))));
  const double dF_dnb = _t29 + _t4*(my_piecewise3(_t21, 0, -0.1e1 / 0.18e2*_hc0[0]*(_hc3[0]*_t38*_t44*(-_t42*_t46 + 0.1e1) + 0.3e1*_t24*(_t40 + _t41*_t48))) + my_piecewise3(_t26, 0, -0.1e1 / 0.18e2*_hc4[0]*_hc7[0]*_t50*(0.2e1*_t18*_t49 + _t36*_t47 + _t5) + (0.1e1 / 0.6e1)*_hc4[0]*_t28*(_t32 + _t35*_t48) - 0.4e1 / 0.3e1*_hc7[0]*_t28*_t49));
  const double dF_dgaa = _t4*my_piecewise3(_t21, 0, (0.1e1 / 0.24e2)*_hc0[1]*_hc3[0]*_t2*(0.12e2*_t22 + _t45 + _t51)/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t4*my_piecewise3(_t26, 0, (0.1e1 / 0.24e2)*_hc4[1]*_hc7[0]*_t17*(0.12e2*_t27 + _t50 + _t51)/_t16);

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
