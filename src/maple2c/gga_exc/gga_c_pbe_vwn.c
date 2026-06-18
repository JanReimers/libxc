/*
  Generated from python/gga_exc/gga_c_pbe_vwn.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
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
  const double df_dc = -_t1/(_t2 * _t2);
  out[2] = df_dc;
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
  const double df_dc = -0.2e1*_hc0[1]*_t2/((_hc0[0]) * (_hc0[0]));
  out[2] = df_dc;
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
  const double df_dc = 0.1e1;
  out[2] = df_dc;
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
  const double _t18 = _t1/(_t4 + 0.1e1);
  const double _t19 = (0.1e1 / (_t6));
  const double _t20 = (0.1e1 / (_t7 * _t7));
  const double _t21 = _t5/(((_hc3[0]) * (_hc3[0]))*_t20 + 0.1e1);
  const double _t22 = (0.1e1 / ((_t14 + 0.1e1)));
  const double _t23 = _hc0[0]*_t1*_t22;
  const double _t24 = _t18*(-_t1*_t2 + 0.1e1);
  const double _t25 = _t21*_t8;
  const double _t26 = _t23*(-_t1*_t12 + 0.1e1);
#endif

  const double f = -A*_t16;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -A*(_hc0[0]*_t1*_t22*(_hc4[1]*_t13 + _t11*_t19 + _t17) - _hc3[0]*_t19*_t20*_t21 - _t18*(_hc4[1]*_t3 + _t17 + 0.1e1));
  out[1] = df_drs;
  const double df_dx0 = -A*(_hc0[1]*_t15 + _t10*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]) - 0.2e1*_t11*_t23);
  out[2] = df_dx0;
  const double df_dc = -A*(_hc0[2]*_t15 + _hc3[1]*_t25 + _hc4[2]*_t24 - _hc4[2]*_t26 + _t10*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] - _hc2[1]));
  out[3] = df_dc;
  const double df_db = -A*(_hc0[3]*_t15 + _hc4[3]*_t24 - _hc4[3]*_t26 + _t10*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] - _hc2[2]) - _t25*(-_hc3[2] + _t9));
  out[4] = df_db;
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
  const double _t11 = _hc0[1] - _hc1[1];
  const double _t12 = _t7*_t9;
#endif

  const double f = _hc4[0] - _t1*_t6 - _t8*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc2[0]*_t11*_t12 - 0.9e1 / 0.4e1*_t1*_t4*z - _t10*_t11*_t3 - _t10*_t2 - _t6 - 0.2e1*_t8*(z * z * z);
  out[1] = df_dz;
  const double df_drs = -_hc2[2]*_t12*_t2 - _hc3[1]*_t1*_t2*_t3*_t5 + _hc4[1];
  out[2] = df_drs;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);


  const double f = params->beta;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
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
  const double df_dz = -_t1*_t9*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[2] = df_dz;
  const double df_drs = -0.1e1 / 0.8e1*_t8*xt/pow(rs, 0.3e1 / 0.2e1);
  out[3] = df_drs;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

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
  const double df_dz = _t10*(-0.3e1*_hc0[0]*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/_t7 + _hc0[1]);
  out[2] = df_dz;
  const double df_drs = _hc0[2]*_t10;
  out[3] = df_drs;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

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
  const double df_dz = _hc0[2]*_t3;
  out[2] = df_dz;
  const double df_drs = _hc0[3]*_t3;
  out[3] = df_drs;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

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
  const double df_dz = _t4*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  out[2] = df_dz;
  const double df_drs = _t4*(_hc1[3] - _t2*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0]));
  out[3] = df_drs;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _hc0[1]*_hc1[1];
  out[3] = df_dxt;
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2] + _hc2[1];
  out[4] = df_dz;
  const double df_drs = _hc0[3]*_hc1[1] + _hc1[3] + _hc2[2];
  out[5] = df_drs;
#endif
}

static inline void fx_vwn_b1p13107000000000_c13p0045000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 1.13107*_t1 + rs + 13.0045;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 0.56553500000000001/_t1;
  out[1] = df_drs;
#endif
}

static inline void f_aux_Am1__6_pi__2__b1p13107000000000_c13p0045000000000_x0m0p00475840000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  fx_vwn_b1p13107000000000_c13p0045000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*(_hc0[0] - rs);
  const double _t3 = -_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 1.13107;
  const double _t6 = _t4 + 0.0047584000000000003;
  const double _t7 = _t1*(_hc0[0] - (_t6 * _t6));
  const double _t8 = -_t7;
  const double _t9 = (0.1e1 / 0.6e1)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t4));
  const double _t11 = (0.1e1 / (_t5 * _t5));
#endif

  const double f = -_t9*(xc_log1p(_t3) + 0.00041403379428206282*xc_log1p(_t8) + 0.31770800474394145*atan(7.1231089178181177/_t5));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t9*(_t1*(-0.00041403379428206282*_hc0[1]*_t7 + 0.00041403379428206282*_hc0[1] - 0.00041403379428206282*_t10*_t6)/(_t8 + 0.1e1) + _t1*(-_hc0[1]*_t2 + _hc0[1] - 0.1e1)/(_t3 + 0.1e1) + 2.2630687218537702*_t10*_t11/(50.738680655099998*_t11 + 0.1e1));
  out[1] = df_drs;
#endif
}

static inline void fx_vwn_b3p72744000000000_c12p9352000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 3.7274400000000001*_t1 + rs + 12.9352;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 1.86372/_t1;
  out[1] = df_drs;
#endif
}

static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  fx_vwn_b3p72744000000000_c12p9352000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*(_hc0[0] - rs);
  const double _t3 = -_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 3.7274400000000001;
  const double _t6 = _t4 + 0.10498;
  const double _t7 = _t1*(_hc0[0] - (_t6 * _t6));
  const double _t8 = -_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
#endif

  const double f = 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8) + 0.038783294878113016*atan(6.1519908197590798/_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*(-0.00096902277115443745*_hc0[1]*_t7 + 0.00096902277115443745*_hc0[1] - 0.00096902277115443745*_t6*_t9)/(_t8 + 0.1e1) - _t1*(-0.031090699999999999*_hc0[1]*_t2 + 0.031090699999999999*_hc0[1] - 0.031090699999999999)/(_t3 + 0.1e1) - 0.2385944740501606*_t10*_t9/(37.846991046399992*_t10 + 0.1e1);
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / ((params->gamma)));
  const double _t5 = M_CBRT3;
  double _hc0[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  const double _t3 = _hc1[0]*_t1*_t2*gaa/(na * na * POW_1_3(na));
  const double _t4 = _t3/xc_expm1(-_hc0[0]*_t2);
  const double _t6 = (0.1e1 / 0.768e3)*_t5*(_t4*params->BB + 0.16e2*_t5);

  const double zk = _hc0[0] + params->gamma*xc_log1p(_t3*_t6/(_t4*_t6 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (0.1e1 / ((params->gamma)));
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t12 = M_CBRT3;
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  const double _t4 = xc_expm1(-_hc0[0]*_t3);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t8 = _hc1[0]*gaa;
  const double _t9 = _t1*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6;
  const double _t13 = _t11*params->BB;
  const double _t14 = 0.16e2*_t12 + _t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t11*_t15;
  const double _t17 = _t15*_t3;
  const double _t18 = _hc0[0] + params->gamma*xc_log1p((0.1e1 / 0.768e3)*_t10*_t17/((0.1e1 / 0.768e3)*_t16 + 0.1e1));
  const double _t20 = (0.1e1 / ((_t16 + 0.768e3)));
  const double _t21 = _t20*_t9;
  const double _t22 = _t21*_t7;
  const double _t23 = (0.1e1 / ((_t17*_t22 + 0.1e1)));
  const double _t24 = _t14*_t6;
  const double _t25 = POW_1_3(0.18e2)*_hc0[1]*(_t4 + 0.1e1);
  const double _t26 = 0.28e2*_t12*_t6*_t9*params->BB/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t25*_t8*params->BB/((_t4 * _t4)*pow(na, 0.6e1)*((params->gamma) * (params->gamma))) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na));

  const double zk = _t18;
  const double dF_dna = _t18 - 0.1e1 / 0.6e1*na*(_hc0[1]*_t19*_t2 - _t21*_t23*(_hc1[0]*_t12*_t14*_t20*_t3*_t5*_t7*gaa*(_t1*_t26 + _t24*_t25/(na * na * na * POW_1_3(na) * POW_1_3(na))) - _t26));
  const double dF_dgaa = -0.2e1*_hc1[0]*_t1*_t12*_t19*_t20*_t23*(0.8e1*_t12 + _t13)*(_t12*_t22*_t24 - 0.1e1);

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
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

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
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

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
  const double _t23 = (0.1e1 / ((params->gamma)));
  const double _t24 = (_t20 * _t20);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t29 = 0.1e1 - M_CBRT2;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (_t1 * _t1 * _t1 * _t1);
  const double _t34 = (0.1e1 / (_t2 * _t2));
  const double _t35 = (_t1 * _t1);
  const double _t36 = _t34*_t35 + 0.1e1;
  const double _t43 = 0.8e1*_t23;
  const double _t47 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t48 = gaa + 0.2e1*gab + gbb;
  const double _t61 = (0.2e1 / 0.3e1)*_t13/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t62 = -_t18*_t61;
  const double _t63 = (0.2e1 / 0.3e1)*_t14;
  const double _t64 = _t63*(-_t12*_t3 + (0.1e1 / (POW_1_3(na))));
  const double _t66 = _t4 - 0.1e1;
  const double _t68 = -_t66;
  const double _t70 = pow(_t2, -0.5e1);
  const double _t73 = (_t1 * _t1 * _t1);
  const double _t75 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t76 = _t75*na;
  const double _t81 = -_t3*_t9 <= 0;
  const double _t82 = -_t16*_t3 <= 0;
  const double _t83 = my_piecewise3(_t81, _t11, _t15) + my_piecewise3(_t82, _t11, _t19);
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = my_piecewise3(_t81, 0, _t64) + my_piecewise3(_t82, 0, _t62);
  const double _t86 = _t84*_t85;
  const double _t87 = -0.1e1/_t29;
  const double _t93 = -_t1*_t3;
  const double _t100 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t104 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t109 = 0.12e2*_t22;
  const double _t110 = (0.1e1 / (_t83 * _t83 * _t83));
  const double _t115 = (0.1e1 / (_t83 * _t83));
  const double _t118 = 0.2e1*_t22;
  const double _t122 = (0.1e1 / 0.24e2)*_t2;
  const double _t123 = -_t12*_t61;
  const double _t124 = _t63*(-_t18*_t3 + (0.1e1 / (POW_1_3(nb))));
  const double _t125 = _t4 + 0.1e1;
  const double _t127 = my_piecewise3(_t81, 0, _t123) + my_piecewise3(_t82, 0, _t124);
  const double _t128 = _t127*_t84;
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
  const double _t27 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t28 = _t26*_t27;
  const double _t32 = _hc2[0]*_t31;
  const double _t33 = _t30*_t32;
  const double _t37 = _hc3[0]*nb;
  const double _t38 = _t36*_t37;
  const double _t39 = _t27*_t34;
  const double _t40 = _t38*_t39*na;
  const double _t41 = _hc4[0] + (0.9e1 / 0.2e1)*_t40;
  const double _t42 = -0.1e1 / 0.2e1*_t28*_t33 + _t41;
  const double _t44 = xc_expm1(-_t42*_t43/_t21);
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t23*_t25*_t45;
  const double _t49 = _hc5[0]*_t5;
  const double _t50 = _t47*_t48*_t49;
  const double _t51 = _t50*params->BB;
  const double _t52 = _t46*_t51;
  const double _t53 = 0.4e1*_t22 + _t52;
  const double _t54 = _t46*_t53;
  const double _t55 = _t22*_t50;
  const double _t56 = _t54*_t55;
  const double _t57 = _t23*_t25*_t53*_t55;
  const double _t58 = xc_log1p((0.1e1 / 0.48e2)*_t57/((0.1e1 / 0.48e2)*_t56 + 0.1e1));
  const double _t59 = _t58*params->gamma;
  const double _t60 = (0.1e1 / 0.8e1)*_t21*_t59 + _t42;
  const double _t65 = 0.108e3*_t38;
  const double _t67 = _hc1[1]*_t66;
  const double _t69 = _hc0[1]*_t68 + _t67;
  const double _t71 = _t33*_t70;
  const double _t72 = 0.12e2*_t71;
  const double _t74 = _hc2[0]*_t28*_t73;
  const double _t77 = _t65*_t76;
  const double _t78 = _t28*_t37*na;
  const double _t79 = 0.216e3*_t1*_t78;
  const double _t80 = (0.1e1 / ((_t56 + 0.48e2)));
  const double _t88 = _t32*_t87;
  const double _t89 = _t28*_t88;
  const double _t90 = 0.36e2*_hc4[0] + 0.162e3*_t40 + 0.18e2*_t89;
  const double _t91 = 0.54e2*_t39;
  const double _t92 = 0.24e2*_t74*_t87;
  const double _t94 = _hc0[1]*(_t93 + 0.1e1) + _t67;
  const double _t95 = _t70*_t88;
  const double _t96 = 0.6e1*_t95;
  const double _t97 = _t38*_t76;
  const double _t98 = 0.54e2*_t97;
  const double _t99 = 0.108e3*_t78;
  const double _t101 = _hc4[1]*_t100*_t6;
  const double _t102 = _t27*_t6;
  const double _t103 = _hc2[2]*_t102*_t31/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t105 = _hc3[1]*_t102*_t104*_t36*na*nb;
  const double _t106 = 0.2e1*_t101 + _t103*_t87 + 0.9e1*_t105 + _t27*_t77 + 0.24e2*_t27*_t95;
  const double _t107 = -_t1*_t68*_t99 + _t106 - _t38*_t91 + _t86*_t90 - _t92 - _t94*_t96 - _t94*_t98;
  const double _t108 = _t54*_t84*(_t44 + 0.1e1);
  const double _t111 = xc_expm1(-_t110*_t43*(_t41 + (0.1e1 / 0.2e1)*_t89));
  const double _t112 = _t23/_t111;
  const double _t113 = 0.6e1*_t110*_t112*_t51;
  const double _t114 = _t51*(_t111 + 0.1e1)/((_t111 * _t111)*pow(_t83, 0.5e1)*((params->gamma) * (params->gamma)));
  const double _t116 = 0.7e1*_t104*_t112*_t115*_t48*_t49*params->BB + 0.14e2*_t22*_t3;
  const double _t117 = _t107*_t114 + _t109*_t86 + _t113*_t85 + _t116;
  const double _t119 = _t80/(_t57*_t80 + 0.1e1);
  const double _t120 = _t115*_t118*_t119*_t21*_t50;
  const double _t121 = 0.4e1*_t101 - 0.2e1*_t103*_t30 + 0.18e2*_t105 - 0.48e2*_t27*_t71 + 0.216e3*_t27*_t97;
  const double _t126 = -_hc0[1] + _hc1[1];
  const double _t129 = _hc0[1]*(_t93 - 0.1e1) + _hc1[1]*_t125;
  const double _t130 = -_hc3[0]*_t36*_t91*na + _t106 + _t128*_t90 - _t129*_t96 - _t129*_t98 + _t92 - _t99*(-_t1 - _t3*_t35);
  const double _t131 = _t109*_t128 + _t113*_t127 + _t114*_t130 + _t116;
  const double _t132 = _t56*_t80;
  const double _t133 = _t100*_t119*_t20*_t22*_t49*(_t118 + _t52)*(_t132 - 0.1e1);
  const double _t134 = -0.1e1 / 0.4e1*_t133;

  const double zk = _t60;
  const double dF_dna = -_t122*(-_t120*(_hc5[0]*_t22*_t23*_t25*_t45*_t47*_t48*_t5*_t53*_t80*(_t107*_t108 + _t117) - _t117) + _t121 - 0.9e1*_t24*_t59*(my_piecewise3(_t10, 0, _t64) + my_piecewise3(_t17, 0, _t62)) + 0.48e2*_t30*_t74 - _t39*_t65 + _t66*_t79 + _t69*_t72 - _t69*_t77) + _t60;
  const double dF_dnb = _t122*(0.48e2*_hc2[0]*_t26*_t27*_t30*_t73 + 0.108e3*_hc3[0]*_t125*_t126*_t36*_t75*na*nb + 0.108e3*_hc3[0]*_t27*_t34*_t36*na - _t120*(_t131 - _t132*(_t108*_t130 + _t131)) - _t121 - _t125*_t126*_t72 - _t125*_t79 + 0.9e1*_t24*_t58*params->gamma*(my_piecewise3(_t10, 0, _t123) + my_piecewise3(_t17, 0, _t124))) + _t60;
  const double dF_dgaa = _t134;
  const double dF_dgab = -0.1e1 / 0.2e1*_t133;
  const double dF_dgbb = _t134;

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
