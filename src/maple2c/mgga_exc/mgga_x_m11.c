/*
  Generated from python/mgga_exc/mgga_x_m11.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m11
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

static inline void m11_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  mgga_x_m11_params *params = (mgga_x_m11_params *)(p->params);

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
  const double _t8 = 0.10e2*t;
  const double _t9 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t10 = _t8 + _t9;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t8 - _t9;
  const double _t13 = _t11*_t12;
  const double _t14 = pow(_t10, -0.10e2);
  const double _t15 = pow(_t12, 0.10e2)*_t14;
  const double _t16 = (0.1e1 / (_t10 * _t10));
  const double _t17 = (_t12 * _t12)*_t16;
  const double _t18 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t19 = (_t12 * _t12 * _t12 * _t12)*_t18;
  const double _t20 = pow(_t10, -0.6e1);
  const double _t21 = pow(_t12, 0.6e1)*_t20;
  const double _t22 = pow(_t10, -0.8e1);
  const double _t23 = pow(_t12, 0.8e1)*_t22;
  const double _t24 = pow(_t10, -0.11e2);
  const double _t25 = pow(_t12, 0.11e2)*_t24;
  const double _t26 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t27 = (_t12 * _t12 * _t12)*_t26;
  const double _t28 = pow(_t10, -0.5e1);
  const double _t29 = pow(_t12, 0.5e1)*_t28;
  const double _t30 = pow(_t10, -0.7e1);
  const double _t31 = pow(_t12, 0.7e1)*_t30;
  const double _t32 = pow(_t10, -0.9e1);
  const double _t33 = pow(_t12, 0.9e1)*_t32;
  const double _t34 = -_t13*params->a[1] + _t15*params->a[10] + _t17*params->a[2] + _t19*params->a[4] + _t21*params->a[6] + _t23*params->a[8] - _t25*params->a[11] - _t27*params->a[3] - _t29*params->a[5] - _t31*params->a[7] - _t33*params->a[9] + params->a[0];
  const double _t35 = -_t13*params->b[1] + _t15*params->b[10] + _t17*params->b[2] + _t19*params->b[4] + _t21*params->b[6] + _t23*params->b[8] - _t25*params->b[11] - _t27*params->b[3] - _t29*params->b[5] - _t31*params->b[7] - _t33*params->b[9] + params->b[0];
  const double _t36 = _hc0[0]*_t34 + _hc1[0]*_t35;
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = -_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = _t11*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = 0.2e1*params->a[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = _t32*pow(_t37, 0.9e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = 0.10e2*params->a[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _t14*pow(_t37, 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = 0.11e2*params->a[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t24*pow(_t37, 0.11e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = _t16*(_t37 * _t37);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = 0.3e1*params->a[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _t26*(_t37 * _t37 * _t37);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = 0.4e1*params->a[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _t18*(_t37 * _t37 * _t37 * _t37);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = 0.5e1*params->a[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _t28*pow(_t37, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = 0.6e1*params->a[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _t20*pow(_t37, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = 0.7e1*params->a[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _t30*pow(_t37, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = 0.8e1*params->a[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t22*pow(_t37, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = 0.9e1*params->a[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = 0.2e1*params->b[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = 0.10e2*params->b[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = 0.11e2*params->b[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = 0.3e1*params->b[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = 0.4e1*params->b[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = 0.5e1*params->b[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = 0.6e1*params->b[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = 0.7e1*params->b[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = 0.8e1*params->b[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = 0.9e1*params->b[9];
#endif
  double _hc2[2];
  attenuation_erf(p, _t7*rs, _hc2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = _hc2[1]*_t36;
#endif

  const double f = _hc2[0]*_t36;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.10e2*_hc2[0]*_t11*(_hc0[0]*(-_t13*_t39 + _t38*params->a[1] + _t39*_t45 + _t40*_t41 + _t40*_t58 + _t41*_t42 + _t42*_t43 + _t43*_t44 + _t45*_t46 + _t46*_t47 + _t47*_t48 + _t48*_t49 + _t49*_t50 + _t50*_t51 + _t51*_t52 + _t52*_t53 + _t53*_t54 + _t54*_t55 + _t55*_t56 + _t56*_t57 + _t57*_t58 + params->a[1]) + _hc1[0]*(-_t13*_t59 + _t38*params->b[1] + _t40*_t60 + _t40*_t68 + _t42*_t60 + _t42*_t61 + _t44*_t61 + _t45*_t59 + _t45*_t62 + _t47*_t62 + _t47*_t63 + _t49*_t63 + _t49*_t64 + _t51*_t64 + _t51*_t65 + _t53*_t65 + _t53*_t66 + _t55*_t66 + _t55*_t67 + _t57*_t67 + _t57*_t68 + params->b[1]));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc2[0]*(_hc0[1]*_t34 + _hc1[1]*_t35);
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.6e1*_t1*_t2*_t3*_t69*p->cam_omega*rs*my_piecewise3(_t5, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t4) * POW_1_3(_t4)))/(_t6 * _t6);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t69*_t7;
  out[5] = df_drs;
#endif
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
  double _hc0[2];
  pbe_f(p, _t1, _hc0);
  double _hc1[2];
  rpbe_f(p, _t1, _hc1);
  double _hc2[2];
  z_thr(p, 0, _hc2);
  const double _t3 = _hc2[0] + 0.1e1;
  double _hc3[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t3 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t3))), _hc3);
  double _hc4[3];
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
  double _hc0[2];
  pbe_f(p, _t5, _hc0);
  double _hc1[2];
  rpbe_f(p, _t5, _hc1);
  double _hc2[2];
  z_thr(p, 0, _hc2);
  const double _t7 = _hc2[0] + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t7 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t7)));
  const double _t52 = _hc0[0]*_t39 + _hc1[0]*_t51;
  const double _t55 = _hc0[1]*_t39;
  const double _t57 = _hc1[1]*_t51;
  const double _t68 = _hc0[0]*(_t18 + 0.10e2*_t20 + 0.11e2*_t22 + 0.2e1*_t24 + 0.3e1*_t26 + 0.4e1*_t28 + 0.5e1*_t30 + 0.6e1*_t32 + 0.7e1*_t34 + 0.8e1*_t36 + 0.9e1*_t38 + _t58*params->a[2] + _t59*params->a[10] + _t60*params->a[11] + _t61*params->a[3] + _t62*params->a[4] + _t63*params->a[5] + _t64*params->a[6] + _t65*params->a[7] + _t66*params->a[8] + _t67*params->a[9] + params->a[1]);
  const double _t70 = _hc1[0]*(_t40 + 0.10e2*_t41 + 0.11e2*_t42 + 0.2e1*_t43 + 0.3e1*_t44 + 0.4e1*_t45 + 0.5e1*_t46 + 0.6e1*_t47 + 0.7e1*_t48 + 0.8e1*_t49 + 0.9e1*_t50 + _t58*params->b[2] + _t59*params->b[10] + _t60*params->b[11] + _t61*params->b[3] + _t62*params->b[4] + _t63*params->b[5] + _t64*params->b[6] + _t65*params->b[7] + _t66*params->b[8] + _t67*params->b[9] + params->b[1]);
  double _hc3[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t6*_t8, _hc3);
  double _hc4[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t6*_t9, _hc2[0], _hc4);
  const double _t53 = _hc3[0]*_t52;
  const double _t54 = my_piecewise3(_t10, 0, _hc4[0]*_t53);
  const double _t71 = _hc3[0]*_hc4[0];

  const double zk = 0.2e1*_t54;
  const double dF_dna = 0.2e1*_t54 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.18e2)*_t3*(0.12e2*_hc3[0]*_hc4[0]*_t2*(-_t55*_t56 - _t56*_t57 + _t68*_t69 + _t69*_t70)/na - _hc3[1]*_hc4[0]*_t52*_t8 - 0.3e1*_hc4[2]*_t53*_t9));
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
  const double gbb = sigma[2];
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
  double _hc0[2];
  pbe_f(p, _t1, _hc0);
  double _hc1[2];
  rpbe_f(p, _t1, _hc1);
  double _hc2[2];
  z_thr(p, _t6, _hc2);
  double _hc3[2];
  z_thr(p, _t6, _hc3);
  double _hc4[2];
  attenuation_erf(p, _t10/my_piecewise3(_hc2[0] + _t7 <= 0, _t8, POW_1_3(_hc3[0] + 0.1e1)), _hc4);
  double _hc5[3];
  lda_x_spin(p, _t11, _hc3[0], _hc5);
  double _hc6[2];
  pbe_f(p, _t12, _hc6);
  double _hc7[2];
  rpbe_f(p, _t12, _hc7);
  double _hc8[2];
  z_thr(p, -_t3*_t5, _hc8);
  double _hc9[2];
  z_thr(p, -_t6, _hc9);
  double _hc10[2];
  attenuation_erf(p, _t10/my_piecewise3(_hc8[0] + _t7 <= 0, _t8, POW_1_3(_hc9[0] + 0.1e1)), _hc10);
  double _hc11[3];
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
  const double gbb = sigma[2];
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
  double _hc0[2];
  pbe_f(p, _t3, _hc0);
  double _hc1[2];
  rpbe_f(p, _t3, _hc1);
  double _hc2[2];
  z_thr(p, _t8, _hc2);
  double _hc3[2];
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
  double _hc4[2];
  attenuation_erf(p, _t13*_t16, _hc4);
  double _hc5[3];
  lda_x_spin(p, _t18, _hc3[0], _hc5);
  double _hc6[2];
  pbe_f(p, _t21, _hc6);
  double _hc7[2];
  rpbe_f(p, _t21, _hc7);
  double _hc8[2];
  z_thr(p, -_t5*_t7, _hc8);
  double _hc9[2];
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
  const double _t125 = _hc5[2]*_t117;
  const double _t127 = 0.6e1*_hc5[1];
  const double _t130 = _hc4[1]*_hc5[0]*_t13*_t15;
  const double _t149 = _hc9[1]*_t147;
  const double _t150 = _hc6[1]*_t99;
  const double _t152 = _hc7[1]*_t112;
  const double _t163 = _hc6[0]*(_t153*params->a[2] + _t154*params->a[10] + _t155*params->a[11] + _t156*params->a[3] + _t157*params->a[4] + _t158*params->a[5] + _t159*params->a[6] + _t160*params->a[7] + _t161*params->a[8] + _t162*params->a[9] + _t78 + 0.10e2*_t80 + 0.11e2*_t82 + 0.2e1*_t84 + 0.3e1*_t86 + 0.4e1*_t88 + 0.5e1*_t90 + 0.6e1*_t92 + 0.7e1*_t94 + 0.8e1*_t96 + 0.9e1*_t98 + params->a[1]);
  const double _t165 = _hc7[0]*(_t101 + 0.10e2*_t102 + 0.11e2*_t103 + 0.2e1*_t104 + 0.3e1*_t105 + 0.4e1*_t106 + 0.5e1*_t107 + 0.6e1*_t108 + 0.7e1*_t109 + 0.8e1*_t110 + 0.9e1*_t111 + _t153*params->b[2] + _t154*params->b[10] + _t155*params->b[11] + _t156*params->b[3] + _t157*params->b[4] + _t158*params->b[5] + _t159*params->b[6] + _t160*params->b[7] + _t161*params->b[8] + _t162*params->b[9] + params->b[1]);
  const double _t167 = _hc4[0]*_hc5[0];
  double _hc10[2];
  attenuation_erf(p, _t16*_t24, _hc10);
  double _hc11[3];
  lda_x_spin(p, _t18, _hc9[0], _hc11);
  const double _t115 = _hc10[0]*_t114;
  const double _t116 = my_piecewise3(_t25, 0, _hc5[0]*_t70) + my_piecewise3(_t71, 0, _hc11[0]*_t115);
  const double _t118 = -_hc11[2]*_t117;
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
