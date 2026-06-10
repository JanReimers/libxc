/*
  Generated from python/mgga_exc/mgga_x_m11_l.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m11_l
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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void rpbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = xc_expm1(-0.22365360529611733*(s * s));

  const double f = 0.1e1 - 0.55200000000000005*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.24691358024691357*s*(_t1 + 0.1e1);
  out[1] = df_ds;
#endif
}

static inline void rpbe_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  rpbe_f0(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1];
  out[1] = df_dx;
#endif
}

static inline void pbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = (0.1e1 / ((0.21951000000000001*_t1 + 0.80400000000000005)));
  const double _t3 = _t1*_t2;

  const double f = 0.17648604000000001*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*s*(0.35297208000000002 - 0.077480901280800013*_t3);
  out[1] = df_ds;
#endif
}

static inline void pbe_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  pbe_f0(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1];
  out[1] = df_dx;
#endif
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*exp(-0.1e1 / 0.4e1*_t1);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*(_t1 + 0.1e1)/(a * a * a);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*_hc0[0];

  const double f = _t1*(a * a) + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a*(_hc0[1]*a + _t1);
  out[1] = df_da;
#endif
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux3(p, a, _hc0);
  double _hc1[2];
  att_erf_aux2(p, a, _hc1);
  double _hc2[2];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*(_hc0[1] - _hc1[1]));
  out[1] = df_da;
#endif
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4 * _t4);
  const double _t7 = 0.7e1*_t3 - 0.1e1;
  const double _t8 = 0.15e2*_t3 - 0.1e1;
  const double _t9 = 0.39e2*_t3 - 0.1e1;
  const double _t10 = 0.55e2*_t3 - 0.1e1;
  const double _t11 = 0.77e2*_t3 - 0.3e1;
  const double _t12 = 0.95e2*_t3 - 0.1e1;
  const double _t13 = 0.221e3*_t3 - 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (_t4 * _t4 * _t4);
#endif
  double _hc0[2];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, -0.1e1 / 0.28385280e8*_t10/pow(_t4, 0.10e2) - 0.1e1 / 0.80640e5*_t11/pow(_t4, 0.6e1) - 0.1e1 / 0.44590694400e11*_t12/pow(_t4, 0.14e2) + (0.1e1 / 0.3220439040e10)*_t13/pow(_t4, 0.12e2) - 0.8e1*_t3*_t5 + (0.32e2 / 0.3e1)*_t3*_t6 + (0.5e1 / 0.3e1)*_t3 + (0.1e1 / 0.960e3)*_t8/_t6 - 0.1e1 / 0.36e2*_t7/_t5 + (0.1e1 / 0.829440e6)*_t9/pow(_t4, 0.8e1), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, ((0.1e1 / 0.2838528e7)*_t10/pow(_t4, 0.11e2) + (0.1e1 / 0.13440e5)*_t11/pow(_t4, 0.7e1) + (0.1e1 / 0.3185049600e10)*_t12/pow(_t4, 0.15e2) - 0.1e1 / 0.268369920e9*_t13/pow(_t4, 0.13e2) + (0.128e3 / 0.3e1)*_t14*_t3 - 0.16e2*_t3*_t4 - 0.1e1 / 0.240e3*_t8/pow(_t4, 0.5e1) - 0.1e1 / 0.103680e6*_t9/pow(_t4, 0.9e1) + (0.1e1 / 0.18e2)*_t7/_t14)*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void one_minus_attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux3(p, a, _hc0);
  double _hc1[2];
  att_erf_aux2(p, a, _hc1);
  double _hc2[2];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _t1*(_hc0[0] - _hc1[0]);

  const double f = (0.8e1 / 0.3e1)*a*(_hc2[0] - _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.8e1 / 0.3e1)*_hc2[0] - 0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(0.2e1*_hc0[0] - 0.2e1*_hc1[0] - _hc2[1] + _t1*(_hc0[1] - _hc1[1]));
  out[1] = df_da;
#endif
}

static inline void one_minus_attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4 * _t4);
  const double _t7 = 0.7e1*_t3 - 0.1e1;
  const double _t8 = 0.15e2*_t3 - 0.1e1;
  const double _t9 = 0.39e2*_t3 - 0.1e1;
  const double _t10 = 0.55e2*_t3 - 0.1e1;
  const double _t11 = 0.77e2*_t3 - 0.3e1;
  const double _t12 = 0.95e2*_t3 - 0.1e1;
  const double _t13 = 0.221e3*_t3 - 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (_t4 * _t4 * _t4);
#endif
  double _hc0[2];
  one_minus_attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.28385280e8)*_t10/pow(_t4, 0.10e2) + (0.1e1 / 0.80640e5)*_t11/pow(_t4, 0.6e1) + (0.1e1 / 0.44590694400e11)*_t12/pow(_t4, 0.14e2) - 0.1e1 / 0.3220439040e10*_t13/pow(_t4, 0.12e2) + 0.8e1*_t3*_t5 - 0.32e2 / 0.3e1*_t3*_t6 - 0.5e1 / 0.3e1*_t3 + 0.1e1 - 0.1e1 / 0.960e3*_t8/_t6 + (0.1e1 / 0.36e2)*_t7/_t5 - 0.1e1 / 0.829440e6*_t9/pow(_t4, 0.8e1), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (-0.1e1 / 0.2838528e7*_t10/pow(_t4, 0.11e2) - 0.1e1 / 0.13440e5*_t11/pow(_t4, 0.7e1) - 0.1e1 / 0.3185049600e10*_t12/pow(_t4, 0.15e2) + (0.1e1 / 0.268369920e9)*_t13/pow(_t4, 0.13e2) - 0.128e3 / 0.3e1*_t14*_t3 + 0.16e2*_t3*_t4 + (0.1e1 / 0.240e3)*_t8/pow(_t4, 0.5e1) + (0.1e1 / 0.103680e6)*_t9/pow(_t4, 0.9e1) - 0.1e1 / 0.18e2*_t7/_t14)*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void m11_l_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  mgga_x_m11_l_params *params = (mgga_x_m11_l_params *)(p->params);

  double _hc0[2];
  pbe_f(p, x, _hc0);
  double _hc1[2];
  rpbe_f(p, x, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t5, POW_1_3(p->zeta_threshold), POW_1_3(_t4));
  const double _t7 = (0.1e1 / 0.6e1)*_t1*_t2*_t3*p->cam_omega/_t6;
  const double _t8 = _t7*rs;
  const double _t9 = 0.10e2*t;
  const double _t10 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t11 = _t10 + _t9;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = -_t10 + _t9;
  const double _t14 = _t12*_t13;
  const double _t15 = pow(_t11, -0.10e2);
  const double _t16 = pow(_t13, 0.10e2)*_t15;
  const double _t17 = (0.1e1 / (_t11 * _t11));
  const double _t18 = (_t13 * _t13)*_t17;
  const double _t19 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t20 = (_t13 * _t13 * _t13 * _t13)*_t19;
  const double _t21 = pow(_t11, -0.6e1);
  const double _t22 = pow(_t13, 0.6e1)*_t21;
  const double _t23 = pow(_t11, -0.8e1);
  const double _t24 = pow(_t13, 0.8e1)*_t23;
  const double _t25 = pow(_t11, -0.11e2);
  const double _t26 = pow(_t13, 0.11e2)*_t25;
  const double _t27 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t28 = (_t13 * _t13 * _t13)*_t27;
  const double _t29 = pow(_t11, -0.5e1);
  const double _t30 = pow(_t13, 0.5e1)*_t29;
  const double _t31 = pow(_t11, -0.7e1);
  const double _t32 = pow(_t13, 0.7e1)*_t31;
  const double _t33 = pow(_t11, -0.9e1);
  const double _t34 = pow(_t13, 0.9e1)*_t33;
  const double _t35 = -_t14*params->a[1] + _t16*params->a[10] + _t18*params->a[2] + _t20*params->a[4] + _t22*params->a[6] + _t24*params->a[8] - _t26*params->a[11] - _t28*params->a[3] - _t30*params->a[5] - _t32*params->a[7] - _t34*params->a[9] + params->a[0];
  const double _t36 = -_t14*params->b[1] + _t16*params->b[10] + _t18*params->b[2] + _t20*params->b[4] + _t22*params->b[6] + _t24*params->b[8] - _t26*params->b[11] - _t28*params->b[3] - _t30*params->b[5] - _t32*params->b[7] - _t34*params->b[9] + params->b[0];
  const double _t37 = _hc0[0]*_t35 + _hc1[0]*_t36;
  const double _t38 = -_t14*params->c[1] + _t16*params->c[10] + _t18*params->c[2] + _t20*params->c[4] + _t22*params->c[6] + _t24*params->c[8] - _t26*params->c[11] - _t28*params->c[3] - _t30*params->c[5] - _t32*params->c[7] - _t34*params->c[9] + params->c[0];
  const double _t39 = -_t14*params->d[1] + _t16*params->d[10] + _t18*params->d[2] + _t20*params->d[4] + _t22*params->d[6] + _t24*params->d[8] - _t26*params->d[11] - _t28*params->d[3] - _t30*params->d[5] - _t32*params->d[7] - _t34*params->d[9] + params->d[0];
  const double _t40 = _hc0[0]*_t38 + _hc1[0]*_t39;
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = -_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _t12*_t41;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = 0.2e1*params->a[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t33*pow(_t41, 0.9e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.10e2*params->a[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _t15*pow(_t41, 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = 0.11e2*params->a[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _t25*pow(_t41, 0.11e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _t17*(_t41 * _t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = 0.3e1*params->a[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _t27*(_t41 * _t41 * _t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = 0.4e1*params->a[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _t19*(_t41 * _t41 * _t41 * _t41);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = 0.5e1*params->a[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _t29*pow(_t41, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = 0.6e1*params->a[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t21*pow(_t41, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = 0.7e1*params->a[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _t31*pow(_t41, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = 0.8e1*params->a[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _t23*pow(_t41, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = 0.9e1*params->a[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = 0.2e1*params->b[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = 0.10e2*params->b[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = 0.11e2*params->b[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = 0.3e1*params->b[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = 0.4e1*params->b[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = 0.5e1*params->b[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = 0.6e1*params->b[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = 0.7e1*params->b[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = 0.8e1*params->b[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = 0.9e1*params->b[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = 0.2e1*params->c[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = 0.10e2*params->c[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = 0.11e2*params->c[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = 0.3e1*params->c[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = 0.4e1*params->c[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t78 = 0.5e1*params->c[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = 0.6e1*params->c[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t80 = 0.7e1*params->c[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = 0.8e1*params->c[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = 0.9e1*params->c[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = 0.2e1*params->d[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = 0.10e2*params->d[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = 0.11e2*params->d[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = 0.3e1*params->d[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = 0.4e1*params->d[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = 0.5e1*params->d[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = 0.6e1*params->d[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = 0.7e1*params->d[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = 0.8e1*params->d[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = 0.9e1*params->d[9];
#endif
  double _hc2[2];
  attenuation_erf(p, _t8, _hc2);
  double _hc3[2];
  one_minus_attenuation_erf(p, _t8, _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = _hc2[1]*_t37 + _hc3[1]*_t40;
#endif

  const double f = _hc2[0]*_t37 + _hc3[0]*_t40;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.10e2*_t12*(_hc2[0]*(_hc0[0]*(-_t14*_t43 + _t42*params->a[1] + _t43*_t49 + _t44*_t45 + _t44*_t62 + _t45*_t46 + _t46*_t47 + _t47*_t48 + _t49*_t50 + _t50*_t51 + _t51*_t52 + _t52*_t53 + _t53*_t54 + _t54*_t55 + _t55*_t56 + _t56*_t57 + _t57*_t58 + _t58*_t59 + _t59*_t60 + _t60*_t61 + _t61*_t62 + params->a[1]) + _hc1[0]*(-_t14*_t63 + _t42*params->b[1] + _t44*_t64 + _t44*_t72 + _t46*_t64 + _t46*_t65 + _t48*_t65 + _t49*_t63 + _t49*_t66 + _t51*_t66 + _t51*_t67 + _t53*_t67 + _t53*_t68 + _t55*_t68 + _t55*_t69 + _t57*_t69 + _t57*_t70 + _t59*_t70 + _t59*_t71 + _t61*_t71 + _t61*_t72 + params->b[1])) + _hc3[0]*(_hc0[0]*(-_t14*_t73 + _t42*params->c[1] + _t44*_t74 + _t44*_t82 + _t46*_t74 + _t46*_t75 + _t48*_t75 + _t49*_t73 + _t49*_t76 + _t51*_t76 + _t51*_t77 + _t53*_t77 + _t53*_t78 + _t55*_t78 + _t55*_t79 + _t57*_t79 + _t57*_t80 + _t59*_t80 + _t59*_t81 + _t61*_t81 + _t61*_t82 + params->c[1]) + _hc1[0]*(-_t14*_t83 + _t42*params->d[1] + _t44*_t84 + _t44*_t92 + _t46*_t84 + _t46*_t85 + _t48*_t85 + _t49*_t83 + _t49*_t86 + _t51*_t86 + _t51*_t87 + _t53*_t87 + _t53*_t88 + _t55*_t88 + _t55*_t89 + _t57*_t89 + _t57*_t90 + _t59*_t90 + _t59*_t91 + _t61*_t91 + _t61*_t92 + params->d[1])));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc2[0]*(_hc0[1]*_t35 + _hc1[1]*_t36) + _hc3[0]*(_hc0[1]*_t38 + _hc1[1]*_t39);
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.6e1*_t1*_t2*_t3*_t93*p->cam_omega*rs*my_piecewise3(_t5, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t4) * POW_1_3(_t4)))/(_t6 * _t6);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*_t93;
  out[5] = df_drs;
#endif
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

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc1[3];
  lda_x_spin(p, _t1, _hc0[0], _hc1);
  double _hc2[6];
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

  double _hc0[2];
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
  double _hc1[3];
  lda_x_spin(p, _t2, _hc0[0], _hc1);
  double _hc2[6];
  m11_l_f(p, _t2, _hc0[0], _t3*_t6, 0, _t8*ta, _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*(0.10e2*_hc2[1]*_t3*_t7*ta + 0.8e1*_hc2[3]*_t6/na + _hc2[5]*_t1) + _hc1[2]*_hc2[0]*_t1));
  const double dF_dgaa = _t11*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t3*_t4/_t5);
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
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[6];
  m11_l_f(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -_t3, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[6];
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
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[6];
  m11_l_f(p, _t6, _hc0[0], _t7*_t8, 0, _t9*ta, _hc2);
  double _hc3[2];
  z_thr(p, -_t4, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t6, _hc3[0], _hc4);
  double _hc5[6];
  m11_l_f(p, _t6, _hc3[0], _t10*_t11, 0, _t12*tb, _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc4[0]*_hc5[0]);
  const double _t17 = _hc5[5]*_t16;
  const double _t20 = _hc3[1]*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = -_hc4[2]*_t16;
  const double _t23 = _hc1[2]*_t16;
  const double _t24 = _hc0[1]*_t19;
  const double _t25 = _hc1[1]*_t24;
  const double _t26 = _hc2[5]*_t16;
  const double _t27 = _hc2[4]*_t24;
  const double _t29 = _t20*_t28;

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(0.10e2*_hc2[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc2[3]*_t7/(na * na * POW_1_3(na)) + _t18*_t27 + _t26) - 0.1e1 / 0.6e1*_hc2[0]*(_t18*_t25 + _t23)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[4]*_t21 - _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t21 + _t22)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(_t26 + _t27*_t28) - 0.1e1 / 0.6e1*_hc2[0]*(_t23 + _t25*_t28)) + my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc4[0]*(0.10e2*_hc5[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc5[3]*_t10/(nb * nb * POW_1_3(nb)) - _hc5[4]*_t29 + _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t29 + _t22)));
  const double dF_dgaa = _t2*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[3]*_t11/_t10);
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
