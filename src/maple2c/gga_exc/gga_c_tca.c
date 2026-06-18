/*
  Generated from python/gga_exc/gga_c_tca.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_tca
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
}

static inline void phi(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  out[1] = df_dz;
#endif
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  phi(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = 0.65586800000000001*atan(_t3) - 0.89788900000000005;
  const double _t5 = _t2*_t4;

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -0.3e1*((_hc0[0]) * (_hc0[0]))*_hc0[1]*_t5;
  out[1] = df_dzeta;
  const double df_drs = _t1*_t2*(_t2*_t4 - 2.0837169031160001/((_t3 * _t3) + 0.1e1));
  out[2] = df_drs;
#endif
}

static inline void Bs(const xc_func_type *p, double s, double *out) {

  const double _t1 = 1.4299999999999999*pow(s, 2.2999999999999998) + 0.1e1;

  const double f = (0.1e1 / (_t1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -3.2889999999999997*pow(s, 1.2999999999999998)/(_t1 * _t1);
  out[1] = df_ds;
#endif
}

static inline void f_tcs(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[2];
  gga_s_total(p, xt, _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);
  double _hc2[3];
  f_rc04(p, rs, z, _hc2);

  const double f = _hc1[0]*_hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1]*_hc2[0];
  out[1] = df_dxt;
  const double df_dz = _hc1[0]*_hc2[1];
  out[2] = df_dz;
  const double df_drs = _hc1[0]*_hc2[2];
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

  double _hc0[2];
  gga_s_total(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);

  const double zk = -0.1e1 / 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_t1*_t2*(0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2)) - 0.89788900000000005);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = POW_1_3(na);
  const double _t3 = M_CBRTPI;
  const double _t4 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t3*(0.65586800000000001*atan(_t4) - 0.89788900000000005);
  double _hc0[2];
  gga_s_total(p, _t1/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);
  double _hc2[2];
  gga_s_total(p, 0, _hc2);
  const double _t6 = _hc1[0]*_t2*_t5;
  const double _t7 = _hc1[1]*_hc2[1]*_t5;

  const double zk = -0.1e1 / 0.3e1*_t6;
  const double dF_dna = 0.69457230103866663*_hc1[0]/((_t4 * _t4) + 0.1e1) + (0.4e1 / 0.9e1)*_t1*_t7/na - 0.4e1 / 0.9e1*_t6;
  const double dF_dgaa = -0.1e1 / 0.6e1*_t7/_t1;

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[2];
  gga_s_total(p, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);

  const double zk = -0.1e1 / 0.24e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_t2*_t3*(0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3)) - 0.89788900000000005)*((my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)))));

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
  const double _t2 = (_t1 * POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t4 = POW_1_3(_t1);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = M_CBRTPI;
  const double _t7 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t4*_t6);
  const double _t8 = 0.65586800000000001*atan(_t7) - 0.89788900000000005;
  const double _t9 = _t5*_t6*_t8;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = -_t11*(_t12 - 0.2e1*na) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = _t16/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = -_t11*(_t12 - 0.2e1*nb) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = my_piecewise3(_t13, _t14, _t15*_t17) + my_piecewise3(_t18, _t14, _t17*_t19);
  const double _t21 = (_t20 * _t20 * _t20);
  const double _t22 = (0.1e1 / 0.24e2)*_t21;
  const double _t23 = (0.2e1 / 0.3e1)*_t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t24 = (0.2e1 / 0.3e1)*_t17;
  const double _t27 = (0.1e1 / 0.72e2)*(_t20 * _t20);
  double _hc0[2];
  gga_s_total(p, _t3/_t2, _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);
  double _hc2[2];
  gga_s_total(p, 0, _hc2);
  const double _t10 = _hc1[0]*_t9;
  const double _t25 = 0.9e1*_t10*_t2;
  const double _t26 = 0.4e1*_hc1[0]*_t20*_t4*_t9 - 6.2511507093479999*_hc1[0]*_t20/((_t7 * _t7) + 0.1e1) - 0.4e1*_hc1[1]*_hc2[1]*_t11*_t20*_t3*_t5*_t6*_t8;
  const double _t28 = _hc1[1]*_hc2[1]*_t9/_t3;
  const double _t29 = -0.1e1 / 0.48e2*_t21*_t28;

  const double zk = -_t10*_t22*_t4;
  const double dF_dna = _t27*(-_t25*(my_piecewise3(_t13, 0, _t24*(-_t11*_t15 + (0.1e1 / (POW_1_3(na))))) + my_piecewise3(_t18, 0, -_t19*_t23)) - _t26);
  const double dF_dnb = _t27*(-_t25*(my_piecewise3(_t13, 0, -_t15*_t23) + my_piecewise3(_t18, 0, _t24*(-_t11*_t19 + (0.1e1 / (POW_1_3(nb)))))) - _t26);
  const double dF_dgaa = _t29;
  const double dF_dgab = -_t22*_t28;
  const double dF_dgbb = _t29;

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
