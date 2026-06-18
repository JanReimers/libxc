/*
  Generated from python/gga_exc/gga_c_lm.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lm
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

static inline void hl_f(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = (0.1e1 / (rs));
  const double _t4 = 0.30e2*_t3;
  const double _t5 = xc_log1p(_t4);
  const double _t6 = _t5*(_t2 + 0.27000e5);
  const double _t7 = 75.0*_t3;
  const double _t8 = xc_log1p(_t7);
  const double _t9 = 0.69503999999999999*_t1 - 0.0252*_t6 + 342.89999999999998*_t8*(2.3703703703703707e-6*_t2 + 0.1e1) - 9.0540000000000003*rs + 112.5;
  const double _t10 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t11 = _t10*(_hc0[0] + _hc1[0] - 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1*_t5;
  const double _t13 = (0.1e1 / (_t1));
  const double _t14 = (0.1e1 / ((_t4 + 0.1e1)));
#endif

  const double f = 2.8e-5*_t1 + (0.1e1 / 0.54000e5)*_t11*_t9 - 9.3333333333333333e-7*_t6 - 0.00041999999999999996*rs + 0.0083999999999999995;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = (0.1e1 / 0.54000e5)*_t10*_t9*(_hc0[1] - _hc1[1]);
  out[1] = df_dzeta;
  const double df_drs = -0.1e1 / 0.2e1*_t11*(-9.0311111111111121e-8*_t1*_t8 + 2.8000000000000003e-6*_t12 - _t13*_t14*(2.8e-5*_t2 + 0.75600000000000001) + _t13*(2.2577777777777782e-6*_t2 + 0.95250000000000001)/(_t7 + 0.1e1) - 5.148444444444444e-5*rs + 0.00033533333333333332) - 2.8000000000000003e-6*_t12 + (0.1e1 / 0.54000e5)*_t13*_t14*(1.512*_t2 + 40824.0) + 5.5999999999999999e-5*rs - 0.00041999999999999996;
  out[2] = df_drs;
#endif
}

static inline void lm_d(const xc_func_type *p, double z, double *out) {

  const double _t1 = M_SQRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = sqrt(my_piecewise3(_t3, _t4, (_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (_t5 * POW_1_3(_t5) * POW_1_3(_t5))));

  const double f = (0.1e1 / 0.2e1)*_t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_t1*(my_piecewise3(_t3, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -0.5e1 / 0.3e1*(POW_1_3(_t5) * POW_1_3(_t5))))/_t7;
  out[1] = df_dz;
#endif
}

static inline void lm_t1(const xc_func_type *p, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t3 = M_CBRT2;
  const double _t4 = (0.7e1 / 0.36e2)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.7e1 / 0.18e2)*_t3;
#endif

  const double f = -_t4*(_hc0[0]*_t1 + _hc1[0]*_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc1[0]*_t5*xs1;
  out[1] = df_dxs1;
  const double df_dxs0 = -_hc0[0]*_t5*xs0;
  out[2] = df_dxs0;
  const double df_dz = -_t4*(_hc0[1]*_t1 - _hc1[1]*_t2);
  out[3] = df_dz;
#endif
}

static inline void lm_t2(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  double _hc0[2];
  lm_d(p, z, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*sqrt(0.3e1)*params->lm_f*pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.6e1);
  const double _t2 = _t1*xt;
  const double _t3 = exp(-0.1e1 / 0.2e1*_t2);
  const double _t4 = _t3/_hc0[0];
  const double _t5 = 0.2e1*(xt * xt);

  const double f = _t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t4*xt*(0.4e1 - _t2);
  out[1] = df_dxt;
  const double df_dz = -_hc0[1]*_t3*_t5/((_hc0[0]) * (_hc0[0]));
  out[2] = df_dz;
  const double df_drs = (0.1e1 / 0.2e1)*_t1*_t4*(xt * xt * xt)/rs;
  out[3] = df_drs;
#endif
}

static inline void lm_t1_z0(const xc_func_type *p, double xs0, double xs1, double *out) {

  const double _t1 = M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.7e1 / 0.18e2)*_t1;
#endif

  const double f = -0.7e1 / 0.36e2*_t1*((xs0 * xs0) + (xs1 * xs1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t2*xs1;
  out[1] = df_dxs1;
  const double df_dxs0 = -_t2*xs0;
  out[2] = df_dxs0;
#endif
}

static inline void hl_f_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = 0.30e2/rs;
  const double _t4 = xc_log1p(_t3);

  const double f = 2.8e-5*_t1 - 9.3333333333333333e-7*_t4*(_t2 + 0.27000e5) - 0.00041999999999999996*rs + 0.0083999999999999995;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -2.8000000000000003e-6*_t1*_t4 + 5.5999999999999999e-5*rs - 0.00041999999999999996 + (0.1e1 / 0.27000e5)*(0.75600000000000001*_t2 + 20412.0)/(_t1*(_t3 + 0.1e1));
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2*_t1/(na * POW_1_3(na));
  const double _t3 = POW_1_3(na);
  double _hc0[3];
  lm_t1_z0(p, _t2, _t2, _hc0);
  double _hc1[2];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t3), _hc1);

  const double zk = _hc1[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*(_hc0[0] + 0.2e1*gaa*exp(-M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*_t1*params->lm_f/pow(na, 0.7e1 / 0.6e1))/(na * na * POW_1_3(na) * POW_1_3(na)))/(M_PI * M_CBRTPI * M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(na);
  const double _t10 = M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*params->lm_f;
  const double _t11 = _t10*_t4;
  const double _t12 = exp(-_t11/pow(na, 0.7e1 / 0.6e1));
  const double _t13 = 0.2e1*_t12/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = (0.1e1 / 0.144e3)*_t15/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t18 = _t15/(M_PI * M_CBRTPI);
  const double _t19 = 0.4e1*_t5/(na * na * POW_1_3(na));
  const double _t20 = (0.1e1 / 0.2e1)*_t2*_t3/_t4;
  double _hc0[3];
  lm_t1_z0(p, _t6, _t6, _hc0);
  double _hc1[2];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*_t7*_t8/_t9, _hc1);
  double _hc2[3];
  lm_t1_z0(p, 0, _t6, _hc2);
  double _hc3[3];
  lm_t1_z0(p, _t6, 0, _hc3);
  const double _t14 = _hc0[0] + _t13*gaa;
  const double _t17 = _hc1[0] + _t14*_t16*_t9;

  const double zk = _t17;
  const double dF_dna = _t17 - 0.1e1 / 0.432e3*_t8*na*(0.72e2*_hc1[1]*_t2*_t7 - _t14*_t18/(POW_1_3(na) * POW_1_3(na)) + _t18*_t9*(_hc2[1]*_t19 + _hc3[2]*_t19 - 0.7e1*_t10*_t12*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.29e2 / 0.6e1) + 0.16e2*_t12*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na))));
  const double dF_dgaa = _t1*_t16*(_hc2[1]*_t20 + _hc3[2]*_t20 - _t11*_t12/pow(na, 0.23e2 / 0.6e1) + _t13);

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
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = POW_1_3(_t1);
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[4];
  lm_t1(p, _t3, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);
  double _hc1[3];
  hl_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t4), _t3, _hc1);

  const double zk = _hc1[0] + (0.1e1 / 0.144e3)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t4*(_hc0[0] + 0.2e1*M_SQRT2*_t5*exp(-M_CBRT3*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t5)*params->lm_f/pow(_t1, 0.7e1 / 0.6e1))/((_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*sqrt(my_piecewise3(-_t2*(_t6 - 0.2e1*na) <= 0, _t7, _t8*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t2*(_t6 - 0.2e1*nb) <= 0, _t7, _t8*(nb * POW_1_3(nb) * POW_1_3(nb))))))/(M_PI * M_CBRTPI * M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = _t7*_t8;
  const double _t10 = POW_1_3(_t1);
  const double _t11 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t15 - 0.2e1*na;
  const double _t17 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18*(na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t21 = 0.2e1*_t20;
  const double _t22 = _t15 - 0.2e1*nb;
  const double _t23 = _t18*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = my_piecewise3(-_t16*_t2 <= 0, _t17, _t19*_t21) + my_piecewise3(-_t2*_t22 <= 0, _t17, _t21*_t23);
  const double _t25 = pow(_t24, -0.1e1 / 0.2e1);
  const double _t26 = M_SQRT2;
  const double _t27 = M_CBRT3;
  const double _t28 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t29 = sqrt(_t12)*_t27*_t28*params->lm_f;
  const double _t30 = exp(-_t29/pow(_t1, 0.7e1 / 0.6e1));
  const double _t31 = _t26*_t30;
  const double _t32 = _t25*_t31;
  const double _t33 = _t14*_t32;
  const double _t34 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t37 = _t2*(_t3 - 0.1e1);
  const double _t40 = -_t2*_t22 <= 0;
  const double _t41 = (0.10e2 / 0.3e1)*_t13;
  const double _t42 = -_t16*_t2 <= 0;
  const double _t43 = (0.10e2 / 0.3e1)*_t18*_t20;
  const double _t44 = 0.3e1*_t12*_t13*_t31/pow(_t24, 0.3e1 / 0.2e1);
  const double _t45 = 0.16e2*_t12*_t32/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) - 0.7e1*pow(_t12, 0.3e1 / 0.2e1)*_t25*_t26*_t27*_t28*_t30*params->lm_f/pow(_t1, 0.29e2 / 0.6e1);
  const double _t46 = _t10*_t34;
  const double _t47 = (_t1 * POW_1_3(_t1));
  const double _t49 = (0.1e1 / 0.432e3)*_t1;
  const double _t50 = _t2*(_t3 + 0.1e1);
  const double _t51 = _t29/pow(_t1, 0.23e2 / 0.6e1);
  const double _t52 = -_t32*_t51 + _t33;
  const double _t53 = _t34*_t47;
  const double _t54 = (0.1e1 / 0.144e3)*_t53;
  double _hc0[4];
  lm_t1(p, _t3, _t6, _t9, _hc0);
  double _hc1[3];
  hl_f(p, (0.1e1 / 0.2e1)*_t11/_t10, _t3, _hc1);
  double _hc2[4];
  lm_t1(p, _t3, _t6, 0, _hc2);
  double _hc3[4];
  lm_t1(p, _t3, 0, _t9, _hc3);
  const double _t35 = _t34*(_hc0[0] + _t12*_t33);
  const double _t36 = _hc1[0] + (0.1e1 / 0.144e3)*_t10*_t35;
  const double _t38 = 0.432e3*_hc1[1];
  const double _t39 = 0.3e1*_hc0[3];
  const double _t48 = 0.72e2*_hc1[2]*_t11/_t47 - _t35/(POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = _t36;
  const double dF_dna = _t36 - _t49*(_t37*_t38 - _t46*(-0.4e1*_hc2[2]*_t4/(na * na * POW_1_3(na)) - _t37*_t39 - _t44*(my_piecewise3(_t40, 0, -_t23*_t41) + my_piecewise3(_t42, 0, _t43*(POW_1_3(na) * POW_1_3(na))*(-_t2*na + 0.1e1))) - _t45) + _t48);
  const double dF_dnb = _t36 - _t49*(_t38*_t50 - _t46*(-0.4e1*_hc3[1]*_t7/(nb * nb * POW_1_3(nb)) - _t39*_t50 - _t44*(my_piecewise3(_t40, 0, _t43*(POW_1_3(nb) * POW_1_3(nb))*(-_t2*nb + 0.1e1)) + my_piecewise3(_t42, 0, -_t19*_t41)) - _t45) + _t48);
  const double dF_dgaa = _t54*((0.1e1 / 0.2e1)*_hc2[2]*_t5/_t4 + _t52);
  const double dF_dgab = -0.1e1 / 0.72e2*_t32*_t53*(-_t14 + _t51);
  const double dF_dgbb = _t54*((0.1e1 / 0.2e1)*_hc3[1]*_t8/_t7 + _t52);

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
