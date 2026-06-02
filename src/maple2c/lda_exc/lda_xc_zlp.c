/*
  Generated from python/lda_exc/lda_xc_zlp.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_zlp
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);

  const double zk = _t1*(0.0088314980364000012*_t1*log1p(105.55627099250339/_t1) - 0.93222000000000005);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 105.55627099250339/_t1;
  const double _t3 = log1p(_t2);

  const double zk = _t1*(0.0088314980364000012*_t1*_t3 - 0.93222000000000005);
  const double dF_dna = _t1*(0.0117753307152*_t1*_t3 - na*(-0.0029438326788000001*_t3/(POW_1_3(na) * POW_1_3(na)) + 0.31074000000000002/(na*(_t2 + 0.1e1))) - 1.2429600000000001);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 105.55627099250339/_t1;
  const double _t3 = log1p(_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t8/na;

  const double zk = _t1*(0.0088314980364000012*_t4 - 0.93222000000000005);
  const double dF_dna = _t1*(0.0117753307152*_t1*_t3 - na*(-0.0029438326788000001*_t6 + 0.31074000000000002*_t9) - 1.2429600000000001);
  const double d2F_dna2 = -_t1*(-0.0078502204768000003*_t6 + 0.82864000000000004*_t9) + _t5*(0.0039251102384000001*_t4 - 0.41432000000000002) - (na * POW_1_3(na))*(0.0019625551192000001*_t3/(na * POW_1_3(na) * POW_1_3(na)) - 0.20716000000000001*_t8/(na * na) + 10.9335185494035/((_t7 * _t7)*(na * na * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 105.55627099250339/_t1;
  const double _t3 = log1p(_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t8/na;
  const double _t10 = (na * POW_1_3(na));
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t11*_t3;
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13/(na * na * POW_1_3(na));
  const double _t15 = _t8/(na * na);

  const double zk = _t1*(0.0088314980364000012*_t4 - 0.93222000000000005);
  const double dF_dna = _t1*(0.0117753307152*_t1*_t3 - na*(-0.0029438326788000001*_t6 + 0.31074000000000002*_t9) - 1.2429600000000001);
  const double d2F_dna2 = -_t1*(-0.0078502204768000003*_t6 + 0.82864000000000004*_t9) - _t10*(0.0019625551192000001*_t12 + 10.9335185494035*_t14 - 0.20716000000000001*_t15) + _t5*(0.0039251102384000001*_t4 - 0.41432000000000002);
  const double d3F_dna3 = -_t1*(0.0078502204768000003*_t12 + 43.734074197614*_t14 - 0.82864000000000004*_t15) - _t10*(-32.800555648210505*_t13/(na * na * na * POW_1_3(na)) - 0.0032709251986666669*_t3/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.34526666666666667*_t8/(na * na * na) + 769.40096460159884/((_t7 * _t7 * _t7)*(na * na * na * POW_1_3(na) * POW_1_3(na)))) - _t11*(0.0026167401589333333*_t4 - 0.27621333333333331) - _t5*(-0.0039251102384000001*_t6 + 0.41432000000000002*_t9);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 105.55627099250339/_t1;
  const double _t3 = log1p(_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t8/na;
  const double _t10 = (na * POW_1_3(na));
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = _t11*_t3;
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13/(na * na * POW_1_3(na));
  const double _t15 = _t8/(na * na);
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*_t3;
  const double _t18 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t19 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t20 = _t18*_t19;
  const double _t21 = _t13/(na * na * na * POW_1_3(na));
  const double _t22 = _t8/(na * na * na);

  const double zk = _t1*(0.0088314980364000012*_t4 - 0.93222000000000005);
  const double dF_dna = _t1*(0.0117753307152*_t1*_t3 - na*(-0.0029438326788000001*_t6 + 0.31074000000000002*_t9) - 1.2429600000000001);
  const double d2F_dna2 = -_t1*(-0.0078502204768000003*_t6 + 0.82864000000000004*_t9) - _t10*(0.0019625551192000001*_t12 + 10.9335185494035*_t14 - 0.20716000000000001*_t15) + _t5*(0.0039251102384000001*_t4 - 0.41432000000000002);
  const double d3F_dna3 = -_t1*(0.0078502204768000003*_t12 + 43.734074197614*_t14 - 0.82864000000000004*_t15) - _t10*(-0.0032709251986666669*_t17 + 769.40096460159884*_t20 - 32.800555648210505*_t21 + 0.34526666666666667*_t22) - _t11*(0.0026167401589333333*_t4 - 0.27621333333333331) - _t5*(-0.0039251102384000001*_t6 + 0.41432000000000002*_t9);
  const double d4F_dna4 = -_t1*(-0.01744493439288889*_t17 + 4103.4718112085275*_t20 - 174.936296790456*_t21 + 1.8414222222222223*_t22) - _t10*(121.48353943781667*_t13/(na * na * na * na * POW_1_3(na)) + 0.0087224671964444452*_t18*_t3 - 5129.3397640106596*_t19/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.92071111111111126*_t8/(na * na * na * na) + 81215.096721379872/((_t7 * _t7 * _t7 * _t7)*pow(na, 0.5e1))) + _t11*(-0.0034889868785777777*_t6 + 0.36828444444444441*_t9) + _t16*(0.0043612335982222217*_t4 - 0.46035555555555552) - _t5*(0.0052334803178666666*_t12 + 29.156049465075998*_t14 - 0.55242666666666662*_t15);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = POW_1_3(na + nb);

  const double zk = _t1*(0.0088314980364000012*_t1*log1p(105.55627099250339/_t1) - 0.93222000000000005);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 105.55627099250339/_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t2*_t4;
  const double _t6 = _t2*(_t1*(-0.31074000000000002/(_t1*(_t3 + 0.1e1)) + 0.0029438326788000001*_t4/(POW_1_3(_t1) * POW_1_3(_t1))) + 0.0117753307152*_t5 - 1.2429600000000001);

  const double zk = _t2*(0.0088314980364000012*_t5 - 0.93222000000000005);
  const double dF_dna = _t6;
  const double dF_dnb = _t6;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 105.55627099250339/_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = _t4*_t6;
  const double _t8 = _t3 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9/_t1;
  const double _t11 = _t2*(_t1*(-0.31074000000000002*_t10 + 0.0029438326788000001*_t7) + 0.0117753307152*_t5 - 1.2429600000000001);
  const double _t12 = -(_t1 * POW_1_3(_t1))*(-0.20716000000000001*_t9/(_t1 * _t1) + 0.0019625551192000001*_t4/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 10.9335185494035/((_t1 * _t1 * POW_1_3(_t1))*(_t8 * _t8))) + _t2*(-0.82864000000000004*_t10 + 0.0078502204768000003*_t7) + _t6*(0.0039251102384000001*_t5 - 0.41432000000000002);

  const double zk = _t2*(0.0088314980364000012*_t5 - 0.93222000000000005);
  const double dF_dna = _t11;
  const double dF_dnb = _t11;
  const double d2F_dna2 = _t12;
  const double d2F_dna_dnb = _t12;
  const double d2F_dnb2 = _t12;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 105.55627099250339/_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = _t4*_t6;
  const double _t8 = _t3 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9/_t1;
  const double _t11 = _t2*(_t1*(-0.31074000000000002*_t10 + 0.0029438326788000001*_t7) + 0.0117753307152*_t5 - 1.2429600000000001);
  const double _t12 = (_t1 * POW_1_3(_t1));
  const double _t13 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = _t13*_t4;
  const double _t15 = (0.1e1 / (_t8 * _t8));
  const double _t16 = _t15/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = _t9/(_t1 * _t1);
  const double _t18 = -_t12*(0.0019625551192000001*_t14 + 10.9335185494035*_t16 - 0.20716000000000001*_t17) + _t2*(-0.82864000000000004*_t10 + 0.0078502204768000003*_t7) + _t6*(0.0039251102384000001*_t5 - 0.41432000000000002);
  const double _t19 = _t12*(-0.34526666666666667*_t9/(_t1 * _t1 * _t1) + 0.0032709251986666669*_t4/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 32.800555648210505*_t15/(_t1 * _t1 * _t1 * POW_1_3(_t1)) - 769.40096460159884/((_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t8 * _t8 * _t8))) - _t13*(0.0026167401589333333*_t5 - 0.27621333333333331) - _t2*(0.0078502204768000003*_t14 + 43.734074197614*_t16 - 0.82864000000000004*_t17) + _t6*(-0.41432000000000002*_t10 + 0.0039251102384000001*_t7);

  const double zk = _t2*(0.0088314980364000012*_t5 - 0.93222000000000005);
  const double dF_dna = _t11;
  const double dF_dnb = _t11;
  const double d2F_dna2 = _t18;
  const double d2F_dna_dnb = _t18;
  const double d2F_dnb2 = _t18;
  const double d3F_dna3 = _t19;
  const double d3F_dna2_dnb = _t19;
  const double d3F_dna_dnb2 = _t19;
  const double d3F_dnb3 = _t19;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = 105.55627099250339/_t2;
  const double _t4 = log1p(_t3);
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = _t4*_t6;
  const double _t8 = _t3 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9/_t1;
  const double _t11 = _t2*(_t1*(-0.31074000000000002*_t10 + 0.0029438326788000001*_t7) + 0.0117753307152*_t5 - 1.2429600000000001);
  const double _t12 = (_t1 * POW_1_3(_t1));
  const double _t13 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = _t13*_t4;
  const double _t15 = (0.1e1 / (_t8 * _t8));
  const double _t16 = _t15/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = _t9/(_t1 * _t1);
  const double _t18 = -_t12*(0.0019625551192000001*_t14 + 10.9335185494035*_t16 - 0.20716000000000001*_t17) + _t2*(-0.82864000000000004*_t10 + 0.0078502204768000003*_t7) + _t6*(0.0039251102384000001*_t5 - 0.41432000000000002);
  const double _t19 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t20 = _t19*_t4;
  const double _t21 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t22 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t23 = _t21*_t22;
  const double _t24 = _t15/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t25 = _t9/(_t1 * _t1 * _t1);
  const double _t26 = _t12*(0.0032709251986666669*_t20 - 769.40096460159884*_t23 + 32.800555648210505*_t24 - 0.34526666666666667*_t25) - _t13*(0.0026167401589333333*_t5 - 0.27621333333333331) - _t2*(0.0078502204768000003*_t14 + 43.734074197614*_t16 - 0.82864000000000004*_t17) + _t6*(-0.41432000000000002*_t10 + 0.0039251102384000001*_t7);
  const double _t27 = -_t12*(0.0087224671964444452*_t22*_t4 - 0.92071111111111126*_t9/(_t1 * _t1 * _t1 * _t1) + 81215.096721379872/(pow(_t1, 0.5e1)*(_t8 * _t8 * _t8 * _t8)) + 121.48353943781667*_t15/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 5129.3397640106596*_t21/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) - _t13*(-0.36828444444444441*_t10 + 0.0034889868785777777*_t7) + _t19*(0.0043612335982222217*_t5 - 0.46035555555555552) + _t2*(0.01744493439288889*_t20 - 4103.4718112085275*_t23 + 174.936296790456*_t24 - 1.8414222222222223*_t25) - _t6*(0.0052334803178666666*_t14 + 29.156049465075998*_t16 - 0.55242666666666662*_t17);

  const double zk = _t2*(0.0088314980364000012*_t5 - 0.93222000000000005);
  const double dF_dna = _t11;
  const double dF_dnb = _t11;
  const double d2F_dna2 = _t18;
  const double d2F_dna_dnb = _t18;
  const double d2F_dnb2 = _t18;
  const double d3F_dna3 = _t26;
  const double d3F_dna2_dnb = _t26;
  const double d3F_dna_dnb2 = _t26;
  const double d3F_dnb3 = _t26;
  const double d4F_dna4 = _t27;
  const double d4F_dna3_dnb = _t27;
  const double d4F_dna2_dnb2 = _t27;
  const double d4F_dna_dnb3 = _t27;
  const double d4F_dnb4 = _t27;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
