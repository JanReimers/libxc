/*
  Generated from python/gga_exc/gga_c_wi.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_wi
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

static inline void f_num(const xc_func_type *p, double xt, double *out) {
  gga_c_wi_params *params = (gga_c_wi_params *)(p->params);

  const double _t1 = (xt * xt);
  const double _t2 = _t1*params->k;
  const double _t3 = params->b*exp(-_t2);

  const double f = _t1*_t3 + params->a;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.2e1*_t3*xt*(0.1e1 - _t2);
  out[1] = df_dxt;
#endif
}

static inline void f_den(const xc_func_type *p, double rs, double xt, double *out) {
  gga_c_wi_params *params = (gga_c_wi_params *)(p->params);

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*params->d;
  const double _t2 = _t1*pow(xt, 0.7e1 / 0.2e1);

  const double f = params->c + (0.1e1 / 0.3e1)*rs*(_t2 + 0.3e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = (0.7e1 / 0.6e1)*_t1*rs*pow(xt, 0.5e1 / 0.2e1);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.3e1)*_t2 + 0.1e1;
  out[2] = df_drs;
#endif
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
  double _hc0[3];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _t1, _hc0);
  double _hc1[2];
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
  double _hc0[3];
  f_den(p, _t1*_t3, _t5, _hc0);
  double _hc1[2];
  f_num(p, _t5, _hc1);
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t7 = _hc1[0]*_t6;

  const double zk = _t7;
  const double dF_dna = _t6*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t5 + (0.1e1 / 0.6e1)*_t2*_t7*(0.8e1*_hc0[1]*_t4/na + _hc0[2]*_t1));
  const double dF_dgaa = _t3*_t6*(-_hc0[1]*_t7 + _hc1[1])/_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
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
  double _hc0[3];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2, _hc0);
  double _hc1[2];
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
  double _hc0[3];
  f_den(p, _t1*_t4, _t6, _hc0);
  double _hc1[2];
  f_num(p, _t6, _hc1);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _t7*(_hc1[0] - 0.4e1 / 0.3e1*_hc1[1]*_t6 + (0.1e1 / 0.6e1)*_t3*_t8*(0.8e1*_hc0[1]*_t5/_t2 + _hc0[2]*_t1));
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
