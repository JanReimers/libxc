/*
  Generated from python/lda_exc/lda_c_pk09.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pk09
*/

#ifndef _LDA_C_PK09_KERNEL_BODY
#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(p->zeta_threshold);
  const double _t6 = log(_t1);
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t4*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t7*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t4;
  const double _t14 = _t13*n;
  const double _t15 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t12*_t7;
  const double _t17 = _t4/(_t1 * _t1 * _t1);
#endif

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*_t5, _t7);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t2, _t3*(_t5 * _t5), _t8);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5), _t4*(_t6 * _t6 * _t6));
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, _t10*n);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t2, 0, _t10 + _t11*n);
  out[5] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t11 + _t8*_t9*n);
  out[6] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, _t13*_t15 - _t14);
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t2, 0, -_t13 + 0.2e1*_t14 + _t15*_t16 - _t16*n);
  out[8] = d3f_dz2_dn;
  const double d3f_dz3 = my_piecewise3(_t2, 0, -0.3e1*_t15*_t17 + _t17*(n * n * n) + 0.2e1*_t17*n);
  out[9] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t5 + 0.1e1;
  const double _t14 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t15 = _t14/_t13;
  const double _t16 = _t10*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t14 * _t14)/(_t13 * _t13);
  const double _t18 = _t10*_t17;
  const double _t19 = _t18*n;
  const double _t20 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t10*(_t14 * _t14 * _t14)/(_t13 * _t13 * _t13);
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6));
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t16*n);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t16*_t7 + _t16);
  out[5] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, 0.2e1*_t11*_t15 + _t12*_t15*n);
  out[6] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t18*_t20 - _t19);
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t17*_t20 - _t18*_t7 - _t18 + 0.2e1*_t19);
  out[8] = d3f_dz2_dn;
  const double d3f_dz3 = my_piecewise3(_t1, 0, -0.3e1*_t20*_t21 + _t21*(n * n * n) + 0.2e1*_t21*n);
  out[9] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_r_num(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = (rs * rs * rs * rs);

  const double f = 49.341312958396707*_t1 - 23.82423721683793*_t2 + 0.94408074169510479*_t3 + 0.00029303914417833798*pow(rs, 0.5e1) + 24.005021512787114*rs - 113.69336978972719;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -71.472711650513791*_t1 + 3.7763229667804192*_t2 + 0.00146519572089169*_t3 + 98.682625916793415*rs + 24.005021512787114;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 11.328968900341258*_t1 + 0.0058607828835667598*_t2 - 142.94542330102758*rs + 98.682625916793415;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.017582348650700279*_t1 + 22.657937800682515*rs - 142.94542330102758;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_r_den(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);

  const double f = 54.403433137390837*_t1 - 25.15400990418799*_t2 + 1.0*(rs * rs * rs * rs) + 16.266312944424241*rs - 109.7426349321691;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -75.46202971256397*_t1 + 4.0*_t2 + 108.80686627478167*rs + 16.266312944424241;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 12.0*_t1 - 150.92405942512794*rs + 108.80686627478167;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 24.0*rs - 150.92405942512794;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_r(const xc_func_type *p, double rs, double *out) {

  double _hc0[4];
  f_r_den(p, rs, _hc0);
  double _hc1[4];
  f_r_num(p, rs, _hc1);
  const double _t1 = my_piecewise3(_hc0[0] >= 0, _hc0[0], -_hc0[0]) <= 9.9999999999999998e-13;
  const double _t2 = (0.1e1 / ((_hc0[0])));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t4 = _hc1[0]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[1]*_t3;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
#endif

  const double f = my_piecewise3(_t1, 0, _hc1[0]*_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, 0, -_hc0[1]*_t4 + _hc1[1]*_t2);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, 0, -_hc0[2]*_t4 + 0.2e1*_hc1[0]*_t6*_t7 - 0.2e1*_hc1[1]*_t5 + _hc1[2]*_t2);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, 0, 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t6 - 0.3e1*_hc0[2]*_hc1[1]*_t3 - _hc0[3]*_t4 + 0.6e1*_hc1[1]*_t6*_t7 - 0.3e1*_hc1[2]*_t5 + _hc1[3]*_t2 - 0.6e1*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_s_num(const xc_func_type *p, double z, double *out) {

  const double _t1 = (z * z);
  const double _t2 = (z * z * z);

  const double f = -1.4269304149842164*_t1 + 0.58034406381224798*_t2 - 0.0109912236729144*(z * z * z * z) + 1.1801314654631911*z - 0.32481568604919886;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 1.7410321914367439*_t1 - 0.0439648946916576*_t2 - 2.8538608299684328*z + 1.1801314654631911;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -0.1318946840749728*_t1 + 3.4820643828734879*z - 2.8538608299684328;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 3.4820643828734879 - 0.2637893681499456*z;
  out[3] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_s_den(const xc_func_type *p, double z, double *out) {

  const double _t1 = (z * z);

  const double f = -2.5218818358694818*_t1 + 1.0*(z * z * z) + 2.0970850588349074*z - 0.5778610319323943;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 3.0*_t1 - 5.0437636717389636*z + 2.0970850588349074;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 6.0*z - 5.0437636717389636;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 6.0;
  out[3] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_s(const xc_func_type *p, double z, double *out) {

  double _hc0[4];
  f_s_den(p, z, _hc0);
  double _hc1[4];
  f_s_num(p, z, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t3 = _hc1[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[1]*_t2;
  const double _t5 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t6 = ((_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3 + _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3 + 0.2e1*_hc1[0]*_t5*_t6 - 0.2e1*_hc1[1]*_t4 + _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t5 - 0.3e1*_hc0[2]*_hc1[1]*_t2 - _hc0[3]*_t3 + 0.6e1*_hc1[1]*_t5*_t6 - 0.3e1*_hc1[2]*_t4 + _hc1[3]*_t1 - 0.6e1*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[3] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void ss(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[4];
  f_r(p, rs, _hc0);
  double _hc1[4];
  f_s(p, z, _hc1);
  const double _t1 = 1.28*_hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 1.28*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = 1.28*_hc0[2];
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t2;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t2;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t2;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t3;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t3;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = 1.28*_hc0[3]*_hc1[0];
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void alpha_z(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  ss(p, rs, z, _hc0);
  double _hc1[10];
  opz_pow_n_gen(p, z, _hc0[0], _hc1);
  double _hc2[10];
  opz_pow_n_gen(p, -z, _hc0[0], _hc2);
  const double _t1 = _hc1[0] + _hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[1]*_hc1[1];
  const double _t3 = _hc0[1]*_hc2[1];
  const double _t4 = -_hc1[4] + _hc2[4] - _t2 - _t3;
  const double _t5 = 0.2e1/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t7 = -0.2e1*_hc1[4] + 0.2e1*_hc2[4] - 0.2e1*_t2 - 0.2e1*_t3;
  const double _t8 = _t6*_t7;
  const double _t9 = 0.2e1*_t4;
  const double _t10 = _hc0[1]*_hc1[5];
  const double _t11 = _hc0[2]*_hc1[1];
  const double _t12 = _hc0[2]*_hc2[1];
  const double _t13 = _hc0[1]*_hc1[2] + _hc1[5];
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = _hc0[1]*_hc2[2] - _hc2[5];
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = _hc0[1]*_hc2[5] - _hc1[7] - _hc2[7] - _t10 - _t11 - _t12 - _t14 - _t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t19 = _t18*(-0.3e1*_hc1[4] + 0.3e1*_hc2[4] - 0.3e1*_t2 - 0.3e1*_t3);
  const double _t20 = _t19*_t7;
  const double _t21 = _t6*(0.2e1*_hc0[1]*_hc2[5] - 0.2e1*_hc1[7] - 0.2e1*_hc2[7] - 0.2e1*_t10 - 0.2e1*_t11 - 0.2e1*_t12 - 0.2e1*_t14 - 0.2e1*_t16);
  const double _t22 = 0.4e1*_t8;
  const double _t23 = _hc0[1]*_hc1[6] + _hc1[8];
  const double _t24 = 0.2e1*_hc0[2];
  const double _t25 = _hc0[1]*_hc2[6];
  const double _t26 = _hc0[1]*_hc1[3] + _hc1[6];
  const double _t27 = _hc0[1]*_t26 + _hc0[2]*_hc1[2] + _t23;
  const double _t28 = _hc0[1]*_hc2[3] - _hc2[6];
  const double _t29 = _hc0[1]*_t28 + _hc0[2]*_hc2[2] + _hc2[8] - _t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc0[4]*_hc1[1];
  const double _t31 = _hc0[4]*_hc2[1];
  const double _t32 = -_t30 - _t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = 0.2e1*_t32;
  const double _t34 = _hc0[5]*_hc1[1];
  const double _t35 = _hc0[5]*_hc2[1];
  const double _t36 = _hc0[4]*_t13;
  const double _t37 = _hc0[4]*_t15;
  const double _t38 = -_t34 - _t35 - _t36 - _t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = -0.2e1*_t30 - 0.2e1*_t31;
  const double _t41 = _t33*_t6;
  const double _t42 = _hc0[7]*_hc1[1];
  const double _t43 = _hc0[7]*_hc2[1];
  const double _t44 = ((_hc0[4]) * (_hc0[4]));
  const double _t45 = _hc1[2]*_t44;
  const double _t46 = _hc2[2]*_t44;
  const double _t47 = -_t42 - _t43 - _t45 - _t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t33*_t40;
  const double _t49 = _t40*_t6;
  const double _t50 = _hc0[4]*_t39;
  const double _t51 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
  const double _t52 = 0.3e1*_hc0[4]*_hc0[7];
#endif

  const double f = 0.2e1/_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t17*_t5 + _t8*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t17*_t22 + _t20*_t9 + _t21*_t9 + _t5*(-_hc0[1]*_hc1[8] - _hc0[1]*_hc2[8] - _hc0[1]*_t23 - _hc0[1]*_t27 - _hc0[1]*_t29 + _hc0[1]*(-_hc2[8] + _t25) - _hc0[2]*_hc1[5] + _hc0[2]*_hc2[5] - _hc0[3]*_hc1[1] - _hc0[3]*_hc2[1] - _hc1[9] + _hc2[9] - _t13*_t24 - _t15*_t24);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t32*_t5;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t33*_t8 + _t38*_t5;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t20*_t33 + _t21*_t33 + _t22*_t38 + _t5*(-_hc0[4]*_t27 - _hc0[4]*_t29 - _hc0[6]*_hc1[1] - _hc0[6]*_hc2[1] - _t13*_t39 - _t15*_t39);
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t40*_t41 + _t47*_t5;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t19*_t48 + 0.2e1*_t38*_t49 + _t41*(-0.2e1*_t34 - 0.2e1*_t35 - 0.2e1*_t36 - 0.2e1*_t37) + 0.2e1*_t47*_t8 + _t5*(-_hc0[7]*_t13 - _hc0[7]*_t15 - _hc0[8]*_hc1[1] - _hc0[8]*_hc2[1] - _hc1[2]*_t50 - _hc2[2]*_t50 - _t26*_t44 - _t28*_t44);
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _t18*_t48*(-0.3e1*_t30 - 0.3e1*_t31) + _t41*(-0.2e1*_t42 - 0.2e1*_t43 - 0.2e1*_t45 - 0.2e1*_t46) + 0.4e1*_t47*_t49 + _t5*(-_hc0[9]*_hc1[1] - _hc0[9]*_hc2[1] - _hc1[2]*_t52 - _hc1[3]*_t51 - _hc2[2]*_t52 - _hc2[3]*_t51);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void alpha_n(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(rs);
  const double _t2 = exp(-0.46958449007619002*_t1);
  const double _t3 = (POW_1_3(rs) * POW_1_3(rs));
  const double _t4 = exp(-1.7093947680216799*_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = (0.1e1 / (_t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t2/(rs * POW_1_3(rs) * POW_1_3(rs));
  const double _t8 = _t4/(rs * POW_1_3(rs));
  const double _t9 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = (0.1e1 / (rs * rs * POW_1_3(rs)));
  const double _t11 = (0.1e1 / (rs * rs));
#endif

  const double f = 0.077123208419481004*_t1*_t2 + 0.59934325690351498*_t3*_t4 + 0.41081146652127998;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.025707736139826999*_t2*_t5 - 0.012071954166233903*_t2*_t6 + 0.39956217126900995*_t4*_t6 - 0.34150474253331398*_t4;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.0018896008137913613*_t2*_t9 + 0.19458880671367923*_t4*_t5 - 0.22766982835554264*_t4*_t9 - 0.017138490759884665*_t7 - 0.13318739042300332*_t8;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.0026826564813853112*_t10*_t2 + 0.17758318723067107*_t10*_t4 - 0.0018896008137913613*_t11*_t2 + 0.30355977114072352*_t11*_t4 + 0.028564151266474443*_t2/(rs * rs * POW_1_3(rs) * POW_1_3(rs)) - 0.00029577574486392333*_t7 - 0.11087636270398173*_t8;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void alpha_eff(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[4];
  alpha_n(p, rs, _hc0);
  double _hc1[10];
  alpha_z(p, rs, z, _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = 0.2e1*_hc0[1];
#endif

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_hc1[1];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_hc1[2];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[0]*_hc1[3];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[4] + _hc0[1]*_hc1[0];
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[0]*_hc1[5] + _hc0[1]*_hc1[1];
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[0]*_hc1[6] + _hc0[1]*_hc1[2];
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_hc1[7] + _hc0[2]*_hc1[0] + _hc1[4]*_t1;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[0]*_hc1[8] + _hc0[2]*_hc1[1] + _hc1[5]*_t1;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[0]*_hc1[9] + 0.3e1*_hc0[1]*_hc1[7] + 0.3e1*_hc0[2]*_hc1[4] + _hc0[3]*_hc1[0];
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void beta_eff(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(rs);
  const double _t2 = exp(-0.837303782322808*_t1);
  const double _t3 = exp(-1.03665759464352*_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = pow(rs, -0.7e1 / 0.4e1);
  const double _t5 = _t3/(rs * POW_1_3(rs) * POW_1_3(rs));
#endif

  const double f = 2.619709858963178*_t1*_t3 - 2.22609499098519*_t2*pow(rs, 0.1e1 / 0.4e1) + 0.53807448350043696;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.5565237477462975*_t2/pow(rs, 0.3e1 / 0.4e1) + 0.62130591858725225*_t2/pow(rs, 0.5e1 / 0.12e2) + 0.87323661965439267*_t3/(POW_1_3(rs) * POW_1_3(rs)) - 0.90524737368556105*_t3/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.41739281080972312*_t2*_t4 - 0.17340726520421764*_t2/pow(rs, 0.13e2 / 0.12e2) - 0.10355098643120871*_t2/pow(rs, 0.17e2 / 0.12e2) + 0.31281052165407915*_t3/rs - 6.9388939039072284e-18*_t3/(rs * POW_1_3(rs)) - 0.58215774643626178*_t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.048398186345915228*_t2*_t4 - 0.73043741891701547*_t2/pow(rs, 0.11e2 / 0.4e1) + 0.21675908150527205*_t2/pow(rs, 0.25e2 / 0.12e2) + 0.030202371042435871*_t2/pow(rs, 0.29e2 / 0.12e2) - 0.31281052165407915*_t3/(rs * rs) + 0.2011660830412358*_t3/(rs * rs * POW_1_3(rs)) + 0.97026291072710297*_t3/(rs * rs * POW_1_3(rs) * POW_1_3(rs)) - 0.10809246765236747*_t5;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void k_fs(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = POW_1_3(0.18e2)*M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t3/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _t2/(rs * rs * rs);
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[9]*_t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t5;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[4]*_t5;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[7]*_t5;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t6;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[4]*_t6;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = -0.3e1*_t1*_t2/(rs * rs * rs * rs);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void k_uu(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  alpha_eff(p, rs, z, _hc0);
  double _hc1[10];
  k_fs(p, rs, z, _hc1);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = _t1 > 9.9999999999999994e-12;
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = 0.2e1*_hc0[4];
#endif

  const double f = my_piecewise3(_t2, _t1, 9.9999999999999994e-12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0], 0);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc1[1]*_t3, 0);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, _hc0[0]*_hc1[3] + 0.3e1*_hc0[1]*_hc1[2] + 0.3e1*_hc0[2]*_hc1[1] + _hc0[3]*_hc1[0], 0);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, _hc0[0]*_hc1[4] + _hc0[4]*_hc1[0], 0);
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = my_piecewise3(_t2, _hc0[0]*_hc1[5] + _hc0[1]*_hc1[4] + _hc0[4]*_hc1[1] + _hc0[5]*_hc1[0], 0);
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = my_piecewise3(_t2, _hc0[0]*_hc1[6] + _hc0[2]*_hc1[4] + _hc0[4]*_hc1[2] + _hc0[6]*_hc1[0] + _hc1[1]*_t4 + _hc1[5]*_t3, 0);
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t2, _hc0[0]*_hc1[7] + _hc0[7]*_hc1[0] + _hc1[4]*_t5, 0);
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = my_piecewise3(_t2, _hc0[0]*_hc1[8] + _hc0[1]*_hc1[7] + _hc0[7]*_hc1[1] + _hc0[8]*_hc1[0] + _hc1[4]*_t4 + _hc1[5]*_t5, 0);
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = my_piecewise3(_t2, _hc0[0]*_hc1[9] + 0.3e1*_hc0[4]*_hc1[7] + 0.3e1*_hc0[7]*_hc1[4] + _hc0[9]*_hc1[0], 0);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void k_dd(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = -z;
  double _hc0[10];
  alpha_eff(p, rs, _t1, _hc0);
  double _hc1[10];
  k_fs(p, rs, _t1, _hc1);
  const double _t2 = _hc0[0]*_hc1[0];
  const double _t3 = _t2 > 9.9999999999999994e-12;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = 0.2e1*_hc0[4];
#endif

  const double f = my_piecewise3(_t3, _t2, 9.9999999999999994e-12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t3, -_hc0[0]*_hc1[1] - _hc0[1]*_hc1[0], 0);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t3, _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc1[1]*_t4, 0);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t3, -_hc0[0]*_hc1[3] - 0.3e1*_hc0[1]*_hc1[2] - 0.3e1*_hc0[2]*_hc1[1] - _hc0[3]*_hc1[0], 0);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t3, _hc0[0]*_hc1[4] + _hc0[4]*_hc1[0], 0);
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = my_piecewise3(_t3, -_hc0[0]*_hc1[5] - _hc0[1]*_hc1[4] - _hc0[4]*_hc1[1] - _hc0[5]*_hc1[0], 0);
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = my_piecewise3(_t3, _hc0[0]*_hc1[6] + _hc0[2]*_hc1[4] + _hc0[4]*_hc1[2] + _hc0[6]*_hc1[0] + _hc1[1]*_t5 + _hc1[5]*_t4, 0);
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t3, _hc0[0]*_hc1[7] + _hc0[7]*_hc1[0] + _hc1[4]*_t6, 0);
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = my_piecewise3(_t3, -_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t5 - _hc1[5]*_t6, 0);
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = my_piecewise3(_t3, _hc0[0]*_hc1[9] + 0.3e1*_hc0[4]*_hc1[7] + 0.3e1*_hc0[7]*_hc1[4] + _hc0[9]*_hc1[0], 0);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void k_ud(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  k_fs(p, rs, z, _hc0);
  double _hc1[10];
  k_fs(p, rs, -z, _hc1);
  double _hc2[4];
  beta_eff(p, rs, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = _hc0[0]*_hc1[0];
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = _t6 > 9.9999999999999994e-12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_hc1[1];
  const double _t9 = _hc0[0]*_t3;
  const double _t10 = 0.2e1*_hc0[1];
  const double _t11 = _hc1[0]*_t3;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = -_hc0[1] + _hc1[1];
  const double _t15 = _t14*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = 0.2e1*_hc1[2];
  const double _t17 = _hc1[1]*_t3;
  const double _t18 = 0.4e1*_hc0[1];
  const double _t19 = 0.2e1*_hc0[2];
  const double _t20 = _t13*_t14;
  const double _t21 = _hc1[1]*_t20;
  const double _t22 = 0.4e1*_hc0[0];
  const double _t23 = _hc1[0]*_t20;
  const double _t24 = -_hc0[2] - _hc1[2];
  const double _t25 = _t13*_t24;
  const double _t26 = 0.2e1*_hc1[1] - _t10;
  const double _t27 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t28 = _hc2[0]*_t27;
  const double _t29 = _t26*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = 0.2e1*_t9;
  const double _t31 = 0.6e1*_t3;
  const double _t32 = 0.6e1*_hc0[2];
  const double _t33 = 0.2e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _t13*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.6e1*_hc0[0];
  const double _t36 = _hc1[1]*_t35;
  const double _t37 = _hc1[0]*_t25;
  const double _t38 = 0.6e1*_hc0[1];
  const double _t39 = _t28*(-_t16 - _t19);
  const double _t40 = _t14*_t29;
  const double _t41 = _hc1[0]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = 0.4e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t15*_t26;
  const double _t44 = _hc2[0]/(_t1 * _t1 * _t1 * _t1);
  const double _t45 = _t44*(-0.3e1*_hc0[1] + 0.3e1*_hc1[1]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _hc2[1]*_t2;
  const double _t47 = 0.2e1*_hc1[4];
  const double _t48 = 0.2e1*_hc0[4];
  const double _t49 = -_hc0[4] - _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _hc0[0]*_t46;
  const double _t51 = _hc1[0]*_t46;
  const double _t52 = _hc1[4]*_t3;
  const double _t53 = _hc0[4]*_t3;
  const double _t54 = 0.2e1*_hc0[5];
  const double _t55 = -_hc0[5] + _hc1[5];
  const double _t56 = _hc2[1]*_t12;
  const double _t57 = _hc0[0]*_t20;
  const double _t58 = _t13*_t49;
  const double _t59 = _hc0[0]*_t58;
  const double _t60 = _hc1[0]*_t58;
  const double _t61 = _t29*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc1[1]*_t46;
  const double _t63 = 0.4e1*_hc0[5];
  const double _t64 = _hc1[1]*_t22;
  const double _t65 = _t13*_t55;
  const double _t66 = _t14*_t56;
  const double _t67 = 0.4e1*_hc1[5];
  const double _t68 = _hc1[0]*_t18;
  const double _t69 = _hc1[4]*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = 0.4e1*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc0[0]*_t47;
  const double _t72 = _hc1[1]*_t58;
  const double _t73 = _t42*_t55;
  const double _t74 = _hc2[1]*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = _t49*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t45*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = _hc2[2]*_t2;
  const double _t78 = 0.4e1*_hc1[4];
  const double _t79 = 0.2e1*_hc1[7];
  const double _t80 = 0.2e1*_hc0[7];
  const double _t81 = -_hc0[7] - _hc1[7];
  const double _t82 = _t49*_t56;
  const double _t83 = -_t47 - _t48;
  const double _t84 = _t28*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc0[0]*_t77;
  const double _t86 = _hc1[0]*_t77;
  const double _t87 = _hc1[4]*_t46;
  const double _t88 = _hc2[2]*_t12;
  const double _t89 = _hc0[0]*_t78;
  const double _t90 = _hc1[0]*_t70;
  const double _t91 = _t13*_t81;
  const double _t92 = _hc0[0]*_t8;
  const double _t93 = _hc1[0]*_t91;
  const double _t94 = _t28*_t75;
  const double _t95 = _t49*_t84;
  const double _t96 = _hc1[0]*_t95;
  const double _t97 = 0.6e1*_hc1[4];
  const double _t98 = 0.6e1*_hc1[7];
  const double _t99 = 0.6e1*_hc0[4];
  const double _t100 = 0.12e2*_hc0[4];
  const double _t101 = 0.6e1*_hc0[7];
  const double _t102 = 0.6e1*_t4;
  const double _t103 = _t102*_t49;
  const double _t104 = _hc0[0]*_t97;
#endif

  const double f = my_piecewise3(_t7, _t6, 9.9999999999999994e-12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t7, _t10*_t11 + _t13*_t15 - _t8*_t9, 0);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t7, _t11*_t19 + _t15*_t29 + _t16*_t9 - _t17*_t18 + _t18*_t23 - _t21*_t22 + _t25*_t5, 0);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t7, _hc0[1]*_hc1[2]*_t31 - 0.12e2*_hc0[1]*_t21 + _hc0[3]*_t33 + _hc1[2]*_t20*_t35 - _hc1[3]*_t30 + _t15*_t39 - _t17*_t32 + _t23*_t32 + _t24*_t29*_t42 - _t25*_t36 + _t34*(-_hc0[3] + _hc1[3]) - _t36*_t40 + _t37*_t38 + _t38*_t41 + _t43*_t45, 0);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t7, _t11*_t48 + _t34*_t49 + _t46*_t5 + _t47*_t9, 0);
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = my_piecewise3(_t7, -0.2e1*_hc1[5]*_t9 + _t10*_t51 + _t10*_t52 + _t10*_t60 + _t11*_t54 + _t15*_t56 + _t23*_t48 + _t34*_t55 + _t47*_t57 + _t5*_t61 - _t50*_t8 - _t53*_t8 - _t59*_t8, 0);
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = my_piecewise3(_t7, _hc0[6]*_t33 - _hc1[5]*_t18*_t3 + _hc1[6]*_t30 + _t16*_t50 + _t16*_t53 + _t16*_t59 - _t17*_t63 - _t18*_t62 - _t18*_t72 + _t19*_t51 + _t19*_t52 + _t19*_t60 + _t20*_t69 - _t21*_t70 + _t23*_t63 + _t24*_t5*_t56 + _t25*_t71 + _t26*_t76 + _t29*_t73 + _t34*(-_hc0[6] - _hc1[6]) + _t37*_t48 + _t39*_t75 + _t40*_t71 + _t41*_t48 + _t43*_t74 - _t57*_t67 - _t61*_t64 + _t61*_t68 - _t64*_t65 - _t64*_t66 + _t65*_t68 + _t66*_t68, 0);
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t7, _t11*_t80 + _t34*_t81 + _t42*_t82 + _t5*_t77 + _t50*_t78 + _t51*_t70 + _t53*_t78 + _t59*_t78 + _t60*_t70 + _t75*_t84 + _t79*_t9, 0);
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = my_piecewise3(_t7, _hc0[4]*_t20*_t78 - _hc0[7]*_t3*_t8 + _hc0[8]*_t33 + _hc1[7]*_t10*_t3 - _hc1[8]*_t30 + _t10*_t86 + _t10*_t93 + _t10*_t96 + _t15*_t88 + _t18*_t87 + _t23*_t80 + _t26*_t42*_t49*_t74 + _t29*_t5*_t81 + _t34*(-_hc0[8] + _hc1[8]) + _t5*_t55*_t84 - _t50*_t67 + _t51*_t63 + _t52*_t63 - _t53*_t67 + _t56*_t73 + _t57*_t79 + _t58*_t69 - _t59*_t67 + _t60*_t63 + _t61*_t89 + _t61*_t90 - _t62*_t70 - _t64*_t82 + _t65*_t89 + _t65*_t90 + _t66*_t89 + _t66*_t90 + _t68*_t82 - _t70*_t72 + _t76*_t83 - _t8*_t85 - _t91*_t92 - _t92*_t95 + _t94*(0.2e1*_hc1[5] - _t54), 0);
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = my_piecewise3(_t7, 0.12e2*_hc0[0]*_hc1[4]*_t82 + _hc0[4]*_hc1[7]*_t31 + _hc0[7]*_hc1[4]*_t31 + _hc0[9]*_t33 + _hc1[0]*_t100*_t82 + _hc1[4]*_t100*_t58 + _hc1[9]*_t30 + _hc2[3]*_t2*_t5 + _t100*_t87 + _t101*_t51 + _t101*_t60 + _t102*_t56*_t81 + _t103*_t74*_t83 + _t103*_t88 + _t104*_t91 + _t104*_t95 + _t34*(-_hc0[9] - _hc1[9]) + _t42*_t81*_t84 + _t44*_t75*_t83*(-0.3e1*_hc0[4] - 0.3e1*_hc1[4]) + _t50*_t98 + _t59*_t98 + _t85*_t97 + _t86*_t99 + _t93*_t99 + _t94*(-_t79 - _t80) + _t96*_t99, 0);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_1(const xc_func_type *p, double k, double *out) {


  const double f = 0.028359261614488257*(k * k) + 0.022627416997969521*k + 0.0053173615527165481;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.056718523228976513*k + 0.022627416997969521;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 0.056718523228976513;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 0;
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_2(const xc_func_type *p, double k, double *out) {


  const double f = 0.1846304394851914*(k * k) + 0.1473137771194929*k + 0.0346182074034769;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.3692608789703828*k + 0.1473137771194929;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 0.3692608789703828;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 0;
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_3(const xc_func_type *p, double k, double *out) {


  const double f = 0.09576892532004281*(k * k) + 0.076412546917544731*k + 0.01795667349750801;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.19153785064008562*k + 0.076412546917544731;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 0.19153785064008562;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 0;
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_4(const xc_func_type *p, double k, double *out) {


  const double f = 0.1915378506400854*(k * k) + 0.1528250938350897*k + 0.03591334699501599;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.3830757012801708*k + 0.1528250938350897;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 0.3830757012801708;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 0;
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_5(const xc_func_type *p, double k, double *out) {


  const double f = 0.40106052394096008*(k * k) + 0.32000000000000001*k + 0.075198848238930015;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.80212104788192016*k + 0.32000000000000001;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 0.80212104788192016;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 0;
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_6(const xc_func_type *p, double k, double *out) {


  const double f = 0.5*(k * k) + 0.41070969677818546*k + 0.10532352447676886;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 1.0*k + 0.41070969677818546;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 1.0;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 0;
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_7(const xc_func_type *p, double k, double *out) {


  const double f = 0.78125*(k * k) + 0.62334731312723856*k + 0.146484375;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 1.5625*k + 0.62334731312723856;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 1.5625;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 0;
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void D_8(const xc_func_type *p, double k, double *out) {

  const double _t1 = 0.25*(k * k) + 0.25288291961698951*k + 0.072048583112714978;
  const double _t2 = sqrt(_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.25*k + 0.12644145980849475;
  const double _t4 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = pow(_t1, -0.3e1 / 0.2e1);
  const double _t6 = -_t3;
  const double _t7 = _t5*_t6;
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = _t3*_t4;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = _t3*_t7 + 0.25*_t4;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = -0.25*_t3*_t5 + 0.5*_t7 + _t3*_t6*(-0.75*k - 0.37932437942548426)/pow(_t1, 0.5e1 / 0.2e1);
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void Q_1ud(const xc_func_type *p, double k, double *out) {

  double _hc0[4];
  D_1(p, k, _hc0);
  double _hc1[4];
  D_4(p, k, _hc1);
  double _hc2[4];
  D_2(p, k, _hc2);
  double _hc3[4];
  D_3(p, k, _hc3);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (0.1e1 / (k * k));
  const double _t3 = (0.1e1 / (k));
  const double _t4 = log(k);
  const double _t5 = _t3*_t4;
  const double _t6 = log(_hc0[0]);
  const double _t7 = _hc3[0]*_t6;
  const double _t8 = 5.939656549519008*k + 2.3695801286664182;
  const double _t9 = atan(_t8);
  const double _t10 = _hc2[0]*_t9;
  const double _t11 = _hc1[0]*_t5 - _t10*_t3 + 0.2220173534761558*_t2 - _t3*_t7 + 0.89853746026347341*_t3 - 0.05118886552595877*k + 1.0150830754383912;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (k * k * k));
  const double _t15 = _t3*_t6;
  const double _t16 = _hc3[0]*_t3;
  const double _t17 = _hc0[1]*_t1;
  const double _t18 = _t3*_t9;
  const double _t19 = (_t8 * _t8) + 0.1e1;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _hc2[0]*_t20;
  const double _t22 = 5.939656549519008*_t3;
  const double _t23 = -_hc1[0]*_t2*_t4 + _hc1[0]*_t2 + _hc1[1]*_t3*_t4 + _hc2[0]*_t2*_t9 - _hc2[1]*_t18 + _hc3[0]*_t2*_t6 - _hc3[1]*_t15 - 0.4440347069523116*_t14 - _t16*_t17 - 0.89853746026347341*_t2 - _t21*_t22 - 0.05118886552595877;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t26 = _t24*_t25;
  const double _t27 = _hc0[1]*_t12;
  const double _t28 = (0.1e1 / (k * k * k * k));
  const double _t29 = _hc1[0]*_t14;
  const double _t30 = 0.2e1*_t2;
  const double _t31 = _hc1[1]*_t30;
  const double _t32 = 0.2e1*_t14;
  const double _t33 = _hc3[1]*_t6;
  const double _t34 = _hc3[0]*_t17;
  const double _t35 = _t17*_t3;
  const double _t36 = _hc0[2]*_t1;
  const double _t37 = _hc2[1]*_t9;
  const double _t38 = _t12*_t24;
  const double _t39 = -70.559039852488096*k - 28.148984261687169;
  const double _t40 = (0.1e1 / (_t19 * _t19));
  const double _t41 = _hc1[2]*_t5 - _hc2[0]*_t22*_t39*_t40 - 11.879313099038016*_hc2[1]*_t20*_t3 - _hc2[2]*_t18 - 0.2e1*_hc3[1]*_t35 - _hc3[2]*_t15 - _t10*_t32 + 1.7970749205269468*_t14 - _t16*_t36 + _t16*_t38 + 11.879313099038016*_t2*_t21 + 1.3321041208569348*_t28 + 0.2e1*_t29*_t4 - 0.3e1*_t29 + _t30*_t33 + _t30*_t34 + _t30*_t37 - _t31*_t4 + _t31 - _t32*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = 0.6e1*_t11;
  const double _t43 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t44 = 0.3e1*_t2;
  const double _t45 = 0.6e1*_t14;
  const double _t46 = 17.818969648557024*_t3;
#endif

  const double f = _t1*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = -_hc0[1]*_t13 + _t1*_t23;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = -_hc0[2]*_t13 + _t1*_t41 + 0.2e1*_t11*_t26 - 0.2e1*_t23*_t27;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = _hc0[1]*_hc0[2]*_t25*_t42 - 0.3e1*_hc0[2]*_t12*_t23 + _t1*(0.3e1*_hc0[1]*_hc0[2]*_hc3[0]*_t12*_t3 + 0.6e1*_hc0[1]*_hc3[1]*_t1*_t2 + 0.3e1*_hc0[2]*_hc3[0]*_t1*_t2 - 0.6e1*_hc1[0]*_t28*_t4 + 0.11e2*_hc1[0]*_t28 + 0.6e1*_hc1[1]*_t14*_t4 - 0.9e1*_hc1[1]*_t14 + 0.3e1*_hc1[2]*_t2 - _hc1[2]*_t4*_t44 + 17.818969648557024*_hc2[0]*_t2*_t39*_t40 + 0.6e1*_hc2[0]*_t28*_t9 + 419.09646318760362*_hc2[0]*_t3*_t40 - _hc2[0]*_t22*_t39*(-141.11807970497619*k - 56.297968523374338)/(_t19 * _t19 * _t19) + 35.637939297114048*_hc2[1]*_t2*_t20 - _hc2[1]*_t39*_t40*_t46 + 0.3e1*_hc2[2]*_t2*_t9 - _hc2[2]*_t20*_t46 + 0.6e1*_hc3[0]*_t28*_t6 - _hc3[0]*_t38*_t44 + 0.3e1*_hc3[1]*_t12*_t24*_t3 - 0.3e1*_hc3[1]*_t3*_t36 + 0.3e1*_hc3[2]*_t2*_t6 - 0.3e1*_hc3[2]*_t35 - 35.637939297114048*_t14*_t21 - 0.2e1*_t16*_t25*_t43 - 5.3912247615808405*_t28 - _t33*_t45 - _t34*_t45 - _t37*_t45 - 5.3284164834277392/pow(k, 0.5e1)) + 0.6e1*_t23*_t26 - 0.3e1*_t27*_t41 - _t42*_t43/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void Q_2ud(const xc_func_type *p, double k, double *out) {

  double _hc0[4];
  D_5(p, k, _hc0);
  double _hc1[4];
  D_6(p, k, _hc1);
  const double _t1 = (0.1e1 / (k * k));
  const double _t2 = (0.1e1 / (k));
  const double _t3 = log(_hc0[0]);
  const double _t4 = log(_hc1[0]);
  const double _t5 = 0.24690398117909756*_t4;
  const double _t6 = log(k);
  const double _t7 = 22.566445316250381*_t6;
  const double _t8 = k + 0.48225718199447272;
  const double _t9 = log(_t8);
  const double _t10 = 5.939656549519008*k + 2.3695801286664182;
  const double _t11 = atan(_t10);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (k * k * k));
  const double _t13 = 11.28322265812519*_t2;
  const double _t14 = (0.1e1 / ((_hc0[0])));
  const double _t15 = _hc0[1]*_t14;
  const double _t16 = 0.24690398117909756*_t2;
  const double _t17 = (0.1e1 / ((_hc1[0])));
  const double _t18 = _hc1[1]*_t17;
  const double _t19 = (0.1e1 / (_t8));
  const double _t20 = 29.624002304690129*_t2;
  const double _t21 = (_t10 * _t10) + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = 694.55399192939451*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / (k * k * k * k));
  const double _t25 = _hc1[2]*_t17;
  const double _t26 = (0.1e1 / (_t8 * _t8));
  const double _t27 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t28 = ((_hc0[1]) * (_hc0[1]))*_t27;
  const double _t29 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t30 = ((_hc1[1]) * (_hc1[1]));
  const double _t31 = -70.559039852488096*k - 28.148984261687169;
  const double _t32 = (0.1e1 / (_t21 * _t21));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 33.849667974375571*_t1;
  const double _t34 = 0.74071194353729267*_t1;
#endif

  const double f = -32.401470851677137*_t1 + 116.93504264748091*_t11*_t2 + 11.28322265812519*_t2*_t3 - _t2*_t5 - _t2*_t7 + 29.624002304690129*_t2*_t9 - 132.47909028779436*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = -116.93504264748091*_t1*_t11 - 11.28322265812519*_t1*_t3 + _t1*_t5 + _t1*_t7 - 29.624002304690129*_t1*_t9 + 109.91264497154397*_t1 + 64.802941703354274*_t12 + _t13*_t15 - _t16*_t18 + _t19*_t20 + _t22*_t23;
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = 11.28322265812519*_hc0[2]*_t14*_t2 + 0.49380796235819511*_hc1[1]*_t1*_t17 - 22.566445316250381*_t1*_t15 - 59.248004609380258*_t1*_t19 - 1389.107983858789*_t1*_t22 + 233.87008529496182*_t11*_t12 + 22.566445316250381*_t12*_t3 - 0.49380796235819511*_t12*_t4 - 45.132890632500761*_t12*_t6 + 59.248004609380258*_t12*_t9 - 197.25884462683757*_t12 - _t13*_t28 - _t16*_t25 + 0.24690398117909756*_t2*_t29*_t30 + 694.55399192939451*_t2*_t31*_t32 - _t20*_t26 - 194.40882511006282*_t24;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = -33.849667974375571*_hc0[1]*_hc0[2]*_t2*_t27 - _hc0[2]*_t14*_t33 + 0.74071194353729267*_hc1[1]*_hc1[2]*_t2*_t29 + 88.872006914070387*_t1*_t26 - 2083.6619757881835*_t1*_t31*_t32 - 701.61025588488546*_t11*_t24 + 67.699335948751142*_t12*_t15 - 1.4814238870745853*_t12*_t18 + 177.74401382814077*_t12*_t19 + 4167.323951576367*_t12*_t22 - 49007.062796250842*_t2*_t32 + 59.248004609380258*_t2/(_t8 * _t8 * _t8) - 67.699335948751142*_t24*_t3 + 1.4814238870745853*_t24*_t4 + 135.39867189750228*_t24*_t6 - 177.74401382814077*_t24*_t9 + 546.64364324801194*_t24 + _t25*_t34 + _t28*_t33 - _t29*_t30*_t34 + 777.63530044025128/pow(k, 0.5e1) + _t23*_t31*(-141.11807970497619*k - 56.297968523374338)/(_t21 * _t21 * _t21) - 0.49380796235819511*((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t2/((_hc1[0]) * (_hc1[0]) * (_hc1[0])) + 22.566445316250381*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void Q_3ud(const xc_func_type *p, double k, double *out) {

  double _hc0[4];
  D_7(p, k, _hc0);
  double _hc1[4];
  D_8(p, k, _hc1);
  const double _t1 = (0.1e1 / (k * k));
  const double _t2 = 42.649054489103107*_t1;
  const double _t3 = (0.1e1 / (k));
  const double _t4 = log(_hc0[0]);
  const double _t5 = 14.565097171165967*_t4;
  const double _t6 = 0.78125*k + 0.32086695060795739;
  const double _t7 = atan(0.16004110557090127/_t6);
  const double _t8 = (0.1e1 / ((_hc1[0])));
  const double _t9 = 0.47106059793499186*k + 0.26841867131910734;
  const double _t10 = _t8*_t9;
  const double _t11 = xc_atanh(_t10);
  const double _t12 = 13.284449507299844*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (0.1e1 / (k * k * k));
  const double _t14 = 14.565097171165967*_t3;
  const double _t15 = (0.1e1 / ((_hc0[0])));
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = (0.1e1 / (_t6 * _t6));
  const double _t18 = 0.025613155472356366*_t17 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t19*_t3;
  const double _t21 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t22 = _t10 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = 0.1e1 - _t10;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t23*_t25;
  const double _t27 = _t26*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / (k * k * k * k));
  const double _t29 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t30 = ((_hc0[1]) * (_hc0[1]))*_t29;
  const double _t31 = _t1*_t19;
  const double _t32 = pow(_t6, -0.5e1);
  const double _t33 = (0.1e1 / (_t18 * _t18));
  const double _t34 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t35 = _hc1[1]*_t21;
  const double _t36 = -26.568899014599687*_t35*_t9 + 12.515561456291745*_t8;
  const double _t37 = 13.284449507299844*_t3;
  const double _t38 = (0.1e1 / (_t22 * _t22));
  const double _t39 = -_hc1[1]*_t21*_t9 + 0.47106059793499186*_t8;
  const double _t40 = -_t39;
  const double _t41 = (_t40 * _t40);
  const double _t42 = _t25*_t38*_t41;
  const double _t43 = (0.1e1 / (_t24 * _t24));
  const double _t44 = (_t39 * _t39);
  const double _t45 = _hc1[2]*_t21*_t9;
  const double _t46 = 0.94212119586998372*k + 0.53683734263821468;
  const double _t47 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t48 = ((_hc1[1]) * (_hc1[1]));
  const double _t49 = _t47*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = 26.568899014599687*_t3*_t38;
  const double _t51 = -_t36;
  const double _t52 = 0.94212119586998372*_t35 + _t45;
  const double _t53 = _t46*_t47*_t48 - _t52;
  const double _t54 = _t37*_t39;
  const double _t55 = _t23*_t43*_t54;
#endif

  const double f = -_hc1[0]*_t2 - _t12*_t3 - _t3*_t5 + 111.81154810579779*_t3*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 85.298108978206215*_hc1[0]*_t13 - _hc1[1]*_t2 + _t1*_t12 + _t1*_t5 - 111.81154810579779*_t1*_t7 - _t14*_t16 - 13.980034198785852*_t17*_t20 + _t27*(13.284449507299844*_hc1[1]*_t21*_t9 - 6.2577807281458724*_t8);
  out[1] = df_dk;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dk2 = -_hc0[2]*_t14*_t15 - 255.89432693461864*_hc1[0]*_t28 + 170.59621795641243*_hc1[1]*_t13 - _hc1[2]*_t2 + 29.130194342331934*_t1*_t16 + _t1*_t26*_t36 - 26.568899014599687*_t11*_t13 - 29.130194342331934*_t13*_t4 + 223.62309621159558*_t13*_t7 + _t14*_t30 + 27.960068397571703*_t17*_t31 + 21.843803435602893*_t20*_t34 - _t23*_t37*_t43*_t44 + _t27*(12.515561456291745*_t35 + 13.284449507299844*_t45 - 13.284449507299844*_t46*_t49) - 0.55948873350368903*_t3*_t32*_t33 + _t37*_t42;
  out[2] = d2f_dk2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dk3 = 43.695291513497901*_hc0[1]*_hc0[2]*_t29*_t3 + 43.695291513497901*_hc0[2]*_t1*_t15 + 1023.5773077384746*_hc1[0]/pow(k, 0.5e1) - 767.68298080385593*_hc1[1]*_t28 + 255.89432693461864*_hc1[2]*_t13 - _hc1[3]*_t2 + _t1*_t23*_t25*(-37.546684368875234*_t35 - 39.853348521899531*_t45 + 39.853348521899531*_t46*_t47*_t48) + 39.853348521899531*_t1*_t23*_t43*_t44 - 43.695291513497901*_t1*_t30 + 1.6784662005110671*_t1*_t32*_t33 - 39.853348521899531*_t1*_t42 + 79.706697043799062*_t11*_t28 - 87.390583026995802*_t13*_t16 - 83.880205192715109*_t13*_t17*_t19 + _t13*_t23*_t25*(79.706697043799062*_hc1[1]*_t21*_t9 - 37.546684368875234*_t8) - 51.19641430219428*_t20/(_t6 * _t6 * _t6 * _t6) + _t23*_t25*_t3*(-79.706697043799062*_hc1[1]*_hc1[2]*_t47*_t9 + 18.773342184437617*_hc1[2]*_t21 + 13.284449507299844*_hc1[3]*_t21*_t9 - 37.546684368875234*_t49 - 13.284449507299844*((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*(-2.8263635876099512*k - 1.610512027914644)/((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))) + _t23*_t3*_t44*_t51/(_t24 * _t24 * _t24) - _t25*_t38*_t54*(-_t46*_t49 + _t52) - _t25*_t40*_t50*_t53 + 87.390583026995802*_t28*_t4 - 670.86928863478673*_t28*_t7 + 3.0597040113482994*_t3*_t33/pow(_t6, 0.6e1) - 65.531410306808679*_t31*_t34 - (_t40 * _t40 * _t40)*_t43*_t50 - _t53*_t55 - _t55*(-1.8842423917399674*_t35 - 0.2e1*_t45 + _t47*_t48*(1.8842423917399674*k + 1.0736746852764294)) + _t25*_t3*_t41*_t51/(_t22 * _t22 * _t22) - 0.044782099738317954*_t3/((_t18 * _t18 * _t18)*pow(_t6, 0.8e1)) - 29.130194342331934*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t3/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[3] = d3f_dk3;
#endif
}

GPU_DEVICE_FUNCTION static inline void ec_opp(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  k_ud(p, rs, z, _hc0);
  double _hc1[4];
  Q_1ud(p, _hc0[0], _hc1);
  double _hc2[4];
  Q_2ud(p, _hc0[0], _hc2);
  double _hc3[4];
  Q_3ud(p, _hc0[0], _hc3);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / 0.4e1)*_hc1[0] + (0.1e1 / 0.4e1)*_hc2[0] + (0.1e1 / 0.4e1)*_hc3[0];
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[1]*_hc1[1];
  const double _t6 = _hc0[1]*_hc2[1];
  const double _t7 = _hc0[1]*_hc3[1];
  const double _t8 = _t5 + _t6 + _t7;
  const double _t9 = (0.1e1 / 0.4e1)*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc0[1]) * (_hc0[1]));
  const double _t11 = _hc0[2]*_hc1[1] + _hc0[2]*_hc2[1] + _hc0[2]*_hc3[1] + _hc1[2]*_t10 + _hc2[2]*_t10 + _hc3[2]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t13 = _hc0[1]*_hc1[2];
  const double _t14 = 0.3e1*_hc0[2];
  const double _t15 = _hc0[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc0[4]*_hc1[1];
  const double _t17 = _hc0[4]*_hc2[1];
  const double _t18 = _hc0[4]*_hc3[1];
  const double _t19 = (0.1e1 / 0.4e1)*_t16 + (0.1e1 / 0.4e1)*_t17 + (0.1e1 / 0.4e1)*_t18;
  const double _t20 = _t19*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_hc0[4];
  const double _t22 = _hc0[5]*_hc1[1] + _hc0[5]*_hc2[1] + _hc0[5]*_hc3[1] + _hc1[2]*_t21 + _hc2[2]*_t21 + _hc3[2]*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[2]*_hc0[4];
  const double _t24 = 0.2e1*_hc0[5];
  const double _t25 = _hc0[1]*_t24;
  const double _t26 = _hc0[4]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = ((_hc0[4]) * (_hc0[4]));
  const double _t28 = (0.1e1 / 0.4e1)*_hc0[7]*_hc1[1] + (0.1e1 / 0.4e1)*_hc0[7]*_hc2[1] + (0.1e1 / 0.4e1)*_hc0[7]*_hc3[1] + (0.1e1 / 0.4e1)*_hc1[2]*_t27 + (0.1e1 / 0.4e1)*_hc2[2]*_t27 + (0.1e1 / 0.4e1)*_hc3[2]*_t27;
  const double _t29 = _t2*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc0[1]*_hc0[7];
  const double _t31 = _hc0[4]*_t24;
  const double _t32 = _hc0[1]*_t27;
  const double _t33 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
  const double _t34 = 0.3e1*_hc0[4]*_hc0[7];
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t3 - _t4 + _t8*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -0.1e1 / 0.2e1*_hc1[0] - 0.1e1 / 0.2e1*_hc2[0] - 0.1e1 / 0.2e1*_hc3[0] + (0.1e1 / 0.4e1)*_t1*_t11*_t2 + (0.1e1 / 0.2e1)*_t1*_t8 - 0.1e1 / 0.2e1*_t2*_t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.3e1 / 0.4e1)*_t1*_t11 + (0.1e1 / 0.4e1)*_t1*_t2*(_hc0[3]*_hc1[1] + _hc0[3]*_hc2[1] + _hc0[3]*_hc3[1] + _hc1[3]*_t12 + _hc2[2]*_t15 + _hc2[3]*_t12 + _hc3[2]*_t15 + _hc3[3]*_t12 + _t13*_t14) - 0.3e1 / 0.4e1*_t11*_t2 - 0.3e1 / 0.2e1*_t5 - 0.3e1 / 0.2e1*_t6 - 0.3e1 / 0.2e1*_t7;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t20;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t1*_t19 - _t20 + _t22*_t9;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.1e1 / 0.4e1)*_t1*_t2*(_hc0[6]*_hc1[1] + _hc0[6]*_hc2[1] + _hc0[6]*_hc3[1] + _hc1[2]*_t23 + _hc1[3]*_t26 + _hc2[2]*_t23 + _hc2[2]*_t25 + _hc2[3]*_t26 + _hc3[2]*_t23 + _hc3[2]*_t25 + _hc3[3]*_t26 + _t13*_t24) + (0.1e1 / 0.2e1)*_t1*_t22 - 0.1e1 / 0.2e1*_t16 - 0.1e1 / 0.2e1*_t17 - 0.1e1 / 0.2e1*_t18 - 0.1e1 / 0.2e1*_t2*_t22;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t29;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t1*_t28 - _t29 + _t9*(_hc0[8]*_hc1[1] + _hc0[8]*_hc2[1] + _hc0[8]*_hc3[1] + _hc1[2]*_t30 + _hc1[2]*_t31 + _hc1[3]*_t32 + _hc2[2]*_t30 + _hc2[2]*_t31 + _hc2[3]*_t32 + _hc3[2]*_t30 + _hc3[2]*_t31 + _hc3[3]*_t32);
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _t9*(_hc0[9]*_hc1[1] + _hc0[9]*_hc2[1] + _hc0[9]*_hc3[1] + _hc1[2]*_t34 + _hc1[3]*_t33 + _hc2[2]*_t34 + _hc2[3]*_t33 + _hc3[2]*_t34 + _hc3[3]*_t33);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void ec_par(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1, _hc0);
  double _hc1[10];
  k_uu(p, rs, z, _hc1);
  double _hc2[4];
  Q_1ud(p, _hc1[0], _hc2);
  double _hc3[4];
  Q_2ud(p, _hc1[0], _hc3);
  double _hc4[4];
  Q_3ud(p, _hc1[0], _hc4);
  double _hc5[10];
  opz_pow_n_m1(p, -z, 0.2e1, _hc5);
  double _hc6[10];
  k_dd(p, rs, z, _hc6);
  double _hc7[4];
  Q_1ud(p, _hc6[0], _hc7);
  double _hc8[4];
  Q_2ud(p, _hc6[0], _hc8);
  double _hc9[4];
  Q_3ud(p, _hc6[0], _hc9);
  const double _t1 = _hc2[0] + _hc3[0] + _hc4[0];
  const double _t2 = (0.1e1 / 0.8e1)*_hc0[0] + 0.1e1 / 0.8e1;
  const double _t3 = _hc7[0] + _hc8[0] + _hc9[0];
  const double _t4 = (0.1e1 / 0.8e1)*_hc5[0] + 0.1e1 / 0.8e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.8e1)*_t1;
  const double _t6 = (0.1e1 / 0.8e1)*_t3;
  const double _t7 = _hc1[1]*_hc2[1] + _hc1[1]*_hc3[1] + _hc1[1]*_hc4[1];
  const double _t8 = _hc6[1]*_hc7[1] + _hc6[1]*_hc8[1] + _hc6[1]*_hc9[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.1e1 / 0.4e1)*_hc0[4];
  const double _t10 = (0.1e1 / 0.4e1)*_hc5[4];
  const double _t11 = ((_hc1[1]) * (_hc1[1]));
  const double _t12 = _hc1[2]*_hc2[1] + _hc1[2]*_hc3[1] + _hc1[2]*_hc4[1] + _hc2[2]*_t11 + _hc3[2]*_t11 + _hc4[2]*_t11;
  const double _t13 = ((_hc6[1]) * (_hc6[1]));
  const double _t14 = _hc6[2]*_hc7[1] + _hc6[2]*_hc8[1] + _hc6[2]*_hc9[1] + _hc7[2]*_t13 + _hc8[2]*_t13 + _hc9[2]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t16 = _hc1[1]*_hc2[2];
  const double _t17 = 0.3e1*_hc1[2];
  const double _t18 = _hc1[1]*_t17;
  const double _t19 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t20 = _hc6[1]*_hc7[2];
  const double _t21 = 0.3e1*_hc6[2];
  const double _t22 = _hc6[1]*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = _hc1[4]*_hc2[1] + _hc1[4]*_hc3[1] + _hc1[4]*_hc4[1];
  const double _t24 = _hc6[4]*_hc7[1] + _hc6[4]*_hc8[1] + _hc6[4]*_hc9[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.1e1 / 0.8e1)*_t23;
  const double _t26 = (0.1e1 / 0.8e1)*_t24;
  const double _t27 = _hc1[1]*_hc1[4];
  const double _t28 = _hc1[5]*_hc2[1] + _hc1[5]*_hc3[1] + _hc1[5]*_hc4[1] + _hc2[2]*_t27 + _hc3[2]*_t27 + _hc4[2]*_t27;
  const double _t29 = _hc6[1]*_hc6[4];
  const double _t30 = _hc6[5]*_hc7[1] + _hc6[5]*_hc8[1] + _hc6[5]*_hc9[1] + _hc7[2]*_t29 + _hc8[2]*_t29 + _hc9[2]*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _hc1[2]*_hc1[4];
  const double _t32 = 0.2e1*_hc1[5];
  const double _t33 = _hc1[1]*_t32;
  const double _t34 = _hc1[4]*_t11;
  const double _t35 = _hc6[2]*_hc6[4];
  const double _t36 = 0.2e1*_hc6[5];
  const double _t37 = _hc6[1]*_t36;
  const double _t38 = _hc6[4]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = ((_hc1[4]) * (_hc1[4]));
  const double _t40 = _hc1[7]*_hc2[1] + _hc1[7]*_hc3[1] + _hc1[7]*_hc4[1] + _hc2[2]*_t39 + _hc3[2]*_t39 + _hc4[2]*_t39;
  const double _t41 = ((_hc6[4]) * (_hc6[4]));
  const double _t42 = _hc6[7]*_hc7[1] + _hc6[7]*_hc8[1] + _hc6[7]*_hc9[1] + _hc7[2]*_t41 + _hc8[2]*_t41 + _hc9[2]*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc1[1]*_hc1[7];
  const double _t44 = _hc1[4]*_t32;
  const double _t45 = _hc1[1]*_t39;
  const double _t46 = _hc6[1]*_hc6[7];
  const double _t47 = _hc6[4]*_t36;
  const double _t48 = _hc6[1]*_t41;
  const double _t49 = ((_hc1[4]) * (_hc1[4]) * (_hc1[4]));
  const double _t50 = 0.3e1*_hc1[4]*_hc1[7];
  const double _t51 = ((_hc6[4]) * (_hc6[4]) * (_hc6[4]));
  const double _t52 = 0.3e1*_hc6[4]*_hc6[7];
#endif

  const double f = _t1*_t2 + _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t5 - _hc5[4]*_t6 + _t2*_t7 + _t4*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t5 + _hc5[7]*_t6 - _t10*_t8 + _t12*_t2 + _t14*_t4 + _t7*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.3e1 / 0.8e1)*_hc0[4]*_t12 + (0.3e1 / 0.8e1)*_hc0[7]*_t7 + _hc0[9]*_t5 - 0.3e1 / 0.8e1*_hc5[4]*_t14 + (0.3e1 / 0.8e1)*_hc5[7]*_t8 - _hc5[9]*_t6 + _t2*(_hc1[3]*_hc2[1] + _hc1[3]*_hc3[1] + _hc1[3]*_hc4[1] + _hc2[3]*_t15 + _hc3[2]*_t18 + _hc3[3]*_t15 + _hc4[2]*_t18 + _hc4[3]*_t15 + _t16*_t17) + _t4*(_hc6[3]*_hc7[1] + _hc6[3]*_hc8[1] + _hc6[3]*_hc9[1] + _hc7[3]*_t19 + _hc8[2]*_t22 + _hc8[3]*_t19 + _hc9[2]*_t22 + _hc9[3]*_t19 + _t20*_t21);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*_t23 + _t24*_t4;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[4]*_t25 - _hc5[4]*_t26 + _t2*_t28 + _t30*_t4;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7]*_t25 + _hc5[7]*_t26 - _t10*_t30 + _t2*(_hc1[6]*_hc2[1] + _hc1[6]*_hc3[1] + _hc1[6]*_hc4[1] + _hc2[2]*_t31 + _hc2[3]*_t34 + _hc3[2]*_t31 + _hc3[2]*_t33 + _hc3[3]*_t34 + _hc4[2]*_t31 + _hc4[2]*_t33 + _hc4[3]*_t34 + _t16*_t32) + _t28*_t9 + _t4*(_hc6[6]*_hc7[1] + _hc6[6]*_hc8[1] + _hc6[6]*_hc9[1] + _hc7[2]*_t35 + _hc7[3]*_t38 + _hc8[2]*_t35 + _hc8[2]*_t37 + _hc8[3]*_t38 + _hc9[2]*_t35 + _hc9[2]*_t37 + _hc9[3]*_t38 + _t20*_t36);
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t2*_t40 + _t4*_t42;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.1e1 / 0.8e1)*_hc0[4]*_t40 - 0.1e1 / 0.8e1*_hc5[4]*_t42 + _t2*(_hc1[8]*_hc2[1] + _hc1[8]*_hc3[1] + _hc1[8]*_hc4[1] + _hc2[2]*_t43 + _hc2[2]*_t44 + _hc2[3]*_t45 + _hc3[2]*_t43 + _hc3[2]*_t44 + _hc3[3]*_t45 + _hc4[2]*_t43 + _hc4[2]*_t44 + _hc4[3]*_t45) + _t4*(_hc6[8]*_hc7[1] + _hc6[8]*_hc8[1] + _hc6[8]*_hc9[1] + _hc7[2]*_t46 + _hc7[2]*_t47 + _hc7[3]*_t48 + _hc8[2]*_t46 + _hc8[2]*_t47 + _hc8[3]*_t48 + _hc9[2]*_t46 + _hc9[2]*_t47 + _hc9[3]*_t48);
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _t2*(_hc1[9]*_hc2[1] + _hc1[9]*_hc3[1] + _hc1[9]*_hc4[1] + _hc2[2]*_t50 + _hc2[3]*_t49 + _hc3[2]*_t50 + _hc3[3]*_t49 + _hc4[2]*_t50 + _hc4[3]*_t49) + _t4*(_hc6[9]*_hc7[1] + _hc6[9]*_hc8[1] + _hc6[9]*_hc9[1] + _hc7[2]*_t52 + _hc7[3]*_t51 + _hc8[2]*_t52 + _hc8[3]*_t51 + _hc9[2]*_t52 + _hc9[3]*_t51);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void k_fs_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.18e2)*M_CBRTPI*(xc_expm1((0.1e1 / 0.3e1)*xc_log1p(0)) + 0.1e1);
  const double _t2 = (0.1e1 / 0.2e1)*_t1;

  const double f = _t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1/(rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.3e1*_t1/(rs * rs * rs * rs);
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void ss_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[4];
  f_r(p, rs, _hc0);

  const double f = 0.71948800000000007*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.71948800000000007*_hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.71948800000000007*_hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.71948800000000007*_hc0[3];
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_gen_z0(const xc_func_type *p, double n, double *out) {


  const double f = 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = 0;
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = 0;
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = 0;
  out[3] = d3f_dn3;
#endif
}

GPU_DEVICE_FUNCTION static inline void alpha_z_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[4];
  opz_pow_n_gen_z0(p, 0, _hc0);
  double _hc1[4];
  ss_z0(p, rs, _hc1);

  const double f = (0.1e1 / ((_hc0[0])));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void alpha_eff_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[4];
  alpha_n(p, rs, _hc0);
  double _hc1[4];
  alpha_z_z0(p, rs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_hc1[2] + 0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_hc1[3] + 0.3e1*_hc0[1]*_hc1[2] + 0.3e1*_hc0[2]*_hc1[1] + _hc0[3]*_hc1[0];
  out[3] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_C_PK09_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_c_pk09.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(na);
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t2/_t3;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = M_CBRT3;
  const double _t9 = xc_log1p(0);
  const double _t10 = xc_expm1((0.1e1 / 0.3e1)*_t9) + 0.1e1;
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = _t12*_t3;
  const double _t18 = (0.1e1 / 0.8e1)*xc_expm1(0.2e1*_t9) + 0.1e1 / 0.8e1;
  const double _t19 = 0.2e1*_t18;
  double _hc0[4];
  beta_eff(p, _t4, _hc0);
  double _hc1[4];
  k_fs_z0(p, _t4, _hc1);
  const double _t5 = 1.0*_hc1[0];
  const double _t6 = _hc0[0]*_t5 - 9.9999999999999994e-12 > 0;
  const double _t14 = my_piecewise3(_t6, _hc0[0]*_t13, 9.9999999999999994e-12);
  double _hc2[4];
  Q_1ud(p, _t14, _hc2);
  double _hc3[4];
  Q_2ud(p, _t14, _hc3);
  double _hc4[4];
  Q_3ud(p, _t14, _hc4);
  double _hc5[4];
  alpha_eff_z0(p, _t4, _hc5);
  const double _t15 = _hc5[0]*_t5 - 9.9999999999999994e-12 > 0;
  const double _t16 = my_piecewise3(_t15, _hc5[0]*_t13, 9.9999999999999994e-12);
  double _hc6[4];
  Q_1ud(p, _t16, _hc6);
  double _hc7[4];
  Q_2ud(p, _t16, _hc7);
  double _hc8[4];
  Q_3ud(p, _t16, _hc8);
  const double _t17 = _hc6[0] + _hc7[0] + _hc8[0];
  const double _t20 = na*((0.1e1 / 0.4e1)*_hc2[0] + (0.1e1 / 0.4e1)*_hc3[0] + (0.1e1 / 0.4e1)*_hc4[0] + _t17*_t19);
  const double zk = _t20;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t21 = (na * na);
  const double _t22 = (0.1e1 / 0.6e1)/na;
  const double _t23 = POW_1_3(0.18e2)*_t1*_t10;
  const double _t25 = (0.1e1 / 0.3e1)/(POW_1_3(na) * POW_1_3(na));
  const double _t24 = _hc0[1]*_t23;
  const double _t26 = _hc0[0]*_t12;
  const double _t27 = my_piecewise3(_t6, -_t22*_t24 + _t25*_t26, 0);
  const double _t28 = (0.1e1 / 0.4e1)*_t27;
  const double _t29 = _hc5[1]*_t23;
  const double _t30 = _hc5[0]*_t12;
  const double _t31 = my_piecewise3(_t15, -_t22*_t29 + _t25*_t30, 0);
  const double _t32 = _hc6[1]*_t31 + _hc7[1]*_t31 + _hc8[1]*_t31;
  const double _t33 = _hc2[1]*_t28 + _hc3[1]*_t28 + _hc4[1]*_t28 + _t19*_t32;
  const double dF_dna = 0.2e1*_t20 + _t21*_t33;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t35 = (0.1e1 / 0.12e2)/(na * na * POW_1_3(na));
  const double _t36 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t10;
  const double _t38 = (0.1e1 / 0.9e1)/_t21;
  const double _t39 = (0.2e1 / 0.9e1)/(na * POW_1_3(na) * POW_1_3(na));
  const double _t34 = (0.1e1 / 0.4e1)*(_t27 * _t27);
  const double _t37 = _hc0[2]*_t36;
  const double _t40 = my_piecewise3(_t6, _t24*_t38 - _t26*_t39 + _t35*_t37, 0);
  const double _t41 = (0.1e1 / 0.4e1)*_t40;
  const double _t42 = (_t31 * _t31);
  const double _t43 = _hc5[2]*_t36;
  const double _t44 = my_piecewise3(_t15, _t29*_t38 - _t30*_t39 + _t35*_t43, 0);
  const double _t45 = _hc2[1]*_t41 + _hc2[2]*_t34 + _hc3[1]*_t41 + _hc3[2]*_t34 + _hc4[1]*_t41 + _hc4[2]*_t34 + _t19*(_hc6[1]*_t44 + _hc6[2]*_t42 + _hc7[1]*_t44 + _hc7[2]*_t42 + _hc8[1]*_t44 + _hc8[2]*_t42);
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_hc3[0] + (0.1e1 / 0.2e1)*_hc4[0] + 0.4e1*_t17*_t18 + _t21*_t45 + 0.4e1*_t33*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t48 = (0.1e1 / 0.4e1)/(na * na * na * POW_1_3(na));
  const double _t49 = (0.5e1 / 0.27e2)/(na * na * na);
  const double _t50 = (0.1e1 / 0.36e2)*_t11*_t2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t51 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (0.3e1 / 0.2e1)*_t27;
  const double _t47 = (0.1e1 / 0.4e1)*(_t27 * _t27 * _t27);
  const double _t52 = (0.1e1 / 0.4e1)*my_piecewise3(_t6, (0.10e2 / 0.27e2)*_hc0[0]*_t10*_t51*_t7*_t8 - _hc0[3]*_t50 - _t24*_t49 - _t37*_t48, 0);
  const double _t53 = (0.3e1 / 0.4e1)*_t27*_t40;
  const double _t54 = (_t31 * _t31 * _t31);
  const double _t55 = my_piecewise3(_t15, (0.10e2 / 0.27e2)*_hc5[0]*_t10*_t51*_t7*_t8 - _hc5[3]*_t50 - _t29*_t49 - _t43*_t48, 0);
  const double _t56 = 0.3e1*_t31*_t44;
  const double d3F_dna3 = _hc2[1]*_t46 + _hc3[1]*_t46 + _hc4[1]*_t46 + 0.12e2*_t18*_t32 + _t21*(_hc2[1]*_t52 + _hc2[2]*_t53 + _hc2[3]*_t47 + _hc3[1]*_t52 + _hc3[2]*_t53 + _hc3[3]*_t47 + _hc4[1]*_t52 + _hc4[2]*_t53 + _hc4[3]*_t47 + _t19*(_hc6[1]*_t55 + _hc6[2]*_t56 + _hc6[3]*_t54 + _hc7[1]*_t55 + _hc7[2]*_t56 + _hc7[3]*_t54 + _hc8[1]*_t55 + _hc8[2]*_t56 + _hc8[3]*_t54)) + 0.6e1*_t45*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t3*_t7;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t9*na - _t9*nb;
  const double _t11 = na - nb;
  const double _t12 = _t11*_t9;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t9*(-_t15 + 0.2e1*na);
  const double _t17 = _t16 <= 0;
  const double _t18 = POW_1_3(p->zeta_threshold) - 0.1e1;
  const double _t19 = _t16 > 0;
  const double _t20 = p->zeta_threshold - 0.1e1;
  const double _t21 = my_piecewise3(_t19, _t12, _t20);
  const double _t22 = xc_log1p(_t21);
  const double _t23 = xc_expm1((0.1e1 / 0.3e1)*_t22);
  const double _t24 = my_piecewise3(_t17, _t18, _t23) + 0.1e1;
  const double _t25 = M_CBRT3;
  const double _t26 = (M_CBRTPI * M_CBRTPI);
  const double _t27 = _t25*_t26;
  const double _t28 = _t2*_t27;
  const double _t29 = _t24*_t28;
  const double _t31 = -_t10;
  const double _t32 = -_t12;
  const double _t35 = _t9*(-_t15 + 0.2e1*nb);
  const double _t36 = _t35 <= 0;
  const double _t37 = _t35 > 0;
  const double _t38 = my_piecewise3(_t37, _t32, _t20);
  const double _t39 = xc_log1p(_t38);
  const double _t40 = xc_expm1((0.1e1 / 0.3e1)*_t39);
  const double _t41 = my_piecewise3(_t36, _t18, _t40) + 0.1e1;
  const double _t42 = _t28*_t41;
  const double _t45 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t46 = _t29 + _t42;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t24*_t47;
  const double _t49 = _t41*_t48;
  const double _t50 = _t45*_t49;
  const double _t53 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t54 = 0.2e1*_t53;
  const double _t57 = (_t1 * _t1);
  const double _t58 = (0.1e1 / (_t57));
  const double _t62 = ((p->zeta_threshold) * (p->zeta_threshold)) - 0.1e1;
  const double _t63 = xc_expm1(0.2e1*_t22);
  const double _t64 = (0.1e1 / 0.8e1)*my_piecewise3(_t17, _t62, _t63) + 0.1e1 / 0.8e1;
  const double _t67 = xc_expm1(0.2e1*_t39);
  const double _t68 = (0.1e1 / 0.8e1)*my_piecewise3(_t36, _t62, _t67) + 0.1e1 / 0.8e1;
  double _hc0[10];
  alpha_eff(p, _t8, _t10, _hc0);
  double _hc1[10];
  k_fs(p, _t8, _t10, _hc1);
  double _hc2[10];
  alpha_eff(p, _t8, _t12, _hc2);
  const double _t13 = 1.0*_hc1[0];
  const double _t14 = _hc0[0]*_t13 - 9.9999999999999994e-12 > 0;
  const double _t30 = my_piecewise3(_t14, _hc2[0]*_t29, 9.9999999999999994e-12);
  double _hc3[4];
  Q_1ud(p, _t30, _hc3);
  double _hc4[4];
  Q_2ud(p, _t30, _hc4);
  double _hc5[4];
  Q_3ud(p, _t30, _hc5);
  double _hc6[10];
  alpha_eff(p, _t8, _t31, _hc6);
  double _hc7[10];
  k_fs(p, _t8, _t31, _hc7);
  double _hc8[10];
  alpha_eff(p, _t8, _t32, _hc8);
  const double _t33 = 1.0*_hc7[0];
  const double _t34 = _hc6[0]*_t33 - 9.9999999999999994e-12 > 0;
  const double _t43 = my_piecewise3(_t34, _hc8[0]*_t42, 9.9999999999999994e-12);
  const double _t61 = _hc3[0] + _hc4[0] + _hc5[0];
  const double _t65 = _t61*_t64;
  double _hc9[4];
  Q_1ud(p, _t43, _hc9);
  double _hc10[4];
  Q_2ud(p, _t43, _hc10);
  double _hc11[4];
  Q_3ud(p, _t43, _hc11);
  double _hc12[4];
  beta_eff(p, _t8, _hc12);
  const double _t44 = (2.0*_hc12[0]*_hc1[0]*_hc7[0] - 9.9999999999999994e-12*_hc1[0] - 9.9999999999999994e-12*_hc7[0])/(_t13 + _t33) > 0;
  const double _t51 = (M_PI * M_CBRTPI)*_hc12[0];
  const double _t52 = _t50*_t51;
  const double _t55 = my_piecewise3(_t44, _t52*_t54, 9.9999999999999994e-12);
  const double _t66 = _hc10[0] + _hc11[0] + _hc9[0];
  const double _t69 = _t66*_t68;
  double _hc13[4];
  Q_1ud(p, _t55, _hc13);
  double _hc14[4];
  Q_2ud(p, _t55, _hc14);
  double _hc15[4];
  Q_3ud(p, _t55, _hc15);
  const double _t56 = _hc13[0] + _hc14[0] + _hc15[0];
  const double _t59 = _t56*_t58;
  const double _t60 = _t59*nb;
  const double _t70 = _t60*na + _t65 + _t69;
  const double zk = _t1*_t70;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t71 = 0.2e1*na;
  const double _t72 = 0.2e1*nb;
  const double _t73 = _t71 + _t72;
  const double _t75 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t79 = _t21 + 0.1e1;
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = _t11*_t58;
  const double _t82 = _t81 - _t9;
  const double _t83 = -_t82;
  const double _t84 = my_piecewise3(_t19, _t83, 0);
  const double _t85 = _t80*_t84;
  const double _t86 = _t63 + 0.1e1;
  const double _t87 = 0.2e1*_t86;
  const double _t88 = my_piecewise3(_t17, 0, _t85*_t87);
  const double _t90 = _t38 + 0.1e1;
  const double _t91 = (0.1e1 / (_t90));
  const double _t92 = my_piecewise3(_t37, _t82, 0);
  const double _t93 = _t91*_t92;
  const double _t94 = _t67 + 0.1e1;
  const double _t95 = 0.2e1*_t94;
  const double _t96 = my_piecewise3(_t36, 0, _t93*_t95);
  const double _t98 = (0.1e1 / (_t53));
  const double _t99 = _t27*_t98;
  const double _t100 = _t24*_t99;
  const double _t101 = (0.1e1 / 0.3e1)*_t100;
  const double _t104 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t105 = (0.1e1 / 0.6e1)*_t104;
  const double _t108 = _t23 + 0.1e1;
  const double _t109 = (0.1e1 / 0.3e1)*_t108;
  const double _t110 = my_piecewise3(_t17, 0, _t109*_t85);
  const double _t111 = _t110*_t28;
  const double _t115 = _t41*_t99;
  const double _t116 = (0.1e1 / 0.3e1)*_t115;
  const double _t118 = _t105*_t7;
  const double _t121 = _t40 + 0.1e1;
  const double _t122 = (0.1e1 / 0.3e1)*_t121;
  const double _t123 = my_piecewise3(_t36, 0, _t122*_t93);
  const double _t124 = _t123*_t28;
  const double _t128 = _t123*_t48;
  const double _t131 = _t41*_t47;
  const double _t133 = _t101 + _t116;
  const double _t134 = -_t111 - _t124 - _t133;
  const double _t135 = _t134*_t41;
  const double _t136 = (0.1e1 / (_t46 * _t46));
  const double _t137 = _t136*_t24;
  const double _t139 = M_CBRT2;
  const double _t141 = (0.4e1 / 0.3e1)*_t3;
  const double _t145 = _t58*na;
  const double _t150 = _t81 + _t9;
  const double _t151 = my_piecewise3(_t37, _t150, 0);
  const double _t152 = _t151*_t91;
  const double _t153 = my_piecewise3(_t36, 0, _t152*_t95);
  const double _t154 = -_t150;
  const double _t155 = my_piecewise3(_t19, _t154, 0);
  const double _t156 = _t155*_t80;
  const double _t157 = my_piecewise3(_t17, 0, _t156*_t87);
  const double _t159 = my_piecewise3(_t36, 0, _t122*_t152);
  const double _t160 = _t159*_t28;
  const double _t165 = my_piecewise3(_t17, 0, _t109*_t156);
  const double _t166 = _t165*_t28;
  const double _t171 = -_t133 - _t160 - _t166;
  const double _t175 = _t145*nb;
  const double _t102 = _hc2[0]*_t101;
  const double _t103 = _hc2[4]*_t7;
  const double _t106 = -_t103*_t105;
  const double _t107 = _hc2[1]*_t83 + _t106;
  const double _t112 = my_piecewise3(_t14, _hc2[0]*_t111 + _t102 + _t107*_t29, 0);
  const double _t164 = _hc2[1]*_t154 + _t106;
  const double _t167 = my_piecewise3(_t14, _hc2[0]*_t166 + _t102 + _t164*_t29, 0);
  const double _t89 = (0.1e1 / 0.8e1)*_t61;
  const double _t113 = _hc3[1]*_t112 + _hc4[1]*_t112 + _hc5[1]*_t112;
  const double _t114 = _t113*_t64;
  const double _t117 = _hc8[0]*_t116;
  const double _t119 = -_hc8[4]*_t118;
  const double _t120 = _hc8[1]*_t82 + _t119;
  const double _t125 = my_piecewise3(_t34, _hc8[0]*_t124 + _t117 + _t120*_t42, 0);
  const double _t158 = _hc8[1]*_t150 + _t119;
  const double _t161 = my_piecewise3(_t34, _hc8[0]*_t160 + _t117 + _t158*_t42, 0);
  const double _t168 = _hc3[1]*_t167 + _hc4[1]*_t167 + _hc5[1]*_t167;
  const double _t169 = _t168*_t64;
  const double _t97 = (0.1e1 / 0.8e1)*_t66;
  const double _t126 = _hc10[1]*_t125 + _hc11[1]*_t125 + _hc9[1]*_t125;
  const double _t127 = _t126*_t68;
  const double _t129 = _t45*_t51;
  const double _t130 = _t129*_t54;
  const double _t132 = _t130*_t131;
  const double _t138 = _t130*_t137;
  const double _t140 = M_PI*_hc12[1]*_t139*_t98;
  const double _t142 = -_t140*_t49 + _t141*_t52;
  const double _t143 = my_piecewise3(_t44, _t110*_t132 + _t128*_t130 + _t135*_t138 + _t142, 0);
  const double _t162 = _hc10[1]*_t161 + _hc11[1]*_t161 + _hc9[1]*_t161;
  const double _t163 = _t162*_t68;
  const double _t170 = _t130*_t48;
  const double _t172 = _t138*_t41;
  const double _t173 = my_piecewise3(_t44, _t132*_t165 + _t142 + _t159*_t170 + _t171*_t172, 0);
  const double _t74 = _t70*_t73;
  const double _t76 = _t56*_t75;
  const double _t77 = _t71*_t76;
  const double _t78 = -_t77*nb;
  const double _t144 = _hc13[1]*_t143 + _hc14[1]*_t143 + _hc15[1]*_t143;
  const double _t146 = _t144*_t145;
  const double _t147 = _t146*nb;
  const double _t148 = _t114 + _t127 + _t147 + _t60 + _t78 + _t88*_t89 + _t96*_t97;
  const double _t149 = _t59*na;
  const double _t174 = _hc13[1]*_t173 + _hc14[1]*_t173 + _hc15[1]*_t173;
  const double _t176 = _t174*_t175;
  const double _t177 = _t149 + _t153*_t97 + _t157*_t89 + _t163 + _t169 + _t176 + _t78;
  const double dF_dna = _t148*_t57 + _t74;
  const double dF_dnb = _t177*_t57 + _t74;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t179 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t180 = 0.6e1*_t179;
  const double _t184 = (0.1e1 / (_t79 * _t79));
  const double _t185 = (_t84 * _t84);
  const double _t186 = _t184*_t185;
  const double _t187 = 0.2e1*_t58;
  const double _t188 = 0.2e1*_t75;
  const double _t189 = _t11*_t188;
  const double _t190 = -_t187 + _t189;
  const double _t191 = my_piecewise3(_t19, _t190, 0);
  const double _t192 = _t191*_t80;
  const double _t193 = my_piecewise3(_t17, 0, _t186*_t87 + _t192*_t87);
  const double _t194 = -_t190;
  const double _t195 = my_piecewise3(_t37, _t194, 0);
  const double _t196 = _t195*_t91;
  const double _t197 = (0.1e1 / (_t90 * _t90));
  const double _t198 = (_t92 * _t92);
  const double _t199 = _t197*_t198;
  const double _t200 = my_piecewise3(_t36, 0, _t196*_t95 + _t199*_t95);
  const double _t204 = _t24*_t27;
  const double _t205 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t206 = (0.2e1 / 0.9e1)*_t205;
  const double _t207 = _t204*_t206;
  const double _t209 = (0.2e1 / 0.3e1)*_t100;
  const double _t210 = (0.2e1 / 0.3e1)*_t99;
  const double _t211 = _t110*_t210;
  const double _t212 = 0.2e1*_t111;
  const double _t213 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t214 = (0.2e1 / 0.9e1)*_t213;
  const double _t221 = (0.2e1 / 0.9e1)*_t108;
  const double _t222 = my_piecewise3(_t17, 0, _t109*_t192 - _t186*_t221);
  const double _t223 = _t222*_t28;
  const double _t227 = _t27*_t41;
  const double _t228 = _t206*_t227;
  const double _t230 = (0.2e1 / 0.3e1)*_t115;
  const double _t231 = _t123*_t210;
  const double _t232 = 0.2e1*_t124;
  const double _t233 = _t214*_t7;
  const double _t240 = (0.2e1 / 0.9e1)*_t121;
  const double _t241 = my_piecewise3(_t36, 0, _t122*_t196 - _t199*_t240);
  const double _t242 = _t241*_t28;
  const double _t245 = _t58*_t72;
  const double _t254 = 0.4e1*_t53;
  const double _t256 = _t123*_t47;
  const double _t258 = (0.8e1 / 0.3e1)*_t3;
  const double _t263 = -0.2e1 / 0.9e1*_t205*_t24*_t25*_t26 - 0.2e1 / 0.9e1*_t205*_t25*_t26*_t41;
  const double _t264 = _t211 + _t231;
  const double _t265 = -_t223 - _t242 - _t263 - _t264;
  const double _t268 = _t123*_t134;
  const double _t270 = _t135*_t136;
  const double _t272 = _t135*_t137;
  const double _t273 = _t209 + _t230;
  const double _t274 = -_t212 - _t232 - _t273;
  const double _t275 = _t135*_t274;
  const double _t276 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t277 = _t24*_t276;
  const double _t279 = (0.4e1 / 0.9e1)*_t104;
  const double _t280 = POW_1_3(0.12e2);
  const double _t290 = my_piecewise3(_t19, _t189, 0);
  const double _t291 = _t290*_t80;
  const double _t292 = _t184*_t84;
  const double _t293 = _t155*_t292;
  const double _t294 = my_piecewise3(_t17, 0, _t291*_t87 + _t293*_t87);
  const double _t295 = my_piecewise3(_t37, -_t189, 0);
  const double _t296 = _t295*_t91;
  const double _t297 = _t197*_t92;
  const double _t298 = _t151*_t297;
  const double _t299 = my_piecewise3(_t36, 0, _t296*_t95 + _t298*_t95);
  const double _t300 = (0.1e1 / 0.8e1)*_t157;
  const double _t303 = (0.1e1 / 0.8e1)*_t153;
  const double _t304 = _t58*nb;
  const double _t307 = _t71*_t75;
  const double _t309 = (0.1e1 / 0.3e1)*_t99;
  const double _t310 = _t110*_t309;
  const double _t311 = _t165*_t309;
  const double _t316 = my_piecewise3(_t17, 0, _t109*_t291 - _t221*_t293);
  const double _t317 = _t28*_t316;
  const double _t321 = _t159*_t309;
  const double _t322 = _t123*_t309;
  const double _t327 = my_piecewise3(_t36, 0, _t122*_t296 - _t240*_t298);
  const double _t328 = _t28*_t327;
  const double _t334 = _t159*_t47;
  const double _t336 = _t165*_t256;
  const double _t338 = _t159*_t48;
  const double _t339 = _t131*_t165;
  const double _t342 = -_t263 - _t310 - _t311 - _t317 - _t321 - _t322 - _t328;
  const double _t343 = _t134*_t159;
  const double _t344 = _t123*_t171;
  const double _t346 = _t171*_t41;
  const double _t347 = _t136*_t346;
  const double _t348 = _t137*_t346;
  const double _t349 = 0.2e1*_t166;
  const double _t350 = 0.2e1*_t160;
  const double _t351 = -_t273 - _t349 - _t350;
  const double _t357 = _t187 + _t189;
  const double _t358 = my_piecewise3(_t19, _t357, 0);
  const double _t359 = _t358*_t80;
  const double _t360 = (_t155 * _t155);
  const double _t361 = _t184*_t360;
  const double _t362 = my_piecewise3(_t17, 0, _t359*_t87 + _t361*_t87);
  const double _t363 = (_t151 * _t151);
  const double _t364 = _t197*_t363;
  const double _t365 = -_t357;
  const double _t366 = my_piecewise3(_t37, _t365, 0);
  const double _t367 = _t366*_t91;
  const double _t368 = my_piecewise3(_t36, 0, _t364*_t95 + _t367*_t95);
  const double _t369 = (0.1e1 / 0.4e1)*_t153;
  const double _t370 = (0.1e1 / 0.4e1)*_t157;
  const double _t372 = _t159*_t210;
  const double _t374 = my_piecewise3(_t36, 0, _t122*_t367 - _t240*_t364);
  const double _t375 = _t28*_t374;
  const double _t379 = _t165*_t210;
  const double _t381 = my_piecewise3(_t17, 0, _t109*_t359 - _t221*_t361);
  const double _t382 = _t28*_t381;
  const double _t385 = _t58*_t71;
  const double _t386 = 0.4e1*_t75;
  const double _t389 = _t165*_t334;
  const double _t390 = _t372 + _t379;
  const double _t391 = -_t263 - _t375 - _t382 - _t390;
  const double _t392 = _t159*_t171;
  const double _t394 = _t346*_t351;
  const double _t203 = (_t112 * _t112);
  const double _t208 = -_hc2[0]*_t207;
  const double _t215 = _t103*_t214;
  const double _t216 = -_hc2[7]*_t118;
  const double _t217 = _hc2[5]*_t83 + _t216;
  const double _t218 = -_hc2[5]*_t118;
  const double _t219 = _hc2[2]*_t83 + _t218;
  const double _t220 = _hc2[1]*_t190 - _t118*_t217 + _t215 + _t219*_t83;
  const double _t224 = my_piecewise3(_t14, _hc2[0]*_t211 + _hc2[0]*_t223 + _t107*_t209 + _t107*_t212 + _t208 + _t220*_t29, 0);
  const double _t308 = _t112*_t167;
  const double _t312 = _hc2[2]*_t154 + _t218;
  const double _t313 = _hc2[5]*_t154 + _t216;
  const double _t314 = -_t118*_t313 + _t215;
  const double _t315 = _hc2[1]*_t189 + _t312*_t83 + _t314;
  const double _t318 = my_piecewise3(_t14, _hc2[0]*_t310 + _hc2[0]*_t311 + _hc2[0]*_t317 + _t101*_t107 + _t101*_t164 + _t107*_t166 + _t111*_t164 + _t208 + _t29*_t315, 0);
  const double _t378 = (_t167 * _t167);
  const double _t380 = _hc2[1]*_t357 + _t154*_t312 + _t314;
  const double _t383 = my_piecewise3(_t14, _hc2[0]*_t379 + _hc2[0]*_t382 + _t164*_t209 + _t164*_t349 + _t208 + _t29*_t380, 0);
  const double _t201 = (0.1e1 / 0.4e1)*_t113;
  const double _t225 = _hc3[1]*_t224 + _hc3[2]*_t203 + _hc4[1]*_t224 + _hc4[2]*_t203 + _hc5[1]*_t224 + _hc5[2]*_t203;
  const double _t226 = (_t125 * _t125);
  const double _t229 = -_hc8[0]*_t228;
  const double _t234 = _hc8[4]*_t233;
  const double _t235 = -_hc8[7]*_t118;
  const double _t236 = _hc8[5]*_t82 + _t235;
  const double _t237 = -_hc8[5]*_t118;
  const double _t238 = _hc8[2]*_t82 + _t237;
  const double _t239 = _hc8[1]*_t194 - _t118*_t236 + _t234 + _t238*_t82;
  const double _t243 = my_piecewise3(_t34, _hc8[0]*_t231 + _hc8[0]*_t242 + _t120*_t230 + _t120*_t232 + _t229 + _t239*_t42, 0);
  const double _t302 = (0.1e1 / 0.8e1)*_t168;
  const double _t319 = _hc3[1]*_t318 + _hc3[2]*_t308 + _hc4[1]*_t318 + _hc4[2]*_t308 + _hc5[1]*_t318 + _hc5[2]*_t308;
  const double _t320 = _t125*_t161;
  const double _t323 = _hc8[5]*_t150 + _t235;
  const double _t324 = _t118*_t323;
  const double _t325 = _hc8[2]*_t150 + _t237;
  const double _t326 = -_hc8[1]*_t189 + (0.2e1 / 0.9e1)*_hc8[4]*_t213*_t4*_t6 - _t324 + _t325*_t82;
  const double _t329 = my_piecewise3(_t34, _hc8[0]*_t321 + _hc8[0]*_t322 + _hc8[0]*_t328 + _t116*_t120 + _t116*_t158 + _t120*_t160 + _t124*_t158 + _t229 + _t326*_t42, 0);
  const double _t371 = (_t161 * _t161);
  const double _t373 = _hc8[1]*_t365 + _t150*_t325 + _t234 - _t324;
  const double _t376 = my_piecewise3(_t34, _hc8[0]*_t372 + _hc8[0]*_t375 + _t158*_t230 + _t158*_t350 + _t229 + _t373*_t42, 0);
  const double _t384 = _hc3[1]*_t383 + _hc3[2]*_t378 + _hc4[1]*_t383 + _hc4[2]*_t378 + _hc5[1]*_t383 + _hc5[2]*_t378;
  const double _t202 = (0.1e1 / 0.4e1)*_t126;
  const double _t244 = _hc10[1]*_t243 + _hc10[2]*_t226 + _hc11[1]*_t243 + _hc11[2]*_t226 + _hc9[1]*_t243 + _hc9[2]*_t226;
  const double _t249 = (_t143 * _t143);
  const double _t250 = _t140*_t48;
  const double _t251 = _t123*_t250;
  const double _t252 = _t131*_t140;
  const double _t253 = _t110*_t252;
  const double _t255 = _t110*_t129;
  const double _t257 = _t255*_t256;
  const double _t259 = _t128*_t129;
  const double _t260 = _t131*_t255;
  const double _t261 = _t137*_t140;
  const double _t262 = _t135*_t261;
  const double _t266 = _t129*_t254;
  const double _t267 = _t137*_t266;
  const double _t269 = _t254*_t255;
  const double _t271 = _t129*_t258;
  const double _t278 = _t130*_t277;
  const double _t281 = _hc12[2]*_t26*_t280*_t58;
  const double _t282 = (0.1e1 / 0.6e1)*_t281;
  const double _t283 = -_t279*_t52 + _t282*_t49;
  const double _t284 = my_piecewise3(_t44, _t132*_t222 + _t170*_t241 + _t172*_t265 - 0.2e1*_t251 - 0.2e1*_t253 + _t254*_t257 + _t258*_t259 + _t258*_t260 - 0.2e1*_t262 + _t267*_t268 + _t269*_t270 + _t271*_t272 + _t275*_t278 + _t283, 0);
  const double _t301 = (0.1e1 / 0.8e1)*_t162;
  const double _t330 = _hc10[1]*_t329 + _hc10[2]*_t320 + _hc11[1]*_t329 + _hc11[2]*_t320 + _hc9[1]*_t329 + _hc9[2]*_t320;
  const double _t331 = _t143*_t173;
  const double _t332 = _t159*_t250;
  const double _t333 = _t165*_t252;
  const double _t335 = _t110*_t130;
  const double _t337 = _t129*_t141;
  const double _t340 = _t261*_t41;
  const double _t341 = _t171*_t340;
  const double _t345 = _t130*_t165;
  const double _t352 = _t135*_t278;
  const double _t353 = my_piecewise3(_t44, _t130*_t336 + _t132*_t316 + _t138*_t343 + _t138*_t344 + _t141*_t259 + _t141*_t260 + _t170*_t327 + _t172*_t342 - _t251 - _t253 - _t262 + _t270*_t345 + _t272*_t337 + _t283 - _t332 - _t333 + _t334*_t335 + _t335*_t347 + _t337*_t338 + _t337*_t339 + _t337*_t348 - _t341 + _t351*_t352, 0);
  const double _t377 = _hc10[1]*_t376 + _hc10[2]*_t371 + _hc11[1]*_t376 + _hc11[2]*_t371 + _hc9[1]*_t376 + _hc9[2]*_t371;
  const double _t388 = (_t173 * _t173);
  const double _t393 = _t165*_t266;
  const double _t395 = my_piecewise3(_t44, _t132*_t381 + _t170*_t374 + _t172*_t391 + _t266*_t389 + _t267*_t392 + _t271*_t338 + _t271*_t339 + _t271*_t348 + _t278*_t394 + _t283 - 0.2e1*_t332 - 0.2e1*_t333 - 0.2e1*_t341 + _t347*_t393, 0);
  const double _t178 = 0.4e1*_t76;
  const double _t181 = _t180*_t56;
  const double _t182 = _t181*na;
  const double _t183 = _t182*nb;
  const double _t246 = _t144*_t75;
  const double _t247 = 0.4e1*_t246;
  const double _t248 = _t247*na;
  const double _t285 = _hc13[1]*_t284 + _hc13[2]*_t249 + _hc14[1]*_t284 + _hc14[2]*_t249 + _hc15[1]*_t284 + _hc15[2]*_t249;
  const double _t286 = _t145*_t285;
  const double _t287 = _t144*_t245 - _t178*nb + _t183 + _t193*_t89 + _t200*_t97 + _t201*_t88 + _t202*_t96 + _t225*_t64 + _t244*_t68 - _t248*nb + _t286*nb;
  const double _t288 = _t148*_t73;
  const double _t289 = _t60*_t71 + 0.2e1*_t65 + 0.2e1*_t69;
  const double _t305 = _t174*_t304;
  const double _t306 = _t174*nb;
  const double _t354 = _hc13[1]*_t353 + _hc13[2]*_t331 + _hc14[1]*_t353 + _hc14[2]*_t331 + _hc15[1]*_t353 + _hc15[2]*_t331;
  const double _t355 = _t113*_t300 + _t126*_t303 + _t146 + _t175*_t354 + _t183 - _t246*_t71*nb + _t294*_t89 + _t299*_t97 + _t301*_t96 + _t302*_t88 + _t305 - _t306*_t307 + _t319*_t64 + _t330*_t68 + _t59 - _t72*_t76 - _t77;
  const double _t356 = _t177*_t73;
  const double _t387 = _t306*_t386;
  const double _t396 = _hc13[1]*_t395 + _hc13[2]*_t388 + _hc14[1]*_t395 + _hc14[2]*_t388 + _hc15[1]*_t395 + _hc15[2]*_t388;
  const double _t397 = _t162*_t369 + _t168*_t370 + _t174*_t385 + _t175*_t396 - _t178*na + _t183 + _t362*_t89 + _t368*_t97 + _t377*_t68 + _t384*_t64 - _t387*na;
  const double d2F_dna2 = _t287*_t57 + 0.2e1*_t288 + _t289;
  const double d2F_dna_dnb = _t288 + _t289 + _t355*_t57 + _t356;
  const double d2F_dnb2 = _t289 + 0.2e1*_t356 + _t397*_t57;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t398 = 0.12e2*nb;
  const double _t399 = _t398*na;
  const double _t406 = na*nb;
  const double _t408 = 0.6e1*_t75;
  const double _t409 = _t11*_t180;
  const double _t410 = -_t408 + _t409;
  const double _t411 = -_t410;
  const double _t412 = _t80*my_piecewise3(_t19, _t411, 0);
  const double _t413 = _t191*_t292;
  const double _t414 = 0.6e1*_t86;
  const double _t415 = _t91*my_piecewise3(_t37, _t410, 0);
  const double _t416 = _t195*_t297;
  const double _t417 = 0.6e1*_t94;
  const double _t423 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t424 = (0.10e2 / 0.27e2)*_t423;
  const double _t425 = _t204*_t424;
  const double _t427 = (0.2e1 / 0.3e1)*_t205;
  const double _t428 = _t204*_t427;
  const double _t429 = _t205*_t27;
  const double _t430 = (0.2e1 / 0.3e1)*_t429;
  const double _t431 = 0.2e1*_t99;
  const double _t432 = _t222*_t99;
  const double _t434 = 0.3e1*_t111;
  const double _t435 = (0.10e2 / 0.27e2)*_t108/(_t79 * _t79 * _t79);
  const double _t436 = (0.2e1 / 0.3e1)*_t108;
  const double _t437 = my_piecewise3(_t17, 0, _t109*_t412 - _t413*_t436 + _t435*(_t84 * _t84 * _t84));
  const double _t438 = _t28*_t437;
  const double _t439 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t440 = (0.14e2 / 0.27e2)*_t439;
  const double _t443 = (0.4e1 / 0.9e1)*_t213*_t7;
  const double _t455 = _t227*_t424;
  const double _t457 = _t227*_t427;
  const double _t458 = _t241*_t99;
  const double _t460 = 0.3e1*_t124;
  const double _t461 = (0.10e2 / 0.27e2)*_t121/(_t90 * _t90 * _t90);
  const double _t462 = (0.2e1 / 0.3e1)*_t121;
  const double _t463 = my_piecewise3(_t36, 0, _t122*_t415 - _t416*_t462 + _t461*(_t92 * _t92 * _t92));
  const double _t464 = _t28*_t463;
  const double _t473 = _t406*_t408;
  const double _t479 = _t110*_t131;
  const double _t480 = 0.6e1*_t256;
  const double _t484 = _t241*_t48;
  const double _t487 = _t131*_t222;
  const double _t488 = _t241*_t47;
  const double _t489 = 0.6e1*_t53;
  const double _t492 = 0.8e1*_t3;
  const double _t493 = (0.4e1 / 0.3e1)*_t104;
  const double _t496 = _t425 + _t455;
  const double _t497 = _t137*_t265;
  const double _t498 = _t41*_t497;
  const double _t501 = _t136*_t41;
  const double _t502 = _t265*_t501;
  const double _t504 = _t137*_t268;
  const double _t505 = _t136*_t268;
  const double _t506 = 0.12e2*_t53;
  const double _t510 = (0.4e1 / 0.3e1)*_t99;
  const double _t511 = -0.4e1 / 0.9e1*_t205*_t24*_t25*_t26 - 0.4e1 / 0.9e1*_t205*_t25*_t26*_t41;
  const double _t512 = _t275*_t277;
  const double _t513 = _t274*_t277;
  const double _t514 = _t265*_t41;
  const double _t515 = _t275*_t276;
  const double _t516 = _t100 + _t115;
  const double _t525 = -_t188 + _t409;
  const double _t526 = -_t525;
  const double _t527 = _t80*my_piecewise3(_t19, _t526, 0);
  const double _t528 = _t290*_t292;
  const double _t529 = (0.4e1 / 0.9e1)*_t108;
  const double _t530 = _t155*_t184;
  const double _t531 = _t191*_t530;
  const double _t532 = my_piecewise3(_t17, 0, _t109*_t527 + _t155*_t185*_t435 - _t221*_t531 - _t528*_t529);
  const double _t533 = _t28*_t532;
  const double _t538 = 0.2e1*_t317;
  const double _t539 = (0.4e1 / 0.9e1)*_t429;
  const double _t540 = (0.4e1 / 0.9e1)*_t205;
  const double _t541 = _t204*_t540;
  const double _t542 = _t206*_t27;
  const double _t543 = _t210*_t316;
  const double _t550 = _t91*my_piecewise3(_t37, _t525, 0);
  const double _t551 = _t295*_t297;
  const double _t552 = (0.4e1 / 0.9e1)*_t121;
  const double _t553 = _t151*_t197;
  const double _t554 = _t195*_t553;
  const double _t555 = my_piecewise3(_t36, 0, _t122*_t550 + _t151*_t198*_t461 - _t240*_t554 - _t551*_t552);
  const double _t556 = _t28*_t555;
  const double _t561 = 0.2e1*_t328;
  const double _t562 = _t227*_t540;
  const double _t563 = _t210*_t327;
  const double _t566 = 0.4e1*_t94;
  const double _t567 = 0.4e1*_t86;
  const double _t574 = _t327*_t47;
  const double _t576 = (0.8e1 / 0.9e1)*_t104;
  const double _t579 = _t496 + _t543 + _t563;
  const double _t582 = _t342*_t501;
  const double _t586 = _t342*_t41;
  const double _t589 = _t277*_t351;
  const double _t591 = _t135*_t351;
  const double _t592 = _t276*_t591;
  const double _t593 = 0.3e1*_t166;
  const double _t594 = 0.3e1*_t160;
  const double _t595 = -_t516 - _t593 - _t594;
  const double _t598 = _t165*_t270;
  const double _t600 = _t135*_t589;
  const double _t603 = _t307*nb;
  const double _t610 = _t188 + _t409;
  const double _t611 = _t80*my_piecewise3(_t19, -_t610, 0);
  const double _t612 = _t290*_t530;
  const double _t613 = _t292*_t358;
  const double _t614 = my_piecewise3(_t17, 0, _t109*_t611 - _t221*_t613 + _t360*_t435*_t84 - _t529*_t612);
  const double _t615 = _t28*_t614;
  const double _t618 = _t381*_t99;
  const double _t619 = (0.1e1 / 0.3e1)*_t618;
  const double _t624 = _t91*my_piecewise3(_t37, _t610, 0);
  const double _t625 = _t295*_t553;
  const double _t626 = _t297*_t366;
  const double _t627 = my_piecewise3(_t36, 0, _t122*_t624 - _t240*_t626 + _t363*_t461*_t92 - _t552*_t625);
  const double _t628 = _t28*_t627;
  const double _t631 = _t374*_t99;
  const double _t632 = (0.1e1 / 0.3e1)*_t631;
  const double _t640 = _t374*_t47;
  const double _t642 = _t374*_t48;
  const double _t643 = _t131*_t381;
  const double _t645 = _t165*_t347;
  const double _t646 = _t391*_t501;
  const double _t648 = _t391*_t41;
  const double _t649 = _t137*_t648;
  const double _t651 = -_t159*_t510 - _t165*_t510 - 0.2e1*_t375 - 0.2e1*_t382 - _t511;
  const double _t652 = _t276*_t394;
  const double _t653 = _t277*_t394;
  const double _t659 = _t408 + _t409;
  const double _t660 = -_t659;
  const double _t661 = _t80*my_piecewise3(_t19, _t660, 0);
  const double _t662 = _t358*_t530;
  const double _t663 = _t91*my_piecewise3(_t37, _t659, 0);
  const double _t664 = _t366*_t553;
  const double _t667 = my_piecewise3(_t36, 0, _t122*_t663 + (_t151 * _t151 * _t151)*_t461 - _t462*_t664);
  const double _t668 = _t28*_t667;
  const double _t672 = my_piecewise3(_t17, 0, _t109*_t661 + (_t155 * _t155 * _t155)*_t435 - _t436*_t662);
  const double _t673 = _t28*_t672;
  const double _t419 = (_t112 * _t112 * _t112);
  const double _t421 = 0.3e1*_t224;
  const double _t422 = _t112*_t421;
  const double _t426 = _hc2[0]*_t425;
  const double _t433 = _hc2[0]*_t432;
  const double _t441 = _t103*_t440;
  const double _t442 = -_t441;
  const double _t444 = _hc2[7]*_t233;
  const double _t445 = -_hc2[9]*_t118;
  const double _t446 = -_hc2[8]*_t118;
  const double _t447 = _hc2[6]*_t83 + _t446;
  const double _t448 = _hc2[5]*_t233;
  const double _t449 = -_hc2[6]*_t118;
  const double _t450 = my_piecewise3(_t14, -_hc2[0]*_t110*_t430 + _hc2[0]*_t438 + _t100*_t220 + _t107*_t110*_t431 + 0.3e1*_t107*_t223 - _t107*_t428 + _t220*_t434 + _t29*(_hc2[1]*_t411 - _t118*(_hc2[5]*_t190 - _t118*(_hc2[8]*_t83 + _t445) + _t444 + _t447*_t83) + 0.2e1*_t190*_t219 + _t217*_t443 + _t442 + _t83*(_hc2[2]*_t190 - _t118*_t447 + _t448 + _t83*(_hc2[3]*_t83 + _t449))) + _t426 + _t433, 0);
  const double _t521 = _t167*_t203;
  const double _t522 = _t167*_t224;
  const double _t523 = 0.2e1*_t318;
  const double _t524 = _t112*_t523;
  const double _t534 = _hc2[6]*_t154 + _t446;
  const double _t535 = -_t118*(_hc2[8]*_t154 + _t445) + _t444;
  const double _t536 = _hc2[3]*_t154 + _t449;
  const double _t537 = -_t118*_t534 + _t448;
  const double _t544 = _hc2[0]*_t543 + _t107*_t379 + _t164*_t211 + _t209*_t315 + _t426;
  const double _t545 = my_piecewise3(_t14, -_hc2[0]*_t110*_t539 - _hc2[0]*_t165*_t542 + _hc2[0]*_t533 + _t101*_t220 + _t107*_t211 + _t107*_t538 - _t107*_t541 - _t164*_t207 + _t164*_t223 + _t166*_t220 + _t212*_t315 + _t29*(_hc2[1]*_t526 - _t118*(_hc2[5]*_t189 + _t534*_t83 + _t535) + _t189*_t219 + _t190*_t312 + _t217*_t233 + _t233*_t313 + _t442 + _t83*(_hc2[2]*_t189 + _t536*_t83 + _t537)) + (0.1e1 / 0.3e1)*_t433 + _t544, 0);
  const double _t607 = _t112*_t378;
  const double _t608 = _t112*_t383;
  const double _t609 = _t167*_t523;
  const double _t616 = _t118*(_hc2[5]*_t357 + _t154*_t534 + _t535);
  const double _t617 = _hc2[2]*_t357 + _t154*_t536 + _t537;
  const double _t620 = my_piecewise3(_t14, -_hc2[0]*_t110*_t542 - _hc2[0]*_t165*_t539 + _hc2[0]*_t615 + _hc2[0]*_t619 + _t101*_t380 - _t107*_t207 + _t107*_t382 + _t111*_t380 + _t164*_t379 + _t164*_t538 - _t164*_t541 + _t29*(-_hc2[1]*_t188 - _hc2[1]*_t409 + 0.4e1*_t11*_t312*_t75 + (0.4e1 / 0.9e1)*_t213*_t313*_t4*_t6 - _t441 - _t616 + _t617*_t83) + _t315*_t349 + _t544, 0);
  const double _t670 = (_t167 * _t167 * _t167);
  const double _t671 = 0.3e1*_t167*_t383;
  const double _t674 = my_piecewise3(_t14, -_hc2[0]*_t165*_t430 + _hc2[0]*_t618 + _hc2[0]*_t673 + _t100*_t380 + _t164*_t165*_t431 + 0.3e1*_t164*_t382 - _t164*_t428 + _t29*(_hc2[1]*_t660 + _t154*_t617 + 0.2e1*_t312*_t357 + _t313*_t443 + _t442 - _t616) + _t380*_t593 + _t426, 0);
  const double _t401 = _t61*_t88;
  const double _t420 = _hc3[2]*_t112;
  const double _t451 = (_t125 * _t125 * _t125);
  const double _t453 = 0.3e1*_t243;
  const double _t454 = _t125*_t453;
  const double _t456 = _hc8[0]*_t455;
  const double _t459 = _hc8[0]*_t458;
  const double _t465 = -_hc8[4]*_t440*_t7;
  const double _t466 = _hc8[7]*_t233;
  const double _t467 = -_hc8[9]*_t118;
  const double _t468 = -_hc8[8]*_t118;
  const double _t469 = _hc8[6]*_t82 + _t468;
  const double _t470 = _hc8[5]*_t233;
  const double _t471 = -_hc8[6]*_t118;
  const double _t472 = my_piecewise3(_t34, -_hc8[0]*_t123*_t430 + _hc8[0]*_t464 + _t115*_t239 + _t120*_t123*_t431 + 0.3e1*_t120*_t242 - _t120*_t457 + _t239*_t460 + _t42*(_hc8[1]*_t410 - _t118*(_hc8[5]*_t194 - _t118*(_hc8[8]*_t82 + _t467) + _t466 + _t469*_t82) + 0.2e1*_t194*_t238 + _t236*_t443 + _t465 + _t82*(_hc8[2]*_t194 - _t118*_t469 + _t470 + _t82*(_hc8[3]*_t82 + _t471))) + _t456 + _t459, 0);
  const double _t546 = _t161*_t226;
  const double _t547 = _t161*_t243;
  const double _t548 = 0.2e1*_t329;
  const double _t549 = _t125*_t548;
  const double _t557 = _t118*(_hc8[8]*_t150 + _t467);
  const double _t558 = _hc8[6]*_t150 + _t468;
  const double _t559 = _t118*_t558;
  const double _t560 = _hc8[3]*_t150 + _t471;
  const double _t564 = _hc8[0]*_t563 + _t120*_t372 + _t158*_t231 + _t230*_t326 + _t456;
  const double _t565 = my_piecewise3(_t34, -_hc8[0]*_t123*_t539 - _hc8[0]*_t159*_t542 + _hc8[0]*_t556 + _t116*_t239 + _t120*_t231 + _t120*_t561 - _t120*_t562 - _t158*_t228 + _t158*_t242 + _t160*_t239 + _t232*_t326 + _t42*(_hc8[1]*_t525 - _t118*(-_hc8[5]*_t189 + (0.2e1 / 0.9e1)*_hc8[7]*_t213*_t4*_t6 - _t557 + _t558*_t82) - _t189*_t238 + _t194*_t325 + _t233*_t236 + _t233*_t323 + _t465 + _t82*(-_hc8[2]*_t189 + (0.2e1 / 0.9e1)*_hc8[5]*_t213*_t4*_t6 - _t559 + _t560*_t82)) + (0.1e1 / 0.3e1)*_t459 + _t564, 0);
  const double _t621 = _t125*_t371;
  const double _t622 = _t125*_t376;
  const double _t623 = _t161*_t548;
  const double _t629 = _hc8[2]*_t365 + _t150*_t560 + _t470 - _t559;
  const double _t630 = -_t118*(_hc8[5]*_t365 + _t150*_t558 + _t466 - _t557) + _t323*_t443 + _t465;
  const double _t633 = my_piecewise3(_t34, -_hc8[0]*_t123*_t542 - _hc8[0]*_t159*_t539 + _hc8[0]*_t628 + _hc8[0]*_t632 + _t116*_t373 - _t120*_t228 + _t120*_t375 + _t124*_t373 + _t158*_t372 + _t158*_t561 - _t158*_t562 + _t326*_t350 + _t42*(_hc8[1]*_t188 + _hc8[1]*_t409 - _t11*_t325*_t386 + _t629*_t82 + _t630) + _t564, 0);
  const double _t658 = _t157*_t61;
  const double _t665 = (_t161 * _t161 * _t161);
  const double _t666 = 0.3e1*_t161*_t376;
  const double _t669 = my_piecewise3(_t34, -_hc8[0]*_t159*_t430 + _hc8[0]*_t631 + _hc8[0]*_t668 + _t115*_t373 + _t158*_t159*_t431 + 0.3e1*_t158*_t375 - _t158*_t457 + _t373*_t594 + _t42*(_hc8[1]*_t659 + _t150*_t629 + 0.2e1*_t325*_t365 + _t630) + _t456, 0);
  const double _t402 = _t66*_t96;
  const double _t452 = _hc10[2]*_t125;
  const double _t474 = (_t143 * _t143 * _t143);
  const double _t476 = 0.3e1*_t284;
  const double _t477 = _t143*_t476;
  const double _t478 = (0.1e1 / 0.2e1)*_t281;
  const double _t481 = _t110*_t140;
  const double _t482 = _t241*_t250;
  const double _t483 = _t222*_t252;
  const double _t485 = _t129*_t3;
  const double _t486 = 0.4e1*_t485;
  const double _t490 = _t255*_t489;
  const double _t491 = _t129*_t222;
  const double _t494 = _t261*_t268;
  const double _t495 = _t265*_t340;
  const double _t499 = _t129*_t489;
  const double _t500 = _t137*_t499;
  const double _t503 = 0.8e1*_t485;
  const double _t507 = _t129*_t493;
  const double _t508 = _t140*_t277;
  const double _t509 = _t275*_t508;
  const double _t517 = _t130*_t24/(_t46 * _t46 * _t46 * _t46);
  const double _t518 = _t275*_t517;
  const double _t519 = (0.2e1 / 0.9e1)*M_PI*_hc12[1]*_t139*_t423*_t49 - 0.1e1 / 0.3e1*_hc12[2]*_t26*_t280*_t49*_t75 - 0.1e1 / 0.18e2*_hc12[3]*_t439*_t5*_t50 + (0.16e2 / 0.27e2)*_t213*_t52;
  const double _t520 = my_piecewise3(_t44, _t123*_t497*_t499 + _t128*_t478 + _t132*_t437 + _t134*_t241*_t500 + _t170*_t463 + _t172*((0.2e1 / 0.3e1)*_t110*_t205*_t25*_t26 + (0.2e1 / 0.3e1)*_t123*_t205*_t25*_t26 - _t432 - _t438 - _t458 - _t464 - _t496) + _t255*_t270*_t492 + _t255*_t505*_t506 + _t257*_t492 - _t259*_t493 - _t260*_t493 + _t266*_t513*_t514 + _t268*_t499*_t513 - 0.6e1*_t270*_t481 + _t270*_t489*_t491 + _t272*_t478 - _t272*_t507 + _t352*(-_t110*_t510 - _t123*_t510 - 0.2e1*_t223 - 0.2e1*_t242 - _t511) + _t478*_t479 - _t480*_t481 + _t480*_t491*_t53 - 0.3e1*_t482 - 0.3e1*_t483 + _t484*_t486 + _t486*_t487 + _t486*_t498 + _t486*_t512 + _t488*_t490 + _t490*_t502 + _t490*_t515 - 0.6e1*_t494 - 0.3e1*_t495 + _t503*_t504 - 0.3e1*_t509 + _t518*(-_t434 - _t460 - _t516) + _t519, 0);
  const double _t568 = _t173*_t249;
  const double _t569 = _t173*_t284;
  const double _t570 = 0.2e1*_t353;
  const double _t571 = _t143*_t570;
  const double _t572 = 0.2e1*_t481;
  const double _t573 = _t130*_t222;
  const double _t575 = _t266*_t316;
  const double _t577 = _t129*_t279;
  const double _t578 = (0.1e1 / 0.3e1)*_t281;
  const double _t580 = _t267*_t327;
  const double _t581 = _t267*_t342;
  const double _t583 = _t136*_t269;
  const double _t584 = _t129*_t576;
  const double _t585 = _t255*_t258;
  const double _t587 = _t274*_t278;
  const double _t588 = _t278*_t351;
  const double _t590 = _t266*_t589;
  const double _t596 = 0.2e1*_t140;
  const double _t597 = 0.2e1*_t261;
  const double _t599 = _t137*_t271;
  const double _t601 = _t131*_t271*_t316 - 0.2e1*_t250*_t327 - 0.2e1*_t252*_t316 + _t271*_t327*_t48 + _t271*_t336 + _t271*_t598 + _t271*_t600 - _t334*_t572 + _t334*_t585 - _t336*_t596 - 0.2e1*_t340*_t342 - _t343*_t597 + _t343*_t599 - _t344*_t597 + _t344*_t599 - _t347*_t572 + _t347*_t585 + _t519 + _t586*_t599 - _t596*_t598 - _t596*_t600;
  const double _t602 = my_piecewise3(_t44, _t123*_t581 + _t128*_t578 + _t132*_t532 + _t134*_t580 + _t138*_t159*_t265 + _t138*_t171*_t241 + _t170*_t555 + _t172*((0.4e1 / 0.9e1)*_t110*_t205*_t25*_t26 + (0.4e1 / 0.9e1)*_t123*_t205*_t25*_t26 + (0.2e1 / 0.9e1)*_t159*_t205*_t25*_t26 + (0.2e1 / 0.9e1)*_t165*_t205*_t25*_t26 - 0.1e1 / 0.3e1*_t432 - 0.1e1 / 0.3e1*_t458 - _t533 - _t556 - _t579) - _t256*_t572 + _t256*_t575 + _t257*_t258 - _t259*_t576 - _t260*_t576 + _t268*_t590 + _t269*_t574 + _t269*_t582 + _t269*_t592 - _t270*_t572 + _t270*_t575 + _t270*_t585 + _t271*_t504 + _t272*_t578 - _t272*_t584 + _t282*_t338 + _t282*_t339 + _t282*_t348 + _t334*_t573 + _t337*_t484 + _t337*_t487 + _t337*_t498 + _t337*_t512 - _t338*_t577 - _t339*_t577 + _t343*_t583 + _t343*_t587 + _t344*_t583 + _t345*_t488 + _t345*_t502 + _t345*_t515 + _t347*_t573 - _t348*_t577 + _t352*(-_t264 - _t390 - _t511 - _t538 - _t561) + _t393*_t505 + _t479*_t578 - _t482 - _t483 - 0.2e1*_t494 - _t495 - _t509 + _t514*_t588 + _t518*_t595 + _t586*_t587 + _t601, 0);
  const double _t635 = _t143*_t388;
  const double _t636 = _t143*_t395;
  const double _t637 = _t173*_t570;
  const double _t638 = _t250*_t374;
  const double _t639 = _t252*_t381;
  const double _t641 = _t130*_t381;
  const double _t644 = _t340*_t391;
  const double _t647 = _t136*_t393;
  const double _t650 = _t394*_t508;
  const double _t654 = _t517*_t595;
  const double _t655 = my_piecewise3(_t44, _t123*_t138*_t391 + _t128*_t282 + _t132*_t614 + _t134*_t138*_t374 + _t159*_t581 + _t170*_t627 + _t171*_t580 + _t172*((0.2e1 / 0.9e1)*_t110*_t205*_t25*_t26 + (0.2e1 / 0.9e1)*_t123*_t205*_t25*_t26 + (0.4e1 / 0.9e1)*_t159*_t205*_t25*_t26 + (0.4e1 / 0.9e1)*_t165*_t205*_t25*_t26 - _t579 - _t615 - _t619 - _t628 - _t632) + _t256*_t641 - _t259*_t279 - _t260*_t279 + _t270*_t641 + _t271*_t389 + _t271*_t645 + _t272*_t282 - _t272*_t577 + _t282*_t479 + _t334*_t575 + _t335*_t640 + _t335*_t646 + _t335*_t652 + _t337*_t642 + _t337*_t643 + _t337*_t649 + _t337*_t653 + _t338*_t578 - _t338*_t584 + _t339*_t578 - _t339*_t584 + _t343*_t590 + _t343*_t647 + _t344*_t588 + _t344*_t647 + _t347*_t575 + _t348*_t578 - _t348*_t584 + _t352*_t651 - _t389*_t596 + _t392*_t583 - _t392*_t597 + _t392*_t599 + _t393*_t574 + _t393*_t582 + _t393*_t592 + _t586*_t590 + _t591*_t654 - _t596*_t645 + _t601 - _t638 - _t639 - _t644 - _t650, 0);
  const double _t657 = _t153*_t66;
  const double _t675 = (_t173 * _t173 * _t173);
  const double _t676 = 0.3e1*_t173*_t395;
  const double _t677 = 0.6e1*_t140;
  const double _t678 = _t165*_t499;
  const double _t679 = _t381*_t499;
  const double _t680 = my_piecewise3(_t44, _t129*_t136*_t165*_t392*_t506 + _t132*_t672 + _t137*_t392*_t503 + _t159*_t391*_t500 + _t170*_t667 + _t171*_t374*_t500 + _t172*((0.2e1 / 0.3e1)*_t159*_t205*_t25*_t26 + (0.2e1 / 0.3e1)*_t165*_t205*_t25*_t26 - _t496 - _t618 - _t631 - _t668 - _t673) - 0.6e1*_t261*_t392 + _t278*_t346*_t651 + _t334*_t679 + _t338*_t478 - _t338*_t507 + _t339*_t478 - _t339*_t507 + _t347*_t679 + _t348*_t478 - _t348*_t507 + _t389*_t503 - _t389*_t677 + _t392*_t499*_t589 + _t394*_t654 + _t486*_t642 + _t486*_t643 + _t486*_t649 + _t486*_t653 + _t503*_t645 + _t519 + _t590*_t648 - 0.3e1*_t638 - 0.3e1*_t639 + _t640*_t678 - 0.3e1*_t644 - _t645*_t677 + _t646*_t678 - 0.3e1*_t650 + _t652*_t678, 0);
  const double _t400 = -_t399*_t76;
  const double _t403 = _t287*_t73;
  const double _t404 = _t179*_t56;
  const double _t405 = 0.18e2*_t404;
  const double _t407 = -0.24e2*_t406*_t56/pow(_t1, 0.5e1);
  const double _t418 = _t144*_t179;
  const double _t475 = _hc13[2]*_t143;
  const double _t604 = _t306*na;
  const double _t605 = -_t178 - _t248 - _t354*_t386*_t406 - _t387 + _t407;
  const double _t606 = 0.2e1*_t355*_t73 + _t400;
  const double _t634 = _t174*na;
  const double _t656 = _t397*_t73;
  const double d3F_dna3 = 0.6e1*_t114 + 0.6e1*_t127 + 0.6e1*_t147 + _t400 + (0.3e1 / 0.4e1)*_t401 + (0.3e1 / 0.4e1)*_t402 + 0.3e1*_t403 + _t57*((0.3e1 / 0.8e1)*_t113*_t193 + (0.3e1 / 0.8e1)*_t126*_t200 + _t175*(_hc13[1]*_t520 + _hc13[3]*_t474 + _hc14[1]*_t520 + _hc14[2]*_t477 + _hc14[3]*_t474 + _hc15[1]*_t520 + _hc15[2]*_t477 + _hc15[3]*_t474 + _t475*_t476) + (0.3e1 / 0.8e1)*_t225*_t88 + (0.3e1 / 0.8e1)*_t244*_t96 - _t246*_t398 + 0.3e1*_t285*_t304 - _t285*_t473 + _t405*nb + 0.18e2*_t406*_t418 + _t407 + _t64*(_hc3[1]*_t450 + _hc3[3]*_t419 + _hc4[1]*_t450 + _hc4[2]*_t422 + _hc4[3]*_t419 + _hc5[1]*_t450 + _hc5[2]*_t422 + _hc5[3]*_t419 + _t420*_t421) + _t68*(_hc10[1]*_t472 + _hc10[3]*_t451 + _hc11[1]*_t472 + _hc11[2]*_t454 + _hc11[3]*_t451 + _hc9[1]*_t472 + _hc9[2]*_t454 + _hc9[3]*_t451 + _t452*_t453) + _t89*my_piecewise3(_t17, 0, _t412*_t87 + _t413*_t414) + _t97*my_piecewise3(_t36, 0, _t415*_t95 + _t416*_t417)) + 0.6e1*_t60;
  const double d3F_dna2_dnb = 0.4e1*_t114 + 0.4e1*_t127 + 0.4e1*_t147 + 0.2e1*_t163 + 0.2e1*_t169 + _t305*_t71 + _t369*_t66 + _t370*_t61 + (0.1e1 / 0.2e1)*_t401 + (0.1e1 / 0.2e1)*_t402 + _t403 + _t57*(_t144*_t187 + _t175*(_hc13[1]*_t602 + _hc13[2]*_t569 + _hc13[3]*_t568 + _hc14[1]*_t602 + _hc14[2]*_t569 + _hc14[2]*_t571 + _hc14[3]*_t568 + _hc15[1]*_t602 + _hc15[2]*_t569 + _hc15[2]*_t571 + _hc15[3]*_t568 + _t475*_t570) + _t180*_t604 + _t182 + _t193*_t302 + _t200*_t301 + _t201*_t294 + _t202*_t299 + _t225*_t300 + _t244*_t303 + _t245*_t354 - _t247*nb - _t285*_t603 + _t286 + (0.1e1 / 0.4e1)*_t319*_t88 + (0.1e1 / 0.4e1)*_t330*_t96 + _t398*_t404 + _t399*_t418 + _t605 + _t64*(_hc3[1]*_t545 + _hc3[2]*_t522 + _hc3[3]*_t521 + _hc4[1]*_t545 + _hc4[2]*_t522 + _hc4[2]*_t524 + _hc4[3]*_t521 + _hc5[1]*_t545 + _hc5[2]*_t522 + _hc5[2]*_t524 + _hc5[3]*_t521 + _t420*_t523) + _t68*(_hc10[1]*_t565 + _hc10[2]*_t547 + _hc10[3]*_t546 + _hc11[1]*_t565 + _hc11[2]*_t547 + _hc11[2]*_t549 + _hc11[3]*_t546 + _hc9[1]*_t565 + _hc9[2]*_t547 + _hc9[2]*_t549 + _hc9[3]*_t546 + _t452*_t548) + _t89*my_piecewise3(_t17, 0, _t527*_t87 + _t528*_t567 + _t531*_t87) + _t97*my_piecewise3(_t36, 0, _t550*_t95 + _t551*_t566 + _t554*_t95)) + _t59*_t71 + 0.4e1*_t60 + _t606;
  const double d3F_dna_dnb2 = 0.2e1*_t114 + 0.2e1*_t127 + _t144*_t304*_t71 + 0.4e1*_t149 + 0.4e1*_t163 + 0.4e1*_t169 + 0.4e1*_t176 + (0.1e1 / 0.4e1)*_t401 + (0.1e1 / 0.4e1)*_t402 + _t57*((0.1e1 / 0.8e1)*_t113*_t362 + (0.1e1 / 0.8e1)*_t126*_t368 + _t144*_t180*_t406 + (0.1e1 / 0.4e1)*_t162*_t299 + (0.1e1 / 0.4e1)*_t168*_t294 + _t174*_t187 + _t175*(_hc13[1]*_t655 + _hc13[2]*_t636 + _hc13[2]*_t637 + _hc13[3]*_t635 + _hc14[1]*_t655 + _hc14[2]*_t636 + _hc14[2]*_t637 + _hc14[3]*_t635 + _hc15[1]*_t655 + _hc15[2]*_t636 + _hc15[2]*_t637 + _hc15[3]*_t635) + _t179*_t398*_t634 + _t181*nb + _t304*_t396 + _t319*_t370 + _t330*_t369 + _t354*_t385 + (0.1e1 / 0.8e1)*_t377*_t96 + (0.1e1 / 0.8e1)*_t384*_t88 - _t386*_t634 - _t396*_t603 + 0.12e2*_t404*na + _t605 + _t64*(_hc3[1]*_t620 + _hc3[2]*_t608 + _hc3[2]*_t609 + _hc3[3]*_t607 + _hc4[1]*_t620 + _hc4[2]*_t608 + _hc4[2]*_t609 + _hc4[3]*_t607 + _hc5[1]*_t620 + _hc5[2]*_t608 + _hc5[2]*_t609 + _hc5[3]*_t607) + _t68*(_hc10[1]*_t633 + _hc10[2]*_t622 + _hc10[2]*_t623 + _hc10[3]*_t621 + _hc11[1]*_t633 + _hc11[2]*_t622 + _hc11[2]*_t623 + _hc11[3]*_t621 + _hc9[1]*_t633 + _hc9[2]*_t622 + _hc9[2]*_t623 + _hc9[3]*_t621) + _t89*my_piecewise3(_t17, 0, _t567*_t612 + _t611*_t87 + _t613*_t87) + _t97*my_piecewise3(_t36, 0, _t566*_t625 + _t624*_t95 + _t626*_t95)) + _t59*_t72 + _t606 + _t656 + (0.1e1 / 0.2e1)*_t657 + (0.1e1 / 0.2e1)*_t658;
  const double d3F_dnb3 = 0.6e1*_t149 + 0.6e1*_t163 + 0.6e1*_t169 + 0.6e1*_t176 + _t400 + _t57*(0.3e1*_t145*_t396 + (0.3e1 / 0.8e1)*_t153*_t377 + (0.3e1 / 0.8e1)*_t157*_t384 + (0.3e1 / 0.8e1)*_t162*_t368 + (0.3e1 / 0.8e1)*_t168*_t362 + _t175*(_hc13[1]*_t680 + _hc13[2]*_t676 + _hc13[3]*_t675 + _hc14[1]*_t680 + _hc14[2]*_t676 + _hc14[3]*_t675 + _hc15[1]*_t680 + _hc15[2]*_t676 + _hc15[3]*_t675) + 0.18e2*_t179*_t604 - _t396*_t473 + _t405*na + _t407 - 0.12e2*_t634*_t75 + _t64*(_hc3[1]*_t674 + _hc3[2]*_t671 + _hc3[3]*_t670 + _hc4[1]*_t674 + _hc4[2]*_t671 + _hc4[3]*_t670 + _hc5[1]*_t674 + _hc5[2]*_t671 + _hc5[3]*_t670) + _t68*(_hc10[1]*_t669 + _hc10[2]*_t666 + _hc10[3]*_t665 + _hc11[1]*_t669 + _hc11[2]*_t666 + _hc11[3]*_t665 + _hc9[1]*_t669 + _hc9[2]*_t666 + _hc9[3]*_t665) + _t89*my_piecewise3(_t17, 0, _t414*_t662 + _t661*_t87) + _t97*my_piecewise3(_t36, 0, _t417*_t664 + _t663*_t95)) + 0.3e1*_t656 + (0.3e1 / 0.4e1)*_t657 + (0.3e1 / 0.4e1)*_t658;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#endif
}
#endif