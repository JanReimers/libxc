/*
  Generated from python/lda_exc/lda_c_chachiyo_mod.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_chachiyo_mod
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
  lda_c_chachiyo_mod_params *params = (lda_c_chachiyo_mod_params *)(p->params);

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
  lda_c_chachiyo_mod_params *params = (lda_c_chachiyo_mod_params *)(p->params);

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = -_t2;
  const double _t4 = _t3 <= 0;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = my_piecewise3(_t4, _t5, 0.1e1);
  double _hc0[2];
  e0(p, _t1, _hc0);
  double _hc1[2];
  e1(p, _t1, _hc1);

  const double zk = _hc0[0] + 0.2e1*(_hc0[0] - _hc1[0])*((_t6 * _t6) + _t6 + 0.1e1)*my_piecewise3(_t4, _t5 - 0.1e1, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t3 > 0, 0, _t2))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = -_t3;
  const double _t5 = _t4 <= 0;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = my_piecewise3(_t5, _t6, 0.1e1);
  const double _t8 = 0.2e1*((_t7 * _t7) + _t7 + 0.1e1)*my_piecewise3(_t5, _t6 - 0.1e1, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t4 > 0, 0, _t3))));
  double _hc0[2];
  e0(p, _t2, _hc0);
  double _hc1[2];
  e1(p, _t2, _hc1);
  const double _t9 = _hc0[0] + _t8*(_hc0[0] - _hc1[0]);

  const double zk = _t9;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_hc0[1] + _t8*(_hc0[1] - _hc1[1])) + _t9;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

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
  double _hc0[2];
  e0(p, _t2, _hc0);
  double _hc1[2];
  e1(p, _t2, _hc1);

  const double zk = _hc0[0] + (0.1e1 / 0.4e1)*(_hc0[0] - _hc1[0])*(my_piecewise3(_t12, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t11 > 0, -_t9, _t10)))) + my_piecewise3(_t6, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t5 > 0, _t9, _t10)))))*(0.2e1*_t14 + 0.2e1*_t15 + ((_t14 + _t15) * (_t14 + _t15)) + 0.4e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_chachiyo_mod_params *params;

  assert(p->params != NULL);
  params = (lda_c_chachiyo_mod_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = _t5 - 0.2e1*na;
  const double _t7 = -_t4*_t6;
  const double _t8 = _t7 <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = _t9 - 0.1e1;
  const double _t11 = _t4*(na - nb);
  const double _t12 = p->zeta_threshold - 0.1e1;
  const double _t13 = _t5 - 0.2e1*nb;
  const double _t14 = -_t13*_t4;
  const double _t15 = _t14 <= 0;
  const double _t16 = -_t11;
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = my_piecewise3(_t8, _t9, _t18*_t20);
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = my_piecewise3(_t15, _t9, _t20*_t22);
  const double _t24 = _t21 + _t23;
  const double _t25 = 0.2e1*_t21 + 0.2e1*_t23 + (_t24 * _t24) + 0.4e1;
  const double _t28 = (0.2e1 / 0.3e1)*_t19/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t29 = (0.2e1 / 0.3e1)*_t20;
  const double _t30 = my_piecewise3(_t15, 0, -_t22*_t28) + my_piecewise3(_t8, 0, _t29*(-_t18*_t4 + (0.1e1 / (POW_1_3(na)))));
  const double _t31 = -_t4*_t6;
  const double _t32 = _t31 <= 0;
  const double _t33 = _t31 > 0;
  const double _t34 = my_piecewise3(_t33, _t11, _t12);
  const double _t35 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t34));
  const double _t36 = -_t13*_t4;
  const double _t37 = _t36 <= 0;
  const double _t38 = _t36 > 0;
  const double _t39 = my_piecewise3(_t38, _t16, _t12);
  const double _t40 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t39));
  const double _t41 = my_piecewise3(_t32, _t10, _t35) + my_piecewise3(_t37, _t10, _t40);
  const double _t43 = _t11 - 0.1e1;
  const double _t44 = (0.2e1 / 0.3e1)*(_t35 + 0.1e1)/(_t34 + 0.1e1);
  const double _t45 = (0.2e1 / 0.3e1)*(_t40 + 0.1e1)/(_t39 + 0.1e1);
  const double _t47 = _t2/(_t1 * POW_1_3(_t1));
  const double _t49 = (0.1e1 / 0.24e2)*_t1;
  const double _t50 = my_piecewise3(_t15, 0, _t29*(-_t22*_t4 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t8, 0, -_t18*_t28);
  const double _t51 = _t4*(_t11 + 0.1e1);
  double _hc0[2];
  e0(p, _t3, _hc0);
  double _hc1[2];
  e1(p, _t3, _hc1);
  const double _t17 = _hc0[0] - _hc1[0];
  const double _t26 = _t17*_t25;
  const double _t27 = _hc0[0] + (0.1e1 / 0.4e1)*_t26*(my_piecewise3(_t15, _t10, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t14 > 0, _t16, _t12)))) + my_piecewise3(_t8, _t10, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t7 > 0, _t11, _t12)))));
  const double _t42 = 0.12e2*_t17*_t41;
  const double _t46 = 0.6e1*_t26;
  const double _t48 = 0.4e1*_hc0[1]*_t47 + _t25*_t41*_t47*(_hc0[1] - _hc1[1]);

  const double zk = _t27;
  const double dF_dna = _t27 - _t49*(-_t42*(_t24*_t30 + _t30) - _t46*(my_piecewise3(_t32, 0, _t44*my_piecewise3(_t33, -_t4*_t43, 0)) + my_piecewise3(_t37, 0, _t45*my_piecewise3(_t38, _t4*_t43, 0))) + _t48);
  const double dF_dnb = _t27 - _t49*(-_t42*(_t24*_t50 + _t50) - _t46*(my_piecewise3(_t32, 0, _t44*my_piecewise3(_t33, -_t51, 0)) + my_piecewise3(_t37, 0, _t45*my_piecewise3(_t38, _t51, 0))) + _t48);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
