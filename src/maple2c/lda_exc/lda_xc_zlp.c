/*
  Generated from python/lda_exc/lda_xc_zlp.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_zlp
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];


  const double zk = -0.0088314980364000012*(POW_1_3(na) * POW_1_3(na))*xc_x_minus_log1p(105.55627099250339/POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = 105.55627099250339/POW_1_3(na);
  const double _t2 = (POW_1_3(na) * POW_1_3(na))*xc_x_minus_log1p(_t1);

  const double zk = -0.0088314980364000012*_t2;
  const double dF_dna = -0.014719163394000003*_t2 + 32.800555648210505/(_t1 + 0.1e1);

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = 105.55627099250339*_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = _t3*(POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t2 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));

  const double zk = -0.0088314980364000012*_t4;
  const double dF_dna = -0.014719163394000003*_t4 + 32.800555648210505*_t6;
  const double d2F_dna2 = -0.0098127755960000021*_t1*_t3 + 54.667592747017508*_t6/na + 1154.1014469023985/((_t5 * _t5)*(na * POW_1_3(na)));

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = 105.55627099250339*_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = _t3*(POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t2 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (0.1e1 / (_t5 * _t5));

  const double zk = -0.0088314980364000012*_t4;
  const double dF_dna = -0.014719163394000003*_t4 + 32.800555648210505*_t6;
  const double d2F_dna2 = -0.0098127755960000021*_t1*_t3 + 54.667592747017508*_t6/na + 1154.1014469023985*_t7*_t8;
  const double d3F_dna3 = 0.0032709251986666674*_t3*_t7 - 18.2225309156725*_t6/(na * na) + 384.70048230079942*_t8/(na * na * POW_1_3(na)) + 81215.096721379887/((_t5 * _t5 * _t5)*(na * na * POW_1_3(na) * POW_1_3(na)));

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = 105.55627099250339*_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = _t3*(POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t2 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (0.1e1 / (_t5 * _t5));
  const double _t9 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));

  const double zk = -0.0088314980364000012*_t4;
  const double dF_dna = -0.014719163394000003*_t4 + 32.800555648210505*_t6;
  const double d2F_dna2 = -0.0098127755960000021*_t1*_t3 + 54.667592747017508*_t6/na + 1154.1014469023985*_t7*_t8;
  const double d3F_dna3 = 384.70048230079942*_t10*_t8 + 0.0032709251986666674*_t3*_t7 - 18.2225309156725*_t6/(na * na) + 81215.096721379887*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = -0.0043612335982222226*_t10*_t3 + 24.296707887563329*_t6/(na * na * na) - 1538.8019292031977*_t8/(na * na * na * POW_1_3(na)) - 189501.89234988642*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na)) + 8572762.7582043484/((_t5 * _t5 * _t5 * _t5)*(na * na * na * na));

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

  const double _t1 = na + nb;

  const double zk = -0.0088314980364000012*(POW_1_3(_t1) * POW_1_3(_t1))*xc_x_minus_log1p(105.55627099250339/POW_1_3(_t1));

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
  const double _t2 = 105.55627099250339/POW_1_3(_t1);
  const double _t3 = (POW_1_3(_t1) * POW_1_3(_t1))*xc_x_minus_log1p(_t2);
  const double _t4 = -0.014719163394000003*_t3 + 32.800555648210505/(_t2 + 0.1e1);

  const double zk = -0.0088314980364000012*_t3;
  const double dF_dna = _t4;
  const double dF_dnb = _t4;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = 105.55627099250339*_t2;
  const double _t4 = xc_x_minus_log1p(_t3);
  const double _t5 = (POW_1_3(_t1) * POW_1_3(_t1))*_t4;
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = -0.014719163394000003*_t5 + 32.800555648210505*_t7;
  const double _t9 = -0.0098127755960000021*_t2*_t4 + 54.667592747017508*_t7/_t1 + 1154.1014469023985/((_t1 * POW_1_3(_t1))*(_t6 * _t6));

  const double zk = -0.0088314980364000012*_t5;
  const double dF_dna = _t8;
  const double dF_dnb = _t8;
  const double d2F_dna2 = _t9;
  const double d2F_dna_dnb = _t9;
  const double d2F_dnb2 = _t9;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = 105.55627099250339*_t2;
  const double _t4 = xc_x_minus_log1p(_t3);
  const double _t5 = (POW_1_3(_t1) * POW_1_3(_t1))*_t4;
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = -0.014719163394000003*_t5 + 32.800555648210505*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / (_t6 * _t6));
  const double _t11 = 1154.1014469023985*_t10*_t9 - 0.0098127755960000021*_t2*_t4 + 54.667592747017508*_t7/_t1;
  const double _t12 = 0.0032709251986666674*_t4*_t9 - 18.2225309156725*_t7/(_t1 * _t1) + 384.70048230079942*_t10/(_t1 * _t1 * POW_1_3(_t1)) + 81215.096721379887/((_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t6 * _t6 * _t6));

  const double zk = -0.0088314980364000012*_t5;
  const double dF_dna = _t8;
  const double dF_dnb = _t8;
  const double d2F_dna2 = _t11;
  const double d2F_dna_dnb = _t11;
  const double d2F_dnb2 = _t11;
  const double d3F_dna3 = _t12;
  const double d3F_dna2_dnb = _t12;
  const double d3F_dna_dnb2 = _t12;
  const double d3F_dnb3 = _t12;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = 105.55627099250339*_t2;
  const double _t4 = xc_x_minus_log1p(_t3);
  const double _t5 = (POW_1_3(_t1) * POW_1_3(_t1))*_t4;
  const double _t6 = _t3 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = -0.014719163394000003*_t5 + 32.800555648210505*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / (_t6 * _t6));
  const double _t11 = 1154.1014469023985*_t10*_t9 - 0.0098127755960000021*_t2*_t4 + 54.667592747017508*_t7/_t1;
  const double _t12 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t13 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t14 = 384.70048230079942*_t10*_t13 + 0.0032709251986666674*_t4*_t9 - 18.2225309156725*_t7/(_t1 * _t1) + 81215.096721379887*_t12/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = -0.0043612335982222226*_t13*_t4 + 24.296707887563329*_t7/(_t1 * _t1 * _t1) + 8572762.7582043484/((_t1 * _t1 * _t1 * _t1)*(_t6 * _t6 * _t6 * _t6)) - 1538.8019292031977*_t10/(_t1 * _t1 * _t1 * POW_1_3(_t1)) - 189501.89234988642*_t12/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = -0.0088314980364000012*_t5;
  const double dF_dna = _t8;
  const double dF_dnb = _t8;
  const double d2F_dna2 = _t11;
  const double d2F_dna_dnb = _t11;
  const double d2F_dnb2 = _t11;
  const double d3F_dna3 = _t14;
  const double d3F_dna2_dnb = _t14;
  const double d3F_dna_dnb2 = _t14;
  const double d3F_dnb3 = _t14;
  const double d4F_dna4 = _t15;
  const double d4F_dna3_dnb = _t15;
  const double d4F_dna2_dnb2 = _t15;
  const double d4F_dna_dnb3 = _t15;
  const double d4F_dnb4 = _t15;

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
