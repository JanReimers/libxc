/*
  Generated from python/gga_exc/gga_c_p86vwn.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_p86vwn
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

static inline void p86_DD(const xc_func_type *p, double z, double *out) {

  const double _t1 = M_SQRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = sqrt(my_piecewise3(_t3, _t4, (_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (_t5 * POW_1_3(_t5) * POW_1_3(_t5))));

  const double f = (0.1e1 / 0.2e1)*_t1*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_t1*(my_piecewise3(_t3, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -0.5e1 / 0.3e1*(POW_1_3(_t5) * POW_1_3(_t5))))/_t7;
  out[1] = df_dz;
#endif
}

static inline void p86_CC(const xc_func_type *p, double rs, double *out) {
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double _t1 = (rs * rs);
  const double _t2 = _t1*params->mbeta;
  const double _t3 = (0.1e1 / ((_t1*params->mdelta + 10000.0*params->mbeta*(rs * rs * rs) + params->mgamma*rs + 0.1e1)));
  const double _t4 = _t3*(_t2 + params->bb + params->malpha*rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.2e1*rs;
#endif

  const double f = _t4 + params->aa;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*(-_t4*(30000.0*_t2 + _t5*params->mdelta + params->mgamma) + _t5*params->mbeta + params->malpha);
  out[1] = df_drs;
#endif
}

static inline void p86_x1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/pow(M_PI, 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.2e1)*_t1/sqrt(rs);

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
  const double df_drs = -0.1e1 / 0.4e1*_t1*xt/pow(rs, 0.3e1 / 0.2e1);
  out[2] = df_drs;
#endif
}

static inline void p86_mPhi(const xc_func_type *p, double rs, double xt, double *out) {
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  double _hc0[2];
  p86_CC(p, rs, _hc0);
  double _hc1[3];
  p86_x1(p, rs, xt, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = params->ftilde*(params->aa + params->bb);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t1*_t3;
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[1]*_t4;
  out[1] = df_dxt;
  const double df_drs = _t4*(-_hc0[1]*_t2 + _hc1[2]);
  out[2] = df_drs;
#endif
}

static inline void p86_H(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[2];
  p86_DD(p, z, _hc0);
  double _hc1[3];
  p86_x1(p, rs, xt, _hc1);
  double _hc2[3];
  p86_mPhi(p, rs, xt, _hc2);
  double _hc3[2];
  p86_CC(p, rs, _hc3);
  const double _t1 = exp(-_hc2[0]);
  const double _t2 = _t1/_hc0[0];
  const double _t3 = ((_hc1[0]) * (_hc1[0]))*_hc3[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc1[0]*_hc3[0];
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2*_t4*(-_hc1[0]*_hc2[1] + 0.2e1*_hc1[1]);
  out[1] = df_dxt;
  const double df_dz = -_hc0[1]*_t1*_t3/((_hc0[0]) * (_hc0[0]));
  out[2] = df_dz;
  const double df_drs = _hc1[0]*_t2*(_hc1[0]*_hc3[1] + 0.2e1*_hc1[2]*_hc3[0] - _hc2[2]*_t4);
  out[3] = df_drs;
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

static inline void f_p86(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[3];
  f_vwn(p, rs, z, _hc0);
  double _hc1[4];
  p86_H(p, rs, z, xt, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _hc1[1];
  out[3] = df_dxt;
  const double df_dz = _hc0[1] + _hc1[2];
  out[4] = df_dz;
  const double df_drs = _hc0[2] + _hc1[3];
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
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[3];
  p86_x1(p, _t1, _t2, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t1, _t2, _hc1);
  double _hc2[2];
  p86_CC(p, _t1, _hc2);
  double _hc3[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t1, _hc3);

  const double zk = ((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0]) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t11 = 0.8e1*_t4/na;
  double _hc0[3];
  p86_x1(p, _t3, _t5, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t3, _t5, _hc1);
  double _hc2[2];
  p86_CC(p, _t3, _hc2);
  double _hc3[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t3, _hc3);
  double _hc4[3];
  p86_mPhi(p, _t3, 0, _hc4);
  double _hc5[3];
  p86_x1(p, _t3, 0, _hc5);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = exp(-_hc1[0]);
  const double _t8 = _hc2[0]*_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = _hc3[0] + _t9;
  const double _t12 = _hc0[0]*_t8;

  const double zk = _t10;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_hc2[1]*_t2*_t6*_t7 + _hc3[1]*_t2 + 0.2e1*_t12*(_hc0[2]*_t2 + _hc5[1]*_t11) - _t9*(_hc1[2]*_t2 + _hc4[1]*_t11)) + _t10;
  const double dF_dgaa = -_t1*_t12*((0.1e1 / 0.2e1)*_hc0[0]*_hc4[1] - _hc5[1])/_t4;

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
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[3];
  p86_x1(p, _t2, _t3, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t2, _t3, _hc1);
  double _hc2[2];
  p86_CC(p, _t2, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, _t6, _hc3);
  double _hc4[2];
  opz_pow_n_4_3(p, -_t6, _hc4);
  double _hc5[3];
  DMC(p, _t2, 0, _hc5);
  double _hc6[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t2, _hc6);
  double _hc7[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t2, _hc7);
  const double _t7 = _hc3[0] + _hc4[0] - 0.2e1;

  const double zk = M_SQRT2*((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0])/sqrt(my_piecewise3(-_t5*(_t9 - 0.2e1*na) <= 0, _t10, _t11*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t5*(_t9 - 0.2e1*nb) <= 0, _t10, _t11*(nb * POW_1_3(nb) * POW_1_3(nb)))) - 0.1e1 / 0.2e1*_hc5[0]*(_t4 * _t4 * _t4 * _t4)*_t7/((_t1 * _t1 * _t1 * _t1)*(0.1e1 - M_CBRT2)) + (0.9e1 / 0.2e1)*_hc6[0]*_t7*_t8*na*nb*((_t4 * _t4)*_t8 + 0.1e1) + _hc7[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86vwn_params *params = (const gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t2*_t4;
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = _t6*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t15 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t16 = (_t9 * _t9 * _t9 * _t9);
  const double _t19 = (0.1e1 / (_t1 * _t1));
  const double _t20 = _t19*(_t9 * _t9) + 0.1e1;
  const double _t24 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t25 = _t24 - 0.2e1*na;
  const double _t26 = -_t10*_t25 <= 0;
  const double _t27 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t28 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = _t28*(na * POW_1_3(na) * POW_1_3(na));
  const double _t30 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t31 = 0.2e1*_t30;
  const double _t32 = _t24 - 0.2e1*nb;
  const double _t33 = -_t10*_t32 <= 0;
  const double _t34 = _t28*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t35 = my_piecewise3(_t26, _t27, _t29*_t31) + my_piecewise3(_t33, _t27, _t31*_t34);
  const double _t36 = pow(_t35, -0.1e1 / 0.2e1);
  const double _t43 = _t11 - 0.1e1;
  const double _t47 = (_t9 * _t9 * _t9);
  const double _t48 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t49 = _t48*na;
  const double _t50 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t51 = (0.10e2 / 0.3e1)*_t28*_t30;
  const double _t56 = 0.2e1*_t6;
  const double _t57 = 0.8e1*_t10*_t7;
  const double _t60 = (0.1e1 / 0.12e2)*_t1;
  const double _t61 = _t11 + 0.1e1;
  double _hc0[3];
  p86_x1(p, _t5, _t8, _hc0);
  double _hc1[3];
  p86_mPhi(p, _t5, _t8, _hc1);
  double _hc2[2];
  p86_CC(p, _t5, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, _t11, _hc3);
  double _hc4[2];
  opz_pow_n_4_3(p, -_t11, _hc4);
  double _hc5[3];
  DMC(p, _t5, 0, _hc5);
  double _hc6[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t5, _hc6);
  double _hc7[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t5, _hc7);
  double _hc8[3];
  p86_mPhi(p, _t5, 0, _hc8);
  double _hc9[3];
  p86_x1(p, _t5, 0, _hc9);
  const double _t13 = _hc3[0] + _hc4[0] - 0.2e1;
  const double _t14 = _t12*_t13;
  const double _t17 = _hc5[0]*_t15*_t16;
  const double _t18 = _hc6[0]*nb;
  const double _t21 = _t13*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = exp(-_hc1[0]);
  const double _t38 = _t23*_t36*_t37;
  const double _t39 = M_SQRT2*_hc2[0];
  const double _t40 = _t38*_t39;
  const double _t41 = _hc7[0] - 0.1e1 / 0.2e1*_t14*_t17 + (0.9e1 / 0.2e1)*_t18*_t22*na + _t40;
  const double _t42 = 0.54e2*_t18;
  const double _t44 = -_hc3[1]*_t43 + _hc4[1]*_t43;
  const double _t45 = _t17/pow(_t1, 0.5e1);
  const double _t46 = 0.6e1*_t45;
  const double _t52 = _t37*_t39;
  const double _t53 = 0.6e1*_t23*_t52/pow(_t35, 0.3e1 / 0.2e1);
  const double _t54 = 0.108e3*_t18;
  const double _t55 = _t14*_t54*_t9*na;
  const double _t58 = _hc0[0]*_t36*_t52;
  const double _t59 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t3*_t38*_t56 - _hc5[2]*_t13*_t15*_t16*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.9e1*_hc6[1]*_t21*_t4*na*nb/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + _hc7[1]*_t4*_t56 - 0.24e2*_t13*_t45 + _t21*_t49*_t54 - _t40*_t56*(_hc1[2]*_t4 + _hc8[1]*_t57) + 0.4e1*_t58*_t6*(_hc0[2]*_t4 + _hc9[1]*_t57);
  const double _t62 = -_hc3[1] + _hc4[1];
  const double _t63 = _hc0[0]*_hc8[1];
  const double _t64 = _t2*_t58/_t7;
  const double _t65 = -_t64*(-_hc9[1] + (0.1e1 / 0.2e1)*_t63);

  const double zk = _t41;
  const double dF_dna = _t41 - _t60*(0.24e2*_hc5[0]*_t14*_t15*_t47 - _t20*_t42*_t44*_t49 - _t22*_t42 + _t43*_t55 + _t44*_t46 + _t53*(my_piecewise3(-_t10*_t25 <= 0, 0, _t51*(POW_1_3(na) * POW_1_3(na))*(-_t10*na + 0.1e1)) + my_piecewise3(-_t10*_t32 <= 0, 0, -_t34*_t50)) + _t59);
  const double dF_dnb = _t41 + _t60*(0.24e2*_hc5[0]*_t12*_t13*_t15*_t47 + 0.54e2*_hc6[0]*_t13*_t19*_t20*na + 0.54e2*_hc6[0]*_t20*_t48*_t61*_t62*na*nb - _t46*_t61*_t62 - _t53*(my_piecewise3(_t26, 0, -_t29*_t50) + my_piecewise3(_t33, 0, _t51*(POW_1_3(nb) * POW_1_3(nb))*(-_t10*nb + 0.1e1))) - _t55*_t61 - _t59);
  const double dF_dgaa = _t65;
  const double dF_dgab = -_t64*(-0.2e1*_hc9[1] + _t63);
  const double dF_dgbb = _t65;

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
