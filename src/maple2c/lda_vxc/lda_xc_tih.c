/*
  Generated from python/lda_vxc/lda_xc_tih.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_tih
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC)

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

static inline void tih_vxc(const xc_func_type *p, double n, double *out) {

  const double _t1 = tanh(0.0049657700000000004*n - 1.4106300000000001);
  const double _t2 = tanh(0.0104352*n - 0.42016599999999998);
  const double _t3 = tanh(0.033478899999999999*n + 1.0952999999999999);
  const double _t4 = tanh(0.039083699999999999*n - 0.35469099999999998);
  const double _t5 = tanh(0.136598*n + 0.074853100000000006);
  const double _t6 = tanh(0.15239900000000001*n - 0.414661);
  const double _t7 = tanh(0.44245499999999999*n + 1.4740899999999999);
  const double _t8 = tanh(4.0290499999999998*n + 0.48315000000000002);

  const double f = -0.90965099999999999*_t1 - 0.91574500000000003*_t2 - 1.3035099999999999*_t3 - 1.2959799999999999*_t4 + 1.04305*_t5 - 1.37026*_t6 - 1.9502600000000001*_t7 - 0.99178200000000005*_t8 + 0.62503900000000001;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = 0.0045171176462700004*(_t1 * _t1) + 0.0095559822240000002*(_t2 * _t2) + 0.043640080938999994*(_t3 * _t3) + 0.050651693525999998*(_t4 * _t4) - 0.1424785439*(_t5 * _t5) + 0.20882625374000002*(_t6 * _t6) + 0.86290228830000004*(_t7 * _t7) + 3.9959392670999998*(_t8 * _t8) - 5.0335541395752701;
  out[1] = df_dn;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  tih_vxc(p, na, _hc0);

  const double vrho_0 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[2];
  tih_vxc(p, na + nb, _hc0);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc0[0];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += vrho_1;
}
#endif
