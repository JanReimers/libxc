/*
  Generated from python/lda_vxc/lda_xc_tih.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_tih
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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

static inline void tih_vxc(const xc_func_type *p, double n, double *out) {
  const double _t1 = tanh(0.0049657700000000004*n - 1.4106300000000001);
  const double _t2 = tanh(0.0104352*n - 0.42016599999999998);
  const double _t3 = tanh(0.033478899999999999*n + 1.0952999999999999);
  const double _t4 = tanh(0.039083699999999999*n - 0.35469099999999998);
  const double _t5 = tanh(0.136598*n + 0.074853100000000006);
  const double _t6 = tanh(0.15239900000000001*n - 0.414661);
  const double _t7 = tanh(0.44245499999999999*n + 1.4740899999999999);
  const double _t8 = tanh(4.0290499999999998*n + 0.48315000000000002);
  const double _t9 = (_t1 * _t1);
  const double _t10 = (_t2 * _t2);
  const double _t11 = (_t3 * _t3);
  const double _t12 = (_t4 * _t4);
  const double _t13 = (_t5 * _t5);
  const double _t14 = (_t6 * _t6);
  const double _t15 = (_t7 * _t7);
  const double _t16 = (_t8 * _t8);

  const double f = -0.90965099999999999*_t1 - 0.91574500000000003*_t2 - 1.3035099999999999*_t3 - 1.2959799999999999*_t4 + 1.04305*_t5 - 1.37026*_t6 - 1.9502600000000001*_t7 - 0.99178200000000005*_t8 + 0.62503900000000001;
  const double df_dn = 0.0095559822240000002*_t10 + 0.043640080938999994*_t11 + 0.050651693525999998*_t12 - 0.1424785439*_t13 + 0.20882625374000002*_t14 + 0.86290228830000004*_t15 + 3.9959392670999998*_t16 + 0.0045171176462700004*_t9 - 5.0335541395752701;
  const double d2f_dn2 = -4.4861934588636363e-5*_t1*(_t9 - 0.1e1) - 0.00019943717140776961*_t2*(_t10 - 0.1e1) - 0.0029220438114973737*_t3*(_t11 - 0.1e1) - 0.0039593111885242518*_t4*(_t12 - 0.1e1) + 0.038924568279304399*_t5*(_t13 - 0.1e1) - 0.063649824487444523*_t6*(_t14 - 0.1e1) - 0.763590863939553*_t7*(_t15 - 0.1e1) - 32.199678208218508*_t8*(_t16 - 0.1e1);

  out[0] = f;
  out[1] = df_dn;
  out[2] = d2f_dn2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[3];
  tih_vxc(p, na, _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[3];
  tih_vxc(p, na, _hc0);

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = _hc0[1];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[3];
  tih_vxc(p, na + nb, _hc0);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[3];
  tih_vxc(p, na + nb, _hc0);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc0[0];
  const double v2rho2_0 = _hc0[1];
  const double v2rho2_1 = _hc0[1];
  const double v2rho2_2 = _hc0[1];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += v2rho2_1;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += v2rho2_2;
}
#endif
