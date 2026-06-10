/*
  Generated from python/gga_exc/gga_c_pw91.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pw91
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na));
  const double _t3 = M_CBRT3;
  const double _t4 = (M_PI * M_CBRTPI);
  const double _t5 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t6 = (_t5 * _t5);
  const double _t7 = gaa/(na * na * POW_1_3(na));
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = (M_CBRTPI * M_CBRTPI);
  const double _t10 = (_t5 * _t5 * _t5);
  const double _t11 = _t3*_t9;
  const double _t13 = _t7/_t6;
  const double _t15 = _t1*_t8;
  double _hc0[3];
  f_pw(p, _t2, 0, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t2, _hc1);
  const double _t12 = xc_expm1(-13.067859477648035*_hc0[0]*_t11/_t10);
  const double _t14 = _t13/_t12;

  const double zk = _hc0[0] + 0.025507875555555552*_t10*_t8*xc_log1p(0.018447461629279807*_t13*_t15*(0.16602715466351825*M_PI*_t14 + _t15)/(0.055342384887839421*_t11*_t14 + 0.1e1 + 0.0030627795650737572*_t4*_t8*(gaa * gaa)/((_t12 * _t12)*(_t5 * _t5 * _t5 * _t5)*(na * na * na * na * POW_1_3(na) * POW_1_3(na)))))/_t9 + _t5*_t7*(_hc1[0] - 0.0018535714285714284)*exp(-0.25e2 / 0.3e1*_t3*_t6*gaa/(_t4*(na * na * POW_1_3(na) * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = (_t7 * _t7);
  const double _t9 = M_CBRT3;
  const double _t10 = (M_PI * M_CBRTPI);
  const double _t11 = _t9/_t10;
  const double _t12 = (0.25e2 / 0.3e1)*_t11*_t8*gaa;
  const double _t13 = exp(-_t12/(na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = _t7*gaa;
  const double _t17 = (_t7 * _t7 * _t7);
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t19 = _t18*_t2;
  const double _t20 = (0.1e1 / (_t8));
  const double _t21 = _t20*gaa;
  const double _t22 = _t21*_t6;
  const double _t23 = (M_CBRTPI * M_CBRTPI);
  const double _t24 = _t23*_t9;
  const double _t25 = (0.1e1 / (_t17));
  const double _t29 = (gaa * gaa);
  const double _t31 = _t10*_t18;
  const double _t38 = _t18/_t23;
  const double _t40 = 0.3e1*_t4;
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = pow(na, -0.6e1);
  const double _t44 = _t21/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[3];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t5, _hc1);
  const double _t14 = _t13*(_hc1[0] - 0.0018535714285714284);
  const double _t15 = _t14*_t6;
  const double _t26 = xc_expm1(-13.067859477648035*_hc0[0]*_t24*_t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t22*_t24*_t27;
  const double _t30 = (0.1e1 / (_t26 * _t26));
  const double _t32 = (0.1e1 / ((0.055342384887839421*_t28 + 0.0030627795650737572*_t29*_t30*_t31/((_t7 * _t7 * _t7 * _t7)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + 0.1e1)));
  const double _t33 = M_PI*_t27;
  const double _t34 = _t22*_t33;
  const double _t35 = _t19 + 0.16602715466351825*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = 0.018447461629279807*_t19*_t22*_t36;
  const double _t39 = _hc0[0] + _t15*_t16 + 0.025507875555555552*_t17*_t38*xc_log1p(_t37);
  const double _t45 = _hc0[2]*(_t26 + 0.1e1);
  const double _t46 = _t30*_t43*_t45*gaa/pow(_t7, 0.5e1);
  const double _t47 = _t32/(_t37 + 0.1e1);

  const double zk = _t39;
  const double dF_dna = _t39 - 0.1e1 / 0.18e2*na*(_hc0[2]*_t40/(na * POW_1_3(na)) + _hc1[1]*_t13*_t16*_t40*_t42 - 0.2e1*_t11*_t13*_t17*_t29*_t43*(0.200e3*_hc1[0] - 0.37071428571428566) + 0.42e2*_t14*_t16*_t41 - 0.54e2*_t16*_t3*_t47*_t9*(-0.00017015442028187535*POW_1_3(0.18e2)*_t10*_t46 - 0.0010979629629629625*_t19*_t41 + 0.00047055555555555533*_t20*_t27*_t32*_t35*_t6*gaa*(0.040023972967395821*(M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t46 + 0.12913223140495866*_t24*_t41 + 0.36160325443609886*M_CBRT2*_t25*_t33*_t42*_t45 + 0.014292971303677534*_t27*_t31*_t44) - 0.00036458333333333313*_t33*_t44));
  const double dF_dgaa = _t7*na*(-_t12*_t14/pow(na, 0.5e1) + _t15 + _t38*_t47*_t6*(_t18*_t2*(0.00047055555555555539*_t19 + 0.00015624999999999992*_t34) - 0.0014116666666666661*_t34*_t36*(0.0061255591301475143*_t28 + 0.055342384887839421)));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2));
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t8 = my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = M_CBRT3;
  const double _t10 = (M_PI * M_CBRTPI);
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = (_t8 * _t8);
  const double _t13 = _t11/(_t2 * _t2 * POW_1_3(_t2));
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (M_CBRTPI * M_CBRTPI);
  const double _t16 = (_t8 * _t8 * _t8);
  const double _t17 = _t15*_t9;
  const double _t19 = _t13/_t12;
  const double _t21 = _t1*_t14;
  double _hc0[3];
  f_pw(p, _t3, _t4*(na - nb), _hc0);
  double _hc1[2];
  RG_C_xc(p, _t3, _hc1);
  const double _t18 = xc_expm1(-104.54287582118428*_hc0[0]*_t17/_t16);
  const double _t20 = _t19/_t18;

  const double zk = _hc0[0] + (0.1e1 / 0.2e1)*_t13*_t8*(_hc1[0] - 0.0018535714285714284)*exp(-0.25e2 / 0.12e2*_t11*_t12*_t9/(_t10*(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)))) + 0.003188484444444444*_t14*_t16*xc_log1p(0.073789846517119229*_t19*_t21*(0.664108618654073*M_PI*_t20 + _t21)/(0.049004473041180115*_t10*(_t11 * _t11)*_t14/((_t18 * _t18)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))*(_t8 * _t8 * _t8 * _t8)) + 0.22136953955135769*_t17*_t20 + 0.1e1))/_t15;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = M_CBRT3;
  const double _t13 = (M_PI * M_CBRTPI);
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t14 - 0.2e1*na;
  const double _t16 = -_t15*_t7 <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = _t19/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t21 = _t18*_t20;
  const double _t22 = my_piecewise3(_t16, _t17, _t21);
  const double _t23 = _t14 - 0.2e1*nb;
  const double _t24 = -_t23*_t7 <= 0;
  const double _t25 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t26 = _t20*_t25;
  const double _t27 = my_piecewise3(_t24, _t17, _t26);
  const double _t28 = _t22 + _t27;
  const double _t29 = (_t28 * _t28);
  const double _t30 = _t12*_t29/_t13;
  const double _t31 = _t11*_t30;
  const double _t32 = exp(-0.25e2 / 0.12e2*_t31/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t35 = _t11*_t28;
  const double _t36 = (_t28 * _t28 * _t28);
  const double _t37 = (0.1e1 / (_t29));
  const double _t38 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t39 = _t2*_t38;
  const double _t40 = _t11*_t9;
  const double _t41 = (M_CBRTPI * M_CBRTPI);
  const double _t42 = _t12*_t41;
  const double _t43 = (0.1e1 / (_t36));
  const double _t48 = _t13*_t38;
  const double _t49 = (_t11 * _t11);
  const double _t58 = (0.1e1 / (_t41));
  const double _t59 = _t38*_t58;
  const double _t63 = (0.2e1 / 0.3e1)*_t19/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t64 = -_t25*_t63;
  const double _t65 = my_piecewise3(_t24, 0, _t64);
  const double _t66 = (0.2e1 / 0.3e1)*_t20;
  const double _t67 = _t66*(-_t18*_t7 + (0.1e1 / (POW_1_3(na))));
  const double _t68 = my_piecewise3(_t16, 0, _t67);
  const double _t69 = _t65 + _t68;
  const double _t71 = (0.1e1 / (_t28));
  const double _t72 = -_t23*_t7 <= 0;
  const double _t73 = -_t15*_t7 <= 0;
  const double _t74 = my_piecewise3(_t72, 0, _t64) + my_piecewise3(_t73, 0, _t67);
  const double _t75 = _t71*_t74;
  const double _t76 = 0.0037644444444444431*_t39;
  const double _t77 = _t11*_t76;
  const double _t81 = 0.44273907910271537*_t42*_t71;
  const double _t85 = -_t6*_t7;
  const double _t94 = 0.4e1*_t7;
  const double _t95 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t96 = _t49*_t95;
  const double _t98 = my_piecewise3(_t72, _t17, _t26) + my_piecewise3(_t73, _t17, _t21);
  const double _t102 = -_t28*_t94;
  const double _t106 = (0.1e1 / 0.72e2)*_t1;
  const double _t107 = -_t18*_t63;
  const double _t108 = my_piecewise3(_t16, 0, _t107);
  const double _t109 = _t66*(-_t25*_t7 + (0.1e1 / (POW_1_3(nb))));
  const double _t110 = my_piecewise3(_t24, 0, _t109);
  const double _t111 = _t108 + _t110;
  const double _t112 = my_piecewise3(_t72, 0, _t109) + my_piecewise3(_t73, 0, _t107);
  const double _t113 = _t112*_t71;
  double _hc0[3];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t5, _hc1);
  const double _t10 = _hc1[0] - 0.0018535714285714284;
  const double _t33 = _t10*_t32;
  const double _t34 = _t33*_t9;
  const double _t44 = xc_expm1(-104.54287582118428*_hc0[0]*_t42*_t43);
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t37*_t45;
  const double _t47 = _t42*_t46;
  const double _t50 = _t49/(_t44 * _t44);
  const double _t51 = (0.1e1 / ((0.22136953955135769*_t40*_t47 + 0.1e1 + 0.049004473041180115*_t48*_t50/((_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t28 * _t28 * _t28 * _t28)))));
  const double _t52 = M_PI*_t46;
  const double _t53 = _t40*_t52;
  const double _t54 = _t39 + 0.664108618654073*_t53;
  const double _t55 = _t51*_t54;
  const double _t56 = 0.073789846517119229*_t37*_t39*_t40*_t55;
  const double _t57 = xc_log1p(_t56);
  const double _t60 = _hc0[0] + (0.1e1 / 0.2e1)*_t34*_t35 + 0.003188484444444444*_t36*_t57*_t59;
  const double _t61 = _hc0[1]*_t7;
  const double _t62 = 0.72e2*_t61;
  const double _t70 = (0.1e1 / ((_t56 + 0.1e1)));
  const double _t78 = _t43*_t45;
  const double _t79 = _t49*_t78*_t9;
  const double _t80 = 0.0049999999999999975*M_PI*_t79;
  const double _t82 = 0.19601789216472046*_t48*_t79;
  const double _t83 = _t44 + 0.1e1;
  const double _t84 = 313.62862746355285*_hc0[0];
  const double _t86 = 104.54287582118428*_t61;
  const double _t87 = _hc0[2]*_t4/(_t1 * POW_1_3(_t1));
  const double _t88 = 17.423812636864046*_t87;
  const double _t89 = -_t86*(_t85 + 0.1e1) + _t88;
  const double _t90 = _t83*(-_t75*_t84 - _t89);
  const double _t91 = 0.22136953955135769*_t11*_t48*_t78;
  const double _t92 = _t50*_t9;
  const double _t93 = 0.2940268382470807*(M_PI * M_PI)*_t92/pow(_t28, 0.5e1);
  const double _t97 = _t42*_t94*(0.12913223140495866*gaa + 0.25826446280991733*gab + 0.12913223140495866*gbb) + 0.22868754085884055*_t46*_t48*_t96;
  const double _t99 = _t84/_t98;
  const double _t100 = 0.0012499999999999994*(M_PI * M_CBRTPI * M_CBRTPI)*_t12*_t37*_t83*_t92/(_t98 * _t98 * _t98);
  const double _t101 = 0.10203150222222221*_t39*_t7*(0.043044077134986217*gaa + 0.086088154269972433*gab + 0.043044077134986217*gbb) + 0.0058333333333333301*_t52*_t96;
  const double _t103 = _t33/pow(_t1, 0.5e1);
  const double _t104 = 0.50e2*_t103*_t30*_t49;
  const double _t105 = 0.6e1*_hc1[1]*_t32*_t35*_t4/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.84e2*_t33*_t35*_t95 + 0.12e2*_t87;
  const double _t114 = -_t86*(_t85 - 0.1e1) + _t88;
  const double _t115 = _t83*(-_t113*_t84 - _t114);
  const double _t116 = _t103*_t31;
  const double _t117 = 0.16e2*_t47*_t9;
  const double _t118 = 0.0056466666666666644*_t53*_t55;
  const double _t119 = 0.3e1*_t51*_t59*_t70*_t9;
  const double _t120 = (0.1e1 / 0.24e2)*_t1*_t28*(-0.25e2*_t116 + _t119*(-_t118*(_t117*(0.0061255591301475143*gaa + 0.012251118260295029*gab + 0.0061255591301475143*gbb) + 0.22136953955135769) + _t2*_t38*(0.0018822222222222215*_t39 + 0.0024999999999999988*_t53)) + 0.12e2*_t34);

  const double zk = _t60;
  const double dF_dna = _t106*(0.36e2*_t10*_t11*_t32*_t69*_t9 - _t104*(_t102 + 0.3e1*_t65 + 0.3e1*_t68) - _t105 + 0.27e2*_t12*_t28*_t3*_t51*_t70*_t9*(-_t100*(_t74*_t99 + _t89) - _t101 + 0.0018822222222222213*_t11*_t37*_t45*_t51*_t54*_t9*(_t11*_t69*_t81 + _t69*_t82 - _t90*_t91 - _t90*_t93 + _t97) - _t74*_t80 - _t75*_t77) + 0.68871263999999988*_t29*_t38*_t57*_t58*_t69 - _t62*(_t8 - 0.1e1)) + _t60;
  const double dF_dnb = _t106*(0.36e2*_t10*_t11*_t111*_t32*_t9 - _t104*(_t102 + 0.3e1*_t108 + 0.3e1*_t110) - _t105 + 0.68871263999999988*_t111*_t29*_t38*_t57*_t58 + 0.27e2*_t12*_t28*_t3*_t51*_t70*_t9*(-_t100*(_t112*_t99 + _t114) - _t101 + 0.0018822222222222213*_t11*_t37*_t45*_t51*_t54*_t9*(_t11*_t111*_t81 + _t111*_t82 - _t115*_t91 - _t115*_t93 + _t97) - _t112*_t80 - _t113*_t77) - _t62*(_t8 + 0.1e1)) + _t60;
  const double dF_dgaa = _t120;
  const double dF_dgab = _t1*((0.1e1 / 0.24e2)*_t22 + (0.1e1 / 0.24e2)*_t27)*(-0.50e2*_t116 + _t119*(-_t118*(_t117*(0.012251118260295029*gaa + 0.024502236520590057*gab + 0.012251118260295029*gbb) + 0.44273907910271537) + _t2*_t38*(0.0049999999999999975*_t53 + _t76)) + 0.24e2*_t34);
  const double dF_dgbb = _t120;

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
