/*
  Generated from python/gga_exc/gga_c_tca.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_tca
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

static inline void phi(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  phi(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = atan(_t3);
  const double _t5 = 0.65586800000000001*_t4 - 0.89788900000000005;
  const double _t6 = _t2*_t5;
  const double _t7 = 0.3e1*_t6;
  const double _t8 = ((_hc0[0]) * (_hc0[0]))*_hc0[1];
  const double _t9 = (_t3 * _t3) + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t1*_t2;

  const double f = -_t1*_t6;
  const double df_dzeta = -_t7*_t8;
  const double d2f_dzeta2 = -_hc0[0]*_t7*(_hc0[0]*_hc0[2] + 0.2e1*((_hc0[1]) * (_hc0[1])));
  const double df_drs = _t11*(-2.0837169031160001*_t10 + _t2*_t5);
  const double d2f_drs_dzeta = _t2*_t8*(-6.2511507093479999*_t10 + 0.3e1*_t2*_t5);
  const double d2f_drs2 = _t11*(4.1674338062320002*_t10*_t2 - (1.311736*_t4 - 1.7957780000000001)/(rs * rs) + (42.064260253080022*rs + 64.721141575412403)/(_t9 * _t9));

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void Bs(const xc_func_type *p, double s, double *out) {
  const double _t1 = 1.4299999999999999*pow(s, 2.2999999999999998) + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / (_t1 * _t1));

  const double f = _t2;
  const double df_ds = -3.2889999999999997*_t3*pow(s, 1.2999999999999998);
  const double d2f_ds2 = _t3*(21.635041999999995*_t2*pow(s, 2.5999999999999996) - 4.2756999999999987*pow(s, 0.29999999999999982));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void f_tcs(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  Bs(p, _t1*xt, _hc0);
  double _hc1[6];
  f_rc04(p, rs, z, _hc1);
  const double _t2 = _hc0[1]*_t1;

  const double f = _hc0[0]*_hc1[0];
  const double df_dxt = _hc1[0]*_t2;
  const double d2f_dxt2 = (0.1e1 / 0.12e2)*M_CBRT3*_hc0[2]*_hc1[0]/(M_PI * M_CBRTPI);
  const double df_dz = _hc0[0]*_hc1[1];
  const double d2f_dz_dxt = _hc1[1]*_t2;
  const double d2f_dz2 = _hc0[0]*_hc1[2];
  const double df_drs = _hc0[0]*_hc1[3];
  const double d2f_drs_dxt = _hc1[3]*_t2;
  const double d2f_drs_dz = _hc0[0]*_hc1[4];
  const double d2f_drs2 = _hc0[0]*_hc1[5];

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  Bs(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*sqrt(gaa)/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na))), _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);

  const double zk = -0.1e1 / 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_t1*_t2*(0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2)) - 0.89788900000000005)*((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(na);
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)*_t5/_t4;
  const double _t7 = 0.65586800000000001*atan(_t6) - 0.89788900000000005;
  double _hc0[3];
  Bs(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na))), _hc0);
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_t3*_t4*_t7;
  const double _t9 = POW_1_3(0.12e2)*_hc0[1]*_t5*_t7;

  const double zk = -0.1e1 / 0.3e1*_t2*_t8;
  const double dF_dna = (0.1e1 / 0.9e1)*_t2*(6.2511507093479999*_hc0[0]/((_t6 * _t6) + 0.1e1) + 0.2e1*_t1*_t9/na - 0.4e1*_t8);
  const double dF_dgaa = -0.1e1 / 0.12e2*_t2*_t9/_t1;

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = sqrt(gaa);
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t4 = _t2*_t3;
  const double _t5 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t6 = POW_1_3(na);
  const double _t7 = M_CBRTPI;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(0.6e1)*_t8;
  const double _t10 = 4.8882700000000003 + 1.5885184999999999*_t9/_t6;
  const double _t11 = 0.65586800000000001*atan(_t10) - 0.89788900000000005;
  const double _t12 = _t11*_t5;
  const double _t13 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t15 = (_t10 * _t10) + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t18 = 0.4e1*_t11;
  const double _t19 = (0.1e1 / (na));
  const double _t20 = _t11*_t19;
  const double _t24 = (0.1e1 / (_t2));
  double _hc0[3];
  Bs(p, (0.1e1 / 0.6e1)*_t1*_t4, _hc0);
  const double _t14 = _hc0[0]*_t13*_t6*_t7;
  const double _t17 = _hc0[0]*_t16;
  const double _t21 = POW_1_3(0.12e2)*_hc0[1]*_t8;
  const double _t22 = 0.2e1*_t21;
  const double _t23 = _t2*_t22;
  const double _t25 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2]/M_PI;
  const double _t26 = _hc0[1]*_t16;

  const double zk = -0.1e1 / 0.3e1*_t12*_t14;
  const double dF_dna = (0.1e1 / 0.9e1)*_t5*(-_t14*_t18 + 6.2511507093479999*_t17 + _t20*_t23);
  const double dF_dgaa = -0.1e1 / 0.12e2*_t12*_t21*_t24;
  const double d2F_dna2 = (0.1e1 / 0.27e2)*_t5*(19.860137096174839*_hc0[0]*_t1*_t10*_t9/(_t15 * _t15) - _hc0[0]*_t13*_t18*_t7/(POW_1_3(na) * POW_1_3(na)) + _t11*_t23/(na * na) + 25.004602837392*_t17*_t19 - _t18*_t25*gaa/(na * na * na * POW_1_3(na)) - 8.3348676124640004*_t26*_t4/(na * na * POW_1_3(na)));
  const double d2F_dna_dgaa = (0.1e1 / 0.18e2)*_t1*_t5*(_t20*_t25 + 1.0418584515579998*_t24*_t26*_t3);
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_t12*(-_t1*_t25/gaa + _t22/pow(gaa, 0.3e1 / 0.2e1));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[3];
  Bs(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*sqrt(gaa + 0.2e1*gab + gbb)/((M_CBRTPI * M_CBRTPI)*(_t1 * POW_1_3(_t1))), _hc0);

  const double zk = -0.1e1 / 0.24e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_t2*_t3*(0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3)) - 0.89788900000000005)*((my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t4 = POW_1_3(_t1);
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = -_t5*(_t6 - 0.2e1*na) <= 0;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t12 = -_t5*(_t6 - 0.2e1*nb) <= 0;
  const double _t13 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = my_piecewise3(_t12, _t8, _t11*_t13) + my_piecewise3(_t7, _t8, _t11*_t9);
  const double _t15 = M_CBRTPI;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = 1.5885184999999999*POW_1_3(0.6e1)*_t16/_t4 + 4.8882700000000003;
  const double _t18 = 0.65586800000000001*atan(_t17) - 0.89788900000000005;
  const double _t19 = (_t14 * _t14 * _t14)*_t18;
  const double _t20 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t22 = (0.2e1 / 0.3e1)*_t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t23 = (0.2e1 / 0.3e1)*_t11;
  const double _t25 = POW_1_3(0.12e2);
  const double _t27 = (0.1e1 / 0.72e2)*(_t14 * _t14);
  double _hc0[3];
  Bs(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3/((M_CBRTPI * M_CBRTPI)*_t2), _hc0);
  const double _t21 = _hc0[0]*_t15*_t20;
  const double _t24 = 0.9e1*_t18*_t2*_t21;
  const double _t26 = 0.4e1*_hc0[0]*_t14*_t15*_t18*_t20*_t4 - 6.2511507093479999*_hc0[0]*_t14/((_t17 * _t17) + 0.1e1) - 0.2e1*_hc0[1]*_t14*_t16*_t18*_t25*_t3*_t5;
  const double _t28 = _hc0[1]*_t16*_t19*_t25/_t3;
  const double _t29 = -0.1e1 / 0.96e2*_t28;

  const double zk = -0.1e1 / 0.24e2*_t19*_t21*_t4;
  const double dF_dna = _t27*(-_t24*(my_piecewise3(_t12, 0, -_t13*_t22) + my_piecewise3(_t7, 0, _t23*(-_t5*_t9 + (0.1e1 / (POW_1_3(na)))))) - _t26);
  const double dF_dnb = _t27*(-_t24*(my_piecewise3(_t12, 0, _t23*(-_t13*_t5 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t7, 0, -_t22*_t9)) - _t26);
  const double dF_dgaa = _t29;
  const double dF_dgab = -0.1e1 / 0.48e2*_t28;
  const double dF_dgbb = _t29;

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = _t4*_t5*_t7;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = -_t9*(_t10 - 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = -_t9*(_t10 - 0.2e1*nb) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = my_piecewise3(_t11, _t12, _t13*_t16) + my_piecewise3(_t17, _t12, _t16*_t18);
  const double _t20 = POW_1_3(_t1);
  const double _t21 = POW_1_3(0.6e1);
  const double _t22 = M_CBRTPI;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t21*_t23;
  const double _t25 = 4.8882700000000003 + 1.5885184999999999*_t24/_t20;
  const double _t26 = 0.65586800000000001*atan(_t25) - 0.89788900000000005;
  const double _t27 = (_t19 * _t19 * _t19)*_t26;
  const double _t32 = _t14*_t18;
  const double _t33 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t34 = (0.2e1 / 0.3e1)*_t33;
  const double _t35 = (0.1e1 / (POW_1_3(na)));
  const double _t36 = _t13*_t9;
  const double _t37 = (0.2e1 / 0.3e1)*_t16;
  const double _t38 = my_piecewise3(_t11, 0, _t37*(_t35 - _t36)) + my_piecewise3(_t17, 0, -_t32*_t34);
  const double _t39 = 0.9e1*_t38;
  const double _t40 = (_t25 * _t25) + 0.1e1;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t19*_t26;
  const double _t44 = POW_1_3(0.12e2);
  const double _t46 = (_t19 * _t19);
  const double _t47 = (0.1e1 / 0.72e2)*_t46;
  const double _t48 = _t13*_t14;
  const double _t49 = (0.1e1 / (POW_1_3(nb)));
  const double _t50 = _t18*_t9;
  const double _t51 = my_piecewise3(_t11, 0, -_t34*_t48) + my_piecewise3(_t17, 0, _t37*(_t49 - _t50));
  const double _t52 = 0.9e1*_t51;
  const double _t53 = (0.1e1 / (_t7));
  const double _t59 = (0.10e2 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t60 = 0.4e1*_t9;
  const double _t61 = (0.1e1 / (_t1 * _t1));
  const double _t62 = (0.2e1 / 0.9e1)*_t16;
  const double _t65 = 0.4e1*_t46;
  const double _t69 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t72 = (0.1e1 / (_t40 * _t40));
  const double _t74 = (0.1e1 / 0.216e3)*_t19;
  const double _t80 = (0.2e1 / 0.9e1)*_t14*_t33;
  double _hc0[3];
  Bs(p, (0.1e1 / 0.6e1)*_t3*_t8, _hc0);
  const double _t28 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_t22;
  const double _t29 = _t20*_t28;
  const double _t30 = _t26*_t28;
  const double _t31 = _t2*_t30;
  const double _t43 = _t29*_t42;
  const double _t45 = -6.2511507093479999*_hc0[0]*_t19*_t41 - 0.2e1*_hc0[1]*_t19*_t23*_t26*_t44*_t7*_t9 + 0.4e1*_t43;
  const double _t54 = _hc0[1]*_t23*_t44;
  const double _t55 = _t53*_t54;
  const double _t56 = _t27*_t55;
  const double _t57 = -0.1e1 / 0.96e2*_t56;
  const double _t58 = 0.54e2*_t31;
  const double _t63 = 0.27e2*_t19*_t31;
  const double _t64 = _t38*_t43;
  const double _t66 = _t15*_t30*_t65;
  const double _t67 = _hc0[2]*_t14/M_PI;
  const double _t68 = _t26*_t6*_t65*_t67/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t70 = _hc0[1]*_t41;
  const double _t71 = 8.3348676124640004*_t46*_t69*_t70*_t8;
  const double _t73 = -19.860137096174839*_hc0[0]*_t21*_t23*_t25*_t3*_t46*_t72 - 25.004602837392*_hc0[0]*_t41*_t46*_t9 - 0.2e1*_hc0[1]*_t23*_t26*_t44*_t46*_t61*_t7 + _t66 + _t68 + _t71;
  const double _t75 = _hc0[0]*_t41;
  const double _t76 = 0.2e1*_t54;
  const double _t77 = _t19*_t75;
  const double _t78 = _t43*_t51;
  const double _t79 = _t42*_t54*_t7*_t9;
  const double _t81 = _t26*_t55;
  const double _t82 = 2.0837169031159997*_t19*_t3*_t4*_t5*_t53*_t70 + 0.2e1*_t42*_t67*_t69;
  const double _t83 = _t46*(-_t39*_t81 + _t82);
  const double _t84 = (0.1e1 / 0.288e3)*_t83;
  const double _t85 = _t46*(-_t52*_t81 + _t82);
  const double _t86 = (0.1e1 / 0.288e3)*_t85;
  const double _t87 = _t27*(-_t3*_t67/_t6 + _t76/pow(_t6, 0.3e1 / 0.2e1));
  const double _t88 = (0.1e1 / 0.384e3)*_t87;
  const double _t89 = (0.1e1 / 0.192e3)*_t87;

  const double zk = -0.1e1 / 0.24e2*_t27*_t29;
  const double dF_dna = _t47*(-_t31*_t39 - _t45);
  const double dF_dnb = _t47*(-_t31*_t52 - _t45);
  const double dF_dgaa = _t57;
  const double dF_dgab = -0.1e1 / 0.48e2*_t56;
  const double dF_dgbb = _t57;
  const double d2F_dna2 = _t74*(112.52071276826398*_hc0[0]*_t19*_t38*_t41 + 0.36e2*_hc0[1]*_t19*_t23*_t26*_t38*_t44*_t7*_t9 - (_t38 * _t38)*_t58 - _t63*(my_piecewise3(_t11, 0, _t62*(0.5e1*_t13*_t61 - _t35*_t60 - 0.1e1/(na * POW_1_3(na)))) + my_piecewise3(_t17, 0, _t32*_t59)) - 0.72e2*_t64 - _t73);
  const double d2F_dna_dnb = _t74*(19.860137096174839*_hc0[0]*_t24*_t25*_t3*_t46*_t72 + _t26*_t46*_t61*_t7*_t76 - _t38*_t51*_t58 + 56.260356384131988*_t38*_t77 + 0.18e2*_t38*_t79 + 25.004602837392*_t46*_t75*_t9 + 56.260356384131988*_t51*_t77 + 0.18e2*_t51*_t79 - _t63*(my_piecewise3(_t11, 0, _t80*(-0.2e1*_t35 + 0.5e1*_t36)) + my_piecewise3(_t17, 0, _t80*(-0.2e1*_t49 + 0.5e1*_t50))) - 0.36e2*_t64 - _t66 - _t68 - _t71 - 0.36e2*_t78);
  const double d2F_dnb2 = _t74*(112.52071276826398*_hc0[0]*_t19*_t41*_t51 + 0.36e2*_hc0[1]*_t19*_t23*_t26*_t44*_t51*_t7*_t9 - (_t51 * _t51)*_t58 - _t63*(my_piecewise3(_t11, 0, _t48*_t59) + my_piecewise3(_t17, 0, _t62*(0.5e1*_t18*_t61 - _t49*_t60 - 0.1e1/(nb * POW_1_3(nb))))) - _t73 - 0.72e2*_t78);
  const double d2F_dna_dgaa = _t84;
  const double d2F_dna_dgab = (0.1e1 / 0.144e3)*_t83;
  const double d2F_dna_dgbb = _t84;
  const double d2F_dnb_dgaa = _t86;
  const double d2F_dnb_dgab = (0.1e1 / 0.144e3)*_t85;
  const double d2F_dnb_dgbb = _t86;
  const double d2F_dgaa2 = _t88;
  const double d2F_dgaa_dgab = _t89;
  const double d2F_dgaa_dgbb = _t88;
  const double d2F_dgab2 = (0.1e1 / 0.96e2)*_t87;
  const double d2F_dgab_dgbb = _t89;
  const double d2F_dgbb2 = _t88;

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
