/*
  Generated from python/mgga_exc/mgga_k_pc07.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_pc07
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pc07_p(const xc_func_type *p, double x, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void pc07_q(const xc_func_type *p, double u, double *out) {
  const double _t1 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = _t1*u;
  const double df_du = _t1;
  const double d2f_du2 = 0;

  out[0] = f;
  out[1] = df_du;
  out[2] = d2f_du2;
}

static inline void pc07_fab0(const xc_func_type *p, double z, double *out) {
  mgga_k_pc07_params *params = (mgga_k_pc07_params *)(p->params);
  const double _t1 = (0.1e1 / (z));
  const double _t2 = _t1*params->a;
  const double _t3 = exp(-_t2);
  const double _t4 = params->a - z;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = exp(-_t5*params->a);
  const double _t7 = _t3 + _t6;
  const double _t8 = pow(_t7, -params->b);
  const double _t9 = _t6 + 0.1e1;
  const double _t10 = pow(_t9, params->b)*exp(-_t2*params->b);
  const double _t11 = _t10*_t8;
  const double _t12 = (0.1e1 / (z * z));
  const double _t13 = (0.1e1 / (_t4 * _t4));
  const double _t14 = pow(_t9, params->b - 0.1e1);
  const double _t15 = _t1*params->b;
  const double _t16 = exp(-params->a*(_t15 + _t5));
  const double _t17 = _t14*_t16*_t8;
  const double _t18 = _t13*_t17;
  const double _t19 = -_t12*_t3 + _t13*_t6;
  const double _t20 = pow(_t7, -params->b - 0.1e1);
  const double _t21 = _t10*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = params->a*params->b;
  const double _t24 = 0.2e1/(z * z * z);
  const double _t25 = (0.1e1 / (z * z * z * z));
  const double _t26 = 0.2e1/(_t4 * _t4 * _t4);
  const double _t27 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t28 = _t27*params->a;
  const double _t29 = _t8*pow(_t9, params->b - 0.2e1)*exp(-params->a*(_t15 + 0.2e1*_t5));
  const double _t30 = 0.2e1*_t23;
  const double _t31 = _t12*_t30;
  const double _t32 = _t10*(_t19 * _t19)*pow(_t7, -params->b - 0.2e1);

  const double f = _t11;
  const double df_dz = _t23*(_t11*_t12 - _t18 + _t22);
  const double d2f_dz2 = _t23*(_t11*_t23*_t25 - _t11*_t24 - _t13*_t14*_t16*_t19*_t20*_t30 - _t17*_t26 + _t17*_t28 - _t18*_t31 - _t21*(-_t24*_t3 + _t25*_t3*params->a - _t26*_t6 + _t28*_t6) + _t22*_t31 + _t23*_t27*_t29 + _t23*_t32 - _t28*_t29 + _t32*params->a);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void pc07_fab(const xc_func_type *p, double z, double *out) {
  mgga_k_pc07_params *params = (mgga_k_pc07_params *)(p->params);
  const double _t1 = (0.39e2 / 0.40e2)*params->a;
  const double _t2 = (0.1e1 / 0.40e2)*params->a;
  const double _t3 = _t2 > z;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = _t1 > _t4;
  const double _t6 = z <= _t2;
  const double _t7 = z >= _t1;
  const double _t8 = my_piecewise3(_t5, my_piecewise3(_t3, 0, 0.1e1), 0);
  double _hc0[3];
  pc07_fab0(p, my_piecewise3(_t5, _t4, _t1), _hc0);

  const double f = my_piecewise5(_t6, 0, _t7, 0.1e1, _hc0[0]);
  const double df_dz = my_piecewise5(_t6, 0, _t7, 0, _hc0[1]*_t8);
  const double d2f_dz2 = my_piecewise5(_t6, 0, _t7, 0, _hc0[1]*my_piecewise3(_t5, my_piecewise3(_t3, 0, 0), 0) + _hc0[2]*(_t8 * _t8));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void pc07_Delta(const xc_func_type *p, double x, double u, double *out) {
  double _hc0[3];
  pc07_q(p, u, _hc0);
  double _hc1[3];
  pc07_p(p, x, _hc1);
  const double _t1 = 0.27e2*_hc0[0];

  const double f = (0.8e1 / 0.81e2)*((_hc0[0]) * (_hc0[0])) + (0.8e1 / 0.243e3)*((_hc1[0]) * (_hc1[0])) - 0.1e1 / 0.243e3*_hc1[0]*_t1;
  const double df_du = (0.1e1 / 0.81e2)*_hc0[1]*(0.16e2*_hc0[0] - 0.9e1*_hc1[0]);
  const double d2f_du2 = (0.16e2 / 0.81e2)*((_hc0[1]) * (_hc0[1]));
  const double df_dx = (0.1e1 / 0.243e3)*_hc1[1]*(0.16e2*_hc1[0] - _t1);
  const double d2f_dx_du = -0.1e1 / 0.9e1*_hc0[1]*_hc1[1];
  const double d2f_dx2 = (0.16e2 / 0.243e3)*_hc1[0]*_hc1[2] + (0.16e2 / 0.243e3)*((_hc1[1]) * (_hc1[1])) - 0.1e1 / 0.243e3*_hc1[2]*_t1;

  out[0] = f;
  out[1] = df_du;
  out[2] = d2f_du2;
  out[3] = df_dx;
  out[4] = d2f_dx_du;
  out[5] = d2f_dx2;
}

static inline void pc07_f_W(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  pc07_p(p, x, _hc0);

  const double f = (0.5e1 / 0.3e1)*_hc0[0];
  const double df_dx = (0.5e1 / 0.3e1)*_hc0[1];
  const double d2f_dx2 = (0.5e1 / 0.3e1)*_hc0[2];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void pc07_GE4(const xc_func_type *p, double x, double u, double *out) {
  double _hc0[3];
  pc07_p(p, x, _hc0);
  double _hc1[3];
  pc07_q(p, u, _hc1);
  double _hc2[6];
  pc07_Delta(p, x, u, _hc2);

  const double f = (0.5e1 / 0.27e2)*_hc0[0] + (0.20e2 / 0.9e1)*_hc1[0] + _hc2[0] + 0.1e1;
  const double df_du = (0.20e2 / 0.9e1)*_hc1[1] + _hc2[1];
  const double d2f_du2 = _hc2[2];
  const double df_dx = (0.5e1 / 0.27e2)*_hc0[1] + _hc2[3];
  const double d2f_dx_du = _hc2[4];
  const double d2f_dx2 = (0.5e1 / 0.27e2)*_hc0[2] + _hc2[5];

  out[0] = f;
  out[1] = df_du;
  out[2] = d2f_du2;
  out[3] = df_dx;
  out[4] = d2f_dx_du;
  out[5] = d2f_dx2;
}

static inline void pc07_GE4_M(const xc_func_type *p, double x, double u, double *out) {
  double _hc0[3];
  pc07_f_W(p, x, _hc0);
  double _hc1[6];
  pc07_Delta(p, x, u, _hc1);
  double _hc2[6];
  pc07_GE4(p, x, u, _hc2);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = _t1*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = pow(_t5, -0.1e1 / 0.2e1);
  const double _t7 = (0.1e1 / (_t5));
  const double _t8 = _t3*_t7;
  const double _t9 = _hc2[0]*_t8;
  const double _t10 = _hc1[0]*_t9;
  const double _t11 = ((_hc1[1]) * (_hc1[1]));
  const double _t12 = 0.2e1*_hc1[1];
  const double _t13 = _hc1[0]*_t8;
  const double _t14 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t15 = (0.1e1 / (_t5 * _t5));
  const double _t16 = (0.1e1 / (_t2));
  const double _t17 = _hc0[1]*_hc1[0]*_t16;
  const double _t18 = -_hc1[3] + _t17;
  const double _t19 = _hc2[3]*_t13;
  const double _t20 = 0.3e1*_hc2[0]*_t1*_t14*_t15;

  const double f = _hc2[0]*_t6;
  const double df_du = _t6*(-_hc1[1]*_t10 + _hc2[1]);
  const double d2f_du2 = _t6*(-_hc1[2]*_t10 + 0.3e1*_hc2[0]*_t1*_t11*_t14*_t15 - _hc2[0]*_t11*_t8 - _hc2[1]*_t12*_t13 + _hc2[2]);
  const double df_dx = _t6*(_hc2[3] + _t10*_t18);
  const double d2f_dx_du = _t6*(_hc1[0]*_hc2[1]*_t18*_t3*_t7 - _hc1[1]*_t18*_t20 - _hc1[1]*_t19 + _hc2[4] - _t9*(_hc1[0]*_hc1[4] + _hc1[1]*_hc1[3] - _t12*_t17));
  const double d2f_dx2 = _t6*(_hc2[5] + (_t18 * _t18)*_t20 + 0.2e1*_t18*_t19 - _t9*(0.3e1*((_hc0[1]) * (_hc0[1]))*_t4 - _hc0[2]*_t1*_t16 + _hc1[0]*_hc1[5] + ((_hc1[3]) * (_hc1[3])) - 0.4e1*_hc1[3]*_t17));

  out[0] = f;
  out[1] = df_du;
  out[2] = d2f_du2;
  out[3] = df_dx;
  out[4] = d2f_dx_du;
  out[5] = d2f_dx2;
}

static inline void pc07_f(const xc_func_type *p, double x, double u, double *out) {
  double _hc0[3];
  pc07_f_W(p, x, _hc0);
  double _hc1[6];
  pc07_GE4_M(p, x, u, _hc1);
  const double _t1 = _hc0[0] - _hc1[0];
  const double _t3 = ((_hc1[1]) * (_hc1[1]));
  const double _t6 = _hc0[1] - _hc1[3];
  const double _t7 = _hc0[2] - _hc1[5];
  const double _t8 = (_t6 * _t6);
  double _hc2[3];
  pc07_fab(p, -_t1, _hc2);
  const double _t2 = _hc2[1]*_t1;
  const double _t4 = 0.2e1*_hc2[1];
  const double _t5 = _hc2[2]*_t1;

  const double f = _hc0[0] - _hc2[0]*_t1;
  const double df_du = _hc1[1]*(_hc2[0] - _t2);
  const double d2f_du2 = _hc1[2]*_hc2[0] - _hc1[2]*_t2 + _t3*_t4 - _t3*_t5;
  const double df_dx = _hc0[1] - _hc2[0]*_t6 + _t2*_t6;
  const double d2f_dx_du = _hc1[1]*_hc2[2]*_t1*_t6 - _hc1[1]*_t4*_t6 + _hc1[4]*_hc2[0] - _hc1[4]*_t2;
  const double d2f_dx2 = _hc0[2] - _hc2[0]*_t7 + _t2*_t7 + _t4*_t8 - _t5*_t8;

  out[0] = f;
  out[1] = df_du;
  out[2] = d2f_du2;
  out[3] = df_dx;
  out[4] = d2f_dx_du;
  out[5] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_pc07_params *params;

  assert(p->params != NULL);
  params = (mgga_k_pc07_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = _hc0[0] + 0.1e1;
  double _hc1[6];
  pc07_f(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.40e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc1[0]*_t1*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t2 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_pc07_params *params;

  assert(p->params != NULL);
  params = (mgga_k_pc07_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = (M_PI * M_CBRTPI)*my_piecewise3(_t8 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  double _hc1[6];
  pc07_f(p, _t1*_t2*_t3, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc1);
  const double _t7 = _hc1[0]*_t1*_t6;
  const double _t10 = my_piecewise3(_t4, 0, (0.3e1 / 0.40e2)*_t5*_t7*_t9);

  const double zk = _t10;
  const double dF_dna = _t10 + na*my_piecewise3(_t4, 0, (0.1e1 / 0.40e2)*_t11*_t9*(-_t12*_t3*(0.5e1*_hc1[1]*_t1*_t11*la + 0.4e1*_hc1[3]*_t2) + 0.2e1*_t7));
  const double dF_dgaa = na*my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_hc1[3]*_t12*_t9/(_t2*_t5));
  const double dF_dla = na*my_piecewise3(_t4, 0, (0.3e1 / 0.20e2)*_hc1[1]*_t6*_t9/na);
  const double dF_dta = 0;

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_pc07_params *params;

  assert(p->params != NULL);
  params = (mgga_k_pc07_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*la;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t2*_t9;
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = (M_PI * M_CBRTPI)*my_piecewise3(_t13 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t13 * POW_1_3(_t13) * POW_1_3(_t13)));
  const double _t15 = (0.3e1 / 0.40e2)*_t14;
  const double _t17 = (0.1e1 / (POW_1_3(na)));
  const double _t18 = 0.2e1*_t2;
  const double _t19 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t20 = 0.4e1*_t1;
  const double _t21 = 0.5e1*la;
  const double _t22 = _t17*_t2*_t21;
  const double _t24 = (0.1e1 / 0.40e2)*_t14;
  const double _t26 = (0.1e1 / (_t9));
  const double _t27 = (0.1e1 / (_t1));
  const double _t31 = (0.3e1 / 0.20e2)*_t14;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = 0.2e1*_t6;
  const double _t37 = _t27/(na * na * POW_1_3(na));
  const double _t38 = (0.1e1 / (na * na));
  double _hc1[6];
  pc07_f(p, _t1*_t4, _t5*_t7, _hc1);
  const double _t12 = _hc1[0]*_t11;
  const double _t16 = my_piecewise3(_t8, 0, _t10*_t12*_t15);
  const double _t23 = _t19*(_hc1[1]*_t22 + _hc1[3]*_t20);
  const double _t25 = my_piecewise3(_t8, 0, _t17*_t24*(_t12*_t18 - _t23*_t3));
  const double _t28 = _hc1[3]*_t19;
  const double _t29 = _t27*_t28;
  const double _t30 = my_piecewise3(_t8, 0, (0.3e1 / 0.80e2)*_t14*_t26*_t29);
  const double _t32 = my_piecewise3(_t8, 0, _hc1[1]*_t11*_t31/na);
  const double _t36 = _hc1[4]/(na * na * na * na);

  const double zk = _t16;
  const double dF_dna = _t16 + _t25*na;
  const double dF_dgaa = _t30*na;
  const double dF_dla = _t32*na;
  const double dF_dta = 0;
  const double d2F_dna2 = 0.2e1*_t25 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.60e2)*_t14*(_t11*_t2*_t9*(0.20e2*_hc1[1]*_t34*_t7 + 0.14e2*_hc1[3]*_t1*_t2/(na * na * na * POW_1_3(na)) + _t1*_t35*(_hc1[4]*_t22 + _hc1[5]*_t20)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t21*(_hc1[2]*_t22 + _hc1[4]*_t20)/pow(na, 0.5e1)) - _t12*_t4 - 0.2e1*_t23*_t33));
  const double d2F_dna_dgaa = _t30 + na*my_piecewise3(_t8, 0, _t24*(-_t10*_t11*(_hc1[3]*_t18*_t37 + _hc1[5]*_t34*_t35 + _t21*_t27*_t36) + _t29*_t5));
  const double d2F_dna_dla = _t32 + na*my_piecewise3(_t8, 0, _t11*_t24*(0.4e1*_hc1[1]*_t38 - _t10*(0.5e1*_hc1[1]*_t33*_t6 + 0.10e2*_hc1[2]*_t2*la/(na * na * na * na * POW_1_3(na)) + 0.8e1*_t1*_t36)));
  const double d2F_dna_dta = 0;
  const double d2F_dgaa2 = na*my_piecewise3(_t8, 0, (0.3e1 / 0.160e3)*_t14*(0.2e1*_hc1[5]*_t11*_t38/gaa - _t26*_t28/pow(gaa, 0.3e1 / 0.2e1)));
  const double d2F_dgaa_dla = na*my_piecewise3(_t8, 0, POW_1_3(0.18e2)*_hc1[4]*_t15*_t37);
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = na*my_piecewise3(_t8, 0, _hc1[2]*_t19*_t31*_t33);
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_pc07_params *params;

  assert(p->params != NULL);
  params = (mgga_k_pc07_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[6];
  pc07_f(p, sqrt(gaa)/(na * POW_1_3(na)), la/(na * POW_1_3(na) * POW_1_3(na)), _hc1);
  double _hc2[6];
  pc07_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc2);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_t2*(POW_1_3(na) * POW_1_3(na))) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc2[0]*_t2*(POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_pc07_params *params;

  assert(p->params != NULL);
  params = (mgga_k_pc07_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = sqrt(gbb);
  const double _t4 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = (0.3e1 / 0.20e2)*_t8;
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = (0.1e1 / (POW_1_3(na)));
  const double _t15 = (0.1e1 / 0.20e2)*_t8;
  const double _t16 = (0.1e1 / (POW_1_3(nb)));
  const double _t17 = (0.3e1 / 0.40e2)*_t8;
  double _hc1[6];
  pc07_f(p, _t1*_t2, la/(na * POW_1_3(na) * POW_1_3(na)), _hc1);
  double _hc2[6];
  pc07_f(p, _t3*_t4, lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc2);
  const double _t10 = my_piecewise3(_t5, 0, _hc1[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, _hc2[0]*_t12*_t9);

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + na*my_piecewise3(_t5, 0, _t14*_t15*(0.2e1*_hc1[0] - _t2*(0.5e1*_hc1[1]*_t14*la + 0.4e1*_hc1[3]*_t1)));
  const double dF_dnb = _t13 + nb*my_piecewise3(_t11, 0, _t15*_t16*(0.2e1*_hc2[0] - _t4*(0.5e1*_hc2[1]*_t16*lb + 0.4e1*_hc2[3]*_t3)));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _hc1[3]*_t17/(_t1*_t6));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t11, 0, _hc2[3]*_t17/(_t12*_t3));
  const double dF_dla = na*my_piecewise3(_t5, 0, _hc1[1]*_t9/na);
  const double dF_dlb = nb*my_piecewise3(_t11, 0, _hc2[1]*_t9/nb);
  const double dF_dta = 0;
  const double dF_dtb = 0;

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_pc07_params *params;

  assert(p->params != NULL);
  params = (mgga_k_pc07_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = sqrt(gbb);
  const double _t5 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*my_piecewise3(_t9 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t9 * POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t11 = (0.3e1 / 0.20e2)*_t10;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t14 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / (POW_1_3(na)));
  const double _t18 = 0.4e1*_t1;
  const double _t20 = _t16*la;
  const double _t22 = (0.1e1 / 0.20e2)*_t10;
  const double _t24 = (0.1e1 / (POW_1_3(nb)));
  const double _t26 = 0.4e1*_t4;
  const double _t28 = _t24*lb;
  const double _t31 = (0.1e1 / (_t1));
  const double _t33 = (0.3e1 / 0.40e2)*_t10;
  const double _t35 = (0.1e1 / (_t4));
  const double _t40 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = 0.5e1*_t20;
  const double _t44 = 0.5e1*la;
  const double _t45 = (0.1e1 / 0.60e2)*_t10;
  const double _t46 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t47 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t49 = 0.5e1*_t28;
  const double _t50 = 0.5e1*lb;
  const double _t52 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t53 = (0.1e1 / (na * na * na * na));
  const double _t55 = (0.1e1 / 0.40e2)*_t10;
  const double _t57 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = (0.1e1 / (nb * nb * nb * nb));
  const double _t60 = (0.1e1 / (na * na));
  const double _t61 = (0.1e1 / (nb * nb));
  const double _t62 = (0.3e1 / 0.80e2)*_t10;
  double _hc1[6];
  pc07_f(p, _t1*_t2, _t3*la, _hc1);
  double _hc2[6];
  pc07_f(p, _t4*_t5, _t6*lb, _hc2);
  const double _t12 = my_piecewise3(_t7, 0, _hc1[0]*_t11*_t8);
  const double _t15 = my_piecewise3(_t13, 0, _hc2[0]*_t11*_t14);
  const double _t17 = 0.2e1*_hc1[0];
  const double _t19 = 0.5e1*_hc1[1];
  const double _t21 = _hc1[3]*_t18 + _t19*_t20;
  const double _t23 = my_piecewise3(_t7, 0, _t16*_t22*(_t17 - _t2*_t21));
  const double _t25 = 0.2e1*_hc2[0];
  const double _t27 = 0.5e1*_hc2[1];
  const double _t29 = _hc2[3]*_t26 + _t27*_t28;
  const double _t30 = my_piecewise3(_t13, 0, _t22*_t24*(_t25 - _t29*_t5));
  const double _t32 = _hc1[3]/_t8;
  const double _t34 = my_piecewise3(_t7, 0, _t31*_t32*_t33);
  const double _t36 = _hc2[3]/_t14;
  const double _t37 = my_piecewise3(_t13, 0, _t33*_t35*_t36);
  const double _t38 = my_piecewise3(_t7, 0, _hc1[1]*_t11/na);
  const double _t39 = my_piecewise3(_t13, 0, _hc2[1]*_t11/nb);
  const double _t42 = _hc1[4]*_t18;
  const double _t48 = _hc2[4]*_t26;
  const double _t51 = _hc1[3]*_t31;
  const double _t54 = _hc1[4]*_t31;
  const double _t56 = _hc2[3]*_t35;
  const double _t59 = _hc2[4]*_t35;

  const double zk = (_t12*na + _t15*nb)/(na + nb);
  const double dF_dna = _t12 + _t23*na;
  const double dF_dnb = _t15 + _t30*nb;
  const double dF_dgaa = _t34*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t37*nb;
  const double dF_dla = _t38*na;
  const double dF_dlb = _t39*nb;
  const double dF_dta = 0;
  const double dF_dtb = 0;
  const double d2F_dna2 = 0.2e1*_t23 + na*my_piecewise3(_t7, 0, _t45*(-_t17*_t2 - 0.4e1*_t21*_t40 + _t8*(0.40e2*_hc1[1]*_t41*la + 0.28e2*_hc1[3]*_t1/(na * na * na * POW_1_3(na)) + _t18*(_hc1[4]*_t43 + _hc1[5]*_t18)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t44*(_hc1[2]*_t43 + _t42)/pow(na, 0.5e1))));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t30 + nb*my_piecewise3(_t13, 0, _t45*(_t14*(0.40e2*_hc2[1]*_t47*lb + 0.28e2*_hc2[3]*_t4/(nb * nb * nb * POW_1_3(nb)) + _t26*(_hc2[4]*_t49 + _hc2[5]*_t26)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t50*(_hc2[2]*_t49 + _t48)/pow(nb, 0.5e1)) - _t25*_t5 - 0.4e1*_t29*_t46));
  const double d2F_dna_dgaa = _t34 + na*my_piecewise3(_t7, 0, _t55*(0.2e1*_t3*_t51 - _t8*(0.4e1*_hc1[5]*_t41 + _t44*_t53*_t54 + 0.4e1*_t51*_t52)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t37 + nb*my_piecewise3(_t13, 0, _t55*(-_t14*(0.4e1*_hc2[5]*_t47 + _t50*_t58*_t59 + 0.4e1*_t56*_t57) + 0.2e1*_t56*_t6));
  const double d2F_dna_dla = _t38 + na*my_piecewise3(_t7, 0, _t22*(0.2e1*_hc1[1]*_t60 - _t8*(_hc1[2]*_t44/(na * na * na * na * POW_1_3(na)) + _t19*_t40 + _t42*_t53)));
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t39 + nb*my_piecewise3(_t13, 0, _t22*(0.2e1*_hc2[1]*_t61 - _t14*(_hc2[2]*_t50/(nb * nb * nb * nb * POW_1_3(nb)) + _t27*_t46 + _t48*_t58)));
  const double d2F_dna_dta = 0;
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = 0;
  const double d2F_dgaa2 = na*my_piecewise3(_t7, 0, _t62*(_hc1[5]*_t60/gaa - _t32/pow(gaa, 0.3e1 / 0.2e1)));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, _t62*(_hc2[5]*_t61/gbb - _t36/pow(gbb, 0.3e1 / 0.2e1)));
  const double d2F_dgaa_dla = na*my_piecewise3(_t7, 0, _t33*_t52*_t54);
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = nb*my_piecewise3(_t13, 0, _t33*_t57*_t59);
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = na*my_piecewise3(_t7, 0, _hc1[2]*_t11*_t40);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = nb*my_piecewise3(_t13, 0, _hc2[2]*_t11*_t46);
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
