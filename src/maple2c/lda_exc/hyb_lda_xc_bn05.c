/*
  Generated from python/lda_exc/hyb_lda_xc_bn05.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_lda_xc_bn05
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

static inline void att_yuk_aux1(const xc_func_type *p, double a, double *out) {


  const double f = atan2(0.1e1, a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.1e1/((a * a) + 0.1e1);
  out[1] = df_da;
#endif
}

static inline void att_yuk_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / (a * a));

  const double f = xc_log1p(_t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.2e1/((a * a * a)*(_t1 + 0.1e1));
  out[1] = df_da;
#endif
}

static inline void att_yuk_aux3(const xc_func_type *p, double a, double *out) {


  const double f = (a * a) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a;
  out[1] = df_da;
#endif
}

static inline void attenuation_yukawa0(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_yuk_aux3(p, a, _hc0);
  double _hc1[2];
  att_yuk_aux2(p, a, _hc1);
  double _hc2[2];
  att_yuk_aux1(p, a, _hc2);
  const double _t1 = _hc0[0] + 0.2e1;
  const double _t2 = _hc1[0]*_t1 - 0.1e1;
  const double _t3 = 0.4e1*_hc2[0] - _t2*a;

  const double f = -0.2e1 / 0.3e1*_t3*a + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.2e1 / 0.3e1*_t3 - 0.2e1 / 0.3e1*a*(0.4e1*_hc2[1] - _t2 - a*(_hc0[1]*_hc1[0] + _hc1[1]*_t1));
  out[1] = df_da;
#endif
}

static inline void attenuation_yukawa(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.9199999999999999;
  const double _t2 = a >= 1.9199999999999999;
  const double _t3 = my_piecewise3(_t1, a, 1.9199999999999999);
  const double _t4 = (_t3 * _t3 * _t3 * _t3);
  const double _t5 = (_t3 * _t3);
  const double _t6 = xc_log1p(0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (_t3 * _t3 * _t3);
#endif
  double _hc0[2];
  attenuation_yukawa0(p, my_piecewise3(_t1, 1.9199999999999999, a), _hc0);

  const double f = my_piecewise3(_t2, (0.2e1 / 0.3e1)*_t4*_t6 + 0.2e1*_t5*_t6 + (0.1e1 / 0.9e1)/_t5 - (0.1e1 / 0.30e2)/_t4 + (0.1e1 / 0.70e2)/pow(_t3, 0.6e1) - (0.1e1 / 0.135e3)/pow(_t3, 0.8e1) + (0.1e1 / 0.231e3)/pow(_t3, 0.10e2) - (0.1e1 / 0.364e3)/pow(_t3, 0.12e2) + (0.1e1 / 0.540e3)/pow(_t3, 0.14e2) - (0.1e1 / 0.765e3)/pow(_t3, 0.16e2) + (0.1e1 / 0.1045e4)/pow(_t3, 0.18e2) - (0.1e1 / 0.1386e4)/pow(_t3, 0.20e2) + (0.1e1 / 0.1794e4)/pow(_t3, 0.22e2) - (0.1e1 / 0.2275e4)/pow(_t3, 0.24e2) + (0.1e1 / 0.2835e4)/pow(_t3, 0.26e2) - (0.1e1 / 0.3480e4)/pow(_t3, 0.28e2) + (0.1e1 / 0.4216e4)/pow(_t3, 0.30e2) - (0.1e1 / 0.5049e4)/pow(_t3, 0.32e2) + (0.1e1 / 0.5985e4)/pow(_t3, 0.34e2), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (0.4e1*_t3*_t6 + (0.8e1 / 0.3e1)*_t6*_t7 - (0.2e1 / 0.9e1)/_t7 + (0.2e1 / 0.15e2)/pow(_t3, 0.5e1) - (0.3e1 / 0.35e2)/pow(_t3, 0.7e1) + (0.8e1 / 0.135e3)/pow(_t3, 0.9e1) - (0.10e2 / 0.231e3)/pow(_t3, 0.11e2) + (0.3e1 / 0.91e2)/pow(_t3, 0.13e2) - (0.7e1 / 0.270e3)/pow(_t3, 0.15e2) + (0.16e2 / 0.765e3)/pow(_t3, 0.17e2) - (0.18e2 / 0.1045e4)/pow(_t3, 0.19e2) + (0.10e2 / 0.693e3)/pow(_t3, 0.21e2) - (0.11e2 / 0.897e3)/pow(_t3, 0.23e2) + (0.24e2 / 0.2275e4)/pow(_t3, 0.25e2) - (0.26e2 / 0.2835e4)/pow(_t3, 0.27e2) + (0.7e1 / 0.870e3)/pow(_t3, 0.29e2) - (0.15e2 / 0.2108e4)/pow(_t3, 0.31e2) + (0.32e2 / 0.5049e4)/pow(_t3, 0.33e2) - (0.34e2 / 0.5985e4)/pow(_t3, 0.35e2))*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void lda_x_yukawa_spin(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, POW_1_3(p->zeta_threshold), POW_1_3(_t2));
  const double _t5 = _t1*p->cam_omega/_t4;
  const double _t6 = (0.1e1 / (rs));
  const double _t8 = M_CBRT3*_t1/M_CBRTPI;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.16e2)*_t8;
#endif
  double _hc0[2];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t5*rs, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t7 = POW_1_3(0.6e1)*_hc0[0]*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.3e1*_t7;
#endif

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t7*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*(_hc0[1]*_hc1[0]*_t1*_t10*p->cam_omega*my_piecewise3(_t3, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t2) * POW_1_3(_t2)))/(_t4 * _t4) - _hc1[1]*_t9);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t11*_t6*(-_hc0[1]*_t10*_t5 + _t9);
  out[2] = df_drs;
#endif
}

static inline void f_lda_x_yukawa(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  lda_x_yukawa_spin(p, rs, z, _hc0);
  double _hc1[3];
  lda_x_yukawa_spin(p, rs, -z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - _hc1[1];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2] + _hc1[2];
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1)*_t2/M_CBRTPI;
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t3, 0, _hc0);
  double _hc1[2];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*_t4*p->cam_omega/my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1), _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, 0, _hc2);

  const double zk = -0.3e1 / 0.4e1*M_CBRT3*_hc1[0]*_hc2[0]*_t1/M_CBRTPI + 13.8408*_hc0[0]/(-1.8*_t3 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t4/(POW_1_3(na) * POW_1_3(na)) + 12.800000000000001);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t7*p->cam_omega/my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t12 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t12*_t7 - 1.8*_t6 + 12.800000000000001;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t5/(na * POW_1_3(na));
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t6, 0, _hc0);
  double _hc1[2];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t8, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, 0, _hc2);
  const double _t9 = M_CBRT3*_hc2[0]/M_CBRTPI;
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _t1*_t10;

  const double zk = 13.8408*_hc0[0]*_t14 - 0.3e1 / 0.4e1*_t11;
  const double dF_dna = 13.840799999999998*_hc0[0]*_t14 - 0.3e1 / 0.4e1*_t11 - 0.1e1 / 0.24e2*na*(-221.4528*_hc0[0]*_t15*(_t2*_t3*_t4 - 0.89999999999999991)/(_t13 * _t13) + 55.363199999999999*_hc0[2]*_t14*_t15 - _hc1[1]*_t8*_t9/na + 0.6e1*_t10*_t12);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1)*_t3/M_CBRTPI;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = POW_1_3(p->zeta_threshold);
  const double _t9 = M_CBRT2*_t3;
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*_t3*p->cam_omega;
  const double _t12 = 0.3e1*M_CBRT3*_t2/M_CBRTPI;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t4, _t6, _hc0);
  double _hc1[2];
  attenuation_yukawa(p, _t11/my_piecewise3(-_t5*(_t7 - 0.2e1*na) <= 0, _t8, _t9*POW_1_3(na)), _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[2];
  attenuation_yukawa(p, _t11/my_piecewise3(-_t5*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*POW_1_3(nb)), _hc3);
  double _hc4[2];
  opz_pow_n_4_3(p, -_t6, _hc4);

  const double zk = 13.8408*_hc0[0]/(-1.8*_t4 + 12.800000000000001 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t10/(POW_1_3(_t1) * POW_1_3(_t1))) - 0.1e1 / 0.8e1*_hc1[0]*_hc2[0]*_t12 - 0.1e1 / 0.8e1*_hc3[0]*_hc4[0]*_t12;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t11 - 0.2e1*na;
  const double _t13 = POW_1_3(p->zeta_threshold);
  const double _t14 = POW_1_3(na);
  const double _t15 = M_CBRT2;
  const double _t16 = _t15*_t3;
  const double _t17 = _t14*_t16;
  const double _t18 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t18*p->cam_omega;
  const double _t20 = (0.1e1 / 0.6e1)*_t19*_t3;
  const double _t21 = _t11 - 0.2e1*nb;
  const double _t22 = POW_1_3(nb);
  const double _t23 = _t16*_t22;
  const double _t24 = M_CBRT3/M_CBRTPI;
  const double _t25 = _t2*_t24;
  const double _t26 = 0.3e1*_t25;
  const double _t29 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t30 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t18*_t29 - 1.8*_t7 + 12.800000000000001;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t33 = _t32*_t6;
  const double _t35 = -_t8*_t9;
  const double _t36 = _t35 + 0.1e1;
  const double _t38 = 0.192e3*_t31;
  const double _t39 = _t24*_t29;
  const double _t40 = 0.18e2*_t39;
  const double _t43 = -_t12*_t9 <= 0;
  const double _t44 = (0.1e1 / 0.3e1)*_t16;
  const double _t45 = (0.1e1 / ((my_piecewise3(_t43, _t13, _t17))));
  const double _t46 = 0.3e1*_t45;
  const double _t47 = _t19*_t24;
  const double _t49 = -_t21*_t9 <= 0;
  const double _t50 = (0.1e1 / 0.3e1)*_t15*_t32;
  const double _t51 = (0.1e1 / ((my_piecewise3(_t49, _t13, _t23))));
  const double _t52 = 0.3e1*_t51;
  const double _t54 = 0.6e1*_t39;
  const double _t56 = 0.18e2*_t25;
  const double _t58 = _t35 - 0.1e1;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t7, _t10, _hc0);
  double _hc1[2];
  attenuation_yukawa(p, _t20/my_piecewise3(-_t12*_t9 <= 0, _t13, _t17), _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[2];
  attenuation_yukawa(p, _t20/my_piecewise3(-_t21*_t9 <= 0, _t13, _t23), _hc3);
  double _hc4[2];
  opz_pow_n_4_3(p, -_t10, _hc4);
  const double _t27 = _hc1[0]*_hc2[0];
  const double _t28 = _hc3[0]*_hc4[0];
  const double _t34 = -0.57669999999999999*_hc0[2]*_t33;
  const double _t37 = 3.4601999999999999*_hc0[1]*_t9;
  const double _t41 = _hc1[0]*_hc2[1]*_t40;
  const double _t42 = _hc3[0]*_hc4[1]*_t40;
  const double _t48 = _hc1[1]*_hc2[0]*_t45*_t47;
  const double _t53 = _hc3[1]*_hc4[0]*_t47*_t51;
  const double _t55 = -442.90559999999999*_hc0[0]*_t33*(_t3*_t4*_t5 - 0.89999999999999991)/(_t30 * _t30) + _t27*_t54 + _t28*_t54;
  const double _t57 = -664.35839999999996*_hc0[0]*_t31 + _t27*_t56 + _t28*_t56;

  const double zk = 13.8408*_hc0[0]*_t31 - 0.1e1 / 0.8e1*_t26*_t27 - 0.1e1 / 0.8e1*_t26*_t28;
  const double dF_dna = -0.1e1 / 0.48e2*_t1*(_t36*_t41 - _t38*(_t34 + _t36*_t37) + _t42*(_t10 - 0.1e1) - _t48*(_t46*my_piecewise3(_t43, 0, _t44*(-_t14*_t9 + (0.1e1 / (POW_1_3(na) * POW_1_3(na))))) + _t9) - _t53*(_t52*my_piecewise3(_t49, 0, -_t22*_t50) + _t9) + _t55) - 0.1e1 / 0.48e2*_t57;
  const double dF_dnb = -0.1e1 / 0.48e2*_t1*(-_t38*(_t34 + _t37*_t58) + _t41*_t58 + _t42*(_t10 + 0.1e1) - _t48*(_t46*my_piecewise3(_t43, 0, -_t14*_t50) + _t9) - _t53*(_t52*my_piecewise3(_t49, 0, _t44*(-_t22*_t9 + (0.1e1 / (POW_1_3(nb) * POW_1_3(nb))))) + _t9) + _t55) - 0.1e1 / 0.48e2*_t57;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
