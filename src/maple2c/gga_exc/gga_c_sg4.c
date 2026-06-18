/*
  Generated from python/gga_exc/gga_c_sg4.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_sg4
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
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482236226346462*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = xc_expm1(-(rs * rs));
  const double _t2 = 0.070000000000000007*_t1;

  const double f = -_t2*t + 0.78000000000000003/(M_PI * M_PI);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t2;
  out[1] = df_dt;
  const double df_drs = 0.14000000000000001*rs*t*(_t1 + 0.1e1);
  out[2] = df_drs;
#endif
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = (0.1e1 / 0.4e1)/sqrt(rs);
  const double _t10 = _t8*_t9;

  const double f = _t10*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t10;
  out[1] = df_dxt;
  const double df_dz = -_t1*_t9*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[2] = df_dz;
  const double df_drs = -0.1e1 / 0.8e1*_t8*xt/pow(rs, 0.3e1 / 0.2e1);
  out[3] = df_drs;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, rs, t, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = 0.8e1/(_t8 * _t8 * _t8);
  const double _t10 = xc_expm1(-_hc0[0]*_t2*_t9);
  const double _t11 = _t2/_t10;
  const double _t12 = _hc1[0]*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t9*(_t10 + 0.1e1);
#endif

  const double f = _t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t11;
  out[1] = df_dt;
  const double df_dz = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t13*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1])/((_t1 * _t1)*(_t10 * _t10));
  out[2] = df_dz;
  const double df_drs = _t11*(_hc0[2]*_t12*_t13 + _hc1[2]);
  out[3] = df_drs;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (t * t * t * t);
#endif

  const double f = _t1*(_t2 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = t*(_hc0[1]*(t * t * t) + 0.4e1*_t2 + 0.2e1);
  out[1] = df_dt;
  const double df_dz = _hc0[2]*_t3;
  out[2] = df_dz;
  const double df_drs = _hc0[3]*_t3;
  out[3] = df_drs;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  double _hc1[4];
  f1(p, rs, z, t, _hc1);
  double _hc2[3];
  mbeta(p, rs, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0]*_hc1[0] + 0.1e1)));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = (M_PI * M_PI)/(0.1e1 - M_LN2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t4;
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t5*(_hc1[0]*_hc2[1] + _hc1[1]*_hc2[0] - _t3*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]));
  out[1] = df_dt;
  const double df_dz = _hc2[0]*_t5*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  out[2] = df_dz;
  const double df_drs = _t5*(_hc1[0]*_hc2[2] + _hc1[3]*_hc2[0] - _t3*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0]));
  out[3] = df_drs;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t9 = (_t7 * _t7 * _t7)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_hc0[0] + 0.1e1)));
  const double _t11 = _t10*_t9;
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t11;
  out[1] = df_dt;
  const double df_dz = (_t7 * _t7)*_t8*(_hc0[2]*_t10*_t7 + 0.3e1*_t1*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5))));
  out[2] = df_dz;
  const double df_drs = _hc0[3]*_t11;
  out[3] = df_drs;
#endif
}

static inline void ff(const xc_func_type *p, double z, double t, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = 0.80000000000000004*(t * t * t);
  const double _t9 = pow(_t7, _t8);

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 2.4000000000000004*_t9*(t * t)*log(_t7);
  out[1] = df_dt;
  const double df_dz = _t8*_t9*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/_t6;
  out[2] = df_dz;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.47231125997999995*_t2 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs + 0.10186556948*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279835421999999*sqrt(rs) + 0.061303398631999996*rs + 0.22308199064000001 + 0.23615562998999998/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.01328816518*_t5;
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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t7 = M_CBRT3;
  double _hc0[2];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[3];
  mbeta(p, _t1, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/pow(na, 0.7e1 / 0.6e1), _hc1);
  const double _t5 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t4*gaa/(na * na * POW_1_3(na));
  const double _t6 = _t5/xc_expm1(-_hc0[0]*_t2*_t4);
  const double _t8 = (0.1e1 / 0.768e3)*_t7*(_t6 + 0.16e2*_t7);

  const double zk = _hc0[0] + _t3*xc_log1p(_t5*_t8/(_t6*_t8 + 0.1e1))/_t2;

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

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t4;
  const double _t6 = (M_PI * M_PI);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.1e1 - M_LN2;
  const double _t10 = (M_PI * M_PI * M_CBRTPI);
  const double _t11 = (0.1e1 / (_t8));
  const double _t17 = M_CBRT3;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = 0.16e2*_t17;
  const double _t24 = _t10*_t11;
  const double _t27 = _t2/(na * POW_1_3(na));
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t32 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[2];
  f_pw_zeta0(p, _t3, _hc0);
  double _hc1[3];
  mbeta(p, _t3, (0.1e1 / 0.12e2)*_t5/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[3];
  mbeta(p, _t3, 0, _hc2);
  const double _t9 = _hc1[0]*gaa;
  const double _t12 = xc_expm1(-_hc0[0]*_t11*_t6);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = _t10*_t14;
  const double _t16 = _t15*_t9;
  const double _t20 = _t16*_t18 + _t19;
  const double _t21 = _t18*_t20;
  const double _t22 = _t17*_t21;
  const double _t23 = _t16*_t22;
  const double _t25 = _hc0[0] + _t7*_t8*xc_log1p((0.1e1 / 0.768e3)*_t22*_t24*_t9/((0.1e1 / 0.768e3)*_t23 + 0.1e1));
  const double _t26 = 0.12e2*_hc0[1];
  const double _t28 = _t17*(0.12e2*_hc1[2]*_t27 + 0.7e1*_hc2[1]*_t5/pow(na, 0.13e2 / 0.6e1));
  const double _t29 = _t21*_t28;
  const double _t31 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_t26*(_t12 + 0.1e1);
  const double _t33 = _hc1[0]*(_t15*_t28*_t32*gaa + 0.336e3*_t16*_t17/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2688e4*_t30/(na * na * na * POW_1_3(na)) + _t31*_t9/((_t12 * _t12)*(_t8 * _t8)*pow(na, 0.6e1)));
  const double _t34 = (0.1e1 / ((_t23 + 0.768e3)));
  const double _t35 = _t34/(_t22*_t24*_t34*_t9 + 0.1e1);
  const double _t36 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc2[1];
  const double _t37 = _hc1[0]*_t6*(0.128e3*_t1*_t18*_t30 + (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t19*_t32*_t9 + pow(M_PI, 0.17e2 / 0.6e1)*_t14*_t36*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t20*_t36*_t4/pow(na, 0.7e1 / 0.2e1);

  const double zk = _t25;
  const double dF_dna = _t25 - 0.1e1 / 0.72e2*na*(-_t1*_t35*gaa*(_hc1[0]*_t11*_t13*_t17*_t18*_t20*_t34*gaa*(_hc1[0]*_t14*_t20*_t31/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t10*_t29 + _t10*_t33) - _t29 - _t33) + _t26*_t27);
  const double dF_dgaa = (0.1e1 / 0.8e1)*_t35*_t7*na*(-_t23*_t34*_t37 + _t37);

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = gaa + 0.2e1*gab + gbb;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t8 = my_piecewise3(-_t3*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t9 = (M_PI * M_PI);
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = (_t8 * _t8 * _t8);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / (_t10));
  const double _t16 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[3];
  mbeta(p, _t2, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t4)/(pow(_t1, 0.7e1 / 0.6e1)*_t8), _hc1);
  const double _t14 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t13*_t4/((_t1 * _t1 * POW_1_3(_t1))*(_t8 * _t8));
  const double _t15 = _t14/xc_expm1(-0.8e1*_hc0[0]*_t12*_t13*_t9);
  const double _t17 = (0.1e1 / 0.48e2)*_t16*(_t15 + 0.4e1*_t16);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t10*_t11*pow((0.1e1 / 0.2e1)*_t8, 0.033333333333333333*sqrt(0.3e1)*sqrt(M_PI)*_t12*pow(_t4, 0.3e1 / 0.2e1)/pow(_t1, 0.7e1 / 0.2e1))*xc_log1p(_t14*_t17/(_t15*_t17 + 0.1e1))/_t9;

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
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t7 - 0.2e1*na;
  const double _t9 = -_t5*_t8 <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = _t11*_t13;
  const double _t15 = _t7 - 0.2e1*nb;
  const double _t16 = -_t15*_t5 <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = _t13*_t17;
  const double _t19 = my_piecewise3(_t16, _t10, _t18) + my_piecewise3(_t9, _t10, _t14);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = gaa + 0.2e1*gab + gbb;
  const double _t22 = sqrt(_t21);
  const double _t23 = _t20*_t22;
  const double _t24 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)/pow(_t1, 0.7e1 / 0.6e1);
  const double _t25 = (0.1e1 / 0.2e1)*_t19;
  const double _t26 = (_t19 * _t19 * _t19);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = pow(_t21, 0.3e1 / 0.2e1);
  const double _t29 = sqrt(0.3e1);
  const double _t30 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t31 = _t29*_t30;
  const double _t32 = pow(_t25, 0.033333333333333333*sqrt(M_PI)*_t27*_t28*_t31);
  const double _t33 = _t26*_t32;
  const double _t34 = (M_PI * M_PI);
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = 0.1e1 - M_LN2;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = _t27*_t37;
  const double _t41 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t43 = (M_PI * M_PI * M_CBRTPI);
  const double _t44 = _t37*_t43;
  const double _t46 = M_CBRT3;
  const double _t47 = (_t19 * _t19);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = 0.4e1*_t46;
  const double _t59 = _t3/(_t1 * POW_1_3(_t1));
  const double _t62 = _t6 - 0.1e1;
  const double _t65 = (0.2e1 / 0.3e1)*_t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t66 = -_t17*_t65;
  const double _t67 = my_piecewise3(_t16, 0, _t66);
  const double _t68 = (0.2e1 / 0.3e1)*_t13;
  const double _t69 = _t68*(-_t11*_t5 + (0.1e1 / (POW_1_3(na))));
  const double _t70 = my_piecewise3(_t9, 0, _t69);
  const double _t71 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t72 = log(_t25);
  const double _t73 = 0.11666666666666667*_t5;
  const double _t74 = -_t15*_t5 <= 0;
  const double _t75 = my_piecewise3(_t74, 0, _t66);
  const double _t76 = -_t5*_t8 <= 0;
  const double _t77 = my_piecewise3(_t76, 0, _t69);
  const double _t79 = 0.7e1*_t5;
  const double _t80 = _t75 + _t77;
  const double _t81 = my_piecewise3(_t74, _t10, _t18) + my_piecewise3(_t76, _t10, _t14);
  const double _t82 = (0.1e1 / (_t81));
  const double _t83 = 0.6e1*_t82;
  const double _t86 = (0.1e1 / (_t81 * _t81));
  const double _t87 = _t80*_t82;
  const double _t88 = 0.288e3*_t46;
  const double _t89 = _t37/(_t81 * _t81 * _t81);
  const double _t110 = _t2*_t41;
  const double _t112 = _t21*_t46;
  const double _t114 = (0.1e1 / 0.288e3)*_t1;
  const double _t115 = _t6 + 0.1e1;
  const double _t116 = -_t11*_t65;
  const double _t117 = my_piecewise3(_t9, 0, _t116);
  const double _t118 = _t68*(-_t17*_t5 + (0.1e1 / (POW_1_3(nb))));
  const double _t119 = my_piecewise3(_t16, 0, _t118);
  const double _t120 = my_piecewise3(_t76, 0, _t116);
  const double _t121 = my_piecewise3(_t74, 0, _t118);
  const double _t122 = _t120 + _t121;
  const double _t124 = _t122*_t82;
  double _hc0[3];
  f_pw(p, _t4, _t6, _hc0);
  double _hc1[3];
  mbeta(p, _t4, (0.1e1 / 0.6e1)*_t23*_t24, _hc1);
  double _hc2[3];
  mbeta(p, _t4, 0, _hc2);
  const double _t39 = 0.8e1*_hc0[0]*_t34;
  const double _t40 = (0.1e1 / ((xc_expm1(-_t38*_t39))));
  const double _t42 = _hc1[0]*_t21*_t41;
  const double _t45 = _t42*_t44;
  const double _t50 = _t40*_t48;
  const double _t51 = _t45*_t50 + _t49;
  const double _t52 = _t48*_t51;
  const double _t53 = _t46*_t52;
  const double _t54 = _t45*_t53;
  const double _t55 = _t40*_t54;
  const double _t56 = xc_log1p((0.1e1 / 0.48e2)*_t54/((0.1e1 / 0.48e2)*_t55 + 0.1e1));
  const double _t57 = _t36*_t56;
  const double _t58 = _hc0[0] + (0.1e1 / 0.8e1)*_t33*_t35*_t57;
  const double _t60 = _hc0[2]*_t59;
  const double _t61 = 0.48e2*_t60;
  const double _t63 = _hc0[1]*_t5;
  const double _t64 = 0.288e3*_t63;
  const double _t78 = 0.6e1*_hc1[2]*_t59;
  const double _t84 = _hc2[1]*_t22*_t24*_t82;
  const double _t85 = _t78 + _t84*(_t79 + _t80*_t83);
  const double _t90 = xc_expm1(-_t39*_t89);
  const double _t91 = (0.1e1 / (_t90));
  const double _t92 = _t86*_t91;
  const double _t93 = _t21*_t44*_t92;
  const double _t94 = _t41*_t93;
  const double _t95 = _t89*_t91;
  const double _t96 = 0.144e3*_t42*_t43*_t95;
  const double _t97 = 0.6e1*_t63;
  const double _t98 = 0.18e2*_hc0[0];
  const double _t99 = 0.48e2*_t90 + 0.48e2;
  const double _t100 = _t99*(_t60 + _t62*_t97 + _t87*_t98);
  const double _t101 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t42/((_t36 * _t36)*pow(_t81, 0.5e1)*(_t90 * _t90));
  const double _t102 = 0.168e3*_hc1[0]*_t93/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.336e3*_t46*_t5;
  const double _t103 = _hc1[0]*(_t100*_t101 + _t102 + _t80*_t96 + _t85*_t94 + _t87*_t88);
  const double _t104 = _t45*_t92;
  const double _t105 = _t104 + _t49;
  const double _t106 = _hc1[0]*_t34;
  const double _t107 = _t105*_t106*_t95;
  const double _t108 = (0.1e1 / ((_t55 + 0.48e2)));
  const double _t109 = _t104*_t108*_t53;
  const double _t111 = _t108/(_t108*_t54 + 0.1e1);
  const double _t113 = _t110*_t111*_t112*_t33;
  const double _t123 = _t78 + _t84*(_t122*_t83 + _t79);
  const double _t125 = _t99*(_t115*_t97 + _t124*_t98 + _t60);
  const double _t126 = _hc1[0]*(_t101*_t125 + _t102 + _t122*_t96 + _t123*_t94 + _t124*_t88);
  const double _t127 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc2[1];
  const double _t128 = _t106*(0.8e1*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t112*_t37*_t50/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 0.16e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t110 + pow(M_PI, 0.17e2 / 0.6e1)*_t127*_t28*_t38*_t40/pow(_t1, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t127*_t23*_t30*_t51;
  const double _t129 = _t1*_t32*(0.6912e4*_t111*_t19*_t35*(-_t108*_t128*_t55 + _t128) + 1382.4000000000001*_t22*_t31*_t57*_t71*_t72);
  const double _t130 = (0.1e1 / 0.221184e6)*_t129;

  const double zk = _t58;
  const double dF_dna = _t114*(-_t113*(_t103*_t86 - _t109*(_t100*_t107 + _t103 + _t105*_t85) + _t52*_t85) + 0.36e2*_t28*_t29*_t30*_t32*_t36*_t56*_t71*(_t20*(0.033333333333333333*_t67 + 0.033333333333333333*_t70) - _t72*(_t20*(0.10000000000000001*_t75 + 0.10000000000000001*_t77) + _t73)) + 0.108e3*_t32*_t35*_t36*_t47*_t56*(_t67 + _t70) - _t61 - _t62*_t64) + _t58;
  const double dF_dnb = _t114*(-_t113*(-_t109*(_t105*_t123 + _t107*_t125 + _t126) + _t123*_t52 + _t126*_t86) - _t115*_t64 + 0.36e2*_t28*_t29*_t30*_t32*_t36*_t56*_t71*(_t20*(0.033333333333333333*_t117 + 0.033333333333333333*_t119) - _t72*(_t20*(0.10000000000000001*_t120 + 0.10000000000000001*_t121) + _t73)) + 0.108e3*_t32*_t35*_t36*_t47*_t56*(_t117 + _t119) - _t61) + _t58;
  const double dF_dgaa = _t130;
  const double dF_dgab = (0.1e1 / 0.110592e6)*_t129;
  const double dF_dgbb = _t130;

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
