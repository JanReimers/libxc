/*
  Generated from python/lda_exc/lda_c_pk09.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pk09
*/

#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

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

static inline void f_r_num(const xc_func_type *p, double rs, double *out) {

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

static inline void f_r_den(const xc_func_type *p, double rs, double *out) {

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

static inline void f_r(const xc_func_type *p, double rs, double *out) {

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

static inline void f_s_num(const xc_func_type *p, double z, double *out) {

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

static inline void f_s_den(const xc_func_type *p, double z, double *out) {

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

static inline void f_s(const xc_func_type *p, double z, double *out) {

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

static inline void ss(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void alpha_z(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void alpha_n(const xc_func_type *p, double rs, double *out) {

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

static inline void alpha_eff(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void beta_eff(const xc_func_type *p, double rs, double *out) {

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

static inline void k_fs(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = POW_1_3(0.18e2)*M_CBRTPI;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t5/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t4/(rs * rs * rs);
#endif

  const double f = _t3*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t6*_t7;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t6*_t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t6*my_piecewise3(_t2, 0, (0.10e2 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*_t9;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t7*_t9;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t8*_t9;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t3;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t10*_t7;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = -0.3e1*_t3*_t4/(rs * rs * rs * rs);
  out[9] = d3f_drs3;
#endif
}

static inline void k_uu(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void k_dd(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void k_ud(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void D_1(const xc_func_type *p, double k, double *out) {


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

static inline void D_2(const xc_func_type *p, double k, double *out) {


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

static inline void D_3(const xc_func_type *p, double k, double *out) {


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

static inline void D_4(const xc_func_type *p, double k, double *out) {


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

static inline void D_5(const xc_func_type *p, double k, double *out) {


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

static inline void D_6(const xc_func_type *p, double k, double *out) {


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

static inline void D_7(const xc_func_type *p, double k, double *out) {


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

static inline void D_8(const xc_func_type *p, double k, double *out) {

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

static inline void Q_1ud(const xc_func_type *p, double k, double *out) {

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

static inline void Q_2ud(const xc_func_type *p, double k, double *out) {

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

static inline void Q_3ud(const xc_func_type *p, double k, double *out) {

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

static inline void ec_opp(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void ec_par(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  k_dd(p, rs, z, _hc0);
  double _hc1[4];
  Q_1ud(p, _hc0[0], _hc1);
  double _hc2[4];
  Q_2ud(p, _hc0[0], _hc2);
  double _hc3[4];
  Q_3ud(p, _hc0[0], _hc3);
  double _hc4[10];
  k_uu(p, rs, z, _hc4);
  double _hc5[4];
  Q_1ud(p, _hc4[0], _hc5);
  double _hc6[4];
  Q_2ud(p, _hc4[0], _hc6);
  double _hc7[4];
  Q_3ud(p, _hc4[0], _hc7);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t4 = my_piecewise3(_t2, _t3, (_t1 * _t1));
  const double _t5 = (0.1e1 / 0.8e1)*_hc5[0] + (0.1e1 / 0.8e1)*_hc6[0] + (0.1e1 / 0.8e1)*_hc7[0];
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t7, _t3, (_t6 * _t6));
  const double _t9 = (0.1e1 / 0.8e1)*_hc1[0] + (0.1e1 / 0.8e1)*_hc2[0] + (0.1e1 / 0.8e1)*_hc3[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 0.2e1*z;
  const double _t11 = my_piecewise3(_t2, 0, _t10 + 0.2e1);
  const double _t12 = my_piecewise3(_t7, 0, _t10 - 0.2e1);
  const double _t13 = _hc4[1]*_hc5[1] + _hc4[1]*_hc6[1] + _hc4[1]*_hc7[1];
  const double _t14 = (0.1e1 / 0.8e1)*_t4;
  const double _t15 = _hc0[1]*_hc1[1] + _hc0[1]*_hc2[1] + _hc0[1]*_hc3[1];
  const double _t16 = (0.1e1 / 0.8e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = my_piecewise3(_t2, 0, 0.2e1);
  const double _t18 = my_piecewise3(_t7, 0, 0.2e1);
  const double _t19 = (0.1e1 / 0.4e1)*_t11;
  const double _t20 = (0.1e1 / 0.4e1)*_t12;
  const double _t21 = ((_hc4[1]) * (_hc4[1]));
  const double _t22 = _hc4[2]*_hc5[1] + _hc4[2]*_hc6[1] + _hc4[2]*_hc7[1] + _hc5[2]*_t21 + _hc6[2]*_t21 + _hc7[2]*_t21;
  const double _t23 = ((_hc0[1]) * (_hc0[1]));
  const double _t24 = _hc0[2]*_hc1[1] + _hc0[2]*_hc2[1] + _hc0[2]*_hc3[1] + _hc1[2]*_t23 + _hc2[2]*_t23 + _hc3[2]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t26 = _hc4[1]*_hc5[2];
  const double _t27 = 0.3e1*_hc4[2];
  const double _t28 = _hc4[1]*_t27;
  const double _t29 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t30 = _hc0[1]*_hc1[2];
  const double _t31 = 0.3e1*_hc0[2];
  const double _t32 = _hc0[1]*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc4[4]*_hc5[1] + _hc4[4]*_hc6[1] + _hc4[4]*_hc7[1];
  const double _t34 = _hc0[4]*_hc1[1] + _hc0[4]*_hc2[1] + _hc0[4]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = (0.1e1 / 0.8e1)*_t33;
  const double _t36 = (0.1e1 / 0.8e1)*_t34;
  const double _t37 = _hc4[1]*_hc4[4];
  const double _t38 = _hc4[5]*_hc5[1] + _hc4[5]*_hc6[1] + _hc4[5]*_hc7[1] + _hc5[2]*_t37 + _hc6[2]*_t37 + _hc7[2]*_t37;
  const double _t39 = _hc0[1]*_hc0[4];
  const double _t40 = _hc0[5]*_hc1[1] + _hc0[5]*_hc2[1] + _hc0[5]*_hc3[1] + _hc1[2]*_t39 + _hc2[2]*_t39 + _hc3[2]*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc4[2]*_hc4[4];
  const double _t42 = 0.2e1*_hc4[5];
  const double _t43 = _hc4[1]*_t42;
  const double _t44 = _hc4[4]*_t21;
  const double _t45 = _hc0[2]*_hc0[4];
  const double _t46 = 0.2e1*_hc0[5];
  const double _t47 = _hc0[1]*_t46;
  const double _t48 = _hc0[4]*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = ((_hc4[4]) * (_hc4[4]));
  const double _t50 = _hc4[7]*_hc5[1] + _hc4[7]*_hc6[1] + _hc4[7]*_hc7[1] + _hc5[2]*_t49 + _hc6[2]*_t49 + _hc7[2]*_t49;
  const double _t51 = ((_hc0[4]) * (_hc0[4]));
  const double _t52 = _hc0[7]*_hc1[1] + _hc0[7]*_hc2[1] + _hc0[7]*_hc3[1] + _hc1[2]*_t51 + _hc2[2]*_t51 + _hc3[2]*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _hc4[1]*_hc4[7];
  const double _t54 = _hc4[4]*_t42;
  const double _t55 = _hc4[1]*_t49;
  const double _t56 = _hc0[1]*_hc0[7];
  const double _t57 = _hc0[4]*_t46;
  const double _t58 = _hc0[1]*_t51;
  const double _t59 = ((_hc4[4]) * (_hc4[4]) * (_hc4[4]));
  const double _t60 = 0.3e1*_hc4[4]*_hc4[7];
  const double _t61 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
  const double _t62 = 0.3e1*_hc0[4]*_hc0[7];
#endif

  const double f = _t4*_t5 + _t8*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t5 + _t12*_t9 + _t13*_t14 + _t15*_t16;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t13*_t19 + _t14*_t22 + _t15*_t20 + _t16*_t24 + _t17*_t5 + _t18*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.3e1 / 0.8e1)*_t11*_t22 + (0.3e1 / 0.8e1)*_t12*_t24 + (0.3e1 / 0.8e1)*_t13*_t17 + _t14*(_hc4[3]*_hc5[1] + _hc4[3]*_hc6[1] + _hc4[3]*_hc7[1] + _hc5[3]*_t25 + _hc6[2]*_t28 + _hc6[3]*_t25 + _hc7[2]*_t28 + _hc7[3]*_t25 + _t26*_t27) + (0.3e1 / 0.8e1)*_t15*_t18 + _t16*(_hc0[3]*_hc1[1] + _hc0[3]*_hc2[1] + _hc0[3]*_hc3[1] + _hc1[3]*_t29 + _hc2[2]*_t32 + _hc2[3]*_t29 + _hc3[2]*_t32 + _hc3[3]*_t29 + _t30*_t31);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*_t33 + _t16*_t34;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t11*_t35 + _t12*_t36 + _t14*_t38 + _t16*_t40;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t14*(_hc4[6]*_hc5[1] + _hc4[6]*_hc6[1] + _hc4[6]*_hc7[1] + _hc5[2]*_t41 + _hc5[3]*_t44 + _hc6[2]*_t41 + _hc6[2]*_t43 + _hc6[3]*_t44 + _hc7[2]*_t41 + _hc7[2]*_t43 + _hc7[3]*_t44 + _t26*_t42) + _t16*(_hc0[6]*_hc1[1] + _hc0[6]*_hc2[1] + _hc0[6]*_hc3[1] + _hc1[2]*_t45 + _hc1[3]*_t48 + _hc2[2]*_t45 + _hc2[2]*_t47 + _hc2[3]*_t48 + _hc3[2]*_t45 + _hc3[2]*_t47 + _hc3[3]*_t48 + _t30*_t46) + _t17*_t35 + _t18*_t36 + _t19*_t38 + _t20*_t40;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t14*_t50 + _t16*_t52;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.1e1 / 0.8e1)*_t11*_t50 + (0.1e1 / 0.8e1)*_t12*_t52 + _t14*(_hc4[8]*_hc5[1] + _hc4[8]*_hc6[1] + _hc4[8]*_hc7[1] + _hc5[2]*_t53 + _hc5[2]*_t54 + _hc5[3]*_t55 + _hc6[2]*_t53 + _hc6[2]*_t54 + _hc6[3]*_t55 + _hc7[2]*_t53 + _hc7[2]*_t54 + _hc7[3]*_t55) + _t16*(_hc0[8]*_hc1[1] + _hc0[8]*_hc2[1] + _hc0[8]*_hc3[1] + _hc1[2]*_t56 + _hc1[2]*_t57 + _hc1[3]*_t58 + _hc2[2]*_t56 + _hc2[2]*_t57 + _hc2[3]*_t58 + _hc3[2]*_t56 + _hc3[2]*_t57 + _hc3[3]*_t58);
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _t14*(_hc4[9]*_hc5[1] + _hc4[9]*_hc6[1] + _hc4[9]*_hc7[1] + _hc5[2]*_t60 + _hc5[3]*_t59 + _hc6[2]*_t60 + _hc6[3]*_t59 + _hc7[2]*_t60 + _hc7[3]*_t59) + _t16*(_hc0[9]*_hc1[1] + _hc0[9]*_hc2[1] + _hc0[9]*_hc3[1] + _hc1[2]*_t62 + _hc1[3]*_t61 + _hc2[2]*_t62 + _hc2[3]*_t61 + _hc3[2]*_t62 + _hc3[3]*_t61);
  out[9] = d3f_drs3;
#endif
}

static inline void ss_z0(const xc_func_type *p, double rs, double *out) {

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

static inline void opz_pow_n_gen_z0(const xc_func_type *p, double n, double *out) {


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

static inline void alpha_z_z0(const xc_func_type *p, double rs, double *out) {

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

static inline void alpha_eff_z0(const xc_func_type *p, double rs, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t1);
  const double _t3 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t1;
  const double _t5 = 1.0*my_piecewise3(0.1e1 <= p->zeta_threshold, POW_1_3(p->zeta_threshold), 0.1e1);
  double _hc0[4];
  alpha_eff_z0(p, _t2, _hc0);
  const double _t4 = _hc0[0]*_t3;
  const double _t6 = my_piecewise3(_t4*_t5 - 9.9999999999999994e-12 > 0, _t4, 9.9999999999999994e-12);
  double _hc1[4];
  Q_1ud(p, _t6, _hc1);
  double _hc2[4];
  beta_eff(p, _t2, _hc2);
  const double _t7 = _hc2[0]*_t3;
  const double _t8 = my_piecewise3(_t5*_t7 - 9.9999999999999994e-12 > 0, _t7, 9.9999999999999994e-12);
  double _hc3[4];
  Q_1ud(p, _t8, _hc3);
  double _hc4[4];
  Q_2ud(p, _t6, _hc4);
  double _hc5[4];
  Q_2ud(p, _t8, _hc5);
  double _hc6[4];
  Q_3ud(p, _t6, _hc6);
  double _hc7[4];
  Q_3ud(p, _t8, _hc7);

  const double zk = na*((0.1e1 / 0.4e1)*_hc1[0] + (0.1e1 / 0.4e1)*_hc3[0] + (0.1e1 / 0.4e1)*_hc4[0] + (0.1e1 / 0.4e1)*_hc5[0] + (0.1e1 / 0.4e1)*_hc6[0] + (0.1e1 / 0.4e1)*_hc7[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*_t2);
  const double _t4 = M_CBRT3*(M_CBRTPI * M_CBRTPI);
  const double _t5 = _t2*_t4;
  const double _t7 = 1.0*my_piecewise3(0.1e1 <= p->zeta_threshold, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t14 = (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*_t1/na;
  const double _t15 = (0.1e1 / 0.3e1)*_t4/(POW_1_3(na) * POW_1_3(na));
  double _hc0[4];
  alpha_eff_z0(p, _t3, _hc0);
  const double _t6 = _hc0[0]*_t5;
  const double _t8 = _t6*_t7 - 9.9999999999999994e-12 > 0;
  const double _t9 = my_piecewise3(_t8, _t6, 9.9999999999999994e-12);
  const double _t16 = (0.1e1 / 0.4e1)*my_piecewise3(_t8, _hc0[0]*_t15 - _hc0[1]*_t14, 0);
  double _hc1[4];
  Q_1ud(p, _t9, _hc1);
  double _hc2[4];
  beta_eff(p, _t3, _hc2);
  const double _t10 = _hc2[0]*_t5;
  const double _t11 = _t10*_t7 - 9.9999999999999994e-12 > 0;
  const double _t12 = my_piecewise3(_t11, _t10, 9.9999999999999994e-12);
  const double _t17 = (0.1e1 / 0.4e1)*my_piecewise3(_t11, _hc2[0]*_t15 - _hc2[1]*_t14, 0);
  double _hc3[4];
  Q_1ud(p, _t12, _hc3);
  double _hc4[4];
  Q_2ud(p, _t9, _hc4);
  double _hc5[4];
  Q_2ud(p, _t12, _hc5);
  double _hc6[4];
  Q_3ud(p, _t9, _hc6);
  double _hc7[4];
  Q_3ud(p, _t12, _hc7);
  const double _t13 = na*((0.1e1 / 0.4e1)*_hc1[0] + (0.1e1 / 0.4e1)*_hc3[0] + (0.1e1 / 0.4e1)*_hc4[0] + (0.1e1 / 0.4e1)*_hc5[0] + (0.1e1 / 0.4e1)*_hc6[0] + (0.1e1 / 0.4e1)*_hc7[0]);

  const double zk = _t13;
  const double dF_dna = 0.2e1*_t13 + (na * na)*(_hc1[1]*_t16 + _hc3[1]*_t17 + _hc4[1]*_t16 + _hc5[1]*_t17 + _hc6[1]*_t16 + _hc7[1]*_t17);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*_t2);
  const double _t4 = M_CBRT3*(M_CBRTPI * M_CBRTPI);
  const double _t5 = _t2*_t4;
  const double _t7 = 1.0*my_piecewise3(0.1e1 <= p->zeta_threshold, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t14 = (na * na);
  const double _t15 = POW_1_3(0.18e2)*_t1;
  const double _t17 = (0.1e1 / 0.6e1)/na;
  const double _t19 = (0.1e1 / 0.3e1)/(POW_1_3(na) * POW_1_3(na));
  const double _t29 = (0.1e1 / 0.12e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * na * POW_1_3(na));
  const double _t30 = (0.1e1 / 0.9e1)/_t14;
  const double _t31 = (0.2e1 / 0.9e1)/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[4];
  alpha_eff_z0(p, _t3, _hc0);
  const double _t6 = _hc0[0]*_t5;
  const double _t8 = _t6*_t7 - 9.9999999999999994e-12 > 0;
  const double _t9 = my_piecewise3(_t8, _t6, 9.9999999999999994e-12);
  const double _t16 = _hc0[1]*_t15;
  const double _t18 = _hc0[0]*_t4;
  const double _t20 = my_piecewise3(_t8, -_t16*_t17 + _t18*_t19, 0);
  const double _t21 = (0.1e1 / 0.4e1)*_t20;
  const double _t27 = (0.1e1 / 0.4e1)*(_t20 * _t20);
  const double _t32 = (0.1e1 / 0.4e1)*my_piecewise3(_t8, _hc0[2]*_t29 + _t16*_t30 - _t18*_t31, 0);
  double _hc1[4];
  Q_1ud(p, _t9, _hc1);
  double _hc2[4];
  beta_eff(p, _t3, _hc2);
  const double _t10 = _hc2[0]*_t5;
  const double _t11 = _t10*_t7 - 9.9999999999999994e-12 > 0;
  const double _t12 = my_piecewise3(_t11, _t10, 9.9999999999999994e-12);
  const double _t22 = _hc2[1]*_t15;
  const double _t23 = _hc2[0]*_t4;
  const double _t24 = my_piecewise3(_t11, -_t17*_t22 + _t19*_t23, 0);
  const double _t25 = (0.1e1 / 0.4e1)*_t24;
  const double _t28 = (0.1e1 / 0.4e1)*(_t24 * _t24);
  const double _t33 = (0.1e1 / 0.4e1)*my_piecewise3(_t11, _hc2[2]*_t29 + _t22*_t30 - _t23*_t31, 0);
  double _hc3[4];
  Q_1ud(p, _t12, _hc3);
  double _hc4[4];
  Q_2ud(p, _t9, _hc4);
  double _hc5[4];
  Q_2ud(p, _t12, _hc5);
  double _hc6[4];
  Q_3ud(p, _t9, _hc6);
  double _hc7[4];
  Q_3ud(p, _t12, _hc7);
  const double _t13 = na*((0.1e1 / 0.4e1)*_hc1[0] + (0.1e1 / 0.4e1)*_hc3[0] + (0.1e1 / 0.4e1)*_hc4[0] + (0.1e1 / 0.4e1)*_hc5[0] + (0.1e1 / 0.4e1)*_hc6[0] + (0.1e1 / 0.4e1)*_hc7[0]);
  const double _t26 = _hc1[1]*_t21 + _hc3[1]*_t25 + _hc4[1]*_t21 + _hc5[1]*_t25 + _hc6[1]*_t21 + _hc7[1]*_t25;

  const double zk = _t13;
  const double dF_dna = 0.2e1*_t13 + _t14*_t26;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc3[0] + (0.1e1 / 0.2e1)*_hc4[0] + (0.1e1 / 0.2e1)*_hc5[0] + (0.1e1 / 0.2e1)*_hc6[0] + (0.1e1 / 0.2e1)*_hc7[0] + _t14*(_hc1[1]*_t32 + _hc1[2]*_t27 + _hc3[1]*_t33 + _hc3[2]*_t28 + _hc4[1]*_t32 + _hc4[2]*_t27 + _hc5[1]*_t33 + _hc5[2]*_t28 + _hc6[1]*_t32 + _hc6[2]*_t27 + _hc7[1]*_t33 + _hc7[2]*_t28) + 0.4e1*_t26*na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(na);
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t2/_t3;
  const double _t5 = M_CBRT3;
  const double _t6 = (M_CBRTPI * M_CBRTPI);
  const double _t7 = _t5*_t6;
  const double _t8 = _t3*_t7;
  const double _t10 = 1.0*my_piecewise3(0.1e1 <= p->zeta_threshold, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t17 = (na * na);
  const double _t18 = POW_1_3(0.18e2)*_t1;
  const double _t20 = (0.1e1 / 0.6e1)/na;
  const double _t22 = (0.1e1 / 0.3e1)/(POW_1_3(na) * POW_1_3(na));
  const double _t32 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t34 = (0.1e1 / 0.12e2)/(na * na * POW_1_3(na));
  const double _t35 = (0.1e1 / 0.9e1)/_t17;
  const double _t36 = (0.2e1 / 0.9e1)/(na * POW_1_3(na) * POW_1_3(na));
  const double _t47 = (0.1e1 / 0.4e1)/(na * na * na * POW_1_3(na));
  const double _t48 = (0.5e1 / 0.27e2)/(na * na * na);
  const double _t49 = (0.1e1 / 0.36e2)*_t2*_t5/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[4];
  alpha_eff_z0(p, _t4, _hc0);
  const double _t9 = _hc0[0]*_t8;
  const double _t11 = _t10*_t9 - 9.9999999999999994e-12 > 0;
  const double _t12 = my_piecewise3(_t11, _t9, 9.9999999999999994e-12);
  const double _t19 = _hc0[1]*_t18;
  const double _t21 = _hc0[0]*_t7;
  const double _t23 = my_piecewise3(_t11, -_t19*_t20 + _t21*_t22, 0);
  const double _t24 = (0.1e1 / 0.4e1)*_t23;
  const double _t30 = (0.1e1 / 0.4e1)*(_t23 * _t23);
  const double _t33 = _hc0[2]*_t32;
  const double _t37 = my_piecewise3(_t11, _t19*_t35 - _t21*_t36 + _t33*_t34, 0);
  const double _t38 = (0.1e1 / 0.4e1)*_t37;
  const double _t43 = (0.3e1 / 0.2e1)*_t23;
  const double _t45 = (0.1e1 / 0.4e1)*(_t23 * _t23 * _t23);
  const double _t51 = (0.1e1 / 0.4e1)*my_piecewise3(_t11, (0.10e2 / 0.27e2)*_hc0[0]*_t5*_t50*_t6 - _hc0[3]*_t49 - _t19*_t48 - _t33*_t47, 0);
  const double _t53 = (0.3e1 / 0.4e1)*_t23*_t37;
  double _hc1[4];
  Q_1ud(p, _t12, _hc1);
  double _hc2[4];
  beta_eff(p, _t4, _hc2);
  const double _t13 = _hc2[0]*_t8;
  const double _t14 = _t10*_t13 - 9.9999999999999994e-12 > 0;
  const double _t15 = my_piecewise3(_t14, _t13, 9.9999999999999994e-12);
  const double _t25 = _hc2[1]*_t18;
  const double _t26 = _hc2[0]*_t7;
  const double _t27 = my_piecewise3(_t14, -_t20*_t25 + _t22*_t26, 0);
  const double _t28 = (0.1e1 / 0.4e1)*_t27;
  const double _t31 = (0.1e1 / 0.4e1)*(_t27 * _t27);
  const double _t39 = _hc2[2]*_t32;
  const double _t40 = my_piecewise3(_t14, _t25*_t35 - _t26*_t36 + _t34*_t39, 0);
  const double _t41 = (0.1e1 / 0.4e1)*_t40;
  const double _t44 = (0.3e1 / 0.2e1)*_t27;
  const double _t46 = (0.1e1 / 0.4e1)*(_t27 * _t27 * _t27);
  const double _t52 = (0.1e1 / 0.4e1)*my_piecewise3(_t14, (0.10e2 / 0.27e2)*_hc2[0]*_t5*_t50*_t6 - _hc2[3]*_t49 - _t25*_t48 - _t39*_t47, 0);
  const double _t54 = (0.3e1 / 0.4e1)*_t27*_t40;
  double _hc3[4];
  Q_1ud(p, _t15, _hc3);
  double _hc4[4];
  Q_2ud(p, _t12, _hc4);
  double _hc5[4];
  Q_2ud(p, _t15, _hc5);
  double _hc6[4];
  Q_3ud(p, _t12, _hc6);
  double _hc7[4];
  Q_3ud(p, _t15, _hc7);
  const double _t16 = na*((0.1e1 / 0.4e1)*_hc1[0] + (0.1e1 / 0.4e1)*_hc3[0] + (0.1e1 / 0.4e1)*_hc4[0] + (0.1e1 / 0.4e1)*_hc5[0] + (0.1e1 / 0.4e1)*_hc6[0] + (0.1e1 / 0.4e1)*_hc7[0]);
  const double _t29 = _hc1[1]*_t24 + _hc3[1]*_t28 + _hc4[1]*_t24 + _hc5[1]*_t28 + _hc6[1]*_t24 + _hc7[1]*_t28;
  const double _t42 = _hc1[1]*_t38 + _hc1[2]*_t30 + _hc3[1]*_t41 + _hc3[2]*_t31 + _hc4[1]*_t38 + _hc4[2]*_t30 + _hc5[1]*_t41 + _hc5[2]*_t31 + _hc6[1]*_t38 + _hc6[2]*_t30 + _hc7[1]*_t41 + _hc7[2]*_t31;

  const double zk = _t16;
  const double dF_dna = 0.2e1*_t16 + _t17*_t29;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc3[0] + (0.1e1 / 0.2e1)*_hc4[0] + (0.1e1 / 0.2e1)*_hc5[0] + (0.1e1 / 0.2e1)*_hc6[0] + (0.1e1 / 0.2e1)*_hc7[0] + _t17*_t42 + 0.4e1*_t29*na;
  const double d3F_dna3 = _hc1[1]*_t43 + _hc3[1]*_t44 + _hc4[1]*_t43 + _hc5[1]*_t44 + _hc6[1]*_t43 + _hc7[1]*_t44 + _t17*(_hc1[1]*_t51 + _hc1[2]*_t53 + _hc1[3]*_t45 + _hc3[1]*_t52 + _hc3[2]*_t54 + _hc3[3]*_t46 + _hc4[1]*_t51 + _hc4[2]*_t53 + _hc4[3]*_t45 + _hc5[1]*_t52 + _hc5[2]*_t54 + _hc5[3]*_t46 + _hc6[1]*_t51 + _hc6[2]*_t53 + _hc6[3]*_t45 + _hc7[1]*_t52 + _hc7[2]*_t54 + _hc7[3]*_t46) + 0.6e1*_t42*na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t3/M_CBRTPI;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*na;
  const double _t7 = _t5*nb;
  const double _t8 = _t6 - _t7;
  const double _t9 = _t5*(na - nb);
  const double _t10 = POW_1_3(p->zeta_threshold);
  const double _t11 = M_CBRT2*_t3;
  const double _t12 = _t11*POW_1_3(na);
  const double _t13 = my_piecewise3(0.2e1*_t6 <= p->zeta_threshold, _t10, _t12);
  const double _t14 = 1.0*_t13;
  const double _t15 = M_CBRT3;
  const double _t16 = (M_CBRTPI * M_CBRTPI);
  const double _t17 = _t15*_t16*_t2;
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t5*(-_t18 + 0.2e1*na) <= 0;
  const double _t20 = my_piecewise3(_t19, _t10, _t12);
  const double _t21 = _t17*_t20;
  const double _t23 = _t11*POW_1_3(nb);
  const double _t24 = my_piecewise3(0.2e1*_t7 <= p->zeta_threshold, _t10, _t23);
  const double _t25 = 1.0*_t24;
  const double _t26 = _t5*(-_t18 + 0.2e1*nb) <= 0;
  const double _t27 = my_piecewise3(_t26, _t10, _t23);
  const double _t28 = _t17*_t27;
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t33 = 0.4e1*_t31;
  double _hc0[10];
  alpha_eff(p, _t4, _t8, _hc0);
  double _hc1[10];
  alpha_eff(p, _t4, _t9, _hc1);
  const double _t22 = my_piecewise3(_hc0[0]*_t14*_t17 - 9.9999999999999994e-12 > 0, _hc1[0]*_t21, 9.9999999999999994e-12);
  double _hc2[4];
  Q_1ud(p, _t22, _hc2);
  double _hc3[4];
  Q_2ud(p, _t22, _hc3);
  double _hc4[4];
  Q_3ud(p, _t22, _hc4);
  double _hc5[10];
  alpha_eff(p, _t4, -_t8, _hc5);
  double _hc6[10];
  alpha_eff(p, _t4, -_t9, _hc6);
  const double _t29 = my_piecewise3(_hc5[0]*_t17*_t25 - 9.9999999999999994e-12 > 0, _hc6[0]*_t28, 9.9999999999999994e-12);
  double _hc7[4];
  Q_1ud(p, _t29, _hc7);
  double _hc8[4];
  Q_2ud(p, _t29, _hc8);
  double _hc9[4];
  Q_3ud(p, _t29, _hc9);
  double _hc10[4];
  beta_eff(p, _t4, _hc10);
  const double _t30 = my_piecewise3((2.0*_hc10[0]*_t13*_t15*_t16*_t2*_t24 - 9.9999999999999994e-12*_t13 - 9.9999999999999994e-12*_t24)/(_t14 + _t25) > 0, 0.2e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc10[0]*(POW_1_3(_t1) * POW_1_3(_t1))*_t20*_t27/(_t21 + _t28), 9.9999999999999994e-12);
  double _hc11[4];
  Q_1ud(p, _t30, _hc11);
  double _hc12[4];
  Q_2ud(p, _t30, _hc12);
  double _hc13[4];
  Q_3ud(p, _t30, _hc13);

  const double zk = _t1*(_t31*na*nb*(_hc11[0] + _hc12[0] + _hc13[0]) + (0.1e1 / 0.8e1)*(_hc2[0] + _hc3[0] + _hc4[0])*my_piecewise3(_t19, _t32, _t33*(na * na)) + (0.1e1 / 0.8e1)*(_hc7[0] + _hc8[0] + _hc9[0])*my_piecewise3(_t26, _t32, _t33*(nb * nb)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = (0.1e1 / 0.2e1)*_t3*_t4;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t6*na;
  const double _t8 = _t6*nb;
  const double _t9 = _t7 - _t8;
  const double _t10 = na - nb;
  const double _t11 = _t10*_t6;
  const double _t12 = POW_1_3(p->zeta_threshold);
  const double _t13 = POW_1_3(na);
  const double _t14 = M_CBRT2;
  const double _t15 = _t14*_t3;
  const double _t16 = _t13*_t15;
  const double _t17 = my_piecewise3(0.2e1*_t7 <= p->zeta_threshold, _t12, _t16);
  const double _t18 = 1.0*_t17;
  const double _t19 = M_CBRT3;
  const double _t20 = (M_CBRTPI * M_CBRTPI);
  const double _t21 = _t19*_t20;
  const double _t22 = _t2*_t21;
  const double _t24 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t25 = _t6*(-_t24 + 0.2e1*na) <= 0;
  const double _t26 = my_piecewise3(_t25, _t12, _t16);
  const double _t27 = _t22*_t26;
  const double _t29 = POW_1_3(nb);
  const double _t30 = _t15*_t29;
  const double _t31 = my_piecewise3(0.2e1*_t8 <= p->zeta_threshold, _t12, _t30);
  const double _t32 = 1.0*_t31;
  const double _t34 = _t6*(-_t24 + 0.2e1*nb) <= 0;
  const double _t35 = my_piecewise3(_t34, _t12, _t30);
  const double _t36 = _t22*_t35;
  const double _t39 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t40 = (M_PI * M_CBRTPI);
  const double _t41 = _t27 + _t36;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t35*_t42;
  const double _t45 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t46 = 0.2e1*_t45;
  const double _t48 = (_t1 * _t1);
  const double _t49 = (0.1e1 / (_t48));
  const double _t53 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t54 = (na * na);
  const double _t55 = 0.4e1*_t49;
  const double _t56 = my_piecewise3(_t25, _t53, _t54*_t55);
  const double _t58 = (nb * nb);
  const double _t59 = my_piecewise3(_t34, _t53, _t55*_t58);
  const double _t62 = 0.2e1*na;
  const double _t64 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t66 = 0.8e1*_t64;
  const double _t67 = _t58*_t66;
  const double _t68 = _t54*_t66;
  const double _t69 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t70 = (0.1e1 / 0.3e1)*_t14*_t69;
  const double _t71 = _t29*_t70;
  const double _t72 = my_piecewise3(_t34, 0, -_t71);
  const double _t73 = _t22*_t72;
  const double _t74 = (0.1e1 / (_t45));
  const double _t75 = (0.1e1 / 0.3e1)*_t21;
  const double _t76 = _t35*_t74*_t75;
  const double _t78 = (0.1e1 / 0.6e1)*_t4*_t69;
  const double _t80 = _t10*_t49;
  const double _t81 = -_t6 + _t80;
  const double _t83 = (0.1e1 / 0.8e1)*_t59;
  const double _t84 = _t26*_t74;
  const double _t85 = _t75*_t84;
  const double _t87 = _t13*_t70;
  const double _t88 = my_piecewise3(_t25, 0, (0.1e1 / 0.3e1)*_t14*_t3/(POW_1_3(na) * POW_1_3(na)) - _t87);
  const double _t89 = _t22*_t88;
  const double _t92 = (0.1e1 / 0.8e1)*_t56;
  const double _t97 = _t76 + _t85;
  const double _t101 = _t49*na*nb;
  const double _t102 = my_piecewise3(_t25, 0, -_t87);
  const double _t103 = _t102*_t22;
  const double _t104 = _t6 + _t80;
  const double _t106 = my_piecewise3(_t34, 0, (0.1e1 / 0.3e1)*_t14*_t3/(POW_1_3(nb) * POW_1_3(nb)) - _t71);
  const double _t107 = _t106*_t22;
  double _hc0[10];
  alpha_eff(p, _t5, _t9, _hc0);
  double _hc1[10];
  alpha_eff(p, _t5, _t11, _hc1);
  const double _t23 = _hc0[0]*_t18*_t22 - 9.9999999999999994e-12 > 0;
  const double _t28 = my_piecewise3(_t23, _hc1[0]*_t27, 9.9999999999999994e-12);
  const double _t86 = _hc1[0]*_t85;
  const double _t90 = -_hc1[4]*_t78;
  const double _t91 = my_piecewise3(_t23, _hc1[0]*_t89 + _t27*(-_hc1[1]*_t81 + _t90) + _t86, 0);
  const double _t105 = my_piecewise3(_t23, _hc1[0]*_t103 + _t27*(-_hc1[1]*_t104 + _t90) + _t86, 0);
  double _hc2[4];
  Q_1ud(p, _t28, _hc2);
  double _hc3[4];
  Q_2ud(p, _t28, _hc3);
  double _hc4[4];
  Q_3ud(p, _t28, _hc4);
  double _hc5[10];
  alpha_eff(p, _t5, -_t9, _hc5);
  double _hc6[10];
  alpha_eff(p, _t5, -_t11, _hc6);
  const double _t33 = _hc5[0]*_t22*_t32 - 9.9999999999999994e-12 > 0;
  const double _t37 = my_piecewise3(_t33, _hc6[0]*_t36, 9.9999999999999994e-12);
  const double _t57 = (0.1e1 / 0.8e1)*_hc2[0] + (0.1e1 / 0.8e1)*_hc3[0] + (0.1e1 / 0.8e1)*_hc4[0];
  const double _t77 = _hc6[0]*_t76;
  const double _t79 = -_hc6[4]*_t78;
  const double _t82 = my_piecewise3(_t33, _hc6[0]*_t73 + _t36*(_hc6[1]*_t81 + _t79) + _t77, 0);
  const double _t108 = my_piecewise3(_t33, _hc6[0]*_t107 + _t36*(_hc6[1]*_t104 + _t79) + _t77, 0);
  double _hc7[4];
  Q_1ud(p, _t37, _hc7);
  double _hc8[4];
  Q_2ud(p, _t37, _hc8);
  double _hc9[4];
  Q_3ud(p, _t37, _hc9);
  double _hc10[4];
  beta_eff(p, _t5, _hc10);
  const double _t38 = (2.0*_hc10[0]*_t17*_t19*_t2*_t20*_t31 - 9.9999999999999994e-12*_t17 - 9.9999999999999994e-12*_t31)/(_t18 + _t32) > 0;
  const double _t44 = _hc10[0]*_t26*_t39*_t40*_t43;
  const double _t47 = my_piecewise3(_t38, _t44*_t46, 9.9999999999999994e-12);
  const double _t60 = (0.1e1 / 0.8e1)*_hc7[0] + (0.1e1 / 0.8e1)*_hc8[0] + (0.1e1 / 0.8e1)*_hc9[0];
  const double _t93 = _hc10[0]*_t39*_t40*_t46;
  const double _t94 = _t43*_t93;
  const double _t95 = _t26*_t93;
  const double _t96 = _t42*_t95;
  const double _t98 = _t35*_t95/(_t41 * _t41);
  const double _t99 = -M_PI*_hc10[1]*_t14*_t43*_t84 + (0.4e1 / 0.3e1)*_t3*_t44;
  const double _t100 = my_piecewise3(_t38, _t72*_t96 + _t88*_t94 + _t98*(-_t73 - _t89 - _t97) + _t99, 0);
  const double _t109 = my_piecewise3(_t38, _t102*_t94 + _t106*_t96 + _t98*(-_t103 - _t107 - _t97) + _t99, 0);
  double _hc11[4];
  Q_1ud(p, _t47, _hc11);
  double _hc12[4];
  Q_2ud(p, _t47, _hc12);
  double _hc13[4];
  Q_3ud(p, _t47, _hc13);
  const double _t50 = _hc11[0] + _hc12[0] + _hc13[0];
  const double _t51 = _t49*_t50;
  const double _t52 = _t51*nb;
  const double _t61 = _t52*na + _t56*_t57 + _t59*_t60;
  const double _t63 = _t61*(_t62 + 0.2e1*nb);
  const double _t65 = -_t50*_t62*_t64*nb;

  const double zk = _t1*_t61;
  const double dF_dna = _t48*(_t101*(_hc11[1]*_t100 + _hc12[1]*_t100 + _hc13[1]*_t100) + _t52 + _t57*my_piecewise3(_t25, 0, 0.8e1*_t49*na - _t68) + _t60*my_piecewise3(_t34, 0, -_t67) + _t65 + _t83*(_hc7[1]*_t82 + _hc8[1]*_t82 + _hc9[1]*_t82) + _t92*(_hc2[1]*_t91 + _hc3[1]*_t91 + _hc4[1]*_t91)) + _t63;
  const double dF_dnb = _t48*(_t101*(_hc11[1]*_t109 + _hc12[1]*_t109 + _hc13[1]*_t109) + _t51*na + _t57*my_piecewise3(_t25, 0, -_t68) + _t60*my_piecewise3(_t34, 0, 0.8e1*_t49*nb - _t67) + _t65 + _t83*(_hc7[1]*_t108 + _hc8[1]*_t108 + _hc9[1]*_t108) + _t92*(_hc2[1]*_t105 + _hc3[1]*_t105 + _hc4[1]*_t105)) + _t63;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t3*_t6;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t8*na;
  const double _t10 = _t8*nb;
  const double _t11 = -_t10 + _t9;
  const double _t12 = na - nb;
  const double _t13 = _t12*_t8;
  const double _t14 = POW_1_3(p->zeta_threshold);
  const double _t15 = POW_1_3(na);
  const double _t16 = M_CBRT2;
  const double _t17 = _t16*_t3;
  const double _t18 = _t15*_t17;
  const double _t19 = my_piecewise3(0.2e1*_t9 <= p->zeta_threshold, _t14, _t18);
  const double _t20 = 1.0*_t19;
  const double _t21 = M_CBRT3;
  const double _t22 = (M_CBRTPI * M_CBRTPI);
  const double _t23 = _t21*_t22;
  const double _t24 = _t2*_t23;
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = _t8*(-_t26 + 0.2e1*na) <= 0;
  const double _t28 = my_piecewise3(_t27, _t14, _t18);
  const double _t29 = _t24*_t28;
  const double _t31 = POW_1_3(nb);
  const double _t32 = _t17*_t31;
  const double _t33 = my_piecewise3(0.2e1*_t10 <= p->zeta_threshold, _t14, _t32);
  const double _t34 = 1.0*_t33;
  const double _t36 = _t8*(-_t26 + 0.2e1*nb) <= 0;
  const double _t37 = my_piecewise3(_t36, _t14, _t32);
  const double _t38 = _t24*_t37;
  const double _t41 = _t29 + _t38;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t37*_t42;
  const double _t44 = _t28*_t43;
  const double _t47 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t48 = 0.2e1*_t47;
  const double _t51 = (_t1 * _t1);
  const double _t52 = (0.1e1 / (_t51));
  const double _t55 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t56 = (na * na);
  const double _t57 = 0.4e1*_t52;
  const double _t58 = my_piecewise3(_t27, _t55, _t56*_t57);
  const double _t61 = (nb * nb);
  const double _t62 = my_piecewise3(_t36, _t55, _t57*_t61);
  const double _t66 = 0.2e1*na;
  const double _t67 = 0.2e1*nb;
  const double _t68 = _t66 + _t67;
  const double _t70 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t71 = _t70*nb;
  const double _t72 = _t66*_t71;
  const double _t74 = 0.8e1*_t70;
  const double _t75 = _t61*_t74;
  const double _t76 = my_piecewise3(_t36, 0, -_t75);
  const double _t77 = _t56*_t74;
  const double _t78 = my_piecewise3(_t27, 0, 0.8e1*_t52*na - _t77);
  const double _t79 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t80 = _t16*_t79;
  const double _t81 = (0.1e1 / 0.3e1)*_t80;
  const double _t82 = _t31*_t81;
  const double _t83 = my_piecewise3(_t36, 0, -_t82);
  const double _t84 = _t24*_t83;
  const double _t85 = (0.1e1 / (_t47));
  const double _t86 = _t23*_t85;
  const double _t87 = (0.1e1 / 0.3e1)*_t86;
  const double _t88 = _t37*_t87;
  const double _t90 = (0.1e1 / 0.6e1)*_t79;
  const double _t91 = _t6*_t90;
  const double _t93 = _t12*_t52;
  const double _t94 = -_t8 + _t93;
  const double _t98 = (0.1e1 / 0.8e1)*_t62;
  const double _t99 = _t28*_t87;
  const double _t101 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t102 = _t15*_t81;
  const double _t103 = my_piecewise3(_t27, 0, (0.1e1 / 0.3e1)*_t101*_t16*_t3 - _t102);
  const double _t104 = _t103*_t24;
  const double _t107 = -_t94;
  const double _t111 = (0.1e1 / 0.8e1)*_t58;
  const double _t114 = _t28*_t42;
  const double _t116 = _t88 + _t99;
  const double _t117 = -_t104 - _t116 - _t84;
  const double _t118 = (0.1e1 / (_t41 * _t41));
  const double _t119 = _t118*_t37;
  const double _t120 = _t119*_t28;
  const double _t123 = (0.4e1 / 0.3e1)*_t3;
  const double _t127 = _t52*na;
  const double _t130 = my_piecewise3(_t27, 0, -_t77);
  const double _t131 = my_piecewise3(_t36, 0, 0.8e1*_t52*nb - _t75);
  const double _t132 = my_piecewise3(_t27, 0, -_t102);
  const double _t133 = _t132*_t24;
  const double _t134 = _t8 + _t93;
  const double _t135 = -_t134;
  const double _t139 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t140 = my_piecewise3(_t36, 0, (0.1e1 / 0.3e1)*_t139*_t16*_t3 - _t82);
  const double _t141 = _t140*_t24;
  const double _t145 = -_t116 - _t133 - _t141;
  const double _t151 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t153 = 0.24e2*_t151;
  const double _t154 = _t153*_t61;
  const double _t155 = 0.8e1*_t52;
  const double _t156 = _t70*na;
  const double _t157 = _t153*_t56;
  const double _t159 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t160 = (0.4e1 / 0.9e1)*_t159*_t16;
  const double _t161 = _t160*_t31;
  const double _t162 = my_piecewise3(_t36, 0, _t161);
  const double _t163 = _t162*_t24;
  const double _t164 = (0.2e1 / 0.3e1)*_t86;
  const double _t165 = _t164*_t83;
  const double _t166 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t167 = (0.2e1 / 0.9e1)*_t166*_t23;
  const double _t169 = 0.2e1*_t84;
  const double _t170 = _t164*_t37;
  const double _t171 = (0.2e1 / 0.9e1)*_t159;
  const double _t173 = 0.2e1*_t52;
  const double _t174 = 0.2e1*_t12*_t70;
  const double _t175 = -_t173 + _t174;
  const double _t181 = _t103*_t164;
  const double _t182 = (0.2e1 / 0.9e1)*_t17;
  const double _t183 = _t101*_t80;
  const double _t184 = my_piecewise3(_t27, 0, (0.4e1 / 0.9e1)*_t15*_t159*_t16 - _t182/(na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.9e1*_t183);
  const double _t185 = _t184*_t24;
  const double _t186 = _t164*_t28;
  const double _t187 = 0.2e1*_t104;
  const double _t192 = 0.4e1*_t156;
  const double _t198 = _t42*_t83;
  const double _t200 = 0.4e1*_t47;
  const double _t202 = (0.8e1 / 0.3e1)*_t3;
  const double _t208 = -0.2e1 / 0.9e1*_t166*_t21*_t22*_t28 - 0.2e1 / 0.9e1*_t166*_t21*_t22*_t37;
  const double _t209 = _t117*_t119;
  const double _t211 = _t118*_t28*_t83;
  const double _t213 = _t170 + _t186;
  const double _t215 = _t28*_t37/(_t41 * _t41 * _t41);
  const double _t219 = _t127*nb;
  const double _t224 = _t83*_t87;
  const double _t225 = _t139*_t80;
  const double _t226 = my_piecewise3(_t36, 0, _t161 - 0.1e1 / 0.9e1*_t225);
  const double _t227 = _t226*_t24;
  const double _t228 = _t140*_t87;
  const double _t233 = _t132*_t87;
  const double _t234 = _t15*_t160;
  const double _t235 = my_piecewise3(_t27, 0, -0.1e1 / 0.9e1*_t183 + _t234);
  const double _t236 = _t235*_t24;
  const double _t237 = _t103*_t87;
  const double _t246 = _t140*_t42;
  const double _t252 = _t119*_t145;
  const double _t254 = _t118*_t140*_t28;
  const double _t257 = 0.2e1*_t133;
  const double _t258 = 0.2e1*_t141;
  const double _t259 = -_t213 - _t257 - _t258;
  const double _t263 = my_piecewise3(_t27, 0, _t234);
  const double _t264 = _t24*_t263;
  const double _t265 = _t132*_t164;
  const double _t266 = _t173 + _t174;
  const double _t269 = _t140*_t164;
  const double _t270 = my_piecewise3(_t36, 0, (0.4e1 / 0.9e1)*_t159*_t16*_t31 - _t182/(nb * POW_1_3(nb) * POW_1_3(nb)) - 0.2e1 / 0.9e1*_t225);
  const double _t271 = _t24*_t270;
  double _hc0[10];
  alpha_eff(p, _t7, _t11, _hc0);
  double _hc1[10];
  alpha_eff(p, _t7, _t13, _hc1);
  const double _t25 = _hc0[0]*_t20*_t24 - 9.9999999999999994e-12 > 0;
  const double _t30 = my_piecewise3(_t25, _hc1[0]*_t29, 9.9999999999999994e-12);
  const double _t100 = _hc1[0]*_t99;
  const double _t105 = _hc1[4]*_t6;
  const double _t106 = -_t105*_t90;
  const double _t108 = _hc1[1]*_t107 + _t106;
  const double _t109 = my_piecewise3(_t25, _hc1[0]*_t104 + _t100 + _t108*_t29, 0);
  const double _t136 = _hc1[1]*_t135 + _t106;
  const double _t137 = my_piecewise3(_t25, _hc1[0]*_t133 + _t100 + _t136*_t29, 0);
  const double _t179 = (_t109 * _t109);
  const double _t180 = -_hc1[0]*_t167*_t28;
  const double _t188 = _t105*_t171;
  const double _t189 = -_hc1[7]*_t91;
  const double _t190 = -_hc1[5]*_t91;
  const double _t191 = my_piecewise3(_t25, _hc1[0]*_t181 + _hc1[0]*_t185 + _t108*_t186 + _t108*_t187 + _t180 + _t29*(_hc1[1]*_t175 + _t107*(_hc1[2]*_t107 + _t190) + _t188 - _t91*(_hc1[5]*_t107 + _t189)), 0);
  const double _t232 = _t109*_t137;
  const double _t238 = _hc1[2]*_t135 + _t190;
  const double _t239 = _t188 - _t91*(_hc1[5]*_t135 + _t189);
  const double _t240 = my_piecewise3(_t25, _hc1[0]*_t233 + _hc1[0]*_t236 + _hc1[0]*_t237 + _t104*_t136 + _t108*_t133 + _t108*_t99 + _t136*_t99 + _t180 + _t29*(_hc1[1]*_t174 + _t107*_t238 + _t239), 0);
  const double _t262 = (_t137 * _t137);
  const double _t267 = my_piecewise3(_t25, _hc1[0]*_t264 + _hc1[0]*_t265 + _t136*_t186 + _t136*_t257 + _t180 + _t29*(_hc1[1]*_t266 + _t135*_t238 + _t239), 0);
  double _hc2[4];
  Q_1ud(p, _t30, _hc2);
  double _hc3[4];
  Q_2ud(p, _t30, _hc3);
  double _hc4[4];
  Q_3ud(p, _t30, _hc4);
  double _hc5[10];
  alpha_eff(p, _t7, -_t11, _hc5);
  double _hc6[10];
  alpha_eff(p, _t7, -_t13, _hc6);
  const double _t35 = _hc5[0]*_t24*_t34 - 9.9999999999999994e-12 > 0;
  const double _t39 = my_piecewise3(_t35, _hc6[0]*_t38, 9.9999999999999994e-12);
  const double _t59 = _hc2[0] + _hc3[0] + _hc4[0];
  const double _t60 = (0.1e1 / 0.8e1)*_t59;
  const double _t89 = _hc6[0]*_t88;
  const double _t92 = -_hc6[4]*_t91;
  const double _t95 = _hc6[1]*_t94 + _t92;
  const double _t96 = my_piecewise3(_t35, _hc6[0]*_t84 + _t38*_t95 + _t89, 0);
  const double _t110 = _hc2[1]*_t109 + _hc3[1]*_t109 + _hc4[1]*_t109;
  const double _t138 = _hc2[1]*_t137 + _hc3[1]*_t137 + _hc4[1]*_t137;
  const double _t142 = _hc6[1]*_t134 + _t92;
  const double _t143 = my_piecewise3(_t35, _hc6[0]*_t141 + _t142*_t38 + _t89, 0);
  const double _t158 = (_t96 * _t96);
  const double _t168 = -_hc6[0]*_t167*_t37;
  const double _t172 = _hc6[4]*_t171*_t6;
  const double _t176 = -_hc6[7]*_t91;
  const double _t177 = -_hc6[5]*_t91;
  const double _t178 = my_piecewise3(_t35, _hc6[0]*_t163 + _hc6[0]*_t165 + _t168 + _t169*_t95 + _t170*_t95 + _t38*(-_hc6[1]*_t175 + _t172 - _t91*(_hc6[5]*_t94 + _t176) + _t94*(_hc6[2]*_t94 + _t177)), 0);
  const double _t223 = _t143*_t96;
  const double _t229 = _t91*(_hc6[5]*_t134 + _t176);
  const double _t230 = _hc6[2]*_t134 + _t177;
  const double _t231 = my_piecewise3(_t35, _hc6[0]*_t224 + _hc6[0]*_t227 + _hc6[0]*_t228 + _t141*_t95 + _t142*_t84 + _t142*_t88 + _t168 + _t38*(-_hc6[1]*_t174 + (0.2e1 / 0.9e1)*_hc6[4]*_t159*_t4*_t5 - _t229 + _t230*_t94) + _t88*_t95, 0);
  const double _t268 = (_t143 * _t143);
  const double _t272 = my_piecewise3(_t35, _hc6[0]*_t269 + _hc6[0]*_t271 + _t142*_t170 + _t142*_t258 + _t168 + _t38*(-_hc6[1]*_t266 + _t134*_t230 + _t172 - _t229), 0);
  double _hc7[4];
  Q_1ud(p, _t39, _hc7);
  double _hc8[4];
  Q_2ud(p, _t39, _hc8);
  double _hc9[4];
  Q_3ud(p, _t39, _hc9);
  double _hc10[4];
  beta_eff(p, _t7, _hc10);
  const double _t40 = (2.0*_hc10[0]*_t19*_t2*_t21*_t22*_t33 - 9.9999999999999994e-12*_t19 - 9.9999999999999994e-12*_t33)/(_t20 + _t34) > 0;
  const double _t45 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*_hc10[0];
  const double _t46 = _t44*_t45;
  const double _t49 = my_piecewise3(_t40, _t46*_t48, 9.9999999999999994e-12);
  const double _t63 = _hc7[0] + _hc8[0] + _hc9[0];
  const double _t64 = (0.1e1 / 0.8e1)*_t63;
  const double _t97 = _hc7[1]*_t96 + _hc8[1]*_t96 + _hc9[1]*_t96;
  const double _t112 = _t45*_t48;
  const double _t113 = _t112*_t43;
  const double _t115 = _t112*_t114;
  const double _t121 = _t112*_t120;
  const double _t122 = M_PI*_hc10[1]*_t16*_t85;
  const double _t124 = -_t122*_t44 + _t123*_t46;
  const double _t125 = my_piecewise3(_t40, _t103*_t113 + _t115*_t83 + _t117*_t121 + _t124, 0);
  const double _t144 = _hc7[1]*_t143 + _hc8[1]*_t143 + _hc9[1]*_t143;
  const double _t146 = my_piecewise3(_t40, _t113*_t132 + _t115*_t140 + _t121*_t145 + _t124, 0);
  const double _t193 = (_t125 * _t125);
  const double _t194 = _t122*_t43;
  const double _t195 = _t103*_t194;
  const double _t196 = _t114*_t122;
  const double _t197 = _t196*_t83;
  const double _t199 = _t103*_t45;
  const double _t201 = _t199*_t200;
  const double _t203 = _t199*_t43;
  const double _t204 = _t114*_t45;
  const double _t205 = _t204*_t83;
  const double _t206 = _t120*_t122;
  const double _t207 = _t117*_t206;
  const double _t210 = _t117*_t45;
  const double _t212 = _t120*_t210;
  const double _t214 = _t112*_t117;
  const double _t216 = _t214*_t215;
  const double _t217 = (0.1e1 / 0.6e1)*POW_1_3(0.12e2)*_hc10[2]*_t22*_t44*_t52 - 0.4e1 / 0.9e1*_t46*_t79;
  const double _t218 = my_piecewise3(_t40, _t113*_t184 + _t115*_t162 + _t121*(-_t163 - _t165 - _t181 - _t185 - _t208) - 0.2e1*_t195 - 0.2e1*_t197 + _t198*_t201 + _t200*_t210*_t211 + _t201*_t209 + _t202*_t203 + _t202*_t205 + _t202*_t212 - 0.2e1*_t207 + _t216*(-_t169 - _t187 - _t213) + _t217, 0);
  const double _t242 = _t125*_t146;
  const double _t243 = _t132*_t194;
  const double _t244 = _t140*_t196;
  const double _t245 = _t112*_t132;
  const double _t247 = _t103*_t112;
  const double _t248 = _t132*_t45;
  const double _t249 = _t248*_t43;
  const double _t250 = _t140*_t204;
  const double _t251 = _t145*_t206;
  const double _t253 = _t112*_t145;
  const double _t255 = _t145*_t45;
  const double _t256 = _t120*_t255;
  const double _t260 = my_piecewise3(_t40, _t113*_t235 + _t115*_t226 + _t121*(-_t208 - _t224 - _t227 - _t228 - _t233 - _t236 - _t237) + _t123*_t203 + _t123*_t205 + _t123*_t212 + _t123*_t249 + _t123*_t250 + _t123*_t256 - _t195 - _t197 + _t198*_t245 - _t207 + _t209*_t245 + _t211*_t253 + _t214*_t254 + _t216*_t259 + _t217 - _t243 - _t244 + _t246*_t247 + _t247*_t252 - _t251, 0);
  const double _t273 = (_t146 * _t146);
  const double _t274 = _t200*_t248;
  const double _t275 = my_piecewise3(_t40, _t113*_t263 + _t115*_t270 + _t121*(-_t208 - _t264 - _t265 - _t269 - _t271) + _t200*_t254*_t255 + _t202*_t249 + _t202*_t250 + _t202*_t256 + _t215*_t253*_t259 + _t217 - 0.2e1*_t243 - 0.2e1*_t244 + _t246*_t274 - 0.2e1*_t251 + _t252*_t274, 0);
  double _hc11[4];
  Q_1ud(p, _t49, _hc11);
  double _hc12[4];
  Q_2ud(p, _t49, _hc12);
  double _hc13[4];
  Q_3ud(p, _t49, _hc13);
  const double _t50 = _hc11[0] + _hc12[0] + _hc13[0];
  const double _t53 = _t50*_t52;
  const double _t54 = _t53*nb;
  const double _t65 = _t54*na + _t58*_t60 + _t62*_t64;
  const double _t69 = _t65*_t68;
  const double _t73 = -_t50*_t72;
  const double _t126 = _hc11[1]*_t125 + _hc12[1]*_t125 + _hc13[1]*_t125;
  const double _t128 = _t126*_t127;
  const double _t129 = _t110*_t111 + _t128*nb + _t54 + _t60*_t78 + _t64*_t76 + _t73 + _t97*_t98;
  const double _t147 = _hc11[1]*_t146 + _hc12[1]*_t146 + _hc13[1]*_t146;
  const double _t148 = _t147*nb;
  const double _t149 = _t111*_t138 + _t127*_t148 + _t130*_t60 + _t131*_t64 + _t144*_t98 + _t53*na + _t73;
  const double _t150 = 0.4e1*_t50;
  const double _t152 = 0.6e1*_t151*_t50*na*nb;
  const double _t220 = _t129*_t68;
  const double _t221 = _t54*_t66 + (0.1e1 / 0.4e1)*_t58*_t59 + (0.1e1 / 0.4e1)*_t62*_t63;
  const double _t222 = _t50*_t70;
  const double _t241 = _t147*_t66;
  const double _t261 = _t149*_t68;

  const double zk = _t1*_t65;
  const double dF_dna = _t129*_t51 + _t69;
  const double dF_dnb = _t149*_t51 + _t69;
  const double d2F_dna2 = 0.2e1*_t220 + _t221 + _t51*((0.1e1 / 0.4e1)*_t110*_t78 + _t111*(_hc2[1]*_t191 + _hc2[2]*_t179 + _hc3[1]*_t191 + _hc3[2]*_t179 + _hc4[1]*_t191 + _hc4[2]*_t179) - _t126*_t192*nb + _t126*_t52*_t67 - _t150*_t71 + _t152 + _t219*(_hc11[1]*_t218 + _hc11[2]*_t193 + _hc12[1]*_t218 + _hc12[2]*_t193 + _hc13[1]*_t218 + _hc13[2]*_t193) + _t60*my_piecewise3(_t27, 0, _t155 - 0.32e2*_t156 + _t157) + _t64*my_piecewise3(_t36, 0, _t154) + (0.1e1 / 0.4e1)*_t76*_t97 + _t98*(_hc7[1]*_t178 + _hc7[2]*_t158 + _hc8[1]*_t178 + _hc8[2]*_t158 + _hc9[1]*_t178 + _hc9[2]*_t158));
  const double d2F_dna_dnb = _t220 + _t221 + _t261 + _t51*((0.1e1 / 0.8e1)*_t110*_t130 + _t111*(_hc2[1]*_t240 + _hc2[2]*_t232 + _hc3[1]*_t240 + _hc3[2]*_t232 + _hc4[1]*_t240 + _hc4[2]*_t232) - _t126*_t72 + _t128 + (0.1e1 / 0.8e1)*_t131*_t97 + (0.1e1 / 0.8e1)*_t138*_t78 + (0.1e1 / 0.8e1)*_t144*_t76 + _t148*_t52 + _t152 + _t219*(_hc11[1]*_t260 + _hc11[2]*_t242 + _hc12[1]*_t260 + _hc12[2]*_t242 + _hc13[1]*_t260 + _hc13[2]*_t242) - _t222*_t66 - _t222*_t67 - _t241*_t71 + _t53 + _t60*my_piecewise3(_t27, 0, -0.16e2*_t156 + _t157) + _t64*my_piecewise3(_t36, 0, _t154 - 0.16e2*_t71) + _t98*(_hc7[1]*_t231 + _hc7[2]*_t223 + _hc8[1]*_t231 + _hc8[2]*_t223 + _hc9[1]*_t231 + _hc9[2]*_t223));
  const double d2F_dnb2 = _t221 + 0.2e1*_t261 + _t51*(_t111*(_hc2[1]*_t267 + _hc2[2]*_t262 + _hc3[1]*_t267 + _hc3[2]*_t262 + _hc4[1]*_t267 + _hc4[2]*_t262) + (0.1e1 / 0.4e1)*_t130*_t138 + (0.1e1 / 0.4e1)*_t131*_t144 - _t148*_t192 - _t150*_t156 + _t152 + _t219*(_hc11[1]*_t275 + _hc11[2]*_t273 + _hc12[1]*_t275 + _hc12[2]*_t273 + _hc13[1]*_t275 + _hc13[2]*_t273) + _t241*_t52 + _t60*my_piecewise3(_t27, 0, _t157) + _t64*my_piecewise3(_t36, 0, _t154 + _t155 - 0.32e2*_t71) + _t98*(_hc7[1]*_t272 + _hc7[2]*_t268 + _hc8[1]*_t272 + _hc8[2]*_t268 + _hc9[1]*_t272 + _hc9[2]*_t268));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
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
  const double _t10 = _t9*na;
  const double _t11 = _t9*nb;
  const double _t12 = _t10 - _t11;
  const double _t13 = na - nb;
  const double _t14 = _t13*_t9;
  const double _t15 = POW_1_3(p->zeta_threshold);
  const double _t16 = POW_1_3(na);
  const double _t17 = M_CBRT2;
  const double _t18 = _t17*_t3;
  const double _t19 = _t16*_t18;
  const double _t20 = my_piecewise3(0.2e1*_t10 <= p->zeta_threshold, _t15, _t19);
  const double _t21 = 1.0*_t20;
  const double _t22 = M_CBRT3;
  const double _t23 = (M_CBRTPI * M_CBRTPI);
  const double _t24 = _t22*_t23;
  const double _t25 = _t2*_t24;
  const double _t27 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t28 = _t9*(-_t27 + 0.2e1*na) <= 0;
  const double _t29 = my_piecewise3(_t28, _t15, _t19);
  const double _t30 = _t25*_t29;
  const double _t32 = POW_1_3(nb);
  const double _t33 = _t18*_t32;
  const double _t34 = my_piecewise3(0.2e1*_t11 <= p->zeta_threshold, _t15, _t33);
  const double _t35 = 1.0*_t34;
  const double _t37 = _t9*(-_t27 + 0.2e1*nb) <= 0;
  const double _t38 = my_piecewise3(_t37, _t15, _t33);
  const double _t39 = _t25*_t38;
  const double _t42 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t43 = _t30 + _t39;
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t38*_t44;
  const double _t46 = _t29*_t45;
  const double _t47 = _t42*_t46;
  const double _t50 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t51 = 0.2e1*_t50;
  const double _t54 = (_t1 * _t1);
  const double _t55 = (0.1e1 / (_t54));
  const double _t58 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t59 = (na * na);
  const double _t60 = 0.4e1*_t55;
  const double _t61 = my_piecewise3(_t28, _t58, _t59*_t60);
  const double _t64 = (nb * nb);
  const double _t65 = my_piecewise3(_t37, _t58, _t60*_t64);
  const double _t69 = 0.2e1*na;
  const double _t70 = 0.2e1*nb;
  const double _t71 = _t69 + _t70;
  const double _t73 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t77 = 0.8e1*_t73;
  const double _t78 = _t64*_t77;
  const double _t79 = my_piecewise3(_t37, 0, -_t78);
  const double _t80 = _t59*_t77;
  const double _t81 = my_piecewise3(_t28, 0, 0.8e1*_t55*na - _t80);
  const double _t82 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t83 = _t17*_t82;
  const double _t84 = (0.1e1 / 0.3e1)*_t83;
  const double _t85 = _t32*_t84;
  const double _t86 = my_piecewise3(_t37, 0, -_t85);
  const double _t87 = _t25*_t86;
  const double _t88 = (0.1e1 / (_t50));
  const double _t89 = _t24*_t88;
  const double _t90 = _t38*_t89;
  const double _t91 = (0.1e1 / 0.3e1)*_t90;
  const double _t93 = (0.1e1 / 0.6e1)*_t82;
  const double _t94 = _t7*_t93;
  const double _t96 = _t13*_t55;
  const double _t97 = -_t9 + _t96;
  const double _t101 = (0.1e1 / 0.8e1)*_t65;
  const double _t102 = _t29*_t89;
  const double _t103 = (0.1e1 / 0.3e1)*_t102;
  const double _t105 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t106 = _t16*_t84;
  const double _t107 = my_piecewise3(_t28, 0, (0.1e1 / 0.3e1)*_t105*_t17*_t3 - _t106);
  const double _t108 = _t107*_t25;
  const double _t111 = -_t97;
  const double _t115 = (0.1e1 / 0.8e1)*_t61;
  const double _t116 = _t107*_t45;
  const double _t119 = _t29*_t44;
  const double _t121 = (0.1e1 / (_t43 * _t43));
  const double _t122 = _t121*_t38;
  const double _t124 = _t103 + _t91;
  const double _t125 = -_t108 - _t124 - _t87;
  const double _t126 = _t125*_t29;
  const double _t128 = (0.4e1 / 0.3e1)*_t3;
  const double _t132 = _t55*na;
  const double _t137 = my_piecewise3(_t28, 0, -_t80);
  const double _t138 = my_piecewise3(_t37, 0, 0.8e1*_t55*nb - _t78);
  const double _t139 = my_piecewise3(_t28, 0, -_t106);
  const double _t140 = _t139*_t25;
  const double _t141 = _t9 + _t96;
  const double _t142 = -_t141;
  const double _t146 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t147 = my_piecewise3(_t37, 0, (0.1e1 / 0.3e1)*_t146*_t17*_t3 - _t85);
  const double _t148 = _t147*_t25;
  const double _t153 = -_t124 - _t140 - _t148;
  const double _t154 = _t153*_t29;
  const double _t157 = _t132*nb;
  const double _t161 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t162 = _t161*na;
  const double _t166 = 0.24e2*_t161;
  const double _t167 = _t166*_t64;
  const double _t168 = my_piecewise3(_t37, 0, _t167);
  const double _t169 = 0.8e1*_t55;
  const double _t170 = 0.32e2*_t73;
  const double _t171 = _t166*_t59;
  const double _t172 = my_piecewise3(_t28, 0, _t169 - _t170*na + _t171);
  const double _t176 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t177 = (0.4e1 / 0.9e1)*_t176;
  const double _t178 = _t17*_t177;
  const double _t179 = _t178*_t32;
  const double _t180 = my_piecewise3(_t37, 0, _t179);
  const double _t181 = _t180*_t25;
  const double _t182 = (0.2e1 / 0.3e1)*_t89;
  const double _t183 = _t182*_t86;
  const double _t184 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t185 = (0.2e1 / 0.9e1)*_t184;
  const double _t186 = _t24*_t38;
  const double _t187 = _t185*_t186;
  const double _t189 = 0.2e1*_t87;
  const double _t190 = (0.2e1 / 0.3e1)*_t90;
  const double _t191 = (0.2e1 / 0.9e1)*_t176;
  const double _t192 = _t191*_t7;
  const double _t194 = 0.2e1*_t55;
  const double _t195 = 0.2e1*_t73;
  const double _t196 = _t13*_t195;
  const double _t197 = -_t194 + _t196;
  const double _t198 = -_t197;
  const double _t207 = _t24*_t29;
  const double _t208 = _t185*_t207;
  const double _t210 = _t107*_t182;
  const double _t211 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t212 = (0.2e1 / 0.9e1)*_t18;
  const double _t213 = _t105*_t83;
  const double _t214 = my_piecewise3(_t28, 0, (0.4e1 / 0.9e1)*_t16*_t17*_t176 - _t211*_t212 - 0.2e1 / 0.9e1*_t213);
  const double _t215 = _t214*_t25;
  const double _t216 = (0.2e1 / 0.3e1)*_t102;
  const double _t217 = 0.2e1*_t108;
  const double _t226 = _t55*_t70;
  const double _t235 = 0.4e1*_t50;
  const double _t237 = _t107*_t44;
  const double _t239 = (0.8e1 / 0.3e1)*_t3;
  const double _t245 = -0.2e1 / 0.9e1*_t184*_t22*_t23*_t29 - 0.2e1 / 0.9e1*_t184*_t22*_t23*_t38;
  const double _t246 = _t183 + _t210;
  const double _t247 = -_t181 - _t215 - _t245 - _t246;
  const double _t251 = _t107*_t125;
  const double _t253 = _t121*_t126;
  const double _t255 = _t122*_t126;
  const double _t256 = _t190 + _t216;
  const double _t257 = -_t189 - _t217 - _t256;
  const double _t258 = _t126*_t257;
  const double _t259 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t260 = _t259*_t38;
  const double _t262 = (0.4e1 / 0.9e1)*_t82;
  const double _t263 = POW_1_3(0.12e2);
  const double _t275 = 0.16e2*_t73;
  const double _t276 = my_piecewise3(_t28, 0, _t171 - _t275*na);
  const double _t277 = my_piecewise3(_t37, 0, _t167 - _t275*nb);
  const double _t278 = (0.1e1 / 0.8e1)*_t138;
  const double _t281 = (0.1e1 / 0.8e1)*_t137;
  const double _t283 = (0.1e1 / 0.3e1)*_t89;
  const double _t284 = _t283*_t86;
  const double _t285 = _t146*_t83;
  const double _t286 = my_piecewise3(_t37, 0, _t179 - 0.1e1 / 0.9e1*_t285);
  const double _t287 = _t25*_t286;
  const double _t288 = _t147*_t283;
  const double _t296 = _t139*_t283;
  const double _t297 = _t16*_t17;
  const double _t298 = _t177*_t297;
  const double _t299 = my_piecewise3(_t28, 0, -0.1e1 / 0.9e1*_t213 + _t298);
  const double _t300 = _t25*_t299;
  const double _t301 = _t107*_t283;
  const double _t308 = _t55*nb;
  const double _t311 = _t69*_t73;
  const double _t315 = _t139*_t44;
  const double _t317 = _t147*_t237;
  const double _t319 = _t139*_t45;
  const double _t320 = _t119*_t147;
  const double _t322 = _t107*_t153;
  const double _t323 = _t121*_t154;
  const double _t324 = _t125*_t139;
  const double _t326 = -_t245 - _t284 - _t287 - _t288 - _t296 - _t300 - _t301;
  const double _t327 = _t122*_t154;
  const double _t328 = 0.2e1*_t140;
  const double _t329 = 0.2e1*_t148;
  const double _t330 = -_t256 - _t328 - _t329;
  const double _t336 = my_piecewise3(_t28, 0, _t171);
  const double _t337 = my_piecewise3(_t37, 0, _t167 + _t169 - _t170*nb);
  const double _t341 = my_piecewise3(_t28, 0, _t298);
  const double _t342 = _t25*_t341;
  const double _t343 = _t139*_t182;
  const double _t344 = _t194 + _t196;
  const double _t349 = _t147*_t182;
  const double _t350 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t351 = my_piecewise3(_t37, 0, (0.4e1 / 0.9e1)*_t17*_t176*_t32 - _t212*_t350 - 0.2e1 / 0.9e1*_t285);
  const double _t352 = _t25*_t351;
  const double _t353 = -_t344;
  const double _t357 = _t55*_t69;
  const double _t358 = 0.4e1*_t73;
  const double _t361 = _t147*_t315;
  const double _t362 = _t343 + _t349;
  const double _t363 = -_t245 - _t342 - _t352 - _t362;
  const double _t364 = _t139*_t153;
  const double _t366 = _t154*_t330;
  const double _t370 = 0.12e2*nb;
  const double _t378 = pow(_t1, -0.5e1);
  const double _t381 = 0.96e2*_t378;
  const double _t382 = _t381*_t64;
  const double _t383 = 0.48e2*_t73;
  const double _t384 = _t381*_t59;
  const double _t391 = _t180*_t89;
  const double _t393 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t394 = (0.28e2 / 0.27e2)*_t393;
  const double _t395 = _t17*_t32*_t394;
  const double _t396 = -_t395;
  const double _t397 = my_piecewise3(_t37, 0, _t396);
  const double _t398 = _t25*_t397;
  const double _t399 = _t184*_t24;
  const double _t400 = (0.2e1 / 0.3e1)*_t399;
  const double _t401 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t402 = (0.10e2 / 0.27e2)*_t401;
  const double _t403 = _t186*_t402;
  const double _t405 = 0.2e1*_t89;
  const double _t406 = (0.2e1 / 0.3e1)*_t184;
  const double _t407 = _t186*_t406;
  const double _t408 = 0.3e1*_t87;
  const double _t409 = (0.14e2 / 0.27e2)*_t393;
  const double _t411 = 0.6e1*_t73;
  const double _t412 = 0.6e1*_t161;
  const double _t413 = _t13*_t412;
  const double _t414 = -_t411 + _t413;
  const double _t415 = _t177*_t7;
  const double _t427 = _t207*_t402;
  const double _t429 = _t214*_t89;
  const double _t431 = _t207*_t406;
  const double _t432 = (0.10e2 / 0.27e2)*_t18;
  const double _t433 = _t211*_t83;
  const double _t434 = _t297*_t394;
  const double _t435 = -_t434;
  const double _t436 = my_piecewise3(_t28, 0, _t105*_t178 + _t432/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.2e1 / 0.9e1)*_t433 + _t435);
  const double _t437 = _t25*_t436;
  const double _t438 = 0.3e1*_t108;
  const double _t448 = na*nb;
  const double _t449 = _t411*_t448;
  const double _t455 = _t119*_t86;
  const double _t456 = 0.6e1*_t237;
  const double _t460 = _t214*_t45;
  const double _t463 = _t119*_t180;
  const double _t466 = _t214*_t44;
  const double _t469 = 0.8e1*_t3;
  const double _t470 = (0.4e1 / 0.3e1)*_t82;
  const double _t472 = 0.6e1*_t253;
  const double _t474 = _t403 + _t427;
  const double _t475 = _t122*_t247;
  const double _t476 = _t29*_t475;
  const double _t479 = _t121*_t29;
  const double _t480 = _t247*_t479;
  const double _t482 = _t122*_t251;
  const double _t483 = _t121*_t251;
  const double _t487 = (0.4e1 / 0.3e1)*_t89;
  const double _t488 = -0.4e1 / 0.9e1*_t184*_t22*_t23*_t29 - 0.4e1 / 0.9e1*_t184*_t22*_t23*_t38;
  const double _t489 = _t258*_t260;
  const double _t490 = _t257*_t260;
  const double _t491 = _t247*_t29;
  const double _t492 = _t258*_t259;
  const double _t493 = _t102 + _t90;
  const double _t504 = _t17*_t176;
  const double _t505 = my_piecewise3(_t28, 0, (0.8e1 / 0.27e2)*_t105*_t504 + (0.2e1 / 0.27e2)*_t433 + _t435);
  const double _t506 = _t25*_t505;
  const double _t507 = _t413 - 0.2e1*_t73;
  const double _t512 = 0.2e1*_t300;
  const double _t513 = (0.4e1 / 0.9e1)*_t399;
  const double _t514 = (0.4e1 / 0.9e1)*_t184;
  const double _t515 = _t207*_t514;
  const double _t516 = _t185*_t24;
  const double _t517 = _t182*_t299;
  const double _t524 = my_piecewise3(_t37, 0, (0.4e1 / 0.27e2)*_t146*_t17*_t176 - _t395);
  const double _t525 = _t25*_t524;
  const double _t530 = 0.2e1*_t287;
  const double _t531 = _t186*_t514;
  const double _t532 = _t182*_t286;
  const double _t542 = _t299*_t44;
  const double _t543 = (0.8e1 / 0.9e1)*_t82;
  const double _t546 = _t474 + _t517 + _t532;
  const double _t550 = _t326*_t479;
  const double _t555 = _t29*_t326;
  const double _t556 = _t260*_t330;
  const double _t558 = _t126*_t330;
  const double _t559 = _t259*_t558;
  const double _t560 = 0.3e1*_t140;
  const double _t561 = 0.3e1*_t148;
  const double _t562 = -_t493 - _t560 - _t561;
  const double _t565 = _t147*_t253;
  const double _t567 = _t126*_t556;
  const double _t570 = _t311*nb;
  const double _t577 = my_piecewise3(_t28, 0, (0.4e1 / 0.27e2)*_t105*_t17*_t176 - _t434);
  const double _t578 = _t25*_t577;
  const double _t581 = _t341*_t89;
  const double _t582 = (0.1e1 / 0.3e1)*_t581;
  const double _t587 = _t350*_t83;
  const double _t588 = my_piecewise3(_t37, 0, (0.8e1 / 0.27e2)*_t146*_t504 + _t396 + (0.2e1 / 0.27e2)*_t587);
  const double _t589 = _t25*_t588;
  const double _t592 = _t351*_t89;
  const double _t593 = (0.1e1 / 0.3e1)*_t592;
  const double _t601 = _t341*_t44;
  const double _t603 = _t341*_t45;
  const double _t604 = _t119*_t351;
  const double _t606 = _t147*_t323;
  const double _t607 = _t363*_t479;
  const double _t609 = _t29*_t363;
  const double _t610 = _t122*_t609;
  const double _t612 = _t259*_t366;
  const double _t613 = -_t139*_t487 - _t147*_t487 - 0.2e1*_t342 - 0.2e1*_t352 - _t488;
  const double _t614 = _t260*_t366;
  const double _t624 = my_piecewise3(_t28, 0, _t435);
  const double _t625 = _t25*_t624;
  const double _t626 = _t411 + _t413;
  const double _t630 = my_piecewise3(_t37, 0, _t146*_t178 + _t396 + _t432/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.2e1 / 0.9e1)*_t587);
  const double _t631 = _t25*_t630;
  double _hc0[10];
  alpha_eff(p, _t8, _t12, _hc0);
  double _hc1[10];
  alpha_eff(p, _t8, _t14, _hc1);
  const double _t26 = _hc0[0]*_t21*_t25 - 9.9999999999999994e-12 > 0;
  const double _t31 = my_piecewise3(_t26, _hc1[0]*_t30, 9.9999999999999994e-12);
  const double _t104 = _hc1[0]*_t103;
  const double _t109 = _hc1[4]*_t7;
  const double _t110 = -_t109*_t93;
  const double _t112 = _hc1[1]*_t111 + _t110;
  const double _t113 = my_piecewise3(_t26, _hc1[0]*_t108 + _t104 + _t112*_t30, 0);
  const double _t143 = _hc1[1]*_t142 + _t110;
  const double _t144 = my_piecewise3(_t26, _hc1[0]*_t140 + _t104 + _t143*_t30, 0);
  const double _t206 = (_t113 * _t113);
  const double _t209 = -_hc1[0]*_t208;
  const double _t218 = _t109*_t191;
  const double _t219 = -_hc1[7]*_t94;
  const double _t220 = _hc1[5]*_t111 + _t219;
  const double _t221 = -_hc1[5]*_t94;
  const double _t222 = _hc1[2]*_t111 + _t221;
  const double _t223 = _hc1[1]*_t197 + _t111*_t222 + _t218 - _t220*_t94;
  const double _t224 = my_piecewise3(_t26, _hc1[0]*_t210 + _hc1[0]*_t215 + _t112*_t216 + _t112*_t217 + _t209 + _t223*_t30, 0);
  const double _t295 = _t113*_t144;
  const double _t302 = _hc1[2]*_t142 + _t221;
  const double _t303 = _hc1[5]*_t142 + _t219;
  const double _t304 = _t218 - _t303*_t94;
  const double _t305 = _hc1[1]*_t196 + _t111*_t302 + _t304;
  const double _t306 = my_piecewise3(_t26, _hc1[0]*_t296 + _hc1[0]*_t300 + _hc1[0]*_t301 + _t103*_t112 + _t103*_t143 + _t108*_t143 + _t112*_t140 + _t209 + _t30*_t305, 0);
  const double _t340 = (_t144 * _t144);
  const double _t345 = _hc1[1]*_t344 + _t142*_t302 + _t304;
  const double _t346 = my_piecewise3(_t26, _hc1[0]*_t342 + _hc1[0]*_t343 + _t143*_t216 + _t143*_t328 + _t209 + _t30*_t345, 0);
  const double _t423 = (_t113 * _t113 * _t113);
  const double _t425 = 0.3e1*_t224;
  const double _t426 = _t113*_t425;
  const double _t428 = _hc1[0]*_t427;
  const double _t430 = _hc1[0]*_t429;
  const double _t439 = _t109*_t409;
  const double _t440 = -_t439;
  const double _t441 = _hc1[7]*_t192;
  const double _t442 = -_hc1[9]*_t94;
  const double _t443 = -_hc1[8]*_t94;
  const double _t444 = _hc1[6]*_t111 + _t443;
  const double _t445 = _hc1[5]*_t192;
  const double _t446 = -_hc1[6]*_t94;
  const double _t447 = my_piecewise3(_t26, -_hc1[0]*_t107*_t400 + _hc1[0]*_t437 + _t102*_t223 + _t107*_t112*_t405 + 0.3e1*_t112*_t215 - _t112*_t431 + _t223*_t438 + _t30*(-_hc1[1]*_t414 + _t111*(_hc1[2]*_t197 + _t111*(_hc1[3]*_t111 + _t446) - _t444*_t94 + _t445) + 0.2e1*_t197*_t222 + _t220*_t415 + _t440 - _t94*(_hc1[5]*_t197 + _t111*_t444 + _t441 - _t94*(_hc1[8]*_t111 + _t442))) + _t428 + _t430, 0);
  const double _t500 = _t144*_t206;
  const double _t501 = _t144*_t224;
  const double _t502 = 0.2e1*_t306;
  const double _t503 = _t113*_t502;
  const double _t508 = _hc1[6]*_t142 + _t443;
  const double _t509 = _t441 - _t94*(_hc1[8]*_t142 + _t442);
  const double _t510 = _hc1[3]*_t142 + _t446;
  const double _t511 = _t445 - _t508*_t94;
  const double _t518 = _hc1[0]*_t517 + _t112*_t343 + _t143*_t210 + _t216*_t305 + _t428;
  const double _t519 = my_piecewise3(_t26, -_hc1[0]*_t107*_t513 - _hc1[0]*_t139*_t516 + _hc1[0]*_t506 + _t103*_t223 + _t112*_t210 + _t112*_t512 - _t112*_t515 + _t140*_t223 - _t143*_t208 + _t143*_t215 + _t217*_t305 + _t30*(-_hc1[1]*_t507 + _t111*(_hc1[2]*_t196 + _t111*_t510 + _t511) + _t192*_t220 + _t192*_t303 + _t196*_t222 + _t197*_t302 + _t440 - _t94*(_hc1[5]*_t196 + _t111*_t508 + _t509)) + (0.1e1 / 0.3e1)*_t430 + _t518, 0);
  const double _t574 = _t113*_t340;
  const double _t575 = _t113*_t346;
  const double _t576 = _t144*_t502;
  const double _t579 = _t94*(_hc1[5]*_t344 + _t142*_t508 + _t509);
  const double _t580 = _hc1[2]*_t344 + _t142*_t510 + _t511;
  const double _t583 = my_piecewise3(_t26, -_hc1[0]*_t107*_t516 - _hc1[0]*_t139*_t513 + _hc1[0]*_t578 + _hc1[0]*_t582 + _t103*_t345 + _t108*_t345 - _t112*_t208 + _t112*_t342 + _t143*_t343 + _t143*_t512 - _t143*_t515 + _t30*(-_hc1[1]*_t195 - _hc1[1]*_t413 + _t111*_t580 + 0.4e1*_t13*_t302*_t73 + (0.4e1 / 0.9e1)*_t176*_t303*_t4*_t6 - _t439 - _t579) + _t305*_t328 + _t518, 0);
  const double _t622 = (_t144 * _t144 * _t144);
  const double _t623 = 0.3e1*_t144*_t346;
  const double _t627 = my_piecewise3(_t26, -_hc1[0]*_t139*_t400 + _hc1[0]*_t581 + _hc1[0]*_t625 + _t102*_t345 + _t139*_t143*_t405 + 0.3e1*_t143*_t342 - _t143*_t431 + _t30*(-_hc1[1]*_t626 + _t142*_t580 + 0.2e1*_t302*_t344 + _t303*_t415 + _t440 - _t579) + _t345*_t560 + _t428, 0);
  double _hc2[4];
  Q_1ud(p, _t31, _hc2);
  double _hc3[4];
  Q_2ud(p, _t31, _hc3);
  double _hc4[4];
  Q_3ud(p, _t31, _hc4);
  double _hc5[10];
  alpha_eff(p, _t8, -_t12, _hc5);
  double _hc6[10];
  alpha_eff(p, _t8, -_t14, _hc6);
  const double _t36 = _hc5[0]*_t25*_t35 - 9.9999999999999994e-12 > 0;
  const double _t40 = my_piecewise3(_t36, _hc6[0]*_t39, 9.9999999999999994e-12);
  const double _t62 = _hc2[0] + _hc3[0] + _hc4[0];
  const double _t63 = (0.1e1 / 0.8e1)*_t62;
  const double _t92 = _hc6[0]*_t91;
  const double _t95 = -_hc6[4]*_t94;
  const double _t98 = _hc6[1]*_t97 + _t95;
  const double _t99 = my_piecewise3(_t36, _hc6[0]*_t87 + _t39*_t98 + _t92, 0);
  const double _t114 = _hc2[1]*_t113 + _hc3[1]*_t113 + _hc4[1]*_t113;
  const double _t145 = _hc2[1]*_t144 + _hc3[1]*_t144 + _hc4[1]*_t144;
  const double _t149 = _hc6[1]*_t141 + _t95;
  const double _t150 = my_piecewise3(_t36, _hc6[0]*_t148 + _t149*_t39 + _t92, 0);
  const double _t174 = (0.1e1 / 0.4e1)*_t114;
  const double _t175 = (_t99 * _t99);
  const double _t188 = -_hc6[0]*_t187;
  const double _t193 = _hc6[4]*_t192;
  const double _t199 = -_hc6[7]*_t94;
  const double _t200 = _hc6[5]*_t97 + _t199;
  const double _t201 = -_hc6[5]*_t94;
  const double _t202 = _hc6[2]*_t97 + _t201;
  const double _t203 = _hc6[1]*_t198 + _t193 - _t200*_t94 + _t202*_t97;
  const double _t204 = my_piecewise3(_t36, _hc6[0]*_t181 + _hc6[0]*_t183 + _t188 + _t189*_t98 + _t190*_t98 + _t203*_t39, 0);
  const double _t225 = _hc2[1]*_t224 + _hc2[2]*_t206 + _hc3[1]*_t224 + _hc3[2]*_t206 + _hc4[1]*_t224 + _hc4[2]*_t206;
  const double _t272 = (0.1e1 / 0.4e1)*_t62;
  const double _t279 = (0.1e1 / 0.8e1)*_t145;
  const double _t282 = _t150*_t99;
  const double _t289 = _hc6[5]*_t141 + _t199;
  const double _t290 = _t289*_t94;
  const double _t291 = _hc6[2]*_t141 + _t201;
  const double _t292 = -_hc6[1]*_t196 + (0.2e1 / 0.9e1)*_hc6[4]*_t176*_t4*_t6 - _t290 + _t291*_t97;
  const double _t293 = my_piecewise3(_t36, _hc6[0]*_t284 + _hc6[0]*_t287 + _hc6[0]*_t288 + _t148*_t98 + _t149*_t87 + _t149*_t91 + _t188 + _t292*_t39 + _t91*_t98, 0);
  const double _t307 = _hc2[1]*_t306 + _hc2[2]*_t295 + _hc3[1]*_t306 + _hc3[2]*_t295 + _hc4[1]*_t306 + _hc4[2]*_t295;
  const double _t338 = (0.1e1 / 0.4e1)*_t145;
  const double _t347 = _hc2[1]*_t346 + _hc2[2]*_t340 + _hc3[1]*_t346 + _hc3[2]*_t340 + _hc4[1]*_t346 + _hc4[2]*_t340;
  const double _t348 = (_t150 * _t150);
  const double _t354 = _hc6[1]*_t353 + _t141*_t291 + _t193 - _t290;
  const double _t355 = my_piecewise3(_t36, _hc6[0]*_t349 + _hc6[0]*_t352 + _t149*_t190 + _t149*_t329 + _t188 + _t354*_t39, 0);
  const double _t373 = _t62*_t81;
  const double _t375 = _t114*_t61;
  const double _t387 = (_t99 * _t99 * _t99);
  const double _t389 = 0.3e1*_t204;
  const double _t390 = _t389*_t99;
  const double _t392 = _hc6[0]*_t391;
  const double _t404 = _hc6[0]*_t403;
  const double _t410 = -_hc6[4]*_t409*_t7;
  const double _t416 = _hc6[7]*_t192;
  const double _t417 = -_hc6[9]*_t94;
  const double _t418 = -_hc6[8]*_t94;
  const double _t419 = _hc6[6]*_t97 + _t418;
  const double _t420 = _hc6[5]*_t192;
  const double _t421 = -_hc6[6]*_t94;
  const double _t422 = my_piecewise3(_t36, _hc6[0]*_t398 - _hc6[0]*_t400*_t86 + 0.3e1*_t181*_t98 + _t203*_t408 + _t203*_t90 + _t39*(_hc6[1]*_t414 + 0.2e1*_t198*_t202 + _t200*_t415 + _t410 - _t94*(_hc6[5]*_t198 + _t416 + _t419*_t97 - _t94*(_hc6[8]*_t97 + _t417)) + _t97*(_hc6[2]*_t198 - _t419*_t94 + _t420 + _t97*(_hc6[3]*_t97 + _t421))) + _t392 + _t404 + _t405*_t86*_t98 - _t407*_t98, 0);
  const double _t424 = _hc2[2]*_t113;
  const double _t498 = (0.1e1 / 0.4e1)*_t307;
  const double _t520 = _t150*_t175;
  const double _t521 = _t150*_t204;
  const double _t522 = 0.2e1*_t293;
  const double _t523 = _t522*_t99;
  const double _t526 = _t94*(_hc6[8]*_t141 + _t417);
  const double _t527 = _hc6[6]*_t141 + _t418;
  const double _t528 = _t527*_t94;
  const double _t529 = _hc6[3]*_t141 + _t421;
  const double _t533 = _hc6[0]*_t532 + _t149*_t183 + _t190*_t292 + _t349*_t98 + _t404;
  const double _t534 = my_piecewise3(_t36, -_hc6[0]*_t147*_t516 - _hc6[0]*_t513*_t86 + _hc6[0]*_t525 + _t148*_t203 + _t149*_t181 - _t149*_t187 + _t183*_t98 + _t189*_t292 + _t203*_t91 + _t39*(_hc6[1]*_t507 + _t192*_t200 + _t192*_t289 - _t196*_t202 + _t198*_t291 + _t410 - _t94*(-_hc6[5]*_t196 + (0.2e1 / 0.9e1)*_hc6[7]*_t176*_t4*_t6 - _t526 + _t527*_t97) + _t97*(-_hc6[2]*_t196 + (0.2e1 / 0.9e1)*_hc6[5]*_t176*_t4*_t6 - _t528 + _t529*_t97)) + (0.1e1 / 0.3e1)*_t392 + _t530*_t98 - _t531*_t98 + _t533, 0);
  const double _t584 = _t348*_t99;
  const double _t585 = _t355*_t99;
  const double _t586 = _t150*_t522;
  const double _t590 = _hc6[2]*_t353 + _t141*_t529 + _t420 - _t528;
  const double _t591 = _t289*_t415 + _t410 - _t94*(_hc6[5]*_t353 + _t141*_t527 + _t416 - _t526);
  const double _t594 = my_piecewise3(_t36, -_hc6[0]*_t147*_t513 - _hc6[0]*_t516*_t86 + _hc6[0]*_t589 + _hc6[0]*_t593 + _t149*_t349 + _t149*_t530 - _t149*_t531 - _t187*_t98 + _t292*_t329 + _t352*_t98 + _t354*_t87 + _t354*_t91 + _t39*(_hc6[1]*_t195 + _hc6[1]*_t413 - _t13*_t291*_t358 + _t590*_t97 + _t591) + _t533, 0);
  const double _t618 = _t137*_t62;
  const double _t620 = _t145*_t61;
  const double _t628 = (_t150 * _t150 * _t150);
  const double _t629 = 0.3e1*_t150*_t355;
  const double _t632 = my_piecewise3(_t36, -_hc6[0]*_t147*_t400 + _hc6[0]*_t592 + _hc6[0]*_t631 + _t147*_t149*_t405 + 0.3e1*_t149*_t352 - _t149*_t407 + _t354*_t561 + _t354*_t90 + _t39*(_hc6[1]*_t626 + _t141*_t590 + 0.2e1*_t291*_t353 + _t591) + _t404, 0);
  double _hc7[4];
  Q_1ud(p, _t40, _hc7);
  double _hc8[4];
  Q_2ud(p, _t40, _hc8);
  double _hc9[4];
  Q_3ud(p, _t40, _hc9);
  double _hc10[4];
  beta_eff(p, _t8, _hc10);
  const double _t41 = (2.0*_hc10[0]*_t2*_t20*_t22*_t23*_t34 - 9.9999999999999994e-12*_t20 - 9.9999999999999994e-12*_t34)/(_t21 + _t35) > 0;
  const double _t48 = (M_PI * M_CBRTPI)*_hc10[0];
  const double _t49 = _t47*_t48;
  const double _t52 = my_piecewise3(_t41, _t49*_t51, 9.9999999999999994e-12);
  const double _t66 = _hc7[0] + _hc8[0] + _hc9[0];
  const double _t67 = (0.1e1 / 0.8e1)*_t66;
  const double _t100 = _hc7[1]*_t99 + _hc8[1]*_t99 + _hc9[1]*_t99;
  const double _t117 = _t42*_t48;
  const double _t118 = _t117*_t51;
  const double _t120 = _t118*_t119;
  const double _t123 = _t118*_t122;
  const double _t127 = M_PI*_hc10[1]*_t17*_t88;
  const double _t129 = -_t127*_t46 + _t128*_t49;
  const double _t130 = my_piecewise3(_t41, _t116*_t118 + _t120*_t86 + _t123*_t126 + _t129, 0);
  const double _t151 = _hc7[1]*_t150 + _hc8[1]*_t150 + _hc9[1]*_t150;
  const double _t152 = _t118*_t45;
  const double _t155 = my_piecewise3(_t41, _t120*_t147 + _t123*_t154 + _t129 + _t139*_t152, 0);
  const double _t173 = (0.1e1 / 0.4e1)*_t100;
  const double _t205 = _hc7[1]*_t204 + _hc7[2]*_t175 + _hc8[1]*_t204 + _hc8[2]*_t175 + _hc9[1]*_t204 + _hc9[2]*_t175;
  const double _t230 = (_t130 * _t130);
  const double _t231 = _t127*_t45;
  const double _t232 = _t107*_t231;
  const double _t233 = _t119*_t127;
  const double _t234 = _t233*_t86;
  const double _t236 = _t117*_t86;
  const double _t238 = _t236*_t237;
  const double _t240 = _t116*_t117;
  const double _t241 = _t119*_t236;
  const double _t242 = _t122*_t127;
  const double _t243 = _t242*_t29;
  const double _t244 = _t125*_t243;
  const double _t248 = _t123*_t29;
  const double _t249 = _t117*_t235;
  const double _t250 = _t122*_t249;
  const double _t252 = _t235*_t236;
  const double _t254 = _t117*_t239;
  const double _t261 = _t118*_t260;
  const double _t264 = _hc10[2]*_t23*_t263*_t55;
  const double _t265 = (0.1e1 / 0.6e1)*_t264;
  const double _t266 = -_t262*_t49 + _t265*_t46;
  const double _t267 = my_piecewise3(_t41, _t120*_t180 + _t152*_t214 - 0.2e1*_t232 - 0.2e1*_t234 + _t235*_t238 + _t239*_t240 + _t239*_t241 - 0.2e1*_t244 + _t247*_t248 + _t250*_t251 + _t252*_t253 + _t254*_t255 + _t258*_t261 + _t266, 0);
  const double _t273 = (0.1e1 / 0.4e1)*_t66;
  const double _t280 = (0.1e1 / 0.8e1)*_t151;
  const double _t294 = _hc7[1]*_t293 + _hc7[2]*_t282 + _hc8[1]*_t293 + _hc8[2]*_t282 + _hc9[1]*_t293 + _hc9[2]*_t282;
  const double _t312 = _t130*_t155;
  const double _t313 = _t139*_t231;
  const double _t314 = _t147*_t233;
  const double _t316 = _t118*_t86;
  const double _t318 = _t117*_t128;
  const double _t321 = _t154*_t242;
  const double _t325 = _t118*_t147;
  const double _t331 = _t126*_t261;
  const double _t332 = my_piecewise3(_t41, _t118*_t317 + _t120*_t286 + _t123*_t322 + _t123*_t324 + _t128*_t240 + _t128*_t241 + _t152*_t299 - _t232 - _t234 - _t244 + _t248*_t326 + _t253*_t325 + _t255*_t318 + _t266 - _t313 - _t314 + _t315*_t316 + _t316*_t323 + _t318*_t319 + _t318*_t320 + _t318*_t327 - _t321 + _t330*_t331, 0);
  const double _t339 = (0.1e1 / 0.4e1)*_t151;
  const double _t356 = _hc7[1]*_t355 + _hc7[2]*_t348 + _hc8[1]*_t355 + _hc8[2]*_t348 + _hc9[1]*_t355 + _hc9[2]*_t348;
  const double _t360 = (_t155 * _t155);
  const double _t365 = _t147*_t249;
  const double _t367 = my_piecewise3(_t41, _t120*_t351 + _t152*_t341 + _t248*_t363 + _t249*_t361 + _t250*_t364 + _t254*_t319 + _t254*_t320 + _t254*_t327 + _t261*_t366 + _t266 - 0.2e1*_t313 - 0.2e1*_t314 - 0.2e1*_t321 + _t323*_t365, 0);
  const double _t372 = _t66*_t79;
  const double _t374 = _t100*_t65;
  const double _t388 = _hc7[2]*_t99;
  const double _t450 = (_t130 * _t130 * _t130);
  const double _t452 = 0.3e1*_t267;
  const double _t453 = _t130*_t452;
  const double _t454 = (0.1e1 / 0.2e1)*_t264;
  const double _t457 = _t127*_t86;
  const double _t458 = _t214*_t231;
  const double _t459 = _t180*_t233;
  const double _t461 = _t117*_t3;
  const double _t462 = 0.4e1*_t461;
  const double _t464 = _t117*_t50;
  const double _t465 = _t180*_t464;
  const double _t467 = _t236*_t50;
  const double _t468 = 0.6e1*_t467;
  const double _t471 = _t242*_t251;
  const double _t473 = _t243*_t247;
  const double _t477 = 0.6e1*_t464;
  const double _t478 = _t122*_t477;
  const double _t481 = 0.8e1*_t461;
  const double _t484 = _t117*_t470;
  const double _t485 = _t127*_t260;
  const double _t486 = _t258*_t485;
  const double _t494 = _t118*_t38/(_t43 * _t43 * _t43 * _t43);
  const double _t495 = _t258*_t494;
  const double _t496 = (0.2e1 / 0.9e1)*M_PI*_hc10[1]*_t17*_t401*_t46 - 0.1e1 / 0.3e1*_hc10[2]*_t23*_t263*_t46*_t73 - 0.1e1 / 0.18e2*_hc10[3]*_t393*_t47*_t5 + (0.16e2 / 0.27e2)*_t176*_t49;
  const double _t497 = my_piecewise3(_t41, _t107*_t475*_t477 + _t116*_t454 + _t120*_t397 + _t125*_t214*_t478 + _t152*_t436 + _t236*_t253*_t469 + _t238*_t469 - _t240*_t470 - _t241*_t470 + _t248*((0.2e1 / 0.3e1)*_t107*_t184*_t22*_t23 + (0.2e1 / 0.3e1)*_t184*_t22*_t23*_t86 - _t391 - _t398 - _t429 - _t437 - _t474) + _t249*_t490*_t491 + _t251*_t477*_t490 + _t255*_t454 - _t255*_t484 + _t331*(-_t107*_t487 - 0.2e1*_t181 - 0.2e1*_t215 - _t487*_t86 - _t488) + _t454*_t455 - _t456*_t457 + _t456*_t465 - _t457*_t472 - 0.3e1*_t458 - 0.3e1*_t459 + _t460*_t462 + _t462*_t463 + _t462*_t476 + _t462*_t489 + _t465*_t472 + _t466*_t468 + 0.12e2*_t467*_t483 + _t468*_t480 + _t468*_t492 - 0.6e1*_t471 - 0.3e1*_t473 + _t481*_t482 - 0.3e1*_t486 + _t495*(-_t408 - _t438 - _t493) + _t496, 0);
  const double _t499 = (0.1e1 / 0.4e1)*_t294;
  const double _t535 = _t155*_t230;
  const double _t536 = _t155*_t267;
  const double _t537 = 0.2e1*_t332;
  const double _t538 = _t130*_t537;
  const double _t539 = 0.2e1*_t457;
  const double _t540 = _t118*_t180;
  const double _t541 = _t249*_t286;
  const double _t544 = _t117*_t262;
  const double _t545 = (0.1e1 / 0.3e1)*_t264;
  const double _t547 = _t121*_t252;
  const double _t548 = _t250*_t299;
  const double _t549 = _t250*_t326;
  const double _t551 = _t117*_t543;
  const double _t552 = _t236*_t239;
  const double _t553 = _t257*_t261;
  const double _t554 = _t261*_t330;
  const double _t557 = _t249*_t556;
  const double _t563 = 0.2e1*_t127;
  const double _t564 = 0.2e1*_t242;
  const double _t566 = _t122*_t254;
  const double _t568 = _t119*_t254*_t286 - 0.2e1*_t231*_t299 - 0.2e1*_t233*_t286 - 0.2e1*_t243*_t326 + _t254*_t299*_t45 + _t254*_t317 + _t254*_t565 + _t254*_t567 - _t315*_t539 + _t315*_t552 - _t317*_t563 - _t322*_t564 + _t322*_t566 - _t323*_t539 + _t323*_t552 - _t324*_t564 + _t324*_t566 + _t496 + _t555*_t566 - _t563*_t565 - _t563*_t567;
  const double _t569 = my_piecewise3(_t41, _t107*_t549 + _t116*_t545 + _t120*_t524 + _t123*_t139*_t247 + _t123*_t153*_t214 + _t125*_t548 + _t152*_t505 - _t237*_t539 + _t237*_t541 + _t238*_t239 - _t240*_t543 - _t241*_t543 + _t248*((0.4e1 / 0.9e1)*_t107*_t184*_t22*_t23 + (0.2e1 / 0.9e1)*_t139*_t184*_t22*_t23 + (0.2e1 / 0.9e1)*_t147*_t184*_t22*_t23 + (0.4e1 / 0.9e1)*_t184*_t22*_t23*_t86 - 0.1e1 / 0.3e1*_t391 - 0.1e1 / 0.3e1*_t429 - _t506 - _t525 - _t546) + _t251*_t557 + _t252*_t542 + _t252*_t550 + _t252*_t559 - _t253*_t539 + _t253*_t541 + _t253*_t552 + _t254*_t482 + _t255*_t545 - _t255*_t551 + _t265*_t319 + _t265*_t320 + _t265*_t327 + _t315*_t540 + _t318*_t460 + _t318*_t463 + _t318*_t476 + _t318*_t489 - _t319*_t544 - _t320*_t544 + _t322*_t547 + _t323*_t540 + _t324*_t547 + _t324*_t553 + _t325*_t466 + _t325*_t480 + _t325*_t492 - _t327*_t544 + _t331*(-_t246 - _t362 - _t488 - _t512 - _t530) + _t365*_t483 + _t455*_t545 - _t458 - _t459 - 0.2e1*_t471 - _t473 - _t486 + _t491*_t554 + _t495*_t562 + _t553*_t555 + _t568, 0);
  const double _t596 = _t130*_t360;
  const double _t597 = _t130*_t367;
  const double _t598 = _t155*_t537;
  const double _t599 = _t231*_t341;
  const double _t600 = _t233*_t351;
  const double _t602 = _t118*_t351;
  const double _t605 = _t243*_t363;
  const double _t608 = _t121*_t365;
  const double _t611 = _t366*_t485;
  const double _t615 = _t494*_t562;
  const double _t616 = my_piecewise3(_t41, _t107*_t123*_t363 + _t116*_t265 + _t120*_t588 + _t123*_t125*_t341 + _t139*_t549 + _t152*_t577 + _t153*_t548 + _t237*_t602 - _t240*_t262 - _t241*_t262 + _t248*((0.2e1 / 0.9e1)*_t107*_t184*_t22*_t23 + (0.4e1 / 0.9e1)*_t139*_t184*_t22*_t23 + (0.4e1 / 0.9e1)*_t147*_t184*_t22*_t23 + (0.2e1 / 0.9e1)*_t184*_t22*_t23*_t86 - _t546 - _t578 - _t582 - _t589 - _t593) + _t253*_t602 + _t254*_t361 + _t254*_t606 + _t255*_t265 - _t255*_t544 + _t265*_t455 + _t315*_t541 + _t316*_t601 + _t316*_t607 + _t316*_t612 + _t318*_t603 + _t318*_t604 + _t318*_t610 + _t318*_t614 + _t319*_t545 - _t319*_t551 + _t320*_t545 - _t320*_t551 + _t322*_t554 + _t322*_t608 + _t323*_t541 + _t324*_t557 + _t324*_t608 + _t327*_t545 - _t327*_t551 + _t331*_t613 - _t361*_t563 + _t364*_t547 - _t364*_t564 + _t364*_t566 + _t365*_t542 + _t365*_t550 + _t365*_t559 + _t555*_t557 + _t558*_t615 - _t563*_t606 + _t568 - _t599 - _t600 - _t605 - _t611, 0);
  const double _t619 = _t138*_t66;
  const double _t621 = _t151*_t65;
  const double _t633 = (_t155 * _t155 * _t155);
  const double _t634 = 0.3e1*_t155*_t367;
  const double _t635 = 0.6e1*_t127;
  const double _t636 = _t351*_t477;
  const double _t637 = _t147*_t477;
  const double _t638 = my_piecewise3(_t41, _t120*_t630 + 0.12e2*_t121*_t147*_t364*_t464 + _t122*_t364*_t481 + _t139*_t363*_t478 + _t152*_t624 + _t153*_t341*_t478 + _t154*_t261*_t613 - 0.6e1*_t242*_t364 + _t248*((0.2e1 / 0.3e1)*_t139*_t184*_t22*_t23 + (0.2e1 / 0.3e1)*_t147*_t184*_t22*_t23 - _t474 - _t581 - _t592 - _t625 - _t631) + _t315*_t636 + _t319*_t454 - _t319*_t484 + _t320*_t454 - _t320*_t484 + _t323*_t636 + _t327*_t454 - _t327*_t484 + _t361*_t481 - _t361*_t635 + _t364*_t477*_t556 + _t366*_t615 + _t462*_t603 + _t462*_t604 + _t462*_t610 + _t462*_t614 + _t481*_t606 + _t496 + _t557*_t609 - 0.3e1*_t599 - 0.3e1*_t600 + _t601*_t637 - 0.3e1*_t605 - _t606*_t635 + _t607*_t637 - 0.3e1*_t611 + _t612*_t637, 0);
  double _hc11[4];
  Q_1ud(p, _t52, _hc11);
  double _hc12[4];
  Q_2ud(p, _t52, _hc12);
  double _hc13[4];
  Q_3ud(p, _t52, _hc13);
  const double _t53 = _hc11[0] + _hc12[0] + _hc13[0];
  const double _t56 = _t53*_t55;
  const double _t57 = _t56*nb;
  const double _t68 = _t57*na + _t61*_t63 + _t65*_t67;
  const double _t72 = _t68*_t71;
  const double _t74 = _t53*_t73;
  const double _t75 = _t69*_t74;
  const double _t76 = -_t75*nb;
  const double _t131 = _hc11[1]*_t130 + _hc12[1]*_t130 + _hc13[1]*_t130;
  const double _t133 = _t131*_t132;
  const double _t134 = _t133*nb;
  const double _t135 = _t100*_t101 + _t114*_t115 + _t134 + _t57 + _t63*_t81 + _t67*_t79 + _t76;
  const double _t136 = _t56*na;
  const double _t156 = _hc11[1]*_t155 + _hc12[1]*_t155 + _hc13[1]*_t155;
  const double _t158 = _t156*_t157;
  const double _t159 = _t101*_t151 + _t115*_t145 + _t136 + _t137*_t63 + _t138*_t67 + _t158 + _t76;
  const double _t160 = 0.4e1*_t74;
  const double _t163 = _t162*_t53;
  const double _t164 = 0.6e1*_t163;
  const double _t165 = _t164*nb;
  const double _t227 = _t131*_t73;
  const double _t228 = 0.4e1*_t227;
  const double _t229 = _t228*na;
  const double _t268 = _hc11[1]*_t267 + _hc11[2]*_t230 + _hc12[1]*_t267 + _hc12[2]*_t230 + _hc13[1]*_t267 + _hc13[2]*_t230;
  const double _t269 = _t132*_t268;
  const double _t270 = _t101*_t205 + _t115*_t225 + _t131*_t226 - _t160*nb + _t165 + _t168*_t67 + _t172*_t63 + _t173*_t79 + _t174*_t81 - _t229*nb + _t269*nb;
  const double _t271 = _t135*_t71;
  const double _t274 = _t272*_t61 + _t273*_t65 + _t57*_t69;
  const double _t309 = _t156*_t308;
  const double _t310 = _t156*nb;
  const double _t333 = _hc11[1]*_t332 + _hc11[2]*_t312 + _hc12[1]*_t332 + _hc12[2]*_t312 + _hc13[1]*_t332 + _hc13[2]*_t312;
  const double _t334 = _t100*_t278 + _t101*_t294 + _t114*_t281 + _t115*_t307 + _t133 + _t157*_t333 + _t165 - _t227*_t69*nb + _t276*_t63 + _t277*_t67 + _t279*_t81 + _t280*_t79 + _t309 - _t310*_t311 + _t56 - _t70*_t74 - _t75;
  const double _t335 = _t159*_t71;
  const double _t359 = _t310*_t358;
  const double _t368 = _hc11[1]*_t367 + _hc11[2]*_t360 + _hc12[1]*_t367 + _hc12[2]*_t360 + _hc13[1]*_t367 + _hc13[2]*_t360;
  const double _t369 = _t101*_t356 + _t115*_t347 + _t137*_t338 + _t138*_t339 + _t156*_t357 + _t157*_t368 - _t160*na + _t165 + _t336*_t63 + _t337*_t67 - _t359*na;
  const double _t371 = -_t370*_t74*na;
  const double _t376 = _t270*_t71;
  const double _t377 = _t161*_t53*nb;
  const double _t379 = _t53*nb;
  const double _t380 = -0.24e2*_t378*_t379*na;
  const double _t385 = _t131*_t162;
  const double _t386 = _t385*nb;
  const double _t451 = _hc11[2]*_t130;
  const double _t571 = _t162*_t310;
  const double _t572 = -_t160 - _t229 - _t333*_t358*_t448 - _t359 + _t380;
  const double _t573 = 0.2e1*_t334*_t71 + _t371;
  const double _t595 = _t156*na;
  const double _t617 = _t369*_t71;

  const double zk = _t1*_t68;
  const double dF_dna = _t135*_t54 + _t72;
  const double dF_dnb = _t159*_t54 + _t72;
  const double d2F_dna2 = _t270*_t54 + 0.2e1*_t271 + _t274;
  const double d2F_dna_dnb = _t271 + _t274 + _t334*_t54 + _t335;
  const double d2F_dnb2 = _t274 + 0.2e1*_t335 + _t369*_t54;
  const double d3F_dna3 = 0.6e1*_t134 + _t371 + (0.3e1 / 0.4e1)*_t372 + (0.3e1 / 0.4e1)*_t373 + (0.3e1 / 0.4e1)*_t374 + (0.3e1 / 0.4e1)*_t375 + 0.3e1*_t376 + _t54*((0.3e1 / 0.8e1)*_t100*_t168 + _t101*(_hc7[1]*_t422 + _hc7[3]*_t387 + _hc8[1]*_t422 + _hc8[2]*_t390 + _hc8[3]*_t387 + _hc9[1]*_t422 + _hc9[2]*_t390 + _hc9[3]*_t387 + _t388*_t389) + (0.3e1 / 0.8e1)*_t114*_t172 + _t115*(_hc2[1]*_t447 + _hc2[3]*_t423 + _hc3[1]*_t447 + _hc3[2]*_t426 + _hc3[3]*_t423 + _hc4[1]*_t447 + _hc4[2]*_t426 + _hc4[3]*_t423 + _t424*_t425) + _t157*(_hc11[1]*_t497 + _hc11[3]*_t450 + _hc12[1]*_t497 + _hc12[2]*_t453 + _hc12[3]*_t450 + _hc13[1]*_t497 + _hc13[2]*_t453 + _hc13[3]*_t450 + _t451*_t452) + (0.3e1 / 0.8e1)*_t205*_t79 + (0.3e1 / 0.8e1)*_t225*_t81 - _t227*_t370 + 0.3e1*_t268*_t308 - _t268*_t449 + 0.18e2*_t377 + _t380 + 0.18e2*_t386 + _t63*my_piecewise3(_t28, 0, 0.144e3*_t161*na - _t383 - _t384) + _t67*my_piecewise3(_t37, 0, -_t382)) + 0.6e1*_t57;
  const double d3F_dna2_dnb = _t131*_t448*_t60 + _t137*_t272 + _t138*_t273 + _t309*_t69 + _t338*_t61 + _t339*_t65 + (0.1e1 / 0.2e1)*_t372 + (0.1e1 / 0.2e1)*_t373 + (0.1e1 / 0.2e1)*_t374 + (0.1e1 / 0.2e1)*_t375 + _t376 + _t54*(_t101*(_hc7[1]*_t534 + _hc7[2]*_t521 + _hc7[3]*_t520 + _hc8[1]*_t534 + _hc8[2]*_t521 + _hc8[2]*_t523 + _hc8[3]*_t520 + _hc9[1]*_t534 + _hc9[2]*_t521 + _hc9[2]*_t523 + _hc9[3]*_t520 + _t388*_t522) + _t115*(_hc2[1]*_t519 + _hc2[2]*_t501 + _hc2[3]*_t500 + _hc3[1]*_t519 + _hc3[2]*_t501 + _hc3[2]*_t503 + _hc3[3]*_t500 + _hc4[1]*_t519 + _hc4[2]*_t501 + _hc4[2]*_t503 + _hc4[3]*_t500 + _t424*_t502) + _t131*_t194 + _t157*(_hc11[1]*_t569 + _hc11[2]*_t536 + _hc11[3]*_t535 + _hc12[1]*_t569 + _hc12[2]*_t536 + _hc12[2]*_t538 + _hc12[3]*_t535 + _hc13[1]*_t569 + _hc13[2]*_t536 + _hc13[2]*_t538 + _hc13[3]*_t535 + _t451*_t537) + _t164 + _t168*_t280 + _t172*_t279 + _t173*_t277 + _t174*_t276 + _t205*_t278 + _t225*_t281 + _t226*_t333 - _t228*nb - _t268*_t570 + _t269 + _t370*_t385 + 0.12e2*_t377 + _t498*_t81 + _t499*_t79 + 0.6e1*_t571 + _t572 + _t63*my_piecewise3(_t28, 0, 0.96e2*_t161*na - _t275 - _t384) + _t67*my_piecewise3(_t37, 0, 0.48e2*_t161*nb - _t382)) + _t56*_t69 + 0.4e1*_t57 + _t573;
  const double d3F_dna_dnb2 = _t131*_t308*_t69 + 0.4e1*_t136 + _t173*_t65 + _t174*_t61 + _t272*_t81 + _t273*_t79 + _t310*_t60*na + _t54*((0.1e1 / 0.8e1)*_t100*_t337 + _t101*(_hc7[1]*_t594 + _hc7[2]*_t585 + _hc7[2]*_t586 + _hc7[3]*_t584 + _hc8[1]*_t594 + _hc8[2]*_t585 + _hc8[2]*_t586 + _hc8[3]*_t584 + _hc9[1]*_t594 + _hc9[2]*_t585 + _hc9[2]*_t586 + _hc9[3]*_t584) + (0.1e1 / 0.8e1)*_t114*_t336 + _t115*(_hc2[1]*_t583 + _hc2[2]*_t575 + _hc2[2]*_t576 + _hc2[3]*_t574 + _hc3[1]*_t583 + _hc3[2]*_t575 + _hc3[2]*_t576 + _hc3[3]*_t574 + _hc4[1]*_t583 + _hc4[2]*_t575 + _hc4[2]*_t576 + _hc4[3]*_t574) + _t137*_t498 + _t138*_t499 + _t156*_t162*_t370 + _t156*_t194 + _t157*(_hc11[1]*_t616 + _hc11[2]*_t597 + _hc11[2]*_t598 + _hc11[3]*_t596 + _hc12[1]*_t616 + _hc12[2]*_t597 + _hc12[2]*_t598 + _hc12[3]*_t596 + _hc13[1]*_t616 + _hc13[2]*_t597 + _hc13[2]*_t598 + _hc13[3]*_t596) + 0.12e2*_t163 + _t276*_t338 + _t277*_t339 + _t308*_t368 + _t333*_t357 + (0.1e1 / 0.8e1)*_t347*_t81 + (0.1e1 / 0.8e1)*_t356*_t79 - _t358*_t595 - _t368*_t570 + _t379*_t412 + 0.6e1*_t386 + _t572 + _t63*my_piecewise3(_t28, 0, 0.48e2*_t161*na - _t384) + _t67*my_piecewise3(_t37, 0, 0.96e2*_t161*nb - _t275 - _t382)) + _t56*_t70 + _t573 + _t617 + (0.1e1 / 0.2e1)*_t618 + (0.1e1 / 0.2e1)*_t619 + (0.1e1 / 0.2e1)*_t620 + (0.1e1 / 0.2e1)*_t621;
  const double d3F_dnb3 = 0.6e1*_t136 + 0.6e1*_t158 + _t371 + _t54*(_t101*(_hc7[1]*_t632 + _hc7[2]*_t629 + _hc7[3]*_t628 + _hc8[1]*_t632 + _hc8[2]*_t629 + _hc8[3]*_t628 + _hc9[1]*_t632 + _hc9[2]*_t629 + _hc9[3]*_t628) + _t115*(_hc2[1]*_t627 + _hc2[2]*_t623 + _hc2[3]*_t622 + _hc3[1]*_t627 + _hc3[2]*_t623 + _hc3[3]*_t622 + _hc4[1]*_t627 + _hc4[2]*_t623 + _hc4[3]*_t622) + 0.3e1*_t132*_t368 + (0.3e1 / 0.8e1)*_t137*_t347 + (0.3e1 / 0.8e1)*_t138*_t356 + (0.3e1 / 0.8e1)*_t145*_t336 + (0.3e1 / 0.8e1)*_t151*_t337 + _t157*(_hc11[1]*_t638 + _hc11[2]*_t634 + _hc11[3]*_t633 + _hc12[1]*_t638 + _hc12[2]*_t634 + _hc12[3]*_t633 + _hc13[1]*_t638 + _hc13[2]*_t634 + _hc13[3]*_t633) + 0.18e2*_t163 - _t368*_t449 + _t380 + 0.18e2*_t571 - 0.12e2*_t595*_t73 + _t63*my_piecewise3(_t28, 0, -_t384) + _t67*my_piecewise3(_t37, 0, 0.144e3*_t161*nb - _t382 - _t383)) + 0.3e1*_t617 + (0.3e1 / 0.4e1)*_t618 + (0.3e1 / 0.4e1)*_t619 + (0.3e1 / 0.4e1)*_t620 + (0.3e1 / 0.4e1)*_t621;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif
