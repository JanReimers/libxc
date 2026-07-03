/*
  Generated from python/gga_exc/gga_c_p86.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_p86
*/

#ifndef _GGA_C_P86_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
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

GPU_DEVICE_FUNCTION static inline void f_pz(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = rs >= 0.1e1;
  const double _t2 = sqrt(rs);
  const double _t3 = 1.0528999999999999*_t2 + 0.33339999999999997*rs + 0.1e1;
  const double _t4 = log(rs);
  const double _t5 = 0.002*_t4;
  const double _t6 = my_piecewise3(_t1, -0.14230000000000001/_t3, 0.031099999999999999*_t4 + _t5*rs - 0.011599999999999999*rs - 0.048000000000000001);
  const double _t7 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t8 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t9 = 1.3980999999999999*_t2 + 0.2611*rs + 0.1e1;
  const double _t10 = 0.00069999999999999999*_t4;
  const double _t11 = _t8*(-_t6 + my_piecewise3(_t1, -0.0843/_t9, _t10*rs + 0.01555*_t4 - 0.0047999999999999996*rs - 0.0269));
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[3] - _hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (_t3 * _t3));
  const double _t16 = (0.1e1 / (_t2));
  const double _t17 = -0.52644999999999997*_t16 - 0.33339999999999997;
  const double _t18 = 0.14230000000000001*_t17;
  const double _t19 = (0.1e1 / (rs));
  const double _t20 = my_piecewise3(_t1, -_t15*_t18, 0.031099999999999999*_t19 + _t5 - 0.0095999999999999992);
  const double _t21 = (0.1e1 / (_t9 * _t9));
  const double _t22 = -0.69904999999999995*_t16 - 0.2611;
  const double _t23 = 0.0843*_t22;
  const double _t24 = _t8*(-_t20 + my_piecewise3(_t1, -_t21*_t23, _t10 + 0.01555*_t19 - 0.0040999999999999995));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(rs, -0.3e1 / 0.2e1);
  const double _t26 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t27 = -1.0528999999999999*_t16 - 0.66679999999999995;
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / (rs * rs));
  const double _t30 = my_piecewise3(_t1, -0.037456917499999999*_t15*_t25 - _t18*_t28, 0.002*_t19 - 0.031099999999999999*_t29);
  const double _t31 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t32 = -1.3980999999999999*_t16 - 0.5222;
  const double _t33 = _t31*_t32;
  const double _t34 = _t8*(-_t30 + my_piecewise3(_t1, -0.029464957499999996*_t21*_t25 - _t23*_t33, 0.00069999999999999999*_t19 - 0.01555*_t29));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = pow(rs, -0.5e1 / 0.2e1);
  const double _t36 = 0.074913834999999998*_t25;
  const double _t37 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t38 = -1.5793499999999998*_t16 - 1.0002;
  const double _t39 = _t37*_t38;
  const double _t40 = _t27*_t39;
  const double _t41 = (0.1e1 / (rs * rs * rs));
  const double _t42 = my_piecewise3(_t1, 0.056185376250000002*_t15*_t35 - _t17*_t26*_t36 - _t18*_t40 - _t28*_t36, -0.002*_t29 + 0.062199999999999998*_t41);
  const double _t43 = 0.058929914999999992*_t25;
  const double _t44 = -2.0971500000000001*_t16 - 0.7833;
  const double _t45 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t46 = _t32*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = _t8*(-_t42 + my_piecewise3(_t1, 0.044197436249999993*_t21*_t35 - _t22*_t31*_t43 - _t23*_t47 - _t33*_t43, -0.00069999999999999999*_t29 + 0.031099999999999999*_t41));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = pow(rs, -0.7e1 / 0.2e1);
  const double _t50 = _t17*_t25;
  const double _t51 = (0.1e1 / (rs * rs * rs * rs));
  const double _t52 = my_piecewise3(_t1, -0.14046344062499999*_t15*_t49 + 0.1123707525*_t17*_t26*_t35 - _t18*_t27*_t38*(-2.1057999999999999*_t16 - 1.3335999999999999)/pow(_t3, 0.5e1) - 0.1123707525*_t25*_t40 + 0.16855612875000001*_t26*_t27*_t35 - 0.059157582653624995*_t26*_t41 - 0.11237075249999999*_t27*_t37*_t50 - 0.14982767*_t39*_t50, 0.0040000000000000001*_t41 - 0.18659999999999999*_t51);
  const double _t53 = _t22*_t25;
#endif

  const double f = _t11*_t7 + _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t11*_t12;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _t11*_t13;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _t11*_t14;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _t11*(_hc0[4] + _hc1[4]);
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t20 + _t24*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t12*_t24;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t13*_t24;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t14*_t24;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t30 + _t34*_t7;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t12*_t34;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t13*_t34;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t42 + _t48*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t12*_t48;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t52 + _t7*_t8*(-_t52 + my_piecewise3(_t1, -0.11049359062499998*_t21*_t49 + 0.088394872499999985*_t22*_t31*_t35 - _t23*_t32*_t44*(-2.7961999999999998*_t16 - 1.0444)/pow(_t9, 0.5e1) - 0.088394872499999985*_t25*_t47 + 0.13259230874999997*_t31*_t32*_t35 - 0.061792435621124991*_t31*_t41 - 0.11785982999999998*_t44*_t45*_t53 - 0.088394872499999999*_t46*_t53, 0.0014*_t41 - 0.093299999999999994*_t51));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_DD(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = _hc0[0] + _hc1[0] + 0.2e1;
  const double _t2 = sqrt(_t1);
  const double _t3 = M_SQRT2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  const double _t6 = _t4/_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  const double _t8 = pow(_t1, -0.3e1 / 0.2e1);
  const double _t9 = -_t5;
  const double _t10 = _t8*_t9;
  const double _t11 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  const double _t13 = _t10*_t3;
  const double _t14 = -_t7;
  const double _t15 = _t11*_t8;
  const double _t16 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t17 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t18 = _t16*_t17;
  const double _t19 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t14*_t3;
  const double _t21 = (0.3e1 / 0.2e1)*_t7;
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t5*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t11 + _t6*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t12*_t6 + _t13*_t7 + _t14*_t15 + _t18*_t19;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.3e1 / 0.2e1)*_t12*_t13 - _t12*_t15 + _t16*_t19*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t18*_t20*_t5 + _t18*_t21*_t3*_t9 + _t20*_t21*_t8 + _t6*((0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14]) + _t17*_t19*(-0.5e1 / 0.2e1*_hc0[5] + (0.5e1 / 0.2e1)*_hc1[5])/pow(_t1, 0.7e1 / 0.2e1);
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_CC(const xc_func_type *p, double rs, double *out) {
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  const double _t1 = (rs * rs);
  const double _t2 = _t1*params->mbeta;
  const double _t3 = _t2 + params->bb + params->malpha*rs;
  const double _t4 = _t1*params->mdelta + 10000.0*params->mbeta*(rs * rs * rs) + params->mgamma*rs + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*params->mbeta;
  const double _t7 = _t6*rs + params->malpha;
  const double _t8 = 0.2e1*params->mdelta;
  const double _t9 = -30000.0*_t2 - _t8*rs - params->mgamma;
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = _t10*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = params->mbeta*rs;
  const double _t13 = -60000.0*_t12 - _t8;
  const double _t14 = _t10*_t7;
  const double _t15 = 0.2e1*_t9;
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t17 = _t16*_t3;
  const double _t18 = 0.4e1*params->mdelta;
  const double _t19 = -_t18*rs - 60000.0*_t2 - 0.2e1*params->mgamma;
  const double _t20 = _t19*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_t13;
  const double _t22 = _t10*params->mbeta;
  const double _t23 = -120000.0*_t12 - _t18;
  const double _t24 = _t17*_t23;
  const double _t25 = _t13*_t19;
  const double _t26 = _t16*_t7;
  const double _t27 = 0.6e1*params->mdelta;
  const double _t28 = -90000.0*_t2 - _t27*rs - 0.3e1*params->mgamma;
  const double _t29 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t30 = _t20*_t29*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t17*params->mbeta;
  const double _t32 = _t28*_t29;
  const double _t33 = _t3*_t32;
#endif

  const double f = _t3*_t5 + params->aa;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t9 + _t5*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t11*_t13 + _t14*_t15 + _t17*_t20 + _t5*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -60000.0*_t11*params->mbeta + _t14*_t21 + 0.2e1*_t17*_t25 + 0.3e1*_t20*_t26 + 0.6e1*_t22*_t9 + _t24*_t9 + _t28*_t30;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.12e2*_t13*_t22 - 240000.0*_t14*params->mbeta + _t15*_t23*_t33 + 0.12e2*_t16*_t20*params->mbeta + _t19*_t21*_t33 - 180000.0*_t19*_t31 + _t20*_t28*_t3*(-120000.0*_t2 - 0.8e1*params->mdelta*rs - 0.4e1*params->mgamma)/pow(_t4, 0.5e1) + 0.4e1*_t20*_t32*_t7 + _t21*_t24 + 0.4e1*_t23*_t26*_t9 + 0.8e1*_t25*_t26 + _t30*(-180000.0*_t12 - _t27) - 120000.0*_t31*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_x1(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/pow(M_PI, 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.2e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.4e1)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.8e1)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.15e2 / 0.16e2)*_t1/pow(rs, 0.7e1 / 0.2e1);
#endif

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*xt;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t5*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t5;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.32e2)*_t1*xt/pow(rs, 0.9e1 / 0.2e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_mPhi(const xc_func_type *p, double rs, double xt, double *out) {
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);

  double _hc0[5];
  p86_CC(p, rs, _hc0);
  double _hc1[15];
  p86_x1(p, rs, xt, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = params->aa + params->bb;
  const double _t3 = _t2*params->ftilde;
  const double _t4 = _t1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3/((_hc0[0]) * (_hc0[0]));
  const double _t6 = _hc0[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = 0.2e1*_t6;
  const double _t8 = _hc0[2]*_t5;
  const double _t9 = _hc1[0]*_t3;
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = _t10*_t11;
  const double _t13 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[1]*_t3;
  const double _t15 = _hc0[3]*_t5;
  const double _t16 = 0.3e1*_t6;
  const double _t17 = 0.3e1*_t8;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18;
  const double _t20 = 0.6e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.24e2*_hc1[5]*_t3;
#endif

  const double f = _hc1[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[1]*_t4;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc1[0]*_t6 + _hc1[5]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc1[1]*_t6 + _hc1[6]*_t4;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc1[0]*_t8 - _hc1[5]*_t7 + _hc1[9]*_t4 + _t13*_t9;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_hc1[1]*_t8 + _hc1[10]*_t4 - _hc1[6]*_t7 + _t13*_t14;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t2*params->ftilde - _hc1[0]*_t15 + _hc1[12]*_t1*_t2*params->ftilde + 0.6e1*_hc1[5]*_t10*_t11*_t2*params->ftilde - _hc1[5]*_t17 - _hc1[9]*_t16 - _t19*_t20;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0.6e1*_hc0[1]*_hc0[2]*_hc1[1]*_t10*_t2*params->ftilde - _hc1[1]*_t15 - _hc1[10]*_t16 + _hc1[13]*_t1*_t2*params->ftilde + 0.6e1*_hc1[6]*_t10*_t11*_t2*params->ftilde - _hc1[6]*_t17 - 0.6e1*_t14*_t19;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc0[1]*_hc0[2]*_t10*_t21 + 0.8e1*_hc0[1]*_hc0[3]*_t10*_t9 + ((_hc0[2]) * (_hc0[2]))*_t10*_t20 - 0.36e2*_hc0[2]*_t11*_t18*_t9 - _hc0[4]*_hc1[0]*_t5 - 0.4e1*_hc1[12]*_t6 + _hc1[14]*_t4 - 0.4e1*_hc1[5]*_t15 + 0.12e2*_hc1[9]*_t12*_t3 - 0.6e1*_hc1[9]*_t8 - _t19*_t21 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t9/pow(_hc0[0], 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void p86_H(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[5];
  p86_DD(p, z, _hc0);
  double _hc1[15];
  p86_x1(p, rs, xt, _hc1);
  double _hc2[15];
  p86_mPhi(p, rs, xt, _hc2);
  double _hc3[5];
  p86_CC(p, rs, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = exp(-_hc2[0]);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc3[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc2[1]*_t6;
  const double _t8 = _hc3[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc1[1]) * (_hc1[1]));
  const double _t10 = 0.2e1*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = 0.4e1*_t8;
  const double _t13 = _hc1[0]*_hc1[1];
  const double _t14 = _hc2[1]*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _hc2[2]*_t6;
  const double _t17 = ((_hc2[1]) * (_hc2[1]));
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.6e1*_t8;
  const double _t20 = _t13*_t19;
  const double _t21 = _hc2[1]*_t9;
  const double _t22 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = 0.8e1*_t13;
  const double _t24 = _t23*_t8;
  const double _t25 = 0.12e2*_t8;
  const double _t26 = _t25*_t9;
  const double _t27 = 0.3e1*_t6;
  const double _t28 = 0.6e1*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t30 = _t1*_t29;
  const double _t31 = _hc3[0]*_t3;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = _t30*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = 0.2e1*_t13;
  const double _t35 = _t29*_t32;
  const double _t36 = _t34*_t35;
  const double _t37 = _hc2[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t10*_t29;
  const double _t39 = _t32*_t38;
  const double _t40 = _t17*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = 0.6e1*_t35;
  const double _t42 = _t13*_t17;
  const double _t43 = 0.3e1*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _t30*_t31;
  const double _t45 = _hc0[2]*_t44;
  const double _t46 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t47 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[2]*_t31;
  const double _t49 = _t29*_t34;
  const double _t50 = _hc2[1]*_t45;
  const double _t51 = _t46*_t47;
  const double _t52 = _t31*_t51;
  const double _t53 = 0.4e1*_t52;
  const double _t54 = _t13*_t53;
  const double _t55 = _t1*_t31;
  const double _t56 = 0.2e1*_t51;
  const double _t57 = _t55*_t56;
  const double _t58 = _hc0[3]*_t44;
  const double _t59 = 0.6e1*_t55;
  const double _t60 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _t60*_t61;
  const double _t63 = _t59*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _hc0[3]*_t31;
  const double _t65 = 0.12e2*_t13;
  const double _t66 = _hc0[2]*_t46;
  const double _t67 = _t31*_t62;
  const double _t68 = 0.6e1*_t1*_t32*_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = _hc3[1]*_t5;
  const double _t70 = 0.2e1*_t8;
  const double _t71 = _hc1[0]*_t70;
  const double _t72 = _hc1[5]*_t71;
  const double _t73 = _hc2[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _hc3[1]*_t4;
  const double _t75 = _hc1[1]*_t71;
  const double _t76 = _hc2[1]*_t69;
  const double _t77 = _hc2[6]*_t6;
  const double _t78 = _hc2[5]*_t7;
  const double _t79 = 0.4e1*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc2[6]*_t12;
  const double _t81 = _hc1[0]*_hc1[6]*_t12;
  const double _t82 = _hc1[1]*_hc1[5];
  const double _t83 = _t12*_t82;
  const double _t84 = 0.6e1*_hc3[1];
  const double _t85 = _t4*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _t13*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc1[0]*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _hc2[2]*_t19;
  const double _t89 = _hc1[1]*_hc1[6];
  const double _t90 = _hc2[6]*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _hc2[5]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = _t3*_t30;
  const double _t93 = _hc3[1]*_t92;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _hc1[0]*_hc1[5];
  const double _t96 = 0.2e1*_t35;
  const double _t97 = _t95*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _hc3[1]*_t3;
  const double _t99 = _hc0[1]*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.4e1*_t35;
  const double _t101 = 0.4e1*_t14;
  const double _t102 = _hc2[6]*_t100;
  const double _t103 = _hc2[1]*_t100;
  const double _t104 = 0.4e1*_hc2[5];
  const double _t105 = _t104*_t35;
  const double _t106 = 0.2e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t29*_t95;
  const double _t108 = 0.2e1*_t48;
  const double _t109 = _t53*_t95;
  const double _t110 = _t1*_t56*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _hc0[2]*_t98;
  const double _t112 = _t108*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.12e2*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t3*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _hc3[2]*_t5;
  const double _t116 = _t79*_t95;
  const double _t117 = _hc1[9]*_t71;
  const double _t118 = ((_hc1[5]) * (_hc1[5]));
  const double _t119 = _t118*_t70;
  const double _t120 = _t12*_t95;
  const double _t121 = _hc2[5]*_t120;
  const double _t122 = 0.2e1*_t69;
  const double _t123 = ((_hc2[5]) * (_hc2[5]));
  const double _t124 = _t123*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _hc2[5]*_t13;
  const double _t126 = _hc3[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _hc2[6]*_t74;
  const double _t128 = 0.8e1*_t87;
  const double _t129 = _hc2[1]*_t74;
  const double _t130 = _hc2[6]*_t8;
  const double _t131 = 0.8e1*_t82;
  const double _t132 = _hc1[6]*_hc2[5];
  const double _t133 = _hc1[1]*_hc1[9];
  const double _t134 = _hc1[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _hc2[5]*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = 0.2e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = _hc3[2]*_t92;
  const double _t138 = _hc0[1]*_t137;
  const double _t139 = 0.4e1*_t99;
  const double _t140 = _t107*_t139;
  const double _t141 = _hc1[0]*_hc1[9];
  const double _t142 = _t141*_t96;
  const double _t143 = _t118*_t29;
  const double _t144 = 0.2e1*_t143;
  const double _t145 = _t144*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _hc0[1]*_hc3[2]*_t3;
  const double _t147 = _hc1[0]*_hc1[10];
  const double _t148 = _t139*_t29;
  const double _t149 = _hc2[5]*_t33;
  const double _t150 = 0.8e1*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = _hc3[3]*_t5;
  const double _t152 = _hc1[12]*_t71;
  const double _t153 = 0.6e1*_t126;
  const double _t154 = _t153*_t95;
  const double _t155 = _hc1[0]*_hc1[9]*_t85;
  const double _t156 = _hc1[5]*_hc1[9]*_t19;
  const double _t157 = _t118*_t4;
  const double _t158 = _t157*_t84;
  const double _t159 = _t19*_t95;
  const double _t160 = 0.3e1*_t115;
  const double _t161 = 0.3e1*_t69;
  const double _t162 = _t123*_t159;
  const double _t163 = 0.3e1*_hc2[9];
  const double _t164 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t165 = 0.12e2*_t135;
  const double _t166 = _hc2[9]*_t19;
  const double _t167 = 0.3e1*_t123;
  const double _t168 = _hc0[1]*_t114;
  const double _t169 = _hc1[5]*_hc1[9];
  const double _t170 = 0.8e1*_hc1[12];
  const double _t171 = _hc1[0]*_t170;
  const double _t172 = 0.12e2*_hc3[2];
  const double _t173 = 0.24e2*_t74;
  const double _t174 = _t150*_t8;
  const double _t175 = 0.24e2*_hc2[5];
  const double _t176 = _t175*_t95;
  const double _t177 = _t173*_t95;
  const double _t178 = _t141*_t25;
  const double _t179 = 0.4e1*_t69;
  const double _t180 = 0.6e1*_t115;
  const double _t181 = _t118*_t25;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.2e1*_hc1[0]*_hc1[1]*_hc3[0]*_t2*_t3 - _t7;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t11 - _t15 - _t16 + _t18;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0.6e1*_hc1[0]*_hc1[1]*_hc3[0]*_t17*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t20 - _hc2[3]*_t6 - _t19*_t21 - _t22*_t6;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t6 + ((_hc2[2]) * (_hc2[2]))*_t27 + 0.24e2*_hc2[2]*_t14*_t8 - _hc2[2]*_t26 - _hc2[3]*_t24 + 0.4e1*_hc2[3]*_t7 - _hc2[4]*_t6 + _t17*_t26 - _t18*_t28 - _t22*_t24;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t33;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t36 + _t37;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0.4e1*_hc0[1]*_hc1[0]*_hc1[1]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[1]*_hc2[2]*_hc3[0]*_t1*_t29*_t3 - _t39 - _t40;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _hc2[3]*_t33 + _t13*_t28*_t35 + _t21*_t41 + _t22*_t33 - _t37*_t43 - _t41*_t42;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t1*_t3*_t46*_t47 - _t45;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_hc2[1]*_t57 - _t48*_t49 + _t50 + _t54;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0.4e1*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[2]*_hc2[2]*_hc3[0]*_t1*_t29*_t3 - _hc2[2]*_t57 + 0.2e1*_hc3[0]*_t1*_t17*_t3*_t46*_t47 + 0.4e1*_hc3[0]*_t3*_t46*_t47*_t9 - 0.8e1*_t14*_t52 - _t17*_t45 - _t38*_t48;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_hc0[2]*_hc3[0]*_t1*_t3*_t46 - _t58 - _t63;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _hc2[1]*_t58 + _hc2[1]*_t63 - _hc2[1]*_t68 + _t32*_t65*_t66 - _t49*_t64 - _t65*_t67;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = ((_hc0[2]) * (_hc0[2]))*_t46*_t59 - 0.36e2*_hc0[2]*_t47*_t55*_t60 + 0.8e1*_hc0[3]*_t1*_t32*_t46 - _hc0[4]*_t44 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t55/pow(_hc0[0], 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t69 + _t72 - _t73;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc1[1]*_hc1[5]*_t70 + _hc1[6]*_t71 - _hc2[1]*_t72 - _hc2[5]*_t75 + _t34*_t74 - _t76 - _t77 + _t78;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0.4e1*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[5]*_hc3[0]*_t17*_t2*_t3 + 0.4e1*_hc1[1]*_hc1[6]*_hc3[0]*_t2*_t3 + 0.2e1*_hc2[1]*_hc2[6]*_hc3[0]*_t1*_t2*_t3 - _hc2[1]*_t81 - _hc2[1]*_t83 + _hc2[2]*_hc2[5]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t69 - _hc2[2]*_t72 - _hc2[5]*_t11 - _hc2[5]*_t18 - _hc2[7]*_t6 + _hc3[1]*_t1*_t17*_t2*_t3 + 0.2e1*_hc3[1]*_t2*_t3*_t9 - _t13*_t80 - _t14*_t79;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0.12e2*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[6]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[1]*_hc2[2]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[1]*_hc3[1]*_t17*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[2]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[6]*_hc3[0]*_t17*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[5]*_hc3[0]*_t17*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[1]*_t1*_t2*_t3 + 0.6e1*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3*_t9 + 0.3e1*_hc2[1]*_hc2[7]*_hc3[0]*_t1*_t2*_t3 - _hc2[1]*_t25*_t89 + 0.3e1*_hc2[2]*_hc2[6]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t86 + _hc2[3]*_hc2[5]*_hc3[0]*_t1*_t2*_t3 - _hc2[3]*_t69 - _hc2[3]*_t72 + _hc2[5]*_hc3[0]*_t1*_t2*_t22*_t3 - 0.3e1*_hc2[6]*_t18 - _hc2[7]*_t20 - _hc2[8]*_t6 - _t21*_t85 - _t22*_t69 - _t22*_t72 - _t42*_t91 - _t43*_t78 - _t82*_t88 - _t87*_t88 - _t9*_t90;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_hc2[5]*_hc3[0]*_t1*_t29*_t3 - _t94 - _t97;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0.2e1*_hc0[1]*_hc1[0]*_hc1[1]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[1]*_hc2[1]*_hc3[1]*_t1*_t29*_t3 + _hc0[1]*_hc2[6]*_hc3[0]*_t1*_t29*_t3 - _hc2[5]*_t37 - _t49*_t99 - _t82*_t96 - _t87*_t96;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = -_hc2[2]*_hc2[5]*_t33 + _hc2[2]*_t94 + _hc2[2]*_t97 + _hc2[5]*_t39 + _hc2[5]*_t40 + _hc2[7]*_t33 - _t100*_t89 + _t101*_t29*_t99 + _t102*_t13 + _t103*_t82 + _t103*_t87 - _t105*_t14 - _t106*_t37 - _t17*_t94 - _t17*_t97 - _t38*_t99;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[2]*_t93 + _hc2[5]*_t45 - _hc2[5]*_t57 - _t107*_t108 + _t109 + _t110;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = 0.2e1*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[2]*_hc1[0]*_hc1[5]*_hc2[1]*_hc3[0]*_t29*_t3 + _hc0[2]*_hc2[1]*_hc3[1]*_t1*_t29*_t3 + _hc0[2]*_hc2[6]*_hc3[0]*_t1*_t29*_t3 + 0.4e1*_hc1[0]*_hc1[1]*_hc3[1]*_t3*_t46*_t47 + 0.4e1*_hc1[0]*_hc1[6]*_hc3[0]*_t3*_t46*_t47 + 0.4e1*_hc1[1]*_hc1[5]*_hc3[0]*_t3*_t46*_t47 + 0.2e1*_hc2[1]*_hc2[5]*_hc3[0]*_t1*_t3*_t46*_t47 - _hc2[1]*_t109 - _hc2[1]*_t110 - _hc2[5]*_t50 - _hc2[5]*_t54 - _hc2[6]*_t57 - _t111*_t49 - _t112*_t82 - _t112*_t87;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 0.12e2*_hc0[1]*_hc0[2]*_hc1[0]*_hc1[5]*_hc3[0]*_t3*_t46 + 0.6e1*_hc0[1]*_hc0[2]*_hc3[1]*_t1*_t3*_t46 + _hc0[3]*_hc2[5]*_hc3[0]*_t1*_t29*_t3 - _hc0[3]*_t93 + 0.6e1*_hc2[5]*_hc3[0]*_t1*_t3*_t60*_t61 - _hc2[5]*_t68 - _t1*_t114*_t62 - 0.2e1*_t107*_t64 - _t113*_t67;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc2[5]*_t122 - _hc2[9]*_t6 + _t115 + _t116 + _t117 + _t119 - _t121 + _t124;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0.2e1*_hc1[0]*_hc1[1]*_hc3[0]*_t123*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[1]*_hc3[2]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[10]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[6]*_hc3[1]*_t2*_t3 + 0.4e1*_hc1[1]*_hc1[5]*_hc3[1]*_t2*_t3 + 0.2e1*_hc1[1]*_hc1[9]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[5]*_hc1[6]*_hc3[0]*_t2*_t3 + 0.2e1*_hc2[1]*_hc2[5]*_hc3[1]*_t1*_t2*_t3 + _hc2[1]*_hc2[9]*_hc3[0]*_t1*_t2*_t3 - _hc2[1]*_t115 - _hc2[1]*_t116 - _hc2[1]*_t117 - _hc2[1]*_t119 - _hc2[10]*_t6 + 0.2e1*_hc2[5]*_hc2[6]*_hc3[0]*_t1*_t2*_t3 - _hc2[5]*_t81 - _hc2[5]*_t83 - _hc2[6]*_t122 - _hc2[9]*_t75 - _t123*_t7 - _t125*_t79 - _t80*_t95;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0.8e1*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[5]*_hc3[1]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[1]*_hc2[1]*_hc2[9]*_hc3[0]*_t2*_t3 + 0.8e1*_hc1[0]*_hc1[1]*_hc2[5]*_hc2[6]*_hc3[0]*_t2*_t3 - _hc1[0]*_hc1[10]*_hc2[1]*_t12 + 0.8e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[6]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[5]*_hc2[2]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.4e1*_hc1[0]*_hc1[5]*_hc3[1]*_t17*_t2*_t3 + 0.8e1*_hc1[0]*_hc1[6]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[9]*_hc3[0]*_t17*_t2*_t3 + 0.4e1*_hc1[1]*_hc1[10]*_hc3[0]*_t2*_t3 + 0.8e1*_hc1[1]*_hc1[5]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.8e1*_hc1[1]*_hc1[6]*_hc3[1]*_t2*_t3 - 0.8e1*_hc1[1]*_t132*_t8 + 0.4e1*((_hc1[6]) * (_hc1[6]))*_hc3[0]*_t2*_t3 - 0.8e1*_hc1[6]*_hc2[1]*_t134 + 0.2e1*_hc2[1]*_hc2[10]*_hc3[0]*_t1*_t2*_t3 + 0.4e1*_hc2[1]*_hc2[6]*_hc3[1]*_t1*_t2*_t3 - _hc2[1]*_t12*_t133 - _hc2[10]*_t12*_t13 - _hc2[11]*_t6 + 0.2e1*_hc2[2]*_hc2[5]*_hc3[1]*_t1*_t2*_t3 + _hc2[2]*_hc2[9]*_hc3[0]*_t1*_t2*_t3 - _hc2[2]*_t115 - _hc2[2]*_t116 - _hc2[2]*_t117 - _hc2[2]*_t119 + 0.2e1*_hc2[5]*_hc2[7]*_hc3[0]*_t1*_t2*_t3 + 0.2e1*((_hc2[6]) * (_hc2[6]))*_hc3[0]*_t1*_t2*_t3 - 0.4e1*_hc2[6]*_t78 - _hc2[7]*_t120 - _hc2[7]*_t122 - _hc2[9]*_t11 - _hc2[9]*_t18 + _hc3[0]*_t1*_t123*_t17*_t2*_t3 + 0.2e1*_hc3[0]*_t118*_t17*_t2*_t3 + 0.2e1*_hc3[0]*_t123*_t2*_t3*_t9 + _hc3[2]*_t1*_t17*_t2*_t3 + 0.2e1*_hc3[2]*_t2*_t3*_t9 - _t101*_t126 - _t121*_t17 - _t123*_t15 - _t123*_t16 - _t127*_t23 - _t128*_t129 - _t128*_t130 - _t129*_t131 - _t130*_t131 - 0.4e1*_t135*_t9 - _t136*_t17*_t69;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[1]*_hc2[5]*_hc3[1]*_t1*_t29*_t3 + _hc0[1]*_hc2[9]*_hc3[0]*_t1*_t29*_t3 - _t123*_t33 - _t138 - _t140 - _t142 - _t145;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = -_hc1[5]*_hc1[6]*_t100 - _hc2[1]*_t105*_t95 - _hc2[1]*_t136*_t94 + _hc2[1]*_t138 + _hc2[1]*_t140 + _hc2[1]*_t142 + _hc2[1]*_t145 + _hc2[10]*_t33 + _hc2[9]*_t36 - _hc2[9]*_t37 + _t102*_t95 + _t104*_t13*_t29*_t99 + _t105*_t82 + _t105*_t87 - _t106*_t149 + _t106*_t94 - _t123*_t36 + _t123*_t37 - _t133*_t96 - _t146*_t49 - _t147*_t96 - _t148*_t82 - _t148*_t87;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = 0.4e1*_hc0[2]*_hc1[0]*_hc1[5]*_hc2[5]*_hc3[0]*_t29*_t3 + 0.2e1*_hc0[2]*_hc2[5]*_hc3[1]*_t1*_t29*_t3 + _hc0[2]*_hc2[9]*_hc3[0]*_t1*_t29*_t3 - _hc0[2]*_t137 + 0.8e1*_hc1[0]*_hc1[5]*_hc3[1]*_t3*_t46*_t47 + 0.4e1*_hc1[0]*_hc1[9]*_hc3[0]*_t3*_t46*_t47 - _hc2[5]*_t150*_t52 - _hc2[9]*_t57 + 0.2e1*_hc3[0]*_t1*_t123*_t3*_t46*_t47 + 0.4e1*_hc3[0]*_t118*_t3*_t46*_t47 + 0.2e1*_hc3[2]*_t1*_t3*_t46*_t47 - _t1*_t104*_t51*_t98 - 0.4e1*_t107*_t111 - _t112*_t141 - _t123*_t45 - _t144*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc2[12]*_t6 - _hc2[5]*_t160 - _hc2[9]*_t159 - _hc2[9]*_t161 - _t113*_t135 - _t118*_t91 + _t123*_t161 - _t141*_t91 + _t151 + _t152 + _t154 + _t155 + _t156 + _t158 + _t162 + _t163*_t73 - _t164*_t6;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = 0.6e1*_hc1[0]*_hc1[1]*_hc2[5]*_hc2[9]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[1]*_hc3[1]*_t123*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[1]*_hc3[3]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[10]*_hc3[1]*_t2*_t3 + 0.2e1*_hc1[0]*_hc1[13]*_hc3[0]*_t2*_t3 + 0.12e2*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[5]*_hc3[1]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[5]*_hc2[1]*_hc2[9]*_hc3[0]*_t2*_t3 + 0.12e2*_hc1[0]*_hc1[5]*_hc2[5]*_hc2[6]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[6]*_hc3[0]*_t123*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[6]*_hc3[2]*_t2*_t3 + 0.6e1*_hc1[0]*_hc1[9]*_hc2[1]*_hc2[5]*_hc3[0]*_t2*_t3 + 0.2e1*_hc1[1]*_hc1[12]*_hc3[0]*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[5]*_hc3[0]*_t123*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[5]*_hc3[2]*_t2*_t3 + 0.6e1*_hc1[1]*_hc1[9]*_hc3[1]*_t2*_t3 + 0.6e1*_hc1[10]*_hc1[5]*_hc3[0]*_t2*_t3 + 0.12e2*_hc1[5]*_hc1[6]*_hc3[1]*_t2*_t3 - _hc1[5]*_t132*_t25 + 0.6e1*_hc1[6]*_hc1[9]*_hc3[0]*_t2*_t3 + _hc2[1]*_hc2[12]*_hc3[0]*_t1*_t2*_t3 + 0.6e1*_hc2[1]*_hc2[5]*_hc3[0]*_t118*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[5]*_hc3[2]*_t1*_t2*_t3 + 0.3e1*_hc2[1]*_hc2[9]*_hc3[1]*_t1*_t2*_t3 + _hc2[1]*_hc3[0]*_t1*_t164*_t2*_t3 - _hc2[1]*_t151 - _hc2[1]*_t152 - _hc2[1]*_t154 - _hc2[1]*_t155 - _hc2[1]*_t156 - _hc2[1]*_t158 - _hc2[1]*_t162 + 0.3e1*_hc2[10]*_hc2[5]*_hc3[0]*_t1*_t2*_t3 - _hc2[10]*_t159 - _hc2[10]*_t161 - _hc2[12]*_t75 - _hc2[13]*_t6 + 0.6e1*_hc2[5]*_hc2[6]*_hc3[1]*_t1*_t2*_t3 + 0.3e1*_hc2[6]*_hc2[9]*_hc3[0]*_t1*_t2*_t3 - _hc2[6]*_t160 - _hc2[9]*_t86 - _t113*_t127 - _t118*_t90 - _t125*_t153 - _t133*_t91 - _t141*_t90 - _t147*_t91 - _t163*_t78 - _t164*_t75 - _t165*_t82 - _t165*_t87 - _t166*_t82 - _t166*_t87 - _t167*_t76 - _t167*_t77;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = 0.12e2*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[5]*_hc3[1]*_t29*_t3 + 0.6e1*_hc0[1]*_hc1[0]*_hc1[5]*_hc2[9]*_hc3[0]*_t29*_t3 + 0.6e1*_hc0[1]*_hc1[0]*_hc1[9]*_hc2[5]*_hc3[0]*_t29*_t3 + _hc0[1]*_hc2[12]*_hc3[0]*_t1*_t29*_t3 + 0.6e1*_hc0[1]*_hc2[5]*_hc3[0]*_t118*_t29*_t3 + 0.3e1*_hc0[1]*_hc2[5]*_hc3[2]*_t1*_t29*_t3 + 0.3e1*_hc0[1]*_hc2[9]*_hc3[1]*_t1*_t29*_t3 + _hc0[1]*_hc3[0]*_t1*_t164*_t29*_t3 - _hc0[1]*_hc3[3]*_t92 - _hc1[0]*_hc1[12]*_t96 - 0.6e1*_t107*_t146 - _t123*_t41*_t95 - _t141*_t168*_t29 - _t143*_t168 - _t149*_t163 - _t167*_t94 - _t169*_t41;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[14]*_t71 + ((_hc1[9]) * (_hc1[9]))*_t19 - _hc1[9]*_t134*_t175 - _hc2[12]*_t174 - _hc2[12]*_t179 + 0.4e1*_hc2[12]*_t73 - _hc2[14]*_t6 + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t6 + 0.12e2*_hc2[5]*_hc2[9]*_t69 - _hc2[5]*_t171*_t8 + ((_hc2[9]) * (_hc2[9]))*_t27 - 0.6e1*_hc2[9]*_t124 + _hc2[9]*_t176*_t8 - _hc2[9]*_t177 - _hc2[9]*_t178 - _hc2[9]*_t180 - _hc2[9]*_t181 - _hc3[1]*_t157*_t175 + _hc3[3]*_t150*_t4 + _hc3[4]*_t5 - _t104*_t151 + _t123*_t177 + _t123*_t178 + _t123*_t180 + _t123*_t181 - _t126*_t176 + _t134*_t170 - 0.24e2*_t135*_t141 + _t141*_t172*_t4 + _t157*_t172 - _t164*_t174 - _t164*_t179 + _t169*_t173 + _t171*_t74;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_p86(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[15];
  f_pz(p, rs, z, _hc0);
  double _hc1[35];
  p86_H(p, rs, z, xt, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc1[1];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2];
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[3];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] + _hc1[5];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc1[6];
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc1[7];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] + _hc1[9];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc1[10];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc1[11];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] + _hc1[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc1[13];
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[4] + _hc1[14];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[15];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc1[16];
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[17];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6] + _hc1[19];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc1[20];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc1[21];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7] + _hc1[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc1[23];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[8] + _hc1[24];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[25];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc1[26];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc1[27];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10] + _hc1[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc1[29];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[11] + _hc1[30];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc1[32];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[13] + _hc1[33];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _hc1[34];
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pz_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = rs - 0.1e1 >= 0;
  const double _t2 = sqrt(rs);
  const double _t3 = 1.0528999999999999*_t2 + 0.33339999999999997*rs + 0.1e1;
  const double _t4 = log(rs);
  const double _t5 = 0.002*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = (0.1e1 / (_t2));
  const double _t8 = -0.52644999999999997*_t7 - 0.33339999999999997;
  const double _t9 = 0.14230000000000001*_t8;
  const double _t10 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = pow(rs, -0.3e1 / 0.2e1);
  const double _t12 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t13 = -1.0528999999999999*_t7 - 0.66679999999999995;
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = pow(rs, -0.5e1 / 0.2e1);
  const double _t17 = 0.074913834999999998*_t11;
  const double _t18 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t19 = -1.5793499999999998*_t7 - 1.0002;
  const double _t20 = _t18*_t19;
  const double _t21 = _t13*_t20;
  const double _t22 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _t11*_t8;
#endif

  const double f = my_piecewise3(_t1, -0.14230000000000001/_t3, 0.031099999999999999*_t4 + _t5*rs - 0.011599999999999999*rs - 0.048000000000000001);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, -_t6*_t9, 0.031099999999999999*_t10 + _t5 - 0.0095999999999999992);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, -0.037456917499999999*_t11*_t6 - _t14*_t9, 0.002*_t10 - 0.031099999999999999*_t15);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, -_t12*_t17*_t8 - _t14*_t17 + 0.056185376250000002*_t16*_t6 - _t21*_t9, -0.002*_t15 + 0.062199999999999998*_t22);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = my_piecewise3(_t1, -0.1123707525*_t11*_t21 + 0.16855612875000001*_t12*_t13*_t16 + 0.1123707525*_t12*_t16*_t8 - 0.059157582653624995*_t12*_t22 - 0.11237075249999999*_t13*_t18*_t23 - _t13*_t19*_t9*(-2.1057999999999999*_t7 - 1.3335999999999999)/pow(_t3, 0.5e1) - 0.14982767*_t20*_t23 - 0.14046344062499999*_t6/pow(rs, 0.7e1 / 0.2e1), 0.0040000000000000001*_t22 - 0.18659999999999999/(rs * rs * rs * rs));
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_P86_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_p86.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_p86_params *params = (const gga_c_p86_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t9 = pow(0.2e1*xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.2e1, -0.1e1 / 0.2e1);
  const double _t13 = M_SQRT2;
  double _hc0[15];
  p86_x1(p, _t4, _t7, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t4, _t7, _hc1);
  double _hc2[5];
  p86_CC(p, _t4, _hc2);
  double _hc3[5];
  f_pz_zeta0(p, _t4, _hc3);
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t10 = exp(-_hc1[0]);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t14 = _hc2[0]*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _hc3[0] + _t15;
  const double zk = _t16;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t17 = _t3*_t6;
  const double _t18 = (0.1e1 / 0.6e1)*_t17;
  const double _t19 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t20 = M_CBRT3;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / 0.3e1)*_t17;
  const double _t34 = (0.4e1 / 0.3e1)*_t25;
  const double _t37 = (0.1e1 / (_t5));
  const double _t39 = (0.1e1 / 0.2e1)*_t6;
  double _hc4[15];
  p86_mPhi(p, _t4, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t4, 0, _hc5);
  const double _t21 = _t12*_t19*_t20;
  const double _t22 = _hc2[1]*_t2;
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*_t6;
  const double _t26 = _hc5[1]*_t25;
  const double _t27 = _t26*_t5;
  const double _t29 = -_hc0[5]*_t28 - 0.8e1 / 0.3e1*_t27;
  const double _t30 = _t11*_t14;
  const double _t31 = _hc0[0]*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = _hc4[1]*_t5;
  const double _t35 = _hc1[5]*_t18 + _t33*_t34;
  const double _t36 = _t15*_t35;
  const double _t38 = _hc4[1]*_t37;
  const double _t40 = _t38*_t39;
  const double _t41 = _t15*_t40;
  const double dF_dna = _t16 + na*(-_hc3[1]*_t18 - 0.1e1 / 0.6e1*_t24 + _t32 + _t36);
  const double dF_dgaa = na*(_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t13*_t37*_t6*_t9 - _t41);
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t45 = _t25*_t3;
  const double _t46 = (0.2e1 / 0.9e1)*_t45;
  const double _t47 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t47;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t51 = (0.1e1 / 0.36e2)*_t50;
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t67 = (0.56e2 / 0.9e1)*_t66;
  const double _t68 = (0.4e1 / 0.9e1)*_t45;
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t71 = _t5*_t70;
  const double _t73 = _t34*_t5;
  const double _t77 = (0.28e2 / 0.9e1)*_t66;
  const double _t86 = (0.1e1 / 0.6e1)*_t50;
  const double _t88 = (0.1e1 / 0.12e2)*_t50;
  const double _t96 = (0.2e1 / 0.3e1)*_t70;
  const double _t98 = (0.2e1 / 0.3e1)*_t25;
  const double _t100 = _t37*_t88;
  const double _t103 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t109 = (0.1e1 / (gaa));
  const double _t110 = _t109*_t50;
  const double _t111 = (0.1e1 / 0.2e1)*_t110;
  const double _t116 = (0.1e1 / 0.4e1)*_t6;
  const double _t119 = (0.1e1 / 0.4e1)*_t50;
  const double _t42 = (0.1e1 / 0.3e1)*_t24;
  const double _t43 = 0.2e1*_t32;
  const double _t44 = 0.2e1*_t36;
  const double _t49 = _hc3[2]*_t48;
  const double _t52 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t47;
  const double _t53 = _t12*_t52;
  const double _t54 = _t50*_t53;
  const double _t55 = (_t35 * _t35);
  const double _t56 = _t15*_t55;
  const double _t57 = _hc0[0]*_t11;
  const double _t58 = _t29*_t57;
  const double _t59 = _t19*_t20*_t22;
  const double _t60 = _t59*_t6;
  const double _t61 = _t58*_t60;
  const double _t62 = -_hc0[5]*_t18 - 0.4e1 / 0.3e1*_t27;
  const double _t63 = _t29*_t30;
  const double _t64 = _t62*_t63;
  const double _t65 = _hc5[1]*_t5;
  const double _t69 = _hc5[6]*_t3;
  const double _t72 = _t69*_t71;
  const double _t74 = -_hc0[9]*_t18 - _hc5[6]*_t73;
  const double _t75 = _hc0[5]*_t68 - _t28*_t74 + _t65*_t67 + (0.4e1 / 0.9e1)*_t72;
  const double _t76 = _t31*_t75;
  const double _t78 = -_hc4[2]*_t73 - _hc4[6]*_t18;
  const double _t79 = -_hc1[9]*_t18 - _hc4[6]*_t73;
  const double _t80 = -_hc1[5]*_t46 + (0.1e1 / 0.6e1)*_t1*_t2*_t6*_t79 + (0.4e1 / 0.3e1)*_t25*_t5*_t78 - _t33*_t77;
  const double _t81 = _t15*_t80;
  const double _t82 = _hc5[1]*_t37;
  const double _t83 = _t6*_t82;
  const double _t84 = _t31*_t83;
  const double _t85 = _t57*_t82;
  const double _t87 = _t59*_t86;
  const double _t89 = _t23*_t38;
  const double _t90 = _t26*_t37;
  const double _t91 = _t37*_t69;
  const double _t92 = -_t86*_t91 - 0.4e1 / 0.3e1*_t90;
  const double _t93 = _t31*_t92;
  const double _t94 = _t63*_t83;
  const double _t95 = _t35*_t84;
  const double _t97 = _hc4[2]*_t96;
  const double _t99 = _hc4[6]*_t3;
  const double _t101 = _t100*_t99 + _t38*_t98 + _t97;
  const double _t102 = _t101*_t15;
  const double _t104 = _hc5[1]*_t103;
  const double _t105 = _t104*_t39;
  const double _t106 = _t105*_t31;
  const double _t107 = ((_hc5[1]) * (_hc5[1]));
  const double _t108 = _t107*_t30;
  const double _t112 = _t108*_t111;
  const double _t113 = _hc5[1]*_t31;
  const double _t114 = _hc4[1]*_t110;
  const double _t115 = _t113*_t114;
  const double _t117 = _hc4[1]*_t103;
  const double _t118 = _hc4[2]*_t109;
  const double _t120 = _t119*_t15;
  const double _t121 = ((_hc4[1]) * (_hc4[1]));
  const double _t122 = _t109*_t121;
  const double _t123 = -_t106 + _t112 - _t115 + _t116*_t117*_t15 - _t118*_t120 + _t120*_t122;
  const double d2F_dna2 = -_hc3[1]*_t28 - _t42 + _t43 + _t44 + na*(_hc3[1]*_t46 + (0.2e1 / 0.9e1)*_t23*_t25 - _t35*_t42 + _t35*_t43 + _t49*_t51 + (0.1e1 / 0.18e2)*_t54 + _t56 - 0.1e1 / 0.3e1*_t61 + _t64 + _t76 + _t81);
  const double d2F_dna_dgaa = -_t41 + _t84 + na*(_t102 - _t32*_t40 - _t36*_t40 - _t85*_t87 + _t88*_t89 + _t93 + (0.1e1 / 0.2e1)*_t94 + _t95);
  const double d2F_dgaa2 = _t123*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t131 = (0.1e1 / (M_PI));
  const double _t133 = (0.1e1 / (na * na * na * na));
  const double _t134 = (0.1e1 / 0.36e2)*_t133;
  const double _t135 = _t3*_t66;
  const double _t136 = (0.14e2 / 0.27e2)*_t135;
  const double _t140 = (0.2e1 / 0.9e1)*_t70;
  const double _t160 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t162 = (0.28e2 / 0.27e2)*_t135;
  const double _t163 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t164 = _t163*_t5;
  const double _t169 = (0.8e1 / 0.3e1)*_t25;
  const double _t170 = _t5*_t77;
  const double _t172 = (0.2e1 / 0.9e1)*_t71;
  const double _t177 = (0.280e3 / 0.27e2)*_t160;
  const double _t180 = _t5*_t66;
  const double _t188 = (0.1e1 / 0.3e1)*_t50;
  const double _t197 = (0.1e1 / 0.9e1)*_t70;
  const double _t215 = _t37*_t98;
  const double _t222 = (0.14e2 / 0.9e1)*_t163;
  const double _t223 = (0.14e2 / 0.9e1)*_t66;
  const double _t224 = _t100*_t3;
  const double _t231 = _t109*_t133;
  const double _t232 = (0.1e1 / 0.12e2)*_t231;
  const double _t238 = (0.1e1 / 0.6e1)*_t109;
  const double _t239 = _t133*_t238;
  const double _t240 = (0.1e1 / 0.24e2)*_t50;
  const double _t244 = (0.1e1 / 0.24e2)*_t231;
  const double _t259 = (0.1e1 / 0.3e1)*_t25;
  const double _t260 = (0.1e1 / 0.3e1)*_t109;
  const double _t262 = pow(na, -0.5e1);
  const double _t263 = (0.1e1 / 0.3e1)*_t262;
  const double _t268 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t270 = (0.1e1 / (gaa * gaa));
  const double _t271 = (0.3e1 / 0.4e1)*_t270;
  const double _t281 = (0.1e1 / 0.8e1)*_t103;
  const double _t124 = _hc3[1]*_t3;
  const double _t125 = _t53*_t86;
  const double _t126 = _t23*_t98;
  const double _t127 = _t24*_t35;
  const double _t128 = 0.3e1*_t64;
  const double _t129 = 0.6e1*_t32;
  const double _t130 = 0.3e1*_t76;
  const double _t132 = _hc3[3]*_t131;
  const double _t137 = _t49*_t70;
  const double _t138 = _t12*_t134;
  const double _t139 = _hc2[3]*_t13*_t131;
  const double _t141 = _t23*_t66;
  const double _t142 = (_t35 * _t35 * _t35);
  const double _t143 = _t142*_t15;
  const double _t144 = _t52*_t58;
  const double _t145 = _t58*_t59;
  const double _t146 = (0.1e1 / 0.2e1)*_t24;
  const double _t147 = 0.3e1*_t32;
  const double _t148 = _t39*_t59;
  const double _t149 = _t11*_t62;
  const double _t150 = _t149*_t29;
  const double _t151 = _t35*_t61;
  const double _t152 = _t57*_t75;
  const double _t153 = _hc0[5]*_t46 - _t18*_t74 + _t65*_t77 + (0.2e1 / 0.9e1)*_t72;
  const double _t154 = _t153*_t63;
  const double _t155 = _t30*_t62;
  const double _t156 = _t155*_t75;
  const double _t157 = -_hc1[5]*_t68 + (0.1e1 / 0.3e1)*_t1*_t2*_t6*_t79 + (0.8e1 / 0.3e1)*_t25*_t5*_t78 - _t33*_t67;
  const double _t158 = _t157*_t36;
  const double _t159 = _t36*_t80;
  const double _t161 = _t160*_t65;
  const double _t165 = _t164*_t69;
  const double _t166 = _hc5[10]*_t48;
  const double _t167 = _hc5[6]*_t46 + _t166*_t51;
  const double _t168 = _t167*_t5;
  const double _t171 = _hc5[10]*_t3;
  const double _t173 = -_hc0[12]*_t18 - _hc5[10]*_t73;
  const double _t174 = _hc0[9]*_t46 + _hc5[6]*_t170 + _t171*_t172 - _t173*_t18;
  const double _t175 = -_hc0[5]*_t162 + (0.8e1 / 0.9e1)*_t1*_t2*_t25*_t74 - 0.560e3 / 0.27e2*_t161 - 0.56e2 / 0.27e2*_t165 - _t168*_t169 - _t174*_t28;
  const double _t176 = _t175*_t31;
  const double _t178 = _t5*_t78;
  const double _t179 = (0.28e2 / 0.9e1)*_hc4[2];
  const double _t181 = -_hc4[3]*_t73 - _hc4[7]*_t18;
  const double _t182 = -_hc4[10]*_t18 - _hc4[7]*_t73;
  const double _t183 = _hc4[6]*_t46 + _t179*_t180 - _t18*_t182 - _t181*_t73;
  const double _t184 = -_hc1[12]*_t18 - _hc4[10]*_t73;
  const double _t185 = _hc1[9]*_t46 + _hc4[6]*_t170 - _t18*_t184 - _t182*_t73;
  const double _t186 = _hc1[5]*_t136 + _t177*_t33 - _t178*_t67 + _t18*_t185 + _t183*_t73 - _t68*_t79;
  const double _t187 = _t15*_t186;
  const double _t189 = _t59*_t85;
  const double _t190 = _t188*_t189;
  const double _t191 = 0.2e1*_t93;
  const double _t192 = _t38*_t6;
  const double _t193 = _t192*_t32;
  const double _t194 = 0.2e1*_t95;
  const double _t195 = _t52*_t85;
  const double _t196 = _t133*_t195;
  const double _t198 = _t55*_t84;
  const double _t199 = _t57*_t60;
  const double _t200 = _t199*_t92;
  const double _t201 = _t11*_t29;
  const double _t202 = _t201*_t82;
  const double _t203 = _t38*_t86;
  const double _t204 = _t23*_t35;
  const double _t205 = _t30*_t92;
  const double _t206 = _t205*_t62;
  const double _t207 = -_t88*_t91 - 0.2e1 / 0.3e1*_t90;
  const double _t208 = _t207*_t63;
  const double _t209 = _t35*_t94;
  const double _t210 = _hc4[2]*_t70;
  const double _t211 = _t37*_t99;
  const double _t212 = (0.4e1 / 0.3e1)*_t210 + _t211*_t86 + _t34*_t38;
  const double _t213 = _t212*_t36;
  const double _t214 = _t70*_t91;
  const double _t216 = -_hc5[6]*_t215 - _t100*_t171;
  const double _t217 = (0.4e1 / 0.9e1)*_t214 - _t216*_t28 + _t77*_t82;
  const double _t218 = _t217*_t31;
  const double _t219 = _t30*_t75;
  const double _t220 = _t219*_t83;
  const double _t221 = _t80*_t84;
  const double _t225 = -_hc4[2]*_t215 - _hc4[3]*_t96 - _hc4[7]*_t224;
  const double _t226 = -_hc4[10]*_t224 - _hc4[6]*_t215 - _hc4[7]*_t96;
  const double _t227 = -_hc4[2]*_t222 + (0.1e1 / 0.6e1)*_t1*_t2*_t226*_t6 - _t197*_t211 - _t223*_t38 + (0.4e1 / 0.3e1)*_t225*_t25*_t5 + (0.2e1 / 0.3e1)*_t25*_t37*_t78;
  const double _t228 = _t15*_t227;
  const double _t229 = _t104*_t57;
  const double _t230 = _t229*_t59;
  const double _t233 = _t107*_t11;
  const double _t234 = _t233*_t59;
  const double _t235 = _hc5[1]*_t57;
  const double _t236 = _t235*_t59;
  const double _t237 = _hc4[1]*_t236;
  const double _t241 = _t117*_t23;
  const double _t242 = _t118*_t23;
  const double _t243 = _t133*_t242;
  const double _t245 = _t121*_t23;
  const double _t246 = _t103*_t26;
  const double _t247 = _t103*_t69;
  const double _t248 = (0.2e1 / 0.3e1)*_t246 + _t247*_t88;
  const double _t249 = _t248*_t31;
  const double _t250 = _t104*_t116;
  const double _t251 = _t116*_t117;
  const double _t252 = _t118*_t119;
  const double _t253 = _hc5[1]*_t63;
  const double _t254 = _hc4[1]*_t111;
  const double _t255 = _t205*_t83;
  const double _t256 = _t115*_t35;
  const double _t257 = _t119*_t122;
  const double _t258 = 0.2e1*_t84;
  const double _t261 = _hc4[3]*_t37;
  const double _t264 = _t103*_t99;
  const double _t265 = _hc4[7]*_t3;
  const double _t266 = -_t117*_t259 + _t210*_t260 - _t240*_t264 + _t244*_t265 + _t261*_t263;
  const double _t267 = _t15*_t266;
  const double _t269 = _t108*_t50;
  const double _t272 = _t269*_t271;
  const double _t273 = _hc4[2]*_t133;
  const double _t274 = _t104*_t31;
  const double _t275 = (0.3e1 / 0.4e1)*_t274;
  const double _t276 = _t273*_t275;
  const double _t277 = (0.3e1 / 0.8e1)*_t15;
  const double _t278 = _hc4[1]*_t268;
  const double _t279 = _t278*_t6;
  const double _t280 = _hc4[3]*_t133;
  const double _t282 = _t15*_t281;
  const double _t283 = _t108*_t133;
  const double _t284 = (0.3e1 / 0.4e1)*_t117;
  const double _t285 = _t283*_t284;
  const double _t286 = _t121*_t50;
  const double _t287 = _t270*_t277;
  const double _t288 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t289 = _t133*_t288;
  const double _t290 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t10*_t13*_t270*_t50*_t9 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t103*_t121*_t13*_t133*_t9 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t10*_t13*_t268*_t6*_t9 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t10*_t103*_t13*_t133*_t8*_t9 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t10*_t13*_t270*_t50*_t8*_t9 + _t272 + _t276 + _t277*_t279 + _t280*_t282 + _t282*_t289 + _t285 + _t286*_t287;
  const double d3F_dna3 = _t124*_t98 + _t125 + _t126 - _t127 + _t128 + _t129*_t35 + _t130 + _t49*_t88 + 0.3e1*_t56 - _t61 + 0.3e1*_t81 + na*(-_hc3[1]*_t136 + _t125*_t35 + _t126*_t35 + _t128*_t35 + _t130*_t35 - _t132*_t134 - 0.1e1 / 0.9e1*_t137 - _t138*_t139 - _t140*_t53 - 0.14e2 / 0.27e2*_t141 + _t143 + _t144*_t86 + _t145*_t98 - _t146*_t55 - _t146*_t80 + _t147*_t55 + _t147*_t80 - _t148*_t150 - _t148*_t152 - _t151 + _t154 + 0.2e1*_t156 + _t158 + _t159 + _t176 + _t187);
  const double d3F_dna2_dgaa = 0.2e1*_t102 - _t190 + _t191 - _t192*_t36 - _t193 + _t194 + _t86*_t89 + _t94 + na*(-_t101*_t42 + _t101*_t43 - _t138*_t38*_t52 + _t140*_t189 + _t145*_t203 - _t190*_t35 + _t191*_t35 - _t193*_t35 + (0.1e1 / 0.18e2)*_t196 - _t197*_t89 + _t198 - 0.1e1 / 0.3e1*_t200 - _t202*_t87 + _t203*_t204 + _t206 + _t208 + _t209 + _t213 + _t218 + (0.1e1 / 0.2e1)*_t220 + _t221 + _t228 - _t40*_t56 - _t40*_t64 - _t40*_t76 - _t40*_t81);
  const double d3F_dna_dgaa2 = _t123 + na*(_t101*_t258 - _t102*_t192 - _t106*_t35 + _t112*_t35 - _t192*_t93 + _t230*_t88 - _t232*_t234 + _t237*_t239 - _t240*_t241 + (0.1e1 / 0.24e2)*_t243 - _t244*_t245 + _t249 - _t250*_t63 + _t251*_t32 + _t251*_t36 - _t252*_t32 - _t252*_t36 - _t253*_t254 + _t255 - _t256 + _t257*_t32 + _t257*_t36 + _t267);
  const double d3F_dgaa3 = -_t290*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t291 = (0.1e1 / 0.9e1)*_t133;
  const double _t294 = (0.8e1 / 0.9e1)*_t70;
  const double _t297 = (0.2e1 / 0.3e1)*_t50;
  const double _t308 = (0.2e1 / 0.9e1)*_t262;
  const double _t309 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t310 = (0.1e1 / 0.216e3)*_t309/(M_PI * M_CBRTPI);
  const double _t311 = (0.140e3 / 0.81e2)*_t160;
  const double _t324 = _t169*_t5;
  const double _t325 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t327 = _t177*_t5;
  const double _t334 = (0.1e1 / 0.12e2)*_t133;
  const double _t336 = (0.1e1 / 0.3e1)*_t70;
  const double _t339 = (0.1e1 / 0.2e1)*_t50;
  const double _t351 = (0.1e1 / 0.36e2)*_t309;
  const double _t352 = (0.1e1 / 0.72e2)*_t309;
  const double _t353 = (0.7e1 / 0.27e2)*_t163;
  const double _t367 = _t34*_t37;
  const double _t368 = _t223*_t37;
  const double _t370 = _t197*_t37;
  const double _t392 = _t109*_t262;
  const double _t394 = (0.1e1 / 0.18e2)*_t70;
  const double _t395 = (0.1e1 / 0.18e2)*_t392;
  const double _t400 = _t103*_t259;
  const double _t401 = _t260*_t70;
  const double _t402 = _t263*_t37;
  const double _t403 = _t244*_t3;
  const double _t404 = _t268*_t50;
  const double _t405 = (0.1e1 / 0.8e1)*_t404;
  const double _t409 = (0.1e1 / 0.16e2)*_t270;
  const double _t410 = _t133*_t409;
  const double _t411 = (0.1e1 / 0.48e2)*_t103*_t309;
  const double _t418 = (0.3e1 / 0.4e1)*_t6;
  const double _t425 = (0.3e1 / 0.2e1)*_t270;
  const double _t434 = (0.1e1 / 0.2e1)*_t270;
  const double _t435 = _t6/pow(gaa, 0.7e1 / 0.2e1);
  const double _t436 = (0.1e1 / (gaa * gaa * gaa));
  const double _t292 = _t12*_t139;
  const double _t293 = _t291*_t292;
  const double _t295 = _t294*_t53;
  const double _t296 = (0.56e2 / 0.27e2)*_t141;
  const double _t298 = _t144*_t297;
  const double _t299 = _t145*_t169;
  const double _t300 = 0.2e1*_t24;
  const double _t301 = 0.12e2*_t32;
  const double _t302 = 0.2e1*_t150*_t60;
  const double _t303 = 0.12e2*_t35;
  const double _t304 = 0.2e1*_t199*_t75;
  const double _t305 = 0.4e1*_t154;
  const double _t306 = 0.8e1*_t156;
  const double _t307 = 0.4e1*_t176;
  const double _t312 = (0.1e1 / 0.3e1)*_t54;
  const double _t313 = _t23*_t34;
  const double _t314 = (0.2e1 / 0.3e1)*_t24;
  const double _t315 = 0.4e1*_t32;
  const double _t316 = _t188*_t52;
  const double _t317 = _t34*_t59;
  const double _t318 = 0.2e1*_t61;
  const double _t319 = 0.6e1*_t64;
  const double _t320 = 0.6e1*_t76;
  const double _t321 = _hc1[5]*_t3;
  const double _t322 = (0.2e1 / 0.3e1)*_t127;
  const double _t323 = _t315*_t35;
  const double _t326 = _hc5[10]*_t46 + _hc5[13]*_t48*_t51;
  const double _t328 = -_hc4[11]*_t18 - _hc4[8]*_t73;
  const double _t329 = -_hc4[11]*_t73 - _hc4[13]*_t18;
  const double _t330 = _hc4[10]*_t46 + _hc4[7]*_t170 - _t18*_t329 - _t328*_t73;
  const double _t331 = (0.1e1 / 0.6e1)*_t196;
  const double _t332 = _t189*_t96;
  const double _t333 = _t38*_t53;
  const double _t335 = _t333*_t334;
  const double _t337 = (0.3e1 / 0.2e1)*_t192;
  const double _t338 = _t202*_t59;
  const double _t340 = _t338*_t339;
  const double _t341 = _t339*_t38;
  const double _t342 = _t145*_t341;
  const double _t343 = 0.3e1*_t206;
  const double _t344 = 0.3e1*_t208;
  const double _t345 = _t35*_t93;
  const double _t346 = _t337*_t64;
  const double _t347 = _t147*_t35;
  const double _t348 = 0.3e1*_t218;
  const double _t349 = (0.3e1 / 0.2e1)*_t220;
  const double _t350 = _t337*_t76;
  const double _t354 = _t57*_t92;
  const double _t355 = _t354*_t59;
  const double _t356 = _t336*_t38;
  const double _t357 = _t189*_t339;
  const double _t358 = _t119*_t89;
  const double _t359 = 0.3e1*_t93;
  const double _t360 = (0.3e1 / 0.2e1)*_t94;
  const double _t361 = (0.3e1 / 0.2e1)*_t193;
  const double _t362 = 0.2e1*_t38;
  const double _t363 = _t119*_t59;
  const double _t364 = _t363*_t38;
  const double _t365 = _t11*_t82;
  const double _t366 = 0.2e1*_t207;
  const double _t369 = _t30*_t83;
  const double _t371 = -_hc4[11]*_t224 - _hc4[7]*_t215 - _hc4[8]*_t96;
  const double _t372 = _t229*_t87;
  const double _t373 = _t133*_t234;
  const double _t374 = _t238*_t373;
  const double _t375 = _t133*_t237*_t260;
  const double _t376 = 0.2e1*_t249;
  const double _t377 = _t105*_t63;
  const double _t378 = _t108*_t110;
  const double _t379 = _t117*_t39;
  const double _t380 = _t32*_t379;
  const double _t381 = _t118*_t50;
  const double _t382 = (0.1e1 / 0.2e1)*_t381;
  const double _t383 = _t32*_t382;
  const double _t384 = _t274*_t6;
  const double _t385 = _t114*_t253;
  const double _t386 = 0.2e1*_t255;
  const double _t387 = _t111*_t121;
  const double _t388 = _t32*_t387;
  const double _t389 = _t362*_t6;
  const double _t390 = 0.4e1*_t101;
  const double _t391 = _t109*_t52;
  const double _t393 = _t352*_t53;
  const double _t396 = _t201*_t59;
  const double _t397 = _t117*_t88;
  const double _t398 = _t118*_t334;
  const double _t399 = _t121*_t232;
  const double _t406 = (0.1e1 / 0.4e1)*_hc4[1];
  const double _t407 = _hc4[2]*_t309;
  const double _t408 = (0.1e1 / 0.8e1)*_t230;
  const double _t412 = _t23*_t411;
  const double _t413 = _t121*_t309;
  const double _t414 = (0.3e1 / 0.8e1)*_t32;
  const double _t415 = _hc4[2]*_t50;
  const double _t416 = _t270*_t415;
  const double _t417 = _t281*_t32;
  const double _t419 = _t113*_t268;
  const double _t420 = _hc4[1]*_t50;
  const double _t421 = (0.3e1 / 0.8e1)*_t273;
  const double _t422 = _t104*_t63;
  const double _t423 = _t117*_t421;
  const double _t424 = _t113*_t420;
  const double _t426 = _t270*_t286;
  const double _t427 = (0.3e1 / 0.8e1)*_t36;
  const double _t428 = _t281*_t36;
  const double _t429 = _t121*_t133;
  const double _t430 = _t284*_t6;
  const double _t431 = (0.3e1 / 0.4e1)*_t381;
  const double _t432 = (0.3e1 / 0.4e1)*_t110*_t121;
  const double _t433 = (0.3e1 / 0.2e1)*_t101;
  const double _t437 = (0.9e1 / 0.4e1)*_t419;
  const double _t438 = _t113*_t309*_t434;
  const double _t439 = (0.15e2 / 0.16e2)*_t15;
  const double _t440 = _t436*_t439;
  const double _t441 = _t268*_t277;
  const double _t442 = _t15*_t309;
  const double _t443 = _t409*_t442;
  const double _t444 = _t108*_t271;
  const double _t445 = _t270*_t442;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_hc3[1]*_t135 - _t132*_t291 - 0.4e1 / 0.9e1*_t137 + 0.4e1*_t143 - 0.4e1*_t151 + 0.4e1*_t158 + 0.4e1*_t159 + _t169*_t204 + 0.4e1*_t187 - _t293 - _t295 - _t296 + _t298 + _t299 - _t300*_t55 - _t300*_t80 + _t301*_t55 + _t301*_t80 - _t302 + _t303*_t64 + _t303*_t76 - _t304 + _t305 + _t306 + _t307 + (0.2e1 / 0.3e1)*_t35*_t54 + na*(_hc2[4]*_t21*_t310 + _hc3[4]*_t1*_t310 + _t124*_t311 + _t132*_t308 - _t139*_t291*_t58 - _t142*_t314 + _t142*_t315 - _t144*_t294 - 0.56e2 / 0.27e2*_t145*_t66 - 0.4e1 / 0.3e1*_t149*_t60*_t75 + _t15*(_t35 * _t35 * _t35 * _t35) + _t15*(_t80 * _t80) + _t15*((0.1e1 / 0.6e1)*_t1*_t2*_t6*(-_hc1[9]*_t136 - _hc4[6]*_t327 + (0.4e1 / 0.9e1)*_t1*_t184*_t2*_t25 - _t18*(_hc1[12]*_t46 + _hc4[10]*_t170 - _t18*(-_hc1[14]*_t18 - _hc4[13]*_t73) - _t329*_t73) + (0.56e2 / 0.9e1)*_t182*_t5*_t66 - _t330*_t73) + (0.14e2 / 0.9e1)*_t1*_t2*_t66*_t79 + (0.280e3 / 0.9e1)*_t160*_t5*_t78 - 0.28e2 / 0.3e1*_t180*_t183 - _t185*_t3*_t98 + (0.4e1 / 0.3e1)*_t25*_t5*(-_hc4[2]*_t327 - _hc4[6]*_t136 + (0.4e1 / 0.9e1)*_t1*_t182*_t2*_t25 - _t18*_t330 + (0.56e2 / 0.9e1)*_t181*_t5*_t66 - _t73*(_hc4[3]*_t170 + _hc4[7]*_t46 - _t18*_t328 - _t73*(-_hc4[4]*_t73 - _hc4[8]*_t18))) - 0.3640e4 / 0.81e2*_t309*_t33 - _t311*_t321) + _t150*_t316 + _t150*_t317 + _t152*_t316 + _t152*_t317 - 0.2e1 / 0.3e1*_t153*_t201*_t60 + 0.3e1*_t153*_t219 + 0.3e1*_t155*_t175 - _t157*_t322 + _t157*_t323 + _t157*_t56 + _t157*_t81 + (0.40e2 / 0.81e2)*_t163*_t49 + (0.80e2 / 0.81e2)*_t163*_t53 - 0.2e1 / 0.3e1*_t175*_t199 - _t186*_t314 + _t186*_t315 + _t186*_t44 + _t23*_t311 + _t292*_t308 - _t293*_t35 - _t295*_t35 - _t296*_t35 + _t298*_t35 + _t299*_t35 - _t302*_t35 - _t304*_t35 + _t305*_t35 + _t306*_t35 + _t307*_t35 + _t31*((0.280e3 / 0.81e2)*_hc0[5]*_t160*_t3 + (0.56e2 / 0.3e1)*_t168*_t66 + _t174*_t3*_t34 - _t28*(-_hc0[9]*_t136 - _hc5[6]*_t327 + (0.4e1 / 0.9e1)*_t1*_t173*_t2*_t25 - 0.28e2 / 0.27e2*_t164*_t171 - _t18*(_hc0[12]*_t46 + _hc5[10]*_t170 + _hc5[13]*_t172*_t3 - _t18*(-_hc0[14]*_t18 - _hc5[13]*_t73)) - _t326*_t73) - _t3*_t74*_t77 + (0.7280e4 / 0.81e2)*_t309*_t65 - _t324*(-_hc5[6]*_t136 - 0.2e1 / 0.27e2*_t166*_t70 - _t18*_t326) + (0.280e3 / 0.27e2)*_t325*_t5*_t69) + _t312*_t55 + _t312*_t80 + _t313*_t55 + _t313*_t80 - _t318*_t55 - _t318*_t80 + _t319*_t55 + _t319*_t80 + _t320*_t55 + _t320*_t80 - _t322*_t80 + _t323*_t80 + _t36*(_hc1[5]*_t162 + (0.560e3 / 0.27e2)*_t160*_t33 - 0.112e3 / 0.9e1*_t178*_t66 + _t183*_t324 + _t185*_t28 - 0.8e1 / 0.9e1*_t45*_t79) + _t56*_t80 + _t56*((0.1e1 / 0.2e1)*_t1*_t2*_t6*_t79 + 0.4e1*_t25*_t5*_t78 - _t321*_t98 - 0.28e2 / 0.3e1*_t33*_t66) + _t63*(-_hc0[5]*_t136 + (0.4e1 / 0.9e1)*_t1*_t2*_t25*_t74 - 0.280e3 / 0.27e2*_t161 - 0.28e2 / 0.27e2*_t165 - _t167*_t73 - _t174*_t18));
  const double d4F_dna3_dgaa = _t101*_t129 - _t101*_t24 - _t189*_t35*_t50 - _t192*_t347 + 0.3e1*_t198 - _t200 + _t204*_t341 + 0.3e1*_t209 + 0.3e1*_t213 + 0.3e1*_t221 + 0.3e1*_t228 + _t331 + _t332 - _t335 - _t336*_t89 - _t337*_t56 - _t337*_t81 - _t340 + _t342 + _t343 + _t344 + 0.6e1*_t345 - _t346 + _t348 + _t349 - _t350 + na*(_t101*_t125 + _t101*_t126 + _t101*_t128 + _t101*_t130 - _t101*_t61 + _t101*_t81 + _t102*_t157 - 0.1e1 / 0.2e1*_t127*_t212 - _t139*_t351*_t85 + _t142*_t84 - _t143*_t40 - _t144*_t334*_t38 - _t145*_t356 - _t146*_t227 + _t147*_t227 - _t148*_t149*_t92 - _t148*_t201*_t207 - _t148*_t217*_t57 + _t15*((0.140e3 / 0.27e2)*_hc4[2]*_t325 + (0.140e3 / 0.27e2)*_t160*_t38 + _t18*(_hc4[10]*_t3*_t370 + _hc4[6]*_t368 + _hc4[7]*_t222 - _t18*(-_hc4[10]*_t215 - _hc4[11]*_t96 - _hc4[13]*_t224) - _t182*_t215 - _t371*_t73) + _t183*_t215 + _t211*_t353 - _t225*_t5*_t67 - _t226*_t68 - _t37*_t77*_t78 + _t73*(_hc4[2]*_t368 + _hc4[3]*_t222 - _t18*_t371 - _t181*_t215 + _t265*_t370 - _t73*(-_hc4[3]*_t215 - _hc4[4]*_t96 - _hc4[8]*_t224))) + _t150*_t364 + _t152*_t364 + _t153*_t205 - _t154*_t40 + 0.2e1*_t155*_t217 - _t156*_t192 + _t157*_t95 - _t158*_t40 - _t159*_t40 - 0.14e2 / 0.27e2*_t163*_t189 + (0.1e1 / 0.2e1)*_t175*_t369 - _t176*_t40 + _t186*_t84 - _t187*_t40 - _t195*_t308 - _t200*_t35 + _t202*_t334*_t52 - _t204*_t356 + _t212*_t347 + _t219*_t366 + _t227*_t36 + (0.1e1 / 0.9e1)*_t262*_t333 + _t292*_t352*_t38 + _t31*((0.8e1 / 0.9e1)*_t1*_t2*_t216*_t25 - _t167*_t367 - _t177*_t82 - _t222*_t91 - _t28*(_hc5[6]*_t368 + _t140*_t171*_t37 - _t18*(-_hc5[10]*_t215 - _hc5[13]*_t224))) + _t331*_t35 + _t332*_t35 - _t335*_t35 + _t336*_t338 - _t340*_t35 + _t342*_t35 + _t343*_t35 + _t344*_t35 - _t346*_t35 + _t348*_t35 + _t349*_t35 - _t35*_t350 + _t353*_t89 + _t354*_t52*_t86 + _t355*_t98 - _t357*_t55 - _t357*_t80 + _t358*_t55 + _t358*_t80 + _t359*_t55 + _t359*_t80 + _t36*((0.1e1 / 0.3e1)*_t1*_t2*_t226*_t6 - _t140*_t211 - _t163*_t179 + (0.8e1 / 0.3e1)*_t225*_t25*_t5 + (0.4e1 / 0.3e1)*_t25*_t37*_t78 - _t38*_t77) + _t360*_t55 + _t360*_t80 - _t361*_t55 - _t361*_t80 - _t363*_t365*_t75 + _t56*(_t119*_t211 + 0.2e1*_t210 + _t25*_t362) + _t63*(-_t18*_t216 + (0.2e1 / 0.9e1)*_t214 + _t223*_t82) + _t80*_t95);
  const double d4F_dna2_dgaa2 = -_t102*_t389 - _t232*_t245 - _t241*_t88 + (0.1e1 / 0.12e2)*_t243 - 0.2e1*_t256 + 0.2e1*_t267 + _t35*_t378 - _t35*_t384 + _t36*_t379 - _t36*_t382 + _t36*_t387 + _t372 - _t374 + _t375 + _t376 - _t377 + _t380 - _t383 - _t385 + _t386 + _t388 - _t389*_t93 + _t390*_t84 + na*(_hc4[1]*_hc5[1]*_t239*_t396 - 0.1e1 / 0.18e2*_hc4[1]*_t235*_t309*_t391 - _hc5[1]*_t219*_t254 + _t101*_t188*_t89 - _t101*_t189*_t297 - _t101*_t32*_t389 + 0.2e1*_t101*_t94 + _t102*_t212 + _t104*_t396*_t88 - _t106*_t55 - _t106*_t80 - _t109*_t237*_t308 + _t112*_t55 + _t112*_t80 - _t115*_t55 - _t115*_t80 + (0.1e1 / 0.72e2)*_t117*_t133*_t53 - _t118*_t393 + _t122*_t393 - _t134*_t229*_t52 - _t145*_t397 + _t145*_t398 - _t145*_t399 + _t15*((0.7e1 / 0.9e1)*_t117*_t66 - 0.7e1 / 0.9e1*_t118*_t163 + _t18*((0.1e1 / 0.24e2)*_hc4[10]*_t1*_t103*_t2*_t50 - _hc4[11]*_t403 + (0.1e1 / 0.3e1)*_hc4[6]*_t103*_t25 - _hc4[7]*_t401 - _hc4[8]*_t402) + _t225*_t367 - 0.7e1 / 0.9e1*_t261/pow(na, 0.6e1) + _t264*_t394 - _t265*_t395 - _t400*_t78 + _t73*((0.1e1 / 0.3e1)*_hc4[2]*_t103*_t25 - _hc4[3]*_t401 - _hc4[4]*_t402 + (0.1e1 / 0.24e2)*_hc4[7]*_t1*_t103*_t2*_t50 - _hc4[8]*_t403)) + _t155*_t248 + _t188*_t355*_t38 - _t188*_t365*_t59*_t92 - _t192*_t206 - _t192*_t208 - _t192*_t213 - _t192*_t218 - _t192*_t228 + _t194*_t212 - _t197*_t230 - 0.1e1 / 0.3e1*_t199*_t248 - _t204*_t397 + _t204*_t398 - _t204*_t399 + _t205*_t366 + _t217*_t369 - _t219*_t250 + _t227*_t258 + _t233*_t351*_t391 + (0.1e1 / 0.9e1)*_t234*_t392 + _t241*_t394 - 0.1e1 / 0.18e2*_t242*_t262 + _t245*_t395 + _t251*_t56 + _t251*_t64 + _t251*_t76 + _t251*_t81 - _t252*_t56 - _t252*_t64 - _t252*_t76 - _t252*_t81 + _t257*_t56 + _t257*_t64 + _t257*_t76 + _t257*_t81 - _t266*_t42 + _t266*_t43 + _t31*(-_t104*_t223 - _t140*_t247 - _t28*(_hc5[6]*_t400 + _t103*_t171*_t240)) - _t345*_t389 + _t35*_t372 - _t35*_t374 + _t35*_t375 + _t35*_t376 - _t35*_t377 + _t35*_t380 - _t35*_t383 - _t35*_t385 + _t35*_t386 + _t35*_t388 + _t36*(_t109*_t97 - _t117*_t98 + _t232*_t265 + (0.2e1 / 0.3e1)*_t261*_t262 - _t264*_t88) + _t390*_t93 + _t63*(_t240*_t247 + (0.1e1 / 0.3e1)*_t246));
  const double d4F_dna_dgaa3 = -_t290 + na*(-_hc4[2]*_t23*_t410 + _hc4[3]*_t412 - 0.3e1 / 0.2e1*_hc5[1]*_t114*_t205 - 0.3e1*_t101*_t115 + _t102*_t430 - _t102*_t431 + _t102*_t432 - _t104*_t205*_t418 + (0.1e1 / 0.8e1)*_t117*_t234*_t309 - _t133*_t236*_t270*_t406 + _t15*(_hc4[4]*_t238/(na * na * na * na * na * na * POW_1_3(na)) + _hc4[8]*_t3*_t411 - _t210*_t434 + (0.1e1 / 0.2e1)*_t25*_t278 - _t265*_t410 + (0.1e1 / 0.16e2)*_t404*_t99) + (0.1e1 / 0.16e2)*_t23*_t278*_t50 - _t236*_t405 - 0.1e1 / 0.16e2*_t241*_t407 + _t245*_t410 + (0.3e1 / 0.2e1)*_t248*_t369 - _t249*_t337 + (0.3e1 / 0.8e1)*_t253*_t268*_t6 + _t253*_t271*_t420 + 0.3e1*_t266*_t84 - _t267*_t337 + (0.1e1 / 0.8e1)*_t270*_t373 - _t272*_t35 + _t275*_t35*_t429 - _t276*_t35 - _t279*_t414 - _t279*_t427 - _t280*_t417 - _t280*_t428 - _t285*_t35 + _t288*_t412 - _t289*_t417 - _t289*_t428 + _t31*(-_t26*_t268 - _t405*_t69) + _t32*_t423 + _t35*_t418*_t419 + _t35*_t424*_t425 + _t36*_t423 + _t378*_t433 - _t384*_t433 + _t407*_t408 - _t408*_t413 + _t414*_t416 - _t414*_t426 + _t416*_t427 - _t421*_t422 + (0.3e1 / 0.8e1)*_t422*_t429 - _t426*_t427 + _t430*_t93 - _t431*_t93 + _t432*_t93);
  const double d4F_dgaa4 = na*(((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t443 + _hc4[1]*_t113*_t407*_t425 + _hc4[1]*_t435*_t439 + (0.3e1 / 0.16e2)*((_hc4[2]) * (_hc4[2]))*_t445 + _hc4[3]*_t406*_t445 - _hc4[3]*_t438 - _hc4[4]*_t443 - 0.15e2 / 0.8e1*_t113*_t435 - _t121*_t287*_t407 - 0.9e1 / 0.8e1*_t15*_t273*_t278 + (0.15e2 / 0.8e1)*_t269*_t436 + _t273*_t437 + (0.9e1 / 0.4e1)*_t278*_t283 + _t280*_t441 + _t286*_t440 - _t288*_t438 + _t289*_t441 - _t407*_t444 + _t413*_t444 - _t415*_t440 - 0.15e2 / 0.4e1*_t424*_t436 - _t429*_t437);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t7*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = _t11*_t12;
  const double _t14 = M_SQRT2;
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t12*(-_t17 + 0.2e1*na);
  const double _t19 = _t18 <= 0;
  const double _t20 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t21 = _t18 > 0;
  const double _t22 = p->zeta_threshold - 0.1e1;
  const double _t23 = my_piecewise3(_t21, _t13, _t22);
  const double _t24 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t23));
  const double _t25 = _t12*(-_t17 + 0.2e1*nb);
  const double _t26 = _t25 <= 0;
  const double _t27 = _t25 > 0;
  const double _t28 = my_piecewise3(_t27, -_t13, _t22);
  const double _t29 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t28));
  const double _t30 = my_piecewise3(_t19, _t20, _t24) + my_piecewise3(_t26, _t20, _t29) + 0.2e1;
  const double _t31 = pow(_t30, -0.1e1 / 0.2e1);
  double _hc0[15];
  p86_x1(p, _t6, _t10, _hc0);
  double _hc1[15];
  p86_mPhi(p, _t6, _t10, _hc1);
  double _hc2[5];
  p86_CC(p, _t6, _hc2);
  double _hc3[15];
  f_pz(p, _t6, _t13, _hc3);
  const double _t15 = _hc2[0]*_t14;
  const double _t16 = ((_hc0[0]) * (_hc0[0]));
  const double _t32 = exp(-_hc1[0]);
  const double _t33 = _t31*_t32;
  const double _t34 = _t16*_t33;
  const double _t35 = _t15*_t34;
  const double _t36 = _hc3[0] + _t35;
  const double zk = _t36;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t37 = (0.1e1 / (_t1 * _t1));
  const double _t38 = _t11*_t37;
  const double _t39 = -_t12 + _t38;
  const double _t40 = -_t39;
  const double _t42 = pow(_t30, -0.3e1 / 0.2e1);
  const double _t45 = _t24 + 0.1e1;
  const double _t46 = my_piecewise3(_t21, _t40, 0);
  const double _t47 = _t45*_t46;
  const double _t48 = _t23 + 0.1e1;
  const double _t49 = (0.5e1 / 0.3e1)/_t48;
  const double _t50 = my_piecewise3(_t19, 0, _t47*_t49);
  const double _t51 = _t29 + 0.1e1;
  const double _t52 = my_piecewise3(_t27, _t39, 0);
  const double _t53 = _t51*_t52;
  const double _t54 = _t28 + 0.1e1;
  const double _t55 = (0.5e1 / 0.3e1)/_t54;
  const double _t56 = my_piecewise3(_t26, 0, _t53*_t55);
  const double _t57 = -0.1e1 / 0.2e1*_t50 - 0.1e1 / 0.2e1*_t56;
  const double _t61 = _t4*_t7;
  const double _t62 = (0.1e1 / 0.6e1)*_t61;
  const double _t63 = (0.1e1 / 0.3e1)*_t61;
  const double _t64 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t65 = _t64*_t9;
  const double _t71 = (0.4e1 / 0.3e1)*_t65;
  const double _t75 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t76 = M_CBRT3;
  const double _t77 = _t75*_t76;
  const double _t81 = _t12 + _t38;
  const double _t82 = -_t81;
  const double _t84 = my_piecewise3(_t27, _t81, 0);
  const double _t85 = _t51*_t55;
  const double _t86 = my_piecewise3(_t26, 0, _t84*_t85);
  const double _t87 = my_piecewise3(_t21, _t82, 0);
  const double _t88 = _t45*_t49;
  const double _t89 = my_piecewise3(_t19, 0, _t87*_t88);
  const double _t90 = -0.1e1 / 0.2e1*_t86 - 0.1e1 / 0.2e1*_t89;
  const double _t94 = (0.1e1 / (_t9));
  const double _t95 = _t7*_t94;
  double _hc4[15];
  p86_mPhi(p, _t6, 0, _hc4);
  double _hc5[15];
  p86_x1(p, _t6, 0, _hc5);
  const double _t41 = _hc3[1]*_t40;
  const double _t43 = _t15*_t32;
  const double _t44 = _t42*_t43;
  const double _t58 = _t16*_t57;
  const double _t59 = _t44*_t58;
  const double _t60 = _t41 + _t59;
  const double _t66 = _hc5[1]*_t65;
  const double _t67 = -_hc0[5]*_t63 - 0.8e1 / 0.3e1*_t66;
  const double _t68 = _t15*_t33;
  const double _t69 = _hc0[0]*_t68;
  const double _t70 = _t67*_t69;
  const double _t72 = _hc1[5]*_t62 + _hc4[1]*_t71;
  const double _t73 = _t35*_t72;
  const double _t74 = (0.1e1 / 0.6e1)*_t34;
  const double _t78 = _hc2[1]*_t3*_t77;
  const double _t79 = _t7*_t78;
  const double _t80 = -_hc3[5]*_t62 + _t70 + _t73 - _t74*_t79;
  const double _t83 = _hc3[1]*_t82;
  const double _t91 = _t16*_t44;
  const double _t92 = _t90*_t91;
  const double _t93 = _t83 + _t92;
  const double _t96 = _hc4[1]*_t35;
  const double _t97 = _t95*_t96;
  const double _t98 = (0.1e1 / 0.2e1)*_t97;
  const double _t99 = _t1*(_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t94 - _t98);
  const double dF_dna = _t1*(_t60 + _t80) + _t36;
  const double dF_dnb = _t1*(_t80 + _t93) + _t36;
  const double dF_dgaa = _t99;
  const double dF_dgab = _t1*(0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t94 - _t97);
  const double dF_dgbb = _t99;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t111 = 0.2e1*_t37;
  const double _t112 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t113 = 0.2e1*_t112;
  const double _t114 = _t11*_t113;
  const double _t115 = -_t111 + _t114;
  const double _t122 = (_t46 * _t46);
  const double _t123 = (0.1e1 / (_t48 * _t48));
  const double _t124 = _t123*_t45;
  const double _t125 = (0.10e2 / 0.9e1)*_t124;
  const double _t126 = my_piecewise3(_t21, _t115, 0);
  const double _t127 = my_piecewise3(_t19, 0, _t122*_t125 + _t126*_t88);
  const double _t128 = my_piecewise3(_t27, -_t115, 0);
  const double _t129 = (_t52 * _t52);
  const double _t130 = (0.1e1 / (_t54 * _t54));
  const double _t131 = _t130*_t51;
  const double _t132 = (0.10e2 / 0.9e1)*_t131;
  const double _t133 = my_piecewise3(_t26, 0, _t128*_t85 + _t129*_t132);
  const double _t134 = -0.1e1 / 0.2e1*_t127 - 0.1e1 / 0.2e1*_t133;
  const double _t136 = pow(_t30, -0.5e1 / 0.2e1);
  const double _t138 = -0.3e1 / 0.2e1*_t50 - 0.3e1 / 0.2e1*_t56;
  const double _t142 = _t4*_t64;
  const double _t143 = (0.2e1 / 0.9e1)*_t142;
  const double _t144 = (0.4e1 / 0.9e1)*_t142;
  const double _t145 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t146 = _t145*_t9;
  const double _t147 = (0.56e2 / 0.9e1)*_t146;
  const double _t150 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t151 = (0.4e1 / 0.9e1)*_t150;
  const double _t157 = (0.28e2 / 0.9e1)*_t146;
  const double _t168 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t169 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t185 = my_piecewise3(_t21, _t114, 0);
  const double _t186 = _t123*_t47;
  const double _t187 = (0.10e2 / 0.9e1)*_t186;
  const double _t188 = my_piecewise3(_t19, 0, _t185*_t88 + _t187*_t87);
  const double _t189 = my_piecewise3(_t27, -_t114, 0);
  const double _t190 = _t130*_t53;
  const double _t191 = (0.10e2 / 0.9e1)*_t190;
  const double _t192 = my_piecewise3(_t26, 0, _t189*_t85 + _t191*_t84);
  const double _t193 = -0.1e1 / 0.2e1*_t188 - 0.1e1 / 0.2e1*_t192;
  const double _t197 = -0.3e1 / 0.2e1*_t86 - 0.3e1 / 0.2e1*_t89;
  const double _t210 = _t111 + _t114;
  const double _t213 = my_piecewise3(_t21, _t210, 0);
  const double _t214 = (_t87 * _t87);
  const double _t215 = my_piecewise3(_t19, 0, _t125*_t214 + _t213*_t88);
  const double _t216 = (_t84 * _t84);
  const double _t217 = my_piecewise3(_t27, -_t210, 0);
  const double _t218 = my_piecewise3(_t26, 0, _t132*_t216 + _t217*_t85);
  const double _t219 = -0.1e1 / 0.2e1*_t215 - 0.1e1 / 0.2e1*_t218;
  const double _t231 = _t64*_t94;
  const double _t233 = _t168*_t94;
  const double _t240 = (0.1e1 / 0.12e2)*_t4;
  const double _t266 = (0.1e1 / 0.6e1)*_t4;
  const double _t283 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t284 = _t283*_t7;
  const double _t287 = (0.1e1 / (_t8));
  const double _t288 = _t168*_t287;
  const double _t100 = _hc0[0]*_t44;
  const double _t101 = _t57*_t67;
  const double _t102 = _t100*_t101;
  const double _t103 = 0.2e1*_t102;
  const double _t104 = 0.2e1*_t59;
  const double _t105 = _t104*_t72;
  const double _t106 = _t32*_t42;
  const double _t107 = _t106*_t79;
  const double _t108 = _t107*_t58;
  const double _t109 = (0.1e1 / 0.3e1)*_t108;
  const double _t110 = _t103 + _t105 - _t109;
  const double _t116 = _hc3[1]*_t115;
  const double _t117 = -_hc3[6]*_t62;
  const double _t118 = _hc3[2]*_t40 + _t117;
  const double _t119 = _t118*_t40;
  const double _t120 = -_hc3[9]*_t62;
  const double _t121 = _hc3[6]*_t40 + _t120;
  const double _t135 = _t134*_t91;
  const double _t137 = _t136*_t43;
  const double _t139 = _t138*_t58;
  const double _t140 = _t137*_t139;
  const double _t141 = _t116 + _t119 - _t121*_t62 + _t135 + _t140;
  const double _t148 = _hc5[6]*_t4;
  const double _t149 = _t148*_t9;
  const double _t152 = -_hc0[9]*_t62 - _hc5[6]*_t71;
  const double _t153 = _hc0[5]*_t144 + _hc5[1]*_t147 + _t149*_t151 - _t152*_t63;
  const double _t154 = _t153*_t69;
  const double _t155 = (_t72 * _t72);
  const double _t156 = _t155*_t35;
  const double _t158 = -_hc1[9]*_t62 - _hc4[6]*_t71;
  const double _t159 = -_hc4[2]*_t71 - _hc4[6]*_t62;
  const double _t160 = -_hc1[5]*_t143 - _hc4[1]*_t157 + (0.1e1 / 0.6e1)*_t158*_t2*_t3*_t7 + (0.4e1 / 0.3e1)*_t159*_t64*_t9;
  const double _t161 = _t160*_t35;
  const double _t162 = -_hc0[5]*_t62 - 0.4e1 / 0.3e1*_t66;
  const double _t163 = _t67*_t68;
  const double _t164 = _t162*_t163;
  const double _t165 = 0.2e1*_t70;
  const double _t166 = _t165*_t72;
  const double _t167 = (0.1e1 / 0.18e2)*_t34;
  const double _t170 = pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2];
  const double _t171 = _t169*_t170;
  const double _t172 = _t168*_t171;
  const double _t173 = (0.2e1 / 0.9e1)*_t34;
  const double _t174 = _t64*_t78;
  const double _t175 = _hc0[0]*_t79;
  const double _t176 = _t33*_t67;
  const double _t177 = _t175*_t176;
  const double _t178 = _t34*_t79;
  const double _t179 = (0.1e1 / 0.3e1)*_t178;
  const double _t180 = _hc3[5]*_t143 + _t154 + _t156 + _t161 + _t164 + _t166 + _t167*_t172 + _t173*_t174 - 0.1e1 / 0.3e1*_t177 - _t179*_t72;
  const double _t181 = 0.2e1*_t73;
  const double _t182 = -_hc3[5]*_t63 + _t165 - _t179 + _t181;
  const double _t183 = _hc3[2]*_t82 + _t117;
  const double _t184 = _t183*_t40;
  const double _t194 = _t193*_t91;
  const double _t195 = _t100*_t90;
  const double _t196 = _t195*_t67;
  const double _t198 = _t137*_t197;
  const double _t199 = _t198*_t58;
  const double _t200 = _t59*_t72;
  const double _t201 = _t72*_t92;
  const double _t202 = _t16*_t90;
  const double _t203 = _t107*_t202;
  const double _t204 = _hc3[6]*_t82 + _t120;
  const double _t205 = _t180 - _t204*_t62;
  const double _t206 = 0.2e1*_t196;
  const double _t207 = 0.2e1*_t201;
  const double _t208 = (0.1e1 / 0.3e1)*_t203;
  const double _t209 = _t206 + _t207 - _t208;
  const double _t211 = _hc3[1]*_t210;
  const double _t212 = _t183*_t82;
  const double _t220 = _t219*_t91;
  const double _t221 = _t16*_t198;
  const double _t222 = _t221*_t90;
  const double _t223 = _t211 + _t212 + _t220 + _t222;
  const double _t224 = 0.2e1*_t92;
  const double _t225 = _t100*_t57;
  const double _t226 = _hc5[1]*_t95;
  const double _t227 = _t225*_t226;
  const double _t228 = _hc4[1]*_t95;
  const double _t229 = _t228*_t59;
  const double _t230 = _t227 - 0.1e1 / 0.2e1*_t229;
  const double _t232 = (0.4e1 / 0.3e1)*_hc5[1];
  const double _t234 = _t148*_t233;
  const double _t235 = -_t231*_t232 - 0.1e1 / 0.6e1*_t234;
  const double _t236 = _t235*_t69;
  const double _t237 = _hc4[2]*_t150;
  const double _t238 = (0.2e1 / 0.3e1)*_t237;
  const double _t239 = _hc4[1]*_t231;
  const double _t241 = _hc4[6]*_t233;
  const double _t242 = _t238 + (0.2e1 / 0.3e1)*_t239 + _t240*_t241;
  const double _t243 = _t242*_t35;
  const double _t244 = _t163*_t226;
  const double _t245 = _hc5[1]*_t69;
  const double _t246 = _t245*_t95;
  const double _t247 = _t246*_t72;
  const double _t248 = _t228*_t70;
  const double _t249 = _t228*_t73;
  const double _t250 = _hc0[0]*_t33;
  const double _t251 = _hc5[1]*_t250;
  const double _t252 = _t233*_t78;
  const double _t253 = _t251*_t252;
  const double _t254 = _t34*_t78;
  const double _t255 = _hc4[1]*_t254;
  const double _t256 = _t233*_t255;
  const double _t257 = _t236 + _t243 + (0.1e1 / 0.2e1)*_t244 + _t247 - 0.1e1 / 0.2e1*_t248 - 0.1e1 / 0.2e1*_t249 - 0.1e1 / 0.6e1*_t253 + (0.1e1 / 0.12e2)*_t256;
  const double _t258 = _t246 - _t98;
  const double _t259 = _t1*(_t230 + _t257) + _t258;
  const double _t260 = 0.2e1*_t227;
  const double _t261 = -_t229 + _t260;
  const double _t262 = _hc5[1]*_t231;
  const double _t263 = -0.1e1 / 0.3e1*_t234 - 0.8e1 / 0.3e1*_t262;
  const double _t264 = _t263*_t69;
  const double _t265 = (0.4e1 / 0.3e1)*_t237;
  const double _t267 = (0.4e1 / 0.3e1)*_t239 + _t241*_t266 + _t265;
  const double _t268 = _t267*_t35;
  const double _t269 = 0.2e1*_t246;
  const double _t270 = _t269*_t72;
  const double _t271 = (0.1e1 / 0.3e1)*_t253;
  const double _t272 = _hc4[1]*_t74;
  const double _t273 = _t252*_t272;
  const double _t274 = _t244 - _t248 - _t249 + _t270 - _t271 + _t273;
  const double _t275 = _t264 + _t268 + _t274;
  const double _t276 = _t269 - _t97;
  const double _t277 = _t195*_t226;
  const double _t278 = _t228*_t92;
  const double _t279 = _t277 - 0.1e1 / 0.2e1*_t278;
  const double _t280 = _t1*(_t257 + _t279) + _t258;
  const double _t281 = 0.2e1*_t277;
  const double _t282 = -_t278 + _t281;
  const double _t285 = _t245*_t284;
  const double _t286 = (0.1e1 / 0.2e1)*_t285;
  const double _t289 = ((_hc5[1]) * (_hc5[1]));
  const double _t290 = _t289*_t68;
  const double _t291 = _t288*_t290;
  const double _t292 = (0.1e1 / 0.2e1)*_t291;
  const double _t293 = _hc4[1]*_t288;
  const double _t294 = _t245*_t293;
  const double _t295 = _t284*_t96;
  const double _t296 = _t288*_t35;
  const double _t297 = _hc4[2]*_t296;
  const double _t298 = ((_hc4[1]) * (_hc4[1]));
  const double _t299 = _t296*_t298;
  const double _t300 = -_t286 + _t292 - _t294 + (0.1e1 / 0.4e1)*_t295 - 0.1e1 / 0.4e1*_t297 + (0.1e1 / 0.4e1)*_t299;
  const double _t301 = _t1*_t300;
  const double _t302 = 0.2e1*_t294;
  const double _t303 = -_t285 + _t291 + (0.1e1 / 0.2e1)*_t295 - 0.1e1 / 0.2e1*_t297 + (0.1e1 / 0.2e1)*_t299 - _t302;
  const double _t304 = _t1*_t303;
  const double _t305 = 0.2e1*_t285;
  const double _t306 = 0.2e1*_t291;
  const double _t307 = 0.4e1*_t294;
  const double _t308 = _t295 - _t297 + _t299 - _t305 + _t306 - _t307;
  const double d2F_dna2 = _t1*(_t110 + _t141 + _t180) + _t104 + _t182 + 0.2e1*_t41;
  const double d2F_dna_dnb = _t1*(_hc3[1]*_t114 + _t102 - 0.1e1 / 0.6e1*_t108 + _t184 + _t194 + _t196 + _t199 + _t200 + _t201 - 0.1e1 / 0.6e1*_t203 + _t205) + _t182 + _t60 + _t93;
  const double d2F_dnb2 = _t1*(_t205 + _t209 + _t223) + _t182 + _t224 + 0.2e1*_t83;
  const double d2F_dna_dgaa = _t259;
  const double d2F_dna_dgab = _t1*(_t261 + _t275) + _t276;
  const double d2F_dna_dgbb = _t259;
  const double d2F_dnb_dgaa = _t280;
  const double d2F_dnb_dgab = _t1*(_t275 + _t282) + _t276;
  const double d2F_dnb_dgbb = _t280;
  const double d2F_dgaa2 = _t301;
  const double d2F_dgaa_dgab = _t304;
  const double d2F_dgaa_dgbb = _t301;
  const double d2F_dgab2 = _t1*_t308;
  const double d2F_dgab_dgbb = _t304;
  const double d2F_dgbb2 = _t301;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t326 = 0.6e1*_t112;
  const double _t327 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t328 = _t11*_t327;
  const double _t329 = 0.6e1*_t328;
  const double _t330 = -_t326 + _t329;
  const double _t331 = -_t330;
  const double _t340 = 0.2e1*_t115;
  const double _t345 = (0.1e1 / (_t48 * _t48 * _t48));
  const double _t346 = (0.10e2 / 0.27e2)*_t345;
  const double _t347 = _t45*(_t46 * _t46 * _t46);
  const double _t348 = my_piecewise3(_t21, _t331, 0);
  const double _t349 = (0.10e2 / 0.3e1)*_t186;
  const double _t350 = my_piecewise3(_t19, 0, _t126*_t349 - _t346*_t347 + _t348*_t88);
  const double _t351 = my_piecewise3(_t27, _t330, 0);
  const double _t352 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t353 = (0.10e2 / 0.27e2)*_t352;
  const double _t354 = _t51*(_t52 * _t52 * _t52);
  const double _t355 = (0.10e2 / 0.3e1)*_t190;
  const double _t356 = my_piecewise3(_t26, 0, _t128*_t355 + _t351*_t85 - _t353*_t354);
  const double _t357 = -0.1e1 / 0.2e1*_t350 - 0.1e1 / 0.2e1*_t356;
  const double _t359 = -0.3e1 / 0.2e1*_t127 - 0.3e1 / 0.2e1*_t133;
  const double _t366 = -0.5e1 / 0.2e1*_t50 - 0.5e1 / 0.2e1*_t56;
  const double _t367 = pow(_t30, -0.7e1 / 0.2e1);
  const double _t392 = _t145*_t4;
  const double _t393 = (0.14e2 / 0.27e2)*_t392;
  const double _t394 = (0.28e2 / 0.27e2)*_t392;
  const double _t395 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t396 = _t395*_t9;
  const double _t398 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t401 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t402 = (0.1e1 / 0.36e2)*_t169;
  const double _t403 = _t401*_t402;
  const double _t405 = (0.8e1 / 0.3e1)*_t65;
  const double _t407 = (0.2e1 / 0.9e1)*_t4;
  const double _t408 = _t407*_t9;
  const double _t415 = (0.280e3 / 0.27e2)*_t396;
  const double _t423 = (0.2e1 / 0.9e1)*_t150;
  const double _t454 = _t5*_t7;
  const double _t456 = (0.2e1 / 0.3e1)*_t142;
  const double _t463 = -_t113 + _t329;
  const double _t464 = -_t463;
  const double _t475 = my_piecewise3(_t21, _t464, 0);
  const double _t476 = (0.20e2 / 0.9e1)*_t186;
  const double _t477 = _t346*_t45;
  const double _t478 = _t122*_t477;
  const double _t479 = _t125*_t87;
  const double _t480 = my_piecewise3(_t19, 0, _t126*_t479 + _t185*_t476 + _t475*_t88 - _t478*_t87);
  const double _t481 = my_piecewise3(_t27, _t463, 0);
  const double _t482 = (0.20e2 / 0.9e1)*_t190;
  const double _t483 = _t132*_t84;
  const double _t484 = _t353*_t51;
  const double _t485 = _t129*_t484;
  const double _t486 = my_piecewise3(_t26, 0, _t128*_t483 + _t189*_t482 + _t481*_t85 - _t485*_t84);
  const double _t487 = -0.1e1 / 0.2e1*_t480 - 0.1e1 / 0.2e1*_t486;
  const double _t494 = -0.3e1 / 0.2e1*_t188 - 0.3e1 / 0.2e1*_t192;
  const double _t504 = -0.5e1 / 0.2e1*_t86 - 0.5e1 / 0.2e1*_t89;
  const double _t516 = 0.2e1*_t193;
  const double _t531 = 0.4e1*_t112;
  const double _t536 = _t11*_t531;
  const double _t537 = _t113 + _t329;
  const double _t538 = my_piecewise3(_t21, -_t537, 0);
  const double _t539 = (0.20e2 / 0.9e1)*_t124;
  const double _t540 = _t539*_t87;
  const double _t541 = my_piecewise3(_t19, 0, _t185*_t540 + _t187*_t213 - _t214*_t346*_t47 + _t538*_t88);
  const double _t542 = my_piecewise3(_t27, _t537, 0);
  const double _t543 = (0.20e2 / 0.9e1)*_t131;
  const double _t544 = _t543*_t84;
  const double _t545 = my_piecewise3(_t26, 0, _t189*_t544 + _t191*_t217 - _t216*_t353*_t53 + _t542*_t85);
  const double _t546 = -0.1e1 / 0.2e1*_t541 - 0.1e1 / 0.2e1*_t545;
  const double _t549 = -0.3e1 / 0.2e1*_t215 - 0.3e1 / 0.2e1*_t218;
  const double _t559 = _t197*_t504;
  const double _t576 = _t326 + _t329;
  const double _t577 = -_t576;
  const double _t581 = my_piecewise3(_t21, _t577, 0);
  const double _t582 = (_t87 * _t87 * _t87);
  const double _t583 = (0.10e2 / 0.3e1)*_t124;
  const double _t584 = _t213*_t583;
  const double _t585 = my_piecewise3(_t19, 0, -_t477*_t582 + _t581*_t88 + _t584*_t87);
  const double _t586 = (_t84 * _t84 * _t84);
  const double _t587 = my_piecewise3(_t27, _t576, 0);
  const double _t588 = (0.10e2 / 0.3e1)*_t131;
  const double _t589 = _t217*_t588;
  const double _t590 = my_piecewise3(_t26, 0, -_t484*_t586 + _t587*_t85 + _t589*_t84);
  const double _t591 = -0.1e1 / 0.2e1*_t585 - 0.1e1 / 0.2e1*_t590;
  const double _t639 = (0.2e1 / 0.3e1)*_t231;
  const double _t642 = _t145*_t94;
  const double _t652 = _t150*_t94;
  const double _t653 = (0.1e1 / 0.9e1)*_t652;
  const double _t654 = (0.2e1 / 0.3e1)*_t150;
  const double _t656 = _t233*_t240;
  const double _t684 = _t327*_t94;
  const double _t688 = _t423*_t94;
  const double _t709 = (0.8e1 / 0.9e1)*_t150;
  const double _t710 = (0.4e1 / 0.3e1)*_t231;
  const double _t714 = (0.4e1 / 0.3e1)*_t150;
  const double _t716 = _t233*_t266;
  const double _t721 = _t407*_t652;
  const double _t734 = (0.1e1 / 0.9e1)*_t684;
  const double _t813 = _t283*_t64;
  const double _t814 = _t168*_t283;
  const double _t819 = (0.1e1 / 0.3e1)*_t287;
  const double _t820 = pow(_t1, -0.5e1);
  const double _t823 = (0.1e1 / 0.24e2)*_t814;
  const double _t825 = _t287*_t327;
  const double _t826 = (0.1e1 / 0.24e2)*_t825;
  const double _t841 = (0.1e1 / 0.12e2)*_t814;
  const double _t842 = (0.1e1 / 0.6e1)*_t287;
  const double _t843 = _t327*_t842;
  const double _t859 = _t240*_t825;
  const double _t875 = (0.1e1 / 0.12e2)*_t825;
  const double _t877 = (0.1e1 / 0.6e1)*_t814;
  const double _t881 = _t327*_t819;
  const double _t902 = (0.1e1 / 0.3e1)*_t814;
  const double _t929 = pow(_t8, -0.5e1 / 0.2e1);
  const double _t931 = (0.1e1 / (_t8 * _t8));
  const double _t932 = (0.3e1 / 0.4e1)*_t931;
  const double _t934 = _t283*_t327;
  const double _t935 = (0.3e1 / 0.4e1)*_t934;
  const double _t937 = _t7*_t929;
  const double _t952 = (0.3e1 / 0.4e1)*_t937;
  const double _t309 = _t121*_t144;
  const double _t310 = _t100*_t67;
  const double _t311 = _t134*_t310;
  const double _t312 = 0.3e1*_t311;
  const double _t313 = 0.3e1*_t135;
  const double _t314 = _t313*_t72;
  const double _t315 = _hc0[0]*_t137;
  const double _t316 = _t101*_t315;
  const double _t317 = _t138*_t316;
  const double _t318 = 0.3e1*_t317;
  const double _t319 = 0.3e1*_t140;
  const double _t320 = _t319*_t72;
  const double _t321 = _t107*_t16;
  const double _t322 = _t134*_t321;
  const double _t323 = _t136*_t32;
  const double _t324 = _t323*_t79;
  const double _t325 = _t139*_t324;
  const double _t332 = _hc3[1]*_t331;
  const double _t333 = _hc3[6]*_t143;
  const double _t334 = _hc3[10]*_t62;
  const double _t335 = _hc3[7]*_t40 - _t334;
  const double _t336 = -_hc3[7]*_t62;
  const double _t337 = _hc3[3]*_t40 + _t336;
  const double _t338 = _hc3[2]*_t115 + _t333 - _t335*_t62 + _t337*_t40;
  const double _t339 = _t338*_t40;
  const double _t341 = _hc3[9]*_t143;
  const double _t342 = -_hc3[12]*_t62;
  const double _t343 = _hc3[10]*_t40 + _t342;
  const double _t344 = _hc3[6]*_t115 + _t335*_t40 + _t341 - _t343*_t62;
  const double _t358 = _t357*_t91;
  const double _t360 = _t137*_t58;
  const double _t361 = _t359*_t360;
  const double _t362 = _t137*_t16;
  const double _t363 = _t138*_t362;
  const double _t364 = _t134*_t363;
  const double _t365 = 0.2e1*_t364;
  const double _t368 = _t367*_t43;
  const double _t369 = _t139*_t368;
  const double _t370 = _t366*_t369;
  const double _t371 = _t118*_t340 + _t332 + _t339 - _t344*_t62 + _t358 + _t361 + _t365 + _t370;
  const double _t372 = _t153*_t225;
  const double _t373 = 0.3e1*_t372;
  const double _t374 = _t155*_t59;
  const double _t375 = 0.3e1*_t374;
  const double _t376 = _t160*_t59;
  const double _t377 = 0.3e1*_t376;
  const double _t378 = _t162*_t44;
  const double _t379 = _t101*_t378;
  const double _t380 = 0.3e1*_t379;
  const double _t381 = 0.6e1*_t102;
  const double _t382 = _t381*_t72;
  const double _t383 = _t106*_t58;
  const double _t384 = (0.1e1 / 0.6e1)*_t172;
  const double _t385 = _t383*_t384;
  const double _t386 = (0.2e1 / 0.3e1)*_t174;
  const double _t387 = _t383*_t386;
  const double _t388 = _t106*_t175;
  const double _t389 = _t101*_t388;
  const double _t390 = _t108*_t72;
  const double _t391 = _t373 + _t375 + _t377 + _t380 + _t382 + _t385 + _t387 - _t389 - _t390;
  const double _t397 = _hc5[1]*_t396;
  const double _t399 = _t149*_t398;
  const double _t400 = _hc5[10]*_t168;
  const double _t404 = _hc5[6]*_t143 + _t400*_t403;
  const double _t406 = _hc5[10]*_t150;
  const double _t409 = -_hc0[12]*_t62 - _hc5[10]*_t71;
  const double _t410 = _hc0[9]*_t143 + _hc5[6]*_t157 + _t406*_t408 - _t409*_t62;
  const double _t411 = -_hc0[5]*_t394 + (0.8e1 / 0.9e1)*_t152*_t2*_t3*_t64 - 0.560e3 / 0.27e2*_t397 - 0.56e2 / 0.27e2*_t399 - _t404*_t405 - _t410*_t63;
  const double _t412 = _t411*_t69;
  const double _t413 = (_t72 * _t72 * _t72);
  const double _t414 = _t35*_t413;
  const double _t416 = -_hc1[12]*_t62 - _hc4[10]*_t71;
  const double _t417 = -_hc4[10]*_t62 - _hc4[7]*_t71;
  const double _t418 = _hc1[9]*_t143 + _hc4[6]*_t157 - _t416*_t62 - _t417*_t71;
  const double _t419 = -_hc4[3]*_t71 - _hc4[7]*_t62;
  const double _t420 = _hc4[2]*_t157 + _hc4[6]*_t143 - _t417*_t62 - _t419*_t71;
  const double _t421 = _hc1[5]*_t393 + _hc4[1]*_t415 - _t144*_t158 - _t147*_t159 + _t418*_t62 + _t420*_t71;
  const double _t422 = _t35*_t421;
  const double _t424 = _hc0[5]*_t143 + _hc5[1]*_t157 + _t149*_t423 - _t152*_t62;
  const double _t425 = _t163*_t424;
  const double _t426 = _t162*_t68;
  const double _t427 = _t153*_t426;
  const double _t428 = 0.2e1*_t427;
  const double _t429 = -_hc1[5]*_t144 - _hc4[1]*_t147 + (0.1e1 / 0.3e1)*_t158*_t2*_t3*_t7 + (0.8e1 / 0.3e1)*_t159*_t64*_t9;
  const double _t430 = _t429*_t73;
  const double _t431 = _t160*_t73;
  const double _t432 = 0.3e1*_t70;
  const double _t433 = _t155*_t432;
  const double _t434 = _t160*_t432;
  const double _t435 = 0.3e1*_t154;
  const double _t436 = _t435*_t72;
  const double _t437 = 0.3e1*_t164;
  const double _t438 = _t437*_t72;
  const double _t439 = _t327*_t34;
  const double _t440 = _hc2[3]*_t14/M_PI;
  const double _t441 = (0.1e1 / 0.36e2)*_t440;
  const double _t442 = _t145*_t254;
  const double _t443 = _t171*_t34;
  const double _t444 = _t175*_t33;
  const double _t445 = (0.1e1 / 0.2e1)*_t444;
  const double _t446 = (0.1e1 / 0.2e1)*_t178;
  const double _t447 = _t162*_t79;
  const double _t448 = (0.1e1 / 0.2e1)*_t176;
  const double _t449 = _hc0[0]*_t176;
  const double _t450 = _t172*_t74;
  const double _t451 = _t34*_t386;
  const double _t452 = _t177*_t72;
  const double _t453 = -_hc3[5]*_t393 - _t153*_t445 - _t155*_t446 - _t160*_t446 + _t384*_t449 + _t386*_t449 + _t412 + _t414 + _t422 - _t423*_t443 + _t425 + _t428 + _t430 + _t431 + _t433 + _t434 + _t436 + _t438 - _t439*_t441 - 0.14e2 / 0.27e2*_t442 - _t447*_t448 + _t450*_t72 + _t451*_t72 - _t452;
  const double _t455 = 0.6e1*_t200;
  const double _t457 = 0.3e1*_t156;
  const double _t458 = 0.3e1*_t161;
  const double _t459 = 0.6e1*_t72;
  const double _t460 = _t459*_t70;
  const double _t461 = _t178*_t72;
  const double _t462 = _hc3[5]*_t456 - _t177 + _t435 + _t437 + _t450 + _t451 + _t457 + _t458 + _t460 - _t461;
  const double _t465 = _hc3[1]*_t464;
  const double _t466 = _hc3[3]*_t82 + _t336;
  const double _t467 = _hc3[7]*_t82 - _t334;
  const double _t468 = _t333 - _t467*_t62;
  const double _t469 = _hc3[2]*_t114 + _t40*_t466 + _t468;
  const double _t470 = _t40*_t469;
  const double _t471 = _t115*_t183;
  const double _t472 = _hc3[10]*_t82 + _t342;
  const double _t473 = _t341 - _t472*_t62;
  const double _t474 = _hc3[6]*_t114 + _t40*_t467 + _t473;
  const double _t488 = _t487*_t91;
  const double _t489 = _t153*_t195;
  const double _t490 = _t155*_t92;
  const double _t491 = _t193*_t362;
  const double _t492 = _t138*_t491;
  const double _t493 = _t134*_t221;
  const double _t495 = _t360*_t494;
  const double _t496 = _t160*_t92;
  const double _t497 = _t135*_t72;
  const double _t498 = _t67*_t90;
  const double _t499 = _t378*_t498;
  const double _t500 = 0.2e1*_t372;
  const double _t501 = _t104*_t155;
  const double _t502 = _t104*_t160;
  const double _t503 = 0.2e1*_t379;
  const double _t505 = _t369*_t504;
  const double _t506 = _t140*_t72;
  const double _t507 = _t206*_t72;
  const double _t508 = 0.4e1*_t102;
  const double _t509 = _t508*_t72;
  const double _t510 = (0.1e1 / 0.9e1)*_t172;
  const double _t511 = _t106*_t202;
  const double _t512 = (0.1e1 / 0.18e2)*_t172;
  const double _t513 = (0.2e1 / 0.9e1)*_t174;
  const double _t514 = (0.4e1 / 0.9e1)*_t174;
  const double _t515 = _t388*_t498;
  const double _t517 = _t310*_t516;
  const double _t518 = 0.2e1*_t194;
  const double _t519 = _t518*_t72;
  const double _t520 = _hc0[0]*_t198;
  const double _t521 = _t101*_t520;
  const double _t522 = 0.2e1*_t521;
  const double _t523 = 0.2e1*_t199;
  const double _t524 = _t523*_t72;
  const double _t525 = _t193*_t321;
  const double _t526 = _t197*_t324;
  const double _t527 = _t526*_t58;
  const double _t528 = _t517 + _t519 + _t522 + _t524 - 0.1e1 / 0.3e1*_t525 - 0.1e1 / 0.3e1*_t527;
  const double _t529 = 0.4e1*_t200;
  const double _t530 = (0.2e1 / 0.3e1)*_t108;
  const double _t532 = _hc3[1]*_t531;
  const double _t533 = _t11*_t532 + 0.2e1*_t184 + _t518 + _t523;
  const double _t534 = _hc3[2]*_t210 + _t466*_t82 + _t468;
  const double _t535 = _t40*_t534;
  const double _t547 = _t546*_t91;
  const double _t548 = _t219*_t310;
  const double _t550 = _t360*_t549;
  const double _t551 = _t220*_t72;
  const double _t552 = 0.2e1*_t489;
  const double _t553 = _t155*_t224;
  const double _t554 = _t221*_t516;
  const double _t555 = _t160*_t224;
  const double _t556 = 0.2e1*_t499;
  const double _t557 = _t498*_t520;
  const double _t558 = _t368*_t58;
  const double _t560 = _t558*_t559;
  const double _t561 = _t222*_t72;
  const double _t562 = _t103*_t72;
  const double _t563 = 0.4e1*_t196;
  const double _t564 = _t563*_t72;
  const double _t565 = _t219*_t321;
  const double _t566 = (0.2e1 / 0.3e1)*_t203;
  const double _t567 = _t202*_t526;
  const double _t568 = _hc3[6]*_t210 + _t467*_t82 + _t473;
  const double _t569 = _t144*_t204 + _t453 - _t568*_t62;
  const double _t570 = 0.4e1*_t201;
  const double _t571 = -_t204*_t454 + _t462;
  const double _t572 = 0.3e1*_t548;
  const double _t573 = 0.3e1*_t551;
  const double _t574 = 0.3e1*_t557;
  const double _t575 = 0.3e1*_t561;
  const double _t578 = _hc3[1]*_t577;
  const double _t579 = _t534*_t82;
  const double _t580 = 0.2e1*_t183;
  const double _t592 = _t591*_t91;
  const double _t593 = _t362*_t549;
  const double _t594 = _t593*_t90;
  const double _t595 = 0.2e1*_t221;
  const double _t596 = _t219*_t595;
  const double _t597 = _t16*_t368;
  const double _t598 = _t559*_t597;
  const double _t599 = _t598*_t90;
  const double _t600 = _t210*_t580 + _t578 + _t579 + _t592 + _t594 + _t596 + _t599;
  const double _t601 = 0.3e1*_t489;
  const double _t602 = 0.3e1*_t490;
  const double _t603 = 0.3e1*_t496;
  const double _t604 = 0.3e1*_t499;
  const double _t605 = _t196*_t459;
  const double _t606 = _t384*_t511;
  const double _t607 = _t386*_t511;
  const double _t608 = _t203*_t72;
  const double _t609 = -_t515 + _t601 + _t602 + _t603 + _t604 + _t605 + _t606 + _t607 - _t608;
  const double _t610 = 0.3e1*_t220;
  const double _t611 = 0.3e1*_t222;
  const double _t612 = 0.6e1*_t196;
  const double _t613 = 0.6e1*_t201;
  const double _t614 = _t100*_t134;
  const double _t615 = _t226*_t614;
  const double _t616 = _t135*_t228;
  const double _t617 = _t138*_t315;
  const double _t618 = _t57*_t617;
  const double _t619 = _t226*_t618;
  const double _t620 = _t140*_t228;
  const double _t621 = _t615 - 0.1e1 / 0.2e1*_t616 + _t619 - 0.1e1 / 0.2e1*_t620;
  const double _t622 = _t225*_t235;
  const double _t623 = 0.2e1*_t622;
  const double _t624 = _t104*_t242;
  const double _t625 = _t101*_t44;
  const double _t626 = _t226*_t625;
  const double _t627 = _t102*_t228;
  const double _t628 = _t200*_t228;
  const double _t629 = _t106*_t57;
  const double _t630 = _hc5[1]*_t252;
  const double _t631 = _hc0[0]*_t630;
  const double _t632 = _t629*_t631;
  const double _t633 = (0.1e1 / 0.3e1)*_t632;
  const double _t634 = _hc4[1]*_t252;
  const double _t635 = _t383*_t634;
  const double _t636 = (0.1e1 / 0.6e1)*_t635;
  const double _t637 = _t260*_t72 + _t626 - _t627 - _t628 - _t633 + _t636;
  const double _t638 = _t623 + _t624 + _t637;
  const double _t640 = _t400*_t94;
  const double _t641 = -_hc5[6]*_t639 - _t240*_t640;
  const double _t643 = _hc5[1]*_t642;
  const double _t644 = _t148*_t94;
  const double _t645 = _t151*_t644 + (0.28e2 / 0.9e1)*_t643;
  const double _t646 = -_t63*_t641 + _t645;
  const double _t647 = _t646*_t69;
  const double _t648 = _hc4[2]*_t398;
  const double _t649 = (0.14e2 / 0.9e1)*_t648;
  const double _t650 = _hc4[1]*_t642;
  const double _t651 = _hc4[6]*_t4;
  const double _t655 = _hc4[7]*_t654;
  const double _t657 = -_hc4[10]*_t656 - _hc4[6]*_t639 - _t655;
  const double _t658 = _hc4[3]*_t654;
  const double _t659 = -_hc4[2]*_t639 - _hc4[7]*_t656 - _t658;
  const double _t660 = (0.2e1 / 0.3e1)*_t159*_t64*_t94 + (0.1e1 / 0.6e1)*_t2*_t3*_t657*_t7 + (0.4e1 / 0.3e1)*_t64*_t659*_t9 - _t649 - 0.14e2 / 0.9e1*_t650 - _t651*_t653;
  const double _t661 = _t35*_t660;
  const double _t662 = -0.1e1 / 0.12e2*_t234 - 0.2e1 / 0.3e1*_t262;
  const double _t663 = _t163*_t662;
  const double _t664 = _t235*_t426;
  const double _t665 = _t267*_t73;
  const double _t666 = _t165*_t242;
  const double _t667 = 0.2e1*_t236;
  const double _t668 = _t667*_t72;
  const double _t669 = _t226*_t68;
  const double _t670 = _t153*_t669;
  const double _t671 = _t155*_t246;
  const double _t672 = _t160*_t246;
  const double _t673 = _t244*_t72;
  const double _t674 = _t154*_t228;
  const double _t675 = _t156*_t228;
  const double _t676 = _t161*_t228;
  const double _t677 = _t164*_t228;
  const double _t678 = _t235*_t444;
  const double _t679 = _hc5[1]*_t176;
  const double _t680 = _t252*_t679;
  const double _t681 = _t170*_t402;
  const double _t682 = _hc4[1]*_t439;
  const double _t683 = _t682*_t94;
  const double _t685 = (0.1e1 / 0.18e2)*_t171;
  const double _t686 = _t251*_t685;
  const double _t687 = _t251*_t78;
  const double _t689 = _t449*_t634;
  const double _t690 = -_t179*_t242 - _t248*_t72 - _t255*_t653 - _t271*_t72 + _t273*_t72 + _t647 + _t661 + _t663 + _t664 + _t665 + _t666 + _t668 + (0.1e1 / 0.2e1)*_t670 + _t671 + _t672 + _t673 - 0.1e1 / 0.2e1*_t674 - 0.1e1 / 0.2e1*_t675 - 0.1e1 / 0.2e1*_t676 - 0.1e1 / 0.2e1*_t677 - 0.1e1 / 0.3e1*_t678 - 0.1e1 / 0.6e1*_t680 - _t681*_t683 + _t684*_t686 + _t687*_t688 + (0.1e1 / 0.6e1)*_t689;
  const double _t691 = 0.2e1*_t243;
  const double _t692 = _t274 + _t667 + _t691;
  const double _t693 = _t1*(_t621 + _t638 + _t690) + _t261 + _t692;
  const double _t694 = 0.2e1*_t615;
  const double _t695 = 0.2e1*_t619;
  const double _t696 = -_t616 - _t620 + _t694 + _t695;
  const double _t697 = _t225*_t263;
  const double _t698 = 0.2e1*_t697;
  const double _t699 = _t104*_t267;
  const double _t700 = 0.2e1*_t626;
  const double _t701 = 0.4e1*_t227;
  const double _t702 = (0.2e1 / 0.3e1)*_hc5[1];
  const double _t703 = _t252*_t702;
  const double _t704 = _hc0[0]*_t703;
  const double _t705 = _t629*_t704;
  const double _t706 = (0.1e1 / 0.3e1)*_t635;
  const double _t707 = -_t103*_t228 - _t105*_t228 + _t700 + _t701*_t72 - _t705 + _t706;
  const double _t708 = _t698 + _t699 + _t707;
  const double _t711 = -_hc5[6]*_t710 - _t266*_t640;
  const double _t712 = -_t63*_t711 + (0.56e2 / 0.9e1)*_t643 + _t644*_t709;
  const double _t713 = _t69*_t712;
  const double _t715 = _hc4[3]*_t714;
  const double _t717 = -_hc4[2]*_t710 - _hc4[7]*_t716 - _t715;
  const double _t718 = _hc4[7]*_t714;
  const double _t719 = -_hc4[10]*_t716 - _hc4[6]*_t710 - _t718;
  const double _t720 = (0.28e2 / 0.9e1)*_t648;
  const double _t722 = _hc4[6]*_t721 - 0.4e1 / 0.3e1*_t159*_t64*_t94 + (0.28e2 / 0.9e1)*_t650 + _t720;
  const double _t723 = (0.1e1 / 0.6e1)*_t2*_t3*_t7*_t719 + (0.4e1 / 0.3e1)*_t64*_t717*_t9 - _t722;
  const double _t724 = _t35*_t723;
  const double _t725 = _t163*_t235;
  const double _t726 = _t263*_t426;
  const double _t727 = (0.8e1 / 0.3e1)*_t237;
  const double _t728 = _t241*_t4;
  const double _t729 = (0.8e1 / 0.3e1)*_t239 + _t727 + (0.1e1 / 0.3e1)*_t728;
  const double _t730 = _t729*_t73;
  const double _t731 = 0.2e1*_t264;
  const double _t732 = _t263*_t444;
  const double _t733 = _t171*_t251;
  const double _t735 = _t687*_t94;
  const double _t736 = _t250*_t703;
  const double _t737 = (0.1e1 / 0.3e1)*_t256;
  const double _t738 = _t151*_t735 + _t155*_t269 + _t160*_t269 + _t165*_t267 - _t166*_t228 - _t179*_t267 - _t255*_t688 + _t670 + 0.2e1*_t673 - _t674 - _t675 - _t676 - _t677 - 0.1e1 / 0.3e1*_t680 - _t683*_t685 + (0.1e1 / 0.3e1)*_t689 + _t713 + _t72*_t731 - _t72*_t736 + _t72*_t737 + _t724 + _t725 + _t726 + _t730 - 0.1e1 / 0.3e1*_t732 + _t733*_t734;
  const double _t739 = 0.2e1*_t268;
  const double _t740 = 0.2e1*_t244;
  const double _t741 = _t181*_t228;
  const double _t742 = 0.4e1*_t247;
  const double _t743 = -_t165*_t228 + _t731 - _t736 + _t737 + _t739 + _t740 - _t741 + _t742;
  const double _t744 = _t195*_t235;
  const double _t745 = _t242*_t59;
  const double _t746 = _t242*_t92;
  const double _t747 = _t100*_t193;
  const double _t748 = _t226*_t747;
  const double _t749 = _t44*_t498;
  const double _t750 = _t226*_t749;
  const double _t751 = _t194*_t228;
  const double _t752 = _t520*_t57;
  const double _t753 = _t226*_t752;
  const double _t754 = _t277*_t72;
  const double _t755 = _t196*_t228;
  const double _t756 = _t199*_t228;
  const double _t757 = _t201*_t228;
  const double _t758 = _t106*_t631;
  const double _t759 = _t758*_t90;
  const double _t760 = (0.1e1 / 0.12e2)*_t383;
  const double _t761 = (0.1e1 / 0.12e2)*_t511;
  const double _t762 = _t1*(_t227*_t72 + _t622 + (0.1e1 / 0.2e1)*_t626 - 0.1e1 / 0.2e1*_t627 - 0.1e1 / 0.2e1*_t628 - 0.1e1 / 0.6e1*_t632 + _t634*_t760 + _t634*_t761 + _t690 + _t744 + _t745 + _t746 + _t748 + (0.1e1 / 0.2e1)*_t750 - 0.1e1 / 0.2e1*_t751 + _t753 + _t754 - 0.1e1 / 0.2e1*_t755 - 0.1e1 / 0.2e1*_t756 - 0.1e1 / 0.2e1*_t757 - 0.1e1 / 0.6e1*_t759) + _t230 + _t279 + _t692;
  const double _t763 = _t195*_t263;
  const double _t764 = _t267*_t59;
  const double _t765 = _t267*_t92;
  const double _t766 = (0.1e1 / 0.3e1)*_t759;
  const double _t767 = _t511*_t634;
  const double _t768 = (0.1e1 / 0.6e1)*_t767;
  const double _t769 = _t281*_t72 + _t750 - _t755 - _t757 - _t766 + _t768;
  const double _t770 = _t100*_t226;
  const double _t771 = _t516*_t770;
  const double _t772 = 0.2e1*_t753;
  const double _t773 = -_t751 - _t756 + _t771 + _t772;
  const double _t774 = _t100*_t219;
  const double _t775 = _t226*_t774;
  const double _t776 = _t220*_t228;
  const double _t777 = _t520*_t90;
  const double _t778 = _t226*_t777;
  const double _t779 = _t222*_t228;
  const double _t780 = _t775 - 0.1e1 / 0.2e1*_t776 + _t778 - 0.1e1 / 0.2e1*_t779;
  const double _t781 = 0.2e1*_t744;
  const double _t782 = _t224*_t242;
  const double _t783 = _t769 + _t781 + _t782;
  const double _t784 = _t1*(_t690 + _t780 + _t783) + _t282 + _t692;
  const double _t785 = 0.2e1*_t775;
  const double _t786 = 0.2e1*_t778;
  const double _t787 = -_t776 - _t779 + _t785 + _t786;
  const double _t788 = 0.2e1*_t763;
  const double _t789 = _t224*_t267;
  const double _t790 = 0.2e1*_t750;
  const double _t791 = _t106*_t90;
  const double _t792 = _t704*_t791;
  const double _t793 = (0.1e1 / 0.3e1)*_t767;
  const double _t794 = -_t206*_t228 - _t207*_t228 + 0.4e1*_t754 + _t790 - _t792 + _t793;
  const double _t795 = _t788 + _t789 + _t794;
  const double _t796 = 0.4e1*_t277;
  const double _t797 = _t44*_t57;
  const double _t798 = _t288*_t289;
  const double _t799 = _t797*_t798;
  const double _t800 = (0.1e1 / 0.2e1)*_t799;
  const double _t801 = _hc5[1]*_t284;
  const double _t802 = _t225*_t801;
  const double _t803 = (0.1e1 / 0.2e1)*_t802;
  const double _t804 = _hc4[2]*_t288;
  const double _t805 = _t59*_t804;
  const double _t806 = _hc4[1]*_t284;
  const double _t807 = _t59*_t806;
  const double _t808 = _t288*_t298;
  const double _t809 = _t59*_t808;
  const double _t810 = _hc5[1]*_t293;
  const double _t811 = _t225*_t810;
  const double _t812 = _t800 - _t803 - 0.1e1 / 0.4e1*_t805 + (0.1e1 / 0.4e1)*_t807 + (0.1e1 / 0.4e1)*_t809 - _t811;
  const double _t815 = _t148*_t814;
  const double _t816 = _t702*_t813 + (0.1e1 / 0.12e2)*_t815;
  const double _t817 = _t69*_t816;
  const double _t818 = _hc4[1]*_t813;
  const double _t821 = _hc4[3]*_t94;
  const double _t822 = _t820*_t821;
  const double _t824 = _hc4[7]*_t4;
  const double _t827 = _t237*_t819 - _t651*_t823 - 0.1e1 / 0.3e1*_t818 + (0.1e1 / 0.3e1)*_t822 + _t824*_t826;
  const double _t828 = _t35*_t827;
  const double _t829 = _t163*_t801;
  const double _t830 = _t163*_t810;
  const double _t831 = _t70*_t804;
  const double _t832 = _t73*_t804;
  const double _t833 = _t289*_t33;
  const double _t834 = _t78*_t833;
  const double _t835 = _t825*_t834;
  const double _t836 = _t70*_t806;
  const double _t837 = _t70*_t808;
  const double _t838 = _t73*_t806;
  const double _t839 = _t73*_t808;
  const double _t840 = _t254*_t826;
  const double _t844 = _hc4[1]*_t687;
  const double _t845 = _t235*_t68;
  const double _t846 = _t226*_t845;
  const double _t847 = -_t228*_t236 - _t228*_t243 + _t242*_t269 + _t846;
  const double _t848 = _hc4[2]*_t840 - _t255*_t823 - _t286*_t72 + _t292*_t72 - _t294*_t72 - _t298*_t840 + _t687*_t841 + _t817 + _t828 - 0.1e1 / 0.4e1*_t829 - 0.1e1 / 0.2e1*_t830 - 0.1e1 / 0.4e1*_t831 - 0.1e1 / 0.4e1*_t832 - 0.1e1 / 0.12e2*_t835 + (0.1e1 / 0.4e1)*_t836 + (0.1e1 / 0.4e1)*_t837 + (0.1e1 / 0.4e1)*_t838 + (0.1e1 / 0.4e1)*_t839 + _t843*_t844 + _t847;
  const double _t849 = _t1*(_t812 + _t848) + _t300;
  const double _t850 = (0.1e1 / 0.2e1)*_t807;
  const double _t851 = (0.1e1 / 0.2e1)*_t809;
  const double _t852 = -_t802;
  const double _t853 = -0.1e1 / 0.2e1*_t805;
  const double _t854 = 0.2e1*_t811;
  const double _t855 = -_t854;
  const double _t856 = _t232*_t813 + (0.1e1 / 0.6e1)*_t815;
  const double _t857 = _t69*_t856;
  const double _t858 = _hc4[6]*_t814;
  const double _t860 = _hc4[7]*_t859 + _t238*_t287 - _t240*_t858 - 0.2e1 / 0.3e1*_t818 + (0.2e1 / 0.3e1)*_t822;
  const double _t861 = _t35*_t860;
  const double _t862 = _t263*_t669;
  const double _t863 = _t246*_t267;
  const double _t864 = _t228*_t264;
  const double _t865 = _t228*_t268;
  const double _t866 = _t291*_t72;
  const double _t867 = (0.1e1 / 0.2e1)*_t829;
  const double _t868 = (0.1e1 / 0.2e1)*_t836;
  const double _t869 = (0.1e1 / 0.2e1)*_t837;
  const double _t870 = _t285*_t72;
  const double _t871 = (0.1e1 / 0.2e1)*_t831;
  const double _t872 = _t834*_t843;
  const double _t873 = _t255*_t841;
  const double _t874 = _t254*_t298;
  const double _t876 = _t874*_t875;
  const double _t878 = _t687*_t877;
  const double _t879 = _hc4[2]*_t254;
  const double _t880 = _t875*_t879;
  const double _t882 = _t844*_t881;
  const double _t883 = -_t302*_t72 - _t830 - 0.1e1 / 0.2e1*_t832 + (0.1e1 / 0.2e1)*_t838 + (0.1e1 / 0.2e1)*_t839 + _t866 - _t867 + _t868 + _t869 - _t870 - _t871 - _t872 - _t873 - _t876 + _t878 + _t880 + _t882;
  const double _t884 = _t847 + _t857 + _t861 + (0.1e1 / 0.2e1)*_t862 + _t863 - 0.1e1 / 0.2e1*_t864 - 0.1e1 / 0.2e1*_t865 + _t883;
  const double _t885 = _t1*(_t799 + _t850 + _t851 + _t852 + _t853 + _t855 + _t884) + _t303;
  const double _t886 = 0.2e1*_t799;
  const double _t887 = 0.2e1*_t802;
  const double _t888 = 0.4e1*_t811;
  const double _t889 = -_t805 + _t807 + _t809 + _t886 - _t887 - _t888;
  const double _t890 = _hc5[1]*_t813;
  const double _t891 = (0.1e1 / 0.3e1)*_t815 + (0.8e1 / 0.3e1)*_t890;
  const double _t892 = _t69*_t891;
  const double _t893 = _t265*_t287 - _t266*_t858 - 0.4e1 / 0.3e1*_t818 + (0.4e1 / 0.3e1)*_t822 + _t824*_t843;
  const double _t894 = _t35*_t893;
  const double _t895 = 0.2e1*_t263;
  const double _t896 = 0.4e1*_t267;
  const double _t897 = 0.2e1*_t830;
  const double _t898 = _t834*_t881;
  const double _t899 = _t78*_t814;
  const double _t900 = _t272*_t899;
  const double _t901 = _t843*_t874;
  const double _t903 = _t687*_t902;
  const double _t904 = _t843*_t879;
  const double _t905 = _t250*_t702;
  const double _t906 = _hc4[1]*_t78;
  const double _t907 = _t825*_t906;
  const double _t908 = _t905*_t907;
  const double _t909 = -_t305*_t72 + _t306*_t72 - _t307*_t72 - _t829 - _t831 - _t832 + _t836 + _t837 + _t838 + _t839 - _t897 - _t898 - _t900 - _t901 + _t903 + _t904 + _t908;
  const double _t910 = -_t228*_t731 - _t228*_t739 + _t246*_t896 + _t669*_t895 + _t892 + _t894 + _t909;
  const double _t911 = _t44*_t798;
  const double _t912 = _t90*_t911;
  const double _t913 = (0.1e1 / 0.2e1)*_t912;
  const double _t914 = _t195*_t801;
  const double _t915 = (0.1e1 / 0.2e1)*_t914;
  const double _t916 = _t804*_t92;
  const double _t917 = _t806*_t92;
  const double _t918 = _t808*_t92;
  const double _t919 = _t195*_t810;
  const double _t920 = _t913 - _t915 - 0.1e1 / 0.4e1*_t916 + (0.1e1 / 0.4e1)*_t917 + (0.1e1 / 0.4e1)*_t918 - _t919;
  const double _t921 = _t1*(_t848 + _t920) + _t300;
  const double _t922 = 0.2e1*_t919;
  const double _t923 = _t912 - _t914 - 0.1e1 / 0.2e1*_t916 + (0.1e1 / 0.2e1)*_t917 + (0.1e1 / 0.2e1)*_t918 - _t922;
  const double _t924 = _t1*(_t884 + _t923) + _t303;
  const double _t925 = 0.2e1*_t912;
  const double _t926 = 0.2e1*_t914;
  const double _t927 = 0.4e1*_t919;
  const double _t928 = -_t916 + _t917 + _t918 + _t925 - _t926 - _t927;
  const double _t930 = _t168*_t290;
  const double _t933 = _t930*_t932;
  const double _t936 = _hc4[2]*_t245*_t935;
  const double _t938 = _t35*_t934;
  const double _t939 = _hc4[3]*_t938;
  const double _t940 = _hc4[1]*_t290;
  const double _t941 = _t935*_t940;
  const double _t942 = _t168*_t298;
  const double _t943 = _t35*_t931;
  const double _t944 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t945 = _t938*_t944;
  const double _t946 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t931 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t929 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t931 + _t933 + _t936 + (0.3e1 / 0.8e1)*_t937*_t96 + (0.1e1 / 0.8e1)*_t939 + _t941 + (0.3e1 / 0.8e1)*_t942*_t943 + (0.1e1 / 0.8e1)*_t945;
  const double _t947 = -_t1*_t946;
  const double _t948 = _t930*_t931;
  const double _t949 = (0.3e1 / 0.2e1)*_t948;
  const double _t950 = (0.3e1 / 0.2e1)*_hc4[2];
  const double _t951 = _t245*_t934*_t950;
  const double _t953 = _t934*_t940;
  const double _t954 = (0.3e1 / 0.2e1)*_t953;
  const double _t955 = _t35*_t932;
  const double _t956 = -0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t931 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t929 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t931 + (0.1e1 / 0.4e1)*_t939 + _t942*_t955 + (0.1e1 / 0.4e1)*_t945 + _t949 + _t951 + _t952*_t96 + _t954;
  const double _t957 = -_t1*_t956;
  const double _t958 = 0.3e1*_t948;
  const double _t959 = _hc4[2]*_t934;
  const double _t960 = _t245*_t959;
  const double _t961 = 0.3e1*_t960;
  const double _t962 = _t937*_t96;
  const double _t963 = 0.3e1*_t953;
  const double _t964 = -0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t931 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t929 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t931 + (0.1e1 / 0.2e1)*_t939 + (0.3e1 / 0.2e1)*_t942*_t943 + (0.1e1 / 0.2e1)*_t945 + _t958 + _t961 + (0.3e1 / 0.2e1)*_t962 + _t963;
  const double _t965 = -_t1*_t964;
  const double _t966 = -0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t931 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t929 - 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327 - 0.3e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t931 + _t939 + 0.3e1*_t942*_t943 + _t945 + 0.6e1*_t948 + 0.6e1*_t953 + 0.6e1*_t960 + 0.3e1*_t962;
  const double d3F_dna3 = _t1*(_t309 + _t312 + _t314 + _t318 + _t320 - 0.1e1 / 0.2e1*_t322 - 0.1e1 / 0.2e1*_t325 + _t371 + _t391 + _t453) - _t108 + 0.3e1*_t116 + 0.3e1*_t119 - _t121*_t454 + _t313 + _t319 + _t381 + _t455 + _t462;
  const double d3F_dna2_dnb = _t1*(_t114*_t118 + _t121*_t143 + _t143*_t204 - _t208*_t72 + _t311 + _t317 - 0.1e1 / 0.6e1*_t322 - 0.1e1 / 0.6e1*_t325 + _t383*_t510 + _t383*_t514 - 0.2e1 / 0.3e1*_t389 - 0.2e1 / 0.3e1*_t390 + _t453 + _t465 + _t470 + _t471 - _t474*_t62 + _t488 + _t489 + _t490 + _t492 + _t493 + _t495 + _t496 + _t497 + _t499 + _t500 + _t501 + _t502 + _t503 + _t505 + _t506 + _t507 + _t509 + _t511*_t512 + _t511*_t513 - 0.1e1 / 0.3e1*_t515 + _t528) + _t141 - _t204*_t63 + _t209 + _t462 + _t508 + _t529 - _t530 + _t533;
  const double d3F_dna_dnb2 = _t1*(-_hc3[1]*_t113 - _hc3[1]*_t329 - _t109*_t72 + _t183*_t536 + _t372 + _t374 + _t376 + _t379 + _t383*_t512 + _t383*_t513 - 0.1e1 / 0.3e1*_t389 + _t510*_t511 + _t511*_t514 - 0.2e1 / 0.3e1*_t515 + _t528 + _t535 + _t547 + _t548 + _t550 + _t551 + _t552 + _t553 + _t554 + _t555 + _t556 + _t557 + _t560 + _t561 + _t562 + _t564 - 0.1e1 / 0.6e1*_t565 - _t566*_t72 - 0.1e1 / 0.6e1*_t567 + _t569) + _t110 + _t223 + _t533 + _t563 - _t566 + _t570 + _t571;
  const double d3F_dnb3 = _t1*(-0.1e1 / 0.2e1*_t565 - 0.1e1 / 0.2e1*_t567 + _t569 + _t572 + _t573 + _t574 + _t575 + _t600 + _t609) - _t203 + 0.3e1*_t211 + 0.3e1*_t212 + _t571 + _t610 + _t611 + _t612 + _t613;
  const double d3F_dna2_dgaa = _t693;
  const double d3F_dna2_dgab = _t1*(_t696 + _t708 + _t738) - _t104*_t228 + _t701 + _t743;
  const double d3F_dna2_dgbb = _t693;
  const double d3F_dna_dnb_dgaa = _t762;
  const double d3F_dna_dnb_dgab = _t1*(_t637 + _t697 + _t738 + _t763 + _t764 + _t765 + _t769 + _t773) + _t261 + _t282 + _t743;
  const double d3F_dna_dnb_dgbb = _t762;
  const double d3F_dnb2_dgaa = _t784;
  const double d3F_dnb2_dgab = _t1*(_t738 + _t787 + _t795) - _t224*_t228 + _t743 + _t796;
  const double d3F_dnb2_dgbb = _t784;
  const double d3F_dna_dgaa2 = _t849;
  const double d3F_dna_dgaa_dgab = _t885;
  const double d3F_dna_dgaa_dgbb = _t849;
  const double d3F_dna_dgab2 = _t1*(_t889 + _t910) + _t308;
  const double d3F_dna_dgab_dgbb = _t885;
  const double d3F_dna_dgbb2 = _t849;
  const double d3F_dnb_dgaa2 = _t921;
  const double d3F_dnb_dgaa_dgab = _t924;
  const double d3F_dnb_dgaa_dgbb = _t921;
  const double d3F_dnb_dgab2 = _t1*(_t910 + _t928) + _t308;
  const double d3F_dnb_dgab_dgbb = _t924;
  const double d3F_dnb_dgbb2 = _t921;
  const double d3F_dgaa3 = _t947;
  const double d3F_dgaa2_dgab = _t957;
  const double d3F_dgaa2_dgbb = _t947;
  const double d3F_dgaa_dgab2 = _t965;
  const double d3F_dgaa_dgab_dgbb = _t957;
  const double d3F_dgaa_dgbb2 = _t947;
  const double d3F_dgab3 = -_t1*_t966;
  const double d3F_dgab2_dgbb = _t965;
  const double d3F_dgab_dgbb2 = _t957;
  const double d3F_dgbb3 = _t947;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t967 = 0.24e2*_t327;
  const double _t968 = 0.24e2*_t11*_t820;
  const double _t969 = -_t967 + _t968;
  const double _t980 = (0.14e2 / 0.9e1)*_t392;
  const double _t985 = (0.40e2 / 0.81e2)/(_t48 * _t48 * _t48 * _t48);
  const double _t986 = _t45*_t985;
  const double _t987 = _t345*_t45;
  const double _t988 = _t122*_t987;
  const double _t989 = (0.40e2 / 0.81e2)/(_t54 * _t54 * _t54 * _t54);
  const double _t990 = _t51*_t989;
  const double _t991 = _t352*_t51;
  const double _t992 = _t129*_t991;
  const double _t1010 = 0.2e1*_t359;
  const double _t1013 = 0.3e1*_t134;
  const double _t1050 = 0.2e1*_t134;
  const double _t1076 = _t395*_t4;
  const double _t1077 = (0.140e3 / 0.81e2)*_t1076;
  const double _t1078 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1079 = _t1078*_t9;
  const double _t1080 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1083 = (0.4e1 / 0.3e1)*_t142;
  const double _t1084 = (0.28e2 / 0.27e2)*_t398;
  const double _t1085 = (0.28e2 / 0.3e1)*_t146;
  const double _t1117 = (0.2e1 / 0.3e1)*_t61;
  const double _t1124 = 0.12e2*_t327;
  const double _t1125 = -_t1124 + _t968;
  const double _t1133 = (0.10e2 / 0.9e1)*_t185;
  const double _t1134 = _t345*_t47*_t87;
  const double _t1135 = (0.10e2 / 0.9e1)*_t1134;
  const double _t1136 = (0.10e2 / 0.9e1)*_t189;
  const double _t1137 = _t352*_t53*_t84;
  const double _t1138 = (0.10e2 / 0.9e1)*_t1137;
  const double _t1143 = 0.2e1*_t487;
  const double _t1144 = 0.2e1*_t494;
  const double _t1153 = 0.3e1*_t193;
  const double _t1165 = -0.7e1 / 0.2e1*_t86 - 0.7e1 / 0.2e1*_t89;
  const double _t1216 = _t11*_t326;
  const double _t1227 = 0.2e1*_t546;
  const double _t1230 = 0.4e1*_t193;
  const double _t1235 = -0.5e1 / 0.2e1*_t215 - 0.5e1 / 0.2e1*_t218;
  const double _t1238 = 0.2e1*_t549;
  const double _t1278 = _t11*_t112;
  const double _t1279 = 0.2e1*_t210;
  const double _t1281 = 0.18e2*_t328;
  const double _t1282 = _t1124 + _t968;
  const double _t1283 = _t214*_t987;
  const double _t1284 = _t216*_t991;
  const double _t1286 = -0.3e1 / 0.2e1*_t585 - 0.3e1 / 0.2e1*_t590;
  const double _t1289 = 0.3e1*_t549;
  const double _t1293 = _t1235*_t197;
  const double _t1295 = 0.2e1*_t219;
  const double _t1298 = 0.6e1*_t193;
  const double _t1310 = (0.1e1 / 0.3e1)*_t219;
  const double _t1317 = _t967 + _t968;
  const double _t1318 = 0.3e1*_t219;
  const double _t1320 = 0.8e1*_t219;
  const double _t1366 = (0.1e1 / 0.3e1)*_t652;
  const double _t1375 = _t654*_t94;
  const double _t1382 = _t395*_t94;
  const double _t1384 = (0.14e2 / 0.9e1)*_t398;
  const double _t1385 = (0.14e2 / 0.9e1)*_t642;
  const double _t1392 = (0.28e2 / 0.9e1)*_t642;
  const double _t1417 = (0.14e2 / 0.27e2)*_t398;
  const double _t1421 = _t820*_t94;
  const double _t1464 = (0.28e2 / 0.9e1)*_t398;
  const double _t1465 = (0.8e1 / 0.3e1)*_t231;
  const double _t1533 = _t151*_t94;
  const double _t1535 = (0.8e1 / 0.9e1)*_t652;
  const double _t1621 = _t145*_t283;
  const double _t1624 = (0.1e1 / 0.3e1)*_t813;
  const double _t1626 = (0.1e1 / 0.24e2)*_t4;
  const double _t1629 = _t150*_t283;
  const double _t1631 = _t287*_t820;
  const double _t1634 = _t150*_t819;
  const double _t1635 = (0.1e1 / 0.3e1)*_t1421;
  const double _t1636 = _t4*_t826;
  const double _t1656 = _t1078*_t287;
  const double _t1659 = (0.1e1 / 0.9e1)*_t1629;
  const double _t1676 = (0.2e1 / 0.3e1)*_t813;
  const double _t1677 = (0.2e1 / 0.3e1)*_t1421;
  const double _t1686 = (0.1e1 / 0.9e1)*_t1631;
  const double _t1705 = (0.2e1 / 0.3e1)*_t825;
  const double _t1710 = (0.4e1 / 0.3e1)*_t813;
  const double _t1711 = (0.4e1 / 0.3e1)*_t1421;
  const double _t1712 = _t4*_t843;
  const double _t1796 = (0.3e1 / 0.8e1)*_t931;
  const double _t1800 = _t64*_t929;
  const double _t1802 = _t168*_t929;
  const double _t1809 = _t1078*_t283;
  const double _t1825 = _t327*_t931;
  const double _t1826 = (0.1e1 / 0.4e1)*_t1825;
  const double _t1847 = (0.3e1 / 0.2e1)*_t931;
  const double _t1850 = _t1802*_t5;
  const double _t1869 = _t7/pow(_t8, 0.7e1 / 0.2e1);
  const double _t1871 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t1874 = _t327*_t929;
  const double _t1875 = (0.9e1 / 0.4e1)*_t1874;
  const double _t970 = _hc3[6]*_t393;
  const double _t971 = -_t970;
  const double _t972 = _hc3[10]*_t143;
  const double _t973 = -_hc3[13]*_t62;
  const double _t974 = _hc3[11]*_t40 + _t973;
  const double _t975 = _hc3[11]*_t62;
  const double _t976 = _hc3[8]*_t40 - _t975;
  const double _t977 = _hc3[7]*_t115 + _t40*_t976 - _t62*_t974 + _t972;
  const double _t978 = _hc3[7]*_t143;
  const double _t979 = -_hc3[8]*_t62;
  const double _t981 = _hc3[9]*_t393;
  const double _t982 = -_t981;
  const double _t983 = _hc3[12]*_t143;
  const double _t984 = -_hc3[14]*_t62;
  const double _t993 = _t134*_t362;
  const double _t994 = _t225*_t411;
  const double _t995 = _t310*_t357;
  const double _t996 = _t413*_t59;
  const double _t997 = _t421*_t59;
  const double _t998 = 0.4e1*_t358;
  const double _t999 = _t424*_t44;
  const double _t1000 = _t101*_t999;
  const double _t1001 = _t100*_t153;
  const double _t1002 = _t1001*_t134;
  const double _t1003 = _t135*_t155;
  const double _t1004 = _t135*_t160;
  const double _t1005 = _t378*_t67;
  const double _t1006 = _t1005*_t134;
  const double _t1007 = _t378*_t57;
  const double _t1008 = _t1007*_t153;
  const double _t1009 = _t366*_t558;
  const double _t1011 = _t138*_t597;
  const double _t1012 = _t1011*_t366;
  const double _t1014 = _t316*_t359;
  const double _t1015 = 0.4e1*_t361;
  const double _t1016 = _t153*_t57;
  const double _t1017 = _t1016*_t617;
  const double _t1018 = _t140*_t155;
  const double _t1019 = _t140*_t160;
  const double _t1020 = _t101*_t162;
  const double _t1021 = _t137*_t138;
  const double _t1022 = _t1020*_t1021;
  const double _t1023 = _t617*_t67;
  const double _t1024 = _t1023*_t134;
  const double _t1025 = 0.8e1*_t364;
  const double _t1026 = 0.12e2*_t102;
  const double _t1027 = 0.12e2*_t372;
  const double _t1028 = 0.12e2*_t311;
  const double _t1029 = 0.12e2*_t72;
  const double _t1030 = (0.1e1 / 0.9e1)*_t440;
  const double _t1031 = _t1030*_t327;
  const double _t1032 = _t43/pow(_t30, 0.9e1 / 0.2e1);
  const double _t1033 = _t139*_t366;
  const double _t1034 = _t1032*_t1033;
  const double _t1035 = _hc0[0]*_t368;
  const double _t1036 = _t101*_t138;
  const double _t1037 = _t1035*_t1036;
  const double _t1038 = _t1037*_t366;
  const double _t1039 = 0.4e1*_t370;
  const double _t1040 = _t145*_t78;
  const double _t1041 = (0.56e2 / 0.27e2)*_t1040;
  const double _t1042 = _t171*_t709;
  const double _t1043 = _t321*_t357;
  const double _t1044 = (0.1e1 / 0.3e1)*_t172;
  const double _t1045 = _t106*_t16;
  const double _t1046 = _t1045*_t134;
  const double _t1047 = (0.4e1 / 0.3e1)*_t174;
  const double _t1048 = 0.2e1*_t153;
  const double _t1049 = _t388*_t57;
  const double _t1051 = _t388*_t67;
  const double _t1052 = _t108*_t155;
  const double _t1053 = _t108*_t160;
  const double _t1054 = _t1050*_t321;
  const double _t1055 = _t1020*_t107;
  const double _t1056 = _t138*_t324;
  const double _t1057 = _t134*_t16;
  const double _t1058 = _t1056*_t1057;
  const double _t1059 = _t359*_t58;
  const double _t1060 = (0.2e1 / 0.3e1)*_t79;
  const double _t1061 = _t1060*_t323;
  const double _t1062 = _t139*_t323;
  const double _t1063 = (0.2e1 / 0.3e1)*_t172;
  const double _t1064 = _t101*_t106;
  const double _t1065 = _hc0[0]*_t1064;
  const double _t1066 = _t1063*_t383;
  const double _t1067 = _hc0[0]*_t174;
  const double _t1068 = _t1064*_t1067;
  const double _t1069 = (0.8e1 / 0.3e1)*_t174;
  const double _t1070 = _t1069*_t383;
  const double _t1071 = 0.4e1*_t389;
  const double _t1072 = _t1036*_t175*_t323;
  const double _t1073 = 0.2e1*_t325;
  const double _t1074 = _t32*_t367;
  const double _t1075 = _t1033*_t1074;
  const double _t1081 = _hc5[13]*_t168;
  const double _t1082 = _hc5[10]*_t143 + _t1081*_t403;
  const double _t1086 = -_hc4[11]*_t71 - _hc4[13]*_t62;
  const double _t1087 = -_hc4[11]*_t62 - _hc4[8]*_t71;
  const double _t1088 = _hc4[10]*_t143 + _hc4[7]*_t157 - _t1086*_t62 - _t1087*_t71;
  const double _t1089 = 0.3e1*_t411;
  const double _t1090 = _t424*_t68;
  const double _t1091 = 0.3e1*_t153;
  const double _t1092 = 0.4e1*_t70;
  const double _t1093 = 0.4e1*_t412;
  const double _t1094 = 0.4e1*_t425;
  const double _t1095 = 0.6e1*_t154;
  const double _t1096 = 0.6e1*_t164;
  const double _t1097 = 0.8e1*_t427;
  const double _t1098 = _t1092*_t72;
  const double _t1099 = _t1030*_t439;
  const double _t1100 = _t1078*_t34;
  const double _t1101 = (0.56e2 / 0.27e2)*_t442;
  const double _t1102 = _t443*_t709;
  const double _t1103 = _t153*_t33;
  const double _t1104 = (0.4e1 / 0.3e1)*_t1103;
  const double _t1105 = (0.2e1 / 0.3e1)*_t178;
  const double _t1106 = _hc0[0]*_t1103;
  const double _t1107 = _t1044*_t34;
  const double _t1108 = _t162*_t176;
  const double _t1109 = _t1047*_t34;
  const double _t1110 = 0.2e1*_t177;
  const double _t1111 = _t1048*_t444;
  const double _t1112 = 0.2e1*_t176*_t447;
  const double _t1113 = (0.2e1 / 0.3e1)*_t461;
  const double _t1114 = _t1063*_t449;
  const double _t1115 = _t1069*_t449;
  const double _t1116 = (0.1e1 / 0.216e3)*_hc2[4]*_t1100*_t77/(M_PI * M_CBRTPI) + _hc3[5]*_t1077 - _t1031*_t449 - _t1041*_t449 - _t1042*_t449 + _t1044*_t1106 + _t1044*_t1108 + _t1047*_t1108 - _t1060*_t176*_t424 + _t1067*_t1104 + _t1089*_t426 + _t1090*_t1091 + _t1092*_t413 + _t1092*_t421 + _t1093*_t72 + _t1094*_t72 + _t1095*_t155 + _t1095*_t160 + _t1096*_t155 + _t1096*_t160 + _t1097*_t72 + _t1098*_t160 + _t1098*_t429 - _t1099*_t72 - _t1101*_t72 - _t1102*_t72 - _t1104*_t447 - _t1105*_t413 - _t1105*_t421 + _t1107*_t155 + _t1107*_t160 + _t1109*_t155 + _t1109*_t160 - _t1110*_t155 - _t1110*_t160 - _t1111*_t72 - _t1112*_t72 - _t1113*_t160 - _t1113*_t429 + _t1114*_t72 + _t1115*_t72 + _t156*_t160 + _t156*_t429 + _t156*(-_hc1[5]*_t456 - _hc4[1]*_t1085 + (0.1e1 / 0.2e1)*_t158*_t2*_t3*_t7 + 0.4e1*_t159*_t64*_t9) + (_t160 * _t160)*_t35 + _t161*_t429 + _t163*(-_hc0[5]*_t393 + (0.4e1 / 0.9e1)*_t152*_t2*_t3*_t64 - 0.280e3 / 0.27e2*_t397 - 0.28e2 / 0.27e2*_t399 - _t404*_t71 - _t410*_t62) + _t173*_t440*_t820 + _t181*_t421 + (0.140e3 / 0.81e2)*_t254*_t395 + _t35*(_t72 * _t72 * _t72 * _t72) + _t35*(-_hc1[5]*_t1077 - 0.3640e4 / 0.81e2*_hc4[1]*_t1079 - _t1085*_t420 + (0.14e2 / 0.9e1)*_t145*_t158*_t2*_t3 + (0.280e3 / 0.9e1)*_t159*_t395*_t9 + (0.1e1 / 0.6e1)*_t2*_t3*_t7*(-_hc1[9]*_t393 - _hc4[6]*_t415 - _t1088*_t71 + (0.56e2 / 0.9e1)*_t145*_t417*_t9 + (0.4e1 / 0.9e1)*_t2*_t3*_t416*_t64 - _t62*(_hc1[12]*_t143 + _hc4[10]*_t157 - _t1086*_t71 - _t62*(-_hc1[14]*_t62 - _hc4[13]*_t71))) - _t418*_t456 + (0.4e1 / 0.3e1)*_t64*_t9*(-_hc4[2]*_t415 - _hc4[6]*_t393 - _t1088*_t62 + (0.56e2 / 0.9e1)*_t145*_t419*_t9 + (0.4e1 / 0.9e1)*_t2*_t3*_t417*_t64 - _t71*(_hc4[3]*_t157 + _hc4[7]*_t143 - _t1087*_t62 - _t71*(-_hc4[4]*_t71 - _hc4[8]*_t62)))) + (0.80e2 / 0.81e2)*_t398*_t443 - 0.2e1 / 0.3e1*_t411*_t444 + _t69*((0.280e3 / 0.81e2)*_hc0[5]*_t1076 + (0.7280e4 / 0.81e2)*_hc5[1]*_t1079 + (0.280e3 / 0.27e2)*_t1080*_t149 + _t1083*_t410 + (0.56e2 / 0.3e1)*_t146*_t404 - 0.28e2 / 0.9e1*_t152*_t392 - _t405*(-_hc5[6]*_t393 - _t1082*_t62 - 0.2e1 / 0.27e2*_t169*_t401*_t406) - _t63*(-_hc0[9]*_t393 - _hc5[10]*_t1084*_t4*_t9 - _hc5[6]*_t415 - _t1082*_t71 + (0.4e1 / 0.9e1)*_t2*_t3*_t409*_t64 - _t62*(_hc0[12]*_t143 + _hc5[10]*_t157 + _hc5[13]*_t150*_t408 - _t62*(-_hc0[14]*_t62 - _hc5[13]*_t71)))) + _t73*(_hc1[5]*_t394 + (0.560e3 / 0.27e2)*_hc4[1]*_t396 - 0.8e1 / 0.9e1*_t142*_t158 - 0.112e3 / 0.9e1*_t146*_t159 + _t405*_t420 + _t418*_t63);
  const double _t1118 = _t121*_t142;
  const double _t1119 = _t102*_t72;
  const double _t1120 = 0.12e2*_t70;
  const double _t1121 = 0.2e1*_t178;
  const double _t1122 = _t34*_t72;
  const double _t1123 = -0.56e2 / 0.27e2*_hc3[5]*_t392 + _t1029*_t154 + _t1029*_t164 + _t1063*_t1122 + _t1069*_t1122 + _t1093 + _t1094 + _t1097 - _t1099 - _t1101 - _t1102 - _t1111 - _t1112 + _t1114 + _t1115 + _t1120*_t155 + _t1120*_t160 - _t1121*_t155 - _t1121*_t160 + 0.4e1*_t414 + 0.4e1*_t422 + 0.4e1*_t430 + 0.4e1*_t431 - 0.4e1*_t452;
  const double _t1126 = _hc3[8]*_t82 - _t975;
  const double _t1127 = _hc3[11]*_t82 + _t973;
  const double _t1128 = -_t1127*_t62 + _t972;
  const double _t1129 = _hc3[7]*_t114 + _t1126*_t40 + _t1128;
  const double _t1130 = _hc3[4]*_t82 + _t979;
  const double _t1131 = -_t1126*_t62 + _t978;
  const double _t1132 = -_t62*(_hc3[13]*_t82 + _t984) + _t983;
  const double _t1139 = _t195*_t411;
  const double _t1140 = _t413*_t92;
  const double _t1141 = _t421*_t92;
  const double _t1142 = _t498*_t999;
  const double _t1145 = _t378*_t90;
  const double _t1146 = 0.3e1*_t310;
  const double _t1147 = 0.3e1*_t488;
  const double _t1148 = _t504*_t558;
  const double _t1149 = _t201*_t429;
  const double _t1150 = _t160*_t201;
  const double _t1151 = _t1011*_t504;
  const double _t1152 = 0.3e1*_t196;
  const double _t1154 = _t520*_t67;
  const double _t1155 = 0.3e1*_t492;
  const double _t1156 = 0.3e1*_t493;
  const double _t1157 = 0.3e1*_t495;
  const double _t1158 = _t200*_t429;
  const double _t1159 = _t160*_t200;
  const double _t1160 = 0.9e1*_t102;
  const double _t1161 = 0.9e1*_t372;
  const double _t1162 = 0.9e1*_t379;
  const double _t1163 = _t327*_t440;
  const double _t1164 = _t327*_t441;
  const double _t1166 = _t1037*_t504;
  const double _t1167 = 0.3e1*_t505;
  const double _t1168 = _t1040*_t383;
  const double _t1169 = _t1040*_t511;
  const double _t1170 = _t171*_t383;
  const double _t1171 = _t171*_t511;
  const double _t1172 = _t321*_t487;
  const double _t1173 = (0.1e1 / 0.2e1)*_t172;
  const double _t1174 = _t1173*_t383;
  const double _t1175 = _t1051*_t134;
  const double _t1176 = _t322*_t72;
  const double _t1177 = 0.2e1*_t174;
  const double _t1178 = _t1177*_t383;
  const double _t1179 = _t1016*_t388;
  const double _t1180 = _t388*_t90;
  const double _t1181 = _t1180*_t153;
  const double _t1182 = _t155*_t203;
  const double _t1183 = _t16*_t193;
  const double _t1184 = _t1056*_t1183;
  const double _t1185 = _t1057*_t526;
  const double _t1186 = _t324*_t58;
  const double _t1187 = _t1186*_t494;
  const double _t1188 = _t160*_t203;
  const double _t1189 = _t162*_t498;
  const double _t1190 = _t107*_t1189;
  const double _t1191 = (0.1e1 / 0.6e1)*_t324;
  const double _t1192 = _t106*_t498;
  const double _t1193 = _hc0[0]*_t1192;
  const double _t1194 = _t515*_t72;
  const double _t1195 = _t325*_t72;
  const double _t1196 = 0.3e1*_t389;
  const double _t1197 = _t139*_t504;
  const double _t1198 = _t1074*_t79;
  const double _t1199 = _t1197*_t1198;
  const double _t1200 = 0.3e1*_t194;
  const double _t1201 = _t1005*_t193;
  const double _t1202 = 0.3e1*_t199;
  const double _t1203 = _t1020*_t198;
  const double _t1204 = _t193*_t310;
  const double _t1205 = _t1045*_t193;
  const double _t1206 = _t193*_t67;
  const double _t1207 = _t1206*_t388;
  const double _t1208 = _t525*_t72;
  const double _t1209 = _t197*_t323;
  const double _t1210 = _t1209*_t58;
  const double _t1211 = _t1209*_t175;
  const double _t1212 = _t101*_t1211;
  const double _t1213 = _t527*_t72;
  const double _t1214 = _t1091*_t747 + _t1091*_t752 + _t1200*_t155 + _t1200*_t160 + 0.3e1*_t1201 + _t1202*_t155 + _t1202*_t160 + 0.3e1*_t1203 + _t1204*_t459 + _t1205*_t384 + _t1205*_t386 - _t1207 - _t1208 + _t1210*_t384 + _t1210*_t386 - _t1212 - _t1213 + _t459*_t521;
  const double _t1215 = _t1116 + _t144*_t474;
  const double _t1217 = 0.6e1*_t1204 + _t194*_t459 + _t199*_t459 + 0.6e1*_t521 - _t525 - _t527;
  const double _t1218 = _hc3[1]*_t968;
  const double _t1219 = _hc3[7]*_t210 + _t1126*_t82 + _t1128;
  const double _t1220 = _t1219*_t62;
  const double _t1221 = _hc3[3]*_t210 + _t1130*_t82 + _t1131;
  const double _t1222 = _t62*(_hc3[10]*_t210 + _t1127*_t82 + _t1132);
  const double _t1223 = _t1001*_t219;
  const double _t1224 = _t155*_t220;
  const double _t1225 = _t160*_t220;
  const double _t1226 = _t1005*_t219;
  const double _t1228 = 0.2e1*_t547;
  const double _t1229 = 0.2e1*_t488;
  const double _t1231 = 0.4e1*_t194;
  const double _t1232 = _t1145*_t153;
  const double _t1233 = _t153*_t777;
  const double _t1234 = _t155*_t222;
  const double _t1236 = _t160*_t222;
  const double _t1237 = _t1189*_t198;
  const double _t1239 = 0.2e1*_t311;
  const double _t1240 = 0.2e1*_t548;
  const double _t1241 = 0.2e1*_t492;
  const double _t1242 = 0.2e1*_t493;
  const double _t1243 = 0.2e1*_t495;
  const double _t1244 = 0.2e1*_t550;
  const double _t1245 = 0.4e1*_t520;
  const double _t1246 = 0.4e1*_t199;
  const double _t1247 = _t1230*_t221;
  const double _t1248 = 0.8e1*_t1204;
  const double _t1249 = (0.1e1 / 0.18e2)*_t1163;
  const double _t1250 = _t1032*_t1165;
  const double _t1251 = _t1035*_t559;
  const double _t1252 = _t101*_t1251;
  const double _t1253 = 0.2e1*_t317;
  const double _t1254 = 0.2e1*_t557;
  const double _t1255 = 0.2e1*_t505;
  const double _t1256 = 0.2e1*_t560;
  const double _t1257 = 0.8e1*_t72;
  const double _t1258 = _t321*_t546;
  const double _t1259 = _t1045*_t219;
  const double _t1260 = (0.2e1 / 0.9e1)*_t172;
  const double _t1261 = (0.8e1 / 0.9e1)*_t174;
  const double _t1262 = _t1051*_t219;
  const double _t1263 = _t1186*_t549;
  const double _t1264 = (0.1e1 / 0.3e1)*_t565;
  const double _t1265 = _t1044*_t383;
  const double _t1266 = _t1044*_t511;
  const double _t1267 = _t1209*_t202;
  const double _t1268 = _t1067*_t1192;
  const double _t1269 = _t1047*_t383;
  const double _t1270 = _t1047*_t511;
  const double _t1271 = 0.2e1*_t389;
  const double _t1272 = _t1211*_t498;
  const double _t1273 = _t1198*_t559;
  const double _t1274 = _t1273*_t58;
  const double _t1275 = (0.1e1 / 0.3e1)*_t567;
  const double _t1276 = _hc3[1]*_t1124;
  const double _t1277 = 0.8e1*_t183;
  const double _t1280 = _hc3[2]*_t577 - _t1220 + _t1221*_t82 + _t1279*_t466 + _t144*_t467 + _t971;
  const double _t1285 = _t310*_t591;
  const double _t1287 = _t592*_t72;
  const double _t1288 = 0.3e1*_t221;
  const double _t1290 = 0.3e1*_t547;
  const double _t1291 = _t315*_t549;
  const double _t1292 = _t1291*_t498;
  const double _t1294 = _t594*_t72;
  const double _t1296 = 0.3e1*_t102;
  const double _t1297 = 0.3e1*_t550;
  const double _t1299 = _t193*_t221;
  const double _t1300 = 0.9e1*_t196;
  const double _t1301 = 0.9e1*_t489;
  const double _t1302 = 0.9e1*_t499;
  const double _t1303 = _t1251*_t498;
  const double _t1304 = _t1250*_t559;
  const double _t1305 = _t599*_t72;
  const double _t1306 = 0.3e1*_t560;
  const double _t1307 = _t321*_t591;
  const double _t1308 = _t1173*_t511;
  const double _t1309 = _t1177*_t511;
  const double _t1311 = _t16*_t526;
  const double _t1312 = _t202*_t549;
  const double _t1313 = _t567*_t72;
  const double _t1314 = _t1116 - _t204*_t980 + _t456*_t568 - _t62*(_hc3[6]*_t577 + _t1219*_t82 - _t1222 + _t1279*_t467 + _t144*_t472 + _t982);
  const double _t1315 = _t196*_t72;
  const double _t1316 = -_t1117*_t568 + _t1123 + (0.16e2 / 0.9e1)*_t142*_t204;
  const double _t1319 = _t597*_t90;
  const double _t1321 = _t219*_t221;
  const double _t1322 = 0.12e2*_t196;
  const double _t1323 = _t1295*_t321;
  const double _t1324 = _t1063*_t511;
  const double _t1325 = _t1069*_t511;
  const double _t1326 = _t225*_t646;
  const double _t1327 = _t235*_t614;
  const double _t1328 = _t59*_t660;
  const double _t1329 = _t625*_t662;
  const double _t1330 = _t1007*_t235;
  const double _t1331 = _t235*_t618;
  const double _t1332 = _t200*_t267;
  const double _t1333 = _t357*_t770;
  const double _t1334 = _t228*_t358;
  const double _t1335 = _t153*_t226;
  const double _t1336 = _t1335*_t797;
  const double _t1337 = _t226*_t44;
  const double _t1338 = _t1337*_t67;
  const double _t1339 = _t1338*_t134;
  const double _t1340 = _t226*_t57;
  const double _t1341 = _t1340*_t315;
  const double _t1342 = _t1049*_t235;
  const double _t1343 = _t226*_t617;
  const double _t1344 = _t155*_t227;
  const double _t1345 = _t160*_t227;
  const double _t1346 = 0.3e1*_t615;
  const double _t1347 = 0.3e1*_t626;
  const double _t1348 = _t228*_t372;
  const double _t1349 = _t228*_t311;
  const double _t1350 = _t228*_t374;
  const double _t1351 = _t228*_t376;
  const double _t1352 = _t228*_t497;
  const double _t1353 = _t228*_t379;
  const double _t1354 = _t228*_t361;
  const double _t1355 = _t101*_t226;
  const double _t1356 = _t1021*_t1355;
  const double _t1357 = _t1035*_t1340*_t138;
  const double _t1358 = _t1357*_t366;
  const double _t1359 = 0.3e1*_t228;
  const double _t1360 = 0.3e1*_t619;
  const double _t1361 = _t228*_t317;
  const double _t1362 = _t228*_t506;
  const double _t1363 = _t134*_t758;
  const double _t1364 = (0.1e1 / 0.2e1)*_t228;
  const double _t1365 = _t1064*_t630;
  const double _t1367 = _t1366*_t906;
  const double _t1368 = _hc4[1]*_t684;
  const double _t1369 = _t1368*_t171;
  const double _t1370 = (0.1e1 / 0.4e1)*_t634;
  const double _t1371 = (0.1e1 / 0.6e1)*_t171;
  const double _t1372 = _hc0[0]*_hc5[1];
  const double _t1373 = _t1372*_t629;
  const double _t1374 = _t1373*_t684;
  const double _t1376 = _t1373*_t78;
  const double _t1377 = (0.1e1 / 0.2e1)*_t634;
  const double _t1378 = (0.1e1 / 0.2e1)*_t635;
  const double _t1379 = _t632*_t72;
  const double _t1380 = _t57*_t631;
  const double _t1381 = _t138*_t1380*_t323;
  const double _t1383 = _hc5[1]*_t1382;
  const double _t1386 = _t406*_t94;
  const double _t1387 = _t1081*_t94;
  const double _t1388 = _hc4[2]*_t1080;
  const double _t1389 = _hc4[1]*_t1382;
  const double _t1390 = _t651*_t94;
  const double _t1391 = _t1390*_t398;
  const double _t1393 = -_hc4[11]*_t656 - _hc4[7]*_t639 - _hc4[8]*_t654;
  const double _t1394 = 0.2e1*_t426;
  const double _t1395 = _t662*_t68;
  const double _t1396 = 0.2e1*_t237;
  const double _t1397 = 0.3e1*_t236;
  const double _t1398 = 0.3e1*_t647;
  const double _t1399 = 0.3e1*_t663;
  const double _t1400 = 0.3e1*_t664;
  const double _t1401 = _t411*_t669;
  const double _t1402 = _t432*_t72;
  const double _t1403 = _t228*_t412;
  const double _t1404 = _t228*_t414;
  const double _t1405 = _t228*_t422;
  const double _t1406 = _t228*_t425;
  const double _t1407 = _t448*_t79;
  const double _t1408 = _t235*_t33;
  const double _t1409 = (0.1e1 / 0.2e1)*_t447;
  const double _t1410 = _t441*_t94;
  const double _t1411 = _t1078*_t251;
  const double _t1412 = _hc0[0]*_t1408;
  const double _t1413 = _t440*_t94;
  const double _t1414 = _hc4[1]*_t1100;
  const double _t1415 = (0.3e1 / 0.2e1)*_t244;
  const double _t1416 = (0.3e1 / 0.2e1)*_t670;
  const double _t1418 = (0.3e1 / 0.2e1)*_t248;
  const double _t1419 = (0.3e1 / 0.2e1)*_t674;
  const double _t1420 = (0.3e1 / 0.2e1)*_t677;
  const double _t1422 = _t1421*_t733;
  const double _t1423 = _t228*_t430;
  const double _t1424 = _t228*_t431;
  const double _t1425 = (0.1e1 / 0.2e1)*_t461;
  const double _t1426 = _t1103*_t630;
  const double _t1427 = _t679*_t78;
  const double _t1428 = _hc4[1]*_t1421;
  const double _t1429 = (0.1e1 / 0.12e2)*_t171;
  const double _t1430 = _t679*_t684;
  const double _t1431 = _t255*_t94;
  const double _t1432 = _t155*_t253;
  const double _t1433 = _t160*_t253;
  const double _t1434 = _t448*_t630;
  const double _t1435 = _t1366*_t255;
  const double _t1436 = _t1368*_t449;
  const double _t1437 = _t1429*_t683;
  const double _t1438 = (0.1e1 / 0.4e1)*_t256;
  const double _t1439 = _t684*_t733;
  const double _t1440 = (0.1e1 / 0.6e1)*_t1439;
  const double _t1441 = _t654*_t735;
  const double _t1442 = (0.1e1 / 0.2e1)*_t689;
  const double _t1443 = _t1048*_t1395 + _t1090*_t235 + _t1106*_t1370 + _t1108*_t1370 + _t1366*_t1427 - _t1367*_t449 + _t1394*_t646 + _t1397*_t155 + _t1397*_t160 + _t1398*_t72 + _t1399*_t72 + _t1400*_t72 + (0.1e1 / 0.2e1)*_t1401 + _t1402*_t267 - 0.1e1 / 0.2e1*_t1403 - 0.1e1 / 0.2e1*_t1404 - 0.1e1 / 0.2e1*_t1405 - 0.1e1 / 0.2e1*_t1406 - _t1407*_t662 - _t1408*_t1409 - _t1410*_t1411 + _t1412*_t384 + _t1412*_t386 + (0.1e1 / 0.72e2)*_t1413*_t1414 + _t1415*_t155 + _t1415*_t160 + _t1416*_t72 - _t1417*_t735 - _t1418*_t155 - _t1418*_t160 - _t1419*_t72 - _t1420*_t72 - 0.2e1 / 0.9e1*_t1422 - 0.1e1 / 0.2e1*_t1423 - 0.1e1 / 0.2e1*_t1424 - _t1425*_t267 - 0.1e1 / 0.4e1*_t1426 + (0.1e1 / 0.9e1)*_t1428*_t443 + _t1429*_t1430 - _t1429*_t1436 + (0.7e1 / 0.27e2)*_t1431*_t398 - 0.1e1 / 0.2e1*_t1432 - 0.1e1 / 0.2e1*_t1433 - _t1434*_t72 - _t1435*_t72 - _t1437*_t72 + _t1438*_t155 + _t1438*_t160 + _t1440*_t72 + _t1441*_t72 + _t1442*_t72 + _t156*(_t1396 + 0.2e1*_t239 + (0.1e1 / 0.4e1)*_t728) + _t160*_t247 + _t161*_t242 + _t163*(_t423*_t644 - _t62*_t641 + (0.14e2 / 0.9e1)*_t643) - _t177*_t242 - _t228*_t427 + _t242*_t435 + _t242*_t437 + _t242*_t450 + _t242*_t451 + _t243*_t429 + _t246*_t413 + _t246*_t421 + _t247*_t429 + _t35*((0.140e3 / 0.27e2)*_t1388 + (0.140e3 / 0.27e2)*_t1389 + (0.7e1 / 0.27e2)*_t1391 - _t1392*_t159 - _t144*_t657 - _t147*_t659 + _t420*_t639 + _t62*(_hc4[10]*_t4*_t653 + _hc4[6]*_t1385 + _hc4[7]*_t1384 - _t1393*_t71 - _t417*_t639 - _t62*(-_hc4[10]*_t639 - _hc4[11]*_t654 - _hc4[13]*_t656)) + _t71*(_hc4[2]*_t1385 + _hc4[3]*_t1384 - _t1393*_t62 - _t419*_t639 + _t653*_t824 - _t71*(-_hc4[3]*_t639 - _hc4[4]*_t654 - _hc4[8]*_t656))) + _t432*_t660 - _t445*_t646 - _t446*_t660 + _t660*_t73 - _t678*_t72 + _t69*(-0.280e3 / 0.27e2*_t1383 - _t1384*_t644 + (0.8e1 / 0.9e1)*_t2*_t3*_t64*_t641 - _t404*_t710 - _t63*(_hc5[6]*_t1385 + _t1386*_t407 - _t62*(-_hc5[10]*_t639 - _t1387*_t240))) + _t73*((0.1e1 / 0.3e1)*_t2*_t3*_t657*_t7 + (0.8e1 / 0.3e1)*_t64*_t659*_t9 - _t722);
  const double _t1444 = 0.6e1*_t70;
  const double _t1445 = _t256*_t72;
  const double _t1446 = _t253*_t72;
  const double _t1447 = _t1398 + _t1399 + _t1400 - _t1402*_t228 + _t1416 - _t1419 - _t1420 - _t1434 - _t1435 - _t1437 + _t1440 + _t1441 + _t1442 + _t1444*_t242 + (0.1e1 / 0.2e1)*_t1445 - _t1446 - _t178*_t242 + _t236*_t459 + 0.3e1*_t661 + 0.3e1*_t665 + 0.3e1*_t671 + 0.3e1*_t672 + 0.3e1*_t673 - 0.3e1 / 0.2e1*_t675 - 0.3e1 / 0.2e1*_t676 - _t678;
  const double _t1448 = _t1*(_t1046*_t1370 + _t1050*_t1343 + _t1062*_t1370 + _t1065*_t1377 - _t108*_t242 - _t1119*_t1359 + 0.3e1*_t1326 + 0.3e1*_t1327 + 0.3e1*_t1328 + 0.3e1*_t1329 + 0.3e1*_t1330 + 0.3e1*_t1331 + 0.3e1*_t1332 + _t1333 - 0.1e1 / 0.2e1*_t1334 + (0.3e1 / 0.2e1)*_t1336 + (0.3e1 / 0.2e1)*_t1339 + _t1341*_t359 - _t1342 + 0.3e1*_t1344 + 0.3e1*_t1345 + _t1346*_t72 + _t1347*_t72 - 0.3e1 / 0.2e1*_t1348 - 0.3e1 / 0.2e1*_t1349 - 0.3e1 / 0.2e1*_t1350 - 0.3e1 / 0.2e1*_t1351 - 0.3e1 / 0.2e1*_t1352 - 0.3e1 / 0.2e1*_t1353 - 0.1e1 / 0.2e1*_t1354 + (0.3e1 / 0.2e1)*_t1356 + _t1358 + _t1360*_t72 - 0.3e1 / 0.2e1*_t1361 - 0.3e1 / 0.2e1*_t1362 - 0.1e1 / 0.2e1*_t1363 - _t1364*_t370 - 0.1e1 / 0.2e1*_t1365 - _t1367*_t383 - _t1369*_t760 + _t1371*_t1374 + _t1375*_t1376 + _t1378*_t72 - _t1379 - 0.1e1 / 0.2e1*_t1381 + _t1443 - _t228*_t364 + _t242*_t313 + _t242*_t319 + _t242*_t381 + _t459*_t622) - _t1296*_t228 + _t1346 + _t1347 + _t1360 + _t1378 + _t1447 + _t227*_t459 - 0.3e1 / 0.2e1*_t616 - 0.3e1 / 0.2e1*_t620 + 0.6e1*_t622 - 0.3e1*_t628 - _t632 + 0.6e1*_t745;
  const double _t1449 = _t225*_t712;
  const double _t1450 = _t263*_t614;
  const double _t1451 = _t59*_t723;
  const double _t1452 = _t235*_t625;
  const double _t1453 = _t1007*_t263;
  const double _t1454 = _t263*_t618;
  const double _t1455 = _t200*_t729;
  const double _t1456 = _t226*_t797;
  const double _t1457 = _t1049*_t263;
  const double _t1458 = _t1375*_t906;
  const double _t1459 = _t1170*_t1368;
  const double _t1460 = _t1374*_t171;
  const double _t1461 = _t1376*_t94;
  const double _t1462 = _t1065*_t634;
  const double _t1463 = _t635*_t72;
  const double _t1466 = -_hc4[11]*_t716 - _hc4[7]*_t710 - _hc4[8]*_t714;
  const double _t1467 = 0.4e1*_t237;
  const double _t1468 = 0.3e1*_t264;
  const double _t1469 = 0.3e1*_t713;
  const double _t1470 = 0.3e1*_t725;
  const double _t1471 = 0.3e1*_t726;
  const double _t1472 = 0.3e1*_t244;
  const double _t1473 = _t1091*_t669;
  const double _t1474 = _t263*_t33;
  const double _t1475 = (0.1e1 / 0.18e2)*_t1411;
  const double _t1476 = _t250*_t263;
  const double _t1477 = (0.1e1 / 0.2e1)*_t256;
  const double _t1478 = _t1431*_t654;
  const double _t1479 = _t1371*_t683;
  const double _t1480 = (0.1e1 / 0.3e1)*_t1439;
  const double _t1481 = _t714*_t735;
  const double _t1482 = _t1048*_t845 - _t1084*_t735 + _t1090*_t263 + _t1106*_t1377 + _t1371*_t1430 - _t1371*_t1436 + _t1375*_t1427 + _t1394*_t712 + _t1401 + _t1402*_t729 - _t1403 - _t1404 - _t1405 - _t1406 - _t1407*_t235 - _t1409*_t1474 + _t1410*_t1414 - _t1413*_t1475 + _t1417*_t1431 - 0.4e1 / 0.9e1*_t1422 - _t1423 - _t1424 - _t1425*_t729 - 0.1e1 / 0.2e1*_t1426 + _t1428*_t171*_t173 - _t1432 - _t1433 - _t1458*_t449 + _t1468*_t155 + _t1468*_t160 + _t1469*_t72 + _t1470*_t72 + _t1471*_t72 + _t1472*_t155 + _t1472*_t160 + _t1473*_t72 + _t1476*_t384 + _t1476*_t386 + _t1477*_t155 + _t1477*_t160 - _t1478*_t72 - _t1479*_t72 + _t1480*_t72 + _t1481*_t72 + _t156*(_t1467 + 0.4e1*_t239 + _t241*_t5) + _t160*_t270 + _t161*_t267 + _t162*_t448*_t634 + _t163*(-_t62*_t711 + _t645) - _t177*_t267 - _t228*_t428 - _t228*_t433 - _t228*_t434 - _t228*_t436 - _t228*_t438 + _t267*_t435 + _t267*_t437 + _t267*_t450 + _t267*_t451 + _t268*_t429 + _t269*_t413 + _t269*_t421 + _t270*_t429 + _t35*((0.280e3 / 0.27e2)*_t1388 + (0.280e3 / 0.27e2)*_t1389 + (0.14e2 / 0.27e2)*_t1391 - _t144*_t719 - _t147*_t717 - 0.56e2 / 0.9e1*_t159*_t642 + _t420*_t710 + _t62*(_hc4[10]*_t721 + _hc4[6]*_t1392 + _hc4[7]*_t1464 - _t1466*_t71 - _t417*_t710 - _t62*(-_hc4[10]*_t710 - _hc4[11]*_t714 - _hc4[13]*_t716)) + _t71*(_hc4[2]*_t1392 + _hc4[3]*_t1464 + _hc4[7]*_t721 - _t1466*_t62 - _t419*_t710 - _t71*(-_hc4[3]*_t710 - _hc4[4]*_t714 - _hc4[8]*_t716))) + _t432*_t723 - _t445*_t712 - _t446*_t723 - _t680*_t72 + _t689*_t72 + _t69*(-0.560e3 / 0.27e2*_t1383 - _t1464*_t644 - _t1465*_t404 + (0.8e1 / 0.9e1)*_t2*_t3*_t64*_t711 - _t63*(_hc5[6]*_t1392 + (0.4e1 / 0.9e1)*_t1386*_t4 - _t62*(-_hc5[10]*_t710 - _t1387*_t266))) - _t72*_t732 + _t723*_t73 + _t73*(-_t1390*_t151 + (0.8e1 / 0.3e1)*_t159*_t64*_t94 + (0.1e1 / 0.3e1)*_t2*_t3*_t7*_t719 + (0.8e1 / 0.3e1)*_t64*_t717*_t9 - 0.56e2 / 0.9e1*_t648 - 0.56e2 / 0.9e1*_t650);
  const double _t1483 = _t1444*_t267 + _t1445 - 0.2e1*_t1446 + _t1469 + _t1470 + _t1471 + _t1473 - _t1478 - _t1479 + _t1480 + _t1481 - _t178*_t267 - _t228*_t435 - _t228*_t437 - _t228*_t457 - _t228*_t458 - _t228*_t460 + _t244*_t459 + _t264*_t459 + 0.6e1*_t671 + 0.6e1*_t672 - _t680 + _t689 + 0.3e1*_t724 + 0.3e1*_t730 - _t732;
  const double _t1484 = _t195*_t646;
  const double _t1485 = _t660*_t92;
  const double _t1486 = _t662*_t749;
  const double _t1487 = _t1145*_t235;
  const double _t1488 = _t201*_t267;
  const double _t1489 = 0.4e1*_t622;
  const double _t1490 = _t44*_t90;
  const double _t1491 = _t1335*_t1490;
  const double _t1492 = _t228*_t488;
  const double _t1493 = _t155*_t277;
  const double _t1494 = _t226*_t520;
  const double _t1495 = _t160*_t277;
  const double _t1496 = _t72*_t750;
  const double _t1497 = _t228*_t489;
  const double _t1498 = _t228*_t490;
  const double _t1499 = _t228*_t492;
  const double _t1500 = _t228*_t493;
  const double _t1501 = _t228*_t495;
  const double _t1502 = _t228*_t496;
  const double _t1503 = _t228*_t499;
  const double _t1504 = _t1180*_t235;
  const double _t1505 = _t1357*_t504;
  const double _t1506 = _t1192*_t630;
  const double _t1507 = _t511*_t906;
  const double _t1508 = _t1368*_t681;
  const double _t1509 = _t1046*_t634;
  const double _t1510 = _t1372*_t791;
  const double _t1511 = _t1510*_t684;
  const double _t1512 = _t1510*_t78;
  const double _t1513 = _t1193*_t634;
  const double _t1514 = (0.1e1 / 0.12e2)*_t634;
  const double _t1515 = 0.2e1*_t235;
  const double _t1516 = _t1355*_t198;
  const double _t1517 = _t1205*_t634;
  const double _t1518 = (0.1e1 / 0.6e1)*_t634;
  const double _t1519 = -_t1204*_t228 + _t1206*_t1337 - 0.1e1 / 0.3e1*_t1209*_t1380 + _t1210*_t1518 + _t1443 + _t1515*_t747 + _t1515*_t752 + _t1516 + (0.1e1 / 0.6e1)*_t1517 - 0.1e1 / 0.3e1*_t193*_t758 - _t228*_t521 + _t242*_t518 + _t242*_t523 - _t72*_t751 - _t72*_t756 + _t72*_t771 + _t72*_t772;
  const double _t1520 = _t383*_t906;
  const double _t1521 = _t171*_t734;
  const double _t1522 = _t1336 - _t1348 - _t1350 - _t1351 - _t1353 - 0.1e1 / 0.3e1*_t1365 + _t1373*_t1521 - 0.1e1 / 0.18e2*_t1459 + _t1461*_t151 + (0.1e1 / 0.3e1)*_t1462 - _t1520*_t688 + _t155*_t260 + _t160*_t260 - _t228*_t562 + _t700*_t72 - _t705*_t72 + _t706*_t72;
  const double _t1523 = _t1447 + _t773;
  const double _t1524 = _t1*(_t104*_t660 + _t105*_t267 + _t1062*_t1514 - _t1315*_t228 + 0.2e1*_t1326 + _t1327 + 0.2e1*_t1329 + 0.2e1*_t1330 + _t1331 + (0.1e1 / 0.2e1)*_t1339 + _t134*_t1494 + _t1341*_t494 - 0.2e1 / 0.3e1*_t1342 + _t1343*_t193 - 0.1e1 / 0.2e1*_t1349 + _t135*_t242 - 0.1e1 / 0.2e1*_t1352 + (0.1e1 / 0.2e1)*_t1356 - 0.1e1 / 0.6e1*_t1363 - _t1364*_t317 - _t1364*_t505 - _t1364*_t506 - 0.1e1 / 0.6e1*_t1381 + _t140*_t242 + _t1484 + _t1485 + _t1486 + _t1487 + _t1488 + _t1489*_t72 + (0.1e1 / 0.2e1)*_t1491 - 0.1e1 / 0.2e1*_t1492 + _t1493 + _t1495 + _t1496 - 0.1e1 / 0.2e1*_t1497 - 0.1e1 / 0.2e1*_t1498 - 0.1e1 / 0.2e1*_t1499 - 0.1e1 / 0.2e1*_t1500 - 0.1e1 / 0.2e1*_t1501 - 0.1e1 / 0.2e1*_t1502 - 0.1e1 / 0.2e1*_t1503 - 0.1e1 / 0.3e1*_t1504 + _t1505 - 0.1e1 / 0.6e1*_t1506 - _t1507*_t653 - _t1508*_t511 + (0.1e1 / 0.12e2)*_t1509 + _t1511*_t685 + _t1512*_t688 + (0.1e1 / 0.6e1)*_t1513 + _t1519 + _t1522 + _t206*_t242 - _t208*_t242 + _t242*_t508 - _t242*_t530 + _t487*_t770 + _t615*_t72 + _t619*_t72 - _t72*_t766 + _t72*_t768 + _t72*_t781) + _t1489 + _t1523 + _t621 + _t707 + 0.4e1*_t745 + _t783;
  const double _t1525 = _t195*_t712;
  const double _t1526 = _t723*_t92;
  const double _t1527 = _t235*_t749;
  const double _t1528 = _t1145*_t263;
  const double _t1529 = _t201*_t729;
  const double _t1530 = 0.4e1*_t697;
  const double _t1531 = 0.4e1*_t626;
  const double _t1532 = _t1180*_t263;
  const double _t1534 = _hc4[1]*_t734;
  const double _t1536 = _t232*_t252;
  const double _t1537 = _hc0[0]*_t629;
  const double _t1538 = _t1536*_t1537;
  const double _t1539 = _t1171*_t1368;
  const double _t1540 = _t1491 - _t1497 - _t1498 - _t1502 - _t1503 - 0.1e1 / 0.3e1*_t1506 - _t1507*_t688 + _t1510*_t1521 + _t1512*_t1533 + (0.1e1 / 0.3e1)*_t1513 - 0.1e1 / 0.18e2*_t1539 + _t155*_t281 + _t160*_t281 - _t228*_t507 + _t72*_t790 - _t72*_t792 + _t72*_t793;
  const double _t1541 = 0.4e1*_t748;
  const double _t1542 = 0.4e1*_t753;
  const double _t1543 = (0.1e1 / 0.3e1)*_t634;
  const double _t1544 = -_t106*_t193*_t704 - _t1209*_t57*_t704 + _t1210*_t1543 + _t1338*_t516 + _t1482 + 0.2e1*_t1516 + (0.1e1 / 0.3e1)*_t1517 + _t1541*_t72 + _t1542*_t72 - _t228*_t517 - _t228*_t519 - _t228*_t522 - _t228*_t524 + _t267*_t518 + _t267*_t523 + _t747*_t895 + _t752*_t895;
  const double _t1545 = 0.4e1*_t764;
  const double _t1546 = _t1483 + _t1541 + _t1542 - _t228*_t518 - _t228*_t523;
  const double _t1547 = _t235*_t774;
  const double _t1548 = _t235*_t777;
  const double _t1549 = 0.4e1*_t744;
  const double _t1550 = _t1338*_t219;
  const double _t1551 = _t228*_t547;
  const double _t1552 = _t1291*_t1340;
  const double _t1553 = _t72*_t775;
  const double _t1554 = _t198*_t226*_t498;
  const double _t1555 = _t228*_t548;
  const double _t1556 = _t228*_t550;
  const double _t1557 = _t228*_t551;
  const double _t1558 = _t1251*_t1340;
  const double _t1559 = _t72*_t778;
  const double _t1560 = _t219*_t758;
  const double _t1561 = _t1259*_t634;
  const double _t1562 = _t1209*_t631*_t90;
  const double _t1563 = _t1*(_t103*_t242 - _t109*_t242 - _t1119*_t228 + _t1267*_t1514 - _t1299*_t228 + _t1326 + _t1328 + _t1329 + _t1330 + _t1332 + (0.1e1 / 0.2e1)*_t1336 - 0.1e1 / 0.3e1*_t1342 + _t1344 + _t1345 - 0.1e1 / 0.2e1*_t1348 - 0.1e1 / 0.2e1*_t1350 - 0.1e1 / 0.2e1*_t1351 - 0.1e1 / 0.2e1*_t1353 - _t1364*_t557 - _t1364*_t560 - _t1364*_t561 - 0.1e1 / 0.6e1*_t1365 + _t1374*_t685 + _t1376*_t688 + (0.1e1 / 0.6e1)*_t1462 + 0.2e1*_t1484 + 0.2e1*_t1486 + 0.2e1*_t1487 + _t1494*_t516 - 0.2e1 / 0.3e1*_t1504 - _t1508*_t383 + _t1519 - _t1520*_t653 + _t1540 + _t1547 + _t1548 + _t1549*_t72 + (0.1e1 / 0.2e1)*_t1550 - 0.1e1 / 0.2e1*_t1551 + _t1552 + _t1553 + (0.1e1 / 0.2e1)*_t1554 - 0.1e1 / 0.2e1*_t1555 - 0.1e1 / 0.2e1*_t1556 - 0.1e1 / 0.2e1*_t1557 + _t1558 + _t1559 - 0.1e1 / 0.6e1*_t1560 + (0.1e1 / 0.12e2)*_t1561 - 0.1e1 / 0.6e1*_t1562 + _t207*_t267 + _t220*_t242 + _t222*_t242 + _t224*_t660 + _t242*_t563 - _t242*_t566 + _t546*_t770 + _t623*_t72 + _t626*_t72 - _t633*_t72 + _t636*_t72) + _t1523 + _t1549 + _t638 + 0.4e1*_t746 + _t780 + _t794;
  const double _t1564 = _t263*_t774;
  const double _t1565 = _t263*_t777;
  const double _t1566 = 0.4e1*_t763;
  const double _t1567 = _t1337*_t90;
  const double _t1568 = _t228*_t557;
  const double _t1569 = _t228*_t561;
  const double _t1570 = _t1511*_t171;
  const double _t1571 = _hc0[0]*_t791;
  const double _t1572 = _t1536*_t1571;
  const double _t1573 = (0.2e1 / 0.3e1)*_t767;
  const double _t1574 = 0.4e1*_t765;
  const double _t1575 = _t591*_t770;
  const double _t1576 = _t228*_t592;
  const double _t1577 = _t226*_t90;
  const double _t1578 = _t1291*_t1577;
  const double _t1579 = _t228*_t594;
  const double _t1580 = _t1251*_t1577;
  const double _t1581 = _t1152*_t228;
  const double _t1582 = (0.1e1 / 0.2e1)*_t767;
  const double _t1583 = _t72*_t759;
  const double _t1584 = _t1*(_t1193*_t1377 + _t1259*_t1370 + _t1267*_t1370 + _t1295*_t1494 - _t1321*_t228 - _t1364*_t599 - _t1367*_t511 - _t1369*_t761 + _t1371*_t1511 + _t1375*_t1512 + _t1443 + 0.3e1*_t1484 + 0.3e1*_t1485 + 0.3e1*_t1486 + 0.3e1*_t1487 + 0.3e1*_t1488 + (0.3e1 / 0.2e1)*_t1491 + 0.3e1*_t1493 + 0.3e1*_t1495 + 0.3e1*_t1496 - 0.3e1 / 0.2e1*_t1497 - 0.3e1 / 0.2e1*_t1498 - 0.3e1 / 0.2e1*_t1502 - 0.3e1 / 0.2e1*_t1503 - _t1504 - 0.1e1 / 0.2e1*_t1506 + 0.3e1*_t1547 + 0.3e1*_t1548 + (0.3e1 / 0.2e1)*_t1550 + 0.3e1*_t1553 + (0.3e1 / 0.2e1)*_t1554 - 0.3e1 / 0.2e1*_t1555 - 0.3e1 / 0.2e1*_t1557 + 0.3e1*_t1559 - 0.1e1 / 0.2e1*_t1560 - 0.1e1 / 0.2e1*_t1562 - 0.3e1 / 0.2e1*_t1568 - 0.3e1 / 0.2e1*_t1569 + _t1575 - 0.1e1 / 0.2e1*_t1576 + _t1578 - 0.1e1 / 0.2e1*_t1579 + _t1580 - _t1581*_t72 + _t1582*_t72 - _t1583 - _t203*_t242 + _t242*_t610 + _t242*_t611 + _t242*_t612 + _t459*_t744) + _t1447 - _t1581 + _t1582 + _t277*_t459 + 0.6e1*_t744 + 0.6e1*_t746 + 0.3e1*_t750 - 0.3e1*_t757 - _t759 + 0.3e1*_t775 - 0.3e1 / 0.2e1*_t776 + 0.3e1*_t778 - 0.3e1 / 0.2e1*_t779;
  const double _t1585 = _t225*_t816;
  const double _t1586 = _t134*_t911;
  const double _t1587 = _t57*_t798;
  const double _t1588 = _t1021*_t1587;
  const double _t1589 = _t614*_t801;
  const double _t1590 = _t135*_t804;
  const double _t1591 = _t135*_t806;
  const double _t1592 = _t135*_t808;
  const double _t1593 = _t614*_t810;
  const double _t1594 = _t618*_t801;
  const double _t1595 = _t140*_t804;
  const double _t1596 = _t140*_t806;
  const double _t1597 = _t140*_t808;
  const double _t1598 = _t618*_t810;
  const double _t1599 = 0.4e1*_t242;
  const double _t1600 = 0.2e1*_t846;
  const double _t1601 = -0.1e1 / 0.3e1*_t1408*_t630 + _t1412*_t1543 + _t1600*_t72 - _t228*_t647 - _t228*_t661 - _t228*_t663 - _t228*_t664 - _t228*_t665 - _t228*_t666 - _t228*_t668 - _t242*_t736 + _t242*_t737 + _t242*_t740 + _t267*_t270 + _t269*_t660 + _t646*_t669;
  const double _t1602 = _t1456*_t1515 + _t1599*_t227 + _t1601 - _t228*_t623 - _t228*_t624;
  const double _t1603 = _t72*_t799;
  const double _t1604 = _t625*_t801;
  const double _t1605 = _t102*_t806;
  const double _t1606 = _t102*_t808;
  const double _t1607 = _t200*_t806;
  const double _t1608 = _t200*_t808;
  const double _t1609 = _t72*_t802;
  const double _t1610 = _t625*_t810;
  const double _t1611 = _t102*_t804;
  const double _t1612 = _t200*_t804;
  const double _t1613 = _t289*_t78;
  const double _t1614 = _t1613*_t629;
  const double _t1615 = _hc4[1]*_t899;
  const double _t1616 = _t298*_t78;
  const double _t1617 = _t760*_t825;
  const double _t1618 = _hc4[2]*_t78;
  const double _t1619 = _t1373*_t906;
  const double _t1620 = _t1376*_t877 + _t1603 - 0.1e1 / 0.2e1*_t1604 + (0.1e1 / 0.2e1)*_t1605 + (0.1e1 / 0.2e1)*_t1606 + (0.1e1 / 0.2e1)*_t1607 + (0.1e1 / 0.2e1)*_t1608 - _t1609 - _t1610 - 0.1e1 / 0.2e1*_t1611 - 0.1e1 / 0.2e1*_t1612 - _t1614*_t843 - _t1615*_t760 - _t1616*_t1617 + _t1617*_t1618 + _t1619*_t881 - _t72*_t854;
  const double _t1622 = _hc5[1]*_t1621;
  const double _t1623 = _t148*_t283;
  const double _t1625 = _t283*_t400;
  const double _t1627 = _hc4[1]*_t1621;
  const double _t1628 = _t821/pow(_t1, 0.6e1);
  const double _t1630 = _t1629*_t651;
  const double _t1632 = _t1631*_t824;
  const double _t1633 = _t659*_t710;
  const double _t1637 = 0.2e1*_t817;
  const double _t1638 = _t68*_t801;
  const double _t1639 = _t153*_t1638;
  const double _t1640 = _t68*_t810;
  const double _t1641 = _t153*_t1640;
  const double _t1642 = (0.1e1 / 0.3e1)*_t444;
  const double _t1643 = _t154*_t804;
  const double _t1644 = _t156*_t804;
  const double _t1645 = _t161*_t804;
  const double _t1646 = _t164*_t804;
  const double _t1647 = _t154*_t806;
  const double _t1648 = _t154*_t808;
  const double _t1649 = _t156*_t806;
  const double _t1650 = _t161*_t806;
  const double _t1651 = _t164*_t806;
  const double _t1652 = _t156*_t808;
  const double _t1653 = _t161*_t808;
  const double _t1654 = _t164*_t808;
  const double _t1655 = _t1631*_t834;
  const double _t1657 = _t1656*_t833;
  const double _t1658 = _t72*_t830;
  const double _t1660 = _t167*_t78;
  const double _t1661 = _t1631*_t1660;
  const double _t1662 = _hc4[2]*_t1656;
  const double _t1663 = (0.1e1 / 0.72e2)*_t443;
  const double _t1664 = _t283*_t682;
  const double _t1665 = _t1656*_t298;
  const double _t1666 = _t1631*_t844;
  const double _t1667 = _t449*_t906;
  const double _t1668 = _t449*_t875;
  const double _t1669 = _hc4[1]*_t171*_t287;
  const double _t1670 = _hc4[1]*_t1427;
  const double _t1671 = _hc4[1]*_t1629*_t1660 - _hc4[2]*_t1661 + _t1395*_t1515 + _t1427*_t841 - _t1475*_t1669 - _t155*_t286 + _t155*_t292 - _t155*_t294 + _t1599*_t236 - _t160*_t286 + _t160*_t292 - _t160*_t294 - _t1616*_t1668 + _t1618*_t1668 + _t163*((0.1e1 / 0.24e2)*_t815 + (0.1e1 / 0.3e1)*_t890) + _t1637*_t72 - 0.1e1 / 0.4e1*_t1639 - 0.1e1 / 0.2e1*_t1641 - _t1642*_t816 - 0.1e1 / 0.4e1*_t1643 - 0.1e1 / 0.4e1*_t1644 - 0.1e1 / 0.4e1*_t1645 - 0.1e1 / 0.4e1*_t1646 + (0.1e1 / 0.4e1)*_t1647 + (0.1e1 / 0.4e1)*_t1648 + (0.1e1 / 0.4e1)*_t1649 + _t165*_t827 + (0.1e1 / 0.4e1)*_t1650 + (0.1e1 / 0.4e1)*_t1651 + (0.1e1 / 0.4e1)*_t1652 + (0.1e1 / 0.4e1)*_t1653 + (0.1e1 / 0.4e1)*_t1654 + (0.1e1 / 0.9e1)*_t1655 + _t1657*_t681 - _t1658 - _t1659*_t687 + _t1661*_t298 - _t1662*_t1663 + _t1663*_t1665 + (0.1e1 / 0.72e2)*_t1664*_t171 - 0.2e1 / 0.9e1*_t1666 - _t1667*_t841 + _t1670*_t843 - _t179*_t827 + _t243*_t267 - _t251*_t681*_t934 + _t35*(-_t159*_t1624 + (0.7e1 / 0.9e1)*_t1627 - 0.7e1 / 0.9e1*_t1628 + (0.1e1 / 0.18e2)*_t1630 - 0.1e1 / 0.18e2*_t1632 + _t1633 - 0.7e1 / 0.9e1*_t287*_t648 + _t62*((0.1e1 / 0.24e2)*_hc4[10]*_t168*_t2*_t283*_t3 - _hc4[11]*_t1636 + (0.1e1 / 0.3e1)*_hc4[6]*_t283*_t64 - _hc4[7]*_t1634 - _hc4[8]*_t1635) + _t71*((0.1e1 / 0.3e1)*_hc4[2]*_t283*_t64 - _hc4[3]*_t1634 - _hc4[4]*_t1635 + (0.1e1 / 0.24e2)*_hc4[7]*_t168*_t2*_t283*_t3 - _hc4[8]*_t1636)) + _t426*_t816 + _t69*(-0.14e2 / 0.9e1*_t1622 - _t1623*_t423 - _t63*(_hc5[6]*_t1624 + _t1625*_t1626)) - _t72*_t867 + _t72*_t868 + _t72*_t869 - _t72*_t871 - _t72*_t872 - _t72*_t873 - _t72*_t876 + _t72*_t878 + _t72*_t880 + _t72*_t882 + _t73*_t860;
  const double _t1672 = _t1599*_t246 + _t1600 - _t228*_t667 - _t228*_t691;
  const double _t1673 = _t1672 + _t799 + _t850 + _t851 + _t852 + _t853 + _t855;
  const double _t1674 = _t1637 + 0.2e1*_t828 + _t883;
  const double _t1675 = _t1*(_t104*_t827 + 0.2e1*_t1585 + (0.1e1 / 0.2e1)*_t1586 + (0.1e1 / 0.2e1)*_t1588 - 0.1e1 / 0.2e1*_t1589 - 0.1e1 / 0.4e1*_t1590 + (0.1e1 / 0.4e1)*_t1591 + (0.1e1 / 0.4e1)*_t1592 - _t1593 - 0.1e1 / 0.2e1*_t1594 - 0.1e1 / 0.4e1*_t1595 + (0.1e1 / 0.4e1)*_t1596 + (0.1e1 / 0.4e1)*_t1597 - _t1598 + _t1602 + _t1620 + _t1671) + _t1673 + _t1674;
  const double _t1678 = 0.2e1*_t857;
  const double _t1679 = _t669*_t712;
  const double _t1680 = _t246*_t723;
  const double _t1681 = _t72*_t862;
  const double _t1682 = _t72*_t829;
  const double _t1683 = _t1657*_t171;
  const double _t1684 = _t72*_t864;
  const double _t1685 = _t283*_t687;
  const double _t1687 = _t1100*_t287*_t681;
  const double _t1688 = _t1616*_t843;
  const double _t1689 = _t1411*_t1669;
  const double _t1690 = _t1476*_t634;
  const double _t1691 = _t1618*_t843;
  const double _t1692 = -_hc4[2]*_t1687 - _t1364*_t713 - _t1364*_t724 - _t1364*_t725 - _t1364*_t726 - _t1364*_t730 + _t1395*_t263 + _t1427*_t877 - 0.1e1 / 0.6e1*_t1474*_t630 - _t155*_t285 + _t155*_t291 - _t155*_t302 - _t160*_t285 + _t160*_t291 - _t160*_t302 + _t163*_t816 - 0.1e1 / 0.2e1*_t1639 - _t1641 - _t1642*_t856 - 0.1e1 / 0.2e1*_t1643 - 0.1e1 / 0.2e1*_t1644 - 0.1e1 / 0.2e1*_t1645 - 0.1e1 / 0.2e1*_t1646 + (0.1e1 / 0.2e1)*_t1647 + (0.1e1 / 0.2e1)*_t1648 + (0.1e1 / 0.2e1)*_t1649 + _t165*_t860 + (0.1e1 / 0.2e1)*_t1650 + (0.1e1 / 0.2e1)*_t1651 + (0.1e1 / 0.2e1)*_t1652 + (0.1e1 / 0.2e1)*_t1653 + (0.1e1 / 0.2e1)*_t1654 + (0.2e1 / 0.9e1)*_t1655 + _t1659*_t255 + _t1664*_t681 - 0.4e1 / 0.9e1*_t1666 - _t1667*_t877 + _t1670*_t881 + _t1678*_t72 + (0.1e1 / 0.2e1)*_t1679 + _t1680 + _t1681 - _t1682 + (0.1e1 / 0.18e2)*_t1683 - _t1684 - _t1685*_t423 + _t1686*_t874 - _t1686*_t879 + _t1687*_t298 - _t1688*_t449 - 0.1e1 / 0.9e1*_t1689 + (0.1e1 / 0.6e1)*_t1690 + _t1691*_t449 - _t179*_t860 + (_t235 * _t235)*_t68 + _t242*_t731 + _t244*_t267 + _t247*_t729 - _t248*_t267 - _t267*_t271 + _t267*_t273 + _t267*_t667 + _t35*(-_t159*_t1676 + (0.14e2 / 0.9e1)*_t1627 - 0.14e2 / 0.9e1*_t1628 + (0.1e1 / 0.9e1)*_t1630 - 0.1e1 / 0.9e1*_t1632 + _t1633 - _t287*_t649 + _t62*((0.1e1 / 0.12e2)*_hc4[10]*_t168*_t2*_t283*_t3 - _hc4[11]*_t859 + (0.2e1 / 0.3e1)*_hc4[6]*_t283*_t64 - _hc4[8]*_t1677 - _t287*_t655) + _t639*_t717 + _t71*((0.2e1 / 0.3e1)*_hc4[2]*_t283*_t64 - _hc4[4]*_t1677 + (0.1e1 / 0.12e2)*_hc4[7]*_t168*_t2*_t283*_t3 - _hc4[8]*_t859 - _t287*_t658)) + _t426*_t856 - _t686*_t934 + _t69*(-_t151*_t1623 - 0.28e2 / 0.9e1*_t1622 - _t63*(_hc5[6]*_t1676 + _t1625*_t240)) - _t72*_t831 + _t72*_t836 + _t72*_t837 - _t72*_t897 - _t72*_t898 - _t72*_t900 - _t72*_t901 + _t72*_t903 + _t72*_t904 + _t72*_t908 + _t73*_t893;
  const double _t1693 = _t1692 + (_t267 * _t267)*_t35;
  const double _t1694 = _t225*_t856;
  const double _t1695 = _t1456*_t263;
  const double _t1696 = _t702*_t907;
  const double _t1697 = _t1376*_t902 - _t1520*_t877 + _t1537*_t1696 - _t1604 + _t1605 + _t1606 + _t1607 + _t1608 - 0.2e1*_t1610 - _t1611 - _t1612 - _t1614*_t881 - _t1688*_t383 + _t1691*_t383 + _t72*_t886 - _t72*_t887 - _t72*_t888;
  const double _t1698 = _t104*_t860 + _t1586 + _t1588 - _t1589 - 0.1e1 / 0.2e1*_t1590 + (0.1e1 / 0.2e1)*_t1591 + (0.1e1 / 0.2e1)*_t1592 - 0.2e1*_t1593 - _t1594 - 0.1e1 / 0.2e1*_t1595 + (0.1e1 / 0.2e1)*_t1596 + (0.1e1 / 0.2e1)*_t1597 - 0.2e1*_t1598 + _t1602 + 0.2e1*_t1694 + _t1695 + _t1697 - _t228*_t697 - _t228*_t764 + _t260*_t267;
  const double _t1699 = 0.2e1*_t861;
  const double _t1700 = _t1678 + _t1699 + _t267*_t269 + _t862 - _t864 - _t865 + _t909;
  const double _t1701 = _t1672 + _t1700;
  const double _t1702 = _t1701 + _t889;
  const double _t1703 = _t225*_t891;
  const double _t1704 = _t227*_t267;
  const double _t1706 = _t1616*_t881;
  const double _t1707 = _t1618*_t881;
  const double _t1708 = _t702*_t899;
  const double _t1709 = _t232*_t907;
  const double _t1713 = _t327*_t824;
  const double _t1714 = 0.2e1*_t892;
  const double _t1715 = 0.2e1*_t228;
  const double _t1716 = (0.2e1 / 0.3e1)*_t835;
  const double _t1717 = _t1631*_t173;
  const double _t1718 = _t167*_t171;
  const double _t1719 = _t255*_t902;
  const double _t1720 = _t439*_t819;
  const double _t1721 = _t1616*_t1720;
  const double _t1722 = _t1618*_t1720;
  const double _t1723 = _t899*_t905;
  const double _t1724 = _t1709*_t250;
  const double _t1725 = -_t1048*_t1640 - _t1092*_t228*_t267 + _t1427*_t902 - _t1474*_t703 - _t151*_t1685 - _t1536*_t250*_t267 - _t155*_t305 + _t155*_t306 - _t155*_t307 - _t160*_t305 + _t160*_t306 - _t160*_t307 + _t1616*_t1717 - _t1618*_t1717 + _t163*_t856 - _t1639 - _t1642*_t891 - _t1643 - _t1644 - _t1645 - _t1646 + _t1647 + _t1648 + _t1649 + _t165*_t893 + _t1650 + _t1651 + _t1652 + _t1653 + _t1654 + (0.4e1 / 0.9e1)*_t1655 - 0.4e1*_t1658 - _t166*_t804 + _t166*_t806 + _t166*_t808 - _t1662*_t1718 + _t1664*_t685 + _t1665*_t1718 - 0.8e1 / 0.9e1*_t1666 - _t1667*_t902 + 0.2e1*_t1679 + 0.4e1*_t1680 + 0.4e1*_t1681 - 0.2e1*_t1682 + (0.1e1 / 0.9e1)*_t1683 - 0.4e1*_t1684 - 0.2e1 / 0.9e1*_t1689 + (0.2e1 / 0.3e1)*_t1690 + _t1696*_t176 - _t1706*_t449 + _t1707*_t449 + _t1714*_t72 - _t1715*_t713 - _t1715*_t724 - _t1715*_t725 - _t1715*_t726 - _t1716*_t72 - _t1719*_t72 - _t1721*_t72 + _t1722*_t72 + _t1723*_t72 + _t1724*_t72 - _t179*_t893 + _t244*_t896 + _t255*_t283*_t423 + (0.2e1 / 0.3e1)*_t256*_t267 + _t264*_t896 + _t268*_t729 + _t35*(_hc4[6]*_t1629*_t407 - _hc4[7]*_t1631*_t407 + _t1465*_t717 - _t159*_t1710 + (0.28e2 / 0.9e1)*_t1627 - 0.28e2 / 0.9e1*_t1628 - _t287*_t720 + _t62*((0.1e1 / 0.6e1)*_hc4[10]*_t168*_t2*_t283*_t3 - _hc4[11]*_t1712 + (0.4e1 / 0.3e1)*_hc4[6]*_t283*_t64 - _hc4[8]*_t1711 - _t287*_t718) + _t71*((0.4e1 / 0.3e1)*_hc4[2]*_t283*_t64 - _hc4[4]*_t1711 + (0.1e1 / 0.6e1)*_hc4[7]*_t168*_t2*_t283*_t3 - _hc4[8]*_t1712 - _t287*_t715)) + _t426*_t891 + _t69*(-0.56e2 / 0.9e1*_t1622 - _t1623*_t709 - _t63*(_hc5[6]*_t1710 + _t1625*_t266)) - _t729*_t741 + _t729*_t742 + _t73*(_t1713*_t819 + _t287*_t727 - _t651*_t902 - 0.8e1 / 0.3e1*_t818 + (0.8e1 / 0.3e1)*_t822) - 0.1e1 / 0.9e1*_t733*_t934 + _t845*_t895;
  const double _t1726 = -_t1257*_t294 - _t165*_t804 + _t165*_t806 + _t165*_t808 + _t1714 - _t1716 - _t1719 - _t1721 + _t1722 + _t1723 + _t1724 - _t181*_t804 + _t181*_t806 + _t181*_t808 - 0.2e1*_t829 - 0.4e1*_t830 + 0.4e1*_t862 + 0.8e1*_t863 - 0.4e1*_t864 - 0.4e1*_t865 + 0.4e1*_t866 - 0.4e1*_t870 + 0.2e1*_t894;
  const double _t1727 = _t1692 + _t243*_t729;
  const double _t1728 = _t195*_t816;
  const double _t1729 = _t193*_t911;
  const double _t1730 = _t1587*_t198;
  const double _t1731 = _t747*_t801;
  const double _t1732 = _t194*_t804;
  const double _t1733 = _t749*_t801;
  const double _t1734 = _t194*_t806;
  const double _t1735 = _t194*_t808;
  const double _t1736 = _t747*_t810;
  const double _t1737 = _t752*_t801;
  const double _t1738 = _t749*_t810;
  const double _t1739 = _t196*_t804;
  const double _t1740 = _t199*_t804;
  const double _t1741 = _t201*_t804;
  const double _t1742 = _t1613*_t791;
  const double _t1743 = _t196*_t806;
  const double _t1744 = _t196*_t808;
  const double _t1745 = _t199*_t806;
  const double _t1746 = _t201*_t806;
  const double _t1747 = _t199*_t808;
  const double _t1748 = _t201*_t808;
  const double _t1749 = _t752*_t810;
  const double _t1750 = _t1616*_t826;
  const double _t1751 = _t1618*_t826;
  const double _t1752 = _t1510*_t906;
  const double _t1753 = _t1601 + _t1671;
  const double _t1754 = _t1456*_t235 + _t1567*_t235 - _t228*_t622 - _t228*_t744 - _t228*_t745 - _t228*_t746 + _t242*_t260 + _t242*_t281;
  const double _t1755 = _t1672 + _t1674;
  const double _t1756 = _t1*(_t1376*_t841 - _t1507*_t823 + _t1512*_t841 - _t1520*_t823 + _t1585 - 0.1e1 / 0.4e1*_t1604 + (0.1e1 / 0.4e1)*_t1605 + (0.1e1 / 0.4e1)*_t1606 + (0.1e1 / 0.4e1)*_t1607 + (0.1e1 / 0.4e1)*_t1608 - 0.1e1 / 0.2e1*_t1610 - 0.1e1 / 0.4e1*_t1611 - 0.1e1 / 0.4e1*_t1612 - _t1614*_t875 + _t1619*_t843 + _t1728 + (0.1e1 / 0.2e1)*_t1729 + (0.1e1 / 0.2e1)*_t1730 - 0.1e1 / 0.2e1*_t1731 - 0.1e1 / 0.4e1*_t1732 - 0.1e1 / 0.4e1*_t1733 + (0.1e1 / 0.4e1)*_t1734 + (0.1e1 / 0.4e1)*_t1735 - _t1736 - 0.1e1 / 0.2e1*_t1737 - 0.1e1 / 0.2e1*_t1738 - 0.1e1 / 0.4e1*_t1739 - 0.1e1 / 0.4e1*_t1740 - 0.1e1 / 0.4e1*_t1741 - _t1742*_t875 + (0.1e1 / 0.4e1)*_t1743 + (0.1e1 / 0.4e1)*_t1744 + (0.1e1 / 0.4e1)*_t1745 + (0.1e1 / 0.4e1)*_t1746 + (0.1e1 / 0.4e1)*_t1747 + (0.1e1 / 0.4e1)*_t1748 - _t1749 - _t1750*_t383 - _t1750*_t511 + _t1751*_t383 + _t1751*_t511 + _t1752*_t843 + _t1753 + _t1754 + _t59*_t827 + _t72*_t800 - _t72*_t803 - _t72*_t811 + _t72*_t913 - _t72*_t915 - _t72*_t919 + _t827*_t92) + _t1755 + _t812 + _t920;
  const double _t1757 = _t1601 + _t1693;
  const double _t1758 = _t195*_t856;
  const double _t1759 = _t1567*_t263;
  const double _t1760 = _t267*_t277;
  const double _t1761 = _t100*_t516;
  const double _t1762 = _t72*_t912;
  const double _t1763 = _t72*_t914;
  const double _t1764 = _t761*_t825;
  const double _t1765 = _t1512*_t877 - _t1615*_t761 - _t1616*_t1764 + _t1618*_t1764 - 0.1e1 / 0.2e1*_t1733 - _t1738 - 0.1e1 / 0.2e1*_t1739 - 0.1e1 / 0.2e1*_t1741 - _t1742*_t843 + (0.1e1 / 0.2e1)*_t1743 + (0.1e1 / 0.2e1)*_t1744 + (0.1e1 / 0.2e1)*_t1746 + (0.1e1 / 0.2e1)*_t1748 + _t1752*_t881 + _t1762 - _t1763 - _t72*_t922;
  const double _t1766 = -_t1364*_t697 - _t1364*_t763 - _t1364*_t764 - _t1364*_t765 + _t1620 + _t1694 + (0.1e1 / 0.2e1)*_t1695 + _t1704 + _t1729 + _t1730 - _t1731 - 0.1e1 / 0.2e1*_t1732 + (0.1e1 / 0.2e1)*_t1734 + (0.1e1 / 0.2e1)*_t1735 - _t1737 - 0.1e1 / 0.2e1*_t1740 + (0.1e1 / 0.2e1)*_t1745 + (0.1e1 / 0.2e1)*_t1747 - 0.2e1*_t1749 + _t1754 + _t1758 + (0.1e1 / 0.2e1)*_t1759 + _t1760 - _t1761*_t810 + _t1765 + _t59*_t860 + _t860*_t92;
  const double _t1767 = _t1673 + _t1700 + _t923;
  const double _t1768 = _t195*_t891;
  const double _t1769 = -_t1507*_t877 + _t1512*_t902 + _t1571*_t1696 - _t1688*_t511 + _t1691*_t511 - _t1733 - 0.2e1*_t1738 - _t1739 - _t1741 - _t1742*_t881 + _t1743 + _t1744 + _t1746 + _t1748 + _t72*_t925 - _t72*_t926 - _t72*_t927;
  const double _t1770 = _t1601 + _t1727;
  const double _t1771 = _t219*_t911;
  const double _t1772 = _t198*_t798*_t90;
  const double _t1773 = _t774*_t801;
  const double _t1774 = _t220*_t804;
  const double _t1775 = _t220*_t806;
  const double _t1776 = _t220*_t808;
  const double _t1777 = _t774*_t810;
  const double _t1778 = _t777*_t801;
  const double _t1779 = _t222*_t804;
  const double _t1780 = _t222*_t806;
  const double _t1781 = _t222*_t808;
  const double _t1782 = _t777*_t810;
  const double _t1783 = _t1515*_t1567 + _t1599*_t277 - _t228*_t781 - _t228*_t782;
  const double _t1784 = _t1*(0.2e1*_t1728 + _t1753 + _t1765 + (0.1e1 / 0.2e1)*_t1771 + (0.1e1 / 0.2e1)*_t1772 - 0.1e1 / 0.2e1*_t1773 - 0.1e1 / 0.4e1*_t1774 + (0.1e1 / 0.4e1)*_t1775 + (0.1e1 / 0.4e1)*_t1776 - _t1777 - 0.1e1 / 0.2e1*_t1778 - 0.1e1 / 0.4e1*_t1779 + (0.1e1 / 0.4e1)*_t1780 + (0.1e1 / 0.4e1)*_t1781 - _t1782 + _t1783 + _t224*_t827) + _t1755 + _t923;
  const double _t1785 = 0.2e1*_t1758 + _t1759 + _t1769 + _t1771 + _t1772 - _t1773 - 0.1e1 / 0.2e1*_t1774 + (0.1e1 / 0.2e1)*_t1775 + (0.1e1 / 0.2e1)*_t1776 - 0.2e1*_t1777 - _t1778 - 0.1e1 / 0.2e1*_t1779 + (0.1e1 / 0.2e1)*_t1780 + (0.1e1 / 0.2e1)*_t1781 - 0.2e1*_t1782 + _t1783 + _t224*_t860 - _t228*_t763 - _t228*_t765 + _t267*_t281;
  const double _t1786 = _t1701 + _t928;
  const double _t1787 = _t168*_t289;
  const double _t1788 = _t1787*_t797;
  const double _t1789 = _hc4[3]*_t934;
  const double _t1790 = _t1789*_t59;
  const double _t1791 = _t934*_t944;
  const double _t1792 = _t1791*_t59;
  const double _t1793 = _hc4[1]*_t289;
  const double _t1794 = _t1793*_t797;
  const double _t1795 = (0.3e1 / 0.8e1)*_hc4[1]*_t937;
  const double _t1797 = _t1796*_t942;
  const double _t1798 = _hc4[2]*_t935;
  const double _t1799 = _hc5[1]*_t225;
  const double _t1801 = _hc5[1]*_t1800;
  const double _t1803 = _t148*_t1802;
  const double _t1804 = _hc4[1]*_t1800;
  const double _t1805 = _t237*_t931;
  const double _t1806 = _hc4[4]/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1807 = _t1802*_t651;
  const double _t1808 = _t1713*_t931;
  const double _t1810 = _hc4[8]*_t1809;
  const double _t1811 = _t801*_t845;
  const double _t1812 = _t70*_t934;
  const double _t1813 = _hc4[3]*_t1812;
  const double _t1814 = _t1812*_t944;
  const double _t1815 = _t1789*_t73;
  const double _t1816 = _t1791*_t73;
  const double _t1817 = _t228*_t817;
  const double _t1818 = _t810*_t845;
  const double _t1819 = _t228*_t828;
  const double _t1820 = _t236*_t804;
  const double _t1821 = _t243*_t804;
  const double _t1822 = _t70*_t942;
  const double _t1823 = _hc5[1]*_t163;
  const double _t1824 = _t1802*_t687;
  const double _t1827 = _t1809*_t298*_t687;
  const double _t1828 = _hc4[1]*_t1809*_t879;
  const double _t1829 = -0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t283*_t31*_t32*_t327*_t67 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t72*_t931 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[1]*_t14*_t235*_t283*_t31*_t32*_t7 - 0.3e1 / 0.8e1*_hc0[0]*_hc2[0]*_hc4[2]*_t14*_t168*_t31*_t32*_t67*_t931 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t72 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t72*_t929 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t827*_t94 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_t14*_t168*_t235*_t287*_t298*_t31*_t32 - _hc0[0]*_hc2[0]*_t14*_t31*_t32*(-_t1801 - 0.1e1 / 0.8e1*_t1803) - 0.1e1 / 0.8e1*_hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1078*_t283*_t3*_t31*_t32*_t75*_t76 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327*_t72 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t67*_t931 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_t14*_t16*_t242*_t283*_t31*_t32*_t7 - 0.3e1 / 0.8e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t72*_t931 - 0.3e1 / 0.8e1*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t67 - 0.3e1 / 0.8e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t67*_t7*_t929 - 0.3e1 / 0.2e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t816*_t94 - 0.3e1 / 0.4e1*_hc2[0]*_t14*_t16*_t168*_t242*_t287*_t298*_t31*_t32 - _hc2[0]*_t14*_t16*_t31*_t32*((0.1e1 / 0.2e1)*_t1804 - 0.1e1 / 0.2e1*_t1805 + _t1806*_t842 + (0.1e1 / 0.16e2)*_t1807 - 0.1e1 / 0.16e2*_t1808 + (0.1e1 / 0.48e2)*_t1810*_t4) - 0.3e1 / 0.2e1*_hc2[0]*_t14*_t168*_t242*_t287*_t289*_t31*_t32 - 0.1e1 / 0.8e1*_hc2[1]*_hc4[1]*_t1078*_t283*_t289*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.16e2*_hc2[1]*_hc4[1]*_t16*_t168*_t3*_t31*_t32*_t75*_t76*_t929 - 0.1e1 / 0.48e2*_hc2[1]*_hc4[3]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.48e2*_hc2[1]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76*_t944 - 0.1e1 / 0.16e2*_hc2[1]*_t16*_t298*_t3*_t31*_t32*_t327*_t75*_t76*_t931 - 0.1e1 / 0.8e1*_hc2[1]*_t289*_t3*_t31*_t32*_t327*_t75*_t76*_t931 + _t1795*_t70 + _t1795*_t73 + _t1796*_t1822 + _t1797*_t73 + (0.3e1 / 0.4e1)*_t1811 + (0.1e1 / 0.8e1)*_t1813 + (0.1e1 / 0.8e1)*_t1814 + (0.1e1 / 0.8e1)*_t1815 + (0.1e1 / 0.8e1)*_t1816 + (0.3e1 / 0.2e1)*_t1817 + (0.3e1 / 0.2e1)*_t1818 + (0.3e1 / 0.2e1)*_t1819 + (0.3e1 / 0.4e1)*_t1820 + (0.3e1 / 0.4e1)*_t1821 + (0.3e1 / 0.8e1)*_t1823*_t959 + (0.1e1 / 0.8e1)*_t1824 + (0.1e1 / 0.16e2)*_t1825*_t879 + _t1826*_t844 + (0.1e1 / 0.8e1)*_t1827 + (0.1e1 / 0.16e2)*_t1828 + (0.3e1 / 0.2e1)*_t242*_t285 + 0.3e1*_t242*_t294 + _t72*_t933 + _t72*_t936 + _t72*_t941;
  const double _t1830 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t57*_t931 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t57 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t57*_t7*_t929 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t57 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t57*_t931 - _t1788*_t932 - 0.1e1 / 0.8e1*_t1790 - 0.1e1 / 0.8e1*_t1792 - _t1794*_t935 - _t1795*_t59 - _t1797*_t59 - _t1798*_t1799 - _t1829) - _t946;
  const double _t1831 = _t1788*_t931;
  const double _t1832 = _t1794*_t934;
  const double _t1833 = _hc4[1]*_t952;
  const double _t1834 = _t932*_t942;
  const double _t1835 = _t934*_t950;
  const double _t1836 = _t1638*_t263;
  const double _t1837 = _t1640*_t263;
  const double _t1838 = _t264*_t804;
  const double _t1839 = _t268*_t804;
  const double _t1840 = _t267*_t294;
  const double _t1841 = _t1825*_t844;
  const double _t1842 = -_hc0[0]*_hc2[0]*_hc4[1]*_t14*_t235*_t283*_t31*_t32*_t7 - _hc0[0]*_hc2[0]*_t14*_t168*_t235*_t287*_t298*_t31*_t32 - _hc2[0]*_hc4[1]*_t14*_t16*_t242*_t283*_t31*_t32*_t7 - _hc2[0]*_t14*_t16*_t168*_t242*_t287*_t298*_t31*_t32 - 0.2e1*_hc2[0]*_t14*_t168*_t242*_t287*_t289*_t31*_t32 + _t1599*_t294 + _t1811 + 0.2e1*_t1818 + _t1820 + _t1821 + _t242*_t305;
  const double _t1843 = -0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t283*_t31*_t32*_t327*_t67 - 0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t72*_t931 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[1]*_t14*_t263*_t283*_t31*_t32*_t7 - 0.3e1 / 0.4e1*_hc0[0]*_hc2[0]*_hc4[2]*_t14*_t168*_t31*_t32*_t67*_t931 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t72 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t72*_t929 - 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t827*_t94 - 0.2e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t860*_t94 - 0.1e1 / 0.4e1*_hc0[0]*_hc2[0]*_t14*_t168*_t263*_t287*_t298*_t31*_t32 - _hc0[0]*_hc2[0]*_t14*_t31*_t32*(-0.2e1*_t1801 - 0.1e1 / 0.4e1*_t1803) - 0.1e1 / 0.4e1*_hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1078*_t283*_t3*_t31*_t32*_t75*_t76 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327*_t72 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t67*_t931 - 0.1e1 / 0.4e1*_hc2[0]*_hc4[1]*_t14*_t16*_t267*_t283*_t31*_t32*_t7 - 0.3e1 / 0.4e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t72*_t931 - 0.3e1 / 0.4e1*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t67 - 0.3e1 / 0.4e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t67*_t7*_t929 - _hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t816*_t94 - _hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t856*_t94 - 0.1e1 / 0.4e1*_hc2[0]*_t14*_t16*_t168*_t267*_t287*_t298*_t31*_t32 - _hc2[0]*_t14*_t16*_t31*_t32*(_t1626*_t1810 + _t1804 - _t1805 + _t1806*_t819 + (0.1e1 / 0.8e1)*_t1807 - 0.1e1 / 0.8e1*_t1808) - 0.1e1 / 0.2e1*_hc2[0]*_t14*_t168*_t267*_t287*_t289*_t31*_t32 - 0.1e1 / 0.4e1*_hc2[1]*_hc4[1]*_t1078*_t283*_t289*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.8e1*_hc2[1]*_hc4[1]*_t16*_t168*_t3*_t31*_t32*_t75*_t76*_t929 - 0.1e1 / 0.24e2*_hc2[1]*_hc4[3]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.24e2*_hc2[1]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76*_t944 - 0.1e1 / 0.8e1*_hc2[1]*_t16*_t298*_t3*_t31*_t32*_t327*_t75*_t76*_t931 - 0.1e1 / 0.4e1*_hc2[1]*_t289*_t3*_t31*_t32*_t327*_t75*_t76*_t931 + _t1798*_t1823 + (0.1e1 / 0.4e1)*_t1813 + (0.1e1 / 0.4e1)*_t1814 + (0.1e1 / 0.4e1)*_t1815 + (0.1e1 / 0.4e1)*_t1816 + _t1817 + _t1819 + _t1822*_t932 + (0.1e1 / 0.4e1)*_t1824 + (0.1e1 / 0.8e1)*_t1825*_t879 + (0.1e1 / 0.4e1)*_t1827 + (0.1e1 / 0.8e1)*_t1828 + _t1833*_t70 + _t1833*_t73 + _t1834*_t73 + (0.1e1 / 0.4e1)*_t1836 + (0.1e1 / 0.2e1)*_t1837 + (0.1e1 / 0.4e1)*_t1838 + (0.1e1 / 0.4e1)*_t1839 + _t1840 + (0.1e1 / 0.2e1)*_t1841 + _t1842 + _t228*_t857 + _t228*_t861 + _t267*_t286 + _t72*_t949 + _t72*_t951 + _t72*_t954;
  const double _t1844 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t57*_t931 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t57 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t57*_t7*_t929 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t57 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t57*_t931 - 0.1e1 / 0.4e1*_t1790 - 0.1e1 / 0.4e1*_t1792 - _t1799*_t1835 - 0.3e1 / 0.2e1*_t1831 - 0.3e1 / 0.2e1*_t1832 - _t1833*_t59 - _t1834*_t59 - _t1843) - _t956;
  const double _t1845 = _hc4[1]*_t937;
  const double _t1846 = (0.3e1 / 0.2e1)*_t1845;
  const double _t1848 = _t1847*_t942;
  const double _t1849 = 0.3e1*_t959;
  const double _t1851 = _t1806*_t287;
  const double _t1852 = -0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t283*_t31*_t32*_t327*_t67 - 0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t72*_t931 - _hc0[0]*_hc2[0]*_hc4[1]*_t14*_t263*_t283*_t31*_t32*_t7 - 0.3e1 / 0.2e1*_hc0[0]*_hc2[0]*_hc4[2]*_t14*_t168*_t31*_t32*_t67*_t931 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t72 - 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t72*_t929 - 0.4e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t860*_t94 - _hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t893*_t94 - _hc0[0]*_hc2[0]*_t14*_t168*_t263*_t287*_t298*_t31*_t32 - _hc0[0]*_hc2[0]*_t14*_t31*_t32*(-_hc5[6]*_t1850 - 0.4e1*_t1801) - 0.1e1 / 0.2e1*_hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1078*_t283*_t3*_t31*_t32*_t75*_t76 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327*_t72 - 0.3e1*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t67*_t931 - _hc2[0]*_hc4[1]*_t14*_t16*_t267*_t283*_t31*_t32*_t7 - 0.3e1 / 0.2e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t72*_t931 - 0.3e1 / 0.2e1*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t67 - 0.3e1 / 0.2e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t67*_t7*_t929 - 0.2e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t856*_t94 - 0.1e1 / 0.2e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t891*_t94 - _hc2[0]*_t14*_t16*_t168*_t267*_t287*_t298*_t31*_t32 - _hc2[0]*_t14*_t16*_t31*_t32*(-_t1396*_t931 + 0.2e1*_t1804 + (0.1e1 / 0.4e1)*_t1807 - 0.1e1 / 0.4e1*_t1808 + _t1810*_t240 + (0.2e1 / 0.3e1)*_t1851) - 0.2e1*_hc2[0]*_t14*_t168*_t267*_t287*_t289*_t31*_t32 - 0.1e1 / 0.2e1*_hc2[1]*_hc4[1]*_t1078*_t283*_t289*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.4e1*_hc2[1]*_hc4[1]*_t16*_t168*_t3*_t31*_t32*_t75*_t76*_t929 - 0.1e1 / 0.12e2*_hc2[1]*_hc4[3]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.12e2*_hc2[1]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76*_t944 - 0.1e1 / 0.4e1*_hc2[1]*_t16*_t298*_t3*_t31*_t32*_t327*_t75*_t76*_t931 - 0.1e1 / 0.2e1*_hc2[1]*_t289*_t3*_t31*_t32*_t327*_t75*_t76*_t931 + _t1364*_t892 + _t1364*_t894 + _t1640*_t895 + _t1678*_t228 + _t1699*_t228 + (0.1e1 / 0.2e1)*_t1813 + (0.1e1 / 0.2e1)*_t1814 + (0.1e1 / 0.2e1)*_t1815 + (0.1e1 / 0.2e1)*_t1816 + _t1822*_t1847 + _t1823*_t1835 + (0.1e1 / 0.2e1)*_t1824 + _t1826*_t879 + (0.1e1 / 0.2e1)*_t1827 + (0.1e1 / 0.4e1)*_t1828 + _t1836 + _t1838 + _t1839 + _t1841 + _t1842 + (0.3e1 / 0.2e1)*_t1845*_t70 + _t1846*_t73 + _t1848*_t73 + _t267*_t305 + _t294*_t896 + _t72*_t958 + _t72*_t961 + _t72*_t963;
  const double _t1853 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t57*_t931 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t57 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t57*_t7*_t929 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t57 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t57*_t931 - 0.1e1 / 0.2e1*_t1790 - 0.1e1 / 0.2e1*_t1792 - _t1799*_t1849 - 0.3e1*_t1831 - 0.3e1*_t1832 - _t1846*_t59 - _t1848*_t59 - _t1852) - _t964;
  const double _t1854 = 0.3e1*_t1845;
  const double _t1855 = _t931*_t942;
  const double _t1856 = 0.3e1*_t1855;
  const double _t1857 = 0.6e1*_t959;
  const double _t1858 = -0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t283*_t31*_t32*_t327*_t67 - 0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t72*_t931 - 0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_t14*_t263*_t283*_t31*_t32*_t7 - 0.3e1*_hc0[0]*_hc2[0]*_hc4[2]*_t14*_t168*_t31*_t32*_t67*_t931 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t72 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t72*_t929 - 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t893*_t94 - 0.3e1*_hc0[0]*_hc2[0]*_t14*_t168*_t263*_t287*_t298*_t31*_t32 - _hc0[0]*_hc2[0]*_t14*_t31*_t32*(-0.8e1*_t1801 - _t1803) - _hc0[0]*_hc2[1]*_hc4[2]*_hc5[1]*_t1078*_t283*_t3*_t31*_t32*_t75*_t76 - 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t31*_t32*_t327*_t72 - 0.6e1*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t31*_t32*_t67*_t931 - 0.3e1*_hc2[0]*_hc4[1]*_t14*_t16*_t267*_t283*_t31*_t32*_t7 - 0.3e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t31*_t32*_t72*_t931 - 0.3e1*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t31*_t32*_t327*_t67 - 0.3e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t67*_t7*_t929 - 0.3e1*_hc2[0]*_hc5[1]*_t14*_t31*_t32*_t7*_t891*_t94 - 0.3e1*_hc2[0]*_t14*_t16*_t168*_t267*_t287*_t298*_t31*_t32 - _hc2[0]*_t14*_t16*_t31*_t32*(_hc4[6]*_t1850 - _hc4[7]*_t1825*_t5 - _t1467*_t931 + 0.4e1*_t1804 + _t1810*_t266 + (0.4e1 / 0.3e1)*_t1851) - 0.6e1*_hc2[0]*_t14*_t168*_t267*_t287*_t289*_t31*_t32 - _hc2[1]*_hc4[1]*_t1078*_t283*_t289*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.2e1*_hc2[1]*_hc4[1]*_t16*_t168*_t3*_t31*_t32*_t75*_t76*_t929 - 0.1e1 / 0.6e1*_hc2[1]*_hc4[3]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76 - 0.1e1 / 0.6e1*_hc2[1]*_t1078*_t16*_t283*_t3*_t31*_t32*_t75*_t76*_t944 - 0.1e1 / 0.2e1*_hc2[1]*_t16*_t298*_t3*_t31*_t32*_t327*_t75*_t76*_t931 - _hc2[1]*_t289*_t3*_t31*_t32*_t327*_t75*_t76*_t931 + _t1359*_t892 + _t1359*_t894 + _t1468*_t804 + _t1813 + _t1814 + _t1815 + _t1816 + _t1823*_t1849 + _t1824 + (0.1e1 / 0.2e1)*_t1825*_t879 + _t1827 + (0.1e1 / 0.2e1)*_t1828 + 0.3e1*_t1836 + 0.6e1*_t1837 + 0.3e1*_t1839 + 0.12e2*_t1840 + 0.2e1*_t1841 + _t1845*_t432 + _t1854*_t73 + _t1855*_t432 + _t1856*_t73 + 0.6e1*_t267*_t285 + _t459*_t948 + _t459*_t953 + _t459*_t960;
  const double _t1859 = _t1490*_t1787;
  const double _t1860 = _t1789*_t92;
  const double _t1861 = _t1791*_t92;
  const double _t1862 = _t1490*_t1793;
  const double _t1863 = _hc5[1]*_t195;
  const double _t1864 = _t1*((0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t90*_t931 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t90 + (0.3e1 / 0.4e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t7*_t90*_t929 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t90 + (0.3e1 / 0.8e1)*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t90*_t931 - _t1795*_t92 - _t1797*_t92 - _t1798*_t1863 - _t1829 - _t1859*_t932 - 0.1e1 / 0.8e1*_t1860 - 0.1e1 / 0.8e1*_t1861 - _t1862*_t935) - _t946;
  const double _t1865 = _t1859*_t931;
  const double _t1866 = _t1862*_t934;
  const double _t1867 = _t1*(0.3e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t90*_t931 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t90 + (0.3e1 / 0.2e1)*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t7*_t90*_t929 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t90 + (0.3e1 / 0.4e1)*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t90*_t931 - _t1833*_t92 - _t1834*_t92 - _t1835*_t1863 - _t1843 - 0.1e1 / 0.4e1*_t1860 - 0.1e1 / 0.4e1*_t1861 - 0.3e1 / 0.2e1*_t1865 - 0.3e1 / 0.2e1*_t1866) - _t956;
  const double _t1868 = _t1*(0.6e1*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t90*_t931 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t90 + 0.3e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t7*_t90*_t929 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t90 + (0.3e1 / 0.2e1)*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t90*_t931 - _t1846*_t92 - _t1848*_t92 - _t1849*_t1863 - _t1852 - 0.1e1 / 0.2e1*_t1860 - 0.1e1 / 0.2e1*_t1861 - 0.3e1*_t1865 - 0.3e1*_t1866) - _t964;
  const double _t1870 = _t1869*_t245;
  const double _t1872 = _t1871*_t930;
  const double _t1873 = _hc4[1]*_t168*_t1871*_t245;
  const double _t1876 = _t1875*_t245;
  const double _t1877 = _t1078*_t245*_t931;
  const double _t1878 = _hc4[3]*_t1877;
  const double _t1879 = _t1869*_t96;
  const double _t1880 = _hc4[2]*_t168;
  const double _t1881 = _t1871*_t35;
  const double _t1882 = (0.15e2 / 0.16e2)*_t1881;
  const double _t1883 = _t1874*_t35;
  const double _t1884 = (0.3e1 / 0.8e1)*_t1883;
  const double _t1885 = _t1078*_t943;
  const double _t1886 = _hc4[4]*_t1885;
  const double _t1887 = _t1874*_t940;
  const double _t1888 = _t1078*_t290;
  const double _t1889 = _t1888*_t932;
  const double _t1890 = _t1877*_t944;
  const double _t1891 = _hc4[2]*_t96;
  const double _t1892 = _t1874*_t1891;
  const double _t1893 = _hc4[3]*_t1078*_t931*_t96;
  const double _t1894 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t1885;
  const double _t1895 = ((_hc4[2]) * (_hc4[2]));
  const double _t1896 = _t1885*_t1895;
  const double _t1897 = _hc4[2]*_t298;
  const double _t1898 = _t1885*_t1897;
  const double _t1899 = _t1*(_hc4[1]*_t1877*_t950 + _hc4[2]*_t1876 - _hc4[2]*_t1889 + _hc4[3]*_t1884 - 0.15e2 / 0.8e1*_t1870 + (0.15e2 / 0.8e1)*_t1872 - 0.15e2 / 0.4e1*_t1873 - _t1876*_t298 - 0.1e1 / 0.2e1*_t1878 + (0.15e2 / 0.16e2)*_t1879 - _t1880*_t1882 + _t1882*_t942 + _t1884*_t944 - 0.1e1 / 0.16e2*_t1886 + (0.9e1 / 0.4e1)*_t1887 + _t1889*_t298 - 0.1e1 / 0.2e1*_t1890 - 0.9e1 / 0.8e1*_t1892 + (0.1e1 / 0.4e1)*_t1893 + (0.1e1 / 0.16e2)*_t1894 + (0.3e1 / 0.16e2)*_t1896 - 0.3e1 / 0.8e1*_t1898);
  const double _t1900 = _t1874*_t245;
  const double _t1901 = (0.9e1 / 0.2e1)*_t1900;
  const double _t1902 = (0.15e2 / 0.8e1)*_t1881;
  const double _t1903 = (0.3e1 / 0.4e1)*_t1883;
  const double _t1904 = _t1888*_t931;
  const double _t1905 = _hc4[1]*_hc4[2]*_t1877;
  const double _t1906 = _t1904*_t298;
  const double _t1907 = _t1078*_t955;
  const double _t1908 = _t1*(_hc4[2]*_t1901 + _hc4[3]*_t1903 - 0.15e2 / 0.4e1*_t1870 + (0.15e2 / 0.4e1)*_t1872 - 0.15e2 / 0.2e1*_t1873 - _t1875*_t1891 - _t1878 + (0.15e2 / 0.8e1)*_t1879 - _t1880*_t1902 - 0.1e1 / 0.8e1*_t1886 + (0.9e1 / 0.2e1)*_t1887 - _t1890 + (0.1e1 / 0.2e1)*_t1893 + (0.1e1 / 0.8e1)*_t1894 + (0.3e1 / 0.8e1)*_t1896 - _t1897*_t1907 - _t1901*_t298 + _t1902*_t942 + _t1903*_t944 - _t1904*_t950 + 0.3e1*_t1905 + (0.3e1 / 0.2e1)*_t1906);
  const double _t1909 = 0.9e1*_t1900;
  const double _t1910 = (0.15e2 / 0.4e1)*_t1881;
  const double _t1911 = (0.3e1 / 0.2e1)*_t1883;
  const double _t1912 = _hc4[2]*_t1904;
  const double _t1913 = _t1*(_hc4[2]*_t1909 + _hc4[3]*_t1911 - 0.15e2 / 0.2e1*_t1870 + (0.15e2 / 0.2e1)*_t1872 - 0.15e2*_t1873 - 0.2e1*_t1878 + (0.15e2 / 0.4e1)*_t1879 - _t1880*_t1910 - _t1885*_t298*_t950 - 0.1e1 / 0.4e1*_t1886 + 0.9e1*_t1887 - 0.2e1*_t1890 - 0.9e1 / 0.2e1*_t1892 + _t1893 + (0.1e1 / 0.4e1)*_t1894 + _t1895*_t1907 + 0.6e1*_t1905 + 0.3e1*_t1906 - _t1909*_t298 + _t1910*_t942 + _t1911*_t944 - 0.3e1*_t1912);
  const double _t1914 = 0.18e2*_t1900;
  const double _t1915 = (0.15e2 / 0.2e1)*_t1881;
  const double _t1916 = 0.3e1*_t1883;
  const double _t1917 = _t1*(_hc4[2]*_t1914 + _hc4[3]*_t1916 - 0.15e2*_t1870 + 0.15e2*_t1872 - 0.30e2*_t1873 - 0.4e1*_t1878 + (0.15e2 / 0.2e1)*_t1879 - _t1880*_t1915 - 0.1e1 / 0.2e1*_t1886 + 0.18e2*_t1887 - 0.4e1*_t1890 - 0.9e1*_t1892 + 0.2e1*_t1893 + (0.1e1 / 0.2e1)*_t1894 + (0.3e1 / 0.2e1)*_t1896 - 0.3e1*_t1898 + 0.12e2*_t1905 + 0.6e1*_t1906 - 0.6e1*_t1912 - _t1914*_t298 + _t1915*_t942 + _t1916*_t944);
  const double _t1918 = 0.36e2*_t1900;
  const double _t1919 = 0.15e2*_t1881;
  const double _t1920 = 0.6e1*_t1883;
  const double d4F_dna4 = _t1*(_hc3[1]*_t969 + 0.4e1*_t1000 + 0.6e1*_t1002 + 0.6e1*_t1003 + 0.6e1*_t1004 + 0.6e1*_t1006 + 0.8e1*_t1008 + _t1009*_t1010 + _t1012*_t1013 + 0.4e1*_t1014 + _t1015*_t72 + 0.6e1*_t1017 + 0.6e1*_t1018 + 0.6e1*_t1019 + 0.6e1*_t1022 + 0.8e1*_t1024 + _t1025*_t72 + _t1026*_t155 + _t1026*_t160 + _t1027*_t72 + _t1028*_t72 + _t1029*_t317 + _t1029*_t379 - _t1031*_t383 + _t1034*(-0.7e1 / 0.2e1*_t50 - 0.7e1 / 0.2e1*_t56) + 0.4e1*_t1038 + _t1039*_t72 - _t1041*_t383 - _t1042*_t383 - 0.2e1 / 0.3e1*_t1043 + _t1044*_t1046 + _t1044*_t1062 + _t1046*_t1047 + _t1047*_t1062 - _t1048*_t1049 - _t1050*_t1051 - 0.2e1*_t1052 - 0.2e1*_t1053 - _t1054*_t72 - 0.2e1*_t1055 - 0.4e1 / 0.3e1*_t1058 - _t1059*_t1061 - _t1060*_t1075 + _t1063*_t1065 + _t1066*_t72 + (0.8e1 / 0.3e1)*_t1068 + _t1070*_t72 - _t1071*_t72 - 0.2e1*_t1072 - _t1073*_t72 + _t1116 + 0.3e1*_t115*_t338 + 0.3e1*_t118*_t331 - _t121*_t980 + _t160*_t529 + _t344*_t456 + 0.3e1*_t357*_t363 + 0.3e1*_t359*_t993 + _t360*(-0.3e1 / 0.2e1*_t350 - 0.3e1 / 0.2e1*_t356) + _t369*(-0.5e1 / 0.2e1*_t127 - 0.5e1 / 0.2e1*_t133) + _t40*(_hc3[2]*_t331 + _t144*_t335 + _t337*_t340 + _t40*(_hc3[3]*_t115 + _t40*(_hc3[4]*_t40 + _t979) - _t62*_t976 + _t978) - _t62*_t977 + _t971) + _t429*_t529 - _t62*(_hc3[6]*_t331 + _t144*_t343 + _t335*_t340 + _t40*_t977 - _t62*(_hc3[10]*_t115 + _t40*_t974 - _t62*(_hc3[13]*_t40 + _t984) + _t983) + _t982) + _t72*_t998 + _t91*(-0.1e1 / 0.2e1*my_piecewise3(_t19, 0, (_t126 * _t126)*_t583 - 0.20e2 / 0.9e1*_t126*_t988 + (0.40e2 / 0.9e1)*_t186*_t348 + (_t46 * _t46 * _t46 * _t46)*_t986 + _t88*my_piecewise3(_t21, _t969, 0)) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, (_t128 * _t128)*_t588 - 0.20e2 / 0.9e1*_t128*_t992 + (0.40e2 / 0.9e1)*_t190*_t351 + (_t52 * _t52 * _t52 * _t52)*_t990 + _t85*my_piecewise3(_t27, -_t969, 0))) + 0.4e1*_t994 + 0.4e1*_t995 + 0.4e1*_t996 + 0.4e1*_t997) + _t1015 + _t1025 + _t1027 + _t1028 + _t1039 - _t1054 + _t1066 + _t1070 - _t1071 - _t1073 - _t1117*_t344 + (0.16e2 / 0.9e1)*_t1118 + 0.24e2*_t1119 + _t1123 + 0.8e1*_t115*_t118 + 0.12e2*_t317 + 0.4e1*_t332 + 0.4e1*_t339 + 0.12e2*_t374 + 0.12e2*_t376 + 0.12e2*_t379 - 0.4e1*_t390 + 0.12e2*_t497 + 0.12e2*_t506 + _t998;
  const double d4F_dna3_dnb = _t1*(_hc3[1]*_t1125 + 0.3e1*_t1000 + 0.3e1*_t1006 + 0.6e1*_t1008 + _t1009*_t494 + _t1012*_t193 + _t1013*_t1154 + _t1014 + 0.3e1*_t1022 + _t1023*_t1153 + 0.2e1*_t1024 + _t1034*_t1165 + _t1038 - 0.1e1 / 0.6e1*_t1043 + _t1046*_t384 + _t1046*_t386 + _t1048*_t1145 + _t1050*_t1151 - 0.3e1 / 0.2e1*_t1052 - 0.3e1 / 0.2e1*_t1053 - 0.3e1 / 0.2e1*_t1055 - 0.1e1 / 0.3e1*_t1058 - _t1059*_t1191 + _t1062*_t384 + _t1062*_t386 + _t1065*_t1173 + 0.2e1*_t1068 - _t1072 - 0.1e1 / 0.6e1*_t1075*_t79 + _t1089*_t225 + _t1091*_t614 + _t1091*_t618 + _t1139 + _t114*_t338 + _t1140 + _t1141 + _t1142 + _t1143*_t363 + _t1144*_t993 + _t1146*_t487 + _t1147*_t72 + _t1148*_t359 + _t1149 + _t1150 + _t1152*_t155 + _t1152*_t160 + _t1155*_t72 + _t1156*_t72 + _t1157*_t72 + 0.3e1*_t1158 + 0.3e1*_t1159 + _t1160*_t155 + _t1160*_t160 + _t1161*_t72 + _t1162*_t72 - _t1163*_t760 - _t1164*_t511 + 0.3e1*_t1166 + _t1167*_t72 - 0.14e2 / 0.9e1*_t1168 - 0.14e2 / 0.27e2*_t1169 - _t1170*_t654 - _t1171*_t423 - 0.1e1 / 0.2e1*_t1172 + _t1174*_t72 - _t1175 - _t1176 + _t1178*_t72 - 0.3e1 / 0.2e1*_t1179 + 0.2e1*_t118*_t464 - 0.1e1 / 0.2e1*_t1181 - 0.1e1 / 0.2e1*_t1182 - 0.1e1 / 0.2e1*_t1184 - 0.1e1 / 0.2e1*_t1185 - 0.1e1 / 0.2e1*_t1187 - 0.1e1 / 0.2e1*_t1188 - 0.1e1 / 0.2e1*_t1190 + _t1193*_t384 + _t1193*_t386 - _t1194 - _t1195 - _t1196*_t72 - 0.1e1 / 0.2e1*_t1199 - _t121*_t394 + _t1214 + _t1215 + _t143*_t344 + _t155*_t313 + _t155*_t319 + _t160*_t313 + _t160*_t319 + _t183*_t331 - _t204*_t393 + _t221*_t357 + _t311*_t459 + 0.3e1*_t316*_t494 + _t317*_t459 + _t340*_t469 + _t358*_t72 + _t359*_t491 + _t360*(-0.3e1 / 0.2e1*_t480 - 0.3e1 / 0.2e1*_t486) + _t361*_t72 + _t365*_t72 + _t369*(-0.5e1 / 0.2e1*_t188 - 0.5e1 / 0.2e1*_t192) + _t370*_t72 + _t40*(_hc3[2]*_t464 - _t1129*_t62 + _t114*_t337 + _t115*_t466 + _t143*_t335 + _t143*_t467 + _t40*(_hc3[3]*_t114 + _t1130*_t40 + _t1131) + _t971) + _t601*_t72 + _t604*_t72 + _t606*_t72 + _t607*_t72 - _t62*(_hc3[6]*_t464 + _t1129*_t40 + _t114*_t335 + _t115*_t467 + _t143*_t343 + _t143*_t472 - _t62*(_hc3[10]*_t114 + _t1127*_t40 + _t1132) + _t982) + _t91*(-0.1e1 / 0.2e1*my_piecewise3(_t19, 0, -_t1133*_t988 - _t1135*_t126 + _t126*_t185*_t583 + _t347*_t87*_t985 + _t348*_t479 + _t349*_t475 + _t88*my_piecewise3(_t21, _t1125, 0)) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, -_t1136*_t992 - _t1138*_t128 + _t128*_t189*_t588 + _t351*_t483 + _t354*_t84*_t989 + _t355*_t481 + _t85*my_piecewise3(_t27, -_t1125, 0))) + _t995 + 0.3e1*_t996 + 0.3e1*_t997) + (0.10e2 / 0.9e1)*_t1118 + 0.18e2*_t1119 + _t1123 + _t1147 + _t1155 + _t1156 + _t1157 + _t1161 + _t1162 + _t1167 + _t1174 + _t1178 + _t118*_t1216 - _t1196 + _t1217 + _t140*_t459 + _t204*_t456 + 0.6e1*_t311 + 0.6e1*_t317 - _t322 - _t325 + _t371 + 0.9e1*_t374 + 0.9e1*_t376 - 0.3e1*_t390 - _t454*_t474 + 0.3e1*_t465 + 0.3e1*_t470 + 0.3e1*_t471 + 0.6e1*_t497 + _t609;
  const double d4F_dna2_dnb2 = _t1*(0.2e1*_t1000 + _t1001*_t1230 + _t1002 + _t1003 + _t1004 + _t1006 + 0.4e1*_t1008 + _t1016*_t1245 + _t1017 + _t1018 + _t1019 + _t1022 + _t1023*_t516 + _t104*_t413 + _t104*_t421 + _t1044*_t1065 + _t1044*_t1193 + _t1046*_t512 + _t1046*_t513 + _t105*_t160 + _t105*_t429 + _t1050*_t1154 - _t1052 - _t1053 - _t1055 - _t1061*_t1183*_t197 + _t1062*_t512 + _t1062*_t513 + (0.4e1 / 0.3e1)*_t1068 - 0.1e1 / 0.3e1*_t1072 - _t113*_t118 + 0.2e1*_t1139 + 0.2e1*_t1142 + _t1143*_t310 + _t1144*_t1148 + _t1144*_t316 + _t1144*_t491 + _t115*_t534 + _t1151*_t516 + _t1154*_t1230 + 0.2e1*_t1166 - 0.28e2 / 0.27e2*_t1168 - 0.28e2 / 0.27e2*_t1169 - _t1170*_t151 - _t1171*_t151 - 0.1e1 / 0.3e1*_t1172 - 0.1e1 / 0.3e1*_t1175 - 0.1e1 / 0.3e1*_t1176 - _t1179 - _t118*_t329 - _t1181 - _t1182 - 0.1e1 / 0.3e1*_t1184 - 0.1e1 / 0.3e1*_t1185 - 0.1e1 / 0.3e1*_t1187 - _t1188 - _t1190 - 0.2e1*_t1194 - 0.1e1 / 0.3e1*_t1195 + _t1197*_t1250 - 0.1e1 / 0.3e1*_t1199 + 0.4e1*_t1201 + 0.4e1*_t1203 + _t1205*_t1260 + _t1205*_t1261 - 0.4e1 / 0.3e1*_t1207 - 0.4e1 / 0.3e1*_t1208 - _t121*_t393 + _t1210*_t1260 + _t1210*_t1261 - 0.4e1 / 0.3e1*_t1212 - 0.4e1 / 0.3e1*_t1213 + _t1215 + _t1218 + _t1223 + _t1224 + _t1225 + _t1226 + _t1227*_t310 + _t1228*_t72 + _t1229*_t72 + _t1231*_t155 + _t1231*_t160 + 0.4e1*_t1232 + _t1233 + _t1234 + _t1235*_t369 + _t1236 + _t1237 + _t1238*_t316 + _t1239*_t72 + _t1240*_t72 + _t1241*_t72 + _t1242*_t72 + _t1243*_t72 + _t1244*_t72 + _t1246*_t155 + _t1246*_t160 + _t1247*_t72 + _t1248*_t72 - _t1249*_t383 - _t1249*_t511 + 0.2e1*_t1252 + _t1253*_t72 + _t1254*_t72 + _t1255*_t72 + _t1256*_t72 + _t1257*_t521 - 0.1e1 / 0.3e1*_t1258 + _t1259*_t512 + _t1259*_t513 - 0.1e1 / 0.3e1*_t1262 - 0.1e1 / 0.3e1*_t1263 - _t1264*_t72 + _t1265*_t72 + _t1266*_t72 + _t1267*_t512 + _t1267*_t513 + (0.4e1 / 0.3e1)*_t1268 + _t1269*_t72 + _t1270*_t72 - _t1271*_t72 - 0.1e1 / 0.3e1*_t1272 - 0.1e1 / 0.3e1*_t1274 - _t1275*_t72 + _t134*_t593 + _t134*_t598 + _t143*_t568 + _t155*_t381 + _t155*_t612 + _t160*_t207 + _t160*_t381 + _t160*_t612 - _t204*_t394 + _t207*_t429 + _t224*_t413 + _t224*_t421 + _t360*(-0.3e1 / 0.2e1*_t541 - 0.3e1 / 0.2e1*_t545) + _t363*_t546 + _t372*_t459 + _t379*_t459 + _t40*(-_hc3[2]*_t113 - _hc3[2]*_t329 + 0.4e1*_t11*_t112*_t466 - _t1220 + _t1221*_t40 + (0.4e1 / 0.9e1)*_t2*_t3*_t467*_t64 - _t970) + _t459*_t489 + _t459*_t499 + _t464*_t580 + _t469*_t536 + _t487*_t595 - _t62*(-_hc3[6]*_t113 - _hc3[6]*_t329 + 0.4e1*_t11*_t112*_t467 + _t1219*_t40 - _t1222 + (0.4e1 / 0.9e1)*_t2*_t3*_t472*_t64 - _t981) + _t91*(-0.1e1 / 0.2e1*my_piecewise3(_t19, 0, -0.40e2 / 0.27e2*_t1134*_t185 + _t122*_t214*_t986 + _t125*_t126*_t213 - _t126*_t214*_t477 + (_t185 * _t185)*_t539 - _t213*_t478 + _t475*_t540 + _t476*_t538 + _t88*my_piecewise3(_t21, _t968, 0)) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, -0.40e2 / 0.27e2*_t1137*_t189 + _t128*_t132*_t217 - _t128*_t216*_t484 + _t129*_t216*_t990 + (_t189 * _t189)*_t543 - _t217*_t485 + _t481*_t544 + _t482*_t542 + _t85*my_piecewise3(_t27, -_t968, 0))) + 0.2e1*_t994) + _t102*_t1029 + _t1029*_t196 + _t1083*_t204 - _t11*_t1276 + _t1123 + _t118*_t536 + _t1228 + _t1229 + _t1239 + _t1240 + _t1241 + _t1242 + _t1243 + _t1244 + _t1247 + _t1248 + _t1253 + _t1254 + _t1255 + _t1256 + _t1257*_t194 + _t1257*_t199 - _t1264 + _t1265 + _t1266 + _t1269 + _t1270 - _t1271 - _t1275 + _t1277*_t1278 + _t309 - 0.1e1 / 0.3e1*_t322 - 0.1e1 / 0.3e1*_t325 + 0.6e1*_t372 + 0.6e1*_t374 + 0.6e1*_t376 + 0.6e1*_t379 - 0.2e1*_t390 + 0.2e1*_t465 + 0.2e1*_t470 + 0.2e1*_t471 - _t474*_t63 + 0.6e1*_t489 + 0.6e1*_t490 + 0.6e1*_t496 + 0.2e1*_t497 + 0.6e1*_t499 + 0.2e1*_t506 - 0.2e1*_t515 + 0.8e1*_t521 - 0.4e1 / 0.3e1*_t525 - 0.4e1 / 0.3e1*_t527 - _t532 + 0.2e1*_t535 + 0.2e1*_t551 + 0.2e1*_t561 - _t568*_t63 - 0.2e1*_t608;
  const double d4F_dna_dnb3 = -_hc3[1]*_t1281 - _hc3[1]*_t326 + _t1*(_t1000 + _t1007*_t1048 - 0.1e1 / 0.2e1*_t1052 - 0.1e1 / 0.2e1*_t1053 - 0.1e1 / 0.2e1*_t1055 + _t1065*_t384 + _t1065*_t386 + _t1089*_t195 + _t1091*_t774 + _t1091*_t777 + 0.3e1*_t1140 + 0.3e1*_t1141 + 0.3e1*_t1142 + _t1146*_t546 + _t1148*_t1238 + 0.3e1*_t1149 + 0.3e1*_t1150 + _t1153*_t598 + _t1154*_t1295 + _t1154*_t1298 + _t1158 + _t1159 - _t1163*_t761 - _t1164*_t383 - 0.14e2 / 0.27e2*_t1168 - 0.14e2 / 0.9e1*_t1169 - _t1170*_t423 - _t1171*_t654 + _t1173*_t1193 - 0.1e1 / 0.2e1*_t1179 - 0.3e1 / 0.2e1*_t1181 - 0.3e1 / 0.2e1*_t1182 - _t1183*_t526 - 0.3e1 / 0.2e1*_t1188 - 0.3e1 / 0.2e1*_t1190 - _t1191*_t1312 - 0.3e1*_t1194 + _t1214 + _t1216*_t534 + _t1218 + 0.3e1*_t1226 + 0.6e1*_t1232 + 0.3e1*_t1237 + 0.3e1*_t1252 - 0.1e1 / 0.2e1*_t1258 + _t1259*_t384 + _t1259*_t386 - _t1262 - 0.1e1 / 0.2e1*_t1263 + _t1267*_t384 + _t1267*_t386 + 0.2e1*_t1268 - _t1272 - 0.1e1 / 0.6e1*_t1273*_t202 - 0.1e1 / 0.2e1*_t1274 + _t1276 + _t1280*_t40 - _t1281*_t183 + _t1285 + _t1286*_t360 + _t1287 + _t1288*_t546 + _t1289*_t316 + _t1289*_t491 + _t1290*_t72 + _t1292 + _t1293*_t558 + _t1294 + _t1296*_t155 + _t1296*_t160 + _t1297*_t72 + _t1299*_t459 + _t1300*_t155 + _t1300*_t160 + _t1301*_t72 + _t1302*_t72 + _t1303 + _t1304*_t58 + _t1305 + _t1306*_t72 - 0.1e1 / 0.6e1*_t1307 + _t1308*_t72 + _t1309*_t72 - _t1310*_t1311 - _t1313 + _t1314 + _t155*_t610 + _t155*_t611 + _t160*_t610 + _t160*_t611 - _t183*_t326 + _t373*_t72 + _t380*_t72 + _t385*_t72 + _t387*_t72 - _t389*_t72 + _t459*_t548 + _t459*_t557 - _t565*_t72 + _t596*_t72 + _t91*(-0.1e1 / 0.2e1*my_piecewise3(_t19, 0, -_t1133*_t1283 - _t1135*_t213 + _t185*_t584 + _t187*_t581 + _t47*_t582*_t985 + _t538*_t583*_t87 + _t88*my_piecewise3(_t21, _t1282, 0)) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, -_t1136*_t1284 - _t1138*_t217 + _t189*_t589 + _t191*_t587 + _t53*_t586*_t989 + _t542*_t588*_t84 + _t85*my_piecewise3(_t27, -_t1282, 0))) + _t994 + _t996 + _t997) + _t1217 + 0.12e2*_t1278*_t183 + _t1290 + _t1297 + _t1298*_t221 + _t1301 + _t1302 + _t1306 + _t1308 + _t1309 + 0.18e2*_t1315 + _t1316 + _t222*_t459 + _t391 + 0.9e1*_t490 + 0.9e1*_t496 - 0.3e1*_t515 + 0.3e1*_t535 + 0.6e1*_t548 + 0.6e1*_t551 + 0.6e1*_t557 - _t565 - _t567 + _t600 - 0.3e1*_t608;
  const double d4F_dnb4 = _t1*(_hc3[1]*_t1317 + _t1029*_t489 + _t1029*_t499 + _t1029*_t548 + _t1029*_t557 - _t1031*_t511 - _t1041*_t511 - _t1042*_t511 + _t1044*_t1259 + _t1044*_t1267 + _t1047*_t1259 + _t1047*_t1267 - _t1048*_t1180 - _t1051*_t1295 - _t1060*_t1074*_t202*_t559 - _t1061*_t1312 + _t1063*_t1193 + 0.4e1*_t1139 + 0.4e1*_t1140 + 0.4e1*_t1141 + 0.4e1*_t1142 + _t1154*_t1320 - 0.2e1*_t1182 - 0.2e1*_t1188 - 0.2e1*_t1190 - 0.4e1*_t1194 + 0.6e1*_t1223 + 0.6e1*_t1224 + 0.6e1*_t1225 + 0.6e1*_t1226 + 0.8e1*_t1232 + 0.6e1*_t1233 + 0.6e1*_t1234 + 0.6e1*_t1236 + 0.6e1*_t1237 + _t1238*_t1319*_t504 + _t1257*_t1321 + (0.8e1 / 0.3e1)*_t1268 - 0.2e1*_t1272 + _t1280*_t82 + 0.4e1*_t1285 + _t1286*_t362*_t90 + 0.4e1*_t1287 + _t1288*_t591 + 0.4e1*_t1292 + _t1293*_t1319 + 0.4e1*_t1294 + 0.4e1*_t1303 + _t1304*_t202 + 0.4e1*_t1305 - 0.2e1 / 0.3e1*_t1307 - 0.4e1 / 0.3e1*_t1311*_t219 - 0.2e1*_t1313 + _t1314 + _t1318*_t593 + _t1318*_t598 + _t1322*_t155 + _t1322*_t160 - _t1323*_t72 + _t1324*_t72 + _t1325*_t72 + _t160*_t570 + 0.3e1*_t183*_t577 + 0.3e1*_t210*_t534 + _t429*_t570 + _t91*(-0.1e1 / 0.2e1*my_piecewise3(_t19, 0, (0.40e2 / 0.9e1)*_t124*_t581*_t87 - 0.20e2 / 0.9e1*_t1283*_t213 + (_t213 * _t213)*_t583 + (_t87 * _t87 * _t87 * _t87)*_t986 + _t88*my_piecewise3(_t21, _t1317, 0)) - 0.1e1 / 0.2e1*my_piecewise3(_t26, 0, -0.20e2 / 0.9e1*_t1284*_t217 + (0.40e2 / 0.9e1)*_t131*_t587*_t84 + (_t217 * _t217)*_t588 + (_t84 * _t84 * _t84 * _t84)*_t990 + _t85*my_piecewise3(_t27, -_t1317, 0)))) + _t1277*_t210 + 0.24e2*_t1315 + _t1316 + _t1320*_t221 - _t1323 + _t1324 + _t1325 + 0.12e2*_t489 + 0.12e2*_t490 + 0.12e2*_t496 + 0.12e2*_t499 - 0.4e1*_t515 + 0.12e2*_t548 + 0.12e2*_t551 + 0.12e2*_t557 + 0.12e2*_t561 - 0.2e1*_t567 + 0.4e1*_t578 + 0.4e1*_t579 + 0.4e1*_t592 + 0.4e1*_t594 + 0.4e1*_t599 - 0.4e1*_t608;
  const double d4F_dna3_dgaa = _t1448;
  const double d4F_dna3_dgab = _t1*(_t1010*_t1341 + _t1013*_t1338 + _t1046*_t1377 + _t1062*_t1377 - _t108*_t267 + _t1091*_t1456 + 0.2e1*_t1333 - _t1334 + 0.4e1*_t134*_t1343 + 0.6e1*_t1344 + 0.6e1*_t1345 - _t1354 + 0.3e1*_t1356 + 0.2e1*_t1358 - _t1363 - _t1365 - 0.2e1*_t1379 - _t1381 + 0.3e1*_t1449 + 0.3e1*_t1450 + 0.3e1*_t1451 + 0.3e1*_t1452 + 0.3e1*_t1453 + 0.3e1*_t1454 + 0.3e1*_t1455 - _t1457 - _t1458*_t383 - 0.1e1 / 0.6e1*_t1459 + (0.1e1 / 0.3e1)*_t1460 + _t1461*_t714 + _t1462 + _t1463 + _t1482 - _t228*_t312 - _t228*_t314 - _t228*_t318 - _t228*_t320 - _t228*_t365 - _t228*_t370 - _t228*_t373 - _t228*_t375 - _t228*_t377 - _t228*_t380 - _t228*_t382 + _t267*_t313 + _t267*_t319 + _t267*_t381 + _t459*_t615 + _t459*_t619 + _t459*_t626 + _t459*_t697) + _t1029*_t227 + _t1483 - _t228*_t313 - _t228*_t319 - _t228*_t381 - _t228*_t455 + 0.6e1*_t615 + 0.6e1*_t619 + 0.6e1*_t626 - 0.2e1*_t632 + _t635 + 0.6e1*_t697 + 0.6e1*_t764;
  const double d4F_dna3_dgbb = _t1448;
  const double d4F_dna2_dnb_dgaa = _t1524;
  const double d4F_dna2_dnb_dgab = _t1*(_t104*_t723 + _t1048*_t1456 + _t105*_t729 + _t1050*_t1494 + _t1062*_t1518 - _t1064*_t703 + _t1143*_t770 + _t1144*_t1341 - _t1170*_t1534 + _t1339 + _t1343*_t516 - _t1349 + _t135*_t267 - _t1352 + _t1356 - _t1361 - _t1362 - 0.1e1 / 0.3e1*_t1363 + _t1376*_t1535 - 0.1e1 / 0.3e1*_t1381 + _t140*_t267 + 0.2e1*_t1449 + _t1450 + 0.2e1*_t1452 + 0.2e1*_t1453 + _t1454 - 0.2e1 / 0.3e1*_t1457 + (0.2e1 / 0.9e1)*_t1460 + (0.2e1 / 0.3e1)*_t1462 + (0.2e1 / 0.3e1)*_t1463 - _t1492 - _t1499 - _t1500 - _t1501 + 0.2e1*_t1505 + (0.1e1 / 0.6e1)*_t1509 - _t1520*_t1533 + _t1525 + _t1526 + _t1527 + _t1528 + _t1529 + _t1530*_t72 + _t1531*_t72 - 0.1e1 / 0.3e1*_t1532 - _t1538*_t72 + _t1540 + _t1544 + _t155*_t701 + _t160*_t701 + _t206*_t267 - _t208*_t267 - _t228*_t500 - _t228*_t501 - _t228*_t502 - _t228*_t503 - _t228*_t505 - _t228*_t509 + _t267*_t508 - _t267*_t530 + _t694*_t72 + _t695*_t72 + _t72*_t788) + _t1257*_t227 + _t1530 + _t1531 - _t1538 + _t1545 + _t1546 - _t228*_t508 - _t228*_t529 + (0.2e1 / 0.3e1)*_t635 + _t696 + _t795;
  const double d4F_dna2_dnb_dgbb = _t1524;
  const double d4F_dna_dnb2_dgaa = _t1563;
  const double d4F_dna_dnb2_dgab = _t1*(_t103*_t267 + _t1048*_t1567 - _t109*_t267 - _t1171*_t1534 - _t1192*_t703 + _t1227*_t770 + _t1230*_t1494 + _t1267*_t1518 - _t1310*_t758 + _t1449 + _t1451 + _t1452 + _t1453 + _t1455 - 0.1e1 / 0.3e1*_t1457 + 0.4e1*_t1496 - _t1507*_t1533 + _t1512*_t1535 + (0.2e1 / 0.3e1)*_t1513 + _t1522 + 0.2e1*_t1525 + 0.2e1*_t1527 + 0.2e1*_t1528 - 0.2e1 / 0.3e1*_t1532 + _t1544 + _t155*_t796 + _t1550 - _t1551 + 0.2e1*_t1552 + _t1554 - _t1555 - _t1556 - _t1557 + 0.2e1*_t1558 + (0.1e1 / 0.6e1)*_t1561 - 0.1e1 / 0.3e1*_t1562 + _t1564 + _t1565 + _t1566*_t72 - _t1568 - _t1569 + (0.2e1 / 0.9e1)*_t1570 - _t1572*_t72 + _t1573*_t72 + _t160*_t796 + _t207*_t729 + _t220*_t267 + _t222*_t267 + _t224*_t723 - _t228*_t552 - _t228*_t553 - _t228*_t554 - _t228*_t555 - _t228*_t556 - _t228*_t560 - _t228*_t564 + _t267*_t563 - _t267*_t566 + _t698*_t72 + _t72*_t785 + _t72*_t786) + _t1257*_t277 + _t1546 + _t1566 - _t1572 + _t1573 + _t1574 - _t228*_t563 - _t228*_t570 + _t708 + 0.4e1*_t750 + _t787;
  const double d4F_dna_dnb2_dgbb = _t1563;
  const double d4F_dnb3_dgaa = _t1584;
  const double d4F_dnb3_dgab = _t1*(_t1091*_t1567 + _t1245*_t219*_t226 + _t1259*_t1377 + _t1267*_t1377 + _t1318*_t1338 - _t1458*_t511 + _t1482 + 0.6e1*_t1493 + 0.6e1*_t1495 - _t1506 + _t1512*_t714*_t94 + _t1513 + 0.3e1*_t1525 + 0.3e1*_t1526 + 0.3e1*_t1527 + 0.3e1*_t1528 + 0.3e1*_t1529 - _t1532 - 0.1e1 / 0.6e1*_t1539 + 0.3e1*_t1554 - _t1560 - _t1562 + 0.3e1*_t1564 + 0.3e1*_t1565 + (0.1e1 / 0.3e1)*_t1570 + 0.2e1*_t1575 - _t1576 + 0.2e1*_t1578 - _t1579 + 0.2e1*_t1580 - 0.2e1*_t1583 - _t203*_t267 - _t228*_t572 - _t228*_t573 - _t228*_t574 - _t228*_t575 - _t228*_t596 - _t228*_t599 - _t228*_t601 - _t228*_t602 - _t228*_t603 - _t228*_t604 - _t228*_t605 + _t267*_t610 + _t267*_t611 + _t267*_t612 + _t459*_t750 + _t459*_t763 + _t459*_t775 + _t459*_t778 + _t72*_t767) + _t1029*_t277 + _t1483 - _t228*_t610 - _t228*_t611 - _t228*_t612 - _t228*_t613 + 0.6e1*_t750 - 0.2e1*_t759 + 0.6e1*_t763 + 0.6e1*_t765 + _t767 + 0.6e1*_t775 + 0.6e1*_t778;
  const double d4F_dnb3_dgbb = _t1584;
  const double d4F_dna2_dgaa2 = _t1675;
  const double d4F_dna2_dgaa_dgab = _t1*(_t1693 + _t1698) + _t1702;
  const double d4F_dna2_dgaa_dgbb = _t1675;
  const double d4F_dna2_dgab2 = _t1*(-_t103*_t804 + _t103*_t806 + _t103*_t808 + _t104*_t893 - _t105*_t804 + _t105*_t806 + _t105*_t808 - _t1257*_t811 - _t1520*_t902 - _t1530*_t228 + _t1537*_t1708 + _t1537*_t1709 - _t1545*_t228 + 0.2e1*_t1586 + 0.2e1*_t1588 - 0.2e1*_t1589 - _t1590 + _t1591 + _t1592 - 0.4e1*_t1593 - 0.2e1*_t1594 - _t1595 + _t1596 + _t1597 - 0.4e1*_t1598 + 0.4e1*_t1603 - 0.2e1*_t1604 - 0.4e1*_t1609 - 0.4e1*_t1610 - _t1614*_t1705 + 0.4e1*_t1695 + 0.2e1*_t1703 + 0.8e1*_t1704 - _t1706*_t383 + _t1707*_t383 + _t1725) - _t104*_t804 + _t104*_t806 + _t104*_t808 + _t1726 + 0.4e1*_t799 - 0.4e1*_t802 - 0.8e1*_t811;
  const double d4F_dna2_dgab_dgbb = _t1*(_t1698 + _t1727) + _t1702;
  const double d4F_dna2_dgbb2 = _t1675;
  const double d4F_dna_dnb_dgaa2 = _t1756;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t1757 + _t1766) + _t1767;
  const double d4F_dna_dnb_dgaa_dgbb = _t1756;
  const double d4F_dna_dnb_dgab2 = _t1*(_t1456*_t895 + _t1567*_t895 + _t1697 + _t1703 + _t1725 + 0.2e1*_t1730 - _t1732 + _t1734 + _t1735 - 0.4e1*_t1736 - 0.2e1*_t1737 - _t1740 + _t1745 + _t1747 - 0.4e1*_t1749 - _t1761*_t801 + _t1768 + _t1769 + _t227*_t896 - _t228*_t698 - _t228*_t699 - _t228*_t788 - _t228*_t789 + _t277*_t896 + _t516*_t911 + _t59*_t893 + _t893*_t92) + _t1726 + _t889 + _t928;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t1766 + _t1770) + _t1767;
  const double d4F_dna_dnb_dgbb2 = _t1756;
  const double d4F_dnb2_dgaa2 = _t1784;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t1757 + _t1785) + _t1786;
  const double d4F_dnb2_dgaa_dgbb = _t1784;
  const double d4F_dnb2_dgab2 = _t1*(-_t1257*_t919 - _t1507*_t902 - _t1566*_t228 + _t1571*_t1708 + _t1571*_t1709 - _t1574*_t228 - _t1705*_t1742 - _t1706*_t511 + _t1707*_t511 + _t1725 - 0.2e1*_t1733 - 0.4e1*_t1738 + 0.4e1*_t1759 + 0.8e1*_t1760 + 0.4e1*_t1762 - 0.4e1*_t1763 + 0.2e1*_t1768 + 0.2e1*_t1771 + 0.2e1*_t1772 - 0.2e1*_t1773 - _t1774 + _t1775 + _t1776 - 0.4e1*_t1777 - 0.2e1*_t1778 - _t1779 + _t1780 + _t1781 - 0.4e1*_t1782 - _t206*_t804 + _t206*_t806 + _t206*_t808 - _t207*_t804 + _t207*_t806 + _t207*_t808 + _t224*_t893) + _t1726 - _t224*_t804 + _t224*_t806 + _t224*_t808 + 0.4e1*_t912 - 0.4e1*_t914 - 0.8e1*_t919;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t1770 + _t1785) + _t1786;
  const double d4F_dnb2_dgbb2 = _t1784;
  const double d4F_dna_dgaa3 = _t1830;
  const double d4F_dna_dgaa2_dgab = _t1844;
  const double d4F_dna_dgaa2_dgbb = _t1830;
  const double d4F_dna_dgaa_dgab2 = _t1853;
  const double d4F_dna_dgaa_dgab_dgbb = _t1844;
  const double d4F_dna_dgaa_dgbb2 = _t1830;
  const double d4F_dna_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t57*_t931 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t57 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t57*_t7*_t929 + 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t57 + 0.3e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t57*_t931 - _t1790 - _t1792 - _t1799*_t1857 - 0.6e1*_t1831 - 0.6e1*_t1832 - _t1854*_t59 - _t1856*_t59 - _t1858) - _t966;
  const double d4F_dna_dgab2_dgbb = _t1853;
  const double d4F_dna_dgab_dgbb2 = _t1844;
  const double d4F_dna_dgbb3 = _t1830;
  const double d4F_dnb_dgaa3 = _t1864;
  const double d4F_dnb_dgaa2_dgab = _t1867;
  const double d4F_dnb_dgaa2_dgbb = _t1864;
  const double d4F_dnb_dgaa_dgab2 = _t1868;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1867;
  const double d4F_dnb_dgaa_dgbb2 = _t1864;
  const double d4F_dnb_dgab3 = _t1*(0.12e2*_hc0[0]*_hc2[0]*_hc4[1]*_hc5[1]*_t14*_t168*_t32*_t42*_t90*_t931 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t283*_t298*_t32*_t327*_t42*_t90 + 0.6e1*_hc0[0]*_hc2[0]*_hc5[1]*_t14*_t32*_t42*_t7*_t90*_t929 + 0.3e1*_hc2[0]*_hc4[1]*_hc4[2]*_t14*_t16*_t283*_t32*_t327*_t42*_t90 + 0.3e1*_hc2[0]*_hc4[2]*_t14*_t16*_t168*_t32*_t42*_t90*_t931 - _t1854*_t92 - _t1856*_t92 - _t1857*_t1863 - _t1858 - _t1860 - _t1861 - 0.6e1*_t1865 - 0.6e1*_t1866) - _t966;
  const double d4F_dnb_dgab2_dgbb = _t1868;
  const double d4F_dnb_dgab_dgbb2 = _t1867;
  const double d4F_dnb_dgbb3 = _t1864;
  const double d4F_dgaa4 = _t1899;
  const double d4F_dgaa3_dgab = _t1908;
  const double d4F_dgaa3_dgbb = _t1899;
  const double d4F_dgaa2_dgab2 = _t1913;
  const double d4F_dgaa2_dgab_dgbb = _t1908;
  const double d4F_dgaa2_dgbb2 = _t1899;
  const double d4F_dgaa_dgab3 = _t1917;
  const double d4F_dgaa_dgab2_dgbb = _t1913;
  const double d4F_dgaa_dgab_dgbb2 = _t1908;
  const double d4F_dgaa_dgbb3 = _t1899;
  const double d4F_dgab4 = _t1*(_hc4[2]*_t1918 + _hc4[3]*_t1920 - 0.30e2*_t1870 + 0.30e2*_t1872 - 0.60e2*_t1873 - 0.8e1*_t1878 + 0.15e2*_t1879 - _t1880*_t1919 - _t1886 + 0.36e2*_t1887 - 0.8e1*_t1890 - 0.18e2*_t1892 + 0.4e1*_t1893 + _t1894 + 0.3e1*_t1896 - 0.6e1*_t1898 + 0.24e2*_t1905 + 0.12e2*_t1906 - 0.12e2*_t1912 - _t1918*_t298 + _t1919*_t942 + _t1920*_t944);
  const double d4F_dgab3_dgbb = _t1917;
  const double d4F_dgab2_dgbb2 = _t1913;
  const double d4F_dgab_dgbb3 = _t1908;
  const double d4F_dgbb4 = _t1899;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif