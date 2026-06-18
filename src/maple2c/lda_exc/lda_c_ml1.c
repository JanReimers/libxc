/*
  Generated from python/lda_exc/lda_c_ml1.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_ml1
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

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

static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*log(p->zeta_threshold), _t4*log(_t1));
  out[1] = df_dn;
  const double df_dz = my_piecewise3(_t2, 0, _t4*n/_t1);
  out[2] = df_dz;
#endif
}

static inline void ml1_alpha(const xc_func_type *p, double z, double *out) {
  const lda_c_ml1_params *params = (const lda_c_ml1_params *)(p->params);

  double _hc0[3];
  opz_pow_n_gen(p, z, params->q, _hc0);
  double _hc1[3];
  opz_pow_n_gen(p, -z, params->q, _hc1);

  const double f = params->fc*(_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = params->fc*(_hc0[2] - _hc1[2]);
  out[1] = df_dz;
#endif
}

static inline void ml1_beta(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = -_t1;
  const double _t4 = (0.1e1 / (POW_1_3(_t2) + POW_1_3(_t3)));
  const double _t5 = _t4*POW_1_3(-_t1*_t2);

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.3e1)*_t5*(-_t4*(-0.1e1/(POW_1_3(_t3) * POW_1_3(_t3)) + (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)))) + 0.2e1*z/(_t1*_t2));
  out[1] = df_dz;
#endif
}

static inline void ml1_k(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  ml1_alpha(p, z, _hc0);
  double _hc1[2];
  ml1_beta(p, z, _hc1);
  const double _t1 = 3.0936675*POW_1_3(0.6e1)*POW_1_3((0.1e1 / (rs * rs * rs)))/M_CBRTPI;
  const double _t2 = _hc0[0]*_hc1[0]*_t1;

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]);
  out[1] = df_dz;
  const double df_drs = -_t2/rs;
  out[2] = df_drs;
#endif
}

static inline void ml1_Q(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  ml1_k(p, rs, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = 1.7575149999999999*_hc0[0] + 0.1e1;
  const double _t4 = 0.56898499999999996*_t2;
  const double _t5 = xc_log1p(_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = -1.7413970000000001*_t1*_t5 - 1.5722020000000001*_t1 + 3.770778*_t6 - 0.99082877204499997*_t6/(_t4 + 0.1e1) + 4.856310965035/(_t3 * _t3);
#endif

  const double f = -1.885389*_t1 + 1.7413970000000001*_t2*_t5 + 1.5722020000000001*_t2 - 2.763169/_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t7;
  out[1] = df_dz;
  const double df_drs = _hc0[2]*_t7;
  out[2] = df_drs;
#endif
}

static inline void ml1_f(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[3];
  ml1_Q(p, rs, _hc0[0], _hc1);
  const double _t1 = 0.1e1 - my_piecewise3(z >= 0, z, -z) <= p->zeta_threshold;
  const double _t2 = z + 0.1e1;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = z - 0.1e1;
  const double _t5 = (0.1e1 / 0.4e1)*_t4;
  const double _t6 = my_piecewise3(_t1, 0, -_t3*_t5);
  const double _t7 = (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs));

  const double f = _t6*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t7*my_piecewise3(_t1, 0, -0.1e1 / 0.4e1*_hc0[1]*_hc1[1]*_t2*_t4 - 0.1e1 / 0.4e1*_hc1[0]*_t4 - 0.1e1 / 0.4e1*_t3);
  out[1] = df_dz;
  const double df_drs = _t7*(-0.3e1*_t6/rs + my_piecewise3(_t1, 0, -_hc1[2]*_t2*_t5));
  out[2] = df_drs;
#endif
}

static inline void opz_pow_n_gen_z0(const xc_func_type *p, double n, double *out) {


  const double f = 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = 0;
  out[1] = df_dn;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_ml1_params *params = (const lda_c_ml1_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  opz_pow_n_gen_z0(p, 0, _hc0);
  const double _t1 = POW_1_3(na);
  const double _t2 = 0.1e1/(_hc0[0]*_t1*params->fc);

  const double zk = -na*(-0.070361351050169427*_t2*xc_log1p(0.091959623973811022*_t2) - 0.063525007131503317*_t2 + 0.69079225/(10.874334072524999*_hc0[0]*_t1*params->fc + 0.1e1) + 0.012312144854458487/(((_hc0[0]) * (_hc0[0]))*(POW_1_3(na) * POW_1_3(na))*((params->fc) * (params->fc))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_ml1_params *params = (const lda_c_ml1_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  opz_pow_n_gen_z0(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t2 = 0.1e1/(((_hc0[0]) * (_hc0[0]))*((params->fc) * (params->fc)));
  const double _t3 = POW_1_3(na);
  const double _t4 = 0.1e1/(_hc0[0]*params->fc);
  const double _t5 = _t4/_t3;
  const double _t6 = _hc0[0]*params->fc;
  const double _t7 = 10.874334072524999*_t3*_t6 + 0.1e1;
  const double _t8 = 0.091959623973811022*_t5;
  const double _t9 = xc_log1p(_t8);
  const double _t10 = na*(0.012312144854458487*_t1*_t2 - 0.070361351050169427*_t5*_t9 - 0.063525007131503317*_t5 + 0.69079225/_t7);
  const double _t11 = _t2/na;
  const double _t12 = _t1*_t4;

  const double zk = -_t10;
  const double dF_dna = -0.2e1*_t10 - (na * POW_1_3(na))*(-0.0082080965696389903*_t11 + 0.0021568011282876312*_t11/(_t8 + 0.1e1) + 0.023453783683389809*_t12*_t9 + 0.021175002377167771*_t12 - 2.5039685670704022*_t6/(_t7 * _t7));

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
  assert(p->params != NULL);
  const lda_c_ml1_params *params = (const lda_c_ml1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t12 = POW_1_3(_t2);
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  ml1_alpha(p, _hc0[0], _hc1);
  const double _t5 = _hc0[0] - 0.1e1;
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = -_t5*_t6;
  const double _t8 = POW_1_3(_t6);
  const double _t9 = POW_1_3(-_t5);
  const double _t10 = _t8 + _t9;
  const double _t11 = POW_1_3(_t7);
  const double _t13 = 0.1e1/(_hc1[0]*_t11*_t12);
  const double _t14 = _t10*_t13;

  const double zk = _t2*my_piecewise3(-p->zeta_threshold - my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) + 0.1e1 <= 0, 0, -na*nb*(-_t13*(0.25410002852601327*_t8 + 0.25410002852601327*_t9) - 0.28144540420067771*_t14*xc_log1p(0.091959623973811022*_t14) + 2.763169/(10.874334072524999*_hc1[0]*_t11*_t12/_t10 + 0.1e1) + 0.049248579417833949*(_t10 * _t10)/(((_hc1[0]) * (_hc1[0]))*(POW_1_3(_t2) * POW_1_3(_t2))*(POW_1_3(_t7) * POW_1_3(_t7))))/(_t2 * _t2));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_ml1_params *params = (const lda_c_ml1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = -_t2*_t4;
  const double _t7 = -p->zeta_threshold - my_piecewise3(_t5 >= 0, _t5, _t6) + 0.1e1 <= 0;
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = _t8*nb;
  const double _t10 = (0.1e1 / (POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t27 = POW_1_3(_t3);
  const double _t43 = (0.1e1 / (_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t44 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t48 = _t5 - 0.1e1;
  const double _t54 = -_t48;
  const double _t78 = _t6 + 0.1e1;
  const double _t85 = 0.2e1*_t4;
  const double _t87 = 0.032832386278555961*_t43;
  const double _t88 = _t5 + 0.1e1;
  const double _t96 = _t6 - 0.1e1;
  double _hc0[2];
  z_thr(p, _t5, _hc0);
  double _hc1[2];
  ml1_alpha(p, _hc0[0], _hc1);
  const double _t11 = _hc0[0] + 0.1e1;
  const double _t12 = POW_1_3(_t11);
  const double _t13 = _hc0[0] - 0.1e1;
  const double _t14 = -_t13;
  const double _t15 = POW_1_3(_t14);
  const double _t16 = _t12 + _t15;
  const double _t17 = (_t16 * _t16);
  const double _t18 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t19 = -_t11*_t13;
  const double _t20 = (0.1e1 / (POW_1_3(_t19) * POW_1_3(_t19)));
  const double _t21 = _t18*_t20;
  const double _t22 = _t17*_t21;
  const double _t23 = 0.049248579417833949*_t10*_t22;
  const double _t24 = (0.1e1 / ((_hc1[0])));
  const double _t25 = POW_1_3(_t19);
  const double _t26 = (0.1e1 / (_t25));
  const double _t28 = _t26/_t27;
  const double _t29 = _t24*_t28;
  const double _t30 = _t29*(0.25410002852601327*_t12 + 0.25410002852601327*_t15);
  const double _t31 = (0.1e1 / (_t16));
  const double _t32 = _hc1[0]*_t25;
  const double _t33 = 10.874334072524999*_t27*_t31*_t32 + 0.1e1;
  const double _t34 = 2.763169/_t33;
  const double _t35 = _t16*_t29;
  const double _t36 = xc_log1p(0.091959623973811022*_t35);
  const double _t37 = 0.28144540420067771*_t36;
  const double _t38 = _t35*_t37;
  const double _t39 = _t23 - _t30 + _t34 - _t38;
  const double _t40 = _t39*na;
  const double _t41 = my_piecewise3(_t7, 0, -_t40*_t9);
  const double _t42 = 0.2e1*_t41;
  const double _t45 = _t26*_t44;
  const double _t46 = _t24*_t45;
  const double _t47 = _t46*(0.084700009508671084*_t12 + 0.084700009508671084*_t15);
  const double _t49 = _hc0[1]*_hc1[1];
  const double _t50 = _t48*_t49;
  const double _t51 = 0.098497158835667897*_t17*_t20*_t43/((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t52 = (0.1e1 / (POW_1_3(_t11) * POW_1_3(_t11)));
  const double _t53 = (0.1e1 / (POW_1_3(_t14) * POW_1_3(_t14)));
  const double _t55 = _t48*_t52 + _t53*_t54;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = _t46*_t56;
  const double _t58 = (0.1e1 / (_t11));
  const double _t59 = (0.1e1 / (_t13));
  const double _t60 = _hc0[0]*_t4*_t58*_t59;
  const double _t61 = _hc0[1]*_t60;
  const double _t62 = _t54*_t61;
  const double _t63 = ((_hc0[0]) * (_hc0[0]));
  const double _t64 = -_t1 - _t63*na - _t63*nb + na;
  const double _t65 = POW_1_3(_t64);
  const double _t66 = _t16/_t65;
  const double _t67 = _t24*_t66;
  const double _t68 = 0.16940001901734217*_t67;
  const double _t69 = _t16*_t46;
  const double _t70 = 0.093815134733559236*_t36;
  const double _t71 = _t69*_t70;
  const double _t72 = (0.1e1 / (POW_1_3(_t64) * POW_1_3(_t64)));
  const double _t73 = 0.18763026946711847*_t36*_t67;
  const double _t74 = (0.1e1 / (_t33 * _t33));
  const double _t75 = 10.015874268281609*_t10*_t32;
  const double _t76 = 30.047622804844828*_t10*_t25;
  const double _t77 = 20.031748536563217*_hc1[0]*_t65;
  const double _t79 = _t45*(0.030653207991270338*_t12 + 0.030653207991270338*_t15);
  const double _t80 = 0.091959623973811022*_t69;
  const double _t81 = 0.030653207991270338*_t45;
  const double _t82 = 0.061306415982540677*_t61*_t66;
  const double _t83 = _t16*_t18;
  const double _t84 = 0.28144540420067771*_t28*_t83/(_t29*(0.091959623973811022*_t12 + 0.091959623973811022*_t15) + 0.1e1);
  const double _t86 = -_t23 + _t30 - _t34 + _t38;
  const double _t89 = _t49*_t88;
  const double _t90 = _t45*_t83;
  const double _t91 = _t52 - _t53;
  const double _t92 = _hc0[1]*_t88;
  const double _t93 = _t91*_t92;
  const double _t94 = _t46*_t93;
  const double _t95 = _t60*_t92;

  const double zk = _t3*_t41;
  const double dF_dna = _t3*(_t3*my_piecewise3(_t7, 0, _t9*(_t40*_t85 + _t86 + na*(0.065664772557111922*_hc0[0]*_hc0[1]*_t17*_t18*_t4*_t54*_t58*_t59*_t72 + 0.28144540420067771*_hc0[1]*_hc1[1]*_t16*_t18*_t26*_t36*_t44*_t48 + 0.25410002852601327*_hc0[1]*_hc1[1]*_t16*_t18*_t26*_t44*_t48 + 0.032832386278555961*_hc0[1]*_t16*_t18*_t20*_t43*_t55 + 0.032832386278555961*_t17*_t18*_t20*_t43 + _t31*_t74*(-_hc0[1]*_t31*_t75*(_t52*_t54 - _t53*_t78) - _t50*_t76 + _t62*_t77 + _t75) - _t47 - _t50*_t51 - _t57*_t70 - 0.084700009508671084*_t57 - _t62*_t68 - _t62*_t73 - _t71 - _t84*(-_t50*_t80 + _t56*_t81 + _t78*_t82 + _t79)))) + _t42);
  const double dF_dnb = _t3*(_t3*my_piecewise3(_t7, 0, _t8*na*(_t39*_t85*nb + _t86 + nb*(_t16*_t21*_t87*_t93 - 0.065664772557111922*_t17*_t18*_t72*_t95 + _t22*_t87 + _t31*_t74*(10.015874268281609*_hc0[1]*_hc1[0]*_t10*_t25*_t31*(_t52*_t88 + _t53*_t96) + 10.015874268281609*_hc1[0]*_t10*_t25 - _t76*_t89 - _t77*_t95) + _t37*_t89*_t90 - _t47 - _t51*_t89 + _t68*_t95 - _t70*_t94 - _t71 + _t73*_t95 - _t84*(_t79 - _t80*_t89 + _t81*_t91*_t92 + _t82*_t96) + 0.25410002852601327*_t89*_t90 - 0.084700009508671084*_t94))) + _t42);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
