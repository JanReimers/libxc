/*
  Generated from python/mgga_vxc/mgga_x_2d_prp10.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_prp10
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC)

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

static inline void prp10_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[4];
  prhg07_C(p, x, u, t, _hc0);
  double _hc1[2];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[2];
  prhg07_v(p, _hc1[0], _hc2);
  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = (0.1e1 / (M_PI));
  const double _t3 = t - 0.1e1 / 0.8e1*(x * x);
  const double _t4 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t5 = _t3 > _t4;
  const double _t6 = sqrt(my_piecewise3(_t5, _t3, _t4));
  const double _t7 = z + 0.1e1;
  const double _t8 = M_SQRT2*sqrt(_t7/(rs * rs));
  const double _t9 = _t1*_t8;
  const double _t10 = _t9*(0.2e1*_hc2[0]*_t1 - _t2*_t6);
  const double _t11 = (0.2e1 / 0.3e1)*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = 0.4e1*_t1*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t2/_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / 0.3e1)*_t9;
#endif

  const double f = -_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t15*(_hc0[1]*_t13 - _t14*my_piecewise3(_t5, 0.1e1, 0));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -0.4e1 / 0.3e1*_hc0[2]*_t12*_t2*_t8;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t15*(_hc0[3]*_t13 - _t14*my_piecewise3(_t5, -0.1e1 / 0.4e1*x, 0));
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.3e1*_t10/_t7;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11/rs;
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = 0.2e1/(na * na);
  double _hc0[6];
  prp10_f(p, 0.1e1/(sqrt(M_PI)*sqrt(na)), 0, M_SQRT2*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t1*la, _t1*ta, _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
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

  const double _t1 = na + nb;
  const double _t2 = 0.1e1/(sqrt(M_PI)*sqrt(_t1));
  const double _t3 = (na - nb)/_t1;
  const double _t4 = (0.1e1 / (na * na));
  const double _t5 = (0.1e1 / (nb * nb));
  double _hc0[6];
  prp10_f(p, _t2, _t3, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t4*la, _t4*ta, _hc0);
  double _hc1[6];
  prp10_f(p, _t2, -_t3, sqrt(gbb)/pow(nb, 0.3e1 / 0.2e1), _t5*lb, _t5*tb, _hc1);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif
