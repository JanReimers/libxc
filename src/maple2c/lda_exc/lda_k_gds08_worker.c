/*
  Generated from python/lda_exc/lda_k_gds08_worker.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_gds08_worker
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

static inline void gds08_fs(const xc_func_type *p, double rs, double z, double *out) {
  lda_k_gds08_params *params = (lda_k_gds08_params *)(p->params);
  const double _t1 = z + 0.1e1;
  const double _t2 = log((0.3e1 / 0.4e1)*_t1/(M_PI*(rs * rs * rs)));
  const double _t3 = _t2*params->B;
  const double _t4 = (_t2 * _t2)*params->C;
  const double _t5 = _t2*params->C;
  const double _t6 = _t5 + (0.1e1 / 0.2e1)*params->B;
  const double _t7 = _t6 + params->C;
  const double _t8 = (0.1e1 / (rs));
  const double _t9 = 0.2e1*_t5 + params->B;
  const double _t10 = (0.3e1 / 0.2e1)*_t1;

  const double f = (0.1e1 / 0.2e1)*_t1*(_t3 + _t4 + params->A);
  const double df_dz = (0.1e1 / 0.2e1)*_t3 + (0.1e1 / 0.2e1)*_t4 + _t6 + (0.1e1 / 0.2e1)*params->A;
  const double d2f_dz2 = _t7/_t1;
  const double df_drs = -_t10*_t8*_t9;
  const double d2f_drs_dz = -0.3e1*_t7*_t8;
  const double d2f_drs2 = _t10*(_t9 + 0.6e1*params->C)/(rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void gds08_f(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  z_thr(p, z, _hc0);
  double _hc1[6];
  gds08_fs(p, rs, _hc0[0], _hc1);
  double _hc2[3];
  z_thr(p, -z, _hc2);
  double _hc3[6];
  gds08_fs(p, rs, _hc2[0], _hc3);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc3[0]) + my_piecewise3(_t3, 0, _hc1[0]);
  const double df_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[1]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]);
  const double d2f_dz2 = my_piecewise3(_t2, 0, ((_hc2[1]) * (_hc2[1]))*_hc3[2] + _hc2[2]*_hc3[1]) + my_piecewise3(_t3, 0, ((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1]);
  const double df_drs = my_piecewise3(_t2, 0, _hc3[3]) + my_piecewise3(_t3, 0, _hc1[3]);
  const double d2f_drs_dz = my_piecewise3(_t2, 0, -_hc2[1]*_hc3[4]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[4]);
  const double d2f_drs2 = my_piecewise3(_t2, 0, _hc3[5]) + my_piecewise3(_t3, 0, _hc1[5]);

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = log(_t1*na);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.1e1 / 0.2e1)*_t1*((_t2 * _t2)*params->C + _t2*params->B + params->A));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = log(_t2*na);
  const double _t4 = (0.1e1 / 0.2e1)*_t2;
  const double _t5 = my_piecewise3(_t1, 0, _t4*((_t3 * _t3)*params->C + _t3*params->B + params->A));

  const double zk = 0.2e1*_t5;
  const double dF_dna = 0.2e1*_t5 + 0.2e1*na*my_piecewise3(_t1, 0, _t4*(0.2e1*_t3*params->C + params->B)/na);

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = log(_t2*na);
  const double _t4 = (0.1e1 / 0.2e1)*_t2;
  const double _t5 = my_piecewise3(_t1, 0, _t4*((_t3 * _t3)*params->C + _t3*params->B + params->A));
  const double _t6 = 0.2e1*params->C;
  const double _t7 = _t3*_t6 + params->B;
  const double _t8 = my_piecewise3(_t1, 0, _t4*_t7/na);

  const double zk = 0.2e1*_t5;
  const double dF_dna = 0.2e1*_t5 + 0.2e1*_t8*na;
  const double d2F_dna2 = 0.4e1*_t8 + 0.2e1*na*my_piecewise3(_t1, 0, -_t4*(-_t6 + _t7)/(na * na));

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t5 = log(_t2*_t4);
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t7 = log(_t2*_t6);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, (0.1e1 / 0.2e1)*_t6*((_t7 * _t7)*params->C + _t7*params->B + params->A)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, (0.1e1 / 0.2e1)*_t4*((_t5 * _t5)*params->C + _t5*params->B + params->A));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t9 = -_t1 - p->dens_threshold <= 0;
  const double _t14 = 0.2e1*params->C;
  const double _t16 = _t4 - 0.1e1;
  const double _t18 = (0.1e1 / 0.2e1)*_t3;
  const double _t21 = _t4 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  z_thr(p, -_t4, _hc1);
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = log(_t2*_t6);
  const double _t8 = (_t7 * _t7)*params->C + _t7*params->B + params->A;
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t11 = log(_t10*_t2);
  const double _t12 = (_t11 * _t11)*params->C + _t11*params->B + params->A;
  const double _t13 = my_piecewise3(_t5, 0, (0.1e1 / 0.2e1)*_t6*_t8) + my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t10*_t12);
  const double _t15 = _t11*_t14 + params->B;
  const double _t17 = _hc1[1]*_t16;
  const double _t19 = _t14*_t7 + params->B;
  const double _t20 = _hc0[1]*_t16;
  const double _t22 = _hc1[1]*_t21;
  const double _t23 = _hc0[1]*_t21;

  const double zk = _t13;
  const double dF_dna = _t13 + _t2*(my_piecewise3(_t5, 0, _t18*(_t19*(-_t20 + _t6) - _t20*_t8)) + my_piecewise3(_t9, 0, _t18*(_t12*_t17 + _t15*(_t10 + _t17))));
  const double dF_dnb = _t13 + _t2*(my_piecewise3(_t5, 0, _t18*(_t19*(-_t23 + _t6) - _t23*_t8)) + my_piecewise3(_t9, 0, _t18*(_t12*_t22 + _t15*(_t10 + _t22))));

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
  lda_k_gds08_params *params;

  assert(p->params != NULL);
  params = (lda_k_gds08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t10 = -_t1 - p->dens_threshold <= 0;
  const double _t16 = 0.2e1*params->C;
  const double _t18 = _t4 - 0.1e1;
  const double _t23 = (0.1e1 / 0.2e1)*_t3;
  const double _t31 = _t4 + 0.1e1;
  const double _t43 = (0.1e1 / (_t2 * _t2));
  const double _t44 = (0.1e1 / 0.2e1)*params->B;
  const double _t45 = (_t18 * _t18);
  const double _t62 = -_t18;
  const double _t77 = (_t31 * _t31);
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  z_thr(p, -_t4, _hc1);
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = log(_t2*_t6);
  const double _t8 = (_t7 * _t7)*params->C + _t7*params->B + params->A;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
  const double _t11 = _hc1[0] + 0.1e1;
  const double _t12 = log(_t11*_t2);
  const double _t13 = (_t12 * _t12)*params->C + _t12*params->B + params->A;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = my_piecewise3(_t10, 0, _t11*_t14) + my_piecewise3(_t5, 0, _t6*_t9);
  const double _t17 = _t12*_t16 + params->B;
  const double _t19 = _hc1[1]*_t18;
  const double _t20 = _t11 + _t19;
  const double _t21 = _t17*_t20;
  const double _t22 = _t13*_t19;
  const double _t24 = my_piecewise3(_t10, 0, _t23*(_t21 + _t22));
  const double _t25 = _t16*_t7 + params->B;
  const double _t26 = _hc0[1]*_t18;
  const double _t27 = -_t26 + _t6;
  const double _t28 = _t26*_t8;
  const double _t29 = my_piecewise3(_t5, 0, _t23*(_t25*_t27 - _t28));
  const double _t30 = _t24 + _t29;
  const double _t32 = _hc1[1]*_t31;
  const double _t33 = _t11 + _t32;
  const double _t34 = _t17*_t33;
  const double _t35 = _t13*_t32;
  const double _t36 = my_piecewise3(_t10, 0, _t23*(_t34 + _t35));
  const double _t37 = _hc0[1]*_t31;
  const double _t38 = -_t37;
  const double _t39 = _t38 + _t6;
  const double _t40 = _t37*_t8;
  const double _t41 = my_piecewise3(_t5, 0, _t23*(_t25*_t39 - _t40));
  const double _t42 = _t36 + _t41;
  const double _t46 = _hc0[2]*_t45;
  const double _t47 = _t27*_t44;
  const double _t48 = _t7*params->C;
  const double _t49 = (0.1e1 / (_t6));
  const double _t50 = _t49*params->C;
  const double _t51 = _t26*_t49;
  const double _t52 = _t50*_t7;
  const double _t53 = _t25*_t27;
  const double _t54 = _t20*_t44;
  const double _t55 = (0.1e1 / (_t11));
  const double _t56 = _t12*params->C;
  const double _t57 = _t20*_t56;
  const double _t58 = _t19*_t55;
  const double _t59 = _t55*params->C;
  const double _t60 = _t20*_t59;
  const double _t61 = _t12*_t60;
  const double _t63 = 0.2e1*_hc1[1];
  const double _t64 = _hc1[2]*_t45 + 0.2e1*_t19 + _t62*_t63;
  const double _t65 = _t32*_t55;
  const double _t66 = _hc1[2]*_t18*_t31;
  const double _t67 = _t19 + _t32 - _t4*_t63 + _t66;
  const double _t68 = _hc0[1]*_t62;
  const double _t69 = _t6 + _t68;
  const double _t70 = _t44*_t69;
  const double _t71 = _hc0[1]*_t4;
  const double _t72 = _t37*_t49;
  const double _t73 = _t50*_t69;
  const double _t74 = _hc0[2]*_t31;
  const double _t75 = _t25*_t39;
  const double _t76 = _t38 - _t62*_t74 + _t68 + 0.2e1*_t71;
  const double _t78 = _t33*_t44;
  const double _t79 = _hc0[2]*_t77;
  const double _t80 = _t39*_t44;

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*_t30;
  const double dF_dnb = _t15 + _t2*_t42;
  const double d2F_dna2 = _t2*(my_piecewise3(_t10, 0, _t43*(_hc1[1]*_t17*_t18*_t20*_t55 + (0.1e1 / 0.2e1)*_hc1[2]*_t13*_t45 + _t12*_t64*params->C - _t19*_t61 + (_t20 * _t20)*_t55*params->C - _t22 - _t54*_t58 - _t54 - _t57 + (0.1e1 / 0.2e1)*_t64*params->B)) + my_piecewise3(_t5, 0, _t43*(_t26*_t27*_t52 + (_t27 * _t27)*_t50 - _t27*_t48 + _t28 + _t44*_t46 + _t46*_t48 + _t46*_t9 + _t47*_t51 - _t47 - _t51*_t53))) + 0.2e1*_t24 + 0.2e1*_t29;
  const double d2F_dna_dnb = _t2*(my_piecewise3(_t10, 0, _t43*(-_hc1[1]*_t13*_t4 + _t14*_t66 + (0.1e1 / 0.2e1)*_t21*_t65 - _t32*_t61 + _t33*_t60 + (0.1e1 / 0.2e1)*_t34*_t58 + _t44*_t67 - _t54*_t65 - _t54 + _t56*_t67 - _t57)) + my_piecewise3(_t5, 0, _t43*(_t18*_t74*_t9 + _t37*_t7*_t73 + _t39*_t73 + _t44*_t76 - _t48*_t69 + _t48*_t76 - 0.1e1 / 0.2e1*_t51*_t75 - 0.1e1 / 0.2e1*_t53*_t72 + _t70*_t72 - _t70 + _t71*_t8))) + _t30 + _t42;
  const double d2F_dnb2 = _t2*(my_piecewise3(_t10, 0, _t43*(_hc1[1]*_t17*_t31*_t33*_t55 + _hc1[2]*_t12*_t77*params->C + (0.1e1 / 0.2e1)*_hc1[2]*_t13*_t77 + (0.1e1 / 0.2e1)*_hc1[2]*_t77*params->B - _t12*_t32*_t33*_t59 + (_t33 * _t33)*_t55*params->C - _t33*_t56 - _t35 - _t65*_t78 - _t78)) + my_piecewise3(_t5, 0, _t43*(_t37*_t39*_t52 + (_t39 * _t39)*_t50 - _t39*_t48 + _t40 + _t44*_t79 + _t48*_t79 - _t72*_t75 + _t72*_t80 + _t79*_t9 - _t80))) + 0.2e1*_t36 + 0.2e1*_t41;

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
