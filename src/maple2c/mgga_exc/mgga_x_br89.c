/*
  Generated from python/mgga_exc/mgga_x_br89.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_br89
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double t1 = z + 0.1e1;
  const double t2 = t1 <= p->zeta_threshold;

  const double f = my_piecewise3(t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (t1 * POW_1_3(t1)));
  const double df_dz = my_piecewise3(t2, 0, (0.4e1 / 0.3e1)*POW_1_3(t1));

  out[0] = f;
  out[1] = df_dz;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double t1 = z + 0.1e1 <= p->zeta_threshold;
  const double t2 = p->zeta_threshold - 0.1e1;
  const double t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(t1, t2, t3, -t2, z);
  const double df_dz = my_piecewise5(t1, 0, t3, 0, 0.1e1);

  out[0] = f;
  out[1] = df_dz;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double t1 = POW_1_3(0.6e1);
  const double t2 = (0.1e1 / (M_CBRTPI));
  const double t3 = (0.1e1 / (M_CBRTPI));
  const double t4 = (0.3e1 / 0.16e2)*M_CBRT3*t1*t2*t3/rs;

  const double f = -_hc0[0]*t4;
  const double df_dz = -_hc0[1]*t4;
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*t1*t2*t3/(rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = df_drs;
}

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {
  const double t1 = (x * x);
  const double t2 = t1 - 0.2e1*x + 0.3e1;
  const double t3 = x - 0.2e1;
  const double t4 = exp(-0.2e1 / 0.3e1*x)/(t3 * t3);

  const double f = -0.2e1 / 0.3e1*t2*t4;
  const double df_dx = (0.4e1 / 0.9e1)*t4*(t1 + 0.3e1*t2/t3 - 0.5e1*x + 0.6e1);

  out[0] = f;
  out[1] = df_dx;
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_br89_params *params = (mgga_x_br89_params *)(p->params);

  const double f = (0.1e1 / 0.12e2)*(-0.8e1*params->gamma*t + params->gamma*(x * x) + 0.2e1*u);
  const double df_dt = -0.2e1 / 0.3e1*params->gamma;
  const double df_du = 0.1e1 / 0.6e1;
  const double df_dx = (0.1e1 / 0.6e1)*params->gamma*x;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_du;
  out[3] = df_dx;
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {
  const double t1 = fabs(Q) < 4.9999999999999999e-13;
  const double t2 = Q > 0;

  const double f = my_piecewise3(t1, my_piecewise3(t2, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  const double df_dQ = my_piecewise3(t1, my_piecewise3(t2, 0, 0), 0.1e1);

  out[0] = f;
  out[1] = df_dQ;
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {
  const double t1 = exp((0.1e1 / 0.3e1)*x);
  const double t2 = (x + 0.2e1)*exp(-x);
  const double t3 = (0.1e1 / (x));
  const double t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI*t3/M_CBRT3;
  const double t5 = t2 - 0.2e1;

  const double f = (0.4e1 / 0.3e1)*t1*t4*((0.1e1 / 0.2e1)*t2 - 0.1e1);
  const double df_dx = (0.2e1 / 0.9e1)*t4*(-0.3e1*t1*t3*t5 + t1*t5 - 0.3e1*(x + 0.1e1)*exp(-0.2e1 / 0.3e1*x));

  out[0] = f;
  out[1] = df_dx;
}

static inline void br89_mx(const xc_func_type *p, double Q, double *out) {
  const double t1 = xc_mgga_x_br89_get_x(Q);
  double _hc0[2];
  br89_aux_dfdx(p, t1, _hc0);

  const double f = t1;
  const double df_dQ = -0.2e1 / 0.3e1*(M_CBRTPI * M_CBRTPI)/((Q * Q)*_hc0[0]);

  out[0] = f;
  out[1] = df_dQ;
}

static inline void br89_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_br89_params *params = (mgga_x_br89_params *)(p->params);
  double _hc0[4];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[2];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[2];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[2];
  br89_v(p, _hc2[0], _hc3);
  const double t1 = 0.10e2*t;
  const double t2 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double t3 = t1 - t2;
  const double t4 = t1 + t2;
  const double t5 = (0.1e1 / (t4 * t4 * t4 * t4));
  const double t6 = (0.1e1 / (t4 * t4));
  const double t7 = (t3 * t3 * t3 * t3)*t5 - 0.2e1*(t3 * t3)*t6 + 0.1e1;
  const double t8 = (0.1e1 / (t4));
  const double t9 = params->at*t3*t8;
  const double t10 = -0.1e1 / 0.2e1*t7*t9 + 0.1e1 / 0.2e1;
  const double t11 = _hc1[1]*_hc2[1]*_hc3[1];
  const double t12 = -t3;
  const double t13 = t10*t11;

  const double f = -_hc3[0]*t10;
  const double df_dt = -0.1e1 / 0.2e1*_hc0[1]*t11*(-t7*t9 + 0.1e1) + 0.5e1*_hc3[0]*params->at*t8*(0.5e1*pow(t12, 0.5e1)/pow(t4, 0.5e1) + 0.5e1*(t12 * t12 * t12 * t12)*t5 - 0.6e1*(t12 * t12 * t12)/(t4 * t4 * t4) - 0.6e1*(t12 * t12)*t6 + t12*t8 + 0.1e1);
  const double df_du = -_hc0[2]*t13;
  const double df_dx = -_hc0[3]*t13;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_du;
  out[3] = df_dx;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double t2 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  double _hc0[4];
  br89_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), la*t1, t1*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, t2, _hc1[0], _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t2, _hc3[0], _hc4);

  const double zk = my_piecewise3(1, 0, _hc0[0]*_hc4[0]) + my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double t1 = sqrt(gaa);
  const double t2 = M_CBRT2;
  const double t3 = (0.1e1 / (na * POW_1_3(na)));
  const double t4 = t2*t3;
  const double t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double t6 = (0.1e1 / (POW_1_3(na)));
  const double t7 = POW_1_3(0.12e2)/M_CBRTPI;
  const double t8 = (0.1e1 / 0.2e1)*t6*t7;
  const double t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double t12 = 0.5e1*t2*t6;
  const double t14 = (0.1e1 / 0.6e1)*t3;
  double _hc0[4];
  br89_f(p, t1*t4, la*t5, t5*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, t8, _hc1[0], _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t8, _hc3[0], _hc4);
  const double t10 = my_piecewise3(t9, 0, _hc0[0]*_hc2[0]) + my_piecewise3(1, 0, _hc0[0]*_hc4[0]);
  const double t11 = _hc0[0]*t7;
  const double t13 = 0.2e1*t2*(_hc0[1]*t12*ta + _hc0[2]*la*t12 + 0.4e1*_hc0[3]*t1)/na;
  const double t15 = (0.1e1 / 0.2e1)*_hc0[3]*t4/t1;
  const double t16 = _hc0[2]*t5;
  const double t17 = _hc0[1]*t5;

  const double zk = t10;
  const double dF_dna = na*(my_piecewise3(t9, 0, -t14*(_hc2[0]*t13 + _hc2[2]*t11)) + my_piecewise3(1, 0, -t14*(_hc4[0]*t13 + _hc4[2]*t11))) + t10;
  const double dF_dgaa = na*(my_piecewise3(t9, 0, _hc2[0]*t15) + my_piecewise3(1, 0, _hc4[0]*t15));
  const double dF_dla = na*(my_piecewise3(t9, 0, _hc2[0]*t16) + my_piecewise3(1, 0, _hc4[0]*t16));
  const double dF_dta = na*(my_piecewise3(t9, 0, _hc2[0]*t17) + my_piecewise3(1, 0, _hc4[0]*t17));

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
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double t3 = t2/POW_1_3(na);
  const double t4 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double t5 = t2/POW_1_3(nb);
  double _hc0[4];
  br89_f(p, sqrt(gaa)/(na * POW_1_3(na)), la*t1, t1*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, t3, _hc1[0], _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t3, _hc3[0], _hc4);
  double _hc5[4];
  br89_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), lb*t4, t4*tb, _hc5);
  double _hc6[3];
  lda_x_spin(p, t5, _hc1[0], _hc6);
  double _hc7[3];
  lda_x_spin(p, t5, _hc3[0], _hc7);

  const double zk = (na*(my_piecewise3(1, 0, _hc0[0]*_hc4[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0])) + nb*(my_piecewise3(1, 0, _hc5[0]*_hc7[0]) + my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc5[0]*_hc6[0])))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double t1 = sqrt(gaa);
  const double t2 = (0.1e1 / (na * POW_1_3(na)));
  const double t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double t4 = (0.1e1 / (POW_1_3(na)));
  const double t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t6 = (0.1e1 / 0.2e1)*t5;
  const double t7 = t4*t6;
  const double t8 = sqrt(gbb);
  const double t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double t11 = (0.1e1 / (POW_1_3(nb)));
  const double t12 = t11*t6;
  const double t13 = -p->dens_threshold + na <= 0;
  const double t15 = -p->dens_threshold + nb <= 0;
  const double t18 = 0.5e1*t4;
  const double t20 = (0.1e1 / 0.6e1)*t2;
  const double t22 = 0.5e1*t11;
  const double t24 = (0.1e1 / 0.6e1)*t9;
  double _hc0[4];
  br89_f(p, t1*t2, la*t3, t3*ta, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, t7, _hc1[0], _hc2);
  double _hc3[2];
  z_thr(p, -0.1e1, _hc3);
  double _hc4[3];
  lda_x_spin(p, t7, _hc3[0], _hc4);
  double _hc5[4];
  br89_f(p, t8*t9, lb*t10, t10*tb, _hc5);
  double _hc6[3];
  lda_x_spin(p, t12, _hc1[0], _hc6);
  double _hc7[3];
  lda_x_spin(p, t12, _hc3[0], _hc7);
  const double t14 = my_piecewise3(t13, 0, _hc0[0]*_hc2[0]) + my_piecewise3(1, 0, _hc0[0]*_hc4[0]);
  const double t16 = my_piecewise3(t15, 0, _hc5[0]*_hc6[0]) + my_piecewise3(1, 0, _hc5[0]*_hc7[0]);
  const double t17 = _hc0[0]*t5;
  const double t19 = 0.2e1*(_hc0[1]*t18*ta + _hc0[2]*la*t18 + 0.4e1*_hc0[3]*t1)/na;
  const double t21 = _hc5[0]*t5;
  const double t23 = 0.2e1*(_hc5[1]*t22*tb + _hc5[2]*lb*t22 + 0.4e1*_hc5[3]*t8)/nb;
  const double t25 = (0.1e1 / 0.2e1)*_hc0[3]*t2/t1;
  const double t26 = (0.1e1 / 0.2e1)*_hc5[3]*t9/t8;
  const double t27 = _hc0[2]*t3;
  const double t28 = _hc5[2]*t10;
  const double t29 = _hc0[1]*t3;
  const double t30 = _hc5[1]*t10;

  const double zk = (na*t14 + nb*t16)/(na + nb);
  const double dF_dna = na*(my_piecewise3(t13, 0, -t20*(_hc2[0]*t19 + _hc2[2]*t17)) + my_piecewise3(1, 0, -t20*(_hc4[0]*t19 + _hc4[2]*t17))) + t14;
  const double dF_dnb = nb*(my_piecewise3(t15, 0, -t24*(_hc6[0]*t23 + _hc6[2]*t21)) + my_piecewise3(1, 0, -t24*(_hc7[0]*t23 + _hc7[2]*t21))) + t16;
  const double dF_dgaa = na*(my_piecewise3(t13, 0, _hc2[0]*t25) + my_piecewise3(1, 0, _hc4[0]*t25));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*(my_piecewise3(t15, 0, _hc6[0]*t26) + my_piecewise3(1, 0, _hc7[0]*t26));
  const double dF_dla = na*(my_piecewise3(t13, 0, _hc2[0]*t27) + my_piecewise3(1, 0, _hc4[0]*t27));
  const double dF_dlb = nb*(my_piecewise3(t15, 0, _hc6[0]*t28) + my_piecewise3(1, 0, _hc7[0]*t28));
  const double dF_dta = na*(my_piecewise3(t13, 0, _hc2[0]*t29) + my_piecewise3(1, 0, _hc4[0]*t29));
  const double dF_dtb = nb*(my_piecewise3(t15, 0, _hc6[0]*t30) + my_piecewise3(1, 0, _hc7[0]*t30));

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
