/*
  Generated from python/gga_exc/gga_c_wl.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_wl
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void f_num(const xc_func_type *p, double z, double xt, double *out) {

  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = sqrt(-_t1*_t2);
  const double _t4 = _t3*(0.060010000000000001*xt - 0.74860000000000004);

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.060010000000000001*_t3;
  out[1] = df_dxt;
  const double df_dz = _t4*z/(_t1*_t2);
  out[2] = df_dz;
#endif
}

static inline void f_den(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {


  const double f = rs + 0.90000000000000002*xs0 + 0.90000000000000002*xs1 + 3.60073;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0.90000000000000002;
  out[1] = df_dxs1;
  const double df_dxs0 = 0.90000000000000002;
  out[2] = df_dxs0;
  const double df_drs = 0.1e1;
  out[3] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  double _hc0[4];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _t2, _t2, _hc0);

  const double zk = (0.060010000000000001*_t1 - 0.74860000000000004)/_hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t5/(na * POW_1_3(na));
  const double _t7 = _t4*_t6;
  const double _t9 = 0.060010000000000001*_t6 - 0.74860000000000004;
  const double _t11 = 0.8e1*_t4*_t5/na;
  double _hc0[4];
  f_den(p, _t1*_t3, _t7, _t7, _hc0);
  double _hc1[4];
  f_den(p, 0, 0, 0, _hc1);
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _t8*_t9;

  const double zk = _t10;
  const double dF_dna = (0.1e1 / 0.6e1)*_t8*(_t2*_t8*_t9*(_hc1[1]*_t11 + _hc1[2]*_t11 + _hc1[3]*_t1) - 0.12001999999999996*_t6 - 4.4916);
  const double dF_dgaa = _t3*_t8*(-_t10*_t4*(_hc1[1] + _hc1[2]) + 0.060010000000000001)/_t5;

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[4];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);

  const double zk = -0.2e1*sqrt(na)*sqrt(nb)*(0.74860000000000004 - 0.060010000000000001*sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)))/(_hc0[0]*_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = sqrt(gbb);
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = 0.060010000000000001*_t6;
  const double _t8 = -_t5*_t7 + 0.74860000000000004;
  const double _t9 = sqrt(na);
  const double _t11 = sqrt(nb);
  const double _t14 = 0.16002666666666665*_t5/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = (0.1e1 / 0.3e1)*_t8;
  const double _t18 = (0.1e1 / (_t5));
  const double _t19 = _t18*_t7;
  double _hc0[4];
  f_den(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t3/(na * POW_1_3(na)), _t4/(nb * POW_1_3(nb)), _hc0);
  double _hc1[4];
  f_den(p, 0, 0, 0, _hc1);
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t15 = _hc1[3]*_t2*_t6;
  const double _t16 = _t10*_t9;
  const double _t20 = _t10*_t8;

  const double zk = -0.2e1*_t13*_t8/_t1;
  const double dF_dna = -_t12*(_t14*_t9 + _t16*_t17*(0.8e1*_hc1[2]*_t3/(na * na * POW_1_3(na)) + _t15) + _t8/_t9);
  const double dF_dnb = -_t16*(_t11*_t14 + _t12*_t17*(0.8e1*_hc1[1]*_t4/(nb * nb * POW_1_3(nb)) + _t15) + _t8/_t11);
  const double dF_dgaa = _t12*(_hc1[2]*_t20/(_t3*pow(na, 0.5e1 / 0.6e1)) + _t19*_t9);
  const double dF_dgab = 0.12002*_t13*_t18*_t6;
  const double dF_dgbb = _t16*(_hc1[1]*_t20/(_t4*pow(nb, 0.5e1 / 0.6e1)) + _t11*_t19);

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
