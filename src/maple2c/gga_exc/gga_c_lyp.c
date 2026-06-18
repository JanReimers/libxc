/*
  Generated from python/gga_exc/gga_c_lyp.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lyp
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void lyp_omega(const xc_func_type *p, double rr, double *out) {
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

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
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double _t1 = params->d*rr + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (z - 0.1e1)*(z + 0.1e1);

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.2e1*_t2*z;
  out[1] = df_dz;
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
  const double df_dz = -0.1e1 / 0.36e2*_t1*_t2*z;
  out[2] = df_dz;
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
  const double _t19 = (0.1e1 / 0.288e3)*_t1*_t18*_t2;
#endif

  const double f = _t17*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t14*_t19*xs1;
  out[1] = df_dxs1;
  const double df_dxs0 = _t10*_t19*xs0;
  out[2] = df_dxs0;
  const double df_dz = _t4*(_t15*_t5 + _t16 + _t18*(_t11*my_piecewise3(_t13, 0, -0.8e1 / 0.3e1*(_t12 * POW_1_3(_t12) * POW_1_3(_t12))) + _t7*my_piecewise3(_t8, 0, (0.8e1 / 0.3e1)*(_t6 * POW_1_3(_t6) * POW_1_3(_t6)))));
  out[3] = df_dz;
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
  const double _t19 = (0.1e1 / 0.288e3)*_t1*_t18*_t2;
#endif

  const double f = -_t17*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t14*_t19*xs1;
  out[1] = df_dxs1;
  const double df_dxs0 = -_t10*_t19*xs0;
  out[2] = df_dxs0;
  const double df_dz = -_t4*(_t15*_t5 + _t16 + _t18*(_t11*my_piecewise3(_t13, 0, -0.11e2 / 0.3e1*(_t12 * _t12 * POW_1_3(_t12) * POW_1_3(_t12))) + _t7*my_piecewise3(_t8, 0, (0.11e2 / 0.3e1)*(_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)))));
  out[3] = df_dz;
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
  const double _t21 = my_piecewise3(_t2, 0, (0.8e1 / 0.3e1)*(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = my_piecewise3(_t9, 0, -0.8e1 / 0.3e1*(_t8 * POW_1_3(_t8) * POW_1_3(_t8)));
#endif

  const double f = _t19*(-_t10*_t12 + _t15*_t4 + _t16*_t17 - _t4*_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t10*_t20*xs1*(_t16 - 0.8e1);
  out[1] = df_dxs1;
  const double df_dxs0 = _t20*_t4*xs0*(_t14 - 0.8e1);
  out[2] = df_dxs0;
  const double df_dz = _t19*(_t11*_t16*_t22 - _t12*_t22 + _t15*_t21 + 0.3e1*_t17*my_piecewise3(_t2, 0, 0.2e1*_t1) - _t21*_t6 + 0.3e1*_t4*_t5*my_piecewise3(_t9, 0, 0.2e1*_t7));
  out[3] = df_dz;
#endif
}

static inline void f_lyp_rr(const xc_func_type *p, double rr, double z, double xt, double xs0, double xs1, double *out) {
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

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
  const double df_dxs0 = _t2*(_hc2[2] + _hc3[2] + _hc4[2]);
  out[2] = df_dxs0;
  const double df_dxt = _hc0[1]*_t2;
  out[3] = df_dxt;
  const double df_dz = params->a*(_hc5[0]*(_hc0[2] + _hc1[1] + _hc2[3] + _hc3[3] + _hc4[3]) + _hc6[1]);
  out[4] = df_dz;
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
  const double df_dxs0 = _hc0[2];
  out[2] = df_dxs0;
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
  const double df_dz = _hc0[4];
  out[4] = df_dz;
  const double df_drs = _hc0[5]*_t1;
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = _t2*gaa;
  const double _t4 = 0.5e1*_t3;
  double _hc0[2];
  lyp_delta(p, _t1, _hc0);
  double _hc1[2];
  lyp_omega(p, _t1, _hc1);

  const double zk = -params->a*((0.1e1 / 0.720e3)*_hc1[0]*(0.150e3*_t2*gaa - 0.10e2*_t3*(0.7e1*_hc0[0] + 0.1e1) - _t4*(0.45e2 - _hc0[0]) - _t4*(_hc0[0] - 0.11e2) + 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)) + (0.1e1 / ((_t1*params->d + 0.1e1))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _t1*params->d + 0.1e1;
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t5 = _t3*gaa;
  const double _t6 = 0.5e1*_t5;
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = 0.4e1*_t12;
  double _hc0[2];
  lyp_delta(p, _t1, _hc0);
  double _hc1[2];
  lyp_omega(p, _t1, _hc1);
  const double _t4 = _hc0[0] - 0.11e2;
  const double _t7 = 0.45e2 - _hc0[0];
  const double _t8 = 0.7e1*_hc0[0] + 0.1e1;
  const double _t9 = -0.150e3*_t3*gaa + _t4*_t6 + 0.10e2*_t5*_t8 + _t6*_t7 - 0.216e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t10 = -0.1e1 / 0.720e3*_hc1[0]*_t9 + (0.1e1 / (_t2));

  const double zk = -_t10*params->a;
  const double dF_dna = -params->a*(_t10 + (0.1e1 / 0.2160e4)*na*(-0.10e2*_hc1[0]*gaa*(-0.7e1*_hc0[1]/(na * na * na * na) - 0.8e1*_t12*_t8 + 0.120e3*_t12 - _t13*_t4 - _t13*_t7) + _hc1[1]*_t11*_t9 + 0.720e3*_t11*params->d/(_t2 * _t2)));
  const double dF_dgaa = -0.1e1 / 0.144e3*_hc1[0]*params->a*(-0.14e2*_hc0[0] - 0.6e1)/(na * POW_1_3(na) * POW_1_3(na));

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
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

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
  const double _t10 = _t8*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = 0.4e1*_t13*_t6;
  const double _t15 = my_piecewise3(_t10, _t11, _t12*_t14);
  const double _t16 = _t8*(-_t9 + 0.2e1*nb) <= 0;
  const double _t17 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = my_piecewise3(_t16, _t11, _t14*_t17);
  const double _t19 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = 0.8e1*_t13/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = (0.1e1 / (_t12));
  const double _t22 = _t21*gaa;
  const double _t23 = (0.1e1 / (_t17));
  const double _t24 = _t23*gbb;
  const double _t25 = M_CBRT2;
  const double _t26 = 0.10e2*_t25*_t7;
  const double _t27 = _t15*_t22;
  const double _t28 = _t18*_t24;
  const double _t29 = ((p->zeta_threshold) * (p->zeta_threshold));
  double _hc0[2];
  lyp_delta(p, _t2, _hc0);
  double _hc1[2];
  lyp_omega(p, _t2, _hc1);

  const double zk = -params->a*((0.1e1 / 0.1440e4)*_hc1[0]*(0.15e2*_t25*(0.8e1*_t15*_t21*gaa + 0.8e1*_t18*_t23*gbb - 0.3e1*_t27*my_piecewise3(_t16, _t29, _t4*(nb * nb)) - 0.3e1*_t28*my_piecewise3(_t10, _t29, _t4*(na * na))) - _t26*(0.45e2 - _hc0[0])*(_t27 + _t28) - _t26*(_hc0[0] - 0.11e2)*(_t22*my_piecewise3(_t10, _t19, _t20*(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t24*my_piecewise3(_t16, _t19, _t20*(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + 0.80e2*_t6*(_t7*(0.47e2 - 0.7e1*_hc0[0]) - 0.12e2)*(gaa + 0.2e1*gab + gbb) + 0.864e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_t7*(_t15 + _t18)) + _t4*_t5/(_t2*params->d + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lyp_params *params = (const gga_c_lyp_params *)(p->params);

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
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = 0.80e2*_t14;
  const double _t16 = _t3*_t7;
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = (M_PI * M_CBRTPI);
  const double _t19 = (0.1e1 / (_t1));
  const double _t20 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t21 = _t20 - 0.2e1*na;
  const double _t22 = -_t19*_t21 <= 0;
  const double _t23 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t25 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t26 = _t24*_t25;
  const double _t27 = 0.4e1*_t14;
  const double _t28 = _t26*_t27;
  const double _t29 = my_piecewise3(_t22, _t23, _t28);
  const double _t30 = _t20 - 0.2e1*nb;
  const double _t31 = -_t19*_t30 <= 0;
  const double _t32 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t33 = _t24*_t32;
  const double _t34 = _t27*_t33;
  const double _t35 = my_piecewise3(_t31, _t23, _t34);
  const double _t36 = _t17*_t18*(_t29 + _t35);
  const double _t37 = M_CBRT2;
  const double _t39 = ((p->zeta_threshold) * (p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = _t24*_t40;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t43 = 0.8e1*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = my_piecewise3(_t22, _t39, _t44);
  const double _t46 = (0.1e1 / (_t25));
  const double _t47 = _t46*gaa;
  const double _t48 = (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t49 = _t24*_t48;
  const double _t50 = _t43*_t49;
  const double _t51 = my_piecewise3(_t31, _t39, _t50);
  const double _t52 = (0.1e1 / (_t32));
  const double _t53 = _t52*gbb;
  const double _t54 = _t45*_t47 + _t51*_t53;
  const double _t57 = 0.10e2*_t16;
  const double _t60 = _t29*_t47;
  const double _t61 = _t35*_t53;
  const double _t62 = _t60 + _t61;
  const double _t65 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t66 = (nb * nb);
  const double _t67 = my_piecewise3(_t31, _t65, _t4*_t66);
  const double _t68 = 0.3e1*_t67;
  const double _t69 = (na * na);
  const double _t70 = my_piecewise3(_t22, _t65, _t4*_t69);
  const double _t71 = 0.3e1*_t70;
  const double _t72 = 0.15e2*_t37;
  const double _t75 = (0.32e2 / 0.3e1)*_t42;
  const double _t76 = my_piecewise3(_t31, 0, -_t33*_t75);
  const double _t77 = (0.1e1 / (_t40));
  const double _t78 = _t77*gaa;
  const double _t79 = _t29*_t78;
  const double _t80 = -_t19*na + 0.1e1;
  const double _t81 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t82 = (0.32e2 / 0.3e1)*_t14*_t24;
  const double _t83 = my_piecewise3(_t22, 0, _t80*_t81*_t82);
  const double _t84 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t85 = 0.8e1*_t84;
  const double _t86 = 0.9e1*_t60;
  const double _t87 = _t53*_t76;
  const double _t88 = 0.9e1*_t70;
  const double _t89 = 0.8e1*_t3;
  const double _t90 = 0.9e1*_t61;
  const double _t91 = _t47*_t83;
  const double _t92 = 0.9e1*_t67;
  const double _t93 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t98 = _t12*_t15;
  const double _t99 = _t3*nb;
  const double _t100 = 0.2592e4*_t36;
  const double _t101 = 0.30e2*_t37;
  const double _t102 = _t101*_t99;
  const double _t103 = 0.2592e4*_t16*_t17*_t18;
  const double _t104 = (0.88e2 / 0.3e1)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t105 = 0.3e1*_t53;
  const double _t106 = (0.88e2 / 0.3e1)*_t42;
  const double _t107 = 0.3e1*_t47;
  const double _t108 = _t37*_t57;
  const double _t111 = _t7*_t84;
  const double _t112 = 0.60e2*_t111;
  const double _t115 = 0.17280e5*_t6;
  const double _t117 = (0.1e1 / 0.4320e4)*_t1;
  const double _t118 = my_piecewise3(_t22, 0, -_t26*_t75);
  const double _t119 = (0.1e1 / (_t48));
  const double _t120 = _t119*gbb;
  const double _t121 = _t120*_t35;
  const double _t122 = -_t19*nb + 0.1e1;
  const double _t123 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t124 = my_piecewise3(_t31, 0, _t122*_t123*_t82);
  const double _t125 = _t3*na;
  const double _t126 = _t101*_t125;
  const double _t129 = (0.1e1 / (_t81));
  const double _t130 = -_t19*_t21 <= 0;
  const double _t132 = 0.3e1*_t37;
  const double _t135 = (0.1e1 / (_t123));
  const double _t136 = -_t19*_t30 <= 0;
  double _hc0[2];
  lyp_delta(p, _t2, _hc0);
  double _hc1[2];
  lyp_omega(p, _t2, _hc1);
  const double _t9 = 0.7e1*_hc0[0] - 0.47e2;
  const double _t10 = -_t9;
  const double _t11 = _t10*_t3;
  const double _t13 = _t12*(_t11*_t7 - 0.12e2);
  const double _t38 = _hc0[0] - 0.11e2;
  const double _t55 = _t38*_t54;
  const double _t56 = _t37*_t55;
  const double _t58 = _hc0[0] - 0.45e2;
  const double _t59 = -_t58;
  const double _t63 = _t59*_t62;
  const double _t64 = _t37*_t63;
  const double _t73 = _t13*_t15 + 0.864e3*_t16*_t36 - _t56*_t57 - _t57*_t64 + _t72*(0.8e1*_t29*_t46*gaa + 0.8e1*_t35*_t52*gbb - _t60*_t68 - _t61*_t71);
  const double _t74 = (0.1e1 / 0.1440e4)*_hc1[0]*_t73 + _t4*_t8;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = 0.7e1*_t94;
  const double _t96 = 0.3e1*_t11;
  const double _t97 = 0.6e1*_t10*_t84;
  const double _t109 = _t108*_t38;
  const double _t110 = _t108*_t59;
  const double _t113 = 0.10e2*_t37*_t7*_t94;
  const double _t114 = 0.5184e4*_t111*_t36 - _t112*_t56 - _t112*_t64 - _t113*_t54 + _t113*_t62 + 0.640e3*_t13*_t42;
  const double _t116 = -_hc1[1]*_t73/(_t1 * POW_1_3(_t1)) - 0.34560e5*_t8*_t84 + 0.5760e4*_t7*_t93*params->d/(_t5 * _t5);
  const double _t127 = _t16*_t9 + 0.12e2;
  const double _t128 = 0.16e2*_t127*_t14;
  const double _t131 = _t3*_t37*_t38;
  const double _t133 = _hc1[0]*params->a;
  const double _t134 = (0.1e1 / 0.288e3)*_t1*_t133;

  const double zk = -_t74*params->a;
  const double dF_dna = -params->a*(_t117*(-_hc1[0]*(-_t100*_t99 + _t102*_t55 + _t102*_t63 - _t103*(_t76 + _t83) + _t109*(_t105*my_piecewise3(_t31, 0, -_t104*_t49) + _t107*my_piecewise3(_t22, 0, _t106*_t26*_t80) - 0.8e1*_t45*_t78) + _t110*(-0.8e1*_t79 + 0.3e1*_t87 + 0.3e1*_t91) + _t114 - _t72*(0.24e2*_t29*_t67*_t77*gaa + 0.24e2*_t46*_t83*gaa + 0.24e2*_t52*_t76*gbb - 0.64e2*_t79 - _t86*my_piecewise3(_t31, 0, -_t66*_t85) - _t87*_t88 - _t90*my_piecewise3(_t22, 0, _t80*_t89*na) - _t91*_t92) - _t98*nb*(_t95*na + _t96 - _t97*na)) + _t115*_t99 + _t116) + _t74);
  const double dF_dnb = -params->a*(_t117*(-_hc1[0]*(-_t100*_t125 - _t103*(_t118 + _t124) + _t109*(_t105*my_piecewise3(_t31, 0, _t106*_t122*_t33) + _t107*my_piecewise3(_t22, 0, -_t104*_t41) - 0.8e1*_t120*_t51) + _t110*(_t105*_t124 + _t107*_t118 - 0.8e1*_t121) + _t114 + _t126*_t55 + _t126*_t63 - _t72*(0.24e2*_t118*_t46*gaa - _t118*_t47*_t92 + 0.24e2*_t119*_t35*_t70*gbb - 0.64e2*_t121 + 0.24e2*_t124*_t52*gbb - _t124*_t53*_t88 - _t86*my_piecewise3(_t31, 0, _t122*_t89*nb) - _t90*my_piecewise3(_t22, 0, -_t69*_t85)) - _t98*na*(_t95*nb + _t96 - _t97*nb)) + _t115*_t125 + _t116) + _t74);
  const double dF_dgaa = -_t134*(-_t128 - 0.2e1*_t129*_t131*nb*my_piecewise3(_t130, _t39, _t44) + 0.2e1*_t129*_t3*_t37*_t58*nb*my_piecewise3(_t130, _t23, _t28) - _t132*_t29*_t46*(_t68 - 0.8e1));
  const double dF_dgab = (0.1e1 / 0.9e1)*_t127*_t133/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double dF_dgbb = -_t134*(-_t128 - 0.2e1*_t131*_t135*na*my_piecewise3(_t136, _t39, _t50) - _t132*_t35*_t52*(_t71 - 0.8e1) + 0.2e1*_t135*_t3*_t37*_t58*na*my_piecewise3(_t136, _t23, _t34));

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
