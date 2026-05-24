/*
  Generated from python/mgga_exc/mgga_x_2d_prhg07.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_prhg07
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

static inline void prhg07_C(const xc_func_type *p, double x, double u, double t, double *out) {

  const double f = -t + (0.1e1 / 0.4e1)*u + (0.1e1 / 0.8e1)*(x * x);
  const double df_dt = -0.1e1;
  const double d2f_dt2 = 0;
  const double df_du = 0.1e1 / 0.4e1;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = (0.1e1 / 0.4e1)*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = 0.1e1 / 0.4e1;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

static inline void prhg07_y(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / (M_PI));
  const double _t2 = _t1*x;
  const double _t3 = _t2 > -0.99999999989999999;
  const double _t4 = my_piecewise3(_t3, _t2, -0.99999999989999999);
  const double _t5 = LambertW(_t4*exp(-0.1e1));
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = my_piecewise3(_t3, _t1, 0);
  const double _t8 = (0.1e1 / (_t4));
  const double _t9 = (0.1e1 / (_t6));
  const double _t10 = _t5*_t8*_t9;
  const double _t11 = (_t7 * _t7)*_t8;

  const double f = _t6;
  const double df_dx = _t10*_t7;
  const double d2f_dx2 = _t10*(-_t11*_t5/(_t6 * _t6) + _t11*_t9 - _t11 + my_piecewise3(_t3, 0, 0));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void prhg07_v(const xc_func_type *p, double y, double *out) {
  const double _t1 = pow(M_PI, 0.3e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.2e1)*y;
  const double _t3 = xc_bessel_I0(_t2);
  const double _t4 = xc_bessel_I1(_t2);

  const double f = (0.3e1 / 0.8e1)*_t1*_t3;
  const double df_dy = (0.3e1 / 0.16e2)*_t1*_t4;
  const double d2f_dy2 = (0.3e1 / 0.32e2)*_t1*(_t3 - 0.2e1*_t4/y);

  out[0] = f;
  out[1] = df_dy;
  out[2] = d2f_dy2;
}

static inline void prhg07_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[10];
  prhg07_C(p, x, u, t, _hc0);
  double _hc1[3];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[3];
  prhg07_v(p, _hc1[0], _hc2);
  const double _t1 = _hc1[1]*_hc2[1];
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = _hc1[2]*_hc2[1];
  const double _t4 = ((_hc1[1]) * (_hc1[1]))*_hc2[2];
  const double _t5 = (0.1e1 / 0.2e1)*_t3 + (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[6]) * (_hc0[6]));

  const double f = (0.1e1 / 0.2e1)*_hc2[0];
  const double df_dt = _hc0[1]*_t2;
  const double d2f_dt2 = ((_hc0[1]) * (_hc0[1]))*_t5;
  const double df_du = _hc0[3]*_t2;
  const double d2f_du_dt = _hc0[3]*_t6;
  const double d2f_du2 = ((_hc0[3]) * (_hc0[3]))*_t5;
  const double df_dx = _hc0[6]*_t2;
  const double d2f_dx_dt = _hc0[6]*_t6;
  const double d2f_dx_du = _hc0[3]*_hc0[6]*_t5;
  const double d2f_dx2 = (0.1e1 / 0.2e1)*_hc0[9]*_t1 + (0.1e1 / 0.2e1)*_t3*_t7 + (0.1e1 / 0.2e1)*_t4*_t7;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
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

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = 0.2e1/(na * na);
  const double _t2 = _hc0[0] + 0.1e1;
  double _hc1[10];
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

  double _hc0[3];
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
  double _hc1[10];
  prhg07_f(p, _t1*_t4, _t5*la, _t5*ta, _hc1);
  const double _t10 = my_piecewise3(_t6, 0, -0.2e1 / 0.3e1*_hc1[0]*_t7*_t9);

  const double zk = _t10;
  const double dF_dna = _t10 + na*my_piecewise3(_t6, 0, _t12*(-_hc1[0]/_t7 + _t7*(_hc1[1]*_t11*ta + _hc1[3]*_t11*la + 0.3e1*_hc1[6]*_t4/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, -_hc1[6]*_t12*_t2/(_t3*na));
  const double dF_dla = na*my_piecewise3(_t6, 0, -_hc1[3]*_t13);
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (na * na));
  const double _t6 = 0.2e1*_t5;
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t8 = sqrt(na);
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = my_piecewise3(_t9 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t9, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t11 = (0.2e1 / 0.3e1)*_t10;
  const double _t13 = (0.1e1 / (_t8));
  const double _t14 = (0.1e1 / (na * na * na));
  const double _t15 = 0.8e1*_t14;
  const double _t17 = _t15*la;
  const double _t18 = pow(na, -0.5e1 / 0.2e1);
  const double _t19 = 0.3e1*_t4;
  const double _t20 = _t18*_t19;
  const double _t22 = (0.1e1 / 0.3e1)*_t10;
  const double _t24 = (0.1e1 / (na));
  const double _t25 = (0.1e1 / (_t3));
  const double _t29 = (0.4e1 / 0.3e1)*_t1*_t10;
  const double _t32 = (0.1e1 / (na * na * na * na));
  const double _t33 = 0.48e2*_t32;
  const double _t34 = pow(na, -0.7e1 / 0.2e1);
  const double _t35 = _t15*ta;
  const double _t37 = (0.1e1 / 0.6e1)*_t10;
  const double _t38 = _t2*_t25;
  const double _t40 = pow(na, -0.9e1 / 0.2e1);
  const double _t41 = 0.8e1*_t40;
  const double _t43 = 0.4e1*_t14;
  const double _t44 = 0.8e1/pow(na, 0.5e1);
  const double _t45 = _t44*ta;
  const double _t46 = _t44*la;
  const double _t47 = _t19*_t40;
  const double _t48 = _t11*_t14;
  const double _t49 = (0.8e1 / 0.3e1)*_t10*_t34;
  double _hc1[10];
  prhg07_f(p, _t1*_t4, _t6*la, _t6*ta, _hc1);
  const double _t12 = my_piecewise3(_t7, 0, -_hc1[0]*_t11*_t8);
  const double _t16 = _hc1[1]*ta;
  const double _t21 = _hc1[3]*_t17 + _hc1[6]*_t20 + _t15*_t16;
  const double _t23 = my_piecewise3(_t7, 0, _t22*(-_hc1[0]*_t13 + _t21*_t8));
  const double _t26 = _hc1[6]*_t2;
  const double _t27 = _t25*_t26;
  const double _t28 = my_piecewise3(_t7, 0, -_t22*_t24*_t27);
  const double _t30 = my_piecewise3(_t7, 0, -_hc1[3]*_t29);
  const double _t31 = my_piecewise3(_t7, 0, -_hc1[1]*_t29);
  const double _t36 = _hc1[9]*_t18;
  const double _t39 = _hc1[7]*_t38;
  const double _t42 = _hc1[8]*_t38;

  const double zk = _t12;
  const double dF_dna = _t12 + _t23*na;
  const double dF_dgaa = _t28*na;
  const double dF_dla = _t30*na;
  const double dF_dta = _t31*na;
  const double d2F_dna2 = 0.2e1*_t23 + na*my_piecewise3(_t7, 0, _t37*(_hc1[0]*_t1 + 0.2e1*_t13*_t21 - _t8*(_hc1[3]*_t33*la + 0.15e2*_hc1[6]*_t34*_t4 + _t16*_t33 + _t17*(_hc1[4]*_t35 + _hc1[5]*_t17 + _hc1[8]*_t20) + _t20*(_hc1[7]*_t35 + _hc1[8]*_t17 + _t19*_t36) + _t35*(_hc1[2]*_t35 + _hc1[4]*_t17 + _hc1[7]*_t20))));
  const double d2F_dna_dgaa = _t28 + na*my_piecewise3(_t7, 0, _t37*(-_t27*_t5 + _t8*(0.6e1*_hc1[9]*_t32 + 0.3e1*_t18*_t27 + _t39*_t41*ta + _t41*_t42*la)));
  const double d2F_dna_dla = _t30 + na*my_piecewise3(_t7, 0, _t11*(-_hc1[3]*_t18 + _t8*(_hc1[3]*_t43 + _hc1[4]*_t45 + _hc1[5]*_t46 + _hc1[8]*_t47)));
  const double d2F_dna_dta = _t31 + na*my_piecewise3(_t7, 0, _t11*(-_hc1[1]*_t18 + _t8*(_hc1[1]*_t43 + _hc1[2]*_t45 + _hc1[4]*_t46 + _hc1[7]*_t47)));
  const double d2F_dgaa2 = na*my_piecewise3(_t7, 0, _t37*(_t24*_t26/pow(gaa, 0.3e1 / 0.2e1) - 0.2e1*_t36/gaa));
  const double d2F_dgaa_dla = na*my_piecewise3(_t7, 0, -_t42*_t48);
  const double d2F_dgaa_dta = na*my_piecewise3(_t7, 0, -_t39*_t48);
  const double d2F_dla2 = na*my_piecewise3(_t7, 0, -_hc1[5]*_t49);
  const double d2F_dla_dta = na*my_piecewise3(_t7, 0, -_hc1[4]*_t49);
  const double d2F_dta2 = na*my_piecewise3(_t7, 0, -_hc1[2]*_t49);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (na * na));
  const double _t2 = (0.1e1 / (nb * nb));
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = (0.2e1 / 0.3e1)*M_SQRT2*my_piecewise3(_t3 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t3, 0.3e1 / 0.2e1))/sqrt(M_PI);
  double _hc1[10];
  prhg07_f(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _t1*la, _t1*ta, _hc1);
  double _hc2[10];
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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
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
  double _hc1[10];
  prhg07_f(p, _t1*_t2, _t3*la, _t3*ta, _hc1);
  double _hc2[10];
  prhg07_f(p, _t4*_t5, _t6*lb, _t6*tb, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, -_hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, -_hc2[0]*_t11*_t14);

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t7, 0, _t17*(-_hc1[0]/_t8 + _t8*(_hc1[1]*_t16*ta + _hc1[3]*_t16*la + 0.3e1*_hc1[6]*_t1/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dnb = _t15 + nb*my_piecewise3(_t13, 0, _t17*(-_hc2[0]/_t14 + _t14*(_hc2[1]*_t18*tb + _hc2[3]*_t18*lb + 0.3e1*_hc2[6]*_t4/pow(nb, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, -_hc1[6]*_t17/(_t1*na));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, -_hc2[6]*_t17/(_t4*nb));
  const double dF_dla = na*my_piecewise3(_t7, 0, -_hc1[3]*_t19);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, -_hc2[3]*_t20);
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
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
  const double _t16 = (0.1e1 / (_t8));
  const double _t17 = (0.1e1 / (na * na * na));
  const double _t18 = 0.4e1*_t17;
  const double _t21 = pow(na, -0.5e1 / 0.2e1);
  const double _t22 = _t1*_t21;
  const double _t23 = 0.3e1*_t22;
  const double _t25 = (0.1e1 / 0.3e1)*_t10;
  const double _t27 = (0.1e1 / (_t14));
  const double _t28 = (0.1e1 / (nb * nb * nb));
  const double _t29 = 0.4e1*_t28;
  const double _t32 = pow(nb, -0.5e1 / 0.2e1);
  const double _t33 = _t32*_t4;
  const double _t34 = 0.3e1*_t33;
  const double _t37 = (0.1e1 / (na));
  const double _t38 = (0.1e1 / (_t1));
  const double _t41 = (0.1e1 / (nb));
  const double _t42 = (0.1e1 / (_t4));
  const double _t45 = _t11*_t2;
  const double _t47 = _t11*_t5;
  const double _t51 = (0.1e1 / (na * na * na * na));
  const double _t52 = 0.24e2*_t51;
  const double _t53 = pow(na, -0.7e1 / 0.2e1);
  const double _t54 = _t18*ta;
  const double _t55 = _t18*la;
  const double _t57 = (0.1e1 / 0.6e1)*_t10;
  const double _t58 = (0.1e1 / (nb * nb * nb * nb));
  const double _t59 = 0.24e2*_t58;
  const double _t60 = pow(nb, -0.7e1 / 0.2e1);
  const double _t61 = _t29*tb;
  const double _t62 = _t29*lb;
  const double _t64 = pow(na, -0.9e1 / 0.2e1);
  const double _t66 = 0.4e1*_t38;
  const double _t68 = pow(nb, -0.9e1 / 0.2e1);
  const double _t70 = 0.4e1*_t42;
  const double _t72 = 0.4e1/pow(na, 0.5e1);
  const double _t73 = _t72*ta;
  const double _t74 = _t72*la;
  const double _t75 = 0.3e1*_t1;
  const double _t76 = 0.4e1/pow(nb, 0.5e1);
  const double _t77 = _t76*tb;
  const double _t78 = _t76*lb;
  const double _t79 = 0.3e1*_t4;
  const double _t80 = _t17*_t25*_t38;
  const double _t81 = _t25*_t28*_t42;
  const double _t82 = _t11*_t53;
  const double _t83 = _t11*_t60;
  double _hc1[10];
  prhg07_f(p, _t1*_t2, _t3*la, _t3*ta, _hc1);
  double _hc2[10];
  prhg07_f(p, _t4*_t5, _t6*lb, _t6*tb, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, -_hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, -_hc2[0]*_t11*_t14);
  const double _t19 = _hc1[1]*_t18;
  const double _t20 = _hc1[3]*_t18;
  const double _t24 = _hc1[6]*_t23 + _t19*ta + _t20*la;
  const double _t26 = my_piecewise3(_t7, 0, _t25*(-_hc1[0]*_t16 + _t24*_t8));
  const double _t30 = _hc2[1]*_t29;
  const double _t31 = _hc2[3]*_t29;
  const double _t35 = _hc2[6]*_t34 + _t30*tb + _t31*lb;
  const double _t36 = my_piecewise3(_t13, 0, _t25*(-_hc2[0]*_t27 + _t14*_t35));
  const double _t39 = _hc1[6]*_t38;
  const double _t40 = my_piecewise3(_t7, 0, -_t25*_t37*_t39);
  const double _t43 = _hc2[6]*_t42;
  const double _t44 = my_piecewise3(_t13, 0, -_t25*_t41*_t43);
  const double _t46 = my_piecewise3(_t7, 0, -_hc1[3]*_t45);
  const double _t48 = my_piecewise3(_t13, 0, -_hc2[3]*_t47);
  const double _t49 = my_piecewise3(_t7, 0, -_hc1[1]*_t45);
  const double _t50 = my_piecewise3(_t13, 0, -_hc2[1]*_t47);
  const double _t56 = 0.3e1*_hc1[9];
  const double _t63 = 0.3e1*_hc2[9];
  const double _t65 = _hc1[7]*_t64;
  const double _t67 = _hc1[8]*_t64;
  const double _t69 = _hc2[7]*_t68;
  const double _t71 = _hc2[8]*_t68;

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + _t26*na;
  const double dF_dnb = _t15 + _t36*nb;
  const double dF_dgaa = _t40*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t44*nb;
  const double dF_dla = _t46*na;
  const double dF_dlb = _t48*nb;
  const double dF_dta = _t49*na;
  const double dF_dtb = _t50*nb;
  const double d2F_dna2 = 0.2e1*_t26 + na*my_piecewise3(_t7, 0, _t57*(_hc1[0]*_t2 + 0.2e1*_t16*_t24 - _t8*(_hc1[1]*_t52*ta + _hc1[3]*_t52*la + 0.15e2*_hc1[6]*_t1*_t53 + _t23*(_hc1[7]*_t54 + _hc1[8]*_t55 + _t22*_t56) + _t54*(_hc1[2]*_t54 + _hc1[4]*_t55 + _hc1[7]*_t23) + _t55*(_hc1[4]*_t54 + _hc1[5]*_t55 + _hc1[8]*_t23))));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t36 + nb*my_piecewise3(_t13, 0, _t57*(_hc2[0]*_t5 - _t14*(_hc2[1]*_t59*tb + _hc2[3]*_t59*lb + 0.15e2*_hc2[6]*_t4*_t60 + _t34*(_hc2[7]*_t61 + _hc2[8]*_t62 + _t33*_t63) + _t61*(_hc2[2]*_t61 + _hc2[4]*_t62 + _hc2[7]*_t34) + _t62*(_hc2[4]*_t61 + _hc2[5]*_t62 + _hc2[8]*_t34)) + 0.2e1*_t27*_t35));
  const double d2F_dna_dgaa = _t40 + na*my_piecewise3(_t7, 0, _t57*(-_t3*_t39 + _t8*(0.3e1*_t21*_t39 + _t51*_t56 + _t65*_t66*ta + _t66*_t67*la)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t44 + nb*my_piecewise3(_t13, 0, _t57*(_t14*(0.3e1*_t32*_t43 + _t58*_t63 + _t69*_t70*tb + _t70*_t71*lb) - _t43*_t6));
  const double d2F_dna_dla = _t46 + na*my_piecewise3(_t7, 0, _t25*(-_hc1[3]*_t21 + _t8*(_hc1[4]*_t73 + _hc1[5]*_t74 + _t20 + _t67*_t75)));
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t48 + nb*my_piecewise3(_t13, 0, _t25*(-_hc2[3]*_t32 + _t14*(_hc2[4]*_t77 + _hc2[5]*_t78 + _t31 + _t71*_t79)));
  const double d2F_dna_dta = _t49 + na*my_piecewise3(_t7, 0, _t25*(-_hc1[1]*_t21 + _t8*(_hc1[2]*_t73 + _hc1[4]*_t74 + _t19 + _t65*_t75)));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t50 + nb*my_piecewise3(_t13, 0, _t25*(-_hc2[1]*_t32 + _t14*(_hc2[2]*_t77 + _hc2[4]*_t78 + _t30 + _t69*_t79)));
  const double d2F_dgaa2 = na*my_piecewise3(_t7, 0, _t57*(_hc1[6]*_t37/pow(gaa, 0.3e1 / 0.2e1) - _hc1[9]*_t21/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, _t57*(_hc2[6]*_t41/pow(gbb, 0.3e1 / 0.2e1) - _hc2[9]*_t32/gbb));
  const double d2F_dgaa_dla = na*my_piecewise3(_t7, 0, -_hc1[8]*_t80);
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = nb*my_piecewise3(_t13, 0, -_hc2[8]*_t81);
  const double d2F_dgaa_dta = na*my_piecewise3(_t7, 0, -_hc1[7]*_t80);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = nb*my_piecewise3(_t13, 0, -_hc2[7]*_t81);
  const double d2F_dla2 = na*my_piecewise3(_t7, 0, -_hc1[5]*_t82);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = nb*my_piecewise3(_t13, 0, -_hc2[5]*_t83);
  const double d2F_dla_dta = na*my_piecewise3(_t7, 0, -_hc1[4]*_t82);
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = nb*my_piecewise3(_t13, 0, -_hc2[4]*_t83);
  const double d2F_dta2 = na*my_piecewise3(_t7, 0, -_hc1[2]*_t82);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t13, 0, -_hc2[2]*_t83);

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
