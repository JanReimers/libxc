/*
  Generated from python/gga_exc/hyb_gga_xc_wb97.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_wb97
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

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*(0.1e1 - _t4);
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t5*mgamma*x;
  out[1] = df_dx;
  const double df_dmgamma = _t1*_t5;
  out[2] = df_dmgamma;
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

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, POW_1_3(p->zeta_threshold), POW_1_3(_t2));
  const double _t5 = _t1*p->cam_omega/_t4;
  const double _t6 = (0.1e1 / (rs));
  const double _t8 = M_CBRT3*_t1/M_CBRTPI;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = (0.1e1 / 0.16e2)*_t8;
#endif
  double _hc0[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t5*rs, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t7 = POW_1_3(0.6e1)*_hc0[0]*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.3e1*_t7;
#endif

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t7*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*(_hc0[1]*_hc1[0]*_t1*_t10*p->cam_omega*my_piecewise3(_t3, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t2) * POW_1_3(_t2)))/(_t4 * _t4) - _hc1[1]*_t9);
  out[1] = df_dz;
  const double df_drs = _hc1[0]*_t11*_t6*(-_hc0[1]*_t10*_t5 + _t9);
  out[2] = df_drs;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241116987276022*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063883732000000002*rs + 0.03109;
  const double _t18 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482233974552045*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
  const double df_drs = -0.0010986933022051897*_t10*_t16 + _t16*_t22*(0.0021973866044103793*_t10 - _t17*(0.15698273699999998*_t25 + 0.2194783005*_t26 + 0.038873070599999997*rs + 0.19268649300000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063883732000000002*_t20 - 0.58482233974552045*_t27 + _t28) + 0.29241116987276022*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void wb97_fx(const xc_func_type *p, double xs, double *out) {
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  double _hc0[3];
  b97_u(p, 0.0040000000000000001, xs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c_x[4] + _hc0[0]*params->c_x[1] + _t1*params->c_x[2] + _t2*params->c_x[3] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*(0.2e1*_hc0[0]*params->c_x[2] + 0.3e1*_t1*params->c_x[3] + 0.4e1*_t2*params->c_x[4] + params->c_x[1]);
  out[1] = df_dxs;
#endif
}

static inline void wb97_x_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  double _hc0[3];
  lda_x_erf_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[2];
  wb97_fx(p, xs0, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[1]);
  out[2] = df_dxs0;
  const double df_drs = my_piecewise3(_t1, 0, _hc0[2]*_hc1[0]);
  out[3] = df_drs;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(n_s)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(sigma_ss);
  const double _t5 = -p->dens_threshold + n_s <= 0;
  double _hc0[4];
  wb97_x_z1(p, _t1*_t3, _t4/(n_s * POW_1_3(n_s)), 0, _hc0);

  const double f = my_piecewise3(_t5, 0, _hc0[0]*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _hc0[2]*_t3/_t4);
  out[1] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t5, 0, _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.8e1*_hc0[2]*_t4/n_s + _hc0[3]*_t1));
  out[2] = df_dn_s;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.1018665524*_t2 + 0.4723158174*_t3 + 0.030651995080000001*_t4 + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729901239999999*_t2 + 0.34979731799999997*_t3 + 0.016775883539999998*_t4 + 0.12236657939999999*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.0037573575*rs + 0.033773999999999998;
  const double _t12 = _t10*_t11;
  const double _t13 = M_CBRT2;
  const double _t14 = (0.2e1*_t13 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.1e1 - _t13);
  const double _t15 = 0.29241116987276022*_t14;
  const double _t16 = 0.0063883732000000002*rs + 0.03109;
  const double _t17 = 0.104655158*_t2 + 0.438956601*_t3 + 0.019436535299999998*_t4 + 0.19268649300000001*rs;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = xc_log1p(_t18);
  const double _t20 = (0.1e1 / 0.2e1)*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = sqrt(rs);
  const double _t22 = (0.1e1 / (_t3));
  const double _t23 = _t11*(0.04459485186*_t21 + 0.17489865899999998*_t22 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t24 = _t1*(0.15279982860000002*_t21 + 0.2361579087*_t22 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t12*_t15 - _t20*(_t1*_t7 - 0.58482233974552045*_t12 - _t16*_t19);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986933022051897*_t10*_t14 + _t15*_t23 + _t20*(0.0021973866044103793*_t10 - _t16*(0.15698273699999998*_t21 + 0.2194783005*_t22 + 0.038873070599999997*rs + 0.19268649300000001)/((_t17 * _t17)*(_t18 + 0.1e1)) + 0.0063883732000000002*_t19 - 0.58482233974552045*_t23 + _t24) + _t24;
  out[1] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.4723158174*_t2 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs + 0.1018665524*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279982860000002*sqrt(rs) + 0.061303990160000002*rs + 0.2230841432 + 0.2361579087/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.0132882934*_t5;
  out[1] = df_drs;
#endif
}

static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0060000000000000001*_t1;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x*(-7.2000000000000002e-5*_t1*_t3 + 0.012);
  out[1] = df_dx;
#endif
}

static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.20000000000000001*_t1;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x*(-0.080000000000000016*_t1*_t3 + 0.40000000000000002);
  out[1] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[3];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[2];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t2, _hc1);
  double _hc2[2];
  f_pw_zeta0(p, POW_1_3(0.6e1)*_t2, _hc2);
  double _hc3[2];
  b97_u_mgamma0p00600000000000000(p, _t3, _hc3);
  double _hc4[2];
  b97_u_mgamma0p200000000000000(p, _t3, _hc4);
  const double _t4 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]);

  const double zk = (0.2e1*_hc0[0] + na*(_t4*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[3] + ((_hc4[0]) * (_hc4[0]))*params->c_ss[2] + _hc4[0]*params->c_ss[1] + params->c_ss[0]) + (_hc2[0] - _t4)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[3] + ((_hc3[0]) * (_hc3[0]))*params->c_ab[2] + _hc3[0]*params->c_ab[1] + params->c_ab[0])))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = POW_1_3(0.6e1)*_t2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = M_CBRT2;
  const double _t9 = sqrt(gaa);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t15 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t24 = _t10/(na * na * POW_1_3(na));
  double _hc0[3];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[2];
  f_pw_zeta1(p, _t3*_t5, _hc1);
  double _hc2[2];
  f_pw_zeta0(p, _t5*_t6, _hc2);
  double _hc3[2];
  b97_u_mgamma0p00600000000000000(p, _t11, _hc3);
  double _hc4[2];
  b97_u_mgamma0p200000000000000(p, _t11, _hc4);
  const double _t12 = ((_hc4[0]) * (_hc4[0]));
  const double _t13 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t14 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t12*params->c_ss[2] + _t13*params->c_ss[3] + params->c_ss[0];
  const double _t16 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t17 = 0.2e1*_t16;
  const double _t18 = _hc2[0] - _t17;
  const double _t19 = ((_hc3[0]) * (_hc3[0]));
  const double _t20 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t21 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t19*params->c_ab[2] + _t20*params->c_ab[3] + params->c_ab[0];
  const double _t22 = _t14*_t17 + _t18*_t21;
  const double _t23 = _hc4[1]*(0.2e1*_hc4[0]*params->c_ss[2] + 0.3e1*_t12*params->c_ss[3] + 0.4e1*_t13*params->c_ss[4] + params->c_ss[1]);
  const double _t25 = 0.12e2*my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_hc1[1]*_t3*_t7);
  const double _t26 = _hc3[1]*_t18*(0.2e1*_hc3[0]*params->c_ab[2] + 0.3e1*_t19*params->c_ab[3] + 0.4e1*_t20*params->c_ab[4] + params->c_ab[1]);

  const double zk = (0.2e1*_hc0[0] + _t22*na)/na;
  const double dF_dna = _hc0[2] + _t22 - 0.1e1 / 0.6e1*na*(-_t14*_t25 + 0.16e2*_t16*_t23*_t24 + _t21*(_hc2[1]*_t6*_t7 + _t25) + 0.8e1*_t24*_t26);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + (0.1e1 / 0.2e1)*_t4*_t8*(_t17*_t23 + _t26)/_t9;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = POW_1_3(_t1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t9 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t7);
  const double _t10 = POW_1_3(0.12e2)*_t9;
  const double _t11 = 0.2e1*nb;
  const double _t12 = -_t2*(-_t11 + _t4) <= 0;
  const double _t13 = _t2*_t3;
  const double _t15 = _t11*_t2;
  double _hc0[3];
  f_pw(p, _t10*my_piecewise3(_t5, _t6, _t8/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*my_piecewise3(_t12, _t6, _t8/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t9, _t2*(na - nb), _hc2);
  double _hc3[3];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc3);
  double _hc4[3];
  b97_u(p, 0.20000000000000001, sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[3];
  b97_u(p, 0.20000000000000001, sqrt(gbb)/(nb * POW_1_3(nb)), _hc5);
  double _hc6[3];
  xchan(p, na, gaa, _hc6);
  double _hc7[3];
  xchan(p, nb, gbb, _hc7);
  const double _t14 = my_piecewise3(_t13 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t13));
  const double _t16 = my_piecewise3(_t15 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t12, p->zeta_threshold, _t15));

  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*(_t14*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[3] + ((_hc4[0]) * (_hc4[0]))*params->c_ss[2] + _hc4[0]*params->c_ss[1] + params->c_ss[0]) + _t16*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[3] + ((_hc5[0]) * (_hc5[0]))*params->c_ss[2] + _hc5[0]*params->c_ss[1] + params->c_ss[0]) - (-_hc2[0] + _t14 + _t16)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[3] + ((_hc3[0]) * (_hc3[0]))*params->c_ab[2] + _hc3[0]*params->c_ab[1] + params->c_ab[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t3 + _t4;
  const double _t6 = -_t2*_t5 <= 0;
  const double _t7 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/POW_1_3(na);
  const double _t10 = POW_1_3(_t1);
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = my_piecewise3(_t6, _t7, _t11*_t9);
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t18 + _t4;
  const double _t20 = -_t19*_t2 <= 0;
  const double _t21 = _t8/POW_1_3(nb);
  const double _t22 = my_piecewise3(_t20, _t7, _t11*_t21);
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = _t2*(na - nb);
  const double _t25 = M_SQRT2;
  const double _t26 = sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t27 = sqrt(gaa);
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t29 = sqrt(gbb);
  const double _t30 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t34 = _t2*_t3;
  const double _t35 = _t34 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t36 = my_piecewise3(_t6, p->zeta_threshold, _t34);
  const double _t42 = _t18*_t2;
  const double _t43 = _t42 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t44 = my_piecewise3(_t20, p->zeta_threshold, _t42);
  const double _t53 = 0.2e1*params->c_ss[2];
  const double _t54 = 0.3e1*params->c_ss[3];
  const double _t55 = 0.4e1*params->c_ss[4];
  const double _t59 = (0.1e1 / (_t1 * _t1));
  const double _t61 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t62 = (0.1e1 / 0.6e1)*_t21;
  const double _t63 = -_t2*_t22;
  const double _t64 = _t13*_t16;
  const double _t67 = 0.2e1*_t2;
  const double _t69 = -_t12*_t2;
  const double _t70 = (0.1e1 / 0.6e1)*_t9;
  const double _t75 = (0.1e1 / 0.6e1)*_t1;
  const double _t80 = (0.1e1 / 0.4e1)*_t1;
  double _hc0[3];
  f_pw(p, _t12*_t17, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t17*_t22, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t14*_t23, _t24, _hc2);
  double _hc3[3];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t25*_t26, _hc3);
  double _hc4[3];
  b97_u(p, 0.20000000000000001, _t27*_t28, _hc4);
  double _hc5[3];
  b97_u(p, 0.20000000000000001, _t29*_t30, _hc5);
  double _hc6[3];
  xchan(p, na, gaa, _hc6);
  double _hc7[3];
  xchan(p, nb, gbb, _hc7);
  const double _t31 = ((_hc4[0]) * (_hc4[0]));
  const double _t32 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t33 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t31*params->c_ss[2] + _t32*params->c_ss[3] + params->c_ss[0];
  const double _t37 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t38 = my_piecewise3(_t35, 0, _t36*_t37);
  const double _t39 = ((_hc5[0]) * (_hc5[0]));
  const double _t40 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t41 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + _hc5[0]*params->c_ss[1] + _t39*params->c_ss[2] + _t40*params->c_ss[3] + params->c_ss[0];
  const double _t45 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t46 = my_piecewise3(_t43, 0, _t44*_t45);
  const double _t47 = ((_hc3[0]) * (_hc3[0]));
  const double _t48 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t49 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t47*params->c_ab[2] + _t48*params->c_ab[3] + params->c_ab[0];
  const double _t50 = -_hc2[0];
  const double _t51 = _t38 + _t46 + _t50;
  const double _t52 = _t33*_t38 + _t41*_t46 - _t49*_t51;
  const double _t56 = _hc4[1]*_t38*(_hc4[0]*_t53 + _t31*_t54 + _t32*_t55 + params->c_ss[1]);
  const double _t57 = _hc3[1]*_t25*(0.2e1*_hc3[0]*params->c_ab[2] + 0.3e1*_t47*params->c_ab[3] + 0.4e1*_t48*params->c_ab[4] + params->c_ab[1])/_t26;
  const double _t58 = 0.4e1*_t51*_t57;
  const double _t60 = 0.6e1*_hc1[0];
  const double _t65 = _hc1[2]*_t44*_t64;
  const double _t66 = 0.6e1*my_piecewise3(_t43, 0, (0.1e1 / 0.12e2)*_t60*my_piecewise3(_t20, 0, -_t18*_t59) + (0.1e1 / 0.12e2)*_t65*(_t63 + 0.3e1*my_piecewise3(_t20, 0, _t61*_t62)));
  const double _t68 = 0.6e1*_hc0[0];
  const double _t71 = _hc0[2]*_t36*_t64;
  const double _t72 = 0.6e1*my_piecewise3(_t35, 0, (0.1e1 / 0.12e2)*_t68*my_piecewise3(_t6, 0, _t67*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t71*(_t69 + 0.3e1*my_piecewise3(_t6, 0, _t70*(-_t10/na + _t61))));
  const double _t73 = _hc2[2]*_t23/(_t1 * POW_1_3(_t1));
  const double _t74 = 0.6e1*_hc2[1]*_t2;
  const double _t76 = _hc5[1]*_t46*(_hc5[0]*_t53 + _t39*_t54 + _t40*_t55 + params->c_ss[1]);
  const double _t77 = 0.6e1*my_piecewise3(_t35, 0, (0.1e1 / 0.12e2)*_t68*my_piecewise3(_t6, 0, -_t3*_t59) + (0.1e1 / 0.12e2)*_t71*(_t69 + 0.3e1*my_piecewise3(_t6, 0, _t61*_t70)));
  const double _t78 = 0.6e1*my_piecewise3(_t43, 0, (0.1e1 / 0.12e2)*_t60*my_piecewise3(_t20, 0, _t67*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t65*(_t63 + 0.3e1*my_piecewise3(_t20, 0, _t62*(-_t10/nb + _t61))));
  const double _t79 = _t57*(_t50 + my_piecewise3(_t35, 0, _t37*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t34)) + my_piecewise3(_t43, 0, _t45*my_piecewise3(-_t19*_t2 <= 0, p->zeta_threshold, _t42)));

  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*_t52);
  const double dF_dna = _hc6[2] + _t52 + _t75*(-0.8e1*_t27*_t56/(na * na * POW_1_3(na)) + _t33*_t72 + _t41*_t66 - _t49*(_t66 + _t72 + _t73 + _t74*(_t24 - 0.1e1)) + _t58*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double dF_dnb = _hc7[2] + _t52 + _t75*(-0.8e1*_t29*_t76/(nb * nb * POW_1_3(nb)) + _t33*_t77 + _t41*_t78 - _t49*(_t73 + _t74*(_t24 + 0.1e1) + _t77 + _t78) + _t58*gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double dF_dgaa = _hc6[1] - _t28*_t80*(_t28*_t79 - 0.2e1*_t56/_t27);
  const double dF_dgab = 0;
  const double dF_dgbb = _hc7[1] - _t30*_t80*(_t30*_t79 - 0.2e1*_t76/_t29);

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
}
#endif
