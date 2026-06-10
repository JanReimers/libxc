/*
  Generated from python/gga_exc/gga_x_2d_pbe.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_2d_pbe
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

static inline void _2d_pbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = (0.1e1 / ((0.35454687499999998*_t1 + 0.46039999999999998)));
  const double _t3 = _t1*_t2;

  const double f = 0.16323338124999998*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*s*(0.32646676249999995 - 0.11574777043574216*_t3);
  out[1] = df_ds;
#endif
}

static inline void _2d_pbe_f(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.4e1)/sqrt(M_PI);
  double _hc0[2];
  _2d_pbe_f0(p, _t1*x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t1;
  out[1] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  _2d_pbe_f(p, M_SQRT2*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[2];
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
  double _hc0[2];
  _2d_pbe_f(p, _t1*_t2/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[2];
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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[2];
  _2d_pbe_f(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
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
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = sqrt(gbb);
  const double _t3 = -p->dens_threshold + na <= 0;
  const double _t4 = sqrt(na);
  const double _t9 = -p->dens_threshold + nb <= 0;
  const double _t10 = sqrt(nb);
  double _hc0[2];
  _2d_pbe_f(p, _t1/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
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
