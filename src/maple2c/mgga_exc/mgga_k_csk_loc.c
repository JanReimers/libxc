/*
  Generated from python/mgga_exc/mgga_k_csk_loc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_csk_loc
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

static inline void mgga_p(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void mgga_q(const xc_func_type *p, double u, double *out) {

  const double _t1 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = _t1*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t1;
  out[1] = df_du;
#endif
}

static inline void csk_z(const xc_func_type *p, double p_, double q, double *out) {
  mgga_k_csk_loc_params *params = (mgga_k_csk_loc_params *)(p->params);


  const double f = (0.1e1 / 0.3e1)*p_*(0.3e1*params->csk_cp - 0.5e1) + params->csk_cq*q;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = params->csk_cq;
  out[1] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = params->csk_cp - 0.5e1 / 0.3e1;
  out[2] = df_dp_;
#endif
}

static inline void csk_I_negz(const xc_func_type *p, double z, double *out) {
  mgga_k_csk_loc_params *params = (mgga_k_csk_loc_params *)(p->params);

  const double _t1 = z >= 0;
  const double _t2 = my_piecewise3(_t1, z, -z);
  const double _t3 = xc_expm1(-pow(_t2, -params->csk_a));
  const double _t4 = pow(-_t3, (0.1e1 / ((params->csk_a))));

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = pow(_t2, -params->csk_a - 0.1e1)*_t4*(_t3 + 0.1e1)*my_piecewise3(_t1, 0.1e1, -0.1e1)/_t3;
  out[1] = df_dz;
#endif
}

static inline void csk_I(const xc_func_type *p, double z, double *out) {
  mgga_k_csk_loc_params *params = (mgga_k_csk_loc_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->csk_a)));
  const double _t2 = -pow(-log(XC_EPSILON), -_t1);
  const double _t3 = z > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = -pow(-log(0.1e1 - XC_EPSILON), -_t1);
  const double _t6 = _t4 > _t5;
  const double _t7 = z < _t5;
  double _hc0[2];
  csk_I_negz(p, my_piecewise3(_t6, _t4, _t5), _hc0);

  const double f = my_piecewise5(_t7, 0, _t3, 0.1e1, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t7, 0, _t3, 0, _hc0[1]*my_piecewise3(_t6, my_piecewise3(_t3, 0, 0.1e1), 0));
  out[1] = df_dz;
#endif
}

static inline void csk_f0(const xc_func_type *p, double p_, double q, double z, double *out) {

  double _hc0[2];
  csk_I(p, z, _hc0);

  const double f = _hc0[0]*z + (0.5e1 / 0.3e1)*p_ + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0] + _hc0[1]*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = 0;
  out[2] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.5e1 / 0.3e1;
  out[3] = df_dp_;
#endif
}

static inline void csk_f(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[2];
  mgga_p(p, x, _hc0);
  double _hc1[2];
  mgga_q(p, u, _hc1);
  double _hc2[3];
  csk_z(p, _hc0[0], _hc1[0], _hc2);
  double _hc3[4];
  csk_f0(p, _hc0[0], 0, _hc2[0], _hc3);

  const double f = _hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*_hc2[1]*_hc3[1];
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*(_hc2[2]*_hc3[1] + _hc3[3]);
  out[2] = df_dx;
#endif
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

  double _hc0[3];
  csk_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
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

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = _t2/(na * POW_1_3(na));
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = (M_PI * M_CBRTPI);
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = 0.2e1*na;
  double _hc0[3];
  csk_f(p, _t1*_t3, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t7 * POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6*_t8;
  const double _t10 = my_piecewise3(_t4, 0, (0.3e1 / 0.20e2)*_hc0[0]*_t5*_t9);

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t4, 0, (0.1e1 / 0.20e2)*_t11*_t9*(0.2e1*_hc0[0] - _t3*(0.5e1*_hc0[1]*_t11*_t2*la + 0.4e1*_hc0[2]*_t1)));
  const double dF_dgaa = _t12*my_piecewise3(_t4, 0, (0.3e1 / 0.40e2)*_hc0[2]*_t2*_t9/(_t1*_t5));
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
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];

  double _hc0[3];
  csk_f(p, sqrt(gaa)/(na * POW_1_3(na)), la/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t7 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(POW_1_3(_t3) * POW_1_3(_t3));
  double _hc1[2];
  z_thr(p, _t5, _hc1);
  double _hc2[2];
  z_thr(p, _t5, _hc2);
  double _hc3[3];
  csk_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), lb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc3);
  double _hc4[2];
  z_thr(p, -_t2*_t4, _hc4);
  double _hc5[2];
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
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];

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
  double _hc0[3];
  csk_f(p, _t1*_t2, _t3*la, _hc0);
  double _hc1[2];
  z_thr(p, _t8, _hc1);
  double _hc2[2];
  z_thr(p, _t8, _hc2);
  double _hc3[3];
  csk_f(p, _t10*_t9, _t11*lb, _hc3);
  double _hc4[2];
  z_thr(p, -_t5*_t7, _hc4);
  double _hc5[2];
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
  const double dF_dna = _t29 + _t6*(my_piecewise3(_t12, 0, _t36*(_hc0[0]*_t35*my_piecewise3(_t15, 0, -_t33*_t38) + _hc0[0]*_t37 - _t19*(0.5e1*_hc0[1]*la/POW_1_3(na) + 0.4e1*_hc0[2]*_t1)/(na * na * POW_1_3(na)))) + my_piecewise3(_t23, 0, _hc3[0]*_t36*(_t31 + _t35*my_piecewise3(_t24, 0, _t33*_t34))));
  const double dF_dnb = _t29 + _t6*(my_piecewise3(_t12, 0, _hc0[0]*_t36*(_t35*my_piecewise3(_t15, 0, -_t38*_t39) + _t37)) + my_piecewise3(_t23, 0, _t36*(_hc3[0]*_t31 + _hc3[0]*_t35*my_piecewise3(_t24, 0, _t34*_t39) - _t27*(0.5e1*_hc3[1]*lb/POW_1_3(nb) + 0.4e1*_hc3[2]*_t9)/(nb * nb * POW_1_3(nb)))));
  const double dF_dgaa = _t6*my_piecewise3(_t12, 0, _hc0[2]*_t19*_t2*_t40/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*my_piecewise3(_t23, 0, _hc3[2]*_t10*_t27*_t40/_t9);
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
