/*
  Generated from python/gga_exc/gga_c_pbe_vwn.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_vwn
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

static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {

  const double _t1 = sqrt(-(b * b) + 0.4e1*c);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (_t1));
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.2e1*_t2;
  out[1] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_t2*b;
  out[2] = df_db;
#endif
}

static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

  double _hc0[3];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*b;

  const double f = 0.2e1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -0.2e1*_hc0[1]*b/((_hc0[0]) * (_hc0[0]));
  out[1] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = 0.2e1*_t1*(-_hc0[2]*_t2 + 0.1e1);
  out[2] = df_db;
#endif
}

static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  const double _t1 = b*x0;
  const double _t2 = _t1 + c + (x0 * x0);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*x0;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = _t3*b*(-_t5*(b + 0.2e1*x0) + 0.1e1);
  out[1] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t1/(_t2 * _t2);
  out[2] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = _t5*(0.1e1 - _t4);
  out[3] = df_db;
#endif
}

static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  double _hc0[3];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = b + 0.2e1*x0;
  const double _t3 = _t1*_t2;

  const double f = 0.2e1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = 0.4e1*_t1;
  out[1] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -0.2e1*_hc0[1]*_t2/((_hc0[0]) * (_hc0[0]));
  out[2] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = 0.2e1*_t1*(-_hc0[2]*_t3 + 0.1e1);
  out[3] = df_db;
#endif
}

static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = _t1*b + c + rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + (0.1e1 / 0.2e1)*b/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.1e1;
  out[2] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = _t1;
  out[3] = df_db;
#endif
}

static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

  double _hc0[4];
  f2_vwn(p, b, c, x0, _hc0);
  double _hc1[4];
  f3_vwn(p, b, c, x0, _hc1);
  double _hc2[3];
  f1_vwn(p, b, c, _hc2);
  double _hc3[3];
  Q_vwn(p, b, c, _hc3);
  double _hc4[4];
  fx_vwn(p, b, c, rs, _hc4);
  const double _t1 = (0.1e1 / ((_hc4[0])));
  const double _t2 = _hc4[0] - rs;
  const double _t3 = _t1*_t2;
  const double _t4 = -_t3;
  const double _t5 = _hc0[0]*_hc1[0] - _hc2[0];
  const double _t6 = sqrt(rs);
  const double _t7 = 0.2e1*_t6 + b;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = atan(_t9);
  const double _t11 = _t6 - x0;
  const double _t12 = _hc4[0] - (_t11 * _t11);
  const double _t13 = _t1*_t12;
  const double _t14 = -_t13;
  const double _t15 = xc_log1p(_t14);
  const double _t16 = _hc0[0]*_t15 + _t10*_t5 - xc_log1p(_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = -_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t1/(_t4 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / (_t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _t5/(((_hc3[0]) * (_hc3[0]))*_t20 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.1e1 / ((_t14 + 0.1e1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = _hc0[0]*_t1*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _t18*(-_t1*_t2 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _t21*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _t23*(-_t1*_t12 + 0.1e1);
#endif

  const double f = -A*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -A*(_hc0[0]*_t1*_t22*(_hc4[1]*_t13 + _t11*_t19 + _t17) - _hc3[0]*_t19*_t20*_t21 - _t18*(_hc4[1]*_t3 + _t17 + 0.1e1));
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = -A*(_hc0[1]*_t15 + _t10*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]) - 0.2e1*_t11*_t23);
  out[2] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -A*(_hc0[2]*_t15 + _hc3[1]*_t25 + _hc4[2]*_t24 - _hc4[2]*_t26 + _t10*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] - _hc2[1]));
  out[3] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -A*(_hc0[3]*_t15 + _hc4[3]*_t24 - _hc4[3]*_t26 + _t10*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] - _hc2[2]) - _t25*(-_hc3[2] + _t9));
  out[4] = df_db;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dA = -_t16;
  out[5] = df_dA;
#endif
}

static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc0);
  double _hc1[6];
  f_aux(p, 0.015545349999999999, 7.0604199999999997, 18.0578, -0.32500000000000001, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[2] = df_drs;
#endif
}

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[3];
  DMC(p, rs, 0, _hc2);
  double _hc3[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = z - 0.1e1;
  const double _t2 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _hc3[0]*_t2*_t3;
  const double _t5 = (0.9e1 / 0.8e1)*(z * z) + 0.9e1 / 0.8e1;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t8 = _hc2[0]*_t2*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*(z * z * z * z);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc3[0]*_t1*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t7*_t9;
#endif

  const double f = _hc4[0] - _t1*_t6 - _t8*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc2[0]*_t11*_t12 - 0.9e1 / 0.4e1*_t1*_t4*z - _t10*_t11*_t3 - _t10*_t2 - _t6 - 0.2e1*_t8*(z * z * z);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc2[2]*_t12*_t2 - _hc3[1]*_t1*_t2*_t3*_t5 + _hc4[1];
  out[2] = df_drs;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  gga_c_pbe_vwn_params *params = (gga_c_pbe_vwn_params *)(p->params);


  const double f = params->beta;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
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
  gga_c_pbe_vwn_params *params = (gga_c_pbe_vwn_params *)(p->params);

  double _hc0[3];
  f_vwn(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = (0.1e1 / ((params->gamma)));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = 0.8e1/(_t7 * _t7 * _t7);
  const double _t9 = xc_expm1(-_hc0[0]*_t1*_t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc1[0]*_t8*(_t9 + 0.1e1)/((_t9 * _t9)*((params->gamma) * (params->gamma)));
#endif

  const double f = _hc1[0]*_t1/_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*(-0.3e1*_hc0[0]*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/_t7 + _hc0[1]);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2]*_t10;
  out[3] = df_drs;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_vwn_params *params = (gga_c_pbe_vwn_params *)(p->params);

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1*params->BB;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->BB*(t * t * t * t);
#endif

  const double f = _t1*(_t2 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = t*(_hc0[1]*params->BB*(t * t * t) + 0.4e1*_t2 + 0.2e1);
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
  gga_c_pbe_vwn_params *params = (gga_c_pbe_vwn_params *)(p->params);

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  double _hc1[4];
  f1(p, rs, z, t, _hc1);
  double _hc2[3];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0]*_hc1[0] + 0.1e1)));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc2[0]/params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t1*_t3;
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4*(_hc1[1] - _t2*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*(_hc1[3] - _t2*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0]));
  out[3] = df_drs;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_vwn_params *params = (gga_c_pbe_vwn_params *)(p->params);

  double _hc0[4];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / 0.8e1)*params->gamma;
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

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[4];
  tp(p, rs, z, xt, _hc0);
  double _hc1[4];
  fH(p, rs, z, _hc0[0], _hc1);
  double _hc2[3];
  f_vwn(p, rs, z, _hc2);

  const double f = _hc1[0] + _hc2[0];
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
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2] + _hc2[1];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_hc1[1] + _hc1[3] + _hc2[2];
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  opz_pow_n_4_3(p, 0, _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na));
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = (0.1e1 / ((params->gamma)));
  const double _t9 = M_CBRT3;
  double _hc1[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t2, _hc1);
  double _hc2[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t2, _hc2);
  double _hc3[3];
  mbeta(p, 0, 0, _hc3);
  const double _t6 = (0.9e1 / 0.4e1)*_hc1[0]*(_hc0[0] - 0.1e1) + _hc2[0];
  const double _t7 = _hc3[0]*_t1*_t5*gaa/((_t3 * _t3)*(na * na * POW_1_3(na)));
  const double _t8 = _t7/xc_expm1(-_t5*_t6/_t4);
  const double _t10 = (0.1e1 / 0.768e3)*_t9*(_t8*params->BB + 0.16e2*_t9);

  const double zk = _t4*params->gamma*xc_log1p(_t10*_t7/(_t10*_t8 + 0.1e1)) + _t6;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  opz_pow_n_4_3(p, 0, _hc0);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = (_t4 * _t4 * _t4);
  const double _t6 = _hc0[0] - 0.1e1;
  const double _t8 = (0.1e1 / ((params->gamma)));
  const double _t9 = _t8/_t5;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t15 = (0.1e1 / (_t4 * _t4));
  const double _t16 = _t14*_t15*_t8;
  const double _t19 = M_CBRT3;
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t27 = _t2*_t26;
  double _hc1[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t3, _hc1);
  double _hc2[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t3, _hc2);
  double _hc3[3];
  mbeta(p, 0, 0, _hc3);
  const double _t7 = (0.9e1 / 0.4e1)*_hc1[0]*_t6 + _hc2[0];
  const double _t10 = xc_expm1(-_t7*_t9);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _hc3[0]*gaa;
  const double _t13 = _t1*_t12;
  const double _t17 = _t13*_t16;
  const double _t18 = _t11*_t17;
  const double _t20 = _t18*params->BB;
  const double _t21 = 0.16e2*_t19 + _t20;
  const double _t22 = _t19*_t21;
  const double _t23 = _t18*_t22;
  const double _t24 = _t5*params->gamma*xc_log1p((0.1e1 / 0.768e3)*_t17*_t22/((0.1e1 / 0.768e3)*_t23 + 0.1e1)) + _t7;
  const double _t25 = 0.4e1*_hc2[1];
  const double _t28 = 0.9e1*_hc1[1]*_t6;
  const double _t29 = (0.1e1 / ((_t23 + 0.768e3)));
  const double _t30 = _t11*_t21;
  const double _t31 = POW_1_3(0.18e2)*(_t10 + 0.1e1)*(_t25 + _t28);
  const double _t32 = 0.112e3*_t11*_t13*_t15*_t19*_t8*params->BB/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.896e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t12*_t31*params->BB/((_t10 * _t10)*pow(_t4, 0.5e1)*pow(na, 0.6e1)*((params->gamma) * (params->gamma)));
  const double _t33 = _t13*_t29;
  const double _t34 = _t16*_t33;
  const double _t35 = _t4/(_t22*_t34 + 0.1e1);

  const double zk = _t24;
  const double dF_dna = _t24 - 0.1e1 / 0.24e2*na*(_t25*_t27 + _t27*_t28 - _t33*_t35*(_hc3[0]*_t11*_t14*_t15*_t19*_t21*_t29*_t8*gaa*(_t1*_t32 + _t30*_t31*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na))) - _t32));
  const double dF_dgaa = -0.2e1*_hc3[0]*_t1*_t19*_t26*_t29*_t35*(0.8e1*_t19 + _t20)*(_t19*_t30*_t34 - 0.1e1);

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
  gga_c_pbe_vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(POW_1_3(_t2)*_t5);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t10 = my_piecewise3(-_t3*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = (_t10 * _t10 * _t10);
  const double _t12 = (0.1e1 / ((params->gamma)));
  const double _t14 = (0.1e1 / (_t2 * _t2));
  const double _t18 = M_CBRT3;
  double _hc0[2];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[3];
  DMC(p, _t6, 0, _hc2);
  double _hc3[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t6, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc4);
  double _hc5[3];
  mbeta(p, 0, 0, _hc5);
  const double _t13 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t15 = -0.1e1 / 0.2e1*_hc2[0]*(_t1 * _t1 * _t1 * _t1)*_t13/((_t2 * _t2 * _t2 * _t2)*(0.1e1 - M_CBRT2)) + (0.9e1 / 0.2e1)*_hc3[0]*_t13*_t14*na*nb*((_t1 * _t1)*_t14 + 0.1e1) + _hc4[0];
  const double _t16 = _hc5[0]*_t12*_t5*(gaa + 0.2e1*gab + gbb)/((_t10 * _t10)*(_t2 * _t2 * POW_1_3(_t2)));
  const double _t17 = _t16/xc_expm1(-0.8e1*_t12*_t15/_t11);
  const double _t19 = (0.1e1 / 0.48e2)*_t18*(_t17*params->BB + 0.4e1*_t18);

  const double zk = (0.1e1 / 0.8e1)*_t11*params->gamma*xc_log1p(_t16*_t19/(_t17*_t19 + 0.1e1)) + _t15;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRTPI;
  const double _t6 = POW_1_3(0.6e1)/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t2);
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t8 - 0.2e1*na;
  const double _t10 = -_t3*_t9 <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t15 = _t12*_t14;
  const double _t16 = _t8 - 0.2e1*nb;
  const double _t17 = -_t16*_t3 <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t14*_t18;
  const double _t20 = my_piecewise3(_t10, _t11, _t15) + my_piecewise3(_t17, _t11, _t19);
  const double _t21 = (_t20 * _t20 * _t20);
  const double _t22 = M_CBRT3;
  const double _t23 = (_t20 * _t20);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t26 = gaa + 0.2e1*gab + gbb;
  const double _t30 = (0.1e1 / ((params->gamma)));
  const double _t33 = 0.1e1 - M_CBRT2;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = (_t1 * _t1 * _t1 * _t1);
  const double _t38 = (0.1e1 / (_t2 * _t2));
  const double _t39 = (_t1 * _t1);
  const double _t40 = _t38*_t39 + 0.1e1;
  const double _t47 = _t30/_t21;
  const double _t60 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t65 = pow(_t2, -0.5e1);
  const double _t69 = na/(_t2 * _t2 * _t2);
  const double _t72 = _t4 - 0.1e1;
  const double _t78 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t82 = -_t72;
  const double _t86 = (0.2e1 / 0.3e1)*_t13/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t87 = -_t18*_t86;
  const double _t88 = (0.2e1 / 0.3e1)*_t14;
  const double _t89 = _t88*(-_t12*_t3 + (0.1e1 / (POW_1_3(na))));
  const double _t92 = -_t16*_t3 <= 0;
  const double _t93 = -_t3*_t9 <= 0;
  const double _t94 = my_piecewise3(_t92, 0, _t87) + my_piecewise3(_t93, 0, _t89);
  const double _t95 = my_piecewise3(_t92, _t11, _t19) + my_piecewise3(_t93, _t11, _t15);
  const double _t96 = -0.1e1/_t33;
  const double _t101 = -_t1*_t3;
  const double _t110 = 0.12e2*_t22/_t20;
  const double _t115 = 0.2e1*_t22;
  const double _t118 = (0.1e1 / 0.24e2)*_t2;
  const double _t120 = _t4 + 0.1e1;
  const double _t122 = -_t12*_t86;
  const double _t123 = _t88*(-_t18*_t3 + (0.1e1 / (POW_1_3(nb))));
  const double _t124 = my_piecewise3(_t92, 0, _t123) + my_piecewise3(_t93, 0, _t122);
  double _hc0[2];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[3];
  DMC(p, _t7, 0, _hc2);
  double _hc3[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t7, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t7, _hc4);
  double _hc5[3];
  mbeta(p, 0, 0, _hc5);
  const double _t27 = _hc5[0]*_t5;
  const double _t28 = _t25*_t26*_t27;
  const double _t29 = _t24*_t28;
  const double _t31 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t32 = _t31/(_t2 * _t2 * _t2 * _t2);
  const double _t36 = _hc2[0]*_t35;
  const double _t37 = _t34*_t36;
  const double _t41 = _hc3[0]*nb;
  const double _t42 = _t40*_t41;
  const double _t43 = _t31*_t38;
  const double _t44 = _t43*na;
  const double _t45 = _t42*_t44;
  const double _t46 = _hc4[0] - 0.1e1 / 0.2e1*_t32*_t37 + (0.9e1 / 0.2e1)*_t45;
  const double _t48 = xc_expm1(-0.8e1*_t46*_t47);
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t30*_t49;
  const double _t51 = _t50*params->BB;
  const double _t52 = _t29*_t51;
  const double _t53 = 0.4e1*_t22 + _t52;
  const double _t54 = _t50*_t53;
  const double _t55 = _t22*_t29;
  const double _t56 = _t54*_t55;
  const double _t57 = _t30*_t53*_t55;
  const double _t58 = params->gamma*xc_log1p((0.1e1 / 0.48e2)*_t57/((0.1e1 / 0.48e2)*_t56 + 0.1e1));
  const double _t59 = (0.1e1 / 0.8e1)*_t21*_t58 + _t46;
  const double _t61 = _hc4[1]*_t6*_t60;
  const double _t62 = 0.4e1*_t61;
  const double _t63 = _hc2[0]*(_t1 * _t1 * _t1)*_t32;
  const double _t64 = 0.48e2*_t34*_t63;
  const double _t66 = _t37*_t65;
  const double _t67 = 0.48e2*_t31*_t66;
  const double _t68 = 0.108e3*_t42;
  const double _t70 = _t42*_t69;
  const double _t71 = 0.216e3*_t31*_t70;
  const double _t73 = _t32*_t41*na;
  const double _t74 = 0.216e3*_t1*_t73;
  const double _t75 = _t31*_t6;
  const double _t76 = _hc2[2]*_t35*_t75/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t77 = 0.2e1*_t34*_t76;
  const double _t79 = _hc3[1]*_t40*_t75*_t78*na*nb;
  const double _t80 = 0.18e2*_t79;
  const double _t81 = _hc1[1]*_t72;
  const double _t83 = _hc0[1]*_t82 + _t81;
  const double _t84 = 0.12e2*_t66;
  const double _t85 = _t68*_t69;
  const double _t90 = 0.9e1*_t23*_t58;
  const double _t91 = (0.1e1 / ((_t56 + 0.48e2)));
  const double _t97 = _t36*_t96;
  const double _t98 = 0.18e2*(0.2e1*_hc4[0] + _t32*_t97 + 0.9e1*_t45)/_t95;
  const double _t99 = 0.54e2*_t43;
  const double _t100 = 0.24e2*_t63*_t96;
  const double _t102 = _hc0[1]*(_t101 + 0.1e1) + _t81;
  const double _t103 = _t65*_t97;
  const double _t104 = 0.6e1*_t103;
  const double _t105 = 0.54e2*_t70;
  const double _t106 = 0.108e3*_t73;
  const double _t107 = 0.24e2*_t103*_t31 + _t31*_t85 + 0.2e1*_t61 + _t76*_t96 + 0.9e1*_t79;
  const double _t108 = (_t48 + 0.1e1)/(_t95 * _t95 * _t95);
  const double _t109 = _t108*(-_t1*_t106*_t82 - _t100 - _t102*_t104 - _t102*_t105 + _t107 - _t42*_t99 + _t94*_t98);
  const double _t111 = 0.6e1*_t28*_t47*_t49*params->BB;
  const double _t112 = _t29*params->BB/((_t48 * _t48)*((params->gamma) * (params->gamma)));
  const double _t113 = 0.14e2*_t22*_t3 + 0.7e1*_t24*_t26*_t27*_t51*_t78;
  const double _t114 = _t109*_t112 + _t110*_t94 + _t111*_t94 + _t113;
  const double _t116 = _t20*_t91/(_t57*_t91 + 0.1e1);
  const double _t117 = _t115*_t116*_t28;
  const double _t119 = _hc3[0]*_t40;
  const double _t121 = _t120*(-_hc0[1] + _hc1[1]);
  const double _t125 = _hc0[1]*(_t101 - 0.1e1) + _hc1[1]*_t120;
  const double _t126 = _t108*(_t100 - _t104*_t125 - _t105*_t125 - _t106*(-_t1 - _t3*_t39) + _t107 - _t119*_t99*na + _t124*_t98);
  const double _t127 = _t110*_t124 + _t111*_t124 + _t112*_t126 + _t113;
  const double _t128 = _t116*_t22*_t27*_t60*(_t115 + _t52)*(_t56*_t91 - 0.1e1);
  const double _t129 = -0.1e1 / 0.4e1*_t128;

  const double zk = _t59;
  const double dF_dna = -_t118*(-_t117*(_hc5[0]*_t22*_t24*_t25*_t26*_t30*_t49*_t5*_t53*_t91*(_t109*_t54 + _t114) - _t114) - _t43*_t68 + _t62 + _t64 - _t67 + _t71 + _t72*_t74 - _t77 + _t80 + _t83*_t84 - _t83*_t85 - _t90*(my_piecewise3(_t10, 0, _t89) + my_piecewise3(_t17, 0, _t87))) + _t59;
  const double dF_dnb = _t118*(_t117*(_hc5[0]*_t22*_t24*_t25*_t26*_t30*_t49*_t5*_t53*_t91*(_t126*_t54 + _t127) - _t127) + 0.108e3*_t119*_t44 - _t120*_t74 - _t121*_t84 + _t121*_t85 - _t62 + _t64 + _t67 - _t71 + _t77 - _t80 + _t90*(my_piecewise3(_t10, 0, _t122) + my_piecewise3(_t17, 0, _t123))) + _t59;
  const double dF_dgaa = _t129;
  const double dF_dgab = -0.1e1 / 0.2e1*_t128;
  const double dF_dgbb = _t129;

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
