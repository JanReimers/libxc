/*
  Generated from python/gga_exc/gga_c_lyp.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lyp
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

static inline void lyp_omega(const xc_func_type *p, double rr, double *out) {
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->d*rr + 0.1e1)));
  const double _t2 = _t1*params->b*exp(-params->c*rr);

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t2*(_t1*params->d + params->c);
  out[1] = df_drr;
#endif
}

static inline void lyp_delta(const xc_func_type *p, double rr, double *out) {
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);

  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = params->c + params->d/_t1;

  const double f = _t2*rr;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _t2 - ((params->d) * (params->d))*rr/(_t1 * _t1);
  out[1] = df_drr;
#endif
}

static inline void lyp_t1(const xc_func_type *p, double rr, double z, double *out) {
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);

  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (z - 0.1e1)*(z + 0.1e1);

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.2e1*_t2*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_t3*params->d/(_t1 * _t1);
  out[2] = df_drr;
#endif
}

static inline void lyp_t2(const xc_func_type *p, double rr, double z, double xt, double *out) {

  double _hc0[2];
  lyp_delta(p, rr, _hc0);
  const double _t1 = (xt * xt);
  const double _t2 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t3 = (z - 0.1e1)*(z + 0.1e1);
  const double _t4 = _t2*_t3 - 0.48e2;

  const double f = -0.1e1 / 0.72e2*_t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.1e1 / 0.36e2*_t4*xt;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.36e2*_t1*_t2*z;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -0.7e1 / 0.72e2*_hc0[1]*_t1*_t3;
  out[3] = df_drr;
#endif
}

static inline void lyp_t3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = -_t1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t2*_t7;
  const double _t9 = (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);

  const double f = _t1*_t8*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t9*(_t1*_t2*(my_piecewise3(_t3, 0, (0.8e1 / 0.3e1)*(_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -0.8e1 / 0.3e1*(_t5 * POW_1_3(_t5) * POW_1_3(_t5)))) + _t1*_t7 + _t8);
  out[1] = df_dz;
#endif
}

static inline void lyp_t4(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  lyp_delta(p, rr, _hc0);
  const double _t1 = _hc0[0] - 0.45e2;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / 0.576e3)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = z - 0.1e1;
  const double _t6 = z + 0.1e1;
  const double _t7 = (xs0 * xs0);
  const double _t8 = _t6 <= p->zeta_threshold;
  const double _t9 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = my_piecewise3(_t8, _t9, (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t11 = (xs1 * xs1);
  const double _t12 = -_t5;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, _t9, (_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t15 = _t10*_t7 + _t11*_t14;
  const double _t16 = _t15*_t6;
  const double _t17 = _t16*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.288e3)*_t1*_t18*_t2;
#endif

  const double f = _t17*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t14*_t19*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t10*_t19*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*(_t15*_t5 + _t16 + _t18*(_t11*my_piecewise3(_t13, 0, -0.8e1 / 0.3e1*(_t12 * POW_1_3(_t12) * POW_1_3(_t12))) + _t7*my_piecewise3(_t8, 0, (0.8e1 / 0.3e1)*(_t6 * POW_1_3(_t6) * POW_1_3(_t6)))));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = _hc0[1]*_t17*_t3;
  out[4] = df_drr;
#endif
}

static inline void lyp_t5(const xc_func_type *p, double rr, double z, double xs0, double xs1, double *out) {

  double _hc0[2];
  lyp_delta(p, rr, _hc0);
  const double _t1 = _hc0[0] - 0.11e2;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / 0.576e3)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = z - 0.1e1;
  const double _t6 = z + 0.1e1;
  const double _t7 = (xs0 * xs0);
  const double _t8 = _t6 <= p->zeta_threshold;
  const double _t9 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = my_piecewise3(_t8, _t9, (_t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t11 = (xs1 * xs1);
  const double _t12 = -_t5;
  const double _t13 = _t12 <= p->zeta_threshold;
  const double _t14 = my_piecewise3(_t13, _t9, (_t12 * _t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t15 = _t10*_t7 + _t11*_t14;
  const double _t16 = _t15*_t6;
  const double _t17 = _t16*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.288e3)*_t1*_t18*_t2;
#endif

  const double f = -_t17*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t14*_t19*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t10*_t19*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t4*(_t15*_t5 + _t16 + _t18*(_t11*my_piecewise3(_t13, 0, -0.11e2 / 0.3e1*(_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12))) + _t7*my_piecewise3(_t8, 0, (0.11e2 / 0.3e1)*(_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)))));
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = -_hc0[1]*_t17*_t3;
  out[4] = df_drr;
#endif
}

static inline void lyp_t6(const xc_func_type *p, double z, double xs0, double xs1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = my_piecewise3(_t2, _t3, (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t5 = (xs0 * xs0);
  const double _t6 = 0.8e1*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t9, _t3, (_t8 * _t8 * POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t11 = (xs1 * xs1);
  const double _t12 = 0.8e1*_t11;
  const double _t13 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t14 = 0.3e1*my_piecewise3(_t9, _t13, (_t7 * _t7));
  const double _t15 = _t14*_t5;
  const double _t16 = 0.3e1*my_piecewise3(_t2, _t13, (_t1 * _t1));
  const double _t17 = _t10*_t11;
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / 0.96e2)*_t18;
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.48e2)*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = my_piecewise3(_t2, 0, (0.8e1 / 0.3e1)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = my_piecewise3(_t9, 0, -0.8e1 / 0.3e1*(_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
#endif

  const double f = _t19*(-_t10*_t12 + _t15*_t4 + _t16*_t17 - _t4*_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t10*_t20*xs1*(_t16 - 0.8e1);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t20*_t4*xs0*(_t14 - 0.8e1);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t19*(_t11*_t16*_t22 - _t12*_t22 + _t15*_t21 + 0.3e1*_t17*my_piecewise3(_t2, 0, 0.2e1*_t1) - _t21*_t6 + 0.3e1*_t4*_t5*my_piecewise3(_t9, 0, 0.2e1*_t7));
  out[3] = df_dz;
#endif
}

static inline void f_lyp_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  gga_c_lyp_params *params = (gga_c_lyp_params *)(p->params);

  double _hc0[4];
  lyp_t2(p, rr, z, xt, _hc0);
  double _hc1[2];
  lyp_t3(p, z, _hc1);
  double _hc2[5];
  lyp_t4(p, rr, z, xs0, xs1, _hc2);
  double _hc3[5];
  lyp_t5(p, rr, z, xs0, xs1, _hc3);
  double _hc4[4];
  lyp_t6(p, z, xs0, xs1, _hc4);
  double _hc5[2];
  lyp_omega(p, rr, _hc5);
  double _hc6[3];
  lyp_t1(p, rr, z, _hc6);
  const double _t1 = _hc0[0] + _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc5[0]*params->a;
#endif

  const double f = params->a*(_hc5[0]*_t1 + _hc6[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t2*(_hc2[1] + _hc3[1] + _hc4[1]);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t2*(_hc2[2] + _hc3[2] + _hc4[2]);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t2;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = params->a*(_hc5[0]*(_hc0[2] + _hc1[1] + _hc2[3] + _hc3[3] + _hc4[3]) + _hc6[1]);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drr = params->a*(_hc5[0]*(_hc0[3] + _hc2[4] + _hc3[4]) + _hc5[1]*_t1 + _hc6[2]);
  out[5] = df_drr;
#endif
}

static inline void f_lyp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  double _hc0[6];
  f_lyp_rr(p, _t1*rs, z, xt, xs0, xs1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2];
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t1;
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = 0.5e1*_t2;
  double _hc0[2];
  lyp_delta(p, _t1, _hc0);
  double _hc1[2];
  lyp_omega(p, _t1, _hc1);

  const double zk = params->a*((0.1e1 / 0.720e3)*_hc1[0]*(0.30e2*_t2*_t4*(0.3e1*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1) + 0.10e2*_t2*(0.7e1*_hc0[0] + 0.1e1) - _t4*_t5*(_hc0[0] - 0.45e2) - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t4 + _t5*(_hc0[0] - 0.11e2)*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) - 0.1e1/(_t1*params->d + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->d + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t5 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t6 = my_piecewise3(_t5, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.5e1*_t8;
  const double _t11 = my_piecewise3(_t5, ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t13 = 0.3e1*my_piecewise3(_t5, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1) - 0.8e1;
  const double _t14 = _t13*_t6;
  const double _t17 = (0.1e1 / (na * POW_1_3(na)));
  const double _t19 = (0.1e1 / (na * na * na * na));
  const double _t21 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = 0.8e1*_t21;
  double _hc0[2];
  lyp_delta(p, _t1, _hc0);
  double _hc1[2];
  lyp_omega(p, _t1, _hc1);
  const double _t4 = _hc0[0] - 0.45e2;
  const double _t7 = _t4*_t6;
  const double _t10 = 0.7e1*_hc0[0] + 0.1e1;
  const double _t12 = _t11*(_hc0[0] - 0.11e2);
  const double _t15 = 0.10e2*_t10*_t8 + _t12*_t9 + 0.30e2*_t14*_t8 - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t6;
  const double _t16 = _t15 - _t7*_t9;
  const double _t18 = -_t4*_t6;
  const double _t20 = _hc0[1]*_t19;

  const double zk = params->a*((0.1e1 / 0.720e3)*_hc1[0]*_t16 - _t3);
  const double dF_dna = params->a*((0.1e1 / 0.720e3)*_hc1[0]*_t16 - _t3 - 0.1e1 / 0.2160e4*na*(-0.5e1*_hc1[0]*gaa*(_hc0[1]*_t19*_t6 - 0.16e2*_t10*_t21 - _t11*_t20 - _t12*_t22 - 0.48e2*_t13*_t21*_t6 - _t18*_t22 - 0.14e2*_t20) + _hc1[1]*_t17*(_t15 + _t18*_t9) + 0.720e3*_t17*params->d/(_t2 * _t2)));
  const double dF_dgaa = (0.1e1 / 0.144e3)*_hc1[0]*params->a*(0.14e2*_hc0[0] + _t12 + 0.6e1*_t14 - _t7 + 0.2e1)/(na * POW_1_3(na) * POW_1_3(na));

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
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = na*nb;
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = _t3*_t5;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = -_t8*(_t9 - 0.2e1*na) <= 0;
  const double _t11 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = 0.4e1*_t13*_t6;
  const double _t15 = my_piecewise3(_t10, _t11, _t12*_t14);
  const double _t16 = -_t8*(_t9 - 0.2e1*nb) <= 0;
  const double _t17 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = my_piecewise3(_t16, _t11, _t14*_t17);
  const double _t19 = M_CBRT2;
  const double _t20 = gaa/_t12;
  const double _t21 = _t15*_t20;
  const double _t22 = gbb/_t17;
  const double _t23 = _t18*_t22;
  const double _t24 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t25 = 0.8e1*_t13/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t26 = ((p->zeta_threshold) * (p->zeta_threshold));
  double _hc0[2];
  lyp_delta(p, _t2, _hc0);
  double _hc1[2];
  lyp_omega(p, _t2, _hc1);

  const double zk = -params->a*((0.1e1 / 0.1440e4)*_hc1[0]*(0.10e2*_t19*_t3*na*nb*(_hc0[0] - 0.45e2)*(_t21 + _t23) - 0.10e2*_t19*_t7*(_hc0[0] - 0.11e2)*(_t20*my_piecewise3(_t10, _t24, _t25*(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t22*my_piecewise3(_t16, _t24, _t25*(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) - 0.15e2*_t19*(0.3e1*_t21*my_piecewise3(_t16, _t26, _t4*(nb * nb)) - 0.8e1*_t21 + 0.3e1*_t23*my_piecewise3(_t10, _t26, _t4*(na * na)) - 0.8e1*_t23) + 0.864e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t3*na*nb*(_t15 + _t18) - 0.80e2*_t6*(_t7*(0.7e1*_hc0[0] - 0.47e2) + 0.12e2)*(gaa + 0.2e1*gab + gbb)) + _t4*_t5/(_t2*params->d + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_lyp_params *params;

  assert(p->params != NULL);
  params = (gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (_t1 * _t1));
  const double _t4 = 0.4e1*_t3;
  const double _t5 = _t2*params->d + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = na*nb;
  const double _t8 = _t6*_t7;
  const double _t9 = _t4*_t8;
  const double _t11 = _t3*na;
  const double _t12 = _t11*nb;
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = gaa + 0.2e1*gab + gbb;
  const double _t16 = 0.80e2*_t14*_t15;
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = (M_PI * M_CBRTPI);
  const double _t19 = (0.1e1 / (_t1));
  const double _t20 = 0.2e1*na;
  const double _t21 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t22 = -_t20 + _t21;
  const double _t23 = -_t19*_t22 <= 0;
  const double _t24 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t25 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t26 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t27 = _t25*_t26;
  const double _t28 = 0.4e1*_t14;
  const double _t29 = _t27*_t28;
  const double _t30 = my_piecewise3(_t23, _t24, _t29);
  const double _t31 = 0.2e1*nb;
  const double _t32 = _t21 - _t31;
  const double _t33 = -_t19*_t32 <= 0;
  const double _t34 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t35 = _t25*_t34;
  const double _t36 = _t28*_t35;
  const double _t37 = my_piecewise3(_t33, _t24, _t36);
  const double _t38 = M_CBRT2;
  const double _t40 = (0.1e1 / (_t26));
  const double _t41 = _t40*gaa;
  const double _t42 = _t30*_t41;
  const double _t43 = (0.1e1 / (_t34));
  const double _t44 = _t43*gbb;
  const double _t45 = _t37*_t44;
  const double _t46 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t47 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t48 = _t25*_t47;
  const double _t49 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t50 = 0.8e1*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = my_piecewise3(_t23, _t46, _t51);
  const double _t53 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t54 = _t25*_t53;
  const double _t55 = _t50*_t54;
  const double _t56 = my_piecewise3(_t33, _t46, _t55);
  const double _t58 = 0.10e2*_t38;
  const double _t59 = _t12*_t58;
  const double _t61 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t62 = (nb * nb);
  const double _t63 = _t4*_t62;
  const double _t64 = 0.3e1*my_piecewise3(_t33, _t61, _t63);
  const double _t65 = (na * na);
  const double _t66 = _t4*_t65;
  const double _t67 = 0.3e1*my_piecewise3(_t23, _t61, _t66);
  const double _t68 = 0.15e2*_t38;
  const double _t70 = -_t19*_t32 <= 0;
  const double _t71 = (0.32e2 / 0.3e1)*_t49;
  const double _t72 = my_piecewise3(_t70, 0, -_t35*_t71);
  const double _t73 = _t44*_t72;
  const double _t74 = -_t19*_t22 <= 0;
  const double _t75 = my_piecewise3(_t74, _t24, _t29);
  const double _t76 = gaa/_t47;
  const double _t77 = _t75*_t76;
  const double _t78 = -_t19*na + 0.1e1;
  const double _t79 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t80 = (0.32e2 / 0.3e1)*_t14*_t25;
  const double _t81 = my_piecewise3(_t74, 0, _t78*_t79*_t80);
  const double _t82 = _t41*_t81;
  const double _t83 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t84 = 0.8e1*_t83;
  const double _t85 = _t41*_t75;
  const double _t86 = 0.9e1*_t85;
  const double _t87 = my_piecewise3(_t74, _t61, _t66);
  const double _t88 = 0.9e1*_t87;
  const double _t89 = my_piecewise3(_t70, _t61, _t63);
  const double _t90 = my_piecewise3(_t70, _t24, _t36);
  const double _t91 = _t44*_t90;
  const double _t92 = 0.9e1*_t91;
  const double _t93 = 0.9e1*_t89;
  const double _t94 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t101 = _t3*nb;
  const double _t102 = _t75 + _t90;
  const double _t103 = _t17*_t18;
  const double _t104 = 0.2592e4*_t103;
  const double _t105 = _t102*_t104;
  const double _t106 = 0.30e2*_t38;
  const double _t107 = _t101*_t106;
  const double _t108 = my_piecewise3(_t74, _t46, _t51);
  const double _t109 = my_piecewise3(_t70, _t46, _t55);
  const double _t110 = _t108*_t41 + _t109*_t44;
  const double _t113 = _t85 + _t91;
  const double _t115 = _t104*_t12;
  const double _t116 = (0.88e2 / 0.3e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t117 = 0.3e1*_t44;
  const double _t118 = (0.88e2 / 0.3e1)*_t49;
  const double _t119 = 0.3e1*_t41;
  const double _t122 = _t7*_t83;
  const double _t123 = 0.60e2*_t122*_t38;
  const double _t126 = 0.17280e5*_t6;
  const double _t128 = (0.1e1 / 0.4320e4)*_t1;
  const double _t130 = my_piecewise3(_t74, 0, -_t27*_t71);
  const double _t131 = _t130*_t41;
  const double _t132 = gbb/_t53;
  const double _t133 = _t132*_t90;
  const double _t134 = -_t19*nb + 0.1e1;
  const double _t135 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t136 = my_piecewise3(_t70, 0, _t134*_t135*_t80);
  const double _t137 = _t136*_t44;
  const double _t138 = _t106*_t11;
  const double _t139 = 0.16e2*_t14;
  const double _t140 = _t3*_t38;
  const double _t142 = _t31/_t79;
  const double _t144 = 0.3e1*_t38;
  const double _t147 = _t20/_t135;
  double _hc0[2];
  lyp_delta(p, _t2, _hc0);
  double _hc1[2];
  lyp_omega(p, _t2, _hc1);
  const double _t10 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t13 = _t10*_t12 + 0.12e2;
  const double _t39 = _hc0[0] - 0.45e2;
  const double _t57 = _hc0[0] - 0.11e2;
  const double _t60 = _t57*_t59;
  const double _t69 = _t13*_t16 - 0.864e3*_t17*_t18*_t3*na*nb*(_t30 + _t37) - 0.10e2*_t3*_t38*_t39*na*nb*(_t42 + _t45) + _t60*(_t41*_t52 + _t44*_t56) + _t68*(_t42*_t64 - 0.8e1*_t42 + _t45*_t67 - 0.8e1*_t45);
  const double _t95 = _hc0[1]*_t94;
  const double _t96 = 0.7e1*_t95;
  const double _t97 = -_t10;
  const double _t98 = _t3*_t97;
  const double _t99 = 0.3e1*_t98;
  const double _t100 = 0.6e1*_t83*_t97;
  const double _t111 = _t110*_t57;
  const double _t112 = -_t39;
  const double _t114 = _t112*_t113;
  const double _t120 = _t112*_t59;
  const double _t121 = _t7*_t98 - 0.12e2;
  const double _t124 = _t58*_t7*_t95;
  const double _t125 = 0.5184e4*_t102*_t103*_t122 - _t110*_t124 - _t111*_t123 + _t113*_t124 - _t114*_t123 + 0.640e3*_t121*_t15*_t49;
  const double _t127 = _hc1[1]*(-0.864e3*_t102*_t103*_t12 + _t111*_t59 + _t114*_t59 - _t121*_t16 + _t68*(0.3e1*_t85*_t89 - 0.8e1*_t85 + 0.3e1*_t87*_t91 - 0.8e1*_t91))/(_t1 * POW_1_3(_t1)) - 0.34560e5*_t8*_t83 + 0.5760e4*_t7*_t94*params->d/(_t5 * _t5);
  const double _t129 = -0.1e1 / 0.1440e4*_hc1[0]*_t69 + _t9;
  const double _t141 = _t140*_t39;
  const double _t143 = _t140*_t57;
  const double _t145 = _hc1[0]*params->a;
  const double _t146 = (0.1e1 / 0.288e3)*_t1*_t145;

  const double zk = -params->a*(-0.1e1 / 0.1440e4*_hc1[0]*_t69 + _t9);
  const double dF_dna = params->a*(-_t128*(-_hc1[0]*(-_t101*_t105 + _t107*_t111 + _t107*_t114 - _t115*(_t72 + _t81) + _t120*(0.3e1*_t73 - 0.8e1*_t77 + 0.3e1*_t82) + _t125 - _t16*nb*(-_t100*na + _t96*na + _t99) + _t60*(-0.8e1*_t108*_t76 + _t117*my_piecewise3(_t70, 0, -_t116*_t54) + _t119*my_piecewise3(_t74, 0, _t118*_t27*_t78)) + _t68*(_t73*_t88 - 0.24e2*_t73 - 0.24e2*_t77*_t89 + 0.64e2*_t77 + _t82*_t93 - 0.24e2*_t82 + _t86*my_piecewise3(_t70, 0, -_t62*_t84) + _t92*my_piecewise3(_t74, 0, 0.8e1*_t11*_t78))) + _t101*_t126 + _t127) - _t129);
  const double dF_dnb = params->a*(-_t128*(-_hc1[0]*(-_t105*_t11 + _t111*_t138 + _t114*_t138 - _t115*(_t130 + _t136) + _t120*(_t117*_t136 + _t119*_t130 - 0.8e1*_t133) + _t125 - _t16*na*(-_t100*nb + _t96*nb + _t99) + _t60*(-0.8e1*_t109*_t132 + _t117*my_piecewise3(_t70, 0, _t118*_t134*_t35) + _t119*my_piecewise3(_t74, 0, -_t116*_t48)) + _t68*(_t131*_t93 - 0.24e2*_t131 - 0.24e2*_t133*_t87 + 0.64e2*_t133 + _t137*_t88 - 0.24e2*_t137 + _t86*my_piecewise3(_t70, 0, 0.8e1*_t101*_t134) + _t92*my_piecewise3(_t74, 0, -_t65*_t84))) + _t11*_t126 + _t127) - _t129);
  const double dF_dgaa = _t146*(_t13*_t139 - _t141*_t142*_t30 + _t142*_t143*_t52 + _t144*_t30*_t40*(_t64 - 0.8e1));
  const double dF_dgab = (0.1e1 / 0.9e1)*_t13*_t145/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = -_t146*(_t121*_t139 + _t141*_t147*_t37 - _t143*_t147*_t56 - _t144*_t37*_t43*(_t67 - 0.8e1));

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
