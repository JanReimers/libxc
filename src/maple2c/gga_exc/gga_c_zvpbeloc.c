/*
  Generated from python/gga_exc/gga_c_zvpbeloc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeloc
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));

  out[0] = f;
  out[1] = df_dz;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);

  out[0] = f;
  out[1] = df_dz;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  const double df_dz = -_hc0[1]*_t4;
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = df_drs;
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
  const double _t6 = 0.1e1 + (0.1e1 / (_t5));
  const double _t7 = log(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = 0.1e1 + (0.1e1 / (_t8));
  const double _t10 = log(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t19 = 0.1e1 + (0.1e1 / (_t18));
  const double _t20 = log(_t19);
  const double _t21 = _t1*_t7 - 0.58482236226346462*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*_t9);
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*_t6) - 0.01328816518*_t7;

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*_t19) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = df_drs;
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  const double _t1 = (t * t);
  const double _t2 = exp(-(rs * rs));
  const double _t3 = 0.1e1 - _t2;

  const double f = 0.080000000000000002*_t1*_t3 + 0.037499999999999999;
  const double df_dt = 0.16*_t3*t;
  const double df_drs = 0.16*_t1*_t2*rs;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_drs;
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
  const double df_dxt = _t10;
  const double df_dz = -_t1*_t9*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  const double df_drs = -0.1e1 / 0.8e1*_t8*xt/pow(rs, 0.3e1 / 0.2e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = df_dz;
  out[3] = df_drs;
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
  const double _t10 = exp(-_hc0[0]*_t2*_t9);
  const double _t11 = 0.1e1 - _t10;
  const double _t12 = _t2/_t11;
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = _t10*_t9;

  const double f = -_t13;
  const double df_dt = -_hc1[1]*_t12;
  const double df_dz = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t14*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1])/((_t1 * _t1)*(_t11 * _t11));
  const double df_drs = _t12*(_hc0[2]*_t13*_t14 - _hc1[2]);

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[4];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (t * t * t * t);

  const double f = _t1*(_t2 + 0.1e1);
  const double df_dt = t*(_hc0[1]*(t * t * t) + 0.4e1*_t2 + 0.2e1);
  const double df_dz = _hc0[2]*_t3;
  const double df_drs = _hc0[3]*_t3;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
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
  const double _t5 = _t1*_t4;

  const double f = _t3*_t4;
  const double df_dt = _t5*(_hc1[0]*_hc2[1] + _hc1[1]*_hc2[0] - _t3*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]));
  const double df_dz = _hc2[0]*_t5*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  const double df_drs = _t5*(_hc1[0]*_hc2[2] + _hc1[3]*_hc2[0] - _t3*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0]));

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[4];
  f2(p, rs, z, t, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = log(_t1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t10 = (_t8 * _t8 * _t8)*_t9;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t10*_t11;

  const double f = _t10*_t2;
  const double df_dt = _hc0[1]*_t12;
  const double df_dz = (_t8 * _t8)*_t9*(_hc0[2]*_t11*_t8 + 0.3e1*_t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6))));
  const double df_drs = _hc0[3]*_t12;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[4];
  tp(p, rs, z, xt, _hc0);
  double _hc1[4];
  fH(p, rs, z, _hc0[0], _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);

  const double f = _hc1[0] + _hc2[0];
  const double df_dxs1 = 0;
  const double df_dxs0 = 0;
  const double df_dxt = _hc0[1]*_hc1[1];
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2] + _hc2[1];
  const double df_drs = _hc0[3]*_hc1[1] + _hc1[3] + _hc2[2];

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = df_dxs0;
  out[3] = df_dxt;
  out[4] = df_dz;
  out[5] = df_drs;
}

static inline void zvpbeloc_kv(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*pow((0.1e1 / (rs * rs * rs)), 0.1e1 / 0.9e1)/M_CBRTPI;

  const double f = _t1;
  const double df_drs = -0.1e1 / 0.3e1*_t1/rs;

  out[0] = f;
  out[1] = df_drs;
}

static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double xt, double *out) {
  double _hc0[2];
  zvpbeloc_kv(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (0.1e1 / 0.4e1)*POW_1_3(0.6e1)*_t1*POW_1_3((0.1e1 / (rs * rs * rs)))/M_CBRTPI;
  const double _t3 = _t2*xt;

  const double f = _t3;
  const double df_dxt = _t2;
  const double df_dz = 0;
  const double df_drs = -_t3*(_hc0[1]*_t1 + (0.1e1 / (rs)));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {
  double _hc0[4];
  zvpbeint_nu(p, rs, 0, t, _hc0);
  const double _t1 = (z * z);
  const double _t2 = _t1 > 9.9999999999999995e-21;
  const double _t3 = my_piecewise3(_t2, _t1, 9.9999999999999995e-21);
  const double _t4 = 0.5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = exp(-_t3*_t4);
  const double _t6 = 1.5*((_hc0[0]) * (_hc0[0]))*_t3*_t5;

  const double f = _t5;
  const double df_dt = -_hc0[1]*_t6;
  const double df_dz = -_t4*_t5*my_piecewise3(_t2, 0.2e1*z, 0);
  const double df_drs = -_hc0[3]*_t6;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa);
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = (_t3 * _t3 * _t3);
  const double _t7 = (0.1e1 / (_t5));
  const double _t10 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[3];
  mbeta(p, _t1, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t2/(_t3*pow(na, 0.7e1 / 0.6e1)), _hc1);
  double _hc2[4];
  zvpbeint_ff(p, _t1, 0, _t2/(na * POW_1_3(na)), _hc2);
  const double _t8 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t7*gaa/((_t3 * _t3)*(na * na * POW_1_3(na)));
  const double _t9 = _t8/expm1(-_hc0[0]*_t4*_t7/_t6);
  const double _t11 = (0.1e1 / 0.768e3)*_t10*(0.16e2*_t10 + _t9);

  const double zk = _hc2[0]*(_hc0[0] + _t5*_t6*log1p(_t11*_t8/(_t11*_t9 + 0.1e1))/_t4);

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = _t5/_t6;
  const double _t8 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t7;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (M_PI * M_PI);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (_t6 * _t6 * _t6);
  const double _t15 = (0.1e1 / (_t12));
  const double _t16 = _t15/_t13;
  const double _t20 = (M_PI * M_PI * M_CBRTPI);
  const double _t21 = (0.1e1 / (_t6 * _t6));
  const double _t22 = _t15*_t20*_t21;
  const double _t25 = M_CBRT3;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = 0.16e2*_t25;
  const double _t36 = _t3*_t9;
  const double _t39 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[3];
  f_pw(p, _t4, 0, _hc0);
  double _hc1[3];
  mbeta(p, _t4, (0.1e1 / 0.12e2)*_t8/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[4];
  zvpbeint_ff(p, _t4, 0, _t5*_t9, _hc2);
  const double _t14 = _hc1[0]*gaa;
  const double _t17 = -_hc0[0]*_t10*_t16;
  const double _t18 = expm1(_t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t23 = _t19*_t22;
  const double _t24 = _t14*_t23;
  const double _t28 = _t24*_t26 + _t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t25*_t29;
  const double _t31 = _t24*_t30;
  const double _t32 = _t22*_t30;
  const double _t33 = _hc0[0] + _t11*_t12*_t13*log1p((0.1e1 / 0.768e3)*_t14*_t32/((0.1e1 / 0.768e3)*_t31 + 0.1e1));
  const double _t34 = _t1*_t33;
  const double _t35 = 0.12e2*_hc0[2];
  const double _t37 = _t25*(0.7e1*_hc1[1]*_t8/pow(na, 0.13e2 / 0.6e1) + 0.12e2*_hc1[2]*_t36);
  const double _t38 = _t29*_t37;
  const double _t40 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_t35*exp(_t17);
  const double _t42 = _hc1[0]*(_t23*_t37*_t41*gaa + 0.336e3*_t24*_t25/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.2688e4*_t39/(na * na * na * POW_1_3(na)) + _t14*_t40/((_t12 * _t12)*(_t18 * _t18)*pow(_t6, 0.5e1)*pow(na, 0.6e1)));
  const double _t43 = (0.1e1 / ((_t31 + 0.768e3)));
  const double _t44 = _t16*_t19;
  const double _t45 = _t43*gaa;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _t6/(_t32*_t46 + 0.1e1);
  const double _t48 = _hc2[0]*na;
  const double _t49 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t50 = _hc1[0]*_t10*((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t15*_t19*_t21*_t27*_t41 + 0.128e3*_t2*_t26*_t39 + pow(M_PI, 0.17e2 / 0.6e1)*_t44*_t49*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t28*_t49*_t7/pow(na, 0.7e1 / 0.2e1);

  const double zk = _hc2[0]*_t33;
  const double dF_dna = _hc2[0]*_t33 - 0.1e1 / 0.6e1*_t34*(0.8e1*_hc2[1]*_t5/na + _hc2[3]*_t3) - 0.1e1 / 0.72e2*_t48*(-_t2*_t45*_t47*(_hc1[0]*_t15*_t19*_t21*_t25*_t26*_t28*_t43*gaa*(_hc1[0]*_t28*_t40*_t44/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t20*_t38 + _t20*_t42) - _t38 - _t42) + _t35*_t36);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc2[1]*_t34/_t5 + (0.1e1 / 0.8e1)*_t11*_t43*_t47*_t48*(-_t23*_t30*_t46*_t50 + _t50);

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
  const double _t4 = _t3*(na - nb);
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = sqrt(_t5);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t10 = my_piecewise3(-_t3*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (_t10 * _t10 * _t10);
  const double _t14 = (0.1e1 / (_t12));
  const double _t17 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t2, _t4, _hc0);
  double _hc1[3];
  mbeta(p, _t2, (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t6/(pow(_t1, 0.7e1 / 0.6e1)*_t10), _hc1);
  double _hc2[4];
  zvpbeint_ff(p, _t2, _t4, _t6/(_t1 * POW_1_3(_t1)), _hc2);
  const double _t15 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t14*_t5/((_t1 * _t1 * POW_1_3(_t1))*(_t10 * _t10));
  const double _t16 = _t15/expm1(-0.8e1*_hc0[0]*_t11*_t14/_t13);
  const double _t18 = (0.1e1 / 0.48e2)*_t17*(_t16 + 0.4e1*_t17);

  const double zk = _hc2[0]*(_hc0[0] + (0.1e1 / 0.8e1)*_t12*_t13*log1p(_t15*_t18/(_t16*_t18 + 0.1e1))/_t11);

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t2*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t11 - 0.2e1*na;
  const double _t13 = -_t12*_t7 <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = _t16/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = _t15*_t17;
  const double _t19 = _t11 - 0.2e1*nb;
  const double _t20 = -_t19*_t7 <= 0;
  const double _t21 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = _t17*_t21;
  const double _t23 = my_piecewise3(_t13, _t14, _t18) + my_piecewise3(_t20, _t14, _t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t10*_t24;
  const double _t26 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t25/pow(_t1, 0.7e1 / 0.6e1);
  const double _t27 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t28 = (_t23 * _t23 * _t23);
  const double _t29 = (M_PI * M_PI);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = 0.1e1 - M_LN2;
  const double _t32 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t33 = (_t23 * _t23);
  const double _t34 = (0.1e1 / (_t33));
  const double _t36 = (M_PI * M_PI * M_CBRTPI);
  const double _t37 = (0.1e1 / (_t31));
  const double _t39 = _t37/_t28;
  const double _t46 = M_CBRT3;
  const double _t55 = _t8 - 0.1e1;
  const double _t57 = _t27*_t4;
  const double _t64 = (0.2e1 / 0.3e1)*_t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t65 = -_t21*_t64;
  const double _t66 = (0.2e1 / 0.3e1)*_t17;
  const double _t67 = _t66*(-_t15*_t7 + (0.1e1 / (POW_1_3(na))));
  const double _t70 = -_t6*_t7;
  const double _t72 = -_t19*_t7 <= 0;
  const double _t73 = -_t12*_t7 <= 0;
  const double _t74 = my_piecewise3(_t72, 0, _t65) + my_piecewise3(_t73, 0, _t67);
  const double _t75 = my_piecewise3(_t72, _t14, _t22) + my_piecewise3(_t73, _t14, _t18);
  const double _t81 = 0.288e3*_t24*_t46;
  const double _t83 = 0.7e1*_t7;
  const double _t84 = 0.6e1*_t24;
  const double _t87 = _t32*_t9;
  const double _t97 = _t8 + 0.1e1;
  const double _t98 = -_t15*_t64;
  const double _t99 = _t66*(-_t21*_t7 + (0.1e1 / (POW_1_3(nb))));
  const double _t100 = my_piecewise3(_t72, 0, _t99) + my_piecewise3(_t73, 0, _t98);
  double _hc0[3];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[3];
  mbeta(p, _t5, (0.1e1 / 0.6e1)*_t26, _hc1);
  double _hc2[4];
  zvpbeint_ff(p, _t5, _t8, _t10*_t27, _hc2);
  const double _t35 = _hc1[0]*_t32*_t34*_t9;
  const double _t38 = 0.8e1*_hc0[0];
  const double _t40 = -_t29*_t38*_t39;
  const double _t41 = expm1(_t40);
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t37*_t42;
  const double _t44 = _t36*_t43;
  const double _t45 = _t35*_t44;
  const double _t47 = _t45 + 0.4e1*_t46;
  const double _t48 = _t46*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _t35*_t36*_t37*_t48;
  const double _t51 = log1p((0.1e1 / 0.48e2)*_t50/((0.1e1 / 0.48e2)*_t49 + 0.1e1));
  const double _t52 = _t28*_t30*_t31*_t51;
  const double _t53 = _t38 + _t52;
  const double _t54 = 0.36e2*_hc2[0]*_t53;
  const double _t56 = 0.6e1*_hc2[2]*_t7;
  const double _t58 = 0.8e1*_hc2[1]*_t10*_t32 + _hc2[3]*_t57;
  const double _t59 = 0.6e1*_t1*_t53;
  const double _t60 = _hc0[2]*_t57;
  const double _t61 = 0.48e2*_t60;
  const double _t62 = _hc0[1]*_t7;
  const double _t63 = 0.288e3*_t62;
  const double _t68 = (0.1e1 / ((_t49 + 0.48e2)));
  const double _t69 = (0.1e1 / ((_t50*_t68 + 0.1e1)));
  const double _t71 = 0.6e1*_t62;
  const double _t76 = 0.18e2*_hc0[0]/_t75;
  const double _t77 = 0.48e2*exp(_t40)/(_t75 * _t75 * _t75);
  const double _t78 = _t77*(_t60 - _t71*(_t70 + 0.1e1) + _t74*_t76);
  const double _t79 = _hc1[0]*_t29;
  const double _t80 = _t43*_t47*_t79;
  const double _t82 = 0.6e1*_hc1[2]*_t57;
  const double _t85 = _hc1[1]*_t26;
  const double _t86 = _t82 + _t85*(_t74*_t84 + _t83);
  const double _t88 = _t34*_t44;
  const double _t89 = _t87*_t88;
  const double _t90 = _t39*_t42;
  const double _t91 = 0.144e3*_hc1[0]*_t36*_t87*_t90;
  const double _t92 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t35/((_t31 * _t31)*(_t41 * _t41));
  const double _t93 = _hc1[0]*_t9;
  const double _t94 = 0.336e3*_t46*_t7 + 0.168e3*_t88*_t93/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t95 = _hc1[0]*(_t74*_t81 + _t74*_t91 + _t78*_t92 + _t86*_t89 + _t94) + _t47*_t86;
  const double _t96 = _hc2[0]*_t1;
  const double _t101 = _t77*(_t100*_t76 + _t60 - _t71*(_t70 - 0.1e1));
  const double _t102 = _t82 + _t85*(_t100*_t84 + _t83);
  const double _t103 = _hc1[0]*(_t100*_t81 + _t100*_t91 + _t101*_t92 + _t102*_t89 + _t94) + _t102*_t47;
  const double _t104 = pow(0.3e1, 0.1e1 / 0.6e1)*_hc1[1];
  const double _t105 = _t79*(0.16e2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*_t32 + 0.8e1*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t34*_t43*_t46*_t93/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + pow(M_PI, 0.17e2 / 0.6e1)*_t104*pow(_t9, 0.3e1 / 0.2e1)*_t90/pow(_t1, 0.35e2 / 0.6e1)) + pow(M_PI, 0.5e1 / 0.2e1)*_t104*_t25*_t47/pow(_t1, 0.7e1 / 0.2e1);
  const double _t106 = 0.2e1*_hc2[1]*_t2*_t53/_t10 + _t23*_t30*_t68*_t69*_t96*(-_t105*_t49*_t68 + _t105);
  const double _t107 = (0.1e1 / 0.32e2)*_t106;

  const double zk = _hc2[0]*(_hc0[0] + (0.1e1 / 0.8e1)*_t52);
  const double dF_dna = (0.1e1 / 0.288e3)*_t54 - 0.1e1 / 0.288e3*_t59*(_t55*_t56 + _t58) + (0.1e1 / 0.288e3)*_t96*(_t23*_t3*_t32*_t46*_t68*_t69*_t9*(_hc1[0]*_t32*_t34*_t36*_t37*_t42*_t46*_t47*_t68*_t9*(_t78*_t80 + _t95) - _t95) + 0.108e3*_t30*_t31*_t33*_t51*(my_piecewise3(_t13, 0, _t67) + my_piecewise3(_t20, 0, _t65)) - _t55*_t63 - _t61);
  const double dF_dnb = (0.1e1 / 0.288e3)*_t54 - 0.1e1 / 0.288e3*_t59*(_t56*_t97 + _t58) + (0.1e1 / 0.288e3)*_t96*(_t23*_t3*_t32*_t46*_t68*_t69*_t9*(_hc1[0]*_t32*_t34*_t36*_t37*_t42*_t46*_t47*_t68*_t9*(_t101*_t80 + _t103) - _t103) + 0.108e3*_t30*_t31*_t33*_t51*(my_piecewise3(_t13, 0, _t98) + my_piecewise3(_t20, 0, _t99)) - _t61 - _t63*_t97);
  const double dF_dgaa = _t107;
  const double dF_dgab = (0.1e1 / 0.16e2)*_t106;
  const double dF_dgbb = _t107;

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
