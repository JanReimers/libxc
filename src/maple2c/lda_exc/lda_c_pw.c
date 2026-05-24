/*
  Generated from python/lda_exc/lda_c_pw.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pw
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  lda_c_pw_params *params = (lda_c_pw_params *)(p->params);
  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = params->alpha1[0]*rs + 0.1e1;
  const double _t2 = (0.1e1 / ((params->a[0])));
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = params->pp[0] + 0.1e1;
  const double _t6 = params->beta4[0]*pow(rs, _t5);
  const double _t7 = _t3*params->beta3[0] + _t4*params->beta1[0] + _t6 + params->beta2[0]*rs;
  const double _t8 = _t2/_t7;
  const double _t9 = params->a[0]*log((0.1e1 / 0.2e1)*_t8 + 0.1e1);
  const double _t10 = _t1*_t9;
  const double _t11 = (0.1e1 / ((params->fz20)));
  const double _t12 = params->alpha1[2]*rs + 0.1e1;
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / ((params->a[2])));
  const double _t15 = params->pp[2] + 0.1e1;
  const double _t16 = params->beta4[2]*pow(rs, _t15);
  const double _t17 = _t16 + _t3*params->beta3[2] + _t4*params->beta1[2] + params->beta2[2]*rs;
  const double _t18 = _t14/_t17;
  const double _t19 = log((0.1e1 / 0.2e1)*_t18 + 0.1e1);
  const double _t20 = _t19*params->a[2];
  const double _t21 = _t13*_t20;
  const double _t22 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t23 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t24 = _t22*_t23;
  const double _t25 = (zeta * zeta * zeta * zeta);
  const double _t26 = params->alpha1[1]*rs + 0.1e1;
  const double _t27 = (0.1e1 / ((params->a[1])));
  const double _t28 = params->pp[1] + 0.1e1;
  const double _t29 = params->beta4[1]*pow(rs, _t28);
  const double _t30 = _t29 + _t3*params->beta3[1] + _t4*params->beta1[1] + params->beta2[1]*rs;
  const double _t31 = _t27/_t30;
  const double _t32 = log((0.1e1 / 0.2e1)*_t31 + 0.1e1);
  const double _t33 = -_t10 + _t21 + _t26*_t32*params->a[1];
  const double _t34 = _hc0[1] - _hc1[1];
  const double _t35 = (zeta * zeta * zeta);
  const double _t36 = _t33*_t35;
  const double _t37 = _t25*_t33;
  const double _t38 = _hc0[2] + _hc1[2];
  const double _t39 = 0.2e1*_t9*params->alpha1[0];
  const double _t40 = _t11*_t20*params->alpha1[2];
  const double _t41 = _t5*params->beta4[0];
  const double _t42 = (0.1e1 / (_t4));
  const double _t43 = sqrt(rs);
  const double _t44 = 3.0*_t43;
  const double _t45 = _t42*params->beta1[0] + _t44*params->beta3[0] + 0.2e1*params->beta2[0];
  const double _t46 = 0.2e1*_t41*pow(rs, params->pp[0]) + _t45;
  const double _t47 = (0.1e1 / (_t7 * _t7));
  const double _t48 = _t8 + 0.2e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t1*_t49;
  const double _t51 = _t47*_t50;
  const double _t52 = _t15*params->beta4[2];
  const double _t53 = _t42*params->beta1[2] + _t44*params->beta3[2] + 0.2e1*params->beta2[2];
  const double _t54 = 0.2e1*_t52*pow(rs, params->pp[2]) + _t53;
  const double _t55 = (0.1e1 / (_t17 * _t17));
  const double _t56 = _t18 + 0.2e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t13*_t57;
  const double _t59 = _t55*_t58;
  const double _t60 = _t54*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_t24;
  const double _t62 = _t28*params->beta4[1];
  const double _t63 = _t42*params->beta1[1] + _t44*params->beta3[1] + 0.2e1*params->beta2[1];
  const double _t64 = 0.2e1*_t62*pow(rs, params->pp[1]) + _t63;
  const double _t65 = (0.1e1 / (_t30 * _t30));
  const double _t66 = _t31 + 0.2e1;
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t26*_t67;
  const double _t69 = _t65*_t68;
  const double _t70 = _t1*_t46*_t47*_t49 + 0.2e1*_t11*_t19*params->a[2]*params->alpha1[2] + 0.2e1*_t32*params->a[1]*params->alpha1[1] - _t39 - _t60 - _t64*_t69;
  const double _t71 = _t25*_t70;
  const double _t72 = (0.1e1 / 0.2e1)*_t34;
  const double _t73 = (_t46 * _t46);
  const double _t74 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t75 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t76 = 0.2e1/rs;
  const double _t77 = ((_t45 + _t5*_t6*_t76) * (_t45 + _t5*_t6*_t76));
  const double _t78 = (0.1e1 / (_t48 * _t48));
  const double _t79 = pow(rs, -0.3e1 / 0.2e1);
  const double _t80 = 3.0/_t43;
  const double _t81 = 0.4e1*pow(rs, params->pp[0] - 0.1e1);
  const double _t82 = _t41*_t81 - (_t5 * _t5)*_t81*params->beta4[0] + _t79*params->beta1[0] - _t80*params->beta3[0];
  const double _t83 = (_t54 * _t54)*_t58/(_t17 * _t17 * _t17);
  const double _t84 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t85 = ((_t15*_t16*_t76 + _t53) * (_t15*_t16*_t76 + _t53));
  const double _t86 = (0.1e1 / (_t56 * _t56));
  const double _t87 = 0.4e1*pow(rs, params->pp[2] - 0.1e1);
  const double _t88 = _t59*(-(_t15 * _t15)*_t87*params->beta4[2] + _t52*_t87 + _t79*params->beta1[2] - _t80*params->beta3[2]);
  const double _t89 = (0.1e1 / 0.4e1)*_t24;
  const double _t90 = 0.4e1*pow(rs, params->pp[1] - 0.1e1);

  const double f = -0.2e1*_t10 - _t21*_t24 + _t22*_t23*_t25*_t33;
  const double df_dzeta = _t22*(-_t21*_t34 + 0.4e1*_t23*_t36 + _t34*_t37);
  const double d2f_dzeta2 = _t22*(-_t21*_t38 + 0.12e2*_t23*_t33*(zeta * zeta) + 0.8e1*_t34*_t36 + _t37*_t38);
  const double df_drs = -_t24*_t40 - _t39 + _t46*_t51 + _t60*_t61 + _t61*_t71;
  const double d2f_drs_dzeta = _t22*(0.2e1*_t23*_t35*_t70 - _t34*_t40 + _t60*_t72 + _t71*_t72);
  const double d2f_drs2 = (0.1e1 / 0.2e1)*_t1*_t2*_t75*_t77*_t78 + (0.1e1 / 0.4e1)*_t11*_t12*_t14*_t22*_t23*_t84*_t85*_t86 + _t11*_t22*_t23*_t54*_t55*_t57*params->alpha1[2] - _t25*_t89*(-_t1*_t2*_t75*_t77*_t78 + _t1*_t47*_t49*_t82 + 0.2e1*_t1*_t49*_t73*_t74 + _t11*_t12*_t14*_t84*_t85*_t86 + 0.4e1*_t11*_t54*_t55*_t57*params->alpha1[2] + _t26*_t27*((_t28*_t29*_t76 + _t63) * (_t28*_t29*_t76 + _t63))/((_t30 * _t30 * _t30 * _t30)*(_t66 * _t66)) - 0.4e1*_t46*_t47*_t49*params->alpha1[0] + 0.4e1*_t64*_t65*_t67*params->alpha1[1] - _t69*(-(_t28 * _t28)*_t90*params->beta4[1] + _t62*_t90 + _t79*params->beta1[1] - _t80*params->beta3[1]) - 0.2e1*_t83 - _t88 - 0.2e1*(_t64 * _t64)*_t68/(_t30 * _t30 * _t30)) + 0.2e1*_t46*_t47*_t49*params->alpha1[0] - _t50*_t73*_t74 - 0.1e1 / 0.2e1*_t51*_t82 - _t61*_t83 - _t88*_t89;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t1;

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
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[3]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[3] + _hc0[5]*_t1*_t2*_t3)/(na * POW_1_3(na));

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
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[3]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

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
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2/(_t1 * POW_1_3(_t1));
  const double _t8 = _t5 - 0.1e1;
  const double _t11 = (0.1e1 / 0.6e1)*_t1;
  const double _t12 = _t5 + 0.1e1;
  const double _t16 = -_t8;
  const double _t20 = 0.6e1*_t4;
  const double _t23 = _t16*_t20;
  const double _t24 = _t12*_t20;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  const double _t7 = _hc0[3]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t7;
  const double _t15 = 0.8e1*_hc0[3]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = 0.72e2*_hc0[1];
  const double _t18 = _t17/(_t1 * _t1);
  const double _t19 = _hc0[5]*_t6;
  const double _t21 = _hc0[4]*_t20;
  const double _t22 = _hc0[4]*_t6;
  const double _t25 = _hc0[2]*_t24 + _t22;
  const double _t26 = _t15 + _t6*(_t12*_t21 + _t19);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t11*(0.6e1*_t10 + _t7);
  const double dF_dnb = _hc0[0] - _t11*(0.6e1*_t13 + _t7);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t15 + _t16*_t18 - _t23*(_hc0[2]*_t23 - _t22) + _t6*(-_t19 + _t21*(-_t3*_t4 + 0.1e1))) - 0.2e1*_t10 - _t14;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t20*_t25*_t8 + _t26 + _t17*_t3/(_t1 * _t1 * _t1)) - _t10 - _t13 - _t14;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t12*_t18 + _t24*_t25 + _t26) - 0.2e1*_t13 - _t14;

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
