/*
  Generated from python/gga_exc/gga_x_2d_pbe.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_2d_pbe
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

static inline void _2d_pbe_f0(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.35454687499999998*_t1 + 0.46039999999999998;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (_t2 * _t2));

  const double f = 1.4603999999999999 - 0.21196815999999999*_t3;
  const double df_ds = 0.15030529745499999*_t4*s;
  const double d2f_ds2 = _t4*(-0.21316109403446279*_t1*_t3 + 0.15030529745499999);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void _2d_pbe_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / 0.4e1)/sqrt(M_PI);
  double _hc0[3];
  _2d_pbe_f0(p, _t1*x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1]*_t1;
  const double d2f_dx2 = (0.1e1 / 0.16e2)*_hc0[2]/M_PI;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  _2d_pbe_f(p, M_SQRT2*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = _hc1[0] + 0.1e1;

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -0.2e1 / 0.3e1*_hc0[0]*sqrt(na)*my_piecewise3(_t1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t1, 0.3e1 / 0.2e1))/sqrt(M_PI));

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

  const double _t1 = M_SQRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = sqrt(na);
  double _hc0[3];
  _2d_pbe_f(p, _t1*_t2/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = my_piecewise3(_t5 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t5, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t7 = my_piecewise3(_t3, 0, -0.2e1 / 0.3e1*_hc0[0]*_t4*_t6);

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t3, 0, _t6*(-0.1e1 / 0.3e1*_hc0[0]/_t4 + _hc0[1]*_t1*_t2/(na * na)));
  const double dF_dgaa = na*my_piecewise3(_t3, 0, -0.1e1 / 0.3e1*_hc0[1]*_t1*_t6/(_t2*na));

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

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = sqrt(na);
  const double _t10 = (0.1e1 / (na * na));
  const double _t14 = (0.1e1 / 0.3e1)/_t3;
  double _hc0[3];
  _2d_pbe_f(p, _t1*_t4, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = my_piecewise3(_t5, 0, -0.2e1 / 0.3e1*_hc0[0]*_t6*_t8);
  const double _t11 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t10*_t2*_t3));
  const double _t12 = _hc0[1]*_t2;
  const double _t13 = _t12/na;
  const double _t15 = my_piecewise3(_t5, 0, -_t13*_t14*_t8);

  const double zk = _t9;
  const double dF_dna = _t11*na + _t9;
  const double dF_dgaa = _t15*na;
  const double d2F_dna2 = 0.2e1*_t11 + na*my_piecewise3(_t5, 0, _t8*((0.1e1 / 0.6e1)*_hc0[0]*_t1 - 0.3e1 / 0.2e1*_hc0[1]*_t4/(na * na * na) - 0.3e1*_hc0[2]*gaa/pow(na, 0.9e1 / 0.2e1)));
  const double d2F_dna_dgaa = _t15 + na*my_piecewise3(_t5, 0, _t8*(_hc0[2]/pow(na, 0.7e1 / 0.2e1) + _t10*_t12*_t14));
  const double d2F_dgaa2 = na*my_piecewise3(_t5, 0, (0.1e1 / 0.6e1)*_t8*(-0.2e1*_hc0[2]/(gaa*pow(na, 0.5e1 / 0.2e1)) + _t13/pow(gaa, 0.3e1 / 0.2e1)));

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

  double _hc0[3];
  _2d_pbe_f(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  _2d_pbe_f(p, sqrt(gbb)/pow(nb, 0.3e1 / 0.2e1), _hc2);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = (0.2e1 / 0.3e1)*M_SQRT2*my_piecewise3(_t1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t1, 0.3e1 / 0.2e1))/sqrt(M_PI);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc0[0]*_t2*sqrt(na)) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, -_hc2[0]*_t2*sqrt(nb)))/(na + nb);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = sqrt(gbb);
  const double _t3 = -p->dens_threshold + na <= 0;
  const double _t4 = sqrt(na);
  const double _t9 = -p->dens_threshold + nb <= 0;
  const double _t10 = sqrt(nb);
  double _hc0[3];
  _2d_pbe_f(p, _t1/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  _2d_pbe_f(p, _t2/pow(nb, 0.3e1 / 0.2e1), _hc2);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = M_SQRT2*my_piecewise3(_t5 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t5, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t7 = (0.2e1 / 0.3e1)*_t6;
  const double _t8 = my_piecewise3(_t3, 0, -_hc0[0]*_t4*_t7);
  const double _t11 = my_piecewise3(_t9, 0, -_hc2[0]*_t10*_t7);
  const double _t12 = (0.1e1 / 0.3e1)*_t6;

  const double zk = (_t11*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t3, 0, _t6*(-0.1e1 / 0.3e1*_hc0[0]/_t4 + _hc0[1]*_t1/(na * na)));
  const double dF_dnb = _t11 + nb*my_piecewise3(_t9, 0, _t6*(-0.1e1 / 0.3e1*_hc2[0]/_t10 + _hc2[1]*_t2/(nb * nb)));
  const double dF_dgaa = na*my_piecewise3(_t3, 0, -_hc0[1]*_t12/(_t1*na));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t9, 0, -_hc2[1]*_t12/(_t2*nb));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = sqrt(gbb);
  const double _t4 = pow(nb, -0.3e1 / 0.2e1);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = sqrt(na);
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = sqrt(nb);
  const double _t14 = (0.1e1 / (na * na));
  const double _t16 = (0.1e1 / (nb * nb));
  const double _t18 = (0.1e1 / (_t1));
  const double _t22 = (0.1e1 / (_t3));
  double _hc0[3];
  _2d_pbe_f(p, _t1*_t2, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  _2d_pbe_f(p, _t3*_t4, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = M_SQRT2*my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, -_hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, -_hc2[0]*_t12*_t9);
  const double _t15 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t1*_t14));
  const double _t17 = my_piecewise3(_t11, 0, _t8*(-0.1e1 / 0.3e1*_hc2[0]/_t12 + _hc2[1]*_t16*_t3));
  const double _t19 = _hc0[1]/na;
  const double _t20 = (0.1e1 / 0.3e1)*_t8;
  const double _t21 = my_piecewise3(_t5, 0, -_t18*_t19*_t20);
  const double _t23 = _hc2[1]/nb;
  const double _t24 = my_piecewise3(_t11, 0, -_t20*_t22*_t23);
  const double _t25 = (0.1e1 / 0.6e1)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + _t15*na;
  const double dF_dnb = _t13 + _t17*nb;
  const double dF_dgaa = _t21*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t24*nb;
  const double d2F_dna2 = 0.2e1*_t15 + na*my_piecewise3(_t5, 0, _t25*(_hc0[0]*_t2 - 0.9e1*_hc0[1]*_t1/(na * na * na) - 0.9e1*_hc0[2]*gaa/pow(na, 0.9e1 / 0.2e1)));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t17 + nb*my_piecewise3(_t11, 0, _t25*(_hc2[0]*_t4 - 0.9e1*_hc2[1]*_t3/(nb * nb * nb) - 0.9e1*_hc2[2]*gbb/pow(nb, 0.9e1 / 0.2e1)));
  const double d2F_dna_dgaa = _t21 + na*my_piecewise3(_t5, 0, _t25*(0.2e1*_hc0[1]*_t14*_t18 + 0.3e1*_hc0[2]/pow(na, 0.7e1 / 0.2e1)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t24 + nb*my_piecewise3(_t11, 0, _t25*(0.2e1*_hc2[1]*_t16*_t22 + 0.3e1*_hc2[2]/pow(nb, 0.7e1 / 0.2e1)));
  const double d2F_dgaa2 = na*my_piecewise3(_t5, 0, _t25*(-_hc0[2]/(gaa*pow(na, 0.5e1 / 0.2e1)) + _t19/pow(gaa, 0.3e1 / 0.2e1)));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t11, 0, _t25*(-_hc2[2]/(gbb*pow(nb, 0.5e1 / 0.2e1)) + _t23/pow(gbb, 0.3e1 / 0.2e1)));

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
