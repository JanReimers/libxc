/*
  Generated from python/gga_exc/gga_k_meyer.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_meyer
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  double _hc0[2];
  meyer_f(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.40e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc0[0]*_t1*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t2 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t2 * POW_1_3(_t2) * POW_1_3(_t2))));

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

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = _t2/(na * POW_1_3(na));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  double _hc0[2];
  meyer_f(p, _t1*_t3, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc0[0]*_t1;
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = (M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = my_piecewise3(_t4, 0, (0.3e1 / 0.40e2)*_t5*_t6*_t8);
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[1];

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t4, 0, (0.1e1 / 0.20e2)*_t8*(-0.2e1*_t10*_t3 + _t6)/POW_1_3(na));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_t10*_t8/(_t2*_t5));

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

  double _hc0[2];
  meyer_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
  meyer_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc2);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_t2*(POW_1_3(na) * POW_1_3(na))) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc2[0]*_t2*(POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = _t1/(na * POW_1_3(na));
  const double _t3 = sqrt(gbb);
  const double _t4 = _t3/(nb * POW_1_3(nb));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  double _hc0[2];
  meyer_f(p, _t2, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[2];
  meyer_f(p, _t4, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = (0.3e1 / 0.20e2)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, _hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, _hc2[0]*_t12*_t9);
  const double _t14 = (0.1e1 / 0.10e2)*_t8;
  const double _t15 = (0.3e1 / 0.40e2)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + na*my_piecewise3(_t5, 0, _t14*(_hc0[0] - 0.2e1*_hc0[1]*_t2)/POW_1_3(na));
  const double dF_dnb = _t13 + nb*my_piecewise3(_t11, 0, _t14*(_hc2[0] - 0.2e1*_hc2[1]*_t4)/POW_1_3(nb));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _hc0[1]*_t15/(_t1*_t6));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t11, 0, _hc2[1]*_t15/(_t12*_t3));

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
