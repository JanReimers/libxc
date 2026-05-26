/*
  Generated from python/mgga_exc/mgga_x_m11.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m11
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

static inline void rpbe_f0(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = exp(-0.22365360529611733*_t1);

  const double f = 1.552 - 0.55200000000000005*_t2;
  const double df_ds = 0.24691358024691357*_t2*s;
  const double d2f_ds2 = _t2*(0.24691358024691357 - 0.1104462248375888*_t1);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void rpbe_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  rpbe_f0(p, _t1*x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1]*_t1;
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void pbe_f0(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.21951000000000001*_t1 + 0.80400000000000005;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (_t2 * _t2));

  const double f = 1.804 - 0.6464160000000001*_t3;
  const double df_ds = 0.28378955232000008*_t4*s;
  const double d2f_ds2 = _t4*(-0.2491785785190529*_t1*_t3 + 0.28378955232000008);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void pbe_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  pbe_f0(p, _t1*x, _hc0);

  const double f = _hc0[0];
  const double df_dx = _hc0[1]*_t1;
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double df_da = -_t1*_t2;
  const double d2f_da2 = _t2*(0.2e1 - 0.1e1 / 0.2e1*_t1)/(a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = _t2 - 0.1e1;
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*(_t1 - 0.6e1)/(a * a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*a;

  const double f = _t1*_t2 + 0.1e1 / 0.2e1;
  const double df_da = 0.2e1*a*(_t2 + _t3);
  const double d2f_da2 = 0.2e1*_hc0[2]*_t1 + 0.2e1*_t2 + 0.8e1*_t3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux3(p, a, _hc0);
  double _hc1[3];
  att_erf_aux2(p, a, _hc1);
  double _hc2[3];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = _hc0[1] - _hc1[1];

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*_t3);
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] + (0.32e2 / 0.3e1)*_t3*a - 0.8e1 / 0.3e1*a*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] - _t1*(_hc0[2] - _hc1[2]));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t10 = 0.1001e4*_t5;
  const double _t11 = 0.1123200e7*_t7;
  const double _t12 = 0.711659520e9*_t9;
  const double _t13 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (0.1e1 / 0.3188234649600e13)*_t14;
  const double _t16 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t17 = my_piecewise3(_t1, 0, 0);
  const double _t18 = (_t13 * _t13);
  double _hc0[3];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.6376469299200e13)*_t4*(-0.6642155520e10*_t4 + 0.143e3*_t5 - 0.5940e4*_t6 + 0.224640e6*_t7 - 0.7687680e7*_t8 + 0.237219840e9*_t9 + 0.177124147200e12), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t13*_t15*(-_t10 - _t11 - _t12 + 0.13284311040e11*_t4 + 0.35640e5*_t6 + 0.30750720e8*_t8 - 0.177124147200e12), _hc0[1]*_t16);
  const double d2f_da2 = my_piecewise3(_t2, _t15*(-_t10*_t17 - _t11*_t17 - _t12*_t17 - 0.66421555200e11*_t14*_t18 + 0.13284311040e11*_t17*_t4 + 0.35640e5*_t17*_t6 + 0.30750720e8*_t17*_t8 - 0.177124147200e12*_t17 + 0.531372441600e12*_t18/_t3 + 0.4981616640e10*_t18/pow(_t3, 0.5e1) - 0.276756480e9*_t18/pow(_t3, 0.7e1) + 0.12355200e8*_t18/pow(_t3, 0.9e1) - 0.463320e6*_t18/pow(_t3, 0.11e2) + 0.15015e5*_t18/pow(_t3, 0.13e2)), _hc0[1]*_t17 + _hc0[2]*(_t16 * _t16));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void m11_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  mgga_x_m11_params *params = (mgga_x_m11_params *)(p->params);
  double _hc0[3];
  pbe_f(p, x, _hc0);
  double _hc1[3];
  rpbe_f(p, x, _hc1);
  const double _t1 = p->cam_omega/M_CBRTPI;
  const double _t2 = _t1*rs;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = M_CBRT3;
  const double _t8 = _t6*_t7;
  const double _t9 = _t2*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = (0.1e1 / 0.6e1)*_t10;
  const double _t12 = 0.10e2*t;
  const double _t13 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t14 = _t12 + _t13;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t12 - _t13;
  const double _t17 = _t15*_t16;
  const double _t18 = -_t17*params->a[1];
  const double _t19 = pow(_t14, -0.10e2);
  const double _t20 = pow(_t16, 0.10e2)*_t19;
  const double _t21 = _t20*params->a[10];
  const double _t22 = (0.1e1 / (_t14 * _t14));
  const double _t23 = (_t16 * _t16)*_t22;
  const double _t24 = _t23*params->a[2];
  const double _t25 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t26 = (_t16 * _t16 * _t16 * _t16)*_t25;
  const double _t27 = _t26*params->a[4];
  const double _t28 = pow(_t14, -0.6e1);
  const double _t29 = pow(_t16, 0.6e1)*_t28;
  const double _t30 = _t29*params->a[6];
  const double _t31 = pow(_t14, -0.8e1);
  const double _t32 = pow(_t16, 0.8e1)*_t31;
  const double _t33 = _t32*params->a[8];
  const double _t34 = pow(_t14, -0.11e2);
  const double _t35 = pow(_t16, 0.11e2)*_t34;
  const double _t36 = _t35*params->a[11];
  const double _t37 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t38 = (_t16 * _t16 * _t16)*_t37;
  const double _t39 = _t38*params->a[3];
  const double _t40 = pow(_t14, -0.5e1);
  const double _t41 = pow(_t16, 0.5e1)*_t40;
  const double _t42 = _t41*params->a[5];
  const double _t43 = pow(_t14, -0.7e1);
  const double _t44 = pow(_t16, 0.7e1)*_t43;
  const double _t45 = _t44*params->a[7];
  const double _t46 = pow(_t14, -0.9e1);
  const double _t47 = pow(_t16, 0.9e1)*_t46;
  const double _t48 = _t47*params->a[9];
  const double _t49 = _t18 + _t21 + _t24 + _t27 + _t30 + _t33 - _t36 - _t39 - _t42 - _t45 - _t48 + params->a[0];
  const double _t50 = -_t17*params->b[1];
  const double _t51 = _t20*params->b[10];
  const double _t52 = _t23*params->b[2];
  const double _t53 = _t26*params->b[4];
  const double _t54 = _t29*params->b[6];
  const double _t55 = _t32*params->b[8];
  const double _t56 = _t35*params->b[11];
  const double _t57 = _t38*params->b[3];
  const double _t58 = _t41*params->b[5];
  const double _t59 = _t44*params->b[7];
  const double _t60 = _t47*params->b[9];
  const double _t61 = _t50 + _t51 + _t52 + _t53 + _t54 + _t55 - _t56 - _t57 - _t58 - _t59 - _t60 + params->b[0];
  const double _t62 = _hc0[0]*_t49 + _hc1[0]*_t61;
  const double _t63 = -_t16;
  const double _t64 = _t15*_t63;
  const double _t65 = 0.2e1*params->a[2];
  const double _t66 = _t46*pow(_t63, 0.9e1);
  const double _t67 = 0.10e2*params->a[10];
  const double _t68 = _t19*pow(_t63, 0.10e2);
  const double _t69 = 0.11e2*params->a[11];
  const double _t70 = _t34*pow(_t63, 0.11e2);
  const double _t71 = _t22*(_t63 * _t63);
  const double _t72 = 0.3e1*params->a[3];
  const double _t73 = _t37*(_t63 * _t63 * _t63);
  const double _t74 = 0.4e1*params->a[4];
  const double _t75 = _t25*(_t63 * _t63 * _t63 * _t63);
  const double _t76 = 0.5e1*params->a[5];
  const double _t77 = _t40*pow(_t63, 0.5e1);
  const double _t78 = 0.6e1*params->a[6];
  const double _t79 = _t28*pow(_t63, 0.6e1);
  const double _t80 = 0.7e1*params->a[7];
  const double _t81 = _t43*pow(_t63, 0.7e1);
  const double _t82 = 0.8e1*params->a[8];
  const double _t83 = _t31*pow(_t63, 0.8e1);
  const double _t84 = 0.9e1*params->a[9];
  const double _t85 = -_t17*_t65 + _t64*params->a[1] + _t65*_t71 + _t66*_t67 + _t66*_t84 + _t67*_t68 + _t68*_t69 + _t69*_t70 + _t71*_t72 + _t72*_t73 + _t73*_t74 + _t74*_t75 + _t75*_t76 + _t76*_t77 + _t77*_t78 + _t78*_t79 + _t79*_t80 + _t80*_t81 + _t81*_t82 + _t82*_t83 + _t83*_t84 + params->a[1];
  const double _t86 = 0.2e1*params->b[2];
  const double _t87 = 0.10e2*params->b[10];
  const double _t88 = 0.11e2*params->b[11];
  const double _t89 = 0.3e1*params->b[3];
  const double _t90 = 0.4e1*params->b[4];
  const double _t91 = 0.5e1*params->b[5];
  const double _t92 = 0.6e1*params->b[6];
  const double _t93 = 0.7e1*params->b[7];
  const double _t94 = 0.8e1*params->b[8];
  const double _t95 = 0.9e1*params->b[9];
  const double _t96 = -_t17*_t86 + _t64*params->b[1] + _t66*_t87 + _t66*_t95 + _t68*_t87 + _t68*_t88 + _t70*_t88 + _t71*_t86 + _t71*_t89 + _t73*_t89 + _t73*_t90 + _t75*_t90 + _t75*_t91 + _t77*_t91 + _t77*_t92 + _t79*_t92 + _t79*_t93 + _t81*_t93 + _t81*_t94 + _t83*_t94 + _t83*_t95 + params->b[1];
  const double _t97 = _t15*(_hc0[0]*_t85 + _hc1[0]*_t96);
  const double _t99 = 0.4e1*_t17;
  const double _t100 = 0.45e2*_t32;
  const double _t101 = 0.100e3*_t47;
  const double _t102 = 0.55e2*_t47;
  const double _t103 = 0.121e3*_t20;
  const double _t104 = 0.9e1*_t23;
  const double _t105 = 0.6e1*_t23;
  const double _t106 = 0.16e2*_t38;
  const double _t107 = 0.10e2*_t38;
  const double _t108 = 0.25e2*_t26;
  const double _t109 = 0.15e2*_t26;
  const double _t110 = 0.36e2*_t41;
  const double _t111 = 0.21e2*_t41;
  const double _t112 = 0.49e2*_t29;
  const double _t113 = 0.28e2*_t29;
  const double _t114 = 0.64e2*_t44;
  const double _t115 = 0.36e2*_t44;
  const double _t116 = 0.81e2*_t32;
  const double _t117 = _hc0[1]*_t49 + _hc1[1]*_t61;
  const double _t120 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t121 = (0.1e1 / (_t5 * _t5));
  const double _t122 = _t121*_t2;
  const double _t123 = _t122*_t7;
  const double _t124 = _t120*_t123;
  const double _t127 = M_CBRT2;
  const double _t130 = (_t120 * _t120);
  const double _t131 = (0.1e1 / 0.18e2)*_t62;
  const double _t132 = POW_1_3(0.6e1)*_t131;
  const double _t133 = _t1*_t8;
  double _hc2[3];
  attenuation_erf(p, _t11*_t9, _hc2);
  const double _t98 = 0.10e2*_hc2[0];
  const double _t118 = _hc2[1]*_t11;
  const double _t119 = _t118*_t62;
  const double _t125 = (0.5e1 / 0.3e1)*_hc2[1]*_t10*_t97;
  const double _t126 = _t117*_t118;
  const double _t128 = _hc2[1]*_t127;
  const double _t129 = 0.3e1*_t128;

  const double f = _hc2[0]*_t62;
  const double df_dt = -_t97*_t98;
  const double d2f_dt2 = 0.200e3*_hc2[0]*_t22*(_hc0[0]*(_t100*params->a[10] - _t101*params->a[10] - _t102*params->a[11] + _t103*params->a[11] + _t104*params->a[3] + _t105*params->a[4] - _t106*params->a[4] - _t107*params->a[5] + _t108*params->a[5] + _t109*params->a[6] - _t110*params->a[6] - _t111*params->a[7] + _t112*params->a[7] + _t113*params->a[8] - _t114*params->a[8] - _t115*params->a[9] + _t116*params->a[9] - _t17*_t72 + _t18 + 0.55e2*_t21 + 0.3e1*_t24 + 0.10e2*_t27 + 0.21e2*_t30 + 0.36e2*_t33 - 0.66e2*_t36 - 0.6e1*_t39 - 0.15e2*_t42 - 0.28e2*_t45 - 0.45e2*_t48 - _t99*params->a[2] + params->a[1] + params->a[2]) + _hc1[0]*(_t100*params->b[10] - _t101*params->b[10] - _t102*params->b[11] + _t103*params->b[11] + _t104*params->b[3] + _t105*params->b[4] - _t106*params->b[4] - _t107*params->b[5] + _t108*params->b[5] + _t109*params->b[6] - _t110*params->b[6] - _t111*params->b[7] + _t112*params->b[7] + _t113*params->b[8] - _t114*params->b[8] - _t115*params->b[9] + _t116*params->b[9] - _t17*_t89 + _t50 + 0.55e2*_t51 + 0.3e1*_t52 + 0.10e2*_t53 + 0.21e2*_t54 + 0.36e2*_t55 - 0.66e2*_t56 - 0.6e1*_t57 - 0.15e2*_t58 - 0.28e2*_t59 - 0.45e2*_t60 - _t99*params->b[2] + params->b[1] + params->b[2]));
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc2[0]*_t117;
  const double d2f_dx_dt = -_t15*_t98*(_hc0[1]*_t85 + _hc1[1]*_t96);
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _hc2[0]*(_hc0[2]*_t49 + _hc1[2]*_t61);
  const double df_dz = -_t119*_t124;
  const double d2f_dz_dt = _t124*_t125;
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = -_t124*_t126;
  const double d2f_dz2 = _t122*_t132*(_hc2[2]*_t123*_t130 + 0.6e1*_t128*_t130*_t6 - _t129*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3))));
  const double df_drs = _t119*_t133;
  const double d2f_drs_dt = -_t125*_t133;
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = _t126*_t133;
  const double d2f_drs_dz = -_t1*_t120*_t121*_t132*(_hc2[2]*_t9 + _t129);
  const double d2f_drs2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t121*_t127*_t131*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
  out[10] = df_dz;
  out[11] = d2f_dz_dt;
  out[12] = d2f_dz_du;
  out[13] = d2f_dz_dx;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dt;
  out[17] = d2f_drs_du;
  out[18] = d2f_drs_dx;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t5 = 0.10e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = _t4 + _t5;
  const double _t7 = _t4 - _t5;
  const double _t8 = _t7/_t6;
  const double _t9 = pow(_t7, 0.10e2)/pow(_t6, 0.10e2);
  const double _t10 = pow(_t7, 0.11e2)/pow(_t6, 0.11e2);
  const double _t11 = (_t7 * _t7)/(_t6 * _t6);
  const double _t12 = (_t7 * _t7 * _t7)/(_t6 * _t6 * _t6);
  const double _t13 = (_t7 * _t7 * _t7 * _t7)/(_t6 * _t6 * _t6 * _t6);
  const double _t14 = pow(_t7, 0.5e1)/pow(_t6, 0.5e1);
  const double _t15 = pow(_t7, 0.6e1)/pow(_t6, 0.6e1);
  const double _t16 = pow(_t7, 0.7e1)/pow(_t6, 0.7e1);
  const double _t17 = pow(_t7, 0.8e1)/pow(_t6, 0.8e1);
  const double _t18 = pow(_t7, 0.9e1)/pow(_t6, 0.9e1);
  double _hc0[3];
  pbe_f(p, _t1, _hc0);
  double _hc1[3];
  rpbe_f(p, _t1, _hc1);
  double _hc2[3];
  z_thr(p, 0, _hc2);
  const double _t3 = _hc2[0] + 0.1e1;
  double _hc3[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t3 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t3))), _hc3);
  double _hc4[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t2/M_CBRTPI, _hc2[0], _hc4);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc3[0]*_hc4[0]*(_hc0[0]*(_t10*params->a[11] + _t11*params->a[2] + _t12*params->a[3] + _t13*params->a[4] + _t14*params->a[5] + _t15*params->a[6] + _t16*params->a[7] + _t17*params->a[8] + _t18*params->a[9] + _t8*params->a[1] + _t9*params->a[10] + params->a[0]) + _hc1[0]*(_t10*params->b[11] + _t11*params->b[2] + _t12*params->b[3] + _t13*params->b[4] + _t14*params->b[5] + _t15*params->b[6] + _t16*params->b[7] + _t17*params->b[8] + _t18*params->b[9] + _t8*params->b[1] + _t9*params->b[10] + params->b[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t9 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t11 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t12 = 0.10e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = _t12*ta;
  const double _t14 = _t11 + _t13;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t11 - _t13;
  const double _t17 = _t15*_t16;
  const double _t18 = _t17*params->a[1];
  const double _t19 = pow(_t16, 0.10e2)/pow(_t14, 0.10e2);
  const double _t20 = _t19*params->a[10];
  const double _t21 = pow(_t16, 0.11e2)/pow(_t14, 0.11e2);
  const double _t22 = _t21*params->a[11];
  const double _t23 = (_t16 * _t16)/(_t14 * _t14);
  const double _t24 = _t23*params->a[2];
  const double _t25 = (_t16 * _t16 * _t16)/(_t14 * _t14 * _t14);
  const double _t26 = _t25*params->a[3];
  const double _t27 = (_t16 * _t16 * _t16 * _t16)/(_t14 * _t14 * _t14 * _t14);
  const double _t28 = _t27*params->a[4];
  const double _t29 = pow(_t16, 0.5e1)/pow(_t14, 0.5e1);
  const double _t30 = _t29*params->a[5];
  const double _t31 = pow(_t16, 0.6e1)/pow(_t14, 0.6e1);
  const double _t32 = _t31*params->a[6];
  const double _t33 = pow(_t16, 0.7e1)/pow(_t14, 0.7e1);
  const double _t34 = _t33*params->a[7];
  const double _t35 = pow(_t16, 0.8e1)/pow(_t14, 0.8e1);
  const double _t36 = _t35*params->a[8];
  const double _t37 = pow(_t16, 0.9e1)/pow(_t14, 0.9e1);
  const double _t38 = _t37*params->a[9];
  const double _t39 = _t18 + _t20 + _t22 + _t24 + _t26 + _t28 + _t30 + _t32 + _t34 + _t36 + _t38 + params->a[0];
  const double _t40 = _t17*params->b[1];
  const double _t41 = _t19*params->b[10];
  const double _t42 = _t21*params->b[11];
  const double _t43 = _t23*params->b[2];
  const double _t44 = _t25*params->b[3];
  const double _t45 = _t27*params->b[4];
  const double _t46 = _t29*params->b[5];
  const double _t47 = _t31*params->b[6];
  const double _t48 = _t33*params->b[7];
  const double _t49 = _t35*params->b[8];
  const double _t50 = _t37*params->b[9];
  const double _t51 = _t40 + _t41 + _t42 + _t43 + _t44 + _t45 + _t46 + _t47 + _t48 + _t49 + _t50 + params->b[0];
  const double _t56 = 0.2e1*_t1;
  const double _t58 = 0.2e1*_t17;
  const double _t59 = 0.10e2*_t37;
  const double _t60 = 0.11e2*_t19;
  const double _t61 = 0.3e1*_t23;
  const double _t62 = 0.4e1*_t25;
  const double _t63 = 0.5e1*_t27;
  const double _t64 = 0.6e1*_t29;
  const double _t65 = 0.7e1*_t31;
  const double _t66 = 0.8e1*_t33;
  const double _t67 = 0.9e1*_t35;
  const double _t69 = 0.25e2*_t15*_t2*_t6*ta;
  const double _t72 = 0.2e1*na;
  double _hc0[3];
  pbe_f(p, _t5, _hc0);
  double _hc1[3];
  rpbe_f(p, _t5, _hc1);
  double _hc2[3];
  z_thr(p, 0, _hc2);
  const double _t7 = _hc2[0] + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t7)));
  const double _t52 = _hc0[0]*_t39 + _hc1[0]*_t51;
  const double _t55 = _hc0[1]*_t39;
  const double _t57 = _hc1[1]*_t51;
  const double _t68 = _hc0[0]*(_t18 + 0.10e2*_t20 + 0.11e2*_t22 + 0.2e1*_t24 + 0.3e1*_t26 + 0.4e1*_t28 + 0.5e1*_t30 + 0.6e1*_t32 + 0.7e1*_t34 + 0.8e1*_t36 + 0.9e1*_t38 + _t58*params->a[2] + _t59*params->a[10] + _t60*params->a[11] + _t61*params->a[3] + _t62*params->a[4] + _t63*params->a[5] + _t64*params->a[6] + _t65*params->a[7] + _t66*params->a[8] + _t67*params->a[9] + params->a[1]);
  const double _t70 = _hc1[0]*(_t40 + 0.10e2*_t41 + 0.11e2*_t42 + 0.2e1*_t43 + 0.3e1*_t44 + 0.4e1*_t45 + 0.5e1*_t46 + 0.6e1*_t47 + 0.7e1*_t48 + 0.8e1*_t49 + 0.9e1*_t50 + _t58*params->b[2] + _t59*params->b[10] + _t60*params->b[11] + _t61*params->b[3] + _t62*params->b[4] + _t63*params->b[5] + _t64*params->b[6] + _t65*params->b[7] + _t66*params->b[8] + _t67*params->b[9] + params->b[1]);
  double _hc3[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t6*_t8, _hc3);
  double _hc4[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t6*_t9, _hc2[0], _hc4);
  const double _t53 = _hc3[0]*_t52;
  const double _t54 = my_piecewise3(_t10, 0, _hc4[0]*_t53);
  const double _t71 = _hc3[0]*_hc4[0];

  const double zk = 0.2e1*_t54;
  const double dF_dna = 0.2e1*_t54 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.18e2)*_t3*(0.12e2*_hc3[0]*_hc4[0]*_t2*(-_t55*_t56 - _t56*_t57 + _t68*_t69 + _t69*_t70)/na - _hc3[1]*_hc4[0]*_t52*_t8 - 0.3e1*_hc4[3]*_t53*_t9));
  const double dF_dgaa = _t72*my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_t4*_t71*(_t55 + _t57)/_t1);
  const double dF_dla = 0;
  const double dF_dta = _t72*my_piecewise3(_t10, 0, -_t12*_t15*_t71*(_t68 + _t70));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = POW_1_3(0.6e1)*_t13;
  const double _t15 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = (M_PI * M_CBRTPI);
  const double _t17 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t18 = 0.3e1*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t21 = _t20*ta;
  const double _t22 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t23 = 0.10e2*_t22;
  const double _t24 = _t21*_t23;
  const double _t25 = _t19 + _t24;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t19 - _t24;
  const double _t28 = _t26*_t27;
  const double _t29 = _t28*params->a[1];
  const double _t30 = pow(_t27, 0.10e2);
  const double _t31 = pow(_t25, -0.10e2);
  const double _t32 = _t30*_t31;
  const double _t33 = _t32*params->a[10];
  const double _t34 = pow(_t27, 0.11e2);
  const double _t35 = pow(_t25, -0.11e2);
  const double _t36 = _t34*_t35;
  const double _t37 = _t36*params->a[11];
  const double _t38 = (_t27 * _t27);
  const double _t39 = (0.1e1 / (_t25 * _t25));
  const double _t40 = _t38*_t39;
  const double _t41 = _t40*params->a[2];
  const double _t42 = (_t27 * _t27 * _t27);
  const double _t43 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t44 = _t42*_t43;
  const double _t45 = _t44*params->a[3];
  const double _t46 = (_t27 * _t27 * _t27 * _t27);
  const double _t47 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t48 = _t46*_t47;
  const double _t49 = _t48*params->a[4];
  const double _t50 = pow(_t27, 0.5e1);
  const double _t51 = pow(_t25, -0.5e1);
  const double _t52 = _t50*_t51;
  const double _t53 = _t52*params->a[5];
  const double _t54 = pow(_t27, 0.6e1);
  const double _t55 = pow(_t25, -0.6e1);
  const double _t56 = _t54*_t55;
  const double _t57 = _t56*params->a[6];
  const double _t58 = pow(_t27, 0.7e1);
  const double _t59 = pow(_t25, -0.7e1);
  const double _t60 = _t58*_t59;
  const double _t61 = _t60*params->a[7];
  const double _t62 = pow(_t27, 0.8e1);
  const double _t63 = pow(_t25, -0.8e1);
  const double _t64 = _t62*_t63;
  const double _t65 = _t64*params->a[8];
  const double _t66 = pow(_t27, 0.9e1);
  const double _t67 = pow(_t25, -0.9e1);
  const double _t68 = _t66*_t67;
  const double _t69 = _t68*params->a[9];
  const double _t70 = _t29 + _t33 + _t37 + _t41 + _t45 + _t49 + _t53 + _t57 + _t61 + _t65 + _t69 + params->a[0];
  const double _t71 = _t28*params->b[1];
  const double _t72 = _t32*params->b[10];
  const double _t73 = _t36*params->b[11];
  const double _t74 = _t40*params->b[2];
  const double _t75 = _t44*params->b[3];
  const double _t76 = _t48*params->b[4];
  const double _t77 = _t52*params->b[5];
  const double _t78 = _t56*params->b[6];
  const double _t79 = _t60*params->b[7];
  const double _t80 = _t64*params->b[8];
  const double _t81 = _t68*params->b[9];
  const double _t82 = _t71 + _t72 + _t73 + _t74 + _t75 + _t76 + _t77 + _t78 + _t79 + _t80 + _t81 + params->b[0];
  const double _t93 = 0.2e1*_t1;
  const double _t95 = 0.2e1*_t41;
  const double _t96 = 0.2e1*_t28;
  const double _t97 = _t96*params->a[2];
  const double _t98 = 0.3e1*_t40;
  const double _t99 = _t98*params->a[3];
  const double _t100 = 0.3e1*_t45;
  const double _t101 = 0.4e1*_t44;
  const double _t102 = _t101*params->a[4];
  const double _t103 = 0.4e1*_t49;
  const double _t104 = 0.5e1*_t48;
  const double _t105 = _t104*params->a[5];
  const double _t106 = 0.5e1*_t53;
  const double _t107 = 0.6e1*_t52;
  const double _t108 = _t107*params->a[6];
  const double _t109 = 0.6e1*_t57;
  const double _t110 = 0.7e1*_t56;
  const double _t111 = _t110*params->a[7];
  const double _t112 = 0.7e1*_t61;
  const double _t113 = 0.8e1*_t60;
  const double _t114 = _t113*params->a[8];
  const double _t115 = 0.8e1*_t65;
  const double _t116 = 0.9e1*_t64;
  const double _t117 = _t116*params->a[9];
  const double _t118 = 0.9e1*_t69;
  const double _t119 = 0.10e2*_t68;
  const double _t120 = _t119*params->a[10];
  const double _t121 = 0.10e2*_t33;
  const double _t122 = 0.11e2*_t32;
  const double _t123 = _t122*params->a[11];
  const double _t124 = 0.11e2*_t37;
  const double _t125 = _t29 + params->a[1];
  const double _t126 = _t100 + _t102 + _t103 + _t105 + _t106 + _t108 + _t109 + _t111 + _t112 + _t114 + _t115 + _t117 + _t118 + _t120 + _t121 + _t123 + _t124 + _t125 + _t95 + _t97 + _t99;
  const double _t128 = _t26*ta;
  const double _t129 = 0.25e2*_t128;
  const double _t130 = _t129*_t2*_t6;
  const double _t131 = 0.2e1*_t74;
  const double _t132 = _t96*params->b[2];
  const double _t133 = _t98*params->b[3];
  const double _t134 = 0.3e1*_t75;
  const double _t135 = _t101*params->b[4];
  const double _t136 = 0.4e1*_t76;
  const double _t137 = _t104*params->b[5];
  const double _t138 = 0.5e1*_t77;
  const double _t139 = _t107*params->b[6];
  const double _t140 = 0.6e1*_t78;
  const double _t141 = _t110*params->b[7];
  const double _t142 = 0.7e1*_t79;
  const double _t143 = _t113*params->b[8];
  const double _t144 = 0.8e1*_t80;
  const double _t145 = _t116*params->b[9];
  const double _t146 = 0.9e1*_t81;
  const double _t147 = _t119*params->b[10];
  const double _t148 = 0.10e2*_t72;
  const double _t149 = _t122*params->b[11];
  const double _t150 = 0.11e2*_t73;
  const double _t151 = _t71 + params->b[1];
  const double _t152 = _t131 + _t132 + _t133 + _t134 + _t135 + _t136 + _t137 + _t138 + _t139 + _t140 + _t141 + _t142 + _t143 + _t144 + _t145 + _t146 + _t147 + _t148 + _t149 + _t150 + _t151;
  const double _t157 = (0.1e1 / (_t1));
  const double _t160 = 0.2e1*na;
  const double _t164 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t166 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t168 = M_CBRT3;
  const double _t169 = POW_1_3(0.12e2)*_t13;
  const double _t170 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t174 = 0.4e1*_t22*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t177 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t178 = 0.7e1*_t1*_t177;
  const double _t181 = 0.200e3*_t128/pow(na, 0.5e1);
  const double _t183 = _t21*_t26;
  const double _t184 = 0.25e2*_t183;
  const double _t185 = _t21*_t27*_t39;
  const double _t186 = 0.25e2*_t185;
  const double _t187 = _t21*_t38*_t43;
  const double _t188 = 0.75e2*_t187;
  const double _t189 = 0.75e2*_t185;
  const double _t190 = 0.100e3*_t185;
  const double _t191 = _t21*_t42*_t47;
  const double _t192 = 0.150e3*_t191;
  const double _t193 = 0.150e3*_t187;
  const double _t194 = 0.225e3*_t187;
  const double _t195 = _t21*_t46*_t51;
  const double _t196 = 0.250e3*_t195;
  const double _t197 = 0.250e3*_t191;
  const double _t198 = _t21*_t50*_t55;
  const double _t199 = 0.375e3*_t198;
  const double _t200 = 0.375e3*_t195;
  const double _t201 = 0.400e3*_t191;
  const double _t202 = _t21*_t54*_t59;
  const double _t203 = 0.525e3*_t202;
  const double _t204 = 0.525e3*_t198;
  const double _t205 = 0.625e3*_t195;
  const double _t206 = _t21*_t58*_t63;
  const double _t207 = 0.700e3*_t206;
  const double _t208 = 0.700e3*_t202;
  const double _t209 = 0.900e3*_t198;
  const double _t210 = _t21*_t62*_t67;
  const double _t211 = 0.900e3*_t210;
  const double _t212 = 0.900e3*_t206;
  const double _t213 = 0.1125e4*_t210;
  const double _t214 = _t21*_t31*_t66;
  const double _t215 = 0.1125e4*_t214;
  const double _t216 = 0.1225e4*_t202;
  const double _t217 = _t21*_t30*_t35;
  const double _t218 = 0.1375e4*_t217;
  const double _t219 = 0.1375e4*_t214;
  const double _t220 = 0.1600e4*_t206;
  const double _t221 = _t21*_t34/pow(_t25, 0.12e2);
  const double _t222 = 0.1650e4*_t221;
  const double _t223 = 0.2025e4*_t210;
  const double _t224 = 0.2500e4*_t214;
  const double _t225 = 0.3025e4*_t217;
  const double _t226 = _t2*params->a[1];
  const double _t227 = -_t100*_t2 - _t102*_t2 - _t103*_t2 - _t105*_t2 - _t106*_t2 - _t108*_t2 - _t109*_t2 - _t111*_t2 - _t112*_t2 - _t114*_t2 - _t115*_t2 - _t117*_t2 - _t118*_t2 - _t120*_t2 - _t121*_t2 - _t123*_t2 - _t124*_t2 - _t2*_t95 - _t2*_t97 - _t2*_t99 - _t226*_t28 - _t226;
  const double _t229 = 0.100e3*_t128*_t170;
  const double _t230 = _t2*params->b[1];
  const double _t231 = -_t131*_t2 - _t132*_t2 - _t133*_t2 - _t134*_t2 - _t135*_t2 - _t136*_t2 - _t137*_t2 - _t138*_t2 - _t139*_t2 - _t140*_t2 - _t141*_t2 - _t142*_t2 - _t143*_t2 - _t144*_t2 - _t145*_t2 - _t146*_t2 - _t147*_t2 - _t148*_t2 - _t149*_t2 - _t150*_t2 - _t230*_t28 - _t230;
  const double _t234 = _t170*_t22;
  const double _t235 = _t157*_t164;
  const double _t236 = (0.1e1 / (na * na * na * na));
  const double _t237 = _t129*_t157*_t236;
  const double _t238 = (0.1e1 / (na * na * na));
  const double _t240 = 0.40e2*_t183;
  const double _t241 = 0.40e2*_t185;
  const double _t242 = 0.120e3*_t187;
  const double _t243 = 0.120e3*_t185;
  const double _t244 = 0.160e3*_t185;
  const double _t245 = 0.240e3*_t191;
  const double _t246 = 0.240e3*_t187;
  const double _t247 = 0.360e3*_t187;
  const double _t248 = 0.400e3*_t195;
  const double _t249 = 0.600e3*_t198;
  const double _t250 = 0.600e3*_t195;
  const double _t251 = 0.640e3*_t191;
  const double _t252 = 0.840e3*_t202;
  const double _t253 = 0.840e3*_t198;
  const double _t254 = 0.1000e4*_t195;
  const double _t255 = 0.1120e4*_t206;
  const double _t256 = 0.1120e4*_t202;
  const double _t257 = 0.1440e4*_t198;
  const double _t258 = 0.1440e4*_t210;
  const double _t259 = 0.1440e4*_t206;
  const double _t260 = 0.1800e4*_t210;
  const double _t261 = 0.1800e4*_t214;
  const double _t262 = 0.1960e4*_t202;
  const double _t263 = 0.2200e4*_t217;
  const double _t264 = 0.2200e4*_t214;
  const double _t265 = 0.2560e4*_t206;
  const double _t266 = 0.2640e4*_t221;
  const double _t267 = 0.3240e4*_t210;
  const double _t268 = 0.4000e4*_t214;
  const double _t269 = 0.4840e4*_t217;
  const double _t270 = 0.5e1*_t166;
  const double _t271 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t272 = _t4/gaa;
  const double _t273 = 0.3e1*_t28;
  const double _t274 = 0.4e1*_t28;
  const double _t275 = 0.6e1*_t40;
  const double _t276 = 0.9e1*_t40;
  const double _t277 = 0.10e2*_t44;
  const double _t278 = 0.15e2*_t48;
  const double _t279 = 0.16e2*_t44;
  const double _t280 = 0.21e2*_t52;
  const double _t281 = 0.25e2*_t48;
  const double _t282 = 0.28e2*_t56;
  const double _t283 = 0.36e2*_t52;
  const double _t284 = 0.36e2*_t60;
  const double _t285 = 0.45e2*_t64;
  const double _t286 = 0.49e2*_t56;
  const double _t287 = 0.55e2*_t68;
  const double _t288 = 0.64e2*_t60;
  const double _t289 = 0.81e2*_t64;
  const double _t290 = 0.100e3*_t68;
  const double _t291 = 0.121e3*_t32;
  double _hc0[3];
  pbe_f(p, _t5, _hc0);
  double _hc1[3];
  rpbe_f(p, _t5, _hc1);
  double _hc2[3];
  z_thr(p, 0, _hc2);
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = my_piecewise3(_t8 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t8));
  const double _t10 = p->cam_omega/_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t11;
  const double _t83 = _hc0[0]*_t70 + _hc1[0]*_t82;
  const double _t88 = _t14*_t83;
  const double _t92 = _hc0[1]*_t70;
  const double _t94 = _hc1[1]*_t82;
  const double _t127 = _hc0[0]*_t126;
  const double _t153 = _hc1[0]*_t152;
  const double _t154 = _t127*_t130 + _t130*_t153 - _t92*_t93 - _t93*_t94;
  const double _t158 = _t157*(_t92 + _t94);
  const double _t161 = _t127 + _t153;
  const double _t167 = _t166*_t83;
  const double _t171 = _t154*_t170;
  const double _t173 = _hc0[2]*_t70;
  const double _t175 = _hc1[2]*_t82;
  const double _t176 = _t2*_t92;
  const double _t179 = _t2*_t94;
  const double _t180 = _hc0[1]*_t126;
  const double _t182 = _hc1[1]*_t152;
  const double _t228 = _hc0[0]*_t2;
  const double _t232 = _hc1[0]*_t2;
  const double _t233 = _t158*_t166;
  const double _t239 = _t161*_t238;
  double _hc3[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t12*_t6, _hc3);
  double _hc4[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t14*_t6, _hc2[0], _hc4);
  const double _t84 = _hc3[0]*_hc4[0];
  const double _t85 = my_piecewise3(_t15, 0, _t83*_t84);
  const double _t86 = _hc3[0]*_hc4[3];
  const double _t87 = 0.3e1*_t86;
  const double _t89 = _hc4[0]*_t83;
  const double _t90 = _hc3[1]*_t12;
  const double _t91 = _t89*_t90;
  const double _t155 = my_piecewise3(_t15, 0, (0.1e1 / 0.18e2)*_t3*(0.12e2*_hc3[0]*_hc4[0]*_t154*_t2/na - _t87*_t88 - _t91));
  const double _t156 = _t4*_t84;
  const double _t159 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_t156*_t158);
  const double _t162 = _t26*_t84;
  const double _t163 = my_piecewise3(_t15, 0, -_t161*_t162*_t20*_t23);
  const double _t165 = 0.24e2*_t86;
  const double _t172 = _hc4[0]*_t2*_t90;

  const double zk = 0.2e1*_t85;
  const double dF_dna = 0.2e1*_t155*na + 0.2e1*_t85;
  const double dF_dgaa = _t159*_t160;
  const double dF_dla = 0;
  const double dF_dta = _t160*_t163;
  const double d2F_dna2 = 0.4e1*_t155 + 0.2e1*na*my_piecewise3(_t15, 0, (0.1e1 / 0.108e3)*_hc3[0]*_hc4[5]*_t167*_t18*_t7 + (0.1e1 / 0.18e2)*_hc3[1]*_hc4[3]*_t10*_t167*_t2/M_PI + (0.1e1 / 0.108e3)*_hc3[2]*_t166*_t168*_t89*((p->cam_omega) * (p->cam_omega))/(_t16*(_t9 * _t9)) + (0.1e1 / 0.108e3)*_t164*_t165*_t88 + (0.2e1 / 0.27e2)*_t164*_t91 - 0.1e1 / 0.108e3*_t165*_t169*_t171 - 0.2e1 / 0.27e2*_t171*_t172 + (0.4e1 / 0.9e1)*_t84*(-_t1*_t180*_t181 - _t1*_t181*_t182 + _t173*_t174 + _t174*_t175 + _t176*_t178 + _t178*_t179 + _t228*_t229*(_t184*params->a[1] + _t184*params->a[2] + _t186*params->a[1] + _t188*params->a[2] + _t189*params->a[3] + _t190*params->a[2] + _t192*params->a[3] + _t193*params->a[4] + _t194*params->a[3] + _t196*params->a[4] + _t197*params->a[5] + _t199*params->a[5] + _t200*params->a[6] + _t201*params->a[4] + _t203*params->a[6] + _t204*params->a[7] + _t205*params->a[5] + _t207*params->a[7] + _t208*params->a[8] + _t209*params->a[6] + _t211*params->a[8] + _t212*params->a[9] + _t213*params->a[10] + _t215*params->a[9] + _t216*params->a[7] + _t218*params->a[10] + _t219*params->a[11] + _t220*params->a[8] + _t222*params->a[11] + _t223*params->a[9] + _t224*params->a[10] + _t225*params->a[11] + _t227) + _t229*_t232*(_t184*params->b[1] + _t184*params->b[2] + _t186*params->b[1] + _t188*params->b[2] + _t189*params->b[3] + _t190*params->b[2] + _t192*params->b[3] + _t193*params->b[4] + _t194*params->b[3] + _t196*params->b[4] + _t197*params->b[5] + _t199*params->b[5] + _t200*params->b[6] + _t201*params->b[4] + _t203*params->b[6] + _t204*params->b[7] + _t205*params->b[5] + _t207*params->b[7] + _t208*params->b[8] + _t209*params->b[6] + _t211*params->b[8] + _t212*params->b[9] + _t213*params->b[10] + _t215*params->b[9] + _t216*params->b[7] + _t218*params->b[10] + _t219*params->b[11] + _t220*params->b[8] + _t222*params->b[11] + _t223*params->b[9] + _t224*params->b[10] + _t225*params->b[11] + _t231)));
  const double d2F_dna_dgaa = 0.2e1*_t159 + 0.2e1*na*my_piecewise3(_t15, 0, -0.1e1 / 0.36e2*_t169*_t233*_t87 - 0.1e1 / 0.36e2*_t172*_t233 - 0.2e1 / 0.3e1*_t84*(_t173*_t234 + _t175*_t234 + _t176*_t235 + _t179*_t235 - _t180*_t237 - _t182*_t237));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.2e1*_t163 + 0.2e1*na*my_piecewise3(_t15, 0, (0.5e1 / 0.9e1)*_t26*(_hc3[1]*_hc4[0]*_t11*_t17*_t239 + 0.6e1*_t13*_t168*_t239*_t86 + 0.6e1*_t84*(0.8e1*_hc0[1]*_t1*_t126*_t236 + 0.8e1*_hc1[1]*_t1*_t152*_t236 - _t228*_t270*(_t201*params->a[5] + _t227 + _t240*params->a[1] + _t240*params->a[2] + _t241*params->a[1] + _t242*params->a[2] + _t243*params->a[3] + _t244*params->a[2] + _t245*params->a[3] + _t246*params->a[4] + _t247*params->a[3] + _t248*params->a[4] + _t249*params->a[5] + _t250*params->a[6] + _t251*params->a[4] + _t252*params->a[6] + _t253*params->a[7] + _t254*params->a[5] + _t255*params->a[7] + _t256*params->a[8] + _t257*params->a[6] + _t258*params->a[8] + _t259*params->a[9] + _t260*params->a[10] + _t261*params->a[9] + _t262*params->a[7] + _t263*params->a[10] + _t264*params->a[11] + _t265*params->a[8] + _t266*params->a[11] + _t267*params->a[9] + _t268*params->a[10] + _t269*params->a[11]) - _t232*_t270*(_t201*params->b[5] + _t231 + _t240*params->b[1] + _t240*params->b[2] + _t241*params->b[1] + _t242*params->b[2] + _t243*params->b[3] + _t244*params->b[2] + _t245*params->b[3] + _t246*params->b[4] + _t247*params->b[3] + _t248*params->b[4] + _t249*params->b[5] + _t250*params->b[6] + _t251*params->b[4] + _t252*params->b[6] + _t253*params->b[7] + _t254*params->b[5] + _t255*params->b[7] + _t256*params->b[8] + _t257*params->b[6] + _t258*params->b[8] + _t259*params->b[9] + _t260*params->b[10] + _t261*params->b[9] + _t262*params->b[7] + _t263*params->b[10] + _t264*params->b[11] + _t265*params->b[8] + _t266*params->b[11] + _t267*params->b[9] + _t268*params->b[10] + _t269*params->b[11]))));
  const double d2F_dgaa2 = _t160*my_piecewise3(_t15, 0, -0.1e1 / 0.4e1*_t156*(-_t173*_t272 - _t175*_t272 + _t271*_t92 + _t271*_t94));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t160*my_piecewise3(_t15, 0, -0.10e2*_t157*_t162*_t238*(_t180 + _t182));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t160*my_piecewise3(_t15, 0, 0.400e3*_t177*_t2*_t39*_t84*(_hc0[0]*(_t125 + _t273*params->a[3] + _t274*params->a[2] + _t275*params->a[4] + _t276*params->a[3] + _t277*params->a[5] + _t278*params->a[6] + _t279*params->a[4] + _t280*params->a[7] + _t281*params->a[5] + _t282*params->a[8] + _t283*params->a[6] + _t284*params->a[9] + _t285*params->a[10] + _t286*params->a[7] + _t287*params->a[11] + _t288*params->a[8] + _t289*params->a[9] + _t290*params->a[10] + _t291*params->a[11] + 0.55e2*_t33 + 0.66e2*_t37 + 0.3e1*_t41 + 0.6e1*_t45 + 0.10e2*_t49 + 0.15e2*_t53 + 0.21e2*_t57 + 0.28e2*_t61 + 0.36e2*_t65 + 0.45e2*_t69 + params->a[2]) + _hc1[0]*(_t151 + _t273*params->b[3] + _t274*params->b[2] + _t275*params->b[4] + _t276*params->b[3] + _t277*params->b[5] + _t278*params->b[6] + _t279*params->b[4] + _t280*params->b[7] + _t281*params->b[5] + _t282*params->b[8] + _t283*params->b[6] + _t284*params->b[9] + _t285*params->b[10] + _t286*params->b[7] + _t287*params->b[11] + _t288*params->b[8] + _t289*params->b[9] + _t290*params->b[10] + _t291*params->b[11] + 0.55e2*_t72 + 0.66e2*_t73 + 0.3e1*_t74 + 0.6e1*_t75 + 0.10e2*_t76 + 0.15e2*_t77 + 0.21e2*_t78 + 0.28e2*_t79 + 0.36e2*_t80 + 0.45e2*_t81 + params->b[2])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = -nb;
  const double _t3 = _t2 + na;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - p->zeta_threshold;
  const double _t8 = POW_1_3(p->zeta_threshold);
  const double _t9 = (0.1e1 / (POW_1_3(_t4)));
  const double _t10 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t9*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t11 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t9/M_CBRTPI;
  const double _t12 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t13 = 0.10e2*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t15 = _t13 + _t14;
  const double _t16 = -_t13 + _t14;
  const double _t17 = _t16/_t15;
  const double _t18 = pow(_t16, 0.10e2)/pow(_t15, 0.10e2);
  const double _t19 = pow(_t16, 0.11e2)/pow(_t15, 0.11e2);
  const double _t20 = (_t16 * _t16)/(_t15 * _t15);
  const double _t21 = (_t16 * _t16 * _t16)/(_t15 * _t15 * _t15);
  const double _t22 = (_t16 * _t16 * _t16 * _t16)/(_t15 * _t15 * _t15 * _t15);
  const double _t23 = pow(_t16, 0.5e1)/pow(_t15, 0.5e1);
  const double _t24 = pow(_t16, 0.6e1)/pow(_t15, 0.6e1);
  const double _t25 = pow(_t16, 0.7e1)/pow(_t15, 0.7e1);
  const double _t26 = pow(_t16, 0.8e1)/pow(_t15, 0.8e1);
  const double _t27 = pow(_t16, 0.9e1)/pow(_t15, 0.9e1);
  const double _t28 = 0.10e2*tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t29 = _t14 + _t28;
  const double _t30 = _t14 - _t28;
  const double _t31 = _t30/_t29;
  const double _t32 = pow(_t30, 0.10e2)/pow(_t29, 0.10e2);
  const double _t33 = pow(_t30, 0.11e2)/pow(_t29, 0.11e2);
  const double _t34 = (_t30 * _t30)/(_t29 * _t29);
  const double _t35 = (_t30 * _t30 * _t30)/(_t29 * _t29 * _t29);
  const double _t36 = (_t30 * _t30 * _t30 * _t30)/(_t29 * _t29 * _t29 * _t29);
  const double _t37 = pow(_t30, 0.5e1)/pow(_t29, 0.5e1);
  const double _t38 = pow(_t30, 0.6e1)/pow(_t29, 0.6e1);
  const double _t39 = pow(_t30, 0.7e1)/pow(_t29, 0.7e1);
  const double _t40 = pow(_t30, 0.8e1)/pow(_t29, 0.8e1);
  const double _t41 = pow(_t30, 0.9e1)/pow(_t29, 0.9e1);
  double _hc0[3];
  pbe_f(p, _t1, _hc0);
  double _hc1[3];
  rpbe_f(p, _t1, _hc1);
  double _hc2[3];
  z_thr(p, _t6, _hc2);
  double _hc3[3];
  z_thr(p, _t6, _hc3);
  double _hc4[3];
  attenuation_erf(p, _t10/my_piecewise3(_hc2[0] + _t7 <= 0, _t8, POW_1_3(_hc3[0] + 0.1e1)), _hc4);
  double _hc5[6];
  lda_x_spin(p, _t11, _hc3[0], _hc5);
  double _hc6[3];
  pbe_f(p, _t12, _hc6);
  double _hc7[3];
  rpbe_f(p, _t12, _hc7);
  double _hc8[3];
  z_thr(p, -_t3*_t5, _hc8);
  double _hc9[3];
  z_thr(p, -_t6, _hc9);
  double _hc10[3];
  attenuation_erf(p, _t10/my_piecewise3(_hc8[0] + _t7 <= 0, _t8, POW_1_3(_hc9[0] + 0.1e1)), _hc10);
  double _hc11[6];
  lda_x_spin(p, _t11, _hc9[0], _hc11);

  const double zk = my_piecewise3(-_t2 - p->dens_threshold <= 0, 0, _hc10[0]*_hc11[0]*(_hc6[0]*(_t31*params->a[1] + _t32*params->a[10] + _t33*params->a[11] + _t34*params->a[2] + _t35*params->a[3] + _t36*params->a[4] + _t37*params->a[5] + _t38*params->a[6] + _t39*params->a[7] + _t40*params->a[8] + _t41*params->a[9] + params->a[0]) + _hc7[0]*(_t31*params->b[1] + _t32*params->b[10] + _t33*params->b[11] + _t34*params->b[2] + _t35*params->b[3] + _t36*params->b[4] + _t37*params->b[5] + _t38*params->b[6] + _t39*params->b[7] + _t40*params->b[8] + _t41*params->b[9] + params->b[0]))) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc4[0]*_hc5[0]*(_hc0[0]*(_t17*params->a[1] + _t18*params->a[10] + _t19*params->a[11] + _t20*params->a[2] + _t21*params->a[3] + _t22*params->a[4] + _t23*params->a[5] + _t24*params->a[6] + _t25*params->a[7] + _t26*params->a[8] + _t27*params->a[9] + params->a[0]) + _hc1[0]*(_t17*params->b[1] + _t18*params->b[10] + _t19*params->b[11] + _t20*params->b[2] + _t21*params->b[3] + _t22*params->b[4] + _t23*params->b[5] + _t24*params->b[6] + _t25*params->b[7] + _t26*params->b[8] + _t27*params->b[9] + params->b[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = 0.1e1 - p->zeta_threshold;
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t14 = (0.1e1 / (POW_1_3(_t6)));
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t14*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t17 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t18 = (0.1e1 / 0.2e1)*_t14*_t17;
  const double _t19 = sqrt(gbb);
  const double _t20 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t21 = _t19*_t20;
  const double _t25 = -p->dens_threshold + na <= 0;
  const double _t26 = 0.10e2/(na * POW_1_3(na) * POW_1_3(na));
  const double _t27 = _t26*ta;
  const double _t28 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t29 = _t27 + _t28;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = -_t27 + _t28;
  const double _t32 = _t30*_t31;
  const double _t33 = _t32*params->a[1];
  const double _t34 = pow(_t31, 0.10e2)/pow(_t29, 0.10e2);
  const double _t35 = _t34*params->a[10];
  const double _t36 = pow(_t31, 0.11e2)/pow(_t29, 0.11e2);
  const double _t37 = _t36*params->a[11];
  const double _t38 = (_t31 * _t31)/(_t29 * _t29);
  const double _t39 = _t38*params->a[2];
  const double _t40 = (_t31 * _t31 * _t31)/(_t29 * _t29 * _t29);
  const double _t41 = _t40*params->a[3];
  const double _t42 = (_t31 * _t31 * _t31 * _t31)/(_t29 * _t29 * _t29 * _t29);
  const double _t43 = _t42*params->a[4];
  const double _t44 = pow(_t31, 0.5e1)/pow(_t29, 0.5e1);
  const double _t45 = _t44*params->a[5];
  const double _t46 = pow(_t31, 0.6e1)/pow(_t29, 0.6e1);
  const double _t47 = _t46*params->a[6];
  const double _t48 = pow(_t31, 0.7e1)/pow(_t29, 0.7e1);
  const double _t49 = _t48*params->a[7];
  const double _t50 = pow(_t31, 0.8e1)/pow(_t29, 0.8e1);
  const double _t51 = _t50*params->a[8];
  const double _t52 = pow(_t31, 0.9e1)/pow(_t29, 0.9e1);
  const double _t53 = _t52*params->a[9];
  const double _t54 = _t33 + _t35 + _t37 + _t39 + _t41 + _t43 + _t45 + _t47 + _t49 + _t51 + _t53 + params->a[0];
  const double _t56 = _t32*params->b[1];
  const double _t57 = _t34*params->b[10];
  const double _t58 = _t36*params->b[11];
  const double _t59 = _t38*params->b[2];
  const double _t60 = _t40*params->b[3];
  const double _t61 = _t42*params->b[4];
  const double _t62 = _t44*params->b[5];
  const double _t63 = _t46*params->b[6];
  const double _t64 = _t48*params->b[7];
  const double _t65 = _t50*params->b[8];
  const double _t66 = _t52*params->b[9];
  const double _t67 = _t56 + _t57 + _t58 + _t59 + _t60 + _t61 + _t62 + _t63 + _t64 + _t65 + _t66 + params->b[0];
  const double _t71 = -_t4 - p->dens_threshold <= 0;
  const double _t72 = 0.10e2/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t73 = _t72*tb;
  const double _t74 = _t28 + _t73;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t28 - _t73;
  const double _t77 = _t75*_t76;
  const double _t78 = _t77*params->a[1];
  const double _t79 = pow(_t76, 0.10e2)/pow(_t74, 0.10e2);
  const double _t80 = _t79*params->a[10];
  const double _t81 = pow(_t76, 0.11e2)/pow(_t74, 0.11e2);
  const double _t82 = _t81*params->a[11];
  const double _t83 = (_t76 * _t76)/(_t74 * _t74);
  const double _t84 = _t83*params->a[2];
  const double _t85 = (_t76 * _t76 * _t76)/(_t74 * _t74 * _t74);
  const double _t86 = _t85*params->a[3];
  const double _t87 = (_t76 * _t76 * _t76 * _t76)/(_t74 * _t74 * _t74 * _t74);
  const double _t88 = _t87*params->a[4];
  const double _t89 = pow(_t76, 0.5e1)/pow(_t74, 0.5e1);
  const double _t90 = _t89*params->a[5];
  const double _t91 = pow(_t76, 0.6e1)/pow(_t74, 0.6e1);
  const double _t92 = _t91*params->a[6];
  const double _t93 = pow(_t76, 0.7e1)/pow(_t74, 0.7e1);
  const double _t94 = _t93*params->a[7];
  const double _t95 = pow(_t76, 0.8e1)/pow(_t74, 0.8e1);
  const double _t96 = _t95*params->a[8];
  const double _t97 = pow(_t76, 0.9e1)/pow(_t74, 0.9e1);
  const double _t98 = _t97*params->a[9];
  const double _t99 = _t78 + _t80 + _t82 + _t84 + _t86 + _t88 + _t90 + _t92 + _t94 + _t96 + _t98 + params->a[0];
  const double _t101 = _t77*params->b[1];
  const double _t102 = _t79*params->b[10];
  const double _t103 = _t81*params->b[11];
  const double _t104 = _t83*params->b[2];
  const double _t105 = _t85*params->b[3];
  const double _t106 = _t87*params->b[4];
  const double _t107 = _t89*params->b[5];
  const double _t108 = _t91*params->b[6];
  const double _t109 = _t93*params->b[7];
  const double _t110 = _t95*params->b[8];
  const double _t111 = _t97*params->b[9];
  const double _t112 = _t101 + _t102 + _t103 + _t104 + _t105 + _t106 + _t107 + _t108 + _t109 + _t110 + _t111 + params->b[0];
  const double _t117 = _t17/(_t6 * POW_1_3(_t6));
  const double _t119 = _t7*(_t8 - 0.1e1);
  const double _t132 = 0.2e1*_t1;
  const double _t134 = 0.2e1*_t32;
  const double _t135 = 0.10e2*_t52;
  const double _t136 = 0.11e2*_t34;
  const double _t137 = 0.3e1*_t38;
  const double _t138 = 0.4e1*_t40;
  const double _t139 = 0.5e1*_t42;
  const double _t140 = 0.6e1*_t44;
  const double _t141 = 0.7e1*_t46;
  const double _t142 = 0.8e1*_t48;
  const double _t143 = 0.9e1*_t50;
  const double _t145 = 0.25e2*_t30*ta/POW_1_3(na);
  const double _t147 = _t7*(_t8 + 0.1e1);
  const double _t151 = 0.2e1*_t19;
  const double _t153 = 0.2e1*_t77;
  const double _t154 = 0.10e2*_t97;
  const double _t155 = 0.11e2*_t79;
  const double _t156 = 0.3e1*_t83;
  const double _t157 = 0.4e1*_t85;
  const double _t158 = 0.5e1*_t87;
  const double _t159 = 0.6e1*_t89;
  const double _t160 = 0.7e1*_t91;
  const double _t161 = 0.8e1*_t93;
  const double _t162 = 0.9e1*_t95;
  const double _t164 = 0.25e2*_t75*tb/POW_1_3(nb);
  double _hc0[3];
  pbe_f(p, _t3, _hc0);
  double _hc1[3];
  rpbe_f(p, _t3, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  double _hc3[3];
  z_thr(p, _t8, _hc3);
  const double _t10 = _hc2[0] + _t9 <= 0;
  const double _t12 = _hc3[0] + 0.1e1;
  const double _t13 = (0.1e1 / ((my_piecewise3(_t10, _t11, POW_1_3(_t12)))));
  const double _t55 = _hc0[0]*_t54;
  const double _t68 = _hc1[0]*_t67;
  const double _t69 = _t55 + _t68;
  const double _t126 = _hc3[1]*_t119;
  const double _t128 = (0.1e1 / 0.3e1)/(POW_1_3(_t12) * POW_1_3(_t12));
  const double _t129 = 0.3e1*_t13;
  const double _t131 = _hc0[1]*_t54;
  const double _t133 = _hc1[1]*_t67;
  const double _t144 = _hc0[0]*(_t134*params->a[2] + _t135*params->a[10] + _t136*params->a[11] + _t137*params->a[3] + _t138*params->a[4] + _t139*params->a[5] + _t140*params->a[6] + _t141*params->a[7] + _t142*params->a[8] + _t143*params->a[9] + _t33 + 0.10e2*_t35 + 0.11e2*_t37 + 0.2e1*_t39 + 0.3e1*_t41 + 0.4e1*_t43 + 0.5e1*_t45 + 0.6e1*_t47 + 0.7e1*_t49 + 0.8e1*_t51 + 0.9e1*_t53 + params->a[1]);
  const double _t146 = _hc1[0]*(_t134*params->b[2] + _t135*params->b[10] + _t136*params->b[11] + _t137*params->b[3] + _t138*params->b[4] + _t139*params->b[5] + _t140*params->b[6] + _t141*params->b[7] + _t142*params->b[8] + _t143*params->b[9] + _t56 + 0.10e2*_t57 + 0.11e2*_t58 + 0.2e1*_t59 + 0.3e1*_t60 + 0.4e1*_t61 + 0.5e1*_t62 + 0.6e1*_t63 + 0.7e1*_t64 + 0.8e1*_t65 + 0.9e1*_t66 + params->b[1]);
  const double _t148 = _hc3[1]*_t147;
  double _hc4[3];
  attenuation_erf(p, _t13*_t16, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t18, _hc3[0], _hc5);
  double _hc6[3];
  pbe_f(p, _t21, _hc6);
  double _hc7[3];
  rpbe_f(p, _t21, _hc7);
  double _hc8[3];
  z_thr(p, -_t5*_t7, _hc8);
  double _hc9[3];
  z_thr(p, -_t8, _hc9);
  const double _t22 = _hc8[0] + _t9 <= 0;
  const double _t23 = _hc9[0] + 0.1e1;
  const double _t24 = (0.1e1 / ((my_piecewise3(_t22, _t11, POW_1_3(_t23)))));
  const double _t70 = _hc4[0]*_t69;
  const double _t100 = _hc6[0]*_t99;
  const double _t113 = _hc7[0]*_t112;
  const double _t114 = _t100 + _t113;
  const double _t120 = _hc9[1]*_t119;
  const double _t122 = (0.1e1 / 0.3e1)/(POW_1_3(_t23) * POW_1_3(_t23));
  const double _t123 = 0.3e1*_t24;
  const double _t125 = _hc5[3]*_t117;
  const double _t127 = 0.6e1*_hc5[1];
  const double _t130 = _hc4[1]*_hc5[0]*_t13*_t15;
  const double _t149 = _hc9[1]*_t147;
  const double _t150 = _hc6[1]*_t99;
  const double _t152 = _hc7[1]*_t112;
  const double _t163 = _hc6[0]*(_t153*params->a[2] + _t154*params->a[10] + _t155*params->a[11] + _t156*params->a[3] + _t157*params->a[4] + _t158*params->a[5] + _t159*params->a[6] + _t160*params->a[7] + _t161*params->a[8] + _t162*params->a[9] + _t78 + 0.10e2*_t80 + 0.11e2*_t82 + 0.2e1*_t84 + 0.3e1*_t86 + 0.4e1*_t88 + 0.5e1*_t90 + 0.6e1*_t92 + 0.7e1*_t94 + 0.8e1*_t96 + 0.9e1*_t98 + params->a[1]);
  const double _t165 = _hc7[0]*(_t101 + 0.10e2*_t102 + 0.11e2*_t103 + 0.2e1*_t104 + 0.3e1*_t105 + 0.4e1*_t106 + 0.5e1*_t107 + 0.6e1*_t108 + 0.7e1*_t109 + 0.8e1*_t110 + 0.9e1*_t111 + _t153*params->b[2] + _t154*params->b[10] + _t155*params->b[11] + _t156*params->b[3] + _t157*params->b[4] + _t158*params->b[5] + _t159*params->b[6] + _t160*params->b[7] + _t161*params->b[8] + _t162*params->b[9] + params->b[1]);
  const double _t167 = _hc4[0]*_hc5[0];
  double _hc10[3];
  attenuation_erf(p, _t16*_t24, _hc10);
  double _hc11[6];
  lda_x_spin(p, _t18, _hc9[0], _hc11);
  const double _t115 = _hc10[0]*_t114;
  const double _t116 = my_piecewise3(_t25, 0, _hc5[0]*_t70) + my_piecewise3(_t71, 0, _hc11[0]*_t115);
  const double _t118 = -_hc11[3]*_t117;
  const double _t121 = 0.6e1*_hc11[1];
  const double _t124 = _hc10[1]*_hc11[0]*_t15*_t24;
  const double _t166 = _hc10[0]*_hc11[0];

  const double zk = _t116;
  const double dF_dna = _t116 + _t6*(my_piecewise3(_t25, 0, (0.2e1 / 0.3e1)*_hc4[0]*_hc5[0]*(-_t131*_t132 - _t132*_t133 + _t144*_t145 + _t145*_t146)/(na * na * POW_1_3(na)) - 0.1e1 / 0.18e2*_t130*_t69*(_t129*my_piecewise3(_t10, 0, -_t126*_t128) + _t7) - 0.1e1 / 0.6e1*_t70*(_t125 + _t126*_t127)) + my_piecewise3(_t71, 0, ((0.1e1 / 0.18e2)*_t100 + (0.1e1 / 0.18e2)*_t113)*(0.3e1*_hc10[0]*(_t118 + _t120*_t121) - _t124*(_t123*my_piecewise3(_t22, 0, _t120*_t122) + _t7))));
  const double dF_dnb = _t116 + _t6*(my_piecewise3(_t25, 0, -((0.1e1 / 0.18e2)*_t55 + (0.1e1 / 0.18e2)*_t68)*(0.3e1*_hc4[0]*(_t125 + _t127*_t148) + _t130*(_t129*my_piecewise3(_t10, 0, -_t128*_t148) + _t7))) + my_piecewise3(_t71, 0, -0.1e1 / 0.18e2*_t114*_t124*(_t123*my_piecewise3(_t22, 0, _t122*_t149) + _t7) + (0.1e1 / 0.6e1)*_t115*(_t118 + _t121*_t149) + (0.2e1 / 0.3e1)*_t166*(-_t150*_t151 - _t151*_t152 + _t163*_t164 + _t164*_t165)/(nb * nb * POW_1_3(nb))));
  const double dF_dgaa = _t6*my_piecewise3(_t25, 0, (0.1e1 / 0.2e1)*_t167*_t2*(_t131 + _t133)/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*my_piecewise3(_t71, 0, (0.1e1 / 0.2e1)*_t166*_t20*(_t150 + _t152)/_t19);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t6*my_piecewise3(_t25, 0, -_t167*_t26*_t30*(_t144 + _t146));
  const double dF_dtb = _t6*my_piecewise3(_t71, 0, -_t166*_t72*_t75*(_t163 + _t165));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = 0.1e1 - p->zeta_threshold;
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t15 = (0.1e1 / (POW_1_3(_t6)));
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t18 = _t15*_t16*_t17*p->cam_omega;
  const double _t19 = (0.1e1 / 0.6e1)*_t18;
  const double _t20 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t21 = (0.1e1 / 0.2e1)*_t15*_t20;
  const double _t22 = sqrt(gbb);
  const double _t23 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t24 = _t22*_t23;
  const double _t29 = -p->dens_threshold + na <= 0;
  const double _t30 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = _t30*ta;
  const double _t32 = 0.10e2*_t31;
  const double _t33 = (M_PI * M_CBRTPI);
  const double _t34 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t33;
  const double _t35 = _t32 + _t34;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = -_t32 + _t34;
  const double _t38 = _t36*_t37;
  const double _t39 = _t38*params->a[1];
  const double _t40 = pow(_t37, 0.10e2);
  const double _t41 = pow(_t35, -0.10e2);
  const double _t42 = _t40*_t41;
  const double _t43 = _t42*params->a[10];
  const double _t44 = pow(_t37, 0.11e2);
  const double _t45 = pow(_t35, -0.11e2);
  const double _t46 = _t44*_t45;
  const double _t47 = _t46*params->a[11];
  const double _t48 = (_t37 * _t37);
  const double _t49 = (0.1e1 / (_t35 * _t35));
  const double _t50 = _t48*_t49;
  const double _t51 = _t50*params->a[2];
  const double _t52 = (_t37 * _t37 * _t37);
  const double _t53 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t54 = _t52*_t53;
  const double _t55 = _t54*params->a[3];
  const double _t56 = (_t37 * _t37 * _t37 * _t37);
  const double _t57 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t58 = _t56*_t57;
  const double _t59 = _t58*params->a[4];
  const double _t60 = pow(_t37, 0.5e1);
  const double _t61 = pow(_t35, -0.5e1);
  const double _t62 = _t60*_t61;
  const double _t63 = _t62*params->a[5];
  const double _t64 = pow(_t37, 0.6e1);
  const double _t65 = pow(_t35, -0.6e1);
  const double _t66 = _t64*_t65;
  const double _t67 = _t66*params->a[6];
  const double _t68 = pow(_t37, 0.7e1);
  const double _t69 = pow(_t35, -0.7e1);
  const double _t70 = _t68*_t69;
  const double _t71 = _t70*params->a[7];
  const double _t72 = pow(_t37, 0.8e1);
  const double _t73 = pow(_t35, -0.8e1);
  const double _t74 = _t72*_t73;
  const double _t75 = _t74*params->a[8];
  const double _t76 = pow(_t37, 0.9e1);
  const double _t77 = pow(_t35, -0.9e1);
  const double _t78 = _t76*_t77;
  const double _t79 = _t78*params->a[9];
  const double _t80 = _t39 + _t43 + _t47 + _t51 + _t55 + _t59 + _t63 + _t67 + _t71 + _t75 + _t79 + params->a[0];
  const double _t82 = _t38*params->b[1];
  const double _t83 = _t42*params->b[10];
  const double _t84 = _t46*params->b[11];
  const double _t85 = _t50*params->b[2];
  const double _t86 = _t54*params->b[3];
  const double _t87 = _t58*params->b[4];
  const double _t88 = _t62*params->b[5];
  const double _t89 = _t66*params->b[6];
  const double _t90 = _t70*params->b[7];
  const double _t91 = _t74*params->b[8];
  const double _t92 = _t78*params->b[9];
  const double _t93 = _t82 + _t83 + _t84 + _t85 + _t86 + _t87 + _t88 + _t89 + _t90 + _t91 + _t92 + params->b[0];
  const double _t97 = -_t4 - p->dens_threshold <= 0;
  const double _t98 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t99 = _t98*tb;
  const double _t100 = 0.10e2*_t99;
  const double _t101 = _t100 + _t34;
  const double _t102 = (0.1e1 / (_t101));
  const double _t103 = -_t100 + _t34;
  const double _t104 = _t102*_t103;
  const double _t105 = _t104*params->a[1];
  const double _t106 = pow(_t103, 0.10e2);
  const double _t107 = pow(_t101, -0.10e2);
  const double _t108 = _t106*_t107;
  const double _t109 = _t108*params->a[10];
  const double _t110 = pow(_t103, 0.11e2);
  const double _t111 = pow(_t101, -0.11e2);
  const double _t112 = _t110*_t111;
  const double _t113 = _t112*params->a[11];
  const double _t114 = (_t103 * _t103);
  const double _t115 = (0.1e1 / (_t101 * _t101));
  const double _t116 = _t114*_t115;
  const double _t117 = _t116*params->a[2];
  const double _t118 = (_t103 * _t103 * _t103);
  const double _t119 = (0.1e1 / (_t101 * _t101 * _t101));
  const double _t120 = _t118*_t119;
  const double _t121 = _t120*params->a[3];
  const double _t122 = (_t103 * _t103 * _t103 * _t103);
  const double _t123 = (0.1e1 / (_t101 * _t101 * _t101 * _t101));
  const double _t124 = _t122*_t123;
  const double _t125 = _t124*params->a[4];
  const double _t126 = pow(_t103, 0.5e1);
  const double _t127 = pow(_t101, -0.5e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t128*params->a[5];
  const double _t130 = pow(_t103, 0.6e1);
  const double _t131 = pow(_t101, -0.6e1);
  const double _t132 = _t130*_t131;
  const double _t133 = _t132*params->a[6];
  const double _t134 = pow(_t103, 0.7e1);
  const double _t135 = pow(_t101, -0.7e1);
  const double _t136 = _t134*_t135;
  const double _t137 = _t136*params->a[7];
  const double _t138 = pow(_t103, 0.8e1);
  const double _t139 = pow(_t101, -0.8e1);
  const double _t140 = _t138*_t139;
  const double _t141 = _t140*params->a[8];
  const double _t142 = pow(_t103, 0.9e1);
  const double _t143 = pow(_t101, -0.9e1);
  const double _t144 = _t142*_t143;
  const double _t145 = _t144*params->a[9];
  const double _t146 = _t105 + _t109 + _t113 + _t117 + _t121 + _t125 + _t129 + _t133 + _t137 + _t141 + _t145 + params->a[0];
  const double _t148 = _t104*params->b[1];
  const double _t149 = _t108*params->b[10];
  const double _t150 = _t112*params->b[11];
  const double _t151 = _t116*params->b[2];
  const double _t152 = _t120*params->b[3];
  const double _t153 = _t124*params->b[4];
  const double _t154 = _t128*params->b[5];
  const double _t155 = _t132*params->b[6];
  const double _t156 = _t136*params->b[7];
  const double _t157 = _t140*params->b[8];
  const double _t158 = _t144*params->b[9];
  const double _t159 = _t148 + _t149 + _t150 + _t151 + _t152 + _t153 + _t154 + _t155 + _t156 + _t157 + _t158 + params->b[0];
  const double _t164 = _t20/(_t6 * POW_1_3(_t6));
  const double _t166 = _t8 - 0.1e1;
  const double _t167 = _t166*_t7;
  const double _t172 = (0.1e1 / 0.3e1)*_t167;
  const double _t198 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t200 = 0.2e1*_t1;
  const double _t202 = 0.2e1*_t51;
  const double _t203 = 0.2e1*_t38;
  const double _t204 = _t203*params->a[2];
  const double _t205 = 0.3e1*_t50;
  const double _t206 = _t205*params->a[3];
  const double _t207 = 0.3e1*_t55;
  const double _t208 = 0.4e1*_t54;
  const double _t209 = _t208*params->a[4];
  const double _t210 = 0.4e1*_t59;
  const double _t211 = 0.5e1*_t58;
  const double _t212 = _t211*params->a[5];
  const double _t213 = 0.5e1*_t63;
  const double _t214 = 0.6e1*_t62;
  const double _t215 = _t214*params->a[6];
  const double _t216 = 0.6e1*_t67;
  const double _t217 = 0.7e1*_t66;
  const double _t218 = _t217*params->a[7];
  const double _t219 = 0.7e1*_t71;
  const double _t220 = 0.8e1*_t70;
  const double _t221 = _t220*params->a[8];
  const double _t222 = 0.8e1*_t75;
  const double _t223 = 0.9e1*_t74;
  const double _t224 = _t223*params->a[9];
  const double _t225 = 0.9e1*_t79;
  const double _t226 = 0.10e2*_t78;
  const double _t227 = _t226*params->a[10];
  const double _t228 = 0.10e2*_t43;
  const double _t229 = 0.11e2*_t42;
  const double _t230 = _t229*params->a[11];
  const double _t231 = 0.11e2*_t47;
  const double _t232 = _t39 + params->a[1];
  const double _t233 = _t202 + _t204 + _t206 + _t207 + _t209 + _t210 + _t212 + _t213 + _t215 + _t216 + _t218 + _t219 + _t221 + _t222 + _t224 + _t225 + _t227 + _t228 + _t230 + _t231 + _t232;
  const double _t235 = _t36*ta;
  const double _t236 = 0.25e2*_t235;
  const double _t237 = _t236/POW_1_3(na);
  const double _t238 = 0.2e1*_t85;
  const double _t239 = _t203*params->b[2];
  const double _t240 = _t205*params->b[3];
  const double _t241 = 0.3e1*_t86;
  const double _t242 = _t208*params->b[4];
  const double _t243 = 0.4e1*_t87;
  const double _t244 = _t211*params->b[5];
  const double _t245 = 0.5e1*_t88;
  const double _t246 = _t214*params->b[6];
  const double _t247 = 0.6e1*_t89;
  const double _t248 = _t217*params->b[7];
  const double _t249 = 0.7e1*_t90;
  const double _t250 = _t220*params->b[8];
  const double _t251 = 0.8e1*_t91;
  const double _t252 = _t223*params->b[9];
  const double _t253 = 0.9e1*_t92;
  const double _t254 = _t226*params->b[10];
  const double _t255 = 0.10e2*_t83;
  const double _t256 = _t229*params->b[11];
  const double _t257 = 0.11e2*_t84;
  const double _t258 = _t82 + params->b[1];
  const double _t259 = _t238 + _t239 + _t240 + _t241 + _t242 + _t243 + _t244 + _t245 + _t246 + _t247 + _t248 + _t249 + _t250 + _t251 + _t252 + _t253 + _t254 + _t255 + _t256 + _t257 + _t258;
  const double _t264 = _t8 + 0.1e1;
  const double _t265 = _t264*_t7;
  const double _t268 = (0.1e1 / 0.3e1)*_t265;
  const double _t285 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t287 = 0.2e1*_t22;
  const double _t289 = 0.2e1*_t117;
  const double _t290 = 0.2e1*_t104;
  const double _t291 = _t290*params->a[2];
  const double _t292 = 0.3e1*_t116;
  const double _t293 = _t292*params->a[3];
  const double _t294 = 0.3e1*_t121;
  const double _t295 = 0.4e1*_t120;
  const double _t296 = _t295*params->a[4];
  const double _t297 = 0.4e1*_t125;
  const double _t298 = 0.5e1*_t124;
  const double _t299 = _t298*params->a[5];
  const double _t300 = 0.5e1*_t129;
  const double _t301 = 0.6e1*_t128;
  const double _t302 = _t301*params->a[6];
  const double _t303 = 0.6e1*_t133;
  const double _t304 = 0.7e1*_t132;
  const double _t305 = _t304*params->a[7];
  const double _t306 = 0.7e1*_t137;
  const double _t307 = 0.8e1*_t136;
  const double _t308 = _t307*params->a[8];
  const double _t309 = 0.8e1*_t141;
  const double _t310 = 0.9e1*_t140;
  const double _t311 = _t310*params->a[9];
  const double _t312 = 0.9e1*_t145;
  const double _t313 = 0.10e2*_t144;
  const double _t314 = _t313*params->a[10];
  const double _t315 = 0.10e2*_t109;
  const double _t316 = 0.11e2*_t108;
  const double _t317 = _t316*params->a[11];
  const double _t318 = 0.11e2*_t113;
  const double _t319 = _t105 + params->a[1];
  const double _t320 = _t289 + _t291 + _t293 + _t294 + _t296 + _t297 + _t299 + _t300 + _t302 + _t303 + _t305 + _t306 + _t308 + _t309 + _t311 + _t312 + _t314 + _t315 + _t317 + _t318 + _t319;
  const double _t322 = _t102*tb;
  const double _t323 = 0.25e2*_t322;
  const double _t324 = _t323/POW_1_3(nb);
  const double _t325 = 0.2e1*_t151;
  const double _t326 = _t290*params->b[2];
  const double _t327 = _t292*params->b[3];
  const double _t328 = 0.3e1*_t152;
  const double _t329 = _t295*params->b[4];
  const double _t330 = 0.4e1*_t153;
  const double _t331 = _t298*params->b[5];
  const double _t332 = 0.5e1*_t154;
  const double _t333 = _t301*params->b[6];
  const double _t334 = 0.6e1*_t155;
  const double _t335 = _t304*params->b[7];
  const double _t336 = 0.7e1*_t156;
  const double _t337 = _t307*params->b[8];
  const double _t338 = 0.8e1*_t157;
  const double _t339 = _t310*params->b[9];
  const double _t340 = 0.9e1*_t158;
  const double _t341 = _t313*params->b[10];
  const double _t342 = 0.10e2*_t149;
  const double _t343 = _t316*params->b[11];
  const double _t344 = 0.11e2*_t150;
  const double _t345 = _t148 + params->b[1];
  const double _t346 = _t325 + _t326 + _t327 + _t328 + _t329 + _t330 + _t331 + _t332 + _t333 + _t334 + _t335 + _t336 + _t337 + _t338 + _t339 + _t340 + _t341 + _t342 + _t343 + _t344 + _t345;
  const double _t352 = (0.1e1 / (_t1));
  const double _t355 = (0.1e1 / (_t22));
  const double _t367 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/(_t33*(POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t371 = 0.8e1*_t20/(_t6 * _t6 * POW_1_3(_t6));
  const double _t373 = 0.72e2*_t166;
  const double _t374 = (0.1e1 / (_t6 * _t6));
  const double _t377 = 0.36e2*(_t166 * _t166);
  const double _t382 = 0.4e1*_t374;
  const double _t384 = 0.6e1*_t7;
  const double _t386 = 0.2e1*_t166;
  const double _t389 = (0.1e1 / 0.9e1)*_t374;
  const double _t416 = 0.4e1*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t418 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t419 = 0.7e1*_t1*_t418;
  const double _t422 = 0.100e3*_t235/pow(na, 0.5e1);
  const double _t425 = 0.2e1*params->a[1];
  const double _t426 = -_t425;
  const double _t427 = 0.25e2*params->a[1];
  const double _t428 = _t31*_t36;
  const double _t429 = 0.25e2*_t428;
  const double _t430 = 0.4e1*_t38;
  const double _t431 = _t430*params->a[2];
  const double _t432 = 0.20e2*_t78;
  const double _t433 = 0.22e2*_t42;
  const double _t434 = 0.6e1*_t50;
  const double _t435 = 0.6e1*_t55;
  const double _t436 = 0.8e1*_t54;
  const double _t437 = 0.10e2*_t58;
  const double _t438 = 0.12e2*_t62;
  const double _t439 = 0.14e2*_t66;
  const double _t440 = 0.16e2*_t70;
  const double _t441 = 0.18e2*_t74;
  const double _t442 = _t31*_t37*_t49;
  const double _t443 = 0.100e3*_t442;
  const double _t444 = 0.75e2*_t442;
  const double _t445 = _t31*_t72*_t77;
  const double _t446 = 0.1125e4*_t445;
  const double _t447 = _t31*_t41*_t76;
  const double _t448 = 0.2500e4*_t447;
  const double _t449 = 0.1375e4*params->a[10];
  const double _t450 = _t31*_t40*_t45;
  const double _t451 = 0.1375e4*_t447;
  const double _t452 = 0.3025e4*_t450;
  const double _t453 = 0.1650e4*params->a[11];
  const double _t454 = _t31*_t44/pow(_t35, 0.12e2);
  const double _t455 = 0.75e2*params->a[2];
  const double _t456 = _t31*_t48*_t53;
  const double _t457 = 0.225e3*_t456;
  const double _t458 = 0.150e3*params->a[3];
  const double _t459 = _t31*_t52*_t57;
  const double _t460 = 0.150e3*_t456;
  const double _t461 = 0.400e3*_t459;
  const double _t462 = 0.250e3*params->a[4];
  const double _t463 = _t31*_t56*_t61;
  const double _t464 = 0.250e3*_t459;
  const double _t465 = 0.625e3*_t463;
  const double _t466 = 0.375e3*params->a[5];
  const double _t467 = _t31*_t60*_t65;
  const double _t468 = 0.375e3*_t463;
  const double _t469 = 0.900e3*_t467;
  const double _t470 = 0.525e3*params->a[6];
  const double _t471 = _t31*_t64*_t69;
  const double _t472 = 0.525e3*_t467;
  const double _t473 = 0.1225e4*_t471;
  const double _t474 = 0.700e3*params->a[7];
  const double _t475 = _t31*_t68*_t73;
  const double _t476 = 0.700e3*_t471;
  const double _t477 = 0.1600e4*_t475;
  const double _t478 = 0.900e3*params->a[8];
  const double _t479 = 0.900e3*_t475;
  const double _t480 = 0.2025e4*_t445;
  const double _t481 = 0.1125e4*params->a[9];
  const double _t482 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t483 = 0.50e2*_t235*_t482;
  const double _t484 = 0.2e1*params->b[1];
  const double _t485 = -_t484;
  const double _t486 = _t430*params->b[2];
  const double _t487 = 0.6e1*_t86;
  const double _t488 = 0.25e2*params->b[1];
  const double _t489 = 0.1375e4*params->b[10];
  const double _t490 = 0.1650e4*params->b[11];
  const double _t491 = 0.75e2*params->b[2];
  const double _t492 = 0.150e3*params->b[3];
  const double _t493 = 0.250e3*params->b[4];
  const double _t494 = 0.375e3*params->b[5];
  const double _t495 = 0.525e3*params->b[6];
  const double _t496 = 0.700e3*params->b[7];
  const double _t497 = 0.900e3*params->b[8];
  const double _t498 = 0.1125e4*params->b[9];
  const double _t501 = 0.72e2*_t5/(_t6 * _t6 * _t6);
  const double _t502 = 0.36e2*_t166*_t264;
  const double _t511 = 0.36e2*(_t264 * _t264);
  const double _t512 = 0.72e2*_t264;
  const double _t513 = 0.2e1*_t264;
  const double _t516 = 0.4e1*gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t518 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t519 = 0.7e1*_t22*_t518;
  const double _t522 = 0.100e3*_t322/pow(nb, 0.5e1);
  const double _t525 = _t102*_t99;
  const double _t526 = 0.25e2*_t525;
  const double _t527 = 0.4e1*_t104;
  const double _t528 = _t527*params->a[2];
  const double _t529 = 0.20e2*_t144;
  const double _t530 = 0.22e2*_t108;
  const double _t531 = 0.6e1*_t116;
  const double _t532 = 0.6e1*_t121;
  const double _t533 = 0.8e1*_t120;
  const double _t534 = 0.10e2*_t124;
  const double _t535 = 0.12e2*_t128;
  const double _t536 = 0.14e2*_t132;
  const double _t537 = 0.16e2*_t136;
  const double _t538 = 0.18e2*_t140;
  const double _t539 = _t103*_t115*_t99;
  const double _t540 = 0.100e3*_t539;
  const double _t541 = 0.75e2*_t539;
  const double _t542 = _t138*_t143*_t99;
  const double _t543 = 0.1125e4*_t542;
  const double _t544 = _t107*_t142*_t99;
  const double _t545 = 0.2500e4*_t544;
  const double _t546 = _t106*_t111*_t99;
  const double _t547 = 0.1375e4*_t544;
  const double _t548 = 0.3025e4*_t546;
  const double _t549 = _t110*_t99/pow(_t101, 0.12e2);
  const double _t550 = _t114*_t119*_t99;
  const double _t551 = 0.225e3*_t550;
  const double _t552 = _t118*_t123*_t99;
  const double _t553 = 0.150e3*_t550;
  const double _t554 = 0.400e3*_t552;
  const double _t555 = _t122*_t127*_t99;
  const double _t556 = 0.250e3*_t552;
  const double _t557 = 0.625e3*_t555;
  const double _t558 = _t126*_t131*_t99;
  const double _t559 = 0.375e3*_t555;
  const double _t560 = 0.900e3*_t558;
  const double _t561 = _t130*_t135*_t99;
  const double _t562 = 0.525e3*_t558;
  const double _t563 = 0.1225e4*_t561;
  const double _t564 = _t134*_t139*_t99;
  const double _t565 = 0.700e3*_t561;
  const double _t566 = 0.1600e4*_t564;
  const double _t567 = 0.900e3*_t564;
  const double _t568 = 0.2025e4*_t542;
  const double _t569 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t570 = 0.50e2*_t322*_t569;
  const double _t571 = _t527*params->b[2];
  const double _t572 = 0.6e1*_t152;
  const double _t574 = 0.2e1*_t482;
  const double _t575 = 0.2e1*_t198*_t352;
  const double _t576 = (0.1e1 / (na * na * na * na));
  const double _t577 = _t236*_t352*_t576;
  const double _t578 = 0.2e1*_t569;
  const double _t579 = 0.2e1*_t285*_t355;
  const double _t580 = (0.1e1 / (nb * nb * nb * nb));
  const double _t581 = _t323*_t355*_t580;
  const double _t582 = 0.4e1*_t576;
  const double _t583 = -params->a[1];
  const double _t584 = 0.20e2*_t428;
  const double _t585 = 0.20e2*_t442;
  const double _t586 = 0.80e2*_t442;
  const double _t587 = 0.60e2*_t442;
  const double _t588 = 0.900e3*_t445;
  const double _t589 = 0.2000e4*_t447;
  const double _t590 = 0.1100e4*_t450;
  const double _t591 = 0.1100e4*_t447;
  const double _t592 = 0.2420e4*_t450;
  const double _t593 = 0.1320e4*_t454;
  const double _t594 = 0.60e2*_t456;
  const double _t595 = 0.180e3*_t456;
  const double _t596 = 0.120e3*_t459;
  const double _t597 = 0.120e3*_t456;
  const double _t598 = 0.320e3*_t459;
  const double _t599 = 0.200e3*_t463;
  const double _t600 = 0.200e3*_t459;
  const double _t601 = 0.500e3*_t463;
  const double _t602 = 0.300e3*_t467;
  const double _t603 = 0.300e3*_t463;
  const double _t604 = 0.720e3*_t467;
  const double _t605 = 0.420e3*_t471;
  const double _t606 = 0.420e3*_t467;
  const double _t607 = 0.980e3*_t471;
  const double _t608 = 0.560e3*_t475;
  const double _t609 = 0.560e3*_t471;
  const double _t610 = 0.1280e4*_t475;
  const double _t611 = 0.720e3*_t445;
  const double _t612 = 0.720e3*_t475;
  const double _t613 = 0.1620e4*_t445;
  const double _t614 = 0.900e3*_t447;
  const double _t615 = 0.5e1/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t616 = -params->b[1];
  const double _t617 = (0.5e1 / 0.9e1)*_t36;
  const double _t618 = (0.5e1 / 0.9e1)*_t102;
  const double _t619 = 0.4e1*_t580;
  const double _t620 = 0.20e2*_t525;
  const double _t621 = 0.20e2*_t539;
  const double _t622 = 0.80e2*_t539;
  const double _t623 = 0.60e2*_t539;
  const double _t624 = 0.900e3*_t542;
  const double _t625 = 0.2000e4*_t544;
  const double _t626 = 0.1100e4*_t546;
  const double _t627 = 0.1100e4*_t544;
  const double _t628 = 0.2420e4*_t546;
  const double _t629 = 0.1320e4*_t549;
  const double _t630 = 0.60e2*_t550;
  const double _t631 = 0.180e3*_t550;
  const double _t632 = 0.120e3*_t552;
  const double _t633 = 0.120e3*_t550;
  const double _t634 = 0.320e3*_t552;
  const double _t635 = 0.200e3*_t555;
  const double _t636 = 0.200e3*_t552;
  const double _t637 = 0.500e3*_t555;
  const double _t638 = 0.300e3*_t558;
  const double _t639 = 0.300e3*_t555;
  const double _t640 = 0.720e3*_t558;
  const double _t641 = 0.420e3*_t561;
  const double _t642 = 0.420e3*_t558;
  const double _t643 = 0.980e3*_t561;
  const double _t644 = 0.560e3*_t564;
  const double _t645 = 0.560e3*_t561;
  const double _t646 = 0.1280e4*_t564;
  const double _t647 = 0.720e3*_t542;
  const double _t648 = 0.720e3*_t564;
  const double _t649 = 0.1620e4*_t542;
  const double _t650 = 0.900e3*_t544;
  const double _t651 = 0.5e1/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t652 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t653 = _t2/gaa;
  const double _t654 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t655 = _t23/gbb;
  const double _t656 = 0.3e1*_t38;
  const double _t657 = 0.9e1*_t50;
  const double _t658 = 0.10e2*_t54;
  const double _t659 = 0.15e2*_t58;
  const double _t660 = 0.16e2*_t54;
  const double _t661 = 0.21e2*_t62;
  const double _t662 = 0.25e2*_t58;
  const double _t663 = 0.28e2*_t66;
  const double _t664 = 0.36e2*_t62;
  const double _t665 = 0.36e2*_t70;
  const double _t666 = 0.45e2*_t74;
  const double _t667 = 0.49e2*_t66;
  const double _t668 = 0.55e2*_t78;
  const double _t669 = 0.64e2*_t70;
  const double _t670 = 0.81e2*_t74;
  const double _t671 = 0.100e3*_t78;
  const double _t672 = 0.121e3*_t42;
  const double _t673 = 0.3e1*_t104;
  const double _t674 = 0.9e1*_t116;
  const double _t675 = 0.10e2*_t120;
  const double _t676 = 0.15e2*_t124;
  const double _t677 = 0.16e2*_t120;
  const double _t678 = 0.21e2*_t128;
  const double _t679 = 0.25e2*_t124;
  const double _t680 = 0.28e2*_t132;
  const double _t681 = 0.36e2*_t128;
  const double _t682 = 0.36e2*_t136;
  const double _t683 = 0.45e2*_t140;
  const double _t684 = 0.49e2*_t132;
  const double _t685 = 0.55e2*_t144;
  const double _t686 = 0.64e2*_t136;
  const double _t687 = 0.81e2*_t140;
  const double _t688 = 0.100e3*_t144;
  const double _t689 = 0.121e3*_t108;
  double _hc0[3];
  pbe_f(p, _t3, _hc0);
  double _hc1[3];
  rpbe_f(p, _t3, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  double _hc3[3];
  z_thr(p, _t8, _hc3);
  const double _t10 = _hc2[0] + _t9 <= 0;
  const double _t12 = _hc3[0] + 0.1e1;
  const double _t13 = my_piecewise3(_t10, _t11, POW_1_3(_t12));
  const double _t14 = (0.1e1 / (_t13));
  const double _t81 = _hc0[0]*_t80;
  const double _t94 = _hc1[0]*_t93;
  const double _t95 = _t81 + _t94;
  const double _t185 = 0.6e1*_hc3[1];
  const double _t189 = (0.1e1 / (POW_1_3(_t12) * POW_1_3(_t12)));
  const double _t190 = _hc3[1]*_t189;
  const double _t191 = my_piecewise3(_t10, 0, -_t172*_t190);
  const double _t192 = 0.3e1*_t14;
  const double _t193 = _t191*_t192;
  const double _t194 = _t193 + _t7;
  const double _t199 = _hc0[1]*_t80;
  const double _t201 = _hc1[1]*_t93;
  const double _t234 = _hc0[0]*_t233;
  const double _t260 = _hc1[0]*_t259;
  const double _t261 = -_t199*_t200 - _t200*_t201 + _t234*_t237 + _t237*_t260;
  const double _t269 = my_piecewise3(_t10, 0, -_t190*_t268);
  const double _t270 = _t192*_t269;
  const double _t271 = _t270 + _t7;
  const double _t353 = _t2*_t352*(_t199 + _t201);
  const double _t359 = _t30*(_t234 + _t260);
  const double _t393 = (0.1e1 / (_t13 * _t13));
  const double _t401 = _t167*_t185;
  const double _t403 = 0.18e2*_t393;
  const double _t404 = _t14*_t384;
  const double _t405 = 0.3e1*_hc3[2]*_t166;
  const double _t406 = ((_hc3[1]) * (_hc3[1]))/_t12;
  const double _t407 = _t386*_t406;
  const double _t408 = _t189*_t389;
  const double _t409 = 0.9e1*_t14;
  const double _t411 = _t198*_t261;
  const double _t415 = _hc0[2]*_t80;
  const double _t417 = _hc1[2]*_t93;
  const double _t420 = _hc0[1]*_t233;
  const double _t421 = _t1*_t420;
  const double _t423 = _hc1[1]*_t259;
  const double _t424 = _t1*_t423;
  const double _t499 = _t185*_t265;
  double _hc4[3];
  attenuation_erf(p, _t14*_t19, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t21, _hc3[0], _hc5);
  double _hc6[3];
  pbe_f(p, _t24, _hc6);
  double _hc7[3];
  rpbe_f(p, _t24, _hc7);
  double _hc8[3];
  z_thr(p, -_t5*_t7, _hc8);
  double _hc9[3];
  z_thr(p, -_t8, _hc9);
  const double _t25 = _hc8[0] + _t9 <= 0;
  const double _t26 = _hc9[0] + 0.1e1;
  const double _t27 = my_piecewise3(_t25, _t11, POW_1_3(_t26));
  const double _t28 = (0.1e1 / (_t27));
  const double _t96 = _hc4[0]*_t95;
  const double _t147 = _hc6[0]*_t146;
  const double _t160 = _hc7[0]*_t159;
  const double _t161 = _t147 + _t160;
  const double _t168 = 0.6e1*_hc9[1];
  const double _t173 = (0.1e1 / (POW_1_3(_t26) * POW_1_3(_t26)));
  const double _t174 = _hc9[1]*_t173;
  const double _t175 = my_piecewise3(_t25, 0, _t172*_t174);
  const double _t176 = 0.3e1*_t28;
  const double _t177 = _t175*_t176;
  const double _t178 = _t177 + _t7;
  const double _t184 = _hc5[3]*_t164;
  const double _t186 = _hc5[1]*_t185;
  const double _t187 = _t167*_t186 + _t184;
  const double _t188 = 0.3e1*_t96;
  const double _t195 = _hc4[1]*_t14*_t18;
  const double _t196 = _t195*_t95;
  const double _t197 = _t194*_t196;
  const double _t262 = my_piecewise3(_t29, 0, (0.2e1 / 0.3e1)*_hc4[0]*_hc5[0]*_t198*_t261 - 0.1e1 / 0.18e2*_hc5[0]*_t197 - 0.1e1 / 0.18e2*_t187*_t188);
  const double _t266 = _t184 + _t186*_t265;
  const double _t267 = 0.3e1*_hc4[0];
  const double _t272 = _hc5[0]*_t271;
  const double _t273 = _t195*_t272;
  const double _t274 = _t266*_t267 + _t273;
  const double _t275 = my_piecewise3(_t29, 0, -_t274*((0.1e1 / 0.18e2)*_t81 + (0.1e1 / 0.18e2)*_t94));
  const double _t279 = my_piecewise3(_t25, 0, _t174*_t268);
  const double _t280 = _t176*_t279;
  const double _t281 = _t280 + _t7;
  const double _t282 = _t161*_t281;
  const double _t286 = _hc6[1]*_t146;
  const double _t288 = _hc7[1]*_t159;
  const double _t321 = _hc6[0]*_t320;
  const double _t347 = _hc7[0]*_t346;
  const double _t348 = _t285*(-_t286*_t287 - _t287*_t288 + _t321*_t324 + _t324*_t347);
  const double _t351 = _hc4[0]*_hc5[0];
  const double _t354 = my_piecewise3(_t29, 0, (0.1e1 / 0.2e1)*_t351*_t353);
  const double _t356 = _t286 + _t288;
  const double _t357 = _t23*_t355*_t356;
  const double _t360 = _t351*_t36;
  const double _t361 = my_piecewise3(_t29, 0, -0.10e2*_t359*_t360);
  const double _t362 = _t321 + _t347;
  const double _t363 = _t362*_t98;
  const double _t366 = (0.1e1 / (_t27 * _t27));
  const double _t380 = _t167*_t168;
  const double _t383 = 0.18e2*_t366;
  const double _t385 = _t28*_t384;
  const double _t387 = ((_hc9[1]) * (_hc9[1]))/_t26;
  const double _t388 = _t386*_t387;
  const double _t390 = _t173*_t389;
  const double _t391 = 0.9e1*_t28;
  const double _t394 = _hc4[2]*_t367*_t393;
  const double _t395 = _hc5[0]*_t394;
  const double _t396 = _hc5[3]*_t371;
  const double _t397 = _hc5[1]*_t374;
  const double _t398 = _hc3[1]*_t397;
  const double _t399 = _hc3[2]*_t397;
  const double _t400 = _hc5[5]*_t164;
  const double _t402 = _hc5[4]*_t164;
  const double _t410 = 0.2e1*_hc5[0]*_t196;
  const double _t412 = _hc4[0]*_t411;
  const double _t413 = _hc5[0]*_t195;
  const double _t414 = _t194*_t413;
  const double _t500 = _hc5[2]*_t499 + _t402;
  const double _t503 = _t164*(_hc5[4]*_t499 + _t400) + _t396;
  const double _t505 = _t168*_t265;
  const double _t510 = 0.2e1*_t195;
  const double _t515 = _hc6[2]*_t146;
  const double _t517 = _hc7[2]*_t159;
  const double _t520 = _hc6[1]*_t320;
  const double _t521 = _t22*_t520;
  const double _t523 = _hc7[1]*_t346;
  const double _t524 = _t22*_t523;
  const double _t573 = _t187*_t267;
  double _hc10[3];
  attenuation_erf(p, _t19*_t28, _hc10);
  double _hc11[6];
  lda_x_spin(p, _t21, _hc9[0], _hc11);
  const double _t162 = _hc10[0]*_t161;
  const double _t163 = my_piecewise3(_t29, 0, _hc5[0]*_t96) + my_piecewise3(_t97, 0, _hc11[0]*_t162);
  const double _t165 = -_hc11[3]*_t164;
  const double _t169 = _hc11[1]*_t168;
  const double _t170 = _t165 + _t167*_t169;
  const double _t171 = 0.3e1*_hc10[0];
  const double _t179 = _hc11[0]*_t178;
  const double _t180 = _hc10[1]*_t18*_t28;
  const double _t181 = _t179*_t180;
  const double _t182 = _t170*_t171 - _t181;
  const double _t183 = my_piecewise3(_t97, 0, _t182*((0.1e1 / 0.18e2)*_t147 + (0.1e1 / 0.18e2)*_t160));
  const double _t263 = _t183 + _t262;
  const double _t276 = _t165 + _t169*_t265;
  const double _t277 = 0.3e1*_t162;
  const double _t278 = _hc11[0]*_t180;
  const double _t283 = _hc10[0]*_hc11[0];
  const double _t284 = 0.12e2*_t283;
  const double _t349 = my_piecewise3(_t97, 0, (0.1e1 / 0.18e2)*_t276*_t277 - 0.1e1 / 0.18e2*_t278*_t282 + (0.1e1 / 0.18e2)*_t284*_t348);
  const double _t350 = _t275 + _t349;
  const double _t358 = my_piecewise3(_t97, 0, (0.1e1 / 0.2e1)*_t283*_t357);
  const double _t364 = _t102*_t283;
  const double _t365 = my_piecewise3(_t97, 0, -0.10e2*_t363*_t364);
  const double _t368 = _hc10[2]*_t366*_t367;
  const double _t369 = _hc11[0]*_t368;
  const double _t370 = _t170*_t180;
  const double _t372 = _hc11[3]*_t371;
  const double _t375 = _hc11[1]*_t374;
  const double _t376 = _hc9[1]*_t375;
  const double _t378 = _hc9[2]*_t375;
  const double _t379 = -_hc11[5]*_t164;
  const double _t381 = -_hc11[4]*_t164;
  const double _t392 = 0.2e1*_t278;
  const double _t504 = _t180*_t276;
  const double _t506 = _hc11[2]*_t505 + _t381;
  const double _t507 = -_t164*(_hc11[4]*_t505 + _t379) + _t372;
  const double _t508 = _t161*_t392;
  const double _t509 = _hc10[0]*_t348;
  const double _t514 = _t278*_t281;

  const double zk = _t163;
  const double dF_dna = _t163 + _t263*_t6;
  const double dF_dnb = _t163 + _t350*_t6;
  const double dF_dgaa = _t354*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t358*_t6;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t361*_t6;
  const double dF_dtb = _t365*_t6;
  const double d2F_dna2 = 0.2e1*_t183 + 0.2e1*_t262 + _t6*(my_piecewise3(_t29, 0, (0.1e1 / 0.54e2)*_t187*_t197 - 0.2e1 / 0.9e1*_t187*_t412 + (0.1e1 / 0.108e3)*_t188*(_t164*(_hc5[4]*_t401 + _t400) + _t373*_t398 + _t377*_t399 + _t396 + _t401*(_hc5[2]*_t401 + _t402)) + (0.1e1 / 0.108e3)*(_t194 * _t194)*_t395*_t95 + (0.4e1 / 0.9e1)*_t351*(_hc0[0]*_t483*(-_t38*_t425 + _t426 + _t427*_t428 + _t427*_t442 + _t429*params->a[2] - 0.20e2*_t43 - _t431 - _t432*params->a[10] - _t433*params->a[11] - _t434*params->a[3] - _t435 - _t436*params->a[4] - _t437*params->a[5] - _t438*params->a[6] - _t439*params->a[7] - _t440*params->a[8] - _t441*params->a[9] + _t443*params->a[2] + _t444*params->a[3] + _t445*_t478 + _t446*params->a[10] + _t447*_t481 + _t448*params->a[10] + _t449*_t450 + _t451*params->a[11] + _t452*params->a[11] + _t453*_t454 + _t455*_t456 + _t457*params->a[3] + _t458*_t459 + _t460*params->a[4] + _t461*params->a[4] + _t462*_t463 + _t464*params->a[5] + _t465*params->a[5] + _t466*_t467 + _t468*params->a[6] + _t469*params->a[6] - 0.22e2*_t47 + _t470*_t471 + _t472*params->a[7] + _t473*params->a[7] + _t474*_t475 + _t476*params->a[8] + _t477*params->a[8] + _t479*params->a[9] + _t480*params->a[9] - 0.4e1*_t51 - 0.8e1*_t59 - 0.10e2*_t63 - 0.12e2*_t67 - 0.14e2*_t71 - 0.16e2*_t75 - 0.18e2*_t79) + _hc1[0]*_t483*(-_t38*_t484 + _t429*params->b[1] + _t429*params->b[2] - _t432*params->b[10] - _t433*params->b[11] - _t434*params->b[3] - _t436*params->b[4] - _t437*params->b[5] - _t438*params->b[6] - _t439*params->b[7] - _t440*params->b[8] - _t441*params->b[9] + _t442*_t488 + _t443*params->b[2] + _t444*params->b[3] + _t445*_t497 + _t446*params->b[10] + _t447*_t498 + _t448*params->b[10] + _t450*_t489 + _t451*params->b[11] + _t452*params->b[11] + _t454*_t490 + _t456*_t491 + _t457*params->b[3] + _t459*_t492 + _t460*params->b[4] + _t461*params->b[4] + _t463*_t493 + _t464*params->b[5] + _t465*params->b[5] + _t467*_t494 + _t468*params->b[6] + _t469*params->b[6] + _t471*_t495 + _t472*params->b[7] + _t473*params->b[7] + _t475*_t496 + _t476*params->b[8] + _t477*params->b[8] + _t479*params->b[9] + _t480*params->b[9] + _t485 - _t486 - _t487 - 0.20e2*_t83 - 0.22e2*_t84 - 0.4e1*_t85 - 0.8e1*_t87 - 0.10e2*_t88 - 0.12e2*_t89 - 0.14e2*_t90 - 0.16e2*_t91 - 0.18e2*_t92) + _t199*_t419 + _t201*_t419 + _t415*_t416 + _t416*_t417 - _t421*_t422 - _t422*_t424) + (0.1e1 / 0.108e3)*_t410*((_t191 * _t191)*_t403 + _t191*_t404 + _t382 - _t409*my_piecewise3(_t10, 0, _t166*_t408*(_t185 + _t405 - _t407))) - 0.2e1 / 0.27e2*_t411*_t414) + my_piecewise3(_t97, 0, ((0.1e1 / 0.108e3)*_t147 + (0.1e1 / 0.108e3)*_t160)*(_t171*(-_t164*(_hc11[4]*_t380 + _t379) + _t372 - _t373*_t376 + _t377*_t378 + _t380*(_hc11[2]*_t380 + _t381)) + (_t178 * _t178)*_t369 - 0.2e1*_t178*_t370 + _t392*((_t175 * _t175)*_t383 + _t175*_t385 + _t382 - _t391*my_piecewise3(_t25, 0, _t166*_t390*(0.3e1*_hc9[2]*_t166 - _t168 - _t388))))));
  const double d2F_dna_dnb = _t263 + _t350 + _t6*(my_piecewise3(_t29, 0, (0.1e1 / 0.108e3)*_t187*_t196*_t271 + (0.1e1 / 0.108e3)*_t188*(_hc3[1]*_hc5[1]*_t501 + _t399*_t502 + _t401*_t500 + _t503) + (0.1e1 / 0.108e3)*_t194*_t272*_t394*_t95 + (0.1e1 / 0.108e3)*_t197*_t266 - 0.1e1 / 0.9e1*_t266*_t412 - 0.1e1 / 0.27e2*_t273*_t411 + (0.1e1 / 0.108e3)*_t410*(_t191*_t269*_t403 + _t193*_t7 + _t270*_t7 + _t382 - _t409*my_piecewise3(_t10, 0, _t408*(_t185*_t8 + _t264*_t405 - _t264*_t407)))) + my_piecewise3(_t97, 0, -0.1e1 / 0.108e3*_t161*_t178*_t504 + (0.1e1 / 0.9e1)*_t170*_t509 + (0.1e1 / 0.108e3)*_t179*_t282*_t368 - 0.1e1 / 0.27e2*_t181*_t348 + (0.1e1 / 0.108e3)*_t277*(-_hc11[1]*_hc9[1]*_t501 + _t378*_t502 + _t380*_t506 + _t507) - 0.1e1 / 0.108e3*_t282*_t370 + (0.1e1 / 0.108e3)*_t508*(_t175*_t279*_t383 + _t177*_t7 + _t280*_t7 + _t382 - _t391*my_piecewise3(_t25, 0, _t390*(0.3e1*_hc9[2]*_t166*_t264 - _t168*_t8 - _t264*_t388)))));
  const double d2F_dnb2 = 0.2e1*_t275 + 0.2e1*_t349 + _t6*(my_piecewise3(_t29, 0, ((0.1e1 / 0.108e3)*_t81 + (0.1e1 / 0.108e3)*_t94)*(_hc5[0]*_t510*((_t269 * _t269)*_t403 + _t269*_t404 + _t382 - _t409*my_piecewise3(_t10, 0, _t264*_t408*(0.3e1*_hc3[2]*_t264 + _t185 - _t406*_t513))) + _t266*_t271*_t510 + _t267*(_t398*_t512 + _t399*_t511 + _t499*_t500 + _t503) + (_t271 * _t271)*_t395)) + my_piecewise3(_t97, 0, (0.1e1 / 0.108e3)*_t161*(_t281 * _t281)*_t369 + (0.2e1 / 0.9e1)*_t276*_t509 + (0.1e1 / 0.108e3)*_t277*(-_t376*_t512 + _t378*_t511 + _t505*_t506 + _t507) - 0.1e1 / 0.54e2*_t282*_t504 + (0.4e1 / 0.9e1)*_t283*(_hc6[0]*_t570*(-_t104*_t425 - 0.20e2*_t109 - 0.22e2*_t113 - 0.4e1*_t117 - 0.8e1*_t125 - 0.10e2*_t129 - 0.12e2*_t133 - 0.14e2*_t137 - 0.16e2*_t141 - 0.18e2*_t145 + _t426 + _t427*_t525 + _t427*_t539 + _t449*_t546 + _t453*_t549 + _t455*_t550 + _t458*_t552 + _t462*_t555 + _t466*_t558 + _t470*_t561 + _t474*_t564 + _t478*_t542 + _t481*_t544 + _t526*params->a[2] - _t528 - _t529*params->a[10] - _t530*params->a[11] - _t531*params->a[3] - _t532 - _t533*params->a[4] - _t534*params->a[5] - _t535*params->a[6] - _t536*params->a[7] - _t537*params->a[8] - _t538*params->a[9] + _t540*params->a[2] + _t541*params->a[3] + _t543*params->a[10] + _t545*params->a[10] + _t547*params->a[11] + _t548*params->a[11] + _t551*params->a[3] + _t553*params->a[4] + _t554*params->a[4] + _t556*params->a[5] + _t557*params->a[5] + _t559*params->a[6] + _t560*params->a[6] + _t562*params->a[7] + _t563*params->a[7] + _t565*params->a[8] + _t566*params->a[8] + _t567*params->a[9] + _t568*params->a[9]) + _hc7[0]*_t570*(-_t104*_t484 - 0.20e2*_t149 - 0.22e2*_t150 - 0.4e1*_t151 - 0.8e1*_t153 - 0.10e2*_t154 - 0.12e2*_t155 - 0.14e2*_t156 - 0.16e2*_t157 - 0.18e2*_t158 + _t485 + _t488*_t539 + _t489*_t546 + _t490*_t549 + _t491*_t550 + _t492*_t552 + _t493*_t555 + _t494*_t558 + _t495*_t561 + _t496*_t564 + _t497*_t542 + _t498*_t544 + _t526*params->b[1] + _t526*params->b[2] - _t529*params->b[10] - _t530*params->b[11] - _t531*params->b[3] - _t533*params->b[4] - _t534*params->b[5] - _t535*params->b[6] - _t536*params->b[7] - _t537*params->b[8] - _t538*params->b[9] + _t540*params->b[2] + _t541*params->b[3] + _t543*params->b[10] + _t545*params->b[10] + _t547*params->b[11] + _t548*params->b[11] + _t551*params->b[3] + _t553*params->b[4] + _t554*params->b[4] + _t556*params->b[5] + _t557*params->b[5] + _t559*params->b[6] + _t560*params->b[6] + _t562*params->b[7] + _t563*params->b[7] + _t565*params->b[8] + _t566*params->b[8] + _t567*params->b[9] + _t568*params->b[9] - _t571 - _t572) + _t286*_t519 + _t288*_t519 + _t515*_t516 + _t516*_t517 - _t521*_t522 - _t522*_t524) - 0.2e1 / 0.27e2*_t348*_t514 + (0.1e1 / 0.108e3)*_t508*((_t279 * _t279)*_t383 + _t279*_t385 + _t382 - _t391*my_piecewise3(_t25, 0, _t264*_t390*(0.3e1*_hc9[2]*_t264 - _t168 - _t387*_t513)))));
  const double d2F_dna_dgaa = _t354 + _t6*my_piecewise3(_t29, 0, -0.1e1 / 0.3e1*_t351*(_t199*_t575 + _t201*_t575 + _t415*_t574 + _t417*_t574 - _t420*_t577 - _t423*_t577) - 0.1e1 / 0.36e2*_t353*_t413*(_t192*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_t166*_t190*_t7) + _t7) - 0.1e1 / 0.36e2*_t353*_t573);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t358 + _t6*my_piecewise3(_t97, 0, (0.1e1 / 0.36e2)*_t182*_t357);
  const double d2F_dnb_dgaa = _t354 + _t6*my_piecewise3(_t29, 0, -0.1e1 / 0.36e2*_t274*_t353);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t358 + _t6*my_piecewise3(_t97, 0, (0.1e1 / 0.12e2)*_hc10[0]*_t23*_t276*_t355*_t356 - 0.1e1 / 0.36e2*_t284*(_t286*_t579 + _t288*_t579 + _t515*_t578 + _t517*_t578 - _t520*_t581 - _t523*_t581) - 0.1e1 / 0.36e2*_t357*_t514);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t361 + _t6*my_piecewise3(_t29, 0, _t617*(-0.6e1*_t351*(_hc0[0]*_t615*(-_t202 - _t204 - _t206 - _t207 - _t209 - _t210 - _t212 - _t213 - _t215 - _t216 - _t218 - _t219 - _t221 - _t222 - _t224 - _t225 - _t227 - _t228 - _t230 - _t231 - _t39 + _t583 + _t584*params->a[1] + _t584*params->a[2] + _t585*params->a[1] + _t586*params->a[2] + _t587*params->a[3] + _t588*params->a[10] + _t589*params->a[10] + _t590*params->a[10] + _t591*params->a[11] + _t592*params->a[11] + _t593*params->a[11] + _t594*params->a[2] + _t595*params->a[3] + _t596*params->a[3] + _t597*params->a[4] + _t598*params->a[4] + _t599*params->a[4] + _t600*params->a[5] + _t601*params->a[5] + _t602*params->a[5] + _t603*params->a[6] + _t604*params->a[6] + _t605*params->a[6] + _t606*params->a[7] + _t607*params->a[7] + _t608*params->a[7] + _t609*params->a[8] + _t610*params->a[8] + _t611*params->a[8] + _t612*params->a[9] + _t613*params->a[9] + _t614*params->a[9]) + _hc1[0]*_t615*(-_t238 - _t239 - _t240 - _t241 - _t242 - _t243 - _t244 - _t245 - _t246 - _t247 - _t248 - _t249 - _t250 - _t251 - _t252 - _t253 - _t254 - _t255 - _t256 - _t257 + _t584*params->b[1] + _t584*params->b[2] + _t585*params->b[1] + _t586*params->b[2] + _t587*params->b[3] + _t588*params->b[10] + _t589*params->b[10] + _t590*params->b[10] + _t591*params->b[11] + _t592*params->b[11] + _t593*params->b[11] + _t594*params->b[2] + _t595*params->b[3] + _t596*params->b[3] + _t597*params->b[4] + _t598*params->b[4] + _t599*params->b[4] + _t600*params->b[5] + _t601*params->b[5] + _t602*params->b[5] + _t603*params->b[6] + _t604*params->b[6] + _t605*params->b[6] + _t606*params->b[7] + _t607*params->b[7] + _t608*params->b[7] + _t609*params->b[8] + _t610*params->b[8] + _t611*params->b[8] + _t612*params->b[9] + _t613*params->b[9] + _t614*params->b[9] + _t616 - _t82) - _t421*_t582 - _t424*_t582) + _t359*_t414 + _t359*_t573));
  const double d2F_dna_dtb = _t365 + _t6*my_piecewise3(_t97, 0, -_t182*_t363*_t618);
  const double d2F_dnb_dta = _t361 + _t6*my_piecewise3(_t29, 0, _t274*_t359*_t617);
  const double d2F_dnb_dtb = _t365 + _t6*my_piecewise3(_t97, 0, _t618*(_hc10[1]*_hc11[0]*_t15*_t16*_t17*_t28*_t281*_t362*_t98*p->cam_omega - _t171*_t276*_t363 - 0.6e1*_t283*(_hc6[0]*_t651*(-_t105 - _t289 - _t291 - _t293 - _t294 - _t296 - _t297 - _t299 - _t300 - _t302 - _t303 - _t305 - _t306 - _t308 - _t309 - _t311 - _t312 - _t314 - _t315 - _t317 - _t318 + _t583 + _t620*params->a[1] + _t620*params->a[2] + _t621*params->a[1] + _t622*params->a[2] + _t623*params->a[3] + _t624*params->a[10] + _t625*params->a[10] + _t626*params->a[10] + _t627*params->a[11] + _t628*params->a[11] + _t629*params->a[11] + _t630*params->a[2] + _t631*params->a[3] + _t632*params->a[3] + _t633*params->a[4] + _t634*params->a[4] + _t635*params->a[4] + _t636*params->a[5] + _t637*params->a[5] + _t638*params->a[5] + _t639*params->a[6] + _t640*params->a[6] + _t641*params->a[6] + _t642*params->a[7] + _t643*params->a[7] + _t644*params->a[7] + _t645*params->a[8] + _t646*params->a[8] + _t647*params->a[8] + _t648*params->a[9] + _t649*params->a[9] + _t650*params->a[9]) + _hc7[0]*_t651*(-_t148 - _t325 - _t326 - _t327 - _t328 - _t329 - _t330 - _t331 - _t332 - _t333 - _t334 - _t335 - _t336 - _t337 - _t338 - _t339 - _t340 - _t341 - _t342 - _t343 - _t344 + _t616 + _t620*params->b[1] + _t620*params->b[2] + _t621*params->b[1] + _t622*params->b[2] + _t623*params->b[3] + _t624*params->b[10] + _t625*params->b[10] + _t626*params->b[10] + _t627*params->b[11] + _t628*params->b[11] + _t629*params->b[11] + _t630*params->b[2] + _t631*params->b[3] + _t632*params->b[3] + _t633*params->b[4] + _t634*params->b[4] + _t635*params->b[4] + _t636*params->b[5] + _t637*params->b[5] + _t638*params->b[5] + _t639*params->b[6] + _t640*params->b[6] + _t641*params->b[6] + _t642*params->b[7] + _t643*params->b[7] + _t644*params->b[7] + _t645*params->b[8] + _t646*params->b[8] + _t647*params->b[8] + _t648*params->b[9] + _t649*params->b[9] + _t650*params->b[9]) - _t521*_t619 - _t524*_t619)));
  const double d2F_dgaa2 = _t6*my_piecewise3(_t29, 0, -0.1e1 / 0.4e1*_t2*_t351*(_t199*_t652 + _t201*_t652 - _t415*_t653 - _t417*_t653));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*my_piecewise3(_t97, 0, -0.1e1 / 0.4e1*_t23*_t283*(_t286*_t654 + _t288*_t654 - _t515*_t655 - _t517*_t655));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t6*my_piecewise3(_t29, 0, -0.5e1*_t352*_t360*(_t420 + _t423)/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t6*my_piecewise3(_t97, 0, -0.5e1*_t355*_t364*(_t520 + _t523)/(nb * nb * nb));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t6*my_piecewise3(_t29, 0, 0.200e3*_t351*_t418*_t49*(_hc0[0]*(_t232 + 0.55e2*_t43 + _t431 + _t434*params->a[4] + _t435 + 0.66e2*_t47 + 0.3e1*_t51 + 0.10e2*_t59 + 0.15e2*_t63 + _t656*params->a[3] + _t657*params->a[3] + _t658*params->a[5] + _t659*params->a[6] + _t660*params->a[4] + _t661*params->a[7] + _t662*params->a[5] + _t663*params->a[8] + _t664*params->a[6] + _t665*params->a[9] + _t666*params->a[10] + _t667*params->a[7] + _t668*params->a[11] + _t669*params->a[8] + 0.21e2*_t67 + _t670*params->a[9] + _t671*params->a[10] + _t672*params->a[11] + 0.28e2*_t71 + 0.36e2*_t75 + 0.45e2*_t79 + params->a[2]) + _hc1[0]*(_t258 + _t434*params->b[4] + _t486 + _t487 + _t656*params->b[3] + _t657*params->b[3] + _t658*params->b[5] + _t659*params->b[6] + _t660*params->b[4] + _t661*params->b[7] + _t662*params->b[5] + _t663*params->b[8] + _t664*params->b[6] + _t665*params->b[9] + _t666*params->b[10] + _t667*params->b[7] + _t668*params->b[11] + _t669*params->b[8] + _t670*params->b[9] + _t671*params->b[10] + _t672*params->b[11] + 0.55e2*_t83 + 0.66e2*_t84 + 0.3e1*_t85 + 0.10e2*_t87 + 0.15e2*_t88 + 0.21e2*_t89 + 0.28e2*_t90 + 0.36e2*_t91 + 0.45e2*_t92 + params->b[2])));
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t6*my_piecewise3(_t97, 0, 0.200e3*_t115*_t283*_t518*(_hc6[0]*(0.55e2*_t109 + 0.66e2*_t113 + 0.3e1*_t117 + 0.10e2*_t125 + 0.15e2*_t129 + 0.21e2*_t133 + 0.28e2*_t137 + 0.36e2*_t141 + 0.45e2*_t145 + _t319 + _t528 + _t531*params->a[4] + _t532 + _t673*params->a[3] + _t674*params->a[3] + _t675*params->a[5] + _t676*params->a[6] + _t677*params->a[4] + _t678*params->a[7] + _t679*params->a[5] + _t680*params->a[8] + _t681*params->a[6] + _t682*params->a[9] + _t683*params->a[10] + _t684*params->a[7] + _t685*params->a[11] + _t686*params->a[8] + _t687*params->a[9] + _t688*params->a[10] + _t689*params->a[11] + params->a[2]) + _hc7[0]*(0.55e2*_t149 + 0.66e2*_t150 + 0.3e1*_t151 + 0.10e2*_t153 + 0.15e2*_t154 + 0.21e2*_t155 + 0.28e2*_t156 + 0.36e2*_t157 + 0.45e2*_t158 + _t345 + _t531*params->b[4] + _t571 + _t572 + _t673*params->b[3] + _t674*params->b[3] + _t675*params->b[5] + _t676*params->b[6] + _t677*params->b[4] + _t678*params->b[7] + _t679*params->b[5] + _t680*params->b[8] + _t681*params->b[6] + _t682*params->b[9] + _t683*params->b[10] + _t684*params->b[7] + _t685*params->b[11] + _t686*params->b[8] + _t687*params->b[9] + _t688*params->b[10] + _t689*params->b[11] + params->b[2])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
