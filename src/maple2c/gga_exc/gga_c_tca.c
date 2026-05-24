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

  double _hc0[10];
  f_tcs(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  double _hc0[10];
  f_tcs(p, _t1*_t3, 0, _t4/(na * POW_1_3(na)), _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[1]*_t4/na + _hc0[6]*_t1);
  const double dF_dgaa = _hc0[1]*_t3/_t4;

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t8 = (0.1e1 / (na));
  const double _t9 = 0.8e1*_t4*_t8;
  const double _t10 = (0.1e1 / (_t4));
  double _hc0[10];
  f_tcs(p, _t1*_t3, 0, _t6, _hc0);
  const double _t7 = _hc0[6]*_t1;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = _hc0[7]*_t1;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + _t7);
  const double dF_dgaa = _t11*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(0.16e2*_hc0[1]*_t4*_t8 + _t1*_t2*(_hc0[7]*_t9 + _hc0[9]*_t1) + 0.8e1*_t6*(_hc0[2]*_t9 + _t12) - 0.4e1*_t7);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-0.8e1*_hc0[2]*_t5 - _t10*_t12*_t2 - 0.2e1*_t11);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t2*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t5/gaa);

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
  double _hc0[10];
  f_tcs(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);

  const double zk = _hc0[0];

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t10 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[10];
  f_tcs(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _hc0);
  const double _t8 = 0.6e1*_hc0[3]*_t4;
  const double _t9 = 0.8e1*_hc0[1]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[6]*_t3*_t6;
  const double _t11 = _hc0[1]*_t2/_t7;
  const double _t12 = (0.1e1 / 0.2e1)*_t11;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t10*(-_t8*(0.1e1 - _t5) + _t9);
  const double dF_dnb = _hc0[0] - _t10*(_t8*(_t5 + 0.1e1) + _t9);
  const double dF_dgaa = _t12;
  const double dF_dgab = _t11;
  const double dF_dgbb = _t12;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t12 = _t7 - 0.1e1;
  const double _t13 = -_t12;
  const double _t14 = 0.6e1*_t13;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = 0.8e1*_t16;
  const double _t18 = _t3*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t1;
  const double _t22 = _t7 + 0.1e1;
  const double _t24 = (0.1e1 / (_t10));
  const double _t30 = -_t5*_t6;
  const double _t31 = 0.6e1*_t6;
  const double _t33 = _t10*_t17;
  const double _t35 = _t14*_t6;
  const double _t40 = _t22*_t31;
  const double _t45 = (0.1e1 / 0.12e2)*_t8;
  double _hc0[10];
  f_tcs(p, (0.1e1 / 0.2e1)*_t4, _t7, _t10*_t8, _hc0);
  const double _t11 = _hc0[3]*_t6;
  const double _t15 = _hc0[1]*_t10;
  const double _t19 = _hc0[6]*_t18;
  const double _t20 = _t15*_t17 + _t19;
  const double _t23 = _t11*_t22;
  const double _t25 = _hc0[1]*_t24;
  const double _t26 = _t2*_t25;
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t28 = 0.72e2*_hc0[3];
  const double _t29 = _t28/(_t1 * _t1);
  const double _t32 = _hc0[5]*_t31;
  const double _t34 = _hc0[4]*_t33 + _hc0[8]*_t18;
  const double _t36 = _hc0[2]*_t33 + _hc0[7]*_t18;
  const double _t37 = _hc0[7]*_t33 + _hc0[9]*_t18;
  const double _t38 = _hc0[6]*_t17*_t3 + 0.112e3*_t15/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t39 = (0.8e1 / 0.3e1)*_t15*_t16 + (0.1e1 / 0.3e1)*_t19;
  const double _t41 = _t18*(_hc0[8]*_t40 + _t37) + _t33*(_hc0[4]*_t40 + _t36) + _t38;
  const double _t42 = _hc0[2]*_t8;
  const double _t43 = _hc0[7]*_t24*_t4;
  const double _t44 = 0.2e1*_t25 + 0.8e1*_t42 + _t43;
  const double _t46 = _t45*(0.6e1*_hc0[4]*_t13*_t24 - _t44);
  const double _t47 = (0.1e1 / 0.3e1)*_t25 + (0.4e1 / 0.3e1)*_t42 + (0.1e1 / 0.6e1)*_t43;
  const double _t48 = _hc0[4]*_t22*_t24;
  const double _t49 = _t45*(-_t44 - 0.6e1*_t48);
  const double _t50 = _t2*(-_hc0[1]/pow(_t9, 0.3e1 / 0.2e1) + _hc0[2]*_t8/_t9);
  const double _t51 = (0.1e1 / 0.4e1)*_t50;
  const double _t52 = (0.1e1 / 0.2e1)*_t50;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t21*(-_t11*_t14 + _t20);
  const double dF_dnb = _hc0[0] - _t21*(_t20 + 0.6e1*_t23);
  const double dF_dgaa = _t27;
  const double dF_dgab = _t26;
  const double dF_dgbb = _t27;
  const double d2F_dna2 = 0.2e1*_hc0[3]*_t13*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t13*_t29 + _t18*(-_hc0[8]*_t35 + _t37) + _t33*(-_hc0[4]*_t35 + _t36) - _t35*(-_t32*(_t30 + 0.1e1) + _t34) + _t38) - _t39;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t12*_t31*(_t22*_t32 + _t34) + _t41 + _t28*_t5/(_t1 * _t1 * _t1)) - _t11*_t12 - _t23 - _t39;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t22*_t29 + _t40*(-_t32*(_t30 - 0.1e1) + _t34) + _t41) - 0.2e1*_t23 - _t39;
  const double d2F_dna_dgaa = _t46;
  const double d2F_dna_dgab = _t8*(_hc0[4]*_t13*_t24 - _t47);
  const double d2F_dna_dgbb = _t46;
  const double d2F_dnb_dgaa = _t49;
  const double d2F_dnb_dgab = _t8*(-_t47 - _t48);
  const double d2F_dnb_dgbb = _t49;
  const double d2F_dgaa2 = _t51;
  const double d2F_dgaa_dgab = _t52;
  const double d2F_dgaa_dgbb = _t51;
  const double d2F_dgab2 = _t50;
  const double d2F_dgab_dgbb = _t52;
  const double d2F_dgbb2 = _t51;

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
