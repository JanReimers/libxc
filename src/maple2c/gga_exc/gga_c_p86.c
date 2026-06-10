/*
  Generated from python/gga_exc/gga_c_p86.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_p86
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

static inline void f_pz(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = rs >= 0.1e1;
  const double _t2 = sqrt(rs);
  const double _t3 = 1.0528999999999999*_t2 + 0.33339999999999997*rs + 0.1e1;
  const double _t4 = log(rs);
  const double _t5 = 0.002*_t4;
  const double _t6 = my_piecewise3(_t1, -0.14230000000000001/_t3, 0.031099999999999999*_t4 + _t5*rs - 0.011599999999999999*rs - 0.048000000000000001);
  const double _t7 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t8 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t9 = 1.3980999999999999*_t2 + 0.2611*rs + 0.1e1;
  const double _t10 = 0.00069999999999999999*_t4;
  const double _t11 = (0.1e1 / 0.2e1)*_t8*(_t6 - my_piecewise3(_t1, -0.0843/_t9, _t10*rs + 0.01555*_t4 - 0.0047999999999999996*rs - 0.0269));
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = my_piecewise3(_t1, 0.14230000000000001*(0.52644999999999997*_t12 + 0.33339999999999997)/(_t3 * _t3), 0.031099999999999999*_t13 + _t5 - 0.0095999999999999992);
#endif

  const double f = _t11*_t7 + _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t11*(_hc0[1] - _hc1[1]);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14 + (0.1e1 / 0.2e1)*_t7*_t8*(_t14 - my_piecewise3(_t1, 0.0843*(0.69904999999999995*_t12 + 0.2611)/(_t9 * _t9), _t10 + 0.01555*_t13 - 0.0040999999999999995));
  out[2] = df_drs;
#endif
}

static inline void p86_DD(const xc_func_type *p, double z, double *out) {

  const double _t1 = M_SQRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = sqrt(my_piecewise3(_t3, _t4, (_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (_t5 * POW_1_3(_t5) * POW_1_3(_t5))));

  const double f = (0.1e1 / 0.2e1)*_t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_t1*(my_piecewise3(_t3, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -0.5e1 / 0.3e1*(POW_1_3(_t5) * POW_1_3(_t5))))/_t7;
  out[1] = df_dz;
#endif
}

static inline void p86_CC(const xc_func_type *p, double rs, double *out) {
  gga_c_p86_params *params = (gga_c_p86_params *)(p->params);

  const double _t1 = (rs * rs);
  const double _t2 = _t1*params->mbeta;
  const double _t3 = (0.1e1 / ((_t1*params->mdelta + 10000.0*params->mbeta*(rs * rs * rs) + params->mgamma*rs + 0.1e1)));
  const double _t4 = _t3*(_t2 + params->bb + params->malpha*rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.2e1*rs;
#endif

  const double f = _t4 + params->aa;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*(-_t4*(30000.0*_t2 + _t5*params->mdelta + params->mgamma) + _t5*params->mbeta + params->malpha);
  out[1] = df_drs;
#endif
}

static inline void p86_x1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/pow(M_PI, 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.2e1)*_t1/sqrt(rs);

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.4e1*_t1*xt/pow(rs, 0.3e1 / 0.2e1);
  out[2] = df_drs;
#endif
}

static inline void p86_mPhi(const xc_func_type *p, double rs, double xt, double *out) {
  gga_c_p86_params *params = (gga_c_p86_params *)(p->params);

  double _hc0[2];
  p86_CC(p, rs, _hc0);
  double _hc1[3];
  p86_x1(p, rs, xt, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = params->ftilde*(params->aa + params->bb);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t1*_t3;
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[1]*_t4;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*(-_hc0[1]*_t2 + _hc1[2]);
  out[2] = df_drs;
#endif
}

static inline void p86_H(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[2];
  p86_DD(p, z, _hc0);
  double _hc1[3];
  p86_x1(p, rs, xt, _hc1);
  double _hc2[3];
  p86_mPhi(p, rs, xt, _hc2);
  double _hc3[2];
  p86_CC(p, rs, _hc3);
  const double _t1 = exp(-_hc2[0]);
  const double _t2 = _t1/_hc0[0];
  const double _t3 = ((_hc1[0]) * (_hc1[0]))*_hc3[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc1[0]*_hc3[0];
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2*_t4*(-_hc1[0]*_hc2[1] + 0.2e1*_hc1[1]);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t1*_t3/((_hc0[0]) * (_hc0[0]));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t2*(_hc1[0]*_hc3[1] + 0.2e1*_hc1[2]*_hc3[0] - _hc2[2]*_t4);
  out[3] = df_drs;
#endif
}

static inline void f_p86(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[3];
  f_pz(p, rs, z, _hc0);
  double _hc1[4];
  p86_H(p, rs, z, xt, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[1];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] + _hc1[2];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2] + _hc1[3];
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_p86_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[3];
  p86_x1(p, _t1, _t2, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t1, _t2, _hc1);
  double _hc2[2];
  p86_CC(p, _t1, _hc2);
  double _hc3[3];
  f_pz(p, _t1, 0, _hc3);

  const double zk = ((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0])/sqrt(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_p86_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t7 = pow(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1), -0.1e1 / 0.2e1);
  const double _t12 = 0.8e1*_t4/na;
  double _hc0[3];
  p86_x1(p, _t3, _t5, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t3, _t5, _hc1);
  double _hc2[2];
  p86_CC(p, _t3, _hc2);
  double _hc3[3];
  f_pz(p, _t3, 0, _hc3);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = exp(-_hc1[0]);
  const double _t9 = _hc2[0]*_t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _hc3[0] + _t10;
  const double _t13 = _hc0[0]*_t9;

  const double zk = _t11;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_hc2[1]*_t2*_t6*_t7*_t8 + _hc3[2]*_t2 - _t10*(_hc1[1]*_t12 + _hc1[2]*_t2) + 0.2e1*_t13*(_hc0[1]*_t12 + _hc0[2]*_t2)) + _t11;
  const double dF_dgaa = -_t1*_t13*((0.1e1 / 0.2e1)*_hc0[0]*_hc1[1] - _hc0[1])/_t4;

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
  gga_c_p86_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[3];
  p86_x1(p, _t2, _t3, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t2, _t3, _hc1);
  double _hc2[2];
  p86_CC(p, _t2, _hc2);
  double _hc3[3];
  f_pz(p, _t2, _t4*(na - nb), _hc3);

  const double zk = M_SQRT2*((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0])/sqrt(my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(nb * POW_1_3(nb) * POW_1_3(nb)))) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_p86_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t2*_t4;
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t9*(na - nb);
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t12 - 0.2e1*na;
  const double _t14 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15*(na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _t12 - 0.2e1*nb;
  const double _t20 = _t15*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = my_piecewise3(-_t13*_t9 <= 0, _t14, _t16*_t18) + my_piecewise3(-_t19*_t9 <= 0, _t14, _t18*_t20);
  const double _t22 = pow(_t21, -0.1e1 / 0.2e1);
  const double _t29 = -_t19*_t9 <= 0;
  const double _t30 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t31 = -_t13*_t9 <= 0;
  const double _t32 = (0.10e2 / 0.3e1)*_t15*_t17;
  const double _t35 = 0.8e1*_t7*_t9;
  const double _t38 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[3];
  p86_x1(p, _t5, _t8, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t5, _t8, _hc1);
  double _hc2[2];
  p86_CC(p, _t5, _hc2);
  double _hc3[3];
  f_pz(p, _t5, _t10, _hc3);
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t23 = exp(-_hc1[0]);
  const double _t24 = _t11*_t22*_t23;
  const double _t25 = M_SQRT2*_hc2[0];
  const double _t26 = _t24*_t25;
  const double _t27 = _hc3[0] + _t26;
  const double _t28 = 0.6e1*_hc3[1]*_t9;
  const double _t33 = _t23*_t25;
  const double _t34 = 0.3e1*_t11*_t33/pow(_t21, 0.3e1 / 0.2e1);
  const double _t36 = _hc0[0]*_t22*_t33;
  const double _t37 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t24*_t3*_t6 + _hc3[2]*_t4*_t6 - _t26*_t6*(_hc1[1]*_t35 + _hc1[2]*_t4) + 0.2e1*_t36*_t6*(_hc0[1]*_t35 + _hc0[2]*_t4);
  const double _t39 = _hc0[0]*_hc1[1];
  const double _t40 = _t2*_t36/_t7;
  const double _t41 = -_t40*(-_hc0[1] + (0.1e1 / 0.2e1)*_t39);

  const double zk = _t27;
  const double dF_dna = _t27 - _t38*(-_t28*(0.1e1 - _t10) + _t34*(my_piecewise3(_t29, 0, -_t20*_t30) + my_piecewise3(_t31, 0, _t32*(POW_1_3(na) * POW_1_3(na))*(-_t9*na + 0.1e1))) + _t37);
  const double dF_dnb = _t27 - _t38*(_t28*(_t10 + 0.1e1) + _t34*(my_piecewise3(_t29, 0, _t32*(POW_1_3(nb) * POW_1_3(nb))*(-_t9*nb + 0.1e1)) + my_piecewise3(_t31, 0, -_t16*_t30)) + _t37);
  const double dF_dgaa = _t41;
  const double dF_dgab = -_t40*(-0.2e1*_hc0[1] + _t39);
  const double dF_dgbb = _t41;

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
