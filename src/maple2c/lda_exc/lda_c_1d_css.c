/*
  Generated from python/lda_exc/lda_c_1d_css.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_1d_css
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double zk = -0.1e1 / 0.4e1*_t1*(_t1*params->para[4] + 0.2e1)*log1p(_t2*params->para[7] + pow(_t2, params->para[9])*params->para[8])/(_t1*params->para[1] + 0.2e1*pow(_t2, params->para[5])*params->para[2] + 0.2e1*pow(_t2, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[1];
  const double _t3 = (0.1e1 / 0.2e1)*_t1;
  const double _t4 = 0.2e1*pow(_t3, params->para[5])*params->para[2];
  const double _t5 = 0.2e1*pow(_t3, params->para[6])*params->para[3];
  const double _t6 = (0.1e1 / ((_t2 + _t4 + _t5 + 0.2e1*params->para[0])));
  const double _t7 = _t1*params->para[4];
  const double _t8 = _t7 + 0.2e1;
  const double _t9 = pow(_t3, params->para[9])*params->para[8];
  const double _t10 = log1p(_t3*params->para[7] + _t9);
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t6;
  const double _t13 = (0.1e1 / 0.4e1)*_t1;
  const double _t14 = _t1*params->para[7];
  const double _t15 = 0.2e1*_t9;

  const double zk = -_t12*_t13;
  const double dF_dna = _t13*_t6*(0.2e1*_t10*(_t7 + 0.1e1) - _t11 - _t12*(_t2 + _t4*params->para[5] + _t5*params->para[6]) + _t8*(_t14 + _t15*params->para[9])/(_t14 + _t15 + 0.2e1));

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t2 = _t1*params->para[4];
  const double _t3 = _t2 + 0.2e1;
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  const double _t5 = pow(_t4, params->para[9])*params->para[8];
  const double _t6 = log1p(_t4*params->para[7] + _t5);
  const double _t7 = _t3*_t6;
  const double _t8 = _t1*params->para[1];
  const double _t9 = pow(_t4, params->para[5])*params->para[2];
  const double _t10 = 0.2e1*_t9;
  const double _t11 = pow(_t4, params->para[6])*params->para[3];
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _t10 + _t12 + _t8 + 0.2e1*params->para[0];
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (0.1e1 / 0.4e1)*_t1*_t14;
  const double _t16 = _t2 + 0.1e1;
  const double _t17 = _t16*_t6;
  const double _t18 = _t1*params->para[7];
  const double _t19 = 0.2e1*_t5;
  const double _t20 = _t18 + _t19 + 0.2e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t18 + _t19*params->para[9];
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*_t3;
  const double _t25 = _t10*params->para[5] + _t12*params->para[6] + _t8;
  const double _t26 = _t14*_t25;
  const double _t27 = _t26*_t7;
  const double _t28 = (0.1e1 / 0.2e1)*_t24;
  const double _t29 = (0.1e1 / 0.2e1)*_t7;

  const double zk = -_t15*_t7;
  const double dF_dna = _t15*(0.2e1*_t17 + _t24 - _t27 - _t7);
  const double d2F_dna2 = _t14*(_t14*_t29*(_t11*((params->para[6]) * (params->para[6])) + _t11*params->para[6] + _t8 + _t9*((params->para[5]) * (params->para[5])) + _t9*params->para[5]) - _t16*_t23 + _t17*_t26 + _t17 - 0.1e1 / 0.2e1*_t21*_t3*(_t18 + _t5*((params->para[9]) * (params->para[9])) + _t5*params->para[9]) + _t26*_t28 - 0.1e1 / 0.2e1*_t27 + _t28 - 0.1e1 / 0.2e1*_t6*(0.3e1*_t2 + 0.2e1) + (0.1e1 / 0.4e1)*(_t22 * _t22)*_t3/(_t20 * _t20) - (_t25 * _t25)*_t29/(_t13 * _t13))/(na * na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (_t2*params->para[4] + 0.2e1)*log1p(_t3*params->para[7] + pow(_t3, params->para[9])*params->para[8])/(_t2*params->para[1] + 0.2e1*pow(_t3, params->para[5])*params->para[2] + 0.2e1*pow(_t3, params->para[6])*params->para[3] + 0.2e1*params->para[0]);

  const double zk = -0.1e1 / 0.4e1*_t2*(_t4 + (-_t4 + (_t2*params->ferro[4] + 0.2e1)*log1p(_t3*params->ferro[7] + pow(_t3, params->ferro[9])*params->ferro[8])/(_t2*params->ferro[1] + 0.2e1*pow(_t3, params->ferro[5])*params->ferro[2] + 0.2e1*pow(_t3, params->ferro[6])*params->ferro[3] + 0.2e1*params->ferro[0]))*((na - nb) * (na - nb))/(_t1 * _t1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = (0.1e1 / 0.2e1)*_t2;
  const double _t6 = _t2*params->para[1] + 0.2e1*pow(_t5, params->para[5])*params->para[2] + 0.2e1*pow(_t5, params->para[6])*params->para[3] + 0.2e1*params->para[0];
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = pow(_t5, params->para[9])*params->para[8];
  const double _t9 = log1p(_t5*params->para[7] + _t8);
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = _t2*params->ferro[4];
  const double _t13 = _t12 + 0.2e1;
  const double _t14 = _t2*params->ferro[1] + 0.2e1*pow(_t5, params->ferro[5])*params->ferro[2] + 0.2e1*pow(_t5, params->ferro[6])*params->ferro[3] + 0.2e1*params->ferro[0];
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = pow(_t5, params->ferro[9])*params->ferro[8];
  const double _t17 = log1p(_t16 + _t5*params->ferro[7]);
  const double _t18 = _t15*_t17;
  const double _t19 = -_t11 + _t13*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1));
  const double _t21 = na - nb;
  const double _t22 = (_t21 * _t21);
  const double _t23 = _t20*_t22;
  const double _t24 = _t11 + _t19*_t23;
  const double _t25 = (0.1e1 / 0.4e1)*_t2;
  const double _t26 = 0.2e1*_t19*_t2*_t21;
  const double _t27 = 0.2e1*_t1;
  const double _t28 = _t13*_t2;
  const double _t29 = _t2*_t4;
  const double _t30 = -0.2e1*_t10*(_t3 + 0.1e1) - _t29*_t7*(pow(_t27, 0.1e1 - params->para[9])*params->para[8]*params->para[9] + params->para[7])/(_t2*params->para[7] + 0.2e1*_t8 + 0.2e1) + _t29*_t9*(pow(_t27, 0.1e1 - params->para[5])*params->para[2]*params->para[5] + pow(_t27, 0.1e1 - params->para[6])*params->para[3]*params->para[6] + params->para[1])/(_t6 * _t6);
  const double _t31 = -0.2e1*_t19*_t23 - _t20*_t22*(_t15*_t28*(pow(_t27, 0.1e1 - params->ferro[9])*params->ferro[8]*params->ferro[9] + params->ferro[7])/(0.2e1*_t16 + _t2*params->ferro[7] + 0.2e1) + 0.2e1*_t18*(_t12 + 0.1e1) + _t30 - _t17*_t28*(pow(_t27, 0.1e1 - params->ferro[5])*params->ferro[2]*params->ferro[5] + pow(_t27, 0.1e1 - params->ferro[6])*params->ferro[3]*params->ferro[6] + params->ferro[1])/(_t14 * _t14)) + _t24 + _t30;

  const double zk = -_t24*_t25;
  const double dF_dna = _t25*(-_t26 - _t31);
  const double dF_dnb = _t25*(_t26 - _t31);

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
  lda_c_1d_css_params *params;

  assert(p->params != NULL);
  params = (lda_c_1d_css_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->para[4];
  const double _t4 = _t3 + 0.2e1;
  const double _t5 = _t2*params->para[1];
  const double _t6 = (0.1e1 / 0.2e1)*_t2;
  const double _t7 = pow(_t6, params->para[5])*params->para[2];
  const double _t8 = pow(_t6, params->para[6])*params->para[3];
  const double _t9 = _t5 + 0.2e1*_t7 + 0.2e1*_t8 + 0.2e1*params->para[0];
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = pow(_t6, params->para[9])*params->para[8];
  const double _t12 = log1p(_t11 + _t6*params->para[7]);
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t4;
  const double _t15 = _t2*params->ferro[4];
  const double _t16 = _t15 + 0.2e1;
  const double _t17 = _t2*params->ferro[1];
  const double _t18 = pow(_t6, params->ferro[5])*params->ferro[2];
  const double _t19 = pow(_t6, params->ferro[6])*params->ferro[3];
  const double _t20 = _t17 + 0.2e1*_t18 + 0.2e1*_t19 + 0.2e1*params->ferro[0];
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = pow(_t6, params->ferro[9])*params->ferro[8];
  const double _t23 = log1p(_t22 + _t6*params->ferro[7]);
  const double _t24 = _t21*_t23;
  const double _t25 = _t16*_t24;
  const double _t26 = -_t14 + _t25;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = na - nb;
  const double _t29 = (_t28 * _t28);
  const double _t30 = _t27*_t29;
  const double _t31 = _t26*_t30;
  const double _t32 = _t14 + _t31;
  const double _t33 = (0.1e1 / 0.4e1)*_t2;
  const double _t34 = _t2*_t28;
  const double _t35 = _t26*_t34;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = _t15 + 0.1e1;
  const double _t38 = _t2*params->ferro[7];
  const double _t39 = 0.2e1*_t22 + _t38 + 0.2e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t16*_t21;
  const double _t42 = 0.2e1*_t1;
  const double _t43 = pow(_t42, 0.1e1 - params->ferro[9])*params->ferro[8]*params->ferro[9];
  const double _t44 = _t43 + params->ferro[7];
  const double _t45 = (0.1e1 / (_t20 * _t20));
  const double _t46 = _t23*_t45;
  const double _t47 = _t16*_t46;
  const double _t48 = pow(_t42, 0.1e1 - params->ferro[5])*params->ferro[2]*params->ferro[5];
  const double _t49 = pow(_t42, 0.1e1 - params->ferro[6])*params->ferro[3]*params->ferro[6];
  const double _t50 = _t48 + _t49 + params->ferro[1];
  const double _t51 = _t2*_t50;
  const double _t52 = _t3 + 0.1e1;
  const double _t53 = (0.1e1 / (_t9 * _t9));
  const double _t54 = _t12*_t4*_t53;
  const double _t55 = pow(_t42, 0.1e1 - params->para[5])*params->para[2]*params->para[5];
  const double _t56 = pow(_t42, 0.1e1 - params->para[6])*params->para[3]*params->para[6];
  const double _t57 = _t55 + _t56 + params->para[1];
  const double _t58 = _t2*params->para[7];
  const double _t59 = 0.2e1*_t11 + _t58 + 0.2e1;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t10*_t60;
  const double _t62 = _t4*_t61;
  const double _t63 = pow(_t42, 0.1e1 - params->para[9])*params->para[8]*params->para[9];
  const double _t64 = _t63 + params->para[7];
  const double _t65 = _t2*_t64;
  const double _t66 = -0.2e1*_t13*_t52 + _t2*_t54*_t57 - _t62*_t65;
  const double _t67 = _t2*_t40*_t41*_t44 + 0.2e1*_t24*_t37 - _t47*_t51 + _t66;
  const double _t68 = -_t26*_t30;
  const double _t69 = -_t27*_t29*_t67 + _t32 + _t66 + 0.2e1*_t68;
  const double _t70 = _t34*_t67;
  const double _t71 = (0.1e1 / 0.2e1)*_t25;
  const double _t72 = (0.1e1 / 0.2e1)*_t14;
  const double _t73 = _t13*(0.3e1*_t3 + 0.2e1);
  const double _t74 = _t52*_t61*_t65;
  const double _t75 = (_t64 * _t64);
  const double _t76 = (0.1e1 / (_t59 * _t59));
  const double _t77 = _t27*_t4;
  const double _t78 = _t12*(_t57 * _t57)/(_t9 * _t9 * _t9);
  const double _t79 = 0.4e1*_t2;
  const double _t80 = _t62*(-0.4e1*_t11*params->para[9] + _t27*pow(_t42, 0.2e1 - params->para[9])*params->para[8]*((params->para[9]) * (params->para[9])) + 0.4e1*_t58 + _t63*_t79);
  const double _t81 = _t27*pow(_t42, 0.2e1 - params->para[5])*params->para[2]*((params->para[5]) * (params->para[5])) + _t27*pow(_t42, 0.2e1 - params->para[6])*params->para[3]*((params->para[6]) * (params->para[6])) + 0.4e1*_t5 + _t55*_t79 + _t56*_t79 - 0.4e1*_t7*params->para[5] - 0.4e1*_t8*params->para[6];
  const double _t82 = -_t10*_t12*_t52 - 0.1e1 / 0.2e1*_t10*_t2*_t4*_t60*_t64 - 0.1e1 / 0.4e1*_t10*_t27*_t4*_t75*_t76 - _t12*_t2*_t52*_t53*_t57 - 0.1e1 / 0.8e1*_t12*_t4*_t53*_t81 - 0.1e1 / 0.2e1*_t27*_t4*_t53*_t57*_t60*_t64 + (0.1e1 / 0.2e1)*_t30*_t67 + (0.1e1 / 0.8e1)*_t30*(0.2e1*_t10*_t27*_t4*_t75*_t76 + 0.8e1*_t12*_t2*_t52*_t53*_t57 + _t12*_t4*_t53*_t81 + _t16*_t21*_t40*(-0.4e1*_t22*params->ferro[9] + _t27*pow(_t42, 0.2e1 - params->ferro[9])*params->ferro[8]*((params->ferro[9]) * (params->ferro[9])) + 0.4e1*_t38 + _t43*_t79) - 0.4e1*_t16*_t27*_t40*_t44*_t45*_t50 + 0.4e1*_t16*_t23*_t27*(_t50 * _t50)/(_t20 * _t20 * _t20) + 0.8e1*_t2*_t21*_t37*_t40*_t44 + 0.4e1*_t21*_t23*(0.3e1*_t15 + 0.2e1) + 0.4e1*_t27*_t4*_t53*_t57*_t60*_t64 - 0.2e1*_t27*_t41*(_t44 * _t44)/(_t39 * _t39) - 0.8e1*_t37*_t46*_t51 - _t47*(0.4e1*_t17 - 0.4e1*_t18*params->ferro[5] - 0.4e1*_t19*params->ferro[6] + _t27*pow(_t42, 0.2e1 - params->ferro[5])*params->ferro[2]*((params->ferro[5]) * (params->ferro[5])) + _t27*pow(_t42, 0.2e1 - params->ferro[6])*params->ferro[3]*((params->ferro[6]) * (params->ferro[6])) + _t48*_t79 + _t49*_t79) - 0.4e1*_t73 - 0.8e1*_t74 - 0.4e1*_t77*_t78 - _t80) + (0.3e1 / 0.2e1)*_t31 + _t54*_t57*_t6 + _t68 + (0.1e1 / 0.2e1)*_t73 + _t74 + (0.1e1 / 0.2e1)*_t77*_t78 + (0.1e1 / 0.8e1)*_t80;
  const double _t83 = _t71 - _t72 + _t82;

  const double zk = -_t32*_t33;
  const double dF_dna = _t33*(-_t36 - _t69);
  const double dF_dnb = _t33*(_t36 - _t69);
  const double d2F_dna2 = _t27*(_t35 + _t70 - _t83);
  const double d2F_dna_dnb = _t27*(_t71 - _t72 - _t82);
  const double d2F_dnb2 = _t27*(-_t35 - _t70 - _t83);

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
