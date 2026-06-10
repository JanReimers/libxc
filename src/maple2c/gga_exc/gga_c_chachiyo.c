/*
  Generated from python/gga_exc/gga_c_chachiyo.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_chachiyo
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

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = xc_expm1(_t6*n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t7 + 0.1e1;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t7);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*log(p->zeta_threshold), _t6*_t8);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t8*n*my_piecewise3(_t4, 0.1e1, 0)/(_t5 + 0.1e1));
  out[2] = df_dz;
#endif
}

static inline void e0(const xc_func_type *p, double rs, double *out) {
  gga_c_chachiyo_params *params = (gga_c_chachiyo_params *)(p->params);

  const double _t1 = (0.1e1 / (rs));
  const double _t2 = _t1*params->cp;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (rs * rs));
#endif

  const double f = params->ap*xc_log1p(_t1*(_t2 + params->bp));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*params->ap*(0.2e1*_t2 + params->bp)/(_t1*params->bp + _t3*params->cp + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void e1(const xc_func_type *p, double rs, double *out) {
  gga_c_chachiyo_params *params = (gga_c_chachiyo_params *)(p->params);

  const double _t1 = (0.1e1 / (rs));
  const double _t2 = _t1*params->cf;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (rs * rs));
#endif

  const double f = params->af*xc_log1p(_t1*(_t2 + params->bf));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*params->af*(0.2e1*_t2 + params->bf)/(_t1*params->bf + _t3*params->cf + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void g(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  out[1] = df_dz;
#endif
}

static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {

  double _hc0[3];
  opz_pow_n_m1(p, zeta, 0.2e1 / 0.3e1, _hc0);
  double _hc1[3];
  opz_pow_n_m1(p, -zeta, 0.2e1 / 0.3e1, _hc1);
  double _hc2[2];
  g(p, zeta, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = ((_hc2[0]) * (_hc2[0])) + _hc2[0] + 0.1e1;

  const double f = -_t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_hc2[1]*_t1*(0.2e1*_hc2[0] + 0.1e1) - _t2*(_hc0[2] - _hc1[2]);
  out[1] = df_dzeta;
#endif
}

static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  e0(p, rs, _hc0);
  double _hc1[2];
  e1(p, rs, _hc1);
  double _hc2[2];
  g_zeta(p, zeta, _hc2);
  const double _t1 = _hc0[0] - _hc1[0];

  const double f = _hc0[0] - _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_hc2[1]*_t1;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1] - _hc2[0]*(_hc0[1] - _hc1[1]);
  out[2] = df_drs;
#endif
}

static inline void cha_t(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.16e2*_t1*xt/rs;
  out[2] = df_drs;
#endif
}

static inline void f_chachiyo_gga(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  gga_c_chachiyo_params *params = (gga_c_chachiyo_params *)(p->params);

  double _hc0[3];
  cha_t(p, rs, xt, _hc0);
  double _hc1[3];
  f_chachiyo(p, rs, z, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0])) + 0.1e1;
  const double _t2 = (0.1e1 / ((_hc1[0])));
  const double _t3 = _t2*params->h;
  const double _t4 = pow(_t1, _t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.2e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = log(_t1);
#endif

  const double f = _hc1[0]*_t4;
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
  const double df_dxt = _hc0[1]*pow(_t1, _t2*params->h - 0.1e1)*_t5*params->h;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t4*(-_t3*_t6 + 0.1e1);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*(_hc1[2] + params->h*(_hc0[2]*_t5/_t1 - _hc1[2]*_t2*_t6));
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = -_t2;
  const double _t4 = _t3 <= 0;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = my_piecewise3(_t4, _t5, 0.1e1);
  double _hc0[3];
  cha_t(p, _t1, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  e0(p, _t1, _hc1);
  double _hc2[2];
  e1(p, _t1, _hc2);
  const double _t7 = _hc1[0] + 0.2e1*(_hc1[0] - _hc2[0])*((_t6 * _t6) + _t6 + 0.1e1)*my_piecewise3(_t4, _t5 - 0.1e1, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t3 > 0, 0, _t2))));

  const double zk = _t7*pow(((_hc0[0]) * (_hc0[0])) + 0.1e1, params->h/_t7);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = p->zeta_threshold - 0.1e1;
  const double _t7 = -_t6;
  const double _t8 = _t7 <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = my_piecewise3(_t8, _t9, 0.1e1);
  const double _t11 = 0.2e1*((_t10 * _t10) + _t10 + 0.1e1)*my_piecewise3(_t8, _t9 - 0.1e1, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t7 > 0, 0, _t6))));
  const double _t18 = _t1*params->h;
  double _hc0[3];
  cha_t(p, _t4, _t5/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  e0(p, _t4, _hc1);
  double _hc2[2];
  e1(p, _t4, _hc2);
  const double _t12 = _hc1[0] + _t11*(_hc1[0] - _hc2[0]);
  const double _t13 = ((_hc0[0]) * (_hc0[0])) + 0.1e1;
  const double _t14 = (0.1e1 / (_t12));
  const double _t15 = _t14*params->h;
  const double _t16 = pow(_t13, _t15);
  const double _t17 = _hc1[1] + _t11*(_hc1[1] - _hc2[1]);

  const double zk = _t12*_t16;
  const double dF_dna = _t16*(_t12 - 0.1e1 / 0.6e1*_t17*_t3 - 0.1e1 / 0.6e1*_t18*(0.2e1*_hc0[0]*(0.8e1*_hc0[1]*_t5/na + _hc0[2]*_t2)/_t13 - _t14*_t17*_t2*log(_t13)));
  const double dF_dgaa = _hc0[0]*_hc0[1]*pow(_t13, _t15 - 0.1e1)*_t18/_t5;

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
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t3*(_t4 - 0.2e1*na);
  const double _t6 = _t5 <= 0;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = _t7 - 0.1e1;
  const double _t9 = _t3*(na - nb);
  const double _t10 = p->zeta_threshold - 0.1e1;
  const double _t11 = -_t3*(_t4 - 0.2e1*nb);
  const double _t12 = _t11 <= 0;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = my_piecewise3(_t6, _t7, _t13*(POW_1_3(na) * POW_1_3(na)));
  const double _t15 = my_piecewise3(_t12, _t7, _t13*(POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[3];
  cha_t(p, _t2, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[2];
  e0(p, _t2, _hc1);
  double _hc2[2];
  e1(p, _t2, _hc2);
  const double _t16 = _hc1[0] + (0.1e1 / 0.4e1)*(_hc1[0] - _hc2[0])*(my_piecewise3(_t12, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t11 > 0, -_t9, _t10)))) + my_piecewise3(_t6, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t5 > 0, _t9, _t10)))))*(0.2e1*_t14 + 0.2e1*_t15 + ((_t14 + _t15) * (_t14 + _t15)) + 0.4e1);

  const double zk = _t16*pow(((_hc0[0]) * (_hc0[0])) + 0.1e1, params->h/_t16);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_chachiyo_params *params;

  assert(p->params != NULL);
  params = (gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t8 - 0.2e1*na;
  const double _t10 = -_t7*_t9;
  const double _t11 = _t10 <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = _t12 - 0.1e1;
  const double _t14 = _t7*(na - nb);
  const double _t15 = p->zeta_threshold - 0.1e1;
  const double _t16 = _t8 - 0.2e1*nb;
  const double _t17 = -_t16*_t7;
  const double _t18 = _t17 <= 0;
  const double _t19 = -_t14;
  const double _t21 = (POW_1_3(na) * POW_1_3(na));
  const double _t22 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t23 = _t22/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t24 = _t21*_t23;
  const double _t25 = my_piecewise3(_t11, _t12, _t24);
  const double _t26 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = _t23*_t26;
  const double _t28 = my_piecewise3(_t18, _t12, _t27);
  const double _t29 = _t25 + _t28;
  const double _t30 = 0.2e1*_t25 + 0.2e1*_t28 + (_t29 * _t29) + 0.4e1;
  const double _t36 = (0.2e1 / 0.3e1)*_t22/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t37 = -_t26*_t36;
  const double _t38 = (0.2e1 / 0.3e1)*_t23;
  const double _t39 = _t38*(-_t21*_t7 + (0.1e1 / (POW_1_3(na))));
  const double _t40 = my_piecewise3(_t11, 0, _t39) + my_piecewise3(_t18, 0, _t37);
  const double _t41 = -_t7*_t9;
  const double _t42 = _t41 <= 0;
  const double _t43 = _t41 > 0;
  const double _t44 = my_piecewise3(_t43, _t14, _t15);
  const double _t45 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t44));
  const double _t46 = -_t16*_t7;
  const double _t47 = _t46 <= 0;
  const double _t48 = _t46 > 0;
  const double _t49 = my_piecewise3(_t48, _t19, _t15);
  const double _t50 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t49));
  const double _t51 = my_piecewise3(_t42, _t13, _t45) + my_piecewise3(_t47, _t13, _t50);
  const double _t52 = 0.12e2*_t51;
  const double _t54 = _t14 - 0.1e1;
  const double _t55 = (0.2e1 / 0.3e1)*(_t45 + 0.1e1)/(_t44 + 0.1e1);
  const double _t56 = (0.2e1 / 0.3e1)*(_t50 + 0.1e1)/(_t49 + 0.1e1);
  const double _t57 = 0.6e1*my_piecewise3(_t42, 0, _t55*my_piecewise3(_t43, -_t54*_t7, 0)) + 0.6e1*my_piecewise3(_t47, 0, _t56*my_piecewise3(_t48, _t54*_t7, 0));
  const double _t58 = _t3*_t5;
  const double _t62 = (0.1e1 / 0.24e2)*_t1;
  const double _t66 = my_piecewise3(_t42, _t12, _t24);
  const double _t67 = my_piecewise3(_t47, _t12, _t27);
  const double _t68 = _t66 + _t67;
  const double _t69 = 0.2e1*_t66 + 0.2e1*_t67 + (_t68 * _t68) + 0.4e1;
  const double _t71 = my_piecewise3(_t42, 0, _t39) + my_piecewise3(_t47, 0, _t37);
  const double _t79 = -_t21*_t36;
  const double _t80 = _t38*(-_t26*_t7 + (0.1e1 / (POW_1_3(nb))));
  const double _t81 = my_piecewise3(_t11, 0, _t79) + my_piecewise3(_t18, 0, _t80);
  const double _t82 = _t7*(_t14 + 0.1e1);
  const double _t83 = 0.6e1*my_piecewise3(_t42, 0, _t55*my_piecewise3(_t43, -_t82, 0)) + 0.6e1*my_piecewise3(_t47, 0, _t56*my_piecewise3(_t48, _t82, 0));
  const double _t84 = my_piecewise3(_t42, 0, _t79) + my_piecewise3(_t47, 0, _t80);
  double _hc0[3];
  cha_t(p, _t4, _t5*_t6, _hc0);
  double _hc1[2];
  e0(p, _t4, _hc1);
  double _hc2[2];
  e1(p, _t4, _hc2);
  const double _t20 = _hc1[0] - _hc2[0];
  const double _t31 = _t20*_t30;
  const double _t32 = _t31*(my_piecewise3(_t11, _t13, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t10 > 0, _t14, _t15)))) + my_piecewise3(_t18, _t13, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t17 > 0, _t19, _t15)))));
  const double _t33 = _hc1[0] + (0.1e1 / 0.4e1)*_t32;
  const double _t34 = ((_hc0[0]) * (_hc0[0])) + 0.1e1;
  const double _t35 = pow(_t34, params->h/_t33);
  const double _t53 = _t20*_t52;
  const double _t59 = 0.4e1*_hc1[1]*_t58;
  const double _t60 = _t51*_t58*(_hc1[1] - _hc2[1]);
  const double _t61 = _t30*_t60 + _t59;
  const double _t63 = 0.2e1*_hc0[0];
  const double _t64 = _t5*_t63*(0.8e1*_hc0[1]*_t6*_t7 + _hc0[2]*_t3)/_t34;
  const double _t65 = -_t20;
  const double _t70 = _t65*_t69;
  const double _t72 = _t52*_t65;
  const double _t73 = _t59 + _t60*_t69;
  const double _t74 = 0.4e1*_hc1[0];
  const double _t75 = (0.1e1 / ((_t31*_t51 + _t74)));
  const double _t76 = _t75*log(_t34);
  const double _t77 = _t32 + _t74;
  const double _t78 = (0.1e1 / 0.6e1)*_t1*_t75*_t77*params->h;
  const double _t85 = _hc0[1]*_t2*pow(_t34, -0.1e1 + 0.4e1*params->h/_t77)*params->h/_t6;
  const double _t86 = _hc0[0]*_t85;

  const double zk = _t33*_t35;
  const double dF_dna = _t35*(_t33 - _t62*(-_t31*_t57 - _t53*(_t29*_t40 + _t40) + _t61) - _t78*(_t64 - _t76*(_t57*_t70 + _t72*(_t68*_t71 + _t71) + _t73)));
  const double dF_dnb = _t35*(_t33 - _t62*(-_t31*_t83 - _t53*(_t29*_t81 + _t81) + _t61) - _t78*(_t64 - _t76*(_t70*_t83 + _t72*(_t68*_t84 + _t84) + _t73)));
  const double dF_dgaa = _t86;
  const double dF_dgab = _t63*_t85;
  const double dF_dgbb = _t86;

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
