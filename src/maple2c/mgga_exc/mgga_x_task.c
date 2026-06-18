/*
  Generated from python/mgga_exc/mgga_x_task.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_task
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

static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.1e1/log(XC_EPSILON);
  const double _t2 = x <= _t1;
  const double _t3 = _t1 > x;
  const double _t4 = my_piecewise3(_t3, _t1, x);
  const double _t5 = xc_expm1(-0.1e1/_t4);

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -(_t5 + 0.1e1)*my_piecewise3(_t3, 0, 0.1e1)/(_t4 * _t4));
  out[1] = df_dx;
#endif
}

static inline void mgga_alpha_safe(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (0.1e1 / 0.8e1)*(x * x);
  const double _t3 = -_t1*_t2 + 0.1e1;
  const double _t4 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t5 = _t3 > _t4;
  const double _t6 = my_piecewise3(_t5, _t3, _t4);
  const double _t7 = (0.5e1 / 0.9e1)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t8 = _t7*t;

  const double f = _t6*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t7*(_t6 + t*my_piecewise3(_t5, _t2/(t * t), 0));
  out[1] = df_dt;
  const double df_dx = _t8*my_piecewise3(_t5, -0.1e1 / 0.4e1*_t1*x, 0);
  out[2] = df_dx;
#endif
}

static inline void task_gx(const xc_func_type *p, double x, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->task_c)));
  double _hc0[2];
  m_one_minus_recexp(p, _t1*pow(x, 0.1e1 / 0.4e1), _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*_hc0[1]*_t1/pow(x, 0.3e1 / 0.4e1);
  out[1] = df_dx;
#endif
}

static inline void task_hx1(const xc_func_type *p, double r, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (r * r);
  const double _t2 = _t1 + 0.2e1*r + 0.1e1;
  const double _t3 = params->task_anu[2]/_t2;
  const double _t4 = 0.2e1*_t3;
  const double _t5 = r + 0.1e1;
  const double _t6 = params->task_anu[1]/_t5;
  const double _t7 = 0.4e1*_t3;
  const double _t8 = -_t6 - _t7*r;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = (0.1e1 / (_t2 * _t2));
  const double _t11 = 0.4e1*_t10*_t5*params->task_anu[2];
#endif

  const double f = _t1*_t4 + _t4 + _t6*r + _t8 + params->task_anu[0] - params->task_anu[2];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -_t1*_t11 + 0.8e1*_t10*_t5*params->task_anu[2]*r - _t11 - _t7 - _t8 - _t9*params->task_anu[1]*r + _t9*params->task_anu[1];
  out[1] = df_dr;
#endif
}

static inline void task_fx(const xc_func_type *p, double r, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (r * r);
  const double _t2 = _t1 + 0.2e1*r + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.8e1*params->task_bnu[4];
  const double _t5 = _t3*_t4;
  const double _t6 = 0.3e1*r;
  const double _t7 = (r * r * r);
  const double _t8 = 0.3e1*_t1 + _t6 + _t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9*params->task_bnu[3];
  const double _t11 = _t3*params->task_bnu[2];
  const double _t12 = 0.2e1*_t11;
  const double _t13 = 0.4e1*r;
  const double _t14 = (r * r * r * r);
  const double _t15 = 0.4e1*_t7;
  const double _t16 = 0.6e1*_t1 + _t13 + _t14 + _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t17*_t4;
  const double _t19 = r + 0.1e1;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t20*params->task_bnu[1];
  const double _t22 = _t17*params->task_bnu[4];
  const double _t23 = 0.32e2*_t22;
  const double _t24 = 0.12e2*_t10;
  const double _t25 = _t1*_t22;
  const double _t26 = 0.3e1*params->task_bnu[3];
  const double _t27 = -_t1*_t24 - _t11*_t13 + _t20*_t26 - _t21 - _t23*_t7 + 0.16e2*_t3*params->task_bnu[4]*r;
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = (0.1e1 / (_t19 * _t19));
  const double _t29 = (0.1e1 / (_t2 * _t2));
  const double _t30 = (0.1e1 / (_t8 * _t8));
  const double _t31 = _t19*_t29;
  const double _t32 = 0.4e1*_t31*params->task_bnu[2];
  const double _t33 = 0.32e2*params->task_bnu[4];
  const double _t34 = (0.1e1 / (_t16 * _t16));
  const double _t35 = _t34*_t8;
  const double _t36 = _t33*_t35;
  const double _t37 = _t2*_t30*params->task_bnu[3];
#endif

  const double f = _t1*_t12 - _t1*_t5 + _t10*_t15 - 0.4e1*_t10 + _t12 + _t14*_t18 + _t18 - _t20*_t6*params->task_bnu[3] + _t21*r - _t23*r + _t24*r + 0.48e2*_t25 + _t27 - _t5 + params->task_bnu[0] - params->task_bnu[2] + params->task_bnu[4];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = 0.16e2*_t1*_t19*_t29*params->task_bnu[4] + 0.36e2*_t1*_t2*_t30*params->task_bnu[3] - _t1*_t32 - 0.192e3*_t1*_t35*params->task_bnu[4] - 0.24e2*_t10*r - 0.4e1*_t11 - _t14*_t36 + 0.96e2*_t17*params->task_bnu[4]*r + 0.8e1*_t19*_t29*params->task_bnu[2]*r + 0.16e2*_t19*_t29*params->task_bnu[4] + 0.12e2*_t2*_t30*params->task_bnu[3] - _t23 - 0.96e2*_t25 - _t26*_t28 - _t27 - _t28*params->task_bnu[1]*r + _t28*params->task_bnu[1] + 0.3e1*_t28*params->task_bnu[3]*r + 0.16e2*_t3*params->task_bnu[4] - _t31*_t33*r - _t32 + 0.128e3*_t34*_t7*_t8*params->task_bnu[4] + 0.128e3*_t34*_t8*params->task_bnu[4]*r - _t36 - 0.12e2*_t37*_t7 - 0.36e2*_t37*r + 0.12e2*_t9*params->task_bnu[3];
  out[1] = df_dr;
#endif
}

static inline void task_f0(const xc_func_type *p, double s, double a, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (s * s);
  double _hc0[2];
  task_gx(p, _t1, _hc0);
  double _hc1[2];
  task_fx(p, a, _hc1);
  double _hc2[2];
  task_hx1(p, _t1, _hc2);
  const double _t2 = _hc1[0] - 1.0;
  const double _t3 = pow(_hc0[0], params->task_d);
  const double _t4 = _t3*(_hc2[0] - params->task_h0x);
  const double _t5 = _t2*_t4;

  const double f = _hc0[0]*params->task_h0x - _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_hc1[1]*_t4;
  out[1] = df_da;
  const double df_ds = 0.2e1*s*(_hc0[1]*params->task_h0x - _hc2[1]*_t2*_t3 - _hc0[1]*_t5*params->task_d/_hc0[0]);
  out[2] = df_ds;
#endif
}

static inline void task_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[3];
  mgga_alpha_safe(p, x, t, _hc1);
  double _hc2[3];
  task_f0(p, _hc0[0], _hc1[0], _hc2);

  const double f = _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_hc2[1];
  out[1] = df_dt;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dx = _hc0[1]*_hc2[2] + _hc1[2]*_hc2[1];
  out[3] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (0.1e1 / (POW_1_3(n_s)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t4 = sqrt(sigma_ss);
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = -p->dens_threshold + n_s <= 0;
  double _hc0[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[4];
  task_f(p, _t3*_t4, 0, _t5*tau_s, _hc1);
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
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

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
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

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
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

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
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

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
