/*
  Generated from python/mgga_exc/mgga_x_m11_l.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m11_l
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

static inline void m11_l_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  mgga_x_m11_l_params *params = (mgga_x_m11_l_params *)(p->params);
  const double _t1 = M_CBRT3;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t2*p->cam_omega;
  const double _t4 = _t3*rs;
  const double _t5 = _t1*_t4;
  const double _t6 = z + 0.1e1;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t7, POW_1_3(p->zeta_threshold), POW_1_3(_t6));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / 0.6e1)*_t11;
  const double _t13 = 0.10e2*t;
  const double _t14 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t15 = _t13 + _t14;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t13 - _t14;
  const double _t18 = _t16*_t17;
  const double _t19 = -_t18*params->a[1];
  const double _t20 = pow(_t15, -0.10e2);
  const double _t21 = pow(_t17, 0.10e2)*_t20;
  const double _t22 = _t21*params->a[10];
  const double _t23 = (0.1e1 / (_t15 * _t15));
  const double _t24 = (_t17 * _t17)*_t23;
  const double _t25 = _t24*params->a[2];
  const double _t26 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t27 = (_t17 * _t17 * _t17 * _t17)*_t26;
  const double _t28 = _t27*params->a[4];
  const double _t29 = pow(_t15, -0.6e1);
  const double _t30 = pow(_t17, 0.6e1)*_t29;
  const double _t31 = _t30*params->a[6];
  const double _t32 = pow(_t15, -0.8e1);
  const double _t33 = pow(_t17, 0.8e1)*_t32;
  const double _t34 = _t33*params->a[8];
  const double _t35 = pow(_t15, -0.11e2);
  const double _t36 = pow(_t17, 0.11e2)*_t35;
  const double _t37 = _t36*params->a[11];
  const double _t38 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t39 = (_t17 * _t17 * _t17)*_t38;
  const double _t40 = _t39*params->a[3];
  const double _t41 = pow(_t15, -0.5e1);
  const double _t42 = pow(_t17, 0.5e1)*_t41;
  const double _t43 = _t42*params->a[5];
  const double _t44 = pow(_t15, -0.7e1);
  const double _t45 = pow(_t17, 0.7e1)*_t44;
  const double _t46 = _t45*params->a[7];
  const double _t47 = pow(_t15, -0.9e1);
  const double _t48 = pow(_t17, 0.9e1)*_t47;
  const double _t49 = _t48*params->a[9];
  const double _t50 = _t19 + _t22 + _t25 + _t28 + _t31 + _t34 - _t37 - _t40 - _t43 - _t46 - _t49 + params->a[0];
  const double _t51 = -_t18*params->b[1];
  const double _t52 = _t21*params->b[10];
  const double _t53 = _t24*params->b[2];
  const double _t54 = _t27*params->b[4];
  const double _t55 = _t30*params->b[6];
  const double _t56 = _t33*params->b[8];
  const double _t57 = _t36*params->b[11];
  const double _t58 = _t39*params->b[3];
  const double _t59 = _t42*params->b[5];
  const double _t60 = _t45*params->b[7];
  const double _t61 = _t48*params->b[9];
  const double _t62 = _t51 + _t52 + _t53 + _t54 + _t55 + _t56 - _t57 - _t58 - _t59 - _t60 - _t61 + params->b[0];
  const double _t65 = -_t18*params->c[1];
  const double _t66 = _t21*params->c[10];
  const double _t67 = _t24*params->c[2];
  const double _t68 = _t27*params->c[4];
  const double _t69 = _t30*params->c[6];
  const double _t70 = _t33*params->c[8];
  const double _t71 = _t36*params->c[11];
  const double _t72 = _t39*params->c[3];
  const double _t73 = _t42*params->c[5];
  const double _t74 = _t45*params->c[7];
  const double _t75 = _t48*params->c[9];
  const double _t76 = _t65 + _t66 + _t67 + _t68 + _t69 + _t70 - _t71 - _t72 - _t73 - _t74 - _t75 + params->c[0];
  const double _t77 = -_t18*params->d[1];
  const double _t78 = _t21*params->d[10];
  const double _t79 = _t24*params->d[2];
  const double _t80 = _t27*params->d[4];
  const double _t81 = _t30*params->d[6];
  const double _t82 = _t33*params->d[8];
  const double _t83 = _t36*params->d[11];
  const double _t84 = _t39*params->d[3];
  const double _t85 = _t42*params->d[5];
  const double _t86 = _t45*params->d[7];
  const double _t87 = _t48*params->d[9];
  const double _t88 = _t77 + _t78 + _t79 + _t80 + _t81 + _t82 - _t83 - _t84 - _t85 - _t86 - _t87 + params->d[0];
  const double _t90 = -_t17;
  const double _t91 = _t16*_t90;
  const double _t92 = 0.2e1*params->a[2];
  const double _t93 = _t47*pow(_t90, 0.9e1);
  const double _t94 = 0.10e2*params->a[10];
  const double _t95 = _t20*pow(_t90, 0.10e2);
  const double _t96 = 0.11e2*params->a[11];
  const double _t97 = _t35*pow(_t90, 0.11e2);
  const double _t98 = _t23*(_t90 * _t90);
  const double _t99 = 0.3e1*params->a[3];
  const double _t100 = _t38*(_t90 * _t90 * _t90);
  const double _t101 = 0.4e1*params->a[4];
  const double _t102 = _t26*(_t90 * _t90 * _t90 * _t90);
  const double _t103 = 0.5e1*params->a[5];
  const double _t104 = _t41*pow(_t90, 0.5e1);
  const double _t105 = 0.6e1*params->a[6];
  const double _t106 = _t29*pow(_t90, 0.6e1);
  const double _t107 = 0.7e1*params->a[7];
  const double _t108 = _t44*pow(_t90, 0.7e1);
  const double _t109 = 0.8e1*params->a[8];
  const double _t110 = _t32*pow(_t90, 0.8e1);
  const double _t111 = 0.9e1*params->a[9];
  const double _t112 = _t100*_t101 + _t100*_t99 + _t101*_t102 + _t102*_t103 + _t103*_t104 + _t104*_t105 + _t105*_t106 + _t106*_t107 + _t107*_t108 + _t108*_t109 + _t109*_t110 + _t110*_t111 + _t111*_t93 - _t18*_t92 + _t91*params->a[1] + _t92*_t98 + _t93*_t94 + _t94*_t95 + _t95*_t96 + _t96*_t97 + _t98*_t99 + params->a[1];
  const double _t113 = 0.2e1*params->b[2];
  const double _t114 = 0.10e2*params->b[10];
  const double _t115 = 0.11e2*params->b[11];
  const double _t116 = 0.3e1*params->b[3];
  const double _t117 = 0.4e1*params->b[4];
  const double _t118 = 0.5e1*params->b[5];
  const double _t119 = 0.6e1*params->b[6];
  const double _t120 = 0.7e1*params->b[7];
  const double _t121 = 0.8e1*params->b[8];
  const double _t122 = 0.9e1*params->b[9];
  const double _t123 = _t100*_t116 + _t100*_t117 + _t102*_t117 + _t102*_t118 + _t104*_t118 + _t104*_t119 + _t106*_t119 + _t106*_t120 + _t108*_t120 + _t108*_t121 + _t110*_t121 + _t110*_t122 - _t113*_t18 + _t113*_t98 + _t114*_t93 + _t114*_t95 + _t115*_t95 + _t115*_t97 + _t116*_t98 + _t122*_t93 + _t91*params->b[1] + params->b[1];
  const double _t125 = 0.2e1*params->c[2];
  const double _t126 = 0.10e2*params->c[10];
  const double _t127 = 0.11e2*params->c[11];
  const double _t128 = 0.3e1*params->c[3];
  const double _t129 = 0.4e1*params->c[4];
  const double _t130 = 0.5e1*params->c[5];
  const double _t131 = 0.6e1*params->c[6];
  const double _t132 = 0.7e1*params->c[7];
  const double _t133 = 0.8e1*params->c[8];
  const double _t134 = 0.9e1*params->c[9];
  const double _t135 = _t100*_t128 + _t100*_t129 + _t102*_t129 + _t102*_t130 + _t104*_t130 + _t104*_t131 + _t106*_t131 + _t106*_t132 + _t108*_t132 + _t108*_t133 + _t110*_t133 + _t110*_t134 - _t125*_t18 + _t125*_t98 + _t126*_t93 + _t126*_t95 + _t127*_t95 + _t127*_t97 + _t128*_t98 + _t134*_t93 + _t91*params->c[1] + params->c[1];
  const double _t137 = 0.2e1*params->d[2];
  const double _t138 = 0.10e2*params->d[10];
  const double _t139 = 0.11e2*params->d[11];
  const double _t140 = 0.3e1*params->d[3];
  const double _t141 = 0.4e1*params->d[4];
  const double _t142 = 0.5e1*params->d[5];
  const double _t143 = 0.6e1*params->d[6];
  const double _t144 = 0.7e1*params->d[7];
  const double _t145 = 0.8e1*params->d[8];
  const double _t146 = 0.9e1*params->d[9];
  const double _t147 = _t100*_t140 + _t100*_t141 + _t102*_t141 + _t102*_t142 + _t104*_t142 + _t104*_t143 + _t106*_t143 + _t106*_t144 + _t108*_t144 + _t108*_t145 + _t110*_t145 + _t110*_t146 - _t137*_t18 + _t137*_t98 + _t138*_t93 + _t138*_t95 + _t139*_t95 + _t139*_t97 + _t140*_t98 + _t146*_t93 + _t91*params->d[1] + params->d[1];
  const double _t149 = 0.10e2*_t16;
  const double _t150 = 0.4e1*_t18;
  const double _t151 = 0.45e2*_t33;
  const double _t152 = 0.100e3*_t48;
  const double _t153 = 0.55e2*_t48;
  const double _t154 = 0.121e3*_t21;
  const double _t155 = 0.9e1*_t24;
  const double _t156 = 0.6e1*_t24;
  const double _t157 = 0.16e2*_t39;
  const double _t158 = 0.10e2*_t39;
  const double _t159 = 0.25e2*_t27;
  const double _t160 = 0.15e2*_t27;
  const double _t161 = 0.36e2*_t42;
  const double _t162 = 0.21e2*_t42;
  const double _t163 = 0.49e2*_t30;
  const double _t164 = 0.28e2*_t30;
  const double _t165 = 0.64e2*_t45;
  const double _t166 = 0.36e2*_t45;
  const double _t167 = 0.81e2*_t33;
  const double _t170 = (0.1e1 / (_t8 * _t8));
  const double _t171 = my_piecewise3(_t7, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t175 = (0.5e1 / 0.3e1)*_t16;
  const double _t177 = my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t178 = M_CBRT2;
  const double _t181 = (_t171 * _t171);
  const double _t183 = (0.1e1 / 0.18e2)*_t170;
  const double _t184 = POW_1_3(0.6e1)*_t183;
  double _hc0[3];
  attenuation_erf(p, _t12*_t5, _hc0);
  double _hc1[3];
  pbe_f(p, x, _hc1);
  double _hc2[3];
  rpbe_f(p, x, _hc2);
  const double _t63 = _hc1[0]*_t50 + _hc2[0]*_t62;
  const double _t64 = _hc0[0] - 0.1e1;
  const double _t89 = _hc1[0]*_t76 + _hc2[0]*_t88;
  const double _t124 = _hc1[0]*_t112 + _hc2[0]*_t123;
  const double _t136 = _hc1[0]*_t135;
  const double _t148 = _hc2[0]*_t147;
  const double _t168 = _hc1[1]*_t50 + _hc2[1]*_t62;
  const double _t169 = -_hc1[0]*_t76 - _hc2[0]*_t88 + _t63;
  const double _t172 = _hc0[1]*_t10*_t170*_t171*_t5;
  const double _t173 = (0.1e1 / 0.6e1)*_t172;
  const double _t174 = _t124 - _t136 - _t148;
  const double _t176 = -_hc1[1]*_t76 - _hc2[1]*_t88 + _t168;
  const double _t179 = _hc0[1]*_t178;
  const double _t180 = 0.3e1*_t179*_t63;
  const double _t182 = _hc0[2]*_t5;
  const double _t185 = _hc0[1]*_t1*_t3;
  const double _t186 = _t12*_t185;

  const double f = _hc0[0]*_t63 - _t64*_t89;
  const double df_dt = _t149*(-_hc0[0]*_t124 + _t64*(_t136 + _t148));
  const double d2f_dt2 = 0.200e3*_t23*(_hc0[0]*(_hc1[0]*(-_t150*params->a[2] + _t151*params->a[10] - _t152*params->a[10] - _t153*params->a[11] + _t154*params->a[11] + _t155*params->a[3] + _t156*params->a[4] - _t157*params->a[4] - _t158*params->a[5] + _t159*params->a[5] + _t160*params->a[6] - _t161*params->a[6] - _t162*params->a[7] + _t163*params->a[7] + _t164*params->a[8] - _t165*params->a[8] - _t166*params->a[9] + _t167*params->a[9] - _t18*_t99 + _t19 + 0.55e2*_t22 + 0.3e1*_t25 + 0.10e2*_t28 + 0.21e2*_t31 + 0.36e2*_t34 - 0.66e2*_t37 - 0.6e1*_t40 - 0.15e2*_t43 - 0.28e2*_t46 - 0.45e2*_t49 + params->a[1] + params->a[2]) + _hc2[0]*(-_t116*_t18 - _t150*params->b[2] + _t151*params->b[10] - _t152*params->b[10] - _t153*params->b[11] + _t154*params->b[11] + _t155*params->b[3] + _t156*params->b[4] - _t157*params->b[4] - _t158*params->b[5] + _t159*params->b[5] + _t160*params->b[6] - _t161*params->b[6] - _t162*params->b[7] + _t163*params->b[7] + _t164*params->b[8] - _t165*params->b[8] - _t166*params->b[9] + _t167*params->b[9] + _t51 + 0.55e2*_t52 + 0.3e1*_t53 + 0.10e2*_t54 + 0.21e2*_t55 + 0.36e2*_t56 - 0.66e2*_t57 - 0.6e1*_t58 - 0.15e2*_t59 - 0.28e2*_t60 - 0.45e2*_t61 + params->b[1] + params->b[2])) - _t64*(_hc1[0]*(-_t128*_t18 - _t150*params->c[2] + _t151*params->c[10] - _t152*params->c[10] - _t153*params->c[11] + _t154*params->c[11] + _t155*params->c[3] + _t156*params->c[4] - _t157*params->c[4] - _t158*params->c[5] + _t159*params->c[5] + _t160*params->c[6] - _t161*params->c[6] - _t162*params->c[7] + _t163*params->c[7] + _t164*params->c[8] - _t165*params->c[8] - _t166*params->c[9] + _t167*params->c[9] + _t65 + 0.55e2*_t66 + 0.3e1*_t67 + 0.10e2*_t68 + 0.21e2*_t69 + 0.36e2*_t70 - 0.66e2*_t71 - 0.6e1*_t72 - 0.15e2*_t73 - 0.28e2*_t74 - 0.45e2*_t75 + params->c[1] + params->c[2]) + _hc2[0]*(-_t140*_t18 - _t150*params->d[2] + _t151*params->d[10] - _t152*params->d[10] - _t153*params->d[11] + _t154*params->d[11] + _t155*params->d[3] + _t156*params->d[4] - _t157*params->d[4] - _t158*params->d[5] + _t159*params->d[5] + _t160*params->d[6] - _t161*params->d[6] - _t162*params->d[7] + _t163*params->d[7] + _t164*params->d[8] - _t165*params->d[8] - _t166*params->d[9] + _t167*params->d[9] + _t77 + 0.55e2*_t78 + 0.3e1*_t79 + 0.10e2*_t80 + 0.21e2*_t81 + 0.36e2*_t82 - 0.66e2*_t83 - 0.6e1*_t84 - 0.15e2*_t85 - 0.28e2*_t86 - 0.45e2*_t87 + params->d[1] + params->d[2])));
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc0[0]*_t168 - _t64*(_hc1[1]*_t76 + _hc2[1]*_t88);
  const double d2f_dx_dt = _t149*(-_hc0[0]*(_hc1[1]*_t112 + _hc2[1]*_t123) + _t64*(_hc1[1]*_t135 + _hc2[1]*_t147));
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _hc0[0]*(_hc1[2]*_t50 + _hc2[2]*_t62) - _t64*(_hc1[2]*_t76 + _hc2[2]*_t88);
  const double df_dz = -_t169*_t173;
  const double d2f_dz_dt = _t172*_t174*_t175;
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = -_t173*_t176;
  const double d2f_dz2 = _t184*_t4*(0.3e1*_hc0[1]*_t177*_t178*_t89 + 0.6e1*_hc0[1]*_t178*_t181*_t63*_t9 + _hc0[2]*_t1*_t170*_t181*_t2*_t63*p->cam_omega*rs - _t170*_t181*_t182*_t89 - _t177*_t180 - 0.6e1*_t179*_t181*_t89*_t9);
  const double df_drs = _t169*_t186;
  const double d2f_drs_dt = -_t11*_t174*_t175*_t185;
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = _t176*_t186;
  const double d2f_drs_dz = _t171*_t184*_t3*(0.3e1*_hc0[1]*_t178*_t89 + _hc0[2]*_t1*_t2*_t89*_t9*p->cam_omega*rs - _t180 - _t182*_t63*_t9);
  const double d2f_drs2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc0[2]*_t169*_t178*_t183*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);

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
  mgga_x_m11_l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc1[6];
  lda_x_spin(p, _t1, _hc0[0], _hc1);
  double _hc2[21];
  m11_l_f(p, _t1, _hc0[0], M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t11 = 0.2e1*na;
  double _hc1[6];
  lda_x_spin(p, _t2, _hc0[0], _hc1);
  double _hc2[21];
  m11_l_f(p, _t2, _hc0[0], _t3*_t6, 0, _t8*ta, _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*(0.10e2*_hc2[1]*_t3*_t7*ta + _hc2[15]*_t1 + 0.8e1*_hc2[6]*_t6/na) + _hc1[3]*_hc2[0]*_t1));
  const double dF_dgaa = _t11*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t3*_t4/_t5);
  const double dF_dla = _t11*my_piecewise3(_t9, 0, 0);
  const double dF_dta = _t11*my_piecewise3(_t9, 0, _hc1[0]*_hc2[1]*_t8);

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
  mgga_x_m11_l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_l_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = 0.10e2*ta;
  const double _t17 = _t16*_t6;
  const double _t18 = 0.8e1*_t4;
  const double _t19 = _t5/na;
  const double _t20 = _t18*_t19;
  const double _t23 = (0.1e1 / (_t4));
  const double _t26 = 0.2e1*na;
  const double _t27 = my_piecewise3(_t10, 0, 0);
  const double _t28 = _t26*_t27;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = 0.8e1/(na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = _t32*_t8;
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t36 = (0.1e1 / (na * na * na * na));
  const double _t37 = _t17*_t8;
  const double _t39 = POW_1_3(0.12e2)*_t1*_t23*_t30;
  const double _t41 = (0.1e1 / (na * na * na));
  const double _t42 = M_CBRT3*_t1*_t41;
  double _hc1[6];
  lda_x_spin(p, _t3, _hc0[0], _hc1);
  double _hc2[21];
  m11_l_f(p, _t3, _hc0[0], _t4*_t7, 0, _t9*ta, _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[0]);
  const double _t12 = _hc1[3]*_t2;
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = _hc2[15]*_t2;
  const double _t15 = _hc2[1]*_t8;
  const double _t21 = _hc2[6]*_t20 + _t14 + _t15*_t17;
  const double _t22 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t6*(_hc1[0]*_t21 + _t13));
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc2[6]*_t24*_t7);
  const double _t29 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[1]*_t9);
  const double _t35 = _hc2[6]*_t5;
  const double _t38 = 0.8e1*_hc2[9];
  const double _t40 = _hc2[7]*_t36;
  const double _t43 = _hc2[2]*_t5;

  const double zk = 0.2e1*_t11;
  const double dF_dna = 0.2e1*_t11 + 0.2e1*_t22*na;
  const double dF_dgaa = _t25*_t26;
  const double dF_dla = _t28;
  const double dF_dta = _t26*_t29;
  const double d2F_dna2 = 0.4e1*_t22 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.36e2)*_hc1[0]*(0.160e3*_hc2[1]*_t33*ta + _t14*_t31 + _t16*_t36*_t8*(_hc2[16]*_t2 + _hc2[2]*_t37 + _hc2[7]*_t20) + _t18*_t32*_t5*(_hc2[18]*_t2 + _hc2[7]*_t37 + _t19*_t38*_t4) + _t2*_t30*(_hc2[16]*_t37 + _hc2[18]*_t20 + _hc2[20]*_t2) + 0.112e3*_t34*_t35*_t4) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_hc2[0]*_t30/(M_CBRTPI * M_CBRTPI) + (0.1e1 / 0.18e2)*_t12*_t21*_t30 + (0.1e1 / 0.36e2)*_t13*_t31);
  const double d2F_dna_dgaa = 0.2e1*_t25 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.12e2*_hc1[0]*(_hc2[18]*_t39 + _t23*_t31*_t35 + 0.20e2*_t23*_t40*ta + _t33*_t38) - 0.1e1 / 0.12e2*_hc1[3]*_hc2[6]*_t39);
  const double d2F_dna_dla = 0.2e1*_t27*(na + 0.1e1);
  const double d2F_dna_dta = 0.2e1*_t29 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc1[0]*(_hc2[16]*_t42 + 0.5e1*_t15*_t30 + _t16*_t43/(na * na * na * na * POW_1_3(na)) + _t18*_t40) - 0.1e1 / 0.3e1*_hc1[3]*_hc2[1]*_t42);
  const double d2F_dgaa2 = _t26*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t7*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5*_t6/gaa));
  const double d2F_dgaa_dla = _t28;
  const double d2F_dgaa_dta = _t26*my_piecewise3(_t10, 0, _hc2[7]*_t24*_t41);
  const double d2F_dla2 = _t28;
  const double d2F_dla_dta = _t28;
  const double d2F_dta2 = _t26*my_piecewise3(_t10, 0, 0.2e1*_hc1[0]*_t34*_t43);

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
  mgga_x_m11_l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[21];
  m11_l_f(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[21];
  m11_l_f(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_m11_l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t1 - p->dens_threshold <= 0;
  const double _t16 = _t5/(_t2 * POW_1_3(_t2));
  const double _t18 = _t4 - 0.1e1;
  const double _t19 = 0.6e1*_t3;
  const double _t28 = _t4 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[21];
  m11_l_f(p, _t6, _hc0[0], _t7*_t8, 0, _t9*ta, _hc2);
  double _hc3[3];
  z_thr(p, -_t4, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t6, _hc3[0], _hc4);
  double _hc5[21];
  m11_l_f(p, _t6, _hc3[0], _t10*_t11, 0, _t12*tb, _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc4[0]*_hc5[0]);
  const double _t17 = _hc5[15]*_t16;
  const double _t20 = _hc3[1]*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = -_hc4[3]*_t16;
  const double _t23 = _hc1[3]*_t16;
  const double _t24 = _hc0[1]*_t19;
  const double _t25 = _hc1[1]*_t24;
  const double _t26 = _hc2[15]*_t16;
  const double _t27 = _hc2[10]*_t24;
  const double _t29 = _t20*_t28;

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(0.10e2*_hc2[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc2[6]*_t7/(na * na * POW_1_3(na)) + _t18*_t27 + _t26) - 0.1e1 / 0.6e1*_hc2[0]*(_t18*_t25 + _t23)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[10]*_t21 - _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t21 + _t22)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(_t26 + _t27*_t28) - 0.1e1 / 0.6e1*_hc2[0]*(_t23 + _t25*_t28)) + my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc4[0]*(0.10e2*_hc5[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _hc5[10]*_t29 + 0.8e1*_hc5[6]*_t10/(nb * nb * POW_1_3(nb)) + _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t29 + _t22)));
  const double dF_dgaa = _t2*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[6]*_t11/_t10);
  const double dF_dla = _t2*my_piecewise3(_t13, 0, 0);
  const double dF_dlb = _t2*my_piecewise3(_t14, 0, 0);
  const double dF_dta = _t2*my_piecewise3(_t13, 0, _hc1[0]*_hc2[1]*_t9);
  const double dF_dtb = _t2*my_piecewise3(_t14, 0, _hc4[0]*_hc5[1]*_t12);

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
  mgga_x_m11_l_params *params;

  assert(p->params != NULL);
  params = (mgga_x_m11_l_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t3);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = -p->dens_threshold + na <= 0;
  const double _t15 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = _t6/(_t3 * POW_1_3(_t3));
  const double _t19 = _t5 - 0.1e1;
  const double _t20 = 0.6e1*_t4;
  const double _t21 = _t19*_t20;
  const double _t30 = -_t19;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = _t34*_t8;
  const double _t36 = 0.8e1*_t35;
  const double _t37 = 0.10e2/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t42 = _t5 + 0.1e1;
  const double _t44 = _t20*_t42;
  const double _t49 = 0.10e2/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t52 = _t11*_t51;
  const double _t53 = 0.8e1*_t52;
  const double _t57 = (0.1e1 / (_t8));
  const double _t62 = (0.1e1 / (_t11));
  const double _t63 = _t12*_t62;
  const double _t66 = my_piecewise3(_t14, 0, 0);
  const double _t67 = _t3*_t66;
  const double _t68 = my_piecewise3(_t15, 0, 0);
  const double _t69 = _t3*_t68;
  const double _t73 = 0.8e1*_t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t75 = (0.1e1 / (_t3 * _t3));
  const double _t76 = _t19*_t75;
  const double _t77 = 0.72e2*_t76;
  const double _t79 = 0.36e2*_t75;
  const double _t80 = (_t19 * _t19)*_t79;
  const double _t93 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t97 = _t37*ta;
  const double _t103 = _t2/(_t3 * _t3 * _t3);
  const double _t104 = 0.72e2*_t103;
  const double _t107 = _t19*_t42*_t79;
  const double _t110 = _t49*tb;
  const double _t121 = (_t42 * _t42)*_t79;
  const double _t123 = _t42*_t75;
  const double _t124 = 0.72e2*_t123;
  const double _t132 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t133 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t135 = 0.10e2*ta;
  const double _t136 = _t57*_t9;
  const double _t139 = 0.10e2*tb;
  const double _t140 = _t3 + 0.1e1;
  const double _t141 = _t140*_t66;
  const double _t142 = _t140*_t68;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[21];
  m11_l_f(p, _t7, _hc0[0], _t8*_t9, 0, _t10*ta, _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[21];
  m11_l_f(p, _t7, _hc3[0], _t11*_t12, 0, _t13*tb, _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t18 = _hc5[15]*_t17;
  const double _t22 = _hc3[1]*_t21;
  const double _t23 = _hc5[10]*_t22 - _t18;
  const double _t24 = -_hc4[3]*_t17;
  const double _t25 = _hc4[1]*_t22 + _t24;
  const double _t26 = my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t23 + (0.1e1 / 0.6e1)*_hc5[0]*_t25);
  const double _t27 = _hc1[3]*_t17;
  const double _t28 = _hc0[1]*_hc1[1];
  const double _t29 = _t21*_t28 + _t27;
  const double _t31 = _hc0[1]*_hc2[10];
  const double _t32 = _t20*_t31;
  const double _t33 = _hc2[15]*_t17;
  const double _t38 = _hc2[1]*_t37;
  const double _t39 = _hc2[6]*_t36 + _t33 + _t38*ta;
  const double _t40 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*(-_t30*_t32 + _t39) - 0.1e1 / 0.6e1*_hc2[0]*_t29);
  const double _t41 = _t26 + _t40;
  const double _t43 = _t32*_t42 + _t33;
  const double _t45 = _t27 + _t28*_t44;
  const double _t46 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*_t43 - 0.1e1 / 0.6e1*_hc2[0]*_t45);
  const double _t47 = _hc3[1]*_t44;
  const double _t48 = _hc4[1]*_t47 + _t24;
  const double _t50 = _hc5[1]*_t49;
  const double _t54 = -_hc5[10]*_t47 + _hc5[6]*_t53 + _t18 + _t50*tb;
  const double _t55 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc4[0]*_t54 + (0.1e1 / 0.6e1)*_hc5[0]*_t48);
  const double _t56 = _t46 + _t55;
  const double _t58 = _hc2[6]*_t57;
  const double _t59 = _t58*_t9;
  const double _t60 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t61 = my_piecewise3(_t14, 0, _t59*_t60);
  const double _t64 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t65 = my_piecewise3(_t15, 0, _hc5[6]*_t63*_t64);
  const double _t70 = _hc2[1]*_t10;
  const double _t71 = my_piecewise3(_t14, 0, _hc1[0]*_t70);
  const double _t72 = my_piecewise3(_t15, 0, _hc4[0]*_hc5[1]*_t13);
  const double _t74 = _hc5[15]*_t73;
  const double _t78 = _hc3[1]*_t77;
  const double _t81 = _hc3[2]*_t80;
  const double _t82 = _hc5[20]*_t17;
  const double _t83 = _hc5[19]*_t17;
  const double _t84 = _hc4[3]*_t73;
  const double _t85 = -_hc4[5]*_t17;
  const double _t86 = -_hc4[4]*_t17;
  const double _t87 = _t19*_t32 + _t39;
  const double _t88 = _hc1[3]*_t73;
  const double _t89 = _hc0[2]*_t80;
  const double _t90 = _hc1[5]*_t17;
  const double _t91 = _hc0[1]*_t21;
  const double _t92 = _hc1[4]*_t17;
  const double _t95 = _hc2[15]*_t73;
  const double _t96 = 0.72e2*_t31;
  const double _t98 = _hc2[16]*_t17;
  const double _t99 = 0.8e1*_hc2[9];
  const double _t100 = _hc2[18]*_t17;
  const double _t101 = _hc2[20]*_t17;
  const double _t102 = _hc2[19]*_t17;
  const double _t105 = _hc3[1]*_t104;
  const double _t106 = _hc4[2]*_t47 + _t86;
  const double _t108 = _hc3[2]*_t107;
  const double _t109 = -_t17*(_hc4[4]*_t47 + _t85) + _t84;
  const double _t111 = _hc5[11]*_t110 + _hc5[13]*_t53 - _hc5[14]*_t47 + _t83;
  const double _t112 = _t17*(_hc5[16]*_t110 + _hc5[18]*_t53 - _hc5[19]*_t47 + _t82) + _t74;
  const double _t113 = _hc0[1]*_t44;
  const double _t114 = _hc1[2]*_t113 + _t92;
  const double _t115 = _hc0[2]*_t107;
  const double _t116 = _t17*(_hc1[4]*_t113 + _t90) + _t88;
  const double _t117 = _hc2[13]*_t113 + _t100;
  const double _t118 = _hc2[11]*_t113 + _t98;
  const double _t119 = _hc2[14]*_t113 + _t102;
  const double _t120 = _t17*(_hc2[19]*_t113 + _t101) + _t95;
  const double _t122 = _hc0[2]*_t121;
  const double _t125 = _hc3[1]*_t124;
  const double _t126 = _hc3[2]*_t121;
  const double _t127 = 0.8e1*_hc5[9];
  const double _t128 = _hc5[18]*_t17;
  const double _t129 = _hc5[13]*_t47;
  const double _t130 = _hc5[16]*_t17;
  const double _t131 = _hc5[11]*_t47;
  const double _t134 = _hc2[7]/(na * na * na * na);
  const double _t137 = _hc0[1]*_t20*_t30;
  const double _t138 = _hc5[7]/(nb * nb * nb * nb);

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t41;
  const double dF_dnb = _t16 + _t3*_t56;
  const double dF_dgaa = _t3*_t61;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t65;
  const double dF_dla = _t67;
  const double dF_dlb = _t69;
  const double dF_dta = _t3*_t71;
  const double dF_dtb = _t3*_t72;
  const double d2F_dna2 = 0.2e1*_t26 + _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(0.160e3*_hc2[1]*_t93*ta + _hc2[10]*_t89 + 0.112e3*_hc2[6]*_t8*_t94 + _t17*(_hc2[16]*_t97 + _hc2[18]*_t36 + _hc2[19]*_t91 + _t101) + _t36*(_hc2[13]*_t91 + _hc2[7]*_t97 + _t100 + _t35*_t99) + _t76*_t96 + _t91*(_hc2[11]*_t97 + _hc2[13]*_t36 + _hc2[14]*_t91 + _t102) + _t95 + _t97*(_hc2[11]*_t91 + _hc2[2]*_t97 + _hc2[7]*_t36 + _t98)) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t89 + _t17*(_hc1[4]*_t91 + _t90) + _t28*_t77 + _t88 + _t91*(_hc1[2]*_t91 + _t92)) + (0.1e1 / 0.18e2)*_t29*_t87) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[10]*_t78 + _hc5[10]*_t81 - _t17*(_hc5[19]*_t22 - _t82) + _t22*(_hc5[14]*_t22 - _t83) + _t74) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t78 + _hc4[1]*_t81 - _t17*(_hc4[4]*_t22 + _t85) + _t22*(_hc4[2]*_t22 + _t86) + _t84) + (0.1e1 / 0.18e2)*_t23*_t25)) + 0.2e1*_t40;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[10]*_t115 + _t103*_t96 + _t117*_t36 + _t118*_t97 + _t119*_t91 + _t120) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t115 + _t104*_t28 + _t114*_t91 + _t116) + (0.1e1 / 0.36e2)*_t29*_t43 + (0.1e1 / 0.36e2)*_t45*_t87) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[10]*_t105 + _hc5[10]*_t108 - _t111*_t22 + _t112) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t105 + _hc4[1]*_t108 + _t106*_t22 + _t109) + (0.1e1 / 0.36e2)*_t23*_t48 - 0.1e1 / 0.36e2*_t25*_t54)) + _t41 + _t56;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[10]*_t122 + _t113*_t119 + _t120 + _t123*_t96) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t122 + _t113*_t114 + _t116 + _t124*_t28) + (0.1e1 / 0.18e2)*_t43*_t45) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(0.160e3*_hc5[1]*_t133*tb - _hc5[10]*_t125 + _hc5[10]*_t126 + 0.112e3*_hc5[6]*_t11*_t132 + _t110*(_hc5[2]*_t110 + _hc5[7]*_t53 + _t130 - _t131) - _t111*_t47 + _t112 + _t53*(_hc5[7]*_t110 + _t127*_t52 + _t128 - _t129)) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t125 + _hc4[1]*_t126 + _t106*_t47 + _t109) - 0.1e1 / 0.18e2*_t48*_t54)) + 0.2e1*_t46 + 0.2e1*_t55;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_hc1[0]*(-_hc2[13]*_t136*_t137 + _t100*_t136 + _t134*_t135*_t57 + 0.8e1*_t34*_t58 + _t93*_t99) - 0.1e1 / 0.12e2*_t29*_t59) + _t61;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.12e2)*_t63*(_hc4[0]*(_hc5[13]*_t22 - _t128) + _hc5[6]*_t25)) + _t65;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_t136*(_hc1[0]*_t117 + _hc2[6]*_t45)) + _t61;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_hc4[0]*(0.8e1*_hc5[6]*_t51*_t62 + _t127*_t133 + _t128*_t63 - _t129*_t63 + _t138*_t139*_t62) + (0.1e1 / 0.12e2)*_hc5[6]*_t12*_t48*_t62) + _t65;
  const double d2F_dna_dla = _t141;
  const double d2F_dna_dlb = _t142;
  const double d2F_dnb_dla = _t141;
  const double d2F_dnb_dlb = _t142;
  const double d2F_dna_dta = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*(-_hc2[11]*_t10*_t137 + _hc2[2]*_t135/(na * na * na * na * POW_1_3(na)) + _t10*_t98 + 0.8e1*_t134*_t8 + _t38) - 0.1e1 / 0.6e1*_t29*_t70) + _t71;
  const double d2F_dna_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_t13*(_hc4[0]*(_hc5[11]*_t22 - _t130) + _hc5[1]*_t25)) + _t72;
  const double d2F_dnb_dta = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t10*(_hc1[0]*_t118 + _hc2[1]*_t45)) + _t71;
  const double d2F_dnb_dtb = _t3*my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc4[0]*(_hc5[2]*_t139/(nb * nb * nb * nb * POW_1_3(nb)) + 0.8e1*_t11*_t138 + _t13*_t130 - _t13*_t131 + _t50) + (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t48) + _t72;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t9*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc4[0]*_t12*(-_hc5[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc5[9]*_t12/gbb));
  const double d2F_dgaa_dla = _t67;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t69;
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t14, 0, _hc2[7]*_t57*_t60/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t15, 0, _hc5[7]*_t62*_t64/(nb * nb * nb));
  const double d2F_dla2 = _t67;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t69;
  const double d2F_dla_dta = _t67;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t69;
  const double d2F_dta2 = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[2]*_t94);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[2]*_t132);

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
