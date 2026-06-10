/*
  Generated from python/lda_exc/lda_c_ml1.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_ml1
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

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

static inline void ml1_alpha(const xc_func_type *p, double z, double *out) {
  lda_c_ml1_params *params = (lda_c_ml1_params *)(p->params);

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, params->q);
  const double _t4 = pow(_t1, params->q);
  const double _t5 = z - 0.1e1;
  const double _t6 = -_t5;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = pow(_t6, params->q);

  const double f = params->fc*(my_piecewise3(_t2, _t3, _t4) + my_piecewise3(_t7, _t3, _t8));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = params->fc*(my_piecewise3(_t2, 0, _t4*params->q/_t1) + my_piecewise3(_t7, 0, _t8*params->q/_t5));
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -1.7413970000000001*_t1*_t5 - 1.5722020000000001*_t1 + 3.770778*_t6 - 0.99082877204499997*_t6/(_t4 + 0.1e1) + 4.856310965035/(_t3 * _t3);
#endif

  const double f = -1.885389*_t1 + 1.7413970000000001*_t2*_t5 + 1.5722020000000001*_t2 - 2.763169/_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t7;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*(-0.3e1*_t6/rs + my_piecewise3(_t1, 0, -_hc1[2]*_t2*_t5));
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = p->zeta_threshold - 0.1e1;
  const double _t2 = _hc0[0] - 0.1e1;
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = -_t2*_t3;
  const double _t5 = POW_1_3(_t3);
  const double _t6 = -_t2;
  const double _t7 = POW_1_3(_t6);
  const double _t8 = _t5 + _t7;
  const double _t9 = pow(p->zeta_threshold, params->q);
  const double _t10 = my_piecewise3(-_hc0[0] - _t1 <= 0, _t9, pow(_t6, params->q)) + my_piecewise3(_t3 - p->zeta_threshold <= 0, _t9, pow(_t3, params->q));
  const double _t11 = POW_1_3(na);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / ((params->fc)));
  const double _t14 = POW_1_3(_t4);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / (_t10));

  const double zk = na*my_piecewise3(-_t1 <= 0, 0, 0.070361351050169427*_t12*_t13*_t15*_t16*_t8*xc_log1p(0.091959623973811022*_t12*_t13*_t15*_t16*_t8) + _t12*_t13*_t15*_t16*(0.063525007131503317*_t5 + 0.063525007131503317*_t7) - 0.69079225/(10.874334072524999*_t10*_t11*_t14*params->fc/_t8 + 0.1e1) - 0.012312144854458487*(_t8 * _t8)/((_t10 * _t10)*(POW_1_3(_t4) * POW_1_3(_t4))*(POW_1_3(na) * POW_1_3(na))*((params->fc) * (params->fc))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = p->zeta_threshold - 0.1e1;
  const double _t2 = -_t1 <= 0;
  const double _t3 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t6 = -_t4*_t5;
  const double _t7 = (0.1e1 / (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t8 = POW_1_3(_t5);
  const double _t9 = -_t4;
  const double _t10 = POW_1_3(_t9);
  const double _t11 = _t10 + _t8;
  const double _t12 = (_t11 * _t11);
  const double _t13 = pow(p->zeta_threshold, params->q);
  const double _t14 = my_piecewise3(-_hc0[0] - _t1 <= 0, _t13, pow(_t9, params->q)) + my_piecewise3(_t5 - p->zeta_threshold <= 0, _t13, pow(_t5, params->q));
  const double _t15 = (0.1e1 / (_t14 * _t14));
  const double _t16 = (0.1e1 / ((params->fc) * (params->fc)));
  const double _t17 = _t12*_t15*_t16*_t7;
  const double _t18 = POW_1_3(na);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = (0.1e1 / ((params->fc)));
  const double _t21 = POW_1_3(_t6);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = (0.1e1 / (_t14));
  const double _t24 = (0.1e1 / (_t11));
  const double _t25 = 10.874334072524999*_t14*_t18*_t21*_t24*params->fc + 0.1e1;
  const double _t26 = _t20*_t22*_t23;
  const double _t27 = _t19*_t26;
  const double _t28 = xc_log1p(0.091959623973811022*_t11*_t27);
  const double _t29 = my_piecewise3(_t2, 0, 0.070361351050169427*_t11*_t19*_t20*_t22*_t23*_t28 - 0.012312144854458487*_t17*_t3 + _t19*_t20*_t22*_t23*(0.063525007131503317*_t10 + 0.063525007131503317*_t8) - 0.69079225/_t25);
  const double _t30 = (0.1e1 / (na));
  const double _t31 = _t26*_t3;

  const double zk = _t29*na;
  const double dF_dna = na*(0.2e1*_t29 + na*my_piecewise3(_t2, 0, _t3*(-0.023453783683389809*_t11*_t28*_t31 + 0.0082080965696389903*_t12*_t15*_t16*_t30*_t7 + 2.5039685670704022*_t14*_t21*_t24*params->fc/(_t25 * _t25) - 0.0021568011282876312*_t17*_t30/(_t27*(0.091959623973811022*_t10 + 0.091959623973811022*_t8) + 0.1e1) - _t31*(0.021175002377167771*_t10 + 0.021175002377167771*_t8))));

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
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = p->zeta_threshold - 0.1e1;
  const double _t13 = pow(p->zeta_threshold, params->q);
  const double _t16 = POW_1_3(_t2);
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  z_thr(p, _t4, _hc1);
  const double _t6 = _hc0[0] - 0.1e1;
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = -_t6*_t7;
  const double _t9 = POW_1_3(_t7);
  const double _t10 = -_t6;
  const double _t11 = POW_1_3(_t10);
  const double _t12 = _t11 + _t9;
  const double _t14 = my_piecewise3(-_hc1[0] - _t5 <= 0, _t13, pow(_t10, params->q)) + my_piecewise3(_hc1[0] - p->zeta_threshold + 0.1e1 <= 0, _t13, pow(_t7, params->q));
  const double _t15 = POW_1_3(_t8);
  const double _t17 = 0.1e1/(_t14*_t15*_t16*params->fc);
  const double _t18 = _t12*_t17;

  const double zk = _t2*my_piecewise3(-_t5 - my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) <= 0, 0, -na*nb*(0.049248579417833949*(_t12 * _t12)/((_t14 * _t14)*(POW_1_3(_t2) * POW_1_3(_t2))*(POW_1_3(_t8) * POW_1_3(_t8))*((params->fc) * (params->fc))) - _t17*(0.25410002852601327*_t11 + 0.25410002852601327*_t9) - 0.28144540420067771*_t18*xc_log1p(0.091959623973811022*_t18) + 2.763169/(0.1e1 + 10.874334072524999*_t14*_t15*_t16*params->fc/_t12))/(_t2 * _t2));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_ml1_params *params;

  assert(p->params != NULL);
  params = (lda_c_ml1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = p->zeta_threshold - 0.1e1;
  const double _t6 = -_t5 - my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) <= 0;
  const double _t7 = (0.1e1 / (_t2 * _t2));
  const double _t8 = _t7*nb;
  const double _t9 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t20 = pow(p->zeta_threshold, params->q);
  const double _t28 = (0.1e1 / ((params->fc) * (params->fc)));
  const double _t32 = POW_1_3(_t2);
  const double _t33 = (0.1e1 / (_t32));
  const double _t57 = _t4 - 0.1e1;
  const double _t84 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t87 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t88 = 0.032832386278555961*_t87;
  const double _t98 = 0.2e1*_t3;
  const double _t100 = _t4 + 0.1e1;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  z_thr(p, _t4, _hc1);
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = POW_1_3(_t10);
  const double _t12 = _hc0[0] - 0.1e1;
  const double _t13 = -_t12;
  const double _t14 = POW_1_3(_t13);
  const double _t15 = _t11 + _t14;
  const double _t16 = (_t15 * _t15);
  const double _t17 = -_t10*_t12;
  const double _t18 = (0.1e1 / (POW_1_3(_t17) * POW_1_3(_t17)));
  const double _t19 = _hc1[0] - p->zeta_threshold + 0.1e1 <= 0;
  const double _t21 = pow(_t10, params->q);
  const double _t22 = my_piecewise3(_t19, _t20, _t21);
  const double _t23 = -_hc1[0] - _t5 <= 0;
  const double _t24 = pow(_t13, params->q);
  const double _t25 = my_piecewise3(_t23, _t20, _t24);
  const double _t26 = _t22 + _t25;
  const double _t27 = (0.1e1 / (_t26 * _t26));
  const double _t29 = _t18*_t27*_t28;
  const double _t30 = _t16*_t29;
  const double _t31 = 0.049248579417833949*_t30*_t9;
  const double _t34 = (0.1e1 / (_t26));
  const double _t35 = POW_1_3(_t17);
  const double _t36 = 0.1e1/(_t35*params->fc);
  const double _t37 = _t34*_t36;
  const double _t38 = _t33*_t37;
  const double _t39 = _t38*(0.25410002852601327*_t11 + 0.25410002852601327*_t14);
  const double _t40 = (0.1e1 / (_t15));
  const double _t41 = _t26*_t40;
  const double _t42 = _t35*params->fc;
  const double _t43 = 10.874334072524999*_t32*_t41*_t42 + 0.1e1;
  const double _t44 = 2.763169/_t43;
  const double _t45 = _t15*_t34;
  const double _t46 = 0.091959623973811022*_t45;
  const double _t47 = _t33*_t36;
  const double _t48 = xc_log1p(_t46*_t47);
  const double _t49 = _t45*_t48;
  const double _t50 = 0.28144540420067771*_t47;
  const double _t51 = _t49*_t50;
  const double _t52 = _t31 - _t39 + _t44 - _t51;
  const double _t53 = _t52*na;
  const double _t54 = my_piecewise3(_t6, 0, -_t53*_t8);
  const double _t55 = 0.2e1*_t54;
  const double _t56 = -_t9*(3.6247780241749994*_t22 + 3.6247780241749994*_t25);
  const double _t58 = (0.1e1 / (_t10));
  const double _t59 = (0.1e1 / (_t12));
  const double _t60 = _hc0[0]*_t58*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = _hc0[1]*_t9;
  const double _t63 = 7.2495560483499988*_t26*_t62;
  const double _t64 = -0.1e1/(POW_1_3(_t13) * POW_1_3(_t13)) + (0.1e1 / (POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t65 = 3.6247780241749994*_t41*_t62;
  const double _t66 = _hc0[1]*_t3;
  const double _t67 = _t57*_t66;
  const double _t68 = _t67*params->q;
  const double _t69 = _t21*_t58;
  const double _t70 = _t24*_t59;
  const double _t71 = my_piecewise3(_t19, 0, -_t68*_t69) + my_piecewise3(_t23, 0, -_t68*_t70);
  const double _t72 = 2.763169*_t40*_t42/(_t43 * _t43);
  const double _t73 = 0.098497158835667897*_t16*_t18*_t28*_t9/(_t26 * _t26 * _t26);
  const double _t74 = _t15*_t27;
  const double _t75 = _t71*_t74;
  const double _t76 = 0.25410002852601327*_t47;
  const double _t77 = _t3*(0.030653207991270338*_t11 + 0.030653207991270338*_t14);
  const double _t78 = 0.030653207991270338*_t64;
  const double _t79 = _t15*_t29;
  const double _t80 = 0.28144540420067771*_t79*_t9/(_t38*(0.091959623973811022*_t11 + 0.091959623973811022*_t14) + 0.1e1);
  const double _t81 = _t48*_t50;
  const double _t82 = _hc0[1]*_t64;
  const double _t83 = _t57*_t82;
  const double _t85 = _t37*_t84;
  const double _t86 = 0.084700009508671084*_t85;
  const double _t89 = _t79*_t88;
  const double _t90 = 0.093815134733559236*_t48*_t85;
  const double _t91 = _hc0[1]*_t61;
  const double _t92 = _t36*_t84;
  const double _t93 = 0.16940001901734217*_t45*_t92;
  const double _t94 = 0.065664772557111922*_t30*_t87;
  const double _t95 = _t49*_t92;
  const double _t96 = 0.18763026946711847*_t95;
  const double _t97 = _t30*_t88 - _t85*(0.084700009508671084*_t11 + 0.084700009508671084*_t14) - 0.093815134733559236*_t95;
  const double _t99 = -_t31 + _t39 - _t44 + _t51;
  const double _t101 = _t100*_t60;
  const double _t102 = _t100*_t66;
  const double _t103 = _t102*params->q;
  const double _t104 = my_piecewise3(_t19, 0, -_t103*_t69) + my_piecewise3(_t23, 0, -_t103*_t70);
  const double _t105 = _t104*_t74;
  const double _t106 = _t100*_t82;
  const double _t107 = _hc0[1]*_t101;

  const double zk = _t2*_t54;
  const double dF_dna = _t2*(_t2*my_piecewise3(_t6, 0, _t8*(_t53*_t98 + _t99 + na*(_t71*_t73 + _t72*(10.874334072524999*_t32*_t71 - _t56 + _t57*_t64*_t65 - _t61*_t63) - _t75*_t76 - _t75*_t81 + _t80*(0.061306415982540677*_hc0[0]*_hc0[1]*_t15*_t3*_t57*_t58*_t59 - _t46*_t71 - _t67*_t78 - _t77) - _t83*_t86 + _t83*_t89 - _t83*_t90 + _t91*_t93 - _t91*_t94 + _t91*_t96 + _t97))) + _t55);
  const double dF_dnb = _t2*(_t2*my_piecewise3(_t6, 0, _t7*na*(_t52*_t98*nb + _t99 + nb*(_t104*_t73 - _t105*_t76 - _t105*_t81 - _t106*_t86 + _t106*_t89 - _t106*_t90 + _t107*_t93 - _t107*_t94 + _t107*_t96 + _t72*(_t100*_t64*_t65 - _t101*_t63 + 10.874334072524999*_t104*_t32 - _t56) + _t80*(0.061306415982540677*_hc0[0]*_hc0[1]*_t100*_t15*_t3*_t58*_t59 - _t102*_t78 - _t104*_t46 - _t77) + _t97))) + _t55);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
