/*
  Generated from python/mgga_exc/mgga_c_m08.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_m08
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

static inline void m08_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_c_m08_params *params = (mgga_c_m08_params *)(p->params);

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[6];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc1);
  const double _t1 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = z + 0.1e1;
  const double _t3 = 0.5e1*(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = 0.5e1*(_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3*ts0 + _t5*ts1;
  const double _t7 = _t1 + _t6;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = -_t1 + _t6;
  const double _t10 = _t8*_t9;
  const double _t11 = pow(_t7, -0.10e2);
  const double _t12 = _t11*pow(_t9, 0.10e2);
  const double _t13 = (0.1e1 / (_t7 * _t7));
  const double _t14 = _t13*(_t9 * _t9);
  const double _t15 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t16 = _t15*(_t9 * _t9 * _t9 * _t9);
  const double _t17 = pow(_t7, -0.6e1);
  const double _t18 = _t17*pow(_t9, 0.6e1);
  const double _t19 = pow(_t7, -0.8e1);
  const double _t20 = _t19*pow(_t9, 0.8e1);
  const double _t21 = pow(_t7, -0.11e2);
  const double _t22 = _t21*pow(_t9, 0.11e2);
  const double _t23 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t24 = _t23*(_t9 * _t9 * _t9);
  const double _t25 = pow(_t7, -0.5e1);
  const double _t26 = _t25*pow(_t9, 0.5e1);
  const double _t27 = pow(_t7, -0.7e1);
  const double _t28 = _t27*pow(_t9, 0.7e1);
  const double _t29 = pow(_t7, -0.9e1);
  const double _t30 = _t29*pow(_t9, 0.9e1);
  const double _t31 = _t12*params->m08_a[10] + _t14*params->m08_a[2] + _t16*params->m08_a[4] + _t18*params->m08_a[6] + _t20*params->m08_a[8] - _t22*params->m08_a[11] - _t24*params->m08_a[3] - _t26*params->m08_a[5] - _t28*params->m08_a[7] - _t30*params->m08_a[9] + params->m08_a[0];
  const double _t32 = -_t10*params->m08_a[1] + _t31;
  const double _t33 = _t12*params->m08_b[10] + _t14*params->m08_b[2] + _t16*params->m08_b[4] + _t18*params->m08_b[6] + _t20*params->m08_b[8] - _t22*params->m08_b[11] - _t24*params->m08_b[3] - _t26*params->m08_b[5] - _t28*params->m08_b[7] - _t30*params->m08_b[9] + params->m08_b[0];
  const double _t34 = -_t10*params->m08_b[1] + _t33;
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = -_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _t35*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t36*params->m08_a[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 0.2e1*params->m08_a[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _t29*pow(_t35, 0.9e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = 0.10e2*params->m08_a[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _t11*pow(_t35, 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = 0.11e2*params->m08_a[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _t21*pow(_t35, 0.11e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t13*(_t35 * _t35);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.3e1*params->m08_a[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _t23*(_t35 * _t35 * _t35);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = 0.4e1*params->m08_a[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _t15*(_t35 * _t35 * _t35 * _t35);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = 0.5e1*params->m08_a[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _t25*pow(_t35, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = 0.6e1*params->m08_a[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = _t17*pow(_t35, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = 0.7e1*params->m08_a[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = _t27*pow(_t35, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = 0.8e1*params->m08_a[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t19*pow(_t35, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = 0.9e1*params->m08_a[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc0[0]*(_t36*_t38 + _t37 + _t38*_t44 + _t39*_t40 + _t39*_t57 + _t40*_t41 + _t41*_t42 + _t42*_t43 + _t44*_t45 + _t45*_t46 + _t46*_t47 + _t47*_t48 + _t48*_t49 + _t49*_t50 + _t50*_t51 + _t51*_t52 + _t52*_t53 + _t53*_t54 + _t54*_t55 + _t55*_t56 + _t56*_t57 + params->m08_a[1]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _t36*params->m08_b[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = 0.2e1*params->m08_b[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = 0.10e2*params->m08_b[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = 0.11e2*params->m08_b[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = 0.3e1*params->m08_b[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = 0.4e1*params->m08_b[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = 0.5e1*params->m08_b[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = 0.6e1*params->m08_b[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = 0.7e1*params->m08_b[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = 0.8e1*params->m08_b[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = 0.9e1*params->m08_b[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = _hc1[0]*(_t36*_t60 + _t39*_t61 + _t39*_t69 + _t41*_t61 + _t41*_t62 + _t43*_t62 + _t44*_t60 + _t44*_t63 + _t46*_t63 + _t46*_t64 + _t48*_t64 + _t48*_t65 + _t50*_t65 + _t50*_t66 + _t52*_t66 + _t52*_t67 + _t54*_t67 + _t54*_t68 + _t56*_t68 + _t56*_t69 + _t59 + params->m08_b[1]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _t8*(_t58 + _t70);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = (0.25e2 / 0.3e1)*_t8*((POW_1_3(_t2) * POW_1_3(_t2))*ts0 - (POW_1_3(_t4) * POW_1_3(_t4))*ts1);
#endif

  const double f = _hc0[0]*_t32 + _hc1[0]*_t34;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_t5*_t71;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_t3*_t71;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[3]*_t34;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*(_t31 + _t37) + _hc1[4]*(_t33 + _t59) - _t58*_t72 - _t70*_t72;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2]*_t32 + _hc1[5]*_t34;
  out[7] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = 0.10e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = _t1 + _t2;
  const double _t4 = _t1 - _t2;
  const double _t5 = _t4/_t3;
  const double _t6 = pow(_t4, 0.10e2)/pow(_t3, 0.10e2);
  const double _t7 = pow(_t4, 0.11e2)/pow(_t3, 0.11e2);
  const double _t8 = (_t4 * _t4)/(_t3 * _t3);
  const double _t9 = (_t4 * _t4 * _t4)/(_t3 * _t3 * _t3);
  const double _t10 = (_t4 * _t4 * _t4 * _t4)/(_t3 * _t3 * _t3 * _t3);
  const double _t11 = pow(_t4, 0.5e1)/pow(_t3, 0.5e1);
  const double _t12 = pow(_t4, 0.6e1)/pow(_t3, 0.6e1);
  const double _t13 = pow(_t4, 0.7e1)/pow(_t3, 0.7e1);
  const double _t14 = pow(_t4, 0.8e1)/pow(_t3, 0.8e1);
  const double _t15 = pow(_t4, 0.9e1)/pow(_t3, 0.9e1);
  const double _t16 = (M_PI * M_PI);
  const double _t17 = 0.1e1 - M_LN2;
  const double _t18 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t19 = (_t18 * _t18 * _t18);
  const double _t20 = (0.1e1 / (_t17));
  const double _t21 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t20*gaa/((_t18 * _t18)*(na * na * POW_1_3(na)));
  const double _t22 = _t21/xc_expm1(-_hc0[0]*_t16*_t20/_t19);
  const double _t23 = M_CBRT3;
  const double _t24 = (0.1e1 / 0.768e3)*_t23*(_t22 + 0.16e2*_t23);

  const double zk = _hc0[0]*(_t10*params->m08_a[4] + _t11*params->m08_a[5] + _t12*params->m08_a[6] + _t13*params->m08_a[7] + _t14*params->m08_a[8] + _t15*params->m08_a[9] + _t5*params->m08_a[1] + _t6*params->m08_a[10] + _t7*params->m08_a[11] + _t8*params->m08_a[2] + _t9*params->m08_a[3] + params->m08_a[0]) + _t17*_t19*(_t10*params->m08_b[4] + _t11*params->m08_b[5] + _t12*params->m08_b[6] + _t13*params->m08_b[7] + _t14*params->m08_b[8] + _t15*params->m08_b[9] + _t5*params->m08_b[1] + _t6*params->m08_b[10] + _t7*params->m08_b[11] + _t8*params->m08_b[2] + _t9*params->m08_b[3] + params->m08_b[0])*xc_log1p(_t21*_t24/(_t22*_t24 + 0.1e1))/_t16;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = 0.10e2*_t4;
  const double _t6 = _t5*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t3 + _t6;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t3 - _t6;
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*params->m08_a[1];
  const double _t12 = pow(_t9, 0.10e2)/pow(_t7, 0.10e2);
  const double _t13 = _t12*params->m08_a[10];
  const double _t14 = pow(_t9, 0.11e2)/pow(_t7, 0.11e2);
  const double _t15 = _t14*params->m08_a[11];
  const double _t16 = (_t9 * _t9)/(_t7 * _t7);
  const double _t17 = _t16*params->m08_a[2];
  const double _t18 = (_t9 * _t9 * _t9)/(_t7 * _t7 * _t7);
  const double _t19 = _t18*params->m08_a[3];
  const double _t20 = (_t9 * _t9 * _t9 * _t9)/(_t7 * _t7 * _t7 * _t7);
  const double _t21 = _t20*params->m08_a[4];
  const double _t22 = pow(_t9, 0.5e1)/pow(_t7, 0.5e1);
  const double _t23 = _t22*params->m08_a[5];
  const double _t24 = pow(_t9, 0.6e1)/pow(_t7, 0.6e1);
  const double _t25 = _t24*params->m08_a[6];
  const double _t26 = pow(_t9, 0.7e1)/pow(_t7, 0.7e1);
  const double _t27 = _t26*params->m08_a[7];
  const double _t28 = pow(_t9, 0.8e1)/pow(_t7, 0.8e1);
  const double _t29 = _t28*params->m08_a[8];
  const double _t30 = pow(_t9, 0.9e1)/pow(_t7, 0.9e1);
  const double _t31 = _t30*params->m08_a[9];
  const double _t32 = _t11 + _t13 + _t15 + _t17 + _t19 + _t21 + _t23 + _t25 + _t27 + _t29 + _t31 + params->m08_a[0];
  const double _t33 = _t10*params->m08_b[1];
  const double _t34 = _t12*params->m08_b[10];
  const double _t35 = _t14*params->m08_b[11];
  const double _t36 = _t16*params->m08_b[2];
  const double _t37 = _t18*params->m08_b[3];
  const double _t38 = _t20*params->m08_b[4];
  const double _t39 = _t22*params->m08_b[5];
  const double _t40 = _t24*params->m08_b[6];
  const double _t41 = _t26*params->m08_b[7];
  const double _t42 = _t28*params->m08_b[8];
  const double _t43 = _t30*params->m08_b[9];
  const double _t44 = _t33 + _t34 + _t35 + _t36 + _t37 + _t38 + _t39 + _t40 + _t41 + _t42 + _t43 + params->m08_b[0];
  const double _t45 = (M_PI * M_PI);
  const double _t46 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t47 = (_t46 * _t46 * _t46);
  const double _t48 = 0.1e1 - M_LN2;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t49/_t47;
  const double _t53 = (M_PI * M_PI * M_CBRTPI);
  const double _t54 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t55 = (0.1e1 / (_t46 * _t46));
  const double _t59 = M_CBRT3;
  const double _t66 = (0.1e1 / (na * POW_1_3(na)));
  const double _t67 = 0.2e1*_t10;
  const double _t68 = 0.10e2*_t30;
  const double _t69 = 0.11e2*_t12;
  const double _t70 = 0.3e1*_t16;
  const double _t71 = 0.4e1*_t18;
  const double _t72 = 0.5e1*_t20;
  const double _t73 = 0.6e1*_t22;
  const double _t74 = 0.7e1*_t24;
  const double _t75 = 0.8e1*_t26;
  const double _t76 = 0.9e1*_t28;
  const double _t78 = 0.100e3*_t4*_t8*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  const double _t51 = xc_expm1(-_hc0[0]*_t45*_t50);
  const double _t52 = (0.1e1 / (_t51));
  const double _t56 = _hc1[0]*gaa;
  const double _t57 = _t49*_t53*_t54*_t55*_t56;
  const double _t58 = _t52*_t57;
  const double _t60 = _t58 + 0.16e2*_t59;
  const double _t61 = _t59*_t60;
  const double _t62 = _t58*_t61;
  const double _t63 = _t57*_t61;
  const double _t64 = _t47*_t48*xc_log1p((0.1e1 / 0.768e3)*_t63/((0.1e1 / 0.768e3)*_t62 + 0.1e1))/_t45;
  const double _t65 = _hc0[0]*_t32 + _t44*_t64;
  const double _t77 = _hc0[0]*(_t11 + 0.10e2*_t13 + 0.11e2*_t15 + 0.2e1*_t17 + 0.3e1*_t19 + 0.4e1*_t21 + 0.5e1*_t23 + 0.6e1*_t25 + 0.7e1*_t27 + 0.8e1*_t29 + 0.9e1*_t31 + _t67*params->m08_a[2] + _t68*params->m08_a[10] + _t69*params->m08_a[11] + _t70*params->m08_a[3] + _t71*params->m08_a[4] + _t72*params->m08_a[5] + _t73*params->m08_a[6] + _t74*params->m08_a[7] + _t75*params->m08_a[8] + _t76*params->m08_a[9] + params->m08_a[1]);
  const double _t79 = _t64*(_t33 + 0.10e2*_t34 + 0.11e2*_t35 + 0.2e1*_t36 + 0.3e1*_t37 + 0.4e1*_t38 + 0.5e1*_t39 + 0.6e1*_t40 + 0.7e1*_t41 + 0.8e1*_t42 + 0.9e1*_t43 + _t67*params->m08_b[2] + _t68*params->m08_b[10] + _t69*params->m08_b[11] + _t70*params->m08_b[3] + _t71*params->m08_b[4] + _t72*params->m08_b[5] + _t73*params->m08_b[6] + _t74*params->m08_b[7] + _t75*params->m08_b[8] + _t76*params->m08_b[9] + params->m08_b[1]);
  const double _t80 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI)*_hc0[2]*(_t51 + 0.1e1);
  const double _t81 = _t49*_t52*_t55;
  const double _t82 = 0.28e2*_t53*_t56*_t59*_t81/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.224e3*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(na * na * na * POW_1_3(na)) + _t56*_t80/(pow(_t46, 0.5e1)*(_t48 * _t48)*(_t51 * _t51)*pow(na, 0.6e1));
  const double _t83 = (0.1e1 / ((_t62 + 0.768e3)));
  const double _t84 = _t56*_t83;
  const double _t85 = _t1*_t44*_t46/(_t63*_t83 + 0.1e1);

  const double zk = _t65;
  const double dF_dna = _t65 + (0.1e1 / 0.6e1)*na*(-_hc0[2]*_t2*_t32*_t66 + _t77*_t78 + _t78*_t79 - _t84*_t85*(-_t54*_t61*_t81*_t84*(_t50*_t52*_t60*_t80/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t53*_t82) + _t82));
  const double dF_dgaa = -0.2e1*_hc1[0]*_t59*_t66*_t83*_t85*(_t58 + 0.8e1*_t59)*(_t62*_t83 - 0.1e1);
  const double dF_dla = 0;
  const double dF_dta = -_t5*_t8*(_t77 + _t79)/(POW_1_3(na) * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  double _hc0[8];
  m08_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_c_m08_params *params;

  assert(p->params != NULL);
  params = (mgga_c_m08_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[8];
  m08_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[6]*_t4;
  const double _t11 = 0.8e1*_hc0[5]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[7]*_t3*_t6;
  const double _t13 = _hc0[5]*_t2/_t7;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t12*(0.10e2*_hc0[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t10*(0.1e1 - _t5) + _t11);
  const double dF_dnb = _hc0[0] - _t12*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t10*(_t5 + 0.1e1) + _t11);
  const double dF_dgaa = _t14;
  const double dF_dgab = _t13;
  const double dF_dgbb = _t14;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[2]*_t1*_t8;
  const double dF_dtb = _hc0[1]*_t1*_t9;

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
