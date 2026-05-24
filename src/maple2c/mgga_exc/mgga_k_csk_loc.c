/*
  Generated from python/mgga_exc/mgga_k_csk_loc.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_csk_loc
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

static inline void csk_p(const xc_func_type *p, double x, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void csk_q(const xc_func_type *p, double u, double *out) {
  const double _t1 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = _t1*u;
  const double df_du = _t1;
  const double d2f_du2 = 0;

  out[0] = f;
  out[1] = df_du;
  out[2] = d2f_du2;
}

static inline void csk_z(const xc_func_type *p, double p_, double q, double *out) {
  mgga_k_csk_loc_params *params = (mgga_k_csk_loc_params *)(p->params);

  const double f = p_*params->csk_cp - 0.5e1 / 0.3e1*p_ + params->csk_cq*q;
  const double df_dq = params->csk_cq;
  const double d2f_dq2 = 0;
  const double df_dp_ = params->csk_cp - 0.5e1 / 0.3e1;
  const double d2f_dp__dq = 0;
  const double d2f_dp_2 = 0;

  out[0] = f;
  out[1] = df_dq;
  out[2] = d2f_dq2;
  out[3] = df_dp_;
  out[4] = d2f_dp__dq;
  out[5] = d2f_dp_2;
}

static inline void csk_I_negz(const xc_func_type *p, double z, double *out) {
  mgga_k_csk_loc_params *params = (mgga_k_csk_loc_params *)(p->params);
  const double _t1 = z >= 0;
  const double _t2 = my_piecewise3(_t1, z, -z);
  const double _t3 = exp(-pow(_t2, -params->csk_a));
  const double _t4 = 0.1e1 - _t3;
  const double _t5 = (0.1e1 / ((params->csk_a)));
  const double _t6 = my_piecewise3(_t1, 0.1e1, -0.1e1);
  const double _t7 = -_t5;
  const double _t8 = pow(_t4, -_t7 - 0.1e1);
  const double _t9 = pow(_t2, -params->csk_a - 0.1e1)*_t8;
  const double _t10 = (_t6 * _t6);
  const double _t11 = pow(_t2, -params->csk_a - 0.2e1);
  const double _t12 = pow(_t2, -0.2e1*params->csk_a - 0.2e1);
  const double _t13 = pow(_t4, -_t7 - 0.2e1);

  const double f = pow(_t4, _t5);
  const double df_dz = -_t3*_t6*_t9;
  const double d2f_dz2 = _t3*(_t10*_t11*_t8*params->csk_a + _t10*_t11*_t8 - _t10*_t12*_t13*_t3*params->csk_a + _t10*_t12*_t13*_t3 - _t10*_t12*_t8*params->csk_a - _t9*my_piecewise3(_t1, 0, 0));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void csk_I(const xc_func_type *p, double z, double *out) {
  mgga_k_csk_loc_params *params = (mgga_k_csk_loc_params *)(p->params);
  const double _t1 = (0.1e1 / ((params->csk_a)));
  const double _t2 = -pow(-log(DBL_EPSILON), -_t1);
  const double _t3 = z > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = -pow(-log(0.1e1 - DBL_EPSILON), -_t1);
  const double _t6 = _t4 > _t5;
  const double _t7 = z < _t5;
  const double _t8 = my_piecewise3(_t6, my_piecewise3(_t3, 0, 0.1e1), 0);
  double _hc0[3];
  csk_I_negz(p, my_piecewise3(_t6, _t4, _t5), _hc0);

  const double f = my_piecewise5(_t7, 0, _t3, 0.1e1, _hc0[0]);
  const double df_dz = my_piecewise5(_t7, 0, _t3, 0, _hc0[1]*_t8);
  const double d2f_dz2 = my_piecewise5(_t7, 0, _t3, 0, _hc0[1]*my_piecewise3(_t6, my_piecewise3(_t3, 0, 0), 0) + _hc0[2]*(_t8 * _t8));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void csk_f0(const xc_func_type *p, double p_, double q, double z, double *out) {
  double _hc0[3];
  csk_I(p, z, _hc0);

  const double f = _hc0[0]*z + (0.5e1 / 0.3e1)*p_ + 0.1e1;
  const double df_dz = _hc0[0] + _hc0[1]*z;
  const double d2f_dz2 = 0.2e1*_hc0[1] + _hc0[2]*z;
  const double df_dq = 0;
  const double d2f_dq_dz = 0;
  const double d2f_dq2 = 0;
  const double df_dp_ = 0.5e1 / 0.3e1;
  const double d2f_dp__dz = 0;
  const double d2f_dp__dq = 0;
  const double d2f_dp_2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_dq;
  out[4] = d2f_dq_dz;
  out[5] = d2f_dq2;
  out[6] = df_dp_;
  out[7] = d2f_dp__dz;
  out[8] = d2f_dp__dq;
  out[9] = d2f_dp_2;
}

static inline void csk_f(const xc_func_type *p, double x, double u, double *out) {
  double _hc0[3];
  csk_p(p, x, _hc0);
  double _hc1[3];
  csk_q(p, u, _hc1);
  double _hc2[6];
  csk_z(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[10];
  csk_f0(p, _hc0[0], 0, _hc2[0], _hc3);
  const double _t1 = _hc1[1]*_hc2[1];
  const double _t2 = _hc2[3]*_hc3[1];

  const double f = _hc3[0];
  const double df_du = _hc3[1]*_t1;
  const double d2f_du2 = ((_hc1[1]) * (_hc1[1]))*((_hc2[1]) * (_hc2[1]))*_hc3[2];
  const double df_dx = _hc0[1]*(_hc3[6] + _t2);
  const double d2f_dx_du = _hc0[1]*_hc2[3]*_hc3[2]*_t1;
  const double d2f_dx2 = ((_hc0[1]) * (_hc0[1]))*((_hc2[3]) * (_hc2[3]))*_hc3[2] + _hc0[2]*_hc3[6] + _hc0[2]*_t2;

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
  mgga_k_csk_loc_params *params;

  assert(p->params != NULL);
  params = (mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[6];
  csk_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t1 = _hc1[0] + 0.1e1;

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc0[0]*(POW_1_3(na) * POW_1_3(na))*my_piecewise3(_t1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1) * POW_1_3(_t1))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_csk_loc_params *params;

  assert(p->params != NULL);
  params = (mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = _t2/(na * POW_1_3(na));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = (M_PI * M_CBRTPI);
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = 0.2e1*na;
  double _hc0[6];
  csk_f(p, _t1*_t3, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6*_t8;
  const double _t10 = my_piecewise3(_t4, 0, (0.3e1 / 0.20e2)*_hc0[0]*_t5*_t9);

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t4, 0, (0.1e1 / 0.20e2)*_t11*_t9*(0.2e1*_hc0[0] - _t3*(0.5e1*_hc0[1]*_t11*_t2*la + 0.4e1*_hc0[3]*_t1)));
  const double dF_dgaa = _t12*my_piecewise3(_t4, 0, (0.3e1 / 0.40e2)*_hc0[3]*_t2*_t9/(_t1*_t5));
  const double dF_dla = _t12*my_piecewise3(_t4, 0, (0.3e1 / 0.20e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[1]*_t6*_t8/na);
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
  mgga_k_csk_loc_params *params;

  assert(p->params != NULL);
  params = (mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*la;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = _t10*_t9;
  const double _t16 = (0.1e1 / (POW_1_3(na)));
  const double _t17 = 0.4e1*_t1;
  const double _t18 = 0.5e1*la;
  const double _t19 = _t16*_t18*_t3;
  const double _t24 = (0.1e1 / (_t9));
  const double _t25 = (0.1e1 / (_t1));
  const double _t30 = 0.2e1*na;
  const double _t31 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = 0.2e1*_t3;
  const double _t35 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = 0.2e1*_t6;
  const double _t38 = _t25/(na * na * POW_1_3(na));
  const double _t39 = (0.1e1 / (na * na));
  double _hc0[6];
  csk_f(p, _t1*_t4, _t5*_t7, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t12 = _hc1[0] + 0.1e1;
  const double _t13 = (M_PI * M_CBRTPI)*my_piecewise3(_t12 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t14 = (0.3e1 / 0.20e2)*_t13;
  const double _t15 = my_piecewise3(_t8, 0, _hc0[0]*_t11*_t14);
  const double _t20 = _hc0[1]*_t19 + _hc0[3]*_t17;
  const double _t21 = (0.1e1 / 0.20e2)*_t13;
  const double _t22 = _t10*_t21;
  const double _t23 = my_piecewise3(_t8, 0, _t16*_t22*(0.2e1*_hc0[0] - _t20*_t4));
  const double _t26 = _hc0[3]*_t3;
  const double _t27 = _t25*_t26;
  const double _t28 = _t10*_t13;
  const double _t29 = my_piecewise3(_t8, 0, (0.3e1 / 0.40e2)*_t24*_t27*_t28);
  const double _t32 = my_piecewise3(_t8, 0, _hc0[1]*_t14*_t31/na);
  const double _t37 = _hc0[4]/(na * na * na * na);

  const double zk = 0.2e1*_t15;
  const double dF_dna = 0.2e1*_t15 + 0.2e1*_t23*na;
  const double dF_dgaa = _t29*_t30;
  const double dF_dla = _t30*_t32;
  const double dF_dta = 0;
  const double d2F_dna2 = 0.4e1*_t23 + 0.2e1*na*my_piecewise3(_t8, 0, (0.1e1 / 0.30e2)*_t28*(-_hc0[0]*_t2 - _t20*_t33*_t34 + _t9*(0.20e2*_hc0[1]*_t35*_t7 + 0.14e2*_t1*_t26/(na * na * na * POW_1_3(na)) + _t1*_t36*(_hc0[4]*_t19 + _hc0[5]*_t17)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t18*(_hc0[2]*_t19 + _hc0[4]*_t17)/pow(na, 0.5e1))));
  const double d2F_dna_dgaa = 0.2e1*_t29 + 0.2e1*na*my_piecewise3(_t8, 0, _t22*(_t27*_t5 - _t9*(_hc0[3]*_t34*_t38 + _hc0[5]*_t35*_t36 + _t18*_t25*_t37)));
  const double d2F_dna_dla = 0.2e1*_t32 + 0.2e1*na*my_piecewise3(_t8, 0, _t21*(0.2e1*_hc0[1]*_t31*_t39 - _t11*(0.5e1*_hc0[1]*_t33*_t6 + 0.10e2*_hc0[2]*_t3*la/(na * na * na * na * POW_1_3(na)) + 0.8e1*_t1*_t37)));
  const double d2F_dna_dta = 0;
  const double d2F_dgaa2 = _t30*my_piecewise3(_t8, 0, (0.3e1 / 0.80e2)*_t13*(_hc0[5]*_t31*_t39/gaa - _t10*_t24*_t26/pow(gaa, 0.3e1 / 0.2e1)));
  const double d2F_dgaa_dla = _t30*my_piecewise3(_t8, 0, (0.3e1 / 0.20e2)*_hc0[4]*_t28*_t38);
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = _t30*my_piecewise3(_t8, 0, (0.3e1 / 0.10e2)*POW_1_3(0.18e2)*_hc0[2]*_t13*_t33);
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
  mgga_k_csk_loc_params *params;

  assert(p->params != NULL);
  params = (mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[6];
  csk_f(p, sqrt(gaa)/(na * POW_1_3(na)), la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t7 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(_t3) * POW_1_3(_t3));
  double _hc1[3];
  z_thr(p, _t5, _hc1);
  double _hc2[3];
  z_thr(p, _t5, _hc2);
  double _hc3[6];
  csk_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc3);
  double _hc4[3];
  z_thr(p, -_t2*_t4, _hc4);
  double _hc5[3];
  z_thr(p, -_t5, _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc3[0]*_t8*my_piecewise3(_hc4[0] + _t6 <= 0, _t7, ((_hc5[0] + 0.1e1) * POW_1_3(_hc5[0] + 0.1e1) * POW_1_3(_hc5[0] + 0.1e1)))) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_t8*my_piecewise3(_hc1[0] + _t6 <= 0, _t7, ((_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1) * POW_1_3(_hc2[0] + 0.1e1))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_k_csk_loc_params *params;

  assert(p->params != NULL);
  params = (mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = -p->dens_threshold + na <= 0;
  const double _t13 = (POW_1_3(_t6) * POW_1_3(_t6));
  const double _t14 = 0.1e1 - p->zeta_threshold;
  const double _t16 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t21 = (0.3e1 / 0.20e2)*_t20;
  const double _t23 = -_t4 - p->dens_threshold <= 0;
  const double _t30 = 0.2e1/POW_1_3(_t6);
  const double _t32 = (0.5e1 / 0.3e1)*_t7;
  const double _t33 = _t32*(_t8 - 0.1e1);
  const double _t35 = 0.3e1*_t13;
  const double _t36 = (0.1e1 / 0.20e2)*_t20;
  const double _t39 = _t32*(_t8 + 0.1e1);
  const double _t40 = (0.3e1 / 0.40e2)*_t20;
  double _hc0[6];
  csk_f(p, _t1*_t2, _t3*la, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  double _hc3[6];
  csk_f(p, _t10*_t9, _t11*lb, _hc3);
  double _hc4[3];
  z_thr(p, -_t5*_t7, _hc4);
  double _hc5[3];
  z_thr(p, -_t8, _hc5);
  const double _t15 = _hc1[0] + _t14 <= 0;
  const double _t17 = _hc2[0] + 0.1e1;
  const double _t18 = my_piecewise3(_t15, _t16, (_t17 * POW_1_3(_t17) * POW_1_3(_t17)));
  const double _t19 = _t13*_t18;
  const double _t22 = _t19*_t21;
  const double _t24 = _hc4[0] + _t14 <= 0;
  const double _t25 = _hc5[0] + 0.1e1;
  const double _t26 = my_piecewise3(_t24, _t16, (_t25 * POW_1_3(_t25) * POW_1_3(_t25)));
  const double _t27 = _t13*_t26;
  const double _t28 = _t21*_t27;
  const double _t29 = my_piecewise3(_t12, 0, _hc0[0]*_t22) + my_piecewise3(_t23, 0, _hc3[0]*_t28);
  const double _t31 = _t26*_t30;
  const double _t34 = _hc5[1]*(POW_1_3(_t25) * POW_1_3(_t25));
  const double _t37 = _t18*_t30;
  const double _t38 = _hc2[1]*(POW_1_3(_t17) * POW_1_3(_t17));

  const double zk = _t29;
  const double dF_dna = _t29 + _t6*(my_piecewise3(_t12, 0, _t36*(_hc0[0]*_t35*my_piecewise3(_t15, 0, -_t33*_t38) + _hc0[0]*_t37 - _t19*(0.5e1*_hc0[1]*la/POW_1_3(na) + 0.4e1*_hc0[3]*_t1)/(na * na * POW_1_3(na)))) + my_piecewise3(_t23, 0, _hc3[0]*_t36*(_t31 + _t35*my_piecewise3(_t24, 0, _t33*_t34))));
  const double dF_dnb = _t29 + _t6*(my_piecewise3(_t12, 0, _hc0[0]*_t36*(_t35*my_piecewise3(_t15, 0, -_t38*_t39) + _t37)) + my_piecewise3(_t23, 0, _t36*(_hc3[0]*_t31 + _hc3[0]*_t35*my_piecewise3(_t24, 0, _t34*_t39) - _t27*(0.5e1*_hc3[1]*lb/POW_1_3(nb) + 0.4e1*_hc3[3]*_t9)/(nb * nb * POW_1_3(nb)))));
  const double dF_dgaa = _t6*my_piecewise3(_t12, 0, _hc0[3]*_t19*_t2*_t40/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*my_piecewise3(_t23, 0, _hc3[3]*_t10*_t27*_t40/_t9);
  const double dF_dla = _t6*my_piecewise3(_t12, 0, _hc0[1]*_t22*_t3);
  const double dF_dlb = _t6*my_piecewise3(_t23, 0, _hc3[1]*_t11*_t28);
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
  mgga_k_csk_loc_params *params;

  assert(p->params != NULL);
  params = (mgga_k_csk_loc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = -p->dens_threshold + na <= 0;
  const double _t13 = (POW_1_3(_t6) * POW_1_3(_t6));
  const double _t14 = 0.1e1 - p->zeta_threshold;
  const double _t16 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t21 = (0.3e1 / 0.20e2)*_t20;
  const double _t23 = -_t4 - p->dens_threshold <= 0;
  const double _t30 = (0.1e1 / (POW_1_3(_t6)));
  const double _t31 = 0.2e1*_t30;
  const double _t35 = _t8 - 0.1e1;
  const double _t36 = (0.5e1 / 0.3e1)*_t7;
  const double _t37 = _t35*_t36;
  const double _t39 = 0.3e1*_t13;
  const double _t42 = (0.1e1 / 0.20e2)*_t20;
  const double _t46 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t47 = 0.4e1*_t1;
  const double _t49 = la/POW_1_3(na);
  const double _t57 = _t8 + 0.1e1;
  const double _t58 = _t36*_t57;
  const double _t64 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t65 = 0.4e1*_t9;
  const double _t67 = lb/POW_1_3(nb);
  const double _t73 = (0.1e1 / (_t1));
  const double _t76 = (0.3e1 / 0.40e2)*_t20;
  const double _t79 = (0.1e1 / (_t9));
  const double _t88 = 0.2e1/(_t6 * POW_1_3(_t6));
  const double _t90 = 0.12e2*_t30;
  const double _t93 = 0.3e1*_t35;
  const double _t96 = 0.2e1*_t35;
  const double _t99 = (0.5e1 / 0.9e1)/(_t6 * _t6);
  const double _t100 = _t35*_t99;
  const double _t101 = 0.9e1*_t13;
  const double _t102 = (0.1e1 / 0.60e2)*_t20;
  const double _t105 = 0.4e1*_t30;
  const double _t106 = 0.6e1*_t13;
  const double _t107 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t108 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t110 = 0.5e1*_t49;
  const double _t111 = 0.5e1*la;
  const double _t118 = 0.6e1*_t30;
  const double _t121 = 0.3e1*_t57;
  const double _t122 = 0.2e1*_t57;
  const double _t123 = _t57*_t99;
  const double _t124 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t125 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t127 = 0.5e1*_t67;
  const double _t128 = 0.5e1*lb;
  const double _t129 = (0.1e1 / (na * na * na * na));
  const double _t132 = (0.1e1 / 0.40e2)*_t20;
  const double _t133 = (0.1e1 / (nb * nb * nb * nb));
  const double _t136 = (0.3e1 / 0.80e2)*_t20;
  double _hc0[6];
  csk_f(p, _t1*_t2, _t3*la, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  double _hc3[6];
  csk_f(p, _t10*_t9, _t11*lb, _hc3);
  double _hc4[3];
  z_thr(p, -_t5*_t7, _hc4);
  double _hc5[3];
  z_thr(p, -_t8, _hc5);
  const double _t15 = _hc1[0] + _t14 <= 0;
  const double _t17 = _hc2[0] + 0.1e1;
  const double _t18 = my_piecewise3(_t15, _t16, (_t17 * POW_1_3(_t17) * POW_1_3(_t17)));
  const double _t19 = _t13*_t18;
  const double _t22 = _t19*_t21;
  const double _t24 = _hc4[0] + _t14 <= 0;
  const double _t25 = _hc5[0] + 0.1e1;
  const double _t26 = my_piecewise3(_t24, _t16, (_t25 * POW_1_3(_t25) * POW_1_3(_t25)));
  const double _t27 = _t13*_t26;
  const double _t28 = _t21*_t27;
  const double _t29 = my_piecewise3(_t12, 0, _hc0[0]*_t22) + my_piecewise3(_t23, 0, _hc3[0]*_t28);
  const double _t32 = _t26*_t31;
  const double _t33 = (POW_1_3(_t25) * POW_1_3(_t25));
  const double _t34 = _hc5[1]*_t33;
  const double _t38 = my_piecewise3(_t24, 0, _t34*_t37);
  const double _t40 = _t38*_t39;
  const double _t41 = _t32 + _t40;
  const double _t43 = _t41*_t42;
  const double _t44 = my_piecewise3(_t23, 0, _hc3[0]*_t43);
  const double _t45 = _t18*_t31;
  const double _t48 = 0.5e1*_hc0[1];
  const double _t50 = _t46*(_hc0[3]*_t47 + _t48*_t49);
  const double _t51 = (POW_1_3(_t17) * POW_1_3(_t17));
  const double _t52 = _hc2[1]*_t51;
  const double _t53 = my_piecewise3(_t15, 0, -_t37*_t52);
  const double _t54 = _hc0[0]*_t53;
  const double _t55 = my_piecewise3(_t12, 0, _t42*(_hc0[0]*_t45 - _t19*_t50 + _t39*_t54));
  const double _t56 = _t44 + _t55;
  const double _t59 = my_piecewise3(_t15, 0, -_t52*_t58);
  const double _t60 = _t39*_t59;
  const double _t61 = _t45 + _t60;
  const double _t62 = _t42*_t61;
  const double _t63 = my_piecewise3(_t12, 0, _hc0[0]*_t62);
  const double _t66 = 0.5e1*_hc3[1];
  const double _t68 = _t64*(_hc3[3]*_t65 + _t66*_t67);
  const double _t69 = my_piecewise3(_t24, 0, _t34*_t58);
  const double _t70 = _hc3[0]*_t69;
  const double _t71 = my_piecewise3(_t23, 0, _t42*(_hc3[0]*_t32 - _t27*_t68 + _t39*_t70));
  const double _t72 = _t63 + _t71;
  const double _t74 = _hc0[3]*_t73;
  const double _t75 = _t2*_t74;
  const double _t77 = _t19*_t76;
  const double _t78 = my_piecewise3(_t12, 0, _t75*_t77);
  const double _t80 = _hc3[3]*_t79;
  const double _t81 = _t10*_t80;
  const double _t82 = _t27*_t76;
  const double _t83 = my_piecewise3(_t23, 0, _t81*_t82);
  const double _t84 = _hc0[1]*_t3;
  const double _t85 = my_piecewise3(_t12, 0, _t22*_t84);
  const double _t86 = _hc3[1]*_t11;
  const double _t87 = my_piecewise3(_t23, 0, _t28*_t86);
  const double _t89 = _t26*_t88;
  const double _t91 = 0.6e1*_t34;
  const double _t92 = -_t91;
  const double _t94 = _hc5[2]*_t33;
  const double _t95 = _t93*_t94;
  const double _t97 = ((_hc5[1]) * (_hc5[1]))/POW_1_3(_t25);
  const double _t98 = _t96*_t97;
  const double _t103 = _t18*_t88;
  const double _t104 = -_hc0[0]*_t103;
  const double _t109 = _hc0[4]*_t47;
  const double _t112 = 0.6e1*_t52;
  const double _t113 = _hc2[2]*_t51;
  const double _t114 = _t113*_t93;
  const double _t115 = ((_hc2[1]) * (_hc2[1]))/POW_1_3(_t17);
  const double _t116 = _t115*_t96;
  const double _t117 = _hc0[0]*_t101;
  const double _t119 = -_hc3[0]*_t89;
  const double _t120 = _hc3[0]*_t101;
  const double _t126 = _hc3[4]*_t65;
  const double _t130 = _hc0[4]*_t73;
  const double _t131 = _t39*_t53;
  const double _t134 = _hc3[4]*_t79;
  const double _t135 = _t39*_t69;

  const double zk = _t29;
  const double dF_dna = _t29 + _t56*_t6;
  const double dF_dnb = _t29 + _t6*_t72;
  const double dF_dgaa = _t6*_t78;
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*_t83;
  const double dF_dla = _t6*_t85;
  const double dF_dlb = _t6*_t87;
  const double dF_dta = 0;
  const double dF_dtb = 0;
  const double d2F_dna2 = 0.2e1*_t44 + 0.2e1*_t55 + _t6*(my_piecewise3(_t12, 0, _t102*(_t104 - _t105*_t18*_t50 - _t106*_t50*_t53 + _t117*my_piecewise3(_t15, 0, _t100*(_t112 + _t114 + _t116)) + _t19*(0.40e2*_hc0[1]*_t107*la + 0.28e2*_hc0[3]*_t1*_t108 + _t111*(_hc0[2]*_t110 + _t109)/pow(na, 0.5e1) + _t47*(_hc0[4]*_t110 + _hc0[5]*_t47)/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + _t54*_t90)) + my_piecewise3(_t23, 0, _hc3[0]*_t102*(_t101*my_piecewise3(_t24, 0, _t100*(_t92 + _t95 + _t98)) + _t38*_t90 - _t89)));
  const double d2F_dna_dnb = _t56 + _t6*(my_piecewise3(_t12, 0, _t102*(_hc0[0]*_t118*_t59 + _t104 + _t117*my_piecewise3(_t15, 0, _t99*(_t112*_t8 + _t114*_t57 + _t116*_t57)) + _t118*_t54 - _t45*_t50 - _t50*_t60)) + my_piecewise3(_t23, 0, _t102*(_hc3[0]*_t118*_t38 + _t118*_t70 + _t119 + _t120*my_piecewise3(_t24, 0, _t99*(_t57*_t95 + _t57*_t98 - _t8*_t91)) - _t32*_t68 - _t40*_t68))) + _t72;
  const double d2F_dnb2 = _t6*(my_piecewise3(_t12, 0, _hc0[0]*_t102*(_t101*my_piecewise3(_t15, 0, _t123*(_t112 + _t113*_t121 + _t115*_t122)) - _t103 + _t59*_t90)) + my_piecewise3(_t23, 0, _t102*(-_t105*_t26*_t68 - _t106*_t68*_t69 + _t119 + _t120*my_piecewise3(_t24, 0, _t123*(_t121*_t94 + _t122*_t97 + _t92)) + _t27*(0.40e2*_hc3[1]*_t124*lb + 0.28e2*_hc3[3]*_t125*_t9 + _t128*(_hc3[2]*_t127 + _t126)/pow(nb, 0.5e1) + _t65*(_hc3[4]*_t127 + _hc3[5]*_t65)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t70*_t90))) + 0.2e1*_t63 + 0.2e1*_t71;
  const double d2F_dna_dgaa = _t6*my_piecewise3(_t12, 0, _t132*(_t131*_t75 - _t19*(0.4e1*_hc0[5]*_t107 + _t111*_t129*_t130 + 0.4e1*_t46*_t74) + _t45*_t75)) + _t78;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t6*my_piecewise3(_t23, 0, _t132*_t41*_t81) + _t83;
  const double d2F_dnb_dgaa = _t6*my_piecewise3(_t12, 0, _t132*_t61*_t75) + _t78;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t6*my_piecewise3(_t23, 0, _t132*(_t135*_t81 - _t27*(0.4e1*_hc3[5]*_t124 + _t128*_t133*_t134 + 0.4e1*_t64*_t80) + _t32*_t81)) + _t83;
  const double d2F_dna_dla = _t6*my_piecewise3(_t12, 0, _t42*(_t131*_t84 - _t19*(_hc0[2]*_t111/(na * na * na * na * POW_1_3(na)) + _t109*_t129 + _t48/(na * na * POW_1_3(na) * POW_1_3(na))) + _t45*_t84)) + _t85;
  const double d2F_dna_dlb = _t6*my_piecewise3(_t23, 0, _t43*_t86) + _t87;
  const double d2F_dnb_dla = _t6*my_piecewise3(_t12, 0, _t62*_t84) + _t85;
  const double d2F_dnb_dlb = _t6*my_piecewise3(_t23, 0, _t42*(_t135*_t86 - _t27*(_hc3[2]*_t128/(nb * nb * nb * nb * POW_1_3(nb)) + _t126*_t133 + _t66/(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t32*_t86)) + _t87;
  const double d2F_dna_dta = 0;
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = 0;
  const double d2F_dgaa2 = _t6*my_piecewise3(_t12, 0, _t136*_t19*_t2*(-_hc0[3]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[5]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*my_piecewise3(_t23, 0, _t10*_t136*_t27*(-_hc3[3]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[5]*_t10/gbb));
  const double d2F_dgaa_dla = _t6*my_piecewise3(_t12, 0, _t130*_t77/(na * na * na));
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t6*my_piecewise3(_t23, 0, _t134*_t82/(nb * nb * nb));
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = _t6*my_piecewise3(_t12, 0, _hc0[2]*_t108*_t22);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t6*my_piecewise3(_t23, 0, _hc3[2]*_t125*_t28);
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
