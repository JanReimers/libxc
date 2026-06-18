/*
  Generated from python/mgga_exc/mgga_x_m08.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m08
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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void rpbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = xc_expm1(-0.22365360529611733*(s * s));

  const double f = 0.1e1 - 0.55200000000000005*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.24691358024691357*s*(_t1 + 0.1e1);
  out[1] = df_ds;
#endif
}

static inline void rpbe_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  rpbe_f0(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1];
  out[1] = df_dx;
#endif
}

static inline void pbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = (0.1e1 / ((0.21951000000000001*_t1 + 0.80400000000000005)));
  const double _t3 = _t1*_t2;

  const double f = 0.17648604000000001*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*s*(0.35297208000000002 - 0.077480901280800013*_t3);
  out[1] = df_ds;
#endif
}

static inline void pbe_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  pbe_f0(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1];
  out[1] = df_dx;
#endif
}

static inline void m08_f(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);

  double _hc0[2];
  pbe_f(p, x, _hc0);
  double _hc1[2];
  rpbe_f(p, x, _hc1);
  const double _t1 = 0.10e2*t;
  const double _t2 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t3 = _t1 + _t2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t1 - _t2;
  const double _t6 = _t4*_t5;
  const double _t7 = pow(_t3, -0.10e2);
  const double _t8 = pow(_t5, 0.10e2)*_t7;
  const double _t9 = (0.1e1 / (_t3 * _t3));
  const double _t10 = (_t5 * _t5)*_t9;
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t12 = _t11*(_t5 * _t5 * _t5 * _t5);
  const double _t13 = pow(_t3, -0.6e1);
  const double _t14 = _t13*pow(_t5, 0.6e1);
  const double _t15 = pow(_t3, -0.8e1);
  const double _t16 = _t15*pow(_t5, 0.8e1);
  const double _t17 = pow(_t3, -0.11e2);
  const double _t18 = _t17*pow(_t5, 0.11e2);
  const double _t19 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t20 = _t19*(_t5 * _t5 * _t5);
  const double _t21 = pow(_t3, -0.5e1);
  const double _t22 = _t21*pow(_t5, 0.5e1);
  const double _t23 = pow(_t3, -0.7e1);
  const double _t24 = _t23*pow(_t5, 0.7e1);
  const double _t25 = pow(_t3, -0.9e1);
  const double _t26 = _t25*pow(_t5, 0.9e1);
  const double _t27 = _t10*params->a[2] + _t12*params->a[4] + _t14*params->a[6] + _t16*params->a[8] - _t18*params->a[11] - _t20*params->a[3] - _t22*params->a[5] - _t24*params->a[7] - _t26*params->a[9] - _t6*params->a[1] + _t8*params->a[10] + params->a[0];
  const double _t28 = _t10*params->b[2] + _t12*params->b[4] + _t14*params->b[6] + _t16*params->b[8] - _t18*params->b[11] - _t20*params->b[3] - _t22*params->b[5] - _t24*params->b[7] - _t26*params->b[9] - _t6*params->b[1] + _t8*params->b[10] + params->b[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = -_t5;
  const double _t30 = _t29*_t4;
  const double _t31 = 0.2e1*params->a[2];
  const double _t32 = _t25*pow(_t29, 0.9e1);
  const double _t33 = 0.10e2*params->a[10];
  const double _t34 = pow(_t29, 0.10e2)*_t7;
  const double _t35 = 0.11e2*params->a[11];
  const double _t36 = _t17*pow(_t29, 0.11e2);
  const double _t37 = (_t29 * _t29)*_t9;
  const double _t38 = 0.3e1*params->a[3];
  const double _t39 = _t19*(_t29 * _t29 * _t29);
  const double _t40 = 0.4e1*params->a[4];
  const double _t41 = _t11*(_t29 * _t29 * _t29 * _t29);
  const double _t42 = 0.5e1*params->a[5];
  const double _t43 = _t21*pow(_t29, 0.5e1);
  const double _t44 = 0.6e1*params->a[6];
  const double _t45 = _t13*pow(_t29, 0.6e1);
  const double _t46 = 0.7e1*params->a[7];
  const double _t47 = _t23*pow(_t29, 0.7e1);
  const double _t48 = 0.8e1*params->a[8];
  const double _t49 = _t15*pow(_t29, 0.8e1);
  const double _t50 = 0.9e1*params->a[9];
  const double _t51 = 0.2e1*params->b[2];
  const double _t52 = 0.10e2*params->b[10];
  const double _t53 = 0.11e2*params->b[11];
  const double _t54 = 0.3e1*params->b[3];
  const double _t55 = 0.4e1*params->b[4];
  const double _t56 = 0.5e1*params->b[5];
  const double _t57 = 0.6e1*params->b[6];
  const double _t58 = 0.7e1*params->b[7];
  const double _t59 = 0.8e1*params->b[8];
  const double _t60 = 0.9e1*params->b[9];
#endif

  const double f = _hc0[0]*_t27 + _hc1[0]*_t28;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.10e2*_t4*(_hc0[0]*(_t30*params->a[1] + _t31*_t37 - _t31*_t6 + _t32*_t33 + _t32*_t50 + _t33*_t34 + _t34*_t35 + _t35*_t36 + _t37*_t38 + _t38*_t39 + _t39*_t40 + _t40*_t41 + _t41*_t42 + _t42*_t43 + _t43*_t44 + _t44*_t45 + _t45*_t46 + _t46*_t47 + _t47*_t48 + _t48*_t49 + _t49*_t50 + params->a[1]) + _hc1[0]*(_t30*params->b[1] + _t32*_t52 + _t32*_t60 + _t34*_t52 + _t34*_t53 + _t36*_t53 + _t37*_t51 + _t37*_t54 + _t39*_t54 + _t39*_t55 + _t41*_t55 + _t41*_t56 + _t43*_t56 + _t43*_t57 + _t45*_t57 + _t45*_t58 + _t47*_t58 + _t47*_t59 + _t49*_t59 + _t49*_t60 - _t51*_t6 + params->b[1]));
  out[1] = df_dt;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dx = _hc0[1]*_t27 + _hc1[1]*_t28;
  out[3] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);

  const double _t1 = (0.1e1 / (POW_1_3(n_s)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t4 = sqrt(sigma_ss);
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = -p->dens_threshold + n_s <= 0;
  double _hc0[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[4];
  m08_f(p, _t3*_t4, 0, _t5*tau_s, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc0[0]*_hc1[1]*_t5));
  out[1] = df_dtau_s;
  const double df_dlapl_s = 0;
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[3]*_t3/_t4));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t6, 0, _t7 + n_s*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t3*(0.2e1*_hc0[0]*(0.5e1*_hc1[1]*_t1*tau_s + 0.4e1*_hc1[3]*_t4)/n_s + _hc0[2]*_hc1[0]*_t2)));
  out[4] = df_dn_s;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[4];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[3];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];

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
  assert(p->params != NULL);
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[4];
  const double dF_dnb = _hc1[4];
  const double dF_dgaa = _hc0[3];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[3];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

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
