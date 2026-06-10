/*
  Generated from python/gga_exc/hyb_gga_xc_case21.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_case21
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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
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

static inline void case21_ux0(const xc_func_type *p, double s, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);

  const double _t1 = params->gammax*(s * s);
  const double _t2 = (0.1e1 / ((_t1 + 0.1e1)));
  const double _t3 = _t1*_t2;

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2e1*_t2*params->gammax*s*(0.1e1 - _t3);
  out[1] = df_ds;
#endif
}

static inline void case21_fx(const xc_func_type *p, double x, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  case21_ux0(p, _hc0[0], _hc1);

  const double f = xbspline(_hc1[0], 0, params);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1]*xbspline(_hc1[0], 0.1e1, params);
  out[1] = df_dx;
#endif
}

static inline void case21_Ex(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  case21_fx(p, xs0, _hc0);
  double _hc1[2];
  z_thr(p, z, _hc1);
  double _hc2[3];
  lda_x_spin(p, rs, _hc1[0], _hc2);
  double _hc3[2];
  case21_fx(p, xs1, _hc3);
  double _hc4[2];
  z_thr(p, -z, _hc4);
  double _hc5[3];
  lda_x_spin(p, rs, _hc4[0], _hc5);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc3[0]*_hc5[0]) + my_piecewise3(_t3, 0, _hc0[0]*_hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc3[1]*_hc5[0]);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t3, 0, _hc0[1]*_hc2[0]);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc3[0]*_hc4[1]*_hc5[1]) + my_piecewise3(_t3, 0, _hc0[0]*_hc1[1]*_hc2[1]);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc3[0]*_hc5[2]) + my_piecewise3(_t3, 0, _hc0[0]*_hc2[2]);
  out[4] = df_drs;
#endif
}

static inline void case21_t(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = z - 0.1e1;
  const double _t5 = -_t4;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / ((my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t6, _t3, (POW_1_3(_t5) * POW_1_3(_t5))))));
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = ((_t1*_t8) * POW_1_3(_t1*_t8));
  const double _t10 = _t9*xs0;
  const double _t11 = ((-_t4*_t8) * POW_1_3(-_t4*_t8));
  const double _t12 = _t11*xs1;
  const double _t13 = _t7*(_t10 + _t12);
  const double _t14 = M_CBRT2/pow(_t8, 0.7e1 / 0.6e1);
  const double _t15 = (0.1e1 / 0.8e1)*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _t15*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t14*_t7;
#endif

  const double f = _t13*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t11*_t16;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t16*_t9;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.24e2)*_t17*(0.4e1*_t12/_t4 - 0.3e1*_t13*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5))) + 0.4e1*_t10/_t1);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.16e2)*_t17*(-_t10 + 0.7e1*_t11*xs1 - 0.8e1*xs1*((_t5*_t8) * POW_1_3(_t5*_t8)))/rs;
  out[4] = df_drs;
#endif
}

static inline void case21_uc(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[5];
  case21_t(p, rs, z, xs0, xs1, _hc1);
  const double _t1 = _hc0[0]*params->gammac;
  const double _t2 = ((_hc1[0]) * (_hc1[0]));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (_t8 * _t8 * _t8);
  const double _t10 = _t2*_t9;
  const double _t11 = (0.1e1 / 0.8e1)*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / ((0.8e1*_t1 - _t10)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc1[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = 0.2e1*_t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t14*(_t10*_t12 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (_t8 * _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = 0.3e1*my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + 0.3e1*my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 0.2e1*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _hc1[0]*_t12;
#endif

  const double f = -_t11/(_t1 - _t11);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc1[1]*_t15;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc1[2]*_t15;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t16*_t19*(_hc1[0]*_t17 + _t18*_t8 + _t19*_t8*(-0.8e1*_hc0[1]*params->gammac + _t13*_t18 + _t16*_t17*_t2));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*(-_hc1[4] + _t19*(0.4e1*_hc0[2]*params->gammac - _hc1[4]*_t13));
  out[4] = df_drs;
#endif
}

static inline void case21_Ec(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);

  double _hc0[5];
  case21_uc(p, rs, z, xs0, xs1, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);
  const double _t1 = cbspline(_hc0[0], 0, params);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc1[0]*cbspline(_hc0[0], 0.1e1, params);
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t2;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2]*_t2;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[3]*_t2 + _hc1[1]*_t1;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t2 + _hc1[2]*_t1;
  out[4] = df_drs;
#endif
}

static inline void f_case21(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  hyb_gga_xc_case21_params *params = (hyb_gga_xc_case21_params *)(p->params);

  double _hc0[5];
  case21_Ex(p, rs, z, xs0, xs1, _hc0);
  double _hc1[5];
  case21_Ec(p, rs, z, xs0, xs1, _hc1);
  const double _t1 = params->ax - 0.1e1;

  const double f = -_hc0[0]*_t1 + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t1 + _hc1[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[2]*_t1 + _hc1[2];
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[3]*_t1 + _hc1[3];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[4]*_t1 + _hc1[4];
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[6];
  f_case21(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), 0.1e1, 0, _t1, _t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = _t6/(na * POW_1_3(na));
  const double _t8 = 0.8e1*_t6/na;
  double _hc0[6];
  f_case21(p, _t1*_t3, 0.1e1, 0, _t7, _t7, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t8 + _hc0[2]*_t8 + _hc0[5]*_t1);
  const double dF_dgaa = _t3*_t4*(_hc0[1] + _hc0[2])/_t5;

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
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = sqrt(gbb)/(nb * POW_1_3(nb));
  double _hc0[6];
  f_case21(p, _t1/POW_1_3(na), 0.1e1, 0, _t2, _t2, _hc0);
  double _hc1[6];
  f_case21(p, _t1/POW_1_3(nb), 0.1e1, 0, _t3, _t3, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  hyb_gga_xc_case21_params *params;

  assert(p->params != NULL);
  params = (hyb_gga_xc_case21_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t6 = (0.1e1 / (POW_1_3(nb)));
  const double _t7 = sqrt(gbb);
  const double _t8 = _t7/(nb * POW_1_3(nb));
  const double _t9 = 0.8e1*_t4/na;
  const double _t10 = 0.8e1*_t7/nb;
  double _hc0[6];
  f_case21(p, _t1*_t3, 0.1e1, 0, _t5, _t5, _hc0);
  double _hc1[6];
  f_case21(p, _t3*_t6, 0.1e1, 0, _t8, _t8, _hc1);

  const double zk = (_hc0[0]*na + _hc1[0]*nb)/(na + nb);
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t1*(_hc0[1]*_t9 + _hc0[2]*_t9 + _hc0[5]*_t2);
  const double dF_dnb = _hc1[0] - 0.1e1 / 0.6e1*_t6*(_hc1[1]*_t10 + _hc1[2]*_t10 + _hc1[5]*_t2);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t1*(_hc0[1] + _hc0[2])/_t4;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t6*(_hc1[1] + _hc1[2])/_t7;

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
