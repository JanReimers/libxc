/*
  Generated from python/gga_exc/gga_c_lm.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_lm
*/

#ifndef _GGA_C_LM_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void hl_f(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 0.30e2*_t2;
  const double _t4 = xc_log1p(_t3);
  const double _t5 = (rs * rs * rs);
  const double _t6 = (0.1e1 / 0.27000e5)*_t5 + 0.1e1;
  const double _t7 = -0.0252*_t4*_t6;
  const double _t8 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t9 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t10 = 75.0*_t2;
  const double _t11 = xc_log1p(_t10);
  const double _t12 = _t9*(-2.574222222222222e-5*_t1 - 0.012699999999999999*_t11*(2.3703703703703707e-6*_t5 + 0.1e1) - _t7 + 0.00033533333333333332*rs - 0.0041666666666666666);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[3] - _hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = 2.8000000000000003e-6*_t1*_t4;
  const double _t17 = _t3 + 0.1e1;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = (0.1e1 / (_t1));
  const double _t20 = _t18*_t19;
  const double _t21 = _t10 + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t19*_t22;
  const double _t24 = _t9*(-9.0311111111111121e-8*_t1*_t11 + _t16 + _t20*(-2.8e-5*_t5 - 0.75600000000000001) + _t23*(2.2577777777777782e-6*_t5 + 0.95250000000000001) - 5.148444444444444e-5*rs + 0.00033533333333333332);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = 5.6000000000000006e-6*_t4;
  const double _t26 = _t25*rs;
  const double _t27 = 0.00016800000000000002*_t18;
  const double _t28 = (0.1e1 / (rs * rs * rs * rs));
  const double _t29 = (0.1e1 / (_t17 * _t17));
  const double _t30 = _t28*_t29;
  const double _t31 = (0.1e1 / (_t5));
  const double _t32 = _t18*_t31;
  const double _t33 = 1.8062222222222224e-7*_t11;
  const double _t34 = (0.1e1 / (_t21 * _t21));
  const double _t35 = _t9*(_t22*_t31*(-4.5155555555555565e-6*_t5 - 1.905) + 1.354666666666667e-5*_t22 + _t26 - _t27 + _t28*_t34*(0.00016933333333333335*_t5 + 71.4375) + _t30*(-0.00083999999999999993*_t5 - 22.68) + _t32*(5.5999999999999999e-5*_t5 + 1.512) - _t33*rs - 5.148444444444444e-5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.0075600000000000007*_t19*_t29;
  const double _t37 = pow(rs, -0.6e1);
  const double _t38 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t39 = _t37*_t38;
  const double _t40 = pow(rs, -0.5e1);
  const double _t41 = _t29*_t40;
  const double _t42 = _t18*_t28;
  const double _t43 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t44 = _t9*(0.0015240000000000002*_t19*_t34 - 1.6940658945086007e-21*_t2*_t22 + _t22*_t28*(1.3546666666666669e-5*_t5 + 5.7149999999999999) + _t25 - _t33 + _t34*_t40*(-0.0010160000000000002*_t5 - 428.625) - _t36 + _t37*_t43*(0.025400000000000002*_t5 + 10715.625) + _t39*(-0.0504*_t5 - 1360.8) + _t41*(0.0050399999999999993*_t5 + 136.07999999999998) + _t42*(-0.00016799999999999999*_t5 - 4.5359999999999996));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = 0.6048*_t28*_t38;
  const double _t46 = 0.030240000000000003*_t29*_t31;
  const double _t47 = 0.00067200000000000007*_t20;
  const double _t48 = pow(rs, -0.8e1);
  const double _t49 = _t48/(_t17 * _t17 * _t17 * _t17);
  const double _t50 = pow(rs, -0.7e1);
  const double _t51 = _t38*_t50;
  const double _t52 = _t29*_t37;
  const double _t53 = _t18*_t40;
#endif

  const double f = 2.8e-5*_t1 + _t12*_t8 + _t7 - 0.00042000000000000002*rs + 0.0083999999999999995;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t12*_t13;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _t12*_t14;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _t12*_t15;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _t12*(_hc0[4] + _hc1[4]);
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t16 + 0.75600000000000001*_t20*_t6 + _t24*_t8 + 5.5999999999999999e-5*rs - 0.00042000000000000002;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t13*_t24;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t14*_t24;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t15*_t24;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t26 + _t27 + 22.68*_t30*_t6 - 1.512*_t32*_t6 + _t35*_t8 + 5.5999999999999999e-5;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t13*_t35;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t14*_t35;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t25 + _t36 + 1360.8*_t39*_t6 - 136.07999999999998*_t41*_t6 + 4.5359999999999996*_t42*_t6 + _t44*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t13*_t44;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t45 - _t46 + _t47 + 122472.0*_t49*_t6 - 16329.599999999999*_t51*_t6 + 816.47999999999979*_t52*_t6 - 18.143999999999998*_t53*_t6 + _t8*_t9*(_t22*_t40*(-5.4186666666666674e-5*_t5 - 22.859999999999999) + 5.4186666666666681e-5*_t23 + 0.30480000000000007*_t28*_t43 - 0.0060960000000000007*_t31*_t34 + _t34*_t37*(0.0060960000000000007*_t5 + 2571.75) + _t43*_t50*(-0.30480000000000007*_t5 - 128587.5) - _t45 + _t46 - _t47 + _t49*(-4.5359999999999996*_t5 - 122472.0) + _t51*(0.60479999999999989*_t5 + 16329.599999999999) + _t52*(-0.030239999999999993*_t5 - 816.47999999999979) + _t53*(0.00067199999999999996*_t5 + 18.143999999999998) + _t48*(5.7150000000000007*_t5 + 2411015.625)/(_t21 * _t21 * _t21 * _t21));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lm_d(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void lm_t1(const xc_func_type *p, double z, double xs0, double xs1, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t3 = M_CBRT2;
  const double _t4 = (0.7e1 / 0.36e2)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.7e1 / 0.18e2)*_t3;
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = _hc0[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc1[1]*_t5;
  const double _t9 = _hc0[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc1[2]*_t5;
  const double _t11 = _hc0[2]*_t5;
#endif

  const double f = -_t4*(_hc0[0]*_t1 + _hc1[0]*_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t6*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t6;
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
  const double df_dxs0 = -_t7*xs0;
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
  const double d2f_dxs02 = -_t7;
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
  const double df_dz = -_t4*(_hc0[1]*_t1 - _hc1[1]*_t2);
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _t8*xs1;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _t8;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_t9*xs0;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_t9;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t4*(_hc0[2]*_t1 + _hc1[2]*_t2);
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_t10*xs1;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = -_t10;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_t11*xs0;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_t11;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t4*(_hc0[3]*_t1 - _hc1[3]*_t2);
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _hc1[3]*_t5*xs1;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_hc0[3]*_t5*xs0;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = -_t4*(_hc0[4]*_t1 + _hc1[4]*_t2);
  out[34] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lm_t2(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);

  double _hc0[5];
  lm_d(p, z, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = sqrt(0.3e1);
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = pow(_t4, 0.1e1 / 0.6e1);
  const double _t6 = _t2*_t3*_t5*params->lm_f;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = exp(-_t7*xt);
  const double _t9 = _t1*_t8;
  const double _t10 = (xt * xt);
  const double _t11 = 0.2e1*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t6*_t9;
  const double _t13 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = 0.4e1*_t9;
  const double _t15 = M_CBRT2;
  const double _t16 = POW_1_3(_t4);
  const double _t17 = ((params->lm_f) * (params->lm_f));
  const double _t18 = _t15*_t16*_t17;
  const double _t19 = _t18*_t9;
  const double _t20 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = sqrt(_t4);
  const double _t22 = ((params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t23 = _t21*_t22*_t3;
  const double _t24 = _t23*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = 0.24e2*xt;
  const double _t26 = _t2*(POW_1_3(_t4) * POW_1_3(_t4))*_t9*((params->lm_f) * (params->lm_f) * (params->lm_f) * (params->lm_f));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t28 = _t27*_t8;
  const double _t29 = _t11*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = 0.4e1*_t28;
  const double _t31 = _hc0[1]*_t30;
  const double _t32 = _hc0[1]*_t10;
  const double _t33 = _t28*_t32;
  const double _t34 = _t33*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.3e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc0[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _t18*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = 0.6e1*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t40 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc0[2]*_t30;
  const double _t42 = _t39*_t8;
  const double _t43 = _t40*_t42;
  const double _t44 = 0.8e1*_t43*xt;
  const double _t45 = _hc0[2]*_t28;
  const double _t46 = _t10*_t6;
  const double _t47 = _t45*_t46;
  const double _t48 = _t43*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t18*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = 0.12e2*_t10;
  const double _t51 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t52 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t51*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc0[1]*_hc0[2]*_t42;
  const double _t54 = _hc0[3]*_t28;
  const double _t55 = _t10*_t38;
  const double _t56 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = (0.1e1 / (rs));
  const double _t58 = (xt * xt * xt);
  const double _t59 = _t57*_t58;
  const double _t60 = _t59*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t19*_t57;
  const double _t62 = (0.3e1 / 0.2e1)*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = 0.3e1*_t57;
  const double _t64 = _t57*_t62;
  const double _t65 = (0.3e1 / 0.2e1)*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _t6*_t63;
  const double _t67 = _t23*_t36;
  const double _t68 = _t58*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (rs * rs));
  const double _t70 = _t19*_t69;
  const double _t71 = (xt * xt * xt * xt);
  const double _t72 = (0.3e1 / 0.4e1)*_t71;
  const double _t73 = _t12*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _t24*_t69;
  const double _t75 = (0.9e1 / 0.4e1)*_t69;
  const double _t76 = _t37*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _t69*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _t19*_t4;
  const double _t79 = pow(xt, 0.5e1);
  const double _t80 = _t4*_t79;
  const double _t81 = (0.3e1 / 0.8e1)*_t80;
  const double _t82 = _t12*_t58;
  const double _t83 = (0.15e2 / 0.8e1)*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = (0.1e1 / (rs * rs * rs * rs));
#endif

  const double f = _t11*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0.4e1*_t1*_t8*xt - _t13;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t14*_t6*xt + _t14 + _t19*_t20;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0.18e2*_t1*_t15*_t16*_t17*_t8*xt - 0.6e1*_t12 - _t20*_t24;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = (0.9e1 / 0.2e1)*_t10*_t26 + 0.36e2*_t19 - _t24*_t25;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t29;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t31*xt + _t34;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0.4e1*_hc0[1]*_t2*_t27*_t3*_t5*_t8*params->lm_f*xt - _t18*_t35 - _t31;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = _t23*_t35 + _t36*_t38 - 0.18e2*_t37*xt;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t29 + 0.4e1*_t10*_t39*_t40*_t8;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t11*_t48 - _t41*xt + _t44 + _t47;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0.4e1*_hc0[2]*_t2*_t27*_t3*_t5*_t8*params->lm_f*xt + 0.6e1*_t10*_t15*_t16*_t17*_t39*_t40*_t8 - _t20*_t49 + 0.8e1*_t39*_t40*_t8 - _t41 - _t44*_t6;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.12e2*_hc0[1]*_hc0[2]*_t10*_t39*_t8 - _hc0[3]*_t29 - _t50*_t52;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = -_hc0[3]*_t30*xt - _t25*_t52 + _t25*_t53 + _t46*_t54 + _t52*_t55 - _t53*_t55;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = ((_hc0[2]) * (_hc0[2]))*_t42*_t50 - 0.72e2*_hc0[2]*_t40*_t51*_t56 + 0.16e2*_hc0[3]*_t32*_t42 - _hc0[4]*_t29 + 0.48e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t56/pow(_hc0[0], 0.5e1);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t60*_t9;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = (0.3e1 / 0.2e1)*_t1*_t10*_t2*_t3*_t5*_t57*_t8*params->lm_f - _t61*_t62;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -0.9e1*_t10*_t61 + _t12*_t63*xt + _t24*_t57*_t62;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = (0.27e2 / 0.2e1)*_t1*_t10*_t21*_t22*_t3*_t57*_t8 + 0.3e1*_t1*_t2*_t3*_t5*_t57*_t8*params->lm_f - 0.9e1 / 0.4e1*_t26*_t59 - 0.27e2*_t61*xt;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t36*_t60;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t34*_t65 + _t37*_t64;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0.9e1*_hc0[1]*_t10*_t15*_t16*_t17*_t27*_t57*_t8 - _t36*_t66*xt - _t64*_t67;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t2*_t3*_t39*_t40*_t5*_t57*_t58*_t8*params->lm_f - _t45*_t60;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = _t10*_t43*_t66 - _t18*_t43*_t68 - _t47*_t65 + _t49*_t64;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 0.3e1*_hc0[1]*_hc0[2]*_t2*_t3*_t39*_t5*_t57*_t58*_t8*params->lm_f - _t52*_t6*_t68 - _t54*_t60;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.4e1*_t58*_t73 + _t70*_t72;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = (0.21e2 / 0.4e1)*_t1*_t15*_t16*_t17*_t58*_t69*_t8 - _t13*_t75 - _t72*_t74;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = (0.45e2 / 0.2e1)*_t10*_t70 + (0.9e1 / 0.8e1)*_t26*_t69*_t71 - 0.33e2 / 0.4e1*_t58*_t74 - 0.9e1 / 0.2e1*_t73*xt;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.3e1 / 0.4e1)*_hc0[1]*_t2*_t27*_t3*_t5*_t58*_t69*_t8*params->lm_f - _t72*_t76;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t34*_t75 - 0.21e2 / 0.4e1*_t58*_t76 + _t67*_t77;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = (0.3e1 / 0.4e1)*_hc0[2]*_t2*_t27*_t3*_t5*_t58*_t69*_t8*params->lm_f + (0.3e1 / 0.2e1)*_t15*_t16*_t17*_t39*_t40*_t69*_t71*_t8 - _t48*_t62*_t69 - _t49*_t77;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t24*_t81 - 0.27e2 / 0.8e1*_t71*_t78 + _t82*_t83;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = (0.45e2 / 0.8e1)*_t1*_t10*_t2*_t3*_t4*_t5*_t8*params->lm_f + (0.21e2 / 0.4e1)*_t1*_t21*_t22*_t3*_t4*_t71*_t8 - 0.9e1 / 0.16e2*_t26*_t80 - 0.153e3 / 0.8e1*_t58*_t78;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = (0.27e2 / 0.8e1)*_hc0[1]*_t15*_t16*_t17*_t27*_t4*_t71*_t8 - _t36*_t58*_t6*_t83 - _t67*_t81;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.261e3 / 0.16e2)*_t19*_t71*_t84 - 0.27e2 / 0.8e1*_t24*_t79*_t84 + (0.9e1 / 0.32e2)*_t26*_t84*pow(xt, 0.6e1) - 0.105e3 / 0.16e2*_t82*_t84;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lm_t1_z0(const xc_func_type *p, double xs0, double xs1, double *out) {

  const double _t1 = M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.7e1 / 0.18e2)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = -_t2;
#endif

  const double f = -0.7e1 / 0.36e2*_t1*((xs0 * xs0) + (xs1 * xs1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t2*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _t3;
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
  const double df_dxs0 = -_t2*xs0;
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
  const double d2f_dxs02 = _t3;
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
}

GPU_DEVICE_FUNCTION static inline void hl_f_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = 0.30e2/rs;
  const double _t3 = xc_log1p(_t2);
  const double _t4 = (rs * rs * rs);
  const double _t5 = (0.1e1 / 0.27000e5)*_t4 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t2 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 5.6000000000000006e-6*_t3;
  const double _t10 = (0.1e1 / (_t7 * _t7));
  const double _t11 = (0.1e1 / (rs * rs * rs * rs));
  const double _t12 = _t11*_t5;
  const double _t13 = (0.1e1 / (_t4));
  const double _t14 = _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t16 = _t5/pow(rs, 0.6e1);
  const double _t17 = pow(rs, -0.5e1);
#endif

  const double f = 2.8e-5*_t1 - 0.0252*_t3*_t5 - 0.00042000000000000002*rs + 0.0083999999999999995;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -2.8000000000000003e-6*_t1*_t3 + 0.75600000000000001*_t5*_t6*_t8 + 5.5999999999999999e-5*rs - 0.00042000000000000002;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 22.68*_t10*_t12 - 1.512*_t13*_t14 + 0.00016800000000000002*_t8 - _t9*rs + 5.5999999999999999e-5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -136.07999999999998*_t10*_t17*_t5 + 0.0075600000000000007*_t10*_t6 + 4.5359999999999996*_t12*_t8 + 1360.8*_t15*_t16 - _t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.030240000000000003*_t10*_t13 + 816.47999999999979*_t10*_t16 + 0.6048*_t11*_t15 - 18.143999999999998*_t14*_t17 - 16329.599999999999*_t15*_t5/pow(rs, 0.7e1) + 122472.0*_t5/((_t7 * _t7 * _t7 * _t7)*pow(rs, 0.8e1)) + 0.00067200000000000007*_t6*_t8;
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_LM_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_lm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_lm_params *params = (const gga_c_lm_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = POW_1_3(na);
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = M_CBRTPI;
  const double _t10 = _t8/_t9;
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = M_SQRT2;
  const double _t13 = pow(0.2e1*xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0)) + 0.2e1, -0.1e1 / 0.2e1);
  const double _t14 = M_CBRT3;
  const double _t15 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t16 = _t14*_t15*params->lm_f;
  const double _t17 = _t16*_t4;
  const double _t18 = exp(-_t17/pow(na, 0.7e1 / 0.6e1));
  const double _t19 = _t12*_t13*_t18;
  const double _t20 = 0.2e1*_t11*_t19;
  const double _t22 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t24 = _t22*_t23;
  const double _t26 = (0.1e1 / 0.144e3)*_t7;
  double _hc0[15];
  lm_t1_z0(p, _t6, _t6, _hc0);
  double _hc1[5];
  hl_f_zeta0(p, (0.1e1 / 0.2e1)*_t10/_t7, _hc1);
  const double _t21 = _hc0[0] + _t20*gaa;
  const double _t25 = _t21*_t24;
  const double _t27 = _hc1[0] + _t25*_t26;
  const double zk = _t27;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t30 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t34 = (0.4e1 / 0.3e1)*_t33;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.16e2 / 0.3e1)*_t19*_t36;
  const double _t38 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t39 = pow(na, -0.29e2 / 0.6e1);
  const double _t41 = _t24*_t26;
  const double _t42 = (0.1e1 / (_t4));
  const double _t43 = _t3*_t42;
  const double _t45 = (0.1e1 / 0.2e1)*_t2;
  const double _t47 = pow(na, -0.23e2 / 0.6e1);
  const double _t48 = _t17*_t19;
  const double _t51 = (0.1e1 / 0.144e3)*_t1;
  double _hc2[15];
  lm_t1_z0(p, 0, _t6, _hc2);
  double _hc3[15];
  lm_t1_z0(p, _t6, 0, _hc3);
  const double _t28 = _hc1[1]*_t10;
  const double _t29 = _t2*_t28;
  const double _t31 = _t25*_t30;
  const double _t32 = _hc2[1]*_t5;
  const double _t35 = _hc3[5]*_t5;
  const double _t40 = (0.7e1 / 0.3e1)*_t12*_t13*_t14*_t15*_t18*_t38*_t39*params->lm_f - _t32*_t34 - _t34*_t35 - _t37*gaa;
  const double _t44 = _hc2[1]*_t43;
  const double _t46 = _hc3[5]*_t43;
  const double _t49 = _t20 + _t44*_t45 + _t45*_t46 - _t47*_t48;
  const double _t50 = _t24*_t49;
  const double dF_dna = _t27 + na*(-0.1e1 / 0.6e1*_t29 + (0.1e1 / 0.432e3)*_t31 + _t40*_t41);
  const double dF_dgaa = _t50*_t51;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t55 = (M_CBRTPI * M_CBRTPI);
  const double _t58 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = (0.1e1 / 0.216e3)*_t30;
  const double _t61 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t64 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = (0.16e2 / 0.9e1)*_t64;
  const double _t68 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t69 = (0.28e2 / 0.9e1)*_t68;
  const double _t70 = (0.176e3 / 0.9e1)*_t19*_t64;
  const double _t71 = pow(na, -0.35e2 / 0.6e1);
  const double _t72 = _t16*_t19;
  const double _t73 = _t38*_t72;
  const double _t74 = (gaa * gaa);
  const double _t75 = pow(na, -0.7e1);
  const double _t76 = ((params->lm_f) * (params->lm_f));
  const double _t77 = _t22*_t76*_t9;
  const double _t78 = _t19*_t77;
  const double _t80 = (0.1e1 / 0.432e3)*_t30;
  const double _t81 = (0.2e1 / 0.3e1)*_t36;
  const double _t82 = (0.2e1 / 0.3e1)*_t33;
  const double _t83 = pow(na, -0.6e1);
  const double _t84 = _t19*gaa;
  const double _t85 = _t77*_t84;
  const double _t87 = (0.1e1 / (_t38));
  const double _t88 = _t3*_t87;
  const double _t90 = (0.1e1 / 0.4e1)*_t2;
  const double _t92 = (0.1e1 / (gaa));
  const double _t93 = pow(na, -0.5e1);
  const double _t94 = _t42*_t72;
  double _hc4[15];
  lm_t1_z0(p, 0, 0, _hc4);
  const double _t52 = _t24*_t40;
  const double _t53 = (0.1e1 / 0.72e2)*_t52;
  const double _t54 = _t28*_t33;
  const double _t56 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]/_t55;
  const double _t57 = _t11*_t56;
  const double _t59 = _t25*_t58;
  const double _t62 = _hc4[2]*_t61;
  const double _t63 = _t62*gaa;
  const double _t66 = _hc4[9]*_t61;
  const double _t67 = _t66*gaa;
  const double _t79 = _t32*_t69 + _t35*_t69 + _t63*_t65 + _t65*_t67 + _t70*gaa - 0.35e2 / 0.2e1*_t71*_t73 + (0.49e2 / 0.18e2)*_t74*_t75*_t78;
  const double _t86 = (0.37e2 / 0.6e1)*_t12*_t13*_t14*_t15*_t18*_t39*_t4*params->lm_f - _t37 - _t44*_t82 - _t46*_t82 - _t62*_t81 - _t66*_t81 - 0.7e1 / 0.6e1*_t83*_t85;
  const double _t89 = _hc2[1]*_t88;
  const double _t91 = _hc3[5]*_t88;
  const double _t95 = (0.1e1 / 0.4e1)*_hc4[2]*_t11*_t61*_t92 + (0.1e1 / 0.4e1)*_hc4[9]*_t11*_t61*_t92 + (0.1e1 / 0.2e1)*_t12*_t13*_t18*_t22*_t76*_t9*_t93 - 0.3e1 / 0.2e1*_t47*_t94 - _t89*_t90 - _t90*_t91;
  const double _t96 = _t24*_t95;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t29 + (0.1e1 / 0.216e3)*_t31 + _t53*_t7 + na*(_t41*_t79 + _t52*_t60 + (0.2e1 / 0.9e1)*_t54 + (0.1e1 / 0.36e2)*_t57 - 0.1e1 / 0.648e3*_t59);
  const double d2F_dna_dgaa = _t41*_t49 + na*(_t41*_t86 + _t50*_t80);
  const double d2F_dgaa2 = _t51*_t96;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t98 = (0.1e1 / 0.48e2)*_t7;
  const double _t104 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t105 = (0.112e3 / 0.9e1)*_t104;
  const double _t106 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t107 = (0.280e3 / 0.27e2)*_t106;
  const double _t108 = (0.2464e4 / 0.27e2)*_t104*_t19;
  const double _t109 = sqrt(M_PI);
  const double _t110 = pow(gaa, 0.5e1 / 0.2e1);
  const double _t111 = pow(na, -0.55e2 / 0.6e1);
  const double _t112 = ((params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t113 = pow(na, -0.41e2 / 0.6e1);
  const double _t114 = pow(na, -0.8e1);
  const double _t115 = _t74*_t78;
  const double _t120 = (0.10e2 / 0.3e1)*_t64;
  const double _t121 = (0.14e2 / 0.9e1)*_t68;
  const double _t122 = pow(na, -0.49e2 / 0.6e1);
  const double _t123 = _t109*_t112*_t19;
  const double _t125 = (0.1e1 / 0.3e1)*_t33;
  const double _t126 = (0.1e1 / 0.3e1)*_t36;
  const double _t127 = _t78*_t83;
  const double _t128 = pow(na, -0.43e2 / 0.6e1);
  const double _t129 = _t123*_t4;
  const double _t131 = (0.1e1 / (_t110));
  const double _t132 = _t131*_t3;
  const double _t134 = (0.3e1 / 0.8e1)*_t2;
  const double _t136 = (0.1e1 / (_t74));
  const double _t137 = (0.3e1 / 0.8e1)*_t11;
  const double _t138 = (0.3e1 / 0.4e1)/pow(na, 0.37e2 / 0.6e1);
  const double _t139 = _t72*_t87;
  const double _t140 = _t78*_t93;
  const double _t97 = _t24*_t79;
  const double _t99 = _hc1[3]/M_PI;
  const double _t100 = _t99/(na * na * na * na);
  const double _t101 = _t28*_t68;
  const double _t102 = _t36*_t56;
  const double _t103 = _t52*_t58;
  const double _t116 = -_t105*_t63 - _t105*_t67 - _t107*_t32 - _t107*_t35 - _t108*gaa + (0.343e3 / 0.36e2)*_t109*_t110*_t111*_t112*_t12*_t13*_t18 + (0.13489e5 / 0.108e3)*_t113*_t12*_t13*_t14*_t15*_t18*_t38*params->lm_f - 0.1421e4 / 0.36e2*_t114*_t115;
  const double _t117 = _t24*_t86;
  const double _t118 = (0.1e1 / 0.72e2)*_t117;
  const double _t119 = _t50*_t58;
  const double _t124 = _t120*_t62 + _t120*_t66 + _t121*_t44 + _t121*_t46 - 0.49e2 / 0.12e2*_t122*_t123*_t38 - 0.1297e4 / 0.36e2*_t48*_t71 + _t70 + (0.511e3 / 0.36e2)*_t75*_t85;
  const double _t130 = _t125*_t89 + _t125*_t91 - _t126*_t62*_t92 - _t126*_t66*_t92 - 0.17e2 / 0.4e1*_t127 + (0.7e1 / 0.4e1)*_t128*_t129 + (0.23e2 / 0.4e1)*_t39*_t94;
  const double _t133 = _hc2[1]*_t132;
  const double _t135 = _hc3[5]*_t132;
  const double _t141 = -_t123*_t138*_t42 + _t133*_t134 + _t134*_t135 - _t136*_t137*_t62 - _t136*_t137*_t66 + (0.3e1 / 0.4e1)*_t139*_t47 + (0.3e1 / 0.4e1)*_t140*_t92;
  const double _t142 = _t141*_t24;
  const double d3F_dna3 = _t30*_t53 + (0.2e1 / 0.3e1)*_t54 + (0.1e1 / 0.12e2)*_t57 - 0.1e1 / 0.216e3*_t59 + _t97*_t98 + na*(-0.1e1 / 0.36e2*_t100 - 0.14e2 / 0.27e2*_t101 - 0.1e1 / 0.9e1*_t102 - 0.1e1 / 0.216e3*_t103 + (0.5e1 / 0.1944e4)*_t11*_t21*_t22*_t23 + (0.1e1 / 0.144e3)*_t116*_t22*_t23*_t7 + (0.1e1 / 0.144e3)*_t22*_t23*_t30*_t79);
  const double d3F_dna2_dgaa = _t118*_t7 + _t50*_t60 + na*(_t117*_t60 - 0.1e1 / 0.648e3*_t119 + _t124*_t41);
  const double d3F_dna_dgaa2 = _t41*_t95 + na*(_t130*_t41 + _t80*_t96);
  const double d3F_dgaa3 = _t142*_t51;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t143 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t144 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t145 = (0.6832e4 / 0.81e2)*_t144;
  const double _t146 = (0.3640e4 / 0.81e2)*_t143;
  const double _t147 = (gaa * gaa * gaa);
  const double _t148 = ((params->lm_f) * (params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t149 = _t14*_t148*_t19*_t55;
  const double _t151 = (0.476e3 / 0.27e2)*_t104;
  const double _t152 = (0.140e3 / 0.27e2)*_t106;
  const double _t154 = (0.7e1 / 0.9e1)*_t68;
  const double _t155 = (0.1e1 / 0.2e1)*_t33;
  const double _t156 = (0.15e2 / 0.16e2)*_t2*_t3/pow(gaa, 0.7e1 / 0.2e1);
  const double _t157 = (0.1e1 / (_t147));
  const double _t150 = _t124*_t24;
  const double _t153 = _t130*_t24;
  const double d4F_dna4 = -0.1e1 / 0.9e1*_t100 - 0.56e2 / 0.27e2*_t101 - 0.4e1 / 0.9e1*_t102 - 0.1e1 / 0.54e2*_t103 + (0.5e1 / 0.486e3)*_t11*_t21*_t22*_t23 + (0.1e1 / 0.36e2)*_t116*_t22*_t23*_t7 + (0.1e1 / 0.36e2)*_t22*_t23*_t30*_t79 + na*((0.1e1 / 0.216e3)*_hc1[4]*_t143*_t8/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_t106*_t28 + (0.5e1 / 0.486e3)*_t11*_t52 + (0.1e1 / 0.108e3)*_t116*_t24*_t30 - 0.5e1 / 0.729e3*_t25*_t36 + _t41*(-0.24353e5 / 0.108e3*_t110*_t123/pow(na, 0.61e2 / 0.6e1) + (0.299047e6 / 0.648e3)*_t115/pow(na, 0.9e1) + (0.41888e5 / 0.81e2)*_t144*_t84 + _t145*_t63 + _t145*_t67 + _t146*_t32 + _t146*_t35 + (0.2401e4 / 0.216e3)*_t147*_t149/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 0.207347e6 / 0.216e3*_t73/pow(na, 0.47e2 / 0.6e1)) + (0.40e2 / 0.81e2)*_t56*_t64 - 0.1e1 / 0.108e3*_t58*_t97 + (0.2e1 / 0.9e1)*_t93*_t99);
  const double d4F_dna3_dgaa = _t118*_t30 - 0.1e1 / 0.216e3*_t119 + _t150*_t98 + na*((0.5e1 / 0.1944e4)*_t11*_t50 - 0.1e1 / 0.216e3*_t117*_t58 + (0.1e1 / 0.144e3)*_t150*_t30 + _t41*(-_t108 + (0.2989e4 / 0.36e2)*_t109*_t111*_t112*_t12*_t13*_t18*_t38 + (0.50323e5 / 0.216e3)*_t113*_t12*_t13*_t14*_t15*_t18*_t4*params->lm_f - 0.30541e5 / 0.216e3*_t114*_t85 - 0.343e3 / 0.72e2*_t149*_t74/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t151*_t62 - _t151*_t66 - _t152*_t44 - _t152*_t46));
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.72e2)*_t153*_t7 + _t60*_t96 + na*(_t153*_t60 + _t41*((0.7e1 / 0.9e1)*_hc4[2]*_t61*_t64*_t92 + (0.7e1 / 0.9e1)*_hc4[9]*_t61*_t64*_t92 + (0.49e2 / 0.24e2)*_t12*_t13*_t14*_t148*_t18*_t55*gaa/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.773e3 / 0.24e2)*_t12*_t13*_t18*_t22*_t75*_t76*_t9 - 0.329e3 / 0.12e2*_t122*_t129 - _t154*_t89 - _t154*_t91 - 0.667e3 / 0.24e2*_t71*_t94) - 0.1e1 / 0.648e3*_t58*_t96);
  const double d4F_dna_dgaa3 = _t141*_t41 + na*(_t142*_t80 + _t41*((0.1e1 / 0.2e1)*_hc4[2]*_t136*_t36*_t61 + (0.1e1 / 0.2e1)*_hc4[9]*_t136*_t36*_t61 + (0.29e2 / 0.4e1)*_t109*_t112*_t12*_t128*_t13*_t18*_t42 - 0.23e2 / 0.8e1*_t127*_t92 - _t133*_t155 - _t135*_t155 - 0.23e2 / 0.8e1*_t139*_t39 - 0.7e1 / 0.8e1*_t149/(na * na * na * na * na * na * na * na * POW_1_3(na))));
  const double d4F_dgaa4 = _t24*_t51*(-_hc2[1]*_t156 - _hc3[5]*_t156 + (0.15e2 / 0.16e2)*_hc4[2]*_t11*_t157*_t61 + (0.15e2 / 0.16e2)*_hc4[9]*_t11*_t157*_t61 + (0.3e1 / 0.8e1)*_t12*_t13*_t14*_t148*_t18*_t55*_t92/(na * na * na * na * na * na * na * POW_1_3(na)) - _t123*_t138*_t87 - 0.9e1 / 0.8e1*_t131*_t47*_t72 - 0.9e1 / 0.8e1*_t136*_t140);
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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t2);
  const double _t12 = POW_1_3(0.6e1);
  const double _t13 = M_CBRTPI;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = gaa + 0.2e1*gab + gbb;
  const double _t18 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = _t3*(-_t19 + 0.2e1*na);
  const double _t21 = _t20 <= 0;
  const double _t22 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t23 = _t20 > 0;
  const double _t24 = p->zeta_threshold - 0.1e1;
  const double _t25 = my_piecewise3(_t23, _t4, _t24);
  const double _t26 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t25));
  const double _t27 = _t3*(-_t19 + 0.2e1*nb);
  const double _t28 = _t27 <= 0;
  const double _t29 = _t27 > 0;
  const double _t30 = my_piecewise3(_t29, -_t4, _t24);
  const double _t31 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t30));
  const double _t32 = my_piecewise3(_t21, _t22, _t26) + my_piecewise3(_t28, _t22, _t31) + 0.2e1;
  const double _t33 = pow(_t32, -0.1e1 / 0.2e1);
  const double _t34 = M_SQRT2;
  const double _t35 = sqrt(_t17);
  const double _t36 = M_CBRT3;
  const double _t37 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t38 = _t36*_t37*params->lm_f;
  const double _t39 = _t35*_t38;
  const double _t40 = exp(-_t39/pow(_t2, 0.7e1 / 0.6e1));
  const double _t41 = _t34*_t40;
  const double _t42 = _t33*_t41;
  const double _t43 = 0.2e1*_t18*_t42;
  const double _t44 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t45 = _t44/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t47 = (0.1e1 / 0.144e3)*_t11;
  double _hc0[35];
  lm_t1(p, _t4, _t7, _t10, _hc0);
  double _hc1[15];
  hl_f(p, _t16/_t11, _t4, _hc1);
  const double _t46 = _t45*(_hc0[0] + _t17*_t43);
  const double _t48 = _hc1[0] + _t46*_t47;
  const double zk = _t48;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t50 = (_t2 * POW_1_3(_t2));
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = (0.1e1 / 0.6e1)*_t51;
  const double _t53 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t56 = (0.1e1 / (_t2 * _t2));
  const double _t57 = _t1*_t56;
  const double _t58 = -_t3 + _t57;
  const double _t59 = -_t58;
  const double _t62 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t63 = (0.4e1 / 0.3e1)*_t62;
  const double _t64 = pow(_t32, -0.3e1 / 0.2e1);
  const double _t65 = _t41*_t64;
  const double _t66 = _t18*_t65;
  const double _t67 = _t26 + 0.1e1;
  const double _t68 = my_piecewise3(_t23, _t59, 0);
  const double _t69 = _t67*_t68;
  const double _t70 = _t25 + 0.1e1;
  const double _t71 = (0.5e1 / 0.3e1)/_t70;
  const double _t72 = my_piecewise3(_t21, 0, _t69*_t71);
  const double _t73 = _t31 + 0.1e1;
  const double _t74 = my_piecewise3(_t29, _t58, 0);
  const double _t75 = _t73*_t74;
  const double _t76 = _t30 + 0.1e1;
  const double _t77 = (0.5e1 / 0.3e1)/_t76;
  const double _t78 = my_piecewise3(_t28, 0, _t75*_t77);
  const double _t79 = -0.1e1 / 0.2e1*_t72 - 0.1e1 / 0.2e1*_t78;
  const double _t80 = 0.2e1*_t79;
  const double _t81 = _t66*_t80;
  const double _t82 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t83 = _t42*_t82;
  const double _t84 = (0.16e2 / 0.3e1)*_t83;
  const double _t85 = pow(_t17, 0.3e1 / 0.2e1);
  const double _t86 = _t38*_t42;
  const double _t87 = _t85*_t86;
  const double _t88 = pow(_t2, -0.29e2 / 0.6e1);
  const double _t89 = (0.7e1 / 0.3e1)*_t88;
  const double _t90 = -_t17*_t84 + _t87*_t89;
  const double _t92 = _t45*_t47;
  const double _t94 = _t3 + _t57;
  const double _t95 = -_t94;
  const double _t98 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t99 = (0.4e1 / 0.3e1)*_t98;
  const double _t100 = my_piecewise3(_t29, _t94, 0);
  const double _t101 = _t73*_t77;
  const double _t102 = my_piecewise3(_t28, 0, _t100*_t101);
  const double _t103 = my_piecewise3(_t23, _t95, 0);
  const double _t104 = _t67*_t71;
  const double _t105 = my_piecewise3(_t21, 0, _t103*_t104);
  const double _t106 = -0.1e1 / 0.2e1*_t102 - 0.1e1 / 0.2e1*_t105;
  const double _t107 = 0.2e1*_t66;
  const double _t108 = _t106*_t107;
  const double _t111 = (0.1e1 / (_t5));
  const double _t113 = (0.1e1 / 0.2e1)*_t6;
  const double _t114 = pow(_t2, -0.23e2 / 0.6e1);
  const double _t115 = _t39*_t42;
  const double _t116 = _t114*_t115;
  const double _t117 = -_t116 + _t43;
  const double _t120 = (0.1e1 / 0.144e3)*_t50;
  const double _t121 = -0.2e1*_t116 + 0.4e1*_t18*_t33*_t34*_t40;
  const double _t122 = _t120*_t45;
  const double _t123 = (0.1e1 / (_t8));
  const double _t125 = (0.1e1 / 0.2e1)*_t9;
  double _hc2[35];
  lm_t1(p, _t4, _t7, 0, _hc2);
  double _hc3[35];
  lm_t1(p, _t4, 0, _t10, _hc3);
  const double _t49 = _hc1[5]*_t15;
  const double _t54 = _t46*_t53;
  const double _t55 = -_t49*_t52 + (0.1e1 / 0.432e3)*_t54;
  const double _t60 = _hc1[1]*_t59;
  const double _t61 = _hc2[5]*_t5;
  const double _t91 = _hc0[15]*_t59 + _t17*_t81 - _t61*_t63 + _t90;
  const double _t93 = _t60 + _t91*_t92;
  const double _t96 = _hc1[1]*_t95;
  const double _t97 = _hc3[1]*_t8;
  const double _t109 = _hc0[15]*_t95 + _t108*_t17 + _t90 - _t97*_t99;
  const double _t110 = _t109*_t92 + _t96;
  const double _t112 = _hc2[5]*_t111;
  const double _t118 = _t112*_t113 + _t117;
  const double _t119 = _t118*_t45;
  const double _t124 = _hc3[1]*_t123;
  const double _t126 = _t117 + _t124*_t125;
  const double dF_dna = _t2*(_t55 + _t93) + _t48;
  const double dF_dnb = _t2*(_t110 + _t55) + _t48;
  const double dF_dgaa = _t119*_t120;
  const double dF_dgab = _t121*_t122;
  const double dF_dgbb = _t122*_t126;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t128 = (0.1e1 / 0.216e3)*_t53;
  const double _t130 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t132 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t133 = (0.2e1 / 0.9e1)*_t132;
  const double _t135 = 0.2e1*_t56;
  const double _t136 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t137 = 0.2e1*_t136;
  const double _t138 = _t1*_t137;
  const double _t139 = -_t135 + _t138;
  const double _t141 = _t15*_t52;
  const double _t147 = _t5*_t63;
  const double _t152 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t153 = (0.28e2 / 0.9e1)*_t152;
  const double _t154 = (_t68 * _t68);
  const double _t155 = (0.1e1 / (_t70 * _t70));
  const double _t156 = _t155*_t67;
  const double _t157 = (0.10e2 / 0.9e1)*_t156;
  const double _t158 = my_piecewise3(_t23, _t139, 0);
  const double _t159 = my_piecewise3(_t21, 0, _t104*_t158 + _t154*_t157);
  const double _t160 = my_piecewise3(_t29, -_t139, 0);
  const double _t161 = (_t74 * _t74);
  const double _t162 = (0.1e1 / (_t76 * _t76));
  const double _t163 = _t162*_t73;
  const double _t164 = (0.10e2 / 0.9e1)*_t163;
  const double _t165 = my_piecewise3(_t28, 0, _t101*_t160 + _t161*_t164);
  const double _t166 = -0.1e1 / 0.2e1*_t159 - 0.1e1 / 0.2e1*_t165;
  const double _t167 = _t107*_t166;
  const double _t168 = _t65*_t82;
  const double _t169 = _t168*_t79;
  const double _t170 = (0.32e2 / 0.3e1)*_t169;
  const double _t171 = pow(_t32, -0.5e1 / 0.2e1);
  const double _t172 = _t171*_t41;
  const double _t173 = _t172*_t18;
  const double _t174 = -0.3e1 / 0.2e1*_t72 - 0.3e1 / 0.2e1*_t78;
  const double _t175 = _t174*_t80;
  const double _t176 = _t173*_t175;
  const double _t177 = _t65*_t79;
  const double _t178 = _t177*_t88;
  const double _t179 = _t38*_t85;
  const double _t180 = (0.14e2 / 0.3e1)*_t179;
  const double _t181 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t182 = (0.176e3 / 0.9e1)*_t181*_t42;
  const double _t183 = pow(_t2, -0.35e2 / 0.6e1);
  const double _t184 = (0.35e2 / 0.2e1)*_t183;
  const double _t185 = (_t17 * _t17);
  const double _t186 = pow(_t2, -0.7e1);
  const double _t187 = ((params->lm_f) * (params->lm_f));
  const double _t188 = _t13*_t187*_t44;
  const double _t189 = _t188*_t42;
  const double _t190 = _t186*_t189;
  const double _t191 = (0.49e2 / 0.18e2)*_t190;
  const double _t192 = _t17*_t182 - _t184*_t87 + _t185*_t191;
  const double _t195 = (0.1e1 / 0.72e2)*_t11;
  const double _t196 = (0.1e1 / 0.3e1)*_t51;
  const double _t200 = _t8*_t99;
  const double _t202 = my_piecewise3(_t23, _t138, 0);
  const double _t203 = _t155*_t69;
  const double _t204 = (0.10e2 / 0.9e1)*_t203;
  const double _t205 = my_piecewise3(_t21, 0, _t103*_t204 + _t104*_t202);
  const double _t206 = my_piecewise3(_t29, -_t138, 0);
  const double _t207 = _t162*_t75;
  const double _t208 = (0.10e2 / 0.9e1)*_t207;
  const double _t209 = my_piecewise3(_t28, 0, _t100*_t208 + _t101*_t206);
  const double _t210 = -0.1e1 / 0.2e1*_t205 - 0.1e1 / 0.2e1*_t209;
  const double _t211 = _t107*_t210;
  const double _t212 = (0.16e2 / 0.3e1)*_t169;
  const double _t213 = _t106*_t168;
  const double _t214 = (0.16e2 / 0.3e1)*_t213;
  const double _t215 = -0.3e1 / 0.2e1*_t102 - 0.3e1 / 0.2e1*_t105;
  const double _t216 = _t173*_t215;
  const double _t217 = _t216*_t80;
  const double _t218 = _t179*_t89;
  const double _t219 = _t106*_t65;
  const double _t221 = (0.1e1 / 0.432e3)*_t53;
  const double _t226 = _t135 + _t138;
  const double _t231 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t232 = (0.28e2 / 0.9e1)*_t231;
  const double _t233 = my_piecewise3(_t23, _t226, 0);
  const double _t234 = (_t103 * _t103);
  const double _t235 = my_piecewise3(_t21, 0, _t104*_t233 + _t157*_t234);
  const double _t236 = (_t100 * _t100);
  const double _t237 = my_piecewise3(_t29, -_t226, 0);
  const double _t238 = my_piecewise3(_t28, 0, _t101*_t237 + _t164*_t236);
  const double _t239 = -0.1e1 / 0.2e1*_t235 - 0.1e1 / 0.2e1*_t238;
  const double _t240 = _t107*_t239;
  const double _t241 = (0.32e2 / 0.3e1)*_t213;
  const double _t242 = 0.2e1*_t216;
  const double _t243 = _t106*_t242;
  const double _t244 = _t180*_t88;
  const double _t249 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t250 = (0.2e1 / 0.3e1)*_t249;
  const double _t251 = (0.2e1 / 0.3e1)*_t62;
  const double _t252 = _t114*_t39;
  const double _t253 = _t177*_t252;
  const double _t254 = pow(_t2, -0.6e1);
  const double _t255 = _t17*_t42;
  const double _t256 = _t188*_t255;
  const double _t257 = _t254*_t256;
  const double _t258 = (0.7e1 / 0.6e1)*_t257;
  const double _t259 = _t258 - 0.37e2 / 0.6e1*_t33*_t34*_t35*_t36*_t37*_t40*_t88*params->lm_f + _t84;
  const double _t262 = _t121*_t92;
  const double _t263 = _t221*_t45;
  const double _t264 = _t121*_t263;
  const double _t265 = _t252*_t65;
  const double _t266 = (0.7e1 / 0.3e1)*_t257 - 0.37e2 / 0.3e1*_t33*_t34*_t35*_t36*_t37*_t40*_t88*params->lm_f + (0.32e2 / 0.3e1)*_t83;
  const double _t267 = 0.4e1*_t18*_t34*_t40*_t64*_t79 - _t265*_t80 - _t266;
  const double _t268 = _t267*_t92;
  const double _t273 = (0.37e2 / 0.6e1)*_t115*_t88 - _t258 - _t84;
  const double _t277 = _t106*_t265;
  const double _t280 = 0.4e1*_t106*_t18*_t34*_t40*_t64 - _t266 - 0.2e1*_t277;
  const double _t281 = _t280*_t92;
  const double _t282 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t283 = (0.2e1 / 0.3e1)*_t282;
  const double _t284 = (0.2e1 / 0.3e1)*_t98;
  const double _t287 = (0.1e1 / (gaa));
  const double _t288 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t289 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t291 = (0.1e1 / 0.4e1)*_t6;
  const double _t292 = pow(_t2, -0.5e1);
  const double _t293 = (0.1e1 / (_t35));
  const double _t294 = _t293*_t86;
  const double _t295 = (0.3e1 / 0.2e1)*_t114;
  const double _t296 = _t294*_t295;
  const double _t297 = -0.1e1 / 0.2e1*_t13*_t187*_t292*_t33*_t34*_t40*_t44 + _t296;
  const double _t299 = _t189*_t292;
  const double _t300 = _t114*_t294;
  const double _t301 = _t299 - 0.3e1*_t300;
  const double _t302 = _t122*_t301;
  const double _t303 = -_t296 + (0.1e1 / 0.2e1)*_t299;
  const double _t304 = 0.2e1*_t299 - 0.6e1*_t300;
  const double _t305 = (0.1e1 / (gbb));
  const double _t306 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t307 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t309 = (0.1e1 / 0.4e1)*_t9;
  double _hc4[35];
  lm_t1(p, _t4, 0, 0, _hc4);
  const double _t127 = _t45*_t91;
  const double _t129 = _t127*_t128;
  const double _t131 = _t130*_t46;
  const double _t134 = -0.1e1 / 0.648e3*_t131 + _t133*_t49;
  const double _t140 = _hc1[1]*_t139;
  const double _t142 = -_hc1[6]*_t141;
  const double _t143 = _hc1[2]*_t59 + _t142;
  const double _t144 = _t143*_t59;
  const double _t145 = -_hc1[9]*_t141;
  const double _t146 = _hc1[6]*_t59 + _t145;
  const double _t148 = _hc2[19]*_t147;
  const double _t149 = _hc0[25]*_t59 - _t148;
  const double _t150 = _hc2[19]*_t59;
  const double _t151 = -_hc4[9]*_t147 + _t150;
  const double _t193 = _hc0[15]*_t139 - _t147*_t151 + _t149*_t59 + _t153*_t61 + _t167*_t17 - _t17*_t170 + _t17*_t176 + _t178*_t180 + _t192;
  const double _t194 = _t140 - _t141*_t146 + _t144 + _t193*_t92;
  const double _t197 = -_t196*_t49 + (0.1e1 / 0.216e3)*_t54;
  const double _t198 = _hc1[2]*_t95 + _t142;
  const double _t199 = _t198*_t59;
  const double _t201 = _hc0[25]*_t95 - _hc3[16]*_t200;
  const double _t220 = _hc0[15]*_t138 - _t148*_t95 + _t17*_t211 - _t17*_t212 - _t17*_t214 + _t17*_t217 + _t177*_t218 + _t192 + _t201*_t59 + _t218*_t219;
  const double _t222 = _t109*_t45;
  const double _t223 = _hc1[6]*_t95 + _t145;
  const double _t224 = _t134 - _t141*_t223;
  const double _t225 = _t128*_t222;
  const double _t227 = _hc1[1]*_t226;
  const double _t228 = _t198*_t95;
  const double _t229 = _hc3[16]*_t95;
  const double _t230 = -_hc4[2]*_t200 + _t229;
  const double _t245 = _hc0[15]*_t226 + _t17*_t240 - _t17*_t241 + _t17*_t243 + _t192 - _t200*_t230 + _t201*_t95 + _t219*_t244 + _t232*_t97;
  const double _t246 = _t227 + _t228 + _t245*_t92;
  const double _t247 = _t118*_t92;
  const double _t248 = _t119*_t221;
  const double _t260 = (0.1e1 / 0.2e1)*_hc2[19]*_t111*_t59*_t6 - _hc4[9]*_t250 - _t112*_t251 + 0.2e1*_t18*_t34*_t40*_t64*_t79 - _t253 - _t259;
  const double _t261 = _t260*_t92;
  const double _t269 = _t126*_t92;
  const double _t270 = _t126*_t263;
  const double _t271 = _hc3[16]*_t123;
  const double _t272 = _t125*_t271;
  const double _t274 = -_t253 + _t272*_t59 + _t273 + _t81;
  const double _t275 = _t274*_t92;
  const double _t276 = _hc2[19]*_t111;
  const double _t278 = _t108 + _t113*_t276*_t95 + _t273 - _t277;
  const double _t279 = _t278*_t92;
  const double _t285 = (0.1e1 / 0.2e1)*_hc3[16]*_t123*_t9*_t95 - _hc4[2]*_t283 + 0.2e1*_t106*_t18*_t34*_t40*_t64 - _t124*_t284 - _t259 - _t277;
  const double _t286 = _t285*_t92;
  const double _t290 = _hc2[5]*_t289;
  const double _t298 = (0.1e1 / 0.4e1)*_hc4[9]*_t287*_t288 - _t290*_t291 - _t297;
  const double _t308 = _hc3[1]*_t307;
  const double _t310 = (0.1e1 / 0.4e1)*_hc4[2]*_t305*_t306 - _t297 - _t308*_t309;
  const double d2F_dna2 = _t127*_t195 + _t197 + _t2*(_t129 + _t134 + _t194) + 0.2e1*_t60;
  const double d2F_dna_dnb = _t110 + _t197 + _t2*(_hc1[1]*_t138 + _t127*_t221 + _t199 + _t220*_t92 + _t221*_t222 + _t224) + _t93;
  const double d2F_dnb2 = _t195*_t222 + _t197 + _t2*(_t224 + _t225 + _t246) + 0.2e1*_t96;
  const double d2F_dna_dgaa = _t2*(_t248 + _t261) + _t247;
  const double d2F_dna_dgab = _t2*(_t264 + _t268) + _t262;
  const double d2F_dna_dgbb = _t2*(_t270 + _t275) + _t269;
  const double d2F_dnb_dgaa = _t2*(_t248 + _t279) + _t247;
  const double d2F_dnb_dgab = _t2*(_t264 + _t281) + _t262;
  const double d2F_dnb_dgbb = _t2*(_t270 + _t286) + _t269;
  const double d2F_dgaa2 = _t122*_t298;
  const double d2F_dgaa_dgab = _t302;
  const double d2F_dgaa_dgbb = _t122*_t303;
  const double d2F_dgab2 = _t122*_t304;
  const double d2F_dgab_dgbb = _t302;
  const double d2F_dgbb2 = _t122*_t310;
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
  const double _t314 = (0.1e1 / 0.144e3)*_t53;
  const double _t316 = (0.4e1 / 0.9e1)*_t132;
  const double _t318 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t319 = (0.14e2 / 0.27e2)*_t318;
  const double _t322 = 0.6e1*_t136;
  const double _t323 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t324 = _t1*_t323;
  const double _t325 = 0.6e1*_t324;
  const double _t326 = -_t322 + _t325;
  const double _t327 = -_t326;
  const double _t329 = _t133*_t15;
  const double _t337 = 0.2e1*_t139;
  const double _t342 = _t153*_t5;
  const double _t350 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t351 = (0.280e3 / 0.27e2)*_t350;
  const double _t355 = (0.56e2 / 0.9e1)*_t152;
  const double _t356 = _t166*_t168;
  const double _t357 = 0.16e2*_t356;
  const double _t358 = (0.1e1 / (_t70 * _t70 * _t70));
  const double _t359 = (0.10e2 / 0.27e2)*_t358;
  const double _t360 = _t67*(_t68 * _t68 * _t68);
  const double _t361 = my_piecewise3(_t23, _t327, 0);
  const double _t362 = (0.10e2 / 0.3e1)*_t203;
  const double _t363 = my_piecewise3(_t21, 0, _t104*_t361 + _t158*_t362 - _t359*_t360);
  const double _t364 = my_piecewise3(_t29, _t326, 0);
  const double _t365 = (0.1e1 / (_t76 * _t76 * _t76));
  const double _t366 = (0.10e2 / 0.27e2)*_t365;
  const double _t367 = _t73*(_t74 * _t74 * _t74);
  const double _t368 = (0.10e2 / 0.3e1)*_t207;
  const double _t369 = my_piecewise3(_t28, 0, _t101*_t364 + _t160*_t368 - _t366*_t367);
  const double _t370 = -0.1e1 / 0.2e1*_t363 - 0.1e1 / 0.2e1*_t369;
  const double _t371 = _t107*_t370;
  const double _t372 = _t181*_t65;
  const double _t373 = _t372*_t79;
  const double _t374 = (0.176e3 / 0.3e1)*_t373;
  const double _t375 = _t174*_t79;
  const double _t376 = _t172*_t82;
  const double _t377 = _t375*_t376;
  const double _t378 = 0.16e2*_t377;
  const double _t379 = -0.3e1 / 0.2e1*_t159 - 0.3e1 / 0.2e1*_t165;
  const double _t380 = _t173*_t80;
  const double _t381 = _t379*_t380;
  const double _t382 = 0.4e1*_t173;
  const double _t383 = _t166*_t174;
  const double _t384 = _t382*_t383;
  const double _t385 = -0.5e1 / 0.2e1*_t72 - 0.5e1 / 0.2e1*_t78;
  const double _t386 = pow(_t32, -0.7e1 / 0.2e1);
  const double _t387 = _t386*_t41;
  const double _t388 = _t18*_t387;
  const double _t389 = _t385*_t388;
  const double _t390 = _t175*_t389;
  const double _t391 = _t166*_t65;
  const double _t392 = _t179*_t88;
  const double _t393 = 0.7e1*_t392;
  const double _t394 = _t179*_t183;
  const double _t395 = _t177*_t394;
  const double _t396 = _t185*_t188;
  const double _t397 = _t186*_t396;
  const double _t398 = _t177*_t397;
  const double _t399 = _t172*_t375;
  const double _t400 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t401 = _t400*_t42;
  const double _t402 = (0.2464e4 / 0.27e2)*_t401;
  const double _t403 = (0.343e3 / 0.36e2)*_t42;
  const double _t404 = pow(_t2, -0.55e2 / 0.6e1);
  const double _t405 = pow(_t17, 0.5e1 / 0.2e1);
  const double _t406 = sqrt(M_PI);
  const double _t407 = ((params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t408 = _t406*_t407;
  const double _t409 = _t405*_t408;
  const double _t410 = _t404*_t409;
  const double _t411 = _t185*_t189;
  const double _t412 = pow(_t2, -0.8e1);
  const double _t413 = (0.1421e4 / 0.36e2)*_t412;
  const double _t414 = pow(_t2, -0.41e2 / 0.6e1);
  const double _t415 = (0.13489e5 / 0.108e3)*_t414;
  const double _t416 = -_t17*_t402 + _t403*_t410 - _t411*_t413 + _t415*_t87;
  const double _t419 = _t16*_t51;
  const double _t420 = (0.1e1 / 0.48e2)*_t11;
  const double _t422 = (0.2e1 / 0.3e1)*_t132;
  const double _t426 = -_t137 + _t325;
  const double _t427 = -_t426;
  const double _t442 = my_piecewise3(_t23, _t427, 0);
  const double _t443 = (0.20e2 / 0.9e1)*_t203;
  const double _t444 = _t359*_t67;
  const double _t445 = _t154*_t444;
  const double _t446 = _t103*_t157;
  const double _t447 = my_piecewise3(_t21, 0, -_t103*_t445 + _t104*_t442 + _t158*_t446 + _t202*_t443);
  const double _t448 = my_piecewise3(_t29, _t426, 0);
  const double _t449 = (0.20e2 / 0.9e1)*_t207;
  const double _t450 = _t100*_t164;
  const double _t451 = _t366*_t73;
  const double _t452 = _t161*_t451;
  const double _t453 = my_piecewise3(_t28, 0, -_t100*_t452 + _t101*_t448 + _t160*_t450 + _t206*_t449);
  const double _t454 = -0.1e1 / 0.2e1*_t447 - 0.1e1 / 0.2e1*_t453;
  const double _t455 = _t107*_t454;
  const double _t456 = (0.16e2 / 0.3e1)*_t356;
  const double _t457 = _t106*_t372;
  const double _t458 = (0.176e3 / 0.9e1)*_t457;
  const double _t459 = (0.352e3 / 0.9e1)*_t373;
  const double _t460 = _t174*_t210;
  const double _t461 = 0.2e1*_t173;
  const double _t462 = _t460*_t461;
  const double _t463 = _t166*_t242;
  const double _t464 = -0.3e1 / 0.2e1*_t205 - 0.3e1 / 0.2e1*_t209;
  const double _t465 = _t380*_t464;
  const double _t466 = (0.16e2 / 0.3e1)*_t377;
  const double _t467 = -0.5e1 / 0.2e1*_t102 - 0.5e1 / 0.2e1*_t105;
  const double _t468 = _t388*_t467;
  const double _t469 = _t175*_t468;
  const double _t470 = _t179*_t184;
  const double _t471 = _t219*_t397;
  const double _t472 = _t168*_t210;
  const double _t473 = (0.32e2 / 0.3e1)*_t472;
  const double _t474 = _t17*_t79;
  const double _t475 = _t215*_t376;
  const double _t476 = (0.32e2 / 0.3e1)*_t475;
  const double _t477 = _t210*_t65;
  const double _t478 = _t172*_t215;
  const double _t479 = _t478*_t79;
  const double _t480 = -_t17*_t473 + _t244*_t477 + _t244*_t479 + _t416 - _t474*_t476;
  const double _t483 = 0.4e1*_t136;
  const double _t488 = _t1*_t483;
  const double _t489 = _t232*_t8;
  const double _t495 = (_t95 * _t95);
  const double _t498 = _t137 + _t325;
  const double _t499 = my_piecewise3(_t23, -_t498, 0);
  const double _t500 = (0.20e2 / 0.9e1)*_t156;
  const double _t501 = _t103*_t500;
  const double _t502 = my_piecewise3(_t21, 0, _t104*_t499 + _t202*_t501 + _t204*_t233 - _t234*_t359*_t69);
  const double _t503 = my_piecewise3(_t29, _t498, 0);
  const double _t504 = (0.20e2 / 0.9e1)*_t163;
  const double _t505 = _t100*_t504;
  const double _t506 = my_piecewise3(_t28, 0, _t101*_t503 + _t206*_t505 + _t208*_t237 - _t236*_t366*_t75);
  const double _t507 = -0.1e1 / 0.2e1*_t502 - 0.1e1 / 0.2e1*_t506;
  const double _t508 = _t168*_t239;
  const double _t509 = (0.16e2 / 0.3e1)*_t508;
  const double _t510 = -0.3e1 / 0.2e1*_t235 - 0.3e1 / 0.2e1*_t238;
  const double _t511 = _t215*_t382;
  const double _t512 = _t106*_t17;
  const double _t513 = _t475*_t512;
  const double _t514 = _t215*_t468;
  const double _t515 = _t219*_t394;
  const double _t516 = _t239*_t65;
  const double _t517 = _t106*_t478;
  const double _t525 = _t322 + _t325;
  const double _t526 = -_t525;
  const double _t529 = 0.2e1*_t226;
  const double _t530 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t531 = (0.280e3 / 0.27e2)*_t530;
  const double _t535 = (0.56e2 / 0.9e1)*_t231;
  const double _t536 = 0.16e2*_t508;
  const double _t537 = my_piecewise3(_t23, _t526, 0);
  const double _t538 = (_t103 * _t103 * _t103);
  const double _t539 = (0.10e2 / 0.3e1)*_t156;
  const double _t540 = _t233*_t539;
  const double _t541 = my_piecewise3(_t21, 0, _t103*_t540 + _t104*_t537 - _t444*_t538);
  const double _t542 = (_t100 * _t100 * _t100);
  const double _t543 = my_piecewise3(_t29, _t525, 0);
  const double _t544 = (0.10e2 / 0.3e1)*_t163;
  const double _t545 = _t237*_t544;
  const double _t546 = my_piecewise3(_t28, 0, _t100*_t545 + _t101*_t543 - _t451*_t542);
  const double _t547 = -0.1e1 / 0.2e1*_t541 - 0.1e1 / 0.2e1*_t546;
  const double _t548 = _t107*_t547;
  const double _t549 = (0.176e3 / 0.3e1)*_t457;
  const double _t550 = _t461*_t510;
  const double _t551 = _t239*_t511;
  const double _t552 = _t215*_t512;
  const double _t553 = 0.2e1*_t552;
  const double _t558 = (0.1e1 / 0.648e3)*_t130;
  const double _t562 = _t111*_t251;
  const double _t565 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t566 = (0.14e2 / 0.9e1)*_t565;
  const double _t567 = _t111*_t113;
  const double _t570 = (0.14e2 / 0.9e1)*_t152;
  const double _t571 = _t166*_t265;
  const double _t572 = _t188*_t254;
  const double _t573 = _t572*_t65;
  const double _t574 = _t474*_t573;
  const double _t575 = (0.7e1 / 0.3e1)*_t574;
  const double _t576 = _t178*_t39;
  const double _t577 = _t172*_t252;
  const double _t578 = pow(_t2, -0.49e2 / 0.6e1);
  const double _t579 = _t408*_t42;
  const double _t580 = _t579*_t85;
  const double _t581 = _t578*_t580;
  const double _t582 = (0.49e2 / 0.12e2)*_t581;
  const double _t583 = _t115*_t183;
  const double _t584 = (0.1297e4 / 0.36e2)*_t583;
  const double _t585 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t586 = _t182 + (0.35e2 / 0.4e1)*_t186*_t256 + _t191*_t585 - _t582 - _t584;
  const double _t587 = _t167 - _t170 + _t176 - _t375*_t577 - _t571 - _t575 + (0.37e2 / 0.3e1)*_t576 + _t586;
  const double _t590 = _t121*_t45;
  const double _t591 = _t128*_t590;
  const double _t592 = _t267*_t45;
  const double _t593 = -_t558*_t590;
  const double _t594 = _t128*_t592;
  const double _t595 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t596 = -0.35e2 / 0.2e1*_t13*_t17*_t186*_t187*_t33*_t34*_t40*_t44 - 0.49e2 / 0.18e2*_t13*_t186*_t187*_t33*_t34*_t40*_t44*_t595 - 0.352e3 / 0.9e1*_t181*_t33*_t34*_t40 + (0.49e2 / 0.6e1)*_t581 + (0.1297e4 / 0.18e2)*_t583;
  const double _t597 = 0.4e1*_t166*_t18*_t34*_t40*_t64 - 0.64e2 / 0.3e1*_t169 + 0.4e1*_t171*_t174*_t18*_t34*_t40*_t79 - _t175*_t577 + (0.74e2 / 0.3e1)*_t34*_t35*_t36*_t37*_t40*_t64*_t79*_t88*params->lm_f - 0.2e1*_t571 - 0.14e2 / 0.3e1*_t574 - _t596;
  const double _t598 = _t597*_t92;
  const double _t604 = (_t59 * _t59);
  const double _t605 = _t123*_t125;
  const double _t609 = _t512*_t573;
  const double _t610 = (0.7e1 / 0.6e1)*_t609;
  const double _t611 = (0.7e1 / 0.6e1)*_t574;
  const double _t612 = _t215*_t577;
  const double _t613 = _t612*_t79;
  const double _t614 = _t210*_t265;
  const double _t616 = (0.7e1 / 0.3e1)*_t609;
  const double _t617 = _t215*_t80;
  const double _t618 = (0.37e2 / 0.3e1)*_t106*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f - _t170 + 0.4e1*_t171*_t18*_t215*_t34*_t40*_t79 + 0.4e1*_t18*_t210*_t34*_t40*_t64 - _t241 + (0.37e2 / 0.3e1)*_t34*_t35*_t36*_t37*_t40*_t64*_t79*_t88*params->lm_f - _t575 - _t577*_t617 - _t596 - 0.2e1*_t614 - _t616;
  const double _t619 = _t123*_t284;
  const double _t621 = _t1*_t136;
  const double _t623 = _t39*_t88;
  const double _t624 = _t219*_t623;
  const double _t628 = _t239*_t265;
  const double _t629 = _t106*_t612;
  const double _t630 = _t240 - _t241 + _t243 + _t586 - _t616 + (0.37e2 / 0.3e1)*_t624 - _t628 - _t629;
  const double _t633 = _t280*_t45;
  const double _t634 = _t128*_t633;
  const double _t635 = 0.4e1*_t106*_t171*_t18*_t215*_t34*_t40 + (0.74e2 / 0.3e1)*_t106*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f + 0.4e1*_t18*_t239*_t34*_t40*_t64 - 0.64e2 / 0.3e1*_t213 - _t596 - 0.14e2 / 0.3e1*_t609 - 0.2e1*_t628 - 0.2e1*_t629;
  const double _t636 = _t635*_t92;
  const double _t639 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t640 = (0.14e2 / 0.9e1)*_t639;
  const double _t643 = (0.14e2 / 0.9e1)*_t231;
  const double _t648 = (0.1e1 / 0.3e1)*_t249;
  const double _t649 = (0.1e1 / 0.3e1)*_t62;
  const double _t650 = _t289*_t291;
  const double _t651 = (0.1e1 / 0.4e1)*_t288;
  const double _t654 = _t188*_t292;
  const double _t655 = _t177*_t654;
  const double _t656 = _t293*_t38;
  const double _t657 = _t177*_t656;
  const double _t658 = _t189*_t254;
  const double _t659 = pow(_t2, -0.43e2 / 0.6e1);
  const double _t660 = _t35*_t579;
  const double _t661 = _t659*_t660;
  const double _t662 = _t294*_t88;
  const double _t663 = -0.17e2 / 0.4e1*_t658 + (0.7e1 / 0.4e1)*_t661 + (0.23e2 / 0.4e1)*_t662;
  const double _t664 = -_t295*_t657 + (0.1e1 / 0.2e1)*_t655 + _t663;
  const double _t667 = _t301*_t92;
  const double _t668 = _t263*_t301;
  const double _t669 = _t114*_t657;
  const double _t670 = -0.17e2 / 0.2e1*_t658 + (0.7e1 / 0.2e1)*_t661 + (0.23e2 / 0.2e1)*_t662;
  const double _t671 = _t655 - 0.3e1*_t669 + _t670;
  const double _t672 = _t671*_t92;
  const double _t673 = _t2*(_t668 + _t672) + _t667;
  const double _t674 = _t303*_t92;
  const double _t675 = _t263*_t303;
  const double _t676 = _t664*_t92;
  const double _t677 = _t304*_t92;
  const double _t678 = _t263*_t304;
  const double _t679 = _t65*_t654;
  const double _t680 = -0.17e2*_t658 + 0.7e1*_t661 + 0.23e2*_t662;
  const double _t681 = -0.6e1*_t669 + _t679*_t80 + _t680;
  const double _t682 = _t681*_t92;
  const double _t685 = _t307*_t309;
  const double _t686 = (0.1e1 / 0.4e1)*_t306;
  const double _t691 = _t650*_t95;
  const double _t692 = _t106*_t679;
  const double _t693 = _t219*_t656;
  const double _t694 = -_t295*_t693 + _t663 + (0.1e1 / 0.2e1)*_t692;
  const double _t697 = _t114*_t693;
  const double _t698 = _t670 + _t692 - 0.3e1*_t697;
  const double _t699 = _t698*_t92;
  const double _t700 = _t2*(_t668 + _t699) + _t667;
  const double _t701 = _t694*_t92;
  const double _t702 = _t680 + 0.2e1*_t692 - 0.6e1*_t697;
  const double _t703 = _t702*_t92;
  const double _t704 = (0.1e1 / 0.3e1)*_t282;
  const double _t705 = (0.1e1 / 0.3e1)*_t98;
  const double _t708 = (0.1e1 / (gaa * gaa));
  const double _t709 = (0.3e1 / 0.8e1)*_t288;
  const double _t710 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t712 = pow(_t2, -0.37e2 / 0.6e1);
  const double _t713 = _t293*_t579;
  const double _t714 = _t712*_t713;
  const double _t715 = (0.1e1 / (_t85));
  const double _t716 = (0.3e1 / 0.4e1)*_t715;
  const double _t717 = _t114*_t86;
  const double _t718 = (0.1e1 / (_t17));
  const double _t719 = _t299*_t718;
  const double _t720 = -0.3e1 / 0.4e1*_t714 + _t716*_t717 + (0.3e1 / 0.4e1)*_t719;
  const double _t722 = _t715*_t86;
  const double _t723 = _t295*_t722 - 0.3e1 / 0.2e1*_t714 + (0.3e1 / 0.2e1)*_t719;
  const double _t724 = _t122*_t723;
  const double _t725 = _t122*_t720;
  const double _t726 = _t715*_t717;
  const double _t727 = -0.3e1*_t714 + 0.3e1*_t719 + 0.3e1*_t726;
  const double _t728 = _t122*_t727;
  const double _t729 = -0.6e1*_t714 + 0.6e1*_t719 + 0.6e1*_t726;
  const double _t730 = (0.1e1 / (gbb * gbb));
  const double _t731 = (0.3e1 / 0.8e1)*_t306;
  const double _t732 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t311 = _t127*_t130;
  const double _t312 = -0.1e1 / 0.216e3*_t311;
  const double _t313 = _t193*_t45;
  const double _t315 = _t146*_t15;
  const double _t317 = _t315*_t316;
  const double _t320 = _t18*_t46;
  const double _t321 = -_t319*_t49 + (0.5e1 / 0.1944e4)*_t320;
  const double _t328 = _hc1[1]*_t327;
  const double _t330 = _hc1[6]*_t329;
  const double _t331 = _hc1[10]*_t141;
  const double _t332 = _hc1[7]*_t59 - _t331;
  const double _t333 = -_hc1[7]*_t141;
  const double _t334 = _hc1[3]*_t59 + _t333;
  const double _t335 = _hc1[2]*_t139 - _t141*_t332 + _t330 + _t334*_t59;
  const double _t336 = _t335*_t59;
  const double _t338 = _hc1[9]*_t329;
  const double _t339 = -_hc1[12]*_t141;
  const double _t340 = _hc1[10]*_t59 + _t339;
  const double _t341 = _hc1[6]*_t139 - _t141*_t340 + _t332*_t59 + _t338;
  const double _t343 = _hc2[19]*_t342;
  const double _t344 = _hc4[22]*_t147;
  const double _t345 = _hc2[28]*_t59;
  const double _t346 = -_t344 + _t345;
  const double _t347 = _hc2[28]*_t147;
  const double _t348 = _hc0[31]*_t59 - _t347;
  const double _t349 = _hc0[25]*_t139 - _t147*_t346 + _t343 + _t348*_t59;
  const double _t352 = _hc2[19]*_t139;
  const double _t353 = _hc4[9]*_t342 - _t344*_t59 + _t346*_t59 + _t352;
  const double _t354 = _t151*_t5;
  const double _t417 = _hc0[15]*_t327 - _t147*_t353 + _t149*_t337 - _t17*_t357 + _t17*_t371 + _t17*_t374 - _t17*_t378 + _t17*_t381 + _t17*_t384 + _t17*_t390 + _t349*_t59 - _t351*_t61 + _t354*_t355 + _t391*_t393 + _t393*_t399 - 0.105e3 / 0.2e1*_t395 + (0.49e2 / 0.6e1)*_t398 + _t416;
  const double _t418 = -_t141*_t341 + _t143*_t337 + _t328 + _t336 + _t417*_t92;
  const double _t421 = _t127*_t53;
  const double _t423 = -0.1e1 / 0.216e3*_t131 + _t422*_t49;
  const double _t424 = _t220*_t45;
  const double _t425 = _t128*_t424;
  const double _t428 = _hc1[1]*_t427;
  const double _t429 = _hc1[3]*_t95 + _t333;
  const double _t430 = _hc1[7]*_t95 - _t331;
  const double _t431 = -_t141*_t430 + _t330;
  const double _t432 = _hc1[2]*_t138 + _t429*_t59 + _t431;
  const double _t433 = _t432*_t59;
  const double _t434 = _t139*_t198;
  const double _t435 = _hc1[10]*_t95 + _t339;
  const double _t436 = -_t141*_t435 + _t338;
  const double _t437 = _hc1[6]*_t138 + _t430*_t59 + _t436;
  const double _t438 = _t130*_t222;
  const double _t439 = _hc0[31]*_t95 - _hc3[26]*_t200;
  const double _t440 = _hc0[25]*_t138 - _t347*_t95 + _t439*_t59;
  const double _t441 = _hc2[19]*_t138 - _t344*_t95 + _t345*_t95;
  const double _t481 = _hc0[15]*_t427 + _t138*_t149 + _t139*_t201 - _t147*_t441 + _t17*_t455 - _t17*_t456 + _t17*_t458 + _t17*_t459 + _t17*_t462 + _t17*_t463 + _t17*_t465 - _t17*_t466 + _t17*_t469 + _t218*_t391 + _t218*_t399 - _t219*_t470 + _t343*_t95 - 0.35e2*_t395 + (0.49e2 / 0.9e1)*_t398 + _t440*_t59 + (0.49e2 / 0.18e2)*_t471 + _t480;
  const double _t482 = _t15*_t223;
  const double _t484 = _hc1[1]*_t483;
  const double _t485 = _t1*_t484 + _t195*_t424 + 0.2e1*_t199;
  const double _t486 = _hc1[2]*_t226 + _t429*_t95 + _t431;
  const double _t487 = _t486*_t59;
  const double _t490 = _hc4[17]*_t200;
  const double _t491 = _hc3[26]*_t95;
  const double _t492 = -_t490 + _t491;
  const double _t493 = _hc0[25]*_t226 + _hc3[16]*_t489 - _t200*_t492 + _t439*_t95;
  const double _t494 = _hc2[19]*_t226;
  const double _t496 = _hc2[28]*_t495;
  const double _t497 = _t494 + _t496;
  const double _t518 = -_hc0[15]*_t137 - _hc0[15]*_t325 + _t107*_t17*_t507 - _t147*_t497 + _t17*_t210*_t511 + (0.176e3 / 0.9e1)*_t17*_t373 + _t17*_t380*_t510 + (0.352e3 / 0.9e1)*_t17*_t457 - _t17*_t509 + _t17*_t514*_t80 - _t177*_t470 + _t201*_t488 + _t218*_t516 + _t218*_t517 + (0.49e2 / 0.18e2)*_t398 + (0.49e2 / 0.9e1)*_t471 + _t480 + _t493*_t59 - 0.16e2 / 0.3e1*_t513 - 0.35e2*_t515;
  const double _t519 = _hc1[6]*_t226 + _t430*_t95 + _t436;
  const double _t520 = -_t141*_t519 + _t316*_t482 + _t321;
  const double _t521 = _t222*_t53;
  const double _t522 = -_t223*_t419 + _t423;
  const double _t523 = -0.1e1 / 0.216e3*_t438;
  const double _t524 = _t245*_t45;
  const double _t527 = _hc1[1]*_t526;
  const double _t528 = _t486*_t95;
  const double _t532 = _hc3[16]*_t226;
  const double _t533 = _hc4[2]*_t489 - _t490*_t95 + _t492*_t95 + _t532;
  const double _t534 = _t230*_t8;
  const double _t554 = _hc0[15]*_t526 - _t17*_t536 + _t17*_t548 + _t17*_t549 + _t17*_t551 - _t200*_t533 + _t201*_t529 + _t393*_t516 + _t393*_t517 + _t416 + _t468*_t553 + (0.49e2 / 0.6e1)*_t471 + _t493*_t95 + _t512*_t550 - 0.16e2*_t513 - 0.105e3 / 0.2e1*_t515 - _t531*_t97 + _t534*_t535;
  const double _t555 = _t198*_t529 + _t527 + _t528 + _t554*_t92;
  const double _t556 = _t119*_t128;
  const double _t557 = _t260*_t45;
  const double _t559 = -_t119*_t558;
  const double _t560 = _t128*_t557;
  const double _t561 = _hc4[22]*_t250;
  const double _t563 = _hc2[19]*_t562;
  const double _t564 = (0.1e1 / 0.2e1)*_hc2[28]*_t111*_t59*_t6 - _t561 - _t563;
  const double _t568 = _hc4[22]*_t59;
  const double _t569 = -_hc4[9]*_t562 + _t567*_t568;
  const double _t588 = _hc4[9]*_t566 + _t112*_t570 - _t147*_t569 - _t151*_t562 + _t352*_t567 + _t564*_t59 + _t587;
  const double _t589 = _t588*_t92;
  const double _t599 = _t126*_t45;
  const double _t600 = _t128*_t599;
  const double _t601 = _t274*_t45;
  const double _t602 = -_t558*_t599;
  const double _t603 = _t128*_t601;
  const double _t606 = _hc3[26]*_t605;
  const double _t607 = _t139*_t272 + _t587 + _t604*_t606;
  const double _t608 = _t607*_t92;
  const double _t615 = _hc2[19]*_t1*_t111*_t136*_t6 + (0.1e1 / 0.2e1)*_hc2[28]*_t111*_t59*_t6*_t95 + (0.37e2 / 0.6e1)*_t106*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f + (0.35e2 / 0.4e1)*_t13*_t17*_t186*_t187*_t33*_t34*_t40*_t44 + (0.49e2 / 0.18e2)*_t13*_t186*_t187*_t33*_t34*_t40*_t44*_t585 + 0.2e1*_t171*_t18*_t215*_t34*_t40*_t79 + 0.2e1*_t18*_t210*_t34*_t40*_t64 + (0.176e3 / 0.9e1)*_t181*_t33*_t34*_t40 - _t212 - _t214 + (0.37e2 / 0.6e1)*_t34*_t35*_t36*_t37*_t40*_t64*_t79*_t88*params->lm_f - _t561*_t95 - _t563*_t95 - _t582 - _t584 - _t610 - _t611 - _t613 - _t614;
  const double _t620 = -_hc3[16]*_t619 + (0.1e1 / 0.2e1)*_hc3[26]*_t123*_t9*_t95 - _hc4[17]*_t283;
  const double _t622 = _t271*_t9;
  const double _t625 = _t211 - _t212 - _t214 + _t217 + (0.37e2 / 0.6e1)*_t576 + _t586 + _t59*_t620 - _t610 - _t611 - _t613 - _t614 + _t621*_t622 + (0.37e2 / 0.6e1)*_t624;
  const double _t626 = _t278*_t45;
  const double _t627 = _t128*_t626;
  const double _t631 = _t494*_t567 + _t496*_t567 + _t630;
  const double _t632 = _t631*_t92;
  const double _t637 = _t285*_t45;
  const double _t638 = _t128*_t637;
  const double _t641 = _hc4[17]*_t95;
  const double _t642 = -_hc4[2]*_t619 + _t605*_t641;
  const double _t644 = _hc4[2]*_t640 + _t124*_t643 - _t200*_t642 - _t230*_t619 + _t532*_t605 + _t620*_t95 + _t630;
  const double _t645 = _t644*_t92;
  const double _t646 = _t298*_t92;
  const double _t647 = _t263*_t298;
  const double _t652 = _hc4[22]*_t287;
  const double _t653 = _t651*_t652;
  const double _t665 = -_hc4[9]*_t287*_t648 - _t150*_t650 + _t290*_t649 + _t59*_t653 + _t664;
  const double _t666 = _t665*_t92;
  const double _t683 = _t310*_t92;
  const double _t684 = _t263*_t310;
  const double _t687 = _hc4[17]*_t305;
  const double _t688 = _t686*_t687;
  const double _t689 = -_hc3[16]*_t59*_t685 + _t59*_t688 + _t664;
  const double _t690 = _t689*_t92;
  const double _t695 = -_hc2[19]*_t691 + _t653*_t95 + _t694;
  const double _t696 = _t695*_t92;
  const double _t706 = -_hc4[2]*_t305*_t704 - _t229*_t685 + _t308*_t705 + _t688*_t95 + _t694;
  const double _t707 = _t706*_t92;
  const double _t711 = _hc2[5]*_t710;
  const double _t721 = -_hc4[9]*_t708*_t709 + (0.3e1 / 0.8e1)*_t6*_t711 + _t720;
  const double _t733 = _hc3[1]*_t732;
  const double _t734 = -_hc4[2]*_t730*_t731 + _t720 + (0.3e1 / 0.8e1)*_t733*_t9;
  const double d3F_dna3 = 0.3e1*_t140 + 0.3e1*_t144 - _t146*_t419 + _t2*(_t312 + _t313*_t314 + _t317 + _t321 + _t418) + _t313*_t420 + (0.1e1 / 0.72e2)*_t421 + _t423;
  const double d3F_dna2_dnb = _t194 - _t196*_t482 + _t2*(_t138*_t143 - _t141*_t437 + _t146*_t329 + _t193*_t263 + _t223*_t329 - 0.1e1 / 0.324e3*_t311 + _t321 + _t425 + _t428 + _t433 + _t434 - 0.1e1 / 0.648e3*_t438 + _t481*_t92) + _t225 + (0.1e1 / 0.108e3)*_t421 + _t423 + _t485;
  const double d3F_dna_dnb2 = _t129 + _t2*(-_hc1[1]*_t137 - _hc1[1]*_t325 + _t198*_t488 + _t245*_t263 - 0.1e1 / 0.648e3*_t311 + _t425 - 0.1e1 / 0.324e3*_t438 + _t487 + _t518*_t92 + _t520) + _t246 + _t485 + (0.1e1 / 0.108e3)*_t521 + _t522;
  const double d3F_dnb3 = _t2*(_t314*_t524 + _t520 + _t523 + _t555) + 0.3e1*_t227 + 0.3e1*_t228 + _t420*_t524 + (0.1e1 / 0.72e2)*_t521 + _t522;
  const double d3F_dna2_dgaa = _t195*_t557 + _t2*(_t559 + _t560 + _t589) + _t556;
  const double d3F_dna2_dgab = _t195*_t592 + _t2*(_t593 + _t594 + _t598) + _t591;
  const double d3F_dna2_dgbb = _t195*_t601 + _t2*(_t602 + _t603 + _t608) + _t600;
  const double d3F_dna_dnb_dgaa = _t2*(_t260*_t263 + _t263*_t278 + _t559 + _t615*_t92) + _t261 + _t279 + _t556;
  const double d3F_dna_dnb_dgab = _t2*(_t263*_t267 + _t263*_t280 + _t593 + _t618*_t92) + _t268 + _t281 + _t591;
  const double d3F_dna_dnb_dgbb = _t2*(_t263*_t274 + _t263*_t285 + _t602 + _t625*_t92) + _t275 + _t286 + _t600;
  const double d3F_dnb2_dgaa = _t195*_t626 + _t2*(_t559 + _t627 + _t632) + _t556;
  const double d3F_dnb2_dgab = _t195*_t633 + _t2*(_t593 + _t634 + _t636) + _t591;
  const double d3F_dnb2_dgbb = _t195*_t637 + _t2*(_t602 + _t638 + _t645) + _t600;
  const double d3F_dna_dgaa2 = _t2*(_t647 + _t666) + _t646;
  const double d3F_dna_dgaa_dgab = _t673;
  const double d3F_dna_dgaa_dgbb = _t2*(_t675 + _t676) + _t674;
  const double d3F_dna_dgab2 = _t2*(_t678 + _t682) + _t677;
  const double d3F_dna_dgab_dgbb = _t673;
  const double d3F_dna_dgbb2 = _t2*(_t684 + _t690) + _t683;
  const double d3F_dnb_dgaa2 = _t2*(_t647 + _t696) + _t646;
  const double d3F_dnb_dgaa_dgab = _t700;
  const double d3F_dnb_dgaa_dgbb = _t2*(_t675 + _t701) + _t674;
  const double d3F_dnb_dgab2 = _t2*(_t678 + _t703) + _t677;
  const double d3F_dnb_dgab_dgbb = _t700;
  const double d3F_dnb_dgbb2 = _t2*(_t684 + _t707) + _t683;
  const double d3F_dgaa3 = _t122*_t721;
  const double d3F_dgaa2_dgab = _t724;
  const double d3F_dgaa2_dgbb = _t725;
  const double d3F_dgaa_dgab2 = _t728;
  const double d3F_dgaa_dgab_dgbb = _t724;
  const double d3F_dgaa_dgbb2 = _t725;
  const double d3F_dgab3 = _t122*_t729;
  const double d3F_dgab2_dgbb = _t728;
  const double d3F_dgab_dgbb2 = _t724;
  const double d3F_dgbb3 = _t122*_t734;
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
  const double _t735 = 0.24e2*_t323;
  const double _t736 = 0.24e2*_t1*_t292;
  const double _t737 = -_t735 + _t736;
  const double _t738 = _t15*_t319;
  const double _t741 = _t15*_t316;
  const double _t750 = 0.3e1*_t139;
  const double _t751 = 0.3e1*_t327;
  const double _t759 = (0.1e1 / 0.108e3)*_t53;
  const double _t760 = _t351*_t5;
  const double _t762 = _t355*_t5;
  const double _t772 = (0.40e2 / 0.81e2)/(_t70 * _t70 * _t70 * _t70);
  const double _t773 = _t67*_t772;
  const double _t774 = _t358*_t67;
  const double _t775 = _t154*_t774;
  const double _t776 = (0.40e2 / 0.81e2)/(_t76 * _t76 * _t76 * _t76);
  const double _t777 = _t73*_t776;
  const double _t778 = _t365*_t73;
  const double _t779 = _t161*_t778;
  const double _t780 = _t107*_t17;
  const double _t781 = _t400*_t65;
  const double _t782 = _t474*_t781;
  const double _t783 = _t168*_t17;
  const double _t784 = _t370*_t783;
  const double _t785 = _t17*_t372;
  const double _t786 = _t166*_t785;
  const double _t787 = _t17*_t380;
  const double _t788 = _t17*_t370;
  const double _t789 = 0.6e1*_t173;
  const double _t790 = _t166*_t17;
  const double _t791 = _t17*_t376;
  const double _t792 = _t383*_t791;
  const double _t793 = _t376*_t474;
  const double _t794 = _t379*_t793;
  const double _t795 = _t17*_t375;
  const double _t796 = _t172*_t181;
  const double _t797 = (0.352e3 / 0.3e1)*_t796;
  const double _t798 = _t17*_t388;
  const double _t799 = _t175*_t798;
  const double _t800 = 0.4e1*_t474;
  const double _t801 = 0.6e1*_t17;
  const double _t802 = _t387*_t82;
  const double _t803 = _t795*_t802;
  const double _t804 = _t385*_t803;
  const double _t805 = _t177*_t410;
  const double _t806 = _t391*_t394;
  const double _t807 = _t175*_t385;
  const double _t808 = _t18*_t41/pow(_t32, 0.9e1 / 0.2e1);
  const double _t809 = _t17*_t808;
  const double _t810 = _t807*_t809;
  const double _t811 = _t396*_t412;
  const double _t812 = _t177*_t811;
  const double _t813 = _t370*_t65;
  const double _t814 = (0.28e2 / 0.3e1)*_t392;
  const double _t815 = _t391*_t397;
  const double _t816 = _t179*_t414;
  const double _t817 = _t177*_t816;
  const double _t818 = _t394*_t399;
  const double _t819 = _t172*_t79;
  const double _t820 = _t379*_t819;
  const double _t821 = _t397*_t399;
  const double _t822 = _t172*_t383;
  const double _t823 = (0.56e2 / 0.3e1)*_t392;
  const double _t824 = _t375*_t387;
  const double _t825 = _t385*_t824;
  const double _t826 = (M_CBRTPI * M_CBRTPI);
  const double _t827 = ((params->lm_f) * (params->lm_f) * (params->lm_f) * (params->lm_f));
  const double _t828 = _t36*_t826*_t827;
  const double _t829 = _t42*_t828;
  const double _t830 = (0.2401e4 / 0.216e3)*(_t17 * _t17 * _t17)*_t829/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) + (0.299047e6 / 0.648e3)*_t411/pow(_t2, 0.9e1) + (0.41888e5 / 0.81e2)*_t255/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) - 0.207347e6 / 0.216e3*_t87/pow(_t2, 0.47e2 / 0.6e1) - 0.24353e5 / 0.108e3*_t409*_t42/pow(_t2, 0.61e2 / 0.6e1);
  const double _t834 = (0.2e1 / 0.3e1)*_t51;
  const double _t836 = (0.1e1 / 0.36e2)*_t11;
  const double _t843 = 0.12e2*_t323;
  const double _t844 = _t736 - _t843;
  const double _t851 = 0.2e1*_t427;
  const double _t861 = _t454*_t783;
  const double _t862 = (0.10e2 / 0.9e1)*_t202;
  const double _t863 = _t103*_t358*_t69;
  const double _t864 = (0.10e2 / 0.9e1)*_t863;
  const double _t865 = (0.10e2 / 0.9e1)*_t206;
  const double _t866 = _t100*_t365*_t75;
  const double _t867 = (0.10e2 / 0.9e1)*_t866;
  const double _t868 = _t512*_t781;
  const double _t869 = _t460*_t791;
  const double _t870 = _t464*_t793;
  const double _t871 = _t17*_t461;
  const double _t872 = _t17*_t454;
  const double _t873 = _t382*_t464;
  const double _t874 = (0.176e3 / 0.3e1)*_t796;
  const double _t875 = _t467*_t803;
  const double _t876 = _t17*_t389;
  const double _t877 = 0.2e1*_t460;
  const double _t878 = _t464*_t80;
  const double _t879 = _t17*_t468;
  const double _t880 = _t379*_t80;
  const double _t881 = 0.4e1*_t879;
  const double _t882 = _t219*_t410;
  const double _t883 = -0.7e1 / 0.2e1*_t102 - 0.7e1 / 0.2e1*_t105;
  const double _t884 = _t454*_t65;
  const double _t885 = _t396*_t413;
  const double _t886 = _t179*_t415;
  const double _t887 = _t172*_t460;
  const double _t888 = _t166*_t478;
  const double _t889 = _t464*_t819;
  const double _t890 = _t467*_t824;
  const double _t891 = _t210*_t785;
  const double _t892 = _t215*_t474;
  const double _t893 = _t394*_t477;
  const double _t894 = _t397*_t477;
  const double _t895 = _t394*_t479;
  const double _t896 = _t397*_t479;
  const double _t897 = _t874*_t892 + (0.176e3 / 0.3e1)*_t891 - 0.105e3 / 0.2e1*_t893 + (0.49e2 / 0.6e1)*_t894 - 0.105e3 / 0.2e1*_t895 + (0.49e2 / 0.6e1)*_t896;
  const double _t900 = _t1*_t322;
  const double _t915 = _t507*_t783;
  const double _t916 = _t239*_t785;
  const double _t917 = _t17*_t210;
  const double _t918 = _t475*_t917;
  const double _t919 = _t510*_t793;
  const double _t920 = (0.176e3 / 0.9e1)*_t796;
  const double _t921 = 0.2e1*_t514;
  const double _t922 = -0.5e1 / 0.2e1*_t235 - 0.5e1 / 0.2e1*_t238;
  const double _t923 = _t468*_t800;
  const double _t924 = _t467*_t802;
  const double _t925 = _t892*_t924;
  const double _t926 = _t467*_t883;
  const double _t927 = _t809*_t926;
  const double _t928 = _t219*_t811;
  const double _t929 = _t507*_t65;
  const double _t930 = _t397*_t516;
  const double _t931 = _t219*_t816;
  const double _t932 = _t510*_t819;
  const double _t933 = _t210*_t478;
  const double _t934 = _t397*_t517;
  const double _t935 = _t215*_t467;
  const double _t936 = _t387*_t935;
  const double _t937 = _t79*_t936;
  const double _t942 = _t15*_t196;
  const double _t945 = 0.18e2*_t324;
  const double _t947 = _t531*_t8;
  const double _t948 = _t535*_t8;
  const double _t954 = _t736 + _t843;
  const double _t955 = _t234*_t774;
  const double _t956 = _t236*_t778;
  const double _t957 = _t547*_t783;
  const double _t958 = -0.3e1 / 0.2e1*_t541 - 0.3e1 / 0.2e1*_t546;
  const double _t959 = _t216*_t801;
  const double _t960 = _t510*_t789;
  const double _t961 = _t17*_t239;
  const double _t962 = _t510*_t512;
  const double _t963 = _t376*_t962;
  const double _t964 = _t552*_t924;
  const double _t965 = _t394*_t516;
  const double _t966 = _t547*_t65;
  const double _t967 = _t394*_t517;
  const double _t968 = _t106*_t510;
  const double _t969 = _t172*_t968;
  const double _t970 = _t239*_t478;
  const double _t971 = _t106*_t936;
  const double _t976 = _t735 + _t736;
  const double _t977 = 0.3e1*_t526;
  const double _t978 = 0.3e1*_t226;
  const double _t981 = (0.1e1 / 0.216e3)*_t130;
  const double _t983 = (0.1e1 / 0.72e2)*_t53;
  const double _t985 = (0.5e1 / 0.1944e4)*_t18;
  const double _t988 = _t111*_t570;
  const double _t993 = _t177*_t408;
  const double _t994 = _t578*_t85;
  const double _t995 = _t993*_t994;
  const double _t996 = (0.49e2 / 0.4e1)*_t995;
  const double _t997 = _t265*_t370;
  const double _t998 = _t573*_t790;
  const double _t999 = (0.7e1 / 0.2e1)*_t998;
  const double _t1000 = _t183*_t39;
  const double _t1001 = _t1000*_t177;
  const double _t1002 = (0.1297e4 / 0.12e2)*_t1001;
  const double _t1003 = _t577*_t79;
  const double _t1004 = _t1003*_t379;
  const double _t1005 = _t383*_t577;
  const double _t1006 = 0.2e1*_t1005;
  const double _t1007 = _t172*_t572;
  const double _t1008 = _t1007*_t795;
  const double _t1009 = (0.7e1 / 0.2e1)*_t1008;
  const double _t1010 = _t252*_t387;
  const double _t1011 = _t1010*_t375;
  const double _t1012 = _t1011*_t385;
  const double _t1013 = _t185/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1014 = (0.343e3 / 0.72e2)*_t1013*_t829;
  const double _t1015 = _t189*_t413;
  const double _t1016 = _t1015*_t585;
  const double _t1017 = _t256*_t412;
  const double _t1018 = (0.13489e5 / 0.216e3)*_t1017;
  const double _t1019 = _t1014 + _t1016 + _t1018 - 0.50323e5 / 0.216e3*_t33*_t34*_t35*_t36*_t37*_t40*_t414*params->lm_f - 0.2989e4 / 0.36e2*_t33*_t34*_t40*_t404*_t406*_t407*_t85 + _t402;
  const double _t1020 = -_t590*_t981;
  const double _t1021 = _t45*_t597;
  const double _t1022 = _t590*_t985;
  const double _t1023 = _t1013*_t403*_t828 + _t1015*_t595 + (0.13489e5 / 0.108e3)*_t1017 - 0.50323e5 / 0.108e3*_t33*_t34*_t35*_t36*_t37*_t40*_t414*params->lm_f - 0.2989e4 / 0.18e2*_t33*_t34*_t40*_t404*_t406*_t407*_t85 + (0.4928e4 / 0.27e2)*_t401;
  const double _t1028 = _t123*_t9;
  const double _t1030 = _t391*_t623;
  const double _t1031 = _t186*_t188;
  const double _t1032 = _t1031*_t585;
  const double _t1033 = _t1031*_t65;
  const double _t1034 = _t1033*_t474;
  const double _t1035 = _t399*_t623;
  const double _t1036 = -_t1014 - _t1016 - _t1018 + (0.50323e5 / 0.216e3)*_t115*_t414 - _t402 + (0.2989e4 / 0.36e2)*_t404*_t580;
  const double _t1037 = (0.1e1 / 0.324e3)*_t130;
  const double _t1038 = _t111*_t6;
  const double _t1039 = _t1038*_t621;
  const double _t1040 = _t475*_t79;
  const double _t1041 = (0.32e2 / 0.3e1)*_t1040;
  const double _t1042 = (0.49e2 / 0.6e1)*_t995;
  const double _t1043 = _t219*_t408;
  const double _t1044 = _t1043*_t994;
  const double _t1045 = _t265*_t454;
  const double _t1046 = (0.1297e4 / 0.18e2)*_t1001;
  const double _t1047 = _t1000*_t219;
  const double _t1048 = _t573*_t917;
  const double _t1049 = (0.7e1 / 0.3e1)*_t1048;
  const double _t1050 = _t1033*_t512;
  const double _t1051 = _t166*_t612;
  const double _t1052 = _t1007*_t892;
  const double _t1053 = (0.7e1 / 0.3e1)*_t1052;
  const double _t1054 = -_t1003*_t464 - 0.7e1 / 0.6e1*_t1008 - _t1011*_t467 + (0.37e2 / 0.6e1)*_t1030 + (0.49e2 / 0.9e1)*_t1032*_t177 + (0.49e2 / 0.18e2)*_t1032*_t219 + (0.35e2 / 0.2e1)*_t1034 + (0.37e2 / 0.6e1)*_t1035 + _t1036 - _t1041 - _t1042 - 0.49e2 / 0.12e2*_t1044 - _t1045 - _t1046 - 0.1297e4 / 0.36e2*_t1047 - _t1049 + (0.35e2 / 0.4e1)*_t1050 - _t1051 - _t1053 + _t455 - _t456 + _t458 + _t459 - _t460*_t577 + _t462 + _t463 + _t465 - _t466 + _t469 - _t473 + (0.37e2 / 0.3e1)*_t477*_t623 + (0.37e2 / 0.3e1)*_t479*_t623 - 0.7e1 / 0.6e1*_t998;
  const double _t1058 = _t1010*_t467;
  const double _t1059 = _t1023 + (0.64e2 / 0.3e1)*_t1040 + (0.14e2 / 0.3e1)*_t1048 + (0.14e2 / 0.3e1)*_t1052 - 0.74e2 / 0.3e1*_t171*_t215*_t34*_t35*_t36*_t37*_t40*_t79*_t88*params->lm_f - 0.74e2 / 0.3e1*_t210*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f + (0.64e2 / 0.3e1)*_t472;
  const double _t1060 = (0.49e2 / 0.6e1)*_t1044 + (0.1297e4 / 0.18e2)*_t1047 - 0.35e2 / 0.2e1*_t106*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64 - 0.352e3 / 0.9e1*_t106*_t181*_t34*_t40*_t64;
  const double _t1061 = _t45*_t618;
  const double _t1062 = _t1022 + _t1061*_t128;
  const double _t1063 = _t1020 + _t1061*_t195;
  const double _t1070 = 0.3e1*_t324;
  const double _t1071 = _t106*_t475;
  const double _t1072 = _t265*_t507;
  const double _t1073 = _t573*_t961;
  const double _t1074 = _t210*_t612;
  const double _t1075 = _t1007*_t552;
  const double _t1076 = _t1010*_t935;
  const double _t1077 = (0.1297e4 / 0.36e2)*_t1001 + _t1003*_t510 + _t1019 + _t1041 + _t1049 + _t1053 - 0.49e2 / 0.9e1*_t106*_t13*_t186*_t187*_t34*_t40*_t44*_t585*_t64 - 0.37e2 / 0.6e1*_t106*_t171*_t215*_t34*_t35*_t36*_t37*_t40*_t88*params->lm_f + _t1060 + (0.16e2 / 0.3e1)*_t1071 + _t1072 + (0.7e1 / 0.6e1)*_t1073 + 0.2e1*_t1074 + (0.7e1 / 0.6e1)*_t1075 + _t1076*_t79 - 0.35e2 / 0.4e1*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64*_t79 - 0.49e2 / 0.18e2*_t13*_t186*_t187*_t34*_t40*_t44*_t585*_t64*_t79 - 0.4e1*_t171*_t18*_t210*_t215*_t34*_t40 - 0.2e1*_t171*_t18*_t34*_t40*_t510*_t79 - 0.37e2 / 0.3e1*_t171*_t215*_t34*_t35*_t36*_t37*_t40*_t79*_t88*params->lm_f - 0.2e1*_t18*_t215*_t34*_t386*_t40*_t467*_t79 - 0.2e1*_t18*_t34*_t40*_t507*_t64 - 0.176e3 / 0.9e1*_t181*_t34*_t40*_t64*_t79 - 0.37e2 / 0.3e1*_t210*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f - 0.37e2 / 0.6e1*_t239*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f + _t473 + _t509 + (0.49e2 / 0.12e2)*_t995;
  const double _t1082 = 0.16e2*_t1071;
  const double _t1083 = (0.49e2 / 0.4e1)*_t1044;
  const double _t1084 = _t265*_t547;
  const double _t1085 = (0.1297e4 / 0.12e2)*_t1047;
  const double _t1086 = (0.7e1 / 0.2e1)*_t1073;
  const double _t1087 = _t577*_t968;
  const double _t1088 = _t239*_t612;
  const double _t1089 = 0.2e1*_t1088;
  const double _t1090 = (0.7e1 / 0.2e1)*_t1075;
  const double _t1091 = _t106*_t1076;
  const double _t1092 = _t45*_t635;
  const double _t1100 = _t287*_t651;
  const double _t1101 = _t177*_t572;
  const double _t1102 = (0.17e2 / 0.2e1)*_t1101;
  const double _t1103 = _t391*_t656;
  const double _t1104 = _t1103*_t295;
  const double _t1105 = _t399*_t656;
  const double _t1106 = _t1105*_t295;
  const double _t1107 = _t578*_t660;
  const double _t1108 = (0.77e2 / 0.4e1)*_t1107;
  const double _t1109 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1110 = _t578*_t713;
  const double _t1111 = _t1110*_t585;
  const double _t1112 = (0.49e2 / 0.12e2)*_t1111;
  const double _t1113 = _t183*_t294;
  const double _t1114 = (0.667e3 / 0.24e2)*_t1113;
  const double _t1115 = _t1108 - 0.49e2 / 0.24e2*_t1109*_t17*_t33*_t34*_t36*_t40*_t826*_t827 + _t1112 + _t1114 - 0.773e3 / 0.24e2*_t13*_t186*_t187*_t33*_t34*_t40*_t44;
  const double _t1116 = _t1109*_t255*_t828;
  const double _t1117 = -0.77e2 / 0.2e1*_t1107 - 0.667e3 / 0.12e2*_t1113 + (0.49e2 / 0.12e2)*_t1116 + (0.773e3 / 0.12e2)*_t190;
  const double _t1118 = -0.49e2 / 0.6e1*_t1111 + _t1117;
  const double _t1119 = _t166*_t679;
  const double _t1120 = _t172*_t654;
  const double _t1121 = _t1120*_t375;
  const double _t1122 = _t1103*_t114;
  const double _t1123 = _t1105*_t114;
  const double _t1124 = _t35*_t659;
  const double _t1125 = _t1124*_t993;
  const double _t1126 = _t178*_t656;
  const double _t1127 = -0.17e2*_t1101 + 0.7e1*_t1125 + 0.23e2*_t1126;
  const double _t1128 = _t1119 + _t1121 - 0.3e1*_t1122 - 0.3e1*_t1123 + _t1127;
  const double _t1129 = _t301*_t45;
  const double _t1130 = -_t1129*_t558;
  const double _t1131 = _t45*_t671;
  const double _t1132 = _t1130 + _t1131*_t128;
  const double _t1133 = _t1129*_t128;
  const double _t1134 = _t1131*_t195 + _t1133;
  const double _t1135 = _t303*_t45;
  const double _t1136 = _t1135*_t128;
  const double _t1137 = _t45*_t664;
  const double _t1138 = -_t1135*_t558;
  const double _t1139 = -_t1102 + (0.7e1 / 0.2e1)*_t1125 + (0.23e2 / 0.2e1)*_t1126;
  const double _t1140 = -_t1108 - _t1112 - _t1114 + (0.49e2 / 0.24e2)*_t1116 + (0.773e3 / 0.24e2)*_t190;
  const double _t1141 = -_t1104 - _t1106 + (0.1e1 / 0.2e1)*_t1119 + (0.1e1 / 0.2e1)*_t1121 + _t1139 + _t1140;
  const double _t1142 = _t304*_t45;
  const double _t1143 = _t1142*_t128;
  const double _t1144 = _t45*_t681;
  const double _t1145 = -_t1142*_t558;
  const double _t1146 = _t1110*_t595;
  const double _t1147 = -0.77e2*_t1107 - 0.667e3 / 0.6e1*_t1113 + (0.49e2 / 0.6e1)*_t1116 - 0.49e2 / 0.6e1*_t1146 + (0.773e3 / 0.6e1)*_t190;
  const double _t1148 = _t1117 - 0.49e2 / 0.12e2*_t1146;
  const double _t1154 = (0.1e1 / 0.2e1)*_t621;
  const double _t1155 = _t210*_t679;
  const double _t1156 = _t219*_t572;
  const double _t1157 = _t1043*_t1124;
  const double _t1158 = _t1120*_t215;
  const double _t1159 = _t1158*_t79;
  const double _t1160 = _t477*_t656;
  const double _t1161 = _t693*_t88;
  const double _t1162 = _t479*_t656;
  const double _t1163 = -0.17e2 / 0.4e1*_t1101 + (0.7e1 / 0.4e1)*_t1125 + (0.23e2 / 0.4e1)*_t1126 + _t1140 + (0.1e1 / 0.2e1)*_t1155 - 0.17e2 / 0.4e1*_t1156 + (0.7e1 / 0.4e1)*_t1157 + (0.1e1 / 0.2e1)*_t1159 - _t1160*_t295 + (0.23e2 / 0.4e1)*_t1161 - _t1162*_t295;
  const double _t1164 = _t114*_t1160;
  const double _t1165 = _t114*_t1162;
  const double _t1166 = (0.17e2 / 0.2e1)*_t1156;
  const double _t1167 = (0.7e1 / 0.2e1)*_t1157 + (0.23e2 / 0.2e1)*_t1161 - _t1166;
  const double _t1168 = _t1139 + _t1155 + _t1159 - 0.3e1*_t1164 - 0.3e1*_t1165 + _t1167;
  const double _t1169 = _t1130 + _t263*_t671 + _t263*_t698;
  const double _t1170 = _t1133 + _t672 + _t699;
  const double _t1171 = -0.17e2*_t1156 + 0.7e1*_t1157 + 0.23e2*_t1161;
  const double _t1174 = _t239*_t679;
  const double _t1175 = _t106*_t1158;
  const double _t1176 = _t516*_t656;
  const double _t1177 = _t1176*_t295;
  const double _t1178 = _t517*_t656;
  const double _t1179 = _t1178*_t295;
  const double _t1180 = _t1140 + _t1167 + (0.1e1 / 0.2e1)*_t1174 + (0.1e1 / 0.2e1)*_t1175 - _t1177 - _t1179;
  const double _t1181 = _t114*_t1176;
  const double _t1182 = _t114*_t1178;
  const double _t1183 = _t1171 + _t1174 + _t1175 - 0.3e1*_t1181 - 0.3e1*_t1182;
  const double _t1184 = _t45*_t698;
  const double _t1185 = _t1130 + _t1184*_t128;
  const double _t1186 = _t1133 + _t1184*_t195;
  const double _t1187 = _t45*_t694;
  const double _t1188 = _t45*_t702;
  const double _t1192 = _t708*_t709;
  const double _t1193 = _t293*_t712;
  const double _t1194 = _t1193*_t993;
  const double _t1195 = _t829/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t1196 = _t722*_t88;
  const double _t1197 = _t658*_t718;
  const double _t1198 = (0.7e1 / 0.8e1)*_t1195 + (0.23e2 / 0.8e1)*_t1196 + (0.23e2 / 0.8e1)*_t1197 - 0.29e2 / 0.4e1*_t293*_t33*_t34*_t40*_t406*_t407*_t659;
  const double _t1199 = -0.3e1 / 0.4e1*_t114*_t34*_t36*_t37*_t40*_t64*_t715*_t79*params->lm_f + (0.3e1 / 0.4e1)*_t1194 + _t1198 - 0.3e1 / 0.4e1*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718*_t79;
  const double _t1200 = _t723*_t92;
  const double _t1201 = _t263*_t723;
  const double _t1202 = (0.7e1 / 0.4e1)*_t1195 + (0.23e2 / 0.4e1)*_t1196 + (0.23e2 / 0.4e1)*_t1197 - 0.29e2 / 0.2e1*_t293*_t33*_t34*_t40*_t406*_t407*_t659;
  const double _t1203 = _t1200 + _t2*(_t1201 + _t92*((0.3e1 / 0.2e1)*_t114*_t34*_t36*_t37*_t40*_t64*_t715*_t79*params->lm_f - 0.3e1 / 0.2e1*_t1194 - _t1202 + (0.3e1 / 0.2e1)*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718*_t79));
  const double _t1204 = _t720*_t92;
  const double _t1205 = _t263*_t720;
  const double _t1206 = _t1204 + _t2*(-_t1199*_t92 + _t1205);
  const double _t1207 = _t727*_t92;
  const double _t1208 = _t263*_t727;
  const double _t1209 = (0.7e1 / 0.2e1)*_t1195 + (0.23e2 / 0.2e1)*_t1196 + (0.23e2 / 0.2e1)*_t1197 - 0.29e2*_t293*_t33*_t34*_t40*_t406*_t407*_t659;
  const double _t1210 = _t1207 + _t2*(_t1208 + _t92*(0.3e1*_t114*_t34*_t36*_t37*_t40*_t64*_t715*_t79*params->lm_f - 0.3e1*_t1194 - _t1209 + 0.3e1*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718*_t79));
  const double _t1211 = _t729*_t92;
  const double _t1212 = _t263*_t729;
  const double _t1213 = 0.7e1*_t1195 + 0.23e2*_t1196 + 0.23e2*_t1197 - 0.58e2*_t293*_t33*_t34*_t40*_t406*_t407*_t659;
  const double _t1216 = _t730*_t731;
  const double _t1217 = _t1043*_t1193;
  const double _t1218 = -0.3e1 / 0.4e1*_t106*_t114*_t34*_t36*_t37*_t40*_t64*_t715*params->lm_f - 0.3e1 / 0.4e1*_t106*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718 + _t1198 + (0.3e1 / 0.4e1)*_t1217;
  const double _t1219 = _t1200 + _t2*(_t1201 + _t92*((0.3e1 / 0.2e1)*_t106*_t114*_t34*_t36*_t37*_t40*_t64*_t715*params->lm_f + (0.3e1 / 0.2e1)*_t106*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718 - _t1202 - 0.3e1 / 0.2e1*_t1217));
  const double _t1220 = _t1204 + _t2*(_t1205 - _t1218*_t92);
  const double _t1221 = _t1207 + _t2*(_t1208 + _t92*(0.3e1*_t106*_t114*_t34*_t36*_t37*_t40*_t64*_t715*params->lm_f + 0.3e1*_t106*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718 - _t1209 - 0.3e1*_t1217));
  const double _t1222 = _t579*_t712;
  const double _t1223 = _t717/_t405;
  const double _t1224 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t1225 = _t299/_t185;
  const double _t1226 = _t1222*_t716 + (0.9e1 / 0.8e1)*_t1223 - 0.3e1 / 0.8e1*_t1224*_t33*_t34*_t36*_t40*_t718*_t826*_t827 + (0.9e1 / 0.8e1)*_t1225;
  const double _t1227 = _t1222*_t715;
  const double _t1228 = _t122*(-0.9e1 / 0.4e1*_t1223 + (0.3e1 / 0.4e1)*_t1224*_t33*_t34*_t36*_t40*_t718*_t826*_t827 - 0.9e1 / 0.4e1*_t1225 - 0.3e1 / 0.2e1*_t1227);
  const double _t1229 = -_t122*_t1226;
  const double _t1230 = _t122*(-0.9e1 / 0.2e1*_t1223 + (0.3e1 / 0.2e1)*_t1224*_t33*_t34*_t36*_t40*_t718*_t826*_t827 - 0.9e1 / 0.2e1*_t1225 - 0.3e1*_t1227);
  const double _t1231 = _t122*(-0.9e1*_t1223 + 0.3e1*_t1224*_t33*_t34*_t36*_t40*_t718*_t826*_t827 - 0.9e1*_t1225 - 0.6e1*_t1227);
  const double _t739 = _hc1[6]*_t738;
  const double _t740 = -_t739;
  const double _t742 = _hc1[10]*_t329;
  const double _t743 = -_hc1[13]*_t141;
  const double _t744 = _hc1[11]*_t59 + _t743;
  const double _t745 = _hc1[11]*_t141;
  const double _t746 = _hc1[8]*_t59 - _t745;
  const double _t747 = _hc1[7]*_t139 - _t141*_t744 + _t59*_t746 + _t742;
  const double _t748 = _hc1[7]*_t329;
  const double _t749 = -_hc1[8]*_t141;
  const double _t752 = _t315*_t318;
  const double _t753 = _hc1[9]*_t738;
  const double _t754 = -_t753;
  const double _t755 = _hc1[12]*_t329;
  const double _t756 = -_hc1[14]*_t141;
  const double _t757 = _t130*_t313;
  const double _t758 = _t417*_t45;
  const double _t761 = _hc2[19]*_t760;
  const double _t763 = _hc4[22]*_t342;
  const double _t764 = _hc2[28]*_t139;
  const double _t765 = _hc4[30]*_t147;
  const double _t766 = _hc2[33]*_t59;
  const double _t767 = -_t765 + _t766;
  const double _t768 = -_t59*_t765 + _t59*_t767 + _t763 + _t764;
  const double _t769 = _hc2[28]*_t342;
  const double _t770 = _hc2[33]*_t147;
  const double _t771 = _hc4[22]*_t139;
  const double _t831 = _t15*_t341;
  const double _t832 = _t127*_t18;
  const double _t833 = -0.5e1 / 0.729e3*_t46*_t82 + (0.140e3 / 0.81e2)*_t49/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t835 = _t313*_t53;
  const double _t837 = _t132*_t315;
  const double _t838 = -0.56e2 / 0.27e2*_t318*_t49 + (0.5e1 / 0.486e3)*_t320;
  const double _t839 = _t424*_t53;
  const double _t840 = (0.1e1 / 0.72e2)*_t839;
  const double _t841 = _t130*_t424;
  const double _t842 = -0.1e1 / 0.216e3*_t841;
  const double _t845 = _hc1[8]*_t95 - _t745;
  const double _t846 = _hc1[11]*_t95 + _t743;
  const double _t847 = -_t141*_t846 + _t742;
  const double _t848 = _hc1[7]*_t138 + _t59*_t845 + _t847;
  const double _t849 = _hc1[4]*_t95 + _t749;
  const double _t850 = -_t141*_t845 + _t748;
  const double _t852 = -_t141*(_hc1[13]*_t95 + _t756) + _t755;
  const double _t853 = _t45*_t481;
  const double _t854 = _hc4[30]*_t95;
  const double _t855 = _t766*_t95;
  const double _t856 = _hc2[28]*_t138 - _t147*_t854 + _t855;
  const double _t857 = _hc0[34]*_t95 - _hc3[32]*_t200;
  const double _t858 = _hc2[19]*_t427;
  const double _t859 = _t764*_t95;
  const double _t860 = _t59*_t854;
  const double _t898 = _t18*_t222;
  const double _t899 = _t437*_t741 + _t833;
  const double _t901 = _hc1[1]*_t736;
  const double _t902 = _hc1[7]*_t226 + _t845*_t95 + _t847;
  const double _t903 = _t141*_t902;
  const double _t904 = _hc1[3]*_t226 + _t849*_t95 + _t850;
  const double _t905 = _t318*_t482;
  const double _t906 = _t141*(_hc1[10]*_t226 + _t846*_t95 + _t852);
  const double _t907 = _hc2[28]*_t226;
  const double _t908 = _hc2[33]*_t495;
  const double _t909 = _t907 + _t908;
  const double _t910 = _hc4[27]*_t200;
  const double _t911 = _hc3[32]*_t95 - _t910;
  const double _t912 = _hc0[31]*_t226 + _hc3[26]*_t489 - _t200*_t911 + _t857*_t95;
  const double _t913 = _hc4[22]*_t226;
  const double _t914 = _hc4[30]*_t495;
  const double _t938 = _hc0[15]*_t736 + _t830;
  const double _t939 = _t45*_t518;
  const double _t940 = _hc1[1]*_t843;
  const double _t941 = 0.8e1*_t198;
  const double _t943 = _t132*_t482;
  const double _t944 = _hc1[2]*_t526 + _t429*_t529 + _t430*_t741 + _t740 - _t903 + _t904*_t95;
  const double _t946 = _t130*_t524;
  const double _t949 = _hc3[26]*_t226;
  const double _t950 = _hc4[17]*_t489 - _t910*_t95 + _t911*_t95 + _t949;
  const double _t951 = _hc0[25]*_t526 - _hc3[16]*_t947 - _t200*_t950 + _t439*_t529 + _t492*_t948 + _t912*_t95;
  const double _t952 = _hc2[19]*_t526;
  const double _t953 = _t907*_t95;
  const double _t972 = _t15*_t519;
  const double _t973 = -_t141*(_hc1[6]*_t526 + _t430*_t529 + _t435*_t741 + _t754 + _t902*_t95 - _t906) + _t422*_t972 + _t833 - 0.14e2 / 0.9e1*_t905;
  const double _t974 = _t524*_t53;
  const double _t975 = -_t834*_t972 + _t838 + (0.16e2 / 0.9e1)*_t943;
  const double _t979 = _t45*_t554;
  const double _t980 = _hc4[17]*_t226;
  const double _t982 = -_t119*_t981;
  const double _t984 = _t45*_t588;
  const double _t986 = _t119*_t985;
  const double _t987 = _hc4[22]*_t566;
  const double _t989 = _hc2[19]*_t988;
  const double _t990 = _hc4[22]*_t562;
  const double _t991 = (0.1e1 / 0.2e1)*_hc4[30]*_t111*_t59*_t6 - _t990;
  const double _t992 = _hc2[28]*_t562;
  const double _t1024 = -_t599*_t981;
  const double _t1025 = _t45*_t607;
  const double _t1026 = _t599*_t985;
  const double _t1027 = _hc3[26]*_t59;
  const double _t1029 = _t1027*_t1028;
  const double _t1055 = _t45*_t615;
  const double _t1056 = _t1055*_t128 + _t986;
  const double _t1057 = _t1055*_t195 + _t982;
  const double _t1064 = -_hc3[26]*_t619 + (0.1e1 / 0.2e1)*_hc3[32]*_t123*_t9*_t95 - _hc4[27]*_t283;
  const double _t1065 = _t45*_t625;
  const double _t1066 = _t1026 + _t1065*_t128;
  const double _t1067 = _t1024 + _t1065*_t195;
  const double _t1068 = _t567*_t907 + _t567*_t908;
  const double _t1069 = _t276*_t6;
  const double _t1078 = _hc4[17]*_t619;
  const double _t1079 = (0.1e1 / 0.2e1)*_hc4[27]*_t123*_t9*_t95 - _t1078;
  const double _t1080 = _hc4[17]*_t640 + _t1064*_t95 - _t1079*_t200 + _t271*_t643 - _t492*_t619 + _t605*_t949;
  const double _t1081 = _t45*_t631;
  const double _t1093 = _t45*_t644;
  const double _t1094 = _t298*_t45;
  const double _t1095 = _t1094*_t128;
  const double _t1096 = _t45*_t665;
  const double _t1097 = -_t1094*_t558;
  const double _t1098 = _hc2[19]*_t289*_t649;
  const double _t1099 = _t648*_t652;
  const double _t1149 = _t310*_t45;
  const double _t1150 = _t1149*_t128;
  const double _t1151 = _t45*_t689;
  const double _t1152 = -_t1149*_t558;
  const double _t1153 = -_hc2[28]*_t691 + (0.1e1 / 0.4e1)*_hc4[30]*_t287*_t288*_t95;
  const double _t1172 = _hc3[16]*_t307*_t705 + _hc4[27]*_t305*_t686*_t95 - _t491*_t685 - _t687*_t704;
  const double _t1173 = _t45*_t695;
  const double _t1189 = _t45*_t706;
  const double _t1190 = _t721*_t92;
  const double _t1191 = _t263*_t721;
  const double _t1214 = _t734*_t92;
  const double _t1215 = _t263*_t734;
  const double d4F_dna4 = 0.8e1*_t139*_t143 + _t2*(_hc1[1]*_t737 - _t141*(_hc1[6]*_t327 - _t141*(_hc1[10]*_t139 - _t141*(_hc1[13]*_t59 + _t756) + _t59*_t744 + _t755) + _t332*_t337 + _t340*_t741 + _t59*_t747 + _t754) + _t143*_t751 + _t335*_t750 + _t422*_t831 + _t59*(_hc1[2]*_t327 - _t141*_t747 + _t332*_t741 + _t334*_t337 + _t59*(_hc1[3]*_t139 - _t141*_t746 + _t59*(_hc1[4]*_t59 + _t749) + _t748) + _t740) - 0.14e2 / 0.9e1*_t752 - 0.1e1 / 0.108e3*_t757 + _t758*_t759 + (0.5e1 / 0.486e3)*_t832 + _t833 + _t92*(_hc0[15]*_t737 - _t147*(_hc2[19]*_t327 - _hc4[9]*_t760 - _t147*(_hc4[30]*_t604 + _t771) + _t337*_t346 + _t568*_t762 + _t59*_t768) + _t149*_t751 + (0.28e2 / 0.3e1)*_t152*_t353*_t5 + _t174*_t788*_t789 + _t349*_t750 - 0.280e3 / 0.9e1*_t350*_t354 + _t379*_t389*_t800 + _t379*_t789*_t790 + _t383*_t389*_t801 + _t59*(_hc0[25]*_t327 - _t147*_t768 + _t337*_t348 + _t346*_t762 + _t59*(_hc0[31]*_t139 - _t147*_t767 + _t59*(_hc0[34]*_t59 - _t770) + _t769) - _t761) + (0.3640e4 / 0.81e2)*_t61/(na * na * na * na * na * POW_1_3(na)) + _t780*(-0.1e1 / 0.2e1*my_piecewise3(_t21, 0, _t104*my_piecewise3(_t23, _t737, 0) + (_t158 * _t158)*_t539 - 0.20e2 / 0.9e1*_t158*_t775 + (0.40e2 / 0.9e1)*_t203*_t361 + (_t68 * _t68 * _t68 * _t68)*_t773) - 0.1e1 / 0.2e1*my_piecewise3(_t28, 0, _t101*my_piecewise3(_t29, -_t737, 0) + (_t160 * _t160)*_t544 - 0.20e2 / 0.9e1*_t160*_t779 + (0.40e2 / 0.9e1)*_t207*_t364 + (_t74 * _t74 * _t74 * _t74)*_t777)) - 0.9856e4 / 0.27e2*_t782 - 0.64e2 / 0.3e1*_t784 + (0.352e3 / 0.3e1)*_t786 + _t787*(-0.3e1 / 0.2e1*_t363 - 0.3e1 / 0.2e1*_t369) - 0.128e3 / 0.3e1*_t792 - 0.64e2 / 0.3e1*_t794 + _t795*_t797 + _t799*(-0.5e1 / 0.2e1*_t159 - 0.5e1 / 0.2e1*_t165) - 0.64e2 / 0.3e1*_t804 + (0.343e3 / 0.9e1)*_t805 - 0.105e3*_t806 + _t810*(-0.7e1 / 0.2e1*_t72 - 0.7e1 / 0.2e1*_t78) - 0.1421e4 / 0.9e1*_t812 + _t813*_t814 + _t814*_t820 + _t814*_t825 + (0.49e2 / 0.3e1)*_t815 + (0.13489e5 / 0.27e2)*_t817 - 0.105e3*_t818 + (0.49e2 / 0.3e1)*_t821 + _t822*_t823 + _t830)) - 0.1e1 / 0.54e2*_t311 + 0.4e1*_t328 + 0.4e1*_t336 + _t758*_t836 - _t831*_t834 + (0.1e1 / 0.36e2)*_t835 + (0.16e2 / 0.9e1)*_t837 + _t838;
  const double d4F_dna3_dnb = _t143*_t900 + _t2*(_hc1[1]*_t844 + _t138*_t335 - _t141*(_hc1[6]*_t427 + _t138*_t332 + _t139*_t430 - _t141*(_hc1[10]*_t138 + _t59*_t846 + _t852) + _t329*_t340 + _t329*_t435 + _t59*_t848 + _t754) + _t143*_t851 + _t198*_t327 + _t263*_t417 + _t314*_t853 - _t319*_t482 + _t329*_t341 + _t337*_t432 + _t59*(_hc1[2]*_t427 + _t138*_t334 + _t139*_t429 - _t141*_t848 + _t329*_t332 + _t329*_t430 + _t59*(_hc1[3]*_t138 + _t59*_t849 + _t850) + _t740) - 0.28e2 / 0.27e2*_t752 - 0.1e1 / 0.216e3*_t757 + (0.5e1 / 0.648e3)*_t832 + _t842 + (0.5e1 / 0.1944e4)*_t898 + _t899 + _t92*(_hc0[15]*_t844 + _t138*_t349 - _t147*(_t138*_t346 - _t147*(_hc4[22]*_t138 + _t860) + _t59*_t856 + _t763*_t95 + _t858 + _t859) + _t149*_t851 + _t174*_t382*_t872 + _t201*_t327 + _t210*_t379*_t871 + _t218*_t813 + _t218*_t820 + _t218*_t825 - _t219*_t885 + _t219*_t886 + _t242*_t788 + _t244*_t822 + _t337*_t440 + _t383*_t881 + _t393*_t884 + _t393*_t887 + _t393*_t888 + _t393*_t889 + _t393*_t890 + _t441*_t762 - 0.16e2*_t475*_t790 + _t59*(_hc0[25]*_t427 + _t138*_t348 + _t139*_t439 - _t147*_t856 + _t59*(_hc0[31]*_t138 + _t59*_t857 - _t770*_t95) + _t769*_t95) - _t761*_t95 + _t780*(-0.1e1 / 0.2e1*my_piecewise3(_t21, 0, _t103*_t360*_t772 + _t104*my_piecewise3(_t23, _t844, 0) + _t158*_t202*_t539 - _t158*_t864 + _t361*_t446 + _t362*_t442 - _t775*_t862) - 0.1e1 / 0.2e1*my_piecewise3(_t28, 0, _t100*_t367*_t776 + _t101*my_piecewise3(_t29, -_t844, 0) + _t160*_t206*_t544 - _t160*_t867 + _t364*_t450 + _t368*_t448 - _t779*_t865)) - 0.2464e4 / 0.9e1*_t782 - 0.16e2 / 0.3e1*_t784 + (0.176e3 / 0.3e1)*_t786 + _t787*(-0.3e1 / 0.2e1*_t447 - 0.3e1 / 0.2e1*_t453) + _t790*_t873 - 0.32e2 / 0.3e1*_t792 - 0.16e2 / 0.3e1*_t794 + _t795*_t874 + _t799*(-0.5e1 / 0.2e1*_t205 - 0.5e1 / 0.2e1*_t209) - 0.16e2 / 0.3e1*_t804 + (0.343e3 / 0.12e2)*_t805 - 0.105e3 / 0.2e1*_t806 + _t810*_t883 - 0.1421e4 / 0.12e2*_t812 + (0.49e2 / 0.6e1)*_t815 + (0.13489e5 / 0.36e2)*_t817 - 0.105e3 / 0.2e1*_t818 + (0.49e2 / 0.6e1)*_t821 + _t830 - 0.16e2*_t861 - 0.2464e4 / 0.27e2*_t868 - 0.16e2*_t869 - 0.16e2*_t870 - 0.16e2*_t875 + _t876*_t877 + _t876*_t878 + _t879*_t880 + (0.343e3 / 0.36e2)*_t882 + _t897)) - 0.1e1 / 0.72e2*_t311 + _t418 - _t419*_t437 + _t420*_t853 + _t422*_t482 + 0.3e1*_t428 + 0.3e1*_t433 + 0.3e1*_t434 + _t523 + (0.1e1 / 0.72e2)*_t835 + (0.10e2 / 0.9e1)*_t837 + _t838 + _t840;
  const double d4F_dna2_dnb2 = -_t1*_t940 + _t128*_t313 + _t128*_t524 + _t143*_t488 + _t195*_t853 + _t195*_t939 + _t2*(_t128*_t853 + _t128*_t939 - _t137*_t143 + _t139*_t486 - _t141*(-_hc1[6]*_t137 - _hc1[6]*_t325 + 0.4e1*_t1*_t136*_t430 + (0.4e1 / 0.9e1)*_t12*_t132*_t14*_t435 + _t59*_t902 - _t753 - _t906) - _t143*_t325 + _t198*_t851 - _t313*_t558 - _t315*_t319 + _t329*_t519 + _t432*_t488 - _t524*_t558 + _t59*(-_hc1[2]*_t137 - _hc1[2]*_t325 + 0.4e1*_t1*_t136*_t429 + (0.4e1 / 0.9e1)*_t12*_t132*_t14*_t430 + _t59*_t904 - _t739 - _t903) + (0.5e1 / 0.972e3)*_t832 - 0.1e1 / 0.162e3*_t841 + (0.5e1 / 0.972e3)*_t898 + _t899 + _t901 - 0.28e2 / 0.27e2*_t905 + _t92*(-_t137*_t149 + _t139*_t493 - _t147*(-_hc2[19]*_t137 - _hc2[19]*_t325 + 0.4e1*_hc2[28]*_t1*_t136*_t95 - _t147*(_t913 + _t914) + _t59*_t909) - _t149*_t325 + _t174*_t507*_t871 + _t175*_t927 + _t201*_t851 + _t244*_t884 + _t244*_t887 + _t244*_t888 + _t244*_t889 + _t244*_t890 + _t244*_t929 + _t244*_t932 + _t244*_t937 + _t342*_t497 - _t391*_t470 - _t399*_t470 + _t440*_t488 + _t460*_t881 + _t464*_t923 - _t470*_t516 - _t470*_t517 - _t476*_t790 + _t511*_t872 + _t550*_t790 + _t552*_t920 + _t59*(-_hc0[25]*_t137 - _hc0[25]*_t325 + 0.4e1*_t1*_t136*_t439 - _t147*_t909 + _t59*_t912) + _t780*(-0.1e1 / 0.2e1*my_piecewise3(_t21, 0, _t104*my_piecewise3(_t23, _t736, 0) + _t154*_t234*_t773 + _t157*_t158*_t233 - _t158*_t234*_t444 + (_t202 * _t202)*_t500 - 0.40e2 / 0.27e2*_t202*_t863 - _t233*_t445 + _t442*_t501 + _t443*_t499) - 0.1e1 / 0.2e1*my_piecewise3(_t28, 0, _t101*my_piecewise3(_t29, -_t736, 0) + _t160*_t164*_t237 - _t160*_t236*_t451 + _t161*_t236*_t777 + (_t206 * _t206)*_t504 - 0.40e2 / 0.27e2*_t206*_t866 - _t237*_t452 + _t448*_t505 + _t449*_t503)) - 0.4928e4 / 0.27e2*_t782 + (0.176e3 / 0.9e1)*_t786 + _t787*(-0.3e1 / 0.2e1*_t502 - 0.3e1 / 0.2e1*_t506) + _t790*_t921 + _t795*_t920 + (0.704e3 / 0.9e1)*_t796*_t892 + _t799*_t922 + (0.343e3 / 0.18e2)*_t805 - 0.1421e4 / 0.18e2*_t812 + _t814*_t933 + (0.49e2 / 0.18e2)*_t815 + (0.13489e5 / 0.54e2)*_t817 + (0.49e2 / 0.18e2)*_t821 - 0.32e2 / 0.3e1*_t861 - 0.4928e4 / 0.27e2*_t868 - 0.32e2 / 0.3e1*_t869 - 0.32e2 / 0.3e1*_t870 + _t873*_t917 - 0.32e2 / 0.3e1*_t875 + (0.343e3 / 0.18e2)*_t882 + (0.704e3 / 0.9e1)*_t891 - 0.70e2*_t893 + (0.98e2 / 0.9e1)*_t894 - 0.70e2*_t895 + (0.98e2 / 0.9e1)*_t896 - 0.32e2 / 0.3e1*_t915 + (0.176e3 / 0.9e1)*_t916 - 0.64e2 / 0.3e1*_t918 - 0.32e2 / 0.3e1*_t919 - 0.32e2 / 0.3e1*_t925 - 0.1421e4 / 0.18e2*_t928 + (0.49e2 / 0.18e2)*_t930 + (0.13489e5 / 0.54e2)*_t931 + (0.49e2 / 0.18e2)*_t934 + _t938)) - 0.1e1 / 0.108e3*_t311 + _t317 + 0.2e1*_t428 + 0.2e1*_t433 + 0.2e1*_t434 - _t437*_t942 - 0.1e1 / 0.108e3*_t438 - _t484 + 0.2e1*_t487 - _t519*_t942 + _t621*_t941 + _t838 + (0.1e1 / 0.54e2)*_t839 + (0.4e1 / 0.3e1)*_t943;
  const double d4F_dna_dnb3 = -_hc1[1]*_t322 - _hc1[1]*_t945 + 0.12e2*_t198*_t621 + _t2*(-_t198*_t322 - _t198*_t945 + _t263*_t554 + _t314*_t939 + _t486*_t900 + _t59*_t944 + (0.5e1 / 0.1944e4)*_t832 + _t842 + (0.5e1 / 0.648e3)*_t898 + _t901 + _t92*(_hc0[15]*_t843 - _t147*(_t909*_t95 + _t952 + 0.2e1*_t953) - _t177*_t885 + _t177*_t886 - _t201*_t322 - _t201*_t945 + _t218*_t966 + _t218*_t969 + _t218*_t971 + _t244*_t970 + 0.14e2*_t392*_t933 + _t393*_t929 + _t393*_t932 + _t393*_t937 - _t476*_t961 + _t493*_t900 + _t507*_t959 + _t510*_t923 + 0.6e1*_t514*_t917 + _t552*_t874 + _t59*_t951 + _t617*_t798*_t922 + _t617*_t927 + _t780*(-0.1e1 / 0.2e1*my_piecewise3(_t21, 0, _t103*_t499*_t539 + _t104*my_piecewise3(_t23, _t954, 0) + _t202*_t540 + _t204*_t537 - _t233*_t864 + _t538*_t69*_t772 - _t862*_t955) - 0.1e1 / 0.2e1*my_piecewise3(_t28, 0, _t100*_t503*_t544 + _t101*my_piecewise3(_t29, -_t954, 0) + _t206*_t545 + _t208*_t543 - _t237*_t867 + _t542*_t75*_t776 - _t865*_t956)) - 0.2464e4 / 0.27e2*_t782 + _t787*_t958 + (0.343e3 / 0.36e2)*_t805 - 0.2464e4 / 0.9e1*_t868 + (0.343e3 / 0.12e2)*_t882 + _t897 - 0.16e2*_t915 + (0.176e3 / 0.3e1)*_t916 + _t917*_t960 - 0.32e2*_t918 - 0.16e2*_t919 - 0.16e2*_t925 - 0.1421e4 / 0.12e2*_t928 + (0.49e2 / 0.6e1)*_t930 + (0.13489e5 / 0.36e2)*_t931 + (0.49e2 / 0.6e1)*_t934 + _t938 - 0.16e2 / 0.3e1*_t957 - 0.16e2 / 0.3e1*_t963 - 0.16e2 / 0.3e1*_t964 - 0.105e3 / 0.2e1*_t965 - 0.105e3 / 0.2e1*_t967) + _t940 - 0.1e1 / 0.216e3*_t946 + _t973) + _t312 + _t420*_t939 - 0.1e1 / 0.72e2*_t438 + 0.3e1*_t487 + _t555 + _t840 + (0.1e1 / 0.72e2)*_t974 + _t975;
  const double d4F_dnb4 = _t2*(_hc1[1]*_t976 + _t198*_t977 + _t486*_t978 + _t759*_t979 + (0.5e1 / 0.486e3)*_t898 + _t92*(_hc0[15]*_t976 - _t200*(_hc3[16]*_t526 - _hc4[2]*_t947 - _t200*(_hc4[27]*_t495 + _t980) + _t492*_t529 + _t641*_t948 + _t95*_t950) + _t201*_t977 + (0.28e2 / 0.3e1)*_t231*_t533*_t8 + _t239*_t514*_t801 + _t388*_t553*_t922 + _t461*_t512*_t958 + 0.4e1*_t468*_t962 - 0.128e3 / 0.3e1*_t475*_t961 + _t493*_t978 - 0.280e3 / 0.9e1*_t530*_t534 + _t547*_t959 + _t552*_t797 + _t553*_t808*_t926 + _t780*(-0.1e1 / 0.2e1*my_piecewise3(_t21, 0, (_t103 * _t103 * _t103 * _t103)*_t773 + (0.40e2 / 0.9e1)*_t103*_t156*_t537 + _t104*my_piecewise3(_t23, _t976, 0) + (_t233 * _t233)*_t539 - 0.20e2 / 0.9e1*_t233*_t955) - 0.1e1 / 0.2e1*my_piecewise3(_t28, 0, (_t100 * _t100 * _t100 * _t100)*_t777 + (0.40e2 / 0.9e1)*_t100*_t163*_t543 + _t101*my_piecewise3(_t29, -_t976, 0) + (_t237 * _t237)*_t544 - 0.20e2 / 0.9e1*_t237*_t956)) + _t814*_t966 + _t814*_t969 + _t814*_t971 + _t823*_t970 + _t830 - 0.9856e4 / 0.27e2*_t868 + (0.343e3 / 0.9e1)*_t882 + (0.352e3 / 0.3e1)*_t916 - 0.1421e4 / 0.9e1*_t928 + (0.49e2 / 0.3e1)*_t930 + (0.13489e5 / 0.27e2)*_t931 + (0.49e2 / 0.3e1)*_t934 + _t95*_t951 - 0.64e2 / 0.3e1*_t957 + _t960*_t961 - 0.64e2 / 0.3e1*_t963 - 0.64e2 / 0.3e1*_t964 - 0.105e3*_t965 - 0.105e3*_t967 + (0.3640e4 / 0.81e2)*_t97/(nb * nb * nb * nb * nb * POW_1_3(nb))) + _t944*_t95 - 0.1e1 / 0.108e3*_t946 + _t973) + _t226*_t941 - 0.1e1 / 0.54e2*_t438 + 0.4e1*_t527 + 0.4e1*_t528 + _t836*_t979 + (0.1e1 / 0.36e2)*_t974 + _t975;
  const double d4F_dna3_dgaa = _t2*(_t314*_t984 - _t557*_t981 + _t92*((0.1e1 / 0.2e1)*_hc2[19]*_t111*_t327*_t6 - 0.140e3 / 0.27e2*_hc4[9]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t1002 - _t1004 - _t1006 - _t1009 - _t1012 - _t1019 + (0.28e2 / 0.9e1)*_t111*_t151*_t152 - 0.140e3 / 0.27e2*_t112*_t350 + (0.105e3 / 0.4e1)*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64*_t79 + (0.49e2 / 0.6e1)*_t13*_t186*_t187*_t34*_t40*_t44*_t585*_t64*_t79 + 0.2e1*_t139*_t564 - _t147*(_hc4[9]*_t988 + _t567*_t771 - _t59*_t990 + _t59*_t991) + (0.56e2 / 0.9e1)*_t152*_t5*_t569 + 0.4e1*_t166*_t171*_t174*_t18*_t34*_t40 + (0.37e2 / 0.2e1)*_t166*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f + (0.37e2 / 0.2e1)*_t171*_t174*_t34*_t35*_t36*_t37*_t40*_t79*_t88*params->lm_f + 0.2e1*_t171*_t18*_t34*_t379*_t40*_t79 + 0.2e1*_t174*_t18*_t34*_t385*_t386*_t40*_t79 + 0.2e1*_t18*_t34*_t370*_t40*_t64 + (0.176e3 / 0.3e1)*_t181*_t34*_t40*_t64*_t79 - _t353*_t562 - _t357 - _t378 + _t59*(-_t147*_t991 - _t346*_t562 + _t567*_t764 + _t59*((0.1e1 / 0.2e1)*_hc2[33]*_t111*_t59*_t6 - _hc4[30]*_t250 - _t992) + _t987 + _t989) - _t996 - _t997 - _t999) + _t986) + _t420*_t984 + _t557*_t983 + _t982;
  const double d4F_dna3_dgab = _t1020 + _t1021*_t420 + _t2*(_t1021*_t314 + _t1022 - _t592*_t981 + _t92*(-0.1297e4 / 0.6e1*_t1001 - 0.4e1*_t1005 - 0.7e1*_t1008 - _t1010*_t807 - _t1023 + (0.105e3 / 0.2e1)*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64*_t79 + (0.49e2 / 0.6e1)*_t13*_t186*_t187*_t34*_t40*_t44*_t595*_t64*_t79 + 0.8e1*_t166*_t171*_t174*_t18*_t34*_t40 + 0.37e2*_t166*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f + 0.37e2*_t171*_t174*_t34*_t35*_t36*_t37*_t40*_t79*_t88*params->lm_f + 0.4e1*_t171*_t18*_t34*_t379*_t40*_t79 + 0.4e1*_t174*_t18*_t34*_t385*_t386*_t40*_t79 + 0.4e1*_t18*_t34*_t370*_t40*_t64 + (0.352e3 / 0.3e1)*_t181*_t34*_t40*_t64*_t79 - 0.32e2*_t356 - 0.32e2*_t377 - _t577*_t880 - 0.49e2 / 0.2e1*_t995 - 0.2e1*_t997 - 0.7e1*_t998)) + _t592*_t983;
  const double d4F_dna3_dgbb = _t1024 + _t1025*_t420 + _t2*(_t1025*_t314 + _t1026 - _t601*_t981 + _t92*(-_t1002 - _t1004 - _t1006 - _t1009 - _t1012 + _t1029*_t139 + (0.37e2 / 0.2e1)*_t1030 + (0.49e2 / 0.6e1)*_t1032*_t177 + (0.105e3 / 0.4e1)*_t1034 + (0.37e2 / 0.2e1)*_t1035 + _t1036 + _t272*_t327 - _t357 + _t371 + _t374 - _t378 + _t381 + _t384 + _t390 + _t59*(_hc3[32]*_t604*_t605 + _t139*_t606) - _t996 - _t997 - _t999)) + _t601*_t983;
  const double d4F_dna2_dnb_dgaa = _t1057 + _t2*(-_t1037*_t557 + _t1056 + _t263*_t588 - _t558*_t626 + _t92*(_t1054 + _t138*_t564 - _t147*(_hc4[22]*_t1039 + _t567*_t860 - _t95*_t990) - _t441*_t562 + _t567*_t858 + _t567*_t859 + _t59*(_hc2[28]*_t1039 - _t250*_t854 + _t567*_t855 - _t95*_t992) + _t95*_t987 + _t95*_t989)) + _t557*_t759 + _t589 + _t627;
  const double d4F_dna2_dnb_dgab = _t1063 + _t2*(-_t1037*_t592 + _t1062 + _t263*_t597 - _t558*_t633 + _t92*(-0.1297e4 / 0.9e1*_t1001 - 0.7e1 / 0.3e1*_t1008 - 0.2e1*_t1045 - 0.2e1*_t1051 - _t1058*_t175 - _t1059 + (0.49e2 / 0.18e2)*_t106*_t13*_t186*_t187*_t34*_t40*_t44*_t595*_t64 - _t1060 + 0.35e2*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64*_t79 + (0.49e2 / 0.9e1)*_t13*_t186*_t187*_t34*_t40*_t44*_t595*_t64*_t79 + 0.4e1*_t166*_t171*_t18*_t215*_t34*_t40 + (0.37e2 / 0.3e1)*_t166*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f + 0.4e1*_t171*_t174*_t18*_t210*_t34*_t40 + (0.37e2 / 0.3e1)*_t171*_t174*_t34*_t35*_t36*_t37*_t40*_t79*_t88*params->lm_f + 0.4e1*_t171*_t18*_t34*_t40*_t464*_t79 + 0.4e1*_t174*_t18*_t34*_t386*_t40*_t467*_t79 + 0.4e1*_t18*_t34*_t40*_t454*_t64 + (0.704e3 / 0.9e1)*_t181*_t34*_t40*_t64*_t79 - 0.32e2 / 0.3e1*_t356 - 0.32e2 / 0.3e1*_t377 - _t577*_t877 - _t577*_t878 - 0.49e2 / 0.3e1*_t995 - 0.7e1 / 0.3e1*_t998)) + _t592*_t759 + _t598 + _t634;
  const double d4F_dna2_dnb_dgbb = _t1067 + _t2*(-_t1037*_t601 + _t1066 + _t263*_t607 - _t558*_t637 + _t92*(_t1029*_t621 + _t1054 + _t139*_t620 + _t272*_t427 + _t59*(_hc3[26]*_t1028*_t621 + _t1064*_t59))) + _t601*_t759 + _t608 + _t638;
  const double d4F_dna_dnb2_dgaa = _t1057 + _t2*(-_t1037*_t626 + _t1056 + _t263*_t631 - _t557*_t558 + _t92*(0.2e1*_hc2[28]*_t1*_t111*_t136*_t6*_t95 + _t1068*_t59 - _t1069*_t1070 - _t1069*_t136 - _t1077 - _t147*(_t567*_t913 + _t567*_t914) - _t497*_t562)) + _t560 + _t626*_t759 + _t632;
  const double d4F_dna_dnb2_dgab = _t1063 + _t2*(-_t1037*_t633 + _t1062 + _t263*_t635 - _t558*_t592 + _t92*(-_t1042 - 0.49e2 / 0.3e1*_t1044 - _t1046 - 0.1297e4 / 0.9e1*_t1047 - _t1058*_t617 - _t1059 + 0.35e2*_t106*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64 + (0.49e2 / 0.9e1)*_t106*_t13*_t186*_t187*_t34*_t40*_t44*_t595*_t64 + (0.37e2 / 0.3e1)*_t106*_t171*_t215*_t34*_t35*_t36*_t37*_t40*_t88*params->lm_f + (0.704e3 / 0.9e1)*_t106*_t181*_t34*_t40*_t64 - 0.32e2 / 0.3e1*_t1071 - 0.2e1*_t1072 - 0.7e1 / 0.3e1*_t1073 - 0.4e1*_t1074 - 0.7e1 / 0.3e1*_t1075 + (0.35e2 / 0.2e1)*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64*_t79 + (0.49e2 / 0.18e2)*_t13*_t186*_t187*_t34*_t40*_t44*_t595*_t64*_t79 + 0.8e1*_t171*_t18*_t210*_t215*_t34*_t40 + 0.4e1*_t171*_t18*_t34*_t40*_t510*_t79 + 0.4e1*_t18*_t215*_t34*_t386*_t40*_t467*_t79 + 0.4e1*_t18*_t34*_t40*_t507*_t64 + (0.352e3 / 0.9e1)*_t181*_t34*_t40*_t64*_t79 + (0.37e2 / 0.3e1)*_t239*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f - 0.32e2 / 0.3e1*_t508 - _t510*_t577*_t80)) + _t594 + _t633*_t759 + _t636;
  const double d4F_dna_dnb2_dgbb = _t1067 + _t2*(-_t1037*_t637 + _t1066 + _t263*_t644 - _t558*_t601 + _t92*(0.4e1*_t1*_t136*_t620 - _t1070*_t622 - _t1077 + _t1080*_t59 - _t136*_t622)) + _t603 + _t637*_t759 + _t645;
  const double d4F_dnb3_dgaa = _t1081*_t420 + _t2*(_t1081*_t314 - _t626*_t981 + _t92*((0.49e2 / 0.6e1)*_t1032*_t219 + _t1036 + _t1038*_t953 + (0.105e3 / 0.4e1)*_t1050 + _t106*_t921 + _t1068*_t95 - _t1082 - _t1083 - _t1084 - _t1085 - _t1086 - _t1087 - _t1089 - _t1090 - _t1091 + _t461*_t968 + (0.37e2 / 0.2e1)*_t516*_t623 + (0.37e2 / 0.2e1)*_t517*_t623 - _t536 + _t548 + _t549 + _t551 + _t567*_t952) + _t986) + _t626*_t983 + _t982;
  const double d4F_dnb3_dgab = _t1020 + _t1092*_t420 + _t2*(_t1022 + _t1092*_t314 - _t633*_t981 + _t92*(-_t1023 - 0.49e2 / 0.2e1*_t1044 - 0.1297e4 / 0.6e1*_t1047 + (0.105e3 / 0.2e1)*_t106*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64 + (0.49e2 / 0.6e1)*_t106*_t13*_t186*_t187*_t34*_t40*_t44*_t595*_t64 + 0.4e1*_t106*_t171*_t18*_t34*_t40*_t510 + 0.37e2*_t106*_t171*_t215*_t34*_t35*_t36*_t37*_t40*_t88*params->lm_f + 0.4e1*_t106*_t18*_t215*_t34*_t386*_t40*_t467 + (0.352e3 / 0.3e1)*_t106*_t181*_t34*_t40*_t64 - 0.32e2*_t1071 - 0.7e1*_t1073 - 0.7e1*_t1075 - 0.2e1*_t1084 - 0.2e1*_t1087 - 0.4e1*_t1088 - 0.2e1*_t1091 + 0.8e1*_t171*_t18*_t215*_t239*_t34*_t40 + 0.4e1*_t18*_t34*_t40*_t547*_t64 + 0.37e2*_t239*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f - 0.32e2*_t508)) + _t633*_t983;
  const double d4F_dnb3_dgbb = _t1024 + _t1093*_t420 + _t2*(_t1026 + _t1093*_t314 - _t637*_t981 + _t92*((0.1e1 / 0.2e1)*_hc3[16]*_t123*_t526*_t9 - 0.140e3 / 0.27e2*_hc4[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t1019 + (0.105e3 / 0.4e1)*_t106*_t13*_t17*_t186*_t187*_t34*_t40*_t44*_t64 + (0.49e2 / 0.6e1)*_t106*_t13*_t186*_t187*_t34*_t40*_t44*_t585*_t64 + 0.2e1*_t106*_t171*_t18*_t34*_t40*_t510 + (0.37e2 / 0.2e1)*_t106*_t171*_t215*_t34*_t35*_t36*_t37*_t40*_t88*params->lm_f + 0.2e1*_t106*_t18*_t215*_t34*_t386*_t40*_t467 + (0.176e3 / 0.3e1)*_t106*_t181*_t34*_t40*_t64 + _t1080*_t95 - _t1082 - _t1083 - _t1084 - _t1085 - _t1086 - _t1087 - _t1089 - _t1090 - _t1091 + (0.28e2 / 0.9e1)*_t123*_t230*_t231 - 0.140e3 / 0.27e2*_t124*_t530 + 0.4e1*_t171*_t18*_t215*_t239*_t34*_t40 + 0.2e1*_t18*_t34*_t40*_t547*_t64 - _t200*(_hc4[2]*_t123*_t643 - _t1078*_t95 + _t1079*_t95 + _t605*_t980) + 0.2e1*_t226*_t620 + (0.56e2 / 0.9e1)*_t231*_t642*_t8 + (0.37e2 / 0.2e1)*_t239*_t34*_t35*_t36*_t37*_t40*_t64*_t88*params->lm_f - _t533*_t619 - _t536)) + _t637*_t983;
  const double d4F_dna2_dgaa2 = _t1095 + _t1096*_t195 + _t2*(_t1096*_t128 + _t1097 + _t92*((0.1e1 / 0.4e1)*_hc4[22]*_t139*_t287*_t288 + (0.7e1 / 0.9e1)*_hc4[9]*_t287*_t565 - _t1102 - _t1104 - _t1106 - _t111*_t569*_t63 - _t1115 + (0.1e1 / 0.2e1)*_t13*_t166*_t187*_t292*_t34*_t40*_t44*_t64 + (0.1e1 / 0.2e1)*_t13*_t171*_t174*_t187*_t292*_t34*_t40*_t44*_t79 - _t147*((0.1e1 / 0.3e1)*_hc4[9]*_t289*_t62 - _t568*_t650) + (0.1e1 / 0.3e1)*_t151*_t289*_t62 - 0.7e1 / 0.9e1*_t152*_t290 + (0.23e2 / 0.2e1)*_t293*_t34*_t36*_t37*_t40*_t64*_t79*_t88*params->lm_f + (0.7e1 / 0.2e1)*_t34*_t35*_t40*_t406*_t407*_t64*_t659*_t79 - _t352*_t650 + _t59*(_hc4[30]*_t1100*_t59 + _t1098 - _t1099 - _t345*_t650)));
  const double d4F_dna2_dgaa_dgab = _t1134 + _t2*(_t1132 + _t92*(_t1118 + _t1128));
  const double d4F_dna2_dgaa_dgbb = _t1136 + _t1137*_t195 + _t2*(_t1137*_t128 + _t1138 + _t1141*_t92);
  const double d4F_dna2_dgab2 = _t1143 + _t1144*_t195 + _t2*(_t1144*_t128 + _t1145 + _t92*(-0.34e2*_t1101 + 0.2e1*_t1119 + _t1120*_t175 - 0.6e1*_t1122 - 0.6e1*_t1123 + 0.14e2*_t1125 + 0.46e2*_t1126 + _t1147));
  const double d4F_dna2_dgab_dgbb = _t1134 + _t2*(_t1132 + _t92*(_t1128 + _t1148));
  const double d4F_dna2_dgbb2 = _t1150 + _t1151*_t195 + _t2*(_t1151*_t128 + _t1152 + _t92*(-_hc3[16]*_t139*_t685 + _t1141 + _t139*_t688 + _t59*((0.1e1 / 0.4e1)*_hc4[27]*_t305*_t306*_t59 - _t1027*_t685)));
  const double d4F_dna_dnb_dgaa2 = _t1095 + _t2*(_t1097 + _t263*_t665 + _t263*_t695 + _t92*(-_hc2[19]*_t113*_t289*_t621 + _t1098*_t95 - _t1099*_t95 + _t1153*_t59 + _t1154*_t288*_t652 + _t1163)) + _t666 + _t696;
  const double d4F_dna_dnb_dgaa_dgab = _t1170 + _t2*(_t1169 + _t92*(_t1118 + _t1168));
  const double d4F_dna_dnb_dgaa_dgbb = _t1136 + _t2*(_t1138 + _t1163*_t92 + _t263*_t664 + _t263*_t694) + _t676 + _t701;
  const double d4F_dna_dnb_dgab2 = _t1143 + _t2*(_t1145 + _t263*_t681 + _t263*_t702 + _t92*(_t1120*_t617 + _t1127 + _t1147 + 0.2e1*_t1155 - 0.6e1*_t1164 - 0.6e1*_t1165 + _t1171)) + _t682 + _t703;
  const double d4F_dna_dnb_dgab_dgbb = _t1170 + _t2*(_t1169 + _t92*(_t1148 + _t1168));
  const double d4F_dna_dnb_dgbb2 = _t1150 + _t2*(_t1152 + _t263*_t689 + _t263*_t706 + _t92*(-_hc3[16]*_t125*_t307*_t621 + _t1154*_t306*_t687 + _t1163 + _t1172*_t59)) + _t690 + _t707;
  const double d4F_dnb2_dgaa2 = _t1095 + _t1173*_t195 + _t2*(_t1097 + _t1173*_t128 + _t92*(_t1100*_t913 + _t1153*_t95 + _t1180 - _t494*_t650));
  const double d4F_dnb2_dgaa_dgab = _t1186 + _t2*(_t1185 + _t92*(_t1118 + _t1183));
  const double d4F_dnb2_dgaa_dgbb = _t1136 + _t1187*_t195 + _t2*(_t1138 + _t1180*_t92 + _t1187*_t128);
  const double d4F_dnb2_dgab2 = _t1143 + _t1188*_t195 + _t2*(_t1145 + _t1188*_t128 + _t92*(_t1147 - 0.34e2*_t1156 + 0.14e2*_t1157 + 0.46e2*_t1161 + 0.2e1*_t1174 + 0.2e1*_t1175 - 0.6e1*_t1181 - 0.6e1*_t1182));
  const double d4F_dnb2_dgab_dgbb = _t1186 + _t2*(_t1185 + _t92*(_t1148 + _t1183));
  const double d4F_dnb2_dgbb2 = _t1150 + _t1189*_t195 + _t2*(_t1152 + _t1189*_t128 + _t92*((0.1e1 / 0.4e1)*_hc4[17]*_t226*_t305*_t306 + (0.7e1 / 0.9e1)*_hc4[2]*_t305*_t639 + (0.1e1 / 0.2e1)*_t106*_t13*_t171*_t187*_t215*_t292*_t34*_t40*_t44 + (0.23e2 / 0.2e1)*_t106*_t293*_t34*_t36*_t37*_t40*_t64*_t88*params->lm_f + (0.7e1 / 0.2e1)*_t106*_t34*_t35*_t40*_t406*_t407*_t64*_t659 - _t1115 - _t1166 + _t1172*_t95 - _t1177 - _t1179 - _t123*_t642*_t99 + (0.1e1 / 0.2e1)*_t13*_t187*_t239*_t292*_t34*_t40*_t44*_t64 - _t200*((0.1e1 / 0.3e1)*_hc4[2]*_t307*_t98 - _t641*_t685) + (0.1e1 / 0.3e1)*_t230*_t307*_t98 - 0.7e1 / 0.9e1*_t231*_t308 - _t532*_t685));
  const double d4F_dna_dgaa3 = _t1190 + _t2*(_t1191 + _t92*((0.3e1 / 0.8e1)*_hc2[19]*_t59*_t6*_t710 + (0.1e1 / 0.2e1)*_hc4[9]*_t249*_t708 - _t1192*_t568 - _t1199 - 0.1e1 / 0.2e1*_t62*_t711));
  const double d4F_dna_dgaa2_dgab = _t1203;
  const double d4F_dna_dgaa2_dgbb = _t1206;
  const double d4F_dna_dgaa_dgab2 = _t1210;
  const double d4F_dna_dgaa_dgab_dgbb = _t1203;
  const double d4F_dna_dgaa_dgbb2 = _t1206;
  const double d4F_dna_dgab3 = _t1211 + _t2*(_t1212 + _t92*(0.6e1*_t114*_t34*_t36*_t37*_t40*_t64*_t715*_t79*params->lm_f - 0.6e1*_t1194 - _t1213 + 0.6e1*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718*_t79));
  const double d4F_dna_dgab2_dgbb = _t1210;
  const double d4F_dna_dgab_dgbb2 = _t1203;
  const double d4F_dna_dgbb3 = _t1214 + _t2*(_t1215 + _t92*((0.3e1 / 0.8e1)*_hc3[16]*_t59*_t732*_t9 - _hc4[17]*_t1216*_t59 - _t1199));
  const double d4F_dnb_dgaa3 = _t1190 + _t2*(_t1191 + _t92*((0.3e1 / 0.8e1)*_hc2[19]*_t6*_t710*_t95 - _hc4[22]*_t1192*_t95 - _t1218));
  const double d4F_dnb_dgaa2_dgab = _t1219;
  const double d4F_dnb_dgaa2_dgbb = _t1220;
  const double d4F_dnb_dgaa_dgab2 = _t1221;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1219;
  const double d4F_dnb_dgaa_dgbb2 = _t1220;
  const double d4F_dnb_dgab3 = _t1211 + _t2*(_t1212 + _t92*(0.6e1*_t106*_t114*_t34*_t36*_t37*_t40*_t64*_t715*params->lm_f + 0.6e1*_t106*_t13*_t187*_t292*_t34*_t40*_t44*_t64*_t718 - _t1213 - 0.6e1*_t1217));
  const double d4F_dnb_dgab2_dgbb = _t1221;
  const double d4F_dnb_dgab_dgbb2 = _t1219;
  const double d4F_dnb_dgbb3 = _t1214 + _t2*(_t1215 + _t92*((0.3e1 / 0.8e1)*_hc3[16]*_t732*_t9*_t95 + (0.1e1 / 0.2e1)*_hc4[2]*_t282*_t730 - _t1216*_t641 - _t1218 - 0.1e1 / 0.2e1*_t733*_t98));
  const double d4F_dgaa4 = _t122*(-0.15e2 / 0.16e2*_hc2[5]*_t6/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc4[9]*_t288/(gaa * gaa * gaa) - _t1226);
  const double d4F_dgaa3_dgab = _t1228;
  const double d4F_dgaa3_dgbb = _t1229;
  const double d4F_dgaa2_dgab2 = _t1230;
  const double d4F_dgaa2_dgab_dgbb = _t1228;
  const double d4F_dgaa2_dgbb2 = _t1229;
  const double d4F_dgaa_dgab3 = _t1231;
  const double d4F_dgaa_dgab2_dgbb = _t1230;
  const double d4F_dgaa_dgab_dgbb2 = _t1228;
  const double d4F_dgaa_dgbb3 = _t1229;
  const double d4F_dgab4 = _t122*(-0.18e2*_t1223 + 0.6e1*_t1224*_t33*_t34*_t36*_t40*_t718*_t826*_t827 - 0.18e2*_t1225 - 0.12e2*_t1227);
  const double d4F_dgab3_dgbb = _t1231;
  const double d4F_dgab2_dgbb2 = _t1230;
  const double d4F_dgab_dgbb3 = _t1228;
  const double d4F_dgbb4 = _t122*(-0.15e2 / 0.16e2*_hc3[1]*_t9/pow(gbb, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc4[2]*_t306/(gbb * gbb * gbb) - _t1226);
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