/*
  Generated from python/gga_exc/gga_c_am05.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_am05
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

static inline void ff(const xc_func_type *p, double s, double *out) {
  gga_c_am05_params *params = (gga_c_am05_params *)(p->params);

  const double _t1 = params->alpha*(s * s);
  const double _t2 = (0.1e1 / ((_t1 + 0.1e1)));
  const double _t3 = _t2*(_t1*params->gamma + 0.1e1);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2e1*_t2*params->alpha*s*(-_t3 + params->gamma);
  out[1] = df_ds;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);
  double _hc1[2];
  ff(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*sqrt(gaa)/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na))), _hc1);

  const double zk = _hc0[0]*_hc1[0]*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)*_t1/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t5 = _t3*_t4/(na * POW_1_3(na));
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t2, 0, _hc0);
  double _hc1[2];
  ff(p, (0.1e1 / 0.6e1)*_t5, _hc1);
  const double _t7 = _hc0[0]*_hc1[1];

  const double zk = _hc0[0]*_hc1[0]*_t6;
  const double dF_dna = _t6*(_hc0[0]*_hc1[0] - 0.1e1 / 0.6e1*_hc0[2]*_hc1[0]*_t2 - 0.2e1 / 0.9e1*_t5*_t7);
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t1*_t4*_t6*_t7/_t3;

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
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.2e1*na;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = 0.2e1*nb;
  double _hc0[2];
  ff(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  ff(p, _t1*sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);
  double _hc2[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2)), _t3*(na - nb), _hc2);

  const double zk = (0.1e1 / 0.2e1)*_hc2[0]*(_hc0[0]*my_piecewise3(-_t3*(-_t4 + _t5) <= 0, p->zeta_threshold, _t3*_t4) + _hc1[0]*my_piecewise3(-_t3*(_t5 - _t6) <= 0, p->zeta_threshold, _t3*_t6));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t4 = (0.1e1 / 0.12e2)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = na + nb;
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = (0.1e1 / (_t7));
  const double _t10 = _t9*(na - nb);
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = -_t9*(-_t11 + _t12) <= 0;
  const double _t14 = my_piecewise3(_t13, p->zeta_threshold, _t11*_t9);
  const double _t15 = 0.2e1*nb;
  const double _t16 = -_t9*(_t12 - _t15) <= 0;
  const double _t17 = my_piecewise3(_t16, p->zeta_threshold, _t15*_t9);
  const double _t24 = (0.1e1 / (_t7 * _t7));
  const double _t26 = 0.2e1*_t9;
  double _hc0[2];
  ff(p, _t1*_t2*_t4, _hc0);
  double _hc1[2];
  ff(p, _t4*_t5*_t6, _hc1);
  double _hc2[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t8/POW_1_3(_t7), _t10, _hc2);
  const double _t18 = _hc0[0]*_t14 + _hc1[0]*_t17;
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = 0.9e1*_t19;
  const double _t21 = _hc2[2]*_t8/(_t7 * POW_1_3(_t7));
  const double _t22 = 0.6e1*_hc2[1]*_t9;
  const double _t23 = (0.3e1 / 0.2e1)*_t18*_t7;
  const double _t25 = 0.9e1*_hc1[0];
  const double _t27 = 0.9e1*_hc0[0];
  const double _t28 = _hc0[1]*_t14*_t3;
  const double _t29 = _hc2[0]*_t7;
  const double _t30 = _hc1[1]*_t17*_t3;
  const double _t31 = (0.1e1 / 0.48e2)*_t29;

  const double zk = (0.1e1 / 0.2e1)*_t19;
  const double dF_dna = (0.1e1 / 0.18e2)*_t20 - 0.1e1 / 0.18e2*_t23*(_t21 + _t22*(_t10 - 0.1e1)) + (0.1e1 / 0.18e2)*_t29*(-_t1*_t28/(na * na * POW_1_3(na)) + _t25*my_piecewise3(_t16, 0, -_t15*_t24) + _t27*my_piecewise3(_t13, 0, _t26*(-_t9*na + 0.1e1)));
  const double dF_dnb = (0.1e1 / 0.18e2)*_t20 - 0.1e1 / 0.18e2*_t23*(_t21 + _t22*(_t10 + 0.1e1)) + (0.1e1 / 0.18e2)*_t29*(_t25*my_piecewise3(_t16, 0, _t26*(-_t9*nb + 0.1e1)) + _t27*my_piecewise3(_t13, 0, -_t11*_t24) - _t30*_t5/(nb * nb * POW_1_3(nb)));
  const double dF_dgaa = _t2*_t28*_t31/_t1;
  const double dF_dgab = 0;
  const double dF_dgbb = _t30*_t31*_t6/_t5;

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
