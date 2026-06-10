/*
  Generated from python/gga_exc/gga_c_q2d.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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


  const double f = 0.06672455060314922;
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1]);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  const double _t9 = _t4*_t8*rs;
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

  const double f = _hc0[0]*_t1 + _t10*_t13*rs - _t14*_t19 - _t2*(_t9 - 0.0234188) - 0.1925;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1 - 0.2e1*_t19*z - (z * z * z)*(0.4e1*_t9 - 0.0936752);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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

  const double _t1 = (t * t * t * t);
  const double _t2 = (0.1e1 / ((pow(t, 0.6e1) + 1000000.0)));

  const double f = -_t2*(_t1 - 1000000.0);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2*(t * t * t)*(_t2*(t * t)*(0.6e1*_t1 - 6000000.0) - 0.4e1);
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t14*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc1[0]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc3[0]*_hc4[1];
#endif

  const double f = _hc1[0]*_hc2[0] + _hc3[0]*_hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_hc4[0];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc3[2]*_hc4[0];
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t12 + _hc3[3]*_hc4[0] + _t13*_t15 + _t15*_t16;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_hc2[0] + _hc3[4]*_hc4[0] - _t13*_t17 - _t16*_t17;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2]*_t12 + _hc3[5]*_hc4[0] - _t13*_t18 - _t16*_t18;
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
  const double _t2 = sqrt(gaa);
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t4 = (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t2/(_t3*pow(na, 0.7e1 / 0.6e1));
  const double _t6 = (M_PI * M_PI);
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = (_t3 * _t3 * _t3);
  const double _t9 = (0.1e1 / (_t7));
  const double _t12 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[2];
  q2d_one_minus_fac(p, _t4, _hc2);
  double _hc3[3];
  q2d_rs2D(p, _t1, _t2/(na * POW_1_3(na)), _hc3);
  double _hc4[2];
  amgb_ex6_residual_taylor(p, 0, _hc4);
  double _hc5[2];
  q2d_fac(p, _t4, _hc5);
  const double _t5 = ((_hc3[0]) * (_hc3[0]));
  const double _t10 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t9*gaa/((_t3 * _t3)*(na * na * POW_1_3(na)));
  const double _t11 = _t10/xc_expm1(-_hc0[0]*_t6*_t9/_t8);
  const double _t13 = (0.1e1 / 0.768e3)*_t12*(_t11 + 0.16e2*_t12);

  const double zk = _hc2[0]*(_hc0[0] + _t7*_t8*xc_log1p(_t10*_t13/(_t11*_t13 + 0.1e1))/_t6) - 0.1e1 / 0.3e1*_hc5[0]*(-0.3e1*_hc3[0]*(0.057238400000000002*_hc3[0] + 0.0033629749999999998*_t5 + 0.086313600000000004)*xc_log1p((0.1e1 / ((0.017469999999999999*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t5)))) + 0.57750000000000001 + 0.4e1*M_SQRT2*_hc4[0]*xc_expm1(-1.3386*_hc3[0])/(M_PI*_hc3[0]));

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
  const double _t4 = pow(na, -0.7e1 / 0.6e1);
  const double _t5 = sqrt(gaa);
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t7 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t8 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t5*_t6*_t7*_t9;
  const double _t11 = (0.1e1 / 0.12e2)*_t10*_t4;
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t14 = M_SQRT2;
  const double _t15 = (0.1e1 / (M_PI));
  const double _t29 = (M_PI * M_PI);
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (_t8 * _t8 * _t8);
  const double _t32 = (0.1e1 / (_t30));
  const double _t33 = _t32/_t31;
  const double _t36 = (M_PI * M_PI * M_CBRTPI);
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t38 = (0.1e1 / (_t8 * _t8));
  const double _t42 = M_CBRT3;
  const double _t48 = _t10/pow(na, 0.13e2 / 0.6e1);
  const double _t64 = (0.1e1 / (_t5));
  const double _t65 = _t4*_t6*_t64*_t7*_t9;
  double _hc0[3];
  f_pw(p, _t3, 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[2];
  q2d_one_minus_fac(p, _t11, _hc2);
  double _hc3[3];
  q2d_rs2D(p, _t3, _t12*_t5, _hc3);
  double _hc4[2];
  amgb_ex6_residual_taylor(p, 0, _hc4);
  double _hc5[2];
  q2d_fac(p, _t11, _hc5);
  const double _t13 = (0.1e1 / ((_hc3[0])));
  const double _t16 = xc_expm1(-1.3386*_hc3[0]);
  const double _t17 = _hc4[0]*_t14*_t15*_t16;
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = 0.017469999999999999*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t18;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = xc_log1p(_t20);
  const double _t22 = 0.3e1*_t21;
  const double _t23 = 0.057238400000000002*_hc3[0];
  const double _t24 = 0.0033629749999999998*_t18 + _t23 + 0.086313600000000004;
  const double _t25 = _hc3[0]*_t24;
  const double _t26 = 0.4e1*_t13*_t17 - _t22*_t25 + 0.57750000000000001;
  const double _t27 = (0.1e1 / 0.3e1)*_hc5[0];
  const double _t28 = _t26*_t27;
  const double _t34 = xc_expm1(-_hc0[0]*_t29*_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t39 = _hc1[0]*gaa;
  const double _t40 = _t32*_t36*_t37*_t38*_t39;
  const double _t41 = _t35*_t40;
  const double _t43 = _t41 + 0.16e2*_t42;
  const double _t44 = _t42*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = _t40*_t44;
  const double _t47 = _hc0[0] + _t30*_t31*xc_log1p((0.1e1 / 0.768e3)*_t46/((0.1e1 / 0.768e3)*_t45 + 0.1e1))/_t29;
  const double _t49 = _hc5[1]*_t26;
  const double _t50 = _hc3[2]*_t2;
  const double _t51 = _hc3[1]*_t5/na;
  const double _t52 = _t50 + 0.8e1*_t51;
  const double _t53 = 0.2e1*_t17/_t18;
  const double _t54 = _hc4[0]*_t13*_t14*_t15*(_t16 + 0.1e1);
  const double _t55 = _hc3[0]*_t52;
  const double _t56 = (0.1e1 / (_t19 * _t19));
  const double _t57 = (0.1e1 / ((_t20 + 0.1e1)));
  const double _t58 = sqrt(_hc3[0]);
  const double _t59 = _hc2[1]*_t47;
  const double _t60 = (0.1e1 / ((_t45 + 0.768e3)));
  const double _t61 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_hc0[2]*(_t34 + 0.1e1);
  const double _t62 = 0.28e2*_t32*_t35*_t36*_t38*_t39*_t42/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t39*_t61/((_t30 * _t30)*(_t34 * _t34)*pow(_t8, 0.5e1)*pow(na, 0.6e1));
  const double _t63 = _t1*_t8/(_t46*_t60 + 0.1e1);

  const double zk = _hc2[0]*_t47 - _t28;
  const double dF_dna = _hc2[0]*_t47 - _t28 - 0.1e1 / 0.216e3*na*(0.36e2*_hc2[0]*(_hc0[2]*_t12*_t2 - _t39*_t60*_t63*(_hc1[0]*_t32*_t35*_t37*_t38*_t42*_t43*_t60*gaa*(_t33*_t35*_t43*_t61/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t36*_t62) - _t62)) - 0.24e2*_hc5[0]*_t12*(0.9e1*_hc3[0]*_t24*_t56*_t57*(_t18*(0.0087349999999999997*_t50 + 0.069879999999999998*_t51) + 0.16703333333333331*_t50 + 1.3362666666666665*_t51 + 0.11332333333333333*_t55 - _t58*(0.0051725*_t50 + 0.04138*_t51)) - 0.9e1*_t21*(_t18*(0.0016814874999999999*_t50 + 0.013451899999999999*_t51) + 0.0143856*_t50 + 0.1150848*_t51 + 0.019079466666666666*_t55) - _t52*_t53 - 0.12e2*_t54*(0.22309999999999999*_t50 + 1.7847999999999999*_t51)) - 0.7e1*_t48*_t49 + 0.21e2*_t48*_t59);
  const double dF_dgaa = -na*(0.2e1*_hc1[0]*_hc2[0]*_t37*_t42*_t60*_t63*(_t41 + 0.8e1*_t42)*(_t45*_t60 - 0.1e1) - _hc3[1]*_t12*_t27*_t64*(_t22*(0.0050444624999999993*_t18 + _t23 + 0.043156800000000002) - 0.3e1*_t25*_t56*_t57*(0.33996999999999999*_hc3[0] + 0.026204999999999999*_t18 - 0.0155175*_t58 + 0.50109999999999999) + _t53 + 2.6772*_t54) + (0.1e1 / 0.72e2)*_t49*_t65 - 0.1e1 / 0.24e2*_t59*_t65);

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
  const double _t44 = (_t5 * _t5 * _t5 * _t5);
  const double _t45 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t46 = 0.3e1*_t45;
  const double _t47 = _t44*_t46;
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t57 = (_t5 * _t5);
  const double _t58 = _t56*_t57;
  const double _t59 = 0.3e1*_t58;
  const double _t60 = M_SQRT2;
  const double _t61 = (0.1e1 / (M_PI));
  const double _t65 = -_t5*_t6;
  const double _t66 = my_piecewise3(_t7 >= 0, _t7, _t65) - 0.1e1 / 0.2e1 < 0;
  const double _t67 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t68 = _t12 > 0;
  const double _t69 = p->zeta_threshold - 0.1e1;
  const double _t70 = my_piecewise3(_t68, _t7, _t69);
  const double _t71 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t70));
  const double _t72 = _t20 > 0;
  const double _t73 = -_t7;
  const double _t74 = my_piecewise3(_t72, _t73, _t69);
  const double _t75 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t74));
  const double _t76 = _t47 + 0.48e2*_t58;
  const double _t81 = (_t24 * _t24 * _t24);
  const double _t82 = (M_PI * M_PI);
  const double _t83 = (0.1e1 / (_t82));
  const double _t84 = 0.1e1 - M_LN2;
  const double _t85 = (_t24 * _t24);
  const double _t86 = (0.1e1 / (_t85));
  const double _t87 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t91 = (0.1e1 / (_t84));
  const double _t92 = (M_PI * M_PI * M_CBRTPI);
  const double _t93 = (0.1e1 / (_t81));
  const double _t94 = _t82*_t91;
  const double _t99 = M_CBRT3;
  const double _t108 = 0.7e1*_t6;
  const double _t109 = -_t19*_t6;
  const double _t110 = _t109 <= 0;
  const double _t111 = (0.2e1 / 0.3e1)*_t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t112 = -_t111*_t22;
  const double _t113 = -_t11*_t6;
  const double _t114 = _t113 <= 0;
  const double _t115 = (0.2e1 / 0.3e1)*_t17;
  const double _t116 = _t115*(-_t15*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t117 = my_piecewise3(_t110, 0, _t112) + my_piecewise3(_t114, 0, _t116);
  const double _t118 = 0.6e1*_t25;
  const double _t119 = _t27*(_t108 + _t117*_t118);
  const double _t122 = _t44/pow(_t1, 0.5e1);
  const double _t123 = 0.9e1*_t122;
  const double _t124 = (_t5 * _t5 * _t5);
  const double _t125 = 0.9e1*_t124*_t45;
  const double _t126 = _t5*_t56;
  const double _t127 = 0.18e2*_t126;
  const double _t128 = _t7 - 0.1e1;
  const double _t129 = _t128*_t6;
  const double _t130 = (0.3e1 / 0.2e1)*(_t71 + 0.1e1)/(_t70 + 0.1e1);
  const double _t131 = (0.3e1 / 0.2e1)*(_t75 + 0.1e1)/(_t74 + 0.1e1);
  const double _t132 = 0.24e2*_t126;
  const double _t133 = _t124*_t46;
  const double _t134 = _t57/(_t1 * _t1 * _t1);
  const double _t135 = 0.3e1*_t122 + 0.24e2*_t134;
  const double _t148 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t150 = 0.9e1*_t29;
  const double _t161 = my_piecewise3(_t110, _t14, _t23) + my_piecewise3(_t114, _t14, _t18);
  const double _t166 = 0.12e2*_t25*_t99;
  const double _t172 = -_t111*_t15;
  const double _t173 = _t115*(-_t22*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t174 = my_piecewise3(_t110, 0, _t173) + my_piecewise3(_t114, 0, _t172);
  const double _t175 = _t27*(_t108 + _t118*_t174);
  const double _t177 = _t6*(_t7 + 0.1e1);
  const double _t182 = (0.1e1 / (_t9));
  const double _t184 = _t182*_t26;
  double _hc0[3];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[2];
  q2d_one_minus_fac(p, _t28, _hc2);
  double _hc3[3];
  q2d_rs2D(p, _t4, _t29*_t9, _hc3);
  double _hc4[2];
  amgb_ex6_residual_taylor(p, _t7, _hc4);
  double _hc5[2];
  q2d_fac(p, _t28, _hc5);
  const double _t30 = 0.057238400000000002*_hc3[0];
  const double _t31 = ((_hc3[0]) * (_hc3[0]));
  const double _t32 = _t30 + 0.0033629749999999998*_t31 + 0.086313600000000004;
  const double _t33 = 0.017469999999999999*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t31;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = xc_log1p(_t34);
  const double _t36 = -0.016361799999999999*_hc3[0];
  const double _t37 = 0.027238382861200002*_t31 + _t36 + 0.037093000000000001;
  const double _t38 = (0.1e1 / ((_hc3[0])));
  const double _t39 = 1.1630990000000001*_t31 + 1.424301;
  const double _t40 = _t38/_t39;
  const double _t41 = xc_log1p(_t40);
  const double _t42 = _hc3[0]*_t41;
  const double _t43 = _t37*_t42;
  const double _t48 = 0.0076676499999999998*_hc3[0];
  const double _t49 = 9.1506446900000012e-5*_t31 + _t48 + 0.033939999999999998;
  const double _t50 = 0.066846699999999995*_hc3[0];
  const double _t51 = 0.00077990000000000004*_t31 + _t50 + 0.4133;
  const double _t52 = _t38/_t51;
  const double _t53 = xc_log1p(_t52);
  const double _t54 = _hc3[0]*_t49*_t53;
  const double _t55 = _t54 - 0.117331;
  const double _t62 = xc_expm1(-1.3386*_hc3[0]);
  const double _t63 = _t60*_t61*_t62;
  const double _t64 = _t38*_t63;
  const double _t77 = my_piecewise3(_t66, _hc4[0], -0.1e1 / 0.128e3*_t76 + (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t67, _t71) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t67, _t75));
  const double _t78 = 0.3e1*_hc3[0]*_t32*_t35 - _t47*(_t43 - 0.0234188) - _t55*_t59 - 0.4e1*_t64*_t77 - 0.57750000000000001;
  const double _t79 = _hc5[0]*_t78;
  const double _t80 = 0.8e1*_hc0[0];
  const double _t88 = _hc1[0]*_t87;
  const double _t89 = _t8*_t88;
  const double _t90 = _t86*_t89;
  const double _t95 = xc_expm1(-_t80*_t93*_t94);
  const double _t96 = (0.1e1 / (_t95));
  const double _t97 = _t91*_t92*_t96;
  const double _t98 = _t90*_t97;
  const double _t100 = _t98 + 0.4e1*_t99;
  const double _t101 = _t100*_t99;
  const double _t102 = _t101*_t98;
  const double _t103 = _t101*_t90*_t91*_t92;
  const double _t104 = xc_log1p((0.1e1 / 0.48e2)*_t103/((0.1e1 / 0.48e2)*_t102 + 0.1e1));
  const double _t105 = _t104*_t81*_t83*_t84 + _t80;
  const double _t106 = _hc2[0]*_t105;
  const double _t107 = 0.8e1*_hc5[1]*_t78;
  const double _t120 = 0.3e1*_hc2[1]*_t105;
  const double _t121 = 0.4e1*_t43 - 0.0936752;
  const double _t136 = 0.12e2*_t64;
  const double _t137 = (0.1e1 / (_t31));
  const double _t138 = 0.2e1*_t137*_t63;
  const double _t139 = _hc3[2]*_t3;
  const double _t140 = _hc3[1]*_t6*_t9;
  const double _t141 = _t139 + 0.8e1*_t140;
  const double _t142 = _t141*_t29;
  const double _t143 = _t62 + 0.1e1;
  const double _t144 = _t143*_t38*_t60*_t61;
  const double _t145 = 0.12e2*_t29*(0.22309999999999999*_t139 + 1.7847999999999999*_t140);
  const double _t146 = _t37*_t38/((_t39 * _t39)*(_t40 + 0.1e1));
  const double _t147 = _hc3[0]*_t141;
  const double _t149 = _t38*_t49/((_t51 * _t51)*(_t52 + 0.1e1));
  const double _t151 = sqrt(_hc3[0]);
  const double _t152 = _hc3[0]*_t32/((_t33 * _t33)*(_t34 + 0.1e1));
  const double _t153 = 0.9e1*_t134*(0.23466200000000001 - 0.2e1*_t54) - 0.9e1*_t148*_t57*(-_t149*(0.068883333333333324*_t139 + 0.55106666666666659*_t140 + 0.022282233333333332*_t147 + _t31*(0.00038995000000000002*_t139 + 0.0031196000000000002*_t140)) + _t53*(0.0056566666666666657*_t139 + 0.045253333333333326*_t140 + 0.0025558833333333333*_t147 + _t31*(4.5753223450000006e-5*_t139 + 0.00036602578760000005*_t140))) - _t150*_t152*(0.16703333333333331*_t139 + 1.3362666666666665*_t140 + 0.11332333333333333*_t147 - _t151*(0.0051725*_t139 + 0.04138*_t140) + _t31*(0.0087349999999999997*_t139 + 0.069879999999999998*_t140)) + _t150*_t35*(0.0143856*_t139 + 0.1150848*_t140 + 0.019079466666666666*_t147 + _t31*(0.0016814874999999999*_t139 + 0.013451899999999999*_t140)) - 0.9e1*_t44*(-_t146*(0.2373835*_t139 + 1.899068*_t140 + _t31*(0.58154950000000005*_t139 + 4.6523960000000004*_t140)) + _t41*(0.0061821666666666665*_t139 + 0.049457333333333332*_t140 - 0.0054539333333333325*_t147 + _t31*(0.013619191430600001*_t139 + 0.10895353144480001*_t140)))/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t154 = 0.96e2*_hc5[0];
  const double _t155 = _hc0[2]*_t29*_t3;
  const double _t156 = 0.4e1*_t155;
  const double _t157 = 0.24e2*_hc0[1];
  const double _t158 = (0.1e1 / ((_t102 + 0.48e2)));
  const double _t159 = (0.1e1 / ((_t103*_t158 + 0.1e1)));
  const double _t160 = 0.6e1*_hc0[1]*_t6;
  const double _t162 = 0.18e2*_hc0[0]/_t161;
  const double _t163 = 0.2e1*(_t95 + 0.1e1)/(_t161 * _t161 * _t161);
  const double _t164 = _t163*(_t117*_t162 + _t155 - _t160*(_t65 + 0.1e1));
  const double _t165 = _t100*_t94*_t96;
  const double _t167 = 0.6e1*_t89*_t93*_t97;
  const double _t168 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t90/((_t84 * _t84)*(_t95 * _t95));
  const double _t169 = 0.7e1*_hc1[0]*_t148*_t8*_t86*_t97 + 0.14e2*_t6*_t99;
  const double _t170 = _t117*_t166 + _t117*_t167 + _t164*_t168 + _t169;
  const double _t171 = 0.108e3*_t106 + 0.288e3*_t79;
  const double _t176 = -0.4e1*_t37*_t42 + 0.0936752;
  const double _t178 = my_piecewise3(_t66, _hc4[0], -0.1e1 / 0.128e3*_t76 + (0.1e1 / 0.2e1)*my_piecewise3(_t110, _t67, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t109 > 0, _t73, _t69)))) + (0.1e1 / 0.2e1)*my_piecewise3(_t114, _t67, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t113 > 0, _t7, _t69)))));
  const double _t179 = _t163*(_t155 - _t160*(_t65 - 0.1e1) + _t162*_t174);
  const double _t180 = _t166*_t174 + _t167*_t174 + _t168*_t179 + _t169;
  const double _t181 = 0.3e1*_t152;
  const double _t183 = _hc3[1]*_t182*_t29;
  const double _t185 = -0.72e2*_hc2[0]*_t158*_t159*_t2*_t24*_t88*_t99*(_t98 + 0.2e1*_t99)*(_t102*_t158 - 0.1e1) + _t107*_t184 + _t120*_t184;
  const double _t186 = (0.1e1 / 0.288e3)*_t1*(_t154*_t183*(0.2e1*_t137*_t60*_t61*_t62*_t77 + 2.6772*_t143*_t38*_t60*_t61*_t77 - _t181*(0.33996999999999999*_hc3[0] - 0.0155175*_t151 + 0.026204999999999999*_t31 + 0.50109999999999999) + 0.3e1*_t35*(_t30 + 0.0050444624999999993*_t31 + 0.043156800000000002) - _t47*(-_t146*(1.7446485000000003*_t31 + 0.71215050000000002) + _t41*(0.040857574291800001*_t31 + _t36 + 0.0185465)) - _t59*(-_t149*(0.0011698500000000001*_t31 + _t50 + 0.20665) + _t53*(0.00013725967035000002*_t31 + _t48 + 0.016969999999999999))) + _t185);

  const double zk = (0.1e1 / 0.8e1)*_t106 + (0.1e1 / 0.3e1)*_t79;
  const double dF_dna = (0.1e1 / 0.864e3)*_t1*(0.36e2*_hc2[0]*(0.2e1*_hc1[0]*_t158*_t159*_t2*_t24*_t8*_t87*_t99*(_hc1[0]*_t100*_t158*_t8*_t86*_t87*_t91*_t92*_t96*_t99*(_t164*_t165 + _t170) - _t170) + 0.9e1*_t104*_t83*_t84*_t85*(my_piecewise3(_t13, 0, _t116) + my_piecewise3(_t21, 0, _t112)) - _t129*_t157 - _t156) - _t107*_t119 - _t119*_t120 + _t154*(_t121*_t123 - _t121*_t125 - _t127*_t55 - _t136*my_piecewise3(_t66, -_hc4[1]*_t129, -0.1e1 / 0.32e2*_t132 - 0.1e1 / 0.32e2*_t133 + (0.1e1 / 0.32e2)*_t135 + (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, _t130*my_piecewise3(_t68, -_t128*_t6, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, 0, _t131*my_piecewise3(_t72, _t129, 0))) - _t138*_t142*_t77 - _t144*_t145*_t77 - _t153)) + (0.1e1 / 0.864e3)*_t171;
  const double dF_dnb = (0.1e1 / 0.864e3)*_t1*(0.36e2*_hc2[0]*(0.2e1*_hc1[0]*_t158*_t159*_t2*_t24*_t8*_t87*_t99*(_hc1[0]*_t100*_t158*_t8*_t86*_t87*_t91*_t92*_t96*_t99*(_t165*_t179 + _t180) - _t180) + 0.9e1*_t104*_t83*_t84*_t85*(my_piecewise3(_t13, 0, _t172) + my_piecewise3(_t21, 0, _t173)) - _t156 - _t157*_t177) - _t107*_t175 - _t120*_t175 - _t154*(_t123*_t176 + _t125*_t176 - _t127*_t55 + _t136*my_piecewise3(_t66, -_hc4[1]*_t177, (0.1e1 / 0.32e2)*_t132 + (0.1e1 / 0.32e2)*_t133 + (0.1e1 / 0.32e2)*_t135 + (0.1e1 / 0.2e1)*my_piecewise3(_t13, 0, _t130*my_piecewise3(_t68, -_t177, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, 0, _t131*my_piecewise3(_t72, _t177, 0))) + _t138*_t142*_t178 + _t144*_t145*_t178 + _t153)) + (0.1e1 / 0.864e3)*_t171;
  const double dF_dgaa = _t186;
  const double dF_dgab = (0.1e1 / 0.144e3)*_t1*(0.48e2*_hc5[0]*_t183*(0.4e1*_t137*_t60*_t61*_t62*_t77 + 5.3544*_t143*_t38*_t60*_t61*_t77 - _t181*(0.67993999999999999*_hc3[0] - 0.031035*_t151 + 0.052409999999999998*_t31 + 1.0022) + 0.3e1*_t35*(0.1144768*_hc3[0] + 0.010088924999999999*_t31 + 0.086313600000000004) - _t47*(-_t146*(3.4892970000000005*_t31 + 1.424301) + _t41*(-0.032723599999999999*_hc3[0] + 0.081715148583600003*_t31 + 0.037093000000000001)) - _t59*(-_t149*(0.13369339999999999*_hc3[0] + 0.0023397000000000001*_t31 + 0.4133) + _t53*(0.0153353*_hc3[0] + 0.00027451934070000004*_t31 + 0.033939999999999998))) + _t185);
  const double dF_dgbb = _t186;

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
