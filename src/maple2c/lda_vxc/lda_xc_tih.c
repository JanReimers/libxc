/*
  Generated from python/lda_vxc/lda_xc_tih.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_tih
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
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
  const double _t17 = _t9 - 0.1e1;
  const double _t18 = _t10 - 0.1e1;
  const double _t19 = _t11 - 0.1e1;
  const double _t20 = _t12 - 0.1e1;
  const double _t21 = _t13 - 0.1e1;
  const double _t22 = _t14 - 0.1e1;
  const double _t23 = _t15 - 0.1e1;
  const double _t24 = _t16 - 0.1e1;
  const double _t25 = (_t17 * _t17);
  const double _t26 = (_t18 * _t18);
  const double _t27 = (_t19 * _t19);
  const double _t28 = (_t20 * _t20);
  const double _t29 = (_t21 * _t21);
  const double _t30 = (_t22 * _t22);
  const double _t31 = (_t23 * _t23);
  const double _t32 = (_t24 * _t24);

  const double f = -0.90965099999999999*_t1 - 0.91574500000000003*_t2 - 1.3035099999999999*_t3 - 1.2959799999999999*_t4 + 1.04305*_t5 - 1.37026*_t6 - 1.9502600000000001*_t7 - 0.99178200000000005*_t8 + 0.62503900000000001;
  const double df_dn = 0.0095559822240000002*_t10 + 0.043640080938999994*_t11 + 0.050651693525999998*_t12 - 0.1424785439*_t13 + 0.20882625374000002*_t14 + 0.86290228830000004*_t15 + 3.9959392670999998*_t16 + 0.0045171176462700004*_t9 - 5.0335541395752701;
  const double d2f_dn2 = -4.4861934588636363e-5*_t1*_t17 - 0.00019943717140776961*_t18*_t2 - 0.0029220438114973737*_t19*_t3 - 0.0039593111885242518*_t20*_t4 + 0.038924568279304399*_t21*_t5 - 0.063649824487444523*_t22*_t6 - 0.763590863939553*_t23*_t7 - 32.199678208218508*_t24*_t8;
  const double d3f_dn3 = 4.1623335421487151e-6*_t10*_t18 + 0.00019565362512147884*_t11*_t19 + 0.00030948906139785059*_t12*_t20 - 0.010634036355632844*_t13*_t21 + 0.019400339204124116*_t14*_t22 + 0.67570919140874985*_t15*_t23 + 259.46822696964557*_t16*_t24 + 4.4554809784442562e-7*_t17*_t9 + 2.2277404892221281e-7*_t25 + 2.0811667710743576e-6*_t26 + 9.7826812560739419e-5*_t27 + 0.0001547445306989253*_t28 - 0.0053170181778164219*_t29 + 0.009700169602062058*_t30 + 0.33785459570437493*_t31 + 129.73411348482279*_t32;
  const double d4f_dn4 = -4.4249787556658271e-9*(_t1 * _t1 * _t1)*_t17 - 8.8499575113316543e-9*_t1*_t25 - 8.686956595806055e-8*_t18*(_t2 * _t2 * _t2) - 1.3100536300158955e-5*_t19*(_t3 * _t3 * _t3) - 1.7373913191612107e-7*_t2*_t26 - 2.4191955257910347e-5*_t20*(_t4 * _t4 * _t4) + 0.0029051761962134702*_t21*(_t5 * _t5 * _t5) - 0.0059131845887386222*_t22*(_t6 * _t6 * _t6) - 0.59794182056951684*_t23*(_t7 * _t7 * _t7) - 2090.820919744101*_t24*(_t8 * _t8 * _t8) - 2.620107260031791e-5*_t27*_t3 - 4.8383910515820693e-5*_t28*_t4 + 0.0058103523924269403*_t29*_t5 - 0.011826369177477244*_t30*_t6 - 1.1958836411390337*_t31*_t7 - 4181.6418394882021*_t32*_t8;

  out[0] = f;
  out[1] = df_dn;
  out[2] = d2f_dn2;
  out[3] = d3f_dn3;
  out[4] = d4f_dn4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[5];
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

  double _hc0[5];
  tih_vxc(p, na, _hc0);

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = _hc0[1];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[5];
  tih_vxc(p, na, _hc0);

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = _hc0[1];
  const double v3rho3_0 = _hc0[2];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[5];
  tih_vxc(p, na, _hc0);

  const double vrho_0 = _hc0[0];
  const double v2rho2_0 = _hc0[1];
  const double v3rho3_0 = _hc0[2];
  const double v4rho4_0 = _hc0[3];

  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += vrho_0;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += v2rho2_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[5];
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

  double _hc0[5];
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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[5];
  tih_vxc(p, na + nb, _hc0);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc0[0];
  const double v2rho2_0 = _hc0[1];
  const double v2rho2_1 = _hc0[1];
  const double v2rho2_2 = _hc0[1];
  const double v3rho3_0 = _hc0[2];
  const double v3rho3_1 = _hc0[2];
  const double v3rho3_2 = _hc0[2];
  const double v3rho3_3 = _hc0[2];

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[5];
  tih_vxc(p, na + nb, _hc0);

  const double vrho_0 = _hc0[0];
  const double vrho_1 = _hc0[0];
  const double v2rho2_0 = _hc0[1];
  const double v2rho2_1 = _hc0[1];
  const double v2rho2_2 = _hc0[1];
  const double v3rho3_0 = _hc0[2];
  const double v3rho3_1 = _hc0[2];
  const double v3rho3_2 = _hc0[2];
  const double v3rho3_3 = _hc0[2];
  const double v4rho4_0 = _hc0[3];
  const double v4rho4_1 = _hc0[3];
  const double v4rho4_2 = _hc0[3];
  const double v4rho4_3 = _hc0[3];
  const double v4rho4_4 = _hc0[3];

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += v3rho3_0;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += v3rho3_1;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += v3rho3_2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += v3rho3_3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += v4rho4_0;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += v4rho4_1;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += v4rho4_2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += v4rho4_3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += v4rho4_4;
}
#endif
