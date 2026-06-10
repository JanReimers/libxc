/*
  Generated from python/mgga_exc/mgga_x_2d_prhg07.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_prhg07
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

static inline void prhg07_C(const xc_func_type *p, double x, double u, double t, double *out) {


  const double f = -t + (0.1e1 / 0.4e1)*u + (0.1e1 / 0.8e1)*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.1e1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0.1e1 / 0.4e1;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*x;
  out[3] = df_dx;
#endif
}

static inline void prhg07_y(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (M_PI));
  const double _t2 = _t1*x;
  const double _t3 = _t2 > -0.99999999989999999;
  const double _t4 = my_piecewise3(_t3, _t2, -0.99999999989999999);
  const double _t5 = LambertW(_t4*exp(-0.1e1));
  const double _t6 = _t5 + 0.1e1;

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t5*my_piecewise3(_t3, _t1, 0)/(_t4*_t6);
  out[1] = df_dx;
#endif
}

static inline void prhg07_v(const xc_func_type *p, double y, double *out) {

  const double _t1 = pow(M_PI, 0.3e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.2e1)*y;

  const double f = (0.3e1 / 0.8e1)*_t1*xc_bessel_I0(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = (0.3e1 / 0.16e2)*_t1*xc_bessel_I1(_t2);
  out[1] = df_dy;
#endif
}

static inline void prhg07_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[4];
  prhg07_C(p, x, u, t, _hc0);
  double _hc1[2];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[2];
  prhg07_v(p, _hc1[0], _hc2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / 0.2e1)*_hc1[1]*_hc2[1];
#endif

  const double f = (0.1e1 / 0.2e1)*_hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[2]*_t1;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[3]*_t1;
  out[3] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = 0.2e1/(na * na);
  const double _t2 = _hc0[0] + 0.1e1;
  double _hc1[4];
  prhg07_f(p, M_SQRT2*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t1*la, _t1*ta, _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -0.2e1 / 0.3e1*_hc1[0]*sqrt(na)*my_piecewise3(_t2 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t2, 0.3e1 / 0.2e1))/sqrt(M_PI));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = 0.2e1/(na * na);
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t7 = sqrt(na);
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = my_piecewise3(_t8 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t8, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t11 = 0.8e1/(na * na * na);
  const double _t12 = (0.1e1 / 0.3e1)*_t9;
  const double _t13 = (0.4e1 / 0.3e1)*_t1*_t9;
  double _hc1[4];
  prhg07_f(p, _t1*_t4, _t5*la, _t5*ta, _hc1);
  const double _t10 = my_piecewise3(_t6, 0, -0.2e1 / 0.3e1*_hc1[0]*_t7*_t9);

  const double zk = _t10;
  const double dF_dna = _t10 + na*my_piecewise3(_t6, 0, _t12*(-_hc1[0]/_t7 + _t7*(_hc1[1]*_t11*ta + _hc1[2]*_t11*la + 0.3e1*_hc1[3]*_t4/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, -_hc1[3]*_t12*_t2/(_t3*na));
  const double dF_dla = na*my_piecewise3(_t6, 0, -_hc1[2]*_t13);
  const double dF_dta = na*my_piecewise3(_t6, 0, -_hc1[1]*_t13);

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (na * na));
  const double _t2 = (0.1e1 / (nb * nb));
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = (0.2e1 / 0.3e1)*M_SQRT2*my_piecewise3(_t3 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t3, 0.3e1 / 0.2e1))/sqrt(M_PI);
  double _hc1[4];
  prhg07_f(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t1*la, _t1*ta, _hc1);
  double _hc2[4];
  prhg07_f(p, sqrt(gbb)/pow(nb, 0.3e1 / 0.2e1), _t2*lb, _t2*tb, _hc2);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc1[0]*_t4*sqrt(na)) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, -_hc2[0]*_t4*sqrt(nb)))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = (0.1e1 / (na * na));
  const double _t4 = sqrt(gbb);
  const double _t5 = pow(nb, -0.3e1 / 0.2e1);
  const double _t6 = (0.1e1 / (nb * nb));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = sqrt(na);
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = M_SQRT2*my_piecewise3(_t9 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t9, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t11 = (0.2e1 / 0.3e1)*_t10;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t14 = sqrt(nb);
  const double _t16 = 0.4e1/(na * na * na);
  const double _t17 = (0.1e1 / 0.3e1)*_t10;
  const double _t18 = 0.4e1/(nb * nb * nb);
  const double _t19 = _t11*_t2;
  const double _t20 = _t11*_t5;
  double _hc1[4];
  prhg07_f(p, _t1*_t2, _t3*la, _t3*ta, _hc1);
  double _hc2[4];
  prhg07_f(p, _t4*_t5, _t6*lb, _t6*tb, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, -_hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, -_hc2[0]*_t11*_t14);

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t7, 0, _t17*(-_hc1[0]/_t8 + _t8*(_hc1[1]*_t16*ta + _hc1[2]*_t16*la + 0.3e1*_hc1[3]*_t1/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dnb = _t15 + nb*my_piecewise3(_t13, 0, _t17*(-_hc2[0]/_t14 + _t14*(_hc2[1]*_t18*tb + _hc2[2]*_t18*lb + 0.3e1*_hc2[3]*_t4/pow(nb, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, -_hc1[3]*_t17/(_t1*na));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, -_hc2[3]*_t17/(_t4*nb));
  const double dF_dla = na*my_piecewise3(_t7, 0, -_hc1[2]*_t19);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, -_hc2[2]*_t20);
  const double dF_dta = na*my_piecewise3(_t7, 0, -_hc1[1]*_t19);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, -_hc2[1]*_t20);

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
