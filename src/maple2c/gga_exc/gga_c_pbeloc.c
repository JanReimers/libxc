/*
  Generated from python/gga_exc/gga_c_pbeloc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbeloc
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = (t * t);
  const double _t2 = xc_expm1(-(rs * rs));

  const double f = -0.080000000000000002*_t1*_t2 + 0.037499999999999999;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.16*_t2*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.16*_t1*rs*(_t2 + 0.1e1);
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t9*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t13*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1])/((_t1 * _t1)*(_t10 * _t10));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t3;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[0]*_t5*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t10*_t9;
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t11;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (_t7 * _t7)*_t8*(_hc0[2]*_t10*_t7 + 0.3e1*_t1*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5))));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t11;
  out[3] = df_drs;
#endif
}

static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[4];
  tp(p, rs, z, xt, _hc0);
  double _hc1[4];
  fH(p, rs, z, _hc0[0], _hc1);

  const double f = _hc1[0];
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
  const double df_dxt = _hc0[1]*_hc1[1];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_hc1[1] + _hc1[3];
  out[5] = df_drs;
#endif
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[6];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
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
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4] + _hc1[1];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[2];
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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (_t2 * _t2 * _t2);
  const double _t6 = (0.1e1 / (_t4));
  const double _t9 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[3];
  mbeta(p, _t1, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/(_t2*pow(na, 0.7e1 / 0.6e1)), _hc1);
  const double _t7 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t6*gaa/((_t2 * _t2)*(na * na * POW_1_3(na)));
  const double _t8 = _t7/xc_expm1(-_hc0[0]*_t3*_t6/_t5);
  const double _t10 = (0.1e1 / 0.768e3)*_t9*(_t8 + 0.16e2*_t9);

  const double zk = _hc0[0] + _t4*_t5*xc_log1p(_t10*_t7/(_t10*_t8 + 0.1e1))/_t3;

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
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = sqrt(gaa)/_t4;
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t5;
  const double _t7 = (M_PI * M_PI);
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (_t4 * _t4 * _t4);
  const double _t12 = (0.1e1 / (_t9));
  const double _t13 = _t12/_t10;
  const double _t16 = (M_PI * M_PI * M_CBRTPI);
  const double _t17 = (0.1e1 / (_t4 * _t4));
  const double _t18 = _t12*_t16*_t17;
  const double _t21 = M_CBRT3;
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t23 = 0.16e2*_t21;
  const double _t31 = _t2/(na * POW_1_3(na));
  const double _t34 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t36 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[3];
  f_pw(p, _t3, 0, _hc0);
  double _hc1[3];
  mbeta(p, _t3, (0.1e1 / 0.12e2)*_t6/pow(na, 0.7e1 / 0.6e1), _hc1);
  const double _t11 = _hc1[0]*gaa;
  const double _t14 = xc_expm1(-_hc0[0]*_t13*_t7);
  const double _t15 = (0.1e1 / (_t14));
  const double _t19 = _t15*_t18;
  const double _t20 = _t11*_t19;
  const double _t24 = _t20*_t22 + _t23;
  const double _t25 = _t22*_t24;
  const double _t26 = _t21*_t25;
  const double _t27 = _t20*_t26;
  const double _t28 = _t18*_t26;
  const double _t29 = _hc0[0] + _t10*_t8*_t9*xc_log1p((0.1e1 / 0.768e3)*_t11*_t28/((0.1e1 / 0.768e3)*_t27 + 0.1e1));
  const double _t30 = 0.12e2*_hc0[2];
  const double _t32 = _t21*(0.7e1*_hc1[1]*_t6/pow(na, 0.13e2 / 0.6e1) + 0.12e2*_hc1[2]*_t31);
  const double _t33 = _t25*_t32;
  const double _t35 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_t30*(_t14 + 0.1e1);
  const double _t37 = _hc1[0]*(_t11*_t35/((_t14 * _t14)*pow(_t4, 0.5e1)*(_t9 * _t9)*pow(na, 0.6e1)) + _t19*_t32*_t36*gaa + 0.336e3*_t20*_t21/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2688e4*_t34/(na * na * na * POW_1_3(na)));
  const double _t38 = (0.1e1 / ((_t27 + 0.768e3)));
  const double _t39 = _t13*_t15;
  const double _t40 = _t38*gaa;
  const double _t41 = _hc1[0]*_t40;
  const double _t42 = _t4/(_t28*_t41 + 0.1e1);
  const double _t43 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t44 = _hc1[0]*_t7*(0.128e3*_t1*_t22*_t34 + (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t11*_t12*_t15*_t17*_t23*_t36 + pow(M_PI, 0.17e2 / 0.6e1)*_t39*_t43*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t24*_t43*_t5/pow(na, 0.7e1 / 0.2e1);

  const double zk = _t29;
  const double dF_dna = _t29 - 0.1e1 / 0.72e2*na*(-_t1*_t40*_t42*(_hc1[0]*_t12*_t15*_t17*_t21*_t22*_t24*_t38*gaa*(_hc1[0]*_t24*_t35*_t39/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t16*_t33 + _t16*_t37) - _t33 - _t37) + _t30*_t31);
  const double dF_dgaa = (0.1e1 / 0.8e1)*_t38*_t42*_t8*na*(-_t19*_t26*_t41*_t44 + _t44);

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
  const double _t12 = (0.1e1 / (_t10));
  const double _t15 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[3];
  mbeta(p, _t2, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t4)/(pow(_t1, 0.7e1 / 0.6e1)*_t8), _hc1);
  const double _t13 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t12*_t4/((_t1 * _t1 * POW_1_3(_t1))*(_t8 * _t8));
  const double _t14 = _t13/xc_expm1(-0.8e1*_hc0[0]*_t12*_t9/_t11);
  const double _t16 = (0.1e1 / 0.48e2)*_t15*(_t14 + 0.4e1*_t15);

  const double zk = _hc0[0] + (0.1e1 / 0.8e1)*_t10*_t11*xc_log1p(_t13*_t16/(_t14*_t16 + 0.1e1))/_t9;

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
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t8 - 0.2e1*na;
  const double _t10 = -_t6*_t9 <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = _t12*_t14;
  const double _t16 = _t8 - 0.2e1*nb;
  const double _t17 = -_t16*_t6 <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t14*_t18;
  const double _t20 = my_piecewise3(_t10, _t11, _t15) + my_piecewise3(_t17, _t11, _t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = gaa + 0.2e1*gab + gbb;
  const double _t23 = _t21*sqrt(_t22);
  const double _t24 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t23/pow(_t1, 0.7e1 / 0.6e1);
  const double _t25 = (_t20 * _t20 * _t20);
  const double _t26 = (M_PI * M_PI);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t30 = (_t20 * _t20);
  const double _t31 = (0.1e1 / (_t30));
  const double _t33 = (M_PI * M_PI * M_CBRTPI);
  const double _t34 = (0.1e1 / (_t28));
  const double _t35 = _t34/_t25;
  const double _t41 = M_CBRT3;
  const double _t48 = _t3/(_t1 * POW_1_3(_t1));
  const double _t53 = (0.2e1 / 0.3e1)*_t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t54 = -_t18*_t53;
  const double _t55 = (0.2e1 / 0.3e1)*_t14;
  const double _t56 = _t55*(-_t12*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t59 = -_t5*_t6;
  const double _t61 = -_t16*_t6 <= 0;
  const double _t62 = -_t6*_t9 <= 0;
  const double _t63 = my_piecewise3(_t61, 0, _t54) + my_piecewise3(_t62, 0, _t56);
  const double _t64 = my_piecewise3(_t61, _t11, _t19) + my_piecewise3(_t62, _t11, _t15);
  const double _t70 = 0.288e3*_t21*_t41;
  const double _t72 = 0.7e1*_t6;
  const double _t73 = 0.6e1*_t21;
  const double _t76 = _t22*_t29;
  const double _t85 = (0.1e1 / 0.288e3)*_t1;
  const double _t86 = -_t12*_t53;
  const double _t87 = _t55*(-_t18*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t88 = my_piecewise3(_t61, 0, _t87) + my_piecewise3(_t62, 0, _t86);
  double _hc0[3];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[3];
  mbeta(p, _t4, (0.1e1 / 0.6e1)*_t24, _hc1);
  const double _t32 = _hc1[0]*_t22*_t29*_t31;
  const double _t36 = xc_expm1(-0.8e1*_hc0[0]*_t26*_t35);
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = _t34*_t37;
  const double _t39 = _t33*_t38;
  const double _t40 = _t32*_t39;
  const double _t42 = _t40 + 0.4e1*_t41;
  const double _t43 = _t41*_t42;
  const double _t44 = _t40*_t43;
  const double _t45 = _t32*_t33*_t34*_t43;
  const double _t46 = xc_log1p((0.1e1 / 0.48e2)*_t45/((0.1e1 / 0.48e2)*_t44 + 0.1e1));
  const double _t47 = _hc0[0] + (0.1e1 / 0.8e1)*_t25*_t27*_t28*_t46;
  const double _t49 = _hc0[2]*_t48;
  const double _t50 = 0.48e2*_t49;
  const double _t51 = _hc0[1]*_t6;
  const double _t52 = 0.288e3*_t51;
  const double _t57 = (0.1e1 / ((_t44 + 0.48e2)));
  const double _t58 = (0.1e1 / ((_t45*_t57 + 0.1e1)));
  const double _t60 = 0.6e1*_t51;
  const double _t65 = 0.18e2*_hc0[0]/_t64;
  const double _t66 = 0.48e2*(_t36 + 0.1e1)/(_t64 * _t64 * _t64);
  const double _t67 = _t66*(_t49 - _t60*(_t59 + 0.1e1) + _t63*_t65);
  const double _t68 = _hc1[0]*_t26;
  const double _t69 = _t38*_t42*_t68;
  const double _t71 = 0.6e1*_hc1[2]*_t48;
  const double _t74 = _hc1[1]*_t24;
  const double _t75 = _t71 + _t74*(_t63*_t73 + _t72);
  const double _t77 = _t31*_t39;
  const double _t78 = _t76*_t77;
  const double _t79 = _t35*_t37;
  const double _t80 = 0.144e3*_hc1[0]*_t33*_t76*_t79;
  const double _t81 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t32/((_t28 * _t28)*(_t36 * _t36));
  const double _t82 = _hc1[0]*_t22;
  const double _t83 = 0.336e3*_t41*_t6 + 0.168e3*_t77*_t82/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t84 = _hc1[0]*(_t63*_t70 + _t63*_t80 + _t67*_t81 + _t75*_t78 + _t83) + _t42*_t75;
  const double _t89 = _t66*(_t49 - _t60*(_t59 - 0.1e1) + _t65*_t88);
  const double _t90 = _t71 + _t74*(_t72 + _t73*_t88);
  const double _t91 = _hc1[0]*(_t70*_t88 + _t78*_t90 + _t80*_t88 + _t81*_t89 + _t83) + _t42*_t90;
  const double _t92 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t93 = _t68*(0.16e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*_t29 + 0.8e1*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t31*_t38*_t41*_t82/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + pow(M_PI, 0.17e2 / 0.6e1)*pow(_t22, 0.3e1 / 0.2e1)*_t79*_t92/pow(_t1, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t23*_t42*_t92/pow(_t1, 0.7e1 / 0.2e1);
  const double _t94 = _t1*_t20*_t27*_t57*_t58*(-_t44*_t57*_t93 + _t93);
  const double _t95 = (0.1e1 / 0.32e2)*_t94;

  const double zk = _t47;
  const double dF_dna = _t47 + _t85*(_t2*_t20*_t22*_t29*_t41*_t57*_t58*(_hc1[0]*_t22*_t29*_t31*_t33*_t34*_t37*_t41*_t42*_t57*(_t67*_t69 + _t84) - _t84) + 0.108e3*_t27*_t28*_t30*_t46*(my_piecewise3(_t10, 0, _t56) + my_piecewise3(_t17, 0, _t54)) - _t50 - _t52*(_t7 - 0.1e1));
  const double dF_dnb = _t47 + _t85*(_t2*_t20*_t22*_t29*_t41*_t57*_t58*(_hc1[0]*_t22*_t29*_t31*_t33*_t34*_t37*_t41*_t42*_t57*(_t69*_t89 + _t91) - _t91) + 0.108e3*_t27*_t28*_t30*_t46*(my_piecewise3(_t10, 0, _t86) + my_piecewise3(_t17, 0, _t87)) - _t50 - _t52*(_t7 + 0.1e1));
  const double dF_dgaa = _t95;
  const double dF_dgab = (0.1e1 / 0.16e2)*_t94;
  const double dF_dgbb = _t95;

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
