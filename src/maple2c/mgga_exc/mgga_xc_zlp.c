/*
  Generated from python/mgga_exc/mgga_xc_zlp.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_zlp
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void zlp_f(const xc_func_type *p, double rs, double z, double xt, double us0, double us1, double *out) {

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = 162.83141688897226*_t4;
  const double _t6 = _t5*rs;
  const double _t7 = xc_x_minus_log1p(_t6);
  const double _t8 = _t1*_t7;
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (_t3));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / 0.2e1)*z;
  const double _t13 = _t12 + 0.1e1 / 0.2e1;
  const double _t14 = (_t13 * POW_1_3(_t13) * POW_1_3(_t13));
  const double _t15 = 0.1e1 / 0.2e1 - _t12;
  const double _t16 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t17 = -0.010775450000000001*_t11*(-0.1e1 / 0.8e1*_t14*us0 - 0.1e1 / 0.8e1*_t16*us1 + (0.1e1 / 0.8e1)*(xt * xt)) - 0.41421599999999997*_t11;
  const double _t18 = _t11*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (M_CBRTPI * M_CBRTPI);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t20*_t8;
  const double _t22 = _t2*_t21;
  const double _t23 = 1.3786561951968751e-6*_t22;
  const double _t24 = 2.7573123903937501e-6*_t22;
  const double _t25 = (POW_1_3(_t13) * POW_1_3(_t13));
  const double _t26 = (0.5e1 / 0.48e2)*(POW_1_3(_t15) * POW_1_3(_t15))*us1 - 0.5e1 / 0.48e2*_t25*us0;
  const double _t27 = 1.1029249561575001e-5*_t22;
  const double _t28 = (0.1e1 / (rs * rs * rs));
  const double _t29 = _t28*_t7;
  const double _t30 = (0.1e1 / (rs));
  const double _t31 = _t6 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t30*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = 1.3159363433372071*_t33;
  const double _t35 = 2.7573123903937501e-6*_t2*_t20*_t29;
#endif

  const double f = 0.0010235534999999999*_t18*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t16*_t23;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = 0;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _t14*_t23;
  out[3] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = 0;
  out[4] = d2f_dus0_dus1;
  const double d2f_dus02 = 0;
  out[5] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t24*xt;
  out[6] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus1 = 0;
  out[7] = d2f_dxt_dus1;
  const double d2f_dxt_dus0 = 0;
  out[8] = d2f_dxt_dus0;
  const double d2f_dxt2 = -_t24;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t26*_t27;
  out[10] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dus1 = -1.1488801626640626e-6*_t21*(POW_1_3(0.3e1 - 0.3e1*z) * POW_1_3(0.3e1 - 0.3e1*z));
  out[11] = d2f_dz_dus1;
  const double d2f_dz_dus0 = 1.1488801626640626e-6*_t22*_t25;
  out[12] = d2f_dz_dus0;
  const double d2f_dz_dxt = 0;
  out[13] = d2f_dz_dxt;
  const double d2f_dz2 = -_t27*(-0.5e1 / 0.144e3*us1/POW_1_3(_t15) - 0.5e1 / 0.144e3*us0/POW_1_3(_t13));
  out[14] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t33*_t5 - 0.0020471069999999998*_t18*_t29;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _t16*_t34 - _t16*_t35;
  out[16] = d2f_drs_dus1;
  const double d2f_drs_dus0 = _t14*_t34 - _t14*_t35;
  out[17] = d2f_drs_dus0;
  const double d2f_drs_dxt = 5.5146247807875003e-6*_t2*_t20*_t28*_t7*xt - 2.6318726866744142*_t33*xt;
  out[18] = d2f_drs_dxt;
  const double d2f_drs_dz = 2.2058499123150001e-5*_t2*_t20*_t26*_t28*_t7 - 10.527490746697657*_t26*_t33;
  out[19] = d2f_drs_dz;
  const double d2f_drs2 = -488.49425066691674*_t1*_t17*_t32*_t4 + 0.0061413209999999999*_t10*_t17*_t7*_t9/(rs * rs * rs * rs) - 159084.42195642169*_t17*_t19*_t30*_t9/(_t31 * _t31);
  out[20] = d2f_drs2;
#endif
}

static inline void zlp_f_z0(const xc_func_type *p, double rs, double xt, double us0, double us1, double *out) {

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = 162.83141688897226*_t4;
  const double _t6 = _t5*rs;
  const double _t7 = xc_x_minus_log1p(_t6);
  const double _t8 = _t1*_t7;
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (_t3));
  const double _t11 = _t10*_t9;
  const double _t12 = M_CBRT2;
  const double _t13 = (0.1e1 / 0.32e2)*_t12;
  const double _t14 = -0.010775450000000001*_t11*(-_t13*us0 - _t13*us1 + (0.1e1 / 0.8e1)*(xt * xt)) - 0.41421599999999997*_t11;
  const double _t15 = _t11*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = (M_CBRTPI * M_CBRTPI);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t18*_t8;
  const double _t20 = 6.8932809759843754e-7*_t16*_t19;
  const double _t21 = 2.7573123903937501e-6*_t19*_t2;
  const double _t22 = (0.1e1 / (rs * rs * rs));
  const double _t23 = _t22*_t7;
  const double _t24 = (0.1e1 / (rs));
  const double _t25 = _t6 + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t24*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = 0.32898408583430178*_t12*_t27 - 1.3786561951968751e-6*_t16*_t18*_t23;
#endif

  const double f = 0.0010235534999999999*_t15*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t20;
  out[1] = df_dus1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus12 = 0;
  out[2] = d2f_dus12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus0 = _t20;
  out[3] = df_dus0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dus0_dus1 = 0;
  out[4] = d2f_dus0_dus1;
  const double d2f_dus02 = 0;
  out[5] = d2f_dus02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t21*xt;
  out[6] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dus1 = 0;
  out[7] = d2f_dxt_dus1;
  const double d2f_dxt_dus0 = 0;
  out[8] = d2f_dxt_dus0;
  const double d2f_dxt2 = -_t21;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*_t27*_t5 - 0.0020471069999999998*_t15*_t23;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dus1 = _t28;
  out[11] = d2f_drs_dus1;
  const double d2f_drs_dus0 = _t28;
  out[12] = d2f_drs_dus0;
  const double d2f_drs_dxt = 5.5146247807875003e-6*_t18*_t2*_t22*_t7*xt - 2.6318726866744142*_t27*xt;
  out[13] = d2f_drs_dxt;
  const double d2f_drs2 = -488.49425066691674*_t1*_t14*_t26*_t4 + 0.0061413209999999999*_t10*_t14*_t7*_t9/(rs * rs * rs * rs) - 159084.42195642169*_t14*_t17*_t24*_t9/(_t25 * _t25);
  out[14] = d2f_drs2;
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

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[15];
  zlp_f_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), _t1, _t1, _hc0);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*la;
  const double _t10 = (0.5e1 / 0.3e1)*_t7*la/(na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[15];
  zlp_f_z0(p, _t3, _t6, _t9, _t9, _hc0);
  double _hc1[15];
  zlp_f_z0(p, _t3, _t6, 0, 0, _hc1);
  double _hc2[15];
  zlp_f_z0(p, _t3, 0, 0, 0, _hc2);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-0.1e1 / 0.6e1*_hc0[10]*_t2*_t5 - 0.4e1 / 0.3e1*_hc1[6]*_t4/(na * na * POW_1_3(na)) - _hc2[1]*_t10 - _hc2[3]*_t10);
  const double dF_dgaa = _hc1[6]*_t1/_t4;
  const double dF_dla = na*(_hc2[1]*_t8 + _hc2[3]*_t8);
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*la;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (0.4e1 / 0.3e1)*_t14;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = (0.5e1 / 0.3e1)*_t17;
  const double _t20 = _t18*_t9;
  const double _t23 = (0.1e1 / 0.6e1)*_t7;
  const double _t24 = (0.1e1 / (_t6));
  const double _t28 = (0.10e2 / 0.3e1)*_t17;
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.40e2 / 0.9e1)*_t30;
  const double _t32 = (0.5e1 / 0.9e1)*M_CBRT3*_t3*la/(na * na * na * na);
  const double _t33 = _t15*_t6;
  const double _t34 = _t23*_t4;
  const double _t35 = _t20*la;
  double _hc0[15];
  zlp_f_z0(p, _t5, _t8, _t12, _t12, _hc0);
  double _hc1[15];
  zlp_f_z0(p, _t5, _t8, 0, 0, _hc1);
  double _hc2[15];
  zlp_f_z0(p, _t5, 0, 0, 0, _hc2);
  const double _t13 = _hc1[6]*_t6;
  const double _t16 = _hc2[1]*_t9;
  const double _t19 = _t16*_t18;
  const double _t21 = _hc2[3]*_t20;
  const double _t22 = _hc0[10]*_t4;
  const double _t25 = _hc1[6]*_t24;
  const double _t26 = _hc2[1]*_t11 + _hc2[3]*_t11;
  const double _t27 = _t16*la;
  const double _t29 = _hc2[3]*_t9*la;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_t13*_t15 - _t19*la - _t21*la - _t22*_t23);
  const double dF_dgaa = _t2*_t25;
  const double dF_dla = _t26*na;
  const double dF_dta = 0;
  const double d2F_dna2 = -0.8e1 / 0.3e1*_t13*_t14 - 0.1e1 / 0.3e1*_t22*_t7 - _t27*_t28 - _t28*_t29 + na*(_hc2[11]*_t32 + _hc2[12]*_t32 + (0.28e2 / 0.9e1)*_t13/(na * na * na * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t14*_t22 + _t27*_t31 + _t29*_t31 - _t33*(-_hc1[13]*_t34 - _hc2[9]*_t33) - _t34*(-_hc0[14]*_t34 - _hc1[13]*_t33 - _hc2[11]*_t35 - _hc2[12]*_t35));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t25*_t7 + na*(-0.1e1 / 0.12e2*_hc1[13]*_t17*_t24*_t4 - 0.2e1 / 0.3e1*_hc2[9]*_t30 - 0.2e1 / 0.3e1*_t14*_t25);
  const double d2F_dna_dla = _t26 + na*(-_t19 - _t21 - _t34*(_hc2[11]*_t11 + _hc2[12]*_t11));
  const double d2F_dna_dta = 0;
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_hc1[6]*_t1/pow(gaa, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc2[9]*_t10/gaa;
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t11*la;
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = _t13*lb;
  const double _t15 = _t5/(_t1 * _t1);
  double _hc0[21];
  zlp_f(p, _t4, _t7, _t10, _t12, _t14, _hc0);
  double _hc1[21];
  zlp_f(p, _t4, _t7, 0, _t12, _t14, _hc1);
  double _hc2[21];
  zlp_f(p, _t4, _t7, 0, 0, 0, _hc2);
  double _hc3[21];
  zlp_f(p, _t4, 0, _t10, 0, 0, _hc3);
  const double _t16 = (0.1e1 / 0.6e1)*_hc0[15]*_t3*_t8 + (0.4e1 / 0.3e1)*_hc3[6]*_t9/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = _hc3[6]*_t2/_t9;
  const double _t18 = (0.1e1 / 0.2e1)*_t17;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc1[10]*(-_t15 + _t6) - 0.5e1 / 0.3e1*_hc2[3]*la/(na * na * POW_1_3(na) * POW_1_3(na)) - _t16);
  const double dF_dnb = _hc0[0] + _t1*(_hc1[10]*(-_t15 - _t6) - 0.5e1 / 0.3e1*_hc2[1]*lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t16);
  const double dF_dgaa = _t18;
  const double dF_dgab = _t17;
  const double dF_dgbb = _t18;
  const double dF_dla = _hc2[3]*_t1*_t11;
  const double dF_dlb = _hc2[1]*_t1*_t13;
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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = _t12*la;
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = _t14*lb;
  const double _t17 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t18 = (0.4e1 / 0.3e1)*_t17;
  const double _t20 = (0.1e1 / 0.6e1)*_t8;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = _t22*_t5;
  const double _t24 = -_t23 + _t6;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.5e1 / 0.3e1)*_t25;
  const double _t29 = -_t23 - _t6;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t31 = (0.5e1 / 0.3e1)*_t30;
  const double _t34 = (0.1e1 / (_t10));
  const double _t40 = 0.2e1*_t22;
  const double _t41 = 0.2e1*_t5/(_t1 * _t1 * _t1);
  const double _t42 = _t26*la;
  const double _t43 = _t20*_t3;
  const double _t48 = _t10*_t18;
  const double _t52 = _t31*lb;
  const double _t66 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t67 = (0.1e1 / (_t9));
  double _hc0[21];
  zlp_f(p, _t4, _t7, _t11, _t13, _t15, _hc0);
  double _hc1[21];
  zlp_f(p, _t4, _t7, 0, _t13, _t15, _hc1);
  double _hc2[21];
  zlp_f(p, _t4, _t7, 0, 0, 0, _hc2);
  double _hc3[21];
  zlp_f(p, _t4, 0, _t11, 0, 0, _hc3);
  double _hc4[21];
  zlp_f(p, _t4, 0, 0, 0, 0, _hc4);
  const double _t16 = _hc3[6]*_t10;
  const double _t19 = _hc0[15]*_t3;
  const double _t21 = _t16*_t18 + _t19*_t20;
  const double _t27 = _hc2[3]*_t26;
  const double _t28 = -_hc1[10]*_t24 + _t27*la;
  const double _t32 = _hc2[1]*_t31;
  const double _t33 = -_hc1[10]*_t29 + _t32*lb;
  const double _t35 = _hc3[6]*_t34;
  const double _t36 = _t2*_t35;
  const double _t37 = (0.1e1 / 0.2e1)*_t36;
  const double _t38 = _hc2[3]*_t12;
  const double _t39 = _hc2[1]*_t14;
  const double _t44 = _hc1[19]*_t43;
  const double _t45 = _hc2[17]*_t43;
  const double _t46 = -_t45;
  const double _t47 = _hc2[3]*la;
  const double _t49 = _hc0[20]*_t43 + _hc3[18]*_t48;
  const double _t50 = (0.2e1 / 0.9e1)*_t17*_t19 - _t48*(-_hc3[18]*_t43 - _hc4[9]*_t48) + (0.28e2 / 0.9e1)*_t16/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t51 = (0.8e1 / 0.3e1)*_t16*_t17 + (0.1e1 / 0.3e1)*_t19*_t8;
  const double _t53 = _hc1[14]*_t29 - _hc2[11]*_t52 - _t44;
  const double _t54 = _hc2[12]*_t29;
  const double _t55 = -_t43*(_hc1[19]*_t29 - _hc2[16]*_t52 - _t49) + _t50;
  const double _t56 = _hc2[16]*_t43;
  const double _t57 = _hc2[1]*lb;
  const double _t58 = _t35*_t8;
  const double _t59 = _hc4[9]/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t60 = _hc3[18]*_t3*_t34/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t61 = _t1*(-0.2e1 / 0.3e1*_t17*_t35 - 0.2e1 / 0.3e1*_t59 - 0.1e1 / 0.12e2*_t60) + (0.1e1 / 0.2e1)*_t58;
  const double _t62 = _t1*(-_t18*_t35 - 0.4e1 / 0.3e1*_t59 - 0.1e1 / 0.6e1*_t60) + _t58;
  const double _t63 = _t12*_t45;
  const double _t64 = _t14*_t56;
  const double _t65 = _hc3[6]*_t2/pow(_t9, 0.3e1 / 0.2e1);
  const double _t68 = (0.1e1 / 0.4e1)*_hc4[9]*_t66*_t67 - 0.1e1 / 0.4e1*_t65;
  const double _t69 = (0.1e1 / 0.2e1)*_hc4[9]*_t66*_t67 - 0.1e1 / 0.2e1*_t65;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(-_t21 - _t28);
  const double dF_dnb = _hc0[0] + _t1*(-_t21 - _t33);
  const double dF_dgaa = _t37;
  const double dF_dgab = _t36;
  const double dF_dgbb = _t37;
  const double dF_dla = _t1*_t38;
  const double dF_dlb = _t1*_t39;
  const double dF_dta = 0;
  const double dF_dtb = 0;
  const double d2F_dna2 = 0.2e1*_hc1[10]*_t24 + _t1*(_hc1[10]*(-_t40 + _t41) + _t24*(_hc1[14]*_t24 - _hc2[12]*_t42 - _t44) - _t42*(_hc2[12]*_t24 + _t46) - _t43*(_hc1[19]*_t24 - _hc2[17]*_t42 - _t49) + (0.40e2 / 0.9e1)*_t47/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t50) - 0.10e2 / 0.3e1*_t25*_t47 - _t51;
  const double d2F_dna_dnb = _t1*(_hc1[10]*_t41 + _t24*_t53 - _t42*(_t46 + _t54) + _t55) - _t28 - _t33 - _t51;
  const double d2F_dnb2 = 0.2e1*_hc1[10]*_t29 + _t1*(_hc1[10]*(_t40 + _t41) + _t29*_t53 - _t52*(_hc2[11]*_t29 - _t56) + _t55 + (0.40e2 / 0.9e1)*_t57/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.10e2 / 0.3e1*_t30*_t57 - _t51;
  const double d2F_dna_dgaa = _t61;
  const double d2F_dna_dgab = _t62;
  const double d2F_dna_dgbb = _t61;
  const double d2F_dnb_dgaa = _t61;
  const double d2F_dnb_dgab = _t62;
  const double d2F_dnb_dgbb = _t61;
  const double d2F_dna_dla = _t1*(_hc2[12]*_t12*_t24 - _t27 - _t63) + _t38;
  const double d2F_dna_dlb = _t1*(_hc2[11]*_t14*_t24 - _t64) + _t39;
  const double d2F_dnb_dla = _t1*(_t12*_t54 - _t63) + _t38;
  const double d2F_dnb_dlb = _t1*(_hc2[11]*_t14*_t29 - _t32 - _t64) + _t39;
  const double d2F_dna_dta = 0;
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = 0;
  const double d2F_dgaa2 = _t68;
  const double d2F_dgaa_dgab = _t69;
  const double d2F_dgaa_dgbb = _t68;
  const double d2F_dgab2 = _hc4[9]*_t66*_t67 - _t65;
  const double d2F_dgab_dgbb = _t69;
  const double d2F_dgbb2 = _t68;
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
