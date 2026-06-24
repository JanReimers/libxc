/*
  Generated from python/lda_exc/lda_c_2d_amgb.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_2d_amgb
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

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
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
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
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

static inline void f_zeta_2d_m1(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.3e1 / 0.2e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.3e1 / 0.2e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14];
  out[4] = d4f_dz4;
#endif
}

static inline void amgb_ex6_residual_orig(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  f_zeta_2d_m1(p, z, _hc0);
  const double _t1 = (z * z);

  const double f = _hc0[0] - 0.3e1 / 0.8e1*_t1 - 0.3e1 / 0.128e3*(z * z * z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - 0.3e1 / 0.32e2*(z * z * z) - 0.3e1 / 0.4e1*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] - 0.9e1 / 0.32e2*_t1 - 0.3e1 / 0.4e1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] - 0.9e1 / 0.16e2*z;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[4] - 0.9e1 / 0.16e2;
  out[4] = d4f_dz4;
#endif
}

static inline void amgb_ex6_residual_taylor(const xc_func_type *p, double z, double *out) {

  const double _t1 = pow(z, 0.6e1);
  const double _t2 = pow(z, 0.8e1);
  const double _t3 = pow(z, 0.10e2);
  const double _t4 = pow(z, 0.12e2);
  const double _t5 = pow(z, 0.14e2);
  const double _t6 = pow(z, 0.16e2);
  const double _t7 = pow(z, 0.18e2);
  const double _t8 = pow(z, 0.20e2);
  const double _t9 = pow(z, 0.22e2);
  const double _t10 = pow(z, 0.24e2);
  const double _t11 = pow(z, 0.26e2);
  const double _t12 = pow(z, 0.28e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = pow(z, 0.5e1);
  const double _t14 = pow(z, 0.7e1);
  const double _t15 = pow(z, 0.9e1);
  const double _t16 = pow(z, 0.11e2);
  const double _t17 = pow(z, 0.13e2);
  const double _t18 = pow(z, 0.15e2);
  const double _t19 = pow(z, 0.17e2);
  const double _t20 = pow(z, 0.19e2);
  const double _t21 = pow(z, 0.21e2);
  const double _t22 = pow(z, 0.23e2);
  const double _t23 = pow(z, 0.25e2);
  const double _t24 = pow(z, 0.27e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (z * z * z * z);
#endif

  const double f = (0.7e1 / 0.1024e4)*_t1 + (0.11435320455e11 / 0.70368744177664e14)*_t10 + (0.74417546961e11 / 0.562949953421312e15)*_t11 + (0.983965343151e12 / 0.9007199254740992e16)*_t12 + (0.99e2 / 0.32768e5)*_t2 + (0.429e3 / 0.262144e6)*_t3 + (0.4199e4 / 0.4194304e7)*_t4 + (0.22287e5 / 0.33554432e8)*_t5 + (0.1002915e7 / 0.2147483648e10)*_t6 + (0.5892945e7 / 0.17179869184e11)*_t7 + (0.71645805e8 / 0.274877906944e12)*_t8 + (0.447553665e9 / 0.2199023255552e13)*_t9 + (0.6593698793759e13 / 0.72057594037927936e17)*pow(z, 0.30e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.21e2 / 0.512e3)*_t13 + (0.99e2 / 0.4096e4)*_t14 + (0.2145e4 / 0.131072e6)*_t15 + (0.12597e5 / 0.1048576e7)*_t16 + (0.156009e6 / 0.16777216e8)*_t17 + (0.1002915e7 / 0.134217728e9)*_t18 + (0.53036505e8 / 0.8589934592e10)*_t19 + (0.358229025e9 / 0.68719476736e11)*_t20 + (0.4923090315e10 / 0.1099511627776e13)*_t21 + (0.34305961365e11 / 0.8796093022208e13)*_t22 + (0.967428110493e12 / 0.281474976710656e15)*_t23 + (0.6887757402057e13 / 0.2251799813685248e16)*_t24 + (0.98905481906385e14 / 0.36028797018963968e17)*pow(z, 0.29e2);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.693e3 / 0.4096e4)*_t1 + (0.24185702762325e14 / 0.281474976710656e15)*_t10 + (0.185969449855539e15 / 0.2251799813685248e16)*_t11 + (0.2868258975285165e16 / 0.36028797018963968e17)*_t12 + (0.19305e5 / 0.131072e6)*_t2 + (0.105e3 / 0.512e3)*_t25 + (0.138567e6 / 0.1048576e7)*_t3 + (0.2028117e7 / 0.16777216e8)*_t4 + (0.15043725e8 / 0.134217728e9)*_t5 + (0.901620585e9 / 0.8589934592e10)*_t6 + (0.6806351475e10 / 0.68719476736e11)*_t7 + (0.103384896615e12 / 0.1099511627776e13)*_t8 + (0.789037111395e12 / 0.8796093022208e13)*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.2079e4 / 0.2048e4)*_t13 + (0.19305e5 / 0.16384e5)*_t14 + (0.692835e6 / 0.524288e6)*_t15 + (0.6084351e7 / 0.4194304e7)*_t16 + (0.105306075e9 / 0.67108864e8)*_t17 + (0.901620585e9 / 0.536870912e9)*_t18 + (0.61257163275e11 / 0.34359738368e11)*_t19 + (0.516924483075e12 / 0.274877906944e12)*_t20 + (0.8679408225345e13 / 0.4398046511104e13)*_t21 + (0.72557108286975e14 / 0.35184372088832e14)*_t22 + (0.2417602848122007e16 / 0.1125899906842624e16)*_t23 + (0.20077812826996155e17 / 0.9007199254740992e16)*_t24 + (0.105e3 / 0.128e3)*(z * z * z);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.135135e6 / 0.16384e5)*_t1 + (0.60440071203050175e17 / 0.1125899906842624e16)*_t10 + (0.542100946328896185e18 / 0.9007199254740992e16)*_t11 + (0.6235515e7 / 0.524288e6)*_t2 + (0.10395e5 / 0.2048e4)*_t25 + (0.66927861e8 / 0.4194304e7)*_t3 + (0.1368978975e10 / 0.67108864e8)*_t4 + (0.13524308775e11 / 0.536870912e9)*_t5 + (0.1041371775675e13 / 0.34359738368e11)*_t6 + (0.9821565178425e13 / 0.274877906944e12)*_t7 + (0.182267572732245e15 / 0.4398046511104e13)*_t8 + (0.1668813490600425e16 / 0.35184372088832e14)*_t9 + (0.315e3 / 0.128e3)*(z * z);
  out[4] = d4f_dz4;
#endif
}

static inline void amgb_ex6_residual(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  amgb_ex6_residual_taylor(p, z, _hc0);
  double _hc1[5];
  amgb_ex6_residual_orig(p, z, _hc1);
  const double _t1 = my_piecewise3(z >= 0, z, -z) < 0.1e1 / 0.2e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t1, _hc0[4], _hc1[4]);
  out[4] = d4f_dz4;
#endif
}

static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  amgb_ex6_residual(p, z, _hc0);
  const double _t1 = M_SQRT2/M_PI;
  const double _t2 = (0.4e1 / 0.3e1)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.8e1 / 0.3e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = 0.8e1/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.32e2*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  amgb_ex6(p, rs, z, _hc0);
  const double _t1 = xc_expm1(-1.3386*rs);
  const double _t2 = (z * z * z * z);
  const double _t3 = (rs * rs * rs);
  const double _t4 = 1.1630990000000001*_t3 + 1.424301*rs;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = xc_log1p(_t5);
  const double _t7 = (rs * rs);
  const double _t8 = 0.027238382861200002*_t3 - 0.016361799999999999*_t7 + 0.037093000000000001*rs;
  const double _t9 = -_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _t10 + 0.0234188;
  const double _t12 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t7 + 0.086313600000000004*rs;
  const double _t13 = pow(rs, 1.5);
  const double _t14 = -0.02069*_t13 + 0.017469999999999999*_t3 + 0.33996999999999999*_t7 + 1.0022*rs;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = xc_log1p(_t15);
  const double _t17 = (z * z);
  const double _t18 = 9.1506446900000012e-5*_t3 + 0.0076676499999999998*_t7 + 0.033939999999999998*rs;
  const double _t19 = -_t18;
  const double _t20 = 0.00077990000000000004*_t3 + 0.066846699999999995*_t7 + 0.4133*rs;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = xc_log1p(_t21);
  const double _t23 = _t19*_t22;
  const double _t24 = _t23 + 0.117331;
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.4e1*(z * z * z);
  const double _t26 = 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = 0.12e2*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.24e2*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = -1.3386*_t1 - 1.3386;
  const double _t30 = 0.010088924999999999*_t7 + 0.1144768*rs + 0.086313600000000004;
  const double _t31 = _t15 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t32/(_t14 * _t14);
  const double _t34 = sqrt(rs);
  const double _t35 = 0.031035*_t34 - 0.052409999999999998*_t7 - 0.67993999999999999*rs - 1.0022;
  const double _t36 = _t12*_t35;
  const double _t37 = -0.081715148583600003*_t7 + 0.032723599999999999*rs - 0.037093000000000001;
  const double _t38 = _t5 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (0.1e1 / (_t4 * _t4));
  const double _t41 = _t39*_t40;
  const double _t42 = -3.4892970000000005*_t7 - 1.424301;
  const double _t43 = _t42*_t9;
  const double _t44 = _t37*_t6 + _t41*_t43;
  const double _t45 = -0.00027451934070000004*_t7 - 0.0153353*rs - 0.033939999999999998;
  const double _t46 = _t22*_t45;
  const double _t47 = _t21 + 0.1e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t48/(_t20 * _t20);
  const double _t50 = -0.0023397000000000001*_t7 - 0.13369339999999999*rs - 0.4133;
  const double _t51 = _t19*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = _t46 + _t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = 1.79184996*_t1 + 1.79184996;
  const double _t55 = 0.2e1*_t29;
  const double _t56 = 0.020177849999999997*rs + 0.1144768;
  const double _t57 = (0.1e1 / (_t34));
  const double _t58 = 0.0155175*_t57 - 0.10482*rs - 0.67993999999999999;
  const double _t59 = _t12*_t33;
  const double _t60 = _t33*_t35;
  const double _t61 = -_t12;
  const double _t62 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t63 = (0.1e1 / (_t31 * _t31));
  const double _t64 = (_t35 * _t35);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t32/(_t14 * _t14 * _t14);
  const double _t68 = 0.06207*_t34 - 0.10482*_t7 - 1.35988*rs - 2.0044;
  const double _t69 = _t36*_t68;
  const double _t70 = 0.032723599999999999 - 0.16343029716720001*rs;
  const double _t71 = 6.9785940000000011*_t41*_t9;
  const double _t72 = _t37*_t41;
  const double _t73 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t74 = (0.1e1 / (_t38 * _t38));
  const double _t75 = (_t42 * _t42);
  const double _t76 = _t74*_t75;
  const double _t77 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t78 = _t39*_t77;
  const double _t79 = -6.9785940000000011*_t7 - 2.8486020000000001;
  const double _t80 = _t43*_t79;
  const double _t81 = 0.2e1*_t42*_t72 + _t6*_t70 - _t71*rs + _t73*_t76*_t8 + _t78*_t80;
  const double _t82 = -0.00054903868140000007*rs - 0.0153353;
  const double _t83 = _t22*_t82;
  const double _t84 = -0.0046794000000000002*rs - 0.13369339999999999;
  const double _t85 = _t19*_t49;
  const double _t86 = _t84*_t85;
  const double _t87 = _t45*_t49;
  const double _t88 = _t50*_t87;
  const double _t89 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t90 = (0.1e1 / (_t47 * _t47));
  const double _t91 = (_t50 * _t50);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t48/(_t20 * _t20 * _t20);
  const double _t95 = -0.0046794000000000002*_t7 - 0.26738679999999998*rs - 0.8266;
  const double _t96 = _t51*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _t18*_t93 + _t83 + _t86 + 0.2e1*_t88 + _t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = 0.00018301289380000002*_t3 + 0.0153353*_t7 + 0.067879999999999996*rs;
  const double _t100 = -2.3985703564560001*_t1 - 2.3985703564560001;
  const double _t101 = 0.3e1*_t54;
  const double _t102 = 0.3e1*_t29;
  const double _t103 = _t30*_t33;
  const double _t104 = 0.3e1*_t58;
  const double _t105 = (0.1e1 / (_t13));
  const double _t106 = -0.00775875*_t105 - 0.10482;
  const double _t107 = (_t35 * _t35 * _t35);
  const double _t108 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t109 = pow(_t14, -0.6e1);
  const double _t110 = _t108*_t109;
  const double _t111 = _t107*_t110;
  const double _t112 = 0.031035*_t57 - 0.20963999999999999*rs - 1.35988;
  const double _t113 = _t112*_t36;
  const double _t114 = _t62*_t63;
  const double _t115 = _t114*_t36;
  const double _t116 = 0.2e1*_t58;
  const double _t117 = _t12*_t68;
  const double _t118 = _t117*_t67;
  const double _t119 = _t30*_t68;
  const double _t120 = _t35*_t67;
  const double _t121 = pow(_t14, -0.5e1);
  const double _t122 = _t121*_t65;
  const double _t123 = 0.12414*_t34 - 0.20963999999999999*_t7 - 2.71976*rs - 4.0087999999999999;
  const double _t124 = _t12*_t122;
  const double _t125 = 0.093104999999999993*_t34 - 0.15722999999999998*_t7 - 2.0398199999999997*rs - 3.0065999999999997;
  const double _t126 = _t32*_t62*_t69;
  const double _t127 = 20.935782000000003*rs;
  const double _t128 = _t79*_t9;
  const double _t129 = 13.957188000000002*_t78;
  const double _t130 = _t129*_t43;
  const double _t131 = (_t42 * _t42 * _t42);
  const double _t132 = pow(_t4, -0.6e1);
  const double _t133 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t134 = -13.957188000000002*_t7 - 5.6972040000000002;
  const double _t135 = pow(_t4, -0.5e1);
  const double _t136 = _t135*_t76;
  const double _t137 = _t134*_t136;
  const double _t138 = -10.467891000000002*_t7 - 4.2729030000000003;
  const double _t139 = -_t127*_t72 - _t128*_t129*rs - _t128*_t136 - _t130*rs + _t131*_t132*_t133*(-0.054476765722400004*_t3 + 0.032723599999999999*_t7 - 0.074186000000000002*rs) - _t137*_t9 + _t138*_t39*_t42*_t73*_t79*_t9 + 0.3e1*_t37*_t39*_t42*_t77*_t79 + 0.3e1*_t39*_t40*_t42*_t70 + 20.935782000000003*_t42*_t73*_t74*_t9*rs - 0.16343029716720001*_t6 - _t71 + _t73*_t74*_t75*(0.2451454457508*_t7 - 0.098170800000000003*rs + 0.111279);
  const double _t140 = 0.3e1*_t84;
  const double _t141 = _t49*_t50;
  const double _t142 = (_t50 * _t50 * _t50);
  const double _t143 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t144 = pow(_t20, -0.6e1);
  const double _t145 = _t143*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = -0.0093588000000000005*rs - 0.26738679999999998;
  const double _t148 = _t147*_t51;
  const double _t149 = _t89*_t90;
  const double _t150 = _t149*_t51;
  const double _t151 = _t19*_t95;
  const double _t152 = _t151*_t94;
  const double _t153 = 0.2e1*_t84;
  const double _t154 = _t45*_t95;
  const double _t155 = _t50*_t94;
  const double _t156 = -0.0093588000000000005*_t7 - 0.53477359999999996*rs - 1.6532;
  const double _t157 = pow(_t20, -0.5e1);
  const double _t158 = _t157*_t92;
  const double _t159 = _t158*_t19;
  const double _t160 = -0.0070191000000000003*_t7 - 0.4010802*rs - 1.2399;
  const double _t161 = _t48*_t89*_t96;
  const double _t162 = _t140*_t87 + 0.3e1*_t141*_t82 - _t146*_t99 - _t148*_t149 + _t148*_t94 - _t150*_t84 - _t151*_t158 + _t152*_t153 + 0.3e1*_t154*_t155 - _t156*_t159 + _t160*_t161 - 0.00054903868140000007*_t22 - 0.0046794000000000002*_t85 + _t93*(0.00082355802210000006*_t7 + 0.046005900000000002*rs + 0.10181999999999999);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = 0.6e1*_t56;
  const double _t164 = _t114*_t58;
  const double _t165 = _t112*_t12;
  const double _t166 = 0.4e1*_t30;
  const double _t167 = _t166*_t35;
  const double _t168 = -0.0155175*_t105 - 0.20963999999999999;
  const double _t169 = _t110*_t64;
  const double _t170 = 0.046552499999999997*_t57 - 0.31445999999999996*rs - 2.0398199999999997;
  const double _t171 = 0.2e1*_t12;
  const double _t172 = 0.4e1*_t122;
  const double _t173 = _t107*_t108/pow(_t14, 0.7e1);
  const double _t174 = _t171*_t173;
  const double _t175 = _t121*_t63;
  const double _t176 = _t175*_t69;
  const double _t177 = _t123*_t175;
  const double _t178 = 0.2e1*_t113;
  const double _t179 = _t117*_t125;
  const double _t180 = _t32*_t62;
  const double _t181 = _t125*_t180;
  const double _t182 = _t109*_t65;
  const double _t183 = _t182*(0.15517500000000001*_t34 - 0.26205000000000001*_t7 - 3.3997000000000002*rs - 5.0110000000000001);
  const double _t184 = _t37*_t79;
  const double _t185 = 55.828752000000009*rs;
  const double _t186 = _t132*_t9;
  const double _t187 = _t138*_t39*_t73;
  const double _t188 = pow(_t4, -0.7e1);
  const double _t189 = -17.446485000000003*_t7 - 7.121505;
  const double _t190 = _t128*_t132*_t76;
  const double _t191 = 0.6e1*_t82;
  const double _t192 = _t149*_t84;
  const double _t193 = _t147*_t19;
  const double _t194 = 0.4e1*_t45;
  const double _t195 = _t194*_t50;
  const double _t196 = -0.014038200000000001*rs - 0.4010802;
  const double _t197 = 0.2e1*_t19;
  const double _t198 = _t145*_t91;
  const double _t199 = 0.4e1*_t158;
  const double _t200 = _t142*_t143/pow(_t20, 0.7e1);
  const double _t201 = _t197*_t200;
  const double _t202 = _t157*_t90;
  const double _t203 = _t156*_t202;
  const double _t204 = 0.2e1*_t148;
  const double _t205 = _t202*_t96;
  const double _t206 = _t48*_t89;
  const double _t207 = _t160*_t206;
  const double _t208 = _t151*_t160;
  const double _t209 = _t144*_t92;
  const double _t210 = _t209*(-0.011698500000000001*_t7 - 0.66846699999999992*rs - 2.0665);
#endif

  const double f = _hc0[0]*_t1 + _t11*_t2 + _t12*_t16 + _t17*_t24 - 0.1925;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1 + _t11*_t25 + _t24*_t26;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2]*_t1 + _t11*_t27 + 0.2e1*_t23 + 0.23466200000000001;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3]*_t1 + _t11*_t28;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[4]*_t1 + 0.24e2*_t10 + 0.56205119999999997;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t29 + _hc0[5]*_t1 + _t16*_t30 + _t17*_t53 + _t2*_t44 + _t33*_t36;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t29 + _hc0[6]*_t1 + _t25*_t44 + _t26*_t53;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t29 + _hc0[7]*_t1 + _t27*_t44 + 0.2e1*_t46 + 0.2e1*_t52;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t29 + _hc0[8]*_t1 + _t28*_t44;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t54 + _hc0[5]*_t55 + _hc0[9]*_t1 + _t16*_t56 + _t17*_t98 + _t2*_t81 + 0.2e1*_t30*_t60 + _t58*_t59 + _t61*_t66 + _t67*_t69;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[1]*_t54 + _hc0[10]*_t1 + _hc0[6]*_t55 + _t25*_t81 + _t26*_t98;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[11]*_t1 + _hc0[2]*_t54 + _hc0[7]*_t55 + _t27*_t81 + 0.2e1*_t83 + 0.2e1*_t86 + 0.4e1*_t88 + _t93*_t99 + 0.2e1*_t97;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t100 + _hc0[12]*_t1 + _hc0[5]*_t101 + _hc0[9]*_t102 + _t103*_t104 + _t106*_t59 + _t111*(0.0067259499999999996*_t3 + 0.1144768*_t7 + 0.17262720000000001*rs) - _t113*_t114 + _t113*_t67 - _t115*_t58 + _t116*_t118 - _t117*_t122 + 0.3e1*_t119*_t120 - _t123*_t124 + _t125*_t126 + _t139*_t2 + 0.020177849999999997*_t16 + _t162*_t17 + 0.3e1*_t56*_t60 + _t66*(-0.030266774999999996*_t7 - 0.34343040000000002*rs - 0.25894080000000003);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t100 + _hc0[10]*_t102 + _hc0[13]*_t1 + _hc0[6]*_t101 + _t139*_t25 + _t162*_t26;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[0]*(3.2107262791520017*_t1 + 3.2107262791520017) + 0.4e1*_hc0[12]*_t29 + _hc0[14]*_t1 + 0.4e1*_hc0[5]*_t100 + 0.6e1*_hc0[9]*_t54 + 0.4e1*_t103*_t106 + _t104*_t165*_t67 + _t104*_t179*_t180 - 0.2e1*_t106*_t115 + 0.3e1*_t106*_t118 + _t111*(0.080711399999999989*_t7 + 0.91581440000000003*rs + 0.69050880000000003) - _t112*_t114*_t167 + _t112*_t120*_t166 - 0.2e1*_t112*_t124 - _t112*_t176 + _t114*(_t58 * _t58)*_t61 - _t115*_t168 + _t116*_t12*_t169 - _t116*_t176 + 0.2e1*_t117*_t173 - _t117*_t183 - _t119*_t172 + 0.4e1*_t119*_t181*_t35 + 0.8e1*_t119*_t58*_t67 - _t12*_t123*_t183 + _t120*_t163*_t68 + _t121*_t123*_t125*_t32*_t69 - _t123*_t172*_t30 + _t123*_t174 - _t124*(0.06207*_t57 - 0.41927999999999999*rs - 2.71976) + _t126*_t170 + _t163*_t33*_t58 - _t164*_t165 - _t164*_t167 + 0.2e1*_t165*_t169 + _t168*_t36*_t67 + _t169*_t170*_t171 + _t17*(_t140*_t193*_t94 + _t140*_t206*_t208 - 0.0021961547256000003*_t141 + _t146*(-0.0021961547256000003*_t7 - 0.1226824*rs - 0.27151999999999998) - _t147*_t149*_t195 + _t147*_t155*_t194 - 0.2e1*_t147*_t159 - _t147*_t205 + _t149*_t18*(_t84 * _t84) + 0.018717600000000001*_t150 + 0.2e1*_t151*_t200 - _t151*_t210 - 0.014038200000000001*_t152 + _t153*_t19*_t198 - _t153*_t205 - _t154*_t199 + 0.4e1*_t154*_t207*_t50 + 0.8e1*_t154*_t84*_t94 + _t155*_t191*_t95 + _t156*_t157*_t160*_t48*_t96 - _t156*_t19*_t210 - _t156*_t199*_t45 + _t156*_t201 - _t159*(-0.018717600000000001*rs - 0.53477359999999996) + _t161*_t196 + _t191*_t49*_t84 - _t192*_t193 - _t192*_t195 + 0.2e1*_t193*_t198 + _t196*_t197*_t198 + _t201*(-0.014038200000000001*_t7 - 0.8021604*rs - 2.4798) - _t203*_t204 - _t203*_t51*_t84 + _t204*_t207 - _t208*_t209 - 0.0093588000000000005*_t51*_t94 - 0.018717600000000001*_t87 + _t93*(0.0032942320884000002*rs + 0.092011800000000005) + (_t50 * _t50 * _t50 * _t50)*(0.00054903868140000007*_t3 + 0.046005900000000002*_t7 + 0.20363999999999999*rs)/(pow(_t20, 0.8e1)*(_t47 * _t47 * _t47 * _t47))) + _t174*(0.18620999999999999*_t34 - 0.31445999999999996*_t7 - 4.0796399999999995*rs - 6.0131999999999994) - _t177*_t178 - _t177*_t36*_t58 + _t178*_t181 - _t179*_t182 + _t2*(-_t127*_t128*_t187 - _t127*_t39*_t73*_t80 - 20.935782000000003*_t128*_t78 - _t130 + _t131*_t132*_t133*(-0.65372118866880002*_t7 + 0.26178879999999999*rs - 0.29674400000000001) + 0.2e1*_t131*_t133*_t134*_t188*_t9 + 0.2e1*_t131*_t133*_t188*_t79*_t9 + 0.2e1*_t131*_t133*_t188*_t9*(-20.935782000000003*_t7 - 8.5458060000000007) - 83.743128000000013*_t133*_t186*_t75*rs + _t134*_t135*_t138*_t39*_t42*_t79*_t9 + 34.892970000000005*_t134*_t135*_t42*_t74*_t9*rs - _t134*_t186*_t189*_t76 + 27.914376000000004*_t135*_t42*_t74*_t79*_t9*rs + 55.828752000000009*_t135*_t74*_t75*_t9*rs - 0.4e1*_t136*_t184 - 0.4e1*_t137*_t37 - _t138*_t190 + 0.4e1*_t138*_t37*_t39*_t42*_t73*_t79 - _t184*_t185*_t78 - _t185*_t37*_t42*_t78 - 27.914376000000004*_t187*_t43*rs - _t189*_t190 + 83.743128000000013*_t37*_t42*_t73*_t74*rs + 0.6e1*_t39*_t42*_t70*_t77*_t79 + 292.20464530101611*_t39*_t7*_t77*_t9 - 0.65372118866880002*_t41*_t42 - 41.871564000000006*_t41*_t70*rs + 27.914376000000004*_t42*_t73*_t74*_t9 - 146.10232265050806*_t7*_t73*_t74*_t9 - 27.914376000000004*_t72 + _t73*_t74*_t75*(0.98058178300319998*rs - 0.19634160000000001) + (_t42 * _t42 * _t42 * _t42)*(0.16343029716720001*_t3 - 0.098170800000000003*_t7 + 0.22255800000000001*rs)/((_t38 * _t38 * _t38 * _t38)*pow(_t4, 0.8e1))) + 0.011638124999999999*_t59*pow(rs, -2.5) + 0.080711399999999989*_t60 + _t66*(-0.12106709999999998*rs - 0.68686080000000005) + (_t35 * _t35 * _t35 * _t35)*(-0.020177849999999997*_t3 - 0.34343040000000002*_t7 - 0.51788160000000005*rs)/(pow(_t14, 0.8e1)*(_t31 * _t31 * _t31 * _t31));
  out[14] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = 0.1e1/(pow(M_PI, 0.3e1 / 0.2e1)*pow(na, 0.3e1 / 0.2e1));
  const double _t2 = 0.1e1/(M_PI*na);
  const double _t3 = 0.1e1/(sqrt(M_PI)*sqrt(na));

  const double zk = (0.0033629749999999998*_t1 + 0.057238400000000002*_t2 + 0.086313600000000004*_t3)*xc_log1p((0.1e1 / ((0.017469999999999999*_t1 + 0.33996999999999999*_t2 + 1.0022*_t3 - 0.02069*pow(M_PI, -0.75)*pow(na, -0.75))))) - 0.1925;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = _t4/na;
  const double _t6 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t7 = _t6/sqrt(na);
  const double _t8 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t5 + 0.086313600000000004*_t7;
  const double _t9 = pow(M_PI, -0.75);
  const double _t10 = 0.017469999999999999*_t3 + 0.33996999999999999*_t5 + 1.0022*_t7 - 0.02069*_t9*pow(na, -0.75);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = _t12*_t8 - 0.1925;
  const double _t14 = _t1/pow(na, 0.5e1 / 0.2e1);
  const double _t15 = _t4/(na * na);
  const double _t16 = _t2*_t6;

  const double zk = _t13;
  const double dF_dna = _t13 + na*(_t12*(-0.0050444624999999993*_t14 - 0.057238400000000002*_t15 - 0.043156800000000002*_t16) + _t8*(0.026204999999999999*_t14 + 0.33996999999999999*_t15 + 0.50109999999999999*_t16 - 0.0155175*_t9*pow(na, -1.75))/((_t10 * _t10)*(_t11 + 0.1e1)));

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

  const double _t1 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = _t4/na;
  const double _t6 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t7 = _t6/sqrt(na);
  const double _t8 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t5 + 0.086313600000000004*_t7;
  const double _t9 = pow(M_PI, -0.75);
  const double _t10 = 0.017469999999999999*_t3 + 0.33996999999999999*_t5 + 1.0022*_t7 - 0.02069*_t9*pow(na, -0.75);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = _t12*_t8 - 0.1925;
  const double _t14 = pow(na, -0.5e1 / 0.2e1);
  const double _t15 = _t1*_t14;
  const double _t16 = _t4/(na * na);
  const double _t17 = _t2*_t6;
  const double _t18 = -0.0050444624999999993*_t15 - 0.057238400000000002*_t16 - 0.043156800000000002*_t17;
  const double _t19 = _t12*_t18;
  const double _t20 = _t9*pow(na, -1.75);
  const double _t21 = 0.026204999999999999*_t15 + 0.33996999999999999*_t16 + 0.50109999999999999*_t17 - 0.0155175*_t20;
  const double _t22 = _t11 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (0.1e1 / (_t10 * _t10));
  const double _t25 = _t23*_t24*_t8;
  const double _t26 = _t21*_t25;
  const double _t27 = _t1/pow(na, 0.7e1 / 0.2e1);
  const double _t28 = _t4/(na * na * na);
  const double _t29 = _t14*_t6;
  const double _t30 = _t21*_t23;

  const double zk = _t13;
  const double dF_dna = _t13 + na*(_t19 + _t26);
  const double d2F_dna2 = 0.2e1*_t19 + 0.2e1*_t26 + na*(_t12*(0.012611156249999998*_t27 + 0.1144768*_t28 + 0.064735200000000007*_t29) + 0.2e1*_t18*_t24*_t30 + _t25*(-0.065512500000000001*_t27 - 0.67993999999999999*_t28 - 0.75164999999999993*_t29 + 0.027155624999999999*_t9*pow(na, -2.75)) + _t30*_t8*(0.052409999999999998*_t15 + 0.67993999999999999*_t16 + 1.0022*_t17 - 0.031035*_t20)/(_t10 * _t10 * _t10) - (_t21 * _t21)*_t8/((_t10 * _t10 * _t10 * _t10)*(_t22 * _t22)));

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

  const double _t1 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = _t4/na;
  const double _t6 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t7 = _t6/sqrt(na);
  const double _t8 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t5 + 0.086313600000000004*_t7;
  const double _t9 = pow(M_PI, -0.75);
  const double _t10 = 0.017469999999999999*_t3 + 0.33996999999999999*_t5 + 1.0022*_t7 - 0.02069*_t9*pow(na, -0.75);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = _t12*_t8 - 0.1925;
  const double _t14 = pow(na, -0.5e1 / 0.2e1);
  const double _t15 = _t1*_t14;
  const double _t16 = _t4/(na * na);
  const double _t17 = _t2*_t6;
  const double _t18 = -0.0050444624999999993*_t15 - 0.057238400000000002*_t16 - 0.043156800000000002*_t17;
  const double _t19 = _t12*_t18;
  const double _t20 = _t11 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t21/(_t10 * _t10);
  const double _t23 = _t9*pow(na, -1.75);
  const double _t24 = 0.026204999999999999*_t15 + 0.33996999999999999*_t16 + 0.50109999999999999*_t17 - 0.0155175*_t23;
  const double _t25 = _t24*_t8;
  const double _t26 = _t22*_t25;
  const double _t27 = pow(na, -0.7e1 / 0.2e1);
  const double _t28 = _t1*_t27;
  const double _t29 = _t4/(na * na * na);
  const double _t30 = _t14*_t6;
  const double _t31 = 0.012611156249999998*_t28 + 0.1144768*_t29 + 0.064735200000000007*_t30;
  const double _t32 = _t12*_t31;
  const double _t33 = pow(na, -2.75);
  const double _t34 = -0.065512500000000001*_t28 - 0.67993999999999999*_t29 - 0.75164999999999993*_t30 + 0.027155624999999999*_t33*_t9;
  const double _t35 = _t22*_t8;
  const double _t36 = _t34*_t35;
  const double _t37 = _t22*_t24;
  const double _t38 = _t18*_t37;
  const double _t39 = (_t24 * _t24);
  const double _t40 = (0.1e1 / (_t20 * _t20));
  const double _t41 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t42 = _t40*_t41;
  const double _t43 = _t39*_t42;
  const double _t44 = _t43*_t8;
  const double _t45 = 0.052409999999999998*_t15 + 0.67993999999999999*_t16 + 1.0022*_t17 - 0.031035*_t23;
  const double _t46 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t47 = _t21*_t25*_t46;
  const double _t48 = _t45*_t47;
  const double _t49 = _t1/pow(na, 0.9e1 / 0.2e1);
  const double _t50 = _t4/(na * na * na * na);
  const double _t51 = _t27*_t6;
  const double _t52 = 0.3e1*_t18;
  const double _t53 = 0.2e1*_t8;
  const double _t54 = -0.131025*_t28 - 1.35988*_t29 - 1.5032999999999999*_t30 + 0.054311249999999998*_t33*_t9;
  const double _t55 = _t25*_t42;
  const double _t56 = _t21*_t45;
  const double _t57 = _t46*_t56;
  const double _t58 = _t39*_t40*_t8/pow(_t10, 0.5e1);

  const double zk = _t13;
  const double dF_dna = _t13 + na*(_t19 + _t26);
  const double d2F_dna2 = 0.2e1*_t19 + 0.2e1*_t26 + na*(_t32 + _t36 + 0.2e1*_t38 - _t44 + _t48);
  const double d3F_dna3 = 0.3e1*_t32 + 0.3e1*_t36 + 0.6e1*_t38 - 0.3e1*_t44 + 0.3e1*_t48 + na*(_t12*(-0.04413904687499999*_t49 - 0.34343040000000002*_t50 - 0.16183800000000001*_t51) + _t22*_t34*_t52 + _t24*_t52*_t57 + _t25*_t41*_t56*(0.07861499999999999*_t15 + 1.0199099999999999*_t16 + 1.5032999999999999*_t17 - 0.046552499999999997*_t23) + 0.3e1*_t31*_t37 + _t34*_t53*_t57 - _t34*_t55 + _t35*(0.22929375000000002*_t49 + 2.0398199999999997*_t50 + 1.8791249999999997*_t51 - 0.074677968750000004*_t9*pow(na, -3.75)) - _t43*_t52 - _t45*_t58 + _t47*_t54 - _t54*_t55 - _t58*(0.10482*_t15 + 1.35988*_t16 + 2.0044*_t17 - 0.06207*_t23) + (_t24 * _t24 * _t24)*_t53/(pow(_t10, 0.6e1)*(_t20 * _t20 * _t20)));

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

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = _t4/na;
  const double _t6 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t7 = _t6/sqrt(na);
  const double _t8 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t5 + 0.086313600000000004*_t7;
  const double _t9 = pow(M_PI, -0.75);
  const double _t10 = 0.017469999999999999*_t3 + 0.33996999999999999*_t5 + 1.0022*_t7 - 0.02069*_t9*pow(na, -0.75);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = _t12*_t8 - 0.1925;
  const double _t14 = pow(na, -0.5e1 / 0.2e1);
  const double _t15 = _t1*_t14;
  const double _t16 = _t4/(na * na);
  const double _t17 = _t2*_t6;
  const double _t18 = -0.0050444624999999993*_t15 - 0.057238400000000002*_t16 - 0.043156800000000002*_t17;
  const double _t19 = _t12*_t18;
  const double _t20 = _t11 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t21/(_t10 * _t10);
  const double _t23 = _t9*pow(na, -1.75);
  const double _t24 = 0.026204999999999999*_t15 + 0.33996999999999999*_t16 + 0.50109999999999999*_t17 - 0.0155175*_t23;
  const double _t25 = _t24*_t8;
  const double _t26 = _t22*_t25;
  const double _t27 = pow(na, -0.7e1 / 0.2e1);
  const double _t28 = _t1*_t27;
  const double _t29 = _t4/(na * na * na);
  const double _t30 = _t14*_t6;
  const double _t31 = 0.012611156249999998*_t28 + 0.1144768*_t29 + 0.064735200000000007*_t30;
  const double _t32 = _t12*_t31;
  const double _t33 = pow(na, -2.75);
  const double _t34 = -0.065512500000000001*_t28 - 0.67993999999999999*_t29 - 0.75164999999999993*_t30 + 0.027155624999999999*_t33*_t9;
  const double _t35 = _t22*_t8;
  const double _t36 = _t34*_t35;
  const double _t37 = _t22*_t24;
  const double _t38 = _t18*_t37;
  const double _t39 = (0.1e1 / (_t20 * _t20));
  const double _t40 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t41 = _t39*_t40;
  const double _t42 = (_t24 * _t24);
  const double _t43 = _t42*_t8;
  const double _t44 = _t41*_t43;
  const double _t45 = _t21/(_t10 * _t10 * _t10);
  const double _t46 = 0.052409999999999998*_t15 + 0.67993999999999999*_t16 + 1.0022*_t17 - 0.031035*_t23;
  const double _t47 = _t25*_t46;
  const double _t48 = _t45*_t47;
  const double _t49 = pow(na, -0.9e1 / 0.2e1);
  const double _t50 = _t1*_t49;
  const double _t51 = _t4/(na * na * na * na);
  const double _t52 = _t27*_t6;
  const double _t53 = -0.04413904687499999*_t50 - 0.34343040000000002*_t51 - 0.16183800000000001*_t52;
  const double _t54 = _t12*_t53;
  const double _t55 = _t9*pow(na, -3.75);
  const double _t56 = 0.22929375000000002*_t50 + 2.0398199999999997*_t51 + 1.8791249999999997*_t52 - 0.074677968750000004*_t55;
  const double _t57 = _t35*_t56;
  const double _t58 = _t31*_t37;
  const double _t59 = 0.3e1*_t18;
  const double _t60 = _t22*_t34;
  const double _t61 = 0.2e1*_t8;
  const double _t62 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t63 = pow(_t10, -0.6e1);
  const double _t64 = (_t24 * _t24 * _t24);
  const double _t65 = _t62*_t63*_t64;
  const double _t66 = _t41*_t42;
  const double _t67 = -0.131025*_t28 - 1.35988*_t29 - 1.5032999999999999*_t30 + 0.054311249999999998*_t33*_t9;
  const double _t68 = _t25*_t67;
  const double _t69 = _t45*_t68;
  const double _t70 = _t25*_t41;
  const double _t71 = _t34*_t70;
  const double _t72 = _t41*_t68;
  const double _t73 = _t45*_t46;
  const double _t74 = _t24*_t73;
  const double _t75 = _t34*_t73;
  const double _t76 = 0.10482*_t15 + 1.35988*_t16 + 2.0044*_t17 - 0.06207*_t23;
  const double _t77 = pow(_t10, -0.5e1);
  const double _t78 = _t39*_t77;
  const double _t79 = _t43*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = _t46*_t79;
  const double _t82 = 0.07861499999999999*_t15 + 1.0199099999999999*_t16 + 1.5032999999999999*_t17 - 0.046552499999999997*_t23;
  const double _t83 = _t21*_t40*_t47;
  const double _t84 = _t82*_t83;
  const double _t85 = 0.12e2*_t18;
  const double _t86 = 0.8e1*_t65;
  const double _t87 = 0.8e1*_t75;
  const double _t88 = _t1/pow(na, 0.11e2 / 0.2e1);
  const double _t89 = _t4/pow(na, 0.5e1);
  const double _t90 = _t49*_t6;
  const double _t91 = 0.6e1*_t31;
  const double _t92 = 0.4e1*_t18;
  const double _t93 = 0.45858750000000004*_t50 + 4.0796399999999995*_t51 + 3.7582499999999994*_t52 - 0.14935593750000001*_t55;
  const double _t94 = _t34*_t41;
  const double _t95 = _t24*_t92;
  const double _t96 = _t67*_t95;
  const double _t97 = _t67*_t8;
  const double _t98 = 0.3e1*_t8;
  const double _t99 = _t43*_t63;
  const double _t100 = _t62*_t99;
  const double _t101 = 0.2e1*_t100;
  const double _t102 = 0.2e1*_t67;
  const double _t103 = 2.0398199999999997*_t29 + 2.25495*_t30 - 0.081466874999999994*_t33*_t9;
  const double _t104 = _t61*_t62*_t64/pow(_t10, 0.7e1);
  const double _t105 = _t42*_t78;
  const double _t106 = _t46*_t92;
  const double _t107 = _t76*_t78;
  const double _t108 = _t47*_t78;
  const double _t109 = 0.2e1*_t68;
  const double _t110 = _t21*_t40;
  const double _t111 = _t110*_t82;
  const double _t112 = _t46*_t82;
  const double _t113 = _t39*_t99;
  const double _t114 = _t113*(0.131025*_t15 + 1.6998500000000001*_t16 + 2.5055000000000001*_t17 - 0.077587500000000004*_t23);

  const double zk = _t13;
  const double dF_dna = _t13 + na*(_t19 + _t26);
  const double d2F_dna2 = 0.2e1*_t19 + 0.2e1*_t26 + na*(_t32 + _t36 + 0.2e1*_t38 - _t44 + _t48);
  const double d3F_dna3 = 0.3e1*_t32 + 0.3e1*_t36 + 0.6e1*_t38 - 0.3e1*_t44 + 0.3e1*_t48 + na*(_t54 + _t57 + 0.3e1*_t58 + _t59*_t60 - _t59*_t66 + _t59*_t74 + _t61*_t65 + _t61*_t75 + _t69 - _t71 - _t72 - _t80 - _t81 + _t84);
  const double d4F_dna4 = 0.4e1*_t54 + 0.4e1*_t57 + 0.12e2*_t58 + _t60*_t85 - _t66*_t85 + 0.4e1*_t69 - 0.4e1*_t71 - 0.4e1*_t72 + _t74*_t85 + _t8*_t86 + _t8*_t87 - 0.4e1*_t80 - 0.4e1*_t81 + 0.4e1*_t84 + na*(_t100*_t102 + _t101*_t34 + _t101*(-_t103 - 0.1965375*_t28) - _t102*_t79 + _t104*_t46 + _t104*_t76 + _t104*(0.15722999999999998*_t15 + 2.0398199999999997*_t16 + 3.0065999999999997*_t17 - 0.093104999999999993*_t23) - _t105*_t106 - _t105*_t76*_t92 + _t106*_t111*_t24 - _t107*_t109 - _t107*_t25*_t34 - 0.2e1*_t108*_t34 - _t108*_t67 + _t109*_t111 + _t110*_t112*_t34*_t98 - _t112*_t113 - _t114*_t46 - _t114*_t76 + _t12*(0.19862571093749995*_t88 + 1.3737216000000001*_t89 + 0.56643300000000008*_t90) + _t18*_t86 + _t18*_t87 + _t21*_t47*_t76*_t77*_t82 + _t22*_t56*_t92 + _t25*_t45*_t93 - (_t34 * _t34)*_t41*_t8 + 0.3e1*_t34*_t45*_t97 + _t35*(-1.0318218750000001*_t88 - 8.159279999999999*_t89 + 0.28004238281249999*_t9*pow(na, -4.75) - 6.5769374999999988*_t90) + 0.4e1*_t37*_t53 - _t41*_t96 + _t45*_t96 - 0.2e1*_t56*_t70 + _t56*_t73*_t98 + _t60*_t91 - _t66*_t91 - _t70*_t93 + _t74*_t91 - _t79*(-0.26205000000000001*_t28 - 2.71976*_t29 - 3.0065999999999997*_t30 + 0.1086225*_t33*_t9) + _t83*(-_t103 - 0.19653749999999998*_t28) - _t94*_t95 - _t94*_t97 - 0.6e1*(_t24 * _t24 * _t24 * _t24)*_t8/(pow(_t10, 0.8e1)*(_t20 * _t20 * _t20 * _t20)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = 0.1e1/(pow(M_PI, 0.3e1 / 0.2e1)*pow(_t2, 0.3e1 / 0.2e1));
  const double _t6 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t7 = sqrt(_t2);
  const double _t8 = _t6/_t7;
  const double _t9 = (0.1e1 / (M_PI));
  const double _t10 = (_t1 * _t1 * _t1 * _t1)/(_t2 * _t2 * _t2 * _t2);
  const double _t11 = _t3*_t9;
  const double _t12 = (_t1 * _t1)/(_t2 * _t2);
  const double _t13 = _t3*na - _t3*nb;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t3*(-_t14 + 0.2e1*na);
  const double _t16 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t17 = p->zeta_threshold - 0.1e1;
  const double _t18 = _t3*(-_t14 + 0.2e1*nb);
  double _hc0[5];
  amgb_ex6_residual_taylor(p, _t4, _hc0);

  const double zk = _t10*((0.016361799999999999*_t3*_t9 - 0.027238382861200002*_t5 - 0.037093000000000001*_t8)*xc_log1p((0.1e1 / ((1.1630990000000001*_t5 + 1.424301*_t8)))) + 0.0234188) + _t12*((-0.0076676499999999998*_t11 - 9.1506446900000012e-5*_t5 - 0.033939999999999998*_t8)*xc_log1p((0.1e1 / ((0.066846699999999995*_t11 + 0.00077990000000000004*_t5 + 0.4133*_t8)))) + 0.117331) - 0.4e1 / 0.3e1*M_SQRT2*_t6*_t7*xc_expm1(-1.3386*_t8)*my_piecewise3(my_piecewise3(_t13 >= 0, _t13, -_t13) - 0.1e1 / 0.2e1 < 0, _hc0[0], -0.3e1 / 0.128e3*_t10 - 0.3e1 / 0.8e1*_t12 + (0.1e1 / 0.2e1)*my_piecewise3(_t15 <= 0, _t16, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t15 > 0, _t4, _t17)))) + (0.1e1 / 0.2e1)*my_piecewise3(_t18 <= 0, _t16, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t18 > 0, -_t4, _t17))))) + (0.057238400000000002*_t11 + 0.0033629749999999998*_t5 + 0.086313600000000004*_t8)*xc_log1p((0.1e1 / ((0.33996999999999999*_t11 - 0.02069*pow(M_PI, -0.75)*pow(_t2, -0.75) + 0.017469999999999999*_t5 + 1.0022*_t8)))) - 0.1925;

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t6 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = sqrt(_t2);
  const double _t10 = _t8/_t9;
  const double _t11 = 1.424301*_t10 + 1.1630990000000001*_t7;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (0.1e1 / (M_PI));
  const double _t15 = -0.037093000000000001*_t10 + 0.016361799999999999*_t14*_t3 - 0.027238382861200002*_t7;
  const double _t16 = _t13*_t15 + 0.0234188;
  const double _t17 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t18 = (_t1 * _t1 * _t1 * _t1);
  const double _t19 = _t17*_t18;
  const double _t20 = _t14*_t3;
  const double _t21 = 0.086313600000000004*_t10 + 0.057238400000000002*_t20 + 0.0033629749999999998*_t7;
  const double _t22 = pow(M_PI, -0.75);
  const double _t23 = 1.0022*_t10 - 0.02069*pow(_t2, -0.75)*_t22 + 0.33996999999999999*_t20 + 0.017469999999999999*_t7;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = xc_log1p(_t24);
  const double _t26 = -0.033939999999999998*_t10 - 0.0076676499999999998*_t20 - 9.1506446900000012e-5*_t7;
  const double _t27 = 0.4133*_t10 + 0.066846699999999995*_t20 + 0.00077990000000000004*_t7;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = xc_log1p(_t28);
  const double _t30 = _t26*_t29 + 0.117331;
  const double _t31 = (0.1e1 / (_t2 * _t2));
  const double _t32 = (_t1 * _t1);
  const double _t33 = _t31*_t32;
  const double _t34 = xc_expm1(-1.3386*_t10);
  const double _t35 = M_SQRT2;
  const double _t36 = _t3*na - _t3*nb;
  const double _t37 = my_piecewise3(_t36 >= 0, _t36, -_t36) - 0.1e1 / 0.2e1 < 0;
  const double _t38 = 0.2e1*na;
  const double _t39 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t40 = _t3*(_t38 - _t39);
  const double _t41 = _t40 <= 0;
  const double _t42 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t43 = _t40 > 0;
  const double _t44 = p->zeta_threshold - 0.1e1;
  const double _t45 = my_piecewise3(_t43, _t4, _t44);
  const double _t46 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t45));
  const double _t47 = -0.2e1*nb;
  const double _t48 = _t3*(-_t39 - _t47);
  const double _t49 = _t48 <= 0;
  const double _t50 = _t48 > 0;
  const double _t51 = my_piecewise3(_t50, -_t4, _t44);
  const double _t52 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t51));
  const double _t55 = (0.4e1 / 0.3e1)*_t8*_t9;
  const double _t57 = (_t1 * _t1 * _t1)*_t17;
  const double _t58 = 0.4e1*_t16;
  const double _t59 = _t57*_t58;
  const double _t60 = _t18/pow(_t2, 0.5e1);
  const double _t61 = _t58*_t60;
  const double _t62 = _t5/pow(_t2, 0.5e1 / 0.2e1);
  const double _t63 = _t14*_t31;
  const double _t64 = _t6*_t8;
  const double _t65 = -0.0050444624999999993*_t62 - 0.057238400000000002*_t63 - 0.043156800000000002*_t64;
  const double _t66 = _t38 + _t47;
  const double _t67 = _t31*_t66;
  const double _t68 = _t32/(_t2 * _t2 * _t2);
  const double _t69 = 0.2e1*_t30*_t68;
  const double _t70 = -0.0155175*pow(_t2, -1.75)*_t22 + 0.026204999999999999*_t62 + 0.33996999999999999*_t63 + 0.50109999999999999*_t64;
  const double _t71 = (0.1e1 / (_t23 * _t23));
  const double _t72 = (0.1e1 / ((_t24 + 0.1e1)));
  const double _t73 = _t13*(0.040857574291800001*_t62 - 0.016361799999999999*_t63 + 0.0185465*_t64) + _t15*(1.7446485000000003*_t62 + 0.71215050000000002*_t64)/((_t11 * _t11)*(_t12 + 0.1e1));
  const double _t74 = _t26*(0.0011698500000000001*_t62 + 0.066846699999999995*_t63 + 0.20665*_t64)/((_t27 * _t27)*(_t28 + 0.1e1)) + _t29*(0.00013725967035000002*_t62 + 0.0076676499999999998*_t63 + 0.016969999999999999*_t64);
  const double _t77 = _t1*_t31;
  const double _t78 = -_t3 + _t77;
  const double _t79 = -_t78;
  const double _t80 = (0.3e1 / 0.2e1)*(_t46 + 0.1e1)/(_t45 + 0.1e1);
  const double _t81 = (0.3e1 / 0.2e1)*(_t52 + 0.1e1)/(_t51 + 0.1e1);
  const double _t82 = (0.3e1 / 0.32e2)*_t57;
  const double _t83 = (0.3e1 / 0.32e2)*_t60 + (0.3e1 / 0.4e1)*_t68;
  const double _t84 = _t34*_t35*_t55;
  const double _t85 = -_t66;
  const double _t86 = _t3 + _t77;
  const double _t87 = -_t86;
  double _hc0[5];
  amgb_ex6_residual_taylor(p, _t4, _hc0);
  const double _t53 = _t35*my_piecewise3(_t37, _hc0[0], -0.3e1 / 0.128e3*_t19 - 0.3e1 / 0.8e1*_t33 + (0.1e1 / 0.2e1)*my_piecewise3(_t41, _t42, _t46) + (0.1e1 / 0.2e1)*my_piecewise3(_t49, _t42, _t52));
  const double _t54 = _t34*_t53;
  const double _t56 = _t16*_t19 + _t21*_t25 + _t30*_t33 - _t54*_t55 - 0.1925;
  const double _t75 = (0.2e1 / 0.3e1)*_t10*_t54;
  const double _t76 = 0.89239999999999997*_t20*_t53*(_t34 + 0.1e1);

  const double zk = _t56;
  const double dF_dna = _t2*(_t19*_t73 + _t21*_t70*_t71*_t72 + _t25*_t65 + _t30*_t67 + _t33*_t74 + _t59 - _t61 - _t69 - _t75 - _t76 - _t84*my_piecewise3(_t37, _hc0[1]*_t79, -0.3e1 / 0.8e1*_t67 - _t82 + _t83 + (0.1e1 / 0.2e1)*my_piecewise3(_t41, 0, _t80*my_piecewise3(_t43, _t79, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t49, 0, _t81*my_piecewise3(_t50, _t78, 0)))) + _t56;
  const double dF_dnb = _t2*(_t17*_t18*_t73 + _t21*_t70*_t71*_t72 + _t25*_t65 + _t30*_t31*_t85 + _t31*_t32*_t74 - _t59 - _t61 - _t69 - _t75 - _t76 - _t84*my_piecewise3(_t37, _hc0[1]*_t87, -0.3e1 / 0.8e1*_t31*_t85 + _t82 + _t83 + (0.1e1 / 0.2e1)*my_piecewise3(_t41, 0, _t80*my_piecewise3(_t43, _t87, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t49, 0, _t81*my_piecewise3(_t50, _t86, 0)))) + _t56;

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t6 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = sqrt(_t2);
  const double _t10 = _t8/_t9;
  const double _t11 = 1.424301*_t10 + 1.1630990000000001*_t7;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (0.1e1 / (M_PI));
  const double _t15 = -0.037093000000000001*_t10 + 0.016361799999999999*_t14*_t3 - 0.027238382861200002*_t7;
  const double _t16 = _t13*_t15 + 0.0234188;
  const double _t17 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t18 = (_t1 * _t1 * _t1 * _t1);
  const double _t19 = _t17*_t18;
  const double _t20 = _t14*_t3;
  const double _t21 = 0.086313600000000004*_t10 + 0.057238400000000002*_t20 + 0.0033629749999999998*_t7;
  const double _t22 = pow(M_PI, -0.75);
  const double _t23 = 1.0022*_t10 - 0.02069*pow(_t2, -0.75)*_t22 + 0.33996999999999999*_t20 + 0.017469999999999999*_t7;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = xc_log1p(_t24);
  const double _t26 = -0.033939999999999998*_t10 - 0.0076676499999999998*_t20 - 9.1506446900000012e-5*_t7;
  const double _t27 = 0.4133*_t10 + 0.066846699999999995*_t20 + 0.00077990000000000004*_t7;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = xc_log1p(_t28);
  const double _t30 = _t26*_t29 + 0.117331;
  const double _t31 = (0.1e1 / (_t2 * _t2));
  const double _t32 = (_t1 * _t1);
  const double _t33 = _t31*_t32;
  const double _t34 = _t8*_t9;
  const double _t35 = xc_expm1(-1.3386*_t10);
  const double _t36 = M_SQRT2;
  const double _t37 = _t3*na - _t3*nb;
  const double _t38 = my_piecewise3(_t37 >= 0, _t37, -_t37) - 0.1e1 / 0.2e1 < 0;
  const double _t39 = 0.2e1*na;
  const double _t40 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t41 = _t3*(_t39 - _t40);
  const double _t42 = _t41 <= 0;
  const double _t43 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t44 = _t41 > 0;
  const double _t45 = p->zeta_threshold - 0.1e1;
  const double _t46 = my_piecewise3(_t44, _t4, _t45);
  const double _t47 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t46));
  const double _t48 = -0.2e1*nb;
  const double _t49 = _t3*(-_t40 - _t48);
  const double _t50 = _t49 <= 0;
  const double _t51 = _t49 > 0;
  const double _t52 = my_piecewise3(_t51, -_t4, _t45);
  const double _t53 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t52));
  const double _t59 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t60 = _t5*_t59;
  const double _t61 = _t14*_t31;
  const double _t62 = _t6*_t8;
  const double _t63 = -0.0050444624999999993*_t60 - 0.057238400000000002*_t61 - 0.043156800000000002*_t62;
  const double _t64 = _t25*_t63;
  const double _t65 = 0.040857574291800001*_t60 - 0.016361799999999999*_t61 + 0.0185465*_t62;
  const double _t66 = 1.7446485000000003*_t60 + 0.71215050000000002*_t62;
  const double _t67 = _t12 + 0.1e1;
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = (0.1e1 / (_t11 * _t11));
  const double _t70 = _t15*_t68*_t69;
  const double _t71 = _t13*_t65 + _t66*_t70;
  const double _t72 = _t19*_t71;
  const double _t73 = 0.00013725967035000002*_t60 + 0.0076676499999999998*_t61 + 0.016969999999999999*_t62;
  const double _t74 = 0.0011698500000000001*_t60 + 0.066846699999999995*_t61 + 0.20665*_t62;
  const double _t75 = _t28 + 0.1e1;
  const double _t76 = (0.1e1 / (_t75));
  const double _t77 = (0.1e1 / (_t27 * _t27));
  const double _t78 = _t26*_t76*_t77;
  const double _t79 = _t29*_t73 + _t74*_t78;
  const double _t80 = pow(_t2, -0.5e1);
  const double _t81 = _t18*_t80;
  const double _t82 = 0.4e1*_t16;
  const double _t83 = _t81*_t82;
  const double _t84 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t85 = 0.2e1*_t84;
  const double _t86 = _t30*_t32;
  const double _t87 = _t85*_t86;
  const double _t88 = (_t1 * _t1 * _t1);
  const double _t89 = _t17*_t88;
  const double _t90 = _t82*_t89;
  const double _t91 = pow(_t2, -1.75)*_t22;
  const double _t92 = 0.026204999999999999*_t60 + 0.33996999999999999*_t61 + 0.50109999999999999*_t62 - 0.0155175*_t91;
  const double _t93 = _t24 + 0.1e1;
  const double _t94 = (0.1e1 / (_t93));
  const double _t95 = (0.1e1 / (_t23 * _t23));
  const double _t96 = _t21*_t94*_t95;
  const double _t97 = _t92*_t96;
  const double _t98 = (0.2e1 / 0.3e1)*_t10;
  const double _t100 = _t35 + 0.1e1;
  const double _t104 = _t39 + _t48;
  const double _t105 = _t104*_t31;
  const double _t106 = _t1*_t31;
  const double _t107 = _t106 - _t3;
  const double _t108 = -_t107;
  const double _t109 = _t47 + 0.1e1;
  const double _t110 = my_piecewise3(_t44, _t108, 0);
  const double _t111 = _t109*_t110;
  const double _t112 = _t46 + 0.1e1;
  const double _t113 = (0.3e1 / 0.2e1)/_t112;
  const double _t114 = _t53 + 0.1e1;
  const double _t115 = my_piecewise3(_t51, _t107, 0);
  const double _t116 = _t114*_t115;
  const double _t117 = _t52 + 0.1e1;
  const double _t118 = (0.3e1 / 0.2e1)/_t117;
  const double _t119 = (0.3e1 / 0.32e2)*_t89;
  const double _t120 = (0.3e1 / 0.4e1)*_t84;
  const double _t121 = _t120*_t32 + (0.3e1 / 0.32e2)*_t81;
  const double _t124 = (0.4e1 / 0.3e1)*_t34;
  const double _t126 = -_t104;
  const double _t127 = _t106 + _t3;
  const double _t128 = -_t127;
  const double _t129 = my_piecewise3(_t44, _t128, 0);
  const double _t130 = _t109*_t113;
  const double _t131 = my_piecewise3(_t51, _t127, 0);
  const double _t132 = _t114*_t118;
  const double _t133 = _t126*_t31;
  const double _t135 = _t124*_t35;
  const double _t137 = _t80*_t88;
  const double _t138 = 0.32e2*_t137*_t16;
  const double _t139 = 0.4e1*_t84;
  const double _t140 = _t104*_t30;
  const double _t141 = 0.2e1*_t31;
  const double _t142 = _t141*_t79;
  const double _t143 = 0.8e1*_t71;
  const double _t144 = _t143*_t89;
  const double _t145 = _t1*_t85;
  const double _t146 = -_t141 + _t145;
  const double _t147 = (0.3e1 / 0.4e1)*_t31;
  const double _t148 = _t17*_t32;
  const double _t149 = (0.81e2 / 0.32e2)*_t148;
  const double _t150 = (0.3e1 / 0.4e1)*_t137;
  const double _t151 = pow(_t2, -0.6e1);
  const double _t152 = _t151*_t18;
  const double _t153 = (0.15e2 / 0.32e2)*_t152;
  const double _t154 = -_t153;
  const double _t155 = (0.3e1 / 0.4e1)/(_t112 * _t112);
  const double _t156 = _t109*_t155;
  const double _t157 = (0.3e1 / 0.4e1)/(_t117 * _t117);
  const double _t158 = _t114*_t157;
  const double _t159 = _t135*_t36;
  const double _t160 = (0.4e1 / 0.3e1)*_t10;
  const double _t161 = _t100*_t20;
  const double _t163 = _t5/pow(_t2, 0.7e1 / 0.2e1);
  const double _t164 = _t14*_t84;
  const double _t165 = _t59*_t8;
  const double _t166 = 0.012611156249999998*_t163 + 0.1144768*_t164 + 0.064735200000000007*_t165;
  const double _t167 = _t66*_t68;
  const double _t168 = _t13*(0.032723599999999999*_t14*_t84 - 0.10214393572950001*_t163 - 0.027819750000000001*_t165) + 0.2e1*_t167*_t65*_t69 + _t70*(-4.3616212500000007*_t163 - 1.0682257500000001*_t165) + _t15*_t167*(3.4892970000000005*_t60 + 1.424301*_t62)/(_t11 * _t11 * _t11) - _t15*(_t66 * _t66)/((_t11 * _t11 * _t11 * _t11)*(_t67 * _t67));
  const double _t169 = _t74*_t76;
  const double _t170 = _t169*_t26*(0.0023397000000000001*_t60 + 0.13369339999999999*_t61 + 0.4133*_t62)/(_t27 * _t27 * _t27) + 0.2e1*_t169*_t73*_t77 - _t26*(_t74 * _t74)/((_t27 * _t27 * _t27 * _t27)*(_t75 * _t75)) + _t29*(-0.00034314917587500006*_t163 - 0.0153353*_t164 - 0.025454999999999998*_t165) + _t78*(-0.0029246250000000001*_t163 - 0.13369339999999999*_t164 - 0.309975*_t165);
  const double _t171 = _t143*_t81;
  const double _t172 = _t32*_t79;
  const double _t173 = _t139*_t172;
  const double _t174 = -0.065512500000000001*_t163 - 0.67993999999999999*_t164 - 0.75164999999999993*_t165 + 0.027155624999999999*pow(_t2, -2.75)*_t22;
  const double _t175 = _t21*(_t92 * _t92)/((_t23 * _t23 * _t23 * _t23)*(_t93 * _t93));
  const double _t176 = _t92*_t94;
  const double _t177 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t178 = 0.052409999999999998*_t60 + 0.67993999999999999*_t61 + 1.0022*_t62 - 0.031035*_t91;
  const double _t180 = _t141*_t30;
  const double _t181 = 0.12e2*_t148*_t16 + _t180;
  const double _t183 = 0.8e1*_t16;
  const double _t184 = _t183*_t89;
  const double _t185 = (0.8e1 / 0.3e1)*_t34;
  const double _t187 = _t126*_t30;
  const double _t190 = _t141 + _t145;
  double _hc0[5];
  amgb_ex6_residual_taylor(p, _t4, _hc0);
  const double _t54 = my_piecewise3(_t38, _hc0[0], -0.3e1 / 0.128e3*_t19 - 0.3e1 / 0.8e1*_t33 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, _t43, _t47) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, _t43, _t53));
  const double _t55 = _t36*_t54;
  const double _t56 = _t35*_t55;
  const double _t57 = (0.4e1 / 0.3e1)*_t56;
  const double _t58 = _t16*_t19 + _t21*_t25 + _t30*_t33 - _t34*_t57 - 0.1925;
  const double _t99 = _t56*_t98;
  const double _t101 = _t100*_t55;
  const double _t102 = _t101*_t20;
  const double _t103 = 0.89239999999999997*_t102;
  const double _t122 = _t36*my_piecewise3(_t38, _hc0[1]*_t108, -0.3e1 / 0.8e1*_t105 - _t119 + _t121 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t111*_t113) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t116*_t118));
  const double _t123 = _t122*_t35;
  const double _t125 = _t105*_t30 - _t123*_t124;
  const double _t134 = _t36*my_piecewise3(_t38, _hc0[1]*_t128, _t119 + _t121 - 0.3e1 / 0.8e1*_t133 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t129*_t130) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t131*_t132));
  const double _t136 = _t134*_t135;
  const double _t162 = _t122*_t161;
  const double _t179 = 0.59728331999999995*_t101*_t60;
  const double _t182 = 0.44619999999999999*_t101*_t61 + 0.6e1*_t148*_t30 + 0.20e2*_t152*_t16 + _t166*_t25 + _t168*_t19 + _t170*_t33 - _t171 - _t173 + _t174*_t96 - _t175 + _t176*_t177*_t178*_t21 + 0.2e1*_t176*_t63*_t95 - _t179 + _t181 + (0.1e1 / 0.3e1)*_t56*_t62;
  const double _t186 = -_t10*_t57 - 1.7847999999999999*_t102 - _t139*_t86 + _t141*_t172 - _t183*_t81 + 0.2e1*_t64 + 0.2e1*_t72 + 0.2e1*_t97;
  const double _t188 = _t134*_t35;
  const double _t189 = _t134*_t161;

  const double zk = _t58;
  const double dF_dna = _t2*(-_t103 + _t125 + _t33*_t79 + _t64 + _t72 - _t83 - _t87 + _t90 + _t97 - _t99) + _t58;
  const double dF_dnb = _t2*(-_t103 + _t126*_t30*_t31 - _t136 + _t17*_t18*_t71 + _t21*_t92*_t94*_t95 + _t25*_t63 + _t31*_t32*_t79 - _t83 - _t87 - _t90 - _t99) + _t58;
  const double d2F_dna2 = _t104*_t180 - _t123*_t185 + _t184 + _t186 + _t2*(_t104*_t142 - _t123*_t160 - _t138 - _t139*_t140 + _t144 - _t159*my_piecewise3(_t38, _hc0[1]*_t146 + _hc0[2]*(_t108 * _t108), (0.3e1 / 0.2e1)*_t104*_t84 - _t147 - _t149 + _t150 + _t154 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, (_t110 * _t110)*_t156 + _t130*my_piecewise3(_t44, _t146, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, (_t115 * _t115)*_t158 + _t132*my_piecewise3(_t51, -_t146, 0))) - 1.7847999999999999*_t162 + _t182);
  const double d2F_dna_dnb = _t125 + _t133*_t30 - _t136 + _t186 + _t2*(0.44619999999999999*_t100*_t14*_t31*_t36*_t54 + _t104*_t31*_t79 - _t123*_t98 + _t126*_t31*_t79 - _t140*_t85 + 0.20e2*_t151*_t16*_t18 - _t159*my_piecewise3(_t38, _hc0[1]*_t145 + _hc0[2]*_t108*_t128, _t104*_t120 + _t120*_t126 + _t147 - 0.63e2 / 0.32e2*_t148 + _t154 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t111*_t129*_t155 + _t130*my_piecewise3(_t44, _t145, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t116*_t131*_t157 + _t132*my_piecewise3(_t51, -_t145, 0))) - 0.89239999999999997*_t162 + _t166*_t25 + _t168*_t17*_t18 + 0.6e1*_t17*_t30*_t32 + _t170*_t31*_t32 - _t171 - _t173 + _t174*_t21*_t94*_t95 - _t175 + _t177*_t178*_t21*_t92*_t94 - _t179 - _t181 - _t187*_t85 - _t188*_t98 - 0.89239999999999997*_t189 + (0.1e1 / 0.3e1)*_t35*_t36*_t54*_t6*_t8 + 0.2e1*_t63*_t92*_t94*_t95);
  const double d2F_dnb2 = _t126*_t180 - _t184 - _t185*_t188 + _t186 + _t2*(_t126*_t142 + _t138 - _t139*_t187 - _t144 - _t159*my_piecewise3(_t38, _hc0[1]*_t190 + _hc0[2]*(_t128 * _t128), (0.3e1 / 0.2e1)*_t126*_t84 - _t147 - _t149 - _t150 - _t153 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, (_t129 * _t129)*_t156 + _t130*my_piecewise3(_t44, _t190, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, (_t131 * _t131)*_t158 + _t132*my_piecewise3(_t51, -_t190, 0))) - _t160*_t188 + _t182 - 1.7847999999999999*_t189);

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t6 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = sqrt(_t2);
  const double _t10 = _t8/_t9;
  const double _t11 = 1.424301*_t10 + 1.1630990000000001*_t7;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (0.1e1 / (M_PI));
  const double _t15 = -0.037093000000000001*_t10 + 0.016361799999999999*_t14*_t3 - 0.027238382861200002*_t7;
  const double _t16 = _t13*_t15 + 0.0234188;
  const double _t17 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t18 = (_t1 * _t1 * _t1 * _t1);
  const double _t19 = _t17*_t18;
  const double _t20 = _t14*_t3;
  const double _t21 = 0.086313600000000004*_t10 + 0.057238400000000002*_t20 + 0.0033629749999999998*_t7;
  const double _t22 = pow(M_PI, -0.75);
  const double _t23 = 1.0022*_t10 - 0.02069*pow(_t2, -0.75)*_t22 + 0.33996999999999999*_t20 + 0.017469999999999999*_t7;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = xc_log1p(_t24);
  const double _t26 = -0.033939999999999998*_t10 - 0.0076676499999999998*_t20 - 9.1506446900000012e-5*_t7;
  const double _t27 = 0.4133*_t10 + 0.066846699999999995*_t20 + 0.00077990000000000004*_t7;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = xc_log1p(_t28);
  const double _t30 = _t26*_t29 + 0.117331;
  const double _t31 = (0.1e1 / (_t2 * _t2));
  const double _t32 = (_t1 * _t1);
  const double _t33 = _t31*_t32;
  const double _t34 = _t8*_t9;
  const double _t35 = _t3*na - _t3*nb;
  const double _t36 = my_piecewise3(_t35 >= 0, _t35, -_t35) - 0.1e1 / 0.2e1 < 0;
  const double _t37 = 0.2e1*na;
  const double _t38 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t39 = _t3*(_t37 - _t38);
  const double _t40 = _t39 <= 0;
  const double _t41 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t42 = _t39 > 0;
  const double _t43 = p->zeta_threshold - 0.1e1;
  const double _t44 = my_piecewise3(_t42, _t4, _t43);
  const double _t45 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t44));
  const double _t46 = -0.2e1*nb;
  const double _t47 = _t3*(-_t38 - _t46);
  const double _t48 = _t47 <= 0;
  const double _t49 = _t47 > 0;
  const double _t50 = my_piecewise3(_t49, -_t4, _t43);
  const double _t51 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t50));
  const double _t53 = M_SQRT2;
  const double _t54 = xc_expm1(-1.3386*_t10);
  const double _t55 = _t53*_t54;
  const double _t59 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t60 = _t5*_t59;
  const double _t61 = _t14*_t31;
  const double _t62 = _t6*_t8;
  const double _t63 = -0.0050444624999999993*_t60 - 0.057238400000000002*_t61 - 0.043156800000000002*_t62;
  const double _t64 = _t25*_t63;
  const double _t65 = 0.040857574291800001*_t60 - 0.016361799999999999*_t61 + 0.0185465*_t62;
  const double _t66 = _t12 + 0.1e1;
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t67/(_t11 * _t11);
  const double _t69 = 1.7446485000000003*_t60 + 0.71215050000000002*_t62;
  const double _t70 = _t15*_t69;
  const double _t71 = _t13*_t65 + _t68*_t70;
  const double _t72 = _t19*_t71;
  const double _t73 = 0.00013725967035000002*_t60 + 0.0076676499999999998*_t61 + 0.016969999999999999*_t62;
  const double _t74 = _t28 + 0.1e1;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t75/(_t27 * _t27);
  const double _t77 = 0.0011698500000000001*_t60 + 0.066846699999999995*_t61 + 0.20665*_t62;
  const double _t78 = _t26*_t77;
  const double _t79 = _t29*_t73 + _t76*_t78;
  const double _t80 = pow(_t2, -0.5e1);
  const double _t81 = _t18*_t80;
  const double _t82 = 0.4e1*_t16;
  const double _t83 = _t81*_t82;
  const double _t84 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t85 = 0.2e1*_t84;
  const double _t86 = _t30*_t85;
  const double _t87 = _t32*_t86;
  const double _t88 = (_t1 * _t1 * _t1);
  const double _t89 = _t17*_t88;
  const double _t90 = _t82*_t89;
  const double _t91 = _t24 + 0.1e1;
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = (0.1e1 / (_t23 * _t23));
  const double _t94 = _t92*_t93;
  const double _t95 = pow(_t2, -1.75)*_t22;
  const double _t96 = 0.026204999999999999*_t60 + 0.33996999999999999*_t61 + 0.50109999999999999*_t62 - 0.0155175*_t95;
  const double _t97 = _t21*_t96;
  const double _t98 = _t94*_t97;
  const double _t99 = (0.2e1 / 0.3e1)*_t10;
  const double _t101 = _t54 + 0.1e1;
  const double _t102 = _t101*_t53;
  const double _t106 = _t37 + _t46;
  const double _t107 = _t106*_t31;
  const double _t108 = -_t3;
  const double _t109 = _t1*_t31;
  const double _t110 = _t108 + _t109;
  const double _t111 = -_t110;
  const double _t112 = _t45 + 0.1e1;
  const double _t113 = my_piecewise3(_t42, _t111, 0);
  const double _t114 = _t112*_t113;
  const double _t115 = _t44 + 0.1e1;
  const double _t116 = (0.3e1 / 0.2e1)/_t115;
  const double _t117 = _t51 + 0.1e1;
  const double _t118 = my_piecewise3(_t49, _t110, 0);
  const double _t119 = _t117*_t118;
  const double _t120 = _t50 + 0.1e1;
  const double _t121 = (0.3e1 / 0.2e1)/_t120;
  const double _t122 = (0.3e1 / 0.32e2)*_t89;
  const double _t123 = (0.3e1 / 0.4e1)*_t84;
  const double _t124 = _t123*_t32 + (0.3e1 / 0.32e2)*_t81;
  const double _t127 = (0.4e1 / 0.3e1)*_t34;
  const double _t129 = -_t106;
  const double _t130 = _t109 + _t3;
  const double _t131 = -_t130;
  const double _t132 = my_piecewise3(_t42, _t131, 0);
  const double _t133 = _t112*_t116;
  const double _t134 = my_piecewise3(_t49, _t130, 0);
  const double _t135 = _t117*_t121;
  const double _t136 = _t129*_t31;
  const double _t138 = _t127*_t55;
  const double _t140 = _t30*_t84;
  const double _t141 = 0.4e1*_t140;
  const double _t142 = _t106*_t141;
  const double _t143 = 0.2e1*_t31;
  const double _t144 = _t143*_t79;
  const double _t145 = _t1*_t85;
  const double _t146 = -_t143 + _t145;
  const double _t147 = (_t111 * _t111);
  const double _t148 = (0.3e1 / 0.4e1)*_t31;
  const double _t149 = _t17*_t32;
  const double _t150 = (0.81e2 / 0.32e2)*_t149;
  const double _t151 = _t80*_t88;
  const double _t152 = (0.3e1 / 0.4e1)*_t151;
  const double _t153 = pow(_t2, -0.6e1);
  const double _t154 = _t153*_t18;
  const double _t155 = (0.15e2 / 0.32e2)*_t154;
  const double _t156 = -_t155;
  const double _t157 = (0.3e1 / 0.2e1)*_t84;
  const double _t158 = (0.1e1 / (_t115 * _t115));
  const double _t159 = (0.3e1 / 0.4e1)*_t158;
  const double _t160 = _t112*(_t113 * _t113);
  const double _t161 = my_piecewise3(_t42, _t146, 0);
  const double _t162 = my_piecewise3(_t49, -_t146, 0);
  const double _t163 = (0.1e1 / (_t120 * _t120));
  const double _t164 = (0.3e1 / 0.4e1)*_t163;
  const double _t165 = _t117*(_t118 * _t118);
  const double _t168 = (0.4e1 / 0.3e1)*_t10;
  const double _t170 = _t102*_t20;
  const double _t173 = _t151*_t16;
  const double _t174 = 0.32e2*_t173;
  const double _t175 = 0.8e1*_t71;
  const double _t176 = _t175*_t89;
  const double _t177 = _t143*_t30;
  const double _t178 = 0.12e2*_t16;
  const double _t179 = _t149*_t178 + _t177;
  const double _t180 = -_t174 + _t176 + _t179;
  const double _t181 = pow(_t2, -0.7e1 / 0.2e1);
  const double _t182 = _t181*_t5;
  const double _t183 = _t14*_t84;
  const double _t184 = _t59*_t8;
  const double _t185 = 0.012611156249999998*_t182 + 0.1144768*_t183 + 0.064735200000000007*_t184;
  const double _t186 = _t185*_t25;
  const double _t187 = 0.032723599999999999*_t14*_t84 - 0.10214393572950001*_t182 - 0.027819750000000001*_t184;
  const double _t188 = -4.3616212500000007*_t182 - 1.0682257500000001*_t184;
  const double _t189 = _t15*_t68;
  const double _t190 = _t68*_t69;
  const double _t191 = (_t69 * _t69);
  const double _t192 = (0.1e1 / (_t66 * _t66));
  const double _t193 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t194 = _t192*_t193;
  const double _t195 = _t191*_t194;
  const double _t196 = 3.4892970000000005*_t60 + 1.424301*_t62;
  const double _t197 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t198 = _t197*_t67*_t70;
  const double _t199 = _t13*_t187 - _t15*_t195 + _t188*_t189 + 0.2e1*_t190*_t65 + _t196*_t198;
  const double _t200 = _t19*_t199;
  const double _t201 = -0.00034314917587500006*_t182 - 0.0153353*_t183 - 0.025454999999999998*_t184;
  const double _t202 = -0.0029246250000000001*_t182 - 0.13369339999999999*_t183 - 0.309975*_t184;
  const double _t203 = _t26*_t76;
  const double _t204 = _t76*_t77;
  const double _t205 = (_t77 * _t77);
  const double _t206 = (0.1e1 / (_t74 * _t74));
  const double _t207 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t208 = _t206*_t207;
  const double _t209 = _t205*_t208;
  const double _t210 = 0.0023397000000000001*_t60 + 0.13369339999999999*_t61 + 0.4133*_t62;
  const double _t211 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t212 = _t211*_t75*_t78;
  const double _t213 = _t201*_t29 + _t202*_t203 + 0.2e1*_t204*_t73 - _t209*_t26 + _t210*_t212;
  const double _t214 = _t213*_t33;
  const double _t215 = _t175*_t81;
  const double _t216 = 0.4e1*_t84;
  const double _t217 = _t32*_t79;
  const double _t218 = _t216*_t217;
  const double _t219 = _t149*_t30;
  const double _t220 = _t154*_t16;
  const double _t221 = pow(_t2, -2.75);
  const double _t222 = -0.065512500000000001*_t182 - 0.67993999999999999*_t183 - 0.75164999999999993*_t184 + 0.027155624999999999*_t22*_t221;
  const double _t223 = _t21*_t94;
  const double _t224 = _t222*_t223;
  const double _t225 = (_t96 * _t96);
  const double _t226 = (0.1e1 / (_t91 * _t91));
  const double _t227 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t228 = _t226*_t227;
  const double _t229 = _t225*_t228;
  const double _t230 = _t21*_t229;
  const double _t231 = _t94*_t96;
  const double _t232 = _t231*_t63;
  const double _t233 = 0.052409999999999998*_t60 + 0.67993999999999999*_t61 + 1.0022*_t62 - 0.031035*_t95;
  const double _t234 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t235 = _t234*_t92*_t97;
  const double _t236 = _t233*_t235;
  const double _t237 = _t55*_t62;
  const double _t243 = 0.8e1*_t16;
  const double _t244 = _t243*_t89;
  const double _t245 = (0.8e1 / 0.3e1)*_t34;
  const double _t249 = my_piecewise3(_t42, _t145, 0);
  const double _t250 = _t114*_t159;
  const double _t251 = my_piecewise3(_t49, -_t145, 0);
  const double _t252 = _t119*_t164;
  const double _t255 = _t129*_t141;
  const double _t256 = _t143 + _t145;
  const double _t257 = (_t131 * _t131);
  const double _t258 = my_piecewise3(_t42, _t256, 0);
  const double _t259 = (_t132 * _t132);
  const double _t260 = _t112*_t159;
  const double _t261 = (_t134 * _t134);
  const double _t262 = _t117*_t164;
  const double _t263 = my_piecewise3(_t49, -_t256, 0);
  const double _t268 = _t174 - _t176 + _t179;
  const double _t269 = _t151*_t71;
  const double _t270 = 0.96e2*_t269;
  const double _t271 = 0.12e2*_t84;
  const double _t272 = _t106*_t79;
  const double _t273 = 0.12e2*_t199;
  const double _t274 = _t273*_t89;
  const double _t275 = _t106*_t17;
  const double _t276 = _t275*_t30;
  const double _t277 = _t153*_t88;
  const double _t278 = _t16*_t277;
  const double _t279 = 0.240e3*_t278;
  const double _t282 = 0.2e1*_t10;
  const double _t283 = 0.6e1*_t84;
  const double _t284 = 0.6e1*_t17;
  const double _t285 = _t1*_t284;
  const double _t286 = -_t283 + _t285;
  const double _t287 = -_t286;
  const double _t288 = 0.4e1*_t31;
  const double _t289 = _t1*_t216;
  const double _t290 = (0.3e1 / 0.8e1)/(_t115 * _t115 * _t115);
  const double _t291 = _t112*_t290;
  const double _t292 = _t114*_t158;
  const double _t293 = (0.3e1 / 0.8e1)/(_t120 * _t120 * _t120);
  const double _t294 = _t117*_t293;
  const double _t295 = _t119*_t163;
  const double _t296 = (0.45e2 / 0.8e1)*_t277;
  const double _t297 = pow(_t2, -0.7e1);
  const double _t298 = _t18*_t297;
  const double _t299 = (0.45e2 / 0.16e2)*_t298;
  const double _t300 = _t32*_t80;
  const double _t301 = _t299 + (0.99e2 / 0.8e1)*_t300 + (0.9e1 / 0.2e1)*_t84;
  const double _t306 = 0.12e2*_t140;
  const double _t307 = 0.6e1*_t31;
  const double _t308 = _t16*_t300;
  const double _t309 = 0.36e2*_t149;
  const double _t310 = _t5/pow(_t2, 0.9e1 / 0.2e1);
  const double _t311 = _t14*_t17;
  const double _t312 = _t181*_t8;
  const double _t313 = -0.04413904687499999*_t310 - 0.34343040000000002*_t311 - 0.16183800000000001*_t312;
  const double _t314 = 0.3e1*_t65;
  const double _t315 = 0.2e1*_t15;
  const double _t316 = -8.7232425000000013*_t182 - 2.1364515000000002*_t184;
  const double _t317 = _t194*_t70;
  const double _t318 = _t196*_t67;
  const double _t319 = _t197*_t318;
  const double _t320 = _t15*_t191*_t192/pow(_t11, 0.5e1);
  const double _t321 = _t13*(0.35750377505325004*_t310 - 0.098170800000000003*_t311 + 0.069549374999999997*_t312) + 0.3e1*_t187*_t190 + _t188*_t314*_t68 + _t188*_t315*_t319 - _t188*_t317 + _t189*(15.265674375000003*_t310 + 2.6705643750000001*_t312) + _t193*_t318*_t70*(5.2339455000000008*_t60 + 2.1364515000000002*_t62) - _t195*_t314 - _t196*_t320 + _t198*_t316 + _t314*_t319*_t69 - _t316*_t317 - _t320*(6.9785940000000011*_t60 + 2.8486020000000001*_t62) + _t315*(_t69 * _t69 * _t69)/(pow(_t11, 0.6e1)*(_t66 * _t66 * _t66));
  const double _t322 = 0.3e1*_t73;
  const double _t323 = 0.2e1*_t26;
  const double _t324 = -0.0058492500000000003*_t182 - 0.26738679999999998*_t183 - 0.61995*_t184;
  const double _t325 = _t208*_t78;
  const double _t326 = _t210*_t75;
  const double _t327 = _t211*_t326;
  const double _t328 = _t205*_t206*_t26/pow(_t27, 0.5e1);
  const double _t329 = 0.3e1*_t201*_t204 + _t202*_t322*_t76 + _t202*_t323*_t327 - _t202*_t325 + _t203*(0.0102361875*_t310 + 0.4010802*_t311 + 0.77493750000000006*_t312) + _t207*_t326*_t78*(0.0035095500000000002*_t60 + 0.2005401*_t61 + 0.61995*_t62) - _t209*_t322 - _t210*_t328 + _t212*_t324 + _t29*(0.0012010221155625003*_t310 + 0.046005900000000002*_t311 + 0.0636375*_t312) + _t322*_t327*_t77 - _t324*_t325 - _t328*(0.0046794000000000002*_t60 + 0.26738679999999998*_t61 + 0.8266*_t62) + _t323*(_t77 * _t77 * _t77)/(pow(_t27, 0.6e1)*(_t74 * _t74 * _t74));
  const double _t330 = 0.120e3*_t16*_t298;
  const double _t331 = 0.24e2*_t30*_t300;
  const double _t332 = _t273*_t81;
  const double _t333 = _t213*_t283*_t32;
  const double _t334 = -0.074677968750000004*pow(_t2, -3.75)*_t22 + 0.22929375000000002*_t310 + 2.0398199999999997*_t311 + 1.8791249999999997*_t312;
  const double _t335 = 0.3e1*_t63;
  const double _t336 = _t229*_t335;
  const double _t337 = (0.1e1 / (_t91 * _t91 * _t91));
  const double _t338 = pow(_t23, -0.6e1);
  const double _t339 = (_t96 * _t96 * _t96);
  const double _t340 = 0.2e1*_t21;
  const double _t341 = -0.131025*_t182 - 1.35988*_t183 - 1.5032999999999999*_t184 + 0.054311249999999998*_t22*_t221;
  const double _t342 = _t21*_t225*_t226/pow(_t23, 0.5e1);
  const double _t343 = _t233*_t342;
  const double _t344 = _t342*(0.10482*_t60 + 1.35988*_t61 + 2.0044*_t62 - 0.06207*_t95);
  const double _t345 = _t228*_t97;
  const double _t346 = _t222*_t345;
  const double _t347 = _t341*_t345;
  const double _t348 = _t233*_t92;
  const double _t349 = _t234*_t348;
  const double _t353 = 0.07861499999999999*_t60 + 1.0199099999999999*_t61 + 1.5032999999999999*_t62 - 0.046552499999999997*_t95;
  const double _t356 = 0.96e2*_t173;
  const double _t357 = 0.24e2*_t71;
  const double _t358 = _t357*_t89;
  const double _t359 = 0.4e1*_t34;
  const double _t361 = _t357*_t81;
  const double _t362 = _t217*_t271;
  const double _t363 = 0.3e1*_t230;
  const double _t366 = _t136*_t213;
  const double _t367 = 0.12e2*_t149*_t71;
  const double _t368 = 0.8e1*_t84;
  const double _t369 = _t129*_t79;
  const double _t370 = _t285 - _t85;
  const double _t371 = -_t370;
  const double _t372 = -_t1*_t31;
  const double _t374 = _t129*_t17;
  const double _t375 = (0.15e2 / 0.8e1)*_t277;
  const double _t376 = (0.3e1 / 0.2e1)*_t249;
  const double _t377 = (0.3e1 / 0.2e1)*_t251;
  const double _t385 = _t178*_t374;
  const double _t386 = 0.4e1*_t199*_t89 - 0.32e2*_t269 + 0.80e2*_t278 + _t385;
  const double _t387 = 0.8e1*_t140;
  const double _t390 = _t285 + _t85;
  const double _t391 = _t112*_t132*_t158;
  const double _t392 = _t117*_t134*_t163;
  const double _t395 = _t283 + _t285;
  const double _t396 = -_t395;
  double _hc0[5];
  amgb_ex6_residual_taylor(p, _t4, _hc0);
  const double _t52 = my_piecewise3(_t36, _hc0[0], -0.3e1 / 0.128e3*_t19 - 0.3e1 / 0.8e1*_t33 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, _t41, _t45) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, _t41, _t51));
  const double _t56 = _t52*_t55;
  const double _t57 = (0.4e1 / 0.3e1)*_t56;
  const double _t58 = _t16*_t19 + _t21*_t25 + _t30*_t33 - _t34*_t57 - 0.1925;
  const double _t100 = _t56*_t99;
  const double _t103 = _t102*_t52;
  const double _t104 = _t103*_t20;
  const double _t105 = 0.89239999999999997*_t104;
  const double _t125 = my_piecewise3(_t36, _hc0[1]*_t111, -0.3e1 / 0.8e1*_t107 - _t122 + _t124 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, _t114*_t116) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t119*_t121));
  const double _t126 = _t125*_t55;
  const double _t128 = _t107*_t30 - _t126*_t127;
  const double _t137 = my_piecewise3(_t36, _hc0[1]*_t131, _t122 + _t124 - 0.3e1 / 0.8e1*_t136 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, _t132*_t133) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t134*_t135));
  const double _t139 = _t137*_t138;
  const double _t166 = my_piecewise3(_t36, _hc0[1]*_t146 + _hc0[2]*_t147, _t106*_t157 - _t148 - _t150 + _t152 + _t156 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, _t133*_t161 + _t159*_t160) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t135*_t162 + _t164*_t165));
  const double _t167 = _t138*_t166;
  const double _t169 = _t126*_t168;
  const double _t171 = _t125*_t170;
  const double _t172 = 1.7847999999999999*_t171;
  const double _t238 = _t237*_t52;
  const double _t239 = _t103*_t61;
  const double _t240 = _t103*_t60;
  const double _t241 = 0.59728331999999995*_t240;
  const double _t242 = _t186 + _t200 + _t214 - _t215 - _t218 + 0.6e1*_t219 + 0.20e2*_t220 + _t224 - _t230 + 0.2e1*_t232 + _t236 + (0.1e1 / 0.3e1)*_t238 + 0.44619999999999999*_t239 - _t241;
  const double _t246 = -_t10*_t57 - 1.7847999999999999*_t104 - _t141*_t32 + _t144*_t32 - _t243*_t81 + 0.2e1*_t64 + 0.2e1*_t72 + 0.2e1*_t98;
  const double _t247 = _t137*_t55;
  const double _t248 = _hc0[2]*_t111;
  const double _t253 = my_piecewise3(_t36, _hc0[1]*_t145 + _t131*_t248, _t106*_t123 + _t123*_t129 + _t148 - 0.63e2 / 0.32e2*_t149 + _t156 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, _t132*_t250 + _t133*_t249) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t134*_t252 + _t135*_t251));
  const double _t254 = _t137*_t170;
  const double _t264 = my_piecewise3(_t36, _hc0[1]*_t256 + _hc0[2]*_t257, (0.3e1 / 0.2e1)*_t129*_t84 - _t148 - _t150 - _t152 - _t155 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, _t133*_t258 + _t259*_t260) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t135*_t263 + _t261*_t262));
  const double _t265 = _t138*_t264;
  const double _t266 = _t168*_t247;
  const double _t267 = 1.7847999999999999*_t254;
  const double _t280 = _t125*_t237;
  const double _t281 = _t166*_t55;
  const double _t302 = _t102*_t125;
  const double _t303 = _t302*_t61;
  const double _t304 = _t166*_t170;
  const double _t305 = _t302*_t60;
  const double _t350 = (0.1e1 / 0.2e1)*_t184*_t56;
  const double _t351 = 0.66930000000000001*_t103*_t183;
  const double _t352 = 0.39976172607599997*_t103*_t17/(M_PI * M_PI);
  const double _t354 = 1.7918499599999997*_t103*_t182 + 0.18e2*_t149*_t79 + 0.60e2*_t154*_t71 + 0.3e1*_t185*_t231 + _t19*_t321 + _t222*_t335*_t94 + _t222*_t340*_t349 + _t223*_t334 + _t227*_t348*_t353*_t97 + _t235*_t341 + _t25*_t313 + _t329*_t33 - _t330 - _t331 - _t332 - _t333 + _t335*_t349*_t96 - _t336 + _t337*_t338*_t339*_t340 - _t343 - _t344 - _t346 - _t347 - _t350 - _t351 - _t352;
  const double _t355 = -_t306 + _t307*_t79 - 0.144e3*_t308 + _t309*_t71 + _t354;
  const double _t360 = _t10*_t126;
  const double _t364 = 1.79184996*_t240;
  const double _t365 = _t16*_t309 + 0.3e1*_t186 + 0.3e1*_t200 + 0.3e1*_t214 + 0.18e2*_t219 + 0.60e2*_t220 + 0.3e1*_t224 + 0.6e1*_t232 + 0.3e1*_t236 + _t238 + 1.3386*_t239 + _t30*_t307 - _t361 - _t362 - _t363 - _t364;
  const double _t373 = _hc0[2]*_t131;
  const double _t378 = _t253*_t55;
  const double _t379 = _t168*_t378;
  const double _t380 = _t137*_t237;
  const double _t381 = _t102*_t137;
  const double _t382 = _t381*_t61;
  const double _t383 = _t381*_t60;
  const double _t384 = 1.7847999999999999*_t170*_t253;
  const double _t388 = -1.3386*_t101*_t14*_t31*_t52*_t53 - 0.60e2*_t153*_t16*_t18 - 0.3e1*_t17*_t18*_t199 - 0.18e2*_t17*_t30*_t32 - 0.3e1*_t185*_t25 - 0.3e1*_t21*_t222*_t92*_t93 - 0.3e1*_t21*_t233*_t234*_t92*_t96 - 0.3e1*_t213*_t31*_t32 + _t245*_t378 + _t361 + _t362 + _t363 + _t364 - _t52*_t53*_t54*_t6*_t8 - 0.6e1*_t63*_t92*_t93*_t96;
  const double _t389 = _t264*_t55;
  const double _t393 = _t170*_t264;
  const double _t394 = _t10*_t247;

  const double zk = _t58;
  const double dF_dna = _t2*(-_t100 - _t105 + _t128 + _t33*_t79 + _t64 + _t72 - _t83 - _t87 + _t90 + _t98) + _t58;
  const double dF_dnb = _t2*(-_t100 - _t105 + _t129*_t30*_t31 - _t139 + _t17*_t18*_t71 + _t21*_t92*_t93*_t96 + _t25*_t63 + _t31*_t32*_t79 - _t83 - _t87 - _t90) + _t58;
  const double d2F_dna2 = _t106*_t177 - _t126*_t245 + _t2*(_t106*_t144 - _t142 - _t167 - _t169 - _t172 + _t180 + _t242) + _t244 + _t246;
  const double d2F_dna_dnb = _t128 + _t136*_t30 - _t139 + _t2*(0.44619999999999999*_t101*_t14*_t31*_t52*_t53 + _t106*_t31*_t79 - _t106*_t86 - _t126*_t99 + _t129*_t31*_t79 - _t129*_t86 - _t138*_t253 + 0.20e2*_t153*_t16*_t18 + _t17*_t18*_t199 + 0.6e1*_t17*_t30*_t32 - 0.89239999999999997*_t171 - _t179 + _t185*_t25 + _t21*_t222*_t92*_t93 + _t21*_t233*_t234*_t92*_t96 + _t213*_t31*_t32 - _t215 - _t218 - _t230 - _t241 - _t247*_t99 - 0.89239999999999997*_t254 + (0.1e1 / 0.3e1)*_t52*_t53*_t54*_t6*_t8 + 0.2e1*_t63*_t92*_t93*_t96) + _t246;
  const double d2F_dnb2 = _t129*_t177 + _t2*(_t129*_t144 + _t242 - _t255 - _t265 - _t266 - _t267 + _t268) - _t244 - _t245*_t247 + _t246;
  const double d3F_dna3 = -_t106*_t306 + 0.6e1*_t107*_t79 - 5.3544*_t171 + _t2*(0.3e1*_t107*_t213 - _t138*my_piecewise3(_t36, _hc0[1]*_t287 + _hc0[3]*(_t111 * _t111 * _t111) + _t146*_t248 + _t248*(-_t288 + _t289), -0.225e3 / 0.32e2*_t275 - _t296 + _t301 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, -(_t113 * _t113 * _t113)*_t291 + _t133*my_piecewise3(_t42, _t287, 0) + (0.9e1 / 0.4e1)*_t161*_t292) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, -(_t118 * _t118 * _t118)*_t294 + _t135*my_piecewise3(_t49, _t286, 0) + (0.9e1 / 0.4e1)*_t162*_t295)) + _t178*_t275 - _t270 - _t271*_t272 + _t274 + 0.18e2*_t276 + _t279 + _t280 - _t281*_t282 + 1.3386*_t303 - 2.6772*_t304 - 1.79184996*_t305 + _t355) - _t281*_t359 - _t356 + _t358 - 0.4e1*_t360 + _t365;
  const double d3F_dna2_dnb = 0.4e1*_t106*_t31*_t79 - _t106*_t387 + 0.2e1*_t129*_t31*_t79 - _t167 - 3.5695999999999999*_t171 + _t2*(_t106*_t143*_t213 + _t129*_t284*_t30 - _t138*my_piecewise3(_t36, _hc0[1]*_t371 + _hc0[3]*_t147*(_t108 + _t372) + _t146*_t373 + _t248*_t289, -_t157 + (0.45e2 / 0.16e2)*_t18*_t297 - 0.9e1 / 0.2e1*_t275 + (0.63e2 / 0.8e1)*_t32*_t80 - 0.81e2 / 0.32e2*_t374 - _t375 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, -_t132*_t160*_t290 + _t132*_t161*_t260 + _t133*my_piecewise3(_t42, _t371, 0) + _t292*_t376) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, _t134*_t162*_t262 - _t134*_t165*_t293 + _t135*my_piecewise3(_t49, _t370, 0) + _t295*_t377)) + _t141 - _t144 - _t216*_t369 - _t272*_t368 + 0.12e2*_t276 + (0.2e1 / 0.3e1)*_t280 - _t281*_t99 + 0.89239999999999997*_t303 - 0.89239999999999997*_t304 - 1.1945666399999999*_t305 + 0.48e2*_t308 + _t354 + _t366 - _t367 - _t379 + (0.1e1 / 0.3e1)*_t380 + 0.44619999999999999*_t382 - 0.59728331999999995*_t383 - _t384 + _t386) - _t255 - _t266 - _t267 - _t268 - 0.8e1 / 0.3e1*_t360 - _t388;
  const double d3F_dna_dnb2 = 0.2e1*_t106*_t31*_t79 + 0.4e1*_t129*_t31*_t79 - _t129*_t387 - _t142 - _t169 - _t172 - _t180 + _t2*(0.44619999999999999*_t101*_t125*_t14*_t31*_t53 + 0.89239999999999997*_t101*_t137*_t14*_t31*_t53 + 1.7918499599999997*_t101*_t181*_t5*_t52*_t53 + 0.6e1*_t106*_t17*_t30 + _t106*_t213*_t31 + (0.1e1 / 0.3e1)*_t125*_t53*_t54*_t6*_t8 + 0.12e2*_t129*_t17*_t30 + 0.2e1*_t129*_t213*_t31 + (0.2e1 / 0.3e1)*_t137*_t53*_t54*_t6*_t8 - _t138*my_piecewise3(_t36, -_hc0[1]*_t285 - _hc0[1]*_t85 + _hc0[3]*_t257*(_t3 + _t372) + _t248*_t256 + _t289*_t373, -_t157 - 0.9e1 / 0.4e1*_t275 + _t299 + (0.63e2 / 0.8e1)*_t300 - 0.135e3 / 0.32e2*_t374 + _t375 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, -_t114*_t259*_t290 + _t133*my_piecewise3(_t42, -_t390, 0) + _t250*_t258 + _t376*_t391) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, -_t119*_t261*_t293 + _t135*my_piecewise3(_t49, _t390, 0) + _t252*_t263 + _t377*_t392)) - _t144 + 0.60e2*_t153*_t18*_t71 + 0.48e2*_t16*_t32*_t80 + _t17*_t18*_t321 + 0.18e2*_t17*_t32*_t79 + 0.3e1*_t185*_t92*_t93*_t96 + 0.2e1*_t21*_t222*_t233*_t234*_t92 + _t21*_t227*_t233*_t353*_t92*_t96 + _t21*_t234*_t341*_t92*_t96 + _t21*_t334*_t92*_t93 + 0.2e1*_t21*_t337*_t338*_t339 - _t216*_t272 + 0.3e1*_t222*_t63*_t92*_t93 + 0.3e1*_t233*_t234*_t63*_t92*_t96 + _t25*_t313 + 0.4e1*_t30*_t84 - 0.59728331999999995*_t305 + _t31*_t32*_t329 - _t330 - _t331 - _t332 - _t333 - _t336 - _t343 - _t344 - _t346 - _t347 - _t350 - _t351 - _t352 - _t367 - _t368*_t369 - _t379 - 1.1945666399999999*_t383 - _t384 - _t386 - _t389*_t99 - 0.89239999999999997*_t393) - 3.5695999999999999*_t254 - _t265 - _t388 - 0.8e1 / 0.3e1*_t394;
  const double d3F_dnb3 = -_t129*_t306 + 0.6e1*_t136*_t79 + _t2*(-_t138*my_piecewise3(_t36, _hc0[1]*_t396 + _hc0[3]*(_t131 * _t131 * _t131) + _t256*_t373 + _t373*(_t288 + _t289), _t296 + _t301 - 0.225e3 / 0.32e2*_t374 + (0.1e1 / 0.2e1)*my_piecewise3(_t40, 0, -(_t132 * _t132 * _t132)*_t291 + _t133*my_piecewise3(_t42, _t396, 0) + (0.9e1 / 0.4e1)*_t258*_t391) + (0.1e1 / 0.2e1)*my_piecewise3(_t48, 0, -(_t134 * _t134 * _t134)*_t294 + _t135*my_piecewise3(_t49, _t395, 0) + (0.9e1 / 0.4e1)*_t263*_t392)) + _t270 - _t271*_t369 - _t274 - _t279 - _t282*_t389 + 0.18e2*_t30*_t374 + _t355 + 0.3e1*_t366 + _t380 + 1.3386*_t382 - 1.79184996*_t383 + _t385 - 2.6772*_t393) - 5.3544*_t254 + _t356 - _t358 - _t359*_t389 + _t365 - 0.4e1*_t394;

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

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t6 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t7 = _t5*_t6;
  const double _t8 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t9 = sqrt(_t2);
  const double _t10 = _t8/_t9;
  const double _t11 = 1.424301*_t10 + 1.1630990000000001*_t7;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = xc_log1p(_t12);
  const double _t14 = (0.1e1 / (M_PI));
  const double _t15 = 0.037093000000000001*_t10 - 0.016361799999999999*_t14*_t3 + 0.027238382861200002*_t7;
  const double _t16 = -_t15;
  const double _t17 = _t13*_t16 + 0.0234188;
  const double _t18 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t19 = (_t1 * _t1 * _t1 * _t1);
  const double _t20 = _t18*_t19;
  const double _t21 = _t14*_t3;
  const double _t22 = 0.086313600000000004*_t10 + 0.057238400000000002*_t21 + 0.0033629749999999998*_t7;
  const double _t23 = pow(M_PI, -0.75);
  const double _t24 = 1.0022*_t10 - 0.02069*pow(_t2, -0.75)*_t23 + 0.33996999999999999*_t21 + 0.017469999999999999*_t7;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = xc_log1p(_t25);
  const double _t27 = 0.033939999999999998*_t10 + 0.0076676499999999998*_t21 + 9.1506446900000012e-5*_t7;
  const double _t28 = -_t27;
  const double _t29 = 0.4133*_t10 + 0.066846699999999995*_t21 + 0.00077990000000000004*_t7;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = xc_log1p(_t30);
  const double _t32 = _t28*_t31 + 0.117331;
  const double _t33 = (0.1e1 / (_t2 * _t2));
  const double _t34 = (_t1 * _t1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t8*_t9;
  const double _t37 = _t3*na - _t3*nb;
  const double _t38 = my_piecewise3(_t37 >= 0, _t37, -_t37) - 0.1e1 / 0.2e1 < 0;
  const double _t39 = 0.2e1*na;
  const double _t40 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t41 = _t3*(_t39 - _t40);
  const double _t42 = _t41 <= 0;
  const double _t43 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t44 = _t41 > 0;
  const double _t45 = p->zeta_threshold - 0.1e1;
  const double _t46 = my_piecewise3(_t44, _t4, _t45);
  const double _t47 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t46));
  const double _t48 = -0.2e1*nb;
  const double _t49 = _t3*(-_t40 - _t48);
  const double _t50 = _t49 <= 0;
  const double _t51 = _t49 > 0;
  const double _t52 = my_piecewise3(_t51, -_t4, _t45);
  const double _t53 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t52));
  const double _t55 = M_SQRT2;
  const double _t56 = xc_expm1(-1.3386*_t10);
  const double _t57 = _t55*_t56;
  const double _t61 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t62 = _t5*_t61;
  const double _t63 = _t14*_t33;
  const double _t64 = _t6*_t8;
  const double _t65 = -0.0050444624999999993*_t62 - 0.057238400000000002*_t63 - 0.043156800000000002*_t64;
  const double _t66 = _t26*_t65;
  const double _t67 = 0.040857574291800001*_t62 - 0.016361799999999999*_t63 + 0.0185465*_t64;
  const double _t68 = _t12 + 0.1e1;
  const double _t69 = (0.1e1 / (_t68));
  const double _t70 = _t69/(_t11 * _t11);
  const double _t71 = 1.7446485000000003*_t62 + 0.71215050000000002*_t64;
  const double _t72 = _t16*_t71;
  const double _t73 = _t13*_t67 + _t70*_t72;
  const double _t74 = _t20*_t73;
  const double _t75 = 0.00013725967035000002*_t62 + 0.0076676499999999998*_t63 + 0.016969999999999999*_t64;
  const double _t76 = _t30 + 0.1e1;
  const double _t77 = (0.1e1 / (_t76));
  const double _t78 = _t77/(_t29 * _t29);
  const double _t79 = 0.0011698500000000001*_t62 + 0.066846699999999995*_t63 + 0.20665*_t64;
  const double _t80 = _t28*_t79;
  const double _t81 = _t31*_t75 + _t78*_t80;
  const double _t82 = pow(_t2, -0.5e1);
  const double _t83 = _t19*_t82;
  const double _t84 = 0.4e1*_t17;
  const double _t85 = _t83*_t84;
  const double _t86 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t87 = 0.2e1*_t86;
  const double _t88 = _t32*_t87;
  const double _t89 = _t34*_t88;
  const double _t90 = (_t1 * _t1 * _t1);
  const double _t91 = _t18*_t90;
  const double _t92 = _t84*_t91;
  const double _t93 = _t25 + 0.1e1;
  const double _t94 = (0.1e1 / (_t93));
  const double _t95 = (0.1e1 / (_t24 * _t24));
  const double _t96 = _t94*_t95;
  const double _t97 = pow(_t2, -1.75)*_t23;
  const double _t98 = 0.026204999999999999*_t62 + 0.33996999999999999*_t63 + 0.50109999999999999*_t64 - 0.0155175*_t97;
  const double _t99 = _t22*_t98;
  const double _t100 = _t96*_t99;
  const double _t101 = (0.2e1 / 0.3e1)*_t10;
  const double _t103 = _t56 + 0.1e1;
  const double _t104 = _t103*_t55;
  const double _t108 = _t39 + _t48;
  const double _t109 = _t108*_t33;
  const double _t110 = -_t3;
  const double _t111 = _t1*_t33;
  const double _t112 = _t110 + _t111;
  const double _t113 = -_t112;
  const double _t114 = my_piecewise3(_t44, _t113, 0);
  const double _t115 = _t46 + 0.1e1;
  const double _t116 = _t47 + 0.1e1;
  const double _t117 = (0.3e1 / 0.2e1)*_t116;
  const double _t118 = _t117/_t115;
  const double _t119 = my_piecewise3(_t51, _t112, 0);
  const double _t120 = _t52 + 0.1e1;
  const double _t121 = _t53 + 0.1e1;
  const double _t122 = (0.3e1 / 0.2e1)*_t121;
  const double _t123 = _t122/_t120;
  const double _t124 = (0.3e1 / 0.32e2)*_t91;
  const double _t125 = (0.3e1 / 0.4e1)*_t86;
  const double _t126 = _t125*_t34 + (0.3e1 / 0.32e2)*_t83;
  const double _t129 = (0.4e1 / 0.3e1)*_t36;
  const double _t131 = -_t108;
  const double _t132 = _t111 + _t3;
  const double _t133 = -_t132;
  const double _t134 = my_piecewise3(_t44, _t133, 0);
  const double _t135 = my_piecewise3(_t51, _t132, 0);
  const double _t136 = _t131*_t33;
  const double _t138 = _t129*_t57;
  const double _t140 = _t108*_t86;
  const double _t141 = _t140*_t32;
  const double _t142 = 0.4e1*_t141;
  const double _t143 = 0.2e1*_t33;
  const double _t144 = _t143*_t81;
  const double _t145 = _t1*_t87;
  const double _t146 = -_t143 + _t145;
  const double _t147 = (_t113 * _t113);
  const double _t148 = (0.3e1 / 0.4e1)*_t33;
  const double _t149 = _t18*_t34;
  const double _t150 = (0.81e2 / 0.32e2)*_t149;
  const double _t151 = _t82*_t90;
  const double _t152 = (0.3e1 / 0.4e1)*_t151;
  const double _t153 = pow(_t2, -0.6e1);
  const double _t154 = _t153*_t19;
  const double _t155 = (0.15e2 / 0.32e2)*_t154;
  const double _t156 = -_t155;
  const double _t157 = (0.3e1 / 0.2e1)*_t86;
  const double _t158 = (_t114 * _t114);
  const double _t159 = (0.1e1 / (_t115 * _t115));
  const double _t160 = _t116*_t159;
  const double _t161 = (0.3e1 / 0.4e1)*_t160;
  const double _t162 = my_piecewise3(_t44, _t146, 0);
  const double _t163 = my_piecewise3(_t51, -_t146, 0);
  const double _t164 = (_t119 * _t119);
  const double _t165 = (0.1e1 / (_t120 * _t120));
  const double _t166 = _t121*_t165;
  const double _t167 = (0.3e1 / 0.4e1)*_t166;
  const double _t170 = (0.4e1 / 0.3e1)*_t10;
  const double _t172 = _t104*_t21;
  const double _t175 = _t151*_t17;
  const double _t176 = 0.32e2*_t175;
  const double _t177 = 0.8e1*_t73;
  const double _t178 = _t177*_t91;
  const double _t179 = _t143*_t32;
  const double _t180 = 0.12e2*_t18;
  const double _t181 = _t17*_t180;
  const double _t182 = _t179 + _t181*_t34;
  const double _t183 = -_t176 + _t178 + _t182;
  const double _t184 = pow(_t2, -0.7e1 / 0.2e1);
  const double _t185 = _t184*_t5;
  const double _t186 = _t14*_t86;
  const double _t187 = _t61*_t8;
  const double _t188 = 0.012611156249999998*_t185 + 0.1144768*_t186 + 0.064735200000000007*_t187;
  const double _t189 = _t188*_t26;
  const double _t190 = 0.032723599999999999*_t14*_t86 - 0.10214393572950001*_t185 - 0.027819750000000001*_t187;
  const double _t191 = -4.3616212500000007*_t185 - 1.0682257500000001*_t187;
  const double _t192 = _t16*_t70;
  const double _t193 = _t70*_t71;
  const double _t194 = (0.1e1 / (_t68 * _t68));
  const double _t195 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t196 = _t194*_t195;
  const double _t197 = (_t71 * _t71);
  const double _t198 = _t16*_t197;
  const double _t199 = _t69/(_t11 * _t11 * _t11);
  const double _t200 = 3.4892970000000005*_t62 + 1.424301*_t64;
  const double _t201 = _t200*_t72;
  const double _t202 = _t13*_t190 + _t191*_t192 + 0.2e1*_t193*_t67 - _t196*_t198 + _t199*_t201;
  const double _t203 = _t20*_t202;
  const double _t204 = -0.00034314917587500006*_t185 - 0.0153353*_t186 - 0.025454999999999998*_t187;
  const double _t205 = -0.0029246250000000001*_t185 - 0.13369339999999999*_t186 - 0.309975*_t187;
  const double _t206 = _t28*_t78;
  const double _t207 = _t78*_t79;
  const double _t208 = (0.1e1 / (_t76 * _t76));
  const double _t209 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t210 = _t208*_t209;
  const double _t211 = (_t79 * _t79);
  const double _t212 = _t211*_t28;
  const double _t213 = _t77/(_t29 * _t29 * _t29);
  const double _t214 = 0.0023397000000000001*_t62 + 0.13369339999999999*_t63 + 0.4133*_t64;
  const double _t215 = _t214*_t80;
  const double _t216 = _t204*_t31 + _t205*_t206 + 0.2e1*_t207*_t75 - _t210*_t212 + _t213*_t215;
  const double _t217 = _t216*_t35;
  const double _t218 = _t177*_t83;
  const double _t219 = 0.4e1*_t86;
  const double _t220 = _t34*_t81;
  const double _t221 = _t219*_t220;
  const double _t222 = _t149*_t32;
  const double _t223 = _t154*_t17;
  const double _t224 = pow(_t2, -2.75);
  const double _t225 = -0.065512500000000001*_t185 - 0.67993999999999999*_t186 - 0.75164999999999993*_t187 + 0.027155624999999999*_t224*_t23;
  const double _t226 = _t22*_t96;
  const double _t227 = _t225*_t226;
  const double _t228 = (0.1e1 / (_t93 * _t93));
  const double _t229 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t230 = _t228*_t229;
  const double _t231 = (_t98 * _t98);
  const double _t232 = _t22*_t231;
  const double _t233 = _t230*_t232;
  const double _t234 = _t96*_t98;
  const double _t235 = _t234*_t65;
  const double _t236 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t237 = _t236*_t94;
  const double _t238 = 0.052409999999999998*_t62 + 0.67993999999999999*_t63 + 1.0022*_t64 - 0.031035*_t97;
  const double _t239 = _t238*_t99;
  const double _t240 = _t237*_t239;
  const double _t241 = _t57*_t64;
  const double _t247 = 0.8e1*_t17;
  const double _t248 = _t247*_t91;
  const double _t249 = (0.8e1 / 0.3e1)*_t36;
  const double _t250 = _t219*_t32;
  const double _t254 = my_piecewise3(_t44, _t145, 0);
  const double _t255 = _t134*_t161;
  const double _t256 = my_piecewise3(_t51, -_t145, 0);
  const double _t257 = _t135*_t167;
  const double _t260 = _t131*_t250;
  const double _t261 = _t143 + _t145;
  const double _t262 = (_t133 * _t133);
  const double _t263 = my_piecewise3(_t44, _t261, 0);
  const double _t264 = (_t134 * _t134);
  const double _t265 = (_t135 * _t135);
  const double _t266 = my_piecewise3(_t51, -_t261, 0);
  const double _t271 = _t176 - _t178 + _t182;
  const double _t272 = _t151*_t73;
  const double _t273 = 0.96e2*_t272;
  const double _t274 = 0.12e2*_t86;
  const double _t275 = _t108*_t274*_t81;
  const double _t276 = _t109*_t216;
  const double _t277 = _t202*_t90;
  const double _t278 = _t180*_t277;
  const double _t279 = _t108*_t18;
  const double _t280 = 0.18e2*_t32;
  const double _t281 = _t153*_t90;
  const double _t282 = _t17*_t281;
  const double _t283 = 0.240e3*_t282;
  const double _t286 = 0.2e1*_t10;
  const double _t292 = 0.6e1*_t86;
  const double _t293 = 0.6e1*_t18;
  const double _t294 = _t1*_t293;
  const double _t295 = -_t292 + _t294;
  const double _t296 = -_t295;
  const double _t297 = (_t113 * _t113 * _t113);
  const double _t298 = 0.4e1*_t33;
  const double _t299 = _t1*_t219;
  const double _t300 = -_t298 + _t299;
  const double _t301 = (_t114 * _t114 * _t114);
  const double _t302 = (0.1e1 / (_t115 * _t115 * _t115));
  const double _t303 = _t116*_t302;
  const double _t304 = (0.3e1 / 0.8e1)*_t303;
  const double _t305 = my_piecewise3(_t44, _t296, 0);
  const double _t306 = (0.9e1 / 0.4e1)*_t160;
  const double _t307 = _t162*_t306;
  const double _t308 = my_piecewise3(_t51, _t295, 0);
  const double _t309 = (_t119 * _t119 * _t119);
  const double _t310 = (0.1e1 / (_t120 * _t120 * _t120));
  const double _t311 = _t121*_t310;
  const double _t312 = (0.3e1 / 0.8e1)*_t311;
  const double _t313 = (0.9e1 / 0.4e1)*_t166;
  const double _t314 = _t163*_t313;
  const double _t315 = (0.45e2 / 0.8e1)*_t281;
  const double _t316 = pow(_t2, -0.7e1);
  const double _t317 = _t19*_t316;
  const double _t318 = (0.45e2 / 0.16e2)*_t317;
  const double _t319 = _t34*_t82;
  const double _t320 = _t318 + (0.99e2 / 0.8e1)*_t319 + (0.9e1 / 0.2e1)*_t86;
  const double _t323 = _t274*_t32;
  const double _t324 = 0.6e1*_t33;
  const double _t325 = _t324*_t81;
  const double _t326 = _t17*_t319;
  const double _t327 = 0.36e2*_t149;
  const double _t328 = pow(_t2, -0.9e1 / 0.2e1);
  const double _t329 = _t328*_t5;
  const double _t330 = _t14*_t18;
  const double _t331 = _t184*_t8;
  const double _t332 = -0.04413904687499999*_t329 - 0.34343040000000002*_t330 - 0.16183800000000001*_t331;
  const double _t333 = _t26*_t332;
  const double _t334 = 0.35750377505325004*_t329 - 0.098170800000000003*_t330 + 0.069549374999999997*_t331;
  const double _t335 = 15.265674375000003*_t329 + 2.6705643750000001*_t331;
  const double _t336 = 0.3e1*_t67;
  const double _t337 = _t191*_t70;
  const double _t338 = 0.2e1*_t16;
  const double _t339 = (0.1e1 / (_t68 * _t68 * _t68));
  const double _t340 = (_t71 * _t71 * _t71);
  const double _t341 = pow(_t11, -0.6e1);
  const double _t342 = _t339*_t340*_t341;
  const double _t343 = _t196*_t197;
  const double _t344 = -8.7232425000000013*_t185 - 2.1364515000000002*_t187;
  const double _t345 = _t344*_t72;
  const double _t346 = _t196*_t72;
  const double _t347 = _t199*_t200;
  const double _t348 = _t191*_t347;
  const double _t349 = _t347*_t71;
  const double _t350 = pow(_t11, -0.5e1);
  const double _t351 = _t194*_t350;
  const double _t352 = _t198*_t351;
  const double _t353 = 6.9785940000000011*_t62 + 2.8486020000000001*_t64;
  const double _t354 = 5.2339455000000008*_t62 + 2.1364515000000002*_t64;
  const double _t355 = _t195*_t201*_t69;
  const double _t356 = _t13*_t334 + 0.3e1*_t190*_t193 - _t191*_t346 + _t192*_t335 - _t196*_t345 + _t199*_t345 - _t200*_t352 + _t336*_t337 - _t336*_t343 + _t336*_t349 + _t338*_t342 + _t338*_t348 - _t352*_t353 + _t354*_t355;
  const double _t357 = _t20*_t356;
  const double _t358 = 0.0012010221155625003*_t329 + 0.046005900000000002*_t330 + 0.0636375*_t331;
  const double _t359 = 0.0102361875*_t329 + 0.4010802*_t330 + 0.77493750000000006*_t331;
  const double _t360 = 0.3e1*_t75;
  const double _t361 = _t205*_t78;
  const double _t362 = 0.2e1*_t28;
  const double _t363 = (0.1e1 / (_t76 * _t76 * _t76));
  const double _t364 = pow(_t29, -0.6e1);
  const double _t365 = (_t79 * _t79 * _t79);
  const double _t366 = _t363*_t364*_t365;
  const double _t367 = _t210*_t211;
  const double _t368 = -0.0058492500000000003*_t185 - 0.26738679999999998*_t186 - 0.61995*_t187;
  const double _t369 = _t368*_t80;
  const double _t370 = _t210*_t80;
  const double _t371 = _t213*_t214;
  const double _t372 = _t205*_t371;
  const double _t373 = _t371*_t79;
  const double _t374 = pow(_t29, -0.5e1);
  const double _t375 = _t208*_t374;
  const double _t376 = _t212*_t375;
  const double _t377 = 0.0046794000000000002*_t62 + 0.26738679999999998*_t63 + 0.8266*_t64;
  const double _t378 = 0.0035095500000000002*_t62 + 0.2005401*_t63 + 0.61995*_t64;
  const double _t379 = _t209*_t215*_t77;
  const double _t380 = 0.3e1*_t204*_t207 - _t205*_t370 + _t206*_t359 - _t210*_t369 + _t213*_t369 - _t214*_t376 + _t31*_t358 + _t360*_t361 - _t360*_t367 + _t360*_t373 + _t362*_t366 + _t362*_t372 - _t376*_t377 + _t378*_t379;
  const double _t381 = _t17*_t317;
  const double _t382 = 0.120e3*_t381;
  const double _t383 = _t319*_t32;
  const double _t384 = 0.24e2*_t383;
  const double _t385 = _t202*_t83;
  const double _t386 = 0.12e2*_t385;
  const double _t387 = _t216*_t34;
  const double _t388 = _t292*_t387;
  const double _t389 = _t149*_t81;
  const double _t390 = _t154*_t73;
  const double _t391 = pow(_t2, -3.75)*_t23;
  const double _t392 = 0.22929375000000002*_t329 + 2.0398199999999997*_t330 + 1.8791249999999997*_t331 - 0.074677968750000004*_t391;
  const double _t393 = _t226*_t392;
  const double _t394 = 0.3e1*_t65;
  const double _t395 = _t230*_t231;
  const double _t396 = _t394*_t395;
  const double _t397 = 0.2e1*_t22;
  const double _t398 = (0.1e1 / (_t93 * _t93 * _t93));
  const double _t399 = pow(_t24, -0.6e1);
  const double _t400 = (_t98 * _t98 * _t98);
  const double _t401 = _t398*_t399*_t400;
  const double _t402 = _t188*_t234;
  const double _t403 = _t225*_t96;
  const double _t404 = -0.131025*_t185 - 1.35988*_t186 - 1.5032999999999999*_t187 + 0.054311249999999998*_t224*_t23;
  const double _t405 = _t404*_t99;
  const double _t406 = _t237*_t405;
  const double _t407 = pow(_t24, -0.5e1);
  const double _t408 = _t228*_t407;
  const double _t409 = _t232*_t408;
  const double _t410 = _t238*_t409;
  const double _t411 = 0.10482*_t62 + 1.35988*_t63 + 2.0044*_t64 - 0.06207*_t97;
  const double _t412 = _t409*_t411;
  const double _t413 = _t230*_t99;
  const double _t414 = _t225*_t413;
  const double _t415 = _t230*_t405;
  const double _t416 = _t237*_t238;
  const double _t417 = _t225*_t416;
  const double _t418 = _t416*_t98;
  const double _t419 = _t187*_t57;
  const double _t425 = (0.1e1 / (M_PI * M_PI));
  const double _t429 = 0.07861499999999999*_t62 + 1.0199099999999999*_t63 + 1.5032999999999999*_t64 - 0.046552499999999997*_t97;
  const double _t430 = _t229*_t239*_t94;
  const double _t431 = _t429*_t430;
  const double _t434 = 0.96e2*_t175;
  const double _t435 = 0.24e2*_t18;
  const double _t436 = _t435*_t73;
  const double _t437 = _t436*_t90;
  const double _t438 = 0.4e1*_t36;
  const double _t440 = 0.24e2*_t73*_t83;
  const double _t441 = _t220*_t274;
  const double _t442 = 0.3e1*_t233;
  const double _t445 = _t136*_t216;
  const double _t446 = _t180*_t73;
  const double _t447 = _t34*_t446;
  const double _t448 = 0.8e1*_t81;
  const double _t449 = _t131*_t81;
  const double _t450 = _t294 - _t87;
  const double _t451 = -_t450;
  const double _t452 = -_t1*_t33;
  const double _t453 = _t110 + _t452;
  const double _t456 = _t131*_t18;
  const double _t457 = (0.15e2 / 0.8e1)*_t281;
  const double _t458 = my_piecewise3(_t44, _t451, 0);
  const double _t459 = _t117*_t159;
  const double _t460 = _t254*_t459;
  const double _t461 = _t158*_t304;
  const double _t462 = my_piecewise3(_t51, _t450, 0);
  const double _t463 = _t122*_t165;
  const double _t464 = _t256*_t463;
  const double _t465 = _t164*_t312;
  const double _t475 = _t131*_t181;
  const double _t476 = _t202*_t91;
  const double _t477 = -0.32e2*_t272 + 0.80e2*_t282 + _t475 + 0.4e1*_t476;
  const double _t479 = _t140*_t81;
  const double _t480 = _t131*_t86;
  const double _t482 = _t3 + _t452;
  const double _t484 = _t294 + _t87;
  const double _t485 = my_piecewise3(_t44, -_t484, 0);
  const double _t486 = _t161*_t263;
  const double _t487 = _t264*_t304;
  const double _t488 = my_piecewise3(_t51, _t484, 0);
  const double _t489 = _t265*_t312;
  const double _t490 = _t167*_t266;
  const double _t494 = _t292 + _t294;
  const double _t495 = -_t494;
  const double _t496 = (_t133 * _t133 * _t133);
  const double _t497 = _t298 + _t299;
  const double _t498 = my_piecewise3(_t44, _t495, 0);
  const double _t499 = (_t134 * _t134 * _t134);
  const double _t500 = _t263*_t306;
  const double _t501 = (_t135 * _t135 * _t135);
  const double _t502 = my_piecewise3(_t51, _t494, 0);
  const double _t503 = _t266*_t313;
  const double _t507 = _t316*_t90;
  const double _t508 = _t17*_t507;
  const double _t509 = 0.1920e4*_t508;
  const double _t510 = _t151*_t202;
  const double _t511 = 0.192e3*_t510;
  const double _t512 = _t108*_t82;
  const double _t513 = _t17*_t512;
  const double _t514 = _t32*_t512;
  const double _t515 = _t140*_t216;
  const double _t516 = _t108*_t380;
  const double _t517 = 0.16e2*_t356;
  const double _t518 = _t517*_t91;
  const double _t519 = 0.48e2*_t279;
  const double _t520 = _t279*_t81;
  const double _t521 = 0.960e3*_t281*_t73;
  const double _t525 = (0.8e1 / 0.3e1)*_t10;
  const double _t526 = 0.24e2*_t82;
  const double _t527 = _t1*_t526;
  const double _t528 = -_t435 + _t527;
  const double _t529 = _t1*_t180;
  const double _t531 = 0.6e1*na - 0.6e1*nb;
  const double _t532 = 0.4e1*na - 0.4e1*nb;
  const double _t533 = _t108*_t86 - _t143;
  const double _t534 = (0.441e3 / 0.16e2)*_t18;
  const double _t535 = _t153*_t34;
  const double _t536 = (0.315e3 / 0.4e1)*_t535;
  const double _t537 = 0.45e2*_t507;
  const double _t538 = _t19/pow(_t2, 0.8e1);
  const double _t539 = (0.315e3 / 0.16e2)*_t538;
  const double _t540 = -_t539;
  const double _t541 = (0.9e1 / 0.16e2)*_t116/(_t115 * _t115 * _t115 * _t115);
  const double _t542 = 0.3e1*_t160;
  const double _t543 = _t158*_t303;
  const double _t544 = (0.9e1 / 0.16e2)*_t121/(_t120 * _t120 * _t120 * _t120);
  const double _t545 = 0.3e1*_t166;
  const double _t546 = _t164*_t311;
  const double _t550 = _t18*_t425;
  const double _t555 = 0.48e2*_t86;
  const double _t556 = _t555*_t81;
  const double _t557 = 0.72e2*_t32;
  const double _t558 = _t319*_t73;
  const double _t559 = _t17*_t535;
  const double _t560 = _t17*_t435;
  const double _t561 = pow(_t2, -0.11e2 / 0.2e1);
  const double _t562 = _t5*_t561;
  const double _t563 = _t14*_t82;
  const double _t564 = _t328*_t8;
  const double _t565 = 0.4e1*_t67;
  const double _t566 = 0.6e1*_t190;
  const double _t567 = 0.8e1*_t67;
  const double _t568 = 30.531348750000006*_t329 + 5.3411287500000002*_t331;
  const double _t569 = _t191*_t196;
  const double _t570 = _t16*_t344;
  const double _t571 = _t565*_t71;
  const double _t572 = _t344*_t571;
  const double _t573 = 0.3e1*_t16;
  const double _t574 = -13.084863750000002*_t185 - 3.2046772500000005*_t187;
  const double _t575 = _t198*_t341;
  const double _t576 = _t339*_t575;
  const double _t577 = 0.2e1*_t344;
  const double _t578 = 0.2e1*_t191;
  const double _t579 = _t338*_t339*_t340/pow(_t11, 0.7e1);
  const double _t580 = _t200*_t565;
  const double _t581 = _t197*_t351;
  const double _t582 = _t201*_t351;
  const double _t583 = _t351*_t353;
  const double _t584 = 0.2e1*_t345;
  const double _t585 = _t195*_t69;
  const double _t586 = _t354*_t585;
  const double _t587 = _t200*_t354;
  const double _t588 = _t194*_t575;
  const double _t589 = _t588*(8.7232425000000013*_t62 + 3.5607525*_t64);
  const double _t590 = 0.4e1*_t75;
  const double _t591 = 0.6e1*_t204;
  const double _t592 = 0.8e1*_t75;
  const double _t593 = 0.020472375000000001*_t329 + 0.8021604*_t330 + 1.5498750000000001*_t331;
  const double _t594 = _t205*_t210;
  const double _t595 = _t28*_t368;
  const double _t596 = _t590*_t79;
  const double _t597 = _t368*_t596;
  const double _t598 = 0.3e1*_t28;
  const double _t599 = -0.0087738750000000004*_t185 - 0.4010802*_t186 - 0.929925*_t187;
  const double _t600 = _t212*_t364;
  const double _t601 = _t363*_t600;
  const double _t602 = 0.2e1*_t368;
  const double _t603 = 0.2e1*_t205;
  const double _t604 = _t362*_t363*_t365/pow(_t29, 0.7e1);
  const double _t605 = _t214*_t590;
  const double _t606 = _t211*_t375;
  const double _t607 = _t215*_t375;
  const double _t608 = _t375*_t377;
  const double _t609 = 0.2e1*_t369;
  const double _t610 = _t209*_t77;
  const double _t611 = _t378*_t610;
  const double _t612 = _t214*_t378;
  const double _t613 = _t208*_t600;
  const double _t614 = _t613*(0.0058492500000000003*_t62 + 0.33423349999999996*_t63 + 1.03325*_t64);
  const double _t615 = 0.480e3*_t73;
  const double _t616 = _t34*_t380;
  const double _t617 = 0.8e1*_t86;
  const double _t618 = 0.6e1*_t188;
  const double _t619 = 0.4e1*_t65;
  const double _t620 = 0.8e1*_t401;
  const double _t621 = 0.45858750000000004*_t329 + 4.0796399999999995*_t330 + 3.7582499999999994*_t331 - 0.14935593750000001*_t391;
  const double _t622 = _t225*_t230;
  const double _t623 = _t22*_t404;
  const double _t624 = _t238*_t619;
  const double _t625 = _t231*_t408;
  const double _t626 = _t619*_t98;
  const double _t627 = _t404*_t626;
  const double _t628 = 0.2e1*_t404;
  const double _t629 = _t397*_t398*_t400/pow(_t24, 0.7e1);
  const double _t630 = 2.0398199999999997*_t186 + 2.25495*_t187 - 0.081466874999999994*_t224*_t23;
  const double _t631 = _t232*_t399;
  const double _t632 = _t398*_t631;
  const double _t633 = 0.2e1*_t632;
  const double _t634 = 0.3e1*_t22;
  const double _t635 = 0.8e1*_t417;
  const double _t636 = _t228*_t631;
  const double _t637 = _t238*_t429;
  const double _t638 = _t636*(0.131025*_t62 + 1.6998500000000001*_t63 + 2.5055000000000001*_t64 - 0.077587500000000004*_t97);
  const double _t639 = _t239*_t408;
  const double _t640 = _t408*_t411;
  const double _t641 = 0.2e1*_t405;
  const double _t642 = _t229*_t94;
  const double _t643 = _t429*_t642;
  const double _t647 = 0.384e3*_t272;
  const double _t648 = 0.48e2*_t476;
  const double _t649 = 0.960e3*_t282;
  const double _t651 = (0.16e2 / 0.3e1)*_t36;
  const double _t652 = _t33*_t81;
  const double _t653 = _t149*_t73;
  const double _t654 = 0.480e3*_t381;
  const double _t655 = 0.96e2*_t383;
  const double _t656 = 0.48e2*_t385;
  const double _t657 = 0.24e2*_t86;
  const double _t658 = _t387*_t657;
  const double _t659 = 0.12e2*_t65;
  const double _t660 = _t395*_t659;
  const double _t661 = 0.4e1*_t410;
  const double _t662 = 0.4e1*_t412;
  const double _t663 = 0.4e1*_t414;
  const double _t664 = 0.4e1*_t415;
  const double _t670 = _t136*_t380;
  const double _t671 = 0.960e3*_t508;
  const double _t672 = _t131*_t82;
  const double _t673 = _t17*_t672;
  const double _t674 = 0.96e2*_t510;
  const double _t675 = _t32*_t526;
  const double _t676 = _t131*_t216;
  const double _t677 = _t109*_t380;
  const double _t678 = 0.8e1*_t356*_t91;
  const double _t679 = _t456*_t81;
  const double _t680 = 0.36e2*_t456;
  const double _t681 = _t281*_t615;
  const double _t683 = -_t180 + _t527;
  const double _t684 = _t1*_t292;
  const double _t686 = (0.9e1 / 0.8e1)*_t254;
  const double _t687 = _t114*_t134;
  const double _t688 = (0.9e1 / 0.8e1)*_t303*_t687;
  const double _t689 = (0.9e1 / 0.8e1)*_t256;
  const double _t690 = _t119*_t135;
  const double _t691 = (0.9e1 / 0.8e1)*_t311*_t690;
  const double _t692 = (0.45e2 / 0.2e1)*_t507;
  const double _t693 = (0.9e1 / 0.16e2)*_t18 - 0.45e2*_t535 + _t540;
  const double _t707 = -0.192e3*_t272 + _t277*_t435 + 0.480e3*_t282;
  const double _t708 = _t32*_t672;
  const double _t709 = _t108*_t216;
  const double _t710 = _t131*_t380;
  const double _t713 = _t140 + _t143;
  const double _t721 = _t216*_t480;
  const double _t723 = _t180 + _t527;
  const double _t724 = _t264*_t303;
  const double _t725 = _t265*_t311;
  const double _t729 = 0.48e2*_t456;
  const double _t730 = _t435 + _t527;
  double _hc0[5];
  amgb_ex6_residual_taylor(p, _t4, _hc0);
  const double _t54 = my_piecewise3(_t38, _hc0[0], -0.3e1 / 0.128e3*_t20 - 0.3e1 / 0.8e1*_t35 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, _t43, _t47) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, _t43, _t53));
  const double _t58 = _t54*_t57;
  const double _t59 = (0.4e1 / 0.3e1)*_t58;
  const double _t60 = _t17*_t20 + _t22*_t26 + _t32*_t35 - _t36*_t59 - 0.1925;
  const double _t102 = _t101*_t58;
  const double _t105 = _t104*_t54;
  const double _t106 = _t105*_t21;
  const double _t107 = 0.89239999999999997*_t106;
  const double _t127 = my_piecewise3(_t38, _hc0[1]*_t113, -0.3e1 / 0.8e1*_t109 - _t124 + _t126 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t118) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t119*_t123));
  const double _t128 = _t127*_t57;
  const double _t130 = _t109*_t32 - _t128*_t129;
  const double _t137 = my_piecewise3(_t38, _hc0[1]*_t133, _t124 + _t126 - 0.3e1 / 0.8e1*_t136 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t118*_t134) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t123*_t135));
  const double _t139 = _t137*_t138;
  const double _t168 = my_piecewise3(_t38, _hc0[1]*_t146 + _hc0[2]*_t147, _t108*_t157 - _t148 - _t150 + _t152 + _t156 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t118*_t162 + _t158*_t161) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t123*_t163 + _t164*_t167));
  const double _t169 = _t138*_t168;
  const double _t171 = _t128*_t170;
  const double _t173 = _t127*_t172;
  const double _t174 = 1.7847999999999999*_t173;
  const double _t242 = _t241*_t54;
  const double _t243 = _t105*_t63;
  const double _t244 = _t105*_t62;
  const double _t245 = 0.59728331999999995*_t244;
  const double _t246 = _t189 + _t203 + _t217 - _t218 - _t221 + 0.6e1*_t222 + 0.20e2*_t223 + _t227 - _t233 + 0.2e1*_t235 + _t240 + (0.1e1 / 0.3e1)*_t242 + 0.44619999999999999*_t243 - _t245;
  const double _t251 = -_t10*_t59 + 0.2e1*_t100 - 1.7847999999999999*_t106 + _t144*_t34 - _t247*_t83 - _t250*_t34 + 0.2e1*_t66 + 0.2e1*_t74;
  const double _t252 = _t137*_t57;
  const double _t253 = _hc0[2]*_t113;
  const double _t258 = my_piecewise3(_t38, _hc0[1]*_t145 + _t133*_t253, _t125*_t131 + (0.3e1 / 0.4e1)*_t140 + _t148 - 0.63e2 / 0.32e2*_t149 + _t156 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t255 + _t118*_t254) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t119*_t257 + _t123*_t256));
  const double _t259 = _t137*_t172;
  const double _t267 = my_piecewise3(_t38, _hc0[1]*_t261 + _hc0[2]*_t262, (0.3e1 / 0.2e1)*_t131*_t86 - _t148 - _t150 - _t152 - _t155 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t118*_t263 + _t161*_t264) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t123*_t266 + _t167*_t265));
  const double _t268 = _t138*_t267;
  const double _t269 = _t170*_t252;
  const double _t270 = 1.7847999999999999*_t259;
  const double _t284 = _t127*_t241;
  const double _t285 = _t168*_t57;
  const double _t287 = _t104*_t127;
  const double _t288 = _t287*_t63;
  const double _t289 = _t168*_t172;
  const double _t290 = _t287*_t62;
  const double _t291 = 1.79184996*_t290;
  const double _t321 = my_piecewise3(_t38, _hc0[1]*_t296 + _hc0[3]*_t297 + _t146*_t253 + _t253*_t300, -0.225e3 / 0.32e2*_t279 - _t315 + _t320 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t307 + _t118*_t305 - _t301*_t304) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t119*_t314 + _t123*_t308 - _t309*_t312));
  const double _t322 = _t108*_t181 - _t138*_t321;
  const double _t420 = _t419*_t54;
  const double _t421 = (0.1e1 / 0.2e1)*_t420;
  const double _t422 = _t105*_t185;
  const double _t423 = _t105*_t186;
  const double _t424 = 0.66930000000000001*_t423;
  const double _t426 = _t105*_t425;
  const double _t427 = _t18*_t426;
  const double _t428 = 0.39976172607599997*_t427;
  const double _t432 = _t333 + _t35*_t380 + _t357 - _t382 - _t384 - _t386 - _t388 + 0.18e2*_t389 + 0.60e2*_t390 + _t393 + _t394*_t403 + _t394*_t418 - _t396 + _t397*_t401 + _t397*_t417 + 0.3e1*_t402 + _t406 - _t410 - _t412 - _t414 - _t415 - _t421 + 1.7918499599999997*_t422 - _t424 - _t428 + _t431;
  const double _t433 = -_t323 + _t325 - 0.144e3*_t326 + _t327*_t73 + _t432;
  const double _t439 = _t10*_t128;
  const double _t443 = 1.79184996*_t244;
  const double _t444 = _t17*_t327 + 0.3e1*_t189 + 0.3e1*_t203 + 0.3e1*_t217 + 0.18e2*_t222 + 0.60e2*_t223 + 0.3e1*_t227 + 0.6e1*_t235 + 0.3e1*_t240 + _t242 + 1.3386*_t243 + _t32*_t324 - _t440 - _t441 - _t442 - _t443;
  const double _t454 = _hc0[3]*_t147;
  const double _t455 = _hc0[2]*_t133;
  const double _t466 = my_piecewise3(_t38, _hc0[1]*_t451 + _t146*_t455 + _t253*_t299 + _t453*_t454, -_t157 + (0.45e2 / 0.16e2)*_t19*_t316 - 0.9e1 / 0.2e1*_t279 + (0.63e2 / 0.8e1)*_t34*_t82 - 0.81e2 / 0.32e2*_t456 - _t457 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t460 + _t118*_t458 - _t134*_t461 + _t162*_t255) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t119*_t464 + _t123*_t462 - _t135*_t465 + _t163*_t257));
  const double _t467 = _t258*_t57;
  const double _t468 = _t170*_t467;
  const double _t469 = _t137*_t241;
  const double _t470 = _t104*_t137;
  const double _t471 = _t470*_t63;
  const double _t472 = _t470*_t62;
  const double _t473 = _t172*_t258;
  const double _t474 = 1.7847999999999999*_t473;
  const double _t478 = -1.3386*_t103*_t14*_t33*_t54*_t55 - 0.60e2*_t153*_t17*_t19 - 0.3e1*_t18*_t19*_t202 - 0.18e2*_t18*_t32*_t34 - 0.3e1*_t188*_t26 - 0.3e1*_t216*_t33*_t34 - 0.3e1*_t22*_t225*_t94*_t95 - 0.3e1*_t22*_t236*_t238*_t94*_t98 + _t249*_t467 + _t440 + _t441 + _t442 + _t443 - _t54*_t55*_t56*_t6*_t8 - 0.6e1*_t65*_t94*_t95*_t98;
  const double _t481 = _t267*_t57;
  const double _t483 = _hc0[3]*_t262;
  const double _t491 = my_piecewise3(_t38, -_hc0[1]*_t294 - _hc0[1]*_t87 + _t253*_t261 + _t299*_t455 + _t482*_t483, -_t157 - 0.9e1 / 0.4e1*_t279 + _t318 + (0.63e2 / 0.8e1)*_t319 - 0.135e3 / 0.32e2*_t456 + _t457 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t486 - _t114*_t487 + _t118*_t485 + _t134*_t460) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, -_t119*_t489 + _t119*_t490 + _t123*_t488 + _t135*_t464));
  const double _t492 = _t172*_t267;
  const double _t493 = _t10*_t252;
  const double _t504 = my_piecewise3(_t38, _hc0[1]*_t495 + _hc0[3]*_t496 + _t261*_t455 + _t455*_t497, _t315 + _t320 - 0.225e3 / 0.32e2*_t456 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t118*_t498 + _t134*_t500 - _t304*_t499) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t123*_t502 + _t135*_t503 - _t312*_t501));
  const double _t505 = _t138*_t504;
  const double _t506 = -_t274*_t449 + _t280*_t456 + 0.3e1*_t445 + _t469 + 1.3386*_t471 - 1.79184996*_t472;
  const double _t522 = _t127*_t419;
  const double _t523 = _t168*_t241;
  const double _t524 = _t321*_t57;
  const double _t530 = _hc0[2]*_t146;
  const double _t547 = _t104*_t168;
  const double _t548 = _t547*_t63;
  const double _t549 = _t185*_t287;
  const double _t551 = _t287*_t550;
  const double _t552 = _t186*_t287;
  const double _t553 = _t547*_t62;
  const double _t554 = _t172*_t321;
  const double _t644 = -6.7194373499999989*_t105*_t329 + 1.6732500000000003*_t105*_t330 - 0.26756052326266677*_t105*_t561/pow(M_PI, 0.5e1 / 0.2e1) + 0.120e3*_t154*_t202 + 0.840e3*_t17*_t538 + _t20*(_t13*(0.39268320000000001*_t14*_t82 - 1.6087669877396251*_t562 - 0.24342281249999997*_t564) + _t15*(_t191 * _t191)*_t196 + 0.3e1*_t191*_t199*_t570 + _t191*_t573*_t585*_t587 - _t191*_t583*_t72 + _t192*(-68.695534687500015*_t562 - 9.3469753124999997*_t564) + 0.4e1*_t193*_t334 - _t196*_t572 + _t199*_t568*_t72 + _t199*_t572 + _t200*_t579 - _t200*_t589 + _t201*_t350*_t353*_t354*_t69 - 0.2e1*_t335*_t346 + _t335*_t347*_t573 + _t335*_t565*_t70 + _t337*_t566 + _t342*_t567 - _t343*_t566 - _t344*_t582 - _t346*_t568 + _t348*_t567 + _t349*_t566 - _t352*_t577 - _t352*(-17.446485000000003*_t185 - 4.2729030000000003*_t187) - _t353*_t565*_t581 + _t353*_t579 - _t353*_t589 + _t355*_t574 - _t569*_t570 - _t569*_t571 + 0.2e1*_t574*_t576 + _t576*_t577 + _t576*_t578 - _t578*_t582 + _t579*(10.467891000000002*_t62 + 4.2729030000000003*_t64) - _t580*_t581 + _t580*_t586*_t71 - _t583*_t584 + _t584*_t586 - _t587*_t588 - 0.6e1*_t16*(_t71 * _t71 * _t71 * _t71)/(pow(_t11, 0.8e1)*(_t68 * _t68 * _t68 * _t68))) + _t216*_t327 - _t22*(_t225 * _t225)*_t230 - 0.6e1*_t22*(_t98 * _t98 * _t98 * _t98)/(pow(_t24, 0.8e1)*(_t93 * _t93 * _t93 * _t93)) + 0.3e1*_t225*_t237*_t623 + _t225*_t633 + _t225*_t634*_t637*_t642 - 0.2e1*_t225*_t639 - _t225*_t640*_t99 + _t226*(0.28004238281249999*pow(_t2, -4.75)*_t23 - 1.0318218750000001*_t562 - 8.159279999999999*_t563 - 6.5769374999999988*_t564) - _t230*_t627 + 0.4e1*_t234*_t332 + _t237*_t621*_t99 + _t237*_t627 + _t238*_t629 - _t238*_t638 + _t239*_t407*_t411*_t429*_t94 + _t26*(0.19862571093749995*_t562 + 1.3737216000000001*_t563 + 0.56643300000000008*_t564) - _t317*_t615 - 0.96e2*_t319*_t81 + 0.120e3*_t32*_t535 + (0.5e1 / 0.4e1)*_t331*_t58 + _t35*((_t205 * _t205)*_t210*_t27 + 0.3e1*_t205*_t213*_t595 + _t205*_t598*_t610*_t612 - _t205*_t608*_t80 + _t206*(-0.046062843749999999*_t562 - 1.6043208*_t563 - 2.7122812500000002*_t564) + 0.4e1*_t207*_t358 - _t210*_t597 + _t213*_t593*_t80 + _t213*_t597 + _t214*_t604 - _t214*_t614 + _t215*_t374*_t377*_t378*_t77 - 0.6e1*_t28*(_t79 * _t79 * _t79 * _t79)/(pow(_t29, 0.8e1)*(_t76 * _t76 * _t76 * _t76)) + _t31*(-0.0054045995200312511*_t562 - 0.18402360000000001*_t563 - 0.22273124999999999*_t564) - 0.2e1*_t359*_t370 + _t359*_t371*_t598 + _t359*_t590*_t78 + _t361*_t591 + _t366*_t592 - _t367*_t591 - _t368*_t607 - _t370*_t593 + _t372*_t592 + _t373*_t591 - _t376*_t602 - _t376*(-0.011698500000000001*_t185 - 0.53477359999999996*_t186 - 1.2399*_t187) - _t377*_t590*_t606 + _t377*_t604 - _t377*_t614 + _t379*_t599 - _t594*_t595 - _t594*_t596 + 0.2e1*_t599*_t601 + _t601*_t602 + _t601*_t603 - _t603*_t607 + _t604*(0.0070191000000000003*_t62 + 0.4010802*_t63 + 1.2399*_t64) - _t605*_t606 + _t605*_t611*_t79 - _t608*_t609 + _t609*_t611 - _t612*_t613) - 0.2e1*_t392*_t413 + _t392*_t416*_t634 + _t392*_t619*_t96 - _t395*_t618 + _t403*_t618 - _t404*_t639 - _t409*_t628 - _t409*(-0.26205000000000001*_t185 - 2.71976*_t186 - 3.0065999999999997*_t187 + 0.1086225*_t224*_t23) - _t411*_t619*_t625 + _t411*_t629 - _t411*_t638 - _t413*_t621 + _t418*_t618 + 2.7983320825319997*_t426*_t82 + _t430*(-0.19653749999999998*_t185 - _t630) - _t517*_t83 - _t616*_t617 + _t620*_t65 - _t622*_t623 - _t622*_t626 - _t624*_t625 + _t624*_t643*_t98 + _t628*_t632 + _t629*(0.15722999999999998*_t62 + 2.0398199999999997*_t63 + 3.0065999999999997*_t64 - 0.093104999999999993*_t97) + _t633*(-0.1965375*_t185 - _t630) + _t635*_t65 - _t636*_t637 - _t640*_t641 + _t641*_t643;
  const double _t645 = _t560 + _t644;
  const double _t646 = 0.72e2*_t149*_t202 + _t18*_t557 + 0.12e2*_t216*_t33 - _t556 - 0.576e3*_t558 + 0.1440e4*_t559 + _t645;
  const double _t650 = _t10*_t285;
  const double _t665 = 0.2e1*_t420;
  const double _t666 = 1.5990469043040001*_t427;
  const double _t667 = 2.6772*_t423;
  const double _t668 = _t22*_t620 + _t22*_t635 + _t298*_t616 + 0.4e1*_t333 + 0.4e1*_t357 + 0.72e2*_t389 + 0.240e3*_t390 + 0.4e1*_t393 + 0.12e2*_t402 + _t403*_t659 + 0.4e1*_t406 + _t418*_t659 + 7.1673998399999999*_t422 + 0.4e1*_t431 - _t654 - _t655 - _t656 - _t658 - _t660 - _t661 - _t662 - _t663 - _t664 - _t665 - _t666 - _t667;
  const double _t669 = -_t32*_t555 - 0.576e3*_t326 + 0.24e2*_t652 + 0.144e3*_t653 + _t668;
  const double _t682 = _t466*_t57;
  const double _t685 = _hc0[3]*_t113*_t133;
  const double _t694 = _t137*_t419;
  const double _t695 = _t185*_t470;
  const double _t696 = _t186*_t470;
  const double _t697 = _t172*_t466;
  const double _t698 = _t470*_t550;
  const double _t699 = _t241*_t258;
  const double _t700 = _t104*_t258;
  const double _t701 = _t63*_t700;
  const double _t702 = _t62*_t700;
  const double _t703 = -_t560 + _t644 + _t699 + 1.3386*_t701 - 1.79184996*_t702;
  const double _t704 = _t10*_t467;
  const double _t705 = 0.4e1*_t704;
  const double _t706 = 5.3544*_t473;
  const double _t711 = _hc0[1]*_t527;
  const double _t712 = 0.2e1*_t455;
  const double _t714 = _t491*_t57;
  const double _t715 = _t241*_t267;
  const double _t716 = _t104*_t267;
  const double _t717 = _t63*_t716;
  const double _t718 = _t62*_t716;
  const double _t719 = _t172*_t491;
  const double _t720 = -7.1673998399999999*_t103*_t184*_t5*_t54*_t55 - 0.240e3*_t153*_t19*_t73 - 0.4e1*_t18*_t19*_t356 - 0.72e2*_t18*_t34*_t81 - 0.12e2*_t188*_t94*_t95*_t98 - 0.8e1*_t22*_t225*_t236*_t238*_t94 - 0.4e1*_t22*_t229*_t238*_t429*_t94*_t98 - 0.4e1*_t22*_t236*_t404*_t94*_t98 - 0.4e1*_t22*_t392*_t94*_t95 - 0.8e1*_t22*_t398*_t399*_t400 - 0.12e2*_t225*_t65*_t94*_t95 - 0.12e2*_t236*_t238*_t65*_t94*_t98 - 0.4e1*_t26*_t332 - 0.4e1*_t33*_t34*_t380 + _t654 + _t655 + _t656 + _t658 + _t660 + _t661 + _t662 + _t663 + _t664 + _t665 + _t666 + _t667;
  const double _t722 = _hc0[2]*_t261;
  const double _t726 = _t504*_t57;
  const double _t727 = _t172*_t504;
  const double _t728 = _t10*_t481;

  const double zk = _t60;
  const double dF_dna = _t2*(_t100 - _t102 - _t107 + _t130 + _t35*_t81 + _t66 + _t74 - _t85 - _t89 + _t92) + _t60;
  const double dF_dnb = _t2*(-_t102 - _t107 + _t131*_t32*_t33 - _t139 + _t18*_t19*_t73 + _t22*_t94*_t95*_t98 + _t26*_t65 + _t33*_t34*_t81 - _t85 - _t89 - _t92) + _t60;
  const double d2F_dna2 = _t108*_t179 - _t128*_t249 + _t2*(_t108*_t144 - _t142 - _t169 - _t171 - _t174 + _t183 + _t246) + _t248 + _t251;
  const double d2F_dna_dnb = _t130 + _t136*_t32 - _t139 + _t2*(-_t101*_t128 - _t101*_t252 + 0.44619999999999999*_t103*_t14*_t33*_t54*_t55 + _t108*_t33*_t81 - _t108*_t88 + _t131*_t33*_t81 - _t131*_t88 - _t138*_t258 + 0.20e2*_t153*_t17*_t19 - 0.89239999999999997*_t173 + _t18*_t19*_t202 + 0.6e1*_t18*_t32*_t34 - _t182 + _t188*_t26 + _t216*_t33*_t34 - _t218 + _t22*_t225*_t94*_t95 + _t22*_t236*_t238*_t94*_t98 - _t221 - _t233 - _t245 - 0.89239999999999997*_t259 + (0.1e1 / 0.3e1)*_t54*_t55*_t56*_t6*_t8 + 0.2e1*_t65*_t94*_t95*_t98) + _t251;
  const double d2F_dnb2 = _t131*_t179 + _t2*(_t131*_t144 + _t246 - _t260 - _t268 - _t269 - _t270 + _t271) - _t248 - _t249*_t252 + _t251;
  const double d3F_dna3 = -_t108*_t323 + _t108*_t325 - 5.3544*_t173 + _t2*(-_t273 - _t275 + 0.3e1*_t276 + _t278 + _t279*_t280 + _t283 + _t284 - _t285*_t286 + 1.3386*_t288 - 2.6772*_t289 - _t291 + _t322 + _t433) - _t285*_t438 - _t434 + _t437 - 0.4e1*_t439 + _t444;
  const double d3F_dna2_dnb = 0.4e1*_t108*_t33*_t81 + 0.2e1*_t131*_t33*_t81 - 0.8e1*_t141 - _t169 - 3.5695999999999999*_t173 + _t2*(-_t101*_t285 + _t108*_t143*_t216 + _t108*_t180*_t32 + _t131*_t293*_t32 - _t138*_t466 - _t140*_t448 - _t144 - _t219*_t449 + _t250 + (0.2e1 / 0.3e1)*_t284 + 0.89239999999999997*_t288 - 0.89239999999999997*_t289 - 1.1945666399999999*_t290 + 0.48e2*_t326 + _t432 + _t445 - _t447 - _t468 + (0.1e1 / 0.3e1)*_t469 + 0.44619999999999999*_t471 - 0.59728331999999995*_t472 - _t474 + _t477) - _t260 - _t269 - _t270 - _t271 - 0.8e1 / 0.3e1*_t439 - _t478;
  const double d3F_dna_dnb2 = 0.2e1*_t108*_t33*_t81 + 0.4e1*_t131*_t33*_t81 - _t142 - _t171 - _t174 - _t183 + _t2*(-_t101*_t481 + 0.44619999999999999*_t103*_t127*_t14*_t33*_t55 + 0.89239999999999997*_t103*_t137*_t14*_t33*_t55 + 1.7918499599999997*_t103*_t184*_t5*_t54*_t55 + 0.6e1*_t108*_t18*_t32 + _t108*_t216*_t33 + (0.1e1 / 0.3e1)*_t127*_t55*_t56*_t6*_t8 + 0.12e2*_t131*_t18*_t32 + 0.2e1*_t131*_t216*_t33 + (0.2e1 / 0.3e1)*_t137*_t55*_t56*_t6*_t8 - _t138*_t491 - _t144 + 0.60e2*_t153*_t19*_t73 + 0.48e2*_t17*_t34*_t82 + _t18*_t19*_t356 + 0.18e2*_t18*_t34*_t81 + 0.3e1*_t188*_t94*_t95*_t98 + 0.2e1*_t22*_t225*_t236*_t238*_t94 + _t22*_t229*_t238*_t429*_t94*_t98 + _t22*_t236*_t404*_t94*_t98 + _t22*_t392*_t94*_t95 + 0.2e1*_t22*_t398*_t399*_t400 + 0.3e1*_t225*_t65*_t94*_t95 + 0.3e1*_t236*_t238*_t65*_t94*_t98 + _t26*_t332 - 0.59728331999999995*_t290 + 0.4e1*_t32*_t86 + _t33*_t34*_t380 - _t382 - _t384 - _t386 - _t388 - _t396 - _t410 - _t412 - _t414 - _t415 - _t421 - _t424 - _t428 - _t447 - _t448*_t480 - _t468 - 1.1945666399999999*_t472 - _t474 - _t477 - 0.4e1*_t479 - 0.89239999999999997*_t492) - 3.5695999999999999*_t259 - _t268 - 0.8e1*_t32*_t480 - _t478 - 0.8e1 / 0.3e1*_t493;
  const double d3F_dnb3 = -_t131*_t323 + _t131*_t325 + _t2*(_t273 - _t278 - _t283 - _t286*_t481 + _t433 + _t475 - 2.6772*_t492 - _t505 + _t506) - 5.3544*_t259 + _t434 - _t437 - _t438*_t481 + _t444 - 0.4e1*_t493;
  const double d4F_dna4 = _t17*_t519 + _t2*(-_t138*my_piecewise3(_t38, _hc0[1]*_t528 + _hc0[2]*(_t146 * _t146) + _hc0[4]*(_t113 * _t113 * _t113 * _t113) + 0.2e1*_t253*_t296 + _t253*(_t274 - _t529) + _t300*_t530 + _t454*_t533 + _t454*(-_t298 + _t532*_t86) + _t454*(-_t324 + _t531*_t86), (0.81e2 / 0.2e1)*_t512 - _t534 - _t536 + _t537 + _t540 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, (_t114 * _t114 * _t114 * _t114)*_t541 + _t114*_t305*_t542 + _t118*my_piecewise3(_t44, _t528, 0) + (_t162 * _t162)*_t306 - 0.9e1 / 0.4e1*_t162*_t543) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, (_t119 * _t119 * _t119 * _t119)*_t544 + _t119*_t308*_t545 + _t123*my_piecewise3(_t51, -_t528, 0) + (_t163 * _t163)*_t313 - 0.9e1 / 0.4e1*_t163*_t546)) + _t298*_t516 - _t509 - _t511 - 0.192e3*_t513 - 0.96e2*_t514 - 0.24e2*_t515 + _t518 + _t519*_t73 + 0.72e2*_t520 + _t521 - 0.2e1*_t522 + 0.2e1*_t523 - _t524*_t525 + 2.6772*_t548 + 7.1673998399999999*_t549 - 1.5990469043040001*_t551 - 2.6772*_t552 - 3.5836999199999999*_t553 - 3.5695999999999999*_t554 + _t646) + 0.12e2*_t276 + _t279*_t557 + 0.4e1*_t284 + 5.3544*_t288 - 10.7088*_t289 - 7.1673998399999999*_t290 - 0.48e2*_t479 - _t524*_t651 - _t647 + _t648 + _t649 - 0.8e1*_t650 + _t669;
  const double d4F_dna3_dnb = _t17*_t680 + _t2*(-_t101*_t524 + _t108*_t446 - _t131*_t675 - _t138*my_piecewise3(_t38, _hc0[1]*_t683 + _hc0[2]*_t145*_t300 + _hc0[4]*_t297*_t453 + _t145*_t530 + _t146*_t685 + _t253*_t451 + _t253*(-_t529 + 0.4e1*_t86) + _t296*_t455 + _t300*_t685 + _t454*_t684, (0.225e3 / 0.8e1)*_t512 + (0.99e2 / 0.8e1)*_t672 + _t692 + _t693 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t306*_t458 + _t118*my_piecewise3(_t44, _t683, 0) + _t134*_t301*_t541 - _t162*_t688 + _t254*_t307 + _t255*_t305 - _t543*_t686) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t119*_t313*_t462 + _t123*my_piecewise3(_t51, -_t683, 0) + _t135*_t309*_t544 - _t163*_t691 + _t256*_t314 + _t257*_t308 - _t546*_t689)) - _t286*_t682 - _t292*_t676 - _t512*_t557 - 0.48e2*_t513 - 0.18e2*_t515 + 0.54e2*_t520 - 0.3e1 / 0.2e1*_t522 + _t523 + 1.3386*_t548 + 5.3755498800000003*_t549 - 1.1992851782280001*_t551 - 2.0079000000000002*_t552 - 1.79184996*_t553 - 0.89239999999999997*_t554 + _t670 - _t671 - 0.144e3*_t673 - _t674 + 0.3e1*_t677 + _t678 + 0.18e2*_t679 + _t680*_t73 + _t681 - 0.1e1 / 0.2e1*_t694 + 1.7918499599999997*_t695 - 0.66930000000000001*_t696 - 2.6772*_t697 - 0.39976172607599997*_t698 + _t703) + 0.9e1*_t276 + 0.54e2*_t279*_t32 + 0.3e1*_t284 + 4.0158000000000005*_t288 - 5.3544*_t289 - 5.3755498799999994*_t290 + _t322 - _t438*_t682 - 0.36e2*_t479 + _t506 - 0.4e1*_t650 + _t668 - _t705 - _t706 + _t707;
  const double d4F_dna2_dnb2 = 2.6772*_t103*_t127*_t14*_t33*_t55 + 2.6772*_t103*_t137*_t14*_t33*_t55 + 0.36e2*_t108*_t18*_t32 + 0.6e1*_t108*_t216*_t33 + 0.2e1*_t127*_t55*_t56*_t6*_t8 + 0.36e2*_t131*_t18*_t32 + 0.6e1*_t131*_t216*_t33 + 0.2e1*_t137*_t55*_t56*_t6*_t8 + 0.192e3*_t17*_t34*_t82 - _t170*_t285 - _t170*_t481 + _t2*(-_t138*my_piecewise3(_t38, 0.8e1*_hc0[2]*_t535 + _hc0[4]*_t147*_t262 + _t1*_t617*_t685 - _t219*_t253 - _t253*_t529 + _t261*_t530 + _t451*_t712 + _t454*_t713 + _t483*_t533 + _t711, (0.135e3 / 0.16e2)*_t18 + 0.18e2*_t512 - 0.135e3 / 0.4e1*_t535 + _t540 + 0.18e2*_t672 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t459*_t485 - _t117*_t254*_t302*_t687 + _t118*my_piecewise3(_t44, _t527, 0) + _t134*_t458*_t459 + _t158*_t264*_t541 + _t162*_t486 - _t162*_t487 + (_t254 * _t254)*_t459 - _t263*_t461) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t119*_t463*_t488 - _t122*_t256*_t310*_t690 + _t123*my_piecewise3(_t51, -_t527, 0) + _t135*_t462*_t463 - _t163*_t489 + _t163*_t490 + _t164*_t265*_t544 + (_t256 * _t256)*_t463 - _t266*_t465)) + _t143*_t516 + _t143*_t710 - _t170*_t682 - _t170*_t714 - _t202*_t34*_t435 - _t216*_t298 - _t274*_t676 - _t274*_t709 - _t32*_t435 - 0.48e2*_t514 + 0.36e2*_t520 - _t522 + (0.1e1 / 0.3e1)*_t523 + 0.44619999999999999*_t548 + 3.5836999199999995*_t549 - 0.79952345215199994*_t551 - 1.3386*_t552 - 0.59728331999999995*_t553 + 0.192e3*_t558 - 0.480e3*_t559 + _t645 + 0.36e2*_t679 - _t694 + 3.5836999199999999*_t695 - 1.3386*_t696 - 1.7847999999999999*_t697 - 0.79952345215199994*_t698 + (0.4e1 / 0.3e1)*_t699 + 1.7847999999999999*_t701 - 2.3891332799999998*_t702 - 0.48e2*_t708 + (0.1e1 / 0.3e1)*_t715 + 0.44619999999999999*_t717 - 0.59728331999999995*_t718 - 1.7847999999999999*_t719 + 0.16e2*_t81*_t86) - _t249*_t682 - _t249*_t714 - 1.7847999999999999*_t289 - 3.5836999199999999*_t290 + 0.16e2*_t32*_t86 - _t449*_t657 - 3.5836999199999999*_t472 - 7.1391999999999998*_t473 - 0.24e2*_t479 - 1.7847999999999999*_t492 - 0.8e1*_t652 - 0.48e2*_t653 - 0.16e2 / 0.3e1*_t704 - _t720;
  const double d4F_dna_dnb3 = 1.3386*_t103*_t127*_t14*_t33*_t55 + 4.0157999999999996*_t103*_t137*_t14*_t33*_t55 + 0.18e2*_t108*_t18*_t32 + 0.3e1*_t108*_t216*_t33 + _t127*_t55*_t56*_t6*_t8 + 0.54e2*_t131*_t18*_t32 + 0.9e1*_t131*_t216*_t33 - _t131*_t560 + 0.3e1*_t137*_t55*_t56*_t6*_t8 + _t2*(-_t101*_t726 - _t108*_t675 - _t131*_t436 - _t138*my_piecewise3(_t38, _hc0[1]*_t180 + _hc0[4]*_t482*_t496 - 0.18e2*_t1*_t18*_t455 + _t253*_t495 + _t261*_t685 - _t292*_t455 + _t483*_t684 + _t497*_t685 + _t684*_t722 + _t711, 0.9e1*_t512 + (0.99e2 / 0.4e1)*_t672 - _t692 + _t693 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t114*_t161*_t498 + _t114*_t499*_t541 + _t118*my_piecewise3(_t44, _t723, 0) + _t134*_t306*_t485 + _t254*_t500 - _t263*_t688 - _t686*_t724) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t119*_t167*_t502 + _t119*_t501*_t544 + _t123*my_piecewise3(_t51, -_t723, 0) + _t135*_t313*_t488 + _t256*_t503 - _t266*_t691 - _t689*_t725)) - _t286*_t714 - _t292*_t709 + 0.18e2*_t520 - 0.1e1 / 0.2e1*_t522 + 1.7918499599999997*_t549 - 0.39976172607599997*_t551 - 0.66930000000000001*_t552 - _t557*_t672 + 0.3e1*_t670 + _t671 + 0.96e2*_t673 + _t674 + _t677 - _t678 + 0.54e2*_t679 - _t681 - 0.3e1 / 0.2e1*_t694 + 5.3755498799999994*_t695 - 2.0079000000000002*_t696 - 1.1992851782279998*_t698 + _t703 + _t715 + 1.3386*_t717 - 1.79184996*_t718 - 2.6772*_t719 - 0.18e2*_t721 - 0.89239999999999997*_t727) - _t275 - _t291 - _t438*_t714 - 0.36e2*_t449*_t86 - 5.3755498799999994*_t472 - 5.3544*_t492 - _t505 - _t705 - _t706 - _t707 - _t720 - 0.4e1*_t728;
  const double d4F_dnb4 = -_t131*_t556 + _t17*_t729 + _t2*(-_t138*my_piecewise3(_t38, _hc0[1]*_t730 + _hc0[2]*(_t261 * _t261) + _hc0[4]*(_t133 * _t133 * _t133 * _t133) + _t455*(-_t274 - _t529) + _t483*_t713 + _t483*(_t298 + _t532*_t86) + _t483*(_t324 + _t531*_t86) + _t495*_t712 + _t497*_t722, (0.81e2 / 0.2e1)*_t131*_t82 - _t534 - _t536 - _t537 - _t539 + (0.1e1 / 0.2e1)*my_piecewise3(_t42, 0, _t118*my_piecewise3(_t44, _t730, 0) + (_t134 * _t134 * _t134 * _t134)*_t541 + _t134*_t498*_t542 + (_t263 * _t263)*_t306 - 0.9e1 / 0.4e1*_t263*_t724) + (0.1e1 / 0.2e1)*my_piecewise3(_t50, 0, _t123*my_piecewise3(_t51, -_t730, 0) + (_t135 * _t135 * _t135 * _t135)*_t544 + _t135*_t502*_t545 + (_t266 * _t266)*_t313 - 0.9e1 / 0.4e1*_t266*_t725)) + _t298*_t710 + _t509 + _t511 - _t518 - _t521 - _t525*_t726 + _t646 - 0.192e3*_t673 + 0.72e2*_t679 - 0.2e1*_t694 + 7.1673998399999999*_t695 - 2.6772*_t696 - 1.5990469043040001*_t698 - 0.96e2*_t708 + 0.2e1*_t715 + 2.6772*_t717 - 3.5836999199999999*_t718 - 0.24e2*_t721 - 3.5695999999999999*_t727 + _t729*_t73) + 0.12e2*_t445 + _t456*_t557 + 0.4e1*_t469 + 5.3544*_t471 - 7.1673998399999999*_t472 - 10.7088*_t492 + _t647 - _t648 - _t649 - _t651*_t726 + _t669 - 0.8e1*_t728;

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
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
