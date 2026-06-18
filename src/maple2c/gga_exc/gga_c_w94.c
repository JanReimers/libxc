/*
  Generated from python/gga_exc/gga_c_w94.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_w94
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void f_num(const xc_func_type *p, double z, double *out) {

  const double _t1 = z >= 0;
  const double _t2 = my_piecewise3(_t1, z, -z);
  const double _t3 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t4 = _t2 > _t3;
  const double _t5 = my_piecewise3(_t4, _t2, _t3);
  const double _t6 = 0.1e1 - _t3;
  const double _t7 = _t5 > _t6;
  const double _t8 = my_piecewise3(_t7, _t6, _t5);
  const double _t9 = sqrt(0.1e1 - (_t8 * POW_1_3(_t8) * POW_1_3(_t8)));

  const double f = -_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.5e1 / 0.6e1)*(POW_1_3(_t8) * POW_1_3(_t8))*my_piecewise3(_t7, 0, my_piecewise3(_t4, my_piecewise3(_t1, 0.1e1, -0.1e1), 0))/_t9;
  out[1] = df_dz;
#endif
}

static inline void f_den(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t2 = 0.0036733333333333331*_t1*(xt * xt);

  const double f = _t2*rs + rs + 0.15067*pow(xt, 0.51e2 / 0.16e2) + 11.800000000000001;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.0073466666666666663*_t1*rs*xt + 0.480260625*pow(xt, 0.35e2 / 0.16e2);
  out[1] = df_dxt;
  const double df_drs = _t2 + 0.1e1;
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  const double _t1 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));

  const double zk = -sqrt(0.1e1 - ((my_piecewise3(0.2e1*_t1 - 0.1e1 > 0, 0.1e1 - _t1, _t1)) * POW_1_3(my_piecewise3(0.2e1*_t1 - 0.1e1 > 0, 0.1e1 - _t1, _t1)) * POW_1_3(my_piecewise3(0.2e1*_t1 - 0.1e1 > 0, 0.1e1 - _t1, _t1))))/_hc0[0];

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
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t7 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t8 = sqrt(0.1e1 - ((my_piecewise3(0.2e1*_t7 - 0.1e1 > 0, 0.1e1 - _t7, _t7)) * POW_1_3(my_piecewise3(0.2e1*_t7 - 0.1e1 > 0, 0.1e1 - _t7, _t7)) * POW_1_3(my_piecewise3(0.2e1*_t7 - 0.1e1 > 0, 0.1e1 - _t7, _t7))));
  double _hc0[3];
  f_den(p, _t1*_t3, _t5, _hc0);
  double _hc1[3];
  f_den(p, 0, _t5, _hc1);
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t9 = _t6*_t8;

  const double zk = -_t9;
  const double dF_dna = -_t9*((0.1e1 / 0.6e1)*_t2*_t6*(0.8e1*_hc0[1]*_t4/na + _hc1[2]*_t1) + 0.1e1);
  const double dF_dgaa = _hc0[1]*_t3*_t8/(((_hc0[0]) * (_hc0[0]))*_t4);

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
  double _hc0[3];
  f_den(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[2];
  f_num(p, (na - nb)/_t1, _hc1);

  const double zk = _hc1[0]/_hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t6 = _t5/(_t2 * POW_1_3(_t2));
  const double _t7 = (0.1e1 / (_t2));
  const double _t8 = _t7*(na - nb);
  double _hc0[3];
  f_den(p, _t1*_t4, _t6, _hc0);
  double _hc1[2];
  f_num(p, _t8, _hc1);
  double _hc2[3];
  f_den(p, 0, _t6, _hc2);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = _hc1[0] + (0.1e1 / 0.6e1)*_t10*_t3*(0.8e1*_hc0[1]*_t5*_t7 + _hc2[2]*_t1);
  const double _t12 = _hc0[1]*_hc1[0]/(((_hc0[0]) * (_hc0[0]))*_t5);
  const double _t13 = -_t12*_t4;

  const double zk = _t10;
  const double dF_dna = _t9*(-_hc1[1]*(_t8 - 0.1e1) + _t11);
  const double dF_dnb = _t9*(-_hc1[1]*(_t8 + 0.1e1) + _t11);
  const double dF_dgaa = _t13;
  const double dF_dgab = -_t12*_t3;
  const double dF_dgbb = _t13;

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
