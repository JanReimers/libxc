/*
  Generated from python/mgga_exc/mgga_c_ccalda.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_ccalda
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482236226346462*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void cc_one_minus_z(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = _t2*ts0;
  const double _t4 = 0.2e1*M_CBRT2;
  const double _t5 = 0.1e1 - z;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = _t6*ts1;
  const double _t8 = (0.1e1 / ((_t3 + _t7)));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t8;
  const double _t10 = _t9*(_t3*_t4 + _t4*_t7 - (xt * xt));
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t8*(0.1e1 - _t11);
#endif

  const double f = _t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t12*_t6;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t12*_t2;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.1e1 / 0.2e1*_t9*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.5e1 / 0.6e1)*_t8*(0.2e1 - 0.1e1 / 0.2e1*_t10)*((POW_1_3(_t1) * POW_1_3(_t1))*ts0 - (POW_1_3(_t5) * POW_1_3(_t5))*ts1);
  out[4] = df_dz;
#endif
}

static inline void f_cc(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[5];
  cc_one_minus_z(p, z, xt, ts0, ts1, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);
  const double _t1 = (z * z);
  const double _t2 = _hc0[0]*_t1 - (z - 0.1e1)*(z + 0.1e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc1[0]*_t1;
#endif

  const double f = _hc1[0]*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_t3;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[2]*_t3;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3]*_t3;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[0]*z*(0.2e1*_hc0[0] + _hc0[4]*z - 0.2e1) + _hc1[1]*_t2;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[2]*_t2;
  out[5] = df_drs;
#endif
}

static inline void ccalda_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.2e1*M_CBRT2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t7 = M_CBRT3*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = POW_1_3(0.6e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.5e1 / 0.18e2)*_t8;
#endif

  const double f = (0.5e1 / 0.36e2)*_t7*(_t2*_t3*ts0 + _t3*_t5*ts1 - (xt * xt));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t5*_t9;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t2*_t9;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.5e1 / 0.18e2*_t7*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.25e2 / 0.54e2)*_t8*((POW_1_3(_t1) * POW_1_3(_t1))*ts0 - (POW_1_3(_t4) * POW_1_3(_t4))*ts1);
  out[4] = df_dz;
#endif
}

static inline void ccalda_f_alpha(const xc_func_type *p, double a, double *out) {
  mgga_c_ccalda_params *params = (mgga_c_ccalda_params *)(p->params);

  const double _t1 = a*params->c;
  const double _t2 = (0.1e1 / ((_t1 + 0.1e1)));
  const double _t3 = _t2*(params->c + 0.1e1);

  const double f = _t3*a;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t3*(-_t1*_t2 + 0.1e1);
  out[1] = df_da;
#endif
}

static inline void ccalda_one_minus_f_alpha(const xc_func_type *p, double a, double *out) {
  mgga_c_ccalda_params *params = (mgga_c_ccalda_params *)(p->params);

  const double _t1 = (0.1e1 / ((a*params->c + 0.1e1)));
  const double _t2 = _t1*(a - 0.1e1);

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t1*(_t2*params->c - 0.1e1);
  out[1] = df_da;
#endif
}

static inline void f_ccalda(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[5];
  ccalda_alpha(p, z, xt, ts0, ts1, _hc0);
  double _hc1[2];
  ccalda_f_alpha(p, _hc0[0], _hc1);
  double _hc2[6];
  f_cc(p, rs, z, xt, ts0, ts1, _hc2);
  double _hc3[2];
  ccalda_one_minus_f_alpha(p, _hc0[0], _hc3);
  double _hc4[3];
  f_pw(p, rs, z, _hc4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc1[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc3[1]*_hc4[0];
#endif

  const double f = _hc1[0]*_hc2[0] + _hc3[0]*_hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_t1 + _hc0[1]*_t2 + _hc1[0]*_hc2[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[2]*_t1 + _hc0[2]*_t2 + _hc1[0]*_hc2[2];
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3]*_t1 + _hc0[3]*_t2 + _hc1[0]*_hc2[3];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t1 + _hc0[4]*_t2 + _hc1[0]*_hc2[4] + _hc3[0]*_hc4[1];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_hc2[5] + _hc3[0]*_hc4[2];
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[5];
  ccalda_alpha(p, 0, sqrt(gaa)/(na * POW_1_3(na)), _t1, _t1, _hc0);
  double _hc1[2];
  ccalda_f_alpha(p, _hc0[0], _hc1);
  double _hc2[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc2);
  double _hc3[2];
  ccalda_one_minus_f_alpha(p, _hc0[0], _hc3);

  const double zk = _hc2[0]*(_hc1[0] + _hc3[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = _t2*ta;
  const double _t4 = _t3/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t9 = 0.5e1*_t3*_t6;
  double _hc0[5];
  ccalda_alpha(p, 0, _t1/(na * POW_1_3(na)), _t4, _t4, _hc0);
  double _hc1[2];
  ccalda_f_alpha(p, _hc0[0], _hc1);
  double _hc2[3];
  f_pw(p, _t5*_t7, 0, _hc2);
  double _hc3[2];
  ccalda_one_minus_f_alpha(p, _hc0[0], _hc3);
  const double _t8 = _hc2[2]*_t5;
  const double _t10 = 0.2e1*_hc2[0]*(_hc0[1]*_t9 + _hc0[2]*_t9 + 0.4e1*_hc0[3]*_t1)/na;
  const double _t11 = _hc2[0]*(_hc1[1] + _hc3[1]);

  const double zk = _hc2[0]*(_hc1[0] + _hc3[0]);
  const double dF_dna = _hc1[0]*_hc2[0] + _hc2[0]*_hc3[0] - 0.1e1 / 0.6e1*_t6*(_hc1[0]*_t8 + _hc1[1]*_t10 + _hc3[0]*_t8 + _hc3[1]*_t10);
  const double dF_dgaa = _hc0[3]*_t11*_t7/_t1;
  const double dF_dla = 0;
  const double dF_dta = _t11*_t2*(_hc0[1] + _hc0[2])/(POW_1_3(na) * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = _t1/_t2;
  const double _t4 = sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2));
  const double _t5 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[5];
  ccalda_alpha(p, _t3, _t4, _t5, _t6, _hc0);
  double _hc1[2];
  ccalda_one_minus_f_alpha(p, _hc0[0], _hc1);
  double _hc2[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2)), _t3, _hc2);
  double _hc3[5];
  cc_one_minus_z(p, _t3, _t4, _t5, _t6, _hc3);
  double _hc4[2];
  ccalda_f_alpha(p, _hc0[0], _hc4);

  const double zk = _hc2[0]*(_hc1[0] + _hc4[0]*(_hc3[0]*(_t1 * _t1) + 0.4e1*na*nb)/(_t2 * _t2));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_ccalda_params *params;

  assert(p->params != NULL);
  params = (mgga_c_ccalda_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = _t8*ta;
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = _t10*tb;
  const double _t12 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t13 = (0.1e1 / (POW_1_3(_t2)));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (_t2 * _t2));
  const double _t16 = na*nb;
  const double _t17 = (_t1 * _t1);
  const double _t22 = _t4 - 0.1e1;
  const double _t23 = 0.6e1*_t3;
  const double _t26 = 0.5e1*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t27 = 0.4e1*_t6/(_t2 * _t2 * POW_1_3(_t2));
  const double _t29 = 0.3e1*_t3;
  const double _t37 = -_t1*_t3;
  const double _t43 = (0.1e1 / 0.6e1)*_t2;
  const double _t45 = _t4 + 0.1e1;
  const double _t47 = 0.5e1*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[5];
  ccalda_alpha(p, _t4, _t7, _t9, _t11, _hc0);
  double _hc1[2];
  ccalda_one_minus_f_alpha(p, _hc0[0], _hc1);
  double _hc2[3];
  f_pw(p, _t12*_t14, _t4, _hc2);
  double _hc3[5];
  cc_one_minus_z(p, _t4, _t7, _t9, _t11, _hc3);
  double _hc4[2];
  ccalda_f_alpha(p, _hc0[0], _hc4);
  const double _t18 = _hc3[0]*_t17;
  const double _t19 = _t15*(0.4e1*_t16 + _t18);
  const double _t20 = _hc4[0]*_t19;
  const double _t21 = _hc2[2]*_t12*_t5;
  const double _t24 = _hc2[1]*_t23;
  const double _t25 = _t21 + _t22*_t24;
  const double _t28 = _hc0[3]*_t27;
  const double _t30 = _hc0[4]*_t29;
  const double _t31 = _hc0[2]*_t26 + _t22*_t30 + _t28;
  const double _t32 = 0.2e1*_hc2[0];
  const double _t33 = _hc1[1]*_t32;
  const double _t34 = _hc4[1]*_t19;
  const double _t35 = _t32*_t34;
  const double _t36 = _hc3[3]*_t27;
  const double _t38 = _hc3[4]*_t29;
  const double _t39 = 0.6e1*_hc3[0]*_t1;
  const double _t40 = 0.24e2*_t16*_t3 + _t18*_t23;
  const double _t41 = _hc4[0]*_t15;
  const double _t42 = _t32*_t41;
  const double _t44 = _hc1[0]*_hc2[0] + _hc2[0]*_t20;
  const double _t46 = _t21 + _t24*_t45;
  const double _t48 = _hc0[1]*_t47 + _t28 + _t30*_t45;
  const double _t49 = _t17*_t41;
  const double _t50 = _hc2[0]*(_hc0[3]*_hc1[1] + _hc0[3]*_t34 + _hc3[3]*_t49)/_t6;
  const double _t51 = _t14*_t50;
  const double _t52 = _hc2[0]*_t2;

  const double zk = _hc2[0]*(_hc1[0] + _t20);
  const double dF_dna = -_t43*(_hc1[0]*_t25 + _t20*_t25 + _t31*_t33 + _t31*_t35 + _t42*(_t17*(_hc3[2]*_t26 + _t36 - _t38*(_t37 + 0.1e1)) - _t39 + _t40 - 0.12e2*nb)) + _t44;
  const double dF_dnb = -_t43*(_hc1[0]*_t46 + _t20*_t46 + _t33*_t48 + _t35*_t48 + _t42*(_t17*(_hc3[1]*_t47 + _t36 - _t38*(_t37 - 0.1e1)) + _t39 + _t40 - 0.12e2*na)) + _t44;
  const double dF_dgaa = _t51;
  const double dF_dgab = _t13*_t50;
  const double dF_dgbb = _t51;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t52*_t8*(_hc0[2]*_hc1[1] + _hc0[2]*_t34 + _hc3[2]*_t49);
  const double dF_dtb = _t10*_t52*(_hc0[1]*_hc1[1] + _hc0[1]*_t34 + _hc3[1]*_t49);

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
