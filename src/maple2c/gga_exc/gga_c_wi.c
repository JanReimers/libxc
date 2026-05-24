/*
  Generated from python/gga_exc/gga_c_wi.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_wi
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

static inline void f_num(const xc_func_type *p, double xt, double *out) {
  gga_c_wi_params *params = (gga_c_wi_params *)(p->params);
  const double _t1 = (xt * xt);
  const double _t2 = _t1*params->k;
  const double _t3 = params->b*exp(-_t2);
  const double _t4 = 0.2e1*_t3;

  const double f = _t1*_t3 + params->a;
  const double df_dxt = _t4*xt*(0.1e1 - _t2);
  const double d2f_dxt2 = _t4*(-0.5e1*_t2 + 0.2e1*((params->k) * (params->k))*(xt * xt * xt * xt) + 0.1e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
}

static inline void f_den(const xc_func_type *p, double rs, double xt, double *out) {
  gga_c_wi_params *params = (gga_c_wi_params *)(p->params);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*params->d;
  const double _t2 = _t1*pow(xt, 0.7e1 / 0.2e1);
  const double _t3 = (0.7e1 / 0.6e1)*_t1*pow(xt, 0.5e1 / 0.2e1);

  const double f = params->c + (0.1e1 / 0.3e1)*rs*(_t2 + 0.3e1);
  const double df_dxt = _t3*rs;
  const double d2f_dxt2 = (0.35e2 / 0.12e2)*_t1*rs*pow(xt, 0.3e1 / 0.2e1);
  const double df_drs = (0.1e1 / 0.3e1)*_t2 + 0.1e1;
  const double d2f_drs_dxt = _t3;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[6];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _t1, _hc0);
  double _hc1[3];
  f_num(p, _t1, _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  double _hc0[6];
  f_den(p, _t1*_t3, _t5, _hc0);
  double _hc1[3];
  f_num(p, _t5, _hc1);
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t7 = _hc1[0]*_t6;

  const double zk = _t7;
  const double dF_dna = _t6*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t5 + (0.1e1 / 0.6e1)*_t2*_t7*(0.8e1*_hc0[1]*_t4/na + _hc0[3]*_t1));
  const double dF_dgaa = _t3*_t6*(-_hc0[1]*_t7 + _hc1[1])/_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t12 = _t4/na;
  const double _t15 = (0.1e1 / (_t4));
  const double _t17 = 0.8e1*_t12;
  const double _t22 = 0.8e1*_t5;
  const double _t23 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t24 = (0.1e1 / (gaa));
  const double _t25 = _t24*_t5;
  double _hc0[6];
  f_den(p, _t1*_t3, _t6, _hc0);
  double _hc1[3];
  f_num(p, _t6, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc1[1]*_t6;
  const double _t10 = _hc0[3]*_t1;
  const double _t11 = 0.8e1*_hc0[1];
  const double _t13 = _t10 + _t11*_t12;
  const double _t14 = _t13*_t8;
  const double _t16 = _hc0[1]*_t8;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t19 = _hc1[0]*_t18*_t2;
  const double _t20 = _hc0[4]*_t1;
  const double _t21 = _t5*_t7;

  const double zk = _t8;
  const double dF_dna = _t7*(_hc1[0] + (0.1e1 / 0.6e1)*_t14*_t2 - 0.4e1 / 0.3e1*_t9);
  const double dF_dgaa = _t15*_t3*_t7*(_hc1[1] - _t16);
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t21*(_hc1[1]*_t17 + 0.32e2*_hc1[2]*gaa/(na * na * POW_1_3(na)) + (_t13 * _t13)*_t19 - 0.8e1*_t13*_t7*_t9 + 0.6e1*_t14 - 0.4e1*_t8*(0.14e2*_hc0[1]*_t12 + _t10 + _t20*_t6 + _t6*(_hc0[2]*_t17 + _t20)));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t21*(0.8e1*_hc0[1]*_hc1[1]*_t5*_t7 - 0.2e1*_hc0[1]*_t13*_t15*_t19 + _hc1[0]*_t7*(_hc0[2]*_t22 + _t11*_t15 + _t15*_t2*_t20) + _hc1[1]*_t13*_t15*_t2*_t7 - 0.2e1*_hc1[1]*_t15 - _hc1[2]*_t22 - 0.6e1*_t15*_t16);
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t2*_t7*(0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]*_t18*_t24*_t5 + _hc0[1]*_hc1[0]*_t23*_t7 - 0.2e1*_hc0[1]*_hc1[1]*_t25*_t7 - _hc0[2]*_t25*_t8 - _hc1[1]*_t23 + _hc1[2]*_t24*_t5);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  double _hc0[6];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2, _hc0);
  double _hc1[3];
  f_num(p, _t2, _hc1);

  const double zk = _hc1[0]/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t6 = _t5/(_t2 * POW_1_3(_t2));
  double _hc0[6];
  f_den(p, _t1*_t4, _t6, _hc0);
  double _hc1[3];
  f_num(p, _t6, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t7*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t6 + (0.1e1 / 0.6e1)*_t3*_t8*(0.8e1*_hc0[1]*_t5/_t2 + _hc0[3]*_t1));
  const double _t10 = _t7*(-_hc0[1]*_t8 + _hc1[1])/_t5;
  const double _t11 = _t10*_t4;

  const double zk = _t8;
  const double dF_dna = _t9;
  const double dF_dnb = _t9;
  const double dF_dgaa = _t11;
  const double dF_dgab = _t10*_t3;
  const double dF_dgbb = _t11;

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
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_wi_params *params;

  assert(p->params != NULL);
  params = (gga_c_wi_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = sqrt(_t5);
  const double _t7 = _t4*_t6;
  const double _t12 = _t6/_t1;
  const double _t16 = (0.1e1 / (_t6));
  const double _t21 = 0.8e1*_t12;
  const double _t27 = 0.8e1*_t4;
  const double _t34 = pow(_t5, -0.3e1 / 0.2e1);
  const double _t36 = (0.1e1 / (_t5));
  double _hc0[6];
  f_den(p, (0.1e1 / 0.2e1)*_t2*_t3, _t7, _hc0);
  double _hc1[3];
  f_num(p, _t7, _hc1);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _hc0[3]*_t3;
  const double _t11 = 0.8e1*_hc0[1];
  const double _t13 = _t10 + _t11*_t12;
  const double _t14 = _t13*_t9;
  const double _t15 = _t8*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t7 + (0.1e1 / 0.6e1)*_t14*_t2);
  const double _t17 = _hc0[1]*_t9;
  const double _t18 = _t2*_t8;
  const double _t19 = _t16*_t18*(_hc1[1] - _t17);
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t22 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t23 = _hc1[0]*_t2*_t22;
  const double _t24 = _hc0[4]*_t3;
  const double _t25 = _t4*_t8;
  const double _t26 = (0.1e1 / 0.18e2)*_t25*(-0.8e1*_hc1[1]*_t13*_t7*_t8 + _hc1[1]*_t21 + 0.32e2*_hc1[2]*_t5/(_t1 * _t1 * POW_1_3(_t1)) + (_t13 * _t13)*_t23 + 0.6e1*_t14 - 0.4e1*_t9*(0.14e2*_hc0[1]*_t12 + _t10 + _t24*_t7 + _t7*(_hc0[2]*_t21 + _t24)));
  const double _t28 = _hc1[1]*_t16;
  const double _t29 = _t16*_t17;
  const double _t30 = _hc0[1]*_t13*_t16*_t23;
  const double _t31 = _hc0[2]*_t27 + _t11*_t16 + _t16*_t2*_t24;
  const double _t32 = (0.1e1 / 0.12e2)*_t25*(0.8e1*_hc0[1]*_hc1[1]*_t4*_t8 + _hc1[0]*_t31*_t8 + _hc1[1]*_t13*_t16*_t2*_t8 - _hc1[2]*_t27 - 0.2e1*_t28 - 0.6e1*_t29 - 0.2e1*_t30);
  const double _t33 = _t25*((0.4e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t4*_t8 + (0.1e1 / 0.6e1)*_hc1[0]*_t31*_t8 + (0.1e1 / 0.6e1)*_hc1[1]*_t13*_t16*_t2*_t8 - 0.4e1 / 0.3e1*_hc1[2]*_t4 - 0.1e1 / 0.3e1*_t28 - _t29 - 0.1e1 / 0.3e1*_t30);
  const double _t35 = _hc1[1]*_t34;
  const double _t37 = _hc0[2]*_t36*_t4*_t9;
  const double _t38 = _hc0[1]*_hc1[1]*_t25*_t36;
  const double _t39 = ((_hc0[1]) * (_hc0[1]));
  const double _t40 = _t18*(_hc0[1]*_hc1[0]*_t34*_t8 + 0.2e1*_hc1[0]*_t22*_t36*_t39*_t4 + _hc1[2]*_t36*_t4 - _t35 - _t37 - 0.2e1*_t38);
  const double _t41 = (0.1e1 / 0.4e1)*_t40;
  const double _t42 = _t18*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t34*_t8 + _hc1[0]*_t22*_t36*_t39*_t4 + (0.1e1 / 0.2e1)*_hc1[2]*_t36*_t4 - 0.1e1 / 0.2e1*_t35 - 0.1e1 / 0.2e1*_t37 - _t38);

  const double zk = _t9;
  const double dF_dna = _t15;
  const double dF_dnb = _t15;
  const double dF_dgaa = _t20;
  const double dF_dgab = _t19;
  const double dF_dgbb = _t20;
  const double d2F_dna2 = _t26;
  const double d2F_dna_dnb = _t26;
  const double d2F_dnb2 = _t26;
  const double d2F_dna_dgaa = _t32;
  const double d2F_dna_dgab = _t33;
  const double d2F_dna_dgbb = _t32;
  const double d2F_dnb_dgaa = _t32;
  const double d2F_dnb_dgab = _t33;
  const double d2F_dnb_dgbb = _t32;
  const double d2F_dgaa2 = _t41;
  const double d2F_dgaa_dgab = _t42;
  const double d2F_dgaa_dgbb = _t41;
  const double d2F_dgab2 = _t40;
  const double d2F_dgab_dgbb = _t42;
  const double d2F_dgbb2 = _t41;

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
}
#endif
