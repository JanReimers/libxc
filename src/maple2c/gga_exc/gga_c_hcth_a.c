/*
  Generated from python/gga_exc/gga_c_hcth_a.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_hcth_a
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

static inline void fx_vwn_b7p06042000000000_c18p0578000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 7.0604199999999997*_t1 + rs + 18.0578;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 3.5302099999999998/_t1;
  out[1] = df_drs;
#endif
}

static inline void f_aux_A0p0155453500000000_b7p06042000000000_c18p0578000000000_x0m0p325000000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  fx_vwn_b7p06042000000000_c18p0578000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _t1*(_hc0[0] - rs);
  const double _t3 = -_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 7.0604199999999997;
  const double _t6 = _t4 + 0.32500000000000001;
  const double _t7 = _t1*(_hc0[0] - (_t6 * _t6));
  const double _t8 = -_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
#endif

  const double f = 0.015545349999999999*xc_log1p(_t3) + 0.0022478670955426118*xc_log1p(_t8) + 0.05249139316978093*atan(4.7309269095601136/_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*(-0.0022478670955426118*_hc0[1]*_t7 + 0.0022478670955426118*_hc0[1] - 0.0022478670955426118*_t6*_t9)/(_t8 + 0.1e1) - _t1*(-0.015545349999999999*_hc0[1]*_t2 + 0.015545349999999999*_hc0[1] - 0.015545349999999999)/(_t3 + 0.1e1) - 0.24833294446721654*_t10*_t9/(22.381669423600009*_t10 + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void DMC_z1(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, rs, _hc0);
  double _hc1[2];
  f_aux_A0p0155453500000000_b7p06042000000000_c18p0578000000000_x0m0p325000000000000(p, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[1] = df_drs;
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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = M_CBRT2;
  const double _t4 = _t3*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t2, _hc0);
  double _hc1[2];
  DMC_z1(p, _t2, _hc1);
  double _hc2[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, POW_1_3(0.6e1)*_t1, _hc2);
  double _hc3[2];
  b97_u_mgamma0p00600000000000000(p, _t4, _hc3);
  double _hc4[2];
  b97_u_mgamma0p200000000000000(p, _t4, _hc4);
  const double _t5 = my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0] - 0.1e1 / 0.4e1*_hc1[0]*(0.2e1*_t3 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.1e1 - _t3));

  const double zk = 0.2e1*_t5*(1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) - 0.55076899999999995*((_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] + 0.0136823) - (_hc2[0] - 0.2e1*_t5)*(4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 2.78498*((_hc3[0]) * (_hc3[0])) - 1.72051*_hc3[0] - 0.836897);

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

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(0.6e1)*_t1;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = M_CBRT2;
  const double _t9 = sqrt(gaa);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t14 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t15 = 0.1e1 - _t8;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = 0.2e1*_t8 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1;
  const double _t24 = _t10/(na * na * POW_1_3(na));
  const double _t26 = (0.1e1 / 0.24e2)*_t2*_t7;
  double _hc0[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5, _hc0);
  double _hc1[2];
  DMC_z1(p, _t5, _hc1);
  double _hc2[2];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t4*_t6, _hc2);
  double _hc3[2];
  b97_u_mgamma0p00600000000000000(p, _t11, _hc3);
  double _hc4[2];
  b97_u_mgamma0p200000000000000(p, _t11, _hc4);
  const double _t12 = ((_hc4[0]) * (_hc4[0]));
  const double _t13 = 1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] - 0.55076899999999995*_t12 + 0.0136823;
  const double _t18 = my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc0[0] - 0.1e1 / 0.4e1*_hc1[0]*_t16*_t17);
  const double _t19 = ((_hc3[0]) * (_hc3[0]));
  const double _t20 = 4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) - 1.72051*_hc3[0] + 2.78498*_t19 - 0.836897;
  const double _t21 = 0.2e1*_t18;
  const double _t22 = _hc2[0] - _t21;
  const double _t23 = _t20*_t22;
  const double _t25 = 0.2e1*_hc0[1];
  const double _t27 = _hc3[1]*_t22;

  const double zk = 0.2e1*_t13*_t18 - _t23;
  const double dF_dna = _t13*_t21 - _t23 + (0.1e1 / 0.6e1)*na*(-0.12e2*_hc4[1]*_t18*_t24*(-1.4687173333333332*_hc4[0] + 4.1578799999999996*_t12 + 0.35855999999999999) + 0.12e2*_t13*my_piecewise3(_t14, 0, _t26*(_hc1[1]*_t16*_t17 - _t25)) + _t20*(_hc2[1]*_t6*_t7 + 0.12e2*my_piecewise3(_t14, 0, -_t26*(-_hc1[1]*_t17/_t15 + _t25))) + 0.6e1*_t24*_t27*(7.4266133333333331*_hc3[0] + 18.300160000000002*_t19 - 2.294013333333333));
  const double dF_dgaa = -_t3*_t8*(-_hc4[1]*_t21*(-0.55076899999999995*_hc4[0] + 1.559205*_t12 + 0.13446) + _t27*(2.78498*_hc3[0] + 6.8625600000000002*_t19 - 0.86025499999999999))/_t9;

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
  const double gbb = sigma[2];

  double _hc0[3];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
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
  const double _t11 = _t10*my_piecewise3(_t5, _t6, _t8/POW_1_3(na));
  const double _t12 = 0.2e1*nb;
  const double _t13 = -_t2*(-_t12 + _t4) <= 0;
  const double _t14 = _t10*my_piecewise3(_t13, _t6, _t8/POW_1_3(nb));
  const double _t15 = na - nb;
  const double _t16 = _t15*_t2;
  const double _t17 = POW_1_3(0.6e1)*_t9;
  const double _t18 = _t2*_t3;
  const double _t19 = _t18 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t20 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t21 = (0.1e1 / 0.2e1)*_t20*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t23 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, p->zeta_threshold, _t18);
  const double _t24 = _t12*_t2;
  const double _t25 = _t24 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t27 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, p->zeta_threshold, _t24);
  const double _t29 = (0.1e1 / (_t1 * _t1));
  double _hc3[3];
  DMC(p, _t11, 0, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t11, _hc4);
  double _hc5[3];
  DMC(p, _t14, 0, _hc5);
  double _hc6[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t14, _hc6);
  double _hc7[2];
  opz_pow_n_4_3(p, _t16, _hc7);
  double _hc8[2];
  opz_pow_n_4_3(p, -_t16, _hc8);
  double _hc9[3];
  DMC(p, _t17, 0, _hc9);
  double _hc10[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t17, _hc10);
  double _hc11[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t17, _hc11);
  double _hc12[3];
  b97_u(p, 0.20000000000000001, sqrt(gaa)/(na * POW_1_3(na)), _hc12);
  double _hc13[3];
  b97_u(p, 0.20000000000000001, sqrt(gbb)/(nb * POW_1_3(nb)), _hc13);
  const double _t22 = _hc3[0]*_t21 - _hc4[0];
  const double _t26 = _hc5[0]*_t21 - _hc6[0];
  const double _t28 = _hc7[0] + _hc8[0] - 0.2e1;

  const double zk = (0.1e1 / 0.2e1)*(4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 2.78498*((_hc0[0]) * (_hc0[0])) - 1.72051*_hc0[0] - 0.836897)*(-0.9e1*_hc10[0]*_t28*_t29*na*nb*((_t15 * _t15)*_t29 + 0.1e1) - 0.2e1*_hc11[0] + _hc9[0]*(_t15 * _t15 * _t15 * _t15)*_t20*_t28/(_t1 * _t1 * _t1 * _t1) + 0.2e1*my_piecewise3(_t19, 0, -_t22*_t23) + 0.2e1*my_piecewise3(_t25, 0, -_t26*_t27)) + (1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) - 0.55076899999999995*((_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] + 0.0136823)*my_piecewise3(_t19, 0, -_t22*_t23) + (1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) - 0.55076899999999995*((_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] + 0.0136823)*my_piecewise3(_t25, 0, -_t26*_t27);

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
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2 = M_SQRT2;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = 0.2e1*na;
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = -_t5*(-_t6 + _t7) <= 0;
  const double _t9 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/POW_1_3(na);
  const double _t12 = POW_1_3(_t4);
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = my_piecewise3(_t8, _t9, _t11*_t13);
  const double _t15 = (0.1e1 / (_t12));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = (0.1e1 / (M_CBRTPI));
  const double _t18 = POW_1_3(0.12e2)*_t17;
  const double _t19 = _t16*_t18;
  const double _t20 = _t14*_t19;
  const double _t21 = 0.2e1*nb;
  const double _t22 = -_t5*(-_t21 + _t7) <= 0;
  const double _t23 = _t10/POW_1_3(nb);
  const double _t24 = my_piecewise3(_t22, _t9, _t13*_t23);
  const double _t25 = _t19*_t24;
  const double _t26 = na - nb;
  const double _t27 = _t26*_t5;
  const double _t28 = POW_1_3(0.6e1)*_t17;
  const double _t29 = _t16*_t28;
  const double _t30 = sqrt(gaa);
  const double _t31 = (0.1e1 / (na * POW_1_3(na)));
  const double _t32 = sqrt(gbb);
  const double _t33 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t36 = _t5*_t6;
  const double _t37 = _t36 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t38 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t42 = my_piecewise3(_t8, p->zeta_threshold, _t36);
  const double _t43 = (0.1e1 / 0.2e1)*_t42;
  const double _t47 = _t21*_t5;
  const double _t48 = _t47 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t51 = my_piecewise3(_t22, p->zeta_threshold, _t47);
  const double _t52 = (0.1e1 / 0.2e1)*_t51;
  const double _t58 = (_t26 * _t26 * _t26 * _t26);
  const double _t61 = (0.1e1 / (_t4 * _t4));
  const double _t62 = (_t26 * _t26)*_t61 + 0.1e1;
  const double _t70 = 0.6e1*my_piecewise3(_t22, 0, -_t21*_t61);
  const double _t72 = (0.1e1 / (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t73 = (0.1e1 / 0.6e1)*_t23;
  const double _t74 = -_t24*_t5;
  const double _t75 = _t15*_t18;
  const double _t76 = _t51*_t75;
  const double _t77 = _t76*(_t74 + 0.3e1*my_piecewise3(_t22, 0, _t72*_t73));
  const double _t82 = 0.2e1*_t5;
  const double _t83 = 0.6e1*my_piecewise3(_t8, 0, _t82*(-_t5*na + 0.1e1));
  const double _t85 = -_t14*_t5;
  const double _t86 = (0.1e1 / 0.6e1)*_t11;
  const double _t87 = _t42*_t75;
  const double _t88 = _t87*(_t85 + 0.3e1*my_piecewise3(_t8, 0, _t86*(-_t12/na + _t72)));
  const double _t95 = _t27 - 0.1e1;
  const double _t100 = na/(_t4 * _t4 * _t4);
  const double _t105 = (0.1e1 / 0.12e2)*_t4;
  const double _t107 = 0.6e1*my_piecewise3(_t8, 0, -_t6*_t61);
  const double _t108 = _t87*(_t85 + 0.3e1*my_piecewise3(_t8, 0, _t72*_t86));
  const double _t109 = 0.6e1*my_piecewise3(_t22, 0, _t82*(-_t5*nb + 0.1e1));
  const double _t110 = _t76*(_t74 + 0.3e1*my_piecewise3(_t22, 0, _t73*(-_t12/nb + _t72)));
  const double _t111 = _t27 + 0.1e1;
  double _hc0[3];
  b97_u(p, 0.0060000000000000001, _t1*_t3, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
  double _hc3[3];
  DMC(p, _t20, 0, _hc3);
  double _hc4[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t20, _hc4);
  double _hc5[3];
  DMC(p, _t25, 0, _hc5);
  double _hc6[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t25, _hc6);
  double _hc7[2];
  opz_pow_n_4_3(p, _t27, _hc7);
  double _hc8[2];
  opz_pow_n_4_3(p, -_t27, _hc8);
  double _hc9[3];
  DMC(p, _t29, 0, _hc9);
  double _hc10[6];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t29, _hc10);
  double _hc11[6];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t29, _hc11);
  double _hc12[3];
  b97_u(p, 0.20000000000000001, _t30*_t31, _hc12);
  double _hc13[3];
  b97_u(p, 0.20000000000000001, _t32*_t33, _hc13);
  const double _t34 = ((_hc12[0]) * (_hc12[0]));
  const double _t35 = 1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] - 0.55076899999999995*_t34 + 0.0136823;
  const double _t39 = _t38*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t40 = _hc3[0]*_t39;
  const double _t41 = -_hc4[0] + (0.1e1 / 0.2e1)*_t40;
  const double _t44 = my_piecewise3(_t37, 0, -_t41*_t43);
  const double _t45 = ((_hc13[0]) * (_hc13[0]));
  const double _t46 = 1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] - 0.55076899999999995*_t45 + 0.0136823;
  const double _t49 = _hc5[0]*_t39;
  const double _t50 = -_hc6[0] + (0.1e1 / 0.2e1)*_t49;
  const double _t53 = my_piecewise3(_t48, 0, -_t50*_t52);
  const double _t54 = ((_hc0[0]) * (_hc0[0]));
  const double _t55 = 4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) - 1.72051*_hc0[0] + 2.78498*_t54 - 0.836897;
  const double _t56 = _hc7[0] + _hc8[0] - 0.2e1;
  const double _t57 = _t56/(_t4 * _t4 * _t4 * _t4);
  const double _t59 = _hc9[0]*_t38*_t58;
  const double _t60 = _hc10[0]*nb;
  const double _t63 = _t56*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = _t64*na;
  const double _t66 = -0.2e1*_hc11[0] + _t57*_t59 - 0.9e1*_t60*_t65 + 0.2e1*my_piecewise3(_t37, 0, -_t41*_t43) + 0.2e1*my_piecewise3(_t48, 0, -_t50*_t52);
  const double _t67 = _t35*_t44 + _t46*_t53 + (0.1e1 / 0.2e1)*_t55*_t66;
  const double _t68 = _hc12[1]*_t44;
  const double _t69 = -0.2e1*_hc6[0] + _t49;
  const double _t71 = _hc5[2]*_t39 - 0.2e1*_hc6[1];
  const double _t78 = 0.12e2*_t46;
  const double _t79 = _hc0[1]*_t66/_t1;
  const double _t80 = 0.6e1*_t2*_t79*(3.7133066666666665*_hc0[0] + 9.1500800000000009*_t54 - 1.1470066666666665);
  const double _t81 = -0.2e1*_hc4[0] + _t40;
  const double _t84 = _hc3[2]*_t39 - 0.2e1*_hc4[1];
  const double _t89 = 0.12e2*_t35;
  const double _t90 = -_t81;
  const double _t91 = -_t84;
  const double _t92 = -_t69;
  const double _t93 = -_t71;
  const double _t94 = 0.54e2*_t60;
  const double _t96 = -_hc7[1]*_t95 + _hc8[1]*_t95;
  const double _t97 = _t59/pow(_t4, 0.5e1);
  const double _t98 = 0.6e1*_t97;
  const double _t99 = 0.24e2*_hc9[0]*(_t26 * _t26 * _t26)*_t38*_t57;
  const double _t101 = _t100*_t62*_t94;
  const double _t102 = 0.108e3*_t60;
  const double _t103 = _t102*_t26*_t57*na;
  const double _t104 = 0.9e1*_hc10[1]*_t28*_t63*na*nb/(_t4 * _t4 * _t4 * POW_1_3(_t4)) + 0.2e1*_hc11[1]*_t28/(_t4 * POW_1_3(_t4)) - _hc9[2]*_t28*_t38*_t56*_t58/(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)) + _t100*_t102*_t63 - 0.24e2*_t56*_t97;
  const double _t106 = _hc13[1]*_t53;
  const double _t112 = _t111*(-_hc7[1] + _hc8[1]);
  const double _t113 = _t3*_t79*(1.39249*_hc0[0] + 3.4312800000000001*_t54 - 0.4301275);

  const double zk = _t67;
  const double dF_dna = _t105*(-0.12e2*_t30*_t68*(-1.4687173333333332*_hc12[0] + 4.1578799999999996*_t34 + 0.35855999999999999)/(na * na * POW_1_3(na)) + _t55*(-_t101*_t96 + _t103*_t95 + _t104 - _t64*_t94 + _t96*_t98 + _t99 + 0.12e2*my_piecewise3(_t37, 0, (0.1e1 / 0.24e2)*_t83*_t90 + (0.1e1 / 0.24e2)*_t88*_t91) + 0.12e2*my_piecewise3(_t48, 0, (0.1e1 / 0.24e2)*_t70*_t92 + (0.1e1 / 0.24e2)*_t77*_t93)) + _t78*my_piecewise3(_t48, 0, -0.1e1 / 0.24e2*_t69*_t70 - 0.1e1 / 0.24e2*_t71*_t77) - _t80*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t89*my_piecewise3(_t37, 0, -0.1e1 / 0.24e2*_t81*_t83 - 0.1e1 / 0.24e2*_t84*_t88)) + _t67;
  const double dF_dnb = _t105*(-0.12e2*_t106*_t32*(-1.4687173333333332*_hc13[0] + 4.1578799999999996*_t45 + 0.35855999999999999)/(nb * nb * POW_1_3(nb)) + _t55*(-0.54e2*_hc10[0]*_t65 - _t101*_t112 + _t103*_t111 + _t104 + _t112*_t98 - _t99 + 0.12e2*my_piecewise3(_t37, 0, (0.1e1 / 0.24e2)*_t107*_t90 + (0.1e1 / 0.24e2)*_t108*_t91) + 0.12e2*my_piecewise3(_t48, 0, (0.1e1 / 0.24e2)*_t109*_t92 + (0.1e1 / 0.24e2)*_t110*_t93)) + _t78*my_piecewise3(_t48, 0, -0.1e1 / 0.24e2*_t109*_t69 - 0.1e1 / 0.24e2*_t110*_t71) - _t80*gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t89*my_piecewise3(_t37, 0, -0.1e1 / 0.24e2*_t107*_t81 - 0.1e1 / 0.24e2*_t108*_t84)) + _t67;
  const double dF_dgaa = _t31*_t4*(_t113*_t31 + _t68*(-0.55076899999999995*_hc12[0] + 1.559205*_t34 + 0.13446)/_t30);
  const double dF_dgab = 0;
  const double dF_dgbb = _t33*_t4*(_t106*(-0.55076899999999995*_hc13[0] + 1.559205*_t45 + 0.13446)/_t32 + _t113*_t33);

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
