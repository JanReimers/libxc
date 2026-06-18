/*
  Generated from python/gga_exc/gga_c_pw91.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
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
  const double _t7 = (0.1e1 / ((((_hc0[0]) * (_hc0[0]))*_t4 + _t6)));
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
  const double _t18 = 0.2e1*_t5 + 0.1e1;
  const double _t19 = _t7/(_t9 + 0.1e1);
  const double _t20 = M_CBRT3/_t3;
  const double _t21 = _t17*_t20;
  const double _t22 = 0.0084699999999999966*_t19*_t4*(-_t18*_t8 + 0.1e1);
#endif

  const double f = 0.003188484444444444*_t1*_t10*_t17/(M_CBRTPI * M_CBRTPI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.016939999999999993*_t18*_t19*_t21*t*(-_t5*_t8 + 0.1e1);
  out[1] = df_dt;
  const double df_dz = (_t16 * _t16)*_t20*(_hc0[1]*_t16*_t22 + 0.0095654533333333312*_t10*_t20*(my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)/POW_1_3(_t11)) + my_piecewise3(_t15, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t14))));
  out[2] = df_dz;
  const double df_drs = _hc0[2]*_t21*_t22;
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
  const double _t3 = _hc0[0] - 0.0018535714285714284;
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = z + 0.1e1;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = 0.1e1 - z;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t8, (POW_1_3(_t9) * POW_1_3(_t9))) + my_piecewise3(_t7, _t8, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t12 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t13 = (_t11 * _t11 * _t11 * _t11);
  const double _t14 = (0.25e2 / 0.3e1)*_t12*_t13;
  const double _t15 = exp(-(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1*_t14*_t2*rs);
  const double _t16 = (_t11 * _t11 * _t11)*_t15*_t5;
  const double _t17 = 0.2e1*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t19 = _t12*_t13*_t18*_t2*rs;
#endif

  const double f = _t1*_t17*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t16*_t3*t*(_t1 - 0.25e2 / 0.3e1*_t19);
  out[1] = df_dt;
  const double df_dz = 0.2e1*(_t11 * _t11)*_t15*_t4*_t5*(0.3e1*_t1 - 0.100e3 / 0.3e1*_t19)*(my_piecewise3(_t10, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t9)) + my_piecewise3(_t7, 0, (0.2e1 / 0.3e1)/POW_1_3(_t6)));
  out[2] = df_dz;
  const double df_drs = _t17*_t2*(_hc0[1]*_t1 - _t14*_t18*_t4);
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
  const double _t13 = _t12*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _t12*_t8*(_hc0[1] + _hc1[1]);
  out[3] = df_dxt;
  const double df_dz = -_hc0[1]*_t13 + _hc0[2] - _hc1[1]*_t13 + _hc1[2] + _hc2[1];
  out[4] = df_dz;
  const double df_drs = -_hc0[1]*_t14 + _hc0[3] - _hc1[1]*_t14 + _hc1[3] + _hc2[2];
  out[5] = df_drs;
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
  const double _t5 = gaa/(na * na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = _t3*_t7;
  const double _t11 = _t1*_t6;
  double _hc0[2];
  f_pw_zeta0(p, _t2, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t2, _hc1);
  const double _t9 = xc_expm1(-13.067859477648035*_hc0[0]*_t8);
  const double _t10 = _t5/_t9;

  const double zk = _hc0[0] + _t5*(_hc1[0] - 0.0018535714285714284)*exp(-0.25e2 / 0.3e1*_t3*gaa/(_t4*(na * na * POW_1_3(na) * POW_1_3(na)))) + 0.025507875555555552*_t6*xc_log1p(0.018447461629279807*_t11*_t5*(0.16602715466351825*M_PI*_t10 + _t11)/(0.055342384887839421*_t10*_t8 + 0.0030627795650737572*_t4*_t6*(gaa * gaa)/((_t9 * _t9)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + 0.1e1))/_t7;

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
  const double _t7 = M_CBRT3;
  const double _t8 = (M_PI * M_CBRTPI);
  const double _t9 = _t7/_t8;
  const double _t10 = (0.25e2 / 0.3e1)*_t9*gaa;
  const double _t11 = exp(-_t10/(na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = _t14*_t2;
  const double _t16 = (M_CBRTPI * M_CBRTPI);
  const double _t17 = _t16*_t7;
  const double _t22 = (gaa * gaa);
  const double _t24 = _t14*_t8;
  const double _t31 = _t14/_t16;
  const double _t33 = 0.3e1*_t4;
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t35 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = pow(na, -0.6e1);
  const double _t37 = 0.014292971303677534/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[2];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t5, _hc1);
  const double _t12 = _t11*(_hc1[0] - 0.0018535714285714284);
  const double _t13 = _t12*_t6;
  const double _t18 = xc_expm1(-13.067859477648035*_hc0[0]*_t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t19*gaa;
  const double _t21 = _t17*_t20*_t6;
  const double _t23 = (0.1e1 / (_t18 * _t18));
  const double _t25 = (0.1e1 / ((0.055342384887839421*_t21 + 0.0030627795650737572*_t22*_t23*_t24/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1)));
  const double _t26 = M_PI*_t20;
  const double _t27 = _t26*_t6;
  const double _t28 = _t15 + 0.16602715466351825*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = 0.018447461629279807*_t15*_t29*_t6*gaa;
  const double _t32 = _hc0[0] + _t13*gaa + 0.025507875555555552*_t31*xc_log1p(_t30);
  const double _t38 = _hc0[1]*(_t18 + 0.1e1);
  const double _t39 = _t23*_t36*_t38*gaa;
  const double _t40 = _t25/(_t30 + 0.1e1);

  const double zk = _t32;
  const double dF_dna = _t32 - 0.1e1 / 0.18e2*na*(_hc0[1]*_t33/(na * POW_1_3(na)) + _hc1[1]*_t11*_t33*_t35*gaa - 0.400e3*_t12*_t22*_t36*_t9 + 0.42e2*_t12*_t34*gaa - 1.3774252799999998*_t3*_t40*_t7*gaa*(-0.043044077134986217*_t15*_t34 + 0.018447461629279807*_t19*_t25*_t28*_t6*gaa*(0.040023972967395821*(M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t39 + 0.12913223140495866*_t17*_t34 + 0.36160325443609886*M_CBRT2*M_PI*_t19*_t35*_t38 + _t20*_t24*_t37) - _t26*_t37 - 0.0066706621612326374*POW_1_3(0.18e2)*_t39*_t8));
  const double dF_dgaa = na*(-_t10*_t12/pow(na, 0.5e1) + _t13 + 0.025507875555555549*_t31*_t40*_t6*(0.018447461629279807*_t14*_t2*(_t15 + 0.3320543093270365*_t27) - 0.055342384887839421*_t27*_t29*(0.0061255591301475143*_t21 + 0.055342384887839421)));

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
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t6*(na - nb);
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t8 - 0.2e1*na;
  const double _t10 = -_t6*_t9 <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = _t12*_t14;
  const double _t16 = my_piecewise3(_t10, _t11, _t15);
  const double _t17 = _t8 - 0.2e1*nb;
  const double _t18 = -_t17*_t6 <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = _t14*_t19;
  const double _t21 = my_piecewise3(_t18, _t11, _t20);
  const double _t22 = _t16 + _t21;
  const double _t23 = gaa + 0.2e1*gab + gbb;
  const double _t24 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t25 = (M_PI * M_CBRTPI);
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = (_t22 * _t22);
  const double _t28 = M_CBRT3;
  const double _t29 = _t23*_t28;
  const double _t30 = _t26*_t27*_t29;
  const double _t31 = exp(-0.25e2 / 0.12e2*_t30/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t35 = (_t22 * _t22 * _t22);
  const double _t36 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t37 = _t2*_t36;
  const double _t38 = (0.1e1 / (_t27));
  const double _t39 = _t23*_t24;
  const double _t40 = _t38*_t39;
  const double _t41 = (M_CBRTPI * M_CBRTPI);
  const double _t42 = _t28*_t41;
  const double _t43 = (0.1e1 / (_t35));
  const double _t49 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t50 = (_t23 * _t23);
  const double _t51 = _t25*_t36;
  const double _t54 = M_PI*_t23;
  const double _t55 = _t24*_t54;
  const double _t60 = _t36/_t41;
  const double _t63 = _t7 - 0.1e1;
  const double _t66 = (0.2e1 / 0.3e1)*_t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t67 = -_t19*_t66;
  const double _t68 = (0.2e1 / 0.3e1)*_t14;
  const double _t69 = _t68*(-_t12*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t70 = my_piecewise3(_t10, 0, _t69) + my_piecewise3(_t18, 0, _t67);
  const double _t73 = -_t6*_t9 <= 0;
  const double _t74 = -_t17*_t6 <= 0;
  const double _t75 = my_piecewise3(_t73, _t11, _t15) + my_piecewise3(_t74, _t11, _t20);
  const double _t76 = (0.1e1 / (_t75 * _t75));
  const double _t77 = (0.1e1 / (_t75));
  const double _t78 = my_piecewise3(_t74, 0, _t67);
  const double _t79 = my_piecewise3(_t73, 0, _t69);
  const double _t80 = _t78 + _t79;
  const double _t81 = _t77*_t80;
  const double _t82 = 0.14757969303423846*_t37;
  const double _t83 = 0.19601789216472046*_t80;
  const double _t84 = (0.1e1 / (_t75 * _t75 * _t75));
  const double _t94 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t96 = 0.44273907910271537*_t42/_t22;
  const double _t103 = _t23*_t94;
  const double _t107 = -0.4e1*_t6*_t75;
  const double _t109 = 0.25e2/pow(_t1, 0.5e1);
  const double _t112 = (0.1e1 / 0.36e2)*_t1;
  const double _t113 = _t7 + 0.1e1;
  const double _t114 = -_t12*_t66;
  const double _t115 = _t68*(-_t19*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t116 = my_piecewise3(_t10, 0, _t114) + my_piecewise3(_t18, 0, _t115);
  const double _t117 = my_piecewise3(_t73, 0, _t114);
  const double _t118 = my_piecewise3(_t74, 0, _t115);
  const double _t119 = _t117 + _t118;
  const double _t120 = _t119*_t77;
  const double _t121 = 0.19601789216472046*_t119;
  double _hc0[3];
  f_pw(p, _t5, _t7, _hc0);
  double _hc1[2];
  RG_C_xc(p, _t5, _hc1);
  const double _t32 = _t31*(_hc1[0] - 0.0018535714285714284);
  const double _t33 = _t24*_t32;
  const double _t34 = _t23*_t33;
  const double _t44 = 104.54287582118428*_hc0[0]*_t42;
  const double _t45 = xc_expm1(-_t43*_t44);
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t38*_t46;
  const double _t48 = _t39*_t42*_t47;
  const double _t52 = 0.049004473041180115/(_t45 * _t45);
  const double _t53 = (0.1e1 / ((0.22136953955135769*_t48 + 0.1e1 + _t49*_t50*_t51*_t52/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)))));
  const double _t56 = _t47*_t55;
  const double _t57 = _t37 + 0.664108618654073*_t56;
  const double _t58 = _t53*_t57;
  const double _t59 = 0.073789846517119229*_t37*_t40*_t58;
  const double _t61 = _t60*xc_log1p(_t59);
  const double _t62 = _hc0[0] + (0.1e1 / 0.2e1)*_t22*_t34 + 0.003188484444444444*_t35*_t61;
  const double _t64 = _hc0[1]*_t6;
  const double _t65 = 0.36e2*_t64;
  const double _t71 = 0.18e2*_t34;
  const double _t72 = 0.34435631999999994*_t27*_t61;
  const double _t85 = xc_expm1(-_t44*_t84);
  const double _t86 = (0.1e1 / (_t85));
  const double _t87 = _t55*_t84*_t86;
  const double _t88 = _hc0[2]*_t4/(_t1 * POW_1_3(_t1));
  const double _t89 = 104.54287582118428*_t88;
  const double _t90 = 627.25725492710569*_t64;
  const double _t91 = 1881.771764781317*_hc0[0];
  const double _t92 = _t63*_t90 + _t81*_t91 + _t89;
  const double _t93 = 0.0081674121735300191*(M_PI * M_CBRTPI * M_CBRTPI)*_t24*_t29*(_t85 + 0.1e1)/(pow(_t75, 0.5e1)*(_t85 * _t85));
  const double _t95 = 0.17217630853994487*_t37*_t6 + 0.22868754085884055*_t54*_t76*_t86*_t94;
  const double _t97 = _t84*(_t45 + 0.1e1);
  const double _t98 = -_t92*_t97;
  const double _t99 = _t46*_t51;
  const double _t100 = 0.036894923258559614*_t99;
  const double _t101 = _t39*_t43*_t99;
  const double _t102 = (M_PI * M_PI)*_t40*_t52;
  const double _t104 = 0.22868754085884055*_t103*_t47*_t51 + 0.51652892561983466*_t42*_t6;
  const double _t105 = _t24*_t53/(_t59 + 0.1e1);
  const double _t106 = 0.34435631999999994*_t105*_t29*_t3*_t35;
  const double _t108 = _t22*_t32;
  const double _t110 = _t108*_t109*_t26*_t28*_t50*_t75;
  const double _t111 = 0.3e1*_hc1[1]*_t22*_t23*_t31*_t4/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.42e2*_t103*_t108 + 0.6e1*_t88;
  const double _t122 = _t113*_t90 + _t120*_t91 + _t89;
  const double _t123 = _t122*_t97;
  const double _t124 = _t37 + 1.328217237308146*_t56;
  const double _t125 = 0.22136953955135769*_t56*_t58;
  const double _t126 = _t105*_t60;
  const double _t127 = -_t109*_t30*_t32 + 0.12e2*_t33;
  const double _t128 = (0.1e1 / 0.24e2)*_t1*_t22*(0.07652362666666665*_t126*(0.073789846517119229*_t124*_t2*_t36 - _t125*(0.098008946082360229*_t48 + 0.22136953955135769)) + _t127);

  const double zk = _t62;
  const double dF_dna = -_t112*(-_t106*(0.073789846517119229*_t23*_t24*_t46*_t49*_t53*_t57*(-_t100*_t98 + _t101*_t83 - _t102*_t98 + _t104 + _t80*_t96) - _t76*(_t81*_t82 + _t83*_t87 + _t92*_t93 + _t95)) + _t110*(_t107 + 0.3e1*_t78 + 0.3e1*_t79) + _t111 + _t63*_t65 - _t70*_t71 - _t70*_t72) + _t62;
  const double dF_dnb = -_t112*(-_t106*(0.073789846517119229*_t23*_t24*_t46*_t49*_t53*_t57*(_t100*_t123 + _t101*_t121 + _t102*_t123 + _t104 + _t119*_t96) - _t76*(_t120*_t82 + _t121*_t87 + _t122*_t93 + _t95)) + _t110*(_t107 + 0.3e1*_t117 + 0.3e1*_t118) + _t111 + _t113*_t65 - _t116*_t71 - _t116*_t72) + _t62;
  const double dF_dgaa = _t128;
  const double dF_dgab = _t1*((0.1e1 / 0.12e2)*_t16 + (0.1e1 / 0.12e2)*_t21)*(0.038261813333333325*_t126*(0.14757969303423846*_t124*_t2*_t36 - _t125*(0.19601789216472046*_t48 + 0.44273907910271537)) + _t127);
  const double dF_dgbb = _t128;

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
