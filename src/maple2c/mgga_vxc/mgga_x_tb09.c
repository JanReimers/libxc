/*
  Generated from python/mgga_vxc/mgga_x_tb09.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_tb09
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

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.2e1 / 0.3e1*x;
  const double _t2 = (x * x);
  const double _t3 = x - 0.2e1;
  const double _t4 = exp(_t1)/(_t3 * _t3);

  const double f = -0.2e1*_t4*(_t1 + (0.1e1 / 0.3e1)*_t2 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.4e1 / 0.9e1)*_t4*(_t2 - 0.5e1*x + 0.6e1 + 0.3e1*(_t2 - 0.2e1*x + 0.3e1)/_t3);
  out[1] = df_dx;
#endif
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {


  const double f = (0.1e1 / 0.6e1)*(-3.2000000000000002*t + u + 0.40000000000000002*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.53333333333333333;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0.1e1 / 0.6e1;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13333333333333333*x;
  out[3] = df_dx;
#endif
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {

  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;
  const double _t2 = Q > 0;

  const double f = my_piecewise3(_t1, my_piecewise3(_t2, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = my_piecewise3(_t1, my_piecewise3(_t2, 0, 0), 0.1e1);
  out[1] = df_dQ;
#endif
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (x));
  const double _t2 = x + 0.2e1;
  const double _t3 = xc_expm1(-x);
  const double _t4 = _t1*_t2*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI*exp((0.1e1 / 0.3e1)*x)/M_CBRT3;

  const double f = (0.2e1 / 0.3e1)*_t5*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.9e1)*_t6*(0.3e1*_t1*(-_t2*(_t3 + 0.1e1) + _t3 - _t4) + _t5);
  out[1] = df_dx;
#endif
}

static inline void tb09_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  mgga_x_tb09_params *params = (mgga_x_tb09_params *)(p->params);

  double _hc0[4];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[2];
  br89_cQ(p, _hc0[0], _hc1);
  const double _t1 = xc_mgga_x_br89_get_x(_hc1[0]);
  const double _t2 = M_CBRT3*params->c/M_CBRTPI;
  const double _t3 = M_CBRT2*_t2;
  const double _t4 = -0.1e1 / 0.8e1*params->alpha*(x * x) + t;
  const double _t5 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t6 = _t4 > _t5;
  const double _t7 = sqrt(my_piecewise3(_t6, _t4, _t5));
  const double _t8 = sqrt(0.30e2)*(0.3e1*params->c - 0.2e1)/M_PI;
  const double _t10 = M_CBRT3;
  const double _t11 = M_CBRTPI;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = z + 0.1e1;
  const double _t14 = POW_1_3(_t13/(rs * rs * rs));
  const double _t15 = (0.1e1 / 0.24e2)*_t10*_t12*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _t8/_t7;
#endif
  double _hc2[2];
  br89_v(p, _t1, _hc2);
#ifndef XC_DONT_COMPILE_VXC
  double _hc3[2];
  br89_aux_dfdx(p, _t1, _hc3);
#endif
  const double _t9 = 0.9e1*_hc2[0]*_t3 + 0.2e1*_t7*_t8;
  const double _t16 = _t15*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[1]*_hc2[1]/(((_hc1[0]) * (_hc1[0]))*_hc3[0]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = 0.6e1*(M_CBRTPI * M_CBRTPI)*_t17*_t3;
#endif

  const double f = _t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t15*(_hc0[1]*_t18 - _t19*my_piecewise3(_t6, 0.1e1, 0));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -0.1e1 / 0.4e1*POW_1_3(0.6e1)*_hc0[2]*_t11*_t14*_t17*_t2;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t15*(_hc0[3]*_t18 - _t19*my_piecewise3(_t6, -0.1e1 / 0.4e1*params->alpha*x, 0));
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.72e2)*_t10*_t12*_t14*_t9/_t13;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t16/rs;
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_tb09_params *params;

  assert(p->params != NULL);
  params = (mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[6];
  tb09_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_tb09_params *params;

  assert(p->params != NULL);
  params = (mgga_x_tb09_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  const double _t4 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[6];
  tb09_f(p, _t2, _t3, sqrt(gaa)/(na * POW_1_3(na)), _t4*la, _t4*ta, _hc0);
  double _hc1[6];
  tb09_f(p, _t2, -_t3, sqrt(gbb)/(nb * POW_1_3(nb)), _t5*lb, _t5*tb, _hc1);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc1[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif
