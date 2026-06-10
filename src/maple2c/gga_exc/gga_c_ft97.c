/*
  Generated from python/gga_exc/gga_c_ft97.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_ft97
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

static inline void kssp0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = xc_expm1(-0.083275879999999997*pow(rs, 0.4e1 / 0.5e1));

  const double f = 0.34906417299999998*_t1 + 1.291551074;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.023254900946437791*(_t1 + 0.1e1)/pow(rs, 0.1e1 / 0.5e1);
  out[1] = df_drs;
#endif
}

static inline void fssp(const xc_func_type *p, double rs, double gr, double *out) {

  const double _t1 = (gr * gr);
  const double _t2 = 0.24005891623762179*_t1;
  const double _t3 = _t2 + 1.6221187669999999*gr + 0.1e1;
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = 1.379021941*_t4*gr + 0.1e1;
  const double _t6 = exp(-_t2);
  const double _t7 = _t6/sqrt(_t5);

  const double f = _t3*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dgr = _t7*(-0.48011783247524359*_t3*gr - _t4*(0.16552325631218082*_t1 + 1.1184686853004333*gr + 0.68951097049999999)/_t5 + 0.48011783247524359*gr + 1.6221187669999999);
  out[1] = df_dgr;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.68951097049999999*_t3*_t6*gr/(pow(_t5, 0.3e1 / 0.2e1)*(rs * rs));
  out[2] = df_drs;
#endif
}

static inline void f_factor(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.93901599999999996*_t1 + 1.7331700000000001*rs;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = exp(-_t3*(rs * rs));

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*_t4*rs*(-0.2e1 + rs*(3.4663400000000002 + 0.93901599999999996/_t1)/_t2);
  out[1] = df_drs;
#endif
}

static inline void kss0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = xc_expm1(-0.65563882299999998*pow(rs, 0.2e1 / 0.5e1));
  const double _t2 = sqrt(rs);
  const double _t3 = xc_expm1(-1.0893388479999999*_t2);

  const double f = 0.81290434499999997*_t1 - 0.85961444499999995*_t3 + 1.2008017740000001;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -(0.21318865918695437*_t1 + 0.21318865918695437)/pow(rs, 0.3e1 / 0.5e1) + (0.46820570462022959*_t3 + 0.46820570462022959)/_t2;
  out[1] = df_drs;
#endif
}

static inline void fss(const xc_func_type *p, double rs, double gr, double *out) {

  const double _t1 = (gr * gr);
  const double _t2 = 24.465699223035507*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = 3.6006120589999999*_t4*gr + 0.1e1;
  const double _t6 = exp(-_t2);
  const double _t7 = _t6/sqrt(_t5);

  const double f = _t3*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dgr = _t7*(-48.931398446071015*_t3*gr - _t4*(44.045745827164289*_t1 + 1.8003060295)/_t5 + 48.931398446071015*gr);
  out[1] = df_dgr;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 1.8003060295*_t3*_t6*gr/(pow(_t5, 0.3e1 / 0.2e1)*(rs * rs));
  out[2] = df_drs;
#endif
}

static inline void eq15(const xc_func_type *p, double mu, double *out) {

  const double _t1 = sqrt(mu);
  const double _t2 = 0.2e1*_t1 + 0.2e1*mu;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
  const double _t4 = _t3*(_t2 + 0.3e1);

  const double f = (0.1e1 / 0.3e1)*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu = (0.1e1 / 0.3e1)*_t3*(0.1e1 - _t4)*(0.2e1 + (0.1e1 / (_t1)));
  out[1] = df_dmu;
#endif
}

static inline void f_eab(const xc_func_type *p, double mu, double *out) {

  double _hc0[2];
  eq15(p, mu, _hc0);
  const double _t1 = 0.2e1*_hc0[0];
  const double _t2 = xc_E1_scaled(mu);
  const double _t3 = _t1*mu + 0.1e1;
  const double _t4 = (0.1e1 / 0.2e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);

  const double f = _t4*(_t1 - _t2*_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu = -_t4*(-0.2e1*_hc0[1] + 0.2e1*_t2*(_hc0[0] + _hc0[1]*mu) + _t3*(_t2 - 0.1e1/mu));
  out[1] = df_dmu;
#endif
}

static inline void mu_ba(const xc_func_type *p, double rsa, double ga2, double *out) {

  double _hc0[3];
  fssp(p, rsa, ga2, _hc0);
  double _hc1[2];
  kssp0(p, rsa, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]))*_t1;
  const double _t3 = _t2 > 9.9999999999999997e-61;
  const double _t4 = my_piecewise3(_t3, _t2, 9.9999999999999997e-61);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*rsa;
  const double _t7 = (0.2e1 / 0.3e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_hc0[0];
#endif

  const double f = _t6*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dga2 = -_t7*rsa*my_piecewise3(_t3, _hc0[1]*_t1*_t8, 0)/(_t4 * _t4);
  out[1] = df_dga2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drsa = _t5*_t7*(-_t6*my_piecewise3(_t3, _hc1[0]*_t8*(_hc0[0]*_hc1[1] + _hc0[2]*_hc1[0]), 0) + 0.1e1);
  out[2] = df_drsa;
#endif
}

static inline void term1(const xc_func_type *p, double rsa, double z, double ga2, double *out) {

  double _hc0[3];
  mu_ba(p, rsa, ga2, _hc0);
  double _hc1[2];
  f_eab(p, _hc0[0], _hc1);
  const double _t1 = _hc0[0] >= 10000000.0;
  const double _t2 = z - 0.1e1;
  const double _t3 = (0.1e1 / 0.2e1)*_hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.2e1)*_hc1[1]*_t2;
#endif

  const double f = my_piecewise3(_t1, 0, -_t2*_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dga2 = my_piecewise3(_t1, 0, -_hc0[1]*_t4);
  out[1] = df_dga2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, -_t3);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drsa = my_piecewise3(_t1, 0, -_hc0[2]*_t4);
  out[3] = df_drsa;
#endif
}

static inline void mu_aa(const xc_func_type *p, double rsa, double ga2, double *out) {

  double _hc0[3];
  fss(p, rsa, ga2, _hc0);
  double _hc1[2];
  kss0(p, rsa, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]))*_t1;
  const double _t3 = _t2 > 9.9999999999999997e-61;
  const double _t4 = my_piecewise3(_t3, _t2, 9.9999999999999997e-61);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*rsa;
  const double _t7 = (0.2e1 / 0.3e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_hc0[0];
#endif

  const double f = _t6*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dga2 = -_t7*rsa*my_piecewise3(_t3, _hc0[1]*_t1*_t8, 0)/(_t4 * _t4);
  out[1] = df_dga2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drsa = _t5*_t7*(-_t6*my_piecewise3(_t3, _hc1[0]*_t8*(_hc0[0]*_hc1[1] + _hc0[2]*_hc1[0]), 0) + 0.1e1);
  out[2] = df_drsa;
#endif
}

static inline void term2(const xc_func_type *p, double rsa, double z, double ga2, double *out) {

  double _hc0[3];
  mu_aa(p, rsa, ga2, _hc0);
  double _hc1[2];
  f_eab(p, _hc0[0], _hc1);
  double _hc2[2];
  f_factor(p, rsa, _hc2);
  const double _t1 = _hc0[0] >= 10000000.0;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t4 = _hc1[0]*_t3;

  const double f = my_piecewise3(_t1, 0, _t2*_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dga2 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[1]*_t2*_t3);
  out[1] = df_dga2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t4);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drsa = my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*_t2*(_hc0[2]*_hc1[1]*_hc2[0] + _hc1[0]*_hc2[1]));
  out[3] = df_drsa;
#endif
}

static inline void f_ft97(const xc_func_type *p, double rs, double z, double xs, double *out) {

  const double _t1 = (0.1e1 / ((z + 0.1e1)));
  const double _t2 = M_CBRT2*POW_1_3(_t1);
  const double _t3 = _t2*rs;
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t5 = (0.1e1 / 0.36e2)*_t4*(xs * xs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / 0.3e1)*_t1*_t3;
#endif
  double _hc0[4];
  term1(p, _t3, z, _t5, _hc0);
  double _hc1[4];
  term2(p, _t3, z, _t5, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = (0.1e1 / 0.18e2)*_t4*xs*(_hc0[1] + _hc1[1]);
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2] - _hc0[3]*_t6 + _hc1[2] - _hc1[3]*_t6;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*(_hc0[3] + _hc1[3]);
  out[3] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*gaa/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[3];
  mu_aa(p, _t1, _t2, _hc0);
  double _hc1[2];
  f_eab(p, _hc0[0], _hc1);
  double _hc2[2];
  f_factor(p, _t1, _hc2);
  double _hc3[3];
  mu_ba(p, _t1, _t2, _hc3);
  double _hc4[2];
  f_eab(p, _hc3[0], _hc4);

  const double zk = 0.2e1*(my_piecewise3(1.0*_hc0[0] - 10000000.0 >= 0, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[0]) + my_piecewise3(1.0*_hc3[0] - 10000000.0 >= 0, 0, (0.1e1 / 0.2e1)*_hc4[0]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / 0.2e1)*_t1*_t2/POW_1_3(na);
  const double _t4 = POW_1_3(0.18e2);
  const double _t5 = _t4*gaa;
  const double _t6 = 0.1e1/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / 0.18e2)*_t5*_t6;
  const double _t11 = 0.9e1*_t1;
  const double _t12 = 0.8e1*_t2*_t5/(na * na * POW_1_3(na));
  const double _t13 = (0.1e1 / 0.108e3)*_t2/(na * POW_1_3(na));
  const double _t15 = (0.1e1 / 0.36e2)*_t4*_t6;
  double _hc0[3];
  mu_aa(p, _t3, _t7, _hc0);
  double _hc1[2];
  f_eab(p, _hc0[0], _hc1);
  double _hc2[2];
  f_factor(p, _t3, _hc2);
  double _hc3[3];
  mu_ba(p, _t3, _t7, _hc3);
  double _hc4[2];
  f_eab(p, _hc3[0], _hc4);
  const double _t8 = 1.0*_hc3[0] - 10000000.0 >= 0;
  const double _t9 = 1.0*_hc0[0] - 10000000.0 >= 0;
  const double _t10 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc4[0]) + my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[0]);
  const double _t14 = _hc1[1]*_hc2[0];

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*(my_piecewise3(_t8, 0, -_hc4[1]*_t13*(_hc3[1]*_t12 + _hc3[2]*_t11)) + my_piecewise3(_t9, 0, -_t13*(_hc1[0]*_hc2[1]*_t11 + _t14*(_hc0[1]*_t12 + _hc0[2]*_t11))));
  const double dF_dgaa = 0.2e1*na*(my_piecewise3(_t8, 0, _hc3[1]*_hc4[1]*_t15) + my_piecewise3(_t9, 0, _hc0[1]*_t14*_t15));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t4 = _t3*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t1/POW_1_3(nb);
  const double _t6 = _t3*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t7 = (0.1e1 / ((na + nb)));
  const double _t8 = _t7*nb;
  const double _t9 = _t7*na;
  double _hc0[3];
  mu_aa(p, _t2, _t4, _hc0);
  double _hc1[2];
  f_eab(p, _hc0[0], _hc1);
  double _hc2[2];
  f_factor(p, _t2, _hc2);
  double _hc3[3];
  mu_aa(p, _t5, _t6, _hc3);
  double _hc4[2];
  f_eab(p, _hc3[0], _hc4);
  double _hc5[2];
  f_factor(p, _t5, _hc5);
  double _hc6[3];
  mu_ba(p, _t2, _t4, _hc6);
  double _hc7[2];
  f_eab(p, _hc6[0], _hc7);
  double _hc8[3];
  mu_ba(p, _t5, _t6, _hc8);
  double _hc9[2];
  f_eab(p, _hc8[0], _hc9);

  const double zk = my_piecewise3(1.0*_hc0[0] - 10000000.0 >= 0, 0, _hc1[0]*_hc2[0]*_t9) + my_piecewise3(1.0*_hc3[0] - 10000000.0 >= 0, 0, _hc4[0]*_hc5[0]*_t8) + my_piecewise3(1.0*_hc6[0] - 10000000.0 >= 0, 0, _hc7[0]*_t8) + my_piecewise3(1.0*_hc8[0] - 10000000.0 >= 0, 0, _hc9[0]*_t9);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t6 = _t5/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t6*gaa;
  const double _t8 = (0.1e1 / (POW_1_3(nb)));
  const double _t9 = _t3*_t8;
  const double _t10 = _t5/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t11 = _t10*gbb;
  const double _t13 = na + nb;
  const double _t14 = (0.1e1 / (_t13));
  const double _t17 = _t14*na;
  const double _t23 = _t14*nb;
  const double _t26 = (0.1e1 / (_t13 * _t13));
  const double _t28 = 0.4e1*_t2;
  const double _t29 = _t28*gaa/(na * na * POW_1_3(na));
  const double _t30 = (0.1e1 / 0.54e2)*_t2;
  const double _t31 = (0.1e1 / 0.6e1)*_t2;
  const double _t33 = _t28*gbb/(nb * nb * POW_1_3(nb));
  const double _t35 = _t14*_t5;
  double _hc0[3];
  mu_aa(p, _t4, _t7, _hc0);
  double _hc1[2];
  f_eab(p, _hc0[0], _hc1);
  double _hc2[2];
  f_factor(p, _t4, _hc2);
  double _hc3[3];
  mu_aa(p, _t9, _t11, _hc3);
  double _hc4[2];
  f_eab(p, _hc3[0], _hc4);
  double _hc5[2];
  f_factor(p, _t9, _hc5);
  double _hc6[3];
  mu_ba(p, _t4, _t7, _hc6);
  double _hc7[2];
  f_eab(p, _hc6[0], _hc7);
  double _hc8[3];
  mu_ba(p, _t9, _t11, _hc8);
  double _hc9[2];
  f_eab(p, _hc8[0], _hc9);
  const double _t12 = 1.0*_hc6[0] - 10000000.0 >= 0;
  const double _t15 = _hc7[0]*_t14;
  const double _t16 = 1.0*_hc8[0] - 10000000.0 >= 0;
  const double _t18 = 1.0*_hc0[0] - 10000000.0 >= 0;
  const double _t19 = _hc1[0]*_hc2[0];
  const double _t20 = _t17*_t19;
  const double _t21 = 1.0*_hc3[0] - 10000000.0 >= 0;
  const double _t22 = _hc4[0]*_hc5[0];
  const double _t24 = _t22*_t23;
  const double _t25 = my_piecewise3(_t12, 0, _t15*nb) + my_piecewise3(_t16, 0, _hc9[0]*_t17) + my_piecewise3(_t18, 0, _t20) + my_piecewise3(_t21, 0, _t24);
  const double _t27 = _hc9[0]*_t14;
  const double _t32 = _hc1[1]*_hc2[0];
  const double _t34 = _hc4[1]*_hc5[0];

  const double zk = _t25;
  const double dF_dna = _t13*(my_piecewise3(_t12, 0, -_t23*(_hc7[1]*_t30*(_hc6[1]*_t29 + 0.9e1*_hc6[2])/(na * POW_1_3(na)) + _t15)) + my_piecewise3(_t16, 0, _t27*(0.1e1 - _t17)) + my_piecewise3(_t18, 0, _t14*(_hc1[0]*_hc2[0] - _hc1[0]*_hc2[1]*_t1*_t31 - _t1*_t30*_t32*(_hc0[1]*_t29 + 0.9e1*_hc0[2]) - _t20)) + my_piecewise3(_t21, 0, -_t22*_t26*nb)) + _t25;
  const double dF_dnb = _t13*(my_piecewise3(_t12, 0, _t15*(0.1e1 - _t23)) + my_piecewise3(_t16, 0, -_t17*(_hc9[1]*_t30*(_hc8[1]*_t33 + 0.9e1*_hc8[2])/(nb * POW_1_3(nb)) + _t27)) + my_piecewise3(_t18, 0, -_t19*_t26*na) + my_piecewise3(_t21, 0, _t14*(_hc4[0]*_hc5[0] - _hc4[0]*_hc5[1]*_t31*_t8 - _t24 - _t30*_t34*_t8*(_hc3[1]*_t33 + 0.9e1*_hc3[2])))) + _t25;
  const double dF_dgaa = _t13*(my_piecewise3(_t12, 0, _hc6[1]*_hc7[1]*_t23*_t6) + my_piecewise3(_t18, 0, _hc0[1]*_t32*_t35/(na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t13*(my_piecewise3(_t16, 0, _hc8[1]*_hc9[1]*_t10*_t17) + my_piecewise3(_t21, 0, _hc3[1]*_t34*_t35/(nb * POW_1_3(nb) * POW_1_3(nb))));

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
