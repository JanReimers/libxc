/*
  Generated from python/gga_exc/gga_c_q2d.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_q2d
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

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = xc_expm1(_t6*n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t7 + 0.1e1;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t7);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*log(p->zeta_threshold), _t6*_t8);
  out[1] = df_dn;
  const double df_dz = my_piecewise3(_t1, 0, _t8*n*my_piecewise3(_t4, 0.1e1, 0)/(_t5 + 0.1e1));
  out[2] = df_dz;
#endif
}

static inline void f_zeta_2d_m1(const xc_func_type *p, double z, double *out) {

  double _hc0[3];
  opz_pow_n_m1(p, z, 0.3e1 / 0.2e1, _hc0);
  double _hc1[3];
  opz_pow_n_m1(p, -z, 0.3e1 / 0.2e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*(_hc0[0] + _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*(_hc0[2] - _hc1[2]);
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


  const double f = 0.06672455060314922;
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

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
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
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t9*(_t10 + 0.1e1)/((_t1 * _t1)*(_t10 * _t10));
#endif

  const double f = _hc1[0]*_t2/_t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
  const double df_dz = _t11*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1]);
  out[2] = df_dz;
  const double df_drs = _hc0[2]*_t11;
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
  mbeta(p, 0, 0, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0]*_hc1[0] + 0.1e1)));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (M_PI * M_PI)*_hc2[0]/(0.1e1 - M_LN2);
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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _hc0[1]*_hc1[1];
  out[3] = df_dxt;
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2];
  out[4] = df_dz;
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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
  const double df_dz = _hc0[4] + _hc1[1];
  out[4] = df_dz;
  const double df_drs = _hc0[5] + _hc1[2];
  out[5] = df_drs;
#endif
}

static inline void amgb_ex6_residual_orig(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  f_zeta_2d_m1(p, z, _hc0);

  const double f = _hc0[0] - 0.3e1 / 0.128e3*(z * z * z * z) - 0.3e1 / 0.8e1*(z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - 0.3e1 / 0.32e2*(z * z * z) - 0.3e1 / 0.4e1*z;
  out[1] = df_dz;
#endif
}

static inline void amgb_ex6_residual_taylor(const xc_func_type *p, double z, double *out) {

  const double _t1 = pow(z, 0.6e1);
  const double _t2 = (z * z);
  const double _t3 = (z * z * z * z);
  const double _t4 = pow(z, 0.8e1);
  const double _t5 = pow(z, 0.10e2);
  const double _t6 = pow(z, 0.12e2);
  const double _t7 = pow(z, 0.14e2);
  const double _t8 = pow(z, 0.16e2);
  const double _t9 = pow(z, 0.18e2);
  const double _t10 = pow(z, 0.20e2);
  const double _t11 = pow(z, 0.22e2);
  const double _t12 = pow(z, 0.24e2);

  const double f = (0.1e1 / 0.72057594037927936e17)*_t1*(0.72138270703616e14*_t1 + 0.9525446011008e13*_t10 + 0.7871722745208e13*_t11 + 0.6593698793759e13*_t12 + 0.217703302299648e15*_t2 + 0.117922622078976e15*_t3 + 0.47860968062976e14*_t4 + 0.33652243169280e14*_t5 + 0.24716802785280e14*_t6 + 0.18781517905920e14*_t7 + 0.14665438494720e14*_t8 + 0.11709768145920e14*_t9 + 0.492581209243648e15);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.36028797018963968e17)*pow(z, 0.5e1)*(0.144276541407232e15*_t1 + 0.41276932714368e14*_t10 + 0.36734706144304e14*_t11 + 0.32968493968795e14*_t12 + 0.290271069732864e15*_t2 + 0.196537703464960e15*_t3 + 0.111675592146944e15*_t4 + 0.89739315118080e14*_t5 + 0.74150408355840e14*_t6 + 0.62605059686400e14*_t7 + 0.53773274480640e14*_t8 + 0.46839072583680e14*_t9 + 0.492581209243648e15);
  out[1] = df_dz;
#endif
}

static inline void amgb_ex6_residual(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  amgb_ex6_residual_taylor(p, z, _hc0);
  double _hc1[2];
  amgb_ex6_residual_orig(p, z, _hc1);
  const double _t1 = my_piecewise3(z >= 0, z, -z) < 0.1e1 / 0.2e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_dz;
#endif
}

static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  amgb_ex6_residual(p, z, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (M_PI));
  const double _t3 = (0.4e1 / 0.3e1)*_t1*_t2/rs;

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
  const double df_drs = (0.4e1 / 0.3e1)*_hc0[0]*_t1*_t2/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  amgb_ex6(p, rs, z, _hc0);
  const double _t1 = xc_expm1(-1.3386*rs);
  const double _t2 = (z * z * z * z);
  const double _t3 = (rs * rs);
  const double _t4 = 0.027238382861200002*_t3 - 0.016361799999999999*rs + 0.037093000000000001;
  const double _t5 = (0.1e1 / (rs));
  const double _t6 = 1.1630990000000001*_t3 + 1.424301;
  const double _t7 = _t5/_t6;
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t4*_t8*rs - 0.0234188;
  const double _t10 = 0.0033629749999999998*_t3 + 0.057238400000000002*rs + 0.086313600000000004;
  const double _t11 = 0.33996999999999999*_t3 + 0.017469999999999999*(rs * rs * rs) + 1.0022*rs - 0.02069*pow(rs, 1.5);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (z * z);
  const double _t15 = 9.1506446900000012e-5*_t3 + 0.0076676499999999998*rs + 0.033939999999999998;
  const double _t16 = 0.00077990000000000004*_t3 + 0.066846699999999995*rs + 0.4133;
  const double _t17 = _t5/_t16;
  const double _t18 = xc_log1p(_t17);
  const double _t19 = _t15*_t18*rs - 0.117331;

  const double f = _hc0[0]*_t1 + _t10*_t13*rs - _t14*_t19 - _t2*_t9 - 0.1925;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1 - 0.2e1*_t19*z - 0.4e1*_t9*(z * z * z);
  out[1] = df_dz;
  const double df_drs = -1.3386*_hc0[0]*(_t1 + 0.1e1) + _hc0[2]*_t1 - _t10*rs*(0.052409999999999998*_t3 - 0.031035*sqrt(rs) + 0.67993999999999999*rs + 1.0022)/((_t11 * _t11)*(_t12 + 0.1e1)) + _t13*(0.010088924999999999*_t3 + 0.1144768*rs + 0.086313600000000004) - _t14*(-_t15*_t5*(0.0023397000000000001*_t3 + 0.13369339999999999*rs + 0.4133)/((_t16 * _t16)*(_t17 + 0.1e1)) + _t18*(0.00027451934070000004*_t3 + 0.0153353*rs + 0.033939999999999998)) - _t2*(-_t4*_t5*(3.4892970000000005*_t3 + 1.424301)/((_t6 * _t6)*(_t7 + 0.1e1)) + _t8*(0.081715148583600003*_t3 - 0.032723599999999999*rs + 0.037093000000000001));
  out[2] = df_drs;
#endif
}

static inline void q2d_rs2D(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = sqrt(0.3e1);
  const double _t2 = sqrt(xt);
  const double _t3 = 0.56799999999999984*_t1*_t2;

  const double f = _t3*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.28399999999999992*_t1*rs/_t2;
  out[1] = df_dxt;
  const double df_drs = _t3;
  out[2] = df_drs;
#endif
}

static inline void q2d_fac(const xc_func_type *p, double t, double *out) {

  const double _t1 = pow(t, 0.6e1);
  const double _t2 = (0.1e1 / ((_t1 + 1000000.0)));
  const double _t3 = (t * t);
  const double _t4 = _t2*(_t3 + 0.1e1);

  const double f = _t4*(t * t * t * t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.2e1*_t2*(t * t * t)*(-0.3e1*_t1*_t4 + 0.3e1*_t3 + 0.2e1);
  out[1] = df_dt;
#endif
}

static inline void q2d_one_minus_fac(const xc_func_type *p, double t, double *out) {

  const double _t1 = (0.1e1 / ((pow(t, 0.6e1) + 1000000.0)));
  const double _t2 = _t1*((t * t * t * t) - 1000000.0);

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.2e1*_t1*(t * t * t)*(0.3e1*_t2*(t * t) - 0.2e1);
  out[1] = df_dt;
#endif
}

static inline void q2d_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[3];
  q2d_rs2D(p, rs, xt, _hc0);
  double _hc1[3];
  f_amgb(p, _hc0[0], z, _hc1);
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
  const double _t14 = _t1*_t10;
  const double _t15 = _t14*_t8;
  const double _t17 = _t14*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  const double _t18 = (0.1e1 / 0.8e1)*_t9/pow(rs, 0.3e1 / 0.2e1);
#endif
  double _hc2[2];
  q2d_fac(p, _t11, _hc2);
  double _hc3[6];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc3);
  double _hc4[2];
  q2d_one_minus_fac(p, _t11, _hc4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc1[2]*_hc2[0];
  const double _t13 = _hc1[0]*_hc2[1];
  const double _t16 = _hc3[0]*_hc4[1];
#endif

  const double f = _hc1[0]*_hc2[0] + _hc3[0]*_hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_hc4[0];
  out[1] = df_dxs1;
  const double df_dxs0 = _hc3[2]*_hc4[0];
  out[2] = df_dxs0;
  const double df_dxt = _hc0[1]*_t12 + _hc3[3]*_hc4[0] + _t13*_t15 + _t15*_t16;
  out[3] = df_dxt;
  const double df_dz = _hc1[1]*_hc2[0] + _hc3[4]*_hc4[0] - _t13*_t17 - _t16*_t17;
  out[4] = df_dz;
  const double df_drs = _hc0[2]*_t12 + _hc3[5]*_hc4[0] - _t13*_t18 - _t16*_t18;
  out[5] = df_drs;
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
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t2/pow(na, 0.7e1 / 0.6e1);
  const double _t5 = (M_PI * M_PI);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = (0.1e1 / (_t6));
  const double _t10 = M_CBRT3;
  double _hc0[3];
  q2d_rs2D(p, _t1, _t2/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  q2d_fac(p, _t3, _hc1);
  double _hc2[2];
  f_pw_zeta0(p, _t1, _hc2);
  double _hc3[3];
  mbeta(p, 0, 0, _hc3);
  double _hc4[2];
  q2d_one_minus_fac(p, _t3, _hc4);
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = (M_PI * M_PI * M_CBRTPI)*_hc3[0]*_t7*gaa/(na * na * POW_1_3(na));
  const double _t9 = _t8/xc_expm1(-_hc2[0]*_t5*_t7);
  const double _t11 = (0.1e1 / 0.768e3)*_t10*(0.16e2*_t10 + _t9);

  const double zk = _hc1[0]*(_hc0[0]*(0.057238400000000002*_hc0[0] + 0.0033629749999999998*_t4 + 0.086313600000000004)*xc_log1p((0.1e1 / ((0.017469999999999999*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 1.0022*_hc0[0] - 0.02069*pow(_hc0[0], 1.5) + 0.33996999999999999*_t4)))) - 0.1925) + _hc4[0]*(_hc2[0] + _t6*xc_log1p(_t11*_t8/(_t11*_t9 + 0.1e1))/_t5);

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
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = pow(na, -0.7e1 / 0.6e1);
  const double _t8 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t10 = _t4*_t8*_t9;
  const double _t11 = (0.1e1 / 0.12e2)*_t10*_t7;
  const double _t20 = (M_PI * M_PI);
  const double _t21 = 0.1e1 - M_LN2;
  const double _t22 = (0.1e1 / (_t21));
  const double _t26 = (M_PI * M_PI * M_CBRTPI);
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = M_CBRT3;
  const double _t39 = 0.7e1*_t10/pow(na, 0.13e2 / 0.6e1);
  const double _t52 = (0.1e1 / (_t4));
  const double _t53 = (0.1e1 / 0.24e2)*_t52*_t7*_t8*_t9;
  double _hc0[3];
  q2d_rs2D(p, _t3, _t6, _hc0);
  double _hc1[2];
  q2d_fac(p, _t11, _hc1);
  double _hc2[2];
  f_pw_zeta0(p, _t3, _hc2);
  double _hc3[3];
  mbeta(p, 0, 0, _hc3);
  double _hc4[2];
  q2d_one_minus_fac(p, _t11, _hc4);
  double _hc5[3];
  q2d_rs2D(p, 0, _t6, _hc5);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t13 = 0.017469999999999999*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 1.0022*_hc0[0] - 0.02069*pow(_hc0[0], 1.5) + 0.33996999999999999*_t12;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = xc_log1p(_t14);
  const double _t16 = 0.057238400000000002*_hc0[0];
  const double _t17 = 0.0033629749999999998*_t12;
  const double _t18 = _hc0[0]*(_t16 + _t17 + 0.086313600000000004);
  const double _t19 = _t15*_t18 - 0.1925;
  const double _t23 = xc_expm1(-_hc2[0]*_t20*_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t28 = _hc3[0]*gaa;
  const double _t29 = _t26*_t27*_t28;
  const double _t30 = _t25*_t29;
  const double _t32 = _t30 + 0.16e2*_t31;
  const double _t33 = _t31*_t32;
  const double _t34 = _t30*_t33;
  const double _t35 = _t22*_t29*_t33;
  const double _t36 = _hc2[0] + _t21*xc_log1p((0.1e1 / 0.768e3)*_t35/((0.1e1 / 0.768e3)*_t34 + 0.1e1))/_t20;
  const double _t37 = _hc1[0]*_t19 + _hc4[0]*_t36;
  const double _t38 = _hc1[1]*_t19;
  const double _t40 = _hc4[1]*_t36;
  const double _t41 = _hc5[2]*_t2;
  const double _t42 = _hc0[1]*_t4/na;
  const double _t43 = _t41 + 0.8e1*_t42;
  const double _t44 = _hc0[0]*_t43;
  const double _t45 = sqrt(_hc0[0]);
  const double _t46 = _t18/((_t13 * _t13)*(_t14 + 0.1e1));
  const double _t47 = _hc1[0]*_t5;
  const double _t48 = (0.1e1 / ((_t34 + 0.768e3)));
  const double _t49 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_hc2[1]*(_t23 + 0.1e1);
  const double _t50 = 0.28e2*_t25*_t26*_t28*_t31/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t28*_t49/((_t21 * _t21)*(_t23 * _t23)*pow(na, 0.6e1));
  const double _t51 = _t1/(_t35*_t48 + 0.1e1);

  const double zk = _t37;
  const double dF_dna = _t37 - 0.1e1 / 0.72e2*na*(0.12e2*_hc4[0]*(_hc2[1]*_t2*_t5 - _t28*_t48*_t51*(_hc3[0]*_t22*_t24*_t27*_t31*_t32*_t48*gaa*(_t25*_t32*_t49/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t26*_t50) - _t50)) + _t38*_t39 + _t39*_t40 - 0.36e2*_t47*(-_t15*(_t17*_t43 + 0.0287712*_t41 + 0.2301696*_t42 + 0.038158933333333332*_t44) + _t46*(0.017469999999999999*_t12*_t43 + 0.33406666666666662*_t41 + 2.672533333333333*_t42 + 0.22664666666666666*_t44 - 0.04138*_t45*(0.25*_t41 + 2.0*_t42))));
  const double dF_dgaa = na*(_hc0[1]*_t47*_t52*(_t15*(0.0050444624999999993*_t12 + _t16 + 0.043156800000000002) - _t46*(0.33996999999999999*_hc0[0] + 0.026204999999999999*_t12 - 0.0155175*_t45 + 0.50109999999999999)) - 0.2e1*_hc3[0]*_hc4[0]*_t27*_t31*_t48*_t51*(_t30 + 0.8e1*_t31)*(_t34*_t48 - 0.1e1) + _t38*_t53 + _t40*_t53);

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
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t4*(_t8 - 0.2e1*na);
  const double _t10 = _t9 <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t13 = -_t4*(_t8 - 0.2e1*nb);
  const double _t14 = _t13 <= 0;
  const double _t15 = my_piecewise3(_t10, _t11, _t12*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(_t14, _t11, _t12*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = (0.1e1 / 0.6e1)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t7/(pow(_t1, 0.7e1 / 0.6e1)*_t15);
  const double _t19 = 0.3e1*(_t3 * _t3 * _t3 * _t3)/(_t1 * _t1 * _t1 * _t1);
  const double _t20 = (_t3 * _t3)/(_t1 * _t1);
  const double _t21 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t22 = p->zeta_threshold - 0.1e1;
  const double _t24 = (M_PI * M_PI);
  const double _t25 = 0.1e1 - M_LN2;
  const double _t26 = (_t15 * _t15 * _t15);
  const double _t27 = (0.1e1 / (_t25));
  const double _t30 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t2, _t5, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[2];
  q2d_one_minus_fac(p, _t16, _hc2);
  double _hc3[3];
  q2d_rs2D(p, _t2, _t7/(_t1 * POW_1_3(_t1)), _hc3);
  double _hc4[2];
  amgb_ex6_residual_taylor(p, _t5, _hc4);
  double _hc5[2];
  q2d_fac(p, _t16, _hc5);
  const double _t17 = ((_hc3[0]) * (_hc3[0]));
  const double _t18 = (0.1e1 / ((_hc3[0])));
  const double _t23 = 0.8e1*_hc0[0];
  const double _t28 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t27*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t15 * _t15));
  const double _t29 = _t28/xc_expm1(-_t23*_t24*_t27/_t26);
  const double _t31 = (0.1e1 / 0.48e2)*_t30*(_t29 + 0.4e1*_t30);

  const double zk = (0.1e1 / 0.8e1)*_hc2[0]*(_t23 + _t25*_t26*xc_log1p(_t28*_t31/(_t29*_t31 + 0.1e1))/_t24) + (0.1e1 / 0.3e1)*_hc5[0]*(0.3e1*_hc3[0]*(0.057238400000000002*_hc3[0] + 0.0033629749999999998*_t17 + 0.086313600000000004)*xc_log1p((0.1e1 / ((0.017469999999999999*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t17)))) - 0.4e1*M_SQRT2*_t18*xc_expm1(-1.3386*_hc3[0])*my_piecewise3(my_piecewise3(_t5 >= 0, _t5, -_t3*_t4) - 0.1e1 / 0.2e1 < 0, _hc4[0], -0.1e1 / 0.128e3*_t19 - 0.3e1 / 0.8e1*_t20 + (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t21, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t9 > 0, _t5, _t22)))) + (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t21, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t13 > 0, -_t5, _t22)))))/M_PI - _t19*(_hc3[0]*(-0.016361799999999999*_hc3[0] + 0.027238382861200002*_t17 + 0.037093000000000001)*xc_log1p(_t18/(1.1630990000000001*_t17 + 1.424301)) - 0.0234188) - 0.3e1*_t20*(_hc3[0]*(0.0076676499999999998*_hc3[0] + 9.1506446900000012e-5*_t17 + 0.033939999999999998)*xc_log1p(_t18/(0.066846699999999995*_hc3[0] + 0.00077990000000000004*_t17 + 0.4133)) - 0.117331) - 0.57750000000000001);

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
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t10 - 0.2e1*na;
  const double _t12 = -_t11*_t6;
  const double _t13 = _t12 <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = _t16/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = _t15*_t17;
  const double _t19 = _t10 - 0.2e1*nb;
  const double _t20 = -_t19*_t6;
  const double _t21 = _t20 <= 0;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = _t17*_t22;
  const double _t24 = my_piecewise3(_t13, _t14, _t18) + my_piecewise3(_t21, _t14, _t23);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t25/pow(_t1, 0.7e1 / 0.6e1);
  const double _t27 = _t26*_t9;
  const double _t28 = (0.1e1 / 0.6e1)*_t27;
  const double _t29 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t30 = _t29*_t9;
  const double _t47 = (_t5 * _t5 * _t5 * _t5);
  const double _t48 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t49 = 0.3e1*_t48;
  const double _t50 = _t47*_t49;
  const double _t60 = (0.1e1 / (_t1 * _t1));
  const double _t61 = (_t5 * _t5);
  const double _t62 = _t60*_t61;
  const double _t63 = 0.3e1*_t62;
  const double _t65 = M_SQRT2;
  const double _t66 = (0.1e1 / (M_PI));
  const double _t69 = my_piecewise3(_t7 >= 0, _t7, -_t5*_t6) - 0.1e1 / 0.2e1 < 0;
  const double _t70 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t71 = _t12 > 0;
  const double _t72 = p->zeta_threshold - 0.1e1;
  const double _t73 = my_piecewise3(_t71, _t7, _t72);
  const double _t74 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t73));
  const double _t75 = _t20 > 0;
  const double _t76 = -_t7;
  const double _t77 = my_piecewise3(_t75, _t76, _t72);
  const double _t78 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t77));
  const double _t79 = _t50 + 0.48e2*_t62;
  const double _t85 = (_t24 * _t24 * _t24);
  const double _t86 = (M_PI * M_PI);
  const double _t87 = 0.1e1 - M_LN2;
  const double _t88 = (_t24 * _t24);
  const double _t89 = (0.1e1 / (_t88));
  const double _t90 = (0.1e1 / (_t87));
  const double _t91 = _t86*_t90;
  const double _t96 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t99 = (M_PI * M_PI * M_CBRTPI);
  const double _t100 = _t90*_t99;
  const double _t103 = M_CBRT3;
  const double _t111 = 0.7e1*_t6;
  const double _t112 = -_t19*_t6;
  const double _t113 = _t112 <= 0;
  const double _t114 = (0.2e1 / 0.3e1)*_t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t115 = -_t114*_t22;
  const double _t116 = -_t11*_t6;
  const double _t117 = _t116 <= 0;
  const double _t118 = (0.2e1 / 0.3e1)*_t17;
  const double _t119 = _t118*(-_t15*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t120 = my_piecewise3(_t113, 0, _t115) + my_piecewise3(_t117, 0, _t119);
  const double _t121 = 0.6e1*_t25;
  const double _t122 = _t111 + _t120*_t121;
  const double _t123 = 0.8e1*_t9;
  const double _t128 = pow(_t1, -0.5e1);
  const double _t129 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t138 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t139 = 0.9e1*_t138*_t61;
  const double _t140 = _t5*_t60;
  const double _t141 = (_t5 * _t5 * _t5);
  const double _t142 = _t141*_t48;
  const double _t143 = _t7 - 0.1e1;
  const double _t144 = _t143*_t6;
  const double _t145 = -_t143*_t6;
  const double _t146 = (0.3e1 / 0.2e1)*(_t74 + 0.1e1)/(_t73 + 0.1e1);
  const double _t147 = (0.3e1 / 0.2e1)*(_t78 + 0.1e1)/(_t77 + 0.1e1);
  const double _t148 = 0.24e2*_t140;
  const double _t149 = _t141*_t49;
  const double _t150 = _t128*_t47;
  const double _t151 = _t129*_t61;
  const double _t152 = 0.3e1*_t150 + 0.24e2*_t151;
  const double _t161 = 0.9e1*_t29;
  const double _t171 = my_piecewise3(_t113, _t14, _t23) + my_piecewise3(_t117, _t14, _t18);
  const double _t172 = (0.1e1 / (_t171));
  const double _t173 = _t120*_t172;
  const double _t177 = 0.12e2*_t103;
  const double _t178 = (0.1e1 / (_t171 * _t171 * _t171));
  const double _t183 = (0.1e1 / (_t171 * _t171));
  const double _t186 = 0.2e1*_t103;
  const double _t191 = -_t114*_t15;
  const double _t192 = _t118*(-_t22*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t193 = my_piecewise3(_t113, 0, _t192) + my_piecewise3(_t117, 0, _t191);
  const double _t194 = _t111 + _t121*_t193;
  const double _t197 = _t6*(_t7 + 0.1e1);
  const double _t200 = _t172*_t193;
  const double _t205 = (0.1e1 / (_t9));
  const double _t207 = _t205*_t26;
  double _hc0[3];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[2];
  q2d_one_minus_fac(p, _t28, _hc2);
  double _hc3[3];
  q2d_rs2D(p, _t4, _t30, _hc3);
  double _hc4[2];
  amgb_ex6_residual_taylor(p, _t7, _hc4);
  double _hc5[2];
  q2d_fac(p, _t28, _hc5);
  double _hc6[3];
  q2d_rs2D(p, 0, _t30, _hc6);
  const double _t31 = 0.057238400000000002*_hc3[0];
  const double _t32 = ((_hc3[0]) * (_hc3[0]));
  const double _t33 = 0.0033629749999999998*_t32;
  const double _t34 = _t31 + _t33 + 0.086313600000000004;
  const double _t35 = 0.017469999999999999*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t32;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = xc_log1p(_t36);
  const double _t38 = -0.016361799999999999*_hc3[0];
  const double _t39 = 0.027238382861200002*_t32;
  const double _t40 = _t38 + _t39 + 0.037093000000000001;
  const double _t41 = (0.1e1 / ((_hc3[0])));
  const double _t42 = 1.1630990000000001*_t32;
  const double _t43 = _t42 + 1.424301;
  const double _t44 = _t41/_t43;
  const double _t45 = xc_log1p(_t44);
  const double _t46 = _hc3[0]*_t40*_t45 - 0.0234188;
  const double _t51 = 0.0076676499999999998*_hc3[0];
  const double _t52 = 9.1506446900000012e-5*_t32;
  const double _t53 = _t51 + _t52 + 0.033939999999999998;
  const double _t54 = 0.066846699999999995*_hc3[0];
  const double _t55 = 0.00077990000000000004*_t32;
  const double _t56 = _t54 + _t55 + 0.4133;
  const double _t57 = _t41/_t56;
  const double _t58 = xc_log1p(_t57);
  const double _t59 = _hc3[0]*_t53*_t58 - 0.117331;
  const double _t64 = xc_expm1(-1.3386*_hc3[0]);
  const double _t67 = _t41*_t65*_t66;
  const double _t68 = _t64*_t67;
  const double _t80 = my_piecewise3(_t69, _hc4[0], -0.1e1 / 0.128e3*_t79 + (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t70, _t74) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t70, _t78));
  const double _t81 = 0.4e1*_t80;
  const double _t82 = 0.3e1*_hc3[0]*_t34*_t37 - _t46*_t50 - _t59*_t63 - _t68*_t81 - 0.57750000000000001;
  const double _t83 = _hc5[0]*_t82;
  const double _t84 = 0.8e1*_hc0[0];
  const double _t92 = _t84*_t91;
  const double _t93 = xc_expm1(-_t92/_t85);
  const double _t94 = (0.1e1 / (_t93));
  const double _t95 = _t89*_t94;
  const double _t97 = _hc1[0]*_t96;
  const double _t98 = _t8*_t97;
  const double _t101 = _t100*_t98;
  const double _t102 = _t101*_t95;
  const double _t104 = _t102 + 0.4e1*_t103;
  const double _t105 = _t103*_t104;
  const double _t106 = _t102*_t105;
  const double _t107 = _t101*_t105*_t89;
  const double _t108 = _t87*xc_log1p((0.1e1 / 0.48e2)*_t107/((0.1e1 / 0.48e2)*_t106 + 0.1e1))/_t86;
  const double _t109 = _t108*_t85 + _t84;
  const double _t110 = _hc2[0]*_t109;
  const double _t124 = _hc5[1]*_t82;
  const double _t125 = _t123*_t124*_t26;
  const double _t126 = 0.3e1*_hc2[1]*_t109;
  const double _t127 = _t126*_t27;
  const double _t130 = _hc6[2]*_t3;
  const double _t131 = _hc3[1]*_t6;
  const double _t132 = _t131*_t9;
  const double _t133 = _t123*_t131 + _t130;
  const double _t134 = _hc3[0]*_t133;
  const double _t135 = (0.1e1 / (_t56 * _t56));
  const double _t136 = (0.1e1 / ((_t57 + 0.1e1)));
  const double _t137 = -_t135*_t136*_t41*_t53*(0.13776666666666665*_t130 + 1.1021333333333332*_t132 + _t133*_t55 + 0.044564466666666663*_t134) + _t58*(0.011313333333333331*_t130 + 0.090506666666666652*_t132 + _t133*_t52 + 0.0051117666666666665*_t134);
  const double _t153 = 0.24e2*_t68;
  const double _t154 = (0.1e1 / (_t32));
  const double _t155 = _t154*_t64*_t65*_t66;
  const double _t156 = _t133*_t29;
  const double _t157 = _t64 + 0.1e1;
  const double _t158 = _t157*_t67;
  const double _t159 = 0.24e2*_t29*(0.22309999999999999*_t130 + 1.7847999999999999*_t132);
  const double _t160 = _t40*_t41/((_t43 * _t43)*(_t44 + 0.1e1));
  const double _t162 = sqrt(_hc3[0]);
  const double _t163 = _hc3[0]*_t34/((_t35 * _t35)*(_t36 + 0.1e1));
  const double _t164 = -_t161*_t163*(0.33406666666666662*_t130 + 2.672533333333333*_t132 + 0.017469999999999999*_t133*_t32 + 0.22664666666666666*_t134 - 0.04138*_t162*(0.25*_t130 + 2.0*_t132)) + _t161*_t37*(0.0287712*_t130 + 0.2301696*_t132 + _t133*_t33 + 0.038158933333333332*_t134) - 0.9e1*_t47*(-_t160*(0.47476699999999999*_t130 + 3.798136*_t132 + _t133*_t42) + _t45*(0.012364333333333333*_t130 + 0.098914666666666665*_t132 + _t133*_t39 - 0.010907866666666665*_t134))/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t165 = _hc0[2]*_t29*_t3;
  const double _t166 = 0.4e1*_t165;
  const double _t167 = 0.24e2*_hc0[1];
  const double _t168 = 0.9e1*_t108*_t88;
  const double _t169 = (0.1e1 / ((_t106 + 0.48e2)));
  const double _t170 = 0.6e1*_hc0[1];
  const double _t174 = 0.18e2*_hc0[0];
  const double _t175 = -_t145*_t170 + _t165 + _t173*_t174;
  const double _t176 = 0.2e1*_t104*_t172*_t91*_t95*(_t93 + 0.1e1);
  const double _t179 = xc_expm1(-_t178*_t92);
  const double _t180 = (0.1e1 / (_t179));
  const double _t181 = 0.6e1*_t101*_t178*_t180;
  const double _t182 = 0.2e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t98*(_t179 + 0.1e1)/(pow(_t171, 0.5e1)*(_t179 * _t179)*(_t87 * _t87));
  const double _t184 = 0.7e1*_hc1[0]*_t100*_t138*_t180*_t183*_t8 + 0.14e2*_t103*_t6;
  const double _t185 = _t120*_t181 + _t173*_t177 + _t175*_t182 + _t184;
  const double _t187 = _t169*_t2/(_t107*_t169 + 0.1e1);
  const double _t188 = _t183*_t186*_t187*_t85*_t98;
  const double _t189 = 0.36e2*_hc2[0];
  const double _t190 = 0.108e3*_t110 + 0.288e3*_t83;
  const double _t195 = -0.36e2*_t59;
  const double _t196 = -0.72e2*_t46;
  const double _t198 = my_piecewise3(_t69, _hc4[0], -0.1e1 / 0.128e3*_t79 + (0.1e1 / 0.2e1)*my_piecewise3(_t113, _t70, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t112 > 0, _t76, _t72)))) + (0.1e1 / 0.2e1)*my_piecewise3(_t117, _t70, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t116 > 0, _t7, _t72)))));
  const double _t199 = 0.48e2*_hc5[0];
  const double _t201 = _t165 + _t170*_t197 + _t174*_t200;
  const double _t202 = _t177*_t200 + _t181*_t193 + _t182*_t201 + _t184;
  const double _t203 = 0.3e1*_t163;
  const double _t204 = _t135*_t136*_t41*_t53;
  const double _t206 = _hc3[1]*_t205*_t29;
  const double _t208 = -0.72e2*_hc2[0]*_t103*_t187*_t24*_t97*(_t102 + _t186)*(_t106*_t169 - 0.1e1) + 0.8e1*_t124*_t207 + _t126*_t207;
  const double _t209 = (0.1e1 / 0.288e3)*_t1*(0.96e2*_hc5[0]*_t206*(0.2e1*_t154*_t64*_t65*_t66*_t80 + 2.6772*_t157*_t41*_t65*_t66*_t80 - _t203*(0.33996999999999999*_hc3[0] - 0.0155175*_t162 + 0.026204999999999999*_t32 + 0.50109999999999999) + 0.3e1*_t37*(_t31 + 0.0050444624999999993*_t32 + 0.043156800000000002) - _t50*(-_t160*(1.7446485000000003*_t32 + 0.71215050000000002) + _t45*(0.040857574291800001*_t32 + _t38 + 0.0185465)) - _t63*(-_t204*(0.0011698500000000001*_t32 + _t54 + 0.20665) + _t58*(0.00013725967035000002*_t32 + _t51 + 0.016969999999999999))) + _t208);

  const double zk = (0.1e1 / 0.8e1)*_t110 + (0.1e1 / 0.3e1)*_t83;
  const double dF_dna = (0.1e1 / 0.864e3)*_t1*(0.48e2*_hc5[0]*(0.72e2*_t128*_t46*_t47 + 0.36e2*_t129*_t59*_t61 + _t137*_t139 - 0.36e2*_t140*_t59 - 0.72e2*_t142*_t46 - _t153*my_piecewise3(_t69, -_hc4[1]*_t144, -0.1e1 / 0.32e2*_t148 - 0.1e1 / 0.32e2*_t149 + (0.1e1 / 0.32e2)*_t152 + (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, _t146*my_piecewise3(_t71, _t145, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, 0, _t147*my_piecewise3(_t75, _t144, 0))) - _t155*_t156*_t81 - _t158*_t159*_t80 - _t164) - _t122*_t125 - _t122*_t127 - _t189*(_t144*_t167 + _t166 - _t168*(my_piecewise3(_t13, 0, _t119) + my_piecewise3(_t21, 0, _t115)) - _t188*(_hc1[0]*_t103*_t104*_t169*_t8*_t89*_t90*_t94*_t96*_t99*(_t175*_t176 + _t185) - _t185))) + (0.1e1 / 0.864e3)*_t190;
  const double dF_dnb = -0.1e1 / 0.864e3*_t1*(_t125*_t194 + _t127*_t194 + _t189*(_t166 + _t167*_t197 - _t168*(my_piecewise3(_t13, 0, _t191) + my_piecewise3(_t21, 0, _t192)) - _t188*(_hc1[0]*_t103*_t104*_t169*_t8*_t89*_t90*_t94*_t96*_t99*(_t176*_t201 + _t202) - _t202)) + _t199*(-_t137*_t139 + _t140*_t195 + _t142*_t196 + _t150*_t196 + _t151*_t195 + _t153*my_piecewise3(_t69, -_hc4[1]*_t197, (0.1e1 / 0.32e2)*_t148 + (0.1e1 / 0.32e2)*_t149 + (0.1e1 / 0.32e2)*_t152 + (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, _t146*my_piecewise3(_t71, -_t197, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, 0, _t147*my_piecewise3(_t75, _t197, 0))) + 0.4e1*_t155*_t156*_t198 + _t158*_t159*_t198 + _t164)) + (0.1e1 / 0.864e3)*_t190;
  const double dF_dgaa = _t209;
  const double dF_dgab = (0.1e1 / 0.144e3)*_t1*(_t199*_t206*(0.4e1*_t154*_t64*_t65*_t66*_t80 + 5.3544*_t157*_t41*_t65*_t66*_t80 - _t203*(0.67993999999999999*_hc3[0] - 0.031035*_t162 + 0.052409999999999998*_t32 + 1.0022) + 0.3e1*_t37*(0.1144768*_hc3[0] + 0.010088924999999999*_t32 + 0.086313600000000004) - _t50*(-_t160*(3.4892970000000005*_t32 + 1.424301) + _t45*(-0.032723599999999999*_hc3[0] + 0.081715148583600003*_t32 + 0.037093000000000001)) - _t63*(-_t204*(0.13369339999999999*_hc3[0] + 0.0023397000000000001*_t32 + 0.4133) + _t58*(0.0153353*_hc3[0] + 0.00027451934070000004*_t32 + 0.033939999999999998))) + _t208);
  const double dF_dgbb = _t209;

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
