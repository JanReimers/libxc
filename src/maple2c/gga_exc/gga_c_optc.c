/*
  Generated from python/gga_exc/gga_c_optc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_optc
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.04459485186*_t25 + 0.17489865899999998*_t26 + 0.033551767079999996*rs + 0.12236657939999999)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279982860000002*_t25 + 0.2361579087*_t26 + 0.061303990160000002*rs + 0.2230841432)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.0132882934*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986933022051897*_t10*_t16 + _t16*_t22*(0.0021973866044103793*_t10 - _t17*(0.15698273699999998*_t25 + 0.2194783005*_t26 + 0.038873070599999997*rs + 0.19268649300000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063883732000000002*_t20 - 0.58482233974552045*_t27 + _t28) + 0.29241116987276022*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = xc_expm1(-104.54287582118428*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_hc0[0]*_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = M_PI*_t7*(_t8 + 0.1e1)/(_t8 * _t8);
#endif

  const double f = 0.88547815820543074*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*M_CBRTPI/_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 2.656434474616292*_t9*(-313.62862746355285*_hc0[0]*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/_t6 + 104.54287582118428*_hc0[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 277.7112994069239*_hc0[2]*_t9;
  out[2] = df_drs;
#endif
}

static inline void H0(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  A(p, rs, z, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (t * t);
  const double _t3 = M_CBRTPI;
  const double _t4 = (t * t * t * t);
  const double _t5 = _hc0[0]*_t2;
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = (0.1e1 / (((_hc0[0]) * (_hc0[0]))*_t4 + _t6));
  const double _t8 = _t6*_t7;
  const double _t9 = 0.88547815820543074*_t1*_t2*_t3*_t8;
  const double _t10 = xc_log1p(_t9);
  const double _t11 = z + 0.1e1;
  const double _t12 = _t11 <= p->zeta_threshold;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = 0.1e1 - z;
  const double _t15 = _t14 <= p->zeta_threshold;
  const double _t16 = my_piecewise3(_t12, _t13, (POW_1_3(_t11) * POW_1_3(_t11))) + my_piecewise3(_t15, _t13, (POW_1_3(_t14) * POW_1_3(_t14)));
  const double _t17 = (_t16 * _t16 * _t16);
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t8*(0.2e1*_t5 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _t7/(_t9 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = M_CBRT3/_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t19*_t4*(0.1e1 - _t18);
#endif

  const double f = 0.003188484444444444*_t1*_t10*_t17/(M_CBRTPI * M_CBRTPI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.3e1 / 0.8e1)*_t19*_t21*t*(-0.045173333333333315*_t18*_t5 + 0.090346666666666631*_t5 + 0.045173333333333315);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.8e1)*(_t16 * _t16)*_t20*(0.067759999999999973*_hc0[1]*_t16*_t22 + 0.07652362666666665*_t10*_t20*(my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)/POW_1_3(_t11)) + my_piecewise3(_t15, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t14))));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.0084699999999999966*_hc0[2]*_t21*_t22;
  out[3] = df_drs;
#endif
}

static inline void RG_C_xc(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / ((472.0*_t1 + 8723.0*rs + 0.1000e4)));
  const double _t3 = _t2*(0.0073889999999999997*_t1 + 23.265999999999998*rs + 2.5680000000000001);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*(-_t3*(944.0*rs + 8723.0) + 0.014777999999999999*rs + 23.265999999999998);
  out[1] = df_drs;
#endif
}

static inline void H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[2];
  RG_C_xc(p, rs, _hc0);
  const double _t1 = M_CBRT3;
  const double _t2 = (t * t);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.1e1 - z;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = my_piecewise3(_t5, _t6, (POW_1_3(_t4) * POW_1_3(_t4))) + my_piecewise3(_t8, _t6, (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t10 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t11 = (_t9 * _t9 * _t9 * _t9);
  const double _t12 = exp(-0.25e2 / 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*_t10*_t11*_t2*rs);
  const double _t13 = _t12*_t3*(_t9 * _t9 * _t9);
  const double _t14 = _t13*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc0[0] - 0.0018535714285714284;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t10*_t11*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t16*rs;
#endif

  const double f = (0.1e1 / 0.8e1)*_t1*_t14*(0.16e2*_hc0[0] - 0.029657142857142854);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t13*_t15*t*(_t1 - 0.25e2 / 0.3e1*_t17);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.2e1*_t12*_t15*_t2*_t3*(_t9 * _t9)*(0.3e1*_t1 - 0.100e3 / 0.3e1*_t17)*(my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)/POW_1_3(_t4)) + my_piecewise3(_t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t7)));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*(0.2e1*_hc0[1]*_t1 - 0.1e1 / 0.384e3*_t16*(0.6400e4*_hc0[0] - 11.862857142857143));
  out[3] = df_drs;
#endif
}

static inline void f_pw91(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t1*_t8*xt;
  const double _t10 = (0.1e1 / 0.4e1)/sqrt(rs);
  const double _t11 = _t10*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t12*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / 0.8e1)*_t9/pow(rs, 0.3e1 / 0.2e1);
#endif
  double _hc0[4];
  H0(p, rs, z, _t11, _hc0);
  double _hc1[4];
  H1(p, rs, z, _t11, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t12*_t8*(_hc0[1] + _hc1[1]);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t13 + _hc0[2] - _hc1[1]*_t13 + _hc1[2] + _hc2[1];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t14 + _hc0[3] - _hc1[1]*_t14 + _hc1[3] + _hc2[2];
  out[5] = df_drs;
#endif
}

static inline void optc_f2(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(-_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = _t1 <= p->zeta_threshold;
  const double _t12 = my_piecewise3(_t11, p->zeta_threshold, _t1);
  const double _t13 = -_t7;
  const double _t14 = _t13 <= p->zeta_threshold;
  const double _t15 = my_piecewise3(_t14, p->zeta_threshold, _t13);
  double _hc0[6];
  f_pw91(p, _t6, 0.1e1, xs0, 0, 0, _hc0);
  double _hc1[6];
  f_pw91(p, _t10, -0.1e1, xs1, 0, 0, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc0[5]*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[5]*_t15;
#endif

  const double f = (0.1e1 / 0.2e1)*_hc0[0]*_t12 + (0.1e1 / 0.2e1)*_hc1[0]*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = (0.1e1 / 0.2e1)*_hc1[3]*_t15;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = (0.1e1 / 0.2e1)*_hc0[3]*_t12;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t11, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t14, 0, -0.1e1) - 0.1e1 / 0.6e1*_t10*_t17*_t8 - 0.1e1 / 0.6e1*_t16*_t2*_t6;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_t4*(_t16*_t3 + _t17*_t9);
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)/(_t2*POW_1_3(na));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = _t3*_t5;
  const double _t7 = M_CBRT3;
  const double _t8 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = my_piecewise3(_t8, _t9, 0.1e1);
  const double _t11 = (_t10 * _t10);
  const double _t12 = (M_PI * M_CBRTPI);
  const double _t13 = gaa/(_t12*(na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = gaa/(na * na * POW_1_3(na));
  const double _t15 = (_t10 * _t10 * _t10);
  const double _t16 = (0.1e1 / (_t11));
  const double _t17 = (M_CBRTPI * M_CBRTPI);
  const double _t18 = _t17*_t7;
  const double _t21 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t22 = _t12*(gaa * gaa)/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t23 = _t2*_t21;
  const double _t24 = M_PI*_t14;
  const double _t25 = _t21/_t17;
  const double _t26 = _t9 + my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t9, (POW_1_3(0.2e1) * POW_1_3(0.2e1)));
  const double _t27 = (_t26 * _t26);
  const double _t28 = M_CBRT2;
  const double _t29 = _t14*_t28;
  const double _t30 = (0.1e1 / (_t27));
  const double _t31 = (_t26 * _t26 * _t26);
  const double _t32 = 104.54287582118428*_t18/_t31;
  const double _t35 = 0.22136953955135769*_t14*_t17*_t5;
  const double _t36 = 0.049004473041180115*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t22/(_t26 * _t26 * _t26 * _t26);
  const double _t37 = 0.664108618654073*_t24*_t28;
  const double _t38 = 0.073789846517119229*_t23*_t29*_t30;
  const double _t39 = 0.003188484444444444*_t25*_t31;
  double _hc0[3];
  f_pw(p, _t4, 0.1e1, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t4, _hc1);
  double _hc2[3];
  f_pw(p, _t4, -0.1e1, _hc2);
  double _hc3[3];
  f_pw(p, _t6, 0, _hc3);
  double _hc4[2];
  RG_C_xc(p, _t6, _hc4);
  const double _t19 = xc_expm1(-13.067859477648035*_hc3[0]*_t18/_t15);
  const double _t20 = _t16/_t19;
  const double _t33 = xc_expm1(-_hc0[0]*_t32);
  const double _t34 = _t30/_t33;
  const double _t40 = xc_expm1(-_hc2[0]*_t32);
  const double _t41 = _t30/_t40;

  const double zk = params->c1*(_hc3[0] + _t10*_t14*(_hc4[0] - 0.0018535714285714284)*exp(-0.25e2 / 0.3e1*_t11*_t13*_t7) + 0.025507875555555552*_t15*_t25*xc_log1p(0.018447461629279807*_t14*_t16*_t23*(0.16602715466351825*_t20*_t24 + _t23)/(0.055342384887839421*_t14*_t18*_t20 + 0.1e1 + 0.0030627795650737572*_t21*_t22/((_t10 * _t10 * _t10 * _t10)*(_t19 * _t19))))) - 0.1e1 / 0.2e1*(params->c1 - params->c2)*(_hc0[0] + _hc2[0] + _t26*_t29*(_hc1[0] - 0.0018535714285714284)*exp(-0.25e2 / 0.12e2*_t1*_t13*_t27) + _t39*xc_log1p(_t38*(_t23 + _t34*_t37)/(_t34*_t35 + 0.1e1 + _t36/(_t33 * _t33))) + _t39*xc_log1p(_t38*(_t23 + _t37*_t41)/(_t35*_t41 + _t36/(_t40 * _t40) + 0.1e1)))*my_piecewise3(_t8, p->zeta_threshold, 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = _t4*_t5;
  const double _t7 = POW_1_3(0.6e1);
  const double _t8 = _t3*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t11 = _t10*gaa;
  const double _t12 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = my_piecewise3(_t12, _t13, 0.1e1);
  const double _t15 = (M_PI * M_CBRTPI);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t16/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t18 = (_t14 * _t14);
  const double _t19 = M_CBRT3;
  const double _t20 = _t19*gaa;
  const double _t21 = _t18*_t20;
  const double _t22 = exp(-0.25e2 / 0.3e1*_t17*_t21);
  const double _t25 = (_t14 * _t14 * _t14);
  const double _t26 = (0.1e1 / (_t18));
  const double _t27 = (M_CBRTPI * M_CBRTPI);
  const double _t28 = _t19*_t27;
  const double _t29 = (0.1e1 / (_t25));
  const double _t35 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t36 = _t15*_t35;
  const double _t37 = (gaa * gaa);
  const double _t38 = _t37/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t40 = _t2*_t35;
  const double _t41 = M_PI*_t11;
  const double _t45 = _t11*_t40;
  const double _t47 = _t35/_t27;
  const double _t49 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t50 = _t13 + my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t13, _t49);
  const double _t51 = (_t50 * _t50);
  const double _t52 = exp(-0.25e2 / 0.12e2*_t1*_t17*_t51*gaa);
  const double _t53 = M_CBRT2;
  const double _t57 = (0.1e1 / (_t51));
  const double _t58 = (_t50 * _t50 * _t50);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = 104.54287582118428*_t28*_t59;
  const double _t65 = _t27*_t7;
  const double _t66 = 0.22136953955135769*_t65;
  const double _t68 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t15;
  const double _t69 = 0.049004473041180115*_t38*_t68/(_t50 * _t50 * _t50 * _t50);
  const double _t71 = _t41*_t53;
  const double _t72 = 0.664108618654073*_t71;
  const double _t75 = 0.073789846517119229*_t45*_t57;
  const double _t77 = 0.003188484444444444*_t47*_t58;
  const double _t87 = (params->c1 - params->c2)*my_piecewise3(_t12, p->zeta_threshold, 0.1e1);
  const double _t89 = (0.1e1 / (na * POW_1_3(na)));
  const double _t90 = 0.3e1*_t8;
  const double _t91 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t92 = _t91*gaa;
  const double _t93 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = pow(na, -0.6e1);
  const double _t95 = 0.2e1*_t16*_t19*_t37*_t94;
  const double _t96 = _t40*_t91;
  const double _t97 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t101 = _t94*gaa;
  const double _t102 = POW_1_3(0.18e2)*_t101*_t15;
  const double _t103 = _t27*_t91;
  const double _t104 = M_PI*_t93;
  const double _t105 = (M_PI * M_CBRTPI * M_CBRTPI)*_t101*_t7;
  const double _t107 = _t20*_t3;
  const double _t108 = 0.12e2*_t4*_t89;
  const double _t109 = 0.24e2*_t52;
  const double _t110 = _t107*_t50;
  const double _t111 = 0.0043918518518518499*_t53*_t96;
  const double _t113 = 0.0058333333333333301*M_PI*_t49;
  const double _t114 = pow(_t50, -0.5e1);
  const double _t117 = 0.04355953159216009*_t102;
  const double _t118 = 0.51652892561983466*_t103*_t7;
  const double _t119 = 0.22868754085884055*_t68;
  const double _t120 = 23.142608283910327*_t104*_t59;
  const double _t121 = 10.24613707965333*_t105;
  const double _t123 = 0.27e2*_t110;
  const double _t128 = 0.3e1*_t10;
  const double _t129 = _t16/pow(na, 0.5e1);
  const double _t130 = _t128*_t47;
  const double _t131 = 0.0018822222222222215*_t40;
  const double _t132 = 0.0024999999999999988*_t71;
  const double _t133 = 0.098008946082360229*_t65;
  const double _t134 = 0.0056466666666666644*_t71;
  const double _t135 = _t130*_t53;
  double _hc0[3];
  f_pw(p, _t6, 0.1e1, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t6, _hc1);
  double _hc2[3];
  f_pw(p, _t6, -0.1e1, _hc2);
  double _hc3[3];
  f_pw(p, _t9, 0, _hc3);
  double _hc4[2];
  RG_C_xc(p, _t9, _hc4);
  const double _t23 = _t22*(_hc4[0] - 0.0018535714285714284);
  const double _t24 = _t14*_t23;
  const double _t30 = xc_expm1(-13.067859477648035*_hc3[0]*_t28*_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t26*_t31;
  const double _t33 = _t11*_t28*_t32;
  const double _t34 = (0.1e1 / (_t30 * _t30));
  const double _t39 = (0.1e1 / ((0.055342384887839421*_t33 + 0.1e1 + 0.0030627795650737572*_t34*_t36*_t38/(_t14 * _t14 * _t14 * _t14))));
  const double _t42 = _t32*_t41;
  const double _t43 = _t40 + 0.16602715466351825*_t42;
  const double _t44 = _t39*_t43;
  const double _t46 = 0.018447461629279807*_t26*_t44*_t45;
  const double _t48 = _hc3[0] + _t11*_t24 + 0.025507875555555552*_t25*_t47*xc_log1p(_t46);
  const double _t54 = _hc1[0] - 0.0018535714285714284;
  const double _t55 = _t53*_t54;
  const double _t56 = _t50*_t52*_t55;
  const double _t61 = xc_expm1(-_hc0[0]*_t60);
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _t57*_t62;
  const double _t64 = _t11*_t63;
  const double _t67 = (0.1e1 / (_t61 * _t61));
  const double _t70 = (0.1e1 / ((_t64*_t66 + _t67*_t69 + 0.1e1)));
  const double _t73 = _t40 + _t63*_t72;
  const double _t74 = _t70*_t73;
  const double _t76 = _t53*_t74*_t75;
  const double _t78 = xc_expm1(-_hc2[0]*_t60);
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = _t57*_t79;
  const double _t81 = _t11*_t80;
  const double _t82 = (0.1e1 / (_t78 * _t78));
  const double _t83 = (0.1e1 / ((_t66*_t81 + _t69*_t82 + 0.1e1)));
  const double _t84 = _t40 + _t72*_t80;
  const double _t85 = _t83*_t84;
  const double _t86 = _t53*_t75*_t85;
  const double _t88 = (0.1e1 / 0.2e1)*_t87*(_hc0[0] + _hc2[0] + _t11*_t56 + _t77*xc_log1p(_t76) + _t77*xc_log1p(_t86));
  const double _t98 = _t32*_t97;
  const double _t99 = _hc3[2]*(_t30 + 0.1e1);
  const double _t100 = _t34*_t99/pow(_t14, 0.5e1);
  const double _t106 = _t39/(_t46 + 0.1e1);
  const double _t112 = _t63*_t97;
  const double _t115 = _hc0[2]*(_t61 + 0.1e1);
  const double _t116 = _t114*_t115*_t67;
  const double _t122 = _t70/(_t76 + 0.1e1);
  const double _t124 = _t80*_t97;
  const double _t125 = _hc2[2]*(_t78 + 0.1e1);
  const double _t126 = _t114*_t125*_t82;
  const double _t127 = _t83/(_t86 + 0.1e1);

  const double zk = _t48*params->c1 - _t88;
  const double dF_dna = _t48*params->c1 - _t88 - 0.1e1 / 0.144e3*na*(-_t87*(_hc0[2]*_t108 + _hc1[1]*_t109*_t110*_t93 + _hc2[2]*_t108 - _t122*_t123*(0.0018822222222222213*_t10*_t53*_t57*_t62*_t70*_t73*gaa*(_t112*_t119 + _t115*_t120*_t62 + _t116*_t121 + _t118) - _t111 - _t112*_t113 - _t116*_t117) - _t123*_t127*(0.0018822222222222213*_t10*_t53*_t57*_t79*_t83*_t84*gaa*(_t118 + _t119*_t124 + _t120*_t125*_t79 + _t121*_t126) - _t111 - _t113*_t124 - _t117*_t126) - _t52*_t58*_t95*(0.400e3*_hc1[0] - 0.74142857142857133) + 0.168e3*_t56*_t92) + 0.8e1*params->c1*(_hc3[2]*_t89*_t90 + _hc4[1]*_t14*_t22*_t90*_t93*gaa - 0.54e2*_t106*_t107*_t14*(0.00047055555555555533*_t10*_t26*_t31*_t39*_t43*gaa*(0.040023972967395821*_t100*_t105 + 0.12913223140495866*_t103*_t19 + 0.36160325443609886*_t104*_t29*_t31*_t53*_t99 + 0.014292971303677534*_t36*_t98) - 0.00017015442028187535*_t100*_t102 - 0.0010979629629629625*_t96 - 0.00036458333333333313*M_PI*_t98) - _t22*_t25*_t95*(0.200e3*_hc4[0] - 0.37071428571428566) + 0.42e2*_t24*_t92));
  const double dF_dgaa = (0.1e1 / 0.48e2)*na*(0.16e2*_t14*params->c1*(_t106*_t130*(_t2*_t35*(0.00047055555555555539*_t40 + 0.00015624999999999992*_t42) - 0.0014116666666666661*_t42*_t44*(0.0061255591301475143*_t33 + 0.055342384887839421)) + _t128*_t23 - 0.25e2*_t129*_t21*_t23) - _t50*_t87*(_t10*_t109*_t55 + _t122*_t135*(-_t134*_t63*_t74*(_t133*_t64 + 0.22136953955135769) + _t2*_t35*(_t131 + _t132*_t63)) + _t127*_t135*(-_t134*_t80*_t85*(_t133*_t81 + 0.22136953955135769) + _t2*_t35*(_t131 + _t132*_t80)) - 0.100e3*_t129*_t20*_t51*_t52*_t54));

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
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/_t1;
  const double _t3 = _t2/POW_1_3(na);
  const double _t4 = _t2/POW_1_3(nb);
  const double _t5 = na + nb;
  const double _t6 = _t2/POW_1_3(_t5);
  const double _t7 = (0.1e1 / (_t5));
  const double _t8 = 0.2e1*na;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = -_t7*(-_t8 + _t9) <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t11 + my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t11, _t12);
  const double _t14 = (_t13 * _t13);
  const double _t15 = M_CBRT3;
  const double _t16 = (M_PI * M_CBRTPI);
  const double _t17 = (0.25e2 / 0.12e2)*_t15/_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = gaa/(na * na * POW_1_3(na));
  const double _t20 = (_t13 * _t13 * _t13);
  const double _t21 = (M_CBRTPI * M_CBRTPI);
  const double _t22 = _t15*_t21;
  const double _t23 = 104.54287582118428*_t22;
  const double _t24 = _t23/_t20;
  const double _t26 = (0.1e1 / (_t14));
  const double _t27 = _t19*_t26;
  const double _t29 = 0.22136953955135769*_t22;
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = 0.049004473041180115*_t16*_t30;
  const double _t32 = _t31/(_t13 * _t13 * _t13 * _t13);
  const double _t33 = _t1*_t30;
  const double _t34 = 0.664108618654073*M_PI;
  const double _t35 = 0.073789846517119229*_t33;
  const double _t36 = 0.0063769688888888881*_t30/_t21;
  const double _t37 = _t20*_t36;
  const double _t38 = 0.2e1*nb;
  const double _t39 = -_t7*(-_t38 + _t9) <= 0;
  const double _t40 = gbb/(nb * nb * POW_1_3(nb));
  const double _t42 = _t26*_t40;
  const double _t44 = _t12/(POW_1_3(_t5) * POW_1_3(_t5));
  const double _t45 = my_piecewise3(_t10, _t11, _t44*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(_t39, _t11, _t44*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t46 = gaa + 0.2e1*gab + gbb;
  const double _t47 = (_t45 * _t45);
  const double _t48 = _t46/(_t5 * _t5 * POW_1_3(_t5));
  const double _t49 = (_t45 * _t45 * _t45);
  const double _t51 = _t48/_t47;
  double _hc0[3];
  f_pw(p, _t3, 0.1e1, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t3, _hc1);
  double _hc2[3];
  f_pw(p, _t4, -0.1e1, _hc2);
  double _hc3[2];
  RG_C_xc(p, _t4, _hc3);
  double _hc4[3];
  f_pw(p, _t6, _t7*(na - nb), _hc4);
  double _hc5[2];
  RG_C_xc(p, _t6, _hc5);
  const double _t25 = xc_expm1(-_hc0[0]*_t24);
  const double _t28 = _t27/_t25;
  const double _t41 = xc_expm1(-_hc2[0]*_t24);
  const double _t43 = _t42/_t41;
  const double _t50 = xc_expm1(-_hc4[0]*_t23/_t49);
  const double _t52 = _t51/_t50;

  const double zk = (0.1e1 / 0.2e1)*params->c1*(0.2e1*_hc4[0] + _t36*_t49*xc_log1p(_t35*_t51*(_t33 + _t34*_t52)/(_t29*_t52 + _t31*(_t46 * _t46)/((_t45 * _t45 * _t45 * _t45)*(_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5))*(_t50 * _t50)) + 0.1e1)) + _t45*_t48*(_hc5[0] - 0.0018535714285714284)*exp(-_t17*_t46*_t47/(_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)))) - 0.1e1 / 0.4e1*(params->c1 - params->c2)*((0.2e1*_hc0[0] + _t13*_t19*(_hc1[0] - 0.0018535714285714284)*exp(-_t18*gaa/(na * na * POW_1_3(na) * POW_1_3(na))) + _t37*xc_log1p(_t27*_t35*(_t28*_t34 + _t33)/(_t28*_t29 + 0.1e1 + _t32*(gaa * gaa)/((_t25 * _t25)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))))))*my_piecewise3(_t10, p->zeta_threshold, _t7*_t8) + (0.2e1*_hc2[0] + _t13*_t40*(_hc3[0] - 0.0018535714285714284)*exp(-_t18*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t37*xc_log1p(_t35*_t42*(_t33 + _t34*_t43)/(_t29*_t43 + _t32*(gbb * gbb)/((_t41 * _t41)*(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.1e1)))*my_piecewise3(_t39, p->zeta_threshold, _t38*_t7));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_optc_params *params;

  assert(p->params != NULL);
  params = (gga_c_optc_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = (0.1e1 / (POW_1_3(nb)));
  const double _t9 = _t6*_t8;
  const double _t10 = na + nb;
  const double _t11 = _t6/POW_1_3(_t10);
  const double _t12 = na - nb;
  const double _t13 = (0.1e1 / (_t10));
  const double _t14 = _t12*_t13;
  const double _t15 = params->c1 - params->c2;
  const double _t16 = 0.2e1*na;
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = -_t16 + _t17;
  const double _t19 = -_t13*_t18 <= 0;
  const double _t20 = my_piecewise3(_t19, p->zeta_threshold, _t13*_t16);
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = _t22 + my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t22, _t23);
  const double _t25 = (_t24 * _t24);
  const double _t26 = M_CBRT3;
  const double _t27 = (M_PI * M_CBRTPI);
  const double _t28 = _t26/_t27;
  const double _t29 = (0.25e2 / 0.12e2)*_t28;
  const double _t30 = _t25*_t29;
  const double _t31 = exp(-_t30*gaa/(na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = _t24*gaa;
  const double _t35 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t36 = _t3*_t35;
  const double _t37 = (0.1e1 / (_t25));
  const double _t38 = 0.664108618654073*M_PI;
  const double _t39 = _t37*_t38;
  const double _t40 = (_t24 * _t24 * _t24);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (M_CBRTPI * M_CBRTPI);
  const double _t43 = _t26*_t42;
  const double _t44 = 104.54287582118428*_t43;
  const double _t45 = _t41*_t44;
  const double _t51 = 0.22136953955135769*_t43;
  const double _t53 = (gaa * gaa);
  const double _t55 = _t27*_t35;
  const double _t56 = 0.049004473041180115*_t55;
  const double _t57 = _t56/(_t24 * _t24 * _t24 * _t24);
  const double _t60 = 0.073789846517119229*_t36;
  const double _t61 = _t37*_t60;
  const double _t63 = (0.1e1 / (_t42));
  const double _t64 = _t35*_t63;
  const double _t65 = 0.0063769688888888881*_t64;
  const double _t66 = _t40*_t65;
  const double _t68 = 0.2e1*nb;
  const double _t69 = _t17 - _t68;
  const double _t70 = -_t13*_t69 <= 0;
  const double _t71 = my_piecewise3(_t70, p->zeta_threshold, _t13*_t68);
  const double _t72 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t73 = exp(-_t30*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t76 = _t24*gbb;
  const double _t83 = (gbb * gbb);
  const double _t90 = (0.1e1 / (_t10 * _t10 * POW_1_3(_t10)));
  const double _t92 = gaa + 0.2e1*gab + gbb;
  const double _t93 = (POW_1_3(na) * POW_1_3(na));
  const double _t94 = _t23/(POW_1_3(_t10) * POW_1_3(_t10));
  const double _t95 = _t93*_t94;
  const double _t96 = my_piecewise3(_t19, _t22, _t95);
  const double _t97 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t98 = _t94*_t97;
  const double _t99 = my_piecewise3(_t70, _t22, _t98);
  const double _t100 = _t96 + _t99;
  const double _t101 = (_t100 * _t100);
  const double _t102 = _t101*_t92;
  const double _t103 = exp(-_t102*_t29/(_t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10)));
  const double _t106 = _t100*_t92;
  const double _t107 = (_t100 * _t100 * _t100);
  const double _t108 = (0.1e1 / (_t101));
  const double _t109 = (0.1e1 / (_t107));
  const double _t116 = (_t92 * _t92);
  const double _t123 = 0.2e1*params->c1;
  const double _t124 = (0.1e1 / (_t10 * _t10));
  const double _t126 = 0.2e1*_t13;
  const double _t128 = 0.12e2*_t5;
  const double _t129 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t130 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t131 = 0.6e1*_t5;
  const double _t132 = pow(na, -0.6e1);
  const double _t133 = _t28*_t40;
  const double _t135 = 0.0043918518518518499*_t36;
  const double _t136 = 0.0058333333333333301*M_PI;
  const double _t137 = _t136*_t37;
  const double _t141 = pow(_t24, -0.5e1);
  const double _t142 = 0.021779765796080045*POW_1_3(0.18e2)*_t141*_t27;
  const double _t143 = 0.51652892561983466*_t43;
  const double _t144 = 0.22868754085884055*_t55;
  const double _t145 = _t144*_t37;
  const double _t146 = 11.571304141955164*M_CBRT2*M_PI*_t41;
  const double _t147 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t148 = 5.1230685398266651*_t141*_t147*_t2;
  const double _t149 = 0.27e2*_t26*_t4;
  const double _t152 = (0.2e1 / 0.3e1)*_t23/(_t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t153 = -_t152*_t97;
  const double _t154 = my_piecewise3(_t70, 0, _t153);
  const double _t155 = (0.2e1 / 0.3e1)*_t94;
  const double _t156 = _t155*(_t1 - _t13*_t93);
  const double _t157 = my_piecewise3(_t19, 0, _t156);
  const double _t158 = _t154 + _t157;
  const double _t160 = (0.1e1 / (_t100));
  const double _t161 = -_t13*_t69 <= 0;
  const double _t162 = -_t13*_t18 <= 0;
  const double _t163 = my_piecewise3(_t161, 0, _t153) + my_piecewise3(_t162, 0, _t156);
  const double _t164 = _t160*_t163;
  const double _t165 = 0.0037644444444444431*_t36;
  const double _t166 = _t165*_t92;
  const double _t167 = 0.0049999999999999975*M_PI;
  const double _t171 = 0.44273907910271537*_t160*_t43;
  const double _t175 = -_t12*_t13;
  const double _t184 = 0.4e1*_t13;
  const double _t185 = (0.1e1 / (_t10 * _t10 * _t10 * POW_1_3(_t10)));
  const double _t188 = my_piecewise3(_t161, _t22, _t98) + my_piecewise3(_t162, _t22, _t95);
  const double _t192 = -_t100*_t184;
  const double _t194 = 0.50e2*_t28;
  const double _t198 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t199 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t200 = pow(nb, -0.6e1);
  const double _t205 = -_t152*_t93;
  const double _t206 = my_piecewise3(_t19, 0, _t205);
  const double _t207 = _t155*(-_t13*_t97 + _t8);
  const double _t208 = my_piecewise3(_t70, 0, _t207);
  const double _t209 = _t206 + _t208;
  const double _t210 = my_piecewise3(_t161, 0, _t207) + my_piecewise3(_t162, 0, _t205);
  const double _t211 = _t160*_t210;
  const double _t214 = 0.25e2*_t28;
  const double _t215 = _t214*_t25;
  const double _t216 = 0.0018822222222222215*_t36;
  const double _t217 = 0.0024999999999999988*M_PI;
  const double _t218 = _t217*_t37;
  const double _t219 = 0.098008946082360229*_t43;
  const double _t220 = 0.0056466666666666644*M_PI;
  const double _t221 = 0.3e1*_t64;
  const double _t222 = _t15*_t24;
  const double _t228 = (0.1e1 / 0.48e2)*_t10;
  double _hc0[3];
  f_pw(p, _t7, 0.1e1, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t7, _hc1);
  double _hc2[3];
  f_pw(p, _t9, -0.1e1, _hc2);
  double _hc3[2];
  RG_C_xc(p, _t9, _hc3);
  double _hc4[3];
  f_pw(p, _t11, _t14, _hc4);
  double _hc5[2];
  RG_C_xc(p, _t11, _hc5);
  const double _t32 = _t31*(_hc1[0] - 0.0018535714285714284);
  const double _t33 = _t21*_t32;
  const double _t46 = xc_expm1(-_hc0[0]*_t45);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t47*gaa;
  const double _t49 = _t21*_t48;
  const double _t50 = _t36 + _t39*_t49;
  const double _t52 = _t37*_t49;
  const double _t54 = (0.1e1 / (_t46 * _t46));
  const double _t58 = (0.1e1 / ((_t51*_t52 + _t53*_t54*_t57/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1)));
  const double _t59 = _t21*_t58;
  const double _t62 = _t50*_t59*_t61*gaa;
  const double _t67 = 0.2e1*_hc0[0] + _t33*_t34 + _t66*xc_log1p(_t62);
  const double _t74 = _t73*(_hc3[0] - 0.0018535714285714284);
  const double _t75 = _t72*_t74;
  const double _t77 = xc_expm1(-_hc2[0]*_t45);
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t78*gbb;
  const double _t80 = _t72*_t79;
  const double _t81 = _t36 + _t39*_t80;
  const double _t82 = _t37*_t80;
  const double _t84 = (0.1e1 / (_t77 * _t77));
  const double _t85 = (0.1e1 / ((_t51*_t82 + _t57*_t83*_t84/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1)));
  const double _t86 = _t72*_t85;
  const double _t87 = _t61*_t81*_t86*gbb;
  const double _t88 = 0.2e1*_hc2[0] + _t66*xc_log1p(_t87) + _t75*_t76;
  const double _t89 = _t15*(_t20*_t67 + _t71*_t88);
  const double _t91 = _hc5[0] - 0.0018535714285714284;
  const double _t104 = _t103*_t91;
  const double _t105 = _t104*_t90;
  const double _t110 = xc_expm1(-_hc4[0]*_t109*_t44);
  const double _t111 = (0.1e1 / (_t110));
  const double _t112 = _t108*_t111;
  const double _t113 = _t112*_t90;
  const double _t114 = _t113*_t92;
  const double _t115 = _t114*_t38 + _t36;
  const double _t117 = _t116/(_t110 * _t110);
  const double _t118 = (0.1e1 / ((_t114*_t51 + 0.1e1 + _t117*_t56/((_t10 * _t10 * _t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10))*(_t100 * _t100 * _t100 * _t100)))));
  const double _t119 = _t118*_t90;
  const double _t120 = _t108*_t115*_t119*_t60*_t92;
  const double _t121 = xc_log1p(_t120);
  const double _t122 = 0.2e1*_hc4[0] + _t105*_t106 + _t107*_t121*_t65;
  const double _t125 = 0.36e2*_t88;
  const double _t127 = 0.36e2*_t67;
  const double _t134 = (0.1e1 / ((_t62 + 0.1e1)));
  const double _t138 = _t48/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t139 = _hc0[2]*(_t46 + 0.1e1);
  const double _t140 = _t132*_t139*_t54*gaa;
  const double _t150 = _hc4[1]*_t13;
  const double _t151 = 0.72e2*_t150;
  const double _t159 = (0.1e1 / ((_t120 + 0.1e1)));
  const double _t168 = _t109*_t111;
  const double _t169 = _t116*_t168*_t90;
  const double _t170 = _t167*_t169;
  const double _t172 = 0.19601789216472046*_t169*_t55;
  const double _t173 = _t110 + 0.1e1;
  const double _t174 = 313.62862746355285*_hc4[0];
  const double _t176 = 104.54287582118428*_t150;
  const double _t177 = _hc4[2]/(_t10 * POW_1_3(_t10));
  const double _t178 = 17.423812636864046*_t177*_t5;
  const double _t179 = -_t176*(_t175 + 0.1e1) + _t178;
  const double _t180 = _t173*(-_t164*_t174 - _t179);
  const double _t181 = 0.22136953955135769*_t168*_t55*_t92;
  const double _t182 = _t117*_t90;
  const double _t183 = 0.2940268382470807*(M_PI * M_PI)*_t182/pow(_t100, 0.5e1);
  const double _t186 = _t112*_t116*_t185;
  const double _t187 = _t144*_t186 + _t184*_t43*(0.12913223140495866*gaa + 0.25826446280991733*gab + 0.12913223140495866*gbb);
  const double _t189 = _t174/_t188;
  const double _t190 = 0.0012499999999999994*_t108*_t147*_t173*_t182*_t26/(_t188 * _t188 * _t188);
  const double _t191 = _t136*_t186 + _t184*_t36*(0.0010979629629629625*gaa + 0.002195925925925925*gab + 0.0010979629629629625*gbb);
  const double _t193 = _t104/pow(_t10, 0.5e1);
  const double _t195 = _t101*_t116*_t193*_t194;
  const double _t196 = _hc5[1]*_t103*_t106*_t131/(_t10 * _t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10)) + 0.84e2*_t104*_t106*_t185 + _t128*_t177;
  const double _t197 = 0.72e2*_t122*params->c1 - 0.36e2*_t89;
  const double _t201 = (0.1e1 / ((_t87 + 0.1e1)));
  const double _t202 = _t79/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t203 = _hc2[2]*(_t77 + 0.1e1);
  const double _t204 = _t200*_t203*_t84*gbb;
  const double _t212 = -_t176*(_t175 - 0.1e1) + _t178;
  const double _t213 = _t173*(-_t174*_t211 - _t212);
  const double _t223 = _t102*_t193;
  const double _t224 = 0.16e2*_t113*_t43;
  const double _t225 = _t114*_t115*_t118*_t220;
  const double _t226 = _t119*_t159*_t221;
  const double _t227 = _t100*_t123*(0.12e2*_t105 - _t214*_t223 + _t226*(-_t225*(_t224*(0.0061255591301475143*gaa + 0.012251118260295029*gab + 0.0061255591301475143*gbb) + 0.22136953955135769) + _t3*_t35*(_t114*_t217 + _t216)));

  const double zk = (0.1e1 / 0.4e1)*_t122*_t123 - 0.1e1 / 0.4e1*_t89;
  const double dF_dna = (0.1e1 / 0.144e3)*_t10*(_t123*(0.27e2*_t100*_t118*_t159*_t26*_t4*_t90*(0.0018822222222222213*_t108*_t111*_t115*_t118*_t90*_t92*(_t158*_t171*_t92 + _t158*_t172 - _t180*_t181 - _t180*_t183 + _t187) - _t163*_t170 - _t164*_t166 - _t190*(_t163*_t189 + _t179) - _t191) + 0.68871263999999988*_t101*_t121*_t158*_t35*_t63 + 0.36e2*_t103*_t158*_t90*_t91*_t92 - _t151*(_t14 - 0.1e1) - _t195*(0.3e1*_t154 + 0.3e1*_t157 + _t192) - _t196) - _t15*(_t125*my_piecewise3(_t70, 0, -_t124*_t68) + _t127*my_piecewise3(_t19, 0, _t126*(-_t13*na + 0.1e1)) - _t20*(_hc0[2]*_t128/(na * POW_1_3(na)) + _hc1[1]*_t130*_t131*_t31*_t34 + 0.84e2*_t129*_t32*_t34 - _t132*_t133*_t31*_t53*(0.200e3*_hc1[0] - 0.37071428571428566) - _t134*_t149*_t34*_t58*(-_t129*_t135 - _t137*_t138 - _t140*_t142 + 0.0018822222222222213*_t21*_t37*_t47*_t50*_t58*gaa*(_t129*_t143 + _t130*_t139*_t146*_t47 + _t138*_t145 + _t140*_t148))))) + (0.1e1 / 0.144e3)*_t197;
  const double dF_dnb = (0.1e1 / 0.144e3)*_t10*(_t123*(0.27e2*_t100*_t118*_t159*_t26*_t4*_t90*(0.0018822222222222213*_t108*_t111*_t115*_t118*_t90*_t92*(_t171*_t209*_t92 + _t172*_t209 - _t181*_t213 - _t183*_t213 + _t187) - _t166*_t211 - _t170*_t210 - _t190*(_t189*_t210 + _t212) - _t191) + 0.68871263999999988*_t101*_t121*_t209*_t35*_t63 + 0.36e2*_t103*_t209*_t90*_t91*_t92 - _t151*(_t14 + 0.1e1) - _t195*(_t192 + 0.3e1*_t206 + 0.3e1*_t208) - _t196) - _t15*(_t125*my_piecewise3(_t70, 0, _t126*(-_t13*nb + 0.1e1)) + _t127*my_piecewise3(_t19, 0, -_t124*_t16) - _t71*(_hc2[2]*_t128/(nb * POW_1_3(nb)) + _hc3[1]*_t131*_t199*_t73*_t76 - _t133*_t200*_t73*_t83*(0.200e3*_hc3[0] - 0.37071428571428566) - _t149*_t201*_t76*_t85*(-_t135*_t198 - _t137*_t202 - _t142*_t204 + 0.0018822222222222213*_t37*_t72*_t78*_t81*_t85*gbb*(_t143*_t198 + _t145*_t202 + _t146*_t199*_t203*_t78 + _t148*_t204)) + 0.84e2*_t198*_t74*_t76))) + (0.1e1 / 0.144e3)*_t197;
  const double dF_dgaa = _t228*(-_t20*_t222*(_t134*_t221*_t59*(-_t220*_t50*_t52*_t58*(_t219*_t52 + 0.22136953955135769) + _t3*_t35*(_t216 + _t218*_t49)) - _t215*_t32*gaa/pow(na, 0.5e1) + 0.12e2*_t33) + _t227);
  const double dF_dgab = _t10*params->c1*((0.1e1 / 0.24e2)*_t96 + (0.1e1 / 0.24e2)*_t99)*(0.24e2*_t105 - _t194*_t223 + _t226*(-_t225*(_t224*(0.012251118260295029*gaa + 0.024502236520590057*gab + 0.012251118260295029*gbb) + 0.44273907910271537) + _t3*_t35*(_t114*_t167 + _t165)));
  const double dF_dgbb = _t228*(-_t222*_t71*(_t201*_t221*_t86*(-_t220*_t81*_t82*_t85*(_t219*_t82 + 0.22136953955135769) + _t3*_t35*(_t216 + _t218*_t80)) - _t215*_t74*gbb/pow(nb, 0.5e1) + 0.12e2*_t75) + _t227);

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
