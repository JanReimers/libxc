/*
  Generated from python/lda_exc/lda_k_zlp.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_zlp
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void f_zeta_k(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.10e2 / 0.27e2)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.27e2)/(_t4 * POW_1_3(_t4)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.40e2 / 0.81e2)/(_t4 * _t4 * POW_1_3(_t4)));
  out[4] = d4f_dz4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];


  const double zk = 0.0021149706666666662*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*na*xc_x_minus_log1p(510.20408163265301/POW_1_3(na));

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
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4*_t5;

  const double zk = 0.0021149706666666662*_t3*_t6*na;
  const double dF_dna = -183.51473922902485*_t1*_t6/(_t2 + 0.1e1) + 0.0042299413333333324*_t3*_t4*_t5*na;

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
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4*_t5;
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = _t6/_t7;

  const double zk = 0.0021149706666666662*_t3*_t6*na;
  const double dF_dna = -183.51473922902485*_t1*_t8 + 0.0042299413333333324*_t3*_t4*_t5*na;
  const double d2F_dna2 = 0.0042299413333333324*_t3*_t4*_t5 - 31209.989664800141*_t6/((_t7 * _t7)*na) - 428.201058201058*_t8/(POW_1_3(na) * POW_1_3(na));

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
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4*_t5;
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = _t6/_t7;
  const double _t9 = _t6/(_t7 * _t7);

  const double zk = 0.0021149706666666662*_t3*_t6*na;
  const double dF_dna = -183.51473922902485*_t1*_t8 + 0.0042299413333333324*_t3*_t4*_t5*na;
  const double d2F_dna2 = 0.0042299413333333324*_t3*_t4*_t5 - 428.201058201058*_t8/(POW_1_3(na) * POW_1_3(na)) - 31209.989664800141*_t9/na;
  const double d3F_dna3 = -10615642.743129298*_t6/((_t7 * _t7 * _t7)*(na * na * POW_1_3(na))) - 81.56210632401104*_t8/(na * POW_1_3(na) * POW_1_3(na)) - 41613.31955306686*_t9/(na * na);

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
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4*_t5;
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = _t6/_t7;
  const double _t9 = _t6/(_t7 * _t7);
  const double _t10 = 10615642.743129298*_t6/(_t7 * _t7 * _t7);

  const double zk = 0.0021149706666666662*_t3*_t6*na;
  const double dF_dna = -183.51473922902485*_t1*_t8 + 0.0042299413333333324*_t3*_t4*_t5*na;
  const double d2F_dna2 = 0.0042299413333333324*_t3*_t4*_t5 - 428.201058201058*_t8/(POW_1_3(na) * POW_1_3(na)) - 31209.989664800141*_t9/na;
  const double d3F_dna3 = -_t10/(na * na * POW_1_3(na)) - 81.56210632401104*_t8/(na * POW_1_3(na) * POW_1_3(na)) - 41613.31955306686*_t9/(na * na);
  const double d4F_dna4 = _t10/(na * na * na * POW_1_3(na)) - 5416144256.6986208*_t6/((_t7 * _t7 * _t7 * _t7)*(na * na * na * POW_1_3(na) * POW_1_3(na))) + 135.93684387335173*_t8/(na * na * POW_1_3(na) * POW_1_3(na)) + 69355.532588444767*_t9/(na * na * na);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = 0.0021149706666666662*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_t1*((0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*na) <= 0, _t4, _t5*(na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*nb) <= 0, _t4, _t5*(nb * POW_1_3(nb) * POW_1_3(nb))))*xc_x_minus_log1p(510.20408163265301/POW_1_3(_t1));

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
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = _t4*(-_t5 + 0.2e1*na) <= 0;
  const double _t7 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8*(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t11 = 0.2e1*_t10;
  const double _t12 = _t4*(-_t5 + 0.2e1*nb) <= 0;
  const double _t13 = _t8*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = _t2*_t3*((0.1e1 / 0.2e1)*my_piecewise3(_t12, _t7, _t11*_t13) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t7, _t11*_t9));
  const double _t15 = POW_1_3(_t1);
  const double _t16 = 510.20408163265301/_t15;
  const double _t17 = 0.0021149706666666662*xc_x_minus_log1p(_t16);
  const double _t18 = _t14*_t17;
  const double _t19 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t20 = _t13*_t19;
  const double _t21 = _t19*_t9;
  const double _t22 = (_t1 * _t1)*_t17*_t2*_t3;
  const double _t23 = -183.51473922902485*_t14*_t15/(_t16 + 0.1e1) + _t18*(0.2e1*na + 0.2e1*nb);

  const double zk = _t1*_t18;
  const double dF_dna = _t22*((0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, -_t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, 0, (0.10e2 / 0.3e1)*_t10*_t8*(POW_1_3(na) * POW_1_3(na)) - _t21)) + _t23;
  const double dF_dnb = _t22*((0.1e1 / 0.2e1)*my_piecewise3(_t12, 0, (0.10e2 / 0.3e1)*_t10*_t8*(POW_1_3(nb) * POW_1_3(nb)) - _t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, 0, -_t21)) + _t23;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t9 = 0.2e1*_t8;
  const double _t10 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t11 = _t6*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t12 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t5, _t11*_t9) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, _t5, _t7*_t9);
  const double _t13 = POW_1_3(_t1);
  const double _t14 = 510.20408163265301/_t13;
  const double _t15 = xc_x_minus_log1p(_t14);
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = M_CBRTPI;
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = 0.0021149706666666662*_t12*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = (0.10e2 / 0.3e1)*_t21;
  const double _t23 = _t11*_t22;
  const double _t24 = (POW_1_3(na) * POW_1_3(na));
  const double _t25 = _t22*_t7;
  const double _t26 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t23) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.10e2 / 0.3e1)*_t24*_t6*_t8 - _t25);
  const double _t27 = (_t1 * _t1);
  const double _t28 = 0.0021149706666666662*_t27;
  const double _t29 = 0.2e1*na + 0.2e1*nb;
  const double _t30 = _t14 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t12*_t18;
  const double _t33 = _t31*_t32;
  const double _t34 = 183.51473922902485*_t13;
  const double _t35 = _t20*_t29 - _t33*_t34;
  const double _t36 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t23 + (0.10e2 / 0.3e1)*_t36*_t6*_t8) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -_t25);
  const double _t38 = _t18*_t31;
  const double _t39 = _t26*_t38;
  const double _t40 = 367.02947845804971*_t13;
  const double _t41 = (0.80e2 / 0.9e1)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t42 = _t11*_t41;
  const double _t43 = (0.20e2 / 0.9e1)*_t6*_t8;
  const double _t44 = _t21*_t24*_t6;
  const double _t45 = _t41*_t7;
  const double _t46 = -0.0042299413333333324*_t12*_t15*_t16*_t17 + 31209.989664800141*_t2*_t32/(_t30 * _t30) + 183.51473922902485*_t29*_t33*_t8 + 61.17157974300828*_t33/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t47 = _t37*_t38;
  const double _t48 = _t21*_t36*_t6;

  const double zk = _t1*_t20;
  const double dF_dna = _t19*_t26*_t28 + _t35;
  const double dF_dnb = _t19*_t28*_t37 + _t35;
  const double d2F_dna2 = 0.0042299413333333324*_t15*_t16*_t17*_t26*_t29 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t42) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t43/POW_1_3(na) - 0.100e3 / 0.9e1*_t44 + _t45)) - _t39*_t40 - _t46;
  const double d2F_dna_dnb = 0.0021149706666666662*_t15*_t16*_t17*_t26*_t29 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t42 - 0.50e2 / 0.9e1*_t48) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -0.50e2 / 0.9e1*_t44 + _t45)) + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t37 - _t34*_t39 - _t34*_t47 - _t46;
  const double d2F_dnb2 = 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t42 + _t43/POW_1_3(nb) - 0.100e3 / 0.9e1*_t48) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t45)) + 0.0042299413333333324*_t15*_t16*_t17*_t29*_t37 - _t40*_t47 - _t46;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t9 = 0.2e1*_t8;
  const double _t10 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t11 = _t6*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t12 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t5, _t11*_t9) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, _t5, _t7*_t9);
  const double _t13 = POW_1_3(_t1);
  const double _t14 = 510.20408163265301/_t13;
  const double _t15 = xc_x_minus_log1p(_t14);
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = M_CBRTPI;
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = 0.0021149706666666662*_t12*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = (0.10e2 / 0.3e1)*_t21;
  const double _t23 = _t11*_t22;
  const double _t24 = (POW_1_3(na) * POW_1_3(na));
  const double _t25 = _t22*_t7;
  const double _t26 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t23) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.10e2 / 0.3e1)*_t24*_t6*_t8 - _t25);
  const double _t27 = (_t1 * _t1);
  const double _t28 = 0.0021149706666666662*_t27;
  const double _t29 = 0.2e1*na + 0.2e1*nb;
  const double _t30 = _t14 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t12*_t18;
  const double _t33 = _t31*_t32;
  const double _t34 = 183.51473922902485*_t13;
  const double _t35 = _t20*_t29 - _t33*_t34;
  const double _t36 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t23 + (0.10e2 / 0.3e1)*_t36*_t6*_t8) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -_t25);
  const double _t38 = _t18*_t31;
  const double _t39 = _t26*_t38;
  const double _t40 = 367.02947845804971*_t13;
  const double _t41 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t42 = (0.80e2 / 0.9e1)*_t41;
  const double _t43 = _t11*_t42;
  const double _t44 = _t6/POW_1_3(na);
  const double _t45 = (0.20e2 / 0.9e1)*_t8;
  const double _t46 = _t21*_t24*_t6;
  const double _t47 = _t42*_t7;
  const double _t48 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t43) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t44*_t45 - 0.100e3 / 0.9e1*_t46 + _t47);
  const double _t49 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t50 = 61.17157974300828*_t49;
  const double _t51 = (0.1e1 / (_t30 * _t30));
  const double _t52 = _t32*_t51;
  const double _t53 = 31209.989664800141*_t2;
  const double _t54 = _t33*_t8;
  const double _t55 = 183.51473922902485*_t29;
  const double _t56 = -0.0042299413333333324*_t12*_t15*_t16*_t17 + _t33*_t50 + _t52*_t53 + _t54*_t55;
  const double _t57 = _t37*_t38;
  const double _t58 = _t21*_t36*_t6;
  const double _t59 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t43 - 0.50e2 / 0.9e1*_t58) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -0.50e2 / 0.9e1*_t46 + _t47);
  const double _t60 = _t6/POW_1_3(nb);
  const double _t61 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t43 + _t45*_t60 - 0.100e3 / 0.9e1*_t58) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t47);
  const double _t62 = _t39*_t49;
  const double _t63 = _t38*_t48;
  const double _t64 = 550.54421768707459*_t13;
  const double _t65 = _t18*_t51;
  const double _t66 = _t26*_t65;
  const double _t67 = _t2*_t66;
  const double _t68 = (0.880e3 / 0.27e2)/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t69 = _t11*_t68;
  const double _t70 = (0.20e2 / 0.27e2)*_t6*_t8;
  const double _t71 = _t21*_t44;
  const double _t72 = _t68*_t7;
  const double _t73 = _t39*_t8;
  const double _t74 = _t29*_t73;
  const double _t75 = -305.85789871504142*_t12*_t16*_t17*_t21*_t29*_t31 - 20806.65977653343*_t12*_t16*_t17*_t51/_t27 + 693.27790375409381*_t54 + 31209.989664800141*_t29*_t52/(_t1 * _t1 * _t1) + 10615642.743129298*_t32/((_t1 * _t1 * POW_1_3(_t1))*(_t30 * _t30 * _t30));
  const double _t76 = _t37*_t65;
  const double _t77 = _t57*_t8;
  const double _t78 = -0.0042299413333333324*_t15*_t16*_t17*_t29*_t59 + _t38*_t40*_t59 + _t75;
  const double _t79 = _t49*_t57;
  const double _t80 = _t38*_t61;
  const double _t81 = _t2*_t76;
  const double _t82 = _t21*_t60;
  const double _t83 = _t29*_t77;

  const double zk = _t1*_t20;
  const double dF_dna = _t19*_t26*_t28 + _t35;
  const double dF_dnb = _t19*_t28*_t37 + _t35;
  const double d2F_dna2 = 0.0042299413333333324*_t15*_t16*_t17*_t26*_t29 + 0.0021149706666666662*_t15*_t16*_t17*_t27*_t48 - _t39*_t40 - _t56;
  const double d2F_dna_dnb = 0.0021149706666666662*_t15*_t16*_t17*_t26*_t29 + 0.0021149706666666662*_t15*_t16*_t17*_t27*_t59 + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t37 - _t34*_t39 - _t34*_t57 - _t56;
  const double d2F_dnb2 = 0.0021149706666666662*_t15*_t16*_t17*_t27*_t61 + 0.0042299413333333324*_t15*_t16*_t17*_t29*_t37 - _t40*_t57 - _t56;
  const double d3F_dna3 = 0.012689823999999997*_t15*_t16*_t17*_t26 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t69) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.400e3 / 0.9e1)*_t24*_t41*_t6 - _t70/(na * POW_1_3(na)) - 0.100e3 / 0.9e1*_t71 - _t72)) + 0.0063449119999999986*_t15*_t16*_t17*_t29*_t48 - 183.51473922902483*_t62 - _t63*_t64 - 93629.96899440042*_t67 - 550.54421768707459*_t74 - _t75;
  const double d3F_dna2_dnb = 0.0084598826666666647*_t15*_t16*_t17*_t26 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, (0.400e3 / 0.27e2)*_t36*_t41*_t6 - _t69) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.800e3 / 0.27e2)*_t24*_t41*_t6 - 0.100e3 / 0.27e2*_t71 - _t72)) + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t48 + 0.0042299413333333324*_t15*_t16*_t17*_t37 - _t34*_t63 - _t50*_t57 - _t53*_t76 - _t55*_t77 - 122.34315948601656*_t62 - 62419.979329600283*_t67 - 367.02947845804971*_t74 - _t78;
  const double d3F_dna_dnb2 = 0.0042299413333333324*_t15*_t16*_t17*_t26 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, (0.800e3 / 0.27e2)*_t36*_t41*_t6 - _t69 - 0.100e3 / 0.27e2*_t82) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.400e3 / 0.27e2)*_t24*_t41*_t6 - _t72)) + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t61 + 0.0084598826666666647*_t15*_t16*_t17*_t37 - _t34*_t80 - _t39*_t50 - _t53*_t66 - _t55*_t73 - _t78 - 122.34315948601656*_t79 - 62419.979329600283*_t81 - 367.02947845804971*_t83;
  const double d3F_dnb3 = 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, (0.400e3 / 0.9e1)*_t36*_t41*_t6 - _t69 - _t70/(nb * POW_1_3(nb)) - 0.100e3 / 0.9e1*_t82) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -_t72)) + 0.0063449119999999986*_t15*_t16*_t17*_t29*_t61 + 0.012689823999999997*_t15*_t16*_t17*_t37 - _t64*_t80 - _t75 - 183.51473922902483*_t79 - 93629.96899440042*_t81 - 550.54421768707459*_t83;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t9 = 0.2e1*_t8;
  const double _t10 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t11 = _t6*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t12 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t5, _t11*_t9) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, _t5, _t7*_t9);
  const double _t13 = POW_1_3(_t1);
  const double _t14 = 510.20408163265301/_t13;
  const double _t15 = xc_x_minus_log1p(_t14);
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = M_CBRTPI;
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = 0.0021149706666666662*_t12*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t22 = (0.10e2 / 0.3e1)*_t21;
  const double _t23 = _t11*_t22;
  const double _t24 = (POW_1_3(na) * POW_1_3(na));
  const double _t25 = _t22*_t7;
  const double _t26 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t23) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.10e2 / 0.3e1)*_t24*_t6*_t8 - _t25);
  const double _t27 = (_t1 * _t1);
  const double _t28 = 0.0021149706666666662*_t27;
  const double _t29 = 0.2e1*na + 0.2e1*nb;
  const double _t30 = _t14 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t12*_t18;
  const double _t33 = _t31*_t32;
  const double _t34 = 183.51473922902485*_t13;
  const double _t35 = _t20*_t29 - _t33*_t34;
  const double _t36 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t23 + (0.10e2 / 0.3e1)*_t36*_t6*_t8) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -_t25);
  const double _t38 = _t18*_t31;
  const double _t39 = _t26*_t38;
  const double _t40 = 367.02947845804971*_t13;
  const double _t41 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t42 = (0.80e2 / 0.9e1)*_t41;
  const double _t43 = _t11*_t42;
  const double _t44 = _t6/POW_1_3(na);
  const double _t45 = (0.20e2 / 0.9e1)*_t8;
  const double _t46 = _t24*_t6;
  const double _t47 = _t21*_t46;
  const double _t48 = _t42*_t7;
  const double _t49 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t43) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t44*_t45 - 0.100e3 / 0.9e1*_t47 + _t48);
  const double _t50 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t51 = 61.17157974300828*_t50;
  const double _t52 = (0.1e1 / (_t30 * _t30));
  const double _t53 = _t32*_t52;
  const double _t54 = 31209.989664800141*_t2;
  const double _t55 = 183.51473922902485*_t29;
  const double _t56 = _t55*_t8;
  const double _t57 = -0.0042299413333333324*_t12*_t15*_t16*_t17 + _t33*_t51 + _t33*_t56 + _t53*_t54;
  const double _t58 = _t37*_t38;
  const double _t59 = _t36*_t6;
  const double _t60 = _t21*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t43 - 0.50e2 / 0.9e1*_t60) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -0.50e2 / 0.9e1*_t47 + _t48);
  const double _t62 = _t6/POW_1_3(nb);
  const double _t63 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t43 + _t45*_t62 - 0.100e3 / 0.9e1*_t60) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t48);
  const double _t64 = _t39*_t50;
  const double _t65 = _t38*_t49;
  const double _t66 = 550.54421768707459*_t13;
  const double _t67 = _t18*_t52;
  const double _t68 = _t26*_t67;
  const double _t69 = _t2*_t68;
  const double _t70 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t71 = (0.880e3 / 0.27e2)*_t70;
  const double _t72 = _t11*_t71;
  const double _t73 = (0.1e1 / (na * POW_1_3(na)));
  const double _t74 = _t6*_t8;
  const double _t75 = (0.20e2 / 0.27e2)*_t74;
  const double _t76 = _t21*_t44;
  const double _t77 = _t7*_t71;
  const double _t78 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t72) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.400e3 / 0.9e1)*_t24*_t41*_t6 - _t73*_t75 - 0.100e3 / 0.9e1*_t76 - _t77);
  const double _t79 = _t39*_t8;
  const double _t80 = _t29*_t79;
  const double _t81 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t82 = _t32*_t81;
  const double _t83 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t84 = 10615642.743129298*_t83;
  const double _t85 = 693.27790375409381*_t8;
  const double _t86 = (0.1e1 / (_t27));
  const double _t87 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t88 = _t53*_t87;
  const double _t89 = 31209.989664800141*_t29;
  const double _t90 = -305.85789871504142*_t12*_t16*_t17*_t21*_t29*_t31 - 20806.65977653343*_t12*_t16*_t17*_t52*_t86 + _t33*_t85 + _t82*_t84 + _t88*_t89;
  const double _t91 = _t37*_t67;
  const double _t92 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, (0.400e3 / 0.27e2)*_t36*_t41*_t6 - _t72) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.800e3 / 0.27e2)*_t24*_t41*_t6 - 0.100e3 / 0.27e2*_t76 - _t77);
  const double _t93 = _t58*_t8;
  const double _t94 = _t38*_t61;
  const double _t95 = -0.0042299413333333324*_t15*_t16*_t17*_t29*_t61 + _t40*_t94 + _t90;
  const double _t96 = _t50*_t58;
  const double _t97 = _t38*_t63;
  const double _t98 = _t2*_t91;
  const double _t99 = _t21*_t62;
  const double _t100 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, (0.800e3 / 0.27e2)*_t36*_t41*_t6 - _t72 - 0.100e3 / 0.27e2*_t99) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.400e3 / 0.27e2)*_t24*_t41*_t6 - _t77);
  const double _t101 = _t29*_t93;
  const double _t102 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t103 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, -_t102*_t75 + (0.400e3 / 0.9e1)*_t36*_t41*_t6 - _t72 - 0.100e3 / 0.9e1*_t99) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -_t77);
  const double _t104 = _t18*_t81;
  const double _t105 = _t104*_t83;
  const double _t106 = _t105*_t26;
  const double _t107 = _t50*_t65;
  const double _t108 = _t2*_t67;
  const double _t109 = _t108*_t49;
  const double _t110 = _t38*_t78;
  const double _t111 = 734.05895691609942*_t13;
  const double _t112 = (0.12320e5 / 0.81e2)/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t113 = _t11*_t112;
  const double _t114 = (0.80e2 / 0.81e2)*_t74;
  const double _t115 = _t21*_t6;
  const double _t116 = _t115*_t73;
  const double _t117 = _t41*_t44;
  const double _t118 = _t46*_t70;
  const double _t119 = _t112*_t7;
  const double _t120 = _t29*_t87;
  const double _t121 = _t120*_t68;
  const double _t122 = _t29*_t8;
  const double _t123 = _t122*_t65;
  const double _t124 = -1767.1789703535726*_t12*_t16*_t17*_t21*_t31 + 815.6210632401104*_t29*_t33*_t41 + 221937.70428302322*_t88 + 5416144256.6986208*_t32*_t41/(_t30 * _t30 * _t30 * _t30) - 145646.61843573398*_t12*_t16*_t17*_t29*_t52/(_t1 * _t1 * _t1 * _t1) - 31846928.229387898*_t12*_t16*_t17*_t81/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 10615642.743129298*_t29*_t82/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t125 = _t104*_t84;
  const double _t126 = _t38*_t92;
  const double _t127 = _t59*_t70;
  const double _t128 = _t87*_t89;
  const double _t129 = _t50*_t94;
  const double _t130 = _t108*_t61;
  const double _t131 = _t122*_t94;
  const double _t132 = _t124 + 183.51473922902483*_t129 + 93629.96899440042*_t130 + 550.54421768707459*_t131 - 0.012689823999999997*_t15*_t16*_t17*_t61;
  const double _t133 = _t105*_t37;
  const double _t134 = _t100*_t38;
  const double _t135 = _t54*_t67;
  const double _t136 = _t41*_t62;
  const double _t137 = _t120*_t91;
  const double _t138 = _t50*_t97;
  const double _t139 = _t108*_t63;
  const double _t140 = _t103*_t38;
  const double _t141 = _t102*_t115;
  const double _t142 = _t122*_t97;

  const double zk = _t1*_t20;
  const double dF_dna = _t19*_t26*_t28 + _t35;
  const double dF_dnb = _t19*_t28*_t37 + _t35;
  const double d2F_dna2 = 0.0042299413333333324*_t15*_t16*_t17*_t26*_t29 + 0.0021149706666666662*_t15*_t16*_t17*_t27*_t49 - _t39*_t40 - _t57;
  const double d2F_dna_dnb = 0.0021149706666666662*_t15*_t16*_t17*_t26*_t29 + 0.0021149706666666662*_t15*_t16*_t17*_t27*_t61 + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t37 - _t34*_t39 - _t34*_t58 - _t57;
  const double d2F_dnb2 = 0.0021149706666666662*_t15*_t16*_t17*_t27*_t63 + 0.0042299413333333324*_t15*_t16*_t17*_t29*_t37 - _t40*_t58 - _t57;
  const double d3F_dna3 = 0.012689823999999997*_t15*_t16*_t17*_t26 + 0.0021149706666666662*_t15*_t16*_t17*_t27*_t78 + 0.0063449119999999986*_t15*_t16*_t17*_t29*_t49 - 183.51473922902483*_t64 - _t65*_t66 - 93629.96899440042*_t69 - 550.54421768707459*_t80 - _t90;
  const double d3F_dna2_dnb = 0.0084598826666666647*_t15*_t16*_t17*_t26 + 0.0021149706666666662*_t15*_t16*_t17*_t27*_t92 + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t49 + 0.0042299413333333324*_t15*_t16*_t17*_t37 - _t34*_t65 - _t51*_t58 - _t54*_t91 - _t55*_t93 - 122.34315948601656*_t64 - 62419.979329600283*_t69 - 367.02947845804971*_t80 - _t95;
  const double d3F_dna_dnb2 = 0.0021149706666666662*_t100*_t15*_t16*_t17*_t27 - 367.02947845804971*_t101 + 0.0042299413333333324*_t15*_t16*_t17*_t26 + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t63 + 0.0084598826666666647*_t15*_t16*_t17*_t37 - _t34*_t97 - _t39*_t51 - _t54*_t68 - _t55*_t79 - _t95 - 122.34315948601656*_t96 - 62419.979329600283*_t98;
  const double d3F_dnb3 = -550.54421768707459*_t101 + 0.0021149706666666662*_t103*_t15*_t16*_t17*_t27 + 0.0063449119999999986*_t15*_t16*_t17*_t29*_t63 + 0.012689823999999997*_t15*_t16*_t17*_t37 - _t66*_t97 - _t90 - 183.51473922902483*_t96 - 93629.96899440042*_t98;
  const double d4F_dna4 = -42462570.972517192*_t106 - 367.02947845804965*_t107 - 187259.93798880087*_t109 - _t110*_t111 - 124839.95865920058*_t121 - 1101.0884353741492*_t123 - _t124 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t113) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t114/(na * na * POW_1_3(na)) + (0.400e3 / 0.81e2)*_t116 + (0.1600e4 / 0.27e2)*_t117 - 0.17600e5 / 0.81e2*_t118 + _t119)) + 0.0084598826666666647*_t15*_t16*_t17*_t29*_t78 + 0.025379647999999994*_t15*_t16*_t17*_t49 + 1223.4315948601657*_t16*_t17*_t21*_t26*_t29*_t31 + 83226.63910613372*_t16*_t17*_t26*_t52*_t86 - 2773.1116150163753*_t79;
  const double d4F_dna3_dnb = -31846928.229387894*_t106 - 183.51473922902485*_t107 - 93629.968994400435*_t109 - _t110*_t34 - 93629.968994400435*_t121 - 550.54421768707459*_t123 - _t125*_t37 - _t126*_t66 - _t128*_t91 - _t132 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t113 - 0.4400e4 / 0.81e2*_t127) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.100e3 / 0.81e2)*_t116 + (0.800e3 / 0.27e2)*_t117 - 0.4400e4 / 0.27e2*_t118 + _t119)) + 0.0021149706666666662*_t15*_t16*_t17*_t29*_t78 + 0.0063449119999999986*_t15*_t16*_t17*_t29*_t92 + 0.012689823999999997*_t15*_t16*_t17*_t49 + 917.57369614512436*_t16*_t17*_t21*_t26*_t29*_t31 + 305.85789871504142*_t16*_t17*_t21*_t29*_t31*_t37 + 62419.979329600283*_t16*_t17*_t26*_t52*_t86 + 20806.65977653343*_t16*_t17*_t37*_t52*_t86 - _t58*_t85 - 2079.8337112622817*_t79;
  const double d4F_dna2_dnb2 = 0.0042299413333333324*_t100*_t15*_t16*_t17*_t29 - 21231285.486258596*_t106 - 62419.979329600283*_t121 - _t124 - _t126*_t40 - 244.68631897203312*_t129 - 124839.95865920057*_t130 - 734.05895691609942*_t131 - 21231285.486258596*_t133 - _t134*_t40 - _t135*_t49 - _t135*_t63 - 62419.979329600283*_t137 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t113 - 0.8800e4 / 0.81e2*_t127 + (0.800e3 / 0.81e2)*_t136) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, (0.800e3 / 0.81e2)*_t117 - 0.8800e4 / 0.81e2*_t118 + _t119)) + 0.0042299413333333324*_t15*_t16*_t17*_t29*_t92 + 0.0042299413333333324*_t15*_t16*_t17*_t49 + 0.016919765333333329*_t15*_t16*_t17*_t61 + 0.0042299413333333324*_t15*_t16*_t17*_t63 + 611.71579743008283*_t16*_t17*_t21*_t26*_t29*_t31 + 611.71579743008283*_t16*_t17*_t21*_t29*_t31*_t37 + 41613.31955306686*_t16*_t17*_t26*_t52*_t86 + 41613.31955306686*_t16*_t17*_t37*_t52*_t86 - _t51*_t65 - _t51*_t97 - _t56*_t65 - _t56*_t97 - 1386.5558075081876*_t79 - 1386.5558075081876*_t93;
  const double d4F_dna_dnb3 = 0.0063449119999999986*_t100*_t15*_t16*_t17*_t29 + 0.0021149706666666662*_t103*_t15*_t16*_t17*_t29 - _t125*_t26 - _t128*_t68 - _t132 - 31846928.229387894*_t133 - _t134*_t66 - 93629.96899440042*_t137 - 183.51473922902483*_t138 - 93629.96899440042*_t139 - _t140*_t34 - 550.54421768707459*_t142 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t113 - 0.4400e4 / 0.27e2*_t127 + (0.800e3 / 0.27e2)*_t136 + (0.100e3 / 0.81e2)*_t141) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, -0.4400e4 / 0.81e2*_t118 + _t119)) + 0.012689823999999997*_t15*_t16*_t17*_t63 + 305.85789871504142*_t16*_t17*_t21*_t26*_t29*_t31 + 917.57369614512425*_t16*_t17*_t21*_t29*_t31*_t37 + 20806.65977653343*_t16*_t17*_t26*_t52*_t86 + 62419.97932960029*_t16*_t17*_t37*_t52*_t86 - _t39*_t85 - 2079.8337112622817*_t93;
  const double d4F_dnb4 = 0.0084598826666666647*_t103*_t15*_t16*_t17*_t29 - _t111*_t140 - _t124 - 42462570.972517192*_t133 - 124839.95865920058*_t137 - 367.02947845804965*_t138 - 187259.93798880087*_t139 - 1101.0884353741492*_t142 + 0.0021149706666666662*_t15*_t16*_t17*_t27*((0.1e1 / 0.2e1)*my_piecewise3(_t10, 0, _t113 + _t114/(nb * nb * POW_1_3(nb)) - 0.17600e5 / 0.81e2*_t127 + (0.1600e4 / 0.27e2)*_t136 + (0.400e3 / 0.81e2)*_t141) + (0.1e1 / 0.2e1)*my_piecewise3(_t4, 0, _t119)) + 0.025379647999999994*_t15*_t16*_t17*_t63 + 1223.4315948601657*_t16*_t17*_t21*_t29*_t31*_t37 + 83226.63910613372*_t16*_t17*_t37*_t52*_t86 - 2773.1116150163753*_t93;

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
