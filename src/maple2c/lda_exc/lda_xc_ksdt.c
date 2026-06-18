/*
  Generated from python/lda_exc/lda_xc_ksdt.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_ksdt
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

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
  const double df_dz = my_piecewise3(_t1, 0, _t8*n*my_piecewise3(_t4, 0.1e1, 0)/(_t5 + 0.1e1));
  out[2] = df_dz;
#endif
}

static inline void alpha(const xc_func_type *p, double t, double rs, double *out) {

  const double _t1 = 0.041778300000000004*rs - 0.2e1;
  const double _t2 = (0.1e1 / ((0.18320800000000001*rs + 0.1e1)));
  const double _t3 = sqrt(rs);
  const double _t4 = _t3*t;
  const double _t5 = _t2*exp(-t*(0.57256499999999999*_t4 + 1.064009));
  const double _t6 = (0.1e1 / 0.3e1)*_t1*_t5;

  const double f = _t6 + 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t5*(-0.095427499999999998*_t1*(t * t)/_t3 - _t2*(0.0025513729288000006*rs - 0.12213866666666667) + 0.0139261);
  out[1] = df_drs;
  const double df_dt = -_t6*(1.14513*_t4 + 1.064009);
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
  const lda_xc_ksdt_params *params = (const lda_xc_ksdt_params *)(p->params);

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
  const double df_drs = (0.8e1 / 0.9e1)*_t6*rs;
  out[2] = df_drs;
#endif
}

static inline void mtt_z0(const xc_func_type *p, double rs, double *out) {
  const lda_xc_ksdt_params *params = (const lda_xc_ksdt_params *)(p->params);

  const double _t1 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*params->T/(M_CBRTPI * M_CBRTPI);

  const double f = (0.4e1 / 0.9e1)*_t1*(rs * rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.8e1 / 0.9e1)*_t1*rs;
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_ksdt_params *params = (const lda_xc_ksdt_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);
  const double _t3 = POW_1_3(0.6e1)/(_t1*_t2);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = M_CBRT2;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = pow(0.3e1, 0.1e1 / 0.6e1)*_t12/(pow(M_PI, 0.1e1 / 0.6e1)*pow(na, 0.1e1 / 0.6e1));
  double _hc0[2];
  mtt_z0(p, _t4, _hc0);
  double _hc1[3];
  alpha(p, _hc0[0], _t4, _hc1);
  double _hc2[2];
  aa(p, (0.1e1 / 0.2e1)*_hc0[0]*_t5, _hc2);
  double _hc3[2];
  aa(p, _hc0[0], _hc3);
  const double _t6 = pow(0.2e1, _hc1[0]);
  const double _t7 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = _t3*(_t7*params->e[0][1] + _t8*params->e[0][2] + params->e[0][0])*tanh(_t9)/(_t7*params->e[0][3] + _t8*params->e[0][4] + 0.1e1);
  const double _t11 = pow(_hc0[0], -0.1e1 / 0.2e1);
  const double _t14 = _t13*tanh(_t11);
  const double _t15 = _t5*_t8;
  const double _t16 = 0.2e1*_t12*_t7;
  const double _t17 = _t12*_t9;
  const double _t18 = _t3*(_t15*params->e[1][2] + _t16*params->e[1][1] + 0.8e1*params->e[1][0])*tanh(_t17)/(_t15*params->e[1][4] + _t16*params->e[1][3] + 0.8e1);
  const double _t19 = _t13*tanh(_t11*_t5);

  const double zk = (0.1e1 / 0.3e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t2*(_t6*(0.2e1*xc_expm1(_hc1[0]*xc_log1p(-0.1e1 / 0.2e1)) + 0.1e1)*(0.2e1*_hc3[0] + _t10*(params->c[0][0] + params->c[0][1]*exp(-_t9*params->c[0][2])) + _t14*(_t7*params->b[0][1] + _t8*params->b[0][2] + params->b[0][0])/(_t7*params->b[0][3] + _t8*params->b[0][4] + 0.1e1))/(_t10 + _t14*(_t7*params->d[0][1] + _t8*params->d[0][2] + params->d[0][0])/(_t7*params->d[0][3] + _t8*params->d[0][4] + 0.1e1) + 0.2e1) - 0.2e1*(0.2e1*_hc2[0]*_t5 + _t18*(params->c[1][0] + params->c[1][1]*exp(-_t17*params->c[1][2])) + _t19*(_t15*params->b[1][2] + _t16*params->b[1][1] + 0.8e1*params->b[1][0])/(_t15*params->b[1][4] + _t16*params->b[1][3] + 0.8e1))*xc_expm1(_hc1[0]*xc_log1p(0))/(_t18 + _t19*(_t15*params->d[1][2] + _t16*params->d[1][1] + 0.8e1*params->d[1][0])/(_t15*params->d[1][4] + _t16*params->d[1][3] + 0.8e1) + 0.2e1))/(_t6 - 0.2e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_ksdt_params *params = (const lda_xc_ksdt_params *)(p->params);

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
  const double _t41 = xc_log1p(-0.1e1 / 0.2e1);
  const double _t73 = xc_log1p(0);
  const double _t76 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t77 = _t3*_t76;
  const double _t78 = _t1*_t77;
  const double _t82 = _t77/(POW_1_3(na) * POW_1_3(na));
  const double _t83 = M_LN2;
  const double _t93 = (0.1e1 / (na * POW_1_3(na)));
  const double _t94 = 0.2e1*_t5;
  const double _t95 = _t93*_t94;
  const double _t97 = _t15/pow(na, 0.7e1 / 0.6e1);
  const double _t106 = 0.2e1*M_CBRT3;
  double _hc0[2];
  mtt_z0(p, _t7, _hc0);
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
  const double _t42 = xc_expm1(_hc1[0]*_t41);
  const double _t43 = 0.2e1*_t42 + 0.1e1;
  const double _t44 = _t40*_t43*_t9;
  const double _t45 = _t34*_t44;
  const double _t46 = _t13*_t24;
  const double _t47 = tanh(_t46);
  const double _t48 = _t19*_t8;
  const double _t49 = 0.2e1*_t18;
  const double _t50 = _t13*_t49;
  const double _t51 = _t48*params->e[1][4] + _t50*params->e[1][3] + 0.8e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t48*params->e[1][2] + _t50*params->e[1][1] + 0.8e1*params->e[1][0];
  const double _t54 = _t52*_t53;
  const double _t55 = _t47*_t54;
  const double _t56 = _t55*_t6;
  const double _t57 = _t48*params->d[1][4] + _t50*params->d[1][3] + 0.8e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t48*params->d[1][2] + _t50*params->d[1][1] + 0.8e1*params->d[1][0];
  const double _t60 = _t58*_t59;
  const double _t61 = tanh(_t11*_t8);
  const double _t62 = _t16*_t61;
  const double _t63 = _t56 + _t60*_t62 + 0.2e1;
  const double _t64 = (0.1e1 / (_t63));
  const double _t65 = _t48*params->b[1][4] + _t50*params->b[1][3] + 0.8e1;
  const double _t66 = (0.1e1 / (_t65));
  const double _t67 = _t48*params->b[1][2] + _t50*params->b[1][1] + 0.8e1*params->b[1][0];
  const double _t68 = _t66*_t67;
  const double _t69 = params->c[1][1]*exp(-_t46*params->c[1][2]);
  const double _t70 = _t69 + params->c[1][0];
  const double _t71 = 0.2e1*_hc2[0]*_t8 + _t56*_t70 + _t62*_t68;
  const double _t72 = _t64*_t71;
  const double _t74 = xc_expm1(_hc1[0]*_t73);
  const double _t75 = 0.2e1*_t74;
  const double _t79 = 0.12e2*_t72;
  const double _t80 = (_hc0[1]*_hc1[2] + _hc1[1])/na;
  const double _t81 = _t34*_t9;
  const double _t84 = _t80*_t83;
  const double _t85 = _t79*_t80;
  const double _t86 = _hc0[1]/(sqrt(M_PI)*pow(na, 0.3e1 / 0.2e1));
  const double _t87 = sqrt(0.3e1)*_t86;
  const double _t88 = 0.4e1*_hc0[0];
  const double _t89 = _t12*_t87*_t88;
  const double _t90 = _hc0[1]/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = 0.2e1*_hc0[0]*_t27*_t76*_t90;
  const double _t92 = _t29*_t91*(_t49*params->e[0][2] + params->e[0][1]);
  const double _t96 = _t32*_t95;
  const double _t98 = _t12*_t97;
  const double _t99 = _t87/pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t100 = _t99*(0.1e1 - (_t12 * _t12));
  const double _t101 = _t90/_t18;
  const double _t102 = _t101*_t76;
  const double _t103 = _t102*_t31*(0.1e1 - (_t27 * _t27));
  const double _t104 = _t30*_t91*(_t49*params->e[0][4] + params->e[0][3])/(_t28 * _t28);
  const double _t105 = _hc0[1]*_t93;
  const double _t107 = POW_1_3(0.12e2)*_t18;
  const double _t108 = _t2*_t47*_t88*_t90;
  const double _t109 = _t108*_t52*(_t106*params->e[1][1] + _t107*params->e[1][2]);
  const double _t110 = _t13*_t14*_t61*_t86*_t88;
  const double _t111 = _t55*_t95;
  const double _t112 = _t61*_t97;
  const double _t113 = 0.2e1*POW_1_3(0.18e2)*_t101;
  const double _t114 = _t113*_t54*(0.1e1 - (_t47 * _t47));
  const double _t115 = _t8*_t99*(0.1e1 - (_t61 * _t61));
  const double _t116 = _t108*_t53*(_t106*params->e[1][3] + _t107*params->e[1][4])/(_t51 * _t51);
  const double _t117 = _t75*_t78;

  const double zk = (0.1e1 / 0.3e1)*_t10*_t78*(_t45 - _t72*_t75);
  const double dF_dna = (0.1e1 / 0.18e2)*_t10*(0.6e1*_t1*_t3*_t34*_t40*_t43*_t76*_t9 - _t74*_t78*_t79 - na*(-0.6e1*pow(0.2e1, 0.2e1*_hc1[0])*_t10*_t34*_t40*_t43*_t84 + _t10*_t74*_t83*_t85*_t9 - _t117*_t64*(_hc2[1]*_t105*_t106*_t4 + _t109*_t70 + _t110*_t66*(_t106*params->b[1][1] + _t107*params->b[1][2]) - _t110*_t67*(_t106*params->b[1][3] + _t107*params->b[1][4])/(_t65 * _t65) + _t111*_t70 + _t112*_t68 + _t113*_t55*_t69*params->c[1][2] - _t114*_t70 - _t115*_t68 - _t116*_t70) + _t117*_t71*(_t109 + _t110*_t58*(_t106*params->d[1][1] + _t107*params->d[1][2]) - _t110*_t59*(_t106*params->d[1][3] + _t107*params->d[1][4])/(_t57 * _t57) + _t111 + _t112*_t60 - _t114 - _t115*_t60 - _t116)/(_t63 * _t63) + 0.12e2*_t40*_t41*_t80*_t81*(_t42 + 0.1e1) + _t44*_t78*(_hc3[1]*_t105*_t94 - _t100*_t23 + _t102*_t25*_t32*params->c[0][2] - _t103*_t26 - _t104*_t26 + _t21*_t89*(_t49*params->b[0][2] + params->b[0][1]) + _t23*_t98 + _t26*_t92 + _t26*_t96 - _t22*_t89*(_t49*params->b[0][4] + params->b[0][3])/(_t20 * _t20)) - 0.2e1*_t45*_t82 + 0.6e1*_t45*_t84 + 0.4e1*_t72*_t74*_t82 - _t73*_t85*(_t74 + 0.1e1) - _t43*_t78*_t81*(-_t100*_t38 - _t103 - _t104 + _t36*_t89*(_t49*params->d[0][2] + params->d[0][1]) + _t38*_t98 + _t92 + _t96 - _t37*_t89*(_t49*params->d[0][4] + params->d[0][3])/(_t35 * _t35))/(_t39 * _t39)));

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
  const lda_xc_ksdt_params *params = (const lda_xc_ksdt_params *)(p->params);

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
  assert(p->params != NULL);
  const lda_xc_ksdt_params *params = (const lda_xc_ksdt_params *)(p->params);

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
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t11*(_t10 + na);
  const double _t13 = M_CBRT2;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t14 - na;
  const double _t16 = -_t11*_t15;
  const double _t19 = _t12 - 0.1e1;
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t21 = p->zeta_threshold - 0.1e1;
  const double _t22 = _t10 + _t14;
  const double _t23 = -_t11*_t22;
  const double _t24 = _t12 + 0.1e1;
  const double _t25 = -0.1e1 / 0.2e1*_t24;
  const double _t29 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t30 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t31 = pow(M_PI, -0.1e1 / 0.6e1);
  const double _t32 = pow(_t1, -0.1e1 / 0.6e1);
  const double _t33 = _t30*_t31*_t32;
  const double _t34 = _t29*_t33;
  const double _t62 = _t14 - 0.2e1*na;
  const double _t63 = -_t11*_t62;
  const double _t64 = _t14 - 0.2e1*nb;
  const double _t65 = -_t11*_t64;
  const double _t66 = -_t12;
  const double _t98 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t99 = 0.4e1*_t98;
  const double _t100 = -_t11*_t15;
  const double _t101 = _t100 <= 0;
  const double _t102 = _t100 > 0;
  const double _t103 = my_piecewise3(_t102, _t20, _t21);
  const double _t104 = xc_log1p(_t103);
  const double _t106 = -_t11*_t22;
  const double _t107 = _t106 <= 0;
  const double _t108 = _t106 > 0;
  const double _t109 = my_piecewise3(_t108, _t25, _t21);
  const double _t110 = xc_log1p(_t109);
  const double _t115 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t116 = _t115*_t7;
  const double _t119 = -_t11*_t19;
  const double _t123 = M_LN2;
  const double _t125 = 0.2e1*_t2;
  const double _t128 = -_t11*_t62;
  const double _t129 = _t128 <= 0;
  const double _t130 = _t128 > 0;
  const double _t131 = my_piecewise3(_t130, _t12, _t21);
  const double _t132 = xc_log1p(_t131);
  const double _t134 = -_t11*_t64;
  const double _t135 = _t134 <= 0;
  const double _t136 = _t134 > 0;
  const double _t137 = my_piecewise3(_t136, _t66, _t21);
  const double _t138 = xc_log1p(_t137);
  const double _t147 = _t11*_t19;
  const double _t151 = 0.12e2*_t2;
  const double _t157 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t186 = POW_1_3(0.12e2);
  const double _t187 = _t3*_t6;
  const double _t188 = _t186*_t187;
  const double _t196 = M_CBRT3;
  const double _t197 = _t187*_t196;
  const double _t211 = _t11*_t24;
  const double _t218 = (0.1e1 / 0.2e1)*_t211;
  const double _t220 = _t157*_t29*_t30*_t31;
  double _hc0[3];
  mtt(p, _t9, _t12, _hc0);
  double _hc1[3];
  alpha(p, _hc0[0], _t9, _hc1);
  double _hc2[2];
  aa(p, (0.1e1 / 0.2e1)*_hc0[0]*_t13, _hc2);
  double _hc3[2];
  aa(p, _hc0[0], _hc3);
  const double _t17 = pow(p->zeta_threshold, _hc1[0]);
  const double _t18 = _t17 - 0.1e1;
  const double _t26 = my_piecewise3(_t16 <= 0, _t18, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t16 > 0, _t20, _t21)))) + my_piecewise3(_t23 <= 0, _t18, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t23 > 0, _t25, _t21)))) + 0.1e1;
  const double _t27 = pow(_hc0[0], -0.1e1 / 0.2e1);
  const double _t28 = tanh(_t27);
  const double _t35 = _t28*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t38 = _t36*params->b[0][3] + _t37*params->b[0][4] + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t36*params->b[0][1] + _t37*params->b[0][2] + params->b[0][0];
  const double _t41 = _t39*_t40;
  const double _t42 = (0.1e1 / ((_hc0[0])));
  const double _t43 = exp(-_t42*params->c[0][2]);
  const double _t44 = _t43*params->c[0][1];
  const double _t45 = _t44 + params->c[0][0];
  const double _t46 = _t36*params->e[0][3] + _t37*params->e[0][4] + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t36*params->e[0][1] + _t37*params->e[0][2] + params->e[0][0];
  const double _t49 = tanh(_t42);
  const double _t50 = _t47*_t48*_t49;
  const double _t51 = _t50*_t8;
  const double _t52 = 0.2e1*_hc3[0] + _t35*_t41 + _t45*_t51;
  const double _t53 = pow(0.2e1, _hc1[0]);
  const double _t54 = _t36*params->d[0][3] + _t37*params->d[0][4] + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t36*params->d[0][1] + _t37*params->d[0][2] + params->d[0][0];
  const double _t57 = _t55*_t56;
  const double _t58 = _t35*_t57 + _t51 + 0.2e1;
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _t53*_t59;
  const double _t61 = _t52*_t60;
  const double _t67 = _t13*_t37;
  const double _t68 = 0.2e1*_t36;
  const double _t69 = _t29*_t68;
  const double _t70 = _t67*params->e[1][2] + _t69*params->e[1][1] + 0.8e1*params->e[1][0];
  const double _t71 = _t67*params->e[1][4] + _t69*params->e[1][3] + 0.8e1;
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t29*_t42;
  const double _t74 = tanh(_t73);
  const double _t75 = _t72*_t74;
  const double _t76 = _t70*_t75;
  const double _t77 = _t76*_t8;
  const double _t78 = tanh(_t13*_t27);
  const double _t79 = _t34*_t78;
  const double _t80 = _t67*params->d[1][4] + _t69*params->d[1][3] + 0.8e1;
  const double _t81 = (0.1e1 / (_t80));
  const double _t82 = _t67*params->d[1][2] + _t69*params->d[1][1] + 0.8e1*params->d[1][0];
  const double _t83 = _t81*_t82;
  const double _t84 = _t77 + _t79*_t83 + 0.2e1;
  const double _t85 = (0.1e1 / (_t84));
  const double _t86 = _t67*params->b[1][4] + _t69*params->b[1][3] + 0.8e1;
  const double _t87 = (0.1e1 / (_t86));
  const double _t88 = _t67*params->b[1][2] + _t69*params->b[1][1] + 0.8e1*params->b[1][0];
  const double _t89 = _t87*_t88;
  const double _t90 = exp(-_t73*params->c[1][2]);
  const double _t91 = _t90*params->c[1][1];
  const double _t92 = _t91 + params->c[1][0];
  const double _t93 = 0.2e1*_hc2[0]*_t13 + _t77*_t92 + _t79*_t89;
  const double _t94 = _t85*_t93;
  const double _t95 = _t94*(my_piecewise3(_t63 <= 0, _t18, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t63 > 0, _t12, _t21)))) + my_piecewise3(_t65 <= 0, _t18, xc_expm1(_hc1[0]*xc_log1p(my_piecewise3(_t65 > 0, _t66, _t21)))));
  const double _t96 = (0.1e1 / ((_t53 - 0.2e1)));
  const double _t97 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t5*_t96;
  const double _t105 = xc_expm1(_hc1[0]*_t104);
  const double _t111 = xc_expm1(_hc1[0]*_t110);
  const double _t112 = my_piecewise3(_t101, _t18, _t105) + my_piecewise3(_t107, _t18, _t111) + 0.1e1;
  const double _t113 = _t112*_t61;
  const double _t114 = _t113*_t99;
  const double _t117 = _hc1[1]*_t116;
  const double _t118 = _hc0[2]*_t116;
  const double _t120 = 0.6e1*_hc0[1];
  const double _t121 = -_t118 + _t119*_t120;
  const double _t122 = _hc1[2]*_t121 - _t117;
  const double _t124 = _t122*_t123;
  const double _t126 = _t113*_t125;
  const double _t127 = pow(0.2e1, 0.2e1*_hc1[0]);
  const double _t133 = xc_expm1(_hc1[0]*_t132);
  const double _t139 = xc_expm1(_hc1[0]*_t138);
  const double _t140 = my_piecewise3(_t129, _t18, _t133) + my_piecewise3(_t135, _t18, _t139);
  const double _t141 = _t125*_t140;
  const double _t142 = _t141*_t53*_t94;
  const double _t143 = (0.1e1 / 0.6e1)*_t122;
  const double _t144 = _t17*log(p->zeta_threshold);
  const double _t145 = _t143*_t144;
  const double _t146 = _t111 + 0.1e1;
  const double _t148 = _hc1[0]/(_t109 + 0.1e1);
  const double _t149 = _t105 + 0.1e1;
  const double _t150 = _hc1[0]/(_t103 + 0.1e1);
  const double _t152 = _t151*_t61;
  const double _t153 = _t133 + 0.1e1;
  const double _t154 = _hc1[0]/(_t131 + 0.1e1);
  const double _t155 = _t139 + 0.1e1;
  const double _t156 = _hc1[0]/(_t137 + 0.1e1);
  const double _t158 = _hc0[0]*_t121;
  const double _t159 = 0.4e1*_t158;
  const double _t160 = _t47*_t8;
  const double _t161 = _t160*(_t68*params->e[0][2] + params->e[0][1]);
  const double _t162 = _t159*_t161*_t49;
  const double _t163 = _t159*_t35;
  const double _t164 = _t55*(_t68*params->d[0][2] + params->d[0][1]);
  const double _t165 = -_t121;
  const double _t166 = (0.1e1 / (_t36));
  const double _t167 = 0.2e1*_t166;
  const double _t168 = _t165*_t167;
  const double _t169 = _t160*_t48*(0.1e1 - (_t49 * _t49));
  const double _t170 = _t168*_t169;
  const double _t171 = _t68*params->e[0][4] + params->e[0][3];
  const double _t172 = (0.1e1 / (_t46 * _t46));
  const double _t173 = pow(_hc0[0], -0.3e1 / 0.2e1);
  const double _t174 = _t165*_t173;
  const double _t175 = _t34*(0.1e1 - (_t28 * _t28));
  const double _t176 = _t174*_t175;
  const double _t177 = _t68*params->d[0][4] + params->d[0][3];
  const double _t178 = (0.1e1 / (_t54 * _t54));
  const double _t179 = _t112*_t2;
  const double _t180 = _t179*_t52*_t53/(_t58 * _t58);
  const double _t181 = 0.4e1*_hc3[1];
  const double _t182 = _t39*(_t68*params->b[0][2] + params->b[0][1]);
  const double _t183 = _t68*params->b[0][4] + params->b[0][3];
  const double _t184 = (0.1e1 / (_t38 * _t38));
  const double _t185 = (0.1e1 / (_t84 * _t84));
  const double _t189 = _t75*(_t13*params->e[1][1] + _t36*params->e[1][2]);
  const double _t190 = _t159*_t188*_t189;
  const double _t191 = 0.8e1*_t33*_t78;
  const double _t192 = _t158*_t191;
  const double _t193 = _t81*(_t13*params->d[1][1] + _t36*params->d[1][2]);
  const double _t194 = _t33*(0.1e1 - (_t78 * _t78));
  const double _t195 = _t174*_t194;
  const double _t198 = _t197*_t70*_t72*(0.1e1 - (_t74 * _t74));
  const double _t199 = _t168*_t198;
  const double _t200 = _t13*params->e[1][3] + _t36*params->e[1][4];
  const double _t201 = (0.1e1 / (_t71 * _t71));
  const double _t202 = _t13*params->d[1][3] + _t36*params->d[1][4];
  const double _t203 = (0.1e1 / (_t80 * _t80));
  const double _t204 = _hc2[1]*_t29;
  const double _t205 = _t87*(_t13*params->b[1][1] + _t36*params->b[1][2]);
  const double _t206 = _t13*params->b[1][3] + _t36*params->b[1][4];
  const double _t207 = (0.1e1 / (_t86 * _t86));
  const double _t208 = _t141*_t85;
  const double _t209 = _t151*_t95 - 0.12e2*_t2*_t26*_t52*_t53*_t59;
  const double _t210 = (0.1e1 / 0.36e2)*_t97;
  const double _t212 = _t118 + _t120*_t211;
  const double _t213 = _hc1[2]*_t212 + _t117;
  const double _t214 = _t123*_t213;
  const double _t215 = _t214*_t96;
  const double _t216 = (0.1e1 / 0.6e1)*_t213;
  const double _t217 = -_t144*_t216;
  const double _t219 = 0.4e1*_t116*_t50;
  const double _t221 = 0.2e1*_t220*_t28;
  const double _t222 = _hc0[0]*_t212;
  const double _t223 = 0.4e1*_t222;
  const double _t224 = _t223*_t49;
  const double _t225 = _t161*_t224;
  const double _t226 = _t223*_t35;
  const double _t227 = _t167*_t212;
  const double _t228 = _t169*_t227;
  const double _t229 = _t171*_t172*_t224*_t48*_t8;
  const double _t230 = _t173*_t212;
  const double _t231 = _t175*_t230;
  const double _t232 = 0.2e1*_t76;
  const double _t233 = _t116*_t232;
  const double _t234 = _t220*_t78;
  const double _t235 = _t188*_t223;
  const double _t236 = _t189*_t235;
  const double _t237 = _t191*_t222;
  const double _t238 = _t194*_t230;
  const double _t239 = _t198*_t227;
  const double _t240 = _t200*_t201*_t235*_t70*_t74;

  const double zk = (0.1e1 / 0.3e1)*_t2*_t97*(_t26*_t61 - _t95);
  const double dF_dna = _t210*(-_t1*(0.2e1*_t112*_t122*_t123*_t127*_t2*_t52*_t59*_t96 + _t112*_t2*_t53*_t59*(0.4e1*_hc0[0]*_t121*_t171*_t172*_t3*_t4*_t45*_t48*_t49*_t6 + 0.4e1*_hc0[0]*_t121*_t183*_t184*_t28*_t29*_t30*_t31*_t32*_t40 + 0.4e1*_t115*_t4*_t45*_t47*_t48*_t49*_t6 - _t121*_t181 + 0.2e1*_t157*_t28*_t29*_t30*_t31*_t39*_t40 - _t162*_t45 - _t163*_t182 + 0.2e1*_t165*_t166*_t3*_t4*_t43*_t47*_t48*_t49*_t6*params->c[0][1]*params->c[0][2] - _t170*_t45 - _t176*_t41) - _t114 - _t124*_t126 - _t124*_t142*_t96 + 0.2e1*_t140*_t185*_t2*_t93*(0.4e1*_hc0[0]*_t121*_t186*_t200*_t201*_t3*_t6*_t70*_t74 + 0.8e1*_hc0[0]*_t121*_t202*_t203*_t30*_t31*_t32*_t78*_t82 + 0.2e1*_t115*_t4*_t6*_t70*_t72*_t74 + _t157*_t29*_t30*_t31*_t78*_t81*_t82 - _t190 - _t192*_t193 - _t195*_t83 - _t199) + 0.4e1*_t140*_t85*_t93*_t98 - _t152*(my_piecewise3(_t101, _t145, _t149*(_t104*_t143 + _t150*my_piecewise3(_t102, (0.1e1 / 0.2e1)*_t119, 0))) + my_piecewise3(_t107, _t145, _t146*(_t110*_t143 + _t148*my_piecewise3(_t108, (0.1e1 / 0.2e1)*_t147, 0)))) - _t180*(0.4e1*_hc0[0]*_t121*_t171*_t172*_t3*_t4*_t48*_t49*_t6 + 0.4e1*_hc0[0]*_t121*_t177*_t178*_t28*_t29*_t30*_t31*_t32*_t56 + 0.4e1*_t115*_t4*_t47*_t48*_t49*_t6 + 0.2e1*_t157*_t28*_t29*_t30*_t31*_t55*_t56 - _t162 - _t163*_t164 - _t170 - _t176*_t57) + 0.12e2*_t2*_t85*_t93*(my_piecewise3(_t129, _t145, _t153*(_t132*_t143 + _t154*my_piecewise3(_t130, _t119, 0))) + my_piecewise3(_t135, _t145, _t155*(_t138*_t143 + _t156*my_piecewise3(_t136, _t147, 0)))) - _t208*(0.4e1*_hc0[0]*_t121*_t186*_t200*_t201*_t3*_t6*_t70*_t74*_t92 + 0.8e1*_hc0[0]*_t121*_t206*_t207*_t30*_t31*_t32*_t78*_t88 + 0.2e1*_t115*_t4*_t6*_t70*_t72*_t74*_t92 - _t121*_t204 + _t157*_t29*_t30*_t31*_t78*_t87*_t88 + 0.2e1*_t165*_t166*_t196*_t3*_t6*_t70*_t72*_t74*_t90*params->c[1][1]*params->c[1][2] - _t190*_t92 - _t192*_t205 - _t195*_t89 - _t199*_t92)) - _t209);
  const double dF_dnb = _t210*(-_t1*(-_t112*_t125*_t127*_t215*_t52*_t59 - _t114 + _t126*_t214 + _t140*_t94*_t99 + _t141*_t185*_t93*(_t193*_t237 - _t202*_t203*_t237*_t82 + _t233 + _t234*_t83 + _t236 - _t238*_t83 - _t239 - _t240) + _t142*_t215 + _t151*_t94*(my_piecewise3(_t129, _t217, _t153*(-_t132*_t216 + _t154*my_piecewise3(_t130, -_t211, 0))) + my_piecewise3(_t135, _t217, _t155*(-_t138*_t216 + _t156*my_piecewise3(_t136, _t211, 0)))) - _t152*(my_piecewise3(_t101, _t217, _t149*(-_t104*_t216 + _t150*my_piecewise3(_t102, -_t218, 0))) + my_piecewise3(_t107, _t217, _t146*(-_t110*_t216 + _t148*my_piecewise3(_t108, _t218, 0)))) + _t179*_t60*(_t181*_t212 + _t182*_t226 - _t183*_t184*_t226*_t40 + _t219*_t45 + _t221*_t41 + _t225*_t45 + _t227*_t44*_t51*params->c[0][2] - _t228*_t45 - _t229*_t45 - _t231*_t41) - _t180*(_t164*_t226 - _t177*_t178*_t226*_t56 + _t219 + _t221*_t57 + _t225 - _t228 - _t229 - _t231*_t57) - _t208*(_t166*_t197*_t212*_t232*_t91*params->c[1][2] + _t204*_t212 + _t205*_t237 - _t206*_t207*_t237*_t88 + _t233*_t92 + _t234*_t89 + _t236*_t92 - _t238*_t89 - _t239*_t92 - _t240*_t92)) - _t209);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif
