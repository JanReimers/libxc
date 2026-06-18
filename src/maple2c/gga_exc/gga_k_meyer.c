/*
  Generated from python/gga_exc/gga_k_meyer.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_meyer
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void meyer_feta(const xc_func_type *p, double y, double *out) {

  const double _t1 = y - 0.1e1;
  const double _t2 = y + 0.1e1;
  const double _t3 = my_piecewise3(y >= 0, y, -y) < 0.1e1;
  const double _t4 = (0.1e1 / (y));
  const double _t5 = _t4*xc_atanh(y);
  const double _t6 = -_t1;
  const double _t7 = _t6 >= 0;
  const double _t8 = _t2/my_piecewise3(_t7, _t6, _t1);
  const double _t9 = _t4*log(_t8);
  const double _t10 = my_piecewise3(_t3, _t5, (0.1e1 / 0.2e1)*_t9);
  const double _t11 = _t10*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (_t2));
#endif

  const double f = -0.1e1 / 0.2e1*_t1*_t11 + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = -0.1e1 / 0.2e1*_t1*_t10 - 0.1e1 / 0.2e1*_t1*_t2*my_piecewise3(_t3, -_t4*(_t5 + _t12/_t1), -0.1e1 / 0.2e1*_t4*(_t12*(_t8*my_piecewise3(_t7, -0.1e1, 0.1e1) - 0.1e1) + _t9)) - 0.1e1 / 0.2e1*_t11;
  out[1] = df_dy;
#endif
}

static inline void meyer_lambda(const xc_func_type *p, double y, double *out) {

  double _hc0[2];
  meyer_feta(p, y, _hc0);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.3e1)/(y * y);

  const double f = -_t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t2*_t4*(_hc0[1]*_t3 - _hc0[1] + 0.2e1*_t1/y);
  out[1] = df_dy;
#endif
}

static inline void meyer_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  meyer_lambda(p, (0.1e1 / 0.6e1)*_hc0[0], _hc1);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = (0.5e1 / 0.72e2)*_hc1[0]*_t1*(x * x) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.5e1 / 0.432e3)*_t1*x*(_hc0[1]*_hc1[1]*x + 0.12e2*_hc1[0]);
  out[1] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {

  const double _t1 = sqrt(sigma_ss);
  const double _t2 = _t1/(n_s * POW_1_3(n_s));
  const double _t3 = -p->dens_threshold + n_s <= 0;
  const double _t4 = (POW_1_3(n_s) * POW_1_3(n_s));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(0.2e1*(0.1e1 - p->zeta_threshold) <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), ((0.2e1 - p->zeta_threshold) * POW_1_3(0.2e1 - p->zeta_threshold) * POW_1_3(0.2e1 - p->zeta_threshold)));
  double _hc0[2];
  meyer_f(p, _t2, _hc0);
  const double _t6 = my_piecewise3(_t3, 0, (0.3e1 / 0.20e2)*_hc0[0]*_t4*_t5);

  const double f = my_piecewise3(_t3, 0, _t6*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, (0.3e1 / 0.40e2)*_hc0[1]*_t5/(_t1*_t4)));
  out[1] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t3, 0, _t6 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.10e2)*_t5*(_hc0[0] - 0.2e1*_hc0[1]*_t2)/POW_1_3(n_s)));
  out[2] = df_dn_s;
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
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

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

  double _hc0[3];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[2];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];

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
  const double gbb = sigma[2];

  double _hc0[3];
  xchan(p, na, gaa, _hc0);
  double _hc1[3];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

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
  const double gbb = sigma[2];

  double _hc0[3];
  xchan(p, na, gaa, _hc0);
  double _hc1[3];
  xchan(p, nb, gbb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[2];
  const double dF_dnb = _hc1[2];
  const double dF_dgaa = _hc0[1];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1];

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
