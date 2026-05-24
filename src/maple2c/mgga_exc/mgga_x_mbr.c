/*
  Generated from python/mgga_exc/mgga_x_mbr.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mbr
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

static inline void br89_aux_dfdx(const xc_func_type *p, double x, double *out) {
  const double _t1 = -0.2e1 / 0.3e1*x;
  const double _t2 = (x * x);
  const double _t3 = x - 0.2e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = _t4*exp(_t1);
  const double _t6 = _t2 - 0.2e1*x + 0.3e1;
  const double _t7 = (0.1e1 / (_t3));
  const double _t8 = _t6*_t7;

  const double f = -0.2e1*_t5*(_t1 + (0.1e1 / 0.3e1)*_t2 + 0.1e1);
  const double df_dx = (0.4e1 / 0.9e1)*_t5*(_t2 + 0.3e1*_t8 - 0.5e1*x + 0.6e1);
  const double d2f_dx2 = 0.4e1*_t5*(-0.2e1 / 0.27e2*_t2 - _t4*_t6 + (0.4e1 / 0.3e1)*_t7*(x - 0.1e1) - 0.4e1 / 0.9e1*_t8 + (0.16e2 / 0.27e2)*x - 0.1e1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_p(const xc_func_type *p, double x, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_y(const xc_func_type *p, double x, double *out) {
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);
  double _hc0[3];
  tm_p(p, x, _hc0);
  const double _t1 = ((0.2e1*params->lambda - 0.1e1) * (0.2e1*params->lambda - 0.1e1));

  const double f = _hc0[0]*_t1;
  const double df_dx = _hc0[1]*_t1;
  const double d2f_dx2 = _hc0[2]*_t1;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_f0(const xc_func_type *p, double x, double *out) {
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);
  double _hc0[3];
  tm_y(p, x, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]))*params->beta + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;
  const double _t2 = _hc0[0]*params->beta;
  const double _t3 = 0.27e2*_t2 + 0.350e3;
  const double _t4 = pow(_t1, -0.9e1 / 0.10e2);
  const double _t5 = ((_hc0[1]) * (_hc0[1]));

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  const double df_dx = (0.1e1 / 0.135e3)*_hc0[1]*_t3*_t4;
  const double d2f_dx2 = (0.1e1 / 0.2025e4)*_t4*(0.405e3*_hc0[2]*_t2 + 0.5250e4*_hc0[2] + 0.405e3*_t5*params->beta - (_t3 * _t3)*_t5/_t1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void mbr_D(const xc_func_type *p, double ts, double xs, double *out) {
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);
  const double _t1 = ((0.2e1*params->lambda - 0.1e1) * (0.2e1*params->lambda - 0.1e1));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double f = -0.1e1 / 0.4e1*_t1*(xs * xs) + 0.2e1*ts;
  const double df_dxs = -_t2*xs;
  const double d2f_dxs2 = -_t2;
  const double df_dts = 0.2e1;
  const double d2f_dts_dxs = 0;
  const double d2f_dts2 = 0;

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
  out[3] = df_dts;
  out[4] = d2f_dts_dxs;
  out[5] = d2f_dts2;
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_mbr_params *params = (mgga_x_mbr_params *)(p->params);
  double _hc0[6];
  mbr_D(p, t, x, _hc0);
  double _hc1[3];
  tm_f0(p, x, _hc1);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = 0.2e1*params->lambda;
  const double _t4 = ((params->lambda) * (params->lambda));
  const double _t5 = -_t3 + 0.2e1*_t4 + 0.1e1;
  const double _t6 = 0.60e2*params->gamma;

  const double f = -0.1e1 / 0.3e1*_hc0[0]*params->gamma + (0.1e1 / 0.5e1)*_t1*_t2*(((_hc1[0]) * (_hc1[0])) - 0.1e1) - 0.1e1 / 0.360e3*_t5*(0.108e3*_t1*_t2 - 0.360e3*t + 0.5e1*(x * x));
  const double df_dt = -0.1e1 / 0.3e1*_hc0[3]*params->gamma - _t3 + 0.2e1*_t4 + 0.1e1;
  const double d2f_dt2 = 0;
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -0.1e1 / 0.180e3*_hc0[1]*_t6 + (0.2e1 / 0.5e1)*_hc1[0]*_hc1[1]*_t1*_t2 - 0.1e1 / 0.36e2*_t5*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -0.1e1 / 0.180e3*_hc0[2]*_t6 + (0.2e1 / 0.5e1)*_hc1[0]*_hc1[2]*_t1*_t2 + (0.2e1 / 0.5e1)*((_hc1[1]) * (_hc1[1]))*_t1*_t2 - 0.1e1 / 0.18e2*_t4 + (0.1e1 / 0.18e2)*params->lambda - 0.1e1 / 0.36e2;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {
  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;
  const double _t2 = Q > 0;
  const double _t3 = my_piecewise3(_t2, 0, 0);

  const double f = my_piecewise3(_t1, my_piecewise3(_t2, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  const double df_dQ = my_piecewise3(_t1, _t3, 0.1e1);
  const double d2f_dQ2 = my_piecewise3(_t1, _t3, 0);

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {
  const double _t1 = exp((0.1e1 / 0.3e1)*x);
  const double _t2 = (x + 0.2e1)*exp(-x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t5 = _t3*_t4;
  const double _t6 = exp(-0.2e1 / 0.3e1*x);
  const double _t7 = _t6*(x + 0.1e1);
  const double _t8 = 0.3e1*_t7;
  const double _t9 = 0.2e1 - _t2;
  const double _t10 = _t1*_t9;
  const double _t11 = (0.1e1 / (x * x));

  const double f = (0.4e1 / 0.3e1)*_t1*_t5*((0.1e1 / 0.2e1)*_t2 - 0.1e1);
  const double df_dx = (0.2e1 / 0.9e1)*_t5*(0.3e1*_t1*_t3*_t9 - _t10 - _t8);
  const double d2f_dx2 = (0.4e1 / 0.27e2)*_t4*(0.3e1*_t10*_t11 - 0.1e1 / 0.2e1*_t10*_t3 - 0.9e1*_t10/(x * x * x) + 0.9e1*_t11*_t7 - _t3*_t8 + (0.9e1 / 0.2e1)*_t6);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void br89_mx(const xc_func_type *p, double Q, double *out) {
  const double _t1 = xc_mgga_x_br89_get_x(Q);
  const double _t2 = (M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  br89_aux_dfdx(p, _t1, _hc0);
  const double _t3 = _t2/_hc0[0];

  const double f = _t1;
  const double df_dQ = -0.2e1 / 0.3e1*_t3/(Q * Q);
  const double d2f_dQ2 = (0.4e1 / 0.9e1)*_t3*(0.3e1 - _hc0[1]*_t2/(Q*((_hc0[0]) * (_hc0[0]))))/(Q * Q * Q);

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void br89_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[10];
  br89_Q(p, x, 0, t, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[3];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[3];
  br89_v(p, _hc2[0], _hc3);
  const double _t1 = _hc2[1]*_hc3[1];
  const double _t2 = _hc1[1]*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = ((_hc0[1]) * (_hc0[1]));
  const double _t5 = _hc1[2]*_t1;
  const double _t6 = ((_hc1[1]) * (_hc1[1]));
  const double _t7 = _t4*_t6;
  const double _t8 = _hc2[2]*_hc3[1];
  const double _t9 = ((_hc2[1]) * (_hc2[1]))*_hc3[2];
  const double _t10 = _hc0[1]*_hc0[6];
  const double _t11 = _t10*_t6;
  const double _t12 = ((_hc0[6]) * (_hc0[6]));
  const double _t13 = _t12*_t6;

  const double f = -0.1e1 / 0.2e1*_hc3[0];
  const double df_dt = -_hc0[1]*_t3;
  const double d2f_dt2 = -0.1e1 / 0.2e1*_hc0[2]*_t2 - 0.1e1 / 0.2e1*_t4*_t5 - 0.1e1 / 0.2e1*_t7*_t8 - 0.1e1 / 0.2e1*_t7*_t9;
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -_hc0[6]*_t3;
  const double d2f_dx_dt = -0.1e1 / 0.2e1*_hc0[7]*_t2 - 0.1e1 / 0.2e1*_t10*_t5 - 0.1e1 / 0.2e1*_t11*_t8 - 0.1e1 / 0.2e1*_t11*_t9;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -0.1e1 / 0.2e1*_hc0[9]*_t2 - 0.1e1 / 0.2e1*_t12*_t5 - 0.1e1 / 0.2e1*_t13*_t8 - 0.1e1 / 0.2e1*_t13*_t9;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[10];
  br89_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = 0.5e1*_t2*_t6;
  const double _t11 = 0.2e1*na;
  double _hc0[10];
  br89_f(p, _t1*_t4, _t5*la, _t5*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t6*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t12 = _hc2[0]*_t5;

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t9 + 0.2e1*na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_hc0[0]*_hc2[3]*_t7 + 0.2e1*_hc2[0]*_t2*(_hc0[1]*_t10*ta + _hc0[3]*_t10*la + 0.4e1*_hc0[6]*_t1)/na));
  const double dF_dgaa = _t11*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[6]*_hc2[0]*_t4/_t1);
  const double dF_dla = _t11*my_piecewise3(_t8, 0, _hc0[3]*_t12);
  const double dF_dta = _t11*my_piecewise3(_t8, 0, _hc0[1]*_t12);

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
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(0.6e1)*_t8;
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = 0.4e1*_t1;
  const double _t15 = _t2*_t7;
  const double _t16 = _t15*ta;
  const double _t18 = _t15*la;
  const double _t20 = 0.2e1*_t2;
  const double _t23 = (0.1e1 / (_t1));
  const double _t26 = 0.2e1*na;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = 0.20e2*_t32*_t5;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t37 = 0.5e1*_t16;
  const double _t38 = 0.5e1*_t18;
  const double _t39 = 0.5e1/pow(na, 0.5e1);
  const double _t40 = 0.2e1*_t5;
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t44 = 0.5e1*_t23;
  const double _t46 = (0.1e1 / (na * na * na));
  const double _t48 = _t30*_t5;
  const double _t49 = 0.8e1*_t1;
  const double _t50 = 0.10e2*_t2/(na * na * na * na * POW_1_3(na));
  const double _t51 = _t50*ta;
  const double _t52 = _t50*la;
  double _hc0[10];
  br89_f(p, _t1*_t4, _t6*la, _t6*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t7*_t9, _hc1[0], _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc0[0]*_hc2[0]);
  const double _t12 = _hc0[0]*_hc2[3]*_t9;
  const double _t14 = 0.5e1*_hc0[1];
  const double _t17 = 0.5e1*_hc0[3];
  const double _t19 = _hc0[6]*_t13 + _t14*_t16 + _t17*_t18;
  const double _t21 = _hc2[0]*_t20;
  const double _t22 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t3*(_t12 + _t19*_t21/na));
  const double _t24 = _hc2[0]*_t23;
  const double _t25 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc0[6]*_t24*_t4);
  const double _t27 = _hc2[0]*_t6;
  const double _t28 = my_piecewise3(_t10, 0, _hc0[3]*_t27);
  const double _t29 = my_piecewise3(_t10, 0, _hc0[1]*_t27);
  const double _t33 = _hc2[3]*_t8;
  const double _t34 = POW_1_3(0.12e2)*_t33;
  const double _t41 = _hc0[6]*_t23;
  const double _t43 = _hc0[7]*_t42;
  const double _t45 = _hc0[8]*_t42;
  const double _t47 = M_CBRT3*_t33*_t46;
  const double _t53 = _t24*_t46;
  const double _t54 = _t21*_t36;

  const double zk = 0.2e1*_t11;
  const double dF_dna = 0.2e1*_t11 + 0.2e1*_t22*na;
  const double dF_dgaa = _t25*_t26;
  const double dF_dla = _t26*_t28;
  const double dF_dta = _t26*_t29;
  const double d2F_dna2 = 0.4e1*_t22 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_hc2[5]*_t30/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc2[0]*(_hc0[1]*_t35*ta + _hc0[3]*_t35*la + 0.14e2*_hc0[6]*_t1*_t2*_t36 + _t1*_t40*(_hc0[7]*_t37 + _hc0[8]*_t38 + _hc0[9]*_t13)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t39*la*(_hc0[4]*_t37 + _hc0[5]*_t38 + _hc0[8]*_t13) + _t39*ta*(_hc0[2]*_t37 + _hc0[4]*_t38 + _hc0[7]*_t13)) + (0.2e1 / 0.9e1)*_t12*_t31 + (0.1e1 / 0.9e1)*_t19*_t32*_t34);
  const double d2F_dna_dgaa = 0.2e1*_t25 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc2[0]*(_hc0[9]*_t32*_t40 + _t20*_t31*_t41 + _t43*_t44*ta + _t44*_t45*la) - 0.1e1 / 0.12e2*_t30*_t34*_t41);
  const double d2F_dna_dla = 0.2e1*_t28 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc0[3]*_t47 - 0.1e1 / 0.3e1*_hc2[0]*(_hc0[4]*_t51 + _hc0[5]*_t52 + _t17*_t48 + _t45*_t49));
  const double d2F_dna_dta = 0.2e1*_t29 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc0[1]*_t47 - 0.1e1 / 0.3e1*_hc2[0]*(_hc0[2]*_t51 + _hc0[4]*_t52 + _t14*_t48 + _t43*_t49));
  const double d2F_dgaa2 = _t26*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc2[0]*_t4*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t2*_t3/gaa));
  const double d2F_dgaa_dla = _t26*my_piecewise3(_t10, 0, _hc0[8]*_t53);
  const double d2F_dgaa_dta = _t26*my_piecewise3(_t10, 0, _hc0[7]*_t53);
  const double d2F_dla2 = _t26*my_piecewise3(_t10, 0, _hc0[5]*_t54);
  const double d2F_dla_dta = _t26*my_piecewise3(_t10, 0, _hc0[4]*_t54);
  const double d2F_dta2 = _t26*my_piecewise3(_t10, 0, _hc0[2]*_t54);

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
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = -nb;
  const double _t3 = na + nb;
  const double _t4 = (_t2 + na)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t3));
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[10];
  br89_f(p, sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, _t4, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t5, _hc1[0], _hc2);
  double _hc3[10];
  br89_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t6*lb, _t6*tb, _hc3);
  double _hc4[3];
  z_thr(p, -_t4, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t5, _hc4[0], _hc5);

  const double zk = my_piecewise3(-_t2 - p->dens_threshold <= 0, 0, _hc3[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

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
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*(_t4 + na);
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = (0.1e1 / 0.2e1)*_t8/POW_1_3(_t5);
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t4 - p->dens_threshold <= 0;
  const double _t16 = _t8/(_t5 * POW_1_3(_t5));
  const double _t18 = _t6*(_t7 - 0.1e1);
  const double _t20 = 0.5e1/POW_1_3(na);
  const double _t23 = _t6*(_t7 + 0.1e1);
  const double _t24 = 0.5e1/POW_1_3(nb);
  double _hc0[10];
  br89_f(p, _t1*_t2, _t3*la, _t3*ta, _hc0);
  double _hc1[3];
  z_thr(p, _t7, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t9, _hc1[0], _hc2);
  double _hc3[10];
  br89_f(p, _t10*_t11, _t12*lb, _t12*tb, _hc3);
  double _hc4[3];
  z_thr(p, -_t7, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t9, _hc4[0], _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc3[0]*_hc5[0]);
  const double _t17 = _hc5[3]*_t16;
  const double _t19 = _hc4[1]*_hc5[1];
  const double _t21 = _hc2[3]*_t16;
  const double _t22 = _hc1[1]*_hc2[1];
  const double _t25 = _hc2[0]*_t3;
  const double _t26 = _hc5[0]*_t12;

  const double zk = _t15;
  const double dF_dna = _t15 + _t5*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc0[0]*(0.6e1*_t18*_t22 + _t21) - 0.1e1 / 0.3e1*_hc2[0]*(_hc0[1]*_t20*ta + _hc0[3]*_t20*la + 0.4e1*_hc0[6]*_t1)/(na * na * POW_1_3(na))) + my_piecewise3(_t14, 0, _hc3[0]*(-0.1e1 / 0.6e1*_t17 + _t18*_t19)));
  const double dF_dnb = _t15 + _t5*(my_piecewise3(_t13, 0, -_hc0[0]*((0.1e1 / 0.6e1)*_t21 + _t22*_t23)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc3[0]*(-_t17 + 0.6e1*_t19*_t23) - 0.1e1 / 0.3e1*_hc5[0]*(_hc3[1]*_t24*tb + _hc3[3]*_t24*lb + 0.4e1*_hc3[6]*_t10)/(nb * nb * POW_1_3(nb))));
  const double dF_dgaa = _t5*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[6]*_hc2[0]*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t5*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc3[6]*_hc5[0]*_t11/_t10);
  const double dF_dla = _t5*my_piecewise3(_t13, 0, _hc0[3]*_t25);
  const double dF_dlb = _t5*my_piecewise3(_t14, 0, _hc3[3]*_t26);
  const double dF_dta = _t5*my_piecewise3(_t13, 0, _hc0[1]*_t25);
  const double dF_dtb = _t5*my_piecewise3(_t14, 0, _hc3[1]*_t26);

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
  mgga_x_mbr_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mbr_params *)(p->params);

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
  const double _t9 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t10 = (0.1e1 / 0.2e1)*_t9/POW_1_3(_t6);
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = -p->dens_threshold + na <= 0;
  const double _t15 = -_t4 - p->dens_threshold <= 0;
  const double _t17 = _t9/(_t6 * POW_1_3(_t6));
  const double _t19 = _t8 - 0.1e1;
  const double _t20 = _t19*_t7;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = 0.4e1*_t1;
  const double _t28 = 0.5e1/POW_1_3(na);
  const double _t30 = _t28*la;
  const double _t34 = 0.6e1*_t20;
  const double _t38 = _t8 + 0.1e1;
  const double _t39 = _t38*_t7;
  const double _t44 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t45 = 0.4e1*_t11;
  const double _t46 = 0.5e1/POW_1_3(nb);
  const double _t48 = _t46*lb;
  const double _t51 = 0.6e1*_t39;
  const double _t56 = (0.1e1 / (_t1));
  const double _t61 = (0.1e1 / (_t11));
  const double _t71 = _t9/(_t6 * _t6 * POW_1_3(_t6));
  const double _t72 = (0.2e1 / 0.9e1)*_t71;
  const double _t73 = (0.1e1 / (_t6 * _t6));
  const double _t74 = _t19*_t73;
  const double _t75 = (_t19 * _t19)*_t73;
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = 0.40e2*_t80;
  const double _t82 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t84 = _t28*ta;
  const double _t85 = 0.5e1/pow(na, 0.5e1);
  const double _t87 = 0.8e1*_t71;
  const double _t95 = _t5/(_t6 * _t6 * _t6);
  const double _t96 = _t38*_t74;
  const double _t105 = _t38*_t73;
  const double _t106 = (_t38 * _t38)*_t73;
  const double _t107 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t108 = 0.40e2*_t107;
  const double _t109 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t111 = _t46*tb;
  const double _t112 = 0.5e1/pow(nb, 0.5e1);
  const double _t115 = (0.1e1 / (na * na * na * na));
  const double _t116 = 0.5e1*_t115;
  const double _t121 = (0.1e1 / (nb * nb * nb * nb));
  const double _t122 = 0.5e1*_t121;
  const double _t124 = 0.5e1/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t125 = 0.5e1/(na * na * na * na * POW_1_3(na));
  const double _t126 = _t125*ta;
  const double _t127 = _t125*la;
  const double _t130 = 0.5e1/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t131 = 0.5e1/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t132 = _t131*tb;
  const double _t133 = _t131*lb;
  double _hc0[10];
  br89_f(p, _t1*_t2, _t3*la, _t3*ta, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t10, _hc1[0], _hc2);
  double _hc3[10];
  br89_f(p, _t11*_t12, _t13*lb, _t13*tb, _hc3);
  double _hc4[3];
  z_thr(p, -_t8, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t10, _hc4[0], _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc0[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc3[0]*_hc5[0]);
  const double _t18 = _hc5[3]*_t17;
  const double _t21 = _hc4[1]*_hc5[1];
  const double _t22 = _t20*_t21;
  const double _t23 = -0.1e1 / 0.6e1*_t18 + _t22;
  const double _t24 = my_piecewise3(_t15, 0, _hc3[0]*_t23);
  const double _t25 = 0.2e1*_hc2[0];
  const double _t29 = _hc0[1]*ta;
  const double _t31 = _t26*(_hc0[3]*_t30 + _hc0[6]*_t27 + _t28*_t29);
  const double _t32 = _hc2[3]*_t17;
  const double _t33 = _hc1[1]*_hc2[1];
  const double _t35 = _t32 + _t33*_t34;
  const double _t36 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc0[0]*_t35 - 0.1e1 / 0.6e1*_t25*_t31);
  const double _t37 = _t24 + _t36;
  const double _t40 = _t33*_t39;
  const double _t41 = (0.1e1 / 0.6e1)*_t32 + _t40;
  const double _t42 = my_piecewise3(_t14, 0, -_hc0[0]*_t41);
  const double _t43 = 0.2e1*_hc5[0];
  const double _t47 = _hc3[1]*tb;
  const double _t49 = _t44*(_hc3[3]*_t48 + _hc3[6]*_t45 + _t46*_t47);
  const double _t50 = -_t18;
  const double _t52 = _t21*_t51 + _t50;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc3[0]*_t52 - 0.1e1 / 0.6e1*_t43*_t49);
  const double _t54 = _t42 + _t53;
  const double _t55 = _hc2[0]*_t2;
  const double _t57 = _hc0[6]*_t56;
  const double _t58 = (0.1e1 / 0.2e1)*_t57;
  const double _t59 = my_piecewise3(_t14, 0, _t55*_t58);
  const double _t60 = _hc5[0]*_t12;
  const double _t62 = _hc3[6]*_t61;
  const double _t63 = (0.1e1 / 0.2e1)*_t62;
  const double _t64 = my_piecewise3(_t15, 0, _t60*_t63);
  const double _t65 = _hc2[0]*_t3;
  const double _t66 = my_piecewise3(_t14, 0, _hc0[3]*_t65);
  const double _t67 = _hc5[0]*_t13;
  const double _t68 = my_piecewise3(_t15, 0, _hc3[3]*_t67);
  const double _t69 = my_piecewise3(_t14, 0, _hc0[1]*_t65);
  const double _t70 = my_piecewise3(_t15, 0, _hc3[1]*_t67);
  const double _t76 = _hc4[2]*_hc5[1];
  const double _t77 = -_hc5[5]*_t17;
  const double _t78 = _hc4[1]*_t34;
  const double _t79 = -_hc5[4]*_t17;
  const double _t83 = _hc0[8]*_t27;
  const double _t86 = _hc0[7]*_t27;
  const double _t88 = _hc2[3]*_t87;
  const double _t89 = 0.72e2*_t33;
  const double _t90 = _hc1[2]*_hc2[1];
  const double _t91 = 0.36e2*_t90;
  const double _t92 = _hc2[5]*_t17;
  const double _t93 = _hc1[1]*_t34;
  const double _t94 = _hc2[4]*_t17;
  const double _t97 = _hc1[1]*_t51;
  const double _t98 = _t17*(_hc2[4]*_t97 + _t92);
  const double _t99 = _hc2[2]*_t97 + _t94;
  const double _t100 = 0.72e2*_t21;
  const double _t101 = _hc4[1]*_t51;
  const double _t102 = _hc5[2]*_t101 + _t79;
  const double _t103 = 0.36e2*_t76;
  const double _t104 = _hc5[3]*_t87 - _t17*(_hc5[4]*_t101 + _t77);
  const double _t110 = _hc3[8]*_t45;
  const double _t113 = _hc3[7]*_t45;
  const double _t114 = _hc0[7]*_t56;
  const double _t117 = _hc0[8]*_t56;
  const double _t118 = _t2*_t58;
  const double _t119 = _t12*_t63;
  const double _t120 = _hc3[7]*_t61;
  const double _t123 = _hc3[8]*_t61;
  const double _t128 = _hc0[3]*_t3;
  const double _t129 = _hc3[3]*_t13;
  const double _t134 = _hc0[1]*_t3;
  const double _t135 = _hc3[1]*_t13;
  const double _t136 = (0.1e1 / 0.2e1)*_hc2[0]/(na * na * na);
  const double _t137 = (0.1e1 / 0.2e1)*_hc5[0]/(nb * nb * nb);
  const double _t138 = _hc2[0]*_t82;
  const double _t139 = _hc5[0]*_t109;

  const double zk = _t16;
  const double dF_dna = _t16 + _t37*_t6;
  const double dF_dnb = _t16 + _t54*_t6;
  const double dF_dgaa = _t59*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*_t64;
  const double dF_dla = _t6*_t66;
  const double dF_dlb = _t6*_t68;
  const double dF_dta = _t6*_t69;
  const double dF_dtb = _t6*_t70;
  const double d2F_dna2 = 0.2e1*_t24 + 0.2e1*_t36 + _t6*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc0[0]*(_t17*(_hc2[4]*_t93 + _t92) + _t74*_t89 + _t75*_t91 + _t88 + _t93*(_hc2[2]*_t93 + _t94)) + (0.1e1 / 0.9e1)*_hc2[0]*(_hc0[3]*_t81*la + 0.28e2*_hc0[6]*_t1*_t82 + _t27*(_hc0[7]*_t84 + _hc0[8]*_t30 + _hc0[9]*_t27)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t29*_t81 + _t85*la*(_hc0[4]*_t84 + _hc0[5]*_t30 + _t83) + _t85*ta*(_hc0[2]*_t84 + _hc0[4]*_t30 + _t86)) + (0.1e1 / 0.9e1)*_t31*_t35) + my_piecewise3(_t15, 0, _hc3[0]*((0.1e1 / 0.6e1)*_hc4[1]*_t20*(_hc5[2]*_t78 + _t79) + _hc5[3]*_t72 - 0.1e1 / 0.36e2*_t17*(_hc5[4]*_t78 + _t77) - 0.2e1*_t21*_t74 + _t75*_t76)));
  const double d2F_dna_dnb = _t37 + _t54 + _t6*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc0[0]*(_t88 + _t89*_t95 + _t91*_t96 + _t93*_t99 + _t98) + (0.1e1 / 0.18e2)*_t31*(_t32 + 0.6e1*_t40)) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc3[0]*(-_t100*_t95 + _t102*_t78 + _t103*_t96 + _t104) - 0.1e1 / 0.18e2*_t49*(0.6e1*_t22 + _t50)));
  const double d2F_dnb2 = 0.2e1*_t42 + 0.2e1*_t53 + _t6*(my_piecewise3(_t14, 0, _hc0[0]*((0.1e1 / 0.6e1)*_hc1[1]*_t39*_t99 + _hc2[3]*_t72 + 0.2e1*_t105*_t33 + _t106*_t90 + (0.1e1 / 0.36e2)*_t98)) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc3[0]*(-_t100*_t105 + _t101*_t102 + _t103*_t106 + _t104) + (0.1e1 / 0.9e1)*_hc5[0]*(_hc3[3]*_t108*lb + 0.28e2*_hc3[6]*_t109*_t11 + _t108*_t47 + _t112*lb*(_hc3[4]*_t111 + _hc3[5]*_t48 + _t110) + _t112*tb*(_hc3[2]*_t111 + _hc3[4]*_t48 + _t113) + _t45*(_hc3[7]*_t111 + _hc3[8]*_t48 + _hc3[9]*_t45)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.1e1 / 0.9e1*_t49*_t52));
  const double d2F_dna_dgaa = _t59 + _t6*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc2[0]*(0.4e1*_hc0[9]*_t80 + _t114*_t116*ta + _t116*_t117*la + 0.4e1*_t26*_t57) - 0.1e1 / 0.6e1*_t118*_t35);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t6*my_piecewise3(_t15, 0, _t119*_t23) + _t64;
  const double d2F_dnb_dgaa = _t59 + _t6*my_piecewise3(_t14, 0, -_t118*_t41);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t6*my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc5[0]*(0.4e1*_hc3[9]*_t107 + _t120*_t122*tb + _t122*_t123*lb + 0.4e1*_t44*_t62) + (0.1e1 / 0.6e1)*_t119*_t52) + _t64;
  const double d2F_dna_dla = _t6*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t128*_t35 - 0.1e1 / 0.6e1*_t25*(_hc0[3]*_t124 + _hc0[4]*_t126 + _hc0[5]*_t127 + _t115*_t83)) + _t66;
  const double d2F_dna_dlb = _t6*my_piecewise3(_t15, 0, _t129*_t23) + _t68;
  const double d2F_dnb_dla = _t6*my_piecewise3(_t14, 0, -_t128*_t41) + _t66;
  const double d2F_dnb_dlb = _t6*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_t129*_t52 - 0.1e1 / 0.6e1*_t43*(_hc3[3]*_t130 + _hc3[4]*_t132 + _hc3[5]*_t133 + _t110*_t121)) + _t68;
  const double d2F_dna_dta = _t6*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t134*_t35 - 0.1e1 / 0.6e1*_t25*(_hc0[1]*_t124 + _hc0[2]*_t126 + _hc0[4]*_t127 + _t115*_t86)) + _t69;
  const double d2F_dna_dtb = _t6*my_piecewise3(_t15, 0, _t135*_t23) + _t70;
  const double d2F_dnb_dta = _t6*my_piecewise3(_t14, 0, -_t134*_t41) + _t69;
  const double d2F_dnb_dtb = _t6*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_t135*_t52 - 0.1e1 / 0.6e1*_t43*(_hc3[1]*_t130 + _hc3[2]*_t132 + _hc3[4]*_t133 + _t113*_t121)) + _t70;
  const double d2F_dgaa2 = _t6*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_t55*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t60*(-_hc3[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[9]*_t12/gbb));
  const double d2F_dgaa_dla = _t6*my_piecewise3(_t14, 0, _t117*_t136);
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t6*my_piecewise3(_t15, 0, _t123*_t137);
  const double d2F_dgaa_dta = _t6*my_piecewise3(_t14, 0, _t114*_t136);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t6*my_piecewise3(_t15, 0, _t120*_t137);
  const double d2F_dla2 = _t6*my_piecewise3(_t14, 0, _hc0[5]*_t138);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t6*my_piecewise3(_t15, 0, _hc3[5]*_t139);
  const double d2F_dla_dta = _t6*my_piecewise3(_t14, 0, _hc0[4]*_t138);
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t6*my_piecewise3(_t15, 0, _hc3[4]*_t139);
  const double d2F_dta2 = _t6*my_piecewise3(_t14, 0, _hc0[2]*_t138);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t6*my_piecewise3(_t15, 0, _hc3[2]*_t139);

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
