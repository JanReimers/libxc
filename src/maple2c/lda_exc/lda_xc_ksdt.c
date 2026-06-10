/*
  Generated from python/lda_exc/lda_xc_ksdt.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_ksdt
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

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = xc_expm1(_t6*n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t7 + 0.1e1;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t7);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*log(p->zeta_threshold), _t6*_t8);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t8*n*my_piecewise3(_t4, 0.1e1, 0)/(_t5 + 0.1e1));
  out[2] = df_dz;
#endif
}

static inline void alpha(const xc_func_type *p, double t, double rs, double *out) {

  const double _t1 = (0.1e1 / ((0.18320800000000001*rs + 0.1e1)));
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*t;
  const double _t4 = _t1*exp(-t*(0.57256499999999999*_t3 + 1.064009));
  const double _t5 = (0.1e1 / 0.3e1)*_t4*(0.041778300000000004*rs - 0.2e1);

  const double f = _t5 + 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*(-_t1*(0.0025513729288000001*rs - 0.12213866666666667) + 0.0139261 - (t * t)*(0.0039867987232500004*rs - 0.190855)/_t2);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t5*(1.14513*_t3 + 1.064009);
  out[2] = df_dt;
#endif
}

static inline void phi(const xc_func_type *p, double malpha, double z, double *out) {

  double _hc0[3];
  opz_pow_n_m1(p, z, malpha, _hc0);
  double _hc1[3];
  opz_pow_n_m1(p, -z, malpha, _hc1);
  const double _t1 = pow(0.2e1, malpha);
  const double _t2 = (0.1e1 / ((_t1 - 0.2e1)));
  const double _t3 = _t2*(_hc0[0] + _hc1[0]);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t2*(_hc0[2] - _hc1[2]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmalpha = _t2*(_hc0[1] + _hc1[1] - _t1*_t3*M_LN2);
  out[2] = df_dmalpha;
#endif
}

static inline void one_minus_phi(const xc_func_type *p, double malpha, double z, double *out) {

  double _hc0[3];
  opz_pow_n_m1(p, (0.1e1 / 0.2e1)*(z - 0.1e1), malpha, _hc0);
  double _hc1[3];
  opz_pow_n_m1(p, -0.1e1 / 0.2e1*(z + 0.1e1), malpha, _hc1);
  const double _t1 = _hc0[0] + _hc1[0] + 0.1e1;
  const double _t2 = pow(0.2e1, malpha);
  const double _t3 = (0.1e1 / ((_t2 - 0.2e1)));
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = M_LN2;
#endif

  const double f = -_t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.2e1*_t4*(_hc0[2] - _hc1[2]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmalpha = _t4*(-_hc0[1] - _hc1[1] + _t1*_t2*_t3*_t5 - _t1*_t5);
  out[2] = df_dmalpha;
#endif
}

static inline void aa(const xc_func_type *p, double t, double *out) {

  const double _t1 = tanh((0.1e1 / (t)));
  const double _t2 = (t * t);
  const double _t3 = (t * t * t * t);
  const double _t4 = 3.0436299999999998*_t2 + 1.7035*_t3 - 0.092270000000000005*(t * t * t) + 0.75;
  const double _t5 = (0.1e1 / ((8.3105100000000007*_t2 + 5.1105*_t3 + 0.1e1)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t1*t;
#endif

  const double f = _t1*_t6*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t5*_t7*(-_t6*_t8*(20.442*_t2 + 16.621020000000001) + _t8*(6.8140000000000001*_t2 - 0.27681*t + 6.0872599999999997) + _t4*((_t1 * _t1) - 0.1e1)/_t2);
  out[1] = df_dt;
#endif
}

static inline void mtt(const xc_func_type *p, double rs, double z, double *out) {
  lda_xc_ksdt_params *params = (lda_xc_ksdt_params *)(p->params);

  const double _t1 = (rs * rs);
  const double _t2 = M_CBRT2;
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = params->thetaParam*z + 0.1e1;
  const double _t6 = _t2*_t3*_t4*(POW_1_3(_t5) * POW_1_3(_t5))*params->T;

  const double f = (0.4e1 / 0.9e1)*_t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.8e1 / 0.27e2)*_t1*_t2*_t3*_t4*params->T*params->thetaParam/POW_1_3(_t5);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.8e1 / 0.9e1)*_t6*rs;
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_ksdt_params *params;

  assert(p->params != NULL);
  params = (lda_xc_ksdt_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);
  const double _t3 = POW_1_3(0.6e1)/(_t1*_t2);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = M_CBRT2;
  const double _t7 = 0.1e1 / 0.2e1 - p->zeta_threshold;
  const double _t9 = p->zeta_threshold - 0.1e1;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = pow(0.3e1, 0.1e1 / 0.6e1)*_t15/(pow(M_PI, 0.1e1 / 0.6e1)*pow(na, 0.1e1 / 0.6e1));
  const double _t18 = -_t9;
  double _hc0[3];
  mtt(p, _t4, 0, _hc0);
  double _hc1[3];
  alpha(p, _hc0[0], _t4, _hc1);
  double _hc2[2];
  aa(p, (0.1e1 / 0.2e1)*_hc0[0]*_t5, _hc2);
  double _hc3[2];
  aa(p, _hc0[0], _hc3);
  const double _t6 = pow(0.2e1, _hc1[0]);
  const double _t8 = pow(p->zeta_threshold, _hc1[0]) - 0.1e1;
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = _t3*(_t10*params->e[0][1] + _t11*params->e[0][2] + params->e[0][0])*tanh(_t12)/(_t10*params->e[0][3] + _t11*params->e[0][4] + 0.1e1);
  const double _t14 = pow(_hc0[0], -0.1e1 / 0.2e1);
  const double _t17 = _t16*tanh(_t14);
  const double _t19 = _t11*_t5;
  const double _t20 = 0.2e1*_t10*_t15;
  const double _t21 = _t12*_t15;
  const double _t22 = _t3*(_t19*params->e[1][2] + _t20*params->e[1][1] + 0.8e1*params->e[1][0])*tanh(_t21)/(_t19*params->e[1][4] + _t20*params->e[1][3] + 0.8e1);
  const double _t23 = _t16*tanh(_t14*_t5);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t2*(_t6*(0.2e1*my_piecewise3(_t7 <= 0, _t8, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t7 > 0, -0.1e1 / 0.2e1, _t9)))) + 0.1e1)*(0.2e1*_hc3[0] + _t13*(params->c[0][0] + params->c[0][1]*exp(-_t12*params->c[0][2])) + _t17*(_t10*params->b[0][1] + _t11*params->b[0][2] + params->b[0][0])/(_t10*params->b[0][3] + _t11*params->b[0][4] + 0.1e1))/(_t13 + _t17*(_t10*params->d[0][1] + _t11*params->d[0][2] + params->d[0][0])/(_t10*params->d[0][3] + _t11*params->d[0][4] + 0.1e1) + 0.2e1) - 0.2e1*(0.2e1*_hc2[0]*_t5 + _t22*(params->c[1][0] + params->c[1][1]*exp(-_t21*params->c[1][2])) + _t23*(_t19*params->b[1][2] + _t20*params->b[1][1] + 0.8e1*params->b[1][0])/(_t19*params->b[1][4] + _t20*params->b[1][3] + 0.8e1))*my_piecewise3(_t18 <= 0, _t8, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t18 > 0, 0, _t9))))/(_t22 + _t23*(_t19*params->d[1][2] + _t20*params->d[1][1] + 0.8e1*params->d[1][0])/(_t19*params->d[1][4] + _t20*params->d[1][3] + 0.8e1) + 0.2e1))/(_t6 - 0.2e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_ksdt_params *params;

  assert(p->params != NULL);
  params = (lda_xc_ksdt_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t5/_t1;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = M_CBRT2;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t15 = _t13*_t14/pow(M_PI, 0.1e1 / 0.6e1);
  const double _t16 = _t15/pow(na, 0.1e1 / 0.6e1);
  const double _t41 = 0.1e1 / 0.2e1 - p->zeta_threshold;
  const double _t42 = _t41 <= 0;
  const double _t45 = p->zeta_threshold - 0.1e1;
  const double _t46 = xc_log1p(my_piecewise3(_t41 > 0, -0.1e1 / 0.2e1, _t45));
  const double _t78 = -_t45;
  const double _t79 = _t78 <= 0;
  const double _t80 = xc_log1p(my_piecewise3(_t78 > 0, 0, _t45));
  const double _t84 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t85 = _t3*_t84;
  const double _t86 = _t1*_t85;
  const double _t88 = 0.12e2*_t86;
  const double _t89 = _t85/(POW_1_3(na) * POW_1_3(na));
  const double _t93 = (0.1e1 / (na * POW_1_3(na)));
  const double _t104 = 0.2e1*_t5;
  const double _t105 = _t104*_t93;
  const double _t107 = _t15/pow(na, 0.7e1 / 0.6e1);
  const double _t116 = 0.2e1*M_CBRT3;
  double _hc0[3];
  mtt(p, _t7, 0, _hc0);
  double _hc1[3];
  alpha(p, _hc0[0], _t7, _hc1);
  double _hc2[2];
  aa(p, (0.1e1 / 0.2e1)*_hc0[0]*_t8, _hc2);
  double _hc3[2];
  aa(p, _hc0[0], _hc3);
  const double _t9 = pow(0.2e1, _hc1[0]);
  const double _t10 = (0.1e1 / ((_t9 - 0.2e1)));
  const double _t11 = pow(_hc0[0], -0.1e1 / 0.2e1);
  const double _t12 = tanh(_t11);
  const double _t17 = _t12*_t16;
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t19 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t20 = _t18*params->b[0][3] + _t19*params->b[0][4] + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t18*params->b[0][1] + _t19*params->b[0][2] + params->b[0][0];
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / ((_hc0[0])));
  const double _t25 = params->c[0][1]*exp(-_t24*params->c[0][2]);
  const double _t26 = _t25 + params->c[0][0];
  const double _t27 = tanh(_t24);
  const double _t28 = _t18*params->e[0][3] + _t19*params->e[0][4] + 0.1e1;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t18*params->e[0][1] + _t19*params->e[0][2] + params->e[0][0];
  const double _t31 = _t29*_t30;
  const double _t32 = _t27*_t31;
  const double _t33 = _t32*_t6;
  const double _t34 = 0.2e1*_hc3[0] + _t17*_t23 + _t26*_t33;
  const double _t35 = _t18*params->d[0][3] + _t19*params->d[0][4] + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t18*params->d[0][1] + _t19*params->d[0][2] + params->d[0][0];
  const double _t38 = _t36*_t37;
  const double _t39 = _t17*_t38 + _t33 + 0.2e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t43 = pow(p->zeta_threshold, _hc1[0]);
  const double _t44 = _t43 - 0.1e1;
  const double _t47 = xc_expm1(_hc1[0]*_t46);
  const double _t48 = 0.2e1*my_piecewise3(_t42, _t44, _t47) + 0.1e1;
  const double _t49 = _t40*_t48*_t9;
  const double _t50 = _t34*_t49;
  const double _t51 = _t13*_t24;
  const double _t52 = tanh(_t51);
  const double _t53 = _t19*_t8;
  const double _t54 = 0.2e1*_t18;
  const double _t55 = _t13*_t54;
  const double _t56 = _t53*params->e[1][4] + _t55*params->e[1][3] + 0.8e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t53*params->e[1][2] + _t55*params->e[1][1] + 0.8e1*params->e[1][0];
  const double _t59 = _t57*_t58;
  const double _t60 = _t52*_t59;
  const double _t61 = _t6*_t60;
  const double _t62 = _t53*params->d[1][4] + _t55*params->d[1][3] + 0.8e1;
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = _t53*params->d[1][2] + _t55*params->d[1][1] + 0.8e1*params->d[1][0];
  const double _t65 = _t63*_t64;
  const double _t66 = tanh(_t11*_t8);
  const double _t67 = _t16*_t66;
  const double _t68 = _t61 + _t65*_t67 + 0.2e1;
  const double _t69 = (0.1e1 / (_t68));
  const double _t70 = _t53*params->b[1][4] + _t55*params->b[1][3] + 0.8e1;
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = _t53*params->b[1][2] + _t55*params->b[1][1] + 0.8e1*params->b[1][0];
  const double _t73 = _t71*_t72;
  const double _t74 = params->c[1][1]*exp(-_t51*params->c[1][2]);
  const double _t75 = _t74 + params->c[1][0];
  const double _t76 = 0.2e1*_hc2[0]*_t8 + _t61*_t75 + _t67*_t73;
  const double _t77 = _t69*_t76;
  const double _t81 = xc_expm1(_hc1[0]*_t80);
  const double _t82 = my_piecewise3(_t79, _t44, _t81);
  const double _t83 = 0.2e1*_t82;
  const double _t87 = _t77*_t82;
  const double _t90 = _hc0[2]*_hc1[2] + _hc1[1];
  const double _t91 = _t90*M_LN2/na;
  const double _t92 = _t10*_t91;
  const double _t94 = (0.1e1 / 0.6e1)*_t5*_t90*_t93;
  const double _t95 = -_t43*_t94*log(p->zeta_threshold);
  const double _t96 = _t34*_t9;
  const double _t97 = _hc0[2]/(sqrt(M_PI)*pow(na, 0.3e1 / 0.2e1));
  const double _t98 = sqrt(0.3e1)*_t97;
  const double _t99 = 0.4e1*_hc0[0];
  const double _t100 = _t12*_t98*_t99;
  const double _t101 = _hc0[2]/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));
  const double _t102 = 0.2e1*_hc0[0]*_t101*_t27*_t84;
  const double _t103 = _t102*_t29*(_t54*params->e[0][2] + params->e[0][1]);
  const double _t106 = _t105*_t32;
  const double _t108 = _t107*_t12;
  const double _t109 = _t98/pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t110 = _t109*(0.1e1 - (_t12 * _t12));
  const double _t111 = _t101/_t18;
  const double _t112 = _t111*_t84;
  const double _t113 = _t112*_t31*(0.1e1 - (_t27 * _t27));
  const double _t114 = _t102*_t30*(_t54*params->e[0][4] + params->e[0][3])/(_t28 * _t28);
  const double _t115 = _hc0[2]*_t93;
  const double _t117 = POW_1_3(0.12e2)*_t18;
  const double _t118 = _t101*_t2*_t52*_t99;
  const double _t119 = _t118*_t57*(_t116*params->e[1][1] + _t117*params->e[1][2]);
  const double _t120 = _t13*_t14*_t66*_t97*_t99;
  const double _t121 = _t105*_t60;
  const double _t122 = _t107*_t66;
  const double _t123 = 0.2e1*POW_1_3(0.18e2)*_t111;
  const double _t124 = _t123*_t59*(0.1e1 - (_t52 * _t52));
  const double _t125 = _t109*_t8*(0.1e1 - (_t66 * _t66));
  const double _t126 = _t118*_t58*(_t116*params->e[1][3] + _t117*params->e[1][4])/(_t56 * _t56);
  const double _t127 = _t83*_t86;

  const double zk = (0.1e1 / 0.3e1)*_t10*_t86*(_t50 - _t77*_t83);
  const double dF_dna = (0.1e1 / 0.18e2)*_t10*(0.6e1*_t1*_t3*_t34*_t40*_t48*_t84*_t9 - _t87*_t88 - na*(-0.6e1*pow(0.2e1, 0.2e1*_hc1[0])*_t34*_t40*_t48*_t92 - _t127*_t69*(_hc2[1]*_t115*_t116*_t4 + _t119*_t75 + _t120*_t71*(_t116*params->b[1][1] + _t117*params->b[1][2]) - _t120*_t72*(_t116*params->b[1][3] + _t117*params->b[1][4])/(_t70 * _t70) + _t121*_t75 + _t122*_t73 + _t123*_t60*_t74*params->c[1][2] - _t124*_t75 - _t125*_t73 - _t126*_t75) + _t127*_t76*(_t119 + _t120*_t63*(_t116*params->d[1][1] + _t117*params->d[1][2]) - _t120*_t64*(_t116*params->d[1][3] + _t117*params->d[1][4])/(_t62 * _t62) + _t121 + _t122*_t65 - _t124 - _t125*_t65 - _t126)/(_t68 * _t68) - _t40*_t88*_t96*my_piecewise3(_t42, _t95, -_t46*_t94*(_t47 + 0.1e1)) + _t49*_t86*(_hc3[1]*_t104*_t115 + _t100*_t21*(_t54*params->b[0][2] + params->b[0][1]) - _t100*_t22*(_t54*params->b[0][4] + params->b[0][3])/(_t20 * _t20) + _t103*_t26 + _t106*_t26 + _t108*_t23 - _t110*_t23 + _t112*_t25*_t32*params->c[0][2] - _t113*_t26 - _t114*_t26) - 0.2e1*_t50*_t89 + 0.6e1*_t50*_t91 + _t77*_t88*my_piecewise3(_t79, _t95, -_t80*_t94*(_t81 + 0.1e1)) + 0.4e1*_t87*_t89 + 0.12e2*_t87*_t9*_t92 - _t48*_t86*_t96*(_t100*_t36*(_t54*params->d[0][2] + params->d[0][1]) - _t100*_t37*(_t54*params->d[0][4] + params->d[0][3])/(_t35 * _t35) + _t103 + _t106 + _t108*_t38 - _t110*_t38 - _t113 - _t114)/(_t39 * _t39)));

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
  lda_xc_ksdt_params *params;

  assert(p->params != NULL);
  params = (lda_xc_ksdt_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = POW_1_3(_t2);
  const double _t4 = POW_1_3(0.6e1)/(_t1*_t3);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = -nb;
  const double _t7 = (0.1e1 / (_t2));
  const double _t8 = _t7*(_t6 + na);
  const double _t9 = M_CBRT2;
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = pow(0.3e1, 0.1e1 / 0.6e1)*_t16/(pow(M_PI, 0.1e1 / 0.6e1)*pow(_t2, 0.1e1 / 0.6e1));
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = -_t7*(_t19 - na);
  const double _t22 = p->zeta_threshold - 0.1e1;
  const double _t23 = -_t7*(_t19 + _t6);
  const double _t24 = -_t7*(_t19 - 0.2e1*na);
  const double _t25 = -_t7*(_t19 - 0.2e1*nb);
  double _hc0[3];
  mtt(p, _t5, _t8, _hc0);
  double _hc1[3];
  alpha(p, _hc0[0], _t5, _hc1);
  double _hc2[2];
  aa(p, (0.1e1 / 0.2e1)*_hc0[0]*_t9, _hc2);
  double _hc3[2];
  aa(p, _hc0[0], _hc3);
  const double _t10 = pow(0.2e1, _hc1[0]);
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = (0.1e1 / ((_hc0[0])));
  const double _t14 = _t4*(_t11*params->e[0][1] + _t12*params->e[0][2] + params->e[0][0])*tanh(_t13)/(_t11*params->e[0][3] + _t12*params->e[0][4] + 0.1e1);
  const double _t15 = pow(_hc0[0], -0.1e1 / 0.2e1);
  const double _t18 = _t17*tanh(_t15);
  const double _t21 = pow(p->zeta_threshold, _hc1[0]) - 0.1e1;
  const double _t26 = _t12*_t9;
  const double _t27 = 0.2e1*_t11*_t16;
  const double _t28 = _t13*_t16;
  const double _t29 = _t4*(_t26*params->e[1][2] + _t27*params->e[1][1] + 0.8e1*params->e[1][0])*tanh(_t28)/(_t26*params->e[1][4] + _t27*params->e[1][3] + 0.8e1);
  const double _t30 = _t17*tanh(_t15*_t9);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t3*(_t10*(0.2e1*_hc3[0] + _t14*(params->c[0][0] + params->c[0][1]*exp(-_t13*params->c[0][2])) + _t18*(_t11*params->b[0][1] + _t12*params->b[0][2] + params->b[0][0])/(_t11*params->b[0][3] + _t12*params->b[0][4] + 0.1e1))*(my_piecewise3(_t20 <= 0, _t21, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t20 > 0, (0.1e1 / 0.2e1)*_t8 - 0.1e1 / 0.2e1, _t22)))) + my_piecewise3(_t23 <= 0, _t21, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t23 > 0, -0.1e1 / 0.2e1*_t8 - 0.1e1 / 0.2e1, _t22)))) + 0.1e1)/(_t14 + _t18*(_t11*params->d[0][1] + _t12*params->d[0][2] + params->d[0][0])/(_t11*params->d[0][3] + _t12*params->d[0][4] + 0.1e1) + 0.2e1) - (my_piecewise3(_t24 <= 0, _t21, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t24 > 0, _t8, _t22)))) + my_piecewise3(_t25 <= 0, _t21, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t25 > 0, -_t8, _t22)))))*(0.2e1*_hc2[0]*_t9 + _t29*(params->c[1][0] + params->c[1][1]*exp(-_t28*params->c[1][2])) + _t30*(_t26*params->b[1][2] + _t27*params->b[1][1] + 0.8e1*params->b[1][0])/(_t26*params->b[1][4] + _t27*params->b[1][3] + 0.8e1))/(_t29 + _t30*(_t26*params->d[1][2] + _t27*params->d[1][1] + 0.8e1*params->d[1][0])/(_t26*params->d[1][4] + _t27*params->d[1][3] + 0.8e1) + 0.2e1))/(_t10 - 0.2e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_ksdt_params *params;

  assert(p->params != NULL);
  params = (lda_xc_ksdt_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = _t3*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
  const double _t10 = -nb;
  const double _t11 = _t10 + na;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = _t11*_t12;
  const double _t14 = M_CBRT2;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t15 - na;
  const double _t17 = -_t12*_t16;
  const double _t20 = _t13 - 0.1e1;
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = p->zeta_threshold - 0.1e1;
  const double _t23 = _t10 + _t15;
  const double _t24 = -_t12*_t23;
  const double _t25 = _t13 + 0.1e1;
  const double _t26 = -0.1e1 / 0.2e1*_t25;
  const double _t30 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t31 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t32 = pow(M_PI, -0.1e1 / 0.6e1);
  const double _t33 = pow(_t1, -0.1e1 / 0.6e1);
  const double _t34 = _t31*_t32*_t33;
  const double _t35 = _t30*_t34;
  const double _t60 = _t15 - 0.2e1*na;
  const double _t61 = -_t12*_t60;
  const double _t62 = _t15 - 0.2e1*nb;
  const double _t63 = -_t12*_t62;
  const double _t64 = -_t13;
  const double _t94 = -_t12*_t60;
  const double _t95 = _t94 <= 0;
  const double _t96 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t97 = _t7*_t96;
  const double _t101 = -_t12*_t20;
  const double _t106 = _t94 > 0;
  const double _t107 = my_piecewise3(_t106, _t13, _t22);
  const double _t108 = xc_log1p(_t107);
  const double _t112 = -_t12*_t62;
  const double _t113 = _t112 <= 0;
  const double _t114 = _t112 > 0;
  const double _t115 = my_piecewise3(_t114, _t64, _t22);
  const double _t116 = xc_log1p(_t115);
  const double _t119 = _t12*_t20;
  const double _t121 = -_t11*_t12;
  const double _t139 = M_CBRT3;
  const double _t140 = _t3*_t6;
  const double _t144 = POW_1_3(0.12e2);
  const double _t145 = _t140*_t144;
  const double _t150 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t153 = 0.2e1*_t2;
  const double _t156 = -_t12*_t16;
  const double _t157 = _t156 <= 0;
  const double _t158 = _t156 > 0;
  const double _t159 = my_piecewise3(_t158, _t21, _t22);
  const double _t160 = xc_log1p(_t159);
  const double _t162 = -_t12*_t23;
  const double _t163 = _t162 <= 0;
  const double _t164 = _t162 > 0;
  const double _t165 = my_piecewise3(_t164, _t26, _t22);
  const double _t166 = xc_log1p(_t165);
  const double _t193 = 0.12e2*_t2;
  const double _t201 = M_LN2;
  const double _t207 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t211 = _t12*_t25;
  const double _t228 = (0.1e1 / 0.2e1)*_t211;
  double _hc0[3];
  mtt(p, _t9, _t13, _hc0);
  double _hc1[3];
  alpha(p, _hc0[0], _t9, _hc1);
  double _hc2[2];
  aa(p, (0.1e1 / 0.2e1)*_hc0[0]*_t14, _hc2);
  double _hc3[2];
  aa(p, _hc0[0], _hc3);
  const double _t18 = pow(p->zeta_threshold, _hc1[0]);
  const double _t19 = _t18 - 0.1e1;
  const double _t27 = my_piecewise3(_t17 <= 0, _t19, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t17 > 0, _t21, _t22)))) + my_piecewise3(_t24 <= 0, _t19, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t24 > 0, _t26, _t22)))) + 0.1e1;
  const double _t28 = pow(_hc0[0], -0.1e1 / 0.2e1);
  const double _t29 = tanh(_t28);
  const double _t36 = _t29*_t35;
  const double _t37 = ((_hc0[0]) * (_hc0[0]));
  const double _t38 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t39 = _t37*params->b[0][3] + _t38*params->b[0][4] + 0.1e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t37*params->b[0][1] + _t38*params->b[0][2] + params->b[0][0];
  const double _t42 = _t40*_t41;
  const double _t43 = (0.1e1 / ((_hc0[0])));
  const double _t44 = exp(-_t43*params->c[0][2]);
  const double _t45 = _t44*params->c[0][1] + params->c[0][0];
  const double _t46 = _t37*params->e[0][3] + _t38*params->e[0][4] + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t37*params->e[0][1] + _t38*params->e[0][2] + params->e[0][0];
  const double _t49 = tanh(_t43);
  const double _t50 = _t47*_t48*_t49*_t8;
  const double _t51 = 0.2e1*_hc3[0] + _t36*_t42 + _t45*_t50;
  const double _t52 = pow(0.2e1, _hc1[0]);
  const double _t53 = _t37*params->d[0][3] + _t38*params->d[0][4] + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t37*params->d[0][1] + _t38*params->d[0][2] + params->d[0][0];
  const double _t56 = _t54*_t55;
  const double _t57 = _t36*_t56 + _t50 + 0.2e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t51*_t52*_t58;
  const double _t65 = _t14*_t38;
  const double _t66 = 0.2e1*_t37;
  const double _t67 = _t30*_t66;
  const double _t68 = _t65*params->e[1][2] + _t67*params->e[1][1] + 0.8e1*params->e[1][0];
  const double _t69 = _t65*params->e[1][4] + _t67*params->e[1][3] + 0.8e1;
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _t30*_t43;
  const double _t72 = tanh(_t71);
  const double _t73 = _t70*_t72;
  const double _t74 = _t68*_t73*_t8;
  const double _t75 = tanh(_t14*_t28);
  const double _t76 = _t35*_t75;
  const double _t77 = _t65*params->d[1][4] + _t67*params->d[1][3] + 0.8e1;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t65*params->d[1][2] + _t67*params->d[1][1] + 0.8e1*params->d[1][0];
  const double _t80 = _t78*_t79;
  const double _t81 = _t74 + _t76*_t80 + 0.2e1;
  const double _t82 = (0.1e1 / (_t81));
  const double _t83 = _t65*params->b[1][4] + _t67*params->b[1][3] + 0.8e1;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _t65*params->b[1][2] + _t67*params->b[1][1] + 0.8e1*params->b[1][0];
  const double _t86 = _t84*_t85;
  const double _t87 = exp(-_t71*params->c[1][2]);
  const double _t88 = _t87*params->c[1][1] + params->c[1][0];
  const double _t89 = 0.2e1*_hc2[0]*_t14 + _t74*_t88 + _t76*_t86;
  const double _t90 = _t82*_t89;
  const double _t91 = _t90*(my_piecewise3(_t61 <= 0, _t19, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t61 > 0, _t13, _t22)))) + my_piecewise3(_t63 <= 0, _t19, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t63 > 0, _t64, _t22)))));
  const double _t92 = (0.1e1 / ((_t52 - 0.2e1)));
  const double _t93 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t5*_t92;
  const double _t98 = _hc1[1]*_t97;
  const double _t99 = _hc0[2]*_t97;
  const double _t100 = -_t99;
  const double _t102 = 0.6e1*_hc0[1];
  const double _t103 = (0.1e1 / 0.6e1)*_hc1[2]*(_t100 + _t101*_t102) - 0.1e1 / 0.6e1*_t98;
  const double _t104 = _t18*log(p->zeta_threshold);
  const double _t105 = _t103*_t104;
  const double _t109 = xc_expm1(_hc1[0]*_t108);
  const double _t110 = _t109 + 0.1e1;
  const double _t111 = _hc1[0]/(_t107 + 0.1e1);
  const double _t117 = xc_expm1(_hc1[0]*_t116);
  const double _t118 = _t117 + 0.1e1;
  const double _t120 = _hc1[0]/(_t115 + 0.1e1);
  const double _t122 = _t102*_t12;
  const double _t123 = _t100 + _t122*(_t121 + 0.1e1);
  const double _t124 = _hc2[1]*_t30;
  const double _t125 = pow(_hc0[0], -0.3e1 / 0.2e1);
  const double _t126 = -_t123;
  const double _t127 = _t125*_t126;
  const double _t128 = _t34*(0.1e1 - (_t75 * _t75));
  const double _t129 = _t127*_t128;
  const double _t130 = _hc0[0]*_t123;
  const double _t131 = 0.8e1*_t34*_t75;
  const double _t132 = _t130*_t131;
  const double _t133 = _t84*(_t14*params->b[1][1] + _t37*params->b[1][2]);
  const double _t134 = _t14*params->b[1][3] + _t37*params->b[1][4];
  const double _t135 = (0.1e1 / (_t83 * _t83));
  const double _t136 = (0.1e1 / (_t37));
  const double _t137 = 0.2e1*_t136;
  const double _t138 = _t126*_t137;
  const double _t141 = _t139*_t140*_t68*_t70*(0.1e1 - (_t72 * _t72));
  const double _t142 = _t138*_t141;
  const double _t143 = 0.4e1*_t130;
  const double _t146 = _t73*(_t14*params->e[1][1] + _t37*params->e[1][2]);
  const double _t147 = _t143*_t145*_t146;
  const double _t148 = _t14*params->e[1][3] + _t37*params->e[1][4];
  const double _t149 = (0.1e1 / (_t69 * _t69));
  const double _t151 = -_t150*_t30*_t31*_t32*_t75*_t84*_t85 - 0.2e1*_t4*_t6*_t68*_t70*_t72*_t88*_t96;
  const double _t152 = my_piecewise3(_t113, _t19, _t117) + my_piecewise3(_t95, _t19, _t109);
  const double _t154 = _t152*_t153;
  const double _t155 = _t154*_t82;
  const double _t161 = xc_expm1(_hc1[0]*_t160);
  const double _t167 = xc_expm1(_hc1[0]*_t166);
  const double _t168 = my_piecewise3(_t157, _t19, _t161) + my_piecewise3(_t163, _t19, _t167) + 0.1e1;
  const double _t169 = 0.4e1*_hc3[1];
  const double _t170 = _t35*(0.1e1 - (_t29 * _t29));
  const double _t171 = _t127*_t170;
  const double _t172 = _t47*_t8;
  const double _t173 = _t172*_t48*(0.1e1 - (_t49 * _t49));
  const double _t174 = _t138*_t173;
  const double _t175 = _t143*_t36;
  const double _t176 = _t40*(_t66*params->b[0][2] + params->b[0][1]);
  const double _t177 = _t172*(_t66*params->e[0][2] + params->e[0][1]);
  const double _t178 = _t143*_t177*_t49;
  const double _t179 = _t66*params->b[0][4] + params->b[0][3];
  const double _t180 = (0.1e1 / (_t39 * _t39));
  const double _t181 = _t66*params->e[0][4] + params->e[0][3];
  const double _t182 = (0.1e1 / (_t46 * _t46));
  const double _t183 = -0.2e1*_t150*_t29*_t30*_t31*_t32*_t40*_t41 - 0.4e1*_t4*_t45*_t47*_t48*_t49*_t6*_t96;
  const double _t184 = (0.1e1 / (_t81 * _t81));
  const double _t185 = _t78*(_t14*params->d[1][1] + _t37*params->d[1][2]);
  const double _t186 = _t14*params->d[1][3] + _t37*params->d[1][4];
  const double _t187 = (0.1e1 / (_t77 * _t77));
  const double _t188 = -_t150*_t30*_t31*_t32*_t75*_t78*_t79 - 0.2e1*_t4*_t6*_t68*_t70*_t72*_t96;
  const double _t189 = _t167 + 0.1e1;
  const double _t190 = _hc1[0]/(_t165 + 0.1e1);
  const double _t191 = _t161 + 0.1e1;
  const double _t192 = _hc1[0]/(_t159 + 0.1e1);
  const double _t194 = _t193*_t59;
  const double _t195 = _t54*(_t66*params->d[0][2] + params->d[0][1]);
  const double _t196 = _t66*params->d[0][4] + params->d[0][3];
  const double _t197 = (0.1e1 / (_t53 * _t53));
  const double _t198 = -0.2e1*_t150*_t29*_t30*_t31*_t32*_t54*_t55 - 0.4e1*_t4*_t47*_t48*_t49*_t6*_t96;
  const double _t199 = _t168*_t2*_t51*_t52/(_t57 * _t57);
  const double _t200 = _hc1[2]*_t123 - _t98;
  const double _t202 = _t200*_t201;
  const double _t203 = _t168*_t59;
  const double _t204 = _t153*_t203;
  const double _t205 = pow(0.2e1, 0.2e1*_hc1[0]);
  const double _t206 = _t154*_t52*_t90;
  const double _t208 = -0.4e1*_t152*_t207*_t82*_t89 + 0.4e1*_t203*_t207;
  const double _t209 = _t193*_t91 - 0.12e2*_t2*_t27*_t51*_t52*_t58;
  const double _t210 = (0.1e1 / 0.36e2)*_t93;
  const double _t212 = (0.1e1 / 0.6e1)*_hc1[2]*(_t102*_t211 + _t99) + (0.1e1 / 0.6e1)*_t98;
  const double _t213 = -_t104*_t212;
  const double _t214 = _t100 + _t122*(_t121 - 0.1e1);
  const double _t215 = -_t214;
  const double _t216 = _t125*_t215;
  const double _t217 = _t128*_t216;
  const double _t218 = _hc0[0]*_t214;
  const double _t219 = _t131*_t218;
  const double _t220 = _t137*_t215;
  const double _t221 = _t141*_t220;
  const double _t222 = 0.4e1*_t218;
  const double _t223 = _t145*_t146*_t222;
  const double _t224 = _t170*_t216;
  const double _t225 = _t173*_t220;
  const double _t226 = _t222*_t36;
  const double _t227 = _t177*_t222*_t49;
  const double _t229 = _hc1[2]*_t214 - _t98;
  const double _t230 = _t201*_t229;

  const double zk = (0.1e1 / 0.3e1)*_t2*_t93*(_t27*_t59 - _t91);
  const double dF_dna = _t210*(-_t1*(0.2e1*_t152*_t184*_t2*_t89*(0.4e1*_hc0[0]*_t123*_t144*_t148*_t149*_t3*_t6*_t68*_t72 + 0.8e1*_hc0[0]*_t123*_t186*_t187*_t31*_t32*_t33*_t75*_t79 - _t129*_t80 - _t132*_t185 - _t142 - _t147 - _t188) - _t155*(0.8e1*_hc0[0]*_t123*_t134*_t135*_t31*_t32*_t33*_t75*_t85 + 0.4e1*_hc0[0]*_t123*_t144*_t148*_t149*_t3*_t6*_t68*_t72*_t88 - _t123*_t124 + 0.2e1*_t126*_t136*_t139*_t3*_t6*_t68*_t70*_t72*_t87*params->c[1][1]*params->c[1][2] - _t129*_t86 - _t132*_t133 - _t142*_t88 - _t147*_t88 - _t151) + 0.2e1*_t168*_t2*_t200*_t201*_t205*_t51*_t58*_t92 + _t168*_t2*_t52*_t58*(0.4e1*_hc0[0]*_t123*_t179*_t180*_t29*_t30*_t31*_t32*_t33*_t41 + 0.4e1*_hc0[0]*_t123*_t181*_t182*_t3*_t4*_t45*_t48*_t49*_t6 - _t123*_t169 + 0.2e1*_t126*_t136*_t3*_t4*_t44*_t47*_t48*_t49*_t6*params->c[0][1]*params->c[0][2] - _t171*_t42 - _t174*_t45 - _t175*_t176 - _t178*_t45 - _t183) - _t194*(my_piecewise3(_t157, _t105, _t191*(_t103*_t160 + _t192*my_piecewise3(_t158, (0.1e1 / 0.2e1)*_t101, 0))) + my_piecewise3(_t163, _t105, _t189*(_t103*_t166 + _t190*my_piecewise3(_t164, (0.1e1 / 0.2e1)*_t119, 0)))) - _t199*(0.4e1*_hc0[0]*_t123*_t181*_t182*_t3*_t4*_t48*_t49*_t6 + 0.4e1*_hc0[0]*_t123*_t196*_t197*_t29*_t30*_t31*_t32*_t33*_t55 - _t171*_t56 - _t174 - _t175*_t195 - _t178 - _t198) + 0.12e2*_t2*_t82*_t89*(my_piecewise3(_t113, _t105, _t118*(_t103*_t116 + _t120*my_piecewise3(_t114, _t119, 0))) + my_piecewise3(_t95, _t105, _t110*(_t103*_t108 + _t111*my_piecewise3(_t106, _t101, 0)))) - _t202*_t204 - _t202*_t206*_t92 - _t208) - _t209);
  const double dF_dnb = _t210*(-_t1*(0.2e1*_t152*_t184*_t2*_t89*(0.4e1*_hc0[0]*_t144*_t148*_t149*_t214*_t3*_t6*_t68*_t72 + 0.8e1*_hc0[0]*_t186*_t187*_t214*_t31*_t32*_t33*_t75*_t79 - _t185*_t219 - _t188 - _t217*_t80 - _t221 - _t223) - _t155*(0.8e1*_hc0[0]*_t134*_t135*_t214*_t31*_t32*_t33*_t75*_t85 + 0.4e1*_hc0[0]*_t144*_t148*_t149*_t214*_t3*_t6*_t68*_t72*_t88 - _t124*_t214 - _t133*_t219 + 0.2e1*_t136*_t139*_t215*_t3*_t6*_t68*_t70*_t72*_t87*params->c[1][1]*params->c[1][2] - _t151 - _t217*_t86 - _t221*_t88 - _t223*_t88) + 0.2e1*_t168*_t2*_t201*_t205*_t229*_t51*_t58*_t92 + _t168*_t2*_t52*_t58*(0.4e1*_hc0[0]*_t179*_t180*_t214*_t29*_t30*_t31*_t32*_t33*_t41 + 0.4e1*_hc0[0]*_t181*_t182*_t214*_t3*_t4*_t45*_t48*_t49*_t6 + 0.2e1*_t136*_t215*_t3*_t4*_t44*_t47*_t48*_t49*_t6*params->c[0][1]*params->c[0][2] - _t169*_t214 - _t176*_t226 - _t183 - _t224*_t42 - _t225*_t45 - _t227*_t45) - _t194*(my_piecewise3(_t157, _t213, _t191*(-_t160*_t212 + _t192*my_piecewise3(_t158, -_t228, 0))) + my_piecewise3(_t163, _t213, _t189*(-_t166*_t212 + _t190*my_piecewise3(_t164, _t228, 0)))) - _t199*(0.4e1*_hc0[0]*_t181*_t182*_t214*_t3*_t4*_t48*_t49*_t6 + 0.4e1*_hc0[0]*_t196*_t197*_t214*_t29*_t30*_t31*_t32*_t33*_t55 - _t195*_t226 - _t198 - _t224*_t56 - _t225 - _t227) + 0.12e2*_t2*_t82*_t89*(my_piecewise3(_t113, _t213, _t118*(-_t116*_t212 + _t120*my_piecewise3(_t114, _t211, 0))) + my_piecewise3(_t95, _t213, _t110*(-_t108*_t212 + _t111*my_piecewise3(_t106, -_t211, 0)))) - _t204*_t230 - _t206*_t230*_t92 - _t208) - _t209);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
