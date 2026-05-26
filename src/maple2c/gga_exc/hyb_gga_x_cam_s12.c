/*
  Generated from python/gga_exc/hyb_gga_x_cam_s12.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_x_cam_s12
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

static inline void s12g_f_inner(const xc_func_type *p, double x, double *out) {
  hyb_gga_x_cam_s12_params *params = (hyb_gga_x_cam_s12_params *)(p->params);
  const double _t1 = (x * x);
  const double _t2 = _t1*params->E;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = 0.1e1 - 0.1e1/_t3;
  const double _t5 = _t1*params->C + params->D*(x * x * x * x) + 0.1e1;
  const double _t6 = 0.1e1 - 0.1e1/_t5;
  const double _t7 = (0.1e1 / (_t3 * _t3));
  const double _t8 = _t6*_t7*params->E;
  const double _t9 = _t1*params->D;
  const double _t10 = 0.2e1*_t9 + params->C;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t11*_t4;
  const double _t13 = 0.2e1*params->B;
  const double _t14 = 0.4e1*_t1;

  const double f = _t4*_t6*params->B + params->A;
  const double df_dx = _t13*x*(_t10*_t12 + _t8);
  const double d2f_dx2 = _t13*(-(_t10 * _t10)*_t14*_t4/(_t5 * _t5 * _t5) + 0.4e1*_t10*_t11*_t2*_t7 + _t12*(0.6e1*_t9 + params->C) - _t14*_t6*((params->E) * (params->E))/(_t3 * _t3 * _t3) + _t8);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double df_da = -_t1*_t2;
  const double d2f_da2 = _t2*(0.2e1 - 0.1e1 / 0.2e1*_t1)/(a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = _t2 - 0.1e1;
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*(_t1 - 0.6e1)/(a * a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*a;

  const double f = _t1*_t2 + 0.1e1 / 0.2e1;
  const double df_da = 0.2e1*a*(_t2 + _t3);
  const double d2f_da2 = 0.2e1*_hc0[2]*_t1 + 0.2e1*_t2 + 0.8e1*_t3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux3(p, a, _hc0);
  double _hc1[3];
  att_erf_aux2(p, a, _hc1);
  double _hc2[3];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = _hc0[1] - _hc1[1];

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*_t3);
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] + (0.32e2 / 0.3e1)*_t3*a - 0.8e1 / 0.3e1*a*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] - _t1*(_hc0[2] - _hc1[2]));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t10 = 0.1001e4*_t5;
  const double _t11 = 0.1123200e7*_t7;
  const double _t12 = 0.711659520e9*_t9;
  const double _t13 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (0.1e1 / 0.3188234649600e13)*_t14;
  const double _t16 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t17 = my_piecewise3(_t1, 0, 0);
  const double _t18 = (_t13 * _t13);
  double _hc0[3];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.6376469299200e13)*_t4*(-0.6642155520e10*_t4 + 0.143e3*_t5 - 0.5940e4*_t6 + 0.224640e6*_t7 - 0.7687680e7*_t8 + 0.237219840e9*_t9 + 0.177124147200e12), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t13*_t15*(-_t10 - _t11 - _t12 + 0.13284311040e11*_t4 + 0.35640e5*_t6 + 0.30750720e8*_t8 - 0.177124147200e12), _hc0[1]*_t16);
  const double d2f_da2 = my_piecewise3(_t2, _t15*(-_t10*_t17 - _t11*_t17 - _t12*_t17 - 0.66421555200e11*_t14*_t18 + 0.13284311040e11*_t17*_t4 + 0.35640e5*_t17*_t6 + 0.30750720e8*_t17*_t8 - 0.177124147200e12*_t17 + 0.531372441600e12*_t18/_t3 + 0.4981616640e10*_t18/pow(_t3, 0.5e1) - 0.276756480e9*_t18/pow(_t3, 0.7e1) + 0.12355200e8*_t18/pow(_t3, 0.9e1) - 0.463320e6*_t18/pow(_t3, 0.11e2) + 0.15015e5*_t18/pow(_t3, 0.13e2)), _hc0[1]*_t17 + _hc0[2]*(_t16 * _t16));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void ityh_enhancement(const xc_func_type *p, double xs, double *out) {
  double _hc0[3];
  s12g_f_inner(p, xs, _hc0);

  const double f = _hc0[0];
  const double df_dxs = _hc0[1];
  const double d2f_dxs2 = _hc0[2];

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
}

static inline void ityh_attenuation(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  attenuation_erf(p, a, _hc0);

  const double f = _hc0[0];
  const double df_da = _hc0[1];
  const double d2f_da2 = _hc0[2];

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void ityh_k_GGA(const xc_func_type *p, double rs, double z, double xs, double *out) {
  double _hc0[3];
  ityh_enhancement(p, xs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = z + 0.1e1;
  const double _t3 = M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(M_CBRTPI)*sqrt(_t1)*POW_1_3(_t2/(rs * rs * rs))/sqrt(M_CBRT3);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t1*_t3;
  const double _t6 = (0.1e1 / 0.4e1)*_hc0[1]*_t5;
  const double _t7 = _t3/_t2;
  const double _t8 = (0.1e1 / 0.6e1)*_t7;
  const double _t9 = (0.1e1 / (rs));

  const double f = _t4;
  const double df_dxs = -_t6;
  const double d2f_dxs2 = (0.1e1 / 0.8e1)*_t5*(0.3e1*((_hc0[1]) * (_hc0[1]))*_t1 - 0.2e1*_hc0[2]);
  const double df_dz = _t8;
  const double d2f_dz_dxs = -0.1e1 / 0.12e2*_hc0[1]*_t1*_t7;
  const double d2f_dz2 = -0.1e1 / 0.9e1*_t3/(_t2 * _t2);
  const double df_drs = -_t4*_t9;
  const double d2f_drs_dxs = _t6*_t9;
  const double d2f_drs_dz = -_t8*_t9;
  const double d2f_drs2 = _t3/(rs * rs);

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

static inline void ityh_aa(const xc_func_type *p, double rs, double z, double xs, double *out) {
  double _hc0[10];
  ityh_k_GGA(p, rs, z, xs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (0.1e1 / 0.2e1)*p->cam_omega;
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t4 = _t2*_t3;
  const double _t5 = _t3*p->cam_omega;

  const double f = _t1*_t2;
  const double df_dxs = -_hc0[1]*_t4;
  const double d2f_dxs2 = _t5*(((_hc0[1]) * (_hc0[1]))*_t1 - 0.1e1 / 0.2e1*_hc0[2]);
  const double df_dz = -_hc0[3]*_t4;
  const double d2f_dz_dxs = _t5*(_hc0[1]*_hc0[3]*_t1 - 0.1e1 / 0.2e1*_hc0[4]);
  const double d2f_dz2 = _t5*(((_hc0[3]) * (_hc0[3]))*_t1 - 0.1e1 / 0.2e1*_hc0[5]);
  const double df_drs = -_hc0[6]*_t4;
  const double d2f_drs_dxs = _t5*(_hc0[1]*_hc0[6]*_t1 - 0.1e1 / 0.2e1*_hc0[7]);
  const double d2f_drs_dz = _t5*(_hc0[3]*_hc0[6]*_t1 - 0.1e1 / 0.2e1*_hc0[8]);
  const double d2f_drs2 = _t5*(((_hc0[6]) * (_hc0[6]))*_t1 - 0.1e1 / 0.2e1*_hc0[9]);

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

static inline void ityh_f_aa(const xc_func_type *p, double rs, double z, double xs, double *out) {
  double _hc0[10];
  ityh_aa(p, rs, z, xs, _hc0);
  double _hc1[3];
  ityh_attenuation(p, _hc0[0], _hc1);
  const double _t1 = _hc0[1]*_hc1[2];

  const double f = _hc1[0];
  const double df_dxs = _hc0[1]*_hc1[1];
  const double d2f_dxs2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1];
  const double df_dz = _hc0[3]*_hc1[1];
  const double d2f_dz_dxs = _hc0[3]*_t1 + _hc0[4]*_hc1[1];
  const double d2f_dz2 = ((_hc0[3]) * (_hc0[3]))*_hc1[2] + _hc0[5]*_hc1[1];
  const double df_drs = _hc0[6]*_hc1[1];
  const double d2f_drs_dxs = _hc0[6]*_t1 + _hc0[7]*_hc1[1];
  const double d2f_drs_dz = _hc0[3]*_hc0[6]*_hc1[2] + _hc0[8]*_hc1[1];
  const double d2f_drs2 = ((_hc0[6]) * (_hc0[6]))*_hc1[2] + _hc0[9]*_hc1[1];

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

static inline void cam_s12_f(const xc_func_type *p, double rs, double z, double xs, double *out) {
  double _hc0[10];
  ityh_f_aa(p, rs, z, xs, _hc0);
  double _hc1[3];
  ityh_enhancement(p, xs, _hc1);
  const double _t1 = _hc0[0]*p->cam_beta + p->cam_alpha - 0.1e1;
  const double _t2 = _hc1[0]*p->cam_beta;

  const double f = -_hc1[0]*_t1;
  const double df_dxs = -_hc0[1]*_t2 - _hc1[1]*_t1;
  const double d2f_dxs2 = -0.2e1*_hc0[1]*_hc1[1]*p->cam_beta - _hc0[2]*_t2 - _hc1[2]*_t1;
  const double df_dz = -_hc0[3]*_t2;
  const double d2f_dz_dxs = -p->cam_beta*(_hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]);
  const double d2f_dz2 = -_hc0[5]*_t2;
  const double df_drs = -_hc0[6]*_t2;
  const double d2f_drs_dxs = -p->cam_beta*(_hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]);
  const double d2f_drs_dz = -_hc0[8]*_t2;
  const double d2f_drs2 = -_hc0[9]*_t2;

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
  hyb_gga_x_cam_s12_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_x_cam_s12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  ityh_enhancement(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  double _hc2[3];
  ityh_attenuation(p, (0.1e1 / 0.6e1)*sqrt(0.3e1)*sqrt(M_CBRT3)*_t1*p->cam_omega/(sqrt(M_PI)*sqrt(M_CBRTPI)*POW_1_3(_hc1[0] + 0.1e1)*sqrt((0.1e1 / ((_hc0[0]))))), _hc2);
  double _hc3[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t1/M_CBRTPI, _hc1[0], _hc3);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -_hc0[0]*_hc3[0]*(_hc2[0]*p->cam_beta + p->cam_alpha - 0.1e1));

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
  double _hc0[3];
  ityh_enhancement(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = sqrt(0.3e1)*sqrt(M_CBRT3)*p->cam_omega/(sqrt(M_PI)*sqrt(M_CBRTPI)*sqrt(_t7)*POW_1_3(_hc1[0] + 0.1e1));
  const double _t9 = _t6*_t8;
  double _hc2[3];
  ityh_attenuation(p, (0.1e1 / 0.6e1)*_t9, _hc2);
  double _hc3[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t10*_t6, _hc1[0], _hc3);
  const double _t12 = _hc2[0]*p->cam_beta;
  const double _t13 = _t12 + p->cam_alpha - 0.1e1;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = my_piecewise3(_t11, 0, -_hc3[0]*_t14);
  const double _t16 = _hc0[1]*_hc3[0];
  const double _t17 = _hc2[1]*p->cam_beta;

  const double zk = 0.2e1*_t15;
  const double dF_dna = 0.2e1*_t15 + 0.2e1*na*my_piecewise3(_t11, 0, (0.1e1 / 0.18e2)*_t1*(_hc0[0]*_hc3[0]*_t17*_t8*(0.2e1*_hc0[1]*_t5*_t7 + 0.1e1) + 0.3e1*_hc3[3]*_t10*_t14 + 0.24e2*_t13*_t16*_t4/na));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.24e2*_t1*_t16*_t2*(0.12e2*_t12 + _t17*_t9 + 0.12e2*p->cam_alpha - 0.12e2)/_t3);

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
  const double _t7 = sqrt(0.3e1);
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = sqrt(M_CBRT3);
  const double _t10 = pow(M_CBRTPI, -0.1e1 / 0.2e1);
  const double _t18 = (0.1e1 / (M_CBRTPI));
  const double _t19 = POW_1_3(0.6e1)*_t18;
  const double _t20 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t41 = 0.2e1*na;
  const double _t42 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t43 = _t42*gaa;
  const double _t45 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t46 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = _t43/pow(na, 0.5e1);
  const double _t59 = (0.1e1 / (na * na * na));
  const double _t60 = (0.1e1 / (na * na * na * na));
  const double _t62 = _t2*_t60;
  const double _t63 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t64 = _t2/gaa;
  double _hc0[3];
  ityh_enhancement(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t11 = (0.1e1 / ((_hc0[0])));
  const double _t12 = pow(_t11, -0.1e1 / 0.2e1);
  const double _t13 = _hc1[0] + 0.1e1;
  const double _t14 = (0.1e1 / (POW_1_3(_t13)));
  const double _t15 = _t10*_t12*_t14*_t9*p->cam_omega;
  const double _t16 = _t15*_t7*_t8;
  const double _t17 = _t16*_t6;
  const double _t27 = _hc0[1]*_t4;
  const double _t30 = 0.2e1*_t11;
  const double _t31 = _hc0[1]*_t30*_t5 + 0.1e1;
  const double _t32 = _hc0[0]*_t31;
  const double _t37 = _hc0[1]/_t3;
  const double _t51 = ((_hc0[0]) * (_hc0[0]));
  const double _t54 = _t27*_t48;
  const double _t55 = 0.4e1*_hc0[2];
  const double _t57 = ((_hc0[1]) * (_hc0[1]));
  const double _t58 = _t37*_t47;
  const double _t65 = _t57*_t64;
  double _hc2[3];
  ityh_attenuation(p, (0.1e1 / 0.6e1)*_t17, _hc2);
  double _hc3[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t19*_t6, _hc1[0], _hc3);
  const double _t21 = _hc2[0]*p->cam_beta;
  const double _t22 = _t21 + p->cam_alpha - 0.1e1;
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = my_piecewise3(_t20, 0, -_hc3[0]*_t23);
  const double _t25 = 0.3e1*_t23;
  const double _t26 = _hc3[3]*_t19;
  const double _t28 = _hc3[0]*_t22;
  const double _t29 = _t27*_t28;
  const double _t33 = _hc2[1]*p->cam_beta;
  const double _t34 = _t16*_t33;
  const double _t35 = _hc3[0]*_t34;
  const double _t36 = my_piecewise3(_t20, 0, (0.1e1 / 0.18e2)*_t1*(_t25*_t26 + 0.24e2*_t29/na + _t32*_t35));
  const double _t38 = _hc3[0]*_t2;
  const double _t39 = _t37*_t38;
  const double _t40 = my_piecewise3(_t20, 0, -0.1e1 / 0.24e2*_t1*_t39*(_t17*_t33 + 0.12e2*_t21 + 0.12e2*p->cam_alpha - 0.12e2));
  const double _t44 = _hc0[2]*_t28;
  const double _t49 = 0.48e2*_t22;
  const double _t50 = POW_1_3(0.12e2)*_hc3[3]*_t18;
  const double _t52 = M_CBRT3*_hc2[2]*p->cam_beta*((p->cam_omega) * (p->cam_omega))/(M_PI*M_CBRTPI*(POW_1_3(_t13) * POW_1_3(_t13)));
  const double _t53 = pow(0.3e1, 0.5e1 / 0.6e1)*_hc3[3]*_t15*_t33/pow(M_PI, 0.5e1 / 0.6e1);
  const double _t61 = _t34*_t38;
  const double _t66 = _t34*_t59;

  const double zk = 0.2e1*_t24;
  const double dF_dna = 0.2e1*_t24 + 0.2e1*_t36*na;
  const double dF_dgaa = _t40*_t41;
  const double d2F_dna2 = 0.4e1*_t36 + 0.2e1*na*my_piecewise3(_t20, 0, -0.1e1 / 0.27e2*_hc0[0]*_t35*(0.9e1*_t11*_t54 + _t11*_t55*_t56 + 0.2e1*_t46 - 0.2e1*_t56*_t57/_t51) - 0.1e1 / 0.108e3*_hc0[1]*_t3*_t48*_t49*_t50 - 0.1e1 / 0.108e3*_hc3[0]*(_t31 * _t31)*_t47*_t51*_t52 - 0.1e1 / 0.108e3*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[5]*_t25*_t47/(M_CBRTPI * M_CBRTPI) - 0.1e1 / 0.54e2*_t2*_t32*_t47*_t53 - 0.2e1 / 0.9e1*_t23*_t26*_t46 - 0.28e2 / 0.9e1*_t29*_t45 - 0.4e1 / 0.27e2*_t31*_t35*_t54 - 0.16e2 / 0.9e1*_t43*_t44/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double d2F_dna_dgaa = 0.2e1*_t40 + 0.2e1*na*my_piecewise3(_t20, 0, (0.1e1 / 0.18e2)*_t11*_t35*_t42*_t57*_t60 + (0.2e1 / 0.3e1)*_t22*_t39*_t46 + (0.1e1 / 0.12e2)*_t22*_t50*_t58 + (0.1e1 / 0.36e2)*_t31*_t58*_t61 + (0.1e1 / 0.144e3)*_t32*_t39*_t52*_t59 + (0.1e1 / 0.144e3)*_t37*_t42*_t53*_t59 + (0.2e1 / 0.3e1)*_t42*_t44*_t48 + (0.1e1 / 0.72e2)*_t61*(-_t30*_t57*_t62 + _t55*_t62 + 0.5e1*_t58));
  const double d2F_dgaa2 = _t41*my_piecewise3(_t20, 0, (0.1e1 / 0.192e3)*_t38*(0.4e1*_hc0[1]*_hc2[1]*_t10*_t12*_t14*_t63*_t7*_t8*_t9*p->cam_beta*p->cam_omega/(na * POW_1_3(na) * POW_1_3(na)) + 0.48e2*_hc0[1]*_t1*_t22*_t63 - _hc0[2]*_t47*_t49*_t64 - 0.6e1*_t11*_t65*_t66 - _t45*_t52*_t65 - _t55*_t64*_t66));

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
  hyb_gga_x_cam_s12_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_x_cam_s12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  double _hc0[3];
  ityh_enhancement(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / (POW_1_3(_t2)));
  const double _t5 = (0.1e1 / 0.6e1)*sqrt(0.3e1)*sqrt(M_CBRT3)*_t4*p->cam_omega/(sqrt(M_PI)*sqrt(M_CBRTPI));
  const double _t6 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t4/M_CBRTPI;
  const double _t7 = p->cam_alpha - 0.1e1;
  double _hc1[3];
  z_thr(p, _t3, _hc1);
  double _hc2[3];
  ityh_attenuation(p, _t5/(POW_1_3(_hc1[0] + 0.1e1)*sqrt((0.1e1 / ((_hc0[0]))))), _hc2);
  double _hc3[6];
  lda_x_spin(p, _t6, _hc1[0], _hc3);
  double _hc4[3];
  ityh_enhancement(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[3];
  z_thr(p, -_t3, _hc5);
  double _hc6[3];
  ityh_attenuation(p, _t5/(POW_1_3(_hc5[0] + 0.1e1)*sqrt((0.1e1 / ((_hc4[0]))))), _hc6);
  double _hc7[6];
  lda_x_spin(p, _t6, _hc5[0], _hc7);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, -_hc4[0]*_hc7[0]*(_hc6[0]*p->cam_beta + _t7)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc0[0]*_hc3[0]*(_hc2[0]*p->cam_beta + _t7));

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
  const double gab = sigma[1];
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
  const double _t23 = p->cam_alpha - 0.1e1;
  const double _t26 = -_t3 - p->dens_threshold <= 0;
  const double _t31 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t32 = _t14*_t31;
  const double _t34 = _t6 - 0.1e1;
  const double _t35 = 0.6e1*_t34*_t5;
  const double _t39 = _t31*_t8*p->cam_beta;
  const double _t44 = _t9*p->cam_beta;
  const double _t47 = _t6 + 0.1e1;
  const double _t48 = _t47*_t5;
  const double _t49 = 0.6e1*_t48;
  const double _t52 = 0.12e2*p->cam_alpha - 0.12e2;
  double _hc0[3];
  ityh_enhancement(p, _t1*_t2, _hc0);
  double _hc1[3];
  z_thr(p, _t6, _hc1);
  const double _t11 = (0.1e1 / ((_hc0[0])));
  const double _t12 = _hc1[0] + 0.1e1;
  const double _t13 = 0.1e1/(sqrt(_t11)*POW_1_3(_t12));
  const double _t40 = _hc0[1]*_t1/(na * na * POW_1_3(na));
  const double _t43 = _hc1[1]/_t12;
  double _hc2[3];
  ityh_attenuation(p, _t10*_t13, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t15, _hc1[0], _hc3);
  double _hc4[3];
  ityh_enhancement(p, _t16*_t17, _hc4);
  double _hc5[3];
  z_thr(p, -_t6, _hc5);
  const double _t18 = (0.1e1 / ((_hc4[0])));
  const double _t19 = _hc5[0] + 0.1e1;
  const double _t20 = 0.1e1/(sqrt(_t18)*POW_1_3(_t19));
  const double _t22 = _hc2[0]*p->cam_beta;
  const double _t24 = _t22 + _t23;
  const double _t25 = _hc0[0]*_t24;
  const double _t37 = _hc5[1]/_t19;
  const double _t41 = _hc3[3]*_t32;
  const double _t42 = _hc1[1]*_hc3[1];
  const double _t45 = _hc2[1]*_t13;
  const double _t46 = _t44*_t45;
  const double _t50 = _hc4[1]*_t16/(nb * nb * POW_1_3(nb));
  double _hc6[3];
  ityh_attenuation(p, _t10*_t20, _hc6);
  double _hc7[6];
  lda_x_spin(p, _t15, _hc5[0], _hc7);
  const double _t27 = _hc6[0]*p->cam_beta;
  const double _t28 = _t23 + _t27;
  const double _t29 = _hc4[0]*_t28;
  const double _t30 = my_piecewise3(_t21, 0, -_hc3[0]*_t25) + my_piecewise3(_t26, 0, -_hc7[0]*_t29);
  const double _t33 = -_hc7[3]*_t32;
  const double _t36 = _hc5[1]*_hc7[1];
  const double _t38 = _hc6[1]*_t20;
  const double _t51 = _t38*_t44;

  const double zk = _t30;
  const double dF_dna = _t30 + _t4*(my_piecewise3(_t21, 0, (0.1e1 / 0.18e2)*_hc0[0]*_hc3[0]*_t46*(0.2e1*_t11*_t40 - _t34*_t43*_t5 + _t5) + (0.4e1 / 0.3e1)*_hc3[0]*_t24*_t40 + (0.1e1 / 0.6e1)*_t25*(_t35*_t42 + _t41)) + my_piecewise3(_t26, 0, (0.1e1 / 0.18e2)*_hc4[0]*(_hc7[0]*_t38*_t39*(_t34*_t37 + 0.1e1) - 0.3e1*_t28*(_t33 + _t35*_t36))));
  const double dF_dnb = _t30 + _t4*(my_piecewise3(_t21, 0, (0.1e1 / 0.18e2)*_hc0[0]*(_hc3[0]*_t39*_t45*(-_t43*_t47 + 0.1e1) + 0.3e1*_t24*(_t41 + _t42*_t49))) + my_piecewise3(_t26, 0, (0.1e1 / 0.18e2)*_hc4[0]*_hc7[0]*_t51*(0.2e1*_t18*_t50 + _t37*_t48 + _t5) + (0.4e1 / 0.3e1)*_hc7[0]*_t28*_t50 - 0.1e1 / 0.6e1*_t29*(_t33 + _t36*_t49)));
  const double dF_dgaa = _t4*my_piecewise3(_t21, 0, -0.1e1 / 0.24e2*_hc0[1]*_hc3[0]*_t2*(0.12e2*_t22 + _t46 + _t52)/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t4*my_piecewise3(_t26, 0, -0.1e1 / 0.24e2*_hc4[1]*_hc7[0]*_t17*(0.12e2*_t27 + _t51 + _t52)/_t16);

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
  hyb_gga_x_cam_s12_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_x_cam_s12_params *)(p->params);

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
  const double _t8 = (0.1e1 / (POW_1_3(_t5)));
  const double _t9 = sqrt(0.3e1);
  const double _t10 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t11 = sqrt(M_CBRT3);
  const double _t12 = pow(M_CBRTPI, -0.1e1 / 0.2e1);
  const double _t13 = _t10*_t11*_t12*_t9*p->cam_omega;
  const double _t14 = _t13*_t8;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t21 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t22 = (0.1e1 / 0.2e1)*_t21*_t8;
  const double _t23 = sqrt(gbb);
  const double _t24 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t30 = -p->dens_threshold + na <= 0;
  const double _t32 = p->cam_alpha - 0.1e1;
  const double _t35 = -_t3 - p->dens_threshold <= 0;
  const double _t40 = (0.1e1 / (_t5 * POW_1_3(_t5)));
  const double _t41 = _t21*_t40;
  const double _t43 = _t7 - 0.1e1;
  const double _t56 = _t13*_t40;
  const double _t60 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t73 = -_t43;
  const double _t79 = _t14*p->cam_beta;
  const double _t85 = _t7 + 0.1e1;
  const double _t86 = _t6*_t85;
  const double _t98 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t113 = 0.12e2*p->cam_alpha - 0.12e2;
  const double _t120 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/(M_PI*M_CBRTPI);
  const double _t121 = _t120/(_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t125 = (_t43 * _t43);
  const double _t126 = 0.3e1*_t125;
  const double _t129 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5)));
  const double _t130 = 0.2e1*_t129*_t13;
  const double _t131 = 0.8e1*_t129*_t21;
  const double _t133 = (0.1e1 / (_t5 * _t5));
  const double _t134 = 0.72e2*_t133;
  const double _t136 = 0.36e2*_t125;
  const double _t142 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t146 = _t120/(POW_1_3(_t5) * POW_1_3(_t5));
  const double _t157 = 0.4e1*_t133;
  const double _t159 = 0.4e1*_t6;
  const double _t168 = _t120/(_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t173 = _t4/(_t5 * _t5 * _t5);
  const double _t174 = 0.36e2*_t85;
  const double _t176 = 0.6e1*_t4;
  const double _t177 = 0.3e1*_t43*_t86;
  const double _t178 = 0.2e1*_t56;
  const double _t185 = _t159*_t85;
  const double _t187 = (_t85 * _t85);
  const double _t188 = 0.3e1*_t187;
  const double _t189 = 0.36e2*_t187;
  const double _t190 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t204 = (0.1e1 / 0.144e3)*_t2;
  const double _t206 = (0.1e1 / 0.144e3)*_t24;
  const double _t213 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t214 = _t2/gaa;
  const double _t217 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t218 = _t24/gbb;
  double _hc0[3];
  ityh_enhancement(p, _t1*_t2, _hc0);
  double _hc1[3];
  z_thr(p, _t7, _hc1);
  const double _t16 = (0.1e1 / ((_hc0[0])));
  const double _t17 = pow(_t16, -0.1e1 / 0.2e1);
  const double _t18 = _hc1[0] + 0.1e1;
  const double _t19 = (0.1e1 / (POW_1_3(_t18)));
  const double _t20 = _t17*_t19;
  const double _t61 = _hc0[1]*_t1;
  const double _t62 = _t60*_t61;
  const double _t63 = 0.24e2*_t62;
  const double _t66 = 0.6e1*_hc1[1];
  const double _t67 = _t6*_t66;
  const double _t70 = _t16*_t60;
  const double _t71 = 0.2e1*_t70;
  const double _t72 = _t61*_t71;
  const double _t74 = (0.1e1 / (_t18));
  const double _t75 = _hc1[1]*_t74;
  const double _t76 = _t6*_t75;
  const double _t77 = _t6 + _t72 + _t73*_t76;
  const double _t78 = _hc0[0]*_t77;
  const double _t87 = _t66*_t86;
  const double _t92 = _t75*_t85;
  const double _t93 = 0.1e1 - _t92;
  const double _t94 = _t56*_t93;
  const double _t114 = _hc0[1]/_t1;
  const double _t143 = _hc0[2]*_t142;
  const double _t144 = _t61/(na * na * na * POW_1_3(na));
  const double _t147 = ((_hc0[0]) * (_hc0[0]));
  const double _t148 = (0.1e1 / (POW_1_3(_t18) * POW_1_3(_t18)));
  const double _t155 = _t43*_t67;
  const double _t158 = ((_hc0[1]) * (_hc0[1]));
  const double _t160 = _t159*_t61*_t70;
  const double _t161 = _t133*_t75;
  const double _t162 = _hc1[2]*_t74;
  const double _t163 = ((_hc1[1]) * (_hc1[1]));
  const double _t164 = (0.1e1 / (_t18 * _t18));
  const double _t165 = _t163*_t164;
  const double _t169 = _t168*_t93;
  const double _t172 = 0.72e2*_hc1[1];
  const double _t197 = _hc0[2]*_t60;
  const double _t199 = _t114/na;
  const double _t202 = _t114*_t77;
  const double _t203 = _t114*_t6;
  const double _t215 = _hc0[2]*_t214;
  const double _t216 = _t158*_t214;
  double _hc2[3];
  ityh_attenuation(p, _t15*_t20, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t22, _hc1[0], _hc3);
  double _hc4[3];
  ityh_enhancement(p, _t23*_t24, _hc4);
  double _hc5[3];
  z_thr(p, -_t7, _hc5);
  const double _t25 = (0.1e1 / ((_hc4[0])));
  const double _t26 = pow(_t25, -0.1e1 / 0.2e1);
  const double _t27 = _hc5[0] + 0.1e1;
  const double _t28 = (0.1e1 / (POW_1_3(_t27)));
  const double _t29 = _t26*_t28;
  const double _t31 = _hc2[0]*p->cam_beta;
  const double _t33 = _t31 + _t32;
  const double _t34 = _hc0[0]*_t33;
  const double _t45 = 0.6e1*_hc5[1];
  const double _t46 = _t45*_t6;
  const double _t52 = (0.1e1 / (_t27));
  const double _t53 = _hc5[1]*_t52;
  const double _t54 = _t43*_t53;
  const double _t55 = _t54 + 0.1e1;
  const double _t59 = _hc3[0]*_t33;
  const double _t64 = _hc3[3]*_t41;
  const double _t65 = _hc3[1]*_t43;
  const double _t68 = _t64 + _t65*_t67;
  const double _t69 = 0.3e1*_t34;
  const double _t80 = _hc2[1]*_t20;
  const double _t81 = _t79*_t80;
  const double _t82 = _hc3[0]*_t81;
  const double _t83 = my_piecewise3(_t30, 0, (0.1e1 / 0.18e2)*_t59*_t63 + (0.1e1 / 0.18e2)*_t68*_t69 + (0.1e1 / 0.18e2)*_t78*_t82);
  const double _t88 = _hc3[1]*_t87 + _t64;
  const double _t89 = 0.3e1*_t33;
  const double _t90 = _hc3[0]*p->cam_beta;
  const double _t91 = _t80*_t90;
  const double _t95 = _t91*_t94;
  const double _t96 = my_piecewise3(_t30, 0, (0.1e1 / 0.18e2)*_hc0[0]*(_t88*_t89 + _t95));
  const double _t99 = _hc4[1]*_t23;
  const double _t100 = _t98*_t99;
  const double _t101 = _t45*_t86;
  const double _t104 = _t25*_t98;
  const double _t105 = 0.2e1*_t104;
  const double _t106 = _t105*_t99;
  const double _t107 = _t106 + _t53*_t86;
  const double _t108 = _t107 + _t6;
  const double _t115 = _hc3[0]*_t2;
  const double _t116 = my_piecewise3(_t30, 0, -0.1e1 / 0.24e2*_t114*_t115*(_t113 + 0.12e2*_t31 + _t81));
  const double _t117 = _hc4[1]/_t23;
  const double _t127 = _hc5[2]*_t52;
  const double _t128 = ((_hc5[1]) * (_hc5[1]))/(_t27 * _t27);
  const double _t135 = _hc5[1]*_t134;
  const double _t137 = _hc5[2]*_t133;
  const double _t140 = _t43*_t46;
  const double _t145 = 0.48e2*_t33;
  const double _t149 = _hc2[2]*_t148*_t90;
  const double _t150 = _t147*_t149;
  const double _t151 = _hc3[3]*_t131;
  const double _t152 = _hc3[1]*_t133;
  const double _t153 = _hc1[2]*_t152;
  const double _t154 = _hc3[5]*_t41;
  const double _t156 = _hc3[4]*_t41;
  const double _t166 = 0.2e1*_t82;
  const double _t167 = _t80*_t94;
  const double _t170 = _t81*_t88;
  const double _t171 = _hc3[2]*_t87 + _t156;
  const double _t175 = _t151 + _t41*(_hc3[4]*_t87 + _t154);
  const double _t179 = ((_hc4[0]) * (_hc4[0]));
  const double _t181 = _t168*_t55;
  const double _t184 = _t133*_t53;
  const double _t186 = _hc0[0]*_t149;
  const double _t191 = _hc4[2]*_t190;
  const double _t192 = _t99/(nb * nb * nb * POW_1_3(nb));
  const double _t194 = ((_hc4[1]) * (_hc4[1]));
  const double _t195 = _t104*_t99;
  const double _t198 = 0.96e2*_t59;
  const double _t200 = 0.12e2*_t33;
  const double _t201 = _t114*_t68;
  const double _t207 = _hc4[2]*_t98;
  const double _t209 = _t117/nb;
  const double _t211 = _t108*_t117;
  const double _t212 = _t117*_t6;
  const double _t219 = _hc4[2]*_t218;
  const double _t220 = _t194*_t218;
  double _hc6[3];
  ityh_attenuation(p, _t15*_t29, _hc6);
  double _hc7[6];
  lda_x_spin(p, _t22, _hc5[0], _hc7);
  const double _t36 = _hc6[0]*p->cam_beta;
  const double _t37 = _t32 + _t36;
  const double _t38 = _hc4[0]*_t37;
  const double _t39 = my_piecewise3(_t30, 0, -_hc3[0]*_t34) + my_piecewise3(_t35, 0, -_hc7[0]*_t38);
  const double _t42 = -_hc7[3]*_t41;
  const double _t44 = _hc7[1]*_t43;
  const double _t47 = _t42 + _t44*_t46;
  const double _t48 = 0.3e1*_t37;
  const double _t49 = _hc6[1]*_t29;
  const double _t50 = _hc7[0]*p->cam_beta;
  const double _t51 = _t49*_t50;
  const double _t57 = _t51*_t55*_t56;
  const double _t58 = my_piecewise3(_t35, 0, (0.1e1 / 0.18e2)*_hc4[0]*(-_t47*_t48 + _t57));
  const double _t84 = _t58 + _t83;
  const double _t97 = _hc7[0]*_t37;
  const double _t102 = _hc7[1]*_t101 + _t42;
  const double _t103 = 0.3e1*_t38;
  const double _t109 = _t49*_t79;
  const double _t110 = _hc7[0]*_t109;
  const double _t111 = my_piecewise3(_t35, 0, (0.1e1 / 0.18e2)*_hc4[0]*_t108*_t110 + (0.4e1 / 0.3e1)*_t100*_t97 - 0.1e1 / 0.18e2*_t102*_t103);
  const double _t112 = _t111 + _t96;
  const double _t118 = _hc7[0]*_t24;
  const double _t119 = my_piecewise3(_t35, 0, -0.1e1 / 0.24e2*_t117*_t118*(_t109 + _t113 + 0.12e2*_t36));
  const double _t122 = _hc6[2]/(POW_1_3(_t27) * POW_1_3(_t27));
  const double _t123 = _hc4[0]*_t50;
  const double _t124 = _t122*_t123;
  const double _t132 = _hc7[3]*_t131;
  const double _t138 = _hc7[1]*_t137;
  const double _t139 = -_hc7[5]*_t41;
  const double _t141 = -_hc7[4]*_t41;
  const double _t180 = _t179*_t50;
  const double _t182 = _hc7[2]*_t101 + _t141;
  const double _t183 = _t132 - _t41*(_hc7[4]*_t101 + _t139);
  const double _t193 = _t122*_t146;
  const double _t196 = 0.2e1*_t110;
  const double _t205 = 0.12e2*_t37;
  const double _t208 = 0.96e2*_t97;
  const double _t210 = _t102*_t117;

  const double zk = _t39;
  const double dF_dna = _t39 + _t5*_t84;
  const double dF_dnb = _t112*_t5 + _t39;
  const double dF_dgaa = _t116*_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = _t119*_t5;
  const double d2F_dna2 = _t5*(my_piecewise3(_t30, 0, -0.1e1 / 0.108e3*_hc0[0]*_t166*(_t125*_t157*_t165 - _t126*_t133*_t162 - 0.4e1*_t142*_t158/_t147 + 0.8e1*_t143*_t16 + 0.14e2*_t144*_t16 + _t157 - _t160*_t43*_t75 + _t160 - 0.8e1*_t161*_t43) - 0.16e2 / 0.9e1*_t143*_t59 - 0.28e2 / 0.9e1*_t144*_t59 - 0.1e1 / 0.108e3*_t145*_t62*_t68 - 0.1e1 / 0.108e3*_t146*_t150*(_t77 * _t77) - 0.4e1 / 0.27e2*_t62*_t77*_t82 - 0.1e1 / 0.54e2*_t68*_t78*_t81 - 0.1e1 / 0.108e3*_t69*(_hc1[1]*_t134*_t65 + _t136*_t153 + _t151 + _t155*(_hc3[2]*_t155 + _t156) + _t41*(_hc3[4]*_t155 + _t154))) + my_piecewise3(_t35, 0, (0.1e1 / 0.108e3)*_hc4[0]*(0.2e1*_hc6[1]*_t10*_t11*_t12*_t26*_t28*_t40*_t47*_t55*_t9*p->cam_beta*p->cam_omega - _t121*_t124*(_t55 * _t55) - _t130*_t51*(0.4e1*_t125*_t128 - _t126*_t127 + 0.8e1*_t54 + 0.4e1) - _t48*(_t132 - _t135*_t44 + _t136*_t138 + _t140*(_hc7[2]*_t140 + _t141) - _t41*(_hc7[4]*_t140 + _t139))))) + 0.2e1*_t58 + 0.2e1*_t83;
  const double d2F_dna_dnb = _t112 + _t5*(my_piecewise3(_t30, 0, -0.1e1 / 0.108e3*_hc0[0]*_t167*_t68*p->cam_beta - 0.1e1 / 0.108e3*_hc0[0]*_t178*_t91*(0.2e1*_hc0[1]*_t1*_t16*_t60 - _t161*_t176 - _t162*_t177 + 0.4e1*_t163*_t164*_t43*_t6*_t85 - _t43*_t76 - _t6*_t92 + 0.4e1*_t6 - _t72*_t92) - 0.1e1 / 0.108e3*_t150*_t169*_t77 - 0.1e1 / 0.108e3*_t170*_t78 - 0.1e1 / 0.108e3*_t33*_t63*_t88 - 0.2e1 / 0.27e2*_t62*_t95 - 0.1e1 / 0.108e3*_t69*(_hc1[2]*_t133*_t174*_t65 + _hc3[1]*_t172*_t173 + _t155*_t171 + _t175)) + my_piecewise3(_t35, 0, (0.1e1 / 0.108e3)*_hc4[0]*_hc6[1]*_t10*_t102*_t11*_t12*_t26*_t28*_t40*_t55*_t9*p->cam_beta*p->cam_omega + (0.1e1 / 0.108e3)*_hc4[0]*_hc6[1]*_t10*_t108*_t11*_t12*_t26*_t28*_t47*_t8*_t9*p->cam_beta*p->cam_omega + (0.2e1 / 0.9e1)*_hc4[1]*_t23*_t37*_t47*_t98 - 0.2e1 / 0.27e2*_t100*_t57 - 0.1e1 / 0.108e3*_t103*(-0.72e2*_hc5[1]*_hc7[1]*_t173 + _t137*_t174*_t44 + _t140*_t182 + _t183) - 0.1e1 / 0.108e3*_t108*_t122*_t180*_t181 - 0.1e1 / 0.108e3*_t123*_t178*_t49*(_t106*_t54 + _t107 - _t127*_t177 + _t128*_t185*_t43 + _t159 + _t176*_t184 + _t54*_t6))) + _t84;
  const double d2F_dnb2 = 0.2e1*_t111 + _t5*(my_piecewise3(_t30, 0, -0.1e1 / 0.108e3*_hc0[0]*(_t121*_t186*(_t93 * _t93) + _t130*_t91*(-_t162*_t188 + 0.4e1*_t165*_t187 - 0.8e1*_t92 + 0.4e1) + 0.2e1*_t167*_t88*p->cam_beta + _t89*(_t152*_t172*_t85 + _t153*_t189 + _t171*_t87 + _t175))) + my_piecewise3(_t35, 0, (0.1e1 / 0.54e2)*_hc4[0]*_hc6[1]*_t10*_t102*_t108*_t11*_t12*_t26*_t28*_t8*_t9*p->cam_beta*p->cam_omega - 0.1e1 / 0.108e3*_hc4[0]*_t196*(-_t127*_t133*_t188 + _t128*_t157*_t187 + _t157 + _t159*_t195 + 0.8e1*_t184*_t85 + _t185*_t195*_t53 + 0.8e1*_t191*_t25 + 0.14e2*_t192*_t25 - 0.4e1*_t190*_t194/_t179) + (0.4e1 / 0.9e1)*_hc4[1]*_t102*_t23*_t37*_t98 - 0.4e1 / 0.27e2*_t100*_t108*_t110 - 0.1e1 / 0.108e3*_t103*(-_hc7[1]*_t135*_t85 + _t101*_t182 + _t138*_t189 + _t183) - 0.1e1 / 0.108e3*(_t108 * _t108)*_t180*_t193 - 0.16e2 / 0.9e1*_t191*_t97 - 0.28e2 / 0.9e1*_t192*_t97)) + 0.2e1*_t96;
  const double d2F_dna_dgaa = _t116 + _t5*my_piecewise3(_t30, 0, _t204*(_t146*_t186*_t202 + 0.8e1*_t158*_t70*_t82 + _t166*(-_t158*_t71 + 0.4e1*_t197 + 0.4e1*_t199 + _t203*_t73*_t75 + _t203) + _t197*_t198 + _t198*_t199 + _t200*_t201 + _t201*_t81 + 0.4e1*_t202*_t82));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t119 + _t5*my_piecewise3(_t35, 0, _t117*_t206*(-_t109*_t47 + _t124*_t181 - _t205*_t47 + 0.6e1*_t57));
  const double d2F_dnb_dgaa = _t116 + _t5*my_piecewise3(_t30, 0, _t114*_t204*(_t169*_t186 + _t170 + _t200*_t88 + 0.6e1*_t95));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t119 + _t5*my_piecewise3(_t35, 0, _t206*(0.8e1*_t104*_t110*_t194 - _t109*_t210 + 0.4e1*_t110*_t211 + _t124*_t146*_t211 + _t196*(-_t105*_t194 + 0.4e1*_t207 + 0.4e1*_t209 + _t212*_t53*_t85 + _t212) - _t205*_t210 + _t207*_t208 + _t208*_t209));
  const double d2F_dgaa2 = _t5*my_piecewise3(_t30, 0, (0.1e1 / 0.192e3)*_t115*(0.4e1*_hc0[1]*_hc2[1]*_t10*_t11*_t12*_t17*_t19*_t213*_t8*_t9*p->cam_beta*p->cam_omega + 0.48e2*_hc0[1]*_t213*_t33 - _hc2[2]*_t146*_t148*_t216*p->cam_beta - _t145*_t215 - 0.6e1*_t16*_t216*_t81 - 0.4e1*_t215*_t81));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t5*my_piecewise3(_t35, 0, (0.1e1 / 0.192e3)*_t118*(0.4e1*_hc4[1]*_hc6[1]*_t10*_t11*_t12*_t217*_t26*_t28*_t8*_t9*p->cam_beta*p->cam_omega + 0.48e2*_hc4[1]*_t217*_t37 - 0.4e1*_t109*_t219 - 0.6e1*_t109*_t220*_t25 - _t193*_t220*p->cam_beta - 0.48e2*_t219*_t37));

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
