/*
  Generated from python/mgga_exc/mgga_x_lak.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_lak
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

static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.1e1/log(XC_EPSILON);
  const double _t2 = x <= _t1;
  const double _t3 = _t1 > x;
  const double _t4 = my_piecewise3(_t3, _t1, x);
  const double _t5 = xc_expm1(-0.1e1/_t4);

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -(_t5 + 0.1e1)*my_piecewise3(_t3, 0, 0.1e1)/(_t4 * _t4));
  out[1] = df_dx;
#endif
}

static inline void mgga_alpha_safe(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (0.1e1 / 0.8e1)*(x * x);
  const double _t3 = -_t1*_t2 + 0.1e1;
  const double _t4 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t5 = _t3 > _t4;
  const double _t6 = my_piecewise3(_t5, _t3, _t4);
  const double _t7 = (0.5e1 / 0.9e1)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t8 = _t7*t;

  const double f = _t6*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t7*(_t6 + t*my_piecewise3(_t5, _t2/(t * t), 0));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t8*my_piecewise3(_t5, -0.1e1 / 0.4e1*_t1*x, 0);
  out[2] = df_dx;
#endif
}

static inline void lak_one_minus_gx(const xc_func_type *p, double s, double *out) {

  const double _t1 = sqrt(s);
  const double _t2 = 0.20210594393581116*_t1;
  const double _t3 = -0.1e1/log(XC_EPSILON);
  const double _t4 = _t2 <= _t3;
  const double _t5 = _t3 > _t2;
  const double _t6 = my_piecewise3(_t5, _t3, _t2);
  const double _t7 = exp(-0.1e1/_t6);

  const double f = my_piecewise3(_t4, 0, _t7);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = my_piecewise3(_t4, 0, _t7*my_piecewise3(_t5, 0, 0.10105297196790558/_t1)/(_t6 * _t6));
  out[1] = df_ds;
#endif
}

static inline void lak_gx(const xc_func_type *p, double s, double *out) {

  const double _t1 = sqrt(s);
  double _hc0[2];
  m_one_minus_recexp(p, 0.20210594393581116*_t1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.10105297196790558*_hc0[1]/_t1;
  out[1] = df_ds;
#endif
}

static inline void lak_fx0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = 1.206306719102564/a;
  const double _t3 = _t2 + 1.1103356059345268*a - 1.1103356059345268;

  const double f = -0.2e1*atan((0.1e1 / 0.2e1)*M_PI*_t1*_t3)/M_PI;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -(_t2 + 2.2206712118690537*a - 2.2206712118690537 - (1.206306719102564*a - 1.206306719102564)/(a * a))/((0.1e1 / 0.4e1)*(M_PI * M_PI)*(_t1 * _t1)*(_t3 * _t3) + 0.1e1);
  out[1] = df_da;
#endif
}

static inline void lak_fx_taylor(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = (a * a);
  const double _t3 = (a * a * a);
  const double _t4 = (a * a * a * a);
  const double _t5 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));

  const double f = -6.3680062985054056*_t1*_t2 + _t1*_t3*(3.0382638576511054*_t1 - 6.1251879226606034) + _t1*_t4*(17.504430347121136*_t1 - 3.09240597971597) - _t1*pow(a, 0.5e1)*(-50.453215773052712*_t1 + 5.010963455068655*_t5 + 0.52440578643538516) - 3.3159062588790134*_t1*a + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t1*(_t2*(9.1147915729533153*_t1 - 18.375563767981809) + _t3*(70.017721388484546*_t1 - 12.36962391886388) - _t4*(-252.26607886526355*_t1 + 25.054817275343275*_t5 + 2.6220289321769257) - 12.736012597010811*a - 3.3159062588790134);
  out[1] = df_da;
#endif
}

static inline void lak_fx(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  lak_fx_taylor(p, a, _hc0);
  const double _t1 = a > XC_EPSILON;
  const double _t2 = a <= XC_EPSILON;
  double _hc1[2];
  lak_fx0(p, my_piecewise3(_t1, a, XC_EPSILON), _hc1);

  const double f = my_piecewise3(_t2, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, _hc0[1], _hc1[1]*my_piecewise3(_t1, 0.1e1, 0));
  out[1] = df_da;
#endif
}

static inline void lak_hx_ge4(const xc_func_type *p, double s, double *out) {

  double _hc0[2];
  lak_one_minus_gx(p, s, _hc0);

  const double f = 1.1739999999999999*_hc0[0] - 0.088696563426951563*(s * s * s * s) - 0.032022742560873618*(s * s) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 1.1739999999999999*_hc0[1] - 0.35478625370780625*(s * s * s) - 0.064045485121747237*s;
  out[1] = df_ds;
#endif
}

static inline void lak_kx(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.82644628099173545*_t1*(_t1 + 0.1e1);
  const double _t3 = -0.1e1/log(XC_EPSILON);
  const double _t4 = _t2 <= _t3;
  const double _t5 = _t3 > _t2;
  const double _t6 = my_piecewise3(_t5, _t3, _t2);
  const double _t7 = exp(-0.1e1/_t6);

  const double f = my_piecewise3(_t4, 0, _t7);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = my_piecewise3(_t4, 0, _t7*my_piecewise3(_t5, 0, 1.6528925619834709*s*(0.2e1*_t1 + 0.1e1))/(_t6 * _t6));
  out[1] = df_ds;
#endif
}

static inline void lak_h1x(const xc_func_type *p, double s, double *out) {

  double _hc0[2];
  lak_hx_ge4(p, s, _hc0);
  double _hc1[2];
  lak_kx(p, s, _hc1);
  const double _t1 = _hc0[0] - 1.1000000000000001;

  const double f = _hc0[0] - _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_hc0[1]*_hc1[0] + _hc0[1] - _hc1[1]*_t1;
  out[1] = df_ds;
#endif
}

static inline void lak_gnum(const xc_func_type *p, double s, double *out) {

  double _hc0[2];
  m_one_minus_recexp(p, (0.1e1 / 0.25e2)*(s * s), _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = (0.2e1 / 0.25e2)*_hc0[1]*s;
  out[1] = df_ds;
#endif
}

static inline void lak_fsa(const xc_func_type *p, double s, double a, double *out) {

  double _hc0[2];
  lak_gx(p, s, _hc0);
  double _hc1[2];
  lak_fx(p, a, _hc1);
  double _hc2[2];
  lak_h1x(p, s, _hc2);
  double _hc3[2];
  lak_gnum(p, s, _hc3);
  const double _t1 = _hc1[0] - 0.1e1;
  const double _t2 = _hc2[0] - 1.1739999999999999;
  const double _t3 = _hc3[0]*_t2;

  const double f = 1.1739999999999999*_hc0[0] - _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_hc1[1]*_t3;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 1.1739999999999999*_hc0[1] - _hc2[1]*_hc3[0]*_t1 - _hc3[1]*_t1*_t2;
  out[2] = df_ds;
#endif
}

static inline void lak_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  mgga_alpha_safe(p, x, t, _hc0);
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc1[3];
  lak_fsa(p, _t1*x, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2]*_hc1[1] + _hc1[2]*_t1;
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
  lak_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[4];
  lak_f(p, _t1*_t4, 0, _t5*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t6*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_hc0[0]*_hc2[2]*_t7 + 0.2e1*_hc2[0]*_t2*(0.5e1*_hc0[1]*_t2*_t6*ta + 0.4e1*_hc0[3]*_t1)/na));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[3]*_hc2[0]*_t4/_t1);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc0[1]*_hc2[0]*_t5);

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
  lak_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[4];
  lak_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc3);
  double _hc4[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc0[4];
  lak_f(p, _t1*_t2, 0, _t3*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t4*_t6, _hc1[0], _hc2);
  double _hc3[4];
  lak_f(p, _t7*_t8, 0, _t9*tb, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t10*_t6, _hc1[0], _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[2]*_t5 + 0.2e1*_hc2[0]*(0.5e1*_hc0[1]*_t4*ta + 0.4e1*_hc0[3]*_t1)/na));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t8*(_hc3[0]*_hc4[2]*_t5 + 0.2e1*_hc4[0]*(0.5e1*_hc3[1]*_t10*tb + 0.4e1*_hc3[3]*_t7)/nb));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc0[3]*_hc2[0]*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[3]*_hc4[0]*_t8/_t7);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc0[1]*_hc2[0]*_t3);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[1]*_hc4[0]*_t9);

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
