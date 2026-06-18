/*
  Generated from python/mgga_exc/mgga_xc_zlp.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_zlp
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void zlp_f(const xc_func_type *p, double rs, double z, double xt, double us0, double us1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.00033673281250000002*M_CBRT2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = -_t2*_t3*us0 - _t3*_t5*us1 + 0.0013469312500000001*(xt * xt) + 0.41421599999999997;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t9 = (0.1e1 / (rs * rs));
  const double _t10 = 162.83141688897226*M_CBRTPI*_t7*rs;
  const double _t11 = xc_x_minus_log1p(_t10);
  const double _t12 = _t11*_t8*_t9;
  const double _t13 = _t12*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t12;
  const double _t15 = 6.8932809759843754e-7*_t14;
#endif

  const double f = -0.0010235534999999999*_t13*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t15*_t5;
  out[1] = df_dus1;
  const double df_dus0 = _t15*_t2;
  out[2] = df_dus0;
  const double df_dxt = -2.7573123903937501e-6*_t13*xt;
  out[3] = df_dxt;
  const double df_dz = 1.1488801626640626e-6*_t14*((POW_1_3(_t1) * POW_1_3(_t1))*us0 - (POW_1_3(_t4) * POW_1_3(_t4))*us1);
  out[4] = df_dz;
  const double df_drs = _t6*(0.0020471069999999998*_t11*_t7*_t8*_t9 - 976.98850133383348/(_t10 + 0.1e1))/rs;
  out[5] = df_drs;
#endif
}

static inline void zlp_f_z0(const xc_func_type *p, double rs, double xt, double us0, double us1, double *out) {

  const double _t1 = 0.00033673281250000002*M_CBRT2;
  const double _t2 = -_t1*us0 - _t1*us1 + 0.0013469312500000001*(xt * xt) + 0.41421599999999997;
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = (0.1e1 / (rs * rs));
  const double _t6 = 162.83141688897226*M_CBRTPI*_t3*rs;
  const double _t7 = xc_x_minus_log1p(_t6);
  const double _t8 = _t4*_t5*_t7;
  const double _t9 = _t3*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 6.8932809759843754e-7*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t8;
#endif

  const double f = -0.0010235534999999999*_t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dus1 = _t10;
  out[1] = df_dus1;
  const double df_dus0 = _t10;
  out[2] = df_dus0;
  const double df_dxt = -2.7573123903937501e-6*_t9*xt;
  out[3] = df_dxt;
  const double df_drs = _t2*(0.0020471069999999998*_t3*_t4*_t5*_t7 - 976.98850133383348/(_t6 + 0.1e1))/rs;
  out[4] = df_drs;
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
  double _hc0[5];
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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8*la;
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = 0.10e2*_t6*_t9;
  double _hc0[5];
  zlp_f_z0(p, _t4, _t7, _t10, _t10, _hc0);
  double _hc1[5];
  zlp_f_z0(p, _t4, _t7, 0, 0, _hc1);
  double _hc2[5];
  zlp_f_z0(p, _t4, 0, 0, 0, _hc2);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[4]*_t1 + 0.8e1*_hc1[3]*_t5/na + _hc2[1]*_t11 + _hc2[2]*_t11);
  const double dF_dgaa = _hc1[3]*_t3/_t5;
  const double dF_dla = _t8*(_hc2[1] + _hc2[2])/(POW_1_3(na) * POW_1_3(na));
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
  double _hc0[6];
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
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = _t10*la;
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = _t12*lb;
  const double _t16 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[6];
  zlp_f(p, _t4, _t6, _t9, _t11, _t13, _hc0);
  double _hc1[6];
  zlp_f(p, _t4, _t6, 0, _t11, _t13, _hc1);
  double _hc2[6];
  zlp_f(p, _t4, _t6, 0, 0, 0, _hc2);
  double _hc3[6];
  zlp_f(p, _t4, 0, _t9, 0, 0, _hc3);
  const double _t14 = 0.6e1*_hc1[4]*_t5;
  const double _t15 = _hc0[5]*_t3*_t7 + 0.8e1*_hc3[3]*_t8/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = _hc3[3]*_t2/_t8;
  const double _t18 = (0.1e1 / 0.2e1)*_t17;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t16*(0.10e2*_hc2[2]*la/(na * na * POW_1_3(na) * POW_1_3(na)) + _t14*(_t6 - 0.1e1) + _t15);
  const double dF_dnb = _hc0[0] - _t16*(0.10e2*_hc2[1]*lb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t14*(_t6 + 0.1e1) + _t15);
  const double dF_dgaa = _t18;
  const double dF_dgab = _t17;
  const double dF_dgbb = _t18;
  const double dF_dla = _hc2[2]*_t1*_t10;
  const double dF_dlb = _hc2[1]*_t1*_t12;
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
