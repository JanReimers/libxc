/*
  Generated from python/mgga_exc/mgga_xc_zlp.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_zlp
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

static inline void zlp_f(const xc_func_type *p, double rs, double z, double xt, double us0, double us1, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.00033673281250000002*M_CBRT2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t2*_t3*us0 + _t3*_t5*us1 - 0.0013469312500000001*(xt * xt) - 0.41421599999999997;
  const double _t7 = M_CBRTPI;
  const double _t8 = 162.83141688897226*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t7;
  const double _t9 = _t8*rs + 0.1e1;
  const double _t10 = log(_t9);
  const double _t11 = (0.1e1 / (rs));
  const double _t12 = (0.1e1 / (_t7));
  const double _t13 = POW_1_3(0.6e1)*_t12;
  const double _t14 = _t11*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = -0.0010235534999999999*_t15;
  const double _t17 = _t16 + 0.1e1;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / 0.4e1)*_t5;
  const double _t20 = POW_1_3(0.12e2)*_t12;
  const double _t21 = _t11*_t20;
  const double _t22 = _t21*(0.0013469312500000001 - 1.3786561951968751e-6*_t15);
  const double _t23 = (0.1e1 / 0.4e1)*_t2;
  const double _t24 = 0.0026938625000000002*xt;
  const double _t25 = -2.7573123903937501e-6*_t15;
  const double _t26 = _t17*_t21;
  const double _t27 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t28 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t29 = 0.00056122135416666668*_t27*us0 - 0.00056122135416666668*_t28*us1;
  const double _t30 = (0.1e1 / 0.2e1)*_t21*(0.0011224427083333334 - 1.1488801626640623e-6*_t15);
  const double _t31 = (0.1e1 / (_t9));
  const double _t32 = 1.0*_t31;
  const double _t33 = -0.0020471069999999998*_t15 + _t32 + 0.1e1;
  const double _t34 = (0.1e1 / (rs * rs));
  const double _t35 = _t13*_t34;
  const double _t36 = _t35*_t6;
  const double _t37 = _t20*_t34;
  const double _t38 = _t37*(_t25 + 0.0013469312500000001*_t31 + 0.0013469312500000001);
  const double _t39 = 0.2e1*_t11;

  const double f = _t18*_t6;
  const double df_dus1 = _t19*_t22;
  const double d2f_dus12 = 0;
  const double df_dus0 = _t22*_t23;
  const double d2f_dus0_dus1 = 0;
  const double d2f_dus02 = 0;
  const double df_dxt = -_t18*_t24;
  const double d2f_dxt_dus1 = 0;
  const double d2f_dxt_dus0 = 0;
  const double d2f_dxt2 = -_t14*(_t25 + 0.0026938625000000002);
  const double df_dz = _t26*_t29;
  const double d2f_dz_dus1 = -_t28*_t30;
  const double d2f_dz_dus0 = _t27*_t30;
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = 0.00037414756944444447*_t26*(us1/POW_1_3(_t4) + us0/POW_1_3(_t1));
  const double df_drs = -_t33*_t36;
  const double d2f_drs_dus1 = -_t19*_t38;
  const double d2f_drs_dus0 = -_t23*_t38;
  const double d2f_drs_dxt = _t24*_t33*_t35;
  const double d2f_drs_dz = -_t29*_t33*_t37;
  const double d2f_drs2 = _t36*(-0.0020471069999999998*_t10*_t35 + 2.0*_t11*_t31 + _t17*_t39 + _t39*(_t16 + _t32) + _t8/(_t9 * _t9));

  out[0] = f;
  out[1] = df_dus1;
  out[2] = d2f_dus12;
  out[3] = df_dus0;
  out[4] = d2f_dus0_dus1;
  out[5] = d2f_dus02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dus1;
  out[8] = d2f_dxt_dus0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dus1;
  out[12] = d2f_dz_dus0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dus1;
  out[17] = d2f_drs_dus0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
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

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[21];
  zlp_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), _t1, _t1, _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*la;
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.10e2*_t5*_t7;
  double _hc0[21];
  zlp_f(p, _t1*_t3, 0, _t4*_t5, _t8, _t8, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + _hc0[15]*_t1 + _hc0[3]*_t9 + 0.8e1*_hc0[6]*_t4/na);
  const double dF_dgaa = _hc0[6]*_t3/_t4;
  const double dF_dla = _t6*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double dF_dta = 0;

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

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*la;
  const double _t11 = 0.8e1*_t5;
  const double _t12 = _t11/na;
  const double _t15 = 0.10e2*_t6;
  const double _t17 = _t15*la;
  const double _t18 = (0.1e1 / (_t5));
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = 0.120e3*_t22;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = 0.160e3*_t25;
  const double _t27 = M_CBRT3*_t1;
  const double _t28 = 0.20e2*_t27*la/(na * na * na * na);
  const double _t30 = _t17*_t7;
  const double _t31 = 0.5e1*_t22;
  double _hc0[21];
  zlp_f(p, _t2*_t4, 0, _t5*_t6, _t9, _t9, _hc0);
  const double _t10 = _hc0[15]*_t2;
  const double _t13 = _hc0[1]*_t7;
  const double _t14 = _t13*la;
  const double _t16 = _hc0[3]*_t7;
  const double _t19 = _hc0[6]*_t18;
  const double _t21 = _hc0[6]*_t5;
  const double _t24 = _t16*la;
  const double _t29 = _hc0[18]*_t2;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_hc0[6]*_t12 + _t10 + _t14*_t15 + _t16*_t17);
  const double dF_dgaa = _t19*_t4;
  const double dF_dla = _t7*(_hc0[1] + _hc0[3])/(POW_1_3(na) * POW_1_3(na));
  const double dF_dta = 0;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t10*_t6 - 0.1e1 / 0.36e2*_t14*_t23 - 0.8e1 / 0.3e1*_t20*_t21 - 0.1e1 / 0.36e2*_t23*_t24 + (0.1e1 / 0.36e2)*na*(_hc0[16]*_t28 + _hc0[17]*_t28 + 0.8e1*_t10*_t20 + _t11*_t25*(_hc0[9]*_t12 + _t29) + _t14*_t26 + _t2*_t22*(_hc0[16]*_t30 + _hc0[17]*_t30 + _hc0[18]*_t12 + _hc0[20]*_t2) + 0.112e3*_t21/(na * na * na * POW_1_3(na)) + _t24*_t26);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t6*(-0.8e1*_hc0[9]*_t6 - _t18*_t29*_t3 - 0.2e1*_t19);
  const double d2F_dna_dla = _hc0[1]*_t8 + _hc0[3]*_t8 - 0.1e1 / 0.3e1*na*(_t13*_t31 + _t16*_t31 + _t27*(_hc0[16] + _hc0[17])/(na * na * na));
  const double d2F_dna_dta = 0;
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t3*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t6/gaa);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;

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

  const double _t1 = na + nb;
  double _hc0[21];
  zlp_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), la/(na * POW_1_3(na) * POW_1_3(na)), lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[21];
  zlp_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*la, _t9*lb, _hc0);
  const double _t10 = 0.6e1*_hc0[10]*_t4;
  const double _t11 = _hc0[15]*_t3*_t6 + 0.8e1*_hc0[6]*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t13 = _hc0[6]*_t2/_t7;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t12*(0.10e2*_hc0[3]*la/(na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(0.1e1 - _t5) + _t11);
  const double dF_dnb = _hc0[0] - _t12*(0.10e2*_hc0[1]*lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t10*(_t5 + 0.1e1) + _t11);
  const double dF_dgaa = _t14;
  const double dF_dgab = _t13;
  const double dF_dgbb = _t14;
  const double dF_dla = _hc0[3]*_t1*_t8;
  const double dF_dlb = _hc0[1]*_t1*_t9;
  const double dF_dta = 0;
  const double dF_dtb = 0;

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = _t6 - 0.1e1;
  const double _t13 = -_t12;
  const double _t16 = la/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t18 = 0.8e1*_t9;
  const double _t19 = _t17*_t18;
  const double _t20 = _t3*_t7;
  const double _t23 = (0.1e1 / 0.6e1)*_t1;
  const double _t24 = _t6 + 0.1e1;
  const double _t27 = lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / (_t9));
  const double _t35 = 0.6e1*_t5;
  const double _t36 = _t13*_t35;
  const double _t38 = 0.10e2*_t16;
  const double _t40 = -_t4*_t5;
  const double _t48 = 0.10e2*_t27;
  const double _t50 = _t24*_t35;
  double _hc0[21];
  zlp_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t6, _t7*_t9, _t10*la, _t11*lb, _hc0);
  const double _t14 = _hc0[10]*_t5;
  const double _t15 = 0.10e2*_hc0[3];
  const double _t21 = _hc0[15]*_t20;
  const double _t22 = _hc0[6]*_t19 + _t21;
  const double _t25 = _t14*_t24;
  const double _t26 = 0.10e2*_hc0[1];
  const double _t29 = _hc0[6]*_t28;
  const double _t30 = _t2*_t29;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t32 = 0.72e2*_hc0[10];
  const double _t33 = _t32/(_t1 * _t1);
  const double _t34 = _hc0[17]*_t20;
  const double _t37 = _hc0[12]*_t36;
  const double _t39 = _hc0[19]*_t20;
  const double _t41 = _hc0[14]*_t35;
  const double _t42 = _hc0[18]*_t19 + _hc0[20]*_t20;
  const double _t43 = _hc0[18]*_t3;
  const double _t44 = _hc0[6]*_t9;
  const double _t45 = 0.8e1*_hc0[15]*_t17*_t3 + 0.112e3*_t44/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + _t18*(_hc0[9]*_t18*_t5 + _t43)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t46 = _hc0[3]*_t16;
  const double _t47 = (0.8e1 / 0.3e1)*_t17*_t44 + (0.1e1 / 0.3e1)*_t21;
  const double _t49 = _hc0[11]*_t48 + _t39 - _t41*(_t40 - 0.1e1);
  const double _t51 = _hc0[12]*_t50 + _t34;
  const double _t52 = _t20*(_hc0[16]*_t48 + _hc0[19]*_t50 + _t42) + _t45;
  const double _t53 = _hc0[1]*_t27;
  const double _t54 = _hc0[16]*_t20;
  const double _t55 = _hc0[11]*_t50 + _t54;
  const double _t56 = _t7*(-0.8e1*_hc0[9]*_t7 - _t2*_t28*_t43 - 0.2e1*_t29);
  const double _t57 = (0.1e1 / 0.12e2)*_t56;
  const double _t58 = (0.1e1 / 0.6e1)*_t56;
  const double _t59 = _t2*(-_hc0[6]/pow(_t8, 0.3e1 / 0.2e1) + _hc0[9]*_t7/_t8);
  const double _t60 = (0.1e1 / 0.4e1)*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_t59;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t23*(-0.6e1*_t13*_t14 + _t15*_t16 + _t22);
  const double dF_dnb = _hc0[0] - _t23*(_t22 + 0.6e1*_t25 + _t26*_t27);
  const double dF_dgaa = _t31;
  const double dF_dgab = _t30;
  const double dF_dgbb = _t31;
  const double dF_dla = _hc0[3]*_t1*_t10;
  const double dF_dlb = _hc0[1]*_t1*_t11;
  const double dF_dta = 0;
  const double dF_dtb = 0;
  const double d2F_dna2 = 0.2e1*_hc0[10]*_t13*_t5 + (0.1e1 / 0.36e2)*_t1*(0.160e3*_hc0[3]*la/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t13*_t33 + _t20*(_hc0[17]*_t38 - _hc0[19]*_t36 + _t42) - _t36*(_hc0[12]*_t38 + _t39 - _t41*(_t40 + 0.1e1)) - _t38*(-_t34 + _t37) + _t45) - 0.10e2 / 0.3e1*_t46 - _t47;
  const double d2F_dna_dnb = _hc0[10]*_t13*_t5 + (0.1e1 / 0.36e2)*_t1*(-_t36*_t49 + _t38*_t51 + _t52 + _t32*_t4/(_t1 * _t1 * _t1)) - _t25 - 0.5e1 / 0.3e1*_t46 - _t47 - 0.5e1 / 0.3e1*_t53;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(0.160e3*_hc0[1]*lb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t24*_t33 + _t48*_t55 + _t49*_t50 + _t52) - 0.2e1*_t25 - _t47 - 0.10e2 / 0.3e1*_t53;
  const double d2F_dna_dgaa = _t57;
  const double d2F_dna_dgab = _t58;
  const double d2F_dna_dgbb = _t57;
  const double d2F_dnb_dgaa = _t57;
  const double d2F_dnb_dgab = _t58;
  const double d2F_dnb_dgbb = _t57;
  const double d2F_dna_dla = _t10*(_hc0[3] - _t23*(_t15/na + _t34 - _t37));
  const double d2F_dna_dlb = _t11*(_hc0[1] - _t23*(_hc0[11]*_t12*_t35 + _t54));
  const double d2F_dnb_dla = _t10*(_hc0[3] - _t23*_t51);
  const double d2F_dnb_dlb = _t11*(_hc0[1] - _t23*(_t26/nb + _t55));
  const double d2F_dna_dta = 0;
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = 0;
  const double d2F_dgaa2 = _t60;
  const double d2F_dgaa_dgab = _t61;
  const double d2F_dgaa_dgbb = _t60;
  const double d2F_dgab2 = _t59;
  const double d2F_dgab_dgbb = _t61;
  const double d2F_dgbb2 = _t60;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;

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
