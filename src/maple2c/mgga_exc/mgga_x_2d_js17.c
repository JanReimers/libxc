/*
  Generated from python/mgga_exc/mgga_x_2d_js17.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_js17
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

static inline void js17_ff(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 20.736000000000001*_t1 + 1.5925247999999996*(s * s * s * s) + 0.1e1;
  const double _t3 = 0.42467327999999988*_t1 + 2.7648000000000001;
  const double _t4 = pow(_t2, -0.14e2 / 0.15e2);

  const double f = pow(_t2, 0.1e1 / 0.15e2);
  const double df_ds = _t3*_t4*s;
  const double d2f_ds2 = _t4*(1.2740198399999996*_t1 - _t1*_t3*(5.945425919999999*_t1 + 38.7072)/_t2 + 2.7648000000000001);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void js17_R(const xc_func_type *p, double s, double t, double *out) {
  const double _t1 = (0.1e1 / (M_PI));

  const double f = -_t1*(0.019300000000000012*t + 0.92279999999999995*M_PI) + 1.4043428571428571*(s * s) + 0.1e1;
  const double df_dt = -0.019300000000000012*_t1;
  const double d2f_dt2 = 0;
  const double df_ds = 2.8086857142857142*s;
  const double d2f_ds_dt = 0;
  const double d2f_ds2 = 2.8086857142857142;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_ds;
  out[4] = d2f_ds_dt;
  out[5] = d2f_ds2;
}

static inline void js17_f(const xc_func_type *p, double x, double u, double t, double *out) {
  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.4e1)*_t1*x;
  double _hc0[3];
  js17_ff(p, _t2, _hc0);
  double _hc1[6];
  js17_R(p, _t2, t, _hc1);
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = 0.6e1*_t5;
  const double _t8 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t3*((0.2e1 / 0.5e1)*_t5 + 0.1e1);
  const double df_dt = (0.2e1 / 0.5e1)*_hc1[1]*_t6;
  const double d2f_dt2 = 0;
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = (0.1e1 / 0.20e2)*_t1*_t4*(-_hc0[1]*_t7 - 0.5e1*_hc0[1] + 0.2e1*_hc1[3]*_t3);
  const double d2f_dx_dt = -0.3e1 / 0.10e2*_hc0[1]*_hc1[1]*_t1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double d2f_dx_du = 0;
  const double d2f_dx2 = (0.1e1 / 0.80e2)*_t4*(-0.12e2*_hc0[1]*_hc1[3]*_t4 - _hc0[2]*_t7 - 0.5e1*_hc0[2] + 0.24e2*_hc1[0]*_t6*_t8 + 0.2e1*_hc1[5]*_t3 + 0.10e2*_t3*_t8)/M_PI;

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[10];
  js17_f(p, M_SQRT2*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), 0, 0.2e1*ta/(na * na), _hc0);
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
  double _hc0[10];
  js17_f(p, _t1*_t4, 0, 0.2e1*ta/(na * na), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = my_piecewise3(_t5, 0, -0.2e1 / 0.3e1*_hc0[0]*_t6*_t8);
  const double _t10 = (0.1e1 / 0.3e1)*_t8;

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t5, 0, _t10*(-_hc0[0]/_t6 + _t6*(0.8e1*_hc0[1]*ta/(na * na * na) + 0.3e1*_hc0[6]*_t4/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, -_hc0[6]*_t10*_t2/(_t3*na));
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (na * na));
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t7 = sqrt(na);
  const double _t12 = (0.1e1 / (_t7));
  const double _t13 = (0.1e1 / (na * na * na));
  const double _t15 = 0.8e1*ta;
  const double _t16 = pow(na, -0.5e1 / 0.2e1);
  const double _t17 = 0.3e1*_t4;
  const double _t18 = _t16*_t17;
  const double _t22 = (0.1e1 / (na));
  const double _t23 = (0.1e1 / (_t3));
  const double _t27 = my_piecewise3(_t6, 0, 0);
  const double _t28 = _t27*na;
  const double _t30 = (0.1e1 / (na * na * na * na));
  const double _t31 = pow(na, -0.7e1 / 0.2e1);
  const double _t32 = _t13*_t15;
  const double _t36 = _t2*_t23;
  double _hc0[10];
  js17_f(p, _t1*_t4, 0, 0.2e1*_t5*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  const double _t8 = _hc1[0] + 0.1e1;
  const double _t9 = my_piecewise3(_t8 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t8, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t10 = (0.2e1 / 0.3e1)*_t9;
  const double _t11 = my_piecewise3(_t6, 0, -_hc0[0]*_t10*_t7);
  const double _t14 = _hc0[1]*_t13;
  const double _t19 = _hc0[6]*_t18 + _t14*_t15;
  const double _t20 = (0.1e1 / 0.3e1)*_t9;
  const double _t21 = my_piecewise3(_t6, 0, _t20*(-_hc0[0]*_t12 + _t19*_t7));
  const double _t24 = _hc0[6]*_t2;
  const double _t25 = _t23*_t24;
  const double _t26 = my_piecewise3(_t6, 0, -_t20*_t22*_t25);
  const double _t29 = my_piecewise3(_t6, 0, -0.4e1 / 0.3e1*_hc0[1]*_t1*_t9);
  const double _t33 = _hc0[9]*_t16;
  const double _t34 = (0.1e1 / 0.6e1)*_t9;
  const double _t35 = _hc0[7]/pow(na, 0.9e1 / 0.2e1);

  const double zk = _t11;
  const double dF_dna = _t11 + _t21*na;
  const double dF_dgaa = _t26*na;
  const double dF_dla = _t28;
  const double dF_dta = _t29*na;
  const double d2F_dna2 = 0.2e1*_t21 + na*my_piecewise3(_t6, 0, _t34*(_hc0[0]*_t1 + 0.2e1*_t12*_t19 - _t7*(0.48e2*_hc0[1]*_t30*ta + 0.15e2*_hc0[6]*_t31*_t4 + _t18*(_hc0[7]*_t32 + _t17*_t33) + _t32*(_hc0[2]*_t32 + _hc0[7]*_t18))));
  const double d2F_dna_dgaa = _t26 + na*my_piecewise3(_t6, 0, _t34*(-_t25*_t5 + _t7*(0.6e1*_hc0[9]*_t30 + _t15*_t35*_t36 + 0.3e1*_t16*_t25)));
  const double d2F_dna_dla = _t27*(na + 0.1e1);
  const double d2F_dna_dta = _t29 + na*my_piecewise3(_t6, 0, _t10*(-_hc0[1]*_t16 + _t7*(_hc0[2]*_t15/pow(na, 0.5e1) + 0.4e1*_t14 + _t17*_t35)));
  const double d2F_dgaa2 = na*my_piecewise3(_t6, 0, _t34*(_t22*_t24/pow(gaa, 0.3e1 / 0.2e1) - 0.2e1*_t33/gaa));
  const double d2F_dgaa_dla = _t28;
  const double d2F_dgaa_dta = na*my_piecewise3(_t6, 0, -_hc0[7]*_t10*_t13*_t36);
  const double d2F_dla2 = _t28;
  const double d2F_dla_dta = _t28;
  const double d2F_dta2 = na*my_piecewise3(_t6, 0, -0.8e1 / 0.3e1*_hc0[2]*_t31*_t9);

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[10];
  js17_f(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), 0, ta/(na * na), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[10];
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
  double _hc0[10];
  js17_f(p, _t1*_t2, 0, ta/(na * na), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[10];
  js17_f(p, _t3*_t4, 0, tb/(nb * nb), _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = M_SQRT2*my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, -_hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, -_hc2[0]*_t12*_t9);
  const double _t14 = (0.1e1 / 0.3e1)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + na*my_piecewise3(_t5, 0, _t14*(-_hc0[0]/_t6 + _t6*(0.4e1*_hc0[1]*ta/(na * na * na) + 0.3e1*_hc0[6]*_t1/pow(na, 0.5e1 / 0.2e1))));
  const double dF_dnb = _t13 + nb*my_piecewise3(_t11, 0, _t14*(-_hc2[0]/_t12 + _t12*(0.4e1*_hc2[1]*tb/(nb * nb * nb) + 0.3e1*_hc2[6]*_t3/pow(nb, 0.5e1 / 0.2e1))));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, -_hc0[6]*_t14/(_t1*na));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t11, 0, -_hc2[6]*_t14/(_t3*nb));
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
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
  const double _t3 = (0.1e1 / (na * na));
  const double _t4 = sqrt(gbb);
  const double _t5 = pow(nb, -0.3e1 / 0.2e1);
  const double _t6 = (0.1e1 / (nb * nb));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = sqrt(na);
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t14 = sqrt(nb);
  const double _t16 = (0.1e1 / (_t8));
  const double _t17 = (0.1e1 / (na * na * na));
  const double _t18 = 0.4e1*_t17;
  const double _t20 = pow(na, -0.5e1 / 0.2e1);
  const double _t21 = _t1*_t20;
  const double _t22 = 0.3e1*_t21;
  const double _t26 = (0.1e1 / (_t14));
  const double _t27 = (0.1e1 / (nb * nb * nb));
  const double _t28 = 0.4e1*_t27;
  const double _t30 = pow(nb, -0.5e1 / 0.2e1);
  const double _t31 = _t30*_t4;
  const double _t32 = 0.3e1*_t31;
  const double _t35 = (0.1e1 / (na));
  const double _t36 = (0.1e1 / (_t1));
  const double _t39 = (0.1e1 / (nb));
  const double _t40 = (0.1e1 / (_t4));
  const double _t43 = my_piecewise3(_t7, 0, 0);
  const double _t44 = _t43*na;
  const double _t45 = my_piecewise3(_t13, 0, 0);
  const double _t46 = _t45*nb;
  const double _t49 = (0.1e1 / (na * na * na * na));
  const double _t50 = pow(na, -0.7e1 / 0.2e1);
  const double _t51 = _t18*ta;
  const double _t54 = (0.1e1 / (nb * nb * nb * nb));
  const double _t55 = pow(nb, -0.7e1 / 0.2e1);
  const double _t56 = _t28*tb;
  const double _t59 = 0.4e1*ta;
  const double _t61 = 0.4e1*tb;
  double _hc0[10];
  js17_f(p, _t1*_t2, 0, _t3*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[10];
  js17_f(p, _t4*_t5, 0, _t6*tb, _hc2);
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t10 = M_SQRT2*my_piecewise3(_t9 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t9, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t11 = (0.2e1 / 0.3e1)*_t10;
  const double _t12 = my_piecewise3(_t7, 0, -_hc0[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, -_hc2[0]*_t11*_t14);
  const double _t19 = _hc0[1]*_t18;
  const double _t23 = _hc0[6]*_t22 + _t19*ta;
  const double _t24 = (0.1e1 / 0.3e1)*_t10;
  const double _t25 = my_piecewise3(_t7, 0, _t24*(-_hc0[0]*_t16 + _t23*_t8));
  const double _t29 = _hc2[1]*_t28;
  const double _t33 = _hc2[6]*_t32 + _t29*tb;
  const double _t34 = my_piecewise3(_t13, 0, _t24*(-_hc2[0]*_t26 + _t14*_t33));
  const double _t37 = _hc0[6]*_t36;
  const double _t38 = my_piecewise3(_t7, 0, -_t24*_t35*_t37);
  const double _t41 = _hc2[6]*_t40;
  const double _t42 = my_piecewise3(_t13, 0, -_t24*_t39*_t41);
  const double _t47 = my_piecewise3(_t7, 0, -_hc0[1]*_t11*_t2);
  const double _t48 = my_piecewise3(_t13, 0, -_hc2[1]*_t11*_t5);
  const double _t52 = 0.3e1*_hc0[9];
  const double _t53 = (0.1e1 / 0.6e1)*_t10;
  const double _t57 = 0.3e1*_hc2[9];
  const double _t58 = _hc0[7]/pow(na, 0.9e1 / 0.2e1);
  const double _t60 = _hc2[7]/pow(nb, 0.9e1 / 0.2e1);

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + _t25*na;
  const double dF_dnb = _t15 + _t34*nb;
  const double dF_dgaa = _t38*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t42*nb;
  const double dF_dla = _t44;
  const double dF_dlb = _t46;
  const double dF_dta = _t47*na;
  const double dF_dtb = _t48*nb;
  const double d2F_dna2 = 0.2e1*_t25 + na*my_piecewise3(_t7, 0, _t53*(_hc0[0]*_t2 + 0.2e1*_t16*_t23 - _t8*(0.24e2*_hc0[1]*_t49*ta + 0.15e2*_hc0[6]*_t1*_t50 + _t22*(_hc0[7]*_t51 + _t21*_t52) + _t51*(_hc0[2]*_t51 + _hc0[7]*_t22))));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t34 + nb*my_piecewise3(_t13, 0, _t53*(_hc2[0]*_t5 - _t14*(0.24e2*_hc2[1]*_t54*tb + 0.15e2*_hc2[6]*_t4*_t55 + _t32*(_hc2[7]*_t56 + _t31*_t57) + _t56*(_hc2[2]*_t56 + _hc2[7]*_t32)) + 0.2e1*_t26*_t33));
  const double d2F_dna_dgaa = _t38 + na*my_piecewise3(_t7, 0, _t53*(-_t3*_t37 + _t8*(0.3e1*_t20*_t37 + _t36*_t58*_t59 + _t49*_t52)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t42 + nb*my_piecewise3(_t13, 0, _t53*(_t14*(0.3e1*_t30*_t41 + _t40*_t60*_t61 + _t54*_t57) - _t41*_t6));
  const double d2F_dna_dla = _t43*(na + 0.1e1);
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t45*(nb + 0.1e1);
  const double d2F_dna_dta = _t47 + na*my_piecewise3(_t7, 0, _t24*(-_hc0[1]*_t20 + _t8*(_hc0[2]*_t59/pow(na, 0.5e1) + 0.3e1*_t1*_t58 + _t19)));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t48 + nb*my_piecewise3(_t13, 0, _t24*(-_hc2[1]*_t30 + _t14*(_hc2[2]*_t61/pow(nb, 0.5e1) + _t29 + 0.3e1*_t4*_t60)));
  const double d2F_dgaa2 = na*my_piecewise3(_t7, 0, _t53*(_hc0[6]*_t35/pow(gaa, 0.3e1 / 0.2e1) - _hc0[9]*_t20/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, _t53*(_hc2[6]*_t39/pow(gbb, 0.3e1 / 0.2e1) - _hc2[9]*_t30/gbb));
  const double d2F_dgaa_dla = _t44;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t46;
  const double d2F_dgaa_dta = na*my_piecewise3(_t7, 0, -_hc0[7]*_t17*_t24*_t36);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = nb*my_piecewise3(_t13, 0, -_hc2[7]*_t24*_t27*_t40);
  const double d2F_dla2 = _t44;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t46;
  const double d2F_dla_dta = _t44;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t46;
  const double d2F_dta2 = na*my_piecewise3(_t7, 0, -_hc0[2]*_t11*_t50);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t13, 0, -_hc2[2]*_t11*_t55);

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
