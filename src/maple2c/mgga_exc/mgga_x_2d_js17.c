/*
  Generated from python/mgga_exc/mgga_x_2d_js17.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_js17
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

static inline void js17_ff(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 20.736000000000001*_t1 + 1.5925247999999996*(s * s * s * s) + 0.1e1;

  const double f = pow(_t2, 0.1e1 / 0.15e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = s*(0.42467327999999988*_t1 + 2.7648000000000001)/pow(_t2, 0.14e2 / 0.15e2);
  out[1] = df_ds;
#endif
}

static inline void js17_R(const xc_func_type *p, double s, double t, double *out) {

  const double _t1 = (0.1e1 / (M_PI));

  const double f = -_t1*(0.019300000000000012*t - 0.077200000000000046*M_PI) + 1.4043428571428571*(s * s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.019300000000000012*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 2.8086857142857142*s;
  out[2] = df_ds;
#endif
}

static inline void js17_f(const xc_func_type *p, double x, double u, double t, double *out) {

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.4e1)*_t1*x;
  double _hc0[2];
  js17_ff(p, _t2, _hc0);
  double _hc1[3];
  js17_R(p, _t2, t, _hc1);
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t5 = _hc1[0]*_t4;

  const double f = _t3*((0.2e1 / 0.5e1)*_t5 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.2e1 / 0.5e1)*_hc1[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.20e2)*_t1*_t4*(-0.6e1*_hc0[1]*_t5 - 0.5e1*_hc0[1] + 0.2e1*_hc1[2]*_t3);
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[4];
  js17_f(p, M_SQRT2*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), 0, 0.2e1*ta/(na * na), _hc0);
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
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = sqrt(na);
  double _hc0[4];
  js17_f(p, _t1*_t4, 0, 0.2e1*ta/(na * na), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = my_piecewise3(_t5, 0, -0.2e1 / 0.3e1*_hc0[0]*_t6*_t8);
  const double _t10 = (0.1e1 / 0.3e1)*_t8;

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t5, 0, _t10*(-_hc0[0]/_t6 + _t6*(0.8e1*_hc0[1]*ta/(na * na * na) + 0.3e1*_hc0[3]*_t4/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, -_hc0[3]*_t10*_t2/(_t3*na));
  const double dF_dla = na*my_piecewise3(_t5, 0, 0);
  const double dF_dta = na*my_piecewise3(_t5, 0, -0.4e1 / 0.3e1*_hc0[1]*_t1*_t8);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[4];
  js17_f(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), 0, ta/(na * na), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[4];
  js17_f(p, sqrt(gbb)/pow(nb, 0.3e1 / 0.2e1), 0, tb/(nb * nb), _hc2);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = (0.2e1 / 0.3e1)*M_SQRT2*my_piecewise3(_t1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t1, 0.3e1 / 0.2e1))/sqrt(M_PI);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc0[0]*_t2*sqrt(na)) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, -_hc2[0]*_t2*sqrt(nb)))/(na + nb);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = sqrt(gbb);
  const double _t4 = pow(nb, -0.3e1 / 0.2e1);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = sqrt(na);
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = sqrt(nb);
  double _hc0[4];
  js17_f(p, _t1*_t2, 0, ta/(na * na), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[4];
  js17_f(p, _t3*_t4, 0, tb/(nb * nb), _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = M_SQRT2*my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, -_hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, -_hc2[0]*_t12*_t9);
  const double _t14 = (0.1e1 / 0.3e1)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + na*my_piecewise3(_t5, 0, _t14*(-_hc0[0]/_t6 + _t6*(0.4e1*_hc0[1]*ta/(na * na * na) + 0.3e1*_hc0[3]*_t1/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dnb = _t13 + nb*my_piecewise3(_t11, 0, _t14*(-_hc2[0]/_t12 + _t12*(0.4e1*_hc2[1]*tb/(nb * nb * nb) + 0.3e1*_hc2[3]*_t3/pow(nb, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, -_hc0[3]*_t14/(_t1*na));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t11, 0, -_hc2[3]*_t14/(_t3*nb));
  const double dF_dla = na*my_piecewise3(_t5, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t11, 0, 0);
  const double dF_dta = na*my_piecewise3(_t5, 0, -_hc0[1]*_t2*_t9);
  const double dF_dtb = nb*my_piecewise3(_t11, 0, -_hc2[1]*_t4*_t9);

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
