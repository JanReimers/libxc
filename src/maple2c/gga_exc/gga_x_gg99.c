/*
  Generated from python/gga_exc/gga_x_gg99.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_gg99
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
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void gg99_r_branch1(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = sqrt(0.3e1);
  const double _t3 = (M_PI * M_PI * M_PI);
  const double _t4 = pow(x, 0.6e1);
  const double _t5 = sqrt(-_t4 + 0.48e2*pow(M_PI, 0.6e1));
  const double _t6 = 0.4e1*_t2*_t3 + _t5;
  const double _t7 = _t1 + (POW_1_3(_t6) * POW_1_3(_t6));
  const double _t8 = sqrt(_t7);
  const double _t9 = M_SQRT2*pow(0.3e1, 0.1e1 / 0.4e1)/(pow(M_PI, 0.3e1 / 0.2e1)*pow(_t6, 0.1e1 / 0.6e1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (POW_1_3(_t6)));
  const double _t11 = (0.1e1 / (_t5));
#endif

  const double f = xc_asinh((0.1e1 / 0.4e1)*_t8*_t9*x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.8e1)*_t9*(-0.2e1*_t1*(_t10*_t11*(x * x * x * x) - 0.1e1)/_t8 + _t11*_t4*_t8/_t6 + 0.2e1*_t8)/sqrt((0.1e1 / 0.8e1)*_t1*_t10*_t2*_t7/_t3 + 0.1e1);
  out[1] = df_dx;
#endif
}

static inline void gg99_r_branch2(const xc_func_type *p, double x, double *out) {

  const double _t1 = sqrt((0.1e1 / 0.48e2)*pow(x, 0.6e1)/pow(M_PI, 0.6e1) - 0.1e1);
  const double _t2 = (0.1e1 / 0.3e1)*atan(_t1);
  const double _t3 = cos(_t2);
  const double _t4 = _t3*(x * x * x);
  const double _t5 = pow(0.3e1, 0.1e1 / 0.4e1)*sqrt(_t4)/pow(M_PI, 0.3e1 / 0.2e1);

  const double f = xc_asinh((0.1e1 / 0.2e1)*_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*_t5*(0.3e1*_t3 - sin(_t2)/_t1)/(_t3*x*sqrt((0.1e1 / 0.4e1)*sqrt(0.3e1)*_t4/(M_PI * M_PI * M_PI) + 0.1e1));
  out[1] = df_dx;
#endif
}

static inline void gg99_r(const xc_func_type *p, double x, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t3 = M_PI*_t1*_t2 - 1.0e-10;
  const double _t4 = x > _t3;
  const double _t5 = M_PI*_t1*_t2;
  const double _t6 = _t5 + 1.0e-10;
  const double _t7 = x > _t6;
  const double _t8 = x < _t5;
  double _hc0[2];
  gg99_r_branch1(p, my_piecewise3(_t4, _t3, x), _hc0);
  double _hc1[2];
  gg99_r_branch2(p, my_piecewise3(_t7, x, _t6), _hc1);

  const double f = my_piecewise3(_t8, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t8, _hc0[1]*my_piecewise3(_t4, 0, 0.1e1), _hc1[1]*my_piecewise3(_t7, 0.1e1, 0));
  out[1] = df_dx;
#endif
}

static inline void gg99_f0_num_orig(const xc_func_type *p, double r, double *out) {

  const double _t1 = 0.2e1*r;
  const double _t2 = exp(-_t1);
  const double _t3 = xc_log1p(_t2);

  const double f = -0.12e2*_t3*r + 0.12e2*xc_dilogarithm(-_t2) + (M_PI * M_PI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = 0.12e2*_t1*_t2/(_t2 + 0.1e1) + 0.12e2*_t3;
  out[1] = df_dr;
#endif
}

static inline void gg99_f0_num_taylor(const xc_func_type *p, double r, double *out) {

  const double _t1 = xc_log1p(0.1e1);

  const double f = 0.12e2*_t1*r - 0.43688e5 / 0.16372125e8*pow(r, 0.15e2) + (0.1382e4 / 0.184275e6)*pow(r, 0.13e2) - 0.124e3 / 0.5775e4*pow(r, 0.11e2) + (0.17e2 / 0.270e3)*pow(r, 0.9e1) - 0.4e1 / 0.21e2*pow(r, 0.7e1) + (0.3e1 / 0.5e1)*pow(r, 0.5e1) - 0.2e1*(r * r * r) + 0.12e2*xc_dilogarithm(-0.1e1) + (M_PI * M_PI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = 0.12e2*_t1 - 0.43688e5 / 0.1091475e7*pow(r, 0.14e2) + (0.1382e4 / 0.14175e5)*pow(r, 0.12e2) - 0.124e3 / 0.525e3*pow(r, 0.10e2) + (0.17e2 / 0.30e2)*pow(r, 0.8e1) - 0.4e1 / 0.3e1*pow(r, 0.6e1) + 0.3e1*(r * r * r * r) - 0.6e1*(r * r);
  out[1] = df_dr;
#endif
}

static inline void gg99_f0_num(const xc_func_type *p, double r, double *out) {

  double _hc0[2];
  gg99_f0_num_taylor(p, r, _hc0);
  double _hc1[2];
  gg99_f0_num_orig(p, r, _hc1);
  const double _t1 = r < 0.1e1 / 0.4e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_dr;
#endif
}

static inline void gg99_f0(const xc_func_type *p, double r, double *out) {

  double _hc0[2];
  gg99_f0_num(p, r, _hc0);
  const double _t1 = (0.1e1 / (r));
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI/(M_PI*M_CBRT3*(POW_1_3(((0.1e1 / (((0.1e1 / 0.2e1)*exp(r) + (0.1e1 / 0.2e1)*exp(-r)))))) * POW_1_3(((0.1e1 / (((0.1e1 / 0.2e1)*exp(r) + (0.1e1 / 0.2e1)*exp(-r))))))));

  const double f = (0.1e1 / 0.9e1)*_t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = (0.1e1 / 0.27e2)*_t1*_t3*(0.2e1*_hc0[0]*tanh(r) + 0.3e1*_hc0[1] - 0.3e1*_t2);
  out[1] = df_dr;
#endif
}

static inline void gg99_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gg99_r(p, x, _hc0);
  double _hc1[2];
  gg99_f0(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1];
  out[1] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = -p->dens_threshold + n_s <= 0;
  double _hc0[2];
  gg99_f(p, _t1*_t2, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[1]*_hc1[0];
#endif

  const double f = my_piecewise3(_t4, 0, _t5*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.2e1)*_t1*_t6/_t2));
  out[1] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t4, 0, _t5 + n_s*my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc1[2]*_t3 + 0.8e1*_t2*_t6/n_s)));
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
