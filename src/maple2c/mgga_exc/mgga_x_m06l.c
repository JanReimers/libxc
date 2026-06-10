/*
  Generated from python/mgga_exc/mgga_x_m06l.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m06l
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

static inline void pbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = (0.1e1 / ((0.2195149727645171*_t1 + 0.80400000000000005)));
  const double _t3 = _t1*_t2;

  const double f = 0.17649003810267176*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*s*(0.35298007620534352 - 0.077484411814633154*_t3);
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

static inline void gvt4_gamm(const xc_func_type *p, double alpha, double x, double z, double *out) {

  const double _t1 = (x * x) + z;

  const double f = _t1*alpha + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = alpha;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*alpha*x;
  out[2] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dalpha = _t1;
  out[3] = df_dalpha;
#endif
}

static inline void m06_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_m06l_params *params = (mgga_x_m06l_params *)(p->params);

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t3 = (x * x);
  const double _t4 = 0.5e1*_t3;
  const double _t5 = 0.10e2*t;
  const double _t6 = 0.3e1*_t1;
  const double _t7 = _t5 - _t6;
  const double _t8 = _t4*params->d[1] + _t7*params->d[2];
  const double _t10 = (_t7 * _t7);
  const double _t11 = _t7*params->d[4];
  const double _t12 = _t10*params->d[5] + _t11*_t4 + 0.25e2*params->d[3]*(x * x * x * x);
  const double _t13 = _t5 + _t6;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t14*params->a[1];
  const double _t16 = pow(_t13, -0.10e2);
  const double _t17 = _t16*params->a[10];
  const double _t18 = (0.1e1 / (_t13 * _t13));
  const double _t19 = _t18*params->a[2];
  const double _t20 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t21 = _t20*params->a[4];
  const double _t22 = pow(_t13, -0.6e1);
  const double _t23 = _t22*params->a[6];
  const double _t24 = pow(_t13, -0.8e1);
  const double _t25 = _t24*params->a[8];
  const double _t26 = params->a[11]/pow(_t13, 0.11e2);
  const double _t27 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t28 = _t27*params->a[3];
  const double _t29 = pow(_t13, -0.5e1);
  const double _t30 = _t29*params->a[5];
  const double _t31 = pow(_t13, -0.7e1);
  const double _t32 = _t31*params->a[7];
  const double _t33 = pow(_t13, -0.9e1);
  const double _t34 = _t33*params->a[9];
  const double _t35 = _t10*_t19 - _t15*_t7 + _t17*pow(_t7, 0.10e2) + _t21*(_t7 * _t7 * _t7 * _t7) + _t23*pow(_t7, 0.6e1) + _t25*pow(_t7, 0.8e1) - _t26*pow(_t7, 0.11e2) - _t28*(_t7 * _t7 * _t7) - _t30*pow(_t7, 0.5e1) - _t32*pow(_t7, 0.7e1) - _t34*pow(_t7, 0.9e1) + params->a[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = 0.2e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = -_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = pow(_t41, 0.9e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = pow(_t41, 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = (_t41 * _t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = (_t41 * _t41 * _t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = (_t41 * _t41 * _t41 * _t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = pow(_t41, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = pow(_t41, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = pow(_t41, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = pow(_t41, 0.8e1);
#endif
  double _hc0[4];
  gvt4_gamm(p, 0.0018672599999999999, x, -0.3e1 / 0.5e1*_t1 + 0.2e1*t, _hc0);
  double _hc1[2];
  pbe_f(p, x, _hc1);
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t9 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _t2*params->d[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = (0.2e1 / 0.5e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _t38*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = (0.3e1 / 0.25e2)*_t12/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif

  const double f = _hc1[0]*_t35 + (0.1e1 / 0.25e2)*_t12*_t9 + (0.1e1 / 0.5e1)*_t2*_t8 + params->d[0]/_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.2e1*_hc0[1]*_t36 - 0.2e1*_hc0[1]*_t39 - 0.2e1*_hc0[1]*_t40 - 0.10e2*_hc1[0]*_t14*(-_t14*_t37*params->a[2] + _t15*_t41 + 0.11e2*_t16*_t43*params->a[11] + 0.10e2*_t17*_t43 + 0.3e1*_t18*_t44*params->a[3] + 0.2e1*_t19*_t44 + 0.5e1*_t20*_t46*params->a[5] + 0.4e1*_t21*_t46 + 0.7e1*_t22*_t48*params->a[7] + 0.6e1*_t23*_t48 + 0.9e1*_t24*_t50*params->a[9] + 0.8e1*_t25*_t50 + 0.11e2*_t26*pow(_t41, 0.11e2) + 0.4e1*_t27*_t45*params->a[4] + 0.3e1*_t28*_t45 + 0.6e1*_t29*_t47*params->a[6] + 0.5e1*_t30*_t47 + 0.8e1*_t31*_t49*params->a[8] + 0.7e1*_t32*_t49 + 0.10e2*_t33*_t42*params->a[10] + 0.9e1*_t34*_t42 + params->a[1]) + 0.2e1*_t2*params->d[2] + (0.2e1 / 0.5e1)*_t9*(_t37*params->d[5] + _t4*params->d[4]);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[2]*_t36 - _hc0[2]*_t39 - _hc0[2]*_t40 + _hc1[1]*_t35 + 0.2e1*_t2*params->d[1]*x + _t38*x*(_t11 + 0.10e2*_t3*params->d[3]);
  out[3] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[4];
  m06_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[4];
  m06_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[3]*_t3)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[4];
  m06_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[4];
  m06_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m06l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m06l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc1[3];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[4];
  m06_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[4];
  m06_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[3]*_t4)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[3]*_t8)/nb + _hc3[2]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[3]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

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
